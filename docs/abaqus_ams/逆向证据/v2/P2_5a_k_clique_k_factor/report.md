# P2.5a PmeCore 刚度侧约化任务 k_clique / k_factor / k_sh_factor / k_msh_clique 数学还原

证据目录：`docs/abaqus_ams/逆向证据/v2/P2_5a_k_clique_k_factor/`（本目录，反编译正文均为相对路径）。
地址约定：Ghidra 地址 = 0x180000000 + RVA；`S` 表示 `*(pme_AmsDataHeavy+8)` 处的块管理器/算子表结构体。

## 1. 结论（可直接实现的要点）

1. **k_factor / k_sh_factor / k_msh_clique 的分解是逐点 LDLᵀ（D 单独存），不是 dpotrf** [RE]（`pme_selim` 0x15ac90、`pme_DoubleSelim` 0x15a830，kfact_helpers.c / double_helpers.c）。工作矩阵布局 = 行主压缩上三角：(r,c)（c≥r）在 `r*bs − r(r+1)/2 + c`。乘子 `m = A[k][j]*Dinv[k]` 写回 `A[k][j]` 槽位；行更新 `A[j][c] −= m·A[k][c]`（c=j..n−1）。枢轴 |D|≤1e-36 时 D=Dinv=0 并清零该行剩余部分 [RE]。
2. **k_msh_clique（KMShCliqueTask）每列块同时装配并分解两个矩阵**：work1=K（→ 因子块管理器 S+0x38）、work2=K−λ1·M（λ1=ItemStructure+0x18；→ S+0x40）；同时把 **M 矩阵完整装配进 S+0x50** [RE]（kmsh_main.c；`pme_DmpBlockAssembleShiftNoaux` 0x1800c5ea0 的三缓冲加法：`w1+=Kc; Mslot+=Mc; w3+=Kc+shift*Mc`，shift=−λ1）。这就是 AMS 中 M 侧减少量 ΨᵀMΨ 累积到父级的载体之一（M 槽位供后续 k_sh_factor 作 K+σ·M 的 σ 项）。
3. **k_sh_factor（KShFactorTask）分解 K+σ·M**：逐块 `work = K块(来自 k_clique 的 S+0x00 / 子生成 K 团 S+0x68) + σ_item·(M 矩阵 S+0x50 / 子生成 M 团 S+0x70)`，σ_item = ItemStructure+0x28（double，`MOVSD [RDI+RAX+0x28]` 后 `UCOMISD 0` 门控）[ASM]（kshfactor_asm.asm:0x180039ab7）。σ_item=0 时任务整体空转 [RE]。因子写入 S+0x48。
4. **ZeroShift / SubGenNormal 变体还会形成 Sturm 移位矩阵**：`S+0x48 := K + alpha·M(S+0x50)`，alpha=0（ZeroShift，得纯 K）或 alpha=Light+0x838=ROOT_SHIFT（SubGenNormal，得 K+ROOT_SHIFT·M）[RE]（kmsh_main.c 两处 `blac_daxpy`）。
5. **行列更新用外部核**（ABQSMAEQSSOLCORE.DLL 导入）：`loadauxiliar_rowaux` / `rect_triupdate` / `tri_rectupdate` / `rect_rectupdate` / `assemblesquare` / `assembleshiftedsquare` [RE]（search_helpers.json、search_blac.json；blac_* 来自 ABQSMABLAMODULE.DLL）。它们不在 PmeCore 内，语义只能由调用点反推（见 §4 伪代码注释）。
6. **BLAS 实参（Fortran 列主序）**[ASM]（kshfactor_asm.asm:0x180039e98/ec0/ec7）：`blac_dgemm(&'T',&'N',&m,&bs,&bs,&1.0, aux,&bs, rowblk,&bs, &1.0, work,&m)`；`blac_daxpy(&n,&α,x,&1,y,&1)`，α=σ_item（对角）或 ROOT_SHIFT（SubGen 合成）。m=该列块行数（bs 或尾块 n−(nb−1)bs）。
7. **块内布局**：对角团块（CopyClique 0x1800b6610）= 严格下三角按"行 r 起点 tri(r−1)，宽 r"存放 + 对角向量集中放在偏移 `tri(n−1)`（`InvertDiagonals` 直接从该偏移读 n 个对角）[RE]。矩形块（CopyFactor 0x1800b6790）= 把列主序 work 转成行主块：`blk[r*bs+c] = work[c*m+r]` [RE]。
8. **奇异/负枢轴处理**（与 pme_AmsReductionExceptions 0x1800a84c0 的关系）[RE]（reduct_exc.c）：
   - 阈值 `*(double*)this`：构造器默认 **1e-9**（bool=false）或 **1e-8**（true），环境变量 `ABA_PAMS_SING_TOL` 用 atof 覆盖 [RE]（0x1800a7b50，常量 0x3E112E0BE826D695=1e-9、0x3E45798EE2308C3A=1e-8，节点验证）。
   - `VerifyExceptions(origDiag, D, 全局dof基址, n, tid)`：D==0→记零枢轴（this+0x28/0x30/0x50 链表，16 字节项 {int dof, double ratio}）；|D/Dorig|≤tol→记小/负枢轴（this+0x18/0x20/0x48）；其余 D<0→AddError（this+0x8/0x10/0x40）。容量 50 起，不足 +0x32(50) 扩容。
   - `CheckSingularity(Dorig,D,n)`：|D|≤1e-36 且 Dorig≠0，或 |D/Dorig|<2.22e-10 计为奇异 [RE]（kmsh_sing.c）。`SetupSingularDofs` 写 nsingular→ItemStruct+0x8、局部 dof 数组→+0x10（CAMPool 0x1f），调试打印到 Light+0x848。
