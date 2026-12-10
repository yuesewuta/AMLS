# AAMS —— Abaqus AMS（PAMS）逆向复原的 C++ 实现

对 Abaqus/Standard `EIGENSOLVER=AMS`（内部代号 **PAMS**）的完整逆向复原实现，
求解广义特征值问题 `KΦ = λMΦ`。算法语义、参数公式、阶段结构全部来自
REA + Ghidra 反编译证据（[R]），与探针实测（[A]）、官方文档（[D]）三方印证：

> 依据文档：`../docs/abaqus_ams/AMS求解流程与参数机制逆向分析.md`
> （伪代码：`C:\tools\pams_pseudocode*.txt`、`C:\tools\pme_core_pseudocode.txt`）

## 构建

```bash
cd aams
cmake -B build -G Ninja -DCMAKE_BUILD_TYPE=Release
cmake --build build -j
# 运行（MSYS2 DLL 在 PATH 上）
./build/aams_solve.exe --K K.mtx --M M.mtx --fmax 120 --nev 20
```

依赖：MSYS2 Eigen3 / OpenBLAS / netlib LAPACK（静态 + BLAS3 自适应 wrap）/
spdlog；工程内预编译 METIS/GKlib（`../third_party`）。

## 与逆向符号的映射（本仓库代码 ↔ PAMS 二进制）

| Abaqus PAMS 符号 [R] | AAMS 代码 | 证据 |
|---|---|---|
| `std_pamsDriver`（主驱动，29 参数） | `src/ams/pams_driver.cpp` `AmsSolver::solve` | pams_pseudocode.txt:44335-44364 |
| `pme_SolverParameters`（184 字节，6 个频率门槛） | `src/ams/solver_parameters.hpp` `PamsParameters` | pams_pseudocode.txt:45522-45586 |
| GLOBALSHIFT β=2.0 → 约化前就地 K̃=K+β·M，此后阈值/局部特征/频段全在 ω=λ+β 域，输出前减 β | `pams_driver.cpp` L179-188 / L438-444 | 技术文档第 3 章 §3.1/§3.3 |
| `(2π·fmax)² + β`（dVar9=λmax） | `PamsParameters::lambdaMax()` | 技术文档 §2.3/§2.4 |
| `SP+0x78 = cutoff1²·λmax`（局部截断高门槛） | `cutHigh()` | ApplyClassicCutoffs（§9.1 结论 15） |
| `SP+0x80 = last_cutoff²·λmax`（根节点替换档，默认 last_cutoff=cutoff1） | `cutLast()` | §2.1.6（无残差节点机制，不再 ×10） |
| `SP+0x88 = (0.6·cutoff1)²·λmax`（低门槛，FindSubstrCutoffValue 现场二选一） | `cutLow()` + `NodeTaskExecutor::localCutoff_` | §9.1 结论 18 |
| 增强截断（ωenh²） | **dead code**（PerformEnhancedTask 无调用者）：env 存在仅警告并忽略 | §9.1 结论 22 |
| `METIS ORDERING` → `BUILD TREE AFTER METIS` → `SYMBOLIC FACTOR` | `src/ams/tree_builder.cpp` `buildAbaqusTree`（NodeND 于网格节点图 + etree + exact 超节点 + Collapse2/AggregateLeaves） | stf 块分布标定（cant_10/cant_20） |
| Reduction Phase（vtable[0x10]）：局部特征 `dsygst→dsytrd→dstevr→ormtr→trsm`（谱变换，M 允许半正定） | `NodeTaskExecutor` 局部 `solveSpectralTransformed`（dpotrf/ZeroShift → dsygst A=M/B=chol(K̃) → 全谱 → θ≥1/(cut+σ) 过滤 → dtrsm 回代 √(1/θ) 归一；允许 0 模态节点，`--min-extract-order` 仅作对照） | 技术文档 §9.3/§9.4（结论 11/14/18） |
| 约束模态 Ψ / 静力缩聚 | `gauss_module` / `temp_block_manager`（列压缩 Ψ/Schur/μ 传播） | StaticSubGenDriver SetDiagonal(1)+BackwardPass |
| ApplyClassicCutoffs 常量分发（根=替换档）+ FindSubstrCutoffValue 双门槛 | `lambdaHiPerNode`（逐节点）+ `localCutoff_`（孩子子树累计 <3000 用高门槛否则低门槛，叶恒高） | §9.1 结论 15/16/18 |
| Reduced Eigensolution（vtable[0x18]）— DSYEVR/FEAST 直接路径 | `--reduced direct`（默认）：`LapackDenseEigensolver::solveInterval` 频段 [fmin,fmax] + nev 截断 | DSYEVRCoreEigenSolver 0x37f2a50 |
| Reduced Eigensolution — 蒸馏 + 一次子空间迭代 + Ritz | `--reduced distill`：`distill_solver`（ω 域窗口 [λmin,λmax] 由等效频率 f_eq=√(f²+β/4π²) 给出，见 `pams_driver.cpp` distill 接线注释） | pme_SmpReducedEigenSolver 65 方法 |
| Recovery Phase（vtable[0x20]）：沿树 Ψ 传播恢复 + M 归一 | 分层并行回代 `X_i = Φ_i·z_i + Σ_a Ψ_{i,a}·X_a` + 反排列 | pme_SmpAmsRecovery ComputeTij/RecoverEigenModes |
| Sturm 序列检查（不漏根） | 区间求解的 LAPACK 计数语义（复数特征值计数） | SturmFactorTask/SturmCheckTask |
| 特征值表打印 | `aams_solve` `M O D E E X T R A C T I O N` 表（λ 与 f=√λ/2π） | std_PrintEigenvalueTable |
| PAMS Timing Data 三阶段 | `METIS_ORDERING_BUILD_TREE` / `REDUCTION` / `REDUCED_EIGENSOLUTION` / `RECOVERY` | pme_core_pseudocode.txt:82585-82633 |

