# A2：std_pamsDriver 参数语义与 pme_SolverParameters 构造复核（StaCore）

分析对象：`ABQSMAStaCore.dll`，sha256 `162df90e103f72b211d6725c553fd1f95c656d25c307e700ecea978b9fe0eab4`（与 REA 库内 digest 一致，已用 python 直接解析磁盘 DLL 导出表核实）。

**地址更正（重要）**：任务书给出的 `0x183999270` 是错的。`stacore_exports.txt` 第一列是文件偏移而非 RVA；真实 Ghidra 地址 = `0x180000000 + 首列 + 0xC00`。`std_pamsDriver` 导出序号 **8521**、RVA **0x3999E70** → **`0x183999e70`**（磁盘 DLL 导出表解析 + `search_procedures` 双重确认）。`0x183999270` 落在 `std_odbelout`（`0x183998220`，输出循环控制）函数体内部，此前对它取的反编译已作废。

## 1. 结论（可直接实现的要点，逐条带证据级别）

1. `[RE][ASM]` **参数个数是 32，不是旧文档说的 29**。`std_pamsDriver` mangled 签名逐一计数：`bool, int, const char*, int, double×5, int, int&, int*, SMAMtxSparseMatrix*, int&, const int*, int, SMAEqsPmeBlockedDenseMatrix*, int, SMAEqsPmeBlockedDenseMatrix*, int, SMAEqsPmeBlockedDenseMatrix*, bool*, const int&, int*, pme_EigenPairData*, pme_ModalOperators*, int&, int, int*, SMAEqsPmeCondensedOperators*, bool, double` = 32 个（pdrv_fresh.c:13-20）。
2. `[RE]` **诊断打印逐参数确认 (a)**：param_5=Maximum frequency(fmax)、param_6=Mimimum frequency(fmin，注意官方串就拼错成 Mimimum)、param_7/8/9=AMS cutoff1/2/3、param_10=Number of requested eigenvalues***、param_4=Number of solver threads。打印开关是 `getenv("ABA_DYN_DIAGNOSTICS")`，日志写到 `%s.pms`（作业绝对路径 + .pms，fopen "w"）（pdrv_fresh.c:295-343）。
3. `[ASM]` **(b) 结构体 0xb8 字节字段全部确认**（构造段汇编 0x18399cba3–0x18399cd49，`mem_OperatorNewTinyThrow(0xb8)`），完整偏移表见 §3。旧文档列出的 +0x08/+0x10/+0x18/+0x20/+0x28/+0x30/+0x38/+0x40/+0x48/+0x60/+0xa0 全部正确。
4. `[ASM]` **常量位模式**（read_bytes 实测常量池）：
   - `39.478417604357354` = `0x4043BD3CC9BE45D3`（@0x183b35480）。注意这**不是精确 4π²**（精确 4π² 最近 double 是 `...45DA`），编译器存的是十进制字面量就近值；
   - `0.6` = `0x3FE3333333333333`（@0x183a00340）；
   - `10.0` = `0x4024000000000000`（@0x183a02f98，用于 cutoff1×10）；
   - `2.0` = `0x4000000000000000`（@0x183a01b50，shift 默认值 & enhanced-shift 下限）；
   - `3000` = 立即数 `0xBB8`（`MOV dword ptr [RBX+0xa0], 0xbb8` @0x18399cc69）。
