> **来源说明**：本文档转写自论文 *"Improving eigenpairs of automated multilevel substructuring with subspace iterations"*（Jiacong Yin, Heinrich Voss, Pu Chen，Computers and Structures 119 (2013) 115–124，DOI: 10.1016/j.compstruc.2013.01.004）。覆盖范围：原文第 1 节（Introduction，原书页码 115）与第 2 节（The standard AMLS，含 2.1–2.5、Algorithm 1、式 (1)–(22)，原书页码 116–118），至第 3 节标题之前为止。原文件：`papers/Improving eigenpairs of automated multilevel substructuring with subspace iterations.pdf`。转写日期：2026-12-08。所有公式均逐条对照 PDF 高分辨率渲染图核对，未沿用 OCR 稿的噪声文本。

---

# 标准 AMLS（Yin, Voss, Chen 2013，第 1–2 节）

## 1. 引言（Introduction）

由 Bennighof 及其同事提出的自动多级子结构（automated multilevel substructuring, AMLS）方法 [1–3]，是一种高效的缩聚方法（condensation method），用于为大型复杂结构确定数百至数千个近似特征模态（eigenmodes）与频率响应（frequency responses）。与经典的块 Lanczos 方法（block Lanczos method）[4,5] 相比，AMLS 减少了所需计算资源。文献 [3] 报告称，AMLS 可在工作站（workstation）上从一个具有 2.9 亿自由度的特征值问题中提取 824 个近似特征值，且与超级计算机上的 Lanczos 方法求解相比只需一半执行时间。因此，近年来 AMLS 已被应用于若干工程领域，包括汽车工业中的频率响应分析 [6]、船舶振动 [7] 以及电磁问题 [8,9]。标准 AMLS 只处理线性特征值问题。Elssel 和 Voss 首先将其推广到陀螺问题（gyroscopic problems）[10] 以及其他一些非线性特征值问题（nonlinear eigenvalue problems）[11,12]。Stammberger 和 Voss 也研究了针对强、弱流固耦合（fluid–solid interaction）问题的替代 AMLS 方案 [13]。

然而，AMLS 的精度不如经典的特征值求解方法，因为 AMLS 只是不带任何迭代改进的一次性投影方法（one-shot projection method）。Bekas 和 Saad 指出，AMLS 实际上是相应有理特征值问题（rational eigenvalue problem）的一阶近似 [14]。AMLS 的误差取决于所选的截断频率（cutoff frequency）$\omega_{\text{cutoff}}$，该频率截断每个子结构的特征模态。一般而言，截断频率设得越高，计算结果越精确。然而，$\omega_{\text{cutoff}}$ 的选择是启发式（heuristic）的，它根据分析人员的经验选取。不当选取 $\omega_{\text{cutoff}}$ 可能导致不精确的特征近似。

2005 年，Yang 等 [15] 推导了一个粗略的 AMLS 误差界（error bound）来评估精度。后来 Elssel 和 Voss 给出了更好的先验界（a priori bound）[16]。为改进 AMLS，Elssel [11] 与 Ko 等 [17] 研究了移位加速技术（shift acceleration technique）。Liao 等提出了矩匹配（moment-matching）模态选择策略 [18] 以捕捉子结构的重要特征模态。然而，从结构动力学的意义上讲，这些改进并不令人满意，因为所提取特征向量近似的精度较低，无法满足模态应变与应力计算中特征向量分量差分的要求。因此 AMLS 的应用主要局限于特征值求解与频率响应分析领域，在这些领域中特征向量的精度重要性较低。

为了使 AMLS 在结构动力学中获得更广泛的应用，并降低精度对截断频率的依赖，本研究选择另一条改进 AMLS 的途径，即采用子空间迭代（subspace iterations）来精化 AMLS 计算的近似特征对（eigenpairs）。子空间迭代法（Subspace Iteration Method, SIM）由 Bathe 发展并命名 [19]。它是一种广义逆幂法（generalized inverse power method），用于计算大型稀疏系统的若干最低特征值。在过去几十年中，SIM 已集成了许多有用技术，包括移位（shifts）[20,21]、Sturm 序列检验（Sturm's sequence check）与收敛准则（convergence criteria）[22]、迭代向量数目的优化 [23,24] 等。文献 [25] 给出了 SIM 发展的一个近期综述。

本文考虑用 SIM 改进 AMLS 所得特征值与特征向量近似的两种方案。第一种，AMLS-SIMa，是基本子空间迭代法（Basic Subspace Iteration Method, BSIM）的衍生方法，它对 AMLS 的利用仅在于把初始子空间取为 AMLS 的特征向量近似。特别地，它需要对刚度矩阵（stiffness matrix）做三角分解（triangular factorization）。AMLS-SIMb 则利用这样一个事实：AMLS 的一个本质要素（除了通过模态缩聚（modal condensation）降维之外）是把刚度矩阵变换为块对角（block diagonal）形式。利用这一变换可大幅降低子空间迭代的代价。