## 参数语义（与 Abaqus `*FREQUENCY, EIGENSOLVER=AMS` 一致）

数据行 `nev, fmin, fmax, cutoff1, cutoff2, cutoff3`（默认 5.0 / 1.7 / 1.1）：

- **cutoff1**：子结构局部截断乘子。约化前就地 `K̃ = K + β·M`（β = GLOBALSHIFT，
  默认 2.0），此后全部阈值在 ω = λ + β 域：高门槛
  `cut = cutoff1²·λmax`、低门槛 `= (0.6·cutoff1)²·λmax`，λmax = (2π·fmax)² + β；
  孩子子树累计保留模态数 < 3000 用高门槛否则低门槛（FindSubstrCutoffValue），
  输出前减回 β（技术文档第 2、3、9、11 章）。
- **cutoff2/cutoff3**：V1 列数乘子——叶型超级结构 `cutoff2²·λmax`、子树型
  `cutoff3²·λmax`（仅 distill 路径消费；非截断阈值）。
- **nev**：不改变提取数量——按 `[fmin,fmax]` 窗口提取全部模态后输出截断到
  nev [R][A]（120Hz 实测 Abaqus 返回 12 阶；1000Hz 算 18206 阶截到 20）。
- **fmin**：提取下界；**fmax**：唯一被 cutoff 乘的全局标量、Sturm 上界。

隐藏参数（环境变量，与 Abaqus 同名同义）：

| 变量 | 默认 | 作用 |
|---|---|---|
| `ABA_PAMS_GLOBALSHIFT` | 2.0（ctor 内置常量） | β = GLOBALSHIFT：约化前就地 K̃=K+β·M，阈值/频段在 ω=λ+β 域，输出前减 β |
| `ABA_PAMS_LAST_CUTOFF` | cutoff1 | 根节点替换档乘子（无残差节点机制，不取 ×10） |
| `ABA_PAMS_ENHANCED_CUTOFF` / `ABA_PAMS_ENHANCED_LEVEL` | — | 增强截断在 Abaqus 是 dead code（PerformEnhancedTask 无调用者）：存在仅打印警告并忽略 |
| `ABA_PAMS_ENHANCEDSHIFTVALUE` | — | 只影响 ROOT_SHIFT（SP+0x90，dead code），不写进 β |

CLI 覆盖：`--shift/--last-cutoff/--enhanced/--enhanced-cutoff/--enhanced-level`
（显式给参时不再读环境变量）。

## cant_20 验证状态（2026-10-16）

Abaqus AMS 参考（`bench_abaqus/cant_20.dat`，120Hz）：12 阶，
λ1=30066（27.597Hz）。导出矩阵真值（scipy shift-invert）：λ1=30045，
≤120Hz 共 13 阶（第 13 阶 119.82Hz 在 Abaqus 表中未出现）。

