# P2.8 复核：PAMS 缩聚特征求解器 `pme_SmpReducedEigenSolver`（PmeCore）

证据目录：`docs/abaqus_ams/逆向证据/v2/P2_8_reduced_eigensolver/`（q1–q6.json 为查询脚本；*.c 为反编译、*.asm 为汇编、*.json 为字节/字符串/调用者证据；`pme_core_pseudocode.txt` 指 `docs/abaqus_ams/逆向证据/pme_core_pseudocode.txt` 的行号）。地址基址 0x180000000。实测样例 `bench_abaqus/v2/_probe_maxsize/M/diag_base/diag_base.ams`（p=204、nev=20、145→59 子结构）。

## 1. 结论（可直接实现的要点）

**Q1 Basic Information 打印（全部出自 ctor 0x18011f400，见 ctor_asm.asm / pme_core_pseudocode.txt:88632）**

1. [RE][ASM] λ 档常量在 ctor 中预计算（β=`SP+0x60`=GLOBALSHIFT，fmax=`SP+0x08`，fmin=`SP+0x10`）：`this+0x280` = λmin = (fmin·2π)²+β（fmin<0 时 = β−(fmin·2π)²）；`this+0x288` = λmax = (fmax·2π)²+β；`this+0x290` = cutoff1²(`SP+0x18`)·λmax；`this+0x298` = (0.6·cutoff1)²(`SP+0x40`)·λmax；`this+0x2a0` = cutoff3²(`SP+0x38`)·λmax；`this+0x2a8` = cutoff2²(`SP+0x30`)·λmax。
2. [RE] 打印量逐一对上：minimum cutoff = `SP+0x10`；global cutoff = √(+0x288)/(2π)（代码 `(sqrt*0.5)/π`）；substr factor = `SP+0x18`；**distil factor = `SP+0x40`**；branch factor = `SP+0x30`；subtree factor = `SP+0x38`；requested modes = `this+0x2c0`=`SP+0x48`；subtree target size = `this+0x2b0`=`SP+0xa0`；low cutoff = √(+0x2b8)/(2π)；substructures = `this+0x2c4`=TrimTree+0x0；substructure modes = `this+0x2c8`=TrimTree+0x4；block size = `this+0x310`（0→0x90=144）；ill-conditioned ratio = 环境变量 `ABA_AMS_ILLCONDITIONEDRATIO` 值本身（默认 1e6=0x412E848000000000）。
3. [实测][RE] 样例验证：low cutoff = √(β+1)/2π = √3/2π = 0.2757 → 打印 0.276 ✓（β=2）。global cutoff 公式给出 3.0088（fmax=3.0,β=2）vs 实测 3.008，差 0.001 Hz，疑样例 fmax 并非精确 3.0（[未知]①）。distil factor 3.000 = 0.6·cutoff1（`SP+0x40`）确认 ✓。
4. [ASM] **`SP+0xa0`（3000）的消费点找到**：ctor @0x18011f8c6 `CMP EAX,0xbb8` + @0x18011f8cd `MOV [RSI+0x2b0],0xbb8`——**p ≤ 3000 时强制 +0x2b0=3000**；仅 p ≥ 3001 时 `SP+0xa0` 的值才生效（样例 p=204 → 3000）。
5. [ASM][RE] RBM 上限 4e-3：ctor @0x18011f5e7 `MOV RAX,0x3f70624dd2f1a9fc` → `this+0x308`=0.004；`ABA_PAMS_RIGIDBODY_EIGENVALUE_LIMIT`（DAT_1801d95c8）设置时覆盖。`this+0x2b8` 初值 = β+1；若 (+0x298)/(+0x2b8) > ILLCOND ratio 则 +0x2b8 ← +0x298/ratio（病态抬高）。

**Q2 subtree / branch / superstructure / 修剪**