本文的组织如下。第 2 节简要总结 AMLS 的主要阶段，即基于系统矩阵稀疏性的子结构划分、块高斯消元（block Gaussian elimination）、子结构的模态缩聚、最终缩聚系统的求解以及特征向量近似的提取。第 3 节详细讨论所提出的两种 AMLS-SIM 变体。第 4 节将通过四个不同规模的工程问题评估它们的性能。第 5 节的结论概述主要思想。

## 2. 标准 AMLS（The standard AMLS）

AMLS 针对线性（广义）特征值问题（generalized eigenvalue problem）的目的，是在感兴趣的频率范围内求取 $n_p$ 个特征对：

$$K x = \lambda M x,\tag{1}$$

通常 (1) 来自有限元模型（finite element model），刚度矩阵 $K \in \mathbb{R}^{n \times n}$ 与质量矩阵（mass matrix）$M \in \mathbb{R}^{n \times n}$ 都是对称正定（symmetric positive definite）的。

### 2.1 分割与 AMLS 树（Partition and AMLS tree）

与分支模态综合（component mode synthesis, CMS）[26,27] 类似，结构基于系统矩阵的稀疏模式（sparsity pattern）被分割为少量子结构，但比 CMS 更一般的是，这些子结构被递归地在多个层级上再分割，从而形成子结构的树拓扑（tree topology）。

我们强调这样一个事实：子结构划分并不一定意味着通过对真实结构做域分解（domain decomposition）得到，而是在纯代数意义下理解的。虽然人工划分可能得到比自动分割器所得更小的界面 [16]，但矩阵的分割可以通过把图分割器（graph partitioner）如 CHACO [28] 或 METIS [29] 应用于与所考虑矩阵非零模式（nonzero pattern）对应的无向图（undirected graph）来导出。这些分割器一直被用于构造稀疏矩阵的填充降低排序（fill-reducing orderings）以高效分解，同时也被证明是子结构划分方法的有益基础。

为便于回顾 AMLS，本文以只有两级子结构的二叉分割（binary partition）为例，但显然所有导出的公式与记号都可以推广到带更多子结构层级的非二叉分割以供实现。

在这一特定的两级二叉分割 [2] 中，原始刚度矩阵 $K$ 被重排为

$$P^T K P = \begin{pmatrix}
K_{11} & & K_{13} & & & & K_{17} \\
& K_{22} & K_{23} & & & & K_{27} \\
K_{31} & K_{32} & K_{33} & & & & K_{37} \\
& & & K_{44} & & K_{46} & K_{47} \\
& & & & K_{55} & K_{56} & K_{57} \\
& & & K_{64} & K_{65} & K_{66} & K_{67} \\
K_{71} & K_{72} & K_{73} & K_{74} & K_{75} & K_{76} & K_{77}
\end{pmatrix},\tag{2}$$

其中置换矩阵（permutation matrix）$P$ 表示分割的重排操作，$K_{ij} \in \mathbb{R}^{n_i \times n_j}$ 且 $K_{ji} = K_{ij}^T,\ (i, j = 1, \ldots, 7)$。重排后的质量矩阵 $P^T M P$ 具有与 (2) 相同的块结构。通常，$(K, M)$ 的重排是隐式实现的，所以本文以下各节不再区分 $(P^T K P,\, P^T M P)$ 与 $(K, M)$。

AMLS 分割树（AMLS partition tree，即子结构树）是管理子结构的重要线索。按照计算机科学的术语，树是一种模拟层次树结构的数据结构。作为例子，与 (2) 对应的树见图 1，其中每个标记数字 $s\ (s = 1, \ldots, 7)$ 的圆圈是一个树节点（treenode），对应 $(K_{ss}, M_{ss})$ 的一个子结构。第 $l$ 层所有树节点的集合记为 $\mathcal{S}_l$，例如在图 1 中，$\mathcal{S}_{l=2} = \{1, 2, 4, 5\}$、$\mathcal{S}_{l=1} = \{3, 6\}$、$\mathcal{S}_{l=0} = \{7\}$。树中的每个树节点 $s$ 有零个或多个孩子（children），孩子位于树中 $s$ 的下方，其集合记为 $\mathcal{C}(s)$。至少有一个孩子 $j$ 的树节点 $s$ 称为该孩子的父节点（parent），记作 $s = \mathcal{P}(j)$。例如，$3 = \mathcal{P}(1)$ 且 $3 \in \mathcal{C}(7)$。树节点 7 是树节点 1 的父节点的父节点，所以 7 称为 1 的祖先（ancestor），记作 $7 \in \mathcal{A}(1)$。我们定义 $\mathcal{P}(s)$ 也是树节点 $s$ 的祖先，即 $\mathcal{P}(s) \in \mathcal{A}(s)$。最后，我们把没有任何祖先的树节点称为树的根（root）；把没有任何孩子的树节点称为树的叶（leaves）。在图 1 中，根是树节点 7，叶的集合等于 $\mathcal{S}_{l=2}$。

