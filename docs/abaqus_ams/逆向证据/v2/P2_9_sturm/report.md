# P2.9 Sturm 检查链收尾：SturmFactorTask / SturmCheckTask（含 PerformSpecialTask、CheckFactorK）/ ModeCheckTask / KShFactorTask 消费
证据目录：`docs/abaqus_ams/逆向证据/v2/P2_9_sturm/`（q1_p29/q2_p29/q3_p29.json 为查询脚本；`sturmfactor_pt.c`+`asm_sturmfactor_pt.asm`、`sturm_helpers.c`、`asm_sturmcheck_normal.asm`、`kshfactor_pt.c`+`asm_kshfactor_pt.asm`、`dbgwarn_cmodestrips.c`、`xref_sturmfailed_str.json`、`dbgwarn_resolve.json`）。
前置阅读：`../P2_7_substr_evp/report.md` §1.18–1.26 与 `sturm_perfs.c`（PerformTask/PerformNormalTask/CountInertia/SetupSingularDofs/FindGoodShiftValue 已核）、`modecheck_countinertia.c`、`dbgprint_asm.asm`、`exitdbg_c.c`、`sytrd_stev_procs.c`（FindSubstrCutoffValue）、`../P2_0a_task_graph/report.md`+`tmctor.txt`、`../P2_5a_k_clique_k_factor/`（KMSh/pme_DoubleSelim）。
`rec`=records[item]（0xa8，基址 `*(Heavy+0x20)`）；`S`=`*(Heavy+8)`=SmpBlockData（`S+x` 处存放的是 pme_DmpBlockManager* 指针）；`bs`=Light+0x4；`n`=rec+0x34；函数名核对以各 `.c` 文件头为准。

## 1. 结论（逐条带证据级别）

**Q1 sturm_factor 的流程、与 KMSh 的关系、实例化与计时**
1. [RE] `SMAEqsPmeSturmFactorTask::PerformTask`(0x18007c3b0) 门控 `rec+4!=0 && rec+3==0`，不满足则**直接返回、什么都不做**（本类没有 PerformSpecialTask）。每个实例做一个块操作：块号取 `*(Heavy+0x18)` 的两个 int 数组（`arr0[inst]`、`arr1[inst]`，相等=对角块分支）。
2. [RE] 装配：从 **S+0x00（K 团，k_clique 产物）**取块 memcpy 到工作缓冲，再 `blac_daxpy(α=−λ1, X=M块(S+0x50), Y=K块)` 就地形成 **K−λ1·M**（对角块 tri(m) 元、矩形块 m·bs 元）；更新用与 k_clique 系完全相同的一组 helper：`loadauxiliar_rowaux`（读 S+0x40 已写出的因子面板）→ `rect_triupdate`/`blac_dgemm('T'/'N')`/`pme_InvertDiagonals`+`tri_rectupdate` → `pme_selim`（块内 LDLᵀ 消去，**单矩阵版**，区别于 KMSh 的 `pme_DoubleSelim`）→ `CopyClique`/`CopyFactor` 写回 **S+0x40**（sturm_factor 因子管理器）。 buffers：bs²、bs²、3·bs 各一个 double 缓冲，用完 Free。（sturmfactor_pt.c）
3. [ASM] 移位硬编码 λ1=rec+0x18：`MOVSD XMM0,[rec+R14+0x18]; XORPS XMM0,[0x180162820]`（位翻转取负），0x7c4b6；SturmCheck 同（0x7b892）。两个 Sturm 任务都**不调用 FindSubstrCutoffValue**。
4. [RE] 普通（Fine）频率分析里 K−λ1·M 的分解者=**SturmFactorTask**；`KMShCliqueTask` 是 Wide 任务集（Heavy+0x40≠0）的合并形态：一次装配 K、M 并 `pme_DoubleSelim` 同时分解 K→S+0x38、K−λ1M→S+0x40（P2_5a），且 Wide 38 槽中**没有 sturm_factor/sturm_check/mode_check**（Wide 的 nNeg 由 KMShClique 累加，见 P2.7 §3）。`.times` 的 `sturm_factor` 行=TimerStart/Stop(tid,slot4) 包住 SturmFactorTask::PerformTask 的全部块实例（P2.0a §4.3；cant_20.times 行序 k_clique→m_clique→k_factor→sturm_factor→sturm_check→mode_check→ksh_factor 与槽号一致 [实测]）。
5. [RE] 实例化/调度：`SMAEqsPmeTaskManager::ctor`(0x2ba00) 在每个 item 的 TaskManager 里就地构造 54 个任务对象（先按 BaseTask 填 NumHits/countdown 再改写 vftable）：**槽4=SturmFactorTask**（NumHits=与 k_factor 同款块数，countdown=2：k_clique+m_clique）、**槽5=SturmCheckTask**（NumHits=1，countdown=2：k_factor+sturm_factor）、**槽6=ModeCheckTask**（NumHits=1，countdown=nchild+1：k_clique+每子 substr_stev）。命名 ctor（SturmCheck 0x2b610/SturmFactor 0x2b680/ModeCheck 0x2ae30，体=BaseTask 初始化+换 vftable）**无任何调用者=死代码**——这解掉了 P2.8 [未知]④。（tmctor.txt、sturm_helpers.c）

