# A1 复核：PAMS 截断值分发 `ApplyClassicCutoffs` / `ApplyEnhancedCutoffs`（PmeCore）

证据目录：`docs/abaqus_ams/逆向证据/v2/A1_cutoffs/`（q1–q4.json 为查询脚本，其余 .c/.asm/.json 为查询结果）。
本批次全部结论基于 Ghidra 反编译 + 逐条汇编核对；地址基址 0x180000000。

## 1. 结论（可直接实现的要点）

1. [RE][ASM] 两个函数都是 `pme_AmsDataHeavy` 的 protected 成员，签名为 `(pme_AmsDataHeavy* this, pme_SolverParameters const* SP)`；导出符号（RVA 0x98980 / 0x98f40）确认无返回值。
2. [ASM] 子结构记录步长 0xa8 字节（Classic 展开块步进 `ADD R8,0x2a0`=4×0xa8，尾部 `IMUL R8,RAX,0xa8`；Enhanced `ADD RCX,0xa8`），记录基址 = `*(this+0x20)`，记录数 n = `*(int*)(this+0x58)`（两函数一致；`this+0x58` 在构造函数里被初始化为 `pme_SymbolicFactor+0x2c`）。
3. [ASM] `ApplyClassicCutoffs` 对每条记录 i（i·0xa8 为字节偏移）的写入顺序：
   - `rec+0x18` = (`rec+0x30` 字节 != 0) ? `*(double*)(SP+0x98)` : `*(double*)(SP+0x78)`（MOVSD，double 语义）；
   - `rec+0x20` = `*(u64*)(SP+0x88)`（原始 8 字节拷贝，double 语义）；
   - `rec+0x3`（字节）= 0；
   - 仅当 `*(int*)(pme_SymbolicFactor+0x30) > 0`（即 `this+0x5c` > 0，模式开关而非循环数）时追加两组覆盖分支，见结论 4。
4. [ASM] Classic 的两个覆盖分支（逐条独立判断）：
   - **写 0 并置 flag**：条件是 `flagArr[i] != 0`，其中 `flagArr = *(u8**)(pme_SymbolicFactor+0x68)`。动作：`rec+0x18 = 0.0`、`rec+0x20 = 0.0`、`rec+0x3 = 1`；
   - **父级替换**：否则若 `j = intArr[i]`（`intArr = *(int**)(pme_AmsSymbolicFactor+0x58)`）满足 `0 < j < n` 且 `flagArr[j] != 0`，则 `rec+0x18 = *(u64*)(SP+0x80)` 且 `rec+0x20 = *(u64*)(SP+0x80)`（同一值写两个字段）。
5. [ASM] Classic 末尾还有一个条件收尾扫描：当 `*(u8*)(*(this+0x0)+1)`（pme_AmsDataLight+0x1 字节）非 0 时，对所有 i：`intArr[i] < 0 || intArr[i] >= n` → `rec+0x5 = 1`（孤儿父索引标记）。
6. [ASM] `ApplyEnhancedCutoffs`（standalone）入口无条件置 `this+0x78 = 1`（增强模式标志），然后：
   - `C = getenv("ABA_PAMS_ENHANCED_CUTOFF") ? atof(...) : 50.0`（默认常量在 0x18016ba38，原始字节 `00 00 00 00 00 00 49 40` = 0x4049000000000000 = **50.0**，[ASM]）；
   - `level = getenv("ABA_PAMS_ENHANCED_LEVEL") ? atoi(...) : 3`（`MOV R8D,3`，[ASM]）；
   - `this+0x80`（double）= C，`this+0x88`（int）= level；
   - 对每条记录：`rec+0x5c`（int，记录内 level 字段）`<= level` 才写（asm 为 `CMP; JG skip`，即 **≤** 保留）：`rec+0x18 = rec+0x20 = ω²enh`。
