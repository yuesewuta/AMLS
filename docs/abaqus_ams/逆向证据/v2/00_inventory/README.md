# PAMS(AMS) 导出函数导航清单

由 `Z:/codeSpace/AMLS/tools/ams_inv/build_inventory.py` 自动生成（可重复运行）。数据源：`rea/pme_core_exports.txt`（ABQSMAEqsPmeCore.dll）、`rea/stacore_exports.txt`（ABQSMAStaCore.dll），并与三个反编译转储（`pams_pseudocode.txt`、`pams_pseudocode2.txt`、`pme_core_pseudocode.txt`）对齐。

保留规则：修饰名（小写）包含任一关键词即保留：`pme_ / ams / pams / smp / subgen / speigen / stdaggregates / sturm / distil / eqspme / condensedoperator / gpu`。宁可多留：因此含少量误匹配（`params`、`beams`、`lamshear` 含 `ams` 等），已在 note 列标注"误匹配"。

## 1. 使用说明（怎么用 TSV 找函数地址）

TSV：`pams_functions.tsv`，列：`binary  class  method  rva  ghidra_addr  group  pseudocode_file  pseudocode_line  note`。note 列以完整 MSVC 修饰名开头（转储与导出表都以修饰名为主键）。

- **找地址**：直接用 `ghidra_addr` 列。换算规则（已用转储 Ghidra 地址核验）：
  - PmeCore：`ghidra_addr = 0x180000000 + 导出表第一列(RVA)`。
  - **StaCore：`ghidra_addr = 0x180000000 + 导出表第一列(文件偏移) + 0xC00`**。StaCore 那份导出表是按**文件偏移**导出的（.text 段 VA=0x1000、raw=0x400，差 0xC00）。例：`std_pamsDriver 0x3999270 → 0x183999e70`。
  - 把地址喂给 REA 前，建议用 `search_procedures` 按函数名取地址二次确认。
- **查已有反编译**：`pseudocode_file` + `pseudocode_line` 是转储中 `FUNCTION:` 段首行号；也可 `grep -n "FUNCTION: <修饰名>" <转储文件>`。
- **提交 REA 查询**：`node /z/codeSpace/AMLS/tools/rea/reaq.mjs <PmeCore|StaCore> queries.json <outdir> --lean`，如 `{"tool":"procedure_pseudo_code","args":{"procedure":"0x180098980"}}`。
- 三个转储的段首格式：`FUNCTION: <修饰名>` / `ADDRESS:  <Ghidra 地址>`。

## 2. 统计

- 导出条目：保留 3249（PmeCore 2879，StaCore 370）；涉及类 306 个。
- 已有反编译转储：1466/3249 = 45.1% （PmeCore 1209，StaCore 257）。

| 组 | 含义 | 条目数 | 已转储 |
|---|---|---:|---:|
| A | 排序与树构建 | 30 | 15 |
| B | 符号分解与数值分解 | 402 | 165 |
| C | 约束与 RHS 处理 | 123 | 44 |
| D | 子结构生成与缩聚（Reduction） | 184 | 149 |
| E | 局部特征问题 | 201 | 98 |
| F | 截断与模态选择 | 3 | 1 |
| G | 缩聚特征求解（蒸馏 / 子空间迭代 / Ritz） | 111 | 96 |
| H | Sturm 检查与收敛 | 13 | 11 |
| I | 恢复（Recovery） | 214 | 177 |
| J | 任务调度与并行 | 486 | 92 |
| K | 数据容器与 I/O | 987 | 459 |
| L | GPU | 94 | 33 |
| M | 其他（含待分析 / 误匹配） | 401 | 126 |

## 3. 按功能分组的导航表

### 组 A：排序与树构建

排序/邻接/子结构树与声学排序映射（pme_Adjacency、pme_TrimSubstructureTree、std_pamsAcousOrder_C、std_CreateAmsAcousOrderMap）。职责：消元顺序与子结构树构建。

| 类 | 条目数 | 已转储 |
|---|---:|---:|
| pme_Adjacency（PmeCore） | 15 | 3 |
| pme_TrimSubstructureTree（PmeCore） | 11 | 11 |
| pme_Adjacency（StaCore） | 1 | 1 |
| （自由函数 / C 导出） | 3 | 0 |

### 组 B：符号分解与数值分解

符号/数值分解与 BLAS 内核：pme_SymbolicFactor/pme_AmsSymbolicFactor、*FactorTask、*CliqueTask、Fwd/Bwd/Stack/Upd 流水线任务、Dgemm/Dsymv/Dtrsm 等 ThreadTask、DmpBlockManager 上的 Flatten*/Assemble* 自由函数、pme_ 稀疏核 C 函数。