5. `[ASM]` **(c) 截断频率公式确认**：`D = fmax·39.478417604357354·fmax + shift`（即 `(2π·fmax)² + shift`，asm：`MULSD XMM6,[39.478…]; MULSD XMM6,XMM14(fmax); ADDSD XMM6,XMM7(shift)` @0x18399ccb5–c6）；`+0x78 = cutoff1²·D`；`+0x80 = last_cutoff²·D`；`+0x88 = (0.6·cutoff1)²·D`；`+0x98 = (cutoff1·param_32)²·D`；`+0x90 = min(D, shift下限)`。
6. `[RE][ASM]` **+0x90 不是简单 dVar9（推翻旧结论细节）**：`+0x90 = min(D, floor)`，floor 默认 **10.0**；当 `pVar57`（= 无缩聚算子 `local_254c==0` 且 shift==0.0）时 floor=**2.0**；环境变量 `ABA_PAMS_ENHANCEDSHIFTVALUE` 存在时 `floor = atof(值)`（asm：`MINSD XMM6,XMM8` @0x18399cd44）。且该 min 只作用于 +0x90，不影响 +0x78/+0x80/+0x88（它们先用原 shift 算完）。
7. `[RE][ASM]` **(d) shift 来源与强制为 0 条件确认并补充**：初值 **2.0**（旧文档没写默认值）→ `ABA_PAMS_GLOBALSHIFT` atof 覆盖 → 若 `param_28`(retained dofs)≠0 强制 0 → 若 `param_31`(声学/耦合标志) 为真强制 0（asm 0x18399c5c8–c613：`XORPS XMM7,XMM7` 两处）。
8. `[RE][ASM]` **last_cutoff 条件比旧结论更严格**：只有当 `local_257c != 0`（"ENFORCE RESIDUAL NODES TO BE LAST" 阶段后有**活跃残差特殊节点**被排到最后，计数由 `std_EnforceSpecialDofsToLast` 第二参数写出）时才取 `ABA_PAMS_LAST_CUTOFF` 或 **cutoff1×10.0**；否则 last_cutoff = cutoff1（此时 +0x20==+0x18、+0x80==+0x78）。且 last_cutoff **先 `CVTTSD2SI` 截断为 int 再 `CVTDQ2PD` 转回 double** 才存 +0x20（asm @0x18399c65e、0x18399cbed-f6）。
9. `[ASM]` **+0x98 语义纠正**：它是**声学缩放版的 cutoff1 门槛** `(cutoff1·param_32)²·D`，不是旧 aams 复原注释里的"增强截断 enhancedCutoff²·D"。声学 DOF 数为 0 时 param_32 缩放不发生，+0x98 == +0x78。真正按 50× 增强的路径在 PmeCore `ApplyEnhancedCutoffs`（读 `ABA_PAMS_ENHANCED_CUTOFF`），不落在本结构体字段。
10. `[RE]` **声学缩放分支条件**：`param_31` 为真时统计求解器 DOF 中 `SMAFsmSystemDofDefinition` dof 类型 **== 10**（声学压力 DOF）的个数 `iVar17`；`iVar17 != 0` 才把 +0x28/+0x30/+0x38/+0x40 乘 `param_32`，并把 +0xac = iVar17（pdrv_fresh.c:1465-1543）。
11. `[RE]` **param_22 是阻尼标志数组**：`+0x00 = param_22[1]`（=1 → "MODEL CONTAINS STRUCTURAL DAMPING"）、`+0x01 = param_22[0]`（=1 → "MODEL CONTAINS VISCOUS DAMPING"）——由 `std_AmsPrintInfo` 直接打印证实；同时缺失相应标志时 `SMAEqsPmeCondensedOperators::ResetDampingFlag(2/3,false)`（printinfo_dc.c:25-32；pdrv_fresh.c:1423-1430）。std_amssol 里该数组来自 step 控制字的 bit2/bit3：`local_10d2 = ((uVar77>>3)<<8 | (uVar77>>2)) & 0x101`（caller_dc.c:390）。
12. `[RE]` **std_AmsPrintInfo 即 .dat 中 "NUMBER OF EQUATIONS / SELECTED DOFS / RESIDUAL DOFS" 块的来源**（`cfi_WriteFort`，`\t\tNUMBER OF EQUATIONS:\t%u`；+0x50==0 打 "SELECTED DOFS: ALL"）。与实测 .dat 第 66 行 `NUMBER OF EQUATIONS: 27783` 对应（printinfo_dc.c:14-24；对照 docs/abaqus_ams/AMS实测证据与更正.md）。
13. `[RE]` **Q5："MAXIMUM SIZE OF A SUBSTRUCTURE 4096" 不出自 StaCore/PmeCore**。两个 DLL 的字符串表均无此串；全盘二进制 grep 定位到 `ABQSMAStsShare.dll`（文件偏移 0x634498），同处还有 .dat AMS 回显块的全部标签："THE AMS EIGENSOLVER IS USED FOR THIS ANALYSIS"、"FIRST/SECOND/THIRD AMS PARAMETER"、"ACOUSTIC RANGE FACTOR"、"HIGHEST ACOUSTIC FREQUENCY OF INTEREST"。`std_pamsDriver` 及其被调函数**没有任何参数接收该值**，4096 的默认常量与消费点在 StsShare（标准求解器公共模块）里，本任务两个 DLL 内 [未知]。**推翻**"它能从 pamsDriver 侧找到来源"的预期；对消去树/子结构规模的约束机制需另立任务查 ABQSMAStsShare.dll（建议查询见 §6）。
14. `[RE]` **调用者是 `std_amssol`（`0x18395d510`，唯一调用者）**，两处调用：声学位移域 `std_pamsDriver(false, …, param_31=同标志, param_32=1.0)`（caller_dc.c:760）与结构/耦合域 `std_pamsDriver(true, …, local_10d0, dVar6)`（caller_dc.c:1602）。fmax/fmin/cutoff1/2/3/param_32 全部来自 `std_amssol` 的 `param_2[0..5]`：`dVar90=param_2[0]`(fmin)、`dVar2=param_2[1]`(fmax)、`dVar3..dVar5=param_2[2..4]`(c1/c2/c3)、`dVar6=param_2[5]`(声学缩放)（caller_dc.c:377-382）。声学位移域那次 fmax 改为 `param_32·fmax`（`dVar89 = dVar6·dVar2; if(dVar6==0) dVar89=dVar2`，caller_dc.c:700-702）。

## 2. 涉及函数清单（名称 | Ghidra 地址 | RVA | 作用 | 证据文件）

