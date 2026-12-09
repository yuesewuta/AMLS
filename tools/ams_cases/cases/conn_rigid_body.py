#!/usr/bin/env python3
"""C3D8 杆左段用 *RIGID BODY（REF NODE + TIE NSET）设为刚体，与右段柔性部分共节点相连。

左段 A（x<16）全部节点（含交界面一层）设为刚体，参考节点取交界面中央节点
（该节点同时属于右段 B 的单元，即刚体与柔性部件共节点连接）；固定参考节点
的 1-6 自由度即固定整个刚体，右段 B 成为悬臂柔性部分。
规模档位（截面 4x4，A 长 16 + B 长 24）：
  S  ~3.1k DOF     M  截面 6x6、A60+B90 ~15k DOF     L  截面 8x8、A120+B180 ~49k DOF
fmax 为初始估计，须经 LANCZOS 结果标定（README）。
"""
import os
import sys

sys.path.insert(0, os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
from common import Model, STEEL, solid_section  # noqa: E402

META = dict(
    name="conn_rigid_body",
    title="C3D8 杆左段刚体化（*RIGID BODY）+ 右段柔性（共节点连接）",
    elements=["C3D8"],
    connections=["rigid-body", "shared-node"],
    constraints=["encastre"],
    sizes={"S": "截面4x4, A16+B24", "M": "截面6x6, A60+B90", "L": "截面8x8, A120+B180"},
)

SIZES = {"S": (4, 4, 16, 24), "M": (6, 6, 60, 90), "L": (8, 8, 120, 180)}


def build(size="S"):
    ny, nz, la, lb = SIZES[size]
    nx = la + lb
    m = Model("C3D8 bar with rigid left segment (*RIGID BODY) tied to flexible right segment")
    lab = m.grid(range(nx + 1), range(ny + 1), range(nz + 1))
    for i in range(nx):
        for k in range(nz):
            for j in range(ny):
                m.c3d8("blk", lab, i, j, k)
    ref = lab[nz // 2][ny // 2][la]  # 交界面中央节点：刚体参考点，也属于 B 段单元
    rbn = [lab[k][j][i] for i in range(la + 1) for j in range(ny + 1) for k in range(nz + 1)]
    m.nset("rbn", rbn)
    m.nset("refnode", [ref])
    m.raw(STEEL)
    m.raw(solid_section("blk"))
    # 左段全部节点刚体化，参考节点 = 交界面中央节点
    m.raw(f"*RIGID BODY, REF NODE={ref}, TIE NSET=rbn\n")
    # 刚体通过参考节点固定（不要对 TIE 节点直接加边界条件）
    m.fix("refnode", "1, 6")
    m.dof_est = 3 * m.n_nodes
    fmax = {"S": 477.92, "M": 250.0, "L": 150.0}[size]  # S 由 nev=40 LANCZOS 标定（f40=477.92）
    info = dict(ny=ny, nz=nz, la=la, lb=lb, nev=20, fmin=0.0, fmax=fmax,
                n_nodes=m.n_nodes, n_dof=m.dof_est, ref_node=ref, n_rigid_nodes=len(rbn))
    return m, info