| 类 | 条目数 | 已转储 |
|---|---:|---:|
| pme_SymbolicFactor（PmeCore） | 32 | 32 |
| pme_AmsSymbolicFactor（PmeCore） | 15 | 15 |
| SMAEqsPmeKMShCliqueTask（PmeCore） | 12 | 2 |
| SMAEqsPmeMBwdUpdOnlyTask（PmeCore） | 9 | 1 |
| SMAEqsPmeSDBwdUpdOnlyTask（PmeCore） | 8 | 1 |
| SMAEqsPmeVDBwdUpdOnlyTask（PmeCore） | 8 | 1 |
| pme_SymbolicFactor（StaCore） | 7 | 7 |
| SMAEqsPmeKBwdPsiTask（PmeCore） | 6 | 1 |
| SMAEqsPmeKCleanUpTask（PmeCore） | 6 | 1 |
| SMAEqsPmeComplexMatrixMultiply（PmeCore） | 5 | 0 |
| SMAEqsPmeKStackExtTask（PmeCore） | 5 | 2 |
| SMAEqsPmeSubstrCleanTask（PmeCore） | 5 | 1 |
| SMAEqsPmeSubstrTrsmTask（PmeCore） | 5 | 1 |
| SMAEqsPmeComplexMatMultTask（PmeCore） | 4 | 0 |
| SMAEqsPmeKCliqueTask（PmeCore） | 4 | 1 |
| SMAEqsPmeMCleanUpTask（PmeCore） | 4 | 1 |
| SMAEqsPmeMStackExtTask（PmeCore） | 4 | 1 |
| SMAEqsPmeMUpdExtTask（PmeCore） | 4 | 1 |
| SMAEqsPmeMatMultTask（PmeCore） | 4 | 0 |
| SMAEqsPmeMatrixMultiply（PmeCore） | 4 | 0 |
| SMAEqsPmeSDCliqueRedTask（PmeCore） | 4 | 1 |
| SMAEqsPmeSDStackExtTask（PmeCore） | 4 | 1 |
| SMAEqsPmeSDUpdExtTask（PmeCore） | 4 | 1 |
| SMAEqsPmeVDStackExtTask（PmeCore） | 4 | 1 |
| SMAEqsPmeVDUpdExtTask（PmeCore） | 4 | 1 |
| pme_BlockDsymvThreadTask（PmeCore） | 4 | 0 |
| pme_DgemmThreadTask（PmeCore） | 4 | 0 |
| pme_DmpMatrixUpdateThreadTask（PmeCore） | 4 | 0 |
| pme_DpotrfUpdateThreadTask（PmeCore） | 4 | 0 |
| pme_DsymmThreadTask（PmeCore） | 4 | 0 |
| pme_DsymvThreadTask（PmeCore） | 4 | 0 |
| pme_Dsyr2kThreadTask（PmeCore） | 4 | 0 |
| pme_DtrmmThreadTask（PmeCore） | 4 | 0 |
| pme_DtrsmThreadTask（PmeCore） | 4 | 0 |
| SMAEqsPmeKCleanUpWideTask（PmeCore） | 3 | 1 |
| SMAEqsPmeKFactorTask（PmeCore） | 3 | 1 |
| SMAEqsPmeKShFactorTask（PmeCore） | 3 | 1 |
| SMAEqsPmeKUpdExtTask（PmeCore） | 3 | 1 |
| SMAEqsPmeMBwdRedLastTask（PmeCore） | 3 | 1 |
| SMAEqsPmeMBwdRedTask（PmeCore） | 3 | 1 |
| SMAEqsPmeMBwdUpdFwdTask（PmeCore） | 3 | 1 |
| SMAEqsPmeMBwdUpdTask（PmeCore） | 3 | 1 |
| SMAEqsPmeMCliqueTask（PmeCore） | 3 | 1 |
| SMAEqsPmeMFwdRedTask（PmeCore） | 3 | 1 |
| SMAEqsPmePsiCleanUpTask（PmeCore） | 3 | 1 |
| SMAEqsPmeSDBwdRedLastTask（PmeCore） | 3 | 1 |
| SMAEqsPmeSDBwdRedTask（PmeCore） | 3 | 1 |
| SMAEqsPmeSDBwdUpdFwdTask（PmeCore） | 3 | 1 |
| SMAEqsPmeSDBwdUpdTask（PmeCore） | 3 | 1 |
| SMAEqsPmeSDCleanUpTask（PmeCore） | 3 | 1 |
| SMAEqsPmeSDCliqueTask（PmeCore） | 3 | 1 |
| SMAEqsPmeSDCliqueWideTask（PmeCore） | 3 | 1 |
| SMAEqsPmeSDFwdRedTask（PmeCore） | 3 | 1 |
| SMAEqsPmeVDBwdRedLastTask（PmeCore） | 3 | 1 |
| SMAEqsPmeVDBwdRedTask（PmeCore） | 3 | 1 |
| SMAEqsPmeVDBwdUpdFwdTask（PmeCore） | 3 | 1 |
| SMAEqsPmeVDBwdUpdTask（PmeCore） | 3 | 1 |
| SMAEqsPmeVDCleanUpTask（PmeCore） | 3 | 1 |
| SMAEqsPmeVDCliqueRedTask（PmeCore） | 3 | 1 |
| SMAEqsPmeVDCliqueTask（PmeCore） | 3 | 1 |
| SMAEqsPmeVDCliqueWideTask（PmeCore） | 3 | 1 |
| SMAEqsPmeVDFwdRedTask（PmeCore） | 3 | 1 |
| pme_AmsSymbolicFactor（StaCore） | 3 | 3 |
| pme_DmpSymbolicFactor（PmeCore） | 2 | 2 |
| std_PmeAssembledOperators（StaCore） | 2 | 1 |
| pme_SymbolicCliqueNode（PmeCore） | 1 | 0 |
| （自由函数 / C 导出） | 103 | 57 |