9. **约束模态 Ψ 不在这 4 个任务里算**：k_clique/k_factor/k_msh_clique 只产出 K 因子、K−λM 因子、M 矩阵、K+σ·M 因子；Ψ 的三角求解在 k_bwd_psi / fwd 阶段（本任务范围外）[RE]（四任务无任何 dtrsm 调用；aux=loadauxiliar_rowaux 只服务于对称秩-消去更新）。故 Q3 的"Ψ 存哪"不适用；但 `SMAEqsPmeSMPAuxData::AllocatePsiBuffers` 在 CreateAux 中分配了 Ψ 缓冲供后续任务使用 [RE]（main_decomp.c CreateAux 尾部）。
10. **k_clique = 多波前 extend-add**：`pme_DmpBlockAssembleNoaux`（0x1800c1980）对每条 0x98 字节源记录枚举行/列"组"对，按 4 种重叠情形把子结构团块（块管理器 S+0xd8，索引 = `tri(组号)+记录+0x64 基址`）直接加进目标块；自身矩阵经 `SMAEqsPmeSmpOperatorManager::AssembleSolverBlock/Triangle` 装配；flags&2 时还向 target+8 缓冲累加 |元素|（对角缩放/范数用）[RE]（assemble_noaux.c）。没有显式 ΨᵀKΨ 乘法——子结构团块在子级任务里已经含 Ψ 变换，父级只做按 dof 映射的稀疏块相加。
11. **依赖顺序（同一 item 内）**：CreateAux（条带 0 创建，其它 `thr_SynchedInt` 等 ItemStruct+0xa4==1）→ k_clique 装配 K 团（S+0x00）→ k_factor / k_msh_clique 分解 → k_sh_factor（需 S+0x00 与 S+0x50/S+0x68/S+0x70 就绪）→ k_bwd_psi… [RE+INF]（KMSh 各变体均先调 `SMAEqsPmeKCliqueTask::CreateAux`；KShFactor 读 k_clique 的 S+0x00）。条带间靠因子行块推进（左视：先矩形行块后对角块，列内自底向上 j=i−1..0）。
12. **边界条件（固定 dof）用 1e36 加对角**：`ApplyBoundaryConditions(0x180034790)` / KShFactor 与 RetainedTask2 内联版：`A[对角] += 1e36`（标志位在 AmsDataHeavy+0xe0 字节数组，按 item 内 dof 索引）[RE]。
13. **块大小 bs = pme_AmsDataLight+4**，nb = ceil(n/bs)，尾块宽 n−(nb−1)bs [RE]。

