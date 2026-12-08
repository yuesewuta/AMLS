# P2.6a 质量约化三任务：SMAEqsPmeMCliqueTask / SMAEqsPmeMUpdExtTask / SMAEqsPmeMStackExtTask

证据目录：`docs/abaqus_ams/逆向证据/v2/P2_6a_m_clique_updext_stackext/`
（`mclique_performtask.c`、`mupdext_performtask.c`、`mstackext_performtask.c`、`mupdext_performtask_asm.asm`、`mstackext_performtask_asm.asm`、`assemble_noaux.c`、`mapblock*.c`、`mfwdred_performtask.c`、`kbwdpsi_pt.c`、`formpsibuffers.c`、`kupdext_performtask.c`、`kstackext_performtask.c`、`create_red_bm.c`、`create_red_off.c`、`const_alpha.json`、`const_beta.json`）

证据级别标注：`[RE]`=反编译可见，`[ASM]`=汇编/原始字节确认，`[INF]`=推断（写明依据），`[未知]`=已查未得。

---

## 1. 结论（可直接实现的要点）

1. **三个任务是稀疏 multifrontal 式 AMLS 质量缩聚的每层（level）流水线**，全部通过公共块装配器 `pme_DmpBlockAssembleNoaux` + `blac_dgemm` 完成，无 dsyrk/dsyr2k/dsymm（本 DLL 的 BLAS 全部走 `ABQSMABLAMODULE.DLL::blac_dgemm`；`search_blas.json` 中 `^blac_d` 无其余条目）[RE]。
2. 块管理器（`pme_DmpBlockManager`，位于 `*(AmsDataHeavy+8)` 即 `SMAEqsPmeSmpBlockData`）的语义由创建函数 `CreateReductionBlockManagers`（0x180070f50）的 `sprintf` 名字直接证实：`+0x50= factorM`（M front，MClique 目标）、`+0x90= externalM`、`+0xa8= psi`（Ψ 缓冲）、`+0xc0= extTempM`（MUpdExt 输出）、`+0xe0= extStackM`（MStackExt 输出、父层装配源）、`+0xb0= phi`、`+0x150= muFwd`、`+0x88= externalK`、`+0xd8= extStackK` [RE]（`create_red_bm.c` 行 575–947）。
3. **psi（+0xa8）由 `SMAEqsPmeKBwdPsiTask::PerformTask`（0x32cf0）写入**：先 `BwdPassLeftHandSide(..., externalK(+0x88), ..., +0x38, psi(+0xa8), ...)`（K 因子回代），再 `FormPsiBuffers`（0x324f0）把 psi 块按 `子块r·PI + OFF + GW` 列主序 gather 成每任务稠密 patch [RE]。K、M 两侧共享同一个 psi —— Ψ 只算一次。
4. **MUpdExt 的计算**（汇编核对 3 处 `blac_dgemm`：transa=RBP+0x170、transb=RBP+0x168 字节槽；alpha=XMM7=[0x180162e30]=-1.0、beta=XMM6=[0x180162800]=+1.0 [ASM]）：
   - 先 `AssembleNoaux` 把原始耦合块 M(GI,GW) 装配进 2·bs² 双精度工作缓冲（源=extStackM(+0xe0)，opmgr=+0x1d0 可走 FE 路径）[RE]；
   - dgemm#1：`('N','N', M, N, bs, α=-1, A=factorM packed 列 GW 第 t 块(lda=M), B=psi(GI,t)(ldb=bs), β=+1, C(ldc=M))`，t=0..GW-1 循环 [ASM]；
   - `pme_MapBlock` 把 factorM 对角块 GW 展开 M×M 稠密，dgemm#2：`('T','N', M, N, M, α=-1, A=稠密对角, B=psi(GI,GW)(ldb=M), β=+1, C)` [ASM]；
   - dgemm#3 循环 t=GW+1..PB-1：`('T','N', M, N, kt, α=-1, A=factorM(t 列行 GW 块)(lda=kt), B=psi(GI,t)(ldb=kt), β=+1, C)` [ASM]；
   - 三段合计 = `extTempM(GI,GW) = M_raw(GI,GW) − Σ_t psi(GI,t)·factorM(:,GW)`（行主解释；见 §4）；
   - 结果经 BM(+0x90)（externalM 同址 scratch）转置后 memcpy 到 extTempM(+0xc0) 块 `GI·PB+OFF+GW`，并把转置副本留在 externalM(+0x90) 同索引 [RE]（memcpy 方向 `memcpy(extTempM_blk, scratch, N*M*8)`，`mupdext_performtask.c`）。
