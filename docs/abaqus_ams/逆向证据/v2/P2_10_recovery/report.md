# P2.10 PmeCore 恢复阶段（缩聚特征向量 → 全局模态）逆向还原

证据目录：`docs/abaqus_ams/逆向证据/v2/P2_10_recovery/`（q1–q8/qs1 为查询脚本，其余 .c/.asm/.json 为查询结果）。
基于 Ghidra 反编译 + 汇编/字节核对；地址基址 0x180000000。运行期对照样例 `P3_0_ams_probe/shell_plate_M_base.ams`。
Execute 实际使用的类是 **SMAEqsPmeSmpAmsRecovery**（与 pme_SmpAmsRecovery 是同码双份模板实例，ICF 各自存在；下文以 SMAEqs 地址为准，pme_ 版地址并列）。

## 1. 结论（可直接实现的要点）

1. [RE] **入口**：`pme_AmsRecoveryPhase::Execute`（0x1800a6ef0）→ new SMAEqsPmeSmpAmsRecovery(0x1800588e0) → `SetEigenValues`（特征值直接取 `EigenSolutionData+0x418` 数组，个数 `+0x408`）→ `RecoverEigenModes`（0x180067760）→ full=`SmpRecoverFullEigenModesUsingStack`（0x18006c520）/ selective=`SmpRecoverSelectiveEigenModes`（0x18006d8c0）→（门控）`ComputeModalOperators`（0x18005ae60，MODAL PROJECTION）→ dtor 打印 Phase5 Timing Data（`pme_Phase5Timer::ReportTimes` 0x180101580）→ `DeleteReducedEigenpairs`。
2. [RE] **full/selective 开关**：ctor 形参 7（Execute 传 `*(int*)(SP+0x50)`）非 0 → 对象字节 `this+0x40`=1（selective）。"number of retained dofs" 打印的是 `SP+0xa4`（`this+0x3c`），该值≠0 时 Execute 还走 `RecoverEigenAndStaticModes`+`GenerateCondensedOperators`（动子结构/保留 dof 模式）。样例两者皆 0 → full。
3. [RE] **stack approach 是自根向叶（top-down）**：`SMAEqsPmeSmpFullRecoveryManager::Init`（0x180077550）把 `rec+0x48==nSubstr` 的记录定为根（打印 `*** SmpRecoveryManager: numRoots = %d`，样例 1）；`Decrement`（0x1800773a0）在父完成时对每个孩子的原子计数器减 1 并把孩子入就绪队列，`NextSubstr`（0x180077880）三级取号：根种子 → 队列 A（首孩子）→ 队列 B（其余孩子，`WaitNotValue` 自旋）。
4. [RE][ASM] **每个子结构上的数学**（`ComputeGlobalModesOfSubstrUsingStack` 0x18005aaa0，work 为 ndofs_s×nGlobalModes 全稠密缓冲，先 memset 0）：
   - `G_s += Z_s·X_s`：`blac_dgemm('N','N', m=ndofs 块, n=nGlobalModes 块, k=nmodes_s 块, α=+1.0, A=phi BM(*(Light+0xb0)) 的 rec+0x30 块段, lda=m, B=admRedPhi(this+0x60) 的 this+0x68[s] 块段, ldb=k, β=+1.0, C=work, ldc=ndofs)`。A=该子结构保留局部模态 Z_s，B=约化特征向量中属于 s 的行段 X_s（`CreateReducedEigenModesBlockManager` 0x18005f550 由 `EigenSolutionData::GetEigenvectorData` 按 `rec+0x18`（模态起始号）、`rec+0x04`（模态数）切块拷入，计时 (CS)）。
   - `G_s -= Ψ_s·Stack_in`：`MultiplyBmPsiByBmModeStack`（0x180064bb0）`blac_dgemm('N','N', m=ndofs 块, n=nGlobalModes 块, k=nFront(rec+0x08) 块, α=−1.0, A=Ψ 块(*(Light+0xa8), rec+0x34 块段, lda=m), B=admModesStack 块(stackOffsets[s]+…), ldb=k, β=+1.0, C=work)`。汇编：`MOVSD XMM6,[0x180162800]`=+1.0（字节 `000000000000f03f`）、`XMM7,[0x180162e30]`=−1.0（`000000000000f0bf`）、两次 `MOV byte 0x4e`（'N'）@0x180064db0/db8。Ψ 存储为正号 `K_ii⁻¹K_ib`，故此处取负。
   - `PushCurrentStackToChildrenStack`（0x180066fb0）：按 `CreateMapChildrenFrontToCurrentSubstr`（0x18005ee40，由 pme_SymbolicFactor+0x38/0x40/0x48/0x50 求孩子 front dof 在父局部编号，1-based）把 work 的对应**行**（全部 nGlobalModes 列）纯 gather 拷贝进每个孩子的 admModesStack 块，无 BLAS。
   - 尾部：`pme_DeleteFlatSubstrPsiBlocks`（删本子结构 Ψ 块）、`pme_DeleteSubstrGlobalModesStackBlocks`（清自己 stack）、`pme_WriteFlatDataToColMajorBlockManager`（work → admPhiG）。
