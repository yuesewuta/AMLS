# P2.7 子结构局部特征值问题全链数学还原（substr_sygst→sytrd→stev→ormtr→trsm→extra→clean + EVTask/EvpTask）
证据目录：`docs/abaqus_ams/逆向证据/v2/P2_7_substr_evp/`（q1–q6.json 为查询脚本，反编译/汇编/字节为同名 .c/.asm/.json）。
地址 = 0x180000000 + RVA；`rec` = SMAEqsPmeItemStructure（步长 0xa8，基址 `*(Heavy+0x20)`）；`S` = `*(Heavy+8)` = SMAEqsPmeSmpBlockData；`Light` = `*(task+0x30)`，`Heavy` = `*(task+0x38)`，`Aux` = `*(task+0x40)[item]`。

## 1. 结论（逐条带证据级别）

**Q1 组织**
1. [RE] 任务基类字段（EVTask ctor 0x2f4b0，evt_trunk.c）：`+0x8`=int、`+0x10`=int、`+0x14=+0x18=-1`、`+0x30`=pme_AmsDataLight\*、`+0x38`=pme_AmsDataHeavy\*、`+0x40`=SMAEqsPmeSMPAuxData\*\*（每 item 一个）。ctor 不构造 Light/Heavy，只存指针；Light 由 `pme_AmsDataLight::pme_AmsDataLight`(0x9afb0) 用 pme_SolverParameters 构造（light_ctor.c）。
2. [RE] Light 关键字段（ctor + 访问器 acc_enh_red.c）：`+0x4`=块大小（ABA_PAMS_BLOCK_SIZE，默认 0x90=144）；`+0x1`=SP+2 字节（`EnhancedReduction()`，同时是 PerformTask 选 ZeroShift 的开关）；`+0x2`=(SP+0x60 shift==0) 标志（门控 SPC_SingularDofs）；`+0x28`=DistLimit=`SP+0xa0`（FindSubstrCutoffValue 的工作量阈值，.ams 的 "subtree target size 3000"）；`+0x2c`=ABA_PAMS_ROOT_FACTOR_M 标志（FlattenL/FlattenM 的 K/M 角色互换条件之一）；`+0x830`=−(SP+0x78)；`+0x838`=ROOT_SHIFT=`SP+0x90`（`EnhancedRootShift()`，ABA_PAMS_ROOT_SHIFT 可覆盖）；`+0x840`=mode=`SP+0xa8`；`+0x844`=ABA_PAMS_VERBOSE；`+0x848`=ABA_DYN_DIAGNOSTICS 打开的 `<job>.ams` FILE\*。
3. [RE] `EVTask::PerformTask`(0x800a0) 分发：`mode=Light+0x840`；mode==0：Light+1≠0→PerformZeroShiftNormalTask，否则内联 PerformNormalTask（PerformNormalTask 0x7f640 为同体独立副本，无调用者）；mode≠0：rec+4≠0→PerformSubGenNormalTask，否则 PerformSubGenRetainedTask。
4. [RE] 普通路径求解门控（PerformTask/PerformNormalTask）：`rec+4!=0 && (rec+0x7c>0 || rec+0x78>0 || rec+3!=0)` 才调 FlattenL+FlattenM→SolveEigenProblem(item,tid,cut,0.0,L,M,&nkeep,false)；随后无条件 UpdateTreeData + CreateM/SD/VDModeStrips + AllocatePhiBuffers/RedBuffers + FormPhiBuffers。
5. [RE] Wide 任务管理器（Heavy+0x40≠0）用单体 SubstrEVTask（P2_0a §4.5 "substr_ev"）；Fine 管理器用七个分 stage 任务（P2_0a 表 a）。EVTask 的 PerformNormalTask/PerformEnhancedTask/PerformTask 均**无代码调用者**（callers_evt_pt.json/callers_enh.json 为空，虚表/函数表派生）；PerformEnhancedTask 地址出现在数据表 0x18018a778/0x18018a788/0x18019d664/0x1801de2fc（32 位 RVA 表 + CFG 表，tbl_bytes1/2.json）。
6. [RE] EvpTask（0x81960–0x82b70，仅 7 个独立函数，其余与 EVTask/Extra/Clean ICF 折叠）：PerformTask(0x82810) 按 `rec+4==0`→PerformRetainedTask(mode=Light+0x840) 否则 PerformNormalTask。PerformNormalTask(0x81ff0) 与 EVTask 版差异：门控只有 `rec+0x78+rec+0x7c!=0`；A=FlattenFactor(σ==0?S+0x38:S+0x48)，B=FlattenMatrix(S+0x50)；nsingular>0 时 SPC_SingularDofs 后调 7 参 SolveEigenProblem（无 bool 模式参，恒取 λ=|1/θ−shift| 分支）；σ≠0 时调 CleanUpFactorEvp。PerformRetainedTask(0x82240)：mode==1→AllocEV(n)+EV 清零+Φ=单位阵(+0xb0)+nkeep=n；mode==2→完整求解（A=+0x48 因子、B=+0x70 子生成 M 团、shift=rec+0x28）+Φlast=单位阵(+0xb8)+Last strips。EvpTask 由哪个管理器实例化 [未知]。
7. [RE] Q1 结论：`task+0x30` = **pme_AmsDataLight**（+0x4 块大小、+0x28 DistLimit、+0x838 ROOT_SHIFT），不是独立参数类；由 pme_AmsDataLight ctor 0x9afb0 从 SolverParameters 构造（不在任务 ctor 0x2f4b0 内）。

