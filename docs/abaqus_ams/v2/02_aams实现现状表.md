# AAMS 实现现状表（v2 差异比对底表）

> 生成日期：2026-12-08。方法：**只读代码**（`aams/src` + `aams/apps`，逐文件通读/定位），
> 行号以当前工作区文件为准。本文写"实际算了什么"，不写"应该算什么"。
> 证据标记：`[代码]` = 代码行为本身；`[注释R]` = 代码注释声称的逆向依据（未必经本文核实）；
> `[注释设计]` = 注释自认的作者设计/实验调参；`[疑]` = 本文发现的疑点。
> 背景文档：`docs/abaqus_ams/AMS求解流程与参数机制逆向分析.md`、`aams/README.md`。

---

## 1. 一页总览：模块 → PAMS 环节 → 源文件

| 模块 | 对应 PAMS 环节 | 源文件（行数） | 实现出处（注释自述） |
|---|---|---|---|
| CLI 求解器 | 参数入口 + 特征值表 + 计时 | `aams/apps/aams_solve.cpp` (202) | 作者设计（语义对齐 Abaqus） |
| 主驱动 | `std_pamsDriver` 三阶段 | `ams/pams_driver.cpp` (522) | 逆向文档 §2 [注释R] |
| 求解参数 | `pme_SolverParameters`（6 门槛公式） | `ams/solver_parameters.hpp` (93) | pams_pseudocode.txt:45522-45586 [注释R] |
| 树构建 | METIS ORDERING / BUILD TREE / SYMBOLIC FACTOR | `ams/tree_builder.cpp` (1002) | stf 块分布标定 + REA 树设计文档 [注释R/设计] |
| 符号分析 | etree + 列计数（BuildTreeAfterMetis） | `partition/symbolic_analyzer.cpp` (302) | CSparse cs_etree + Eigen analyzePattern（作者实现） |
| 超节点分组 | CreateFundamentalSuperNodes | `partition/supernode_builder.cpp` (275) | exact/fundamental 风格（作者实现） |
| 树聚合 | Collapse2 / AggregateLeaves / 大小截断 | `ams/aggregation.cpp` (286) | REA版AMLS设计 §1.2 [注释R] + 区间约束 [注释设计] |
| 原始子块抽取 | 算子生成（stf/mas 子块） | `ams/original_blocks.cpp` (430) | PKU separate_tree blockK/blockM 语义（移植） |
| 高斯消去模块 | 约束模态 Ψ / 静力缩聚（Reduction） | `ams/gauss_module.cpp` (822) | PKU gauss_elimination 列压缩路径（移植） |
| 临时块管理 | μ 创建/多跳传播/右乘（子空间缩聚） | `ams/temp_block_manager.cpp` (607) | PKU compress_matrix/temp_block_manager（移植） |
| 特征对/子空间质量存储 | 局部模态缓存 + M̃ 组装 | `ams/eigen_pair_saver.hpp` (188) / `ams/subspace_mass_saver.hpp` (155) | PKU 同名模块（移植） |
| 任务执行器 | Reduction 并行调度 + 局部特征问题 | `ams/node_task_executor.cpp` (708) + `.hpp` (395) | PKU ams_task_executor（移植）+ 区间/Gershgorin [注释设计] |
| 列压缩块运算 | 全部块级 BLAS 内核 | `linalg/col_ops.cpp` (1591) / `linalg/colcomp_mat.cpp` (276) | PKU col_ops / amsls_block（移植） |
| 稠密特征内核 | 局部/缩聚特征问题 | `linalg/dense_eigensolver.cpp` (194) | LAPACK dsygvd/dsygvx 封装 |
| 蒸馏求解器 | Reduced Eigensolution（蒸馏+SIM+Ritz） | `ams/distill_solver.cpp` (438) | pme_SmpReducedEigenSolver 稠密适配 [注释R] |
| 分割树容器 | 消去树容器 | `ams/separator_tree.hpp/.cpp` (53/130) | 作者实现 |

---

## 2. 数据流（读入 K/M → 输出频率）

记 n = 总 DOF，树节点数 N，节点 i 的 DOF 数 n_i，节点局部模态数 m_i。

```
MatrixMarket 读入 K,M (n×n 稀疏 CSR)                       aams_solve.cpp:128-140
  │  M 缺省时取单位阵 (136-140)；|K|max>1e20 报错拒解        pams_driver.cpp:141-150
  ▼
A = K + M（仅取结构做图）                                  pams_driver.cpp:200
  ▼ buildAbaqusTree(A)                                     tree_builder.cpp:691-1000
SeparatorTree（N 节点，后序编号，节点 indices 为原始坐标）
+ perm[new]=old（后序展开）                                 tree_builder.cpp:960-970
  ▼ remap→重排坐标、后序重编号；K',M' = P·K·Pᵀ              pams_driver.cpp:207-213
K',M' (n×n)，节点 DOF 为连续段
  ▼ OriginalBlocks(K',M',tree) 一次性抽取                  original_blocks.cpp:138+
  diagK(i)=n_i×n_i，subK/subM(i,a)=n_i×n_a（a∈anc(i)）
  ▼ Reduction（每节点 11 任务 DAG，后序+子完父启）           node_task_executor.cpp:584-648
  局部特征：叶=原始对角块；内部=约化对角块 K̂_ii,M̃_ii (n_i×n_i)
    → dsygvx 区间 (−∞, λ_hi(i)] → Φ_i (n_i×m_i), Λ_i       node_task_executor.cpp:154-304
  约束模态 Ψ_{i,a} = −K̂_ii⁻¹·K̃_i,a (n_i×n_a)              gauss_module.cpp:326-379
  缩聚     K̃_jk += Ψ_ijᵀ·K̃_ik；M_temp=M̃_ij+M̃_ii·Ψ_ij      gauss_module.cpp:381-573
           M̃_jk += Ψ_ijᵀ·M̃_ik + M_temp_ijᵀ·Ψ_ik           gauss_module.cpp:575-735
  μ 传播   μ_{i,a}=Φ_iᵀ·M_temp_{i,a} (m_i×n_a)；           temp_block_manager.cpp:97-186
           μ_{d,a} += μ_{d,i}·Ψ_{i,a}；                    temp_block_manager.cpp:188-383
           S_{d,a}=μ_{d,a}·Φ_a (m_d×m_a)                   temp_block_manager.cpp:385-440
  ▼
p = Σᵢ m_i；K_r (p×p)：对角=各节点 λ 顺序铺斜              eigen_pair_saver.hpp:130-163
   M_r (p×p)：对角=1，非对角=S_{d,a} 块+转置对称补全        subspace_mass_saver.hpp:82-137
  ▼ Reduced Eigensolution（bandLo=4π²fmin², bandHi=4π²fmax²）pams_driver.cpp:379-382
  direct：p×p dsygvx [bandLo,bandHi] → m 阶，截 nev         pams_driver.cpp:407-419
  distill：ρ 过滤 p→p'≤subspaceMax(3000) → 一次 SIM →       distill_solver.cpp:183-434
           Ritz → (bandLo,bandHi] → nev/extractOrder 截断
  → z (p×m_out)（缩聚模态坐标）
  ▼ Recovery（按深度分层并行回代）                          pams_driver.cpp:422-513
  z_i (n_i×m_out)：z_n = Φ_i·z_i(段) + Σ_{a∈anc(i)} Ψ_{i,a}·z_n[a]
  X (n×m_out) ← 按 dofOffset 拼装；反排列回原坐标           pams_driver.cpp:493-511
  ▼
输出 λ_j（=ω²）与 f_j = √λ_j / 2π 表格；残差自检首/末阶     aams_solve.cpp:149-171
```

