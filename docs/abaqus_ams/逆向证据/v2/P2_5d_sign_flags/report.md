# P2.5d psi 符号约定与标志位裁决（Q1–Q4）

证据目录：`docs/abaqus_ams/逆向证据/v2/P2_5d_sign_flags/`（本目录；q1–q13 为查询文件，`d_*.c`/`a_*.asm`/`*_search.json`/`cl_*.json` 为 REA 输出）。
复用的既有证据（相对本目录）：`../P2_5b_k_bwd_psi_updext_stackext/`（bwdpass_lhs.c、kupdext_perform.c、kstackext_perform.c、copyfactor.c、const_alpha_e30.json、const_beta_800.json）、`../P2_5c_solcore_kernels/`（SolCore 各核）、`../P2_6a_m_clique_updext_stackext/`（mupdext/mstackext/mfwdred/mbwdupdonly/formpsibuffers/create_red_bm/create_red_off/assemble_noaux）、`../P2_10_recovery/`（MultiplyBmPsi_asm.asm）、`../P2_9b_flags/report.md`（item 字节标志写入者）、`../../pme_core_pseudocode.txt`（全量反编译转储）。
记号沿用 P2_5b：`S = *(pme_AmsDataHeavy+8)`（块管理器表）；K̃ = K+βM；Ψ = K̃_ss⁻¹K̃_se（Abaqus 存储约定下的正号量）；CMS 约束模态 Ψ_cms = −Ψ（Craig-Bampton/yin2013 式 (7) 的量）；K̃_ss = L̃D̃L̃ᵀ。
证据级别：[RE]=反编译可见、[ASM]=汇编/原始字节确认、[INF]=推断（写明依据）、[未知]=已查未得。

## 1. 结论

### Q1（最终裁决）：psi(S+0xa8) 存储为**正号** K̃_ss⁻¹K̃_se，无整体负号、无转置

psi 网格块 (i, strip)（索引 `f0c + i·NC + strip`，(h_i × h_strip) 列主序，行=front/内部块，列=ext 条带）满足 `psi[i,a] = Ψ_{i,a}`。三条独立证据链在元素级闭合：

1. **(i) 回代 RHS 为正**：BwdPassLeftHandSide（PmeCore 0x1800321b0）对每个行块 i 先 `memcpy(psi块(i), externalK[i,strip], h_i·W×8)`（../P2_5b/bwdpass_lhs.c:59–63 [RE]）；而 externalK[i,a] = **+Z_iᵀ**（Z = D̃⁻¹L̃⁻¹K̃_se）：tri_rectupdate 输出 `A[:,c] = +Dinv[c]·A'[:,c]`（../P2_5c §1.5 [RE+ASM]）经 CopyFactor 原样转布局（无符号运算，copyfactor.c [RE]）。memcpy 后 psi 块（列主 h_i×W）与 externalK（行主 h_W×h_i）数值恒等（同一内存的不同取向解读，元素级验证 [INF]）。
2. **(ii) 块间回代是减法**：对 j>i，`blac_dgemm('N','N', m=B, n=W, k=h_j, α=−1.0, A=factorM 块 L̃[j,i](f00+tri(j)+i, lda=B), B=psi(j,strip)(ldb=h_j), β=+1.0, C=psi(i,strip), ldc=B)`（bwdpass_lhs.c:74–87 [RE]；α=0xbff0000000000000、β=0x3ff0000000000000 内联立即数 [ASM]）。A 操作数：行主 (h_j×h_i) 因子块（CopyFactor 布局，步长=h_i=B）按列主 (B×h_j) ld=B 读出 → 元素级 `op(A)(r,b)=S(b,r)=Sᵀ(r,b)` → **op(A)=L̃[j,i]ᵀ** ✓，即 `Ψ_i ← Ψ_i − L̃[j,i]ᵀ·Ψ_j`（标准单位上三角回代；P2_5b §1.2 "A=psi 块/Bm=因子块" 的实参次序描述有误，实际 A=因子块、B=psi 块）。尾块干净：dgemm 循环只对 i≤NR−2（h_i=B）执行，尾 j 用 k=ldb=h_j 精确读。
3. **(iii) 块内回代核无 D、无负号**：SolCore `trianglebackward`(0x180032930，导出名；PmeCore IAT 0x1801614b0) 是 CPU 特征三分派（AVX 掩码 0x9d97ff→0x180032990；0x117ff→0x1800341d0；否则标量→0x180035a10；d_tbp.c [RE]）。标量变体 FUN_180035a10（d_tbp_scalar.c、a_tbp_scalar.asm）逐元素**只做** `X[r,:] ← X[r,:] − Σ_{k>r} X[k,:]·SL[k,r]`（如 0x1800362bd MULSD + 0x1800362cd SUBSD 尾循环；0x180035c81–0x180035d58 MULPD/SUBPD 两列展开；主 4 行组循环 0x1800367d8–0x1800369d8 全 MULSD/SUBSD 链）。乘子全部取自因子对角块**严格下三角**区（偏移 tri(h−1)−1 = SL(h−1,h−2) 等，a_tbp_scalar.asm:0x180035aa4–0x180035ab5、0x1800365ce–0x180036713；**D 区 [tri(h−1)..tri(h)−1] 从不读取**；全函数无除法、无取负）→ 语义：`trianglebackward(h*, w*, diagblock, X)` 就地解 **L̃_iiᵀ·X = X**（X ← L̃_iiᵀ⁻¹X，乘子 SL(h−1,h−2) 更新行 h−2 证实是"左乘单位上三角"而非右乘）。
4. **合成**：`psi_i = L̃_iiᵀ⁻¹(Z_i − Σ_{j>i} L̃[j,i]ᵀ Ψ_j)` = **+Ψ** [RE+ASM]。

