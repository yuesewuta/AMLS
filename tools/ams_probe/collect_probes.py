#!/usr/bin/env python3
"""P1.5：批量采集“树级探针”，并汇总 bench_abaqus/v2/summary.csv。

用法:
  python collect_probes.py <算例目录> [<算例目录> ...]   # 逐个采集（串行，一次一个作业）
  python collect_probes.py --all-S                       # bench_abaqus/v2 下全部 *_S
  python collect_probes.py --summary [目录 ...]          # 只汇总 summary.csv（不跑作业）

- 对每个算例目录：把 <case>.inp 原样复制成 <case>_diag.inp，以
  ABA_DYN_DIAGNOSTICS=1 ABA_PAMS_VERBOSE=1 跑作业 <case>_diag（interactive，不写 .log），
  解析 .ams / .pms / .dat / .msg 写出该目录下的 probe.json。
  不触碰已有的 <case>.inp、K.mtx / M.mtx 与 result_*.json。
- probe.json 至少含：头部参数、tree_stats、tree、eigensolver、rbm、timing、
  .pms 特征值表与各阶段耗时、PROCESSING CONSTRAINTS 三个数、AMS 方程数、
  以及派生量（p / 叶子统计 / 超级结构数 / 是否小问题路径 / 对 Lanczos 前 20 阶最大偏差）。
"""
import argparse
import datetime
import glob
import json
import os
import re
import subprocess
import sys
import time

HERE = os.path.dirname(os.path.abspath(__file__))
sys.path.insert(0, HERE)
import parse_ams  # noqa: E402

REPO = os.path.abspath(os.path.join(HERE, "..", ".."))
sys.path.insert(0, os.path.join(REPO, "tools", "ams_cases"))
import run_case as rc  # noqa: E402  复用 parse_dat / parse_msg（只导入，不改动）

ABAQUS = rc.ABAQUS
V2 = os.path.join(REPO, "bench_abaqus", "v2")
DIAG_ENV = {"ABA_DYN_DIAGNOSTICS": "1", "ABA_PAMS_VERBOSE": "1"}


def read(path):
    try:
        with open(path, "r", encoding="utf-8", errors="replace") as f:
            return f.read()
    except OSError:
        return ""


def final_phase_times(ams_text):
    """末尾 “PAMS Timing Data” 块（三阶段 + 总耗时）。parse_ams 对重复的 Total Elapsed Time
    只保留第一个（Phase4 段的），这里取最后一次出现的值。"""
    blocks = re.findall(r"PAMS Timing Data\s*=+\s*\n(.*?)\n\s*=+", ams_text, re.S)
    if not blocks:
        return {}
    out = {}
    for ln in blocks[-1].splitlines():
        m = re.match(r"\s*(.+?)\s*\|\s*([\d.]+)\s*$", ln)
        if m and re.search(r"[A-Za-z]", m.group(1)):
            out[m.group(1).strip()] = float(m.group(2))
    return out


def run_abaqus(case_dir, job, inp, cpus=4, timeout_min=30):
    """跑一个 Abaqus 作业（带诊断环境变量），返回 (completed, wall_s, launcher_tail)。
    完成标志：启动器输出 “Abaqus JOB <job> COMPLETED” 或 .sta 里的 THE ANALYSIS HAS COMPLETED。"""
    for lock in glob.glob(os.path.join(case_dir, f"{job}.lck")):
        os.remove(lock)
    env = dict(os.environ)
    env.update(DIAG_ENV)
    cmd = ["cmd", "/c", ABAQUS, f"job={job}", f"input={inp}", f"cpus={cpus}", "interactive"]
    t0 = time.time()
    try:
        p = subprocess.run(cmd, cwd=case_dir, capture_output=True, text=True,
                           timeout=timeout_min * 60, env=env)
        launcher = f"exit={p.returncode}\n{p.stdout[-3000:]}\n{p.stderr[-3000:]}"
    except subprocess.TimeoutExpired:
        launcher = "TIMEOUT waiting for launcher"
    wall = time.time() - t0
    completed = ("Abaqus JOB %s COMPLETED" % job) in launcher or \
        "THE ANALYSIS HAS COMPLETED" in read(os.path.join(case_dir, f"{job}.sta"))
    return completed, wall, launcher


