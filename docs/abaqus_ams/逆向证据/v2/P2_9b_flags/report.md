# P2.9b 子结构记录控制标志（rec+3/+4/+5/+6/+8）与 Heavy+0xe0 的写入者

证据目录：`docs/abaqus_ams/逆向证据/v2/P2_9b_flags/`（q1–q3.json 为上一会话查询脚本；本批补查输出 q4 起追加）。
地址基址 0x180000000（PmeCore）；StaCore 地址 = 0x180000000 + 导出表文件偏移 + 0xC00。
rec = `SMAEqsPmeItemStructure`（0xa8 字节/条），基址 `Heavy+0x20`，条数 `Heavy+0x58`。

## 1. 结论

### Q1：rec+3 / rec+4 的写入者与语义

| 标志 | 写入点（指令地址） | 写入条件 | 普通频率提取下的取值 | 消费点 |
|---|---|---|---|---|
| rec+4=1（初值） | `pme_AmsDataHeavy::CreateStructure` 0x180099c33 `MOV byte ptr [RBX+RAX+0x4],1` [ASM] | 无条件，每条记录初始化 | **全 1**（无 retained dofs 时无人再改） | EVTask/EvpTask 分发、sygst/sytrd/stev/ormtr 跳过条件、SturmFactorTask 门控、PerformSpecialTask、ExtraTask |
| rec+4=0（清除） | 同上 0x180099c89 `MOV byte ptr [RBX+RAX+0x4],0` [ASM] | `SP+0xa4 > 0`（retained dofs 数，A2 已核）**且** 记录号 == n-1（最后一条=根） | 0（普通频率提取 retained dofs=0） | 同上（=0 → 走 Retained/单位阵 Φ 路径） |
| rec+3=0（默认） | `pme_AmsDataHeavy::ApplyClassicCutoffs` 0x180098980：0x180098a18 / 0x180098ab0 / 0x180098b59 / 0x180098c02（×4 展开，+0x3/+0xab/+0x153/+0x1fb）、尾部 0x180098cdc [ASM] | 无条件，每条记录先写 0 | 0（无标记时） | SturmFactorTask 门控、EVTask::PerformEnhancedTask 门控、PerformSpecialTask σ 分支 |
| rec+3=1（置位） | 同上 0x180098a39 / 0x180098ad9 / 0x180098b83 / 0x180098c2c、尾部 0x180098cfc [ASM] | `*(int*)(pme_SymbolicFactor+0x30) > 0`（Heavy+0x5c）**且** `flagArr[i] != 0`；置位同时 `rec+0x18 = rec+0x20 = 0.0`（0x180098a27/a30）。**flagArr = `pme_SymbolicFactor::ResidualSuperNode()` 的 bool 数组（=SymFct+0x68，getter 0x33cd0 函数体即 `return this+0x68`）→ rec+3 = "该记录是 residual（载荷残差）超节点"** [RE]；+0x30 = `NumberOfResidualSuperNodes()` 计数（ICF 体 0x9ad20），由 `CreateFundamentalSuperNodes`(0x1801444c0) 写：`this+0x30 = iVar19`（仅当 ctor 第 5 参 per-dof 数组 param_5 非空才 ≥1，否则 0）[RE] | **0**（实测 .ams "Number of res items = 0" → 无 residual 超节点 → flagArr 全 0） | 同上 |
| rec+5=0（初值） | CreateStructure 0x180099c3c [ASM] | 无条件 | 0 | EVTask::PerformEnhancedTask 读取 |
| rec+5=1 | ApplyClassicCutoffs 0x180098f1f [ASM] | 收尾扫描：`*(u8*)(Light+0x1) != 0` 且 `intArr[i] < 0 ∨ >= n`。intArr=`*(int**)(pme_AmsSymbolicFactor+0x58)`，由 `CreateMapsAndReorder`(0x1800aa0d0) 在 0x1800aaXXX 填充（d_cmr.c L208 `[this+0x58]=puVar2`，元素可为 -1，L220 以 `>-1` 判有父）→ intArr = 重排后父 item 索引，-1=无父（根）；rec+5=1 即"无父/根 item"标记（A1 称"孤儿"，本批更正语义） | 0（普通频率提取单树根只 1 个时，仅根可为 1；Light+0x1 未使能则恒 0） | 同上 |
| rec+6=0（初值） | CreateStructure 0x180099c45 [ASM] | 无条件 | 0 | Sturm 表2 "cutoffD" 豁免列 |
| rec+6=1 | StevTask 版 `FindSubstrCutoffValue`（0x1800840b0，P2.9 已核）[RE] | 孩子工作量 Σrec_c+0x8c ≥ Light+0x28(3000) → 取 rec+0x20 截断时置 1 | 通常 0（工作量低于阈值时取 rec+0x18） | Sturm 表2 失败清单豁免 |
| rec+8(int)=0（初值） | CreateStructure 0x180099c4e `MOV dword ptr [RBX+RAX+0x8],ESI`(ESI=0) [ASM] | 无条件 | 0 | Sturm 表2 "nSPCs" 列、CleanTask 释放 rec+0x10 |
| rec+8 非 0 写入者 | `SMAEqsPmeSturmCheckTask::PerformTask` 正常路径 [RE]（P2.9 §4 L82：`rec+0x78=neg; rec+0x7c=rec+0x8=sing`，sing=CountInertia 奇异计数）；PerformSpecialTask 写 0 | 正常路径（rec+4≠0 ∧ rec+3==0）且 CountInertia 发现奇异 | 0（无奇异时） | Sturm 表2 "nSPCs"、CleanTask 释放 rec+0x10 |