**K 侧 Schur 闭合（k_stackext）**：k_updext 产出两份符号相反的量——辅助条带 chunk(a,i) = **−Y_i**（tri_rectupdate `W[:,c]=−A'[:,c]`，../P2_5c [RE+ASM]；Y = L̃⁻¹K̃_se 前消元、未缩放）与 externalK[i,a] = **+Z_iᵀ**。k_stackext 非对角 `dgemm('T','N', h_a,h_b,h_i, α=+1, A=chunk(a,i)(ld=h_i), B=extK[i,b](ld=h_i), C)`（../P2_5b/kstackext_perform.c [RE]，+1.0=0x3ff0… [ASM]）逐元素 = `extStackK(b,a) = K̃_ee(b,a) − Σ_i (Y_iᵀ D̃_i⁻¹ Y_i)(a,b)`；代数恒等式 `K̃_es K̃_ss⁻¹ K̃_se = YᵀD̃⁻¹Y`（由 L̃Y=K̃_se 推出 [INF]）→ **extStackK = K̃_ee − K̃_es K̃_ss⁻¹ K̃_se（精确 Schur）**。该等式只在"chunk=−Y、extK=+Zᵀ、ψ=+Ψ"指派下成立——P2_5b §4 Package D 的符号二义性**消除**。

**三条路交叉验证全部一致**：(a) K 侧 Schur（上）；(b) M 侧 m_updext/m_stackext 直接读同一 psi 块、α=−1（见 Q4，最终公式与标准 CMS 逐项相等）；(c) 恢复 `MultiplyBmPsiByBmModeStack`(0x180064bb0) `dgemm('N','N',…,α=−1.0@[0x180162e30](字节 000000000000f0bf), β=+1.0@[0x180162800](字节 000000000000f03f))` 原样读 psi（P2_10 MultiplyBmPsi_asm.asm [ASM]，本任务复核常量字节）与 `G_s = Z_s·X_s − Ψ_s·Stack`（yin2013 式 (22)）一致。**P2.10 §1.4 "Ψ 存储为正号 K_ii⁻¹K_ib，故取负" → 正确**（精确说法：正号 K̃_ss⁻¹K̃_se，经 LDLᵀ 三段求解）。

**对 aams 的回答**：aams `gauss_module.cpp:376` 的 `psi *= -1`（得 −K̂⁻¹K̃_ij = Ψ_cms）与 Abaqus 的存储**符号相反**：Abaqus psi = +K̃_ss⁻¹K̃_se = **−Ψ_cms**。Abaqus 的负号不在存储处，而在每个消费点的 α=−1（k_updext 的 W=−Y 是另一份反号工作副本，非 psi 本体）。复刻 PAMS 时若沿用 aams 的 psi 定义，所有读取点统一差一个 −1。

