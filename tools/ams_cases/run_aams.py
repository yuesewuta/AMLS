#!/usr/bin/env python
# -*- coding: utf-8 -*-
"""run_aams.py -- 对一个 S/M/L 算例目录运行 aams_solve，写出 result_aams.json。

用法（Windows Python，路径用 Z:/... 形式）:
  python Z:/codeSpace/AMLS/tools/ams_cases/run_aams.py <case_dir> [选项]
  python Z:/codeSpace/AMLS/tools/ams_cases/run_aams.py --all [选项]

对 <case_dir>（如 bench_abaqus/v2/beam_frame_S）调用
  aams_solve --K K.mtx --M M.mtx --fmax <case.info.fmax> --fmin <info.fmin>
             --nev <info.nev> --cutoff1 5 --cutoff2 1.7 --cutoff3 1.1 --shift 2
             [--reduced direct|distill] [--dofs-per-node N] [--out ...]
解析 stdout/stderr，写 <case_dir>/result_aams.json（--tag distill 时写
result_aams_distill.json），字段尽量与 result_ams.json 对齐：
  modes / completed / time_wall_s / p / timing / cmdline / exit_code / stderr_tail ...
并附上与 Abaqus AMS 参考解（result_ams.json）前 20 阶频率的逐阶相对偏差。

p（缩聚维数）来源：stdout 行 "[aams] reduced subspace p=N"（sol.reducedSize，
即缩聚子空间 K/M 的阶数），在 JSON 的 p_source 里注明。
"""
import argparse
import json
import os
import re
import subprocess
import sys
import time

DEFAULT_EXE = "Z:/codeSpace/AMLS/aams/build_p5/aams_solve.exe"
ALL_CASES = [
    "beam_frame", "conn_distributing", "conn_elastic", "conn_join",
    "conn_kinematic", "conn_mpc_tie", "conn_rigid_body", "conn_spring",
    "conn_tie", "eq_constraint", "mix_beam_stiff_plate",
    "mix_shell_solid_coupling", "shell_cyl", "shell_plate", "solid_blk",
    "sym_pinned",
]
# P5.0 任务指定需加跑 --reduced distill 的算例（Abaqus p 可能 > 3000）
DISTILL_CASES = {
    "solid_blk", "conn_elastic", "conn_join", "conn_kinematic",
    "conn_distributing",
}
V2 = "Z:/codeSpace/AMLS/bench_abaqus/v2"


def choose_dpn(elements):
    """按任务规则选 --dofs-per-node：纯实体 C3D* 用 3，纯壳/梁用 6，混合用 0（自动）。"""
    if elements and all(e.upper().startswith("C3D") for e in elements):
        return 3
    if elements and all(e.upper()[0] in "SB" for e in elements):
        return 6
    return 0


def parse_output(stdout, stderr):
    """从 stdout/stderr 提取模态表、p、子结构数、计时、残差、峰值内存。"""
    out = {"modes": [], "p": None, "n_substructures": None,
           "timing": {}, "residual_first": None, "residual_last": None,
           "peak_ws_gb": None}
    lines = stdout.splitlines()
    in_table = in_timing = False
    for ln in lines:
        if "M O D E   E X T R A C T I O N" in ln:
            in_table = True
            continue
        if "P A M S   T I M I N G   D A T A" in ln:
            in_table, in_timing = False, True
            continue
        if in_table:
            parts = ln.split()
            if len(parts) == 3:
                try:
                    mode, eig, hz = int(parts[0]), float(parts[1]), float(parts[2])
                    out["modes"].append(
                        [mode, eig, (eig ** 0.5 if eig > 0 else 0.0), hz])
                except ValueError:
                    pass  # 表头行（MODE/EIGENVALUE/FREQUENCY），跳过
            elif ln.lstrip().startswith("#"):
                in_table = False
        if in_timing:
            m = re.match(r"\s*([A-Z_]+)\s*=\s*([0-9.]+)\s*s\s*$", ln)
            if m:
                out["timing"][m.group(1)] = float(m.group(2))
        m = re.search(r"reduced subspace p=(\d+)", ln)
        if m:
            out["p"] = int(m.group(1))
        m = re.search(r"reduction done: substructures=(\d+)", ln)
        if m:
            out["n_substructures"] = int(m.group(1))
        m = re.search(r"reduction:\s*(\d+)\s+substructures", stderr)
        if m and out["n_substructures"] is None:
            out["n_substructures"] = int(m.group(1))
        m = re.search(r"residual:\s*first=([0-9.eE+-]+)\s*last=([0-9.eE+-]+)", ln)
        if m:
            out["residual_first"] = float(m.group(1))
            out["residual_last"] = float(m.group(2))
        m = re.search(r"peak working set\s*=\s*([0-9.]+)\s*GB", ln)
        if m:
            out["peak_ws_gb"] = float(m.group(1))
    return out


