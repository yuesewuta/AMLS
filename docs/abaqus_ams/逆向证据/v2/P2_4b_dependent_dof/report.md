# P2.4b：AMS 约束消元的从 dof 选择、方程归一/排序与 LM 识别（外部 DLL）

证据目录：`docs/abaqus_ams/逆向证据/v2/P2_4b_dependent_dof/`
涉及 DLL：
- **CstSolver** = `D:\SIMULIA\EstProducts\2020\win_b64\code\bin\ABQSMAEqsConstraintSolverModule.dll`（118 个导出，Ghidra 地址 = 0x180000000 + RVA，导出表见 `/z/codeSpace/AMLS/rea/cstsolver_exports.txt`）
- **StsSlvUtils** = `...\ABQSMAStsSlvUtils.dll`（导出表 `/z/codeSpace/AMLS/rea/stsslvutils_exports.txt`）
- 实测数据：`/z/codeSpace/AMLS/bench_abaqus/v2/conn_join_S/`（conn_join_diag.pms）、`conn_elastic_S/`、`conn_tie_S/`、`conn_mpc_tie_S/`、`conn_distributing_S/`、`mix_shell_solid_coupling_S/`

证据文件（同目录）：`cst_trunk.c`（Init/AddEquation/Reduce/ReduceDriver/CreateGroups/ComputeCost/FacGroupGauss/CheckRelation/GetRedundants/Store/GetConstraint/GetOrderedConstraintsPermutation/Permute）、`cst_aux.c`（Check/GetFinalSizes/GetConstraintWithoutRetainedDOFs/GetFullConstraint/GetDependentDofs/GetMaxSize/GetModifiedRHS/SetParameter/TabResizeAndMerge/GetConstraintById/RandomValues/GetGroups）、`cst_misc.c`（shell_sort×3/AmsCstEq 构析/SMAEqsConstraintSolver 双构造/AddCoeffs/AddToConstraintSolver/ThreadTask::Run/析构）、`lmnodes.c`（SMAStsDetermineLMNodes + 两个 helper）、`applyconstr.c`（ApplyConstraints/New/2 + slv_NodeGraph 构造）、`insertadj.c`、`asm_lmnodes.asm`、`asm_ctor.asm`、`asm_computecost.asm`、`asm_facgg.asm`、`bytes_bc.json`、`verify_conn_join_reduce.py`。

## 1. 结论（可直接实现的要点）

### 1.1 Q1 `SMAEqsConstraintSolver::Init`（0x180004830）签名与实参 [RE][ASM]

重整名 `?Init@SMAEqsConstraintSolver@@QEAAHHHHPEAHPEAU_iobuf@@H0H0H@Z` 还原：

```cpp
int Init(int nEq, int nDof, int lmFlag, int* ictlma, FILE* log,
         int nSel, int* selOrd, int nRet, int* retOrd, int unused10);
```

- StaCore 调用点 `asm_ProcessConstraints.asm` @0x183919b0c–0x183919b5d：`RCX=this+0x20`，`EDX=[RBP-0x48]`（nEq=LM 约束数），`R9D=[this+0x178]`，栈参：`+0x20=ictlma(this+0x160)`、`+0x28=log(this+0x170)`、`+0x30=nSel`、`+0x38=selOrd`、`+0x40=nRet`、`+0x48=retOrd`、`+0x50=0`。与 P2.4 的调用形态一致（确认）。
- `unused10`（最后一个 0）在函数体内无任何引用 [ASM：Init 反编译全文无 param_10 消费点]。
- **Init 的核心副作用是构造" dof 类型表" `type[]`（成员 this+0x60，int×nDof）**（cst_trunk.c:81-101）：
  - `ictlma[i] > 0` → `type[i] = 1`（拉格朗日乘子 dof）；
  - `selOrd[]` 中 → `type = 2`（selective/residual dof）；
  - `retOrd[]` 中 → `type = 3`（retained/保留 dof）；
  - 其余 = 0（自由）。
  **"从 dof 不能落在保留/选定 dof 上"就是由这张表实现的**：Reduce 选从 dof 时只接受 `type==0`（兜底通道才允许 `type==2`），`type==3` 只能触发 fatal/警告路径，`type==1`（乘子 dof）反而是最优先候选。
- 其余：分配 nEq 个 `AmsCstEq`（0x38B/个）到 this+0xd0；`this+0xe0=this+0xe4=nEq`、`this+0xe8=nDof`、`this+0xf0=lmFlag`、`this+0xd8=log`；失败时打印 "Memory allocation failed for Score/Equations in the constraint solver" 并返回 1。
- arg3 `lmFlag = *(int*)(this+0x178)`：消费语义 = 求解器内"LM 模式"标志（存 solver+0xf0，门控 .lmr 文件写出、支点系数精确 1.0 与 pass1），值来自 DetermineLMNodes 的 LM 计数（写入点未逐位定位 [INF]，asm @0x183919b50 只证读取）。

### 1.2 Q2 从 dof 选择策略（核心）

入口：`Reduce(param)`（0x180004e40）。`getenv("ABA_NEW_CST") && param==-1` → 新的并行路径 `ReduceDriver`（0x1800065f0，见 §1.7）；**AMS 默认（未设 ABA_NEW_CST）走老路径**（ProcessConstraints 传 -1）。

老路径算法（全部 [RE]，除注明外；cst_trunk.c 行号见引）：