维数变化总括：n×n 稀疏 → N 个 n_i×n_i 块 + n_i×n_a 耦合块 → p×p 稠密缩减笔
（p = Σm_i，通常 ≪ n）→ m_out 阶特征对 → n×m_out 物理模态。

---

## 3. 逐模块小节

### 3.1 CLI：`aams/apps/aams_solve.cpp`

1. **文件与函数**：`usage` L35-59；`parse` L67-112；`main` L116-202。
2. **PAMS 环节**：参数入口（对齐 `*FREQUENCY` 数据行）、特征值表打印（对齐
   `std_PrintEigenvalueTable` 三列格式 L149-161）、残差自检（L163-171，首/末阶）、
   PAMS TIMING DATA 打印（L173-180）、`--out` 特征值文件（L182-189）、峰值内存（L190-196）。
3. **实际规则**：
   - 未给 M → 取单位阵并打提示（L136-140）。
   - 显式给出 `--enhanced*` / `--shift` / `--last-cutoff` 任一项 → 直接 `readEnv=false`，
     **全部**隐藏参数不再读环境变量（L109-110，注释自认"简化"）。
   - 频率换算 f=√λ/2π 用 `kTwoPi=6.283185307179586476925286766559`（L155）；
     λ≤0 时频率输出 0（L158）。
   - `--threads` ≤0 时取硬件并发数（L120-122）。
4. **注释声称依据**：cutoff 公式引自 std_pamsDriver 反编译（文件头 L5）；表格式对齐
   `std_PrintEigenvalueTable`。
5. **可调参数**：`--K --M --nev --subspace-max --fmin --fmax --cutoff1/2/3 --shift
   --enhanced --enhanced-cutoff --enhanced-level --last-cutoff --dofs-per-node
   --max-block-dofs --collapse-dofs --leaf-aggr-dofs --no-subspace-iter --reduced
   direct|distill --no-recover --threads --quiet --out --no-env --help`。
6. **疑点**：`--no-env` 与"显式给参即禁 env"语义重叠；残差只看首末阶，中间阶不检。

### 3.2 主驱动：`ams/pams_driver.cpp`（+ `pams_driver.hpp`）

1. **文件与函数**：`permuteSymmetric` L49-69；`remapTreeToReordered` L72-95；
   `renumberPostOrder` L98-119；`AmsSolver::solve` L123-520。
2. **PAMS 环节**：std_pamsDriver 的 [7]参数构造 / [1][3][4]树构建 / [9]三阶段
   （Reduction→Reduced Eigensolution→Recovery）全部内联在本文件编排。
3. **实际计算**：
   - 输入守卫：`fmax>0`、`0≤fmin<fmax`、`cutoff1>0`、K 非空、`|K|max≤1e20`（大数约束
     占位直接报错，L130-150）。
   - 参数：默认 cutoff1=5.0 / cutoff2=1.7 / cutoff3=1.1（hpp L38-40）；`--subspace-max`
     覆盖 `par.subspaceMax`（默认 3000，L163）；env 合并逻辑 L169-183（opt 显式值优先）。
   - 树：`kmSum = K+M`（L200）→ `buildAbaqusTree`；多根时 `superRootDofs=n` 允许合成
     空超根（L196）。
   - **截断分发**（ApplyClassicCutoffs/Enhanced 的适配，L257-280）：
     `rootDepth = |ancestors(i)|`；`levelFromLeaf = maxDepth − rootDepth`（L271）；
     默认 `cut = ω1²`；`rootDepth==0`（根）→ `ωlast²`（L273-274）；
     `enhancedEnabled && levelFromLeaf ≤ enhancedLevel` → `ωenh²`（L275-277，后写优先）。
     逐节点 λ_hi 向量传给局部特征（L286-287）。
   - 线程：总线程 `threads`；节点池 `nodeThreads = round(threads/1.5)`（L290-295），
     节点内 DAG 池 `branchPool(threads)`（L300）。
   - 频段：`bandLo = fmin>0 ? 4π²·fmin² : −1e300`；`bandHi = 4π²·fmax²`（L379-382）。
   - direct 路径：`dense.solveInterval(reducedK, reducedM, bandLo, bandHi)`，
     之后 `eigenvalues.size() > nev` 才截前 nev（L414-418）。
   - distill 路径：传 `dp.extractOrder = par.nev`（L393，即蒸馏内部再截一次）。
   - **Recovery**：先算 `subOffset[i]`（节点模态在 p 维中的段起点，L429-437）与
     `dofOffset[i]`（节点 DOF 连续起点，非连续直接抛错，L438-448）；按 `byDepth` 分层，
     同层并行回代：`zi = Φ_i · z(段 subOffset[i], m_i) + Σ_{a∈anc(i)} Ψ_{i,a}·zn[a]`
     （L472-484），算完即 `releasePsi` + `saver.release(i)`（L486-488）；拼装后反排列
     `target[perm[j]] = source[j]`（L505-511）。M 归一不显式做，注释声称由
     "Φ M-正交（dsygvx 语义）+ 缩 subspace 解 ZᵀM_r Z=I"组合恒等式保证（L422-423）。
   - 计时键：`METIS_ORDERING_BUILD_TREE / REDUCTION / ASSEMBLE_SUBSPACE / DISTILL /
     REDUCED_EIGENSOLUTION / RECOVERY`（L220/337/358/402/420/513）。
4. **注释声称依据**：hpp 头注释逐条对应逆向文档 §2 各阶段 [注释R]；截断分发注明
   "level 从叶计数 [R] 45683-45713"；λ_hi 逐节点注明 ApplyClassicCutoffs 44632+。
5. **可调参数**：见 3.1；环境变量见 3.3。
6. **疑点**：
   - `[疑]` L271 `levelFromLeaf = maxDepth − rootDepth` 只在**平衡树**下等于"从叶向
     上的层数"；非平衡树中深层叶（rootDepth 大）会被算成 level 0 而 `maxDepth − rootDepth`
     偏小，增强截断的作用范围与真实树高相关。正确做法是自底向上算高度。
   - `[疑]` L273-274 ωlast² 只发给**根节点本身**；逆向文档 §2.3 的语义是"父链上有标记
     子结构时改用 0x80"，即受影响的是标记节点**的后代链**，两者方向相反。
   - `[疑]` direct 路径 dsygvx 的 `[vl,vu]` 是闭区间，distill 路径是半开
     `(bandLo, bandHi]`（见 3.13），两路径边界语义不一致（fmin 恰好落在模态上时结果不同）。

### 3.3 求解参数：`ams/solver_parameters.hpp`