**一句话**：`rec+4` 由 `CreateStructure`(0x180099950) 写：默认全 1，仅当 `SolverParameters+0xa4`（retained dofs 数）> 0 时把**最后一条（根）记录**清 0；普通频率提取（无 retained dofs）下 rec+4 恒 1。`rec+3` 由 `ApplyClassicCutoffs`(0x180098980) 写：先清 0，仅当 `pme_SymbolicFactor+0x30 > 0` 且 `flagArr[i]`（= `pme_SymbolicFactor::ResidualSuperNode()` bool 数组 =SymFct+0x68）非 0 时置 1（同时把该记录两个截断值清 0 → 该记录全谱求解）；普通频率提取（res items=0）下 **rec+3 全 0** [INF，依据：+0x30=residual 超节点计数、实测无 res 项 ⇒ flagArr 全 0]。

### Q2：Heavy+0xe0 的来源（已解决）

填充者在 **StaCore `std_pamsDriver`**(0x183999e70)：
- [ASM] 0x18399ce36 `CMP dword ptr [RBP+0x2c],0x2; JNZ skip` —— **仅当缩聚子结构类型 mode==2**（mode=`local_254c`=`*(int*)(param_30+0xc)`，param_30=SMAEqsPmeCondensedOperators*，写 SP+0xa8；A2 报告 §3：0=无缩聚算子/1=CB/2=CC）才创建标志数组；
- [ASM] 0x18399ce40–0x18399ce4b `MOVSXD R14,[RBP-0x2c]`(=param_28=**Number of retained dofs**=SP+0xa4) → `admC_GetTemporary(nRetained,0x22)` → memset 0 —— 数组长度 = nRetained；
- [ASM] 标志循环 0x18399ce80–0x18399cea3：`RCX ∈ [0,nRetained)`：若 `*(u8*)([RBP+0x498] + RCX) != 0`（per-mesh-dof 分类字节）且 `solverIdx = MeshToSolverMap[retainedDofList[RCX]] < nSolverDofs`（`CMP EDX,R12D; JGE skip`，R12D=[RBP-0x4c]=nSolverDofs），则 `MOV byte ptr [R15 + (nRetained - nSolverDofs + solverIdx)], 1`（0x18399cea3）——即**把每个保留 dof 在"solver dof 末尾保留区"中的序号处置 1**（保留 dof 已由 `std_EnforceSpecialDofsToLast` 排到最后）；
- [ASM] 0x18399cfa3 `CALL 0x1839c7882`（pme_SMPAmsEigenSolver ctor 导入）把该 `bool*` 作为 ctor 第 10 个对象实参（param_14）传入；mode≠2 时为 NULL。
- [RE] 传递链：`pme_SMPAmsEigenSolver::ctor`(0x18010c090) param_14 → `pme_AmsDataHeavy::ctor`(0x180097f10) param_13 → **Heavy+0xe0**（`MOV qword ptr [RSI+0xe0],RAX` @**0x180097ffd**，a_heavy.asm；d_heavy.c L80）。用后 std_pamsDriver 在 0x18399ce66 之外（`local_254c==2` 分支尾）`admC_ReturnTemporary` 归还。
- 消费点 [RE]：`SMAEqsPmeKMShCliqueTask::ApplyBoundaryConditions`(0x180034790) `lVar1 = *(longlong*)(*(longlong*)(this+0x38)+0xe0)`，`if (lVar1 != 0)` 才逐字节测试 `f[base+d]` → 对角 `+= 1e36`（d_applybc.c）。

