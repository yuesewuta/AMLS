# P2.0a PAMS Reduction 阶段任务图（任务创建 / 依赖 / 调度）逆向报告

证据目录：`docs/abaqus_ams/逆向证据/v2/P2_0a_task_graph/`
（`phase_methods.c`、`itemmgr_fine.c`、`itemmgr_wide.c`、`taskmanager.c`、`tasktree.c`、`basetask.c`、`scheduler.c`、`widetaskmanager.c`、`densesched.c`、`multtm.c`、`timestruct.c`、`timerstart.c`、`kclique.c`、`reductiondata.c`、`srm_phases.c`、`srm_phases2.c`；转储 `../pme_core_pseudocode.txt`；解析产物 `slots.json`、`deps_fine.json`、`deps_wide.json`）

证据级别标注：`[RE]`=反编译可见；`[ASM]`=汇编/常量字节确认；`[INF]`=推断（写明依据）。

---

## 1. 结论（可直接实现的要点）

1. **Reduction 的任务图不是一整张全局 DAG，而是"每子结构一棵同构任务树 + 子结构之间的 parent 链"** [RE]（`SMAEqsPmeItemManagerFine::Init` @0x2e850：每个 item 建一个 `SMAEqsPmeTaskManager`，并把 `TM_child+0x68` 指向 `TM_parent+0x60` 的任务数组）。
2. 每个 `SMAEqsPmeTaskManager` **一次性预分配 54 个任务对象**（类型槽 1..54，每类型一个对象，0x48 字节/个），而不是每个超节点/块一个对象 [RE]（ctor @0x2ba00，任务数组 `this+0x60`，0x1c0 字节 = 55 个指针槽，槽 0 恒空）。
3. 任务依赖用三件东西编码 [RE]：
   - `SMAEqsPmeTaskTree`（0x434B）内嵌两张静态表：子任务表 `this+0x000..0x273` + 起始偏移表 `this+0x274..0x353`（55 项前缀和）；`DecrementCurrent(tasks,t)` 对同 item 的所有子任务执行 `Decrement(task+0x10)`。
   - `DecrementParent(parentTasks,t)`：硬编码 switch——只有 13 个任务类型会向父 item 传播（10→父10+父6；27→父1；28→父2；29→父18；30→父21；31→父24；32→父25；36/37→父42+父43+父36+父37；38/39→父44+45+38+39；40/41→父46+47+40+41）。
   - 每个 `SMAEqsPmeBaseTask+0x10` 是"前驱倒计数"原子变量，构造时初始化为该任务的依赖数（如 `destroy_aux`=26 恰为其父任务总数，全部对上）；减到 0 才可被 `NextTask` 认领（`TaskUnlocked`=counter==0）。
4. 任务执行量 `NumHits`（`task+0x8`）分两类：构造时给静态值的（clique/factor/stackext 等）；构造为 0、等运行时由"生成者任务"完成的最后一下设置——类型 10 `substr_stev` 完成触发 `AdjustTaskNumHits`（= `TaskTree::AdjustNumHits`/`AdjustNumHitsLast`），类型 6 `mode_check` 完成触发 `AdjustNumHitsBwdUpdOnly` [RE]（`NextTask` @0x891e0，`AdjustTaskNumHits` @0x889a0）。
5. `SMAEqsPmeTaskNumHits` 结构 = 15 个 `ceil(字段/块大小)`，字段来自 item 记录（`Heavy+0x20 + item*0xa8`）偏移 0x34/0x38/0x3c/0x80/0x84/0x88/0x8c/0x90/0x94/0x98/0x9c/0xa0（其中 [9..11] 是 0x8c-0x80 / 0x90-0x84 / 0x94-0x88 的差）[RE]（`SMAEqsPmeBaseTask::NumHits` @0x31ed0）。
6. 线程模型：`pme_AmsReductionPhase::Execute` @0xa8ab0 → `ExecuteMultiThreaded` @0xa8d90 起 1..nThreads-1 号 worker（`thr_ThreadPool::RunTask(pme_AmsTask)`）+ 主线程跑 `PhaseThreadTask(0)`；所有线程循环 `NextItem(threadId)` 直到返回 false [RE]。CPU 线程走 leaf/active 队列抢 item；GPU 线程走 `SMAEqsPmeActiveGpuQueue`（Magma 任务由 0 号 GPU 线程独占，`IsMagmaThread`: threadId==nCPU）[RE]（@0x2eec0、@0x2e770）。
7. `.times` 文件：`SMAEqsPmeTimeStructure`（ctor @0x976d0）持有 55 个名字串（槽 0 空白 + 54 个阶段名，槽号=任务类型号），按 `[type + 55*thread]` 累加秒数；`ReportTimes` @0x8ba00 写 `<前缀>.times`（每行 `名字 thread列... %9.4e` + `total` 行）[RE]。`pme_AmsDataHeavy::TimerStart/Stop` @0x9ae70/@0x9af00 按 `Heavy+0x40`（wide 标志）分派到 Fine/Wide TimeStructure [RE]。
8. `SMAEqsPmeSmpTaskScheduler` @0x78a60 **不属于 Reduction**：它是 Recovery(1)/Distillation(0)/RitzProjection(2) 的静态 CPU/GPU 分配器（按 flop 估计做 LPT 装箱 + 可选 2048x2048 eigensolve/dgemm 试跑测速）[RE]（`SetupScheduler` @0x7a4a0/@0x7a540，`FillQueues` @0x79310）。
9. "Wide" 变体：`Heavy+0x40 != 0` 时用 `SMAEqsPmeItemManagerWide`/`SMAEqsPmeWideTaskManager`（38 个任务槽）/`SMAEqsPmeWideTaskTree`（0x27cB）/`SMAEqsPmeWideTimeStructure`（39 个名字），无 GPU 队列；任务集是 Fine 版的合并（KMShClique=K+M+Shift、SubstrEV、MBwdUpd=updonly+updfwd 合并）[RE]（`Enter` @0xa8950、WideTM ctor @0x2f600、WideTimeStructure ctor @0x97b80）。
10. `pme_srm_Phases` @0x1e9a0 只是向 `srm_ResourceManager` 单例注册 phase handler 并 `EnterPhase(0xe/0xf/0x10)`（0xe=Reduction、0xf=ReducedSolve、0x10=Recovery），不参与任务调度 [RE]（@0x15c2a0 等）。
11. `pme_AmsTimer::ReportTimes` @0xaaa30 打印全局 STEP 表：Phase3=AMS Reduction，Phase4=AMS Reduced EigenSolve，Phase5=AMS Form Transformation Matrix / Eigenmode Recovery / Modal Projection（+ Separate Residual Vectors）[RE]。`pme_Phase3Timer` 是**串行**归约驱动（`pme_FwdClique`/`pme_FactorizationDriver` 等自由函数参数）用的计时聚合器；与并行任务图并行存在 [RE]（导出表 + 转储调用点）。
12. 未启用算子（如纯频率无 SD/VD 阻尼）不会死锁：clique 任务在叶子 item 上倒计数=子数=0 即解锁，NumHits=0 时被 `NextTask` "空完成"（只 `Increment(task+0x0c)` 标 done、不调 PerformTask），并沿树级联释放，直到 cleanup [RE]（`NextTask` NumHits==0 分支）+ [INF]（由依赖表逐层验证）。

