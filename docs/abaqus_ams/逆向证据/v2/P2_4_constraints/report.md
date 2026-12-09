# P2.4：StaCore AMS 约束处理 `std_PamsOperatorManager::ProcessConstraints` 与算子约束消元

证据目录：`docs/abaqus_ams/逆向证据/v2/P2_4_constraints/`（q1/q2.json 为查询脚本；pc_*、asm_*、*_c.c、*.json 为查询结果；pams_pseudocode.txt / pams_pseudocode2.txt 是历史批量反编译，含同版本函数）。
地址基址 0x180000000；StaCore 导出第一列为文件偏移，Ghidra 地址 = 0x180000000 + 偏移 + 0xC00（已用于反查 callees 名字）。

## 1. 结论（可直接实现的要点）

1. [RE] `ProcessConstraints`(0x183918810, RVA 0x3918810) 是唯一的约束识别/记账入口；签名 `(int const& id, std_OrderingHandler& order, bool* opFlags, int nSel, int* selDofs, int nRet, int* retDofs, bool p8, bool p9)`（调用点见 A2 §6：`ProcessConstraints(opMgr,param_23,order,(bool*)param_22,nResDofs,param_12,param_28,param_29,type==2,param_31)`；函数内 p8 门控"保留集中边界约束"标记、p9 门控声学移位并传入 DetermineLMNodes，语义按消费点命名，调用侧对应关系未逐位确认 [INF]）。**返回值 = `this[0x180]`（"存在约束"标志），不是成功标志**：no-LM 跳过路径返回 0；Reduce 失败也返回 1（cfi fatal 另行报告）[RE]。
2. [RE][ASM] 约束分两类，由 `SMAStsDetermineLMNodes`（外部导入，确认在 **ABQSMASTSSLVUTILS.DLL**，srch_lmnodes.json）从模型数据库识别。返回值即 `ictlma` 数组（存 `this+0x160`，长度 = 求解变量总数 N）：`-1`=边界约束 dof（SPC 等），`>0`=拉格朗日乘子 dof（值=乘子方程序号+1），`0`=自由 dof。三个 int* 输出（asm @0x183918a26-0x183918a4e）：#1 = 方程总数（打印 "Number of equations to be formed"，[RSP+0x78]），#2 = LM 相关标志（非 0 → `this[0x180]`=1），#3 = LM 约束数（打印第 2 行）。"Number of boundary constraints"（第 3 行）不是输出参数，而是**内联数 ictlma==-1 的个数**（SIMD PCMPEQD −1 @0x183918ad0，结果 EDI → R9D @0x183918bab，[ASM]）。
3. [RE] `this[0x180]`（字节标志）= "存在需消元的约束"（= DetermineLMNodes 输出 #2 非 0）。仅当它非 0 才走"装配→约束求解器→消元"全路径；LM=0 的纯 SPC 模型（shell_plate_M_base.pms 实测）三行计数打印后直接结束——**纯边界约束不触发约束消元路径**。
4. [实测] 计数口径（.dat TOTAL NUMBER OF VARIABLES=V，kmask=SPC 数 S，K.mtx 行数=E_export，.msg NUMBER OF EQUATIONS=EQ）：
   | 算例 | V | S | E_export | LM | EQ | 关系 |
   |---|---|---|---|---|---|---|
   | solid_blk_S | 4158 | 78 | — | 0 | 4158 | EQ=V（no-LM 路径，SPC 保留） |
   | shell_plate_M | 18150 | 150 | — | 0 | 18150 | EQ=V（no-LM 路径） |
   | conn_join_S | 3483=3456+27λ | 384 | 3099 | 27 | 3045 | EQ=V−S−2·LM |
   | mix_shell_solid_coupling_S | 3443=3399+44λ | 561 | 2882 | 44 | 2794 | EQ=V−S−2·LM |
   | conn_elastic_S | 3840=3456+384内部 | 384 | 3456 | ? | 3264 | V−S−EQ=192=2×96，96 个约束来源[未知] |
   | eq_constraint_S | 3366 | 102 | 3260 | 0 | 3362 | EQ=V−4（\*EQUATION 在 STD 级已消，SPC 保留） |
   即：**no-LM 路径 EQ=V（SPC 的 dof 保留为方程）**；**LM 路径 EQ = V − S(边界) − Σ每约束 2 个 dof**（乘子 dof + 该约束选出的从 dof）。
