"""解析 Abaqus AMS 诊断文件（ABA_DYN_DIAGNOSTICS=1 生成 <job>.pms 与 <job>.ams；
再加 ABA_PAMS_VERBOSE=1 时 .ams 里才有每超节点的逐行表）。

用法：python parse_ams.py <job.ams> [<job>.pms>] [--table] [--json <out.json>]
  默认输出 JSON；--table 只打印每超节点表（sID IntSize ExtSize Level FillIn nModes nNeg）。
"""
import json
import os
import re
import sys

SECTIONS = ("header", "tree", "eigensolver", "rbm", "recovery")


def _num(tok):
    try:
        return int(tok)
    except ValueError:
        try:
            return float(tok)
        except ValueError:
            return tok


def parse_ams(path):
    out = {"file": os.path.basename(path), "supernodes": [], "timing": {}, "counts": {},
           "tree_stats": {}}
    out.update({name: {} for name in SECTIONS})
    if not os.path.exists(path):
        return out
    with open(path, encoding="utf-8", errors="replace") as f:
        lines = [ln.rstrip("\r\n") for ln in f]

    kv = re.compile(r"^\s*([A-Za-z\[(].*?)\s*=\s*(\S.*?)\s*$")
    dotted = re.compile(r"^\s*([A-Za-z].*?)\s*\.{2,}\s*(\S.*?)\s*$")
    bar = re.compile(r"^\s*(.+?)\s*\|\s*([-\d.]+(?:[eE][-+]\d+)?)\s*$")
    section = "header"
    i = 0
    while i < len(lines):
        s = lines[i]
        if re.search(r"Substructure Tree Data", s):
            section = "tree"
        elif re.search(r"Start of PAMS Reduced EigenSolver", s):
            section = "eigensolver"
        elif re.search(r"Rigid Body Modes Manager", s):
            section = "rbm"
        elif re.search(r"Start of PAMS Recovery Phase", s):
            section = "recovery"
        elif re.search(r"Timing Data", s):
            section = "timing"
        elif re.search(r"End  of PAMS|Start of PAMS Recovery Phase", s):
            section = "recovery"
        # 每超节点表：表头、一条虚线、若干 10 列数据行
        if re.match(r"^\s*sID\s+IntSize\s+ExtSize\s+Level", s):
            j = i + 1
            if j < len(lines) and set(lines[j].strip()) <= {"-"}:
                j += 1
            while j < len(lines):
                t = lines[j].split()
                if len(t) == 10 and t[0].isdigit():
                    # 键名沿用 .ams 表头的原样标签，便于与原始文件逐列对照。注意两列的含义与标签不符
                    # （逆向结论，见 docs/abaqus_ams/v2/01_旧路线核对清单.md 的 N24 与 P2_3c 报告）：
                    #   nSPCs = 子结构记录 +0x08，是奇异局部 dof 数（rec+0x7c 的镜像），不是固定 dof 数；
                    #   FillIn 恒为 1.0 的占位常量。
                    out["supernodes"].append(
                        dict(zip(("sID", "IntSize", "ExtSize", "Level", "FillIn", "nModes",
                                  "nNeg", "nSing", "nSPCs", "acoustic"), [_num(x) for x in t])))
                    j += 1
                else:
                    break
            i = j
            continue
        m = dotted.match(s) or kv.match(s)
        if m:
            key = re.sub(r"^\s*o\s+", "", m.group(1)).strip().strip("*#").strip()
            val = _num(m.group(2))
            target = out["counts"] if section == "timing" else out[section]
            target.setdefault(key, val)
        elif section == "timing":
            m = bar.match(s)
            if m and re.search(r"[A-Za-z]", m.group(1)):
                out["timing"].setdefault(m.group(1).strip(), float(m.group(2)))
        i += 1
    sn = out["supernodes"]
    if sn:
        out["tree_stats"] = {
            "n_supernodes": len(sn),
            "max_int": max(r["IntSize"] for r in sn), "min_int": min(r["IntSize"] for r in sn),
            "max_ext": max(r["ExtSize"] for r in sn),
            "max_level": max(r["Level"] for r in sn),
            "n_modes": sum(r["nModes"] for r in sn),
            "sum_int": sum(r["IntSize"] for r in sn),
        }
    return out


def parse_pms(path):
    """<job>.pms：取 7 位有效数字的特征值表与“名称 | 值”块。"""
    out = {"file": os.path.basename(path), "params": {}, "eigen": [], "stages": []}
    if not os.path.exists(path):
        return out
    with open(path, encoding="utf-8", errors="replace") as f:
        lines = [ln.rstrip("\r\n") for ln in f]
    in_eig = False
    stage_re = re.compile(r"^\s*\*ELAPSED TIME:\s*(.+?)\s*=\s*([\d.]+)\s*sec")
    for s in lines:
        m = stage_re.match(s)
        if m:
            out["stages"].append({"stage": m.group(1).strip(), "sec": float(m.group(2))})
            continue
        m = re.match(r"^\s*(.+?)\s*\|\s*(\S.*?)\s*$", s)
        if m and not in_eig and "=" not in m.group(1):
            out["params"].setdefault(m.group(1).strip(), _num(m.group(2)))
        if re.match(r"^\s*mode\s+cycles\s+eigenvalue", s):
            in_eig = True
            continue
        if in_eig:
            t = s.split()
            if len(t) == 4 and t[0].isdigit():
                out["eigen"].append({"mode": int(t[0]), "freq_hz": float(t[1]),
                                     "eigenvalue": float(t[2]), "rad_s": float(t[3])})
            elif out["eigen"]:
                in_eig = False
    return out


def compare_tables(ref, cur, cols=("IntSize", "ExtSize", "Level")):
    """逐行比较两张每超节点表；返回匹配统计与第一处不匹配。"""
    n = min(len(ref), len(cur))
    res = {"n_ref": len(ref), "n_cur": len(cur)}
    for c in cols:
        res["match_" + c] = sum(1 for a, b in zip(ref, cur) if a[c] == b[c])
    res["match_all"] = sum(1 for a, b in zip(ref, cur) if all(a[c] == b[c] for c in cols))
    res["first_mismatch"] = next(
        ({"row": i, "ref": [a[c] for c in cols], "cur": [b[c] for c in cols]}
         for i, (a, b) in enumerate(zip(ref, cur)) if any(a[c] != b[c] for c in cols)), None)
    return res


if __name__ == "__main__":
    args = [a for a in sys.argv[1:] if not a.startswith("--")]
    res = {"ams": parse_ams(args[0])}
    if len(args) > 1 and args[1].endswith(".pms"):
        res["pms"] = parse_pms(args[1])
    if "--table" in sys.argv:
        for r in res["ams"]["supernodes"]:
            print("%4d %6d %6d %3d %5s %4d %4d" % (r["sID"], r["IntSize"], r["ExtSize"], r["Level"],
                                                  r["FillIn"], r["nModes"], r["nNeg"]))
    else:
        text = json.dumps(res, ensure_ascii=False, indent=1)
        if "--json" in sys.argv:
            out = sys.argv[sys.argv.index("--json") + 1]
            with open(out, "w", encoding="utf-8") as f:
                f.write(text)
            print("written", out)
        else:
            print(text)
