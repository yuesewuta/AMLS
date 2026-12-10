# AMS 算法技术文档 v2 —— 第 7–11 章：刚度约化 · 质量约化 · 局部特征问题与截断 · Sturm 检查与 mode_check · 缩聚特征求解

> 来源说明：转写自 `docs/abaqus_ams/逆向证据/v2/` 下 P2_5a_k_clique_k_factor、P2_5b_k_bwd_psi_updext_stackext、P2_5c_solcore_kernels、P2_5d_sign_flags、P2_6a_m_clique_updext_stackext、P2_6b_m_fwdred_bwd、P2_7_substr_evp、A1_cutoffs、P2_0a_task_graph、P2_9_sturm、P2_9b_flags、P2_3c_subtree_records、P2_8_reduced_eigensolver、P2_1b_operator_shift 各 `report.md`（第 11 章实测样例另核对了 `P2_1b_operator_shift/exp/sblk_beta2.ams` 原始行），覆盖最终文档第 7–11 章；转写日期 2026-12-10（W2b）。
> 回填修订（2026-12-10，W4a）：psi 存储符号按 P2.5d 结案（+K̃_ss⁻¹K̃_se = −Ψ_cms）；随之更正回代 dgemm 实参次序（A=因子块、B=psi 块）、"packed 上三角"→"packed 下三角因子块"、k_stackext 乘的是 chunk=−Y；质量侧公式闭合为标准 CMS 的 TᵀM̃T（撤销"ΨᵀM_ssΨ 多算一次"怀疑）；块模板 +0x20=列 dof 起点、+0x24=行 dof 起点；ItemOffsets f04/f08 = factorSD/factorVD 块基；SolCore 导入 6 核（rectanglebackward 不在导入表）；EvpTask/EVTask 未接线；Heavy+0xe0 = retained dof 标志数组；rec+0x34/0x38/0x50/0x54/0x64/0x70 字段以 P2.3c 为准。
> 约定：证据级别 `[RE]` 反编译 / `[ASM]` 汇编·原始字节 / `[实测]` 探针·数值实验 / `[D]` 官方文档 / `[论文]` / `[INF]` 推断 / `[未知]` 原样保留；符号、术语、冲突裁决遵照同目录 `_写作约定.md` §3/§4。地址均为 Ghidra 基址 0x180000000 + RVA。全局移位 β（$K\leftarrow K+\beta M$ 注入于 `pme_SMPAmsEigenSolver` 构造函数，约化全程在 $\tilde K$ / ω 域上工作）详见第 3 章（ch01）与 P2_1b §1–2；本章只在与本卷任务直接相关处引用。

---

# 第 7 章 刚度约化（Reduction 的 K 侧）

## 7.1 本章结论

1. [RE] 刚度侧任务链与依赖（Fine 任务表，槽号 = `.times` 行序；P2.0a §4.1 表 a）：`k_clique`（槽 1，countdown=nchild，NumHits=tri(p4)/2，前驱=每个子 item 的 `k_stackext`）→ `k_factor`（槽 3，countdown=1，前驱=k_clique，NumHits=tri(p4)/2）→ `k_updext`（槽 15，countdown=1，前驱=k_factor，NumHits=p5）→ `k_bwd_psi`（槽 16，countdown=1，前驱=k_updext，NumHits=p5）与 `k_stackext`（槽 27，countdown=1，前驱=k_updext，NumHits=tri(p5)）；`k_stackext` 完成时经 `DecrementParent`（27→父 1）释放**父 item** 的 `k_clique` 倒计数——即子结构的 Schur 贡献 `extStackK` 被父层 `k_clique` extend-add（P2.0a §1.3、§4.1）。清理任务 `k_cleanup`（槽 50，countdown=11）与 `psi_cleanup`（槽 54，countdown=15，按 rec+0x02 门控）在消费任务之后收口（P2.0a §4.1；P2.5b §1.7–1.8）。p4/p5 为 TaskManager 构造参数，按调用点 `(bs−1+x)/bs` 语义分别为 K 团列块数与 ext 条带数（对应 rec+0x34/+0x38 除以块大小）[INF]（P2.0a §4.1、§6.6）。全部任务工作在 $\tilde K=K+\beta M$ 上（β 已在求解器构造函数注入，P2.1b §1；第 3 章）。
2. [RE] `k_clique` 是**多波前 extend-add**：`pme_DmpBlockAssembleNoaux`（0x1800c1980）对每条 0x98 字节源记录枚举行/列"组"对，按 4 种重叠情形把子结构团块（块管理器 S+0xd8，索引 = `tri(组号)+记录+0x64 基址`）直接加进目标块；自身矩阵经 `SMAEqsPmeSmpOperatorManager::AssembleSolverBlock/Triangle` 装配（FE 算子路径，算子管理器 S+0x1c8）；flags&2 时还向 target+8 缓冲累加 |元素|。**没有显式 $\Psi^\top K\Psi$ 乘法**——Ψ 变换已在子级任务里完成，父级只做按 dof 映射的稀疏块相加（P2.5a §1.10；P2.5c §1.8：4 种重叠情形的选择子在调用方包装器里，行组==列组走三角/对角打包并累加 |元素|，行组≠列组走纯矩形累加）。
3. [RE] **K 的分解是左视逐点 LDLᵀ**（`pme_selim` 0x15ac90 / `pme_DoubleSelim` 0x15a830），不是块 Cholesky（写作约定 §4 第 14 条）。工作矩阵布局 = 行主压缩上三角：(r,c)（c≥r）在 `r*bs − r(r+1)/2 + c`；乘子 `m = A[k][j]*Dinv[k]` 写回 `A[k][j]` 槽位；行更新 `A[j][c] −= m·A[k][c]`（c=j..n−1）；**枢轴 |D|≤1e-36 时 D=Dinv=0 并清零该行剩余部分**（P2.5a §1.1、§4）。D 与 Dinv 是两个独立数组：PmeCore 的 `pme_InvertDiagonals`（0x180152b40）现算 Dinv，对 D==0 输出 0（0 保护）（P2.5b §1.11；P2.5c §3）。
4. [RE][ASM] `k_factor` 逐块公式（外部核语义由 P2.5c 定死）：
   - **case A（对角团块，列块 k 宽 bs、行高 m）**：`C ← A_kk`（上三角打包 m×m）；对每个前块 i：`aux ← −L[k][i]·diag(D_i)`（`loadauxiliar_rowaux`，实参 D_i = 前对角块偏移 tri(bs−1) 处的**主元对角原值**，非倒数）；`rect_triupdate(m,bs,0, L[k][i], aux, C)` ⇒ **$C \mathrel{-}= L_{ki}\,\mathrm{diag}(D_i)\,L_{ki}^\top$**（教科书 LDLᵀ 对称秩更新，全加号核 + aux 负号实现）；随后 `pme_selim` 产出 D 与 Dinv；`VerifyExceptions`；`CopyClique` 重排为"严格下三角按行打包 + D@tri(bs−1)"（P2.5c §5；P2.5a §1.7）。
   - **case B / 矩形块 A[j][k]（工作缓冲列主 m×bs）**：`C ← A[j][k]`；对每个前块 i：`blac_dgemm('T','N', m,bs,bs, α=+1.0, aux_i(lda=bs), L[k][i](ld=bs), β=+1.0, C(ldc=m))` ⇒ **$C \mathrel{+}= \mathrm{aux}_i\,L_{ki}^\top = -L_{ji}\,\mathrm{diag}(D_i)\,L_{ki}^\top$**；`pme_InvertDiagonals(D@tri(bs−1)→Dinv)`；`tri_rectupdate(bs, m, L_kk 严格下三角, C, D, Dinv, W)` 对块内列 c：$L_{j,k+c} = D^{-1}_{k+c}\big(C_{:,c} - \sum_{d<c} D_{k+d} L_{j,k+d}\,L_{k,\cdot c}[d]\big)$，且 $W_{:,c} = -D_{k+c} L_{j,k+c}$（W 落盘供后续 dgemm 以 α=+1 直接累加，减法由负号携带）；`CopyFactor`（列主→行主转置写回）（P2.5c §5）。
   - BLAS 实参（Fortran 列主序）[ASM]（kshfactor_asm.asm 0x180039e98/ec0/ec7，与 k_factor case B 同构）：`blac_dgemm(&'T',&'N',&m,&bs,&bs,&1.0, aux,&bs, rowblk,&bs, &1.0, work,&m)`；`blac_daxpy(&n,&α,x,&1,y,&1)`（P2.5a §1.6）。KUpdExt/KMSh 的 dgemm α/β 槽取共享常量 **+1.0 @0x180162800**（P2.5b §1.4）。
5. [RE] `k_updext`（每 item × 每 ext 条带 a）：重新从 FE 算子 + 子层 extStackK 装配原始耦合块 $K_{si}[i]$（`AssembleNoaux`，colDof=B·a+NS、rowDof=i·B），做左视修正 $C_i = K_{si}[i]^\top + \sum_{j<i} P_j^\top F[j,i]$（dgemm α=+1），再用 `pme_InvertDiagonals` + `tri_rectupdate` 对对角因子解出"条带 ψ 块"写入 **SMPAuxData 辅助缓冲条带**（AuxiliarBuffer），并把 $C_i$ 经 `CopyFactor` **覆写 externalK(S+0x88)**（P2.5b §1.1、Q2）。即 Ψ 的**前消元 + D 缩放**半段在 k_updext 完成（修正 P2.5a §1.9"Ψ 不在这 4 个任务里算"的说法——k_updext 也做三角求解，psi 块管理器只是 BwdPass 的输出）（P2.5b §5.1）。
6. [ASM] `k_updext` 的左视修正 dgemm：`blac_dgemm('T','N', h_a, h_i, B, α=+1.0, A=辅助条带 chunk j (B×h_a, lda=B), Bm=k_factor 块 f00+tri(i)+j, β=+1.0, C=pdVar7 (ldc=h_a))`，XMM6=[0x180162800]=+1.0 同用于 α/β 槽（asm_kupdext.asm 0x18003acfe–0x18003ad82；P2.5b Q2）。
7. [ASM] `k_bwd_psi`（每 item × 每 ext 条带）只做 **U 回代半段**：RHS = externalK 面板块 `f0c+PI*strip+i`；行块自底向上 i=NR−1..0：`blac_dgemm('N','N', m=h_i, n=h_strip, k=h_j, α=−1.0（0x180162e30，原始字节 00..f0bf）, **A=k_factor 因子块 L̃[j,i] @f00+tri(j)+i**（行主 (h_j×h_i) 存储、按列主 ld=h_j 读出 → op(A)=L̃[j,i]ᵀ）, **B=psi(j,strip) 块（ldb=h_j）**, β=+1.0（0x180162800，原始字节 00..f03f）, C=psi(i,strip)（ldc=B）)`，即 `Ψ_i ← Ψ_i − L̃[j,i]ᵀ·Ψ_j`（标准单位上三角回代），随后 `trianglebackward(&h_i,&h_strip, 对角块 f00+tri(i)+i, C)`（SolCore 外部核）就地解 **L̃_iiᵀX = X**（全减号、只取严格下三角、不读 D、无取负；P2.5d §1 Q1(iii)）。**没有对整个 Ψ 的 −1 缩放**（−1 只出现在消元减法里）；全 double（asm_bwdpass.asm 0x1800323ed–0x1800324ea；P2.5b Q1；**P2.5d §5.3 更正 P2.5b §1.2**：dgemm 实参次序是 A=因子块、B=psi 块，"packed 上三角块"应为"packed 下三角因子块 L̃[j,i]"）。
8. [RE] `k_stackext`（每 item × 每块对 (a,b)，a=列角色、b=行角色，b≤a，packed 索引 `f1c+tri(a)+b`）：先 `AssembleNoaux`（opmgr=NULL、target+0x30=1 禁 FE）纯 scatter 装配原始 $K_{ee}(a,b)$，然后：
   - a==b：`rect_triupdate(&h_a, &h_i, &0, externalK[i,a], 辅助条带a chunk i, target)`，i=0..PI−1；
   - a≠b：`blac_dgemm('T','N', h_a, h_b, h_i, α=+1.0（0x3ff0000000000000 立即数 [ASM]）, A=辅助条带a chunk i (h_i×h_a, lda=h_i), Bm=externalK[i,b] (h_i×h_b), β=+1.0, C=target (ldc=h_a))`。
   合计 `extStackK(b,a) = K̃_ee(b,a) − Σ_i Y_iᵀD̃_i⁻¹Y_i = K̃_ee − K̃_es K̃_ss⁻¹ K̃_se`（**精确 Schur 补**）。两个乘法因子是 k_updext 产出的**辅助条带 chunk = −Y_i**（Y = L̃⁻¹K̃_se 的前消行，D 缩放前）与 **externalK[i,b] = +Z_iᵀ**（Z = D̃⁻¹Y），**不是 psi 本体**（psi 由 k_bwd_psi 另写；P2.5d §1 Q1）。
9. [RE] **Schur 补的三项相消形式（P2.5d 消除符号二义，[RE+ASM]）**：k_updext 产出两份符号相反的量——chunk(a,i) = −Y_i（`tri_rectupdate` 的 `W[:,c]=−A'[:,c]`）与 externalK[i,a] = +Z_iᵀ——代入 extStack 的单项乘积即得精确 Schur 补，代数恒等式 $K̃_{es}K̃_{ss}^{-1}K̃_{se} = Y^\top D̃^{-1}Y$（由 L̃Y=K̃_se 推出 [INF]）。**K 侧的 $\Psi^\top K_{se}$ 项与 $\Psi^\top K_{ss}\Psi$ 项因消元恒等式相消，不出现**——extStack 只有一个乘积项 $\sum_i C_i P_i$，不显式形成中间矩阵（P2.5b §1.9、§5.6；**P2.5d §1 Q1：该等式只在 chunk=−Y、extK=+Zᵀ、ψ=+Ψ 指派下成立，P2.5b §4 Package D 的二义性消除**）。`ComputeTaskFlops`（0x3a460）flops = `NE²·(NS+1)/1e9` GFLOP，与 $\sum_i h_a h_i h_b \approx NE^2 NS$ 的三重乘积结构一致，佐证该公式；NS<1000 且显存估计 <0.9×可用（`*(Heavy+0x118)+0x18`）时清零（GPU 启发式）；KBwdPsi/KUpdExt 共用基类 flops=0（P2.5b §1.10）。
10. **已结（P2.5d §1 Q1，[RE+ASM]）——psi(S+0xa8) 存储为正号 $+\tilde K_{ss}^{-1}\tilde K_{se}$（= $-\Psi_{cms}$），无整体负号、无转置**。曾经两说（P2.5b §1.9 倾向 psi=−K̃_ss⁻¹K̃_si；P2.10 说存储为正号、恢复取 α=−1），P2.5d 以三条独立证据链裁决：① BwdPassLeftHandSide 的右端是 `memcpy(psi 块, externalK)`，而 externalK = +Z_iᵀ（`tri_rectupdate` 的 D 缩放输出经 CopyFactor 原样转布局）；② 块间回代 dgemm α=−1、A=因子块 L̃[j,i]（读出即转置）、B=psi 块，即 `Ψ_i −= L̃[j,i]ᵀΨ_j`（主控已抽查 `bwdpass_lhs.c` 的常量字节）；③ `trianglebackward` 标量变体（0x180035a10）全 MULSD/SUBSD、只取严格下三角、从不读 D、无取负 → 就地解 L̃_iiᵀX=X。合成 psi = +Ψ；K 侧 Schur、M 侧 CMS 闭合、恢复 α=−1（yin2013 式 (22)）三条路交叉验证一致。**aams 的 `psi *= -1`（gauss_module.cpp:376）与 Abaqus 的存储符号相反**；Abaqus 的负号在每个消费点的 α=−1（恢复、m_updext、m_stackext、m_bwdupdonly）。
11. [RE] SolCore 外部核的精确语义（ABQSMAEqsSolCore.dll，P2.5c）：
    - `loadauxiliar_rowaux(F, D, aux, &m, &bs)`：逐元素 `aux[i][j] = −F[i][j]·D[j]`，F 行主 m×bs（行距 bs）；**负号在核内部**（AVX 变体逐乘取负，SSE 变体 `^0x80000000`）；D 实参是**主元对角 D 原值**（非倒数）——即 aux = **−F·diag(D)**（P2.5c §1.2）。
    - `rect_rectupdate(m,n,k,A,B,C)` = 纯 `blac_dgemm('T','N', m,n,k, +1.0, A, lda=k, B, ldb=k, +1.0, C, ldc=m)`（a_rectrect.asm：R11=0x3ff0000000000000 两次；'T'@0x18013fbf0、'N'@0x18013fbf4）；核内无符号运算（P2.5c §1.3）。
    - `rect_triupdate(&m,&bs,&k0,F,aux,C)`：`C[上三角打包] += F·auxᵀ`（对 i≤j：`C[i][j] += Σ_k F[i][k]·aux[j][k]`），全加号（a_recttri.asm 91 条 ADDSD/MULSD、0 条 SUBSD/XORPD）；C 上三角行主打包（行 j 长 m−j，起点 S(j)=j·m−j(j−1)/2）；代入 aux=−F·diag(D) 得 **C −= F·diag(D)·Fᵀ**（P2.5a 的 [INF] 定死为 [RE+ASM]）（P2.5c §1.4）。
    - `tri_rectupdate(&bs,&m,Ltri,A,D,Dinv,W)`：对列主 m×bs 的 A 逐列做块内前代+除主元：`A'[:,c] = A[:,c] + Σ_{d<c} W[:,d]·Ltri(c,d)`；若 `D[c]==0.0`（非 NaN）则 `A'[:,c]=0`；`W[:,c] = −A'[:,c]`（= −D[c]·L[:,c]）；`A[:,c] = Dinv[c]·A'[:,c]`（= L[:,c]）；Ltri 为严格下三角按行打包（行 c 起点 tri(c−1)）（P2.5c §1.5）。
    - `trianglebackward(&h_i,&h_strip,对角块,C)`（SolCore 导入 thunk 0x18015d06e / IAT 0x1801614b0；**已结，P2.5d §1 Q1(iii)**）：就地解 **L̃_iiᵀX = X**——标量变体（0x180035a10）逐元素只做 `X[r,:] ← X[r,:] − Σ_{k>r} X[k,:]·SL[k,r]`，乘子全部取自因子对角块**严格下三角**区、D 区从不读取、全函数无除法无取负；CPU 特征三分派（AVX 掩码 0x9d97ff / 0x117ff / 标量，AVX 变体未逐句核对 [INF：同构]）。
    - 导入关系（**已结**）：PmeCore 从 SolCore 导入 **6 个核 + 2 个初始化函数 + 4 个设备管理项**——`rect_rectupdate`、`selim`、`loadauxiliar_rowaux`、`tri_rectupdate`、`trianglebackward`、`rect_triupdate` + `SMAEqsSolCore_initialize/finalize` + 设备管理 4 项（`SMAEqsDeviceManager` 构造与 `shutdown`、`sol_AcceleratorManager::Reset/Instance`；IAT 0x180161478–0x1801614d0，`objdump -p` 复核）。**`rectanglebackward` 不在导入表里**（它存在于 SolCore 内 0x180009180，同为分派壳，但 PmeCore 不导入；P2.5d 报告 §1 末"6 核含 rectanglebackward"的一句不准确，以主控 objdump 复核为准，核对清单 N21）。P2.5c §1.1 的"4 个核"名表不全。
    - 这 4 个 CPU 核的唯一调用者是 SolCore 内部 `DmpFactorizationDriver`（0x1800c2270，与 PmeCore k_factor 完全同构的分解驱动）+ PmeCore 各任务；CPU 特征调度（仅认 GenuineIntel，非 Intel → 掩码=1 走标量路径），各变体数学位级一致；**4 个 CPU 核不被 GPU 路径调用**（P2.5c §1.9–1.10）。
12. [RE] **`assemblesquare` / `assembleshiftedsquare` 是 PmeCore 自带，不是 SolCore 导入**（写作约定 §4 第 3 条裁决；P2.5a 原说法作废）：两者是 PmeCore 自己的导出（pme_core_exports.txt 行 3153/3154：RVA 0x1000/0x1b00），两个 DLL 内的 assemblesquare 逐语句相同（同源文件分别编译）。
    - `assemblesquare(m, tw, col0, row0, ncols, nrows, colidx[], rowidx[], src, dst)`：`dst[(rowidx[r]−1)·tw + (colidx[c]−1)] += src[(row0+r)·m + col0+c]`，行/列索引数组 **1-based**（P2.5c §1.6）。
    - `assembleshiftedsquare(m, tw, col0, row0, ncols, nrows, colidx[], rowidx[], K, M, &shift, dst)`：`dst[..] += K[..] + (*shift)·M[..]`（shift 以 double* 传参、循环前读一次）；`pme_DmpBlockAssembleShiftNoaux`（0x1800c5ea0）的三缓冲加法 `w1+=Kc; Mslot+=Mc; w3+=Kc+shift*Mc`（P2.5c §1.7；P2.5a §1.2）。
13. [RE] `k_sh_factor`（KShFactorTask，槽 7，countdown=1，前驱=sturm_check）分解 $K+\sigma M$：开头 `σ = *(rec+0x28)`（asm 0x39ab7，`MOVSD [RDI+RAX+0x28]` 后 `UCOMISD 0` 门控），**σ==0.0 整个任务直接返回**（纯 K 因子已在 S+0x38）；σ≠0 时逐块 `work = K块(来源 S+0x00；mode==2∧rec+4==0 时 S+0x68) + σ·(M 块来源 S+0x50；mode==2 时 S+0x70)`（`memcpy` + `blac_daxpy(α=+σ)`，**注意是加**）；`Heavy+0xe0` 非空时对掩码（bool retained dof 标志数组，按 dof 全局下标=块列基+行索引）非零处的对角 `+= 1e36`（BC）——**普通频率提取下 Heavy+0xe0 为 NULL、此补丁空转**（P2.5a §1.3；P2.9 §1.17；P2.9b §1 Q2）。
14. [RE] 清理任务（P2.5b Q4，均 `SetUsedSize(BM, idx, 0, grp)` 释放）：
    - `SMAEqsPmeKCleanUpTask`（0x32f30）：① k_factor(S+0x38) 全部 packed 上三角块（非对角 `f00+tri(i)+j` 尺寸 h_i·B，对角 `f00+tri(i)+i` 尺寸 (h_i+1)h_i/2）；② K 团 S+0x00 同索引同尺寸；③ externalK(S+0x88) 全部 `f0c+PI*j+i`（h_i·h_j）。
    - `SMAEqsPmeKCleanUpWideTask`（0x33660）：同上，且当 `item+0x05 == 0` 时额外清 K−λ1·M 因子 S+0x40（同索引）。
    - `SMAEqsPmePsiCleanUpTask`（0x43220）：仅当 `item+0x02 != 0` 时清 psi(S+0xa8) 全部网格块 `f0c + i*PJ + j`（h_i·h_j）。
    - `KCleanUpTask::WriteOutOrgK`（0x33240）：K 团拼成稠密 NS×NS 按 `"%d, %d, %20.16e"` 写 `<Light+0x30 路径>.k<item>`，末行 `shift = −(item+0x18)`（XOR 符号位）；仅数据引用（0x18019e324/0x1801dbeb4），常规代码路径不调用 → 调试出口（死代码）。