**Q2 是否每个子结构都做、跳过条件**
6. [RE] 每个 item 无条件构造这两个任务并按静态 NumHits 执行；唯一跳过条件是 **item 标志 rec+4 / rec+3**：sturm_factor 在 `rec+4==0 ∨ rec+3!=0` 时空返回；sturm_check 此时走 PerformSpecialTask 伪计数。没有"子结构太小"尺寸门槛、没有环境变量开关（PmeCore 字符串区 Sturm 相关仅 3 条消息+2 个 srm phase 名 `sturm_factor`/`sturm_check`@0x16b440/0x16b450；A3_env_vars 无 sturm）。（sturmfactor_pt.c、../A3_env_vars）
7. [RE] `PerformSpecialTask`(0x18007bd20)：把 diag(K')、diag(M') 抄进 2n 缓冲（rec+4==0 → 子生成团 **S+0x68(K)/S+0x70(M)**；rec+3!=0 → S+0x00/S+0x50），然后写 **rec+0x78=n（伪 nNeg=全部保留）、rec+0x7c=rec+0x8=0**；当 `Light+0x840(mode)==2 ∨ rec+3!=0` 时 σ=`FindGoodShiftValue(n, K'diag, M'diag)` → rec+0x28。（sturm_helpers.c）

**Q3 失败后果与两条消息**
8. [RE] **CheckFactorK(0x18007abb0) 不重分解**（修正任务给定说法）：它只读 k_factor 已产出的纯 K 因子（**S+0x38** 管理器）各对角块的 D_K，以装配 K 对角（缓冲+2n，即调用传入的 param_3）为尺度重数：`|D_K/K_ii| ≤ 1e-9` → 奇异计数（或 `K_ii==0 ∧ M_ii≠0`，param_4=M diag 缓冲+3n）；否则 `D_K<0` → 负枢轴计数。结果只写调用者栈上变量，**不写 rec 字段**，仅用于打印条件。（sturm_helpers.c）
9. [ASM] 分支（PerformNormalTask/PerformTask 同构）：`sing≠0 ∧ neg+sing≠0 ∧ Light+2!=0`（SPC_SingularDofs 使能）→ SetupSingularDofs+`FindGoodShiftValue`→rec+0x28 后结束（0x7bb4c–0x7bb84）；否则 `neg+sing≠0` → CheckFactorK，K 因子重数奇异数≠0 且 Light+0x848 文件打开 → `fprintf(f, 0x18016ab90, R8D=item, R9D=singK)`+fflush，即 " ***Sturm Check: Supernode %d has %d singularity warning(s) during factorization of K."（0x7bbb7–0x7bbf3）。任务尾部无条件对 S+0x40 各块 SetUsedSize 收缩回打包三角形（0x7bbf9–）。
10. [RE] 两条表消息（均在 ABA_DYN_DIAGNOSTICS 打开的 `<job>.ams`，非 stdout、非错误通道）：①表1 SMAEqsPmeDbgPrintItemStruct(0x21910，还需 VERBOSE>0) 逐行 `nModes(rec+0x80)≠nNeg(rec+0x78)` 时追加 " Possible Sturm sequence problem!"（0x180164370，不等号判断无 rec+6 保护）；②表2 SMAEqsPmeDbgPrintItemStruct2(**0x180021760**，0x1801643a0 唯一 xref) 只要存在 `(nModes≠nNeg ∧ rec+6==0) ∨ nSPCs(rec+0x8)≠0` 的行就打 "\n***WARNING: Sturm sequence check failed on the following supernodes." 并列表（列：sID/IntSize/ExtSize/Level/nModes/nNeg/nSing/nSPCs/**cutoffD**/acoustic）。（dbgprint_asm.asm、dbgwarn_cmodestrips.c、exitdbg_c.c）
11. [RE] 失败后果=**纯诊断**：无重算、无 shift 重选（除非走第 9 条的 Light+2 奇异分支）、无异常/中断（两个 Sturm 任务不触碰 pme_AmsReductionExceptions）。唯一下游影响：σ(rec+0x28)≠0 时 ksh_factor 改为分解 K+σ·M、sygst/trsm 改用 S+0x48 因子（P2.7 §1.8/§1.12）。