5. **MStackExt 的计算**（汇编核对 2 处 dgemm：transa='T'/transb='N'，A/B 管理器寄存器 [RBP-0x18]=+0xc0、[RBP-0x20]=+0x90、[RBP-0x40]=+0xa8 [ASM]）：
   - 任务列表枚举 (II, JJ) 块对（II=数组2、JJ=数组1，来自 `*(AmsDataHeavy+0x18)`，与 MClique 同源）；
   - 对角块（II==JJ）：先 `AssembleNoaux` 装配进新缓冲（packed n(n+1)/2），`pme_MapBlockInPlace` 展开为稠密（严格下三角清零）；非对角块直接 `AccessBlock(extStackM, OFF_e0+jj(jj+1)/2+ii, N*M)` 可写访问；
   - t=0..PB-1 循环两次 dgemm：`('T','N', M, N, kt, α=-1, A=extTempM(JJ,t)(M×t), B=psi(II,t)(N×t), β=+1, C)` 与 `('T','N', M, N, kt, α=-1, A=psi(JJ,t)(M×t), B=externalM(II,t)(N×t), β=+1, C)` [ASM]；
   - 合计 = `extStackM(II,JJ) −= Σ_t [ psi(II,t)·extTempM(JJ,t)^T + externalM(II,t)·psi(JJ,t)^T ]`（行主解释）；
   - 对角块最后 `pme_MapBlockT` 只把稠密缓冲的**上三角**打包写回 extStackM 对角块（因累加结果 = Y+Yᵀ 对称，无信息丢失）[RE]。
6. **MClique 不含 BLAS**：每个任务只装配一个块（对角 packed `(n+1)n/2`，非对角 dense n_r×n_c），块索引 = `OFF(+0x00) + jj(jj+1)/2 + ii`（块级下三角 packed），数据源 = `pme_DmpSource` 数组（auxdata 每线程，元素 stride 0x98）：常规源从 `+0xe0`(extStackM) 的块 scatter-add；带 aux 的源走 `SMAEqsPmeSmpOperatorManager::AssembleSolverBlock/AssembleTriangle`（FE 单元质量阵，由 level+0x54 id 寻径）[RE]（`assemble_noaux.c`）。
7. 执行顺序由阶段名与数据依赖共同证实：`k_updext → k_bwd_psi → m_updext → k_stackext → m_stackext → m_fwdred`（`docs/abaqus_ams/AMS求解流程与参数机制逆向分析.md` §1.3 阶段字符串表）；m_updext 依赖 psi（k_bwd_psi 产出）、m_stackext 依赖 extTempM/externalM（m_updext 产出）[RE]。
8. `ComputeTaskFlops`：MUpdExt flops ≈ `2·NU·(NU+1)·NI /1e9` GFLOP（packed NU×NU 阵 × NI 列的 symv 模型）；MStackExt ≈ `2·NI²·(NU+1)`（dense NI×NI × NU 列）；若块内存占用（NU<1000 时按 `4·bs²·8 + ...` 估算）< 0.9×可用显存（`*(heavy+0x118)+0x18`），flops 清零（GPU 调度启发式）[RE]。

## 2. 涉及函数清单