**Q2 七个子任务（Fine 管线）**
8. [RE] **sygst**(SygstTask::PerformTask 0x854f0)：跳过条件 `rec+0x78+rec+0x7c==0 || (rec+4==0 && mode∈{1,2})`。因子来源 BM = `rec+0x28(σ)==0 ? S+0x38(k_factor 的 K) : S+0x48(k_sh_factor 的 K+σ·M)`；M 来源 BM = S+0x50（decompile 中 S+0x70 子生成分支被布尔折叠，实际是否可达 [未知]）。按列块条带（条带范围数组 `*(Heavy+0x18)`[0/1] 按 tid 索引）把因子列块经 TMapR2R/TMapT2R 展平成稠密工作缓冲，对后续块做 `dsyr2k('L','N',α=−1,β=1)`/`dgemm('N'/'T',α=−1,β=1)`/`dsymm('R','L',α=−0.5/−1…)`/`dtrsm('R','L','T','N',…)` 更新，最后对对角块调 `blac_dsygst(ITYPE=1,UPLO='L',m,StdA块,m,工作缓冲(=chol因子块),m)`。即 **dsygst 的 A 槽=约化质量阵 StdA（ΨᵀMΨ），B 槽=chol(K+σ·M) 的下三角因子**；σ==0 时 B 来自 **k_factor 的 K**，σ≠0 时来自 **k_sh_factor 的 K+σ·M**。对角块先 SPC_TrivialEqns（A_ii==0 且 B_ii==0→B_ii=1e36、A_ii=1.0）、Light+2 时再 SPC_SingularDofs（奇异物局部 dof 处 B 对角=1e36）。
9. [RE] **sytrd**(SytrdTask::PerformTask 0x86eb0)：门控 `rec+0x78+rec+0x7c!=0 && !(rec+4==0&&mode==1)`。FlattenStdAMatrix 用 `dlacpy('A',…)` 把打包块（BM S+0x08）展平成稠密 n×n（写入 S+0x18 每 item 稠密块），`blac_dsytrd('L',n,A,n, d,e,tau, work,lwork=max(20,bs)·n)`，d/e/tau 写 S+0x20（每 item 3n）；尾部对 S+0x10 各打包块 SetUsedSize。dormtr 所需 Householder 向量保留在 +0x18 稠密块下三角。
10. [RE] **stev**(StevTask::PerformTask 0x84a70)：`rec+0x78+rec+0x7c==0`→UpdateTreeData(item,0) 返回；`rec+4==0&&mode==1`→AllocEV(item,n)+EV 清零+UpdateTreeData(item,n)。否则从 S+0x20 读 d（+0）与 e（+n），σ=rec+0x28、cut=FindSubstrCutoffValue（StevTask 版还会在取 rec+0x20 分支时置 rec+6=1，sytrd_stev_procs.c），`lo=(cut==0)?1e-36:1/(cut+σ)`、`hi=1e36`，`blac_dstevr(JOBZ='V',RANGE='A',n,d,e,lo,hi,IL=1,IU=n,abstol=2·dlamch('S'),…)`（omn_disable/enableFPE 包裹；RANGE='A' 下 VL/VU 不被 LAPACK 使用，**保留 θ∈[lo,hi] 是解后手工过滤**）。keep=过滤数；Heavy+0xb0+=keep；UpdateTreeData(item,keep)；AllocEV(item,keep)；`EV[i]=|1/θ−σ|`，列向量×`sqrt(1/θ)`；SelectiveSortEigenSolution 升序排（dswap 换列）；Z 分块 `dlacpy('A')` 写入 S+0x28。
11. [RE] **ormtr**(OrmtrTask::PerformTask 0x83c70)：门控 `rec+0x80!=0 && !(rec+4==0&&mode==1)`；按列条带（param_2）从 S+0x28 收集 Z 列片，`blac_dormtr(SIDE='L',UPLO='L',TRANS='N',n,ncols,V=S+0x18,ldv=n,tau=S+0x20+2n,C,ldc=n,…)`（asm_sep.asm 同参确认），结果写 S+0x30。
12. [RE] **trsm**(TrsmTask::PerformTask 0x87510)：门控同 ormtr；FlattenFactor(σ==0?S+0x38:S+0x48) 重建 **L·diag(√|D|)**（把逐点 LDLᵀ 的 D 开平方乘回 L，负 D 取 |D|）；rec+8≠0 且 Light+2 时对奇异局部 dof 把 L 对角置 1e36；从 S+0x30 收集 Z，`blac_dtrsm('L','L','T','N',n,ncols,1.0,L,n,Z,n)` → **Z←L⁻ᵀZ**（回代 φ=L⁻ᵀx），写 **S+0xb0(phi)**。
13. [RE] **extra**(ExtraTask::PerformTask 0x83410)：对 rec+4==0 的 item 写单位阵 Φ（mode==1→S+0xb0，块基址=ItemOffsets[item] 第 3 个 int(+0x18)；mode==2→S+0xb8，基址 0），然后做与 EVTask 尾部完全相同的 strips/Allocate\*/FormPhiBuffers；mode==2 追加 MLast/SDLast/VDLast strips + AllocatePhiLastBuffers/RedLastBuffers + FormPhiLastBuffers。
14. [RE] **clean**(CleanTask::PerformTask 0x7cd10)：σ=rec+0x28≠0→对 S+0x48 各块 SetUsedSize 收缩回打包三角形（释放 K+σM 因子）；rec+8≠0→Free(rec+0x10)（pool 0x1f）；`(rec+0x78+rec+0x7c!=0) && !(rec+4==0&&mode∈{1,2})`→SetUsedSize(S+0x18,n²)、SetUsedSize(S+0x20,3n)（释放稠密 StdA 与 StdT）。CleanUpFactorEvp(0x7cb10=EVTask::CleanUpKSh=EvpTask::CleanUpFactorEvp)=收缩 S+0x48；CleanUpStdQT(0x7cc90)=收缩 S+0x18/S+0x20。
15. [RE] **EVTask::SolveEigenProblem**(0x80760，A1 已核，本批 asm_sep.asm 复核)：`dsygst(ITYPE=1,'L',n,B槽=FlattenM结果,lda,B槽2=FlattenL结果,ldb)`——注意 **A 实参=质量阵 M（FlattenM），B 实参=chol(K+σM)（FlattenL/FlattenKSh+dpotrf）**，与 staged 路径一致；`dsytrd('L')`→`dstevr('V','A',n,…,abstol=2·dlamch('S'))`→手工过滤→`dormtr('L','L','N')`→`dtrsm('L','L','T','N')`（Z←L⁻ᵀZ）→Z 写 +0xb0。bool=false 恒取 λ=|1/θ−shift|；true 分支取 λ=θ/(θ·shift+1)、向量×sqrt(θ)（P2_5a/EvpTask 无此分支）。

