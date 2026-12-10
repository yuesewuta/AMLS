# R2：solid_blk row9 / 壳与梁建图 / metC_srand48 种子 —— 四个遗留问题的二进制定案

证据目录：`docs/abaqus_ams/逆向证据/v2/R2_tree_open_questions/`（q1_pme/、q2_sta/、q2_sts/、q2_sta2/、q4_met/、q3_beam 说明见 §2）。
对象：ABQSMAEqsPmeCore.dll、ABQSMAStaCore.dll、ABQSMAStsSlvUtils.dll、ABQSMAMetCore.dll（Ghidra 基址均 0x180000000）。
前置：R1（`docs/abaqus_ams/v2/p5/R1_树复刻对账报告.md`）、P2_2/P2_2b/P2_3a/P2_3b/P2_3c。
验证工具：`bench_abaqus/v2/_r2/tree_cmp_r2fix.exe`（R1 工具的**证据目录副本**打补丁重编，未改 `aams/` 任何文件）；离线复算 `q1_pme/final_verify.py`。

---

## 1. 结论（可直接实现的要点）

### Q1 —— solid_blk row9 ExtSize 多计 330 DOF：**根因 = Factorize2 在 Collapse2 重建的“blob 连续列序”上工作，R1 工具在旧序上做**

1. **[RE][ASM] ExtSize 的数据链**：`.ams` 第 3 列 = `rec+0x38` = `Σ_{f∈front(i)} weights[f-1]`（P2_3c §Q1-b，[ASM] 0x18009a073–0x18009a07c）；`front(i)` = `SF+0x40`（frontArr），**唯一填充者 = `pme_SymbolicFactor::Factorize2`（0x180145180）**（dump 103137–103255 + `q1_pme/factorize2_asm.asm` 逐行核对）。
2. **[RE][ASM] Factorize2 的真实算法**（在**后 Collapse2** 的数据上）：
   - **Collapse2（0x180143300）尾部重建全局列序**：`SF+0x50`（nodalMap）改写为 **blob 连续序**（桶排：blob 按 id 升序＝blob-former 的基本 SN id 升序，blob 内按基本 SN 升序拼接成员列），并生成“旧列位置→新列位置”映射（经 `*param_7` 传出＝Factorize2 的 param_1）；同时产出 blob 级 firstChild/nextSibling（param_2/param_3）；`+0x80` 链表此时才建立，内容 = 各 blob **自身成员列**（旧序位置+1，按新序排列）。[RE] dump 102060–102234。
   - **阈值 = 排他端**：`T(j) = Σ_{k≤j} sizes[k]`（新序中 blob j 列区间的排他端，0 基）。[ASM] 0x18014523b `ADD R15D,[sizes+j]`（循环顶累加）＋0x1801452b9 `CMP R8D,R15D / JL skip`。
   - **Phase 1**：对 blob j 的每个成员列 v（+0x80 链）的**装配图邻居** p：`pos = map[p]`，`pos ≥ T(j)` 才盖戳（stamp = j+1）并更新 `last`。[ASM] 0x1801452b0–0x1801452d4。
   - **Phase 2**：沿 blob 树 **firstChild[j+1] → nextSibling** 枚举全部**直接孩子** c，把 `front(c)` 的条目（1 基新位置）**无阈值全部盖戳**（只更新 last 不过滤）。[ASM] 0x180145310–0x18014535f（`MOV [mark+e*4],stamp` 无 CMP）。
   - **Phase 3**：`front(j) = { p ∈ [T(j), last] : mark[p]==stamp }`，按 1 基新位置写入 frontArr 的 `offsets[j]-1` 段。[ASM] 0x18014538a–0x1801453a7。
   - **闭式等价**（归纳可证，且实测集合相等）：`front(j)` = blob j 顶 FSN 的 **etree 子树的外部邻域（接口列）**，且恒有位置 ≥ T(j)（子树列连续）。