7. [ASM] ω²enh 的精确公式：`ω²enh = ( (f·4π²·f) + shift ) · C²`，其中 `f = *(double*)(SP+0x8)`、`shift = *(double*)(SP+0x60)`、乘法常量 4π²=39.47841760435743 在 0x18016ba30（字节 `d3 45 be c9 3c bd 43 40` = 0x4043BD3CC9BE45D3，[ASM]）。即 `(2πf)² 加 shift 后乘 C²`——不是开方，无逐记录乘法，整个循环写同一个预计算值。
8. [RE] **关键发现（推翻"两个函数都在运行"的假设）**：`ApplyEnhancedCutoffs` 在 PmeCore 内**没有任何调用者**（procedure_callers 返回空）；其函数体被完整内联进 `pme_AmsDataHeavy::pme_AmsDataHeavy`（0x180097f10），且由环境变量 **`ABA_PAMS_ENHANCED_REDUCTION`** 是否被设置门控（字符串 0x18016b8b0）。即：未设 `ABA_PAMS_ENHANCED_REDUCTION` 时增强截断完全不生效；设置后 Classic 先跑、Enhanced 后跑（顺序覆盖，非互斥）。
9. [RE][ASM] 调用链：`ApplyClassicCutoffs` 的唯一调用者是 `pme_AmsDataHeavy` 构造函数（0x180097f10），传入的 `param_1` 就是构造函数收到的 `pme_SolverParameters const*`（ctor 形参 param_2）；构造函数还负责把 `pme_AmsSymbolicFactor+0x60`（指向 `pme_SymbolicFactor`，由 ctor 在 0x1800a9150 处 new 出）的 +0x2c/+0x30 抄到 `this+0x58`/`this+0x5c`。
10. [RE] 消费点（字段 +0x18/+0x20 的读取方）：`SMAEqsPmeSubstrEVTask::FindSubstrCutoffValue`（0x18007d3a0，与 SubstrEvpTask 版本 ICF 折叠为同一地址）按工作量二选一返回：`Σ_{c∈children} *(int*)(rec_c+0x8c) < *(int*)(*(this+0x30)+0x28)`（**严格 <**）→ 返回 `rec+0x18`，否则 `rec+0x20`。
11. [RE] 最终截断语义在 `SMAEqsPmeSubstrEVTask::SolveEigenProblem`（0x180080760）：cut=返回值，shift=`*(double*)(*(this+0x30)+0x838)`；`cut==0` 时下界取 1e-36（等效不截断），否则下界 = `1.0/(cut+shift)`，上界 1e36；`blac_dsygst→blac_dsytrd→blac_dsyevr(dstevr)` 求移位-逆变换特征值 λ̃，保留 `λ̃ ∈ [下界, 1e36]`，回代 `λ = |1/λ̃ − shift|`（另一模式 `λ = λ̃/(λ̃·shift+1)`）。λ̃=1/(λ+shift) ⇒ 保留条件等价于 **λ ≤ cut**（含等号）。

## 2. 涉及函数清单

