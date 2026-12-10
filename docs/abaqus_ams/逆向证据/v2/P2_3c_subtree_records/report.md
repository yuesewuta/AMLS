# P2.3c：超节点森林 → 子结构记录（rec）数组字段填充规则 + 树相关未决项裁决

证据目录：本目录。`q1.json`–`q5.json` 为查询脚本；`d_*.c` / `a_*.asm` / `*.json` 为 REA 输出（全部为 PmeCore 会话）。
对象：`ABQSMAEqsPmeCore.dll`（sha256 c2d7564f…，Ghidra 基址 0x180000000）。StaCore 侧仅离线核对了其导入表（未开 REA 会话）。
前置阅读：`../P2_3a_symbolic/report.md`、`../P2_3b_build_tree/report.md`、`../A1_cutoffs/report.md`、`../P2_7_substr_evp/report.md`、`../P2_9_sturm/report.md`、`../P2_10_recovery/report.md`、技术文档 `docs/abaqus_ams/v2/tech_v2_parts/ch01_总览_参数_约束_排序_建树.md` §6.2/§6.3。
记号：`SF` = `pme_SymbolicFactor`（= `*(AmsSF+0x60)`，0x90B）；`AmsSF` = `pme_AmsSymbolicFactor`（= `*(Heavy+0x10)`）；`Heavy` = `pme_AmsDataHeavy`；`rec` = `SMAEqsPmeItemStructure`（0xa8B/条，基址 `*(Heavy+0x20)`，条数 n = `*(Heavy+0x58)` = `SF+0x2c`）；`S` = `*(Heavy+8)` = `SMAEqsPmeSmpBlockData`；`SP` = `pme_SolverParameters`（Heavy ctor 形参 2）。

---

## 1. 结论（Q1–Q5，逐条带证据级别）

### Q1-a rec 数组由谁建、在哪个阶段

1. **[RE] rec（0xa8/条）的唯一构建者 = `pme_AmsDataHeavy::CreateStructure`（0x180099950）**，由 `pme_AmsDataHeavy` ctor（0x180097f10）在创建 `pme_AmsReductionExceptions` 之后、`ApplyClassicCutoffs` 之前调用（A1 `caller_97f10_c.c` 第 159 行）。ctor 只负责：`Heavy+0x58 = *(SF+0x2c)`、`Heavy+0x5c = *(SF+0x30)`（第 67–68 行），数组分配全在 CreateStructure 内。
2. **[RE] CreateStructure 的输入全部来自 SF/AmsSF 的树数组**（d_struct.c 第 84–93 行）：`nSN=SF+0x2c`、`sizes=SF+0x48`、`weights=SF+0x50`（每"节点"的 dof 数，即 StaCore 传入的节点权数组）、`offsets=SF+0x38`（1 基前缀）、`fronts=SF+0x40`、`snParent=SF+0x18`、`childrenMap=AmsSF+0x28`。它先重建 SN 级孩子数组（childrenArray，第 100–115 行），再分配三块：`Heavy+0x30` = Alloc(8·n) 清零（用途 [未知]）、`Heavy+0x20` = **rec 数组** Alloc(0xa8·n)、`Heavy+0x28` = Alloc(0x3c·n)（用途 [未知]）。
3. **[RE][ASM] 现行路径（ComputeSubTreesNew）下"子结构 = 超节点"1:1，且 CreateMapsAndReorder 的分组重排退化为恒等**：
   - `ComputeSubTreesNew`（0xa9f00，d_cstn.c/a_cstn.asm）：用 0x38B 临时记录数孩子（`IMUL RBX,RBP,0x38`、`INC [T+0x38·p+0x18]` @0x1800a9fda），孩子 id 按父填入拼接数组 A，前缀进 B（@0x1800aa074），`*(AmsSF+0x38)=nSN`（@0x1800aa086），并把 `B` 就地改写成 `map[j]=j+1`。
   - `CreateMapsAndReorder`（0xaa0d0，d_cmr.c/a_cmr.asm）：`map[c]=c+1 ≥ 1` 恒成立 → 每个孩子都走 `subParent[map[c]-1] = map[j]-1` 分支（即 **subParent[c] = SN 父号，根 = -1**，存入 `AmsSF+0x58` @0x1800aa519）；计数排序中每桶恰 1 个 → **order[k]=k、rank[k]=k（恒等）**。SN 编号本身就是消元序（子 SN 号 < 父 SN 号，根最大），所以"后序重排"在现行路径是空转；它的分组机制是为 dead 旧路径 `ComputeSubTrees`（nSub<nSN 的多 SN 子树）准备的。
   - `SubTreePostOrder`（0x145e30，d_stpo.c/a_stpo.asm）收到恒等 order/rank，重写 SF 的 +0x38（保持 1 基，`newOff[0]=1`）、+0x40（`newFront = dofMap[f-1]+1`）、+0x18（`p<1→-1, 否则 rank[p]`）、+0x48、+0x50（经恒等 dofMap2 直通）、+0x60（0 基前缀 of nodalMap）、+0x58，数值全部不变。
   - **祖先/后代编号关系（任务问题）：保证。** SN 号沿消元序递增，父 SN 的首列 > 子 SN 的全部列 ⇒ 父 SN 号 > 子 SN 号；恒等重排不改变这一点。rec 的孩子列表（rec+0x68 区间）按孩子 SN 号升序（childrenArray 按 i 升序填充）。

