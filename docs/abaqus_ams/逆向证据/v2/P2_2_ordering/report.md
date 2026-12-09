# P2.2：StaCore 侧排序与 METIS（AMS 频率提取默认路径）

证据目录：`docs/abaqus_ams/逆向证据/v2/P2_2_ordering/`（b1–b6 为本次查询批次；list_*.json、std_createorderinghandler.c 为上一位分析者遗留，直接复用）。
方法：search_procedures / procedure_pseudo_code / batch_decompile / procedure_assembly / xrefs / resolve_containing_procedure / read_bytes。关键常量与实参全部经 `b2/asm_genordernoopt.asm` 汇编核对。

## 1. 结论（可直接实现的要点）

1. [RE] AMS 频率提取的排序入口是 `std_pamsDriver`(0x183999e70) 直接 `new std_OrderingHandler(step, useOptimizer=false)`（A3_env_vars/dec_sta/S2_pamsDriver.c:252-253），随后 `GenerateOrder(true,true,-1)`（日志 "METIS ORDERING"）。因 ctor 第 3 参 false 存到 `this+0`，`GenerateOrder` 里 `*this==0` 成立 → 走 **`GenerateOrderWithoutOptimizer`**(0x18390de60) 分支；`std_CreateOrderinghandler`(0x1838b5120) 传 true 才走 `slv_SolverOptimizer::CheckOrder/NewOrder`（直接法静态步路径，非 AMS）。
2. [RE][ASM] 默认路径实际调用的 METIS 例程是 **`metC_METIS_NodeWND`**（ABQSMAMETCORE.DLL 导入，thunk 0x1839c88c6 = `jmp [rip+0x25f7c]`，b5/thunk_nodewnd_bytes.json），调用点 0x18390e5c3。StaCore **没有导入 METIS_NodeND/AMD**——全部 METIS 系入口只有 3 个：metC_METIS_NodeWND、metC_METIS_WPartGraphKway、dmp_ParMETIS_V3_NodeND（list_metis_routines.json）。即 Abaqus AMS 用"带顶点权的 NodeND"定制 wrapper，不是标准 METIS_NodeND。
3. [ASM] `metC_METIS_NodeWND` 调用共 9 个实参（MS x64：RCX/RDX/R8/R9 + 栈 0x20/0x28/0x30/0x38/0x40，asm 0x18390e56e–0x18390e5c3）：
   `(&nvtxs, xadj, adjncy, vwgt, &numflag, &options0, perm, iperm, 5)`，其中 numflag 所指 int=0、options 所指 int=0（= METIS-4 风格"用默认"，**没有 15 元 METIS_NOPTIONS 数组**），最后一个立即数 **5** 含义 [未知]（wrapper 在 ABQSMAMETCORE.DLL，本会话不可反编译）。perm/iperm 是同一个 2N int 临时区的前/后两半。