**Q3 结果存放**
16. [RE] 特征值 λ：`AllocEV`(0x6faa0) 从 S+0x238 的 CAMPool 分配，指针存 **S+0x208[item]**。Φ（√(1/θ) 缩放+L⁻ᵀ 回代后）：**S+0xb0(phi)**（Φ-last **S+0xb8**），块基址 = ItemOffsets(S+0x1f0)[item] 的 +0x10 起 16 字节；保留个数 nkeep 经 UpdateTreeData(0x81310) 写 **rec+0x80**（自身）、**rec+0x8c**（Σ子+0x8c+nkeep，子树累计）、rec+0x84/+0x90（rec byte0 时，SD）、rec+0x88/+0x94（rec byte1 时，VD）；Heavy+0xb0 累计全局已求模态数。
17. [RE] m_fwdred 取用路径有两条：(a) MFwdRed 直接读 phi(+0xb0)（P2_6a 已证）；(b) EVTask/ExtraTask 尾部 FormPhiBuffers(0x7e190)/FormPhiLastBuffers(0x7ea90) 按孩子分段记录（Aux+0xe8[child] 数组，4-int 记录 {宽?,行数,块指针(+8)}）从 +0xb0/+0xb8 把各孩子 Φ 行段拷入池缓冲，挂到 **Aux+0xf8/0x100/0x108**（M/SD/VD strips）与 **Aux+0x110/0x118/0x120**（Last strips；容器由 CreateMModeStrips 等创建，+0x18=指针数组、+0x20=pool）。