### Q1-b rec = SMAEqsPmeItemStructure（0xa8/条）字段表

写入者除注明外均为 `CreateStructure`（0x180099950）主循环（第 i 条，i=0..n-1；汇编证据行号指 a_struct.asm）。
`weights` = `*(SF+0x50)`（每节点 dof 数）；`off[k]` = `*(SF+0x38)[k]`（1 基）；SN i 的列区间（0 基）= `[off[i]-1, off[i+1]-1)`；front 列表 = `fronts[off[i]-1 .. off[i+1]-1)`（1 基 dof/节点号）；`prefixSizes[p]` = Σ_{k≤p} sizes[k]（函数内临时前缀 piVar12，第 124–135 行）。

| 偏移 | 类型 | 含义 | 写入者（地址） | 计算式 |
|---|---|---|---|---|
| +0x00 | byte | 子树含结构阻尼（SD） | CreateStructure（虚调用 `*(param_2+0x28)`，d_struct.c:458） | 对 [rec+0x54, +IntSize) 查 K 稀疏数据（SolverSparseData#1）"有 SD"或任一孩子 +0x00≠0；SP+0x00==0 → 全 0 |
| +0x01 | byte | 子树含粘性阻尼（VD） | CreateStructure（`*(param_3+0x28)`，:512） | 同上，用 SolverSparseData#2；SP+0x04==0 → 全 0 |
| +0x02 | byte | "selected item"（含选中 dof） | CreateStructure（:480,632,672） | SP+0x50（numSelected）<1 → 全 0（"selected items = ALL"）；否则：所有孩子 +0x02≠0 且选中 dof 列表（Heavy+0xb8=ctor 形参 9，升序）游标扫描命中 [rec+0x54, +IntSize) → 1 |
| +0x03 | byte | Classic 截断覆盖标志 | ApplyClassicCutoffs（0x98980，A1） | 0（构造清）；`flagArr[i]`（SF+0x68）命中 → 1 |
| +0x04 | byte | 参与普通特征求解 | CreateStructure（:168,176；[ASM] 0x180099bc0 区域） | 默认 1；`SP+0xa4(numRetained)>0 且 i==n-1` → 0（最后一条 = retained 根，走 Φ=I 路径） |
| +0x05 | byte | 孤儿父标志（根） | ApplyClassicCutoffs 收尾扫描 | `Light+1(EnhancedReduction)≠0` 时对 `intArr[i]<0‖≥n`（即根）置 1 |
| +0x06 | byte | cutoffD 标志 | SubstrStevTask::FindSubstrCutoffValue（0x840b0，P2.7） | 取大截断 rec+0x20 时置 1 |
| +0x08 | int | nSing（表 2 的 "nSPCs" 列） | CreateStructure 清 0（:171）；SturmCheck 写 | `rec+0x7c` 的镜像（SturmCheckTask::PerformTask） |
| +0x0c / +0x14 / +0x1c / +0x24 | — | 未见写入 | — | [未知]（未发现任何写点；疑为 padding） |
| +0x10 | ptr | 奇异局部 dof 数组 | CreateStructure 清 0；SetupSingularDofs(0x7c110) 写 | pool 0x1f 分配 |
| +0x18 | double | 截断 λ1（cutoff1） | ApplyClassicCutoffs | `byte30 ? SP+0x98 : SP+0x78`；flagArr 命中 → 0；父被 flag → SP+0x80；Enhanced 可再覆盖 |
| +0x20 | double | 截断 λ2（cutoff2） | ApplyClassicCutoffs | `SP+0x88`；同上分支覆盖 |
| +0x28 | double | σ | CreateStructure 清 0；SturmCheckTask 写 | FindGoodShiftValue |
| +0x30 | byte | acoustic | CreateStructure（:701–745） | SP+0xac(numAcoustic)>0：acoustic dof（Heavy+0xf0=ctor 形参 14 列表）落在 [rec+0x54,+IntSize) 的记录置 1，再沿 snParent 链向所有祖先传播；Heavy+0xf8=计数；找不到时报错 "A SUBSTRUCTURE THAT CONTAINS ACOUSTIC SOLVER DOF %d CANNOT BE FOUND." |
| +0x34 | int | **IntSize**（.ams 第 2 列） | CreateStructure（[ASM] `MOV [rec+0x34],R14D` @0x180099f66） | **Σ_{j∈[off[i]-1, off[i+1]-1)} weights[j] = 该 SN 列区间内节点权之和 = 该超节点的方程数（自身 dof 数）**。SIMD 8 路求和 @0x180099ce0–0x180099d6f（`MOVDQU [R12+RCX*4]`，R12=weights） |
| +0x38 | int | **ExtSize**（.ams 第 3 列） | CreateStructure（[ASM] @0x18009a0b5） | **Σ_{f∈front(i)} weights[f-1] = 该 SN 全部 front/界面 dofs 的权之和**（对每个 front 元素 `MOV R10D,[R12+RAX*4-4]` 无条件累加 @0x18009a073–0x18009a07c）。根 SN 的 front 为空 → 0 |
| +0x3c | int | rhs 总列数 | CreateStructure（:577–616） | `SP+0x54≠0` 时：+RhsOp+0x04（全体）；ItemHasData(1) 或任一孩子 +0x44≠0 → +RhsOp+0x08；`SF+0x68[i]≠0 且 ItemHasData(2)` → +RhsOp+0x0c；`SP+0x54==0` → 0 |
| +0x40 | int | rhs 类别 1 计数 | CreateStructure（:579） | = `*(RhsOperators+4)`（全体记录） |
| +0x44 | int | rhs 类别 2 计数 | CreateStructure（:592） | = `*(RhsOperators+8)`（含孩子传播） |
| +0x48 | int | **rhs 类别 3 计数（非父编号！）** | CreateStructure（:617） | = `*(RhsOperators+0xc)`，且仅 `flagArr[i]≠0`（残差 SN）的记录 |
| +0x4c | int | nRhs | CreateStructure（:564） | `SP+0x58≠0` → 全体 = `*(RhsOperators+0x10)`（荷载向量数；样例=6） |
| +0x50 | int | front 中落在父 SN 列区间内的权 Σ | CreateStructure（[ASM] @0x18009a0be） | Σ_{f∈front(i), f-1 < prefixSizes[parent]} weights[f-1]（[ASM] `CMP R15D,EDX; CMOVGE EAX,ECX` 回退 @0x18009a094–0x18009a09b；父无效→EDX=-1→恒回退→**根=0**） |
| +0x54 | int | **全局 dof 基址** | CreateStructure（[ASM] @0x180099f6f） | Σ_{j<i} IntSize_j（游标 local_114，[ASM] `ADD R11D,R14D` @0x180099ff7）。**Σ IntSize = 方程总数**（样例 4158 ✓） |
| +0x58 | — | 未见写入 | — | [未知]（疑 padding） |
| +0x5c | int | **Level**（.ams 第 4 列） | CreateStructure（叶 [ASM] `MOV [rec+0x5c],ESI(0)` @0x180099d9c；非叶 @0x180099f50） | 0（无孩子）；否则 `1 + max(子 rec+0x5c)`（SIMD PMAXSD @0x180099ecf–0x180099f03）。根 = 树高（样例根=4） |
| +0x60 | int | numChildren | CreateStructure（[ASM] @0x180099f5d） | = `childrenMap[i+1]-childrenMap[i]`（AmsSF+0x28 差分） |
| +0x64 | int | 子树 SN 数（含自身） | CreateStructure（[ASM] init=1 @0x180099fa2；`ADD [rec+0x64],rec[c]+0x64` @0x180099fe0） | `1 + Σ_{c∈children} rec[c].+0x64` |
| +0x68 | ptr | 孩子 id 区间指针 | CreateStructure（[ASM] qword @0x180099f78） | = `&childrenArray[childrenMap[i]]`（共享缓冲，总长 = childrenMap[n]） |
| +0x6c / +0x74 | — | 未见写入 | — | [未知]（疑 padding） |
| +0x70 | ptr | **子树 SN 列表指针** | CreateStructure（:407–441） | 连续共享缓冲：`rec[i].+0x70 = rec[i-1].+0x70 + rec[i-1].+0x64*4`（rec[0] 起点单独分配，总长 Σ rec+0x64）；内容 = 各孩子子树列表依次 memcpy + **自身 id 写在末位** = 子树的"孩子先、自身后"序（局部后序） |
| +0x78 | int | nNeg（Sturm 惯性计数） | CreateStructure 清 0；SturmCheckTask / KMShClique(Wide) 写 | — |
| +0x7c | int | nSing | 同上 | — |
| +0x80 | int | nModes（实际保留模态数） | UpdateTreeData(0x81310) 写 | StevTask/EVTask 解后过滤数 |
| +0x84/+0x88 | int | nSD/nVD | UpdateTreeData（byte0/byte1 门控） | — |
| +0x8c/+0x90/+0x94 | int | 子树累计 nModes/nSD/nVD | UpdateTreeData | 自身 + Σ孩子 |
| +0x98/+0x9c/+0xa0 | int | Σ孩子 +0x8c/+0x90/+0x94 | ModeCheckTask(0x42bf0) 写 | 8 路展开累加 |
| +0xa4 | int | 调度原子计数 | CreateStructure `thr_SynchedInt::SetValue(0)`（:178） | TaskManager countdown 用 |