### 组 C：约束与 RHS 处理

约束与 RHS：SMAEqsPmeRhsOperators、*Rhs* 任务、std_TransformRhs、std_Create/TransformResidualVectors、std_BuildRhsForSingularAcousticModes、std_MpcNodeGraph、smasta_amsmpcnodecall、RBM/RigidBody 管理器。

| 类 | 条目数 | 已转储 |
|---|---:|---:|
| SMAEqsPmeRhsOperators（PmeCore） | 17 | 17 |
| pme_DmpScatterRhsBlock（PmeCore） | 17 | 7 |
| SMAEqsPmeRigidBodyModesManager（PmeCore） | 11 | 3 |
| pme_DmpCellList（PmeCore） | 7 | 0 |
| SMAEqsPmeSubtreeRbmManager（PmeCore） | 6 | 0 |
| pme_DmpCheckSumCompare（PmeCore） | 6 | 0 |
| pme_DmpCheckSumData（PmeCore） | 6 | 0 |
| SMAEqsPmeRhsFwdBwdTask（PmeCore） | 5 | 1 |
| SMAEqsPmeRhsCliqueWideTask（PmeCore） | 4 | 1 |
| SMAEqsPmeRhsModalPrjTask（PmeCore） | 4 | 1 |
| pme_RhsModalProjThreadTask（PmeCore） | 4 | 1 |
| SMAEqsPmeRhsCliqueTask（PmeCore） | 3 | 1 |
| SMAEqsPmeRhsFwdRedTask（PmeCore） | 3 | 1 |
| SMAEqsPmeRhsSolCliqueTask（PmeCore） | 3 | 1 |
| SMAEqsPmeRhsSolStackTask（PmeCore） | 3 | 1 |
| SMAEqsPmeRhsStackTask（PmeCore） | 3 | 1 |
| SMAEqsPmeRhsOperators（StaCore） | 2 | 1 |
| std_MpcNodeGraph（StaCore） | 2 | 0 |
| pme_DmpCellListStruct（PmeCore） | 1 | 0 |
| （自由函数 / C 导出） | 16 | 7 |

### 组 D：子结构生成与缩聚（Reduction）

子结构生成与缩聚：SMAStaSubGenerator、std_SubGenSolver、std_SubGenUtilities、sub_genDataManager、std_subgen* 元素流程、SMAEqsPmeCondensedOperators、pme_CondensedMatrices、pme_SubstructureData、std_SetupCondensedOperators。