4. [ASM] 排序对象是**网格节点图 + 顶点权**，不是 DOF 图：图 = `slv_NodeGraph`（由 `std_OperatorHandler::CreateNodeGraph(operatorHandler, NodalBlockArray, step, DetermineElementConnectivity(...))` 从单元连接性生成，GenerateOrder 内 d_asmadj_genorder.c:269-276）；vwgt[i] = 节点 i 活跃 DOF 位掩码 popcount（SMAFsmNodalDofs 两个 uint 的 popcount，asm 0x18390e285-0x18390e2cb）；nvtxs = 总节点数 − 零权节点数（asm 0x18390e580-0x18390e587：`nvtxs = *(graph+0xc) − zeroCount`）。零 DOF 节点被剔除出 METIS 图（映射表 + 邻接重映射），约束消元本身发生在更早的 ProcessConstraints（活跃掩码即其产物）。
5. [ASM] 压缩细节：存在零权节点时（>0 个），xadj 按"每活跃节点写 2 个 int（`xadj[node]`,`xadj[node+1]`，即 per-vertex [start,end) 对）"生成（asm 0x18390e1f5-0x18390e216），adjncy 逐条经映射表 `R12[N+node]−1` 重映射为活跃序号、非活跃邻居写入 −1（asm 0x18390e230-0x18390e241）；无零权节点时 xadj 为标准 CSR 直拷（N+1 ints，asm 0x18390e300-0x18390e3c4）。wrapper 对 xadj 的确切格式约定 [未知]（pairs vs CSR 两种分支都出现；见 §6）。
6. [ASM] METIS 返回后：`perm[i]==0` 的位置视为"未排序顶点"，把 `i+1` 追加到输出序列尾部（b1/genorder_noopt.c:502-541）。输出为 **2N+1 个 int** 的数组（`piVar19`）：`[0..N-1]`=1-based 节点序、`[N..2N-1]`=每个节点的 1-based 位置（逆排列），第 2N+1 个槽留给 std_BuildTreeAfterMetis 写哨兵（P2_3b）。
7. [RE][ASM] 传给 `pme_AmsSymbolicFactor`(0x1800a9150) 的 4+3 个实参（S2_pamsDriver.c:554-559）：`p1=*(uint*)(NodeNumbers+4)`=numActiveNodes、`p2`=numResidualNodes(第一次 Enforce 输出 local_257c)、`p3`=numRetainedNodes(第二次输出 local_2518[0])、`p4`=overlap(两个 flag 数组同时为真的节点数)、`p5/p6`=GetAssemblyAdjacency(perm,false) 返回的 opr_SimpleAdjacency 的 `+0x10`=xadj、`+0x18`=adjncy、`p7`=OrderingHandler+0x38（按 perm 重排后的节点权数组，GetAssemblyAdjacency 内 `wt[k]=oldWt[perm[k]-1]`）。AmsSymbolicFactor ctor 再转发 `pme_SymbolicFactor(p1,p2,xadj,adjncy,weights,SN_CUTOFF_LIMIT=0x1000,LEAF_SN_LIMIT=0x78,SN_COLLAPSE=2,true,NULL,p3,p4,true)`（P2_3b/d_amsf.c:101-103）→ 与背景所述 "p11=numRetained、p12=numOverlap、p2−p12=主区行数" 完全吻合。
8. [RE] `EnforceResidualToLast`/`EnforceRetainedToRoot` 是**同一个函数 `std_EnforceSpecialDofsToLast`(0x1839a3ac0) 调两次**（A2_pamsDriver_params/enforce_dc.c）：残差节点先整体挪到 perm 尾部；retained 节点再挪到更尾部（消去最后 = 消去树根），retained∩residual 的 overlap 节点排在 retained 段最前。算法：DOF 列表→NodeDofFromSystemOrdinal→节点标记（SMAFsmNodalDofs 掩码为 0 的报 "not active … eliminated by Constraint Solver" 并计数返回）→特殊节点升序列表→重排 perm（非特殊按原序在前，特殊节点 +1 填到 `[N-numSpecial, N)`）→重建逆排列 `perm[N+node-1]=位置`。第二次调用传入第一次的 numResidual+resFlags 以识别 overlap，返回值>0 时打 "RETAINED NODES ARE ELIMINATED BY THE CONSTRAINT SOLVER" 错误。之后 `std_SetRetainedDofOrdinals`(0x1839a5af0) 记录保留 DOF 序号。
9. [RE][ASM] `std_MetisDecomposition`(6 方法) 与 `SMAStaParMetisDecomposition` **不参与 AMS 频率提取**：它们是 DDM（域分解）的**单元域剖分器**，由工厂 `std_getDecomposition`(0x18398fc10) 按类型创建（2=Basic、3=std_MetisDecomposition、4=SMAStaParMetisDecomposition，6 或 elp+0x134!=0 时跳过），唯一调用者是 `slv_linearsolveroptimizer`(0x1838a57b0)。std_MetisDecomposition ctor 内 `metC_METIS_WPartGraphKway(&{numElems,3}, xadj, adjncy, parts)` 对**单元对偶图做加权 kway 剖分**（非排序）；ABA_METIS_WEIGHT 设权，ABA_SST_USE_METIS 选择 SMGSSTDecomposition/SSTDomainData。dmp_ParMETIS_V3_NodeND 只被 `std_OrderingHandler::DoParMetis`(0x18390bad0) 调用（SPMD 并行排序，仅 optimizer 分支可达）。
10. [RE] **`std_BuildTreeAfterMetis` 的 "METIS" 指 `GenerateOrderWithoutOptimizer` 产出的 METIS_NodeWND 排列**（pamsDriver 日志段名 "METIS ORDERING"），与 std_MetisDecomposition 类无关。
11. [RE] 排序开关与环境变量全清单（本路径沿途所有 getenv/命令行）：
    - 门控：`*this`（useOptimizer，pamsDriver=false）；`order_parallel`（utl_CommandLine 成员，仅 optimizer 分支）；`ABA_FORCE_PARMETIS`（elp+0x130!=0 且 elp+0x140<100000 时强制 ParMETIS，仅 optimizer 分支）；`ABA_METIS_MEMORY`（CheckOrder 失败→建 CAM 池 + `<outdir>/<job>.metMem.<rank>`）；GenerateOrder 开头 `HasLhs(-1)==false && NumberOfRhs(-1)==0 → 返回 NULL`（bVar3/bVar35 门）。
    - DoParMetis 内 9 个：ABA_PARMETIS_IMPORT / ABA_DBG_PARMETIS / ABA_PARMETIS_CHECK_GRAPH / ABA_PARMETIS_DGRAPH / ABA_PARMETIS_ISLAND_CHECK / ABA_PARMETIS_NO_WEIGHTS / ABA_PARMETIS_EXPORT_DATA / ABA_PARMETIS_SIZES / ABA_PARMETIS_SEPS。
    - std_MetisDecomposition：ABA_METIS_WEIGHT、ABA_SST_USE_METIS、SMA_PRE_ADJACENCY（dump adjacency.out）。
    - AMS 默认串行路径（GenerateOrderWithoutOptimizer）**没有任何环境变量开关**（只有 bcu_ResourceMonitor 计时标记 "GenerateOrderNoOptimizer/Metis-Start/End"）。
