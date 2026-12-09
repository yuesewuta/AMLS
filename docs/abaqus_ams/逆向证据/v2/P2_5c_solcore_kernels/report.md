# P2.5c ABQSMAEqsSolCore.dll 块更新外部核的精确数学
对象：`D:\SIMULIA\EstProducts\2020\win_b64\code\bin\ABQSMAEqsSolCore.dll`（1.8 MB，sha256 62e10fcc…7829）。
证据目录：本目录（SolCore 会话 q1–q10；PmeCore 会话在 `pm_/`）。查询 10 批。

## 1. 结论（可直接实现的要点）
1. **PmeCore 从 SolCore 只导入 4 个核 + initialize/finalize**：导入名表字符串 `tri_rectupdate, rect_triupdate, loadauxiliar_rowaux, rect_rectupdate, SMAEqsSolCore_initialize@@YAXAEAH@Z, SMAEqsSolCore_finalize, ABQSMAEqsSolCore.dll`（e_pmecore_imports.txt，PmeCore 二进制 offset 0x14f6xx 附近）[RE]。**`assemblesquare`/`assembleshiftedsquare` 不是 SolCore 导入**——它们是 PmeCore 自己的导出（pme_core_exports.txt 行 3153/3154：RVA 0x1000/0x1b00 → 0x180001000/0x180001b00），且两个 DLL 内的 assemblesquare 逐语句相同（同源文件分别编译）[RE]（c_assemblesquare.c vs pm_/pm_assemblesquare.c）。**推翻 P2_5a 报告 §1 行 12 "assemblesquare/assembleshiftedsquare=SolCore 导入"的说法**。
2. **loadauxiliar_rowaux(F, Dinv, aux, &m, &bs)**：逐元素 `aux[i][j] = −F[i][j]·Dinv[j]`，F 行主 m×bs（行距 bs）、Dinv 长度 bs、aux 行主 m×bs [RE]（c_rowaux_var.c FUN_1800046e0/FUN_180004990）。**负号在核内部**：AVX 变体逐乘取负，SSE 变体 `^0x80000000` 翻符号位 [RE+ASM]。Dinv 实参传的是**已分解对角块偏移 tri(bs−1) 处的主元对角 D 原值**（非倒数；倒数由 pme_InvertDiagonals 另算，见 P2_5b invertdiag.c）——所以 aux = **−F·diag(D)**（D·L 形式的权），不是 −F·D⁻¹。
3. **rect_rectupdate(m,n,k,A,B,C)** = 纯 `blac_dgemm('T','N', m,n,k, +1.0, A, lda=k, B, ldb=k, +1.0, C, ldc=m)` [ASM]（a_rectrect.asm：R11=0x3ff0000000000000 两次；rb_transchars.json：0x18013fbf0='T'(0x54)、0x18013fbf4='N'(0x4e)）。数学：`C += Aᵀ·B`（A 以 k×m 列主序传入 = m×bs 行主 aux 重排，op(A)=aux 本身；B 行主 k×n 时 op(B)=Bᵀ）。核内无符号运算；符号全部来自实参（aux 已带负）。
4. **rect_triupdate(&m,&bs,&k0,F,aux,C)**：`C[上三角打包] += F·auxᵀ`，即对 i≤j：`C[i][j] += Σ_k F[i][k]·aux[j][k]`。全加号：a_recttri.asm 91 条 ADDSD/MULSD、**0 条 SUBSD/XORPD** [ASM]。C 是上三角行主打包（行 j 长 m−j，起点 S(j)=j·m−j(j−1)/2，(j,j) 在 S(j)+0，与调用方 memcpy/unpack 对角循环一致，main_decomp.c:415–427）；按 2×2 行组展开+奇数行/对角尾段三段处理。k0 为行偏移参数（k_factor 传 0）。代入 aux=−F·diag(D) 得 **C −= F·diag(D)·Fᵀ**——P2_5a 的 [INF] 定死为 [RE+ASM]。
5. **tri_rectupdate(&bs,&m,Ltri,A,D,Dinv,W)**：对当前块 A（**列主 m×bs，列 c 在 A+c·m**，即 case-B dgemm 的 ldc=m 工作缓冲）逐列做块内前代+除主元：对列 c=0..bs−1（按列对展开，奇数行/奇数列尾段另处理）：
   `A'[:,c] = A[:,c] + Σ_{d<c} W[:,d]·Ltri_row(c)[d]`；若 `D[c]==0.0`（非 NaN）则 `A'[:,c]=0`；
   `W[:,c] = −A'[:,c]`（写回 W，行主 m×bs 行距 bs，即 aux 缓冲复用）；`A[:,c] = Dinv[c]·A'[:,c]`。
   列对内下一列先减 `A'[:,c]·Ltri[c+1][c]`（k=d 项）。Ltri 为严格下三角按行打包（行 c 有 c 个元素，起点 tri(c−1)；读式 param_3[tri(2r−1)+k]）[RE]（c_trirect_var.c FUN_180031ea0）。**W 落盘后 = −D[c]·L[:,c]**，供后续列块/行带的 dgemm 直接以 α=+1 累加——减法由 W 的负号携带。