**Q4 ModeCheckTask 检查什么**
12. [RE] `ModeCheckTask::PerformTask`(0x180042bf0) **不做任何比较、没有失败概念**：`rec+0x98 = Σ_孩子 rec+0x8c`（全部孩子子树将上传的保留模态总数，8 路展开+尾循环）；随后 `CreateMCModeStrips`；rec byte0≠0（有 SD）→ `rec+0x9c=Σ_孩子 rec+0x90`+CreateSDCModeStrips；rec byte1≠0（有 VD）→ `rec+0xa0=Σ_孩子 rec+0x94`+CreateVDCModeStrips。（modecheck_countinertia.c）
13. [RE] `Create{MC,SDC,VDC}ModeStrips`(0x4f5d0/0x4f710/0x4f860) = `FormChildModeStrips(aux, op=0/1/2, rec+0x98/0x9c/0xa0, item, records)` 结果挂 **aux+0x68/+0x90/+0xb8**（pme_ModeStrips，孩子 Φ 列段描述），供 m/sd/vd_bwdupdonly·bwdred 系任务收集；rec+0x98 的值本身（等价 nh[12]=rec+0x8c−rec+0x80）被 `AdjustNumHitsBwdUpdOnly` 用作 bwdupdonly 的 NumHits 乘子（P2.0a §4.4）。（dbgwarn_cmodestrips.c）
14. [RE+INF] 实例粒度=每 item 1 次（ctor NumHits=1），叶子也跑（无孩子 Σ=0、照样建空 strips）；".times 里 mode_check 6 个实例"=该探针模型恰好 6 个 item，非固定数。它的执行序（等每子 substr_stev）正是为了让 +0x8c 累计完整。

**Q5 选了 λ2(+0x20) 时的一致性处理**
15. [RE/ASM] Sturm 侧恒用 λ1=rec+0x18（结论 3）；stev 侧 cut=`FindSubstrCutoffValue`：孩子 +0x8c 现场累加 < Light+0x28(3000) → 取 rec+0x18，否则取 **rec+0x20=(0.6·cutoff1)²·D < λ1** 并置 **rec+6=1**（sytrd_stev_procs.c 0x840b0）。代码**不改用 λ2 做 Sturm、也不跳过比较**——不一致照常打表；但表2 的"失败"清单**显式排除 rec+6≠0 的行**（skip 条件 `(nModes==nNeg ∨ rec+6≠0) ∧ nSPCs==0`，rec+6 在表2 列名就叫 **cutoffD**），即设计上承认 λ2 情形 nModes<nNeg 属预期，不算 Sturm 失败；而表1 的逐行 "Possible Sturm sequence problem!" 后缀不受 rec+6 保护。（dbgwarn_cmodestrips.c + dbgprint_asm.asm）
16. [实测] shell_plate_M_base.ams（18150 方程、145 超节点）全部行 nModes==nNeg、0 条 Sturm 消息——该算例全部 item 走了 <3000 分支（cut=λ1），计数与保留数理应相等。

