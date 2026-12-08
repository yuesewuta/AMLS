# A3：Abaqus 2020 PmeCore / StaCore 中 PAMS/AMS 隐藏环境变量清点

数据来源：`ABQSMAEqsPmeCore.dll`（下称 PmeCore，sha256 c2d7564f…）与 `ABQSMAStaCore.dll`（下称 StaCore）。
方法：`search_strings`（pattern：`PAMS`、`ABA_PAMS`、`AMS_`、`ABA_AMS`、`ABQ_AMS`、`SUBSTRUCTURE`、`MAXIMUM SIZE`、`ABA_`）→ 字符串地址 `xrefs` → `resolve_containing_procedure` → `batch_decompile` 消费函数 → 关键点 `procedure_assembly` 确认。
明细表见 `pams_env_vars.tsv`（每行含证据文件+行号）。反编译正文：`dec_pme/P1_tree_params.c`、`dec_pme/P2_recovery_export.c`、`dec_pme/P3_misc.c`、`dec_sta/S1_sta_small.c`、`dec_sta/S2_pamsDriver.c`；汇编：`out_pme/asm_symfct.asm`、`out_pme/asm_gpu_solve.asm`、`out_sta/asm_genops.asm`。

## 1. 结论（可直接实现的要点）

- 变量总数：**PmeCore 51 个 PAMS/AMS 命名变量**（50 个 `ABA_PAMS_*` + `ABA_AMS_ILLCONDITIONEDRATIO`），**StaCore 30 个**（29 个 `ABA_PAMS_*`/`ABQ_AMS_*`/`ABA_SUBSTRUCTUREBWDPATH_*` + `ABA_GENERATE_ADAMS_J6`）。两库共享一个名字：`ABA_PAMS_EXPORT_MODALOPERATORS`（PmeCore 在 pme 算子层导出，StaCore 在 std_amssol 导出 SIM 矩阵）。合计 **80 个不同变量名**。另有 **13 个 AMS 流程内消费的非 AMS 前缀变量**（`ABA_DYN_DIAGNOSTICS`、`ABA_PME_*` 等，见 §2f/§2g）。
- 解析方式只有三种：`atoi`（整数参数）、`atof`（浮点参数）、**仅判断 getenv!=NULL**（开关类，占大多数）。无取值范围检查、无互斥检查；`ABA_PAMS_GLOBALSHIFT` 例外：声学分支或 param_31 时强制清零 [RE]（dec_sta/S2_pamsDriver.c:1314-1331）。
- 所有浮点默认值的位模式都已在反编译/汇编中以立即数出现，并换算确认：ENHANCED_CUTOFF=50.0（0x4049000000000000）、ILLCONDITIONEDRATIO=1e6（0x412E848000000000）、SING_TOL=1e-9/1e-8、SINGULARACOUSTICMODESSHIFT=1e-6（0x3EB0C6F7A0B5ED8D）、GLOBALSHIFT=2.0、ENHANCEDSHIFTVALUE=10.0/2.0、DENSEEIGENSOLVER_SHIFTFACTOR=10.0f。
- 调试日志总开关是 **`ABA_DYN_DIAGNOSTICS`**：PmeCore 侧打开 `<solver名>.ams`（pme_AmsDataLight ctor，AmsDataLight+0x848），StaCore 侧打开 `<job>.pms`（std_pamsDriver）。`ABA_PAMS_VERBOSE` 只在日志文件存在时生效（atoi → 各对象偏移，见 §2e）。
- 两个变量是"缓存到全局再消费"：`ABA_PAMS_NULL_VECTOR_TOL`（静态初始化 FUN_180016200 → DAT_1801d95c0 → `pme_SmpReducedEigenSolver::SmpComputeDynamicModes` @0x18012d660）与 `ABA_PAMS_RIGIDBODY_EIGENVALUE_LIMIT`（FUN_180016220 → DAT_1801d95c8 → `pme_SmpReducedEigenSolver` ctor @0x18011f400 写对象+0x308）[RE]（dec_pme/P3_misc.c:787-806, out_pme/res_nulltol_c.json, out_pme/res_rb_c.json）。StaCore 的 `ABA_PAMS_OPERATORS_EXPORT` 同理（FUN_183700580 缓存全局 `ABA_PAMS_OPERATORS_EXPORT`）[RE]（dec_sta/S1_sta_small.c:2603-2610）。
- 两个变量在本 build 中是**死调用**：`ABA_PAMS_OLD_AGGREGATION`（getenv 后结果未用，[ASM] out_pme/asm_symfct.asm:94-96）。
- **"最大子结构规模"**：见 §5。