> **图 1**：两级 AMLS 分割树（The two-level AMLS partition tree）。根节点 7 位于第 0 层（Level 0）；第 1 层（Level 1）为节点 3、6；第 2 层（Level 2）为叶节点 1、2（3 的孩子）与 4、5（6 的孩子）。即 $\mathcal{S}_2=\{1,2,4,5\}$，$\mathcal{S}_1=\{3,6\}$，$\mathcal{S}_0=\{7\}$。（原图无法转写，以下为等价 ASCII 树图。）
>
> ```text
> Level 0:               (7)
>                       /   \
> Level 1:           (3)     (6)
>                    /  \    /  \
> Level 2:         (1)  (2)(4)  (5)
> ```

对树最重要的操作之一是遍历（traversal），即依次访问树的所有树节点 [30]。AMLS 分割树的创建遵循树的先序遍历（preorder traversal）次序，即总是先访问树节点 $s$、再访问其孩子 $\mathcal{C}(s)$。而在后序遍历（postorder traversal）中，每个树节点在其孩子之后被访问。对图 1，先序与后序遍历序列分别为 $\{7, 3, 1, 2, 6, 4, 5\}$ 与 $\{1, 2, 3, 4, 5, 6, 7\}$。

### 2.2 块高斯消元（The block Gaussian elimination）

分割之后，AMLS 开始一个块高斯消元（block Gaussian elimination）过程，把 $K$ 变换为块对角矩阵 $\widetilde{K}$，即

$$\widetilde{K} = U^T K U = \operatorname{diag}\left(K_{11}, K_{22}, \widetilde{K}_{33}, K_{44}, K_{55}, \widetilde{K}_{66}, \widetilde{K}_{77}\right),\tag{3}$$

其中 $U$ 是合同变换矩阵（congruence transformation matrix）。相应的变换后质量矩阵 $\widetilde{M}$ 为

$$\widetilde{M} = U^T M U = \begin{pmatrix}
M_{11} & & \widetilde{M}_{13} & & & & \widetilde{M}_{17} \\
& M_{22} & \widetilde{M}_{23} & & & & \widetilde{M}_{27} \\
\widetilde{M}_{31} & \widetilde{M}_{32} & \widetilde{M}_{33} & & & & \widetilde{M}_{37} \\
& & & M_{44} & & \widetilde{M}_{46} & \widetilde{M}_{47} \\
& & & & M_{55} & \widetilde{M}_{56} & \widetilde{M}_{57} \\
& & & \widetilde{M}_{64} & \widetilde{M}_{65} & \widetilde{M}_{66} & \widetilde{M}_{67} \\
\widetilde{M}_{71} & \widetilde{M}_{72} & \widetilde{M}_{73} & \widetilde{M}_{74} & \widetilde{M}_{75} & \widetilde{M}_{76} & \widetilde{M}_{77}
\end{pmatrix}.\tag{4}$$

在我们的实现中，块高斯消元过程按相应 AMLS 分割树的后序遍历次序在各子结构上进行。在每个子结构（树节点）$s$ 上的块高斯消元产生一个因子 $U_s$，其形式为

$$U_s = \begin{pmatrix}
I & & & & \\
& \ddots & \Psi_{si} & & \Psi_{s7} \\
& & I & & \\
& & & \ddots & \\
& & & & I
\end{pmatrix}, \quad \forall s \in \mathcal{S}_{l=2,1}, \quad i = \mathcal{A}(s).\tag{5}$$

于是有

$$U = \prod_{s=1}^{6} U_s.\tag{6}$$

$U_s$ 的非对角块，即 $\Psi_{si}$，被称为约束模态（constraint modes）[2]。用上标 $[s]$ 表示对子结构 $\{1, \ldots, s\}$ 的消元已经完成，并令

$$\left(\widetilde{K}_{ij}^{[0]}, \widetilde{M}_{ij}^{[0]}\right) = (K_{ij}, M_{ij}),$$

则乘积 $(U_1 \cdots U_s)^T K (U_1 \cdots U_s)$、$(U_1 \cdots U_s)^T M (U_1 \cdots U_s)$ 的子矩阵以及 $\Psi_{si}$ 的表达式可给出如下：

(a) 若 $s$ 是叶，即 $s \in \mathcal{S}_{l=2}$，$\forall i, j \in \mathcal{A}(s)$，则

$$\Psi_{si} = -K_{ss}^{-1} K_{si},\tag{7a}$$

$$\widetilde{K}_{si}^{[s]} = 0,\tag{7b}$$

$$\widetilde{M}_{si}^{[s]} = M_{si} + M_{ss} \Psi_{si},\tag{7c}$$

