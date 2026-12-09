# P2.6b 质量侧约化后半：m_fwdred / m_bwdupd / m_bwdupdonly / m_bwdupdfwd / m_bwdred / m_bwdredlast / m_cleanup

证据目录：`docs/abaqus_ams/逆向证据/v2/P2_6b_m_fwdred_bwd/`
（`main_tasks.c`=6 个 PerformTask 反编译、`updonly_helpers.c`、`setup_funcs.c`、`formmodestrips.c`、`asm_mbwdred.asm`、`asm_updmubwd.asm`、本批新增 `asm_mfwdred.asm`、`asm_mbwdupd.asm`、`asm_mbwdupdfwd.asm`、`asm_mbwdredlast.asm`、`asm_mbwdupdonly.asm`、`asm_mcleanup.asm`、`alloc_funcs.c`、q1–q5.json）。
借用证据：`../P2_6a_m_clique_updext_stackext/{mfwdred_performtask.c, mbwdupdonly_pt.c, create_red_bm.c, create_red_off.c, formpsibuffers.c, report.md}`、`../P2_0a_task_graph/report.md`（任务槽表）、`../P2_7_substr_evp/report.md`、`../P2_8_reduced_eigensolver/report.md`、`../../../pme_core_pseudocode.txt`（ICF 折叠 accessor）、`/z/codeSpace/AMLS/bench_abaqus/cant_20.times`。
记号：`bs`=Light+4；`rec`=Heavy+0x20+item·0xa8；`li`=BlockData+0x1f0+item·0x68（CreateReductionOffsets 0x180075af0 填充）；`aux`=auxdata[thread]。命名依据 pme_core_pseudocode.txt 中 SMAEqsPmeSMPAuxData/SMAEqsPmeSmpBlockData 的 ICF 折叠 accessor。

## 1. 结论（可直接实现的要点）

1. [RE] 阶段链（.times + P2_0a 槽表）：每 item 依次 `m_fwdred → m_bwdupdonly → m_bwdupdfwd → m_bwdred → m_bwdredlast`，最后 `m_cleanup`（countdown=12，等该 item 全部 12 个 M 侧任务完成，NumHits=1，每 item 恰一次）。依赖拆分的关键：**m_bwdupdonly 不依赖 m_fwdred**（前驱=mode_check、k_bwd_psi、每个孩子的 36+37），**m_bwdupdfwd 额外依赖 m_fwdred**——自身模态行需要 muFwd，孩子模态行只需要 Ψ+孩子 μ。
2. [ASM] 全部 dgemm 常量（blac_dgemm @0x18015d12e，α 常量 0x180162e30=−1.0、其余 0x180162800=+1.0）：
   - MFwdRed：`('N','T',α=+1,β=首轮0后+1)`，A=extTempM(+0xc0)、B=phi(+0xb0)、C=muFwd(+0x150)（asm_mfwdred.asm：[RBP+0xe8]=0x4e、[RBP+0xf0]=0x54、β=XORPS/XMM6）；
   - MBwdUpd / MBwdUpdFwd 相位 2 与 UpdateMuBwdBlock / UpdateMuBwdOneChildMultipleStrips：`('T','N',α=−1,β=+1)`，A=PsiBuffers(aux+0xf0) patch、B=孩子 MuBwd(+0x168) 块、C=MuBwd 工作块（asm_mbwdupd.asm @0x18003e6fc–e78e、asm_mbwdupdfwd.asm @0x18003ccd6–cd68、asm_updmubwd.asm @0x18003dc1f–dcb1）；
   - MBwdRed / MBwdRedLast：`('T','N',α=+1,β=首轮0后+1)`，A=孩子 MuBwd 块、B=Φᵀ strips、C=输出块（asm_mbwdred.asm、asm_mbwdredlast.asm）。
   - **反编译陷阱**：main_tasks.c 中 MBwdUpdFwd 的 `local_198=-0x4010000000000000(−4.0)` 是 Ghidra 栈槽误读；汇编证明 α 槽=[RBP−0x50]←XMM7=[0x180162e30]=**−1.0**。
