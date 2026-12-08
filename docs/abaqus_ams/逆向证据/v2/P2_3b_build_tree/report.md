# P2.3b：`std_BuildTreeAfterMetis` —— AMS 子结构树如何由 METIS 排序结果构造

对象：`ABQSMAStaCore.dll`（sha256 162df90e…，Ghidra 基址 0x180000000）+ 跨 DLL 部分 `ABQSMAEqsPmeCore.dll`。
证据目录：本目录（`c_buildtree.c`、`a_buildtree.asm`、`d_*.c`、`s_*.json`、`x_*.json`、`q*.json`）。
主对象 `std_BuildTreeAfterMetis` = **0x1839a03b0**（`search_procedures` 确认，s_buildtree.json）。

---

## 1. 结论（可直接实现的要点）

1. **[RE][ASM] 输入/输出只有一个数组**：`std_BuildTreeAfterMetis(std_NodeNumbers&, numResidual, bool* residualFlags, numRetained, bool* retainedFlags, numOverlap, int* perm, opr_SimpleAdjacency const*, FILE*)`。它读入 METIS 排列 `perm[0..N-1]`，把**消去树（elimination tree）的后序遍历**写回 `perm[0..numActive-1]`，把每个节点的后序位置写进 `perm[N-1+node]`（1-based），`perm[2N]` 写哨兵 N+1。没有树对象、没有父子指针输出——"树"完全编码在这个 int 数组里。
2. **[ASM] `std_NodeNumbers` 是 3 个 int**：`+0`=numSolverNodes(N)、`+4`=numActiveNodes、`+8`=numRetainedNodes(orderingHandler)（汇编 `0x1839a03f9/03fc/0400`：`MOVSXD R15,[RCX]`、`MOV R12D,[RCX+4]`、`MOV EBX,[RCX+8]`）。
3. **[ASM] 相位 1 = 经典 Liu 消去树**：按 perm 顺序逐节点，用 virtual 调用取邻接行（vtable+0x18=行首、+0x10=行长度），对每个"尚未处理"（判据：`perm[N+a-1] < j`，即 METIS 位置比较——该区域是两个 Enforce 调用刚写好的逆排列）的邻居做带路径压缩的 union，把 a 的根挂到当前节点；最后 `parent==N+1` 的置 0（根）。
4. **[ASM] 相位 2 = retained/residual 强制重挂**（三种分支）：
   - retained≠0：retained 节点按编号升序链成一条链 `parent[list[i]] = list[i+1]+1`，链尾 `parent=0`（**根**）；overlap（既 retained 又 residual）节点排在链首；residual-only 节点也链成一条链、链尾挂到 retained 链首；"父节点是特殊节点的普通节点"**全部**重挂到链首节点（汇编 `0x1839a08c8–0x08d6`：`CMOVNZ` 取 list1/list2 首元素 +1，对所有满足条件的 k 写同一个父值）。
   - retained==0 且 residual≠0：对偶情形，residual 链成根。
   - 两者都 0：不动，直接进入根计数。
