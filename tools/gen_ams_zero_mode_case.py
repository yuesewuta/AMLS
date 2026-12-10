#!/usr/bin/env python
# -*- coding: utf-8 -*-
"""gen_ams_zero_mode_case.py -- P5.3b 最小算例：硬小块 + 软大块（C3D8 双材料）。

目的：验证 aams 在"0 模态子结构"（局部谱整体高于截断门槛 → 叶级保留 0 阶，
Phi 为空）下 μ 链的正确性（技术文档 §9.1 FindSubstrCutoffValue / 0 模态语义）。

模型：
  - 软块：8x4x4 个 C3D8（E=1e3, nu=0.0, rho=1.0），x∈[0,8]
  - 硬块：3x3x3 个 C3D8（E=1e9，即 1e6 倍硬），贴在软块 +x 面中央，
    x∈[8,11]，界面节点合并（同一网格、两套材料）
  - 边界：x=0 面全约束（encastre）→ K 正定
  - 硬块的局部模态 ω ~ sqrt(E/rho) >> cutoff1²·λmax → 对应叶保留 0 阶

输出（<out_dir>）：
  K.mtx / M.mtx  MatrixMarket coordinate real symmetric（固定 dof 已剔除）
  case.json      run_aams.py 兼容的算例元数据
  truth.txt      scipy 稠密广义特征解前 20 阶（[阶, λ, Hz]），作伪模态对照

用法：
  /d/miniconda3/python tools/gen_ams_zero_mode_case.py <out_dir>
"""
import json
import os
import sys

import numpy as np

# ---- 模型参数 ----
NX, NY, NZ = 8, 4, 4            # 软块单元数
MX, MY, MZ = 3, 3, 3            # 硬块单元数（贴 +x 面）
H = 1.0                          # 单元边长
E_SOFT, NU, RHO = 1.0e3, 0.0, 1.0
E_HARD = 1.0e9                   # 1e6 倍刚度 → 局部模态远高于截断
NEV = 20
FMAX = 50.0                      # λ_hi = 25·((2π·50)²+2) ≈ 2.47e6（ω 域）


def lambda_dmu(e, nu):
    lam = e * nu / ((1.0 + nu) * (1.0 - 2.0 * nu))
    mu = e / (2.0 * (1.0 + nu))
    return lam, mu


def c3d8_ke_me(ex, e, nu, rho):
    """单个 C3D8 的刚度阵与一致质量阵（2x2x2 Gauss，对 trilinear 精确）。"""
    lam, mu = lambda_dmu(e, nu)
    D = np.diag([lam + 2.0 * mu, lam + 2.0 * mu, lam + 2.0 * mu,
                 mu, mu, mu])
    # 节点局部坐标 ∈ {-0.5,0.5}³，Abaqus C3D8 节点顺序
    xi = np.array([-1, 1, 1, -1, -1, 1, 1, -1], float) * 0.5
    eta = np.array([-1, -1, 1, 1, -1, -1, 1, 1], float) * 0.5
    zeta = np.array([-1, -1, -1, -1, 1, 1, 1, 1], float) * 0.5
    node_z = np.stack([xi, eta, zeta], axis=1)
    ke = np.zeros((24, 24))
    me = np.zeros((24, 24))
    g = 1.0 / np.sqrt(3.0)
    for a in (-g, g):
        for b in (-g, g):
            for c in (-g, g):
                s = (a, b, c)
                dN = np.zeros((8, 3))
                N = np.zeros(8)
                for i in range(8):
                    sx, sy, sz = np.sign(node_z[i])
                    N[i] = 0.125 * (1 + sx * 2 * a) * (1 + sy * 2 * b) * (1 + sz * 2 * c)
                    dN[i, 0] = 0.125 * sx * 2 * (1 + sy * 2 * b) * (1 + sz * 2 * c)
                    dN[i, 1] = 0.125 * (1 + sx * 2 * a) * sy * 2 * (1 + sz * 2 * c)
                    dN[i, 2] = 0.125 * (1 + sx * 2 * a) * (1 + sy * 2 * b) * sz * 2
                J = dN.T @ ex                     # 3x3
                detJ = np.linalg.det(J)
                dNx = np.linalg.solve(J, dN.T).T  # dN/dx (8x3)
                B = np.zeros((6, 24))
                for i in range(8):
                    bx, by, bz = dNx[i]
                    B[0, 3 * i] = bx
                    B[1, 3 * i + 1] = by
                    B[2, 3 * i + 2] = bz
                    B[3, 3 * i] = by; B[3, 3 * i + 1] = bx
                    B[4, 3 * i] = bz; B[4, 3 * i + 2] = bx
                    B[5, 3 * i + 1] = bz; B[5, 3 * i + 2] = by
                ke += B.T @ D @ B * detJ
                nm = rho * np.outer(N, N) * detJ          # 8x8 节点质量耦合
                me += np.kron(nm, np.eye(3))              # (i,p),(j,q) ↦ δ_pq·nm[i,j]
    return ke, me