15. [RE] 奇异/负枢轴处理体系（`pme_AmsReductionExceptions` 0x1800a84c0，P2.5a §1.8）：
    - 阈值 `*(double*)this`：构造器默认 **1e-9**（bool=false）或 **1e-8**（true），常量 0x3E112E0BE826D695=1e-9、0x3E45798EE2308C3A=1e-8（ctor 0x1800a7b50）；环境变量 `ABA_PAMS_SING_TOL` 用 atof 覆盖。
    - `VerifyExceptions(origDiag, D, 全局dof基址, n, tid)`：D==0→零枢轴（this+0x28/0x30/0x50 链表，16 字节项 {int dof, double ratio}）；|D/Dorig|≤tol→小/负枢轴（this+0x18/0x20/0x48）；其余 D<0→AddError（this+0x8/0x10/0x40）。容量 50 起，不足 +0x32(50) 扩容。
    - `CheckSingularity(Dorig,D,n)`（KMSh 内）：|D|≤1e-36 且 Dorig≠0，或 |D/Dorig|<2.22e-10 计为奇异；`SetupSingularDofs` 写 nsingular→ItemStruct+0x8、局部 dof 数组→+0x10（CAMPool 0x1f）。
    - `2.22e-10` 与 VerifyExceptions 的 `1e-9/1e-8` 是两个不同层次（奇异判定 vs 异常记录）；`pme_selim` 的 1e-36 是绝对枢轴地板（P2.5a §5.4）。
16. [RE] 边界条件（固定 dof）用 1e36 加对角：`ApplyBoundaryConditions`（0x180034790）及 KShFactor/RetainedTask2 内联版：`A[对角] += 1e36`。**标志位的真实身份（已结，P2.9b §1 Q2）**：`Heavy+0xe0` 是 `bool const*` **retained dof 标志数组**（不是"固定 dof 标志"、也不是 int 掩码——P2.9 把同一字节数组按 int 解释是 KSh 内联代码的读法），由 StaCore `std_pamsDriver` @0x18399ce36–0x18399cea3 **仅在缩聚类型为 CC（SP+0xa8==2）时创建**（长度 = nRetained=SP+0xa4，把每个保留 dof 在"求解 dof 末尾保留区"中的序号置 1），经 `pme_SMPAmsEigenSolver` ctor 第 14 参 → Heavy ctor 第 13 参传入（`MOV [RSI+0xe0],RAX` @0x180097ffd）；**普通频率提取下为 NULL，消费点"对角 +1e36"空转**。固定 dof 的 1e36 处理不依赖它：no-LM 路径 StaCore 的 `ApplyBoundaryConditions`（0x183916260）对 `ictlma==−1` 的 dof 直接写精确 1e36（P2.4 §1.9），PmeCore 的 SPC_TrivialEqns/SPC_SingularDofs 也不读它（P2.7 §1.8）。（P2.5a §1.12；P2.9b §1 Q2）
17. [RE] 块大小 `bs = pme_AmsDataLight+4`（默认 0x90=144，P2.7 §1.2）；nb=ceil(n/bs)，尾块宽 n−(nb−1)bs。全部 double；无截断逻辑（截断属于第 9 章）（P2.5a §1.13；P2.5b §1.11）。
18. [RE] （Wide 任务集）`k_msh_clique`（KMShCliqueTask，Wide 槽 1，countdown=2n）每列块同时装配并分解两个矩阵：work1=K（→因子块管理器 S+0x38）、work2=K−λ1·M（λ1=ItemStructure+0x18；→S+0x40）；同时把 M 矩阵完整装配进 S+0x50（`pme_DmpBlockAssembleShiftNoaux` 三缓冲加法，shift=−λ1）；对角消去用 `pme_DoubleSelim`（双矩阵 LDLᵀ + 奇异计数），`ItemStruct+0x78 += neg1`、`+0x7c += sing2`；ZeroShift 变体另写 `S+0x48 := wK + 0·M`，SubGenNormal 写 `S+0x48 := wK + ROOT_SHIFT·M`（Light+0x838）。（P2.5a §1.2–1.4、§4）
    - **shift 符号**：KMSh 传给装配器的是 **−λ1**（`-dVar1`）、KShFactor 是 **+σ**、Retained2/Enhanced 是 **+ROOT_SHIFT**——按名字猜符号会全部弄反（P2.5a §5.5）。
    - KMSh 的 M 槽位（S+0x50）在 Fine 任务集中由 `m_clique` 生产（第 8 章）；`k_sh_factor` 与 `sturm_factor` 的 M 来源都是它（P2.9 §1.17、§4）。

## 7.2 数据结构与字段

### 7.2.1 `S = *(pme_AmsDataHeavy+8)`（SMAEqsPmeSmpBlockData）中本卷用到的块管理器槽位 [RE]

| 偏移 | 名字（create_red_bm.c sprintf 证实） | 写者 → 读者 | 出处 |
|---|---|---|---|
| +0x00 | K 团（packed 上三角） | k_clique 写 → k_factor/ksh_factor/sturm_factor/sturm_check 读 → KCleanUp 清 | P2.5a §3；P2.9 §3 |
| +0x08 / +0x10 | 打包约化阵（sygst 写、sytrd 读/收缩；两者输入/输出角色未定） | substr_sygst → substr_sytrd | P2.7 §1.9、§6.1 [未知] |
| +0x18 | 稠密 StdA/H（sytrd 就地；dormtr 读 V=Householder 向量在下三角） | sytrd → ormtr → substr_clean 收缩 | P2.7 §1.9–1.11 |
| +0x20 | StdT（3n：d,e,tau） | sytrd 写 → stev 读 | P2.7 §1.9–1.10 |
| +0x28 | StdQ（stev 的 Z） | stev 写 → ormtr 读 | P2.7 §1.10–1.11 |
| +0x30 | dormtr 后 Z | ormtr 写 → trsm 读 | P2.7 §1.11–1.12 |
| +0x38 | factorK（k_factor 的纯 K 因子；KMSh 也写这里） | k_factor/KMSh → k_updext/k_bwd_psi/trsm(σ==0)/CheckFactorK → KCleanUp 清 | P2.5b §3.2；P2.9 §1.8、§3 |
| +0x40 | K−λ1·M 因子 | KMSh(Wide)/SturmFactorTask(Fine) 写 → sturm_check 计数 → KCleanUpWide/sturm_check 尾部条件清 | P2.5a §3；P2.9 §1.2、§1.9 |
| +0x48 | ksh_factor 的 K+σM 因子（ZeroShift 存纯 K；SubGenNormal 存 K+ROOT_SHIFT·M） | k_sh_factor/KMSh 变体 → sygst(σ≠0)/trsm(σ≠0) → CleanUpKSh 收缩 | P2.5a §1.3；P2.7 §1.8、§1.14 |
| +0x50 | factorM（M 矩阵；Fine 由 m_clique 装配，Wide 由 KMSh 装配） | m_clique/KMSh → m_updext/sygst/sturm_factor/ksh_factor → MCleanUp 清 | P2.6a §1.2；P2.7 §1.8；P2.9 §3 |
| +0x58 / +0x60 | factorSD / factorVD（结构阻尼、粘性阻尼的因子网格；sprintf `%s_factorSD/%s_factorVD`） | CreateReductionBlockManagers 用 ItemOffsets f04/f08 总量建网格（按 rec byte0/byte1 门控）→ SD/VD 任务族（SDBwdUpdOnly 0x1800499d0、VDStackExt/VDBwdRed） | P2.5d §1 Q2、§3.4 [RE] |
| +0x68 / +0x70 | 子生成 K 团 / M 团 | RetainedTask1/KClique(mode≠0) 写 → RetainedTask2/EvpTask mode2/PerformSpecialTask/KSh mode2 读 | P2.5a §3；P2.7 §1.6；P2.9 §1.7 |
| +0x88 | externalK（面板：条带 j 行块 i 在 `f0c + PI*j + i`） | KUpdExt(CopyFactor 覆写) → BwdPass(RHS)/KStackExt 读 → KCleanUp 清 | P2.5b §3.2 |
| +0x90 | externalM（MUpdExt 的转置副本） | MUpdExt 写 → MStackExt 读 | P2.6a §1.2 |
| +0xa8 | psi（网格 `f0c + i*PJ + strip`，块=(h_i×h_strip) 列主序） | BwdPass 写 → m_updext/m_stackext/m_fwdred/FormPsiBuffers 读 → PsiCleanUp 条件清 | P2.5b §3.2；P2.6a §1.3 |
| +0xb0 | phi（子结构局部模态 Φ，(ExtSize_dof × nModes)，网格 PB×PN，基 li+0x18） | substr_trsm 写 → m_fwdred/FormPhiBuffers 读 | P2.7 §1.12；P2.6b §1.10 |
| +0xb8 | phiLast | ExtraTask(mode2) 写 → Last strips | P2.7 §1.13；P2.6b §1.10 |
| +0xc0 | extTempM | MUpdExt 写 → MStackExt/MFwdRed 读 | P2.6a §1.2 |
| +0xd8 | extStackK（packed 上三角 `(row b,col a)` 在 `f1c + tri(a) + b`） | KStackExt 写 → 父层 k_clique / 本层 AssembleNoaux scatter 源（P2.5a 称"子结构 K 团"即此对象） | P2.5b §3.2；P2.5a §1.10 |
| +0xe0 | extStackM（packed `OFFe0 + jj(jj+1)/2 + ii`） | MStackExt 写 → MClique(下一层)/MStackExt 自身(装配源) 读 | P2.6a §1.2 |
| +0x110 / +0x138 | redM / redLastM | （第 8/9 章侧） | P2.6b §1.10 |
| +0x150 | muFwd | MFwdRed 写 → MBwdUpdFwd/MBwdUpd 读 | P2.6b §1.10 |
| +0x168 | MuBwd（bwdUpdM，基 li+0x48） | MBwdUpd 系写/读、父层消费、MCleanUp 回收 | P2.6b §1.10 |
| +0x1c8 / +0x1d0 | SMAEqsPmeSmpOperatorManager（K 的 / M 的 FE 算子） | AssembleNoaux 参数 | P2.5a §3；P2.6a §3.2 |
| +0x1f0 / +0x228 | ItemOffsets（0x68/item）×2 | CreateReductionOffsets（0x75af0）填充 | P2.5b §3.2；P2.6a §3.2 |
| +0x208 / +0x238 | EV 指针数组 / EV pool | AllocEV(0x6faa0) 分配 | P2.7 §1.16 |

### 7.2.2 `rec` = SMAEqsPmeItemStructure（步长 0xa8，基址 `*(Heavy+0x20)`）[RE]（P2.5a §3、P2.5b §3.3、P2.6b §3.1、P2.7 §3、P2.9 §3 综合；命名冲突按 P2.6b §5 的裁决：`+0x34=IntSize`、`+0x38=ExtSize`）

| 偏移 | 类型 | 含义 |
|---|---|---|
| +0x00 / +0x01 | byte | 有 SD / 有 VD（UpdateTreeData 写 rec+0x84/+0x88 的条件） |
| +0x02 | byte | selective dof 关系标志（CreateStructure：SP+0x50<1 → 全 0；否则"所有孩子已标且选中 dof 列表命中本记录 dof 区间"置 1；**=1 时 PsiCleanUp 才释放 psi**，全谱运行全 0 → psi 保留至恢复） |
| +0x03 | byte | ApplyClassicCutoffs 清 0；flagArr[i] 分支置 1 |
| +0x04 | byte | 参与求解门控（KFactor/KMSh mode 选择；sturm_factor 门控） |
| +0x05 | byte | 孤儿父标志（Classic 收尾扫描）；KCleanUpWide 的 S+0x40 保留门控（≠0 则不清） |
| +0x06 | byte | cutoffD 标志（StevTask 版 FindSubstrCutoffValue 取 rec+0x20 时置 1） |
| +0x08 | int | nSing 镜像（=+0x7c 同步写）；`.ams` 表的 "nSPCs" 列（§4 第 7 条裁决：不是固定 dof 数） |
| +0x10 | int* | 奇异局部 dof 数组（pool 0x1f） |
| +0x18 | double | 截断值 A / λ1（= SP+0x78 或 SP+0x98 或 0 或 SP+0x80，见第 9 章 A1 分发） |
| +0x20 | double | 截断值 B / λ2（= SP+0x88 或 0 或 SP+0x80） |
| +0x28 | double | σ 局部奇异移位（SturmCheckTask 写；默认 0，仅 β=0 时可能非零） |
| +0x30 | byte | acoustic（Classic 选 SP+0x98 vs SP+0x78 的开关） |
| +0x34 | int | **IntSize** = 该超节点列区间内节点权之和 = 自身方程数（Ψ 行维；P2.3c §1 Q1-b [ASM] @0x180099f66，dsygst/dstevr 的 n） |
| +0x38 | int | **ExtSize** = 该超节点全部 front 界面 dof 的权之和（Ψ 列维；根为 0；P2.3c [ASM] @0x18009a0b5） |
| +0x3c | int | rhs 总列数（`SP+0x54≠0` 时由 RhsOperators 计数填充；P2.0a NumHits 用） |
| +0x50 | int | **front 中落在父 SN 列区间内的权 Σ = 对父界面的 dof 数**（根恒 0；写入者 = CreateStructure [ASM] @0x18009a0be，P2.3c；FormPsiBuffers/strips 以它为 Ψ patch 条带数——P2.6b 的用法读法一致、P2.9b 的"子排序信息"措辞作废） |
| +0x54 | int | **全局 dof 基址**（Σ_{j<i} IntSize，[ASM] `ADD R11D,R14D` @0x180099ff7；AddNegativePivotError 实参）——"FE 算子寻径 id"的旧读法作废，两者同值异名不成立（P2.3c §1 Q1-b） |
| +0x5c | int | level |
| +0x60 / +0x68 | int / int* | 孩子数 / 孩子 id 数组 |
| +0x64 / +0x70 | int / ptr | **子树超节点数（含自身，1+Σ孩子；[ASM] @0x180099fa2/0x180099fe0）/ 子树超节点列表指针**（连续共享缓冲，各孩子子树列表依次 memcpy + 自身 id 写末位 = "孩子先、自身后"局部后序；P2.3c §1 Q1-b；P2.9b 的"叶子计数/子树叶子 dof 列表"措辞以此为准；AllocateRedBuffers 的用法读法兼容） |
| +0x78 | int | nNeg（Sturm 惯性计数；Wide 由 KMSh DoubleSelim 累加） |
| +0x7c | int | nSing |
| +0x80 / +0x84 / +0x88 | int | nModes / nSD / nVD（UpdateTreeData 写） |
| +0x8c / +0x90 / +0x94 | int | 子树累计（Σ子+对应+nkeep） |
| +0x98 / +0x9c / +0xa0 | int | Σ孩子 +0x8c/+0x90/+0x94（ModeCheckTask 写） |
| +0xa4 | — | thr_SynchedInt（条带同步） |

### 7.2.3 level-info `li`（0x68/item，S+0x1f0 起，CreateReductionOffsets 0x180075af0 填充）[RE]（P2.6b §3.2；P2.5b 记号 f00/f0c/f1c = +0x00/+0x0c/+0x1c）

| 偏移 | 含义 |
|---|---|
| +0x00 | packed 因子网格基（k_factor/factorM/extStackK 团共用布局；`+=PB(PB+1)/2`） |
| +0x08 / +0x0c | psi 与 extTempM/externalM/muFwd 网格基（8B 对，`+=PI·PB`）；+0x3c/+0x40 与 +0x0c 同值 |
| +0x18 | phi 网格基（`+=PB²`；P2.6b 修正 P2.6a 的"+0x14"） |
| +0x1c | extStackK/M packed 基（`+=PI(PI+1)/2`） |
| +0x28 | redM 基；+0x34/+0x38 fctredSD/VD 基；+0x44 SD 侧对应 |
| +0x48 | MuBwd 基（`+=ceil((Σ_NU_self+Σ_child_NU)/bs)·PI`）；+0x4c/+0x50 bwdUpdSD/VD 基 |
| f04(+0x04)/f08(+0x08) | **已结（P2.5d §1 Q2，[RE] create_red_off.c:208–225）**：= 该 level 在 **factorSD（S+0x58，结构阻尼）/ factorVD（S+0x60，粘性阻尼）因子网格中的块基**——+0x04 仅当 ItemStruct 字节 +0x00（K 侧 HasData）非 0 才累加 tri(NR)、+0x08 仅当字节 +0x01（M 侧 HasData）非 0 才累加；全局总量落在 S+0x1f8 的 [1]/[2]，被 `CreateReductionBlockManagers` 用作两个阻尼因子网格的块数；消费方为 SD/VD 任务族 |

### 7.2.4 `Aux` = SMAEqsPmeSMPAuxData（`*(task+0x40)[item]`）[RE]（P2.5b §3.4；P2.6b §3.3）

| 偏移 | 含义 |
|---|---|
| +0x00 / +0x08 | pme_DmpSource*（源记录数组）/ 源数 |
| +0x10 | 辅助缓冲基址（AuxiliarBuffer，0x3a440：条带 a 起点 = base + NS·B·a；chunk i 起点 +h_a·B·i；chunk=(h_i×h_a) 列主序、lda=h_i） |
| +0x18/+0x1c/+0x20 | B（块大小）/ NS / NE；+0x24/+0x28 ceil(+0x3c/+0x4c / B) |
| +0x38 | item+0x60（front 数） |
| +0x68 / +0x70 | MMuCStrips / MMuStrips（pme_ModeStrips = {int cnt; pad; pme_ModeStrip* data}） |
| +0x78 / +0x80 / +0x88 | MRedStrips / MRedScatStrips / MRedLastScatStrips |
| +0xe0 | 孩子序号→MuBwd 块映射表 {cnt@0, ptr 5-int 项@8}（P2.5b 读作 ExtExtStrips） |
| +0xe8 | 孩子→Ψ/Φ 块描述表（每 front 一个对象，16B 记录 {psiRow, srcOff, srcStride, width}；P2.6b 读作 {cnt,列数,行基,偏移}；P2.5b 读作 ExtIntStrips） |
| +0xf0 | PsiBuffers（SMAEqsPmeBufferManager：+0x18 指针数组、+0x20 pool） |
| +0xf8 / +0x100 / +0x108 | PhiBuffersM / SD 版 / VD 版（Φᵀ strips） |
| +0x110 / +0x118 / +0x120 | PhiBuffersMLast / SD Last / VD Last |
| +0x128 (+dims +0x158) | FlatBlocksM 指针网格 + dims {rowBase, PN_M, Pch}；+0x130 (+0x160) SD 版 |
| +0x140 (+dims +0x170) | PackedM 网格 + dims |
| +0x188 | CamPool |

### 7.2.5 装配描述符与源记录 [RE]

- `pme_DmpTargetBlock`（AssembleNoaux 目标）：+0x00 data、+0x08 aux、+0x10 blockCol、+0x14 blockRow、+0x18 ncols、+0x1c nrows、+0x20 **col dof 起点**、+0x24 **row dof 起点**、+0x28 id(item+0x54)、+0x2c flags（bit0=对角 packed，bit1=triangle/ABS 模式：写 +0x08 aux 缓冲累加 ABS(·)）、+0x30 opEnable（0=允许 FE 算子路径；StackExt 传 1 禁用）、+0x38..+0x67 算符路径指针/id。**行列标签按 P2.5b §5.3 更正**（KUpdExt 实参 colDof=B·a+NS、rowDof=i·B；P2.6a §3.4 原标签互换，数值本身正确）。
- `pme_DmpSource`（0x98/元素）：+0x00/+0x04 int、+0x10 列信息数组 {start,count}(8B)、+0x18 组偏移 int[]、+0x20 三元组 {int,int,int}(12B)、+0x28/+0x30 外部数据指针（非空走另一路径；位1模式取 +0x30）、+0x40 aux 指针（≠0 → FE 算符路径）、+0x64 int 基址块号。
- `pme_DmpTargetBlockShift`（ShiftNoaux 目标）：+0x00 K work、+0x08 M 目标、+0x10 K+shift·M work、+0x18/+0x20/+0x28 对角辅助、+0x30/+0x34 块号、+0x38 m、+0x3c n、+0x40/+0x44 起始行/列、+0x4c flags。

### 7.2.6 块布局 [RE]（P2.5a §1.7；P2.5c §3）

- **因子对角块**（CopyClique 0x1800b6610 产物）：严格下三角按行打包（行 j 有 j 个元素，起 tri(j−1)）+ **主元对角 D 原值**集中偏移 tri(bs−1)；总长 tri(bs)。
- **矩形因子块**（CopyFactor 0x1800b6790）：`dst[r*cols+c] = src[r+c*rows]`（工作缓冲列主 → 行主块，执行转置）。
- **对称输入/更新的对角块**：上三角行主打包，行 j 长 m−j，起点 S(j)=j·m−j(j−1)/2，(j,j) 在 S(j)+0。
- **工作矩阵（selim 系）**：行主压缩上三角 (r,c)@`r*bs − r(r+1)/2 + c`；BLAS 处列主序。
- **W/aux 栈缓冲**：行主 m×bs（行距 bs）；同一缓冲先作 loadauxiliar_rowaux 的 aux、dgemm 的 A，再被 tri_rectupdate 当 W 覆写（k_updext 中即 Ψ 槽）。

## 7.3 算法重建（伪代码）