**Q4 .ams 逐行表**
18. [ASM] 表头字符串 0x180164300 唯一 xref=**SMAEqsPmeDbgPrintItemStruct**(0x21910)，唯一调用者=**pme_AmsDataHeavy::ExitDebugPrintout**(0x9ab50)：门控 `Light+0x848!=0(ABA_DYN_DIAGNOSTICS) && Light+0x844>0(ABA_PAMS_VERBOSE)` 打第一张表；随后无条件打 SMAEqsPmeDbgPrintItemStruct2；ABA_PAMS_PRINT_\{MRED,KRED,SDRED,VDRED,RHSRED,PSI\} 触发各矩阵转储（exitdbg_c.c）。
19. [ASM] 列→字段（dbgprint_asm.asm，行基址=records+8+i·0xa8）：sID=i；IntSize=rec+0x34；ExtSize=rec+0x38；Level=rec+0x5c；FillIn=**常量 1.0**（0x180162800 字节 `f03f`，占位列，恒 1.00）；nModes=**rec+0x80**；nNeg=**rec+0x78**；nSing=**rec+0x7c**；nSPCs=**rec+0x08**；acoustic=字节 rec+0x30；当 rec+0x80≠rec+0x78 追加打印 " Possible Sturm sequence problem!"。
20. [RE] nModes(rec+0x80)=EV 解实际保留模态数（UpdateTreeData）；nNeg(rec+0x78)=**SturmCheckTask**(0x7c0e0/0x7b7c0) CountInertia(0x7b0f0) 统计的 K−λ1·M LDLᵀ（sturm_factor 产物 S+0x40）显著负枢轴数=子树低于截断 λ1 的特征值数（同一量用"惯性计数"与"实际求解"两条独立路径计算，相等即一致性校验，不等则打印 Sturm 警告）——这解释样例中每行 nModes==nNeg。SturmCheck 同函数还写 rec+0x7c=奇异数并复制到 rec+0x8。ModeCheckTask(0x42bf0) 写 rec+0x98/0x9c/0xa0=Σ孩子 +0x8c/+0x90/+0x94（FindSubstrCutoffValue 用的是现场重算的同款 Σ，不读 +0x98）。

**Q5 奇异性与移位修复**
21. [RE] `FindGoodShiftValue`(EVTask 0x7cf90；SturmCheckTask 0x7b3c0 另一份)：dmax=max|K_ii|；tol=1e-9·dmax（[ASM] 0x18016a390=0x3E112E0BE826D695=1e-9）；若所有 i 满足 K_ii≤tol 且 M_ii≤0 → 返回 0；否则返回 **Σ(K_ii/M_ii)/N**，只统计 K_ii>tol 且 M_ii>0 且比值>0.1（[ASM] 0x18016ac08=0.1）的项。
22. [RE] 写 σ 的地方是 **SturmCheckTask::PerformTask/PerformNormalTask**：CountInertia 后 `rec+0x78=neg, rec+0x7c=sing, rec+0x8=sing`；若 sing≠0 且 neg+sing≠0 且 Light+2（SP+0x60==0）：SetupSingularDofs → `rec+0x28 = FindGoodShiftValue(n, Kdiag−λ1·Mdiag?, Mdiag)`（[RE] 实参为对角数组；精确哪两数组 [INF]：param_2=K 侧、param_3=M 侧，见 sturm_perfs.c daxpy −λ1·M）。若没有奇异物但 neg+sing≠0：CheckFactorK(0x7abb0) 重分解纯 K 再计数并打 "***Sturm Check: Supernode %d has %d singularity warning(s) during factorization of K."。
23. [RE] `CountInertia` 阈值：负枢轴 = D≤−1e-36 且 |D/Dref|≥2.22e-10；奇异 = (|D|≤1e-36 且 Dref≠0) 或 |D/Dref|<2.22e-10（1e-36/2.22e-10 与 P2_5a KMSh CheckSingularity 同体系）。`SetupSingularDofs`(0x7c110)：rec+0x8=nsing，rec+0x10=pool 0x1f int 数组（奇异局部 dof 号），调试打 "Item %d: numSingularDofs/singDof=…"。
24. [RE] 失败处理：无 LAPACK info 重试。ZeroShift/SubGen/Enhanced 路径 `blac_dpotrf` 返回 info≠0 → `pme_AmsReductionExceptions::AddNegativePivotError(rec+0x54+info, tid)`（rec+0x54=item 全局 dof 基址）；dsygst/dsytrd/dstevr 的 info 未检查；dstevr 包裹 omn_disable/enableFPE。ZeroShift 路径"重试"= FindGoodShiftValue 选 σ + `daxpy(A:=K+σ·M)` + 对角 1e36 补丁后再 dpotrf（evt_trunk.c）。