5. [RE] LM 路径流程（ProcessConstraints 内）：①`std_OperatorHandler::Assemble` 组装 orgK/op=0、orgM/op=1、B/op=2、K4/op=3（`std_PmeAssembledOperators`，0x1839219e0）；②orgM 对角过 `SMAStaStdBigMass`（0x1837f5a10，补大质量）；③对角>1e35 的 dof 置 `ictlma=-1`；④逐 dof 把约束方程灌入 `SMAEqsConstraintEquations`→`AddToConstraintSolver`（SMAEqsConstraintSolver 是成员对象 `this+0x20`）；⑤`Reduce(-1)`→`GetFinalSizes`；⑥`GenerateNodalConstraints(New)`→`slv_NodeGraph::ApplyConstraints(New)`；⑦`std_OrderingHandler::SetExternalData(order, nodeGraph, nodalDofs)`。
6. [RE][ASM] 约束方程构造（两路累加，系数列号全部 **+1 变 1-based**）：
   - 乘子行 e（`ictlma[e]>0`）：取 orgK 第 e 行（vtable+0x30 列号、+0x50 数值，[ASM]@0x183919c6c/0x183919c81）；对角==0.0（UCOMISD XMM6=0.0，[ASM]@0x183919c99）→ 对角项不进方程；否则若 |对角|/行最大|值| < 1e-16（常量 1e-16 @0x183a1f340，[ASM]@0x183919d05-0x183919d09）→ **对角 ×1e7（常量 @0x183a1f348）写回 orgK**（值数组直写 + vtable+0x10 AddValue(e,e,new−old)，[ASM]@0x183919d13-0x183919d33）；保留对角项 + `ictlma==0 且 |v|≥1e-30`（常量 @0x183a01ed8，[ASM]@0x183919d8a）的项，丢掉指向其它乘子的项与 |v|<1e-30 的项。
   - 自由行 i（`ictlma[i]==0`，从第 1 项起跳过对角）：每个指向乘子列 c、|K[i][c]|≥1e-30 的项，向方程 `ictlma[c]-1` 累加 `K[i][c]·(i+1)`。
   - 对称 K 下合并后方程 e ≈ `K[e][e]·u_e + 2Σ_j K[e][j]·u_j = 0`（对标准 LM 结构 K[e][e]=0，即 2·C·u=0，系数整体缩放不影响消元）。
7. [RE] 消元的实际算子变换在 **`std_PamsOperatorManager::TransformOperator`**(0x18391e5a0, RVA 0x391E5A0)，由 **`GenerateOperators`**(0x183917770, RVA 0x3917770) 在 LM 路径调用：`CreateLhs` 建目标算子 → `ReadOperator(this,op)` 读回 ProcessConstraints 阶段 `DumpOperator` 落盘的中间算子（job.amsstf/.amsvdmp/.amssdmp，DumpOperator 0x183916850）→ `TransformOperator(this, src, dst, op)`。**no-LM 路径直接 Assemble**，K 装配后若保留 dof 数（`this+0x184`）≠0 调 `ApplyBoundaryConditions` 补 1e36。
8. [RE][ASM] `TransformOperator` = 按 `depFlag`（`this+0x158` = ictlma 的拷贝，LM>0 折成 -1，再由 GenerateNodalConstraints 把每约束的从 dof 覆写为 约束号+1）逐行重写：
   - `depFlag[i]<0`（边界/未选为从 dof 的乘子）：整行**跳过**（[ASM]@0x18391e74b-0x18391e763：CMP depFlag<0 → 仅调 vtable+0x150 行收尾，不向 dst 写任何项）→ EQ 减少的来源。
   - `depFlag[i]==0`（自由行）：直接拷贝到新行号 `MeshToSolverMap[sysDof[i]]`；若列 j 是从 dof（约束 q），取 `GetConstraint(q)` 系数 w，向 K̃[i][c] 累加 `-w_c·K[i][j]`（c∈q 的独立 dof；同新行号时值加倍，对称三角存储只加一份）。
   - `depFlag[i]>0`（从 dof 行）：对每个指向自由列 j 的项 v=K[i][j]，向 K̃[c][j] 累加 `-w_c·v`；若 i 本身是乘子 dof（`ictlma[i]>0`）**只处理对角一项且对角取负号**（[ASM]@0x18391e7b3-0x18391e7c2：TEST ictlma[i]>0 → XORPS XMM7,XMM9 翻符号位 + CMOVLE 条目数=1；否则=行长）。
   - 从×从耦合项进单独矩阵（`this+0x178`≠0 时），调试导出 `job.origOp.<op>`；二次分配失败报 "A fatal error has occurred during constraint transformation for the AMS eigensolver."