$$\widetilde{K}_{ij}^{[s]} = \widetilde{K}_{ij}^{[s-1]} + \Psi_{si}^T K_{sj},\tag{7d}$$

$$\widetilde{M}_{ij}^{[s]} = \widetilde{M}_{ij}^{[s-1]} + \Psi_{si}^T M_{sj} + M_{si}^T \Psi_{sj} + \Psi_{si}^T M_{ss} \Psi_{sj}.\tag{7e}$$

(b) 若 $s$ 不是叶，即 $s \in \mathcal{S}_{l=1}$，$\forall i, j \in \mathcal{A}(s)$，则

$$\Psi_{si} = -\left(\widetilde{K}_{ss}^{[s-1]}\right)^{-1} \widetilde{K}_{si}^{[s-1]},\tag{8a}$$

$$\widetilde{K}_{si}^{[s]} = 0,\tag{8b}$$

$$\widetilde{M}_{si}^{[s]} = \widetilde{M}_{si}^{[s-1]} + \widetilde{M}_{ss}^{[s-1]} \Psi_{si},\tag{8c}$$

$$\widetilde{K}_{ij}^{[s]} = \widetilde{K}_{ij}^{[s-1]} + \Psi_{si}^T \widetilde{K}_{sj}^{[s-1]},\tag{8d}$$

$$\widetilde{M}_{ij}^{[s]} = \widetilde{M}_{ij}^{[s-1]} + \Psi_{si}^T \widetilde{M}_{sj}^{[s-1]} + \left(\widetilde{M}_{si}^{[s-1]}\right)^T \Psi_{sj} + \Psi_{si}^T \widetilde{M}_{ss}^{[s-1]} \Psi_{sj}.\tag{8e}$$

显然，(3) 与 (4) 中变换后的 $(\widetilde{K}_{ss}, \widetilde{M}_{ss})$（$s \in \mathcal{S}_{l=1,0}$）在对子结构 $\{1, \ldots, (s-1)\}$ 的消元完成后即被显式确定为

$$(\widetilde{K}_{ss}, \widetilde{M}_{ss}) = \left(\widetilde{K}_{ss}^{[s-1]}, \widetilde{M}_{ss}^{[s-1]}\right), \quad \forall s \in \mathcal{S}_{l=1,0}.\tag{9}$$

然而，非对角块 $\widetilde{M}_{si}$（$s \in \mathcal{S}_{l=1,0},\ i \in \mathcal{A}(s)$）由下式

$$\widetilde{M}_{si} = \widetilde{M}_{si}^{[i]}, \quad \forall i \in \mathcal{A}(i)\tag{10}$$

以隐式方式确定，该方式将在下一小节进一步描述。

> **译者注（式 (10)）**：原文量词印作 "$\forall i \in \mathcal{A}(i)$"、上标取 $[i]$；结合其前一句 "$\widetilde{M}_{si},\ (s \in \mathcal{S}_{l=1,0},\ i \in \mathcal{A}(s))$" 的语境，该量词疑为 $\forall i \in \mathcal{A}(s)$ 之印刷笔误。此处忠实保留原书印刷。

### 2.3 子结构缩聚（Substructure condensation）

回顾一下，AMLS 本质上是一种缩聚方法。它包含两步：

(a) 提取每个子结构 $s$ 的 $n_{m_s}$ 个特征解（$n_{m_s} \ll n_s$）：

$$K_{ss} Z_s = M_{ss} Z_s \Lambda_s, \quad \forall s \in \mathcal{S}_{l=2}\tag{11a}$$

$$\widetilde{K}_{ss} Z_s = \widetilde{M}_{ss} Z_s \Lambda_s, \quad \forall s \in \mathcal{S}_{l=1,0}\tag{11b}$$

它们低于给定的截断频率（cutoff frequency）$\omega_{\text{cutoff}}$／截断特征值（cutoff eigenvalue）$\lambda_{\text{cutoff}}$：

$$\lambda_{s,i} < \omega_{\text{cutoff}}^2 \equiv \lambda_{\text{cutoff}}, \quad (i = 1, \ldots, n_{m_s}).\tag{12}$$

这里 $Z_s = [z_{s,1}, \ldots, z_{s,n_{m_s}}] \in \mathbb{R}^{n_s \times n_{m_s}}$，$\Lambda_s = \operatorname{diag}[\lambda_{s,1}, \ldots, \lambda_{s,n_{m_s}}]$。

(b) 用全局投影矩阵（global projection matrix）$Z \in \mathbb{R}^{n \times n_m}$（$n_m = \sum n_{m_s}$，$n_m \ll n$）

$$Z = \operatorname{diag}(Z_1, Z_2, Z_3, Z_4, Z_5, Z_6, Z_7),\tag{13}$$