5. **[ASM] 末尾 = 迭代 DFS 后序**：用工作数组（3N+2 int：`[0..N]`=lastChild、`[N+1..2N]`=prevSibling、`[2N+1..3N+1]`=visited）从每个活跃根做"先降到 lastChild、回访时输出并转向 prevSibling、无兄弟回父"的后序遍历；子节点按**编号降序**输出。仅活跃节点被输出（根只在 `perm[0..numActive-1]` 的 METIS 位置里收集）。
6. **[RE] 子结构规模上限 4096 不在这里**：本函数内无 0x1000 常量。上限在 **PmeCore `pme_AmsSymbolicFactor` 构造函数（0x1800a9150）**：`this+0x18 = 0x1000`，可被环境变量 **`ABA_PAMS_UPPER_CUTOFF`** 覆盖；同族还有 `+0x14` lower=1000（`ABA_PAMS_LOWER_CUTOFF`）、`+0x20` upperLeaf=0x708=1800（`ABA_PAMS_UPPER_CUTOFF_LEAF`）、`+0x1c` lowerLeaf=1000、`+0x10` leafAggrLimit=0x14=20（`ABA_PAMS_LEAF_AGGR_LIMIT`）、LEAF_SN_LIMIT 默认 0x78=120、SN_COLLAPSE 默认 2。`ComputeSubTrees`（0x1800a9890）按"子树总 DOF≥lower 关闭成一个子结构、>upper 时把成员按 size 排序切分"消费这两个门槛（d_amsf.c 行 691–696 处按是否叶节点选择 +0x14/+0x18 或 +0x1c/+0x20）。
7. **[RE] 超节点（相同行结构的列块）识别在 PmeCore**：`pme_SymbolicFactor`（0x90 字节对象，存于 AmsSymbolicFactor+0x60）做符号分解并产出 supernode；`pme_AmsSymbolicFactor::ComputeSubTreesNew`（0x1800a9f00）→`CreateMapsAndReorder`（0x1800aa0d0）把树节点聚合成 SN/substructure 并生成节点→SN 映射（+0x58）与 ChildrenMap/ChildrenArray（+0x28/+0x30）。StaCore 的 `std_BuildTreeAfterMetis` 与 `SMAFsmSubstructureTree` 都不做这件事。
8. **[RE] `SMAFsmSubstructureTree` 与消去树无关**：`SMAFsmSubstructureTree::BuildTree/AddRootSuperElement/PathEnter/PathLeave` 都在 **ABQSMAFSMSHARED.DLL**；StaCore 只在 `SMAStaSubUseManager`（子结构使用/结果恢复阶段，读 .sim DB）里调用它，打印 "SUBSTRUCTURE ELEMENTS OF THE MODEL: [id] label Z-name (suffix)"。它是输出用的子结构元素层级，不是求解器建的那棵树。
9. **[RE] "ENFORCE RETAINED NODES TO BE ROOT"** = `std_EnforceSpecialDofsToLast`（0x1839a3ac0）第二次调用 + `std_SetRetainedDofOrdinals`（0x1839a5af0 → `sub_genDataManager::SetRetainedDofOrdinals`）。功能：把 retained 自由度映射到节点、检查是否已被约束求解器消掉（消掉则报错中止）、打 retained 标志、**把 retained 节点移到排列末尾**并重写逆排列。retained 节点被挪到队尾，正是相位 2"retained 链成根"的前提。
10. **[RE] `.dat` 那行 "MAXIMUM SIZE OF A SUBSTRUCTURE 4096" 的字符串不在 StaCore 也不在 PmeCore**（两边 `search_strings` 均为空，s_maxsub_str.json / s_maxsub_pme.json）；但 **数值 4096 与 PmeCore upperCutoff 默认值 0x1000 完全一致**，来源应是 `pme_AmsSymbolicFactor` 的 cutoff 参数（环境变量 `ABA_PAMS_UPPER_CUTOFF`）。打印点在其他模块（.dat 输出栈），本环境两个 DLL 搜不到。

---

## 2. 涉及函数清单