3. [RE][ASM] **m_fwdred = yin2013 (16) 的 μ̃_si**：`muFwd(模态块 cM, 外域块 rE) += Σ_t Φᵀ(cM,t)·M̃(rE,t)ᵀ`（M̃=m_updext 的 extTempM），即 `muFwd = (M̃·Φ)ᵀ = ΦᵀM̃ᵀ`，形状 (自身保留模态 nModes × 外域 ExtSize)。muFwd 块基址 = li+0x0c（与 extTempM/psi/externalM 同值：create_red_off.c 中 local_c4/local_ac 每层同步 += PI·PB），网格 PI_E×PN_M，索引 `li0c + cM*PI_E + rE`，**memset 无、靠 β 首轮 0 清零**；块写完由 MBwdUpd 消费后 SetUsedSize 收缩。
4. [RE] **m_bwdupd 族 = yin2013 (17c)**：对 MuBwd(+0x168) 的每个工作块 W(子树模态块 GI × 外域块 GW)（基 li+0x48，网格 P8c×PI_E，先 memset 0）：相位 1 按 strip 装配行段——自身模态段（strip+0x00==0）从 muFwd 块按行拷入；孩子模态段按 aux+0xe0[childOrdinal] 的 5-int 块映射表从孩子 MuBwd 块拷入；相位 2 对每个孩子 strip（t<strip+0x04）做 `W(strip行,GW) −= Ψ_patch(孩子c,GW,t)·μ̃_child(strip行,t)ᵀ`。
5. [RE][ASM] **m_bwdupdonly 与 m_bwdupdfwd 行互补**（同一 W 公式，BLAS 完全相同）：Only 处理行 `[0, Pch−1)`（Pch=ceil(Σ孩子 rec+0x8c/bs)），用 MMuCStrips(aux+0x68) strips，代码路径 `iVar17==iVar19` 跳过末行；Fwd 处理行 `[Pch−1, P8c−1]`（最后孩子行+全部自身行），用 MMuStrips(aux+0x70) strips，行索引 = task/PI_E + Pch−1。Only 有"单孩子多条带"快速路径（NumberOfChildrenInBlock==1 且条带>1 → UpdateMuBwdOneChildMultipleStrips，逐 t 用 kt×kt 补丁代替整块工作缓冲）。 plain MBwdUpd（0x18003e1b0）= 全行范围 `[0,P8c)` 的合并版，Fine 槽表中不单独出现（Wide 版把 Only+Fwd 合并，P2_0a §9）。
6. [RE][ASM] **m_bwdred = yin2013 (17b)**：对每个（孩子子树模态行块 row、自身模态列块 col）任务，输出 FlatBlocksM(aux+0x128) 网格块（dims=aux+0x158 `{0, PN_M, Pch}`，idx=`Pch*col+row`；AllocateRedBuffers 0x18004e920 按孩子 rec+0x80 之和分配）：行内按 strip 列分片（ldc=行宽），对每个孩子 strip、t<strip+0x04：`m_c块(自身模态, strip行) += Φᵀ_strip(自身模态, 孩子dof_t)·μ̃_child(strip行, 孩子dof_t)ᵀ`（A=孩子 MuBwd 块、B=PhiBuffersM(aux+0xf8) 的 Φᵀ strips、α=+1、β 首 0），即 `m_js = μ̃_js·Z_s`（存转置）。**自身×自身对角块不在本任务范围**（行只覆盖孩子模态）——对角=单位阵由 P2_7 的 √(1/θ) 质量归一保证，与 P2_8 实测 "M_c = I + 质量耦合块" 一致。
7. [ASM] **m_bwdredlast**：整函数体被 `CMP dword[Light+0x840],2`（GPU 模式 2）门控，不等直接返回；仅最后一个 item（root）有非零 NumHits（P2_0a：AdjustNumHitsLast）。与普通 bwdred 差异：读 PhiBuffersMLast(aux+0x110，源 BlockData+0xb8 phiLast)、输出 PackedM(aux+0x140，dims aux+0x170)、n 维取 rec+0x34(IntSize) 而非 rec+0x80（mode2 下 root 走 PerformRetainedTask(mode==2)：Φlast=单位阵、nkeep=n，IntSize==nModes）；dgemm 与 bwdred 同参。SMP 运行（cant_20.times 四线程）m_bwdredlast ≈ 0。
8. [RE] **m_cleanup = 纯内存释放（SetUsedSize @0x1800d87b0，无 BLAS）**：① 本 item factorM(+0x50)（基 li+0x00）：PB×PB packed 网格逐块收缩，对角块置 (n+1)n/2、非对角置 bs·bs；② externalM(+0x90) 与 extTempM(+0xc0)（基 li+0x0c）：PI_E×PN_I 网格全部块收缩为精确块尺寸；③ 每个**直接孩子**的 MuBwd(+0x168)（基 child li+0x48）：按孩子 rec+0x8c×rec+0x38 网格逐块收缩。触发条件=该 item 的 m_clique…m_bwdredlast 全部完成（countdown=12）。总内存生命周期：muFwd 由 m_bwdupd(Fwd) 边消费边收缩；MuBwd 由父层消费、m_cleanup 回收。
9. [RE] `MCleanUpTask::WriteOutOrgM`（0x18003ec20）：把 factorM 的 packed 下三角展开成稠密并 `fprintf("%s.m%d")` 逐元素打印（调试口）；xrefs 仅两个数据地址（0x18019e328/0x1801dc2bc，slot 方法表性质），PerformTask 不调用 → 本 build 为死代码。
10. [RE] 名字—偏移对照（create_red_bm.c sprintf + accessor 双重证实）：BlockData+0x50=factorM、+0x90=externalM、+0xa8=psi、+0xb0=phi、+0xb8=phiLast、+0xc0=extTempM、+0xe0=extStackM、+0x110=redM、+0x128=fctredSD、+0x150=muFwd、+0x168=**MuBwd(bwdUpdM，基 li+0x48)**；aux+0x68=MMuCStrips、+0x70=MMuStrips、+0x78=MRedStrips、+0x80=MRedScatStrips、+0x88=MRedLastScatStrips、+0xf0=PsiBuffers、+0xf8=PhiBuffersM、+0x110=PhiBuffersMLast、+0x128=FlatBlocksM、+0x140=PackedM。**修正 P2_6a §3.2 的两处推断**：+0x128 不是"redM 家族"而是 BlockData::FactorSDRed（aux 侧同名偏移才是 FlatBlocksM）；+0xb0 名字虽对，但 phi 网格基 = li+0x18（AllocatePhiBuffers/phi ctor 总块数=ΣPB²），非 +0x14。
11. [INF] 数学主线（与 P2_6a 衔接）：整条链实现 `M_c = I(对角) + Σ_层 m_c(父子耦合)`：m_updext 得 M̃=M−Ψ·FM；m_fwdred 得 μ̃_self=ΦᵀM̃ᵀ；m_bwdupd 得全子树 μ̃（自身行=M̃Φᵀ，孩子行=孩子μ̃−Ψ·孩子μ̃）；m_bwdred 把 μ̃ 与孩子 Φᵀ 收缩成父子耦合块 m_c=(μ̃·Z)ᵀ 存 FlatBlocksM；逐层向上直到 root。
12. [未知] **rec+0x64/+0x70**：AllocateRedBuffers 以 rec+0x70 为孩子数组、count=rec+0x64−1 求和 Σchild rec+0x80；FormModeStrips 用 rec+0x68+`iVar2+1` 循环（末迭代改用 item 自身 id 与 rec+0x80，不读数组）。判定 rec+0x64=nChildren+1、rec+0x70=孩子数组副本为推断，写入者未定位。