## 2. 按用途分组

### a. 导出类（运行期探针的主要目标，14 个）
| 变量 | DLL | 消费函数 | 产出 |
|---|---|---|---|
| ABA_PAMS_EXPORT_REDUCEDPHI | PmeCore | CreateReducedEigenModesBlockManager ×3 | `<prefix>_redPhi`（EigenSolutionData+0x420）|
| ABA_PAMS_EXPORT_REDUCEDDYNPHI | PmeCore | SMAEqsPmeSmpAmsRecovery::CreateDynamicEigenModesBlockManager | `<prefix>_redDynPhi`（+0x438）|
| ABA_PAMS_EXPORT_SOLVERMODES | PmeCore | RecoverEigenModes ×3 | `<prefix>_solModes` |
| ABA_PAMS_EXPORT_TRANSDATA | PmeCore | pme_AmsRecovery::RecoverFullEigenModesWithExpTrans | pme_WriteSparseTransDataToFile |
| ABA_PAMS_EXPORT_MODALOPERATORS | PmeCore | ComputeModalOperators ×2 | `<prefix>_modalViscDamping` / `_modalStrDamping` |
| ABA_PAMS_EXPORT_MODALOPERATORS | StaCore | std_amssol | `_modalViscDampingSIM`/`_modalStrDampingSIM`/`_modalAcousViscDampingSIM`/`_modalRhs`/`_modalRhsDampSing`（6 处）|
| ABA_PAMS_EXPORT_OPERATORS | PmeCore | pme_HouseholderEigenSolver::Solve | `<prefix>_phiA` |
| ABA_PAMS_EXPORT_RITZMATRICES | PmeCore | pme_SmpReducedEigenSolver::Solve | `<prefix>.ritz`（n、shift、K_ritz、M_ritz，二进制）|
| ABA_PAMS_EXPORT_GLOMODES | StaCore | std_pamsDriver | `<prefix>_gmodes` |
| ABA_PAMS_EXPORT_GLOMODESSIM | StaCore | std_CopyEigenModesToSim | `_gmodesSIM` |
| ABA_PAMS_EXPORT_CONDENSEDOPERATORS | StaCore | std_pamsDriver | ExportCondensedOperators |
| ABA_PAMS_EXPORT_STATICMODES | StaCore | std_pamsDriver | 配合上一项：导出含静态模态 |
| ABA_PAMS_EXPORT_SOLUTION / EXPORT_SOLVER_DATA | StaCore | esi_AmsTestManager | `<job>_amsData.soln.N`；按逗号分隔迭代号导出 |
| ABA_PAMS_SOLUTIONRHS_EXPORT / EXPORT_ACOUSTICRHS / EXPORT_RESIDUALVECTORS | StaCore | std_pamsDriver | 变换后解 RHS / 声学 RHS / `<prefix>_resvec` |

另有三个"算子导出"开关产出二进制矩阵文件（vtable+0xb8 调用）：`ABA_PAMS_OPERATORS_EXPORT`（`<job>.stf`、`<job>.mas`、`<prefix>.orgK`、`.orgM`、`.orgK.constrained`）、`ABA_PAMS_DAMPING_OPERATORS_EXPORT`（`<job>.vdp`、`<job>.sdp`）、`ABA_PAMS_ORTHOGONALITY_CHECK`（vtable+0xc0 二进制 orgK/orgM + `<job>.orth_K` 正交检查）。`ABA_PAMS_WRITE_PARENTS` 写 `<name>.parent`（PmeCore ItemManagerFine::Init）。`ABA_PAMS_TRANSREMOVALLIST` 写 `<prefix>_taRemoved`。

### b. 截断与参数类（数值调参，12 个，全部在 PmeCore）
全部由 `pme_AmsSymbolicFactor::pme_AmsSymbolicFactor`（0x1800a9150）与 `pme_SymbolicFactor::pme_SymbolicFactor`（0x180142a90）消费，即**聚合树构建参数**：

