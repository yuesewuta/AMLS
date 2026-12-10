"""把 docs/abaqus_ams/v2/tech_v2_parts/ 下的分章草稿合并成 AMS算法技术文档_v2.md。

用法：python tools/ams_doc/merge_tech_doc.py
- 前言 ch00_前言.md 里的 {{SYMBOLS}} / {{ADJUDICATION}} 用 _写作约定.md 的 §3 / §4 原文替换（保持单一事实来源）。
- 各分章去掉第一行的一级标题后按顺序拼接；章内标题级别不变（章为二级标题）。
- 生成后打印各部分行数与文档总行数。
"""
import io
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
PARTS = os.path.join(ROOT, "docs", "abaqus_ams", "v2", "tech_v2_parts")
OUT = os.path.join(ROOT, "docs", "abaqus_ams", "v2", "AMS算法技术文档_v2.md")
CHAPTERS = [
    "ch01_总览_参数_约束_排序_建树.md",
    "ch02_刚度约化_质量约化_局部特征_Sturm_缩聚特征求解.md",
    "ch03_恢复_奇异性_动态对账_yin2013对照_未解决.md",
]


def read(path):
    with io.open(path, encoding="utf-8") as f:
        return f.read().replace("\r\n", "\n")


def section(text, heading_prefix):
    """取出以 heading_prefix 开头的 '## ' 小节的正文（不含该标题行），直到下一个 '## '。"""
    lines = text.split("\n")
    start = next((i for i, s in enumerate(lines) if s.startswith(heading_prefix)), None)
    if start is None:
        sys.exit("section not found: " + heading_prefix)
    end = next((i for i in range(start + 1, len(lines)) if lines[i].startswith("## ")), len(lines))
    return "\n".join(lines[start + 1:end]).strip()


CHAPTER_RE = re.compile(r"^(#+) 第 \d+ 章")


def strip_title(text):
    """去掉文件级一级标题，并把章标题归一成二级（各分章写作时标题级别不一致）。"""
    lines = text.split("\n")
    i = next((k for k, s in enumerate(lines) if s.strip()), 0)
    if lines[i].startswith("# ") and not CHAPTER_RE.match(lines[i]):
        lines = lines[i + 1:]
    first = next((k for k, s in enumerate(lines) if CHAPTER_RE.match(s)), None)
    if first is not None:
        shift = 2 - len(CHAPTER_RE.match(lines[first]).group(1))
        if shift:
            out = []
            in_code = False
            for s in lines:
                if s.lstrip().startswith("```"):
                    in_code = not in_code
                m = re.match(r"^(#{1,6}) ", s)
                if not in_code and m:
                    level = min(6, max(1, len(m.group(1)) + shift))
                    s = "#" * level + s[len(m.group(1)):]
                out.append(s)
            lines = out
    return "\n".join(lines).strip()


def main():
    conv = read(os.path.join(PARTS, "_写作约定.md"))
    pre = read(os.path.join(PARTS, "ch00_前言.md"))
    pre = pre.replace("{{SYMBOLS}}", section(conv, "## 3. "))
    pre = pre.replace("{{ADJUDICATION}}", section(conv, "## 4. "))

    pieces = [strip_title(pre)]
    sizes = [("ch00_前言", pre.count("\n") + 1)]
    for name in CHAPTERS:
        body = strip_title(read(os.path.join(PARTS, name)))
        pieces.append(body)
        sizes.append((name.split("_")[0], body.count("\n") + 1))

    doc = "\n\n---\n\n".join(pieces) + "\n"
    assert "{{" not in doc, "unreplaced placeholder"
    with io.open(OUT, "w", encoding="utf-8", newline="\n") as f:
        f.write(doc)
    for name, n in sizes:
        print("%-8s %5d lines" % (name, n))
    print("total %d lines -> %s" % (doc.count("\n"), os.path.relpath(OUT, ROOT)))
    heads = re.findall(r"^## 第 (\d+) 章", doc, flags=re.M)
    print("chapters found:", ",".join(heads))


if __name__ == "__main__":
    main()
