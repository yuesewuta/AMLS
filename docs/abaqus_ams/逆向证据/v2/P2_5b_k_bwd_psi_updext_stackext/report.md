# P2.5b PmeCore 刚度侧约化后半：k_bwd_psi / k_updext / k_stackext / 清理任务 数学还原

证据目录：`docs/abaqus_ams/逆向证据/v2/P2_5b_k_bwd_psi_updext_stackext/`（反编译正文均为本目录相对路径）。
记号：`S = *(pme_AmsDataHeavy+8)`（块管理器/算子表）；`item = *(Heavy+0x20) + id*0xa8`；`B` = 块大小 = `*(AmsDataLight+4)`；`NS = item+0x34`（front/被消元自由度数，即 Ψ 的行维）；`NE = item+0x38`（interface/ext 自由度数，即 Ψ 的列维）；`PI = ceil(NS/B)`，`PJ = ceil(NE/B)`；`ItemOffsets = S+0x1f0` 处步长 0x68 的数组，记 `f00/f04/f08/f0c/f1c` 为其 +0x00/+0x04/+0x08/+0x0c/+0x1c 处 int。
证据级别：[RE]=反编译可见、[ASM]=汇编/原始字节确认、[INF]=推断（写明依据）、[未知]=已查未得。

## 1. 结论（可直接实现的要点）

1. **三个任务构成两级 Ψ 消元链**（阶段序 `k_updext → k_bwd_psi → m_updext → k_stackext`，见旧文档 §1.3、P2_6a 报告结论 7）[RE]：
   - `k_updext`（每 item × 每 ext 条带 a）：重新从 FE 算子 + 子层 extStackK 装配原始耦合块 K_si[i]，做左视修正 `C_i = K_si[i]ᵀ + Σ_{j<i} P_jᵀ·F[j,i]`（dgemm α=+1），然后用 `pme_InvertDiagonals`+`tri_rectupdate` 对对角因子解出"条带 ψ 块"写入 **SMPAuxData 辅助缓冲条带**（AuxiliarBuffer），并把 C_i 经 `CopyFactor` **覆写 externalK(S+0x88)**。
   - `k_bwd_psi`（每 item × 每 ext 条带）：读 externalK 作 RHS，对 k_factor(S+0x38) 的 packed 上三角做**回代**（dgemm α=−1.0），逐对角块 `trianglebackward`（SolCore 外部核），结果写入 **psi 块管理器 S+0xa8**；随后 `FormPsiBuffers` 按 front（子结构）gather 成稠密 patch。
   - `k_stackext`（每 item × 每块对 (a,b)）：装配 K_ee(a,b)（仅 scatter，禁 FE），再 `Σ_i externalK[i,·] × 条带ψ[i,·]` 型乘积累加进 **extStackK(S+0xd8)** = 本子结构的 Schur 贡献，供父层 k_clique extend-add。