**更正 P2_5c §1.1**：PmeCore 从 SolCore 导入 **6 核 + 2 init**：tri_rectupdate、rect_triupdate、loadauxiliar_rowaux、rect_rectupdate、**trianglebackward**(IAT 0x1801614b0, hint 0x0a0b)、**rectanglebackward**(0x180009180，同为分派壳) + SMAEqsSolCore_initialize/finalize（主控已核），非"4 个核"。

### Q2：标志位写入者

1. **ItemOffsets+0x04（f04）与 +0x08（f08）**[RE]：`SMAEqsPmeSmpBlockData::CreateReductionOffsets`（0x180075af0，create_red_off.c [RE]）逐 level 填 0x68 数组（S+0x1f0）：+0x00（f00）无条件累加 tri(NR)（= k_factor/factorM 网格块基，P2_5b 已知）；**+0x04（f04）仅当该 level 的 ItemStruct 字节 +0x00（K 侧 HasData，P2_9b）非 0 才累加 tri(NR)；+0x08（f08）仅当字节 +0x01（M 侧 HasData）非 0 才累加**（create_red_off.c:208–225）。其全局总量落在 S+0x1f8 的 0x68 记录 [1]/[2]，被 `CreateReductionBlockManagers`（0x180070f50）用作两个阻尼因子网格的块数：**f04 总量 = `%s_factorSD`（S+0x58，结构阻尼因子网格）的块数；f08 总量 = `%s_factorVD`（S+0x60，粘性阻尼因子网格）的块数**，且 factorVD 的块尺寸表循环同样按 ItemStruct 字节 +0x01 过滤（create_red_bm.c:473–530 [RE]）。→ **f04/f08 = 该 level 在 factorSD/factorVD（阻尼侧 K̃+阻尼因子）网格中的块基**；消费方为 SD/VD 任务族（如 `SMAEqsPmeSDBwdUpdOnlyTask::AssembleSDMuBwdBlock` 0x1800499d0、`SMAEqsPmeVDStackExtTask`/`SMAEqsPmeVDBwdRedTask`（pme_core_pseudocode.txt 13000/15260 邻近的建图代码））[INF：任务族与网格名对应，未逐句核对]。
2. **ItemStruct(rec)+0x02 与 +0x05 的写入者**：已由 **P2_9b** 查清（其 report.md §3 表，本任务不重复）：+0x02 = selective dof 关系标志（`CreateStructure` 0x180099xxx L626–679：SP+0x50<1（非 selective）→ 全 0；否则"本记录 dof 区间不含 marked dof 且子全 1"时置 1）；+0x05 = 孤儿父索引标志（0x180099c3c/0x180098f1f，Light+0x1 使能时收尾扫描置 1）。与本任务相关的消费语义：**PsiCleanUp（0x43220）仅当 +0x02≠0 才释放 psi（S+0xa8）**（P2_5b [RE]）——即全谱运行 psi 一路保留到恢复阶段 ✓（与 P2_10 恢复读 S+0xa8 自洽）；**KCleanUpWide（0x33660）仅当 +0x05==0 才释放 S+0x40（K−λ₁M 因子）**（P2_5b [RE]）。

### Q3：FormPsiBuffers 输出（SMPAuxData+0xf0 patch 表）的消费者