```text
# ---- pme_selim(n, A, Dinv, D)   A: 行主压缩上三角 ----           (P2.5a §4; 0x15ac90)
for j in 0..n-1:
    for k in 0..j-1:
        m = A[S(k)+j] * Dinv[k]          # S(r)=r*n-tri(r)
        for c in j..n-1: A[S(j)+c] -= m * A[S(k)+c]
        A[S(k)+j] = m                    # = L[j][k]，存上三角槽位
    d = A[S(j)+j]; D[j] = d
    if |d| > 1e-36: Dinv[j] = 1/d
    else: D[j]=Dinv[j]=0; A[j][j..n-1]=0     # 枢轴地板
    A[S(j)+j] = D[j]

# ---- k_clique(item, ...)：多波前 extend-add → K 团 S+0x00 ----    (P2.5a §1.10)
CreateAux(item)                          # 0x33960：建 pme_DmpSource、dof 重编号、Ψ 缓冲、条带同步
for 源记录 rec98 in Aux+0x00:            # 源 = 子层 extStackK(S+0xd8) + FE 算子(S+0x1c8)
    tgt = AccessBlock(S+0x00, ...)
    pme_DmpBlockAssembleNoaux(...)       # 0x1800c1980：4 种重叠情形枚举行/列组对；flags&2 时累加 |元素|
# 注：无显式 ΨᵀKΨ 乘法；子结构团块在子级已含 Ψ 变换

# ---- k_factor(item, stripe=列块号 i)：左视逐点 LDLᵀ → S+0x38 ----  (P2.5a §4; P2.5c §5)
# 前置: rec+0x04 != 0
nb = ceil(n/bs)
for i 的列块:
    # 1) 矩形行块 (j,i), j = 0..i-1:
    for j in 0..i-1:
        work = copy(AccessConstBlock(S+0x00, f00+tri(i)+j))
        for k in 0..j-1:
            aux  = loadauxiliar_rowaux(F[k][i], D_k@Fdiag(k)+tri(bs-1))   # aux = -F_ki·diag(D_k)
            dgemm('T','N', m,bs,bs, α=+1, aux(lda=bs), F[k][i](ld=bs), β=+1, work(ldc=m))
        CopyFactor(F[j][i]@S+0x38, work)                                  # 列主→行主
    # 2) 对角块:
    C = copy(AccessConstBlock(S+0x00, f00+tri(i)+i)); origDiag = diag(C)
    for j in 0..i-1:
        aux = loadauxiliar_rowaux(F[j][i], D_j)
        rect_triupdate(m, bs, 0, F[j][i], aux, C)        # C -= F_ji·diag(D_j)·F_jiᵀ  [RE+ASM]
    pme_selim(m, C, Dinv, D)
    VerifyExceptions(exc, origDiag, D, i*bs+基址dof, m, thr)
    CopyClique(Fdiag(i)@S+0x38, C)

# ---- k_updext(item, strip a)：前消元 + 条带 ψ + 覆写 externalK ----  (P2.5b §4; 0x3aa20)
PI=ceil(NS/bs); hA=(a<PJ-1 ? bs : NE-(PJ-1)bs); work = bs² buffer
for i in 0..PI-1:                        # 尾块 hI=min(bs, NS-i·bs)
    AssembleNoaux(target=work, blk=(PI+a, i), ncols=hA, nrows=hI,
                  colDof=bs*a+NS, rowDof=i*bs, opEnable=0, opmgr=S+0x1c8, scatterBM=S+0xd8)
    # work(列主 hA×hI) = 原始 K_si[i]ᵀ
    for j in 0..i-1:
        dgemm('T','N', hA,hI,bs, α=+1@[0x180162800], auxChunk(a,j)@lda=bs,
              F[j,i]@S+0x38 f00+tri(i)+j, β=+1@[0x180162800], work, ldc=hA)
    diag = S+0x38 f00+tri(i)+i; D = diag+hI(hI-1)/2; InvertDiagonals(D→Dinv, hI)
    tri_rectupdate(hI, hA, diag, work, D, Dinv, OUT=auxChunk(a,i))   # W 落盘 = -D·L（条带 ψ）
    CopyFactor(extK_blk@S+0x88 f0c+PI*a+i, work, hA, hI)             # C_i = z_iᵀ 覆写 externalK

# ---- k_bwd_psi(item, strip)：U 回代 → psi(S+0xa8) + FormPsiBuffers ---- (P2.5b §4; 0x32cf0)
BwdPassLeftHandSide(NS, NE, strip, extK=S+0x88, f0c, factor=S+0x38, f00, psi=S+0xa8, B, grp):
    NR=ceil(NS/bs); NC=ceil(NE/bs); W=(strip<NC-1 ? bs : NE-(NC-1)bs)
    for i = NR-1..0:                       # 行块自底向上
        H=(i<NR-1 ? bs : NS-(NR-1)bs); X = psi blk f0c+i*NC+strip (H×W)
        memcpy(X, extK blk f0c+PI*strip+i)              # RHS = 覆写后的耦合块
        for j in i+1..NR-1:
            k=(j<NR-1 ? bs : NS-(NR-1)bs)
            dgemm('N','N', bs,W,k, α=−1.0@[0x180162e30],
                  A=因子块 F[j,i]@f00+tri(j)+i（行主存储、列主 ld=B 读出 → op(A)=F[j,i]ᵀ）,
                  B=psi blk X_j(lda=k), β=+1.0@[0x180162800], X, ldc=bs)
            # 即 Ψ_i −= F[j,i]ᵀ·Ψ_j（P2.5d 更正实参次序：A=因子块、B=psi 块）
        trianglebackward(H, W, diag@f00+tri(i)+i, X)    # SolCore；就地解 L̃_iiᵀX=X（全减号、不读 D，P2.5d §1 Q1(iii)）
FormPsiBuffers(item, strip, grp):                        # 0x324f0
    for f in fronts(rec+0x68):            # 共 rec+0x60 个
        for t in 0..ceil(front(+0x50)/bs)-1:
            patch = CamPoolAlloc(h_t*W); BufMgr[Aux+0xf0][f][...][strip] = patch
            for r in ExtIntStrips[f]@Aux+0xe8:          # {psiRow,srcOff,srcStride,width}
                psi_blk = psi[f0c + r.psiRow*NC + strip]
                copy r.width 列 × W 行 从 psi_blk+r.srcOff（步长 r.srcStride）→ patch

# ---- k_stackext(item, pair(a,b))：Schur 贡献 → extStackK(S+0xd8) ---- (P2.5b Q3; 0x3a530)
# 任务列表枚举 (ary0[t], ary1[t]) = *(Heavy+0x18) 双数组; a=列角色, b=行角色, b≤a
hA=(a<PJ-1?bs:尾); hB=(b<PJ-1?bs:尾); diag=(a==b)
size = diag ? (hA+1)hA/2 : hA*hB
tgt = AccessBlock(S+0xd8, f1c+tri(a)+b, size)
AssembleNoaux(tgt, blk=(PI+a,PI+b), colDof=bs*a+NS, rowDof=bs*b+NS,
              opmgr=NULL, opEnable=1, scatterBM=S+0xd8)   # 纯 scatter 装配原始 K_ee
if diag: for i in 0..PI-1: rect_triupdate(hA, h_i, 0, extK[i,a]@S+0x88, auxChunk(a,i), tgt)
else:    for i in 0..PI-1: dgemm('T','N', hA,hB,h_i, α=+1(0x3ff0…), auxChunk(a,i)@lda=h_i,
                                 extK[i,b]@lda=h_i, β=+1, tgt, ldc=hA)
# 代数 [RE+INF，P2.5d 结案]: extStackK(b,a) = K̃_ee(b,a) − (K̃_es·K̃_ss⁻¹·K̃_se)(b,a)
#   （auxChunk=−Y、extK=+Zᵀ，恒等式 K_es·K_ss⁻¹·K_se = YᵀD̃⁻¹Y；精确 Schur，非 INF 拟合）

# ---- k_sh_factor(item)：K+σM → S+0x48 ----               (P2.5a §4; P2.9 §1.17; 0x39a80)
σ = rec+0x28; if σ==0: return                        # UCOMISD 0 门控 [ASM]
alt = (Light+0x840==2 && rec+0x04==0)                # alt: K源=S+0x68, σ源=S+0x70
for 块(inst): Kblk = clone(S+0x00 块); daxpy(len, +σ, M块(S+0x50 或 S+0x70) → Kblk)
    if 对角块: for d in 块: if Heavy+0xe0[dof]!=0: Kblk[d,d] += 1e36
    同 k_factor 的消去 helper; CopyClique/CopyFactor → S+0x48

# ---- （Wide）k_msh_clique：K & K−λ1M 双分解 + M 团装配 ----  (P2.5a §4; 0x38650 分发 5 变体)
CreateAux → DmpSource（子结构 K 团 S+0xd8 / M 团 S+0xe0 按记录映射）
shift = −λ1 (rec+0x18)                                # Retained2/Enhanced 用 +ROOT_SHIFT(Light+0x838)
行块: ShiftNoaux: wK=Σ Kc+ownK; M槽(S+0x50)=Σ Mc+ownM; wSh=K+shift·M
      先前因子行: wK -= Σ loadaux(F_kK)…; wSh -= Σ loadaux(F_kSh)…
对角块: pme_InvertDoubleDiagonals; tri_rectupdate×2; CopyFactor(K因子→S+0x38, Sh因子→S+0x40)
对角消去: pme_DoubleSelim(bs, A_K, A_Sh, DinvK, DinvSh, DK, DSh, origDSh, &neg1, &sing2)
CheckSingularity(origDSh, DSh, bs) → SetupSingularDofs（仅 ZeroShift/SubGenNormal）
VerifyExceptions(exc, origDK, DK, dof基址, bs, thr)     # 只针对 K
rec+0x78 += neg1; rec+0x7c += sing2
ZeroShift:    S+0x48 := wK + 0·M                        # memcpy + daxpy(α=0)
SubGenNormal: S+0x48 := wK + ROOT_SHIFT·M

# ---- 清理（k_cleanup 槽50 cd=11; psi_cleanup 槽54 cd=15）----  (P2.5b Q4)
KCleanUp:      SetUsedSize(S+0x38 全部) + SetUsedSize(S+0x00 同索引) + SetUsedSize(S+0x88 全部)
KCleanUpWide:  同上; if rec+0x05==0: SetUsedSize(S+0x40)
PsiCleanUp:    if rec+0x02!=0: SetUsedSize(S+0xa8 全部网格块)
```

## 7.4 实现要点

1. 复刻顺序（单 item 内）：`k_clique`（装配 K 团）→ `k_factor`（S+0x38 因子）→ `k_updext`（每条带：aux 条带 ψ + externalK 覆写）→ `k_bwd_psi`（每条带：psi + FormPsiBuffers patches）→ `k_stackext`（extStackK）→ 触发父层 `k_clique`（DecrementParent 27→1）；条带间靠因子行块推进（左视：先矩形行块后对角块，列内自底向上 j=i−1..0）（P2.5a §1.11；P2.5b §5.1）。
2. 所有 dgemm 按列主序调用、块数据行主存储；α/β 只用三个常量：**−1.0 @0x180162e30、+1.0 @0x180162800、符号翻转掩码 @0x180162820**（P2.5b Q1；P2.9 §3）。复刻时直接写死 −1/+1，减法语义优先由 aux/W 的负号携带（P2.5c §5）。
3. `pme_selim` 必须实现三件事：乘子写回上三角槽位（L 因子就地）、D 与 Dinv 分开存、|D|≤1e-36 枢轴地板 + 行清零。不要用 dpotrf/LU+piv（P2.5a §5.2）。
4. 不要照搬 aams 的"先求显式 Ψ 再做单个 gemm 堆叠"：PAMS 拆成 k_updext（前消元，且 K_si 重新从 FE 装配而非复用团块）→ k_bwd_psi（U 回代）→ k_stackext（双因子乘积 Σ C_iP_i 直接堆叠，不形成 K_esK_ss⁻¹K_se 中间矩阵）（P2.5b §5.5）。
5. `CopyFactor` 执行转置（工作缓冲列主 → 因子块行主）；`CopyClique` 重排为"严格下三角+D@tri(bs−1)"；对角带槽按 bs×bs 分配（CopyClique 产物只有 tri(bs) 个元素但 dgemm 以 ld=bs 读 bs² 个，P2.5c §6.1 [未知]）。
6. 符号注意：KMSh 的装配 shift 是 −λ1、KShFactor 是 +σ、Retained2/Enhanced 是 +ROOT_SHIFT；`loadauxiliar_rowaux` 负号在核内；W 落盘为 −D·L（P2.5a §5.5；P2.5c §1.5）。
7. ψ 存储符号**已结**（见 7.1 结论 10，P2.5d）：psi 网格存 +K̃_ss⁻¹K̃_se（=−Ψ_cms），不需要符号开关；实现时所有读取 psi 的消费点（m_updext/m_stackext/m_fwdred/m_bwdupdonly/恢复）统一携带 α=−1 或等价减号。aams 的 `psi *= -1`（gauss_module.cpp:376）与其相反，若沿用 aams 的 psi 定义则所有读取点统一差一个 −1（P2.5d §1 Q1、§5.6）。
8. GPU 路径（GPUSolBlock 核）的求和次序未核实（P2.5c §6.2）；SMP 复刻只需 CPU 核。

## 7.5 与其他章的接口

- **输入**：$\tilde K$（第 3 章：β 注入后的 FE 算子，经 S+0x1c8 算子管理器按 item+0x54 寻径）；子层 extStackK(S+0xd8)（本任务链递归）；建树的 item 记录/ItemOffsets（第 6 章）；块大小 bs（第 2 章参数）。
- **输出**：k_factor 因子 S+0x38 与 ksh_factor 因子 S+0x48 → 第 9 章 sygst/trsm 的 B 槽（chol 因子）；K 团 S+0x00 与 M 团 S+0x50 → 第 10 章 sturm_factor/sturm_check；K−λ1M 因子 S+0x40（Wide KMSh / Fine SturmFactorTask）→ 第 10 章 SturmCheckTask 计数对象；psi(S+0xa8) + Aux+0xf0 patches → 第 8 章 m_updext/m_stackext/m_fwdred 与第 12 章恢复；extStackK(S+0xd8) → 父层 k_clique（递归到根后即全局 $\tilde K$ 的多波前分解完成）。
- **共享对象**：`pme_AmsReductionExceptions`（第 16 章未解决总表收口 `std_AmsPrintExceptions`，ch01 第 14 步）。

## 7.6 未解决问题

1. **已结（P2.5d §1 Q1，[RE+ASM]）**：ψ 存储符号 = +K̃_ss⁻¹K̃_se（=−Ψ_cms），无整体负号、无转置；负号在消费点的 α。P2.5b 的 −K̃_ss⁻¹K̃_si 分支不成立（见 7.1 结论 10）。
2. **已结（P2.5d §5.4 更正 P2.5c §1.1；主控 objdump -p 复核 IAT 0x180161478–0x1801614d0）**：PmeCore 从 SolCore 导入 6 个核（rect_rectupdate、selim、loadauxiliar_rowaux、tri_rectupdate、trianglebackward、rect_triupdate）+ 2 个初始化函数 + 4 个设备管理项；`rectanglebackward` 在 SolCore 内但**不在 PmeCore 导入表**（核对清单 N21）。`trianglebackward` 语义已定（7.1 结论 11）。
3. [未知] KFactor 与 KMSh-Normal 都把 K 因子写入 S+0x38，任务路由（哪些 item 走哪个）未定位：4 个任务 ctor（0x2a810/0x2a880/0x2a8f0/0x2f280）的 `procedure_callers` 返回空（虚表化创建）；建议对 RTTI 0x1801d7cb0 附近虚表做 xrefs（P2.5a §6.1）。
4. [未知] rec+0x28（σ）的写入点=SturmCheckTask（第 10 章）已定位，但 P2.5a §6.2 提出的 ApplyEnhancedCutoffs 路径（0x180098f40）是否也写 +0x28 未查（A1 §1.8 证明该 standalone 函数无调用者、逻辑内联于 Heavy ctor，需在 Heavy ctor 内联段核对）。
5. **已结（P2.5d §1 Q2）**：ItemOffsets f04/f08 = factorSD（S+0x58）/factorVD（S+0x60）阻尼因子网格的块基（见 7.2.3）；阻尼因子的数学（K+is·C 形式？）仍未还原 [未知]（P2.5d §6.4）。
6. **已结（P2.9b §1 Q1–Q2、P2.3c §1 Q1-b）**：rec+0x02 = selective dof 关系标志（CreateStructure :626–679）；rec+0x05 = 孤儿父（根）标志（ApplyClassicCutoffs 0x180098f1f 收尾扫描，Light+1 使能时对 intArr 越界者置 1）。消费语义：PsiCleanUp 仅当 +0x02≠0 才释放 psi（全谱运行 psi 保留到恢复）；KCleanUpWide 仅当 +0x05==0 才释放 S+0x40（P2.5d §1 Q2.2 引 P2.5b）。
7. [未知] k_stackext 非对角 AssembleNoaux 的源记录内容（ext-ext 原始耦合来自 ExtExtStrips 数据指针还是 FE）：建议 `procedure_pseudo_code 0x180050460`（FormExtExtStrip）（P2.5b §6.5）。
8. **已结（P2.5d §1 Q3）**：FormPsiBuffers 输出（SMPAuxData+0xf0 patch 表）的唯一消费者 = `m_bwdupdonly` 的 `UpdateMuBwdBlock`（0x18003da70）/`UpdateMuBwdOneChildMultipleStrips`（0x18003dd80，'T'+α=−1 读 patch）；m_updext/m_stackext/m_fwdred 与恢复阶段直接读 psi BM（S+0xa8）；`AccessBlockW/AccessBlockR` 无直接代码调用者（仅 PE 重定位表项）。仍 [未知]：TransData/T_ij 家族（ComputeTransCouplingData 0x18005ba60 等）的 psi BM 实参是否转用 patch 表（入口 0x18005ce20/0x18006a4c0/0x18001de30/0x18006d170 未反编译，P2.5d §6.2）。
9. [未知] k_factor case B 的 B 操作数块几何（对角带槽分配尺寸 bs×bs vs tri(bs)）：反编译 `pme_DmpBlockManager::AccessConstBlock`（0x1800d80c0）与 CopyClique 调用点的 Size 实参（P2.5c §6.1）。
10. **已按裁决更正的原说法**：① P2.5a §1.5"assemblesquare/assembleshiftedsquare 是 SolCore 导入" → 按 §4 第 3 条更正为 PmeCore 自带（P2.5c §1.1）；② P2.5a §4"aux≈F·(D·列)" → 定死为 aux=−F·diag(D)，D 是主元原值非 D⁻¹，负号在核内（P2.5c §1.2）；③ P2.5a §1.9"Ψ 不在这 4 个任务里算" → k_updext 也做三角求解并产出 K 侧自用条带 ψ（P2.5b §5.2）；④ P2.6a §3.4 target 描述符 +0x20/+0x24 行/列标签互换 → **已结（P2.5d §1 Q4(a)，[RE+ASM]）**：块模板 **+0x20=列 dof 起点、+0x24=行 dof 起点**（`pme_DmpBlockAssembleNoaux` 的 colidx/rowidx 由 +0x20/+0x24 构造，mstackext 显式赋值同证）。

---

# 第 8 章 质量约化（Reduction 的 M 侧）

## 8.1 本章结论

1. [RE] **M 侧全程没有消元**：无三角求解、无求逆（InvertDiagonals/tri_rectupdate/CopyFactor 只出现在 K 侧 KUpdExt）；质量侧只有 `AssembleNoaux` 装配 + dgemm 乘减（P2.6a §5）。本 DLL 的 BLAS 全部走 `ABQSMABLAMODULE.DLL::blac_dgemm`，无 dsyrk/dsyr2k/dsymm（P2.6a §1.1）。
2. [RE] 任务链与依赖（Fine；P2.0a §4.1；P2.6b §1.1）：`m_clique`（槽 2，countdown=nchild，前驱=每子 m_stackext）→ `m_updext`（槽 17，countdown=2，前驱=m_clique + k_bwd_psi，NumHits=p4·p5）→ `m_stackext`（槽 28，countdown=1，前驱=m_updext，完成释放父 m_clique）→ `m_fwdred`（槽 33，countdown=2，前驱=substr_trsm + m_updext，NumHits 由 stev 设 nh[0]·nh[3]）→ `m_bwdupdonly`（槽 36，countdown=2n+2，前驱=mode_check、k_bwd_psi、每子 36+37；NumHits 由 mode_check 设 nh[12]·nh[0]）/ `m_bwdupdfwd`（槽 37，额外前驱 m_fwdred；(nh[3]+1)·nh[0]）→ `m_bwdred`（槽 42，countdown=2n+1，前驱=substr_extra、每子 36+37；NumHits=nh[9]·nh[3]）/ `m_bwdredlast`（槽 43，仅最后 item，nh[12]·nh[0]）→ `m_cleanup`（槽 51，**countdown=12**，等该 item 全部 12 个 M 侧任务完成，NumHits=1）。关键拆分：**m_bwdupdonly 不依赖 m_fwdred**（孩子模态行只需要 Ψ+孩子 μ），**m_bwdupdfwd 额外依赖 m_fwdred**（自身模态行需要 muFwd）（P2.6b §1.1）。
3. [RE] `m_clique`（0x3f010）**不含 BLAS**：每任务只装配 factorM(+0x50) 的一个块（对角 packed `(n+1)n/2`，非对角 dense），块索引 = `li+0x00 + jj(jj+1)/2 + ii`；数据源 = auxdata 的 pme_DmpSource 数组：常规源从 extStackM(+0xe0) scatter-add；带 aux 的源走 `AssembleSolverBlock/AssembleTriangle`（FE 单元质量阵，由 level+0x54 id 寻径，opmgr=S+0x1d0）（P2.6a §1.6、§4.3）。
4. [ASM] `m_updext`（0x3fe80）：α=XMM7=[0x180162e30]=−1.0、β=XMM6=[0x180162800]=+1.0（mupdext_performtask_asm.asm 3 处核对）。先 `AssembleNoaux` 把原始耦合块 M(GI,GW) 装配进 2·bs² 工作缓冲（源=extStackM(+0xe0)，opmgr=+0x1d0 可走 FE 路径），然后三段 dgemm：
   - #1 t=0..GW−1：`('N','N', M,N,bs, α=−1, A=factorM packed 列 GW 第 t 块(lda=M), B=psi(GI,t)(ldb=bs), β=+1, C(ldc=M))`；
   - #2（对角块 `pme_MapBlock` 展开 M×M 稠密）：`('T','N', M,N,M, α=−1, A=稠密对角, B=psi(GI,GW)(ldb=M), β=+1, C)`；
   - #3 t=GW+1..PB−1：`('T','N', M,N,kt, α=−1, A=factorM(t 列行 GW 块)(lda=kt), B=psi(GI,t)(ldb=kt), β=+1, C)`。
   三段合计（**已结，P2.5d §1 Q4(b)**）= **$\mathrm{extTempM}(GI,GW) = \tilde M_{if}(GI,GW) - \sum_t \Psi_{t,GI}^{\top}\,\tilde M_{ss}(t,GW) = \tilde M_{if} - \Psi^{\top}\tilde M_{ff}$**（interface×front 取向）；**`externalM(+0x90)` 保留原始 $\tilde M_{if}$**（工作缓冲=AssembleNoaux 装配的 M̃(front,interface)，手工转置成 M̃(interface,front) 后 `memcpy(extTempM块, externalM块)`，extTempM 再被三段 dgemm 更新、externalM 不动）（P2.6a §1.4、§4.1；P2.5d §1 Q4(b) mupdext_performtask.c:138–168）。