## 2. 涉及函数清单

| 名称 | Ghidra 地址 | 作用 | 证据文件 |
|---|---|---|---|
| SMAEqsPmeKCliqueTask::PerformTask | 0x180033d00 | extend-add 装配 K 团（对角打包/矩形行块）→ S+0x00 或 S+0x68 | main_decomp.c |
| SMAEqsPmeKCliqueTask::CreateAux（被 KMSh 各变体共用，ICF 折叠） | 0x180033960 | 建 pme_DmpSource、dof 重编号、SMPAuxData+Ψ缓冲、条带同步 | main_decomp.c |
| SMAEqsPmeKFactorTask::PerformTask | 0x1800340d0 | K 团左视 LDLᵀ：行块更新+selim→S+0x38 | main_decomp.c |
| SMAEqsPmeKShFactorTask::PerformTask | 0x180039a80 | K+σ·M 左视 LDLᵀ→S+0x48（含 1e36 BC） | kmsh_main.c, kshfactor_asm.asm |
| SMAEqsPmeKMShCliqueTask::PerformTask | 0x180038650 | 按 mode/Light+1/flag 分发 5 个变体 | kmsh_main.c |
| 〃 PerformZeroShiftNormalTask | 0x1800386b0 | K & K−λM 双分解 + M→S+0x50 + S+0x48=K；CheckSingularity+SetupSingularDofs | kmsh_main.c |
| 〃 PerformNormalTask | 0x1800355d0 | 同上但不写 S+0x48、无 CheckSingularity | kmsh_main.c |
| 〃 PerformSubGenNormalTask | 0x1800364b0 | 双分解 + S+0x48=K+ROOT_SHIFT·M + CheckSingularity | kmsh_sub.c |
| 〃 PerformSubGenRetainedTask1 | 0x180037500 | 只装配 K 团→S+0x68、M 团→S+0x70（不分解） | kmsh_sub.c |
| 〃 PerformSubGenRetainedTask2 | 0x1800379e0 | 装配 K/M/移位(K+ROOT_SHIFT·M)，分解移位→S+0x38，1e36 BC | kmsh_sub.c |
| 〃 PerformEnhancedTask | 0x180034b70 | 单矩阵（可 K/M 角色互换，Light+0x2c）分解→S+0x38/S+0x50 | kmsh_sub.c |
| 〃 CheckSingularity | 0x180034920 | 奇异 dof 计数（1e-36 / 2.22e-10） | kmsh_sing.c |
| 〃 SetupSingularDofs | 0x180039800 | 记录奇异局部 dof（ItemStruct+0x8/+0x10） | kmsh_sing.c |
| 〃 ApplyBoundaryConditions（与 KShFactor 共用，ICF） | 0x180034790 | 对角 +1e36 | kmsh_sub.c |
| pme_DmpBlockAssembleNoaux (SMAEqs 版) | 0x1800c1980 | extend-add 核心 | assemble_noaux.c |
| pme_DmpBlockAssembleShiftNoaux (SMAEqs 版) | 0x1800c5ea0 | K/M/移位三缓冲 extend-add | assemble_shiftnoaux.c |
| pme_selim | 0x18015ac90 | 逐点 LDLᵀ（D 单独） | kfact_helpers.c |
| pme_DoubleSelim | 0x18015a830 | 双矩阵 LDLᵀ + 奇异计数 | double_helpers.c |
| pme_InvertDiagonals / pme_InvertDoubleDiagonals | 0x180152b40 / 0x180152d00 | D←1/D（0 保护） | kfact_helpers.c, double_helpers.c |
| CopyClique / CopyFactor | 0x1800b6610 / 0x1800b6790 | work→块布局转换 | kfact_helpers.c |
| pme_AmsReductionExceptions::ctor/VerifyExceptions/AddError/AddZeroPivot | 0x1800a7b50 / 0x1800a84c0 / 0x1800a80e0 / 0x1800a8330 | 阈值与异常记录 | reduct_exc.c |
| 外部导入 | EXTERNAL | loadauxiliar_rowaux/rect_triupdate/tri_rectupdate/rect_rectupdate=SolCore；blac_dgemm/daxpy=ABQSMABLAMODULE.DLL | search_helpers.json, search_blac.json |

