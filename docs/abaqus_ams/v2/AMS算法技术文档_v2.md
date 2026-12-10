> **对象**：Abaqus 2020 的 AMS 求解器，二进制层面为 `ABQSMAEqsPmeCore.dll`（核心算法）、`ABQSMAStaCore.dll`（驱动与装配）、`ABQSMAMETCORE.dll`（METIS 4.0.3）、`ABQSMAEqsSolCore.dll`（块更新外部核）。
> **性质**：本文每条结论都来自反编译 / 汇编 / 运行期探针，逐条标注证据级别与出处（`逆向证据/v2/<任务号>/`）。
> **与旧文档的关系**：`docs/abaqus_ams/AMS求解流程与参数机制逆向分析.md`（2026-10-12）的 42 条结论已逐条裁决（见 `旧路线核对报告.md`）：没有一条被整体推翻，但凡是涉及“某个参数控制什么、某个阶段算什么”的条目都有实质性修正。**以本文为准。**
> **实现对应**：C++ 复刻在 `aams/`，对齐方案见 `03_P5实现对齐方案.md`。

## 0.1 怎么读这份文档

| 读者 | 建议路径 |
|---|---|
| 要写 C++ 的工程师 | 先读 §0.2 的 12 步总览，再按需读对应章的“算法重建”与“实现要点”两节；字段偏移表只在要对账数据结构时查 |
| 要核对结论的研究者 | 每条结论后的括号是出处：报告编号 + 节号 + 地址；到 `逆向证据/v2/<编号>/` 下能看到反编译与汇编原文 |
| 只想知道 Abaqus 到底怎么做的 | 第 1 章（数据流）、第 9 章（局部特征与截断）、第 11 章（缩聚特征求解）、第 15 章（与标准 AMLS 的差别） |

证据级别：`[RE]` 反编译可见 · `[ASM]` 汇编或原始字节确认 · `[实测]` 探针或数值实验 · `[D]` 官方文档 · `[论文]` · `[INF]` 推断（带依据）· `[未知]`（写明查了什么）。合并与转写不升级证据级别。

## 0.2 算法总览（实现者视角）

记 $\beta$ = GLOBALSHIFT（默认 2.0），$\lambda_{\max}=(2\pi f_{\max})^2+\beta$，$c_1,c_2,c_3$ = cutoff1/2/3（默认 5.0 / 1.7 / 1.1）。约化全程在 $\tilde K = K+\beta M$ 上进行，特征值的工作域是 $\omega=\lambda+\beta$。

| 步 | 做什么 | 关键公式 / 规则 | 详见 |
|---|---|---|---|
| 1 | 装配与约束 | StaCore 装配 K、M；有拉格朗日乘子约束时做 $T^\top(\cdot)T$ 消元（LM 路径方程数 $=V-S-2\cdot LM$）；纯边界约束模型不做消元，固定 dof 的对角写 $10^{36}$ | 第 4 章 |
| 2 | 全局移位 | 交给 PmeCore 时就地 $\tilde K\leftarrow K+\beta M$（`pme_SMPAmsEigenSolver` 构造函数 → `ScaledAdd`） | 第 3 章 |
| 3 | 截断常量 | $\lambda_{\max}$；子结构高门槛 $c_1^2\lambda_{\max}$、低门槛 $(0.6c_1)^2\lambda_{\max}$；缩聚阶段另有蒸馏截止 $(0.6c_1)^2\lambda_{\max}$、V1 列数门槛 $c_2^2\lambda_{\max}$（叶型超级结构）与 $c_3^2\lambda_{\max}$（子树型） | 第 2、9、11 章 |
| 4 | 排序 | 网格节点图上的 `metC_METIS_NodeWND`：METIS 4.0.3，`nseps=5`，随机数 `srand48(7654321)`；顶点权 = 节点活跃 dof 数；`std_BuildTreeAfterMetis` 只把 perm 改写成消去树后序 | 第 5 章 |
| 5 | 超节点（= 子结构） | Liu 基本超节点（结构相同、单孩子、累计 < 上限）+ Collapse2（沿父链合并，累计 < 120，前视 ≤ 4096）；单层，规模上限 `ABA_PAMS_SN_CUTOFF_LIMIT`（默认 4096） | 第 6 章 |
| 6 | 刚度约化（后序） | 每个超节点：子级团块 extend-add → $\tilde K_{ss}$ 左视逐点 $LDL^\top$ → 前消得 $C_i$、回代得 $\psi$ → 父层的 Schur 补 $\tilde K_{ee}-\tilde K_{es}\tilde K_{ss}^{-1}\tilde K_{se}$ | 第 7 章 |
| 7 | 质量约化 | 无消元；$\tilde M\leftarrow \tilde M-\psi^\top(\cdot)$，$\mu=\Phi^\top\tilde M^\top$ 沿树上传并逐层扣减 $\psi$，父子耦合块 $m_c=\mu\cdot Z$；缩聚质量的对角块是单位阵 | 第 8 章 |
| 8 | 局部特征与截断 | 每个超节点解 $(\tilde K_{ss}^{\text{约化后}},\tilde M_{ss})$：`dsygst`(A=M, B=$LDL^\top$ 因子) → `dsytrd` → `dstevr` 全谱 → 手工保留 $\omega\le\text{cut}$ → `dormtr` → `dtrsm`，向量按 $\sqrt{1/\theta}$ 归一。cut：孩子子树累计保留模态数 < 3000 用高门槛，否则用低门槛；允许 0 模态 | 第 9 章 |
| 9 | 缩聚问题 | $K_c=\mathrm{diag}(\omega)$（各超节点保留的局部特征值），$M_c=I+$ 父子耦合块，维数 $p=\sum$nModes | 第 8、11 章 |
| 10 | 缩聚特征求解 | $p<3000$：整个问题做对称缩放 $A=(\lambda_{\max}/1000)\Lambda^{-1/2}M_c\Lambda^{-1/2}$ 后解标准特征问题，取 $\omega\le\lambda_{\max}$、$\omega\ge\lambda_{\min}$，截到 nev；$p\ge3001$：子树分组 → 蒸馏 → V1（列数由 $c_2^2$ / $c_3^2$ 档决定）→ 一次 Ritz → 截断 | 第 11 章 |
| 11 | 恢复 | 自根向叶：$G_s=Z_sX_s$，再 $G_s\mathrel{-}=\Psi_s\cdot\mathrm{Stack}_{in}$，把 $G_s$ 里属于孩子 front 的行下推；到叶子即全局模态。不做质量归一化 | 第 12 章 |
| 12 | 收尾 | 特征值 $\lambda=\omega-\beta$；StaCore 只做置换回排（有依赖 dof 时才做回代） | 第 3、12 章 |

## 0.3 符号与术语

| 符号 | 含义 |
|---|---|
| $K,\ M$ | 交到 PmeCore 的总体刚度/质量矩阵（已完成约束变换 $T^\top(\cdot)T$，固定 dof 对角为 $10^{36}$） |
| $\beta$ | GLOBALSHIFT，`SP+0x60`，默认 2.0 |
| $\tilde K$ | $K+\beta M$（`pme_SMPAmsEigenSolver` 构造函数里就地 `ScaledAdd` 之后的刚度算子） |
| $\sigma$ | 局部奇异移位 `rec+0x28`，默认 0，仅 $\beta=0$ 时可能非零 |
| $\lambda$ | pencil $(K,M)$ 的特征值（rad²/s²）；$f=\sqrt{\lambda}/2\pi$（Hz） |
| $\omega$ | $\lambda+\beta$：约化与缩聚特征求解全程工作的域（文档里称“ω 域”） |
| $\theta$ | 局部谱变换特征值，$\theta = 1/(\lambda+\sigma+\beta)$ 量级，特征向量经 $L^{-\top}$ 回代 |
| $f_{\max},f_{\min}$ | `SP+0x08` / `SP+0x10`（Hz） |
| $c_1,c_2,c_3$ | cutoff1/2/3 = `SP+0x18` / `+0x30` / `+0x38`；`SP+0x40` $=0.6\,c_1$ |
| $\lambda_{\max}$ | $(2\pi f_{\max})^2+\beta$（ω 域） |
| `SP` | `pme_SolverParameters` |
| `Light` / `Heavy` | `pme_AmsDataLight` / `pme_AmsDataHeavy` |
| `S` | `SMAEqsPmeSmpBlockData`（`*(Heavy+8)`） |
| `rec` | `SMAEqsPmeItemStructure`，步长 0xa8，数组基址 `*(Heavy+0x20)` |
| `Aux` | `SMAEqsPmeSMPAuxData`，每 item 一个（`*(task+0x40)[item]`） |
| 超节点 / 子结构 | supernode / substructure。现行建树里二者 1:1，`.ams` 里的 sID 同时是二者的编号 |
| $\Phi$ / phi | 子结构局部模态矩阵（`S+0xb0`） |
| $\Psi$ / psi | 约化矩阵：对角块 $\Phi_s$，非对角块 $\mathrm{psi}_{st}=-\tilde K_{ss}^{-1}\tilde K_{st}$ 一类。**符号已裁决（P2.5d §1 Q1）**：BM 内 psi 存 $+\tilde K_{ss}^{-1}\tilde K_{se}=-\Psi_{cms}$，无整体负号、无转置；负号在每个消费点的 α=−1。数学量按本行 $\Psi$ 约定书写，BM 内存储为其相反数 |
| V1 | 大问题路径的初始子空间；Ritz 问题 $(K_p,M_p)$ |
| 超级结构 superstructure | 缩聚特征求解阶段由子树分组得到的对象（叶超级结构 / 子树超级结构 / branch） |
| 叶 / 分支 / 根 | leaf = 无孩子的超节点；根 = `rec+0x5c` 最大层的那个（`.ams` 表最后一行） |

术语：约化（reduction，PmeCore 的 AMS Reduction Phase）、缩聚特征求解（Reduced Eigensolution，Phase 4）、恢复（Recovery，Phase 5）、局部特征问题（子结构级）、截断（truncation/cutoff）、任务（Task）。

## 0.4 报告之间的已知冲突与裁决

写作与实现时以下表为准；各章“未解决问题”里列了被更正的原说法。

| # | 冲突点 | 裁决 | 依据 |
|---|---|---|---|
| 1 | 超节点规模上限的旋钮 | 是 `ABA_PAMS_SN_CUTOFF_LIMIT`（默认 4096，活）；`ABA_PAMS_UPPER_CUTOFF` 实测是死变量 | 汇编 0x1800a932a + 实测；核对清单 C07。`P2_3a`/`P2_3b` 里写 UPPER_CUTOFF 的地方按此更正 |
| 2 | `CheckFactorK` | 不重分解 K，只读 k_factor 已产出的 $D$ 对角重新计数 | P2.9 §1.8；P2.7 §1.22 的“重分解纯 K”作废 |
| 3 | `assemblesquare` / `assembleshiftedsquare` | 是 PmeCore 自带，不是 SolCore 导入 | P2.5c §1；P2.5a 的说法作废 |
| 4 | 缩聚特征求解的截断消费点 | 蒸馏截止 = $(0.6c_1)^2\lambda_{\max}$；$c_2^2\lambda_{\max}$（叶超级结构）与 $c_3^2\lambda_{\max}$（子树超级结构）只决定 V1 列数；“子空间迭代”只做一次、无收敛判据 | P2.8 §5.1–5.3 |
| 5 | GLOBALSHIFT 的注入点 | `pme_SMPAmsEigenSolver` 构造函数：$\beta\ne0$ 时 `K->ScaledAdd(M, β)`（虚表 +0xc8），此后所有“K”都是 $\tilde K$；阈值在 ω 域；`Execute` 末尾 `ShiftEigenvalues(−β)` | P2_1b §1。P2.4 Q8、P2.11 §6 的“注入点未定位”以 P2_1b 为准 |
| 6 | 恢复阶段的算法 | 自根向叶的 stack approach：$G_s=Z_sX_s$，再 $G_s\mathrel{-}=\Psi_s\cdot\mathrm{Stack}_{in}$；无缩放。ExpTrans/ImpTrans/`ABA_PAMS_RECOVERWITHFULLTRANS` 是 dead code | P2.10；旧文档“恢复阶段算 $T_{ij}$”作废；A3 关于 RECOVERWITHFULLTRANS 的表述作废 |
| 7 | `.ams` 逐超节点表的列 | `nModes`=`rec+0x80`；`nNeg`=`rec+0x78`；`nSing`=`rec+0x7c`；解析器里叫 `nSPCs` 的那一列实为 `rec+0x08`（奇异局部 dof 数），不是固定 dof 数；`FillIn` 恒 1.0 | P2.7 §1.19、P2_1b §3 |
| 8 | 建树 | 现行只有一层超节点（Liu 基本超节点 + Collapse2），子结构 = 超节点 1:1；`ComputeSubTrees`/`AggregateLeaves` 是 dead code；`std_BuildTreeAfterMetis` 只改 perm | P2.3a / P2.3b；核对清单 C10、C12 |
| 9 | Sturm 检查的后果 | 事后一致性校验，失败只打印警告，不改结果 | P2.9 |
| 10 | 局部特征问题 | `dsygst(ITYPE=1, A=M, B=chol(K̃+σM))` → `dsytrd` → `dstevr(RANGE='A')` 全谱 → 手工过滤 $\theta\ge$ lo（等价于 $\omega\le$ cut）→ `dormtr` → `dtrsm` | P2.7 §1.8–1.14 |
| 11 | 缩聚特征求解的路径选择 | $p<3000$：整个缩聚问题做对称缩放的标准特征问题（区间 $[10^{-3},10^{36}]$）；$p\ge3001$：蒸馏 + V1 + 一次 Ritz | P2.8 §1.10–1.21 |
| 12 | `MAXIMUM SIZE OF A SUBSTRUCTURE`（.msg） | 只是 StsShare `hstepe` 打印的步数据，不传给求解器 | P2.12 证据 + 核对清单 C07 |
| 13 | Sturm / mode_check 任务的实例化点 | Fine 的 `SMAEqsPmeTaskManager::ctor` 槽 4/5/6 | P2.9 §5.3；P2.8 的“[未知]④”按此更正 |
| 14 | K 分解 | 左视逐点 LDLᵀ（`pme_selim`），不是块 Cholesky | P2.5a |
| 15 | **psi 存储符号（已结）** | psi(S+0xa8) = **+$\tilde K_{ss}^{-1}\tilde K_{se}$（= −$\Psi_{cms}$）**，无整体负号、无转置；负号在每个消费点的 α=−1（恢复、m_updext、m_stackext、m_bwdupdonly）。三条证据链：回代 RHS 是 `memcpy(psi, externalK)` 而 externalK=+Zᵀ；块间回代 `Ψ_i −= L̃[j,i]ᵀΨ_j`（α=−1，**A=因子块、B=psi 块**，P2.5d 更正 P2.5b §1.2 的实参次序，"packed 上三角"应为"packed 下三角因子块"）；SolCore `trianglebackward` 就地解 L̃ᵀX=X（全减号、不读 D）。aams 的 `psi *= -1` 与之相反 | P2.5d §1 Q1、§5 |
| 16 | k_stackext 的乘法因子 | `k_stackext` 乘的是 k_updext 的**辅助条带 chunk = −Y**（Y=L̃⁻¹K̃_se 前消行，D 缩放前）与 externalK=+Zᵀ，**不是 psi 本体**；结果 = 精确 Schur 补 `K̃_ee − K̃_es K̃_ss⁻¹ K̃_se`（P2.5b Package D 的符号二义消除） | P2.5d §1 Q1 |
| 17 | 质量侧公式（已结） | `extTempM = M̃_if − ΨᵀM̃_ff`、`externalM` = 原始 M̃_if、`extStackM = M̃_ii − M̃_ifΨ − ΨᵀM̃_fi + ΨᵀM̃_ffΨ` = 标准 CMS 的 TᵀM̃T（P2.5b §5.4"ΨᵀM_ssΨ 多算一次"的怀疑撤销）；块模板 **+0x20=列 dof 起点、+0x24=行 dof 起点**（P2.6a §3.4 标签互换作废） | P2.5d §1 Q4 |
| 18 | SolCore 导入核 | PmeCore 从 SolCore 导入 **6 个核**（rect_rectupdate、selim、loadauxiliar_rowaux、tri_rectupdate、trianglebackward、rect_triupdate）+ 2 个初始化函数 + 4 个设备管理项；`rectanglebackward` 在 SolCore 内但**不在 PmeCore 导入表**（P2.5d 报告 §1 末"6 核含 rectanglebackward"一句不准确，以 objdump -p 复核为准） | 核对清单 N21；P2.5d §5.4；主控 objdump 复核 |
| 19 | ItemOffsets f04/f08（已结） | f04(+0x04)/f08(+0x08) = factorSD（S+0x58）/factorVD（S+0x60）阻尼因子网格的块基（ItemStruct 字节 +0x00/+0x01 门控）；ItemOffsets 在 `pme_AmsReductionPhase::Enter/Execute` → `CreateAmsReductionData` → `CreateReductionOffsets`（0x180075af0）里建，**不在 Heavy 构造函数里** | P2.5d §1 Q2；P2.3c §1 Q1-c |
| 20 | rec 字段与父链（已结） | IntSize（rec+0x34）= 超节点列区间内节点权之和（自身方程数）；ExtSize（rec+0x38）= 全部 front 界面 dof 权之和（根为 0）；**rec 不存父号**——父链在 `SF+0x18`/`AmsSF+0x58`（根=−1）；"父编号、根=nSubstr"属 TransData(0x90)（`SetupSubstructureTransData` 栈式重建），**rec+0x48 不是父编号**（rhs 类别 3 计数，P2.10 的映射更正）；TransData 的 **+0x79=isStrD、+0x84=isViscD**（P2.10 写反）、+0x28" fChild"实为 rec+0x70[0] | P2.3c §1 Q1-b、§4.2 |
| 21 | 死代码与死旋钮（已结） | `Collapse`/`AggregateLeaves`/`ComputeSubTrees` 三函数 dead（PmeCore 零调用者、无虚表槽、StaCore 不按名导入），连带 `ABA_PAMS_SN_COLLAPSE`、`ABA_PAMS_LEAF_AGGR_LIMIT`、`ABA_PAMS_LOWER/UPPER_CUTOFF(_LEAF)` 均为死旋钮；`Heavy+0x40`（Wide 调度器）只由 `ABA_PAMS_WIDE_SCHEDULER` 是否存在决定；"number of separate trees" = 超节点森林的根数（Heavy+0x70）；`SF+0x68` 标志数组由 `OptimizeStack` 写、只标残差/尾保留区 SN，普通频率提取下 `ApplyClassicCutoffs` 的两个覆盖分支必然不触发；现行路径下 `CreateMapsAndReorder` 分组重排退化为恒等（"后序重排"只服务 dead 旧路径） | P2.3c §1 Q3/Q4/Q5/Q2/Q1-a |
| 22 | EVTask / EvpTask（已结） | 单体 `SubstrEVTask`/`SubstrEvpTask` 是**未接线代码**（不在 54 槽任务表、两个 DLL 无创建点、StaCore 不导入）；普通频率分析跑槽 8–14 七个分 stage 任务；`CpuEvpTask` 是稠密特征求解器自测试 | P2.9b §1 Q3 |
| 23 | Heavy+0xe0（已结） | `bool const*` **retained dof 标志数组**（不是"固定 dof 标志"/int 掩码）：`std_pamsDriver` 仅在缩聚类型 CC（SP+0xa8==2）时创建（长度=nRetained），普通频率提取下为 NULL、消费点"对角 +1e36"空转；固定 dof 的 1e36 由 StaCore `ApplyBoundaryConditions`(0x183916260) 对 ictlma==−1 直接写，不依赖它 | P2.9b §1 Q2；P2.4 §1.9 |
| 24 | ExtractSLoadModes / CalculateEnergyMatrix（已推翻） | 两个名字在 PmeCore 与 StaCore 的过程表（含导入符号）里都不存在，不在 AMS 路径上；是否在别的 DLL 未查 [未知]；C++ 复刻不要按这两个名字建模 | 核对清单 C24；P2.9b §1 Q4 |
| 25 | 方程数公式（已更正） | 有乘子约束时 **EQ = V − S − 2·LM**，无乘子约束时 **EQ = V**（旧写法"V−2×LM"漏了边界约束 S 项） | 核对清单 N19、C19 |
| 26 | 排序/建树的判定实验 | 补丁版 METIS 4.0.3（nseps=5、随机数改法）+ 节点图=单元内全对+邻接升序 在 solid_blk_S 上复现超节点表 23 行中 22 行（IntSize、Level 全同）；**NodeWND 调用约定与 perm 顺序表语义、建树链（BuildTreeAfterMetis/基本超节点/Collapse2/OptimizeStack）由 [RE] 升级为 [RE]+[实测]**；壳/梁的图规则、front 规则 22/23、metC_srand48 种子仍只有静态证据/未锁定（遗留四问派 R2） | `v2/p5/R1_树复刻对账报告.md`；核对清单 N29 |
| 27 | rec+0x50/+0x64/+0x70 措辞 | 以 P2.3c 为准：+0x50=front 中落在父 SN 列区间内的权 Σ（对父界面 dof 数，根=0）、+0x64=子树超节点数（含自身）、+0x70=子树超节点列表（孩子先、自身后）；P2.9b 的"子排序信息/叶子计数/子树叶子 dof 列表"措辞作废 | P2.3c §1 Q1-b |

## 0.5 各章状态

（2026-12-10 W4a 回填后更新：psi 存储符号、rec 字段表、`Heavy+0xe0`、EVTask 接线、Collapse dead 等已按 P2.5d/P2.9b/P2.3c/R1 结案；开放项见第 16 章总表。）

| 章 | 内容 | 状态 |
|---|---|---|
| 1–6 | 总览、参数、全局移位、约束、排序、建树 | 定稿；第 4 章的从 dof 选择策略 [未知]；第 6 章 rec 字段表已由 P2.3c 补全（IntSize/ExtSize 公式、+0x02/+0x50/+0x3c..+0x4c/+0x64/+0x70/+0x30/+0x04），CreateMapsAndReorder 恒等重排、Collapse 三函数 dead、Heavy+0x40 已结；新增 §6.9 R1 判定实验（solid_blk 排序→建树链逐行复现 22/23，壳/梁未锁定） |
| 7–10 | 刚度约化、质量约化、局部特征与截断、Sturm | 定稿；**psi 的存储符号已结（P2.5d：psi=+K̃_ss⁻¹K̃_se=−Ψ_cms，负号在消费点 α=−1；第 7、12 章同步）**；`rec+3`/`rec+4` 写入者已结（P2.9b）；质量侧公式闭合为标准 CMS 的 TᵀM̃T（P2.5d）；SolCore 导入 6 核（`rectanglebackward` 不在导入表）已结；EVTask/EvpTask 未接线已结（P2.9b） |
| 11 | 缩聚特征求解 | 定稿；V1 对角块内容、`AssembleDistilMassBlocks` 细节为 [INF] |
| 12–13 | 恢复、奇异性 | 定稿；`Heavy+0xe0` 已结（P2.9b：retained dof 标志数组，仅 CC 缩聚非 NULL，普通频率提取下空转；固定 dof 的 1e36 不依赖它）；TransData 字段映射按 P2.3c 更正（rec+0x48 不是父编号、+0x79=isStrD/+0x84=isViscD、+0x28=rec+0x70[0]）；`ExtractSLoadModes`/`CalculateEnergyMatrix` 按 C24 推翻 |
| 14–16 | 动态对账、与 yin2013 对照、未解决问题总表 | 对账表随 P3 动态验证（R1、P5）持续更新；R1 判定实验已入第 6 章 §6.9；aams 修改清单（§15.2）已按 P5.0 基线与 03_P5 对齐方案扩充 |

---

> 来源说明：转写自 `docs/abaqus_ams/逆向证据/v2/` 下 A2_pamsDriver_params、A3_env_vars、A1_cutoffs、P2_0a_task_graph、P2_1b_operator_shift、P2_2_ordering、P2_2b_metis_wrapper、P2_3a_symbolic、P2_3b_build_tree、P2_4_constraints、P3_0_ams_probe 各 report.md，以及 `docs/abaqus_ams/v2/01_旧路线核对清单.md`（C07/C18/C37/C39 条，代 P2_12_maxsize），覆盖最终文档第 1–6 章；转写日期 2026-12-09（W2a）。
> 回填修订（2026-12-10，W4a）：依据 P2_3c_subtree_records（rec 字段全表、CreateMapsAndReorder 恒等重排、Collapse 三函数 dead、Heavy+0x40）、P2_9b_flags（rec+3/+4/+5/+6/+8 写入者、Heavy+0xe0、EVTask 未接线）、P2_5d_sign_flags（psi 符号、质量侧公式、f04/f08）、`v2/p5/R1_树复刻对账报告.md`（排序→建树判定实验）与 01_旧路线核对清单 C17/C18/C26/C37/N08/N23/N27/N29 结案了原稿中的对应 `[未知]`/待查项；新增 §6.9 判定实验。
> 约定：证据级别 `[RE]` 反编译 / `[ASM]` 汇编·原始字节 / `[实测]` 探针·数值实验 / `[D]` 官方文档 / `[INF]` 推断 / `[未知]` 原样保留；符号、术语、冲突裁决遵照同目录 `_写作约定.md` §3/§4。地址均为 Ghidra 基址 0x180000000 + RVA。

---

## 第 1 章 总览与数据流

### 1.1 本章结论

1. [RE] AMS 频率提取的驱动入口是 `std_pamsDriver`（StaCore 0x183999e70，导出序号 8521；注意旧地址 0x183999270 实为 `std_odbelout`，已作废），唯一调用者是 `std_amssol`（0x18395d510）；后者有两处调用：声学位移域（param_1=false、param_32=1.0）与结构/耦合域（param_1=true）（A2 §1.14、§2）。
2. [RE] `std_pamsDriver` 内部是 18 步显式阶段序列：约束 → METIS 排序 → 残差节点置尾 → 保留节点置根 → 建树 → 符号分解 → 合成最终排序/RM 派生数据 → 四类 RHS 变换 → selective dof 置换 → shift/last_cutoff/`pme_SolverParameters` 构造 + 算子装配 → PAMS EIGENSOLVER（构造 + Solve）→ RHS 恢复 → PERMUTE GLOBALMODES → 导出/检查 → 清理（A2 §6）。
3. [ASM] `pme_SMPAmsEigenSolver` 构造函数（PmeCore 0x18010c090）内的顺序是：Light 构造 → Heavy 构造（P2.1b 原文标注"符号阶段：建树、超节点、截断常量"）→ **K ← K + β·M**（虚表 +0xc8 = `ScaledAdd`）→ 各 Phase 构造（P2.1b §1.1）。全局移位在求解器构造函数注入，详见第 3 章。
   - 注（跨报告核对）：按 A2 §6 与 A1 §1.8–1.9，"建树、超节点"（`pme_AmsSymbolicFactor` 构造 0x1800a9150）实际发生在 driver 第 6 步 SYMBOLIC FACTOR；Heavy 构造（0x180097f10）做的是把 `pme_SolverParameters` 的截断常量分发到每子结构记录（`ApplyClassicCutoffs` + 可选内联 Enhanced，A1 §1.8–1.9）。
4. [RE] `Solve`（0x18010c490）依次执行三个 Phase：
   - **Reduction**：`pme_AmsReductionPhase::Execute`（0x1800a8ab0）→ `EnterReductionPhase`（srm 阶段 0xe）→ 建 ItemManager（Fine/Wide 二选一）→ 多线程跑每 item 的任务图 → ReportTimes（P2.0a §1.6、§1.10）；
   - **Reduced Eigensolution**：`pme_AmsRedEigSolPhase::Execute`（0x1800a7390）：构造 `pme_TrimSubstructureTree` → `pme_SmpReducedEigenSolver`；末尾 `if (SP+0x60 != 0) ShiftEigenvalues(−SP+0x60)` 后打印 "Global Eigenvalues"（P2.1b §1.6）；
   - **Recovery**：栈式恢复（自根向叶），只动特征向量、与 shift 无关（P2.1b §1.6；细节见第 12 章）。
5. [RE] `.times` 文件**默认即生成**，不需要探针环境变量（核对清单 N02）；`.pms`/`.ams` 需要 `ABA_DYN_DIAGNOSTICS`（A3 §2e、P3.0 §1）。
6. [RE] Reduction 的并行框架不是一整张全局 DAG，而是"每子结构（item）一棵同构任务树 + 子结构之间的 parent 链"；每个 `SMAEqsPmeTaskManager` 一次性预分配 **54 个任务对象**（类型槽 1..54，0x48 字节/个，ctor @0x2ba00，任务数组 `this+0x60` 共 55 槽、槽 0 恒空）（P2.0a §1.1–1.2）。任务依赖用三件东西编码：`SMAEqsPmeTaskTree` 两张静态表（子任务表 + 起始偏移表）、`DecrementParent`（仅 13 个任务类型向父 item 传播）、每任务 `+0x10` 的"前驱倒计数"原子变量（P2.0a §1.3）。任务执行量 `NumHits`（task+0x8）分构造期静态值与运行时由生成者任务设置两类（类型 10 `substr_stev`、类型 6 `mode_check` 完成时触发 `AdjustTaskNumHits` 系）（P2.0a §1.4）。计时按"任务类型 × 线程"二维累加进 `SMAEqsPmeTimeStructure`，`ReportTimes` @0x8ba00 写 `<job>.times`（P2.0a §1.7）。**任务级细节见第 7 章。**
7. [RE] `SMAEqsPmeSmpTaskScheduler` @0x180078a60 **不属于 Reduction**：它只服务 Recovery(1)/Distillation(0)/RitzProjection(2) 的静态 CPU/GPU 分配（P2.0a §1.8）。
8. [RE] "Wide" 变体：`Heavy+0x40 != 0` 时用 `SMAEqsPmeItemManagerWide` / `SMAEqsPmeWideTaskManager`（38 个任务槽）/ `SMAEqsPmeWideTaskTree` / `SMAEqsPmeWideTimeStructure`（39 个名字），无 GPU 队列；任务集是 Fine 版的合并（P2.0a §1.9）。
9. [ASM] 全局移位 β（`SP+0x60`，默认 2.0）贯穿全流程的位置：StaCore 侧只把它写进 `SP+0x60` 并折进全部 λ 域截断常量，不改 K；PmeCore 求解器构造函数就地 `K ← K + β·M`；约化、局部特征问题、缩聚特征求解全程在 ω = λ+β 域；Phase 4 末尾 `ShiftEigenvalues(−β)` 回 λ 域（P2.1b §1、§2；详见第 3 章）。
10. [RE] 约束消元（LM 路径）在 driver 第 1 步 `ProcessConstraints` 完成识别与方程构造，实际算子变换在 `GenerateOperators`→`TransformOperator`（K/M 同一函数做 $T^\top op\,T$）；no-LM 模型 SPC dof 保留为方程、对角写精确 $10^{36}$（P2.4 §1.2–1.9；详见第 4 章）。
11. [RE] 排序对象是**网格节点图 + 顶点权**（活跃 DOF popcount），不是 DOF 图；例程是定制 `metC_METIS_NodeWND`（StaCore 不导入 METIS_NodeND/AMD）（P2.2 §1.2–1.4；详见第 5 章）。
12. [RE] 子结构树（现行路径）= 一层超节点（Liu 基本超节点 + Collapse2 合并），子结构与超节点 1:1；`std_BuildTreeAfterMetis` 只重写 perm（P2.3a §1.3–1.4、P2.3b §1.1；详见第 5、6 章）。

### 1.2 数据结构与字段

#### 1.2.1 `std_pamsDriver` 18 步调用序列 [RE]（A2 §6）

| 步 | 阶段（日志段名） | 函数（地址） | 条件 |
|---|---|---|---|
| 0 | （前置） | `std_OrderingHandler` ctor（useOptimizer=false）、`thr_GlobalSingleton<utl_CommandLine>`、`SMABasUtlFilePath`×2、`omi_Timer`×2、`getenv("ABA_DYN_DIAGNOSTICS")` → `<job>.pms` | — |
| 1 | PROCESSING CONSTRAINTS | `std_PamsOperatorManager::ProcessConstraints`（0x183918810） | — |
| 2 | METIS ORDERING | `std_OrderingHandler::GenerateOrder`（0x18390d5e0; order,true,true,−1） | — |
| 3 | ENFORCE RESIDUAL NODES TO BE LAST | `std_RemoveSPCFromResVecDofs`（0x1839a59d0）；约束路径 `std_AugmentDependantResidualDofs`（0x18399faf0）；`std_EnforceSpecialDofsToLast`（0x1839a3ac0）← 写出 local_257c | nResVec≠0 且 nResDofs≠0 |
| 4 | ENFORCE RETAINED NODES TO BE ROOT | `std_EnforceSpecialDofsToLast`（第二次）；`std_SetRetainedDofOrdinals`（0x1839a5af0） | param_28≠0 |
| 5 | BUILD TREE AFTER METIS | `std_BuildTreeAfterMetis`（0x1839a03b0） | — |
| 6 | SYMBOLIC FACTOR | `std_OrderingHandler::GetAssemblyAdjacency`（0x18390e750）+ `pme_AmsSymbolicFactor::pme_AmsSymbolicFactor`（0x1800a9150） | — |
| 7 | （无阶段名） | `std_BuildFinalOrder`（0x1839a02e0）、`SMAStaStdSrmAmsPhaseHandler` ctor + `GenerateDerivedData`（0x183817e90）、`srm_ResourceManager::GenerateMinMaxEstimate`、`BeginAssemblyPhase` | — |
| 8 | TRANSFORM SOLUTION RHS VECTORS | `GetPressureDofData`（0x1839181f0）；约束路径 `std_CstTransformDenseRhs`（0x1839a2ab0）否则置换 + `pme_PermuteVectors`（0x1800fe5e0）；`SetRhsOperator(3,…)` | param_20≠0 |
| 9 | TRANSFORM DENSE RHS VECTORS | 同上二选一；`SetRhsOperator(0,…)` | param_18≠0 |
| 10 | TRANSFORM ACOUSTIC RHS VECTORS | `std_AmsTransformRhs`（0x18399ea90）或 `std_CreatePermutedRhsVectors`（0x1839a19f0）+ `SetItemData(1,ones)` + `SetRhsOperator(1,…)` | param_16≠0 |
| 11 | TRANSFORM RESIDUAL VECTORS | `std_CreateResidualVectors`（0x1839a24e0）（无依赖 dof）或 `std_TransformResidualVectors`（0x1839a5b20） | nResVec≠0 且 nResDofs≠0 |
| 12 | PERMUTE SELECTIVE DOFS | `std_AugmentDependentSelectiveDofs`（0x18399fe90）（约束路径）或 memcpy；过滤非活跃 dof（WARNING "Selective dof %d is not active"）；sortInt2 排序 → SP+0x50 | *param_14≠0 |
| 13 | （无阶段名） | shift / last_cutoff / `pme_SolverParameters` 构造（§2.3）；`std_PamsOperatorManager::GenerateOperators`（0x183917770）+ `GetOperator(0/1/2/3)`；`std_AmsPrintInfo`（0x1838aae70） | — |
| 14 | PAMS EIGENSOLVER | `pme_1DDenseIntArray`、`esi_AmsTestManager::SetSolverData`（0x183702430）、type==2（CC 缩聚）建 retained dof bool 标志数组（→ Heavy+0xe0；仅此时非 NULL，普通频率提取为 NULL，P2.9b §1 Q2）；`pme_SMPAmsEigenSolver::pme_SMPAmsEigenSolver`（0x18010c090）→ `Solve`（0x18010c490）→ `ReductionExceptions`（0x18010c430）；`std_AmsPrintExceptions`、`std_PrintEigenvalueTable`；param_1==false 时 `*param_27 = NumberOfTrees`（0x18010c410） | — |
| 15 | RECOVER RHS SOLUTION | `RecoverDependentDofs`（0x18391b490）或逆置换 + `pme_PermuteVectors`；`ABA_PAMS_CHECKRESIDUAL` → `std_CheckResidualForRhs`（0x1839a0e70,"Before Recovery"） | param_20≠0 且有模态 |
| 16 | PERMUTE GLOBALMODES | full（*param_14==0）只置换复合；selective 走 `RecoverDependentDofs` / `std_Recover{Static,Dynamic,}SelectiveDependentDofs`（0x1839a5310/0x1839a4590/0x1839a4c50） | — |
| 17 | 导出/检查 | `ABA_PAMS_EXPORT_GLOMODES` → %s_gmodes；`ABA_PAMS_EXPORT_CONDENSEDOPERATORS` → `ExportCondensedOperators`；`ABA_PAMS_ORTHOGONALITY_CHECK` → `std_Check_Orthogonality`（0x1839a1340） | 各自开关 |
| 18 | （收尾） | 清理 + "total pams driver" 计时 + End of PAMS Driver | — |

#### 1.2.2 求解器对象与生命周期

| 对象 | 构造点 | 关键字段 | 生命周期/消费者 |
|---|---|---|---|
| `SP` = `pme_SolverParameters`（0xb8B） | driver 第 13 步，构造段汇编 0x18399cba3–0x18399cd49（`mem_OperatorNewTinyThrow(0xb8)`） | 全表见第 2 章 §2.3 | [RE] 传给求解器 ctor 与各 Phase ctor；Light/Heavy ctor 读 +0x08/+0x60；Heavy ctor（截断分发）读 +0x78/+0x80/+0x88/+0x98；缩聚特征求解 ctor 读 +0xa0 等（A2 §3；A1 §3；A3 §3） |
| `pme_AmsSymbolicFactor` | driver 第 6 步（0x1800a9150） | 全表见第 6 章 §6.2 | [RE] Heavy ctor 从 `+0x60`（内嵌 `pme_SymbolicFactor*`）抄 +0x2c/+0x30 到 Heavy+0x58/+0x5c，并读 +0x58（intArr）与 SF+0x68（flagArr）（A1 §1.9、§4）；析构 0x1800a9700（P2.3a §2） |
| `Light` = `pme_AmsDataLight` | 求解器 ctor（0x18009afb0） | +0x04 块大小（默认 144）、+0x28 截断比较阈值（3000）、+0x2c ROOT_FACTOR_M、+0x838 ROOT_SHIFT、+0x844 VERBOSE、+0x848 `.ams` 日志 FILE*、+0x30/+0x430 求解器名两份拷贝（A3 §3；核对清单 C39、N11） | [RE] 全程；`.ams` 日志由 `ABA_DYN_DIAGNOSTICS` 开启（A3 §2e） |
| `Heavy` = `pme_AmsDataHeavy` | 求解器 ctor（0x180097f10） | +0x00 Light*、+0x08 `S`、+0x10 `pme_AmsSymbolicFactor const*`、+0x20 rec 数组基址、+0x58 记录数（=SF+0x2c）、+0x5c 覆盖逻辑开关（=SF+0x30）、+0x40 wide 标志、+0x78/0x80/0x88 增强截断字段、+0xb0 已求特征值计数、+0x10c 总线程数、+0x110/+0x118 GPU 设备数与管理器（A1 §3；A3 §3；P2.0a §3.7） | [RE] ctor 内先 `ApplyClassicCutoffs(this, SP)`，后（若设 `ABA_PAMS_ENHANCED_REDUCTION`）内联 Enhanced 覆盖（A1 §1.8–1.9） |
| `S` = `SMAEqsPmeSmpBlockData`（`*(Heavy+8)`） | Heavy ctor / `CreateAmsReductionData`（0x18099630） | 块管理器偏移：+0x50 factorM、+0x88 externalK、+0x90 externalM、+0xa8 psi、+0xb0 phi、+0xc0 extTempM、+0xe0 extStackM、+0x110 redM、+0x150 muFwd、+0x168 MuBwd（核对清单 N09、N22、C22） | [RE] Reduction 各任务读写；psi/phi 与恢复阶段共用同一存储（C22 ⑤） |
| `rec` = `SMAEqsPmeItemStructure`（步长 0xa8，数组基址 `*(Heavy+0x20)`，条数 `*(int*)(Heavy+0x58)`） | Heavy ctor（源自 `pme_SymbolicFactor+0x2c` 个超节点） | 字段表见第 6 章 §6.6 | [RE] 截断常量分发（A1）、Reduction 全部任务（P2.0a §3.4）、Phase 4 修剪（P2.3a §1.5） |
| `Aux` = `SMAEqsPmeSMPAuxData` | 每 item 一个（`*(task+0x40)[item]`；Reduction Phase 的 CreateAuxData/DeleteAuxData @0x1800a87f0/0x1800a8840 走池 0x1f） | +0xf0 = FormPsiBuffers 分条带 gather 的 psi 缓冲（C22 ⑤） | [RE] Reduction 任务间传递；`destroy_aux` 任务收尾（P2.0a 表 (a)） |
| `EigenSolutionData` | Phase 4 产生 | +0x408 numEigen、+0x418 特征值数组（P2.1b §1.6）；+0x420 redPhi / +0x438 redDynPhi 导出名（A3 §2a） | [RE] Phase 4 末尾 `ShiftEigenvalues(−β)`；Phase 5 恢复与导出消费 |
| `pme_EigenPairData` / `pme_ModalOperators` / `SMAEqsPmeCondensedOperators` | driver 传入（param_25/26/30） | EigenPairData：特征值 +0x18、模态块 +0x30/+0x40/+0x50/+0x60；CondensedOperators：+0x0c 子结构类型（1=CB、2=CC）（A2 §3、§4.2） | [RE] 求解器输出写回，driver 后续步骤消费 |

#### 1.2.3 各 Phase 的输入/输出

| Phase | 输入 | 输出 |
|---|---|---|
| 符号/建树（driver 第 5–6 步，StaCore+PmeCore） | METIS 后 perm（2N+1 int）、装配邻接、节点权 | `pme_AmsSymbolicFactor`（树、超节点、子结构 1:1）+ 回传 StaCore 的排列（SF+0x58）（P2.3b §4.0） |
| Reduction（Phase 3） | K̃/M（已注入 β 的算子）、rec 数组、SP | 各块管理器中的因子/externalK/psi/phi/muFwd 等、rec+0x78/0x7c/0x80 等统计、`.times`（P2.0a；细节第 7–10 章） |
| Reduced Eigensolution（Phase 4） | rec 树、约化算子、SP（+0xa0 等） | `EigenSolutionData`（特征值 ω → 末尾减 β 回 λ 域）、缩聚特征向量（P2.1b §1.6；细节第 11 章） |
| Recovery（Phase 5） | 局部模态 phi、psi、约化特征向量 | 全局模态（栈式恢复，不改特征值）（P2.1b §1.6；细节第 12 章） |

### 1.3 算法重建

#### 1.3.1 总流程图

```mermaid
flowchart TD
    A["std_amssol 0x18395d510<br/>声学位移域 false / 结构域 true"] --> B["std_pamsDriver 0x183999e70"]
    B --> B1["1 PROCESSING CONSTRAINTS<br/>ProcessConstraints（第 4 章）"]
    B1 --> B2["2 METIS ORDERING<br/>metC_METIS_NodeWND（第 5 章）"]
    B2 --> B3["3-4 ENFORCE residual last / retained root"]
    B3 --> B5["5 BUILD TREE AFTER METIS<br/>只重写 perm（第 5 章）"]
    B5 --> B6["6 SYMBOLIC FACTOR<br/>pme_AmsSymbolicFactor ctor（第 6 章）"]
    B6 --> B8["8-12 TRANSFORM RHS ×4 / PERMUTE SELECTIVE DOFS"]
    B8 --> B9["13 SP 构造 + GenerateOperators<br/>（第 2、3、4 章）"]
    B9 --> C["pme_SMPAmsEigenSolver ctor 0x18010c090"]
    C --> C1["Light ctor 0x18009afb0"]
    C1 --> C2["Heavy ctor 0x180097f10<br/>ApplyClassicCutoffs (+Enhanced)"]
    C2 --> C3["K ← K + β·M（ScaledAdd，第 3 章）"]
    C3 --> C4["各 Phase 构造"]
    C4 --> D["Solve 0x18010c490"]
    D --> D1["Phase 3 Reduction<br/>每 item 一棵 54 槽任务树（第 7-10 章）"]
    D1 --> D2["Phase 4 Reduced Eigensolution<br/>末尾 ShiftEigenvalues −β（第 11 章）"]
    D2 --> D3["Phase 5 Recovery（第 12 章）"]
    D3 --> E["回 StaCore：特征表 / PERMUTE GLOBALMODES / 导出"]
```

#### 1.3.2 求解器构造顺序伪代码 [ASM]（P2.1b §1.1）

```asm
; smp_ctor_tail.asm，β = SP+0x60
18010c1ce: movsd  xmm2, [rbp+0x60]        ; α = β
18010c1d3: xorps  xmm0, xmm0
18010c1d6: ucomisd xmm2, xmm0
18010c1dc: je     18010c1ed               ; β == 0 → 跳过
18010c1de: mov    rax, [rdi]              ; K 的虚表
18010c1e1: mov    rdx, r14                ; M
18010c1e4: mov    rcx, rdi                ; K
18010c1e7: call   [rax+0xc8]              ; ScaledAdd(M, β)
```

注意：Ghidra 伪代码只显示两个实参（`(**(code**)(*(longlong*)param_5+200))(param_5,param_6)`），第三个 double 实参在 xmm2 里被伪代码省略——读伪代码时不能据此判定"没有系数"（P2.1b §1.1）。

### 1.4 实现要点

1. 按第 2 章构造 `pme_SolverParameters`（0xb8，字段与公式齐全）后，按 A2 §6 的顺序实现 driver 各阶段；阶段顺序不可调换（ENFORCE 在 METIS 之后、建树之前）。
2. 求解器构造内严格按 Light → Heavy（截断分发）→ `K += β·M` → 各 Phase 的顺序；β 折进阈值的常量在 driver 侧已算好（第 2 章 §2.4），构造内只做矩阵加法。
3. Reduction 用"每 item 一棵任务树 + 倒计数原子"的调度模型：54 个任务槽、TaskTree 静态依赖表、`DecrementParent` 的 13 个硬编码类型、NumHits 运行时公式——照抄第 7 章的表 (a)/(b) 与 `NextTask` 伪代码（P2.0a §4）。
4. Phase 4 结束必须执行 `ShiftEigenvalues(−β)`（β≠0 时），否则输出的 λ 实为 ω（P2.1b §1.6）。
5. `.times` 默认生成；`.pms`/`.ams` 探针由 `ABA_DYN_DIAGNOSTICS`（+`ABA_PAMS_VERBOSE` 出逐超节点表）开启（P3.0 §1）。

### 1.5 与其他章的接口

- → 第 2 章：SP 全字段、32 个 driver 参数、λ 域常量公式。
- → 第 3 章：β 的注入/去移位。
- → 第 4 章：K/M/B/K4 四算子与约束消元（`GetOperator(0/1/2/3)` 的产物）。
- → 第 5/6 章：perm 数组（2N+1 int）与 `pme_AmsSymbolicFactor`。
- → 第 7–10 章：rec 数组、S 块管理器、Aux、54 槽任务图。
- → 第 11/12 章：`EigenSolutionData`、栈式恢复。

### 1.6 未解决问题

1. **已结（P2.3c §1 Q4）**：`Heavy+0x40`（Wide 调度器标志）的唯一写入点是 `pme_AmsDataHeavy` ctor：`getenv("ABA_PAMS_WIDE_SCHEDULER")` 存在 → `this[0x40]=1` 并 new `SMAEqsPmeWideTimeStructure`；不存在 → 保持 0（ctor 入口已清 0，"未设 env 且 +0x40≠0"分支不可达）。走 Wide 38 槽任务图当且仅当设置了该环境变量，与模型规模无关。
2. [未知] driver 参数 param_23（int const&）的确切含义（进 OrderingHandler ctor、ProcessConstraints、异常打印）；建议反编译 `std_OrderingHandler::std_OrderingHandler`（A2 §7.1）。
3. [未知] SYMBOLIC FACTOR-START / PERMUTE GLOBALMODES-START 两行日志的实际字符串（反编译 fprintf 缺参）；可在现有 `pdrv_asm.asm` 里按地址定位（A2 §7.4）。
4. [未知] param_31 的上游（`std_amssol` 的 `*(int*)(param_5+0x1f0)==1` 与 `param_2[5]` 由谁填写）：追 `std_amssol` 的调用者（A2 §7.5）。
5. **已结（P2.3c §1 Q1-b，[ASM]）**：rec（0xa8）的 +0x34 = IntSize（该超节点列区间内节点权之和 = 自身方程数，`MOV [rec+0x34],R14D` @0x180099f66）、+0x38 = ExtSize（全部 front 界面 dof 权之和，根为 0，@0x18009a0b5）、+0x3c = rhs 总列数（`SP+0x54≠0` 时由 RhsOperators 计数填充）。NumHits 公式里的 p4/p5 对应 rec+0x34/rec+0x38 除以块大小（原稿的 [INF] 判断由此坐实）。全表见 §6.2.3。
6. A2 §7.2 的"+0xa0=3000 消费点"已由核对清单 C39 解决（缩聚特征求解 ctor @0x18011f8c6–0x18011f8cd：`target = max(SP+0xa0, 3000)`，子树合并目标规模），不再是未解决项。

---

## 第 2 章 参数体系

### 2.1 本章结论

1. [RE][ASM] `std_pamsDriver` 参数个数是 **32**，不是旧文档说的 29（mangled 签名逐一计数）（A2 §1.1）。
2. [RE] 诊断打印逐参数确认：param_5=Maximum frequency(fmax)、param_6=Mimimum frequency(fmin，官方串即拼错为 Mimimum)、param_7/8/9=AMS cutoff1/2/3、param_10=Number of requested eigenvalues、param_4=Number of solver threads。打印开关 `ABA_DYN_DIAGNOSTICS`，日志写 `<job>.pms`（fopen "w"）（A2 §1.2）。
3. [ASM] 结构体 0xb8 字节字段全部确认（构造段 0x18399cba3–0x18399cd49），见 §2.3 全表（A2 §1.3）。
4. [ASM] λ 域常量计算式（**以 P2.1b §1 第 5 条为准**，与 A2 §1.5 一致）：记 $D=(2\pi f_{\max})^2+\beta$（编译器常量 `39.478417604357354` = `0x4043BD3CC9BE45D3`，**不是精确 $4\pi^2$**，@0x183b35480）：
   $$\text{SP+0x78} = c_1^2 \cdot D,\qquad \text{SP+0x98} = (c_1\cdot\text{FCA})^2 \cdot D,\qquad \text{SP+0x80} = \mathrm{last\_cutoff}^2 \cdot D,\qquad \text{SP+0x88} = (0.6\,c_1\cdot\text{FCA})^2 \cdot D$$
   $$\text{SP+0x90} = \min(D,\ \mathrm{floor})$$
   其中 FCA = 声学缩放因子 param_32（`SP+0xb0`），无声学压力 dof 时 FCA=1，此时 SP+0x98 == SP+0x78；`last_cutoff` 先经 `CVTTSD2SI` 截断为 int 再 `CVTDQ2PD` 转回 double（P2.1b §1.5；A2 §1.4–1.9）。A2 报告与 P2.1b 的写法一致，无冲突。
5. [RE][ASM] **β 强制为 0 的两个条件**：param_28（保留 dof 数）≠0，或 param_31（声学/耦合标志）为真（asm 0x18399c5c8–c613 两处 `XORPS XMM7,XMM7`）；β 初值 **2.0**，`ABA_PAMS_GLOBALSHIFT` atof 覆盖（A2 §1.7）。
6. [RE][ASM] last_cutoff：默认 = cutoff1；仅当 `local_257c ≠ 0`（"ENFORCE RESIDUAL NODES TO BE LAST" 后有活跃残差特殊节点被排到最后，计数由 `std_EnforceSpecialDofsToLast` 第二参数写出）才取 `ABA_PAMS_LAST_CUTOFF` 或 **cutoff1×10.0**（常量 `10.0` = `0x4024000000000000` @0x183a02f98）（A2 §1.8）。
7. [ASM] SP+0x90 的 floor：默认 **10.0**；当 `pVar57`（= 无缩聚算子 `local_254c==0` 且 shift==0.0）时 floor=**2.0**；`ABA_PAMS_ENHANCEDSHIFTVALUE` 存在时 `floor = atof(值)`（`MINSD` @0x18399cd44）。该 min 只作用于 +0x90，不影响 +0x78/+0x80/+0x88（它们先用原 shift 算完）（A2 §1.6）。SP+0x90 在 PmeCore 里的身份是 **ROOT_SHIFT**（`ABA_PAMS_ROOT_SHIFT` 可覆盖，落 Light+0x838；核对清单 N11）。
8. [RE] 声学缩放分支：param_31 为真时统计求解器 dof 中 `SMAFsmSystemDofDefinition` 类型 **==10**（声学压力）个数 iVar17；`iVar17 != 0` 才把 SP+0x28/+0x30/+0x38/+0x40 乘 param_32，且 `SP+0xac = iVar17`（A2 §1.10）。param_32 乘的是 cutoff 系列（+0x28/0x30/0x38/0x40 及 +0x98），**不乘 shift**（A2 §5）。
9. [ASM] SP+0x98 的语义是**声学缩放版 cutoff1 门槛** $(c_1\cdot\text{FCA})^2 D$，不是"增强截断 enhancedCutoff²·D"；真正按 50× 增强的路径在 PmeCore `ApplyEnhancedCutoffs`（读 `ABA_PAMS_ENHANCED_CUTOFF`），不落在本结构体字段（A2 §1.9）。
10. [RE] `.ams` 头部把四个 cutoff 常量打印为 `substr / distil / branch / subtree cutoff factor`，对应 SP+0x18（cutoff1）/ SP+0x40（0.6·cutoff1，即蒸馏截止因子）/ SP+0x30（cutoff2）/ SP+0x38（cutoff3）（A3 §3；P3.0 §2 实测值 5/3/1.7/1.1）。
11. [RE] "MAXIMUM SIZE OF A SUBSTRUCTURE 4096"（.dat/.msg 回显）不出自 StaCore/PmeCore：打印者在 `ABQSMAStsShare.dll` 的 `hstepe`，不传给求解器；求解器实际生效的上限是 PmeCore `ABA_PAMS_SN_CUTOFF_LIMIT`（详见第 6 章 §6.7）（A2 §1.13；核对清单 C07）。
12. [RE] driver 的 32 个参数中，fmax/fmin/cutoff1/2/3/param_32 全部来自 `std_amssol` 的 `param_2[0..5]`；声学位移域那次调用 fmax 改为 `param_32·fmax`（A2 §1.14）。

### 2.2 `std_pamsDriver` 32 参数清单 [RE]（A2 §4.2）

| # | 参数 | 类型 | 含义（→ SP 字段） |
|---|---|---|---|
| 1 | param_1 | bool | true=结构域特征求解；false=声学位移域 |
| 2 | param_2 | int | 仅作初值被立即覆盖，未消费 [INF：遗留参数] |
| 3 | param_3 | char* | 作业名（<job>.pms、导出文件名） |
| 4 | param_4 | int | 求解线程数 → +0x6c |
| 5 | param_5 | double | fmax [Hz] → +0x08 |
| 6 | param_6 | double | fmin [Hz] → +0x10 |
| 7 | param_7 | double | cutoff1 → +0x18/+0x28/+0x40/+0x78/+0x98 |
| 8 | param_8 | double | cutoff2 → +0x30 |
| 9 | param_9 | double | cutoff3 → +0x38 |
| 10 | param_10 | int | 请求特征值数 nev → +0x48 |
| 11 | param_11 | int& | 残差向量 dof 数 |
| 12 | param_12 | int* | 残差 dof 列表 |
| 13 | param_13 | SMAMtxSparseMatrix* | 残差向量矩阵（列数=初始残差向量数） |
| 14 | param_14 | int& | 初始 selective dof 数；==0 决定 full-recovery 路径 |
| 15 | param_15 | int const* | selective dof 列表 |
| 16 | param_16 | int | 声学 rhs 向量数 |
| 17 | param_17 | SMAEqsPmeBlockedDenseMatrix* | 声学 rhs 矩阵 |
| 18 | param_18 | int | 稠密 rhs 向量数 |
| 19 | param_19 | SMAEqsPmeBlockedDenseMatrix* | 稠密 rhs 矩阵 → SetRhsOperator(0) |
| 20 | param_20 | int | solution rhs 向量数 → +0x58 |
| 21 | param_21 | SMAEqsPmeBlockedDenseMatrix* | solution rhs 矩阵（%s.orgSolRhs 导出源） |
| 22 | param_22 | bool* | 阻尼标志数组：[0]=粘性 → +0x01，[1]=结构 → +0x00 |
| 23 | param_23 | int const& | OrderingHandler 构造首参 / ProcessConstraints / 异常打印 [未知：具体语义未确证] |
| 24 | param_24 | int* | 置换辅助基（param_24+nSystemDofs） |
| 25 | param_25 | pme_EigenPairData* | 输出：特征对 |
| 26 | param_26 | pme_ModalOperators* | 输出：模态算子 |
| 27 | param_27 | int& | 入：*param_27 → +0x68；出：param_1==false 时回写 NumberOfTrees |
| 28 | param_28 | int | 保留 dof 数 → +0xa4 |
| 29 | param_29 | int* | 保留 dof 列表 |
| 30 | param_30 | SMAEqsPmeCondensedOperators* | 缩聚算子（+0xc=子结构类型） |
| 31 | param_31 | bool | 声学/耦合标志：true → shift=0、统计声学压力 dof |
| 32 | param_32 | double | 声学 cutoff 缩放因子 → +0xb0 |

### 2.3 `pme_SolverParameters`（0xb8 = 184 字节）全字段表 [ASM]（A2 §3）

| 偏移 | 类型 | 含义 | 默认/来源 | 读方（PmeCore） |
|---|---|---|---|---|
| +0x00 | byte | param_22[1] 结构性阻尼标志 | — | `SMAEqsPmeCondensedOperators::ResetDampingFlag` 等（A2 §1.11） |
| +0x01 | byte | param_22[0] 粘性阻尼标志 | — | 同上 |
| +0x02 | byte | pVar57 = (local_254c==0 且 shift==0.0) | — | 进入 Light+2，选择 +0x90 下限 2.0（A2 §3；P2.1b §1.5 引 P2.7） |
| +0x08 | double | fmax [Hz] | param_5 | ApplyEnhanced 截断公式、缩聚特征求解 λmax（A1 §1.7；A3 §3） |
| +0x10 | double | fmin [Hz] | param_6 | — |
| +0x18 | double | cutoff1（.ams 的 substr cutoff factor） | param_7 | 局部截断分发（A1 §1.3 经 SP+0x78） |
| +0x20 | double | (double)(int)last_cutoff（int 截断） | cutoff1；残差节点排尾成功时 ×10/LAST_CUTOFF | — |
| +0x28 | double | cutoff1（初值）；声学时 = cutoff1·param_32 | — | — |
| +0x30 | double | cutoff2（.ams 的 branch cutoff factor）；声学时 ×param_32 | param_8 | 缩聚特征求解 V1 列数（叶子型超级结构，核对清单 C15） |
| +0x38 | double | cutoff3（.ams 的 subtree cutoff factor）；声学时 ×param_32 | param_9 | V1 列数（子树型超级结构，C15） |
| +0x40 | double | 0.6·cutoff1（.ams 的 distil cutoff factor）；声学时 ×param_32 | param_7×0.6 | 蒸馏截止 = SP+0x40·λmax（C15、裁决 4） |
| +0x48 | uint | param_10 = nev | — | — |
| +0x4c | uint | 残差向量列数 = NumberOfColumns(param_13)（无矩阵时 *param_11）；.dat 打 "RESIDUAL DOFS" | — | — |
| +0x50 | uint | selective solver dofs 数；==0 时打 "SELECTED DOFS: ALL" | — | — |
| +0x54 | int | param_16+param_18+残差向量总数 | — | — |
| +0x58 | uint | param_20 = solution rhs 向量数 | — | — |
| +0x60 | double | **β = GLOBALSHIFT** | **2.0**（0x4000000000000000 @0x183a01b50）；GLOBALSHIFT 覆盖；强制 0 条件见 §2.1.5 | 求解器 ctor ScaledAdd、Enhanced 截断公式（A1 §1.7）、Phase 4 去移位 |
| +0x68 | int | *param_27（入参读出；param_1==false 时之后回写 NumberOfTrees） | — | — |
| +0x6c | uint | param_4 = 求解线程数 | — | Light/Heavy 线程数 |
| +0x70 | int | GPU 数：命令行 `gpus=`（默认 0）→ `ABA_PAMS_NUMGPUS` atoi 覆盖 | 0 | Heavy ctor 建 GpuDeviceManager |
| +0x78 | double | $c_1^2 D$（局部截断第一档） | — | ApplyClassicCutoffs → rec+0x18（A1 §1.3） |
| +0x80 | double | $\mathrm{last\_cutoff}^2 D$（父级被标记记录的替换档） | — | ApplyClassicCutoffs 覆盖分支（A1 §1.4） |
| +0x88 | double | $(0.6c_1\cdot\text{FCA})^2 D$（"大子结构"第二档） | — | ApplyClassicCutoffs → rec+0x20（A1 §1.3） |
| +0x90 | double | $\min(D,\mathrm{floor})$ = ROOT_SHIFT | floor 10.0（pVar57 时 2.0；ENHANCEDSHIFTVALUE 覆盖） | `ABA_PAMS_ROOT_SHIFT` → Light+0x838；局部奇异移位基础（N11） |
| +0x98 | double | $(c_1\cdot\text{FCA})^2 D$（声学缩放版第一档） | — | ApplyClassicCutoffs（rec+0x30≠0 时替代 SP+0x78）（A1 §1.3） |
| +0xa0 | int | 3000（立即数 0xBB8 @0x18399cc69）；缩聚特征求解里 `target = max(SP+0xa0, 3000)`，是子树合并目标规模，也是 `FindSubstrCutoffValue` 的子树累计模态数阈值（经 Light+0x28） | 3000 | 缩聚特征求解 ctor @0x18011f8c6–0x18011f8cd（核对清单 C39） |
| +0xa4 | uint | param_28 = 保留 dof 数 | — | — |
| +0xa8 | int | local_254c = 子结构类型（0=无缩聚算子，1=CB，2=CC） | — | 参与 pVar57/恢复分支 |
| +0xac | int | iVar17 = 声学压力 dof 数（dof 类型==10 计数） | 0 | — |
| +0xb0 | double | param_32（声学 cutoff 缩放因子 FCA） | 1.0 | — |

其中 $D = f_{\max}\cdot 39.478417604357354\cdot f_{\max} + \beta$（= $(2\pi f_{\max})^2+\beta$；A2 §3）。

### 2.4 构造伪代码 [RE][ASM]（A2 §4.3，公式以 P2.1b §1.5 为准）

```text
shift = 2.0;                                    // [ASM] 默认
if (getenv("ABA_PAMS_GLOBALSHIFT")) shift = atof(v);
if (param_28 != 0)  shift = 0;                  // 保留 dof
if (param_31)       shift = 0;                  // 声学/耦合

last_cutoff = param_7;                          // 默认 = cutoff1
if (local_257c != 0) {                          // 有活跃残差特殊节点被排到最后
    if (getenv("ABA_PAMS_LAST_CUTOFF")) last_cutoff = atof(v);
    else                                last_cutoff = param_7 * 10.0;
}
local_2538 = (int)last_cutoff;                  // 截断为 int！

nGPUs = cmdline("gpus", 0); if (getenv("ABA_PAMS_NUMGPUS")) nGPUs = atoi(v);
if (param_31) { 统计 dof type==10 → nAcoustic; acousticList 传给求解器末参 } else nAcoustic = 0;

pVar57 = (local_254c == 0 && shift == 0.0);
P[0x00]=param_22[1]; P[0x01]=param_22[0]; P[0x02]=pVar57;
P[0x08]=param_5; P[0x10]=param_6; P[0x18]=param_7;
P[0x20]=(double)(int)last_cutoff; P[0x28]=param_7; P[0x30]=param_8; P[0x38]=param_9;
P[0x48]=param_10; P[0x4c]=nResVec; P[0x50]=nSelSolverDofs; P[0x54]=param_16+param_18+nResVec;
P[0x58]=param_20; P[0x60]=shift; P[0x68]=*param_27; P[0x6c]=param_4; P[0x70]=nGPUs;
P[0xa4]=param_28; P[0xa8]=local_254c; P[0xac]=nAcoustic; P[0xb0]=param_32; P[0xa0]=3000;
c2_ = param_7 * 0.6;  P[0x40] = c2_;  c1_ = param_7;
if (nAcoustic != 0) { c1_ = param_7*param_32; P[0x28]=c1_; P[0x30]=param_8*param_32;
                      P[0x38]=param_9*param_32; c2_*=param_32; P[0x40]=c2_; }
D = param_5 * 39.478417604357354 * param_5 + shift;      // (2π·fmax)² + β
P[0x78] = param_7 * param_7 * D;            // cutoff1²
P[0x98] = c1_ * c1_ * D;                    // (cutoff1[·声学缩放])²
P[0x80] = (double)(int)last_cutoff² * D;
P[0x88] = c2_ * c2_ * D;                    // (0.6·cutoff1[·声学缩放])²
floor = 10.0; if (pVar57) floor = 2.0;
if (getenv("ABA_PAMS_ENHANCEDSHIFTVALUE")) floor = atof(v);
P[0x90] = min(D, floor);
std_AmsPrintInfo(P, nEquations);            // → .dat: NUMBER OF EQUATIONS / SELECTED DOFS / RESIDUAL DOFS / 阻尼行
```

### 2.5 与这六章相关的环境变量（活/死）

| 变量 | 活/死 | 默认 | 效果 | 出处 |
|---|---|---|---|---|
| `ABA_DYN_DIAGNOSTICS` | 活 | 开关 | StaCore `<job>.pms` + PmeCore `<名>.ams` 日志 | A3 §2e、A2 §4.1 |
| `ABA_PAMS_VERBOSE` | 活 | 0 | atoi → Light+0x844 等；=1 时 `.ams` 出逐超节点表 | A3 §2e、P3.0 §1 |
| `ABA_PAMS_GLOBALSHIFT` | 活 | 2.0 | atof → SP+0x60；保留 dof≠0 或声学时强制 0 | A2 §1.7 |
| `ABA_PAMS_LAST_CUTOFF` | 活（条件） | cutoff1×10 | 仅残差节点排尾成功时作 last_cutoff | A2 §1.8 |
| `ABA_PAMS_ENHANCEDSHIFTVALUE` | 活 | floor 10.0/2.0 | 只压低 SP+0x90 = min(D, floor)，不改 β | A2 §1.6 |
| `ABA_PAMS_ROOT_SHIFT` | 活 | SP+0x90 | → Light+0x838（ROOT_SHIFT，局部奇异移位基础） | A3 §2b、N11 |
| `ABA_PAMS_SKIP_CONSTRAINT` | 活 | — | 短路整个约束消元路径（即使有 LM 约束也不消元） | P2.4 §1.13 |
| `ABA_PAMS_FULL_RETAINED` | 活 | — | 设了则不调 `SetupAuxiliaryNodes(false)`（保留辅助节点不动） | P2.4 §1.13 |
| `ABA_PAMS_CONSTRAINT_DEBUG` | 活 | — | 调试打印、`<job>.constraints`、节点掩码 dump | P2.4 §1.13 |
| `ABA_NEW_NODAL_CONSTRAINTS` | 活 | — | 用 `GenerateNodalConstraintsNew` 替代旧版 | P2.4 §1.13 |
| `ABA_NEW_APPLY_CONSTRAINTS` | 活 | atoi>0 | 用 `slv_NodeGraph::ApplyConstraintsNew` 替代 | P2.4 §1.13 |
| `ABA_PAMS_SINGULARACOUSTICMODESSHIFT` | 活 | 1e-6 | 声学分支对 orgK 对角整体平移 | P2.4 §1.13 |
| `ABA_TRANSFORMATION_DELAYED` / `ABA_GLOBAL_CONSTRAINTS` / `ABA_PAMG_CONSTRAINT_SOLVER` | 设置点 [未知] | — | `Assemble` 双路径门控（AMS 依赖普通路径拿未变换 orgK） | P2.4 §1.13 |
| `ABA_MET_NSEPS` | 活 | 5（夹 2..5） | `metC_METIS_NodeWND` 第 9 参 nseps | P2.2b §1.3 |
| `ABA_PAMS_SN_CUTOFF_LIMIT` | 活 | 4096 | → SF+0x0c，超节点尺寸硬上限（唯一有效旋钮） | P2.3a §1.1、P3.0 §3 |
| `ABA_PAMS_LEAF_SN_LIMIT` | 活 | 120 | → SF+0x08，Collapse2 合并上限 | P2.3a §1.2 |
| `ABA_PAMS_MIN_SN_SIZE` | 活 | 80 | → SF+0x00，Collapse2 强制合并动机 | P2.3a §1.2 |
| `ABA_PAMS_SN_COLLAPSE` | **死** | 2 | → SF+0x78；SF+0x78 的唯一消费者是 dead 的 `Collapse`（P2.3c §1 Q3：PmeCore 零调用者、无虚表槽、StaCore 不按名导入）→ 实际不生效 | P2.3a §1.2；P2.3c §1 Q3 |
| `ABA_PAMS_COLLAPSE_L2R` | 活 | 标志默认 1 | 设了则 AmsSF+0x08 清 0 | P2.3a §1.2 |
| `ABA_PAMS_UPPER_CUTOFF` | **死** [实测] | 4096 | 只被 dead 的 `ComputeSubTrees` 读取（P2.3c：StaCore 也不按名导入它）；实测设 200 与基线逐行相同 | P3.0 §3、N14；P2.3c §1 Q3 |
| `ABA_PAMS_LOWER_CUTOFF` / `_LOWER_CUTOFF_LEAF` / `_UPPER_CUTOFF_LEAF` | **死** | 1000/1000/1800 | 同上（仅 dead `ComputeSubTrees` 消费） | P2.3a §1.2；P2.3c §1 Q3 |
| `ABA_PAMS_LEAF_AGGR_LIMIT` | **死** | 20 | 仅 dead 的 `AggregateLeaves` 消费（P2.3c：StaCore 不按名导入） | P2.3a §1.2；P2.3c §1 Q3 |
| `ABA_PAMS_FILL_PARAMETER` | 写入但现行路径无消费 [未知：是否有其他读点] | 0 | AmsSF+0x0c | P2.3a §1.2 |
| `ABA_PAMS_OLD_AGGREGATION` | 死 | — | getenv 后结果未用 | A3 §1、P2.3a §4.1 |
| `ABA_REG_NO_OPTIMIZE_STACK` | 活 | — | SF+0x70 清 0（关 OptimizeStack） | A3 §2g、P2.3a §3.2 |
| `ABA_SYMBOLIC_FACTOR_VERBOSE` | 活 | 0 | → SF+0x74 | A3 §2b |
| `ABA_PAMS_ENHANCED_REDUCTION` | 活 | — | 门控 Heavy ctor 内联的 Enhanced 截断 | A1 §1.8 |
| `ABA_PAMS_ENHANCED_CUTOFF` | 活（仅上一项设置时） | 50.0 | Enhanced C | A1 §1.6 |
| `ABA_PAMS_ENHANCED_LEVEL` | 活（同上） | 3 | Enhanced level | A1 §1.6 |

其余约 50 个变量（导出、GPU、恢复、缩聚求解调试等）不在本章范围，见 `逆向证据/v2/A3_env_vars/pams_env_vars.tsv`（合计 80 个不同变量名：PmeCore 51 + StaCore 30，跨库同名 1；核对清单 C40）。

### 2.6 实现要点

1. 先算 shift（默认 2.0 → env → 两个强制 0 条件），再算 last_cutoff（含 int 截断），再算 D 与五个常量；顺序影响正确性（+0x78/+0x80/+0x88/+0x98 用原 shift，+0x90 用 min）。
2. 声学缩放只在"声学压力 dof 数 ≠ 0"时生效；FCA 乘 +0x28/0x30/0x38/0x40 与 +0x98 的 $c_1$，不乘 shift。
3. `ABA_PAMS_ENHANCEDSHIFTVALUE` 是 SP+0x90 的 floor，不是 GLOBALSHIFT——两个字段必须分开实现（P2.1b §4.2）。
4. `std_AmsPrintInfo` 直接产出 .dat 的 "NUMBER OF EQUATIONS / SELECTED DOFS / RESIDUAL DOFS" 块（A2 §1.12）。

### 2.7 与其他章的接口

- → 第 3 章：SP+0x60（β）进求解器 ctor 的 `ScaledAdd`。
- → 第 4 章：SP 不含约束信息；约束在算子装配/变换层（`GenerateOperators`）。
- → 第 6 章：SP+0x78/+0x80/+0x88/+0x98 经 `ApplyClassicCutoffs` 分发到 rec+0x18/+0x20。
- → 第 7–11 章：+0x78 系常量与 +0xa0 阈值的全部消费点。

### 2.8 未解决问题

1. [未知] param_23 的语义（见第 1 章 §1.6.2）。
2. [未知] `ABA_PAMS_FILL_PARAMETER`（AmsSF+0x0c）在现行路径是否有读点（P2.3a 未列消费）。
3. **已结（P2.9b §1 Q2 补充）**：`local_254c`（SP+0xa8）= 缩聚子结构类型，读自 `SMAEqsPmeCondensedOperators+0x0c`（0=无缩聚算子、1=CB、2=CC；来源 `2 − FixedInterfaceFlag`，普通频率分析为 0）。它的一个已证消费点是 `std_pamsDriver` @0x18399ce36：仅当 `==2`（CC）时创建 Heavy+0xe0 的 retained dof 标志数组（P2.9b §1 Q2）。
4. 已按裁决更正的原说法：A2 §1.4 曾把 `39.478417604357354` 说成"4π² 的就近值"——保留原表述并加注（不是精确 4π²，最近 double 是 `...45DA`）；A2 §5 对 `solver_parameters.hpp` 的三条推翻（ENHANCEDSHIFTVALUE 写进 globalShift、+0x98=增强、omegaLastSq 无条件 ×10）已吸收进 §2.3/§2.6。

---

## 第 3 章 全局移位（GLOBALSHIFT，β）

### 3.1 本章结论

1. [ASM] **注入点 = `pme_SMPAmsEigenSolver` 构造函数（0x18010c090）**。顺序：Light 构造 → Heavy 构造 → **K ← K + β·M** → 各 Phase 构造。汇编（smp_ctor_tail.asm）：`movsd xmm2,[rbp+0x60]`（α=β）→ `ucomisd` 判零 → β≠0 时 `mov rax,[rdi]; mov rdx,r14; mov rcx,rdi; call [rax+0xc8]`（0x18010c1ce–0x18010c1e7）。Ghidra 伪代码把第三个 double 实参（xmm2）省掉了，只看伪代码会误以为没有系数（P2.1b §1.1）。
2. [ASM] **虚表槽位 +0xc8 = `pme_SolverSparseData::ScaledAdd(const pme_SolverSparseData*, double)`**（0x18013ff30）。`pme_SolverSparseData` 虚表起点 0x180176aa8（前一个 8 字节是 RTTI Complete Object Locator 0x18017dc60）；相邻槽位：+0xb8 `Export(const char*)`、+0xc0 `Dump(const char*)`、+0xc8 `ScaledAdd`、+0xd0 `ScaledAddFile(const char*, double)`。交叉验证：StaCore `std_pamsDriver` 导出 `.stf` 用的正是 `vtable+0xb8`（Export），"solver order" 转储用 `+0xc0`（Dump）（P2.1b §1.2）。
3. [ASM] **`ScaledAdd` 语义 = 就地 `this += α·other`**（对称存储数据），逐条：
   - `this+0x414`（非对称标志）非零 → 抛异常，消息 `"pme_SolverSparseData::ScaledAdd() not coded for unsymmetric data."`（源路径字符串 `G:\R422\BSF\SMAEqsEquationSolvers\SMAEqsPme.m\src\pme_SolverSparseData.cpp`，行号常量 0xa37=2615）；
   - 对角数组：对 `i ∈ [0, this+0x408)`（行数）执行 `this.diag[i] (this+0x428) += α·other.diag[i] (other+0x428)`；
   - `other->NumberOfNonzeros()`（虚表 +0x20）为 0 → 直接返回；
   - 两者非零元个数相同（`this+0x410`）→ **快路径**：逐行、逐打包块，`other` 的值非零时 `this.val += α·other.val`（0x180140030–0x180140056）；
   - 非零元个数不同 → **归并路径**（0x180140169 起）：按列号（`+0x440` 的 int 列号数组，行内范围由 `+0x448` 的 [起,止) 对给出）在 `this` 的同一行里向前查找同列号条目，找到且 `other` 值非零才累加；**`this` 里不存在的位置被静默跳过，不报错**（P2.1b §1.3）。
4. [RE] **StaCore 侧不改 K**：`GenerateOperators` 依次装配 Mass(type 1)/VDamping(2)/SDamping(3)/Stiffness(0) 并做约束变换 $T^\top op\,T$，没有任何 shift；`.stf` 导出与求解器构造都发生在 `std_pamsDriver` 里，导出在前。实测"`.stf` 对角与 K.mtx 逐位相同（max rel = 0.0）"——导出的是纯 K，shift 是交给 PmeCore 之后才加的（P2.1b §1.4）。
5. [RE] β 在 StaCore 只做两件事（pams_pseudocode.txt:45335–45585）：① 写入 `SP+0x60`（默认 2.0，`ABA_PAMS_GLOBALSHIFT` 覆盖；保留 dof 数非零或 param_31 为真时强制 0）；② 预先折进 λ 域截断常量（第 2 章 §2.4 的五个式子，P2.1b §1.5 行 45566–45585）。
6. [RE] **收尾去移位**：`pme_AmsRedEigSolPhase::Execute`（0x1800a7390）末尾 `if (SP+0x60 != 0) pme_EigenSolutionData::ShiftEigenvalues(−SP+0x60)`，随后打印 "Global Eigenvalues"（P2_8_reduced_eigensolver/execute.c:120）。`ShiftEigenvalues`（0x1800e6890）对全部 `numEigen`（EigenSolutionData+0x408）个特征值（+0x418）逐个加 δ。恢复阶段只动特征向量，与 shift 无关（P2.1b §1.6）。
7. [INF] 高层超节点的局部特征值随 β 变化：非叶超节点的局部问题是 (K̃,M) 在子空间 range(Ψ) 上的 Rayleigh–Ritz，而 Ψ 的耦合块 ∝ K̃⁻¹，所以 ω = ρ(β) + β，ρ(β) 是无移位 pencil 在一个依赖 β 的子空间上的 Ritz 值；β 越大，静态完备项越小，ρ 越高（P2.1b §2 末条，由实测反推，未逐项证明）。

### 3.2 数据结构与字段

| 偏移 | 含义 | 出处 |
|---|---|---|
| `SP+0x60` | β（GLOBALSHIFT，double） | A2 §3 |
| `pme_SolverSparseData+0x408` | 行数（ScaledAdd 对角循环上限） | P2.1b §1.3 |
| `pme_SolverSparseData+0x410` | 非零元个数（快路径判据） | P2.1b §1.3 |
| `pme_SolverSparseData+0x414` | 非对称标志（非零 → 抛错） | P2.1b §1.3 |
| `pme_SolverSparseData+0x428` | 对角数组 | P2.1b §1.3 |
| `pme_SolverSparseData+0x440 / +0x448` | 列号数组 / 行首 [起,止) 对（归并路径） | P2.1b §1.3 |
| 虚表 0x180176aa8 +0xb8/+0xc0/+0xc8/+0xd0 | Export / Dump / ScaledAdd / ScaledAddFile | P2.1b §1.2 |
| `EigenSolutionData+0x408 / +0x418` | numEigen / 特征值数组 | P2.1b §1.6 |

### 3.3 算法重建

#### 3.3.1 ω 域一览表 [RE]（P2.1b §2）

约化全程在移位 pencil $(\tilde K, M) = (K+\beta M,\ M)$ 上做：

| 环节 | 实际操作的对象 | 结果所在的域 |
|---|---|---|
| k_clique / k_factor（左视 LDLᵀ）/ k_bwd_psi / k_updext / k_stackext | 全部是 K̃（超节点块从已被 `ScaledAdd` 改写的 FE 算子里抽取） | — |
| 局部特征问题 `dsygst(ITYPE=1, A=M, B=chol(K̃_ss+σM))` → θ | K̃ | 存入的 `EV[i] = |1/θ − σ|` 是 **ω = λ+β**（σ 是局部奇异移位，默认 0） |
| 截断判定（`FindSubstrCutoffValue` 的 cut、θ ≥ lo 过滤） | — | ω 域，阈值含 β，两边一致，等价于对真实 λ 截断 |
| 缩聚特征求解：λmax=(2πfmax)²+β、λmin、V1 列数、蒸馏截止 9·λmax、Ritz 区间上界 | K_r = diag(ω)、M_r | ω 域 |
| `ShiftEigenvalues(−β)` | — | 回到 λ 域 |
| RBM 判定（ω ≤ 4e-3） | — | ω 域：β>0 时刚体模态的 ω=β，不会被当成 RBM；RBM 管理器与局部奇异移位 σ 机制只在 β=0（Light+2）时真正起作用 |

#### 3.3.2 实现伪代码

```text
// 求解器 ctor（0x18010c090）
Light_ctor();  Heavy_ctor();                    // 截断常量已由 driver 折进 SP
if (SP.beta != 0.0) K->ScaledAdd(M, SP.beta);   // 就地 K ← K + β·M（对称数据）
// 此后所有 "K" 都是 K̃：LDLᵀ、耦合块 Ψ、局部特征问题、Sturm 的 K−λ₁·M、缩聚阈值全在 ω 域

// pme_AmsRedEigSolPhase::Execute 末尾（0x1800a7390）
if (SP.beta != 0.0) EigenSolutionData::ShiftEigenvalues(−SP.beta);  // 逐个 +δ，+0x408 个
print("Global Eigenvalues");
```

### 3.4 实测旁证 [实测]（P2.1b §3）

solid_blk（S 档，3960 自由 dof，23 超节点，fmax=400 Hz，nev=20，走蒸馏路径）：

| β | 逐超节点 nModes | global cutoff | low cutoff | approximate global modes | 蒸馏后 nModes(sps0/sps1/sps2) | V1 列数 | Ritz 解出 | λ₁ | 对 β=2 最大偏差 |
|---|---|---|---|---|---|---|---|---|---|
| 2（默认） | 23 行全同 | 400.000 Hz | 1.200 Hz | 61 | 1438/1605/198 | 91 | 46 | 4108.205 | — |
| 0 | （未开 VERBOSE，无表） | 400.000 Hz | 1.200 Hz | 61 | 1438/1605/198 | 91 | 46 | 4108.205 | 0（7 位有效数字内相同） |
| 1e4 | 23 行全同 | 400.317 Hz | 15.916 Hz | 61 | 1438/1607/198 | 91 | 46 | 4108.206 | +7.30e-6 |
| 1e6 | 23 行全同 | 430.500 Hz | 159.155 Hz | 56 | 1486/1658/198 | 98 | 46 | 4115.840 | +1.86e-3 |

"23 行全同"指 β=2/1e4/1e6 三次带 `ABA_PAMS_VERBOSE=1` 的作业逐超节点表逐行相同。逐项核对：

- `global cutoff = √((2π·400)²+β)/2π`：β=1e6 → 430.500 Hz ✓；`SDESOL: Max. cutoff value` = 7316546.81669718 = (2π·400)²+1e6 ✓。
- `low cutoff = √(max(β+1, 9·λmax/1e6))/2π`（P2.8 §1.5）：β≤1e4 时 9·λmax/1e6 ≈ 56.9 → 1.200 Hz；β=1e6 时 β+1=1000001 → 159.155 Hz；β=1e4 时 10001 → 15.916 Hz ✓。
- V1 列数 = Σ #{ω ≤ c²·λmax}：c²=2.89（叶）或 1.21（子树），λmax 含 β，随 β 增大（91→98）✓；蒸馏保留数同理增大 ✓。
- β=1e6 时结果不是垃圾（若 β 只进阈值而不进 K，去移位后 λ₁ 会是 −995884），且 V1 列数、蒸馏数都变了 → 约化确实在 (K+βM, M) 上进行 ✓。
- β=1e6 时 Ritz 值反而偏高（最大 +1.86e-3）、approximate global modes 从 61 降到 56：与 §3.1.7 一致（子空间退化、阈值附近的局部 Ritz 值上移）。
- β=2 与 β=0 在打印精度内相同：默认 β=2 相对 λ（4e3–2.4e6）可忽略。
- 顺带确认：`.ams` 逐超节点表里 `nModes = IntSize − 该超节点内的固定 dof 数`（solid_blk 共 198 个固定 dof，分布在 sID 2/3/7/8/10），且 `nModes == nNeg`；β 不影响保留个数（本例无截断）。解析器 `parse_ams.py` 里命名为 `nSPCs` 的那一列实为 `rec+0x08`（奇异局部 dof 数），固定 dof 不体现在这一列 [INF]。

### 3.5 实现要点（对 aams/ 的修改点，P2.1b §4）

1. `solver_parameters.hpp`：`globalShift` 默认应为 **2.0**；保留 dof ≠ 0 或声学分支时强制 0。
2. `globalShift`（SP+0x60）与 `rootShift`（SP+0x90 = min(D, 10 或 2)）是两个字段，必须分开；现实现把 `ABA_PAMS_ENHANCEDSHIFTVALUE` 写进了 globalShift，错误。
3. 约化之前执行 `K ← K + β·M`（就地，对称存储；K 的结构必须覆盖 M 的结构，否则 Abaqus 会静默丢弃多出的项）。
4. 之后所有 "K" 都是 K̃：LDLᵀ、耦合块 Ψ、局部特征问题、Sturm 的 K−λ₁·M、缩聚特征求解的阈值全部在 ω 域；最后特征值减 β。
5. 默认 β=2 数值上可忽略，不影响现有对标结果，但影响：(a) 刚体模态/机构算例在 β=0 下的行为（RBM 管理器、σ 机制）；(b) 与 Abaqus 逐超节点表、V1 列数在大 β 下的对账。

### 3.6 与其他章的接口

- ← 第 2 章：SP+0x60 与五个 λ 域常量。
- → 第 7 章：k 侧约化全部作用在 K̃ 上。
- → 第 9 章：局部特征问题的 σ/ω 域语义；RBM/σ 机制仅 β=0 时起作用。
- → 第 11 章：Phase 4 末尾的 `ShiftEigenvalues(−β)` 与缩聚阈值含 β。

### 3.7 未解决问题

1. [未知] `ScaledAdd` 归并路径在"M 有而 K 没有的位置"时静默跳过——Abaqus 的 K 与 M 是否总是同结构 [INF] 为是，未验证（P2.1b §5.1）。
2. **已结（P2.9b §1 Q2）**：`local_254c`（SP+0xa8）= 缩聚子结构类型（0=无缩聚算子、1=CB、2=CC，读自 CondensedOperators+0x0c）；它参与 `β==0 && local_254c==0` 条件决定 SP+0x02 标志与 SP+0x90 的上限是 2.0 还是 10.0（见第 2 章 §2.8.3）。
3. [INF] §3.1.7（高层超节点局部 Ritz 值随 β 变化）由计数变化反推，未经逐超节点特征值验证；需要能导出局部特征值的开关（现有 `ABA_PAMS_PRINT_*` 只导出矩阵）（P2.1b §5.3）。
4. **已结**：SP 常量映射以 P2_1b 报告勘误后的版本为准——`+0x78=c₁²·D`、`+0x98=(c₁·FCA)²·D`、`+0x80=last_cutoff²·D`、`+0x88=(0.6·c₁·FCA)²·D`，pVar57 字节标志在 **SP+0x02**，SP+0x20 始终是 `(double)(int)last_cutoff`、与声学无关；P2.1b 报告原文曾把字节标志写作 SP+0x10、SP+0x20 写成声学 dof 计数，属转写笔误，已按 A2 的 ASM 字段表（0x18399cba3–cd49）更正（P2_1b §1.5；A2 §3）。

---

## 第 4 章 约束处理

### 4.1 本章结论

1. [RE] `ProcessConstraints`（0x183918810，签名 `(int const& id, std_OrderingHandler& order, bool* opFlags, int nSel, int* selDofs, int nRet, int* retDofs, bool p8, bool p9)`）是唯一的约束识别/记账入口；p8 门控"保留集中边界约束"标记、p9 门控声学移位并传入 DetermineLMNodes，语义按消费点命名，调用侧对应关系未逐位确认 [INF]。**返回值 = `this[0x180]`（"存在约束"标志），不是成功标志**：no-LM 跳过路径返回 0；Reduce 失败也返回 1（cfi fatal 另行报告）（P2.4 §1.1）。
2. [RE][ASM] 约束分两类，由 `SMAStsDetermineLMNodes`（外部导入，属 **ABQSMASTSSLVUTILS.DLL**）从模型数据库识别。返回值即 `ictlma` 数组（存 `this+0x160`，长度 = 求解变量总数 N）：**`-1`=边界约束 dof（SPC 等）、`>0`=拉格朗日乘子 dof（值=乘子方程序号+1）、`0`=自由 dof**。三个 int* 输出（asm @0x183918a26–0x183918a4e）：#1 = 方程总数（打印 "Number of equations to be formed"），#2 = LM 相关标志（非 0 → `this[0x180]`=1），#3 = LM 约束数。"Number of boundary constraints" 不是输出参数，而是内联数 ictlma==−1 的个数（SIMD `PCMPEQD −1` @0x183918ad0，[ASM]）（P2.4 §1.2）。
3. [RE] 仅当 `this[0x180]` 非 0 才走"装配→约束求解器→消元"全路径；LM=0 的纯 SPC 模型（shell_plate_M_base.pms 实测）三行计数打印后直接结束——**纯边界约束不触发约束消元路径**（P2.4 §1.3）。
4. [实测] 方程数口径（V=.dat TOTAL NUMBER OF VARIABLES，S=SPC 数，E_export=K.mtx 行数）：

   | 算例 | V | S | E_export | LM | EQ | 关系 |
   |---|---|---|---|---|---|---|
   | solid_blk_S | 4158 | 78 | — | 0 | 4158 | **no-LM：EQ=V**（SPC 保留） |
   | shell_plate_M | 18150 | 150 | — | 0 | 18150 | EQ=V |
   | conn_join_S | 3483=3456+27λ | 384 | 3099 | 27 | 3045 | **LM：EQ = V − S − 2·LM** |
   | mix_shell_solid_coupling_S | 3443=3399+44λ | 561 | 2882 | 44 | 2794 | EQ = V − S − 2·LM |
   | conn_elastic_S | 3840=3456+384内部 | 384 | 3456 | ? | 3264 | V−S−EQ=192=2×96，96 个约束来源 [未知] |
   | eq_constraint_S | 3366 | 102 | 3260 | 0 | 3362 | EQ=V−4（*EQUATION 在 STD 级已消，SPC 保留） |

   即：no-LM 路径 EQ=V（SPC 的 dof 保留为方程）；LM 路径 EQ = V − S − Σ每约束 2 个 dof（乘子 dof + 该约束选出的从 dof）（P2.4 §1.4）。
5. [RE] LM 路径流程：① `std_OperatorHandler::Assemble` 组装 orgK/op=0、orgM/op=1、B/op=2、K4/op=3；② orgM 对角过 `SMAStaStdBigMass`（0x1837f5a10，补大质量）；③ 对角>1e35 的 dof 置 `ictlma=−1`；④ 逐 dof 把约束方程灌入 `SMAEqsConstraintEquations`→`AddToConstraintSolver`；⑤ `Reduce(−1)`→`GetFinalSizes`；⑥ `GenerateNodalConstraints(New)`→`slv_NodeGraph::ApplyConstraints(New)`；⑦ `SetExternalData(order, nodeGraph, nodalDofs)`（P2.4 §1.5）。
6. [RE][ASM] 约束方程构造（两路累加，系数列号全部 **+1 变 1-based**）：
   - 乘子行 e（`ictlma[e]>0`）：取 orgK 第 e 行；对角==0.0 → 对角项不进方程；否则若 |对角|/行最大|值| < 1e-16（@0x183a1f340）→ **对角 ×1e7（@0x183a1f348）写回 orgK**（值数组直写 + vtable+0x10 AddValue）；保留对角项 + `ictlma==0 且 |v|≥1e-30`（@0x183a01ed8）的项，丢掉指向其它乘子的项与 |v|<1e-30 的项。
   - 自由行 i（`ictlma[i]==0`，从第 1 项起跳过对角）：每个指向乘子列 c、|K[i][c]|≥1e-30 的项，向方程 `ictlma[c]−1` 累加 `K[i][c]·(i+1)`。
   - 对称 K 下合并后方程 e ≈ $K[e][e]u_e + 2\sum_j K[e][j]u_j = 0$（对标准 LM 结构 K[e][e]=0，即 2·C·u=0，系数整体缩放不影响消元）（P2.4 §1.6）。
7. [RE] 消元的实际算子变换在 **`std_PamsOperatorManager::TransformOperator`**（0x18391e5a0），由 **`GenerateOperators`**（0x183917770）在 LM 路径调用：`CreateLhs` 建目标算子 → `ReadOperator` 读回 `DumpOperator` 落盘的中间算子（job.amsstf/.amsvdmp/.amssdmp，DumpOperator 0x183916850）→ `TransformOperator`。**no-LM 路径直接 Assemble**，K 装配后若保留 dof 数（`this+0x184`）≠0 调 `ApplyBoundaryConditions` 补 1e36（P2.4 §1.7）。
8. [RE][ASM] `TransformOperator` = 按 `depFlag`（`this+0x158` = ictlma 的拷贝，LM>0 折成 −1，再由 GenerateNodalConstraints 把每约束的从 dof 覆写为约束号+1）逐行重写：
   - `depFlag[i]<0`（边界/未选为从 dof 的乘子）：整行**跳过**（[ASM]@0x18391e74b–0x18391e763）→ EQ 减少的来源；
   - `depFlag[i]==0`（自由行）：直接拷贝到新行号 `MeshToSolverMap[sysDof[i]]`；若列 j 是从 dof（约束 q），取 `GetConstraint(q)` 系数 w，向 K̃[i][c] 累加 `-w_c·K[i][j]`（c∈q 的独立 dof；同新行号时值加倍，对称三角存储只加一份）；
   - `depFlag[i]>0`（从 dof 行）：对每个指向自由列 j 的项 v=K[i][j]，向 K̃[c][j] 累加 `-w_c·v`；若 i 本身是乘子 dof（`ictlma[i]>0`）**只处理对角一项且对角取负号**（[ASM]@0x18391e7b3–0x18391e7c2：`XORPS` 翻符号位 + `CMOVLE` 条目数=1）；
   - 从×从耦合项进单独矩阵（`this+0x178`≠0 时），调试导出 `job.origOp.<op>`；二次分配失败报 "A fatal error has occurred during constraint transformation for the AMS eigensolver."（P2.4 §1.8）。
9. [RE][ASM] `ApplyBoundaryConditions`（0x183916260）：对每个 `ictlma==−1` 的求解 dof，把 orgK 对角写成**精确 1e36**（[ASM]@0x1839163a3：`MOV R14, 0x476812f9cf7920e3`）。no-LM 路径下 SPC dof 保留方程、靠 1e36 大数法消除影响；LM 路径下这些行随后被 TransformOperator 丢弃（P2.4 §1.9）。
10. [RE] M 的变换与 K 完全同一函数（op=1）：K̃=TᵀKT、M̃=TᵀMT，同一组约束系数；乘子 dof 在 M 里无质量（行列为 0），丢弃不损失质量；从 dof 的质量按约束系数重分布（一致质量式缩并）（P2.4 §1.10）。
11. [RE] `SMAStaStdBigMass`（0x1837f5a10）：在 orgM 装配完、约束变换前调用。取全局质量尺度 `*(double*)(std_ExecProcData+0x88)+0x1b0)` 与 `std_getcenegy`（几何中心）算前 6 个"参考大质量"值（平动分量×尺度）；对 FrequencyTask 的 SecondaryBaseNodalDofs ∩ Domain 集合内节点的各 dof（编号<7），**仅当 orgM 对角 ==0.0 时**写入。作用：给零质量 dof（乘子、连接内部变量等）补质量，防子结构 M 特征问题奇异（P2.4 §1.11）。
12. [RE] 节点级交接：`SMAFsmNodalDofs` = 每节点 2×int32 的 dof 掩码（8 字节/节点，来自 `std_OperatorHandler::NodalBlockArray`）。ProcessConstraints 把**含乘子 dof 的节点掩码整体清 0**；GenerateNodalConstraints 把从 dof 的位清 0；`ApplyConstraints` 再合并/消去节点后经 `SetExternalData(order, nodeGraph, masks)` 交给排序。下游 `std_EnforceSpecialDofsToLast` 对 residual/retained dof 检查节点掩码：全 0 → 计数并告警 "Special system dof %d is not active (Node No = %8d) because of elimination by Constraint Solver."，不参与 enforce-to-last/root。节点权 = 掩码 popcount，掩码被清 → 权变小/为 0（P2.4 §1.12）。
13. [RE] 环境变量：`ABA_PAMS_SKIP_CONSTRAINT`（短路整个消元路径）、`ABA_PAMS_FULL_RETAINED`、`ABA_PAMS_CONSTRAINT_DEBUG`、`ABA_NEW_NODAL_CONSTRAINTS`、`ABA_NEW_APPLY_CONSTRAINTS`（失败报 "huge coupling among constraints … gasket … penalty contact"）；**新发现** `std_OperatorHandler::Assemble`（0x183903b60）有双路径——全局约束求解器（`ABA_PAMG_CONSTRAINT_SOLVER` 全局引用）存在且未设 `ABA_GLOBAL_CONSTRAINTS`、未设 `ABA_TRANSFORMATION_DELAYED` 时走 `AssembleElementsConstrained`（打印 "STARTING ASSEMBLY WITH CONSTRAINTS"），否则普通 `AssembleElements`。AMS 约束流程依赖普通路径拿到**未变换**的 orgK（含乘子行与 1e36 行），即运行期 `ABA_TRANSFORMATION_DELAYED` 应处于设置态（设置点未定位 [未知]）。`ABA_PAMS_SINGULARACOUSTICMODESSHIFT`：param_9（声学）时对 orgK 对角整体平移，默认 1e-6（@0x183a131c0）（P2.4 §1.13）。
14. [RE] 约束求解器交互：`SMAEqsConstraintSolver::Init(this+0x20, nLM, N, this+0x178, ictlma, log, nSel, selOrd, nRet, retOrd, 0)` → `Reduce(−1)` → `GetFinalSizes(&nDep,&x,&y)`（打印 "Number of dependent dofs"；nDep==0 时 `this+0x178`=0）→ `GetMaxSize`/`GetOrderedConstraintsPermutation`/`GetConstraint(id,&n,cols,vals)`。**从 dof 的选择、方程归一/缩并全部在外部 ABQSMAEQSCONSTRAINTSOLVERMODULE 内**，StaCore 侧只见接口 [未知]（P2.4 §1.14）。
15. [RE] PmeCore 奇异 dof 交接：AMS 内部不对零对角 K 行做消元（conn_elastic 256 个零对角行保留，AMS EQ 不因此减少）。零刚度/零质量 dof 由两侧协同：StaCore 侧 `SMAStaStdBigMass` 给 orgM 零对角补大质量；PmeCore 侧 `SMAEqsPmeKMShCliqueTask::SetupSingularDofs`（0x180039800）/`SMAEqsPmeSturmCheckTask::SetupSingularDofs`（0x18007c110）在子结构级判 `Kdiag/Mdiag < 2.22e-10`（负对角取 −(K/M)）或 `|Kdiag|≤1e-36 且 Mdiag≠0` 为奇异 dof，记入 ItemStructure+0x8（nsingular）/+0x10（索引数组），随后 `FindGoodShiftValue` 给局部特征问题配移位（P2.4 §1.15）。
16. **Q8 全局 shift（已按写作约定 §4 第 5 条更正）**：StaCore 读 `ABA_PAMS_GLOBALSHIFT`（默认 2.0；保留 dof 或 param_31 时强制 0）写 `SP+0x60` 并折进全部 λ 域常量；StaCore 的 GenerateOperators/Assemble/TransformOperator 均不对 K 做 K+=βM。P2.4 原文"β 的唯一交接点是求解器 ctor、约化阶段分解 K+βM 在 PmeCore 内部完成（本任务不深挖）"——注入点**已由 P2.1b 定位**：`pme_SMPAmsEigenSolver` ctor 内 `K->ScaledAdd(M, β)`（虚表 +0xc8），此后所有 "K" 都是 K̃，`Execute` 末尾 `ShiftEigenvalues(−β)`（P2.4 §1.16；P2.1b §1.1；裁决 5）。`*ASSEMBLE OPERATORS` 段的 "Number of Nonzeros in M/K" 是未加 shift 的装配算子非零数（P2.4 §1.16）。
17. [RE] Q7 复刻所需信息：仅凭导出 K/M（.mtx，已删 SPC 行）无法复现同一方程集合——缺 ①乘子 dof 的标识与计数（K 零对角行与连接内部变量零对角行不可区分：conn_elastic 256 个零对角行未被消元而 conn_join 27 个被消元）；②`SMAStsDetermineLMNodes` 用的是模型数据库（adb_NodeDb）而非矩阵模式；③从 dof 选择策略在外部约束求解器 DLL。可复刻路径：变量类型表（乘子/边界/连接内部）+ 约束方程（可由乘子行 K 行 + 相应 K 列累加重建，见 §4.1.6）+ 自选从 dof 策略。`.pms` 的 PROCESSING CONSTRAINTS 段直接给出三个计数字段（P2.4 §1.17）。

### 4.2 数据结构与字段（std_PamsOperatorManager）[RE]（P2.4 §3）

| 偏移 | 含义 |
|---|---|
| +0x00/+0x08/+0x10/+0x18 | pme_SolverSparseData*：K / M / B(速度阻尼) / K4(结构阻尼) 算子槽 |
| +0x20 | SMAEqsConstraintSolver 成员对象 |
| +0x150 | std_OperatorHandler*（Assemble/CreateLhs/CreateNodeGraph/NodalBlockArray 宿主） |
| *(+0x150)+0x4f8 | opr_NodeAndDofDefinition*；其 +0x10 + +0x28 = 求解变量总数 N；+0x00 指向 SMAFsmSystemDofDefinition（+0xb8 = 系统 dof 数） |
| +0x158 | int* depFlag（长度 N）= ictlma 拷贝（LM>0→−1）后从 dof 位置=约束号+1；−1=边界/被弃乘子，0=自由 |
| +0x160 | int* ictlma（长度 N）：−1 边界 / 0 自由 / >0 乘子（值=方程号+1） |
| +0x168 | int* origSolverToSystem 映射（惰性构建） |
| +0x170 / +0x178 / +0x17c / +0x184 | FILE* 日志 / 依赖 dof 数（nDep==0 清零） / 系统 dof 数 / 保留 dof 数 |
| +0x180 | 字节标志"存在需消元约束" |
| +0x188 / +0x190 / +0x198 / +0x1a0 | 保留 dof"边界约束在保留集"标记 / DetermineLMNodes 第 11 输出（语义未确认 [未知]）/ 声学压力缩放数组 / 作业名前缀 |
| SMAFsmNodalDofs | 8 字节/节点 = 2×int32 dof 掩码（NodalBlockArray 产出；第 2 字非 0 即掩码高段） |
| pme_SolverSparseData | +0x10 AddValue、+0x30 行列号、+0x40 列号、+0x50 行数值、+0x60 对角、+0xb8 导出 mtx、+0xc0 导出二进制、+0x150 行迭代收尾；数据侧 +0x41c 块大小、+0x430/+0x438 值数组、+0x440 列号、+0x448 行首（[INF] 据调用形态） |

### 4.3 算法重建 [RE]（P2.4 §4）

```text
ProcessConstraints(id, order, opFlags, nSel, selDofs, nRet, retDofs, isRetBC, isAcoustic):
    N = NodeDofDef+0x10 + NodeDofDef+0x28           # 求解变量总数
    masks = NodalBlockArray(handler, -1)            # 每节点 64bit dof 掩码
    ictlma, nEq, nLMrel, nLM = SMAStsDetermineLMNodes(NodeDofDef, masks, hasLM[], nodeDb, N, ...)
        # ictlma[i]: -1 边界 / 0 自由 / e+1 乘子
    print("Number of equations to be formed", nEq)
    print("Number of Lagrange multiplier constraints", nLM)
    print("Number of boundary constraints", count(ictlma==-1))   # 内联 SIMD 计数
    if nLMrel != 0: hasConstraint = true             # this[0x180]
    if hasConstraint: nodeGraph = CreateNodeGraph(); BeginAssemblyPhase(...)
    else: SetupSolverMap(NodeDofDef, N, ...)
    selOrd[i] = SystemToSolverOrdinal(selDofs[i]); retOrd[i] = SystemToSolverOrdinal(retDofs[i])
    if isRetBC: for i in ret: if ictlma[retOrd[i]]==-1: mark+count
    nRetSaved = nRet                                 # this+0x184
    if !hasConstraint or getenv("ABA_PAMS_SKIP_CONSTRAINT"): return true   # 全部跳过
    orgK = Assemble(0); orgM = Assemble(1); SMAStaStdBigMass(NodeDofDef, orgM.diag)
    if isAcoustic: orgK.shiftDiag(getenv("ABA_PAMS_SINGULARACOUSTICMODESSHIFT") or 1e-6)
    if opFlags[0]: B = Assemble(2);  if opFlags[1]: K4 = Assemble(3)   # 空则清标志，DumpOperator 落盘
    DumpOperator(orgK,0)                             # job.amsstf（供 TransformOperator 读回）
    for i in 0..N-1: if orgK.diag[i] > 1e35: ictlma[i] = -1
    if nRet: ApplyBoundaryConditions(nEq, ictlma, orgK)   # ictlma==-1 → 对角=1e36
    for i in 0..N-1:                                 # 约束方程构造（列号 +1 转 1-based）
        if ictlma[i] == 0:                           # 自由行
            for k in 1..len-1:                       # 跳过第 0 项
                if ictlma[cols[k]] > 0 and |vals[k]| >= 1e-30:
                    eq[ictlma[cols[k]]-1].add(cols={i+1}, val=vals[k])
        elif ictlma[i] > 0:                          # 乘子行
            if 对角!=0 and |对角|/max|vals| < 1e-16: 对角 *= 1e7（写回 orgK）
            start = 0 if 对角!=0 else 1              # 对角恰 0 → 不进方程
            for k in start..len-1:
                if ictlma[cols[k]]==0 and |vals[k]|>=1e-30: eq[ictlma[i]-1].keep
    AddToConstraintSolver(eq, solver(this+0x20))
    depFlag = copy(ictlma); depFlag[v>0] = -1        # this+0x158
    nDep = solver.Reduce(-1); GetFinalSizes(nDep, x, y)
    perm = solver.GetOrderedConstraintsPermutation()
    table = ABA_NEW_NODAL_CONSTRAINTS ? GenerateNodalConstraintsNew(...) : GenerateNodalConstraints(...)
        # 每 GetConstraint(perm[i]) → depDof: depFlag[depDof-1]=perm[i]+1; 从 dof 掩码位清 0
    ok = ABA_NEW_APPLY_CONSTRAINTS>0 ? ApplyConstraintsNew(...) : ApplyConstraints(...)
    if !ok: fatal("huge coupling among constraints ... gasket ... penalty contact")
    SetExternalData(order, nodeGraph, masks)
    return true

GenerateOperators(opFlags):                          # 0x183917770
    if !hasConstraint:
        M=Assemble(1); B=Assemble(2); K4=Assemble(3); K=Assemble(0)
        if nRetSaved: ApplyBoundaryConditions(K)     # 1e36
    else:
        for op in [M(1), B(2), K4(3), K(0)]:
            dst = CreateLhs(op); src = ReadOperator(op)   # job.amsstf/.amsvdmp/.amssdmp
            TransformOperator(src, dst, op)
    if ABA_PAMS_OPERATORS_EXPORT: export "<job>.orgK.constrained"

TransformOperator(src, dst, op):                     # 0x18391e5a0, K/M 同一函数（Tᵀ·op·T）
    for i in 0..N-1:
        if depFlag[i] < 0: skip row                  # 边界/被弃乘子 → EQ 减少
        newI = MeshToSolverMap[sysDof[i]]
        if depFlag[i] == 0:                          # 自由行
            for (j, v) in src.row(i):
                if depFlag[j]==0 and ictlma[j]<1: dst.add(newI, MeshToSolverMap[sysDof[j]], v)
                elif depFlag[j]>0:
                    (n, cols, w) = GetConstraint(depFlag[j]-1)
                    for c in cols: dst.add(newI, row(c), -w_c * v)   # 同行号加倍
        else:                                        # 从 dof 行（约束 q = depFlag[i]-1）
            (n, cols, w) = GetConstraint(q)
            d = src.diag(i); if ictlma[i] > 0: d = -d           # 乘子对角取负
            for (j, v) in src.row(i)[0..(ictlma[i]<1 ? len : 1))]:  # 乘子行只处理对角
                if depFlag[j]==0 and ictlma[j]<1:
                    for c in cols: dst.add(row(c), MeshToSolverMap[sysDof[j]], -w_c * v)
                elif depFlag[j]>0: C.add(row(c), q, -w_c * v)        # 二次分配项
    # 末段：扫描 C 的非零，把 -w·v 再经 GetConstraint 分配进 dst（链式约束/二次项修正）
    # AddData1 失败 >100 次 → "Missing %d" fatal
```

### 4.4 实现要点

1. 判断是否走 LM 消元路径的依据是 `SMAStsDetermineLMNodes` 输出 #2，不是 SPC 计数；纯 SPC 模型保留全部方程（EQ=V）+ 1e36 对角。
2. 约束方程构造的两个阈值（1e-16 对角放大判据、1e-30 丢项判据）与列号 +1 的 1-based 约定必须复刻。
3. K 与 M 用同一个 `TransformOperator`、同一组 depFlag/约束系数（$T^\top op\,T$）；乘子行在 M 侧无质量。
4. `SMAStaStdBigMass` 只在 orgM 对角恰为 0.0 的位置写入参考大质量。
5. 实现需要模型侧信息（乘子 dof 标识、约束方程、从 dof 选择），仅凭导出 K/M 不可复现（§4.1.17）。
6. `.pms`（ABA_DYN_DIAGNOSTICS）的 PROCESSING CONSTRAINTS 三行计数可作为实现的单元测试基准。

### 4.5 与其他章的接口

- ← 第 2 章：声学移位 1e-6 作用于 orgK 对角。
- → 第 5 章：清零后的节点掩码（SMAFsmNodalDofs）决定 METIS 顶点权与零权节点剔除。
- → 第 7 章：变换后的 K̃/M̃ 交给 PmeCore（K̃ 再被加 β，见第 3 章）。
- → 第 13 章：PmeCore 子结构级奇异 dof 判定（2.22e-10 / 1e-36）与 `FindGoodShiftValue`。

### 4.6 未解决问题（P2.4 §6 原样保留）

1. [未知] `SMAStsDetermineLMNodes` 在外部 ABQSMASTSSLVUTILS.DLL，识别规则（哪些单元/连接产生乘子、边界 dof 怎么标记）未知。建议给 REA 队列加该 DLL 后按名反编译；或先从 conn_elastic 的 96 个未解释约束入手。
2. [未知] conn_elastic_S 的 AMS 减量 192=2×96 的来源。建议实验：对 conn_elastic 跑 `ABA_DYN_DIAGNOSTICS=1` 取 .pms 三行计数。
3. [未知] SMAEqsConstraintSolver 从 dof 选择/缩并策略（外部 ABQSMAEQSCONSTRAINTSOLVERMODULE.DLL）；GetConstraint 返回的 cols/vals 是否归一化到从 dof 系数 1。
4. [未知] `ABA_TRANSFORMATION_DELAYED` / `ABA_GLOBAL_CONSTRAINTS` 的设置点与消费面（建议在 StaCore 全库 xrefs 这两个全局）。
5. [未知] TransformOperator 末段二次分配（C 矩阵扫描）的精确语义（链式约束修正 vs 从×从块回填）；建议数值实验（含两级 *EQUATION 链）验证。
6. [未知] `slv_NodeGraph::ApplyConstraints` 在图上如何合并节点（外部 ABQSMASTSSLVUTILS.DLL）。
7. 建议补跑实验：①conn_elastic_S + ABA_DYN_DIAGNOSTICS=1；②conn_join_S + 同配置（验证 equations-to-be-formed=3483、LM=27、boundary=384）；③`ABA_PAMS_CONSTRAINT_DEBUG` + `ABA_PAMS_OPERATORS_EXPORT` 取 `<job>.orgK.constrained` 与 K.mtx 对比消元结果（验证 TᵀKT 复现）；④设 `ABA_PAMS_SKIP_CONSTRAINT` 跑 conn_join，验证方程数回到乘子行保留态。

---

## 第 5 章 排序（METIS）

### 5.1 本章结论

1. [RE] AMS 频率提取的排序入口是 `std_pamsDriver` 直接 `new std_OrderingHandler(step, useOptimizer=false)`，随后 `GenerateOrder(true,true,−1)`（日志 "METIS ORDERING"）。ctor 第 3 参 false 存到 `this+0`，`GenerateOrder` 里 `*this==0` → 走 **`GenerateOrderWithoutOptimizer`**（0x18390de60）；`std_CreateOrderinghandler` 传 true 才走 `slv_SolverOptimizer::CheckOrder/NewOrder`（直接法静态步路径，非 AMS）（P2.2 §1.1）。
2. [RE][ASM] 默认路径实际调用的 METIS 例程是 **`metC_METIS_NodeWND`**（ABQSMAMETCORE.DLL 导入，thunk 0x1839c88c6），调用点 0x18390e5c3。StaCore **没有导入 METIS_NodeND/AMD**——METIS 系入口只有 3 个：metC_METIS_NodeWND、metC_METIS_WPartGraphKway、dmp_ParMETIS_V3_NodeND。即 Abaqus AMS 用"带顶点权的 NodeND"定制 wrapper（P2.2 §1.2）。
3. [ASM] `metC_METIS_NodeWND` 调用共 9 个实参（asm 0x18390e56e–0x18390e5c3）：`(&nvtxs, xadj, adjncy, vwgt, &numflag, &options0, perm, iperm, 5)`，numflag 所指 int=0、options 所指 int=0（METIS-4 风格"用默认"，**没有 15 元 METIS_NOPTIONS 数组**），末尾立即数 **5 = nseps**（P2.2b §1.2–1.3 已证；R1 对账以 nseps=5 复现 solid_blk 排序，见 §6.9）。perm/iperm 是同一个 2N int 临时区的前/后两半（P2.2 §1.3）。**R1 补充**：METIS 4.0.3 的形参 `perm` 是**顺序表**（位置 i 上的顶点；`ometis.c:646` 写 `order[label[i]]=位置`、末尾 `perm[iperm[i]]=i`），把它当成"顶点→位置"用会得到完全错误的消去树（R1 §2.1，[实测]）。
4. [ASM] 排序对象是**网格节点图 + 顶点权**，不是 DOF 图：图 = `slv_NodeGraph`（由 `std_OperatorHandler::CreateNodeGraph` 从单元连接性生成）；vwgt[i] = 节点 i 活跃 DOF 位掩码 popcount（SMAFsmNodalDofs 两个 uint 的 popcount，asm 0x18390e285–0x18390e2cb）；nvtxs = 总节点数 − 零权节点数。零 DOF 节点被剔除出 METIS 图（约束消元的活跃掩码即其产物）（P2.2 §1.4）。
5. [ASM] 压缩细节：有零权节点时 xadj 按"每活跃节点写 2 个 int（per-vertex [start,end) 对）"生成，adjncy 逐条经映射表 `R12[N+node]−1` 重映射为活跃序号、非活跃邻居写 −1；无零权节点时 xadj 为标准 CSR 直拷。wrapper 对 xadj 的确切格式约定 [未知]（P2.2 §1.5）。
6. [ASM] METIS 返回后：`perm[i]==0` 的位置视为"未排序顶点"，把 `i+1` 追加到输出序列尾部。输出为 **2N+1 个 int**：`[0..N-1]`=1-based 节点序、`[N..2N-1]`=每个节点的 1-based 位置（逆排列），第 2N+1 个槽留给 `std_BuildTreeAfterMetis` 写哨兵（P2.2 §1.6）。
7. [RE][ASM] 传给 `pme_AmsSymbolicFactor` 的 4+3 个实参：p1=numActiveNodes、p2=numResidualNodes、p3=numRetainedNodes、p4=overlap、p5/p6=GetAssemblyAdjacency 的 xadj/adjncy、p7=按 perm 重排后的节点权数组（P2.2 §1.7）。
8. [RE][ASM] `EnforceResidualToLast`/`EnforceRetainedToRoot` 是**同一个函数 `std_EnforceSpecialDofsToLast`（0x1839a3ac0）调两次**：残差节点先整体挪到 perm 尾部；retained 节点再挪到更尾部（消去最后 = 消去树根），retained∩residual 的 overlap 节点排在 retained 段最前。算法：DOF 列表→节点标记（SMAFsmNodalDofs 掩码为 0 的报 "not active … eliminated by Constraint Solver" 并计数返回）→特殊节点升序列表→重排 perm→重建逆排列。第二次调用传入第一次的 numResidual+resFlags 以识别 overlap，返回值>0 时打 "RETAINED NODES ARE ELIMINATED BY THE CONSTRAINT SOLVER" 错误。形参 param_6（numActive）在函数体内未被使用 [RE]（P2.2 §1.8、§5）。
9. [RE] `std_MetisDecomposition`（6 方法）与 `SMAStaParMetisDecomposition` **不参与 AMS 频率提取**：它们是 DDM 的单元域剖分器（`metC_METIS_WPartGraphKway`），唯一调用者是 `slv_linearsolveroptimizer`。dmp_ParMETIS_V3_NodeND 只被 optimizer 分支的 DoParMetis 调用（P2.2 §1.9）。
10. [RE] `std_BuildTreeAfterMetis` 的 "METIS" 指 `GenerateOrderWithoutOptimizer` 产出的 METIS_NodeWND 排列，与 std_MetisDecomposition 类无关（P2.2 §1.10）。
11. [RE] AMS 默认串行路径（GenerateOrderWithoutOptimizer）**没有任何环境变量开关**（只有 bcu_ResourceMonitor 计时标记）；ABA_FORCE_PARMETIS、ABA_METIS_MEMORY、ABA_PARMETIS_* 等只在 optimizer/并行分支生效（P2.2 §1.11）。
12. [RE] `ABQSMAMETCORE.dll` 就是 METIS 4.x 全库加 `metC_` 前缀（305 个导出）：`metC_METIS_NODEWND/NODEND/EDGEND/PARTGRAPHKWAY/WPARTGRAPHKWAY/MESHTONODAL/…`，外加 Abaqus 自己的入口（P2.2b §1.1）。
13. [RE] `metC_METIS_NodeWND` 与公开 4.0.3 的 `METIS_NodeWND` 逐句对应（ometis.c:204–255）：SetUpGraph(OP_ONMETIS=4)、默认选项 CType=3(MATCH_SHEM)/IType=1(IPART_GGPKL)/RType=2(RTYPE_SEP1SIDED)/dbglvl=0、oflags=OFLAG_COMPRESS、pfactor=0、CoarsenTo=100、maxvwgt=1.5·(idxsum/100)、`InitRandom(−1)`、`MlevelNestedDissection`（不平衡因子 1.1）。**唯一算法性差别是 `nseps`**：公开版写死 2，Abaqus 把它做成第 9 个参数，StaCore 传 **5**，可用 `ABA_MET_NSEPS`（atoi，夹 2..5）覆盖。nseps 作用（ometis.c:386）：顶点数 ≥1000（开了 OFLAG_COMPRESS）时对每个图连续求 nseps 次节点分隔取割最小，否则只求一次；Abaqus 的 `metC_MlevelNodeBisectionMultiple`（0x1800297e0）与公开版逐句一致（阈值 1000/2000、`CType += 20` 位置、`mincut==0` 提前退出）（P2.2b §1.2–1.3）。
14. [RE][ASM] **随机数实现与公开版不同**：公开 4.0.3 `InitRandom(−1)` 做 `srand48(7654321L)` **并且** `srand(4321)`（两条独立随机流：`RandomInRange = drand48()·u`、`RandomInRangeFast = (rand()>>3)%u`）；Abaqus `metC_InitRandom(−1)` 只调 `metC_srand48(seed==−1 ? 0x74cbb1(=7654321) : seed)`，`metC_RandomInRange(u) = (int)(drand48()·u)`、`metC_RandomInRangeFast(u) = (lrand48()>>3) % u`——把 `rand()` 换成 `lrand48()`，两个宏共用同一条 48 位 LCG 流。`metC_dorand48`（0x18002cef0）是标准 48 位线性同余（乘数 0x5DEECE66D，增量 0xb）（P2.2b §1.4）。
15. [实测] `ABA_MET_NSEPS` 是活的：shell_plate_M（3025 节点、18150 DOF）设 nseps=2 后超节点数仍 145 但每超节点表完全不同（IntSize 逐行只有 17/145 相同，缩聚维数 204→203）；nseps=4 时超节点数 145→141。默认 nseps=5 确凿且确实影响排序（P2.2b §1.5；P3.0 §3）。

### 5.2 数据结构与字段（P2.2 §3）

**std_OrderingHandler（0x70 字节）**：

| 偏移 | 含义 |
|---|---|
| +0x00 | byte useOptimizer（ctor param_2；GenerateOrder 以 `*this==0` 分支） |
| +0x04 | int step |
| +0x08 / +0x10 | SMAFsmNodalDofs* 当前/全局节点 DOF 掩码数组（8 字节/节点 = 2 个 uint） |
| +0x18 / +0x20 | slv_NodeGraph*（+0x38 是 opr_SimpleAdjacency）/ 对照图 |
| +0x30 / +0x38 | int* 原始节点权 / 按 perm 重排后的权（pamsDriver 取走作 pme ctor p7） |
| +0x40 / +0x48 | std_OperatorHandler* / slv_SolverOptimizer*（useOptimizer 时才有） |
| +0x60 | std_NodeNumbers*（new 0xc）：+0=N 总节点、+4=numActive、+8=numRetained |
| +0x68 | byte externalData（SetExternalData 置 1 → 不再自建图/掩码） |

**slv_NodeGraph+0x38（opr_SimpleAdjacency）**：+8=int 节点数（=N）、+0x10=xadj(int*)、+0x18=adjncy(int*)。

**perm 数组（2N+1 int）**：`[0..N-1]`=1-based 节点序（入=METIS 序+Enforce 挪位；出=消去树后序）、`[N..2N-1]`=1-based 位置（建树相位 1 里读作"该节点是否已处理"判据）、`[2N]`=哨兵 N+1（BuildTreeAfterMetis 写）。

**NodalBlockArray（节点块）**：`std_OperatorHandler::NodalBlockArray`（0x18390e860）产出每节点 8 字节的 `SMAFsmNodalDofs`（2×int32 dof 掩码），是顶点权（popcount）、零权节点剔除与约束消元节点交接的统一数据源（P2.2 §1.4；P2.4 §1.12）。

### 5.3 算法重建

#### 5.3.1 GenerateOrderWithoutOptimizer [RE][ASM]（P2.2 §4）

```cpp
N   = NodeAndDofDef+0x10 + NodeAndDofDef+0x28;        // 总节点
wts = tmp(N); active = 0;
for i in 0..N-1: wts[i] = popcount(nodalDofs[i].u32[0]) + popcount(u32[1]);
                 if (wts[i]) active++;
NodeNumbers = {N, active, CurrentStepNumberOfRetainedNodes()};
graph = OperatorHandler->CreateNodeGraph(nodalDofs, step, connectivity);
perm = GenerateOrderWithoutOptimizer(retainedN, &active, wts);

// —— GenerateOrderWithoutOptimizer ——
zeroCnt = N - active;
// 活跃→序号映射 map（2N int）：[0..N-1]=活跃序→节点 id、[N..2N-1]=活跃节点的 1-based 活跃序、零权=0
adj  = *(graph+0x38);  nnz = adj->xadj[adj->n];
if (zeroCnt==0) { 标准 CSR 直拷（N+1 ints） }
else { 每活跃节点写 (xadj[node], xadj[node+1]) 两 ints；邻接逐条 map[N+nb]-1（非活跃=-1） }
for i in 0..N-1:                       // vwgt（两分支同构）
    c = popcount(...); if (c==0 && xadjM[k]==xadjM[k+1]) c = 1;   // 孤立节点保护
    vwgt[k++] = c;
nvtxs = N - zeroCnt;                   // = active
Mark("Metis-Start");
metC_METIS_NodeWND(&nvtxs, xadjM, adjM, vwgt, &0/*numflag*/, &0/*options*/, permT, permT+N, 5);
Mark("Metis-End");
out = new int[2N+1];
for i in 0..N-1:
    if (permT[i]==0) zeroPos.push(i);                       // wrapper 未排序的顶点
    else { out[k]=map[permT[i]]+1; out[N+permT[i]]=k+1; }
for i in zeroPos: 序列尾部追加 i+1;
return out;
```

#### 5.3.2 `std_BuildTreeAfterMetis` 与排序结果的关系：只改 perm [RE][ASM]（P2.3b §1.1、§4.1；裁决 8）

输入/输出只有一个数组：`std_BuildTreeAfterMetis(std_NodeNumbers&, numResidual, bool* residualFlags, numRetained, bool* retainedFlags, numOverlap, int* perm, opr_SimpleAdjacency const*, FILE*)`。它读入 METIS 排列 `perm[0..N-1]`，把**消去树的后序遍历**写回 `perm[0..numActive-1]`，把每个节点的后序位置写进 `perm[N-1+node]`，`perm[2N]` 写哨兵 N+1。没有树对象、没有父子指针输出——"树"完全编码在这个 int 数组里。

```text
相位 1（经典 Liu 消去树）[ASM]：
  for j = 1..N: v = perm[j-1]; anc[v] = par[v] = N+1
    for a in adj.row(v-1):
        if perm[N+a-1] < j:              # a 尚未处理（该区域是 Enforce 刚写好的逆排列）
            带路径压缩的 union：把 a 的根挂到 v（0x1839a0571）
  收尾：par==N+1 → 0（根）；numTrees = totalRoots − (N − nAct)；>1 时打
        "THERE ARE %d UNCONNECTED REGIONS IN THE MODEL."

相位 2（retained/residual 强制重挂）[ASM 0x1839a08c8–0x08d6]：
  retained≠0：retained 节点按编号升序链成一条链（链尾 = 根）；overlap 排链首；
      residual-only 也链成一条链、链尾挂 retained 链首；"父节点是特殊节点的普通节点"
      全部重挂到链首节点（同一父值）
  retained==0 且 residual≠0：对偶情形（residual 链成根）；两者都 0：不动

末尾（迭代 DFS 后序）[ASM 0x1839a0de4/0x0deb]：
  工作数组 3N+2 int：lastChild / prevSibling / visited；
  从每个活跃根做"先降到 lastChild、回访时输出并转向 prevSibling、无兄弟回父"的后序遍历；
  子节点按编号降序输出；仅活跃节点被输出；perm[0..outIdx-1] = 后序，perm[N-1+v] = 位置
```

之后 `std_BuildFinalOrder`（0x1839a02e0）用 PmeCore 返回的排列（SF+0x58）映射建树输出 perm 生成最终序+逆序（P2.3b §4.2）。

#### 5.3.3 与公开 METIS 4.0.3 的逐项差异 → 复刻补丁清单 [RE]（P2.2b §2）

要做到与 Abaqus 相同的排序，**不能用 METIS 5.x，也不能用未改动的公开 4.0.3**。基于公开 4.0.3 的 `METIS_NodeWND` 路径打两个补丁：

- **补丁 1（nseps 参数化）**：把 `ometis.c` 中写死的 `ctrl.nseps = 2` 改为 `METIS_NodeWND` 的第 9 个参数；调用时传 **5**。（`MlevelNodeBisectionMultiple` 语义不变：顶点数 ≥1000 时求 nseps 次分隔取割最小。）
- **补丁 2（随机数）**：`InitRandom(-1)` 改为只做 `srand48(7654321)`（删去 `srand(4321)`）；宏 `RandomInRangeFast(u)` 由 `(rand()>>3) % u` 改为 `(lrand48() >> 3) % u`，使两条随机宏共用同一条 48 位 LCG 流。

输入约定：**节点图**（0 基 CSR）+ **顶点权 = 节点活跃 DOF 数**（零 DOF 节点剔出图、孤立节点权置 1）；numflag=0、options=单 0（METIS-4 默认）；返回后 perm==0 的顶点追加序列尾。**R1 判定（[实测]，§6.9）**：节点图边规则取"单元内全部节点两两连边 + 邻接表按节点号升序"时，solid_blk 的超节点表 23 行中 22 行（IntSize、Level）与 Abaqus 全同——这是四个测试算例中唯一达到全同的图构造；壳（S4R，pairs 与 faces/wireframe 各对一部分）与梁（B31，行数勉强对但内容全不同）的图/权/编号模型尚未锁定。METIS 4.0.3 许可只允许科研/教学使用，源码不进仓库（P2.2b §2）。

### 5.4 实现要点

1. 排序单位是节点不是 dof；先由 NodalBlockArray 生成每节点活跃 dof 掩码，popcount 为权，零权节点剔出图。
2. METIS 调用前后各一个计时标记（"GenerateOrderNoOptimizer/Metis-Start/End"）；串行路径无环境变量开关。
3. Enforce ×2 的顺序与 overlap 分段规则（overlap 在 retained 段最前）决定相位 2 的链化形态，不可省略。
4. `std_BuildTreeAfterMetis` 输出仍写在同一个 perm 数组里（前半=后序、后半=位置、[2N]=哨兵 N+1）；若实现单独建树对象，需保持这三段语义供后续步骤消费。

### 5.5 与其他章的接口

- ← 第 4 章：约束消元清零的节点掩码（权重变小/为 0、特殊 dof "not active" 告警）。
- → 第 6 章：perm（后序）+ numActive/numResidual/numRetained/numOverlap + xadj/adjncy/权重 → `pme_AmsSymbolicFactor` ctor 的 7 个实参。

### 5.6 未解决问题

1. [未知] `metC_METIS_NodeWND` wrapper 的 xadj 格式约定（零权分支写 per-vertex 对、无零权分支写 CSR，两者经同一入口）：需反编译 ABQSMAMETCORE.DLL（P2.2 §6.1）。
2. [未知] perm==0 顶点的产生条件（推断 wrapper 会剔除某些顶点；StaCore 侧处理已查明）（P2.2 §6.2）。
3. **已结（R1，[实测]）**：Abaqus 内部节点编号与输入节点标签的对应关系已用每超节点表对账判定——solid_blk 上"单元内全部节点两两连边 + 邻接升序 + nseps=5 + perm 顺序表"复现 22/23 行（IntSize、Level 全同）；壳/梁的图规则未锁定（§6.9、R1 §3.2–3.3、N29）。
4. [未知→R1 部分结案] `metC_srand48` 与 POSIX `srand48` 的逐指令对应：R1 用"32 位截断种子态（seed=2, 0xCBB1330E）"得到 solid_blk 最优结果，但多个种子法都能得到 23 行同 IntSize（干净切分对随机流鲁棒），**种子未唯一锁定**；随机数反证成立——同一配置换回公开版随机数（`srand(4321)`+`rand()`）后 solid_blk 22→16、shell_cyl 13→2，说明 Abaqus 的随机数改动确实影响排序（R1 §3.3/§4）。`metC_Random` 对象里 0xabcd330e/0x1234 两个常量的用途仍待反编译 metC_srand48（0x18002cef0 附近）定案（P2.2b §4.1–4.2）。
5. [未知] FUN_18212ab30/FUN_18212c9a0（std_createorderinghandler 仅有的两个调用者）归属（P2.2 §6.3）。

---

## 第 6 章 建树与符号分解（PmeCore）

### 6.1 本章结论

1. [RE][ASM] 现行建树只有一层超节点：Liu 基本超节点（`CreateFundamentalSuperNodes` 0x1444c0）+ `Collapse2`（0x143300）沿 parent 链合并；**子结构 = 超节点 1:1**（`ComputeSubTreesNew` 0xa9f00 → `NumSubTrees == NumberOfSuperNodes`）。旧的 `ComputeSubTrees`（按 Lower/UpperCutoff 封箱/切分）、`AggregateLeaves` 与 `Collapse`（0x143e00）在本 build 均为 dead（PmeCore 零调用者、无虚表槽、StaCore 不按名导入，P2.3c §1 Q3）（P2.3a §1.2–1.4；裁决 8；C37/C18）。
2. [RE][ASM] **超节点规模上限的真实旋钮是 `ABA_PAMS_SN_CUTOFF_LIMIT`（默认 0x1000=4096，活）**：`pme_AmsSymbolicFactor` ctor 0x1800a9302–0x1800a932a 读该环境变量（未设则沿用 R14D=0x1000），经栈第 6 参进 `pme_SymbolicFactor` ctor → SF+0x0c；在 `CreateFundamentalSuperNodes`（asm @0x18014477e/0x18014487a）与 `Collapse2`（asm @0x180143574）里以 `CMP reg,[this+0xc]` 消费。`ABA_PAMS_UPPER_CUTOFF` 实测是死变量（设 200 与基线逐行相同；实测时两者同设与只设 SN 相同）（P2.3a §1.1 更正、A3 §5、P3.0 §3、N14；裁决 1）。
3. [RE] 超节点（块）定义 = 消元序上的"基本超节点"（Liu 准则）+ 尺寸上限截断：沿给定排列逐列扫描，列 i 并入前一列所在块当且仅当 (a) i 的更高编号邻居集与 i−1 重合（hash 链检查）、(b) 消元树中 i−1 只有这一个孩子（byte 计数标志）、(c) 累计块尺寸 < SF+0x0c（4096）。**块尺寸无下限**：`MIN_SN_SIZE=80` 只在 Collapse2 的"强制合并"分支中作为合并动机，不阻止小块存在；实测 stf 里 3–24 DOF 块即小基本超节点（P2.3a §1.3）。
4. [RE] `Collapse2` 的合并条件（五条，asm 逐条核对）：链上所有孩子 SN 已"定型"（@0x1801434da）&& 累计 nodal < LEAF_SN_LIMIT（120，@0x180143509）&& 前视 front ≤ SN_CUTOFF_LIMIT（4096，@0x180143574）&& 累计 < MIN_SN_SIZE（80）时强制并（@0x1801435b3）&& 尾区豁免（nRowsMain≠0 且 j∈尾区时不并，@0x1801435c8/0x1801435ea）（P2.3a §4.5）。
5. **[RE] 已按 P2.3c 更正——现行路径下"后序重排"退化为恒等**：`ComputeSubTreesNew`（0xa9f00）把 map 就地写成 `map[j]=j+1`（[ASM] @0x1800aa074/0x1800aa086），`CreateMapsAndReorder`（0xaa0d0）的分组计数排序因此每桶恰 1 个 → **order[k]=k、rank[k]=k（恒等）**；`SubTreePostOrder`（0x145e30）收到恒等 order/rank 后重写 SF 的 +0x38/+0x40/+0x18/+0x48/+0x50/+0x60/+0x58，**数值全部不变**。SN 编号本身就是消元序（子 SN 号 < 父 SN 号，根最大），"后序重排"机制只为 dead 旧路径 `ComputeSubTrees`（nSub<nSN 的多 SN 子树）准备。子结构序 = 消去树后序，不需要二次重排（P2.3c §1 Q1-a 第 3 条；d_cmr.c/a_cmr.asm）。子结构孩子表（ChildrenMap/ChildrenArray）仍在此生成。
6. [RE] **dead code 清单（本 build 无调用者，P2.3c §1 Q3 把三个函数的 dead 判定升级为"PmeCore 零调用者 + 无虚表槽 + StaCore 不按名导入"）**：`pme_AmsSymbolicFactor::ComputeSubTrees`（0xa9890）、`AggregateLeaves`（0xa97b0）、`pme_SymbolicFactor::Collapse`（0x143e00；.rdata 引用全部来自"收录全函数"型表与 GuardCF/异常表区，没有任何虚表槽）、standalone `ApplyEnhancedCutoffs`（逻辑内联进 Heavy ctor）、`pme_TrimSubstructureTree` 的第二个 ctor（0x148070）、`ABA_PAMS_OLD_AGGREGATION`（读而不用）（P2.3a §1.2、§6.2；P2.3c §1 Q3；N08）。
7. **"MAXIMUM SIZE OF A SUBSTRUCTURE 4096" 回显的去向（按裁决 12）**：只是 StsShare `hstepe`（0x180106c50）打印的步数据（`intData[step]+0xb0`，[ASM] `MOV EAX,[RSI+R15*8+0xb0]` @0x1801079de），不传给求解器；用户无法改它（`*FREQUENCY` 关键字行写同名参数报 `UNKNOWN PARAMETER`，数据行第 7 个值是 ACOUSTIC RANGE FACTOR，第 8、9 个值被忽略）[实测]；`std_pamsDriver` 的 32 个参数和 `std_amssol` 都不携带它。求解器实际生效的上限来自 `ABA_PAMS_SN_CUTOFF_LIMIT`（默认 0x1000）。两者数值相同（4096），但回显值与求解器上限不是同一条数据链（核对清单 C07；P3.0 §3–4；A2 §1.13）。
8. [RE] 截断常量分发：`pme_AmsDataHeavy::ApplyClassicCutoffs`（0x180098980，唯一调用者是 Heavy ctor 0x180097f10）对每条 rec（0xa8B）：`rec+0x18 = (rec+0x30 字节≠0) ? SP+0x98 : SP+0x78`；`rec+0x20 = SP+0x88`；`rec+0x3 = 0`。覆盖分支仅当 `pme_SymbolicFactor+0x30 > 0`（Heavy+0x5c）启用：flagArr[i]≠0（flagArr = SF+0x68）→ rec+0x18=rec+0x20=0.0 且 rec+0x3=1；否则若 `0 < intArr[i] < n`（intArr = AmsSF+0x58）且 flagArr[intArr[i]]≠0 → 两值都写 SP+0x80。收尾扫描：Light+0x1 字节非 0 时对 `intArr[i]` 越界者写 rec+0x5=1（孤儿父标记）。`ApplyEnhancedCutoffs`（0x180098f40）standalone 无调用者，逻辑内联进 Heavy ctor、由 `ABA_PAMS_ENHANCED_REDUCTION` 门控：C 默认 50.0（0x4049000000000000 @0x18016ba38）、level 默认 3，$\omega^2_{enh} = ((2\pi f)^2+\beta)\cdot C^2$（常量 4π² 近似值 0x4043BD3CC9BE45D3 @0x18016ba30），对 `rec+0x5c ≤ level` 的记录覆盖 rec+0x18=rec+0x20（A1 §1.3–1.9）。
9. [RE] 消费点：`SMAEqsPmeSubstrEVTask::FindSubstrCutoffValue`（0x18007d3a0，与 SubstrEvpTask 版本 ICF 折叠）按工作量二选一：$\sum_{c\in children}(rec_c+0x8c) < *(int*)(*(this+0x30)+0x28)$（**严格 <**，即子树累计保留模态数 < 3000）→ 返回 rec+0x18，否则 rec+0x20；`SolveEigenProblem`（0x180080760）里 cut==0 时下界 1e-36（等效不截断），否则下界 $1/(cut+\sigma)$、上界 1e36，保留 $\tilde\lambda \in [下界, 1e36]$ 等价于 **λ ≤ cut（含等号）**（A1 §1.10–1.11；C36）。
10. [RE] `pme_AmsSymbolicFactor::Dump(file)`（0xaa670）= 先 `pme_SymbolicFactor::Dump`（0x144f20，0x1C 头 + 7 段数组，可含 clique 链表）再追加 Ams 头 0x20 + 6 段数组（`_open(...,0x8009)` 追加位）；文件版 ctor（0xa9450）能原样读回。PmeCore 内无任何函数调用 Dump，触发点在 StaCore（P2.3a §1.6）。
11. [RE] `pme_Adjacency` 的顶点是"节点/方程"，不是超节点：CSR（+0x00 nRows、+0x08 offsets、+0x10 adj、+0x18 zeroBased）。`pme_SolverSparseData` 构造（0x134260）拿 Adjacency + SMAFsmNodalDofs + NodalDofOffsets，过滤零自由度节点重编号后展开为 DOF 级 CSR，按页存放（页 0x20000 项，`Blk = i>>17`，`Off = i & 0x1ffff`）（P2.3a §1.7）。
12. [RE] 修剪（Trim）是另一棵树：`pme_TrimSubstructureTree`（0x147bd0）作用于 **AMS 缩减特征值求解阶段的子结构（ItemStructure）树**：把"无孩子且无 DOF"的空叶子删掉（`childCount[j]==0 && itemCount[j]==0`），重编号后由 `BuildParentArrayFromNumberOfChildren`（0x148610）重建 parent 并算 FirstDescendants；唯一 PmeCore 内调用点是 `pme_AmsRedEigSolPhase::Execute`（P2.3a §1.5；细节见第 11 章）。
13. [实测] `.ams` 是现成的树级探针：`ABA_DYN_DIAGNOSTICS` 出汇总，加 `ABA_PAMS_VERBOSE=1` 出每超节点一行表；解析器 `tools/ams_probe/parse_ams.py`（P3.0 §1）。

### 6.2 数据结构与字段

#### 6.2.1 pme_AmsSymbolicFactor（ctor 0xa9150 写入）[RE][ASM]（P2.3a §3.1）

| 偏移 | 类型 | 含义 | 默认 / 环境变量 |
|---|---|---|---|
| +0x00 | SMABasCamPool* | 池（srm 资源 0x1f） | — |
| +0x08 | byte | CollapseL2R 标志 | 默认 1；设 `ABA_PAMS_COLLAPSE_L2R` → 0 |
| +0x0c | int | FillParameter | `ABA_PAMS_FILL_PARAMETER`，默认 0（现行路径无消费点） |
| +0x10 | int | LeafAggrLimit | `ABA_PAMS_LEAF_AGGR_LIMIT`，默认 20（仅 dead AggregateLeaves 消费） |
| +0x14 | int | LowerCutoff | `ABA_PAMS_LOWER_CUTOFF`，默认 1000（dead ComputeSubTrees 消费） |
| +0x18 | int | UpperCutoff | `ABA_PAMS_UPPER_CUTOFF`，默认 4096（**实测死变量**，dead ComputeSubTrees 消费） |
| +0x1c / +0x20 | int | Lower/UpperCutoffLeaf | 默认 1000 / 1800（同上 dead） |
| +0x28 | int* | ChildrenMap：每个超节点的孩子区间偏移（nSN+1） | CreateMapsAndReorder 生成 |
| +0x30 | int* | ChildrenArray：拼接的孩子 id（新编号） | 同上 |
| +0x38 | int | NumSubTrees（现行 = nSN） | ComputeSubTreesNew 写 |
| +0x40 | int* | 每子结构的 SN 数偏移（nSub+1） | `NumSNInSubTree(i)=(+0x40)[i+1]−(+0x40)[i]` |
| +0x48 / +0x50 | int* | 子结构孩子 id / 偏移（nSub+1） | 同上 |
| +0x58 | int* | SubstructureParentArray（子结构父 id，−1=根）；也是回传 StaCore 的"排列"（BuildFinalOrder 的 p1） | ComputeSubTreesNew/CreateMapsAndReorder |
| +0x60 | pme_SymbolicFactor* | DirectSolverSymbolicFactor | ctor new(0x90) |

#### 6.2.2 pme_SymbolicFactor（0x90 字节）[RE][ASM]（P2.3a §3.2）

| 偏移 | 类型 | 含义 | 默认 / 环境变量 |
|---|---|---|---|
| +0x00 | int | MinSNSize（Collapse2 强制合并动机） | `ABA_PAMS_MIN_SN_SIZE`，默认 0x50=80 |
| +0x04 | int | 0x90（对象尺寸标记，序列化头用） | — |
| +0x08 | int | LeafSNLimit（Collapse2 合并上限） | `ABA_PAMS_LEAF_SN_LIMIT`，默认 0x78=120 |
| +0x0c | int | **SNCutoffLimit（超节点尺寸硬上限）** | `ABA_PAMS_SN_CUTOFF_LIMIT`，默认 0x1000=4096 |
| +0x10 | byte | KeepParentArray（Ams 传 true；控制 +0x18 分配） | — |
| +0x18 | int* | **SuperNodeParent**（nSN；= 消元树父节点所在 SN 号） | CFSN 写 |
| +0x20 | uint | NumberOfSolverNodes（行数 = numActive） | param_1 |
| +0x24 | uint | 主划分区行数 = param_2 − param_12 | Collapse2 尾区保护 |
| +0x28 | uint | 尾保留区行数 = param_11 | Collapse2 |
| +0x2c | uint | NumberOfSuperNodes（= Heavy+0x58 的 rec 条数） | CFSN 写 |
| +0x30 | int | TailSNCount（尾区强制独立的 SN 数；也是 Classic 截断覆盖逻辑的开关 Heavy+0x5c） | CFSN 写 |
| +0x38 | uint* | SuperNodeOffsets（nSN+1，**1 基**；亦作 front 偏移：`FrontSize(i)=off[i+1]−off[i]`） | CFSN 写 |
| +0x40 | uint* | FrontNodes（拼接的每 SN clique/front 列表；Factorize2 填充） | — |
| +0x48 | uint* | SuperNodeSizes（nSN，每 SN 列数） | CFSN 写 |
| +0x50 | uint* | NodalMap/排列（构造时=Ams param_5 副本；重排后为最终列序） | — |
| +0x58 | uint* | FrontNodesFinal（OptimizeStack 输出；或由 +0x80 链表拼接） | — |
| +0x60 | uint* | NodalEqnOffsets（nRows+1，最终序列偏移前缀） | SubTreePostOrder 写 |
| +0x68 | byte* | ResidualSuperNode（每 SN 1 字节："残差/尾部"块标志；也是 Classic 截断的 flagArr） | OptimizeStack 写 |
| +0x70 | byte | OptimizeStackEnabled | `ABA_REG_NO_OPTIMIZE_STACK` → 0 |
| +0x74 | int | Verbose | `ABA_SYMBOLIC_FACTOR_VERBOSE`，默认 0 |
| +0x78 | int | pmeSymbFctOption CollapseOption | `ABA_PAMS_SN_COLLAPSE`，默认 2 |
| +0x80 | void** | 每 SN 的 front 节点单链表（节点 0x10B：{int val; pad; next}），使用后释放；文件读回路径保留 | Collapse2 写 |
| +0x88 | SMABasCamPool* | 池 | — |

#### 6.2.3 rec = SMAEqsPmeItemStructure（0xa8 字节/条，基址 *(Heavy+0x20)，条数 = SF+0x2c）[RE]（P2.3c §1 Q1-b 全表；A1 §3；P2.0a §3.4；P2.4 §1.15）

rec 的唯一构建者是 `pme_AmsDataHeavy::CreateStructure`（0x180099950，Heavy ctor 在创建 `pme_AmsReductionExceptions` 之后、`ApplyClassicCutoffs` 之前调用）；输入全部来自 SF/AmsSF 的树数组（`nSN=SF+0x2c`、`sizes=SF+0x48`、`weights=SF+0x50`、`offsets=SF+0x38`、`fronts=SF+0x40`、`snParent=SF+0x18`、`childrenMap=AmsSF+0x28`）。**rec 本身不存父号**——父链在 SN 级 `SF+0x18`（Collapse2 后压缩重编号）与 `AmsSF+0x58`（子结构父号，根 = −1，CreateMapsAndReorder @0x1800aa519 写）；"父编号、根 = nSubstr" 属于恢复阶段的 **TransData（0x90/条）**，由 `SetupSubstructureTransData`（0x180068870）用栈算法从 rec+0x60（numChildren）重建。**rec+0x48 不是父编号**（是 rhs 类别 3 计数，仅残差 SN 非零；P2.10 的字段映射按此更正，P2.3c §4.2）。

| 偏移 | 类型 | 含义 | 写入者 |
|---|---|---|---|
| +0x00 / +0x01 | byte | 子树含结构阻尼（SD）/ 粘性阻尼（VD）（查 K/M 稀疏数据或孩子传播；SP+0x00/SP+0x04==0 → 全 0） | CreateStructure |
| +0x02 | byte | "selected item"（SP+0x50<1 → 全 0；否则"所有孩子已标且选中 dof 列表命中 [rec+0x54, +IntSize)"时置 1；=1 时 PsiCleanUp 才释放 psi） | CreateStructure（P2.9b §3） |
| +0x03 | byte | Classic 截断覆盖标志：ApplyClassicCutoffs 先清 0，`flagArr[i]`（SF+0x68）命中置 1（同时清两个截断值） | ApplyClassicCutoffs |
| +0x04 | byte | 参与普通特征求解：CreateStructure 初始化为 1，仅当 `SP+0xa4`(retained dofs)>0 且 i==n−1（根）清 0（走 Φ=I 路径）；普通频率提取恒 1 | CreateStructure [ASM] 0x180099c33/c89（P2.9b §1 Q1） |
| +0x05 | byte | 孤儿父（根）标志：`Light+1` 使能时收尾扫描对 `intArr[i]<0‖≥n` 置 1 | ApplyClassicCutoffs 0x180098f1f |
| +0x06 | byte | cutoffD 标志（取大截断 rec+0x20 时置 1；Sturm 表 2 豁免列） | FindSubstrCutoffValue（StevTask 版） |
| +0x08 | int | nSing 镜像（SturmCheck 写；`.ams` 表中被解析器误名为 nSPCs 的列） | CreateStructure 清 0；SturmCheckTask |
| +0x0c / +0x14 / +0x1c / +0x24 | — | 未见写入（疑 padding）[未知] | — |
| +0x10 | ptr | 奇异局部 dof 数组（pool 0x1f） | SetupSingularDofs |
| +0x18 | double | 截断 λ1（cutoff1²·D 档；`byte30 ? SP+0x98 : SP+0x78`，flagArr/父被 flag 覆盖） | ApplyClassicCutoffs |
| +0x20 | double | 截断 λ2（(0.6·cutoff1)²·D 档） | ApplyClassicCutoffs |
| +0x28 | double | 局部奇异移位 σ（默认 0，仅 β=0 时可能非零） | SturmCheckTask |
| +0x30 | byte | acoustic 标记：`SP+0xac>0` 时 acoustic dof（Heavy+0xf0 列表）落在 [rec+0x54, +IntSize) 的记录置 1，再沿 snParent 链向所有祖先传播；找不到时报错 "A SUBSTRUCTURE THAT CONTAINS ACOUSTIC SOLVER DOF …" | CreateStructure :701–745（P2.3c） |
| +0x34 | int | **IntSize**（`.ams` 第 2 列）= **该超节点列区间内节点权之和 = 自身方程数**（SIMD 8 路求和 @0x180099ce0–0x180099d6f） | CreateStructure [ASM] @0x180099f66 |
| +0x38 | int | **ExtSize**（`.ams` 第 3 列）= **该超节点全部 front 界面 dof 的权之和**（根的 front 为空 → 0） | CreateStructure [ASM] @0x18009a0b5 |
| +0x3c / +0x40 / +0x44 / +0x48 / +0x4c | int×5 | rhs 四计数：+0x3c 总列数、+0x40 类别 1（=RhsOperators+4，全体）、+0x44 类别 2（含孩子传播）、**+0x48 类别 3（仅 flagArr[i]≠0 的残差 SN；不是父编号！）**、+0x4c nRhs（荷载向量数） | CreateStructure :577–616（P2.3c） |
| +0x50 | int | front 中落在父 SN 列区间内的权 Σ（= 对父界面的 dof 数；父无效 → 根恒 0；FormPsiBuffers/strips 以它为 Ψ patch 条带数） | CreateStructure [ASM] @0x18009a0be（P2.3c；P2.9b 的"子排序信息"、P2.6b 的"孩子界面 dof 数"[INF] 以此为准） |
| +0x54 | int | **全局 dof 基址**（Σ_{j<i} IntSize；Σ IntSize = 方程总数；AddNegativePivotError 的实参；FE 寻径 id 的旧读法作废，P2.3c [ASM] @0x180099f6f） | CreateStructure |
| +0x58 | — | 未见写入（疑 padding）[未知] | — |
| +0x5c | int | **Level**（`.ams` 第 4 列）= 0（叶）或 1 + max(孩子 Level)；根 = 树高 | CreateStructure [ASM] @0x180099d9c/0x180099f50 |
| +0x60 / +0x68 | int / ptr | numChildren（childrenMap 差分）/ 孩子 id 区间指针（共享缓冲 `&childrenArray[childrenMap[i]]`，按孩子 SN 号升序） | CreateStructure |
| +0x64 | int | **子树超节点数**（含自身；1 + Σ孩子 +0x64）（P2.9b 的"叶子计数"以此为准） | CreateStructure [ASM] @0x180099fa2/0x180099fe0 |
| +0x70 | ptr | **子树超节点列表指针**（连续共享缓冲：各孩子子树列表依次 memcpy + 自身 id 写末位 = "孩子先、自身后"的局部后序；总长 Σ rec+0x64）（P2.9b 的"子树叶子 dof 列表"以此为准） | CreateStructure :407–441（P2.3c） |
| +0x6c / +0x74 | — | 未见写入（疑 padding）[未知] | — |
| +0x78 / +0x7c / +0x80 | int | nNeg（Sturm 惯性计数）/ nSing / nModes（实际保留数，UpdateTreeData 写） | — |
| +0x84 / +0x88 | int | nSD / nVD（byte0/byte1 门控） | UpdateTreeData |
| +0x8c / +0x90 / +0x94 | int | 子树累计 nModes/nSD/nVD | UpdateTreeData |
| +0x98 / +0x9c / +0xa0 | int | Σ孩子 +0x8c/+0x90/+0x94（mode_check 8 路展开累加） | ModeCheckTask |
| +0xa4 | — | 调度原子计数 thr_SynchedInt（ctor 后 SetValue(0)） | CreateStructure |

另：`ItemOffsets`（S+0x1f0，0x68 字节/条）**不在 Heavy 构造函数里建**，而在 `pme_AmsReductionPhase::Enter/Execute` → `CreateAmsReductionData`（0x99630）→ `SMAEqsPmeSmpBlockData::CreateReductionOffsets`（0x180075af0），26 个 int 字段都是"处理本条之前的累加器值"（exclusive prefix；P2.3c §1 Q1-c）；其中 +0x04/+0x08 = factorSD（S+0x58）/ factorVD（S+0x60）阻尼因子网格的块基（P2.5d §1 Q2）。

### 6.3 算法重建

#### 6.3.1 总入口：pme_AmsSymbolicFactor ctor（0xa9150）[RE]（P2.3a §4.1）

```text
cfg.fill      = env_int("ABA_PAMS_FILL_PARAMETER", 0);      // +0x0c
cfg.leafAggr  = env_int("ABA_PAMS_LEAF_AGGR_LIMIT", 20);    // +0x10
cfg.lower     = env_int("ABA_PAMS_LOWER_CUTOFF", 1000);     // +0x14
cfg.upper     = env_int("ABA_PAMS_UPPER_CUTOFF", 4096);     // +0x18（死旋钮）
cfg.lowerLeaf = env_int("ABA_PAMS_LOWER_CUTOFF_LEAF", 1000);// +0x1c
cfg.upperLeaf = env_int("ABA_PAMS_UPPER_CUTOFF_LEAF", 1800);// +0x20
l2r = env("ABA_PAMS_COLLAPSE_L2R") ? 0 : 1;                 // +0x08
getenv("ABA_PAMS_OLD_AGGREGATION");                          // 读而不用
snCut = env_int("ABA_PAMS_SN_CUTOFF_LIMIT", 4096);          // → SF+0x0c（活旋钮）
leafSN = env_int("ABA_PAMS_LEAF_SN_LIMIT", 120);            // → SF+0x08
opt   = env_int("ABA_PAMS_SN_COLLAPSE", 2);                 // → SF+0x78
SF = new pme_SymbolicFactor(nRows, nRows2, perm, perm2, perm3,
                            snCut, leafSN, opt, true, NULL, p3, p4, true);
this->SF = SF; ComputeSubTreesNew(this);
```

 StaCore 侧实参（P2.2 §1.7）：p1=numActiveNodes、p2=numResidualNodes、p3=numRetainedNodes、p4=overlap、p5/p6=xadj/adjncy、p7=重排后节点权；ctor 再转发 `pme_SymbolicFactor(p1, p2, xadj, adjncy, weights, SN_CUTOFF_LIMIT, LEAF_SN_LIMIT, SN_COLLAPSE, true, NULL, numRetained /*p11*/, numOverlap /*p12*/, true)`。

#### 6.3.2 BuildTree（0x143170）——消元树 [RE]（P2.3a §4.3）

```text
// parent[i] 初始化为哨兵 n+1；按列序 1..n 扫描
for i in 1..n:
    for u in adj(i):
        if u < i:
            // 路径压缩：把 u 的祖先链上所有 >u 的都指向 i
            j = parent[u]; while (j < i) { k = parent[j]; parent[j] = i; j = k; }
            parent[u] = i（若 parent[u] >= i 保持）
// 收尾：parent[i]==哨兵的为根 → parent[i]=0，计数返回根数
```

#### 6.3.3 CreateFundamentalSuperNodes（0x1444c0）——基本超节点 [RE][ASM]（P2.3a §4.4）

```text
// 第一遍：为每列 i 在"高编号邻居 hash 表"登记代表
flag[nRows+1] = {0};   // byte：该目标被几个更早列指向（孩子数标志）
hashTbl[nRows+1] = {0};
for i in 0..n-1:
    for u in adj(i), u > i:
        prev = hashTbl[u]; hashTbl[u] = i;
        if (prev < (i - curLen) + 1) → markLeaf;        // 不满足连续性：i 不能接在当前块尾
    flag[target] 统计

// 第二遍：线性成块（主区 [0, nMain)，nMain = p2−p12）
for i in 0 .. nMain-1:
    if (flag[i] != 0 || nChildrenPrev > 1 || acc + size(i) > SF.snCut(4096)):   // [ASM CMP ECX,[RBX+0xc] @0x18014477e]
        snIdx++; acc = 0                                // 新开 SN
    assign i → snIdx; acc += size(i)
尾区 [nMain, nMain+nTail2)：逆序扫描，acc2 ≥ snCut 时断开（[ASM @0x18014480e]）；SF.tailSNCount(+0x30)=tailCount
最后 nTail3 列：单一 SN
SF.nSN(+0x2c)=snIdx; SF.sizes(+0x48)=每 SN 列数; SF.offsets(+0x38)[j] = 1+Σsizes[0..j)（1 基前缀）
if (SF.keepParent): SF.snParent(+0x18)[j] = hashTbl[elimParent(firstCol(j))] − 1
// 之后：Collapse2 → Factorize2 → OptimizeStack
```

#### 6.3.4 Collapse2（0x143300）——沿 parent 链合并 [RE][ASM]（P2.3a §4.5）

```text
for j in 0..nSN-1:
    accNodal = size(j); accFront = front(j)
    ready = 所有孩子 SN 已"定型"（byte 数组）
    while (可并):
        p = snParent(j) 链上的下一 SN
        accNodal += size(p); accFront += front(p)
        canMerge = ready                                 // [ASM @0x1801434da]
                 && accNodal < SF.leafSN(120)            // [ASM @0x180143509]
                 && lookAheadFront(p) <= SF.snCut(4096)  // [ASM @0x180143574]
                 && (accNodal < SF.minSN(80) → 强制并）  // [ASM @0x1801435b3]
                 && !(SF.nRowsMain!=0 && j ∈ 尾区 [nSN-tailCount, nSN))  // [ASM @0x1801435c8/0x1801435ea]
        if (!canMerge) break; else 合并 p 进 j（改 parent、拼 front 链表 +0x80）
压缩数组：nSN、offsets(+0x38)、sizes(+0x48)、parent(+0x18)、NodalEqnOffsets(+0x60=前缀(sizes))、clique 链表
```

注意：旧版 `Collapse`（0x143e00）另有 `opt==2` 的"链长 1 或 2"策略分支与 `ABA_SYMBOLIC_GENERAL_MAXCLIQUERANK`（读而不用），本 build 调用的是 Collapse2；Collapse 是否 dead 未查（P2.3a §4.5、§6.2）。

#### 6.3.5 Factorize2（0x145180）——front/clique 生成 [RE]（P2.3a §4.6）

```text
frontArr(+0x40) 尺寸 off[nSN]-1; mark = int[nRows]（时间戳标记）
for j in 0..nSN-1:
    first = colStart(j)
    for c in cols(j): for u in adj(c): if (u >= first) mark[u]=stamp, last=max(last,u)
    for anc in parentChain(j): for u in front(anc) ≥ first: mark[u]=stamp, last=max
    收集 [first, last] 中 mark==stamp 的 → frontArr
```

#### 6.3.6 ComputeSubTreesNew（0xa9f00）+ CreateMapsAndReorder（0xaa0d0）+ SubTreePostOrder（0x145e30）[RE][ASM]（P2.3a §4.7；P2.3c §1 Q1-a 第 3 条更正）

**现行路径（ComputeSubTreesNew）下分组重排退化为恒等**：`map[j]=j+1` 使每个孩子都走 `subParent[map[c]-1]=map[j]-1` 分支（subParent[c] = SN 父号，根 = −1，存入 `AmsSF+0x58` @0x1800aa519），计数排序每桶恰 1 个 → `order[k]=k、rank[k]=k`；SN 编号本身即消元序（子 SN 号 < 父 SN 号，根最大），故"后序重排"空转——它的分组机制是为 dead 旧路径 `ComputeSubTrees`（nSub<nSN 的多 SN 子树）准备的。**祖先/后代编号关系因此保证**：父 SN 号 > 子 SN 号；rec 的孩子列表按孩子 SN 号升序。

```text
ComputeSubTreesNew:                          # 0x38B 临时记录数孩子
  nSN = SF.nSN; parent = SF.snParent
  rec[nSN] (0x38B): rec[p].childCount++ (p=parent[i]>0); rec[i].childPtr = 游标
      # [ASM] IMUL RBX,RBP,0x38; INC [T+0x38·p+0x18] @0x1800a9fda；前缀进 B @0x1800aa074
  this->nSub(+0x38) = nSN                    # [ASM] @0x1800aa086；B 就地改写成 map[j]=j+1
  CreateMapsAndReorder(map=1..nSN, prefix, ids)

CreateMapsAndReorder(map, prefix, ids):
  subParent(+0x58)[t] = -1 ∀t
  for SN j 逆序: for c in children(j):
      if (map[c] 未分组) map[c] = map[j]     # 与父同子树（现行路径恒走此支）
      else subParent[map[c]-1] = map[j]-1    # c 已自成子树 → 记父
  统计每子树 SN 数 → subSNOffsets(+0x40) 前缀；计数排序（恒等：order[k]=k、rank[k]=k）
  childrenMap(+0x28) = 每 SN 的孩子偏移（nSN+1）；childrenArray(+0x30) = 孩子 id 拼接

SubTreePostOrder(SF, dofMap, dofMap2, snOrder, mapBack):   # 收到恒等 order/rank
  重写 offsets(+0x38，保持 1 基，newOff[0]=1)、front(+0x40，newFront=dofMap[f-1]+1)、
        snParent(+0x18，p<1→-1 否则 rank[p])、sizes(+0x48)、nodalMap(+0x50 经恒等 dofMap2 直通)、
        eqnOff(+0x60 = 0 基前缀)、(+0x58)——数值全部不变
```

#### 6.3.7 dead 路径（供对照，勿实现）[RE]（P2.3a §4.8；裁决 8）

`ComputeSubTrees`（0xa9890）：后序扫树，`acc` 累计链上 SN 的 sizes+front sizes；叶判定选择 (lower=+0x1c, upper=+0x20) 否则 (lower=+0x14, upper=+0x18)；`acc ≥ lower` 关闭子结构、`acc > upper` 时把成员按 size 排序贪心切分。`AggregateLeaves`（0xa97b0）：叶聚合 ≤ LeafAggrLimit(20)。**两者在本 build 均无调用者**（callers_compst.json / callers_aggleaves.json 为空）。

#### 6.3.8 Dump 文件格式 [RE]（P2.3a §4.6）

```text
pme_SymbolicFactor::Dump（0x144f20，_open(...,0x8301) 覆盖写）：
  hdr(0x1C) = { nRows(+0x20), nSN(+0x2c), minSN(+0x00), 0x90(+0x04), leafSN(+0x08), snCut(+0x0c), hasClique(+0x80!=0) }
  write offsets(+0x38, nSN*4+4); front(+0x40, (off[nSN]-1)*4); sizes(+0x48, nSN*4);
        nodalMap(+0x50, nRows*4); snParent(+0x18, nSN*4); eqnOff(+0x60, (nRows+1)*4); frontFinal(+0x58, nRows*4)
  if (hasClique) write 扁平化 +0x80（每项 16B，共 nRows 条）
pme_AmsSymbolicFactor::Dump（0xaa670）追加（_open(file,0x8009)）：
  amsHdr(0x20) = { fill(+0x0c), upper(+0x18), upperLeaf(+0x20), lower(+0x14), lowerLeaf(+0x1c),
                   leafAggr(+0x10), nSub(+0x38), l2r(+0x08) }
  write childrenMap(+0x28, nSN*4+4); childrenArray(+0x30, nSN*4);
        subSNOffsets(+0x40, nSub*4+4); subChildIds(+0x48, nSub*4);
        subChildOffsets(+0x50, nSub*4+4); subParent(+0x58, nSub*4)
读回（0xa9450）按同序 lseek(DataSize) + _read，完全对称。
```

### 6.4 截断常量分发伪代码 [ASM]（A1 §4）

```cpp
// ===== 调用点：pme_AmsDataHeavy ctor（0x180097f10）=====
ApplyClassicCutoffs(this, SP);                       // SP = pme_SolverParameters const*
if (getenv("ABA_PAMS_ENHANCED_REDUCTION")) {         // 内联的 ApplyEnhancedCutoffs
    this->enhancedFlag_078 = 1;
    C     = getenv("ABA_PAMS_ENHANCED_CUTOFF") ? atof(v) : 50.0;
    level = getenv("ABA_PAMS_ENHANCED_LEVEL")  ? atoi(v) : 3;
    const double w2 = ((SP->f_08 * 39.47841760435743) * SP->f_08 + SP->shift_60) * C * C;
    for (i = 0; i < this->n_058; i++)
        if (rec(i)->level_5c <= level) { rec(i)->cutA_18 = w2; rec(i)->cutB_20 = w2; }
}

// ===== ApplyClassicCutoffs（0x180098980）=====
n    = *(int*)(SF->pSymFct_60 + 0x2c);               // == Heavy+0x58
mode = *(int*)(SF->pSymFct_60 + 0x30);               // == Heavy+0x5c（覆盖逻辑开关）
flags = *(u8**)(SF->pSymFct_60 + 0x68);              // flagArr = SF+0x68
iarr  = *(int**)(SF + 0x58);                         // intArr = AmsSF+0x58
for (i = 0; i < n; i++) {
    r->cutA_18 = (r->byte_30 != 0) ? SP->d_98 : SP->d_78;
    r->cutB_20 = SP->d_88;
    r->flag_03 = 0;
    if (mode > 0) {
        if (flags[i] != 0) { r->cutA_18 = 0.0; r->cutB_20 = 0.0; r->flag_03 = 1; }
        else { int j = iarr[i];
               if (0 < j && j < n && flags[j] != 0) { r->cutA_18 = SP->d_80; r->cutB_20 = SP->d_80; } }
    }
}
if (this->light_00->byte_01 != 0)
    for (i = 0; i < n; i++)
        if (iarr[i] < 0 || iarr[i] >= n) rec(i)->flag_05 = 1;    // 孤儿父索引

// ===== 消费点 =====
// FindSubstrCutoffValue(k)（0x18007d3a0）：严格 <
double cut; int s = 0;
for (c of childrenOf(k)) s += rec(c)->int_8c;
cut = (s < *(int*)(obj30 + 0x28)) ? rec(k)->cutA_18 : rec(k)->cutB_20;
// SolveEigenProblem(k, ..., cut, shift, K, M, &nkeep, b)（0x180080760）：
lo = (cut == 0.0) ? 1e-36 : 1.0/(cut+shift);  hi = 1e36;
// dstevr 求 λ̃ = 1/(λ+shift)；保留 λ̃∈[lo,hi] ⇔ λ ≤ cut（含等号）
```

### 6.5 `.ams` 头部字段与树结构的对应 [实测]（P3.0 §2；N13、N24；裁决 7）

**头部**（`shell_plate_M_base.ams`）：Number of equations 18150；fmax/fmin；cutoff1/2/3 = 5/1.7/1.1；Distillation cutoff = 3.0（= 0.6·cutoff1 = SP+0x40）；Global shift 2.0（= SP+0x60）；Number of supernodes 145（= SF+0x2c = 子结构数）；Largest/Smallest internal size 318/84；Largest external size 300；Last supernode size 150；Block size for CPU 144（GPU 576）；分解 flop 估计 K 1.087e9、M 1.947e9。

**每超节点一行表**（需 `ABA_PAMS_VERBOSE=1`）：`sID IntSize ExtSize Level FillIn nModes nNeg nSing nSPCs acoustic`，列对应：

| 列 | 对应字段/含义 |
|---|---|
| sID | 子结构编号 = 超节点编号（1:1） |
| IntSize | rec+0x34 = 该 SN 列区间内节点权之和 = 自身方程数（shell_plate_M 中 = 6 × 超节点内节点数；P2.3c §1 Q1-b [ASM]） |
| ExtSize | rec+0x38 = 该 SN 全部 front 界面 dof 的权之和（根为 0；front 列表 `FrontSize(i)=off[i+1]−off[i]`） |
| Level | rec+0x5c 树层级（0 或 1+max(孩子)；根 = 最大层 = .ams 表最后一行） |
| FillIn | 恒 1.0 |
| nModes | rec+0x80 实际保留数 = IntSize − 该超节点内的固定 dof 数（solid_blk：198 个固定 dof 在 sID 2/3/7/8/10） |
| nNeg | rec+0x78 Sturm 惯性计数（无截断时与 nModes 相等） |
| nSing | rec+0x7c 奇异局部特征值数 |
| "nSPCs" | **实为 rec+0x08（奇异局部 dof 数），不是固定 dof 数** |
| acoustic | 声学标志 |

**Substructure Tree Data**：original 145（修剪前子结构数 = nSN）、trimmed 59（修剪后，`pme_TrimSubstructureTree`）、total dofs 204（= 缩聚维数 p）。

**Reduced EigenSolver 段**：global cutoff；substr/distil/branch/subtree cutoff factor = 5/3/1.7/1.1（= SP+0x18/+0x40/+0x30/+0x38）；subtree target size 3000（= SP+0xa0）；low cutoff（= √(max(β+1, 9·λmax/1e6))/2π）；ill-conditioned ratio 1e6；RBM 上限 4e-3；number of subtrees / branch substrs / superstructures；approximate global modes；"problem Size for Direct Solve: 3000"。

层次分布实测（shell_plate_M）：叶子 64 个，Level 1/2/3 各 32/16/16，Level 4–8 为 9/3/2/2/1；`nModes` 与 `nNeg` 每行相等（本例无截断）。

### 6.6 实现要点

1. 实现顺序：BuildTree（消元树）→ CreateFundamentalSuperNodes（三条件成块 + 尾区）→ Collapse2（五条件合并）→ Factorize2（front）→ OptimizeStack（可选，`ABA_REG_NO_OPTIMIZE_STACK` 可关）→ ComputeSubTreesNew（1:1）→ CreateMapsAndReorder（**现行路径下恒等**：只需写 subParent=AmsSF+0x58（根 = −1）与孩子表，无需真正重排；P2.3c §1 Q1-a）。
2. 只实现 `ComputeSubTreesNew` 路径；`ComputeSubTrees`/`AggregateLeaves` 是 dead 代码，aams 不应依赖它们建模（P2.3a §5）。
3. 超节点尺寸只有上限（SN_CUTOFF_LIMIT=4096）没有下限；3–24 DOF 的小块是嵌套排序下消元树的天然叶子块（P2.3a §1.3、§5）。
4. Heavy ctor 的截断分发要完整复刻四个来源（SP+0x78/0x98/0x80/0）与两个覆盖分支（flagArr 命中写 0、父被 flag 写 SP+0x80），以及孤儿父收尾扫描。
5. 森林支持：numberOfTrees>1 打印 "THERE ARE %d UNCONNECTED REGIONS IN THE MODEL."；树根按 METIS 序依次 DFS，输出合并成一个序列（P2.3b §5.7）。
6. 树级探针优先解析 `.ams`（§6.5），比解析 stf 更直接（P2.3a §5）。

### 6.7 与其他章的接口

- ← 第 5 章：perm（后序）、numActive/numResidual/numRetained/numOverlap、xadj/adjncy、节点权。
- ← 第 2 章：SP+0x78/0x80/0x88/0x98（截断分发源）、SP+0xa0（Light+0x28 阈值）。
- → 第 7–10 章：rec 数组（截断值 +0x18/+0x20、σ、level、孩子表）、S 块管理器、Aux；任务图的 item 父子关系即子结构树。
- → 第 11 章：Phase 4 的 `pme_TrimSubstructureTree` 修剪与缩聚维数 p。
- → 第 12 章：恢复阶段的子结构树遍历（stack approach）。

### 6.8 未解决问题

1. [未知] Dump 的触发环境变量：`pme_AmsSymbolicFactor::Dump`（0xaa670）在 PmeCore 无调用者，判断在 StaCore；建议对 `std_pamsDriver` 调 `procedure_callees` 找 `ABA_PAMS_OPERATORS_EXPORT` 附近分支（P2.3a §6.1）。
2. **已结（P2.3c §1 Q3，[RE]）**：`Collapse`（0x143e00）dead——`procedure_callers` 空、.rdata 引用全部来自"收录全函数"型表（同族表中已证死的函数同样出现，如 SturmFactorTask ctor 0x2b680）与 GuardCF/异常表区，没有任何虚表槽，且 StaCore 不按名导入（二进制搜 `?Collapse@pme_SymbolicFactor` 0 命中，对照 `?Dump@pme_AmsSymbolicFactor@@` 1 命中证明搜索有效）。连带 `ABA_PAMS_SN_COLLAPSE`（SF+0x78 唯一消费者是 dead Collapse）、`ABA_PAMS_LEAF_AGGR_LIMIT`、`ABA_PAMS_LOWER/UPPER_CUTOFF(_LEAF)` 均为死旋钮。
3. **已结（P2.3c §1 Q2，[RE]）**：`pme_SymbolicFactor+0x30`（TailSNCount，即覆盖逻辑开关 Heavy+0x5c）的写入者 = `CreateFundamentalSuperNodes`（尾区逆序扫描计数，P2.3a §4.4）；`+0x68`（flagArr）的写入者 = **`pme_SymbolicFactor::OptimizeStack`**（0x1801456e0，d_os.c:56–57 分配、187–216 填值），只有残差/尾保留区 SN 被标 1——普通频率提取下尾区空（SF+0x30=0）→ flagArr 恒 0 → `ApplyClassicCutoffs` 的两个覆盖分支必然不触发。
4. **已结（P2.3c §1 Q2，[ASM]）**：`pme_AmsSymbolicFactor+0x58`（intArr = SubstructureParentArray，SN 父号/根 −1）的填充点 = `CreateMapsAndReorder`（[ASM] `MOV [RBX+0x58],RAX` @0x1800aa519）；它同时是回传 StaCore 的"排列"。
5. **已结（P2.3c §1 Q1-b 全表）**：SMAEqsPmeItemStructure 字段名与写入者已全表落实（§6.2.3）；+0x80 = nModes（UpdateTreeData 写）与 ctor 中 dofCount 读法的关系即"该超节点实际保留模态数"。仍未知：+0x0c/+0x14/+0x1c/+0x24/+0x58/+0x6c/+0x74 七个无写点字段（疑 padding，P2.3c §5.2）。
6. [未知] BuildParentArrayFromNumberOfChildren 的栈细节（Ghidra 展开失真）；需要时取 `procedure_assembly 0x180148610`（P2.3a §6.5）。
7. [未知] `.dat` "MAXIMUM SIZE OF A SUBSTRUCTURE" 的打印点字符串不在 StaCore/PmeCore（已由 C07 定位于 StsShare `hstepe`）；进一步可在 abaqus standard 主程序/SMALaSs 模块 search_strings（P2.3b §6.1）。
8. 已按裁决更正的原说法（列出备查）：
   - P2.3a §1.1/§4.1 与 P2.3b §1.6/§4.3 均把 4096 上限的来源写成 `ABA_PAMS_UPPER_CUTOFF`（"ctor 把它写入 +0x18 并作为 SN_CUTOFF_LIMIT 传给 SF ctor"）。按裁决 1 与 N14/C37：ctor 实际把 **`ABA_PAMS_SN_CUTOFF_LIMIT`** 的 atoi 结果放进 R14D（0x1800a9302–0x1800a932a）后才传给 SF 构造（SF+0xc）；`UPPER_CUTOFF`（+0x18）只被 dead 的 `ComputeSubTrees` 读取，实测无效。+0x18 字段本身仍存在并以 4096 为默认。
   - P2.3a §1.1 曾写".dat 打印的 MAXIMUM SIZE OF A SUBSTRUCTURE 4096 即来自这一族常量"。按裁决 12/C07：该回显来自 StsShare `hstepe` 的步数据 intData[step]+0xb0，不传给求解器；与 SN_CUTOFF_LIMIT 数值相同属同值巧合，不是同一条数据链。
   - P2.3b §5.5 称"MIN_SN_SIZE 无二进制证据"——P2.3a（已抽查）在 `pme_SymbolicFactor` ctor（0x142a90，asm @0x180142b75 `MOV EAX,0x50`）确认 `ABA_PAMS_MIN_SN_SIZE` 存在且默认 80 → SF+0x00；P2.3b 当时只查了 StaCore 侧与 Ams ctor，以 P2.3a 为准。
   - P2.3b §1.6/§4.3 对 `ComputeSubTrees` 消费 lower/upper cutoff 的描述属 dead 路径描述，按裁决 8 现行不生效。

### 6.9 判定实验：排序 → 超节点树的对账复刻（R1）[实测]

> 证据：`docs/abaqus_ams/v2/p5/R1_树复刻对账报告.md`（2026-12-10）+ 原始输出 `bench_abaqus/v2/_r1/`（不入库）。工具：`aams/apps/abaqus_tree_compare.cpp` + `aams/apps/build_metis4_abq.py`（运行时从本机 METIS 4.0.3 源码打补丁编译出 `libmetis4abq.a`，源码与产物不入库）。最优配置 `order=perm graph=pairs nbr=sorted seed=2 nseps=5 front=1`。

**实验内容**：把 §5.3 与 §6.3 的整条链路（补丁版 METIS 4.0.3 + Liu 消去树 + 后序 + 基本超节点 + Collapse2 + OptimizeStack + 树高）写成对账工具，与 `.ams` 逐超节点表逐行对账。

**结果**（R1 §3）：

| 算例 | 参考行数 | 复现情况 |
|---|---|---|
| solid_blk_S（C3D8 悬臂块，1386 节点/4158 DOF） | 23 | 超节点行数 23/23、**IntSize 23/23 全同**（blob 列集合完全一致）、**Level 23/23 全同**（树形态一致，根 198 DOF、Level 4）；ExtSize 22/23——仅 row9 front 多计 330 DOF（110 节点，恰为一个半模型的 z@2 分隔面） |
| shell_cyl_S（S4R 圆筒） | 31 | 31/31 行、Level 31/31 全同、IntSize 23/31（部分 blob 边界内节点分布不同）——壳部分复现 |
| shell_plate_S | 37 | 37/37 行、IntSize 18/37、Level 26/37——壳的节点图边规则（pairs vs faces/角点表）尚未锁定 |
| beam_frame_S（B31 刚架） | 24 | 24/24 行但 IntSize 1/24、Level 6/24——梁的图/权/编号模型未复现 |

**随机数反证**（R1 §4）：同一配置仅把随机数换回公开版（`srand(4321)` + `rand()`）后，solid_blk 全同行数 22→16、shell_cyl 13→2——Abaqus 对 METIS 随机数的改动（删 `srand(4321)`、`RandomInRangeFast` 用 `lrand48()`）确实影响排序结果。

**各环节判定**（R1 §3.3；据此升级/保留证据级别）：

| 环节 | 判定 |
|---|---|
| `metC_METIS_NodeWND` 调用约定（9 实参、nseps=5、numflag/options=0）与 **perm=顺序表语义** | **[RE] + [实测]**（P2.2/P2.2b 静态证据 + 本次对账印证；`ometis.c:646` 已由主控对源码抽查） |
| `std_BuildTreeAfterMetis`（Liu 消去树 + 后序，子按编号降序、根按 METIS 序） | **[RE] + [实测]**（solid Level 23/23） |
| `CreateFundamentalSuperNodes`（hash 窗口、单孩子、4096 截断、尾区） | **[RE] + [实测]**（本次无 residual/retained 尾区） |
| `Collapse2`（孩子并入父、blob 取父 id；<120 且孩子 ready、<80 强制、parentSub≤4096、根不写 flag） | **[RE] + [实测]**（solid 行数与 blob 划分全同） |
| `OptimizeStack`（sort-model D + 后序 DFS） | **[RE] + [实测]**（solid 输出行序与 Level 全同） |
| 节点图 = 单元内全部节点两两连边 + 邻接升序 | solid 上唯一达到全同的组合；**壳/梁仍只有静态证据**（图规则未锁定） |
| Factorize2 front 规则 | ⚠️ 22/23：front=1（自底向上经典 L 结构递推）在 23 行中对 22 行，row9 仍多计 330 DOF |
| `metC_srand48` 种子 | ⚠️ 未唯一锁定（32 位截断态 seed=2 最优但非唯一解） |

**对 P5 的直接输入**（R1 §5.6）：主实现的排序应换成"NodeWND + perm 顺序表 + 节点图 = 单元内全对 + nseps=5"；建树按工具的 BuildTreeAfterMetis / 基本超节点 / Collapse2 / OptimizeStack(D) / front=1 移植；seed 项在 metC_srand48 定论前可用 seed=2。遗留四问已派 R2：①solid row9 的 ExtSize 330 DOF 差（反编译 Factorize2 全文或用 Dump 探针对 SuperNodeFrontNodes）；②壳（S4R）的图规则（反编译 `slv_NodeGraph::CreateNodeGraph`）；③梁（B31）的图/权/编号模型；④metC_srand48 的初始 48 位状态。

---

> 来源说明：转写自 `docs/abaqus_ams/逆向证据/v2/` 下 P2_5a_k_clique_k_factor、P2_5b_k_bwd_psi_updext_stackext、P2_5c_solcore_kernels、P2_5d_sign_flags、P2_6a_m_clique_updext_stackext、P2_6b_m_fwdred_bwd、P2_7_substr_evp、A1_cutoffs、P2_0a_task_graph、P2_9_sturm、P2_9b_flags、P2_3c_subtree_records、P2_8_reduced_eigensolver、P2_1b_operator_shift 各 `report.md`（第 11 章实测样例另核对了 `P2_1b_operator_shift/exp/sblk_beta2.ams` 原始行），覆盖最终文档第 7–11 章；转写日期 2026-12-10（W2b）。
> 回填修订（2026-12-10，W4a）：psi 存储符号按 P2.5d 结案（+K̃_ss⁻¹K̃_se = −Ψ_cms）；随之更正回代 dgemm 实参次序（A=因子块、B=psi 块）、"packed 上三角"→"packed 下三角因子块"、k_stackext 乘的是 chunk=−Y；质量侧公式闭合为标准 CMS 的 TᵀM̃T（撤销"ΨᵀM_ssΨ 多算一次"怀疑）；块模板 +0x20=列 dof 起点、+0x24=行 dof 起点；ItemOffsets f04/f08 = factorSD/factorVD 块基；SolCore 导入 6 核（rectanglebackward 不在导入表）；EvpTask/EVTask 未接线；Heavy+0xe0 = retained dof 标志数组；rec+0x34/0x38/0x50/0x54/0x64/0x70 字段以 P2.3c 为准。
> 约定：证据级别 `[RE]` 反编译 / `[ASM]` 汇编·原始字节 / `[实测]` 探针·数值实验 / `[D]` 官方文档 / `[论文]` / `[INF]` 推断 / `[未知]` 原样保留；符号、术语、冲突裁决遵照同目录 `_写作约定.md` §3/§4。地址均为 Ghidra 基址 0x180000000 + RVA。全局移位 β（$K\leftarrow K+\beta M$ 注入于 `pme_SMPAmsEigenSolver` 构造函数，约化全程在 $\tilde K$ / ω 域上工作）详见第 3 章（ch01）与 P2_1b §1–2；本章只在与本卷任务直接相关处引用。

---

## 第 7 章 刚度约化（Reduction 的 K 侧）

### 7.1 本章结论

1. [RE] 刚度侧任务链与依赖（Fine 任务表，槽号 = `.times` 行序；P2.0a §4.1 表 a）：`k_clique`（槽 1，countdown=nchild，NumHits=tri(p4)/2，前驱=每个子 item 的 `k_stackext`）→ `k_factor`（槽 3，countdown=1，前驱=k_clique，NumHits=tri(p4)/2）→ `k_updext`（槽 15，countdown=1，前驱=k_factor，NumHits=p5）→ `k_bwd_psi`（槽 16，countdown=1，前驱=k_updext，NumHits=p5）与 `k_stackext`（槽 27，countdown=1，前驱=k_updext，NumHits=tri(p5)）；`k_stackext` 完成时经 `DecrementParent`（27→父 1）释放**父 item** 的 `k_clique` 倒计数——即子结构的 Schur 贡献 `extStackK` 被父层 `k_clique` extend-add（P2.0a §1.3、§4.1）。清理任务 `k_cleanup`（槽 50，countdown=11）与 `psi_cleanup`（槽 54，countdown=15，按 rec+0x02 门控）在消费任务之后收口（P2.0a §4.1；P2.5b §1.7–1.8）。p4/p5 为 TaskManager 构造参数，按调用点 `(bs−1+x)/bs` 语义分别为 K 团列块数与 ext 条带数（对应 rec+0x34/+0x38 除以块大小）[INF]（P2.0a §4.1、§6.6）。全部任务工作在 $\tilde K=K+\beta M$ 上（β 已在求解器构造函数注入，P2.1b §1；第 3 章）。
2. [RE] `k_clique` 是**多波前 extend-add**：`pme_DmpBlockAssembleNoaux`（0x1800c1980）对每条 0x98 字节源记录枚举行/列"组"对，按 4 种重叠情形把子结构团块（块管理器 S+0xd8，索引 = `tri(组号)+记录+0x64 基址`）直接加进目标块；自身矩阵经 `SMAEqsPmeSmpOperatorManager::AssembleSolverBlock/Triangle` 装配（FE 算子路径，算子管理器 S+0x1c8）；flags&2 时还向 target+8 缓冲累加 |元素|。**没有显式 $\Psi^\top K\Psi$ 乘法**——Ψ 变换已在子级任务里完成，父级只做按 dof 映射的稀疏块相加（P2.5a §1.10；P2.5c §1.8：4 种重叠情形的选择子在调用方包装器里，行组==列组走三角/对角打包并累加 |元素|，行组≠列组走纯矩形累加）。
3. [RE] **K 的分解是左视逐点 LDLᵀ**（`pme_selim` 0x15ac90 / `pme_DoubleSelim` 0x15a830），不是块 Cholesky（写作约定 §4 第 14 条）。工作矩阵布局 = 行主压缩上三角：(r,c)（c≥r）在 `r*bs − r(r+1)/2 + c`；乘子 `m = A[k][j]*Dinv[k]` 写回 `A[k][j]` 槽位；行更新 `A[j][c] −= m·A[k][c]`（c=j..n−1）；**枢轴 |D|≤1e-36 时 D=Dinv=0 并清零该行剩余部分**（P2.5a §1.1、§4）。D 与 Dinv 是两个独立数组：PmeCore 的 `pme_InvertDiagonals`（0x180152b40）现算 Dinv，对 D==0 输出 0（0 保护）（P2.5b §1.11；P2.5c §3）。
4. [RE][ASM] `k_factor` 逐块公式（外部核语义由 P2.5c 定死）：
   - **case A（对角团块，列块 k 宽 bs、行高 m）**：`C ← A_kk`（上三角打包 m×m）；对每个前块 i：`aux ← −L[k][i]·diag(D_i)`（`loadauxiliar_rowaux`，实参 D_i = 前对角块偏移 tri(bs−1) 处的**主元对角原值**，非倒数）；`rect_triupdate(m,bs,0, L[k][i], aux, C)` ⇒ **$C \mathrel{-}= L_{ki}\,\mathrm{diag}(D_i)\,L_{ki}^\top$**（教科书 LDLᵀ 对称秩更新，全加号核 + aux 负号实现）；随后 `pme_selim` 产出 D 与 Dinv；`VerifyExceptions`；`CopyClique` 重排为"严格下三角按行打包 + D@tri(bs−1)"（P2.5c §5；P2.5a §1.7）。
   - **case B / 矩形块 A[j][k]（工作缓冲列主 m×bs）**：`C ← A[j][k]`；对每个前块 i：`blac_dgemm('T','N', m,bs,bs, α=+1.0, aux_i(lda=bs), L[k][i](ld=bs), β=+1.0, C(ldc=m))` ⇒ **$C \mathrel{+}= \mathrm{aux}_i\,L_{ki}^\top = -L_{ji}\,\mathrm{diag}(D_i)\,L_{ki}^\top$**；`pme_InvertDiagonals(D@tri(bs−1)→Dinv)`；`tri_rectupdate(bs, m, L_kk 严格下三角, C, D, Dinv, W)` 对块内列 c：$L_{j,k+c} = D^{-1}_{k+c}\big(C_{:,c} - \sum_{d<c} D_{k+d} L_{j,k+d}\,L_{k,\cdot c}[d]\big)$，且 $W_{:,c} = -D_{k+c} L_{j,k+c}$（W 落盘供后续 dgemm 以 α=+1 直接累加，减法由负号携带）；`CopyFactor`（列主→行主转置写回）（P2.5c §5）。
   - BLAS 实参（Fortran 列主序）[ASM]（kshfactor_asm.asm 0x180039e98/ec0/ec7，与 k_factor case B 同构）：`blac_dgemm(&'T',&'N',&m,&bs,&bs,&1.0, aux,&bs, rowblk,&bs, &1.0, work,&m)`；`blac_daxpy(&n,&α,x,&1,y,&1)`（P2.5a §1.6）。KUpdExt/KMSh 的 dgemm α/β 槽取共享常量 **+1.0 @0x180162800**（P2.5b §1.4）。
5. [RE] `k_updext`（每 item × 每 ext 条带 a）：重新从 FE 算子 + 子层 extStackK 装配原始耦合块 $K_{si}[i]$（`AssembleNoaux`，colDof=B·a+NS、rowDof=i·B），做左视修正 $C_i = K_{si}[i]^\top + \sum_{j<i} P_j^\top F[j,i]$（dgemm α=+1），再用 `pme_InvertDiagonals` + `tri_rectupdate` 对对角因子解出"条带 ψ 块"写入 **SMPAuxData 辅助缓冲条带**（AuxiliarBuffer），并把 $C_i$ 经 `CopyFactor` **覆写 externalK(S+0x88)**（P2.5b §1.1、Q2）。即 Ψ 的**前消元 + D 缩放**半段在 k_updext 完成（修正 P2.5a §1.9"Ψ 不在这 4 个任务里算"的说法——k_updext 也做三角求解，psi 块管理器只是 BwdPass 的输出）（P2.5b §5.1）。
6. [ASM] `k_updext` 的左视修正 dgemm：`blac_dgemm('T','N', h_a, h_i, B, α=+1.0, A=辅助条带 chunk j (B×h_a, lda=B), Bm=k_factor 块 f00+tri(i)+j, β=+1.0, C=pdVar7 (ldc=h_a))`，XMM6=[0x180162800]=+1.0 同用于 α/β 槽（asm_kupdext.asm 0x18003acfe–0x18003ad82；P2.5b Q2）。
7. [ASM] `k_bwd_psi`（每 item × 每 ext 条带）只做 **U 回代半段**：RHS = externalK 面板块 `f0c+PI*strip+i`；行块自底向上 i=NR−1..0：`blac_dgemm('N','N', m=h_i, n=h_strip, k=h_j, α=−1.0（0x180162e30，原始字节 00..f0bf）, **A=k_factor 因子块 L̃[j,i] @f00+tri(j)+i**（行主 (h_j×h_i) 存储、按列主 ld=h_j 读出 → op(A)=L̃[j,i]ᵀ）, **B=psi(j,strip) 块（ldb=h_j）**, β=+1.0（0x180162800，原始字节 00..f03f）, C=psi(i,strip)（ldc=B）)`，即 `Ψ_i ← Ψ_i − L̃[j,i]ᵀ·Ψ_j`（标准单位上三角回代），随后 `trianglebackward(&h_i,&h_strip, 对角块 f00+tri(i)+i, C)`（SolCore 外部核）就地解 **L̃_iiᵀX = X**（全减号、只取严格下三角、不读 D、无取负；P2.5d §1 Q1(iii)）。**没有对整个 Ψ 的 −1 缩放**（−1 只出现在消元减法里）；全 double（asm_bwdpass.asm 0x1800323ed–0x1800324ea；P2.5b Q1；**P2.5d §5.3 更正 P2.5b §1.2**：dgemm 实参次序是 A=因子块、B=psi 块，"packed 上三角块"应为"packed 下三角因子块 L̃[j,i]"）。
8. [RE] `k_stackext`（每 item × 每块对 (a,b)，a=列角色、b=行角色，b≤a，packed 索引 `f1c+tri(a)+b`）：先 `AssembleNoaux`（opmgr=NULL、target+0x30=1 禁 FE）纯 scatter 装配原始 $K_{ee}(a,b)$，然后：
   - a==b：`rect_triupdate(&h_a, &h_i, &0, externalK[i,a], 辅助条带a chunk i, target)`，i=0..PI−1；
   - a≠b：`blac_dgemm('T','N', h_a, h_b, h_i, α=+1.0（0x3ff0000000000000 立即数 [ASM]）, A=辅助条带a chunk i (h_i×h_a, lda=h_i), Bm=externalK[i,b] (h_i×h_b), β=+1.0, C=target (ldc=h_a))`。
   合计 `extStackK(b,a) = K̃_ee(b,a) − Σ_i Y_iᵀD̃_i⁻¹Y_i = K̃_ee − K̃_es K̃_ss⁻¹ K̃_se`（**精确 Schur 补**）。两个乘法因子是 k_updext 产出的**辅助条带 chunk = −Y_i**（Y = L̃⁻¹K̃_se 的前消行，D 缩放前）与 **externalK[i,b] = +Z_iᵀ**（Z = D̃⁻¹Y），**不是 psi 本体**（psi 由 k_bwd_psi 另写；P2.5d §1 Q1）。
9. [RE] **Schur 补的三项相消形式（P2.5d 消除符号二义，[RE+ASM]）**：k_updext 产出两份符号相反的量——chunk(a,i) = −Y_i（`tri_rectupdate` 的 `W[:,c]=−A'[:,c]`）与 externalK[i,a] = +Z_iᵀ——代入 extStack 的单项乘积即得精确 Schur 补，代数恒等式 $K̃_{es}K̃_{ss}^{-1}K̃_{se} = Y^\top D̃^{-1}Y$（由 L̃Y=K̃_se 推出 [INF]）。**K 侧的 $\Psi^\top K_{se}$ 项与 $\Psi^\top K_{ss}\Psi$ 项因消元恒等式相消，不出现**——extStack 只有一个乘积项 $\sum_i C_i P_i$，不显式形成中间矩阵（P2.5b §1.9、§5.6；**P2.5d §1 Q1：该等式只在 chunk=−Y、extK=+Zᵀ、ψ=+Ψ 指派下成立，P2.5b §4 Package D 的二义性消除**）。`ComputeTaskFlops`（0x3a460）flops = `NE²·(NS+1)/1e9` GFLOP，与 $\sum_i h_a h_i h_b \approx NE^2 NS$ 的三重乘积结构一致，佐证该公式；NS<1000 且显存估计 <0.9×可用（`*(Heavy+0x118)+0x18`）时清零（GPU 启发式）；KBwdPsi/KUpdExt 共用基类 flops=0（P2.5b §1.10）。
10. **已结（P2.5d §1 Q1，[RE+ASM]）——psi(S+0xa8) 存储为正号 $+\tilde K_{ss}^{-1}\tilde K_{se}$（= $-\Psi_{cms}$），无整体负号、无转置**。曾经两说（P2.5b §1.9 倾向 psi=−K̃_ss⁻¹K̃_si；P2.10 说存储为正号、恢复取 α=−1），P2.5d 以三条独立证据链裁决：① BwdPassLeftHandSide 的右端是 `memcpy(psi 块, externalK)`，而 externalK = +Z_iᵀ（`tri_rectupdate` 的 D 缩放输出经 CopyFactor 原样转布局）；② 块间回代 dgemm α=−1、A=因子块 L̃[j,i]（读出即转置）、B=psi 块，即 `Ψ_i −= L̃[j,i]ᵀΨ_j`（主控已抽查 `bwdpass_lhs.c` 的常量字节）；③ `trianglebackward` 标量变体（0x180035a10）全 MULSD/SUBSD、只取严格下三角、从不读 D、无取负 → 就地解 L̃_iiᵀX=X。合成 psi = +Ψ；K 侧 Schur、M 侧 CMS 闭合、恢复 α=−1（yin2013 式 (22)）三条路交叉验证一致。**aams 的 `psi *= -1`（gauss_module.cpp:376）与 Abaqus 的存储符号相反**；Abaqus 的负号在每个消费点的 α=−1（恢复、m_updext、m_stackext、m_bwdupdonly）。
11. [RE] SolCore 外部核的精确语义（ABQSMAEqsSolCore.dll，P2.5c）：
    - `loadauxiliar_rowaux(F, D, aux, &m, &bs)`：逐元素 `aux[i][j] = −F[i][j]·D[j]`，F 行主 m×bs（行距 bs）；**负号在核内部**（AVX 变体逐乘取负，SSE 变体 `^0x80000000`）；D 实参是**主元对角 D 原值**（非倒数）——即 aux = **−F·diag(D)**（P2.5c §1.2）。
    - `rect_rectupdate(m,n,k,A,B,C)` = 纯 `blac_dgemm('T','N', m,n,k, +1.0, A, lda=k, B, ldb=k, +1.0, C, ldc=m)`（a_rectrect.asm：R11=0x3ff0000000000000 两次；'T'@0x18013fbf0、'N'@0x18013fbf4）；核内无符号运算（P2.5c §1.3）。
    - `rect_triupdate(&m,&bs,&k0,F,aux,C)`：`C[上三角打包] += F·auxᵀ`（对 i≤j：`C[i][j] += Σ_k F[i][k]·aux[j][k]`），全加号（a_recttri.asm 91 条 ADDSD/MULSD、0 条 SUBSD/XORPD）；C 上三角行主打包（行 j 长 m−j，起点 S(j)=j·m−j(j−1)/2）；代入 aux=−F·diag(D) 得 **C −= F·diag(D)·Fᵀ**（P2.5a 的 [INF] 定死为 [RE+ASM]）（P2.5c §1.4）。
    - `tri_rectupdate(&bs,&m,Ltri,A,D,Dinv,W)`：对列主 m×bs 的 A 逐列做块内前代+除主元：`A'[:,c] = A[:,c] + Σ_{d<c} W[:,d]·Ltri(c,d)`；若 `D[c]==0.0`（非 NaN）则 `A'[:,c]=0`；`W[:,c] = −A'[:,c]`（= −D[c]·L[:,c]）；`A[:,c] = Dinv[c]·A'[:,c]`（= L[:,c]）；Ltri 为严格下三角按行打包（行 c 起点 tri(c−1)）（P2.5c §1.5）。
    - `trianglebackward(&h_i,&h_strip,对角块,C)`（SolCore 导入 thunk 0x18015d06e / IAT 0x1801614b0；**已结，P2.5d §1 Q1(iii)**）：就地解 **L̃_iiᵀX = X**——标量变体（0x180035a10）逐元素只做 `X[r,:] ← X[r,:] − Σ_{k>r} X[k,:]·SL[k,r]`，乘子全部取自因子对角块**严格下三角**区、D 区从不读取、全函数无除法无取负；CPU 特征三分派（AVX 掩码 0x9d97ff / 0x117ff / 标量，AVX 变体未逐句核对 [INF：同构]）。
    - 导入关系（**已结**）：PmeCore 从 SolCore 导入 **6 个核 + 2 个初始化函数 + 4 个设备管理项**——`rect_rectupdate`、`selim`、`loadauxiliar_rowaux`、`tri_rectupdate`、`trianglebackward`、`rect_triupdate` + `SMAEqsSolCore_initialize/finalize` + 设备管理 4 项（`SMAEqsDeviceManager` 构造与 `shutdown`、`sol_AcceleratorManager::Reset/Instance`；IAT 0x180161478–0x1801614d0，`objdump -p` 复核）。**`rectanglebackward` 不在导入表里**（它存在于 SolCore 内 0x180009180，同为分派壳，但 PmeCore 不导入；P2.5d 报告 §1 末"6 核含 rectanglebackward"的一句不准确，以主控 objdump 复核为准，核对清单 N21）。P2.5c §1.1 的"4 个核"名表不全。
    - 这 4 个 CPU 核的唯一调用者是 SolCore 内部 `DmpFactorizationDriver`（0x1800c2270，与 PmeCore k_factor 完全同构的分解驱动）+ PmeCore 各任务；CPU 特征调度（仅认 GenuineIntel，非 Intel → 掩码=1 走标量路径），各变体数学位级一致；**4 个 CPU 核不被 GPU 路径调用**（P2.5c §1.9–1.10）。
12. [RE] **`assemblesquare` / `assembleshiftedsquare` 是 PmeCore 自带，不是 SolCore 导入**（写作约定 §4 第 3 条裁决；P2.5a 原说法作废）：两者是 PmeCore 自己的导出（pme_core_exports.txt 行 3153/3154：RVA 0x1000/0x1b00），两个 DLL 内的 assemblesquare 逐语句相同（同源文件分别编译）。
    - `assemblesquare(m, tw, col0, row0, ncols, nrows, colidx[], rowidx[], src, dst)`：`dst[(rowidx[r]−1)·tw + (colidx[c]−1)] += src[(row0+r)·m + col0+c]`，行/列索引数组 **1-based**（P2.5c §1.6）。
    - `assembleshiftedsquare(m, tw, col0, row0, ncols, nrows, colidx[], rowidx[], K, M, &shift, dst)`：`dst[..] += K[..] + (*shift)·M[..]`（shift 以 double* 传参、循环前读一次）；`pme_DmpBlockAssembleShiftNoaux`（0x1800c5ea0）的三缓冲加法 `w1+=Kc; Mslot+=Mc; w3+=Kc+shift*Mc`（P2.5c §1.7；P2.5a §1.2）。
13. [RE] `k_sh_factor`（KShFactorTask，槽 7，countdown=1，前驱=sturm_check）分解 $K+\sigma M$：开头 `σ = *(rec+0x28)`（asm 0x39ab7，`MOVSD [RDI+RAX+0x28]` 后 `UCOMISD 0` 门控），**σ==0.0 整个任务直接返回**（纯 K 因子已在 S+0x38）；σ≠0 时逐块 `work = K块(来源 S+0x00；mode==2∧rec+4==0 时 S+0x68) + σ·(M 块来源 S+0x50；mode==2 时 S+0x70)`（`memcpy` + `blac_daxpy(α=+σ)`，**注意是加**）；`Heavy+0xe0` 非空时对掩码（bool retained dof 标志数组，按 dof 全局下标=块列基+行索引）非零处的对角 `+= 1e36`（BC）——**普通频率提取下 Heavy+0xe0 为 NULL、此补丁空转**（P2.5a §1.3；P2.9 §1.17；P2.9b §1 Q2）。
14. [RE] 清理任务（P2.5b Q4，均 `SetUsedSize(BM, idx, 0, grp)` 释放）：
    - `SMAEqsPmeKCleanUpTask`（0x32f30）：① k_factor(S+0x38) 全部 packed 上三角块（非对角 `f00+tri(i)+j` 尺寸 h_i·B，对角 `f00+tri(i)+i` 尺寸 (h_i+1)h_i/2）；② K 团 S+0x00 同索引同尺寸；③ externalK(S+0x88) 全部 `f0c+PI*j+i`（h_i·h_j）。
    - `SMAEqsPmeKCleanUpWideTask`（0x33660）：同上，且当 `item+0x05 == 0` 时额外清 K−λ1·M 因子 S+0x40（同索引）。
    - `SMAEqsPmePsiCleanUpTask`（0x43220）：仅当 `item+0x02 != 0` 时清 psi(S+0xa8) 全部网格块 `f0c + i*PJ + j`（h_i·h_j）。
    - `KCleanUpTask::WriteOutOrgK`（0x33240）：K 团拼成稠密 NS×NS 按 `"%d, %d, %20.16e"` 写 `<Light+0x30 路径>.k<item>`，末行 `shift = −(item+0x18)`（XOR 符号位）；仅数据引用（0x18019e324/0x1801dbeb4），常规代码路径不调用 → 调试出口（死代码）。
15. [RE] 奇异/负枢轴处理体系（`pme_AmsReductionExceptions` 0x1800a84c0，P2.5a §1.8）：
    - 阈值 `*(double*)this`：构造器默认 **1e-9**（bool=false）或 **1e-8**（true），常量 0x3E112E0BE826D695=1e-9、0x3E45798EE2308C3A=1e-8（ctor 0x1800a7b50）；环境变量 `ABA_PAMS_SING_TOL` 用 atof 覆盖。
    - `VerifyExceptions(origDiag, D, 全局dof基址, n, tid)`：D==0→零枢轴（this+0x28/0x30/0x50 链表，16 字节项 {int dof, double ratio}）；|D/Dorig|≤tol→小/负枢轴（this+0x18/0x20/0x48）；其余 D<0→AddError（this+0x8/0x10/0x40）。容量 50 起，不足 +0x32(50) 扩容。
    - `CheckSingularity(Dorig,D,n)`（KMSh 内）：|D|≤1e-36 且 Dorig≠0，或 |D/Dorig|<2.22e-10 计为奇异；`SetupSingularDofs` 写 nsingular→ItemStruct+0x8、局部 dof 数组→+0x10（CAMPool 0x1f）。
    - `2.22e-10` 与 VerifyExceptions 的 `1e-9/1e-8` 是两个不同层次（奇异判定 vs 异常记录）；`pme_selim` 的 1e-36 是绝对枢轴地板（P2.5a §5.4）。
16. [RE] 边界条件（固定 dof）用 1e36 加对角：`ApplyBoundaryConditions`（0x180034790）及 KShFactor/RetainedTask2 内联版：`A[对角] += 1e36`。**标志位的真实身份（已结，P2.9b §1 Q2）**：`Heavy+0xe0` 是 `bool const*` **retained dof 标志数组**（不是"固定 dof 标志"、也不是 int 掩码——P2.9 把同一字节数组按 int 解释是 KSh 内联代码的读法），由 StaCore `std_pamsDriver` @0x18399ce36–0x18399cea3 **仅在缩聚类型为 CC（SP+0xa8==2）时创建**（长度 = nRetained=SP+0xa4，把每个保留 dof 在"求解 dof 末尾保留区"中的序号置 1），经 `pme_SMPAmsEigenSolver` ctor 第 14 参 → Heavy ctor 第 13 参传入（`MOV [RSI+0xe0],RAX` @0x180097ffd）；**普通频率提取下为 NULL，消费点"对角 +1e36"空转**。固定 dof 的 1e36 处理不依赖它：no-LM 路径 StaCore 的 `ApplyBoundaryConditions`（0x183916260）对 `ictlma==−1` 的 dof 直接写精确 1e36（P2.4 §1.9），PmeCore 的 SPC_TrivialEqns/SPC_SingularDofs 也不读它（P2.7 §1.8）。（P2.5a §1.12；P2.9b §1 Q2）
17. [RE] 块大小 `bs = pme_AmsDataLight+4`（默认 0x90=144，P2.7 §1.2）；nb=ceil(n/bs)，尾块宽 n−(nb−1)bs。全部 double；无截断逻辑（截断属于第 9 章）（P2.5a §1.13；P2.5b §1.11）。
18. [RE] （Wide 任务集）`k_msh_clique`（KMShCliqueTask，Wide 槽 1，countdown=2n）每列块同时装配并分解两个矩阵：work1=K（→因子块管理器 S+0x38）、work2=K−λ1·M（λ1=ItemStructure+0x18；→S+0x40）；同时把 M 矩阵完整装配进 S+0x50（`pme_DmpBlockAssembleShiftNoaux` 三缓冲加法，shift=−λ1）；对角消去用 `pme_DoubleSelim`（双矩阵 LDLᵀ + 奇异计数），`ItemStruct+0x78 += neg1`、`+0x7c += sing2`；ZeroShift 变体另写 `S+0x48 := wK + 0·M`，SubGenNormal 写 `S+0x48 := wK + ROOT_SHIFT·M`（Light+0x838）。（P2.5a §1.2–1.4、§4）
    - **shift 符号**：KMSh 传给装配器的是 **−λ1**（`-dVar1`）、KShFactor 是 **+σ**、Retained2/Enhanced 是 **+ROOT_SHIFT**——按名字猜符号会全部弄反（P2.5a §5.5）。
    - KMSh 的 M 槽位（S+0x50）在 Fine 任务集中由 `m_clique` 生产（第 8 章）；`k_sh_factor` 与 `sturm_factor` 的 M 来源都是它（P2.9 §1.17、§4）。

### 7.2 数据结构与字段

#### 7.2.1 `S = *(pme_AmsDataHeavy+8)`（SMAEqsPmeSmpBlockData）中本卷用到的块管理器槽位 [RE]

| 偏移 | 名字（create_red_bm.c sprintf 证实） | 写者 → 读者 | 出处 |
|---|---|---|---|
| +0x00 | K 团（packed 上三角） | k_clique 写 → k_factor/ksh_factor/sturm_factor/sturm_check 读 → KCleanUp 清 | P2.5a §3；P2.9 §3 |
| +0x08 / +0x10 | 打包约化阵（sygst 写、sytrd 读/收缩；两者输入/输出角色未定） | substr_sygst → substr_sytrd | P2.7 §1.9、§6.1 [未知] |
| +0x18 | 稠密 StdA/H（sytrd 就地；dormtr 读 V=Householder 向量在下三角） | sytrd → ormtr → substr_clean 收缩 | P2.7 §1.9–1.11 |
| +0x20 | StdT（3n：d,e,tau） | sytrd 写 → stev 读 | P2.7 §1.9–1.10 |
| +0x28 | StdQ（stev 的 Z） | stev 写 → ormtr 读 | P2.7 §1.10–1.11 |
| +0x30 | dormtr 后 Z | ormtr 写 → trsm 读 | P2.7 §1.11–1.12 |
| +0x38 | factorK（k_factor 的纯 K 因子；KMSh 也写这里） | k_factor/KMSh → k_updext/k_bwd_psi/trsm(σ==0)/CheckFactorK → KCleanUp 清 | P2.5b §3.2；P2.9 §1.8、§3 |
| +0x40 | K−λ1·M 因子 | KMSh(Wide)/SturmFactorTask(Fine) 写 → sturm_check 计数 → KCleanUpWide/sturm_check 尾部条件清 | P2.5a §3；P2.9 §1.2、§1.9 |
| +0x48 | ksh_factor 的 K+σM 因子（ZeroShift 存纯 K；SubGenNormal 存 K+ROOT_SHIFT·M） | k_sh_factor/KMSh 变体 → sygst(σ≠0)/trsm(σ≠0) → CleanUpKSh 收缩 | P2.5a §1.3；P2.7 §1.8、§1.14 |
| +0x50 | factorM（M 矩阵；Fine 由 m_clique 装配，Wide 由 KMSh 装配） | m_clique/KMSh → m_updext/sygst/sturm_factor/ksh_factor → MCleanUp 清 | P2.6a §1.2；P2.7 §1.8；P2.9 §3 |
| +0x58 / +0x60 | factorSD / factorVD（结构阻尼、粘性阻尼的因子网格；sprintf `%s_factorSD/%s_factorVD`） | CreateReductionBlockManagers 用 ItemOffsets f04/f08 总量建网格（按 rec byte0/byte1 门控）→ SD/VD 任务族（SDBwdUpdOnly 0x1800499d0、VDStackExt/VDBwdRed） | P2.5d §1 Q2、§3.4 [RE] |
| +0x68 / +0x70 | 子生成 K 团 / M 团 | RetainedTask1/KClique(mode≠0) 写 → RetainedTask2/EvpTask mode2/PerformSpecialTask/KSh mode2 读 | P2.5a §3；P2.7 §1.6；P2.9 §1.7 |
| +0x88 | externalK（面板：条带 j 行块 i 在 `f0c + PI*j + i`） | KUpdExt(CopyFactor 覆写) → BwdPass(RHS)/KStackExt 读 → KCleanUp 清 | P2.5b §3.2 |
| +0x90 | externalM（MUpdExt 的转置副本） | MUpdExt 写 → MStackExt 读 | P2.6a §1.2 |
| +0xa8 | psi（网格 `f0c + i*PJ + strip`，块=(h_i×h_strip) 列主序） | BwdPass 写 → m_updext/m_stackext/m_fwdred/FormPsiBuffers 读 → PsiCleanUp 条件清 | P2.5b §3.2；P2.6a §1.3 |
| +0xb0 | phi（子结构局部模态 Φ，(ExtSize_dof × nModes)，网格 PB×PN，基 li+0x18） | substr_trsm 写 → m_fwdred/FormPhiBuffers 读 | P2.7 §1.12；P2.6b §1.10 |
| +0xb8 | phiLast | ExtraTask(mode2) 写 → Last strips | P2.7 §1.13；P2.6b §1.10 |
| +0xc0 | extTempM | MUpdExt 写 → MStackExt/MFwdRed 读 | P2.6a §1.2 |
| +0xd8 | extStackK（packed 上三角 `(row b,col a)` 在 `f1c + tri(a) + b`） | KStackExt 写 → 父层 k_clique / 本层 AssembleNoaux scatter 源（P2.5a 称"子结构 K 团"即此对象） | P2.5b §3.2；P2.5a §1.10 |
| +0xe0 | extStackM（packed `OFFe0 + jj(jj+1)/2 + ii`） | MStackExt 写 → MClique(下一层)/MStackExt 自身(装配源) 读 | P2.6a §1.2 |
| +0x110 / +0x138 | redM / redLastM | （第 8/9 章侧） | P2.6b §1.10 |
| +0x150 | muFwd | MFwdRed 写 → MBwdUpdFwd/MBwdUpd 读 | P2.6b §1.10 |
| +0x168 | MuBwd（bwdUpdM，基 li+0x48） | MBwdUpd 系写/读、父层消费、MCleanUp 回收 | P2.6b §1.10 |
| +0x1c8 / +0x1d0 | SMAEqsPmeSmpOperatorManager（K 的 / M 的 FE 算子） | AssembleNoaux 参数 | P2.5a §3；P2.6a §3.2 |
| +0x1f0 / +0x228 | ItemOffsets（0x68/item）×2 | CreateReductionOffsets（0x75af0）填充 | P2.5b §3.2；P2.6a §3.2 |
| +0x208 / +0x238 | EV 指针数组 / EV pool | AllocEV(0x6faa0) 分配 | P2.7 §1.16 |

#### 7.2.2 `rec` = SMAEqsPmeItemStructure（步长 0xa8，基址 `*(Heavy+0x20)`）[RE]（P2.5a §3、P2.5b §3.3、P2.6b §3.1、P2.7 §3、P2.9 §3 综合；命名冲突按 P2.6b §5 的裁决：`+0x34=IntSize`、`+0x38=ExtSize`）

| 偏移 | 类型 | 含义 |
|---|---|---|
| +0x00 / +0x01 | byte | 有 SD / 有 VD（UpdateTreeData 写 rec+0x84/+0x88 的条件） |
| +0x02 | byte | selective dof 关系标志（CreateStructure：SP+0x50<1 → 全 0；否则"所有孩子已标且选中 dof 列表命中本记录 dof 区间"置 1；**=1 时 PsiCleanUp 才释放 psi**，全谱运行全 0 → psi 保留至恢复） |
| +0x03 | byte | ApplyClassicCutoffs 清 0；flagArr[i] 分支置 1 |
| +0x04 | byte | 参与求解门控（KFactor/KMSh mode 选择；sturm_factor 门控） |
| +0x05 | byte | 孤儿父标志（Classic 收尾扫描）；KCleanUpWide 的 S+0x40 保留门控（≠0 则不清） |
| +0x06 | byte | cutoffD 标志（StevTask 版 FindSubstrCutoffValue 取 rec+0x20 时置 1） |
| +0x08 | int | nSing 镜像（=+0x7c 同步写）；`.ams` 表的 "nSPCs" 列（§4 第 7 条裁决：不是固定 dof 数） |
| +0x10 | int* | 奇异局部 dof 数组（pool 0x1f） |
| +0x18 | double | 截断值 A / λ1（= SP+0x78 或 SP+0x98 或 0 或 SP+0x80，见第 9 章 A1 分发） |
| +0x20 | double | 截断值 B / λ2（= SP+0x88 或 0 或 SP+0x80） |
| +0x28 | double | σ 局部奇异移位（SturmCheckTask 写；默认 0，仅 β=0 时可能非零） |
| +0x30 | byte | acoustic（Classic 选 SP+0x98 vs SP+0x78 的开关） |
| +0x34 | int | **IntSize** = 该超节点列区间内节点权之和 = 自身方程数（Ψ 行维；P2.3c §1 Q1-b [ASM] @0x180099f66，dsygst/dstevr 的 n） |
| +0x38 | int | **ExtSize** = 该超节点全部 front 界面 dof 的权之和（Ψ 列维；根为 0；P2.3c [ASM] @0x18009a0b5） |
| +0x3c | int | rhs 总列数（`SP+0x54≠0` 时由 RhsOperators 计数填充；P2.0a NumHits 用） |
| +0x50 | int | **front 中落在父 SN 列区间内的权 Σ = 对父界面的 dof 数**（根恒 0；写入者 = CreateStructure [ASM] @0x18009a0be，P2.3c；FormPsiBuffers/strips 以它为 Ψ patch 条带数——P2.6b 的用法读法一致、P2.9b 的"子排序信息"措辞作废） |
| +0x54 | int | **全局 dof 基址**（Σ_{j<i} IntSize，[ASM] `ADD R11D,R14D` @0x180099ff7；AddNegativePivotError 实参）——"FE 算子寻径 id"的旧读法作废，两者同值异名不成立（P2.3c §1 Q1-b） |
| +0x5c | int | level |
| +0x60 / +0x68 | int / int* | 孩子数 / 孩子 id 数组 |
| +0x64 / +0x70 | int / ptr | **子树超节点数（含自身，1+Σ孩子；[ASM] @0x180099fa2/0x180099fe0）/ 子树超节点列表指针**（连续共享缓冲，各孩子子树列表依次 memcpy + 自身 id 写末位 = "孩子先、自身后"局部后序；P2.3c §1 Q1-b；P2.9b 的"叶子计数/子树叶子 dof 列表"措辞以此为准；AllocateRedBuffers 的用法读法兼容） |
| +0x78 | int | nNeg（Sturm 惯性计数；Wide 由 KMSh DoubleSelim 累加） |
| +0x7c | int | nSing |
| +0x80 / +0x84 / +0x88 | int | nModes / nSD / nVD（UpdateTreeData 写） |
| +0x8c / +0x90 / +0x94 | int | 子树累计（Σ子+对应+nkeep） |
| +0x98 / +0x9c / +0xa0 | int | Σ孩子 +0x8c/+0x90/+0x94（ModeCheckTask 写） |
| +0xa4 | — | thr_SynchedInt（条带同步） |

#### 7.2.3 level-info `li`（0x68/item，S+0x1f0 起，CreateReductionOffsets 0x180075af0 填充）[RE]（P2.6b §3.2；P2.5b 记号 f00/f0c/f1c = +0x00/+0x0c/+0x1c）

| 偏移 | 含义 |
|---|---|
| +0x00 | packed 因子网格基（k_factor/factorM/extStackK 团共用布局；`+=PB(PB+1)/2`） |
| +0x08 / +0x0c | psi 与 extTempM/externalM/muFwd 网格基（8B 对，`+=PI·PB`）；+0x3c/+0x40 与 +0x0c 同值 |
| +0x18 | phi 网格基（`+=PB²`；P2.6b 修正 P2.6a 的"+0x14"） |
| +0x1c | extStackK/M packed 基（`+=PI(PI+1)/2`） |
| +0x28 | redM 基；+0x34/+0x38 fctredSD/VD 基；+0x44 SD 侧对应 |
| +0x48 | MuBwd 基（`+=ceil((Σ_NU_self+Σ_child_NU)/bs)·PI`）；+0x4c/+0x50 bwdUpdSD/VD 基 |
| f04(+0x04)/f08(+0x08) | **已结（P2.5d §1 Q2，[RE] create_red_off.c:208–225）**：= 该 level 在 **factorSD（S+0x58，结构阻尼）/ factorVD（S+0x60，粘性阻尼）因子网格中的块基**——+0x04 仅当 ItemStruct 字节 +0x00（K 侧 HasData）非 0 才累加 tri(NR)、+0x08 仅当字节 +0x01（M 侧 HasData）非 0 才累加；全局总量落在 S+0x1f8 的 [1]/[2]，被 `CreateReductionBlockManagers` 用作两个阻尼因子网格的块数；消费方为 SD/VD 任务族 |

#### 7.2.4 `Aux` = SMAEqsPmeSMPAuxData（`*(task+0x40)[item]`）[RE]（P2.5b §3.4；P2.6b §3.3）

| 偏移 | 含义 |
|---|---|
| +0x00 / +0x08 | pme_DmpSource*（源记录数组）/ 源数 |
| +0x10 | 辅助缓冲基址（AuxiliarBuffer，0x3a440：条带 a 起点 = base + NS·B·a；chunk i 起点 +h_a·B·i；chunk=(h_i×h_a) 列主序、lda=h_i） |
| +0x18/+0x1c/+0x20 | B（块大小）/ NS / NE；+0x24/+0x28 ceil(+0x3c/+0x4c / B) |
| +0x38 | item+0x60（front 数） |
| +0x68 / +0x70 | MMuCStrips / MMuStrips（pme_ModeStrips = {int cnt; pad; pme_ModeStrip* data}） |
| +0x78 / +0x80 / +0x88 | MRedStrips / MRedScatStrips / MRedLastScatStrips |
| +0xe0 | 孩子序号→MuBwd 块映射表 {cnt@0, ptr 5-int 项@8}（P2.5b 读作 ExtExtStrips） |
| +0xe8 | 孩子→Ψ/Φ 块描述表（每 front 一个对象，16B 记录 {psiRow, srcOff, srcStride, width}；P2.6b 读作 {cnt,列数,行基,偏移}；P2.5b 读作 ExtIntStrips） |
| +0xf0 | PsiBuffers（SMAEqsPmeBufferManager：+0x18 指针数组、+0x20 pool） |
| +0xf8 / +0x100 / +0x108 | PhiBuffersM / SD 版 / VD 版（Φᵀ strips） |
| +0x110 / +0x118 / +0x120 | PhiBuffersMLast / SD Last / VD Last |
| +0x128 (+dims +0x158) | FlatBlocksM 指针网格 + dims {rowBase, PN_M, Pch}；+0x130 (+0x160) SD 版 |
| +0x140 (+dims +0x170) | PackedM 网格 + dims |
| +0x188 | CamPool |

#### 7.2.5 装配描述符与源记录 [RE]

- `pme_DmpTargetBlock`（AssembleNoaux 目标）：+0x00 data、+0x08 aux、+0x10 blockCol、+0x14 blockRow、+0x18 ncols、+0x1c nrows、+0x20 **col dof 起点**、+0x24 **row dof 起点**、+0x28 id(item+0x54)、+0x2c flags（bit0=对角 packed，bit1=triangle/ABS 模式：写 +0x08 aux 缓冲累加 ABS(·)）、+0x30 opEnable（0=允许 FE 算子路径；StackExt 传 1 禁用）、+0x38..+0x67 算符路径指针/id。**行列标签按 P2.5b §5.3 更正**（KUpdExt 实参 colDof=B·a+NS、rowDof=i·B；P2.6a §3.4 原标签互换，数值本身正确）。
- `pme_DmpSource`（0x98/元素）：+0x00/+0x04 int、+0x10 列信息数组 {start,count}(8B)、+0x18 组偏移 int[]、+0x20 三元组 {int,int,int}(12B)、+0x28/+0x30 外部数据指针（非空走另一路径；位1模式取 +0x30）、+0x40 aux 指针（≠0 → FE 算符路径）、+0x64 int 基址块号。
- `pme_DmpTargetBlockShift`（ShiftNoaux 目标）：+0x00 K work、+0x08 M 目标、+0x10 K+shift·M work、+0x18/+0x20/+0x28 对角辅助、+0x30/+0x34 块号、+0x38 m、+0x3c n、+0x40/+0x44 起始行/列、+0x4c flags。

#### 7.2.6 块布局 [RE]（P2.5a §1.7；P2.5c §3）

- **因子对角块**（CopyClique 0x1800b6610 产物）：严格下三角按行打包（行 j 有 j 个元素，起 tri(j−1)）+ **主元对角 D 原值**集中偏移 tri(bs−1)；总长 tri(bs)。
- **矩形因子块**（CopyFactor 0x1800b6790）：`dst[r*cols+c] = src[r+c*rows]`（工作缓冲列主 → 行主块，执行转置）。
- **对称输入/更新的对角块**：上三角行主打包，行 j 长 m−j，起点 S(j)=j·m−j(j−1)/2，(j,j) 在 S(j)+0。
- **工作矩阵（selim 系）**：行主压缩上三角 (r,c)@`r*bs − r(r+1)/2 + c`；BLAS 处列主序。
- **W/aux 栈缓冲**：行主 m×bs（行距 bs）；同一缓冲先作 loadauxiliar_rowaux 的 aux、dgemm 的 A，再被 tri_rectupdate 当 W 覆写（k_updext 中即 Ψ 槽）。

### 7.3 算法重建（伪代码）

```text
# ---- pme_selim(n, A, Dinv, D)   A: 行主压缩上三角 ----           (P2.5a §4; 0x15ac90)
for j in 0..n-1:
    for k in 0..j-1:
        m = A[S(k)+j] * Dinv[k]          # S(r)=r*n-tri(r)
        for c in j..n-1: A[S(j)+c] -= m * A[S(k)+c]
        A[S(k)+j] = m                    # = L[j][k]，存上三角槽位
    d = A[S(j)+j]; D[j] = d
    if |d| > 1e-36: Dinv[j] = 1/d
    else: D[j]=Dinv[j]=0; A[j][j..n-1]=0     # 枢轴地板
    A[S(j)+j] = D[j]

# ---- k_clique(item, ...)：多波前 extend-add → K 团 S+0x00 ----    (P2.5a §1.10)
CreateAux(item)                          # 0x33960：建 pme_DmpSource、dof 重编号、Ψ 缓冲、条带同步
for 源记录 rec98 in Aux+0x00:            # 源 = 子层 extStackK(S+0xd8) + FE 算子(S+0x1c8)
    tgt = AccessBlock(S+0x00, ...)
    pme_DmpBlockAssembleNoaux(...)       # 0x1800c1980：4 种重叠情形枚举行/列组对；flags&2 时累加 |元素|
# 注：无显式 ΨᵀKΨ 乘法；子结构团块在子级已含 Ψ 变换

# ---- k_factor(item, stripe=列块号 i)：左视逐点 LDLᵀ → S+0x38 ----  (P2.5a §4; P2.5c §5)
# 前置: rec+0x04 != 0
nb = ceil(n/bs)
for i 的列块:
    # 1) 矩形行块 (j,i), j = 0..i-1:
    for j in 0..i-1:
        work = copy(AccessConstBlock(S+0x00, f00+tri(i)+j))
        for k in 0..j-1:
            aux  = loadauxiliar_rowaux(F[k][i], D_k@Fdiag(k)+tri(bs-1))   # aux = -F_ki·diag(D_k)
            dgemm('T','N', m,bs,bs, α=+1, aux(lda=bs), F[k][i](ld=bs), β=+1, work(ldc=m))
        CopyFactor(F[j][i]@S+0x38, work)                                  # 列主→行主
    # 2) 对角块:
    C = copy(AccessConstBlock(S+0x00, f00+tri(i)+i)); origDiag = diag(C)
    for j in 0..i-1:
        aux = loadauxiliar_rowaux(F[j][i], D_j)
        rect_triupdate(m, bs, 0, F[j][i], aux, C)        # C -= F_ji·diag(D_j)·F_jiᵀ  [RE+ASM]
    pme_selim(m, C, Dinv, D)
    VerifyExceptions(exc, origDiag, D, i*bs+基址dof, m, thr)
    CopyClique(Fdiag(i)@S+0x38, C)

# ---- k_updext(item, strip a)：前消元 + 条带 ψ + 覆写 externalK ----  (P2.5b §4; 0x3aa20)
PI=ceil(NS/bs); hA=(a<PJ-1 ? bs : NE-(PJ-1)bs); work = bs² buffer
for i in 0..PI-1:                        # 尾块 hI=min(bs, NS-i·bs)
    AssembleNoaux(target=work, blk=(PI+a, i), ncols=hA, nrows=hI,
                  colDof=bs*a+NS, rowDof=i*bs, opEnable=0, opmgr=S+0x1c8, scatterBM=S+0xd8)
    # work(列主 hA×hI) = 原始 K_si[i]ᵀ
    for j in 0..i-1:
        dgemm('T','N', hA,hI,bs, α=+1@[0x180162800], auxChunk(a,j)@lda=bs,
              F[j,i]@S+0x38 f00+tri(i)+j, β=+1@[0x180162800], work, ldc=hA)
    diag = S+0x38 f00+tri(i)+i; D = diag+hI(hI-1)/2; InvertDiagonals(D→Dinv, hI)
    tri_rectupdate(hI, hA, diag, work, D, Dinv, OUT=auxChunk(a,i))   # W 落盘 = -D·L（条带 ψ）
    CopyFactor(extK_blk@S+0x88 f0c+PI*a+i, work, hA, hI)             # C_i = z_iᵀ 覆写 externalK

# ---- k_bwd_psi(item, strip)：U 回代 → psi(S+0xa8) + FormPsiBuffers ---- (P2.5b §4; 0x32cf0)
BwdPassLeftHandSide(NS, NE, strip, extK=S+0x88, f0c, factor=S+0x38, f00, psi=S+0xa8, B, grp):
    NR=ceil(NS/bs); NC=ceil(NE/bs); W=(strip<NC-1 ? bs : NE-(NC-1)bs)
    for i = NR-1..0:                       # 行块自底向上
        H=(i<NR-1 ? bs : NS-(NR-1)bs); X = psi blk f0c+i*NC+strip (H×W)
        memcpy(X, extK blk f0c+PI*strip+i)              # RHS = 覆写后的耦合块
        for j in i+1..NR-1:
            k=(j<NR-1 ? bs : NS-(NR-1)bs)
            dgemm('N','N', bs,W,k, α=−1.0@[0x180162e30],
                  A=因子块 F[j,i]@f00+tri(j)+i（行主存储、列主 ld=B 读出 → op(A)=F[j,i]ᵀ）,
                  B=psi blk X_j(lda=k), β=+1.0@[0x180162800], X, ldc=bs)
            # 即 Ψ_i −= F[j,i]ᵀ·Ψ_j（P2.5d 更正实参次序：A=因子块、B=psi 块）
        trianglebackward(H, W, diag@f00+tri(i)+i, X)    # SolCore；就地解 L̃_iiᵀX=X（全减号、不读 D，P2.5d §1 Q1(iii)）
FormPsiBuffers(item, strip, grp):                        # 0x324f0
    for f in fronts(rec+0x68):            # 共 rec+0x60 个
        for t in 0..ceil(front(+0x50)/bs)-1:
            patch = CamPoolAlloc(h_t*W); BufMgr[Aux+0xf0][f][...][strip] = patch
            for r in ExtIntStrips[f]@Aux+0xe8:          # {psiRow,srcOff,srcStride,width}
                psi_blk = psi[f0c + r.psiRow*NC + strip]
                copy r.width 列 × W 行 从 psi_blk+r.srcOff（步长 r.srcStride）→ patch

# ---- k_stackext(item, pair(a,b))：Schur 贡献 → extStackK(S+0xd8) ---- (P2.5b Q3; 0x3a530)
# 任务列表枚举 (ary0[t], ary1[t]) = *(Heavy+0x18) 双数组; a=列角色, b=行角色, b≤a
hA=(a<PJ-1?bs:尾); hB=(b<PJ-1?bs:尾); diag=(a==b)
size = diag ? (hA+1)hA/2 : hA*hB
tgt = AccessBlock(S+0xd8, f1c+tri(a)+b, size)
AssembleNoaux(tgt, blk=(PI+a,PI+b), colDof=bs*a+NS, rowDof=bs*b+NS,
              opmgr=NULL, opEnable=1, scatterBM=S+0xd8)   # 纯 scatter 装配原始 K_ee
if diag: for i in 0..PI-1: rect_triupdate(hA, h_i, 0, extK[i,a]@S+0x88, auxChunk(a,i), tgt)
else:    for i in 0..PI-1: dgemm('T','N', hA,hB,h_i, α=+1(0x3ff0…), auxChunk(a,i)@lda=h_i,
                                 extK[i,b]@lda=h_i, β=+1, tgt, ldc=hA)
# 代数 [RE+INF，P2.5d 结案]: extStackK(b,a) = K̃_ee(b,a) − (K̃_es·K̃_ss⁻¹·K̃_se)(b,a)
#   （auxChunk=−Y、extK=+Zᵀ，恒等式 K_es·K_ss⁻¹·K_se = YᵀD̃⁻¹Y；精确 Schur，非 INF 拟合）

# ---- k_sh_factor(item)：K+σM → S+0x48 ----               (P2.5a §4; P2.9 §1.17; 0x39a80)
σ = rec+0x28; if σ==0: return                        # UCOMISD 0 门控 [ASM]
alt = (Light+0x840==2 && rec+0x04==0)                # alt: K源=S+0x68, σ源=S+0x70
for 块(inst): Kblk = clone(S+0x00 块); daxpy(len, +σ, M块(S+0x50 或 S+0x70) → Kblk)
    if 对角块: for d in 块: if Heavy+0xe0[dof]!=0: Kblk[d,d] += 1e36
    同 k_factor 的消去 helper; CopyClique/CopyFactor → S+0x48

# ---- （Wide）k_msh_clique：K & K−λ1M 双分解 + M 团装配 ----  (P2.5a §4; 0x38650 分发 5 变体)
CreateAux → DmpSource（子结构 K 团 S+0xd8 / M 团 S+0xe0 按记录映射）
shift = −λ1 (rec+0x18)                                # Retained2/Enhanced 用 +ROOT_SHIFT(Light+0x838)
行块: ShiftNoaux: wK=Σ Kc+ownK; M槽(S+0x50)=Σ Mc+ownM; wSh=K+shift·M
      先前因子行: wK -= Σ loadaux(F_kK)…; wSh -= Σ loadaux(F_kSh)…
对角块: pme_InvertDoubleDiagonals; tri_rectupdate×2; CopyFactor(K因子→S+0x38, Sh因子→S+0x40)
对角消去: pme_DoubleSelim(bs, A_K, A_Sh, DinvK, DinvSh, DK, DSh, origDSh, &neg1, &sing2)
CheckSingularity(origDSh, DSh, bs) → SetupSingularDofs（仅 ZeroShift/SubGenNormal）
VerifyExceptions(exc, origDK, DK, dof基址, bs, thr)     # 只针对 K
rec+0x78 += neg1; rec+0x7c += sing2
ZeroShift:    S+0x48 := wK + 0·M                        # memcpy + daxpy(α=0)
SubGenNormal: S+0x48 := wK + ROOT_SHIFT·M

# ---- 清理（k_cleanup 槽50 cd=11; psi_cleanup 槽54 cd=15）----  (P2.5b Q4)
KCleanUp:      SetUsedSize(S+0x38 全部) + SetUsedSize(S+0x00 同索引) + SetUsedSize(S+0x88 全部)
KCleanUpWide:  同上; if rec+0x05==0: SetUsedSize(S+0x40)
PsiCleanUp:    if rec+0x02!=0: SetUsedSize(S+0xa8 全部网格块)
```

### 7.4 实现要点

1. 复刻顺序（单 item 内）：`k_clique`（装配 K 团）→ `k_factor`（S+0x38 因子）→ `k_updext`（每条带：aux 条带 ψ + externalK 覆写）→ `k_bwd_psi`（每条带：psi + FormPsiBuffers patches）→ `k_stackext`（extStackK）→ 触发父层 `k_clique`（DecrementParent 27→1）；条带间靠因子行块推进（左视：先矩形行块后对角块，列内自底向上 j=i−1..0）（P2.5a §1.11；P2.5b §5.1）。
2. 所有 dgemm 按列主序调用、块数据行主存储；α/β 只用三个常量：**−1.0 @0x180162e30、+1.0 @0x180162800、符号翻转掩码 @0x180162820**（P2.5b Q1；P2.9 §3）。复刻时直接写死 −1/+1，减法语义优先由 aux/W 的负号携带（P2.5c §5）。
3. `pme_selim` 必须实现三件事：乘子写回上三角槽位（L 因子就地）、D 与 Dinv 分开存、|D|≤1e-36 枢轴地板 + 行清零。不要用 dpotrf/LU+piv（P2.5a §5.2）。
4. 不要照搬 aams 的"先求显式 Ψ 再做单个 gemm 堆叠"：PAMS 拆成 k_updext（前消元，且 K_si 重新从 FE 装配而非复用团块）→ k_bwd_psi（U 回代）→ k_stackext（双因子乘积 Σ C_iP_i 直接堆叠，不形成 K_esK_ss⁻¹K_se 中间矩阵）（P2.5b §5.5）。
5. `CopyFactor` 执行转置（工作缓冲列主 → 因子块行主）；`CopyClique` 重排为"严格下三角+D@tri(bs−1)"；对角带槽按 bs×bs 分配（CopyClique 产物只有 tri(bs) 个元素但 dgemm 以 ld=bs 读 bs² 个，P2.5c §6.1 [未知]）。
6. 符号注意：KMSh 的装配 shift 是 −λ1、KShFactor 是 +σ、Retained2/Enhanced 是 +ROOT_SHIFT；`loadauxiliar_rowaux` 负号在核内；W 落盘为 −D·L（P2.5a §5.5；P2.5c §1.5）。
7. ψ 存储符号**已结**（见 7.1 结论 10，P2.5d）：psi 网格存 +K̃_ss⁻¹K̃_se（=−Ψ_cms），不需要符号开关；实现时所有读取 psi 的消费点（m_updext/m_stackext/m_fwdred/m_bwdupdonly/恢复）统一携带 α=−1 或等价减号。aams 的 `psi *= -1`（gauss_module.cpp:376）与其相反，若沿用 aams 的 psi 定义则所有读取点统一差一个 −1（P2.5d §1 Q1、§5.6）。
8. GPU 路径（GPUSolBlock 核）的求和次序未核实（P2.5c §6.2）；SMP 复刻只需 CPU 核。

### 7.5 与其他章的接口

- **输入**：$\tilde K$（第 3 章：β 注入后的 FE 算子，经 S+0x1c8 算子管理器按 item+0x54 寻径）；子层 extStackK(S+0xd8)（本任务链递归）；建树的 item 记录/ItemOffsets（第 6 章）；块大小 bs（第 2 章参数）。
- **输出**：k_factor 因子 S+0x38 与 ksh_factor 因子 S+0x48 → 第 9 章 sygst/trsm 的 B 槽（chol 因子）；K 团 S+0x00 与 M 团 S+0x50 → 第 10 章 sturm_factor/sturm_check；K−λ1M 因子 S+0x40（Wide KMSh / Fine SturmFactorTask）→ 第 10 章 SturmCheckTask 计数对象；psi(S+0xa8) + Aux+0xf0 patches → 第 8 章 m_updext/m_stackext/m_fwdred 与第 12 章恢复；extStackK(S+0xd8) → 父层 k_clique（递归到根后即全局 $\tilde K$ 的多波前分解完成）。
- **共享对象**：`pme_AmsReductionExceptions`（第 16 章未解决总表收口 `std_AmsPrintExceptions`，ch01 第 14 步）。

### 7.6 未解决问题

1. **已结（P2.5d §1 Q1，[RE+ASM]）**：ψ 存储符号 = +K̃_ss⁻¹K̃_se（=−Ψ_cms），无整体负号、无转置；负号在消费点的 α。P2.5b 的 −K̃_ss⁻¹K̃_si 分支不成立（见 7.1 结论 10）。
2. **已结（P2.5d §5.4 更正 P2.5c §1.1；主控 objdump -p 复核 IAT 0x180161478–0x1801614d0）**：PmeCore 从 SolCore 导入 6 个核（rect_rectupdate、selim、loadauxiliar_rowaux、tri_rectupdate、trianglebackward、rect_triupdate）+ 2 个初始化函数 + 4 个设备管理项；`rectanglebackward` 在 SolCore 内但**不在 PmeCore 导入表**（核对清单 N21）。`trianglebackward` 语义已定（7.1 结论 11）。
3. [未知] KFactor 与 KMSh-Normal 都把 K 因子写入 S+0x38，任务路由（哪些 item 走哪个）未定位：4 个任务 ctor（0x2a810/0x2a880/0x2a8f0/0x2f280）的 `procedure_callers` 返回空（虚表化创建）；建议对 RTTI 0x1801d7cb0 附近虚表做 xrefs（P2.5a §6.1）。
4. [未知] rec+0x28（σ）的写入点=SturmCheckTask（第 10 章）已定位，但 P2.5a §6.2 提出的 ApplyEnhancedCutoffs 路径（0x180098f40）是否也写 +0x28 未查（A1 §1.8 证明该 standalone 函数无调用者、逻辑内联于 Heavy ctor，需在 Heavy ctor 内联段核对）。
5. **已结（P2.5d §1 Q2）**：ItemOffsets f04/f08 = factorSD（S+0x58）/factorVD（S+0x60）阻尼因子网格的块基（见 7.2.3）；阻尼因子的数学（K+is·C 形式？）仍未还原 [未知]（P2.5d §6.4）。
6. **已结（P2.9b §1 Q1–Q2、P2.3c §1 Q1-b）**：rec+0x02 = selective dof 关系标志（CreateStructure :626–679）；rec+0x05 = 孤儿父（根）标志（ApplyClassicCutoffs 0x180098f1f 收尾扫描，Light+1 使能时对 intArr 越界者置 1）。消费语义：PsiCleanUp 仅当 +0x02≠0 才释放 psi（全谱运行 psi 保留到恢复）；KCleanUpWide 仅当 +0x05==0 才释放 S+0x40（P2.5d §1 Q2.2 引 P2.5b）。
7. [未知] k_stackext 非对角 AssembleNoaux 的源记录内容（ext-ext 原始耦合来自 ExtExtStrips 数据指针还是 FE）：建议 `procedure_pseudo_code 0x180050460`（FormExtExtStrip）（P2.5b §6.5）。
8. **已结（P2.5d §1 Q3）**：FormPsiBuffers 输出（SMPAuxData+0xf0 patch 表）的唯一消费者 = `m_bwdupdonly` 的 `UpdateMuBwdBlock`（0x18003da70）/`UpdateMuBwdOneChildMultipleStrips`（0x18003dd80，'T'+α=−1 读 patch）；m_updext/m_stackext/m_fwdred 与恢复阶段直接读 psi BM（S+0xa8）；`AccessBlockW/AccessBlockR` 无直接代码调用者（仅 PE 重定位表项）。仍 [未知]：TransData/T_ij 家族（ComputeTransCouplingData 0x18005ba60 等）的 psi BM 实参是否转用 patch 表（入口 0x18005ce20/0x18006a4c0/0x18001de30/0x18006d170 未反编译，P2.5d §6.2）。
9. [未知] k_factor case B 的 B 操作数块几何（对角带槽分配尺寸 bs×bs vs tri(bs)）：反编译 `pme_DmpBlockManager::AccessConstBlock`（0x1800d80c0）与 CopyClique 调用点的 Size 实参（P2.5c §6.1）。
10. **已按裁决更正的原说法**：① P2.5a §1.5"assemblesquare/assembleshiftedsquare 是 SolCore 导入" → 按 §4 第 3 条更正为 PmeCore 自带（P2.5c §1.1）；② P2.5a §4"aux≈F·(D·列)" → 定死为 aux=−F·diag(D)，D 是主元原值非 D⁻¹，负号在核内（P2.5c §1.2）；③ P2.5a §1.9"Ψ 不在这 4 个任务里算" → k_updext 也做三角求解并产出 K 侧自用条带 ψ（P2.5b §5.2）；④ P2.6a §3.4 target 描述符 +0x20/+0x24 行/列标签互换 → **已结（P2.5d §1 Q4(a)，[RE+ASM]）**：块模板 **+0x20=列 dof 起点、+0x24=行 dof 起点**（`pme_DmpBlockAssembleNoaux` 的 colidx/rowidx 由 +0x20/+0x24 构造，mstackext 显式赋值同证）。

---

## 第 8 章 质量约化（Reduction 的 M 侧）

### 8.1 本章结论

1. [RE] **M 侧全程没有消元**：无三角求解、无求逆（InvertDiagonals/tri_rectupdate/CopyFactor 只出现在 K 侧 KUpdExt）；质量侧只有 `AssembleNoaux` 装配 + dgemm 乘减（P2.6a §5）。本 DLL 的 BLAS 全部走 `ABQSMABLAMODULE.DLL::blac_dgemm`，无 dsyrk/dsyr2k/dsymm（P2.6a §1.1）。
2. [RE] 任务链与依赖（Fine；P2.0a §4.1；P2.6b §1.1）：`m_clique`（槽 2，countdown=nchild，前驱=每子 m_stackext）→ `m_updext`（槽 17，countdown=2，前驱=m_clique + k_bwd_psi，NumHits=p4·p5）→ `m_stackext`（槽 28，countdown=1，前驱=m_updext，完成释放父 m_clique）→ `m_fwdred`（槽 33，countdown=2，前驱=substr_trsm + m_updext，NumHits 由 stev 设 nh[0]·nh[3]）→ `m_bwdupdonly`（槽 36，countdown=2n+2，前驱=mode_check、k_bwd_psi、每子 36+37；NumHits 由 mode_check 设 nh[12]·nh[0]）/ `m_bwdupdfwd`（槽 37，额外前驱 m_fwdred；(nh[3]+1)·nh[0]）→ `m_bwdred`（槽 42，countdown=2n+1，前驱=substr_extra、每子 36+37；NumHits=nh[9]·nh[3]）/ `m_bwdredlast`（槽 43，仅最后 item，nh[12]·nh[0]）→ `m_cleanup`（槽 51，**countdown=12**，等该 item 全部 12 个 M 侧任务完成，NumHits=1）。关键拆分：**m_bwdupdonly 不依赖 m_fwdred**（孩子模态行只需要 Ψ+孩子 μ），**m_bwdupdfwd 额外依赖 m_fwdred**（自身模态行需要 muFwd）（P2.6b §1.1）。
3. [RE] `m_clique`（0x3f010）**不含 BLAS**：每任务只装配 factorM(+0x50) 的一个块（对角 packed `(n+1)n/2`，非对角 dense），块索引 = `li+0x00 + jj(jj+1)/2 + ii`；数据源 = auxdata 的 pme_DmpSource 数组：常规源从 extStackM(+0xe0) scatter-add；带 aux 的源走 `AssembleSolverBlock/AssembleTriangle`（FE 单元质量阵，由 level+0x54 id 寻径，opmgr=S+0x1d0）（P2.6a §1.6、§4.3）。
4. [ASM] `m_updext`（0x3fe80）：α=XMM7=[0x180162e30]=−1.0、β=XMM6=[0x180162800]=+1.0（mupdext_performtask_asm.asm 3 处核对）。先 `AssembleNoaux` 把原始耦合块 M(GI,GW) 装配进 2·bs² 工作缓冲（源=extStackM(+0xe0)，opmgr=+0x1d0 可走 FE 路径），然后三段 dgemm：
   - #1 t=0..GW−1：`('N','N', M,N,bs, α=−1, A=factorM packed 列 GW 第 t 块(lda=M), B=psi(GI,t)(ldb=bs), β=+1, C(ldc=M))`；
   - #2（对角块 `pme_MapBlock` 展开 M×M 稠密）：`('T','N', M,N,M, α=−1, A=稠密对角, B=psi(GI,GW)(ldb=M), β=+1, C)`；
   - #3 t=GW+1..PB−1：`('T','N', M,N,kt, α=−1, A=factorM(t 列行 GW 块)(lda=kt), B=psi(GI,t)(ldb=kt), β=+1, C)`。
   三段合计（**已结，P2.5d §1 Q4(b)**）= **$\mathrm{extTempM}(GI,GW) = \tilde M_{if}(GI,GW) - \sum_t \Psi_{t,GI}^{\top}\,\tilde M_{ss}(t,GW) = \tilde M_{if} - \Psi^{\top}\tilde M_{ff}$**（interface×front 取向）；**`externalM(+0x90)` 保留原始 $\tilde M_{if}$**（工作缓冲=AssembleNoaux 装配的 M̃(front,interface)，手工转置成 M̃(interface,front) 后 `memcpy(extTempM块, externalM块)`，extTempM 再被三段 dgemm 更新、externalM 不动）（P2.6a §1.4、§4.1；P2.5d §1 Q4(b) mupdext_performtask.c:138–168）。
5. [ASM] `m_stackext`（0x3f770）：任务列表枚举 (II,JJ)（II=数组2、JJ=数组1，来自 `*(Heavy+0x18)`，与 MClique 同源）；对角块先 `AssembleNoaux`（packed n(n+1)/2）+ `pme_MapBlockInPlace` 展开稠密（严格下三角清零），非对角块直接可写访问 extStackM；然后 t=0..PB−1 两次 dgemm（transa='T'/transb='N'、α=−1.0、β=+1.0 [ASM]）：`('T','N', …, A=extTempM(II,t)（'T'+行主=原样取向）, B=psi(JJ,t)=Ψ_{t,JJ})` → 块 −= Ψ_{t,JJ}ᵀ·extTempM(II,t)ᵀ；`('T','N', …, A=psi(II,t)=Ψ_{t,II}（'T' 读=Ψᵀ）, B=externalM(JJ,t)=M̃_if(JJ,t)（'N'+行主读=M̃_fi(t,JJ)）)` → 块 −= M̃_if(JJ,t)·Ψ_{t,II}。合计（**已结，P2.5d §1 Q4(c)**）：**$\mathrm{extStackM} = \tilde M_{ii} - \tilde M_{if}\Psi - \Psi^{\top}\tilde M_{fi} + \Psi^{\top}\tilde M_{ff}\Psi$**；对角块累加 = X+Xᵀ 形式（对称），最后 `pme_MapBlockT` 只把稠密缓冲**上三角**打包写回（无信息丢失）（P2.6a §1.5、§4.2；P2.5d §1 Q4(c) mstackext_performtask.c:168–215）。
6. [RE][ASM] `m_fwdred`（0x3f3a0）= yin2013 式(16) 的 $\tilde\mu_{si}$：`dgemm('N','T', N,M,kt, α=+1, A=extTempM(GI,t)(N×kt, lda=kt), B=phi(GW,t)(M×kt, ldb=kt), β=(t==0?0:1), out(muFwd), ldc=N)`，行主语义 **$\mathrm{muFwd} = \Phi^\top \tilde M^\top = (\tilde M\,\Phi)^\top$**，形状 (自身保留模态 nModes × 外域 ExtSize)。muFwd 块基址 = li+0x0c（与 extTempM/psi/externalM 同值：create_red_off.c 中同步累加），网格 PI_E×PN_M，索引 `li0c + cM*PI_E + rE`；**memset 无、靠 β 首轮 0 清零**；块写完由 MBwdUpd 消费后 SetUsedSize 收缩。（asm_mfwdred.asm：[RBP+0xe8]=0x4e('N')、[RBP+0xf0]=0x54('T')、β=XORPS/XMM6；P2.6b §1.2–1.3、§4.1。注：P2.6a §4.4 把转置标志写作 ('T','N')，P2.6b 以汇编槽字节为准读作 ('N','T')；行主乘积语义两者一致，见 8.6 未解决问题。）
7. [RE][ASM] `m_bwdupd` 族 = yin2013 式(17c)：对 MuBwd(+0x168，基 li+0x48) 的每个工作块 W(子树模态块 GI × 外域块 GW)（网格 P8c×PI_E，先 memset 0）：
   - 相位 1 按 strip 装配行段：自身模态段（strip+0x00==0）从 muFwd 块按行拷入（消费即 SetUsedSize 收缩）；孩子模态段按 aux+0xe0[childOrdinal] 的 5-int 块映射表从孩子 MuBwd 块拷入；
   - 相位 2 对每个孩子 strip（t<strip+0x04）：`dgemm('T','N', N,w,kt, α=−1@[0x180162e30], A=PsiBuffers(aux+0xf0) patch(孩子c,GW,t) (N×kt), B=孩子 MuBwd 块(ldb), β=+1@[0x180162800], C=W 行段)`，即 $W(\text{strip行},GW) \mathrel{-}= \Psi\cdot\tilde\mu_{child}^\top$。
   （asm_mbwdupd.asm @0x18003e6fc–e78e、asm_mbwdupdfwd.asm @0x18003ccd6–cd68、asm_updmubwd.asm @0x18003dc1f–dcb1；P2.6b §1.2、§1.4、§4.2）
8. [RE][ASM] **m_bwdupdonly 与 m_bwdupdfwd 行互补**（同一 W 公式，BLAS 完全相同）：Only 处理行 `[0, Pch−1)`（Pch=ceil(Σ孩子 rec+0x8c/bs)），用 MMuCStrips(aux+0x68) strips；Fwd 处理行 `[Pch−1, P8c−1]`（最后孩子行+全部自身行），用 MMuStrips(aux+0x70) strips，行索引 = task/PI_E + Pch−1。Only 有"单孩子多条带"快速路径（NumberOfChildrenInBlock==1 且条带>1 → `UpdateMuBwdOneChildMultipleStrips` 0x3dd80，逐 t 用 kt×kt 补丁代替整块工作缓冲）。plain `MBwdUpd`（0x3e1b0）= 全行范围 `[0,P8c)` 的合并版，Fine 槽表中不单独出现（Wide 版把 Only+Fwd 合并，P2.0a §4.5）（P2.6b §1.5）。
9. [RE][ASM] `m_bwdred`（0x3c140）= yin2013 式(17b)：对每个（孩子子树模态行块 row、自身模态列块 col）任务，输出 FlatBlocksM(aux+0x128) 网格块（dims=aux+0x158 `{rowBase, PN_M, Pch}`，idx=`Pch*col+row`；AllocateRedBuffers 0x4e920 按孩子 rec+0x80 之和分配）：`dgemm('T','N', w,PN_M块,kt, α=+1, A=孩子 MuBwd 块+w 行偏移 (w×kt), B=PhiBuffersM(aux+0xf8) 的 Φᵀ strips, β=(t==0?0:1), C 分片, ldc=行宽)`，即 **$m_{js} = \tilde\mu_{js}\,Z_s$（存转置）**。**自身×自身对角块不在本任务范围**——对角=单位阵由第 9 章 $\sqrt{1/\theta}$ 质量归一保证，与第 11 章实测 "M_c = I + 质量耦合块" 一致（P2.6b §1.6、§4.3）。
10. [ASM] `m_bwdredlast`（0x3bb00）：整函数体被 `CMP dword[Light+0x840],2`（GPU 模式 2）门控，不等直接返回；仅最后一个 item（root）有非零 NumHits（P2.0a AdjustNumHitsLast）。与普通 bwdred 差异：读 PhiBuffersMLast(aux+0x110，源 BlockData+0xb8 phiLast)、输出 PackedM(aux+0x140，dims aux+0x170)、n 维取 rec+0x34(IntSize) 而非 rec+0x80（mode2 下 root 走 PerformRetainedTask(mode==2)：Φlast=单位阵、nkeep=n、IntSize==nModes）；dgemm 与 bwdred 同参。**SMP 运行（cant_20.times 四线程）m_bwdredlast ≈ 0**（P2.6b §1.7）。
11. [RE] `m_cleanup`（0x3e850）= 纯内存释放（SetUsedSize @0x1800d87b0，无 BLAS）：① 本 item factorM(+0x50)（基 li+0x00）：PB×PB packed 网格逐块收缩，对角块置 (n+1)n/2、非对角置 bs·bs；② externalM(+0x90) 与 extTempM(+0xc0)（基 li+0x0c）：PI_E×PN_I 网格全部块收缩为精确块尺寸；③ 每个**直接孩子**的 MuBwd(+0x168)（基 child li+0x48）：按孩子 rec+0x8c×rec+0x38 网格逐块收缩。总内存生命周期：muFwd 由 m_bwdupd(Fwd) 边消费边收缩；MuBwd 由父层消费、m_cleanup 回收（P2.6b §1.8、§4.4）。
12. [RE] `MCleanUpTask::WriteOutOrgM`（0x3ec20）：把 factorM 的 packed 下三角展开成稠密并 `fprintf("%s.m%d")` 逐元素打印（调试口）；xrefs 仅两个数据地址（0x18019e328/0x1801dc2bc）→ 本 build 死代码（P2.6b §1.9）。
13. [INF→[RE+INF 代数]，已结] 数学主线（与第 7 章衔接）：整条链实现 **$M_c = I(\text{对角}) + \sum_{\text{层}} m_c(\text{父子耦合})$**：m_updext 得 $\mathrm{extTempM}=\tilde M_{if}-\Psi^{\top}\tilde M_{ff}$；m_fwdred 得 $\tilde\mu_{self}=\Phi^\top \tilde M^{\top}$；m_bwdupd 得全子树 $\tilde\mu$（自身行=$\tilde M\Phi^\top$，孩子行=孩子 $\tilde\mu$ − Ψ·孩子 $\tilde\mu$）；m_bwdred 把 $\tilde\mu$ 与孩子 $\Phi^\top$ 收缩成父子耦合块 $m_c=(\tilde\mu\cdot Z)^\top$ 存 FlatBlocksM；逐层向上直到 root（P2.6b §1.11）。**符号闭合（P2.5d §1 Q4(d)）**：代入 $\Psi_{cms}=-\Psi$，$\mathrm{extStackM}=\tilde M_{ii}-\tilde M_{if}\Psi-\Psi^{\top}\tilde M_{fi}+\Psi^{\top}\tilde M_{ff}\Psi = \tilde M_{ii}+\tilde M_{if}\Psi_{cms}+\Psi_{cms}^{\top}\tilde M_{fi}+\Psi_{cms}^{\top}\tilde M_{ff}\Psi_{cms}$ = **标准 CMS/AMLS 约化质量 $T^{\top}\tilde M T$（$T=[\Psi_{cms};I]$）的界面×界面块，逐项相等**；Abaqus 用 +Ψ 存储、所有减号在消费点 α=−1；**P2.6a 的 extTempM/externalM 分工读法正确，不存在 P2.5b §5.4 担心的"ΨᵀM_ssΨ 多算一次"**（该怀疑源于 psi=−K⁻¹K 假设，已被推翻）。缩聚质量矩阵的最终组装在第 11 章完成：`AssembleSubtreeMassOperator` 从 mass BM(+0x2f8) + MassCouplingBlockData(+0x2f0) 组装 **$M_c = I + $ 质量耦合块**（P2.8 §1.12）。
14. [RE] mode strips（M/SD/VD）与 Last strips（P2.7 §1.16；P2.6b §3.3；P2.9 §1.13）：
    - EVTask/ExtraTask 尾部 `FormPhiBuffers`(0x7e190)/`FormPhiLastBuffers`(0x7ea90) 按孩子分段记录（Aux+0xe8[child]，4-int 记录）从 phi(+0xb0)/phiLast(+0xb8) 把各孩子 Φ 行段拷入池缓冲，挂 **Aux+0xf8/+0x100/+0x108（M/SD/VD strips）** 与 **Aux+0x110/+0x118/+0x120（Last strips）**；容器由 CreateM/SD/VDModeStrips（0x4f660/0x4f5d0/0x4f610）创建。
    - ModeCheckTask 另建孩子 Φ 列段描述 strips：`Create{MC,SDC,VDC}ModeStrips` → **aux+0x68/+0x90/+0xb8**，供 m/sd/vd_bwdupdonly·bwdred 系收集（第 10 章）。
    - strip 结构（pme_ModeStrip，0x28 字节；FormModeStrips 0x50d70/FormChildModeStrips 0x4f9e0 写、五个 M 任务读）：+0x00 bool（0=自身模态段/1=孩子段）、+0x04=ceil(rec_src+0x50/bs)（Ψ/Φ patch 的 t 上界）、+0x08 rec+0x50 末块宽、+0x0c=ceil(源 ExtSize/bs)、+0x10 源 ExtSize 末块宽、+0x14 孩子序号、+0x18 该孩子内模态块序号、+0x1c 覆盖模态宽 w、+0x20 模态块原始宽、+0x24 全局模态起点。
15. [RE] GPU flops 启发式：MUpdExt flops ≈ `2·NU·(NU+1)·NI/1e9` GFLOP；MStackExt ≈ `2·NI²·(NU+1)`；块内存占用 <0.9×可用显存（`*(Heavy+0x118)+0x18`）时清零。MBwdUpdOnly flops=`2·ΣNI_child·(IntSize+1)·nModes/1e9`（>199 且 5·nSD≤NI 且孩子<11 时按可用内存清零）（P2.6a §1.8；P2.6b §2）。
16. [ASM] **反编译陷阱**：main_tasks.c 中 MBwdUpdFwd 的 `local_198=−0x4010000000000000(−4.0)` 是 Ghidra 栈槽误读；汇编证明 α 槽=[RBP−0x50]←XMM7=[0x180162e30]=**−1.0**（P2.6b §1.2）。

### 8.2 数据结构与字段

- 块管理器偏移见 7.2.1（+0x50 factorM、+0x90 externalM、+0xa8 psi、+0xb0 phi、+0xb8 phiLast、+0xc0 extTempM、+0xe0 extStackM、+0x150 muFwd、+0x168 MuBwd；名字由 create_red_bm.c sprintf 直接证实，P2.6a §1.2、P2.6b §1.10）。**修正 P2.6a §3.2 两处推断**：BlockData+0x128 不是"redM 家族"而是 FactorSDRed（aux 侧同名偏移才是 FlatBlocksM）；phi 网格基 = li+0x18 非 li+0x14（P2.6b §1.10、§5）。
- li 槽位表见 7.2.3；Aux 表见 7.2.4；rec 字段表见 7.2.2。
- 任务对象 `SMAEqsPmeBaseTask`（0x48B）：+0x00 vftable、+0x08 NumHits、+0x0c done、+0x10 前驱倒计数、+0x14 hit-in、+0x18 hit-out、+0x1c UseGpu、+0x20 InGpuQueue、+0x28 NumGFlops、+0x30 Light*、+0x38 Heavy*、+0x40 Aux**（P2.0a §3.1）。
- 输出块形状（行主存储）：muFwd 块=(nModes块 × ExtSize块)；MuBwd 块=(子树模态块 × ExtSize块)；FlatBlocksM 块=(自身模态块 × 孩子子树模态块，ldc=行宽)；PackedM 块=(IntSize块 × 孩子子树模态块)；PhiBuffersM strips[c][GW][t]=Φᵀ 块(模态块 × 孩子dof块)；PsiBuffers patch(c,GW,t)=Ψ 块(ExtSize块 × 孩子界面块)（P2.6b §3.5）。

### 8.3 算法重建（伪代码，行主语义）

```text
# 前置：extTempM(+0xc0)=M̃=M_raw−ΣΨ·FM（m_updext）；psi(+0xa8)=Ψ（k_bwd_psi，第 7 章）；
# phi(+0xb0)=Φ（√(1/θ) 质量归一，第 9 章）；patch/strips 均已按 (c, GW, t) 打包。

8.1 MFwdRed(item, task):                       # yin2013 (16)：μ̃_self = Φᵀ·M̃ᵀ   (0x3f3a0)
  rE=task/PN_M; cM=task%PN_M; N=块高(ExtSize); M=块宽(nModes)
  out=AccessBlock(muFwd, li0c + cM*PI_E + rE, N*M)          # 不 memset
  for t in 0..PI_I-1: kt=(末块?IntSize%:bs)
    A=extTempM[li0c + rE*PI_I + t]  (N×kt)                  # M̃ 块
    B=phi[li18 + cM + t*PN_M]       (M×kt)                  # Φᵀ 块
    dgemm('N','T', N,M,kt, α=+1@[0x180162800], A,kt, B,kt, β=(t==0?0:1), out,N)
  # out(模态,ExtSize_dof) = Φᵀ·M̃ᵀ = (M̃·Φ)ᵀ

8.2 MBwdUpdFwd / MBwdUpdOnly / plain(Fine 不用):   # yin2013 (17c)   (0x3c770/0x3d5f0/0x3e1b0)
  GI=task/PI_E(行, 子树模态); GW=task%PI_E(列, ExtSize)
  W=AccessBlock(MuBwd, li48 + GI*PI_E + GW, M*N); memset0
  for strip in strips行[GI](aux+0x70 MMuStrips 或 +0x68 MMuCStrips):
    if strip.+0x00==0:  # 自身模态段
      拷 muFwd[li0c + modeOrd*PI_E + GW] 的行[gstart..gstart+w) → W 对应行
      SetUsedSize(muFwd, …, w*N)                            # 消费即收缩
    else:
      for e in aux_e0[childOrd][GW]:                        # 5-int {基,列偏,行偏,ncols,len}
        拷 孩子MuBwd[childLi44 + e] 行列窗口 → W 对应行/列
  for t in 0..max(strip.+0x04)-1:
    for strip (孩子段, t<strip.+0x04):
      A=PsiBuffers[childOrd][GW][t] (N×kt)                  # Ψ 块
      B=孩子MuBwd[childLi44(+e) + modeOrd*PI_c + t] + gstart 行偏移
      dgemm('T','N', N,w,kt, α=−1@[0x180162e30], A,kt, B,ldB, β=+1@[0x180162800], W行段,N)
  # Only: 行 ∈ [0,Pch−1)，strips=+0x68，单孩子块走 UpdateMuBwdOneChildMultipleStrips(0x3dd80)
  # Fwd:  行 ∈ [Pch−1,P8c)，strips=+0x70，需 m_fwdred 完成
  # plain: 行 ∈ [0,P8c)（Wide 合并版，Fine 槽表缺席）

8.3 MBwdRed(item, task):                       # yin2013 (17b)：m_c = μ̃·Z（存转置）  (0x3c140)
  row=task/PN_M(孩子子树模态块); col=task%PN_M(自身模态块)
  C=FlatBlocksM[ Pch*col + row ]                            # dims=aux+0x158
  for t in 0..max(strip.+0x04)-1, 逐 strip 列分片 (ldc=Pch块宽):
    if t < strip.+0x04:                                     # 孩子段
      A=孩子MuBwd[childLi44 + modeOrd*PI_c + t]+gstart 行偏移 (w×kt)
      B=PhiBuffersM[childOrd][col][t] (PN_M块×kt)           # Φᵀ 块
      dgemm('T','N', w,PN_M块,kt, α=+1, A,ldA, B,kt, β=(t==0?0:1), C分片,ldc)
  # MBwdRedLast(root, Light+0x840==2 才有函数体)：B=PhiBuffersMLast(+0x110)，
  #   列维改 IntSize 块，输出=PackedM(aux+0x140, dims aux+0x170)

8.4 MCleanUp(item):                            # 无 BLAS，纯 SetUsedSize   (0x3e850)
  for (i,j) in PB×PB packed:  SetUsedSize(factorM, li0+j(j+1)/2+i,
        对角 (n+1)n/2 / 非对角 N行×bs)
  for (GI,GW) in PI_E×PN_I:   SetUsedSize(externalM/extTempM, li0c+GI*PN_I+GW, N*M)
  for child in rec+0x68:      for (r,c) in P8c_c×PI_c:
        SetUsedSize(MuBwd, childLi48 + …, 模态块×ExtSize块)

8.5 MUpdExt / MStackExt：见 8.1 结论 4/5（三段 dgemm / 对称双项堆叠 + MapBlockT 打包回写）。
```

### 8.4 实现要点

1. 复刻顺序：m_clique（可与 k_clique 并行）→ 等 k_bwd_psi → m_updext → m_stackext（释放父 m_clique）；m_fwdred 等 substr_trsm；m_bwdupdonly 等 mode_check + k_bwd_psi + 每子 36+37；m_bwdupdfwd 额外等 m_fwdred；m_bwdred 等 substr_extra；m_cleanup 收口（countdown=12）（P2.0a §4.1；P2.6b §1.1）。
2. 全部 dgemm 的 α/β 只有 −1.0 @0x180162e30 / +1.0 @0x180162800（m_fwdred α=+1、β 首轮 0）；β 首轮 0 兼任清零（muFwd 无 memset）（P2.6b §1.2–1.3）。
3. M 侧不需要任何因子分解/求逆；需要的核心原语只有：packed↔dense 三件套 `pme_MapBlock / MapBlockInPlace / MapBlockT`（0x153000/0x153180/0x153250）、`pme_DmpBlockAssembleNoaux`、blac_dgemm（P2.6a §2、§5）。
4. strip 结构（0x28B）与两张 strips 表（aux+0x68 自孩子段 / aux+0x70 含自身段）是 Only/Fwd 行互补拆分的关键；复刻时按 8.1 结论 14 的字段表构造（P2.6b §3.4）。
5. 内存生命周期：extTempM/externalM 在 m_stackext 消费后由 m_cleanup 收缩；muFwd 边消费边收缩；MuBwd 父层消费后由子层 m_cleanup 回收（P2.6b §1.8）。
6. m_fwdred 的输出 μ̃_self 与孩子段拷贝共用 MuBwd 工作块时，注意行偏移 gstart（strip+0x24 全局模态起点）与孩子 li+0x44/+0x48 的基址差由 aux+0xe0 映射表补偿（P2.6b §6.1 [未知]）。

### 8.5 与其他章的接口

- **输入**：psi(+0xa8) 与 Aux+0xf0 patches（第 7 章 k_bwd_psi）；phi(+0xb0) 与 Φᵀ strips（第 9 章 substr_trsm/ExtraTask 尾部）；factorM(+0x50)（本章 m_clique 装配，M 原始团）；substr_stev/mode_check 的 NumHits 生成（第 9/10 章）。
- **输出**：extStackM(+0xe0) → 父层 m_clique（递归）；FlatBlocksM/PackedM（aux+0x128/+0x140）→ 第 11 章的 MassCouplingBlockData(+0x2f0)/mass BM(+0x2f8)（**搬运函数未定位** [未知]，P2.6b §6.3；`AssembleSubtreeMassOperator`（pme_core_pseudocode.txt:89221）是读方）；mode strips → 第 12 章恢复（stack approach 用孩子 Φ 分段）。
- 与第 15 章对照：m_fwdred/m_bwdupd/m_bwdred 分别对应 yin2013 式 (16)/(17c)/(17b)（P2.6b §1.3–1.6）。

### 8.6 未解决问题

1. **已结（P2.5d §1 Q4(b)/(d)）**：extTempM/externalM 分工按 P2.6a 原读法成立——externalM(+0x90) 保留原始 $\tilde M_{if}$（interface×front）、extTempM(+0xc0) 被三段 dgemm 更新为 $\tilde M_{if}-\Psi^{\top}\tilde M_{ff}$；最终 $\mathrm{extStackM}=\tilde M_{ii}-\tilde M_{if}\Psi-\Psi^{\top}\tilde M_{fi}+\Psi^{\top}\tilde M_{ff}\Psi$ = 标准 CMS 的 $T^{\top}\tilde MT$。P2.5b §5.4"ΨᵀM_ssΨ 多算一次"的怀疑撤销（它源于 psi=−K⁻¹K 假设，已被 P2.5d Q1 推翻）。
2. **已结**：m_fwdred 转置标志按 [ASM] 版（'N','T'，[RBP+0xe8]=0x4e、[RBP+0xf0]=0x54）为准——主控已抽查 asm_mfwdred.asm（核对清单 C23：'N','T'，α=+1.0）；P2.6a §4.4 的 ('T','N') 反编译读法作废，行主乘积语义两者一致（muFwd=ΦᵀM̃ᵀ）。
3. [未知] NumHits 公式中 nh[] 索引与 rec 偏移的对应（P2.0a §6.6）：m_fwdred=nh[0]·nh[3]、m_bwdupdonly=nh[12]·nh[0]，P2.0a 只给出偏移清单（0x34/0x38/0x3c/0x80/0x84/0x88/0x8c/0x90/0x94/0x98/0x9c/0xa0，[9..11] 为差值）而未逐项定名；P2.6b 的网格读数（muFwd 行方向=ExtSize）暗示 nh[0] 应对应 ExtSize 列块数，与清单顺序矛盾。建议反编译 `SMAEqsPmeBaseTask::NumHits`(0x31ed0) 逐项核对。
4. [未知] aux+0xe0（孩子 MuBwd 块映射表）与 aux+0xe8（Ψ/Φ 块描述表）的构建函数；MBwdUpd 的 B 基址用 child li+0x44 而写方用 li+0x48，差值补偿函数未定位：建议 batch_decompile [0x4f2b0(ComputeAssembleInfo), 0x50010(FormChildrenFrontArray), 0x4f490(ComputeStrips)]（P2.6b §6.1）。
5. **已结（P2.3c §1 Q1-b，[ASM]）**：rec+0x50 的写入者 = `CreateStructure` @0x18009a0be，语义 = 该 SN 的 front 中落在父 SN 列区间内的权 Σ（对父界面的 dof 数，根恒 0；`CMP R15D,EDX; CMOVGE` 回退）。P2.6b 的用法读法（FormPsiBuffers/strips 的条带数）与之相容；P2.9b 的"子排序信息"措辞作废。
6. [未知] FlatBlocksM/PackedM → MassCouplingBlockData(Heavy?+0x2f0)/mass BM(+0x2f8) 的搬运函数：建议 xrefs +0x2f0 写点或反编译 `pme_SMPAmsEigenSolver::Solve` 内 SetupSuperstructure 段（P2.6b §6.3）。
7. [未知] plain MBwdUpd(0x3e1b0) 只在 Wide/GPU 路径使用的分支条件：查 `SMAEqsPmeItemManagerWide::Init`(0x31600) 任务表与 Heavy+0x40 写点（P2.6b §6.4）。
8. [未知] m_stackext 的 AssembleNoaux 源列表内容：追 `SMAEqsPmeMCliqueTask::CreateAux` 与 `SMAEqsPmeSmpAuxData` 初始化函数（P2.6a §6.2）。
9. **已按裁决更正的原说法**：① P2.6a §3.4 "+0x14=phi 基（MFwdRed）" → li+0x18；"+0x3c=muFwd 基" → li+0x3c≡li+0x0c（同步累加），muFwd 基就是 li+0x0c；"muFwd 由 MFwdRed 写、MBwdRed 读" → 消费方是 MBwdUpdFwd/MBwdUpd（P2.6b §5）；② P2.6a §3.3 "+0x34=NU、+0x38=NI" → 按 P2.6b/P2.7 裁决 +0x34=IntSize、+0x38=ExtSize（7.2.2 表）；③ P2.6a §3.2 BlockData+0x128 语义 → FactorSDRed（aux 侧 +0x128 才是 FlatBlocksM）；④ MBwdUpdFwd α=−4.0（反编译字面量） → 汇编证明 −1.0。

---

## 第 9 章 局部特征问题与截断（子结构级）

### 9.1 本章结论

**Q1 组织（EVTask / EvpTask / Wide vs Fine）**

1. [RE] 任务基类字段（EVTask ctor 0x2f4b0）：+0x30=pme_AmsDataLight*、+0x38=pme_AmsDataHeavy*、+0x40=SMAEqsPmeSMPAuxData**（每 item 一个）；ctor 只存指针，Light 由 `pme_AmsDataLight::ctor`(0x9afb0) 用 pme_SolverParameters 构造（P2.7 Q1）。
2. [RE] `pme_AmsDataLight` 关键字段（ctor + 访问器 acc_enh_red.c）：+0x4=块大小（ABA_PAMS_BLOCK_SIZE，默认 0x90=144）；+0x1=SP+2 字节（`EnhancedReduction()`，同时是 PerformTask 选 ZeroShift 的开关）；+0x2=(SP+0x60 shift==0) 标志（门控 SPC_SingularDofs）；+0x28=DistLimit=SP+0xa0（FindSubstrCutoffValue 的工作量阈值，`.ams` 的 "subtree target size 3000"）；+0x2c=ABA_PAMS_ROOT_FACTOR_M 标志（FlattenL/FlattenM 的 K/M 角色互换条件之一）；+0x830=−(SP+0x78)；+0x838=ROOT_SHIFT=SP+0x90（ABA_PAMS_ROOT_SHIFT 可覆盖）；+0x840=mode=SP+0xa8；+0x844=ABA_PAMS_VERBOSE；+0x848=ABA_DYN_DIAGNOSTICS 打开的 `<job>.ams` FILE*（P2.7 §1.2）。
3. [RE] 任务组织（**已按 P2.9b §1 Q3 更正**）：普通频率分析跑 Fine 管理器 54 槽中的**槽 8–14 七个分 stage 任务**（Sygst/Sytrd/Stev/Ormtr/Trsm/Extra/Clean，本节 Q2）；单体 `SMAEqsPmeSubstrEVTask`/`SMAEqsPmeSubstrEvpTask` **不在 54 槽中、两个 DLL 都没有创建点（EVTask ctor 0x2f4b0 在 PmeCore 内无调用者、StaCore 符号搜索无命中），是未接线代码**——P2.0a "Wide 槽 2 = substr_ev" 只是 .times 的名字表槽位，没有对应的任务对象被创建。EVTask 的 `PerformTask`(0x800a0) 等函数体分析仍有效（ICF 折叠共享代码），但其门控结论应移植到对应分 stage 任务（P2.9b §5.3）。普通路径求解门控：`rec+4!=0 && (rec+0x7c>0 || rec+0x78>0 || rec+3!=0)` 才调 FlattenL+FlattenM→SolveEigenProblem(item,tid,cut,0.0,L,M,&nkeep,false)；随后**无条件** UpdateTreeData + CreateM/SD/VDModeStrips + AllocatePhiBuffers/RedBuffers + FormPhiBuffers（P2.7 §1.3–1.4）。`SMAEqsPmeSmpTaskScheduler::CpuEvpTask`（0x180078cb0）是稠密特征求解器的自测试例程（new n² 缓冲 + `pme_DenseStdEigenSolver` + "***ERROR: TESTING DENSE STANDARD EIGENSOLVER WAS FAILED"），不是 EVTask 的调度者（P2.9b §1 Q3）。
4. [RE] EvpTask（0x82810–0x82b70 区域，仅 7 个独立函数，其余与 EVTask/Extra/Clean ICF 折叠）：PerformTask 按 `rec+4==0`→PerformRetainedTask(mode=Light+0x840) 否则 PerformNormalTask。PerformNormalTask(0x81ff0) 与 EVTask 版差异：门控只有 `rec+0x78+rec+0x7c!=0`；A=FlattenFactor(σ==0?S+0x38:S+0x48)，B=FlattenMatrix(S+0x50)；nsingular>0 时 SPC_SingularDofs 后调 7 参 SolveEigenProblem（无 bool 模式参，恒取 λ=|1/θ−shift| 分支）；σ≠0 时调 CleanUpFactorEvp。PerformRetainedTask(0x82240)：mode==1→AllocEV(n)+EV 清零+Φ=单位阵(+0xb0)+nkeep=n；mode==2→完整求解（A=+0x48 因子、B=+0x70 子生成 M 团、shift=rec+0x28）+Φlast=单位阵(+0xb8)+Last strips。**"EvpTask 由哪个管理器实例化"已结（P2.9b §1 Q3）：没有管理器实例化它**——Fine TaskManager 54 槽不含 EVTask/EvpTask、两个 DLL 无创建点，EvpTask 与 EVTask 同为未接线代码；其函数体结论按"该类存在但未在本 build 调度"处理（P2.7 §1.6、§6.3）。
5. [RE] 结果存放：特征值 λ 数组由 `AllocEV`(0x6faa0) 从 S+0x238 的 CAMPool 分配，指针存 **S+0x208[item]**；Φ（√(1/θ) 缩放 + L⁻ᵀ 回代后）写 **S+0xb0(phi)**（Φ-last S+0xb8），块基址 = ItemOffsets(S+0x1f0)[item] 的 +0x10 起 16 字节；保留个数 nkeep 经 UpdateTreeData 写 rec+0x80 等（见结论 12）；Heavy+0xb0 累计全局已求模态数（P2.7 Q3）。

**Q2 Fine 管线七步（substr_sygst → sytrd → stev → ormtr → trsm → extra → clean）**

6. [RE] 依赖与实例粒度（P2.0a §4.1 表 a）：`substr_sygst`（槽 8，countdown=4，前驱=m_clique、k_factor、sturm_check、ksh_factor，NumHits=tri(p4)/2）→ `substr_sytrd`（槽 9，cd=1，NumHits=1）→ `substr_stev`（槽 10，cd=nchild+1，前驱=sytrd+每子 stev；**生成者任务**）→ `substr_ormtr`（槽 11，cd=1，NumHits 运行时=nh[3]）→ `substr_trsm`（槽 12，cd=1，NumHits=nh[3]）→ `substr_extra`（槽 13，cd=3，前驱=stev、ormtr、trsm，NumHits=1）→ `substr_clean`（槽 14，cd=6，前驱=ksh_factor、sygst、sytrd、stev、ormtr、trsm，NumHits=1）。sygst/sytrd/ormtr（类型 8/9/11）是 Magma 任务，只能被 threadId==nCPU 的 Magma 线程取走（P2.0a §4.2）。stev 最后实例完成触发 `AdjustNumHits`（0x88800）：ormtr=trsm=nh[3]；m/sd/vd_fwdred=nh[0]·nh[3/4/5]；m/sd/vd_bwdupdfwd=(nh[3/4/5]+1)·nh[0]；m/sd/vd_bwdred=nh[9/10/11]·nh[3/4/5]；rhs_fwdred=nh[1]·nh[3]；最后 item 另设 bwdredlast（nh[12/13/14]·nh[0]）（P2.0a §4.4）。
7. [RE] **sygst**（SygstTask::PerformTask 0x854f0）：跳过条件 `rec+0x78+rec+0x7c==0 || (rec+4==0 && mode∈{1,2})`。因子来源 BM = `rec+0x28(σ)==0 ? S+0x38（k_factor 的 K）: S+0x48（k_sh_factor 的 K+σM）`；M 来源 BM = S+0x50（S+0x70 子生成分支被反编译布尔折叠，实际是否可达 [未知]，P2.7 §6.2）。按列块条带把因子列块经 TMapR2R/TMapT2R 展平成稠密工作缓冲，对后续块做 `dsyr2k('L','N',α=−1,β=1)` / `dgemm('N'/'T',α=−1,β=1)` / `dsymm('R','L',α=−0.5/−1…)` / `dtrsm('R','L','T','N',…)` 更新，最后对对角块调 `blac_dsygst(ITYPE=1, UPLO='L', m, StdA块, m, 工作缓冲(=chol因子块), m)`。即 **dsygst 的 A 槽 = 约化质量阵 StdA（ΨᵀMΨ），B 槽 = chol(K̃+σM) 的下三角因子**（写作约定 §4 第 10 条；σ==0 时 B 来自 k_factor 的 K，σ≠0 时来自 k_sh_factor）。对角块先 SPC_TrivialEqns（0x86240：A_ii==0 且 B_ii==0→B_ii=1e36、A_ii=1.0）、Light+2 时再 SPC_SingularDofs（0x86360：奇异物局部 dof 处 B 对角=1e36）（P2.7 §1.8）。
8. [RE] **sytrd**（0x86eb0）：门控 `rec+0x78+rec+0x7c!=0 && !(rec+4==0&&mode==1)`。`FlattenStdAMatrix` 用 `dlacpy('A',…)` 把打包块（BM S+0x08）展平成稠密 n×n（写入 S+0x18 每 item 稠密块），`blac_dsytrd('L', n, A, n, d, e, tau, work, lwork=max(20,bs)·n)`，d/e/tau 写 S+0x20（每 item 3n）；尾部对 S+0x10 各打包块 SetUsedSize。dormtr 所需 Householder 向量保留在 +0x18 稠密块下三角（P2.7 §1.9）。
9. [RE] **stev**（StevTask::PerformTask 0x84a70）：`rec+0x78+rec+0x7c==0`→UpdateTreeData(item,0) 返回；`rec+4==0&&mode==1`→AllocEV(item,n)+EV 清零+UpdateTreeData(item,n)。否则从 S+0x20 读 d（+0）与 e（+n），σ=rec+0x28、cut=`FindSubstrCutoffValue`（StevTask 版 0x840b0，取 rec+0x20 分支时置 rec+6=1），`lo=(cut==0)?1e-36:1/(cut+σ)`、`hi=1e36`，`blac_dstevr(JOBZ='V', RANGE='A', n, d, e, lo, hi, IL=1, IU=n, abstol=2·dlamch('S'), …)`（omn_disable/enableFPE 包裹）。**RANGE='A' 下 VL/VU 不被 LAPACK 使用——保留 θ∈[lo,hi] 是解后手工过滤**（写作约定 §4 第 10 条）。keep=过滤数；Heavy+0xb0+=keep；UpdateTreeData(item,keep)；AllocEV(item,keep)；`EV[i]=|1/θ−σ|`，列向量×`sqrt(1/θ)`；`SelectiveSortEigenSolution` 升序排（dswap 换列）；Z 分块 `dlacpy('A')` 写入 S+0x28（P2.7 §1.10）。
10. [RE] **ormtr**（0x83c70）：门控 `rec+0x80!=0 && !(rec+4==0&&mode==1)`；按列条带从 S+0x28 收集 Z 列片，`blac_dormtr(SIDE='L', UPLO='L', TRANS='N', n, ncols, V=S+0x18, ldv=n, tau=S+0x20+2n, C, ldc=n)`（asm_sep.asm 同参确认），结果写 S+0x30（P2.7 §1.11）。
11. [RE] **trsm**（0x87510）：门控同 ormtr；`FlattenFactor(σ==0?S+0x38:S+0x48)` 重建 **L·diag(√|D|)**（把逐点 LDLᵀ 的 D 开平方乘回 L，负 D 取 |D|——符号丢失，依赖 K̃+σM 实际正定）；rec+8≠0 且 Light+2 时对奇异局部 dof 把 L 对角置 1e36（TrsmTask 版 SPC_SingularDofs 0x87a50）；从 S+0x30 收集 Z，`blac_dtrsm('L','L','T','N', n, ncols, 1.0, L, n, Z, n)` → **$Z\leftarrow L^{-\top}Z$**（回代 φ=L⁻ᵀx），写 **S+0xb0(phi)**（P2.7 §1.12、§5.3）。
12. [RE] **extra**（0x83410）：对 rec+4==0 的 item 写单位阵 Φ（mode==1→S+0xb0，块基址=ItemOffsets[item] 第 3 个 int(+0x18)；mode==2→S+0xb8，基址 0），然后做与 EVTask 尾部完全相同的 strips/Allocate*/FormPhiBuffers；mode==2 追加 MLast/SDLast/VDLast strips + AllocatePhiLastBuffers/RedLastBuffers + FormPhiLastBuffers（P2.7 §1.13）。
13. [RE] **clean**（0x7cd10）：σ=rec+0x28≠0→对 S+0x48 各块 SetUsedSize 收缩回打包三角形（`CleanUpFactorEvp` 0x7cb10 = EVTask::CleanUpKSh）；rec+8≠0→Free(rec+0x10)（pool 0x1f）；`(rec+0x78+rec+0x7c!=0) && !(rec+4==0&&mode∈{1,2})`→SetUsedSize(S+0x18,n²)、SetUsedSize(S+0x20,3n)（`CleanUpStdQT` 0x7cc90，释放稠密 StdA 与 StdT）（P2.7 §1.14）。
14. [RE] 单体 `EVTask::SolveEigenProblem`（0x80760，A1 已核、asm_sep.asm 复核）与七步管线等价：`dsygst(ITYPE=1,'L',n, B槽=FlattenM结果, lda, B槽2=FlattenL结果, ldb)`——**LAPACK 的 A 实参=质量阵 M（FlattenM），B 实参=chol(K̃+σM)（FlattenL/FlattenKSh+dpotrf）**（形参名与 LAPACK 槽位相反，勿搞反）；`dsytrd('L')`→`dstevr('V','A',…,abstol=2·dlamch('S'))`→手工过滤→`dormtr('L','L','N')`→`dtrsm('L','L','T','N')`（Z←L⁻ᵀZ）→Z 写 +0xb0。bool=false 恒取 λ=|1/θ−shift|；true 分支取 λ=θ/(θ·shift+1)、向量×sqrt(θ)（EvpTask 7 参版无此分支）。移位量是形参 `param_4`：下界 = `1/(cut+shift)`（cut=0 时取 1e-36）、上界 1e36、回代 `λ = |1/θ − shift|`。**函数体内没有任何对 Light+0x838 的引用**（主控核对 `A1_cutoffs/solve_eigen_problem_c.c` 全文，`0x838` 零命中），所以 shift 完全由调用者决定：普通路径调用传 shift=0.0、ZeroShift 传 σ；ROOT_SHIFT（Light+0x838）只有 dead code `PerformEnhancedTask` 会当 shift 传进来。A1 §1.11 写的“shift = `*(double*)(*(this+0x30)+0x838)`”把调用者读 ROOT_SHIFT 的位置误记成了函数内部，以 P2.7 的调用点分析为准（P2.7 §1.15、§4；A1 §1.11 勘误）。

**Q3 截断值的分发（A1）**

15. [RE][ASM] `ApplyClassicCutoffs`（pme_AmsDataHeavy 成员，0x98980；唯一调用者=Heavy ctor 0x97f10）对每条记录 i（步长 0xa8，基址 *(Heavy+0x20)，条数 n=Heavy+0x58=pme_SymbolicFactor+0x2c）：
    - `rec+0x18` = (`rec+0x30` 字节≠0) ? `SP+0x98` : `SP+0x78`（MOVSD）；`rec+0x20` = `SP+0x88`（原始 8 字节拷贝）；`rec+0x3` = 0。
    - 仅当 `Heavy+0x5c`（=pme_SymbolicFactor+0x30，模式开关）>0 时追加两组覆盖分支：flagArr[i]≠0（flagArr=*(u8**)(pme_SymbolicFactor+0x68)）→ `rec+0x18=rec+0x20=0.0`、`rec+0x3=1`；否则若 j=intArr[i]（intArr=*(int**)(pme_AmsSymbolicFactor+0x58)）满足 0<j<n 且 flagArr[j]≠0 → `rec+0x18=rec+0x20=SP+0x80`。
    - 末尾收尾扫描：Light+0x1 字节≠0 时，对所有 i：intArr[i] 越界（<0 或 ≥n）→ `rec+0x5=1`（孤儿父标记）。
    - Classic 只做常量搬运，无乘法/开方（A1 §1.3–1.5、§4）。
16. [RE] λ 域常量的生成（StaCore `std_pamsDriver`，P2.1b §1.5）：记 $dVar9=(2\pi f_{\max})^2+\beta$（ω 域），则 `SP+0x78 = cutoff1²·dVar9`、`SP+0x98 = (cutoff1·FCA)²·dVar9`（无声学 dof 时 FCA=1，等于 +0x78）、`SP+0x80 = last_cutoff²·dVar9`（last_cutoff 先取整 `(double)(int)`，同一值写 SP+0x20）、`SP+0x88 = (0.6·cutoff1·FCA)²·dVar9`、`SP+0x90 = min(dVar9, 10.0)`（β==0 且 local_254c==0 时上限改 2.0）；存在声学 dof（SP+0xac≠0）时 cutoff1/2/3 与 0.6cutoff1 再乘声学因子 SP+0xb0。
17. [RE][ASM] Enhanced 截断（内联于 Heavy ctor，由 `ABA_PAMS_ENHANCED_REDUCTION` 门控；standalone `ApplyEnhancedCutoffs`(0x98f40) 无调用者）：`Heavy+0x78=1`；C=`ABA_PAMS_ENHANCED_CUTOFF` atof 否则 **50.0**（0x18016ba38=0x4049000000000000）；level=`ABA_PAMS_ENHANCED_LEVEL` atoi 否则 **3**；`Heavy+0x80=C`、`+0x88=level`；$\omega^2_{enh}=((f\cdot 4\pi^2\cdot f)+\mathrm{shift})\cdot C^2$（4π²=39.47841760435743 @0x18016ba30，f=SP+0x8，shift=SP+0x60）；对每条记录 `rec+0x5c(level) ≤ level` 才写 `rec+0x18=rec+0x20=ω²enh`。与 Classic 的关系是**先后顺序覆盖**而非互斥（A1 §1.6–1.8）。
18. [RE] 消费点：`FindSubstrCutoffValue`（EVTask/EvpTask 版 ICF 折叠 0x7d3a0；StevTask 版 0x840b0）：子树工作量 $\sum_{c\in children} rec_c{+0x8c}$ **严格 <** `Light+0x28`（DistLimit=SP+0xa0，默认/强制 3000）→ 返回 `rec+0x18`，否则 `rec+0x20`；StevTask 版在大截断分支另置 `rec+6=1`。最终语义在 SolveEigenProblem：`cut==0` → 下界 1e-36（等效不截断），否则下界 = `1/(cut+shift)`，上界 1e36；dstevr 求 $\tilde\lambda=1/(\lambda+\sigma)$ 后保留 $\tilde\lambda\in[下界,1e36]$，**保留条件等价于 λ ≤ cut（含等号）**（A1 §1.10–1.11；P2.9 §1.15）。

**Q4 UpdateTreeData / 失败处理 / dead code**

19. [RE] `UpdateTreeData`（0x81310）写回字段：nkeep→`rec+0x80`（自身）；`rec+0x8c = Σ_child rec+0x8c + nkeep`（子树累计）；rec byte0≠0（有 SD）→ rec+0x84/+0x90；rec byte1≠0（有 VD）→ rec+0x88/+0x94；Heavy+0xb0 为全局已求模态计数器（在 stev 中 +=keep）（P2.7 §1.16、§3）。
20. [RE] `FindGoodShiftValue`（EVTask 版 0x7cf90；SturmCheckTask 版 0x7b3c0）：dmax=max|K_ii|；tol=1e-9·dmax（0x18016a390=0x3E112E0BE826D695）；若所有 i 满足 K_ii≤tol 且 M_ii≤0 → 返回 0；否则返回 **Σ(K_ii/M_ii)/N**，只统计 K_ii>tol 且 M_ii>0 且比值>0.1（0x18016ac08）的项（P2.7 §1.21）。
21. [RE] 失败处理：**无 LAPACK info 重试**。ZeroShift/SubGen/Enhanced 路径 `blac_dpotrf` 返回 info≠0 → `pme_AmsReductionExceptions::AddNegativePivotError(rec+0x54+info, tid)`（rec+0x54 = item 全局 dof 基址，**已由 P2.3c [ASM] @0x180099f6f 结案**，"FE 算子寻径 id"读法作废）；dsygst/dsytrd/dstevr 的 info 未检查；dstevr 包裹 omn_disable/enableFPE。ZeroShift 路径的"重试"= FindGoodShiftValue 选 σ + `daxpy(A:=K+σ·M)` + 对角 1e36 补丁后再 dpotrf（P2.7 §1.24）。
22. [RE] **dead code 单列**（本 build 内无代码调用者，仅数据表引用）：`EVTask::PerformEnhancedTask`（0x7f380；地址出现在数据表 0x18018a778/0x18018a788/0x18019d664/0x1801de2fc，32 位 RVA 表+CFG 表）；`PerformNormalTask` 独立副本（0x7f640）；命名 ctor（SturmCheck 0x2b610 / SturmFactor 0x2b680 / ModeCheck 0x2ae30，第 10 章）。PerformEnhancedTask 与普通路径的差异（供参考，不实现）：解门控额外含 rec+5（孤儿父）；shift = (nsingular>0 || rec+5) ? ROOT_SHIFT(Light+0x838) : 0；nsingular>0 时 A=FlattenKSh(+0x48)+对角 0→1e36 补丁+`blac_dpotrf`（不再用 FindGoodShiftValue/重定移位），否则 A=FlattenL(+0x38)；orphan 时跳过 CleanUpFactorEvp；其余与普通路径相同（P2.7 §1.5、Q6）。

**Q5 `.ams` 逐超节点表（列定义按写作约定 §4 第 7 条）**

23. [ASM] 表头字符串 0x180164300 唯一 xref=`SMAEqsPmeDbgPrintItemStruct`(0x21910)，唯一调用者=`pme_AmsDataHeavy::ExitDebugPrintout`(0x9ab50)：门控 `Light+0x848!=0(ABA_DYN_DIAGNOSTICS) && Light+0x844>0(ABA_PAMS_VERBOSE)` 打第一张表；随后无条件打 `SMAEqsPmeDbgPrintItemStruct2`(0x21760)；ABA_PAMS_PRINT_{MRED,KRED,SDRED,VDRED,RHSRED,PSI} 触发各矩阵转储（P2.7 §1.18）。
24. [ASM] 表 1 列→字段（行基址=records+8+i·0xa8）：sID=i；IntSize=rec+0x34；ExtSize=rec+0x38；Level=rec+0x5c；**FillIn=常量 1.0**（0x180162800 字节 `f03f`，占位列恒 1.00）；**nModes=rec+0x80**；**nNeg=rec+0x78**；**nSing=rec+0x7c**；**"nSPCs"列实为 rec+0x08**（奇异局部 dof 数，不是固定 dof 数）；acoustic=字节 rec+0x30；当 rec+0x80≠rec+0x78 追加打印 " Possible Sturm sequence problem!"（0x180164370）。表 2（DbgPrintItemStruct2）列：sID/IntSize/ExtSize/Level/nModes/nNeg/nSing/nSPCs/**cutoffD(rec+6)**/acoustic（P2.7 §1.19；P2.9 §1.10）。
25. [实测] 旁证：`P2_1b_operator_shift/exp/sblk_beta2.ams`（solid_blk）逐行 `nModes = IntSize − 该超节点内固定 dof 数`（198 个固定 dof 分布在 sID 2/3/7/8/10）且 `nModes==nNeg`；解析器命名 `nSPCs` 的列（rec+0x08）恒 0（P2.1b §3）。

### 9.2 数据结构与字段

- task/Light/rec/S/Aux 字段：见 7.2 各表；本层新增 S 槽位：+0x08/+0x10 打包约化阵、+0x18 稠密 StdA/H、+0x20 StdT(3n)、+0x28 StdQ、+0x30 dormtr 后 Z、+0xb0 phi、+0xb8 phiLast、+0x208 EV 指针、+0x238 EV pool（P2.7 §3）。
- 常量 [ASM/RE]：1e-9=0x18016a390；0.1=0x18016ac08；2.0=0x18016ac20；FillIn 常量 1.0=0x180162800；0x476812f9cf7920e3≈1e36（EvpTask SPC）；1e-36/1e36/0.5 为反编译立即数；4π²=0x18016ba30；50.0=0x18016ba38（P2.7 §3；A1 §3）。
- `pme_SolverParameters` 被本层读取的偏移：+0x08 fmax、+0x10 fmin、+0x18 cutoff1、+0x30 cutoff2（branch factor）、+0x38 cutoff3（subtree factor）、+0x40 =0.6·cutoff1（distil factor）、+0x60 β、+0x78/+0x80/+0x88/+0x98 λ 域截断常量、+0x90 ROOT_SHIFT、+0xa0 DistLimit、+0xa2/+0xa8（Light+1/+0x840 的来源）、+0xac 声学计数、+0xb0 声学因子（P2.7 §3；A1 §3；P2.1b §1.5）。

### 9.3 算法重建（伪代码）

```text
# ===== 单体路径（EVTask::PerformTask 0x800a0；mode=Light+0x840）=====   (P2.7 §4)
# 注意：EVTask/EvpTask 是未接线代码（P2.9b §1 Q3）；普通频率分析跑下面 Fine 七步管线，此段仅作等价参照。
if mode==0:
    if Light[+1]:  return PerformZeroShiftNormalTask(...)          # 增强归约开关
    cut = FindSubstrCutoffValue(item)      # Σchild(+0x8c) < Light+0x28 ? rec+0x18 : rec+0x20
    if rec[+4] && (rec+0x7c>0 || rec+0x78>0 || rec[+3]):
        A = FlattenL(item,tid)        # S+0x38 K → L·diag(√|D|)（孤儿&&Light+0x2c==1 时读 S+0x50）
        B = FlattenM(item,tid)        # S+0x50 M（孤儿&&Light+0x2c==1 时读 S+0x38）
        SolveEigenProblem(item,tid,cut,0.0,A,B,&nkeep,false)
UpdateTreeData(item,nkeep); strips(); AllocatePhi/Red(); FormPhiBuffers()
# mode!=0: rec[+4]? SubGenNormal(=ZeroShift 但 shift=ROOT_SHIFT、无 FindGoodShiftValue)
#          : SubGenRetained(mode==1: Φ=I, EV=0, nkeep=n; mode==2: A=FlattenL(S+0x48),
#                           B=FlattenMLast(S+0x70), shift=rec+0x28, Φlast=I)

# ===== SolveEigenProblem(item,tid,cut,shift, A=chol(K̃+σM), B=M, &nkeep, bool) =====  (0x80760)
n = rec+0x34
blac_dsygst(ITYPE=1,'L',n, B, n, A, n)     # B(M) ← L_A⁻¹·B·L_A⁻ᵀ；A(因子) 槽被覆写
blac_dsytrd('L',n,B,n, d,e,tau,work,lwork=max(20,bs)·n)
lo = (cut==0) ? 1e-36 : 1/(cut+shift);  hi=1e36;  if(bool) lo=1e-36
abstol = 2*dlamch('S')                     # omn_disableFPE … enableFPE 包裹
blac_dstevr('V','A',n,d,e,lo,hi,1,n,abstol, m,W,Z,ldz,isuppz,…)   # RANGE='A'：VL/VU 不生效
nkeep = #{θ∈[lo,hi]};  AllocEV(item,nkeep); EV=S+0x208[item]
for θ_i: if lo≤θ≤hi: EV[k]=|1/θ−shift|（bool: θ/(θ·shift+1)）
                  Zcol_k = sqrt(1/θ)·Zcol_i（bool: sqrt(θ)）
SelectiveSortEigenSolution(nkeep,EV,Z,n)   # 升序，dswap 换列
blac_dormtr('L','L','N',n,nkeep,B,n,tau,Z,n,…)
blac_dtrsm('L','L','T','N',n,nkeep,1.0,A,n,Z,n)   # Z ← A⁻ᵀ·Z
write Z blocks → S+0xb0 at ItemOffsets[item](+0x10);  Heavy+0xb0 += nkeep

# ===== ZeroShift 变体（Light+1≠0）=====
M = FlattenM(item); A = FlattenKSh(item)   # S+0x48（ZeroShift 模式存未分解 K）
σ = FindGoodShiftValue(n, A_diag, M_diag)  # Σ(K_ii/M_ii)/N，条件见 9.1 结论 20
daxpy(n·n, σ, M, 1, A, 1)                  # A := K + σ·M
A_ii=1e36 where A_ii==0∧M_ii==0; A[dof,dof]=1e36 ∀dof∈rec+0x10（之后 Free）
dpotrf('L',n,A,n,info); info≠0 → AddNegativePivotError(rec+0x54+info,tid)
SolveEigenProblem(item,tid,cut,σ,A,M,&nkeep,false)

# ===== Fine 七步管线（每 item；依赖见 9.1 结论 6）=====
sygst:  StdA_blk ← dsyr2k('L','N',−1,1)/dgemm('N'/'T',−1,1)/dsymm('R','L',−0.5/−1)/dtrsm('R','L','T','N')
        对角块: SPC_TrivialEqns(A_ii==0∧B_ii==0→B_ii=1e36,A_ii=1);
                (Light+2) SPC_SingularDofs: B_ii=1e36@奇异dof;
                blac_dsygst(1,'L',m,StdA_blk,m,chol_blk,m)     # A槽=M 侧, B槽=chol(K̃+σM)
sytrd:  dense(+0x18) ← dlacpy(打包+0x08); dsytrd('L',n,dense,n, d,e,tau→+0x20); shrink +0x10
stev :  d=+0x20(+0), e=+0x20(+n); cut=FindSubstrCutoffValue(取 rec+0x20 时 rec+6=1);
        lo=(cut==0)?1e-36:1/(cut+σ); hi=1e36;
        dstevr('V','A',n,d,e,lo,hi,1,n,abstol=2·dlamch('S')) → keep/EV=|1/θ−σ|/Z×√(1/θ)/排序 → +0x28
ormtr:  dormtr('L','L','N',…,V=+0x18,tau=+0x20+2n, Z(+0x28)→+0x30)
trsm :  L=FlattenFactor(σ==0?+0x38:+0x48); 奇异dof→L_ii=1e36;
        dtrsm('L','L','T','N') Z←L⁻ᵀZ → +0xb0
extra:  rec+4==0: Φ=I(+0xb0/+0xb8); strips+FormPhi(Last)
clean:  shrink +0x48(σ≠0); Free 奇异dof数组(rec+8≠0); shrink +0x18/+0x20

# ===== ApplyClassicCutoffs（Heavy ctor 内调用一次）=====     (A1 §4; 0x98980)
for i in 0..n-1:
    r=cutA_18 = (rec.byte_30!=0) ? SP.d_98 : SP.d_78
    r=cutB_20 = SP.d_88;  r.flag_03 = 0
    if (SF.pSymFct+0x30 对应的 Heavy+0x5c) > 0:
        if flags[i] != 0:                       cutA=cutB=0.0; flag_03=1
        elif 0 < j=iarr[i] < n and flags[j]!=0: cutA=cutB=SP.d_80
if (Light.byte_01 != 0): ∀i: iarr[i] 越界 → rec.flag_05 = 1
# （可选，ABA_PAMS_ENHANCED_REDUCTION 时随后覆盖：rec.level_5c ≤ level → cutA=cutB=((2πf)²+β)·C²）
```

### 9.4 实现要点

1. 七步管线每步的门控与维度（n=rec+0x34，ncols=本条带 Z 列块宽）都在 9.1 结论 6–13；复刻时把"跳过条件"逐条实现，特别是 mode==1（SubGenRetained：Φ=I、EV=0、nkeep=n）与 rec+4==0（extra 写单位阵）两条旁路。
2. **dsygst 的槽位极易搞反**：LAPACK `dsygst(ITYPE=1, UPLO, n, A, lda, B, ldb)` 中 A=被变换的质量阵、B=chol 因子（ITYPE=1 求 $L_B^{-1}AL_B^{-\top}$）；本实现的函数形参 A=因子、B=质量（P2.7 §5.3"推翻风险提示"）。
3. 截断是**解后手工过滤**：dstevr 用 RANGE='A' 全谱返回，lo/hi 不进 LAPACK；keep=#{θ∈[lo,hi]}；λ=|1/θ−σ| 是 ω=λ+β 量（第 3 章）；lo=1/(cut+σ) 的等价保留条件是 ω≤cut（A1 §1.11）。
4. 截断值两档的意义：rec+0x18（λ1=cutoff1²·λmax 域常量）用于小子树（工作量<3000）；rec+0x20（λ2=(0.6·cutoff1)²·λmax，更小）用于大子树，且置 rec+6=1（cutoffD）——该情形 nModes<nNeg 属预期，第 10 章表 2 豁免（P2.9 §1.15）。
5. FlattenFactor 重建 L·diag(√|D|) 时负 D 取 |D|（符号丢失）——实现按"K̃+σM 正定"假设处理，不要试图恢复符号（P2.7 §5.3）。
6. SPC 补丁顺序：先 TrivialEqns（A_ii==0∧B_ii==0→B_ii=1e36、A_ii=1.0），再（Light+2，即 β=0）SingularDofs（奇异物局部 dof 处 B 对角=1e36）；1e36 常量 0x476812f9cf7920e3（P2.7 §1.8、§3）。
7. `.ams` 表 1/表 2 是 ABA_DYN_DIAGNOSTICS + VERBOSE 的调试输出，不是结果文件；列定义严格按 9.1 结论 24（§4 第 7 条），不要按列名猜语义。

### 9.5 与其他章的接口

- **输入**：k_factor 因子 S+0x38 / ksh_factor 因子 S+0x48（第 7 章）；factorM S+0x50（第 8 章 m_clique）；sturm_check 写入的 rec+0x78/+0x7c/+0x28（第 10 章，σ）；ApplyClassicCutoffs 分发的 rec+0x18/+0x20（第 6 章 Heavy ctor）。
- **输出**：phi(S+0xb0)/phiLast(S+0xb8) + Φᵀ strips（Aux+0xf8…/+0x110…）→ 第 8 章 m_fwdred/m_bwdred 与第 12 章恢复；EV 数组（S+0x208[item]，λ=ω 量）与 nkeep（rec+0x80）→ 第 11 章（p=ΣnModes、全局 λ 数组、V1 列数）；rec+0x8c 子树累计 → mode_check/FindSubstrCutoffValue/TrimTree；Heavy+0xb0 全局模态计数。
- 与第 15 章对照：局部特征问题=移位-逆谱变换（θ=1/(ω+σ)）+ 截断，是 AMLS 的核心步；与 yin2013 标准流程的差异在第 15 章逐项对照。

### 9.6 未解决问题

1. [未知] S+0x08 与 S+0x10 两个"打包约化阵"管理器的输入/输出角色（sygst 写两者、sytrd 读 +0x08 并收缩 +0x10）；StdA（ΨᵀMΨ）的逐块组装细节未完全还原：建议反编译 `SMAEqsPmeMCliqueTask::PerformTask`(0x3f010) 与 `CreateReductionBlockManagers`(0x70f50) 的 sprintf 名字（P2.7 §6.1）。
2. [未知] SygstTask 中 S+0x70（子生成 M 团）分支是否可达：对 0x854f0 做 procedure_assembly 核对布尔分支（P2.7 §6.2）。
3. **已结（P2.9b §1 Q3，[ASM]+[RE]）**：EvpTask/EVTask 的实例化位置——不存在：Fine TaskManager 54 槽不含它们、两个 DLL 无创建点、StaCore 不导入；二者是未接线代码，普通频率分析跑槽 8–14 的七个分 stage 任务；`CpuEvpTask`（0x180078cb0）是稠密特征求解器自测试。
4. **rec+0x70 写入者已结（P2.3c §1 Q1-b）**：= 子树超节点列表指针，CreateStructure :407–441 写（连续共享缓冲，各孩子子树列表依次 memcpy + 自身 id 写末位）。仍 [未知]：ExitDebugPrintout 的调用时机；`SMAEqsPmeDbgPrintItemStruct2` 除 cutoffD(rec+6) 外各列语义（P2.7 §6.4）。
5. [已结] SolveEigenProblem 的 shift 来源：shift 是形参 `param_4`，函数体不读 Light+0x838（A1 §1.11 勘误，以 P2.7 为准；见 §9.6.5 第 14 条）。
6. **已结（P2.3c §1 Q1-b，[ASM]）**：rec+0x54 = 全局 dof 基址（Σ_{j<i} IntSize，@0x180099f6f），AddNegativePivotError(rec+0x54+info) 的 dof 号由此而来；"FE 算子寻径 id"读法作废（装配寻径走 AssembleNoaux 的 target+0x28=id 字段，两者是不同对象）。
7. [未知] Heavy ctor 内联 Enhanced 截断与 Light+1 的精确赋值源（SP+0xa2 字节）：在 StaCore `std_pamsDriver` 中查 SolverParameters+0xa2/+0xa8/+0xa0 的生成（P2.7 §6.6）。
8. **已结（P2.3c §1 Q2）**：`pme_SymbolicFactor+0x30` = TailSNCount，写入者 `CreateFundamentalSuperNodes`；`+0x68` flagArr 写入者 = `OptimizeStack`（0x1801456e0，只标残差/尾保留区 SN，普通频率提取下恒 0）；`pme_AmsSymbolicFactor+0x58`（intArr，父索引/根 −1）由 `CreateMapsAndReorder` @0x1800aa519 填充（ch01 §6.8）。

---

## 第 10 章 Sturm 检查与 mode_check

### 10.1 本章结论

1. [RE] **实例化点（写作约定 §4 第 13 条裁决）**：`SMAEqsPmeTaskManager::ctor`(0x2ba00) 在每个 item 的 TaskManager 里就地构造 54 个任务对象（先按 BaseTask 填 NumHits/countdown 再改写 vftable）：**槽 4=SturmFactorTask**（NumHits=与 k_factor 同款块数 tri(p4)/2，countdown=2：k_clique+m_clique）、**槽 5=SturmCheckTask**（NumHits=1，countdown=2：k_factor+sturm_factor）、**槽 6=ModeCheckTask**（NumHits=1，countdown=nchild+1：k_clique+每子 substr_stev）。三个命名 ctor（SturmCheck 0x2b610 / SturmFactor 0x2b680 / ModeCheck 0x2ae30）无任何调用者=死代码——这解掉了 P2.8 [未知]④（P2.9 §1.5）。`.times` 行序 k_clique→m_clique→k_factor→sturm_factor→sturm_check→mode_check→ksh_factor 与槽号一致 [实测]（cant_20.times）。
2. [RE] **SturmFactorTask::PerformTask**（0x7c3b0）门控 `rec+4!=0 && rec+3==0`，不满足则**直接返回、什么都不做**（本类没有 PerformSpecialTask）。每个实例做一个块操作：块号取 `*(Heavy+0x18)` 的两个 int 数组（arr0[inst]、arr1[inst]，相等=对角块分支）。装配：从 S+0x00（K 团）取块 memcpy 到工作缓冲，再 `blac_daxpy(α=−λ1, X=M块(S+0x50), Y=K块)` 就地形成 **K−λ1·M**（对角块 tri(m) 元、矩形块 m·bs 元）；更新用与 k_clique 系完全相同的 helper：`loadauxiliar_rowaux`（读 S+0x40 已写出的因子面板）→ `rect_triupdate`/`blac_dgemm('T'/'N')`/`pme_InvertDiagonals`+`tri_rectupdate` → **`pme_selim`**（块内 LDLᵀ 消去，**单矩阵版**，区别于 KMSh 的 `pme_DoubleSelim`）→ `CopyClique`/`CopyFactor` 写回 **S+0x40**；buffers：bs²、bs²、3·bs 各一个 double 缓冲，用完 Free（P2.9 §1.2）。
3. [ASM] **移位硬编码 λ1=rec+0x18**：`MOVSD XMM0,[rec+R14+0x18]; XORPS XMM0,[0x180162820]`（位翻转取负）@0x7c4b6；SturmCheck 同（0x7b892）。两个 Sturm 任务都**不调用 FindSubstrCutoffValue**（P2.9 §1.3）。λ1 本身是 ω 域常量 cutoff1²·((2πfmax)²+β)（P2.1b §1.5，见 9.1 结论 16）。
4. [RE] **每个参与求解的 item 都做**：两个任务无条件构造并按静态 NumHits 执行；唯一跳过条件是 rec+4 / rec+3：sturm_factor 在 `rec+4==0 ∨ rec+3!=0` 时空返回；sturm_check 此时走 PerformSpecialTask。没有"子结构太小"尺寸门槛、没有环境变量开关（P2.9 §1.6）。
5. [RE] **SturmCheckTask**（0x7c0e0 / PerformNormalTask 0x7b7c0）正常路径（P2.9 §4 伪代码；缓冲四段布局 [0,n)=Dref、[n,2n)=D、[2n,3n)=Kdiag、[3n,4n)=Mdiag）：
    - 对每个对角块：buf[n+i..]=diagD(S+0x40 因子)、buf[2n+i..]=diagK(S+0x00)、buf[3n+i..]=diagM(S+0x50)；buf[i]=K_i−λ1·M_i（参考对角 Dref）。
    - `CountInertia`(0x7b0f0)：**负枢轴 = D≤−1e-36 且 |D/Dref|≥2.22e-10；奇异 = (|D|≤1e-36 且 Dref≠0) 或 |D/Dref|<2.22e-10**（与 KMSh CheckSingularity 同体系，P2.5a §1.8）。
    - 写回：**rec+0x78=neg、rec+0x7c=rec+0x8=sing**。
6. [RE] **σ 的写入条件**（rec+0x28；唯一写入点=SturmCheckTask）：若 `sing≠0 ∧ neg+sing≠0 ∧ Light+2!=0`（SPC_SingularDofs 使能，即 β=0，因为 Light+2=(SP+0x60==0) 标志）→ `SetupSingularDofs`(0x7c110)（rec+0x8=nsing、rec+0x10=pool 0x1f int[] 奇异局部 dof）+ `rec+0x28 = FindGoodShiftValue(n, Kdiag=buf+2n, Mdiag=buf+3n)`（P2.9 §1.9、§1.17；P2.7 §1.22）。若没有奇异物但 neg+sing≠0 → `CheckFactorK`（见结论 7）。PerformSpecialTask 另一写入条件：`Light+0x840(mode)==2 ∨ rec+3!=0`（P2.9 §1.7）。
7. [RE] **CheckFactorK（写作约定 §4 第 2 条裁决：不重分解）**：只读 k_factor 已产出的纯 K 因子（**S+0x38** 管理器）各对角块的 D_K，以装配 K 对角（缓冲+2n，调用传入 param_3）为尺度重数：`|D_K/K_ii| ≤ 1e-9` → 奇异计数（或 `K_ii==0 ∧ M_ii≠0`，param_4=M diag 缓冲+3n）；否则 `D_K<0` → 负枢轴计数。**结果只写调用者栈上变量，不写 rec 字段，仅用于打印条件**（P2.9 §1.8）。
8. [ASM] 打印分支：CheckFactorK 的 K 因子重数奇异数≠0 且 Light+0x848 文件打开 → `fprintf(f, " ***Sturm Check: Supernode %d has %d singularity warning(s) during factorization of K.\n", item, singK)`（字符串 0x18016ab90）+fflush（P2.9 §1.9）。
9. [RE] **PerformSpecialTask**（0x7bd20，rec+4==0 或 rec+3≠0 的项）：把 diag(K')、diag(M') 抄进 2n 缓冲（rec+4==0 → 子生成团 S+0x68(K)/S+0x70(M)；rec+3!=0 → S+0x00/S+0x50），然后写 **rec+0x78=n（伪 nNeg=全部保留）、rec+0x7c=rec+0x8=0**；当 `mode==2 ∨ rec+3!=0` 时 σ=FindGoodShiftValue(n, K'diag, M'diag) → rec+0x28。该语义与 ExtraTask/SubGenRetained mode1 写 Φ=I、nkeep=n 配套，使 `.ams` 表保持 nModes==nNeg 自洽（P2.9 §1.7、§5.4）。
10. [RE] **失败后果=纯诊断（写作约定 §4 第 9 条裁决）**：无重算、无 shift 重选（除非走结论 6 的 Light+2 奇异分支）、无异常/中断（两个 Sturm 任务不触碰 pme_AmsReductionExceptions）。唯一下游影响：σ(rec+0x28)≠0 时 ksh_factor 改为分解 K+σ·M、sygst/trsm 改用 S+0x48 因子（P2.9 §1.11）。
11. [RE] **ModeCheckTask::PerformTask**（0x42bf0）**不做任何比较、没有失败概念**：`rec+0x98 = Σ_孩子 rec+0x8c`（全部孩子子树将上传的保留模态总数，8 路展开+尾循环）；随后 `CreateMCModeStrips`(0x4f5d0)；rec byte0≠0（有 SD）→ `rec+0x9c=Σ_孩子 rec+0x90`+CreateSDCModeStrips(0x4f710)；rec byte1≠0（有 VD）→ `rec+0xa0=Σ_孩子 rec+0x94`+CreateVDCModeStrips(0x4f860)。三个 strips 结果挂 **aux+0x68/+0x90/+0xb8**（pme_ModeStrips，孩子 Φ 列段描述），供 m/sd/vd_bwdupdonly·bwdred 系任务收集；rec+0x98 的值（等价 nh[12]=rec+0x8c−rec+0x80）被 `AdjustNumHitsBwdUpdOnly`(0x88920) 用作 bwdupdonly 的 NumHits 乘子（P2.9 §1.12–1.13）。实例粒度=每 item 1 次，叶子也跑（无孩子 Σ=0、照样建空 strips）（P2.9 §1.14）。
12. [RE/ASM] **λ2 情形的一致性处理（P2.7 Q5）**：Sturm 侧恒用 λ1=rec+0x18；stev 侧 cut 由 FindSubstrCutoffValue 现场重算（孩子 +0x8c 累加 <3000 → rec+0x18，否则 rec+0x20=(0.6·cutoff1)²·D < λ1 并置 rec+6=1）。代码**不改用 λ2 做 Sturm、也不跳过比较**——不一致照常打表；但表 2 的"失败"清单**显式排除 rec+6≠0 的行**（skip 条件 `(nModes==nNeg ∨ rec+6≠0) ∧ nSPCs==0`，rec+6 在表 2 列名就叫 cutoffD），即设计上承认 λ2 情形 nModes<nNeg 属预期；表 1 的逐行后缀不受 rec+6 保护（P2.9 §1.15）。
13. [实测] shell_plate_M_base.ams（18150 方程、145 超节点）全部行 nModes==nNeg、0 条 Sturm 消息——该算例全部 item 走了 <3000 分支（P2.9 §1.16）。FindSubstrCutoffValue 用的是现场重算的同款 Σ，不读 rec+0x98（P2.7 §1.20）。
14. [RE] Wide 任务集（Heavy+0x40≠0，38 槽）**没有 sturm_factor/sturm_check/mode_check**：K−λ1·M 由 KMShCliqueTask::pme_DoubleSelim 产出（S+0x40），nNeg 由其累加进 rec+0x78（P2.9 §1.4；P2.5a §1.2）。
15. [RE] 两条 `.ams` 消息汇总（均在 ABA_DYN_DIAGNOSTICS 打开的 `<job>.ams`，非 stdout、非错误通道）：①表 1 逐行 `nModes≠nNeg` 时追加 " Possible Sturm sequence problem!"（0x180164370）；②表 2 存在 `(nModes≠nNeg ∧ rec+6==0) ∨ nSPCs(rec+0x8)≠0` 的行时打 "\n***WARNING: Sturm sequence check failed on the following supernodes." 并列表（P2.9 §1.10）。

### 10.2 数据结构与字段

- rec 新确认：+0x06 byte=cutoffD 标志（StevTask 版 FindSubstrCutoffValue 取 rec+0x20 时置 1；表 2 列名 cutoffD）；+0x08 int nSing 镜像（=+0x7c 同步写；表 2 "nSPCs" 列，≠0 也触发表 2）（P2.9 §3）。
- 块管理器：S+0x00=K 团、S+0x38=k_factor 纯 K 因子（CheckFactorK 读）、S+0x40=K−λ1M 因子（sturm_factor 写、sturm_check 计数并尾部收缩）、S+0x48=ksh_factor K+σM 因子（CleanUpKSh 0x7af70 收缩）、S+0x50=M 团、S+0x68/S+0x70=子生成 K/M 团（PerformSpecialTask 与 KSh mode2 分支用）（P2.9 §3）。
- Heavy 字段：+0x18=两个 int 数组指针 {arr0,arr1}（下标=任务实例号 → 本实例的块 (行,列) 号，sturm_factor/ksh_factor 共用）；+0xe0 = **`bool const*` retained dof 标志数组（已结，P2.9b §1 Q2）**——由 StaCore `std_pamsDriver` 仅在缩聚类型为 CC（SP+0xa8==2）时创建（长度=nRetained，标记"solver dof 末尾保留区"中的保留 dof），普通频率提取下为 NULL、消费点"对角 +1e36"空转；与 SetupSingularDofs 写的 rec+0x10 数组**没有同步关系**（奇异 dof 数组只由 Sturm/KMSh 系写，二者独立）（P2.9 §3；P2.9b §1 Q2）。
- 常量 [ASM/RE]：符号翻转掩码 0x180162820（XORPS 取负 −λ1）；CheckFactorK 判据 1e-9（反编译立即数）；CountInertia 1e-36/2.22e-10；KSh 对角补丁 1e36；FindGoodShiftValue 1e-9 @0x18016a390、0.1 @0x18016ac08。

### 10.3 算法重建（伪代码）

```text
# ============ sturm_factor（槽4，inst=块操作号，λ1=rec+0x18 固定；0x7c3b0）============
if !(rec[+4] && !rec[+3]): return                 # 特殊项完全不分解
(i0,i1) = (Heavy+0x18 arr0[inst], arr1[inst]);  m = (i0==最后块)? n−bs·last : bs
Kblk = clone(diag? tri(m) 块 : m×bs 块 of S+0x00);  Mblk = 同位块 of S+0x50
daxpy(len, −λ1, Mblk→Kblk)                        # K −= λ1·M（掩码 0x180162820 取负）
if 对角块: for c<i0: loadauxiliar_rowaux(S+0x40 面板); rect_triupdate
           pme_selim(m, Kblk, diagWork, aux)      # 块内 LDLᵀ（单矩阵版）
           CopyClique(S+0x40 对角块 ← Kblk)
else:      loadauxiliar_rowaux; dgemm; pme_InvertDiagonals+tri_rectupdate
           CopyFactor(S+0x40 矩形块 ← Kblk)

# ============ sturm_check（槽5，NumHits=1；正常路径；0x7c0e0/0x7b7c0）============
if rec[+4]==0 || rec[+3]: PerformSpecialTask; return
for each 对角块: buf[n+i..]   = diagD(S+0x40 因子)          # D
                 buf[2n+i..] = diagK(S+0x00); buf[3n+i..] = diagM(S+0x50)
for i: buf[i] = K_i − λ1·M_i                                # 参考对角 Dref
CountInertia(n, Dref=buf, D=buf+n, Mdiag=buf+3n, &neg, &sing)
    neg  += D≤−1e-36 ∧ |D/Dref|≥2.22e-10
    sing += (|D|≤1e-36 ∧ (Dref≠0 ∨ M_i≠0)) ∨ |D/Dref|<2.22e-10
rec+0x78 = neg;  rec+0x7c = rec+0x8 = sing
if sing≠0 && neg+sing≠0 && Light[+2]:                       # β=0 才会走
    SetupSingularDofs(item, sing, Dref, D)                  # rec+0x10=pool0x1f int[]
    rec+0x28 = FindGoodShiftValue(n, Kdiag=buf+2n, Mdiag=buf+3n)   # σ
elif neg+sing≠0:
    (negK, singK) = CheckFactorK(item, tid, Kdiag, Mdiag)   # 只读 S+0x38 的 D_K 重数
    if singK≠0 && Light+0x848: fprintf(f, "***Sturm Check: Supernode %d has %d singularity
                                 warning(s) during factorization of K.\n", item, singK)
Free(buf); SetUsedSize 收缩 S+0x40 各块（对角→tri，矩形→0）    # 无条件尾部收缩

# ---- PerformSpecialTask（rec+4==0 或 rec+3≠0；0x7bd20）----
(Ksrc,Msrc) = rec[+4]==0 ? (S+0x68, S+0x70) : (S+0x00, S+0x50)
抄 diag(Ksrc)→buf[0..n), diag(Msrc)→buf[n..2n)
rec+0x78 = n;  rec+0x7c = rec+0x8 = 0                        # 伪 nNeg=全部保留
if Light+0x840==2 || rec[+3]: rec+0x28 = FindGoodShiftValue(n, buf, buf+n)

# ============ mode_check（槽6，每 item 1 次，等每子 stev；0x42bf0）============
s=0; for c in children(rec+0x60, rec+0x68): s += records[c]+0x8c
rec+0x98 = s;  CreateMCModeStrips(aux,item)                  # → aux+0x68
if rec byte0: rec+0x9c = Σchildren+0x90; CreateSDCModeStrips # → aux+0x90
if rec byte1: rec+0xa0 = Σchildren+0x94; CreateVDCModeStrips # → aux+0xb8

# ============ σ 的消费：ksh_factor（槽7；0x39a80，见 7.3）============
σ = rec+0x28;  if σ==0: return                               # 纯 K 因子 S+0x38 直接被 sygst/trsm 用
for each 块(inst): Kblk=clone(S+0x00); daxpy(+σ, S+0x50→Kblk)     # K + σ·M（加）
    对角块: if mode==2&&rec[+4]==0 用 (S+0x68,S+0x70)
            for d in 块: if Heavy+0xe0[dof]≠0: Kblk[d,d] += 1e36
    同款消去 helper；CopyClique/CopyFactor → S+0x48

# ---- .ams 表2（ExitDebugPrintout，ABA_DYN_DIAGNOSTICS 时；0x21760）----
if ∃item: ((rec+0x80≠rec+0x78 ∧ rec+6==0) ∨ rec+0x8≠0):
    print "***WARNING: Sturm sequence check failed on the following supernodes." + 行(…,cutoffD=rec+6,…)
```

### 10.4 实现要点

1. Sturm 是**事后一致性校验**：每个参与求解的超节点上，用 LDLᵀ(K−λ1·M) 的显著负枢轴数对 K−λ1M 做惯性计数（=子树低于截断 λ1 的特征值数），与该超节点实际保留模态数 rec+0x80 在 `.ams` 调试表中对照；两列理论上相等，不等则警告。实现时应做成"一致性与警告"而非硬断言（P2.9 §5.1；P2.7 §5.5）。
2. 三个阈值体系不要混用：CountInertia 的 1e-36（绝对地板）/2.22e-10（相对地板）用于惯性计数；CheckFactorK 的 1e-9 只喂打印；FindGoodShiftValue 的 1e-9·dmax/0.1 只选 σ（P2.9 §3；P2.5a §5.4）。
3. σ 只在 β=0（Light+2）且出现奇异物时产生；β>0 的常规作业 σ 恒为 0，ksh_factor 整个跳过、sygst/trsm 直接用 S+0x38（P2.9 §1.17；P2.1b §2）。
4. sturm_factor/sturm_check 的块消去 helper 与 k_clique 系完全同构（loadauxiliar_rowaux/rect_triupdate/dgemm/InvertDiagonals+tri_rectupdate/pme_selim/CopyClique/CopyFactor），复用时注意 pme_selim 是单矩阵版（无 DoubleSelim 的双计数）（P2.9 §1.2）。
5. 任务尾部对 S+0x40 的收缩是无条件的（无论是否打印警告）；S+0x48 的收缩在 CleanUpKSh/CleanTask 由 σ≠0 门控（P2.9 §1.9；P2.7 §1.14）。

### 10.5 与其他章的接口

- **输入**：K 团 S+0x00 与 M 团 S+0x50（第 7 章 k_clique / 第 8 章 m_clique）；k_factor 因子 S+0x38（CheckFactorK）；sturm_factor 因子 S+0x40；每子 substr_stev 完成（第 9 章，mode_check 的依赖）；rec+0x18/+0x20（第 9 章 A1 分发）。
- **输出**：rec+0x78(nNeg)/+0x7c(nSing)/+0x8(镜像)/+0x28(σ)/+0x6(cutoffD 由 stev 置) → 第 9 章（sygst/trsm 因子选择、SPC 门控、`.ams` 表）与第 13 章（奇异性与病态处理）；rec+0x98/+0x9c/+0xa0 与 aux+0x68/+0x90/+0xb8 strips → 第 8 章 m_bwdupdonly/bwdred 系的 NumHits 与行段收集。
- 与第 15 章对照：Sturm 惯性计数是标准 AMLS 没有显式强调的一致性校验，对照表见第 15 章。

### 10.6 未解决问题

1. **已结（P2.9b §1 Q1，[ASM]）**：rec+4 由 `CreateStructure`(0x180099950) 写——0x180099c33 初值 1，0x180099c89 在 `SP+0xa4`(retained dofs)>0 且 i==n−1（根）时清 0；普通频率提取恒 1。rec+3 由 `ApplyClassicCutoffs`(0x180098980) 写——先清 0（0x180098a18 系），仅当 `pme_SymbolicFactor+0x30>0` 且 flagArr[i]（=ResidualSuperNode 数组=SymFct+0x68）非 0 时置 1（同时把该记录两个截断值清 0 → 全谱求解）；普通频率提取（res items=0）下 rec+3 全 0。
2. **已结（P2.9b §1 Q2）**：`Heavy+0xe0` = `bool const*` retained dof 标志数组，由 `std_pamsDriver` @0x18399ce36–0x18399cea3 仅在缩聚类型 CC（SP+0xa8==2）时创建，经 SMP ctor 第 14 参/Heavy ctor 第 13 参（0x180097ffd）传入；普通频率提取下 NULL、消费点空转；与 rec+0x10（奇异局部 dof 数组，SetupSingularDofs 写）无同步关系。
3. [未知] `pme_selim`（sturm_factor/ksh_factor 单矩阵版）与 `pme_DoubleSelim`(0x15a830) 的逐点公式 diff：建议 procedure_pseudo_code pme_selim（地址由 xrefs 从 0x7c3b0 调用点取）（P2.9 §6.3）。
4. [未知] mode_check 的 CModeStrips 消费端细节（FormChildModeStrips 0x4f9e0 内部、aux+0x68 strips 的读取者 m_bwdupdonly）：建议反编译两者（P2.9 §6.4）。
5. [未知] FindGoodShiftValue 的 SturmCheck 版(0x7b3c0) 与 EVTask 版(0x7cf90) 是否同码：两地址都反编译过但未做字节 diff（P2.7 §6.5）。
6. **已按裁决更正的原说法**：① P2.7 §1.22（及更早任务给定事实）"CheckFactorK 重分解纯 K" → 按 §4 第 2 条更正为"只读 S+0x38 已产出的 D 对角重新计数，不写 rec、只喂打印"（P2.9 §1.8、§5.2）；② P2.8 [未知]④"Sturm 任务的真实触发者" → 按 §4 第 13 条更正为 Fine TaskManager::ctor 槽 4/5/6 就地构造（P2.9 §1.5）。

---

## 第 11 章 缩聚特征求解（Phase 4：Reduced Eigensolution）

### 11.1 本章结论

**Q1 构造与打印（`pme_SmpReducedEigenSolver` ctor 0x11f400）**

1. [RE][ASM] 六档 λ 常量在 ctor 中预计算（β=SP+0x60，fmax=SP+0x08，fmin=SP+0x10；全部 ω 域）：
   `this+0x280` = λmin = $(2\pi f_{\min})^2+\beta$（fmin<0 时 = β−$(2\pi f_{\min})^2$）；`this+0x288` = λmax = $(2\pi f_{\max})^2+\beta$；`this+0x290` = cutoff1²(SP+0x18)·λmax；`this+0x298` = (0.6·cutoff1)²(SP+0x40)·λmax；`this+0x2a0` = cutoff3²(SP+0x38)·λmax；`this+0x2a8` = cutoff2²(SP+0x30)·λmax（P2.8 §1.1）。
2. [ASM] **3000 覆盖**：ctor @0x18011f8c6 `CMP EAX,0xbb8` + @0x18011f8cd `MOV [RSI+0x2b0],0xbb8`——`this+0x2b0`（subtree target size）= SP+0xa0，但 **p ≤ 3000 时强制 3000**；仅 p ≥ 3001 时 SP+0xa0 的用户值才生效（P2.8 §1.4）。
3. [ASM][RE] **RBM 上限与病态抬高**：ctor @0x18011f5e7 `MOV RAX,0x3f70624dd2f1a9fc` → `this+0x308`=0.004（`ABA_PAMS_RIGIDBODY_EIGENVALUE_LIMIT` 可覆盖）；`this+0x2b8` 初值 = β+1；若 (+0x298)/(+0x2b8) > ILLCOND ratio（环境变量 `ABA_AMS_ILLCONDITIONEDRATIO`，默认 1e6=0x412E848000000000）则 +0x2b8 ← +0x298/ratio（病态抬高）（P2.8 §1.5）。
4. [RE] "Basic Information" 打印量逐一对上：minimum cutoff = SP+0x10；global cutoff = √(+0x288)/(2π)；substr factor = SP+0x18；**distil factor = SP+0x40**；branch factor = SP+0x30；subtree factor = SP+0x38；requested modes = +0x2c0=SP+0x48；subtree target size = +0x2b0；low cutoff = √(+0x2b8)/(2π)；substructures = +0x2c4=TrimTree+0x0；substructure modes = +0x2c8=TrimTree+0x4；block size = +0x310（0→0x90=144）；ill-conditioned ratio = 环境变量值本身（P2.8 §1.2）。
5. [实测][RE] 样例验证（`bench_abaqus/v2/_probe_maxsize/M/diag_base/diag_base.ams`，p=204、nev=20、145→59 子结构）：low cutoff = √(β+1)/2π = √3/2π = 0.2757 → 打印 0.276 ✓（β=2）；distil factor 3.000 = 0.6·cutoff1 ✓；global cutoff 公式给出 3.0088 vs 实测 3.008（差 0.001 Hz，疑样例 fmax 并非精确 3.0 [未知]，P2.8 §6.1）。

**Q2 subtree / branch / superstructure / 修剪**

6. [RE] `pme_TrimSubstructureTree::ctor`（0x147bd0）：对每条记录（0xa8），`numChildren==0`（rec+0x60）且 `nModes==0`（rec+0x80）→ 删除并级联（父的 children 计数 −1，后序单遍完成）；输出 TrimTree+0x0 nTrim、+0x4 p=ΣnModes、+0x8 parentArray、+0x10 modeOffsets(nTrim+1)、+0x18 firstChildIds、+0x20 massBlockOffsets（ItemOffsets+0x28，步长 0x68）（P2.8 §1.6）。
7. [RE] `SetupSubstructureTree`（0x12cb80）建 TreeNode（0x24/条，`this+0x2d8`）：+0x0 numModes（modeOffset 差分）、+0x4 modeOffset、+0x8 parent、+0xc height（沿父链步数）、+0x10 firstChildId、+0x14 isLeaf byte、+0x18 firstDescendant（min 后代 id；`+0x18==id ⇔ +0x14=1`）、+0x20 RBM 数（RBM manager 回填）（P2.8 §1.7）。
8. [RE] `GroupSubstrsToSubtree`（0x123640）：对每个未覆盖**叶子**沿父链上移，逐步累加 `[firstDesc(anc),anc]` 的 ΣnumModes，直到再上一步会超过 target(`this+0x2b0`)；截断祖先 anc 标记为 **subtree 根**（覆盖整个后序连续区间 `[firstDesc(anc),anc]`）。区间内非根节点不建超级结构；未被任何子树覆盖的节点成为 **leaf superstructure**（单子结构）。打印的 "number of subtrees" = #{isCovered && isRoot}，"branch substrs" = #{!isCovered && isRoot}（何种树形产生非零 branch [未知]，P2.8 §6.2）。同函数统计 "approximate global modes" = 全局 λ 数组中 λ≤λmax(+0x288) 的个数（蒸馏前粗计数）（P2.8 §1.8、§1.15）。
9. [RE] SuperStructure（0x30/条，`this+0x2e0`）：+0x0 numModes（leaf=单记录 nModes；subtree=Σ区间）、+0x8 firstMember、+0xc lastMember、+0x10 children、+0x14 SS 父、+0x18 numChildren、+0x1c depth、+0x20 order、+0x24 isBranch byte、+0x28 nev（蒸馏后回填）（P2.8 §1.9）。
10. [RE][ASM] **"Superstructure tree modified for small problem" 触发条件**：`p < ABA_PME4_DIRECTSOLVESIZE`（字符串 0x180174b40；默认 3000=0xbb8，asm @0x1801239ae）→ 全部节点标 isCovered、仅最后节点（根）标 isRoot → 1 subtree / 0 branch / **1 superstructure（整棵树合并，numModes=p）**（P2.8 §1.10）。"problem Size for Direct Solve: 3000" 只是打印 `ABA_PME4_DIRECTSOLVESIZE` 当前值，不是实际求解维数（实际维数 = p）（P2.8 §1.16）。

**Q3 路径 A：小问题（p < 3000；写作约定 §4 第 11 条）**

11. [RE] `Solve`（0x130a80）入口顺序：构造 RBM manager（对全局 λ 数组数 λ≤+0x308 的 RBM，打印 RBM 段）→ nSub==1 走 `OneSubstructureSolve`(0x1288a0) → `GroupSubstrsToSubtree` → **nSuper==1 走 `OneSuperstructureSolve`(0x128e50)**，不走蒸馏/投影主路径（P2.8 §1.11）。
12. [RE] OneSuperstructureSolve：n = SS[0].numModes（=p），W=n² 缓冲，调 `SolveSubtreeEigenProblemWithRigidBodyModes`(0x1321e0)(0,0,W,n²,λmax=+0x288,&nev,eval,evec)。求解的矩阵对是 **K_c=diag(Λ)（全局 λ 数组，对角）与 M_c=I+质量耦合块**（`AssembleSubtreeMassOperator`(0x120440) 从 mass BM `this+0x2f8` + MassCouplingBlockData `this+0x2f0` 读耦合块）（P2.8 §1.12）。
13. [RE][ASM] 求解机制：对称缩放 $A = (\lambda_{\max}/1000)\cdot\Lambda^{-1/2} M_c \Lambda^{-1/2}$（1000.0 字节证据 0x1801768f8 [ASM]；DIVSD @0x180131bd6），再解**标准**特征问题 `pme_DenseStdEigenSolver('U', A, n, 下界=0.001, 上界=1e36)`。μ∈[0.001,1e36] ⟺ ω=scale/μ∈(0,λmax]，λmax 以上自动截除。**不是对 p 维广义问题直接 dsygv，而是先移位-缩放成标准问题**（写作约定 §4 第 11 条；P2.8 §1.13）。
14. [RE] 特征值/向量还原：$\omega_j = (\lambda_{\max}/1000)/\mu_j$；$\varphi_j = \sqrt{\omega_j}\,\Lambda^{-1/2}y_j$（逐元素 `sqrt(scale/λ_i)·sqrt(ω)` 乘 y）。RBM：特征值放最前（1/λ），`InflateEigenmodes` 回充；`SelectiveSortEigenSolution` 升序排序；打印 "SuperStructure %d -- numModes = %d, numRbms = %d"（样例 39/0）（P2.8 §1.14）。
15. [RE] `TruncateEigenSolution`(0x132cf0)：保留 ω ≥ λmin(+0x280)，再截到 requested(+0x2c0)（样例 39→20，打出 WARNING）。`Execute`(0xa7390) 最后 `ShiftEigenvalues(−β)`（SP+0x60≠0 时）去全局 shift 并打印 Global Eigenvalues（P2.8 §1.15；P2.1b §1.6）。

**Q4 路径 B：大问题（p ≥ 3001；写作约定 §4 第 4 条裁决）**

16. [RE] 蒸馏：`SmpDistillation`(0x12e930) → 任务调度 `SMAEqsPmeSmpTaskScheduler::SetupScheduler(0,nSuper,SS,…)`(0x7a4a0)，nThreads−1 个 `pme_DistillationThreadTask::Run`(0xbc730，仅转发) + 主线程循环 `DistillationTask`(0x1220f0) 按原子计数器领超级结构。**leaf ss 只做 `UpdateDistilMassBlocks`(0x133070)（纯 dgemm 块转换 $M̃\leftarrow T^\top M_c T$，无 cutoff）**；**branch/subtree ss 调 `SolveSubtreeEigenProblem`(0x131a80)（唯一调用者即 DistillationTask），scale=+0x298——蒸馏截止 λ = $(0.6\,c_1)^2\lambda_{\max}$**。解出 ω≤蒸馏截止的子树模态：SS+0x28=nev、EigenvalueList 设值、`SetDistilOperatorBlock` 把特征向量写入 distil operator BM(`this+0x338`)、再 UpdateDistilMassBlocks（P2.8 §1.17；§4 第 4 条裁决：旧文档"蒸馏截断用 cutoff2/cutoff3"作废）。
17. [RE][ASM] **V1 初始子空间**（`OneSubspaceIterationWithRigidBodyModes` 0x126cf0，Solve 唯一调用、只调一次——**没有多步迭代与收敛判据**，§4 第 4 条裁决）：每 ss 列数 = #{λ ≤ **+0x2a8**(cutoff2²·λmax)}（leaf ss，列=局部模态基）或 #{λ ≤ **+0x2a0**(cutoff3²·λmax)}（subtree ss，列=蒸馏模态）；总列数写 `this+0x350`。**cutoff2/cutoff3 的 phase4 消费点就在这里**（asm @0x1801250a3 读 +0x2a0、@0x1801250e3 读 +0x2a8）。V1 祖先行块 = `(1/λ_col)·M̃_{a,s}`（来自 distil mass BM `this+0x348`），门控 `λ_col ≥ +0x2b8` 否则置 0；λ<+0x308 的 RBM 列整个祖先块置 0；最后按列 ∞-范数归一化（[INF] 对角块：leaf=单位基、subtree=蒸馏特征向量，未逐字节核对，P2.8 §6.3）。
18. [RE] Ritz 投影：`SmpRitzProjectionOnV1(1/2, uplo, K/M_proj, nV1, nV1, 1.0)`（0x12ff40）→ `RitzProjectionThreadTask`(0x12bab0)：每 ss `MultiplyDistilStiffByV1ColumnBlock`(0x124bd0)（W←(λ_j/scale)·distil 块）/`MultiplyDistilMassByV1ColumnBlock`(0x124140) 后按 V1 块布局 `Post/PremultiplyV1ColumnBlock…Transpose`（dgemm）累加成稠密 nV1×nV1（P2.8 §1.19）。
19. [RE] Ritz 特征问题：`pme_SmpDenseEigenSolver(uplo, 'nV1', K_proj, M_proj, σ=0.0, hi=λmax, true)` → `SmpGeneralizedEigenSolve`（0x11dea0）。之后 `TruncateEigenSolution` + `SmpRecoverEigenvectorsFromRitzVectors`(0x12eaf0，`ReducedRecoveryThreadTask` 每 ss 矩阵乘恢复到缩聚模态坐标)。`SmpUpdateRemainingVectors`(0x130890) 与非 RBM 版 `OneSubspaceIteration`(0x124f50) **无静态调用者**（备用/死代码）（P2.8 §1.20、§5.3）。
20. [RE] `SmpGeneralizedEigenSolve`（0x11dea0）移位重试与回代公式：σ=FindShiftValue（=0 时 σ=2/λhi）；M←M+σK；`blac_dpotrf` 失败 → 非 GPU 直接返回 4；GPU 路径 σ×=`ABA_PAMS_DENSEEIGENSOLVER_SHIFTFACTOR`（float，默认 10.0f）重试 `SmpDpotrf`（带奇异行数组），奇点 >30 → 4，否则 `pme_DecoupleMarkedDofs`；`dsygst` 失败 → 5；解标准问题后 `dtrsm` 回代 L⁻¹X，**$\lambda = \tilde\lambda/(1-\sigma\tilde\lambda)$，$\varphi = \sqrt{1-\sigma\tilde\lambda}\cdot X$**（P2.8 §1.24）。
21. [RE] `+0x290`（cutoff1²·λmax）在本类内仅有 ctor 写入、无第二消费点——cutoff1 档在 phase4 不被消费（其消费在截断阶段 `SMAEqsPmeSubstrEVTask`，第 9 章）（P2.8 §1.21）。

**Q6 动态模态 / RBM**

22. [RE] `SmpComputeDynamicModes`(0x12d660)：对 EigenSolutionData(+0x404 rows/+0x408 numDyn/+0x420 dense array) 逐列 `blac_dnrm2` 求范数 → 清零 retained-dofs 尾段 → RBM `DeflateVectors` → `pme_RemoveNullVectorsWithTolerance`，**tol = `ABA_PAMS_NULL_VECTOR_TOL` 否则 1e-8** → `SmpRitzAnalysisWithDynamicModes`(0x12f5c0，唯一调用者)：KA/MA 投影（`SmpRitzProjectionOnSubstrModalSpace`）→ `pme_SmpDenseEigenSolver('U',nDyn,KA,MA,σ=0,hi=1e36)` → SetDynamicEigenValues + `SmpRitzRecoveryForDynamicModes`。触发：Execute 传 `*(AmsDataLight+0x840)==2`（P2.8 §1.22）。RBM manager ctor(0x46c40)：λ_i≤limit(+0x308)→isRBM，打印 "RBM: Upper limit…" 段，同时把每子结构 RBM 数回填 TreeNode+0x20；`OneSubspaceIterationWithRigidBodyModes` 另打 "LowFrequencyMode"（+0x308≤λ<+0x2b8）与 "RigidBodyMode"（λ<+0x308）警告（P2.8 §1.23）。
23. [RE] RBM 判定在 ω 域（第 3 章）：β>0 时刚体模态的 ω=β，不会被当成 RBM（β=2 ≪ 4e-3 不成立——ω=β=2 > 0.004）；RBM 管理器与局部奇异移位 σ 机制只在 β=0（Light+2）时真正起作用（P2.1b §2）。

**Q7 实测样例（路径 B）**

24. [实测] `P2_1b_operator_shift/exp/sblk_beta2.ams`（solid_blk）：Number of equations 4158、supernodes 23、trimmed substructures 23、total dofs **p=3960**、requested modes 20；branch cutoff factor=1.700（=c2）、subtree cutoff factor=1.100（=c3）、subtree target size=3000；**number of subtrees=2、branch substrs=1、superstructures=3**、approximate global modes=61；蒸馏后各超级结构 nev = **1438/1605/198**（sps0/sps1/sps2）；**V1 = 91 列**（V1 Blocks=50）；**Ritz 解出 46 个**。走路径 B（p≥3001）。（P2.1b §3；本文核对 .ams 行 94–127、143–144。）

### 11.2 数据结构与字段

**pme_SmpReducedEigenSolver**（0x398 字节）（P2.8 §3）：

| 偏移 | 含义 |
|---|---|
| +0x08 / +0x0c / +0x10 / +0x18 | nThreads / GPU 数 / GPU 可用 bool / GpuDeviceManager* |
| +0x20 | thr_Barrier |
| +0x1c0 | pme_Phase4Timer? — SmpTaskScheduler |
| +0x280 / +0x288 | λmin / λmax（ω 域） |
| +0x290 / +0x298 | cutoff1²·λmax（phase4 不消费）/ (0.6c1)²·λmax（蒸馏截止） |
| +0x2a0 / +0x2a8 | cutoff3²·λmax（subtree ss V1 列数）/ cutoff2²·λmax（leaf ss V1 列数） |
| +0x2b0 | subtree target size（int；p≤3000 强制 3000） |
| +0x2b8 | low cutoff²·(2π)²（初值 β+1；病态抬高） |
| +0x2c0 / +0x2c4 / +0x2c8 / +0x2cc | requested modes / nSub / p / nSuperstructures |
| +0x2d0 | Σ蒸馏 nev |
| +0x2d8 / +0x2e0 | TreeNode 数组(0x24/条) / SuperStructure 数组(0x30/条) |
| +0x2e8 | 全局 λ 数组(double[p]) |
| +0x2f0 / +0x2f8 | MassCouplingBlockData / mass BM |
| +0x308 / +0x310 | RBM λ 上限(0.004) / block size(默认 0x90) |
| +0x318 / +0x320 | 模型名 |
| +0x338 / +0x348 | distil operator BM / distil mass BM |
| +0x340 / +0x350 / +0x358 / +0x368 | V1 邻接结构 / V1 总列数 / V1 列偏移(int[]) / pme_V1SparseColumnBlockData[]（0x18/条：+0x0 numColumns、+0x4 numRowBlocks、+0x8 RowBlockSuperstrIds*、+0x10 RowBlockOffsets*） |
| +0x370 / +0x378 / +0x380 | VERBOSE / 日志 FILE* / pme_Phase4Timer |

**pme_TrimSubstructureTree**：+0x0 nTrim、+0x4 p、+0x8 parentArray、+0x10 modeOffsets(nTrim+1)、+0x18 firstChildIds、+0x20 massBlockOffsets（P2.8 §1.6）。
**TreeNode**（0x24/条）：见 11.1 结论 7。**SuperStructure**（0x30/条）：见 11.1 结论 9。
**pme_SmpDenseEigenSolver**：+0x150 uplo、+0x154 n、+0x160 K、+0x168 M、+0x170 λlo、+0x178 λhi、+0x180 GPU bool、+0x184 threads、+0x188 FILE*。
**SMAEqsPmeRigidBodyModesManager**：+0x0 numRBM、+0x4 numDofs、+0x8 numDeflatedDofs、+0x10 u8 isRBM[]、+0x20 deflated λ 数组。
**常量**：0x1801768f8=1000.0 [ASM]；0x3f70624dd2f1a9fc=0.004 @0x11f5e7 [ASM]；0xbb8=3000 @0x11f8cd/@0x1239ae [ASM]；1e6（ILLCOND 默认）[ASM-A3]；1e-8（NULL_VECTOR_TOL 默认）[RE]；10.0f（DENSEEIGENSOLVER_SHIFTFACTOR 默认）[RE]。

### 11.3 算法重建（伪代码）

```cpp
// ---------- 入口（pme_AmsRedEigSolPhase::Execute 0xa7390）----------
TrimTree = pme_TrimSubstructureTree(nRec, records);        // 删 (children==0 && nModes==0) 空叶
lam[0..p) = 各子结构局部特征值拼接（rec+0x80 个/条，源 S+0x208[i]；ω 域）
solver = new pme_SmpReducedEigenSolver(SP, nsub, ...);     // ctor: 六档 λ、+0x2b0(3000 覆盖)、+0x2b8、+0x308=4e-3
sol = solver->Solve(massBM, lam, &err, nRes, resVecs, wantDyn);
// Execute 收尾: if (SP+0x60 != 0) ShiftEigenvalues(−SP+0x60); 打印 Global Eigenvalues

// ---------- Solve（0x130a80）----------
rbm = RBMManager(p, lam, lim=+0x308, ...);                 // λ≤lim → RBM；回填 TreeNode+0x20
GroupSubstrsToSubtree();                                   // target=+0x2b0 分组
if (nSuper == 1) return OneSuperstructureSolve(...);       // 含 p<3000 强制合一

// ---------- 路径 A：小问题（p<3000；0x128e50）----------
n = SS[0].numModes;                                        // = p
W = alloc(n*n); eval = alloc(n); evec = alloc(n*n);
SolveSubtreeEigenProblemWithRigidBodyModes(0, 0, W, n*n, /*scale*/Lmax=+0x288, &nev, eval, evec);
//   内部（0x1321e0）:
//     Mc = I + Σ耦合块(AssembleSubtreeMassOperator, mass BM +0x2f8 + 耦合数据 +0x2f0)
//     W = (Lmax/1000) * Λ^{-1/2} Mc Λ^{-1/2}                 [对称缩放, 逐元素 s/√(λiλj)·Wij]
//     pme_DenseStdEigenSolver('U', W, n, lo=0.001, hi=1e36, &nev, mu, Y)   // 标准问题
//     ω_j = (Lmax/1000)/μ_j ;  φ_j = √ω_j · Λ^{-1/2} y_j
//     RBM 特征值(1/λ)置前 + InflateEigenmodes; SelectiveSort 升序
TruncateEigenSolution(&nev, eval, evec, n);                // 保留 ω≥λmin(+0x280)；再截到 requested(+0x2c0)

// ---------- 路径 B：大问题（p≥3001）----------
CreateDistilMassBlockManager(); CreateDistilOperatorBlockManager();
SmpDistillation();                                         // 并行 DistillationTask(ss):
//   leaf ss:    UpdateDistilMassBlocks (M̃ ← Tᵀ Mc T, dgemm; 无 cutoff)
//   branch/subtree ss: SolveSubtreeEigenProblem(ss, scale=+0x298=(0.6·c1)²·λmax)
//       同路径 A 内部算法 → ω≤蒸馏截止; SS+0x28=nev;
//       SetDistilOperatorBlock(特征向量 → distil op BM +0x338); UpdateDistilMassBlocks
OneSubspaceIterationWithRigidBodyModes(0, 1.0);            // 仅一次（0x126cf0）:
//   每 ss V1 列数 = #{λ ≤ +0x2a8}(leaf) 或 #{λ ≤ +0x2a0}(subtree); 总列 nV1 → +0x350
//   V1 对角块 = leaf 局部模态基 / subtree 蒸馏特征向量 [INF]
//   V1 祖先行块 = (1/λ_col)·M̃_{a,s}(distil mass BM +0x348), 门控 λ_col≥+0x2b8 否则 0;
//   RBM 列(λ<+0x308)祖先块置 0; 列 ∞-范数归一化
SmpRitzProjectionOnV1(1, uplo, Kp, nV1, nV1, 1.0);         // Kp = V1ᵀ K̃ V1（distil 算子乘 + dgemm 累加）
SmpRitzProjectionOnV1(2, uplo, Mp, nV1, nV1, 1.0);         // Mp = V1ᵀ M V1
pme_SmpDenseEigenSolver(uplo, nV1, Kp, Mp, σ=0.0, hi=λmax, true)
//   → SmpGeneralizedEigenSolve(0x11dea0):
//     σ = FindShiftValue(); if σ==0: σ = 2/λhi
//     M ← M + σK; dpotrf 失败 → (GPU: σ×=10.0f 重试; 奇点>30 → 错 4; 否则 DecoupleMarkedDofs)
//     dsygst 失败 → 错 5; 解标准问题 → dtrsm L⁻¹X
//     λ = λ̃/(1−σλ̃) ;  φ = √(1−σλ̃)·X
TruncateEigenSolution(...);                                // ω≥λmin 截断 + requested 截断 + WARNING
SmpRecoverEigenvectorsFromRitzVectors(...);                // ReducedRecoveryThreadTask 每 ss 矩阵乘
if (nRes)   SmpComputeResidualModes(...);
if (wantDyn || *(AmsDataLight+0x840)==2) SmpComputeDynamicModes(...);
//   列范数→清 retained 尾段→RBM DeflateVectors→RemoveNullVectors(tol=ABA_PAMS_NULL_VECTOR_TOL||1e-8)
//   →KA/MA 投影→pme_SmpDenseEigenSolver('U',nDyn,KA,MA,σ=0,hi=1e36)→SetDynamicEigenValues→恢复
```

### 11.4 实现要点

1. **无迭代循环**（§4 第 4 条）：路径 B 的“子空间迭代”只做一次 V1 构造 + 一次投影 + 一次 Ritz 求解，无收敛判据；`SmpUpdateRemainingVectors`/`OneSubspaceIteration` 是死代码，不要实现迭代外壳（P2.8 §5.3）。
2. 蒸馏截止用 distil factor 档（$(0.6c_1)^2\lambda_{\max}$，+0x298）；cutoff2/cutoff3 档（+0x2a8/+0x2a0）只决定 V1 列数（leaf 用 cutoff2、subtree 用 cutoff3，两档并行作用于不同类型超级结构，不是先后两道过滤）（§4 第 4 条；P2.8 §5.1–5.2）。
3. 路径选择的判据是**超级结构个数**（nSuper==1 → 路径 A），而 nSuper==1 的充分来源是 p<`ABA_PME4_DIRECTSOLVESIZE`(默认 3000) 的强制合一；§4 第 11 条表述为 p<3000 / p≥3001 两条路径（P2.8 §1.10–1.11）。
4. 路径 A 的矩阵对是 (Λ, M_c)（K_c=对角），缩放系数 λmax/1000 与区间 [0.001,1e36] 配对：μ≥0.001 ⟺ ω≤λmax；还原公式 ω=(λmax/1000)/μ、φ=√ω·Λ^{-1/2}y 逐元素实现（P2.8 §1.13–1.14）。
5. `SmpGeneralizedEigenSolve` 的回代公式 λ=λ̃/(1−σλ̃)、φ=√(1−σλ̃)·X 是移位逆的还原；σ 默认 2/λhi，仅 dpotrf 失败时按 SHIFTFACTOR 重试（P2.8 §1.24）。
6. 全部阈值在 ω 域（λmax=(2πfmax)²+β 等），与第 9 章的截断一致；Execute 末尾统一 ShiftEigenvalues(−β) 回 λ 域；恢复阶段与 shift 无关（P2.1b §1.6、§2）。
7. 动态模态分支只在 mode==2（Light+0x840）时触发；SMP 常规作业 m_bwdredlast/Φlast 相关旁路（第 8 章）与它配套（P2.8 §1.22；P2.6b §1.7）。
8. V1 是按超级结构的稀疏列块 + 祖先行块（V1SparseColumnBlockData 0x18/条），不是全稠密；复刻 distill 路径时按 +0x340/+0x358/+0x368 的三件套组织（P2.8 §5.4(d)）。

### 11.5 与其他章的接口

- **输入**：全局 λ 数组（第 9 章 EV，S+0x208[item]，ω 域）与 p=ΣnModes（rec+0x80）；M_c=I+耦合块（第 8 章 FlatBlocksM/PackedM → MassCouplingBlockData(+0x2f0)/mass BM(+0x2f8)，搬运函数 [未知]）；TreeNode 树（第 6 章建树的孩子结构 + TrimTree 重编号）；SP 六个 factor 常量（第 2 章参数 + 第 9 章 P2.1b λ 域生成）。
- **输出**：EigenSolutionData（numEigen +0x408 / 特征值 +0x418 等）→ Execute 末尾 ShiftEigenvalues(−β) → 第 12 章恢复（栈式恢复只动特征向量）；错误码经 `Solve` 的 int* 出参 → `pme_AmsErrorHandler::ReducedSolveErrors`（P2.8 §1.26）。
- 与第 14 章对照：RBM（ω≤4e-3）、LowFrequencyMode/RigidBodyMode 警告段是动态对账的输入之一。

### 11.6 未解决问题

1. [未知] global cutoff 实测 3.008 vs 公式 3.009 的 0.001 Hz 差：核对 StaCore 传入 phase4 的 SP+0x08 精确值（`std_pamsDriver` 构造 `pme_SolverParameters` 处）（P2.8 §6.1）。
2. [未知] "number of branch substrs" > 0 的树形条件（sblk 样例=1 但成因未复现）：建议对 `ReorderSubTreeRoots`(0xaa7e0) 与多树（SeparateTree）算例反编译验证（P2.8 §6.2）。
3. [INF 待核] V1 对角块内容（leaf=单位基 / subtree=蒸馏特征向量）未逐字节核对：反编译 0x126cf0 之后的 AccessBlock 写 1.0 区段（pme_core_pseudocode.txt:93840–94040）（P2.8 §6.3）。
4. [未知] `pme_DenseStdEigenSolver`（free 函数）本体（dsyevr/dsyevx 选择、区间语义细节）：`search_procedures "DenseStdEigenSolver"` 后反编译（P2.8 §6.5）。
5. [未知] FlatBlocksM/PackedM → MassCouplingBlockData(+0x2f0)/mass BM(+0x2f8) 的搬运函数（见 8.6 问题 6，两章共用）。
6. **已按裁决更正的原说法**：① 旧文档/P2.8 §5.1"蒸馏截断用 cutoff2/cutoff3" → 按 §4 第 4 条更正为蒸馏截止=(0.6c1)²λmax，cutoff2/cutoff3 只决定 V1 列数；② "一次子空间迭代+更新剩余向量" → 无迭代循环、UpdateRemainingVectors 为死代码；③ 移植代码 distill_solver.cpp 的 λ2 蒸馏阈值、λ3 初始子空间阈值、(K−σM) 子空间迭代、全稠密 V1 四点均与真实实现不符（P2.8 §5.4）。

---

> 来源说明：本文对应最终文档第 12–16 章。来源报告：`docs/abaqus_ams/逆向证据/v2/` 下 `P2_10_recovery`、`P2_11_singularity`、`P2_9_sturm`、`P2_9b_flags`、`P2_3c_subtree_records`、`P2_5d_sign_flags`、`P3_0_ams_probe`、`P2_1b_operator_shift`、`P2_7_substr_evp`、`P2_8_reduced_eigensolver`、`P2_5a_k_clique_k_factor`，以及（第 15 章用）`docs/papers/yin2013_第1-2节_标准AMLS.md`、（第 15/16 章用）`docs/abaqus_ams/v2/01_旧路线核对清单.md`、`旧路线核对报告.md`、`02_aams实现现状表.md`、`v2/p5/P5_0_aams基线.md`、`v2/p5/R1_树复刻对账报告.md`、`v2/03_P5实现对齐方案.md`、其余 P2/A1–A3 报告的"未解决"小节。写作日期：2026-12-09。证据级别标记遵循分章写作约定 §1（`[RE]`/`[ASM]`/`[实测]`/`[论文]`/`[INF]`/`[未知]`），出处格式 `（P2.x §y，0x…）`。
> 回填修订（2026-12-10，W4a）：psi BM 存储符号按 P2.5d 结案（+K̃_ss⁻¹K̃_se，负号在消费点 α=−1）；`FullRecoveryManager` 根判据更正为 TransData+0x48==nSubstr（rec+0x48 是 rhs 计数，不是父编号，P2.3c）；TransData 的 +0x79=isStrD、+0x84=isViscD（P2.10 写反）、+0x28=rec+0x70[0]；`Heavy+0xe0` 按 P2.9b 结案（retained dof 标志数组、仅 CC 缩聚时非 NULL，固定 dof 的 1e36 不依赖它）；`ExtractSLoadModes`/`CalculateEnergyMatrix` 按 C24 推翻（两 DLL 无此名）；第 14 章 Number of equations 公式更正（有 LM 时 EQ=V−S−2·LM，无 LM 时 EQ=V，N19/C19）；第 15.2 aams 清单按 P5.0 基线与 03_P5 对齐方案更新；第 16 章总表结案/新增若干条。

---

## 第 12 章 恢复（Recovery，Phase 5）

本章覆盖范围：缩聚特征求解（Phase 4）输出 $(\Lambda, X_c)$ 之后、特征值表打印之前的一切：恢复阶段编排、stack approach 的数学与调度、叶子回代、质量归一化与模态置换、模态投影与 Rhs 恢复、dead code 清单。运行期样例 `P3_0_ams_probe/shell_plate_M_base.ams`。
Execute 实际使用的类是 **SMAEqsPmeSmpAmsRecovery**（与 pme_SmpAmsRecovery 是同码双份模板实例，ICF 各自存在；下文以 SMAEqs 地址为准）（P2.10 头注）。

### 12.1 本章结论

1. [RE] **入口链**：`pme_AmsRecoveryPhase::Execute`（0x1800a6ef0）→ new `SMAEqsPmeSmpAmsRecovery`（0x1800588e0）→ `SetEigenValues`（特征值直接取 `EigenSolutionData+0x418` 数组，个数 `+0x408`）→ `RecoverEigenModes`（0x180067760）→ full=`SmpRecoverFullEigenModesUsingStack`（0x18006c520）／selective=`SmpRecoverSelectiveEigenModes`（0x18006d8c0）→（门控）`ComputeModalOperators`（0x18005ae60，MODAL PROJECTION）→ dtor 打印 Phase5 Timing Data（`pme_Phase5Timer::ReportTimes` 0x180101580）→ `DeleteReducedEigenpairs`（P2.10 §1.1）。
2. [RE] **full/selective 开关**：ctor 形参 7（Execute 传 `*(int*)(SP+0x50)`）非 0 → 对象字节 `this+0x40`=1（selective）；"number of retained dofs" 打印 `SP+0xa4`（`this+0x3c`），该值 ≠0 时 Execute 还走 `RecoverEigenAndStaticModes` + `GenerateCondensedOperators`（动子结构/保留 dof 模式）。样例两者皆 0 → full（P2.10 §1.2）。
3. [RE] **stack approach（堆栈法）是自根向叶（top-down）**：`SMAEqsPmeSmpFullRecoveryManager::Init`（0x180077550）把 **TransData+0x48==nSubstr** 的记录定为根（打印 `*** SmpRecoveryManager: numRoots = %d`，样例 1；**P2.10 原写 "rec+0x48==nSubstr" 有误——rec 的 +0x48 是 rhs 类别 3 计数、不是父编号，"父编号、根 = nSubstr" 是 TransData(0x90) 的字段，由 `SetupSubstructureTransData` 用栈算法从 rec+0x60 重建，其中非末位根的 +0x1c(parent) 显示 nItems−1，P2.3c §1 Q1-b/§4.2**）；`Decrement`（0x1800773a0）在父完成时对每个孩子的原子计数器减 1 并把孩子入就绪队列；`NextSubstr`（0x180077880）三级取号：根种子 → 队列 A（首孩子）→ 队列 B（其余孩子，`WaitNotValue` 自旋）（P2.10 §1.3）。
4. [RE][ASM] **每个子结构上的数学**（`ComputeGlobalModesOfSubstrUsingStack` 0x18005aaa0；work 为 ndofs_s×nGlobalModes 全稠密缓冲，先 memset 0）。**记号澄清（P2.3c §4.2）**：P2.10 在恢复语境下写的 "rec+0xXX"（块段号 rec+0x30/rec+0x34、nFront rec+0x08、模态起始 rec+0x18 等）实际指 **TransData（0x90/条）** 的字段——`rec`（ItemStructure 0xa8）的这些偏移是别的含义（+0x34=IntSize、+0x08=nSing、+0x18=截断 λ1）；TransData 的 +0x30=Z_s 块起始号、+0x34=Ψ_s 块起始号、+0x08=nFront、+0x18=保留模态起始行号（见 12.2 表）：
   - `G_s += Z_s·X_s`：`blac_dgemm('N','N', m=ndofs 块, n=nGlobalModes 块, k=nmodes_s 块, α=+1.0, A=phi BM（*(Light+0xb0)）的 rec+0x30 块段, lda=m, B=admRedPhi（this+0x60）的 this+0x68[s] 块段, ldb=k, β=+1.0, C=work, ldc=ndofs)`。A=该子结构保留局部模态 $Z_s$，B=约化特征向量中属于 s 的行段 $X_s$（`CreateReducedEigenModesBlockManager` 0x18005f550 由 `EigenSolutionData::GetEigenvectorData` 按 **TransData+0x18**（保留模态起始行号）、**TransData+0x04**（nModes）切块拷入，计时 (CS)；P2.10 原写 rec+0x18/rec+0x04，但 rec 的 +0x18 是截断 λ1（double）、+0x04 是求解标志字节，模态起始号/模态数在 TransData 侧——按 P2.3c §1 Q1-b 字段表更正）（P2.10 §1.4）。
   - `G_s -= Ψ_s·Stack_in`：`MultiplyBmPsiByBmModeStack`（0x180064bb0）`blac_dgemm('N','N', m=ndofs 块, n=nGlobalModes 块, k=nFront(rec+0x08) 块, α=−1.0, A=Ψ 块(*(Light+0xa8), rec+0x34 块段, lda=m), B=admModesStack 块(stackOffsets[s]+…), ldb=k, β=+1.0, C=work)`。汇编：`MOVSD XMM6,[0x180162800]`=+1.0（字节 `000000000000f03f`）、`XMM7,[0x180162e30]`=−1.0（`000000000000f0bf`）、两次 `MOV byte 0x4e`（'N'）@0x180064db0/db8。**代码里取负号是因为 psi BM 内存储为正号 $\tilde K_{ss}^{-1}\tilde K_{se}$**——**存储符号已结（P2.5d §1 Q1，[RE+ASM]）**：psi = $+\tilde K_{ss}^{-1}\tilde K_{se} = -\Psi_{cms}$，无整体负号、无转置；负号在每个消费点的 α=−1（恢复、m_updext、m_stackext、m_bwdupdonly）；aams 的 `psi *= -1`（gauss_module.cpp:376）与该存储约定相反。
   - **无缩放**：整个恢复路径只有 memset、α/β=±1 的 dgemm 和纯拷贝（P2.10 §1.6）。
5. [RE] **stack 的下推规则**：`PushCurrentStackToChildrenStack`（0x180066fb0）按 `CreateMapChildrenFrontToCurrentSubstr`（0x18005ee40，由 `pme_SymbolicFactor`+0x38/0x40/0x48/0x50 求孩子 front dof 在父局部编号，1-based）把 work 的对应**行**（全部 nGlobalModes 列）纯 gather 拷贝进每个孩子的 admModesStack 块，无 BLAS。即孩子 $s$ 的 Stack$_{in}$ = 父的 $G$ 中孩子 front dof 对应的行（P2.10 §1.4）。
6. [RE] **叶子回代**：叶（无孩子的超节点）在 top-down 次序中最后处理，其公式与一般子结构相同：$G_{\text{leaf}} = Z_{\text{leaf}}X_{\text{leaf}} - \Psi_{\text{leaf}}\cdot\text{Stack}_{in}$，其中 Stack$_{in}$ 由其父在父处理完成时推送（结论 5）。根无父、无人向其写 stack 块，Stack$_{in}$ 为零（依据"孩子 stack 仅由父写入 + work memset 0"的机制反推 [INF]，P2.10 §1.3–1.4 未显式写根 stack 的初始化）。
7. [RE] **次序对应 yin2013 (22)**：即 $V=U\widetilde V$ 的逐层 top-down 递归（$\widetilde V=Z X_c$ 已含在第一乘），**不**显式组装 $T=UZ$；显式组装属于 ExpTrans 路径（`pme_FormFullTransformationMatrix` 0x1800a3c80 + `RecoverFullEigenModesUsingTrans` 0x18009fe20），为死代码（P2.10 §1.5；裁决 §4#6）。
8. [RE][实测][INF] **质量归一化不在恢复阶段做**：恢复无任何缩放/正交化调用；$\varphi^\top M\varphi=1$ 由缩聚阶段（局部模态 $\sqrt{1/\theta}$ 缩放 + 约化特征向量 $M_c$-正交）经 $G=T X_c$ 线性映射自动保持 [INF 数学]，实测 `.dat` GENERALIZED MASS 全 1.0000 [实测]（P2.10 §1.6）。
9. [RE] **多线程调度不是静态 LPT**：主线程 tid=0；tid=1..nThreads−1 各起 `SMAEqsPmeFullRecoveryTask`（0x180028de0）→ `Run` 调 `ComputeEigenModesAndRhsSolnOfSubstr`（0x18005a500）循环，末尾 `thr_Barrier`（this+0x98）汇合；调度是动态双就绪队列；孩子入队顺序按 Init 里算好的**子树 front-dof 总和**（mgr+0x10[i] = $\sum_{\text{subtree}}$ TransData+0x08 = nFront；P2.10 原写 rec+0x08，按 P2.3c 的 rec 字段表更正指称）排序，首孩子进队列 A、其余进 B（`sortInt2`+`SortBasedOnScores` 0x180077b00）。`SMAEqsPmeSmpTaskScheduler` 不在该调用链上（P2.0a 的"LPT 分配器"说法对默认恢复路径不成立）（P2.10 §1.7）。
10. [RE] **Rhs/荷载向量恢复与模态投影是两件事**：当 `*(Light+0x1c0)`（缩聚 rhs BM）非 0 且 `SP+0x58`（num load vectors，样例 6）非 0 时，`ComputeEigenModesAndRhsSolnOfSubstr` 对 rhs 向量做同样的 $Z X_{\text{rhs}} - \Psi\cdot$stack（打印 `***** BACKWARD PASS FOR SOLUTION RHS *****`）；MODAL PROJECTION 则在恢复完成后把全局荷载/阻尼算子投影到模态（P2.10 §1.8）。
11. [RE] **模态置换在 StaCore 侧**（`std_pamsDriver` 0x183999e70，"PermuteGlobalModes" 段）：`*- FULL RECOVERY-START` 后分两支——(a) 若模型有**依赖 dof（约束/MPC）**：对静/动/特征模态分别调 `std_PamsOperatorManager::RecoverDependentDofs(opMgr, eigenPair, 1/2/0, perm, file)`（依赖 dof 回代）；(b) 否则打印 `-- Full Recovery Without Constraints:Permutation Only`，只做：`perm[i] = permTable[perm[i]]`（置换复合，0x18399e2xx）+ `pme_PermuteVectors(perm, EigenPairData+0x30/0x40/0x50, file)`（依次重排 **EIGENMODES/STATICMODES/DYNAMICMODES**）。即纯频率提取（无约束）时，StaCore 侧对恢复好的全局模态**只做坐标置换回排**，不再有任何回代运算。有约束时的对应打印为 `- SELECTIVE RECOVERY-START` / `-- Selective Recovery without Dependent Dofs`（P2.10 §1.15）。
12. [RE] **恢复阶段不接触 shift**：特征值直接从 EigenSolutionData 读取（Phase 4 已做 `ShiftEigenvalues(−β)`，$(K+\beta M)$ 与 $K$ 特征向量相同），模态数值不受影响。`ABA_PAMS_EXPORT_SOLVERMODES` 在 RecoverEigenModes 末尾把结果导出 `%s_solModes`；`ABA_PAMS_EXPORT_TRANSDATA`（ExpTrans 死代码路径内）调 `pme_WriteSparseTransDataToFile`（P2.10 §1.14）。
13. [RE] **`pme_PrintNamedEigenvalues(FILE*, int, double*, const char* name)`**：按 name 打印命名特征值表。调用点：① `pme_AmsRedEigSolPhase::Execute` 末尾，在 `ShiftEigenvalues(−β)` 之后以 "Global" 打印全局特征值表（0 模态时改打 `***WARNING: The number of modes found = 0`）（P2_8 `execute.c:119–125`，0x1800a7390）；② 缩聚求解器内部 "Residual"（残差模态，前面有 `RESMOD: Filtered Residual Eigenvalues %5d | %15.8e` 逐行打印）与 "Dynamic"（动态模态，`DYNMOD: Number of dynamic modes = %d`）（pme_core_pseudocode.txt:94479/94528/94659/98551/98741）[RE]。特征值到达恢复阶段与 StaCore 时已在 $\lambda$ 域（ω−β）。
14. [RE] **dead code 清单（恢复侧）**：`pme_AmsRecovery::RecoverEigenModes`（0x18009fd60，唯一读 `ABA_PAMS_RECOVERWITHFULLTRANS` 的地方）与 `pme_SmpAmsRecovery::RecoverEigenModes`（0x180113410）在 PmeCore 内**均无调用者**（procedure_callers 空）；`RecoverFullEigenModesWithExpTrans`（0x1800a0540）的唯一调用者就是 0x18009fd60。即 2020 SMP 恢复只有 full-stack/selective 两分支，该环境变量在此不生效。ImpTrans 路径（0x1800a0820）为自叶向根逐子结构 `ComputeTransCouplingij`→`ComputeTij`（dgemm α=−1,β=+1，$T_{ij}=-\Psi_i\times$孩子数据条带）+ `MultiplyBmTransByBmPhiA` + `pme_DeleteSubstrPsiBlocks` + `SetUsedSizeTransForParentSubstrs`（P2.10 §1.12；裁决 §4#6：A3 关于 RECOVERWITHFULLTRANS 的表述作废）。
15. [RE] **$T_{ij}$ 的准确归属**：`ComputeTij`（0x18005b690）的调用者是 0x18005b570（ComputeStaticModesCoupling）、0x18005ba60（ComputeTransCouplingData）、0x18005bd20（ComputeTransDataAndStaticModesOfSubstr）——即**缩聚阶段**的 TransData 构建；恢复阶段调用它的只有无调用者的 ImpTrans 死代码分支。旧文档 §2.8"恢复阶段 ComputeTij/ComputeTransCouplingij 沿树计算 T 矩阵"表述错误（裁决 §4#6）（P2.10 §1.13）。
16. [RE] **模态投影（MODAL PROJECTION）门控与三块输出**：门控 = `SP[0]!=0 || SP[1]!=0 || *(int*)(SP+0x54)!=*(int*)(SP+0x4c)`（SP 字节 0/1=粘性/结构阻尼存在标志）。`ComputeModalOperators` 做三块：M2 粘性（`%s_admModalViscDamp`，nModes×nModes；env `ABA_PAMS_OLD_MODALPROJECTION` 选旧实现 `SmpComputeModalDampingMatrix`，否则 `HybridComputeModalDampingMatrix`）、M1 结构（`%s_admModalStrDamp`）、M3 荷载（`%s_admModalLoads`，nModes×nLoads；`SMAEqsPmeRhsModalPrjTask` 多线程 + `RhsModalProjectionTask`）。纯频率提取中它把已恢复的全局荷载向量/阻尼算子投影到模态（$\Phi^\top C\Phi$、$\Phi^\top F$），供同分析后续模态动力步使用；不影响特征对，复刻时可省略或后置 [INF]（P2.10 §1.16）。
17. [RE] **CreateSubstrTransData 13 列表**（`SetupSubstructureTransData` 0x180068870，ctor 内打印，需 `ABA_PAMS_VERBOSE`≥1；打印块要求 `<3`）：`ssID | nDof | nModes | nFront | nChild | parent | height | fChild | isViscD | isStrD | isMarked | nMarked | nRhs`；列名常量字节 [ASM]：`ssID`@0x180169460、`nDof`@0x180169458、`nRhs`@0x180169400（P2.10 §1.9）。
18. [RE] **BDM 1024/32 与内存行**：最终 `%s_admGModes`（SMAEqsPmeBlockedDenseMatrix，dims = nGlobalDofs×nGlobalModes）的行块 0x400/列块 0x20 是硬编码常量；工作 BlockManager（admPhiG/admModesStack/admRedPhi）块大小 = `this+0x38`（ctor 形参 16 = `*(Light+4)`，样例 144，即表头 `block size for block managers`）。`Psi data size` = $\sum$ rec(+0x08)·rec(+0x00)·8 B；`Global Eigenmodes data size` = nDofs·nModes·8 B（P2.10 §1.11）。

### 12.2 数据结构与字段

**pme_SubstructureTransData 记录**（数组在 recovery this+0x50，步长 0x90=144B，`SetupSubstructureTransData` 写入）（P2.10 §3）：

| 偏移 | 含义 |
|---|---|
| +0x00 / +0x04 / +0x08 | nDofs（本子结构 dof 数）／nModes（保留局部模态数）／nFront（front/interface dof 数，Ψ 的列数） |
| +0x0c / +0x10 | 运行计数 |
| +0x14 | 子结构起始 dof 号（全局重排坐标；ImpTrans/UsingTrans 按 [rec+0x14, +ndofs) 写全局模态行段；来源 ItemStruct+0x54） |
| +0x18 | 保留模态在缩聚特征矩阵中的起始行号（按 +0x04 前缀和） |
| +0x1c / +0x20 / +0x24 / +0x28 | parent id（根=nSubstr，表列 parent；**非末位根显示 nItems−1，属多根表格伪影**，P2.3c §1 Q1-b）／height（沿 parent 链深度）／nChild（interface 孩子）／**子树首 SN（= rec+0x70[0]，"孩子先、自身后"局部后序的首项；P2.10 原标"fChild 首孩子 id"更正，P2.3c §4.2）** |
| +0x2c | nRhs |
| +0x30 / +0x34 | Z_s 块起始号（phi BM 内）／Ψ_s 块起始号（psi BM 内） |
| +0x38 | ItemOffsets+0x48 |
| +0x40 | 孩子块偏移数组指针 |
| +0x48 / +0x50 / +0x58 / +0x60 | 树 parent（trans 序）／interface 孩子 id 数组指针／树孩子计数／数组（Init 用） |
| +0x68 / +0x6c / +0x70 | nMarked／marked 起始／marked 局部 dof 数组 |
| +0x78 / +0x79 / +0x84 | 字节标志：**+0x79 = isStrD、+0x84 = isViscD**（以 verbose 13 列打印顺序为准；P2.10 原写 +0x78=isStrD、+0x79=isViscD，写反，P2.3c §4.2 更正；+0x78 与 isMarked 的精确落点未逐一复核 [未知]） |

**SMAEqsPmeSmpAmsRecovery 对象**（ctor 0x1800588e0，大小 0x1c8，节选）（P2.10 §3）：+0x00 comm｜+0x08/+0x0c 线程数（SP+0x6c；+0x0c 计入 GPU）｜+0x10 SP｜+0x28 nSubstr｜+0x2c nSubstrModes（Heavy+0xb0）｜+0x30 nGlobalDofs｜+0x34 nGlobalModes（EigSol+0x408）｜+0x38 块大小（Light+4）｜+0x3c nRetainedDofs（SP+0xa4）｜+0x40 (byte) selective=(SP+0x50!=0)｜+0x48 pme_SymbolicFactor｜+0x50 TransData 数组｜+0x58 EigenSolutionData（Heavy+0xc0）｜+0x60 admRedPhi BM｜+0x68 redPhi 每子结构块偏移数组｜+0x90 numLoadVectors（SP+0x58）｜+0x98 thr_Barrier｜+0x158 selective 管理器｜+0x160 full 管理器｜+0x1a8 verbose（ABA_PAMS_VERBOSE）｜+0x1b0 FILE｜+0x1b8 pme_Phase5Timer｜+0x1c0 SMAEqsPmeMemoryMap（ABA_PAMS_MEMORY_MAP）。

**BlockManager 实参（Execute 时）**（P2.10 §3）：Ψ BM = `*(Light+0xa8)`、phi BM = `*(Light+0xb0)`、缩聚 rhs BM = `*(Light+0x1c0)`（背景文档把这三处写作 Heavy+0xa8/+0xb0，实为 `*(Heavy+8)`=AmsDataLight 的字段；Heavy+0xb0 的整数读值是 nSubstrModes，不是同一字段）；EigenPairData = Heavy+0xc8；EigSol：+0x404 缩聚行数、+0x408 全局模态数、+0x418 特征值数组、+0x420 稠密特征向量。

**FullRecoveryManager**（0x98B）（P2.10 §3）：+0x00 TransData｜+0x08 nThreads｜+0x0c nSubstr｜+0x10 子树 front-dof 总和数组｜+0x28/+0x30/+0x60/+0x78 每线程 current/current 副本/队列 A 读指针/队列 B 读指针｜+0x38 numRoots｜+0x40 根列表｜+0x48/+0x58/+0x70 根发放/队列 A 填充/队列 B 填充原子计数｜+0x50/+0x68 队列 A/B 槽（初 −1）｜+0x80/+0x88 每子结构 pop/完成计数器（初 1）。

**Phase5 计时标签**（`pme_Phase5Timer::ReportTimes` 0x180101580，标签数组逐项 strncpy 解出）（P2.10 §1.10）：(CS)=CreateReducedEigenModesBlockManager 拷贝 $X_c$；(M1)/(M2)=结构/粘性阻尼投影；(M3)=RhsModalProjectionTask 荷载投影；(R1)=Form Trans Data（ExpTrans 路径）；(R2)=两处 dgemm；(R3)=PushCurrentStackToChildrenStack；(R4)=pme_WriteFlatDataToColMajorBlockManager；(R5)=MoveDBMDataToBDM（打印 `***NOTE: Moving Eigen Modes to BDM`）；(R6)=删 Ψ 块+stack 块；(R7)=删 Trans；(R8)=Compute Static Modes；(R9)=Compute Rhs Solution。

### 12.3 算法重建（伪代码）

```text
Execute:                                   # 0x1800a6ef0
  R = new SMAEqsPmeSmpAmsRecovery(nSubstr=Heavy+0x58, nGDOF=SP+0x50|Light+8,
        nGModes=EigSol+0x408, nSubModes=Heavy+0xb0, ..., selective=SP+0x50, ...)
    # ctor: 打印 Recovery Phase 表头；SetupSubstructureTransData（13 列表）
    #        CreateReducedEigenModesBlockManager: admRedPhi[块=144]
    #          GetEigenvectorData(EigSol, 行=rec+0x18..+nmodes, 列=全部) -> X_s   (CS)
    #        full ? new FullRecoveryManager(nThreads,nSubstr,TransData)
    #             : new pme_SmpRecoveryManager(...)
  EigenPair.SetEigenValues(nGModes, EigSol+0x418)
  R.RecoverEigenModes(ΨBM, phiBM, rhsBM, EigenPair)
  if (SP[0]|SP[1]|SP+0x54!=SP+0x4c) R.ComputeModalOperators(...)   # MODAL PROJECTION
  delete R   # dtor -> Phase5Timer::ReportTimes

SmpRecoverFullEigenModesUsingStack(ΨBM,phiBM,rhsBM,EP):   # 0x18006c520
  print " ***** FULL RECOVERY OF EIGENMODES USING STACK APPROACH ***** "
  maxDofs=max rec+0x00; maxModes=max rec+0x04
  admGModes = BDM("%s_admGModes", nGDOF×nGModes, 行块1024, 列块32)
  admPhiG       = BM(rows_s=rec+0x00, 块=144)      # CreateGlobalModesBlockManager
  admModesStack = BM(rows_s=rec+0x08, 块=144)      # CreateModesStackBlockManager
  if rhsBM && nLoads: admRhsSoln/admRhsStack 同构   # "BACKWARD PASS FOR SOLUTION RHS"
  for tid=1..nThreads-1: RunTask(FullRecoveryTask(tid,...))    # 工作线程
  tid=0:
    while NextSubstr(mgr,0)->s:                                # 就绪队列
      ComputeEigenModesAndRhsSolnOfSubstr(s,...); mgr.Decrement(0,s)
  Barrier(nThreads)
  print "* Elapsed time for full recovery thread task"
  MoveDBMDataToBDM(admPhiG -> admGModes); EP.SetEigenModes(admGModes)   # (R5)

ComputeEigenModesAndRhsSolnOfSubstr(s,...):                # 0x18005a500
  n=rec+0x00; nm=rec+0x04; nf=rec+0x08; psiBlk=rec+0x34; phiBlk=rec+0x30
  W = zeros(n × nGModes)
  # (R2) 两乘：
  W += dgemm_NN(A=phiBM[phiBlk−off_s+j …](n×nm), B=admRedPhi[off_s+j…](nm×nGModes))   # Z_s·X_s
  W -= dgemm_NN(A=ΨBM[psiBlk+…](n×nf),  B=admModesStack[stk_s+j…](nf×nGModes))        # Ψ_s·Stack
  # rhs 同构（若有）；(R6) 删 Ψ 块 / stack 块
  map = CreateMapChildrenFrontToCurrentSubstr(s)          # 孩子 front dof → 父局部行号(1-based)
  for c in TransData+0x50[]（interface 孩子 id 数组指针）: admModesStack[stk_c] = W[map_c 行, :]   # (R3) 纯拷贝
  # 注：P2.10 原写 rec+0x50[]——rec 的 +0x50 是"front∩父列区间权Σ"（P2.3c），孩子 id 数组在 TransData+0x50（= rec+0x68 指针）
  pme_WriteFlatDataToColMajorBlockManager(W -> admPhiG[blockofs_s])  # (R4)

FullRecoveryManager:                       # top-down
  Init: roots = {s: parent(s)==nSubstr}; cnt_pop[s]=1; cnt_done[s]=1(非根); 队列=-1
  NextSubstr: ①根按序发放 ②队列A(首孩子, 按子树frontDof和排序) ③队列B(其余孩子)
  Decrement(s): for c in children(s): if --cnt_done[c] 售罄 -> 入队A/B

# StaCore 收尾（std_pamsDriver 0x183999e70，PermuteGlobalModes 段）
if 有依赖 dof: RecoverDependentDofs(opMgr, eigenPair, 1/2/0, perm, file)   # 静/动/特征
else: print "-- Full Recovery Without Constraints:Permutation Only"
      perm[i]=permTable[perm[i]]; pme_PermuteVectors(perm, EP+0x30/0x40/0x50)  # EIGEN/STATIC/DYNAMIC MODES
```
（伪代码逐行转写自 P2.10 §4，地址与打印串原样保留。）

### 12.4 实现要点

1. 恢复就是三步/子结构：两个 $\alpha=\pm1$ 的 dgemm + 一次行 gather；**不要**加任何缩放、正交化或 $T=UZ$ 的显式组装（裁决 §4#6；P2.10 §1.4–1.6）。
2. 处理次序 = 自根向叶；必须等**直接父**完成才能处理孩子（stack 依赖）；调度用"原子完成计数 + 双就绪队列"，队列优先级按子树 front-dof 总和（P2.10 §1.3/1.7）。
3. 特征向量按 `rec+0x18`（模态起始号）/`rec+0x04`（模态数）从稠密特征向量切块拷入 admRedPhi，计时 (CS)；$\Psi$ 块用完即删（(R6)）是 PAMS 的内存策略（P2.10 §1.1/1.4）。
4. 最终模态写入行块 1024/列块 32 的 BDM，再交给 EigenPairData；特征值不做任何变换（P2.10 §1.11–1.12）。
5. 模态置换回排在 StaCore 驱动层做（Permutation Only / RecoverDependentDofs），不在 PmeCore 恢复任务里（P2.10 §1.15）。
6. 与 aams/src/ams/pams_driver.cpp [9] Recovery 对照（P2.10 §5）：
   - 一致：top-down 逐层回代；$z_i=\phi_i X_i \pm \sum\Psi\cdot z$；M 归一由缩聚阶段恒等式自动保持；恢复后反排列。
   - 差异 1（符号）：PAMS `G_s -= Ψ_s·stack`；aams `zi += psi·zn[a]`——**符号差异已结（P2.5d）**：Abaqus psi BM 存 $+\tilde K_{ss}^{-1}\tilde K_{se}$（= $-\Psi_{cms}$），负号在每个消费点的 α=−1；aams 的 `psi *= -1`（gauss_module.cpp:376）与之相反（存 $-\Psi_{cms}$），两者各自内部自洽，若沿用 aams 的 psi 定义则所有读取点统一差一个 −1 [RE vs 源码]。
   - 差异 2（结构）：PAMS 每子结构只与**直接父**通过 front dof 交互（stack 推送）；aams 遍历全部 ancestors。
   - 差异 3（调度）：PAMS 动态就绪队列；aams 按 depth 分层 parallelFor。
   - aams 缺失：Rhs 同构恢复、MODAL PROJECTION（M1/M2/M3）、selective/marked 恢复、ψ 块用后即删。

### 12.5 与其他章的接口

- **输入**：第 11 章缩聚特征求解产出 EigSol+0x404/+0x408/+0x418/+0x420 与 EigenPairData（Heavy+0xc8）；第 7/8 章产出 Ψ BM（`*(Light+0xa8)`，块段号 rec+0x34）与 phi BM（`*(Light+0xb0)`，块段号 rec+0x30）；第 6 章建树产出 rec 数组与 `pme_SymbolicFactor`+0x38/0x40/0x48/0x50 的 front dof 编号（孩子→父局部行号映射）；第 10 章 Sturm/截断决定的 rec+0x04/0x08/0x18。
- **输出**：EigenPairData 内全局模态（重排坐标序）；StaCore 收尾后回到原坐标（Permutation Only）。
- **错误通道**：恢复阶段无奇异处理、不触碰 `pme_AmsReductionExceptions`（P2.11 §1.15）；`RecoveryErrors` 导出但调用点未定位（第 16 章 P2.11-[未知]②）。

### 12.6 未解决问题

1. **已结（P2.5d §1 Q1，[RE+ASM]）psi BM 存储符号**：psi(S+0xa8) = **+$\tilde K_{ss}^{-1}\tilde K_{se}$（= $-\Psi_{cms}$），无整体负号、无转置**。曾经两说（P2.10 §1.4 存储为正号、恢复取负；P2.5b §5.4 拟合 psi=−K̃_ss⁻¹K̃_si），P2.5d 以三条独立证据链裁决闭合：① BwdPassLeftHandSide 的右端是 `memcpy(psi 块, externalK)` 而 externalK = +Z_iᵀ；② 块间回代 `Ψ_i −= L̃[j,i]ᵀΨ_j`（α=−1，A=因子块）；③ SolCore `trianglebackward` 就地解 L̃_iiᵀX=X（全减号、不读 D）。K 侧 Schur、M 侧 CMS 闭合、恢复式 (22) 三条路交叉验证一致。本章公式继续按写作约定 §3 的数学约定（$\Psi=-\widetilde K^{-1}\widetilde K$）书写，BM 内存储即其相反数。
2. P2.10-[未知]② selective 恢复的 marked-dof 变换组装（`SmpFormMarkedTransData`/`SmpRecoverSelectiveEigenModesUsingTrans` 0x18006d4c0）。
3. P2.10-[未知]③ `HybridComputeModalDampingMatrix` 与旧 `SmpComputeModalDampingMatrix` 的 BLAS 级差异（M1/M2 投影 $\Phi^\top C\Phi$ 的分块方式）。
4. P2.10-[未知]④ pme_AmsRecovery 族无调用者是否有 vtable 间接调用兜底（建议 `xrefs 0x18009fd60` 查数据引用）。
5. **已结（P2.3c §1 Q1-b，[ASM]）**：`rec+0x38` = ExtSize（该超节点全部 front 界面 dof 的权之和，根为 0）、ItemStruct+0x54 = 全局 dof 基址（Σ_{j<i} IntSize）、+0x3c = rhs 总列数；TransData+0x14 的来源即 rec+0x54（起始 dof 号）。`CreateSubstrTransData` 构建侧已由 P2.3c 的 `SetupSubstructureTransData`（0x180068870，d_tsd.c）落实。
6. 已按裁决更正的原说法：旧文档 §2.8"恢复阶段算 $T_{ij}$"作废（裁决 §4#6，本章结论 15）；P2_0a"SMAEqsPmeSmpTaskScheduler 是 Recovery 的 LPT 分配器"对默认恢复路径不成立（P2.10 §5）；背景文档"psi/phi BM 在 Heavy+0xa8/+0xb0"更正为 `*(Heavy+8)`（AmsDataLight）的 +0xa8/+0xb0（P2.10 §5）。

---

## 第 13 章 奇异性与病态处理

本章覆盖范围：从 StaCore 组装、PmeCore K 分解、Sturm、子结构特征问题、缩聚特征求解到恢复收尾的全部奇异/病态机制；`PerturbDiagonal`/`EliminateAcousRBConstant` 的真实归属；异常对象与报错路径；固定 dof 1e36 补丁链。前置：第 3 章（全局移位）、第 4 章（约束）、第 7 章（K 分解）、第 9–10 章（局部特征/Sturm）、第 11 章（缩聚求解器）。

### 13.1 本章结论

1. [RE] **K 奇异（刚体模态）路径 = 三层并存的全局机制，不是单一机制**（P2.11 §1.13）：
   - **层 1 GLOBALSHIFT**：β 默认 2.0，`pme_SMPAmsEigenSolver` 构造函数（0x18010c090）内 β≠0 时 `K->ScaledAdd(M, β)`（虚表 +0xc8，0x18013ff30）就地 $K\leftarrow K+\beta M$；此后所有"K"都是 $\widetilde K$，全部截断阈值在 ω 域；`Execute` 末尾 `ShiftEigenvalues(−β)`（裁决 §4#5；P2_1b §1.1/1.3/1.6）。**更正**：P2.11 §6 第 6 条"GLOBALSHIFT(2.0) 注入分解的具体任务点未逐点追踪"以 P2_1b 为准——注入点已定位为构造函数的 ScaledAdd，本条关闭（写作约定 §4 第 5 条）。
   - **层 2 零枢轴清零 + Sturm 局部 σ**：`pme_selim`（0x18015ac90）枢轴 |D|≤1e-36 → D=Dinv=0 并清零该行（P2.5a §1.1，P2_5c 同体系）；SturmCheckTask 检出奇异物且 Light+2（=SP+0x60==0）时 `FindGoodShiftValue` 求 $\sigma=\sum(K_{ii}/M_{ii})/N$ 写 rec+0x28，k_sh_factor 随后分解 $K+\sigma M$（P2.9 §1.9/§1.17；P2.7 §1.21–22）。
   - **层 3 缩聚稠密求解器移位重试**：`SmpGeneralizedEigenSolve`（0x18011dea0）dpotrf 失败 → σ×`ABA_PAMS_DENSEEIGENSOLVER_SHIFTFACTOR`（float，默认 10.0f）重试，奇点 >30 → 返回码 4 → `***ERROR`（P2.8 §1.24）。
   - 层次分工：GLOBALSHIFT 管"正常全程"；FindGoodShiftValue 管"Sturm 发现奇异物之后该子树"；缩聚移位重试是最后一道（P2.11 §1.13）。
2. [RE] **`PerturbDiagonal` 真实存在，但只在 StaCore（子结构生成路径），不在 AMS 主约化路径**：`SMAStaSubGenerator::PerturbDiagonal`（0x183826830；PmeCore 搜 "Perturb"/"RBConstant"/"Acous" 均无命中）。唯一调用者 = `SMAStaSubGenerator::StaticSubGenDriver`（0x183826c30），在 `AssembleOperator`（组装 K）之后、`std_SubGenSolver::StaticCondensation` 之前调用，门控 `sub_genDataManager`（全局单例）+0x2c==1（SubGeneratorType；同标志也门控 EliminateAcousRBConstant）（P2.11 §1.1–1.2）。
3. [RE][ASM] **PerturbDiagonal 公式**（旧文档公式确认，目标 dof 修正）：$\text{diag}[\text{type10 dof}] \mathrel{+}= \max(\max_i 1/|K_{ii}|\ \text{over type8 对角},\ \text{初值}-1.0)\times \max|K_{ij}|\times 10^{-10}$，其中 $\max|K_{ij}|$ 取**同一节点上 type8↔type10 两类 dof 之间的耦合项绝对值最大**（两条序 (8,10)/(10,8)；对角项不可能同时是 8 和 10，故恒为耦合项）。1e-10 [ASM]（0x183826b5f `MULSD XMM10,[0x183a280c0]`，字节 `bbbdd7d9df7cdb3d`；初值常量 0x1839ffb58=−1.0、0x1839fe0c8=1.0）。矩阵对角经 vtable+0x58 取出，元素经 vtable+0x38/+0x40 或直读 `sol_SolverSparseData+0x430/0x438`（+0x408=n、+0x41c=块宽、+0x440=块行计数、+0x448=块基址表）。dof 类型码 8/10 的物理含义（Abaqus dof 8=POR 是否对应 type8）[未知]（P2.11 §1.3/§5.1）。
4. [RE] **`EliminateAcousRBConstant` 不在 PmeCore/StaCore**：位于 **ABQSMASUBCORESUBCOMP.DLL**（`sub_Utilities::EliminateAcousRBConstant`，导入 thunk 0x1839c7468）。StaCore 内 4 个调用点：StaticSubGenDriver 2 处（静态模态矩阵 BackwardPass 后、SLoadModes BackwardPass 后，第二处附加 `*(sub_genDataManager+0x34)>0`）+ `std_StaticProjector::ComputeStaticModes`（0x18392f040）2 处。数值做法在该 DLL 内 [未知]（P2.11 §1.4/§5.2）。
5. [RE][ASM] **ProcessConstraints 的声学奇异移位（AMS 主路径上 .ams 里可见的那个）**：`std_PamsOperatorManager::ProcessConstraints`（0x183918810，唯一调用者=std_pamsDriver）在声学分支为真时对组装后的 K 施加移位，默认 **1e-6**（[ASM] 字节 `8dedb5a0f7c6b03e`=1e-6），`ABA_PAMS_SINGULARACOUSTICMODESSHIFT` 覆盖，打印 `" Shift value for singular acoustic modes = %e\n"` 与 `" Number of Nonzeros in orignal K after shifting = %u\n"` 到 .ams（P2.11 §1.5）。
6. [RE] **逐枢轴异常体系 `pme_AmsReductionExceptions`**：对象在 `pme_AmsDataHeavy` ctor（0x180097f10，构造点 0x1800981e0）内构造，各任务经 `Exceptions(...)` 取用。`VerifyExceptions(Dorig,D,eqn,cnt,tid)` 逐枢轴：`Dorig==0`→AddZeroPivot；`|D/Dorig|≤tol`→AddWarning；`D<0`→AddError。tol=`this+0x0`，`SetTolerances(bool)`：默认 1e-9、bool=true 时 1e-8，`ABA_PAMS_SING_TOL` atof 覆盖（立即数 0x3e112e0be826d695 / 0x3e45798ee2308c3a）。布局：error 计数+0x8/容量+0x10/数组+0x40；warning +0x18/+0x20/+0x48；zero-pivot +0x28/+0x30/+0x50；每 tid 槽 16 字节 {int eqn, double 比值}，容量 50 起步、不足 +50 扩容。`AddNegativePivotError`（0x1800a8200）=AddError(eqn,−1.0,tid)（P2.11 §1.6–1.7；P2.5a §1.8）。
7. [RE] **异常的消费者**：VerifyExceptions 调用者全部是 K 团/KMSh 分解任务（KFactorTask::PerformTask 0x1800340d0、PerformEnhancedTask 0x180034b70、0x1800355d0/0x1800364b0/0x1800379e0/0x1800386b0、pme_FwdCliqueKMSh 0x1800ec170）。回流 StaCore：`std_pamsDriver` 在 `pme_SMPAmsEigenSolver::Solve` 后调 `ReductionExceptions`（0x18010c430）取对象 → `std_AmsPrintExceptions`（0x1838aac40，按 SMAFsmSystemDofDefinition 映射节点打印）（P2.11 §1.9、§2 表）。
8. [RE] **相位级失败 = 不只写 .ams，会变成 `***ERROR`**：`pme_AmsErrorHandler`（ctor 0x18009b380）的 `ReducedSolveErrors`/`ReductionErrors`/`RecoveryErrors` 输出 `fprintf(file,"\n ***ERROR: %s\n\n\n")` **并** `cfi_WriteMessage()`（进 .msg/.log）。实证调用点：`pme_AmsRedEigSolPhase::Execute`（0x1800a7390）在 `pme_SmpReducedEigenSolver::Solve` 返回码≠0 时构造 handler→`ReducedSolveErrors(code)`→错误码写 Heavy+0x108；code=4 即缩聚分解奇点>30。错误文本：ReductionErrors(1)="...DURING SOLVING A SUBSTRUCTURE EIGENPROBLEM."、(2)="DURING FACTORIZATION. PLEASE RUN LANCZOS EIGENSOLVER..."；ReducedSolveErrors(1..5,−1,−2,−3,10)（4=DURING FACTORIZATION…LOOK FOR ANY ERROR/WARNING MESSAGES BELOW；10=>16GB/37000 模态）；RecoveryErrors(1)="DURING EIGENMODE RECOVERY."、(2)="DURING MODAL PROJECTION OF REDUCED AUXILIARY MATRICES."（P2.11 §1.8/§4）。
9. [RE] **Sturm 侧奇异是纯诊断 + 局部移位，失败无后果**：CheckSingularity（1e-36/2.22e-10）→ SetupSingularDofs（rec+0x8=nsing、rec+0x10=奇异局部 dof 数组，CAMPool 0x1f）；Light+2 使能时 FindGoodShiftValue σ 写 rec+0x28 → k_sh_factor 分解 K+σ·M → sygst/trsm 改用 S+0x48 因子；`***Sturm Check: Supernode %d has %d singularity warning(s) during factorization of K.` 仅打印（0x18016ab90）。失败=纯诊断：无重算、无 shift 重选（除 Light+2 奇异分支）、无异常/中断（两个 Sturm 任务不触碰 pme_AmsReductionExceptions）（P2.9 §1.8–1.11；裁决 §4#9；P2.11 §1.10）。**`CheckFactorK`（0x18007abb0）不重分解 K**，只读 k_factor 已产出的 S+0x38 因子各对角块 D_K，以装配 K 对角为尺度重数：|D_K/K_ii|≤1e-9 → 奇异计数、D_K<0 → 负枢轴计数，结果只喂打印（裁决 §4#2；P2.9 §1.8；P2.7 §1.22 的"重分解纯 K"作废）。
10. [RE] **子结构特征问题的 1e36 补丁链**（P2.7 §1.8/1.12/1.24 复核；P2.11 §1.11）：SPC_TrivialEqns（$A_{ii}==0\wedge B_{ii}==0$ → $B_{ii}=10^{36}, A_{ii}=1.0$，在 sygst 对角块上）；Light+2 时 SPC_SingularDofs（奇异物局部 dof 处 B 对角=1e36；触发标志 Light+2=(SP+0x60 shift==0)）；trsm 前 FlattenL 对奇异局部 dof $L_{ii}=10^{36}$；`blac_dpotrf` info≠0 → `AddNegativePivotError(rec+0x54+info, tid)`（rec+0x54=item 全局 dof 基址）；ZeroShift 路径重试 = FindGoodShiftValue 选 σ + daxpy($A{:=}K+\sigma M$) + 对角 1e36 补丁后再 dpotrf。**SPC 方程始终保留**：no-LM 模型 SPC dof EQ=V、大数对角留在算子内由上述机制消化（P2.4 结论）。
11. [RE] **病态（非奇异）处理在缩聚求解器**：`pme_SmpReducedEigenSolver` ctor 的 ILLCONDITIONEDRATIO（`ABA_AMS_ILLCONDITIONEDRATIO`，默认 1e6）抬高 λmin 下限（对象+0x2b8 初值 β+1，若 (+0x298)/(+0x2b8)>ratio 则 +0x2b8=+0x298/ratio）；刚体模态 ω≤`ABA_PAMS_RIGIDBODY_EIGENVALUE_LIMIT`（4e-3，ctor @0x18011f5e7 立即数 0x3f70624dd2f1a9fc）由 RBM 管理器（ctor 0x180046c40）判定/收缩；`ABA_PAMS_NULL_VECTOR_TOL`（默认 1e-8）去零向量（P2.8 §1.5/1.22–24；P2.11 §1.14）。
12. [RE] **固定 dof 的 1e36 大数与 Heavy+0xe0（已结，P2.9b §1 Q2）**：PmeCore 侧的 `ApplyBoundaryConditions`（0x180034790）/KShFactor/RetainedTask2 内联同款对 `Heavy+0xe0` 非零标志处的对角 `+= 1e36`，但 `Heavy+0xe0` 是 `bool const*` **retained dof 标志数组（不是"固定 dof 标志"，也不是 int 掩码——P2.9 按 int 解释是 KSh 内联代码的读法）**：由 StaCore `std_pamsDriver` @0x18399ce36–0x18399cea3 **仅在缩聚类型为 CC（`SP+0xa8==2`）时创建**（长度 = nRetained=SP+0xa4，把每个保留 dof 在"solver dof 末尾保留区"中的序号置 1；保留 dof 已由 `std_EnforceSpecialDofsToLast` 排到最后），经 `pme_SMPAmsEigenSolver` ctor 第 14 参 → Heavy ctor 第 13 参传入（`MOV [RSI+0xe0],RAX` @0x180097ffd）。**普通频率提取下 `Heavy+0xe0` 为 NULL，上述消费点"对角 +1e36"空转**——固定 dof 的 1e36 处理不依赖它：no-LM 路径 StaCore 的 `ApplyBoundaryConditions`（0x183916260）对 `ictlma==−1` 的求解 dof 直接写精确 1e36（`MOV R14,0x476812f9cf7920e3` @0x1839163a3，P2.4 §1.9），且 LM 路径下这些行随后被 TransformOperator 丢弃；PmeCore 侧的 SPC_TrivialEqns/SPC_SingularDofs 补丁也不读它（P2.7 §1.8）。"固定 dof 用 Heavy+0xe0 的 1e36 掩码处理"的旧说法作废。（P2.11 §1.16；P2.5a §1.12；P2.9 §3；P2.9b §1 Q2）
13. [RE] **恢复阶段无奇异处理**：`pme_AmsRecoveryPhase::Execute`（0x1800a6ef0）不触碰异常对象（P2.11 §1.15）。
14. [RE] **Wide 任务集没有 Sturm 任务**：K−λ1·M 的分解在 Wide 由 KMShCliqueTask 的 `pme_DoubleSelim`（0x18015a830）一次产出（K→S+0x38、K−λ1M→S+0x40），nNeg 由其累加；Fine 才有独立 sturm_factor/sturm_check/mode_check（槽 4/5/6）（P2.9 §1.4/§5.3；裁决 §4#13——P2.8 [未知]④"Sturm 任务真实触发者"按此关闭）。

### 13.2 数据结构与字段

**阈值与常数表**（全部带出处；P2.11 §3 + 各报告）：

| 常量 | 值 | 级别 | 位置/出处 |
|---|---|---|---|
| GLOBALSHIFT（β=SP+0x60） | 默认 2.0；`ABA_PAMS_GLOBALSHIFT` 覆盖；保留 dof≠0 或声学分支强制 0 | [RE/实测] | P2.11 §1.12；P2_1b §1.5（dec_sta/S2_pamsDriver.c:1314-1331）；实测 shell_plate .ams=2.000000 |
| 声学奇异模态移位 | 1e-6（`ABA_PAMS_SINGULARACOUSTICMODESSHIFT` 覆盖） | [ASM] | ProcessConstraints 0x183918810（dec_processconstraints.c:477-483） |
| PerturbDiagonal 扰动系数 | 1e-10 | [ASM] | 0x183826b5f，常量@0x183a280c0（字节 bbbdd7d9df7cdb3d） |
| PerturbDiagonal max 初值 | −1.0（0x1839ffb58；0x1839fe0c8=1.0 备用比较） | [ASM] | P2.11 §3 |
| ABA_PAMS_SING_TOL 默认 | 1e-9（bool=true 档 1e-8） | [RE] | SetTolerances 0x1800a8450（0x3e112e0be826d695/0x3e45798ee2308c3a） |
| LDL 枢轴地板 | \|D\|≤1e-36 → D=Dinv=0 并清零该行 | [RE] | pme_selim 0x18015ac90（P2.5a §1.1） |
| CheckSingularity/CountInertia 阈值 | 1e-36 / 2.22e-10 | [RE] | P2.5a §1.8（kmsh_sing.c）；P2.9 §4 |
| CheckFactorK 重数判据 | \|D_K/K_ii\|≤1e-9（或 K_ii==0∧M_ii≠0） | [RE] | 0x18007abb0（P2.9 §1.8） |
| FindGoodShiftValue | tol=1e-9·max\|K_ii\|（0x18016a390）；只统计 K_ii>tol ∧ M_ii>0 ∧ 比值>0.1（0x18016ac08）；返回 Σ(K_ii/M_ii)/N | [RE/ASM] | P2.7 §1.21（EVTask 版 0x7cf90 / SturmCheck 版 0x7b3c0） |
| 固定 dof 大数 | 对角 += 1e36；标志 = Heavy+0xe0 retained dof 标志数组（仅 CC 缩聚非 NULL，普通频率提取 NULL 空转）；no-LM 的固定 dof 1e36 由 StaCore ApplyBoundaryConditions 0x183916260 直接写 | [RE] | PmeCore ApplyBoundaryConditions 0x180034790（dec_applybc.c）；P2.4 §1.9；P2.9b §1 Q2 |
| SPC 补丁 | B_ii=1e36、A_ii=1.0、L_ii=1e36 | [RE] | P2.7 §1.8/§1.12 |
| ABA_AMS_ILLCONDITIONEDRATIO | 1e6（0x412E848000000000） | [RE] | pme_SmpReducedEigenSolver ctor（P2.8 §1.2） |
| ABA_PAMS_DENSEEIGENSOLVER_SHIFTFACTOR | 10.0f | [RE] | SmpGeneralizedEigenSolve 0x18011dea0（P2.8 §1.24） |
| 缩聚移位重试奇点上限 | 30（超过返回码 4） | [RE] | P2.8 §1.24 |
| ABA_PAMS_RIGIDBODY_EIGENVALUE_LIMIT | 4e-3（0x3f70624dd2f1a9fc @0x18011f5e7） | [ASM] | ctor → +0x308（P2.8 §1.5） |
| ABA_PAMS_NULL_VECTOR_TOL | 默认 1e-8 | [RE] | SmpComputeDynamicModes（P2.8 §1.22） |
| 异常槽数组条目 | 16 字节 {int eqn, double ratio}，容量 50→+50 | [RE] | pme_AmsReductionExceptions（dec_exc.c） |

**关键字段**：rec+0x08（nSing 镜像）/rec+0x10（奇异局部 dof int 数组，pool 0x1f）/rec+0x28（σ，SturmCheckTask 写，KShFactor 消费）/rec+0x54（item 全局 dof 基址，AddNegativePivotError 用；P2.3c [ASM] @0x180099f6f）；S+0x38（k_factor 纯 K 因子）、S+0x40（K−λ1M 因子）、S+0x48（k_sh_factor 的 K+σM 因子）、S+0x50（M 团）；Heavy+0xe0（`bool const*` retained dof 标志数组，std_pamsDriver 仅 CC 缩聚时创建，普通频率提取 NULL——P2.9b §1 Q2 结案）；Heavy+0x108（缩聚求解错误码）；Light+0x2（=(SP+0x60==0) 标志，门控 SPC_SingularDofs 与 σ 分支）（P2.7 §3；P2.9 §3；P2.11 §1）。

### 13.3 算法重建（伪代码，奇异/病态视角）

```text
# ===== 层1 全局移位（进入 PmeCore 时一次） =====
pme_SMPAmsEigenSolver ctor(0x18010c090): if β=SP[0x60]≠0: K.ScaledAdd(M, β)   # 就地 K←K+βM
   # 此后所有 "K" = K̃；全部截断阈值在 ω 域（P2_1b §1）
...
RedEigSolPhase::Execute(0x1800a7390) 末尾: if β≠0: ShiftEigenvalues(−β); PrintNamedEigenvalues("Global")

# ===== StaCore 组装期（声学专用，不在 PmeCore） =====
StaticSubGenDriver(0x183826c30): K=AssembleOperator()
  if sub_genDataManager[+0x2c]==1:  PerturbDiagonal(K.sparse, dofDef)   # type10 对角扰动 1e-10
  ...StaticCondensation... staticModes: SetDiagonal(1.0)→BackwardPass
  if [+0x2c]==1: EliminateAcousRBConstant(staticModes, ...)             # 外部 DLL（SUBCORESUBCOMP）
  sLoadModes: BackwardPass; if [+0x2c]==1 && [+0x34]>0: EliminateAcousRBConstant(...)
ProcessConstraints(0x183918810, acousFlag):
  if acousFlag: shift=env("ABA_PAMS_SINGULARACOUSTICMODESSHIFT", 1e-6)
                K.shifting(shift); fprintf(ams," Shift value for singular acoustic modes = %e",shift)
                fprintf(ams," Number of Nonzeros in orignal K after shifting = %u",nnz)

# ===== 层2 K 团分解（每列块；VerifyExceptions 消费者全在 K 团/KMSh 任务） =====
ApplyBoundaryConditions(blk, bs, base):                # PmeCore 版（0x180034790）
  f = Heavy[0xe0]                                     # retained dof 标志数组（P2.9b：仅 CC 缩聚非 NULL）
  if f != NULL: for d: if f[base+d]: diag(d) += 1e36   # 普通频率提取 f=NULL → 空转
  # 固定 dof 的 1e36 实际由 StaCore ApplyBoundaryConditions(0x183916260) 对 ictlma==-1 直接写（P2.4 §1.9）
pme_selim: if |D|<=1e-36: D=Dinv=0; 清零该行                    # 零枢轴清零
VerifyExceptions(origD, D, eqn, cnt, tid):
  if origD==0            -> AddZeroPivot(eqn, 0.0, tid)
  elif |D/origD| <= tol  -> AddWarning(eqn, D/origD, tid)
  elif D < 0             -> AddError(eqn, D/origD, tid)     # 负枢轴=错误
（Wide）KMSh: pme_DoubleSelim 双分解 K→S+0x38、K−λ1M→S+0x40 + CheckSingularity/SetupSingularDofs

# ===== 层2' Sturm（Fine 槽4/5/6；纯诊断+局部 σ） =====
sturm_factor: K−λ1·M（λ1=rec+0x18，daxpy(−λ1)）→ pme_selim → S+0x40
sturm_check: CountInertia(Dref,D,Mdiag) → rec+0x78=neg; rec+0x7c=rec+0x8=sing
  if sing≠0 && neg+sing≠0 && Light+2:
      SetupSingularDofs(item, sing, ...)         # rec+0x10=奇异局部 dof（pool 0x1f）
      rec+0x28 = FindGoodShiftValue(n, Kdiag, Mdiag) = Σ(K_ii/M_ii)/N
  elif neg+sing≠0:
      (negK,singK)=CheckFactorK(...)             # 只读 S+0x38 的 D_K 重数
      if singK≠0 && Light+0x848: fprintf(f,"***Sturm Check: Supernode %d has %d singularity warning(s)...")
ksh_factor: σ=rec+0x28; if σ==0: return（纯 K 因子 S+0x38 直接被 sygst/trsm 用）
  else: K+σM（daxpy(+σ)）+ Heavy+0xe0 标志处对角 +=1e36（普通频率提取 Heavy+0xe0=NULL 空转，P2.9b）→ S+0x48

# ===== 层2'' 子结构特征期（P2.7） =====
sygst: SPC_TrivialEqns(A_ii==0∧B_ii==0→B_ii=1e36, A_ii=1); if Light+2: SPC_SingularDofs(B_ii=1e36@奇异dof)
evp:   A=(σ==0? FlattenL(S+0x38) : FlattenKSh(S+0x48)+对角0→1e36+dpotrf)
       dpotrf info≠0 → AddNegativePivotError(eqn=rec[0x54]+info, tid)
       ZeroShift 重试: σ=FindGoodShiftValue → daxpy(A:=K+σM) → 1e36 补丁 → 再 dpotrf
trsm:  L=FlattenFactor(σ==0? S+0x38 : S+0x48)（重建 L·diag(√|D|)，负 D 取 |D|）; 奇异dof→L_ii=1e36

# ===== 层3 缩聚特征求解（P2.8 + RedEigSolPhase） =====
ctor(0x18011f400): +0x2b8=β+1; if (+0x298)/(+0x2b8) > ILLCOND ratio(1e6): +0x2b8=+0x298/ratio
                   +0x308=4e-3（RBM 上限，env 可覆盖）
SmpGeneralizedEigenSolve(0x18011dea0): σ=FindShiftValue(=0 时 2/λhi); M←M+σK; dpotrf
  失败 →（非 GPU 直接返回 4；GPU）σ×=SHIFTFACTOR(10.0f) 重试; 奇点>30 → 4; dsygst 失败 → 5
RedEigSolPhase: code=Solve(...); if code≠0:
      pme_AmsErrorHandler::ReducedSolveErrors(code)   # "\n ***ERROR: %s\n\n\n" + cfi_WriteMessage
      Heavy[0x108]=code
  else: if β≠0: ShiftEigenvalues(−β); pme_PrintNamedEigenvalues(f,"Global")

# ===== 层4 收尾（StaCore std_pamsDriver） =====
exc = pme_SMPAmsEigenSolver::ReductionExceptions(solver)   # 0x18010c430
std_AmsPrintExceptions(0x1838aac40, exc, dofDef)           # 逐枢轴打印（节点映射）
```
（骨架转写自 P2.11 §4，补 P2.9/P2.7/P2_1b 的对应结论。）

### 13.4 实现要点

1. 三层机制都要实现，缺一层在对应场景出错：β=0（保留 dof/声学时强制）的刚体问题靠层 2/3 兜底；正常问题靠层 1 保证全程正定（P2.11 §1.13）。
2. 移位符号按名字容易弄反：KMSh 装配传 **−λ1**（work2=K−λ1·M）、KShFactor 传 **+σ**、Retained2/Enhanced 传 **+ROOT_SHIFT**（P2.5a §5.5）。
3. σ=0 时 k_sh_factor 整体空转、sygst/trsm 用 S+0x38 的纯 K 因子——正常频率分析里 ksh_factor 计时仅 ~2e-5 s，σ=0 是常态（P2.9 §1.17；N15）。
4. 异常体系分两级：逐枢轴三类异常（1e-9/1e-8 阈值，默认只记录、Solve 后由 StaCore 打印）与相位级错误码（ReducedSolveErrors 等，写 ***ERROR + 消息系统）。`pme_AmsReductionExceptions` 的三类表不要混用（P2.11 §1.6–1.8）。
5. 复刻最小集：① LDLᵀ 枢轴地板 1e-36 清零该行；② Sturm 奇异分支（SetupSingularDofs+FindGoodShiftValue+K+σM 分解）；③ 固定 dof/SPC 的 1e36 对角补丁；④ 缩聚移位重试 σ×10 与上限 30。Sturm 的 nNeg/nModes 对照可做成诊断打印（裁决 §4#9）。
6. `PerturbDiagonal`/`EliminateAcousRBConstant` 属于 `*SUBSTRUCTURE GENERATE`（子结构生成）路径，频率分析主路径没有它们；不要移植进 AMS 主流程（P2.11 §1.1–1.4）。

### 13.5 与其他章的接口

- 输入：第 3 章 β（SP+0x60）与 Light+2 标志；第 4 章 SPC/依赖 dof（SPC 方程始终保留）；第 6 章 rec 数组（rec+0x54 dof 基址、rec+0x28 σ 槽）。
- 输出：σ（rec+0x28）改变第 9 章局部特征 B 槽的因子来源（S+0x38 → S+0x48）；错误码（Heavy+0x108）与 ***ERROR 文本；异常对象供 StaCore 收尾打印。
- 与第 12 章：恢复阶段无奇异处理（P2.11 §1.15）。
- 与第 14 章：声学移位/Global shift 等值都会打印到 .ams（对账表见第 14 章）。

### 13.6 未解决问题

1. **已结（P2.9b §1 Q2）**：P2.11-[未知]①（=P2.9-[未知]②）Heavy+0xe0 的写入者——StaCore `std_pamsDriver` @0x18399ce36–0x18399cea3 在缩聚类型 CC（SP+0xa8==2）时创建 retained dof bool 标志数组（长度 nRetained，标记末尾保留区序号），经 SMP ctor 第 14 参/Heavy ctor 第 13 参（0x180097ffd）传入；普通频率提取下 NULL、消费点空转；与 rec+0x10 无同步关系。
2. P2.11-[未知]② **ReductionErrors/RecoveryErrors 调用点**：xref 只剩导出表数据引用（0x18018cac8 等）；建议 grep `SMAEqs_RecoverEigenModes.c` 的 cfi_WriteMessage、搜 `pme_SmpAmsRecovery::RecoverEigenModes` 失败路径。
3. P2.11-[未知]③ **EliminateAcousRBConstant 内部**：需把 ABQSMASUBCORESUBCOMP.DLL 导入 REA。
4. P2.11-[未知]④ **dof 类型码 8/10 物理含义**：反编译 `SMAFsmNodeDof`/`SMAFsmSystemDofDefinition::NodeDofFromSolverDof` 类型查表。
5. P2.11-[未知]⑤ **std_AmsPrintExceptions**（0x1838aac40）内部与 `sub_genDataManager+0x2c` 写入者 `setSubGenFlag`（SUBCORESUBCOMP.DLL）。
6. 已按裁决更正的原说法：P2.11 §6 第 6 条"GLOBALSHIFT 注入点未定位"关闭（裁决 §4#5，注入点=pme_SMPAmsEigenSolver ctor 的 ScaledAdd）；P2.7 §1.22"CheckFactorK 重分解纯 K"作废（裁决 §4#2）；P2.8 [未知]④"Sturm 任务触发者未定位"关闭（裁决 §4#13，Fine TaskManager ctor 槽 4/5/6）；旧文档 §1.2/§2.6 的 PerturbDiagonal 归属与"仅 StaCore 有"缺失已按 P2.11 §5 更正。

---

## 第 14 章 动态观测量与静态结论的对应

本章覆盖范围：树级探针（.pms/.ams/.msg/.times/.stf）的取法与内容、.ams 各节字段 → 结构体字段/公式的对应、环境变量活性、fmax 标定缺陷、"静态结论 ⇄ 动态现象"对账表、解析器 `parse_ams.py` 接口。目的：给研究者一条不读反编译就能核对第 1–13 章静态结论的路径。

### 14.1 本章结论

1. [实测] **探针取法**（P3.0 §1）：

| 环境变量 | 效果 |
|---|---|
| `ABA_DYN_DIAGNOSTICS=1` | 生成 `<job>.pms`（StaCore 驱动日志：参数、"PROCESSING CONSTRAINTS / METIS ORDERING / BUILD TREE AFTER METIS / SYMBOLIC FACTOR / ASSEMBLE OPERATORS" 各段、**7 位有效数字的特征值表**、各阶段耗时）和 `<job>.ams`（PmeCore 日志：头部参数、超节点汇总、修剪后的子结构树、缩聚特征求解器基本参数、各阶段计时）。此时 `.ams` 只有汇总行 |
| 再加 `ABA_PAMS_VERBOSE=1` | `.ams` 里多出**每超节点一行的表** `sID IntSize ExtSize Level FillIn nModes nNeg nSing nSPCs acoustic`，以及恢复阶段的 `CreateSubstrTransData` 表 |

   取法：`env ABA_DYN_DIAGNOSTICS=1 ABA_PAMS_VERBOSE=1 cmd //c "abq2020.bat job=<job> input=<job>.inp cpus=4 interactive"`。反编译侧门控：表 1（SMAEqsPmeDbgPrintItemStruct 0x180021910）需 `Light+0x848!=0（ABA_DYN_DIAGNOSTICS） && Light+0x844>0（ABA_PAMS_VERBOSE）`；表 2（SMAEqsPmeDbgPrintItemStruct2 0x180021760）只要 diagnostics 就打（P2.7 §1.18；P2.9 §1.10）。
2. [实测/RE] **五类文件的分工**：
   - `.pms`：StaCore（std_pamsDriver）驱动日志——32 个驱动参数、五个流程段、7 位有效数字特征值表、`*ELAPSED TIME: <stage> = <sec>` 各阶段耗时（P3.0 §1；A2 §4.1；N04）。
   - `.ams`：PmeCore 日志（详见 14.2 对应表）。Light+0x848=ABA_DYN_DIAGNOSTICS 打开的 `<job>.ams` FILE*（P2.7 §1.2）。
   - `.msg`/`.dat`：`MAXIMUM SIZE OF A SUBSTRUCTURE 4096` 回显由 `ABQSMAStsShare.dll` 的 `hstepe`（0x180106c50）打印，值取自步数据整数块 `intData[step]+0xb0`，**不传给求解器**；同段三个 AMS 参数取自浮点块 +0x98/+0xa0/+0xa8，声学缩放因子取自 +0xc0；`*FREQUENCY` 关键字行写同名参数报 `***ERROR: UNKNOWN PARAMETER`，数据行第 7 个值是 ACOUSTIC RANGE FACTOR（默认 1.0，=param_32），第 8、9 个值被忽略（C07；N01；N10；P3.0 §3–4）。`***ERROR` 文本经 `cfi_WriteMessage` 进 .msg/.log（P2.11 §1.8）。
   - `.times`：PAMS 分阶段计时表，**默认即生成**（N02）；行序 = 任务槽号，名字表在 `pme_AmsDataHeavy` 相关 ctor(0x976d0) 硬编码（N09）；例如 cant_20 的行序 k_clique→m_clique→k_factor→sturm_factor→sturm_check→mode_check→ksh_factor 与槽号一致 [实测]（P2.9 §1.4）。
   - `.stf`：StaCore 导出的 solver order（`pme_SolverSparseData` 虚表 +0xb8 `Export`；"solver order" 转储用 +0xc0 `Dump`）；实测 `.stf` 对角与 K.mtx 逐位相同（max rel = 0.0）——**导出的是纯 K，β 移位是交给 PmeCore 之后才加的**（P2_1b §1.3–1.4）。
3. [RE] **.ams 各节字段 → 结构体字段/公式**：见 14.2 对应表。
4. [实测] **环境变量活性**（P3.0 §3；N14；裁决 §4#1）：`ABA_PAMS_SN_CUTOFF_LIMIT` 活（默认 4096，唯一有效的超节点尺寸上限旋钮；设 200 时最大内部尺寸 318→174）；`ABA_MET_NSEPS` 活（默认 5，夹 2..5；=2 时超节点数不变但逐行表大改，=4 时超节点 145→141）；`ABA_PAMS_UPPER_CUTOFF` **死**（单独设 200 与基线逐行相同；它与 `ComputeSubTrees` 同属 dead 路径）；`ABA_PME4_DIRECTSOLVESIZE` 调小**不能触发蒸馏**（实测设 50 只把打印从 3000 改成 50，路径与特征值逐位不变——因为子树合并目标规模是 `max(SP+0xa0, 3000)`，p≤3000 时从叶上溯必得 1 个子树；要触发蒸馏/V1/Ritz 只能让 p>3000）（P3.0 §7；N17；P2.8 §1.4/1.10）。
5. [实测] **fmax 标定规则的缺陷**（P3.0 §7；N18）：同模型只改 `*FREQUENCY` fmax（参考解 Lanczos）：

| fmax | 缩聚维数 p | 有局部模态的叶子 | AMS 前 20 阶对 Lanczos 最大偏差 |
|---|---|---|---|
| 3 Hz（原标定：第 40 阶 Lanczos 频率） | 204 | 2 / 64 | **6.16e-2**（第一阶 +6.16e-2） |
| 20 Hz | 1062 | 64 / 64 | 3.36e-4 |
| 40 Hz | 1683 | 64 / 64 | 5.72e-5 |

   结论：fmax 取第 40 阶频率的规则对大模型不成立（cutoff1·fmax=15 Hz 低于叶子最低局部频率，62/64 叶子零局部模态，第一阶偏高 6.2%）；误差随 fmax 单调收敛且全部偏高（Rayleigh-Ritz 上界性质），是截断不足而非实现问题。**规则修订**：M/L/XL 档 fmax 改为"从第 40 阶频率起逐次翻倍，直到 AMS 对 Lanczos 前 20 阶偏差 ≤1e-4"，并记录 p；至少要有一个算例 p>3000 覆盖大问题路径（P3.0 §7）。
6. [实测/RE] **静态结论 ⇄ 动态现象对账**：见 14.3 对账表。
7. [RE] **解析器接口**（`Z:\codeSpace\AMLS\tools\ams_probe\parse_ams.py`）：`python parse_ams.py <job.ams> [<job>.pms] [--table] [--json out.json]`。`parse_ams(path)` 返回 dict：分节容器 `header/tree/eigensolver/rbm/recovery`、`supernodes`（每超节点 10 列）、`timing`（各阶段秒数）、`counts`、`tree_stats`（超节点数、max/min IntSize、max ExtSize/Level、ΣnModes、ΣIntSize）。`parse_pms(path)` 取 `params`、"mode/cycles/eigenvalue/rad_s" 特征值表与 `stages` 耗时。`compare_tables(ref, cur, cols=("IntSize","ExtSize","Level"))` 返回逐列匹配数、全匹配行数与第一处不匹配（用于环境变量对照实验）。**注意**：解析器把 `nSPCs` 这个名字给了逐超节点表第 9 列，按裁决 §4#7 该列实为 `rec+0x08`（奇异局部 dof 数），**不是固定 dof 数**（P2_1b §3 顺带确认：固定 dof 不体现在这一列）。

### 14.2 .ams 字段对应表

**头部**（P3.0 §2 实测 + P2.8/P2.7/P2.11 静态对应）：

| .ams 打印项 | 结构体字段/公式 | 出处 |
|---|---|---|
| Number of equations | 模型方程数（约束消元后）：**有乘子约束时 EQ = V − S − 2·LM，无乘子约束时 EQ = V**（V=变量数、S=边界约束 dof 数、LM=乘子约束数；纯 SPC 模型不消元。旧写法"=V−2×LM"漏了 S 项，按 N19/C19 更正） | P3.0 §2 [实测]；N19；C19 |
| fmax / fmin / minimum cutoff | SP+0x08 / SP+0x10 | P2.8 §1.2 [RE] |
| cutoff1/2/3（样例 5/1.7/1.1） | SP+0x18 / +0x30 / +0x38 | P2.8 §1.2 |
| Distillation cutoff = 0.6·cutoff1（样例 3.0） | SP+0x40；λ 档 +0x298=(0.6c₁)²λmax | P2.8 §1.1–1.2；裁决 §4#4 |
| Global shift value（样例 2.000000） | SP+0x60；打印函数 `SMAEqsPmeDbgOutPrintHead` 0x18001f8f0 | P2.11 §1.12 |
| Number of supernodes（145） | rec 数（与 pme_SymbolicFactor+0x2c 同源） | P3.0 §2；C09 |
| Largest/Smallest internal size（318/84） | max/min rec+0x34（IntSize） | P2.7 §1.19；P3.0 §2 |
| Largest external size（300） | max rec+0x38（ExtSize） | P2.7 §1.19 |
| Last supernode size（150） | 根（rec+0x5c 最大层，表最后一行）的 rec+0x34 | P3.0 §2 [实测]；写作约定 §3 |
| Block size for CPU 144（GPU 576） | Light+4（ABA_PAMS_BLOCK_SIZE 默认 0x90） | P2.7 §1.2；P3.0 §2 |
| 分解 flop 估计 K/M | 字段来源未定位 | [未知]（P3.0 §2 仅为观测量） |

**逐超节点表（10 列）**（裁决 §4#7；P2.7 §1.19–1.20；P2.9 §1.10）：

| 列 | 字段 | 说明 |
|---|---|---|
| sID | 行号 i | — |
| IntSize | rec+0x34 | 内部 dof 数 = 超节点列区间内节点权之和 = 自身方程数（P2.3c [ASM]） |
| ExtSize | rec+0x38 | 外部（front）dof 数 = 全部 front 界面 dof 的权之和（根为 0；P2.3c [ASM]） |
| Level | rec+0x5c | 树层 |
| FillIn | 常量 1.0（0x180162800） | 占位列，恒 1.00 |
| nModes | rec+0x80 | 实际保留模态数（UpdateTreeData 写） |
| nNeg | rec+0x78 | Sturm 惯性计数（K−λ1M 显著负枢轴数；Wide 由 KMSh DoubleSelim 累加） |
| nSing | rec+0x7c | 奇异枢轴数 |
| nSPCs | **rec+0x08** | 奇异局部 dof 数（**不是**固定 dof 数） |
| acoustic | 字节 rec+0x30 | — |

表 1 行尾：`rec+0x80≠rec+0x78` 时追加 " Possible Sturm sequence problem!"（0x180164370）；表 2：存在 `(nModes≠nNeg ∧ rec+6==0) ∨ rec+0x08≠0` 的行时打 "\n***WARNING: Sturm sequence check failed on the following supernodes." 并列表（含 cutoffD=rec+6 列；取较低截断 rec+0x20 的行被豁免）（P2.9 §1.10/§1.15）。

**Substructure Tree Data 段**（P2.8 §1.6；P3.0 §2）：

| 打印项 | 字段/公式 |
|---|---|
| original / trimmed（145/59） | TrimSubstructureTree ctor 0x180147bd0：删除 numChildren==0 ∧ nModes==0 的叶并级联；+0x0=nTrim |
| total dofs（204，=缩聚维数 p） | TrimTree+0x4 = ΣnModes |

**Reduced EigenSolver 段**（P2.8 §1.1–1.16；P2.1b §3）：

| 打印项 | 字段/公式 |
|---|---|
| global cutoff（样例 3.008 Hz） | $\sqrt{\lambda_{\max}}/2\pi$，λmax=+0x288=(2π·fmax)²+β（代码 `(sqrt*0.5)/π`） |
| low cutoff（样例 0.276 Hz） | $\sqrt{+0x2b8}/2\pi$；+0x2b8 初值 β+1，若 (+0x298)/(+0x2b8)>ILLCOND ratio 则 =+0x298/ratio（实测公式 max(β+1, 9·λmax/1e6)） |
| substr / distil / branch / subtree factor | SP+0x18 / SP+0x40 / SP+0x30 / SP+0x38 |
| requested modes | SP+0x48 |
| subtree target size（3000） | max(SP+0xa0, 3000)（ctor @0x18011f8c6 `CMP EAX,0xbb8`） |
| ill-conditioned ratio | `ABA_AMS_ILLCONDITIONEDRATIO` 值本身（默认 1e6） |
| RBM 上限 4e-3 / 刚体模态数 | +0x308；RBM manager ctor 0x180046c40 打印 "RBM: Upper limit…" 段 |
| number of subtrees / branch substrs / superstructures | GroupSubstrsToSubtree（0x180123640）统计 |
| approximate global modes（样例 49） | 全局 λ 数组中 #{λ ≤ λmax(+0x288)}（蒸馏前粗计数） |
| problem Size for Direct Solve: 3000 | 打印 `ABA_PME4_DIRECTSOLVESIZE` 当前值（≠实际求解维数） |
| Superstructure tree modified for small problem | 触发条件 p < ABA_PME4_DIRECTSOLVESIZE（默认 3000，asm @0x1801239ae）→ 1 超级结构 |
| SuperStructure %d -- numModes = %d, numRbms = %d | SuperStructure+0x0 / +0x28 |
| SDESOL: Max. cutoff value | λmax=（2π·fmax)²+β（β=1e6 实测 7316546.81669718 ✓） |
| V1 列数 / 蒸馏后各 ss nModes | V1 总列数 +0x350=Σ_ss #{ω≤c²λmax}（叶 ss 用 c2²、子树 ss 用 c3²）；蒸馏保留数 SS+0x28 |
| Global Eigenvalues 表 | `pme_PrintNamedEigenvalues`（ShiftEigenvalues(−β) 之后，λ 域） |

**Recovery 段**（P2.10 §1.1/1.8–1.11）：

| 打印项 | 字段/公式 |
|---|---|
| FULL RECOVERY OF EIGENMODES USING STACK APPROACH | SmpRecoverFullEigenModesUsingStack 0x18006c520 |
| Maximum substructure dofs / modes | max rec+0x00 / max rec+0x04 |
| BDM 行/列块 1024/32 | SMAEqsPmeBlockedDenseMatrix 硬编码 0x400/0x20 |
| block size for block managers（144） | *(Light+4) |
| Psi data size / Global Eigenmodes data size | Σ rec(+0x08)·rec(+0x00)·8 B ／ nDofs·nModes·8 B |
| CreateSubstrTransData 13 列表 | SetupSubstructureTransData 0x180068870（VERBOSE≥1） |
| Phase5 Timing Data (CS)/(M1)/(M2)/(M3)/(R1)–(R9) | pme_Phase5Timer::ReportTimes 0x180101580 |
| ***** BACKWARD PASS FOR SOLUTION RHS ***** | rhs 同构恢复（rhsBM≠0 且 SP+0x58≠0） |

### 14.3 "静态结论 ⇄ 动态现象"对账表

| 静态结论（出处） | 可观测量 | 实测是否吻合 | 证据文件 |
|---|---|---|---|
| distil factor=SP+0x40=0.6·cutoff1；蒸馏截止=(0.6c₁)²λmax（P2.8 §1.2/§1.17；裁决 §4#4） | .ams 头部 "Distillation cutoff 3.0" 与 eigensolver 段 "distil factor 3.0" | 吻合 | shell_plate_M_base.ams |
| subtree target size=max(SP+0xa0,3000)（P2.8 §1.4） | "subtree target size 3000" | 吻合 | shell_plate_M_base.ams |
| global cutoff=√λmax/2π（P2.8 §1.2） | "global cutoff 3.008" vs 公式 3.0088（fmax=3,β=2） | 基本吻合（差 0.001 Hz，疑样例 fmax 非精确 3.0 [未知]） | shell_plate_M_base.ams；P2.8 §6.1 |
| low cutoff=√(max(β+1,(0.6c₁)²λmax/1e6))/2π（P2.8 §1.5；P2.1b §3） | "low cutoff 0.276"=√3/2π（β=2）；β=1e4/1e6 时 15.916/159.155 | 吻合 | shell_plate_M_base.ams；P2_1b exp/sblk_* |
| 小问题路径：p<3000 强制单超级结构、nSuper==1 即直接解（P2.8 §1.8–1.11） | "Superstructure tree modified for small problem"+superstructures 1+p=204 | 吻合 | shell_plate_M_base.ams |
| approximate global modes=#{ω≤λmax}（P2.8 §1.15） | M 档 49；solid_blk 61 | 吻合 | shell_plate_M_base.ams；P2_1b exp |
| V1 列数=Σ#{ω≤c²λmax}，c2²(叶)/c3²(子树)并行作用于不同对象（裁决 §4#4；P2.8 §1.18） | solid_blk V1 列数 91；β=1e6 时 98（随 λmax 增大） | 吻合 | P2_1b exp/shift_runs_eigen.txt |
| β 全程注入 K：K←K+βM 于 ctor（裁决 §4#5；P2_1b §1） | β=1e6 时 global cutoff 430.500=√((2π·400)²+1e6)/2π、SDESOL Max cutoff=(2π·400)²+1e6、V1 列数/蒸馏数变化、λ₁=4115.840 | 吻合 | P2_1b exp/sblk_gs1e6* |
| 收尾 ShiftEigenvalues(−β)（P2.8 §1.15；P2_1b §1.6） | .pms/.ams 特征值表为 λ 域（β=1e6 时若不移位会是 −995884，实际非） | 吻合 | P2_1b exp/shift_runs_eigen.txt |
| Sturm=事后一致性校验，失败只打印（裁决 §4#9；P2.9） | shell_plate 全行 nModes==nNeg、0 条 Sturm 消息；λ2 情形由 rec+6 豁免 | 吻合（设计上自洽） | shell_plate_M_base.ams；P2.9 §1.16 |
| nSPCs 列=rec+0x08 奇异局部 dof 数，非固定 dof 数（裁决 §4#7） | solid_blk 全 0；198 个固定 dof 不体现在该列 | 吻合 | P2_1b §3 顺带确认 |
| nModes=IntSize−该超节点固定 dof 数（P2.1b §3，β=2/1e4/1e6 三组相同） | solid_blk sID 2/3/7/8/10 的 nModes 差值 | 吻合 | P2_1b exp |
| UPPER_CUTOFF 死变量（裁决 §4#1） | 设 200 与基线逐行相同（145/145 行 IntSize 全同） | 吻合 | shell_plate_M_UPPER_CUTOFF_200.ams |
| SN_CUTOFF_LIMIT 活、默认 4096（裁决 §4#1；C07） | 设 200：超节点 145→147、最大内部尺寸 318→174、p 204→206；设 600（>318）不触发 | 吻合 | shell_plate_M_SN_CUTOFF_LIMIT_{200,600}.ams |
| MET_NSEPS 活、默认 5、夹 2..5（N16；P2.2b） | =2 时 17/145 行相同、p 203；=4 时超节点 141 | 吻合 | shell_plate_M_MET_NSEPS_{2,4}.ams |
| 恢复=stack approach 自根向叶（裁决 §4#6） | .ams "FULL RECOVERY OF EIGENMODES USING STACK APPROACH"+(R2)(R3) 计时+BDM 1024/32 | 吻合 | shell_plate_M_base.ams |
| 恢复无缩放；质量归一由缩聚阶段保证（P2.10 §1.6） | .dat GENERALIZED MASS 全 1.0000 | 吻合 | bench_abaqus 各 .dat |
| MAXIMUM SIZE OF A SUBSTRUCTURE 4096 只是回显（裁决 §4#12；C07） | .msg/.dat 回显不随 SN_CUTOFF_LIMIT/UPPER_CUTOFF 变化；关键字行写同名参数报 UNKNOWN PARAMETER | 吻合 | bench_abaqus/v2/_probe_maxsize/ |
| ABA_PME4_DIRECTSOLVESIZE 只改打印，不触发蒸馏（P2.8 §1.4/1.16；P3.0 §7） | 设 50：打印变 50、路径不变、特征值逐位相同 | 吻合 | shell_plate_M_DIRECTSOLVESIZE_50.ams |
| fmax 标定"第 40 阶"规则对大模型失效（N18） | fmax=3 Hz 时第一阶偏高 6.16%、62/64 叶子零局部模态 | 吻合（复现缺陷） | shell_plate_M_fmax{3,20,40}.ams/.pms |

### 14.4 实现要点

1. 自研实现的"探针"应至少复刻：β 与各 cutoff factor 回显、每超节点表（nModes 对 nNeg）、修剪后树、缩聚求解器的六个 λ 档与路径选择打印、恢复段内存行——它们是逐项对账第 1–13 章结论的唯一动态入口（P3.0 §1–2；P2.8 §1.2）。
2. 做环境变量对照实验时用 `compare_tables` 的 IntSize/ExtSize/Level 三列，避免把 nModes（随截断变化）计入"结构相同"判据（parse_ams.py）。
3. 打印格式可对齐二进制原串（如 `*** SmpRecoveryManager: numRoots = %d`、`SuperStructure %d -- numModes = %d, numRbms = %d`），便于与 Abaqus .ams 直接 diff（P2.10 §1.3；P2.8 §1.14）。
4. `.stf`/`.pms` 的特征值表是 7 位有效数字、.dat 是 6 位——做数值对账时注意读数精度（P3.0 §1；P3.0 §7）。

### 14.5 与其他章的接口

- 输入：第 2 章（参数体系→头部各 factor）、第 5–6 章（排序/建树→逐超节点表）、第 10 章（Sturm→nNeg/nSing/rec+6）、第 11 章（缩聚求解→eigensolver 段全部打印）、第 12 章（恢复段）、第 13 章（声学移位/异常打印）。
- 输出：对账表（14.3）作为各章结论的动态验证记录；R1（排序复刻）用逐超节点表做判定实验（P3.0 §6）。

### 14.6 未解决问题

1. P2.8-[未知]① global cutoff 实测 3.008 vs 公式 3.009 的 0.001 Hz 差：核对 StaCore 传入 phase4 的 SP+0x08 精确值（std_pamsDriver 构造 pme_SolverParameters 处）。
2. 头部"分解 flop 估计"两值的字段来源未定位（P3.0 §2 仅记录观测量；建议查 PmeCore 打印该行的函数）。
3. 表 2（DbgPrintItemStruct2）各列的完整语义除 cutoffD(rec+6) 外未逐列确认（P2.7 §6.4）。
4. ExitDebugPrintout 的调用时机（推测在 Reduction 结束/Exit）未定位（P2.7 §6.4）。

---

## 第 15 章 与 yin2013 标准 AMLS 的逐项对照

本章覆盖范围：`docs/papers/yin2013_第1-2节_标准AMLS.md`（式 (1)–(22)、Algorithm 1）与 Abaqus PAMS 逆向结论的逐项对照。**只对照 yin2013 第 1–2 节写明的内容**；论文没写的地方在"yin2013 的做法"列如实标注"未涉及"。PAMS 侧出处均为前文各章已给证据级别的结论，此处只列报告编号。

### 15.1 对照表

| 算法环节 | yin2013 的做法（式号） | Abaqus PAMS 的实际做法（出处） | 相同/不同及影响 |
|---|---|---|---|
| 树/子结构划分 | 基于稀疏模式的递归多层划分，图分割器（CHACO/METIS）应用于非零模式无向图；以两级二叉分割为例（式 (2)、§2.1）；树按先序遍历创建（Algorithm 1） | METIS 4.0.3 的 `metC_METIS_NodeWND`（带顶点权，nseps=第 9 参传 5、srand48(7654321)），排序对象是**网格节点图**、顶点权=节点活跃 DOF 数；现行建树只有一层超节点（Liu 基本超节点 + Collapse2），**子结构=超节点 1:1**，`ComputeSubTrees`/`AggregateLeaves` 是死代码；树本身仍是多层（.ams Level 0–8）（P2.2/P2.2b；裁决 §4#8；P3.0 §2） | **不同**：论文描述的是递归多层分割的一般形态；PAMS 现行 build 的"子结构"与超节点合一，多层性体现在消去/extend-add 的树层级而非两种对象。影响：复刻时不要实现两层聚合 |
| 块高斯消元/约束模态 Ψ | $U_s$（式 (5)）单位对角块 + 非对角块 $\Psi_{si}$（约束模态）：叶 $\Psi_{si}=-K_{ss}^{-1}K_{si}$（7a），非叶 $\Psi_{si}=-(\widetilde K_{ss}^{[s-1]})^{-1}\widetilde K_{si}^{[s-1]}$（8a）；$U=\prod U_s$（6） | psi BM（`*(Light+0xa8)`）存每子结构对父 front 的 n×nf 块；k_updext 做前消元+D 缩放、k_bwd_psi 做 U 回代段（两段合成 Ψ）；消元按后序、父级用多波前 extend-add，**没有显式 $\Psi^\top K\Psi$**（P2.5b §5；P2.5a §1.10；C21/C22）。数学量按写作约定 §3：$\Psi_{si}=-\widetilde K_{ss}^{-1}\widetilde K_{si}$；**BM 存储符号已结（P2.5d）**：BM 存 $+\tilde K_{ss}^{-1}\tilde K_{se}=-\Psi_{cms}$，负号在消费点 α=−1（第 12 章 12.6-1） | **数学相同、实现结构不同**：论文把 (7a) 写成一次块求逆；PAMS 拆成 k_updext（前消元）+k_bwd_psi（回代），且 K_si 重新从 FE 装配。复刻时不要照搬"先求显式 Ψ 再单次 gemm 堆叠"（P2.5b §5.5）；yin2013 式 (7) 的 $\Psi_t$（=Ψ_cms）对应 Abaqus 的 **−psi**（P2.5d §5.6） |
| K 的分解方式 | 论文只写抽象逆 $K_{ss}^{-1}$／$(\widetilde K_{ss}^{[s-1]})^{-1}$（7a/8a），未指明分解算法 | 逐点 LDLᵀ（`pme_selim` 0x18015ac90：左视、块 144 分条、D/Dinv 单独存、枢轴 \|D\|≤1e-36 清零该行），不是 Cholesky/LU/dpotrf（P2.5a §1.1；裁决 §4#14） | **论文未涉及算法**；PAMS 的选择（LDLᵀ+地板清零）直接服务奇异性处理（第 13 章层 2） |
| 约化 K 的块对角性 | $\widetilde K=U^\top KU=\mathrm{diag}(\dots)$（3），$\widetilde K_{si}^{[s]}=0$（7b/8b） | K̃ 不显式成形：k_updext/k_stackext 用消元恒等式只堆叠 $\sum_i C_iP_i$ 一个乘积项，K 侧 $\Psi^\top K_{sj}$ 与 $\Psi^\top K_{ss}\Psi$ 项因消元恒等式相消不出现（P2.5b §5.6，推翻"(7d) 的字面逐块实现"）；缩聚刚度就是各子结构局部特征值对角铺设（P2.8 §1.12：求解对象 K_c=diag(Λ)） | **结果相同（块对角），路径不同**：恒等式相消意味着实现里不会出现 (7d) 的中间矩阵；对数值无影响，对内存/带宽是关键差异 |
| 约化 M 的计算 | $\widetilde M_{si}^{[s]}$（7c/8c）、$\widetilde M_{ij}^{[s]}$ 四项更新（7e/8e）；非对角块以 $\tilde\mu_{si}=Z_s^\top\widetilde M_{si}$ 隐式携带（16/17a/17b/17c） | m_clique/m_updext/m_stackext/m_fwdred/m_bwdupd*/m_bwdred 任务链（dgemm 实参级已还原，对应 (7e)/(8e)、(16) 拆两步、(17c)、(17b)）；$M_c$ 对角块**不算**（由 $\sqrt{1/\theta}$ 质量归一保证为 I），只算父子耦合块（P2.6a/P2.6b；C23；P2.8 §1.12：M_c=I+耦合块） | **对应良好**：(16)–(17c) 的 μ 中间量策略与 PAMS 的 muFwd/MuBwd 双缓冲一致；差异在 PAMS 全程块级网格 + (16) 拆两步（C23） |
| 子结构局部特征问题 | $K_{ss}Z_s=M_{ss}Z_s\Lambda_s$（11a）、$\widetilde K_{ss}Z_s=\widetilde M_{ss}Z_s\Lambda_s$（11b），抽象广义特征问题 | 谱变换链：`dsygst(ITYPE=1, A=M(约化), B=chol(K̃+σM))` → `dsytrd` → `dstevr(RANGE='A')` 全谱 → 手工过滤 θ≥lo（等价 ω≤cut）→ `dormtr` → `dtrsm`（$\varphi=L^{-\top}Qy$）；特征向量 $\sqrt{1/\theta}$ 缩放（质量归一）（裁决 §4#10；P2.7 §1.8–1.14） | **论文未涉及算法**；谱变换 + 全谱后过滤保证截断闭区间语义（λ≤cut 含等号），且 σ≠0 时 B 槽自动切到 K+σM 因子（第 13 章接口） |
| 截断规则 | 每子结构一个截断频率 $\omega_{\text{cutoff}}$，$\lambda_{s,i}<\omega_{\text{cutoff}}^2$（12）；选取是启发式、按经验（§1） | 每条记录**同时下发两个门槛** rec+0x18=c₁²D 与 rec+0x20=(0.6c₁)²D；`FindSubstrCutoffValue` 按子树累计保留模态数（孩子 +0x8c 现场累加）严格 <3000（DistLimit=SP+0xa0）用高门槛、否则低门槛；保留 λ≤cut 含等号；cut=0 不截断（A1 §1.10；P2.7 §1.10；C36） | **不同**：论文是单一启发式截断；PAMS 的"子树攒够 3000 模态的大子结构自动降截止"是自适应规则，且截断实现靠解后过滤而非求解器区间 |
| 缩聚特征求解 | 最终缩聚问题 $K_cX_c=M_cX_c\Lambda_c$（18）；Algorithm 1 第 29 行"求解最终系统"；$K_c=\mathrm{diag}(\Lambda_s)$（14）、$M_c=I+m_{js}$（15）——求解算法第 1–2 节未写 | 三条路径：① 小问题路径（nSuper==1 即走；p<3000 时由 "Superstructure tree modified for small problem" 分支强制单超级结构，p≤3000 时 ctor 另把合并目标强制为 3000）：$A=(\lambda_{\max}/1000)\Lambda^{-1/2}M_c\Lambda^{-1/2}$ 对称缩放后解**标准**特征问题，区间 [0.001,1e36]，ω=(λmax/1000)/μ，φ=√ω·Λ^{-1/2}y；② p≥3001：蒸馏（截止 (0.6c₁)²λmax）+ V1（列数按 c2²/c3² 档）+ 一次投影 + 一次 Ritz（无迭代循环、无收敛判据）；③ RBM 管理器（4e-3）与病态抬高（ILLCOND ratio）贯穿（裁决 §4#4/#11；P2.8 §1.10–1.11） | **K_c/M_c 形状与 (14)/(15) 一致**（diag(Λ)、I+耦合块）；求解算法论文未写。PAMS 的缩放-标准问题技巧与"一次 Ritz"是其特色；注意 aams 旧实现的"按 ρ 补足到 3000"无对应物（C39） |
| 恢复 | 标准流程不含特征向量（§2.5 开头）；两种策略：(20) 预组装 $T=UZ$（昂贵，代价与算 $M_c$ 相当）vs 默认的 (21) $\widetilde V=ZX_c$ + (22) $V=U\widetilde V$ 从右到左 | stack approach 自根向叶：$G_s=Z_sX_s-\Psi_s\cdot$Stack，stack 经直接父 front 行推送；即 (22) 的 top-down 递归，**不**组装 T=UZ（ExpTrans 是死代码）；调度为动态双就绪队列（裁决 §4#6；P2.10 §1.3–1.7） | **默认策略一致**（都用 (22) 型递归、避开始终 T）；PAMS 的差异在"只与直接父交互 + 子树工作量排序的并行调度"与"Ψ 用后即删"的内存策略 |
| 移位/奇异性处理 | **第 1–2 节未涉及**：§2 开头假设 $K,M$ 对称正定；§1 提到 SIM 集成移位与 Sturm 检验 [20–22] 属第 3 节内容 | 三层机制（GLOBALSHIFT β、零枢轴清零+Sturm 局部 σ、缩聚移位重试/上限 30）+ PerturbDiagonal/EliminateAcousRBConstant（子结构生成路径）+ ProcessConstraints 声学移位 1e-6 + SPC 1e36 补丁链（第 13 章） | **论文空白，PAMS 最重的工程量所在**；复刻者不能从 (1)–(22) 推出这部分，必须按第 13 章实现 |
| 并行 | **第 1–2 节未涉及**并行；Algorithm 1 是串行先序-后序混合遍历（叶访问一次、其余两次） | Fine 任务图每 item 54 槽（前驱倒计数 task+0x10）、条带并行；恢复用动态双就绪队列（子树 front-dof 和排序）；Phase4 蒸馏用任务调度器领超级结构（P2.0a；P2.10 §1.7；P2.8 §1.17） | **论文空白**；PAMS 的遍历次序（后序约化、前序恢复）与 Algorithm 1 的先序分割+后序消元在语义上相容，但实现为动态任务图而非双遍游标 |

### 15.2 aams 现状（02_aams实现现状表）需要修改的点

只列清单（细节与优先级见 `docs/abaqus_ams/v2/03_P5实现对齐方案.md` 的 D1–D13 与工作包 P5.1–P5.6；行号以 `02_aams实现现状表.md` 为准）。**本节是"aams 该怎么改"，与正文各章"技术文档描述 Abaqus 怎么做"两个层次分开**：

1. `solver_parameters.hpp`：`globalShift` 默认 2.0（现 0.0）；保留 dof≠0 或声学分支强制 0；`globalShift`（SP+0x60）与 `rootShift`（SP+0x90=min(D,10 或 2)）两个字段必须分开（P2_1b §4.1–4.2）。
2. 约化之前就地执行 $K\leftarrow K+\beta M$（ScaledAdd 语义；K 的结构必须覆盖 M 的结构，否则静默丢弃多出的项）；之后所有"K"都是 $\widetilde K$，全部阈值在 ω 域，最后特征值减 β（P2_1b §4.3–4.4）。现 aams 只把 shift 加进了 `dVar9()`（P2_1b §4.4）。
3. **局部特征问题必须改谱变换链（P5.0 基线后升级为"必须对齐项"，03_P5 方案 §0）**：B 槽=chol(K+σM)（σ=0 用 k_factor 的 K，σ≠0 用 k_sh_factor 的 S+0x48；FlattenL 重建 $L\cdot\mathrm{diag}(\sqrt{|D|})$），A 槽=质量阵，dstevr 全谱+解后过滤 λ≤cut（含等号），向量 $\sqrt{1/\theta}$ 归一，允许 0 模态，按 7 个分阶段任务组织（C14/C25；核对报告 §4）。**动机（P5.0 基线，[实测]）**：aams 现用要求 M 正定的 `dsygvx/dsygvd`，16 个 S 档算例只跑通 5 个，7 个含 S4R 壳的算例全部死在叶级 `dsygvx info=n+6`（壳节点转动 dof 无质量 → M 半正定）；Abaqus 的谱变换（$C=L^{-1}M_{ss}L^{-\top}$，只留 $\theta\ge1/\text{cut}$ 的方向）在 M 半正定时自然丢掉 θ=0 的方向，因此壳、梁在 Abaqus 里不成问题（P5_0 §3 B 类、§4.1；03_P5 §0"必须对齐"）。
4. 缩聚特征求解：先补小问题路径（nSuper==1 即直接解：单超级结构 + (λmax/1000) 对称缩放 + 标准问题 [0.001,1e36]；p<3000 时强制合一）；大问题路径蒸馏阈值改 $(0.6c_1)^2\lambda_{\max}$；cutoff2/cutoff3 只决定 V1 列数（叶型/子树型分别取）；删除"按最低 ρ 补足到 3000"（C15/C27–C33/C39；P2.8 §5.4）。
5. 稠密广义求解器改移位逆（M+σK，σ 初值 2/λhi；dpotrf 失败 σ×10 重试；奇点>30 返回 4；λ=λ̃/(1−σλ̃)），补病态抬高（+0x2b8）与 RBM 管理（4e-3、去零向量 1e-8）（P2.8 §1.5/1.22/1.24）。
6. Sturm 降级为事后一致性诊断（nNeg 对 nModes 打印，失败无后果）；必须实现的是奇异分支：SetupSingularDofs + FindGoodShiftValue（Σ(Kii/Mii)/N）写 σ → k_sh_factor 分解 K+σM 供局部 B 槽（C34；核对报告 §4）。
7. 恢复改 stack approach：自根向叶、$G_s=Z_sX_s-\Psi_s\cdot$Stack、stack 只经直接父 front 推送、动态双就绪队列；反排列对应 StaCore Permutation Only / RecoverDependentDofs；可选补 Rhs 同构恢复与 MODAL PROJECTION（P2.10 §5；裁决 §4#6）。
8. 奇异/异常体系：`pme_AmsReductionExceptions` 三类异常（零枢轴/警告/错误，阈值 1e-9/1e-8，`ABA_PAMS_SING_TOL`）接入 K 团分解任务；LDLᵀ 枢轴地板 1e-36 清零该行；相位级错误码 + ***ERROR 文本（P2.11 §1.6–1.9；P2.5a §1.1）。
9. 环境变量层按 A3 的 80 变量清单对齐（PmeCore 51 + StaCore 30 + 13 个非 AMS 前缀；atoi/atof/判存在三种解析、无范围检查）；SN_CUTOFF_LIMIT（默认 4096）活、UPPER_CUTOFF 死；"显式给任一参数即禁读全部环境变量"与 Abaqus 不符（C40/N14；02 现状表 §3.1）。
10. 死代码不移植：ExpTrans/ImpTrans 与 `ABA_PAMS_RECOVERWITHFULLTRANS`（P2.10 §1.12）、`ComputeSubTrees`/`AggregateLeaves`/`Collapse`（裁决 §4#8；P2.3c §1 Q3——连带删除 aams 的 **collapseMode=2 建模**，`ABA_PAMS_SN_COLLAPSE` 是死旋钮）、非 RBM 版 `OneSubspaceIteration`/`SmpUpdateRemainingVectors`（P2.8 §1.20）、命名版 Sturm/EVTask ctor（裁决 §4#13；P2.7 §1.5）与未接线的 `SubstrEVTask`/`SubstrEvpTask`（P2.9b §1 Q3）。
11. **psi 存储符号（新增，P2.5d §5.6）**：aams `gauss_module.cpp:376` 的 `psi *= -1` 与 Abaqus 相反——Abaqus psi = $+\tilde K_{ss}^{-1}\tilde K_{se}=-\Psi_{cms}$，负号在每个消费点的 α=−1。两种约定各自内部自洽；若 aams 保持自己的定义，所有读取点与 Abaqus 差一个 −1，逐位对账时必须换算。
12. **排序与建树按 R1 口径移植（新增，R1 §5.6；N29）**：排序换成"NodeWND + **perm 顺序表**（METIS 4.0.3 形参语义，`ometis.c:646`）+ 节点图 = 单元内全部节点两两连边 + 邻接升序 + nseps=5"；建树按 BuildTreeAfterMetis / 基本超节点 / Collapse2 / OptimizeStack(D) / front=1 移植。动机（P5.0 基线，[实测]）：aams 树粒度细一个量级（beam_frame 530 个超节点对 Abaqus 24、sym_pinned 379 对 24），p 偏大 53%/90%，是 p 偏差的根因；solid_blk 上该流水线已复现 22/23 行（§6.9 判定实验）。seed 在 metC_srand48 定论前用 seed=2。
13. **rec 字段建模更正（新增，P2.3c §4.2）**：rec（0xa8）的 +0x48 是 rhs 类别 3 计数、**不是父编号**——rec 不存父号，父链在 `SF+0x18`/`AmsSF+0x58`（根 = −1）；"父编号、根 = nSubstr" 属恢复阶段 TransData(0x90)，由 `SetupSubstructureTransData` 从 rec+0x60 栈式重建。IntSize（+0x34）= 超节点列区间内节点权之和（自身方程数）、ExtSize（+0x38）= 全部 front 界面 dof 的权之和（根为 0）。
14. **约束预处理（P5.5，P5.0 基线 A 类阻塞）**：conn_distributing/conn_join/conn_elastic/mix_shell_solid_coupling 四例的 K.mtx 有零对角乘子行（6/27/256/44 行），aams 无约束消元直接阻塞；需实现"识别乘子行 → 构造约束方程 → 选从 dof → $T^\top KT/T^\top MT$"（C19；从 dof 选择策略在外部约束求解器模块 [未知]，只影响树不影响特征值）。

---

## 第 16 章 未解决问题总表

本章为全文档未解决问题汇总。编号保留原报告编号（如 `P2.8-[未知]①`）；§4 裁决已关闭的条目单列于 16.1，不作实现阻塞。表中"阻塞环节"指对 `aams/` C++ 复刻（或对账实验）的影响。

### 16.1 已按裁决关闭的项（备忘）

| 原条目 | 关闭依据 |
|---|---|
| P2.11 §6.6"GLOBALSHIFT 注入分解的具体任务点未逐点追踪" | 裁决 §4#5：注入点=pme_SMPAmsEigenSolver ctor 的 ScaledAdd（P2_1b §1） |
| P2.8 §6.4"[未知]④ Sturm 任务的真实触发者" | 裁决 §4#13：Fine 的 TaskManager ctor 槽 4/5/6（P2.9 §1.5） |
| P2.7 §1.22"CheckFactorK 重分解纯 K" | 裁决 §4#2：只读 S+0x38 因子对角重数（P2.9 §1.8） |
| P2.5a §6.2"ItemStructure+0x28（σ）写入点未定位" | P2.9 §1.17/P2.7 §1.22：σ 唯一写入点=SturmCheckTask |
| A2 §7.2"+0xa0=3000 消费点未定位"、A3 §6.1/6.2/6.6（NULL_VECTOR_TOL/RBM 上限/MAXIMUM SIZE 打印者） | P2.8 §1.4/1.5/1.22；C07（hstepe，StsShare） |
| A1 §6.3"SubstrEVTask+0x30 对象" | P2.7 §1.7：task+0x30=pme_AmsDataLight |
| P2.3b §6.1"MAXIMUM SIZE 打印点" | C07：ABQSMAStsShare.dll hstepe，值来自步数据，不传求解器 |
| A3 §6关于 RECOVERWITHFULLTRANS 的表述 | 裁决 §4#6：死代码，变量不生效（P2.10 §1.12） |
| P2.3a §1.1"4096 上限来自 UPPER_CUTOFF" | 裁决 §4#1：实为 SN_CUTOFF_LIMIT（0x1800a932a 汇编 + N14 实测） |
| 旧文档"恢复阶段算 T_ij"（C35 前半） | 裁决 §4#6：stack approach，ComputeTij 属缩聚阶段（P2.10 §1.13） |
| **psi BM 存储符号（P2.5b-§6.7 ↔ P2.10-§1.4，第 12 章 12.6-1 [冲突]）** | P2.5d §1 Q1：psi(S+0xa8)=+K̃_ss⁻¹K̃_se（=−Ψ_cms），无整体负号、无转置；三条证据链（memcpy RHS 自 externalK=+Zᵀ、回代 Ψ_i−=L̃[j,i]ᵀΨ_j α=−1、trianglebackward 就地解 L̃ᵀX=X 不读 D）+ K/M/恢复三路交叉验证；aams `psi *= -1` 与之相反 |
| P2.5b §1.2"回代 dgemm 实参次序（A=psi 块）" | P2.5d §5.3 更正：A=因子块 L̃[j,i]、B=psi 块；"packed 上三角"应为"packed 下三角因子块" |
| P2.6a §3.4"块模板 +0x20=行 dof 起点、+0x24=列 dof 起点" | P2.5d §1 Q4(a)：标签互换，**+0x20=列 dof 起点、+0x24=行 dof 起点**（assemble_noaux 的 colidx/rowidx 证据） |
| P2.5b §5.4"extTempM/externalM 分工疑点（ΨᵀM_ssΨ 多算一次）" | P2.5d §1 Q4(b)(d)：怀疑撤销；`extTempM=M̃_if−ΨᵀM̃_ff`、`externalM`=原始 M̃_if、`extStackM=M̃_ii−M̃_ifΨ−ΨᵀM̃_fi+ΨᵀM̃_ffΨ`=标准 CMS TᵀM̃T |
| P2.5b-[未知]② ItemOffsets f04/f08 语义 | P2.5d §1 Q2：factorSD（S+0x58）/factorVD（S+0x60）阻尼因子网格的块基（rec byte0/byte1 门控） |
| P2.5b-[未知]③ item+0x02/+0x05 写入点 | P2.9b §1 Q1–Q2、P2.3c §1 Q1-b（CreateStructure :626–679；ApplyClassicCutoffs 0x180098f1f） |
| P2.5b-[未知]④ FormPsiBuffers（Aux+0xf0）消费者 | P2.5d §1 Q3：唯一消费者=m_bwdupdonly 的 UpdateMuBwdBlock/UpdateMuBwdOneChildMultipleStrips（'T'+α=−1）；m 系与恢复直接读 S+0xa8；AccessBlockW/R 无直接调用者 |
| P2.9-[未知]① rec+3/rec+4 写入者与语义 | P2.9b §1 Q1：rec+4 由 CreateStructure 写（初值 1，SP+0xa4>0 时末条清 0）；rec+3 由 ApplyClassicCutoffs 写（flagArr 命中置 1 并清截断值） |
| P2.11-[未知]① = P2.9-[未知]② Heavy+0xe0 写入者 | P2.9b §1 Q2：retained dof 标志数组（bool const*），std_pamsDriver 仅 CC 缩聚时创建；普通频率提取 NULL、消费点空转；固定 dof 1e36 不依赖它（P2.4 §1.9） |
| P2.7-[未知]③ EvpTask 实例化位置 | P2.9b §1 Q3：无实例化点——EVTask/EvpTask 未接线（不在 54 槽、两 DLL 无创建点、StaCore 不导入）；普通频率分析跑槽 8–14 七个分 stage 任务；CpuEvpTask=稠密求解器自测试 |
| P2.6b-[未知]② rec+0x50 写入者 | P2.3c §1 Q1-b：CreateStructure @0x18009a0be，= front 中落在父 SN 列区间内的权 Σ（根恒 0）；P2.9b 的"子排序信息"措辞作废 |
| P2.7-[未知]④ rec+0x70 写入者 | P2.3c §1 Q1-b：子树超节点列表指针，CreateStructure :407–441（P2.9b 的"子树叶子 dof 列表"措辞作废） |
| P2.0a-①②⑥ Heavy+0x40 置位者；rec+0x34/0x38/0x3c 语义 | P2.3c §1 Q4/Q1-b：+0x40 仅由 `ABA_PAMS_WIDE_SCHEDULER` 是否存在决定；+0x34=IntSize（自身方程数）、+0x38=ExtSize（front 权和）、+0x3c=rhs 总列数 |
| P2.3a-② Collapse(0x143e00) 是否 dead | P2.3c §1 Q3：Collapse/AggregateLeaves/ComputeSubTrees 三者 dead（PmeCore 零调用者、无虚表槽、StaCore 不按名导入）；`ABA_PAMS_SN_COLLAPSE`/`LEAF_AGGR_LIMIT`/`LOWER/UPPER_CUTOFF(_LEAF)` 均为死旋钮 |
| ch01 §6.3.6"CreateMapsAndReorder 后序重排" | P2.3c §1 Q1-a：现行路径（ComputeSubTreesNew）下分组计数排序退化为恒等（order[k]=k、rank[k]=k），"后序重排"只服务 dead 旧路径 |
| P2.7/P2.5a 对 rec+0x54 的双重读法 | P2.3c §1 Q1-b：= 全局 dof 基址（Σ_{j<i} IntSize，@0x180099f6f）；"FE 算子寻径 id"读法作废 |
| m_fwdred 转置标志（P2.6a ('T','N') vs P2.6b ('N','T')） | 核对清单 C23 主控抽查 asm_mfwdred.asm：('N','T'，α=+1.0) 为准 |
| 核对报告 §5-3（C24）ExtractSLoadModes/CalculateEnergyMatrix | **推翻**：两个名字在 PmeCore 与 StaCore 的过程表（含导入符号）里都不存在（P2.9b §1 Q4），不在 AMS 路径上；是否在别的 DLL 未查 [未知] |
| N19 旧写法"AMS 内部方程数 = 变量数 − 2×乘子约束数" | N19 更正：有乘子约束时 EQ = V − S − 2·LM，无乘子约束时 EQ = V（边界 dof 保留为方程；C19） |
| P2.3b-③ ComputeSubTreesNew 全文 | P2.3c §1 Q1-a：0x38B 临时记录数孩子、map=1..nSN、nSub=nSN、CreateMapsAndReorder 恒等重排 |

### 16.2 未解决问题总表（开放项）

| 编号 | 问题 | 已查过什么 | 建议的下一步（函数/地址/实验） | 阻塞哪个实现环节 |
|---|---|---|---|---|
| P2.5a-[未知]③ = P2.5b-[未知]①（范围收窄） | SolCore 外部核公式：loadauxiliar_rowaux / rect_triupdate / tri_rectupdate / rect_rectupdate / trianglebackward **已由 P2.5c/P2.5d 反编译定死**（P2.5c §1.2–1.5；P2.5d §1 Q1(iii)）；`rectanglebackward` 在 SolCore 内但不在 PmeCore 导入表（N21）；assemblesquare/assembleshiftedsquare 是 PmeCore 自带（裁决 §4#3）。**仍开放**：trianglebackward 的 AVX/0x117ff 变体未逐句核对（P2.5d §6.5）；rect_rectupdate 尾部两整型实参、loadauxiliar（非 rowaux）调用方、tri_rectupdate 0x1800311b0 变体（P2.5c-②③④⑤） | 5 个 CPU 核已逐句反编译 | SolCore 会话补 AVX 变体逐句核对与 GPU 核（`search_procedures "^GPUSolBlock"`） | GPU 对齐（CPU 复刻不阻塞） |
| P2.5a-[未知]① | KFactor 与 KMSh-Normal 都把 K 因子写 S+0x38，任务路由（哪些 item 走哪个）未定位 | 4 个任务 ctor 的 procedure_callers 返回空（虚表化创建） | 对 vtable 项（RTTI 0x1801d7cb0 附近）做 xrefs，或 search_procedures `"CreateTasks\|BuildTaskList\|SchedulePhase"` | Fine/Wide 任务集分派复刻（第 7 章） |
| P2.5a-[未知]④ | Light+0x2c（Enhanced 的 K/M 角色互换）与 mode 的语义边界 | 消费点已知（PerformEnhancedTask、FlattenL/FlattenM 分支） | 读 P2_0a 任务图证据 + pme_AmsDataLight 构造函数 | 增强归约模式（默认关） |
| P2.5a-[未知]⑤ | KClique 在 mode≠0 且非 flag item 时写 S+0x68 与 RetainedTask1 写 S+0x68 是否重叠 | 无 | 对 S+0x68 块管理器的 AccessBlock 调用点做 xrefs 汇总 | 子生成路径（mode≠0） |
| P2.5b-[未知]⑤ | k_stackext 非对角 AssembleNoaux 的源记录内容（ext-ext 原始耦合来源） | 无 | `procedure_pseudo_code 0x180050460`（FormExtExtStrip）+ 对 0x1800c1980 scatter 路径核对 +0x28/+0x30 数据指针 | K 侧 ext-ext 耦合装配 |
| P2.5c-[未知]① | k_factor case B 的 B 操作数块几何（ld=bs 读 bs² 个 double vs CopyClique 只有 tri(bs) 个） | dgemm 实参已核，槽位分配未定 | 反编译 `pme_DmpBlockManager::AccessConstBlock` 与 CopyClique 调用点的 Size 实参 | LDLᵀ 核复刻 |
| P2.5c-[未知]②③④⑤ | GPU 路径核一致性；loadauxiliar（非 rowaux）调用方；tri_rectupdate 0x1800311b0 变体；rect_rectupdate 尾部两整型实参 | 未展开 | SolCore 会话 `search_procedures "^GPUSolBlock"`；callers 0x1800013b0；逐句核对 0x1800311b0 | GPU 对齐（CPU 复刻可不阻塞） |
| P2.6a-[未知]① | factorK(+0x38)/updatedK 的名字-偏移配对（create_red_bm.c 行 412–433 decompiler 变量复用不可分） | 无 | `procedure_assembly 0x180070f50` 核对 0x38/0x50 store 与 sprintf 顺序 | 约化块管理器布局（第 7/8 章） |
| P2.6a-[未知]②③ | m_stackext 的 AssembleNoaux 源列表；MClique 非对角 nrows 恒取 jj 宽度的 (ii,jj) 对数组填充函数 | 无 | 追 MCliqueTask::CreateAux；对 `*(heavy+0x18)` 写点做 xref，或查 `pme_AmsDataHeavy::CreateAmsReductionData`(0x99630) 兄弟函数 | 质量侧堆叠与 MClique 任务实例化 |
| P2.6a-[未知]⑤⑥ | MClique GPU 分支 +0x70 管理器名；Light+0x840 取值语义（0=SMP，1/2=GPU?）；assemblesquare 未展开 | 无 | 读 create_red_bm.c 行 217/236 分支；反编译 assemblesquare | GPU 模式（低） |
| P2.6b-[未知]① | aux+0xe0（孩子 MuBwd 块映射）与 aux+0xe8（Ψ/Φ 块描述表）的构建函数 | MBwdRed 基址用 li+0x44、写方用 li+0x48，差值补偿表未定位 | `batch_decompile [0x18004f2b0(ComputeAssembleInfo), 0x180050010(FormChildrenFrontArray), 0x18004f490(ComputeStrips)]` | m_bwd 系行基址正确性（第 8 章） |
| P2.6b-[未知]③ | FlatBlocksM/PackedM → Phase4 的 MassCouplingBlockData(+0x2f0)/mass BM(+0x2f8) 的搬运函数 | 读方已见（AssembleSubtreeMassOperator） | xrefs +0x2f0 写点，或反编译 `pme_SMPAmsEigenSolver::Solve` 的 SetupSuperstructure 段 | Phase4 的 M_c 组装输入（第 11/14 章对账） |
| P2.6b-[未知]④⑤⑥ | plain MBwdUpdTask 的分支条件；MBwdRed 行数一致性；MBwdRedLast 在 SMP 模式下根块数据补齐者 | 无 | 反编译 `SMAEqsPmeItemManagerWide::Init`(0x180031600) 任务表；TaskTree ctor(0x18002d3e0) slot 43/44 NumHits；AssembleSubtreeMassOperator 分支 | Wide/GPU 路径（第 8 章） |
| P2.7-[未知]① | S+0x08/S+0x10 两个打包约化阵管理器的输入/输出角色 | sygst 写两者、sytrd 读 +0x08 并收缩 +0x10 | 反编译 MCliqueTask::PerformTask（0x2ac70 相关）与 CreateReductionBlockManagers(0x70f50) 的 sprintf 名 | 约化阵块管理器布局（第 7/8 章） |
| P2.7-[未知]② | SygstTask 中 S+0x70（子生成 M 团）分支被 decompiler 布尔折叠后是否可达 | 无 | `procedure_assembly 0x854f0` 核对两布尔的真实分支 | 局部特征 B 槽因子来源分支完整性 |
| P2.7-[未知]④（范围收窄） | ExitDebugPrintout 的调用时机；DbgPrintItemStruct2 列语义（rec+0x70 写入者已由 P2.3c 结案=子树超节点列表指针） | 恒 0 观察；cutoffD(rec+6) 列已证 | grep ExitDebugPrintout 调用者；表 2 其余列逐一核对 | 诊断表完整性（第 14 章） |
| P2.7-[未知]⑤ | FindGoodShiftValue 两版本（SturmCheck 0x7b3c0 / EVTask 0x7cf90）是否同码 | 两地址都反编译过，未字节 diff | 字节 diff | σ 启发式单实现复用（低） |
| P2.7-§6.6 | Heavy ctor 内联 Enhanced 截断与 Light+1 的精确赋值源（SP+0xa2 字节） | Light+1=EnhancedReduction()=ZeroShift 开关已核 | StaCore `std_pamsDriver` 查 SolverParameters+0xa2/+0xa8/+0xa0 的生成 | 增强归约模式（默认关） |
| P2.8-[未知]① | global cutoff 实测 3.008 vs 公式 3.009 的 0.001 Hz 差 | 公式与实测都对过一遍 | 核对 StaCore 传入 phase4 的 SP+0x08 精确值（std_pamsDriver 构造 pme_SolverParameters 处） | 打印对账精度（低） |
| P2.8-[未知]② | "number of branch substrs">0 的树形条件 | 样例恒 0 | 对 `ReorderSubTreeRoots`(0x180aa7e0) 与多树（SeparateTree）算例反编译验证 | 超级结构分组完整复刻（第 11 章） |
| P2.8-[INF待核]③ | V1 对角块内容（leaf=单位基 / subtree=蒸馏特征向量）未逐字节核对 | asm 已确认列数消费点 | 反编译 OneSubspaceIterationWithRigidBodyModes 0x180127501 之后对 `this+0x360` AccessBlock 写 1.0 的区段（pme_core_pseudocode.txt:93840–94040） | 大问题路径 V1 构造（第 11 章） |
| P2.8-[未知]⑤ | `pme_DenseStdEigenSolver`（free 函数）本体（dsyevr/dsyevx 选择、区间语义细节） | 调用点已核 | search_procedures `"DenseStdEigenSolver"` 后反编译 | 子树特征问题区间求解（第 11 章） |
| P2.8-§6.6 | `SmpRitzAnalysisOnSubstrModalSpace`(0x18012edd0) 逐块公式与 `AssembleDistilMassBlocks`(0x18011ff60) 未展开 | 起步见 substr_modal_c.c | 反编译两函数 | 残差/动态模态投影 |
| P2.9-[未知]③ | pme_selim（单矩阵）与 pme_DoubleSelim(0x18015a830) 的逐点公式 diff | pme_selim 已还原（P2.5a） | procedure_pseudo_code pme_selim 调用点取地址后与 0x18015a830 对照 | Wide 路径 K 与 K−λ1M 双分解 |
| P2.9-[未知]④ | mode_check 的 CModeStrips 消费端细节（FormChildModeStrips 内部、aux+0x68 strips 的读取者） | Create{MC,SDC,VDC}ModeStrips 已还原 | 反编译 `FormChildModeStrips` 与 `SMAEqsPmeMBwdUpdOnlyTask::PerformTask` | m_bwdupdonly 的 NumHits 乘子与条带机制 |
| P2.9-[未知]⑤ | ".times mode_check 实例数"与模型超节点数的对应 | 仅确认"每 item 1 次" | 比较各 `bench_abaqus/*.times` 的 mode_check 总秒数/超节点数比例 | 探针对账（低） |
| P2.10-[未知]② | selective 恢复的 marked-dof 变换组装（SmpFormMarkedTransData / SmpRecoverSelectiveEigenModesUsingTrans 0x18006d4c0） | selective 入口与门控已核 | 反编译 0x18006d4c0 | selective/保留 dof 模式（SP+0x50≠0） |
| P2.10-[未知]③ | HybridComputeModalDampingMatrix 与 SmpComputeModalDampingMatrix 的 BLAS 级差异（M1/M2 投影分块） | 门控已核（ABA_PAMS_OLD_MODALPROJECTION） | 两函数反编译对比 | MODAL PROJECTION（M1/M2），纯频率提取可后置 |
| P2.10-[未知]④ | pme_AmsRecovery 族无调用者是否有 vtable 间接调用兜底 | procedure_callers 为空 | `xrefs 0x18009fd60` 查数据引用 | 死代码判定置信度（低） |
| P2.10-[未知]⑤ | rec+0x38、ItemStruct+0x54/0x3c 的精确语义 | rec+0x14 已确认（起始 dof 号） | 读 `pme_SuperStructure`/`CreateSubstrTransData` 构建侧，与 P2_6b 交叉核对 | TransData 完整字段表（第 12 章） |
| P2.11-[未知]② | ReductionErrors/RecoveryErrors 的调用点 | xref 只剩导出表数据引用（0x18018cac8 等） | grep SMAEqs_RecoverEigenModes.c 的 cfi_WriteMessage；搜 SmpAmsRecovery 失败路径 | 恢复阶段错误上报路径（第 12/13 章） |
| P2.11-[未知]③ | EliminateAcousRBConstant 内部（ABQSMASUBCORESUBCOMP.DLL） | 只有导入名与 4 个调用点 | 给 REA 队列加该 DLL 后按名反编译 | 声学算例 |
| P2.11-[未知]④ | dof 类型码 8/10 的物理含义 | 无 | 反编译 SMAFsmNodeDof / NodeDofFromSolverDof 类型查表 | PerturbDiagonal 复刻（声学压力 dof 判定） |
| P2.11-[未知]⑤ | std_AmsPrintExceptions(0x1838aac40) 内部；sub_genDataManager+0x2c 写入者 setSubGenFlag | 调用点已核 | 反编译 0x1838aac40；SUBCORESUBCOMP.DLL 内查 setSubGenFlag | 异常打印格式与声学子生成门控 |
| P2.0a-④⑤ | GPU 阈值默认值（DAT_1801d7008..044）与环境变量名；ActiveQueue 系内部 | 无 | read_bytes 0x1801d7008 len 0x48 + xrefs；search_procedures `"ActiveQueue"` | GPU 路径（低） |
| P2.0a-④⑤ | GPU 阈值默认值（DAT_1801d7008..044）与环境变量名；ActiveQueue 系内部 | 无 | read_bytes 0x1801d7008 len 0x48 + xrefs；search_procedures `"ActiveQueue"` | GPU 路径（低） |
| P2.2-①②③（R1 后收窄） | metC_METIS_NodeWND wrapper 的 xadj 格式约定（零权分支 per-vertex 对 vs CSR）；perm==0 顶点产生条件；FUN_18212ab30/c9a0 归属。**尾参 5=nseps 已证（P2.2b+R1）**；调用约定与 perm=顺序表语义已由 R1 对账印证 [RE]+[实测]（ch01 §6.9） | StaCore 侧处理已查明（追加尾序）；solid_blk 排序已复现 | 对 ABQSMAMETCORE.DLL 建 REA 会话反编译 metC_METIS_NodeWND 的 xadj 分支 | 排序复刻的零权/特殊节点分支（第 5 章） |
| P2.2b-①②③（R1 后收窄） | metC_srand48 的初始 48 位状态**未唯一锁定**（32 位截断态 seed=2/0xCBB1330E 在 solid 上最优，但多个种子法都能得到 23 行同 IntSize；R1 §3.3/§4）；metC_Random 常量 0xabcd330e/0x1234 用途；壳（S4R）与梁（B31）的节点图/权/编号模型未锁定 | 反编译已取但展开乱；R1 随机数反证成立（换回公开版 solid 22→16、shell_cyl 13→2） | 反编译 metC_srand48（0x18002cef0 附近）逐指令核对；反编译 `slv_NodeGraph::CreateNodeGraph` 定壳边规则（R2） | METIS 排序在壳/梁算例上的复刻（第 5 章；R2） |
| P2.3a-①③④⑤⑥（R1 后收窄） | Dump 触发环境变量；pme_SymbolicFactor ctor param_3/4/11/12 含义（param_2 与尾区三段边界的对应，P2.3c §5.4）；BuildParentArrayFromNumberOfChildren 栈细节；stf 页结构对应。**Collapse 是否 dead 已结（P2.3c Q3：dead）**；ItemStructure 字段名已由 P2.3c 全表结案 | 建树主链已核；R1 复现 CFSN/Collapse2/OptimizeStack | StaCore 会话查 Dump/调用点；反编译 SF ctor 实参链 | 建树规则清单的 Dump/尾区参数（第 6 章） |
| P2.3b-②④⑤⑥ | SMABasTreeIteratorGeneric 布局；ABQSMAFSMSHARED.DLL 树本体；std_NodeNumbers 字段；perm [N..2N) 初始化。**ComputeSubTreesNew 全文已由 P2.3c 结案** | 边界已到 PmeCore 内部 | 反编译 `pme_SymbolicFactor::pme_SymbolicFactor`、`DirectSolverSymbolicFactor`；反编译 GenerateOrder 全文 | 排序→超节点树复刻的辅助对象（第 6 章） |
| P2.1b-§5.1 | ScaledAdd 归并路径在"M 有而 K 没有的位置"静默跳过——K 与 M 是否总是同结构 | 归并路径已还原 | 核对装配器/耦合表是否同源（[INF] 为是，未验证） | K←K+βM 的边界语义（第 3/13 章） |
| P2.1b-§5.2 | local_254c（SP+0xa8）的精确含义（参与 β==0 && local_254c==0 条件，决定 SP+0x10 标志与 ROOT_SHIFT 上限 2.0/10.0） | 读写点已列 | 反编译 std_pamsDriver 对 SP+0xa8 的赋值链 | β=0 行为与 ROOT_SHIFT 上限（第 3/9 章） |
| P2.1b-§5.3 | 高层超节点局部 Ritz 值随 β 变化 [INF] 未逐项证明 | 由计数变化反推 | 需要能导出局部特征值的开关（现有 ABA_PAMS_PRINT_* 只导矩阵） | 理论对账（低） |
| P2.4-① | SMAStsDetermineLMNodes（ABQSMASTSSLVUTILS.DLL）的乘子识别规则 | 外部 DLL，未析 | REA 加该 DLL 按名反编译；或从 conn_elastic 96 个未解释约束入手 | 约束消元入口（第 4 章） |
| P2.4-②③ | conn_elastic_S 的 AMS 减量 192=2×96 来源；ConstraintSolver 从 dof 选择/缩并策略 | 外部 DLL | 实验：conn_elastic + ABA_DYN_DIAGNOSTICS=1 取 .pms 三行计数；反编译 ABQSMAEQSCONSTRAINTSOLVERMODULE | 连接单元/乘子约束复刻 |
| P2.4-④⑤⑥⑦ | ABA_TRANSFORMATION_DELAYED/GLOBAL_CONSTRAINTS 设置点；TransformOperator 二次分配语义；slv_NodeGraph::ApplyConstraints；4 条补跑实验（.pms 计数、orgK.constrained 对比、SKIP_CONSTRAINT 分支） | 读取点已见 | StaCore 全库 xrefs 两个全局；两级 *EQUATION 链数值实验；ABA_PAMS_CONSTRAINT_DEBUG + OPERATORS_EXPORT | 链式约束与约束实验验证（第 4 章） |
| 核对报告 §5-3（C24）已结 | `ExtractSLoadModes` + `CalculateEnergyMatrix` **推翻**：两个名字在 PmeCore 与 StaCore 的过程表里都搜不到（含导入符号；P2.9b §1 Q4），不在 AMS 路径上 | search_procedures 全空（s_extractsl/s_calenergy/s_q4） | 是否存在于别的 DLL（如 ABQSMASUBCORESUBCOMP.DLL）未查 [未知]；AMS 里职责最接近的是残差模态系列（名称级） | 无（C++ 复刻不要按这两个名字建模） |
| 核对报告 §5-7（C06 尾项） | 子结构类型字段为 0（普通频率分析无缩聚算子）时求解器走哪条数学路径 | 类型字段来源已核（缩聚算子 +0xc=2−FixedInterfaceFlag） | PmeCore 侧确认"0"时的分派 | 普通频率分析路径确认 |
| 核对报告 §5-8（C13 尾项） | 增强模式（ABA_PAMS_ENHANCED_REDUCTION）的完整行为 | PerformEnhancedTask 主干已还原（P2.7 §1.25）；无代码调用者、由数据表派发 | 按 Light+1/mode/rec+5 组合核对增强模式任务集实例化 | 增强模式（默认关） |
| 核对报告 §5-10（C20 尾项） | pme_SMPAmsEigenSolver 的 vtable 三阶段细节未复核 | 构造 0x18010c090 + Solve 0x18010c490 已确认 | 反编译 vtable 三槽 | 低 |
| N17/N18（测试设计） | 需要构造 p>3000 的算例覆盖蒸馏/V1/Ritz 路径；M/L/XL 档 fmax 改为逐次翻倍标定并记录 p | S/M 档全部走小问题路径；DIRECTSOLVESIZE 调小无效 | 提高 fmax 或加大模型至 p>3000 | 第 11 章大问题路径的验证覆盖 |
| P2.5d-§6 | ① factorM 尾块存储步长（+0x18=ncols 还是 nrows，CONCAT44 歧义）与 m_updext lda=h_GW 是否错位（真 bug 或另有布局约定，对 psi 符号结论无影响）；② ComputeTransCouplingData 家族（0x18005ce20/0x18006a4c0/0x18001de30/0x18006d170）的 psi BM 实参是 S+0xa8 还是 +0xf0 patch；③ UpdateMuBwdOneChildMultipleStrips（0x18003dd80）未逐句；④ factorSD/factorVD 的分解/消费全链（阻尼数学未还原）；⑤ trianglebackward AVX 变体未逐句；⑥ MClique AccessBlock 尺寸与 packed 对角网格粒度一致性 | P2.5d §6 | `procedure_assembly 0x18003f010`（MClique PerformTask）核 +0x18/+0x1c STORE 序；反编译四个 TransCoupling 入口 | 阻尼侧（SD/VD）与 TransData 构建复刻 |
| P2.3c-§5 | ① Heavy+0x28（0x3c/条数组）与 Heavy+0x30（8B/条数组）的用途（只分配未消费定位）；② rec 的 7 个无写点字段（+0x0c/+0x14/+0x1c/+0x24/+0x58/+0x6c/+0x74，疑 padding）；③ SF ctor param_2（"nRows2"）与尾区三段边界的精确对应（需 StaCore 侧核对 0x18399ac33 调用点）；④ ItemOffsets +0x5c 的每条常规写点；⑤ Wide 38 槽任务图清单；⑥ 其他产品 DLL 是否按名导入三个 dead 函数（风险极低） | P2.3c §5 | 搜 `qword ptr [R13/RDI+0x28]` 型访问；反编译 TaskManager ctor 与调度器；StaCore 会话反编译 0x18399ac33 | rec 字段表的最后几个空洞（第 6 章）；Wide 路径复刻 |
| P2.9b-§6 | ① flagArr（SymFct+0x68）逐项置位指令——P2.3c 已结（写入者=OptimizeStack，只标残差/尾保留区 SN）；② std_pamsDriver 标志循环里 `[RBP+0x498]` per-mesh-dof 字节数组的来源与语义（决定哪些 retained dof 进 Heavy+0xe0）；③ KShFactor 内联消费 Heavy+0xe0 的访问宽度 byte vs int（P2.9 记 int、ApplyBoundaryConditions 记 byte）；④ EVTask 未接线的绝对确认（对 0x1800800a0 做 xrefs，低） | P2.9b §6 | pdrv_asm.asm 回溯 0x18399ce80 用的 [RBP+0x498] 赋值点；procedure_assembly 0x180039a80 | CC 缩聚模式（保留 dof）复刻 |
| ch02 §9.6.5（[冲突] **已结**） | SolveEigenProblem（0x80760）的 shift 来源：P2.7 调用点分析（普通路径传 0.0、ZeroShift 传 σ）与 A1 §1.11（称函数内读 Light+0x838=ROOT_SHIFT）不一致 | 函数体里 shift 是形参 `param_4`，全文没有对 +0x838 的引用；ROOT_SHIFT 只有 dead code 的调用者 `PerformEnhancedTask` 会读 | 无：主控核对 `A1_cutoffs/solve_eigen_problem_c.c`（`0x838` 零命中）；A1 §1.11 勘误，以 P2.7 为准 | 局部特征问题的 shift 语义（第 9 章） |
| R1-§5（遗留四问，已派 R2） | ① solid_blk row9 ExtSize 618 vs 288（多计 330 DOF = 110 节点，恰为半模型 z@2 分隔面；blob 尺寸/层级全同）；② 壳（S4R）节点图边规则（pairs 与 faces/wireframe 各对一部分）；③ 梁（B31）的图/权/编号模型；④ metC_srand48 初始 48 位状态 | R1 §5 | 反编译 Factorize2 全文（0x180145180）核 front 收集方向；反编译 `slv_NodeGraph::CreateNodeGraph`；反编译 metC_srand48 | 树级逐行复刻扩展到壳/梁（P5.2） |
| C36 尾项 | 旧文档"双截断值与树根块 24 DOF、局部保留 12 模态"的数值对账 | 双门槛规则已证（FindSubstrCutoffValue）；R1 已复现 solid_blk 23 行 IntSize/Level | 按 `.ams` 表逐行核对某算例的 rec+0x18/+0x20 选择与保留数 | 第 9 章双门槛语义的数值验证（低） |

---

### 16.3 备注

- 上表未收编各报告已明确判定"无证据/不存在"的项（如 FEAST：P2.8 全链反编译范围内无任何证据 [未知→关闭]；与 Kim04 的对应属文献类比，不在二进制可验证范围）。
- 第 12–14 章内部遗留并已并入上表的条目：P2.10-[未知]②③④⑤、P2.11-[未知]②③④⑤（①已结）、P2.9-[未知]③④⑤（①②已结）、P2.7-[未知]①②④⑤（③④ 已结/部分结）、P2.8-[未知]①②⑤ 与 [INF待核]③、P2.1b-§5.1–5.3。W4a（2026-12-10）依据 P2.5d/P2.9b/P2.3c/R1/P5.0 再结案一批（见 16.1），并新增 P2.5d-§6、P2.3c-§5、P2.9b-§6、R1 遗留四问四行。
