# P3.0：树级探针首测——`ABA_DYN_DIAGNOSTICS` + `ABA_PAMS_VERBOSE` 的 `.ams` / `.pms`，与环境变量活性的动态验证

证据目录：`docs/abaqus_ams/逆向证据/v2/P3_0_ams_probe/`。解析器：`tools/ams_probe/parse_ams.py`。
原始作业目录（gitignored）：`bench_abaqus/v2/_probe_maxsize/`（S 档实体块）与 `bench_abaqus/v2/_probe_maxsize/M/`（M 档壳平板）。

## 1. 怎么取探针（实测）

| 环境变量 | 效果 |
|---|---|
| `ABA_DYN_DIAGNOSTICS=1` | 生成 `<job>.pms`（StaCore 驱动日志：参数、“PROCESSING CONSTRAINTS / METIS ORDERING / BUILD TREE AFTER METIS / SYMBOLIC FACTOR / ASSEMBLE OPERATORS” 各段、**7 位有效数字的特征值表**、各阶段耗时）和 `<job>.ams`（PmeCore 日志：头部参数、超节点汇总、修剪后的子结构树、缩聚特征求解器基本参数、各阶段计时）。此时 `.ams` 只有汇总行 |
| 再加 `ABA_PAMS_VERBOSE=1` | `.ams` 里多出**每超节点一行的表** `sID IntSize ExtSize Level FillIn nModes nNeg nSing nSPCs acoustic`，以及恢复阶段的 `CreateSubstrTransData` 表 |

取法：`env ABA_DYN_DIAGNOSTICS=1 ABA_PAMS_VERBOSE=1 cmd //c "abq2020.bat job=<job> input=<job>.inp cpus=4 interactive"`。S 档约 15 s、M 档（18150 DOF）约 40 s。

## 2. `.ams` 里有什么（以 `shell_plate_M` 为例，`shell_plate_M_base.ams`）

- 头部：Number of equations 18150；fmax / fmin；cutoff1/2/3 = 5 / 1.7 / 1.1；**Distillation cutoff = 3.0（= 0.6·cutoff1）**；Global shift 2.0；**Number of supernodes 145**；Largest / Smallest internal size 318 / 84；Largest external size 300；Last supernode size 150；Block size for CPU 144（GPU 576）；分解 flop 估计 K 1.087e9、M 1.947e9。
- 每超节点表：145 行，IntSize 全是 6 的倍数（= 6 × 超节点内节点数），ExtSize 最大 300，Level 0–8；层次分布：叶子 64 个，Level 1/2/3 各 32/16/16，Level 4–8 为 9/3/2/2/1。`nModes` 与 `nNeg` 每行相等（列含义见 P2.7 报告：nModes = +0x80 实际保留数，nNeg = +0x78 Sturm 惯性计数）。
- Substructure Tree Data：original 145、trimmed 59、total dofs 204（= 缩聚维数 p）。
- Reduced EigenSolver：global cutoff 3.008 Hz；substr / distil / branch / subtree cutoff factor = 5 / 3 / 1.7 / 1.1；subtree target size 3000；low cutoff 0.276 Hz；ill-conditioned ratio 1e6；RBM 上限 4e-3、刚体模态 0 个；number of subtrees 1、branch substrs 0、superstructures 1；approximate global modes 49；“problem Size for Direct Solve: 3000”；“Superstructure tree modified for small problem”；SuperStructure 0 numModes = 39。
- Phase4 计时（Create Superstructures / Solve Ritz Eigenvalue Problem / Assemble Subtree Operators / Solve Subtree Std Eigenproblem / Subtree Eigenvector Recovery）；恢复阶段：full recovery、stack approach、Maximum substructure dofs 318、Maximum substructure modes 16、BDM 行/列块 1024/32、Psi data size 22.9 MB；Phase5 计时 (R2) Compute global modes 等；总三阶段 Reduction / Reduced Eigensolution / Recovery。

