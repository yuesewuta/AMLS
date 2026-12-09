# P2.11 AMS 奇异性与病态处理 + `PerturbDiagonal` 裁决

前置阅读：`../P2_5a_k_clique_k_factor/report.md`、`../P2_5c_solcore_kernels/report.md`、`../P2_7_substr_evp/report.md`、`../P2_8_reduced_eigensolver/report.md`、`../P2_9_sturm/report.md`、`../P2_4_constraints/report.md`、`../A2_pamsDriver_params/report.md`。
本目录证据：`out_sta/`（StaCore 查询）、`out_pme/`（PmeCore 查询），命令 12 批（q1–q12）。

## 1. 结论清单

1. **`PerturbDiagonal` 真实存在，但只在 StaCore**：`SMAStaSubGenerator::PerturbDiagonal`（0x183826830；PmeCore 搜 "Perturb"/"RBConstant"/"Acous" 均无函数命中，out_pme/sp_pme_perturb.json、sp_pme_acous.json）。唯一调用者 = `SMAStaSubGenerator::StaticSubGenDriver`（0x183826c30，out_sta/callers_perturbdiag.json）。[RE]
2. **触发条件**：StaticSubGenDriver 在 `SMAStaSubSparseOperatorManager::AssembleOperator`（组装 K）之后、`std_SubGenSolver::StaticCondensation` 之前调用，门控 `sub_genDataManager`(全局单例)`+0x2c == 1`（SubGeneratorType；同标志也门控 EliminateAcousRBConstant）。[RE]（out_sta/dec_staticsubgendriver.c）
3. **扰动公式（旧文档公式确认，目标 dof 修正）**：`diag[type10 dof] += max(1/|K_ii| over type8 对角,初值−1.0) × max|K_ij|（同一节点上 type8↔type10 耦合项，含两序）× 1e-10`。1e-10 [ASM]（0x183826b5f `MULSD XMM10,[0x183a280c0]`，字节 `bbbdd7d9df7cdb3d`=1e-10；初值常量 0x1839ffb58=−1.0、0x1839fe0c8=1.0，out_sta/asm_perturbdiag.asm、bytes_*.json）。矩阵对角经 vtable+0x58 取出，元素经 vtable+0x38/+0x40 或直读 `sol_SolverSparseData+0x430/0x438`（+0x408=n、+0x41c=块宽、+0x440=块行计数、+0x448=块基址表，vtable+0x98 选稀疏/分块两分支）。[RE]（out_sta/dec_perturbdiag.c）
4. **`EliminateAcousRBConstant` 不在 PmeCore/StaCore**：位于 **ABQSMASUBCORESUBCOMP.DLL**（`sub_Utilities::EliminateAcousRBConstant`，导入项 0x7bf/ thunk 0x1839c7468，out_sta/sp_rbconst.json）。StaCore 内 4 个调用点：StaticSubGenDriver 2 处（静态模态矩阵 BackwardPass 后、SLoadModes BackwardPass 后，第二处附加 `*(sub_genDataManager+0x34)>0`）+ `std_StaticProjector::ComputeStaticModes`(0x18392f040) 2 处。[RE]（out_sta/xr_acousrb.json、dec_staticsubgendriver.c）
5. **声学奇异模态移位（AMS 全局 K 上的补丁）**：`std_PamsOperatorManager::ProcessConstraints`（0x183918810，唯一调用者=std_pamsDriver 0x183999e70）在 bool 参数（pamsDriver 声学分支）为真时对组装后的 K 施加移位，默认 **1e-6**（[ASM] 字节 8dedb5a0f7c6b03e=0x3eb0c6f7a0b5ed8d=1e-6），`ABA_PAMS_SINGULARACOUSTICMODESSHIFT` 覆盖，打印 `" Shift value for singular acoustic modes = %e\n"` 与 `" Number of Nonzeros in orignal K after shifting = %u\n"` 到 .ams。[RE/ASM]（out_sta/dec_processconstraints.c:477-503）
6. **异常对象归属**：`pme_AmsReductionExceptions` 在 `pme_AmsDataHeavy::pme_AmsDataHeavy`（0x180097f10）内构造（构造点 0x1800981e0），各任务经 `pme_AmsDataHeavy::Exceptions(...)` 取用（KFactorTask::PerformTask 实例）。[RE]（out_pme/xr_excctor.json、resolve_excctor.json、dec_verify_callers.c）
7. **异常三类与阈值**：`VerifyExceptions(Dorig,D,eqn,cnt,tid)` 逐枢轴：`Dorig==0`→AddZeroPivot；`|D/Dorig|≤tol`→AddWarning；`D<0`→AddError。tol=`this+0x0`，`SetTolerances(bool)`：默认 1e-9、bool=true 时 1e-8，`ABA_PAMS_SING_TOL` atof 覆盖。[RE]（out_pme/dec_exc.c）对象布局：error 计数+0x8/容量+0x10/数组+0x40；warning +0x18/+0x20/+0x48；zero-pivot +0x28/+0x30/+0x50；每 tid 槽 16 字节 {int eqn, double 比值}，容量 50 起步、不足 +50 扩容。[RE]
8. **处置=不只写 .ams，会变成 `***ERROR`**：相位级失败由 `pme_AmsErrorHandler`（ctor 0x18009b380）的 `ReducedSolveErrors`/`ReductionErrors`/`RecoveryErrors` 输出：`fprintf(file,"\n ***ERROR: %s\n\n\n")` **并** `cfi_WriteMessage()`（Abaqus 消息系统，进 .msg/.log）。实证调用点：`pme_AmsRedEigSolPhase::Execute`(0x1800a7390) 在 `pme_SmpReducedEigenSolver::Solve` 返回码≠0 时构造 handler→`ReducedSolveErrors(code)`→错误码写 Heavy+0x108；code=4 即缩聚分解奇点>30（P2_8 §1.22–24）。[RE]（out_pme/dec_redeigsolphase.c、dec_errhandler.c）
9. **逐枢轴异常回流 StaCore**：`std_pamsDriver`（0x183999e70）在 `pme_SMPAmsEigenSolver::Solve` 后调 `ReductionExceptions`(0x18010c430) 取对象 → `std_AmsPrintExceptions`(0x1838aac40，adb_NodeDb::OpenPackages 包裹，按 SMAFsmSystemDofDefinition 映射节点打印)。[RE]（../P2_10_recovery/stacore/std_pamsDriver_decomp.c:1654-1755；../A2 §14）
10. **Sturm 侧奇异是纯诊断+局部移位**：CheckSingularity(1e-36/2.22e-10)→SetupSingularDofs(rec+0x8/+0x10)；Light+2 使能时 FindGoodShiftValue σ=Σ(Kii/Mii)/N 写 rec+0x28→k_sh_factor 分解 K+σ·M→sygst/trsm 改用 S+0x48 因子；`***Sturm Check: Supernode %d has %d singularity warning(s)...` 仅打印（P2_9 §9–11、§17；两个 Sturm 任务不触碰 pme_AmsReductionExceptions）。[RE]
11. **子结构特征问题的补丁链**（P2_7 §8/9/12/24 复核）：SPC_TrivialEqns（A_ii==0∧B_ii==0→B_ii=1e36,A_ii=1.0）；Light+2 时 SPC_SingularDofs（奇异物局部 dof 处 B 对角=1e36，触发标志 Light+2=(SP+0x60 shift==0)）；trsm 前 FlattenL 对奇异局部 dof L_ii=1e36；dpotrf info≠0→AddNegativePivotError(rec+0x54+info,tid)，ZeroShift 路径重试=FindGoodShiftValue 选 σ+K+σM+对角 1e36 再 dpotrf。SPC 方程**始终保留**：no-LM 模型 SPC dof EQ=V、大数对角留在算子内由上述机制消化（../P2_4 §结论，第186行）。[RE]
12. **Global shift（Q5）**：`std_pamsDriver` 读 `ABA_PAMS_GLOBALSHIFT` 默认 **2.0**，声学分支（或 param_31）强制 0.0，写 SolverParameters+0x60（../A3_env_vars TSV 第66行，dec_sta/S2_pamsDriver.c:1314-1331）。`SMAEqsPmeDbgOutPrintHead`(0x18001f8f0) 打印 `"Global shift value .................... %f"`（实参=pme_SolverParameters+0x60）；[实测] P3_0 探针 shell_plate_M_base.ams 第20行=`2.000000`。消费：`pme_AmsRedEigSolPhase::Execute` 末尾 `ShiftEigenvalues(−(SP+0x60))`——内部解出的是 λ+shift，报告前整体减回。[RE/实测]
13. **K 奇异（刚体模态）路径=三层并存**：① GLOBALSHIFT 2.0 全局移位（层 12）；② K 因子真出零枢轴时 pme_selim 的 |D|≤1e-36→D=Dinv=0 清行地板（P2_5c）+ Sturm 检出→FindGoodShiftValue 局部 σ=Σ(Kii/Mii)/N（层 10）；③ 缩聚求解器移位逆 dpotrf 失败 σ×`ABA_PAMS_DENSEEIGENSOLVER_SHIFTFACTOR`(10.0) 重试、奇点>30→错误码 4→`AMS REDUCED EIGENSOLUTION PHASE FAILED DURING FACTORIZATION...` ***ERROR（P2_8 §1.22–24 + dec_redeigsolphase.c）。不是只靠 FindGoodShiftValue，也不是只靠 GLOBALSHIFT：GLOBALSHIFT 管"正常全程"，FindGoodShiftValue 管"Sturm 发现奇异物之后该子树"，缩聚移位逆重试是最后一道。[RE]
14. **病态（非奇异）处理**：`pme_SmpReducedEigenSolver` ctor 的 ILLCONDITIONEDRATIO（默认 1e6）抬高 λmin（对象+0x2b8）；刚体模态 λ≤`ABA_PAMS_RIGIDBODY_EIGENVALUE_LIMIT`(4e-3) 管理、`ABA_PAMS_NULL_VECTOR_TOL`(1e-8) 去零向量（P2_8 §1.5/§1.22–24，A3 TSV 52/53/54 行）。[RE]
15. **Recovery 阶段无奇异处理**：`pme_AmsRecoveryPhase::Execute`(0x1800a6ef0) 不触碰异常对象；`RecoveryErrors` 导出但调用点未定位 [未知→§6]。[RE]
16. `Heavy+0xe0` 固定 dof 字节标志（按全局 dof 下标）消费点已核（ApplyBoundaryConditions 0x180034790 解包对角 +=1e36；KShFactor/RetainedTask2 内联同款），**写入点仍未定位** [未知→§6]（P2_9 §6.2 同项，本轮 sp_heavyboundary、callers_abc 均空，PmeCore 无 SetBoundary/FixedDof 类函数名）。[RE/未知]