| 名称 | Ghidra 地址 | RVA | 作用 | 证据文件 |
|---|---|---|---|---|
| std_BuildTreeAfterMetis | 0x1839a03b0 | 0x39a03b0 | 消去树 + retained/residual 重挂 + 后序 DFS | c_buildtree.c, a_buildtree.asm |
| std_pamsDriver | 0x183999e70 | — | 调用者；编排 METIS→Enforce→建树→PmeCore | pams_pseudocode2.txt L41941 起，调用点 0x18399ac33（r_x1.json） |
| std_EnforceSpecialDofsToLast | 0x1839a3ac0 | 0x39a3ac0 | residual/retained 节点移到排列尾部 + 打标志 | pams_pseudocode2.txt L46726 |
| std_BuildFinalOrder | 0x1839a02e0 | 0x39a02e0 | 用树后序映射 PmeCore 返回的排列，生成最终序+逆序 | tree_core_pseudocode.txt L13607 |
| std_SetRetainedDofOrdinals | 0x1839a5af0 | 0x39a5af0 | → sub_genDataManager::SetRetainedDofOrdinals | pams_pseudocode2.txt L48633 |
| std_OrderingHandler::GenerateOrder | 0x18390d5e0 | 0x390d5e0 | METIS 排列来源 | d_asmadj_genorder.c |
| std_OrderingHandler::GetAssemblyAdjacency | 0x18390e750 | 0x390e750 | 建树后取"按后序编号"的装配邻接 + 节点权数组 | d_asmadj_genorder.c |
| SMAFsmSubstructureTreeIterator::~/CurrentItem/First/IsDone/Next/Size | 0x183815a70/0x183815c40/0x183815d00/0x183815d10/0x183815d30/0x183816600 | — | 平铺数组迭代器（见 §3） | d_tree_methods.c |
| SMAFsmSubstructureTree::NoTree | 0x183815d60 | — | +0x98==0 判空 | d_tree_methods.c |
| SMABasTreeIteratorGeneric::Next | 0x1837fb420 | 0x37fb420 | 通用树节点后序 Next | d_tree_methods.c |
| SMAStaSubUseManager::BuildTree | 0x183829290 | 0x3829290 | 调 FSMSHARED 的 SMAFsmSubstructureTree::BuildTree + PrintTree | d_subuse.c |
| SMAStaSubUseManager::SMAStaSubUseManager | 0x183828d40 | — | 为 0x19d 型（子结构）元素 AddRootSuperElement | d_subuse.c |
| SMAStaSubUseManager::PrintTree | 0x18382b3e0 | — | 打印子结构元素树 | d_subuse.c |
| pme_AmsSymbolicFactor::pme_AmsSymbolicFactor（参数版） | PmeCore 0x1800a9150 | 0xa9150 | cutoff 默认值/环境变量 + pme_SymbolicFactor + ComputeSubTreesNew | d_amsf.c |
| pme_AmsSymbolicFactor::（文件版 ctor / ComputeSubTrees / ComputeSubTreesNew / CreateMapsAndReorder / AggregateLeaves / ChildrenMap / ChildrenArray / NumSNInSubTree / ReorderSubTreeRoots） | 0x1800a9450 / 0x1800a9890 / 0x1800a9f00 / 0x1800aa0d0 / 0x1800a97b0 / 0x180032100 / 0x180062530 / 0x1800d7450 / 0x1800aa7e0 | — | SN/子结构聚合与映射 | d_amsf.c |

未反编译：`SMABasTreeIteratorGeneric` 的 ctor/Equal/Dereference/NotEqual（是导出函数，但 REA `search_procedures` 找不到已命名函数体，只有 Next 被识别；见 §6）。

---

## 3. 数据结构与字段偏移

### 3.1 `std_NodeNumbers`（对象，std_pamsDriver 从 `std_OrderingHandler+0x60` 取得）
| 偏移 | 类型 | 含义 | 依据 |
|---|---|---|---|
| +0x0 | int | numSolverNodes（N） | [ASM] `MOVSXD R15,[RCX]` @0x1839a03f9；fprintf "numSolverNodes" |
| +0x4 | int | numActiveNodes | [ASM] `MOV R12D,[RCX+4]` @0x1839a03fc；fprintf "numActiveNodes" |
| +0x8 | int | numRetainedNodes(orderingHandler) | [ASM] `MOV EBX,[RCX+8]` @0x1839a0400 |
| (N−numActive = numUnconnectedNodes，打印用) | | | [RE] fprintf "numUnconnectedNodes" |

### 3.2 排列数组 `perm`（int*，`std_OrderingHandler::GenerateOrder` 分配，贯穿 Enforce/建树/BuildFinalOrder）
| 区域 | 内容 | 依据 |
|---|---|---|
| `[0..N-1]` | 节点编号（1-based）序列：入=METIS 序（Enforce 后 residual/retained 已挪位）；出=消去树后序 | [ASM] DFS 写 `[RBP+4*EDX]` @0x1839a0de4，EDX 从 0 |
| `[N-1+node]`（即 `[N..2N-1]`） | 每个节点在输出序列中的 1-based 位置（出）；建树相位 1 里读作"该节点是否已处理"的判据（=Enforce 写入的 METIS 逆排列） | [ASM] `[R10+4*RCX-4]` @0x1839a0deb；`CMP [R14+4a-4],ESI` @0x1839a0571 |
| `[2N]` | 哨兵 N+1 | [ASM] `[R14+4(N+1)-4]=N+1` @0x1839a0502 |

