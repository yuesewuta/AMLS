#pragma once
// pme_SolverParameters 的 C++ 复原（0xb8 = 184 字节结构）。
//
// 字段按 Abaqus 实际偏移命名并注释偏移（证据：docs/abaqus_ams/v2/
// AMS算法技术文档_v2.md 第 2 章 §2.3 全字段表，构造段 asm
// 0x18399cba3–0x18399cd49；第 2 章 §2.4 构造伪代码）。
//
// ω 域约定（技术文档第 3 章）：GLOBALSHIFT β 经求解器 ctor 的
// ScaledAdd 就地进 K（K̃ = K + β·M），此后所有阈值与局部特征值都在
// ω = λ + β 域；输出前 ShiftEigenvalues(−β) 回到 λ 域。
// 记 D = (2π·fmax)² + β（乘法常量 39.478417604357354，非精确 4π²，
// @0x183b35480），则：
//   SP+0x78 = cutoff1²·D          （局部截断高门槛）
//   SP+0x80 = last_cutoff²·D      （父链被标记记录的替换档）
//   SP+0x88 = (0.6·cutoff1)²·D    （局部截断低门槛 / "大子结构"第二档）
//   SP+0x90 = min(D, floor)       （ROOT_SHIFT，只用于 Abaqus dead code）
// cutoff2/cutoff3 不是截断阈值：+0x30/+0x38 只决定缩聚特征求解的
// V1 列数（叶型/子树型超级结构，核对清单 C15）；+0x40 = 0.6·cutoff1
// 是蒸馏截止因子（.ams 的 distil cutoff factor）。
//
// 环境变量（第 2 章 §2.5，活/死）：
//   ABA_PAMS_GLOBALSHIFT         atof → β（+0x60）；Abaqus 另有保留 dof≠0
//                                或声学时强制 0 的条件，aams 无对应输入路径，
//                                不实现。
//   ABA_PAMS_LAST_CUTOFF         last_cutoff 覆盖（Abaqus 中仅残差特殊节点
//                                被排到链尾时生效；aams 保留为试验旋钮）。
//                                last_cutoff 默认 = cutoff1（残差节点机制
//                                不存在时不取 ×10）。
//   ABA_PAMS_ENHANCEDSHIFTVALUE  只影响 +0x90 = ROOT_SHIFT 的 floor，
//                                不写进 β（P2.1b §4.2）。
//   ABA_PAMS_ENHANCED_CUTOFF / ABA_PAMS_ENHANCED_LEVEL
//                                Abaqus 中增强截断是 dead code
//                                （PerformEnhancedTask 无调用者，第 9 章
//                                §9.1 结论 22）：存在时打印一行警告并忽略。
#include <cmath>
#include <cstdint>
#include <cstdlib>
#include <iostream>
#include <string>

namespace aams {

constexpr double kFourPiSquared = 39.478417604357354;  // @0x183b35480 [ASM]

struct PamsParameters {
    // +0x08 double fmax [Hz]（std_pamsDriver param_5，"Maximum frequency"）
    double fmaxHz = 0.0;
    // +0x10 double fmin [Hz]（param_6，官方串拼错为 "Mimimum frequency"）
    double fminHz = 0.0;
    // +0x18 double cutoff1（.ams 的 "substr cutoff factor"）
    double cutoff1 = 5.0;
    // +0x30 double cutoff2（.ams 的 "branch cutoff factor"）→ V1 列数（叶型）
    double cutoff2 = 1.7;
    // +0x38 double cutoff3（.ams 的 "subtree cutoff factor"）→ V1 列数（子树型）
    double cutoff3 = 1.1;
    // +0x40 double = 0.6·cutoff1（.ams 的 "distil cutoff factor"，蒸馏截止因子）
    double distilFactor = 0.0;
    // +0x48 uint nev（param_10，"Number of requested eigenvalues"）
    int64_t nev = 0;
    // +0x20 double (double)(int)last_cutoff（CVTTSD2SI/CVTDQ2PD int 截断）
    double lastCutoff = 0.0;   // 0 = 自动取 cutoff1
    // +0x60 double β = GLOBALSHIFT。默认 2.0（0x4000000000000000
    // @0x183a01b50）；GLOBALSHIFT 覆盖。
    double beta = 2.0;
    // +0x6c uint 求解线程数（param_4）
    int numThreads = 0;
    // +0x78 double cutoff1²·D —— 局部截断高门槛（ω 域）
    double cutHighW = 0.0;
    // +0x80 double last_cutoff²·D —— 替换档（ω 域；根节点分发）
    double cutLastW = 0.0;
    // +0x88 double (0.6·cutoff1)²·D —— 局部截断低门槛（ω 域）
    double cutLowW = 0.0;
    // +0x90 double min(D, floor) = ROOT_SHIFT（floor 默认 10.0，pVar57 即
    // β==0 且无缩聚算子时 2.0；ABA_PAMS_ENHANCEDSHIFTVALUE 覆盖 floor）。
    // 在 Abaqus 里只被 dead code（PerformEnhancedTask 的 shift 选择）与
    // Light+0x838 消费，普通路径不参与——不要与 β 混淆（P2.1b §4.2）。
    double rootShift = 0.0;
    // +0xa0 int 3000（0xBB8 @0x18399cc69）—— DistLimit：
    // FindSubstrCutoffValue 的子树累计保留模态数阈值，也是缩聚特征求解
    // 子树合并目标（target = max(+0xa0, 3000)）。
    int64_t subtreeTarget = 3000;

