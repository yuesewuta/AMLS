# P2.3a：PmeCore 符号分解与子结构树数据结构还原

证据目录：`docs/abaqus_ams/逆向证据/v2/P2_3a_symbolic/`（本报告同目录）。
反编译正文主要来自 `docs/abaqus_ams/逆向证据/pme_core_pseudocode.txt`（下称"转储"，引用行号），
补查/汇编来自本目录 `adj_funcs.c`、`snsd.c`、`fsb.c`、`symbf_acc2.c`、`decomp_solversparse.c`、
`decomp_redexec.c`、`asm_amsctor.asm`、`asm_symbctor.asm`、`asm_collapse2.asm`、`asm_cfsn.asm`、`callers_*.json`。

---

## 1. 结论（可直接实现的要点）

1. **[RE][ASM] 4096 上限确凿存在且默认生效**：`pme_AmsSymbolicFactor` 构造（0xa9150）把
   `ABA_PAMS_UPPER_CUTOFF`（默认 **0x1000=4096**）写入 `this+0x18`，并作为
   `SN_CUTOFF_LIMIT` 传给 `pme_SymbolicFactor` 构造的 `param_6`，落在 `SF+0x0c`；
   该值是**超节点尺寸的硬上限**，在 `CreateFundamentalSuperNodes`（0x1444c0）与 `Collapse2`（0x143300）
   里以 `CMP reg,[this+0xc]` 消费（asm_cfsn.asm @0x18014477e/0x18014487a、asm_collapse2.asm @0x180143574）。
   `.dat` 打印的 `MAXIMUM SIZE OF A SUBSTRUCTURE 4096` 即来自这一族常量
   （该字符串本身不在 PmeCore，`search_strings` 为空，打印在 StaCore 侧）。
2. **[RE][ASM] 其余默认阈值**（asm_amsctor.asm / asm_symbctor.asm 确认）：
   `LOWER_CUTOFF=0x3e8(1000)`(+0x14)、`LOWER_CUTOFF_LEAF=1000`(+0x1c)、`UPPER_CUTOFF_LEAF=0x708(1800)`(+0x20)、
   `LEAF_AGGR_LIMIT=0x14(20)`(+0x10)、`LEAF_SN_LIMIT=0x78(120)`（→`SF+0x08`）、
   `MIN_SN_SIZE=0x50(80)`（→`SF+0x00`）、`SN_COLLAPSE=2`（→`SF+0x78`）、`COLLAPSE_L2R=1`（byte this+0x08）。
   **注意：旧版 ComputeSubTrees（用 Lower/UpperCutoff 做"下限合并/超限拆分"）在本 build 中无调用者（dead）**
   （callers_compst.json 为空），现行路径只消费 4096/120/80 三个值。
3. **[RE] 超节点（块）定义 = 消元序上的"基本超节点"（Liu 准则）+ 尺寸上限截断**：
   `pme_SymbolicFactor::CreateFundamentalSuperNodes` 沿给定排列逐列扫描，列 i 并入前一列所在块当且仅当
   (a) i 的更高编号邻居集与 i-1 的重合（hash 链检查），(b) 消元树中 i-1 只有这一个孩子（byte 计数标志），
   (c) 累计块尺寸 < `SF+0x0c`（4096）。**块尺寸无下限**：`MIN_SN_SIZE=80` 只在 Collapse2 的"强制合并"分支中
   作为合并动机（小于 80 且链条件满足就并），不阻止小块存在；实测 stf 里 3–24 DOF 块即小基本超节点
   （与 docs/AMS求解流程与参数机制逆向分析.md §384 行 "7898 超节点/3-24 DOF 块" 一致——那些块是基本超节点，4096 只是上限）。
4. **[RE] 子结构树（现行路径）1:1 继承超节点消元树**：`ComputeSubTreesNew`（0xa9f00）读
   `SF+0x18`（SuperNodeParent，消元树父节点映射到 SN 号）和 `SF+0x2c`（SN 数），
   每个基本超节点 = 一个子结构（`NumSubTrees == NumberOfSuperNodes`），建孩子表后交
   `CreateMapsAndReorder`（0xaa0d0）做**后序重排**（`SubTreePostOrder`，0x145e30）并生成全部 Ams 数组。
5. **[RE] 修剪（Trim）是另一棵树**：`pme_TrimSubstructureTree`（0x147bd0 / 0x148070）作用于
   **AMS 缩减特征值求解阶段的子结构（ItemStructure）树**：把"无孩子且无 DOF/节点"的空叶子删掉
   （条件在 104198：`childCount[j]==0 && itemCount[j]==0`），重编号后由
   `BuildParentArrayFromNumberOfChildren`（0x148610）重建 parent，并计算 FirstDescendants。
   唯一 PmeCore 内调用点是 `pme_AmsRedEigSolPhase::Execute`（0xa7390）。
6. **[RE] Dump 是现成的树探针**：`pme_AmsSymbolicFactor::Dump(file)`（0xaa670）= 先 `pme_SymbolicFactor::Dump`
   （0x144f20，写 0x1C 头 + 7 段数组，可含 clique 链表）再 **追加** Ams 头 0x20 + 6 段数组
   （`_open(...,0x8009)` 追加位）。文件格式见 §4.6；`pme_AmsSymbolicFactor(PEBD)` 构造（0xa9450）
   能把该文件原样读回（seek 到 `DataSize` 处）。PmeCore 内 **无任何函数调用 Dump**（callers_dump.json 空），
   触发点（环境变量判断）在 StaCore（转 P2.2 查 `std_pamsDriver` 对该导出的调用）。