1. **压缩/重映射**（0x180005065 前，cst_trunk.c:1364-1418）：收集"参与至少一个方程的 dof"（`this+0x40[i]!=0`，个数 `this+0xf8`，日志打印 `Number of DOFs involved by LM (_Nddg): %i`）；方程列号重映射为压缩 dof 序号并 `shell_sort` 升序（按列号，同置换 vals）（cst_misc.c shell_sort 0x180007de0）。之后打印 `Original number of coefficients = %i`。
2. **incidence 表**（cst_trunk.c:427-475）：`this+0x200(0xC8)` = 每 dof → 包含它的方程 id 列表；`this+0x40[d]` = dof d 参与的方程数（"count"）。
3. **`ComputeCost(AmsCstEq&)`（0x180002df0）[RE][ASM]**（asm_computecost.asm 证 MULSD 用 this+0x8/+0x10/+0x20）：
   ```
   W1=this+0x08, W2=this+0x10, W0=this+0x20, PIV_LIMIT=this+0x00
   默认值（ctor 0x180001ee0 原始字节 [ASM asm_ctor.asm 0x180001ef6-0x180001f45]）：
     PIV_LIMIT=1e-10(0x3ddb7cdfd9d7bdbb)  W1=W2=0.1(0x3fb999999999999a)
     PRECISION=1e-13(0x3d3c25c268497682)  W0=1e-15(0x3cd203af9ee75616)
   环境变量覆盖 [RE]：ABA_CST_PIVTOL(W1)、ABA_CST_PIVTOLS1(W2)、ABA_CST_PIV_LIMIT(PIV_LIMIT)、
     ABA_CST_PRECISION(this+0x18)、ABA_CST_PRECISION2(W0)、ABA_CST_STRATEGY(this+0x114)、
     ABA_CST_CHECK_ONLY(0x11c)、ABA_CST_FAST_CLEANER(0x11d)、ABA_CST_PIVOT_CONTROL(0x11e)
   候选 = 未被认领(this+0x68[d]==0) 且 type[d]<2 且
          (|v| ≥ maxabs·W1  或  type[d]==1  或  (|v| ≥ maxabs·W2 且 count[d]==1))
   best = 候选中 count[d] 的最小值（无候选 = nEq+1）
   hasSel = 方程含 type≥2 的项（selective/retained）
   nunc   = 未被认领的项数（0 记 1）
   cost（策略 this+0x114，默认 0）：
     0: cost = (nEq+1)*hasSel + nunc；若 best==1 → cost = 0
     1: cost = int(sqrt((best-1)*(nunc-1))*5.0 + 0.5)（5.0 @0x18000bc20 [ASM bytes_bc.json]），
        best==1 或 nunc==1 → 0；上限 2*nactive；再 + (nEq+1)*hasSel
     2: cost = min(best,nunc) + (nEq+1)*hasSel
     3: cost = best + (nEq+1)*hasSel；nunc==1 → 0
   写入 eq.+0x1c（负值截 0）
   ```
4. **处理顺序 = cost 升序**（cst_trunk.c:494-543 与 967-975）：每方程按 `eq.+0x1c` 挂桶（this+0x80[key] 链表，this+0x88/0x90 前后指针）；主循环每次从最低非空桶取头（`this+0x100` 游标）；`FacGroupGauss` 消元后对受影响方程重算 cost、换桶，若新 cost < 游标则回退游标。**因此从 dof 选择结果与方程处理顺序（贪心）有关。**
5. **每个方程选从 dof 的通道序**（0x180005065–0x1800058e5）：
   - pass1（仅 LM 模式 `this+0xf0!=0`；存在一个计数门，反编译为 `已处理非LM从dof数 != nLMactive` 时执行，未逐位 asm 复核 [RE]）：在 type==1（乘子 dof）且未认领的项里选 **count 最小、tie 取 |v| 最大**。乘子 dof 是最优先的从 dof 候选。
   - pass2：type==0 且未认领，判据 `|v| ≥ maxabs·W1 或 (|v| ≥ maxabs·W2 且 count==1)`，同样 **count 最小优先，tie |v| 最大**。
   - pass3：type==0 且未认领，放宽为 `|v| > maxabs·W0(1e-15)`，取 |v| 最大者。若仍无候选且方程中"type<2 项数 == type==3 项数"（只剩 retained 类）→ 打印 `SOME RETAINED DOFS BECOME DEPENDENT DURING THE CONSTRAINT ELIMINATION. PLEASE CHECK WHETHER MULTIPLE REFERNECE NODES OF A DISTRIBUTING COUPLING SHARE THE SAME CLOUD NODES.` 并 **return 2（Reduce 失败）**；否则打印 `!! Warning: a residual dof will be eliminated`（继续，可能消掉 residual dof）。
   - pass4：type==2（selective）且未认领，`|v|>0` 取 |v| 最大。
   - pass5：type==2，判据同 pass2（`|v| ≥ maxabs·W1 或 (≥W2 且 count==1)`），count 最小/tie |v| 最大。
6. **选定后：`FacGroupGauss(this, nactive, eqIdx, candIdx, marker)`（0x180003840）[RE][ASM asm_facgg.asm]**：
   - 支点 dof `d = cols[candIdx]`，`scale = 1/vals[candIdx]`；`blac_dscal` 把本方程整行乘 scale（行归一）；**非 LM 模式支点系数精确写 1.0，LM 模式留 scale 本身**；`eq.+0x00 = |scale|·旧 maxabs`。
   - 对 incidence(d) 中每个其它方程 g（经 this+0x50/0x58 置换定位；仅处理位置在本方程之后的 g，FAST_CLEANER 标志改变该方向条件）：若 g 含支点项（系数 m≠0），`TabResizeAndMerge`（0x1800076d0）执行 **row_g −= m·row_e**（合并两个按列排序的稀疏行，容量按 1.25 倍增长——`iVar4 = this+0x40[d]−1` 为增量；同时把 g 追加进新引入 dof 的 incidence）。
   - 合并后重算 eq[g]：`eq[g].+0x00 = max |v|（只统计未认领 dof 的项）`；然后**过滤**：保留 `|v| > eq[g].+0x00·W0` 或指向已认领 dof 或 type==1 的项，其余项删除并把 g 从相应 incidence 移除；若方程变空 → `eq[g].+0x00 = 1.0`（等于死方程，随后按冗余丢弃）。
   - 增长率跟踪：`this+0x38 = max(新max/eq[g].+0x08)`；若 ABA_CST_PIVOT_CONTROL 且增长率变化 → `W1 = W2 = clamp(this+0x38/500.0, 上限 0.99)`（500.0 @0x18000bc28、0.99=0x3fefae147ae147ae [ASM]）。
