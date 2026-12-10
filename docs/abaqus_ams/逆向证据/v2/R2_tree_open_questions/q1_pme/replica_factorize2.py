#!/usr/bin/env python3
# R2/Q1: binary-faithful replica of BuildTree -> CFSN -> Collapse2 -> Factorize2 on solid_blk
# All elimination-space work in "position space" (position p in final order <-> node fin[p]).
# Binary sources: BuildTree (P2_3b), CFSN 0x1801444c0, Collapse2 0x180143300, Factorize2 0x180145180.
import sys

BASE = r"Z:/codeSpace/AMLS/bench_abaqus/v2/_r1"
REF = [(150,228,0),(300,306,1),(120,150,0),(168,234,1),(162,288,2),(120,204,0),
       (168,336,1),(150,174,0),(300,198,1),(162,288,2),(180,198,3),(120,204,0),
       (168,342,1),(150,174,0),(300,198,1),(162,288,2),(120,204,0),(168,336,1),
       (150,174,0),(300,198,1),(162,288,2),(180,198,3),(198,0,4)]

def load():
    lines = open(BASE + "/g_solid_pairs.txt").read().split("\n")
    n = int(lines[0].split()[0])
    xadj = list(map(int, lines[1].split()))
    adj = list(map(int, lines[2].split()))
    w = list(map(int, lines[3].split()))
    order = list(map(int, open(BASE + "/raw_best_abq.txt").readline().split()))
    assert sorted(order) == list(range(n))
    return n, xadj, adj, w, order

def etree(n, xadj, adj, order):
    """Liu etree with path compression; parent in NODE space; -1 = root."""
    pos = [n + 2] * (n + 1)
    for k, v in enumerate(order):
        pos[v] = k
    par = [n] * (n + 1)
    anc = [n] * (n + 1)
    for j, v in enumerate(order):
        par[v] = n
        anc[v] = n
        for t in range(xadj[v], xadj[v + 1]):
            a = adj[t]
            if pos[a] < j:
                b = a
                while pos[anc[b]] < j:
                    b = anc[b]
                anc[b] = v
                if pos[par[b]] > j:   # binary: par[track]=v, track=b topmost unprocessed
                    par[b] = v
    for k in range(n):
        if par[order[k]] == n:
            par[order[k]] = -1
    return par

def postorder(n, par, order):
    lastch = [-1] * n
    prevsib = [-1] * n
    for t in range(n):
        p = par[t]
        if p >= 0:
            prevsib[t] = lastch[p]
            lastch[p] = t
    roots = [v for k, v in enumerate(order) if par[v] < 0]
    out = []
    visited = bytearray(n)
    for r in roots:
        cur = r
        while True:
            if not visited[cur]:
                visited[cur] = 1
                if lastch[cur] >= 0:
                    cur = lastch[cur]
                    continue
            out.append(cur)
            if prevsib[cur] >= 0:
                cur = prevsib[cur]
            elif par[cur] >= 0:
                cur = par[cur]
            else:
                break
    assert len(out) == n
    return out