1. **生产**：FormPsiBuffers（0x1800324f0）按 front 把 psi 块行切片 gather 成稠密 patch，patch 指针写入 `SMAEqsPmeBufferManager`（SMPAuxData+0xf0）的指针表（表基在 BufferManager+0x18，[child][strip] 两级 + 块行偏移索引；d_umb.c:96–100 的读法反推 [RE]）。
2. **消费者 = `SMAEqsPmeMBwdUpdOnlyTask`（质量侧回代）**：`PerformTask`（0x18003d5f0）读 `*(aux+0xf0)`（mbwdupdonly_pt.c:128 [RE]），把 BufferManager 传入 `UpdateMuBwdBlock`（0x18003da70）与 `UpdateMuBwdOneChildMultipleStrips`（0x18003dd80）；后者按 `[child][strip]+块行` 取 patch 指针作为 `blac_dgemm('T','N', m=h_i, n=条带宽, k, **α=−1.0**(0xbff0000000000000), A=psi patch（**'T' 转置读**）, B=muBwd(S+0x168) 网格块, β=+1.0, C=muBwd 块)` 的 A 操作数（d_umb.c:84–96 [RE+ASM]）。**读时不再变号，但有转置（'T'）**；减号由 α 携带 → 与 psi=+Ψ 一致（mu-bwd 的标准项为 +Ψ_cmsᵀ·(…) = −Ψᵀ·(…)）。
3. **M 侧其余任务与恢复阶段不读 +0xf0**：m_updext/m_stackext/m_fwdred 直接 `AccessConstBlock` psi BM（S+0xa8）（mupdext_performtask.c:179/203/222、mstackext_performtask.c:183–186、mfwdred_performtask.c:96–97 [RE]）；恢复 full-stack 路径也直接读 S+0xa8（P2_10 [RE]）。`AccessBlockW`(0x180032130)/`AccessBlockR`(0x18003bac0) 无任何直接代码调用者（procedure_callers 空、xrefs 仅 PE 重定位表项 0x18019c210–0x18019c21c [RE]）→ patch 表由写方（FormPsiBuffers→AccessBlockW）建立、读方直接走 +0x18 指针表。
4. TransData/T_ij 家族（ComputeTransCouplingData 0x18005ba60 等）的 psi 来源是**调用方传入的 pme_DmpBlockManager 参数**（d_ctcd.c param_7/8/9 [RE]），其顶层入口（0x18005ce20/0x18006a4c0/0x18001de30/0x18006d170）未逐个核实是否转用 patch 表 [未知]。

### Q4：质量侧裁决

1. **(a) target +0x20/+0x24 标签**：P2_6a §3.4 的"+0x20=行 dof 起点、+0x24=列 dof 起点"**标签互换（推翻其标签；P2_5b 的更正成立并升级为 [RE]）**。证据：`pme_DmpBlockAssembleNoaux`（0x1800c1980）中 `assemblesquare(&m, &tw(+0x18=ncols), &col0, &row0(+0x20), …, param_9(colidx), param_10(rowidx), …, dst)`，colidx 数组由 +0x20（local_118）构造（assemble_noaux.c:257）、rowidx 由 +0x24（local_138，:275），assemblesquare 写址 `(rowidx[r]−1)·tw + (colidx[c]−1)`（../P2_5c c_assemblesquare.c [RE]）→ **+0x18=ncols=目标行距、+0x20=列 dof 起点、+0x24=行 dof 起点**。mstackext 显式赋值同证：`+0x20 = bs·II+NU（列）、+0x24 = bs·JJ+NU（行）`，packed 块 (II,JJ)@`f1c+tri(II)+JJ` 内容 = M̃(JJ 行, II 列)（mstackext_performtask.c:148–156 [RE]）。
2. **(b) extTempM(+0xc0)/externalM(+0x90) 分工**（mupdext_performtask.c:138–168 [RE]）：工作缓冲 = AssembleNoaux 装配的原始 **M̃(front GW 行, interface GI 列)**（rowDof=GW·bs、colDof=GI·bs+NU），随后手工转置（:152–167 `_Src[c·h_GW+r]=work[r·h_GI+c]`）成 M̃(interface,front)，`memcpy(extTempM块, externalM块, …)`（:168）→ **externalM 保留原始 M̃_if（interface×front），extTempM 再被三段 dgemm 更新**。三段（α=−1.0@[0x180162e30]、β=+1.0@[0x180162800]；mupdext asm 0x1800401c4/0x1800401cf [ASM]）：
   - seg1（t=0..GW−1）：('N','N', h_GW, h_GI, bs, A=factorM(GW,t) lda=h_GW, B=psi 块(GI,t) ldb=bs, C=extTempM)；psi 块索引 base+GI+t·PI = BwdPass 写入的 (front 行 t, interface 列 GI) 块（`t·NC+GI = GI+t·NC` 可交换 [INF]）= **Ψ_{t,GI} 原样**；factorM 块 (GW,t)（行主 (h_GW×bs) 步长 ncols）按列主 (h_GW×bs) ld=h_GW 读出，非尾块（h_GW=bs）= **op(A)=M̃_ss(t,GW)**；
   - seg2：pme_MapBlock 展开 factorM 对角块 (GW,GW) → 稠密 D̃_GW；('T','N', h_GW, h_GI, h_GW, A=D̃（对称）, B=psi(GI,GW)=Ψ_{GW,GI}, C=extTempM)；
   - seg3（t=GW+1..PB−1）：('T','N', h_GW, h_GI, h_t, A=factorM(t,GW), B=psi(GI,t)=Ψ_{t,GI}, C=extTempM)。
   合并：**extTempM(GI,GW) = M̃_if(GI,GW) − Σ_t Ψ_{t,GI}ᵀM̃_ss(t,GW) = M̃_if − ΨᵀM̃_ff**（interface×front 取向）。
