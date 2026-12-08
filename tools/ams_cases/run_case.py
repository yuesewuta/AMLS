#!/usr/bin/env python3
"""在算例目录里跑 Abaqus 2020，解析频率表，导出并转换 K/M，写 result.json。

用法:
  python run_case.py <算例目录> [--job JOB] [--eigensolver AMS|LANCZOS] [--cpus 4]
                    [--probes ENV文件] [--timeout-min 60]

- 默认在目录里找 case.json 取算例名；job 名默认 = 算例名（LANCZOS 时为 <算例名>_lanczos）。
- 用 `interactive` 方式启动，阻塞到作业结束；成功与否以 .log 里的 "COMPLETED" 为准。
- 产物（都在算例目录）：Abaqus 原生文件、K.mtx / M.mtx（Matrix Market，仅 AMS 作业导出矩阵）、
  result_<eigensolver 小写>.json（自由度数、AMS 参数、频率表、耗时、错误与警告摘要）。
- --probes 给一个 abaqus_v6.env 路径时会把它拷进算例目录（探针会明显拖慢作业，仅在需要
  stf/times/orth 等内部导出时使用）。
"""
import argparse
import glob
import json
import os
import re
import shutil
import subprocess
import sys
import time

ABAQUS = r"D:\SIMULIA\Commands\abq2020.bat"
REPO = os.path.abspath(os.path.join(os.path.dirname(os.path.abspath(__file__)), "..", ".."))
MM_CONV = os.path.join(REPO, "tools", "abaqus_mtx_to_mm.py")


def read(path):
    try:
        with open(path, "r", encoding="utf-8", errors="replace") as f:
            return f.read()
    except OSError:
        return ""


def parse_dat(text):
    """返回 dict：规模、AMS 参数、频率表、错误/警告行。"""
    r = {}
    m = re.search(r"TOTAL NUMBER OF VARIABLES IN THE MODEL\s+(\d+)", text)
    if m:
        r["n_variables"] = int(m.group(1))
    for key, pat in (("n_elements", r"NUMBER OF ELEMENTS IS\s+(\d+)"),
                     ("n_nodes", r"NUMBER OF NODES IS\s+(\d+)")):
        m = re.search(pat, text)
        if m:
            r[key] = int(m.group(1))
    ams = {}
    for label, pat in (("nev", r"NUMBER OF EIGENVALUES\s+(\d+)"),
                       ("fmax", r"HIGHEST FREQUENCY OF INTEREST\s+([\d.Ee+-]+)"),
                       ("fmin", r"LOWEST FREQUENCY OF INTEREST\s+([\d.Ee+-]+)"),
                       ("cutoff1", r"FIRST\s+AMS PARAMETER\s+([\d.Ee+-]+)"),
                       ("cutoff2", r"SECOND AMS PARAMETER\s+([\d.Ee+-]+)"),
                       ("cutoff3", r"THIRD\s+AMS PARAMETER\s+([\d.Ee+-]+)"),
                       ("max_substructure_size", r"MAXIMUM SIZE OF A SUBSTRUCTURE\s+(\d+)"),
                       ("acoustic_range_factor", r"ACOUSTIC RANGE FACTOR\s+([\d.Ee+-]+)")):
        m = re.search(pat, text)
        if m:
            ams[label] = float(m.group(1)) if "." in m.group(1) or "e" in m.group(1).lower() else int(m.group(1))
    if ams:
        r["ams_params"] = ams
    # 频率表：表头行以 MODE NO 开头且含 EIGENVALUE，下一行是单位，再往下是数据行
    lines = text.splitlines()
    modes = []
    for i, ln in enumerate(lines):
        if ln.strip().startswith("MODE NO") and "EIGENVALUE" in ln:
            j = i + 1
            while j < len(lines) and (not lines[j].strip() or "(RAD/TIME)" in lines[j]):
                j += 1  # 跳过单位行与空行
            while j < len(lines):
                tok = lines[j].split()
                if not tok or not re.fullmatch(r"\d+", tok[0]):
                    break
                try:
                    vals = [float(t) for t in tok[1:4]]
                except ValueError:
                    break
                modes.append([int(tok[0])] + vals)
                j += 1
            break
    r["modes"] = modes  # 每项 [mode, eigenvalue, freq_rad_s, freq_hz]
    r["errors"] = [ln.strip() for ln in lines if re.search(r"\*\*\*ERROR", ln)][:40]
    r["warnings"] = [ln.strip() for ln in lines if re.search(r"\*\*\*WARNING", ln)][:40]
    for key in ("user", "system", "total", "wall"):
        m = re.findall(rf"{dict(user='USER', system='SYSTEM', total='TOTAL CPU', wall='WALLCLOCK')[key]} TIME \(SEC\)\s*=\s*([\d.Ee+-]+)", text)
        if m:
            r[f"time_{key}_s"] = float(m[-1])
    return r