2. **Q1（BwdPassLeftHandSide 0x1800321b0 实参全表）**[ASM]（asm_bwdpass.asm:0x1800323ed–0x1800324ea）：`blac_dgemm(&'N',&'N',&m,&n,&k,&alpha,&A,&lda,&Bm,&ldb,&beta,&C,&ldc)`，其中 transa=transb='N'(0x4e)，m=B（=h_i，回代行块高），n=h_strip（本条带宽），k=h_j（已解行块高），**alpha=−1.0（0x180162e30，原始字节 00..f0bf）**，A=psiBM 中已回代完成的块 (j,strip)（lda=h_j），Bm=k_factor packed 上三角块 `f00+tri(j)+i`（lda=h_j），**beta=+1.0（0x180162800，原始字节 00..f03f）**，C=正在回代的块 (i,strip)（ldc=B），随后 `trianglebackward(&h_i,&h_strip,对角块 f00+tri(i)+i, C)`。RHS 初始值 = externalK 面板块 `f0c + PI*strip + i`（(h_i×h_strip) 列主序）。**没有对整个 Ψ 的 −1 缩放**（−1 只出现在消元减法里）；无缩放/换算；全 double。
3. **psi 存储布局**[RE]：块管理器 S+0xa8，网格 (int 块行 i × ext 条带)，块索引 `f0c + i*PJ + strip`，块内容 = (h_i × h_strip) **列主序**（行=内部 DOF 块 i，列=ext 条带），块尺寸 h_i*h_strip。FormPsiBuffers（0x324f0）按 front f（item+0x60 个，id 数组 item+0x68）分配 `h_t×h_strip`（t=0..ceil((front+0x50)/B)−1）的 CamPool 块，用 ExtIntStrips 记录（SMPAuxData+0xe8，每条 {psiRow, srcElemOff, srcStride, width} 4×int，由 FormExtIntStrips 0x50b70 生成）从 psi 块中**按行切片 gather**，指针存入 `SMAEqsPmeBufferManager(SMPAuxData+0xf0)` 的 [front][…][strip] 指针表 [RE]。
4. **Q2（KUpdExt 0x18003aa20）**：每条带 a=param_2 的工作缓冲 `pdVar7`(B² double)、Dinv(buf, B double)。主循环 i=0..PI−2、尾部 i=PI−1（h_i=尾块高）：
   - `pme_DmpBlockAssembleNoaux(B, target{data=pdVar7, blk=(PI+a, i), ncols=h_a, nrows=h_i, colDof=B*a+NS, rowDof=i*B, id=item+0x54, flags=0, opEnable=0}, src=SMPAuxData+0x00, opmgr=S+0x1c8, scatterBM=S+0xd8, …)`：装配 (int 行 i × ext 列 a) 的原始 K_si[i]（FE 路径开启）[RE]（target 描述符字段序见 §3；P2_6a §3.4 的 "+0x20 行/+0x24 列" 标签与本文矛盾，见 §5.3）。
   - 对 j=0..i−1：`blac_dgemm('T','N', h_a, h_i, B, α=+1.0, A=辅助条带 chunk j (B×h_a, lda=B), Bm=k_factor 块 f00+tri(i)+j (B×h_i…按 (h_j×h_i) 读), β=+1.0, C=pdVar7, ldc=h_a)` [ASM]（asm_kupdext.asm:0x18003acfe–0x18003ad82，XMM6=[0x180162800]=+1.0 同用于 alpha/beta 槽）。
   - `pme_InvertDiagonals(对角块 f00+tri(i)+i + B(B−1)/2, Dinv, B)`：从对角块**尾部**的 D 向量（严格上三角 h(h−1)/2 + D(h) 布局，与 P2_5a §1.7 一致）求 1/D [RE]（invertdiag.c）。
   - `tri_rectupdate(&h_i, &h_a, 对角块, pdVar7, D, Dinv, OUT=辅助条带 chunk i)`（= ABQSMAEQSSOLCORE.DLL::tri_rectupdate 导入 thunk 0x18015d074，xref_15d074.json）：对角块对矩形 C 的"求解/更新"，**输出写辅助条带** [RE]；精确算式 [未知]（外部核，见 §6）。
   - `CopyFactor(externalK 块 f0c+PI*a+i ← pdVar7, h_a, h_i)`：列主序 (h_a×h_i) → 行主 (h_a×h_i) 写入 externalK（copyfactor.c：`dst[r*cols+c]=src[r+c*rows]`，无转置）[RE]。
5. **Q3（KStackExt 0x18003a530）**：任务列表枚举 (a,b)=(ary0[t],ary1[t])（`*(Heavy+0x18)` 双数组，a 为列角色、b 为行角色，packed 索引 `f1c+tri(a)+b` 要求 b≤a [INF：packed 无重叠的必要条件]）。目标块 = extStackK(S+0xd8) 的 (row=b, col=a) 块，尺寸对角 `(h_a+1)h_a/2`、非对角 `h_a*h_b` [RE]。先 `AssembleNoaux`（opmgr=NULL、target+0x30=1 禁 FE，纯 scatter 源 S+0xd8）装配原始 K_ee(a,b)，然后：
   - a==b：`rect_triupdate(&h_a, &h_i, &0, externalK[i,a], 辅助条带a chunk i, target)`，i=0..PI−1 [RE]；
   - a≠b：`blac_dgemm('T','N', h_a, h_b, h_i, α=+1.0, A=辅助条带a chunk i (h_i×h_a, lda=h_i), Bm=externalK[i,b] (h_i×h_b), β=+1.0, C=target, ldc=h_a)` [RE]（kstackext_perform.c；0x3ff0000000000000 立即数=+1.0 [ASM]）。
   合计 `extStackK(b,a) = K_ee(b,a) + Σ_i externalK[i,b]·ψaux[i,a]`（行主解释）。