    // ---- 派生访问器（频域 ⇄ ω 域）----
    /// λmax = (2π·fmax)² + β（ω 域频带上界，pamsDriver 的 dVar9）
    double lambdaMax() const { return fmaxHz * kFourPiSquared * fmaxHz + beta; }
    /// λmin = (2π·fmin)² + β（ω 域频带下界）
    double lambdaMin() const { return fminHz * kFourPiSquared * fminHz + beta; }
    /// 子结构截断高门槛 cutoff1²·λmax（SP+0x78）
    double cutHigh() const { return cutHighW; }
    /// 子结构截断低门槛 (0.6·cutoff1)²·λmax（SP+0x88）
    double cutLow() const { return cutLowW; }
    /// 替换档 last_cutoff²·λmax（SP+0x80）
    double cutLast() const { return cutLastW; }

    /// 按 Abaqus std_pamsDriver 构造段的顺序重算全部派生字段
    /// （§2.4 伪代码；顺序影响正确性：+0x78/+0x80/+0x88 用原 β，
    /// +0x90 用 min(D, floor)）。CLI/env 写完基本字段后调用一次。
    void finalize() {
        distilFactor = cutoff1 * 0.6;                    // c2_ = param_7×0.6
        // last_cutoff：默认 = cutoff1；仅残差特殊节点排尾成功（aams 无此
        // 机制）才取 ABA_PAMS_LAST_CUTOFF 或 cutoff1×10（§2.1.6）。
        if (!(lastCutoff > 0.0)) lastCutoff = cutoff1;
        const double lc =
            static_cast<double>(static_cast<int64_t>(lastCutoff));  // int 截断
        lastCutoff = lc;                                 // SP+0x20 同值
        const double D = lambdaMax();                    // (2π·fmax)² + β
        cutHighW = cutoff1 * cutoff1 * D;                // +0x78
        cutLastW = lc * lc * D;                          // +0x80
        cutLowW = distilFactor * distilFactor * D;       // +0x88
        // +0x90 = min(D, floor)；floor 默认 10.0，pVar57（β==0 且无缩聚
        // 算子，aams 恒为无缩聚算子）时 2.0；ENHANCEDSHIFTVALUE 覆盖 floor。
        double floor = beta == 0.0 ? 2.0 : 10.0;
        if (const char* s = std::getenv("ABA_PAMS_ENHANCEDSHIFTVALUE"))
            floor = std::atof(s);
        rootShift = std::min(D, floor);
    }

    /// 按 Abaqus 语义应用环境变量覆盖（std_pamsDriver 构造段）。
    void applyEnv() {
        if (const char* s = std::getenv("ABA_PAMS_GLOBALSHIFT"))
            beta = std::atof(s);
        if (const char* s = std::getenv("ABA_PAMS_LAST_CUTOFF"))
            lastCutoff = std::atof(s);
        // 增强截断在 Abaqus 是 dead code（第 9 章 §9.1 结论 22）：
        // 存在即警告并忽略，不再像旧实现那样"存在即启用"。
        if (std::getenv("ABA_PAMS_ENHANCED_CUTOFF"))
            std::cerr << "[aams] 警告: ABA_PAMS_ENHANCED_CUTOFF 在 Abaqus 中"
                         "属 dead code（PerformEnhancedTask 无调用者），忽略\n";
        if (std::getenv("ABA_PAMS_ENHANCED_LEVEL"))
            std::cerr << "[aams] 警告: ABA_PAMS_ENHANCED_LEVEL 在 Abaqus 中"
                         "属 dead code，忽略\n";
    }
};

}  // namespace aams