1. **文件与函数**：`PamsParameters` L34-91；`applyEnv` L73-90。
2. **PAMS 环节**：`pme_SolverParameters`（0xb8=184 字节）6 个频率门槛的精确复原。
3. **实际公式**（[代码] 全部为显式表达式）：
   - `kFourPiSquared = 39.478417604357354`（L32）。
   - `dVar9 = fmax·4π²·fmax + globalShift`（L51-53）。
   - `ω1² = cutoff1²·dVar9`（L55）；`ωlast² = lastCutoff²·dVar9`，lastCutoff≤0 时取
     `cutoff1×10.0`（L57-60）；`ωif² = (0.6·cutoff1)²·dVar9`（L62-66）；
     `ωenh² = enhancedCutoff²·dVar9`（L68-70）。
   - `subspaceMax = 3000`（L47，对应 [注释R] pme_SolverParameters[0xa0]）。
   - env：`ABA_PAMS_GLOBALSHIFT`（atof）、`ABA_PAMS_ENHANCEDSHIFTVALUE`
     （`globalShift = min(v, dVar9())`，L76-80）、`ABA_PAMS_LAST_CUTOFF`、
     `ABA_PAMS_ENHANCED_CUTOFF`（**存在即启用**增强，值默认 50.0，L83-87）、
     `ABA_PAMS_ENHANCED_LEVEL`（默认 3）。
4. **注释声称依据**：头注释逐条给 pams_pseudocode.txt:45522-45586 与偏移
   0x78/0x80/0x88/0x90/0x98/0x48/0xa0；0.6 系数标 [INF]（消费点推测）；level 语义引
   pme_core_pseudocode.txt:45683-45713。
5. **可调参数**：上列 5 个环境变量 + CLI 覆盖。
6. **疑点**：
   - `[疑]` **`omegaInterfaceSq()`（0.6·cutoff1 第二截断）定义了但全工程零消费**
     （grep 全源仅 solver_parameters.hpp:62 一处定义；pams_driver 只用
     ω1²/ωlast²/ωenh²，L272-286）。即逆向确认的 ApplyClassicCutoffs 偏移 0x20 的第二
     门槛在 AAMS 中**未实现**——局部截断只有每节点一个 λ_hi。
   - `[疑]` `ABA_PAMS_ENHANCEDSHIFTVALUE` 的 min 语义写成 `min(v, dVar9())`，而
     dVar9 含旧 globalShift（通常 0）；逆向原文是"与 dVar9 取较小者"，此处变量对应
     关系是作者的解读。

### 3.4 树构建：`ams/tree_builder.cpp`（+ `tree_builder.hpp`）

1. **文件与函数**：`extractGraph`（dof 级无向 CSR，列邻接∪行邻接归并去重、去自环）
   L30-74；`extractClassGraph`（原子类图）L79-107；`detectGroupedLayout` L113-131；
   `detectTwinAtoms` L160-686；`buildAbaqusTree` L691-1000。
2. **PAMS 环节**：METIS ORDERING（在网格节点图上 NodeND）+ BUILD TREE AFTER METIS +
   SYMBOLIC FACTOR + 聚合 + SeparatorTree 组装。
3. **实际规则**：
   - **原子检测三选一**（L706-775）：`dofsPerNode>1` → 强制连续分组（须 n 整除且组内
     耦合覆盖率 ≥99%，失败抛错）；`dofsPerNode==1` → 逐 DOF；`0`（默认）→ 先
     twin-clique 代数原子检测（`AAMS_NO_TWIN` 可关），未认定则退回 dp=3 连续布局
     （须 n%3==0 且覆盖率达标），再退 dp=1。
   - **twin-clique 判据**（L133-686）：原子类 = 外部邻域一致的顶点类
     （N(u)\C == N(v)\C，不要求类内两两耦合）。四阶段：
     - 阶段 0（L276-307）：Zobrist XOR 邻域指纹桶捕"完全同邻域的非邻接 dof"
       （组内耦合被导出全丢的组），逐对 `sameAdj` 精确复核。
     - 阶段 1（L309-415）：近孪生边测试（对称差 `|N(u)ΔN(v)| ≤ limMerge=13` 且交集
       `≥ min(deg)−(cmax−1)`）+ 并查集；分量规模 2..cmax=6 且外部邻域对称差
       `≤ limVerify=16` 才认定类（`verifyClass`），失败拆散为单例。
     - 阶段 2（L417-516）：游离 dof 挂靠——候选类来自距离 1（邻居已入类）、距离 2
       （邻居的邻居已入类）、外部指纹桶三路；按外部对称差升序逐一 `verifyClass` 尝试。
     - 阶段 3（L518-575）：剩余单例两两比对（对称差 ≤ limVerify）并查集聚类 + verify。
     - 均匀性（L577-616）：单例 ≤1% 才认定 `info.ok`；全类等宽且无单例 → `uniform`。
   - **METIS**：`METIS_NodeND` 在类图上跑，`METIS_OPTION_SEED = opt.metisSeed`
     （默认 42，tree_builder.hpp:21）；混合类宽时传顶点权重 `vwgt=classSize`
     （L787-793）。DOF 排列 = 节点新序按类展开，类成员升序连续放置（L803-831）。
   - **符号分析在原子层做**：`An = Rᵀ A R`（类内 dof 块求和的三重矩阵，L843-864），
     注释解释：在 dof 层做会被导出丢值拆开三重奏；超节点块大小全为类宽倍数，与
     Abaqus stf 块分布（cant_20: 3:6739/6:1033/9:70/12:48/18:5/24:3）一致 [注释R/标定]。
   - **基础超节点**：`buildBlockForest(sa, max(1, maxBlockDofs/nodeUnit))`
     （L875-876），节点块区间经 `nodeOff` 映射为 dof 区间（L879-887）。
   - **聚合**：`aggregateAbaqusStyle`（见 3.7）。
   - **森林→单根**：多根合成一个 indices 为空的超根（L946-957）；
     `superRootDofs>0` 仅为授权开关（L916-920）。
   - **perm**：后序节点 indices 顺接即 `perm[new]=old`（L960-970）。
   - 自检（`AMLS_DUMP_TREE` 门控）：K 的每条跨块边两端块必须祖先可比（L972-997）。
4. **注释声称依据**：hpp L6-8 引 REA版AMLS设计文档的 Abaqus 链路
   （GenerateOrder→BuildTreeAfterMetis→CreateFundamentalSuperNodes→Collapse2/
   AggregateLeaves→ComputeSubTreesNew）；dp=3 的依据是 stf 块分布标定（cant_10/
   cant_20）；twin-clique 的 limMerge=13/limVerify=16 注释明说来自 **cant_31 全边实测
   delta_probe 标尺**（L164-173）[注释设计]。
5. **可调参数**：`--dofs-per-node`（0/1/N）、`--max-block-dofs`（4096）、
   `--collapse-dofs`（120）、`--leaf-aggr-dofs`（20）、`--min-block-dofs`（80，
   注意：**目前未被聚合逻辑消费**，见 3.7 疑点）、metisSeed=42（仅 hpp 默认，无 CLI）。
   环境变量 `AAMS_NO_TWIN`、`AMLS_DUMP_TREE`。