7. **冗余方程（处理时丢弃）**（cst_trunk.c:852-945）：处理方程 e 前算 `ratio = eq.+0x00 / eq.+0x08`（当前 maxabs / 初始 maxabs）；**`ratio < PIV_LIMIT(1e-10)` 且选中候选 type≠1，或 ratio ≤ 0 → 方程判定冗余**：释放其存储、与数组末尾交换（`this+0xe0--`），其 id 记入 `this+0x50[尾部]`。`GetRedundants(&n,&list)`（0x180004780）返回 `n = this+0xec − this+0xe0` 与尾部 id 数组。
8. **终处理/归一**（param≠1 且 LM 模式，cst_trunk.c:1145-1326）：
   - 从 dof 全部认领后构造新 dof 序：`this+0x70[d]` = 认领它的方程下标（0..nEq−1，**从 dof 排在前面**），未认领 dof 依次得 nEq..；`this+0x48[新序] = 原 dof id`。
   - 每方程：列重映射到新序；**过滤 `|v| ≤ 原始maxabs·PRECISION(1e-13)` 且指向未认领 dof 的项**；`shell_sort` 按新列号升序。
   - LM 模式的支点重排：把指向其它从 dof 的项（新序 < nEq）连同"所有者方程 id"写入 `job.lmr` 文件（`this+0xfc` 计数；文件头 = nEq + this+0x50 置换，每条 = id、项数、cols、vals），然后从数组中移除，**支点项移到位置 0 且系数精确写 1.0**；`this+0x110`（"Final number of coefficients"）累计。
   - 最终列号经 `this+0x48` 映回原求解器 dof id（1-based）。
9. **`GetConstraint(id,&n,&cols,&vals)`（0x180003ff0）[RE]**：
   ```cpp
   int GetConstraint(int pos, int& n, int*& cols, double*& vals) const {
     AmsCstEq& e = eqs[pos];              // this+0xd0 + pos*0x38
     n    = e.nterms - 1;                 // +0x14
     cols = e.cols + 1;                   // +0x28（跳过第 0 项）
     vals = e.vals + 1;                   // +0x20
     return e.cols[0];                    // 返回值 = 从 dof（1-based 求解器 dof id）
   }
   ```
   即：**返回值 = 从 dof；cols/vals = 其余项 = 该约束中"独立 dof"的系数 w（从 dof 系数被归一为 +1.0，w 保持原号，符号即行归一后的符号）**；指向其它从 dof 的 fill-in 项不在其中（已写 .lmr）。`GetConstraintById` 按 +0x10 id 线性查找同型返回；`GetFullConstraint` 额外返回 id（+0x10）且不跳过支点；`GetConstraintWithoutRetainedDOFs` 在其上再把 type==3 的项剔除（惰性一次）。
10. **复刻 C++ 实现时从 dof 选择应写成**（对每约束方程，预处理同上）：
    ```text
    order = sort(equations, key=cost(e))            # cost 见 §1.2.3；相同 cost 按方程号
    for e in order:
        max0 = max|v| of e                          # 消元过程中的当前值
        if max0/max_orig(e) < 1e-10 and selected_type!=1: drop(e); continue   # 冗余
        cand = first_nonempty(
            [d in e : type[d]==1 and unclaimed(d)]            sorted by (count[d], -|v_d|),
            [d in e : type[d]==0 and unclaimed(d) and (|v_d|>=0.1*max0 or (|v_d|>=0.1*max0 and count[d]==1))]
                                                              sorted by (count[d], -|v_d|),
            [d in e : type[d]==0 and unclaimed(d) and |v_d|>1e-15*max0]  argmax |v_d|,
            [d in e : type[d]==2 and unclaimed(d) and v_d!=0]  argmax |v_d| )
        if cand is None: warn/fatal("residual dof eliminated"/"SOME RETAINED DOFS...")
        dep = cand; claim[dep] = e; normalize(e, 1/v_dep)
        for g containing dep: row_g -= row_g[dep] * row_e; refilter(g); recompute cost(g)
    # 最终每约束：dep 系数 = 1.0；GetConstraint 语义 = (dep, [(c, w_c) for c free], ...)
    ```
11. **数值验证 [实测]**（`verify_conn_join_reduce.py`，conn_join_S）：从导出 K.mtx（3099 行）按乘子行=零对角行识别出 27 个乘子 dof（第 1..27 行），按 P2.4 §1.6 规则重建 27 个方程（每个 2 项：±1，乘子行路径与自由行回写路径重建结果逐项一致），再按上述规则模拟 AddEquation 过滤 + Reduce 选择 + FacGroupGauss 消元：**27 个方程各选出恰 1 个从 dof，全部互不相同（265..1131 号 dof，恒取 JOIN 两端中 id 较小者），无冗余丢弃；EQ = 3483 − 384 − 2×27 = 3045 与 conn_join_diag.pms 的实测值一致**；且 .pms 打印 `Number of dependent dofs = 27` 与模拟的 nDep 一致。

### 1.3 Q3 冗余/相关约束

