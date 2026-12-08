#!/usr/bin/env python3
"""算例调度器：为一个算例生成 AMS 与 Lanczos 两份 inp 和 case.json。

用法:
  python gen_case.py <case> --size S|M|L|XL [-o 输出目录]
  python gen_case.py --list

- 算例模块在 cases/<case>.py，必须提供：
    META  = dict(name, title, elements, connections, constraints, sizes)
    build(size) -> (Model, info)，info 至少含 nev / fmin / fmax / n_dof
- 默认输出到 bench_abaqus/v2/<case>_<size>/：
    <case>.inp           AMS 求解 + 矩阵导出（喂给 aams_solve 的 K/M 来自这里）
    <case>_lanczos.inp   同一模型、LANCZOS 精确解（不导出矩阵）
    case.json            META + info + 规模档位
"""
import argparse
import importlib
import json
import os
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
sys.path.insert(0, HERE)
from common import freq_step, matrix_step  # noqa: E402

REPO = os.path.abspath(os.path.join(HERE, "..", ".."))


def load(case):
    return importlib.import_module(f"cases.{case}")


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("case", nargs="?")
    ap.add_argument("--size", default="S")
    ap.add_argument("-o", "--out")
    ap.add_argument("--list", action="store_true")
    a = ap.parse_args()
    if a.list or not a.case:
        cases_dir = os.path.join(HERE, "cases")
        for f in sorted(os.listdir(cases_dir)):
            if f.endswith(".py") and not f.startswith("_"):
                mod = load(f[:-3])
                sizes = ",".join(mod.META.get("sizes", {}))
                print(f"{f[:-3]:22s} {mod.META.get('title', '')}  [{sizes}]")
        return
    mod = load(a.case)
    model, info = mod.build(a.size)
    name = mod.META["name"]
    out = a.out or os.path.join(REPO, "bench_abaqus", "v2", f"{name}_{a.size}")
    os.makedirs(out, exist_ok=True)

    eig = dict(nev=info["nev"], fmin=info.get("fmin", 0.0), fmax=info["fmax"],
               cutoffs=info.get("cutoffs"))
    body = model.model_text()
    with open(os.path.join(out, f"{name}.inp"), "w", newline="\n") as f:
        f.write(body + "\n" + freq_step("AMS", **eig) + "\n" + matrix_step())
    with open(os.path.join(out, f"{name}_lanczos.inp"), "w", newline="\n") as f:
        f.write(body + "\n" + freq_step("LANCZOS", **eig))
    meta = dict(mod.META)
    meta.update(size=a.size, info=info, eigen=eig, dir=os.path.relpath(out, REPO).replace("\\", "/"))
    with open(os.path.join(out, "case.json"), "w", encoding="utf-8") as f:
        json.dump(meta, f, ensure_ascii=False, indent=1)
    print(f"{name}_{a.size}: nodes={model.n_nodes} dof~{model.dof_estimate()} "
          f"nev={eig['nev']} fmax={eig['fmax']} -> {meta['dir']}")


if __name__ == "__main__":
    main()