**父子关系怎么来（任务问题）**：rec 本身**不存父号**。父链只在两处：(a) SN 级 `SF+0x18`（CreateFundamentalSuperNodes 由消元树父列映射生成，Collapse2 合并后压缩重编号）与 `AmsSF+0x58`（= SN 父，根 -1，CreateMapsAndReorder 写）——acoustic 祖先传播（CreateStructure :726–741）和 ApplyClassicCutoffs 的父替换分支都消费它们；(b) **带"根=nSubstr"语义的 parent 是 TransData（0x90/条，恢复阶段）的字段**，由 `SMAEqsPmeSmpAmsRecovery::SetupSubstructureTransData`（0x180068870）用**栈式重建**算出：按记录序（=消元序=后序）扫，每条弹出 rec+0x60（numChildren）个栈项作为其孩子，自身入栈；从未被弹者为根（d_tsd.c:160–182）。随后根被改写：非末位根 `+0x1c(parent) = nItems-1`、`+0x48 = nItems`；末位根 `+0x1c = nItems`（d_tsd.c:184–206）——**"根 = nSubstr" 只对 +0x48 恒成立，+0x1c 对非末位根显示的是最后一条的编号**（多树时的表格伪影）。多个根无需特殊处理：栈算法天然支持森林，FullRecoveryManager::Init 用 `+0x48==nSubstr` 数根（样例 "numRoots = 1"）。