3. **[实测] 离线复算 23/23**：`q1_pme/final_verify.py` 在与 Abaqus 逐字节一致的 blob 划分/树（475 基本超节点 → Collapse2 → 23 blob，与 R1 工具及参考表 dof 序列完全一致）上按上述规则算 front，**IntSize/ExtSize/Level 三列 23/23 全对**（`final_out.txt`；row9 = (162, **288**, 2) ✓）。
4. **R1 工具为什么错**（[实测] 复现并定位）：R1 的 front=1 在**未重建的旧后序**上以 `p ≥ first(j)`（成员首列位置）为阈值。合并链（孩子并入父）的成员列在旧序中**不连续**，中间夹着兄弟子树的列——这些列位置 ≥ first(j) 且与 blob 下段节点网格相邻，被误盖戳进入 front。row9 多出的 330 DOF = 110 节点，恰为半模型 z@2 分隔面（一个兄弟子树区域）。**修复 = Collapse2 之后重建连续列序并把 front 递推整体搬到新序上做**（阈值排他端）；已打进工具副本实测：solid_blk **23 行三列全对**。
5. **给 R1 工具的伪代码**（`q1_pme/tree_cmp_patched_copy.cpp` 即此实现）：
   ```
   Collapse2 之后：
     members[b] = {c : colBlob[c]==b+1}            // 旧序位置
     neworder/newpos = 按 b 升序拼接 members[b]     // == 二进制 +0x50 重建
     ends[b] = ends[b-1] + |members[b]|            // 排他端
     for j（0..nSN-1）:
       end = ends[j]; stamp = j+1
       for v in members[j]: for u in adj[v]:
           if newpos[u] >= end: mark[newpos[u]]=stamp; last=max(last,newpos[u])
       for c in kids[j]:  for f in front[c]:       // 孩子条目（新序位置）无阈值盖戳
           mark[f]=stamp; last=max(last,f)
       front[j] = { p∈[end,last] : mark[p]==stamp }
       ExtSize = Σ w[ neworder[p] ]  (p∈front[j])   // 注意：front 以“节点成员资格”计，不要用位置表查 blob
   ```

### Q2 —— 壳（S4R）节点图边规则：**“单元内全节点对”∪“步算子矩阵模式的节点级邻接”，行升序排序**

6. **[RE] 建图入口链**：`std_OperatorHandler::CreateNodeGraph`（StaCore **0x183907e00**，即导出 0x3907200+0xC00）→ `slv_NodeGraph::slv_NodeGraph`（StsSlvUtils 0x1800e1190，入参=单元数、节点数、连接表 nodeArray/connectivity、SMAFsmNodalDofs）→ **`slv_NodeGraph::ComputeNodalAdjacencies`（StsSlvUtils 0x1800e4860）**＝真正的建边函数（1075 行反编译全文 `q2_sts/computeNodalAdj_c.c`）。StaCore **不**走 GraphNativeCore 的 `SMAGraphNativeAdjGraph::CreateNodeGraphMain`（该导入 0x1839c8992 属其它路径，本路径反编译无调用）。
7. **[RE] 边规则**：对每个节点 i，邻居 = 以下两源的**去重并集**（flag 数组去重，**不含自己**）：
   - **单元共现**：i 挂接的全部单元（`ComputeInverseConnectivity` 建的 this+0x20 偏移 / this+0x28 单元表）的**完整节点表**并集——即“单元内全节点对”。S4R 的 4 角点两两全连；**不存在 faces/wireframe 变体**（`ComputeElementAdjacencies` 0x1800e4550 是 DDM 用的单元邻接，与排序图无关）；
   - **步算子矩阵模式**：`opr_SparseDataHandler::DetermineAdjacency(handler[step], 0, ndof)`（StsSlvUtils **0x1800b2140**，反编译 `q2_sts/detadj_c.c`）——遍历装配矩阵稀疏项（键 = `node*100+dof`），经 `opr_NodeAndDofDefinition::SolverNode` 投影为 **节点级邻接行**，一并并入。即排序图 = **元素对 ∪ K（该步算子）模式的节点图**——这正是壳/梁剩余分区差异的头号嫌疑（R1 工具只有元素对）。
