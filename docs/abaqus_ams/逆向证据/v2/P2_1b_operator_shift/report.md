# P2.1b 全局移位 GLOBALSHIFT（β）的完整去向：K ← K + β·M 的注入点

证据目录：`docs/abaqus_ams/逆向证据/v2/P2_1b_operator_shift/`。
地址约定：PmeCore / StaCore 均为 `0x180000000 + RVA`；`SP` = `pme_SolverParameters`；`β` = `SP+0x60` = GLOBALSHIFT。
本报告回答 P2.4（Q8）与 P2.11（§6）共同留下的未决项：“GLOBALSHIFT 注入分解的具体任务点未定位”。

| 文件 | 内容 | 级别 |
|---|---|---|
| `g1_genops_c.c` | StaCore `std_PamsOperatorManager::GenerateOperators`(0x183917770) 反编译：装配 M/K、约束变换，无任何 shift | [RE] |
| `smp_ctor_tail.asm` | PmeCore `pme_SMPAmsEigenSolver::pme_SMPAmsEigenSolver`(0x18010c090) 尾部反汇编，含 `call [rax+0xc8]` | [ASM] |
| `scaledadd_asm.asm` | `pme_SolverSparseData::ScaledAdd`(0x18013ff30) 全体反汇编 | [ASM] |
| `vftable_dump.py` / `vftable_pme_SolverSparseData.txt` | 直接解析 DLL 得到的 `pme_SolverSparseData` 虚表（起点 0x180176aa8） | [ASM] |
| `exp/sblk_beta2.{ams,pms}`、`exp/sblk_gs0.{ams,pms}`、`exp/sblk_v1e4.{ams,pms}`、`exp/sblk_gs1e6.pms` + `exp/sblk_gs1e6_noverbose.ams` / `exp/sblk_v1e6_verbose.ams` | solid_blk 在 β=2 / 0 / 1e4 / 1e6 下的树级探针（带 verbose 的有逐超节点表） | [实测] |
| `exp/shift_runs_eigen.txt` | 四组特征值对照表 | [实测] |

## 1. 结论

1. **[ASM] 注入点 = `pme_SMPAmsEigenSolver` 构造函数**。顺序是：Light 构造 → Heavy 构造（符号阶段：建树、超节点、截断常量）→ **K ← K + β·M** → 各 Phase 构造。汇编（`smp_ctor_tail.asm`）：

   ```asm
   18010c1ce: movsd  xmm2, [rbp+0x60]        ; α = SP+0x60（β）
   18010c1d3: xorps  xmm0, xmm0
   18010c1d6: ucomisd xmm2, xmm0
   18010c1dc: je     18010c1ed               ; β == 0 → 跳过
   18010c1de: mov    rax, [rdi]              ; K 的虚表
   18010c1e1: mov    rdx, r14                ; M
   18010c1e4: mov    rcx, rdi                ; K
   18010c1e7: call   [rax+0xc8]
   ```

   Ghidra 伪代码只显示两个实参（`(**(code **)(*(longlong *)param_5 + 200))(param_5,param_6)`），第三个 double 实参在 xmm2 里，被伪代码省略——**读伪代码时不能据此判定“没有系数”**。

2. **[ASM] 虚表槽位 +0xc8 = `pme_SolverSparseData::ScaledAdd(const pme_SolverSparseData*, double)`**(0x18013ff30)。虚表起点 0x180176aa8（前一个 8 字节是 RTTI Complete Object Locator 0x18017dc60），相邻槽位：+0xb8 `Export(const char*)`、+0xc0 `Dump(const char*)`、+0xc8 `ScaledAdd`、+0xd0 `ScaledAddFile(const char*, double)`。交叉验证：StaCore `std_pamsDriver` 导出 `.stf` 用的正是 `vtable+0xb8`（`Export`），“solver order”转储用 `+0xc0`（`Dump`），与反编译中的两个调用槽一致。

