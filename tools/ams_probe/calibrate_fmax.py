#!/usr/bin/env python3
"""P1.5-B/C：M 档 fmax 重新标定 + p>3000 大问题算例（bigp）。

新规则（见 docs/abaqus_ams/逆向证据/v2/P3_0_ams_probe/report.md §7）：
  从 Lanczos 第 40 阶频率 f40 起，fmax 逐次翻倍跑 AMS，直到 AMS 对 Lanczos 前 20 阶
  逐阶相对偏差的最大值 <= tol（默认 1e-4），取满足条件的最小 fmax，并记录当时的缩聚维数 p。

用法:
  python calibrate_fmax.py <算例目录> [--tol 1e-4] [--max-k 4] [--nev-cal 80] [--cal-fmax 1000]
  python calibrate_fmax.py <算例目录> --bigp          # 在标定基础上继续翻倍直到 p > 3000

产物（都在算例目录，临时作业为 <name>_calanz / <name>_calf<k> / <name>_bigp）：
  cal_lanczos.json   标定参考 Lanczos（nev=80）
  calibration.json   各档 fmax 的 (p, 最大偏差, 三阶段耗时) 与选中的 fmax
  result_ams_bigp.json + probe 信息、Phase4 原文（--bigp）
不改动 <case>.inp 与正式 result_*.json。
"""
import argparse
import datetime
import json
import os
import re
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
sys.path.insert(0, HERE)
sys.path.insert(0, os.path.join(HERE, "..", "ams_cases"))
import parse_ams  # noqa: E402
import run_case as rc  # noqa: E402
from collect_probes import run_abaqus, read  # noqa: E402

DEFAULT_CUTOFFS = (5.0, 1.7, 1.1)


def body_of(inp_path):
    """<case>.inp 去掉求解步（从第一个 *STEP 起）后的模型本体。"""
    text = read(inp_path)
    m = re.search(r"^\*STEP", text, re.M)
    return text[:m.start()].rstrip() + "\n" if m else text


def freq_step(solver, nev, fmin, fmax, cutoffs=None):
    data = f"{nev}, {fmin}, {fmax}"
    if solver == "AMS":
        data += ", " + ", ".join(str(c) for c in (cutoffs or DEFAULT_CUTOFFS))
    return f"*STEP, NAME=freq\n*FREQUENCY, EIGENSOLVER={solver}\n{data}\n*END STEP\n"


def dev_vs_ref(pms_eigen, ref_freqs, n=20):
    fa = [e["freq_hz"] for e in pms_eigen[:n]]
    fr = ref_freqs[:n]
    k = min(len(fa), len(fr))
    devs = [abs(a - b) / abs(b) for a, b in zip(fa[:k], fr[:k])]
    if not devs:
        return None, None
    i = max(range(k), key=lambda t: devs[t])
    return devs[i], i + 1


def ensure_cal_lanczos(d, name, nev_cal, cal_fmax, cpus, timeout_min):
    out = os.path.join(d, "cal_lanczos.json")
    if os.path.exists(out):
        print(f"[cal] reuse {out}")
        return json.load(open(out, encoding="utf-8"))
    job = f"{name}_calanz"
    inp = f"{job}.inp"
    with open(os.path.join(d, inp), "w", newline="\n") as f:
        f.write(body_of(os.path.join(d, f"{name}.inp")) +
                "\n" + freq_step("LANCZOS", nev_cal, 0.0, cal_fmax))
    print(f"[cal] Lanczos nev={nev_cal} fmax={cal_fmax} job={job} ...", flush=True)
    completed, wall, launcher = run_abaqus(d, job, inp, cpus=cpus, timeout_min=timeout_min)
    dat = rc.parse_dat(read(os.path.join(d, f"{job}.dat")))
    modes = dat.get("modes", [])
    res = {"job": job, "completed": completed, "wall_s": round(wall, 1),
           "nev": nev_cal, "fmax": cal_fmax, "n_modes": len(modes),
           "modes": modes, "dat_digits": 6}
    with open(out, "w", encoding="utf-8") as f:
        json.dump(res, f, ensure_ascii=False, indent=1)
    f40 = modes[39][3] if len(modes) >= 40 else None
    print(f"[cal] completed={completed} n_modes={len(modes)} f40={f40}", flush=True)
    if not completed or f40 is None:
        sys.exit("calibration Lanczos failed or has fewer than 40 modes")
    return res