把 $(\widetilde{K}, \widetilde{M})$ 投影到一个缩减子空间上。最终缩减矩阵 $K_c \in \mathbb{R}^{n_m \times n_m}$ 与 $M_c \in \mathbb{R}^{n_m \times n_m}$ 分别为

$$K_c = Z^T \widetilde{K} Z = \operatorname{diag}(\Lambda_1, \Lambda_2, \Lambda_3, \Lambda_4, \Lambda_5, \Lambda_6, \Lambda_7)\tag{14}$$

与

$$M_c = Z^T \widetilde{M} Z = \begin{pmatrix}
I & & m_{13} & & & & m_{17} \\
& I & m_{23} & & & & m_{27} \\
m_{31} & m_{32} & I & & & & m_{37} \\
& & & I & & m_{46} & m_{47} \\
& & & & I & m_{56} & m_{57} \\
& & & m_{64} & m_{65} & I & m_{67} \\
m_{71} & m_{72} & m_{73} & m_{74} & m_{75} & m_{76} & I
\end{pmatrix},\tag{15}$$

其中 $m_{js} = m_{sj}^T$，$m_{js} = Z_j^T \widetilde{M}_{js} Z_s$。

在我们的实现中，块高斯消元过程与这些缩聚操作以交错（interleaving）方式执行：一旦 $(K_{ss}, M_{ss})$ 或 $(\widetilde{K}_{ss}, \widetilde{M}_{ss})$ 的某个子矩阵束（sub-matrix pencil）形成，$(\Lambda_s, Z_s)$ 的特征求解与 $m_{js}$ 的计算就立即开始。此外，用一个中间矩阵 $\tilde{\mu}_{js}$ 来得到 $m_{js}$：(a) 若 $s$ 是叶，则计算

$$\tilde{\mu}_{si}^{[s]} = Z_s^T \left(M_{si} + M_{ss} \Psi_{si}\right), \quad \forall i \in \mathcal{A}(s).\tag{16}$$

(b) 若 $s$ 不是叶，则计算

$$\tilde{\mu}_{si}^{[s]} = Z_s^T \left(\widetilde{M}_{si}^{[s-1]} + \widetilde{M}_{ss}^{[s-1]} \Psi_{si}\right) \quad \forall i \in \mathcal{A}(s),\tag{17a}$$

$$m_{js} = \tilde{\mu}_{js}^{[s-1]} Z_s \quad \forall j \in \mathcal{C}(s),\tag{17b}$$

$$\tilde{\mu}_{ji}^{[s]} = \tilde{\mu}_{js}^{[s-1]} \Psi_{si} + \tilde{\mu}_{ji}^{[s-1]} \quad \forall j \in \mathcal{C}(s), \quad \forall i \in \mathcal{A}(s).\tag{17c}$$

比较 (17a)、(17c) 与 (8c) 可以发现，$\widetilde{M}_{si}$ 的更新实际上是以 $\tilde{\mu}_{si} = Z_s^T \widetilde{M}_{si}$ 的形式、而非以 $\widetilde{M}_{si}$ 本身隐式进行的。这是因为 $\widetilde{M}_{si}$ 在标准 AMLS 流程中只被用来计算 $m_{si} = Z_s^T \widetilde{M}_{si} Z_i$，而且显然，由于 $n_{m_s} \ll n_s$，对 $\tilde{\mu}_{si} \in \mathbb{R}^{n_{m_s} \times n_i}$ 所需的操作与存储远少于对 $\widetilde{M}_{si} \in \mathbb{R}^{n_s \times n_i}$ 所需。

### 2.4 最终缩聚系统（Final condensed system）

**Algorithm 1**（标准 AMLS 算法，The standard AMLS algorithm）：

- **1:** 初始化当前寻址子结构 $s$ 为原始结构 $(K, M)$
  - **2: while** 尚未所有子结构都被处理过，**do**
    - **3: if** 这是第一次访问 $s$，**then**
      - **4: if** $s$ 不能再被分割（$s$ 是叶节点），**then**
        - **5:** 由 (7a) 求解约束模态 $\Psi_{si}$，$\forall i \in \mathcal{A}$
        - **6:** 求解子特征值问题 (11a) 得到 $(\Lambda_s, Z_s)$
        - **7:** 由 (7d) 和 (7e) 执行块高斯消元
        - **8:** 由 (16) 执行预缩聚（pre-condensation）
        - **9:** 标记 $s$ 已被处理，并把 $s$ 重置为其父节点 $\mathcal{P}(s)$
      - **10: else**
        - **11:** 把 $s$ 分割为若干子结构 $\mathcal{C}(s)$
        - **12:** 把 $s$ 重置为 $\mathcal{C}(s)$ 中一个未被处理的子结构
      - **13: end if**
    - **14: else**
      - **15: if** $\mathcal{C}(s)$ 中所有子结构都已被处理过，**then**
        - **16:** 由 (8a) 求解约束模态 $\Psi_{si}$，$\forall i \in \mathcal{A}(s)$
        - **17:** 求解子特征值问题 (11b) 得到 $(\Lambda_s, Z_s)$
        - **18:** 由 (8d) 和 (8e) 执行块高斯消元
        - **19:** 由 (17a) 执行预缩聚
        - **20:** 由 (17b) 计算 $m_{js}$，$\forall j \in \mathcal{C}(s)$
        - **21:** 由 (17c) 更新 $\tilde{\mu}_{ji}^{[s]}$，$\forall j \in \mathcal{C}(s)$，$\forall i \in \mathcal{A}(s)$
        - **22:** 用 $\Lambda_j$、$\Lambda_s$ 与 $m_{js}$ 组装所需的 $(K_c, M_c)$，$\forall j \in \mathcal{C}(s)$
        - **23:** 标记 $s$ 已被处理，并把 $s$ 重置为其父节点 $\mathcal{P}(s)$
      - **24: else**
        - **25:** 把 $s$ 重置为 $\mathcal{C}(s)$ 中一个未被处理的子结构
      - **26: end if**
    - **27: end if**