5. [ASM] `m_stackext`（0x3f770）：任务列表枚举 (II,JJ)（II=数组2、JJ=数组1，来自 `*(Heavy+0x18)`，与 MClique 同源）；对角块先 `AssembleNoaux`（packed n(n+1)/2）+ `pme_MapBlockInPlace` 展开稠密（严格下三角清零），非对角块直接可写访问 extStackM；然后 t=0..PB−1 两次 dgemm（transa='T'/transb='N'、α=−1.0、β=+1.0 [ASM]）：`('T','N', …, A=extTempM(II,t)（'T'+行主=原样取向）, B=psi(JJ,t)=Ψ_{t,JJ})` → 块 −= Ψ_{t,JJ}ᵀ·extTempM(II,t)ᵀ；`('T','N', …, A=psi(II,t)=Ψ_{t,II}（'T' 读=Ψᵀ）, B=externalM(JJ,t)=M̃_if(JJ,t)（'N'+行主读=M̃_fi(t,JJ)）)` → 块 −= M̃_if(JJ,t)·Ψ_{t,II}。合计（**已结，P2.5d §1 Q4(c)**）：**$\mathrm{extStackM} = \tilde M_{ii} - \tilde M_{if}\Psi - \Psi^{\top}\tilde M_{fi} + \Psi^{\top}\tilde M_{ff}\Psi$**；对角块累加 = X+Xᵀ 形式（对称），最后 `pme_MapBlockT` 只把稠密缓冲**上三角**打包写回（无信息丢失）（P2.6a §1.5、§4.2；P2.5d §1 Q4(c) mstackext_performtask.c:168–215）。
6. [RE][ASM] `m_fwdred`（0x3f3a0）= yin2013 式(16) 的 $\tilde\mu_{si}$：`dgemm('N','T', N,M,kt, α=+1, A=extTempM(GI,t)(N×kt, lda=kt), B=phi(GW,t)(M×kt, ldb=kt), β=(t==0?0:1), out(muFwd), ldc=N)`，行主语义 **$\mathrm{muFwd} = \Phi^\top \tilde M^\top = (\tilde M\,\Phi)^\top$**，形状 (自身保留模态 nModes × 外域 ExtSize)。muFwd 块基址 = li+0x0c（与 extTempM/psi/externalM 同值：create_red_off.c 中同步累加），网格 PI_E×PN_M，索引 `li0c + cM*PI_E + rE`；**memset 无、靠 β 首轮 0 清零**；块写完由 MBwdUpd 消费后 SetUsedSize 收缩。（asm_mfwdred.asm：[RBP+0xe8]=0x4e('N')、[RBP+0xf0]=0x54('T')、β=XORPS/XMM6；P2.6b §1.2–1.3、§4.1。注：P2.6a §4.4 把转置标志写作 ('T','N')，P2.6b 以汇编槽字节为准读作 ('N','T')；行主乘积语义两者一致，见 8.6 未解决问题。）
7. [RE][ASM] `m_bwdupd` 族 = yin2013 式(17c)：对 MuBwd(+0x168，基 li+0x48) 的每个工作块 W(子树模态块 GI × 外域块 GW)（网格 P8c×PI_E，先 memset 0）：
   - 相位 1 按 strip 装配行段：自身模态段（strip+0x00==0）从 muFwd 块按行拷入（消费即 SetUsedSize 收缩）；孩子模态段按 aux+0xe0[childOrdinal] 的 5-int 块映射表从孩子 MuBwd 块拷入；
   - 相位 2 对每个孩子 strip（t<strip+0x04）：`dgemm('T','N', N,w,kt, α=−1@[0x180162e30], A=PsiBuffers(aux+0xf0) patch(孩子c,GW,t) (N×kt), B=孩子 MuBwd 块(ldb), β=+1@[0x180162800], C=W 行段)`，即 $W(\text{strip行},GW) \mathrel{-}= \Psi\cdot\tilde\mu_{child}^\top$。
   （asm_mbwdupd.asm @0x18003e6fc–e78e、asm_mbwdupdfwd.asm @0x18003ccd6–cd68、asm_updmubwd.asm @0x18003dc1f–dcb1；P2.6b §1.2、§1.4、§4.2）
8. [RE][ASM] **m_bwdupdonly 与 m_bwdupdfwd 行互补**（同一 W 公式，BLAS 完全相同）：Only 处理行 `[0, Pch−1)`（Pch=ceil(Σ孩子 rec+0x8c/bs)），用 MMuCStrips(aux+0x68) strips；Fwd 处理行 `[Pch−1, P8c−1]`（最后孩子行+全部自身行），用 MMuStrips(aux+0x70) strips，行索引 = task/PI_E + Pch−1。Only 有"单孩子多条带"快速路径（NumberOfChildrenInBlock==1 且条带>1 → `UpdateMuBwdOneChildMultipleStrips` 0x3dd80，逐 t 用 kt×kt 补丁代替整块工作缓冲）。plain `MBwdUpd`（0x3e1b0）= 全行范围 `[0,P8c)` 的合并版，Fine 槽表中不单独出现（Wide 版把 Only+Fwd 合并，P2.0a §4.5）（P2.6b §1.5）。
9. [RE][ASM] `m_bwdred`（0x3c140）= yin2013 式(17b)：对每个（孩子子树模态行块 row、自身模态列块 col）任务，输出 FlatBlocksM(aux+0x128) 网格块（dims=aux+0x158 `{rowBase, PN_M, Pch}`，idx=`Pch*col+row`；AllocateRedBuffers 0x4e920 按孩子 rec+0x80 之和分配）：`dgemm('T','N', w,PN_M块,kt, α=+1, A=孩子 MuBwd 块+w 行偏移 (w×kt), B=PhiBuffersM(aux+0xf8) 的 Φᵀ strips, β=(t==0?0:1), C 分片, ldc=行宽)`，即 **$m_{js} = \tilde\mu_{js}\,Z_s$（存转置）**。**自身×自身对角块不在本任务范围**——对角=单位阵由第 9 章 $\sqrt{1/\theta}$ 质量归一保证，与第 11 章实测 "M_c = I + 质量耦合块" 一致（P2.6b §1.6、§4.3）。
10. [ASM] `m_bwdredlast`（0x3bb00）：整函数体被 `CMP dword[Light+0x840],2`（GPU 模式 2）门控，不等直接返回；仅最后一个 item（root）有非零 NumHits（P2.0a AdjustNumHitsLast）。与普通 bwdred 差异：读 PhiBuffersMLast(aux+0x110，源 BlockData+0xb8 phiLast)、输出 PackedM(aux+0x140，dims aux+0x170)、n 维取 rec+0x34(IntSize) 而非 rec+0x80（mode2 下 root 走 PerformRetainedTask(mode==2)：Φlast=单位阵、nkeep=n、IntSize==nModes）；dgemm 与 bwdred 同参。**SMP 运行（cant_20.times 四线程）m_bwdredlast ≈ 0**（P2.6b §1.7）。
11. [RE] `m_cleanup`（0x3e850）= 纯内存释放（SetUsedSize @0x1800d87b0，无 BLAS）：① 本 item factorM(+0x50)（基 li+0x00）：PB×PB packed 网格逐块收缩，对角块置 (n+1)n/2、非对角置 bs·bs；② externalM(+0x90) 与 extTempM(+0xc0)（基 li+0x0c）：PI_E×PN_I 网格全部块收缩为精确块尺寸；③ 每个**直接孩子**的 MuBwd(+0x168)（基 child li+0x48）：按孩子 rec+0x8c×rec+0x38 网格逐块收缩。总内存生命周期：muFwd 由 m_bwdupd(Fwd) 边消费边收缩；MuBwd 由父层消费、m_cleanup 回收（P2.6b §1.8、§4.4）。
12. [RE] `MCleanUpTask::WriteOutOrgM`（0x3ec20）：把 factorM 的 packed 下三角展开成稠密并 `fprintf("%s.m%d")` 逐元素打印（调试口）；xrefs 仅两个数据地址（0x18019e328/0x1801dc2bc）→ 本 build 死代码（P2.6b §1.9）。
13. [INF→[RE+INF 代数]，已结] 数学主线（与第 7 章衔接）：整条链实现 **$M_c = I(\text{对角}) + \sum_{\text{层}} m_c(\text{父子耦合})$**：m_updext 得 $\mathrm{extTempM}=\tilde M_{if}-\Psi^{\top}\tilde M_{ff}$；m_fwdred 得 $\tilde\mu_{self}=\Phi^\top \tilde M^{\top}$；m_bwdupd 得全子树 $\tilde\mu$（自身行=$\tilde M\Phi^\top$，孩子行=孩子 $\tilde\mu$ − Ψ·孩子 $\tilde\mu$）；m_bwdred 把 $\tilde\mu$ 与孩子 $\Phi^\top$ 收缩成父子耦合块 $m_c=(\tilde\mu\cdot Z)^\top$ 存 FlatBlocksM；逐层向上直到 root（P2.6b §1.11）。**符号闭合（P2.5d §1 Q4(d)）**：代入 $\Psi_{cms}=-\Psi$，$\mathrm{extStackM}=\tilde M_{ii}-\tilde M_{if}\Psi-\Psi^{\top}\tilde M_{fi}+\Psi^{\top}\tilde M_{ff}\Psi = \tilde M_{ii}+\tilde M_{if}\Psi_{cms}+\Psi_{cms}^{\top}\tilde M_{fi}+\Psi_{cms}^{\top}\tilde M_{ff}\Psi_{cms}$ = **标准 CMS/AMLS 约化质量 $T^{\top}\tilde M T$（$T=[\Psi_{cms};I]$）的界面×界面块，逐项相等**；Abaqus 用 +Ψ 存储、所有减号在消费点 α=−1；**P2.6a 的 extTempM/externalM 分工读法正确，不存在 P2.5b §5.4 担心的"ΨᵀM_ssΨ 多算一次"**（该怀疑源于 psi=−K⁻¹K 假设，已被推翻）。缩聚质量矩阵的最终组装在第 11 章完成：`AssembleSubtreeMassOperator` 从 mass BM(+0x2f8) + MassCouplingBlockData(+0x2f0) 组装 **$M_c = I + $ 质量耦合块**（P2.8 §1.12）。
14. [RE] mode strips（M/SD/VD）与 Last strips（P2.7 §1.16；P2.6b §3.3；P2.9 §1.13）：
    - EVTask/ExtraTask 尾部 `FormPhiBuffers`(0x7e190)/`FormPhiLastBuffers`(0x7ea90) 按孩子分段记录（Aux+0xe8[child]，4-int 记录）从 phi(+0xb0)/phiLast(+0xb8) 把各孩子 Φ 行段拷入池缓冲，挂 **Aux+0xf8/+0x100/+0x108（M/SD/VD strips）** 与 **Aux+0x110/+0x118/+0x120（Last strips）**；容器由 CreateM/SD/VDModeStrips（0x4f660/0x4f5d0/0x4f610）创建。
    - ModeCheckTask 另建孩子 Φ 列段描述 strips：`Create{MC,SDC,VDC}ModeStrips` → **aux+0x68/+0x90/+0xb8**，供 m/sd/vd_bwdupdonly·bwdred 系收集（第 10 章）。
    - strip 结构（pme_ModeStrip，0x28 字节；FormModeStrips 0x50d70/FormChildModeStrips 0x4f9e0 写、五个 M 任务读）：+0x00 bool（0=自身模态段/1=孩子段）、+0x04=ceil(rec_src+0x50/bs)（Ψ/Φ patch 的 t 上界）、+0x08 rec+0x50 末块宽、+0x0c=ceil(源 ExtSize/bs)、+0x10 源 ExtSize 末块宽、+0x14 孩子序号、+0x18 该孩子内模态块序号、+0x1c 覆盖模态宽 w、+0x20 模态块原始宽、+0x24 全局模态起点。
15. [RE] GPU flops 启发式：MUpdExt flops ≈ `2·NU·(NU+1)·NI/1e9` GFLOP；MStackExt ≈ `2·NI²·(NU+1)`；块内存占用 <0.9×可用显存（`*(Heavy+0x118)+0x18`）时清零。MBwdUpdOnly flops=`2·ΣNI_child·(IntSize+1)·nModes/1e9`（>199 且 5·nSD≤NI 且孩子<11 时按可用内存清零）（P2.6a §1.8；P2.6b §2）。
16. [ASM] **反编译陷阱**：main_tasks.c 中 MBwdUpdFwd 的 `local_198=−0x4010000000000000(−4.0)` 是 Ghidra 栈槽误读；汇编证明 α 槽=[RBP−0x50]←XMM7=[0x180162e30]=**−1.0**（P2.6b §1.2）。

## 8.2 数据结构与字段

- 块管理器偏移见 7.2.1（+0x50 factorM、+0x90 externalM、+0xa8 psi、+0xb0 phi、+0xb8 phiLast、+0xc0 extTempM、+0xe0 extStackM、+0x150 muFwd、+0x168 MuBwd；名字由 create_red_bm.c sprintf 直接证实，P2.6a §1.2、P2.6b §1.10）。**修正 P2.6a §3.2 两处推断**：BlockData+0x128 不是"redM 家族"而是 FactorSDRed（aux 侧同名偏移才是 FlatBlocksM）；phi 网格基 = li+0x18 非 li+0x14（P2.6b §1.10、§5）。
- li 槽位表见 7.2.3；Aux 表见 7.2.4；rec 字段表见 7.2.2。
- 任务对象 `SMAEqsPmeBaseTask`（0x48B）：+0x00 vftable、+0x08 NumHits、+0x0c done、+0x10 前驱倒计数、+0x14 hit-in、+0x18 hit-out、+0x1c UseGpu、+0x20 InGpuQueue、+0x28 NumGFlops、+0x30 Light*、+0x38 Heavy*、+0x40 Aux**（P2.0a §3.1）。
- 输出块形状（行主存储）：muFwd 块=(nModes块 × ExtSize块)；MuBwd 块=(子树模态块 × ExtSize块)；FlatBlocksM 块=(自身模态块 × 孩子子树模态块，ldc=行宽)；PackedM 块=(IntSize块 × 孩子子树模态块)；PhiBuffersM strips[c][GW][t]=Φᵀ 块(模态块 × 孩子dof块)；PsiBuffers patch(c,GW,t)=Ψ 块(ExtSize块 × 孩子界面块)（P2.6b §3.5）。

## 8.3 算法重建（伪代码，行主语义）

```text
# 前置：extTempM(+0xc0)=M̃=M_raw−ΣΨ·FM（m_updext）；psi(+0xa8)=Ψ（k_bwd_psi，第 7 章）；
# phi(+0xb0)=Φ（√(1/θ) 质量归一，第 9 章）；patch/strips 均已按 (c, GW, t) 打包。

8.1 MFwdRed(item, task):                       # yin2013 (16)：μ̃_self = Φᵀ·M̃ᵀ   (0x3f3a0)
  rE=task/PN_M; cM=task%PN_M; N=块高(ExtSize); M=块宽(nModes)
  out=AccessBlock(muFwd, li0c + cM*PI_E + rE, N*M)          # 不 memset
  for t in 0..PI_I-1: kt=(末块?IntSize%:bs)
    A=extTempM[li0c + rE*PI_I + t]  (N×kt)                  # M̃ 块
    B=phi[li18 + cM + t*PN_M]       (M×kt)                  # Φᵀ 块
    dgemm('N','T', N,M,kt, α=+1@[0x180162800], A,kt, B,kt, β=(t==0?0:1), out,N)
  # out(模态,ExtSize_dof) = Φᵀ·M̃ᵀ = (M̃·Φ)ᵀ

8.2 MBwdUpdFwd / MBwdUpdOnly / plain(Fine 不用):   # yin2013 (17c)   (0x3c770/0x3d5f0/0x3e1b0)
  GI=task/PI_E(行, 子树模态); GW=task%PI_E(列, ExtSize)
  W=AccessBlock(MuBwd, li48 + GI*PI_E + GW, M*N); memset0
  for strip in strips行[GI](aux+0x70 MMuStrips 或 +0x68 MMuCStrips):
    if strip.+0x00==0:  # 自身模态段
      拷 muFwd[li0c + modeOrd*PI_E + GW] 的行[gstart..gstart+w) → W 对应行
      SetUsedSize(muFwd, …, w*N)                            # 消费即收缩
    else:
      for e in aux_e0[childOrd][GW]:                        # 5-int {基,列偏,行偏,ncols,len}
        拷 孩子MuBwd[childLi44 + e] 行列窗口 → W 对应行/列
  for t in 0..max(strip.+0x04)-1:
    for strip (孩子段, t<strip.+0x04):
      A=PsiBuffers[childOrd][GW][t] (N×kt)                  # Ψ 块
      B=孩子MuBwd[childLi44(+e) + modeOrd*PI_c + t] + gstart 行偏移
      dgemm('T','N', N,w,kt, α=−1@[0x180162e30], A,kt, B,ldB, β=+1@[0x180162800], W行段,N)
  # Only: 行 ∈ [0,Pch−1)，strips=+0x68，单孩子块走 UpdateMuBwdOneChildMultipleStrips(0x3dd80)
  # Fwd:  行 ∈ [Pch−1,P8c)，strips=+0x70，需 m_fwdred 完成
  # plain: 行 ∈ [0,P8c)（Wide 合并版，Fine 槽表缺席）

8.3 MBwdRed(item, task):                       # yin2013 (17b)：m_c = μ̃·Z（存转置）  (0x3c140)
  row=task/PN_M(孩子子树模态块); col=task%PN_M(自身模态块)
  C=FlatBlocksM[ Pch*col + row ]                            # dims=aux+0x158
  for t in 0..max(strip.+0x04)-1, 逐 strip 列分片 (ldc=Pch块宽):
    if t < strip.+0x04:                                     # 孩子段
      A=孩子MuBwd[childLi44 + modeOrd*PI_c + t]+gstart 行偏移 (w×kt)
      B=PhiBuffersM[childOrd][col][t] (PN_M块×kt)           # Φᵀ 块
      dgemm('T','N', w,PN_M块,kt, α=+1, A,ldA, B,kt, β=(t==0?0:1), C分片,ldc)
  # MBwdRedLast(root, Light+0x840==2 才有函数体)：B=PhiBuffersMLast(+0x110)，
  #   列维改 IntSize 块，输出=PackedM(aux+0x140, dims aux+0x170)

8.4 MCleanUp(item):                            # 无 BLAS，纯 SetUsedSize   (0x3e850)
  for (i,j) in PB×PB packed:  SetUsedSize(factorM, li0+j(j+1)/2+i,
        对角 (n+1)n/2 / 非对角 N行×bs)
  for (GI,GW) in PI_E×PN_I:   SetUsedSize(externalM/extTempM, li0c+GI*PN_I+GW, N*M)
  for child in rec+0x68:      for (r,c) in P8c_c×PI_c:
        SetUsedSize(MuBwd, childLi48 + …, 模态块×ExtSize块)

8.5 MUpdExt / MStackExt：见 8.1 结论 4/5（三段 dgemm / 对称双项堆叠 + MapBlockT 打包回写）。
```

## 8.4 实现要点

1. 复刻顺序：m_clique（可与 k_clique 并行）→ 等 k_bwd_psi → m_updext → m_stackext（释放父 m_clique）；m_fwdred 等 substr_trsm；m_bwdupdonly 等 mode_check + k_bwd_psi + 每子 36+37；m_bwdupdfwd 额外等 m_fwdred；m_bwdred 等 substr_extra；m_cleanup 收口（countdown=12）（P2.0a §4.1；P2.6b §1.1）。
2. 全部 dgemm 的 α/β 只有 −1.0 @0x180162e30 / +1.0 @0x180162800（m_fwdred α=+1、β 首轮 0）；β 首轮 0 兼任清零（muFwd 无 memset）（P2.6b §1.2–1.3）。
3. M 侧不需要任何因子分解/求逆；需要的核心原语只有：packed↔dense 三件套 `pme_MapBlock / MapBlockInPlace / MapBlockT`（0x153000/0x153180/0x153250）、`pme_DmpBlockAssembleNoaux`、blac_dgemm（P2.6a §2、§5）。
4. strip 结构（0x28B）与两张 strips 表（aux+0x68 自孩子段 / aux+0x70 含自身段）是 Only/Fwd 行互补拆分的关键；复刻时按 8.1 结论 14 的字段表构造（P2.6b §3.4）。
5. 内存生命周期：extTempM/externalM 在 m_stackext 消费后由 m_cleanup 收缩；muFwd 边消费边收缩；MuBwd 父层消费后由子层 m_cleanup 回收（P2.6b §1.8）。
6. m_fwdred 的输出 μ̃_self 与孩子段拷贝共用 MuBwd 工作块时，注意行偏移 gstart（strip+0x24 全局模态起点）与孩子 li+0x44/+0x48 的基址差由 aux+0xe0 映射表补偿（P2.6b §6.1 [未知]）。

## 8.5 与其他章的接口

- **输入**：psi(+0xa8) 与 Aux+0xf0 patches（第 7 章 k_bwd_psi）；phi(+0xb0) 与 Φᵀ strips（第 9 章 substr_trsm/ExtraTask 尾部）；factorM(+0x50)（本章 m_clique 装配，M 原始团）；substr_stev/mode_check 的 NumHits 生成（第 9/10 章）。
- **输出**：extStackM(+0xe0) → 父层 m_clique（递归）；FlatBlocksM/PackedM（aux+0x128/+0x140）→ 第 11 章的 MassCouplingBlockData(+0x2f0)/mass BM(+0x2f8)（**搬运函数未定位** [未知]，P2.6b §6.3；`AssembleSubtreeMassOperator`（pme_core_pseudocode.txt:89221）是读方）；mode strips → 第 12 章恢复（stack approach 用孩子 Φ 分段）。
- 与第 15 章对照：m_fwdred/m_bwdupd/m_bwdred 分别对应 yin2013 式 (16)/(17c)/(17b)（P2.6b §1.3–1.6）。

## 8.6 未解决问题