**Q6 σ 的产生与消费**
17. [RE] σ 唯一写入点=SturmCheckTask（正常路径：CountInertia 出现奇异物且 Light+2；特殊路径：mode==2 ∨ rec+3）。`KShFactorTask::PerformTask`(0x180039a80) 开头 `σ=*(rec+0x28)`（asm 0x39ab7），**σ==0.0 整个任务直接返回**（纯 K 因子已在 S+0x38）；σ≠0 时同款块消去流程装配 **K+σ·M**（`memcpy K 块 + blac_daxpy(α=+σ, X=M块)`，注意是加），把 `*(Heavy+0xe0)` int 掩码（按 dof 全局下标=块列基+行索引）非零处的对角 `+=1e36`，因子写 **S+0x48**；mode==2∧rec+4==0 分支改用子生成团 S+0x68/S+0x70。（kshfactor_pt.c、asm_kshfactor_pt.asm）

## 2. 涉及函数清单
| 名称 | Ghidra | RVA | 作用 | 证据文件 |
|---|---|---|---|---|
| SMAEqsPmeSturmFactorTask::PerformTask | 0x18007c3b0 | 0x7c3b0 | 逐块装配 K−λ1M 并 pme_selim 分解→S+0x40 | sturmfactor_pt.c, asm_sturmfactor_pt.asm |
| 〃 ::ctor（死代码） | 0x18002b680 | 0x2b680 | BaseTask 初始化+换 vftable | sturm_helpers.c, tmctor.txt |
| SMAEqsPmeSturmCheckTask::PerformTask/PerformNormalTask | 0x18007c0e0 / 0x18007b7c0 | 0x7c0e0/0x7b7c0 | 参考对角装配+CountInertia+奇异分支（P2.7 已核，本批补 asm） | sturm_perfs.c, asm_sturmcheck_normal.asm |
| 〃 ::PerformSpecialTask | 0x18007bd20 | 0x7bd20 | rec+4/rec+3 特殊项：nNeg:=n、nSing:=0、按需 σ | sturm_helpers.c |
| 〃 ::CheckFactorK | 0x18007abb0 | 0x7abb0 | 读 S+0x38 纯 K 因子对角重数（≤1e-9 奇异/D<0 负），只喂打印 | sturm_helpers.c |
| 〃 ::CleanUpKSh | 0x18007af70 | 0x7af70 | 收缩 S+0x48 各块到打包三角形 | sturm_helpers.c |
| 〃 ::CountInertia / SetupSingularDofs / FindGoodShiftValue | 0x18007b0f0/0x7c110/0x7b3c0 | — | 阈值计数 / 奇异 dof 记录 / σ 启发式（P2.7 已核） | sturm_perfs.c |
| SMAEqsPmeModeCheckTask::PerformTask / ::ctor | 0x180042bf0 / 0x18002ae30 | 0x42bf0/0x2ae30 | Σ孩子 +0x8c/+0x90/+0x94→+0x98/0x9c/0xa0 + 建 strips | modecheck_countinertia.c |
| SMAEqsPmeSMPAuxData::Create{MC,SDC,VDC}ModeStrips | 0x18004f5d0/0x4f710/0x4f860 | — | FormChildModeStrips→aux+0x68/0x90/0xb8 | dbgwarn_cmodestrips.c |
| SMAEqsPmeKShFactorTask::PerformTask | 0x180039a80 | 0x39a80 | σ≠0 时装配 K+σ·M+1e36 补丁→S+0x48 | kshfactor_pt.c, asm_kshfactor_pt.asm |
| SMAEqsPmeDbgPrintItemStruct / …Struct2 | 0x180021910 / 0x180021760 | — | .ams 表1（逐行 Sturm 后缀）/表2（Sturm failed 清单，排除 cutoffD） | dbgprint_asm.asm(P2.7), dbgwarn_cmodestrips.c |
| SMAEqsPmeTaskManager::ctor | 0x18002ba00 | 0x2ba00 | 槽 4/5/6 就地构造三个任务 | tmctor.txt |
| 块消去共享 helper | pme_selim/pme_InvertDiagonals/loadauxiliar_rowaux/rect_triupdate/tri_rectupdate/CopyClique/CopyFactor | — | sturm_factor 与 ksh_factor 复用 k_clique 系 | sturmfactor_pt.c, kshfactor_pt.c |