6. **疑点**：
   - `[疑]` twin-clique 整套（阈值 13/16、cmax=6、覆盖率 99%、单例 ≤1%）均为 cant_31
     实测调参，与 PAMS 二进制无对应关系——这是"用图论复刻 stf 块分布"的作者设计。
   - `[疑]` `minBlockDofs=80`（MIN_SN_SIZE）在 `AggregationParams` 里赋值
     （tree_builder.cpp:899）但 `aggregateAbaqusStyle` 从不读它（aggregation.cpp 全文
     无 p.minBlockDofs）——聚合目标下限实际未实现。

### 3.5 符号分析：`partition/symbolic_analyzer.cpp`

1. **文件与函数**：`analyzeStructureOnly` L104-189（默认路径）；`analyzeWithEigen`
   L28-63（`AAMS_SYM_EIGEN` 回退）；`extractFactorMeta` L193-243；
   `analyzeSymmetrized` L245-299；`buildPermutedLower` L66-94。
2. **PAMS 环节**：SYMBOLIC FACTOR（etree + 填充列计数，供超节点识别）。
3. **实际算法**：
   - etree 用 CSparse cs_etree 算法（上三角转置列扫描 + ancestor 压缩，L119-138），
     注释称与 LDLᵀ 因子 min-row 父列对拍逐列一致。
   - columnCount 用 `SimplicialLDLT::analyzePattern`（NaturalOrdering，**只分析不
     分解**）取 L 的列计数 `outerIndexPtr[j+1]−outerIndexPtr[j] + 1`（+1 补隐式单位
     对角，L140-154）。`AAMS_SYM_EIGEN` 回退完整数值分解路径（必须 factorize 才有
     innerIndexPtr，注释记录过"未初始化内存→etree 全根"的事故，L43-56）。
     `AAMS_SYM_DIFF` 同时跑两路对比打印（L260-289）。
   - 连通分量根：parent 链并查集收缩（L161-187）。
4. **注释声称依据**：设计文档 §4.3/§4.4（hpp 头）；性能动机（cant_31 节点级 3.4s→0.1s）
   为作者优化。
5. **可调参数**：env `AAMS_SYM_EIGEN`、`AAMS_SYM_DIFF`、`AAMS_PROFILE`。
6. **疑点**：无算法级疑点；注意输入是**原子层** An（见 3.4），etree 列 = 原子类。

### 3.6 超节点分组：`partition/supernode_builder.cpp`

1. **文件与函数**：`findExactRanges` L21-49；`splitContiguous` L52-70；
   `buildBlockForest` L74-220。
2. **PAMS 环节**：CreateFundamentalSuperNodes（exact 基础超节点）。
3. **实际规则**：
   - 列 j 与 j+1 同块 iff：`parentColumn[j] == j+1` **且**
     `columnCount[j] == columnCount[j+1]`（**等号**）**且**
     `childCount[j+1] ≤ 1`（fundamental 风格，不跨标量树分支）（L34-41）。
   - 超大 exact 块按连续列硬拆成 ≤ maxBlockDofs 的段（L52-70）。
   - 块父 = 从 begin 列沿 etree 父链向上走，第一个块外父列所在块（L96-116）；
     后序重编号使祖先 id > 后代 id（L128-178）。
   - 校验：DOF 全覆盖互斥、块 ≤ maxBlockDofs、**每条原始消去边两端块祖先可比**
     （L179-218，硬约束，违反抛异常）。
4. **注释声称依据**：hpp 注释引设计文档 §4.3/§4.5。
5. **可调参数**：maxBlockDofs（经 3.4 的 nodeUnit 换算）。
6. **疑点**：
   - `[疑]` hpp L11 注释写 "columnCount(j)=columnCount(j+1)+1"，代码却是**相等**
     比较（cpp L38-39）——注释与代码不一致（代码是对的：同超节点列填充结构相同）。

### 3.7 树聚合：`ams/aggregation.cpp`（+ `aggregation.hpp`）

1. **文件与函数**：`aggregateAbaqusStyle` L127-245；`toBlocks` L51-123；
   `aggregationStats` L247-269。
2. **PAMS 环节**：Abaqus Collapse2 / AggregateLeaves / 大小截断（把细碎块聚合成
   实用子结构）。
3. **实际规则**：
   - **Pass 1 AggregateLeaves**（L134-183，迭代到不动点，guard 10000）：对"全部子都是
     叶"的节点 P，若所有叶区间**紧贴** P（`child.dofEnd == P.dofBegin`，L163）且
     `P.size + Σchild.size ≤ leafAggrMaxDofs(20)` 且 `≤ maxBlockDofs(4096)` 且
     `leafAggrMaxDofs > 0`，则吸收全部叶（P 区间向下扩展、children 清空变叶）。
   - **Pass 2 Collapse2**（L185-229，`collapseMode != 0`，迭代到不动点）：对"恰 1 子"
     节点 X，若子区间紧贴（L207）且 `X.size + child.size ≤ collapseMaxDofs(120)` 且
     `≤ maxBlockDofs`，吸收子、收养孙。
   - 收尾：后序重编号、全覆盖/无重复校验、`块 ≤ maxBlockDofs` 违反抛错（L239-244）。
4. **注释声称依据**：hpp L5-9 引 `docs/REA版AMLS设计_树构造与Abaqus一致.md §1.2`，
   常量命名 LEAF_SN_LIMIT(0x78)=120、LEAF_AGGR_LIMIT(0x14)=20、UPPER_CUTOFF
   (0x1000)=4096、MIN_SN_SIZE(0x50)=80 标为 Abaqus 值 [注释R]；**连续性约束
   （子区间紧贴父区间）注释自认是实现层的区间的连续表示所需**（L152-156、L204-207）
   [注释设计]。
5. **可调参数**：`collapseMode`（0=不折叠）、`aggregateLeaves`、上述三上限。
6. **疑点**：
   - `[疑]` 逆向侧并无"区间紧贴"约束的证据——Abaqus 树节点按消去树父子合并时无需
     DOF 区间连续；这是 AAMS 用连续区间表示节点的副作用，**会系统性少聚合**（不连续
     的可合并对被跳过）。
   - `[疑]` `minBlockDofs` 从未消费（见 3.4 疑点）；`collapseL2R` 在 hpp 有声明
     （aggregation.hpp:25）但无实现。
   - `[疑]` 120/20/4096 三个数值能否与 Abaqus 运行期真实上限对上，目前只有 stf 块分布
     间接标定，无直接反编译常量证据（据 README/文档口径）。

### 3.8 原始子块抽取：`ams/original_blocks.cpp`（+ `.hpp`）

1. **文件与函数**：构造函数（DFS tin/tout + extract_ 双扫）L38-136；`extract_` L138-430。
2. **PAMS 环节**：GenerateOperators（K/M 算子的树块视图，供消去与缩聚只读）。
3. **实际规则**：
   - 对重排后 K、M **各自独立**抽取（不做 PKU 的 AaddZeroB 模式统一，hpp L6-7）：
     对角块 diagK/diagM(i)（n_i×n_i）与耦合块 subK/subM(i,a)（n_i×n_a，i 后代、
     a 祖先）。无结构耦合的 (i,a) 不建槽（findSubK/M 返回 nullptr）。
   - 祖先判定 O(1)：DFS 进出区间 `tin[a]<tin[d] && tout[d]<tout[a]`（hpp L61-64）。
   - 不可比节点对出现耦合 → `std::invalid_argument`（结构非法，hpp L16-17；
     cpp L195、L309 两处检查）。
   - pass1 计数 reserve + pass2 填充，两遍可按节点列区间并行（cpp L151、L215、L421）。