**普通频率提取（mode≠2）下 Heavy+0xe0 = NULL，所有消费点空转**；它只对带 retained dofs 的缩聚子结构生成（mode==2）生效。P2.11 的"固定 dof 标志"应更正为 **retained dof 标志**（P2.9 §3 的"int 掩码"说法系 KSh 内联代码按 int 解释同一字节数组所致，数组本体为 bool[ ][INF]）。

### Q3：三个 Substr EV 任务的创建点与普通路径（已解决）

[ASM] `SMAEqsPmeTaskManager::ctor`(0x18002ba00，a_tmctor.asm) 的实例化模式是**全内联构造**：`MOV ECX,0x48; CALL 0x18015d4d0`（new 0x48 字节）→ 写 `+0x8`(NumHits)、`+0xc`(countdown=0)、`+0x10`(初始倒计数)、`+0x14/+0x18`(=-1)、`+0x30/+0x38/+0x40`(三个上下文指针) → 先写基 vftable 0x180166128，最后写**类专属 vftable**（无任何显式 ctor 调用）。任务对象存入 `*(this+0x60)` 数组，槽位 = 偏移/8。54 个槽（0x0..0x1b0）的 vftable 与 P2.0a §4.1 的 54 个 .times 名按序一一对应（交叉验证：slot49 destroy_aux 倒计数 0x1a=26、slot50 k_cleanup 0xb、slot51 m_cleanup 0xc、slot52/53 sd/vd_cleanup 0x9、slot54 psi_cleanup 0xf，全吻合）：

| 槽 | vftable | 类（P2.0a 名） | 槽 | vftable | 类 |
|---|---|---|---|---|---|
| 1 | 0x180166148 | KCliqueTask | 14 | 0x1801662e8 | SubstrCleanTask |
| 2 | 0x180166168 | MCliqueTask | 15–17 | 0x180166308/328/348 | KUpdExt/KBwdPsi/MUpdExt |
| 3 | 0x180166188 | KFactorTask | 18–20 | 0x180166368/388/3a8 | SDClique/SDCliqueRed/SDUpdExt |
| 4 | 0x1801661a8 | SturmFactorTask | 21–23 | 0x1801663c8/3e8/408 | VD 同构 |
| 5 | 0x1801661c8 | SturmCheckTask | 24–26 | 0x180166428/448/468 | RhsClique/RhsSolClique/RhsFwdBwd |
| 6 | 0x1801661e8 | ModeCheckTask | 27–30 | 0x180166488/4a8/4c8/4e8 | K/M/SD/VD StackExt |
| 7 | 0x180166208 | KShFactorTask | 31–32 | 0x180166508/528 | RhsStack/RhsSolStack |
| 8 | 0x180166228 | SubstrSygstTask | 33–35 | 0x180166548/568/588 | M/SD/VD FwdRed |
| 9 | 0x180166248 | SubstrSytrdTask | 36–41 | 0x1801665a8–648 | M/SD/VD BwdUpdOnly/Fwd |
| 10 | 0x180166268 | SubstrStevTask | 42–47 | 0x180166668–708 | M/SD/VD BwdRed/BwdRedLast |
| 11 | 0x180166288 | SubstrOrmtrTask | 48 | 0x180166728 | RhsFwdRed（countdown 2） |
| 12 | 0x1801662a8 | SubstrTrsmTask | 49 | 0x180166748 | DestroyAux（0x1a） |
| 13 | 0x1801662c8 | SubstrExtraTask | 50–54 | 0x180166768/788/7a8/7c8/7e8 | K/M/SD/VD CleanUp、PsiCleanUp（0xf） |