| 名称 | 地址 | RVA | 作用 | 证据 |
|---|---|---|---|---|
| std_pamsDriver | 0x183999e70 | 0x3999E70 | AMS 主驱动（本任务主体） | pdrv_fresh.c, pdrv_asm.asm |
| std_amssol | 0x18395d510 | 0x395D510 | 唯一调用者；两处调用（声学位移域 false / 结构域 true） | caller_dc.c |
| std_AmsPrintInfo | 0x1838aae70 | 0x38AAE70 | 打 SolverParameters 摘要到 .dat（cfi_WriteFort） | printinfo_dc.c |
| std_EnforceSpecialDofsToLast | 0x1839a3ac0 | 0x39A3AC0 | 残差/保留 DOF 节点排到最后/根；第二参数写出活跃特殊节点数 | enforce_dc.c |
| std_PamsOperatorManager::ProcessConstraints | 0x183918810 | — | 阶段1 约束处理 | nm00.json |
| std_OrderingHandler::GenerateOrder | 0x18390d5e0 | — | 阶段2 METIS 排序 | nm01.json |
| std_OrderingHandler::GetAssemblyAdjacency | 0x18390e750 | — | 阶段6 取装配邻接 | nm02.json |
| std_RemoveSPCFromResVecDofs | 0x1839a59d0 | — | 阶段3a 残差 DOF 去 SPC | nm03.json |
| std_AugmentDependantResidualDofs | 0x18399faf0 | — | 阶段3b（约束缩减路径）补依赖残差 DOF | nm04.json |
| std_SetRetainedDofOrdinals | 0x1839a5af0 | — | 阶段4b 保留 DOF 序号 | nm05.json |
| std_BuildTreeAfterMetis | 0x1839a03b0 | — | 阶段5 建（超节点）消去树 | nm06.json |
| pme_AmsSymbolicFactor::pme_AmsSymbolicFactor | 0x1800a9150 / 0x1800a9450 | — | 阶段6 符号分解（PmeCore） | pm03.json |
| std_BuildFinalOrder | 0x1839a02e0 | — | 合成最终排序 | nm08.json |
| SMAStaStdSrmAmsPhaseHandler::GenerateDerivedData | 0x183817e90 | — | SRM 相位句柄派生数据 | nm09.json |
| std_CstTransformDenseRhs | 0x1839a2ab0 | — | 约束缩减路径的 RHS 变换 | nm10.json |
| std_AmsTransformRhs | 0x18399ea90 | — | 声学 RHS 变换（约束路径） | nm11.json |
| std_CreatePermutedRhsVectors | 0x1839a19f0 | — | 声学 RHS 置换生成 | nm12.json |
| pme_PermuteVectors | 0x1800fe5e0 / 0x1800feb00 | — | 向量置换（PmeCore） | pm00.json |
| std_CreateResidualVectors | 0x1839a24e0 | — | 残差向量生成（无依赖 DOF） | nm14.json |
| std_TransformResidualVectors | 0x1839a5b20 | — | 残差向量变换（有依赖 DOF） | nm15.json |
| std_AugmentDependentSelectiveDofs | 0x18399fe90 | — | selective DOF 补依赖 | nm16.json |
| std_PamsOperatorManager::GenerateOperators | 0x183917770 | — | 组装 K/M(/阻尼) 算子 | nm27.json |
| std_PamsOperatorManager::OrigSolverToSystemMap | 0x183918750 | — | solver→system 映射 | nm28.json |
| std_PamsOperatorManager::GetPressureDofData | 0x1839181f0 | — | 声学压力 DOF 数据 | nm29.json |
| std_PamsOperatorManager::RecoverDependentDofs | 0x18391b490 | — | 恢复依赖 DOF（各模态类） | nm21.json |
| esi_AmsTestManager::SetSolverData | 0x183702430 | — | 测试管理器注册求解数据 | nm30.json |
| pme_SMPAmsEigenSolver::pme_SMPAmsEigenSolver | 0x18010c090 | — | 特征求解器构造（PmeCore） | pm01.json |
| pme_SMPAmsEigenSolver::Solve | 0x18010c490 | — | 三阶段特征求解 | pm02.json |
| pme_SMPAmsEigenSolver::NumberOfTrees | 0x18010c410 | — | 树数量（回写 param_27） | pm04.json |
| pme_SMPAmsEigenSolver::ReductionExceptions | 0x18010c430 | — | 约减异常 | pm05.json |
| std_AmsPrintExceptions | 0x1838aac40 | — | 打印约减异常 | nm20.json |
| std_PrintEigenvalueTable | 0x1839a4330 | — | 特征值表 | nm19.json |
| std_RecoverStaticSelectiveDependentDofs | 0x1839a5310 | — | 选择性恢复-静态 | nm22.json |
| std_RecoverDynamicSelectiveDependentDofs | 0x1839a4590 | — | 选择性恢复-动态 | nm23.json |
| std_RecoverSelectiveDependentDofs | 0x1839a4c50 | — | 选择性恢复-特征 | nm24.json |
| std_Check_Orthogonality | 0x1839a1340 | — | 正交性检查 | nm25.json |
| std_Export2DBlockedDenseArray | 0x1839a3fc0 | — | 各类导出 | nm26.json |
| std_CheckResidualForRhs | 0x1839a0e70 | — | RHS 残差校验 | nm31.json |
| std_SetupCondensedOperators | 0x18395cfa0 | — | （调用者侧）缩聚算子构造 | nm32.json |

注：任务书原地址 0x183999270 上的函数实为 std_odbelout @0x183998220（find_odbelout.json）。

## 3. 数据结构与字段偏移

### pme_SolverParameters（0xb8 = 184 字节，mem_OperatorNewTinyThrow 分配；除注明外均 [ASM]，汇编 0x18399cba3–0x18399cd49）