- 冗余判定 = 消元过程中方程 maxabs 相对初始值的塌缩：`ratio < 1e-10`（PIV_LIMIT）即丢（§1.2.7）[RE][ASM]。乘子 dof 候选存在时豁免（type==1 不触发丢弃）。
- 冲突（无法消元）= §1.2.5 pass3 的 retained-only 情形，打印 distributing-coupling 告警并 return 2（→ StaCore 侧 cfi fatal）。**这是 EQ = V−S−2·LM 失效的情形之一（方程不减反失败）**。
- 方程注册即空（`AddEquation(id,0,0,0)`，`SMAEqsConstraintEquations::AddToConstraintSolver` 0x180001550 对全部槽位循环调用，空方程 n=0 从尾部预注册 `this+0xe4--`）时：`CreateGroups`（0x180003080）开头 `if (this+0xe4 != this+0xe0) { this+0xe4 = this+0xe0; this+0xe0 = this+0xec; }` 把存活方程数压缩为有项方程数 → **空方程完全不参与消元，其乘子 dof 不会成为从 dof**（EQ 公式的另一失效情形）。
- `CheckRelation(int,int*,int)`（0x180002dc0）只是"值是否在表中"的线性查找，本 DLL 内无调用者（callers_cr 空）[未知 外部调用点]。
- `Check(double*)`（0x180002b60）[RE]：对每方程算 `Σ v_k·x[cols_k]`（x 由调用者给，配套 `RandomValues` 0x180004c60：`srand(123457)`，`x = 2·rand()/32767 − 1`，再从每个方程反解支点 dof 值使方程精确满足）；`|残差| / max|v| > 1e-9` → 打印 `!!! Equation %i , Error =%g` 返回 1（打印 "Check Constraints ended"）。
- `GetFinalSizes(&a,&b,&c)`（0x180004380）：`a = this+0xe0`（存活方程数 = 从 dof 数，.pms 的 "Number of dependent dofs"）、`b = this+0x110`（最终系数数）、`c = this+0xfc`（写入 .lmr 的 LM 系数数）。

### 1.4 Q4 约束排序

- **消元内部顺序**：ComputeCost 的贪心升序（§1.2.3/4），影响从 dof 的抢占（count 小、|v| 大者优先被夺走）。
- **对外输出顺序**：`GetOrderedConstraintsPermutation()`（0x1800046b0）[RE]：生成 (key=eq 的 cols[0]=从 dof id, val=方程位置) 对，`sortInt2` 按**从 dof id 升序**排序，返回方程位置数组。StaCore `GenerateNodalConstraints`（pams_pseudocode.txt:25508）即以 `perm[i]` 逐个 `GetConstraint` 并写 `depFlag[eq-1] = perm[i]+1`、节点 CSR 与掩码清位——**最终约束编号 = 从 dof 编号升序**，与消元顺序不同。
- `Permute(int*)`（0x180004b00）[RE]：给定 dof 置换（0-based→新号）时重映射所有方程列、重排、重建 this+0x40 计数与 this+0x50/0x58 置换（ReduceDriver 的子求解器用它把列映射到组内局部号）。
- `Store(int,int*)`（0x180007660）[RE]：对每方程写三元组 `[序号(1..), nterms−1, cols[0]]` 到调用者数组；本 DLL 内无调用者 [未知 外部调用点]。

### 1.5 Q5 `SMAStsDetermineLMNodes`（StsSlvUtils 0x1800c6590）[RE][ASM asm_lmnodes.asm]

```cpp
int* SMAStsDetermineLMNodes(opr_NodeAndDofDefinition* ndd, const SMAFsmNodalDofs* masksIn,
    SMAFsmNodalDofs* masksOut, int* perNodeLM, adb_NodeDb& nodeDb, int nNodes,
    int& V, int& nLMConstraints, int& nLMdofs, bool isAcoustic, int** pAcousticMap, int unused);
```
（重整名 `@@YAPEAHPEAVopr_NodeAndDofDefinition@@PEBVSMAFsmNodalDofs@@PEAV2@PEAHAEAVadb_NodeDb@@HAEAH55_NPEAPEAHH@Z`）

- 输出三元组的真实语义（asm 寄存器映射：p7→RBX、p8→[RSP+0x40]/RSI、p9→RDI）：
  - `V`（#1）= Σ 每节点活跃 dof 掩码 popcount（asm 0x1800c6710-0x1800c6748 循环累加）→ 打印为 "Number of equations to be formed"；返回数组（ictlma）长度 = V。
  - `nLMConstraints`（#2）= LM 约束个数 = 获得方程的节点数（+声学 dof）；兼作"存在 LM"标志（非 0 → ProcessConstraints 置 this[0x180]=1）。
  - `nLMdofs`（#3）= 乘子 dof 总数 = 方程号计数器终值（每个乘子 dof 一个方程号，1..n）。
  - [更正 P2.4 结论 2 的"#2 = LM 相关标志、#3 = LM 约束数"→ 精确化为上表。]
- 返回值 = ictlma（按活跃 dof 压缩排布：节点顺序 × 节点内 dof 号升序）；`perNodeLM[node]` = 0 或该节点的 LM 约束号（1..nLMConstraints）（asm 0x1800c6a90-0x1800c6a94）。
- **边界 dof（−1）标记规则**：每活跃 dof 经 ndd 的 +0x50（负 dof 号）/+0x58（正 dof 号）哈希结构映射到 IR 下标；`adb_NodeDb::OpenPackages(...)->AccessIR(pkg, origNodeId)[idx] != 0` → `ictlma[i] = -1`，且该 dof 位从 `masksOut` 清 0（asm 0x1800c6980-0x1800c69ba、0x1800c6a35-0x1800c6a4b）。
- **LM 节点判定**：`adb_NodeDb::GetNode(nodeDb, origNodeId)` 后：
  - 条件 A：`*(int*)(node+0x34) - 1 < 49`（即 **adb_Node+0x34 类型字段 ∈ [1,49]**，asm 0x1800c6a56-0x1800c6a5e `DEC ECX; CMP ECX,0x31; JA`）；或
  - 条件 B：`*(uint*)(node+4) & 0x80`（asm 0x1800c6ac5 `TEST byte [R9+0x4],0x80`）；
  - 且该节点清边界位后的掩码非全零（两字扫描，asm 0x1800c6a60-0x1800c6a81）→ **该节点的全部活跃 dof 依次获得独立方程号（每个 dof 一条约束、一个乘子 dof）**（asm 0x1800c6ab0-0x1800c6ac1 循环：`ictlma[first+k] = ++nLMdofs`），节点计一次 nLMConstraints。注意此覆写会覆盖同节点上先前打的 −1（边界 dof 位在掩码中已清，但 ictlma 值被改写）。
