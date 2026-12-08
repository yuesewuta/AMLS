#!/usr/bin/env python3
"""S4R 悬臂平板 + 沿长度方向两根 B31 加劲梁：梁节点与板节点直接共用（柔性连接）。

板 x=0 边全固定；梁轴平行全局 x，用默认截面方向（n1=(0,0,-1) 与 x 轴不共线）。
规模档位（板网格 nx×ny，梁与板同网格）：
  S  48x10   ~3.2k DOF      M  200x30  ~37k DOF      L  400x50  ~123k DOF
fmax 为初始估计，须经 LANCZOS 结果标定（README）。
"""
import os
import sys

sys.path.insert(0, os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
from common import Model, STEEL, shell_section, beam_section  # noqa: E402

META = dict(
    name="mix_beam_stiff_plate",
    title="S4R 悬臂平板 + 双 B31 加劲梁（共节点柔性连接）",
    elements=["S4R", "B31"],
    connections=["shared-node"],
    constraints=["encastre"],
    sizes={"S": "板 48x10 + 梁 2x48", "M": "板 200x30 + 梁 2x200", "L": "板 400x50 + 梁 2x400"},
)

SIZES = {"S": (48, 10), "M": (200, 30), "L": (400, 50)}


def build(size="S"):
    nx, ny = SIZES[size]
    m = Model("S4R cantilever plate stiffened by two B31 beams along x, shared nodes")
    lab = m.grid(range(nx + 1), range(ny + 1), [0.0])
    g2 = lab[0]  # s4 需要 2D 网格 [j][i]
    for j in range(ny):
        for i in range(nx):
            m.s4("plate", g2, i, j)
    # 两根加劲梁放在两条长边 y=0 / y=ny 上，直接复用板边节点标签（共节点）
    for i in range(nx):
        m.element("B31", "beam", (g2[0][i], g2[0][i + 1]))
        m.element("B31", "beam", (g2[ny][i], g2[ny][i + 1]))
    m.nset("fixed", [g2[j][0] for j in range(ny + 1)])
    m.raw(STEEL)
    m.raw(shell_section("plate", 0.1))
    m.raw(beam_section("beam", 0.1, 0.2))  # 轴向 x，默认 n1=(0,0,-1) 不共线
    m.fix("fixed")  # x=0 边 1-6 全固定
    m.dof_est = 6 * m.n_nodes
    fmax = {"S": 17.916, "M": 15.0, "L": 12.0}[size]  # S: LANCZOS 第 40 阶标定值
    info = dict(nx=nx, ny=ny, nev=20, fmin=0.0, fmax=fmax,
                n_nodes=m.n_nodes, n_dof=m.dof_est)
    return m, info
