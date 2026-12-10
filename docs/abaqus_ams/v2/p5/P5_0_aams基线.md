# P5.0 —— aams 现状基线（S 档 16 算例，对齐改造前）

日期：2026-12-10  
代码：`aams/` @ 工作区（未改任何算法代码，**无编译修复**）  
构建：`cmake -B build_p5 -G Ninja -DCMAKE_BUILD_TYPE=Release` + `cmake --build build_p5 -j`，
GNU 16.1.0，exit=0，22/22 目标全过（仅 LTO 串行编译的 warning）。

> **重要：本机非安静机**（跑基线时有其他重负载任务并行），aams 的耗时只能作粗略参考，
> 不能与 Abaqus 直接对比。

## 1. 运行方式

- 求解器：`Z:/codeSpace/AMLS/aams/build_p5/aams_solve.exe`
- 运行脚本：`Z:/codeSpace/AMLS/tools/ams_cases/run_aams.py`（新写，可复用）
  - 单算例：`python .../run_aams.py <case_dir> [--reduced direct|distill]`
  - 全部 S 档串行：`python .../run_aams.py --all`
  - 参数取 `case.json`：`--fmin info.fmin --fmax info.fmax --nev info.nev --cutoff1 5 --cutoff2 1.7 --cutoff3 1.1 --shift 2`（Abaqus GLOBALSHIFT 默认 2.0）
  - `--dofs-per-node` 规则：纯 `C3D*` 用 3，纯壳/梁用 6，混合用 0（自动）；自动失败自动回退试其他值并记录在 JSON 的 `dofs_per_node_rule.attempts`
  - 输出：`<case_dir>/result_aams.json`（distill 补跑写 `result_aams_distill.json`），
    字段与 `result_ams.json` 尽量对齐：`modes`（[阶, 特征值, rad/s, Hz]）、`completed`、
    `time_wall_s`、`p`、`timing`（各阶段）、`cmdline`、`exit_code`、`stderr_tail`、
    `compare_vs_abaqus`（前 20 阶逐阶相对偏差）；原始 stdout/stderr 存 `aams*_run.log`
  - **p 的来源**：stdout 行 `[aams] reduced subspace p=`（= `sol.reducedSize`，即缩聚
    子空间 K/M 的阶数）；Abaqus 的 p 取 `probe.json → ams.recovery
    ["number of substructure modes"]`

## 2. 汇总表（direct 路径）

维数 = `case.json` 的 `n_dof`；`K.n` = K.mtx 维数（固定 dof 已剔除）。

| 算例 | 单元 | n_dof | K.n | Abaqus p | aams p | 跑通 | 前20阶最大相对偏差(Hz) | aams 墙钟(s) | Abaqus 墙钟(s) | pams_times_s total |
|---|---|---:|---:|---:|---:|---|---:|---:|---:|---:|
| beam_frame | B31 | 3360 | 3264 | 622 | 950 | OK | 9.2e-4 | 0.39 | 5.0 | 0.395 |
| conn_distributing | C3D8 | 3078 | 3009 | 2974 | – | 阻(零K对角) | – | – | 13.0 | 0.896 |
| conn_elastic | C3D8,CONN3D2 | 3456 | 3456 | 3072 | – | 阻(零K对角) | – | – | 12.0 | 0.669 |
| conn_join | C3D8,CONN3D2 | 3456 | 3099 | 3045 | – | 阻(零K对角) | – | – | 22.0 | 0.392 |
| conn_kinematic | C3D8 | 3078 | 2928 | 2905 | 2928 | OK | 4.2e-5 | 3.05 | 12.0 | 0.702 |
| conn_mpc_tie | S4R,B31 | 3528 | 3168 | 187 | – | 阻(M奇异) | – | – | 10.0 | 0.288 |
| conn_rigid_body | C3D8 | 3075 | 1800 | 1800 | 1800 | OK | 2.3e-5 | 0.82 | 19.0 | 1.998 |
| conn_spring | S4R,SPRINGA | 4284 | 4080 | 219 | – | 阻(M奇异) | – | – | 6.0 | 0.143 |
| conn_tie | C3D8,S4R | 3900 | 3276 | 376 | – | 阻(M奇异) | – | – | 31.0 | 0.282 |
| eq_constraint | S4R | 3366 | 3260 | 213 | – | 阻(M奇异) | – | – | 6.0 | 0.138 |
| mix_beam_stiff_plate | S4R,B31 | 3234 | 3168 | 192 | – | 阻(M奇异) | – | – | 6.0 | 0.325 |
| mix_shell_solid_coupling | C3D8,S4R | 3399 | 2882 | 1125 | – | 阻(零K对角+M奇异) | – | – | 9.0 | 0.426 |
| shell_cyl | S4R | 3936 | 3690 | 282 | – | 阻(M奇异) | – | – | 10.0 | 0.511 |
| shell_plate | S4R | 4758 | 4680 | 205 | – | 阻(M奇异) | – | – | 8.0 | 0.388 |
| solid_blk | C3D8 | 4158 | 3960 | 3960 | 3960 | OK | 3.1e-4 | 11.7 | 12.0 | 0.694 |
| sym_pinned | B31 | 3060 | 3000 | 397 | 753 | OK | 2.7e-3 | 0.34 | 4.0 | 0.150 |