7. **[RE] pme_Adjacency 的顶点是"节点/方程"，不是超节点**：CSR（`+0x00 nRows, +0x08 offsets, +0x10 adj, +0x18 zeroBased`）。
   与 StaCore 的衔接：`pme_SolverSparseData` 构造（0x134260）拿 `pme_Adjacency + SMAFsmNodalDofs + NodalDofOffsets`，
   按 `SMAFsmNodalDofs` 过滤零自由度节点重编号节点图，再展开为 DOF 级 CSR 并按页（`0x20000` 项/页，
   `Blk = i>>17`，`Off = i & 0x1ffff`，snsd.c）存放。三个排列（perm/iperm 等）由 StaCore 的
   ordering 阶段生成后经导出的 `pme_AmsSymbolicFactor(IIII,PEBI,00)` 构造传入（PmeCore 内无调用者，callers_amsctor.json 空）。
8. **[RE] pme_FixedSizeBlocks / pme_FixedSizeLocalBlocks 是定长块池**（fsb.c）：
   `pme_BlockRecord` 0x28 字节（data 指针、引用计数、owner id、槽号、双向链），预建 `capacity/blockSize` 条，
   Allocate 走 free 链 → zero-ref LRU → 扩容 +10；Access 引用计数 +1 且惰性 `SMABasCamPool::Alloc`。
   它是数值阶段 DmpBlockManager 的配额工具（块数上限 = 预建记录数），与符号树无关。

---

## 2. 涉及函数清单

| 名称 | Ghidra 地址 | RVA | 作用 | 证据 |
|---|---|---|---|---|
| pme_AmsSymbolicFactor::pme_AmsSymbolicFactor(IIII,PEBI,00) | 0x1800a9150 | 0xa9150 | 主构造：读环境变量、new SF(0x90)、ComputeSubTreesNew | 转储 54162–54268；asm_amsctor.asm |
| pme_AmsSymbolicFactor::pme_AmsSymbolicFactor(PEBD) | 0x1800a9450 | 0xa9450 | 从 Dump 文件读回 | 转储 54277–54372 |
| pme_AmsSymbolicFactor::~ (0xa9700) | 0x1800a9700 | 0xa9700 | 释放 6 数组 + SF | 转储 54380–54408 |
| pme_AmsSymbolicFactor::AggregateLeaves (0xa97b0) | 0x1800a97b0 | 0xa97b0 | 叶子聚合 ≤ LeafAggrLimit(20)；**无调用者（dead）** | 转储 54416–54477；callers_aggleaves.json |
| pme_AmsSymbolicFactor::ComputeSubTrees (0xa9890) | 0x1800a9890 | 0xa9890 | 旧版：Lower/UpperCutoff 合并/拆分子结构；**无调用者（dead）** | 转储 54485–54793 |
| pme_AmsSymbolicFactor::ComputeSubTreesNew (0xa9f00) | 0x1800a9f00 | 0xa9f00 | 现行：SN 消元树 → 子结构（1:1） | 转储 54801–54896 |
| pme_AmsSymbolicFactor::CreateMapsAndReorder (0xaa0d0) | 0x1800aa0d0 | 0xaa0d0 | 子树分组 + 后序重排 + 生成 Ams 全部数组 | 转储 54904–55170 |
| pme_AmsSymbolicFactor::Dump (0xaa670) | 0x1800aa670 | 0xaa670 | SF::Dump + 追加 Ams 头与 6 数组 | 转储 55179–55226 |
| pme_AmsSymbolicFactor::ReorderSubTreeRoots (0xaa7e0) | 0x1800aa7e0 | 0xaa7e0 | 根 SN 顺序编号 | 转储 55234–55256 |
| 访问器：ChildrenArray 0x62530(+0x30)、ChildrenMap 0x32100(+0x28)、NumSubTrees 0x19f30(+0x38)、NumSNInSubTree 0xd7450(+0x40 差分)、SubstructureParentArray 0x1ecb0(+0x58)、DirectSolverSymbolicFactor 0x1b170(+0x60) | — | — | 全部为单字段读取（部分 ICF 折叠） | 转储 28628/15650/4006/63040/6704/4811 |
| pme_SymbolicFactor::pme_SymbolicFactor(II,PEBI,00,HH,opt,_N,PEBD,II2) | 0x180142a90 | 0x142a90 | 构造：MIN_SN_SIZE/OptimizeStack/verbose；BuildTree + CreateFundamentalSuperNodes | 转储 101455–101543；asm_symbctor.asm |
| pme_SymbolicFactor::pme_SymbolicFactor(PEBD) | 0x180142ce0 | 0x142ce0 | 从文件读回（含 clique 链表段） | 转储 101552–101684 |
| pme_SymbolicFactor::pme_SymbolicFactor(pme_BlockedData&) / (copy) / PackData / DataSize | 0x142770 / 0x1428e0 / 0x145d70 / 0x144ee0 | — | 序列化（0x1C 头 + 4/6 段） | 转储 101323/101386/103754/103009 |
| pme_SymbolicFactor::BuildTree (0x143170) | 0x180143170 | 0x143170 | 由 CSR 邻接建消元树 parent（路径压缩），返回根数 | 转储 101741–101817 |
| pme_SymbolicFactor::CreateFundamentalSuperNodes (0x1444c0) | 0x1801444c0 | 0x1444c0 | 基本超节点划分（Liu 准则 + 4096 截断 + 尾保留区） | 转储 102544–103001；asm_cfsn.asm |
| pme_SymbolicFactor::Collapse2 (0x143300) | 0x180143300 | 0x143300 | 沿 parent 链合并 SN（80/120/4096/尾区保护） | 转储 101830–102234；asm_collapse2.asm |
| pme_SymbolicFactor::Collapse (0x143e00) | 0x180143e00 | 0x143e00 | 旧版合并（读 ABA_SYMBOLIC_GENERAL_MAXCLIQUERANK 未用）；调用者未查 | 转储 102246–102532 |
| pme_SymbolicFactor::Factorize2 (0x145180) | 0x180145180 | 0x145180 | 逐 SN 生成完整 front（clique）→ +0x40 | 转储 103144–103255 |
| pme_SymbolicFactor::OptimizeStack (0x1456e0) | 0x1801456e0 | 0x1456e0 | 后序/堆栈最优重排，重写 front/eqnOffset/residual 标志 | 转储 103411–103745 |
| pme_SymbolicFactor::SubTreePostOrder (0x145e30) | 0x180145e30 | 0x145e30 | 按给定 SN 序重排全部数组 | 转储 103788–103939 |
| pme_SymbolicFactor::SuperNodeSizeMap (0x146170) / TotalCostEstimate (0x1461f0) / FactorizationCost (0x145120) | 0x180146170/0x1801461f0/0x180145120 | — | sizes→前缀；成本 Σ(n³/3+n²/2+n/6+n²·f+f²·n+f·n) | 转储 103949–103976 / 103987–104064 / 103119–103133 |
| pme_SymbolicFactor::Dump (0x144f20) | 0x180144f20 | 0x144f20 | 写 SF 二进制 | 转储 103035–103108 |
| 访问器：NumberOfSolverNodes 0x45790(+0x20)、NumberOfSuperNodes 0x2f160(+0x2c)、SuperNodeOffsets/FrontNodesMap 0x2f1d0(+0x38)、FrontNodes 0x33650(+0x40)、SuperNodeSizes 0x34b50(+0x48)、ResidualSuperNode 0x33cd0(+0x68)、SuperNodeParent 0x2a570(+0x18)、SuperNodeFrontNodes 0x1ecc0、SuperNodeFrontSize 0x1ece0、SuperNodeSize 0x1ed00(+0x48 差)、NodalEqnOffset 0x1e9e0(+0x60[i])、NodalCliqueSizes 0x1e9d0 | — | — | 单字段（多处 ICF 折叠） | 转储 6483/6544/6746/6764/6780/14214 等 |
| pme_Adjacency::ctor(I,PEBI,0_N) 0x94920；CompressAdjacency 0x94b10；ExpandAdjacency 0x94c60；Export 0x94eb0；StartAdjAtOne/Zero 0x94f60/0x95070；NumberAdjacent 0x13f5d0；Adjacencies(i) 0x138010；Adjacencies() 0x17c30；Map 0x1ec90；NumberOfRows 0x169d0 | — | — | CSR 图容器及 0/1 基切换、对称化、压缩、导出 | adj_funcs.c；转储 2839/6598/1581 |
| pme_TrimSubstructureTree::ctor(ItemStructure) 0x147bd0 | 0x180147bd0 | 0x147bd0 | 建树+修剪（AmsRedEigSolPhase 用） | 转储 104076–104329；decomp_redexec.c |
| pme_TrimSubstructureTree::ctor(SubstructureData) 0x148070 | 0x180148070 | 0x148070 | 同构第二版本；PmeCore 内无调用者 | 转储 104341–104591；callers_trim2.json |
| pme_TrimSubstructureTree::BuildParentArrayFromNumberOfChildren 0x148610 | 0x180148610 | 0x148610 | 由前序 childCount 重建 parent；flag=true 挂多根并告警 | 转储 104634–104724 |
| pme_TrimSubstructureTree::PrintTrimmedSubstructureTreeInfo 0x148780 | 0x180148780 | 0x148780 | 写 `<outdir>/<job>_trimTree` 文本 | 转储 104735–104856 |
| pme_SuperNodeSparseData::ctor 0x140740；AllocateBlocks 0x140bb0；Blk 0x142740；Off 0x142750 | — | — | 页式数值块（页 0x20000=131072 项，Shift 17，Mask 0x1ffff） | snsd.c |
| pme_FixedSizeBlocks::ctor 0xe6dc0 / Allocate 0xe7180 / Access 0xe7100 / GetFromFreeItem 0xe7460；pme_FixedSizeLocalBlocks::ctor 0xe7750 / Allocate 0xe7a10 | — | — | 定长块池（BlockRecord 双向链 + 引用计数） | fsb.c |
| pme_SolverSparseData::ctor 0x134260 | 0x180134260 | 0x134260 | Adjacency+FSM 节点 DOF → 分块稀疏数据（Q6 桥） | decomp_solversparse.c |
| pme_PrintStatistics 0x156920 | 0x180156920 | 0x156920 | 打印子结构内/外尺寸统计（.dat "GENERAL DATA" 段来源之一） | 转储 111073–111141；callers 空（StaCore 调） |
| pme_AmsRedEigSolPhase::Execute 0xa7390 | 0x1800a7390 | 0xa7390 | 构造 TrimSubstructureTree → pme_SmpReducedEigenSolver | decomp_redexec.c |

