#!/usr/bin/env python3
"""算例：B31 空间刚架（纯梁，每节点 6 DOF）。多层多跨，所有柱脚全固定。

几何：跨距 = 层高 = 4 m（每根构件沿长度细分成 4 个 1 m 的 B31 单元，符合网格步长 1 m）；
柱与梁共节点；梁、柱截面均为 0.2×0.2 m 矩形。柱轴平行全局 z → *BEAM SECTION 必须给
n1=(1,0,0)（默认 n1=(0,0,-1) 与柱轴共线会报错，见 README 的坑）。梁轴平行 x/y，给
n1=(0,0,1)。梁只在每层楼面标高（z = 4, 8, ... m），柱脚层（z=0）无梁。
规模档位（跨数 nb×nb × 层数 ns）：
  S  3×3 × 4 层    560 节点   3,360 DOF
  M  6×6 × 8 层   3633 节点  21,798 DOF
  L  8×8 × 12 层  9153 节点  54,918 DOF
fmax 为初始估计，须经 run_case.py --eigensolver LANCZOS 的结果标定（见 README）。
"""
import os
import sys

# common.py 在上级目录（tools/ams_cases/）
sys.path.insert(0, os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
from common import Model, STEEL, beam_section  # noqa: E402

META = dict(
    name="beam_frame",
    title="B31 空间刚架（多层多跨）",
    elements=["B31"],
    connections=["shared-node"],
    constraints=["encastre"],
    sizes={"S": "3x3x4", "M": "6x6x8", "L": "8x8x12"},
)

SIZES = {"S": (3, 4), "M": (6, 8), "L": (8, 12)}
BAY = 4.0    # 跨距（m）
STORY = 4.0  # 层高（m）
SUB = 4      # 每根构件细分的单元数（单元长 1 m）
SEC = (0.2, 0.2)  # 矩形截面宽×高（m）
# fmax（Hz）：CAL = LANCZOS 标定后的值；未标定的规模用 INIT 初值
# S 档标定：nev=40 的 LANCZOS 第 40 阶 = 32.300 Hz（result_lanczos.json）
CAL = {"S": 32.3, "M": 77.412}
INIT = {"S": 200.0, "M": 60.0, "L": 30.0}


def build(size="S"):
    """返回 (model, info)。info: nev / fmin / fmax / n_dof 预估。"""
    nb, ns = SIZES[size]
    m = Model("B31 space frame, bay=story=4 m, rectangular section 0.2x0.2 m, column bases fixed")
    nodes = {}  # (细分格索引 xi, yi, zi) -> 节点标签；柱与梁通过同一索引共节点

    def get_node(xi, yi, zi):
        key = (xi, yi, zi)
        if key not in nodes:
            nodes[key] = m.node(xi * BAY / SUB, yi * BAY / SUB, zi * STORY / SUB)
        return nodes[key]

    # 柱：柱线位于 (i*SUB, j*SUB)，z 从 0 到 ns*SUB，每根柱 ns*SUB 个 1 m 单元
    for ci in range(nb + 1):
        for cj in range(nb + 1):
            for zk in range(ns * SUB):
                m.element("B31", "col", (get_node(ci * SUB, cj * SUB, zk),
                                         get_node(ci * SUB, cj * SUB, zk + 1)))
    # 梁：每层楼面 zk = s*SUB（s=1..ns），x、y 两个方向，每根梁构件 SUB 个单元
    for s in range(1, ns + 1):
        zk = s * SUB
        for j in range(nb + 1):        # x 方向梁，位于柱线 y = j*SUB 上
            for b in range(nb):
                for t in range(SUB):
                    m.element("B31", "beam", (get_node(b * SUB + t, j * SUB, zk),
                                              get_node(b * SUB + t + 1, j * SUB, zk)))
        for i in range(nb + 1):        # y 方向梁，位于柱线 x = i*SUB 上
            for b in range(nb):
                for t in range(SUB):
                    m.element("B31", "beam", (get_node(i * SUB, b * SUB + t, zk),
                                              get_node(i * SUB, b * SUB + t + 1, zk)))
    m.nset("fixed", [nodes[(ci * SUB, cj * SUB, 0)]
                     for ci in range(nb + 1) for cj in range(nb + 1)])  # 柱脚
    m.raw(STEEL)
    m.raw(beam_section("col", *SEC, n1=(1, 0, 0)))    # 柱轴平行全局 z，必须给 n1
    m.raw(beam_section("beam", *SEC, n1=(0, 0, 1)))   # 梁轴平行全局 x / y
    m.fix("fixed")  # 柱脚 6 个自由度全固定
    m.dof_est = 6 * m.n_nodes
    fmax = CAL.get(size, INIT[size])
    info = dict(nbays=nb, nstories=ns, bay=BAY, story=STORY, nev=20, fmin=0.0, fmax=fmax,
                n_nodes=m.n_nodes, n_dof=m.dof_est)
    return m, info