**IntSize/ExtSize 裁决（任务问题）**：`.ams` 表第 2 列 IntSize = rec+0x34 = **超节点自身列区间内节点权之和（自身方程数）**，不是子树累计；第 3 列 ExtSize = rec+0x38 = **该 SN 全部 front（界面）dof 的权之和**，也不是子树量。"子树的内部/外部尺寸" 是 TransData/Trim 那边用 rec+0x64（子树 SN 数）与 rec+0x70 列表另行聚合的概念。

### Q1-c ItemOffsets（S+0x1f0，0x68/条）字段表

- **构建者 [RE]：`SMAEqsPmeSmpBlockData::CreateReductionOffsets`（0x180075af0）**，由 `pme_AmsDataHeavy::CreateAmsReductionData`（0x99630，先 `CreateReductionOffsets` 后 `CreateReductionBlockManagers`）调用；**调用点是 `pme_AmsReductionPhase::Enter`（0xa8950）与 `pme_AmsReductionPhase::Execute`（0xa8ab0）**（c_cro/r_a8950/r_a8ab0.json）——**不在 Heavy 构造函数里**（修正任务给的前提）。`S` 的 +0x1f0 在 SmpBlockData ctor（0x6ec20）里只清零。
- 输入（d_cro.c）：`S+0x218`=nItems、`S+0x21c`=块大小 bs（Light+4=144）、`S+0x228`=rec 基址。每条 item 的几何量：`nb=ceil(IntSize/bs)`、`ne=ceil(ExtSize/bs)`、`nr=ceil(rec+0x3c/bs)`、`nk=ceil(rec+0x4c/bs)`、`tri(k)=k(k+1)/2`；子树量（沿 rec+0x70 列表的前 count-1 项 = 全部后代）：`sb=Σceil(IntSize_c/bs)`、`sdDofs=Σ_{c,byte0} IntSize_c (+自身 byte0 时 IntSize)`、`vdDofs` 同理（byte1）。
- 每条 ItemOffsets[i][f] = **对应累加器在处理 item i 之前的值 = 对 j<i 的前缀和**（exclusive prefix）。累加规则（d_cro.c 第 297–330 行，"每条无条件累加"与"byte0/byte1 才累加"两栏）：

| 偏移 | 计算式（Σ_{j<i}，条件） | 备注 |
|---|---|---|
| +0x00 | tri(nb) | 对角块基址（K_ss，三角块数） |
| +0x04 | byte0: tri(nb) | SD 版（**见 P2.5d**） |
| +0x08 | byte1: tri(nb) | VD 版（**见 P2.5d**） |
| +0x0c | nb·ne | K 矩形块基址 |
| +0x10 | byte0: nb·ne | SD 版 |
| +0x14 | byte1: nb·ne | VD 版 |
| +0x18 | nb² | （+0x10 起 16B 被 P2.7/P2.10 当 Φ/Φ-last 块基址消费） |
| +0x1c | tri(ne) | |
| +0x20 | byte0: tri(ne) | SD offdiag 基址（TransData+0x80 读） |
| +0x24 | byte1: tri(ne) | VD offdiag 基址（TransData+0x8c 读） |
| +0x28 | sb·nb | 子树×自身块耦合基址 |
| +0x2c | byte0: (Σ_{c,byte0} nb_c)·nb | SD 子树耦合（TransData+0x80 strDampOffdiagOffset 读） |
| +0x30 | byte1: (Σ_{c,byte1} nb_c)·nb | VD 子树耦合（TransData+0x88 viscDampDiagOffset 读） |
| +0x34 | byte0: tri(nb) | （StrDampDiagOffset = TransData+0x7c 读 ItemOffsets+0x34） |
| +0x38 | byte1: tri(nb) |（TransData+0x88 读 ItemOffsets+0x38 为 viscDampDiagOffset） |
| +0x3c | nb·ne | （TransData+0x34 psiBmOffset 读 ItemOffsets+0x0c——注意 TransData 读的是 +0x0c/+0x18/+0x54） |
| +0x40 | byte0: nb·ne | |
| +0x44 | byte1: nb·ne | |
| +0x48 | ceil(sdSubtreeDofs/bs)·ne | sdSubtreeDofs 含自身 byte0 |
| +0x4c | byte0: ceil(sdDofs/bs)·ne | |
| +0x50 | byte1: ceil(vdDofs/bs)·ne | |
| +0x54 | nr·nb | （TransData+0x38 redRhsBmOffset 读 ItemOffsets+0x54） |
| +0x58 | nr·ne | |
| +0x5c | 循环内不写；`Light+0x840==1` 时最后一条被置 -1 | [未知]（每条 +0x5c 的常规写点未见） |
| +0x60 | nk·nb | |
| +0x64 | nk·ne | |

