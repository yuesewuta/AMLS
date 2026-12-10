# -*- coding: utf-8 -*-
"""
P2.4b 验证脚本：用 conn_join_S 的 K.mtx 重建 27 个约束方程，按逆向得到的
SMAEqsConstraintSolver::AddEquation + Reduce(老路径) 规则选从 dof，
核对 1) 每个方程选出恰一个互不相同的从 dof；2) EQ = V - S - 2*LM。
规则出处：
  AddEquation  0x180002600（阈值 this+0x20=1e-15，LM 列豁免）
  Reduce       0x180004e40（pass2 候选判据 W1=W2=0.1=ctor 默认 PIVTOL/PIVTOLS1）
  FacGroupGauss0x180003840（行归一 1/w，其余方程 -= m*row_e）
  常量 0x180001ee0 ctor 原始字节：1e-10 / 0.1 / 0.1 / 1e-13 / 1e-15
"""
import sys

def read_mtx(path):
    n = None
    entries = {}
    with open(path, "r", encoding="utf-8") as f:
        for line in f:
            if line.startswith("%%"): continue
            if line.startswith("%"): continue
            t = line.split()
            if n is None:
                n = int(t[0]); assert int(t[1]) == n
                continue
            i, j, v = int(t[0]) - 1, int(t[1]) - 1, float(t[2])
            entries[(i, j)] = entries.get((i, j), 0.0) + v
            if i != j:
                entries[(j, i)] = entries.get((j, i), 0.0) + v  # symmetric expand
    return n, entries

K = sys.argv[1] if len(sys.argv) > 1 else "Z:/codeSpace/AMLS/bench_abaqus/v2/conn_join_S/K.mtx"
n, E = read_mtx(K)
rows = {}
for (i, j), v in E.items():
    rows.setdefault(i, []).append((j, v))
for i in rows: rows[i].sort()
print(f"K: n={n} nnz={len(E)}")

W1 = W2 = 0.1          # this+0x08 / this+0x10 (PIVTOL / PIVTOLS1)
W0 = 1e-15             # this+0x20 (PRECISION2)
PIV_LIMIT = 1e-10      # this+0x00
PRECISION = 1e-13      # this+0x18

# ---- 识别乘子 dof：零对角行（实测 zero_diag_rows.json = 1..27；此处独立重算） ----
diag = {i: E.get((i, i), 0.0) for i in range(n)}
lm = [i for i in range(n) if diag[i] == 0.0]
print(f"zero-diag rows (multiplier dofs): {len(lm)} -> {lm[:5]}...{lm[-3:]}")
ism = set(lm)

# ---- 约束方程构造（ProcessConstraints §1.6 规则：eq[e] = 乘子行 e 的自由项 ∪ 自由行回写项） ----
eqs = []
for e in lm:
    terms = {}
    for j, v in rows.get(e, []):
        if j in ism:            # 丢掉指向其它乘子的项（ictlma>0）
            continue
        if abs(v) < 1e-30:      # 丢小项
            continue
        if j == e:              # 对角==0 不进方程
            continue
        terms[j] = terms.get(j, 0.0) + v
    for j, v in rows.get(e, []):
        pass  # 对称 K 下自由行回写项 (col=j? no: col=i,val=K[i][e]) 与上面重合
# 自由行回写：for i free, K[i][c]!=0 -> eq[c].add(col=i, val=K[i][c])
for i in range(n):
    if i in ism: continue
    for j, v in rows.get(i, []):
        if j in ism and abs(v) >= 1e-30:
            eqs_by = lm.index(j)
            d = eqs[eqs_by] if len(eqs) > eqs_by else None
    # (方程本体已在上面按乘子行构造；对称 K 时列集合一致)
# 补上 free 行回写（与乘子行条目合并）
merged = []
for e in lm:
    terms = {}
    for j, v in rows.get(e, []):
        if j == e or j in ism or abs(v) < 1e-30: continue
        terms[j] = terms.get(j, 0.0) + v
    for i in range(n):
        pass
    merged.append(terms)
# 显式再做一遍自由行回写合并（验证两路一致）
alt = [dict() for _ in lm]
for i in range(n):
    if i in ism: continue
    for j, v in rows.get(i, []):
        if j in ism and abs(v) >= 1e-30:
            k = lm.index(j)
            alt[k][i] = alt[k].get(i, 0.0) + v
print("row-pass vs col-pass identical:", [sorted(m) == sorted(a) for m, a in zip(merged, alt)])

# ---- AddEquation 过滤（|v| >= maxabs*W0，无 LM 列则全部自由列） ----
class Eq:
    def __init__(self, terms):
        self.cols = sorted(terms)
        self.vals = [terms[c] for c in self.cols]
        self.max0 = max((abs(v) for v in self.vals), default=1.0)  # +0x08 原始 max
        self.max = self.max0                                       # +0x00 当前 max
        self.claim = None
kept = 0
for t in merged:
    mx = max((abs(v) for v in t.values()), default=0.0)
    ft = {c: v for c, v in t.items() if abs(v) >= mx * W0 or mx == 0.0}
    eqs.append(Eq(ft)) if False else None
