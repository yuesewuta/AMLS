"""从 ABQSMAEqsPmeCore.dll 直接解析 pme_SolverSparseData 的虚表，给出 +0xc8 槽位的函数名。

依赖：`objdump -p ABQSMAEqsPmeCore.dll > pme_pe.txt`（导出名表 + 导出地址表）。
用法：python vftable_dump.py <pme_pe.txt> <ABQSMAEqsPmeCore.dll>
"""
import re, struct, sys

IB = 0x180000000


def load_exports(pe_txt):
    lines = open(pe_txt, encoding="utf-8", errors="replace").read().split("\n")
    i0 = next(i for i, s in enumerate(lines) if "Ordinal   Hint Name" in s)
    j0 = next(i for i, s in enumerate(lines) if "Export Address Table -- Ordinal Base" in s)
    names, rvas = [], []
    for s in lines[i0 + 1:]:
        m = re.match(r"\s*\[\s*(\d+)\] \+base\[\s*\d+\]\s+[0-9a-f]{4} (.+?)\s*$", s)
        if m:
            names.append(m.group(2))
    for s in lines[j0 + 1:]:
        m = re.match(r"\s*\[\s*(\d+)\] \+base\[\s*\d+\] ([0-9a-f]{8}) Export RVA", s)
        if m:
            rvas.append(int(m.group(2), 16))
    return {n: r for n, r in zip(names, rvas)}


def pe_sections(data):
    pe = struct.unpack_from("<I", data, 0x3C)[0]
    nsec = struct.unpack_from("<H", data, pe + 6)[0]
    opt = struct.unpack_from("<H", data, pe + 20)[0]
    out = []
    for i in range(nsec):
        o = pe + 24 + opt + i * 40
        nm = data[o:o + 8].rstrip(b"\0").decode()
        _vs, va, rs, ro = struct.unpack_from("<IIII", data, o + 8)
        out.append((nm, va, rs, ro))
    return out


def main(pe_txt, dll):
    d = load_exports(pe_txt)
    inv = {IB + r: n for n, r in d.items()}
    data = open(dll, "rb").read()
    exp1 = IB + d["?Export@pme_SolverSparseData@@UEBAXPEBD@Z"]
    iscode = lambda p: IB + 0x1000 <= p < IB + 0x161000
    for nm, va, rs, ro in pe_sections(data):
        for off in range(ro, ro + rs - 8, 8):
            if struct.unpack_from("<Q", data, off)[0] != exp1:
                continue
            a = IB + va + (off - ro)
            while iscode(struct.unpack_from("<Q", data, off - (IB + va + (off - ro) - a) - 8)[0]):
                a -= 8
            print("vftable start VA %#x  (RTTI COL ptr %#x)" % (a, struct.unpack_from("<Q", data, off - (IB + va + (off - ro) - a) - 8)[0]))
            b = a
            while iscode(struct.unpack_from("<Q", data, off - (IB + va + (off - ro) - b))[0]):
                p = struct.unpack_from("<Q", data, off - (IB + va + (off - ro) - b))[0]
                print("  +%#05x %#x %s" % (b - a, p, inv.get(p, "(not an export)")))
                b += 8
            return
    print("vftable not found")


if __name__ == "__main__":
    main(sys.argv[1], sys.argv[2])