**Q6 增强路径**
25. [RE] PerformEnhancedTask(0x7f380) 与普通差异：解门控额外含 rec+5（孤儿父）；shift = (nsingular>0 || rec+5) ? ROOT_SHIFT(Light+0x838) : 0；nsingular>0 时 A=FlattenKSh(+0x48)+对角 0→1e36 补丁+`blac_dpotrf`（不再用 FindGoodShiftValue/重定移位），否则 A=FlattenL(+0x38)；orphan 时跳过 CleanUpFactorEvp。其余（M 扁平化、SolveEigenProblem、UpdateTreeData、strips、FormPhiBuffers）与普通路径相同。无代码调用者（结论 5）。
26. [RE] ApplyEnhancedCutoffs 逻辑内联于 Heavy ctor、由 ABA_PAMS_ENHANCED_REDUCTION 门控（A1 已证）；Light+1（=SP+2 字节）既是 `EnhancedReduction()` 又是 ZeroShiftNormalTask 的选择开关（acc_enh_red.c + evt_trunk.c）——即增强归约模式走"零移位+自动找 σ"路径 [INF]。

## 2. 涉及函数清单

| 名称 | Ghidra | RVA | 作用 | 证据 |
|---|---|---|---|---|
| SMAEqsPmeSubstrEVTask::ctor | 0x18002f4b0 | 0x2f4b0 | 存 Light/Heavy/Aux 指针 | evt_trunk.c |
| 〃 PerformTask / PerformNormalTask | 0x1800800a0 / 0x18007f640 | 0x800a0/0x7f640 | mode 分发+普通路径（内联/独立副本） | evt_trunk.c, callers_evt_pt.json |
| 〃 PerformZeroShiftNormalTask | 0x180080310 | 0x80310 | K+σ·M(dpotrf)+奇异物 1e36 | evt_trunk.c |
| 〃 PerformEnhancedTask | 0x18007f380 | 0x7f380 | 增强路径（无代码调用者） | evt_trunk.c, callers_enh.json, xref_enh.json |
| 〃 PerformSubGenNormalTask / RetainedTask | 0x18007f820 / 0x18007fb20 | 0x7f820/0x7fb20 | 子生成求解 / 保留（单位阵 Φ） | evt_trunk.c |
| 〃 SolveEigenProblem | 0x18080760→0x180080760 | 0x80760 | dsygst→sytrd→dstevr→dormtr→dtrsm 单体 | solve_eigen_problem_c.c(A1), asm_sep.asm |
| 〃 FlattenKSh / FlattenL / FlattenM / FlattenMLast | 0x18007d610/0x7d8a0/0x7dc70/0x7df20 | — | 打包块→稠密（L·√D 重建） | evt_flatten.c |
| 〃 FormPhiBuffers / FormPhiLastBuffers | 0x18007e190/0x7ea90 | — | 孩子 Φ→strips(Aux+0xf8…) | evt_helpers.c |
| 〃 FindGoodShiftValue / UpdateTreeData / SortEigenSolution | 0x18007cf90/0x81310/0x81100 | — | σ 启发式 / 模态计数树更新 / 升序选排 | evt_helpers.c, asm_fgs.asm |
| SMAEqsPmeSubstrEvpTask::PerformTask/Normal/Retained | 0x180082810/0x81ff0/0x82240 | — | rec+4 分发；σ 直接取 rec+0x28 | evp_all.c |
| 〃 SolveEigenProblem(7参) / SPC_SingularDofs | 0x18082b70→0x180082b70 / 0x82860 | — | 同 EVTask 无 bool；平凡方程+奇异物补丁 | evp_all.c |
| 〃 FlattenFactor / FlattenMatrix | 0x180081960/0x81d10 | — | 任意 BM 的 L·√D / 矩阵展平 | evp_all.c, evt_flatten.c |
| SMAEqsPmeSubstrSygstTask::PerformTask(+SPC\*/Map) | 0x1800854f0/0x86240/0x86360 | — | 分块 dsygst（A=StdA,B=chol(K+σM)） | sygst_procs.c |
| SMAEqsPmeSubstrSytrdTask::PerformTask/FlattenStdAMatrix | 0x180086eb0/0x86a10 | — | dsytrd('L')→S+0x20(d,e,tau) | sytrd_stev_procs.c |
| SMAEqsPmeSubstrStevTask::PerformTask/FindSubstrCutoffValue | 0x180084a70/0x840b0 | — | dstevr+|1/θ−σ|+排序→S+0x28 | sytrd_stev_procs.c |
| SMAEqsPmeSubstrOrmtrTask::PerformTask | 0x180083c70 | 0x83c70 | dormtr('L','L','N') Z←QZ | ormtr_trsm_extra_clean.c |
| SMAEqsPmeSubstrTrsmTask::PerformTask/SPC_SingularDofs | 0x180087510/0x87a50 | — | dtrsm Z←L⁻ᵀZ→+0xb0 | ormtr_trsm_extra_clean.c |
| SMAEqsPmeSubstrExtraTask::PerformTask | 0x180083410 | 0x83410 | rec+4==0 单位阵 Φ + strips | ormtr_trsm_extra_clean.c |
| SMAEqsPmeSubstrCleanTask::PerformTask/CleanUpFactorEvp/CleanUpStdQT | 0x18007cd10/0x7cb10/0x7cc90 | — | 释放 +0x48/+0x18/+0x20/奇异 dof 数组 | ormtr_trsm_extra_clean.c |
| SMAEqsPmeSturmCheckTask::PerformTask/PerformNormalTask/CountInertia/SetupSingularDofs/CheckFactorK/FindGoodShiftValue | 0x18007c0e0/0x7b7c0/0x7b0f0/0x7c110/0x7abb0/0x7b3c0 | — | 写 rec+0x78/0x7c/0x8/0x28（σ） | sturm_perfs.c |
| SMAEqsPmeModeCheckTask::PerformTask | 0x180042bf0 | 0x42bf0 | 写 rec+0x98/0x9c/0xa0=Σ孩子 | modecheck_countinertia.c |
| SMAEqsPmeSmpBlockData::AllocEV | 0x18006faa0 | 0x6faa0 | EV 数组分配（+0x208, pool+0x238） | evt_helpers.c |
| pme_AmsDataLight::ctor/DistLimit/EnhancedReduction/EnhancedRootShift | 0x18009afb0/0x7cf80/0x34b20/0x34b30 | — | Light 字段来源 | light_ctor.c, acc_enh_red.c |
| pme_AmsDataHeavy::ExitDebugPrintout / SMAEqsPmeDbgPrintItemStruct | 0x18009ab50 / 0x180021910 | — | .ams 逐行表打印 | exitdbg_c.c, dbgprint_c.c, dbgprint_asm.asm |
| 共享 helper（ICF 折叠）MapR2R/MapT2R/TMapR2R/TMapT2R | 0x32df0/0x32e80/0x44550/0x447b0 | — | 打包三角形↔稠密搬运 | evp_all.c |