- 尾部汇总结构 `S+0x1f8`（0x68B，"grand totals"，字段同上但为全 item 总和，+0x34=Σ子树 dof 总数、+0x5c=复制 +0x54）；`Light+0x840==1/2`（SubGen mode）时再算 `S+0x200[0..5] = 总和 − 最后一条的对应值`（剔除 retained 根），mode==1 时把最后一条 ItemOffsets 的大多数字段置 0xffffffff（d_cro.c 尾部）。
- 交叉验证：TransData+0x30/+0x34/+0x38（phiBm/psiBm/redRhsBmOffset）分别读 `ItemOffsets+0x18 / +0x0c / +0x54`；TransData+0x7c/+0x80 读 `+0x34/+0x2c`（SD）、+0x88/+0x8c 读 `+0x38/+0x30`（VD）——与上表公式吻合 [RE]。

### Q2 标记数组的写入者（Classic 覆盖分支三件套）

1. **`SF+0x30`（=Heavy+0x5c，.ams "Number of residual supernodes"）**：写入者 = `CreateFundamentalSuperNodes`（尾区逆序扫描中每 4096 断开一次计数，P2.3a §4.4 @102783）。>0 ⟺ 存在"尾保留区"（residual/retained dof 区，由 SF ctor 的 param_11/param_12 即 StaCore 传入的 numRetained/numOverlap 决定尾区宽度）。样例=0。
2. **`SF+0x68`（flagArr）**：写入者 = **`pme_SymbolicFactor::OptimizeStack`（0x1456e0）**（d_os.c:56–57 分配、187–216 填值，`*(this+0x68)` 字节数组，写点 `[flagArr + 新位置] = 0/1`）：按栈重排后的位置 j 判断——`j ∈ [nSN-TailSNCount-(nTail2≠0), nSN-(nTail2≠0))` → 1，否则 0；`param_8≠0` 时强制最后一个 SN 为 1。**即只有"残差/尾保留区 SN"被标 1**。普通频率提取（无 residual/retained）：尾区空 → SF+0x30=0 → flagArr 恒 0 → ApplyClassicCutoffs 的两个覆盖分支（写 0 / 父替换 SP+0x80）**必然不触发**。样例证实（"Number of residual supernodes = 0"，且表 1 nSPCs 全 0、无 cutoffD 列）。**任务假设"普通频率提取下为 0"成立。**
3. **`AmsSF+0x58`（intArr）**：= SubstructureParentArray，写入者 = `CreateMapsAndReorder`（[ASM] `MOV [RBX+0x58],RAX` @0x1800aa519；内容 = SN 父号/根 -1）。非零（≥0）⟺ 该记录不是根。ApplyClassicCutoffs 消费：`intArr[i]` 为父号——父被 flagArr 标记 → 该记录用 SP+0x80 截断；`Light+1≠0` 时对根（-1）置 rec+0x5=1。
4. 另一个易混的 int 数组：**`Heavy+0xb8` = Heavy ctor 形参 9（int*）**，是"选中 dof 全局编号升序表"（StaCore 传入），CreateStructure 用它写 rec+0x02（selected item）——与 `AmsSF+0x58` 无关。

### Q3 `Collapse`(0x180143e00) 是否 dead —— **是，dead**（连带另两个）

- `procedure_callers`：Collapse / AggregateLeaves(0xa97b0) / ComputeSubTrees(0xa9890) 在 PmeCore 内均**零调用者**（c_collapse/c_aggleaves/c_compst.json 空）。
- 数据引用甄别（x_collapse/x_aggleaves/x_compst.json + read_bytes + 二进制搜索）：所有 .rdata 引用都来自"收录全函数"型表——**同族表中已证死的函数同样出现**（`SMAEqsPmeSturmFactorTask::ctor` 0x2b680，P2_9 已证无调用者无虚表，出现在 0x19a240/0x17f1c0；`pme_AmsRecovery::RecoverEigenModes` 0x9fd60，P2_10 已证无调用者，出现在 0x19c294——与 ComputeSubTrees 的 0x19b034 同族）。Collapse 的其余引用（0x1e2934/0x1e293c、0x1801e4944）在 GuardCF/异常表区。**没有任何 8 字节对齐、前后为同类方法的虚表槽**。
- 三者都是 PmeCore **导出符号**（pme_core_exports.txt 0x143e00/0xa97b0/0xa9890），但 **StaCore 不按名导入任何一个**（ABQSMAStaCore.dll 二进制内搜 `?Collapse@pme_SymbolicFactor`、`?AggregateLeaves@pme_AmsSymbolicFactor`、`?ComputeSubTrees@pme_AmsSymbolicFactor` 均 0 命中；作为对照 `?Dump@pme_AmsSymbolicFactor@@` 有 1 命中，证明搜索方法有效）。
- **结论 [RE]：三个函数在本 build 中 dead。连带效应**：`SF+0x78`（CollapseOption）的唯一消费者是 dead Collapse ⇒ **`ABA_PAMS_SN_COLLAPSE` 环境变量实际不生效**（ch01 §5 line 302 的"活（消费点待核）"应改为"死"）；`ABA_PAMS_LEAF_AGGR_LIMIT`（只被 dead AggregateLeaves 消费）与 `ABA_PAMS_LOWER/UPPER_CUTOFF(_LEAF)`（只被 dead ComputeSubTrees 消费）同为死旋钮（P2.3a 的判断成立并升级为"StaCore 也不调"）。

### Q4 `Heavy+0x40`（Wide scheduler 标志）的写入者

