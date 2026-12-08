#!/usr/bin/env python3
"""参考算例：C3D8 悬臂块（纯实体，dp=3）。x=0 端面全固定。

规模档位（单元数 nx×ny×nz）：
  S  20×10×5    4,158 DOF        M  40×20×10   28,413 DOF
  L  60×30×15   90,768 DOF       XL  125×60×20  484,758 DOF
下面的 fmax 是初始估计，须经 run_case.py --eigensolver LANCZOS 的结果标定（见 README）。
"""
import os
import sys

# common.py 在上级目录（tools/ams_cases/）
sys.path.insert(0, os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
from common import Model, STEEL, solid_section  # noqa: E402

META = dict(
    name="solid_blk",
    title="C3D8 悬臂块（纯实体）",
    elements=["C3D8"],
    connections=[],
    constraints=["encastre"],
    sizes={"S": "20x10x5", "M": "40x20x10", "L": "60x30x15", "XL": "125x60x20"},
)

SIZES = {"S": (20, 10, 5), "M": (40, 20, 10), "L": (60, 30, 15), "XL": (125, 60, 20)}


def build(size="S"):
    """返回 (model, info)。info: nev / fmin / fmax / 关键参数 / n_dof 预估。"""
    nx, ny, nz = SIZES[size]
    m = Model("C3D8 cantilever block, unit elements")
    lab = m.grid(range(nx + 1), range(ny + 1), range(nz + 1))
    for k in range(nz):
        for j in range(ny):
            for i in range(nx):
                m.c3d8("EALL", lab, i, j, k)
    m.nset("fixed", [lab[k][j][0] for k in range(nz + 1) for j in range(ny + 1)])
    m.raw(STEEL)
    m.raw(solid_section("EALL"))
    m.fix("fixed")
    m.dof_est = 3 * m.n_nodes
    # fmax 只是初始估计：AMS 的成本正比于 fmax 以下的模态数，须用 Lanczos 结果标定
    fmax = {"S": 400.0, "M": 250.0, "L": 160.0, "XL": 40.0}[size]
    info = dict(nx=nx, ny=ny, nz=nz, nev=20, fmin=0.0, fmax=fmax, n_nodes=m.n_nodes, n_dof=m.dof_est)
    return m, info