## 2. 涉及函数清单

| 名称 | Ghidra 地址 | RVA | 作用 | 证据文件 |
|---|---|---|---|---|
| SMAEqsPmeMFwdRedTask::PerformTask | 0x18003f3a0 | 0x3f3a0 | muFwd += Φᵀ·M̃ᵀ（(16) 前半） | ../P2_6a…/mfwdred_performtask.c + asm_mfwdred.asm |
| SMAEqsPmeMBwdUpdTask::PerformTask | 0x18003e1b0 | 0x3e1b0 | 全行范围 μ̃ 组装+Ψ 更新（(17c)，合并版） | main_tasks.c + asm_mbwdupd.asm |
| SMAEqsPmeMBwdUpdOnlyTask::PerformTask | 0x18003d5f0 | 0x3d5f0 | 孩子行 `[0,Pch−1)` 的 μ̃ 更新 | ../P2_6a…/mbwdupdonly_pt.c + asm_mbwdupdonly.asm |
| SMAEqsPmeMBwdUpdOnlyTask::AssembleMuBwdBlock | 0x18003ce10 | 0x3ce10 | 孩子段拷入（aux+0xe0 映射） | updonly_helpers.c |
| SMAEqsPmeMBwdUpdOnlyTask::FormCompleteMuBlock | 0x18003d3c0 | 0x3d3c0 | 补全 μ 块（SD/VD 变体用） | updonly_helpers.c |
| SMAEqsPmeMBwdUpdOnlyTask::UpdateMuBwdBlock | 0x18003da70 | 0x3da70 | 一般路径 dgemm（α=−1,β=+1） | updonly_helpers.c + asm_updmubwd.asm |
| SMAEqsPmeMBwdUpdOnlyTask::UpdateMuBwdOneChildMultipleStrips | 0x18003dd80 | 0x3dd80 | 单孩子多条带快速路径 | updonly_helpers.c |
| SMAEqsPmeMBwdUpdOnlyTask::NumberOfChildrenInBlock | 0x18003d5c0 | 0x3d5c0 | strip 块内不同孩子计数 | updonly_helpers.c |
| SMAEqsPmeMBwdUpdOnlyTask::ComputeTaskFlops | 0x18003d080 | 0x3d080 | flops=`2·ΣNI_child·(IntSize+1)·nModes/1e9`；GPU 显存启发式（>199 且 5·nSD≤NI 且孩子<11 时按可用内存清零） | updonly_helpers.c |
| SMAEqsPmeMBwdUpdFwdTask::PerformTask | 0x18003c770 | 0x3c770 | 末孩子行+自身行的 μ̃ 更新 | main_tasks.c + asm_mbwdupdfwd.asm |
| SMAEqsPmeMBwdRedTask::PerformTask | 0x18003c140 | 0x3c140 | FlatBlocksM 父子耦合块（(17b)） | main_tasks.c + asm_mbwdred.asm |
| SMAEqsPmeMBwdRedLastTask::PerformTask | 0x18003bb00 | 0x3bb00 | root+GPU-mode2 变体 → PackedM | main_tasks.c + asm_mbwdredlast.asm |
| SMAEqsPmeMCleanUpTask::PerformTask | 0x18003e850 | 0x3e850 | factorM/extTempM/externalM/孩子 MuBwd 释放 | main_tasks.c + asm_mcleanup.asm |
| SMAEqsPmeMCleanUpTask::WriteOutOrgM | 0x18003ec20 | 0x3ec20 | 调试打印原 M（无调用者） | main_tasks.c + xref_writeoutorgm.json |
| SMAEqsPmeSMPAuxData::AllocateRedBuffers | 0x18004e920 | 0x4e920 | FlatBlocksM 网格+dims 分配 | alloc_funcs.c |
| SMAEqsPmeSMPAuxData::AllocateRedLastBuffers | 0x18004edf0 | 0x4edf0 | PackedM 网格+dims 分配 | alloc_funcs.c |
| SMAEqsPmeSMPAuxData::AllocatePhiBuffers/-PhiLast/-Psi | 0x18004e630/0x4e760/0x4e880 | — | Φ/Φlast/Ψ 缓冲对象创建 | alloc_funcs.c |
| SMAEqsPmeSMPAuxData::CreateMModeStrips / CreateMCModeStrips / CreateMLastModeStrips | 0x18004f660/0x4f5d0/0x4f610 | — | MMuStrips(+0x70, 全 0x8c)/MMuCStrips(+0x68, rec+0x98)/MRedLastScatStrips(+0x88) | setup_funcs.c |
| SMAEqsPmeSMPAuxData::FormModeStrips / FormChildModeStrips | 0x180050d70 / 0x18004f9e0 | — | 0x28 字节 strip 结构构造 | formmodestrips.c |
| SMAEqsPmeSubstrEVTask::FormPhiBuffers / FormPhiLastBuffers | 0x18007e190 / 0x18007ea90 | — | Φ(phi,+0xb0)→Φᵀ strips(aux+0xf8/0x110) | setup_funcs.c |
| SMAEqsPmeKBwdPsiTask::FormPsiBuffers | 0x1800324f0 | 0x324f0 | psi(+0xa8)→Ψ patch(aux+0xf0)，patch(c,GW,t)=N×kt | ../P2_6a…/formpsibuffers.c |
| SMAEqsPmeSmpBlockData::CreateReductionOffsets | 0x180075af0 | 0x75af0 | li 槽位分配（+0x3c/+0x40 与 +0x0c 同步累加） | ../P2_6a…/create_red_off.c |
| SMAEqsPmeItemManagerFine::Init | 0x18002e850 | 0x2e850 | 每 item TaskManager、54 槽、countdown 表 | ../P2_0a…/report.md + pme_core_pseudocode.txt:13861 |