4. **注释声称依据**：hpp L2 "PKU separate_tree 的 blockK_/blockM_ 语义"（移植）。
5. **可调参数**：无。
6. **疑点**：无。

### 3.9 高斯消去模块（Ψ/缩聚）：`ams/gauss_module.cpp`（+ `.hpp`）

1. **文件与函数**：`initialize` L101-189；`planColumns_` L191-324；
   `computeConstraint` L326-379；`accumulateReducedStiffness` L381-523；
   `computeMtemp` L525-573；`accumulateReducedMass` L575-735；`parallelAncLoop`
   L26-33（**现为串行**）。
2. **PAMS 环节**：Reduction Phase 的约束模态（StaticSubGenDriver SetDiagonal(1)+
   BackwardPass 的对应物）与静力缩聚（CondensedLhs/CondensedRhs）。
3. **实际公式**（全部 [代码]）：
   - 槽位：每节点 2 个对角槽 + 每对 (节点,祖先) 4 个槽（K 耦合、M 耦合、Ψ、M_temp）
     （L108-157），约化块键做 (min,max) 规约（L37-42）。
   - **列布局自底向上规划**（L191-324）：对角恒满列；对节点 j 与祖先 k：
     - K 耦合布局 = 原始 K(j,k) 实际非零列 ∪ 各孩子的 RK(c,k) 存储列，满即止
       （L215-243）；
     - M 耦合布局 = 原始 M(j,k) 列 ∪ 各孩子的 (RM∪RK)(c,k) 存储列（L244-275）。
     层级并行（8 线程，L295-322）。
   - **Ψ**（L326-379）：`lu = dense(K̂_ii)`，`dsytrf`（Bunch–Kaufman 对称不定分解）
     ；对每个祖先 j：`Ψ_ij = opsColSolve(K̂⁻¹·K̃_ij)` 后整体乘 −1
     （`psi->dense().array() *= -1.0`，L376）。K̂ 阶数为 0 时走零阶路径
     （initializeConstraintFromRhs）。
   - **K 缩聚**（L381-523）：对 j≤k ∈ anc(i)：`K̃_jk += Ψ_ijᵀ·K̃_ik`。
     默认走"共享右端 + 后缀视图"批量路径（`opsTransBuildRightEnd` 一次拼全部
     K̃(i,·) 有效列，`opsColAccBatchTransSuffix` 对每个 j 更新其后缀 k≥j，L447-522）；
     `AAMS_TRANS_FULL=1` 启用全积路径（实测负优化，注释 L396-399，默认关）；
     `AAMS_NO_TRANS_SUFFIX` 退回逐对。目标块短锁（per-entry mutex）内 ensure+散加。
   - **M_temp**（L525-573）：布局 = M̃_ij 有效列 ∪ Ψ_ij 有效列（并集，L559），数值
     `M_temp_ij = M̃_ij + M̃_ii·Ψ_ij`（`opsColAcc(M̃_ii, transB=false, Ψ, M_temp)`，
     L564-570）。
   - **M 缩聚**（L575-735）：对 j≤k：`M̃_jk += Ψ_ijᵀ·M̃_ik + M_temp_ijᵀ·Ψ_ik`
     （两个共享右端 re1=re(M̃(i,·)), re2=re(Ψ(i,·))，L592-713）。
   - 约化块懒数值化：首次消费时从原始稀疏子块注入或零初始化（`ensureReduced_`，
     L69-99）；原始矩阵永不写。
4. **注释声称依据**：hpp L1-20 "移植自 third_party/amlsPKU gauss_elimination 的列压缩
   路径"；四 stage 语义与 PKU 一致；与 PAMS 的对应（约束模态/静力缩聚）写在
   pams_driver.hpp L14-15。
5. **可调参数**：env `AAMS_TRANS_FULL`、`AAMS_NO_TRANS_SUFFIX`、
   `AAMS_COLCOMP_VALIDATE`（深校验）、`AAMS_RED_CLOSE_LOG`（盘点 dense vs 列压缩内存
   比例，L167-187）。
6. **疑点**：
   - `[疑]` Ψ 用 **dsytrf（对称不定）**而非 Cholesky——PKU 决策的沿用（hpp 注释
     "宿主统一稠密 dsytrf 决策"，temp_block_manager.hpp:16-17）；与 Abaqus 局部路径
     sygst→sytrd→stev 的 Cholesky 约化语义不同（数值上等价但主元策略不同）。
   - `[疑]` m-循环并行实验已回退为串行（L23-33 注释给出实测 33s vs 16s）——属于
     性能补丁痕迹，逻辑无影响。

### 3.10 临时块管理（μ 传播）：`ams/temp_block_manager.cpp`（+ `.hpp`）

1. **文件与函数**：`initialize` L10-53；`createColComp_` L97-186；`updateColComp_`
   L188-383；`rightMultiplyColComp_` L385-440；`release` L483-586。
2. **PAMS 环节**：Reduction 中子空间缩聚（对应 pme 的 k_updext/m_updext/
   k_stackext/m_stackext 段的列压缩实现）。
3. **实际公式**：
   - **create**（L97-186）：对每个祖先 j：
     `μ_{i,j} = Φ_iᵀ · M_temp_{i,j}`（稠密左端转置 × 列压缩右端，
     `opsColAcc(Φ, true, M_temp, μ)`，L177-181）。μ 行数 = m_i（Φ 列数）。
     布局 = M_temp 有效列 ∪ `K̃(x,j)` 预留列（x = j 通往 i 的父链直接孩子；"预留列
     定理"保证后续 update 的 Ψ_{x,j} 有效列可写，L133-153）。
     `remainingUpdates = depth(i) − depth(j) − 1`（L130、L182）。
     节点 0 模态时 μ 为 0×n_j 逻辑零块（L163-170）。
   - **update**（L188-383）：对全部 d∈desc(i)、a∈anc(i)：
     `μ_{d,a} += μ_{d,i} · Ψ_{i,a}`。前置：左块 (d,i) 全部 `remainingUpdates==0`
     （只读终态，L193-219，全或无语义）。descendants 按 worker 取模分段并行，
     `nthr = (nd<32 ? 1 : min(8, nd/16))`（L351）；同组 d 堆叠成一次批量
     `opsColAccBatchStacked`（L332，摊薄 gemm 固定开销）。0 行左块仅倒计数
     （L249-287）。写完 `remainingUpdates -= 1`。
   - **rightMultiply**（L385-440）：`S_{d,i} = μ_{d,i}·Φ_i`（列压缩×稠密=稠密，
     `opsColDenseProd`，L428），提交 `massSaver.set(d,i,S)`。
   - **release**（L483-586）：非根节点在 NodeGate 保护下释放 (d,node) 块（要求
     update/rightMultiply 已完成，L506-515）；根节点触发**整树释放**（原子状态机 +
     全部门控，L526-585）。