6. [RE] `pme_TrimSubstructureTree::ctor`（0x180147bd0）：对每条记录（0xa8），`numChildren==0`（rec+0x60）且 `nModes==0`（rec+0x80）→ 删除并级联（父的 children 计数 −1，后序单遍完成）；输出 TrimTree+0x0 nTrim、+0x4 p=ΣnModes、+0x8 parentArray、+0x10 modeOffsets(nTrim+1)、+0x18 firstChildIds、+0x20 massBlockOffsets（ItemOffsets+0x28，步长 0x68）。
7. [RE] `SetupSubstructureTree`（0x18012cb80）建 TreeNode（0x24/条，`this+0x2d8`）：+0x0 numModes=modeOffset 差分、+0x4 modeOffset、+0x8 parent、+0xc height（沿父链步数）、+0x10 firstChildId、+0x14 isLeaf byte、+0x18 firstDescendant（min 后代 id；`+0x18==id ⇔ +0x14=1`）、+0x20 RBM 数（RBM manager 回填）。
8. [RE] `GroupSubstrsToSubtree`（0x180123640）：对每个未覆盖**叶子**沿父链上移，逐步累加 `[firstDesc(anc),anc]` 的 ΣnumModes，直到再上一步会超过 target(`this+0x2b0`)；截断祖先 anc 标记为 **subtree 根**（覆盖整个后序连续区间 `[firstDesc(anc),anc]`）。区间内非根节点不建超级结构；未被任何子树覆盖的节点成为 **leaf superstructure**（单子结构）。打印的 "number of subtrees" = #{isCovered && isRoot}，"branch substrs" = #{!isCovered && isRoot}（本样例 0；何种树形产生非零 branch [未知]②）。
9. [RE] SuperStructure（0x30/条，`this+0x2e0`）：+0x0 numModes（leaf=单记录 nModes；subtree=Σ区间）、+0x8 firstMember、+0xc lastMember、+0x10 children、+0x14 SS 父、+0x18 numChildren、+0x1c depth、+0x20 order、+0x24 isBranch byte、+0x28 nev（蒸馏后回填）。
10. [RE][ASM] **"Superstructure tree modified for small problem" 触发条件**：`p < ABA_PME4_DIRECTSOLVESIZE`（字符串 0x180174b40；默认 3000=0xbb8，asm @0x1801239ae）→ 全部节点标 isCovered、仅最后节点（根）标 isRoot → 1 subtree / 0 branch / **1 superstructure（整棵树合并，numModes=p）**。

**Q3 小问题路径（p < 3000；样例）**

11. [RE] `Solve`（0x180130a80）入口顺序：构造 RBM manager（对全局 λ 数组数 λ≤+0x308 的 RBM，打印 RBM 段）→ nSub==1 走 `OneSubstructureSolve` → `GroupSubstrsToSubtree` → **nSuper==1 走 `OneSuperstructureSolve`（0x180128e50）**，不走蒸馏/投影主路径。
12. [RE] OneSuperstructureSolve：n = SS[0].numModes（=p=204），W=n² 缓冲，调 `SolveSubtreeEigenProblemWithRigidBodyModes(0,0,W,n²,λmax,&nev,eval,evec)`。求解的矩阵对是 **K_c=diag(Λ)（全局 λ 数组，对角）与 M_c=I+质量耦合块**（`AssembleSubtreeMassOperator` 从 mass BM `this+0x2f8` + MassCouplingBlockData `this+0x2f0` 读耦合块）。
13. [RE][ASM] 求解机制：对称缩放 `A = (λmax/1000)·Λ^{-1/2}·M_c·Λ^{-1/2}`，再解**标准**特征问题 `pme_DenseStdEigenSolver('U', A, n, 下界=0.001, 上界=1e36)`（1000.0 字节证据 `0x1801768f8`=0x408F400000000000 [ASM]；DIVSD @0x180131bd6）。μ∈[0.001,1e36] ⟺ ω=scale/μ∈(0,λmax]，λmax 以上自动截除。**不是对 204 维广义问题直接 dsygv，而是先移位-缩放成标准问题**。
14. [RE] 特征值/向量还原：ω_j = (λmax/1000)/μ；φ = √ω·Λ^{-1/2}y（逐元素 `sqrt(dVar14/λ_i)·sqrt(ω)` 乘 y，见 substree_asm.asm 尾部）。RBM：特征值放最前（1/λ），`InflateEigenmodes` 回充；`SelectiveSortEigenSolution` 升序排序；打印 "SuperStructure %d -- numModes = %d, numRbms = %d"（样例 39/0）。
15. [RE] **"approximate global modes = 49"** = GroupSubstrsToSubtree 里统计全局 λ 数组中 `λ ≤ λmax(+0x288)` 的个数（蒸馏前的粗计数）；**39** = 204 维标准问题中 μ≥0.001（即 ω≤λmax）的个数；`TruncateEigenSolution`（0x180132cf0）：保留 ω ≥ λmin(+0x280)，再截到 requested(+0x2c0)（样例 39→20，打出 WARNING）。`Execute`（0x1800a7390）最后 `ShiftEigenvalues(−β)` 去全局 shift 并打印 Global Eigenvalues。
16. [RE] **"problem Size for Direct Solve: 3000"** 只是打印 `ABA_PME4_DIRECTSOLVESIZE` 当前值（默认 3000），与上面 p<3000 判断共用；不是实际求解维数（实际维数 = p）。