12. [RE] `GenerateOrder` 还有 8 个调用者（callers_genorder.json）：SMAStaLinDynUtilities::AssembleSolverOperator/RHS(0x1837d0fe0/0x1837d11c0)、lancsol(0x1838a1e20)、std_createorderinghandler(0x1838b5120)、std_LanczosDriver(0x1838d3d00)、std_MtxGenUtilities::AssemblySetup(0x1838f37b0)、Reset(int)(0x18390f770)、std_pamsDriver(0x183999e70)。std_createorderinghandler 的调用者是两个无符号名函数 FUN_18212ab30/FUN_18212c9a0（非 std_pams 流程）[未知：归属模块未追]。

## 2. 涉及函数清单

| 名称 | Ghidra 地址 | 作用 | 证据文件 |
|---|---|---|---|
| std_pamsDriver | 0x183999e70 | AMS 编排：new OrderingHandler(false)→GenerateOrder→Enforce×2→BuildTree→pme ctor | A3_env_vars/dec_sta/S2_pamsDriver.c:380-600 |
| std_OrderingHandler::std_OrderingHandler | 0x18390ab80 | 0x70 字节对象；+0=useOptimizer、+4=step、+0x60=new NodeNumbers | b1/oh_ctor.c |
| std_OrderingHandler::GenerateOrder | 0x18390d5e0 | 分支选择 + 权重/NodeNumbers 填充 + CreateNodeGraph + 调 no-optimizer | P2_3b/d_asmadj_genorder.c:48-433 |
| std_OrderingHandler::GenerateOrderWithoutOptimizer | 0x18390de60 | 压缩图 + **metC_METIS_NodeWND 调用**(0x18390e5c3) + perm 重建 | b1/genorder_noopt.c, b2/asm_genordernoopt.asm |
| std_OrderingHandler::GetAssemblyAdjacency | 0x18390e750 | SimpleAdjacency/OrderedAdjacency + 权重按 perm 重排→this+0x38 | P2_3b/d_asmadj_genorder.c:1-44 |
| std_OrderingHandler::DoParMetis | 0x18390bad0 | SPMD 并行排序，dmp_ParMETIS_V3_NodeND(9 参数) | b1/doparmetis.c |
| std_OrderingHandler::CheckGraphSymmetry | 0x18390ada0 | ABA_PARMETIS_CHECK_GRAPH 时的图对称性检查 | b1/checkgraphsplitsym.c |
| std_OrderingHandler::ComputeNumDof | 0x18390ba30 | 与 GenerateOrder 相同的 popcount 权重（独立实现） | b2/oh_small_methods.c |
| std_OrderingHandler::NodalBlockArray / SetExternalData / Reset×2 / BeginAssemblyPhase / ReleaseGlobalData / OutputParallelSeparators | 0x18390e860/0x18390f7f0/0x18390f710+0x18390f770/0x18390ad70/0x18390f6a0/0x18390e920 | accessor/生命周期/并行分隔符输出(<job>.pm_order/.pm_sizes/_seps.inp) | b2/oh_small_methods.c |
| std_createorderinghandler | 0x1838b5120 | 工厂（useOptimizer=true；elp+0x78==1\|\|2 才 GenerateOrder） | std_createorderinghandler.c |
| std_EnforceSpecialDofsToLast | 0x1839a3ac0 | 残差→尾 / retained→根（同一函数两次） | A2_pamsDriver_params/enforce_dc.c |
| std_SetRetainedDofOrdinals | 0x1839a5af0 | 保留 DOF 序号记录 | b2/setretainedordinals.c |
| std_BuildTreeAfterMetis | 0x1839a03b0 | 消去树+后序（P2_3b 已析，本批仅确认调用点） | P2_3b/report.md |
| std_getDecomposition | 0x18398fc10 | DDM 剖分器工厂（type 2/3/4） | b4/std_getdecomposition.c |
| std_MetisDecomposition::std_MetisDecomposition | 0x1838e3550 | 单元图 WPartGraphKway 剖分 + SMGSST/SSTDomainData | b3/metisdecomp_ctor.c |
| SMAStaParMetisDecomposition::(ctor/Type) | 0x1837e3490/0x1837e42e0 | 并行 DDM 剖分器（type 4） | b3/parmdecomp_ctor.c, b2/parmdecomp_type.c |
| slv_linearsolveroptimizer | 0x1838a57b0 | std_getDecomposition/SMAStaParMetisDecomposition 唯一调用者 | b3/resolve_parmdecomp_caller.json |
| pme_AmsSymbolicFactor::pme_AmsSymbolicFactor | 0x1800a9150 | 接收 4+3 实参并转发 pme_SymbolicFactor | P2_3b/d_amsf.c |