6. **assemblesquare(m, tw, col0, row0, ncols, nrows, colidx[], rowidx[], src, dst)**：扁平散射加，无重叠分支：`dst[(rowidx[r]−1)·tw + (colidx[c]−1)] += src[(row0+r)·m + col0+c]`，r<nrows、c<ncols；行/列索引数组 **1-based**（写地址含 −8 偏移），src 是行主大缓冲中行距 m 的窗口，行 4 组展开 [RE]（c_assemblesquare.c）。
7. **assembleshiftedsquare(m, tw, col0, row0, ncols, nrows, colidx[], rowidx[], K, M, &shift, dst)**：`dst[..] += K[..] + (*shift)·M[..]`（12 参，shift 以 double* 传参、循环前读一次）[RE]（pm_/pm_shift_var.c FUN_180001590）。k_msh_clique 以 shift=−λ1 调用 → **dst += K − λ1·M**，作用对象是 M 槽矩阵，符号由调用方实参决定 [RE]（P2_5a kmsh_main/assemble_shiftnoaux.c）。同样无重叠分支。
8. **"4 种重叠情形"不在这两个扁平核里**，而在调用方包装器（PmeCore `pme_DmpBlockAssembleNoaux` 0x1800c1980 的行组×列组枚举，选择子 `local_104+iVar4==2/3` 等：行组==列组走三角/对角打包并累加 |元素|，行组≠列组走纯矩形累加；P2_5a assemble_noaux.c:600–723）[RE]。SolCore 内同族 `DmpBlockAssembleBase/CliqueRect/CliqueTri/StackRect/StackTri/UpdateRect`（0x1800a4be0–0x1800aada0）为同一来源的 sol_ 侧拷贝 [RE]（s_blkas.json）。
9. **SolCore 内部这 4 个核的唯一调用者是 `DmpFactorizationDriver`（0x1800c2270，61 KB 反编译 c_driver.c）**：sol_ 侧与 PmeCore k_factor 完全同构的分解驱动（rect 路径：loadauxiliar_rowaux → rect_rectupdate → … → tri_rectupdate → CopyFactor；diag 路径：loadauxiliar_rowaux → rect_triupdate → selim/sol_selim → CopyClique），并带每核 FLOPS 计数 `+= 2·m·bs²`（rect_rectupdate）与 `+= m·bs²`（tri_rectupdate）[RE]（c_driver.c:229–274、404–500）。
10. **Q5（变体/并行）**：`loadauxiliar*`/`tri_rectupdate`/`assemblesquare`（PmeCore 侧）是 CPU 特征调度器：全局 `DAT_1801a52b8` 由 **FUN_180051070 = CPUID/XGETBV 检测**（仅认 GenuineIntel，非 Intel → 掩码=1 走标量路径；0x9d97ff=AVX 族、0x7389d97ff=AVX-512 族）[RE]（c_51070.c）。各变体逐元素同乘同加、k 求和顺序不变 → 数学结果位级一致 [RE]。**GPU**：SolCore 有独立 `GPUSolScheduler/GPUContext/GPUWorker/GPUSolBlock::launchKernel` 设施（s_gpu.json 227 个符号），但 **4 个 CPU 核不被 GPU 路径调用**（procedure_callers 唯一调用者 0x1800c2270）；GPU 路径是另一套 GPUSolBlock 核，其求和次序未核实（§6）。多线程：sol_ 驱动按块划分任务，CopyFactor/thr_WriteMemoryBarrier 后发布，块间无交叉归约 [RE]（c_driver.c:275–280）。

