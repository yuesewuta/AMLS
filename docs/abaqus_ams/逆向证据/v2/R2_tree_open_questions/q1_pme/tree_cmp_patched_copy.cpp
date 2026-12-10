// abaqus_tree_compare.cpp —— Abaqus AMS "排序 → 超节点树" 符号级对账工具。
//
// 流程（按逆向证据复刻，证据见 docs/abaqus_ams/逆向证据/v2/P2_2*/P2_3*）：
//   1. 读 .inp（*NODE / *ELEMENT，识别 S4R/C3D8/B31 等连接性）
//   2. 生成节点图 + 顶点权 = 节点活跃 DOF 数（壳 6 / 实体 3 / 梁 6）
//      --graph=wireframe: METIS 4 *_NODALMETIS 的角点邻接表（默认）
//      --graph=pairs:     同单元全部节点对成边
//   3. m4_METIS_NodeWND(nseps=5)：打补丁的 METIS 4.0.3（InitRandom 只 srand48(7654321)、
//      RandomInRangeFast 用 lrand48()、第 9 参数 nseps —— 与 Abaqus wrapper 一致）
//   4. std_BuildTreeAfterMetis 等价：Liu 消去树（路径压缩）+ 迭代 DFS 后序
//      （子节点按节点号降序；根按 METIS 序；本任务无 residual/retained 节点）
//   5. PmeCore pme_SymbolicFactor 等价：列按后序重排 → BuildTree →
//      CreateFundamentalSuperNodes（hash 窗口=子树、单孩子、4096 截断）→
//      外部 front 计数（L 结构计数）→ Collapse2（<120 且孩子定型 且父 subtree ≤4096）
//      → OptimizeStack（子节点按 front 成本降序 + 后序 DFS 重编号）
//   6. 输出每超节点 (IntSize, ExtSize, Level) 并与 <job>.ams 的逐行表对账。
//
// METIS 4.0.3 的编译见 aams/apps/build_metis4_abq.py（m4_ 前缀静态库，源码不入仓库）。
//
// R1 对账判定（2026-12，详见 docs/abaqus_ams/v2/p5/R1_树复刻对账报告.md）：
//   * METIS 4.0.3 输出约定是 perm[i]=位置 i 的顶点（顺序表）、iperm[i]=位置表
//     （MlevelNestedDissection 写 order=label 索引的位置，末尾 perm[iperm[i]]=i）——
//     即默认 --order=perm；把 iperm 当顺序表会得到完全错误的"排序"。
//   * solid_blk_S 逐行复现最好配置：--order=perm --graph=pairs --nbr-order=sorted
//     --nseps=5 --seed=2（32 位截断 srand48 状态，候选 metC 种子法之一）：
//     23 行中 IntSize 23/23、Level 23/23、ExtSize 22/23（仅 1 行 front 数不同）。
//   * --seed=0..3 复刻 metC_srand48 的候选种子法；rand=public 用于"公开版随机数"反证。

#include <algorithm>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <map>
#include <set>
#include <string>
#include <vector>

extern "C" {
void m4_METIS_NodeWND(int* nvtxs, int* xadj, int* adjncy, int* vwgt, int* numflag, int* options,
                      int* perm, int* iperm, int nseps);
extern int m4_rand_mode;        // 0=Abaqus 改法（默认）；1=公开版原样（rand()+srand(4321)）
extern int m4_rand48_extract;   // 0=glibc 提取 X/2^48（默认）；1=高 32 位 (X>>16)/2^32
extern int m4_seed_mode;        // 0=POSIX srand48；1/2/3=候选 metC 种子法（见 build_metis4_abq.py）
}