1. **已结（P2.5d §1 Q4(b)/(d)）**：extTempM/externalM 分工按 P2.6a 原读法成立——externalM(+0x90) 保留原始 $\tilde M_{if}$（interface×front）、extTempM(+0xc0) 被三段 dgemm 更新为 $\tilde M_{if}-\Psi^{\top}\tilde M_{ff}$；最终 $\mathrm{extStackM}=\tilde M_{ii}-\tilde M_{if}\Psi-\Psi^{\top}\tilde M_{fi}+\Psi^{\top}\tilde M_{ff}\Psi$ = 标准 CMS 的 $T^{\top}\tilde MT$。P2.5b §5.4"ΨᵀM_ssΨ 多算一次"的怀疑撤销（它源于 psi=−K⁻¹K 假设，已被 P2.5d Q1 推翻）。
2. **已结**：m_fwdred 转置标志按 [ASM] 版（'N','T'，[RBP+0xe8]=0x4e、[RBP+0xf0]=0x54）为准——主控已抽查 asm_mfwdred.asm（核对清单 C23：'N','T'，α=+1.0）；P2.6a §4.4 的 ('T','N') 反编译读法作废，行主乘积语义两者一致（muFwd=ΦᵀM̃ᵀ）。
3. [未知] NumHits 公式中 nh[] 索引与 rec 偏移的对应（P2.0a §6.6）：m_fwdred=nh[0]·nh[3]、m_bwdupdonly=nh[12]·nh[0]，P2.0a 只给出偏移清单（0x34/0x38/0x3c/0x80/0x84/0x88/0x8c/0x90/0x94/0x98/0x9c/0xa0，[9..11] 为差值）而未逐项定名；P2.6b 的网格读数（muFwd 行方向=ExtSize）暗示 nh[0] 应对应 ExtSize 列块数，与清单顺序矛盾。建议反编译 `SMAEqsPmeBaseTask::NumHits`(0x31ed0) 逐项核对。
4. [未知] aux+0xe0（孩子 MuBwd 块映射表）与 aux+0xe8（Ψ/Φ 块描述表）的构建函数；MBwdUpd 的 B 基址用 child li+0x44 而写方用 li+0x48，差值补偿函数未定位：建议 batch_decompile [0x4f2b0(ComputeAssembleInfo), 0x50010(FormChildrenFrontArray), 0x4f490(ComputeStrips)]（P2.6b §6.1）。
5. **已结（P2.3c §1 Q1-b，[ASM]）**：rec+0x50 的写入者 = `CreateStructure` @0x18009a0be，语义 = 该 SN 的 front 中落在父 SN 列区间内的权 Σ（对父界面的 dof 数，根恒 0；`CMP R15D,EDX; CMOVGE` 回退）。P2.6b 的用法读法（FormPsiBuffers/strips 的条带数）与之相容；P2.9b 的"子排序信息"措辞作废。
6. [未知] FlatBlocksM/PackedM → MassCouplingBlockData(Heavy?+0x2f0)/mass BM(+0x2f8) 的搬运函数：建议 xrefs +0x2f0 写点或反编译 `pme_SMPAmsEigenSolver::Solve` 内 SetupSuperstructure 段（P2.6b §6.3）。
7. [未知] plain MBwdUpd(0x3e1b0) 只在 Wide/GPU 路径使用的分支条件：查 `SMAEqsPmeItemManagerWide::Init`(0x31600) 任务表与 Heavy+0x40 写点（P2.6b §6.4）。
8. [未知] m_stackext 的 AssembleNoaux 源列表内容：追 `SMAEqsPmeMCliqueTask::CreateAux` 与 `SMAEqsPmeSmpAuxData` 初始化函数（P2.6a §6.2）。
9. **已按裁决更正的原说法**：① P2.6a §3.4 "+0x14=phi 基（MFwdRed）" → li+0x18；"+0x3c=muFwd 基" → li+0x3c≡li+0x0c（同步累加），muFwd 基就是 li+0x0c；"muFwd 由 MFwdRed 写、MBwdRed 读" → 消费方是 MBwdUpdFwd/MBwdUpd（P2.6b §5）；② P2.6a §3.3 "+0x34=NU、+0x38=NI" → 按 P2.6b/P2.7 裁决 +0x34=IntSize、+0x38=ExtSize（7.2.2 表）；③ P2.6a §3.2 BlockData+0x128 语义 → FactorSDRed（aux 侧 +0x128 才是 FlatBlocksM）；④ MBwdUpdFwd α=−4.0（反编译字面量） → 汇编证明 −1.0。

---

# 第 9 章 局部特征问题与截断（子结构级）

## 9.1 本章结论

**Q1 组织（EVTask / EvpTask / Wide vs Fine）**

1. [RE] 任务基类字段（EVTask ctor 0x2f4b0）：+0x30=pme_AmsDataLight*、+0x38=pme_AmsDataHeavy*、+0x40=SMAEqsPmeSMPAuxData**（每 item 一个）；ctor 只存指针，Light 由 `pme_AmsDataLight::ctor`(0x9afb0) 用 pme_SolverParameters 构造（P2.7 Q1）。
2. [RE] `pme_AmsDataLight` 关键字段（ctor + 访问器 acc_enh_red.c）：+0x4=块大小（ABA_PAMS_BLOCK_SIZE，默认 0x90=144）；+0x1=SP+2 字节（`EnhancedReduction()`，同时是 PerformTask 选 ZeroShift 的开关）；+0x2=(SP+0x60 shift==0) 标志（门控 SPC_SingularDofs）；+0x28=DistLimit=SP+0xa0（FindSubstrCutoffValue 的工作量阈值，`.ams` 的 "subtree target size 3000"）；+0x2c=ABA_PAMS_ROOT_FACTOR_M 标志（FlattenL/FlattenM 的 K/M 角色互换条件之一）；+0x830=−(SP+0x78)；+0x838=ROOT_SHIFT=SP+0x90（ABA_PAMS_ROOT_SHIFT 可覆盖）；+0x840=mode=SP+0xa8；+0x844=ABA_PAMS_VERBOSE；+0x848=ABA_DYN_DIAGNOSTICS 打开的 `<job>.ams` FILE*（P2.7 §1.2）。
3. [RE] 任务组织（**已按 P2.9b §1 Q3 更正**）：普通频率分析跑 Fine 管理器 54 槽中的**槽 8–14 七个分 stage 任务**（Sygst/Sytrd/Stev/Ormtr/Trsm/Extra/Clean，本节 Q2）；单体 `SMAEqsPmeSubstrEVTask`/`SMAEqsPmeSubstrEvpTask` **不在 54 槽中、两个 DLL 都没有创建点（EVTask ctor 0x2f4b0 在 PmeCore 内无调用者、StaCore 符号搜索无命中），是未接线代码**——P2.0a "Wide 槽 2 = substr_ev" 只是 .times 的名字表槽位，没有对应的任务对象被创建。EVTask 的 `PerformTask`(0x800a0) 等函数体分析仍有效（ICF 折叠共享代码），但其门控结论应移植到对应分 stage 任务（P2.9b §5.3）。普通路径求解门控：`rec+4!=0 && (rec+0x7c>0 || rec+0x78>0 || rec+3!=0)` 才调 FlattenL+FlattenM→SolveEigenProblem(item,tid,cut,0.0,L,M,&nkeep,false)；随后**无条件** UpdateTreeData + CreateM/SD/VDModeStrips + AllocatePhiBuffers/RedBuffers + FormPhiBuffers（P2.7 §1.3–1.4）。`SMAEqsPmeSmpTaskScheduler::CpuEvpTask`（0x180078cb0）是稠密特征求解器的自测试例程（new n² 缓冲 + `pme_DenseStdEigenSolver` + "***ERROR: TESTING DENSE STANDARD EIGENSOLVER WAS FAILED"），不是 EVTask 的调度者（P2.9b §1 Q3）。
4. [RE] EvpTask（0x82810–0x82b70 区域，仅 7 个独立函数，其余与 EVTask/Extra/Clean ICF 折叠）：PerformTask 按 `rec+4==0`→PerformRetainedTask(mode=Light+0x840) 否则 PerformNormalTask。PerformNormalTask(0x81ff0) 与 EVTask 版差异：门控只有 `rec+0x78+rec+0x7c!=0`；A=FlattenFactor(σ==0?S+0x38:S+0x48)，B=FlattenMatrix(S+0x50)；nsingular>0 时 SPC_SingularDofs 后调 7 参 SolveEigenProblem（无 bool 模式参，恒取 λ=|1/θ−shift| 分支）；σ≠0 时调 CleanUpFactorEvp。PerformRetainedTask(0x82240)：mode==1→AllocEV(n)+EV 清零+Φ=单位阵(+0xb0)+nkeep=n；mode==2→完整求解（A=+0x48 因子、B=+0x70 子生成 M 团、shift=rec+0x28）+Φlast=单位阵(+0xb8)+Last strips。**"EvpTask 由哪个管理器实例化"已结（P2.9b §1 Q3）：没有管理器实例化它**——Fine TaskManager 54 槽不含 EVTask/EvpTask、两个 DLL 无创建点，EvpTask 与 EVTask 同为未接线代码；其函数体结论按"该类存在但未在本 build 调度"处理（P2.7 §1.6、§6.3）。
5. [RE] 结果存放：特征值 λ 数组由 `AllocEV`(0x6faa0) 从 S+0x238 的 CAMPool 分配，指针存 **S+0x208[item]**；Φ（√(1/θ) 缩放 + L⁻ᵀ 回代后）写 **S+0xb0(phi)**（Φ-last S+0xb8），块基址 = ItemOffsets(S+0x1f0)[item] 的 +0x10 起 16 字节；保留个数 nkeep 经 UpdateTreeData 写 rec+0x80 等（见结论 12）；Heavy+0xb0 累计全局已求模态数（P2.7 Q3）。

**Q2 Fine 管线七步（substr_sygst → sytrd → stev → ormtr → trsm → extra → clean）**

6. [RE] 依赖与实例粒度（P2.0a §4.1 表 a）：`substr_sygst`（槽 8，countdown=4，前驱=m_clique、k_factor、sturm_check、ksh_factor，NumHits=tri(p4)/2）→ `substr_sytrd`（槽 9，cd=1，NumHits=1）→ `substr_stev`（槽 10，cd=nchild+1，前驱=sytrd+每子 stev；**生成者任务**）→ `substr_ormtr`（槽 11，cd=1，NumHits 运行时=nh[3]）→ `substr_trsm`（槽 12，cd=1，NumHits=nh[3]）→ `substr_extra`（槽 13，cd=3，前驱=stev、ormtr、trsm，NumHits=1）→ `substr_clean`（槽 14，cd=6，前驱=ksh_factor、sygst、sytrd、stev、ormtr、trsm，NumHits=1）。sygst/sytrd/ormtr（类型 8/9/11）是 Magma 任务，只能被 threadId==nCPU 的 Magma 线程取走（P2.0a §4.2）。stev 最后实例完成触发 `AdjustNumHits`（0x88800）：ormtr=trsm=nh[3]；m/sd/vd_fwdred=nh[0]·nh[3/4/5]；m/sd/vd_bwdupdfwd=(nh[3/4/5]+1)·nh[0]；m/sd/vd_bwdred=nh[9/10/11]·nh[3/4/5]；rhs_fwdred=nh[1]·nh[3]；最后 item 另设 bwdredlast（nh[12/13/14]·nh[0]）（P2.0a §4.4）。
7. [RE] **sygst**（SygstTask::PerformTask 0x854f0）：跳过条件 `rec+0x78+rec+0x7c==0 || (rec+4==0 && mode∈{1,2})`。因子来源 BM = `rec+0x28(σ)==0 ? S+0x38（k_factor 的 K）: S+0x48（k_sh_factor 的 K+σM）`；M 来源 BM = S+0x50（S+0x70 子生成分支被反编译布尔折叠，实际是否可达 [未知]，P2.7 §6.2）。按列块条带把因子列块经 TMapR2R/TMapT2R 展平成稠密工作缓冲，对后续块做 `dsyr2k('L','N',α=−1,β=1)` / `dgemm('N'/'T',α=−1,β=1)` / `dsymm('R','L',α=−0.5/−1…)` / `dtrsm('R','L','T','N',…)` 更新，最后对对角块调 `blac_dsygst(ITYPE=1, UPLO='L', m, StdA块, m, 工作缓冲(=chol因子块), m)`。即 **dsygst 的 A 槽 = 约化质量阵 StdA（ΨᵀMΨ），B 槽 = chol(K̃+σM) 的下三角因子**（写作约定 §4 第 10 条；σ==0 时 B 来自 k_factor 的 K，σ≠0 时来自 k_sh_factor）。对角块先 SPC_TrivialEqns（0x86240：A_ii==0 且 B_ii==0→B_ii=1e36、A_ii=1.0）、Light+2 时再 SPC_SingularDofs（0x86360：奇异物局部 dof 处 B 对角=1e36）（P2.7 §1.8）。
8. [RE] **sytrd**（0x86eb0）：门控 `rec+0x78+rec+0x7c!=0 && !(rec+4==0&&mode==1)`。`FlattenStdAMatrix` 用 `dlacpy('A',…)` 把打包块（BM S+0x08）展平成稠密 n×n（写入 S+0x18 每 item 稠密块），`blac_dsytrd('L', n, A, n, d, e, tau, work, lwork=max(20,bs)·n)`，d/e/tau 写 S+0x20（每 item 3n）；尾部对 S+0x10 各打包块 SetUsedSize。dormtr 所需 Householder 向量保留在 +0x18 稠密块下三角（P2.7 §1.9）。
9. [RE] **stev**（StevTask::PerformTask 0x84a70）：`rec+0x78+rec+0x7c==0`→UpdateTreeData(item,0) 返回；`rec+4==0&&mode==1`→AllocEV(item,n)+EV 清零+UpdateTreeData(item,n)。否则从 S+0x20 读 d（+0）与 e（+n），σ=rec+0x28、cut=`FindSubstrCutoffValue`（StevTask 版 0x840b0，取 rec+0x20 分支时置 rec+6=1），`lo=(cut==0)?1e-36:1/(cut+σ)`、`hi=1e36`，`blac_dstevr(JOBZ='V', RANGE='A', n, d, e, lo, hi, IL=1, IU=n, abstol=2·dlamch('S'), …)`（omn_disable/enableFPE 包裹）。**RANGE='A' 下 VL/VU 不被 LAPACK 使用——保留 θ∈[lo,hi] 是解后手工过滤**（写作约定 §4 第 10 条）。keep=过滤数；Heavy+0xb0+=keep；UpdateTreeData(item,keep)；AllocEV(item,keep)；`EV[i]=|1/θ−σ|`，列向量×`sqrt(1/θ)`；`SelectiveSortEigenSolution` 升序排（dswap 换列）；Z 分块 `dlacpy('A')` 写入 S+0x28（P2.7 §1.10）。
10. [RE] **ormtr**（0x83c70）：门控 `rec+0x80!=0 && !(rec+4==0&&mode==1)`；按列条带从 S+0x28 收集 Z 列片，`blac_dormtr(SIDE='L', UPLO='L', TRANS='N', n, ncols, V=S+0x18, ldv=n, tau=S+0x20+2n, C, ldc=n)`（asm_sep.asm 同参确认），结果写 S+0x30（P2.7 §1.11）。
11. [RE] **trsm**（0x87510）：门控同 ormtr；`FlattenFactor(σ==0?S+0x38:S+0x48)` 重建 **L·diag(√|D|)**（把逐点 LDLᵀ 的 D 开平方乘回 L，负 D 取 |D|——符号丢失，依赖 K̃+σM 实际正定）；rec+8≠0 且 Light+2 时对奇异局部 dof 把 L 对角置 1e36（TrsmTask 版 SPC_SingularDofs 0x87a50）；从 S+0x30 收集 Z，`blac_dtrsm('L','L','T','N', n, ncols, 1.0, L, n, Z, n)` → **$Z\leftarrow L^{-\top}Z$**（回代 φ=L⁻ᵀx），写 **S+0xb0(phi)**（P2.7 §1.12、§5.3）。
12. [RE] **extra**（0x83410）：对 rec+4==0 的 item 写单位阵 Φ（mode==1→S+0xb0，块基址=ItemOffsets[item] 第 3 个 int(+0x18)；mode==2→S+0xb8，基址 0），然后做与 EVTask 尾部完全相同的 strips/Allocate*/FormPhiBuffers；mode==2 追加 MLast/SDLast/VDLast strips + AllocatePhiLastBuffers/RedLastBuffers + FormPhiLastBuffers（P2.7 §1.13）。
13. [RE] **clean**（0x7cd10）：σ=rec+0x28≠0→对 S+0x48 各块 SetUsedSize 收缩回打包三角形（`CleanUpFactorEvp` 0x7cb10 = EVTask::CleanUpKSh）；rec+8≠0→Free(rec+0x10)（pool 0x1f）；`(rec+0x78+rec+0x7c!=0) && !(rec+4==0&&mode∈{1,2})`→SetUsedSize(S+0x18,n²)、SetUsedSize(S+0x20,3n)（`CleanUpStdQT` 0x7cc90，释放稠密 StdA 与 StdT）（P2.7 §1.14）。
14. [RE] 单体 `EVTask::SolveEigenProblem`（0x80760，A1 已核、asm_sep.asm 复核）与七步管线等价：`dsygst(ITYPE=1,'L',n, B槽=FlattenM结果, lda, B槽2=FlattenL结果, ldb)`——**LAPACK 的 A 实参=质量阵 M（FlattenM），B 实参=chol(K̃+σM)（FlattenL/FlattenKSh+dpotrf）**（形参名与 LAPACK 槽位相反，勿搞反）；`dsytrd('L')`→`dstevr('V','A',…,abstol=2·dlamch('S'))`→手工过滤→`dormtr('L','L','N')`→`dtrsm('L','L','T','N')`（Z←L⁻ᵀZ）→Z 写 +0xb0。bool=false 恒取 λ=|1/θ−shift|；true 分支取 λ=θ/(θ·shift+1)、向量×sqrt(θ)（EvpTask 7 参版无此分支）。移位量是形参 `param_4`：下界 = `1/(cut+shift)`（cut=0 时取 1e-36）、上界 1e36、回代 `λ = |1/θ − shift|`。**函数体内没有任何对 Light+0x838 的引用**（主控核对 `A1_cutoffs/solve_eigen_problem_c.c` 全文，`0x838` 零命中），所以 shift 完全由调用者决定：普通路径调用传 shift=0.0、ZeroShift 传 σ；ROOT_SHIFT（Light+0x838）只有 dead code `PerformEnhancedTask` 会当 shift 传进来。A1 §1.11 写的“shift = `*(double*)(*(this+0x30)+0x838)`”把调用者读 ROOT_SHIFT 的位置误记成了函数内部，以 P2.7 的调用点分析为准（P2.7 §1.15、§4；A1 §1.11 勘误）。

**Q3 截断值的分发（A1）**

15. [RE][ASM] `ApplyClassicCutoffs`（pme_AmsDataHeavy 成员，0x98980；唯一调用者=Heavy ctor 0x97f10）对每条记录 i（步长 0xa8，基址 *(Heavy+0x20)，条数 n=Heavy+0x58=pme_SymbolicFactor+0x2c）：
    - `rec+0x18` = (`rec+0x30` 字节≠0) ? `SP+0x98` : `SP+0x78`（MOVSD）；`rec+0x20` = `SP+0x88`（原始 8 字节拷贝）；`rec+0x3` = 0。
    - 仅当 `Heavy+0x5c`（=pme_SymbolicFactor+0x30，模式开关）>0 时追加两组覆盖分支：flagArr[i]≠0（flagArr=*(u8**)(pme_SymbolicFactor+0x68)）→ `rec+0x18=rec+0x20=0.0`、`rec+0x3=1`；否则若 j=intArr[i]（intArr=*(int**)(pme_AmsSymbolicFactor+0x58)）满足 0<j<n 且 flagArr[j]≠0 → `rec+0x18=rec+0x20=SP+0x80`。
    - 末尾收尾扫描：Light+0x1 字节≠0 时，对所有 i：intArr[i] 越界（<0 或 ≥n）→ `rec+0x5=1`（孤儿父标记）。
    - Classic 只做常量搬运，无乘法/开方（A1 §1.3–1.5、§4）。
16. [RE] λ 域常量的生成（StaCore `std_pamsDriver`，P2.1b §1.5）：记 $dVar9=(2\pi f_{\max})^2+\beta$（ω 域），则 `SP+0x78 = cutoff1²·dVar9`、`SP+0x98 = (cutoff1·FCA)²·dVar9`（无声学 dof 时 FCA=1，等于 +0x78）、`SP+0x80 = last_cutoff²·dVar9`（last_cutoff 先取整 `(double)(int)`，同一值写 SP+0x20）、`SP+0x88 = (0.6·cutoff1·FCA)²·dVar9`、`SP+0x90 = min(dVar9, 10.0)`（β==0 且 local_254c==0 时上限改 2.0）；存在声学 dof（SP+0xac≠0）时 cutoff1/2/3 与 0.6cutoff1 再乘声学因子 SP+0xb0。
17. [RE][ASM] Enhanced 截断（内联于 Heavy ctor，由 `ABA_PAMS_ENHANCED_REDUCTION` 门控；standalone `ApplyEnhancedCutoffs`(0x98f40) 无调用者）：`Heavy+0x78=1`；C=`ABA_PAMS_ENHANCED_CUTOFF` atof 否则 **50.0**（0x18016ba38=0x4049000000000000）；level=`ABA_PAMS_ENHANCED_LEVEL` atoi 否则 **3**；`Heavy+0x80=C`、`+0x88=level`；$\omega^2_{enh}=((f\cdot 4\pi^2\cdot f)+\mathrm{shift})\cdot C^2$（4π²=39.47841760435743 @0x18016ba30，f=SP+0x8，shift=SP+0x60）；对每条记录 `rec+0x5c(level) ≤ level` 才写 `rec+0x18=rec+0x20=ω²enh`。与 Classic 的关系是**先后顺序覆盖**而非互斥（A1 §1.6–1.8）。
18. [RE] 消费点：`FindSubstrCutoffValue`（EVTask/EvpTask 版 ICF 折叠 0x7d3a0；StevTask 版 0x840b0）：子树工作量 $\sum_{c\in children} rec_c{+0x8c}$ **严格 <** `Light+0x28`（DistLimit=SP+0xa0，默认/强制 3000）→ 返回 `rec+0x18`，否则 `rec+0x20`；StevTask 版在大截断分支另置 `rec+6=1`。最终语义在 SolveEigenProblem：`cut==0` → 下界 1e-36（等效不截断），否则下界 = `1/(cut+shift)`，上界 1e36；dstevr 求 $\tilde\lambda=1/(\lambda+\sigma)$ 后保留 $\tilde\lambda\in[下界,1e36]$，**保留条件等价于 λ ≤ cut（含等号）**（A1 §1.10–1.11；P2.9 §1.15）。

**Q4 UpdateTreeData / 失败处理 / dead code**

19. [RE] `UpdateTreeData`（0x81310）写回字段：nkeep→`rec+0x80`（自身）；`rec+0x8c = Σ_child rec+0x8c + nkeep`（子树累计）；rec byte0≠0（有 SD）→ rec+0x84/+0x90；rec byte1≠0（有 VD）→ rec+0x88/+0x94；Heavy+0xb0 为全局已求模态计数器（在 stev 中 +=keep）（P2.7 §1.16、§3）。
20. [RE] `FindGoodShiftValue`（EVTask 版 0x7cf90；SturmCheckTask 版 0x7b3c0）：dmax=max|K_ii|；tol=1e-9·dmax（0x18016a390=0x3E112E0BE826D695）；若所有 i 满足 K_ii≤tol 且 M_ii≤0 → 返回 0；否则返回 **Σ(K_ii/M_ii)/N**，只统计 K_ii>tol 且 M_ii>0 且比值>0.1（0x18016ac08）的项（P2.7 §1.21）。
21. [RE] 失败处理：**无 LAPACK info 重试**。ZeroShift/SubGen/Enhanced 路径 `blac_dpotrf` 返回 info≠0 → `pme_AmsReductionExceptions::AddNegativePivotError(rec+0x54+info, tid)`（rec+0x54 = item 全局 dof 基址，**已由 P2.3c [ASM] @0x180099f6f 结案**，"FE 算子寻径 id"读法作废）；dsygst/dsytrd/dstevr 的 info 未检查；dstevr 包裹 omn_disable/enableFPE。ZeroShift 路径的"重试"= FindGoodShiftValue 选 σ + `daxpy(A:=K+σ·M)` + 对角 1e36 补丁后再 dpotrf（P2.7 §1.24）。
22. [RE] **dead code 单列**（本 build 内无代码调用者，仅数据表引用）：`EVTask::PerformEnhancedTask`（0x7f380；地址出现在数据表 0x18018a778/0x18018a788/0x18019d664/0x1801de2fc，32 位 RVA 表+CFG 表）；`PerformNormalTask` 独立副本（0x7f640）；命名 ctor（SturmCheck 0x2b610 / SturmFactor 0x2b680 / ModeCheck 0x2ae30，第 10 章）。PerformEnhancedTask 与普通路径的差异（供参考，不实现）：解门控额外含 rec+5（孤儿父）；shift = (nsingular>0 || rec+5) ? ROOT_SHIFT(Light+0x838) : 0；nsingular>0 时 A=FlattenKSh(+0x48)+对角 0→1e36 补丁+`blac_dpotrf`（不再用 FindGoodShiftValue/重定移位），否则 A=FlattenL(+0x38)；orphan 时跳过 CleanUpFactorEvp；其余与普通路径相同（P2.7 §1.5、Q6）。

