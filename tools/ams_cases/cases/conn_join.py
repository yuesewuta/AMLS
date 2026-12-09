#!/usr/bin/env python3
"""算例：两块 C3D8 悬臂块（各自外端面全固定），1 m 间隙用 CONN3D2 JOIN 连接单元桥接。

JOIN 为约束型连接（两节点相对位置完全锁定，平动 3 个约束分量），内部用拉格朗日
乘子实现：.dat 的 TOTAL NUMBER OF VARIABLES 会大于模型自由度数。
*CONNECTOR SECTION（ELSET, 数据行 JOIN）无 BEHAVIOR（纯约束、无弹性）。刚性连接。

规模 S：2 块 8x7x7 C3D8 = 1152 节点，3456 DOF；JOIN 共 3x3=9 个（点式连接）。
fmax 是初始估计，须经 run_case.py --eigensolver LANCZOS 的结果标定（见 README）。
"""
import os
import sys

sys.path.insert(0, os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
from common import Model, STEEL, solid_section  # noqa: E402

META = dict(
    name="conn_join",
    title="双 C3D8 块 + CONN3D2 JOIN 连接（拉格朗日乘子）",
    elements=["C3D8", "CONN3D2"],
    connections=["connector-join"],
    constraints=["encastre"],
    sizes={"S": "块8x7x7 x2, 9个JOIN"},
)

SIZES = {"S": dict(nx=8, ny=7, nz=7)}


def build(size="S"):
    """返回 (model, info)。info: nev / fmin / fmax / n_dof 预估 / JOIN 点位。"""
    p = SIZES[size]
    nx, ny, nz = p["nx"], p["ny"], p["nz"]
    m = Model("two cantilever C3D8 blocks coupled by CONN3D2 JOIN connectors")
    labA = m.grid(range(0, nx + 1), range(0, ny + 1), range(0, nz + 1))          # x[0,nx]
    labB = m.grid(range(nx + 1, 2 * nx + 2), range(0, ny + 1), range(0, nz + 1))  # x[nx+1,2nx+1]
    for k_i in range(nz):
        for j in range(ny):
            for i in range(nx):
                m.c3d8("EBLA", labA, i, j, k_i)
                m.c3d8("EBLB", labB, i, j, k_i)
    m.nset("fixedA", [labA[k][j][0] for k in range(nz + 1) for j in range(ny + 1)])   # A 块外端面 x=0
    m.nset("fixedB", [labB[k][j][nx] for k in range(nz + 1) for j in range(ny + 1)])  # B 块外端面 x=2nx+1
    # JOIN：3x3 个点位（y,z ∈ {1,3,5}），节点1=A块右面(x=nx)，节点2=B块左面(x=nx+1)对应节点
    pts = (1, 3, 5)
    for jy in pts:
        for kz in pts:
            m.element("CONN3D2", "EJOIN", (labA[kz][jy][nx], labB[kz][jy][0]))
    m.raw(STEEL)
    m.raw(solid_section("EBLA"))
    m.raw(solid_section("EBLB"))
    m.raw("*CONNECTOR SECTION, ELSET=EJOIN\nJOIN")
    m.fix("fixedA", "1, 3")
    m.fix("fixedB", "1, 3")
    m.dof_est = 3 * ((nx + 1) * (ny + 1) * (nz + 1)) * 2
    fmax = {"S": 397.37}[size]  # 标定值：LANCZOS(nev=40, fmax=900) 第 40 阶频率 397.37 Hz
    info = dict(block=f"{nx}x{ny}x{nz} x2", n_joins=len(pts) ** 2,
                nev=20, fmin=0.0, fmax=fmax, n_nodes=m.n_nodes, n_dof=m.dof_est)
    return m, info