5. [RE] **次序对应 yin2013 (22)**：即 V = U·Ṽ 的逐层 top-down 递归（Ṽ=Z·X_c 已含在第一乘），**不**显式组装 T=U·Z；显式组装属于 ExpTrans 路径（`pme_FormFullTransformationMatrix` 0x1800a3c80 + `RecoverFullEigenModesUsingTrans` 0x18009fe20）。
6. [RE] **质量归一化不在恢复阶段做**：整个恢复路径只有 memset、α/β=±1 的 dgemm 和纯拷贝，无任何缩放/正交化调用；φᵀMφ=1 由缩聚阶段（局部模态 √(1/θ) 缩放 + 约化特征向量 M_c-正交）经 G=T·X_c 线性映射自动保持 [INF 数学]，实测 `.dat` GENERALIZED MASS 全 1.0000 [实测]。
7. [RE] **多线程**：主线程 tid=0；tid=1..nThreads−1 各起 `SMAEqsPmeFullRecoveryTask`（0x180028de0，ctor 打包参数）→ `Run` 调 `ComputeEigenModesAndRhsSolnOfSubstr`（0x18005a500 = 全模态 + Rhs 向量同构恢复）循环，末尾 `thr_Barrier`（this+0x98）汇合；pme_SmpAmsRecovery 侧对应 `pme_FullRecoveryThreadTask::Run`（0x1800e7f50，薄包装 → `pme_SmpAmsRecovery::FullRecoveryThreadTask` 0x180110da0）。计时打印 `* Elapsed time for full recovery thread task`。**不是静态 LPT**：调度是上述动态双就绪队列；`SMAEqsPmeSmpTaskScheduler` 不在该调用链上（P2_0a 文档的"LPT 分配器"说法对默认恢复路径不成立）。孩子入队顺序按 Init 里算好的**子树 front-dof 总和**（this+0x10[i] = Σ_{subtree} rec+0x08）排序，首孩子进队列 A、其余进 B（`sortInt2`+`SortBasedOnScores` 0x180077b00）[RE]。
8. [RE] **Rhs/荷载向量恢复与模态投影是两件事**：当 `*(Light+0x1c0)`（缩聚 rhs BM）非 0 且 `SP+0x58`（num load vectors，样例 6）非 0 时，`ComputeEigenModesAndRhsSolnOfSubstr` 对 rhs 向量做同样的 `Z·X_rhs − Ψ·stack`（打印 `***** BACKWARD PASS FOR SOLUTION RHS *****`）；MODAL PROJECTION 则在恢复完成后把全局荷载/阻尼算子投影到模态。
9. [RE] **CreateSubstrTransData 表**（`SetupSubstructureTransData` 0x180068870，ctor 内打印，需 `ABA_PAMS_VERBOSE`≥1；打印块要求 `<3`）：13 列 = `ssID | nDof | nModes | nFront | nChild | parent | height | fChild | isViscD | isStrD | isMarked | nMarked | nRhs`，列名常量字节 [ASM]：`ssID`@0x180169460、`nDof`@0x180169458、`nRhs`@0x180169400，其余为格式串内字面量。对应 TransData 记录（步长 0x90）：+0x00/+0x04/+0x08/+0x24/+0x1c/+0x20/+0x28/字节+0x79/字节+0x78/字节+0x84/+0x68/+0x2c。
10. [RE] **Phase5 (R2)–(R6)**（`pme_Phase5Timer::ReportTimes` 0x180101580，标签数组逐项 strncpy 解出）：(CS)=CreateReducedEigenModesBlockManager 拷贝 X_c；(M1)/(M2)=结构/粘性阻尼投影；(M3)=RhsModalProjectionTask 荷载投影；(R1)=Form Trans Data（ExpTrans 路径）；(R2)=两处 dgemm（ComputeModeGTime）；(R3)=PushCurrentStackToChildrenStack；(R4)=pme_WriteFlatDataToColMajorBlockManager；(R5)=MoveDBMDataToBDM（打印 `***NOTE: Moving Eigen Modes to BDM`）；(R6)=pme_DeleteFlatSubstrPsiBlocks+pme_DeleteSubstrGlobalModesStackBlocks；(R7)=删 Trans；(R8)=Compute Static Modes；(R9)=Compute Rhs Solution。
11. [RE] **BDM 1024/32**：最终 `%s_admGModes`（SMAEqsPmeBlockedDenseMatrix ctor，dims = nGlobalDofs×nGlobalModes）的行块 0x400/列块 0x20 是硬编码常量；工作 BlockManager（admPhiG/admModesStack/admRedPhi）块大小 = `this+0x38`（ctor 形参 16 = `*(Light+4)`，样例 144，即表头 `block size for block managers`）。`Psi data size` = Σ rec(+0x08)·rec(+0x00)·8 B；`Global Eigenmodes data size` = nDofs·nModes·8 B。
12. [RE] **ABA_PAMS_RECOVERWITHFULLTRANS / ExpTrans / ImpTrans 是死代码**：`pme_AmsRecovery::RecoverEigenModes`（0x18009fd60，唯一读该 env 的地方）与 `pme_SmpAmsRecovery::RecoverEigenModes`（0x180113410）在 PmeCore 内**均无调用者**（procedure_callers 空）；`RecoverFullEigenModesWithExpTrans` 的唯一调用者就是 0x18009fd60。即 2020 SMP 恢复只有 full-stack/selective 两分支，该环境变量在此不生效（修正 A3 文档的表述）。ImpTrans 路径（0x1800a0820）为自叶向根逐子结构 `ComputeTransCouplingij`→`ComputeTij`（dgemm α=−1,β=+1，T_ij=−Ψ_i×孩子数据条带）+ `MultiplyBmTransByBmPhiA` + `pme_DeleteSubstrPsiBlocks` + `SetUsedSizeTransForParentSubstrs`。
13. [RE] **T_ij 的准确归属（Q5）**：`ComputeTij`（0x18005b690）的调用者是 0x18005b570（ComputeStaticModesCoupling）、0x18005ba60（ComputeTransCouplingData）、0x18005bd20（ComputeTransDataAndStaticModesOfSubstr）——即**缩聚阶段**的 TransData 构建；恢复阶段只有 ImpTrans 死代码分支调用它。旧文档 §2.8"恢复阶段 ComputeTij/ComputeTransCouplingij 沿树计算 T 矩阵"**表述错误**（默认恢复路径不算 T_ij，见 §5）。
14. [RE] **Q6 shift/置换**：恢复阶段不接触 shift——特征值直接从 EigenSolutionData 读取（P2.8 已做 ShiftEigenvalues(−β)，(K+βM) 与 K 特征向量相同），模态数值不受影响。`ABA_PAMS_EXPORT_SOLVERMODES` 在 RecoverEigenModes 末尾把结果导出 `%s_solModes`；`ABA_PAMS_EXPORT_TRANSDATA`（ExpTrans 路径内）调 `pme_WriteSparseTransDataToFile`。
15. [RE] **Q6 "Permutation Only"（StaCore `std_pamsDriver` 0x183999e70，"PermuteGlobalModes" 段）**：`*- FULL RECOVERY-START` 后分两支——(a) 若模型有**依赖 dof（约束/MPC）**：对静/动/特征模态分别调 `std_PamsOperatorManager::RecoverDependentDofs(opMgr, eigenPair, 1/2/0, perm, file)`（依赖 dof 回代）；(b) 否则打印 `-- Full Recovery Without Constraints:Permutation Only`，只做：`perm[i] = permTable[perm[i]]`（置换复合，0x18399e2xx）+ `pme_PermuteVectors(perm, EigenPairData+0x30/0x40/0x50, file)`（依次重排 **EIGENMODES/STATICMODES/DYNAMICMODES**）。即纯频率提取（无约束）时，StaCore 侧对恢复好的全局模态**只做坐标置换回排**，不再有任何回代运算。有约束时的对应打印为 `- SELECTIVE RECOVERY-START` / `-- Selective Recovery without Dependent Dofs`。
16. [RE] **Q7 模态投影**：门控 = `SP[0]!=0 || SP[1]!=0 || *(int*)(SP+0x54)!=*(int*)(SP+0x4c)`（SP 字节0/1=粘性/结构阻尼存在标志）。`ComputeModalOperators` 打印表头与 4 行状态后做三块：M2 粘性（`%s_admModalViscDamp`，nModes×nModes；env `ABA_PAMS_OLD_MODALPROJECTION` 选旧实现 `SmpComputeModalDampingMatrix`，否则 `HybridComputeModalDampingMatrix`）、M1 结构（`%s_admModalStrDamp`）、M3 荷载（`%s_admModalLoads`，nModes×nLoads；`SMAEqsPmeRhsModalPrjTask` 多线程 + `RhsModalProjectionTask`）。纯频率提取中它把已恢复的全局荷载向量/阻尼算子投影到模态（ΦᵀCΦ、ΦᵀF），供同分析后续模态动力步使用；不影响特征对，复刻时可省略或后置 [INF]。