## 3. 数据结构与字段偏移
- **rec（0xa8）本批新确认**：+0x06 byte=**cutoffD 标志**（StevTask 版 FindSubstrCutoffValue 取 rec+0x20 时置 1；表2 列名 cutoffD，作用=把 λ2 情形的 nModes<nNeg 排除出"Sturm failed"清单）；+0x08 int nSing 镜像=表2 的"nSPCs"列、其 ≠0 也触发表2（与 +0x7c 同步写）。
- **块管理器指针（S 的字段，均 [RE]）**：S+0x00=K 团（k_clique 装配，sturm_factor/sturm_check/special/KSh 的 K 来源）、S+0x38=k_factor 的纯 K 因子（CheckFactorK 读）、S+0x40=sturm_factor 的 K−λ1M 因子（sturm_check 计数对象、尾部收缩）、S+0x48=ksh_factor 的 K+σM 因子（CleanUpKSh 收缩）、S+0x50=M 团（m_clique 装配）、S+0x68/S+0x70=子生成 K/M 团（PerformSpecialTask 与 KSh mode2 分支用）。ItemOffsets=S+0x1f0（0x68/item）。
- **Heavy 字段**：+0x18=两个 int 数组指针（`{arr0,arr1}`，下标=任务实例号 → 本实例的块 (行,列) 号，sturm_factor/ksh_factor 共用）；+0xe0=int* 奇异 dof 掩码（KShFactor 补 1e36 用；与 rec+0x10 数组的填充/同步关系 [未知]）。
- **常量 [ASM/RE]**：符号翻转掩码 0x180162820（XORPS 取负 −λ1）；CheckFactorK 判据 1e-9（反编译立即数）；CountInertia 1e-36/2.22e-10（P2.7 已核）；KSh 对角补丁 1e36；`blac_dgemm`  alpha/beta=1.0（0x3ff0000000000000）。
- **Light**：+0x2=SPC_SingularDofs 使能（σ 分支开关）、+0x28=DistLimit(3000)、+0x840=mode、+0x844=VERBOSE、+0x848=.ams FILE*（均 P2.7 已核，本批消费点见结论 9/10）。

