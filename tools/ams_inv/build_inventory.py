#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""
build_inventory.py — Abaqus PAMS(AMS) 相关导出函数导航清单构建脚本（可重复运行）

输入：
  Z:/codeSpace/AMLS/rea/pme_core_exports.txt   ABQSMAEqsPmeCore.dll 导出（2 列：RVA、修饰名）
  Z:/codeSpace/AMLS/rea/stacore_exports.txt    ABQSMAStaCore.dll   导出（3 列：文件偏移、序号、修饰名）
  三个反编译转储：docs/abaqus_ams/逆向证据/{pams_pseudocode,pams_pseudocode2,pme_core_pseudocode}.txt

输出：
  Z:/codeSpace/AMLS/docs/abaqus_ams/逆向证据/v2/00_inventory/pams_functions.tsv
  Z:/codeSpace/AMLS/docs/abaqus_ams/逆向证据/v2/00_inventory/README.md

地址换算（已用转储中的 Ghidra 地址与 REA 交叉核验）：
  PmeCore: ghidra_addr = 0x180000000 + 第一列(RVA)
  StaCore: ghidra_addr = 0x180000000 + 第一列(文件偏移) + 0xC00
           （StaCore 那份表按文件偏移导出；.text VA=0x1000/raw=0x400 → 差 0xC00。
             例：std_pamsDriver 0x3999270 → 0x183999e70）

