#include "linalg/dense_eigensolver.hpp"

#include <algorithm>
#include <atomic>
#include <chrono>
#include <cmath>
#include <cstdio>
#include <cstring>
#include <vector>

#include "linalg/lapack.h"

namespace aams {

// dsygst（对称标准问题化简）与 dtrsm（三角多右端回代）声明；dtrsm 经
// 链接期 --wrap 走自适应 BLAS3 预算（lapack_blas.cpp），ABI 不变。
extern "C" {
void dsygst_(const int32_t* itype, const char* uplo, const int32_t* n,
             double* a, const int32_t* lda, const double* b,
             const int32_t* ldb, int32_t* info);
void dtrsm_(const char* side, const char* uplo, const char* trans,
            const char* diag, const int32_t* m, const int32_t* n,
            const double* alpha, const double* a, const int32_t* lda,
            double* b, const int32_t* ldb);
}  // extern "C"

// 局部奇异移位估计（Abaqus FindGoodShiftValue，EVTask 版 0x7cf90；
// 技术文档 §9.1 结论 20）：dmax=max|K_ii|，tol=1e-9·dmax；返回
// Σ(K_ii/M_ii)/N，只统计 K_ii>tol 且 M_ii>0 且比值>0.1 的项；全不满足
// （含"所有 K_ii≤tol 且 M_ii≤0"的早退条件）返回 0。
namespace {
using EigenDense = Eigen::Matrix<double, Eigen::Dynamic, Eigen::Dynamic>;
double findGoodShiftValue(const EigenDense& K, const EigenDense& M) {
    const int64_t n = K.rows();
    double dmax = 0.0;
    for (int64_t i = 0; i < n; ++i)
        dmax = std::max(dmax, std::abs(K(i, i)));
    const double tol = 1e-9 * dmax;
    double sum = 0.0;
    int64_t cnt = 0;
    for (int64_t i = 0; i < n; ++i) {
        const double kii = K(i, i), mii = M(i, i);
        if (!(kii > tol) || !(mii > 0.0)) continue;
        const double r = kii / mii;
        if (r > 0.1) {
            sum += r;
            ++cnt;
        }
    }
    return cnt > 0 ? sum / static_cast<double>(cnt) : 0.0;
}
}  // namespace

// dsygvx 分段剖析（AAMS_PROFILE）：workspace 查询 / 实解。
struct GvxProf {
    std::atomic<uint64_t> qNs{0}, rNs{0}, qCalls{0}, rCalls{0};
    static GvxProf& inst() {
        static GvxProf p;
        return p;
    }
    ~GvxProf() {
        if (std::getenv("AAMS_PROFILE") == nullptr) return;
        std::fprintf(stderr,
                     "[prof] dsygvx: query=%.3fs (%llu) real=%.3fs (%llu)\n",
                     qNs.load() * 1e-9, (unsigned long long)qCalls.load(),
                     rNs.load() * 1e-9, (unsigned long long)rCalls.load());
    }
};

template <typename T>
void LapackDenseEigensolver<T>::solveAll(DenseMatrix& K, DenseMatrix& M,
                                         Vector& w, DenseMatrix& V) {
    const int32_t n = static_cast<int32_t>(K.rows());
    if (n == 0) {
        w.resize(0);
        V.resize(0, 0);
        return;
    }
    const int32_t itype = 1;
    const char jobz = 'V', uplo = 'L';
    w.resize(n);

    int32_t lwork = -1, liwork = -1, info = 0;
    double wkopt = 0;
    int32_t iwkopt = 0;
    dsygvd_(&itype, &jobz, &uplo, &n, K.data(), &n, M.data(), &n, w.data(),
            &wkopt, &lwork, &iwkopt, &liwork, &info);
    if (info != 0)
        throw std::runtime_error("dsygvd workspace 查询失败");
    lwork  = static_cast<int32_t>(wkopt);
    liwork = iwkopt;
    std::vector<double> work(static_cast<size_t>(lwork));
    std::vector<int32_t> iwork(static_cast<size_t>(liwork));

    dsygvd_(&itype, &jobz, &uplo, &n, K.data(), &n, M.data(), &n, w.data(),
            work.data(), &lwork, iwork.data(), &liwork, &info);
    if (info != 0)
        throw std::runtime_error("dsygvd 失败, info=" + std::to_string(info));

    V = std::move(K);  // 特征向量覆盖 A
}

template <typename T>
void LapackDenseEigensolver<T>::solveInterval(DenseMatrix& K, DenseMatrix& M,
                                              Scalar lo, Scalar hi, Vector& w,
                                              DenseMatrix& V) {
    const int32_t n = static_cast<int32_t>(K.rows());
    if (n == 0 || !(hi > lo)) {
        w.resize(0);
        V.resize(n, 0);
        return;
    }
    const int32_t itype = 1;
    const char jobz = 'V', uplo = 'L';
    const double vl = lo, vu = hi;
    // dsygvx 区间语义: 用值区间 [vl,vu] 时须设 IL=1, IU=N
    // (同时给定 IL/IU 与 VL/VU 属未定义行为, 曾致 info=92 B 分解失败)。
    const int32_t il = 1, iu = n;
    const double abstol = 0.0;
    int32_t m = 0, info = 0;

    w.resize(n);
    DenseMatrix Z(n, n);

    int32_t lwork = -1;
    double wkopt = 0;
    std::vector<int32_t> iwork(5 * static_cast<size_t>(n));
    std::vector<int32_t> ifail(static_cast<size_t>(n));
    {
        const auto tq0 = std::chrono::steady_clock::now();
        dsygvx_(&itype, &jobz, const_cast<char*>("V"), &uplo, &n, K.data(), &n,
                M.data(), &n, &vl, &vu, &il, &iu, &abstol, &m, w.data(), Z.data(),
                &n, &wkopt, &lwork, iwork.data(), ifail.data(), &info);
        auto& gp = GvxProf::inst();
        gp.qNs.fetch_add(static_cast<uint64_t>(std::chrono::duration_cast<
                                              std::chrono::nanoseconds>(
                            std::chrono::steady_clock::now() - tq0).count()),
                         std::memory_order_relaxed);
        gp.qCalls.fetch_add(1, std::memory_order_relaxed);
    }
    if (info != 0)
        throw std::runtime_error("dsygvx workspace 查询失败");
    lwork = static_cast<int32_t>(wkopt);
    std::vector<double> work(static_cast<size_t>(lwork));

    {
        const auto tr0 = std::chrono::steady_clock::now();
        dsygvx_(&itype, &jobz, const_cast<char*>("V"), &uplo, &n, K.data(), &n,
                M.data(), &n, &vl, &vu, &il, &iu, &abstol, &m, w.data(), Z.data(),
                &n, work.data(), &lwork, iwork.data(), ifail.data(), &info);
        auto& gp = GvxProf::inst();
        gp.rNs.fetch_add(static_cast<uint64_t>(std::chrono::duration_cast<
                                              std::chrono::nanoseconds>(
                            std::chrono::steady_clock::now() - tr0).count()),
                         std::memory_order_relaxed);
        gp.rCalls.fetch_add(1, std::memory_order_relaxed);
    }
    if (info != 0)
        throw std::runtime_error("dsygvx 失败, info=" + std::to_string(info));
    if (m < 0 || m > n)
        throw std::runtime_error("dsygvx 返回非法计数 m");

    w = w.head(m).eval();
    V = Z.leftCols(m).eval();
}

template <typename T>
void LapackDenseEigensolver<T>::solveIndex(DenseMatrix& K, DenseMatrix& M,
                                           int64_t il, int64_t iu, Vector& w,
                                           DenseMatrix& V) {
    const int32_t n = static_cast<int32_t>(K.rows());
    if (n == 0 || iu < il) {
        w.resize(0);
        V.resize(n, 0);
        return;
    }
    const int32_t itype = 1;
    const char jobz = 'V', uplo = 'L';
    const double vl = 0.0, vu = 0.0;
    const int32_t il32 = static_cast<int32_t>(il);
    const int32_t iu32 =
        static_cast<int32_t>(std::min<int64_t>(iu, n));
    const double abstol = 0.0;
    int32_t m = 0, info = 0;

    w.resize(n);
    DenseMatrix Z(n, n);

    int32_t lwork = -1;
    double wkopt = 0;
    std::vector<int32_t> iwork(5 * static_cast<size_t>(n));
    std::vector<int32_t> ifail(static_cast<size_t>(n));
    {
        const auto tq0 = std::chrono::steady_clock::now();
        dsygvx_(&itype, &jobz, const_cast<char*>("I"), &uplo, &n, K.data(), &n,
                M.data(), &n, &vl, &vu, &il32, &iu32, &abstol, &m, w.data(),
                Z.data(), &n, &wkopt, &lwork, iwork.data(), ifail.data(), &info);
        auto& gp = GvxProf::inst();
        gp.qNs.fetch_add(static_cast<uint64_t>(std::chrono::duration_cast<
                                              std::chrono::nanoseconds>(
                            std::chrono::steady_clock::now() - tq0).count()),
                         std::memory_order_relaxed);
        gp.qCalls.fetch_add(1, std::memory_order_relaxed);
    }
    if (info != 0)
        throw std::runtime_error("dsygvx workspace 查询失败");
    lwork = static_cast<int32_t>(wkopt);
    std::vector<double> work(static_cast<size_t>(lwork));

    {
        const auto tr0 = std::chrono::steady_clock::now();
        dsygvx_(&itype, &jobz, const_cast<char*>("I"), &uplo, &n, K.data(), &n,
                M.data(), &n, &vl, &vu, &il32, &iu32, &abstol, &m, w.data(),
                Z.data(), &n, work.data(), &lwork, iwork.data(), ifail.data(),
                &info);
        auto& gp = GvxProf::inst();
        gp.rNs.fetch_add(static_cast<uint64_t>(std::chrono::duration_cast<
                                              std::chrono::nanoseconds>(
                            std::chrono::steady_clock::now() - tr0).count()),
                         std::memory_order_relaxed);
        gp.rCalls.fetch_add(1, std::memory_order_relaxed);
    }
    if (info != 0)
        throw std::runtime_error("dsygvx 失败, info=" + std::to_string(info));
    if (m < 0 || m > n)
        throw std::runtime_error("dsygvx 返回非法计数 m");

    w = w.head(m).eval();
    V = Z.leftCols(m).eval();
}

template <typename T>
int64_t LapackDenseEigensolver<T>::solveSpectralTransformed(
    DenseMatrix& K, DenseMatrix& M, Scalar cut, Vector& w, DenseMatrix& V) {
    const int32_t n = static_cast<int32_t>(K.rows());
    w.resize(0);
    V.resize(static_cast<Eigen::Index>(K.rows()), 0);
    if (n == 0) return 0;
    if (M.rows() != K.rows())
        throw std::runtime_error("solveSpectralTransformed: K/M 阶数不一致");

    // ---- 1) 刚度因子 B = chol(K̃_ss)。K̃ = K+βM 数学上正定（pencil 无负
    //     特征值 ⟹ ω = λ+β > 0 ⟹ K̃ 无零特征值）；β=0 且 K 奇异（悬浮
    //     结构）时按 Abaqus ZeroShift 路径：FindGoodShiftValue 选 σ 后
    //     A := K+σM 重分解（技术文档 §9.3 ZeroShift 变体）。
    double sigma = 0.0;
    int32_t info = 0;
    // dpotrf 无论成败都会就地覆写下三角（失败时是前 i−1 列的部分因子），
    // 回退路径的移位估计与重分解都必须用原矩阵。
    const DenseMatrix Korig = K;
    dpotrf_("L", &n, K.data(), &n, &info);
    if (info != 0) {
        sigma = findGoodShiftValue(Korig, M);
        if (!(sigma > 0.0))
            throw std::runtime_error(
                "solveSpectralTransformed: K 分解失败(info=" +
                std::to_string(info) + ") 且 FindGoodShiftValue 无有效移位");
        K = Korig;
        K += sigma * M;   // daxpy 语义
        dpotrf_("L", &n, K.data(), &n, &info);
        if (info != 0)
            throw std::runtime_error(
                "solveSpectralTransformed: 移位 σ=" + std::to_string(sigma) +
                " 后 K 仍分解失败, info=" + std::to_string(info));
    }

    // ---- 2) C = B⁻¹·M·B⁻ᵀ。dsygst(ITYPE=1) 的 A 槽放质量阵、B 槽放刚度
    //     因子（LAPACK 槽位与 Abaqus SolveEigenProblem 形参名相反，勿搞反，
    //     技术文档 §9.4.2）。M 半正定（壳节点转动 dof 无质量）时 C 多出
    //     θ=0 方向，由第 4 步过滤自然丢弃。
    DenseMatrix C = M;   // dsygst 就地覆写 A 槽
    const int32_t itype = 1;
    const char uplo = 'L';
    dsygst_(&itype, &uplo, &n, C.data(), &n, K.data(), &n, &info);
    if (info != 0)
        throw std::runtime_error("dsygst 失败, info=" + std::to_string(info));

    // ---- 3) C 的全谱（dsyevd 分治）。Abaqus 是 dsytrd + dstevr('A') +
    //     dormtr；同一对称标准问题全谱，特征对只差列序/符号，经第 4 步
    //     过滤+排序后一致（方案 §0 等价条）。
    w.resize(n);
    int32_t lwork = -1, liwork = -1;
    double wkopt = 0;
    int32_t iwkopt = 0;
    const char jobz = 'V';
    dsyevd_(&jobz, &uplo, &n, C.data(), &n, w.data(), &wkopt, &lwork,
            &iwkopt, &liwork, &info);
    if (info != 0)
        throw std::runtime_error("dsyevd workspace 查询失败");
    lwork = static_cast<int32_t>(wkopt);
    liwork = iwkopt;
    std::vector<double> work(static_cast<size_t>(lwork));
    std::vector<int32_t> iwork(static_cast<size_t>(liwork));
    dsyevd_(&jobz, &uplo, &n, C.data(), &n, w.data(), work.data(), &lwork,
            iwork.data(), &liwork, &info);
    if (info != 0)
        throw std::runtime_error("dsyevd 失败, info=" + std::to_string(info));
    // w[i] = θ_i 升序；C 第 i 列 = y_i（JOBZ='V' 出参为满阵特征向量）。

    // ---- 4) 解后手工过滤 θ ≥ lo（同 dstevr RANGE='A' 全谱 + 手工过滤，
    //     技术文档 §9.4.3）：保留条件等价于 ω = 1/θ − σ ≤ cut。θ ≤ 0 的
    //     方向（M 奇异多出）恒被丢弃。
    const double lo = (cut == 0.0) ? 1e-36 : 1.0 / (cut + sigma);
    int32_t keep = 0;
    for (int32_t i = 0; i < n; ++i)
        if (w[i] >= lo) ++keep;
    // θ 升序 → 最大的 keep 个在尾部；取逆序即 ω 升序（θ 降序）。
    V.resize(static_cast<Eigen::Index>(n), static_cast<Eigen::Index>(keep));
    Vector omega(static_cast<Eigen::Index>(keep));
    for (int32_t k = 0; k < keep; ++k) {
        const int32_t i = n - 1 - k;      // θ 从大到小
        const double inv = 1.0 / w[i];
        omega[static_cast<Eigen::Index>(k)] = inv - sigma;
        const double scale = std::sqrt(inv);
        V.col(static_cast<Eigen::Index>(k)) =
            C.col(static_cast<Eigen::Index>(i)) * scale;
    }
    w = std::move(omega);

    // ---- 5) 回代 z = B⁻ᵀ·y（dtrsm 'L','L','T','N'）；列已按 √(1/θ)
    //     缩放 → φᵀMφ = I（M = B·C·Bᵀ 恒等式，见接口注释推导）。
    if (keep > 0) {
        const double one = 1.0;
        int32_t nc = keep;
        dtrsm_("L", "L", "T", "N", &n, &nc, &one, K.data(), &n, V.data(), &n);
    }
    return static_cast<int64_t>(keep);
}

template class LapackDenseEigensolver<DefaultTraits>;

} // namespace aams
