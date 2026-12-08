
/* public: int const * __ptr64 __cdecl pme_AmsSymbolicFactor::ChildrenArray(void)const __ptr64 */

int * __thiscall pme_AmsSymbolicFactor::ChildrenArray(pme_AmsSymbolicFactor *this)

{
                    /* 0x62530  926  ?ChildrenArray@pme_AmsSymbolicFactor@@QEBAPEBHXZ
                       0x62530  1558
                       ?GetEigenModes@pme_EigenPairData@@QEBAPEAVSMAEqsPmeBlockedDenseMatrix@@XZ
                       0x62530  1590
                       ?GetNumericalSingularities@pme_DmpThreadExceptions@@QEBAPEAUpme_ExceptionStruct@@XZ
                       0x62530  1759  ?LocalWraiths@pme_DmpEquationPartitioner@@UEBAPEBIXZ
                       0x62530  2684  ?StdQX@SMAEqsPmeSmpBlockData@@QEBAPEAVpme_DmpBlockManager@@XZ
                        */
  return *(int **)(this + 0x30);
}