---

## 3. 数据结构与字段偏移

### 3.1 pme_AmsSymbolicFactor（构造 0xa9150 写入；Dump 0xaa670/访问器证实）

| 偏移 | 类型 | 含义 | 依据 |
|---|---|---|---|
| +0x00 | SMABasCamPool* | 池（srm 资源 0x1f） | ctor 54330/54543；dtor 54393 |
| +0x08 | byte | CollapseL2R 标志，默认 1；设 `ABA_PAMS_COLLAPSE_L2R`→0 | 54236；ASM `MOV byte[RCX+8],1` @0x1800a9180 |
| +0x0c | int | FillParameter（ABA_PAMS_FILL_PARAMETER，默认 0） | 54198–54202 |
| +0x10 | int | LeafAggrLimit（ABA_PAMS_LEAF_AGGR_LIMIT，默认 0x14=20） | 54210；ASM @0x1800a9189 |
| +0x14 | int | LowerCutoff（ABA_PAMS_LOWER_CUTOFF，默认 1000） | 54216；ASM @0x1800a9190 |
| +0x18 | int | **UpperCutoff（ABA_PAMS_UPPER_CUTOFF，默认 0x1000=4096）** | 54204；ASM `MOV R14D,0x1000; MOV [RCX+0x18],R14D` |
| +0x1c | int | LowerCutoffLeaf（ABA_PAMS_LOWER_CUTOFF_LEAF，默认 1000） | 54222；ASM @0x1800a91a1 |
| +0x20 | int | UpperCutoffLeaf（ABA_PAMS_UPPER_CUTOFF_LEAF，默认 0x708=1800） | 54228；ASM @0x1800a91a8 |
| +0x28 | int* | **ChildrenMap**：每个超节点的孩子区间偏移（nSN+1）（现行=子结构级） | CreateMapsAndReorder 55082–55105；访问器 0x32100 返回 *(this+0x28)（转储 15652） |
| +0x30 | int* | **ChildrenArray**：拼接的孩子 id（新编号） | 55099–55100；访问器 0x62530（转储 28630） |
| +0x38 | int | NumSubTrees（现行 = nSN） | 54891；访问器 0x19f30（转储 4018） |
| +0x40 | int* | 每子结构的 SN 数偏移（nSub+1）；`NumSNInSubTree(i)=(+0x40)[i+1]-(+0x40)[i]` | 54993–55006, 55111；访问器 0xd7450（转储 63046） |
| +0x48 | int* | 子结构孩子 id（拼接） | 55149–55166 |
| +0x50 | int* | 子结构孩子偏移（nSub+1） | 55112–55148 |
| +0x58 | int* | **SubstructureParentArray**（子结构父 id，-1=根） | 54943–54981, 55110；访问器 0x1ecb0 返回 *(this+0x58)（转储 6699） |
| +0x60 | pme_SymbolicFactor* | DirectSolverSymbolicFactor | 54258–54264；访问器 0x1b170（转储 4831） |