## 4. 算法重建（伪代码）
```
# ============ sturm_factor（槽4，inst=块操作号，λ1=rec+0x18 固定） ============
if !(rec[+4] && !rec[+3]): return                  # 特殊项完全不分解
(i0,i1) = (Heavy+0x18 arr0[inst], arr1[inst]);  m = (i0==最后块)? n−bs·last : bs
Kblk = clone(diag? tri(m) 块 : m×bs 块 of S+0x00);  Mblk = 同位块 of S+0x50
daxpy(len, −λ1, Mblk→Kblk)                          # K −= λ1·M
if 对角块: for c<i0: loadauxiliar_rowaux(S+0x40 面板); rect_triupdate
           pme_selim(m, Kblk, diagWork, aux)        # 块内 LDLᵀ
           CopyClique(S+0x40 对角块 ← Kblk)
else:      loadauxiliar_rowaux; dgemm; pme_InvertDiagonals+tri_rectupdate
           CopyFactor(S+0x40 矩形块 ← Kblk)

# ============ sturm_check（槽5，NumHits=1；正常路径） ============
if rec[+4]==0 || rec[+3]: PerformSpecialTask; return
for each 对角块: buf[n+i..] = diagD(S+0x40 因子)          # D
                 buf[2n+i..] = diagK(S+0x00); buf[3n+i..] = diagM(S+0x50)
for i: buf[i] = K_i − λ1·M_i                              # 参考对角 Dref
CountInertia(n, Dref=buf, D=buf+n, Mdiag=buf+3n, &neg, &sing)
    neg +=  D≤−1e-36 ∧ |D/Dref|≥2.22e-10
    sing += |D|≤1e-36 ∧ (Dref≠0 ∨ M_i≠0)   ∨  |D/Dref|<2.22e-10
rec+0x78=neg; rec+0x7c=rec+0x8=sing
if sing≠0 && neg+sing≠0 && Light[+2]:
    SetupSingularDofs(item, sing, Dref, D)     # rec+0x10=pool0x1f int[] 奇异局部 dof
    rec+0x28 = FindGoodShiftValue(n, Kdiag=buf+2n, Mdiag=buf+3n)   # σ
elif neg+sing≠0:
    (negK, singK) = CheckFactorK(item, tid, Kdiag, Mdiag)  # 读 S+0x38 的 D_K，|D_K/K_i|≤1e-9→singK, D_K<0→negK
    if singK≠0 && Light+0x848: fprintf(f, "***Sturm Check: Supernode %d has %d singularity warning(s) during factorization of K.\n", item, singK)
Free(buf); SetUsedSize 收缩 S+0x40 各块（对角→tri，矩形→0）

# ---- PerformSpecialTask（rec+4==0 或 rec+3≠0）----
(Ksrc,Msrc) = rec[+4]==0 ? (S+0x68, S+0x70) : (S+0x00, S+0x50)
抄 diag(Ksrc)→buf[0..n), diag(Msrc)→buf[n..2n)
rec+0x78 = n;  rec+0x7c = rec+0x8 = 0
if Light+0x840==2 || rec[+3]: rec+0x28 = FindGoodShiftValue(n, buf, buf+n)

# ============ mode_check（槽6，每 item 1 次，等每子 stev） ============
s=0; for c in children(rec+0x60, rec+0x68): s += records[c]+0x8c
rec+0x98 = s;  CreateMCModeStrips(aux,item)        # → aux+0x68
if rec byte0: rec+0x9c = Σchildren+0x90; CreateSDCModeStrips   # → aux+0x90
if rec byte1: rec+0xa0 = Σchildren+0x94; CreateVDCModeStrips   # → aux+0xb8

# ============ σ 的消费：ksh_factor（槽7） ============
σ = rec+0x28;  if σ==0: return                     # 纯 K 因子 S+0x38 直接被 sygst/trsm 用
for each 块(inst): Kblk=clone(S+0x00); daxpy(+σ, S+0x50→Kblk)   # K + σ·M
    对角块: if mode==2&&rec[+4]==0 用 (S+0x68,S+0x70)
            for d in block: if Heavy+0xe0[dof]≠0: Kblk[d,d] += 1e36
    同款消去 helper；CopyClique/CopyFactor → S+0x48
# .ams 表2（ExitDebugPrintout，ABA_DYN_DIAGNOSTICS 时）：
if ∃item: ((rec+0x80≠rec+0x78 ∧ rec+6==0) ∨ rec+0x8≠0):
    print "***WARNING: Sturm sequence check failed on the following supernodes." + 行(…,cutoffD=rec+6,…)
```
注：缓冲四段布局 [0,n)=Dref、[n,2n)=D、[2n,3n)=Kdiag、[3n,4n)=Mdiag（sturm_perfs.c 索引推导；CountInertia 形参序=param_2=Dref(被除数参照)、param_3=D(被检值)、param_4=Mdiag(零校验)；FindGoodShiftValue(n, buf+2n, buf+3n)=Σ(K_i/M_i)/N）。