| 名称 | Ghidra 地址 | RVA (导出) | 作用 | 证据文件 |
|---|---|---|---|---|
| SMAEqsPmeMCliqueTask::PerformTask | 0x18003f010 | 0x3f010 | 装配 factorM(+0x50) 的单个块（对角/非对角） | mclique_performtask.c |
| SMAEqsPmeMFwdRedTask::PerformTask | 0x18003f3a0 | 0x3f3a0 | muFwd(+0x150) += Σ_t phi(GW,t)·extTempM(GI,t)ᵀ | mfwdred_performtask.c |
| SMAEqsPmeMStackExtTask::PerformTask | 0x18003f770 | 0x3f770 | extStackM 块 (II,JJ) 的 Ψ 双项堆叠更新 | mstackext_performtask.c (+asm) |
| SMAEqsPmeMStackExtTask::ComputeTaskFlops | 0x18003f690 | 0x3f690 | GPU flops/显存启发式 | mstackext_flops.c |
| SMAEqsPmeMUpdExtTask::PerformTask | 0x18003fe80 | 0x3fe80 | extTempM/externalM 耦合块更新（3×dgemm） | mupdext_performtask.c (+asm) |
| SMAEqsPmeMUpdExtTask::ComputeTaskFlops | 0x18003fda0 | 0x3fda0 | 同上 | mupdext_flops.c |
| 构造函数 MClique/MFwdRed/MStackExt/MUpdExt | 0x18002ac70/2ace0/2ad50/2adc0 | 0x2ac70… | SMAEqsPmeBaseTask 布局：+0x8 level、+0x10 子类型、+0x30 AmsDataLight*、+0x38 AmsDataHeavy*、+0x40 auxdata** | pme_core_pseudocode.txt L11252+ |
| pme_DmpBlockAssembleNoaux | 0x1800c1980（同 0x1800c05a0 ICF 折叠） | 0xc1980 | 公共块装配（scatter/FE 两路） | assemble_noaux.c |
| pme_MapBlock / InPlace / T | 0x180153000 / 0x180153180 / 0x180153250 | 0x153000… | packed 上三角 ↔ 稠密互转 | mapblock*.c |
| SMAEqsPmeKBwdPsiTask::PerformTask | 0x180032cf0 | 0x32cf0 | psi(+0xa8) 的生产者 | kbwdpsi_pt.c |
| SMAEqsPmeKBwdPsiTask::BwdPassLeftHandSide / FormPsiBuffers | 0x1800321b0 / 0x1800324f0 | — | K 因子回代生成 Ψ / Ψ patch 打包 | kbwdpsi_pt.c, formpsibuffers.c |
| SMAEqsPmeSmpBlockData::CreateReductionBlockManagers | 0x180070f50 | — | 全部块管理器创建与命名（psi/extStackM/…） | create_red_bm.c |
| SMAEqsPmeSmpBlockData::CreateReductionOffsets | 0x180075af0 | — | 0x68 字节 level-info 的块基偏移填充 | create_red_off.c |
| SMAEqsPmeKUpdExtTask::PerformTask（对照） | 0x18003aa20 | 0x3aa20 | K front 装配+消元+LDL（InvertDiagonals/tri_rectupdate/CopyFactor→externalK） | kupdext_performtask.c |
| SMAEqsPmeKStackExtTask::PerformTask（对照） | 0x18003a530 | 0x3a530 | K 侧堆叠（读 externalK 因子块） | kstackext_performtask.c |

## 3. 数据结构与字段偏移

### 3.1 SMAEqsPmeBaseTask（任务对象，0x48 字节）[RE]
| 偏移 | 内容 |
|---|---|
| +0x00 | vftable |
| +0x08 | int level（PerformTask 的 param_1 同义） |
| +0x0c | int（=0） |
| +0x10 | int 子类型（TaskManager 原型表中可见） |
| +0x14/+0x18 | -1/-1 |
| +0x1c/+0x20 | 0/0 |
| +0x28 | double flops（ComputeTaskFlops 写） |
| +0x30 | pme_AmsDataLight*（+0x04=块大小 bs，+0x840=GPU 模式旗标） |
| +0x38 | pme_AmsDataHeavy*（+0x08=BlockData(MGR)，+0x18=(ii,jj) 任务数组对，+0x20=0xa8 步长 level 数组基址） |
| +0x40 | SMAEqsPmeSMPAuxData**（每线程 aux，含 pme_DmpSource 数组） |