---

## 2. 涉及函数清单

| 名称 | Ghidra 地址 | RVA | 作用 | 证据文件 |
|---|---|---|---|---|
| pme_AmsReductionPhase::pme_AmsReductionPhase | 0x18010c040 | 0x10c040 | 构造：vftable、Barrier | phase_methods.c / 转储 |
| pme_AmsReductionPhase::Execute | 0x1800a8ab0 | 0xa8ab0 | 入口：EnterReductionPhase→建 ItemManager→多线程→ReportTimes | phase_methods.c |
| pme_AmsReductionPhase::ExecuteMultiThreaded | 0x1800a8d90 | 0xa8d90 | 起 worker 线程 | phase_methods.c |
| pme_AmsReductionPhase::PhaseThreadTask | 0x1800a8f60 | 0xa8f60 | 线程主体：循环 NextItem | phase_methods.c |
| pme_AmsReductionPhase::Enter / Exit | 0x1800a8950 / 0x1800a8e40 | 0xa8950/0xa8e40 | 建造/拆除 ItemManager（Fine/Wide 二选一） | phase_methods.c |
| pme_AmsReductionPhase::CreateAuxData / DeleteAuxData | 0x1800a87f0 / 0x1800a8840 | 0xa87f0/0xa8840 | 池 0x1f 分配 per-thread AuxData 指针数组 | phase_methods.c |
| pme_srm_Phases::EnterReductionPhase (+Recovery/ReducedSolve, Exit*) | 0x18015c2a0 等 | 0x15c2a0.. | srm 资源阶段切换(0xe/0xf/0x10) | srm_phases.c/srm_phases2.c |
| SMAEqsPmeItemManagerFine::ctor/Init/NextItem/Grab* | 0x18002a650, 0x18002e850, 0x18002eec0, 0x18002e630/0x2e6e0/0x2e740/0x2e770 | | item 级调度：TaskTree、ActiveQueue、ActiveGpuQueue、DynamicQueue、每 item 一个 TaskManager | itemmgr_fine.c |
| SMAEqsPmeItemManagerWide::ctor/Init/NextItem/GrabItemFromLeaves | 0x1800a8770, 0x180031600, 0x1800319b0, 0x180031440 | | Wide 版（无 GPU 队列） | itemmgr_wide.c |
| SMAEqsPmeTaskManager::ctor | 0x18002ba00 | 0x2ba00 | 预分配 54 个任务对象 + 初始倒计时 | 转储(已解析 slots.json) |
| SMAEqsPmeTaskManager::NextTask | 0x1800891e0 | 0x891e0 | 认领/执行/完成传播（核心） | taskmanager.c |
| SMAEqsPmeTaskManager::GrabCpuTask | 0x180089010 | 0x89010 | CPU 线程扫描 54 槽找可认领任务 | taskmanager.c |
| SMAEqsPmeTaskManager::ActivateGpuTasks | 0x180088520 | 0x88520 | 按 flops 阈值把解锁任务插入 GPU 队列 | taskmanager.c |
| SMAEqsPmeTaskManager::AdjustTaskNumHits | 0x1800889a0 | 0x889a0 | stev(10)/mode_check(6) 完成后设置下游 NumHits | taskmanager.c |
| SMAEqsPmeTaskManager::NumHitsforGpuBwdUpdOnlyTask | 0x1800896c0 | 0x896c0 | 类型 36/38/40 的 GPU 命中数 | taskmanager.c |
| SMAEqsPmeTaskManager::AllTasksDone / ParentUnlocked / SetUpGpuTasks / Is*Task / SetEvpFlag | 0x180088d80, 0x1800897b0, 0x180089ac0, 0x180089140..0x1800891c0 | | 完成/父锁/GPU 任务预置/分类 | taskmanager.c |
| SMAEqsPmeTaskTree::ctor / AdjustNumHits / AdjustNumHitsBwdUpdOnly / AdjustNumHitsLast / DecrementCurrent / DecrementParent | 0x18002d3e0, 0x180088800, 0x180088920, 0x180088960, 0x180088dc0, 0x180088e40 | | 静态依赖表 + NumHits 公式 + 依赖释放 | tasktree.c |
| SMAEqsPmeWideTaskTree::ctor / Next / AdjustNumHits* / Decrement* | 0x1800308b0, 0x1800319a0, 0x180031110/0x31210, 0x180031250/0x312d0 | | Wide 版依赖表 | tasktree.c |
| SMAEqsPmeBaseTask::ctor / NumHits / IncrementHitIn / IncrementHitOut / Visit / TaskUnlocked / TaskUnfinished / TaskDone / SetNumHits / SetUseGpu / InGpuQueue / ComputeTaskFlops / Start / Stop | 0x18002a580, 0x180031ed0, 0x180031550, 0x1800315b0, 0x180032110, 0x1800320e0, 0x1800320a0, 0x180089cc0, 0x180032060, 0x180089ca0, 0x180089120, 0x18002e610, 0x180032080/0x32090 | | 任务对象状态机 | basetask.c |
| SMAEqsPmeWideTaskManager::ctor / GrabTask / NextTask / ParentUnlocked / SetParentTasks | 0x18002f600, 0x1800314a0, 0x180031ad0, 0x180032020, 0x180032070 | | Wide 执行循环 | widetaskmanager.c / 转储 |
| SMAEqsPmeSmpTaskScheduler::* | 0x180078a60..0x18007a540 | | Recovery/Distillation/Ritz 的 CPU/GPU 静态分配 | scheduler.c |
| SMAEqsPmeDenseSched / DenseSchedUnsymm | 0x18021a60 / 0x18022ca0 | | 稠密块任务池（三角+矩形任务计数） | densesched.c |
| SMAEqsPmeDampMultTaskManager / TransMultTaskManager | 0x1801eea0.. / 0x1808bd40.. | | 恢复阶段阻尼/转置乘法的静态 CPU/GPU 队列 | multtm.c |
| SMAEqsPmeTimeStructure / TaskTimer / WideTimeStructure | 0x180976d0 / 0x18089d30 / 0x18097b80 | | .times 名称表与累加 | timestruct.c |
| pme_AmsDataHeavy::TimerStart / TimerStop | 0x1809ae70 / 0x1809af00 | 0x9ae70/0x9af00 | 任务执行计时入口（Fine/Wide 分派） | timerstart.c |
| pme_AmsDataHeavy::CreateAmsReductionData / Delete | 0x18099630 / 0x1809a9e0 | | 建/删归约 offsets+block managers | reductiondata.c |
| pme_AmsTimer::ReportTimes | 0x1800aaa30 | 0xaaa30 | PAMS 全局 STEP 表 | 转储 |
| pme_Timer（25 个方法） | 0x146650..0x147ab0 | | 稠密核内块级计时（TriFwd/RectFwd/AssembleBlock…） | 导出表 |