## 5. 与现有文档/实现的差异
1. **确认（旧文档 §2.9/表）**："Sturm 检查（SturmFactorTask/SturmCheckTask）↔ times sturm_factor/sturm_check" 属实；但"Sturm 序列检查保证不漏根"应精确为：**每个参与求解的超节点上，用 LDLᵀ(K−λ1·rec+0x18 移位) 的显著负枢轴数（D≤−1e-36 且 |D/Dref|≥2.22e-10）对 K−λ1M 做惯性计数，与该超节点实际保留模态数（rec+0x80）在 .ams 调试表中对照；λ1 恒取 rec+0x18，与实际求解 cutoff（λ1 或 λ2=(0.6·cutoff1)²）只有在前者时严格可比**——λ2 情形靠 rec+6(cutoffD) 从"失败清单"豁免。它只产 .ams 诊断，不报错、不重算。
2. **修正（任务给定事实/P2.7 结论 22 表述）**：CheckFactorK **不"重分解纯 K"**——只读 k_factor 已产出的 S+0x38 因子对角重新计数，结果不写记录、只控制一条 .ams 警告的打印。
3. **补充（P2.7/P2.8）**：两 Sturm 任务+mode_check 的真实实例化点=Fine 的 `SMAEqsPmeTaskManager::ctor` 槽 4/5/6（就地 vftable 改写），命名 ctor 为死代码——解掉 P2.8 [未知]④与 P2.7 "ctor 静态调用者为空"之谜；Wide 任务集无 Sturm 任务，K−λ1M 由 KMShCliqueTask::pme_DoubleSelim 产出（P2_5a），nNeg 由其累加。
4. **补充**：PerformSpecialTask 揭示 rec+4==0/rec+3 项的 nNeg 语义=「保留全部 n 个」，与 ExtraTask/SubGenRetained mode1 写 Φ=I、nkeep=n（P2.7 §1.13）配套，使 .ams 表保持 nModes==nNeg 自洽。
5. **对照 aams/src/ams**：无任何 Sturm 惯性计数/一致性校验实现（pams_driver.cpp 仅有"频段上界=fmax"注释）；`distillRitz` 路径若要复刻，按 §4 伪代码（CountInertia 阈值 1e-36/2.22e-10、σ=Σ(K_ii/M_ii)/N 启发式、K+σ·M 重分解+1e36 补丁）即可；mode_check 对应物=记录 Σ孩子保留数供上层 NumHits/装配计划使用。

## 6. 未解决问题与下一步建议查询
1. [未知] rec+3 / rec+4 的写入者与精确语义（P2.7 仅由使用点反推"参与门控/截断写 0"）：建议反编译 `pme_AmsDataHeavy` ctor 与 `ApplyClassicCutoffs` 调用链中对 rec+3/+4 的写点。
2. [未知] `Heavy+0xe0` 奇异 dof 掩码由谁填充、与 `SetupSingularDofs` 写的 rec+0x10 数组如何同步：建议 `xrefs` 0x7c110 调用者上下文 + 搜 "SingularDof" 相关 setter（或反编译 SetupSingularDofs 的调用者管理层）。
3. [未知] `pme_selim`（sturm_factor/ksh_factor 单矩阵消去）与 `pme_DoubleSelim`(0x18015a830, P2_5a) 的逐点公式 diff：建议 procedure_pseudo_code pme_selim（地址由 xrefs 从 0x7c3b0 调用点取）。
4. [未知] mode_check 的 CModeStrips 消费端细节（FormChildModeStrips 0x4f??? 内部、aux+0x68 strips 的读取者 m_bwdupdonly）：建议反编译 `FormChildModeStrips` 与 `SMAEqsPmeMBwdUpdOnlyTask::PerformTask`。
5. [未知] ".times mode_check 6 个实例"对应的探针模型超节点数（本批仅确认"每 item 1 次"）；如需逐模型核对，比较各 `bench_abaqus/*.times` 的 mode_check 总秒数/超节点数比例。