3. **[ASM] `ScaledAdd` 语义 = 就地 `this += α·other`**（对称存储数据）：
   - `this+0x414`（非对称标志）非零 → 抛异常，消息 `"pme_SolverSparseData::ScaledAdd() not coded for unsymmetric data."`（源路径字符串 `G:\R422\BSF\SMAEqsEquationSolvers\SMAEqsPme.m\src\pme_SolverSparseData.cpp`，行号常量 0xa37=2615）；
   - 对角数组：对 `i ∈ [0, this+0x408)`（行数）执行 `this.diag[i] (this+0x428) += α·other.diag[i] (other+0x428)`；
   - `other->NumberOfNonzeros()`（虚表 +0x20）为 0 → 直接返回；
   - 两者非零元个数相同（`this+0x410`）→ 快路径：逐行、逐打包块，`other` 的值非零时 `this.val += α·other.val`（0x180140030–0x180140056）；
   - 非零元个数不同 → 归并路径（0x180140169 起）：按列号（`+0x440` 的 int 列号数组，行内范围由 `+0x448` 的 [起,止) 对给出）在 `this` 的同一行里向前查找同列号条目，找到且 `other` 值非零才累加；**`this` 里不存在的位置被静默跳过，不报错**。

4. **[RE] StaCore 侧不改 K**。`GenerateOperators` 依次装配 Mass(type 1) / VDamping(2) / SDamping(3) / Stiffness(0) 并做约束变换 `Tᵀ·op·T`，没有任何 shift；`.stf` 导出与后续的 `pme_SMPAmsEigenSolver` 构造都发生在 `std_pamsDriver` 里，导出在前。这解释了实测“`.stf` 对角与 K.mtx 逐位相同（max rel = 0.0）”——**导出的是纯 K，shift 是在交给 PmeCore 之后才加的**。

5. **[RE] β 在 StaCore 只做两件事**（`pams_pseudocode.txt:45335–45585`）：
   - 写入 `SP+0x60`（行 45546）；默认 **2.0**，`ABA_PAMS_GLOBALSHIFT` 覆盖；`local_25a4`（= `param_28`，保留 dof 数，写入 `SP+0xa4`）非零或 `param_31`（声学/耦合标志）为真时强制 0（行 45345–45349）。
   - 预先折进 λ 域截断常量：`dVar9 = (fmax·2π)² + β`（行 45566），`SP+0x78 = cutoff1²·dVar9`（行 45567）、`SP+0x98 = (cutoff1·FCA)²·dVar9`（行 45568；无声学 dof 时 `FCA=1`，等于 +0x78）、`SP+0x80 = last_cutoff²·dVar9`（行 45569；`last_cutoff` 已按 `dVar67 = (double)(int)dVar64` 取整，同一值写入 `SP+0x20`）、`SP+0x88 = (0.6·cutoff1·FCA)²·dVar9`（行 45570；与 C03、A1 的记录一致）；`SP+0x90 = min(dVar9, s)`，其中 `s` 默认 10.0，但当 `β==0 && local_254c==0` 时为 2.0（行 45571–45585；同一条件的字节标志写 `SP+0x02`——`ppVar37[2]` 按字节寻址——即 A2 表里的 +0x02 字节，P2.7 的 Light+2 由它复制而来）。
   - 存在声学 dof（`iVar17 = SP+0xac ≠ 0`，即 DOF 类型 ==10 的计数）时 cutoff1/2/3 与 0.6·cutoff1 再乘声学因子 `param_32`（`SP+0xb0`），行 45558–45565。`SP+0x20` 始终是 `(double)(int)last_cutoff`（`iVar47` 在声学分支的循环结束后被重新赋值为 `local_2538`），与声学无关。

6. **[RE] 收尾去移位**：`pme_AmsRedEigSolPhase::Execute`(0x1800a7390) 末尾 `if (SP+0x60 != 0) pme_EigenSolutionData::ShiftEigenvalues(−SP+0x60)`，随后打印 “Global Eigenvalues”（`P2_8_reduced_eigensolver/execute.c:120`）。`ShiftEigenvalues`(0x1800e6890) 对全部 `numEigen(this+0x408)` 个特征值（`this+0x418`）逐个加 δ。恢复阶段只动特征向量，与 shift 无关。