3. **(c) m_stackext 最终公式**（mstackext_performtask.c:168–215 [RE]；transa=0x54'T'/transb=0x4e'N'、α=−1.0、β=+1.0 [ASM]）：目标 packed 块 (II,JJ) 先装原始 M̃_ii（对角块 MapBlockInPlace 展开稠密），对每 t=0..PB−1 两个 dgemm：
   - `('T','N', h_II, h_JJ, h_t, −1, A=extTempM(II,t)（'T'+行主=原样取向）, B=psi(JJ,t)=Ψ_{t,JJ}, +1, C)` → 块 −= Ψ_{t,JJ}ᵀ·extTempM(II,t)ᵀ；
   - `('T','N', h_II, h_JJ, h_t, −1, A=psi(II,t)=Ψ_{t,II}（'T' 读=Ψᵀ）, B=externalM(JJ,t)=M̃_if(JJ,t)（'N'+行主读=M̃_fi(t,JJ)）, +1, C)` → 块 −= M̃_if(JJ,t)·Ψ_{t,II}。
   合计（对角块 MapBlockT 只回写上三角；累加 = X+Xᵀ 形式，对称 ✓）：
   **extStackM(JJ,II) = M̃_ii(JJ,II) − M̃_ifΨ − ΨᵀM̃_fi + ΨᵀM̃_ffΨ**。
4. **符号裁决**：代入 Ψ_cms = −Ψ，上式 = M̃_ii + M̃_ifΨ_cms + Ψ_cmsᵀM̃_fi + Ψ_cmsᵀM̃_ffΨ_cms = **标准 CMS/AMLS 约化质量 TᵀM̃T（T=[Ψ_cms; I]）的界面×界面块，逐项相等** [RE+INF 代数]。即：Abaqus 用 +Ψ 存储，所有减号都在消费点的 α=−1；**P2_6a 的 extTempM/externalM 读法正确，不存在 P2_5b §5.4 担心的"ΨᵀM_ssΨ 多算一次"**（该怀疑源于 psi=−K⁻¹K 假设，已被 Q1 推翻）。最终 M 侧公式与"AMLS 约化质量 ΨᵀMΨ"（子结构模态坐标、T 变换意义下）完全等价。
5. **(d) muFwd（m_fwdred 0x18003f3a0）**：`blac_dgemm('T','N', h_GW, h_np, h_t, α=+1.0, A=extTempM(GW,t)（'T' 读=原样）, B=phi(+0xb0) 块, β=+1（首块 0）, C=muFwd(+0x150))`（mfwdred_performtask.c:96–102 [RE]）→ `muFwd += Σ_t extTempM(GW,t)·phi = (M̃_if + Ψ_cmsᵀM̃_ff)·φ` 部分，无额外变号。
6. **尾部块 stride 存疑（不影响符号结论）**[未知]：factorM 矩形块由 AssembleNoaux 以 tw=+0x18=bs 行主写入（assemble_noaux.c:288），而 m_updext seg1/seg3 用 lda=h_GW/h_t（尾条带 <bs）读块（mupdext asm 0x180040234/0x18004028c：m 与 lda 同槽 [ASM]）——若存储步长=ncols=bs，尾块读数错位；若 MClique 的 +0x18 实际 = nrows（CONCAT44 参数序歧义），则 lda=nrows 读出恰为 op(A)=Sᵀ，含尾块全自洽。两种假设对非尾块（h=bs）给出同一公式与符号；见 §6。

## 2. 涉及函数清单