## 2. 涉及函数清单

| 名称 | Ghidra 地址 | 作用 | 证据文件 |
|---|---|---|---|
| pme_AmsRecoveryPhase::Execute | 0x1800a6ef0 | 恢复阶段入口/编排 | AmsRecoveryPhase_Execute.c |
| pme_AmsRecoveryPhase::ctor | 0x1800a6e50 | +0x10=SP,+0x18=Light,+0x20=Heavy | AmsRecoveryPhase_ctor.c |
| SMAEqsPmeSmpAmsRecovery::ctor | 0x1800588e0 | 打印表头/建 TransData/建管理器（full→0x98 字节 FullRecMgr，selective→pme_SmpRecoveryManager） | SMAEqs_Recovery_ctor.c |
| SMAEqsPmeSmpAmsRecovery::SetupSubstructureTransData | 0x180068870 | 填 0x90 记录 + 打印 13 列表 | SMAEqs_SetupSubstrTransData.c |
| SMAEqsPmeSmpAmsRecovery::RecoverEigenModes | 0x180067760 | full/selective 分派（无 env 分支） | SMAEqs_RecoverEigenModes.c |
| SMAEqsPmeSmpAmsRecovery::SmpRecoverFullEigenModesUsingStack | 0x18006c520 | 栈法主编排（打印 STACK APPROACH/内存行/BDM 1024,32） | SMAEqs_SmpRecoverFullUsingStack.c |
| SMAEqsPmeSmpAmsRecovery::ComputeGlobalModesOfSubstrUsingStack | 0x18005aaa0 | 单子结构两乘一推 | SMAEqs_ComputeGlobalModesUsingStack.c |
| SMAEqsPmeSmpAmsRecovery::MultiplyBmTransByBmPhiA | 0x180064f10 | G_s += Z_s·X_s 的分块 dgemm | SMAEqs_MultiplyBmTransByBmPhiA.c, MultiplyBmTrans_asm.asm |
| SMAEqsPmeSmpAmsRecovery::MultiplyBmPsiByBmModeStack | 0x180064bb0 | G_s −= Ψ_s·Stack 的分块 dgemm | SMAEqs_MultiplyBmPsiByBmModeStack.c, MultiplyBmPsi_asm.asm |
| SMAEqsPmeSmpAmsRecovery::PushCurrentStackToChildrenStack | 0x180066fb0 | 父→孩子行拷贝 | SMAEqs_PushCurrentStackToChildrenStack.c |
| SMAEqsPmeSmpAmsRecovery::CreateMapChildrenFrontToCurrentSubstr | 0x18005ee40 | 孩子 front dof 映射 | SMAEqs_CreateMapChildrenFrontToCurrentSubstr.c |
| SMAEqsPmeSmpAmsRecovery::CreateReducedEigenModesBlockManager | 0x18005f550 | %s_admRedPhi：X_c 行段拷贝（(CS)） | SMAEqs_CreateReducedEigenModesBM.c |
| SMAEqsPmeSmpAmsRecovery::CreateGlobalModesBlockManager / CreateModesStackBlockManager | 0x18005ebd0 / 0x18005f2e0 | %s_admPhiG / %s_admModesStack | SMAEqs_Create*.c |
| SMAEqsPmeSmpFullRecoveryManager::ctor/Init/NextSubstr/Decrement | 0x180077250/77550/77880/773a0 | top-down 动态就绪队列调度 | SmpFullRecMgr_*.c |
| SMAEqsPmeFullRecoveryTask::Run | 0x180028de0 | 工作线程包装 → ComputeEigenModesAndRhsSolnOfSubstr | FullRecoveryThreadTask_Run.c（pme 版） |
| SMAEqsPmeSmpAmsRecovery::ComputeEigenModesAndRhsSolnOfSubstr | 0x18005a500 | 模态 + Rhs 向量恢复 | SMAEqs_ComputeEigenModesAndRhsSolnOfSubstr.c |
| SMAEqsPmeSmpAmsRecovery::ComputeModalOperators | 0x18005ae60 | MODAL PROJECTION（M1/M2/M3） | SMAEqs_ComputeModalOperators.c |
| SMAEqsPmeSmpAmsRecovery::RecoverEigenAndStaticModes | 0x180067730 | SP+0xa4≠0 分支分派 | SMAEqs_RecoverEigenAndStaticModes.c |
| SMAEqsPmeSmpAmsRecovery::SmpRecoverSelectiveEigenModes | 0x18006d8c0 | selective：FormMarkedTrans + UsingTrans | SMAEqs_RecoverSelectiveEigenModes.c |
| SMAEqsPmeSelectRecoveryTask::Run | 0x180058450 | selective 工作线程包装 | SelectRecoveryTask_Run.c |
| pme_SmpRecoveryManager::ctor/Init/NextSubstr | 0x18011ee80/0x18011f030/0x18011f230 | selective 路径的同款就绪队列管理器 | pmeSmpRecMgr_*.c |
| pme_FullRecoveryThreadTask::Run（→ pme_SmpAmsRecovery::FullRecoveryThreadTask 0x180110da0） | 0x1800e7f50 | pme 族工作线程包装 | FullRecoveryThreadTask_Run.c, pmeSmp_FullRecoveryThreadTask.c |
| pme_Phase5Timer::ReportTimes | 0x180101580 | Phase5 Timing Data 打印（标签数组） | Phase5Timer_ReportTimes.c |
| pme_AmsRecovery::RecoverEigenModes/…ExpTrans/…ImpTrans/UsingTrans | 0x18009fd60/0x1800a0540/0x1800a0820/0x18009fe20 | **无调用者**（死代码，RECOVERWITHFULLTRANS 只在这里） | AmsRecovery_*.c, *_callers.json |
| SMAEqsPmeSmpAmsRecovery::ComputeTij | 0x18005b690 | T_ij=−Ψ_i×孩子条带（缩聚阶段用） | SMAEqs_ComputeTij.c, ComputeTij_callers.json |
| pme_SmpAmsRecovery::ComputeTransCouplingij | 0x18010f390 | ImpTrans 内每对父子算 T_ij | pmeSmp_ComputeTransCouplingij.c |
| std_pamsDriver（StaCore） | 0x183999e70 | PermuteGlobalModes 段：Permutation Only / RecoverDependentDofs | stacore/std_pamsDriver_decomp.c, stacore/str_*.json |

