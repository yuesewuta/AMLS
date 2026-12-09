# AMS 对标算例框架

目标：用 Abaqus 2020 为自研求解器 `aams/` 建立覆盖"壳 / 梁 / 体 / 任意混合 × 刚性 / 柔性连接 × 多规模（约 50 万自由度以内）"的参考解体系。每个算例产出四样东西：

1. **AMS 近似解**（`*FREQUENCY, EIGENSOLVER=AMS`）——对标对象；
2. **Lanczos 精确解**（`*FREQUENCY, EIGENSOLVER=LANCZOS`，同一模型）——衡量 AMS 自身误差，也是我们实现的精度上界参照；
3. **整体 K / M**（`*MATRIX OUTPUT` → Matrix Market `K.mtx` / `M.mtx`）——喂给 `aams_solve` 的输入，保证"同一矩阵"；
4. **PAMS 分阶段计时表**（`<job>.times`，默认即生成）——性能对标的依据。

## 目录

| 文件 | 作用 |
|---|---|
| `common.py` | `Model` 组装器（节点/单元/集合/原始关键字块按 Abaqus 顺序输出）+ 材料、截面、频率步、矩阵步 |
| `cases/<case>.py` | 一个算例一个模块（`solid_blk.py` 是参考实现） |
| `gen_case.py` | 生成 `<case>.inp`（AMS + 矩阵导出）、`<case>_lanczos.inp`、`case.json` |
| `run_case.py` | 跑 Abaqus、解析 .dat / .times、转换矩阵、写 `result_{ams,lanczos}.json` |
| `bench_abaqus/v2/<case>_<size>/` | 全部产物（该目录不入库） |

## 新增一个算例

在 `cases/` 下新建 `<case>.py`，提供：

```python
META = dict(name="<case>", title="中文标题", elements=["C3D8", "S4R", ...],
            connections=[...],      # 连接类型词汇表见下
            constraints=[...],      # 边界/约束类型词汇表见下
            sizes={"S": "...", "M": "..."})
def build(size="S"):
    """返回 (Model, info)；info 至少含 nev / fmin / fmax / n_dof。"""
```

- 模型本体只放进 `Model`（含 `*BOUNDARY`）；求解步由 `gen_case.py` 统一追加，不要自己写 `*STEP`。
- 单位 SI（m, kg, s, N），钢 E=210e9、nu=0.3、rho=7800，网格步长 1 m（与 `tools/gen_abaqus_cantilever.py` 一致）。
- 节点集必须先定义再引用：用 `m.nset(...)`（会排在原始块之前）；截面、材料、面、连接等用 `m.raw(...)` 按依赖顺序追加。
- 验证：`python tools/ams_cases/gen_case.py <case> --size S`，再按下面"运行"跑通 LANCZOS 与 AMS 各一次。

**连接类型词汇表**（`connections` 字段用这些字符串）：

| 字符串 | 含义 | 刚/柔 |
|---|---|---|
| `shared-node` | 部件之间直接共用节点 | 柔性（直接连续） |
| `tie` | `*TIE` 从面绑定到主面 | 刚性 |
| `mpc-tie` / `mpc-beam` | `*MPC, TIE` / `*MPC, BEAM` | 刚性 |
| `kinematic-coupling` | `*COUPLING ... KINEMATIC`（参考点-面） | 刚性 |
| `rigid-body` | `*RIGID BODY` | 刚性 |
| `distributing-coupling` | `*COUPLING ... *DISTRIBUTING` | 柔性 |
| `shell-to-solid-coupling` | `*SHELL TO SOLID COUPLING` | 柔性 |
| `spring` | `SPRINGA` / `*SPRING` 弹簧单元 | 柔性 |
| `connector-elastic` | 连接单元 + `*CONNECTOR ELASTICITY` | 柔性 |
| `connector-join` | `JOIN` / `LINK` 等约束型连接单元（含拉格朗日乘子） | 刚性 |

**边界/约束词汇表**：`encastre`（全固定）、`pinned`（铰支）、`symmetry`（对称面）、`equation`（`*EQUATION` 线性约束）、`none`（无约束）。

**规模档位**：`S` ≈ 3k–6k DOF（调试用）；`M` ≈ 25k–50k；`L` ≈ 90k–150k；`XL` ≈ 400k–500k（只在算得动时提供）。

## 运行

```bash
python tools/ams_cases/gen_case.py <case> --size S
python tools/ams_cases/run_case.py bench_abaqus/v2/<case>_S --eigensolver LANCZOS   # 精确解
python tools/ams_cases/run_case.py bench_abaqus/v2/<case>_S --eigensolver AMS       # 近似解 + K/M + times
```

- 命令阻塞到作业结束（Abaqus `interactive` 方式；此时没有 `.log`，进度在标准输出里）。单个 Bash 命令上限 10 分钟，大算例用 `--timeout-min` 并放后台跑。
- 成功标志：输出 `completed=True`，且 `result_*.json` 里 `modes` 非空。
- 本机 16 GB：**一次只跑一个大作业**。

## fmax 怎么定

AMS 的耗时正比于 **fmax 以下的模态数**（它先算出 fmax 以下全部模态，再按 nev 截断输出）。`nev` 只影响输出条数，不影响求解量。

现行规则（P1.5 起，S 档已标定值不变，M / L / XL 档按此重新标定）：先用较大的 fmax 跑 LANCZOS（nev 建议 80），取第 40 阶频率 f40；fmax 从 f40 起逐次翻倍跑 AMS，直到 AMS 对 Lanczos 前 20 阶逐阶相对偏差的最大值 ≤ 1e-4，取满足条件的最小 fmax 写回 `build()` 的 `info`（`CAL` 表），并记录当时的缩聚维数 p（`.ams` 的 `number Of substructure modes`）。标定流程已脚本化：`tools/ams_probe/calibrate_fmax.py`；探针采集与汇总见 `tools/ams_probe/collect_probes.py`。

原规则（“fmax 取第 `2×nev` 阶 Lanczos 频率”，即 nev=20 时的 f40）已废弃，原因：它只控制了起始截断宽度，不保证精度——实测 `shell_plate_M` 在 fmax = 3 Hz（原 f40 标定值）时 64 个叶子里 62 个没保留任何局部模态，AMS 第一阶频率偏高 6.16%；fmax 翻到 20 Hz 偏差 3.4e-4、40 Hz 偏差 5.7e-5。误差随 fmax 增大单调下降且恒为正（Rayleigh-Ritz 上界）。实测数据见 `docs/abaqus_ams/逆向证据/v2/P3_0_ams_probe/report.md` §7。

## Abaqus 关键字注意事项（踩过的坑）

- **梁轴平行全局 z 时**必须给截面局部方向：`beam_section(elset, w, h, n1=(1,0,0))`，否则默认 n1=(0,0,-1) 与梁轴共线，报错。
- 壳的截面：`shell_section(elset, thickness)`；实体：`solid_section(elset)`。
- 实体单元面：`S1..S6`；壳：`SPOS` / `SNEG`；节点面：`m.surface_node(name, [nset, ...])`。
- `.dat` 里 `TOTAL NUMBER OF VARIABLES` **大于**模型自由度数时，说明有拉格朗日乘子（约束型连接 / MPC）。此时转换后的 `K.mtx` 维度若小于自由度数或求解器报"不正定"，要在汇报里写明，不要跳过该算例。
- .dat 频率表只有 6 位有效数字；比较误差时下限约 1e-5。