**Q4 大问题路径（p ≥ 3000）**

17. [RE] 蒸馏：`SmpDistillation` → 任务调度 `SMAEqsPmeSmpTaskScheduler::SetupScheduler(0,nSuper,SS,…)`，nThreads−1 个 `pme_DistillationThreadTask::Run`（0x1800bc730，仅转发）+ 主线程循环 `DistillationTask`（0x1801220f0）按原子计数器领超级结构。leaf ss 只做 `UpdateDistilMassBlocks`（0x180133070，纯 dgemm 块转换 M̃←TᵀM_cT，无 cutoff）；**branch/subtree ss 调 `SolveSubtreeEigenProblem`（0x180131a80，唯一调用者即 DistillationTask）**，scale=**+0x298（distil²·λmax）**——蒸馏截止 λ = (0.6·cutoff1)²·λmax。解出 ω≤distil 截止的子树模态：SS+0x28=nev、EigenvalueList 设值、`SetDistilOperatorBlock` 把特征向量写入 distil operator BM(`this+0x338`)、再 UpdateDistilMassBlocks。
18. [RE][ASM] V1 初始子空间（`OneSubspaceIterationWithRigidBodyModes` 0x180126cf0，Solve 唯一调用、只调一次——**没有多步迭代与收敛判据**）：每 ss 列数 = #{λ ≤ **+0x2a8**(cutoff2²·λmax)}（leaf ss，列=局部模态基）或 #{λ ≤ **+0x2a0**(cutoff3²·λmax)}（subtree ss，列=蒸馏模态）；总列数写 `this+0x350`。**cutoff2/cutoff3 的 phase4 消费点就在这里**（asm @0x1801250a3 读+0x2a0、@0x1801250e3 读+0x2a8）。初始向量不用 Rayleigh 商挑选：直接按截止阈值取模态。祖先行块 = `(1/λ_col)·M̃_{a,s}`（来自 distil mass BM `this+0x348`），门控 `λ_col ≥ +0x2b8` 否则置 0；λ<+0x308 的 RBM 列整个祖先块置 0；最后按列 ∞-范数归一化（[INF] 对角块：leaf=单位基、subtree=蒸馏特征向量，经由同一 V1 BM 写入，未逐字节核对③）。
19. [RE] Ritz 投影：`SmpRitzProjectionOnV1(1/2, uplo, A/M_proj, nV1, nV1, 1.0)`（0x18012ff40）→ `RitzProjectionThreadTask`（0x18012bab0）：每 ss `MultiplyDistilStiffByV1ColumnBlock`（W←(λ_j/scale)·distil 块）/`MultiplyDistilMassByV1ColumnBlock` 后按 V1 块布局 `Post/PremultiplyV1ColumnBlock…Transpose`（dgemm）累加成稠密 nV1×nV1。
20. [RE] Ritz 特征问题：`pme_SmpDenseEigenSolver(uplo,'nV1',K_proj,M_proj,σ=0.0,hi=λmax,true)` → `SmpGeneralizedEigenSolve`（0x18011dea0，见结论 24）。之后 `TruncateEigenSolution` + `SmpRecoverEigenvectorsFromRitzVectors`（0x18012eaf0，`ReducedRecoveryThreadTask` 每 ss 矩阵乘恢复到缩聚模态坐标）。SmpUpdateRemainingVectors(0x180130890) 与 OneSubspaceIteration(0x180124f50) **无静态调用者**（备用/死代码）。
21. [RE] `+0x290`（cutoff1²·λmax）在本类内仅有 ctor 写入，无第二消费点（各 asm 无命中）——cutoff1 档在 phase4 不被消费（其消费在截断阶段 `SMAEqsPmeSubstrEVTask`，见 A1 报告）。