## 3. 数据结构与字段偏移

**std_OrderingHandler（0x70 字节）**（b1/oh_ctor.c + 各方法读写点）：
- `+0x00` byte useOptimizer（ctor param_2；GenerateOrder 以 `*this==0` 分支）
- `+0x04` int step（OutputParallelSeparations 里作 adb_Manager+0x28 数组下标）
- `+0x08` SMAFsmNodalDofs* 当前节点 DOF 掩码数组（步长 8 字节/节点 = 2 个 uint）
- `+0x10` SMAFsmNodalDofs* 全局副本；`+0x18` slv_NodeGraph*；`+0x20` slv_NodeGraph*（释放对照）；`+0x28` void*（Reset 释放）
- `+0x30` int* 原始节点权数组（GenerateOrder 存入）；`+0x38` int* 按 perm 重排后的权（GetAssemblyAdjacency 生成，pamsDriver 取走作 pme ctor p7）
- `+0x40` std_OperatorHandler*（=PartitionManager+0x1370）；`+0x48` slv_SolverOptimizer*（useOptimizer 时才有）
- `+0x60` std_NodeNumbers*（new 0xc）：`+0`=N 总节点、`+4`=numActive、`+8`=numRetained（GenerateOrder 311-313 写入；P2_3b ASM 读出一致）
- `+0x68` byte externalData（SetExternalData 置 1 → GenerateOrder 不再自建图/NodalBlockArray）