| 类 | 条目数 | 已转储 |
|---|---:|---:|
| std_SubGenUtilities（StaCore） | 61 | 61 |
| SMAStaStdSubGenTaskInfo（StaCore） | 19 | 18 |
| SMAEqsPmeCondensedOperators（PmeCore） | 18 | 18 |
| SMAStaSubDenseOperatorManager（StaCore） | 15 | 15 |
| SMAStaAmsSubOperatorManager（StaCore） | 10 | 10 |
| SMAStaSubGenerator（StaCore） | 8 | 8 |
| std_SubGenSolver（StaCore） | 8 | 8 |
| SMAEqsPmeCondensedOperators（StaCore） | 7 | 7 |
| pme_CondensedMatrices（PmeCore） | 5 | 0 |
| SMAEqsPmeDynamicCondTask（PmeCore） | 4 | 1 |
| std_FlexibleBody（StaCore） | 1 | 1 |
| sub_genDataManager（StaCore） | 1 | 1 |
| （自由函数 / C 导出） | 27 | 1 |

### 组 E：局部特征问题

局部特征问题：pme_SmpDenseEigenSolver、pme_HouseholderEigenSolver、Substr Sygst/Sytrd/Stev/Ormtr/EV(Evp) 任务、EigenPair/EigenSolution/EigenvalueList/ModalOperators 数据。

| 类 | 条目数 | 已转储 |
|---|---:|---:|
| pme_SmpDenseEigenSolver（PmeCore） | 31 | 1 |
| pme_EigenSolutionData（PmeCore） | 30 | 30 |
| SMAEqsPmeSubstrEVTask（PmeCore） | 20 | 2 |
| pme_EigenPairData（PmeCore） | 20 | 20 |
| pme_ModalOperators（PmeCore） | 12 | 12 |
| SMAEqsPmeEigenPairData（PmeCore） | 11 | 11 |
| pme_EigenPairData（StaCore） | 11 | 11 |
| SMAEqsPmeSubstrSygstTask（PmeCore） | 10 | 1 |
| pme_EigenvalueList（PmeCore） | 10 | 2 |
| SMAEqsPmeSubstrEvpTask（PmeCore） | 7 | 0 |
| SMAEqsPmeSubstrSytrdTask（PmeCore） | 6 | 1 |
| SMAEqsPmeSubstrOrmtrTask（PmeCore） | 5 | 1 |
| SMAEqsPmeSubstrStevTask（PmeCore） | 5 | 1 |
| pme_DmpHouseholderThreadTask（PmeCore） | 4 | 0 |
| pme_HouseholderEigenSolver（PmeCore） | 4 | 0 |
| pme_ModalOperators（StaCore） | 2 | 2 |
| （自由函数 / C 导出） | 13 | 3 |

### 组 F：截断与模态选择

截断与模态选择：目前仅 SMAEqsPmeModeCheckTask 依名字可归入；其余待分析。

| 类 | 条目数 | 已转储 |
|---|---:|---:|
| SMAEqsPmeModeCheckTask（PmeCore） | 3 | 1 |

### 组 G：缩聚特征求解（蒸馏 / 子空间迭代 / Ritz）

缩聚特征求解（蒸馏/子空间迭代/Ritz）：pme_SMPAmsEigenSolver、pme_SmpReducedEigenSolver、pme_DistillationThreadTask、SMAEqsPmeRitz*、SMAStaSPEigenUtilities、SMAEqsPmeBCGSThreadTask、std_Check_Orthogonality。

| 类 | 条目数 | 已转储 |
|---|---:|---:|
| pme_SmpReducedEigenSolver（PmeCore） | 67 | 67 |
| SMAStaSPEigenUtilities（StaCore） | 10 | 10 |
| pme_SMPAmsEigenSolver（PmeCore） | 5 | 5 |
| SMAEqsPmeBCGSThreadTask（PmeCore） | 4 | 1 |
| SMAEqsPmeRitzDynRecThreadTask（PmeCore） | 4 | 1 |
| SMAEqsPmeRitzProjOnAThreadTask（PmeCore） | 4 | 1 |
| SMAEqsPmeRitzResRecThreadTask（PmeCore） | 4 | 1 |
| pme_DistillationThreadTask（PmeCore） | 4 | 3 |
| pme_RitzProjectionThreadTask（PmeCore） | 4 | 3 |
| （自由函数 / C 导出） | 5 | 4 |

### 组 H：Sturm 检查与收敛

Sturm 检查与收敛：SMAEqsPmeSturmCheckTask、SMAEqsPmeSturmFactorTask。

| 类 | 条目数 | 已转储 |
|---|---:|---:|
| SMAEqsPmeSturmCheckTask（PmeCore） | 10 | 9 |
| SMAEqsPmeSturmFactorTask（PmeCore） | 3 | 2 |

### 组 I：恢复（Recovery）