**Q5 子树局部特征问题**：见结论 13/14/17——矩阵对 (Λ,M_c)、缩放标准求解、截断 ω≤scale；branch superstructure 与 subtree superstructure 走同一 `SolveSubtreeEigenProblem`；leaf superstructure 不解特征问题，其全部（截止内）局部模态直接进 V1。

**Q6 动态模态 / 广义求解器**

22. [RE] `SmpComputeDynamicModes`（0x18012d660）：对 EigenSolutionData(+0x404 rows/+0x408 numDyn/+0x420 dense array) 逐列 `blac_dnrm2` 求范数 → 清零 retained-dofs 尾段 → RBM `DeflateVectors` → `pme_RemoveNullVectorsWithTolerance`，**tol = `ABA_PAMS_NULL_VECTOR_TOL`(DAT_1801d95c0) 否则 1e-8** → `SmpRitzAnalysisWithDynamicModes`（唯一调用者）：KA/MA 投影（`SmpRitzProjectionOnSubstrModalSpace`）→ `pme_SmpDenseEigenSolver('U',nDyn,KA,MA,σ=0,hi=1e36)` → SetDynamicEigenValues + `SmpRitzRecoveryForDynamicModes`。触发：Execute 传 `*(AmsDataLight+0x840)==2`。
23. [RE] RBM manager ctor（0x180046c40）：`λ_i ≤ limit(+0x308)` → isRBM，打印 "RBM: Upper limit…" 段；同时把每子结构 RBM 数回填 TreeNode+0x20；`OneSubspaceIterationWithRigidBodyModes` 另打 "LowFrequencyMode"（+0x308 ≤ λ < +0x2b8）与 "RigidBodyMode"（λ<+0x308）警告。
24. [RE] `SmpGeneralizedEigenSolve`（0x18011dea0）移位重试：σ=FindShiftValue（=0 时 σ=2/λhi）；M←M+σK；`blac_dpotrf` 失败 → 非 GPU 直接返回 4；GPU 路径 σ×=`ABA_PAMS_DENSEEIGENSOLVER_SHIFTFACTOR`（float，默认 10.0f）重试 `SmpDpotrf`（带奇异行数组），奇点 >30 → 4，否则 `pme_DecoupleMarkedDofs`；`dsygst` 失败 → 5；解标准问题后 `dtrsm` 回代 L⁻¹X，**λ = λ̃/(1−σλ̃)，φ = √(1−σλ̃)·X**。

**Q7 与 mode_check / Sturm 的接口**

25. [RE] PmeCore 内有 `SMAEqsPmeSturmCheckTask`（ctor 0x18002b610、CheckFactorK 0x18007abb0、CleanUpKSh 0x18007af70）与 `SMAEqsPmeSturmFactorTask`（ctor 0x18002b680、PerformTask 0x18007c3b0），及字符串 "Possible Sturm sequence problem!"(0x180164370)、"***Sturm sequence check failed…"、"***Sturm Check: Supernode %d has %d singularity warning(s) during factorization of K"(0x18016ab90)、srm phase 名 "sturm_factor"/"sturm_check"。
26. [RE] 两个 Sturm task ctor 的**静态调用者为空**（procedure_callers），`RedEigSolPhase::Execute` 不直接调用 Sturm；phase4 的错误经 `Solve` 的 `int*` 出参 → `pme_AmsErrorHandler::ReducedSolveErrors`。Sturm 本体按任务名应由 AmsDataHeavy/调度层间接调用（[未知]④）。