- **声学分支**（isAcoustic=true）：IR==0 且 dof 号==8（声压）的 dof → 乘子 dof（独立方程号），并 `(*pAcousticMap)[idx] = idx`（数组由本函数分配、经 `*param_11` 交回，非乘子项 = −1）（asm 0x1800c69bc-0x1800c6a0b）。
- `unused`（param_12）全程无引用 [ASM]。
- helper：`determineLMNodes`（0x1800fd900，匿名）/`slv_determineLMNodes`（0x18010f2a0）是另一套按 `SMAStsShrModelDofDef` + NodeDb 的版本：输出每节点活跃 dof 数（byte 数组）与节点分类（type∈[21,30]→1、[1,10]→2、[31,40]→3、==11→4、flag&0x20000000→7、否则 0），供子结构/LM 重排（slv_LMReorderGraph）使用 [RE]。
- **哪些关键字产生乘子（按实测，非文档）[实测]**：
  | 算例 | 关键字 | LM 约束数 |
  |---|---|---|
  | conn_join_S | 9×CONN3D2 JOIN | 27 = 3×9（每个 JOIN 平移 3 分量，每分量 1 约束/乘子 dof）|
  | conn_distributing_S | distributing coupling | 6 |
  | mix_shell_solid_coupling_S | 壳-体耦合 | 44 |
  | conn_tie_S | \*TIE | **0** |
  | conn_mpc_tie_S | \*MPC + \*TIE | **0** |
  即 **LM 来自连接单元（CONN3D2 等）与耦合，\*TIE/\*MPC 在 2020 AMS 不产生 LM 约束**（conn_tie V=3783、boundary=507、LM=0 → 不走约束消元）。二进制内无法直接读出 adb_Node+0x34 类型的赋值语义（哪些单元写哪些值）[未知，见 §5]。
- conn_elastic_S 的 96 个约束：**未能在本轮证据内闭合** [未知]。实测补充：导出 K（3456 行）中有 **256 个"全空行"**（零对角且无任何非零项，zero_diag_rows.json + K.mtx 逐行核验），另有 128 个非零对角内部行；3 个分量均为弹性（\*CONNECTOR ELASTICITY COMPONENT=1..3，k=1e9）。若按 conn_join 的"每约束 1 乘子 dof + 1 从 dof"，96 约束应对应 96 个"LM 型"内部 dof——但 64 个连接器与 96 之间无整除关系，需要 .pms 三行计数定案（§5）。

### 1.6 Q6 `slv_NodeGraph::ApplyConstraints` 家族（0x1800e1c60 / 0x1800e3350 / 0x1800e1320）[RE]

- 输入：`*param_1` = GenerateNodalConstraints 产出的 per-node 偏移数组（0=无条目），`*param_2` = 节点 CSR，每条目 = `[count, flag, 相关节点...]`；`param_3` = SMAFsmNodalDofs 掩码（存 this+0x30）。slv_NodeGraph 布局：+0x08/+0x0c = 两级节点数、+0x18 = 零邻接节点计数、+0x30 = 掩码、+0x38 = opr_SimpleAdjacency 邻接。
- **flag 语义**（GenerateNodalConstraints + MarkFullyDependentNodes，pams_pseudocode.txt:25508/26508）[RE]：`flag=2` 当从节点 dof 掩码全零（该节点全部 dof 被消）或其 perNodeLM 数组非零（LM 节点）；`flag=1` 当 `MarkFullyDependentNodes` 判定从 dof 的 **K 与 M 对角同时 ==0.0** 且其约束相关节点的掩码全零；其余 `flag=0`。
- **调用条件**（StaCore 侧 [RE]）：`ABA_NEW_APPLY_CONSTRAINTS(atoi)>0` → `ApplyConstraintsNew`，否则 `ApplyConstraints`；`ApplyConstraints` 在构建 CSR 计数前缀和发现 int 溢出时打印 `WARNING: Interger overflow detected in ApplyConstraints / Allocation size = %f` 并转 `ApplyConstraints2`（同算法、分配安全版）。
- **图重构语义**（从 dof 所在节点在排序图上被"吸收"）：
  - 无约束节点之间的原有边保留（ApplyConstraints：相邻两节点均无条目 → 边进入新图）；
  - 有约束条目的节点 k 不再保留自身边；它的每个邻居 i 改挂到 k 的"相关节点列表"（CSR 的 node1..）中的非约束节点 m 上——`InsertAdjacency(sets, flag, offsets, a, b)`（0x1800e4f40）把边 (min,max) 存入较小 id 的 omi_Set，集合初始化时**继承该节点的原邻接**（过滤掉 flag≥3 且条目非空的节点）；
  - 链式展开：若相关节点 m 自身也是约束节点且其"主节点"无约束 → 重置已累计集合，改从 m 的列表继续扩展（ApplyConstraints 0x1800e229-0x1800e327；New 用 omi_Set 二次解析多重约束节点）；
  - 输出 = 新 CSR（每节点 `SMABasSortSpecial` 排序 + 去重），存回 this+0x38；返回 0 成功。
  - 节点权不在此处计算（排序侧 = 掩码 popcount，P2.2 §1.4）。