6. **辅助条带（AuxiliarBuffer）布局**[RE]：基址 `SMPAuxData+0x10`；条带 a（ext 列块）起点元素偏移 `NS*B*a`（AuxiliarBuffer 0x3a440：`base + NS*B*strip`）；chunk i 起点 `+ h_a*B*i`；chunk = (h_i × h_a) **列主序、lda=h_i**（k_updext 用 lda=B 读整块、k_stackext 用 lda=h_i 读有效行；尾块只写 h_尾 行）[RE]。
7. **Q4（清理任务）**[RE]（kcleanup_pt.c / kcleanupwide_pt.c / psicleanup_pt.c，均 `SetUsedSize(BM, idx, 0, grp)` 释放）：
   - `SMAEqsPmeKCleanUpTask`（0x32f30）：① k_factor(S+0x38) 全部 packed 上三角块（非对角 `f00+tri(i)+j` 尺寸 h_i*B，对角 `f00+tri(i)+i` 尺寸 (h_i+1)h_i/2）；② **K 团 S+0x00 同索引同尺寸**；③ externalK(S+0x88) 全部 `f0c + PI*j + i`（h_i*h_j）。
   - `SMAEqsPmeKCleanUpWideTask`（0x33660）：同上，且当 `item+0x05 == 0` 时额外清 **K−λ1·M 因子 S+0x40**（同索引）。
   - `SMAEqsPmePsiCleanUpTask`（0x43220）：仅当 `item+0x02 != 0` 时清 psi(S+0xa8) 全部网格块 `f0c + i*PJ + j`（h_i*h_j）。
   - `KCleanUpTask::WriteOutOrgK`（0x33240）：把 K 团拼成稠密 NS×NS 按 `"%d, %d, %20.16e"` 写 `<Light+0x30 路径>.k<item>`，末行 `shift = −(item+0x18)`（XOR 符号位）；仅数据引用（0x18019e324/0x1801dbeb4），常规代码路径不调用 → 调试出口 [RE]。
8. **触发条件**：清理任务由任务图排在消费任务之后（k_stackext/m_stackext 之后）；KCleanUp(Wide) 无守卫直接执行，PsiCleanUp 由 item+0x02 门控 [RE]；标志位语义 [未知]。
9. **代数重建（[INF]，符号自由度见 §4 末）**：记 F[r,c]=k_factor 存储块（r<c），P_i=辅助条带 ψ 块，C_i=externalK 覆写后的块。三条硬约束（KUpdExt 递推 α=+1、BwdPass 回代 α=−1、extStack 单项乘积）联立唯一相容的指派为：
   `C_i = z_iᵀ`（z = L⁻¹K_se 前消元耦合）、`P_i = −y_i`（y = D⁻¹z）或整体反号 `C_i=−z_iᵀ, P_i=+y_i`，
   `F[r,c] = D_r·L[c,r]ᵀ`（行块 D 折入的乘子），`tri_rectupdate OUT = ∓D_i⁻¹C_iᵀ`，`trianglebackward = (D_i·L_iiᵀ)⁻¹`。
   在此指派下 `extStackK = K_ee − K_es·K_ss⁻¹·K_se`（精确 Schur，因 K 侧 TᵀKT 的三项相消只剩一项）且 `psiBM = ±K_ss⁻¹K_si`。与 yin2013 式(7d/8d)、aams 的 `psi *= −1`（gauss_module.cpp:376）对齐时取 `psi = −K_ss⁻¹K_si` 分支。该指派依赖外部核语义假设 → [INF]，见 §6。