恢复 Recovery：pme_SmpAmsRecovery、SMAEqsPmeSmpAmsRecovery、pme_AmsRecovery、*RecoveryTask/Manager/ThreadTask、std_Recover*DependentDofs、std_SubGenRecoveryManager。

| 类 | 条目数 | 已转储 |
|---|---:|---:|
| SMAEqsPmeSmpAmsRecovery（PmeCore） | 87 | 87 |
| pme_SmpAmsRecovery（PmeCore） | 35 | 35 |
| pme_AmsRecovery（PmeCore） | 25 | 25 |
| std_SubGenRecoveryManager（StaCore） | 10 | 10 |
| SMAEqsPmeSmpFullRecoveryManager（PmeCore） | 7 | 0 |
| pme_SmpRecoveryManager（PmeCore） | 6 | 6 |
| pme_AmsRecoveryPhase（PmeCore） | 5 | 4 |
| SMAEqsPmeFullRecoveryTask（PmeCore） | 4 | 1 |
| SMAEqsPmeFullRecoveryTask2（PmeCore） | 4 | 1 |
| SMAEqsPmeSelectRecoveryTask（PmeCore） | 4 | 1 |
| SMAEqsPmeSelectRecoveryTask2（PmeCore） | 4 | 1 |
| pme_FullRecoveryThreadTask（PmeCore） | 4 | 1 |
| pme_ReducedRecoveryThreadTask（PmeCore） | 4 | 1 |
| pme_SelectRecoveryThreadTask（PmeCore） | 4 | 1 |
| （自由函数 / C 导出） | 11 | 3 |

### 组 J：任务调度与并行

任务调度与并行运行时：TaskManager/Task/Queue/Sched、Timer/Phase、pme_Dmp* 分区/散射/校验、thr_GlobalSingleton 单例、pme_SendList/RequestList。