**结论：slot8–14 恰是 Sygst/Sytrd/Stev/Ormtr/Trsm/Extra/Clean 七个分 stage 任务；单体 `SMAEqsPmeSubstrEVTask`/`SMAEqsPmeSubstrEvpTask` 不在 54 槽中** [ASM]。EVTask ctor(0x18002f4b0) 在 PmeCore 内无调用者（cr_evtask.json 为空）[RE]，StaCore 符号搜索 "SubstrEVTask" 也无任何命中（s_sta_ams.json，导入表中亦无）→ **EVTask/EvpTask 在本 build 中是未接线代码**；`SMAEqsPmeSmpTaskScheduler::CpuEvpTask`(0x180078cb0) 是稠密特征求解器**自测试**例程（new n² 缓冲 + `pme_DenseStdEigenSolver` + "***ERROR: TESTING DENSE STANDARD EIGENSOLVER WAS FAILED"），不是 EVTask 的调度者 [RE]（d_cpuevp.c）。

**普通频率分析跑的是七个分 stage 任务**（P2.0a 表 (a) 的 substr_sygst→sytrd→stev→ormtr→trsm→extra→clean 流水），不是单体 EVTask。EVTask::PerformNormalTask/PerformEnhancedTask/PerformTask（P2.7 分析的门控逻辑）在 shipped 二进制中无创建点，P2.7 相关结论应视为"该类存在但未在本 build 调度"——其 rec+3/rec+4 门控语义与分 stage 任务（sygst/sytrd/stev/ormtr 的跳过条件）一致，仅载体不同。

### Q4：ExtractSLoadModes / CalculateEnergyMatrix

[RE] `search_procedures` 在 **PmeCore 与 StaCore 均无结果**（s_extractsl.json、s_calenergy.json、s_q4.json 全空；StaCore 搜索含导入符号）。两个函数名在本 build 的两个 DLL 中都不存在——旧文档把它们写进 AMS 流程**无法证实**，属口述/旧版名称 [未知→推翻]：AMS 求解链中与"提取载荷模态/计算能量矩阵"职责最接近的已证实函数是 `pme_AmsRedEigSolPhase::SeparateResidualModesFromRhsVectors`(0x1800a7790)、`pme_SmpReducedEigenSolver::SmpComputeResidualModes`(0x18012def0)/`SmpRitzRecoveryForResidualModes`(0x180130560)（s_residual.json，仅名称级 [RE]，行为未反编译）。是否属于 *SUBSTRUCTURE GENERATE 专用路径无法由符号判断。

## 2. 涉及函数清单