8. **[RE] 邻居排序**：每行 `SMABasSortSpecial(row, row+cnt)` **升序**；环境变量 **`ABA_DYN_NO_ADJ_SORT`**（存在则跳过排序——新发现的活旋钮）。另有 `ABA_CHECK_GRAPH`（对称性检查）、`ABA_SOLVER_ADJACENCY_WEIGHTS`（额外边权）。
9. **[RE] slv_NodeGraph 布局**（0xe1190 ctor）：+0x8=单元数、+0xc=节点数、+0x10/+0x14=每单元节点表规模两参数、+0x20=节点→单元偏移、+0x28=节点挂接单元表、+0x30=SMAFsmNodalDofs*、+0x38=opr_SimpleAdjacency{+8 n,+0x10 xadj,+0x18 adj}（=P2_2 所述 +0x38）。
10. **[实测] R1 的 pairs 对壳的判定**：元素对部分正确（shell_cyl Level 31/31 全同），壳剩余差异来自上述矩阵模式邻接（及随机流，见 Q4）——见 §4 量化。

### Q3 —— 梁（B31 刚架）：**边=两节点元对（同工具）；encastre 不剔出图、权 6；真正的差异在随机流，修好后 row0/Level/IntSize 大幅对齐**

11. **[实测] 模型与计数**：inp = **560 节点 / 640 B31**；`*BOUNDARY` 固定 16 个基座节点 dof 1–6。`beam_frame_diag.pms`：**numSolverNodes=1840、numActiveNodes=560、numUnconnectedNodes=1280**（=2×640，求解器内部无 dof 节点：不进 METIS 图、在 perm 尾按节点序追加后被丢弃，pme 只收 numActive=560 行）。**R1 报告“beam numActive=numSolverNodes”应更正**（值不等；但结论方向正确：encastre 节点未被剔出）。
12. **[RE][实测] encastre 节点**：16 个固定节点的 dof 掩码**不清零**（560×6=3360=ΣIntSize ✓），权重=6，**留在图里**、无 residual/retained（numRetained=0）——没有“固定节点权重 0/剔出图”的特殊规则（真正被剔出的是 1280 个无 dof 的 unconnected 节点，P2_2 §1.4 的 zeroCnt 分支与 perm==0 尾追加机制在 beam 上正是被它们触发）。
13. **[RE] 梁边规则**：B31 每元 2 节点 → 元素对 = 梁线两端相连（与 R1 工具一致）；再并上 K 模式邻接（仍为同元两端，无新增）。
14. **[ASM][实测] 决定性差异 = 随机流（详见 Q4）**：Abaqus `RandomInRangeFast = (lrand48() & 0x7fff) >> 3 % u`（15 位掩码），种子 = POSIX `srand48(7654321)`。R1 工具用 `(lrand48()>>3)%u`（无掩码）+ 32 位截断种子（mode 2），在 beam 上彻底失配。打上这两处后（`_r2/tree_cmp_r2.exe`）：beam **row0 (300,48,0) ✓**、IntSize 17/24、**Level 21/24**、allOK 0→17；再叠 Q1 front 修复：**IntSize 17/24、ExtSize 18/24、Level 21/24、allOK 17**（`q1_pme/final_4cases.txt`）。剩余 7 行分区差异 = 待查项（§6）。

### Q4 —— metC_srand48 种子：**= POSIX/glibc srand48(seed)，逐指令定案；Abaqus 流 = srand48(7654321) + 15 位 Fast**

