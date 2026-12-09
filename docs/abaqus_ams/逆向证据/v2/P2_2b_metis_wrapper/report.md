# P2.2b：Abaqus 的 METIS（`ABQSMAMETCORE.dll`）与公开 METIS 4.0.3 的异同

证据目录：`docs/abaqus_ams/逆向证据/v2/P2_2b_metis_wrapper/`（`w_*.c`、`r_*.c`、`w_nodewnd_asm.asm`、`r_random_asm.asm`、`m*.json`）。
方法：Ghidra 反编译 `metC_METIS_NodeWND`（0x180028c30）等函数，与公开源码 `C:\tools\metis4\metis-4.0.3\Lib\`（tar.gz sha256 `5efa35de80703c1b2c4d0de080fafbcf4e0d363a21149a1ad2f96e0144841a55`，即 METIS 4.0.3 / 2011-03-19）逐句对照；再用 `ABA_MET_NSEPS` 做运行期验证（见 P3.0）。
动态证据：`docs/abaqus_ams/逆向证据/v2/P3_0_ams_probe/shell_plate_M_MET_NSEPS_{2,4}.ams`。

## 1. 结论

1. **`ABQSMAMETCORE.dll` 就是 METIS 4.x 全库加 `metC_` 前缀**（305 个导出，288 KB）：`metC_METIS_NODEWND / NODEND / EDGEND / PARTGRAPHKWAY / WPARTGRAPHKWAY / MESHTONODAL / MESHTODUAL / ESTIMATEMEMORY`、`metC_MlevelNestedDissection / MlevelNodeBisection / MlevelNodeBisectionMultiple / MMDOrder`，外加 Abaqus 自己的入口 `metC_TRINODALMETIS / TETNODALMETIS / HEXNODALMETIS / QUADNODALMETIS / GENDUALMETIS` [RE：导出名清点]。
2. **AMS 排序例程 `metC_METIS_NodeWND` 与公开 4.0.3 的 `METIS_NodeWND` 逐句对应** [RE]，参数全部按指针传（与公开 4.0.3 一致）：

   | 步骤 | 公开 4.0.3（Lib/ometis.c:204–255） | Abaqus（w_nodewnd_c.c） |
   |---|---|---|
   | 1 基编号转换 | `if (*numflag == 1) Change2CNumbering` | 同 |
   | 建图 | `SetUpGraph(&graph, OP_ONMETIS, *nvtxs, 1, xadj, adjncy, vwgt, NULL, 2)` | `SetUpGraph(g, 4, nvtxs, 1, xadj, adjncy, vwgt, NULL, 2)`（OP_ONMETIS = 4） |
   | 默认选项 | `options[0]==0`：CType=`ONMETIS_CTYPE`、IType=`ONMETIS_ITYPE`、RType=`ONMETIS_RTYPE`、dbglvl=`ONMETIS_DBGLVL` | 写入 3、1、2、0（= `MATCH_SHEM`、`IPART_GGPKL`、`RTYPE_SEP1SIDED`、0） |
   | 其他控制量 | `oflags = OFLAG_COMPRESS`、`pfactor = 0`、`nseps = 2`（写死）、`optype = OP_ONMETIS`、`CoarsenTo = 100` | `oflags = 1`、`pfactor = 0`、**`nseps = 第 9 个参数`**、`optype = 4`、`CoarsenTo = 100` |
   | 最大权 | `maxvwgt = 1.5*(idxsum(vwgt)/CoarsenTo)` | 同（`1.5 × (idxsum/100)`） |
   | 随机种子 | `InitRandom(-1)` | 同（但实现不同，见结论 4） |
   | 排序 | `AllocateWorkSpace(&ctrl,&graph,2)`；`MlevelNestedDissection(&ctrl,&graph,iperm,ORDER_UNBALANCE_FRACTION,*nvtxs)`；`perm[iperm[i]] = i` | 同（不平衡因子 1.1） |

3. **唯一的算法性差别是 `nseps`**：公开版写死 2；Abaqus 把它做成 `metC_METIS_NodeWND` 的第 9 个参数，StaCore 调用时传 **5**（见 P2.2 报告 §1.3），并可用环境变量 `ABA_MET_NSEPS`（`atoi`，夹到 2..5）覆盖 [RE：w_nodewnd_c.c 中 `getenv("ABA_MET_NSEPS")` 与 `<2 → 2`、`>5 → 5` 两个分支]。`nseps` 的作用见公开源码 `MlevelNodeBisectionMultiple`（ometis.c:386）：顶点数 ≥ 1000（开了 OFLAG_COMPRESS）时，对每个图连续求 `nseps` 次节点分隔，取割最小的那次；否则只求一次。Abaqus 的 `metC_MlevelNodeBisectionMultiple`（0x1800297e0）与这段逐句一致（阈值 1000/2000、`CType += 20` 的位置、`mincut==0` 提前退出）[RE]。
4. **随机数实现与公开版不同** [RE + 汇编核对]：
   - 公开 4.0.3 `InitRandom(-1)`：`srand48(7654321L)` **并且** `srand(4321)`；宏（Lib/macros.h:20–24）在非 `__VC__` 下是 `RandomInRange(u) = (int)(drand48()*u)`、`RandomInRangeFast(u) = (rand()>>3)%(u)`，即两条独立的随机流。
   - Abaqus：`metC_InitRandom(-1)` 只调用 `metC_srand48(seed == -1 ? 0x74cbb1 (= 7654321) : seed)`，状态存在线程单例 `metC_Random` 里（另外写了两个常量 0xabcd330e、0x1234 到该对象）；`metC_RandomInRange(u) = (int)(drand48()*(double)u)`；`metC_RandomInRangeFast(u) = (lrand48() >> 3) % u`。也就是把公开版 `RandomInRangeFast` 里的 `rand()` 换成了 `lrand48()`，两个宏共用同一条 48 位 LCG 随机流。`metC_dorand48`（0x18002cef0）是标准的 48 位线性同余（乘数 0x5DEECE66D 按 16 位 limb 0xe66d / 0xdeec 可见，增量 0xb）[ASM/RE]。
5. **运行期验证**（`ABA_MET_NSEPS` 是活的）：对 `shell_plate_M`（3025 节点、18150 DOF）设 `ABA_MET_NSEPS=2` 后超节点数仍是 145，但每超节点表完全不同（IntSize 逐行只有 17/145 相同，前 8 个由 120,120,138,126,108,156,96,144 变成 120,120,120,90,132,96,84,156，缩聚维数 204→203）；设 `ABA_MET_NSEPS=4` 时超节点数 145→141。所以默认 nseps = 5 确凿，且它确实影响排序结果。

## 2. 对复刻的意义

- **要做到与 Abaqus 相同的排序，不能用 METIS 5.x，也不能用未改动的公开 4.0.3**。需要：公开 METIS 4.0.3 的 `METIS_NodeWND` 路径 + `nseps = 5` + 随机数改法（`InitRandom` 只做 `srand48(7654321)`；`RandomInRangeFast` 用 `lrand48()`）。输入必须是**节点图**（0 基 CSR）与**顶点权 = 节点活跃 DOF 数**，且节点编号与 Abaqus 内部编号一致（这一点尚待验证，见 R1 任务）。
- METIS 4.0.3 的许可只允许科研/教学使用，源码不进仓库；构建时从外部路径引用（`C:\tools\metis4\metis-4.0.3`）。
- 其余 METIS 入口与 AMS 无关：`metC_METIS_WPartGraphKway` 是 DDM 的单元域剖分（P2.2 §1.9）。

## 3. 证据文件

| 文件 | 内容 |
|---|---|
| `m1_nodewnd_procs.json`、`m2_version_strings.json`、`m3_nodewnd_callers.json` | 例程清点、字符串、调用者（`metC_METIS_NODEWND` 大写包装固定传 nseps=2；`metc_nodewnd_f` 是 Fortran 包装） |
| `w_nodewnd_c.c`、`w_nodewnd_asm.asm` | `metC_METIS_NodeWND` 反编译与汇编 |
| `w_up_nodewnd_c.c`、`w_f_nodewnd_c.c` | 两个包装 |
| `w_mlnbm_c.c` | `metC_MlevelNodeBisectionMultiple` |
| `w_initrandom_c.c`、`r_randominrange_c.c`、`r_randominrangefast_c.c`、`r_dorand48_c.c`、`r_srand48_c.c`、`r_randompermute_c.c`、`r_random_asm.asm` | 随机数实现 |

## 4. 未解决

1. `metC_srand48` 的反编译被 Ghidra 展开得很乱，按“把 seed 拆成 3 个 16 位 limb”理解，与 POSIX `srand48`（`X = (seed << 16) | 0x330E`）的对应关系未逐指令核对；复刻时直接用标准 `srand48` 语义并靠 R1 的对账结果反证。
2. `metC_Random` 对象里 0xabcd330e / 0x1234 两个常量的用途（`metC_Random_ResetSeed` / `Random_GetSeed` 是 Abaqus 自加的）未追；若它们参与 `RandomInRange` 之外的路径，需要再核对。
3. Abaqus 内部节点编号与输入节点标签的对应关系（决定图相同与否），由 R1 任务用每超节点表对账来判定。
