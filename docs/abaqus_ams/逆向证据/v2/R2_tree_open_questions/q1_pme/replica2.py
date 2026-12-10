#!/usr/bin/env python3
# R2/Q1 replica v2: BuildTree -> CFSN -> Collapse2 -> (column rebuild) -> Factorize2
# Semantics cross-checked against R1 tool (validated 22/23) + binary decompiles.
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
    return n, xadj, adj, w, order

def etree(n, xadj, adj, order):
    pos = [n + 2] * (n + 2)
    for k, v in enumerate(order):
        pos[v + 1] = k + 1
    SENT = n + 1
    par = [SENT] * (n + 2)
    anc = [SENT] * (n + 2)
    pos[SENT] = SENT
    for j in range(1, n + 1):
        v = order[j - 1] + 1
        par[v] = anc[v] = SENT
        for t in range(xadj[v - 1], xadj[v]):
            a = adj[t] + 1
            if pos[a] < j:
                b = a
                while pos[anc[b]] < j:
                    nb = anc[b]
                    anc[b] = v
                    b = nb
                anc[b] = v
                if j < pos[par[b]]:
                    par[b] = v
    for j in range(1, n + 1):
        if par[order[j - 1] + 1] == SENT:
            par[order[j - 1] + 1] = 0
    return par  # 1-based nodes; 0 = root

def etree_cols(n, padj):
    """classic Liu column etree (no per-node reset) == tool/R1 + PmeCore BuildTree 0x143170"""
    SENT = n + 1
    pa = [SENT] * (n + 2)
    an = [SENT] * (n + 2)
    for i in range(1, n + 1):
        for u in padj[i - 1]:
            uu = u + 1
            if uu < i:
                b = uu
                while an[b] < i:
                    b = an[b]
                an[b] = i
                if i < pa[b]:
                    pa[b] = i
    for i in range(1, n + 1):
        if pa[i] == SENT:
            pa[i] = 0
    return [pa[i + 1] for i in range(n)]   # 0-based pos -> 1-based parent col (0=root)

def postorder(n, par, order):
    lastch = [0] * (n + 2)
    prevsib = [0] * (n + 2)
    for t in range(1, n + 1):
        p = par[t]
        prevsib[t] = lastch[p]
        lastch[p] = t
    roots = [order[k] + 1 for k in range(n) if par[order[k] + 1] == 0]
    out = []
    done = bytearray(n + 2)
    for r in roots:
        stack = [r]
        while stack:
            cur = stack.pop()
            if done[cur]:
                out.append(cur - 1)
                continue
            done[cur] = 1
            stack.append(cur)
            cs = []
            c = lastch[cur]
            while c:
                cs.append(c)
                c = prevsib[c]
            for x in reversed(cs):
                stack.append(x)
    return out

def cfsn(n, xadj, adj, w, fin, par1b, invnode):
    """fin = final order (0-based nodes). par1b = etree 1-based (0=root), node space.
    Returns snOfCol (0-based col in fin-order positions -> 0-based FSN), sizes etc."""
    # subtree sizes per FSN-accumulation (binary B array): 1-based cell k = col k-1
    ssize = [0] * (n + 2)
    childSat = [0] * (n + 2)
    for i in range(n):
        c = ssize[i + 1]
        ssize[i + 1] = c + 1
        p = par1b[i]                    # 1-based parent of column i
        if p != 0:
            ssize[p] += c + 1
            childSat[p] = (childSat[p] != 0) + 1
    hashp = [0] * (n + 2)
    byteA = bytearray(n + 2)
    byteA[1] = 1
    for k in range(1, n + 1):
        node = fin[k - 1]
        deg = xadj[node + 1] - xadj[node]
        if deg == 0:
            byteA[k] = 1
            continue
        failed = False
        for t in range(xadj[node], xadj[node + 1]):
            u = invnode[adj[t]] + 1   # 1-based column position of neighbor
            if u > k:
                prev = hashp[u]
                hashp[u] = k
                if not failed and prev < k - ssize[k] + 1:
                    failed = True
                    byteA[k] = 1
    sn = 0
    acc = 0
    snOfCol = [0] * n
    f_ncol = []
    f_first = []
    for k in range(1, n + 1):
        if byteA[k] or childSat[k] > 1 or acc + w[fin[k - 1]] > 4096:
            sn += 1
            acc = 0
            f_ncol.append(0)
            f_first.append(k - 1)
        snOfCol[k - 1] = sn - 1
        f_ncol[sn - 1] += 1
        acc += w[fin[k - 1]]
    nSN = sn
    snPar = [0] * nSN
    first = 1
    for s in range(nSN):
        last = first + f_ncol[s] - 1
        p = par1b[last - 1]
        snPar[s] = 0 if p == 0 else snOfCol[p - 1] + 1   # snOfCol is 0-based; snParent must be 1-based
        first = last + 1
    return snOfCol, nSN, snPar, f_ncol

