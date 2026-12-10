#!/usr/bin/env python3
"""构建 "Abaqus 版" METIS 4.0.3 静态库（libmetis4abq.a，全部符号 m4_ 前缀）。

用途：aams 的符号级对账工具 abaqus_tree_compare 需要复刻 Abaqus AMS 的排序
（METIS_NodeWND + nseps=5 + 修改过的随机数），METIS 4.0.3 的许可只允许科研/教学
使用，**源码不入仓库**——本脚本在运行时从外部路径拷贝、打补丁、编译。

补丁内容（依据 docs/abaqus_ams/逆向证据/v2/P2_2b_metis_wrapper/report.md）：
  1. util.c InitRandom:        只 srand48(seed==-1 ? 7654321 : seed)，删掉 srand(4321)。
  2. macros.h RandomInRangeFast: rand() -> lrand48()（两条随机流合一）。
  3. ometis.c METIS_NodeWND:   增加第 9 参数 int nseps（公开版写死 2，Abaqus/StaCore 传 5）。
  4. 新增 m4_srand48/m4_drand48/m4_lrand48（标准 48 位 LCG，mingw 无 drand48）。
  5. 新增 m4_rand_mode 开关（0=Abaqus 改法；1=公开版原样 rand()+srand(4321)，用于反证）。

用法：python build_metis4_abq.py <输出 lib 路径> [METIS4_ROOT]
  METIS4_ROOT 默认取环境变量 METIS4_ROOT，否则 C:/tools/metis4/metis-4.0.3。
产物与中间文件放在系统临时目录（%TEMP%/m4abq），不写入仓库。
"""
import os
import shutil
import subprocess
import sys
import tempfile
from pathlib import Path

DEFAULT_ROOT = r"C:/tools/metis4/metis-4.0.3"