10. **KStackExt::ComputeTaskFlops（0x3a460）**：flops = `NE²·(NS+1)/1e9` GFLOP [RE]——与 Σ_i h_a·h_i·h_b ≈ NE²·NS 的三重乘积结构一致，佐证结论 5 的公式；NS<1000 且显存估计 <0.9×可用（`*(Heavy+0x118)+0x18`）时清零（GPU 调度启发式）。KBwdPsi/KUpdExt 共用基类 flops=0（0x2e610 ICF 注释）[RE]。
11. **精度**：全部 double；InvertDiagonals 对 D==0 输出 0（0 保护，invertdiag.c）；无 1e36/截断逻辑（那是 k_factor/KShFactor 的 BC 路径，P2_5a）。

## 2. 涉及函数清单

| 名称 | Ghidra 地址 | RVA | 作用 | 证据文件 |
|---|---|---|---|---|
| SMAEqsPmeKBwdPsiTask::PerformTask | 0x180032cf0 | 0x32cf0 | 传参调 BwdPass+FormPsiBuffers | bwdpsi_perform.c |
| 〃 BwdPassLeftHandSide | 0x1800321b0 | 0x321b0 | U 回代（dgemm α=−1 + trianglebackward） | bwdpass_lhs.c, asm_bwdpass.asm |
| 〃 FormPsiBuffers | 0x1800324f0 | 0x324f0 | psi 块按 front gather 成 patch | formpsibuffers.c |
| SMAEqsPmeKUpdExtTask::PerformTask | 0x18003aa20 | 0x3aa20 | 装配+左视修正+tri_rectupdate+CopyFactor | kupdext_perform.c, asm_kupdext.asm |
| SMAEqsPmeKStackExtTask::PerformTask | 0x18003a530 | 0x3a530 | K_ee 装配 + Σ extK·ψaux → extStackK | kstackext_perform.c |
| 〃 ComputeTaskFlops | 0x18003a460 | 0x3a460 | NE²(NS+1) GPU 启发式 | kstackext_flops.c |
| SMAEqsPmeKCleanUpTask::PerformTask | 0x180032f30 | 0x32f30 | 清 S+0x38/S+0x00/S+0x88 | kcleanup_pt.c |
| 〃 WriteOutOrgK | 0x180033240 | 0x33240 | K 团调试转储（仅数据引用） | writeoutorgk.c, xref_writeoutorgk.json |
| SMAEqsPmeKCleanUpWideTask::PerformTask | 0x180033660 | 0x33660 | 同上 + 条件清 S+0x40 | kcleanupwide_pt.c |
| SMAEqsPmePsiCleanUpTask::PerformTask | 0x180043220 | 0x43220 | 条件清 S+0xa8 | psicleanup_pt.c |
| SMAEqsPmeSMPAuxData::AllocatePsiBuffers | 0x18004e880 | 0x4e880 | 建 PsiBuffers BufferManager→SMPAuxData+0xf0 | allocpsibuffers.c |
| 〃 AuxiliarBuffer | 0x18003a440 | 0x3a440 | 辅助缓冲条带寻址 base+NS*B*strip | auxiliarbuffer.c |
| 〃 MapExtInt | 0x180032880 | 0x32880 | 取 ExtIntStrips[front] | mapextint.c |
| 〃 FormExtIntStrips / FormExtExtStrips | 0x180050b70 / 0x1800506f0 | — | front↔ψ 行映射 4×int 记录 | formextintstrips.c |
| 〃 ComputeAssembleInfo | 0x18004f2b0 | 0x4f2b0 | AssembleNoaux 的行/列组 CSR 信息 | computeassembleinfo.c |
| pme_DmpBlockManager::AccessBlock/AccessConstBlock/ReleaseBlock/SetUsedSize | 0x1800d7fd0/0x1800d80c0/0x1800d86f0/0x1800d87b0 | — | 块管理器原语 | accessblock.c, setusedsize.c |
| pme_InvertDiagonals | 0x180152b40 | 0x152b40 | D←1/D（0 保护） | invertdiag.c |
| CopyFactor | 0x1800b6790 | 0xb6790 | work→行主块 | copyfactor.c |
| ABQSMAEQSSOLCORE.DLL::trianglebackward | thunk 0x18015d06e | — | 对角块回代（外部核） | tri_bwd_15d06e.c, search_tri.json |
| ABQSMAEQSSOLCORE.DLL::tri_rectupdate | thunk 0x18015d074 | — | 对角块×矩形 更新/求解（外部核） | helper_15d074.json |
| ABQSMAEQSSOLCORE.DLL::rect_triupdate | thunk 0x18015d07a | — | 矩形×条带ψ 累加（外部核） | search_recttri.json |
| ABQSMABLAMODULE.DLL::blac_dgemm | thunk 0x18015d12e | — | 标准 dgemm 13 参（transa,transb,m,n,k,α,A,lda,B,ldb,β,C,ldc） | blacdgemm_15d12e.json |