## 3. 数据结构与字段偏移

- **pme_SubstructureTransData 记录**（数组在 recovery this+0x50，步长 0x90=144B，`SetupSubstructureTransData` 写入）：
  `+0x00` nDofs（本子结构 dof 数）｜`+0x04` nModes（保留局部模态数）｜`+0x08` nFront（front/interface dof 数，Ψ 的列数）｜`+0x0c/+0x10` 运行计数｜`+0x14` 子结构起始 dof 号（全局重排坐标；ImpTrans/UsingTrans 按 [rec+0x14, +ndofs) 写全局模态行段，ItemStruct+0x54）｜`+0x18` 保留模态在缩聚特征矩阵中的起始行号（按 +0x04 前缀和）｜`+0x1c` parent id（根=nSubstr，表列 parent）｜`+0x20` height（沿 parent 链深度）｜`+0x24` nChild（interface 孩子，表列 nChild）｜`+0x28` fChild（首孩子 id）｜`+0x2c` nRhs｜`+0x30` Z_s 块起始号（phi BM 内）｜`+0x34` Ψ_s 块起始号（psi BM 内）｜`+0x38` ItemOffsets+0x48｜`+0x40` 孩子块偏移数组指针｜`+0x48` 树 parent（trans 序）｜`+0x50` interface 孩子 id 数组指针｜`+0x58/+0x60` 树孩子计数/数组（Init 用）｜`+0x68` nMarked｜`+0x6c` marked 起始｜`+0x70` marked 局部 dof 数组｜`+0x78` isStrD｜`+0x79` isViscD｜`+0x84` isMarked。来源 ItemStructure 记录步长 0xa8、ItemOffsets 步长 0x68。