**slv_NodeGraph+0x38（opr_SimpleAdjacency）**：`+8`=int 节点数（=N 总节点，由邻接重映射表达式反证：`R12[numGraphNodes+adj]` 须命中 `R12[N+node]`）、`+0x10`=xadj(int*)、`+0x18`=adjncy(int*)（asm 0x18390df3c-0x18390df4c）。opr_SimpleAdjacency2 构造显示同类布局 +8/+0x10/+0x18（b6/simpleadj_adjacencies.c）。

**perm 数组（GenerateOrderWithoutOptimizer 返回，2N+1 int）**：`[0..N-1]`=1-based 节点序（入=METIS 序+未排序尾追加；出=消去树后序）；`[N..2N-1]`=1-based 位置；`[2N]`=哨兵 N+1（BuildTreeAfterMetis 写）。

**GenerateOrderWithoutOptimizer 关键局部**（asm 帧偏移）：R12 映射表 2N int（`[0..N-1]`=活跃序→节点 id、`[N..2N-1]`=活跃节点的 1-based 活跃序、零权节点=0）；合并数组 (N+1+nnz) int = [xadj1=xadj+1][adjncy1=adjncy+1]；METIS perm/iperm 输出共用 2N int 临时区。

**dmp_ParMETIS_V3_NodeND 实参**（b1/doparmetis.c:680-682）：`(vtxdist=分区边界数组, xadj=adj+8 对象+8, adjncy=+0x18, vwgt=节点权或 owner 列表(NO_WEIGHTS), sizes=&0, options=2*np+10 ints 全 0, part=本进程节点 part 数组, sizesOut=options+5, communicator)`；且仅当 `1.2·nhosts² ≤ sepSize[nhosts]` 才执行。

## 4. 算法重建（伪代码）