**16 例：跑通 5，阻塞 11。** 跑通例子里最大偏差 2.7e-3（sym_pinned，第 20 阶）；纯实体
三例（solid_blk / conn_rigid_body / conn_kinematic）偏差全部 ≤ 4.2e-5～3.1e-4。

### 5 个大 p 算例的 distill 补跑（`--reduced distill`）

| 算例 | direct 偏差 | distill 偏差 | direct 墙钟 | distill 墙钟 | distill 主要耗时 |
|---|---:|---:|---:|---:|---|
| solid_blk | 3.1e-4 | **3.6e-3**（差约 11 倍） | 11.7 | 12.0 | DISTILL=11.35 |
| conn_kinematic | 4.2e-5 | 4.2e-5（相同） | 3.05 | 21.2 | DISTILL=20.79 |
| conn_elastic / conn_join / conn_distributing | 阻塞 | 同样阻塞（同一错误） | – | – | – |

非安静机，且 distill 的子空间迭代在 aams 里是稠密路径，耗时数字仅供参考。

### 跑通 5 例的 aams 各阶段计时（s，非安静机）

| 算例 | dpn | METIS+树 | REDUCTION | ASSEMBLE_SUBSPACE | REDUCED_EIG | RECOVERY | aams TOTAL |
|---|---|---:|---:|---:|---:|---:|---:|
| beam_frame | 6 | 0.005 | 0.083 | 0.003 | 0.104 | 0.011 | 0.28 |
| conn_kinematic | 3 | 0.018 | 0.067 | 0.029 | 2.750 | 0.017 | 2.97 |
| conn_rigid_body | 3 | 0.011 | 0.046 | 0.011 | 0.575 | 0.012 | 0.75 |
| solid_blk | 3 | 0.028 | 0.111 | 0.053 | 11.226 | 0.033 | 11.6 |
| sym_pinned | 6 | 0.004 | 0.086 | 0.002 | 0.061 | 0.014 | 0.26 |

REDUCED_EIGENSOLUTION（p×p 稠密特征解）占绝对大头，随 p 三次方增长（p=3960 → 11.2s）。

## 3. 阻塞算例的失败原文（分类）

### A 类：K 零对角行 —— 需要“约束消元预处理”（4 例）
`zero_diag_rows.json` 里 `n_zero_diag_K` > 0：conn_distributing 6 行、conn_join 27、
mix_shell_solid_coupling 44、conn_elastic 256。这些 dof（MPC/连接产生的零刚度 dof）
Abaqus 在进 PAMS 前已消元，aams 直接建树/分解：

```
conn_join (auto):      computeConstraint 失败：K 对角块 (303,303) 分解失败 (阶数 1)。
conn_elastic (auto):   局部特征求解节点 761 异常：dsygvx 失败, info=2 (n=1, leaf=1)
conn_distributing (3): 局部特征求解节点 174 异常：dsygvx 失败, info=10 (n=6, leaf=1)
mix_shell_solid_coupling (auto): dsygvx 失败, info=2 (n=1, leaf=1)
```