## 2. 涉及函数清单

| 名称 | Ghidra 地址 | RVA | 作用 | 证据文件 |
|---|---|---|---|---|
| pme_AmsRedEigSolPhase::Execute | 0x1800a7390 | 0xa7390 | TrimTree 构造、λ 数组拼接、ctor+Solve 调用、去 shift | execute.c |
| pme_TrimSubstructureTree::ctor | 0x180147bd0 | 0x147bd0 | 删空叶+重编号 | trim_ctor.c |
| pme_SmpReducedEigenSolver::ctor | 0x18011f400 | 0x11f400 | λ 档/打印/3000 覆盖/病态抬高 | ctor_asm.asm, pme_core_pseudocode.txt:88632 |
| ::SetupSubstructureTree | 0x18012cb80 | 0x12cb80 | TreeNode 数组构建 | setup_tree_c.c, pme_core_pseudocode.txt:97082 |
| ::GroupSubstrsToSubtree | 0x180123640 | 0x123640 | 子树分组/超级结构/49 计数/小问题改树 | group_asm.asm, pme_core_pseudocode.txt:91146 |
| ::Solve | 0x180130a80 | 0x130a80 | 主入口：RBM→分组→三条路径 | pme_core_pseudocode.txt:99398 |
| ::OneSubstructureSolve / OneSuperstructureSolve | 0x1801288a0 / 0x180128e50 | 0x1288a0/0x128e50 | 小问题路径 | pme_core_pseudocode.txt:94369/94595 |
| ::SolveSubtreeEigenProblem(WithRigidBodyModes) | 0x180131a80 / 0x1801321e0 | 0x131a80/0x1321e0 | 组装+缩放+标准特征求解+还原 | substree_asm.asm, pme_core_pseudocode.txt:99859/100100 |
| ::SmpDistillation / DistillationThreadTask / DistillationTask | 0x18012e930 / 0x1801225c0 / 0x1801220f0 | — | 蒸馏调度与每超级结构任务 | distill_task_c.c, distill_run.c, pme_core_pseudocode.txt:98171/90321 |
| ::AssembleSubtreeMassOperator / AssembleSubtreeOperator | 0x180120440 / 0x180120660 | — | M_c=I+耦合块组装与 scale·Λ^{-1/2}MΛ^{-1/2} | pme_core_pseudocode.txt:89221/89309 |
| ::OneSubspaceIterationWithRigidBodyModes | 0x180126cf0 | 0x126cf0 | V1 稀疏列块构造（cutoff2/3 消费） | onesubiter_asm.asm, onesubiter_c.c, pme_core_pseudocode.txt:93354 |
| ::SmpRitzProjectionOnV1 / RitzProjectionThreadTask | 0x18012ff40 / 0x18012bab0 | — | V1 上投影 K/M | ritz_on_v1.c, ritz_proj_threadtask.c |
| ::MultiplyDistilStiff/MassByV1ColumnBlock | 0x180124bd0 / 0x180124140 | — | distil 算子乘 V1 列块 | mult_stiff_v1.c, mult_mass_v1.c |
| ::TruncateEigenSolution | 0x180132cf0 | 0x132cf0 | λmin 截断 + nev 截断 + WARNING | truncate_c.c |
| ::SmpRecoverEigenvectorsFromRitzVectors | 0x18012eaf0 | 0x12eaf0 | Ritz→缩聚模态恢复 | pme_core_pseudocode.txt:98239 |
| pme_SmpDenseEigenSolver::SmpGeneralizedEigenSolve | 0x18011dea0 | 0x11dea0 | 移位逆广义稠密求解 | gen_eig_solve.c |
| ::SmpComputeDynamicModes / SmpRitzAnalysisWithDynamicModes | 0x18012d660 / 0x18012f5c0 | — | 动态模态 + 其 Ritz 分析 | ritz_dyn.c（另见 pme_core_pseudocode.txt:97499） |
| SMAEqsPmeRigidBodyModesManager::ctor | 0x180046c40 | 0x46c40 | RBM 判定与打印段 | rbm_mgr_ctor.c |
| SMAEqsPmeSturmCheckTask / SturmFactorTask | 0x18002b610 / 0x18002b680 | — | Sturm 检查任务（无静态调用者） | sturm_callers.json, sturm_str.json |
| pme_DenseStdEigenSolver（free） | — | — | 子树标准特征问题区间求解 | substree_asm.asm（调用点） |