Dump 文件第 2 段起（0xaa670）：`+0x28 (nSN*4+4)、+0x30 (nSN*4)、+0x40 (nSub*4+4)、+0x48 (nSub*4)、+0x50 (nSub*4+4)、+0x58 (nSub*4)`；nSN 取 `SF+0x2c`（55217）。

### 3.2 pme_SymbolicFactor（0x90 字节；ctor 0x142a90 + CreateFundamentalSuperNodes + OptimizeStack）

| 偏移 | 类型 | 含义 | 依据 |
|---|---|---|---|
| +0x00 | int | MinSNSize（ABA_PAMS_MIN_SN_SIZE，默认 0x50=80） | ctor 101502–101510；ASM `MOV EAX,0x50` @0x180142b75 |
| +0x04 | int | 0x90（对象尺寸标记，序列化头用） | ASM @0x180142abd；Dump 103063 |
| +0x08 | int | LeafSNLimit（Ams 的 LEAF_SN_LIMIT=120，param_7） | ctor 101482；ASM @0x180142ac4 |
| +0x0c | int | **SNCutoffLimit（Ams UpperCutoff=4096，param_6）** | ctor 101483；Collapse2 `CMP EBP.. R9D,[RBX+0xc]` @0x180143574 |
| +0x10 | byte | KeepParentArray（param_13，Ams 传 true；控制 +0x18 分配） | ctor 101484；CFSN 102980 |
| +0x18 | int* | **SuperNodeParent**（nSN；= 消元树父节点所在 SN 号，CFSN 里 `local_78[elimParent]-1`） | CFSN 102808–102825；访问器 0x2a570（转储 10653） |
| +0x20 | uint | NumberOfSolverNodes（行数，param_1） | ctor 101486；访问器 0x45790 |
| +0x24 | uint | param_2 - param_12：主划分区行数 | ctor 101487；Collapse2 尾区保护 `CMP [RBX+0x24],ESI` @0x1801435c8 |
| +0x28 | uint | param_11：尾保留区行数 | ctor 101488；Collapse2 @0x1801435ea |
| +0x2c | uint | NumberOfSuperNodes | CFSN 102781；访问器 0x2f160 |
| +0x30 | int | TailSNCount（尾区强制独立的 SN 数，CFSN 的 iVar19） | CFSN 102783；OptimizeStack 103602 |
| +0x38 | uint* | **SuperNodeOffsets**（nSN+1，**1 基**起始偏移；亦作 front 偏移：`FrontSize(i)=off[i+1]-off[i]`，`FrontNodes(i)=+0x40+off[i]-1`） | CFSN 102876–102887（`*puVar10=1`）；访问器 0x2f1d0/0x1ecc0/0x1ece0 |
| +0x40 | uint* | **FrontNodes**（拼接的每 SN clique/front 列表；Factorize2 填充） | Factorize2 103168–103173；访问器 0x33650 |
| +0x48 | uint* | **SuperNodeSizes**（nSN，每 SN 列数） | CFSN 102782；访问器 0x1ed00 |
| +0x50 | uint* | NodalMap/排列（构造时= Ams param_5 副本；重排后为最终列序） | ctor 101529–101531；SubTreePostOrder 103888–103903 |
| +0x58 | uint* | FrontNodesFinal（OptimizeStack 输出；或非 OptimizeStack 时由 +0x80 链表拼接） | CFSN 102937–102953；OptimizeStack 103623 |
| +0x60 | uint* | NodalEqnOffsets（nRows+1，最终序的列偏移前缀；`NodalEqnOffset(i)=(+0x60)[i]`） | SubTreePostOrder 103904–103920；访问器 0x1e9e0（转储 6550） |
| +0x68 | byte* | ResidualSuperNode（每 SN 1 字节标志：是否"残差/尾部"块） | OptimizeStack 103592–103622；访问器 0x33cd0 |
| +0x70 | byte | OptimizeStackEnabled（param_9；`ABA_REG_NO_OPTIMIZE_STACK`→0） | ctor 101511–101518；CFSN 102937 |
| +0x74 | int | Verbose（ABA_SYMBOLIC_FACTOR_VERBOSE） | ctor 101524–101528 |
| +0x78 | int | pmeSymbFctOption CollapseOption（ABA_PAMS_SN_COLLAPSE，默认 2） | ctor 101499；Collapse 102289/102329 |
| +0x80 | void** | 每 SN 的 front 节点单链表（节点 0x10 字节：{int val; pad; next}），使用后释放；文件读回路径保留 | Collapse2 102179–102219；Dump 103078–103099 |
| +0x88 | SMABasCamPool* | 池 | ctor 101519–101521 |