- 环境变量 [RE]：`ABA_CONTRAINTED_ADJ_IMPORT`（atoi≠0 → 读 `<job>.origAdj` 代替计算；**二进制内拼写即为 CONTRAINTED**）、`ABA_CONTRAINTED_ADJ_EXPORT`（写 `<job>.newAdj`，OPR_ADJ_ASCII 追加 .ascii）、`ABA_AMS_NEW_APPLY_CST`、`ABA_CHECK_GRAPH`（→ CheckGraphSymmetry）。

### 1.7 新路径 `ReduceDriver`（仅 ABA_NEW_CST 时）[RE]

`CreateGroups(0)`（0x180003080）用 BFS 把方程- dof 二分图分成连通组（"Number of groups: %i"，组表：this+0xa0 方程→组、this+0xa8 组→方程 CSR、this+0xb8 dof→组、this+0x78 组→dof CSR）；每组建子求解器（ctor 原始字节同 §1.2.3，`this+0x114=1` 策略 1）做 `Reduce(1)`（组内 cost 策略 1 = Markowitz 型 `int(sqrt((best−1)(nunc−1))·5+0.5)`），线程池并行（`SMAEqsConstraintSolverThreadTask::Run` 0x1800082a0：每组 Permute 局部化 + SetParameter(5,0.0)（FAST_CLEANER）+ Reduce(1)）；最后合并回主对象（空方程沉尾、this+0x50 置换重排、写 job.lmr）。**AMS 默认不设 ABA_NEW_CST → 不走此路径**（未在 StaCore 中查到设置点 [未知]）。

### 1.8 SMAEqsConstraintEquations（StaCore 侧方程容器）[RE]

ctor(nEq, N)（0x180001110）：+0x00 块大小 0x40、+0x04 nEq、+0x08/+0x10 容量与计数数组、+0x18 cols 指针数组、+0x20 vals 指针数组。`AddCoeffs(id,n,cols,vals)` 追加项（容量 1.25 倍重分配）；`AddToConstraintSolver(solver)` 对全部 nEq 槽位循环 `AddEquation(slot+1, cols, vals, n)`——**有项方程从头部（this+0xec++）登记，空方程从尾部（--this+0xe4）预登记**。

## 2. 涉及函数清单

| 名称 | DLL | Ghidra 地址 | RVA | 作用 | 证据 |
|---|---|---|---|---|---|
| SMAEqsConstraintSolver::Init | CstSolver | 0x180004830 | 0x4830 | 建 AmsCstEq 数组 + dof 类型表(0=自由/1=乘子/2=selective/3=retained) | cst_trunk.c:1-119 |
| ::AddEquation | CstSolver | 0x180002600 | 0x2600 | 登记方程：max-abs 过滤(|v|≥max·1e-15，乘子列豁免)、头/尾双端登记 | cst_trunk.c:123-326 |
| ::Reduce | CstSolver | 0x180004e40 | 0x4e40 | 老路径消元主控（压缩→cost 桶→pass1-5 选从 dof→FacGroupGauss→冗余丢弃→归一→.lmr） | cst_trunk.c:330-1425 |
| ::ReduceDriver | CstSolver | 0x1800065f0 | 0x65f0 | ABA_NEW_CST 并行分组路径（CreateGroups+Reduce(1)） | cst_trunk.c:1429-2103 |
| ::CreateGroups | CstSolver | 0x180003080 | 0x3080 | 方程-dof 连通组 BFS；空方程压缩 this+0xe0 | cst_trunk.c:2107-2451 |
| ::ComputeCost | CstSolver | 0x180002df0 | 0x2df0 | 每方程代价（4 种策略，默认 (nEq+1)·hasSel+nunc，best==1→0） | cst_trunk.c:2455-2592, asm_computecost.asm |
| ::FacGroupGauss | CstSolver | 0x180003840 | 0x3840 | 行归一 1/w + 其余方程 −= m·row_e + 过滤/增长率跟踪 | cst_trunk.c:2596-2926, asm_facgg.asm |
| ::TabResizeAndMerge | CstSolver | 0x1800076d0 | 0x76d0 | 两稀疏行合并 row_g −= m·row_e | cst_aux.c:469-719 |
| ::CheckRelation | CstSolver | 0x180002dc0 | 0x2dc0 | 线性成员查找（内部无调用者） | cst_trunk.c:2930-2952 |
| ::GetRedundants | CstSolver | 0x180004780 | 0x4780 | 返回被丢冗余方程 id（this+0xec − this+0xe0 个） | cst_trunk.c:2956-2999 |
| ::Store | CstSolver | 0x180007660 | 0x7660 | 输出 [序,n−1,depDof] 三元组表 | cst_trunk.c:3003-3035 |
| ::GetConstraint | CstSolver | 0x180003ff0 | 0x3ff0 | ret=从dof；n=项数−1；cols/vals=独立 dof 系数 w | cst_trunk.c:3039-3058 |
| ::GetOrderedConstraintsPermutation | CstSolver | 0x1800046b0 | 0x46b0 | 方程位置按从 dof 升序 sortInt2 | cst_trunk.c:3062-3107 |
| ::Permute | CstSolver | 0x180004b00 | 0x4b00 | 方程列重映射+重排 | cst_trunk.c:3111-3166 |
| ::Check / RandomValues | CstSolver | 0x180002b60 / 0x180004c60 | — | 数值校验（|残差|/max>1e-9 报错）/ 伪随机值 | cst_aux.c:1-128, 770-854 |
| ::GetFinalSizes | CstSolver | 0x180004380 | 0x4380 | nDep / 系数数 / LM 系数数 | cst_aux.c:132-148 |
| ::GetConstraintById / WithoutRetainedDOFs / GetFullConstraint / GetDependentDofs / GetMaxSize / GetModifiedRHS / GetGroups / SetParameter | CstSolver | 0x180004050/0x180004160/0x1800043b0/0x180004310/0x180004490/0x1800045f0/0x180004400/0x180007620 | — | 变体/查询/参数（SetParameter: 0=W1,1=W2,2=PIV_LIMIT,3=CHECK_ONLY,5=FAST_CLEANER） | cst_aux.c |
| ::SMAEqsConstraintSolver(ctor×2) | CstSolver | 0x180001d50 / 0x180001ee0 | — | 默认常量与环境变量覆盖 | cst_misc.c:193-355, asm_ctor.asm |
| shell_sort ×3 | CstSolver | 0x180007d20/0x180007de0/0x180007ea0 | — | (int,int)/(int,double)/(double,int) 升序稳定 shell 排序 | cst_misc.c:1-155 |
| SMAEqsConstraintEquations::{ctor,AddCoeffs,AddToConstraintSolver,Resize,...} | CstSolver | 0x180001110/0x180001370/0x180001550 | — | 方程容器与批量灌入 | cst_misc.c:359-499 |
| SMAEqsConstraintSolverThreadTask::Run | CstSolver | 0x1800082a0 | — | ReduceDriver 的组级任务 | cst_misc.c:503-593 |
| SMAStsDetermineLMNodes | StsSlvUtils | 0x1800c6590 | 0xc6590 | ictlma/LM 识别（见 §1.5） | lmnodes.c:1-379, asm_lmnodes.asm |
| determineLMNodes / slv_determineLMNodes | StsSlvUtils | 0x1800fd900 / 0x18010f2a0 | — | 子结构侧变体（节点分类 1/2/3/4/7） | lmnodes.c:383-701 |
| slv_NodeGraph::ApplyConstraints | StsSlvUtils | 0x1800e1c60 | 0xe1c60 | 节点图约束重构（默认） | applyconstr.c:1-944 |
| ::ApplyConstraintsNew | StsSlvUtils | 0x1800e3350 | 0xe3350 | ABA_NEW_APPLY_CONSTRAINTS 版（omi_Set 实现） | applyconstr.c:948-1432 |
| ::ApplyConstraints2 | StsSlvUtils | 0x1800e1320 | 0xe1320 | 溢出回退安全版 | applyconstr.c:1436-1849 |
| ::InsertAdjacency | StsSlvUtils | 0x1800e4f40 | 0xe4f40 | 边(min,max)入集，继承原邻接 | insertadj.c |
| std_PamsOperatorManager::GenerateNodalConstraints | StaCore | 0x183916b90 | — | perm→depFlag/CSR/掩码清位（flag 0/1/2） | pams_pseudocode.txt:25508 |
| ::MarkFullyDependentNodes | StaCore | 0x183918370 | — | 从 dof K/M 对角双零 → flag=1 | pams_pseudocode.txt:26508 |

