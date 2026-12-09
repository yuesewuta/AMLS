#!/usr/bin/env python3
"""两段 C3D8 杆端面用 *COUPLING + *DISTRIBUTING (WEIGHTING METHOD=UNIFORM) 柔性耦合。

几何与 conn_kinematic 完全一致：左段 A（x<20）x=0 端面全固定；A 的右端面（S4）
经均匀权重 distributing 耦合绑到参考节点；参考节点为独立节点（不属网格、不属
从面，位于交界面中央），A/B 两段靠共节点传力。
规模档位：
  S  ~3.1k DOF     M  截面 6x6、长 60+60 ~13k DOF     L  截面 8x8、长 90+90 ~29k DOF
fmax 为初始估计，须经 LANCZOS 结果标定（README）。
"""
import os
import sys

sys.path.insert(0, os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
from common import Model, STEEL, solid_section  # noqa: E402

META = dict(
    name="conn_distributing",
    title="C3D8 双段杆（*DISTRIBUTING UNIFORM 柔性耦合到共享参考节点）",
    elements=["C3D8"],
    connections=["distributing-coupling"],
    constraints=["encastre"],
    sizes={"S": "截面4x4, A20+B20", "M": "截面6x6, A60+B60", "L": "截面8x8, A90+B90"},
)

SIZES = {"S": (4, 4, 20, 20), "M": (6, 6, 60, 60), "L": (8, 8, 90, 90)}


def build(size="S"):
    ny, nz, la, lb = SIZES[size]
    nx = la + lb
    m = Model("Two C3D8 bars joined by distributing coupling (uniform) to a shared reference node")
    lab = m.grid(range(nx + 1), range(ny + 1), range(nz + 1))
    for i in range(nx):
        elset = "blkA" if i < la - 1 else ("aend" if i == la - 1 else "blkB")
        for k in range(nz):
            for j in range(ny):
                m.c3d8(elset, lab, i, j, k)
    m.nset("fixed", [lab[k][j][0] for k in range(nz + 1) for j in range(ny + 1)])  # x=0 端面全固定
    # 参考节点：独立节点（不属网格、不属从面），取交界面中央坐标。
    # 实测把 ref 直接取交界面网格节点（513）时，Abaqus 把它排除出耦合节点
    # （.dat NOTE: THE REFERENCE NODE ... WILL NOT BE SELECTED AS A COUPLING NODE），
    # 平均约束与 B 段网格形成过约束环，Lanczos 报数值奇异（零主元）；
    # 标准用法是 ref 只作耦合把手，A/B 两段靠共节点传力（与 conn_kinematic 一致）。
    ref = m.node(float(la), float(ny / 2.0), float(nz / 2.0))
    m.nset("refnode", [ref])
    m.raw(STEEL)
    m.raw(solid_section("blkA"))
    m.raw(solid_section("aend"))
    m.raw(solid_section("blkB"))
    # A 右端面（S4）柔性耦合到参考节点
    m.surface_element("cplsurf", [("aend", "S4")])
    m.raw(f"*COUPLING, CONSTRAINT NAME=dst_cpl, REF NODE={ref}, SURFACE=cplsurf\n"
          f"*DISTRIBUTING, WEIGHTING METHOD=UNIFORM\n")
    # 纯实体面上的 distributing 耦合只传平动，ref 的 4-6 转角无刚度无质量，
    # 必须 *BOUNDARY 约束掉，否则 Lanczos 零主元；ref 上放 1 kg 点质量保证
    # 被保留平动 DOF 的 M 正定（相对结构总质量 ~2.5e6 kg 可忽略，做法同 conn_kinematic）。
    m.element("MASS", "refmass", (ref,))
    m.raw("*MASS, ELSET=refmass\n1.0\n")
    m.fix("fixed", "1, 3")
    m.fix("refnode", "4, 6")
    m.dof_est = 3 * m.n_nodes
    fmax = {"S": 348.89, "M": 300.0, "L": 200.0}[size]  # S 由 nev=40 LANCZOS 标定（f40=348.89）
    info = dict(ny=ny, nz=nz, la=la, lb=lb, nev=20, fmin=0.0, fmax=fmax,
                n_nodes=m.n_nodes, n_dof=m.dof_est, ref_node=ref)
    return m, info