`DataSize() = (off[nSN] + 8 + (nRows+nSN)*3)*4`，若 +0x80 存在再加 `nRows*0x10`（103017–103023）。

### 3.3 超节点记录 / 子结构树记录

- **pme_SymbolicFactor 的超节点没有独立结构体**，是 4 个平行数组（+0x38 offsets / +0x40 front / +0x48 sizes / +0x18 parent）+ 每列数组（+0x50 map、+0x60 eqnOffset）。
- **pme_superNodeInfo**（ComputeSubTreesNew 内的临时记录，`0x38` 字节/条，数组按 SN 顺序）：
  `+0x14` 孩子数计数用（54453 处读的是 AggregateLeaves 的另一布局）——ComputeSubTreesNew 布局：
  `+0x18`=int 孩子数、`+0x2c`=int 填充游标、`+0x30`=int* 孩子 id 数组指针（54850–54869）；
  AggregateLeaves（dead 代码）用同一 0x38 步长：`+0x00`=int 尺寸、`+0x04`=int 已聚合标志、`+0x14`=int 孩子数、`+0x2c`=int* 孩子 id（54443–54462）。
- **pme_TrimSubstructureTree**（ctor 0x147bd0）：

| 偏移 | 类型 | 含义 | 依据 |
|---|---|---|---|
| +0x00 | int | NumSubstructures（修剪后保留数，打印 "trimmed substructures"） | 104223；104320 |
| +0x04 | uint | NumberOfTotalDofs（打印 "total dofs"） | 104157 |
| +0x08 | int* | ParentArray（保留树的父 id；flag=true 时根挂到虚拟末节点 n-1、parent[n-1]=n） | 104279–104280；builder 104697–104711；访问器 0x1ec90 |
| +0x10 | int* | DofOffsets（保留数+1，连续化 DOF 偏移） | 104231, 104258–104268；访问器 0x17c30 |
| +0x18 | int* | FirstDescendants（每个保留节点的第一个孩子的保留序号；叶=自身） | 104289, 104294–104313；访问器 0x2a570 |
| +0x20 | int* | MassOffset（每保留项 1 个 int，来自 ItemOffsets+0x28 / SubstructureBlockOffset） | 104259, 104521 |
| +0x28 | FILE* | 日志流 | 104119 |

- **输入 SMAEqsPmeItemStructure**（步长 0xa8/项）：`+0x60`=孩子数、`+0x70`=int*（指向首节点/首 DOF 的指针，解引用后查 DofOffsets）、`+0x80`=int（本项 DOF/尺寸；Execute 里又被当"每子结构保留模态数"拼接，decomp_redexec.c:69–74）。
  **pme_SubstructureData 版本**（步长 0x80/项）：`+0x2c`=孩子数（ ctor2 读 `*(param_2+0x58)`，即项基+0x2c… [INF] 按 ctor2 循环 104407–104418，字段语义同上）、`+0x68`=int* 首指针、尺寸字段同 +0x2c 处。
  **SMAEqsPmeItemOffsets**（步长 0x68）：`+0x28`=mass 偏移。
- **pme_Adjacency**：`+0x00` uint nRows；`+0x08` uint* offsets(n+1, CSR)；`+0x10` uint* adj（总边数=offsets[n]）；`+0x18` byte zeroBased（ctor param_4；StartAdjAtOne/Zero 全表 ±1 切换）。adj_funcs.c。
- **pme_BlockRecord**（FixedSizeBlocks，0x28B）：`+0x00` void* data；`+0x04` int 引用计数（Access 时 `ref + (ref>>31 & ~1) + 1`）；`+0x08` int ownerTag（Allocate 参数）；`+0x0c` int 槽号；`+0x10/+0x18/+0x20` 链指针（free 链 / zero-ref LRU）。fsb.c。

---

## 4. 算法重建（伪代码）

### 4.1 总入口：pme_AmsSymbolicFactor 构造（0xa9150）

```
cfg.fill = env_int("ABA_PAMS_FILL_PARAMETER", 0);        // +0x0c
cfg.leafAggr = env_int("ABA_PAMS_LEAF_AGGR_LIMIT", 20);  // +0x10
cfg.lower = env_int("ABA_PAMS_LOWER_CUTOFF", 1000);      // +0x14
cfg.upper = env_int("ABA_PAMS_UPPER_CUTOFF", 4096);      // +0x18
cfg.lowerLeaf = env_int("ABA_PAMS_LOWER_CUTOFF_LEAF",1000); // +0x1c
cfg.upperLeaf = env_int("ABA_PAMS_UPPER_CUTOFF_LEAF",1800); // +0x20
l2r = env("ABA_PAMS_COLLAPSE_L2R") ? 0 : 1;              // +0x08
getenv("ABA_PAMS_OLD_AGGREGATION");                      // 读而不用（54238）
snCut = env_int("ABA_PAMS_SN_CUTOFF_LIMIT", 4096);       // → SF+0x0c
leafSN = env_int("ABA_PAMS_LEAF_SN_LIMIT", 120);         // → SF+0x08
opt = env_int("ABA_PAMS_SN_COLLAPSE", 2);                // → SF+0x78
SF = new pme_SymbolicFactor(nRows, nRows2, perm, perm2, perm3,
                            snCut, leafSN, opt, true, NULL, p3, p4, true);
this->SF = SF; ComputeSubTreesNew(this);
```

### 4.2 pme_SymbolicFactor 构造（0x142a90）

```
SF.minSN   = env_int("ABA_PAMS_MIN_SN_SIZE", 80);
SF.optStack= param_9 && !env("ABA_REG_NO_OPTIMIZE_STACK");
SF.verbose = env_int("ABA_SYMBOLIC_FACTOR_VERBOSE", 0);
SF.nRows = p1; SF.nRowsMain = p2 - p12; SF.nRowsTail2 = p11;
SF.snCut = p6(4096); SF.leafSN = p7(120); SF.collapseOpt = p8(2);
SF.nodalMap[0..nRows) = p5（排列副本，+0x50）
adj = pme_Adjacency(nRows, offsets=p3, adj=p4, zeroBased=true);
parent[nRows] = BuildTree(adj, parent);          // 4.3
CreateFundamentalSuperNodes(adj, parent, p5, NULL, SF.nRowsMain, p11, p12); // 4.4
```