| 名称 | Ghidra 地址 | RVA | 作用 | 证据文件 |
|---|---|---|---|---|
| pme_AmsDataHeavy::ApplyClassicCutoffs | 0x180098980 | 0x98980 | 写每条记录 +0x18/+0x20/+0x3/+0x5 | apply_classic_asm.asm, apply_classic_c.c |
| pme_AmsDataHeavy::ApplyEnhancedCutoffs | 0x180098f40 | 0x98f40 | 增强截断覆盖（PmeCore 内无调用者） | apply_enhanced_asm.asm, apply_enhanced_c.c, enhanced_callers.json |
| pme_AmsDataHeavy::pme_AmsDataHeavy | 0x180097f10 | 0x97f10 | 唯一调用 Classic 的地方；内联了 Enhanced 逻辑（ABA_PAMS_ENHANCED_REDUCTION 门控） | caller_97f10_c.c, classic_callers.json |
| pme_AmsSymbolicFactor::pme_AmsSymbolicFactor | 0x1800a9150 | 0xa9150 | new pme_SymbolicFactor 存 +0x60；+0x58 数组初始化；一组 ABA_PAMS_*CUTOFF 环境变量默认值 | symfac_ctor_c.c |
| SMAEqsPmeSubstrEVTask::FindSubstrCutoffValue（=SubstrEvpTask 版本，ICF 折叠） | 0x18007d3a0 | 0x7d3a0 | 消费点 1：按子结构工作量选 rec+0x18 或 rec+0x20 | find_substr_cutoff_ev_c.c |
| SMAEqsPmeSubstrEVTask::PerformEnhancedTask | 0x18007f380 | 0x7f380 | 消费点 1 的调用者，把 cut 传入 SolveEigenProblem | fscv_caller1_c.c |
| SMAEqsPmeSubstrEVTask::SolveEigenProblem | 0x180080760 | 0x80760 | 消费点 2：λ̃ 下界 = 1/(cut+shift)，保留 λ ≤ cut | solve_eigen_problem_c.c |
| pme_AmsSymbolicFactor::ChildrenArray / ChildrenMap（ICF 折叠样本） | 0x180062530 / 0x180032100 | — | accessor 样本（读 +0x30/+0x28；与 Classic 用的 +0x58/+0x60 不是同一字段） | children_array_c.c, children_map_c.c |

## 3. 数据结构与字段偏移

**pme_AmsDataHeavy**（[RE] 构造函数 caller_97f10_c.c）：
- `this+0x00`：`pme_AmsDataLight*`（+0x1 字节为 Classic 收尾扫描开关；+0x2 bool；+0x848 FILE* 日志）；
- `this+0x10`：`pme_AmsSymbolicFactor const*`（ctor 形参 param_8）；
- `this+0x20`：记录数组基址（元素记作 `SMAEqsPmeItemStructure`，0xa8 字节/条；ctor 里以该类型传给下游）；
- `this+0x38/+0x48/+0x50/+0x18`：时间结构/计时器/索引池指针；
- `this+0x58`：int，记录数 = `pme_SymbolicFactor+0x2c`；
- `this+0x5c`：int，= `pme_SymbolicFactor+0x30`（Classic 的覆盖逻辑开关）；
- `this+0x78`：字节，增强模式标志（Enhanced 置 1）；
- `this+0x80`：double，增强 cutoff C；`this+0x88`：int，增强 level；
- `this+0xb0`：int，已求特征值计数器（SolveEigenProblem 累加）。

**记录（0xa8 字节，`基址 + i·0xa8`）**（依据写入/读取点）：
- `+0x00`、`+0x01`：字节（ctor 成本模型读取）；
- `+0x03`：字节 flag（Classic 清 0；flagArr[i] 分支置 1；PerformEnhancedTask 读取）；
- `+0x05`：字节 flag（Classic 收尾扫描对孤儿父索引置 1；PerformEnhancedTask 读取）；
- `+0x18`：double 截断值 A（"小问题"侧）；`+0x20`：double 截断值 B（"大问题"侧）；
- `+0x30`：字节（Classic 选 SP+0x78 vs SP+0x98 的开关）；
- `+0x34`：int（子结构矩阵维数 n，SolveEigenProblem 用作 dsygst/dstevr 的 n）；
- `+0x38`：int（成本模型）；
- `+0x5c`：int level（Enhanced 的比较字段）；
- `+0x60`：int 子结构数 nChildren；`+0x68`：`int*` 子结构 id 数组；
- `+0x78`、`+0x7c`：int（PerformEnhancedTask 判 >0 决定是否求解）；
- `+0x8c`：int（FindSubstrCutoffValue 对 child 记录求和的工作量）。

**pme_SolverParameters（只列被读偏移，内容生成在 StaCore，超本任务范围）**：`+0x08` double f；`+0x60` double shift；`+0x78` double；`+0x80` double；`+0x88` double；`+0x98` double。