| 类 | 条目数 | 已转储 |
|---|---:|---:|
| pme_Timer（PmeCore） | 27 | 0 |
| SMAEqsPmeBaseTask（PmeCore） | 24 | 2 |
| SMAEqsPmeTaskManager（PmeCore） | 24 | 3 |
| pme_Phase5Timer（PmeCore） | 23 | 6 |
| pme_Phase4Timer（PmeCore） | 21 | 7 |
| SMAEqsPmeSmpTaskScheduler（PmeCore） | 20 | 6 |
| pme_DmpAll2AllNodePartitioner（PmeCore） | 19 | 4 |
| pme_DmpScatterOprBlock（PmeCore） | 19 | 2 |
| pme_DmpEquationPartitioner（PmeCore） | 14 | 5 |
| pme_DmpThreadExceptions（PmeCore） | 13 | 6 |
| SMAEqsPmeDenseSched（PmeCore） | 10 | 1 |
| pme_AmsReductionPhase（PmeCore） | 9 | 1 |
| pme_AmsTimer（PmeCore） | 9 | 9 |
| pme_thrAtomicCounter（PmeCore） | 9 | 1 |
| SMAEqsPmeThreadTimer（PmeCore） | 8 | 0 |
| SMAEqsPmeTimeStructure（PmeCore） | 8 | 1 |
| pme_RequestList（PmeCore） | 8 | 0 |
| thr_GlobalSingletonBase<pme_DirectSolverDataManager>（PmeCore） | 8 | 0 |
| thr_GlobalSingletonBase<pme_FileIdHolder>（PmeCore） | 8 | 0 |
| thr_GlobalSingletonBase<esi_AmsTestManager>（StaCore） | 8 | 6 |
| SMAEqsPmeDampMultTaskManager（PmeCore） | 7 | 0 |
| SMAEqsPmeTaskTimer（PmeCore） | 7 | 5 |
| SMAEqsPmeWideTaskManager（PmeCore） | 7 | 2 |
| pme_Phase3Timer（PmeCore） | 7 | 1 |
| pme_SendList（PmeCore） | 7 | 0 |
| pme_srm_DmpSolvePhaseHandler（PmeCore） | 7 | 0 |
| pme_srm_ScatterPhaseHandler（PmeCore） | 7 | 0 |
| thr_GlobalSingletonBase<SMAEqsDynGpu>（PmeCore） | 7 | 0 |
| SMAEqsPmeMatMultSched（PmeCore） | 6 | 1 |
| SMAEqsPmeTaskTree（PmeCore） | 6 | 0 |
| SMAEqsPmeTransMultTaskManager（PmeCore） | 6 | 0 |
| SMAEqsPmeWideTaskTree（PmeCore） | 6 | 0 |
| SMAEqsPmeWideTimeStructure（PmeCore） | 6 | 0 |
| pme_srm_AmsRSlvPhaseHandler（PmeCore） | 6 | 3 |
| pme_srm_Phases（PmeCore） | 6 | 0 |
| SMAStaStdSrmAmsPhaseHandler（StaCore） | 6 | 5 |
| std_srm_pamsPhases（StaCore） | 6 | 6 |
| pme_AmsRedEigSolPhase（PmeCore） | 5 | 1 |
| SMAEqsPmeActiveQueue（PmeCore） | 4 | 0 |
| SMAEqsPmeComplexDenseSolTask（PmeCore） | 4 | 0 |
| SMAEqsPmeComplexDenseSolTaskUnsymm（PmeCore） | 4 | 0 |
| SMAEqsPmeDenseSolTask（PmeCore） | 4 | 0 |
| SMAEqsPmeDenseSolTaskUnsymm（PmeCore） | 4 | 0 |
| SMAEqsPmeDynamicQueue（PmeCore） | 4 | 0 |
| SMAEqsPmeModalForcePrjTask（PmeCore） | 4 | 1 |
| pme_AmsPhase（PmeCore） | 4 | 1 |
| pme_AmsTask（PmeCore） | 4 | 0 |
| pme_DampingModalProjThreadTask（PmeCore） | 4 | 1 |
| thr_GlobalSingleton<SMAEqsDynGpu>（PmeCore） | 4 | 0 |
| SMAEqsPmeDestroyAuxTask（PmeCore） | 3 | 1 |
| SMAEqsPmeScaleSched（PmeCore） | 3 | 0 |
| pme_DmpNodePartitioner（PmeCore） | 3 | 0 |
| pme_DmpScatterBlock（PmeCore） | 3 | 0 |
| pme_srm_AmsRecPhaseHandler（PmeCore） | 3 | 0 |
| pme_srm_AmsRedPhaseHandler（PmeCore） | 3 | 0 |
| SMAEqsPmeStepTaskInfo（StaCore） | 3 | 0 |
| thr_GlobalSingleton<pme_DirectSolverDataManager>（PmeCore） | 2 | 0 |
| thr_GlobalSingleton<pme_FileIdHolder>（PmeCore） | 2 | 0 |
| thr_GlobalSingleton<esi_AmsTestManager>（StaCore） | 2 | 2 |
| SMAEqsPmeCreateAuxBufTask（PmeCore） | 1 | 0 |
| SMAEqsPmeCreateAuxTask（PmeCore） | 1 | 0 |
| SMAEqsPmeDenseSchedUnsymm（PmeCore） | 1 | 0 |
| SMAEqsPmeDestroyAuxBufTask（PmeCore） | 1 | 0 |
| pme_RequestListEntry（PmeCore） | 1 | 0 |
| （自由函数 / C 导出） | 6 | 2 |

### 组 K：数据容器与 I/O

数据容器与 I/O：*Data/*Array/*Block*/BufferManager/ItemManager、SMAEqsPmeBlockedDenseMatrix、pme_AmsDataHeavy/Light 主数据、std_Export*、std_Copy*ToSim、pme_SolverParameters。