## 3. 数据结构与字段偏移

### 3.1 SMAEqsPmeBaseTask（ctor 0x2a730/0x2a9d0 等同布局）[RE]
+0x08 level、+0x10 子类型、+0x30 pme_AmsDataLight*（+4=B）、+0x38 pme_AmsDataHeavy*、+0x40 SMAEqsPmeSMPAuxData**（每线程 aux）。

### 3.2 S=*(Heavy+8) 中本任务族用到的槽 [RE]
| 偏移 | 含义 | 生产者→消费者 |
|---|---|---|
| +0x00 | K 团（packed 上三角） | k_clique 写 → KCleanUp 清；WriteOutOrgK 转储 |
| +0x38 | k_factor（packed 上三角；对角块=严格上三角 h(h−1)/2 + D 向量 h） | k_factor 写 → KUpdExt/BwdPass 读 → KCleanUp 清 |
| +0x40 | K−λ1·M 因子 | KMSh 写 → KCleanUpWide 条件清 |
| +0x88 | externalK（面板：条带 j 行块 i 在 `f0c + PI*j + i`） | KUpdExt 覆写（CopyFactor）→ BwdPass 读 → KStackExt 读 → KCleanUp 清 |
| +0xa8 | psi（网格 `f0c + i*PJ + strip`） | BwdPass 写 → m_updext/m_stackext/m_fwdred/FormPsiBuffers 读 → PsiCleanUp 条件清 |
| +0xd8 | extStackK（packed 上三角 `(row b,col a)` 在 `f1c + tri(a) + b`） | KStackExt 写 → 父层 k_clique / 本层 AssembleNoaux scatter 源 |
| +0x1c8 | SMAEqsPmeSmpOperatorManager（K 的 FE 算子） | KUpdext 装配 arg6 |
| +0x1f0 | ItemOffsets[step 0x68] | f00=k_factor 块基、f0c=extK/psi 块基、f1c=extStackK 块基；f04/f08 [未知] |

### 3.3 SMAEqsPmeItemStructure（step 0xa8）[RE]
+0x02 byte（PsiCleanUp 门控）、+0x05 byte（KCleanUpWide 的 S+0x40 保留门控，≠0 则不清）、+0x18 double（λ1，WriteOutOrgK 取负打印）、+0x34 int NS、+0x38 int NE、+0x50 int（front 的 DOF 数，FormPsiBuffers/FormExtIntStrips 用）、+0x54 int（FE 算子寻径 id→target+0x28）、+0x60 int front 数、+0x68 ptr front id 数组。

### 3.4 SMAEqsPmeSMPAuxData（(Heavy+0x40)[item]）[RE]
+0x00 pme_DmpSource*（源记录数组）、+0x08 int（源数）、+0x10 辅助缓冲基址、+0x18 B、+0x1c NS、+0x20 NE、+0x24 ceil(+0x3c/B)、+0x28 ceil(+0x4c/B)、+0x38 item+0x60、+0xe0 ExtExtStrips、+0xe8 ExtIntStrips（每 front 一个 pme_BlockAssemble2，含 16B 记录数组 {psiRow,srcOff,srcStride,width}）、+0xf0 PsiBuffers(SMAEqsPmeBufferManager)、+0x188 CamPool。