### 4.3 BuildTree（0x143170）——消元树

```
// parent[i] 初始化为哨兵 n+1；按列序 1..n 扫描
for i in 1..n:
    for u in adj(i):
        if u < i:
            // 路径压缩：把 u 的祖先链上所有 >u 的都指向 i（un-cons 之前的树）
            j = parent[u]; while (j < i) { k = parent[j]; parent[j] = i; j = k; }
            parent[u] = i（若 parent[u] >= i 保持）
            if (i < parent_min[u]) parent_min[u] = i   // param_2 记录最小"未来父"
// 收尾：parent[i]==哨兵的为根 → parent[i]=0，计数返回根数
```
[RE] 101758–101816；输出 param_2 = 每节点父节点（uint），根 = 0。

### 4.4 CreateFundamentalSuperNodes（0x1444c0）——超节点划分

```
// 第一遍：为每列 i 在"高编号邻居 hash 表" puVar5（大小 nRows+1）登记代表
flag[nRows+1] = {0};   // byte：该目标被几个更早列指向（孩子数标志）
hashTbl[nRows+1] = {0};
for i in 0..n-1:
    for u in adj(i), u > i:
        prev = hashTbl[u];
        hashTbl[u] = i;
        if (prev < (i - curLen) + 1)  →  markLeaf;   // 不满足连续性：i 不能接在当前块尾
    flag[target] 统计（102613–102616）

// 第二遍：线性成块
nMain = SF.nRowsMain (p2-p12); nTail2 = p11; nTail3 = p12;
size acc; snIdx = 0; tailCount = 0;
for i in 0 .. nMain-1:                       // 主区
    if (flag[i] != 0 || nChildrenPrev > 1 || acc + size(i) > SF.snCut(4096)):
        snIdx++; acc = 0                     // 新开 SN  [ASM CMP ECX,[RBX+0xc] @0x18014477e]
    assign i → snIdx; acc += size(i)
tailCount 区 [nMain, nMain+nTail2)：          // 逆序扫描（102707–102754）
    for i 从 nRows-nTail3-1 下降到 nMain:
        acc2 += size(i)
        if (acc2 >= SF.snCut) { snIdx++; acc2 = size(i); tailCount++ }   // [ASM @0x18014480e]
        else 保持同 SN
SF.tailSNCount(+0x30) = tailCount
最后 nTail3 列：单一 SN（102756–102773）
SF.nSN(+0x2c)=snIdx 总数; SF.sizes(+0x48)=每 SN 列数; SF.nodalMap(+0x50)=排列;
SF.offsets(+0x38)[j] = 1+Σsizes[0..j)      // 1 基前缀
if (SF.keepParent(+0x10)):                  // Ams 传 true
    SF.snParent(+0x18)[j] = hashTbl[elimParent(firstCol(j))] - 1   // 父列所在 SN-1
// 之后：Collapse2（4.5）→ Factorize2（4.6）→ OptimizeStack（4.7）
```

### 4.5 Collapse2（0x143300）——沿 parent 链合并

```
for j in 0..nSN-1:
    accNodal = size(j); accFront = front(j)
    ready = 所有孩子 SN 已"定型"标志（byte 数组 pcVar5）
    while (可并):
        p = snParent(j) 链上的下一 SN
        accNodal += size(p); accFront += front(p)
        canMerge =
             ready                                  // 链上无"未定型"孩子   [ASM CMP byte[RAX+R12-1],SIL @0x1801434da]
          && accNodal < SF.leafSN(120)              // [ASM CMP EBP,[RBX+0x8] @0x180143509]
          && lookAheadFront(p) <= SF.snCut(4096)    // [ASM CMP R9D,[RBX+0xc] @0x180143574]
          && (accNodal < SF.minSN(80) → 强制并）    // [ASM CMP EBP,ECX @0x1801435b3]
          && !(SF.nRowsMain!=0 && j ∈ 尾区 [nSN-tailCount, nSN))   // [ASM @0x1801435c8/0x1801435ea]
        if (!canMerge) break; else 合并 p 进 j（改 parent、拼 front 链表 +0x80）
压缩数组：nSN、offsets(+0x38)、sizes(+0x48)、parent(+0x18)、NodalEqnOffsets(+0x60=前缀(sizes))、clique 链表
```
[RE] 101889–102233；注意旧版 Collapse(0x143e00) 另有 `opt==2` 的"链长 1 或 2"策略分支与
`ABA_SYMBOLIC_GENERAL_MAXCLIQUERANK`（读而不用），本 build 调用的是 Collapse2。

### 4.6 Factorize2（0x145180）——front/clique 生成 + Dump 文件格式

```
frontArr(+0x40) 尺寸 off[nSN]-1
mark = int[nRows]（时间戳标记）
for j in 0..nSN-1:
    first = colStart(j)（= offsets-1 的累计列数）
    // 1) 本 SN 各列在 adj 中的高编号邻居
    for c in cols(j): for u in adj(c): if (u >= first) mark[u] = stamp, last = max(last,u)
    // 2) 沿 parent 链取祖先 SN 的 front 中编号 ≥ first 的部分（param_2/param_3 链）
    for anc in parentChain(j): for u in front(anc) ≥ first: mark[u]=stamp, last=max
    // 3) 收集 [first, last] 中 mark==stamp 的 → frontArr
```
[RE] 103168–103255。

