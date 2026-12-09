#!/usr/bin/env python3
"""算例：S4R 四分之一圆柱壳（竖立，非平板几何，每节点 6 DOF）。下端 z=0 全固定，上端自由。

几何：半径 R=10 m，高 H=30 m，厚 0.1 m；周向角 θ 从 0 到 90°（四分之一圆弧）。
节点坐标 x=R·cosθ、y=R·sinθ、z。竖直边（θ=0 与 θ=90°）自由。
规模档位（周向×高度单元数，周向单元弧长约 0.39 m，高度单元 2 m）：
  S  40×15    41×16 节点   3,936 DOF
  M  80×30    81×31 节点  15,066 DOF
  L  160×60  161×61 节点  58,926 DOF
fmax 为初始估计，须经 run_case.py --eigensolver LANCZOS 的结果标定（见 README）。
"""
import math
import os
import sys

# common.py 在上级目录（tools/ams_cases/）
sys.path.insert(0, os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
from common import Model, STEEL, shell_section  # noqa: E402

META = dict(
    name="shell_cyl",
    title="S4R 四分之一圆柱壳（竖立）",
    elements=["S4R"],
    connections=[],
    constraints=["encastre"],
    sizes={"S": "40x15", "M": "80x30", "L": "160x60"},
)

SIZES = {"S": (40, 15), "M": (80, 30), "L": (160, 60)}
R = 10.0
H = 30.0
THICK = 0.1
# fmax（Hz）：CAL = LANCZOS 标定后的值；未标定的规模用 INIT 初值
# S 档标定：nev=40 的 LANCZOS 第 40 阶 = 38.761 Hz（result_lanczos.json）
CAL = {"S": 38.761, "M": 141.836}
INIT = {"S": 300.0, "M": 20.0, "L": 15.0}


def build(size="S"):
    """返回 (model, info)。info: nev / fmin / fmax / n_dof 预估。"""
    nc, nh = SIZES[size]
    m = Model("S4R quarter cylinder shell, R=10 m, H=30 m, thickness 0.1 m, fixed at z=0")
    # lab[j][i]：j = 高度层（0..nh，z 从 0 到 H），i = 周向（0..nc，θ 从 0 到 90°）
    lab = [[0] * (nc + 1) for _ in range(nh + 1)]
    for j in range(nh + 1):
        z = H * j / nh
        for i in range(nc + 1):
            th = (math.pi / 2) * i / nc
            lab[j][i] = m.node(R * math.cos(th), R * math.sin(th), z)
    for j in range(nh):
        for i in range(nc):
            m.s4("EALL", lab, i, j)
    m.nset("fixed", list(lab[0]))  # 下端 z=0 一圈节点
    m.raw(STEEL)
    m.raw(shell_section("EALL", THICK))
    m.fix("fixed")  # 6 个自由度全固定
    m.dof_est = 6 * m.n_nodes
    fmax = CAL.get(size, INIT[size])
    info = dict(ncirc=nc, nheight=nh, R=R, H=H, nev=20, fmin=0.0, fmax=fmax,
                n_nodes=m.n_nodes, n_dof=m.dof_est)
    return m, info