def run_ams_probe(d, name, tag, fmax, nev, fmin, cutoffs, cpus, timeout_min):
    """用临时 inp（本体 + AMS 步）跑一次带探针的 AMS，返回解析结果 dict。"""
    job = f"{name}_{tag}"
    inp = f"{job}.inp"
    with open(os.path.join(d, inp), "w", newline="\n") as f:
        f.write(body_of(os.path.join(d, f"{name}.inp")) +
                "\n" + freq_step("AMS", nev, fmin, fmax, cutoffs))
    completed, wall, launcher = run_abaqus(d, job, inp, cpus=cpus, timeout_min=timeout_min)
    ams = parse_ams.parse_ams(os.path.join(d, f"{job}.ams"))
    pms = parse_ams.parse_pms(os.path.join(d, f"{job}.pms"))
    msg = rc.parse_msg(read(os.path.join(d, f"{job}.msg")))
    ams_text = read(os.path.join(d, f"{job}.ams"))
    sn = ams["supernodes"]
    leaves = [r for r in sn if r["Level"] == 0]
    return {
        "tag": tag, "job": job, "fmax": fmax, "completed": completed, "wall_s": round(wall, 1),
        "p": ams["eigensolver"].get("number Of substructure modes"),
        "n_supernodes": ams["tree_stats"].get("n_supernodes"),
        "n_leaves": len(leaves),
        "leaves_with_modes": sum(1 for r in leaves if r["nModes"] > 0),
        "n_subtrees": ams["rbm"].get("number of subtrees"),
        "n_superstructures": ams["rbm"].get("number of superstructures"),
        "small_problem_modified": "modified for small problem" in ams_text,
        "phases_s": {k: ams["timing"].get(k) for k in
                     ("Reduction Phase", "Reduced Eigensolution Phase", "Recovery Phase",
                      "Total Elapsed Time")},
        "ams_equations": msg.get("n_equations"),
        "ams": ams, "pms": pms,
    }


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("case_dir")
    ap.add_argument("--tol", type=float, default=1e-4)
    ap.add_argument("--max-k", type=int, default=4, help="最多翻倍次数（f40*2^maxk）")
    ap.add_argument("--nev-cal", type=int, default=80)
    ap.add_argument("--cal-fmax", type=float, default=1000.0)
    ap.add_argument("--bigp", action="store_true")
    ap.add_argument("--bigp-target", type=int, default=3000)
    ap.add_argument("--bigp-max-k", type=int, default=5)
    ap.add_argument("--cpus", type=int, default=4)
    ap.add_argument("--timeout-min", type=float, default=60)
    a = ap.parse_args()
    d = os.path.abspath(a.case_dir)
    meta = json.load(open(os.path.join(d, "case.json"), encoding="utf-8"))
    name = meta["name"]
    eig = meta["eigen"]
    nev = eig.get("nev", 20)
    cutoffs = eig.get("cutoffs") or None

    cal = ensure_cal_lanczos(d, name, a.nev_cal, a.cal_fmax, a.cpus, a.timeout_min)
    f40 = cal["modes"][39][3]
    fref = [m[3] for m in cal["modes"][:20]]

    rows = []
    chosen = None
    for k in range(a.max_k + 1):
        fmax = f40 * (2 ** k)
        r = run_ams_probe(d, name, f"calf{k}", fmax, nev, eig.get("fmin", 0.0), cutoffs,
                          a.cpus, a.timeout_min)
        dev, mode_i = dev_vs_ref(r["pms"]["eigen"], fref)
        r["max_dev_lanczos20"] = dev
        r["max_dev_mode"] = mode_i
        r.pop("ams"), r.pop("pms")
        rows.append(r)
        print(f"[cal] fmax={fmax:12.6g} p={r['p']} sn={r['n_supernodes']} "
              f"leaves={r['leaves_with_modes']}/{r['n_leaves']} dev={dev:.3e} (mode {mode_i}) "
              f"wall={r['wall_s']}s completed={r['completed']}", flush=True)
        if dev is not None and dev <= a.tol:
            chosen = fmax
            break
        if not r["completed"]:
            print("[cal] job not completed, stop")
            break
    out = {"case": name, "dir": os.path.relpath(d, os.path.dirname(HERE)).replace("\\", "/"),
           "rule": "fmax 从第 40 阶 Lanczos 频率起逐次翻倍，直到对 Lanczos 前 20 阶最大相对偏差 <= tol",
           "tol": a.tol, "f40": f40, "ref_job": cal["job"], "ref_digits": 6,
           "rows": rows, "chosen_fmax": chosen,
           "collected": datetime.datetime.now().isoformat(timespec="seconds")}
    with open(os.path.join(d, "calibration.json"), "w", encoding="utf-8") as f:
        json.dump(out, f, ensure_ascii=False, indent=1)
    print(f"[cal] chosen_fmax={chosen}")

    if not a.bigp:
        return

    # ---- C：继续翻倍直到 p > 3000 ----
    start = chosen or rows[-1]["fmax"]
    k = 0
    bigp = None
    fmax = start
    attempts = []
    while k <= a.bigp_max_k:
        r = run_ams_probe(d, name, f"calp{k}", fmax, nev, eig.get("fmin", 0.0), cutoffs,
                          a.cpus, a.timeout_min)
        attempts.append(r)
        dev, mode_i = dev_vs_ref(r["pms"]["eigen"], fref)
        r["max_dev_lanczos20"] = dev
        r["max_dev_mode"] = mode_i
        print(f"[bigp] fmax={fmax:12.6g} p={r['p']} superstr={r['n_superstructures']} "
              f"small_problem={r['small_problem_modified']} dev={dev if dev is None else format(dev, '.3e')}",
              flush=True)
        if r["p"] is not None and r["p"] > a.bigp_target:
            bigp = r
            break
        fmax *= 2
        k += 1
    if bigp is None:
        print("[bigp] no p>3000 within doubling limit; saving attempts only")
    # 无论成败，把 bigp 各档尝试记下来
    with open(os.path.join(d, "bigp_attempts.json"), "w", encoding="utf-8") as f:
        json.dump({"start_fmax": start, "target_p": a.bigp_target, "found": bigp is not None,
                   "rows": [{kk: vv for kk, vv in r.items() if kk not in ("ams", "pms")}
                            for r in attempts]}, f, ensure_ascii=False, indent=1)
    if bigp is None:
        return
    # 把 <name>_calp<k> 的 inp 固化为 <name>_bigp.inp 并以正式作业名重跑
    src = os.path.join(d, f"{bigp['job']}.inp")
    with open(os.path.join(d, f"{name}_bigp.inp"), "w", newline="\n") as f:
        f.write(read(src))
    job = f"{name}_bigp"
    completed, wall, launcher = run_abaqus(d, job, f"{job}.inp", cpus=a.cpus,
                                           timeout_min=a.timeout_min)
    ams = parse_ams.parse_ams(os.path.join(d, f"{job}.ams"))
    pms = parse_ams.parse_pms(os.path.join(d, f"{job}.pms"))
    dat = rc.parse_dat(read(os.path.join(d, f"{job}.dat")))
    msg = rc.parse_msg(read(os.path.join(d, f"{job}.msg")))
    times = rc.parse_times(os.path.join(d, f"{job}.times"))
    ams_text = read(os.path.join(d, f"{job}.ams"))
    # Phase4 原文（求解段 + 计时段）
    ph = re.search(r"\[PAMS4\] Phase4 Solve-Start.*?\[PAMS4\] Phase4 Solve-End", ams_text, re.S)
    ph_t = re.search(r"={2,}\s*Phase4 Timing Data\s*={2,}.*?(?==+)", ams_text, re.S)
    phase4_raw = "\n".join(x.group(0) for x in (ph, ph_t) if x)
    dev, mode_i = dev_vs_ref(pms["eigen"], fref)
    # 各超级结构的 numModes：小问题路径是 “SuperStructure i -- numModes = n” 行；
    # 大问题（蒸馏）路径是 Distillation 表（spsID nDof nModes height isLeaf parent fDesc）
    ss = re.findall(r"SuperStructure (\d+) -- numModes = (\d+), numRbms = (\d+)", ams_text)
    if ss:
        superstructures = [{"id": int(i), "numModes": int(nm), "numRbms": int(nr)}
                           for i, nm, nr in ss]
    else:
        superstructures = []
        for ln in ams_text.splitlines():
            t = ln.split()
            if len(t) == 7 and all(x.lstrip("-").isdigit() for x in t) and t[4] in ("0", "1"):
                superstructures.append({"spsID": int(t[0]), "nDof": int(t[1]),
                                        "numModes": int(t[2]), "height": int(t[3]),
                                        "isLeaf": int(t[4]), "parent": int(t[5])})
    res = {
        "case": name, "job": job, "eigensolver": "AMS", "fmax": bigp["fmax"],
        "completed": completed, "launcher_wall_s": round(wall, 1), "cpus": a.cpus,
        "n_variables": dat.get("n_variables"), "ams_params": dat.get("ams_params"),
        "modes": [[e["mode"], e["eigenvalue"], e["rad_s"], e["freq_hz"]] for e in pms["eigen"]],
        "ams_domain": msg, "pams_times_s": times,
        "p": ams["eigensolver"].get("number Of substructure modes"),
        "subtree_info": {kk: ams["rbm"].get(kk) for kk in
                         ("number of subtrees", "number of branch substrs",
                          "number of superstructures", "number of approximate global modes")},
        "superstructures": superstructures,
        "small_problem_modified": "modified for small problem" in ams_text,
        "max_dev_vs_lanczos20": dev, "max_dev_mode": mode_i,
        "phases_s": {k2: ams["timing"].get(k2) for k2 in
                     ("Reduction Phase", "Reduced Eigensolution Phase", "Recovery Phase",
                      "Total Elapsed Time")},
        "phase4_raw": phase4_raw,
        "probe": {"ams": ams, "pms": pms},
        "launcher_tail": launcher[-1200:],
    }
    outp = os.path.join(d, "result_ams_bigp.json")
    with open(outp, "w", encoding="utf-8") as f:
        json.dump(res, f, ensure_ascii=False, indent=1)
    print(f"[bigp] -> {outp} p={res['p']} dev={dev:.3e} (mode {mode_i}) "
          f"superstr={res['subtree_info']['number of superstructures']} "
          f"small_problem={res['small_problem_modified']}")


if __name__ == "__main__":
    main()