9. [RE][ASM] `ApplyBoundaryConditions`(0x183916260, RVA 0x3916260)：对每个 `ictlma==-1` 的求解 dof，把 orgK 对角写成**精确 1e36**（[ASM]@0x1839163a3：`MOV R14, 0x476812f9cf7920e3`；@0x1839163cb 写入对角数组；1e36 = 0x476812f9cf7920e3 经双精度解码确认）。no-LM 路径下 SPC dof 保留方程、靠 1e36 大数法消除影响（AMS EQ=V 实测吻合）；LM 路径下这些行随后被 TransformOperator 丢弃。
10. [RE] M 的变换与 K 完全同一函数（op=1）：K̃=TᵀKT、M̃=TᵀMT，同一组约束系数；乘子 dof 在 M 里无质量（行列为 0），丢弃不损失质量；从 dof 的质量按约束系数重分布（一致质量式缩并）。
11. [RE] `SMAStaStdBigMass`(0x1837f5a10，pc_bigmass.c)：在 ProcessConstraints 组装完 orgM 后、约束变换前调用。逻辑：取全局质量尺度 `*(double*)(std_ExecProcData+0x88)+0x1b0)` 与 `std_getcenegy`（几何中心）算出前 6 个"参考大质量"值（平动分量 × 尺度）；对 FrequencyTask 的 SecondaryBaseNodalDofs ∩ Domain 集合内节点的各 dof（编号 <7），**仅当 orgM 对角 ==0.0 时**写入对应参考大质量（pc_bigmass.c:203-204 `if (param_2[ord]==0.0) param_2[ord]=value`）。作用：给零质量 dof（乘子、连接内部变量等）补质量，防子结构 M 特征问题奇异。
12. [RE] 节点级交接（Q5）：`SMAFsmNodalDofs` = 每节点 2×int32 的 dof 掩码（8 字节/节点，来自 `std_OperatorHandler::NodalBlockArray`）。ProcessConstraints 把**含乘子 dof 的节点掩码整体清 0**（local_ab0[node]≠0 分支）；GenerateNodalConstraints 把从 dof 的位清 0（`mask &= ~(1<<bit)`）；`slv_NodeGraph::ApplyConstraints` 再合并/消去节点后经 `SetExternalData(order, nodeGraph, masks)` 交给排序。下游 `std_EnforceSpecialDofsToLast`(0x1839a3ac0) 对 residual/retained dof 检查节点掩码：全 0 → 计数并告警 "Special system dof %d is not active (Node No = %8d) because of elimination by Constraint Solver."（pams_pseudocode2.txt:46802-46804），不参与 enforce-to-last/root；非 0 → 标记 param_3[node]=true。节点权 = 掩码 popcount（P2_2 §1.4），掩码被清 → 权变小/为 0。
13. [RE] 环境变量（Q6，均在 ProcessConstraints/GenerateOperators/Assemble 内消费）：
   - `ABA_PAMS_SKIP_CONSTRAINT`：ProcessConstraints 中**短路整个约束消元路径**（`this[0x180]==0 || getenv(...)` → 跳到收尾），即使存在 LM 约束也不消元（算子保留乘子行）。
   - `ABA_PAMS_FULL_RETAINED`：有保留 dof（param_6≠0）时默认调 `std_SubGenUtilities::SetupAuxiliaryNodes(false)`；设了该变量则**不**调（保留辅助节点不动）。
   - `ABA_PAMS_CONSTRAINT_DEBUG`：开调试打印（stderr 逐约束 dump、`<job>.constraints` 文件、节点掩码 dump）；TransformOperator/GenerateOperators 里开启 "Exporting the stiffness operator after applying constraints" 提示。
   - `ABA_NEW_NODAL_CONSTRAINTS`（仅判是否设置）：用 `GenerateNodalConstraintsNew`(0x183917280) 替代旧版（两者输入输出同型，结尾都调 `MarkFullyDependentNodes`，新版对表数组先 memset，构造细节不同）。
   - `ABA_NEW_APPLY_CONSTRAINTS`（atoi>0）：用 `slv_NodeGraph::ApplyConstraintsNew` 替代 `ApplyConstraints`（外部 DLL）。失败（返回≠0）→ `cfi_WriteMessage` "A fatal error occurred during applying constraints for the ams eigensolver due to a huge coupling among constraints. This may be caused by the hard contact related to gasket elements. to avoid this issue, please try penalty contact instead."
   - [RE] **新发现**：`std_OperatorHandler::Assemble`(0x183903b60，pc_assemble.c:37-63) 有双路径——全局约束求解器（`ABA_PAMG_CONSTRAINT_SOLVER` 全局引用）存在且未设 `ABA_GLOBAL_CONSTRAINTS`、未设 `ABA_TRANSFORMATION_DELAYED` 时走 `AssembleElementsConstrained`（打印 "STARTING ASSEMBLY WITH CONSTRAINTS"），否则普通 `AssembleElements`。AMS 约束流程依赖普通路径拿到**未变换**的 orgK（含乘子行与 1e36 行），即运行期 `ABA_TRANSFORMATION_DELAYED` 应处于设置态（设置点未定位 [未知]）。
   - `ABA_PAMS_SINGULARACOUSTICMODESSHIFT`：param_9（声学）时对 orgK 对角整体平移，默认 1e-6（常量 @0x183a131c0，[ASM]@0x1839192e1）。