用法：python build_inventory.py   （无参数；路径在下方常量）
"""
import os
import random
import collections

REPO = 'Z:/codeSpace/AMLS'
EXPORTS = [
    ('PmeCore', REPO + '/rea/pme_core_exports.txt', 0x0),    # 第一列 = RVA
    ('StaCore', REPO + '/rea/stacore_exports.txt', 0xC00),   # 第一列 = 文件偏移
]
DUMP_DIR = REPO + '/docs/abaqus_ams/逆向证据'
DUMPS = ['pams_pseudocode.txt', 'pams_pseudocode2.txt', 'pme_core_pseudocode.txt']
OUT_DIR = REPO + '/docs/abaqus_ams/逆向证据/v2/00_inventory'
TSV_PATH = OUT_DIR + '/pams_functions.tsv'
README_PATH = OUT_DIR + '/README.md'
GHIDRA_BASE = 0x180000000

# 保留关键词（对整个修饰名做小写包含匹配；宁可多留）
KEYWORDS = ['pme_', 'ams', 'pams', 'smp', 'subgen', 'speigen', 'stdaggregates',
            'sturm', 'distil', 'eqspme', 'condensedoperator', 'gpu']

GROUP_DESC = {
    'A': '排序与树构建',
    'B': '符号分解与数值分解',
    'C': '约束与 RHS 处理',
    'D': '子结构生成与缩聚（Reduction）',
    'E': '局部特征问题',
    'F': '截断与模态选择',
    'G': '缩聚特征求解（蒸馏 / 子空间迭代 / Ritz）',
    'H': 'Sturm 检查与收敛',
    'I': '恢复（Recovery）',
    'J': '任务调度与并行',
    'K': '数据容器与 I/O',
    'L': 'GPU',
    'M': '其他（含待分析 / 误匹配）',
}

# 分组规则：对名字（类条目用类名，自由函数用函数名）按顺序做小写包含匹配，先命中先得。
# 只依据名字字面含义；拿不准放 M。
RULES = [
    (('singleton',), 'J', ''),
    (('gpu',), 'L', ''),
    (('sturm',), 'H', ''),
    (('converg',), 'H', ''),
    (('recover',), 'I', ''),
    (('householder',), 'E', ''),
    (('sygst',), 'E', ''), (('sytrd',), 'E', ''), (('ormtr',), 'E', ''),
    (('stev',), 'E', ''), (('evtask',), 'E', ''), (('evptask',), 'E', ''),
    (('reducedeig', 'ritz', 'distil', 'bcgs', 'speigen', 'orthogonality',
      'smpamseigensolver'), 'G', ''),
    (('eigenpair', 'eigensolution', 'eigenvaluelist'), 'E', '待分析'),
    (('modaloperators',), 'E', '待分析'),
    (('eigen',), 'E', ''),
    (('rhs',), 'C', ''),
    (('residual',), 'C', ''),
    (('rigidbody', 'rbm'), 'C', '待分析'),
    (('mpc',), 'C', ''),
    (('constraint',), 'C', ''),
    (('subgen', 'sub_gen', 'gendatamanager', 'flexiblebody',
      'amssuboperatormanager', 'subdenseoperatormanager',
      'subsparseoperatormanager'), 'D', ''),
    (('condensed', 'dynamiccond'), 'D', ''),
    (('extratask',), 'M', '待分析'),
    (('trimsubstructuretree',), 'A', ''),
    (('adjacency', 'acousorder', 'order'), 'A', ''),
    (('trsm', 'factor', 'clique', 'fwd', 'bwd', 'stackext', 'updext',
      'cleanup', 'clean', 'flatten', 'assemble', 'copyflat',
      'dgemm', 'dsymm', 'dsymv', 'dsyr2k', 'dtrmm', 'dpotrf'), 'B', ''),
    (('sched',), 'J', ''),
    (('matrixmultiply', 'matmult'), 'B', ''),
    (('taskmanager',), 'J', ''),
    (('computetrans',), 'M', '待分析'),
    (('diagadd',), 'M', '待分析'),
    (('diagonalupdate',), 'M', '待分析'),
    (('dampingmultiplytask', 'dampmodalprj', 'modaldampingprj'), 'M', '待分析'),
    (('modaltransmultiply',), 'M', '待分析'),
    (('updateremvec',), 'M', '待分析'),
    (('modecheck',), 'F', ''),
    (('matrixupdate',), 'B', '待分析'),
    (('modesupdate',), 'M', '待分析'),
    (('scale',), 'M', '待分析'),
    (('task',), 'J', ''),
    (('queue',), 'J', ''),
    (('timer', 'time'), 'J', ''),
    (('phase',), 'J', ''),
    (('atomic',), 'J', ''),
    (('thr_',), 'J', ''),
    (('partitioner',), 'J', ''),
    (('scatter',), 'J', ''),
    (('all2all',), 'J', ''),
    (('sendlist', 'requestlist'), 'J', ''),
    # 数据容器 / I/O（位于 wide / dmp 之前，保证 ItemManagerWide→K、DmpBlockData→K）
    (('item',), 'K', ''),
    (('buffer',), 'K', ''),
    (('array',), 'K', ''),
    (('data',), 'K', ''),
    (('list',), 'K', ''),
    (('map',), 'K', ''),
    (('record',), 'K', ''),
    (('structure',), 'K', ''),
    (('offsets',), 'K', ''),
    (('label',), 'K', ''),
    (('holder',), 'K', ''),
    (('memory',), 'K', ''),
    (('parameters',), 'K', ''),
    (('matrix',), 'K', ''),
    (('block',), 'K', ''),
    (('rect', 'tri'), 'K', ''),
    (('resourceids', 'lmcounts', 'intstack'), 'K', ''),
    (('export', 'tosim'), 'K', ''),
    (('sparse',), 'K', ''),
    (('operatormanager', 'assembledoperators', 'blockoperator'), 'M', '待分析'),
    (('dmp',), 'J', '待分析'),
    (('wide',), 'J', '待分析'),
    (('exception', 'error', 'debug', 'test', 'print', 'platform',
      'aggregates'), 'M', ''),
]

# 自由函数 / 纯 C 导出名专用覆盖规则（按顺序匹配，小写包含）
FREE_RULES = [
    (('std_pamsdriver',), 'M', 'PAMS 主驱动入口；待分析'),
    (('std_amssol',), 'M', 'AMS 求解入口；待分析'),
    (('setamseigensolvermemlimit',), 'M', '特征求解内存限制；待分析'),
    (('damstruct',), 'M', '误匹配（dam-struct，非 AMS）'),
    (('cosim',), 'M', '误匹配（params 含 ams）'),
    (('errcommparams',), 'M', '误匹配（params 含 ams）'),
    (('interlamshear',), 'M', '误匹配（层间剪切单元 lamshear 含 ams）'),
    (('changeslip',), 'M', '误匹配（beams 含 ams）'),
    (('dsamsgprn',), 'M', '误匹配（dsamsg 含 ams）'),
    (('getamsnset',), 'M', '待分析'),
    (('amseigsolver',), 'M', '待分析'),
    (('writemessage',), 'M', '消息输出；待分析'),
    (('acousorder',), 'A', '声学排序映射'),
    (('subgenel', 'setsubgendata', 'subgendriver'), 'D', 'SubGen 数据流程'),
    (('amsmpc',), 'C', 'MPC 约束节点'),
    (('copyflat', 'flatten', 'assemble', 'blockmanagerdgemm'), 'B', ''),
]


# ----------------------------------------------------------------------
# MSVC 修饰名轻量解析（尽力而为；失败原样保留）
class Bail(Exception):
    pass


BASIC_TYPE = {'H': 'int', 'I': 'uint', 'J': 'long', 'K': 'ulong', 'M': 'float',
              'N': 'double', 'D': 'char', 'C': 'char', 'F': 'short',
              'G': 'ushort', 'E': 'wchar'}
BASIC2_TYPE = {'_K': 'uint64', '_J': 'int64', '_N': 'bool', '_W': 'wchar',
               '_H': 'int8', '_I': 'uint8'}
# 指针限定符跳过时，其后一位必须像类型起始才跳
TYPE_START = set('VUWHINMJKDCFG_PQRABS?$')

OP_NAME = {'0': 'ctor', '1': 'dtor', '2': 'operator new', '3': 'operator delete',
           '4': 'operator=', '5': 'operator>', '6': 'operator<', '7': 'operator>=',
           '8': 'operator<=', '9': 'operator!=', 'A': 'operator[]',
           'B': 'operator <type>', 'C': 'operator->', 'D': 'operator*',
           'E': 'operator++(post)', 'F': 'operator++(pre)', 'G': 'operator--',
           'H': 'operator()', 'I': 'operator,', 'K': 'operator/', 'M': 'operator<',
           'N': 'operator<=', 'O': 'operator-', 'P': 'operator-=',
           'Q': 'operator->*', 'R': 'operator/', 'S': 'operator%=',
           'T': 'operator[]'}


class Mng:
    def __init__(self, s):
        self.s = s
        self.i = 0

    def peek(self):
        return self.s[self.i] if self.i < len(self.s) else ''

    def take(self):
        c = self.peek()
        self.i += 1
        return c

    def ident_until_at(self):
        """读标识符到 '@'（含）；若其后紧跟名字字符则继续读嵌套作用域 a::b"""
        j = self.i
        while j < len(self.s) and self.s[j] != '@':
            j += 1
        if j == self.i:
            raise Bail()
        name = self.s[self.i:j]
        self.i = j + 1
        while self.i < len(self.s) and (self.s[self.i].isalnum()
                                        or self.s[self.i] in '_$'):
            j = self.i
            while j < len(self.s) and self.s[j] != '@':
                j += 1
            name += '::' + self.s[self.i:j]
            self.i = j + 1
        return name

    def template_comp(self):
        """'$name@args@'（游标在 ?$ 之后或之中）→ name<args>"""
        j = self.i
        while j < len(self.s) and self.s[j] != '@':
            j += 1
        name = self.s[self.i:j]
        self.i = j + 1
        args = self.template_args()
        return name + '<' + args + '>'

    def template_args(self):
        toks = []
        while True:
            c = self.peek()
            if c == '@':
                self.take()
                break
            if c == '':
                raise Bail()
            toks.append(self.type_token())
        return ','.join(t for t in toks if t)

    def type_token(self):
        c = self.peek()
        if c in '0123456789':
            self.take()
            return '$' + c
        if c == '$':
            if self.i + 1 < len(self.s) and self.s[self.i+1] in '0123456789':
                self.take()
                return '$' + self.take()
            self.i += 2                      # $$CB 等 cv 限定
            cv = ''
            while self.peek() in 'CVZ':
                cv += self.take()
            inner = self.type_token()
            return ('const ' if 'C' in cv else '') + inner
        if c == '?':
            if self.s[self.i:self.i+2] == '?$':
                self.i += 2
                return self.template_comp()
            k = self.s.find('@', self.i)
            if k == -1:
                raise Bail()
            tok = self.s[self.i:k]
            self.i = k + 1
            return tok
        if c == '_':
            t2 = self.s[self.i:self.i+2]
            self.i += 2
            return BASIC2_TYPE.get(t2, t2)
        if c == 'W':                         # W4 枚举
            self.i += 2
            return self.ident_until_at()
        if c in 'VU':
            self.take()
            if self.s[self.i:self.i+2] == '?$':
                self.i += 2
                return self.template_comp()
            return self.ident_until_at()
        if c in 'PQRABS':                    # 指针/引用
            self.take()
            if self.peek() == 'E':
                self.take()
            if self.peek() in 'ABCDI' and self.i + 1 < len(self.s) \
                    and self.s[self.i+1] in TYPE_START:
                self.take()
            return self.type_token()
        if c in BASIC_TYPE:
            self.take()
            return BASIC_TYPE[c]
        raise Bail()

    def ident_comp(self):
        """作用域组件：单个标识符 + 结尾 '@'（不吞下一组件）"""
        j = self.i
        while j < len(self.s) and self.s[j] not in '@?$':
            j += 1
        if j == self.i:
            raise Bail()
        name = self.s[self.i:j]
        self.i = j
        if self.take() != '@':
            raise Bail()
        return name

    def scan_name(self):
        """读作用域组件序列；停在终结 '@' 之后；返回组件列表（内→外）"""
        comps = []
        while True:
            c = self.peek()
            if c == '@':
                self.take()
                return comps
            if c == '':
                raise Bail()
            if self.s[self.i:self.i+2] == '?$':
                self.i += 2
                comps.append(self.template_comp())
            elif c == '?':                   # ?A0x...@ 匿名命名空间
                k = self.s.find('@', self.i)
                if k == -1:
                    raise Bail()
                comps.append(self.s[self.i:k])
                self.i = k + 1
            else:
                comps.append(self.ident_comp())


def join_cls(comps):
    """组件（内→外）→ 外::内"""
    return '::'.join(reversed(comps))


def parse_mangled(m):
    """→ dict(kind, cls, method, mangled)；kind ∈ func/data/c/unparsed"""
    if not m.startswith('?'):
        return {'kind': 'c', 'cls': '(C)', 'method': m, 'mangled': m}
    try:
        if m.startswith('??'):
            c = m[2]
            p = Mng(m)
            p.i = 3
            if c == '$':                     # 模板函数（自由模板或成员模板）
                p.i = 3
                comp = p.template_comp()
                comps = p.scan_name()
                cls = join_cls(comps) if comps else '(template)'
                return {'kind': 'func', 'cls': cls, 'method': comp, 'mangled': m}
            if c == '_':
                c2 = m[3]
                if c2 == 'R':                # RTTI 数据
                    if m.startswith('??_R0'):
                        k = m.find('?A')
                        if k == -1:
                            raise Bail()
                        p.i = k + 3          # 跳过 '?A' + 类型字符
                        comps = p.scan_name()
                        cls = join_cls(comps) if comps else '(rtti)'
                        return {'kind': 'data', 'cls': cls,
                                'method': 'RTTI 类型描述符', 'mangled': m}
                    return {'kind': 'data', 'cls': '(rtti)', 'method': m,
                            'mangled': m}
                if c2 in 'EG':               # deleting dtor
                    p.i = 4
                    comps = p.scan_name()
                    meth = 'dtor(scalar deleting)' if c2 == 'G' else 'dtor(vector)'
                    return {'kind': 'func', 'cls': join_cls(comps),
                            'method': meth, 'mangled': m}
                raise Bail()
            meth = OP_NAME.get(c, 'op_' + c)
            comps = p.scan_name()
            cls = join_cls(comps) if comps else '(free)'
            return {'kind': 'func', 'cls': cls, 'method': meth, 'mangled': m}
        # 单 '?'
        p = Mng(m)
        p.i = 1
        comps = p.scan_name()
        rest = p.s[p.i:]
        is_data = bool(rest) and rest[0].isdigit()
        if len(comps) <= 1:
            return {'kind': 'data' if is_data else 'func',
                    'cls': '(free)', 'method': comps[0] if comps else m,
                    'mangled': m}
        return {'kind': 'data' if is_data else 'func',
                'cls': join_cls(comps[1:]), 'method': comps[0], 'mangled': m}
    except Bail:
        return {'kind': 'unparsed', 'cls': '(unparsed)', 'method': m,
                'mangled': m}
    except Exception:
        return {'kind': 'unparsed', 'cls': '(unparsed)', 'method': m,
                'mangled': m}


def classify(name, kind):
    """按名字字面含义打分组标签；→ (group, remark)"""
    nl = name.lower()
    if kind == 'unparsed':
        return 'M', '待分析（修饰名解析失败）'
    for kws, g, rem in FREE_RULES:
        if any(k in nl for k in kws):
            return g, rem
    if kind == 'c' and nl.startswith('pme_'):
        return 'B', 'pme 数值内核（BLAS 风格）；待分析'
    for kws, g, rem in RULES:
        if any(k in nl for k in kws):
            return g, rem
    return 'M', '待分析'


# ----------------------------------------------------------------------
def load_exports():
    entries = []
    seen = set()
    for binary, path, fix in EXPORTS:
        with open(path, encoding='utf-8', errors='replace') as f:
            for line in f:
                parts = line.rstrip('\n').split('\t')
                if len(parts) < 2:
                    continue
                rva = int(parts[0], 16)
                mangled = parts[-1].strip()
                if not mangled:
                    continue
                key = (binary, mangled, rva)
                if key in seen:
                    continue
                seen.add(key)
                entries.append({'binary': binary, 'rva': rva,
                                'ghidra': GHIDRA_BASE + rva + fix,
                                'mangled': mangled})
    return entries


def load_dumps():
    by_name = {}
    by_addr = collections.defaultdict(list)
    for fn in DUMPS:
        with open(os.path.join(DUMP_DIR, fn), encoding='utf-8',
                  errors='replace') as f:
            cur_name = None
            cur_line = 0
            for lineno, line in enumerate(f, 1):
                if line.startswith('FUNCTION: '):
                    cur_name = line[len('FUNCTION: '):].strip()
                    cur_line = lineno
                elif line.startswith('ADDRESS:') and cur_name is not None:
                    toks = line.split()
                    addr = None
                    if len(toks) >= 2:
                        try:
                            addr = int(toks[1], 16)
                        except ValueError:
                            addr = None
                    if cur_name not in by_name:
                        by_name[cur_name] = (fn, cur_line, addr)
                    if addr is not None:
                        by_addr[addr].append((fn, cur_line, cur_name))
                    cur_name = None
    return by_name, by_addr


def main():
    os.makedirs(OUT_DIR, exist_ok=True)
    entries = load_exports()
    kept = [e for e in entries
            if any(k in e['mangled'].lower() for k in KEYWORDS)]
    dumps_by_name, dumps_by_addr = load_dumps()

    # ---- 构建行
    rows = []
    for e in kept:
        info = parse_mangled(e['mangled'])
        is_cls = info['cls'] not in ('(free)', '(C)', '(template)', '(rtti)',
                                     '(unparsed)')
        name_for_rule = info['cls'] if is_cls else info['method']
        g, rem = classify(name_for_rule, info['kind'])
        if info['kind'] == 'data':
            tag = ('RTTI 类型描述符（数据导出）'
                   if info['method'] == 'RTTI 类型描述符'
                   else '数据导出（静态成员/全局变量，非函数）')
            rem = (rem + '；' if rem else '') + tag
        elif info['kind'] == 'unparsed':
            rem = '修饰名解析失败；待分析'
        rows.append({'binary': e['binary'], 'cls': info['cls'],
                     'method': info['method'], 'rva': e['rva'],
                     'ghidra': e['ghidra'], 'group': g, 'mangled': e['mangled'],
                     'note': e['mangled'] + ('；' + rem if rem else '')})

    # ---- (binary, method, rva) 去重合并
    merged = {}
    dup_cnt = 0
    for r in rows:
        k = (r['binary'], r['method'], r['rva'])
        if k in merged:
            dup_cnt += 1
            first = merged[k]
            if '重载/别名已合并' not in first['note']:
                first['note'] += ('；同 (method,rva) 的重载/别名已合并'
                                  '（多为链接器 ICF 同码折叠）')
            continue
        merged[k] = r
    rows = sorted(merged.values(),
                  key=lambda r: (r['binary'], r['group'], r['cls'],
                                 r['rva'], r['method']))

    # ---- 转储匹配：修饰名精确匹配 → Ghidra 地址匹配兜底
    for r in rows:
        hit = dumps_by_name.get(r['mangled'])
        if hit is None:
            cands = dumps_by_addr.get(r['ghidra'], [])
            if cands:
                hit = (cands[0][0], cands[0][1])
        r['dump_file'] = hit[0] if hit else ''
        r['dump_line'] = str(hit[1]) if hit else ''

    # ---- 写 TSV
    with open(TSV_PATH, 'w', encoding='utf-8', newline='\n') as f:
        f.write('binary\tclass\tmethod\trva\tghidra_addr\tgroup\t'
                'pseudocode_file\tpseudocode_line\tnote\n')
        for r in rows:
            f.write('\t'.join([r['binary'], r['cls'], r['method'],
                               hex(r['rva']), hex(r['ghidra']), r['group'],
                               r['dump_file'], r['dump_line'], r['note']]) + '\n')

    # ---- 统计
    stats = collections.Counter()
    dumped_bin = collections.Counter()
    cls_cnt = collections.Counter()
    cls_dumped = collections.Counter()
    grp_cnt = collections.Counter()
    grp_dumped = collections.Counter()
    for r in rows:
        stats[r['binary']] += 1
        grp_cnt[r['group']] += 1
        if r['dump_file']:
            dumped_bin[r['binary']] += 1
            grp_dumped[r['group']] += 1
        if r['cls'] not in ('(free)', '(C)', '(template)', '(rtti)',
                            '(unparsed)'):
            cls_cnt[(r['binary'], r['group'], r['cls'])] += 1
            if r['dump_file']:
                cls_dumped[(r['binary'], r['cls'])] += 1
    total = len(rows)
    n_dump = sum(dumped_bin.values())
    n_cls = len({c for (b, g, c) in cls_cnt})

    # ---- 自检 1：无重复 (binary, method, rva)
    keys = {(r['binary'], r['method'], r['rva']) for r in rows}
    assert len(keys) == len(rows), '存在重复 (binary,method,rva)'
    print(f'[自检1] TSV 行 {total}，无重复 (binary,method,rva)  PASS'
          f'（合并重载/别名 {dup_cnt} 组）')

    # ---- 自检 2：ghidra_addr 换算抽查 3 条
    fix_of = dict((b, fix) for b, _, fix in EXPORTS)
    random.seed(7)
    for r in random.sample(rows, 3):
        expect = GHIDRA_BASE + r['rva'] + fix_of[r['binary']]
        ok = expect == r['ghidra']
        print(f"[自检2] {r['binary']} {r['cls']}.{r['method']} "
              f"rva={hex(r['rva'])} -> {hex(r['ghidra'])} "
              f"{'PASS' if ok else 'FAIL'}")
        assert ok

    # ---- 自检 3：转储中带地址且修饰名可匹配的条目 ↔ 换算地址 交叉核验
    kept_by_name = collections.defaultdict(list)
    for e in kept:
        kept_by_name[e['mangled']].append(e)
    ok_pme = ok_sta = bad = 0
    bad_samples = []
    for name, (_fn, _ln, addr) in dumps_by_name.items():
        if addr is None:
            continue
        cands = kept_by_name.get(name)
        if not cands:
            continue
        hit_bin = None
        for e in cands:
            expect = GHIDRA_BASE + e['rva'] + fix_of[e['binary']]
            if expect == addr:
                hit_bin = e['binary']
                break
        if hit_bin == 'StaCore':
            ok_sta += 1
        elif hit_bin == 'PmeCore':
            ok_pme += 1
        else:
            bad += 1
            if len(bad_samples) < 5:
                bad_samples.append((name, hex(addr),
                                    [(e['binary'], hex(e['rva'])) for e in cands]))
    print(f'[自检3] 地址规则核验（转储 ADDRESS 对比）：PmeCore 命中 {ok_pme}，'
          f'StaCore(+0xC00) 命中 {ok_sta}，不符 {bad}')
    for s in bad_samples:
        print('  不符样例:', s)

    print(f'导出总数(去重) {len(entries)}，保留 {len(kept)}，'
          f'TSV 行 {total}，类 {n_cls}，'
          f'转储命中 {n_dump}/{total} = {n_dump/total*100:.1f}%')

    write_readme(rows, stats, dumped_bin, cls_cnt, cls_dumped,
                 grp_cnt, grp_dumped, total, n_dump, n_cls)
    print('写出: ' + TSV_PATH)
    print('写出: ' + README_PATH)


GROUP_ROLE = {
    'A': '排序/邻接/子结构树与声学排序映射（pme_Adjacency、pme_TrimSubstructureTree、'
         'std_pamsAcousOrder_C、std_CreateAmsAcousOrderMap）。职责：消元顺序与子结构树构建。',
    'B': '符号/数值分解与 BLAS 内核：pme_SymbolicFactor/pme_AmsSymbolicFactor、'
         '*FactorTask、*CliqueTask、Fwd/Bwd/Stack/Upd 流水线任务、Dgemm/Dsymv/Dtrsm 等 '
         'ThreadTask、DmpBlockManager 上的 Flatten*/Assemble* 自由函数、pme_ 稀疏核 C 函数。',
    'C': '约束与 RHS：SMAEqsPmeRhsOperators、*Rhs* 任务、std_TransformRhs、'
         'std_Create/TransformResidualVectors、std_BuildRhsForSingularAcousticModes、'
         'std_MpcNodeGraph、smasta_amsmpcnodecall、RBM/RigidBody 管理器。',
    'D': '子结构生成与缩聚：SMAStaSubGenerator、std_SubGenSolver、std_SubGenUtilities、'
         'sub_genDataManager、std_subgen* 元素流程、SMAEqsPmeCondensedOperators、'
         'pme_CondensedMatrices、pme_SubstructureData、std_SetupCondensedOperators。',
    'E': '局部特征问题：pme_SmpDenseEigenSolver、pme_HouseholderEigenSolver、'
         'Substr Sygst/Sytrd/Stev/Ormtr/EV(Evp) 任务、EigenPair/EigenSolution/'
         'EigenvalueList/ModalOperators 数据。',
    'F': '截断与模态选择：目前仅 SMAEqsPmeModeCheckTask 依名字可归入；其余待分析。',
    'G': '缩聚特征求解（蒸馏/子空间迭代/Ritz）：pme_SMPAmsEigenSolver、'
         'pme_SmpReducedEigenSolver、pme_DistillationThreadTask、SMAEqsPmeRitz*、'
         'SMAStaSPEigenUtilities、SMAEqsPmeBCGSThreadTask、std_Check_Orthogonality。',
    'H': 'Sturm 检查与收敛：SMAEqsPmeSturmCheckTask、SMAEqsPmeSturmFactorTask。',
    'I': '恢复 Recovery：pme_SmpAmsRecovery、SMAEqsPmeSmpAmsRecovery、'
         'pme_AmsRecovery、*RecoveryTask/Manager/ThreadTask、std_Recover*DependentDofs、'
         'std_SubGenRecoveryManager。',
    'J': '任务调度与并行运行时：TaskManager/Task/Queue/Sched、Timer/Phase、'
         'pme_Dmp* 分区/散射/校验、thr_GlobalSingleton 单例、pme_SendList/RequestList。',
    'K': '数据容器与 I/O：*Data/*Array/*Block*/BufferManager/ItemManager、'
         'SMAEqsPmeBlockedDenseMatrix、pme_AmsDataHeavy/Light 主数据、std_Export*、'
         'std_Copy*ToSim、pme_SolverParameters。',
    'L': 'GPU：SMAEqsDynGpu、SMAEqsGpuInfo、SMAEqsPmeGpuDeviceManager、'
         'SMAEqsPmeGpuDenseEigenSolver、SMAEqsPmeActiveGpuQueue、SMAStaDynSsdGpu*。',
    'M': '其他：错误/异常/调试/测试、缩放与阻尼等待分析项，RTTI 元数据，'
         '以及关键词误匹配（params/beams/lamshear 等，note 已标注"误匹配"）。',
}


def write_readme(rows, stats, dumped_bin, cls_cnt, cls_dumped,
                 grp_cnt, grp_dumped, total, n_dump, n_cls):
    L = []
    A = L.append
    A('# PAMS(AMS) 导出函数导航清单')
    A('')
    A('由 `Z:/codeSpace/AMLS/tools/ams_inv/build_inventory.py` 自动生成（可重复运行）。'
      '数据源：`rea/pme_core_exports.txt`（ABQSMAEqsPmeCore.dll）、'
      '`rea/stacore_exports.txt`（ABQSMAStaCore.dll），并与三个反编译转储'
      '（`pams_pseudocode.txt`、`pams_pseudocode2.txt`、`pme_core_pseudocode.txt`）对齐。')
    A('')
    A('保留规则：修饰名（小写）包含任一关键词即保留：`pme_ / ams / pams / smp / subgen / '
      'speigen / stdaggregates / sturm / distil / eqspme / condensedoperator / gpu`。'
      '宁可多留：因此含少量误匹配（`params`、`beams`、`lamshear` 含 `ams` 等），'
      '已在 note 列标注"误匹配"。')
    A('')
    A('## 1. 使用说明（怎么用 TSV 找函数地址）')
    A('')
    A('TSV：`pams_functions.tsv`，列：`binary  class  method  rva  ghidra_addr  group  '
      'pseudocode_file  pseudocode_line  note`。note 列以完整 MSVC 修饰名开头'
      '（转储与导出表都以修饰名为主键）。')
    A('')
    A('- **找地址**：直接用 `ghidra_addr` 列。换算规则（已用转储 Ghidra 地址核验）：')
    A('  - PmeCore：`ghidra_addr = 0x180000000 + 导出表第一列(RVA)`。')
    A('  - **StaCore：`ghidra_addr = 0x180000000 + 导出表第一列(文件偏移) + 0xC00`**。'
      'StaCore 那份导出表是按**文件偏移**导出的（.text 段 VA=0x1000、raw=0x400，差 0xC00）。'
      '例：`std_pamsDriver 0x3999270 → 0x183999e70`。')
    A('  - 把地址喂给 REA 前，建议用 `search_procedures` 按函数名取地址二次确认。')
    A('- **查已有反编译**：`pseudocode_file` + `pseudocode_line` 是转储中 `FUNCTION:` '
      '段首行号；也可 `grep -n "FUNCTION: <修饰名>" <转储文件>`。')
    A('- **提交 REA 查询**：`node /z/codeSpace/AMLS/tools/rea/reaq.mjs <PmeCore|StaCore> '
      'queries.json <outdir> --lean`，如 '
      '`{"tool":"procedure_pseudo_code","args":{"procedure":"0x180098980"}}`。')
    A('- 三个转储的段首格式：`FUNCTION: <修饰名>` / `ADDRESS:  <Ghidra 地址>`。')
    A('')
    A('## 2. 统计')
    A('')
    A(f'- 导出条目：保留 {total}（PmeCore {stats["PmeCore"]}，'
      f'StaCore {stats["StaCore"]}）；涉及类 {n_cls} 个。')
    A(f'- 已有反编译转储：{n_dump}/{total} = {n_dump/total*100:.1f}% '
      f'（PmeCore {dumped_bin.get("PmeCore",0)}，StaCore {dumped_bin.get("StaCore",0)}）。')
    A('')
    A('| 组 | 含义 | 条目数 | 已转储 |')
    A('|---|---|---:|---:|')
    for g in 'ABCDEFGHIJKLM':
        A(f'| {g} | {GROUP_DESC[g]} | {grp_cnt.get(g,0)} | {grp_dumped.get(g,0)} |')
    A('')
    A('## 3. 按功能分组的导航表')
    for g in 'ABCDEFGHIJKLM':
        A('')
        A(f'### 组 {g}：{GROUP_DESC[g]}')
        A('')
        A(GROUP_ROLE[g])
        A('')
        A('| 类 | 条目数 | 已转储 |')
        A('|---|---:|---:|')
        items = [(b, c, n) for (b, gg, c), n in cls_cnt.items() if gg == g]
        for b, c, n in sorted(items, key=lambda t: (-t[2], t[0], t[1])):
            A(f'| {c}（{b}） | {n} | {cls_dumped.get((b, c), 0)} |')
        free_set = ('(free)', '(C)', '(template)')
        free_n = sum(1 for r in rows if r['group'] == g and r['cls'] in free_set)
        free_d = sum(1 for r in rows if r['group'] == g and r['dump_file']
                     and r['cls'] in free_set)
        if free_n:
            A('| （自由函数 / C 导出） | {} | {} |'.format(free_n, free_d))
    A('')
    A('## 4. 注意事项')
    A('- 分组只依据**名字字面含义**（规则见脚本 `RULES` / `FREE_RULES`），未逐一读反编译'
      '验证；M 组及备注"待分析"的条目需后续逆向任务确认。')
    A('- 转储匹配先按修饰名精确匹配、再按 Ghidra 地址兜底；转储中少数段用去修饰名做段名'
      '（如 `SMAFsmSubstructureGenTask`），只能靠地址匹配。')
    A('- `??_R0...`（RTTI 类型描述符）与静态数据成员是**数据导出**（非函数），'
      '保留供 xref 使用，已在 note 标注。')
    A('- 类名中模板形如 `thr_GlobalSingleton<esi_AmsTestManager>`；嵌套作用域以 `::` 连接。')
    with open(README_PATH, 'w', encoding='utf-8', newline='\n') as f:
        f.write('\n'.join(L) + '\n')


if __name__ == '__main__':
    main()
