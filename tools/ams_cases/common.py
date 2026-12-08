#!/usr/bin/env python3
"""AMS 对标算例生成公共工具。

约定：
- Abaqus 2020 关键字格式；SI 单位（m, kg, s, N）；钢 E=210e9 Pa, nu=0.3, rho=7800 kg/m^3。
- 网格步长 1 m（与 tools/gen_abaqus_cantilever.py 一致，便于和历史算例 cant_20 等对照）。
- 算例模块只负责"模型本体"（节点/单元/截面/连接/边界条件），求解步由 gen_case.py 统一追加，
  这样 AMS 与 Lanczos 两份 inp 共用同一个模型文本。
"""

STEEL = """*MATERIAL, NAME=steel
*ELASTIC
210e9, 0.3
*DENSITY
7800.0
"""

# 各单元类型每节点自由度数（用于预估规模）
DOF_PER_NODE = {"C3D8": 3, "C3D8R": 3, "C3D8I": 3, "C3D10": 3, "C3D4": 3,
                "S4R": 6, "S4": 6, "S4R5": 6, "S8R5": 6, "S3": 6,
                "B31": 6, "B32": 6, "B21": 3, "B23": 3,
                "CPS4": 2, "CPE4": 2, "CPS4R": 2, "M3D4": 1}


def fmt(v):
    """坐标/尺寸的紧凑写法：整数不带小数点，否则保留 6 位。"""
    if abs(v - round(v)) < 1e-9:
        return str(int(round(v)))
    return f"{v:.6f}"


class Model:
    """把节点、单元、集合、原始关键字块按 Abaqus 要求的顺序组装成 inp 文本。

    输出顺序：*HEADING → *NODE → *ELEMENT（按 (类型, ELSET) 分组）→ *NSET/*ELSET
    → 调用方追加的原始块（材料、截面、面、连接、约束……按追加顺序）→ *BOUNDARY。
    节点集必须在被引用之前定义，所以集合统一放在原始块之前。
    """

    def __init__(self, heading):
        self.heading = heading
        self._nodes = []          # (label, x, y, z)
        self._next_node = 1
        self._elems = {}          # (etype, elset) -> [(eid, conn...)]
        self._next_elem = 1
        self.nsets = {}           # name -> [label]
        self.elsets = {}          # name -> [eid]
        self.raw_blocks = []      # 原始关键字文本块
        self.boundary = []        # *BOUNDARY 数据行
        self.dof_est = 0          # 调用方维护：预估自由度数

    # ---- 节点 ----
    def node(self, x, y, z):
        """加一个节点，返回标签（从 1 递增）。"""
        self._nodes.append((self._next_node, x, y, z))
        self._next_node += 1
        return self._next_node - 1

    def grid(self, xs, ys, zs):
        """结构化网格，返回三维列表 labels[k][j][i]。"""
        lab = [[[self.node(x, y, z) for x in xs] for y in ys] for z in zs]
        return lab

    @property
    def n_nodes(self):
        return len(self._nodes)

    # ---- 单元 ----
    def element(self, etype, elset, conn):
        key = (etype, elset)
        self._elems.setdefault(key, []).append((self._next_elem, *conn))
        self.elsets.setdefault(elset, []).append(self._next_elem)
        self._next_elem += 1
        return self._next_elem - 1

    def c3d8(self, elset, lab, i, j, k):
        """lab[k][j][i] 结构化网格上的一个 C3D8 单元（节点 1-4 在 z=k 面，5-8 在 z=k+1 面）。"""
        b, t = lab[k], lab[k + 1]
        return self.element("C3D8", elset, (b[j][i], b[j][i + 1], b[j + 1][i + 1], b[j + 1][i],
                                            t[j][i], t[j][i + 1], t[j + 1][i + 1], t[j + 1][i]))

    def s4(self, elset, lab, i, j):
        """lab[j][i] 网格上的一个四节点壳单元。"""
        return self.element("S4R", elset, (lab[j][i], lab[j][i + 1], lab[j + 1][i + 1], lab[j + 1][i]))

    # ---- 集合 ----
    def nset(self, name, labels):
        self.nsets.setdefault(name, []).extend(labels)

    # ---- 原始关键字块 ----
    def raw(self, text):
        """追加一段关键字文本（不含 *BOUNDARY 与 *STEP）；调用顺序即输出顺序。"""
        self.raw_blocks.append(text.strip("\n"))

    def surface_element(self, name, items):
        """*SURFACE, TYPE=ELEMENT：items = [(elset 或 eid, 面名), ...]，
        面名：实体 S1..S6，壳 SPOS/SNEG。"""
        lines = [f"*SURFACE, TYPE=ELEMENT, NAME={name}"]
        lines += [f"{ref}, {face}" for ref, face in items]
        self.raw("\n".join(lines))

    def surface_node(self, name, nsets):
        """*SURFACE, TYPE=NODE：nsets = 节点集名列表。"""
        lines = [f"*SURFACE, TYPE=NODE, NAME={name}"]
        lines += [n for n in nsets]
        self.raw("\n".join(lines))

    def fix(self, nset, dofs="1, 6"):
        """*BOUNDARY 数据行：集合 + 自由度范围（默认全固定）。"""
        self.boundary.append(f"{nset}, {dofs}" if "," in dofs else f"{nset}, {dofs}")

    # ---- 输出 ----
    def model_text(self):
        out = [f"*HEADING", self.heading, "*NODE"]
        for label, x, y, z in self._nodes:
            out.append(f"{label}, {fmt(x)}, {fmt(y)}, {fmt(z)}")
        for (etype, elset), rows in self._elems.items():
            out.append(f"*ELEMENT, TYPE={etype}, ELSET={elset}")
            out += [", ".join(str(v) for v in r) for r in rows]
        for name, labels in self.nsets.items():
            out.append(f"*NSET, NSET={name}")
            out += _chunks(labels, 16)
        for name, eids in self.elsets.items():
            if not any(name == k[1] for k in self._elems):
                out.append(f"*ELSET, ELSET={name}")
                out += _chunks(eids, 16)
        out += self.raw_blocks
        out.append("*BOUNDARY")
        out += self.boundary
        return "\n".join(out) + "\n"

    def dof_estimate(self):
        """按单元类型累计自由度数（混合模型近似：节点取各类型最大值）。
        调用方若维护了 model.dof_est 则以它为准。"""
        if self.dof_est:
            return self.dof_est
        return max((DOF_PER_NODE.get(t, 3) for t, _ in self._elems), default=0) * len(self._nodes)