## 3. 数据结构与字段偏移

**SMAEqsConstraintSolver（0x128 字节；依据 ctor/读写点）**

| 偏移 | 类型 | 含义 |
|---|---|---|
| +0x00 | double | PIV_LIMIT=1e-10（冗余丢弃阈值，`ABA_CST_PIV_LIMIT`/SetParameter(2)） |
| +0x08 | double | W1=0.1（`ABA_CST_PIVTOL`/SetParameter(0)） |
| +0x10 | double | W2=0.1（`ABA_CST_PIVTOLS1`/SetParameter(1)） |
| +0x18 | double | PRECISION=1e-13（终过滤 `ABA_CST_PRECISION`） |
| +0x20 | double | W0=1e-15（AddEquation/终放宽阈值 `ABA_CST_PRECISION2`） |
| +0x28 | — | （临时区） |
| +0x30/+0xc0 | void* | ReduceDriver 压缩 cols/vals 存储 |
| +0x38 | double | 增长率跟踪 max(新max/旧max)，初值 1.0 |
| +0x40 | int* | 每 dof 参与方程数 count[]（nDof/压缩数） |
| +0x48 | int* | dof→id 数组（终序后 = 原 1-based dof id） |
| +0x50/+0x58 | int* | 方程位置→id / id→位置 双置换（含尾部冗余 id） |
| +0x60 | int* | dof 类型表 0/1/2/3（Init 构造） |
| +0x68 | int* | 认领图 dof→方程下标+1（0=未认领） |
| +0x70 | int* | dof→新序下标（从 dof 在前） |
| +0x70(另)/0x98 | int* | incidence 容量（CreateGroups/Reduce） |
| +0x78 | int* | 组→dof CSR（CreateGroups 产出） |
| +0x80/+0x88/+0x90 | int* | cost 桶链头/next/prev |
| +0xa0/+0xa8/+0xb0/+0xb8 | int* | 方程→组 / 组→方程 CSR / 方程→序 / dof→组 |
| +0xc8(=200) | void** | 每 dof 方程 incidence（Reduce/ReduceDriver） |
| +0xd0 | AmsCstEq* | 方程数组 |
| +0xd8 | FILE* | 日志（Init arg5） |
| +0xe0/+0xe4/+0xe8/+0xec | int | 存活方程数 / 预注册倒数计数 / nDof / 注册方程数 |
| +0xf0 | int | LM 模式标志（Init arg3） |
| +0xf8 | int | 参与方程的 dof 数（_Nddg） |
| +0xfc | int | 写入 .lmr 的 LM 系数数（GetFinalSizes 第 3 输出） |
| +0x104 | int | 有 selective/retained 输入标志（nSel/nRet≠0 → 1） |
| +0x108 | uint | 组数（CreateGroups） |
| +0x110 | int | 最终系数数（GetFinalSizes 第 2 输出） |
| +0x114 | int | 策略（ctor=1；Init 路径 0；`ABA_CST_STRATEGY`） |
| +0x118 | int | 拥有方程数组标志（析构用） |
| +0x11c/+0x11d/+0x11e | byte | CHECK_ONLY / FAST_CLEANER / PIVOT_CONTROL |
| +0x120 | SMAEqsMemAllocator* | 池分配器（容量 = 方程数×0x1000） |