| 变量 | atoi 默认 | 写入偏移 |
|---|---|---|
| ABA_PAMS_FILL_PARAMETER | 0 | SymFactor+0xc |
| ABA_PAMS_LEAF_AGGR_LIMIT | 20 | SymFactor+0x10 |
| ABA_PAMS_LOWER_CUTOFF | 1000 | SymFactor+0x14 |
| **ABA_PAMS_UPPER_CUTOFF** | **4096** | SymFactor+0x18 |
| ABA_PAMS_LOWER_CUTOFF_LEAF | 1000 | SymFactor+0x1c |
| ABA_PAMS_UPPER_CUTOFF_LEAF | 1800 | SymFactor+0x20 |
| ABA_PAMS_SN_CUTOFF_LIMIT | 4096 | 经形参 → pme_SymbolicFactor+0xc |
| ABA_PAMS_LEAF_SN_LIMIT | 120 | → pme_SymbolicFactor+0x8 |
| ABA_PAMS_SN_COLLAPSE | 2（枚举 pmeSymbFctOption）| → pme_SymbolicFactor+0x78 |
| ABA_PAMS_MIN_SN_SIZE | 80 | pme_SymbolicFactor+0x0 |
| ABA_PAMS_COLLAPSE_L2R | 开关（默认标志=1）| AmsSymbolicFactor+0x8 清零 |
| ABA_PAMS_OLD_AGGREGATION | 死代码 | 无效果 |

Enhanced 截断（`pme_AmsDataHeavy` ctor 0x180097f10 与 ApplyEnhancedCutoffs 0x180098f40）：`ABA_PAMS_ENHANCED_REDUCTION`（开关）启用后，λ_enh = ((f·2π)²+β)·ENHANCED_CUTOFF²（f=SolverParameters+0x8，β=+0x60，默认 cutoff=50.0），对树层级 ≤ `ABA_PAMS_ENHANCED_LEVEL`（默认 3）的条目覆盖 ItemStructure+0x18/+0x20（条目步长 0xa8）[RE]（dec_pme/P1_tree_params.c:327-368,661-694）。

其他数值参数：`ABA_PAMS_SING_TOL`（atof，默认 1e-9，对称分解路径 1e-8）→ pme_AmsReductionExceptions+0x0；`ABA_PAMS_ROOT_SHIFT`（atof，默认 SolverParameters+0x90）→ AmsDataLight+0x838；`ABA_PAMS_ROOT_FACTOR_M`（开关）→ AmsDataLight+0x2c=1；`ABA_PAMS_RED_FACTOR`（atoi，默认 1000）→ SMAEqsPmeComputeAllowances 内存配额乘数；`ABA_PAMS_DENSEEIGENSOLVER_SHIFTFACTOR`（atof→float，默认 10.0f）→ 分解失败后 shift 放大重试；`ABA_AMS_ILLCONDITIONEDRATIO`（atof，默认 1e6）→ λmax/(λmin+1) 超限时抬高 λmin。

### c. 规模与树类（3 个）
- `ABA_PAMS_UPPER_CUTOFF` / `ABA_PAMS_SN_CUTOFF_LIMIT`（默认均 4096）：聚合树与超节点截断的上限，即"子结构最大规模"的实际控制旋钮（§5）。
- `ABA_PAMS_BLOCK_SIZE`（atoi，默认 144=0x90）：AmsDataLight+0x4 块大小，派生 +0x14=4·bs、+0x18=bs<<7；>144 时按 4/⌊bs/144⌋ 调整 [RE]（dec_pme/P1_tree_params.c:507-526）。未设置时 AmsDataHeavy::CheckBlockSize 可自适应重置 [RE]（dec_pme/P1_tree_params.c:273-276）。
- StaCore 侧 `std_pamsDriver` 中 `pme_SmpReducedEigenSolver` ctor 打印 "subtree target size"（对象+0x2b0，dofs<3001 时默认 3000），无环境变量直接控制 [RE]（dec_pme/P2_recovery_export.c:725-728）。