| 偏移 | 类型 | 写入内容 | 依据 |
|---|---|---|---|
| +0x00 | byte | `param_22[1]`：结构性阻尼标志（1 → "MODEL CONTAINS STRUCTURAL DAMPING"） | asm `MOVZX EAX,[RCX+1]; MOV [RBX],AL`；printinfo_dc.c:29 |
| +0x01 | byte | `param_22[0]`：粘性阻尼标志（"MODEL CONTAINS VISCOUS DAMPING"） | asm `MOVZX ECX,[RCX]; MOV [RBX+1],CL`；printinfo_dc.c:25 |
| +0x02 | byte | `pVar57` = (`local_254c==0` 且 shift==0.0)；用于选择 +0x90 下限 2.0 | asm `MOV byte [RBX+2],R12B`；`TEST R12B; JZ`→跳过加载 2.0 |
| +0x08 | double | param_5 = fmax [Hz] | `MOVSD [RBX+8],XMM14` |
| +0x10 | double | param_6 = fmin [Hz] | `MOVSD [RBX+0x10],XMM13` |
| +0x18 | double | param_7 = cutoff1 | `MOVSD [RBX+0x18],XMM10` |
| +0x20 | double | `(double)(int)last_cutoff`（先 CVTTSD2SI 截断再 CVTDQ2PD；见 §1.8） | asm @0x18399cbed |
| +0x28 | double | cutoff1（初值）；声学（iVar17≠0）时 = cutoff1·param_32 | asm @0x18399cc88-91 |
| +0x30 | double | cutoff2（声学时 ×param_32） | asm @0x18399cc96-9b |
| +0x38 | double | cutoff3（声学时 ×param_32） | asm @0x18399cca1-a6 |
| +0x40 | double | 0.6·cutoff1（声学时 ×param_32） | asm `MULSD XMM0,[0.6]` @0x18399cc77 |
| +0x48 | uint | param_10 = 请求特征值数 nev | asm `MOV [RBX+0x48],EAX` |
| +0x4c | uint | 残差向量列数 = `NumberOfColumns(param_13)`（无矩阵时 *param_11）；std_AmsPrintInfo 打 "RESIDUAL DOFS" | asm `[RBX+0x4c]`；printinfo_dc.c:23 |
| +0x50 | uint | selective solver dofs 数（PERMUTE SELECTIVE DOFS 输出）；==0 时打 "SELECTED DOFS: ALL" | asm `[RBX+0x50],EDX`；printinfo_dc.c:16 |
| +0x54 | int | param_16+param_18+local_2588（声学+稠密+残差 RHS 向量总数） | pdrv_fresh.c:1522；构造于 44604 行逻辑 |
| +0x58 | uint | param_20 = solution rhs 向量数 | asm `[RBX+0x58]` |
| +0x60 | double | shift（默认 2.0 / ABA_PAMS_GLOBALSHIFT / 强制 0 条件见 §1.7） | asm `MOVSD [RBX+0x60],XMM7` |
| +0x68 | int | `*param_27`（入参读出；param_1==false 时之后回写 NumberOfTrees） | asm `MOV [RBX+0x68],EDI` |
| +0x6c | uint | param_4 = 求解线程数 | asm `[RBX+0x6c]` |
| +0x70 | int | GPU 数：命令行 `gpus=`（默认 0）→ `ABA_PAMS_NUMGPUS` atoi 覆盖 | pdrv_fresh.c:1450-1459 |
| +0x78 | double | cutoff1² · D | asm @0x18399ccd4 |
| +0x80 | double | ((double)(int)last_cutoff)² · D | asm @0x18399ccf2 |
| +0x88 | double | (0.6·cutoff1[·param_32])² · D | asm @0x18399cd02 |
| +0x90 | double | min(D, floor)；floor = ABA_PAMS_ENHANCEDSHIFTVALUE，否则 10.0（pVar57 时 2.0） | asm `MINSD` @0x18399cd44 |
| +0x98 | double | (cutoff1[·param_32])² · D（声学缩放版主截断；非"增强"） | asm @0x18399cce2 |
| +0xa0 | int(?) | **3000**（立即数 0xBB8；旧文档猜"子空间迭代上限/规模"，本函数内无消费点，语义仍 [INF]） | asm @0x18399cc69 |
| +0xa4 | uint | param_28 = retained dofs 数 | asm `[RBX+0xa4]` |
| +0xa8 | int | `local_254c` = 子结构类型（0=无缩聚算子，1=CB，2=CC） | asm `[RBX+0xa8]` |
| +0xac | int | iVar17 = 声学压力 DOF 数（dof 类型==10 的 solver dof 计数） | asm `[RBX+0xac],R15D` |
| +0xb0 | double | param_32（声学 cutoff 缩放因子） | asm `MOVSD [RBX+0xb0],XMM3` |

其中 `D = fmax · 39.478417604357354 · fmax + shift`（= (2π·fmax)² + shift）。

### SMAEqsPmeCondensedOperators（本任务只确证一个字段）

- `+0x0c`（int）：子结构类型。1 → 打印 "Craig-Bampton"，其余（2）→ "Craig-Chang"（pdrv_fresh.c:315-321）。`==2`（Craig-Chang）在驱动里另有三处消费：ProcessConstraints 尾参、特征求解前 retained-dof bool 数组构建、以及 `local_254c` 参与 pVar57/恢复分支。
- 来源（[RE] caller_dc.c:1539-1550）：std_amssol 构造该对象时第 9 参 = `2 − (uint)FixedInterfaceFlag(taskInfo)`，即**固定界面 → 1 = Craig-Bampton；非固定界面 → 2 = Craig-Chang**；仅当 `param_28 != 0`（有保留 DOF，即 *SUBSTRUCTURE GENERATION）才打印该行。

## 4. 算法重建（伪代码，带偏移与常量）

### 4.1 头部诊断（Q1）

