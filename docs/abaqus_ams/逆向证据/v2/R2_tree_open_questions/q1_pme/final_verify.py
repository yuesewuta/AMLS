#!/usr/bin/env python3
# R2/Q1 final verification: binary-faithful pipeline reproduces all 23 solid_blk rows.
# Rule: Collapse2 rebuilds the column order (blob-contiguous) -> Factorize2 stamps
#       adj(blob cols) with newpos >= exclusive-end(blob)  UNION  children fronts (unfiltered,
#       collect range [end,last] filters); front entries = 1-based new positions.
import sys
src = open("replica2.py", encoding="utf-8").read().replace("\nmain()\n", "\n")
g = {}
exec(compile(src, "replica2.py", "exec"), g)
n, xadj, adj, w, metis = g["load"]()
par = g["etree"](n, xadj, adj, metis)
fin = g["postorder"](n, par, metis)
inv = [0]*n
for p, v in enumerate(fin): inv[v] = p
padj = [[] for _ in range(n)]
for p, v in enumerate(fin):
    for t in range(xadj[v], xadj[v+1]):
        padj[p].append(inv[adj[t]])
par1b = g["etree_cols"](n, padj)
snOfCol, nSN, snPar, f_ncol = g["cfsn"](n, xadj, adj, w, fin, par1b, inv)
f_dof = []
curw = 0
for p in range(n):
    curw += w[fin[p]]
    if p == n-1 or snOfCol[p+1] != snOfCol[p]:
        f_dof.append(curw); curw = 0
newId, nblob, bpar = g["collapse"](nSN, snPar, f_dof)
blobOfPos = [newId[snOfCol[p]] - 1 for p in range(n)]
bsize = [0]*nblob
for p in range(n): bsize[blobOfPos[p]] += w[fin[p]]
kidsB = [[] for _ in range(nblob)]
for b in range(nblob):
    if bpar[b] > 0: kidsB[bpar[b]-1].append(b)
lev = [0]*nblob
for b in range(nblob):
    if kidsB[b]: lev[b] = 1 + max(lev[c] for c in kidsB[b])
members = [[] for _ in range(nblob)]
for p in range(n): members[blobOfPos[p]].append(p)
neworder = []; newpos = [0]*n
for b in range(nblob):
    for p in members[b]:
        newpos[p] = len(neworder); neworder.append(fin[p])
ends = []
acc = 0
for b in range(nblob):
    acc += len(members[b]); ends.append(acc)
mark = [0]*n; fronts = []; ext = []
for j in range(nblob):
    stamp = j+1; end = ends[j]; last = 0
    for p in members[j]:
        node = fin[p]
        for t in range(xadj[node], xadj[node+1]):
            up = newpos[inv[adj[t]]]
            if up >= end:
                mark[up] = stamp
                if up > last: last = up
    for c in kidsB[j]:
        for q in fronts[c]:
            mark[q] = stamp
            if q > last: last = q
    fr = [q for q in range(end, max(last+1, end)) if mark[q] == stamp]
    fronts.append(fr)
    s = 0
    for q in fr: s += w[neworder[q]]   # front 位置 >= end，必属其他 blob
    ext.append(s)
rows = sorted(zip(bsize, ext, lev))
REF = sorted([(150,228,0),(300,306,1),(120,150,0),(168,234,1),(162,288,2),(120,204,0),(168,336,1),(150,174,0),(300,198,1),(162,288,2),(180,198,3),(120,204,0),(168,342,1),(150,174,0),(300,198,1),(162,288,2),(120,204,0),(168,336,1),(150,174,0),(300,198,1),(162,288,2),(180,198,3),(198,0,4)])
ok = sum(1 for a,b in zip(rows, REF) if a == b)
print("23-row multiset match:", ok, "/23")
for a, b in zip(rows, REF):
    print("   got", a, "ref", b, "OK" if a == b else "MISMATCH")