## 3. 数据结构与字段偏移
- **task（SMAEqsPmeBaseTask 派生）**：+0x30=Light\*、+0x38=Heavy\*、+0x40=Aux\*\*（见结论 1）。
- **pme_AmsDataLight**：见结论 2（+0x1/+0x2/+0x4/+0x28/+0x2c/+0x830/+0x838/+0x840/+0x844/+0x848；+0xc=item 数、+0x10=SP+0x70、+0x14=bs·4、+0x18=bs<<7、+0x1c=SP+0x54−SP+0x4c、+0x20=SP+0x54、+0x24=SP+0x58、+0x30=作业名、+0x430=输出目录）。
- **rec（0xa8）新增确认**：+0x00/+0x01 byte（有 SD/有 VD）；+0x03 byte（截断写 0）；+0x04 byte（参与求解门控）；+0x05 byte（孤儿父）；+0x06 byte（StevTask 取大截断时置 1）；+0x08 int nSing（=+0x7c 镜像）；+0x10 int\* 奇异局部 dof（pool 0x1f）；+0x18/+0x20 double 两个截断 λ；+0x28 double σ（SturmCheck 写）；+0x30 byte acoustic；+0x34 int n(IntSize)；+0x38 int ExtSize；+0x54 int 全局 dof 基址；+0x5c int level；+0x60/+0x68 孩子数/id；+0x70（未见写入者，表外列）[未知]；+0x78 int nNeg（Sturm inertia；KMSh DoubleSelim 亦累加）；+0x7c int nSing；+0x80/+0x84/+0x88 nModes/nSD/nVD（UpdateTreeData）；+0x8c/+0x90/+0x94 子树累计；+0x98/+0x9c/+0xa0 Σ孩子（ModeCheck）；+0xa4 同步。
- **S（SmpBlockData）**：+0x08/+0x10 打包约化阵（sygst 写、sytrd 读/收缩；两者输入输出角色未定 [未知]）；+0x18 稠密 StdA/H（sytrd 就地、ormtr 读 V）；+0x20 StdT（3n: d,e,tau）；+0x28 StdQ（stev 的 Z）；+0x30 dormtr 后 Z；+0x38 k_factor K 因子；+0x40 K−λ1M 因子（sturm_factor）；+0x48 k_sh_factor K+σM 因子（ZeroShift/SubGen 存 K / K+ROOT_SHIFT·M）；+0x50 M 阵；+0x68/+0x70 子生成 K/M 团；+0xb0 phi；+0xb8 phi-last；+0x1f0 ItemOffsets(0x68/item，+0x10 起 16B 块基址)；+0x208 EV 指针数组；+0x238 EV pool。
- **Aux**：+0xe8 孩子 phi 分段记录表；+0xf8/+0x100/+0x108 M/SD/VD strips；+0x110/+0x118/+0x120 Last strips（+0x18 指针数组、+0x20 pool）。
- **常量**[ASM]：1e-9=0x18016a390；0.1=0x18016ac08；2.0=0x18016ac20；FillIn 常量 1.0=0x180162800；0x476812f9cf7920e3≈1e36（EvpTask SPC，evp_all.c）；1e-36/1e36/0.5(0xbfe…) 为反编译立即数。