```
if (getenv("ABA_DYN_DIAGNOSTICS")) {                 // 开关
    _File = fopen("<job>.pms", "w");                 // 作业绝对路径+.pms
    fprintf(" %-45s | %10.2f Hz\n","Maximum frequency ",param_5);
    fprintf(" %-45s | %10.2e Hz\n","Mimimum frequency ",param_6);
    if (param_28 != 0) {                             // 有保留 DOF 才打
        type = (*(int*)(param_30+0xc) == 1) ? "Craig-Bampton" : "Craig-Chang";
        fprintf(" %-45s | %15s \n","Substructure type",type);
    }
    fprintf(" %-45s | %10.2f   \n","AMS cutoff1       ",param_7);
    fprintf(" %-45s | %10.2f   \n","AMS cutoff2       ",param_8);
    fprintf(" %-45s | %10.2f   \n","AMS cutoff3       ",param_9);
    fprintf(" %-45s | %10d     \n","Number of requested eigenvalues*** ",param_10);
    fprintf(" %-45s | %10d     \n","Number of dense    rhs vectors     ",param_18);
    fprintf(" %-45s | %10d     \n","Number of acoustic rhs vectors     ",param_16);
    fprintf(" %-45s | %10d     \n","Number of solution rhs vectors     ",param_20);
    fprintf(" %-45s | %10d     \n","Number of initial residual vectors ",nResVec);   // NumberOfColumns(param_13) 或 *param_11
    fprintf(" %-45s | %10d     \n","Number of residual vector dofs     ",*param_11);
    fprintf(" %-45s | %10d     \n","Number of initial selective dofs   ",*param_14);
    fprintf(" %-45s | %10d     \n","Number of retained dofs            ",param_28);
    fprintf(" %-45s | %10d     \n","Number of solver threads           ",param_4);
    fprintf(" %-45s | %10.3f MB\n","Memory limit from CacheManager     ",cacheLimitBytes/1024/1024);
    fprintf(" %-45s | %10.3f MB\n","Maximum memory available from limit",(limit-used)/1024/1024);
}
```

### 4.2 全部 32 个参数清单（Q1）

| # | 参数 | Mangled 类型 | 含义（用途） |
|---|---|---|---|
| 1 | param_1 | bool | true=结构域特征求解运行；false=声学位移域运行（std_amssol 两处调用） |
| 2 | param_2 | int | 函数体内仅作初值被立即覆盖，未消费 [INF：遗留参数] |
| 3 | param_3 | char* | 作业名（<job>.pms、各导出文件名路径） |
| 4 | param_4 | int | 求解线程数 → +0x6c |
| 5 | param_5 | double | fmax [Hz]（"Maximum frequency"）→ +0x08 |
| 6 | param_6 | double | fmin [Hz]（"Mimimum frequency"）→ +0x10 |
| 7 | param_7 | double | cutoff1（"AMS cutoff1"）→ +0x18/+0x28/+0x40/+0x78/+0x98 |
| 8 | param_8 | double | cutoff2（"AMS cutoff2"）→ +0x30 |
| 9 | param_9 | double | cutoff3（"AMS cutoff3"）→ +0x38 |
| 10 | param_10 | int | 请求特征值数 nev（"Number of requested eigenvalues***"）→ +0x48 |
| 11 | param_11 | int& | 残差向量 dof 数（"Number of residual vector dofs"） |
| 12 | param_12 | int* | 残差 dof 列表（ProcessConstraints / RemoveSPC / CreateResidualVectors） |
| 13 | param_13 | SMAMtxSparseMatrix* | 残差向量矩阵（列数=初始残差向量数） |
| 14 | param_14 | int& | 初始 selective dof 数；==0 决定 full-recovery 路径 |
| 15 | param_15 | int const* | selective dof 列表 |
| 16 | param_16 | int | 声学 rhs 向量数（决定 TRANSFORM ACOUSTIC 块） |
| 17 | param_17 | SMAEqsPmeBlockedDenseMatrix* | 声学 rhs 矩阵 |
| 18 | param_18 | int | 稠密 rhs 向量数（决定 TRANSFORM DENSE 块） |
| 19 | param_19 | SMAEqsPmeBlockedDenseMatrix* | 稠密 rhs 矩阵 → SetRhsOperator(0) |
| 20 | param_20 | int | solution rhs 向量数（决定 TRANSFORM SOLUTION 块）→ +0x58 |
| 21 | param_21 | SMAEqsPmeBlockedDenseMatrix* | solution rhs 矩阵（%s.orgSolRhs 导出源） |
| 22 | param_22 | bool* | 阻尼标志数组：[0]=粘性 → +0x01，[1]=结构 → +0x00 |
| 23 | param_23 | int const& | OrderingHandler 构造首参 / ProcessConstraints / 异常打印 [未知：具体语义未确证] |
| 24 | param_24 | int* | 置换辅助基（param_24+nSystemDofs，RHS 置换用） |
| 25 | param_25 | pme_EigenPairData* | 输出：特征对（值 +0x18、模态块 +0x30/+0x40/+0x50/+0x60） |
| 26 | param_26 | pme_ModalOperators* | 输出：模态算子 |
| 27 | param_27 | int& | 入：*param_27 → +0x68；出：param_1==false 时回写 NumberOfTrees |
| 28 | param_28 | int | 保留 DOF 数（"Number of retained dofs"）→ +0xa4 |
| 29 | param_29 | int* | 保留 dof 列表 |
| 30 | param_30 | SMAEqsPmeCondensedOperators* | 缩聚算子（+0xc=子结构类型） |
| 31 | param_31 | bool | 声学/耦合标志：true → shift=0、统计声学压力 DOF |
| 32 | param_32 | double | 声学 cutoff 缩放因子 → +0xb0 |

### 4.3 SolverParameters 构造 + shift/last_cutoff 决策（Q2/Q3）