| 名称 | Ghidra 地址 | RVA | 作用 | 证据文件 |
|---|---|---|---|---|
| SMAEqsPmeTaskManager::ctor | 0x18002ba00 | 0x2ba00 | 内联构造 54 槽任务，类=vftable | a_tmctor.asm、vft.txt |
| SMAEqsPmeKMShCliqueTask::ApplyBoundaryConditions（=KShFactorTask 版，ICF） | 0x180034790 | 0x34790 | Heavy+0xe0 消费（对角+1e36） | d_applybc.c |
| SMAEqsPmeSmpBlockData::CreateReductionOffsets | 0x180075af0 | 0x75af0 | 块偏移表（0xa8 记录的 +0/+1 字节参与累计） | d_cro.c |
| SMAEqsPmeSmpTaskScheduler::CpuEvpTask | 0x180078cb0 | 0x78cb0 | 稠密特征求解器自测试（非调度） | d_cpuevp.c |
| SMAEqsPmeSubstrEVTask::ctor | 0x18002f4b0 | 0x2f4b0 | EVTask 构造（导出，PmeCore 内无调用者） | s_evtask.json、cr_evtask.json |
| pme_SymbolicFactor::ResidualSuperNode（ICF 组 0x33cd0） | 0x180033cd0 | 0x33cd0 | getter：返回 SymFct+0x68 bool 数组 | d_resn.c |
| pme_SymbolicFactor::NumberOfResidualSuperNodes（ICF 组 0x9ad20） | 0x18009ad20 | 0x9ad20 | getter：返回 SymFct+0x30 计数 | d_nresn.c |
| pme_SymbolicFactor::CreateFundamentalSuperNodes | 0x1801444c0 | 0x1444c0 | 写 SymFct+0x2c（n）与 +0x30（residual 计数） | d_cfsn.c、a_cfsn.asm |
| pme_SymbolicFactor::pme_SymbolicFactor | 0x180142a90 | 0x142a90 | ctor：+0x2c/+0x30/+0x68 等清零；param_5→+0x50 | d_symfctctor.c |
| pme_AmsSymbolicFactor::pme_AmsSymbolicFactor | 0x1800a9150 | 0xa9150 | new SymFct(0x90)；param_10=NULL；调 ComputeSubTreesNew | d_aamsfctctor.c |
| pme_AmsSymbolicFactor::CreateMapsAndReorder | 0x1800aa0d0 | 0xaa0d0 | 填 AmsSymFct+0x58 intArr（父索引，-1=无父） | d_cmr.c |
| SMAEqsPmeRhsOperators::pme_SMAEqsPmeRhsOperators | 0x180044d40 | 0x44d40 | ctor → CreateItemStructures（不写 SymFct+0x68） | d_rhsctor.c、d_cis.c |
| std_pamsDriver（StaCore） | 0x183999e70 | — | Heavy+0xe0 bool 数组创建/置位（mode==2）+ 两个 PmeCore ctor 的调用点 | A2/pdrv_fresh.c、A2/pdrv_asm.asm、q14 x_*.json |
| SMAStaAmsSubOperatorManager::GenerateFlexibleBody | 0x1837b3d30 | — | 柔体生成/MPC 恢复（与 Heavy+0xe0 无关） | d_gfb.c |
| SMAEqsPmeSubstrEVTask::Perform*（Task/Normal/Enhanced/SubGen*） | 0x1800800a0/7f640/7f380/7f820/7fb20/80310 | — | rec+3/rec+4 消费 | s_evtask.json、P2.7 |
| pme_AmsDataHeavy::pme_AmsDataHeavy | 0x180097f10 | 0x97f10 | this+0xe0=param_13 转发；调 ApplyClassicCutoffs | d_heavy.c、a_heavy.asm |
| pme_AmsDataHeavy::CreateStructure | 0x180099950 | 0x99950 | rec 初始化：+4=1、+5/+6/+8=0、+0x30、acoustic+0x30、selective+2 | d_crstruct.c、a_crstruct.asm |
| pme_AmsDataHeavy::ApplyClassicCutoffs | 0x180098980 | 0x98980 | rec+3=0/1、rec+5=1、截断值 | A1_cutoffs/apply_classic_asm.asm |
| pme_AmsSymbolicFactor::ComputeSubTreesNew | 0x1800a9f00 | 0xa9f00 | 子树节点(0x38)+父表构建 | d_cstnew.c |
| pme_SMPAmsEigenSolver::ctor | 0x18010c090 | 0x10c090 | param_14 → Heavy param_13 | d_smpams.c |
| pme_SymbolicFactor::ctor（大 ctor） | 0x180142a90 | 0x142a90 | +0x2c/+0x30/+0x68 清零；param_5(per-dof 数组)→+0x50、param_10(字节数组)→CreateFundamentalSuperNodes | d_symfctctor.c |
| pme_AmsSymbolicFactor::AggregateLeaves | 0x1800a97b0 | 0xa97b0 | 超节点聚合（不涉及 flagArr） | d_aggreg.c |

## 3. rec 字段偏移表（在 P2.9 §3 基础上补全；均为 [ASM] 除注明外）