15. **[ASM] `metC_InitRandom`（0x1800016d0）**：线程单例 `metC_Random` 上先写 dword `0xabcd330e` 于 +0（⇒ ushort[+0]=0x330E、ushort[+2]=0xABCD），写 `0x1234` 于 +4，然后 `metC_srand48(seed==-1 ? 7654321 : seed)`。
16. **[ASM] `metC_srand48`（0x1800017a0）**：按 16 进制逐位剥离 seed 的低 8 位数字（除子 16…16^7，单趟循环 ⇒ seed 实际按 32 位截断），**每 4 位数字打包成一个 16 位 limb**：+2 = `seed & 0xFFFF`、+4 = `(seed>>16) & 0xFFFF`（更高 limb 仅对 ≥2^32 的 seed 才会写到 +6/+8，本路径不会）。
17. **[ASM] 终态**：`x = [0x330E, 0xCBB1, 0x0074]` ⇒ **48 位状态 X = 0x0074CBB1_330E = (7654321<<16)|0x330E，与 POSIX/glibc `srand48(7654321)` 完全一致**。`0xABCD`/`0x1234` 只是被覆盖的占位（**解决 P2_2b 未决问题 2**）。即 **Abaqus 的种子实现与公开 glibc srand48 无差别**；R1 的“32 位截断（0xCBB1330E）最优”应更正为“mode 0（POSIX）才是真种子”，mode 2 只是在 Fast 掩码缺失下的偶然补偿——补上掩码后 **seed=0 在全部 4 算例上一致优于 seed=2**（[实测]：solid allOK 22 vs 20、cyl 13 vs 8、plate 7 vs 1、beam 5 vs 0）。
18. **[RE] `metC_METIS_NodeWND` 调 `metC_InitRandom(-1)`**（w_nodewnd_c.c:64，即 seed=7654321）——确认 P2_2b 结论。
19. **[RE] `metC_lrand48`（0x18002ce60）/`metC_drand48`（0x18002cca0）**：标准 LCG（乘 0x5DEECE66D 加 0xB，16 位 limb 实现）后分别返回 `(X>>17)&0x7FFFFFFF` 与 `X/2^48`——与 glibc 一致；`metC_RandomInRange = (int)(drand48()*u)`。
20. **[ASM] `metC_RandomInRangeFast`（0x180001740）**：`EAX = lrand48(); AND EAX,0x80007fff; JGE(恒真，lrand48 位31=0); SAR EAX,3; CDQ; IDIV u` ⇒ **`(lrand48() & 0x7fff) >> 3 % u`**。**P2_2b 的 “(lrand48()>>3)%u” 应更正**——15 位掩码真实存在并改变每次消费的取值。

---

## 2. 涉及函数清单