14. [RE] 约束求解器交互（asm 确认调用形态 @0x183919b50-0x183919b5d）：`SMAEqsConstraintSolver::Init(this+0x20, nLM, N, this+0x178, ictlma, log, nSel, selOrd, nRet, retOrd, 0)` → `Reduce(-1)` → `GetFinalSizes(&nDep, &x, &y)`（打印 "Number of dependent dofs"；nDep==0 时 `this+0x178`=0）→ `GetMaxSize`/`GetOrderedConstraintsPermutation`/`GetConstraint(id,&n,cols,vals)`。**从 dof 的选择、方程归一/缩并全部在外部 DLL ABQSMAEQSCONSTRAINTSOLVERMODULE 内**，StaCore 侧只见接口 [未知]。
15. [RE] PmeCore 奇异 dof 交接（Q4）：AMS 内部不对零对角 K 行做消元（conn_elastic 256 个零对角行保留，AMS EQ 不因此减少）。零刚度/零质量 dof 由两侧协同处理：StaCore 侧 `SMAStaStdBigMass` 给 orgM 零对角补大质量；PmeCore 侧 `SMAEqsPmeKMShCliqueTask::SetupSingularDofs`(0x180039800)/`SMAEqsPmeSturmCheckTask::SetupSingularDofs`(0x18007c110) 在子结构级判 `Kdiag/Mdiag < 2.22e-10`（负对角取 `-(K/M)`）或 `|Kdiag|≤1e-36 且 Mdiag≠0` 为奇异 dof，记入 ItemStructure+0x8（nsingular）/+0x10（索引数组），随后 `FindGoodShiftValue` 给局部特征问题配移位（pme_core_pseudocode.txt:16167/42219）。
16. [RE] Q8 全局 shift：`std_pamsDriver` 读 `ABA_PAMS_GLOBALSHIFT`（默认 2.0=0x4000000000000000；存在保留 dof（local_25a4≠0）或子结构生成（param_31）时强制 0）写入 `pme_SolverParameters+0x60`，并把 β 加进全部 λ 域常量：`SP+0x78 = cutoff1²·((2πfmax)²+β)` 等（pams_pseudocode.txt:45335/45522-45568）。**StaCore 的 GenerateOperators/Assemble/TransformOperator 均不对 K 做 K+=βM**（三个函数反编译全查，无 shift 算术）；β 的唯一交接点是 `pme_SMPAmsEigenSolver::pme_SMPAmsEigenSolver(..., ppVar37=SP, pme_AmsSymbolicFactor*, K, ?, M, ..., RhsOperators, ...)`（pams_pseudocode.txt:45658-45666），β 随 SolverParameters 进入 PmeCore，约化阶段分解 K+βM 在 PmeCore 内部完成（本任务不深挖）。`*ASSEMBLE OPERATORS` 段的 "Number of Nonzeros in M/K" 是**未加 shift 的**装配（LM 路径为变换后）算子非零数（diag_base.pms 76470/483429）。
17. [RE] Q7 复刻所需信息：仅凭导出 K/M（.mtx，已删 SPC 行）无法复现同一方程集合——缺 ①乘子 dof 的标识与计数（K 零对角行与连接内部变量零对角行不可区分，conn_elastic 256 个零对角行未被消元而 conn_join 27 个被消元）；②`SMAStsDetermineLMNodes` 用的是模型数据库（adb_NodeDb，导入自 ABQSMASTSSLVUTILS）而非矩阵模式；③从 dof 选择策略在外部约束求解器 DLL。可复刻路径：变量类型表（乘子/边界/连接内部）+ 约束方程（可由乘子行 K 行 + 相应 K 列累加重建，见结论 6）+ 自选从 dof 策略。.pms（`ABA_DYN_DIAGNOSTICS=1`）的 PROCESSING CONSTRAINTS 段直接给出三个计数字段。

## 2. 涉及函数清单