**AmsCstEq（0x38B）**：+0x00 double 当前 maxabs；+0x08 double 初始 maxabs；+0x10 int 方程 id（AddEquation arg1；GetOrderedConstraintsPermutation/终处理读取）；+0x14 int 项数；+0x18 int 容量；+0x1c int cost/组键（ComputeCost 写，Reduce 桶键）；+0x20 double* vals；+0x28 int* cols（同一块分配，cols 在后）；+0x30 byte "retained 已剔除" 惰性标志。

**job.lmr 文件**（this+0xf0≠0 时，Reduce/ReduceDriver 写）：`[int nEq][int perm[nEq]]` + 每约束 `[int id][int nClaimed][int cols[nClaimed]→所有者方程id][double vals[nClaimed]]`（含支点项，支点系数 1.0）。

**adb_Node**：+0x34 = 类型字段（∈[1,49] → LM 节点候选）；+4 位 0x80 = LM 标志位；+4 位 0x20000000 = slv_determineLMNodes 的类别 7。赋值侧未定位 [未知]。

## 4. 与 P2.4 / 旧文档的差异

1. **确认**：Init 的 10 参调用形态（P2.4 §1.14）逐参对上；ictlma 三值语义、Reduce→GetFinalSizes→GetOrderedConstraintsPermutation→GetConstraint 序列、"从 dof 选择全部在外部 DLL"的边界划分。
2. **精确化（P2.4 结论 2）**：DetermineLMNodes 三个 int& 的语义由"#1 方程总数 / #2 LM 标志 / #3 LM 约束数"精确为 **#1 = V（总活跃 dof 数）、#2 = LM 约束数（节点数，兼非零标志）、#3 = 乘子 dof 总数**；并补充第 4 参数为 per-node LM 约束号数组、bool = 声学模式、int** = 声学乘子索引输出、末参未使用。
3. **更正（P2.4 §1.6 prose）**：自由行回写值是 `K[i][c]`（列号才是 i+1），无 "·(i+1)" 乘法；两路重建逐项一致已由脚本验证。
4. **补充（推翻一个隐含猜测）**：\*TIE/\*MPC 不产生 LM 约束（conn_tie/conn_mpc_tie 实测 LM=0）→ 这两个算例本来就不走约束消元路径；旧文档未记录 .pms 的第 4 行 "Number of boundary constraints w/o retained"（distributing/mix 两例出现，对应 ProcessConstraints 的 isRetBC 计数分支）。
5. **补充（EQ 公式失效情形）**：EQ = V−S−2·LM 成立的前提是每个 LM 约束选出恰 1 个从 dof 且无冗余丢弃；失效情形 = ①消元中方程 maxabs 塌缩 <1e-10×初始（冗余，nDep<LM）②retained-only 冲突（Reduce 返回 2）③方程注册即空（CreateGroups 压缩，乘子 dof 不被消）。
6. **GetConstraint 语义落定（P2.4 §6.3 的 [未知]）**：返回值 = 从 dof（1-based），cols/vals = 独立 dof 系数（从 dof 系数归一为 +1.0，独立 dof 保持行归一后的原值与符号，按 dof id 升序，且 <1e-13×初始 max 的项被过滤）。
7. aams 复刻路径更新：P2.4 §1.17 说"自选从 dof 策略"即可，本报告给出可直接抄写的策略（§1.2.10）；且必须同时实现 Init 的类型表（排除 sel/ret dof）与 ComputeCost 贪心顺序才能复现同一组从 dof。

## 5. 未解决问题与下一步建议

1. [未知] **conn_elastic_S 的 96 个约束来源**。已有数据：3 个分量全弹性（1e9）、导出 K 中 256 个全空行 + 128 个非零内部行、EQ=3264。建议：跑 `conn_elastic + ABA_DYN_DIAGNOSTICS=1` 取 .pms 三行计数（若 "Number of Lagrange multiplier constraints" = 96 则确认为 LM 路径，再据 nNodes=乘子 dof 数反推内部 dof 结构）。
2. [未知] **adb_Node+0x34 类型与 +4 标志位的赋值侧**（哪些单元/关键字写什么值）。建议：在 StsSlvUtils/StaCore 搜 `mov [r?+0x34]`/`or dword [r?+4], 0x80` 对 node 对象的写点（xrefs 到 GetNode 返回值的使用 + 单元装配代码），或用 gdb 断点观察 conn_join/conn_elastic 的节点类型值。
3. [未知] CheckRelation / Check / Store / GetModifiedRHS 在本 DLL 内无调用者，外部（StaCore/其它模块）调用点未定位（建议 StaCore 全库 xrefs 导入 thunk）。
4. [未知] `ABA_NEW_CST` 是否在产品运行中被设置（决定 ReduceDriver 路径是否实际启用）；策略 1（Markowitz 型 cost）只出现在该路径。
5. [RE 未逐位复核] Reduce pass1 的门控条件（反编译显示与"已处理非 LM 从 dof 计数"比较）与 pass3/4/5 的先后衔接，如需逐位精度建议对 0x180005065–0x1800058e5 取 asm。
6. [未知] TransformOperator 二次分配（C 矩阵链式回填）与"GetConstraint 不含 fill-in 项"的组合在**链式约束**（两级 \*EQUATION/嵌套耦合）下的正确性验证（建议构造两级约束的数值实验，比对 `<job>.orgK.constrained`）。