namespace {

std::vector<std::string> SplitComma(const std::string& s) {
  std::vector<std::string> out;
  std::string cur;
  for (char c : s) {
    if (c == ',') { out.push_back(cur); cur.clear(); }
    else if (c != '\r' && c != '\n') cur += c;
  }
  if (!cur.empty() || !out.empty()) out.push_back(cur);
  for (auto& t : out) {
    size_t b = t.find_first_not_of(" \t");
    size_t e = t.find_last_not_of(" \t");
    t = (b == std::string::npos) ? "" : t.substr(b, e - b + 1);
  }
  return out;
}

std::string Upper(std::string s) {
  for (auto& c : s) c = (char)toupper((unsigned char)c);
  return s;
}

bool ParseLL(const std::string& s, long long* v) {
  if (s.empty()) return false;
  char* end = nullptr;
  *v = strtoll(s.c_str(), &end, 10);
  return end && *end == '\0';
}

// ---------------------------------------------------------------------------
// .inp 解析
// ---------------------------------------------------------------------------
struct Element {
  std::string type;
  std::vector<int> nodes;  // 0 基节点下标
};

struct Model {
  int numNodes = 0;
  std::vector<long long> labels;
  std::map<long long, int> label2idx;
  std::vector<Element> elements;
  std::vector<int> nodeDof;
};

int DofPerNode(const std::string& t) {
  if (t.rfind("S", 0) == 0 || t.rfind("M3D", 0) == 0 || t.rfind("SAX", 0) == 0 ||
      t.rfind("MAX", 0) == 0)
    return 6;  // 壳/膜（轴对称膜 2，本任务用不到，归 6 的判定只对 S* 生效）
  if (t.rfind("B", 0) == 0 || t.rfind("T3D", 0) == 0 || t.rfind("T2D", 0) == 0) return 6;  // 梁
  if (t.rfind("C3D", 0) == 0 || t.rfind("DC3D", 0) == 0) return 3;                        // 实体
  if (t.rfind("CPS", 0) == 0 || t.rfind("CPE", 0) == 0 || t.rfind("CAX", 0) == 0 ||
      t.rfind("CCE", 0) == 0)
    return 2;  // 平面/轴对称
  return 3;
}

bool ReadInp(const std::string& path, const std::string& nodeOrder, Model* m, std::string* err) {
  FILE* f = fopen(path.c_str(), "rb");
  if (!f) { *err = "cannot open " + path; return false; }
  std::string content;
  char buf[65536];
  size_t n;
  while ((n = fread(buf, 1, sizeof(buf), f)) > 0) content.append(buf, n);
  fclose(f);

  std::string section, elemType;
  std::vector<long long> appearOrder;
  std::vector<std::pair<std::string, std::vector<long long>>> rawElems;

  size_t pos = 0;
  while (pos < content.size()) {
    size_t eol = content.find('\n', pos);
    std::string line =
        content.substr(pos, (eol == std::string::npos ? content.size() : eol) - pos);
    pos = (eol == std::string::npos) ? content.size() : eol + 1;
    if (!line.empty() && line.back() == '\r') line.pop_back();
    size_t hc = line.find("**");
    std::string code = (hc == std::string::npos) ? line : line.substr(0, hc);
    if (code.empty()) continue;
    if (code[0] == '*') {
      auto kw = SplitComma(code);
      section = Upper(kw[0]);
      elemType.clear();
      if (section == "*ELEMENT")
        for (size_t i = 1; i < kw.size(); i++) {
          size_t e = kw[i].find('=');
          if (e != std::string::npos && Upper(kw[i].substr(0, e)) == "TYPE")
            elemType = Upper(kw[i].substr(e + 1));
        }
      continue;
    }
    auto toks = SplitComma(code);
    if (toks.empty()) continue;
    if (section == "*NODE") {
      long long label;
      if (ParseLL(toks[0], &label) && !m->label2idx.count(label)) {
        m->label2idx[label] = (int)m->labels.size();
        m->labels.push_back(label);
        appearOrder.push_back(label);
      }
    } else if (section == "*ELEMENT" && !elemType.empty()) {
      long long eid;
      if (!ParseLL(toks[0], &eid)) continue;
      std::vector<long long> conn;
      for (size_t i = 1; i < toks.size(); i++) {
        long long v;
        if (ParseLL(toks[i], &v)) conn.push_back(v);
      }
      rawElems.push_back({elemType, conn});
    }
  }

  if (nodeOrder == "file") {
    m->labels = appearOrder;
    m->label2idx.clear();
    for (size_t i = 0; i < m->labels.size(); i++) m->label2idx[m->labels[i]] = (int)i;
  } else {
    std::sort(m->labels.begin(), m->labels.end());
    m->label2idx.clear();
    for (size_t i = 0; i < m->labels.size(); i++) m->label2idx[m->labels[i]] = (int)i;
  }
  m->numNodes = (int)m->labels.size();

  m->elements.reserve(rawElems.size());
  m->nodeDof.assign(m->numNodes, 0);
  for (auto& re : rawElems) {
    Element el;
    el.type = re.first;
    for (long long lab : re.second) {
      auto it = m->label2idx.find(lab);
      if (it == m->label2idx.end()) { *err = "element references unknown node"; return false; }
      el.nodes.push_back(it->second);
    }
    int d = DofPerNode(el.type);
    for (int v : el.nodes) m->nodeDof[v] = std::max(m->nodeDof[v], d);
    m->elements.push_back(std::move(el));
  }
  return true;
}

// ---------------------------------------------------------------------------
// 节点图
// ---------------------------------------------------------------------------
struct Graph {
  int n = 0;
  std::vector<std::vector<int>> adj;
  std::vector<int> vwgt;
};

const int kHexTable[8][3] = {{1, 3, 4}, {0, 2, 5}, {1, 3, 6}, {0, 2, 7},
                             {0, 5, 7}, {1, 4, 6}, {2, 5, 7}, {3, 4, 6}};
const int kQuadTable[4][2] = {{1, 3}, {0, 2}, {1, 3}, {0, 2}};
const int kTetTable[4][3] = {{1, 2, 3}, {0, 2, 3}, {0, 1, 3}, {0, 1, 2}};
const int kTriTable[3][2] = {{1, 2}, {0, 2}, {0, 1}};

void AddEdge(Graph* g, int a, int b) {
  g->adj[a].push_back(b);
  g->adj[b].push_back(a);
}

void BuildGraph(const Model& m, const std::string& graphKind, const std::string& nbrOrder,
                Graph* g, std::string* err) {
  g->n = m.numNodes;
  g->adj.assign(g->n, {});
  g->vwgt = m.nodeDof;
  bool warned = false;
  for (const Element& el : m.elements) {
    const std::string& t = el.type;
    int nn = (int)el.nodes.size();
    if (graphKind == "pairs") {
      for (size_t a = 0; a < el.nodes.size(); a++)
        for (size_t b = a + 1; b < el.nodes.size(); b++) AddEdge(g, el.nodes[a], el.nodes[b]);
    } else if (t.rfind("C3D8", 0) == 0 && nn == 8 && graphKind == "faces") {
      static const int kHexFaces[6][4] = {{0, 1, 2, 3}, {4, 5, 6, 7}, {0, 1, 5, 4},
                                          {1, 2, 6, 5}, {2, 3, 7, 6}, {3, 0, 4, 7}};
      for (int f = 0; f < 6; f++)
        for (int a = 0; a < 4; a++)
          for (int b = a + 1; b < 4; b++)
            AddEdge(g, el.nodes[kHexFaces[f][a]], el.nodes[kHexFaces[f][b]]);
    } else if (t.rfind("C3D8", 0) == 0 && nn == 8) {
      for (int k = 0; k < 8; k++)
        for (int q = 0; q < 3; q++) AddEdge(g, el.nodes[k], el.nodes[kHexTable[k][q]]);
    } else if ((t.rfind("S4", 0) == 0 || t.rfind("M3D4", 0) == 0 || t.rfind("CPS4", 0) == 0 ||
                t.rfind("CPE4", 0) == 0) && nn == 4) {
      for (int k = 0; k < 4; k++)
        for (int q = 0; q < 2; q++) AddEdge(g, el.nodes[k], el.nodes[kQuadTable[k][q]]);
    } else if ((t.rfind("C3D4", 0) == 0 || t.rfind("DC3D4", 0) == 0) && nn == 4) {
      for (int k = 0; k < 4; k++)
        for (int q = 0; q < 3; q++) AddEdge(g, el.nodes[k], el.nodes[kTetTable[k][q]]);
    } else if ((t.rfind("S3", 0) == 0 || t.rfind("CPS3", 0) == 0 || t.rfind("CPE3", 0) == 0) &&
               nn == 3) {
      for (int k = 0; k < 3; k++)
        for (int q = 0; q < 2; q++) AddEdge(g, el.nodes[k], el.nodes[kTriTable[k][q]]);
    } else if ((t.rfind("B3", 0) == 0 || t.rfind("T3D2", 0) == 0 || t.rfind("T2D2", 0) == 0) &&
               nn >= 2) {
      for (int k = 0; k + 1 < nn; k++) AddEdge(g, el.nodes[k], el.nodes[k + 1]);
    } else {
      for (size_t a = 0; a < el.nodes.size(); a++)
        for (size_t b = a + 1; b < el.nodes.size(); b++) AddEdge(g, el.nodes[a], el.nodes[b]);
      if (!warned) { *err = "unknown element type " + t + " (fallback all-pairs)"; warned = true; }
    }
  }
  for (int v = 0; v < g->n; v++) {
    std::vector<int>& row = g->adj[v];
    if (nbrOrder == "sorted") {
      std::sort(row.begin(), row.end());
      row.erase(std::unique(row.begin(), row.end()), row.end());
    } else {  // "metis"：构造序去重（保留首次出现）
      std::vector<int> out;
      std::set<int> seen;
      for (int x : row)
        if (seen.insert(x).second) out.push_back(x);
      row.swap(out);
    }
  }
}

// ---------------------------------------------------------------------------
// METIS NodeWND
// ---------------------------------------------------------------------------
std::vector<int> RunNodeWND(const Graph& g, int nseps, const std::string& order, int randMode,
                            int randExtract, int seedMode, const char* dumpPath) {
  m4_rand_mode = randMode;
  m4_rand48_extract = randExtract;
  m4_seed_mode = seedMode;
  int n = g.n, numflag = 0, opt0 = 0;
  std::vector<int> xadj(n + 1, 0), adjncy, perm(n), iperm(n);
  for (int v = 0; v < n; v++) {
    xadj[v] = (int)adjncy.size();
    for (int u : g.adj[v]) adjncy.push_back(u);
  }
  xadj[n] = (int)adjncy.size();
  if (dumpPath) {
    FILE* df = fopen(dumpPath, "w");
    if (df) {
      fprintf(df, "%d %d\n", n, (int)adjncy.size());
      for (int v = 0; v <= n; v++) fprintf(df, "%d%c", xadj[v], v == n ? '\n' : ' ');
      for (size_t i = 0; i < adjncy.size(); i++)
        fprintf(df, "%d%c", adjncy[i], (i + 1 == adjncy.size()) ? '\n' : ' ');
      for (int v = 0; v < n; v++) fprintf(df, "%d%c", g.vwgt[v], v + 1 == n ? '\n' : ' ');
      fclose(df);
    }
  }
  std::vector<int> vw = g.vwgt;
  m4_METIS_NodeWND(&n, xadj.data(), adjncy.data(), vw.data(), &numflag, &opt0, perm.data(),
                   iperm.data(), nseps);
  if (getenv("TC_RAWMETIS")) {
    FILE* rf = fopen(getenv("TC_RAWMETIS"), "w");
    if (rf) {
      for (int k = 0; k < n; k++) fprintf(rf, "%d%c", perm[k], k + 1 == n ? '\n' : ' ');
      for (int k = 0; k < n; k++) fprintf(rf, "%d%c", iperm[k], k + 1 == n ? '\n' : ' ');
      fclose(rf);
    }
  }
  std::vector<int> seq(n);
  if (order == "iperm") {
    // 公开 METIS 4.0.3 约定：MlevelNestedDissection/MMDOrder 把"位置"写进 order(=iperm)，
    // 末尾 perm[iperm[i]] = i ⇒ perm = 顺序表、iperm = 位置表。
    // 此变体（把 iperm 当顺序表）是错误的，仅留作对照。
    for (int k = 0; k < n; k++) seq[k] = iperm[k];
  } else if (order == "permSeq") {
    // iperm 当位置表：seq[iperm[k]] = k（等价于 perm 的逆），对照用
    for (int k = 0; k < n; k++) seq[iperm[k]] = k;
  } else {
    // 正确：perm[i] = 位置 i 上的顶点（0 基、全覆盖双射，numflag=0 时无 0 哨兵歧义）。
    // Abaqus wrapper 逐句同公开版（P2_2b），StaCore 读 permT[i] 为"位置 i 的顶点"（P2_2 §4）。
    for (int k = 0; k < n; k++) seq[k] = perm[k];
  }
  return seq;
}

// ---------------------------------------------------------------------------
// std_BuildTreeAfterMetis 等价
// ---------------------------------------------------------------------------
struct TreeResult {
  std::vector<int> parent;  // 节点下标 -> 父节点下标；根 = 0
  std::vector<int> post;    // 后序（节点下标）
  std::vector<int> pos;     // 节点下标 -> 1 基后序位置
};

TreeResult BuildTreeAfterMetis(const Graph& g, const std::vector<int>& seq) {
  // 内部按原版 1 基节点号（1..N；0 = 根哨兵；N+1 = 未定哨兵）——0 基节点号会与"根=0"冲突。
  int n = g.n;
  const int SENT = n + 1;
  std::vector<int> par(n + 2, SENT), anc(n + 2, SENT), lvl(n + 2, 0);
  lvl[SENT] = SENT;
  for (int j = 0; j < n; j++) lvl[seq[j] + 1] = j + 1;

  for (int j = 1; j <= n; j++) {
    int v = seq[j - 1] + 1;
    anc[v] = par[v] = SENT;
    for (int a0 : g.adj[v - 1]) {
      int a = a0 + 1;
      if (lvl[a] < j) {
        int b = a;
        while (lvl[anc[b]] < j) {
          int nb = anc[b];
          anc[b] = v;
          b = nb;
        }
        anc[b] = v;
        if (j < lvl[par[b]]) par[b] = v;
      }
    }
  }
  for (int j = 0; j < n; j++)
    if (par[seq[j] + 1] == SENT) par[seq[j] + 1] = 0;

  // lastChild/prevSib：节点号升序填充 → lastChild = 最大号孩子
  std::vector<int> lastChild(n + 2, 0), prevSib(n + 2, 0);
  for (int t = 1; t <= n; t++) {
    int p = par[t];
    prevSib[t] = lastChild[p];
    lastChild[p] = t;
  }
  TreeResult r;
  r.pos.assign(n, 0);
  r.post.reserve(n);
  std::vector<int> roots;
  for (int k = 0; k < n; k++)
    if (par[seq[k] + 1] == 0) roots.push_back(seq[k] + 1);
  // 迭代后序 DFS：孩子按节点号降序访问（= 反编译 do-while 语义）。
  std::vector<char> done(n + 2, 0);
  for (int root : roots) {
    std::vector<int> stack;
    stack.push_back(root);
    while (!stack.empty()) {
      int cur = stack.back();  // 1 基
      stack.pop_back();
      if (done[cur]) {
        r.post.push_back(cur - 1);  // 输出转回 0 基下标
        r.pos[cur - 1] = (int)r.post.size();
        continue;
      }
      done[cur] = 1;
      stack.push_back(cur);
      std::vector<int> cs;
      for (int c = lastChild[cur]; c != 0; c = prevSib[c]) cs.push_back(c);
      for (size_t i = cs.size(); i-- > 0;) stack.push_back(cs[i]);
    }
  }
  // parent 转回 0 基（根 = 0 表示无父；为区分，父指针用 -1 表示根）
  r.parent.assign(n, -1);
  for (int t = 1; t <= n; t++) r.parent[t - 1] = (par[t] == 0) ? -1 : par[t] - 1;
  return r;
}

// ---------------------------------------------------------------------------
// PmeCore 符号分解等价
// ---------------------------------------------------------------------------
struct SNTable {
  int nSN = 0;
  std::vector<int> sizes;     // 每 SN 列数
  std::vector<int> dof;       // 每 SN 累计 DOF
  std::vector<int> snParent;  // 1 基 SN id；根 = 0
  std::vector<int> snOfCol;   // 0 基列 -> 1 基 SN id
  std::vector<int> extCnt;    // 每 SN 外部列数
  std::vector<int> extDof;    // 每 SN 外部 DOF 数
};

SNTable CreateFundamentalSuperNodes(int n, const std::vector<std::vector<int>>& adjC,
                                    const std::vector<int>& w,
                                    const std::vector<int>& parent1b) {
  SNTable t;
  const int SN_CUT = 4096;
  std::vector<int> ssize(n + 2, 0), childSat(n + 2, 0);
  for (int i = 0; i < n; i++) {
    int c = ssize[i + 1];
    ssize[i + 1] = c + 1;
    int p = parent1b[i];
    if (p != 0) {
      ssize[p] += c + 1;
      childSat[p] = (childSat[p] != 0) + 1;
    }
  }
  std::vector<int> hash(n + 2, 0);
  std::vector<char> byteA(n + 2, 0);
  byteA[1] = 1;
  for (int k = 1; k <= n; k++) {
    const std::vector<int>& row = adjC[k - 1];
    if (row.empty()) { byteA[k] = 1; continue; }
    bool failed = false;
    for (int u : row) {
      if (u + 1 > k) {  // 0 基邻居 u1，1 基 u = u1+1
        int prev = hash[u + 1];
        hash[u + 1] = k;
        if (!failed && prev < k - ssize[k] + 1) { failed = true; byteA[k] = 1; }
      }
    }
  }
  int sn = 0, acc = 0;
  t.snOfCol.assign(n, 0);
  for (int k = 1; k <= n; k++) {
    if (byteA[k] || childSat[k] > 1 || acc + w[k - 1] > SN_CUT) { sn++; acc = 0; }
    t.snOfCol[k - 1] = sn;
    t.sizes.push_back(0);
    t.sizes[sn - 1]++;
    acc += w[k - 1];
    t.dof.push_back(0);
    t.dof[sn - 1] = acc;
  }
  t.nSN = sn;
  t.snParent.assign(t.nSN, 0);
  int first = 1;
  for (int s = 0; s < t.nSN; s++) {
    int last = first + t.sizes[s] - 1;
    int p = parent1b[last - 1];
    t.snParent[s] = (p == 0) ? 0 : t.snOfCol[p - 1];
    first = last + 1;
  }
  t.extCnt.assign(t.nSN, 0);
  t.extDof.assign(t.nSN, 0);
  std::vector<int> lastSeen(t.nSN + 2, 0);
  for (int k = 1; k <= n; k++) {
    lastSeen[t.snOfCol[k - 1]] = k;
    for (int u1 : adjC[k - 1]) {
      int u = u1 + 1;
      if (u < k) {
        int s = t.snOfCol[u - 1];
        while (s != 0 && lastSeen[s] != k) {
          t.extCnt[s - 1]++;
          t.extDof[s - 1] += w[k - 1];
          lastSeen[s] = k;
          s = t.snParent[s - 1];
        }
      }
    }
  }
  return t;
}

struct CollapseResult {
  int nSN = 0;
  std::vector<int> dof, extDof, extCnt;
  std::vector<int> parent;    // 1 基；根 = 0
  std::vector<int> colStart;  // 每 SN 的最低成员列（0 基）
  std::vector<int> nCols;     // 每 SN 成员列数（成员可不连续）
  std::vector<int> colBlob;   // 0 基列 -> 1 基最终 SN id（含被并入的成员）
};

// Factorize2 等价（frontMode 选规则）：
//   1=union   自底向上：front(j) = {p ≥ first(j) : p ∈ adj(成员列) ∪ ⋃_{c∈children(j)} front(c)}
//             （经典 fill 递推 Struct(L,j)=⋃Struct(L,孩子)∪Adj(j)）
//   2=chain   §4.6 字面（只含被并入成员）：front(j) = {p ≥ first(j) : p ∈ adj(成员列)}
//   3=topdown 自顶向下：front(j) = {p ≥ first(j) : p ∈ adj(成员列) ∪ ⋃_{a∈ancestors(j)} front(a)}
//             （j 降序处理，祖先 front 先算好；§4.6 "沿 parent 链取祖先 front"）
static std::vector<int> g_neworder;  // R2: 新序位置 -> 旧列位置
void Factorize2Fronts(const CollapseResult& cr, int n, const std::vector<std::vector<int>>& adjC,
                      const std::vector<int>& w, int frontMode,
                      std::vector<std::vector<int>>* fronts) {
  // R2 修复：二进制 Factorize2 在 Collapse2 重建的 blob 连续列序上工作（SF+0x50），
  // 阈值 = blob 列区间的排他端；孩子 front 无阈值盖戳，收集区间 [end,last] 过滤。
  int nSN = cr.nSN;
  fronts->assign(nSN, {});
  std::vector<std::vector<int>> members(nSN);
  for (int c = 0; c < n; c++) {
    int b = cr.colBlob[c];
    if (b >= 1 && b <= nSN) members[b - 1].push_back(c);
  }
  std::vector<int> newpos(n, -1), neworder(n, -1), ends(nSN, 0);
  g_neworder.assign(n, -1);
  {
    int acc = 0;
    for (int b = 0; b < nSN; b++) {
      for (int p : members[b]) { newpos[p] = acc; neworder[acc] = p; g_neworder[acc] = p; acc++; }
      ends[b] = acc;
    }
  }
  std::vector<int> mark(n + 1, 0);
  std::vector<std::vector<int>> kids(nSN);
  for (int i = 0; i < nSN; i++)
    if (cr.parent[i] > 0) kids[cr.parent[i] - 1].push_back(i + 1);
  (void)frontMode;  // R2: 仅实现二进制规则
  for (int j = 0; j < nSN; j++) {
    int stamp = j + 1;
    int end = ends[j];
    int last = 0;
    for (int p : members[j]) {
      for (int u : adjC[p]) {
        int up = newpos[u];
        if (up >= end) {
          mark[up] = stamp;
          last = std::max(last, up);
        }
      }
    }
    for (int c : kids[j])
      for (int f : (*fronts)[c - 1]) {
        mark[f] = stamp;
        last = std::max(last, f);
      }
    std::vector<int>& fr = (*fronts)[j];
    for (int p = end; p <= last; p++)
      if (mark[p] == stamp) fr.push_back(p);
  }
}

CollapseResult Collapse2(const SNTable& t) {
  int nSN = t.nSN;
  const int LEAF_SN_LIMIT = 120, MIN_SN = 80, SN_CUT = 4096;
  std::vector<int> A = t.dof;
  std::vector<char> readyB(nSN, 0);
  std::vector<int> newId(nSN, 0);
  std::vector<std::vector<int>> kids(nSN);
  for (int i = 0; i < nSN; i++)
    if (t.snParent[i] > 0) kids[t.snParent[i] - 1].push_back(i + 1);
  std::vector<int> parentSub(nSN, 0);
  for (int p = 0; p < nSN; p++) {
    int s = t.dof[p];
    for (int c : kids[p]) s += t.dof[c - 1];
    parentSub[p] = s;
  }
  CollapseResult r;
  int k = 0;
  int dbgMerge = 0, dbgNotReady = 0, dbgSubFail = 0, dbgTooBig = 0, dbgRoot = 0;
  for (int j = 0; j < nSN; j++) {
    int ready = 1;
    for (int c : kids[j]) {
      if (ready && !readyB[c - 1]) ready = 0;
      A[j] += A[c - 1];
    }
    int flag1 = (ready && A[j] < LEAF_SN_LIMIT) ? 1 : 0;
    if (t.snParent[j] != 0) {
      readyB[j] = (char)(ready && flag1);
      int merge = flag1 || (A[j] < MIN_SN);  // <80 强制合并：不要求孩子定型
      if (parentSub[t.snParent[j] - 1] > SN_CUT) { merge = 0; dbgSubFail++; }
      if (merge) { dbgMerge++; continue; }   // 并入父
      if (!ready) dbgNotReady++;
      else dbgTooBig++;
    } else {
      dbgRoot++;
    }
    k++;
    newId[j] = k;
    r.dof.push_back(A[j]);
    r.extDof.push_back(t.extDof[j]);
    r.extCnt.push_back(t.extCnt[j]);
    A[j] = 0;
  }
  if (getenv("TC_DEBUG")) {
    fprintf(stderr,
            "Collapse2: nSN=%d merged=%d notReady=%d parentSubFail=%d tooBig=%d root=%d\n", nSN,
            dbgMerge, dbgNotReady, dbgSubFail, dbgTooBig, dbgRoot);
    int mn = 1 << 30, mx = 0;
    for (int i = 0; i < k; i++) {
      mn = std::min(mn, r.dof[i]);
      mx = std::max(mx, r.dof[i]);
    }
    fprintf(stderr, "Collapse2 finalized dof min=%d max=%d count=%d\n", mn, mx, k);
  }
  r.nSN = k;
  r.parent.assign(k, 0);
  std::vector<char> isRoot(k, 0);
  for (int j = nSN - 1; j >= 0; j--) {
    int kk = newId[j];
    if (kk != 0 && t.snParent[j] == 0) isRoot[kk - 1] = 1;
    for (int c : kids[j]) {
      if (newId[c - 1] < 1) newId[c - 1] = kk;
      else if (!isRoot[newId[c - 1] - 1]) r.parent[newId[c - 1] - 1] = kk;
    }
  }
  for (int i = 0; i < k; i++)
    if (!isRoot[i] && r.parent[i] == 0) r.parent[i] = -1;  // 非根且无父——不应发生
  // 注意：blob 的成员（含被并入的子 blob 成员）在基本 SN 序上可不连续，
  // colStart/nCols/colBlob 必须在 newId 重建（上循环）之后、对全部成员统计。
  r.nCols.assign(k, 0);
  r.colStart.assign(k, -1);
  {
    int ncolTot = 0;
    for (int j = 0; j < nSN; j++) ncolTot += t.sizes[j];
    r.colBlob.assign(ncolTot, 0);
  }
  for (int j = 0, acc = 0; j < nSN; j++) {
    int kk = newId[j];
    if (kk > 0) {
      r.nCols[kk - 1] += t.sizes[j];
      if (r.colStart[kk - 1] < 0) r.colStart[kk - 1] = acc;
      for (int q = 0; q < t.sizes[j]; q++) r.colBlob[acc + q] = kk;
    }
    acc += t.sizes[j];
  }
  return r;
}

// ---------------------------------------------------------------------------
// OptimizeStack 等价
//   sortModel: A=max(B[c],ftot(父))（反编译原样）；B=B[c]；C=cost[c]；
//              D=max(子树最大 ftot, ftot(父))（与样例一致）；E=不排序
//   tie: oldest=平键保持原序；newest=平键逆序（移位插入语义）
// ---------------------------------------------------------------------------
struct StackResult {
  std::vector<int> order;  // 新 SN 序（1 基旧 id）
};

StackResult OptimizeStack(const CollapseResult& cr, const std::string& sortModel,
                          const std::string& tie, bool enabled) {
  int nSN = cr.nSN;
  StackResult r;
  if (!enabled || nSN == 0) {
    for (int i = 1; i <= nSN; i++) r.order.push_back(i);
    return r;
  }
  std::vector<long long> ext(nSN), isz(nSN), cost(nSN), ftot(nSN), B(nSN, 0), bmax(nSN, 0);
  for (int j = 0; j < nSN; j++) {
    ext[j] = cr.extDof[j];
    isz[j] = cr.dof[j];
    cost[j] = ext[j] * (ext[j] + 1) / 2;
    ftot[j] = (ext[j] + isz[j]) * (ext[j] + isz[j] + 1) / 2;
  }
  std::vector<std::vector<int>> kids(nSN);
  for (int i = 0; i < nSN; i++)
    if (cr.parent[i] > 0) kids[cr.parent[i] - 1].push_back(i + 1);
  if (sortModel == "D")
    for (int j = 0; j < nSN; j++) {
      bmax[j] = ftot[j];
      for (int c : kids[j]) bmax[j] = std::max(bmax[j], bmax[c - 1]);
    }
  std::vector<std::vector<int>> sortedKids(nSN);
  for (int j = 0; j < nSN; j++) {
    std::vector<std::pair<long long, int>> kv;
    for (int c : kids[j]) {
      long long key;
      if (sortModel == "B") key = B[c - 1];
      else if (sortModel == "C") key = cost[c - 1];
      else if (sortModel == "D") key = std::max(bmax[c - 1], ftot[j]);
      else key = std::max(B[c - 1], ftot[j]);  // A
      kv.push_back({key, c});
    }
    std::stable_sort(kv.begin(), kv.end(),
                     [](const auto& a, const auto& b) { return a.first > b.first; });
    if (tie == "newest") {
      // 平键逆序（后插入在前）
      size_t i = 0;
      while (i < kv.size()) {
        size_t e = i;
        while (e < kv.size() && kv[e].first == kv[i].first) e++;
        std::reverse(kv.begin() + i, kv.begin() + e);
        i = e;
      }
    }
    for (auto& p : kv) sortedKids[j].push_back(p.second);
    // B（模型 D 不需要，但保持统一便于对照）
    long long acc = 0, peak = 0;
    for (int c : sortedKids[j]) {
      long long v = B[c - 1] + acc;
      acc += cost[c - 1];
      peak = std::max(peak, v);
    }
    B[j] = std::max(peak, acc + ftot[j]);
  }
  // 后序 DFS（单根），孩子按 sortedKids
  std::vector<char> done(nSN + 1, 0);
  int root = -1, nroots = 0;
  for (int i = 0; i < nSN; i++)
    if (cr.parent[i] == 0) { root = i + 1; nroots++; }
  std::vector<int> stack;
  stack.push_back(root);
  while (!stack.empty()) {
    int cur = stack.back();
    stack.pop_back();
    if (done[cur]) { r.order.push_back(cur); continue; }
    done[cur] = 1;
    stack.push_back(cur);
    const std::vector<int>& cs = sortedKids[cur - 1];
    for (size_t i = cs.size(); i-- > 0;) stack.push_back(cs[i]);
  }
  return r;
}

// ---------------------------------------------------------------------------
// .ams 表解析 + 对账
// ---------------------------------------------------------------------------
struct AmsRow {
  int IntSize, ExtSize, Level;
};

bool ParseAmsTable(const std::string& path, std::vector<AmsRow>* rows, std::string* err) {
  FILE* f = fopen(path.c_str(), "rb");
  if (!f) { *err = "cannot open " + path; return false; }
  std::vector<std::string> lines;
  char buf[65536];
  size_t n;
  std::string cur;
  while ((n = fread(buf, 1, sizeof(buf), f)) > 0)
    for (size_t i = 0; i < n; i++) {
      if (buf[i] == '\n') { lines.push_back(cur); cur.clear(); }
      else if (buf[i] != '\r') cur += buf[i];
    }
  if (!cur.empty()) lines.push_back(cur);
  fclose(f);
  size_t i = 0;
  while (i < lines.size() && lines[i].find("sID") == std::string::npos) i++;
  if (i == lines.size()) { *err = "no 'sID IntSize ...' header in " + path; return false; }
  i++;
  if (i < lines.size() && !lines[i].empty() && lines[i].find_first_not_of("- ") == std::string::npos &&
      lines[i].find('-') != std::string::npos)
    i++;
  for (; i < lines.size(); i++) {
    std::vector<std::string> t;
    std::string w;
    for (char c : lines[i]) {
      if (c == ' ' || c == '\t') { if (!w.empty()) { t.push_back(w); w.clear(); } }
      else w += c;
    }
    if (!w.empty()) t.push_back(w);
    long long a, b, c, d;
    if (t.size() != 10 || !ParseLL(t[0], &a) || !ParseLL(t[1], &b) || !ParseLL(t[2], &c) ||
        !ParseLL(t[3], &d))
      break;
    rows->push_back({(int)b, (int)c, (int)d});
  }
  return true;
}

struct CompareOut {
  int nRef = 0, nCur = 0;
  int mInt = 0, mExt = 0, mLvl = 0, mAll = 0;
  int firstBad = -1;
  AmsRow refRow{}, curRow{};
};

CompareOut Compare(const std::vector<AmsRow>& ref, const std::vector<AmsRow>& cur) {
  CompareOut o;
  o.nRef = (int)ref.size();
  o.nCur = (int)cur.size();
  size_t n = std::min(ref.size(), cur.size());
  for (size_t i = 0; i < n; i++) {
    bool a = ref[i].IntSize == cur[i].IntSize, b = ref[i].ExtSize == cur[i].ExtSize,
         c = ref[i].Level == cur[i].Level;
    o.mInt += a;
    o.mExt += b;
    o.mLvl += c;
    o.mAll += (a && b && c);
    if (o.firstBad < 0 && !(a && b && c)) {
      o.firstBad = (int)i;
      o.refRow = ref[i];
      o.curRow = cur[i];
    }
  }
  return o;
}

}  // namespace