## 3. 数据结构与字段偏移

**pme_SmpReducedEigenSolver**（0x398 字节，ctor/各消费点）：+0x08 nThreads、+0x0c GPU 数、+0x10 GPU 可用 bool、+0x18 GpuDeviceManager、+0x20 thr_Barrier、+0x2b0(int) subtree target size、+0x280/0x288/0x290/0x298/0x2a0/0x2a8 六档 λ、+0x2b8 λmin+1（病态抬高）、+0x2c0 requested modes、+0x2c4 nSub、+0x2c8 p、+0x2cc nSuperstructures、+0x2d0 Σ蒸馏 nev、+0x2d8 TreeNode 数组、+0x2e8 全局 λ 数组(double[p])、+0x2e0 SuperStructure 数组、+0x2f8 mass BM、+0x2f0 MassCouplingBlockData、+0x308 RBM λ 上限(4e-3)、+0x310 block size(默认 0x90)、+0x318/0x320 模型名、+0x338 distil operator BM、+0x340 V1 邻接结构、+0x348 distil mass BM、+0x350 V1 总列数、+0x358 V1 列偏移(int[])、+0x368 `pme_V1SparseColumnBlockData[]`、+0x370 VERBOSE、+0x378 日志 FILE*、+0x380 pme_Phase4Timer、+0x1c0 SmpTaskScheduler。

**SuperStructure**（0x30/条）：见结论 9。**TreeNode**（0x24/条）：见结论 7。**pme_TrimSubstructureTree**：见结论 6。**V1SparseColumnBlockData**（0x18/条）：+0x0 numColumns、+0x4 numRowBlocks、+0x8 int* RowBlockSuperstrIds、+0x10 int* RowBlockOffsets。

**pme_SmpDenseEigenSolver**：+0x150 uplo、+0x154 n、+0x160 K、+0x168 M、+0x170 λlo、+0x178 λhi、+0x180 GPU bool、+0x184 threads、+0x188 FILE*。**SMAEqsPmeRigidBodyModesManager**：+0x0 numRBM、+0x4 numDofs、+0x8 numDeflatedDofs、+0x10 u8 isRBM[]、+0x20 deflated λ 数组。

**常量**（read_bytes/asm）：0x1801768f8=1000.0 [ASM]；0x3f70624dd2f1a9fc=0.004 @0x18011f5e7 [ASM]；0xbb8=3000 @0x18011f8cd/@0x1801239ae [ASM]；1e6=0x412E848000000000 [ASM-A3]；1e-8（NULL_VECTOR_TOL 默认）[RE]。

## 4. 算法重建（伪代码）

