#!/usr/bin/env python3
"""算例：S4R 悬臂平板（纯壳，每节点 6 DOF）。x=0 边全固定（6 个自由度），其余三边自由。

几何：网格步长 1 m，板厚 0.1 m；x 向长 L = nx m，y 向宽 W = ny m。
规模档位（单元数 nx×ny）：
  S  60×12     61×13 节点    4,758 DOF
  M  120×24   121×25 节点   18,150 DOF
  L  300×60   301×61 节点  110,166 DOF
  XL 600×100  601×101 节点 364,206 DOF
fmax 为初始估计，须经 run_case.py --eigensolver LANCZOS 的结果标定（见 README）。
"""
import os
import sys

# common.py 在上级目录（tools/ams_cases/）
sys.path.insert(0, os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
from common import Model, STEEL, shell_section  # noqa: E402

META = dict(
    name="shell_plate",
    title="S4R 悬臂平板（纯壳）",
    elements=["S4R"],
    connections=[],
    constraints=["encastre"],
    sizes={"S": "60x12", "M": "120x24", "L": "300x60", "XL": "600x100"},
)

SIZES = {"S": (60, 12), "M": (120, 24), "L": (300, 60), "XL": (600, 100)}
THICK = 0.1
# fmax（Hz）：CAL = LANCZOS 标定后的值；未标定的规模用 INIT 初值
# S 档标定：nev=40 的 LANCZOS 第 40 阶 = 12.269 Hz（result_lanczos.json）
CAL = {"S": 12.269, "M": 47.8576}
INIT = {"S": 100.0, "M": 3.0, "L": 0.5, "XL": 0.15}


def build(size="S"):
    """返回 (model, info)。info: nev / fmin / fmax / n_dof 预估。"""
    nx, ny = SIZES[size]
    m = Model("S4R cantilever flat plate, thickness 0.1 m, fixed at x=0 edge")
    lab = m.grid(range(nx + 1), range(ny + 1), [0])[0]  # lab[j][i]：i=x 向，j=y 向
    for j in range(ny):
        for i in range(nx):
            m.s4("EALL", lab, i, j)
    m.nset("fixed", [lab[j][0] for j in range(ny + 1)])  # x=0 边全部节点
    m.raw(STEEL)
    m.raw(shell_section("EALL", THICK))
    m.fix("fixed")  # 6 个自由度全固定
    m.dof_est = 6 * m.n_nodes
    fmax = CAL.get(size, INIT[size])
    info = dict(nx=nx, ny=ny, nev=20, fmin=0.0, fmax=fmax, n_nodes=m.n_nodes, n_dof=m.dof_est)
    return m, info