## 3. 数据结构与字段偏移

### 3.1 rec（SMAEqsPmeItemStructure，0xa8；本批新证）
`+0x34` IntSize（PsiBuffers patch 列宽=Ψ/被更新方向，P2_7 dbgprint）；`+0x38` ExtSize（muFwd/MuBwd 行方向的 dof 数）；`+0x50` 每孩子在父 front 的界面 dof 数（PsiBuffers patch 行数、strip+0x04/0x08 的来源；P2_7 未列名，[INF] 依用法）；`+0x60/+0x68` nChildren/孩子 id 数组；`+0x64` =nChildren+1、`+0x70` 孩子数组副本（AllocateRedBuffers 用法，[INF]）；`+0x80` nModes（自身保留）、`+0x8c` 子树累计（含自身）、`+0x98` Σ孩子+0x8c（ModeCheck 写，CreateMCModeStrips 用作行总数）。

### 3.2 li（0x68/item，BlockData+0x1f0；create_red_off.c 累加器）
`+0x00` factorM 基（+=PB(PB+1)/2）；`+0x08/0x0c` psi 与 extTempM/externalM/muFwd 网格基（8B 对，+=PI·PB）；`+0x18` phi 网格基（+=PB²，FormPhiBuffers 用 8B 读 (+0x18,+0x1c)）；`+0x1c` extStackK/M 基（+=PI(PI+1)/2）；`+0x28` redM 基；`+0x34/+0x38` fctredSD/VD 基；`+0x3c/+0x40` 与 +0x0c **同值**（M 侧同步累加 local_ac=local_c4；+0x44 为 SD 侧对应）；`+0x48` **MuBwd 基**（+=ceil((Σ_NU_self+Σ_child_NU)/bs)·PI）；`+0x4c/+0x50` bwdUpdSD/VD 基；`+0x1f8`（BlockData）各管理器总块数表 piVar12[0x17]。