**Q5 `.ams` 逐超节点表（列定义按写作约定 §4 第 7 条）**

23. [ASM] 表头字符串 0x180164300 唯一 xref=`SMAEqsPmeDbgPrintItemStruct`(0x21910)，唯一调用者=`pme_AmsDataHeavy::ExitDebugPrintout`(0x9ab50)：门控 `Light+0x848!=0(ABA_DYN_DIAGNOSTICS) && Light+0x844>0(ABA_PAMS_VERBOSE)` 打第一张表；随后无条件打 `SMAEqsPmeDbgPrintItemStruct2`(0x21760)；ABA_PAMS_PRINT_{MRED,KRED,SDRED,VDRED,RHSRED,PSI} 触发各矩阵转储（P2.7 §1.18）。
24. [ASM] 表 1 列→字段（行基址=records+8+i·0xa8）：sID=i；IntSize=rec+0x34；ExtSize=rec+0x38；Level=rec+0x5c；**FillIn=常量 1.0**（0x180162800 字节 `f03f`，占位列恒 1.00）；**nModes=rec+0x80**；**nNeg=rec+0x78**；**nSing=rec+0x7c**；**"nSPCs"列实为 rec+0x08**（奇异局部 dof 数，不是固定 dof 数）；acoustic=字节 rec+0x30；当 rec+0x80≠rec+0x78 追加打印 " Possible Sturm sequence problem!"（0x180164370）。表 2（DbgPrintItemStruct2）列：sID/IntSize/ExtSize/Level/nModes/nNeg/nSing/nSPCs/**cutoffD(rec+6)**/acoustic（P2.7 §1.19；P2.9 §1.10）。
25. [实测] 旁证：`P2_1b_operator_shift/exp/sblk_beta2.ams`（solid_blk）逐行 `nModes = IntSize − 该超节点内固定 dof 数`（198 个固定 dof 分布在 sID 2/3/7/8/10）且 `nModes==nNeg`；解析器命名 `nSPCs` 的列（rec+0x08）恒 0（P2.1b §3）。

## 9.2 数据结构与字段

- task/Light/rec/S/Aux 字段：见 7.2 各表；本层新增 S 槽位：+0x08/+0x10 打包约化阵、+0x18 稠密 StdA/H、+0x20 StdT(3n)、+0x28 StdQ、+0x30 dormtr 后 Z、+0xb0 phi、+0xb8 phiLast、+0x208 EV 指针、+0x238 EV pool（P2.7 §3）。
- 常量 [ASM/RE]：1e-9=0x18016a390；0.1=0x18016ac08；2.0=0x18016ac20；FillIn 常量 1.0=0x180162800；0x476812f9cf7920e3≈1e36（EvpTask SPC）；1e-36/1e36/0.5 为反编译立即数；4π²=0x18016ba30；50.0=0x18016ba38（P2.7 §3；A1 §3）。
- `pme_SolverParameters` 被本层读取的偏移：+0x08 fmax、+0x10 fmin、+0x18 cutoff1、+0x30 cutoff2（branch factor）、+0x38 cutoff3（subtree factor）、+0x40 =0.6·cutoff1（distil factor）、+0x60 β、+0x78/+0x80/+0x88/+0x98 λ 域截断常量、+0x90 ROOT_SHIFT、+0xa0 DistLimit、+0xa2/+0xa8（Light+1/+0x840 的来源）、+0xac 声学计数、+0xb0 声学因子（P2.7 §3；A1 §3；P2.1b §1.5）。

## 9.3 算法重建（伪代码）

```text
# ===== 单体路径（EVTask::PerformTask 0x800a0；mode=Light+0x840）=====   (P2.7 §4)
# 注意：EVTask/EvpTask 是未接线代码（P2.9b §1 Q3）；普通频率分析跑下面 Fine 七步管线，此段仅作等价参照。
if mode==0:
    if Light[+1]:  return PerformZeroShiftNormalTask(...)          # 增强归约开关
    cut = FindSubstrCutoffValue(item)      # Σchild(+0x8c) < Light+0x28 ? rec+0x18 : rec+0x20
    if rec[+4] && (rec+0x7c>0 || rec+0x78>0 || rec[+3]):
        A = FlattenL(item,tid)        # S+0x38 K → L·diag(√|D|)（孤儿&&Light+0x2c==1 时读 S+0x50）
        B = FlattenM(item,tid)        # S+0x50 M（孤儿&&Light+0x2c==1 时读 S+0x38）
        SolveEigenProblem(item,tid,cut,0.0,A,B,&nkeep,false)
UpdateTreeData(item,nkeep); strips(); AllocatePhi/Red(); FormPhiBuffers()
# mode!=0: rec[+4]? SubGenNormal(=ZeroShift 但 shift=ROOT_SHIFT、无 FindGoodShiftValue)
#          : SubGenRetained(mode==1: Φ=I, EV=0, nkeep=n; mode==2: A=FlattenL(S+0x48),
#                           B=FlattenMLast(S+0x70), shift=rec+0x28, Φlast=I)

# ===== SolveEigenProblem(item,tid,cut,shift, A=chol(K̃+σM), B=M, &nkeep, bool) =====  (0x80760)
n = rec+0x34
blac_dsygst(ITYPE=1,'L',n, B, n, A, n)     # B(M) ← L_A⁻¹·B·L_A⁻ᵀ；A(因子) 槽被覆写
blac_dsytrd('L',n,B,n, d,e,tau,work,lwork=max(20,bs)·n)
lo = (cut==0) ? 1e-36 : 1/(cut+shift);  hi=1e36;  if(bool) lo=1e-36
abstol = 2*dlamch('S')                     # omn_disableFPE … enableFPE 包裹
blac_dstevr('V','A',n,d,e,lo,hi,1,n,abstol, m,W,Z,ldz,isuppz,…)   # RANGE='A'：VL/VU 不生效
nkeep = #{θ∈[lo,hi]};  AllocEV(item,nkeep); EV=S+0x208[item]
for θ_i: if lo≤θ≤hi: EV[k]=|1/θ−shift|（bool: θ/(θ·shift+1)）
                  Zcol_k = sqrt(1/θ)·Zcol_i（bool: sqrt(θ)）
SelectiveSortEigenSolution(nkeep,EV,Z,n)   # 升序，dswap 换列
blac_dormtr('L','L','N',n,nkeep,B,n,tau,Z,n,…)
blac_dtrsm('L','L','T','N',n,nkeep,1.0,A,n,Z,n)   # Z ← A⁻ᵀ·Z
write Z blocks → S+0xb0 at ItemOffsets[item](+0x10);  Heavy+0xb0 += nkeep

# ===== ZeroShift 变体（Light+1≠0）=====
M = FlattenM(item); A = FlattenKSh(item)   # S+0x48（ZeroShift 模式存未分解 K）
σ = FindGoodShiftValue(n, A_diag, M_diag)  # Σ(K_ii/M_ii)/N，条件见 9.1 结论 20
daxpy(n·n, σ, M, 1, A, 1)                  # A := K + σ·M
A_ii=1e36 where A_ii==0∧M_ii==0; A[dof,dof]=1e36 ∀dof∈rec+0x10（之后 Free）
dpotrf('L',n,A,n,info); info≠0 → AddNegativePivotError(rec+0x54+info,tid)
SolveEigenProblem(item,tid,cut,σ,A,M,&nkeep,false)

# ===== Fine 七步管线（每 item；依赖见 9.1 结论 6）=====
sygst:  StdA_blk ← dsyr2k('L','N',−1,1)/dgemm('N'/'T',−1,1)/dsymm('R','L',−0.5/−1)/dtrsm('R','L','T','N')
        对角块: SPC_TrivialEqns(A_ii==0∧B_ii==0→B_ii=1e36,A_ii=1);
                (Light+2) SPC_SingularDofs: B_ii=1e36@奇异dof;
                blac_dsygst(1,'L',m,StdA_blk,m,chol_blk,m)     # A槽=M 侧, B槽=chol(K̃+σM)
sytrd:  dense(+0x18) ← dlacpy(打包+0x08); dsytrd('L',n,dense,n, d,e,tau→+0x20); shrink +0x10
stev :  d=+0x20(+0), e=+0x20(+n); cut=FindSubstrCutoffValue(取 rec+0x20 时 rec+6=1);
        lo=(cut==0)?1e-36:1/(cut+σ); hi=1e36;
        dstevr('V','A',n,d,e,lo,hi,1,n,abstol=2·dlamch('S')) → keep/EV=|1/θ−σ|/Z×√(1/θ)/排序 → +0x28
ormtr:  dormtr('L','L','N',…,V=+0x18,tau=+0x20+2n, Z(+0x28)→+0x30)
trsm :  L=FlattenFactor(σ==0?+0x38:+0x48); 奇异dof→L_ii=1e36;
        dtrsm('L','L','T','N') Z←L⁻ᵀZ → +0xb0
extra:  rec+4==0: Φ=I(+0xb0/+0xb8); strips+FormPhi(Last)
clean:  shrink +0x48(σ≠0); Free 奇异dof数组(rec+8≠0); shrink +0x18/+0x20

# ===== ApplyClassicCutoffs（Heavy ctor 内调用一次）=====     (A1 §4; 0x98980)
for i in 0..n-1:
    r=cutA_18 = (rec.byte_30!=0) ? SP.d_98 : SP.d_78
    r=cutB_20 = SP.d_88;  r.flag_03 = 0
    if (SF.pSymFct+0x30 对应的 Heavy+0x5c) > 0:
        if flags[i] != 0:                       cutA=cutB=0.0; flag_03=1
        elif 0 < j=iarr[i] < n and flags[j]!=0: cutA=cutB=SP.d_80
if (Light.byte_01 != 0): ∀i: iarr[i] 越界 → rec.flag_05 = 1
# （可选，ABA_PAMS_ENHANCED_REDUCTION 时随后覆盖：rec.level_5c ≤ level → cutA=cutB=((2πf)²+β)·C²）
```

## 9.4 实现要点

1. 七步管线每步的门控与维度（n=rec+0x34，ncols=本条带 Z 列块宽）都在 9.1 结论 6–13；复刻时把"跳过条件"逐条实现，特别是 mode==1（SubGenRetained：Φ=I、EV=0、nkeep=n）与 rec+4==0（extra 写单位阵）两条旁路。
2. **dsygst 的槽位极易搞反**：LAPACK `dsygst(ITYPE=1, UPLO, n, A, lda, B, ldb)` 中 A=被变换的质量阵、B=chol 因子（ITYPE=1 求 $L_B^{-1}AL_B^{-\top}$）；本实现的函数形参 A=因子、B=质量（P2.7 §5.3"推翻风险提示"）。
3. 截断是**解后手工过滤**：dstevr 用 RANGE='A' 全谱返回，lo/hi 不进 LAPACK；keep=#{θ∈[lo,hi]}；λ=|1/θ−σ| 是 ω=λ+β 量（第 3 章）；lo=1/(cut+σ) 的等价保留条件是 ω≤cut（A1 §1.11）。
4. 截断值两档的意义：rec+0x18（λ1=cutoff1²·λmax 域常量）用于小子树（工作量<3000）；rec+0x20（λ2=(0.6·cutoff1)²·λmax，更小）用于大子树，且置 rec+6=1（cutoffD）——该情形 nModes<nNeg 属预期，第 10 章表 2 豁免（P2.9 §1.15）。
5. FlattenFactor 重建 L·diag(√|D|) 时负 D 取 |D|（符号丢失）——实现按"K̃+σM 正定"假设处理，不要试图恢复符号（P2.7 §5.3）。
6. SPC 补丁顺序：先 TrivialEqns（A_ii==0∧B_ii==0→B_ii=1e36、A_ii=1.0），再（Light+2，即 β=0）SingularDofs（奇异物局部 dof 处 B 对角=1e36）；1e36 常量 0x476812f9cf7920e3（P2.7 §1.8、§3）。
7. `.ams` 表 1/表 2 是 ABA_DYN_DIAGNOSTICS + VERBOSE 的调试输出，不是结果文件；列定义严格按 9.1 结论 24（§4 第 7 条），不要按列名猜语义。

## 9.5 与其他章的接口

- **输入**：k_factor 因子 S+0x38 / ksh_factor 因子 S+0x48（第 7 章）；factorM S+0x50（第 8 章 m_clique）；sturm_check 写入的 rec+0x78/+0x7c/+0x28（第 10 章，σ）；ApplyClassicCutoffs 分发的 rec+0x18/+0x20（第 6 章 Heavy ctor）。
- **输出**：phi(S+0xb0)/phiLast(S+0xb8) + Φᵀ strips（Aux+0xf8…/+0x110…）→ 第 8 章 m_fwdred/m_bwdred 与第 12 章恢复；EV 数组（S+0x208[item]，λ=ω 量）与 nkeep（rec+0x80）→ 第 11 章（p=ΣnModes、全局 λ 数组、V1 列数）；rec+0x8c 子树累计 → mode_check/FindSubstrCutoffValue/TrimTree；Heavy+0xb0 全局模态计数。
- 与第 15 章对照：局部特征问题=移位-逆谱变换（θ=1/(ω+σ)）+ 截断，是 AMLS 的核心步；与 yin2013 标准流程的差异在第 15 章逐项对照。

## 9.6 未解决问题

1. [未知] S+0x08 与 S+0x10 两个"打包约化阵"管理器的输入/输出角色（sygst 写两者、sytrd 读 +0x08 并收缩 +0x10）；StdA（ΨᵀMΨ）的逐块组装细节未完全还原：建议反编译 `SMAEqsPmeMCliqueTask::PerformTask`(0x3f010) 与 `CreateReductionBlockManagers`(0x70f50) 的 sprintf 名字（P2.7 §6.1）。
2. [未知] SygstTask 中 S+0x70（子生成 M 团）分支是否可达：对 0x854f0 做 procedure_assembly 核对布尔分支（P2.7 §6.2）。
3. **已结（P2.9b §1 Q3，[ASM]+[RE]）**：EvpTask/EVTask 的实例化位置——不存在：Fine TaskManager 54 槽不含它们、两个 DLL 无创建点、StaCore 不导入；二者是未接线代码，普通频率分析跑槽 8–14 的七个分 stage 任务；`CpuEvpTask`（0x180078cb0）是稠密特征求解器自测试。
4. **rec+0x70 写入者已结（P2.3c §1 Q1-b）**：= 子树超节点列表指针，CreateStructure :407–441 写（连续共享缓冲，各孩子子树列表依次 memcpy + 自身 id 写末位）。仍 [未知]：ExitDebugPrintout 的调用时机；`SMAEqsPmeDbgPrintItemStruct2` 除 cutoffD(rec+6) 外各列语义（P2.7 §6.4）。
5. [已结] SolveEigenProblem 的 shift 来源：shift 是形参 `param_4`，函数体不读 Light+0x838（A1 §1.11 勘误，以 P2.7 为准；见 §9.6.5 第 14 条）。
6. **已结（P2.3c §1 Q1-b，[ASM]）**：rec+0x54 = 全局 dof 基址（Σ_{j<i} IntSize，@0x180099f6f），AddNegativePivotError(rec+0x54+info) 的 dof 号由此而来；"FE 算子寻径 id"读法作废（装配寻径走 AssembleNoaux 的 target+0x28=id 字段，两者是不同对象）。
7. [未知] Heavy ctor 内联 Enhanced 截断与 Light+1 的精确赋值源（SP+0xa2 字节）：在 StaCore `std_pamsDriver` 中查 SolverParameters+0xa2/+0xa8/+0xa0 的生成（P2.7 §6.6）。
8. **已结（P2.3c §1 Q2）**：`pme_SymbolicFactor+0x30` = TailSNCount，写入者 `CreateFundamentalSuperNodes`；`+0x68` flagArr 写入者 = `OptimizeStack`（0x1801456e0，只标残差/尾保留区 SN，普通频率提取下恒 0）；`pme_AmsSymbolicFactor+0x58`（intArr，父索引/根 −1）由 `CreateMapsAndReorder` @0x1800aa519 填充（ch01 §6.8）。

---

# 第 10 章 Sturm 检查与 mode_check

## 10.1 本章结论

1. [RE] **实例化点（写作约定 §4 第 13 条裁决）**：`SMAEqsPmeTaskManager::ctor`(0x2ba00) 在每个 item 的 TaskManager 里就地构造 54 个任务对象（先按 BaseTask 填 NumHits/countdown 再改写 vftable）：**槽 4=SturmFactorTask**（NumHits=与 k_factor 同款块数 tri(p4)/2，countdown=2：k_clique+m_clique）、**槽 5=SturmCheckTask**（NumHits=1，countdown=2：k_factor+sturm_factor）、**槽 6=ModeCheckTask**（NumHits=1，countdown=nchild+1：k_clique+每子 substr_stev）。三个命名 ctor（SturmCheck 0x2b610 / SturmFactor 0x2b680 / ModeCheck 0x2ae30）无任何调用者=死代码——这解掉了 P2.8 [未知]④（P2.9 §1.5）。`.times` 行序 k_clique→m_clique→k_factor→sturm_factor→sturm_check→mode_check→ksh_factor 与槽号一致 [实测]（cant_20.times）。
2. [RE] **SturmFactorTask::PerformTask**（0x7c3b0）门控 `rec+4!=0 && rec+3==0`，不满足则**直接返回、什么都不做**（本类没有 PerformSpecialTask）。每个实例做一个块操作：块号取 `*(Heavy+0x18)` 的两个 int 数组（arr0[inst]、arr1[inst]，相等=对角块分支）。装配：从 S+0x00（K 团）取块 memcpy 到工作缓冲，再 `blac_daxpy(α=−λ1, X=M块(S+0x50), Y=K块)` 就地形成 **K−λ1·M**（对角块 tri(m) 元、矩形块 m·bs 元）；更新用与 k_clique 系完全相同的 helper：`loadauxiliar_rowaux`（读 S+0x40 已写出的因子面板）→ `rect_triupdate`/`blac_dgemm('T'/'N')`/`pme_InvertDiagonals`+`tri_rectupdate` → **`pme_selim`**（块内 LDLᵀ 消去，**单矩阵版**，区别于 KMSh 的 `pme_DoubleSelim`）→ `CopyClique`/`CopyFactor` 写回 **S+0x40**；buffers：bs²、bs²、3·bs 各一个 double 缓冲，用完 Free（P2.9 §1.2）。
3. [ASM] **移位硬编码 λ1=rec+0x18**：`MOVSD XMM0,[rec+R14+0x18]; XORPS XMM0,[0x180162820]`（位翻转取负）@0x7c4b6；SturmCheck 同（0x7b892）。两个 Sturm 任务都**不调用 FindSubstrCutoffValue**（P2.9 §1.3）。λ1 本身是 ω 域常量 cutoff1²·((2πfmax)²+β)（P2.1b §1.5，见 9.1 结论 16）。
4. [RE] **每个参与求解的 item 都做**：两个任务无条件构造并按静态 NumHits 执行；唯一跳过条件是 rec+4 / rec+3：sturm_factor 在 `rec+4==0 ∨ rec+3!=0` 时空返回；sturm_check 此时走 PerformSpecialTask。没有"子结构太小"尺寸门槛、没有环境变量开关（P2.9 §1.6）。
5. [RE] **SturmCheckTask**（0x7c0e0 / PerformNormalTask 0x7b7c0）正常路径（P2.9 §4 伪代码；缓冲四段布局 [0,n)=Dref、[n,2n)=D、[2n,3n)=Kdiag、[3n,4n)=Mdiag）：
    - 对每个对角块：buf[n+i..]=diagD(S+0x40 因子)、buf[2n+i..]=diagK(S+0x00)、buf[3n+i..]=diagM(S+0x50)；buf[i]=K_i−λ1·M_i（参考对角 Dref）。
    - `CountInertia`(0x7b0f0)：**负枢轴 = D≤−1e-36 且 |D/Dref|≥2.22e-10；奇异 = (|D|≤1e-36 且 Dref≠0) 或 |D/Dref|<2.22e-10**（与 KMSh CheckSingularity 同体系，P2.5a §1.8）。
    - 写回：**rec+0x78=neg、rec+0x7c=rec+0x8=sing**。