```cpp
// ===== std_pamsDriver（AMS 频率提取）=====
oh = new std_OrderingHandler(step, /*useOptimizer=*/false);
perm = oh->GenerateOrder(/*HasLhs=*/true, /*useOptimizer=SolverOptimizer[0x4c]=*/true, -1);
// —— GenerateOrder(useOptimizer=false 分支) ——
N   = NodeAndDofDef+0x10 + NodeAndDofDef+0x28;        // 总节点
wts = tmp(N); active=0;
for i in 0..N-1: wts[i] = popcount(nodalDofs[i].u32[0]) + popcount(nodalDofs[i].u32[1]);
                 if (wts[i]) active++;
NodeNumbers = {N, active, CurrentStepNumberOfRetainedNodes()};
graph = OperatorHandler->CreateNodeGraph(nodalDofs, step, connectivity);  // this+0x18
this->nodalDofs = nodalDofs;                          // this+8
OperatorHandler->GenerateColoring(graph, ...);
perm = GenerateOrderWithoutOptimizer(retainedN, &active, wts);
this->graph2 = graph; this->nodalDofs2 = nodalDofs; this->weights = wts; // +0x20/+0x10/+0x30
BeginAssemblyPhase(...);

// —— GenerateOrderWithoutOptimizer ——
Nt = elp+0x180 + elp+0x148;  zeroCnt = Nt - active;
map = (zeroCnt>0)? tmp(2N):0;
for i in 0..N-1:                      // 活跃→序号映射（零权节点写尾部、秩=0）
    if (wts[i]) { map[activeSeen]=i; map[N+i]=activeSeen+1; activeSeen++; }
    else          { map[Nt-zeroSeen+zeroCnt-? ]=i; map[N+i]=0; }   // 见 asm 0x18390df03-0x18390df3a
adj  = *(graph+0x38);  nnz = adj->xadj[adj->n];       // n=*(adj+8)=N
xadj1/adjncy1 = 合并数组, 全部 +1（变 1-based）
xadjM = tmp(N+1); adjM = tmp(nnz); vwgt = tmp(N);
if (zeroCnt==0) { copy xadj1-1 → xadjM (N+1); copy adjncy1-1 → adjM (nnz); }
else {             // 每活跃节点写 (xadj[node], xadj[node+1]) 两 ints；邻接逐条 map[N+nb]-1（非活跃=-1）}
for i in 0..N-1:                                      // vwgt（两分支同构，见 asm）
    c = popcount(nodalDofs[i].u32[0])+popcount(u32[1]);
    if (c==0 && xadjM[k]==xadjM[k+1]) c = 1;          // 孤立节点保护
    vwgt[k++] = c;
nvtxs = N - zeroCnt;                                   // = active
Mark("Metis-Start");
metC_METIS_NodeWND(&nvtxs, xadjM, adjM, vwgt, &0/*numflag*/, &0/*options*/, permT, permT+N, 5);
Mark("Metis-End");
out = new int[2N+1];  k=0;
for i in 0..N-1:
    if (permT[i]==0) zeroPos.push(i);                  // wrapper 未排序的顶点
    else { out[k_pos]=map[permT[i]]+1; out[N+permT[i]]=k_pos+1; }   // 序 + 逆排列(按活跃序号)
for i in zeroPos: { out[N + i]=...; 序列尾部追加 i+1; }  // 未排序顶点按节点号接尾
return out;

// —— pamsDriver 续：Enforce ×2 → 树 → PmeCore ——
resFlags = new bool[N]{};  numResidual=0;
if (numResidualDofs) { RemoveSPCFromResVecDofs(...);
    (约束路径 ? AugmentDependantResidualDofs : 原表) → dof 列表;
    EnforceSpecialDofsToLast(perm,&numResidual,resFlags,nDofs,dofs,active,nodalDofs,NDD,log,0,null); }
retFlags = new bool[N]{false};
if (numRetainedDofs) {
    eliminated = EnforceSpecialDofsToLast(perm,&numRetained,retFlags,nRet,retDofs,active,...,
                                          numResidual,resFlags);   // overlap 段在 retained 段最前
    if (eliminated) 报错 "RETAINED NODES ARE ELIMINATED BY THE CONSTRAINT SOLVER";
    SetRetainedDofOrdinals(retDofs, nRet); }
overlap = count(resFlags[i] && retFlags[i]);
BuildTreeAfterMetis(NodeNumbers, numResidual, resFlags, numRetained, retFlags, overlap,
                    perm, oh->graph->adj(perm 后序邻接), log);      // → 后序写回 perm
adj2  = oh->GetAssemblyAdjacency(perm, /*ordered=*/false);           // SimpleAdjacency + 权重重排→this+0x38
amsf  = new pme_AmsSymbolicFactor(*(uint*)(NodeNumbers+4)/*numActive*/, numResidual, numRetained,
                                  overlap, adj2->xadj(+0x10), adj2->adjncy(+0x18), this->weightsPerm);
//  内部：pme_SymbolicFactor(numActive, numResidual, xadj, adjncy, w,
//        SN_CUTOFF_LIMIT(默认0x1000), LEAF_SN_LIMIT(默认120), SN_COLLAPSE(默认2), true, null,
//        numRetained /*p11*/, numOverlap /*p12*/, true)  → ComputeSubTreesNew
finalOrder = std_BuildFinalOrder(pme_SymbolicFactor+0x58, perm, NodeNumbers);
```

## 5. 与现有文档/实现的差异