### 3.3 aux（SMAEqsPmeSMPAuxData，accessor 名实证）
`+0x18` 块大小 bs；`+0x68` MMuCStrips、`+0x70` MMuStrips、`+0x78` MRedStrips、`+0x80` MRedScatStrips、`+0x88` MRedLastScatStrips（pme_ModeStrips = {int cnt; pad; pme_ModeStrip* data} ×0x10/行）；`+0xe0` 孩子序号→MuBwd 块映射表 `{cnt@0, ptr 5-int 项@8}`（0x10 步进，按 GW 列索引）；`+0xe8` 孩子→Ψ/Φ 块描述表（4-int 项 {cnt,列数,行基,偏移}）；`+0xf0` PsiBuffers、`+0xf8` PhiBuffersM、`+0x100/0x108` SD/VD 版、`+0x110` PhiBuffersMLast、`+0x118/0x120` SD/VD 版（SMAEqsPmeBufferManager = {…, 指针数组@+0x18, pool@+0x20}）；`+0x128` FlatBlocksM 指针网格 + dims@+0x158 `{rowBase,PN_M,Pch}`；`+0x130` SD 版 + dims@+0x160；`+0x140` PackedM 网格 + dims@+0x170；`+0x188` pool。

### 3.4 strip（pme_ModeStrip，0x28 字节；FormModeStrips/FormChildModeStrips 写、五个任务读）
`+0x00` bool（0=自身模态段/1=孩子段）；`+0x04` =ceil(rec_src+0x50/bs)（Ψ/Φ patch 的 t 上界）；`+0x08` rec+0x50 末块宽；`+0x0c` =ceil(源 ExtSize/bs)（该孩子 MuBwd 网格行步距 PI_child）；`+0x10` 源 ExtSize 末块宽；`+0x14` 孩子序号（自身段=不读）；`+0x18` 该孩子内模态块序号；`+0x1c` 覆盖模态宽 w；`+0x20` 模态块原始宽；`+0x24` 全局模态起点（块内行偏移）。