| 名称 | Ghidra 地址 | RVA | 作用 | 证据文件 |
|---|---|---|---|---|
| std_PamsOperatorManager::ProcessConstraints | 0x183918810 | 0x3918810 | 约束识别/计数/方程构造/驱动消元 | pc_ProcessConstraints.c, asm_ProcessConstraints.asm |
| std_PamsOperatorManager::ApplyBoundaryConditions | 0x183916260 | 0x3916260 | ictlma==-1 的 dof 写 1e36 对角 | pams_pseudocode.txt:25266, asm_ApplyBC.asm |
| std_PamsOperatorManager::GenerateNodalConstraints | 0x183916b90 | 0x3916b90 | 约束→节点约束表 CSR + 清从 dof 掩码位 | pams_pseudocode.txt:25508 |
| std_PamsOperatorManager::GenerateNodalConstraintsNew | 0x183917280 | 0x3917280 | 新版节点约束表（ABA_NEW_NODAL_CONSTRAINTS） | pams_pseudocode.txt:25807 |
| std_PamsOperatorManager::MarkFullyDependentNodes | 0x183918370 | 0x3918370 | 从 dof K/M 对角双零 → 标记节点全从 | pams_pseudocode.txt:26508 |
| std_PamsOperatorManager::GenerateOperators | 0x183917770 | 0x3917770 | 装配或读回+变换 K/M/B/K4 | pams_pseudocode.txt:26058 |
| std_PamsOperatorManager::TransformOperator | 0x18391e5a0 | 0x391e5a0 | Tᵀ·op·T 约束消元（K/M 同函数） | pams_pseudocode.txt:30223, asm_TransformOperator.asm |
| std_PamsOperatorManager::DumpOperator / ReadOperator / GetOperator / OrigSolverToSystemMap | 0x183916850 / 0x18391b0f0 / 0x183918170 / 0x183918750 | 0x3916850 / 0x391b0f0 / 0x3918170 / 0x3918750 | 中间算子落盘/读回/存取/映射 | pams_pseudocode.txt:25361/28276/26538/26597 |
| SMAStaStdBigMass | 0x1837f5a10 | 0x37f4e10 | orgM 对角补大质量 | pc_bigmass.c |
| std_EnforceSpecialDofsToLast | 0x1839a3ac0 | 0x39a3ac0 | 特殊 dof 活性检查（掩码全 0 告警） | pams_pseudocode.txt:46982*, pams_pseudocode2.txt:46740 附近 |
| std_SubGenUtilities::SetupAuxiliaryNodes | 0x1839409b0 | 0x39409b0 | FULL_RETAINED 门控的辅助节点设置 | callees_ProcessConstraints.json |
| SMAStsDetermineLMNodes | 外部导入（thunk 0x1839c5554） | — | 识别 LM/边界 dof → ictlma（确认属 ABQSMASTSSLVUTILS.DLL） | srch_lmnodes.json, asm_ProcessConstraints.asm |
| SMAEqsConstraintSolver::Init/Reduce/GetFinalSizes/GetConstraint/GetOrderedConstraintsPermutation/GetMaxSize | 外部导入（ABQSMAEQSCONSTRAINTSOLVERMODULE.DLL，thunk 0x1839c7c6c 等） | — | 约束方程管理/消元/从 dof 选择 | srch_constraint.json, asm_ProcessConstraints.asm |
| slv_NodeGraph::ApplyConstraints / ApplyConstraintsNew | 外部导入（ABQSMASTSSLVUTILS.DLL） | — | 节点图上施加约束 | srch_constraint.json |
| std_OperatorHandler::Assemble（AssembleElements / AssembleElementsConstrained） | 0x183903b60 | 0x3903b60 | 双路径装配（全局约束求解器/ABA_TRANSFORMATION_DELAYED 门控） | pc_assemble.c |
| pme_SMPAmsEigenSolver::pme_SMPAmsEigenSolver | PmeCore | — | β(SolverParameters+0x60) 进入 PmeCore 的交接点 | pams_pseudocode.txt:45658 |

注：std_EnforceSpecialDofsToLast 在 pams_pseudocode.txt 尾部行号顺序错乱，函数体读 pams_pseudocode2.txt:46740-47100（0x39a3ac0 函数头注释确认）。

## 3. 数据结构与字段偏移（std_PamsOperatorManager，依据写入/读取点）