注：`SMAEqsPmeKMShCliqueTask::PerformNormalTask` 地址 0x355d0（inventory 写 0x1800355d0）；PerformEnhancedTask 未被 PerformTask 调用（应由调度器以增强模式实例化时选用）[RE]。

## 3. 数据结构与字段偏移

- **SMAEqsPmeItemStructure（步长 0xa8）**[RE]：+0x03 byte（ApplyClassicCutoffs 清 0）；+0x04 byte flag（门控 KFactor；KMSh mode≠0 时选 SubGenNormal）；+0x18 double λ1=SolverParams+0x78；+0x20 double λ2=SolverParams+0x88 [RE]（pme_core_pseudocode.txt L44640±）；+0x28 double σ（KShFactor 门槛与移位，写入点未定位）；+0x34 int n；+0x54 int（传给装配 target 的项描述）；+0x78 int（DoubleSelim 计数1，VerifyExceptions 累加）；+0x7c int（计数2）；+0x8 int nsingular；+0x10 ptr int[]奇异局部 dof；+0xa4 thr_SynchedInt（条带同步）。
- **S = *(AmsDataHeavy+8)**：块管理器 S+0x00（K 团/k_clique 目标）、S+0x38（K 因子）、S+0x40（K−λ1M 因子）、S+0x48（K+σ·M 因子；ZeroShift 存纯 K、SubGenNormal 存 K+ROOT_SHIFT·M）、S+0x50（M 矩阵）、S+0x68/S+0x70（子生成 K/M 团）、S+0xd8/S+0xe0（子结构 K/M 团，读取）；算子管理器 S+0x1c8（K）/S+0x1d0（M）；ItemOffsets 数组 S+0x1f0（每 item 步长 0x68，+0x00 基址块号）；AmsDataHeavy+0xe0 = 固定 dof 字节标志 [RE]（各 .c 文件综合）。
- **pme_AmsDataLight**：+1 bool（ZeroShift_C）、+4 int bs、+0x2c int（K/M 角色互换，Enhanced 用）、+0x838 double ROOT_SHIFT、+0x840 int mode（0 正常 /1 /2 子生成保留）、+0x848 FILE* 调试输出 [RE]。
- **pme_DmpTargetBlock**（k_clique 目标）：+0x00 目标指针、+0x08 |·|累加缓冲、+0x10/+0x14 块号基址、+0x18 宽、+0x1c/+0x20/+0x24 行列范围、+0x2c flags（bit0=打包三角，bit1=对角模式）、+0x30 int [RE]（assemble_noaux.c）。
- **pme_DmpTargetBlockShift**（ShiftNoaux 目标）：+0x00 K work、+0x08 M 目标、+0x10 K+shift·M work、+0x18/+0x20/+0x28 对角辅助、+0x30/+0x34 块号、+0x38 m、+0x3c n、+0x40/+0x44 起始行/列、+0x4c flags [RE]（assemble_shiftnoaux.c + 调用方字段映射）。
- **pme_DmpSource 记录（步长 0x98）**：+0x00/+0x04 int、+0x10 列信息数组 {start,count}(8B)、+0x18 组偏移 int[]、+0x20 三元组 {int,int,int}(12B)、+0x28/+0x30 外部数据指针（非空走另一路径）、+0x40 指针（非空→整块 AssembleSolverBlock 路径）、+0x64 int 基址块号 [RE]。
- **pme_AmsReductionExceptions**：+0x0 double tol、+0x8/0x10/0x40 错误表（count/cap/数组）、+0x18/0x20/0x48 负枢轴表、+0x28/0x30/0x50 零枢轴表、+0x38 线程数；表项 16 字节 {int dof; double ratio; pad} [RE]。
- **块布局**：对角块见结论 7；矩形块行主；工作矩阵在 selim 系函数里为行主压缩上三角，BLAS 处为列主序 [RE]。

## 4. 算法重建（伪代码）