def _chunks(values, per_line):
    values = list(values)
    return [", ".join(str(v) for v in values[i:i + per_line]) for i in range(0, len(values), per_line)]


def freq_step(eigensolver, nev, fmin, fmax, cutoffs=None):
    """频率提取步。cutoffs = (c1, c2, c3) 仅 AMS 使用；LANCZOS 只取 nev/fmin/fmax。"""
    data = f"{nev}, {fmin}, {fmax}"
    if eigensolver.upper() == "AMS":
        data += ", " + ", ".join(str(c) for c in (cutoffs or (5.0, 1.7, 1.1)))
    return f"*STEP, NAME=freq\n*FREQUENCY, EIGENSOLVER={eigensolver.upper()}\n{data}\n*END STEP\n"


def matrix_step():
    """导出整体刚度/质量矩阵（第二个 *STEP 末尾的矩阵步；Abaqus 约定）。"""
    return ("*STEP, NAME=matgen, PERTURBATION\n"
            "*MATRIX GENERATE, STIFFNESS, MASS\n"
            "*MATRIX OUTPUT, STIFFNESS, MASS, FORMAT=COORDINATE\n"
            "*END STEP\n")


def solid_section(elset="EALL"):
    return f"*SOLID SECTION, ELSET={elset}, MATERIAL=steel\n1.0\n"


def shell_section(elset="EALL", thickness=0.1):
    return f"*SHELL SECTION, ELSET={elset}, MATERIAL=steel\n{thickness}, 5\n"


def beam_section(elset, w, h, n1=None):
    """矩形梁截面。n1 = 梁截面局部 1 方向余弦；梁轴平行全局 z 时必须给 n1（默认 n1=(0,0,-1) 会与梁轴共线）。"""
    data = f"{w}, {h}"
    if n1:
        data += f"\n{fmt(n1[0])}, {fmt(n1[1])}, {fmt(n1[2])}"
    return f"*BEAM SECTION, ELSET={elset}, MATERIAL=steel, SECTION=RECT\n{data}\n"