- `+0x00 / +0x08 / +0x10 / +0x18`：pme_SolverSparseData*，K / M / B(速度阻尼) / K4(结构阻尼) 算子槽（GenerateOperators/GetOperator 写）。
- `+0x20`：SMAEqsConstraintSolver 成员对象（Init/Reduce/GetConstraint 的 this）。
- `+0x150`：std_OperatorHandler*（Assemble/CreateLhs/CreateNodeGraph/NodalBlockArray 的宿主）。
- `*(+0x150)+0x4f8`：opr_NodeAndDofDefinition*；其 `+0x10`+`+0x28` = 求解变量总数 N（= 模型变量数）；`+0x00` 指向 SMAFsmSystemDofDefinition（+0xb8 = 系统 dof 数）；`+0x60`：节点→乘子数数组（MarkFullyDependentNodes 读）。
- `+0x158`：int* depFlag（长度 N）= ictlma 拷贝（LM>0→-1）后，从 dof 位置=约束号+1；-1=边界/被弃乘子，0=自由。TransformOperator 的行处置依据。
- `+0x160`：int* ictlma（长度 N）：-1 边界 / 0 自由 / >0 乘子（值=方程号+1）。DetermineLMNodes 写。
- `+0x168`：int* origSolverToSystem 映射（OrigSolverToSystemMap 惰性构建；ApplyBoundaryConditions/TransformOperator 读）。
- `+0x170`：FILE* 日志（.pms）；`+0x178`：int 依赖 dof 数（GetFinalSizes 后 0 清零；TransformOperator 用）；`+0x17c`：int 系统 dof 数；`+0x184`：int 保留 dof 数（param_6）。
- `+0x180`：字节标志"存在需消元约束"（local_b68[0]!=0 → 1）。
- `+0x188`：byte*（param_8 时每保留 dof 的"边界约束在保留集"标记）；`+0x190`（this+400）：int** 传给 DetermineLMNodes 的第 11 参（输出，语义未确认 [未知]）；`+0x198`：声学压力缩放数组（GetPressureDofData）。
- `+0x1a0`：作业名前缀（sprintf "%s.orgK" 等）。
- **SMAFsmNodalDofs**：8 字节/节点 = 2×int32 dof 掩码（NodalBlockArray 产出；第 2 字非 0 即掩码高段）。
- **pme_SolverSparseData**（vtable 槽位，[INF] 据调用形态）：+0x10 AddValue(row,col,delta)；+0x18 行长；+0x20 非零计数；+0x30 行列号数组；+0x40 列号；+0x50 行数值数组；+0x60 对角数组；+0x68 对角值；+0x70 规模；+0x78 收尾（去显式零）；+0xb8 导出 mtx；+0xc0 导出二进制；+0x150 行迭代收尾；数据侧 +0x41c 块大小、+0x430/+0x438 值数组、+0x440 列号、+0x448 行首（TransformOperator 直读 CSR）。
- **pme_SolverParameters**：+0x60 = β(GLOBALSHIFT)；+0x78/+0x80/+0x88/+0x90/+0x98 = 含 β 的 λ 域截断常量（pams_pseudocode.txt:45522-45568）。

## 4. 算法重建（伪代码）