| 类 | 条目数 | 已转储 |
|---|---:|---:|
| pme_DmpBlockData（PmeCore） | 107 | 7 |
| SMAEqsPmeSmpBlockData（PmeCore） | 97 | 97 |
| pme_AuxiliaryData（PmeCore） | 92 | 92 |
| SMAEqsPmeSMPAuxData（PmeCore） | 77 | 77 |
| pme_ResourceIds（PmeCore） | 68 | 15 |
| pme_SolverSparseData（PmeCore） | 65 | 3 |
| pme_AmsDataHeavy（PmeCore） | 51 | 51 |
| SMAEqsPmeBlockedDenseMatrix（PmeCore） | 25 | 24 |
| pme_2DBlockedDenseArray（PmeCore） | 21 | 0 |
| pme_AmsDataLight（PmeCore） | 21 | 21 |
| pme_DmpBlockManager（PmeCore） | 20 | 0 |
| pme_DirectSolverExceptions（PmeCore） | 16 | 0 |
| pme_DmpBlockManagerCreator（PmeCore） | 16 | 1 |
| SMAEqsPmeItemManagerFine（PmeCore） | 12 | 2 |
| pme_BlockedArrayDouble（PmeCore） | 12 | 0 |
| pme_FixedSizeBlocks（PmeCore） | 12 | 0 |
| SMAEqsPmeMemoryMap（PmeCore） | 11 | 3 |
| pme_SuperNodeSparseData（PmeCore） | 11 | 0 |
| pme_FixedSizeLocalBlocks（PmeCore） | 9 | 0 |
| pme_1DDenseIntArray（PmeCore） | 8 | 3 |
| pme_DirectSolverDataManager（PmeCore） | 7 | 1 |
| pme_BlockMap2（PmeCore） | 6 | 0 |
| pme_BlockOperator（PmeCore） | 6 | 1 |
| pme_IntStack2（PmeCore） | 6 | 1 |
| SMAEqsPmeBufferManager（PmeCore） | 5 | 1 |
| SMAEqsPmeItemManagerWide（PmeCore） | 5 | 2 |
| pme_BlockedArrayInt（PmeCore） | 5 | 0 |
| pme_BlockedData（PmeCore） | 5 | 0 |
| SMAEqsPmeBufferManager2（PmeCore） | 4 | 0 |
| pme_Array（PmeCore） | 4 | 0 |
| pme_BufferManager（PmeCore） | 4 | 1 |
| pme_MemLabel（PmeCore） | 4 | 0 |
| pme_PkgLabel（PmeCore） | 4 | 0 |
| pme_SubstructureData（PmeCore） | 4 | 4 |
| pme_SolverSparseData（StaCore） | 4 | 4 |
| SMAEqsPmeMapBlock（PmeCore） | 3 | 0 |
| pme_BlockedArrayPtr（PmeCore） | 3 | 0 |
| pme_DirectSolverEstimates（PmeCore） | 3 | 0 |
| pme_FileIdHolder（PmeCore） | 3 | 0 |
| pme_ArrayDouble（PmeCore） | 2 | 0 |
| pme_ArrayInt（PmeCore） | 2 | 0 |
| pme_BlockMap（PmeCore） | 2 | 0 |
| pme_DampingSparseBlockData（PmeCore） | 2 | 0 |
| pme_DmpSolverInternalData（PmeCore） | 2 | 0 |
| pme_MassCouplingBlockData（PmeCore） | 2 | 0 |
| pme_RectColMajor（PmeCore） | 2 | 0 |
| pme_TriColMajor（PmeCore） | 2 | 0 |
| pme_TriRowMajor（PmeCore） | 2 | 0 |
| pme_V1SparseColumnBlockData（PmeCore） | 2 | 0 |
| SMAEqsPmeBlockedDenseMatrix（StaCore） | 2 | 2 |
| SMAEqsPmeItemOffsets（PmeCore） | 1 | 1 |
| SMAEqsPmeItemOffsetsRed（PmeCore） | 1 | 1 |
| SMAEqsPmeItemStructure（PmeCore） | 1 | 1 |
| pme_BlockMap2Stats（PmeCore） | 1 | 0 |
| pme_BlockRecord（PmeCore） | 1 | 0 |
| pme_GlobalBlockID（PmeCore） | 1 | 0 |
| pme_LMCounts（PmeCore） | 1 | 0 |
| pme_LocalBlockRecord（PmeCore） | 1 | 0 |
| pme_MemoryErrorHandler（PmeCore） | 1 | 0 |
| pme_RectRowMajor（PmeCore） | 1 | 0 |
| pme_SolverParameters（StaCore） | 1 | 0 |
| （自由函数 / C 导出） | 118 | 43 |

### 组 L：GPU

GPU：SMAEqsDynGpu、SMAEqsGpuInfo、SMAEqsPmeGpuDeviceManager、SMAEqsPmeGpuDenseEigenSolver、SMAEqsPmeActiveGpuQueue、SMAStaDynSsdGpu*。

| 类 | 条目数 | 已转储 |
|---|---:|---:|
| SMAEqsPmeGpuDeviceManager（PmeCore） | 39 | 29 |
| SMAEqsPmeActiveGpuQueue（PmeCore） | 16 | 1 |
| SMAEqsPmeGpuDenseEigenSolver（PmeCore） | 13 | 0 |
| SMAEqsDynGpu（PmeCore） | 7 | 1 |
| SMAStaDynSsdGpuSolver（StaCore） | 4 | 0 |
| SMAStaDynSsdGpuThreadDivided（StaCore） | 4 | 0 |
| SMAStaDynSsdGpuThreadQshared（StaCore） | 4 | 0 |
| SMAEqsDynGpu（StaCore） | 2 | 1 |
| SMAEqsGpuInfo（PmeCore） | 1 | 0 |
| （自由函数 / C 导出） | 4 | 1 |