---

## 3. 数据结构与字段偏移

### 3.1 SMAEqsPmeBaseTask（0x48B）[RE]（ctor @0x2a580 + NextTask 访问点）
| 偏移 | 含义 |
|---|---|
| +0x00 | vftable（slot0=PerformTask(thread,instance,item), slot1=PerformGpuTask, slot4/5=Visit/其他） |
| +0x08 | NumHits（int，本轮总实例数；SetNumHits/Adjust* 写） |
| +0x0c | atomic done 标志（NumHits==0 型任务由 `Visit`/NextTask 首次置 1；==0 表示未完成） |
| +0x10 | atomic 前驱倒计数（构造=依赖数；DecrementCurrent/DecrementParent 减；==0 解锁） |
| +0x14 | atomic hit-in（已认领实例数；IncrementHitIn 取实例号，≥NumHits 则失败） |
| +0x18 | atomic hit-out（已完成实例数；IncrementHitOut 返回 `==NumHits-1` 即最后一下） |
| +0x1c | atomic UseGpu 标志（SetUseGpu/UnsetUseGpu/UseGpu） |
| +0x20 | atomic InGpuQueue 标志 |
| +0x28 | double NumGFlops（构造时估算，GPU offload 阈值比较用） |
| +0x30/+0x38/+0x40 | pme_AmsDataLight* / pme_AmsDataHeavy* / SMAEqsPmeSMPAuxData** |