```
shift = 2.0;                                    // [ASM] 默认
if (getenv("ABA_PAMS_GLOBALSHIFT")) shift = atof(v);
if (param_28 != 0)  shift = 0;                  // 保留 DOF
if (param_31)       shift = 0;                  // 声学/耦合

last_cutoff = param_7;                          // 默认 = cutoff1
if (local_257c != 0) {                          // 有活跃残差特殊节点被排到最后
    if (getenv("ABA_PAMS_LAST_CUTOFF")) last_cutoff = atof(v);
    else                                last_cutoff = param_7 * 10.0;
}
local_2538 = (int)last_cutoff;                  // 截断为 int！

nGPUs = cmdline("gpus", 0); if (getenv("ABA_PAMS_NUMGPUS")) nGPUs = atoi(v);
if (param_31) {                                 // 统计声学压力 DOF（dof type==10）
    nAcoustic = count(NodeDofFromSolverDof(solverDof).dofType == 10, solverDof∈[0,nSolverDofs));
    acousticList = {ordinals...};               // 传给 pme_SMPAmsEigenSolver 末参
} else nAcoustic = 0;

pVar57 = (local_254c == 0 && shift == 0.0);     // 无缩聚算子且零 shift
P = new pme_SolverParameters(0xb8);
P[0x00]=param_22[1]; P[0x01]=param_22[0]; P[0x02]=pVar57;
P[0x08]=param_5; P[0x10]=param_6; P[0x18]=param_7;
P[0x20]=(double)(int)last_cutoff; P[0x28]=param_7; P[0x30]=param_8; P[0x38]=param_9;
P[0x48]=param_10; P[0x4c]=nResVec; P[0x50]=nSelSolverDofs; P[0x54]=param_16+param_18+nResVec;
P[0x58]=param_20; P[0x60]=shift; P[0x68]=*param_27; P[0x6c]=param_4; P[0x70]=nGPUs;
P[0xa4]=param_28; P[0xa8]=local_254c; P[0xac]=nAcoustic; P[0xb0]=param_32; P[0xa0]=3000;
c2_ = param_7 * 0.6;  P[0x40] = c2_;
c1_ = param_7;
if (nAcoustic != 0) { c1_ = param_7*param_32; P[0x28]=c1_; P[0x30]=param_8*param_32;
                      P[0x38]=param_9*param_32; c2_*=param_32; P[0x40]=c2_; }
D = param_5 * 39.478417604357354 * param_5 + shift;      // (2π·fmax)² + shift
P[0x78] = param_7 * param_7 * D;      // cutoff1²
P[0x98] = c1_ * c1_ * D;              // (cutoff1[·声学缩放])²
P[0x80] = (double)(int)last_cutoff² * D;
P[0x88] = c2_ * c2_ * D;              // (0.6·cutoff1[·声学缩放])²
floor = 10.0; if (pVar57) floor = 2.0;
if (getenv("ABA_PAMS_ENHANCEDSHIFTVALUE")) floor = atof(v);
P[0x90] = min(D, floor);
std_AmsPrintInfo(P, nEquations);              // → .dat: NUMBER OF EQUATIONS / SELECTED DOFS / RESIDUAL DOFS / 阻尼行
```

Q3 答复：`dVar67` = `(double)(int)last_cutoff`（last_cutoff 本身 = param_7，或残差节点存在时 param_7×10 / `ABA_PAMS_LAST_CUTOFF`）；`dVar65` = `0.6·param_7`（声学 DOF 存在时 ×param_32）；`dVar64` 是 Ghidra 对**同一栈槽的复用临时**，先后充当 CacheManager 内存字节数、阶段计时、`atof(ABA_PAMS_GLOBALSHIFT)`、last_cutoff 候选、最后在构造段 = param_7（声学时 param_7·param_32）参与 +0x98——它不是任何环境变量。

## 5. 与现有文档/实现的差异

对照 `docs/abaqus_ams/AMS求解流程与参数机制逆向分析.md` §2.1–2.2 与 `aams/src/ams/solver_parameters.hpp`：

| 旧结论 | 判定 | 说明 |
|---|---|---|
| (a) "29 个参数" | **推翻（计数）** | 实为 32 个（mangled 签名逐一计数） |
| (a) param_5/6/7/8/9/10/4 语义 | **确认** | 诊断打印格式串逐一核对（§4.1），打印开关 `ABA_DYN_DIAGNOSTICS` → `<job>.pms` |
| (a) "param_31 + local_2520[0xc] 决定 Substructure type 打印" | **补充/纠正** | 打印只看 `param_30+0xc`（1=CB，else CC），且仅 `param_28≠0` 时打；param_31 是声学/耦合标志，不参与该打印 |
| (a) "param_32 声学/耦合 shift 乘子" | **纠正** | param_32 乘的是 **cutoffs**（+0x28/0x30/0x38/0x40 及 +0x98），不乘 shift；shift 只有强制 0（param_31 时） |
| (b) +0x08/+0x10/+0x18/+0x20/+0x28/+0x30/+0x38/+0x40/+0x48/+0x60/+0xa0=3000 | **确认** | 全部经汇编核对；+0xa0 立即数 0xBB8 |
| (b) 结构体 0xb8 字节 | **确认 + 补充** | 补齐 +0x00/+0x01/+0x02（阻尼标志、pVar57）、+0x4c–0x58、+0x68/+0x6c/+0x70、+0xa4/+0xa8/+0xac/+0xb0 |
| (c) dVar9 = 39.478417604357354·fmax² + shift | **确认** | 常量字节 0x4043BD3CC9BE45D3；注：非精确 4π² |
| (c) +0x78/+0x80/+0x88 | **确认** | cutoff1²、last_cutoff²、(0.6·cutoff1)² 各乘 D |
| (c) "+0x90 = dVar9" | **推翻（部分）** | +0x90 = min(D, floor)，floor 默认 10.0（pVar57 时 2.0），ABA_PAMS_ENHANCEDSHIFTVALUE 可覆盖；且只影响 +0x90 |
| (c) "+0x98 = (dVar64)²·dVar9（增强门槛）" | **纠正** | 数值式对，但语义 = 声学缩放版 cutoff1²（无声学时 == +0x78）；"增强 50×" 在 PmeCore ApplyEnhancedCutoffs，不在本结构体 |
| (d) last_cutoff 默认 cutoff1×10（ABA_PAMS_LAST_CUTOFF） | **确认 + 收紧条件** | 仅当 `local_257c≠0`（残差特殊节点排最后成功）才 ×10/读 env；否则 = cutoff1；且经 int 截断 |
| (d) shift 来自 ABA_PAMS_GLOBALSHIFT；保留 DOF 或声学时强制 0 | **确认 + 补充** | 补充：默认 **2.0**；强制 0 的两个条件是 `param_28≠0` 与 `param_31` |
| `solver_parameters.hpp` `omegaEnhSq() = enhancedCutoff²·dVar9`（注到 [0x98]） | **推翻** | [0x98] 是 (cutoff1·acousticScale)²·D；增强截断不落在本结构体（另见 §1.9） |
| `solver_parameters.hpp` `applyEnv()` 把 ENHANCEDSHIFTVALUE 写进 globalShift | **推翻（语义）** | 二进制里它只压低 +0x90，不改变 dVar9 及 +0x78/+0x80/+0x88/+0x98 |
| `solver_parameters.hpp` `omegaLastSq()` 无条件 cutoff1×10 | **补充** | 加 `有活跃残差特殊节点` 条件与 int 截断 |
| `pams_driver.cpp:182` lastCutoff==0 时取 env 默认 | **确认**（近似） | 二进制条件是"残差节点数≠0"而非"lastCutoff==0" |
| §2.1 "cutoff1/2/3 是 fmax 的乘子……无隐藏换算层" | **确认 + 补充** | 参数直传；但消费端换算 D=(2πfmax)²·c² 在 pme_SolverParameters 构造处发生（§4.3），声学时还有 param_32 缩放 |
| §2.0 流程图 | **确认 + 补充** | 阶段名与调用对应关系见 §6；补充 ENFORCE RESIDUAL NODES TO BE LAST 在 METIS 之后、保留 DOF 之前；SYMBOLIC FACTOR 与 PERMUTE SELECTIVE DOFS 之间还有 PhaseHandler::GenerateDerivedData |