### 3.2 BlockData（`*(heavy+8)`）中本任务族用到的块管理器 [RE：create_red_bm.c sprintf 命名]
| 偏移 | 名字 | 生产者 → 消费者 |
|---|---|---|
| +0x38 | factorK（或 updatedK，配对有歧义） | KUpdExt 相关 |
| +0x50 | **factorM** | MClique 写 → MUpdExt 读 |
| +0x70 | （GPU 分支的 factorM 变体） | MClique GPU 路径目标 |
| +0x88 | **externalK** | KUpdExt(CopyFactor) 写 → KBwdPsi 读 |
| +0x90 | **externalM** | MUpdExt 写（转置副本）→ MStackExt 读 |
| +0xa8 | **psi** | KBwdPsi(BwdPassLeftHandSide) 写 → MUpdExt/MStackExt/MFwdRed 读 |
| +0xb0 | **phi** | （子结构模态变换，Substr* 阶段产出 [INF]）→ MFwdRed 读 |
| +0xc0 | **extTempM** | MUpdExt 写 → MStackExt/MFwdRed 读 |
| +0xd8 | extStackK | KStackExt 写 |
| +0xe0 | **extStackM** | MStackExt 写 → MClique(下一层)/MStackExt 自身(装配源) 读 |
| +0x110 | redM；+0x138 redLastM；+0x150 **muFwd** | MFwdRed 写 muFwd |
| +0x1d0 | SMAEqsPmeSmpOperatorManager（FE 算符） | AssembleNoaux 参数6 |
| +0x1f0 / +0x228 | 0x68 步长 level-info 数组 ×2 | CreateReductionOffsets 填充 |

### 3.3 level 结构（0xa8 步长，`*(heavy+0x20)`）[RE]
`+0x04`:char GPU/分支旗标；`+0x20`:int 同步计数（MClique/MUpdExt 开头 `thr_SynchedInt::WaitForValue(+0xa4+lvl*0xa8, 1)`）；`+0x34`:NU（front 更新域自由度数）；`+0x38`:NI（内域自由度数）；`+0x54`:int（传入 AssembleNoaux 目标块 +0x28，FE 算符寻径 id）；`+0x60`:int 子结构数、`+0x68`:ptr 子结构数组（FormPsiBuffers 用）；`+0x80`:int NP（MFwdRed 第三个维度）。

### 3.4 level-info（0x68 步长，`*(MGR+0x1f0)`）= pme_DmpTargetBlock 模板 [RE+ASM]
| 偏移 | 含义（AssembleNoaux 读法，assemble_noaux.c 行 84–107） |
|---|---|
| +0x00 | int 块基偏移（factorM +0x50 的块基；MClique 用） |
| +0x08..+0x0f | 8B：lo=int、hi(int@+0x0c)=extTempM/psi 网格基偏移（MUpdExt/StackExt/MFwdRed 用） |
| +0x10..+0x17 | 8B：目标块 (blockCol=PB+col, blockRow=PB+row)（StackExt）；MUpdExt 为 (PB+GI, GW) |
| +0x18 / +0x1c | int ncols / int nrows（块内列数/行数；diag 时 nrows=ncols=n） |
| +0x20 / +0x24 | int 全局行 dof 起点 / 列 dof 起点（MUpdExt：GI·bs+NU / GW·bs；StackExt：bs·II+NU / bs·JJ+NU） |
| +0x28 | int（level+0x54 传入） |
| +0x2c | 位0=对角块(packed 存储)，位1=triangle/ABS 模式（写 +0x08 aux 缓冲 `ABS(x)` 累加） |
| +0x30 | int==0 时启用 FE 算符路径（AssembleSolverBlock/Triangle）；StackExt 传 1 禁用 |
| +0x38..+0x67 | 8B×6：算符路径所需指针/id（原样拷入目标块） |
| +0x1c（另一处读法） | extStackM(+0xe0) 的块基偏移（StackExt 输出用） |
| +0x18（另一处读法） | phi(+0xb0) 网格基偏移（MFwdRed） |

注意：目标块结构 = `{double* data; void* aux;}` + level-info 的 +0x10..+0x67 原样拷贝（MClique 显式 `memcpy` 0x68 字节；MUpdExt/StackExt 由 MOVUPS XMM 逐 16B 拷贝 [ASM]）。