4. **注释声称依据**：hpp L1-22 "移植自 PKU compress_matrix/temp_block_manager"；列
   出 4 条与 PKU 的有意偏离（只列压缩路径、方向键不规约、任务登记上移、根整树释放）。
5. **可调参数**：env `AAMS_CUPDATE_LOG`、`AAMS_PROFILE`（[mtask] >20ms 打点）。
6. **疑点**：`[疑]` `remainingUpdates = depth(i) − depth(j) − 1` 隐含 μ_{i,j} 要经过
   i,j 之间每个中间节点各传播一次——这是多跳 Ψ 链展开的实现语义（与 PKU 一致），
   与 PAMS 的 `k_stackext` 栈式传播是否逐步等价未见对拍。

### 3.11 特征对与子空间质量存储

**`ams/eigen_pair_saver.hpp`**（188 行，无 cpp）
1. 函数：`setEigenPair` L54-86；`getEigenPairView` L89-100；`release` L103-114；
   `assembleSubspaceStiffness` L130-163。
2. PAMS 环节：局部模态缓存 + 子空间刚度 K_r 组装。
3. 实际规则：每槽 CAS 状态机（Empty→Setting→Ready→Released）单次发布；
   `assembleSubspaceStiffness` 把各节点 λ **顺序铺到 p×p 稠密阵对角线**，非对角恒 0
   ——约定 `ΦᵀK̃Φ = Λ`（L154-162），无运行时校验该约定。
4. 注释声称依据：移植自 PKU eigen_pair_saver。
5. 参数：`initialize(nodeCount, allowZeroEigenPairs=true)`（pams_driver.cpp:240）。
6. 疑点：`[疑]` "非对角恒 0" 是理论性质（完全消去后跨节点 K 耦合在动态模态基下为零），
   代码不验证；若 Ψ/缩聚有数值问题，此处会静默吸收误差。

**`ams/subspace_mass_saver.hpp`**（155 行）
1. 函数：`initialize` L32-49；`set` L52-72；`assembleSubspaceMass` L82-137。
2. PAMS 环节：子空间质量 M_r 组装。
3. 实际规则：合法 key = 树内全部 (后代,祖先) 对，块数须精确等于预期数（L109-114）；
   组装时 **对角恒填 1.0**（约定局部特征对 M-正交，L117），非对角写 `S_{d,a}` 并
   转置对称补全（L129-134）。形状必须 = (m_d, m_a)。
4. 注释声称依据：移植自 PKU subspace_mass_matrix_saver。
5. 疑点：无（对角=1 由 dsygvx 的 ZᵀBZ=I 归一保证，自洽）。

### 3.12 任务执行器与调度：`ams/node_task_executor.cpp`（+ `.hpp` 含 ThreadPool）

1. **文件与函数**：依赖位表 `kDagDepMask`/`kDagSuccMask` L31-62；
   `intervalGuaranteedEmpty` L132-151；`runSolveLocalEigenPair` L154-304；
   11 个任务入口 L306-399；`execDagTask` L403-519；`runNodeParallelDag` L521-547；
   `execNodeTask` L549-582；`runNodeOrder` L584-648；ThreadPool（hpp）L59-192。
2. **PAMS 环节**：Reduction Phase 并行调度（对应 times 表 substr_* 的任务化）+
   局部特征问题求解。
3. **实际规则**：
   - **双层调度**：节点级 nodePool（`round(T/1.5)` 线程，优先级 = 深度，越靠根越
     先）——叶子先入队、节点 11 任务全完成后按 `unfinishedChildren` 计数级联父节点
     （L564-574）；节点内 branchPool（T 线程）跑 11 任务静态 DAG：
     SolveLocalEigenPair、GaussConstraint 无前置；GaussKAccum/GaussMTemp/
     CompressUpdate ← GaussConstraint；GaussMAccum ← GaussMTemp；CompressLeft ←
     SolveLocalEigenPair+GaussMTemp；CompressRight ← SolveLocalEigenPair；
     GaussReleaseMtemp ← CompressLeft+GaussMAccum；GaussReleaseReducedDiag ←
     SolveLocalEigenPair+GaussMAccum；ReleaseTempBlock ← CompressRight+CompressUpdate
     （L31-52）。任务幂等（AlreadyDone 跳过），全局首失败短路。
   - **局部特征**（L154-304）：叶=OriginalBlocks 原始对角块转稠密；内部=约化对角块
     **副本**（dsygvx 破坏入参）。截断：`solveInterval(K, M, −1e300, λ_hi(节点))`
     （λ ≤ λ_hi，闭区间）；Gershgorin 预判
     `min_i(K_ii−Σ_{j≠i}|K_ij|) / max_i(M_ii+Σ_{j≠i}|M_ij|) > λ_hi ⇒ 区间必空`
     （L132-151）→ 直接 `solveIndex(1, min(minExtractOrder, n))` 保 1 阶；
     区间空回退同理（重装载 K/M 再解，L252-260）。`minExtractOrder` 默认 1
     （hpp L306）。
   - **借线程预算**（L424-450）：worker 刷新 `opsTlsThreads = 池并发/在飞任务数`；
     ThreadPool::acquireLend 门控——**运行+排队 > 池/4 直接拒绝**（返回 1=串行，
     hpp L123-150）；仅近空闲时出借线程给大 gemm。
   - 兜底整树释放（L639-640）；时间线转储 `AAMS_TASK_TIMELINE`（L683-706）。
4. **注释声称依据**：hpp L2-4 移植自 PKU；λ_hi 逐节点注明 ApplyClassicCutoffs 语义
   （hpp L298-302）；minExtractOrder 的理由写为"分隔节点 0 模态会断 μ 链产生成对
   伪模态"（hpp L303-306）[注释设计]。
5. **可调参数**：env `AAMS_TASK_TIMELINE`、`AMLS_DUMP_REDUCED_NODES`、
   `AMLS_DEBUG_KEPT`、`AAMS_PROFILE`。
6. **疑点**：
   - `[疑]` Gershgorin 空区间预判是作者设计的数学剪枝（并非逆向所得）；其正确性依赖
     M 正定与 Gershgorin 下界，`minShift ≤ 0` 或 `maxRowSumB ≤ 0` 时退回常规路径
     （L149），逻辑保守，但 `minShift/maxRowSumB > hi` 的判定对近奇异 M 的鲁棒性
     未验证。
   - `[疑]` "区间空保 1 阶" 与 Abaqus 行为的关系是经验补丁（README 自述"区间空回退
     保 1 阶"）；Abaqus 是否允许 0 模态超节点未见逆向结论。

### 3.13 蒸馏求解器：`ams/distill_solver.cpp`（+ `.hpp`）

1. **文件与函数**：`mOrthoNormalize` L122-179；`distillRitz` L183-434；`extractSub`
   L101-117。
2. **PAMS 环节**：Reduced Eigensolution Phase
   （`pme_SmpReducedEigenSolver`：SmpDistillation → OneSubspaceIterationWithRigidBodyModes
   → RitzProjectionOnV1(K/M) → 稠密 Ritz → TruncateEigenSolution 的稠密适配）。