6. [RE] **σ 的写入条件**（rec+0x28；唯一写入点=SturmCheckTask）：若 `sing≠0 ∧ neg+sing≠0 ∧ Light+2!=0`（SPC_SingularDofs 使能，即 β=0，因为 Light+2=(SP+0x60==0) 标志）→ `SetupSingularDofs`(0x7c110)（rec+0x8=nsing、rec+0x10=pool 0x1f int[] 奇异局部 dof）+ `rec+0x28 = FindGoodShiftValue(n, Kdiag=buf+2n, Mdiag=buf+3n)`（P2.9 §1.9、§1.17；P2.7 §1.22）。若没有奇异物但 neg+sing≠0 → `CheckFactorK`（见结论 7）。PerformSpecialTask 另一写入条件：`Light+0x840(mode)==2 ∨ rec+3!=0`（P2.9 §1.7）。
7. [RE] **CheckFactorK（写作约定 §4 第 2 条裁决：不重分解）**：只读 k_factor 已产出的纯 K 因子（**S+0x38** 管理器）各对角块的 D_K，以装配 K 对角（缓冲+2n，调用传入 param_3）为尺度重数：`|D_K/K_ii| ≤ 1e-9` → 奇异计数（或 `K_ii==0 ∧ M_ii≠0`，param_4=M diag 缓冲+3n）；否则 `D_K<0` → 负枢轴计数。**结果只写调用者栈上变量，不写 rec 字段，仅用于打印条件**（P2.9 §1.8）。
8. [ASM] 打印分支：CheckFactorK 的 K 因子重数奇异数≠0 且 Light+0x848 文件打开 → `fprintf(f, " ***Sturm Check: Supernode %d has %d singularity warning(s) during factorization of K.\n", item, singK)`（字符串 0x18016ab90）+fflush（P2.9 §1.9）。
9. [RE] **PerformSpecialTask**（0x7bd20，rec+4==0 或 rec+3≠0 的项）：把 diag(K')、diag(M') 抄进 2n 缓冲（rec+4==0 → 子生成团 S+0x68(K)/S+0x70(M)；rec+3!=0 → S+0x00/S+0x50），然后写 **rec+0x78=n（伪 nNeg=全部保留）、rec+0x7c=rec+0x8=0**；当 `mode==2 ∨ rec+3!=0` 时 σ=FindGoodShiftValue(n, K'diag, M'diag) → rec+0x28。该语义与 ExtraTask/SubGenRetained mode1 写 Φ=I、nkeep=n 配套，使 `.ams` 表保持 nModes==nNeg 自洽（P2.9 §1.7、§5.4）。
10. [RE] **失败后果=纯诊断（写作约定 §4 第 9 条裁决）**：无重算、无 shift 重选（除非走结论 6 的 Light+2 奇异分支）、无异常/中断（两个 Sturm 任务不触碰 pme_AmsReductionExceptions）。唯一下游影响：σ(rec+0x28)≠0 时 ksh_factor 改为分解 K+σ·M、sygst/trsm 改用 S+0x48 因子（P2.9 §1.11）。
11. [RE] **ModeCheckTask::PerformTask**（0x42bf0）**不做任何比较、没有失败概念**：`rec+0x98 = Σ_孩子 rec+0x8c`（全部孩子子树将上传的保留模态总数，8 路展开+尾循环）；随后 `CreateMCModeStrips`(0x4f5d0)；rec byte0≠0（有 SD）→ `rec+0x9c=Σ_孩子 rec+0x90`+CreateSDCModeStrips(0x4f710)；rec byte1≠0（有 VD）→ `rec+0xa0=Σ_孩子 rec+0x94`+CreateVDCModeStrips(0x4f860)。三个 strips 结果挂 **aux+0x68/+0x90/+0xb8**（pme_ModeStrips，孩子 Φ 列段描述），供 m/sd/vd_bwdupdonly·bwdred 系任务收集；rec+0x98 的值（等价 nh[12]=rec+0x8c−rec+0x80）被 `AdjustNumHitsBwdUpdOnly`(0x88920) 用作 bwdupdonly 的 NumHits 乘子（P2.9 §1.12–1.13）。实例粒度=每 item 1 次，叶子也跑（无孩子 Σ=0、照样建空 strips）（P2.9 §1.14）。
12. [RE/ASM] **λ2 情形的一致性处理（P2.7 Q5）**：Sturm 侧恒用 λ1=rec+0x18；stev 侧 cut 由 FindSubstrCutoffValue 现场重算（孩子 +0x8c 累加 <3000 → rec+0x18，否则 rec+0x20=(0.6·cutoff1)²·D < λ1 并置 rec+6=1）。代码**不改用 λ2 做 Sturm、也不跳过比较**——不一致照常打表；但表 2 的"失败"清单**显式排除 rec+6≠0 的行**（skip 条件 `(nModes==nNeg ∨ rec+6≠0) ∧ nSPCs==0`，rec+6 在表 2 列名就叫 cutoffD），即设计上承认 λ2 情形 nModes<nNeg 属预期；表 1 的逐行后缀不受 rec+6 保护（P2.9 §1.15）。
13. [实测] shell_plate_M_base.ams（18150 方程、145 超节点）全部行 nModes==nNeg、0 条 Sturm 消息——该算例全部 item 走了 <3000 分支（P2.9 §1.16）。FindSubstrCutoffValue 用的是现场重算的同款 Σ，不读 rec+0x98（P2.7 §1.20）。
14. [RE] Wide 任务集（Heavy+0x40≠0，38 槽）**没有 sturm_factor/sturm_check/mode_check**：K−λ1·M 由 KMShCliqueTask::pme_DoubleSelim 产出（S+0x40），nNeg 由其累加进 rec+0x78（P2.9 §1.4；P2.5a §1.2）。
15. [RE] 两条 `.ams` 消息汇总（均在 ABA_DYN_DIAGNOSTICS 打开的 `<job>.ams`，非 stdout、非错误通道）：①表 1 逐行 `nModes≠nNeg` 时追加 " Possible Sturm sequence problem!"（0x180164370）；②表 2 存在 `(nModes≠nNeg ∧ rec+6==0) ∨ nSPCs(rec+0x8)≠0` 的行时打 "\n***WARNING: Sturm sequence check failed on the following supernodes." 并列表（P2.9 §1.10）。

## 10.2 数据结构与字段

- rec 新确认：+0x06 byte=cutoffD 标志（StevTask 版 FindSubstrCutoffValue 取 rec+0x20 时置 1；表 2 列名 cutoffD）；+0x08 int nSing 镜像（=+0x7c 同步写；表 2 "nSPCs" 列，≠0 也触发表 2）（P2.9 §3）。
- 块管理器：S+0x00=K 团、S+0x38=k_factor 纯 K 因子（CheckFactorK 读）、S+0x40=K−λ1M 因子（sturm_factor 写、sturm_check 计数并尾部收缩）、S+0x48=ksh_factor K+σM 因子（CleanUpKSh 0x7af70 收缩）、S+0x50=M 团、S+0x68/S+0x70=子生成 K/M 团（PerformSpecialTask 与 KSh mode2 分支用）（P2.9 §3）。
- Heavy 字段：+0x18=两个 int 数组指针 {arr0,arr1}（下标=任务实例号 → 本实例的块 (行,列) 号，sturm_factor/ksh_factor 共用）；+0xe0 = **`bool const*` retained dof 标志数组（已结，P2.9b §1 Q2）**——由 StaCore `std_pamsDriver` 仅在缩聚类型为 CC（SP+0xa8==2）时创建（长度=nRetained，标记"solver dof 末尾保留区"中的保留 dof），普通频率提取下为 NULL、消费点"对角 +1e36"空转；与 SetupSingularDofs 写的 rec+0x10 数组**没有同步关系**（奇异 dof 数组只由 Sturm/KMSh 系写，二者独立）（P2.9 §3；P2.9b §1 Q2）。
- 常量 [ASM/RE]：符号翻转掩码 0x180162820（XORPS 取负 −λ1）；CheckFactorK 判据 1e-9（反编译立即数）；CountInertia 1e-36/2.22e-10；KSh 对角补丁 1e36；FindGoodShiftValue 1e-9 @0x18016a390、0.1 @0x18016ac08。

## 10.3 算法重建（伪代码）

```text
# ============ sturm_factor（槽4，inst=块操作号，λ1=rec+0x18 固定；0x7c3b0）============
if !(rec[+4] && !rec[+3]): return                 # 特殊项完全不分解
(i0,i1) = (Heavy+0x18 arr0[inst], arr1[inst]);  m = (i0==最后块)? n−bs·last : bs
Kblk = clone(diag? tri(m) 块 : m×bs 块 of S+0x00);  Mblk = 同位块 of S+0x50
daxpy(len, −λ1, Mblk→Kblk)                        # K −= λ1·M（掩码 0x180162820 取负）
if 对角块: for c<i0: loadauxiliar_rowaux(S+0x40 面板); rect_triupdate
           pme_selim(m, Kblk, diagWork, aux)      # 块内 LDLᵀ（单矩阵版）
           CopyClique(S+0x40 对角块 ← Kblk)
else:      loadauxiliar_rowaux; dgemm; pme_InvertDiagonals+tri_rectupdate
           CopyFactor(S+0x40 矩形块 ← Kblk)

# ============ sturm_check（槽5，NumHits=1；正常路径；0x7c0e0/0x7b7c0）============
if rec[+4]==0 || rec[+3]: PerformSpecialTask; return
for each 对角块: buf[n+i..]   = diagD(S+0x40 因子)          # D
                 buf[2n+i..] = diagK(S+0x00); buf[3n+i..] = diagM(S+0x50)
for i: buf[i] = K_i − λ1·M_i                                # 参考对角 Dref
CountInertia(n, Dref=buf, D=buf+n, Mdiag=buf+3n, &neg, &sing)
    neg  += D≤−1e-36 ∧ |D/Dref|≥2.22e-10
    sing += (|D|≤1e-36 ∧ (Dref≠0 ∨ M_i≠0)) ∨ |D/Dref|<2.22e-10
rec+0x78 = neg;  rec+0x7c = rec+0x8 = sing
if sing≠0 && neg+sing≠0 && Light[+2]:                       # β=0 才会走
    SetupSingularDofs(item, sing, Dref, D)                  # rec+0x10=pool0x1f int[]
    rec+0x28 = FindGoodShiftValue(n, Kdiag=buf+2n, Mdiag=buf+3n)   # σ
elif neg+sing≠0:
    (negK, singK) = CheckFactorK(item, tid, Kdiag, Mdiag)   # 只读 S+0x38 的 D_K 重数
    if singK≠0 && Light+0x848: fprintf(f, "***Sturm Check: Supernode %d has %d singularity
                                 warning(s) during factorization of K.\n", item, singK)
Free(buf); SetUsedSize 收缩 S+0x40 各块（对角→tri，矩形→0）    # 无条件尾部收缩

# ---- PerformSpecialTask（rec+4==0 或 rec+3≠0；0x7bd20）----
(Ksrc,Msrc) = rec[+4]==0 ? (S+0x68, S+0x70) : (S+0x00, S+0x50)
抄 diag(Ksrc)→buf[0..n), diag(Msrc)→buf[n..2n)
rec+0x78 = n;  rec+0x7c = rec+0x8 = 0                        # 伪 nNeg=全部保留
if Light+0x840==2 || rec[+3]: rec+0x28 = FindGoodShiftValue(n, buf, buf+n)

# ============ mode_check（槽6，每 item 1 次，等每子 stev；0x42bf0）============
s=0; for c in children(rec+0x60, rec+0x68): s += records[c]+0x8c
rec+0x98 = s;  CreateMCModeStrips(aux,item)                  # → aux+0x68
if rec byte0: rec+0x9c = Σchildren+0x90; CreateSDCModeStrips # → aux+0x90
if rec byte1: rec+0xa0 = Σchildren+0x94; CreateVDCModeStrips # → aux+0xb8

# ============ σ 的消费：ksh_factor（槽7；0x39a80，见 7.3）============
σ = rec+0x28;  if σ==0: return                               # 纯 K 因子 S+0x38 直接被 sygst/trsm 用
for each 块(inst): Kblk=clone(S+0x00); daxpy(+σ, S+0x50→Kblk)     # K + σ·M（加）
    对角块: if mode==2&&rec[+4]==0 用 (S+0x68,S+0x70)
            for d in 块: if Heavy+0xe0[dof]≠0: Kblk[d,d] += 1e36
    同款消去 helper；CopyClique/CopyFactor → S+0x48

# ---- .ams 表2（ExitDebugPrintout，ABA_DYN_DIAGNOSTICS 时；0x21760）----
if ∃item: ((rec+0x80≠rec+0x78 ∧ rec+6==0) ∨ rec+0x8≠0):
    print "***WARNING: Sturm sequence check failed on the following supernodes." + 行(…,cutoffD=rec+6,…)
```

## 10.4 实现要点

1. Sturm 是**事后一致性校验**：每个参与求解的超节点上，用 LDLᵀ(K−λ1·M) 的显著负枢轴数对 K−λ1M 做惯性计数（=子树低于截断 λ1 的特征值数），与该超节点实际保留模态数 rec+0x80 在 `.ams` 调试表中对照；两列理论上相等，不等则警告。实现时应做成"一致性与警告"而非硬断言（P2.9 §5.1；P2.7 §5.5）。
2. 三个阈值体系不要混用：CountInertia 的 1e-36（绝对地板）/2.22e-10（相对地板）用于惯性计数；CheckFactorK 的 1e-9 只喂打印；FindGoodShiftValue 的 1e-9·dmax/0.1 只选 σ（P2.9 §3；P2.5a §5.4）。
3. σ 只在 β=0（Light+2）且出现奇异物时产生；β>0 的常规作业 σ 恒为 0，ksh_factor 整个跳过、sygst/trsm 直接用 S+0x38（P2.9 §1.17；P2.1b §2）。
4. sturm_factor/sturm_check 的块消去 helper 与 k_clique 系完全同构（loadauxiliar_rowaux/rect_triupdate/dgemm/InvertDiagonals+tri_rectupdate/pme_selim/CopyClique/CopyFactor），复用时注意 pme_selim 是单矩阵版（无 DoubleSelim 的双计数）（P2.9 §1.2）。
5. 任务尾部对 S+0x40 的收缩是无条件的（无论是否打印警告）；S+0x48 的收缩在 CleanUpKSh/CleanTask 由 σ≠0 门控（P2.9 §1.9；P2.7 §1.14）。

## 10.5 与其他章的接口

- **输入**：K 团 S+0x00 与 M 团 S+0x50（第 7 章 k_clique / 第 8 章 m_clique）；k_factor 因子 S+0x38（CheckFactorK）；sturm_factor 因子 S+0x40；每子 substr_stev 完成（第 9 章，mode_check 的依赖）；rec+0x18/+0x20（第 9 章 A1 分发）。
- **输出**：rec+0x78(nNeg)/+0x7c(nSing)/+0x8(镜像)/+0x28(σ)/+0x6(cutoffD 由 stev 置) → 第 9 章（sygst/trsm 因子选择、SPC 门控、`.ams` 表）与第 13 章（奇异性与病态处理）；rec+0x98/+0x9c/+0xa0 与 aux+0x68/+0x90/+0xb8 strips → 第 8 章 m_bwdupdonly/bwdred 系的 NumHits 与行段收集。
- 与第 15 章对照：Sturm 惯性计数是标准 AMLS 没有显式强调的一致性校验，对照表见第 15 章。

## 10.6 未解决问题

1. **已结（P2.9b §1 Q1，[ASM]）**：rec+4 由 `CreateStructure`(0x180099950) 写——0x180099c33 初值 1，0x180099c89 在 `SP+0xa4`(retained dofs)>0 且 i==n−1（根）时清 0；普通频率提取恒 1。rec+3 由 `ApplyClassicCutoffs`(0x180098980) 写——先清 0（0x180098a18 系），仅当 `pme_SymbolicFactor+0x30>0` 且 flagArr[i]（=ResidualSuperNode 数组=SymFct+0x68）非 0 时置 1（同时把该记录两个截断值清 0 → 全谱求解）；普通频率提取（res items=0）下 rec+3 全 0。
2. **已结（P2.9b §1 Q2）**：`Heavy+0xe0` = `bool const*` retained dof 标志数组，由 `std_pamsDriver` @0x18399ce36–0x18399cea3 仅在缩聚类型 CC（SP+0xa8==2）时创建，经 SMP ctor 第 14 参/Heavy ctor 第 13 参（0x180097ffd）传入；普通频率提取下 NULL、消费点空转；与 rec+0x10（奇异局部 dof 数组，SetupSingularDofs 写）无同步关系。
3. [未知] `pme_selim`（sturm_factor/ksh_factor 单矩阵版）与 `pme_DoubleSelim`(0x15a830) 的逐点公式 diff：建议 procedure_pseudo_code pme_selim（地址由 xrefs 从 0x7c3b0 调用点取）（P2.9 §6.3）。
4. [未知] mode_check 的 CModeStrips 消费端细节（FormChildModeStrips 0x4f9e0 内部、aux+0x68 strips 的读取者 m_bwdupdonly）：建议反编译两者（P2.9 §6.4）。
5. [未知] FindGoodShiftValue 的 SturmCheck 版(0x7b3c0) 与 EVTask 版(0x7cf90) 是否同码：两地址都反编译过但未做字节 diff（P2.7 §6.5）。
6. **已按裁决更正的原说法**：① P2.7 §1.22（及更早任务给定事实）"CheckFactorK 重分解纯 K" → 按 §4 第 2 条更正为"只读 S+0x38 已产出的 D 对角重新计数，不写 rec、只喂打印"（P2.9 §1.8、§5.2）；② P2.8 [未知]④"Sturm 任务的真实触发者" → 按 §4 第 13 条更正为 Fine TaskManager::ctor 槽 4/5/6 就地构造（P2.9 §1.5）。

---

# 第 11 章 缩聚特征求解（Phase 4：Reduced Eigensolution）

## 11.1 本章结论

**Q1 构造与打印（`pme_SmpReducedEigenSolver` ctor 0x11f400）**

1. [RE][ASM] 六档 λ 常量在 ctor 中预计算（β=SP+0x60，fmax=SP+0x08，fmin=SP+0x10；全部 ω 域）：
   `this+0x280` = λmin = $(2\pi f_{\min})^2+\beta$（fmin<0 时 = β−$(2\pi f_{\min})^2$）；`this+0x288` = λmax = $(2\pi f_{\max})^2+\beta$；`this+0x290` = cutoff1²(SP+0x18)·λmax；`this+0x298` = (0.6·cutoff1)²(SP+0x40)·λmax；`this+0x2a0` = cutoff3²(SP+0x38)·λmax；`this+0x2a8` = cutoff2²(SP+0x30)·λmax（P2.8 §1.1）。
2. [ASM] **3000 覆盖**：ctor @0x18011f8c6 `CMP EAX,0xbb8` + @0x18011f8cd `MOV [RSI+0x2b0],0xbb8`——`this+0x2b0`（subtree target size）= SP+0xa0，但 **p ≤ 3000 时强制 3000**；仅 p ≥ 3001 时 SP+0xa0 的用户值才生效（P2.8 §1.4）。
3. [ASM][RE] **RBM 上限与病态抬高**：ctor @0x18011f5e7 `MOV RAX,0x3f70624dd2f1a9fc` → `this+0x308`=0.004（`ABA_PAMS_RIGIDBODY_EIGENVALUE_LIMIT` 可覆盖）；`this+0x2b8` 初值 = β+1；若 (+0x298)/(+0x2b8) > ILLCOND ratio（环境变量 `ABA_AMS_ILLCONDITIONEDRATIO`，默认 1e6=0x412E848000000000）则 +0x2b8 ← +0x298/ratio（病态抬高）（P2.8 §1.5）。
4. [RE] "Basic Information" 打印量逐一对上：minimum cutoff = SP+0x10；global cutoff = √(+0x288)/(2π)；substr factor = SP+0x18；**distil factor = SP+0x40**；branch factor = SP+0x30；subtree factor = SP+0x38；requested modes = +0x2c0=SP+0x48；subtree target size = +0x2b0；low cutoff = √(+0x2b8)/(2π)；substructures = +0x2c4=TrimTree+0x0；substructure modes = +0x2c8=TrimTree+0x4；block size = +0x310（0→0x90=144）；ill-conditioned ratio = 环境变量值本身（P2.8 §1.2）。
5. [实测][RE] 样例验证（`bench_abaqus/v2/_probe_maxsize/M/diag_base/diag_base.ams`，p=204、nev=20、145→59 子结构）：low cutoff = √(β+1)/2π = √3/2π = 0.2757 → 打印 0.276 ✓（β=2）；distil factor 3.000 = 0.6·cutoff1 ✓；global cutoff 公式给出 3.0088 vs 实测 3.008（差 0.001 Hz，疑样例 fmax 并非精确 3.0 [未知]，P2.8 §6.1）。

**Q2 subtree / branch / superstructure / 修剪**

6. [RE] `pme_TrimSubstructureTree::ctor`（0x147bd0）：对每条记录（0xa8），`numChildren==0`（rec+0x60）且 `nModes==0`（rec+0x80）→ 删除并级联（父的 children 计数 −1，后序单遍完成）；输出 TrimTree+0x0 nTrim、+0x4 p=ΣnModes、+0x8 parentArray、+0x10 modeOffsets(nTrim+1)、+0x18 firstChildIds、+0x20 massBlockOffsets（ItemOffsets+0x28，步长 0x68）（P2.8 §1.6）。
7. [RE] `SetupSubstructureTree`（0x12cb80）建 TreeNode（0x24/条，`this+0x2d8`）：+0x0 numModes（modeOffset 差分）、+0x4 modeOffset、+0x8 parent、+0xc height（沿父链步数）、+0x10 firstChildId、+0x14 isLeaf byte、+0x18 firstDescendant（min 后代 id；`+0x18==id ⇔ +0x14=1`）、+0x20 RBM 数（RBM manager 回填）（P2.8 §1.7）。
8. [RE] `GroupSubstrsToSubtree`（0x123640）：对每个未覆盖**叶子**沿父链上移，逐步累加 `[firstDesc(anc),anc]` 的 ΣnumModes，直到再上一步会超过 target(`this+0x2b0`)；截断祖先 anc 标记为 **subtree 根**（覆盖整个后序连续区间 `[firstDesc(anc),anc]`）。区间内非根节点不建超级结构；未被任何子树覆盖的节点成为 **leaf superstructure**（单子结构）。打印的 "number of subtrees" = #{isCovered && isRoot}，"branch substrs" = #{!isCovered && isRoot}（何种树形产生非零 branch [未知]，P2.8 §6.2）。同函数统计 "approximate global modes" = 全局 λ 数组中 λ≤λmax(+0x288) 的个数（蒸馏前粗计数）（P2.8 §1.8、§1.15）。
9. [RE] SuperStructure（0x30/条，`this+0x2e0`）：+0x0 numModes（leaf=单记录 nModes；subtree=Σ区间）、+0x8 firstMember、+0xc lastMember、+0x10 children、+0x14 SS 父、+0x18 numChildren、+0x1c depth、+0x20 order、+0x24 isBranch byte、+0x28 nev（蒸馏后回填）（P2.8 §1.9）。
10. [RE][ASM] **"Superstructure tree modified for small problem" 触发条件**：`p < ABA_PME4_DIRECTSOLVESIZE`（字符串 0x180174b40；默认 3000=0xbb8，asm @0x1801239ae）→ 全部节点标 isCovered、仅最后节点（根）标 isRoot → 1 subtree / 0 branch / **1 superstructure（整棵树合并，numModes=p）**（P2.8 §1.10）。"problem Size for Direct Solve: 3000" 只是打印 `ABA_PME4_DIRECTSOLVESIZE` 当前值，不是实际求解维数（实际维数 = p）（P2.8 §1.16）。

**Q3 路径 A：小问题（p < 3000；写作约定 §4 第 11 条）**