## 2. 涉及函数清单
| 名称 | Ghidra 地址 | RVA | 作用 | 证据 |
|---|---|---|---|---|
| loadauxiliar（调度器） | 0x1800013b0 | 0x13b0 | 3 路 CPU 特征分派 | c_loadaux.c |
| ├ FUN_180001410/2610/3730 | 0x180001410 等 | | aux=−F·diag(D) 变体（非 rowaux，另布局） | c_loadaux_var.c, c_loadaux_base.c |
| loadauxiliar_rowaux | 0x1800046a0 | 0x46a0 | 2 路分派 → aux=−F·diag(D) | c_loadaux.c |
| ├ FUN_1800046e0 / FUN_180004990 | 0x1800046e0 / 0x180004990 | | AVX/SSE 逐乘取负 | c_rowaux_var.c, c_rowaux_asm.asm |
| rect_rectupdate | 0x180008760 | 0x8760 | dgemm('T','N',…,+1,+1) 包装 | c_updates.c, a_rectrect.asm |
| rect_triupdate | 0x180008800 | 0x8800 | C_tri += F·auxᵀ（全加号，单体大核） | c_updates.c, a_recttri.asm |
| tri_rectupdate（调度器） | 0x1800304f0 | 0x304f0 | 3 路分派 | c_updates.c |
| ├ FUN_180030550/311b0/31ea0 | 0x180030550 等 | | 块内前代+除主元+W 落盘 | c_trirect_var.c |
| assemblesquare | 0x180001000 | 0x1000 | 扁平行列散射加 | c_assemblesquare.c, c_asq_asm.asm |
| assembleshiftedsquare（PmeCore） | PmeCore 0x180001000 | 0x1000 | dst += K + shift·M | pm_/pm_shiftedsquare.c, pm_/pm_shift_var.c |
| assemblesquare（PmeCore） | PmeCore 0x180001b00 | 0x1b00 | 同 SolCore 版逐语句相同 | pm_/pm_assemblesquare.c |
| DmpFactorizationDriver | 0x1800c2270 | 0xc2270 | SolCore 内部唯一调用者（完整分解序列） | c_driver.c, cl_*.json |
| FUN_180051070（CPUID 探测） | 0x180051070 | | 写 DAT_1801a52b8 特征掩码 | c_51070.c |
| FUN_180052db0（memcpy 分派示例） | 0x180052db0 | | 0x7389d97ff/0x9d97ff/0x7f/1 四级 | c_flag52db0.c |
| SMAEqsSolCore_initialize | 0x180135f50 | | 引用计数 + 依模块初始化 | c_init2.c, s_initialize.json |
| GPUSol*（GPU 设施） | 0x18005a500–0x18005c6xx | | 独立 GPU 任务队列，不调这 4 核 | s_gpu.json, c_gpu_sn.c, c_gpu_ctx.c |

## 3. 块布局与参数约定（本报告统一记号）
- `tri(n)=n(n+1)/2`；bs=块宽（列带宽），m=行高（≤bs 或 >bs 视情形），全部按值传 int* / uint*。
- **因子对角块**（CopyClique 产物，P2_5a 已证）：严格下三角按行打包（行 j 有 j 个元素，起 tri(j−1)）+ **主元对角 D 原值**集中偏移 tri(bs−1)；总长 tri(bs)。
- **对称输入/更新的对角块**（k_factor case A 的 _Dst）：上三角行主打包，行 j 长 m−j，起点 S(j)=j·m−j(j−1)/2，(j,j) 在 S(j)+0（main_decomp.c 对角抽取步长 m−i 证实）。rect_triupdate 按同一布局写入。
- **矩形块**：因子/最终块行主 m×bs（CopyFactor：`dst[r][c]=src_colmajor[c][r]`，P2_5b copyfactor.c——**工作缓冲是列主**，写回时转置）；中间工作缓冲 _Dst/`pdVar7` 列主 m×bs（dgemm ldc=m、tri_rectupdate 列距 m 一致）。
- **W/aux 栈缓冲**：行主 m×bs（行距 bs）；同一缓冲先作 loadauxiliar_rowaux 的 aux、dgemm 的 A，再被 tri_rectupdate 当 W 覆写（k_updext 中即 Ψ 槽，P2_5b kupdext_perform.c:183）。
- D/Dinv：sol_ 驱动里是两个独立数组（loadDiagonals 一次装 D 与 D⁻¹，c_driver.c:250–258）；PmeCore k_factor 里 D 在因子块+tri(bs−1)，Dinv 由 pme_InvertDiagonals 现算入 local_d0。