def parse_msg(text):
    """.msg 里 AMS 求解器的可观测信息：
    NUMBER OF EQUATIONS / SELECTED DOFS / RESIDUAL DOFS，以及
    "TOTAL n EIGENMODES ARE COMPUTED BELOW THE MAXIMUM FREQUENCY ... m OF THEM ARE TRUNCATED" 警告
    （n = fmax 以下实际求出的模态数，是 AMS 成本的直接度量）。"""
    r = {}
    m = re.search(r"NUMBER OF EQUATIONS:\s*(\d+)", text)
    if m:
        r["n_equations"] = int(m.group(1))
    m = re.search(r"SELECTED DOFS:\s*(\S+)", text)
    if m:
        r["selected_dofs"] = m.group(1)
    m = re.search(r"RESIDUAL DOFS:\s*(\d+)", text)
    if m:
        r["residual_dofs"] = int(m.group(1))
    m = re.search(r"TOTAL\s+(\d+)\s+EIGENMODES ARE COMPUTED BELOW THE MAXIMUM FREQUENCY.*?HOWEVER,\s+(\d+)\s+OF THEM ARE TRUNCATED", text, re.S)
    if m:
        r["modes_below_fmax"] = int(m.group(1))
        r["modes_truncated"] = int(m.group(2))
    return r


def parse_times(path):
    """PAMS 分阶段计时表 <job>.times（默认即生成，无需探针）：task 行 = 阶段名 + 各线程秒数。
    返回 {阶段名: 所有线程合计秒数}（按文件顺序）。"""
    out = {}
    if not os.path.exists(path):
        return out
    with open(path, "r", encoding="utf-8", errors="replace") as f:
        for ln in f:
            tok = [t.strip() for t in ln.split("\t") if t.strip()]
            if len(tok) < 2 or tok[0] == "task":
                continue
            try:
                out[tok[0]] = round(sum(float(v) for v in tok[1:]), 6)
            except ValueError:
                continue
    return out