数组总长 ≥ 2N+1 int（GenerateOrder 分配；本函数不分配 perm）。[INF] GenerateOrder/Enforce 约定"前半=序、后半=逆序"。

### 3.3 `std_OrderingHandler`（driver 里 `local_2510`/`psVar12`）
| 偏移 | 类型 | 含义 | 依据 |
|---|---|---|---|
| +0x18 | slv_NodeGraph* | 图对象；其 +0x38 是传给建树的 `opr_SimpleAdjacency*` | [RE] driver 反编译；GetAssemblyAdjacency 读 `this+0x18` |
| +0x30 | int* | 节点属性数组（GetAssemblyAdjacency 里按 perm 重排后被释放） | [RE] d_asmadj_genorder.c |
| +0x38 | int* | 重排后的节点权数组（长度=numActiveNodes）→ 传给 PmeCore ctor 第 7 参 | [RE] GetAssemblyAdjacency + driver `puVar62=*(u)(local_2510+0x38)` |
| +0x60 | std_NodeNumbers* | NodeNumbers | [RE] driver `psVar2 = *(std_NodeNumbers**)(psVar12+0x60)` |

### 3.4 `pme_AmsSymbolicFactor`（PmeCore，0x68=104 字节 new）
| 偏移 | 类型 | 含义（默认值 / 环境变量） | 依据 |
|---|---|---|---|
| +0x08 | byte | collapseL2R 标志（默认 1；`ABA_PAMS_COLLAPSE_L2R` 置 0） | d_amsf.c L22/76 |
| +0x0c | int | fillParameter（默认 0；`ABA_PAMS_FILL_PARAMETER`） | L24/39 |
| +0x10 | int | leafAggrLimit（默认 0x14=20；`ABA_PAMS_LEAF_AGGR_LIMIT`），AggregateLeaves 里作叶聚合上限 | L25/51; d_amsf.c L980 |
| +0x14 | int | lowerCutoff（默认 1000；`ABA_PAMS_LOWER_CUTOFF`） | L26/57 |
| +0x18 | int | **upperCutoff（默认 0x1000=4096；`ABA_PAMS_UPPER_CUTOFF`）= "MAXIMUM SIZE OF A SUBSTRUCTURE"** | L28/45 |
| +0x1c | int | lowerCutoffLeaf（默认 1000；`ABA_PAMS_LOWER_CUTOFF_LEAF`） | L29/63 |
| +0x20 | int | upperCutoffLeaf（默认 0x708=1800；`ABA_PAMS_UPPER_CUTOFF_LEAF`） | L30/69 |
| +0x28 | int* | ChildrenMap()：子节点偏移表（前缀和） | d_amsf.c L997→`return *(int**)(this+0x28)` |
| +0x30 | int* | ChildrenArray()：子节点编号列表 | L1016→`return *(int**)(this+0x30)` |
| +0x38 | int | SN/子结构个数（ComputeSubTrees/New 结束时写入） | d_amsf.c L760, 866 |
| +0x40 | int* | 子树内 SN 计数偏移（NumSNInSubTree(i)=+0x40[i+1]−+0x40[i]） | d_amsf.c L1036 |
| +0x48 | int* | 长度 numSN 的数组（CreateMapsAndReorder 读入） | d_amsf.c L253 |
| +0x50 | int* | 长度 numSN+1 的偏移数组 | d_amsf.c L335–340 |
| +0x58 | int* | 节点→SN 映射（-1 初始化）= 建树后传回 StaCore 的"排列"（见 Q6） | d_amsf.c L106, 350 |
| +0x60 | pme_SymbolicFactor* | 符号分解对象（0x90 字节；+0x2c=树节点数、+0x48/+0x50=每节点成员表等） | d_amsf.c L102–106 |