### 3.2 SMAEqsPmeTaskManager（0x90B）[RE]（ctor @0x2ba00 + NextTask）
`+0x00`=nCPU（Light+0xc）；`+0x08`=hasGPU（Heavy+0x10c）；`+0x0c`=GPU 任务计数；`+0x10`=item 下标；`+0x14`=扫描起始槽（=1）；`+0x18`=thr_CondVar*；`+0x20`=atomic evp 计数器*；`+0x28`=int[item] 父 item 表（Light+0x10→+0x58）；`+0x30`=ActiveQueue*；`+0x38`=ActiveGpuQueue*；`+0x40`=DynamicQueue*；`+0x48`=0x36(54，需"启动"的任务类型数)；`+0x50`=int[thread] 当前任务槽；`+0x58`=atomic 已启动任务类型计数；`+0x60`=任务指针数组（55 槽，槽 0 空）；`+0x68`=父 item 的任务数组（SetParentTasks）；`+0x70`=TaskTree*；`+0x78`=DataLight*；`+0x80`=DataHeavy*；`+0x88`=Heavy+0x50 的值；`+0x8c`=AuxData**

### 3.3 SMAEqsPmeTaskTree（0x434B）[RE]（ctor @0x2d3e0 + DecrementCurrent @0x88dc0）
- `+0x000..0x273`：子任务类型平铺表（int 数组）
- `+0x274 + 4t`：任务 t 的子表起始下标；`+0x278 + 4t`：结束下标（前缀和，t=0..55）
- `DecrementCurrent(tasks,t)`：`for i in [start[t], end[t]) : Decrement(tasks[list[i]]+0x10, 1)`
- `DecrementParent(parentTasks,t)`：仅 13 个 t 有硬编码 case（见 §1.3）

### 3.4 item 记录（`Heavy+0x20` 指向的数组，0xa8B/item）[RE]（ItemManagerFine::Init、NumHits、KCliqueTask::CreateAux）
`+0x30`=子 item 下标数组指针；`+0x34/+0x38/+0x3c`=三个块数；`+0x38`=NumHitsforGpuBwdUpdOnly 用的行块数；`+0x54`=算子数（CreateAux 用）；`+0x60`=子 item 数（==0 即叶子；==TM 构造参数 param_8）；`+0x80/0x84/0x88/0x8c/0x90/0x94`=六个块数（stev 后更新）；`+0x98/0x9c/0xa0`=三个块数（BwdUpdOnly 系数）

### 3.5 SMAEqsPmeItemManagerFine（0xe0B）[RE]
`+0x00`=父表 int*；`+0x08`=叶子 item 下标数组；`+0x10`=叶子数；`+0x14`=nCPU；`+0x18`=nThreads（Heavy+0x10c）；`+0x1c`=item 数（Light+0xc）；`+0x20`=GPU 模式（Heavy+0x110：0=无GPU，1=全GPU线程，>1=Magma 专用线程）；`+0x28`=int[thread] 当前 item；`+0x30`=TaskManager* 数组；`+0x38`=TaskTree*；`+0x40`=ActiveQueue*；`+0x48`=ActiveGpuQueue*；`+0x50`=thr_CondVar；`+0xa8`=DynamicQueue*；`+0xb0`=atomic 叶子分配计数；`+0xc8`=atomic（ActiveQueue 游标上下文）；`+0xd0`=Heavy+0x50；`+0xd8`=日志 FILE*（Light+0x848）

### 3.6 SMAEqsPmeTimeStructure（Fine）[RE]（ctor @0x976d0、ReportTimes @0x8ba00）
`+0x00`=nThreads；`+0x04`=0x37(55) 行数；`+0x08`=？(param_2)；`+0x10`=double[55*nThreads] 累加表（下标 `55*thread + type`）；`+0x18`=omi_Timer[nThreads]（0x30B/个）；`+0x20`=char* 名字表[55]。Wide 版（@0x97b80）：`+0x04`=0x27(39)，`+0x08`=表，`+0x10`=timer，`+0x18`=名字表。

### 3.7 pme_AmsDataHeavy 相关偏移 [RE]
`+0x08`=SMAEqsPmeSmpBlockData*；`+0x10`=（指向的+0x58=父表、+0x60=0xa8 记录数组基址）；`+0x20`=item 数组基址；`+0x38`=TimeStructure*；`+0x40`=wide 标志（char）；`+0x48`=WideTimeStructure*；`+0x50`=GPU/SMAEqsDynGpu 指针；`+0x10c`=总线程数；`+0x110`=GPU 线程数；`+0x118`=GpuDeviceManager*。pme_AmsDataLight：`+0x04`=块大小；`+0x0c`=item 数；`+0x10`→+0x58=父表；`+0x18`=BlockSizeGpuBwd；`+0x24`=另一个块参数；`+0x30`=作业名；`+0x848`=日志 FILE*。

---

## 4. 算法重建

### 4.1 表 (a)：Fine 任务类型全表（54 个；槽号 = .times 行序 = 任务类型 ID）

`countdown` 列 = 构造时的前驱倒计数（`nchild`=该 item 的子 item 数 `item+0x60`）；`NumHits(初始)` 列 = 构造时的静态值（0=运行时由生成者设置；`p4..p7`=TM 构造参数，见 §4.3）。"前驱（同 item）"来自 TaskTree 反向表；"前驱（子 item）"来自 DecrementParent switch。全部 `[RE]`（slots.json + deps_fine.json + tasktree.c）。