```
# ---- pme_selim(n, A, Dinv, D)  A: 行主压缩上三角 ----
for j in 0..n-1:
    for k in 0..j-1:
        m = A[S(k)+j] * Dinv[k]          # S(r)=r*n-tri(r)
        for c in j..n-1: A[S(j)+c] -= m * A[S(k)+c]
        A[S(k)+j] = m                    # = L[j][k]，存上三角槽位
    d = A[S(j)+j]; D[j] = d
    if |d| > 1e-36: Dinv[j] = 1/d
    else: D[j]=Dinv[j]=0; A[j][j..n-1]=0
    A[S(j)+j] = D[j]

# ---- KFactorTask::PerformTask(item, stripe=列块号 i, thr) ----
# 前置: ItemStruct[item].+4 != 0
nb = ceil(n/bs); ntail = min(bs, n-(nb-1)*bs)
for i 的列块 (由 stripe 决定 i):
    # 1) 矩形行块 (j,i), j = i-1..0:
    for j in 0..i-1:
        raw = AccessConstBlock(S+0x00, base+tri(i)+j)     # k_clique 的原始 K 行块
        for k in 0..j-1:                                   # 用已算好的因子行块修正
            aux = loadauxiliar_rowaux(F[k][i], Fdiag(k)+tri(bs-1))  # [INF] aux≈F[k][i]·(D_k·列)
            work += 1.0 * auxᵀ·F[k][i]  (dgemm 'T','N',m,bs,bs,1,aux,bs,F[k][i],bs,1,work,m)
        CopyFactor(F[j][i]@S+0x38, work)                   # 存因子行块
    # 2) 对角块:
    diag = copy(AccessConstBlock(S+0x00, base+tri(i)+i)); origDiag = diag 的对角
    for j in 0..i-1:
        aux = loadauxiliar_rowaux(F[j][i], Fdiag(j)+tri(bs-1))
        rect_triupdate(..., F[j][i], aux, diag)            # diag -= aux·F[j][i]ᵀ [INF]
    pme_selim(ntail, diag, Dinv, D)
    VerifyExceptions(exc, origDiag, D, i*bs+基址dof, ntail, thr)
    CopyClique(Fdiag(i)@S+0x38, diag)

# ---- KShFactorTask::PerformTask ----
σ = ItemStruct[item].+0x28; if σ==0: return
alt = (Light.mode==2 && !flag)      # alt: K源=S+0x68, σ源=S+0x70; 否则 K源=S+0x00, σ源=S+0x50
work = K块(altK, idx) + σ·(σ源块, idx)                    # blac_daxpy(α=σ)
若 flag 固定 dof: 对角 += 1e36 (Heavy+0xe0 数组)
之后与 KFactor 相同的左视 LDLᵀ，因子写 S+0x48

# ---- KMShCliqueTask（每个列块 c）----
CreateAux → DmpSource（子结构 K 团 S+0xd8 / M 团 S+0xe0 按记录映射）
shift = -λ1 (ItemStruct+0x18)          # Retained2/Enhanced 用 +ROOT_SHIFT (Light+0x838)
行块: ShiftNoaux: wK=Σ Kc+ownK; M槽(S+0x50)=Σ Mc+ownM; wSh=K+shift·M
      先前因子行: wK-=Σ loadaux(F_kK)…; wSh-=Σ loadaux(F_kSh)…（rect_triupdate/dgemm/tri_rectupdate）
对角块: 同上三角形式; pme_InvertDoubleDiagonals; tri_rectupdate×2; CopyFactor(K因子→S+0x38, Sh因子→S+0x40)
对角消去: pme_DoubleSelim(bs, A_K, A_Sh, DinvK, DinvSh, DK, DSh, origDSh, &neg1, &sing2)
CheckSingularity(origDSh, DSh, bs) → 奇异数 → SetupSingularDofs（仅 ZeroShift/SubGenNormal）
VerifyExceptions(exc, origDK, DK, dof基址, bs, thr)      # 只针对 K
ItemStruct+0x78 += neg1; +0x7c += sing2
ZeroShift:  S+0x48 := wK + 0·M          # memcpy + daxpy(α=0)
SubGenNormal: S+0x48 := wK + ROOT_SHIFT·M
```