def probe_case(case_dir, cpus=4, timeout_min=30):
    """对一个算例目录采集探针，写出 probe.json，返回 probe dict。"""
    d = os.path.abspath(case_dir)
    meta = {}
    if os.path.exists(os.path.join(d, "case.json")):
        meta = json.load(open(os.path.join(d, "case.json"), encoding="utf-8"))
    name = meta.get("name") or os.path.basename(d)
    inp_src = os.path.join(d, f"{name}.inp")
    if not os.path.exists(inp_src):
        sys.exit(f"inp not found: {inp_src}")
    inp_diag = f"{name}_diag.inp"
    with open(inp_src, "r", encoding="utf-8", errors="replace") as f:
        body = f.read()
    with open(os.path.join(d, inp_diag), "w", newline="\n") as f:
        f.write(body)
    job = f"{name}_diag"
    print(f"[probe] {os.path.basename(d)}: job={job} ...", flush=True)
    completed, wall, launcher = run_abaqus(d, job, inp_diag, cpus=cpus, timeout_min=timeout_min)
    print(f"[probe] {os.path.basename(d)}: completed={completed} wall={wall:.0f}s", flush=True)

    dat = rc.parse_dat(read(os.path.join(d, f"{job}.dat")))
    msg = rc.parse_msg(read(os.path.join(d, f"{job}.msg")))
    ams = parse_ams.parse_ams(os.path.join(d, f"{job}.ams"))
    pms = parse_ams.parse_pms(os.path.join(d, f"{job}.pms"))
    ams_text = read(os.path.join(d, f"{job}.ams"))

    sn = ams["supernodes"]
    leaves = [r for r in sn if r["Level"] == 0]
    es = ams["eigensolver"]
    p = es.get("number Of substructure modes")
    derived = {
        "p": p,
        "n_supernodes": ams["tree_stats"].get("n_supernodes"),
        "n_leaves": len(leaves),
        "leaves_with_modes": sum(1 for r in leaves if r["nModes"] > 0),
        "n_superstructures": ams["rbm"].get("number of superstructures"),
        "small_problem_modified": "modified for small problem" in ams_text,
        "phases_s": {k: (final_phase_times(ams_text).get(k, ams["timing"].get(k)))
                     for k in ("Reduction Phase", "Reduced Eigensolution Phase",
                               "Recovery Phase", "Total Elapsed Time")},
    }
    # 对 Lanczos 前 20 阶的最大相对偏差（参考解 .dat 只有 6 位有效数字）
    ref = os.path.join(d, "result_lanczos.json")
    if os.path.exists(ref) and pms["eigen"]:
        lr = json.load(open(ref, encoding="utf-8"))
        fr = [m[3] for m in lr.get("modes", [])[:20]]
        fa = [e["freq_hz"] for e in pms["eigen"][:20]]
        n = min(len(fr), len(fa))
        if n:
            devs = [abs(a - b) / abs(b) for a, b in zip(fa[:n], fr[:n])]
            k = max(range(n), key=lambda i: devs[i])
            derived["max_dev_vs_lanczos20"] = max(devs)
            derived["max_dev_mode"] = k + 1
            derived["lanczos_digits"] = 6
    probe = {
        "case": meta.get("name", name), "size": meta.get("size"), "title": meta.get("title"),
        "job": job, "dir": os.path.relpath(d, REPO).replace("\\", "/"),
        "collected": datetime.datetime.now().isoformat(timespec="seconds"),
        "completed": completed, "probe_wall_s": round(wall, 1),
        "n_variables": dat.get("n_variables"), "n_elements": dat.get("n_elements"),
        "n_nodes": dat.get("n_nodes"),
        "ams_equations": msg.get("n_equations"),
        "constraints": {
            "n_equations_formed": pms["params"].get("Number of equations to be formed"),
            "n_lagrange_multipliers": pms["params"].get("Number of Lagrange multiplier constraints"),
            "n_boundary": pms["params"].get("Number of boundary constraints"),
        },
        "ams_params_dat": dat.get("ams_params"),
        "ams": ams, "pms": pms, "derived": derived,
        "launcher_tail": launcher[-1500:],
    }
    out = os.path.join(d, "probe.json")
    with open(out, "w", encoding="utf-8") as f:
        json.dump(probe, f, ensure_ascii=False, indent=1)
    print(f"[probe] -> {out}  p={p} sn={derived['n_supernodes']} "
          f"leaves={derived['leaves_with_modes']}/{derived['n_leaves']} "
          f"dev={derived.get('max_dev_vs_lanczos20')}", flush=True)
    return probe