## 6. 调用序列（Q6）与环境变量/命令行开关总表

`std_pamsDriver`（0x183999e70）按伪代码顺序：

0. `std_OrderingHandler::std_OrderingHandler`（构造，*param_23, false）；`thr_GlobalSingleton<utl_CommandLine>`；`SMABasUtlFilePath` 两次（tmpdir+job / outdir+job）；`omi_Timer`×2；`getenv("ABA_DYN_DIAGNOSTICS")` → `<job>.pms`
1. **PROCESSING CONSTRAINTS-START/END** → `std_PamsOperatorManager::ProcessConstraints`(0x183918810; opMgr, param_23, order, (bool*)param_22, nResDofs, param_12, param_28, param_29, type==2, param_31)
2. **METIS ORDERING-START/END** → `std_OrderingHandler::GenerateOrder`(0x18390d5e0; order,true,true,-1)
3. **ENFORCE RESIDUAL NODES TO BE LAST-START/END**（需 nResVec≠0 且 nResDofs≠0）→ `std_RemoveSPCFromResVecDofs`(0x1839a59d0)；约束路径 `std_AugmentDependantResidualDofs`(0x18399faf0)；`std_EnforceSpecialDofsToLast`(0x1839a3ac0) ← 写出 local_257c
4. **ENFORCE RETAINED NODES TO BE ROOT-START/END**（需 param_28≠0）→ `std_EnforceSpecialDofsToLast`（第二次）；失败打 "SUBSTRUCTURE GENERATION SOLVER FAILED … RETAINED NODES ELIMINATED"；`std_SetRetainedDofOrdinals`(0x1839a5af0)
5. **BUILD TREE AFTER METIS-START/END** → `std_BuildTreeAfterMetis`(0x1839a03b0)
6. **SYMBOLIC FACTOR-END**（START 行的反编译 fprintf 缺参，与 PERMUTE GLOBALMODES-START 同样被 Ghidra 截断 [未知：确切串未核对 asm，不影响逻辑]）→ `GetAssemblyAdjacency`(0x18390e750) + `pme_AmsSymbolicFactor::pme_AmsSymbolicFactor`(0x1800a9150)
7. （无阶段名）`std_BuildFinalOrder`(0x1839a02e0)、`SMAStaStdSrmAmsPhaseHandler` 构造 + `GenerateDerivedData`(0x183817e90)、`srm_ResourceManager::GenerateMinMaxEstimate`、`BeginAssemblyPhase`
8. **TRANSFORM SOLUTION RHS VECTORS-START/END**（param_20≠0）→ `GetPressureDofData`(0x1839181f0)；约束路径 `std_CstTransformDenseRhs`(0x1839a2ab0,…"admSolRhsDeflated")，否则置换 + `pme_PermuteVectors`(0x1800fe5e0)；`SetRhsOperator(3,…)`；导出 %s.orgSolRhs / %s.defSolRhs / %s_fca.rhs
9. **TRANSFORM DENSE RHS VECTORS-START/END**（param_18≠0）→ 同上二选一；`SetRhsOperator(0,…)`
10. **TRANSFORM ACOUSTIC RHS VECTORS-START/END**（param_16≠0）→ `std_AmsTransformRhs`(0x18399ea90) 或 `std_CreatePermutedRhsVectors`(0x1839a19f0)（列数不等时）+ `SetItemData(1,ones)` + `SetRhsOperator(1,…)`；导出 %s_aco.rhs
11. **TRANSFORM RESIDUAL VECTORS-START/END**（nResVec≠0 且 nResDofs≠0）→ `std_CreateResidualVectors`(0x1839a24e0)（无依赖 DOF）或 `std_TransformResidualVectors`(0x1839a5b20)；导出 %s_resvec（GetRhsOperator(2)）
12. **PERMUTE SELECTIVE DOFS-START/END**（*param_14≠0）→ `std_AugmentDependentSelectiveDofs`(0x18399fe90)（约束路径）或 memcpy；过滤非活跃 dof（WARNING "Selective dof %d is not active"）；sortInt2 排序；得 +0x50 的 selective solver dofs
13. shift / last_cutoff / `pme_SolverParameters` 构造（§4.3）；`GenerateOperators`(0x183917770) + `GetOperator(0/1/2/3)`；`std_AmsPrintInfo`(0x1838aae70)
14. **PAMS EIGENSOLVER-START**：`pme_1DDenseIntArray`(selective,0x25)；`esi_AmsTestManager::SetSolverData`(0x183702430)；type==2 时建 retained bool 数组；`pme_SMPAmsEigenSolver::pme_SMPAmsEigenSolver`(0x18010c090; outdir,tmpdir,P,symFactor,op0(K),op1(M),op2,op3,rhsOps,selIntArray,eigenPairData,modalOperators,condOps,retainedFlags,acousticList) → `Solve`(0x18010c490) → `ReductionExceptions`(0x18010c430)；`std_AmsPrintExceptions`(0x1838aac40)、`std_PrintEigenvalueTable`(0x1839a4330)；param_1==false 时 `*param_27 = NumberOfTrees`(0x18010c410)；**PAMS EIGENSOLVER-END**
15. `EnterPermuteModesPhase`；**RECOVER RHS SOLUTION-START/END**（param_20≠0 且有模态）：`RecoverDependentDofs`(0x18391b490) 或逆置换 + `pme_PermuteVectors`；ABA_PAMS_CHECKRESIDUAL → `std_CheckResidualForRhs`(0x1839a0e70,"Before Recovery")
16. **PERMUTE GLOBALMODES**（full：`*param_14==0`；selective：否则）——STATICMODES/DYNAMICMODES/EIGENMODES 三类分别走 `pme_PermuteVectors`（无约束）或 `RecoverDependentDofs` 或 `std_Recover{Static,Dynamic,}SelectiveDependentDofs`(0x1839a5310/0x1839a4590/0x1839a4c50)；**-FULL RECOVERY-END / SELECTIVE RECOVERY-END / PERMUTE GLOBALMODES-END**
17. 导出/检查：ABA_PAMS_EXPORT_GLOMODES → %s_gmodes；ABA_PAMS_EXPORT_CONDENSEDOPERATORS → `ExportCondensedOperators`（ABA_PAMS_EXPORT_STATICMODES 决定是否带静态模态）；ABA_PAMS_ORTHOGONALITY_CHECK → `std_Check_Orthogonality`(0x1839a1340, %s.orth_K/%s.orth_M[/org/_stf/_mas])
18. 清理 + "total pams driver" 计时 + End of PAMS Driver