## 4. 算法重建（伪代码，单体 EVTask 路径）

```
# ===== PerformTask(item,stripe,tid)  mode=Light+0x840 =====
if mode==0:
    if Light[+1]:  return PerformZeroShiftNormalTask(...)          # 增强归约开关
    cut = FindSubstrCutoffValue(item)                              # Σchild+0x8c < Light+0x28 ? rec+0x18 : rec+0x20
    if rec[+4] && (rec+0x7c>0 || rec+0x78>0 || rec[+3]):
        A = FlattenL(item,tid)        # S+0x38 k_factor 的 K → L·diag(√|D|)（孤儿&&Light+0x2c==1 时读 S+0x50）
        B = FlattenM(item,tid)        # S+0x50 M（孤儿&&Light+0x2c==1 时读 S+0x38）
        SolveEigenProblem(item,tid,cut,0.0,A,B,&nkeep,false)
UpdateTreeData(item,nkeep); strips(); AllocatePhi/Red(); FormPhiBuffers()
# mode!=0: rec[+4]? SubGenNormal(=ZeroShift 但 shift=ROOT_SHIFT、无 FindGoodShiftValue)
#          : SubGenRetained(mode==1: Φ=I, EV=0, nkeep=n; mode==2: A=FlattenL(S+0x38=K+ROOT_SHIFT·M),
#                           B=FlattenMLast(S+0x70), shift=ROOT_SHIFT, Φlast=I)

# ===== SolveEigenProblem(item,tid,cut,shift,A=chol(K+σM),B=M,&nkeep,bool) =====
n = rec+0x34
blac_dsygst(ITYPE=1,'L',n, B, n, A, n)          # B ← L_A⁻¹·M·L_A⁻ᵀ；A 被 B 槽内容覆盖
blac_dsytrd('L',n,B,n, d,e,tau,work,lwork=max(20,bs)n)
lo = (cut==0)?1e-36 : 1/(cut+shift);  hi=1e36;  if(bool) lo=1e-36
abstol = 2*dlamch('S')   # omn_disableFPE …
blac_dstevr('V','A',n,d,e,lo,hi,1,n,abstol, m,W,Z,ldz,isuppz,…)   # RANGE='A'：VL/VU 不生效，全部返回
nkeep = #{θ∈[lo,hi]};  AllocEV(item,nkeep); EV=S+0x208[item]
for θ_i in θ: if lo≤θ≤hi: EV[k]=|1/θ−shift| (bool: θ/(θ·shift+1))
               Zcol_k = sqrt(1/θ)·Zcol_i  (bool: sqrt(θ))
SelectiveSortEigenSolution(nkeep,EV,Z,n)        # 升序，dswap 换列
blac_dormtr('L','L','N',n,nkeep,B,n,tau, Z,n,…)
blac_dtrsm ('L','L', 'T','N',n,nkeep,1.0, A,n, Z,n)   # Z ← A⁻ᵀ·Z
write Z blocks → S+0xb0 at ItemOffsets[item](+0x10);  Heavy+0xb0 += nkeep

# ===== ZeroShift 变体（Light+1≠0）=====
M = FlattenM(item); A = FlattenKSh(item)        # S+0x48（ZeroShift 模式存未分解 K）
σ = FindGoodShiftValue(n, A_diag, M_diag)       # Σ(K_ii/M_ii)/N, 条件 K_ii>1e-9·dmax ∧ M_ii>0 ∧ ratio>0.1
daxpy(n·n, σ, M, 1, A, 1)                       # A := K + σ·M
A_ii=1e36 where A_ii==0∧M_ii==0; A[dof,dof]=1e36 ∀dof∈rec+0x10（之后 Free 该数组）
dpotrf('L',n,A,n,info); info≠0→AddNegativePivotError(rec+0x54+info,tid)
SolveEigenProblem(item,tid,cut,σ,A,M,&nkeep,false)

# ===== Fine 管线（每 item，串接依赖见 P2_0a）=====
sygst:  StdA_blk ← dsyr2k/dgemm/dsymm/dtrsm 更新; dsygst(1,'L',m,StdA_blk,m,chol_blk,m)
        SPC_TrivialEqns: A_ii==0∧B_ii==0→B_ii=1e36,A_ii=1; (Light+2) SPC_SingularDofs: B_ii=1e36@奇异dof
sytrd:  dense(+0x18) ← dlacpy(打包+0x08); dsytrd('L',n,dense,n, d,e,tau→+0x20); shrink +0x10
stev :  dstevr('V','A',n, d,e,+0x20; lo,hi; abstol=2·dlamch('S')) → keep/EV=|1/θ−σ|/Z×√(1/θ)/排序 → +0x28
ormtr:  dormtr('L','L','N',…,V=+0x18,tau=+0x20+2n, Z(+0x28)→+0x30)
trsm :  L=FlattenFactor(σ==0?+0x38:+0x48); 奇异dof→L_ii=1e36; dtrsm('L','L','T','N') Z←L⁻ᵀZ → +0xb0
extra:  rec+4==0: Φ=I(+0xb0/+0xb8); strips+FormPhi(Last)
clean:  shrink +0x48(σ≠0); Free 奇异dof数组; shrink +0x18/+0x20
```