## 4. 每个核的伪代码
```
loadauxiliar_rowaux(F, D, aux, &m, &bs):            # c_rowaux_var.c
  for i in 0..m-1:  for j in 0..bs-1:
    aux[i*bs+j] = -( F[i*bs+j] * D[j] )             # 负号在核内 [ASM]

rect_rectupdate(m, n, k, A, B, C):                  # a_rectrect.asm
  blac_dgemm('T','N', m,n,k, +1.0, A, k, B, k, +1.0, C, m)
  # 行主语义: C(m×n,列主 ldc=m) += A行主(k×m→op=Aᵀ视作m×k... 实参约定见§3) · Bᵀ(行主k×n)
  # k_factor/sol 驱动实参: (m, bs, bs, aux, L_ki, C) → C += aux·L_kiᵀ

rect_triupdate(&m, &bs, &k0, F, aux, C):            # c_updates.c, a_recttri.asm
  # C: 上三角行主打包 m×m; F,aux: 行主 m×bs
  for i in 0..m-1 (行对展开):  for j in i..m-1:
    C[S(j)+...] += Σ_k F[i][k]*aux[j][k]   (+号, 含对角: C[j][j] += Σ F[j][k]aux[j][k])

tri_rectupdate(&bs, &m, Ltri, A, D, Dinv, W):       # c_trirect_var.c FUN_180031ea0
  # A: 列主 m×bs; Ltri: 严格下三角按行打包(bs); D,Dinv: 长度 bs; W: 行主 m×bs 行距 bs
  for c in 0..bs-1 (列对展开, 奇尾单列):
    s = 0; for d in 0..c-1:  s += W[:,d] * Ltri(c,d)      # Ltri_row(c)[d]=tri(c-1)+d
    A'[:,c] = A[:,c] + s
    if D[c]==0.0 && !isnan(D[c]): A'[:,c] = 0             # 奇异列清零(含下游耦合)
    W[:,c] = -A'[:,c]                                     # = -D[c]·L[:,c]
    A[:,c] = Dinv[c] * A'[:,c]                            # = L[:,c]
    # 列对内: c+1 先做 A'[:,c+1] -= A'[:,c]*Ltri(c+1,c) 再走同样 3 步

assemblesquare(m, tw, col0, row0, ncols, nrows, cidx[], ridx[], src, dst):
  for r in 0..nrows-1: for c in 0..ncols-1:
    dst[(ridx[r]-1)*tw + (cidx[c]-1)] += src[(row0+r)*m + col0 + c]

assembleshiftedsquare(m, tw, col0, row0, ncols, nrows, cidx[], ridx[], K, M, &sh, dst):
  for r,c:  dst[(ridx[r]-1)*tw+(cidx[c]-1)] += K[(row0+r)*m+col0+c] + (*sh)*M[(row0+r)*m+col0+c]
```

## 5. 由此定死的 k_factor / k_updext / k_stackext 公式（更正前报告）
**k_factor·case A（对角团块，列块 k 宽 bs、行高 m）**（P2_5a main_decomp.c:415–467，逐条对齐）：
1. `C ← A_kk`（上三角打包 m×m）。
2. 对每个前块 i：`aux ← −L[k][i]·diag(D_i)`（loadauxiliar_rowaux，实参 D_i=前对角块+tri(bs−1) 的**主元原值**）；
   `rect_triupdate(m,bs,0, L[k][i], aux, C)` ⇒ **C −= L[k][i]·diag(D_i)·L[k][i]ᵀ**（教科书 LDLᵀ 的对称秩更新，全加号+aux 负号实现）。
3. `pme_selim(m, C, Dinv, D)`：块内消去 `A[j][t] −= (A[i][j]/D_i[i])·A[i][t]`（i<j≤t，单行标量 Rank-1），同时产出 D[j]（主元）与 Dinv[j]=1/D[j]，阈值 |D|≤1e-36 走异常 [RE]（kfact_helpers.c:116–190）。
4. `VerifyExceptions(...)`；`CopyClique(因子块, C, m)` 重排为"严格下三角+D@tri(bs−1)"。