| 偏移 | 类型 | 含义 | 写入点 |
|---|---|---|---|
| +0x00 | u8 | K 侧 HasData 标记（CreateStructure 经 `param_2->vft+0x28` 查询记录 dof 区间后写，或子有则置 1） | d_crstruct.c L447–480 |
| +0x01 | u8 | M 侧同款（param_3） | L510–534 |
| +0x02 | u8 | selective dof 关系标志：SP+0x50（selective solver dofs 数，A2 已核）<1 → 全 0 且 Heavy+0x60=n；否则 =1 当"this+0xb8 列表无 dof 落入本记录 dof 区间 [rec+0x54, rec+0x54+rec+0x34) 且子全 1" | L626–679 [RE] |
| +0x03 | u8 | **cutoff 清零/全谱求解标志**：Classic 默认 0；flagArr[i]!=0 → 1（同时 +0x18/+0x20=0） | 0x180098a18/a39 [ASM] |
| +0x04 | u8 | **常规局部特征求解标志**：默认 1；SP+0xa4(retained dofs)>0 时最后一条清 0 | 0x180099c33/c89 [ASM] |
| +0x05 | u8 | 孤儿父索引标志（Light+0x1 使能时收尾扫描置 1） | 0x180099c3c、0x180098f1f [ASM] |
| +0x06 | u8 | cutoffD 标志（Stev 取 rec+0x20 时置 1） | 0x180099c45；0x1800840b0 [RE] |
| +0x08 | int | nSPCs（表2 列）；初值 0；PerformSpecialTask 写 0 | 0x180099c4e [ASM] |
| +0x10 | ptr | （rec+8 非 0 时 CleanTask Free 的缓冲） | P2.9 |
| +0x18 | double | 截断 A（SP+0x78 / SP+0x98(rec+0x30!=0) / 0 / SP+0x80） | A1 |
| +0x20 | double | 截断 B（SP+0x88 / 0 / SP+0x80） | A1 |
| +0x28 | double | σ（SturmCheckTask 写，KSh 消费） | P2.9 |
| +0x30 | u8 | acoustic 标记（SP+0xac>0 时按 this+0xf0 dof 列表定位，沿父链传播） | 0x180099c68、0x18009a85x [RE] |
| +0x34 | int | 内部 dof 数 n | 0x180099d3x 系（d_crstruct L315） |
| +0x38 | int | 外部/接口 dof 计数（成本模型用） | L377 |
| +0x3c..0x4c | int×5 | RHS 分量计数（SP+0x54 的三组数 + RhsOperators::ItemHasData 门控） | L548–624 |
| +0x50 | uint | 子排序信息 | L378 |
| +0x54 | int | 全局 dof 起始偏移（前缀和） | L316 |
| +0x5c | int | level（无子=0，否则 max(child.level)+1；Enhanced 比较 ≤） | L238/312 |
| +0x60 | int | 子记录数 nchild | L314 |
| +0x64 | int | 叶子计数（子列表累计） | L327–343 |
| +0x68 | ptr | 子记录 id 数组 | L317 |
| +0x70 | ptr | 子树叶子 dof 列表 | L407–415 |
| +0x78 | int | nNeg（Sturm） | P2.9 |
| +0x7c | int | nSing（与 +0x8 同步） | P2.9 |
| +0x80 | int | nModes | P2.9 |
| +0x8c | int | 工作量（FindSubstrCutoffValue 累加） | P2.9/A1 |
| +0xa4 | thr_SynchedInt | 并发计数器（ctor 后 SetValue(0)） | 0x180099c9e CALL 0x18015d36e [ASM] |

Heavy 关键字段：+0x18=块号数组对、+0x20=rec 基址、+0x30/0x38/0x48/0x50=时间结构、+0x58=n、+0x5c=mode 开关、+0x60=selected items 数（打印"Number of selected items"）、+0x64/0x68/0x6c/0x70=max ndof/max intsize、+0x78(增强标志)/0x80/0x88、+0x90–0xa8=成本模型累计、+0xb0=已求特征值计数、+0xb8=int const*（selective dof 列表，ctor param_9 @0x180097fba）、+0xe0=bool const*（固定 dof 标志，ctor param_13 @0x180097ffd，**外部传入**）、+0xe8/+0xf0=int const*（acoustic dof 列表，ctor param_14 @0x180098018，非 0 时 +0xe8=1）、+0xf8=acoustic 记录计数。

## 4. 算法重建（伪代码）