- **SMAEqsPmeSmpAmsRecovery 对象**（ctor 0x1800588e0，大小 0x1c8）：`+0x00` comm｜`+0x08/+0x0c` 线程数（SP+0x6c；+0x0c 计入 GPU）｜`+0x10` SP｜`+0x18` CamPool｜`+0x28` nSubstr｜`+0x2c` nSubstrModes(Heavy+0xb0)｜`+0x30` nGlobalDofs｜`+0x34` nGlobalModes(EigSol+0x408)｜`+0x38` 块大小(Light+4)｜`+0x3c` nRetainedDofs(SP+0xa4)｜`+0x40`(byte) selective=(SP+0x50!=0)｜`+0x48` pme_SymbolicFactor｜`+0x50` TransData 数组｜`+0x58` EigenSolutionData(Heavy+0xc0)｜`+0x60` admRedPhi BM｜`+0x68` redPhi 每子结构块偏移数组｜`+0x78` 动模态数(EigSol+0x42c)｜`+0x90` numLoadVectors(SP+0x58)｜`+0x98` thr_Barrier｜`+0x158` selective 管理器｜`+0x160` full 管理器｜`+0x1a8` verbose(ABA_PAMS_VERBOSE)｜`+0x1b0` FILE｜`+0x1b8` pme_Phase5Timer｜`+0x1c0` SMAEqsPmeMemoryMap(ABA_PAMS_MEMORY_MAP)。
- **AmsDataLight**（=*(Heavy+8)）：`+0xa8` Ψ 块管理器｜`+0xb0` phi(Z_s) 块管理器｜`+0x1c0` 缩聚 rhs 块管理器｜`+4` 块大小 144｜`+8` nGlobalDofs（背景文档把这三处写作 Heavy+0xa8/+0xb0，实为 *(Heavy+8)+…）。
- **Execute 时各 BM 实参**：RecoverEigenModes(Ψ BM, phi BM, rhs BM, EigenPairData(Heavy+0xc8))；EigSol：`+0x404` 缩聚行数、`+0x408` 全局模态数、`+0x418` 特征值数组、`+0x420` 稠密特征向量。
- **FullRecoveryManager**（0x98B）：`+0x00` TransData｜`+0x08` nThreads｜`+0x0c` nSubstr｜`+0x10` 子树 front-dof 总和数组｜`+0x28/+0x30/+0x60/+0x78` 每线程 current/current副本/队列A读指针/队列B读指针｜`+0x38` numRoots｜`+0x40` 根列表｜`+0x48/+0x58/+0x70` 根发放/队列A填充/队列B填充原子计数｜`+0x50/+0x68` 队列 A/B 槽（初 −1）｜`+0x80/+0x88` 每子结构 pop/完成计数器（初 1）。