### B 类：S4R 壳节点质量奇异 —— 叶块 M 非正定（7 例）
shell_cyl / shell_plate / eq_constraint / conn_spring / conn_mpc_tie /
mix_beam_stiff_plate / conn_tie。S4R 默认无转动惯量，壳网格节点的 3 个转动 dof
质量为 0 → n=6 叶块的 M 6×6 奇异。`dsygvx` 的 info>n 语义是 `info = n+j`：
B(=M) 第 j 阶主子式非正定，实测全部落在这一类：

```
shell_cyl  (dpn=6): dsygvx 失败, info=11 (n=6, leaf=1)   → M 第 5 阶主子式
shell_plate(conn_n=6): dsygvx 失败, info=12 (n=6, leaf=1) → M 第 6 阶主子式
conn_spring / conn_mpc_tie / mix_beam_stiff_plate: 同上 info=12 (n=6)
runNodeOrder 失败：312 / 371 节点完成。 → [aams_solve] 失败: Reduction Phase 失败
```

beam_frame / sym_pinned（B31，梁有转动惯量）与纯实体（集总质量）不受影响。
另注意：自动 dpn（=0）路径下同样死在 Reduction（约化后的块继承奇异 M），
eq_constraint 等还会先报 `dofsPerNode=6 布局校验失败`（边界 dof 剔除后节点组不完整）。

## 4. 现象与线索分析（不修算法，只记录）

1. **含 S4R 壳 → 全部阻塞**（最大一类，7 例）。线索：Abaqus PAMS 显然在内部处理了
   massless 转动 dof（probe 里 `number of retained dofs` 等机制），aams 的局部区间求解
   （dsygvx 要求 M 正定）没有对应预处理。与 0 模态节点保 1 阶补丁无关——死在更早的
   叶级局部特征步。
2. **K 零对角行 → 阻塞**（4 例）。与任务预期一致：需要约束消元/静力预缩聚；这不是
   树构造问题（conn_distributing dpn=3 布局校验通过，仍死在局部特征）。
3. **p 偏差集中在梁/框架类**：beam_frame 950 vs 622（+53%）、sym_pinned 753 vs 397
   （+90%）；纯实体 p 完全一致（solid_blk 3960=3960、conn_rigid_body 1800=1800、
   conn_kinematic 2928 vs 2905 仅 +0.8%）。线索：aams 树粒度远细于 Abaqus——
   beam_frame 超节点 530 个 vs Abaqus 24 个、sym_pinned 379 vs 24（Abaqus 叶
   IntSize 60~300，aams 叶常见 6 阶）。树不同 → 每叶局部模态数不同 → p 与
   高阶频段精度都受影响。
4. **偏差随阶号单调增大**：5 个跑通例子的逐阶相对偏差都从 ~1e-5 量级涨到
   ~1e-3 量级（sym_pinned 第 13/20 阶 1.1e-3/2.7e-3 最差）。符合“高阶=局部模态，
   受每叶保阶数（0 模态节点保 1 阶补丁）与截断 λ_hi 影响”的解释。
5. **distill 路径目前不如 direct**：solid_blk 偏差恶化 11 倍（3.1e-4 → 3.6e-3），
   conn_kinematic 持平但耗时约 7 倍（非安静机）。蒸馏的起始子空间（cutoff2/cutoff3）
   与 Abaqus pme_SmpReducedEigenSolver 的差异待对齐（后续任务）。
6. 残差自检数字偏大（如 beam_frame `residual first=0.64`），这是 ErrorMetrics::residual
   的未归一化定义，与频率精度无关，注意别误读。

## 5. 产物清单

- 脚本：`Z:/codeSpace/AMLS/tools/ams_cases/run_aams.py`
- 每个算例目录新增：`result_aams.json`、`aams_run.log`、`aams_eigs.txt`
  （5 个 distill 例另有 `result_aams_distill.json`、`aams_distill_run.log`、
  `aams_distill_eigs.txt`）
- 报告：本文档
- `aams/src/` 未做任何修改；`aams/build`、`aams/build_r1` 未触碰