### 3.5 pme_DmpTargetBlock（AssembleNoaux 目标，KUpdExt/KStackExt 传参）[RE]
+0x00 data、+0x08 aux、+0x10 blockCol、+0x14 blockRow、+0x18 ncols、+0x1c nrows、+0x20 **col dof 起点**、+0x24 **row dof 起点**、+0x28 id(item+0x54)、+0x2c flags(bit0=对角 packed)、+0x30 opEnable（0=允许 FE 算子路径）。
（P2_6a §3.4 把 +0x20/+0x24 标为"行/列"，本目录 kupdext_perform.c/asm 显示 KUpdExt 传 colDof=B*a+NS、rowDof=i*B，故 +0x20=列、+0x24=行；见 §5.3。）

## 4. 算法重建（伪代码）

```
# ---- k_updext(item, strip a, grp) ----
PI=ceil(NS/B); hA=(a<PJ-1?B:NE-(PJ-1)B); work=B²buffer
for i in 0..PI-1:                       # 尾块 hI=min(B,NS-iB)
    AssembleNoaux(target=work, blk=(PI+a, i), ncols=hA, nrows=hI,
                  colDof=B*a+NS, rowDof=i*B, opEnable=0, opmgr=S+0x1c8, scatterBM=S+0xd8)
    # work(列主序 hA×hI) = K_si[i]ᵀ（原始耦合）
    for j in 0..i-1:
        dgemm('T','N', hA,hI,B, +1.0, auxChunk(a,j)@lda=B, F[j,i]@S+0x38 f00+tri(i)+j,
              +1.0, work, ldc=hA)                 # work += ψaux_jᵀ·F[j,i]
    diag = S+0x38 f00+tri(i)+i; D=diag+hI(hI-1)/2; InvertDiagonals(D→Dinv, hI)
    tri_rectupdate(hI, hA, diag, work, D, Dinv, OUT=auxChunk(a,i))   # [未知]精确式
    extK_blk = AccessBlock(S+0x88, f0c+PI*a+i, hA*hI); CopyFactor(extK_blk, work, hA, hI)
    Release(...)
# ---- k_bwd_psi(item, strip, grp) ----
BwdPassLeftHandSide(NS, NE, strip, extK=S+0x88, f0c, factor=S+0x38, f00, psi=S+0xa8, f0c, B, grp):
    NR=ceil(NS/B); NC=ceil(NE/B); W=(strip<NC-1?B:NE-(NC-1)B)
    for i = NR-1..0:                          # 行块自底向上
        H=(i<NR-1?B:NS-(NR-1)B); X = psi blk f0c+i*NC+strip (H×W)
        memcpy(X, extK blk f0c+PI*strip+i)    # RHS = 覆写后的耦合块 (H×W 列主序)
        for j in i+1..NR-1:
            k=(j<NR-1?B:NS-(NR-1)B)
            dgemm('N','N', B,W,k, −1.0, X_j(psi blk, lda=k), F[i,j]@f00+tri(j)+i(lda=k... lda=B),
                  +1.0, X, ldc=B)             # X -= F[i,j]·X_j
        trianglebackward(H, W, diag@f00+tri(i)+i, X)   # SolCore
    FormPsiBuffers(item, strip, grp):
        for f in fronts(item+0x68):
            for t in 0..ceil(front+0x50/B)-1:
                patch = CamPoolAlloc(h_t*W); BufMgr[+0xf0][f][...][strip] = patch
                for rec in ExtIntStrips[f]:    # {psiRow,srcOff,srcStride,width}
                    psi_blk = psi[f0c + rec.psiRow*NC + strip]
                    copy rec.width 列×W 行 从 psi_blk+rec.srcOff（步长 rec.srcStride）→ patch
# ---- k_stackext(item, pair(a,b), grp) ----   # a=ary0 列角色, b=ary1 行角色, b≤a
    hA=(a<PJ-1?B:尾); hB=(b<PJ-1?B:尾); diag=(a==b)
    size = diag ? (hA+1)hA/2 : hA*hB
    tgt = AccessBlock(S+0xd8, f1c+tri(a)+b, size)
    AssembleNoaux(tgt, blk=(PI+a, PI+b), ncols=hA, nrows=hB,
                  colDof=B*a+NS, rowDof=B*b+NS, opmgr=NULL, opEnable=1, scatterBM=S+0xd8)
    if diag: for i in 0..PI-1: rect_triupdate(hA, h_i, 0, extK[i,a], auxChunk(a,i), tgt)
    else:    for i in 0..PI-1: dgemm('T','N', hA,hB,h_i, +1.0, auxChunk(a,i)@lda=h_i,
                                     extK[i,b]@lda=h_i, +1.0, tgt, ldc=hA)
# ---- 代数（[INF]，Package D）----
# z_i = K_se[i] − Σ_{j<i} L[i,j] z_j;  y_i = D_i⁻¹ z_i;  Ψ = Lᵀ⁻¹ y (K_ss=L D Lᵀ)
# F[r,c] = D_r·L[c,r]ᵀ;  C_i = z_iᵀ (extK 覆写);  P_i = −y_i (aux 条带)
# k_updext 递推: C_i = K_si[i]ᵀ + Σ P_jᵀ·D_jL[i,j]ᵀ = z_iᵀ            ✓ 闭合
# k_bwd_psi:    Ψ_i = (D_i L_iiᵀ)⁻¹(z_i − Σ D_i L[j,i]ᵀ Ψ_j) = L_iiᵀ⁻¹(y_i − Σ L[j,i]ᵀΨ_j) ✓
# k_stackext:   extStack(b,a) = K_ee(b,a) + Σ z_iᵀ(−y_i) = K_ee − (K_es K_ss⁻¹ K_se)(b,a)  ✓ Schur
# 符号自由度：整体取反（组装 K_si 带负号、OUT=+D⁻¹Xᵀ、psi=−K_ss⁻¹K_si）同样闭环，且与
# yin2013 式(7)/aams psi*=−1 一致；判定依据见 §6 未解决问题 1。
```