1. **确认**：旧文档 §"METIS 排序→消去树→符号分解" 与 18 步序列（AMS求解流程与参数机制逆向分析.md:20,91-93）正确；P2_3b 的 perm 双半结构、NodeNumbers 3 int 全部再次确认。
2. **修正/补充（排序例程名）**：旧文档 371 行写 "METIS_NodeND 排序"——二进制上 **StaCore 不导入 METIS_NodeND**；实际是定制 `metC_METIS_NodeWND`（带顶点权 + 9 参数 wrapper，numflag/options 均为单 0，尾参 5）。aams/src/ams/tree_builder.cpp:794-801 用标准 `METIS_NodeND + METIS_SetDefaultOptions + SEED`（无顶点权、有 seed）；差异：(a) Abaqus 传节点权=活跃 DOF 数并把零 DOF 节点剔出图、孤立节点权置 1；(b) Abaqus 不设 SEED/options（默认）；(c) Abaqus 对 wrapper 返回 perm==0 的顶点追加序列尾。若要位级复刻需模拟 NodeWND 语义，工程上 NodeND+权重可作近似。
3. **修正（ParMETIS/MetisDecomposition 角色）**：凡把 `std_MetisDecomposition` 当作 AMS 排序一环的说法（函数名误导）均被推翻——它是 DDM 单元域剖分（WPartGraphKway），仅在 slv_linearsolveroptimizer（DDM 直接解）路径；AMS 排序里的 "METIS" 仅指 NodeWND 排列。dmp_ParMETIS_V3_NodeND 仅 optimizer 分支的 DoParMetis（并行 SPMD）可达，串行 AMS 不可达。
4. **补充（新环境变量，未见于 A3 清单）**：ABA_FORCE_PARMETIS、ABA_METIS_MEMORY、ABA_PARMETIS_{IMPORT,CHECK_GRAPH,DGRAPH,ISLAND_CHECK,NO_WEIGHTS,EXPORT_DATA,SIZES,SEPS}、ABA_DBG_PARMETIS、ABA_METIS_WEIGHT、ABA_SST_USE_METIS、SMA_PRE_ADJACENCY、命令行成员 order_parallel——除 ABA_METIS_WEIGHT/ABA_SST_USE_METIS/SMA_PRE_ADJACENCY（DDM 剖分）外全部只在 optimizer/并行分支生效，**对串行 AMS 频率提取无影响**。
5. **补充（Enforce 细节）**：`std_EnforceSpecialDofsToLast` 形参 param_6（pamsDriver 传 numActive）在函数体内**未被使用**，实际长度取 `NodeAndDofDef+0x10 + +0x28`；返回值=被约束消元的特殊 DOF 数（residual 调用也可返回告警计数）。overlap 由第二次调用按 param_10/param_11 分段（overlap 在前）并计入打印 "Number of overlap nodes"。

## 6. 未解决问题与下一步建议查询

1. **metC_METIS_NodeWND wrapper 的 xadj 格式约定与尾参 5 的含义** [未知]：wrapper 在 ABQSMAMETCORE.DLL；零权分支写 per-vertex [start,end) 对、无零权分支写标准 CSR，两者经同一入口。建议：若能加载 ABQSMAMETCORE.DLL 进 REA，反编译 `metC_METIS_NodeWND`（关注 xadj 步进与 `CompressAdjacency/ExpandAdjacency` 调用）。
2. **perm==0 顶点的产生条件** [未知]：推断 wrapper 会剔除某些顶点（vwgt==0？邻接全为 -1？），StaCore 侧处理已查明（追加尾部）。同上需 wrapper 侧证据。
3. **FUN_18212ab30 / FUN_18212c9a0（std_createorderinghandler 仅有的两个调用者）归属** [未知]：无符号名；建议 `xrefs` 其 vtable 或反编译函数体确定所属模块（推测 SIM/3DX 或 esi 测试路径）。
4. **slv_SolverOptimizer::CheckOrder/NewOrder 的 METIS options**（非 AMS 路径，本批未反编译）：如需完整对照直接法排序，建议对 0x1838a57b0（slv_linearsolveroptimizer）与 SolverOptimizer::NewOrder 做 batch_decompile。
5. `std_MetisDecomposition` ctor 中 `WPartGraphKway(&{ne,3},…)` 的第二元素 3（ncon? wgtflag?）[未知]：同需 ABQSMAMETCORE 侧确认。