| 名称 | DLL | Ghidra 地址 | 作用 | 证据文件（本目录） |
|---|---|---|---|---|
| trianglebackward | SolCore | 0x180032930 | CPU 三分派入口 | d_tbp.c, s_tri.json |
| ├ 标量变体 | SolCore | 0x180035a10 | 就地 L̃_iiᵀ⁻¹X（全减号、不读 D） | d_tbp_scalar.c, a_tbp_scalar.asm |
| ├ AVX/0x117ff 变体 | SolCore | 0x180032990 / 0x1800341d0 | 同构 [INF，未逐句] | d_tbp_sse.c(壳) |
| rectanglebackward | SolCore | 0x180009180 | 同族分派壳（PmeCore 第 6 导入核） | d_rbp.c |
| SMAEqsPmeKBwdPsiTask::BwdPassLeftHandSide | PmeCore | 0x1800321b0 | psi 回代主循环（memcpy RHS + α=−1 dgemm(L̃[j,i]ᵀ) + trianglebackward） | ../P2_5b/bwdpass_lhs.c |
| SMAEqsPmeKUpdExtTask::PerformTask | PmeCore | 0x18003aa20 | chunk=−Y、externalK=+Zᵀ 生产者 | ../P2_5b/kupdext_perform.c |
| SMAEqsPmeKStackExtTask::PerformTask | PmeCore | 0x18003a530 | Schur 闭合验证点（α=+1 双因子乘积） | ../P2_5b/kstackext_perform.c |
| SMAEqsPmeMUpdExtTask::PerformTask | PmeCore | 0x18003fe80 | extTempM=M̃_if−ΨᵀM̃_ff；externalM=原始 M̃_if | ../P2_6a/mupdext_performtask.c(+asm) |
| SMAEqsPmeMStackExtTask::PerformTask | PmeCore | 0x18003f770 | extStackM = M̃_ii − M̃_ifΨ − ΨᵀM̃_fi + ΨᵀM̃_ffΨ | ../P2_6a/mstackext_performtask.c(+asm) |
| SMAEqsPmeMFwdRedTask::PerformTask | PmeCore | 0x18003f3a0 | muFwd += Σ extTempM·phi（α=+1） | ../P2_6a/mfwdred_performtask.c |
| SMAEqsPmeMBwdUpdOnlyTask::PerformTask | PmeCore | 0x18003d5f0 | 读 SMPAuxData+0xf0 patch 表（Q3 消费者） | ../P2_6a/mbwdupdonly_pt.c |
| 〃 UpdateMuBwdBlock | PmeCore | 0x18003da70 | patch 作 'T'+α=−1 的 dgemm A 操作数 | d_umb.c, a_umb.asm |
| 〃 UpdateMuBwdOneChildMultipleStrips | PmeCore | 0x18003dd80 | 同上（单子多条带变体，未逐句） | — |
| SMAEqsPmeSmpBlockData::CreateReductionOffsets | PmeCore | 0x180075af0 | f04/f08 = factorSD/factorVD 块基（按 ItemStruct+0x00/+0x01 门控） | ../P2_6a/create_red_off.c |
| SMAEqsPmeSmpBlockData::CreateReductionBlockManagers | PmeCore | 0x180070f50 | factorSD(S+0x58)/factorVD(S+0x60) 建网格，用 f04/f08 总量 | ../P2_6a/create_red_bm.c |
| SMAEqsPmeSmpAmsRecovery::MultiplyBmPsiByBmModeStack | PmeCore | 0x180064bb0 | 恢复 α=−1 原样读 psi | ../P2_10/MultiplyBmPsi_asm.asm |
| SMAEqsPmeSMPAuxData::PsiBuffers（getter，ICF 折叠） | PmeCore | 0x180032de0 | 返回 +0xf0；无调用者（inline 访问） | pme_core_pseudocode.txt:15706 |
| SMAEqsPmeBufferManager::AccessBlockW / AccessBlockR | PmeCore | 0x180032130 / 0x18003bac0 | 无直接调用者（仅重定位表引用） | cl_W.json, cl_R.json, xr_W.json, xr_R.json |
| SMAEqsPmeSturmCheckTask::CleanUpKSh | PmeCore | 0x18007af70 | 用 f00 基清 S+0x40（K−λ₁M） | pme_core_pseudocode.txt:41591 |
| pme_DmpBlockAssembleNoaux | PmeCore | 0x1800c1980 | +0x18/0x20/0x24 字段消费（tw/colidx/rowidx） | ../P2_6a/assemble_noaux.c |

## 3. 数据结构与字段偏移