## 4. 算法重建（伪代码）

```
Execute:                                   # 0x1800a6ef0
  R = new SMAEqsPmeSmpAmsRecovery(nSubstr=Heavy+0x58, nGDOF=SP+0x50|Light+8,
        nGModes=EigSol+0x408, nSubModes=Heavy+0xb0, ..., selective=SP+0x50, ...)
    # ctor: 打印 Recovery Phase 表头；SetupSubstructureTransData（13 列表）
    #        CreateReducedEigenModesBlockManager: admRedPhi[块=块大小144]
    #          GetEigenvectorData(EigSol, 行=rec+0x18..+nmodes, 列=全部) -> X_s   (CS)
    #        full ? new FullRecoveryManager(nThreads,nSubstr,TransData)
    #             : new pme_SmpRecoveryManager(...)
  EigenPair.SetEigenValues(nGModes, EigSol+0x418)
  R.RecoverEigenModes(ΨBM, phiBM, rhsBM, EigenPair)
  if (SP[0]|SP[1]|SP+0x54!=SP+0x4c) R.ComputeModalOperators(...)   # MODAL PROJECTION
  delete R   # dtor -> Phase5Timer::ReportTimes

SmpRecoverFullEigenModesUsingStack(ΨBM,phiBM,rhsBM,EP):   # 0x18006c520
  print " ***** FULL RECOVERY OF EIGENMODES USING STACK APPROACH ***** "
  maxDofs=max rec+0x00; maxModes=max rec+0x04
  admGModes = BDM("%s_admGModes", nGDOF×nGModes, 行块1024, 列块32)
  admPhiG       = BM(rows_s=rec+0x00, 块=144)      # CreateGlobalModesBlockManager
  admModesStack = BM(rows_s=rec+0x08, 块=144)      # CreateModesStackBlockManager
  if rhsBM && nLoads: admRhsSoln/admRhsStack 同构   # "BACKWARD PASS FOR SOLUTION RHS"
  for tid=1..nThreads-1: RunTask(FullRecoveryTask(tid,...))    # 工作线程
  tid=0:
    while NextSubstr(mgr,0)->s:                                # 就绪队列
      ComputeEigenModesAndRhsSolnOfSubstr(s,...); mgr.Decrement(0,s)
  Barrier(nThreads)
  print "* Elapsed time for full recovery thread task"
  MoveDBMDataToBDM(admPhiG -> admGModes); EP.SetEigenModes(admGModes)   # (R5)

ComputeEigenModesAndRhsSolnOfSubstr(s,...):                # 0x18005a500
  n=rec+0x00; nm=rec+0x04; nf=rec+0x08; psiBlk=rec+0x34; phiBlk=rec+0x30
  W = zeros(n × nGModes)
  # (R2) 两乘：
  W += dgemm_NN(A=phiBM[phiBlk−off_s+j …](n×nm), B=admRedPhi[off_s+j…](nm×nGModes))   # Z_s·X_s
  W -= dgemm_NN(A=ΨBM[psiBlk+…](n×nf),  B=admModesStack[stk_s+j…](nf×nGModes))        # Ψ_s·Stack
  # rhs 同构（若有）；(R6) 删 Ψ 块 / stack 块
  map = CreateMapChildrenFrontToCurrentSubstr(s)          # 孩子 front dof → 父局部行号(1-based)
  for c in rec+0x50[]: admModesStack[stk_c] = W[map_c 行, :]   # (R3) 纯拷贝
  pme_WriteFlatDataToColMajorBlockManager(W -> admPhiG[blockofs_s])  # (R4)

FullRecoveryManager:                       # top-down
  Init: roots = {s: parent(s)==nSubstr}; cnt_pop[s]=1; cnt_done[s]=1(非根); 队列=-1
  NextSubstr: ①根按序发放 ②队列A(首孩子, 按子树frontDof和排序) ③队列B(其余孩子)
  Decrement(s): for c in children(s): if --cnt_done[c] 售罄 -> 入队A/B
```