## 2. 涉及函数清单

| 函数 | Ghidra 地址 | 库 | 作用 | 证据文件 |
|---|---|---|---|---|
| SMAStaSubGenerator::PerturbDiagonal | 0x183826830 | StaCore | type10 对角 += maxdiaginv×maxabs×1e-10 | out_sta/dec_perturbdiag.c, asm_perturbdiag.asm |
| SMAStaSubGenerator::StaticSubGenDriver | 0x183826c30 | StaCore | 调 PerturbDiagonal/EliminateAcousRBConstant 的条件 | out_sta/dec_staticsubgendriver.c |
| sub_Utilities::EliminateAcousRBConstant | 外部 DLL | SUBCORESUBCOMP | 声学刚体常数模态消去（内部未析） | out_sta/xr_acousrb.json |
| std_PamsOperatorManager::ProcessConstraints | 0x183918810 | StaCore | 声学奇异移位 1e-6 + 打印 | out_sta/dec_processconstraints.c |
| pme_AmsReductionExceptions::VerifyExceptions | 0x1800a84c0 | PmeCore | 逐枢轴三类异常判级 | out_pme/dec_exc.c |
| 〃 ::AddError / AddWarning / AddZeroPivot | 0x1800a80e0/0x1800a8210/0x1800a8330 | PmeCore | 写三类槽位（16B/条） | out_pme/dec_exc.c |
| 〃 ::AddNegativePivotError | 0x1800a8200 | PmeCore | AddError(eqn,−1.0,tid) | out_pme/dec_exc.c |
| 〃 ::SetTolerances | 0x1800a8450 | PmeCore | tol=1e-9/1e-8/ABA_PAMS_SING_TOL | out_pme/dec_exc.c |
| 〃 ::ErrorPresentNew | 0x18010c3e0 | PmeCore | 仅查 error 计数 | out_pme/dec_exc.c |
| pme_AmsErrorHandler::{ctor,ReducedSolveErrors,ReductionErrors,RecoveryErrors,ReportToDebugFile} | 0x18009b380/0x18009b500/0x18009b740/0x18009b400/0x18009b860 | PmeCore | ***ERROR 打印 + cfi_WriteMessage | out_pme/dec_errhandler.c |
| pme_AmsRedEigSolPhase::Execute | 0x1800a7390 | PmeCore | Solve 错误码→ReducedSolveErrors→Heavy+0x108 | out_pme/dec_redeigsolphase.c |
| pme_AmsReductionPhase::Execute / pme_AmsRecoveryPhase::Execute | 0x1800a8ab0 / 0x1800a6ef0 | PmeCore | 相位驱动（无逐枢轴消费） | out_pme/dec_phases.c |
| SMAEqsPmeDbgOutPrintHead | 0x18001f8f0 | PmeCore | .ams 头部（Global shift=SP+0x60） | out_pme/dec_phases.c |
| SMAEqsPmeKMShCliqueTask::ApplyBoundaryConditions | 0x180034790 | PmeCore | Heavy+0xe0 标志→对角+1e36 | out_pme/dec_applybc.c |
| pme_FwdCliqueKMSh | 0x1800ec170 | PmeCore | K 团前向消去驱动，收 exc 指针调 VerifyExceptions | out_pme/dec_0ec170.c |
| SMAEqsPmeKFactorTask::PerformTask | 0x1800340d0 | PmeCore | K 分解 + VerifyExceptions 消费者 | out_pme/dec_verify_callers.c |
| std_AmsPrintExceptions | 0x1838aac40 | StaCore | Solve 后逐枢轴异常打印（未反编译） | pamsDriver_decomp.c:1753 |
| std_pamsDriver | 0x183999e70 | StaCore | GLOBALSHIFT 解析、调 ProcessConstraints/PrintExceptions | ../A2、dec_sta/S2_pamsDriver.c |
| VerifyExceptions 其余调用者 | 0x180034b70(PerformEnhancedTask)/0x1800355d0/0x1800364b0/0x1800379e0/0x1800386b0 | PmeCore | 全部 K 团/KMSh 分解任务 | out_pme/callers_verify.json |