### 3.5 `SMAFsmSubstructureTree` / `SMAFsmSubstructureTreeIterator` / `SMAFsmSubstructureElement`（FSMSHARED 树在 StaCore 侧的可见部分）
| 对象+偏移 | 含义 | 依据 |
|---|---|---|
| Tree+0x98 | int；NoTree() 返回 `==0`（未建树标志/槽大小） | [RE] d_tree_methods.c |
| Iterator+0x00 | int 当前下标（First() 置 0） | [RE] |
| Iterator+0x08 | 内嵌 SMAFsmSubstructureElement（越界时 CurrentItem 返回它） | [RE] |
| Iterator+0x98 | int 槽大小（count=(end−begin)/它） | [RE] |
| Iterator+0xa8 | 释放回调指针 | [RE] |
| Iterator+0xb0 / +0xb8 | begin / end 指针（元素指针数组） | [RE] |
| Elem+0x00 / +0x04 | int 元素 id / int label | [RE] PrintTree |
| Elem+0x08 | char* Z-name | [RE] |
| Elem+0x20 | int 层级 depth（打印缩进 depth<<3 空格） | [RE] |
| Elem+0x28 | char* suffix | [RE] |
| Elem+0x84 | int "用于结果恢复"标志（PrintTree(true) 过滤） | [RE] |
| SMABasTreeNodeGeneric | +0x08=父/上行指针、+0x10=下行(child)指针、+0x18=兄弟(next)指针 | [RE] SMABasTreeIteratorGeneric::Next；语义为按 Next 代码行为推断 [INF] |

### 3.6 `std_EnforceSpecialDofsToLast` 参数（Q5 用）
`(int* perm(in/out), int& numSpecial(out), bool* flags(out), int numSpecialDofs, int const* dofOrdinals, int numTotal, SMAFsmNodalDofs const*, opr_NodeAndDofDefinition const*, FILE*, int prevNumSpecial, bool const* prevFlags)`；返回：被约束求解器消掉的特殊 dof 数（>0 视为失败；-1=重排计数错误）。`opr_NodeAndDofDefinition`+0x10 与 +0x28 相加=numTotal；`SMAFsmNodalDofs` 每节点 2 个 int（`[base + node*8]` 起，全 0 = 已消掉）。

---

## 4. 算法重建（伪代码）

### 4.0 调用序列（std_pamsDriver，行号指 pams_pseudocode2.txt）
```
perm    = GenerateOrder(handler, true, true, -1)          // METIS；"METIS ORDERING"
NN      = handler->nodeNumbers                            // handler+0x60
resFlags = new bool[NN.N]{false};  numResidual = 0
"ENFORCE RESIDUAL NODES TO BE LAST":
    nElim = EnforceSpecialDofsToLast(perm,&numResidual,resFlags, nResDofs,resOrd,
                                     NN.numActive, nodalDofs, nodeDef, log, 0,null)
retFlags = new bool[NN.N]{false};  numRetained = 0
"ENFORCE RETAINED NODES TO BE ROOT":
    nElimRet = EnforceSpecialDofsToLast(perm,&numRetained,retFlags, nRetDofs,retOrd,
                                        NN.numActive, nodalDofs, nodeDef, log,
                                        numResidual,resFlags)
    if nElimRet != 0: 报错"RETAINED NODES ... ELIMINATED BY THE CONSTRAINT SOLVER"并中止
    SetRetainedDofOrdinals(retOrd, numRetDofs)
numOverlap = #{k | retFlags[k] && resFlags[k]}            // 0..numRetained
"BUILD TREE AFTER METIS":
    BuildTreeAfterMetis(NN, numResidual, resFlags, numRetained, retFlags,
                        numOverlap, perm,
                        *(adj = *(slv_NodeGraph*)(handler+0x18) 上的 SimpleAdjacency（+0x38）),
                        log)
adj2   = GetAssemblyAdjacency(handler, perm, false)       // 按后序编号的图 + handler+0x38 权数组
ams    = new pme_AmsSymbolicFactor(NN.numActive, numResidual, numRetained, numOverlap,
                                   adj2->xadj(+0x10), adj2->adjncy(+0x18), handler+0x38)
pmeSF  = ams->+0x60
pmePerm= pmeSF->+0x58
final  = std_BuildFinalOrder(pmePerm, perm, NN)           // final[0..N-1]=序, final[N..2N-1]=逆序
BeginAssemblyPhase(handler, final + NN.numSolverNodes)    // 传逆序
... pme_SMPAmsEigenSolver(..., ams, ...) -> Solve()
```