3. **实际公式**：
   - 阈值：`dVar9 = 4π²·fmax² + shift`；`λ2 = cutoff2²·dVar9`（蒸馏）；
     `λ3 = cutoff3²·dVar9`（初始子空间）；`lamKeep = min(λ2, λ3)`（L195-209）。
   - **过滤**（L208-243）：`ρ_i = K_r(i,i)/M_r(i,i)`（对角 Rayleigh 商，K_r 对角阵故
     精确）；保留 `ρ_i ≤ lamKeep` 的列；不足 `cap = min(subspaceMax(3000), p)` 时按
     ρ **升序从剩余里补足**到 cap（L224-233）。
   - **一次子空间迭代**（L255-330，`--no-subspace-iter` 关）：`Y = (K2−σM2)⁻¹M2`，
     σ = shift（默认 0）。分解次序：dpotrf（SPD）→ 失败则 dsytrf（Bunch–Kaufman，
     仅 attempt 0）→ 仍失败 shift escalation：`σ = 1e-10·max(1,|λ2|)`，之后每次
     `σ *= 100`，最多 6 次（L266-309）。`Y ← Y·L⁻ᵀ` 做 M2-正交归一（dpotrf+
     dtrsm，L122-140）；秩亏回退 dsyevd 丢 `w ≤ 1e-12·wmax` 方向（L141-179）。
   - **Ritz**（L334-373）：`K̂ = YᵀK2Y`（M̂≈I），dsyevr 区间 `(bandLo, bandHi]`
     （值区间 'V'），`V = Y·Z(:,1:m)` 只回乘频段列。
   - 无迭代路径：直接 dsygvd 解 (K2, M2) 全谱（L374-401）。
   - **截断**（L403-417）：保留 `λ > bandLo && λ ≤ bandHi`（**半开区间**）；
     再按 `nev`、`extractOrder` 截（L408-409）。
   - 收尾：再一遍 M2-正交归一（L425-427）；嵌回全 p 维，被剔除列补零（L429-433）。
4. **注释声称依据**：hpp L4-10 给出 pme_core_pseudocode 的 Solve@99398 /
   SolveSubtreeEigenProblem@99859（σ=阈值/1000 缩放语义）/ TruncateEigenSolution@100516
   （0x280 频段下界 + 0x2c0 nev）；补足上限 3000 引 [0xa0]。
5. **可调参数**：cutoff2/cutoff3/shift/subspaceIteration/subspaceMax(3000)/
   extractOrder(=nev)/blasThreads；env `AMLS_DUMP_DISTILL`、`AAMS_PROFILE`。
6. **疑点**：
   - `[疑]` "按最低 ρ 补足到 3000"是 README 自认的适配补丁（"纯阈值过滤会把起始
     子空间削得过穷"）；Abaqus 的迭代子空间构成（蒸馏保留 ∩ 规模上限？还是别的）
     无逆向函数体证据（逆向文档 §5 也列 `SmpDistillation` 函数体为待深挖项）。
   - `[疑]` σ 默认 = shift = 0，即子空间迭代实际解 `(K2)⁻¹M2`——对悬臂这类无刚体
     模态问题 OK；Abaqus 的 OneSubspaceIterationWithRigidBodyModes 是否带真实 shift
     未知。
   - `[疑]` hpp 默认 cutoff2=cutoff3=1.0（hpp L29-30）与 CLI 默认 1.7/1.1 不同——
     实际运行时总是被 par 覆盖，但单独调用 distillRitz 时语义不一致。
   - `[疑]` 蒸馏是**对整体缩减笔一次性蒸馏**，而注释自认 Abaqus 是"按子树分组蒸馏"
     （pams_driver.hpp:66-68）——结构性偏离已声明。

### 3.14 列压缩块运算：`linalg/colcomp_mat.cpp` + `linalg/col_ops.cpp`

1. **文件与函数**（colcomp_mat）：`setLayout` L36-68；`initializeFromSparse` L70-106；
   `initializeConstraintFromRhs` L131-153；`initializeMtempFromInputs` L155-192；
   `initializeMuFromInputs` L194-274；`inflate` L122-129。
   （col_ops）：`sytrfFactor` L120-137 / `sytrsSolve` L139-147；`opsColSolve` L251-284；
   `opsColAccGemv` L286-487；`opsColAccBatch` L489+；`opsColAccBatchStacked` L617+；
   `opsColAccBatchTrans` L853+；`opsTransBuildRightEnd` L990+；
   `opsColAccBatchTransSuffix` L1023+；`opsColAccFullProductTrans` L1219+；
   `opsColDenseProd` L1551+。
2. **PAMS 环节**：无直接对应——这是块级数据结构/BLAS 内核层（PAMS 内部对应的
   k_clique/k_updext 等阶段在本层之上）。
3. **实际规则**：
   - ColCompMat：逻辑形状 rows×totalCols 固定；`state_[s] = ±(原始列号+1)`
     （正=有效列，负=预留占位列，数值恒零）；`dense_` 为 rows×validCols 紧凑缓冲；
     生命周期 Unplanned→Layout→Numeric→Released 单向（hpp L4-13）。满列布局退化为
     恒等映射（storageCol O(1)）。
   - M_temp 布局 = mass 有效列 ∪ psi 有效列（归并，L170-180）；μ 布局 = mtemp 有效列
     ∪ 预留列状态解码列（归并 + 升序校验，L227-261）。
   - opsColSolve：X 布局 = D 有效列，单次多右端 dsytrs（存储列连续，L269-281）。
   - opsColAccGemv：`A += op(B)·C` 逐列 gemv 流式散加；C 有效列 ≥8 且
     `rowsAcc×validCols(B) ≥ 4096` 时切 32 列分块 gemm（L369-380）；`AAMS_NO_FUSED=1`
     强制逐列。
   - 批量转置/堆叠内核：把 |anc|² 次小乘法摊成"一次 gather + 一次 dgemm + 逐目标持锁
     散加"；B 占位行的乘积行被丢弃（与逐对语义一致）。
   - opsColDenseProd：A 满列激活时零拷贝单次 gemm，否则 gather 后乘；预留零列不参与。
4. **注释声称依据**：移植自 PKU utils/col_ops、utils/amls_block；校验深度
   （O(validCols) 全列扫描）注释记录了"4.58M 次热调用占 REDUCTION 最大单项开销"
   的优化史（col_ops.cpp L151-154）。
5. **可调参数**：env `AAMS_NO_FUSED`、`AAMS_COLCOMP_VALIDATE`、`AAMS_PROFILE`
   （colAcc flops/GB 统计）。
6. **疑点**：无算法级；注意批量内核容许"gemm 分块带来的末位 ulp 差异"（hpp 注释），
   逐位对拍时需关闭批量路径。

### 3.15 稠密特征内核：`linalg/dense_eigensolver.cpp`

1. **函数**：`solveAll`（dsygvd 全谱）L31-61；`solveInterval`（dsygvx 值区间 'V'，
   闭区间 [vl,vu]，IL=1/IU=n）L64-125；`solveIndex`（dsygvx 索引区间 'I'）L128-190。