## 3. 阈值与常数表

| 常量 | 值 | 证据 | 位置/出处 |
|---|---|---|---|
| PerturbDiagonal 扰动系数 | 1e-10 | [ASM] 0x183826b5f + 字节 bbbdd7d9df7cdb3d | StaCore 0x183a280c0 |
| PerturbDiagonal max 初值 | −1.0 | [ASM] bytes 000000000000f0bf | StaCore 0x1839ffb58（0x1839fe0c8=1.0 备用比较） |
| 声学奇异模态移位 | 1e-6（ABA_PAMS_SINGULARACOUSTICMODESSHIFT 覆盖） | [ASM] 0x3eb0c6f7a0b5ed8d=1e-6 | ProcessConstraints（dec_processconstraints.c:477-483） |
| ABA_PAMS_SING_TOL 默认 | 1e-9（bool=true 档 1e-8） | [RE] SetTolerances 立即数 0x3e112e0be826d695 / 0x3e45798ee2308c3a | dec_exc.c |
| LDL 枢轴地板 | \|D\|≤1e-36→D=Dinv=0；CheckSingularity 1e-36 / 2.22e-10 | [RE] P2_5c/P2_5a（本轮未重复验证） | ../P2_5c、../P2_5a |
| 固定 dof 大数 | 对角 += 1e36 | [RE] dec_applybc.c 立即数 | ApplyBoundaryConditions |
| SPC 补丁大数 | B_ii=1e36、A_ii=1.0、L_ii=1e36 | [RE] P2_7 §8/9/12 | ../P2_7 |
| ABA_PAMS_GLOBALSHIFT | 2.0（声学分支强制 0.0） | [RE/实测] A3 TSV + shell_plate .ams | dec_sta/S2_pamsDriver.c:1314-1331 |
| ABA_AMS_ILLCONDITIONEDRATIO | 1e6 | [RE] P2_8/A3 TSV | pme_SmpReducedEigenSolver ctor |
| ABA_PAMS_DENSEEIGENSOLVER_SHIFTFACTOR | 10.0f | [RE] P2_8/A3 TSV | SmpGeneralizedEigenSolve |
| ABA_PAMS_RIGIDBODY_EIGENVALUE_LIMIT / NULL_VECTOR_TOL | 4e-3 / 1e-8 | [RE] P2_8/A3 TSV | 缩聚求解 |
| 异常槽数组条目 | 16 字节 {int eqn,double ratio}，容量 50→+50 | [RE] dec_exc.c | pme_AmsReductionExceptions |

