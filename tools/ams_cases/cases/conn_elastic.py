#!/usr/bin/env python3
"""算例：两块 C3D8 悬臂块（各自外端面全固定），1 m 间隙用 CONN3D2 弹性连接单元桥接。

Abaqus 2020 没有 CONN3D4（不是合法单元类型，CONN3D2 是唯一的三维连接单元），
方向节点方案不可行；改用 CONN3D2 + CARTESIAN：分量 1 沿两节点连线（此处即全局 x），
分量 2/3 的局部方向不给 *ORIENTATION 时由 Abaqus 自行选取（连线平行全局轴亦无碍）。
三个平动分量刚度相同（各向同性，k=1e9）。
*CONNECTOR BEHAVIOR + *CONNECTOR ELASTICITY（COMPONENT=1/2/3）在前，
*CONNECTOR SECTION（ELSET, BEHAVIOR, 数据行 CARTESIAN）在后。柔性连接。

规模 S：2 块 8x7x7 C3D8 = 1152 节点，3456 DOF；CONN3D2 共 8x8=64 个。
fmax 是初始估计，须经 run_case.py --eigensolver LANCZOS 的结果标定（见 README）。
"""
import os
import sys

sys.path.insert(0, os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
from common import Model, STEEL, solid_section  # noqa: E402

META = dict(
    name="conn_elastic",
    title="双 C3D8 块 + CONN3D2 弹性连接（CARTESIAN）",
    elements=["C3D8", "CONN3D2"],
    connections=["connector-elastic"],
    constraints=["encastre"],
    sizes={"S": "块8x7x7 x2, 64个CONN3D2"},
)

SIZES = {"S": dict(nx=8, ny=7, nz=7, k=1.0e9)}


def build(size="S"):
    """返回 (model, info)。info: nev / fmin / fmax / n_dof 预估 / 连接刚度。"""
    p = SIZES[size]
    nx, ny, nz, k = p["nx"], p["ny"], p["nz"], p["k"]
    m = Model("two cantilever C3D8 blocks coupled by CONN3D4 elastic connectors")
    labA = m.grid(range(0, nx + 1), range(0, ny + 1), range(0, nz + 1))          # x[0,nx]
    labB = m.grid(range(nx + 1, 2 * nx + 2), range(0, ny + 1), range(0, nz + 1))  # x[nx+1,2nx+1]
    for k_i in range(nz):
        for j in range(ny):
            for i in range(nx):
                m.c3d8("EBLA", labA, i, j, k_i)
                m.c3d8("EBLB", labB, i, j, k_i)
    m.nset("fixedA", [labA[k][j][0] for k in range(nz + 1) for j in range(ny + 1)])   # A 块外端面 x=0
    m.nset("fixedB", [labB[k][j][nx] for k in range(nz + 1) for j in range(ny + 1)])  # B 块外端面 x=2nx+1
    # CONN3D2：节点1=A块右面(x=nx)，节点2=B块左面(x=nx+1)，覆盖整个相对面 (nz+1)x(ny+1)
    for kz in range(nz + 1):
        for jy in range(ny + 1):
            a = labA[kz][jy][nx]
            b = labB[kz][jy][0]
            m.element("CONN3D2", "ECNN", (a, b))
    m.raw(STEEL)
    m.raw(solid_section("EBLA"))
    m.raw(solid_section("EBLB"))
    m.raw(f"*CONNECTOR BEHAVIOR, NAME=beh_elastic\n"
          f"*CONNECTOR ELASTICITY, COMPONENT=1\n{k}\n"
          f"*CONNECTOR ELASTICITY, COMPONENT=2\n{k}\n"
          f"*CONNECTOR ELASTICITY, COMPONENT=3\n{k}")
    m.raw("*CONNECTOR SECTION, ELSET=ECNN, BEHAVIOR=beh_elastic\nCARTESIAN")
    m.fix("fixedA", "1, 3")
    m.fix("fixedB", "1, 3")
    m.dof_est = 3 * ((nx + 1) * (ny + 1) * (nz + 1)) * 2
    fmax = {"S": 388.54}[size]  # 标定值：LANCZOS(nev=40, fmax=900) 第 40 阶频率 388.54 Hz
    info = dict(block=f"{nx}x{ny}x{nz} x2", connector_k=k, n_connectors=(ny + 1) * (nz + 1),
                nev=20, fmin=0.0, fmax=fmax, n_nodes=m.n_nodes, n_dof=m.dof_est)
    return m, info