**pme_AmsSymbolicFactor**：`+0x58`：`int*`（Classic 的 intArr，本批查询未能定位其写入函数）；`+0x60`：`pme_SymbolicFactor*`（symfac_ctor_c.c 确认由 new(0x90) 得来）。
**pme_SymbolicFactor**：`+0x2c` int 记录数；`+0x30` int 覆盖逻辑开关；`+0x68` `u8*` flagArr（三者均在 Classic asm 中直接读出；+0x30/+0x68 的写入函数未查）。

**常量**（read_bytes 确认）：
- 0x18016ba30：0x4043BD3CC9BE45D3 = 39.47841760435743 = 4π² [ASM]；
- 0x18016ba38：0x4049000000000000 = 50.0 [ASM]；
- 0x18016b8b0/8d0/8f0："ABA_PAMS_ENHANCED_REDUCTION" / "..._CUTOFF" / "..._LEVEL" [ASM]（env_strings.json、enh_red_str.json）。

## 4. 算法重建（伪代码）

```cpp
// ===== 调用点：pme_AmsDataHeavy 构造函数（0x180097f10）=====
ApplyClassicCutoffs(this, SP);                       // SP = pme_SolverParameters const*
if (getenv("ABA_PAMS_ENHANCED_REDUCTION")) {         // 内联的 ApplyEnhancedCutoffs
    this->enhancedFlag_078 = 1;
    C     = getenv("ABA_PAMS_ENHANCED_CUTOFF") ? atof(v) : 50.0;
    level = getenv("ABA_PAMS_ENHANCED_LEVEL")  ? atoi(v) : 3;
    this->enhCutoff_080 = C;  this->enhLevel_088 = level;
    const double w2 = ((SP->f_08 * (4*M_PI)) * SP->f_08 + SP->shift_60) * C * C;
    for (i = 0; i < this->n_058; i++)
        if (rec(i)->level_5c <= level) { rec(i)->cutA_18 = w2; rec(i)->cutB_20 = w2; }
}

// ===== ApplyClassicCutoffs（0x180098980）=====
SF = this->symFac_10;                 // pme_AmsSymbolicFactor*
n    = *(int*)(SF->pSymFct_60 + 0x2c);   // == this->n_058
mode = *(int*)(SF->pSymFct_60 + 0x30);   // == this->n_05c，覆盖逻辑开关
flags = *(u8**)(SF->pSymFct_60 + 0x68);  // flagArr
iarr  = *(int**)(SF + 0x58);             // intArr
for (i = 0; i < n; i++) {
    r = rec(i);
    r->cutA_18 = (r->byte_30 != 0) ? SP->d_98 : SP->d_78;
    r->cutB_20 = SP->d_88;                                // 原始 8 字节拷贝
    r->flag_03 = 0;
    if (mode > 0) {
        if (flags[i] != 0) {                              // 写 0 并置 flag 分支
            r->cutA_18 = 0.0; r->cutB_20 = 0.0; r->flag_03 = 1;
        } else {
            int j = iarr[i];
            if (0 < j && j < n && flags[j] != 0) {        // 父级(被 flag)分支
                r->cutA_18 = SP->d_80; r->cutB_20 = SP->d_80;
            }
        }
    }
}
if (this->light_00->byte_01 != 0)                          // 收尾扫描
    for (i = 0; i < n; i++)
        if (iarr[i] < 0 || iarr[i] >= n) rec(i)->flag_05 = 1;

// ===== 消费点 =====
// FindSubstrCutoffValue(k)（0x18007d3a0）：严格 <
double cut; int s = 0;
for (c of childrenOf(k)) s += rec(c)->int_8c;
cut = (s < *(int*)(obj30 + 0x28)) ? rec(k)->cutA_18 : rec(k)->cutB_20;
// SolveEigenProblem(k, ..., cut, shift, K, M, &nkeep, b)（0x180080760）：
lo = (cut == 0.0) ? 1e-36 : 1.0/(cut+shift);  hi = 1e36;   // b=true 时 lo=1e-36
dsygst; dsytrd; dstevr( RANGE='A'? use bounds [lo,hi] );   // 求 λ̃ = 1/(λ+shift)
keep λ̃∈[lo,hi]; λ = b ? λ̃/(λ̃*shift+1) : fabs(1/λ̃ - shift); // 保留 ⇔ λ ≤ cut
```