`pme_SymbolicFactor::Dump(file)`（0x144f20，`_open(...,0x8301)` 覆盖写）：
```
hdr(0x1C) = { nRows(+0x20), nSN(+0x2c), minSN(+0x00), 0x90(+0x04), leafSN(+0x08), snCut(+0x0c), hasClique(+0x80!=0) }
write offsets(+0x38, nSN*4+4); write front(+0x40, (off[nSN]-1)*4); write sizes(+0x48, nSN*4);
write nodalMap(+0x50, nRows*4); write snParent(+0x18, nSN*4); write eqnOff(+0x60, (nRows+1)*4);
write frontFinal(+0x58, nRows*4);
if (hasClique) write 扁平化 +0x80（每项 16B：{val,pad,next}，共 nRows 条）
```
`pme_AmsSymbolicFactor::Dump(file)`（0xaa670）：先调上者，再 `_open(file, 0x8009 /*O_APPEND*/)` 追加：
```
amsHdr(0x20) = { fill(+0x0c), upper(+0x18), upperLeaf(+0x20), lower(+0x14), lowerLeaf(+0x1c), leafAggr(+0x10), nSub(+0x38), l2r(+0x08) }
write childrenMap(+0x28, nSN*4+4); childrenArray(+0x30, nSN*4);
write subSNOffsets(+0x40, nSub*4+4); subChildIds(+0x48, nSub*4);
write subChildOffsets(+0x50, nSub*4+4); subParent(+0x58, nSub*4)
```
读回（0xa9450）按同序 `lseek(DataSize)` + `_read`，完全对称。

### 4.7 ComputeSubTreesNew + CreateMapsAndReorder + SubTreePostOrder（现行子结构树）

```
ComputeSubTreesNew:                       // 0xa9f00
  nSN = SF.nSN; parent = SF.snParent(+0x18)
  rec[nSN] (0x38B): rec[p].childCount++ (p=parent[i]>0); rec[i].childPtr = 游标
  for i: if parent[i]>0: rec[parent[i]].ids[cursor++] = i
  prefix[nSN+1]（孩子数前缀）
  this->nSub(+0x38) = nSN                  // 1:1
  CreateMapsAndReorder(map=1..nSN, prefix, ids)

CreateMapsAndReorder(map, prefix, ids):   // 0xaa0d0
  subParent(+0x58)[t] = -1 ∀t
  for SN j 逆序: for c in children(j):
      if (map[c] 未分组) map[c] = map[j]            // 与父同子树
      else subParent[map[c]-1] = map[j]-1           // c 已自成子树 → 记父
  统计每子树 SN 数 → subSNOffsets(+0x40) 前缀；SN id 按子树分组
  构造后序序 permPost（nSN）：SubTreePostOrder(SF, ...) 把 SF 的
      offsets(+0x38)/front(+0x40)/sizes(+0x48)/parent(+0x18)/nodalMap(+0x50)/eqnOff(+0x60)
      全部按后序重排（0x145e30）
  childrenMap(+0x28) = 重排后每 SN 的孩子偏移（nSN+1）
  childrenArray(+0x30) = 重排后孩子 id 拼接
  （子结构级 +0x48/+0x50 孩子 id/偏移由 +0x58 再聚类，55110–55166）

SubTreePostOrder(SF, dofMap, dofMap2, snOrder, mapBack): // 0x145e30
  新 offsets = 前缀(1 基)；front(+0x40)[k] = dofMap[oldFront] + 1
  snParent(+0x18) = mapBack[oldParent[oldSn]]（<1 → -1）
  sizes(+0x48) 重排；nodalMap(+0x50) 重排；eqnOff(+0x60) = 0 基前缀(sizes)
```
[RE] 54803–54896 / 54907–55170 / 103788–103939。

### 4.8 旧路径（dead，供对照）：ComputeSubTrees（0xa9890）

```
parentCount = 由 SF.snParent 统计；offsets 前缀
for SN j 按列序:
    acc = Σ(链上 SN 的 sizes) + Σ(front sizes)
    ready = 所有孩子 SN 已分配子结构（byte 标志数组）
    low = ready ? cfg.lowerLeaf(+0x1c) : cfg.lower(+0x14)
    up  = ready ? cfg.upperLeaf(+0x20) : cfg.upper(+0x18)
    if (acc >= low):
        if (acc > up):                       // 超上限 → 按列拆分
            取本 SN 内未分配列的 dofOffset，sortInt2 排序，
            贪心打包成多个 ≤ up 的子结构（iVar16++ 计数）
        else: 当前 SN 自成一子结构（iVar16++），acc 归零
    余下的 SN 各自成子结构（54777–54789 顺序编号）
CreateMapsAndReorder(...)
```
[RE] 54487–54793；`AggregateLeaves`（0xa97b0）把叶子链聚合到 ≤ cfg.leafAggr(20) 后标记——两者在本 build 均无调用者。

### 4.9 pme_TrimSubstructureTree（0x147bd0 / 0x148070）

```
输入：n=子结构数；每项 childCount(+0x60)、dofCount(+0x80)、firstPtr(+0x70)；
      ItemOffsets(+0x28 字段, 步长 0x68) 或 SubstructureBlockOffset(步长 0x2c)
totalDofs(+0x04) = Σ dofCount;  dofOff[i] 前缀（含 [n]）
firstDof[i] = dofOff[*firstPtr_i]
BuildParentArrayFromNumberOfChildren(n, childCount, parent, flag=false)   // 4.10
// 修剪：单遍（数组为后序：孩子先于父）
for j in 0..n-1:
    if (childCount[j]==0 && dofCount[j]==0):      // 空叶子 [RE 104198/104461]
        trimmed[j]=1; if (parent[j]!=-1) childCount[parent[j]]--
kept = n - Σtrimmed; this->n(+0x00) = kept
重建（仅 kept）：newDofOff（连续前缀，104254–104268）、massOff(+0x20)
BuildParentArrayFromNumberOfChildren(kept, keptChildCount, this->parent(+0x08), flag=true)
FirstDescendants(+0x18)：for j: fd[j]=j 的新序号;
    若 childCount[j]>0：找最早 k 使 parent[k]==parent[j+1] 的切换点 → fd[j]=该子树首序号
    [RE 104290–104313，语义 INF：Ghidra 循环展开失真]
日志（FILE* != 0）：打印 "number of original/trimmed substructures/total dofs"
```