- **[RE][ASM-adjacent] 唯一写入点 = `pme_AmsDataHeavy` ctor**：`getenv("ABA_PAMS_WIDE_SCHEDULER")`（字符串 0x18016b880，代码引用 **0x180098137**，x_wideenv.json；A1 caller_97f10_c.c:124–148）：env **存在** → `this[0x40]=1` 并 new `SMAEqsPmeWideTimeStructure(0x20B)` 存 `Heavy+0x48`；**不存在** → 保持 0 并 new `SMAEqsPmeTimeStructure(0x28B)` 存 `Heavy+0x38`（ctor 入口已把 +0x40 清 0，故"env 未设且 +0x40≠0"分支不可达——不设 env 必走 Fine）。
- 打印：`SMAEqsPmeDbgOutPrintHead`（0x18001f8f0）按形参 18（=ctor 传入的 `(bool)this[0x40]`）打 "Wide scheduler ... Yes/No"（d_head.c:83；字符串 0x1801640c0）。
- **何时走 Wide 的 38 槽合并任务图：当且仅当设置了环境变量 `ABA_PAMS_WIDE_SCHEDULER`**（与模型规模/特征无关的纯开关）。Heavy+0x40 也决定 TaskTimer 侧 Heavy+0x50 是否分配（Fine only，A1 ctor:164–212）与 SmpBlockData ctor 的线程数实参（Wide 用 `Light+0xc`，Fine 用 `Heavy+0x10c`，A1 ctor:330–335）。

### Q5 "number of separate trees" 的成因与处理

- **[RE] 表头值 = `Heavy+0x70`**（CreateStructure 统计，[ASM] `INC [RDI+0x70]` @0x18009a02e：`snParent[i] ≤0 或 ≥nSN` 的记录数 = SN 森林根数），由 ctor 传给 DbgOutPrintHead 的形参 7。
- 成因：上游 `std_BuildTreeAfterMetis`（StaCore）的消元森林多根——模型不连通区域、约束消元/retained 链化产生的孤岛；多树时 StaCore 打 "THERE ARE %d UNCONNECTED REGIONS"（P2.3b §4.1）。
- 处理：SN/子结构级**无需特殊处理**——森林的根都排在记录序列末尾（消元序根最后），CreateStructure/SubTreePostOrder/CreateMapsAndReorder 按同一套规则逐条处理；`SetupSubstructureTransData` 的栈式 parent 重建天然支持森林；`SMAEqsPmeSmpFullRecoveryManager::Init`（0x180077550）以 `TransData+0x48==nSubstr` 收集根、打印 `*** SmpRecoveryManager: numRoots = %d`（样例 1，P2_10 §1.3）。唯一差异：表格里非末位根的 parent 列显示 `nItems-1`（见 Q1-b）。

---

## 2. 涉及函数清单

| 名称 | Ghidra 地址 | RVA | 作用 | 证据文件 |
|---|---|---|---|---|
| pme_AmsSymbolicFactor::ComputeSubTreesNew | 0x1800a9f00 | 0xa9f00 | SN 树→孩子表（0x38B 临时记录）、map=1..nSN、nSub=nSN | d_cstn.c, a_cstn.asm |
| pme_AmsSymbolicFactor::CreateMapsAndReorder | 0x1800aa0d0 | 0xaa0d0 | subParent(+0x58)、计数排序（恒等）、SubTreePostOrder、Ams 全部树数组 | d_cmr.c, a_cmr.asm |
| pme_SymbolicFactor::SubTreePostOrder | 0x180145e30 | 0x145e30 | 重排 SF+0x18/38/40/48/50/58/60（现行路径恒等） | d_stpo.c, a_stpo.asm |
| pme_AmsDataHeavy::pme_AmsDataHeavy | 0x180097f10 | 0x97f10 | 编排：CreateStructure→Classic/Enhanced→SmpBlockData；+0x40 Wide 标志 | （A1 caller_97f10_c.c） |
| **pme_AmsDataHeavy::CreateStructure** | 0x180099950 | 0x99950 | **rec 数组唯一构建者** + childrenArray/子树列表/Heavy 统计 | d_struct.c, a_struct.asm |
| pme_AmsDataHeavy::CreateAmsReductionData | 0x180099630 | 0x99630 | 调 S->CreateReductionOffsets + CreateReductionBlockManagers | d_card.c |
| SMAEqsPmeSmpBlockData::CreateReductionOffsets | 0x180075af0 | 0x75af0 | **ItemOffsets（S+0x1f0）构建者** + 汇总（S+0x1f8/S+0x200） | d_cro.c |
| SMAEqsPmeSmpBlockData::SMAEqsSmpBlockData ctor | 0x18006ec20 | 0x6ec20 | S 初始化、ComputeAllowances、_stiff/_mass/_dampS/_dampV OperatorManager | d_blk.c |
| pme_AmsReductionPhase::Enter / Execute | 0x1800a8950 / 0x1800a8ab0 | — | CreateAmsReductionData 的两个调用点 | r_a8950.json, r_a8ab0.json |
| pme_SymbolicFactor::OptimizeStack | 0x1801456e0 | 0x1456e0 | 栈最优重排；**写 SF+0x68 flagArr（残差 SN 标记）** | d_os.c |
| SMAEqsPmeSmpAmsRecovery::SetupSubstructureTransData | 0x180068870 | 0x68870 | TransData(0x90) 填充：rec 字段→13 列；栈式 parent 重建（根=nSubstr） | d_tsd.c |
| SMAEqsPmeDbgOutPrintHead | 0x18001f8f0 | 0x1f8f0 | .ams 头部（含 "Wide scheduler %s"、"Number of separate trees"、"Last supernode size"） | d_head.c |
| pme_SymbolicFactor::Collapse（dead） | 0x180143e00 | 0x143e00 | 旧版合并（SF+0x78 唯一消费者） | c_collapse.json, x_collapse.json |
| pme_AmsSymbolicFactor::AggregateLeaves（dead） | 0x1800a97b0 | 0xa97b0 | 叶聚合 | c_aggleaves.json |
| pme_AmsSymbolicFactor::ComputeSubTrees（dead） | 0x1800a9890 | 0xa9890 | 旧 Lower/UpperCutoff 聚合 | c_compst.json |
| pme_AmsDataHeavy::ApplyClassicCutoffs / ApplyEnhancedCutoffs | 0x180098980 / 0x180098f40 | — | rec+0x18/0x20/0x03/0x05 写入者（A1 已核） | （A1 apply_classic_*） |