## 5. 与现有文档/实现的差异（对照 §2.3–2.4 旧结论）

1. **旧结论 1（记录 0xa8 / 数在 this+0x58 / 基址 this+0x20）——确认，补充**：0xa8 步长与基址、计数均 [ASM] 确认；补充：(a) Classic 实际循环上限读的是 `pme_SymbolicFactor+0x2c`（与 this+0x58 同源同值），`this+0x5c`（=pme_SymbolicFactor+0x30）不是循环数，而是"flagArr/intArr 覆盖逻辑"的开关；(b) Enhanced/Classic 都在每次写入时重新加载 `*(this+0x20)`。
2. **旧结论 2（Classic 写 0x18/0x20 及分支）——确认，修正+补充**：四个来源（SP+0x78 / SP+0x98 / SP+0x80 / 0）与写入字段全部 [ASM] 确认；修正：SP+0x98 分支只改 0x18（0x20 仍写 SP+0x88），而 SP+0x80 分支同时改 0x18 和 0x20；补充：精确分支条件为 `flagArr[i]`、`0<intArr[i]<n` 且 `flagArr[intArr[i]]`；"置 flag" 具体为 `rec+0x3=1`；另有旧文档未提的收尾扫描写 `rec+0x5=1`（孤儿父索引）。"无乘法/开方"确认：Classic 只做常量搬运。
3. **旧结论 3（Enhanced 默认 50.0 / level 默认 3 / ≤ 替换 0x18+0x20）——确认，重大补充**：50.0 与 3 的原始字节/立即数 [ASM] 确认；level 字段在 `rec+0x5c`，比较为 `≤`（`JG` 跳过）[ASM]；ω²enh 公式确认为 `((2πf)²+shift)·C²`（f=SP+0x8，shift=SP+0x60）。重大补充：standalone `ApplyEnhancedCutoffs` 在 PmeCore 内无调用者，逻辑内联在构造函数中，且**必须设置环境变量 `ABA_PAMS_ENHANCED_REDUCTION` 才生效**（旧文档未记录该总开关）；与 Classic 的关系是"先后顺序覆盖"而非互斥。
4. **对 aams/src/ams 实现的提示**：若现有实现把 enhanced 截断写成独立于 Classic 的互斥路径、或漏掉 `ABA_PAMS_ENHANCED_REDUCTION` 门控 / `rec+0x5c` level 字段 / `FindSubstrCutoffValue` 的严格 `<` 选择与 `λ ≤ cut` 保留语义，均需按本报告修正。

## 6. 未解决问题与下一步建议查询

1. `pme_SymbolicFactor+0x30`（覆盖开关）与 `+0x68`（flagArr）的写入函数：建议反编译 `pme_SymbolicFactor::pme_SymbolicFactor`（RVA 0xa9450 附近被 new(0x90) 调用的 0x90 字节对象）与 `pme_AmsSymbolicFactor::ComputeSubTreesNew`（0x1800a9f00）。
2. `pme_AmsSymbolicFactor+0x58`（intArr，父索引数组）的填充点：同上查 ComputeSubTreesNew / `AggregateLeaves`（0x1800a97b0）。
3. `SMAEqsPmeSubstrEVTask+0x30` 指向的对象（含 +0x4 块大小、+0x28 工作量阈值、+0x838 shift）：建议反编译该任务类构造函数 `??0SMAEqsPmeSubstrEVTask@@...`（RVA 0x2f4b0）。
4. `pme_SolverParameters` +0x78/+0x80/+0x88/+0x98 的计算公式在 StaCore `std_pamsDriver` 中，本任务范围外；旧文档"(0.6·cutoff1)²"等内容本次无法证实或推翻。
5. `ApplyEnhancedCutoffs` 是否被 StaCore 通过导出符号调用：可在 StaCore 用 `xrefs`/`search_procedures` 验证（本模块内无调用者）。