### 3.5 pme_DmpSource（0x98 字节/元素，AssembleNoaux 消费）[RE，字段名 [INF]]
`+0x00` int（override 维度）、`+0x04` int（dim）、`+0x10` ptr、`+0x18` ptr（行组 CSR 尺寸数组）、`+0x20` ptr（12B 项 {start,count,off} 数组）、`+0x28`/`+0x30` double*（自带稠密数据，位1模式取 +0x30）、`+0x64` int（块管理器内基偏移）、`+0x40` aux 指针（!=0 → FE 算符路径）。

## 4. 算法重建（伪代码）

记：`bs`=`AmsDataLight+4`；`PB=ceil(NU/bs)`，`PI=ceil(NI/bs)`；`psi(r,t)`=psi(+0xa8) 网格块（行 r∈[0,PI)，列 t∈[0,PB)，列主序索引 `OFF+ r + t*PI`）；`FM(t,GW)`=factorM(+0x50) 下三角 packed 块（索引 `OFF50+jj(jj+1)/2+ii`）；`EXT(GI,GW)`=extTempM(+0xc0) 行主网格 `OFF0c+GI*PB+GW`；`EM(GI,GW)`=externalM(+0x90) 同索引；`STM(II,JJ)`=extStackM(+0xe0) packed `OFFe0+jj(jj+1)/2+ii`。BLAS 一律按列主序调用；各缓冲实际为**行主存储**，故给出等价行主表达式。

### 4.1 SMAEqsPmeMUpdExtTask::PerformTask(level, task, thread)
```
GI = task / PB;  GW = task % PB            // 任务网格 PI×PB
M  = (GW == PB-1) ? NU-(PB-1)*bs : bs      // 本块列宽
N  = (GI == PI-1) ? NI-(PI-1)*bs : bs      // 本块行高
work = new double[2*bs*bs]
// (1) 装配原始耦合块 M_raw(GI,GW)（含 FE：opmgr=+0x1d0, +0x30=0）
AssembleNoaux(bs, target{data=work, ncols=N, nrows=M, rowStart=GI*bs+NU,
              colStart=GW*bs, flag=0}, src(auxdata), ...)      // memset N*M
// (2) dgemm#1：C_cm(M×N) -= A_cm·B_cm；行主：C_row(N×M) -= psi(GI,t)(N×bs)·FM(t,GW)(bs×M)
for t in 0..GW-1:
    A = AccessConstBlock(factorM, OFF50 + GW*(GW+1)/2 + t)   // 列 GW 第 t 个下三角块
    B = AccessConstBlock(psi, OFF0c + GI + t*PI)
    dgemm('N','N', m=M, n=N, k=bs, alpha=-1.0, A, lda=M, B, ldb=bs, beta=+1.0, C, ldc=M)
// (3) 对角块展开 + dgemm#2：C_row -= psi(GI,GW)(N×M)·FM(GW,GW)(M×M)
D = MapBlock( AccessConstBlock(factorM, OFF50+GW*(GW+1)/2+GW), M )   // packed→dense 对称展开
dgemm('T','N', M, N, M, -1.0, D, lda=M, psi(GI,GW), ldb=M, +1.0, C, ldc=M)
// (4) dgemm#3：C_row -= psi(GI,t)(N×kt)·FM(GW,t)(M×kt)^T   （FM 对称故与 (2) 同一项）
for t in GW+1..PB-1:
    kt = (t==PB-1) ? NU-(PB-1)*bs : bs
    A = AccessConstBlock(factorM, OFF50 + t*(t+1)/2 + GW)
    dgemm('T','N', M, N, kt, -1.0, A, lda=kt, psi(GI,t), ldb=kt, +1.0, C, ldc=M)
// (5) 转置写双缓冲
scratch = AccessBlock(externalM, OFF0c+GI*PB+GW, N*M);  transpose(work → scratch)
memcpy(AccessBlock(extTempM, OFF0c+GI*PB+GW, N*M), scratch, N*M*8)
Release(extTempM块); Release(externalM块); free(work)
```
行主语义：`extTempM(GI,GW) = M_raw(GI,GW) − Σ_t psi(GI,t)·FM(:,GW)[t块] = M_raw − (psi·FM)(GI,GW)`；
`externalM(GI,GW) = extTempM(GI,GW)^T`。