def run(n, xadj, adj, w, metis_order, count_mode="prev", verbose=False):
    # stage A: etree on METIS order -> postorder = final order
    par_metis = etree(n, xadj, adj, metis_order)
    fin = postorder(n, par_metis, metis_order)
    # stage B: etree on final order (relabeled same tree), then position-space graph
    par_node = etree(n, xadj, adj, fin)
    inv = [0] * n
    for p, v in enumerate(fin):
        inv[v] = p
    padj = [[] for _ in range(n)]
    for p, v in enumerate(fin):
        for t in range(xadj[v], xadj[v + 1]):
            padj[p].append(inv[adj[t]])
    par_pos = [(-1 if par_node[fin[p]] < 0 else par_node[fin[p]]) for p in range(n)]
    par_pos = [(-1 if par_node[fin[p]] == -1 else inv[par_node[fin[p]]]) for p in range(n)]
    # CFSN
    sub = [0] * n
    for p in range(n):          # ascending position order
        sub[p] += 1
        q = par_pos[p]
        if q >= 0:
            sub[q] += sub[p]
    flag = bytearray(n)
    hashp = [-1] * n
    for p in range(n):
        boundary = (p + 2) - sub[p]
        if len(padj[p]) == 0:
            flag[p] = 1
        else:
            for u in padj[p]:
                if u > p:
                    prev = hashp[u]
                    hashp[u] = p
                    if prev < boundary:
                        flag[p] = 1
                        break
    nch = [0] * n
    for p in range(n):
        q = par_pos[p]
        if q >= 0:
            nch[q] += 1
    fsn = [0] * n
    fsize, fncol = [], []
    sn, acc = -1, 0
    for j in range(n):
        cut = flag[j] or (4096 < acc + w[fin[j]])
        if count_mode == "prev":
            cut = cut or (j > 0 and nch[j - 1] >= 2)
        else:
            cut = cut or (nch[j] >= 2)
        if cut:
            sn += 1
            acc = 0
        fsn[j] = sn
        acc += w[fin[j]]
        if sn == len(fsize):
            fsize.append(0); fncol.append(0)
        fsize[sn] += w[fin[j]]
        fncol[sn] += 1
    nSN = sn + 1
    firstcol = {}
    for p in range(n):
        s = fsn[p]
        if s not in firstcol:
            firstcol[s] = p
    snpar = [0] * nSN
    for s in range(nSN):
        q = par_pos[firstcol[s]]
        snpar[s] = (fsn[q] + 1) if q >= 0 else 0
    if verbose:
        print("  FSNs:", nSN)
    # Collapse2
    kids = [[] for _ in range(nSN)]
    for j in range(nSN):
        if snpar[j] > 0:
            kids[snpar[j] - 1].append(j)
    accDof = [0] * nSN
    readyB = [0] * nSN
    newId = [0] * nSN
    nblob = 0
    for j in range(nSN):
        ready = 1
        for c in kids[j]:
            if ready and not readyB[c]:
                ready = 0
            accDof[j] += accDof[c]
        accDof[j] += fsize[j]
        p = snpar[j] - 1
        if p < 0:
            nblob += 1; newId[j] = nblob
            readyB[j] = 1
            accDof[j] = 0
            continue
        look = fsize[p] + sum(fsize[c] for c in kids[p])
        lookbig = look > 4096
        readyB[j] = ready
        canchain = 1 if (ready and accDof[j] < 120) or (accDof[j] < 80) else 0
        go = canchain if not lookbig else ready
        if go == 0:
            nblob += 1; newId[j] = nblob
            readyB[j] = 1
            accDof[j] = 0
        else:
            newId[j] = 0
    for j in range(nSN - 1, -1, -1):
        if newId[j] == 0:
            newId[j] = newId[snpar[j] - 1]
    bpar = [0] * nblob
    for j in range(nSN):
        if snpar[j] > 0:
            pj = snpar[j] - 1
            if newId[j] != newId[pj]:
                bpar[newId[j] - 1] = newId[pj]
    blob_of_fsn = [newId[j] - 1 for j in range(nSN)]
    blobOfCol = [blob_of_fsn[fsn[p]] for p in range(n)]
    bsize = [0] * nblob
    for p in range(n):
        bsize[blobOfCol[p]] += w[fin[p]]
    if verbose:
        print("  blobs:", nblob, " IntSize multiset == ref:", sorted(bsize) == sorted(r[0] for r in REF))
    # Factorize2
    kidsB = [[] for _ in range(nblob)]
    for b in range(nblob):
        if bpar[b] > 0:
            kidsB[bpar[b] - 1].append(b)
    members = [[] for _ in range(nblob)]
    for p in range(n):
        members[blobOfCol[p]].append(p)
    fronts = []
    mark = [0] * n
    for j in range(nblob):
        stamp = j + 1
        end = members[j][-1] + 1     # exclusive end of blob j's contiguous columns
        last = end
        for p in members[j]:
            for u in padj[p]:
                if u >= end:
                    mark[u] = stamp
                    if u > last: last = u
        for c in kidsB[j]:
            for f in fronts[c]:
                mark[f] = stamp
                if f > last: last = f
        fronts.append([q for q in range(end, last + 1) if mark[q] == stamp])
    ext = []
    for j in range(nblob):
        s = 0
        for q in fronts[j]:
            if blobOfCol[q] != j:
                s += w[fin[q]]
        ext.append(s)
    lev = [0] * nblob
    for j in range(nblob):
        if kidsB[j]:
            lev[j] = 1 + max(lev[c] for c in kidsB[j])
    return fin, blobOfCol, bsize, ext, lev, fronts, nblob

def main():
    n, xadj, adj, w, metis = load()
    for mode in ("prev", "cur"):
        fin, blobOfCol, bsize, ext, lev, fronts, nblob = run(n, xadj, adj, w, metis, count_mode=mode, verbose=True)
        rows = sorted(zip(bsize, ext, lev))
        ref = sorted(REF)
        match = sum(1 for a, b in zip(rows, ref) if a == b)
        print(f"count_mode={mode}: sorted rows matched {match}/{len(ref)}")
        if match < len(ref):
            for a, b in zip(rows, ref):
                if a != b:
                    print("   got", a, "ref", b)
        print()

if __name__ == "__main__":
    main()