### 4.10 BuildParentArrayFromNumberOfChildren（0x148610）

由前序 childCount 数组重建 parent：栈式——每个节点依次为其 childCount 个"待占位"提供父 id，
无父者保持 -1；`flag=true` 时若存在多个根（-1），把它们的 parent 改为 n-1、childCount[n-1]++、
parent[n-1]=n（虚拟总根），并打印
`"*** WARNING: Multiple trees are detected after trimming  Number of multiple trees = %d"`。
[RE] 104634–104724（栈指针运算被 Ghidra 展开失真，功能语义由此定）。

### 4.11 pme_SuperNodeSparseData / FixedSizeBlocks（数值阶段配套）

```
SuperNodeSparseData(numSN, isDouble, p3, p4, blockedData):
    +0x00 numSN; +0x04 isDouble; +0x08 pageSize=0x20000; +0x0c mask=0x1ffff; +0x10 shift=17;
    +0x14 numPages = ceil(totalItems / 0x20000); +0x18/+0x1c = p3/p4
    +0x20 offsets(numSN+1)（从 BlockedData 读）
    +0x28 页表（每页 int[pageSize]）；+0x30 页表（每页 double[pageSize]）；+0x40 同 +0x30（isDouble 时双份）
    +0x48 = p3*p4*2 个 double
Blk(i)=i>>17; Off(i)=i&0x1ffff
```
`snd.c`；FixedSizeBlocks 见 §1.8/fsb.c。

---

## 5. 与现有文档/实现的差异

对照 `docs/abaqus_ams/AMS求解流程与参数机制逆向分析.md` 与 `aams/src/ams`：

- **补充**：文档 §182 行指出"确切语义（cutoff1 作用对象）需追踪 pme_superNodeInfo 使用点"。
  本任务确认：现行路径中 Ams 级 Lower/UpperCutoff(+0x14/+0x18) 与 LOWER/UPPER_CUTOFF_LEAF **根本不被消费**
  （ComputeSubTrees 是 dead 代码），实际生效的只有 SN_CUTOFF_LIMIT=4096（SF+0x0c，超节点尺寸上限）、
  LEAF_SN_LIMIT=120（Collapse2 合并上限）与 MIN_SN_SIZE=80（Collapse2 强制合并动机）。
  `pme_superNodeInfo` 只是 ComputeSubTreesNew 的临时记录（0x38B，孩子表），文档可按 §3.3 落字段。
- **补充**：文档 §384 "实测 7898 超节点/3-24 DOF 块" —— 本任务给出该块的本质：
  基本超节点（Liu 准则，§4.4），尺寸只有上限（4096）无下限；3–24 的小块是嵌套排序下
  消元树的天然叶子块，并非任何下限参数所致。
- **确认**：文档 §289 "`std_pamsDriver` 导出 stf/mas（ABA_PAMS_OPERATORS_EXPORT）"——
  Dump 系列函数在 PmeCore 内零调用者，与"由 StaCore 驱动导出"一致；树级探针应优先尝试
  `pme_AmsSymbolicFactor::Dump` 的文件格式（§4.6），比解析 stf 更直接。
- **对照 aams/src/ams**：`tree_builder.cpp:894` 注释"4. Abaqus 聚合（Collapse2 + AggregateLeaves + Cutoff）"
  ——Collapse2 的真实合并条件是 §4.5 的五条（链就绪 + <120 + 前视 ≤4096 + <80 强制 + 尾区豁免）；
  AggregateLeaves 在产品 DLL 中是 dead 代码，aams 不应依赖它建模。
- **推翻（若有）**：若现有实现假设"子结构 = 多个超节点聚合"（旧 ComputeSubTrees 语义），在本 build
  下不成立：ComputeSubTreesNew 为 1:1 映射，聚合只发生在 SN 级（Collapse2），之后不再合并。

## 6. 未解决问题与下一步建议查询

1. **Dump 的触发环境变量**：`pme_AmsSymbolicFactor::Dump`(0xaa670) 在 PmeCore 无调用者，判断在 StaCore。
   下一步：`StaCore` 会话 `search_procedures pattern:"Dump"` 或对 `std_pamsDriver` 调 `procedure_callees`，
   找 `ABA_PAMS_OPERATORS_EXPORT` 附近分支（文档 §289 已知该导出机制）。
2. **Collapse(0x143e00) 是否 dead**：未查调用者。建议 `procedure_callers {"procedure":"0x180143e00"}`；
   若 dead，则 `ABA_PAMS_SN_COLLAPSE` 实际只影响旧路径，与 SN_COLLAPSE=2 默认的解释需修正。
3. **pme_SymbolicFactor ctor 的 param_3/param_4/param_11/param_12 的业务含义**（尾保留区的三段划分）：
   来自 StaCore 调用（跨 DLL 无法在 PmeCore 解析），建议 StaCore 侧查构造 `pme_AmsSymbolicFactor` 的调用点
   （`std_OrderingHandler`/`std_pamsDriver`）确定 p2/p3/p4 = 哪三个排列/保留 DOF 数。
4. **SMAEqsPmeItemStructure 字段名确认**：+0x60/+0x70/+0x80/+0xa8 步长的真实成员名需在 StaCore
   （构造该结构的代码）确认；`+0x80` 在 Execute 中被当"每子结构保留模态数"拼接（decomp_redexec.c:69），
   与 ctor 中作为"dofCount"的读法（104141–104155）之间的关系（为何同一字段两用）待 StaCore 证据。
5. **BuildParentArrayFromNumberOfChildren 的栈细节**：Ghidra 展开（104660–104694）已失真，
   若需逐字节精确请 `procedure_assembly {"procedure":"0x180148610"}`。
6. **stf 文件 3–24 行块与 `pme_SuperNodeSparseData` 页结构（0x20000 项/页）的对应**：
   stf 由 StaCore 写出（PmeCore 无此字符串），需 StaCore 侧查导出函数确认块粒度换算。