### 4.1 std_BuildTreeAfterMetis
```
N   = NN.numSolverNodes;  nAct = NN.numActiveNodes
par[N]                              // parent，1-based 节点 → 父编号；N+1=未定，0=根
lvl  = &perm[N]                     // 1-based：lvl[v]（=Enforce 写的 METIS 逆排列）
anc[N]                              // 路径压缩数组
perm[2N] = N+1

// ---- 相位 1：消去树 ----
for j = 1..N:
    v = perm[j-1]
    anc[v] = par[v] = N+1
    row = adj.row(v-1); cnt = adj.count(v-1)      // 虚调用 vtable+0x18 / +0x10
    for a in row (节点编号+1):
        if lvl[a] < j:                            // a 尚未处理
            b = a
            while lvl[anc[b]] < j: b = anc[b]     // 上溯
            anc[b] = v                            // 路径压缩
            r = anc[b]                            // 最终祖先（ lvl[.]>=j 的那个 ）
            if lvl[par[r]] > j: par[r] = v        // v 收养 a 的根
for k = 0..N-1:
    if par[perm[k]] == N+1: par[perm[k]] = 0      // 根；totalRoots++
numTrees = totalRoots - (N - nAct)                // 活跃森林数（"numberOfTrees"）
if numTrees > 1: cfi_WriteMessage("THERE ARE %d UNCONNECTED REGIONS IN THE MODEL.")

// ---- 相位 2：retained / residual 重挂 ----
if numRetained == 0:
    if numResidual == 0: goto 产后处理
    listR = { k | resFlags[k] }（升序）            // residual-only 节点
    listB = { k | !resFlags[k] && par[k]!=0 && resFlags[par[k]] }（升序）
    for k in listB: par[k] = listR[0] + 1          // 全部挂链首（[ASM] 0x1839a0b30）
    for i in 0..|listR|-2: par[listR[i]] = listR[i+1] + 1
    par[listR.last] = 0                            // residual 链尾 = 根
else:
    list1 = { k | resFlags[k] && !retFlags[k] }（升序）      // residual-only
    markA = { k=1 | par[k]!=0 && resFlags[par[k]] && !(res&&ret) }   // 循环A
    list2 = { k | ret[k]&&res[k] } ++ { k | ret[k]&&!res[k] }（升序；overlap 优先）  // 循环B/C
    if numOverlap==0 时 markA 追加 { k | !ret[k] && par[k]!=0 && retFlags[par[k]] }
    else            markA 追加 { k | 非overlap && par[k]!=0 && retFlags[par[k]] }
    for k where markA[k] && !resFlags[k] && !retFlags[k]:
        par[k] = (list1 非空 ? list1[0] : list2[0]) + 1     // [ASM] 0x1839a08c8，同一父值
        nChildrenOfSpecialNodes++
    for i in 0..|list1|-2: par[list1[i]] = list1[i+1] + 1
    if |list1|>0: par[list1.last] = list2[0] + 1            // residual 链尾 → retained 链首
    for i in 0..|list2|-2: par[list2[i]] = list2[i+1] + 1
    par[list2.last] = 0                                     // retained 链尾 = 根（！）

// ---- 产后处理：后序 DFS ----
totalRoots = #{ k | par[k]==0 }               // 全体 N 个
ntrees     = totalRoots - (N - nAct)          // 活跃树数
roots[]  = { perm[k] | k < nAct && par[perm[k]]==0 }   // 仅活跃节点可作 DFS 根
work = new int[3N+2]{}                        // lastChild[1..N] | prevSib[1..N] @N+1 | visited @2N+1
for t = 1..N:
    p = par[t-1]（即节点 t 的父）
    prevSib[t] = lastChild[p];  lastChild[p] = t
pos = &perm[N-1]                              // pos[v] = perm[N-1+v]
outIdx = 0
for r in roots:                                // 根按 METIS 序
    cur = r
    do:
        if !visited[cur]:
            visited[cur] = 1
            if lastChild[cur] != 0: cur = lastChild[cur]      // 先降到最后（编号最大）子
        else:
            out[outIdx] = cur;  pos[cur] = ++outIdx           // 后序输出
            cur = prevSib[cur] != 0 ? prevSib[cur] : par[cur]
    while cur != r
    out[outIdx] = r;  pos[r] = ++outIdx                        // 根最后输出
// 结束：perm[0..outIdx-1] = 后序（活跃节点全集），perm[N-1+v] = 位置
```
注意：**相位 2 之后 retained 节点必为根/链顶，residual-only 次之**，普通子树整体挂到链首；DFS 后序保证每个子结构（子树）的节点编号连续。