这些量与 P2.8 的静态结论对得上：distil factor = SP+0x40 = 0.6·cutoff1；subtree target size = SP+0xa0 = 3000；low cutoff = √(β+1)/2π = 0.276 Hz（β = 2.0）；p = 204 < 3000 走“小问题”路径（直接解整个缩聚问题），所以本机 S/M 档算例都不会触发蒸馏与子空间迭代。

## 3. 环境变量活性验证（`shell_plate_M`，同一 inp，只改环境变量）

| 环境变量 | 超节点数 | 最大内部尺寸 | 最小内部尺寸 | 最大 Level | 缩聚维数 p | IntSize 逐行与基线相同 | 三列全同的行数 | 前 8 行 IntSize |
|---|---|---|---|---|---|---|---|---|
| （无） | 145 | 318 | 84 | 8 | 204 | 145/145 | 145 | 120 120 138 126 108 156 96 144 |
| `ABA_MET_NSEPS=2` | 145 | 318 | 84 | 8 | 203 | 17/145 | 7 | 120 120 120 90 132 96 84 156 |
| `ABA_MET_NSEPS=4` | 141 | 324 | 84 | 8 | 204 | 82/145 | 68 | 前 34 行同基线，第 35 行起不同 |
| `ABA_PAMS_SN_CUTOFF_LIMIT=600` | 145 | 318 | 84 | 8 | 204 | 145/145 | 145 | 同基线（最大超节点 318 < 600，不触发） |
| `ABA_PAMS_SN_CUTOFF_LIMIT=200` | 147 | 174 | 72 | 8 | 206 | 23/147 | 2 | 前 16 行同基线，第 17 行起不同 |
| `ABA_PAMS_UPPER_CUTOFF=200` | 145 | 318 | 84 | 8 | 204 | 145/145 | 145 | 同基线 |
| `ABA_PAMS_UPPER_CUTOFF=200` + `ABA_PAMS_SN_CUTOFF_LIMIT=200` | 147 | 174 | 72 | 8 | 206 | 23/147 | 2 | 同“只设 SN” |

结论（实测）：

1. `ABA_MET_NSEPS` 活：默认 nseps = 5 得到确认（见 P2.2b）。
2. `ABA_PAMS_SN_CUTOFF_LIMIT` 活，是超节点尺寸上限的唯一有效旋钮：设成 200 时最大内部尺寸 318 → 174。
3. `ABA_PAMS_UPPER_CUTOFF` **不活**：单独设成 200 与基线逐行相同。它与 `ComputeSubTrees` 一样属于本 build 的 dead 代码路径（P2.3a 的汇编核对：`pme_AmsSymbolicFactor` ctor 把 `ABA_PAMS_SN_CUTOFF_LIMIT` 的 atoi 结果放进 R14D 后才传给 `pme_SymbolicFactor` 构造）。P2.3a / P2.3b 两份报告里“上限来自 `ABA_PAMS_UPPER_CUTOFF`”的说法应据此更正。
4. `.msg` / `.dat` 的 `MAXIMUM SIZE OF A SUBSTRUCTURE 4096` 回显值不随上述任何变量变化（回显来自 StsShare 的步数据，不传给求解器，见核对清单 C07）。

## 4. `*FREQUENCY` 数据行的字段（S 档实体块上实测）

| 写法 | 结果 |
|---|---|
| 数据行第 7 个值填 600 | 回显块 `MAXIMUM SIZE OF A SUBSTRUCTURE` 仍为 4096；`HIGHEST ACOUSTIC FREQUENCY OF INTEREST` 变成 2.4e5 = 400 × 600 → 第 7 个值是 **ACOUSTIC RANGE FACTOR**（默认 1.0，即 `std_pamsDriver` 的 param_32） |
| 数据行第 8、9 个值 | 被忽略，回显与结果不变 |
| 关键字行写 `MAXIMUM SIZE OF A SUBSTRUCTURE=600` | 输入处理器报 `***ERROR: UNKNOWN PARAMETER MAXIMUMSIZEOFASUBSTRUCTURE` |

即该参数在 Abaqus 2020 里没有用户入口。