- **28: end while**
- **29:** 求解最终系统 (18) 得到特征值 $\Lambda_c$

> **译者注（Algorithm 1 第 5 行）**：原文量词印作 "$\forall i \in \mathcal{A}$"（无 "$(s)$"），而第 16 行印作 "$\forall i \in \mathcal{A}(s)$"，两处均按原书印刷忠实转写。

当所有分割、块高斯消元与缩聚操作都完成之后，我们得到 AMLS 的最终缩聚特征问题（final condensed eigenproblem），即

$$K_c X_c = M_c X_c \Lambda_c.\tag{18}$$

它的解将给出原问题 (1) 的特征对 $(\Lambda, X)$ 的一个近似 $(\Lambda_c, V)$。这里矩阵

$$V = U Z X_c\tag{19}$$

包含 AMLS 近似特征向量。

我们把标准 AMLS 总结在算法 1 中：其中子结构按 AMLS 树的先序遍历进行分割，而块高斯消元与缩聚则按树的后序遍历执行。因此，在标准 AMLS 过程中，除叶节点外每个树节点将被访问两次。叶节点只被访问一次，因为它们完全不需要再分割。所以，不形成特征向量的标准 AMLS 算法只需一次先序—后序混合遍历（pre-postorder mixed traversal），对图 1 即 $\{7, 3, 1, 2, 3, 6, 4, 5, 6, 7\}$。

### 2.5 AMLS 特征向量近似（AMLS eigenvector approximations）

标准 AMLS 不包含特征向量近似的计算。本小节讨论计算 AMLS 特征向量近似的两种策略，它们在 (19) 的计算次序上有所不同。

第一种是初步策略：预先计算投影矩阵（projection matrix）

$$T = U Z\tag{20}$$

然后用 $T$ 计算 $V = T X_c$。这里 $T$ 也可以解释为全局变换矩阵，它把 $(K, M)$ 从原空间变换并投影到 AMLS 缩聚子空间，得到 $(K_c, M_c)$。Kaplan 给出了形成 $T$ 的详细算法 [2]。计算出 $T$ 之后，AMLS 缩聚子空间中的特征向量与动力响应都可以恢复回原空间。

然而，组装 $T$ 相对昂贵。根据 [2]，其代价与计算 $M_c$ 相当（原文 "its cost ist similar to the one computing $M_c$"，"ist" 系原文印刷笔误）。因此提出一种改进策略来计算 $V$。注意 $U \in \mathbb{R}^{n \times n}$、$Z \in \mathbb{R}^{n \times n_m}$、$X_c \in \mathbb{R}^{n_m \times n_p}$ 且 $n \gg n_m > n_p$，因此更高效的做法是先计算

$$\widetilde{V} = Z X_c,\tag{21}$$

再把 $\widetilde{V}$ 从右到左变换回原空间：

$$V = U \widetilde{V} = U_1 \cdots U_s \widetilde{V}.\tag{22}$$

> **译者注（式 (22)）**：原书连乘末因子即印作 "$U_1 \cdots U_s \widetilde{V}$"；结合式 (6) $U = \prod_{s=1}^{6} U_s$，此处 "$U_s$" 应理解为对该式全部因子的通用写法，原印刷如此，未作改动。

为实现这两种策略，需要在标准 AMLS 执行期间存储已算得的 $Z_s$、$\Psi_{si}$（$\forall s \in \mathcal{S}_{l=0,1,2}$，$\forall i \in \mathcal{A}(s)$）与 $X_c$。改进策略（它也是我们形成 AMLS 特征向量近似的默认选择）的性能将在第 4.1 节通过数值实验给出。

---

## 附录 A（译者注）：符号表