1. **ItemOffsets（0x68/level，S+0x1f0）**[RE，create_red_off.c]：+0x00 = f00（k_factor/factorM 网格块基，无条件累加 tri(NR)）；**+0x04 = f04 = factorSD(S+0x58) 网格块基（ItemStruct+0x00 K-HasData 门控）；+0x08 = f08 = factorVD(S+0x60) 网格块基（ItemStruct+0x01 M-HasData 门控）**；+0x0c = extK/psi/extTempM/externalM 网格基（f0c）；+0x10..+0x27 = 目标块模板（blockCol/blockRow/ncols/nrows/colDof(+0x20=列起点)/rowDof(+0x24=行起点)/id/flags）；+0x1c = extStackM/extStackK packed 基；+0x48 = muBwd(+0x168) 网格基（mbwdupdonly_pt.c:127）；+0x14 = phi(+0xb0) 网格基（mfwdred）。全局总量记录在 S+0x1f8（0x68B 单条）：[0]=f00 总、[1]=f04 总、[2]=f08 总、[6]=Σ bs² 等。
2. **ItemStructure（0xa8/level，*(Heavy+0x20) = SmpBlockData+0x228）字节标志**[RE，引 P2_9b]：+0x00 K 侧 HasData（= f04 门控）、+0x01 M 侧 HasData（= f08 门控）、+0x02 selective 关系标志（=1 时 PsiCleanUp 才释放 psi；全谱运行全 0 → psi 保留至恢复）、+0x03 cutoff 标志、+0x04 常规局部分解标志、+0x05 孤儿父索引标志（=0 时 KCleanUpWide 释放 S+0x40）。
3. **SMAEqsPmeBufferManager（SMPAuxData+0xf0）**[RE]：+0x18 起 = patch 指针表（[child][strip][块行] 三级寻址，UpdateMuBwdBlock 读法）；写方 FormPsiBuffers 经 AccessBlockW 录入；AccessBlockW/R 无直接调用者（间接/表驱动）。
4. **S 新增槽**：S+0x58 = factorSD、S+0x60 = factorVD（阻尼因子网格，sprintf `%s_factorSD/%s_factorVD`）；S+0x168 = muBwd（MBwdUpdOnly 目标网格）；S+0x150 = muFwd（已知）。
5. 常量（PmeCore）：0x180162e30 = −1.0（字节 000000000000f0bf）、0x180162800 = +1.0（000000000000f03f）（../P2_5b/const_alpha_e30.json、const_beta_800.json [ASM]）；BwdPass/MBwdUpd 内联 0xbff0000000000000/0x3ff0000000000000 同值。

## 4. 符号约定推导（三条路并列）

```
K 侧（Schur 路）：
  k_updext:  work = K̃_si[i]
             work += Σ_{j<i} L̃[i,j]·chunk_j          # dgemm('T','N',+1)（int×ext 取向）
             tri_rectupdate: Y_i = L̃_ii⁻¹·work；chunk_i = −Y_i；externalK[i,a] = +Z_iᵀ = +(D̃_i⁻¹Y_i)ᵀ
  k_bwd_psi: psi_i = memcpy(externalK[i]) = +Z_i
             psi_i −= Σ_{j>i} L̃[j,i]ᵀ·psi_j          # dgemm α=−1.0
             trianglebackward: psi_i = L̃_iiᵀ⁻¹(·)     # 全减号、不读 D
             ⇒ psi = +K̃_ss⁻¹K̃_se = −Ψ_cms  [RE+ASM]
  k_stackext: extStackK = K̃_ee + Σ_i extK[i,b]·(−Y_i)ᵀ = K̃_ee − YᵀD̃⁻¹Y
             = K̃_ee − K̃_es K̃_ss⁻¹ K̃_se  ✓ 精确 Schur

M 侧：
  m_updext:  externalM = M̃_if（原始转置耦合）；extTempM = M̃_if − ΨᵀM̃_ff
  m_stackext: extStackM = M̃_ii − M̃_ifΨ − ΨᵀM̃_fi + ΨᵀM̃_ffΨ
             = M̃_ii + M̃_ifΨ_cms + Ψ_cmsᵀM̃_fi + Ψ_cmsᵀM̃_ffΨ_cms  ✓ 标准 CMS TᵀM̃T
  m_fwdred:  muFwd += extTempM·phi（α=+1）
  mbwdupdonly: muBwd −= psi_patchᵀ·(muBwd 因子块)（'T' + α=−1，patch 原样）

恢复路：
  G_s = Z_s·X_s（α=+1）− Ψ_s·Stack_in（α=−1.0@0x180162e30，psi 原样读）  ⇔ yin2013 (22)
```
三条路的 ψ 全部取 Abaqus 存储 = +Ψ，负号只出现在消费点 α=−1 —— 内部自洽，且与外部标准（Schur/CMS/式 22）逐项相等。