## 5. 文件

| 文件 | 说明 |
|---|---|
| `shell_plate_M_base.ams` / `.pms` / `.json` | 基线（`.json` 是解析器输出） |
| `shell_plate_M_MET_NSEPS_2.ams`、`shell_plate_M_MET_NSEPS_4.ams` | METIS 分隔数扫描 |
| `shell_plate_M_SN_CUTOFF_LIMIT_200.ams`、`shell_plate_M_UPPER_CUTOFF_200.ams` | 上限变量对照 |

## 6. 后续

- P1.5：对全部 S 档算例和 1 个 M / 1 个 L 档算例按本方式批量采集，解析成 JSON，汇总成 `算例体系.md` 与 `探针与可观测量.md`。
- R1：用 METIS 4.0.3（nseps=5 + Abaqus 随机数）+ PmeCore 符号分解复刻，对每超节点表的 IntSize / ExtSize / Level 逐行对账；这是“排序 → 超节点树”这一段逆向结论正确与否的判定实验。

## 7. fmax 标定规则的缺陷（实测，`shell_plate_M`）

同一模型只改 `*FREQUENCY` 数据行的最高关注频率，其余不变；参考解用 Lanczos（`bench_abaqus/v2/shell_plate_M/result_lanczos.json`，.dat 6 位有效数字）。

| fmax | 缩聚维数 p | 有局部模态的叶子 | 叶子保留的局部模态数 | AMS 前 20 阶对 Lanczos 的最大偏差 | 第 1 阶偏差 | 约化 / 缩聚特征求解 耗时 |
|---|---|---|---|---|---|---|
| 3 Hz（原标定：第 40 阶 Lanczos 频率） | 204 | 2 / 64 | 0 或 1 | **6.16e-2** | +6.16e-2 | 0.40 / 0.12 s |
| 20 Hz | 1062 | 64 / 64 | 2–6 | 3.36e-4 | +3.36e-4 | 0.33 / 0.21 s |
| 40 Hz | 1683 | 64 / 64 | 5–10 | 5.72e-5 | +5.72e-5 | 0.21 / 0.50 s |

结论：

1. “fmax 取第 40 阶频率”这条标定规则对大一些的模型不成立：`shell_plate_M` 在 fmax = 3 Hz 时 cutoff1·fmax = 15 Hz 低于叶子子结构的最低局部频率，64 个叶子里 62 个一个局部模态都没保留，第一阶全局模态（0.0063 Hz）只靠约束模态和高层的少量模态表示，频率偏高 6.2%。S 档 `shell_plate_S`（fmax = 12.27 Hz）没有这个问题（对 Lanczos ≤ 6.4e-4）。
2. 误差随 fmax 增大单调收敛（6e-2 → 3e-4 → 6e-5），且全部是 AMS 偏高（Rayleigh-Ritz 上界性质），说明这不是实现或读数问题，而是截断不足。
3. 另一个实验：`ABA_PME4_DIRECTSOLVESIZE=50` 只把打印的 “problem Size for Direct Solve” 从 3000 改成 50，求解路径不变（仍然是 1 个超级结构、直接解，特征值与基线逐位相同）。原因：子树合并目标规模仍是 3000（`SP+0xa0`，≤3000 时强制 3000），p ≤ 3000 时从叶子沿父链上溯总能一直走到根，只会得到 1 个子树。**要在小模型上触发蒸馏 / V1 / Ritz 路径只能让 p > 3000**（提高 fmax 或加大模型）。
4. 对算例体系的修订：M / L / XL 档的 fmax 改为“从第 40 阶频率起逐次翻倍，直到 AMS 对 Lanczos 前 20 阶偏差 ≤ 1e-4”，并记录 p；至少要有一个算例 p > 3000 以覆盖大问题路径。

文件：`shell_plate_M_fmax{20,40}.ams`、`shell_plate_M_fmax{3,20,40}.pms`、`shell_plate_M_lanczos_result.json`、`shell_plate_M_DIRECTSOLVESIZE_50.ams`。