### 3.5 输出块形状（行主存储）
muFwd 块=(nModes块 × ExtSize块)；MuBwd 块=(子树模态块 × ExtSize块)；FlatBlocksM 块=(自身模态块 × 孩子子树模态块，ldc=行宽)；PackedM 块=(IntSize块 × 孩子子树模态块)。Φ 相关：phi(+0xb0)=(ExtSize_dof × nModes)（网格 PB×PN，基 li+0x18）；PhiBuffersM strips[c][GW][t]=Φᵀ 块(模态块 × 孩子dof块)；PsiBuffers patch(c,GW,t)=Ψ 块(ExtSize块 × 孩子界面块)。

## 4. 算法重建（伪代码，行主语义）

```
# 前置：extTempM(+0xc0)=M̃=M_raw−ΣΨ·FM（m_updext）；psi(+0xa8)=Ψ（k_bwd_psi）；
# phi(+0xb0)=Φ（√(1/θ) 质量归一，P2_7）；patch/strips 均已按 (c, GW, t) 打包。

4.1 MFwdRed(item, task):                       # (16)：μ̃_self = Φᵀ·M̃ᵀ
  rE=task/PN_M; cM=task%PN_M; N=块高(ExtSize); M=块宽(nModes)
  out=AccessBlock(muFwd, li0c + cM*PI_E + rE, N*M)        # 不 memset
  for t in 0..PI_I-1: kt=(末块?IntSize%:bs)
    A=extTempM[li0c + rE*PI_I + t]  (N×kt)                # M̃ 块
    B=phi[li18 + cM + t*PN_M]       (M×kt)                # Φᵀ 块
    dgemm('N','T', N,M,kt, α=+1, A,kt, B,kt, β=(t==0?0:1), out,N)
  # out(模态,ExtSize_dof) = Φᵀ·M̃ᵀ = (M̃·Φ)ᵀ
  Release

4.2 MBwdUpd(Fwd/Only/plain; item, task):       # (17c)：μ̃ ← μ̃ − Ψ·μ̃
  GI=task/PI_E(行, 子树模态); GW=task%PI_E(列, ExtSize); N,M=块尺寸
  W=AccessBlock(MuBwd, li48 + GI*PI_E + GW, M*N); memset0
  for strip in strips行[GI](aux+0x70 或 +0x68):            # MMuStrips/MMuCStrips
    if strip.isSelf:  # +0x00==0
      拷 muFwd[li0c + modeOrd*PI_E + GW] 的行[gstart..gstart+w) → W 对应行
      SetUsedSize(muFwd, …, w*N)                            # 消费即收缩
    else:
      for e in aux_e0[childOrd][GW]:                        # 5-int {基,列偏,行偏,ncols,len}
        拷 孩子MuBwd[childLi44 + e] 行列窗口 → W 对应行/列
  for t in 0..max(strip.+0x04)-1:
    for strip (孩子段, t<strip.+0x04):
      A=PsiBuffers[childOrd][GW][t] (N×kt)                  # Ψ 块
      B=孩子MuBwd[childLi44(+e) + modeOrd*PI_c + t] + gstart 行偏移
      dgemm('T','N', N,w,kt, α=−1, A,kt, B,ldB, β=+1, W行段,N)
      # W(strip行,GW) −= Ψ(GW,孩子dof_t)·μ̃_c(strip行,t)ᵀ
  Release
  # Only: 行 ∈ [0,Pch−1)，strips=+0x68，单孩子块走 UpdateMuBwdOneChildMultipleStrips
  # Fwd:  行 ∈ [Pch−1,P8c)，strips=+0x70，需 m_fwdred 完成
  # plain: 行 ∈ [0,P8c)，其余同 Fwd

4.3 MBwdRed(item, task):                       # (17b)：m_c = μ̃·Z（存转置）
  row=task/PN_M(孩子子树模态块); col=task%PN_M(自身模态块)
  C=FlatBlocksM[ Pch*col + row ]                            # dims=aux+0x158
  for t in 0..max(strip.+0x04)-1, 逐 strip 列分片 (ldc=Pch块宽):
    if t < strip.+0x04:                                     # 孩子段
      A=孩子MuBwd[childLi44 + modeOrd*PI_c + t]+gstart 行偏移 (w×kt)
      B=PhiBuffersM[childOrd][col][t] (PN_M块×kt)           # Φᵀ 块
      dgemm('T','N', w,PN_M块,kt, α=+1, A,ldA, B,kt, β=(t==0?0:1), C分片,ldc)
      # C(自身模态,strip行) += Φᵀ_strip·μ̃ᵀ = (μ̃_s·Z)ᵀ
  # MBwdRedLast(root, Light+0x840==2)：同框架，B=PhiBuffersMLast(+0x110)，
  #  列维改 IntSize 块，输出=PackedM(aux+0x140, dims aux+0x170)

4.4 MCleanUp(item):                            # 无 BLAS，纯 SetUsedSize
  for (i,j) in PB×PB packed:  SetUsedSize(factorM, li0+j(j+1)/2+i,
        对角 (n+1)n/2 / 非对角 N行×bs)
  for (GI,GW) in PI_E×PN_I:   SetUsedSize(externalM/extTempM, li0c+GI*PN_I+GW, N*M)
  for child in rec+0x68:      for (r,c) in P8c_c×PI_c:
        SetUsedSize(MuBwd, childLi48 + …, 模态块×ExtSize块)
```

