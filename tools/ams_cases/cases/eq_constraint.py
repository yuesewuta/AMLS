#!/usr/bin/env python3
"""算例：S4R 悬臂板（x=0 端全固定）+ *EQUATION 线性约束。

方程：自由端附近 4 对节点（x ∈ {8,16,24,32}，y=0 与 y=ny 两侧边缘）的 U1 相等，
每个 *EQUATION 数据行数 = 2 项（节点/自由度/系数，系数 +1 与 -1）。
柔性板本体 + 线性多点约束，检验约束处理路径。

规模 S：33x17 节点，3366 DOF；4 条 *EQUATION。
fmax 是初始估计，须经 run_case.py --eigensolver LANCZOS 的结果标定（见 README）。
"""
import os
import sys

sys.path.insert(0, os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
from common import Model, STEEL, shell_section  # noqa: E402

META = dict(
    name="eq_constraint",
    title="S4R 悬臂板 + *EQUATION 线性约束",
    elements=["S4R"],
    connections=[],
    constraints=["encastre", "equation"],
    sizes={"S": "板32x16"},
)

SIZES = {"S": dict(nx=32, ny=16, t=0.2)}


def build(size="S"):
    """返回 (model, info)。info: nev / fmin / fmax / n_dof 预估 / 方程数。"""
    p = SIZES[size]
    nx, ny, t = p["nx"], p["ny"], p["t"]
    m = Model("cantilever S4R plate with *EQUATION constraints on U1")
    lab = m.grid(range(nx + 1), range(ny + 1), [0.0])
    g = lab[0]
    for j in range(ny):
        for i in range(nx):
            m.s4("EPLATE", g, i, j)
    m.nset("fixed", [g[j][0] for j in range(ny + 1)])
    m.raw(STEEL)
    m.raw(shell_section("EPLATE", t))
    # U1 相等约束：y=0 与 y=ny 两侧边缘在相同 x 处的节点对
    n_eq = 0
    for i in (8, 16, 24, 32):
        m.raw(f"*EQUATION\n2\n{g[0][i]}, 1, 1.0\n{g[ny][i]}, 1, -1.0")
        n_eq += 1
    m.fix("fixed")
    m.dof_est = 6 * (nx + 1) * (ny + 1)
    fmax = {"S": 40.72}[size]   # 标定值：LANCZOS(nev=40, fmax=200) 第 40 阶频率 40.716 Hz
    info = dict(plate=f"{nx}x{ny}", thickness=t, n_equations=n_eq,
                nev=20, fmin=0.0, fmax=fmax, n_nodes=m.n_nodes, n_dof=m.dof_est)
    return m, info