def main() -> int:
    if len(sys.argv) < 2:
        print(__doc__)
        return 2
    out_lib = Path(sys.argv[1]).resolve()
    root = Path(sys.argv[2] if len(sys.argv) > 2 else os.environ.get("METIS4_ROOT", DEFAULT_ROOT))
    src_root = root / "Lib"
    if not (src_root / "ometis.c").exists():
        print(f"ERROR: METIS 4.0.3 Lib not found at {src_root}")
        return 1

    work = Path(tempfile.gettempdir()) / "m4abq"
    src = work / "src"
    src.mkdir(parents=True, exist_ok=True)
    stamp = work / "src.stamp"
    # 每次都重新拷贝（源可能是原版，保证补丁幂等）
    for f in src.glob("*"):
        f.unlink()
    for f in src_root.glob("*.c"):
        shutil.copy(f, src / f.name)
    for f in src_root.glob("*.h"):
        shutil.copy(f, src / f.name)
    stamp.write_text(root.name, encoding="utf-8")

    # ---------------- 打补丁 ----------------
    util = (src / "util.c").read_text(encoding="utf-8", errors="replace")
    old = """void InitRandom(int seed)
{
  if (seed == -1) {
#ifndef __VC__
    srand48(7654321L);
#endif
    srand(4321);
  }
  else {
#ifndef __VC__
    srand48(seed);
#endif
    srand(seed);
  }
}"""
    old = old.replace(" \n", "\n")  # 行尾空格鲁棒
    new = """int m4_rand_mode = 0;   /* 0=Abaqus 改法；1=公开版原样（rand()+srand(4321)） */

void InitRandom(int seed)
{
  /* Abaqus metC_InitRandom：只调 srand48；公开版还调 srand(4321)（m4_rand_mode=1 时保留） */
  m4_srand48(seed == -1 ? 7654321L : (long)seed);
  if (m4_rand_mode) srand(seed == -1 ? 4321 : seed);
}

static unsigned long long m4_rand48_state = 0;
int m4_seed_mode = 0;   /* 0=POSIX；1=固定 0xabcd330e；2=32 位截断；3=固定 0x1234 */

void m4_srand48(long seed)
{
  switch (m4_seed_mode) {
    case 1: m4_rand48_state = 0xabcd330eULL; break;
    case 2: m4_rand48_state =
        (((unsigned long long)(unsigned long)seed << 16) | 0x330EULL) & 0xFFFFFFFFULL; break;
    case 3: m4_rand48_state = 0x1234ULL; break;
    default: m4_rand48_state = ((unsigned long long)(unsigned long)seed << 16) | 0x330EULL; break;
  }
}

static void m4_dorand48(void)
{
  m4_rand48_state =
      (0x5DEECE66DULL * m4_rand48_state + 0xBULL) & ((1ULL << 48) - 1);
}

long m4_lrand48(void)
{
  m4_dorand48();
  return (long)((m4_rand48_state >> 17) & 0x7FFFFFFFLL);
}

int m4_rand48_extract = 0;   /* 0=glibc: X/2^48；1=高32位: (X>>16)/2^32 */

double m4_drand48(void)
{
  m4_dorand48();
  if (m4_rand48_extract)
    return (double)(unsigned long long)(m4_rand48_state >> 16) / 4294967296.0;
  return (double)(unsigned long long)m4_rand48_state / 281474976710656.0;
}

int m4_RandomInRange(int u)
{
  return (int)(m4_drand48() * ((double)(u)));
}

int m4_RandomInRangeFast(int u)
{
  /* Abaqus: lrand48()（与 RandomInRange 同一条 48 位流）；公开版: rand() */
  return m4_rand_mode ? ((rand() >> 3) % (u)) : ((m4_lrand48() >> 3) % (u));
}"""
    # 兼容行尾空格差异：按行匹配 InitRandom 块
    if old not in util:
        import re
        pat = re.compile(
            r"void InitRandom\(int seed\)\s*\{.*?\n\}", re.S)
        mret = pat.search(util)
        if not mret:
            print("ERROR: InitRandom not found in util.c")
            return 1
        util = util[:mret.start()] + new + util[mret.end():]
    else:
        util = util.replace(old, new)
    decl = ("void m4_srand48(long seed);\nlong m4_lrand48(void);\ndouble m4_drand48(void);\n"
            "int m4_RandomInRange(int u);\nint m4_RandomInRangeFast(int u);\n"
            "extern int m4_rand_mode;\nextern int m4_seed_mode;\n")
    util = decl + util
    (src / "util.c").write_text(util, encoding="utf-8")

    mac = (src / "macros.h").read_text(encoding="utf-8", errors="replace")
    old = """#else
#define RandomInRange(u) ((int)(drand48()*((double)(u))))
#define RandomInRangeFast(u) ((rand()>>3)%(u))
#endif"""
    new = """#else
#define RandomInRange(u) m4_RandomInRange(u)
#define RandomInRangeFast(u) m4_RandomInRangeFast(u)
#endif"""
    if old not in mac:
        print("ERROR: random macros not found in macros.h")
        return 1
    (src / "macros.h").write_text(mac.replace(old, new), encoding="utf-8")

    om = (src / "ometis.c").read_text(encoding="utf-8", errors="replace")
    old = """void METIS_NodeWND(int *nvtxs, idxtype *xadj, idxtype *adjncy, idxtype *vwgt, int *numflag, 
                   int *options, idxtype *perm, idxtype *iperm)"""
    new = """void METIS_NodeWND(int *nvtxs, idxtype *xadj, idxtype *adjncy, idxtype *vwgt, int *numflag, 
                   int *options, idxtype *perm, idxtype *iperm, int nseps)"""
    if old not in om:
        print("ERROR: METIS_NodeWND signature not found")
        return 1
    om = om.replace(old, new)
    if "  ctrl.nseps = 2;\n" not in om:
        print("ERROR: ctrl.nseps = 2 not found")
        return 1
    # 只替换 NodeWND 内那一处（NodeND 的条件分支 ctrl.nseps == 2 上下文不同，单独恢复）
    om = om.replace("  ctrl.nseps = 2;\n", "  ctrl.nseps = nseps;   /* Abaqus/StaCore 传 5 */\n")
    om = om.replace(
        "    else if (2*graph.nvtxs < *nvtxs && ctrl.nseps == 1)\n"
        "      ctrl.nseps = nseps;   /* Abaqus/StaCore 传 5 */\n",
        "    else if (2*graph.nvtxs < *nvtxs && ctrl.nseps == 1)\n      ctrl.nseps = 2;\n")
    (src / "ometis.c").write_text(om, encoding="utf-8")

    ph = (src / "proto.h").read_text(encoding="utf-8", errors="replace")
    old = "void METIS_NodeWND(int *, idxtype *, idxtype *, idxtype *, int *, int *, idxtype *, idxtype *);"
    if old not in ph:
        print("ERROR: proto.h NodeWND declaration not found")
        return 1
    ph = ph.replace(
        old,
        "void METIS_NodeWND(int *, idxtype *, idxtype *, idxtype *, int *, int *, idxtype *, "
        "idxtype *, int nseps);")
    ph += ("\nvoid m4_srand48(long seed);\nlong m4_lrand48(void);\ndouble m4_drand48(void);\n"
           "int m4_RandomInRange(int u);\nint m4_RandomInRangeFast(int u);\n"
           "extern int m4_rand_mode;\nextern int m4_seed_mode;\n")
    (src / "proto.h").write_text(ph, encoding="utf-8")

    fr = (src / "frename.c").read_text(encoding="utf-8", errors="replace")
    fr = fr.replace("METIS_NodeWND(nvtxs, xadj, adjncy, vwgt, numflag, options, perm, iperm);",
                    "METIS_NodeWND(nvtxs, xadj, adjncy, vwgt, numflag, options, perm, iperm, 2);")
    (src / "frename.c").write_text(fr, encoding="utf-8")

    # ---------------- 编译 + 符号前缀 ----------------
    def run(cmd, cwd=None):
        p = subprocess.run(cmd, cwd=cwd, capture_output=True, text=True, shell=False)
        if p.returncode != 0:
            print(p.stdout[-4000:])
            print(p.stderr[-4000:])
            raise SystemExit(f"command failed: {' '.join(cmd)}")
        return p

    objs = sorted(src.glob("*.c"))
    for c in objs:
        run(["gcc", "-c", "-O2", "-fno-strict-aliasing", "-w", "-Wno-implicit-function-declaration",
             "-I.", c.name], cwd=src)
    ar_out = src / "libmetis4_raw.a"
    if ar_out.exists():
        ar_out.unlink()
    run(["ar", "rcs", ar_out.name] + [c.with_suffix(".o").name for c in objs], cwd=src)
    nm = run(["nm", "--defined-only", ar_out.name], cwd=src)
    syms = sorted({ln.split()[2] for ln in nm.stdout.splitlines()
                   if len(ln.split()) >= 3 and ln.split()[1] in ("T", "D", "B", "R")
                   and not ln.split()[2].startswith("m4_")})
    rd = work / "redefine.txt"
    rd.write_text("".join(f"{s} m4_{s}\n" for s in syms), encoding="utf-8")
    run(["objcopy", f"--redefine-syms={rd}", ar_out.name, out_lib.name], cwd=src)
    shutil.move(src / out_lib.name, out_lib)
    print(f"built {out_lib} ({len(syms)} symbols prefixed with m4_) from {root}")
    return 0


if __name__ == "__main__":
    sys.exit(main())