```cpp
// ===== CreateStructure（0x180099950）主循环内，每条记录 =====
r->i78..iA0 = 0;                    // 0x180099b.. 段
r->b04 = 1;                          // 0x180099c33  [ASM]
r->b05 = 0; r->b06 = 0;              // 0x180099c3c/c45
r->i08 = 0;                          // 0x180099c4e（dword，含 +8..+b）
r->i10/i28 = 0; r->b30 = 0;          // 0x180099c56/5f/68
if (SP->retainedDofs_a4 > 0 && idx == n-1) r->b04 = 0;   // 0x180099c75 JLE / 0x180099c81 JNZ / 0x180099c89
SynchedInt(r+0xa4) = 0;              // 0x180099c9e
// ...level/nchild/ndof/offset 等照 P2.3c...
// 主循环后：rec+0/+1（K/M HasData）、rec+2（selective 覆盖）、rec+0x30（acoustic）、rec+0x3c..0x4c（RHS）
//
// ===== ApplyClassicCutoffs（0x180098980，×4 展开）=====
r->cutA_18 = r->b30 ? SP->d98 : SP->d78;   // 0x180098cab JZ / cb2 / cc1
r->cutB_20 = SP->d88;                       // 0x180098cc8
r->b03 = 0;                                 // 0x180098cdc
if (mode>0) {                               // mode = *(pme_SymbolicFactor+0x30)（=Heavy+0x5c）
  if (flagArr[i]) { r->cutA_18=r->cutB_20=0.0; r->b03=1; }   // 0x180098ce1 JZ → cea/cf3/cfc
  else if (0 < j=intArr[i] < n && flagArr[j]) { r->cutA_18=r->cutB_20=SP->d80; }  // 0x180098c37..c66
}
// 收尾：Light->b01 ? for all i: (intArr[i]<0||>=n) → r->b05=1  （0x180098f1f）
//
// ===== ApplyBoundaryConditions（0x180034790）=====
f = *(u8**)(*(u8**)(this+0x38) + 0xe0);     // Heavy+0xe0 → bool 数组基址（mode!=2 时为 NULL→空转）
for d in [0, n): if (f[base + d]) diag[k(d)] += 1e36;   // 展开步长 4（d_applybc.c L24–70）

// ===== Heavy+0xe0 的填充（StaCore std_pamsDriver 0x183999e70，asm 0x18399ce36–0x18399cea3）=====
if (condensedType == 2) {                    // SP+0xa8 == 2（CC 缩聚；0=无缩聚算子,1=CB）
    flags = tempAlloc(nRetained);            // nRetained = param_28 = SP+0xa4
    memset(flags, 0, nRetained);
    for i in [0, nRetained):                 // retainedDofList=param_29（mesh dof）
        if (perMeshDofByte[i] != 0 && (sd = MeshToSolverMap[retainedDofList[i]]) < nSolverDofs)
            flags[nRetained - nSolverDofs + sd] = 1;   // 保留 dof 位于 solver dof 末尾保留区
}
// → pme_SMPAmsEigenSolver ctor param_14 → Heavy ctor param_13 → Heavy+0xe0（0x180097ffd）
```

## 5. 与现有文档/实现的差异