## 2. 由 1–6 推出的算法语义

约化全程在移位 pencil **(K̃, M) = (K + β·M, M)** 上做：

| 环节 | 实际操作的对象 | 结果所在的域 |
|---|---|---|
| k_clique / k_factor（左视 LDLᵀ）/ k_bwd_psi / k_updext / k_stackext | 全部是 K̃（超节点块从已被 `ScaledAdd` 改写的 FE 算子里抽取） | — |
| 局部特征问题 `dsygst(ITYPE=1, A=M, B=chol(K̃_ss+σM))` → θ | K̃ | 存入的 `EV[i] = |1/θ − σ|` 是 **ω = λ+β**（σ 是局部奇异移位，默认 0） |
| 截断判定（`FindSubstrCutoffValue` 的 cut、θ ≥ lo 过滤） | — | ω 域，阈值含 β，两边一致，等价于对真实 λ 截断 |
| 缩聚特征求解（P2.8）：λmax=(2πfmax)²+β、λmin、V1 列数、蒸馏截止 9·λmax、Ritz 区间上界 | K_r = diag(ω)、M_r | ω 域 |
| `ShiftEigenvalues(−β)` | — | 回到 λ 域 |
| RBM 判定（ω ≤ 4e-3） | — | ω 域：β>0 时刚体模态的 ω=β，不会被当成 RBM；RBM 管理器与局部奇异移位 σ 机制只在 β=0（Light+2）时真正起作用 |

**高层超节点的局部特征值随 β 变化**：非叶超节点的局部问题是 (K̃,M) 在子空间 range(Ψ) 上的 Rayleigh–Ritz，而 Ψ 的耦合块 ∝ K̃⁻¹，所以 ω = ρ(β) + β，ρ(β) 是无移位 pencil 在一个**依赖 β 的子空间**上的 Ritz 值。β 越大，静态完备项越小，ρ 越高。[INF]（由第 3 节实测反推，未逐项证明）

## 3. 实测旁证（solid_blk，S 档，3960 自由 dof，23 超节点，fmax=400 Hz，nev=20，走蒸馏路径）

| β | 逐超节点 nModes | global cutoff | low cutoff | approximate global modes | 蒸馏后 nModes(sps0/sps1/sps2) | V1 列数 | Ritz 解出 | λ₁ | 对 β=2 最大偏差 |
|---|---|---|---|---|---|---|---|---|---|
| 2（默认） | 23 行全同 | 400.000 Hz | 1.200 Hz | 61 | 1438/1605/198 | 91 | 46 | 4108.205 | — |
| 0 | （未开 VERBOSE，无表） | 400.000 Hz | 1.200 Hz | 61 | 1438/1605/198 | 91 | 46 | 4108.205 | 0（7 位有效数字内相同） |
| 1e4 | 23 行全同 | 400.317 Hz | 15.916 Hz | 61 | 1438/1607/198 | 91 | 46 | 4108.206 | +7.30e-6 |
| 1e6 | 23 行全同 | 430.500 Hz | 159.155 Hz | 56 | 1486/1658/198 | 98 | 46 | 4115.840 | +1.86e-3 |

“23 行全同”指 β=2/1e4/1e6 三次带 `ABA_PAMS_VERBOSE=1` 的作业逐超节点表逐行相同（β=0 的作业没开 VERBOSE，无表）。