| 符号 | 含义 | 首次出现 |
|---|---|---|
| $K, M$ | 原广义特征值问题的刚度矩阵与质量矩阵，$K, M \in \mathbb{R}^{n \times n}$，对称正定 | 式 (1) |
| $\lambda, x$ | 特征值与特征向量 | 式 (1) |
| $n_p$ | 所求特征对个数 | §2 开头文字（式 (1) 前） |
| $P$ | 置换矩阵（分割重排） | 式 (2) |
| $K_{ij}, M_{ij}$ | 重排后的分块，$K_{ij} \in \mathbb{R}^{n_i \times n_j}$，$K_{ji} = K_{ij}^T$ | 式 (2) |
| $n_i$ | 子结构 $i$ 的自由度数（$K_{ij} \in \mathbb{R}^{n_i \times n_j}$） | 式 (2) |
| $\widetilde{K}, \widetilde{M}$ | 块高斯消元后的变换刚度、质量矩阵 | 式 (3)、(4) |
| $U$ | 合同变换矩阵 | 式 (3) |
| $\mathcal{S}_l$ | 第 $l$ 层全部树节点的集合；$\mathcal{S}_{l=2,1}$、$\mathcal{S}_{l=1,0}$、$\mathcal{S}_{l=0,1,2}$ 表示相应层级的并集 | §2.1 文字；带层并集写法首见式 (5) |
| $\mathcal{C}(s)$ | 树节点 $s$ 的孩子集合 | §2.1 文字（算法第 11 步亦用） |
| $\mathcal{P}(j)$ | $j$ 的父节点 | §2.1 文字 |
| $\mathcal{A}(s)$ | $s$ 的祖先集合（含 $\mathcal{P}(s)$） | §2.1 文字 |
| $U_s$ | 子结构（树节点）$s$ 的块消元因子 | 式 (5) |
| $\Psi_{si}$ | 约束模态块（$U_s$ 的非对角块），行指标 $s$、列指标 $i \in \mathcal{A}(s)$ | 式 (5) |
| $\widetilde{K}_{ij}^{[s]}, \widetilde{M}_{ij}^{[s]}$ | 完成 $\{1,\ldots,s\}$ 消元后的子块；初值 $\widetilde{K}_{ij}^{[0]} = K_{ij},\ \widetilde{M}_{ij}^{[0]} = M_{ij}$ | 式 (7a) 前文字（式 (7b) 首次带号出现） |
| $n_s$ | 子结构 $s$ 的维数（$Z_s \in \mathbb{R}^{n_s \times n_{m_s}}$） | §2.3(a) 文字（$n_{m_s} \ll n_s$） |
| $n_{m_s}$ | 子结构 $s$ 保留的特征解个数 | §2.3(a) 文字 |
| $Z_s, \Lambda_s$ | 子结构 $s$ 的特征向量矩阵与特征值对角阵 | 式 (11a) |
| $\lambda_{s,i},\ z_{s,i}$ | 子结构 $s$ 的第 $i$ 个特征值与特征向量 | 式 (12) 后文字 |
| $\omega_{\text{cutoff}},\ \lambda_{\text{cutoff}}$ | 截断频率与其平方（截断特征值），$\lambda_{\text{cutoff}} \equiv \omega_{\text{cutoff}}^2$ | $\omega_{\text{cutoff}}$ 首见 §1；二者关系首见式 (12) |
| $Z$ | 全局投影矩阵，$n_m = \sum n_{m_s}$，$n_m \ll n$ | 式 (13) |
| $K_c, M_c$ | 最终缩减矩阵，$\in \mathbb{R}^{n_m \times n_m}$ | 式 (14)、(15) |
| $m_{js}$ | $M_c$ 的 $(j,s)$ 非对角块，$m_{js} = m_{sj}^T = Z_j^T \widetilde{M}_{js} Z_s$ | 式 (15) |
| $\tilde{\mu}_{si}^{[s]}$ | 预缩聚中间矩阵（$\tilde{\mu}_{si} = Z_s^T \widetilde{M}_{si}$），$\tilde{\mu}_{si} \in \mathbb{R}^{n_{m_s} \times n_i}$ | 式 (16) |
| $X_c, \Lambda_c$ | 缩聚特征问题 (18) 的特征向量矩阵与特征值对角阵 | 式 (18) |
| $V$ | AMLS 近似特征向量矩阵 | 式 (19) |
| $T$ | 全局变换／投影矩阵，$T = UZ$ | 式 (20) |
| $\widetilde{V}$ | 中间量，$\widetilde{V} = Z X_c$ | 式 (21) |

## 附录 B（译者注）：计算依赖要点

下表只陈述论文公式中**显式写出**的依赖（即公式各项直接引用的量及其来源），供实现任务 DAG 时参考。约定：上标 $[s]$ 表示"完成 $\{1,\ldots,s\}$ 上的消元后"的取值；(7) 组用于叶节点 $s \in \mathcal{S}_{l=2}$，(8) 组用于非叶节点 $s \in \mathcal{S}_{l=1}$，两组中 $\forall i, j \in \mathcal{A}(s)$。