## 4. 各阶段处理伪代码（奇异/病态视角）

```
# 阶段0 组装（StaCore）
StaticSubGenDriver:  K=AssembleOperator()
  if sub_genDataManager[+0x2c]==1:  PerturbDiagonal(K.sparse, dofDef)   # 声学类
  ...StaticCondensation...
  staticModes: SetDiagonal(1.0) → BackwardPass
  if [+0x2c]==1: EliminateAcousRBConstant(staticModes, dofDef, [+0x34], [+0x40], [+0x38])  # 外部DLL
  sLoadModes: BackwardPass; if [+0x2c]==1 && [+0x34]>0: EliminateAcousRBConstant(...)

# ProcessConstraints(std_pamsDriver 调用, acousFlag):
  if acousFlag:  shift = env("ABA_PAMS_SINGULARACOUSTICMODESSHIFT", 1e-6)
                 K.shifting(shift); fprintf(ams," Shift value for singular acoustic modes = %e",shift)

# 阶段1 K 分解（PmeCore K 团, 每列块）
ApplyBoundaryConditions(blk, bs, base): for d: if Heavy[0xe0][base+d]: diag(d) += 1e36
selim: if |D|<=1e-36: D=Dinv=0; 清零该行                    # P2_5c
VerifyExceptions(origD, D, eqn, cnt, tid):
  if origD==0            -> AddZeroPivot(eqn, 0.0, tid)
  elif |D/origD| <= tol  -> AddWarning(eqn, D/origD, tid)
  elif D < 0             -> AddError(eqn, D/origD, tid)     # 负枢轴=错误

# 阶段2 Sturm（纯诊断+局部移位, P2_9）
CountInertia: sing=|D|<=1e-36∧Dorig≠0 或 |D/Dorig|<2.22e-10
if sing≠0 && Light[+2]: SetupSingularDofs(rec+8/+0x10); rec[+0x28]=FindGoodShiftValue(Kdiag,Mdiag)=Σ(Kii/Mii)/N
  else: 打印 " ***Sturm Check: Supernode %d has %d singularity warning(s)..."

# 阶段3 子结构特征（P2_7）
sygst: SPC_TrivialEqns(A_ii==0∧B_ii==0→B_ii=1e36,A_ii=1); if Light[+2]: SPC_SingularDofs(B_ii=1e36@奇异dof)
Evp: A=(σ==0? S+0x38 : FlattenKSh(S+0x48)+对角0→1e36+dpotrf); dpotrf失败→AddNegativePivotError(eqn=rec[0x54]+info,tid)
     ZeroShift 重试: σ=FindGoodShiftValue → K+σM → 再 dpotrf
trsm: L=FlattenFactor(σ==0?+0x38:+0x48); 奇异dof→L_ii=1e36

# 阶段4 缩聚特征求解（P2_8 + RedEigSolPhase::Execute）
ctor: if (λmin+1) > distil档/ILLCONDITIONEDRATIO(1e6): λmin+1 = distil档/ratio
SmpGeneralizedEigenSolve: 移位逆; dpotrf失败→σ*=SHIFTFACTOR(10) 重试; 奇点>30→返回4
RedEigSolPhase: code=Solve(...); if code≠0: ReducedSolveErrors(code)  # ***ERROR + cfi_WriteMessage; Heavy[0x108]=code
  else: if SP[0x60]≠0: ShiftEigenvalues(−SP[0x60])    # 全局移位减回

# 阶段5 收尾（StaCore std_pamsDriver）
exc = pme_SMPAmsEigenSolver::ReductionExceptions(solver)
std_AmsPrintExceptions(code, exc, dofDef)   # 逐枢轴打印（节点映射）

# 相位级错误文本（dec_errhandler.c, fprintf "\n ***ERROR: %s\n\n\n" + cfi_WriteMessage）
ReductionErrors(1)="...DURING SOLVING A SUBSTRUCTURE EIGENPROBLEM." (2)="DURING FACTORIZATION. PLEASE RUN LANCZOS EIGENSOLVER..."
ReducedSolveErrors(1..5,-1,-2,-3,10)（4=DURING FACTORIZATION…LOOK FOR ANY ERROR/WARNING MESSAGES BELOW; 10=>16GB/37000 模态）
RecoveryErrors(1)="DURING EIGENMODE RECOVERY." (2)="DURING MODAL PROJECTION OF REDUCED AUXILIARY MATRICES."
```