## 5. 与现有文档/实现的差异
1. **确认/补充（A1）**：`FindSubstrCutoffValue` 的阈值对象是 `Light+0x28` = **DistLimit=SP+0xa0**（"subtree target size"），比较量是子树累计模态数 rec+0x8c；StevTask 变体额外在大截断分支置 rec+6=1。SolveEigenProblem 的 RANGE='A' 意味着 lo/hi 不进 LAPACK，**截断靠解后过滤**实现 λ≤cut。
2. **补充（P2_5a/P2_6a）**：phi(+0xb0) 的生产者在 Fine 管线是 substr_trsm（dtrsm L⁻ᵀ 回代）而非 EVTask；EVTask 仅 Wide 模式。σ(rec+0x28) 的写入点=SturmCheckTask（FindGoodShiftValue，门控 sing≠0∧Light+2），旧文档未定位。
3. **推翻风险提示**：把 dsygst 理解为 "A=K+σM、B=M" 会全反——**A 槽是 M（约化后），B 槽是 chol(K+σM)**；B 的因子在 σ==0 时来自 k_factor(+0x38) 的 K，σ≠0 时来自 +0x48 并 dpotrf/√D 重建。FlattenL 对负 D 取 |D|（符号丢失），依赖 K+σM 实际正定。
4. **对照 aams/src/ams**：aams 无对应"子树逐级移位-逆特征分解+Sturm 惯性一致性校验（nModes vs nNeg + Sturm problem 警告）"与 DistLimit（累计模态阈值）选截断的机制；本报告给出可直接复刻的字段/阈值/LAPACK 实参。
5. **nModes==nNeg 的解释**（样例表）：两列分别为"求解保留数"(rec+0x80)与"K−λ1M 惯性计数"(rec+0x78)，理论上同为子树低于截断的特征值数；不等时打印 Sturm 警告——实现校验时应做成一致性与警告而非硬断言。

## 6. 未解决问题与下一步建议查询
1. [未知] Fine 管线中 S+0x08 与 S+0x10 两个"打包约化阵"管理器的输入/输出角色（sygst 写两者、sytrd 读 +0x08 并收缩 +0x10）：建议反编译 `SMAEqsPmeMCliqueTask::PerformTask`(0x2ac70 相关) 与 `CreateReductionBlockManagers`(0x70f50) 的 sprintf 名字确认语义。
2. [未知] SygstTask 中 S+0x70（子生成 M 团）分支被 decompiler 布尔折叠后不可达：对 0x854f0 做 procedure_assembly 核对 bVar6/bVar7 两布尔的真实分支。
3. [未知] EvpTask 的实例化位置与 Fine/Wide/Evp 三者关系：建议对 EvpTask RTTI 虚表（0x1d8 附近）做 xrefs，或搜 "EnhancedTaskManager|WideTaskManager|FineTaskManager" ctor。
4. [未知] rec+0x70（表外列，恒 0 的观察）写入者；ExitDebugPrintout 的调用时机（推测在 Reduction 结束/Exit）；SMAEqsPmeDbgPrintItemStruct2 的列语义。
5. [未知] FindGoodShiftValue(SturmCheck 版 0x7b3c0) 与 EVTask 版(0x7cf90) 是否同码：两地址都反编译过但未做字节 diff。
6. Heavy ctor 内联 Enhanced 截断与 Light+1 的精确赋值源（SP+0xa2 字节）：建议在 StaCore `std_pamsDriver` 中查 SolverParameters+0xa2/+0xa8/+0xa0 的生成。