逐项核对：
- `global cutoff = √((2π·400)²+β)/2π`：β=1e6 → 430.500 Hz ✓；`SDESOL: Max. cutoff value` = 7316546.81669718 = (2π·400)²+1e6 ✓。
- `low cutoff = √(max(β+1, 9·λmax/1e6))/2π`（P2.8 §1.5）：β≤1e4 时 9·λmax/1e6 ≈ 56.9 → 1.200 Hz；β=1e6 时 β+1 = 1000001 → 159.155 Hz；β=1e4 时 10001 → 15.916 Hz ✓。
- V1 列数 = Σ #{ω ≤ c²·λmax}：c²=2.89（叶）或 1.21（子树），λmax 含 β，所以随 β 增大（91 → 98）✓；蒸馏保留数同理增大 ✓。
- β=1e6 时结果不是垃圾（若 β 只进阈值而不进 K，去移位后 λ₁ 会是 −995884），且 V1 列数、蒸馏数都变了 → 约化确实在 (K+βM, M) 上进行 ✓。
- β=1e6 时 Ritz 值反而偏高（最大 +1.86e-3；β=1e4 时 +7.3e-6，随 β 迅速增长）、approximate global modes 从 61 降到 56：与第 2 节末条一致（子空间退化、阈值附近的局部 Ritz 值上移）。
- β=2 与 β=0 在打印精度内相同：默认 β=2 相对 λ（4e3–2.4e6）可忽略，对精度无可见影响。

顺带确认的两件事：
- `.ams` 逐超节点表里 `nModes = IntSize − 该超节点内的固定 dof 数`（solid_blk 共 198 个固定 dof，分布在 sID 2/3/7/8/10），且 `nModes == nNeg`；三组 β 下完全相同，说明 β 不影响保留个数（本例无截断）。
- 解析器 `parse_ams.py` 里命名为 `nSPCs` 的那一列实为 `rec+0x08`（奇异局部 dof 数，P2.7 §23），本例恒 0；固定 dof 不体现在这一列。待 P3 动态对账时确认固定 dof 的伪模态是靠 θ ≥ 1e-36（θ ≈ M_ii·1e-36）被滤掉的。[INF]

## 4. 对 aams/ 的修改点（P5）

1. `aams/src/ams/solver_parameters.hpp`：`globalShift` 默认应为 **2.0**（现为 0.0）；保留 dof ≠ 0 或声学分支时强制 0。
2. 第 79 行 `globalShift = std::min(v, dVar9())` 把 `ABA_PAMS_ENHANCEDSHIFTVALUE` 写进了 globalShift——两个字段必须分开：`globalShift` = `SP+0x60`；`rootShift` = `SP+0x90` = min(dVar9, 10 或 2)（A2/W3 已指出，此处再次确认）。
3. 约化之前执行 `K ← K + β·M`（就地，对称存储；K 的结构必须覆盖 M 的结构，否则 Abaqus 会静默丢弃多出的项）。
4. 之后所有“K”都是 K̃：LDLᵀ、耦合块 Ψ、局部特征问题、Sturm 的 K−λ₁·M、缩聚特征求解的阈值全部在 ω 域；最后特征值减 β。当前 aams 只把 shift 加进了 `dVar9()`，没有做 3、4。
5. 因为默认 β=2 数值上可忽略，这一项不影响现有对标结果，但影响：(a) 刚体模态/机构算例在 β=0 下的行为（RBM 管理器、σ 机制）；(b) 与 Abaqus 逐超节点表、V1 列数在大 β 下的对账。

## 5. 未解决

1. [未知] `ScaledAdd` 归并路径在“M 有而 K 没有的位置”时静默跳过——Abaqus 的 K 与 M 是否总是同结构（同一装配器、同一耦合表）[INF] 为是，未验证。
2. [未知] `local_254c`（`SP+0xa8`，取自 `local_2520+0xc`）的精确含义：它参与 `β==0 && local_254c==0` 这个条件，决定 `SP+0x10` 标志与 `SP+0x90` 的上限是 2.0 还是 10.0。
3. [INF] 第 2 节末条（高层超节点局部 Ritz 值随 β 变化）是由计数变化反推的解释，未经逐超节点特征值验证；要验证需要一个能导出局部特征值的开关（现有 `ABA_PAMS_PRINT_*` 只导出矩阵）。