| .times 名 | 任务类（地址=RVA） | countdown | NumHits(初始) | 前驱（同 item） | 前驱（子 item →父） | NumHits 由谁运行时设置 |
|---|---|---|---|---|---|---|
| k_clique | KCliqueTask 0x2a810 | nchild | tri(p4)/2 | — | 每子的 k_stackext | —（构造即定） |
| m_clique | MCliqueTask 0x2ac70 | nchild | tri(p4)/2 | — | 每子的 m_stackext | — |
| k_factor | KFactorTask 0x2a880 | 1 | tri(p4)/2 | k_clique | — | — |
| sturm_factor | SturmFactorTask | 2 | tri(p4)/2 | k_clique, m_clique | — | — |
| sturm_check | SturmCheckTask | 2 | 1 | k_factor, sturm_factor | — | — |
| mode_check | ModeCheckTask 0x2ae30 | nchild+1 | 1 | k_clique | 每子的 substr_stev | — |
| ksh_factor | KShFactorTask 0x2a8f0 | 1 | tri(p4)/2 | sturm_check | — | — |
| substr_sygst | SubstrSygstTask | 4 | tri(p4)/2 | m_clique, k_factor, sturm_check, ksh_factor | — | — |
| substr_sytrd | SubstrSytrdTask | 1 | 1 | substr_sygst | — | — |
| substr_stev | SubstrStevTask | nchild+1 | 1 | substr_sytrd | 每子的 substr_stev | —（完成后自己是生成者） |
| substr_ormtr | SubstrOrmtrTask | 1 | 0（Magma） | substr_stev | — | AdjustNumHits: nh[3] |
| substr_trsm | SubstrTrsmTask | 1 | 0 | substr_ormtr | — | AdjustNumHits: nh[3] |
| substr_extra | SubstrExtraTask | 3 | 1 | substr_stev, substr_ormtr, substr_trsm | — | — |
| substr_clean | SubstrCleanTask | 6 | 1 | ksh_factor, substr_sygst, substr_sytrd, substr_stev, substr_ormtr, substr_trsm | — | — |
| k_updext | KUpdExtTask 0x2a9d0 | 1 | p5 | k_factor | — | — |
| k_bwd_psi | KBwdPsiTask 0x2a730 | 1 | p5 | k_updext | — | — |
| m_updext | MUpdExtTask 0x2adc0 | 2 | p4*p5 | m_clique, k_bwd_psi | — | — |
| sd_clique | SDCliqueTask 0x2b450 | nchild | tri(p4) | — | 每子的 sd_stackext | — |
| sd_cliquered | SDCliqueRedTask 0x2b3e0 | 2 | 0 | sd_clique, substr_trsm | — | AdjustNumHits: tri(nh[4]) |
| sd_updext | SDUpdExtTask 0x2b5a0 | 2 | tri(p4) | k_bwd_psi, sd_clique | — | — |
| vd_clique | VDCliqueTask | nchild | tri(p4) | — | 每子的 vd_stackext | — |
| vd_cliquered | VDCliqueRedTask | 2 | 0 | vd_clique, substr_trsm | — | AdjustNumHits: tri(nh[5]) |
| vd_updext | VDUpdExtTask | 2 | tri(p4) | k_bwd_psi, vd_clique | — | — |
| rhs_clique | RhsCliqueTask 0x2af10 | nchild | p4*p6 | — | 每子的 rhs_stack | — |
| rhs_solclique | RhsSolCliqueTask 0x2b060 | nchild | p4*p7 | — | 每子的 rhs_solstack | — |
| rhs_fwdbwd | RhsFwdBwdTask 0x2af80 | 2 | p7 | k_factor, rhs_solclique | — | — |
| k_stackext | KStackExtTask 0x2a960 | 1 | tri(p5) | k_updext | — | — |
| m_stackext | MStackExtTask 0x2ad50 | 1 | tri(p5) | m_updext | — | — |
| sd_stackext | SDStackExtTask 0x2b530 | 1 | iVar3 | sd_updext | — | — |
| vd_stackext | VDStackExtTask | 1 | tri(p4) | vd_updext | — | — |
| rhs_stack | RhsStackTask 0x2b140 | 2 | p5*p6 | k_bwd_psi, rhs_clique | — | — |
| rhs_solstack | RhsSolStackTask 0x2b0d0 | 2 | p5*p7 | k_bwd_psi, rhs_solclique | — | — |
| m_fwdred | MFwdRedTask 0x2ace0 | 2 | 0 | substr_trsm, m_updext | — | AdjustNumHits: nh[0]*nh[3] |
| sd_fwdred | SDFwdRedTask | 2 | 0 | substr_trsm, sd_updext | — | nh[0]*nh[4] |
| vd_fwdred | VDFwdRedTask | 2 | 0 | substr_trsm, vd_updext | — | nh[0]*nh[5] |
| m_bwdupdonly | MBwdUpdOnlyTask 0x2ab90 | 2n+2 | 0 | mode_check, k_bwd_psi | 每子的 m_bwdupdonly+m_bwdupdfwd | AdjustNumHitsBwdUpdOnly: nh[12]*nh[0] |
| m_bwdupdfwd | MBwdUpdFwdTask 0x2ab20 | 2n+3 | 0 | mode_check, k_bwd_psi, m_fwdred | 每子的 36+37 | （构造后即被 AdjustNumHits 写 (nh[3]+1)*nh[0]，仅在含 fwd 路径时>0） |
| sd_bwdupdonly | SDBwdUpdOnlyTask | 2n+2 | 0 | 同上 | 每子的 38+39 | nh[13]*nh[0] |
| sd_bwdupdfwd | SDBwdUpdFwdTask | 2n+3 | 0 | mode_check, k_bwd_psi, sd_fwdred | 每子的 38+39 | (nh[4]+1)*nh[0] |
| vd_bwdupdonly | VDBwdUpdOnlyTask | 2n+2 | 0 | 同上 | 每子的 40+41 | nh[14]*nh[0] |
| vd_bwdupdfwd | VDBwdUpdFwdTask | 2n+3 | 0 | mode_check, k_bwd_psi, vd_fwdred | 每子的 40+41 | (nh[5]+1)*nh[0] |
| m_bwdred | MBwdRedTask 0x2aab0 | 2n+1 | 0 | substr_extra | 每子的 36+37 | AdjustNumHits: nh[9]*nh[3] |
| m_bwdredlast | MBwdRedLastTask 0x2aa40 | 2n+1 | 0 | substr_extra | 每子的 36+37 | AdjustNumHitsLast（仅最后一个 item）: nh[12]*nh[0] |
| sd_bwdred | SDBwdRedTask 0x2b220 | 2n+1 | 0 | substr_extra | 每子的 38+39 | nh[10]*nh[4] |
| sd_bwdredlast | SDBwdRedLastTask 0x2b1b0 | 2n+1 | 0 | 同上 | 同上 | nh[13]*nh[0]（最后 item） |
| vd_bwdred | VDBwdRedTask | 2n+1 | 0 | substr_extra | 每子的 40+41 | nh[11]*nh[5] |
| vd_bwdredlast | VDBwdRedLastTask | 2n+1 | 0 | 同上 | 同上 | nh[14]*nh[0]（最后 item） |
| rhs_fwdred | RhsFwdRedTask 0x2aff0 | 2 | 0 | substr_trsm, rhs_clique | — | AdjustNumHits: nh[1]*nh[3] |
| destroy_aux | DestroyAuxTask 0x2a5e0 | 26 | 1 | mode_check, substr_extra, rhs_clique, rhs_solclique, k/sd/vd_stackext, rhs_stack, rhs_solstack, m/sd/vd_fwdred, m/sd/vd_bwdupdonly, m/sd/vd_bwdupdfwd, m/sd/vd_bwdred, m/sd/vd_bwdredlast, rhs_fwdred | — | — |
| k_cleanup | KCleanUpTask 0x2a7a0 | 11 | 1 | k_clique, k_factor, sturm_factor, sturm_check, ksh_factor, substr_sygst, substr_trsm, k_updext, k_bwd_psi, rhs_fwdbwd, k_stackext | — | — |
| m_cleanup | MCleanUpTask 0x2ac00 | 12 | 1 | m_clique, sturm_factor, sturm_check, ksh_factor, substr_sygst, m_updext, m_stackext, m_fwdred, m_bwdupdonly, m_bwdupdfwd, m_bwdred, m_bwdredlast | — | — |
| sd_cleanup | SDCleanUpTask 0x2b370 | 9 | 1 | sd_clique, sd_cliquered, sd_updext, sd_stackext, sd_fwdred, sd_bwdupdonly, sd_bwdupdfwd, sd_bwdred, sd_bwdredlast | — | — |
| vd_cleanup | VDCleanUpTask | 9 | 1 | vd 同构（21,22,23,30,35,40,41,46,47） | — | — |
| psi_cleanup | PsiCleanUpTask 0x2aea0 | 15 | 1 | k_bwd_psi, m_updext, sd_updext, vd_updext, m/sd/vd_stackext, rhs_stack, rhs_solstack, m/sd/vd_bwdupdonly, m/sd/vd_bwdupdfwd | — | — |