# ---------------- 汇总 ----------------

def _kmtf_header(path):
    """Matrix Market 头两行：返回 (n, nnz)。"""
    with open(path, "r", encoding="utf-8", errors="replace") as f:
        f.readline()
        tok = f.readline().split()
    return int(tok[0]), int(tok[2])


def make_summary(dirs, out_csv):
    cols = ["case", "size", "elements", "connections", "constraints", "n_variables", "K.n",
            "ams_equations", "fmax", "n_supernodes", "max_int", "min_int", "max_ext",
            "max_level", "leaves_with_modes", "n_leaves", "p", "superstructures",
            "small_problem", "max_dev_lanczos20", "t_reduction_s", "t_reduced_eig_s",
            "t_recovery_s", "wall_s", "zero_diag_rows"]
    rows = []
    for d in dirs:
        d = os.path.abspath(d)
        cj = os.path.join(d, "case.json")
        meta = json.load(open(cj, encoding="utf-8")) if os.path.exists(cj) else {}
        pj = os.path.join(d, "probe.json")
        if not os.path.exists(pj):
            print(f"[summary] skip (no probe.json): {d}")
            continue
        pb = json.load(open(pj, encoding="utf-8"))
        dv = pb.get("derived", {})
        ams = pb.get("ams", {})
        ts = ams.get("tree_stats", {})
        ph = dv.get("phases_s", {})
        kn = None
        if os.path.exists(os.path.join(d, "K.mtx")):
            kn = _kmtf_header(os.path.join(d, "K.mtx"))[0]
        else:
            rj = os.path.join(d, "result_ams.json")
            if os.path.exists(rj):
                kn = (json.load(open(rj, encoding="utf-8")).get("matrices") or {}).get("n")
        wall = None
        rj = os.path.join(d, "result_ams.json")
        if os.path.exists(rj):
            wall = json.load(open(rj, encoding="utf-8")).get("launcher_wall_s")
        if wall is None:
            wall = pb.get("probe_wall_s")
        zdr = ""
        zz = os.path.join(d, "zero_diag_rows.json")
        if os.path.exists(zz):
            zdr = json.load(open(zz, encoding="utf-8")).get("n_zero_diag_K", "")
        rows.append([
            meta.get("name", pb.get("case")), meta.get("size", pb.get("size")),
            "|".join(meta.get("elements", []) or []), "|".join(meta.get("connections", []) or []),
            "|".join(meta.get("constraints", []) or []),
            pb.get("n_variables"), kn, pb.get("ams_equations"),
            (meta.get("eigen") or {}).get("fmax", (pb.get("ams_params_dat") or {}).get("fmax")),
            ts.get("n_supernodes"), ts.get("max_int"), ts.get("min_int"), ts.get("max_ext"),
            ts.get("max_level"), dv.get("leaves_with_modes"), dv.get("n_leaves"), dv.get("p"),
            dv.get("n_superstructures"),
            int(bool(dv.get("small_problem_modified"))),
            "%.3e" % dv["max_dev_vs_lanczos20"] if dv.get("max_dev_vs_lanczos20") is not None else "",
            ph.get("Reduction Phase"), ph.get("Reduced Eigensolution Phase"),
            ph.get("Recovery Phase"), wall, zdr,
        ])
    with open(out_csv, "w", encoding="utf-8", newline="") as f:
        f.write(",".join(cols) + "\n")
        for r in rows:
            f.write(",".join("" if v is None else str(v) for v in r) + "\n")
    print(f"[summary] {len(rows)} cases -> {out_csv}")


def default_all_S():
    return sorted(glob.glob(os.path.join(V2, "*_S")))


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("dirs", nargs="*")
    ap.add_argument("--all-S", action="store_true")
    ap.add_argument("--summary", action="store_true", help="只写 summary.csv，不跑作业")
    ap.add_argument("--cpus", type=int, default=4)
    ap.add_argument("--timeout-min", type=float, default=30)
    a = ap.parse_args()
    dirs = a.dirs or (default_all_S() if a.all_S else [])
    if not dirs:
        sys.exit("no case dirs given (use --all-S or pass dirs)")
    if a.summary:
        make_summary(dirs, os.path.join(V2, "summary.csv"))
        return
    for d in dirs:
        probe_case(d, cpus=a.cpus, timeout_min=a.timeout_min)
    make_summary(dirs, os.path.join(V2, "summary.csv"))


if __name__ == "__main__":
    main()