def compare_with_abaqus(case_dir, modes, nev_max=20):
    """与 result_ams.json 前 nev_max 阶 Hz 比逐阶相对偏差。"""
    ref_path = os.path.join(case_dir, "result_ams.json")
    if not os.path.isfile(ref_path) or not modes:
        return None
    ref = json.load(open(ref_path, encoding="utf-8"))
    ref_modes = ref.get("modes") or []
    n = min(nev_max, len(modes), len(ref_modes))
    devs = []
    for j in range(n):
        f_ref = ref_modes[j][3]
        f_a = modes[j][3]
        devs.append(abs(f_a - f_ref) / abs(f_ref) if f_ref else None)
    valid = [d for d in devs if d is not None]
    imax = max(range(len(valid)), key=lambda i: valid[i]) if valid else None
    return {
        "n_modes_ref": len(ref_modes), "n_modes_aams": len(modes),
        "n_compared": n, "rel_dev_hz": devs,
        "max_rel_dev_hz": max(valid) if valid else None,
        "max_rel_dev_at_mode": (imax + 1) if imax is not None else None,
        "ref_source": "result_ams.json modes[][3] (Hz)",
    }


def run_once(case_dir, exe, reduced, dpn, nev, fmin, fmax, timeout, threads):
    cmd = [exe, "--K", "K.mtx", "--M", "M.mtx",
           "--fmin", repr(fmin), "--fmax", repr(fmax),
           "--nev", str(nev),
           "--cutoff1", "5", "--cutoff2", "1.7", "--cutoff3", "1.1",
           "--shift", "2", "--reduced", reduced, "--dofs-per-node", str(dpn)]
    if threads:
        cmd += ["--threads", str(threads)]
    tag = "" if reduced == "direct" else "_" + reduced
    eigs_path = os.path.abspath(os.path.join(case_dir, "aams%s_eigs.txt" % tag))
    log_path = os.path.join(case_dir, "aams%s_run.log" % tag)
    cmd += ["--out", eigs_path]
    t0 = time.time()
    env = dict(os.environ)
    msys_bin = "D:/msys2/mingw64/bin"  # aams_solve 依赖 MSYS2 DLL（libstdc++ 等）
    if msys_bin not in env.get("PATH", ""):
        env["PATH"] = msys_bin + os.pathsep + env.get("PATH", "")
    try:
        proc = subprocess.run(cmd, cwd=case_dir, capture_output=True,
                              text="utf-8", errors="replace", timeout=timeout,
                              env=env)
        exit_code, so, se = proc.returncode, proc.stdout or "", proc.stderr or ""
    except subprocess.TimeoutExpired as e:
        exit_code, so, se = -9, (e.stdout or b"").decode("utf-8", "replace") \
            if isinstance(e.stdout, bytes) else (e.stdout or ""), \
            ((e.stderr or b"").decode("utf-8", "replace")
             if isinstance(e.stderr, bytes) else (e.stderr or ""))
        se += "\n[aams_run] TIMEOUT after %ss" % timeout
    wall = time.time() - t0
    with open(log_path, "w", encoding="utf-8") as f:
        f.write("$ " + " ".join(cmd) + "\n--- stdout ---\n" + so
                + "--- stderr ---\n" + se)
    return {"cmdline": cmd, "exit_code": exit_code, "stdout": so,
            "stderr": se, "time_wall_s": wall, "eigs_file": eigs_path,
            "log_file": log_path}