## 5. 与现有文档/实现的差异

对照 `docs/abaqus_ams/AMS求解流程与参数机制逆向分析.md` 与 `aams/src/ams`：
- **确认**：旧文档 §1.3 的 `m_fwdred m_bwdupdonly m_bwdupdfwd m_bwdred …` 阶段序与数据依赖一致；P2_0a 槽表的依赖（bwdupdonly←孩子的 36+37；bwdupdfwd←m_fwdred）被 PerformTask 读集精确印证（Only 不读 muFwd）。
- **修正 P2_6a**：① §3.4 "+0x14=phi 基（MFwdRed）"应为 **li+0x18**（Ghidra 8B 读 puVar1[1]）；② "+0x3c=muFwd 基"不必要——li+0x3c≡li+0x0c（同步累加），muFwd 基就是 li+0x0c；③ §3.2 表中 BlockData+0x128 的语义（fctredSD）与 aux 侧 FlatBlocksM(+0x128) 是两个对象；④ muFwd 并非"MFwdRed 写、MBwdRed 读"，消费方是 MBwdUpdFwd/MBwdUpd。
- **修正 P2_7 命名**：其 dbgprint 的 IntSize=rec+0x34/ExtSize=rec+0x38 与 P2_6a 的 "+0x34=NU、+0x38=NI" 相反；本批所有网格步距按 create_red_off.c 累加器反推支持 P2_7 命名（ExtSize 为 muFwd/MuBwd 行方向）。
- **推翻 MBwdUpdFwd α=−4.0**（main_tasks.c 反编译字面量）：汇编 [ASM] 证明与其余任务同为 −1.0。
- **补充**：旧文档未载的机制——Only/Fwd 行互补拆分（为让孩子行不等 m_fwdred）、MBwdUpd 对 muFwd 的消费式收缩（SetUsedSize）、MBwdRed 输出按 strip 列分片拼接（β 首轮 0 语义）、m_cleanup 三段释放清单。
- `aams/src/ams`（gauss_module/pams_driver/distill_solver 等）没有任何 `muFwd/MuBwd/FlatBlocksM` 对应物：AAMS 未实现该块管理器+任务树形式的 μ̃ 回代与 m_c 收缩；对齐时可直接采用 §4 伪代码与 §3 偏移表（packed 块管理器 + li 槽位 + strip 结构 + 'T','N' α=−1/β=+1 约定）。