tri(n)=n(n+1)/2。**交叉验证**：`destroy_aux` countdown=0x1a=26 恰等于其父任务个数；`k_cleanup`=11、`m_cleanup`=12、`sd/vd_cleanup`=9、`psi_cleanup`=15、`substr_clean`=6、`substr_extra`=3 均与父表逐一对上 [RE+INF]。

### 4.2 表 (b)：执行流水（单 item 内的典型序；同一 item 内无路径依赖的任务可并行）

按依赖可并行性分层（→ 表示"解锁"）：

```
层0（叶子 item 立即可跑；非叶子等子 item 的 stackext）
  k_clique ‖ m_clique                                   ← 相互独立，可并行
层1  k_factor ‖ sturm_factor(←k+m) ‖ m_updext(←m,k_bwd_psi)…
层2  sturm_check; k_updext; ksh_factor
层3  substr_sygst (←m_clique,k_factor,sturm_check,ksh_factor)
层4  substr_sytrd → substr_stev（生成者：设 ormtr/trsm/cliquered/fwdred/bwdred 系 NumHits）
层5  substr_ormtr ‖ substr_extra ‖ (sd/vd_cliquered 若已解锁)
层6  substr_trsm → m/sd/vd_fwdred ‖ rhs_fwdred ‖ sd/vd_cliquered
层7  k_bwd_psi(←k_updext)  （与 4-6 层无序，只依赖 k_updext）
层8  sd/vd_updext ‖ m_bwdupdonly 系（←mode_check,k_bwd_psi，mode_check 等 k_clique+子的 stev）
层9  k_stackext ‖ m_stackext ‖ sd_stackext ‖ vd_stackext ‖ rhs_stack ‖ rhs_solstack
层10 m/sd/vd_bwdred ‖ m/sd/vd_bwdredlast（仅最后 item 实际执行）
层11 k/m/sd/vd_cleanup ‖ psi_cleanup ‖ destroy_aux（全收口）
```