| 式号 | 产出量 | 显式依赖的前置量 |
|---|---|---|
| (7a) | $\Psi_{si}$ | 初始分块 $K_{ss},\ K_{si}$（即式 (2) 的块） |
| (7b) | $\widetilde{K}_{si}^{[s]} = 0$ | 消元置零（配合 (7a) 的消元方向） |
| (7c) | $\widetilde{M}_{si}^{[s]}$ | $M_{si},\ M_{ss}$（初始分块）；$\Psi_{si}$（式 (7a)） |
| (7d) | $\widetilde{K}_{ij}^{[s]}$ | $\widetilde{K}_{ij}^{[s-1]}$（前一步累积）；$K_{sj}$（初始分块）；$\Psi_{si}$（式 (7a)） |
| (7e) | $\widetilde{M}_{ij}^{[s]}$ | $\widetilde{M}_{ij}^{[s-1]}$（前一步累积）；$M_{sj},\ M_{si},\ M_{ss}$（初始分块）；$\Psi_{si},\ \Psi_{sj}$（式 (7a)） |
| (8a) | $\Psi_{si}$ | $\widetilde{K}_{ss}^{[s-1]},\ \widetilde{K}_{si}^{[s-1]}$（由 (7d)/(8d) 在此前各步累积更新的量） |
| (8b) | $\widetilde{K}_{si}^{[s]} = 0$ | 消元置零（配合 (8a) 的消元方向） |
| (8c) | $\widetilde{M}_{si}^{[s]}$ | $\widetilde{M}_{si}^{[s-1]}$、$\widetilde{M}_{ss}^{[s-1]}$（由 (7e)/(8c)/(8e) 累积更新的量）；$\Psi_{si}$（式 (8a)） |
| (8d) | $\widetilde{K}_{ij}^{[s]}$ | $\widetilde{K}_{ij}^{[s-1]}$、$\widetilde{K}_{sj}^{[s-1]}$（由 (7d)/(8d) 累积更新）；$\Psi_{si}$（式 (8a)） |
| (8e) | $\widetilde{M}_{ij}^{[s]}$ | $\widetilde{M}_{ij}^{[s-1]}$、$\widetilde{M}_{sj}^{[s-1]}$、$\widetilde{M}_{si}^{[s-1]}$、$\widetilde{M}_{ss}^{[s-1]}$（由 (7e)/(8c)/(8e) 累积更新；其中 $\widetilde{M}_{ss}^{[s-1]}$ 的对角更新是 (7d)/(8d) 取 $i=j=s$ 的情形）；$\Psi_{si},\ \Psi_{sj}$（式 (8a)） |
| (16) | $\tilde{\mu}_{si}^{[s]}$（叶节点） | $Z_s$（式 (11a) 的特征解）；$M_{si},\ M_{ss}$（初始分块）；$\Psi_{si}$（式 (7a)）。形式上等于 (7c) 右端左乘 $Z_s^T$ |
| (17a) | $\tilde{\mu}_{si}^{[s]}$（非叶节点） | $Z_s$（式 (11b) 的特征解）；$\widetilde{M}_{si}^{[s-1]},\ \widetilde{M}_{ss}^{[s-1]}$（累积更新量）；$\Psi_{si}$（式 (8a)）。形式上等于 (8c) 右端左乘 $Z_s^T$ |
| (17b) | $m_{js}$ | $\tilde{\mu}_{js}^{[s-1]}$（在孩子 $j$ 处由 (16) 或 (17a) 生成、并经路径上的 (17c) 传播更新，列指标 $s \in \mathcal{A}(j)$）；$Z_s$（式 (11b)） |
| (17c) | $\tilde{\mu}_{ji}^{[s]}$ | $\tilde{\mu}_{js}^{[s-1]}$（同上，孩子 $j$ 指向当前 $s$ 的中间块）；$\tilde{\mu}_{ji}^{[s-1]}$（历史值）；$\Psi_{si}$（当前步式 (8a)；按 Algorithm 1 第 21 步，(17c) 仅在非叶 $s$ 上执行） |

> 补充说明（均为论文显式内容，非译者推断的算法建议）：式 (9) 的 $(\widetilde{K}_{ss}, \widetilde{M}_{ss})$ 即 (7d)/(8d) 与 (7e)/(8e) 取 $i = j = s$ 的对角结果；式 (11a)/(11b) 输出的 $(\Lambda_s, Z_s)$ 是 (16)、(17a)、(17b) 的输入；$m_{js}$ 经 (15)（即 $m_{js} = Z_j^T \widetilde{M}_{js} Z_s$）进入 $M_c$，$\Lambda_s$ 经 (14) 进入 $K_c$。
