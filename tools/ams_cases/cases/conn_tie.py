#!/usr/bin/env python3
"""C3D8 块（底部固定）顶面上立一块不共节点的 L 形 S4R 折板，用 *TIE 面对面绑定（刚性连接）。

折板 = 水平足板（贴在块顶面上，跨 2 个网格）+ 立板（从足板中线折起），足板与立板共用
折线节点（同一块连续壳）；足板节点与块节点坐标重合但标签独立，无共节点。
*TIE：从面 = 足板底面 SNEG（z=nz 平面），主面 = 块顶层单元的顶面 S2。
注意：不能用"立板底边直线"作从面——tie 对实体主面只能绑平动，直线上被绑的板会绕该
直线做刚体翻转（零能机构），Lanczos 报数值奇异（实测 node 1031 DOF 4 zero pivot）；
改成面绑定后足板上非共线的被绑节点足以约束刚体转动。
规模档位（块 nx×ny×nz + 足板 nx×2 + 立板 nx×nh）：
  S  12x12x5 + 12x2 + 12x8   ~3.9k DOF    M  24x24x8 + 24x2 + 24x12   ~24k DOF
  L  30x30x10 + 30x2 + 30x14 ~52k DOF
fmax 为初始估计，须经 LANCZOS 结果标定（README）。
"""
import os
import sys

sys.path.insert(0, os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
from common import Model, STEEL, solid_section, shell_section  # noqa: E402

META = dict(
    name="conn_tie",
    title="C3D8 块 + L 形 S4R 折板（*TIE 足板底面-块顶面绑定）",
    elements=["C3D8", "S4R"],
    connections=["tie"],
    constraints=["encastre"],
    sizes={"S": "块 12x12x5 + 足板 12x2 + 立板 12x8",
           "M": "块 24x24x8 + 足板 24x2 + 立板 24x12",
           "L": "块 30x30x10 + 足板 30x2 + 立板 30x14"},
)

SIZES = {"S": (12, 12, 5, 2, 8), "M": (24, 24, 8, 2, 12), "L": (30, 30, 10, 2, 14)}


def build(size="S"):
    nx, ny, nz, nf, nh = SIZES[size]
    m = Model("C3D8 block (fixed bottom) + L-shaped S4R wall tied face-to-face on top face, no shared nodes")
    lab = m.grid(range(nx + 1), range(ny + 1), range(nz + 1))
    for k in range(nz):
        lay = "block_top" if k == nz - 1 else "block"
        for j in range(ny):
            for i in range(nx):
                m.c3d8(lay, lab, i, j, k)
    # L 形折板：足板水平贴在块顶面 z=nz（y 从 ny/2-1 到 ny/2+1），立板在 y=ny/2 处折起
    y0 = ny / 2.0 - nf / 2.0
    foot = m.grid(range(nx + 1), [float(y0 + j) for j in range(nf + 1)], [float(nz)])[0]  # foot[j][i]
    for j in range(nf):
        for i in range(nx):
            m.s4("foot", foot, i, j)
    # 立板：x-z 平面，底行复用足板中线节点（折线共用），其余节点新建
    ymid = nf // 2
    stem = [[foot[ymid][i] for i in range(nx + 1)]]
    for jz in range(1, nh + 1):
        stem.append([m.node(float(i), float(y0 + ymid), float(nz + jz)) for i in range(nx + 1)])
    for jz in range(nh):
        for i in range(nx):
            m.s4("stem", stem, i, jz)
    m.nset("botfix", [lab[0][j][i] for j in range(ny + 1) for i in range(nx + 1)])
    m.raw(STEEL)
    m.raw(solid_section("block"))
    m.raw(solid_section("block_top"))
    m.raw(shell_section("foot", 0.1))
    m.raw(shell_section("stem", 0.1))
    # *TIE：从面 = 足板底面 SNEG（z=nz 平面，法向 -z），主面 = 块顶层单元的顶面 S2（数据行：从, 主）
    m.surface_element("tie_slave", [("foot", "SNEG")])
    m.surface_element("tie_master", [("block_top", "S2")])
    m.raw("*TIE, NAME=block_wall_tie\ntie_slave, tie_master")
    m.fix("botfix", "1, 3")
    m.dof_est = 3 * (nx + 1) * (ny + 1) * (nz + 1) + 6 * ((nx + 1) * (nf + 1) + (nx + 1) * nh)
    fmax = {"S": 141.64, "M": 400.0, "L": 300.0}[size]  # S 由 nev=40 LANCZOS 标定（f40=141.64）
    info = dict(nx=nx, ny=ny, nz=nz, nf=nf, nh=nh, nev=20, fmin=0.0, fmax=fmax,
                n_nodes=m.n_nodes, n_dof=m.dof_est)
    return m, info