1. **P2.9 §6.1（rec+3/rec+4 写入者未知）→ 本批解决**：rec+4 在 `CreateStructure`(0x180099950) 初始化段写（0x180099c33=1 / 0x180099c89=0），rec+3 在 `ApplyClassicCutoffs`(0x180098980) 写（0x180098a18=0 / 0x180098a39=1）。语义：rec+4="常规局部特征求解"标志，0 值只出现在**根记录且 SP+0xa4(retained dofs)>0**；rec+3="residual 超节点"标志（SymFct::ResidualSuperNode 数组），置 1 同时清该记录截断值。与 P2.7 `PerformRetainedTask`/门控公式自洽。
2. **P2.11 §1.16 / P2.9 §3（Heavy+0xe0 写入点未知、"int 奇异 dof 掩码"）→ 修正**：+0xe0 = `bool const*` retained-dof 标志数组，由 **std_pamsDriver @0x18399ce36–0x18399cea3 仅在缩聚类型 mode==2 时创建**（长度=nRetained，标记末尾保留区序号），经 SMP ctor param_14 / Heavy ctor param_13（0x180097ffd）传入；普通频率提取下为 NULL，消费点空转。
3. **P2.7 §6（"EvpTask 由哪个管理器实例化未知"）→ 解决**：Fine TaskManager 54 槽不含 EVTask/EvpTask；两 DLL 均无 EVTask 创建点 → 未接线代码。普通频率分析跑七个分 stage 任务。P2.7 对 EVTask 函数体的分析仍有效（ICF 折叠共享代码），但其门控结论应移植到对应分 stage 任务（P2.7 已分别给出 sygst/sytrd/stev/ormtr 的门控）。
4. **A1_cutoffs §1.3–1.5 → 确认 + 补充**：rec+3/rec+5 写入分支与 [ASM] 地址核对一致；补充 rec+4 初始化点、intArr(+0x58) 的填充函数 `CreateMapsAndReorder`(0x1800aa0d0) 与"-1=无父"语义（rec+5="根/无父 item"标记，A1 的"孤儿"说法修正）。
5. **旧文档 ExtractSLoadModes/CalculateEnergyMatrix → 推翻**：两个 DLL 均无此符号（s_extractsl/s_calenergy/s_q4 全空）；C++ 复刻不应按这两个名字建模，载荷模态/能量相关职责见 `SeparateResidualModesFromRhsVectors`/`SmpComputeResidualModes`（名称级）。
6. **A2_pamsDriver §3 → 补充消费点**：SP+0xa4（retained dofs 数）新增消费点=CreateStructure 根记录 rec+4 清零 + std_pamsDriver 保留区标志数组长度；SP+0xa8（子结构类型）消费点=std_pamsDriver 0x18399ce36 门控 Heavy+0xe0 创建。

## 6. 未解决问题与下一步建议查询

1. **flagArr（pme_SymbolicFactor+0x68，ResidualSuperNode 数组）的逐项置位指令未定位**：已排除 `CreateFundamentalSuperNodes`（汇编不读 ctor 第 4 参 per-dof 数组 [ASM]，且全函数无 +0x68 存储）、`RhsOperators::CreateItemStructures`(0x1800452e0)、`SuperNodeSizeMap`(0x180146170)。剩余候选：`Collapse/Collapse2`(0x180143e00/0x180143300)、`OptimizeStack`(0x1801456e0)、`Factorize/Factorize2`(0x180145400/0x180145180)、`SubTreePostOrder`(0x180145e30)、旧版 `ComputeSubTrees`(0x1800a9890)。下一步：对上述 5 个函数 `procedure_assembly` 后 grep `+ 0x68`。另 `SymFct ctor param_5`（→+0x50 per-dof 数组、决定 +0x30 是否 >0）= std_pamsDriver 里 `*(uint**)(std_OrderingHandler+0x38)`（pdrv_fresh.c L551/559）——其元素语义（residual 组号?）待查。
2. **std_pamsDriver 标志循环里 `[RBP+0x498]` per-mesh-dof 字节数组**（local_20e0）的来源与语义：决定哪些 retained dof 进 Heavy+0xe0。下一步：在 pdrv_asm.asm 中回溯 0x18399ce80 用的 [RBP+0x498] 的赋值点。
3. **KShFactorTask 内联消费 Heavy+0xe0 的访问宽度**（byte vs int）：P2.9 记为 int 掩码、ApplyBoundaryConditions 为 byte——建议 `procedure_assembly` 0x180039a80 核对一次。
4. **EVTask/EvpTask 为未接线代码**的旁证已足（两 DLL 无创建点、CpuEvpTask 为自测试）；若需绝对确认可对 `SMAEqsPmeSubstrEVTask::PerformTask`(0x1800800a0) 做 `xrefs` 看是否仅 vftable 引用（0x180166xxx 区之外是否有 vft 候选）。
5. **Q4 已闭**：两 DLL 均无 ExtractSLoadModes/CalculateEnergyMatrix；旧文档按此二名的流程描述应重写为 §1 Q4 所列 residual 系列函数（行为未验证）。