def collapse(nSN, snPar, f_dof):
    kids = [[] for _ in range(nSN)]
    for j in range(nSN):
        if snPar[j] > 0:
            kids[snPar[j] - 1].append(j)
    parentSub = [0] * nSN
    for p in range(nSN):
        s = f_dof[p]
        for c in kids[p]:
            s += f_dof[c]
        parentSub[p] = s
    A = list(f_dof)
    readyB = [0] * nSN
    newId = [0] * nSN
    k = 0
    for j in range(nSN):
        ready = 1
        for c in kids[j]:
            if ready and not readyB[c]:
                ready = 0
            A[j] += A[c]
        flag1 = 1 if (ready and A[j] < 120) else 0
        if snPar[j] != 0:
            readyB[j] = 1 if (ready and flag1) else 0
            merge = flag1 or (A[j] < 80)
            if parentSub[snPar[j] - 1] > 4096:
                merge = 0
            if merge:
                continue
        k += 1
        newId[j] = k
        A[j] = 0
    nblob = k
    bpar = [0] * nblob
    isRoot = [0] * nblob
    for j in range(nSN - 1, -1, -1):
        kk = newId[j]
        if kk != 0 and snPar[j] == 0:
            isRoot[kk - 1] = 1
        for c in kids[j]:
            if newId[c] < 1:
                newId[c] = kk
            elif not isRoot[newId[c] - 1]:
                bpar[newId[c] - 1] = kk
    for i in range(nblob):
        if not isRoot[i] and bpar[i] == 0:
            bpar[i] = -1
    return newId, nblob, bpar

def main():
    n, xadj, adj, w, metis = load()
    par_metis = etree(n, xadj, adj, metis)
    fin = postorder(n, par_metis, metis)
    inv = [0] * n
    for p, v in enumerate(fin):
        inv[v] = p
    padj = [[] for _ in range(n)]
    for p, v in enumerate(fin):
        for t in range(xadj[v], xadj[v + 1]):
            padj[p].append(inv[adj[t]])
    par1b_cols = etree_cols(n, padj)   # classic column etree (1-based parent col, 0=root)
    par_fin = par1b_cols
    snOfCol, nSN, snPar, f_ncol = cfsn(n, xadj, adj, w, fin, par_fin, inv)
    print("FSNs:", nSN)
    f_dof = [sum(w[fin[s]] for s in range(n) if snOfCol[s] == j) for j in range(nSN)]
    newId, nblob, bpar = collapse(nSN, snPar, f_dof)
    print("blobs:", nblob)
    blobOfPos = [newId[snOfCol[p]] - 1 for p in range(n)]
    bsize = [0] * nblob
    for p in range(n):
        bsize[blobOfPos[p]] += w[fin[p]]
    print("IntSize multiset == ref:", sorted(bsize) == sorted(r[0] for r in REF))
    kidsB = [[] for _ in range(nblob)]
    for b in range(nblob):
        if bpar[b] > 0:
            kidsB[bpar[b] - 1].append(b)
    lev = [0] * nblob
    for b in range(nblob):
        if kidsB[b]:
            lev[b] = 1 + max(lev[c] for c in kidsB[b])
    rows = sorted(zip(bsize, lev))
    print("IntSize+Level rows matched:", sum(1 for a, b in zip(rows, sorted((r[0], r[2]) for r in REF)) if a == b), "/", nblob)

    # rebuild contiguous column order (binary Collapse2 +0x50): blobs in id order, FSNs ascending inside
    members = [[] for _ in range(nblob)]
    for p in range(n):
        members[blobOfPos[p]].append(p)
    neworder = []            # nodes in new column order
    newpos_of_oldpos = [0] * n
    for b in range(nblob):
        for p in members[b]:
            newpos_of_oldpos[p] = len(neworder)
            neworder.append(fin[p])
    end_of = []
    acc = 0
    for b in range(nblob):
        acc += len(members[b])
        end_of.append(acc)

    def factorize2(threshold_mode):
        mark = [0] * n
        fronts = []
        for j in range(nblob):
            stamp = j + 1
            if threshold_mode == "end":       # binary: exclusive end in contiguous order
                thr = end_of[j]
                lo = thr
            else:                              # tool: colStart in (possibly non-contiguous) order
                thr = members[j][0]
                lo = thr
            last = 0
            for p in members[j]:
                node = fin[p]
                for t in range(xadj[node], xadj[node + 1]):
                    u = adj[t]
                    up = newpos_of_oldpos[rf_inv[u]] if threshold_mode == "end" else rf_inv[u]
                    if up >= thr:
                        mark[up] = stamp
                        if up > last:
                            last = up
            for c in kidsB[j]:
                for fpos in fronts[c]:
                    fnode = fin[fpos] if threshold_mode != "end" else None
                    q = newpos_of_oldpos[fpos] if threshold_mode == "end" else fpos
                    mark[q] = stamp
                    if q > last:
                        last = q
            fr = [q for q in range(lo, max(last + 1, lo)) if q < n and mark[q] == stamp]
            fronts.append(fr)
        ext = []
        for j in range(nblob):
            s = 0
            for q in fronts[j]:
                node = neworder[q] if threshold_mode == "end" else fin[q]
                if blobOfPos[rf_inv[node]] != j:
                    s += w[node]
            ext.append(s)
        return ext, fronts

    rf_inv = [0] * n
    for p, v in enumerate(fin):
        rf_inv[v] = p
    for mode, layout in (("end", "contiguous(binary)"), ("start", "old order(tool)")):
        ext, fronts = factorize2(mode)
        rows2 = sorted(zip(bsize, ext, lev))
        ref = sorted(REF)
        m = sum(1 for a, b in zip(rows2, ref) if a == b)
        print(f"front rule={mode:5s} on {layout}: rows matched {m}/{nblob}")
        if m < nblob:
            for a, b in zip(rows2, ref):
                if a != b:
                    print("    got", a, " ref", b)

main()