| 名称 | Ghidra 地址 | 库 | 作用 | 证据文件 |
|---|---|---|---|---|
| pme_SymbolicFactor::Factorize2 | 0x180145180 | PmeCore | front 生成（本任务核心） | q1_pme/factorize2_asm.asm + 旧转储 103137–103255 |
| pme_SymbolicFactor::Collapse2 | 0x180143300 | PmeCore | 合并 + **重建连续列序 +0x50**、firstChild/nextSibling、+0x80 链 | 旧转储 101830–102234 |
| pme_SymbolicFactor::CreateFundamentalSuperNodes | 0x1801444c0 | PmeCore | 基本超节点（hash 判据、子树大小 B、4096） | q1_pme/cfsn_asm.asm + 旧转储 102544–103001 |
| std_OperatorHandler::CreateNodeGraph | 0x183907e00 | StaCore | 建图编排（取连接表 + DetermineAdjacency） | q2_sta/oh_createNodeGraph.c |
| slv_NodeGraph::slv_NodeGraph | 0x1800e1190 | StsSlvUtils | ctor（+0x8/+0xc/+0x20/+0x28/+0x30/+0x38） | q2_sts/createNodeGraph_c.c |
| slv_NodeGraph::ComputeNodalAdjacencies | 0x1800e4860 | StsSlvUtils | **建边**（元素对 ∪ 矩阵模式；排序；ABA_DYN_NO_ADJ_SORT） | q2_sts/computeNodalAdj_c.c |
| slv_NodeGraph::ComputeElementAdjacencies | 0x1800e4550 | StsSlvUtils | 单元邻接（DDM 用，非排序图） | q2_sts/computeElemAdj_c.c |
| slv_NodeGraph::ComputeInverseConnectivity | 0x1800e46b0 | StsSlvUtils | 节点→挂接单元表（this+0x20/0x28） | （本次仅确认角色） |
| opr_SparseDataHandler::DetermineAdjacency | 0x1800b2140 | StsSlvUtils | **矩阵模式→节点级邻接**（键 node*100+dof） | q2_sts/detadj_c.c |
| metC_InitRandom / metC_srand48 / metC_lrand48 / metC_drand48 / metC_RandomInRange / metC_RandomInRangeFast / metC_dorand48 | 0x1800016d0 / 0x1800017a0 / 0x18002ce60 / 0x18002cca0 / 0x180001710 / 0x180001740 / 0x18002cef0 | MetCore | 随机数全家（Q4） | q4_met/*.asm/*.c + w_initrandom_c.c 等（P2_2b） |
| std_BuildTreeAfterMetis | 0x1839a03b0 | StaCore | 消去树后序（复刻输入，未改动结论） | P2_3b |

## 3. 数据结构与字段偏移（新增/修正）

- `metC_Random`（线程单例）：+0/+2/+4 = 48 位状态 x[0..2]（ushort，x[0] 最低位 limb）。`InitRandom` 写 x[0]=0x330E、x[1]=0xABCD、x[2]=0x1234 占位；`srand48(seed)` 覆写 x[1]=seed&0xFFFF、x[2]=(seed>>16)&0xFFFF。
- `slv_NodeGraph`：+0x8 numElems、+0xc numNodes、+0x20 uint* 节点→单元偏移(n+1)、+0x28 uint* 节点挂接单元表、+0x30 SMAFsmNodalDofs*、+0x38 opr_SimpleAdjacency*（+8 n、+0x10 xadj、+0x18 adj）。
- `SF+0x50`（Collapse2 之后）＝**全局列序表**（新序位置 → 旧列位置），不再只是“每列 dof 数”？——**注意**：Collapse2 把 +0x50 改写为新序表、把每列权另存（optimizeStack/后续用）；`Factorize2` 的 param_1＝“旧位置→新位置”映射（由 `*param_7[i]=i` 生成）。——该点修正 P2_3a §3.2 中 “+0x50 = NodalMap/排列” 的含混：**Collapse2 之后 +0x50 的角色 = 列序表（每列的 dof 权随重排搬移）**。
- 排序图：无自环；`ABA_DYN_NO_ADJ_SORT` 关闭行排序（默认升序）。

## 4. 算法重建（伪代码）

见 §1.5（Q1 front）、§1.7（Q2 边）、§1.16/§1.20（Q3/Q4 随机流）。补充 ComputeNodalAdjacencies 主循环：

```
for i in 0..numNodes-1:                        # 两遍：先计数后填充
    visited[i]=1
    row = []
    for e in elemsAttachedToNode[i]:           # this+0x20/this+0x28
        for u in elemNodes[e]:                 # 连接表 CSR
            if !visited[u]: row += u; visited[u]=1
    for adj in stepMatrixAdjacencies:          # DetermineAdjacency 结果（节点级）
        for u in adj.row(i):
            if !visited[u]: row += u; visited[u]=1
    unmark(row); visited[i]=0
sort(row) unless ABA_DYN_NO_ADJ_SORT          # SMABasSortSpecial 升序
```

## 5. 与现有文档/实现的差异（R1/P2_2b 应更正项）

1. **R1 §3.1/§2.4（front=1 规则）应更正**：front=1 的“自底向上 ∪，阈值 first(j)”在**旧序**上计算是错的；二进制在 **Collapse2 重建的 blob 连续序**上以**排他端**为阈值（孩子 front 无阈值盖戳，靠收集区间过滤）。修复后 solid_blk 23/23（原 22/23）。
2. **R1 §3.3/§6（“壳图规则未锁定”）应更正**：边 = 元素内全节点对 ∪ 步算子矩阵模式邻接（§1.7）；不存在 faces/wireframe 规则；R1 观察到的 faces 偶合很可能是矩阵模式效果的近似。
3. **R1 §3.2/§6（beam “内容全不同”）大幅收敛**：根因主要是随机流（Q4）——修复后 beam row0/Level 21/24/allOK 17（原 0）；“numActive=numSolverNodes” 表述更正为 numActive=560 ≠ numSolverNodes=1840（unconnected 1280 不进图）。
4. **P2_2b §1.4 / §4.1 应更正**：`RandomInRangeFast = (lrand48() & 0x7fff) >> 3 % u`（原读法漏掉 15 位掩码）；`metC_srand48` 与 POSIX 完全一致（原“未逐指令核对”已闭环）；`0xABCD/0x1234` = 被覆盖的占位（原未决问题 2 关闭）。
5. **P2_2 §1.4 补充**：CreateNodeGraph 的完整边源（矩阵模式邻接）与新环境变量 `ABA_DYN_NO_ADJ_SORT`、`ABA_CHECK_GRAPH`、`ABA_SOLVER_ADJACENCY_WEIGHTS`（后两个此前未记录）。
6. **P2_3a §4.6 的 Factorize2 伪代码应更正**：phase 2 不是“沿 parent 链取祖先 front”，而是“沿 firstChild/nextSibling 枚举**直接孩子**并整体盖戳”；阈值是**排他端**而非 first(j)；工作列序是 **Collapse2 重建后的连续序**。（P2_3a 当时的转写在“谁已算好”的方向上反了——孩子先于父处理。）
7. **确认**：R1 的 “order=perm、nbr=sorted、nseps=5、Collapse2/OptimizeStack(D)、metC 改法（InitRandom 只 srand48 + Fast 用 lrand48）” 全部保持成立。

## 6. 未解决问题与下一步建议查询

1. **壳/梁剩余分区差异**（cyl IntSize 19/31、plate 18/37、beam 17/24）：首要嫌疑 = `DetermineAdjacency` 的矩阵模式邻接（R1 工具未并入）。建议：对 shell_plate/beam 用 StaCore 探针导出该步 K 的稀疏模式（或直接比较“矩阵模式节点图 vs 元素对节点图”的边差集）；`ABA_CHECK_GRAPH=1` 可让二进制自检图对称性。
2. **GraphNativeCore 角色**：`SMAGraphNativeAdjGraph::CreateNodeGraphMain`（StaCore 导入 thunk 0x1839c8992）的调用者与本路径无关性尚未最终确认（本任务会话超时未返回，见 q2_gnc/）；建议 `xrefs` 0x1839c8992。
3. **beam 剩余 7 行**：若矩阵模式边并入后仍差，检查 `DetermineElementConnectivity` 给出的连接表是否含 B31 的方向/截面附加耦合，以及 1280 unconnected 的内部编号是否插在活跃节点之间（影响 METIS 顶点顺序）。
4. **OptimizeStack 的 D 规则**与 .ams 行序：R1 已复刻，本任务未改动；如需位级定案可反编译 0x1801456e0 全文。
5. 本任务在 `bench_abaqus/v2/_r2/`（不入库）留下验证用 `tree_cmp_r2fix.exe` 及补丁源 `tree_cmp_patched.cpp`（副本已存 `q1_pme/tree_cmp_patched_copy.cpp`）；**未改动 aams/ 任何文件，未跑 Abaqus 探针（不需要——离线复算 + 工具重编已定案）**。
