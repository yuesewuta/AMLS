#!/usr/bin/env python3
"""P1.5-D：K.mtx / M.mtx 体检——找出 K 对角为 0 的行，检查这些行在 M 里是否也全零。

用法:
  python matrix_check.py <算例目录> [<算例目录> ...]   # 默认扫 bench_abaqus/v2 下所有含 K.mtx 的目录

每个目录写出 zero_diag_rows.json：
  { case, K.n, K.nnz, n_zero_diag_K, rows(1 基), M_diag_zero_of_these, rows_detail(前 500 行), note }
“对角为 0”= 该行在 K 里没有对角元素，或对角元素数值为 0.0。
M 侧同时检查这些行的对角与该行是否完全没有非零元。
"""
import glob
import json
import os
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
REPO = os.path.abspath(os.path.join(HERE, "..", ".."))
V2 = os.path.join(REPO, "bench_abaqus", "v2")
MAX_LIST = 500


def read_mm(path):
    """读 Matrix Market coordinate 文件，返回 (n, nnz声明值, {row: diag}, {row: 行非零元个数})。"""
    n = nnz = 0
    diag = {}
    rowcnt = {}
    with open(path, "r", encoding="utf-8", errors="replace") as f:
        header = f.readline()
        assert "coordinate" in header.lower(), header
        for ln in f:
            if ln.startswith("%") or not ln.strip():
                continue
            tok = ln.split()
            if nnz == 0 and len(tok) == 3:
                n, _, nnz = int(tok[0]), int(tok[1]), int(tok[2])
                continue
            r = int(tok[0])
            c = int(tok[1])
            rowcnt[r] = rowcnt.get(r, 0) + 1
            if r == c:
                diag[r] = float(tok[2])
    return n, nnz, diag, rowcnt


def check_dir(d):
    d = os.path.abspath(d)
    kpath = os.path.join(d, "K.mtx")
    mpath = os.path.join(d, "M.mtx")
    if not os.path.exists(kpath):
        return None
    kn, knnz, kdiag, krowcnt = read_mm(kpath)
    mn, mnnz, mdiag, mrowcnt = read_mm(mpath) if os.path.exists(mpath) else (kn, 0, {}, {})
    rows = [r for r in range(1, kn + 1) if kdiag.get(r, 0.0) == 0.0]
    m_zero_diag = sum(1 for r in rows if mdiag.get(r, 0.0) == 0.0)
    m_empty_row = sum(1 for r in rows if mrowcnt.get(r, 0) == 0)
    cj = os.path.join(d, "case.json")
    meta = json.load(open(cj, encoding="utf-8")) if os.path.exists(cj) else {}
    res = {
        "case": meta.get("name") or os.path.basename(d),
        "dir": os.path.relpath(d, REPO).replace("\\", "/"),
        "K.n": kn, "K.nnz_declared": knnz, "M.nnz_declared": mnnz,
        "n_zero_diag_K": len(rows),
        "M_diag_zero_of_these": m_zero_diag,
        "M_row_empty_of_these": m_empty_row,
        "rows": rows,
        "rows_detail": [
            {"row": r, "K_diag": kdiag.get(r), "M_diag": mdiag.get(r),
             "K_nnz_row": krowcnt.get(r, 0), "M_nnz_row": mrowcnt.get(r, 0)}
            for r in rows[:MAX_LIST]],
        "note": "行号 1 基；“对角为 0”= 无对角元素或数值 0.0；rows_detail 最多列 %d 行" % MAX_LIST,
    }
    out = os.path.join(d, "zero_diag_rows.json")
    with open(out, "w", encoding="utf-8") as f:
        json.dump(res, f, ensure_ascii=False, indent=1)
    print(f"[zero-diag] {res['case']}: K.n={kn} zero_diag={len(rows)} "
          f"(M 对角也为零 {m_zero_diag}，M 整行为空 {m_empty_row}) -> {out}")
    return res


def main():
    dirs = sys.argv[1:] or sorted(glob.glob(os.path.join(V2, "*")))
    for d in dirs:
        if os.path.isdir(d) and os.path.exists(os.path.join(d, "K.mtx")):
            check_dir(d)


if __name__ == "__main__":
    main()
