#!/usr/bin/env python3
"""PDF 页面取文/渲染小工具（依赖 pymupdf：pip install pymupdf）。

用法:
  python pdf_page.py info   <pdf>                                  # 页数与每页尺寸
  python pdf_page.py text   <pdf> <页码> [页码...] [-o out.txt]     # 文本层（1 基页码）
  python pdf_page.py render <pdf> <页码> <out.png> [--dpi 150] [--clip x0,y0,x1,y1]
      # 渲染整页或局部；clip 用页面宽高的比例（0~1），例如左半栏 --clip 0,0,0.5,1
Read 工具可直接读渲染出的 PNG，用来核对公式与表格。
"""

import argparse
import sys

import pymupdf  # noqa: E402


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("cmd", choices=["info", "text", "render"])
    ap.add_argument("pdf")
    ap.add_argument("rest", nargs="*")
    ap.add_argument("-o", "--output")
    ap.add_argument("--dpi", type=int, default=150)
    ap.add_argument("--clip", default=None, help="x0,y0,x1,y1（页面宽高比例 0~1）")
    a = ap.parse_args()
    doc = pymupdf.open(a.pdf)
    if a.cmd == "info":
        print(f"{len(doc)} pages; page size {doc[0].rect.width:.0f}x{doc[0].rect.height:.0f} pt")
        return
    pages = [int(p) for p in a.rest if p.isdigit()]
    if a.cmd == "text":
        chunks = []
        for p in pages:
            chunks.append(f"\n######## PAGE {p} ########\n{doc[p - 1].get_text()}")
        text = "".join(chunks)
        if a.output:
            open(a.output, "w", encoding="utf-8").write(text)
        else:
            sys.stdout.reconfigure(encoding="utf-8")
            print(text)
        return
    page = doc[pages[0] - 1]
    rect = page.rect
    clip = None
    if a.clip:
        x0, y0, x1, y1 = (float(v) for v in a.clip.split(","))
        clip = pymupdf.Rect(rect.width * x0, rect.height * y0, rect.width * x1, rect.height * y1)
    pix = page.get_pixmap(dpi=a.dpi, clip=clip)
    pix.save(a.output)
    print(f"{a.output}: {pix.width}x{pix.height} (page {pages[0]}, dpi {a.dpi})")


if __name__ == "__main__":
    main()