## 5. 对旧文档 `PerturbDiagonal` / `EliminateAcousRBConstant` 的裁决

对照 `docs/abaqus_ams/AMS求解流程与参数机制逆向分析.md`（§1.2 表、§2.6-1/3、§2.9 表）：

1. **§2.6-1 "需要时 `PerturbDiagonal`（对声学压力 DOF 的奇异对角加 `max_diag_inverse × max_abs_offdiag × 1e-10` 扰动）" —— 基本确认，两处修正**：
   - 公式与 1e-10 系数正确（结论 3，[ASM]）。"max_abs_offdiag" 语义精确化：是**同一节点上 type8↔type10 两类 dof 之间的耦合项绝对值最大**（两条序 (8,10)/(10,8)，对角项不可能同时是 8 和 10，故恒为耦合项）。
   - 扰动**加在 type10 dof 的对角**上，而 1/|K_ii| 的 max 取自 **type8 dof**。"声学压力 DOF"（Abaqus dof 8=POR）到底对应 type8 还是 type10，本轮无证据（dof 类型码物理含义 [未知]）；旧文档"对声学压力 DOF 加扰动"只有当 type10=声学压力 时才成立。
   - 触发时机确认：在 AssembleOperator 之后、StaticCondensation 之前 ✓；但"需要时"的判据是 `sub_genDataManager+0x2c==1`（子生成类型，非"检测到奇异"）。
   - 旧文档 §1.2 表给地址 `0x3826830`：这是 Ghidra 偏移，完整地址 0x183826830（导出表文件偏移 0x3825c30+0xC00），数值无误但坐标系要注明。
   - 旧文档没有提"仅 StaCore 有"：PmeCore 无同名/同功能函数（ Perturb 零命中）。