---

## 3. solid_blk 样例自检（`../P2_1b_operator_shift/exp/sblk_v1e6_verbose.ams`，23 超节点）

按本报告规则逐项核对样例数值：

| 样例事实 | 规则解释 | 级别 |
|---|---|---|
| Number of equations = 4158；Σ 各行 IntSize = 4158 | IntSize=Σweights over SN 列区间，全体不重不漏覆盖方程集 | [RE+计算] |
| sID 2：IntSize 120、nModes 90、ExtSize 150 | 120=该 SN 自身 40×3dof 节点的权 Σ（[INF] 权值组合）；90=StevTask 截断后保留数（nNeg=90 同为 K−λ1M 惯性数）；150=其全部 front dof 权 Σ（front 属于父/祖先 SN 的列） | [RE]（字段语义）/ [未知]（具体 dof 分解） |
| sID 22（末行）：IntSize 198、ExtSize 0、Level 4 | 最后一条 = 消元树根：front 空 → ExtSize=0；Level=1+max(子 10,21 的 3)=4；头部 "Last supernode size = 198" 即 DbgOutPrintHead 形参 17 = rec[n-1]+0x34 | [RE+计算] |
| 13 列表 ssID 2 行：parent 3、height 4、fChild 2 | parent=3 来自栈式重建（3 的孩子={2}）；height=沿 +0x1c 链步数 2→3→4→10→22（22 为根，parent=nItems=23 停）=4；fChild=rec+0x70[0]=子树列表首项=自身（叶） | [RE]（d_tsd.c） |
| ssID 22 行 parent 23 | 末位根 +0x1c = nItems = 23 | [RE] |
| Number of separate trees = 1；numRoots = 1 | Heavy+0x70（parent 无效的记录数）=1；FullRecMgr 数 +0x48==nItems 的根 =1 | [RE] |
| Number of residual supernodes = 0；nSPCs 全 0；无 Sturm failed 表 | SF+0x30=0 → flagArr≡0 → Classic 覆盖分支不触发、rhs 类别 3（rec+0x48）恒 0 | [RE]（d_os.c + A1） |
| Largest/Smallest internal = 300/120、Largest external = 342 | Heavy+0x64/0x6c/0x68（max/min IntSize、max ExtSize） | [RE]（d_struct.c:318–326,379） |
| Number of rhs vectors = 6，13 列表 nRhs=6 | SP+0x58≠0 → rec+0x4c=RhsOperators+0x10=6；SP+0x54≠0 → rec+0x3c=+0x40=6 | [RE] |
| Wide scheduler = No | 无 ABA_PAMS_WIDE_SCHEDULER → Heavy+0x40=0 → 打 "No" | [RE] |
| Structural/Viscous damping = No | SP+0x00/SP+0x04==0 → rec byte0/byte1 全 0（d_struct.c:443–451,497–504 的清零分支） | [RE] |
| Σ nModes = 3960 = "number Of substructure modes" | Heavy+0xb0 累计（UpdateTreeData） | [RE+计算] |

未解释项：IntSize 各值（120/150/162/168/180/198/300）对应的具体"节点×权"分解（需要 METIS 排列与节点权数组，超出本任务）；FillIn 列恒 1.00（P2_7 已证为占位常量）。

## 4. 与现有文档/实现的差异

对照 `P2_3a`、`P2_3b`、`P2_7`、`P2_9`、`P2_10`、`A1` 与技术文档 `ch01` 第 6 章：