环境变量总表（本函数内 getenv 全集）：`ABA_DYN_DIAGNOSTICS`、`ABA_PAMS_SOLUTIONRHS_EXPORT`、`ABA_PAMS_CHECKRESIDUAL`、`ABA_PAMS_EXPORT_ACOUSTICRHS`、`ABA_PAMS_EXPORT_RESIDUALVECTORS`、`ABA_PAMS_GLOBALSHIFT`、`ABA_PAMS_LAST_CUTOFF`、`ABA_PAMS_OPERATORS_EXPORT`、`ABA_PAMS_ORTHOGONALITY_CHECK`、`ABA_PAMS_DAMPING_OPERATORS_EXPORT`、`ABA_PAMS_SOLVER_TEST`、`ABA_PAMS_NUMGPUS`、`ABA_PAMS_ENHANCEDSHIFTVALUE`、`ABA_PAMS_EXPORT_GLOMODES`、`ABA_PAMS_EXPORT_CONDENSEDOPERATORS`、`ABA_PAMS_EXPORT_STATICMODES`；命令行：`tmpdir`、`outdir`、`job`、`gpus`。

## 7. 未解决问题与下一步建议查询

1. **param_23（int const&）的确切含义**：它进 OrderingHandler 构造、ProcessConstraints、std_AmsPrintExceptions。建议：反编译 `std_OrderingHandler::std_OrderingHandler`（search_procedures 按名取址）看第一参如何消费。
2. **+0xa0=3000 的消费点**：本函数无读者；建议在 PmeCore 查 `pme_SMPAmsEigenSolver::pme_SMPAmsEigenSolver`/`Solve`（0x18010c090/0x18010c490）中读 `param+0xa0` 的位置，确认"子空间规模上限"假设。
3. **MAXIMUM SIZE OF A SUBSTRUCTURE 4096 的默认与消费**：字符串与打印在 ABQSMAStsShare.dll（daemon 未收录）；下一步：给 REA 队列加 StsShare 库，或查 StaCore 的 `std_PartitionManager`/METIS 侧是否有 max-block 参数流入 `GenerateOrder`（建议 pattern："PartitionManager"、"MaxSize"、"0x1000" xrefs）。
4. **SYMBOLIC FACTOR-START / PERMUTE GLOBALMODES-START 两行打印的实际字符串**：反编译 fprintf 缺参；建议对 pdrv_asm.asm 中对应 fprintf 调用点前的 LEA 取串（可在现有 pdrv_asm.asm 里按地址定位，无需新查询）。
5. **param_31 上游**：`std_amssol` 的 `*(int*)(param_5+0x1f0)==1` 与 `param_2[5]` 由谁填写——追 `std_amssol` 的调用者（procedure_callers 0x18395d510）。