### 4.2 std_BuildFinalOrder（0x1839a02e0）
```
// p1 = pme_SymbolicFactor+0x58（PmeCore 返回），p2 = 建树输出 perm，N/NAct 来自 NN
out = new int[2N]
for i in 0..NAct-1:  out[i] = p2[p1[i] - 1]     // PmeCore 序 → 树后序表下标 → 节点号
memcpy(&out[NAct], &p2[NAct], (N-NAct)*4)       // 非活跃尾部原样
for i in 0..N-1:    out[N + out[i] - 1] = i+1   // 逆排列
return out                                       // driver 把 out+N 交给 BeginAssemblyPhase
```

### 4.3 PmeCore 侧（Q2/Q3 相关，详见 d_amsf.c）
- ctor：写默认 cutoff（§3.4）→ 环境变量覆盖 → `pme_SymbolicFactor(nAct, nRes, xadj, adjncy, weights, SN_CUTOFF_LIMIT(默认4096), LEAF_SN_LIMIT(默认120), SN_COLLAPSE(默认2), true, 0, nRet, nOverlap, true)` → `ComputeSubTreesNew()`。
- `ComputeSubTrees`（旧聚合路径）：后序扫树节点，累计子树 size（`size = Σ成员 size + 子贡献`）；叶判定选择 `(lower=+0x1c, upper=+0x20)` 否则 `(lower=+0x14, upper=+0x18)`；`size≥lower` 关闭子结构（新 SN 号 ++）；`size>upper` 时把成员按 size 排序（sortInt2）逐个累加、超过 upper 即封箱切开。
- `AggregateLeaves`：叶上聚合，上限 `this+0x10`（默认 20）。
- `CreateMapsAndReorder`：由成员表生成 `+0x28`(ChildrenMap) / `+0x30`(ChildrenArray) / `+0x58`(节点→SN) / `+0x40`(子树 SN 计数)，并产出回传 StaCore 的排列（pme_SymbolicFactor+0x58）。

---

## 5. 与现有文档/实现的差异

对照 `docs/abaqus_ams/AMS求解流程与参数机制逆向分析.md` 与 `aams/src/ams/tree_builder.{hpp,cpp}`：