### 4.2 SMAEqsPmeMStackExtTask::PerformTask(level, task, thread)
```
JJ = ary1[task]; II = ary2[task]           // *(heavy+0x18) 两数组，II≥JJ
M = size(blockCol JJ); Nc = size(blockRow II)   // 末块取余量
diag = (II == JJ)
if diag: buf = new double[2*bs*bs]; AssembleNoaux(…, flag.bit0=1, +0x30=1 无FE)  // packed M_raw(II,II)
         MapBlockInPlace(buf, dense = buf + bs*bs, M)        // packed→dense，严格下三角=0
         C = dense
else:     C = AccessBlock(extStackM, OFFe0+JJ*(JJ+1)/2+II, Nc*M)  // 直接可写
          AssembleNoaux(…, C, …)                                // M_raw(II,JJ) 原位累加
// 两个堆叠 dgemm（t = 0..PB-1，kt = bs 或末块余量；α=-1，β=+1，'T','N'）
for t in 0..PB-1:
    A1 = AccessConstBlock(extTempM, OFF0c + JJ*PB + t)   // (M×kt)
    B1 = AccessConstBlock(psi,     OFF0c + II + t*PI)    // (Nc×kt)
    dgemm('T','N', M, Nc, kt, -1.0, A1, lda=kt, B1, ldb=kt, +1.0, C, ldc=M)
    A2 = AccessConstBlock(psi,     OFF0c + JJ + t*PI)    // (M×kt)
    B2 = AccessConstBlock(externalM, OFF0c + II*PB + t)  // (Nc×kt)
    dgemm('T','N', M, Nc, kt, -1.0, A2, lda=kt, B2, ldb=kt, +1.0, C, ldc=M)
// 行主语义：STM(II,JJ) -= Σ_t [ psi(II,t)·extTempM(JJ,t)^T + externalM(II,t)·psi(JJ,t)^T ]
//          externalM(II,t)=extTempM(II,t)^T  ⇒  第二项 = [psi(JJ,t)·extTempM(II,t)]^T
//          ⇒ 对称更新 Δ(II,JJ) = Y(II,JJ) + Y(JJ,II)^T，Y = Σ_t psi(·,t)·extTempM(·,t)^T
if diag:
    blk = AccessBlock(extStackM, OFFe0+JJ*(JJ+1)/2+JJ, (M+1)*M/2)
    MapBlockT(blk, C, M)             // 只取稠密缓冲上三角打包写回（Y+Y^T 对称，无损失）
    free(buf)
else: ReleaseBlock(extStackM, …)
```

### 4.3 SMAEqsPmeMCliqueTask::PerformTask(level, task, thread)
```
jj = ary1[task]; ii = ary2[task]           // ii ≥ jj
n = (jj==PB-1) ? NU-(PB-1)*bs : bs         // 注意：非对角块的 nrows 也取该值（见 §6 疑点）
idx = OFF50 + jj*(jj+1)/2 + ii             // 块级下三角 packed 索引
if ii == jj:  blk = AccessBlock(factorM, idx, (n+1)*n/2)     // packed 对角
else:         blk = AccessBlock(factorM, idx, n*bs)          // dense（nrows=n, ncols=bs）
tgt = {data=blk, ncols, nrows, rowStart=ii*bs, colStart=jj*bs,
       flag.bit0=(ii==jj), opEnable=+0x30=0}
AssembleNoaux(bs, tgt, src(auxdata), …, opmgr=+0x1d0, srcBM=extStackM(+0xe0), …)
ReleaseBlock(factorM, idx)
```
`AssembleNoaux`（公共）：memset 目标（对角 packed (n+1)n/2，否则 ncols·nrows）→ 遍历 param_4 个源：无 aux 源按行/列组 scatter-add（一般情形调 `assemblesquare`，退化为 3 种直加）；有 aux 源且 `tgt+0x30==0` 调 `SMAEqsPmeSmpOperatorManager::AssembleSolverBlock(param_6, lvl+0x54id, packedIdx=(tgt+0x10)*(tgt+0x10+1)/2+tgt+0x14, ±nrows, ncols, data, …)` 或 `AssembleTriangle`（位1 模式，额外向 aux 累加 `ABS(·)`）。