1. **修正（P2.3a §4.7 / ch01 §6.3.6 的"后序重排"表述）**：现行 `ComputeSubTreesNew` 路径下 CreateMapsAndReorder 的分组计数排序退化为**恒等**（order[k]=k、rank[k]=k），SubTreePostOrder 数值不变；"子结构 1:1 超节点"成立且 SN 序即消元序（子<父，根最大）。"后序重排"机制只为 dead 旧路径服务。aams 复刻可直接让"子结构序 = 消去树后序（孩子先、根后）"，无需二次重排。
2. **修正（任务前提 & P2_10 §3/§1.9 的 rec 字段映射）**：0xa8 rec 的 **+0x48 不是父编号**（是 rhs 类别 3 计数，仅残差 SN 非零）；"父编号、根=nSubstr"是 TransData（0x90）的 +0x1c/+0x48，由 `SetupSubstructureTransData` 用栈算法从 rec+0x60 重建，其中非末位根的 +0x1c 显示 nItems-1。TransData 字段名以 verbose 打印为准：+0x79=isStrD、+0x84=isViscD（P2_10 写反了）、+0x28 "fChild" 实为 rec+0x70[0]（子树首 SN，非首个直接孩子）、+0x50/+0x60 = rec+0x68/rec+0x70 指针。
3. **补充（ch01 §6.2.3 rec 表）**：新增/落实字段——+0x02 selected、+0x50（front∩父列区间的权 Σ，根=0）、+0x3c/+0x40/+0x44/+0x48/+0x4c（rhs 四计数）、+0x64（子树 SN 数）、+0x70（子树 SN 列表）、+0x30 acoustic 写入者（含祖先传播与 Heavy+0xf8 计数）、+0x04 的"末条清 0"条件（SP+0xa4>0）。IntSize/ExtSize 的精确公式首次给出（[ASM] 求和与 CMOVGE 回退）。
4. **修正（任务前提）**：ItemOffsets 不在 Heavy ctor 构建，而在 `pme_AmsReductionPhase::Enter/Execute` → `CreateAmsReductionData` → `SMAEqsPmeSmpBlockData::CreateReductionOffsets`；全部 26 个 int 字段公式已给出（+0x04/+0x08 见 P2.5d）。
5. **裁决（ch01 §5 line 302、P2.3a §6.2）**：Collapse/AggregateLeaves/ComputeSubTrees 三者 dead 升级为"StaCore 也不导入"；**`ABA_PAMS_SN_COLLAPSE`、`ABA_PAMS_LEAF_AGGR_LIMIT`、`ABA_PAMS_LOWER/UPPER_CUTOFF(_LEAF)` 均为死旋钮**（仅 dead 函数消费）。aams 的 collapseMode=2 建模应删除。
6. **补充（ch01 §6.3.1 的 SF ctor 实参注释）**：CFSN"尾保留区"与 OptimizeStack 的 flagArr 尾带由 SF ctor param_11/param_12（P2.2 称 numRetained/numOverlap）控制——本任务确认 flagArr=1 的集合 = "栈序最后 TailSNCount(+0x30) 个 SN（末位可能除外）"，与"residual nodes 移到排列末尾"（P2.3b）一致；param_2 的精确语义仍未在 StaCore 侧复核（见 §5）。
7. **确认（P2_9/P2_7）**：rec+0x06/0x03/0x05、+0x78/0x7c/0x8（镜像）、+0x18/0x20/0x28、+0x10、+0x5c 消费关系全部与本任务写入者闭环；`Heavy+0x70`（根数）为新确认字段（P2_9 表中未列）。

## 5. 未解决问题与下一步建议查询

1. **[未知] Heavy+0x28（0x3c/条数组）与 Heavy+0x30（8B/条数组）的用途**：CreateStructure 只分配/清零。建议：对消费者反编译——`xrefs` 0x180099950 无用，应搜 `qword ptr [R13/RDI + 0x28]` 型访问；或反编译 `SMAEqsPmeTaskManager::ctor`（0x2ba00）与 `SMAEqsPmeSmpTaskScheduler`，查它们从 Heavy+0x28/+0x30 取什么。
2. **[未知] rec 的 +0x0c/+0x14/+0x1c/+0x24/+0x58/+0x6c/+0x74**：CreateStructure 无写点，且已知读取者（P2.7/P2.9/P2.10/d_tsd）也不读 → 疑为纯 padding；若要排除，建议反编译 `SMABasCamPool::Alloc` 确认是否清零内存。
3. **[未知] rec+0x02 的选中判定循环细节**：d_struct.c:639–678 的游标推进（LAB_18009a7a4）被 Ghidra 展开得较绕，"所有孩子已标 + 区间命中"的复合条件建议 `procedure_assembly 0x18009a6f0` 附近逐条核对（本报告按反编译语义 [RE/INF] 描述）。
4. **[未知] SF ctor param_2（"nRows2"）与尾区三段边界的精确对应**：需 StaCore 侧核对 `std_pamsDriver` 构造 `pme_AmsSymbolicFactor` 的实参（P2.2 §1.7 的 p2=numResidual 与 CFSN 主区=nRowsMain 的口径未闭环）。建议 StaCore 会话反编译 0x18399ac33 调用点。
5. **[未知] ItemOffsets +0x5c 的每条常规写点**：CreateReductionOffsets 循环内未写（仅 mode==1 时最后一条被置 -1）；若某块管理器消费 +0x5c，需在 `CreateReductionBlockManagers`（0x75b??，P2.7 §6.1 提及）中核对。
6. **[未知] Wide 38 槽任务图清单**：沿 P2.0a 的 Wide 任务管理器 ctor 复核（本任务未查）；Heavy+0x40 只裁决了开关来源。
7. **[未知] 其他产品 DLL 是否按名导入三个 dead 函数**（本任务只排除了 StaCore）：可用同样方法扫 `ABQSMAEqs*.dll` 家族导入表；风险极低。