### d. 路径与算法选择类（10 个）
| 变量 | 效果 |
|---|---|
| ABA_PAMS_RECOVERWITHFULLTRANS | 显式变换恢复（ExpTrans）替代隐式（ImpTrans）|
| ABA_PAMS_OLD_MODALPROJECTION | SmpComputeModalDampingMatrix 替代 Hybrid |
| ABA_PAMS_CPU_DAMPING_MULTIPLY / CPU_MODAL_TRANSMULTIPLY | 纯 CPU 乘法替代 Hybrid（GPU）路径 |
| ABA_PAMS_SMP_EIGENSOLVER | 内部 SMP 稠密特征求解（SmpDpotrf/Dsytrd/Dormtr）替代 BLAC/MKL |
| ABA_PAMS_MKL_EIGENSOLVER | 反向：blac(MKL) Dsygst/Dtrsm 替代内部实现 |
| ABA_PAMS_WIDE_SCHEDULER | SMAEqsPmeWideTimeStructure 调度器 |
| ABA_PAMS_COLLAPSE_L2R | 关闭 new-aggregation 标志 |
| ABA_SUBSTRUCTUREBWDPATH_ALL / _THIRD | std_SubGenSolver::BackwardPass 回代分块路径（ALL 优先）|
| ABA_PAMS_FULL_RETAINED / SKIP_CONSTRAINT / NOSUBSTRUCTUREGENERATE | 跳过约束辅助节点 / 整个约束消除 / substructure generate 准备 |
| ABQ_AMS_RESIDUAL_MODE | 残差模态自由度重映射；`ABA_PAMS_PRINT_RESIDUAL_NODES` 打印残余自由度 |

### e. 调试与测试类（10 个）
- `ABA_DYN_DIAGNOSTICS`：总日志开关（PmeCore `<名>.ams`、StaCore `<job>.pms`）。
- `ABA_PAMS_VERBOSE`（atoi，默认 0）：AmsDataLight+0x844、SmpAmsRecovery+0x1a8、AmsRecovery、SmpReducedEigenSolver+0x370。
- `ABA_PAMS_MEMORY_MAP`（开关，建 SMAEqsPmeMemoryMap 对象）与 `ABA_PAMS_MEMORY_MAP_INTER`（atoi；值 3 或 0 → 每线程 `<name>.ph3.thr%d` 内存 CSV）。
- `ABA_PAMS_PRINT_MRED/KRED/SDRED/VDRED/RHSRED/PSI`（6 开关）→ SMAEqsPmeDbgOutPrint*（缩减矩阵/psi 转储）。
- `ABA_PAMS_CONSTRAINT_DEBUG`、`ABA_PAMS_NODUMP`（[ASM] 确认 3 处 CMP 真实使用）、`ABA_PAMS_CHECKRESIDUAL`、`ABA_PAMS_SOLVER_TEST`（atoi>0 启用 esi_AmsTestManager）。
- 附加：`ABA_PME_CHECKMASSORTH`/`ABA_PME_CHECKSTIFFORTH`（正交性检查）、`ABA_PME_BMGS`/`ABA_PME_NUMBGSITERATIONS`（默认 2，残余模态 BGS）、`ABA_SYMBOLIC_FACTOR_VERBOSE`（默认 0）。

### f. GPU 与并行类（3 个）
- `ABA_PAMS_NUMGPUS`（atoi）：覆盖命令行 `gpus=` → pme_SolverParameters+0x70 → pme_AmsDataHeavy ctor 建 SMAEqsPmeGpuDeviceManager（对象+0x110/+0x118）[RE]。
- `ABA_PAMS_MAGMA_1STAGE`：[ASM] 0x180029b31 SETNZ — 设置且 this+0x20==1 时跳过 SMAEqsPmeGpuDenseEigenSolver::Solve 中的 timer 构造；主 MAGMA 路径分支不在此函数内。
- `ABA_PAMS_WIDE_SCHEDULER`：见 §2d。

### g. 其他（AMS 流程内发现、未归入上述各类）
- `ABA_GENERATE_ADAMS_J6`（StaCore，std_FlexibleBody::Adams：Adams 导出含 J6）。
- `ABA_SKIP_PF_CALCULATION_FOR_AMS`（atoi：0 正常算刚体惯性载荷；1/2 跳过；≥3 置标志 1）。
- `ABA_FREQ_NO_LC`（跳过 GetLCDataForAMS）。
- `ABA_NEW_NODAL_CONSTRAINTS` / `ABA_NEW_APPLY_CONSTRAINTS`（约束生成/施加新旧路径；消费细节未深挖）。
- `ABA_REG_NO_OPTIMIZE_STACK`（pme_SymbolicFactor+0x70 清零）。
- `ABA_SUBGEN_ORTHOGONALIZE_NB`（0x183aeb560）/ `ABA_SUBGEN_OLDGRAMSCHMIDT`（0x183aeb590）：字符串存在（StaCore），消费函数未追踪 [未知]。