eqs = [Eq({c: v for c, v in t.items() if abs(v) >= max(t.values(), key=abs) * W0 or abs(v) >= abs(max(t.values(), key=abs)) * W0}) for t in merged]
# 上面一行写复杂了，直接重做：
eqs = []
for t in merged:
    mx = 0.0
    for v in t.values():
        mx = max(mx, abs(v))
    ft = {}
    for c, v in t.items():
        if abs(v) >= mx * W0:   # AddEquation: |v|/max >= 1e-15
            ft[c] = v
    eqs.append(Eq(ft))
kept = sum(1 for e in eqs if e.cols)
print(f"equations: {len(eqs)}, non-empty: {kept}, terms each: {[len(e.cols) for e in eqs]}")

# ---- dof 参与方程数（this+0x40 count） ----
from collections import defaultdict
cnt = defaultdict(int)
for k, e in enumerate(eqs):
    for c in e.cols: cnt[c] += 1

# ---- Reduce 老路径 ----
claim = {}          # this+0x68: dof -> eq_idx+1
dropped = []
order = sorted(range(len(eqs)), key=lambda k: eqs[k].cols and 0 or 1)  # placeholder
# 处理顺序：ComputeCost 桶升序。cost = (nEq+1)*has_sel + n_unclaimed, min_count==1 -> 0
def compute_cost(k):
    e = eqs[k]
    unclaimed = sum(1 for c in e.cols if c not in claim)
    has_sel = 0  # 无 selective/retained dof（conn_join 无 *RPC/保留集，nSel=nRet=0）
    best = len(eqs) + 1
    for c, v in zip(e.cols, e.vals):
        if c in claim: continue
        if abs(v) >= e.max * W1 or cnt[c] == 1:
            best = min(best, cnt[c])
    cost = (len(eqs) + 1) * has_sel + unclaimed
    if best == 1: cost = 0
    return cost

processed = []
remaining = list(range(len(eqs)))
while remaining:
    costs = {compute_cost(k): [] for k in remaining}
    for k in remaining: costs[compute_cost(k)].append(k)
    pick = min(costs)
    k = costs[pick][0]          # 同桶取链头（≈原 id 最小）
    remaining.remove(k)
    processed.append(k)
    e = eqs[k]
    dVar37 = e.max
    # pass1: LM dof 列（本模型方程不含 LM 列 -> 跳过）
    best = (-1, -1.0, None)     # (count, |v|, idx)
    for idx, c in enumerate(e.cols):
        if c in claim: continue
        if cnt[c] < best[0] or best[0] < 0:
            ok = abs(e.vals[idx]) >= dVar37 * W1 or (abs(e.vals[idx]) >= dVar37 * W2 and cnt[c] == 1)
            if ok: best = (cnt[c], abs(e.vals[idx]), idx)
        elif cnt[c] == best[0] and abs(e.vals[idx]) > best[1]:
            ok = abs(e.vals[idx]) >= dVar37 * W1 or (abs(e.vals[idx]) >= dVar37 * W2 and cnt[c] == 1)
            if ok: best = (cnt[c], abs(e.vals[idx]), idx)
    if best[2] is None:
        # pass3: 放宽到 W0
        mx = 0.0; bi = -1; bv = 0.0
        for idx, c in enumerate(e.cols):
            if c in claim: continue
            if abs(e.vals[idx]) > mx: mx, bi, bv = abs(e.vals[idx]), idx, abs(e.vals[idx])
        if bi < 0:
            dropped.append(k); print(f"eq {k}: NO CANDIDATE -> drop (redundant)"); continue
        best = (cnt[e.cols[bi]], bv, bi)
    idx = best[2]; piv_dof = e.cols[idx]; piv_val = e.vals[idx]
    claim[piv_dof] = k + 1
    scale = 1.0 / piv_val                    # FacGroupGauss blac_dscal
    e.vals = [v * scale for v in e.vals]
    e.vals[idx] = 1.0 if True else scale     # 非 LM 模式精确 1.0
    e.max = abs(scale) * e.max
    # 消元：其余含 piv_dof 的方程 -= m*row_e（m = 该方程在 piv_dof 上的系数）
    for g, eg in enumerate(eqs):
        if g == k or eg.claim is None and False: pass
        if g == k: continue
        gi = None
        for ii, c in enumerate(eg.cols):
            if c == piv_dof: gi = ii; break
        if gi is None: continue
        m = eg.vals[gi]
        if m == 0.0: continue
        t = {}
        for c, v in zip(eg.cols, eg.vals): t[c] = t.get(c, 0.0) + v
        for c, v in zip(e.cols, e.vals):
            t[c] = t.get(c, 0.0) - m * v
        eg.cols = sorted(t); eg.vals = [t[c] for c in eg.cols]
        mx = max((abs(v) for c, v in t.items() if c not in claim), default=1.0)
        eg.max = mx
    print(f"eq {k}: dependent dof = {piv_dof+1} (1-based), pivot coef {piv_val:+.3e}, count={cnt[piv_dof]}")

print("\n--- summary ---")
deps = sorted(d + 1 for d in claim)
print(f"dependent dofs (1-based): {deps}")
print(f"n equations kept: {len(claim)}, dropped: {len(dropped)}")
assert len(claim) == len(lm), "每个方程都应选出从 dof"
assert len(set(claim)) == len(claim), "从 dof 不应重复"
V, S, LM = 3483, 384, len(lm)
EQ = V - S - 2 * LM
print(f"EQ = V - S - 2*LM = {V} - {S} - 2*{LM} = {EQ}  (实测 .msg/.pms: 3045) -> {'MATCH' if EQ==3045 else 'MISMATCH'}")