def build_mesh():
    """返回 nodes (n,3)、elements (m,8)、每单元 E。"""
    nx_s = [i * H for i in range(NX + 1)]
    ny_s = [i * H for i in range(NY + 1)]
    nz_s = [i * H for i in range(NZ + 1)]
    node_map = {}
    nodes = []

    def get_node(x, y, z):
        key = (round(x, 9), round(y, 9), round(z, 9))
        if key not in node_map:
            node_map[key] = len(nodes)
            nodes.append([x, y, z])
        return node_map[key]

    elems = []   # (8 节点 id, E)
    # 软块
    for i in range(NX):
        for j in range(NY):
            for k in range(NZ):
                x0, y0, z0 = nx_s[i], ny_s[j], nz_s[k]
                c = [
                    get_node(x0, y0, z0), get_node(x0 + H, y0, z0),
                    get_node(x0 + H, y0 + H, z0), get_node(x0, y0 + H, z0),
                    get_node(x0, y0, z0 + H), get_node(x0 + H, y0, z0 + H),
                    get_node(x0 + H, y0 + H, z0 + H), get_node(x0, y0 + H, z0 + H),
                ]
                elems.append((c, E_SOFT))
    # 硬块（贴 +x 面中央：y∈[1,4]，z∈[1,4]，网格与软块对齐保证界面节点重合）
    x0b = NX * H
    y0b, z0b = 1.0 * H, 1.0 * H
    for i in range(MX):
        for j in range(MY):
            for k in range(MZ):
                x0, y0, z0 = x0b + i * H, y0b + j * H, z0b + k * H
                c = [
                    get_node(x0, y0, z0), get_node(x0 + H, y0, z0),
                    get_node(x0 + H, y0 + H, z0), get_node(x0, y0 + H, z0),
                    get_node(x0, y0, z0 + H), get_node(x0 + H, y0, z0 + H),
                    get_node(x0 + H, y0 + H, z0 + H), get_node(x0, y0 + H, z0 + H),
                ]
                elems.append((c, E_HARD))
    return np.array(nodes), elems


def assemble():
    nodes, elems = build_mesh()
    n = len(nodes)
    K = np.zeros((3 * n, 3 * n))
    M = np.zeros((3 * n, 3 * n))
    for c, e in elems:
        ex = nodes[c]
        ke, me = c3d8_ke_me(ex, e, NU, RHO)
        dof = np.array([[3 * i, 3 * i + 1, 3 * i + 2] for i in c]).flatten()
        K[np.ix_(dof, dof)] += ke
        M[np.ix_(dof, dof)] += me
    # encastre：x=0 面
    fixed = [3 * i + d for i in range(n) for d in range(3)
             if abs(nodes[i][0]) < 1e-9]
    free = np.array([i for i in range(3 * n) if i not in set(fixed)])
    return K, M, free, n, elems, nodes


def write_mm(path, A):
    """对称下三角 coordinate 输出（与 Abaqus 导出的 K.mtx 同方言）。"""
    n = A.shape[0]
    iu = np.triu_indices(n, k=1)
    diag = np.diag(A)
    off = A[iu]
    mask = off != 0.0
    rows = np.concatenate([np.arange(1, n + 1), iu[0][mask] + 1])
    cols = np.concatenate([np.arange(1, n + 1), iu[1][mask] + 1])
    vals = np.concatenate([diag, off[mask]])
    with open(path, "w") as f:
        f.write("%%MatrixMarket matrix coordinate real symmetric\n")
        f.write("%d %d %d\n" % (n, n, len(vals)))
        for r, c, v in zip(rows, cols, vals):
            f.write("%d %d %.16e\n" % (r, c, v))


def main(out_dir):
    from scipy.linalg import eigh
    K, M, free, n, elems, nodes = assemble()
    Kf = K[np.ix_(free, free)]
    Mf = M[np.ix_(free, free)]
    os.makedirs(out_dir, exist_ok=True)
    write_mm(os.path.join(out_dir, "K.mtx"), Kf)
    write_mm(os.path.join(out_dir, "M.mtx"), Mf)
    # 参考解（真值）
    w = eigh(Kf, Mf, eigvals_only=True)
    w = np.clip(w[:NEV], 0.0, None)
    with open(os.path.join(out_dir, "truth.txt"), "w") as f:
        for i, lam in enumerate(w):
            f.write("%d %.16e %.16e\n" % (i + 1, lam, np.sqrt(max(lam, 0)) / (2 * np.pi)))
    case = {
        "name": "zero_mode_probe",
        "title": "P5.3b 最小算例：硬小块(3x3x3,E=1e9)+软大块(8x4x4,E=1e3)，encastre",
        "elements": ["C3D8"],
        "connections": [],
        "size": "S",
        "info": {"nev": NEV, "fmin": 0.0, "fmax": FMAX,
                 "n_dof": 3 * n, "n_free_dof": int(len(free))},
    }
    with open(os.path.join(out_dir, "case.json"), "w") as f:
        json.dump(case, f, ensure_ascii=False, indent=1)
    n_hard_nodes = len({i for c, e in elems if e == E_HARD for i in c})
    print("nodes=%d dof=%d free=%d hard_nodes=%d K.free=%d" %
          (n, 3 * n, len(free), n_hard_nodes, Kf.shape[0]))
    print("truth f[0..2] =", np.sqrt(np.maximum(w[:3], 0)) / (2 * np.pi))


if __name__ == "__main__":
    main(sys.argv[1] if len(sys.argv) > 1 else
         "Z:/codeSpace/AMLS/bench_abaqus/v2/_probe_maxsize/zero_mode_probe")