## 5. 与现有文档/实现的差异

对照 `docs/abaqus_ams/AMS求解流程与参数机制逆向分析.md` 与 `aams/src/ams`：
1. **确认**：旧文档 §1 的 `.times` 阶段表含 k_clique/k_factor/ksh_factor/k_msh_clique；本报告给出四任务的完整数学。ItemStructure+0x18/+0x20 = 两个截断移位（cutoff1²·D、(0.6·cutoff1)²·D）被 KMSh 用作 −λ1（work2=K−λ1·M），即旧文档"第二截断值"的真实消费点之一是**移位惯性（Sturm）矩阵 K−λM** 的构造 [RE]。
2. **推翻/补充**：旧文档与多数资料把 K 侧减少写成"块高斯消元 Ψ=−K_ss⁻¹K_si + Schur 更新"的直接实现；Abaqus 实际是**多波前**实现：Ψ 变换已在子级完成，父级 k_clique 只做 extend-add（稀疏块相加），分解为逐点 LDLᵀ（D 单独存 + Dinv），非 LU/dpotrf。`aams/src/ams/gauss_module.cpp` 用 `initializeConstraintFromRhs`/`opsColSolve`(LU,ipiv) 且 Ψ=−K̂⁻¹K̃_ij 在本级显式计算——与 PAMS 的"因子存 S+0x38、Ψ 推迟到 bwd/fwd 任务"结构不同 [RE vs aams]。
3. **补充**：aams 没有对应 k_msh_clique 的"K 与 K−λM 同步分解 + M 团装配"路径（temp_block_manager 只有 Ψ 累加），也没有 1e-36/2.22e-10/1e9 阈值体系与 `ABA_PAMS_SING_TOL`。
4. **数值注意**：`2.22e-10` 与 VerifyExceptions 阈值 `1e-9/1e-8` 是两个不同层次（奇异判定 vs 异常记录）；`pme_selim` 的 1e-36 是绝对枢轴地板；三者都已在汇编/反编译级确认。
5. **shift 符号**：KMSh 传给装配器的是 **−λ1**（`-dVar1`），KShFactor 是 **+σ**，Retained2/Enhanced 是 **+ROOT_SHIFT**——按名字猜符号会全部弄反 [RE]。

## 6. 未解决问题与下一步建议查询

1. **[未知] KFactor 与 KMSh-Normal 都把 K 因子写入 S+0x38**，任务路由（哪些 item 走哪个）未定位：对 4 个任务 ctor（0x18002a810/0x18002a880/0x18002a8f0/0x18002f280）的 `procedure_callers` 返回空（虚表化创建）。建议：对 vtable 项（RTTI 0x1801d7cb0 附近的虚表）做 `xrefs`，或 `search_procedures "CreateTasks|BuildTaskList|SchedulePhase"`。
2. **[未知] ItemStructure+0x28（σ）的写入点**：ApplyClassicCutoffs 只写 +0x18/+0x20/+3/+4。建议查 ApplyEnhancedCutoffs（0x180098f40）与 `pme_AmsDataHeavy` 中含 `+0x28` 写的函数（可在 pme_core_pseudocode.txt 全文 grep `+ 0x28 +`）。
3. **[未知] SolCore 外部核的精确公式**：loadauxiliar_rowaux/rect_triupdate/tri_rectupdate/assemblesquare/assembleshiftedsquare 在 ABQSMAEQSSOLCORE.DLL。本文语义是调用点反推 [INF]。建议对该 DLL 建独立 REA 会话后查询这 5 个符号。
4. **[未知] Light+0x2c（Enhanced 的 K/M 角色互换）与 mode 的语义边界**：建议读 P2_0a 任务图证据 + `pme_AmsDataLight` 构造函数。
5. **[未知] KClique 在 mode≠0 且非 flag item 时写 S+0x68 与 RetainedTask1 写 S+0x68 是否重叠**（可能按列块/条带划分）。建议对 S+0x68 块管理器的 AccessBlock 调用点做 xrefs 汇总。