## 5. 与现有文档/实现的差异

对照 `docs/abaqus_ams/AMS求解流程与参数机制逆向分析.md`、P2_5a/P2_6a 报告、`aams/src/ams/gauss_module.cpp`：
1. **确认**：旧文档 §1.3 的阶段序 `k_updext k_bwd_psi m_updext k_stackext` 与数据依赖一致（k_updext 覆写 externalK → k_bwd_psi 以之为 RHS → m 系读 psi BM → k_stackext 读 externalK+aux 条带）[RE]。旧文档把 k_bwd_psi 单独当作"Ψ 回代"是**不完整**的：Ψ 的前半（前消元+D 缩放）在 k_updext 里完成，k_bwd_psi 只做 U 回代段。
2. **补充 P2_5a**：其结论 9 说"Ψ 不在这 4 个任务里算，三角求解在 k_bwd_psi/fwd 阶段"——本报告给出：k_updext 也做三角求解（tri_rectupdate/InvertDiagonals），并产出 K 侧自用的条带 ψ（aux 缓冲）；psi BM 只是 BwdPass 的输出。P2_5a 的 loadauxiliar_rowaux 调用点（k_factor 内，同 α=+1 dgemm 形态）与 k_updext 的 `P_jᵀ·F[j,i]` 同构，佐证 loadauxiliar_rowaux(block,Ddiag)≈∓D⁻¹×block 型"负 D 缩放行辅助"语义 [INF]。
3. **修正 P2_6a §3.4 的字段标签**：`pme_DmpTargetBlock` 的 +0x20/+0x24 应为 **col/row dof 起点**（KUpdExt 实参 colDof=B*a+NS、rowDof=i*B [RE]），其原文"+0x20 行 dof 起点/+0x24 列 dof 起点"标签互换（数值本身正确）。
4. **对 P2_6a 未解决问题 4（psi 符号/转置）的推进**：本报告给出 K 侧闭环约束下的符号指派（§4 Package D 及其整体反号变体），psiBM = ±K_ss⁻¹K_si；结合 m_updext 的 α=−1 拟合最优解为 `psi = −K_ss⁻¹K_si`（与 aams `psi->dense().array() *= -1.0`、yin2013 Ψ_si=−K_ss⁻¹K_si 一致）。另发现：若 m_updext 的 memcpy 方向与 P2_6a 所读相反（extTempM=raw M_es、externalM=(M_es−𝒫ᵀM_ss)ᵀ），则 m_stackext 恰好复现标准 CMS 公式 `M̃_ee=M_ee+ΨᵀM_se+M_esΨ+ΨᵀM_ssΨ`——建议复核 P2_6a 的 extTempM/externalM 分工（其现状读法会导致 ΨᵀM_ssΨ 多算一次）。
5. **与 aams/src/ams/gauss_module.cpp 的结构差异**（确认 P2_5a §5.2 并细化）：aams 在本级用 `sytrfFactor` + `opsColSolve` 一步算出 `Ψ=−K̂⁻¹K̃_ij` 并立即乘 −1（computeConstraint, L345–377），随后 `accumulateReducedStiffness` 用 `opsColAccBatchTrans(*psi,…)` 做 Ψᵀ·K̃ 堆叠——即"Ψ 与 Schur 更新在同一级先后完成"。PAMS 拆成 k_updext（前消元，且 K_si 重新从 FE 装配而非复用团块）→ k_bwd_psi（U 回代）→ k_stackext（读 externalK 与 aux ψ 的**双因子乘积** Σ C_iP_i 直接堆叠，不显式形成 K_esK_ss⁻¹K_se 的中间矩阵）[RE vs aams]。复刻 PAMS 时不要照搬 aams 的"先求显式 Ψ 再做单个 gemm 堆叠"。
6. **推翻**："extStack 是 ΨᵀK_sj 逐块显式更新"（yin 式 7d 的字面实现）——PAMS 的 extStack 只有一个乘积项 Σ_i C_iP_i，K 侧的 ΨᵀK_se 项与 ΨᵀK_ssΨ 项因消元恒等式相消，不出现 [RE+INF]。