```cpp
// ---------- 路径 A：小问题（p < 3000，样例）----------
// Execute: 拼接各子结构局部特征值 -> lam[0..p)（rec+0x80 个/条，源 AmsDataLight+0x208[i]）
nsub = TrimTree(nRec, records, offsets);        // 删 (children==0 && nModes==0) 空叶
solver = new SmpReducedEigenSolver(SP, nsub, ...);  // ctor: 6 档 λ、+0x2b0(3000 覆盖)、+0x2b8、+0x308=4e-3
sol = solver->Solve(massBM, lam, &err, nRes, resVecs, wantDyn);
// Solve:
rbm = RBMManager(p, lam, lim=+0x308, ...);      // λ≤lim -> RBM
GroupSubstrsToSubtree();                        // nSuper==1 (p<3000 强制整树合一)
if (nSuper == 1) return OneSuperstructureSolve(...);
// OneSuperstructureSolve: n = SS[0].numModes = p
W  = alloc(n*n); eval = alloc(n); evec = alloc(n*n);
SolveSubtreeEigenProblemWithRBM(0, 0, W, n*n, /*scale*/Lmax=+0x288, &nev, eval, evec);
//   内部: Mc = I + Σ耦合块(AssembleSubtreeMassOperator)
//         W = (Lmax/1000) * Λ^{-1/2} Mc Λ^{-1/2}          [对称缩放, 逐元素 s/√(λiλj)*Wij]
//         DenseStdEigenSolver('U', W, n, lo=1/1000, hi=1e36, &nev, mu, Y)  // 标准问题
//         ω_j = (Lmax/1000)/μ_j ;  φ_j = √ω_j · Λ^{-1/2} y_j
//         RBM 特征值(1/λ)置前 + InflateEigenmodes; SelectiveSort 升序
TruncateEigenSolution(&nev, eval, evec, n);     // 保留 ω≥λmin(+0x280)；再截到 requested
// Execute 收尾: ShiftEigenvalues(-β); 打印 Global Eigenvalues

// ---------- 路径 B：大问题（p ≥ 3000）----------
GroupSubstrsToSubtree();                        // target=+0x2b0 分组: 叶子上溯累计 ΣnumModes≤target
CreateDistilMassBlockManager(); CreateDistilOperatorBlockManager();
SmpDistillation();   // 并行 DistillationTask(ss):
//   leaf ss:   UpdateDistilMassBlocks (M̃ <- Tᵀ Mc T, dgemm)
//   subtree ss: SolveSubtreeEigenProblem(ss, scale=+0x298=(0.6·c1)²·λmax)
//               同路径 A 内部算法 -> ω≤distil截止; SS+0x28=nev;
//               SetDistilOperatorBlock(特征向量 -> distil op BM); UpdateDistilMassBlocks
OneSubspaceIterationWithRigidBodyModes(0, 1.0); // 仅一次:
//   每 ss V1 列数 = #{λ ≤ +0x2a8}(leaf) 或 #{λ ≤ +0x2a0}(subtree); 总列 nV1 -> +0x350
//   V1 对角块 = leaf 局部模态基 / subtree 蒸馏特征向量 [INF③]
//   V1 祖先行块 = (1/λ_col)·M̃_{a,s}, 门控 λ_col≥+0x2b8; RBM 列置 0; 列 ∞-范数归一化
SmpRitzProjectionOnV1(1, uplo, Kp, nV1, nV1, 1.0);   // Kp = V1ᵀKV1 (distil 算子乘 + dgemm 累加)
SmpRitzProjectionOnV1(2, uplo, Mp, nV1, nV1, 1.0);   // Mp = V1ᵀMV1
SmpGeneralizedEigenSolve(&nev, eval, evec);          // σ=FindShift(0->2/λhi); M+=σK; dpotrf
//   失败->σ*=10(ABA_PAMS_DENSEEIGENSOLVER_SHIFTFACTOR) 重试; dsygst; 标准解; dtrsm
//   λ = λ̃/(1−σλ̃); φ = √(1−σλ̃)·L⁻¹X
TruncateEigenSolution(...); SmpRecoverEigenvectorsFromRitzVectors(...);
if (nRes) SmpComputeResidualModes(...);  if (wantDyn) SmpComputeDynamicModes(...);
// SmpComputeDynamicModes: 列范数->清 retained 尾段->RBM deflate->
//   RemoveNullVectors(tol=ABA_PAMS_NULL_VECTOR_TOL||1e-8)->KA/MA 投影->dense eig(σ=0)->恢复
```

## 5. 与现有文档/实现的差异（对照旧文档 §2.7、§3.3 与 aams/src/ams/distill_solver.cpp）