全局协调（无全局屏障，粒度为 item）：
1. 主线程 `Execute`→`ExecuteMultiThreaded`：启动 nThreads-1 个 `pme_AmsTask`，每个跑 `PhaseThreadTask(tid)`；最后 `thr_Barrier` 汇合（这是**唯一的真全局屏障**）[RE]。
2. item 级：CPU 线程先从叶子数组原子领 item（`GrabItemFromLeaves`），做完一个 item 的全部任务后 `ActiveQueue::AddItem(parent)` 把父 item 放入活跃队列（或直接跳到 `parents[item]`），父 item 的 clique 任务由子 item 的 stackext 解锁 [RE]。
3. GPU：`SetUpGpuTasks` 在首次访问时按 flops 阈值（DAT_1801d7008/18/20/28/30，env 可调）把大任务标 UseGpu 并计入 GPU 队列预算；运行中 `ActivateGpuTasks` 把刚解锁且 flops≥阈值的任务 `InsertItem` 进 `ActiveGpuQueue`；Magma 任务（sygst/sytrd/ormtr，类型 8/9/11）只能被 `threadId==nCPU` 的 Magma 线程取走 [RE]。
4. `SetEvpFlag/ResetEvpFlag`：`item+0x34 > DAT_1d7044` 时用共享原子计数器标记"该 item 有大特征值求解"，供调度提示 [RE]。

### 4.3 NextTask 主循环伪代码（SMAEqsPmeTaskManager::NextTask @0x891e0）[RE]

```
NextTask(&item, tid, gpuTaskHint):
  if !hasGPU or tid < nCPU:
    slot = curSlot[tid]                       // this+0x50[tid]
    if slot == 0:                              // 扫描 54 槽
      for t in 1..54:
        task = tasks[t]
        if counter(task+0x10) != 0: continue   // 未解锁
        if NumHits==0 ? counter(task+0x0c)!=0   // 已空完成
                      : counter(task+0x14) >= NumHits-1: continue // 实例发完
        if counter(task+0x1c) >= 1: continue   // 已被 GPU 认领
        inst = Increment(task+0x14) + 1        // 认领实例号
        if inst == 1: Increment(this+0x58)     // 首次启动计数
        curSlot[tid] = t; break
    else:
      inst = Increment(task+0x14) + 1
  else:
    if gpuTaskHint==0: return-空
    curSlot[tid] = gpuTaskHint; inst = Increment(hitIn)+1
  if slot==0:  // 无任务
    if counter(this+0x58)==54: item = -1        // 全部任务已启动
    return
  N = task->NumHits
  if N == 0:                                     // 空完成（未启用算子/未设 NumHits）
    if Increment(task+0x0c)==0:                  // 仅第一个到达者
      SetEvpFlag; ActiveQueue.AddItem(item)
      AdjustTaskNumHits(item, slot, last=false)  // slot==10: AdjustNumHits; slot==6: BwdUpdOnly
      TaskTree.DecrementCurrent(tasks, slot)
      if parentTasks: TaskTree.DecrementParent(parentTasks, slot)
      if hasGPU: ActivateGpuTasks(item, tid)
  else:
    if inst == 1: SetEvpFlag; ActiveQueue.AddItem(item)
    TimerStart(tid, slot, item, inst)            // → TimeStructure::Start
    gpu? task->PerformGpuTask(item, inst, tid) : task->PerformTask(item, inst, tid)
    TimerStop(tid, slot, item, inst)
    done = Increment(task+0x18) + 1
    if done == N:                                // 最后一个实例
      AdjustTaskNumHits(item, slot, last=true)
      DecrementCurrent(tasks, slot)
      if parentTasks: DecrementParent(parentTasks, slot)
      if hasGPU: ActivateGpuTasks(item, tid)
  if counter(this+0x58)==54 and ParentUnlocked(): // 父 item 的 k_clique 尚未启动
      item = parents[item]                        // 本 item 完成，转父 item
  else item = -1（等其它线程喂新 item）
  curSlot[tid] = 0
```

### 4.4 NumHits 运行时公式（TaskTree::AdjustNumHits @0x88800 等）[RE]

记 `nh[] = NumHits(item)`（§1.5 的 15 个 ceil 值）：
- 类型 10（substr_stev）最后实例完成：
  - ormtr(11)=trsm(12)=nh[3]；sd_cliquered(19)=tri(nh[4])；vd_cliquered(22)=tri(nh[5])
  - m/sd/vd_fwdred(33/34/35)=nh[0]*nh[3]/nh[0]*nh[4]/nh[0]*nh[5]
  - m/sd/vd_bwdupdfwd(37/39/41)=(nh[3]+1)*nh[0] / (nh[4]+1)*nh[0] / (nh[5]+1)*nh[0]
  - m/sd/vd_bwdred(42/44/46)=nh[9]*nh[3] / nh[10]*nh[4] / nh[11]*nh[5]
  - rhs_fwdred(48)=nh[1]*nh[3]
- 若该 item 是**最后一个**（`item+1 == itemTotal`，`LastItem` @0x31980）且调用带 last=true：m/sd/vd_bwdredlast(43/45/47)=nh[12]*nh[0] / nh[13]*nh[0] / nh[14]*nh[0]
- 类型 6（mode_check）最后实例完成（AdjustNumHitsBwdUpdOnly @0x88920）：m/sd/vd_bwdupdonly(36/38/40)=nh[12]*nh[0] / nh[13]*nh[0] / nh[14]*nh[0]