11. [RE] `Solve`（0x130a80）入口顺序：构造 RBM manager（对全局 λ 数组数 λ≤+0x308 的 RBM，打印 RBM 段）→ nSub==1 走 `OneSubstructureSolve`(0x1288a0) → `GroupSubstrsToSubtree` → **nSuper==1 走 `OneSuperstructureSolve`(0x128e50)**，不走蒸馏/投影主路径（P2.8 §1.11）。
12. [RE] OneSuperstructureSolve：n = SS[0].numModes（=p），W=n² 缓冲，调 `SolveSubtreeEigenProblemWithRigidBodyModes`(0x1321e0)(0,0,W,n²,λmax=+0x288,&nev,eval,evec)。求解的矩阵对是 **K_c=diag(Λ)（全局 λ 数组，对角）与 M_c=I+质量耦合块**（`AssembleSubtreeMassOperator`(0x120440) 从 mass BM `this+0x2f8` + MassCouplingBlockData `this+0x2f0` 读耦合块）（P2.8 §1.12）。
13. [RE][ASM] 求解机制：对称缩放 $A = (\lambda_{\max}/1000)\cdot\Lambda^{-1/2} M_c \Lambda^{-1/2}$（1000.0 字节证据 0x1801768f8 [ASM]；DIVSD @0x180131bd6），再解**标准**特征问题 `pme_DenseStdEigenSolver('U', A, n, 下界=0.001, 上界=1e36)`。μ∈[0.001,1e36] ⟺ ω=scale/μ∈(0,λmax]，λmax 以上自动截除。**不是对 p 维广义问题直接 dsygv，而是先移位-缩放成标准问题**（写作约定 §4 第 11 条；P2.8 §1.13）。
14. [RE] 特征值/向量还原：$\omega_j = (\lambda_{\max}/1000)/\mu_j$；$\varphi_j = \sqrt{\omega_j}\,\Lambda^{-1/2}y_j$（逐元素 `sqrt(scale/λ_i)·sqrt(ω)` 乘 y）。RBM：特征值放最前（1/λ），`InflateEigenmodes` 回充；`SelectiveSortEigenSolution` 升序排序；打印 "SuperStructure %d -- numModes = %d, numRbms = %d"（样例 39/0）（P2.8 §1.14）。
15. [RE] `TruncateEigenSolution`(0x132cf0)：保留 ω ≥ λmin(+0x280)，再截到 requested(+0x2c0)（样例 39→20，打出 WARNING）。`Execute`(0xa7390) 最后 `ShiftEigenvalues(−β)`（SP+0x60≠0 时）去全局 shift 并打印 Global Eigenvalues（P2.8 §1.15；P2.1b §1.6）。

**Q4 路径 B：大问题（p ≥ 3001；写作约定 §4 第 4 条裁决）**

16. [RE] 蒸馏：`SmpDistillation`(0x12e930) → 任务调度 `SMAEqsPmeSmpTaskScheduler::SetupScheduler(0,nSuper,SS,…)`(0x7a4a0)，nThreads−1 个 `pme_DistillationThreadTask::Run`(0xbc730，仅转发) + 主线程循环 `DistillationTask`(0x1220f0) 按原子计数器领超级结构。**leaf ss 只做 `UpdateDistilMassBlocks`(0x133070)（纯 dgemm 块转换 $M̃\leftarrow T^\top M_c T$，无 cutoff）**；**branch/subtree ss 调 `SolveSubtreeEigenProblem`(0x131a80)（唯一调用者即 DistillationTask），scale=+0x298——蒸馏截止 λ = $(0.6\,c_1)^2\lambda_{\max}$**。解出 ω≤蒸馏截止的子树模态：SS+0x28=nev、EigenvalueList 设值、`SetDistilOperatorBlock` 把特征向量写入 distil operator BM(`this+0x338`)、再 UpdateDistilMassBlocks（P2.8 §1.17；§4 第 4 条裁决：旧文档"蒸馏截断用 cutoff2/cutoff3"作废）。
17. [RE][ASM] **V1 初始子空间**（`OneSubspaceIterationWithRigidBodyModes` 0x126cf0，Solve 唯一调用、只调一次——**没有多步迭代与收敛判据**，§4 第 4 条裁决）：每 ss 列数 = #{λ ≤ **+0x2a8**(cutoff2²·λmax)}（leaf ss，列=局部模态基）或 #{λ ≤ **+0x2a0**(cutoff3²·λmax)}（subtree ss，列=蒸馏模态）；总列数写 `this+0x350`。**cutoff2/cutoff3 的 phase4 消费点就在这里**（asm @0x1801250a3 读 +0x2a0、@0x1801250e3 读 +0x2a8）。V1 祖先行块 = `(1/λ_col)·M̃_{a,s}`（来自 distil mass BM `this+0x348`），门控 `λ_col ≥ +0x2b8` 否则置 0；λ<+0x308 的 RBM 列整个祖先块置 0；最后按列 ∞-范数归一化（[INF] 对角块：leaf=单位基、subtree=蒸馏特征向量，未逐字节核对，P2.8 §6.3）。
18. [RE] Ritz 投影：`SmpRitzProjectionOnV1(1/2, uplo, K/M_proj, nV1, nV1, 1.0)`（0x12ff40）→ `RitzProjectionThreadTask`(0x12bab0)：每 ss `MultiplyDistilStiffByV1ColumnBlock`(0x124bd0)（W←(λ_j/scale)·distil 块）/`MultiplyDistilMassByV1ColumnBlock`(0x124140) 后按 V1 块布局 `Post/PremultiplyV1ColumnBlock…Transpose`（dgemm）累加成稠密 nV1×nV1（P2.8 §1.19）。
19. [RE] Ritz 特征问题：`pme_SmpDenseEigenSolver(uplo, 'nV1', K_proj, M_proj, σ=0.0, hi=λmax, true)` → `SmpGeneralizedEigenSolve`（0x11dea0）。之后 `TruncateEigenSolution` + `SmpRecoverEigenvectorsFromRitzVectors`(0x12eaf0，`ReducedRecoveryThreadTask` 每 ss 矩阵乘恢复到缩聚模态坐标)。`SmpUpdateRemainingVectors`(0x130890) 与非 RBM 版 `OneSubspaceIteration`(0x124f50) **无静态调用者**（备用/死代码）（P2.8 §1.20、§5.3）。
20. [RE] `SmpGeneralizedEigenSolve`（0x11dea0）移位重试与回代公式：σ=FindShiftValue（=0 时 σ=2/λhi）；M←M+σK；`blac_dpotrf` 失败 → 非 GPU 直接返回 4；GPU 路径 σ×=`ABA_PAMS_DENSEEIGENSOLVER_SHIFTFACTOR`（float，默认 10.0f）重试 `SmpDpotrf`（带奇异行数组），奇点 >30 → 4，否则 `pme_DecoupleMarkedDofs`；`dsygst` 失败 → 5；解标准问题后 `dtrsm` 回代 L⁻¹X，**$\lambda = \tilde\lambda/(1-\sigma\tilde\lambda)$，$\varphi = \sqrt{1-\sigma\tilde\lambda}\cdot X$**（P2.8 §1.24）。
21. [RE] `+0x290`（cutoff1²·λmax）在本类内仅有 ctor 写入、无第二消费点——cutoff1 档在 phase4 不被消费（其消费在截断阶段 `SMAEqsPmeSubstrEVTask`，第 9 章）（P2.8 §1.21）。

**Q6 动态模态 / RBM**

22. [RE] `SmpComputeDynamicModes`(0x12d660)：对 EigenSolutionData(+0x404 rows/+0x408 numDyn/+0x420 dense array) 逐列 `blac_dnrm2` 求范数 → 清零 retained-dofs 尾段 → RBM `DeflateVectors` → `pme_RemoveNullVectorsWithTolerance`，**tol = `ABA_PAMS_NULL_VECTOR_TOL` 否则 1e-8** → `SmpRitzAnalysisWithDynamicModes`(0x12f5c0，唯一调用者)：KA/MA 投影（`SmpRitzProjectionOnSubstrModalSpace`）→ `pme_SmpDenseEigenSolver('U',nDyn,KA,MA,σ=0,hi=1e36)` → SetDynamicEigenValues + `SmpRitzRecoveryForDynamicModes`。触发：Execute 传 `*(AmsDataLight+0x840)==2`（P2.8 §1.22）。RBM manager ctor(0x46c40)：λ_i≤limit(+0x308)→isRBM，打印 "RBM: Upper limit…" 段，同时把每子结构 RBM 数回填 TreeNode+0x20；`OneSubspaceIterationWithRigidBodyModes` 另打 "LowFrequencyMode"（+0x308≤λ<+0x2b8）与 "RigidBodyMode"（λ<+0x308）警告（P2.8 §1.23）。
23. [RE] RBM 判定在 ω 域（第 3 章）：β>0 时刚体模态的 ω=β，不会被当成 RBM（β=2 ≪ 4e-3 不成立——ω=β=2 > 0.004）；RBM 管理器与局部奇异移位 σ 机制只在 β=0（Light+2）时真正起作用（P2.1b §2）。

**Q7 实测样例（路径 B）**

24. [实测] `P2_1b_operator_shift/exp/sblk_beta2.ams`（solid_blk）：Number of equations 4158、supernodes 23、trimmed substructures 23、total dofs **p=3960**、requested modes 20；branch cutoff factor=1.700（=c2）、subtree cutoff factor=1.100（=c3）、subtree target size=3000；**number of subtrees=2、branch substrs=1、superstructures=3**、approximate global modes=61；蒸馏后各超级结构 nev = **1438/1605/198**（sps0/sps1/sps2）；**V1 = 91 列**（V1 Blocks=50）；**Ritz 解出 46 个**。走路径 B（p≥3001）。（P2.1b §3；本文核对 .ams 行 94–127、143–144。）

## 11.2 数据结构与字段

**pme_SmpReducedEigenSolver**（0x398 字节）（P2.8 §3）：

| 偏移 | 含义 |
|---|---|
| +0x08 / +0x0c / +0x10 / +0x18 | nThreads / GPU 数 / GPU 可用 bool / GpuDeviceManager* |
| +0x20 | thr_Barrier |
| +0x1c0 | pme_Phase4Timer? — SmpTaskScheduler |
| +0x280 / +0x288 | λmin / λmax（ω 域） |
| +0x290 / +0x298 | cutoff1²·λmax（phase4 不消费）/ (0.6c1)²·λmax（蒸馏截止） |
| +0x2a0 / +0x2a8 | cutoff3²·λmax（subtree ss V1 列数）/ cutoff2²·λmax（leaf ss V1 列数） |
| +0x2b0 | subtree target size（int；p≤3000 强制 3000） |
| +0x2b8 | low cutoff²·(2π)²（初值 β+1；病态抬高） |
| +0x2c0 / +0x2c4 / +0x2c8 / +0x2cc | requested modes / nSub / p / nSuperstructures |
| +0x2d0 | Σ蒸馏 nev |
| +0x2d8 / +0x2e0 | TreeNode 数组(0x24/条) / SuperStructure 数组(0x30/条) |
| +0x2e8 | 全局 λ 数组(double[p]) |
| +0x2f0 / +0x2f8 | MassCouplingBlockData / mass BM |
| +0x308 / +0x310 | RBM λ 上限(0.004) / block size(默认 0x90) |
| +0x318 / +0x320 | 模型名 |
| +0x338 / +0x348 | distil operator BM / distil mass BM |
| +0x340 / +0x350 / +0x358 / +0x368 | V1 邻接结构 / V1 总列数 / V1 列偏移(int[]) / pme_V1SparseColumnBlockData[]（0x18/条：+0x0 numColumns、+0x4 numRowBlocks、+0x8 RowBlockSuperstrIds*、+0x10 RowBlockOffsets*） |
| +0x370 / +0x378 / +0x380 | VERBOSE / 日志 FILE* / pme_Phase4Timer |

**pme_TrimSubstructureTree**：+0x0 nTrim、+0x4 p、+0x8 parentArray、+0x10 modeOffsets(nTrim+1)、+0x18 firstChildIds、+0x20 massBlockOffsets（P2.8 §1.6）。
**TreeNode**（0x24/条）：见 11.1 结论 7。**SuperStructure**（0x30/条）：见 11.1 结论 9。
**pme_SmpDenseEigenSolver**：+0x150 uplo、+0x154 n、+0x160 K、+0x168 M、+0x170 λlo、+0x178 λhi、+0x180 GPU bool、+0x184 threads、+0x188 FILE*。
**SMAEqsPmeRigidBodyModesManager**：+0x0 numRBM、+0x4 numDofs、+0x8 numDeflatedDofs、+0x10 u8 isRBM[]、+0x20 deflated λ 数组。
**常量**：0x1801768f8=1000.0 [ASM]；0x3f70624dd2f1a9fc=0.004 @0x11f5e7 [ASM]；0xbb8=3000 @0x11f8cd/@0x1239ae [ASM]；1e6（ILLCOND 默认）[ASM-A3]；1e-8（NULL_VECTOR_TOL 默认）[RE]；10.0f（DENSEEIGENSOLVER_SHIFTFACTOR 默认）[RE]。

## 11.3 算法重建（伪代码）

```cpp
// ---------- 入口（pme_AmsRedEigSolPhase::Execute 0xa7390）----------
TrimTree = pme_TrimSubstructureTree(nRec, records);        // 删 (children==0 && nModes==0) 空叶
lam[0..p) = 各子结构局部特征值拼接（rec+0x80 个/条，源 S+0x208[i]；ω 域）
solver = new pme_SmpReducedEigenSolver(SP, nsub, ...);     // ctor: 六档 λ、+0x2b0(3000 覆盖)、+0x2b8、+0x308=4e-3
sol = solver->Solve(massBM, lam, &err, nRes, resVecs, wantDyn);
// Execute 收尾: if (SP+0x60 != 0) ShiftEigenvalues(−SP+0x60); 打印 Global Eigenvalues

// ---------- Solve（0x130a80）----------
rbm = RBMManager(p, lam, lim=+0x308, ...);                 // λ≤lim → RBM；回填 TreeNode+0x20
GroupSubstrsToSubtree();                                   // target=+0x2b0 分组
if (nSuper == 1) return OneSuperstructureSolve(...);       // 含 p<3000 强制合一

// ---------- 路径 A：小问题（p<3000；0x128e50）----------
n = SS[0].numModes;                                        // = p
W = alloc(n*n); eval = alloc(n); evec = alloc(n*n);
SolveSubtreeEigenProblemWithRigidBodyModes(0, 0, W, n*n, /*scale*/Lmax=+0x288, &nev, eval, evec);
//   内部（0x1321e0）:
//     Mc = I + Σ耦合块(AssembleSubtreeMassOperator, mass BM +0x2f8 + 耦合数据 +0x2f0)
//     W = (Lmax/1000) * Λ^{-1/2} Mc Λ^{-1/2}                 [对称缩放, 逐元素 s/√(λiλj)·Wij]
//     pme_DenseStdEigenSolver('U', W, n, lo=0.001, hi=1e36, &nev, mu, Y)   // 标准问题
//     ω_j = (Lmax/1000)/μ_j ;  φ_j = √ω_j · Λ^{-1/2} y_j
//     RBM 特征值(1/λ)置前 + InflateEigenmodes; SelectiveSort 升序
TruncateEigenSolution(&nev, eval, evec, n);                // 保留 ω≥λmin(+0x280)；再截到 requested(+0x2c0)

// ---------- 路径 B：大问题（p≥3001）----------
CreateDistilMassBlockManager(); CreateDistilOperatorBlockManager();
SmpDistillation();                                         // 并行 DistillationTask(ss):
//   leaf ss:    UpdateDistilMassBlocks (M̃ ← Tᵀ Mc T, dgemm; 无 cutoff)
//   branch/subtree ss: SolveSubtreeEigenProblem(ss, scale=+0x298=(0.6·c1)²·λmax)
//       同路径 A 内部算法 → ω≤蒸馏截止; SS+0x28=nev;
//       SetDistilOperatorBlock(特征向量 → distil op BM +0x338); UpdateDistilMassBlocks
OneSubspaceIterationWithRigidBodyModes(0, 1.0);            // 仅一次（0x126cf0）:
//   每 ss V1 列数 = #{λ ≤ +0x2a8}(leaf) 或 #{λ ≤ +0x2a0}(subtree); 总列 nV1 → +0x350
//   V1 对角块 = leaf 局部模态基 / subtree 蒸馏特征向量 [INF]
//   V1 祖先行块 = (1/λ_col)·M̃_{a,s}(distil mass BM +0x348), 门控 λ_col≥+0x2b8 否则 0;
//   RBM 列(λ<+0x308)祖先块置 0; 列 ∞-范数归一化
SmpRitzProjectionOnV1(1, uplo, Kp, nV1, nV1, 1.0);         // Kp = V1ᵀ K̃ V1（distil 算子乘 + dgemm 累加）
SmpRitzProjectionOnV1(2, uplo, Mp, nV1, nV1, 1.0);         // Mp = V1ᵀ M V1
pme_SmpDenseEigenSolver(uplo, nV1, Kp, Mp, σ=0.0, hi=λmax, true)
//   → SmpGeneralizedEigenSolve(0x11dea0):
//     σ = FindShiftValue(); if σ==0: σ = 2/λhi
//     M ← M + σK; dpotrf 失败 → (GPU: σ×=10.0f 重试; 奇点>30 → 错 4; 否则 DecoupleMarkedDofs)
//     dsygst 失败 → 错 5; 解标准问题 → dtrsm L⁻¹X
//     λ = λ̃/(1−σλ̃) ;  φ = √(1−σλ̃)·X
TruncateEigenSolution(...);                                // ω≥λmin 截断 + requested 截断 + WARNING
SmpRecoverEigenvectorsFromRitzVectors(...);                // ReducedRecoveryThreadTask 每 ss 矩阵乘
if (nRes)   SmpComputeResidualModes(...);
if (wantDyn || *(AmsDataLight+0x840)==2) SmpComputeDynamicModes(...);
//   列范数→清 retained 尾段→RBM DeflateVectors→RemoveNullVectors(tol=ABA_PAMS_NULL_VECTOR_TOL||1e-8)
//   →KA/MA 投影→pme_SmpDenseEigenSolver('U',nDyn,KA,MA,σ=0,hi=1e36)→SetDynamicEigenValues→恢复
```

## 11.4 实现要点

1. **无迭代循环**（§4 第 4 条）：路径 B 的“子空间迭代”只做一次 V1 构造 + 一次投影 + 一次 Ritz 求解，无收敛判据；`SmpUpdateRemainingVectors`/`OneSubspaceIteration` 是死代码，不要实现迭代外壳（P2.8 §5.3）。
2. 蒸馏截止用 distil factor 档（$(0.6c_1)^2\lambda_{\max}$，+0x298）；cutoff2/cutoff3 档（+0x2a8/+0x2a0）只决定 V1 列数（leaf 用 cutoff2、subtree 用 cutoff3，两档并行作用于不同类型超级结构，不是先后两道过滤）（§4 第 4 条；P2.8 §5.1–5.2）。
3. 路径选择的判据是**超级结构个数**（nSuper==1 → 路径 A），而 nSuper==1 的充分来源是 p<`ABA_PME4_DIRECTSOLVESIZE`(默认 3000) 的强制合一；§4 第 11 条表述为 p<3000 / p≥3001 两条路径（P2.8 §1.10–1.11）。
4. 路径 A 的矩阵对是 (Λ, M_c)（K_c=对角），缩放系数 λmax/1000 与区间 [0.001,1e36] 配对：μ≥0.001 ⟺ ω≤λmax；还原公式 ω=(λmax/1000)/μ、φ=√ω·Λ^{-1/2}y 逐元素实现（P2.8 §1.13–1.14）。
5. `SmpGeneralizedEigenSolve` 的回代公式 λ=λ̃/(1−σλ̃)、φ=√(1−σλ̃)·X 是移位逆的还原；σ 默认 2/λhi，仅 dpotrf 失败时按 SHIFTFACTOR 重试（P2.8 §1.24）。
6. 全部阈值在 ω 域（λmax=(2πfmax)²+β 等），与第 9 章的截断一致；Execute 末尾统一 ShiftEigenvalues(−β) 回 λ 域；恢复阶段与 shift 无关（P2.1b §1.6、§2）。
7. 动态模态分支只在 mode==2（Light+0x840）时触发；SMP 常规作业 m_bwdredlast/Φlast 相关旁路（第 8 章）与它配套（P2.8 §1.22；P2.6b §1.7）。
8. V1 是按超级结构的稀疏列块 + 祖先行块（V1SparseColumnBlockData 0x18/条），不是全稠密；复刻 distill 路径时按 +0x340/+0x358/+0x368 的三件套组织（P2.8 §5.4(d)）。

## 11.5 与其他章的接口

- **输入**：全局 λ 数组（第 9 章 EV，S+0x208[item]，ω 域）与 p=ΣnModes（rec+0x80）；M_c=I+耦合块（第 8 章 FlatBlocksM/PackedM → MassCouplingBlockData(+0x2f0)/mass BM(+0x2f8)，搬运函数 [未知]）；TreeNode 树（第 6 章建树的孩子结构 + TrimTree 重编号）；SP 六个 factor 常量（第 2 章参数 + 第 9 章 P2.1b λ 域生成）。
- **输出**：EigenSolutionData（numEigen +0x408 / 特征值 +0x418 等）→ Execute 末尾 ShiftEigenvalues(−β) → 第 12 章恢复（栈式恢复只动特征向量）；错误码经 `Solve` 的 int* 出参 → `pme_AmsErrorHandler::ReducedSolveErrors`（P2.8 §1.26）。
- 与第 14 章对照：RBM（ω≤4e-3）、LowFrequencyMode/RigidBodyMode 警告段是动态对账的输入之一。

## 11.6 未解决问题

1. [未知] global cutoff 实测 3.008 vs 公式 3.009 的 0.001 Hz 差：核对 StaCore 传入 phase4 的 SP+0x08 精确值（`std_pamsDriver` 构造 `pme_SolverParameters` 处）（P2.8 §6.1）。
2. [未知] "number of branch substrs" > 0 的树形条件（sblk 样例=1 但成因未复现）：建议对 `ReorderSubTreeRoots`(0xaa7e0) 与多树（SeparateTree）算例反编译验证（P2.8 §6.2）。
3. [INF 待核] V1 对角块内容（leaf=单位基 / subtree=蒸馏特征向量）未逐字节核对：反编译 0x126cf0 之后的 AccessBlock 写 1.0 区段（pme_core_pseudocode.txt:93840–94040）（P2.8 §6.3）。
4. [未知] `pme_DenseStdEigenSolver`（free 函数）本体（dsyevr/dsyevx 选择、区间语义细节）：`search_procedures "DenseStdEigenSolver"` 后反编译（P2.8 §6.5）。
5. [未知] FlatBlocksM/PackedM → MassCouplingBlockData(+0x2f0)/mass BM(+0x2f8) 的搬运函数（见 8.6 问题 6，两章共用）。
6. **已按裁决更正的原说法**：① 旧文档/P2.8 §5.1"蒸馏截断用 cutoff2/cutoff3" → 按 §4 第 4 条更正为蒸馏截止=(0.6c1)²λmax，cutoff2/cutoff3 只决定 V1 列数；② "一次子空间迭代+更新剩余向量" → 无迭代循环、UpdateRemainingVectors 为死代码；③ 移植代码 distill_solver.cpp 的 λ2 蒸馏阈值、λ3 初始子空间阈值、(K−σM) 子空间迭代、全稠密 V1 四点均与真实实现不符（P2.8 §5.4）。