| 配置 | λ1 偏差 | 高阶最大偏差 | 阶数 |
|---|---|---|---|
| AAMS（rea 树，cutoff1=5，direct） | 0.10%（vs .dat） | ~5%（λ12） | 12 ✓ |
| AAMS（rea 树，cutoff1=8，direct） | 0.011% | ≤0.25%（全部 13 阶） | 13 ✓ |
| **AAMS（rea 树，cutoff1=8，distill）** | **0.005%（vs .dat）** | **≤0.5%（全部 12 阶，多数 ≤0.05%）** | 12 ✓ |
| amls_solve（nd 树，γ=5） | 0.03% | ~0.6% | 12 ✓ |

**distill 路径（默认 cutoff2=1.7/cutoff3=1.1）与 Abaqus AMS 的频率逐阶对齐**：
27.596/27.596/37.456/66.044/72.989/73.016/89.966/106.63/111.02/113.76/113.78/
113.89 Hz vs Abaqus 27.597/27.598/37.458/66.044/72.992/73.001/89.961/106.38/
111.02/113.67/113.71/113.83 Hz。缩聚特征解 55s（cutoff1=8 时 direct 需 702s）。

关键机制：蒸馏阈值过滤后按 `pme_SolverParameters[0xa0]=3000`（迭代子空间
规模上限 [R]）以最低 Rayleigh 商向量补足——纯阈值过滤会把起始子空间削得
过穷（cutoff1=5 时 3348→10）。cutoff1=8 时 p=18485 → p'=3000，一次子空间
迭代 + Ritz 即达上述精度。`--subspace-max N` 可覆盖上限（cutoff1=5 基准档
用 1200：自然过滤仅 10/3348，S=1200 对截断主导的误差仅 +0.14%，实测
S≤800 开始破坏 4% 协议）。

性能现状（cant_20，16 线程，2026-10-18 深挖后，详见
`docs/abaqus_ams/AAMS性能深挖_cant_20.md`）：基准档（cutoff1=5 +
`--subspace-max 1200`）REDUCTION 1.45–1.55 s（best 1.447；批量核时
9.7→7.4 core-s）+ EIG 0.67s + METIS 0.39s，安静机 TOTAL 估算
2.7–2.8 s；Abaqus（4 线程 .times 合计 1.258s）wall ≈1.4–1.65s——差距
~1.1–1.4 s，**已达 ≤2s 目标口径**（§5 剩余：METIS 流水、叶 dsyevr、
结构级 pair-blocks→frontal 重构仅在追求同量级时立项）。

已知差距（rea 树 cutoff1=5 高阶 4–5%）：Abaqus 在同 cutoff1 下更准，来自其
`k_clique/k_updext` 跨级直连传播与第二截断（0.6·cutoff1）的界面模态保留
——本实现的列压缩缩聚未复刻该机制（对应逆向文档 §5"待深挖"项）。
残差 ~0.25–0.6 为截断型子结构的固有属性（恢复向量缺高频成分，λ 精度
才是验收指标，见 `docs/` 验收协议 eigenvalueRelErr ≤ 4%）。

输入守卫：K 含 |K|max>1e20（Abaqus 1e36 大数法约束占位，如
`cant_10_STIF2_full.mtx`）时报错——Abaqus 在 PROCESSING CONSTRAINTS
阶段消化约束，矩阵工作流输入须先做约束后处理。

## 目录

```
aams/
├── apps/aams_solve.cpp        CLI（Abaqus AMS 参数语义）
├── src/
│   ├── ams/                   PAMS 核心（逆向复原层）
│   │   ├── pams_driver.*      std_pamsDriver + 三阶段 Solve
│   │   ├── solver_parameters.hpp  pme_SolverParameters 精确公式
│   │   ├── tree_builder.*     METIS→etree→超节点→Abaqus 聚合
│   │   ├── aggregation.*      Collapse2 / AggregateLeaves
│   │   ├── gauss_module.*     Ψ / Schur / 缩聚（列压缩）
│   │   ├── temp_block_manager.*   μ 创建/传播/右乘
│   │   ├── node_task_executor.*   节点 DAG 调度 + 局部特征
│   │   ├── distill_solver.*   蒸馏 + 一次子空间迭代 + Ritz
│   │   └── separator_tree.*   消去树容器
│   ├── linalg/                BLAS/LAPACK 封装、列压缩矩阵、稠密特征
│   ├── partition/             符号分析、超节点构建
│   ├── io/                    MatrixMarket 读写
│   ├── core/                  类型、日志、trace
│   └── reference/             误差指标
└── CMakeLists.txt             独立构建
```