### 4.5 Wide 侧（Heavy+0x40≠0）[RE]

38 个任务槽（WideTM ctor @0x2f600，数组 `this+0x28`，0x138B）：
`1 kmsh_clique(KMShCliqueTask,cd=2n) ‖ 2 substr_ev(SubstrEVTask,cd=n+1) ‖ 3 k_updext ‖ 4 k_bwd_psi ‖ 5 m_updext ‖ 6 sd_clique(cd=n+1) ‖ 7 sd_cliquered ‖ 8 sd_updext ‖ 9 vd_clique ‖ 10 vd_cliquered ‖ 11 vd_updext ‖ 12 rhs_clique(RhsCliqueWideTask,cd=2n+1) ‖ 13 rhs_fwdbwd(cd=0) ‖ 14-17 stackext ‖ 18 rhs_stack ‖ 19 rhs_solstack ‖ 20-22 fwdred ‖ 23-25 m/sd/vd_bwdupd(MBwdUpdTask 等,cd=n+2) ‖ 26-31 bwdred(+last,cd=n+1) ‖ 32 rhs_fwdred ‖ 33 destroy_aux(cd=10) ‖ 34 k_cleanup_wide(cd=2) ‖ 35 m_cleanup(cd=5) ‖ 36 sd_cleanup ‖ 37 vd_cleanup ‖ 38 psi_cleanup(cd=8)`。
WideTaskTree::AdjustNumHits @0x31110 在类型 2（substr_ev）完成后设置下游；依赖表（deps_wide.json）与 Fine 同构但合并了 updonly/updfwd。NextItem 无 GPU 队列，仅 leaves 原子计数器 + ActiveQueue。

### 4.6 .times 文件生成 [RE]

`Execute`/`Exit` 末尾：Fine → `SMAEqsPmeTimeStructure::ReportTimes(Light+0x30)`（写 `<job>.times`，首列 `%-9s`=名字表[0]（空白标签），然后每行 `名字\t thread i 列...`，末行 `total`）；Wide → `SMAEqsPmeWideTimeStructure::ReportTimes`（无 thread 头，`total\t\t` 行）。值单位秒，`%9.4e`。

---

## 5. 与现有文档/实现的差异

对照 `docs/abaqus_ams/abaqus_ams/AMS求解流程与参数机制逆向分析.md` 与 `aams/src/ams`（只读核对）：

1. **确认**：AMS 三段（Reduction=Phase3 / Reduced EigenSolve=Phase4 / Recovery+Trans=Phase5）与 `pme_AmsTimer` 打印一致。
2. **补充**：现有文档若把 `<job>.times` 的阶段名当作"线程阶段"，需修正为"任务类型 × 线程"的二维耗时表，行序即本文表 (a) 的槽序；Fine/Wide 两套名字表不同（`m_bwdupdonly/m_bwdupdfwd` 在 Wide 合并为 `m_bwdupd`；`k_clique/m_clique` 合并为 `kmsh_clique`；`substr_stev/sytrd/...` 合并为 `substr_ev`）。
3. **推翻/修正**：若现有实现把 `SMAEqsPmeSmpTaskScheduler` 当作 Reduction 调度器，需纠正——它只服务 Recovery/Distillation/RitzProjection 的静态 CPU/GPU 分配；Reduction 用 ItemManager+TaskManager 动态任务图。
4. **补充**：任务依赖不是显式 parent 指针图，而是 TaskTree 静态表 + 每任务一个倒计数原子变量；`DecrementParent` 只覆盖 13 个类型（子→父传播仅发生在 stackext→clique、stev→(stev|mode_check)、bwdupd(only/fwd)→bwdred(+last) 三组），实现时不可漏掉。
5. **补充**：未启用算子的任务靠"NumHits==0 空完成"级联退出，不设开关、不剪枝。

## 6. 未解决问题与下一步建议查询

1. `Heavy+0x40`（wide 标志）由谁置位：建议查 `pme_AmsDataHeavy::pme_AmsDataHeavy`（0x180097f10）的构造参数与 `search_procedures "Wide"`（如 `SetUseWide`/`UseWideFormat`）。
2. item 记录 0xa8B 的字段名（+0x34/+0x38/+0x80.. 究竟是 K/M/S 块数还是行列数）：建议反编译 `SMAEqsPmeSmpBlockData::CreateReductionOffsets`（转储 grep `CreateReductionOffsets`）与 `SMAEqsPmeSmpSubstructureData` 系构造函数。
3. 各 `PerformTask` 的实际算术（本任务范围外）：`PerformTask@SMAEqsPmeKCliqueTask`=0x33d00、`PerformTask@SMAEqsPmeMCliqueTask`=0x3f010。
4. `DAT_1801d7008..DAT_1801d7044` GPU 阈值默认值与环境变量名：`read_bytes 0x1801d7008 len 0x48` + 对该数据 `xrefs` 找写初始化函数（可能在某个 env 读取函数里）。
5. `SMAEqsPmeActiveQueue`/`ActiveGpuQueue`/`DynamicQueue` 内部（导出未在任务清单中）：`search_procedures "ActiveQueue"` 后批量反编译。
6. 实例粒度确认：`p4..p7` 与 item 字段的对应已由调用点给出（`(块大小-1+x)/块大小`），但 0xa8 记录中 +0x34/+0x38/+0x3c 的语义（K 行/K 列/M？）未定，影响 NumHits 公式的物理解读。