## 3. 数据结构与字段偏移（依据消费点写入/读取）
- `pme_AmsSymbolicFactor`（ctor 0x1800a9150）：+0xc FILL_PARAMETER(int)、+0x10 LEAF_AGGR_LIMIT(int)、+0x14 LOWER_CUTOFF(int)、+0x18 UPPER_CUTOFF(int)、+0x1c LOWER_CUTOFF_LEAF(int)、+0x20 UPPER_CUTOFF_LEAF(int)、+0x8(byte) new-aggregation 标志（默认 1）、+0x60 pme_SymbolicFactor*。
- `pme_SymbolicFactor`（ctor 0x180142a90）：+0x0 MIN_SN_SIZE(int)、+0x8 LEAF_SN_LIMIT(int)、+0xc SN_CUTOFF_LIMIT(int)、+0x74 SYMBOLIC_FACTOR_VERBOSE(int)、+0x78 pmeSymbFctOption、+0x70(byte) 优化标志。
- `pme_AmsDataLight`（ctor 0x18009afb0）：+0x4 BLOCK_SIZE(int)、+0x14、+0x18 派生宽度、+0x2c(byte) ROOT_FACTOR_M、+0x838(double) ROOT_SHIFT、+0x840、+0x844(int) VERBOSE、+0x848(FILE*) .ams 日志、+0x30/+0x430 求解器名两份拷贝。
- `pme_AmsDataHeavy`（ctor 0x180097f10）：+0x40(byte) WIDE_SCHEDULER、+0x78(byte) ENHANCED_REDUCTION、+0x80(double) ENHANCED_CUTOFF、+0x88(int) ENHANCED_LEVEL、+0x110(int)/+0x118 GPU 设备数与管理器、+0x10c 总线程数。
- `pme_SolverParameters`（StaCore ctor 0x183999c30）：+0x8 f_shift、+0x10 最小截止频率、+0x18/+0x30/+0x38/+0x40 截断系数（substr/branch/subtree/distil）、+0x60 β、+0x70 GPU 数、+0x90 ENHANCEDSHIFTVALUE 封顶值(double)、+0xa0 子树目标规模默认 3000。
- `pme_SmpReducedEigenSolver`（ctor 0x18011f400）：+0x280/+0x288/+0x290/+0x298/+0x2a0/+0x2a8 各档 λ=(f·2π)²+β 及系数平方积、+0x2b0(int) subtree target size、+0x2b8 λmin+1（病态时被抬高）、+0x308 RIGIDBODY_EIGENVALUE_LIMIT、+0x370 VERBOSE、+0x378 日志 FILE*。
- ItemStructure（数组条目步长 0xa8）：+0x18/+0x20 截断 λ（double）、+0x5c 树层级(int)。
- `esi_AmsTestManager`（ctor 0x183700bc0）：+0x838 迭代号、+0x854 EXPORT_SOLUTION(int)、+0x810 导出文件 fd、+0x818/+0x820 EXPORT_SOLVER_DATA 迭代数组与个数。