1. **确认**：`aams` 的 `maxBlockDofs = 4096  // Abaqus UPPER_CUTOFF (dat "MAXIMUM SIZE OF A SUBSTRUCTURE 4096")` —— 二进制确认 `ABA_PAMS_UPPER_CUTOFF` 默认 0x1000=4096，就是该 .dat 数值的来源参数。[RE]
2. **确认**：`collapseMaxDofs=120 ↔ ABA_PAMS_LEAF_SN_LIMIT`（默认 0x78）、`leafAggrMaxDofs=20 ↔ ABA_PAMS_LEAF_AGGR_LIMIT`（默认 0x14）、`collapseMode=2 ↔ ABA_PAMS_SN_COLLAPSE`（默认 2）三个参数名与默认值一致。[RE]
3. **确认**：流程顺序 GenerateOrder → BuildTreeAfterMetis →（PmeCore 聚合）与文档 §"METIS 排序→消去树→符号分解"一致；且建树与符号分解/聚合**分属 StaCore/PmeCore 两个 DLL**，接口是"排列数组 + 图 + 权数组"。[RE]
4. **补充/修正**：文档称实测"3–24 DOF 超节点块"，本任务确认超节点在 PmeCore 生成，StaCore 建树只在**节点**粒度工作；`SMAFsmSubstructureTree`（含 BuildTree/PathEnter/PathLeave）是**子结构使用阶段（输出）的元素层级树**（FSMSHARED，从 .sim DB 重建），不要把它当成求解器的消去树/聚合树——若 aams 有把两者混同的设计需修正。[RE]
5. **修正**：`minBlockDofs = 80 // MIN_SN_SIZE` —— 本函数与 pme_AmsSymbolicFactor ctor 都没有 `MIN_SN_SIZE` 环境变量；ctor 里可见的下限是 `ABA_PAMS_LOWER_CUTOFF`(1000) / `ABA_PAMS_LOWER_CUTOFF_LEAF`(1000)，另有 `ABA_PAMS_OLD_AGGREGATION`（读取但 ctor 反编译中未见效果）。aams 的 80 及 "MIN_SN_SIZE" 名字目前无二进制证据。[未知]
6. **补充**：文档"消去树"一节应加上相位 2 的 retained/residual 链化规则（§4.1）——`aams/tree_builder.cpp` 现实现只做了 etree+columnCount 符号分析（L833），未复刻 retained 链化与"普通节点统一挂链首"的重挂；若要逐位对齐 Abaqus（特别是带 *RETAINED 节点/约束消元模型）需要补。[RE→实现差异]
7. **补充**：Abaqus 支持**森林**（numberOfTrees>1 会打印 "THERE ARE %d UNCONNECTED REGIONS"），且只有活跃节点进入后序；`aams` 注释说"Abaqus 支持森林但 SeparatorTree 需单根"——二进制上森林的树根按 METIS 序依次 DFS，输出合并成一个序列。[RE]

---

## 6. 未解决问题与下一步建议查询

1. `.dat` "MAXIMUM SIZE OF A SUBSTRUCTURE" 打印点：字符串不在 StaCore/PmeCore。建议：在 abaqus standard 主程序 / SMALaSs 相关模块 search_strings；或实验验证设 `ABA_PAMS_UPPER_CUTOFF=2048` 后该行是否变 2048。
2. `SMABasTreeIteratorGeneric` 的 ctor/Dereference/Equal/NotEqual 未取到（导出存在、Ghidra 未命名成函数）。下一步：`read_bytes` 0x183797780 附近（ctor，导出列 0x3796b80+0xC00）确认 SMABasTreeNodeGeneric 布局。
3. `SMAFsmSubstructureTree::BuildTree/AddRootSuperElement` 本体在 ABQSMAFSMSHARED.DLL（序号 0x1036/0x1037）。若要深挖输出侧树，需要对该 DLL 建会话。
4. `ComputeSubTreesNew`（实际被 ctor 使用）与 `pme_SymbolicFactor` ctor 的 SN 识别细节（"3–24 DOF 块"如何形成）在 PmeCore 内部，本任务只到边界；建议下一任务（P2.3c）反编译 `pme_SymbolicFactor::pme_SymbolicFactor`、`ComputeSubTreesNew` 全文、`DirectSolverSymbolicFactor`。
5. `std_NodeNumbers+0xc..` 是否还有字段（例如 residual/retained 计数缓存）未验证：建议 `xrefs` 0x1839ca774（omi_Singleton<SMAFsmSubstructureTree>::Instance thunk）与 `std_OrderingHandler::NodeNumbers` 访问器的反编译。
6. `perm` 数组 `[N..2N-1]` 在 GenerateOrder 里是否初始化（相位 1 的 lvl 判据在"两个 Enforce 都没跑"时依赖它为 0 或为 METIS 逆序）：需反编译 GenerateOrder 全文（0x18390d5e0，已在 d_asmadj_genorder.c 但未逐行核对）。
