#!/usr/bin/env python3
"""算例：两块悬臂 S4R 板（各自 x=0 端全固定），板间 1 m 间隙用 SPRINGA 弹簧连接。

板 A：x[0,20] y[0,16]（z=0 平面，厚 0.2）；板 B：x[0,20] y[17,33]。
弹簧沿 y 向连接两板相对边缘的全部对应节点（x=0..20，共 21 根），*SPRING 第一条
数据行留空、第二条给刚度（SPRINGA 沿两节点连线方向，柔性连接）。

规模 S：2 x (21x17) 节点 = 714 节点，4284 DOF。
fmax 是初始估计，须经 run_case.py --eigensolver LANCZOS 的结果标定（见 README）。
"""
import os
import sys

sys.path.insert(0, os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
from common import Model, STEEL, shell_section  # noqa: E402

META = dict(
    name="conn_spring",
    title="双悬臂 S4R 板 + SPRINGA 弹簧连接",
    elements=["S4R", "SPRINGA"],
    connections=["spring"],
    constraints=["encastre"],
    sizes={"S": "板20x16 x2"},
)

SIZES = {"S": dict(nx=20, ny=16, k=1.0e9)}


def build(size="S"):
    """返回 (model, info)。info: nev / fmin / fmax / n_dof 预估 / 弹簧刚度。"""
    p = SIZES[size]
    nx, ny, k = p["nx"], p["ny"], p["k"]
    m = Model("two cantilever S4R plates coupled by SPRINGA springs")
    labA = m.grid(range(nx + 1), range(0, ny + 1), [0.0])          # 板 A y[0,ny]
    labB = m.grid(range(nx + 1), range(ny + 1, 2 * ny + 2), [0.0])  # 板 B y[ny+1,2ny+1]
    gA, gB = labA[0], labB[0]
    for j in range(ny):
        for i in range(nx):
            m.s4("EPLA", gA, i, j)
            m.s4("EPLB", gB, i, j)
    m.nset("fixedA", [gA[j][0] for j in range(ny + 1)])
    m.nset("fixedB", [gB[j][0] for j in range(ny + 1)])
    # 弹簧：A 板 y=ny 边与 B 板 y=ny+1 边的对应节点，SPRINGA 两节点单元
    for i in range(nx + 1):
        m.element("SPRINGA", "ESPR", (gA[ny][i], gB[0][i]))
    m.raw(STEEL)
    m.raw(shell_section("EPLA", 0.2))
    m.raw(shell_section("EPLB", 0.2))
    # SPRINGA：第一条数据行留空（沿两节点连线方向），第二条为刚度
    m.raw(f"*SPRING, ELSET=ESPR\n\n{k}")
    m.fix("fixedA")
    m.fix("fixedB")
    m.dof_est = 6 * ((nx + 1) * (ny + 1)) * 2
    fmax = {"S": 30.84}[size]   # 标定值：LANCZOS(nev=40, fmax=200) 第 40 阶频率 30.838 Hz
    info = dict(plate=f"{nx}x{ny} x2", spring_k=k, n_springs=nx + 1,
                nev=20, fmin=0.0, fmax=fmax, n_nodes=m.n_nodes, n_dof=m.dof_est)
    return m, info