2. **PAMS 环节**：局部特征问题（对应 times `substr_sygst/sytrd/stev/ormtr/trsm` 的
   替代实现——**一条 dsygvx 融合调用**，非 Abaqus 的四步 LAPACK 链）。
3. **实际规则**：itype=1（Ax=λBx，B 正定），uplo='L'，abstol=0；dsygvx 归一化保证
   `ZᵀBZ = I`（这是 M_r 对角=1 约定和恢复阶段 M 归一恒等式的根基）。注释记录：
   值区间必须配 IL=1/IU=n（否则 info=92，L76-78）。
4. **疑点**：`[疑]` README 已知差距条目：Abaqus 的局部特征是 sygst→sytrd→stev→ormtr
   （带 ormtr+trsm 回代），AAMS 用 dsygvx 一步到位——区间截断行为（如重根处理、
   abstol=0 的精度）与 Abaqus 不逐位一致。

### 3.16 分割树容器与杂项

- `ams/separator_tree.hpp/.cpp`：三角色（Leaf/Separator/Root）、postOrder（后序，
  祖先 id>后代）、ancestors（父→根，不含自身）、descendants、root、validate。
  纯容器，无算法疑点。
- `linalg/gemm_cols.hpp`（234 行）：`dgemmColsRaw` 借线程 gemm 封装 + GemmColsStats
  （本文未逐行读，仅按调用点语义收录）。
- `core/trace.hpp`、`core/logging.hpp`、`io/matrix_market.cpp`：辅助设施。

---

## 4. 疑点清单（供 v2 差异比对优先核对）

| # | 位置 | 内容 | 性质 |
|---|---|---|---|
| S1 | `solver_parameters.hpp:62-66` + 全工程 grep | `omegaInterfaceSq`（(0.6·cutoff1)²·dVar9 第二截断）**定义但零消费** | 功能缺口：逆向确认的双截断只实现了一半 |
| S2 | `pams_driver.cpp:271` | `levelFromLeaf = maxDepth − rootDepth` 仅平衡树成立；非平衡树增强截断作用层判错 | 公式近似（可能是 bug） |
| S3 | `pams_driver.cpp:273-274` | ωlast² 只发根节点；逆向 §2.3 语义是"父链被标记→后代改用 0x80"（方向相反） | 语义简化 |
| S4 | `tree_builder.cpp:171-172,163` | twin-clique 阈值 limMerge=13 / limVerify=16 / cmax=6 全部来自 cant_31 实测标尺 | 猜/调参，无逆向依据 |
| S5 | `aggregation.cpp:163,207` | 聚合要求子块区间"紧贴"父块——Abaqus 无此约束，属 AAMS 连续区间表示的副作用，系统性少聚合 | 作者设计 |
| S6 | `aggregation.cpp` 全文 + `tree_builder.cpp:899` | `minBlockDofs=80`（MIN_SN_SIZE）从未被消费 | 死参数 |
| S7 | `node_task_executor.cpp:132-151` | Gershgorin 空区间预判：作者设计的剪枝，非逆向所得 | 作者设计 |
| S8 | `node_task_executor.hpp:303-306` + `:244-260` | 区间空回退保 minExtractOrder=1 阶：PKU/经验补丁（防 μ 链断裂伪模态），Abaqus 行为未知 | 经验补丁 |
| S9 | `distill_solver.cpp:224-233` | 蒸馏过滤后按最低 ρ 补足到 subspaceMax=3000：README 自认适配补丁；Abaqus SmpDistillation 函数体逆向未挖（其文档 §5 待深挖项） | 适配补丁 |
| S10 | `distill_solver.cpp:406` vs `dense_eigensolver.cpp:76-79` | distill 截断为半开 `(bandLo,bandHi]`，direct 的 dsygvx 为闭区间 [vl,vu]——边界语义不一致 | 不一致 |
| S11 | `supernode_builder.hpp:11` vs `:38-39` | 注释 "columnCount(j)=columnCount(j+1)+1" 与代码等号比较不一致（代码正确） | 注释失真 |
| S12 | `gauss_module.cpp:340-346` | Ψ 求解用 dsytrf（Bunch–Kaufman）而非 Cholesky；Abaqus 局部链是 sygst（Cholesky 约化） | 有意偏离（PKU 沿用） |
| S13 | `dense_eigensolver.cpp` | 局部特征用单条 dsygvx 替代 Abaqus 的 sygst→sytrd→stev→ormtr→trsm 四步链 | 结构性偏离（README 已知） |
| S14 | `tree_builder.hpp:21` | METIS seed=42：任意选择，Abaqus 的排序种子/选项未知 | 猜 |
| S15 | `solver_parameters.hpp:76-80` | ABA_PAMS_ENHANCEDSHIFTVALUE 的 `min(v, dVar9())` 中 dVar9 含旧 shift，变量对应关系为作者解读 | 解读分歧 |
| S16 | `eigen_pair_saver.hpp:154-162` | K_r 非对角恒 0 的约定无运行时校验（依赖完全消去的理论性质） | 静默假设 |
| S17 | `aams_solve.cpp:109-110` | 显式给 `--shift/--last-cutoff/--enhanced*` 任一项即整体禁读全部环境变量（注释自认"简化"） | 简化 |

### "最可能是猜出来而非有逆向依据"的 Top 候选（供后续逆向验证优先级）

1. **twin-clique 原子检测全套阈值**（tree_builder.cpp:163-173）——自认 cant_31 实测调参；
   Abaqus 真实的网格节点收缩机制（是否真是"图上 twin 类"）未逆向。
2. **Collapse2/AggregateLeaves 的连续性约束与 120/20 常量**（aggregation.cpp:163,207；
   aggregation.hpp:20-21）——常量号称 Abaqus 值但证据链是 stf 块分布间接标定。
3. **蒸馏补足规则**（distill_solver.cpp:224-233）——补足到 3000 的"最低 ρ 补齐"
   是对 `[0xa0]=3000` 的自创用法；`SmpDistillation` 函数体逆向未挖。
4. **空区间保 1 阶 + Gershgorin 预判**（node_task_executor.cpp:132-151, 244-260）——
   纯经验/数学剪枝，Abaqus 侧语义未知。
5. **`levelFromLeaf = maxDepth − rootDepth` 与根层 ωlast 分发**（pams_driver.cpp:271-274）
   ——ApplyClassicCutoffs 的分发语义（父链标记传播）被简化成"只看根"，且 level 换算
   公式对非平衡树不成立。

---

## 附：与 aams/README.md 自述的差异核对

- README 称"ωif² = (0.6·cutoff1)²·dVar9（第二截断）"在参数表中出现——实际**无消费点**
  （见 S1），README 未说明这一点。
- README 称"隐藏参数（环境变量，与 Abaqus 同名同义）……显式给参时不再读环境变量"——
  代码属实（aams_solve.cpp:109-110），但"显式给一项禁全部"比描述更激进。
- README 称"nev 不改变提取数量"——direct 路径属实（先区间提取后截断）；
  distill 路径 `extractOrder=nev` 在 Ritz 后截断，同样是"先提取后截"，属实。
- README 称"根层截断 ωlast²"——代码只对 rootDepth==0 的根节点生效（S3）。
