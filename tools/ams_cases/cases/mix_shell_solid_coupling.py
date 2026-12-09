#!/usr/bin/env python3
"""算例：C3D8 块（底面全固定）顶面上立一块独立 S4R 墙板，*SHELL TO SOLID COUPLING 连接。

墙板与块体不共节点：墙板底边（z=nz 平面）落在块体顶面上，y 取半步 4.5 避开实体
节点平面，两套节点完全独立，靠 shell-to-solid coupling（内部为分布耦合，柔性）传力。
壳边 = 壳单元底边的 EDGE 面（E1..E4，E1 = 节点1-2 边）；实体面 = 单元面 surface
（仅顶层单元 EBLKTOP 的 S2 顶面）。注意：壳边不能写成节点面（*SURFACE, TYPE=NODE），
否则报 "MUST BE A 3D EDGE-BASED DEFORMABLE SURFACE"（踩过的坑）。

规模 S：块体 16x10x4 C3D8（935 节点，2805 DOF）+ 墙板 10x8 S4R（99 节点，594 DOF）。
fmax 是初始估计，须经 run_case.py --eigensolver LANCZOS 的结果标定（见 README）。
"""
import os
import sys

sys.path.insert(0, os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
from common import Model, STEEL, solid_section, shell_section  # noqa: E402

META = dict(
    name="mix_shell_solid_coupling",
    title="C3D8 块 + 独立 S4R 墙板（shell to solid coupling）",
    elements=["C3D8", "S4R"],
    connections=["shell-to-solid-coupling"],
    constraints=["encastre"],
    sizes={"S": "块16x10x4 + 墙10x8"},
)

SIZES = {"S": dict(nx=16, ny=10, nz=4, wx=10, wz=8)}


def build(size="S"):
    """返回 (model, info)。info: nev / fmin / fmax / n_dof 预估。"""
    p = SIZES[size]
    nx, ny, nz, wx, wz = p["nx"], p["ny"], p["nz"], p["wx"], p["wz"]
    m = Model("C3D8 block + free-standing S4R wall, shell-to-solid coupling")
    # 块体：x[0,nx] y[0,ny] z[0,nz]，顶面 z=nz（顶层单元单独 elset=EBLKTOP，供顶面 surface 用）
    lab = m.grid(range(nx + 1), range(ny + 1), range(nz + 1))
    for k in range(nz):
        for j in range(ny):
            for i in range(nx):
                m.c3d8("EBLKTOP" if k == nz - 1 else "EBLK", lab, i, j, k)
    m.nset("fixed", [lab[0][j][i] for j in range(ny + 1) for i in range(nx + 1)])
    # 墙板：竖直平面 y=4.5（半步，避开实体节点平面 y=5），x[2,2+wx]，z[nz,nz+wz]
    yw = ny / 2.0 - 0.5
    wall = m.grid(range(2, 2 + wx + 1), [yw], range(nz, nz + wz + 1))
    g = [wall[k][0] for k in range(wz + 1)]        # g[j][i]：j=z 序号，i=x 序号
    bot_ids = []                                   # 最下一排壳单元（底边 = 其 E1 面）
    for j in range(wz):
        for i in range(wx):
            eid = m.s4("EWALL", g, i, j)
            if j == 0:
                bot_ids.append(eid)
    m.nset("shell_edge", [g[0][i] for i in range(wx + 1)])   # 墙板底边节点集（备查）
    m.raw(STEEL)
    m.raw(solid_section("EBLK"))
    m.raw(solid_section("EBLKTOP"))
    m.raw(shell_section("EWALL", 0.1))
    # 壳边：EDGE 面（E1 = 节点1-2 边，即本例底边）；TYPE=NODE 节点面会被 Abaqus 拒绝
    m.surface_element("wall_edge", [(eid, "E1") for eid in bot_ids])
    m.surface_element("solid_top", [("EBLKTOP", "S2")])      # 块体顶面（仅顶层单元的 S2 面）
    # *SHELL TO SOLID COUPLING：面名走数据行（第一列壳边面，第二列实体单元面），
    # 参数里写 SHELL EDGE=/SOLID ELEMENT FACE= 会报 UNKNOWN PARAMETER（踩过的坑）
    m.raw("*SHELL TO SOLID COUPLING, CONSTRAINT NAME=ssc1\nwall_edge, solid_top")
    m.fix("fixed", "1, 3")   # 实体节点只有 1-3 自由度，约束 4-6 会刷 WARNING
    m.dof_est = 3 * (nx + 1) * (ny + 1) * (nz + 1) + 6 * (wx + 1) * (wz + 1)
    fmax = {"S": 177.34}[size]  # 标定值：LANCZOS(nev=40, fmax=400) 第 40 阶频率 177.34 Hz
    info = dict(block=f"{nx}x{ny}x{nz}", wall=f"{wx}x{wz}", nev=20, fmin=0.0,
                fmax=fmax, n_nodes=m.n_nodes, n_dof=m.dof_est)
    return m, info