## 5. 与旧文档 §2.8 及 aams/src/ams 恢复实现的差异

- **推翻（§2.8 第 1 条）**："恢复阶段 ComputeTij/ComputeTransCouplingij 沿树计算 T 矩阵" —— `ComputeTij` 的三个调用者全在缩聚阶段（ComputeStaticModesCoupling/ComputeTransCouplingData/ComputeTransDataAndStaticModesOfSubstr）；恢复阶段调用它的只有无调用者的 ImpTrans 死代码分支。默认 stack 恢复不计算任何 T_ij。
- **推翻/限定（A3 env 文档）**：`ABA_PAMS_RECOVERWITHFULLTRANS` 只被 pme_AmsRecovery::RecoverEigenModes（无调用者）读取；2020 SMP 恢复实际只有 full-stack/selective 两分支，该变量不生效 [RE]。`ABA_PAMS_FULL_RETAINED` 对应 SP+0xa4（retained dofs，走 RecoverEigenAndStaticModes+GenerateCondensedOperators），`ABA_PAMS_EXPORT_SOLVERMODES`/`ABA_PAMS_EXPORT_TRANSDATA` 位置已核实。
- **修正（背景文档）**："psi 块管理器在 Heavy+0xa8、phi 在 Heavy+0xb0"——Execute 传入的 Ψ/phi/rhs BM 是 `*(Heavy+8)`（AmsDataLight）的 +0xa8/+0xb0/+0x1c0；Heavy+0xb0 的**整数**读值是 nSubstrModes（样例 204），二者不是同一字段。
- **修正（P2_0a 文档）**："SMAEqsPmeSmpTaskScheduler 是 Recovery 的 LPT 分配器"——full 恢复路径用 SMAEqsPmeSmpFullRecoveryManager 动态双就绪队列（按子树 front-dof 和排序），本调用链无 TaskScheduler。
- **与 aams/src/ams/pams_driver.cpp [9] Recovery 对照**：
  - 一致：top-down 逐层回代；`z_i = phi_i·X_i ± Σ Ψ_{i←a}·z_a`；M 归一由缩聚阶段恒等式自动保持（aams 注释同口径）；恢复后做反排列（PAMS 侧由 StaCore "PERMUTE GLOBALMODES"/"Permutation Only" 承担）。
  - 差异 1（符号）：PAMS `G_s -= Ψ_s·stack`（Ψ 存正号 K⁻¹K_ib）；aams `zi += psi·zn[a]`——两侧 Ψ 存储符号约定相反 [RE vs 源码]。
  - 差异 2（结构）：PAMS 每子结构只与**直接父**通过 front dof 交互（stack 推送）；aams 遍历全部 ancestors（超节点链）。
  - 差异 3（调度）：PAMS 动态就绪队列（父子依赖）+ 线程任务；aams 按 depth 分层 parallelFor。
  - aams 缺失：Rhs/荷载向量同构恢复、MODAL PROJECTION（M1/M2/M3）、selective/marked 恢复、ψ 块用后即删的内存策略。

## 6. 未解决问题与下一步建议查询

1. ~~[未知] "Permutation Only"~~ → 已解出（见结论 15；证据 stacore/xref_permonly.json → std_pamsDriver 0x183999e70 反编译）。
2. [未知] `SMAEqsPmeSmpAmsRecovery::SmpFormMarkedTransData` / `SmpRecoverSelectiveEigenModesUsingTrans`（0x18006d4c0）的 marked-dof 变换组装细节（selective 恢复的显式 trans 行如何拼）。
3. [未知] `HybridComputeModalDampingMatrix` 与旧 `SmpComputeModalDampingMatrix` 的 BLAS 级差异（M1/M2 投影公式 ΦᵀCΦ 的分块方式）。
4. [未知] pme_AmsRecovery 族无调用者是否有 vtable 间接调用兜底（建议 `xrefs 0x18009fd60` 查数据引用）。
5. [未知] `rec+0x38`、ItemStructure+0x54/0x3c 的精确语义（建议读 `SMAEqsPmeItemStructure` 构建侧：`pme_SuperStructure`/`CreateSubstrTransData`（P2_6b）报告交叉核对）。`rec+0x14` 已确认为子结构起始 dof 号（ImpTrans 写行段用），来源字段 ItemStruct+0x54。
