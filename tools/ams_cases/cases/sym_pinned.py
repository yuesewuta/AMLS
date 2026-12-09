#!/usr/bin/env python3
"""算例：B31 交叉梁格（桥面式梁格），两端铰支（*BOUNDARY 只约束平动 1,2,3）。

纵梁 10 根沿 x（长 50 m，50 个单元，截面 0.4x0.8），横梁 11 道每 5 m 一道
（截面 0.3x0.6），交叉点共节点。x=0 与 x=50 两端所有纵梁端节点铰支
（U1,U2,U3 固定，转动自由），梁轴沿 x/y 均与默认 n1=(0,0,-1) 垂直，无需局部方向。

规模 S：51x10 = 510 节点，3060 DOF。
fmax 是初始估计，须经 run_case.py --eigensolver LANCZOS 的结果标定（见 README）。
"""
import os
import sys

sys.path.insert(0, os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
from common import Model, STEEL, beam_section  # noqa: E402

META = dict(
    name="sym_pinned",
    title="B31 梁格，两端铰支（pinned）",
    elements=["B31"],
    connections=["shared-node"],
    constraints=["pinned"],
    sizes={"S": "梁格50x9, 10根纵梁11道横梁"},
)

SIZES = {"S": dict(nx=50, ny=9, n_line=10)}


def build(size="S"):
    """返回 (model, info)。info: nev / fmin / fmax / n_dof 预估。"""
    p = SIZES[size]
    nx, ny, n_line = p["nx"], p["ny"], p["n_line"]
    m = Model("B31 beam grillage, both ends pinned (translations only)")
    lab = m.grid(range(nx + 1), range(n_line), [0.0])   # lab[0][j][i]
    g = lab[0]
    for j in range(n_line):                              # 纵梁沿 x
        for i in range(nx):
            m.element("B31", "BLONG", (g[j][i], g[j][i + 1]))
    for i in range(0, nx + 1, 5):                        # 横梁沿 y，每 5 m 一道
        for j in range(n_line - 1):
            m.element("B31", "BTRAN", (g[j][i], g[j + 1][i]))
    m.nset("pin0", [g[j][0] for j in range(n_line)])
    m.nset("pin50", [g[j][nx] for j in range(n_line)])
    m.raw(STEEL)
    m.raw(beam_section("BLONG", 0.4, 0.8))
    m.raw(beam_section("BTRAN", 0.3, 0.6))
    m.fix("pin0", "1, 3")
    m.fix("pin50", "1, 3")
    m.dof_est = 6 * (nx + 1) * n_line
    fmax = {"S": 33.41}[size]   # 标定值：LANCZOS(nev=40, fmax=200) 第 40 阶频率 33.41 Hz
    info = dict(grillage=f"{nx}x{ny}", n_long=n_line, n_tran=nx // 5 + 1,
                nev=20, fmin=0.0, fmax=fmax, n_nodes=m.n_nodes, n_dof=m.dof_est)
    return m, info