```
ProcessConstraints(id, order, opFlags, nSel, selDofs, nRet, retDofs, isRetBC, isAcoustic):
    N = NodeDofDef+0x10 + NodeDofDef+0x28           # 求解变量总数（= 模型变量数）
    masks = NodalBlockArray(handler, -1)            # 每节点 64bit dof 掩码
    ictlma, nEq, nLMrel, nLM = SMAStsDetermineLMNodes(NodeDofDef, masks, hasLM[], nodeDb, N, ...)
        # ictlma[i]: -1 边界 / 0 自由 / e+1 乘子
    print("Number of equations to be formed", nEq)        # DetermineLMNodes 输出#1
    print("Number of Lagrange multiplier constraints", nLM)  # 输出#3
    print("Number of boundary constraints", count(ictlma==-1))  # 内联 SIMD 计数
    if nLMrel != 0: hasConstraint = true             # this[0x180]
    if hasConstraint: nodeGraph = CreateNodeGraph(); BeginAssemblyPhase(...)
    else: SetupSolverMap(NodeDofDef, N, ...)
    selOrd[i]  = SystemToSolverOrdinal(selDofs[i])   # 残差/选择 dof
    retOrd[i]  = SystemToSolverOrdinal(retDofs[i])   # 保留 dof
    if isRetBC: for i in ret: if ictlma[retOrd[i]]==-1: mark+count   # "…at retained"
    nRetSaved = nRet                                 # this+0x184
    if !hasConstraint or getenv("ABA_PAMS_SKIP_CONSTRAINT"): return true   # 全部跳过
    orgK = Assemble(op=0); orgM = Assemble(op=1); SMAStaStdBigMass(NodeDofDef, orgM.diag)
    if isAcoustic: orgK.shiftDiag(getenv("ABA_PAMS_SINGULARACOUSTICMODESSHIFT") or default)
    if opFlags[0]: B = Assemble(op=2); if IsNull: opFlags[0]=false else DumpOperator(B,2)
    if opFlags[1]: K4 = Assemble(op=3); if IsNull: opFlags[1]=false else DumpOperator(K4,3)
    DumpOperator(orgK,0)                             # job.amsstf（供 TransformOperator 读回）
    for i in 0..N-1: if orgK.diag[i] > 1e35: ictlma[i] = -1
    if nRet: ApplyBoundaryConditions(nEq, ictlma, orgK)   # ictlma==-1 → 对角=1e36
    for i in 0..N-1:                                 # 约束方程构造
        if ictlma[i] == 0:                           # 自由行
            cols,vals = orgK.row(i)
            for k in 1..len-1:                       # 跳过第 0 项
                if ictlma[cols[k]] > 0 and |vals[k]| >= 1e-30:
                    eq[ictlma[cols[k]]-1].add(cols={i+1}, val=vals[k])
        elif ictlma[i] > 0:                          # 乘子行
            cols,vals = orgK.row(i)
            if cols[0]==i and vals[0]!=0:
                if |vals[0]|/max|vals| < 1e-16:
                    vals[0] *= 1e7; orgK.addValue(i,i,vals[0]-old)   # 对角放大
            start = 0 if vals[0]!=0 else 1           # 对角恰 0 → 不进方程
            for k in start..len-1:                   # 列号 +1 转 1-based
                if ictlma[cols[k]]==0 and |vals[k]|>=1e-30: eq[?].keep
                else: drop
            eq[ictlma[i]-1].add(cols+1, vals)        # id = 已见乘子数（=ictlma[i]-1）
    AddToConstraintSolver(eq, solver(this+0x20))
    depFlag = copy(ictlma); depFlag[v>0] = -1        # this+0x158
    nDep = solver.Reduce(-1); GetFinalSizes(nDep, x, y)
    if nDep == 0: this+0x178 = 0
    perm = solver.GetOrderedConstraintsPermutation()
    table = ABA_NEW_NODAL_CONSTRAINTS ? GenerateNodalConstraintsNew(...) : GenerateNodalConstraints(...)
        # 每 GetConstraint(perm[i]) → depDof: depFlag[depDof-1]=perm[i]+1;
        # 节点 CSR 表 table[offset[node]+1] = 0/1/2 标志；从 dof 掩码位清 0
    ok = ABA_NEW_APPLY_CONSTRAINTS(atoi)>0 ? NodeGraph.ApplyConstraintsNew(...)
                                           : NodeGraph.ApplyConstraints(...)
    if !ok: fatal("huge coupling among constraints ... gasket ... penalty contact")
    SetExternalData(order, nodeGraph, masks)         # 掩码/图交给排序
    return true

GenerateOperators(opFlags):                          # 0x183917770
    if !hasConstraint:
        M = Assemble(1); B = Assemble(2)(若 opFlags[0]); K4 = Assemble(3)(若 opFlags[1])
        K = Assemble(0); if nRetSaved: ApplyBoundaryConditions(K)   # 1e36
    else:
        for op in [M(1), B(2), K4(3), K(0)]:
            dst = CreateLhs(op)
            src = ReadOperator(op)                   # job.amsstf/.amsvdmp/.amssdmp
            TransformOperator(src, dst, op)
    if ABA_PAMS_OPERATORS_EXPORT: export "<job>.orgK.constrained"

TransformOperator(src, dst, op):                     # 0x18391e5a0, K/M 同一函数
    nFinal = solver.GetFinalSizes()[0]
    C = MtxSparse(N, nFinal)                         # 约束系数矩阵（中间产物）
    if nDep != 0: DD = MtxSparse(N, N)               # 从×从块（调试导出 job.origOp.<op>）
    for i in 0..N-1:                                 # src 行遍历
        if depFlag[i] < 0: skip row                  # 边界/被弃乘子 → EQ 减少
        newI = MeshToSolverMap[sysDof[i]]
        if depFlag[i] == 0:                          # 自由行
            for (j, v) in src.row(i):
                if depFlag[j]==0 and ictlma[j]<1:
                    dst.add(newI, MeshToSolverMap[sysDof[j]], v)          # 直接拷贝
                elif depFlag[j]>0:                                        # 列侧消元
                    (n, cols, w) = GetConstraint(depFlag[j]-1)
                    for c in cols: dst.add(newI, row(c), -w_c * v)        # 同行号加倍
                    DD.add(min(newI,row(c)), max, v)  # 记录从×从
        else:                                        # 从 dof 行（约束 q = depFlag[i]-1）
            (n, cols, w) = GetConstraint(q)
            d = src.diag(i); if ictlma[i] > 0: d = -d               # 乘子对角取负
            for (j, v) in src.row(i)[0..(ictlma[i]<1 ? len : 1))]:   # 乘子行只处理对角
                if depFlag[j]==0 and ictlma[j]<1:
                    for c in cols: dst.add(row(c), MeshToSolverMap[sysDof[j]], -w_c * v)
                elif depFlag[j]>0:
                    C.add(row(c), q, -w_c * v)                            # 二次分配项
    # 末段：扫描 C 的非零，把 -w·v 再经 GetConstraint 分配进 dst（链式约束/二次项修正）
    # AddData1 失败 >100 次 → "Missing %d" fatal
```