**k_factor·case B / k_updext（矩形块 A[j][k]，工作缓冲列主 m×bs）**：
1. `C ← A[j][k]`；对每个前块 i：`aux_i ← −L[j][i]·diag(D_i)`；
   `blac_dgemm('T','N', m,bs,bs, 1, aux_i, bs, L[k][i], bs, 1, C, m)` ⇒ **C += aux_i·L[k][i]ᵀ = −L[j][i]·diag(D_i)·L[k][i]ᵀ**（B 操作数=前对角带的因子行块，ld=bs [RE] c_driver.c:240）。
2. `pme_InvertDiagonals(D@tri(bs−1) → Dinv)`；`tri_rectupdate(bs, m, L_kk严格下三角, C, D, Dinv, W)` ⇒ 对块内列 c：
   `L[j][k+c] = Dinv[k+c]·( C[:,c] − Σ_{d<c} D[k+d]·L[j][k+d]·L[k][k+c? 行 c][k+d] )`，`W[:,c] = −D[k+c]·L[j][k+c]`。
3. `CopyFactor(因子块, C, m, bs)`（列主→行主转置写回）。
- **k_updext**（P2_5b kupdext_perform.c:161–233）同 case B，但 aux_i 换成 **W 栈槽（Ψ 槽复用）**：dgemm `C += W_i·L[k][i]ᵀ`（α=β=+1，减法由 W_i 的负号携带——此前 P2_5a 报告 §4 "work += auxᵀ·F_ki" 的形状正确、符号与操作数身份现定死）；tri_rectupdate 把本带的 W 写回同一槽（:183 的第 7 参=本带 Ψ 槽切片）。
- **k_stackext**（kstackext_perform.c:140–161）同一模式，rect_triupdate 直接吃 (F, aux, C) 打包块。
- 对照 P2_5a 报告更正：§1 行 12 "assemblesquare/assembleshiftedsquare 是 SolCore 导入" → **错，PmeCore 自带**；§4 "aux≈F·(D·列)" → **对，且带负号：aux=−F·diag(D)，D 是主元原值非 D⁻¹**；"diag −= aux·F_jiᵀ [INF]" → **[RE+ASM]，核内全加号**；CopyFactor 行主 → **补充：工作缓冲为列主，CopyFactor 执行转置**。
- 与 `aams/src/ams` 现有实现的对照：本任务未读 aams 源码（约束只读逆向）；上文公式即 C++ 复刻所需全部常量（无 magic number，除 selim 阈值 1e-36 与 dgemm α=β=1）。

## 6. 未解决问题与下一步建议查询
1. **[未知] k_factor case B 的 B 操作数块几何**：dgemm 以 ld=bs 读"前对角带因子行块 L[k][i]"bs² 个 double，而 CopyClique 产物只有 tri(bs) 个——说明该槽在块管理器里按 bs×bs 分配（或 W 槽与因子槽同体）。建议：PmeCore 会话反编译 `pme_DmpBlockManager::AccessConstBlock` 与 CopyClique 调用点的 Size 实参，确认对角带槽的分配尺寸。
2. **[未知] GPU 路径的数学一致性**：`GPUSolBlock::launchKernel` 的具体核（vtable 分派）未反编译，无法确认其与 CPU 核的求和次序/舍入一致。建议：SolCore 会话 `search_procedures "^GPUSolBlock"` 后反编译 launchKernel 与其 kernel 选择函数；并查 GPUContext 的构造触发条件（env/设备探测）。
3. **[未知] loadauxiliar（非 rowaux 版）的调用方**：PmeCore 不导入它，SolCore 内部调用者未查（procedure_callers 0x1800013b0）；其写地址带 `R12*0x20` 交错步长，疑服务于 GPU/打包布局。建议同会话补一条 callers 查询。
4. **[未知] tri_rectupdate 的 0x1800311b0（中间特征级）变体**未逐句核对（0x9d97ff 与 0x1 两级已核对，数学一致性由同构性推断 [INF]）。
5. rect_rectupdate 尾部两个整型实参（blac_dgemm 扩展参 1,1）含义未查（ABQSMABLAMODULE.DLL 侧，不在本任务范围）。