2. **§2.6-3 "若有声学刚体模态则 `EliminateAcousRBConstant`" —— 名字存在但库归属错误，触发条件补全**：函数在 ABQSMASUBCORESUBCOMP.DLL（不在所分析两库）；调用点在 CalculateStaticModes 与 ExtractSLoadModes 之后（与旧文档位置一致 ✓），但门控是 `sub_genDataManager+0x2c==1`（第二处还要求 +0x34>0），数值做法在该 DLL 内 [未知]。旧文档未提 StaCore 侧还有第三个声学奇异机制：ProcessConstraints 的 1e-6 全局 K 移位（结论 5），AMS 主路径上它才是 .ams 里可见的那个。
3. **§2.0/§2.9 无 `CheckSingularity`/`Singular`/`IllConditioned` 机制记录**（grep 仅命中上述两处 + GLOBALSHIFT 行）：旧文档完全遗漏了 pme_AmsReductionExceptions/VerifyExceptions、SPC_TrivialEqns/SPC_SingularDofs、Sturm FindGoodShiftValue、缩聚病态抬高与移位逆重试、固定 dof 1e36——本报告 §4 与 P2_5a/5c/7/8/9 补齐。

## 6. 未解决问题与下一步建议查询

1. **Heavy+0xe0 写入者**（P2_9 §6.2 同项仍未解）：建议反编译 `pme_AmsDataHeavy::pme_AmsDataHeavy`(0x180097f10) 看 +0xe0 指针的分配与初值；再 `procedure_callers` 0x1837b3d30（SMAStaAmsSubOperatorManager::GenerateFlexibleBody）与 search_procedures `"AmsDataHeavy::(?!Apply)"` 找 setter；另注意 StaCore 导出 `sol_DiagonalUpdate::FixSingularitiesFlag`(0x37a98e0)。
2. **ReductionErrors / RecoveryErrors 调用点**：xref 只剩导出表数据引用（0x18018cac8 等）；建议在 PmeCore 搜 `SMAEqsPmeSmpAmsRecovery::*` 失败路径与 `pme_SmpAmsRecovery::RecoverEigenModes`（P2_10 已有 SMAEqs_RecoverEigenModes.c 可 grep cfi_WriteMessage）。
3. **EliminateAcousRBConstant 内部**：需把 ABQSMASUBCORESUBCOMP.DLL 导入 REA（当前两个库均只存导入名）。
4. **dof 类型码 8/10 物理含义**：反编译 `SMAFsmNodeDof`/`SMAFsmSystemDofDefinition::NodeDofFromSolverDof` 的类型查表（ StaCore 侧）。
5. **std_AmsPrintExceptions**(0x1838aac40) 内部（打印格式/是否升级为 ERROR）与 `sub_genDataManager+0x2c` 写入者 `setSubGenFlag`（在 SUBCORESUBCOMP.DLL）。
6. GLOBALSHIFT(2.0) 注入分解的具体任务点（ShiftEigenvalues−shift 已证，但 K 侧 K+shift·M 的装配任务未逐点追踪；候选：ItemStruct+0x18 λ1 的来源，对照 P2_5a "shift=−λ1"）。