## 6. 未解决问题与下一步建议查询

1. **[未知] SolCore 三个外部核的精确公式**（决定 §4 Package D 的符号指派真伪）：`trianglebackward`(0x18015d06e)、`tri_rectupdate`(0x18015d074)、`rect_triupdate`(0x18015d07a)、以及 k_factor 用的 `loadauxiliar_rowaux` 均为 ABQSMAEQSSOLCORE.DLL 导入。建议：对该 DLL 单独建 REA 会话，`search_procedures "^trianglebackward$|^tri_rectupdate$|^rect_triupdate$|^loadauxiliar_rowaux$"` 后逐个 `procedure_pseudo_code`+`procedure_assembly`。判据：tri_rectupdate 是否含"转置 + 1/D 缩放 + 可选负号"，trianglebackward 是否合并 D 缩放。
2. **[未知] ItemOffsets f04/f08 字段语义**：建议 `xrefs 0x180075af0`（CreateReductionOffsets）+ `procedure_pseudo_code 0x180075af0`，核对 0x68 步长内各 int 的写入值。
3. **[未知] item+0x02/+0x05 标志位的写入点**：建议在 pme_core_pseudocode.txt 全文 grep `+ 0x2) !=` 与 `+ 5)` 或对 `ApplyClassicCutoffs`(0x180098980)/`ApplyEnhancedCutoffs`(0x180098f40) 汇编确认。
4. **[未知] FormPsiBuffers 输出的消费者**：BufferManager(+0xf0) 的 `AccessBlockW/AccessBlockR`(buffermgr_search.json) 调用者未定位——预期为 m_fwdred/子层任务或恢复(recovery)路径；建议对这两个符号做 `procedure_callers`。
5. **[未知] k_stackext 非对角 AssembleNoaux 的源记录内容**（ext-ext 原始耦合从哪来：ExtExtStrips 数据指针还是 FE）：建议 `procedure_pseudo_code 0x180050460`（FormExtExtStrip）+ 对 0x1800c1980 的 scatter 路径再核对 +0x28/+0x30 数据指针来源。
6. **[未知] KUpdExt 的 dgemm A 读 chunk 用 lda=B 而输出/后续读用 lda=h_i**：两者只在尾块（h_i<B）上有差异，主循环不读尾块故无实际影响；若复刻请保持"chunk 步长 h_a*B、数据 (h_i×h_a)、读时 lda=h_i"的约定 [RE 已确认调用面，内部无矛盾]。
7. **[待数值验证] psi 的全局符号**：如需终判，可在 aams 侧加探针对比（A1_cutoffs 的 probe 方法）或依赖问题 1 的 SolCore 查询。