1. **§2.7"蒸馏截断用 cutoff2/cutoff3"——推翻**：蒸馏截断阈值是 **distil factor 0.6·cutoff1（`SP+0x40`→+0x298）**；cutoff2（+0x30→+0x2a8）与 cutoff3（+0x38→+0x2a0）消费在 **V1 初始子空间列选择**（leaf 用 cutoff2 档、subtree 用 cutoff3 档，asm 确认）——即"起始子空间"语义正确，但作用对象是 V1 构造而非 DistillationTask。
2. **§2.7"cutoff2 第一道（更宽）/cutoff3 第二道（更窄）"——修正**：两条档并行作用于不同类型超级结构，不是先后两道过滤。数值方向一致（1.7 > 1.1）。
3. **§2.7"一次子空间迭代（UpdateRemainingVectors* 更新剩余向量）"——修正**：`OneSubspaceIteration(WithRBM)` 名义上"一次迭代"，实际是 **V1 构造 + 一次投影 + 一次 Ritz 求解，无迭代循环、无收敛判据**；`UpdateRemainingVectors*` 与非 RBM 版 `OneSubspaceIteration` 在 PmeCore 无静态调用者（备用/死代码）。`CheckForEigenValueConvergence`（StaCore）不在此 phase 消费。
4. **distill_solver.cpp 差异**：(a) 移植用 `λ2=cutoff2²·λmax` 作蒸馏阈值——真实是 **distil²·λmax（0.6·cutoff1）**；(b) 移植把 `λ3=cutoff3²·λmax` 当"初始子空间"阈值——真实 cutoff3 档只控制 subtree ss 的 V1 列数；(c) 移植做 (K−σM) 子空间迭代——真实无迭代，σ 移位只在稠密广义求解器内部（M+σK + dpotrf 失败 σ×10 重试）；(d) 移植全稠密 V1——真实是按超级结构的稀疏列块 + 祖先行块；(e) `+0xa0=3000` 在真实代码中是"子树合并目标规模"且 **p≤3000 时强制 3000**（移植注释"子空间迭代规模上限"不准确）。
5. **小问题路径是文档未载的第三条路**：nSuper==1（含 p<3000 强制合一）时不蒸馏、不投影 V1，直接对整棵缩聚问题做"组装 M_c → 千分位对称缩放 → 标准特征问题 [0.001,1e36]"；样例 p=204 走此路（求解维数 = p，不是 3000）。
6. **补充（旧文档未记）**：global/low cutoff frequency 打印公式、RBM 上限 4e-3 默认值与 TreeNode+0x20 回填、"approximate global modes"=λ≤λmax 计数、`ABA_PME4_DIRECTSOLVESIZE`、`ABA_PAMS_EXPORT_RITZMATRICES`（.ritz 导出）、`ABA_PME_CHECKMASSORTH/CHECKSTIFFORTH`、`ABA_PME_BMGS`/`ABA_PME_NUMBGSITERATIONS`（残差模态 BMGS，默认 2 次迭代、块 0x24）。

## 6. 未解决问题与下一步建议查询

1. [未知] global cutoff 实测 3.008 vs 公式 3.009 的 0.001 Hz 差：核对 StaCore 传入 phase4 的 `SP+0x08` 精确值（`std_pamsDriver` 构造 `pme_SolverParameters` 处）。
2. [未知] "number of branch substrs" > 0 的树形条件：GroupSubstrsToSubtree 中 `!isCovered && isRoot` 的成因未复现；建议对 `ReorderSubTreeRoots`(0x180aa7e0) 与多树（SeparateTree）算例反编译验证。
3. [INF 待核] V1 对角块内容（leaf=单位基 / subtree=蒸馏特征向量）未逐字节核对：反编译 OneSubspaceIterationWithRigidBodyModes 0x180127501 之后对 `this+0x360` AccessBlock 写 1.0 的区段（pme_core_pseudocode.txt:93840–94040 之间）。
4. [未知] Sturm 任务的真实触发者：`procedure_callers` 两个 ctor 均空；建议 `xrefs 0x18016ab90`（Sturm Check 字符串）与反编译 `SMAEqsPmeSMPAuxData` 相关工厂、或 StaCore 侧 `std_pamsDriver` 的 mode_check 调用点。
5. [未知] `pme_DenseStdEigenSolver`（free 函数）本体（dsyevr/dsyevx 选择、区间语义细节）：建议 `search_procedures "DenseStdEigenSolver"` 后反编译。
6. `SmpRitzAnalysisOnSubstrModalSpace`(0x18012edd0) 的逐块公式（残差/动态模态投影细节）与 `AssembleDistilMassBlocks`(0x18011ff60) 未展开，见 substr_modal_c.c 起步。