### 4.4 对照：MFwdRed（补充，phi 消费者）
```
Out = AccessBlock(muFwd(+0x150), OFF0c + GW*PI + GI, M*N)      // 行主 (GW,GI)
for t in 0..ceil(NU/bs)-1:                                     // beta 首轮 0，之后 +1
    dgemm('T','N', m=N, n=M, k=kt, alpha=+1.0,
          A=extTempM(GI,t)(N×kt), lda=kt, B=phi(GW,t)(M×kt), ldb=kt,
          beta=(t==0?0:1), Out, ldc=N)
// 行主：muFwd(GW,GI) += Σ_t phi(GW,t)·extTempM(GI,t)^T
```

## 5. 与现有文档/实现的差异

对照 `docs/abaqus_ams/AMS求解流程与参数机制逆向分析.md`：
- **确认** §1.3 阶段序 `k_updext k_bwd_psi m_updext k_stackext m_stackext m_fwdred` 与数据依赖一致（psi→m_updext→m_stackext）[RE]；任务类型注册表（TaskManager/WideTaskManager 原型表）进一步给出细类：K/M/SD/VD × Clique/FwdRed/UpdExt/StackExt/BwdUpdOnly/BwdUpdFwd/BwdRed/BwdRedLast + Rhs* + PsiCleanUp 等 54 种。
- **补充**：该文档 §4 提到 Ψ 由 StaticSubGenDriver（约束模态）产生——那是 FSM/SMASta 层的 ψ；PAMS 内层的 `psi(+0xa8)` 是 K 因子回代产物（KBwdPsi），两者不同层级 [RE]。
- **推翻/细化**：若既有理解认为 m_updext/m_stackext 直接对 M 做消元或求逆——否：质量侧全程无三角求解、无求逆（KUpdExt 才有 InvertDiagonals/tri_rectupdate/CopyFactor），M 侧只有 AssembleNoaux 装配 + 3/2×dgemm 乘减 [RE]。
- 对照 `aams/src/ams`（gauss_module/pams_driver 等）：现有 AAMS 实现未按此块管理器+任务图结构组织；若要对齐 PAMS，最小可复用结构为「packed 块管理器 + pme_DmpTargetBlock 描述符 + MapBlock 三件套 + 'T','N' α=-1/β=+1 dgemm 堆叠」。

## 6. 未解决问题与下一步建议查询

1. `[未知]` factorK(+0x38) 与 updatedK 的名字-偏移配对在 create_red_bm.c 中因 decompiler 变量复用不完全可分（行 412–433）。建议：`procedure_assembly 0x180070f50` 核对 0x38/0x50 两处 store 与 sprintf 的顺序。
2. `[未知]` m_stackext 的 AssembleNoaux 源列表内容（extStackM 自身的哪些块参与对角块装配）依赖 auxdata 内 pme_DmpSource 数组的构造。建议：追 `SMAEqsPmeMCliqueTask::CreateAux`（导出 0x33960 为 KClique 版）与 `SMAEqsPmeSmpAuxData` 初始化函数。
3. `[未知]` MClique 非对角块 nrows 恒取 jj 块宽度（末块行 ii=PB-1 配 jj<PB-1 时是否出现）——任务列表生成器（(ii,jj) 对数组 `*(heavy+0x18)` 的填充函数）未定位。建议：`xrefs 0x18002ac70` 的调用者搜索失败（指向 RVA 表 0x180180780/0x1801db998），改为查填充这两个数组的函数：对 `*(heavy+0x18)` 写点做 xref，或查 `pme_AmsDataHeavy::CreateAmsReductionData`(0x99630) 的兄弟函数。
4. `[未知]` psi 的符号/转置精确约定（决定与论文式 (7) 逐项同号对应）：需读 `BwdPassLeftHandSide`（0x1800321b0）内部的 dgemm/trsm 序列。
5. `[未知]` MClique GPU 分支目标 +0x70 的管理器名（factorLastM? 在 0x840!=0 分支创建）；以及 AmsDataLight+0x840 的取值语义（0=SMP，1/2=GPU 模式，见 create_red_bm.c 行 217/236）。
6. `AssembleNoaux` 内 `assemblesquare`（scatter 核心）未展开——如需 FE 级装配细节，查其地址并反编译。