### 组 M：其他（含待分析 / 误匹配）

其他：错误/异常/调试/测试、缩放与阻尼等待分析项，RTTI 元数据，以及关键词误匹配（params/beams/lamshear 等，note 已标注"误匹配"）。

| 类 | 条目数 | 已转储 |
|---|---:|---:|
| pme_DmpOperatorManager（PmeCore） | 28 | 1 |
| pme_DiagonalUpdate（PmeCore） | 23 | 1 |
| std_PamsOperatorManager（StaCore） | 22 | 22 |
| SMAStaStdAggregates（StaCore） | 19 | 2 |
| SMAEqsPmeSmpOperatorManager（PmeCore） | 17 | 2 |
| pme_RegularizationTester（PmeCore） | 14 | 7 |
| SMAEqsPmeScaleMatrix（PmeCore） | 13 | 0 |
| SMAEqsPmeScaleMatrixInPlace（PmeCore） | 13 | 0 |
| esi_AmsTestManager（StaCore） | 13 | 12 |
| pme_AmsReductionExceptions（PmeCore） | 10 | 10 |
| SMAEqsPmeDiagAdd（PmeCore） | 7 | 0 |
| pme_AmsErrorHandler（PmeCore） | 6 | 1 |
| SMAEqsPmeComplexDenseSolver（PmeCore） | 5 | 0 |
| SMAEqsPmeComplexDenseSolverUnsymm（PmeCore） | 5 | 0 |
| pme_AmsReductionExceptions（StaCore） | 5 | 5 |
| SMAEqsPmeComputeTransTask（PmeCore） | 4 | 3 |
| SMAEqsPmeComputeTransTask2（PmeCore） | 4 | 3 |
| SMAEqsPmeDampModalPrjTask（PmeCore） | 4 | 1 |
| SMAEqsPmeDampingMultiplyTask（PmeCore） | 4 | 1 |
| SMAEqsPmeDiagAddTask（PmeCore） | 4 | 0 |
| SMAEqsPmeModalDampingPrjTask（PmeCore） | 4 | 1 |
| SMAEqsPmeModalTransMultiplyTask（PmeCore） | 4 | 1 |
| SMAEqsPmeScaleInPlaceTask（PmeCore） | 4 | 0 |
| SMAEqsPmeScaleTask（PmeCore） | 4 | 0 |
| SMAEqsPmeUpdateRemVecThreadTask（PmeCore） | 4 | 1 |
| pme_ComputeTransThreadTask（PmeCore） | 4 | 3 |
| pme_DmpModesUpdateThreadTask（PmeCore） | 4 | 0 |
| SMAStaAMSUtilities（StaCore） | 4 | 4 |
| SMAEqsPmeDenseSolverUnsymm（PmeCore） | 3 | 0 |
| SMAEqsPmeSubstrExtraTask（PmeCore） | 3 | 1 |
| pme_TextErrorHandler（PmeCore） | 3 | 0 |
| pme_smpSubstrManager（PmeCore） | 3 | 0 |
| SMAEqsPmeComputeAllowances（PmeCore） | 2 | 2 |
| SMAEqsPmeDenseSolver（PmeCore） | 2 | 0 |
| pme_DebugMessageHandler（PmeCore） | 2 | 0 |
| pme_srm_SolDetailedEst（PmeCore） | 2 | 0 |
| SMAStaLCUtilities（StaCore） | 2 | 0 |
| SMAEqsPlatform（PmeCore） | 1 | 1 |
| pme_ExceptionStruct（PmeCore） | 1 | 0 |
| pme_RegTolerances（PmeCore） | 1 | 0 |
| std_MtxGenUtilities（StaCore） | 1 | 0 |
| （自由函数 / C 导出） | 123 | 41 |

## 4. 注意事项
- 分组只依据**名字字面含义**（规则见脚本 `RULES` / `FREE_RULES`），未逐一读反编译验证；M 组及备注"待分析"的条目需后续逆向任务确认。
- 转储匹配先按修饰名精确匹配、再按 Ghidra 地址兜底；转储中少数段用去修饰名做段名（如 `SMAFsmSubstructureGenTask`），只能靠地址匹配。
- `??_R0...`（RTTI 类型描述符）与静态数据成员是**数据导出**（非函数），保留供 xref 使用，已在 note 标注。
- 类名中模板形如 `thr_GlobalSingleton<esi_AmsTestManager>`；嵌套作用域以 `::` 连接。
