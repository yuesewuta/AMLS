#!/usr/bin/env python3
"""悬臂 S4R 板 + 边缘 B31 梁：两部件节点坐标重合但标签独立，用 *MPC TIE 逐节点绑定（刚性）。

*MPC 数据行每个节点对一行：`TIE, 从节点(梁), 主节点(板)`——梁节点为从（依赖），
板节点为主（独立），所以只需固定板的 x=0 边，梁端节点随板固定。
规模档位（板 nx×ny + 梁 nx+1 节点）：
  S  48x10  ~3.5k DOF（实测 n_variables=3528，无拉格朗日乘子）    M  200x30  ~37k DOF
  L  400x50 ~123k DOF
fmax 为初始估计，须经 LANCZOS 结果标定（README）。
"""
import os
import sys

sys.path.insert(0, os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
from common import Model, STEEL, shell_section, beam_section  # noqa: E402

META = dict(
    name="conn_mpc_tie",
    title="S4R 悬臂板 + B31 梁（*MPC TIE 逐节点刚性绑定）",
    elements=["S4R", "B31"],
    connections=["mpc-tie"],
    constraints=["encastre"],
    sizes={"S": "板 48x10 + 梁 48", "M": "板 200x30 + 梁 200", "L": "板 400x50 + 梁 400"},
)

SIZES = {"S": (48, 10), "M": (200, 30), "L": (400, 50)}


def build(size="S"):
    nx, ny = SIZES[size]
    m = Model("Cantilever S4R plate + edge B31 beam, coincident but independent nodes, MPC TIE")
    lab = m.grid(range(nx + 1), range(ny + 1), [0.0])
    g2 = lab[0]  # s4 需要 2D 网格 [j][i]
    for j in range(ny):
        for i in range(nx):
            m.s4("plate", g2, i, j)
    # 梁：与板 y=0 边坐标完全重合的独立节点
    bn = [m.node(float(i), 0.0, 0.0) for i in range(nx + 1)]
    for i in range(nx):
        m.element("B31", "beam", (bn[i], bn[i + 1]))
    m.nset("fixed", [g2[j][0] for j in range(ny + 1)])
    m.raw(STEEL)
    m.raw(shell_section("plate", 0.1))
    m.raw(beam_section("beam", 0.1, 0.2))  # 轴向 x，默认 n1=(0,0,-1) 不共线
    # *MPC TIE：一行一个约束，从节点=梁节点，主节点=板节点
    mpc = ["*MPC"] + [f"TIE, {b}, {p}" for b, p in zip(bn, [g2[0][i] for i in range(nx + 1)])]
    m.raw("\n".join(mpc))
    m.fix("fixed")  # 板 x=0 边全固定；梁端从节点随之固定
    m.dof_est = 6 * m.n_nodes
    fmax = {"S": 17.956, "M": 120.0, "L": 60.0}[size]  # S 由 nev=40 LANCZOS 标定（f40=17.956）
    info = dict(nx=nx, ny=ny, nev=20, fmin=0.0, fmax=fmax,
                n_nodes=m.n_nodes, n_dof=m.dof_est, n_mpc_tie=len(bn))
    return m, info