int main(int argc, char** argv) {
  if (argc < 3) {
    fprintf(stderr,
            "usage: abaqus_tree_compare <job.inp> <job.ams> [options]\n"
            "  --graph=wireframe|pairs     节点图边（默认 wireframe = METIS 角点表）\n"
            "  --nbr-order=metis|sorted    邻接表邻居顺序（默认 metis）\n"
            "  --node-order=label|file     节点重编号（默认 label）\n"
            "  --order=perm|iperm|permSeq  METIS 输出向量用法（默认 perm=顺序表，METIS4 约定）\n"
            "  --sort-model=A|B|C|D|E      OptimizeStack 子节点排序键（默认 D）\n"
            "  --tie=oldest|newest         排序平键语义（默认 oldest）\n"
            "  --nseps=N                   默认 5\n"
            "  --rand=abq|public           随机数实现（默认 abq）\n"
            "  --no-optimize-stack         关闭 OptimizeStack 重排\n"
            "  --single=k=v,...            只跑一种组合（键: graph nbr node-order order sort tie "
            "nseps rand optstack）\n"
            "  --sweep                     跑 Q1 全部变体\n");
    return 2;
  }
  std::string inp = argv[1], amsPath = argv[2];
  std::string graph = "wireframe", nbr = "metis", nodeOrder = "label", order = "perm";
  std::string sortModel = "D", tie = "oldest";
  int nseps = 5, randMode = 0, randExtract = 0, seedMode = 0, frontMode = 1;
  bool optStack = true, sweep = false;
  std::string dumpGraph;
  auto setKV = [&](const std::string& k, const std::string& v) {
    if (k == "graph") graph = v;
    else if (k == "nbr") nbr = v;
    else if (k == "node-order") nodeOrder = v;
    else if (k == "order") order = v;
    else if (k == "sort") sortModel = v;
    else if (k == "tie") tie = v;
    else if (k == "nseps") nseps = atoi(v.c_str());
    else if (k == "rand") randMode = (v == "public") ? 1 : 0;
    else if (k == "rand32") randExtract = (v == "1" || v == "on") ? 1 : 0;
    else if (k == "seed") seedMode = atoi(v.c_str());
    else if (k == "front") frontMode = atoi(v.c_str());
    else if (k == "optstack") optStack = (v != "off");
  };
  for (int i = 3; i < argc; i++) {
    std::string a = argv[i];
    auto eq = a.find('=');
    if (eq == std::string::npos) {
      if (a == "--no-optimize-stack") optStack = false;
      else if (a == "--sweep") sweep = true;
      continue;
    }
    std::string key = a.substr(0, eq), val = a.substr(eq + 1);
    if (key == "--dump-graph") { dumpGraph = val; continue; }
    if (key == "--single") {
      size_t p = 0;
      while (p < val.size()) {
        size_t c = val.find_first_of(", ", p);
        std::string kv = val.substr(p, (c == std::string::npos ? val.size() : c) - p);
        auto e2 = kv.find('=');
        if (e2 != std::string::npos) setKV(kv.substr(0, e2), kv.substr(e2 + 1));
        p = (c == std::string::npos) ? val.size() : c + 1;
      }
    } else setKV(key.substr(2), val);
  }

  Model model;
  std::string err;
  if (!ReadInp(inp, nodeOrder, &model, &err)) { fprintf(stderr, "ERROR: %s\n", err.c_str()); return 1; }
  long long totalDof = 0;
  for (int d : model.nodeDof) totalDof += d;
  printf("inp: %s  nodes=%d elements=%d totalDof=%lld (node-order=%s)\n", inp.c_str(),
         model.numNodes, (int)model.elements.size(), totalDof, nodeOrder.c_str());

  std::vector<AmsRow> ref;
  if (!ParseAmsTable(amsPath, &ref, &err)) { fprintf(stderr, "ERROR: %s\n", err.c_str()); return 1; }
  int refSum = 0;
  for (auto& r : ref) refSum += r.IntSize;
  printf("ams: %s  rows=%d sumIntSize=%d\n", amsPath.c_str(), (int)ref.size(), refSum);

  struct Var {
    const char* name;
    std::string graph, nbr, nodeOrder, order, sort, tie;
    int nseps, randMode, randExtract, seedMode, frontMode;
    bool optStack;
  };
  std::vector<Var> vars;
  if (sweep) {
    vars.push_back({"base", graph, nbr, "label", order, sortModel, tie, 5, 0, 0, 0, 1, true});
    vars.push_back({"order=iperm", graph, nbr, "label", "iperm", sortModel, tie, 5, 0, 0, 0, 1, true});
    vars.push_back({"order=permSeq", graph, nbr, "label", "permSeq", sortModel, tie, 5, 0, 0, 0, 1,
                    true});
    vars.push_back({"rand32", graph, nbr, "label", order, sortModel, tie, 5, 0, 1, 0, 1, true});
    vars.push_back({"node=file", graph, nbr, "file", order, sortModel, tie, 5, 0, 0, 0, 1, true});
    vars.push_back({"nbr=sorted", graph, "sorted", "label", order, sortModel, tie, 5, 0, 0, 0, 1,
                    true});
    vars.push_back({"graph=pairs", "pairs", nbr, "label", order, sortModel, tie, 5, 0, 0, 0, 1, true});
    vars.push_back({"graph=faces", "faces", nbr, "label", order, sortModel, tie, 5, 0, 0, 0, 1, true});
    vars.push_back({"faces+nseps2", "faces", nbr, "label", order, sortModel, tie, 2, 0, 0, 0, 1, true});
    vars.push_back({"pairs+nseps2", "pairs", nbr, "label", order, sortModel, tie, 2, 0, 0, 0, 1, true});
    vars.push_back({"wf+nseps3", "wireframe", nbr, "label", order, sortModel, tie, 3, 0, 0, 0, 1,
                    true});
    vars.push_back({"wf+nseps4", "wireframe", nbr, "label", order, sortModel, tie, 4, 0, 0, 0, 1,
                    true});
    vars.push_back({"nseps=2", graph, nbr, "label", order, sortModel, tie, 2, 0, 0, 0, 1, true});
    vars.push_back({"rand=public", graph, nbr, "label", order, sortModel, tie, 5, 1, 0, 0, 1, true});
    vars.push_back({"seed=1", graph, nbr, "label", order, sortModel, tie, 5, 0, 0, 1, 1, true});
    vars.push_back({"seed=2", graph, nbr, "label", order, sortModel, tie, 5, 0, 0, 2, 1, true});
    vars.push_back({"seed=3", graph, nbr, "label", order, sortModel, tie, 5, 0, 0, 3, 1, true});
    vars.push_back({"pairs+seed1", "pairs", nbr, "label", order, sortModel, tie, 5, 0, 0, 1, 1, true});
    vars.push_back({"pairs+seed2", "pairs", nbr, "label", order, sortModel, tie, 5, 0, 0, 2, 1, true});
    vars.push_back({"pairs+seed3", "pairs", nbr, "label", order, sortModel, tie, 5, 0, 0, 3, 1, true});
    // R1 发现的最接近 Abaqus 的配置（solid_blk 22/23 行全同；证据 nseps=5、pairs 图、邻居升序）
    vars.push_back({"best", "pairs", "sorted", "label", order, sortModel, tie, 5, 0, 0, 2, 1, true});
    vars.push_back({"best+pub", "pairs", "sorted", "label", order, sortModel, tie, 5, 1, 0, 2, 1,
                    true});
    vars.push_back({"no-optstack", graph, nbr, "label", order, sortModel, tie, 5, 0, 0, 0, 1, false});
  } else {
    vars.push_back({"cfg", graph, nbr, nodeOrder, order, sortModel, tie, nseps, randMode,
                    randExtract, seedMode, frontMode, optStack});
  }

  Graph g0;
  std::string gerr;
  BuildGraph(model, vars[0].graph, vars[0].nbr, &g0, &gerr);
  if (!gerr.empty()) printf("note: %s\n", gerr.c_str());
  long long nnz = 0;
  for (int v = 0; v < g0.n; v++) nnz += g0.adj[v].size();
  printf("graph=%s nbr=%s: nvtxs=%d nnz=%lld\n", vars[0].graph.c_str(), vars[0].nbr.c_str(), g0.n,
         nnz);

  printf("\n%-14s %5s %8s %8s %6s %6s  %s\n", "variant", "rows", "IntSize", "ExtSize", "Level",
         "allOK", "first-mismatch (row: ref vs cur)");
  for (auto& v : vars) {
    Graph g;
    std::string e2;
    BuildGraph(model, v.graph, v.nbr, &g, &e2);
    std::vector<int> seq =
        RunNodeWND(g, v.nseps, v.order, v.randMode, v.randExtract, v.seedMode, dumpGraph.c_str());
    TreeResult tr = BuildTreeAfterMetis(g, seq);
    int n = g.n;
    if (getenv("TC_ORDER")) {
      // 输出后序列（节点标签），供外部几何分析
      for (size_t i = 0; i < tr.post.size(); i++)
        printf("%lld%c", model.labels[tr.post[i]], (i + 1 == tr.post.size()) ? '\n' : ' ');
      // 消去树深度
      int maxDepth = 0;
      {
        std::vector<int> dp(n, 0);
        for (int c = 0; c < n; c++) {
          int d = 0, up = c;
          while (tr.parent[up] >= 0 && d < n) { up = tr.parent[up]; d++; }
          dp[c] = d;
          maxDepth = std::max(maxDepth, d);
        }
        int nleaf = 0;
        std::vector<char> hasKid(n, 0);
        for (int c = 0; c < n; c++)
          if (tr.parent[c] >= 0) hasKid[tr.parent[c]] = 1;
        for (int c = 0; c < n; c++)
          if (!hasKid[c]) nleaf++;
        printf("TC_ORDER: etree maxDepth=%d nleaves=%d\n", maxDepth, nleaf);
      }
    }
    if ((int)tr.post.size() != n) {
      printf("WARNING %s: post=%d n=%d\n", v.name, (int)tr.post.size(), n);
      std::vector<char> seen(n, 0);
      for (int x : tr.post) seen[x] = 1;
      for (int x = 0; x < n; x++)
        if (!seen[x]) {
          printf("  missing node %d (label %lld) par=%d\n", x, model.labels[x], tr.parent[x]);
          int up = x;
          printf("  par chain:");
          int guard = 0;
          while (up != 0 && guard++ < 40) {
            printf(" %d", up);
            up = tr.parent[up];
          }
          printf(" | root=%d pos[miss]=%d pos[par]=%d\n", up, tr.pos[x], tr.pos[tr.parent[x]]);
        }
    }
    std::vector<std::vector<int>> adjC(n);
    std::vector<int> w(n);
    for (int c = 0; c < n; c++) {
      int node = tr.post[c];
      w[c] = model.nodeDof[node];
      for (int nb : g.adj[node]) adjC[c].push_back(tr.pos[nb] - 1);
    }
    // PmeCore BuildTree：列上的消去树（独立重算，1 基父列）
    std::vector<int> par1b(n, 0);
    {
      const int SENT = n + 1;
      std::vector<int> pa(n + 2, SENT), an(n + 2, SENT);
      for (int i = 1; i <= n; i++) {
        pa[i] = SENT;
        an[i] = SENT;
      }
      for (int i = 1; i <= n; i++) {
        for (int u : adjC[i - 1]) {
          int uu = u + 1;
          if (uu < i) {
            int b = uu;
            while (an[b] < i) {
              int nb = an[b];
              an[b] = i;
              b = nb;
            }
            an[b] = i;
            if (i < pa[b]) pa[b] = i;
          }
        }
      }
      for (int i = 1; i <= n; i++)
        if (pa[i] == SENT) pa[i] = 0;
      for (int i = 0; i < n; i++) par1b[i] = pa[i + 1];
    }
    SNTable st = CreateFundamentalSuperNodes(n, adjC, w, par1b);
    if (getenv("TC_DEBUG")) {
      int nroots = 0, ncolpar0 = 0, maxkids = 0;
      std::vector<int> kidcnt(st.nSN, 0);
      for (int s = 0; s < st.nSN; s++) {
        if (st.snParent[s] == 0) nroots++;
        else kidcnt[st.snParent[s] - 1]++;
      }
      for (int s = 0; s < st.nSN; s++) maxkids = std::max(maxkids, kidcnt[s]);
      for (int i = 0; i < n; i++)
        if (par1b[i] == 0) ncolpar0++;
      printf("TC_DEBUG: fundamentalSNs=%d roots=%d maxkids=%d etreeRootCols=%d\n", st.nSN,
             nroots, maxkids, ncolpar0);
    }
    CollapseResult cr = Collapse2(st);
    StackResult so = OptimizeStack(cr, v.sort, v.tie, v.optStack);
    std::vector<std::vector<int>> kk(cr.nSN);
    for (int i = 0; i < cr.nSN; i++)
      if (cr.parent[i] > 0) kk[cr.parent[i] - 1].push_back(i + 1);
    std::vector<int> height(cr.nSN, 0);
    for (int i = 0; i < cr.nSN; i++) {  // 升序：最终 SN id 中孩子 id < 父 id
      int h = 0;
      for (int c : kk[i]) h = std::max(h, height[c - 1] + 1);
      height[i] = h;
    }
    if (getenv("TC_DEBUG")) {
      int nroots = 0, norph = 0, nkidsSum = 0;
      for (int i = 0; i < cr.nSN; i++) {
        if (cr.parent[i] == 0) nroots++;
        if (cr.parent[i] < 0) norph++;
        nkidsSum += (int)kk[i].size();
      }
      fprintf(stderr, "final tree: nSN=%d roots=%d orphans(-1)=%d childLinks=%d\n", cr.nSN, nroots,
              norph, nkidsSum);
      int maxH = 0;
      for (int i = 0; i < cr.nSN; i++) maxH = std::max(maxH, height[i]);
      fprintf(stderr, "final tree: maxHeight=%d\n", maxH);
      fprintf(stderr, "final SN tree (id1b parent1b dof ext height nkids):\n");
      for (int i = 0; i < cr.nSN; i++)
        fprintf(stderr, "  sn %d: par=%d dof=%d ext=%d h=%d nk=%d\n", i + 1, cr.parent[i],
                cr.dof[i], cr.extDof[i], height[i], (int)kk[i].size());
    }
    std::vector<AmsRow> cur;
    {
      // Factorize2 front（合并后 SN 树上的递归 union）→ ExtSize = front ∖ 自身列 的 DOF 和
      std::vector<std::vector<int>> fronts;
      Factorize2Fronts(cr, n, adjC, w, v.frontMode, &fronts);
      std::vector<int> ext2(cr.nSN, 0);
      for (int j = 0; j < cr.nSN; j++) {
        long long s = 0;
        for (int p : fronts[j])
          if (cr.colBlob[g_neworder[p]] != j + 1) s += w[g_neworder[p]];  // R2: p 为新序位置，还原旧位置取权
        ext2[j] = (int)s;
      }
      if (getenv("TC_DEBUG")) {
        fprintf(stderr, "front debug (column-order SN j: colStart nCols |front| ext2 cfsnExt):\n");
        for (int j = 0; j < cr.nSN && j < 6; j++)
          fprintf(stderr, "  fsn j=%d cs=%d nc=%d |front|=%d ext2=%d cfsnExt=%d\n", j,
                  cr.colStart[j], cr.nCols[j], (int)fronts[j].size(), ext2[j], cr.extDof[j]);
      }
      for (int id : so.order) cur.push_back({cr.dof[id - 1], ext2[id - 1], height[id - 1]});
    }
    CompareOut o = Compare(ref, cur);
    char bad[160] = "";
    if (o.firstBad >= 0)
      snprintf(bad, sizeof(bad), "row %d: (%d,%d,%d) vs (%d,%d,%d)", o.firstBad, o.refRow.IntSize,
               o.refRow.ExtSize, o.refRow.Level, o.curRow.IntSize, o.curRow.ExtSize,
               o.curRow.Level);
    printf("%-14s %5d %8d %8d %6d %6d  %s\n", v.name, o.nCur, o.mInt, o.mExt, o.mLvl, o.mAll, bad);
    if (!sweep) {
      printf("\ncfg supernode table (sID IntSize ExtSize Level):\n");
      for (size_t i = 0; i < cur.size(); i++)
        printf("%4d %6d %6d %4d\n", (int)i, cur[i].IntSize, cur[i].ExtSize, cur[i].Level);
      printf("fundamental SNs=%d  after collapse=%d\n", st.nSN, cr.nSN);
    }
  }
  return 0;
}
