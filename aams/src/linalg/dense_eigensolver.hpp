#pragma once
// 稠密广义特征求解接口（设计文档 §4.5）——全部为小规模稠密问题:
// 局部谱问题 + 投影问题。
#include <stdexcept>

#include "core/types.hpp"

namespace aams {

template <typename T>
class IDenseEigensolver {
public:
    using Scalar = typename T::Scalar;
    using DenseMatrix = typename T::DenseMatrix;
    using Vector = typename T::Vector;

    /// 全部特征对:K z = w_j M z_j,升序;K/M 被覆盖。
    virtual void solveAll(DenseMatrix& K, DenseMatrix& M, Vector& w,
                          DenseMatrix& V) = 0;

    /// 半开区间 (lo, hi] 内全部特征对（按值）,升序。
    /// 空区间返回 m=0。
    virtual void solveInterval(DenseMatrix& K, DenseMatrix& M, Scalar lo,
                               Scalar hi, Vector& w, DenseMatrix& V) = 0;

    /// 索引区间 [il, iu]（1-based,含端点）的特征对,升序。
    virtual void solveIndex(DenseMatrix& K, DenseMatrix& M, int64_t il,
                            int64_t iu, Vector& w, DenseMatrix& V) = 0;

    /// Abaqus PAMS 局部特征问题的谱变换形式（技术文档 §9.1 Q2/§9.3
    /// SolveEigenProblem；方案 §0"必须对齐"条）：
    ///   1) 刚度因子 B：K 做正定分解（dpotrf）；失败时按 Abaqus ZeroShift
    ///      语义 FindGoodShiftValue 选 σ>0，就地 K := K+σM 重分解；
    ///   2) dsygst(ITYPE=1,'L')：A 槽=质量阵、B 槽=刚度因子 →
    ///      C = B⁻¹·M·B⁻ᵀ（M 允许半正定——壳/梁节点转动 dof 无质量）；
    ///   3) 解 C 的全部特征对 (θ,y)（dsyevd 全谱；与 Abaqus 的
    ///      dsytrd+dstevr(RANGE='A')+dormtr 数学等价：同一对称标准问题的
    ///      全谱，特征对只差列序与符号，经第 4 步过滤+排序后一致）；
    ///   4) 只保留 θ ≥ lo 的特征对，lo = (cut==0) ? 1e-36 : 1/(cut+σ)；
    ///      θ≤0（M 奇异时多出的方向）被自然丢掉；ω_i = 1/θ_i − σ，
    ///      按 ω 升序（θ 降序）。保留条件等价于 ω ≤ cut；
    ///   5) 回代 z = B⁻ᵀ·y（dtrsm 'L','L','T','N'），列乘 √(1/θ_i)。
    ///      归一推导：M = B·C·Bᵀ ⇒ φᵀMφ = (1/θ)·yᵀCy = I。
    /// K/M 被破坏（就地因子化）。返回保留模态数。
    virtual int64_t solveSpectralTransformed(DenseMatrix& K, DenseMatrix& M,
                                             Scalar cut, Vector& w,
                                             DenseMatrix& V) = 0;

    virtual ~IDenseEigensolver() = default;
};

/// LAPACK 实现:dsygvd（全谱）/ dsygvx（区间）。
template <typename T>
class LapackDenseEigensolver final : public IDenseEigensolver<T> {
public:
    using Scalar = typename T::Scalar;
    using DenseMatrix = typename T::DenseMatrix;
    using Vector = typename T::Vector;

    void solveAll(DenseMatrix& K, DenseMatrix& M, Vector& w,
                  DenseMatrix& V) override;

    void solveInterval(DenseMatrix& K, DenseMatrix& M, Scalar lo, Scalar hi,
                       Vector& w, DenseMatrix& V) override;

    void solveIndex(DenseMatrix& K, DenseMatrix& M, int64_t il, int64_t iu,
                    Vector& w, DenseMatrix& V) override;

    int64_t solveSpectralTransformed(DenseMatrix& K, DenseMatrix& M,
                                     Scalar cut, Vector& w,
                                     DenseMatrix& V) override;
};

} // namespace aams
