# 在 PE 文件里找出指向给定 VA 的 8 字节指针 / 4 字节 RVA 的全部出现位置（Ghidra xrefs 为空时的兜底手段）。
import struct, sys
def sections(b):
    pe = struct.unpack_from('<I', b, 0x3c)[0]
    nsec = struct.unpack_from('<H', b, pe + 6)[0]
    opt = struct.unpack_from('<H', b, pe + 20)[0]
    base = struct.unpack_from('<Q', b, pe + 24 + 24)[0]
    out = []
    for i in range(nsec):
        o = pe + 24 + opt + 40 * i
        name = b[o:o + 8].rstrip(b'\0').decode()
        vsize, va, rsize, raw = struct.unpack_from('<IIII', b, o + 8)
        out.append((name, va, vsize, raw, rsize))
    return base, out
def va2off(secs, rva):
    for name, va, vsize, raw, rsize in secs:
        if va <= rva < va + max(vsize, rsize):
            return name, raw + (rva - va)
    return None, None
def off2va(secs, off):
    for name, va, vsize, raw, rsize in secs:
        if raw <= off < raw + rsize:
            return base + va + (off - raw), name
    return None, None
path = sys.argv[1]
b = open(path, 'rb').read()
base, secs = sections(b)
print('imagebase=0x%x' % base)
for s in secs:
    print('  %-8s va=0x%06x vsize=0x%06x raw=0x%06x rsize=0x%06x' % s)
for a in sys.argv[2:]:
    va = int(a, 16)
    rva = va - base
    p8 = struct.pack('<Q', va)
    p4 = struct.pack('<I', rva)
    print('== target 0x%x (rva 0x%x)' % (va, rva))
    for label, pat, step in (('qword', p8, 8), ('dword', p4, 4)):
        i = b.find(pat)
        n = 0
        while i != -1 and n < 40:
            v, sec = off2va(secs, i)
            ctx = b[max(0, i - 32): i + 40]
            q = [struct.unpack_from('<Q', ctx, k)[0] if k + 8 <= len(ctx) else 0 for k in range(0, 72, 8)]
            print('  %s @file 0x%x  va=%s  ctx=' % (label, i, ('0x%x' % v) if v else 'None'),
                  ' '.join('%016x' % x for x in q))
            i = b.find(pat, i + step)
            n += 1
        if n == 0:
            print('  %s: none' % label)