def run_case(case_dir, exe=DEFAULT_EXE, reduced="direct", dpn_arg="auto",
             timeout=1800, threads=None, nev_override=None):
    case_dir = os.path.abspath(case_dir)
    case = json.load(open(os.path.join(case_dir, "case.json"), encoding="utf-8"))
    info = case["info"]
    nev = nev_override or info["nev"]
    fmin, fmax = info.get("fmin", 0.0), info["fmax"]
    elements = case.get("elements", [])
    dpn_auto = choose_dpn(elements)

    attempts = []
    dpn_plan = ([dpn_auto] if dpn_arg == "auto" else [int(dpn_arg)])
    # auto 失败时依次回退试 0(自动)/3/6
    if dpn_arg == "auto":
        dpn_plan += [d for d in (0, 3, 6) if d != dpn_auto]
    res = None
    for dpn_try in dpn_plan:
        r = run_once(case_dir, exe, reduced, dpn_try, nev, fmin, fmax,
                     timeout, threads)
        parsed = parse_output(r["stdout"], r["stderr"])
        attempts.append({"dofs_per_node": dpn_try, "exit_code": r["exit_code"],
                         "err_head": r["stderr"].strip().splitlines()[-1][:200]
                         if r["stderr"].strip() else ""})
        if r["exit_code"] == 0 and parsed["modes"]:
            res = (r, parsed, dpn_try)
            break
        res = (r, parsed, dpn_try)  # 保留最后一次（失败的）结果
    r, parsed, dpn_used = res

    label = "" if reduced == "direct" else "_" + reduced
    out = {
        "case": case.get("name"), "size": case.get("size"),
        "title": case.get("title"), "dir": case_dir.replace("\\", "/"),
        "eigensolver": "aams", "exe": exe.replace("\\", "/"),
        "cmdline": r["cmdline"],
        "reduced": reduced, "dofs_per_node": dpn_used,
        "dofs_per_node_rule": {"chosen": dpn_auto,
                               "note": "纯C3D*=3, 纯壳/梁=6, 混合=0(auto)",
                               "attempts": attempts},
        "completed": r["exit_code"] == 0,
        "exit_code": r["exit_code"],
        "time_wall_s": round(r["time_wall_s"], 3),
        "timing": parsed["timing"],
        "p": parsed["p"],
        "p_source": "stdout '[aams] reduced subspace p=' (缩聚子空间 K/M 阶数 "
                    "sol.reducedSize)" if parsed["p"] is not None else None,
        "n_substructures": parsed["n_substructures"],
        "n_modes": len(parsed["modes"]),
        "modes": parsed["modes"],
        "residual_first": parsed["residual_first"],
        "residual_last": parsed["residual_last"],
        "peak_ws_gb": parsed["peak_ws_gb"],
        "eigs_file": r["eigs_file"].replace("\\", "/"),
        "log_file": r["log_file"].replace("\\", "/"),
        "stderr_tail": r["stderr"][-2000:],
        "note_timing": "本机非安静机（有其他重负载并行任务），耗时仅供粗略参考",
    }
    cmp_res = compare_with_abaqus(case_dir, parsed["modes"])
    if cmp_res:
        out["compare_vs_abaqus"] = cmp_res
    out_path = os.path.join(case_dir, "result_aams%s.json" % label)
    with open(out_path, "w", encoding="utf-8") as f:
        json.dump(out, f, ensure_ascii=False, indent=1)
    print("[%s] %s reduced=%s dpn=%d -> exit=%d wall=%.1fs p=%s nmode=%d "
          "maxdev=%s" % (case.get("name"), os.path.basename(out_path),
                         reduced, dpn_used, out["exit_code"], out["time_wall_s"],
                         out["p"], out["n_modes"],
                         ( "%.3e" % cmp_res["max_rel_dev_hz"]
                           if cmp_res and cmp_res["max_rel_dev_hz"] is not None
                           else "NA")))
    sys.stdout.flush()
    return out


def main():
    ap = argparse.ArgumentParser(description="对算例目录运行 aams_solve 写 result_aams.json")
    ap.add_argument("case_dir", nargs="?", help="算例目录（含 K.mtx/M.mtx/case.json）")
    ap.add_argument("--all", action="store_true", help="跑 v2 下全部 16 个 S 算例（串行）")
    ap.add_argument("--exe", default=DEFAULT_EXE)
    ap.add_argument("--reduced", default="direct", choices=["direct", "distill"])
    ap.add_argument("--dofs-per-node", default="auto",
                    help="auto=按规则(3/6/0)，或给数字")
    ap.add_argument("--tag", default=None, help="输出文件后缀（默认 direct='' distill='_distill'）")
    ap.add_argument("--threads", type=int, default=None)
    ap.add_argument("--timeout", type=float, default=1800.0)
    ap.add_argument("--nev", type=int, default=None, help="覆盖 case.json 的 nev")
    args = ap.parse_args()
    tag = args.tag if args.tag is not None else (
        "" if args.reduced == "direct" else "_" + args.reduced)
    if args.all:
        for c in ALL_CASES:
            d = os.path.join(V2, c + "_S")
            print("==>", c, flush=True)
            try:
                run_case(d, args.exe, args.reduced, args.dofs_per_node,
                         args.timeout, args.threads, args.nev)
            except Exception as e:
                print("  FAILED:", repr(e), flush=True)
    else:
        if not args.case_dir:
            ap.error("需要 case_dir 或 --all")
        run_case(args.case_dir, args.exe, args.reduced, args.dofs_per_node,
                 args.timeout, args.threads, args.nev)


if __name__ == "__main__":
    main()