## 5. 与既有文档/实现的差异

1. **确认 P2_10 §1.4**："Ψ 存储为正号"正确，本任务给出三路证明链（结论 Q1）。
2. **推翻 P2_5b §1.9/§4（Package D）符号二义**：唯一相容指派 chunk=−Y、externalK=+Zᵀ、psi=+Ψ；其 §1.9 "psi=−K_ss⁻¹K_si 分支"不成立。
3. **修正 P2_5b §1.2 对 BwdPass dgemm 实参的描述**：A=因子块 L̃[j,i]（读出即转置）、B=psi 块（bwdpass_lhs.c:81 实参序）；"packed 上三角块"应更正为"packed 下三角因子块 L̃[j,i]"。
4. **更正 P2_5c §1.1**：SolCore 导入 6 核 + 2 init（补 trianglebackward/rectanglebackward）；trianglebackward 语义定死（结论 1.(iii)）。
5. **确认/推进 P2_6a**：(a) 其 §3.4 "+0x20 行/+0x24 列"标签互换（P2_5b 更正正确）；(b) extTempM/externalM 分工描述正确（P2_5b §5.4 的"多算一次"怀疑撤销）；(c) M 侧最终公式已闭合为标准 CMS；(d) 其"psi 由 KBwdPsi 写、M 系直接读 S+0xa8"确认。
6. **对 aams `psi *= -1`（gauss_module.cpp:376）**：与 Abaqus 存储符号**相反**（Abaqus psi = −Ψ_cms）。yin2013 式 (7) 的 Ψ_t（= Ψ_cms）对应 Abaqus 的 **−psi**。
7. **补充 P2_5b §3.2**：f04/f08 已定名（factorSD/factorVD 块基）；S 槽 +0x58/+0x60/+0x168 新增；ItemOffsets 全局总量记录在 S+0x1f8。

## 6. 未解决问题与下一步建议查询

1. **[未知] factorM 尾块的存储步长 vs m_updext lda=h_GW**（§1-Q4.6）：决定性查询 = `procedure_assembly 0x18003f010`（MClique PerformTask）中目标 +0x18/+0x1c 的 STORE 序（CONCAT44 歧义），或对 AccessBlock 分配尺寸与 memset 范围核对。若 stride=ncols=bs，则 m_updext 在 GW（或 t）为尾条带时读数错位——这将是一个真 bug 或另有布局约定；对 psi 符号结论无影响。
2. **[未知] ComputeTransCouplingData 家族的 psi BM 实参来源**：入口 0x18005ce20/0x18006a4c0/0x18001de30/0x18006d170 未反编译；确认 TransData/T_ij 构建用的是 S+0xa8 还是 +0xf0 patch（Q3 残留）。
3. **[未知] UpdateMuBwdOneChildMultipleStrips（0x18003dd80）** 未逐句核对（预期与 UpdateMuBwdBlock 同号）。
4. **[未知] factorSD/factorVD 的分解/消费全链**（SD/VD 任务族 SDBwdUpdOnly 0x1800499d0、VDStackExt/VDBwdRed 建图）：f04/f08 语义已定，但阻尼因子的数学（K+is·C 形式？）未还原。
5. **[未知] SolCore trianglebackward AVX/0x117ff 变体未逐句核对**（与标量变体的同构性按 P2_5c §1.10 同族调度器模式推断）。
6. **[未知] MClique 的 AccessBlock 尺寸 = h_II·bs 与 packed 对角 (h+1)h/2 的网格粒度**与 m_updext tri-块索引的一致性（尾部行）未最终核对（同问题 1）。

## 7. 证据查询批次

SolCore：q2（trianglebackward 分派/被调/rectanglebackward）、q3（标量+SSE 变体）。PmeCore：q4（AccessBlockW/R 调用者）、q5（xrefs+符号搜索）、q6（重定位区字节+FormPsiBuffers 复核）、q7（ComputeTransCouplingData/ComputeStaticModesCoupling）、q8（其调用者+AccessBlockW/R 本体）、q9（TransTask2 链）、q10（PsiBuffers getter 调用者）、q11/q12（MuBwd 族搜索）、q13（UpdateMuBwdBlock 反编译+汇编）。