SMAStaStdBigMass：参考大质量 = 全局质量尺度（std_ExecProcData+0x88 → +0x1b0）× std_getcenegy 几何中心前 6 个分量（平动）；仅对 SecondaryBaseNodalDofs∩Domain 节点的 dof 且 orgM 对角 ==0.0 时写入（pc_bigmass.c:203-204），避免子结构 M 特征问题奇异。

SetupSingularDofs（PmeCore, 0x180039800）[RE]（pme_core_pseudocode.txt:16167）：对 item 局部矩阵逐 dof 判 `Kdiag/Mdiag < 2.22e-10`（负对角取 `-(K/M)<2.22e-10`）或 `|Kdiag|≤1e-36 且 Mdiag≠0` → 记 singular dof 索引到 ItemStructure+0x10（数量写 +0x8），局部特征问题用 FindGoodShiftValue 移位。

## 5. 与旧文档/现有实现的差异

- 《AMS求解流程与参数机制逆向分析.md》§2.0 只把 ProcessConstraints 列为阶段 [0]，无内部机制。本报告补充：约束分 LM/边界两类、方程构造（1-based 系数、1e-30/1e-16/1e7 阈值）、TransformOperator 的 Tᵀ·op·T 语义、EQ 计数公式（结论 4 表）。
- aams/src/ams/pams_driver.cpp:138-150 现状：只检测输入 K 是否含 >1e20 的大数占位并报错，**没有实现任何约束消元**，也把 "1e36 占位由此消除" 写成了注释假设。实测/反编译表明：① no-LM 模型 SPC dof 本来就保留（EQ=V），大数对角一直留在算子里，是 PmeCore 侧处理（AmsDataHeavy+0xe0 标志 + 子结构级奇异 dof 移位）消化它；② LM/耦合模型的消元发生在 GenerateOperators→TransformOperator，从约束方程（乘子行）推导。若 aams 要支持含乘子的导入矩阵，需要变量类型信息（见结论 16），仅凭 K/M 无法复原。
- A2 报告 §6 的调用序列确认无误；本报告补齐 param_4..param_9 在 ProcessConstraints 内的确切消费（selective→SystemToSolverOrdinal、retained→"at retained" 计数与 this+0x188 标记、type==2→ApplyBoundaryConditions 触发之一）。
- A3 报告对 5 个环境变量只给了"存在性"，本报告给出确切分支行为（结论 12）。`ABA_PAMS_SKIP_CONSTRAINT` 的语义是"跳过约束消元"而非旧文档含糊的"跳过约束辅助节点"。

## 6. 未解决问题与下一步建议查询

1. [未知] `SMAStsDetermineLMNodes` 在外部 ABQSMASTSSLVUTILS.DLL（srch_lmnodes.json），识别规则（哪些单元/连接产生乘子、边界 dof 怎么标记）未知。建议：给 REA 队列加该 DLL 后按名反编译；或先从 conn_elastic 的 96 个未解释约束入手。
2. [未知] conn_elastic_S 的 AMS 减量 192=2×96 的来源（96 个约束是什么）。建议实验：对 conn_elastic 跑 `ABA_DYN_DIAGNOSTICS=1` 取 .pms 三行计数（LM constraints 是否 96）。
3. [未知] SMAEqsConstraintSolver 从 dof 选择/缩并策略（外部 ABQSMAEQSCONSTRAINTSOLVERMODULE.DLL）；GetConstraint 返回的 cols/vals 是否归一化到从 dof 系数 1。
4. [未知] `ABA_TRANSFORMATION_DELAYED` / `ABA_GLOBAL_CONSTRAINTS` 的设置点与消费面（pc_assemble.c 只见读取；建议在 StaCore 全库 xrefs 这两个全局）。
5. [未知] TransformOperator 末段二次分配（C 矩阵扫描）的精确语义（链式约束修正 vs 从×从块回填）；建议以数值实验（含两级 *EQUATION 链）验证。
6. [未知] slv_NodeGraph::ApplyConstraints 在图上如何合并节点（外部 ABQSMASTSSLVUTILS.DLL）。
7. 建议补跑实验：①conn_elastic_S + ABA_DYN_DIAGNOSTICS=1（取 PROCESSING CONSTRAINTS 三行）；②conn_join_S + 同配置（验证 equations-to-be-formed=3483、LM=27、boundary=384）；③设 ABA_PAMS_CONSTRAINT_DEBUG + ABA_PAMS_OPERATORS_EXPORT 取 `<job>.orgK.constrained` 与 K.mtx 对比消元结果（验证 TᵀKT 复现）；④设 ABA_PAMS_SKIP_CONSTRAINT 跑 conn_join，验证方程数回到 3099−0（乘子行保留）以证实跳过分支。