## 6. 未解决问题与下一步建议查询

1. [未知] `aux+0xe0`（孩子 MuBwd 块映射表）与 `aux+0xe8`（Ψ/Φ 块描述表）的**构建函数**未定位；MBwdUpd 相位 1/MBwdRed 的 B 基址用 `child li+0x44` 而写方用 `li+0x48`，二者差值应由该表补偿——建议 `batch_decompile [0x18004f2b0(ComputeAssembleInfo), 0x180050010(FormChildrenFrontArray), 0x18004f490(ComputeStrips)]`。
2. [未知] `rec+0x50`（孩子界面 dof 数）的写入者与语义确认——建议搜 `xrefs` 其写入点（UpdateTreeData 0x81310 邻域）。
3. [未知] FlatBlocksM/PackedM → P2_8 的 `MassCouplingBlockData(Heavy?+0x2f0)`/mass BM(+0x2f8) 的搬运函数（兄弟模态对 m_ij 的最终来源）——建议 `xrefs 0x…（+0x2f0 写点）` 或反编译 `pme_SMPAmsEigenSolver::Solve` 内 SetupSuperstructure 段；`AssembleSubtreeMassOperator`（pme_core_pseudocode.txt:89221）已见读方。
4. [未知] plain `SMAEqsPmeMBwdUpdTask`（0x18003e1b0）在 Fine 槽表缺席、只在 Wide/GPU 路径使用的确切分支条件——建议查 `SMAEqsPmeItemManagerWide::Init`(0x180031600) 任务表与 `Heavy+0x40` 写点。
5. [未知] MBwdRed 任务行数与 FlatBlocksM 行数的一致性（strips 跨 rec8c−rec80=Σ孩子+0x8c，网格按 Σ孩子+0x80 分配）——建议反编译 TaskTree ctor（0x18002d3e0）中 slot 43/44 的 NumHits 公式（AdjustNumHits: nh[9]*nh[3]）核对行界。
6. [未知] MBwdRedLast 仅在 Light+0x840==2 且 root 生效时，SMP 模式下 root 的 PackedM 侧数据由谁补齐（推测 SMP 根块也在 FlatBlocksM，Phase4 双读）——建议查 AssembleSubtreeMassOperator 对两个来源的分支。