def convert_matrices(case_dir, job):
    """<job>_STIF*.mtx / <job>_MASS*.mtx → K.mtx / M.mtx（删 1e36 哨兵行/列并重编号）。"""
    stif = sorted(glob.glob(os.path.join(case_dir, f"{job}_STIF*.mtx")))
    mass = sorted(glob.glob(os.path.join(case_dir, f"{job}_MASS*.mtx")))
    if not stif or not mass:
        return None
    kmask = os.path.join(case_dir, "kmask.txt")
    log = []
    for src, dst, extra in ((stif[-1], "K.mtx", ["--write-mask", kmask]),
                            (mass[-1], "M.mtx", ["--read-mask", kmask])):
        cmd = [sys.executable, MM_CONV, src, os.path.join(case_dir, dst)] + extra
        p = subprocess.run(cmd, capture_output=True, text=True)
        log.append(f"$ {' '.join(cmd)}\n{p.stdout}{p.stderr}\nexit={p.returncode}")
        if p.returncode != 0:
            raise RuntimeError("matrix conversion failed:\n" + log[-1])
    head = read(os.path.join(case_dir, "K.mtx")).splitlines()[:2]
    n, nnz = (int(v) for v in head[1].split()[:3:2])  # 第二行：行数 列数 非零数
    return dict(stif=os.path.basename(stif[-1]), mass=os.path.basename(mass[-1]), n=n, nnz=nnz, log=log)


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("case_dir")
    ap.add_argument("--job")
    ap.add_argument("--eigensolver", default="AMS", choices=["AMS", "LANCZOS"])
    ap.add_argument("--cpus", type=int, default=4)
    ap.add_argument("--probes")
    ap.add_argument("--timeout-min", type=float, default=60)
    a = ap.parse_args()
    d = os.path.abspath(a.case_dir)
    meta = {}
    if os.path.exists(os.path.join(d, "case.json")):
        meta = json.load(open(os.path.join(d, "case.json"), encoding="utf-8"))
    name = meta.get("name") or os.path.basename(d)
    suffix = "" if a.eigensolver == "AMS" else "_lanczos"
    job = a.job or (name + suffix)
    inp = os.path.join(d, f"{job}.inp")
    if not os.path.exists(inp):
        sys.exit(f"inp not found: {inp}")
    if a.probes:
        shutil.copyfile(a.probes, os.path.join(d, "abaqus_v6.env"))
    elif os.path.exists(os.path.join(d, "abaqus_v6.env")):
        os.remove(os.path.join(d, "abaqus_v6.env"))
    for lock in glob.glob(os.path.join(d, f"{job}.lck")):
        os.remove(lock)
    cmd = ["cmd", "/c", ABAQUS, f"job={job}", f"input={job}.inp", f"cpus={a.cpus}", "interactive"]
    t0 = time.time()
    try:
        p = subprocess.run(cmd, cwd=d, capture_output=True, text=True, timeout=a.timeout_min * 60)
        launcher = f"exit={p.returncode}\n{p.stdout[-2000:]}\n{p.stderr[-2000:]}"
    except subprocess.TimeoutExpired:
        launcher = "TIMEOUT waiting for launcher"
    wall = time.time() - t0
    log = read(os.path.join(d, f"{job}.log"))
    # interactive 方式下 Abaqus 不写 .log，进度直接打印到启动器 stdout
    completed = any(re.search(rf"Abaqus JOB {re.escape(job)} COMPLETED", t) is not None
                   for t in (log, launcher))
    res = dict(case=meta.get("name", name), size=meta.get("size"), title=meta.get("title"),
               elements=meta.get("elements"), connections=meta.get("connections"),
               constraints=meta.get("constraints"), eigensolver=a.eigensolver, job=job,
               dir=os.path.relpath(d, REPO).replace("\\", "/"), cpus=a.cpus,
               completed=completed, launcher_wall_s=round(wall, 1), launcher=launcher)
    res.update(parse_dat(read(os.path.join(d, f"{job}.dat"))))
    res["pams_times_s"] = parse_times(os.path.join(d, f"{job}.times"))
    msg = read(os.path.join(d, f"{job}.msg"))
    res["ams_domain"] = parse_msg(msg)
    res["msg_errors"] = [ln.strip() for ln in msg.splitlines() if "Error" in ln][:20]
    if completed and a.eigensolver == "AMS":
        try:
            res["matrices"] = convert_matrices(d, job)
        except RuntimeError as e:
            res["matrix_error"] = str(e)
    out = os.path.join(d, f"result_{a.eigensolver.lower()}.json")
    with open(out, "w", encoding="utf-8") as f:
        json.dump(res, f, ensure_ascii=False, indent=1)
    nm = len(res.get("modes", []))
    f1 = res["modes"][0][3] if nm else None
    mat = res.get("matrices") or {}
    print(f"[{a.eigensolver}] {job}: completed={completed} nvar={res.get('n_variables')} "
          f"modes={nm} f1={f1} launcher_wall={wall:.0f}s "
          f"K.n={mat.get('n')} K.nnz={mat.get('nnz')} -> {os.path.relpath(out, REPO)}")
    if not completed:
        print("\n".join(res.get("errors", [])[:10]) or "(no ***ERROR lines in .dat)")
        print("\n".join(res.get("msg_errors", [])[:10]))
        print(launcher[-600:])
    for w in res.get("warnings", [])[:6]:
        print("  ", w)
    sys.exit(0 if completed else 1)


if __name__ == "__main__":
    main()