## 4. 算法重建（关键公式）
```
# 树构建（pme_AmsSymbolicFactor ctor，0x1800a9150）
sym.upper_cutoff   = ABA_PAMS_UPPER_CUTOFF   ? atoi : 4096
sym.lower_cutoff   = ABA_PAMS_LOWER_CUTOFF   ? atoi : 1000
sym.leaf_aggr      = ABA_PAMS_LEAF_AGGR_LIMIT? atoi : 20
sym.leaf_lower     = ABA_PAMS_LOWER_CUTOFF_LEAF ? atoi : 1000
sym.leaf_upper     = ABA_PAMS_UPPER_CUTOFF_LEAF ? atoi : 1800
sym.fill           = ABA_PAMS_FILL_PARAMETER ? atoi : 0
if ABA_PAMS_COLLAPSE_L2R: sym.new_aggr_flag = 0
sn_cutoff = ABA_PAMS_SN_CUTOFF_LIMIT ? atoi : 4096
leaf_sn   = ABA_PAMS_LEAF_SN_LIMIT   ? atoi : 120
sn_opt    = ABA_PAMS_SN_COLLAPSE     ? atoi : 2   # pmeSymbFctOption
inner = pme_SymbolicFactor(..., sn_cutoff, leaf_sn, sn_opt, ...)
inner.min_sn_size = ABA_PAMS_MIN_SN_SIZE ? atoi : 80
ComputeSubTreesNew(sym)

# Enhanced 截断（ApplyEnhancedCutoffs，0x180098f40）
if ABA_PAMS_ENHANCED_REDUCTION:
    c     = ABA_PAMS_ENHANCED_CUTOFF ? atof : 50.0
    lvl   = ABA_PAMS_ENHANCED_LEVEL  ? atoi : 3
    f     = SolverParameters.shift            # +0x8
    beta  = SolverParameters.beta             # +0x60
    lam   = ((f*2*pi)^2 + beta) * c * c
    for item in items(stride 0xa8):
        if item.level(+0x5c) <= lvl: item.cut_lo(+0x18)=item.cut_hi(+0x20)=lam

# 病态防护（pme_SmpReducedEigenSolver ctor，0x18011f400）
ratio_lim = ABA_AMS_ILLCONDITIONEDRATIO ? atof : 1.0e6
if lmax/(lmin+1) >= ratio_lim: lmin1 = lmax/ratio_lim   # +0x2b8

# 奇异重试（SmpGeneralizedEigenSolve，0x18011dea0）
if dpotrf fails:
    factor = (float)(ABA_PAMS_DENSEEIGENSOLVER_SHIFTFACTOR ? atof : 10.0)
    shift *= factor; 重新分解
```

## 5. 与"最大子结构规模 4096"的关系
- 这两个 DLL 里**不存在**字面字符串 "MAXIMUM SIZE OF A SUBSTRUCTURE"（已搜 `MAXIMUM SIZE`、`SUBSTRUCTURE`、`SUBSTR`，命中只有 ELBCO/contact-beta/element-output 等无关文本与 "Largest internal substructure size" 统计行）。该 .dat 行应由其他模块打印 [未知]。
- 但数值 4096 与两个默认常量吻合 [RE][ASM]：`ABA_PAMS_UPPER_CUTOFF` 默认 0x1000=4096（asm 立即数 `MOV dword ptr [RCX+0x18], R14D`，R14D=0x1000，out_pme/asm_symfct.asm:16-22）与 `ABA_PAMS_SN_CUTOFF_LIMIT` 默认 0x1000=4096。它们分别是聚合子结构规模上限与超节点截断上限——探针实验改"最大子结构规模"应优先试 `ABA_PAMS_UPPER_CUTOFF`（并同步观察 SN_CUTOFF_LIMIT）。
- 次级规模旋钮：UPPER_CUTOFF_LEAF=1800、LOWER_CUTOFF=1000、LEAF_SN_LIMIT=120、MIN_SN_SIZE=80、SUBTREE TARGET SIZE=3000（无环境变量）。

## 6. 未解决问题与下一步建议查询
1. `ABA_PAMS_NULL_VECTOR_TOL` 在 `pme_SmpReducedEigenSolver::SmpComputeDynamicModes`（0x18012d660）内的具体比较式与默认值：建议 `procedure_pseudo_code {"procedure":"0x18012d660"}` 后 grep `DAT_1801d95c0`。
2. `ABA_PAMS_RIGIDBODY_EIGENVALUE_LIMIT` 默认值（仅设置时才写 +0x308；不设置时 +0x308 初值来源）：看 0x18011f400 反编译中 +0x308 的全部写入点。
3. `ABA_PAMS_MAGMA_1STAGE` 的主路径分支（this+0x20 的赋值来源）：查 SMAEqsPmeGpuDenseEigenSolver ctor（0x180029... 前的构造函数）与 MAGMA 调用函数。
4. `ABA_SUBGEN_ORTHOGONALIZE_NB` / `ABA_SUBGEN_OLDGRAMSCHMIDT`（0x183aeb560/0x183aeb590）消费点：`xrefs {"address":"0x183aeb560"}` → resolve → decompile。
5. `ABA_PAMS_NODUMP` 的 3 处 CMP 各自抑制哪个 dump：读 out_sta/asm_genops.asm 行 90/203/332 附近分支目标。
6. "MAXIMUM SIZE OF A SUBSTRUCTURE  4096" 的打印者：不在 PmeCore/StaCore；建议在 ABQSMAEqsSmsCore/Standard 主程序里搜同字符串，并核对打印值是否取自 AmsSymbolicFactor+0x18。
