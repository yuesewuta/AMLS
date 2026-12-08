// ===== 0x180045790  pme_AmsDataLight::NumRhsLast =====

/* public: int __cdecl pme_AmsDataLight::NumRhsLast(void)const __ptr64 */

int __thiscall pme_AmsDataLight::NumRhsLast(pme_AmsDataLight *this)

{
                    /* 0x45790  1914  ?NumRhsLast@pme_AmsDataLight@@QEBAHXZ
                       0x45790  1978  ?NumberOfSolverNodes@pme_SymbolicFactor@@QEBAIXZ */
  return *(int *)(this + 0x20);
}



// ===== 0x18002f160  pme_DmpScatterRhsBlock::NumberOfIds =====

/* public: virtual unsigned int __cdecl pme_DmpScatterRhsBlock::NumberOfIds(void)const __ptr64 */

uint __thiscall pme_DmpScatterRhsBlock::NumberOfIds(pme_DmpScatterRhsBlock *this)

{
                    /* 0x2f160  1949  ?NumberOfIds@pme_DmpScatterRhsBlock@@UEBAIXZ
                       0x2f160  1980  ?NumberOfSuperNodes@pme_SymbolicFactor@@QEBAIXZ
                       0x2f160  2308  ?RootFactorType@pme_AmsDataLight@@QEBAHXZ */
  return *(uint *)(this + 0x2c);
}



// ===== 0x180033650  SMAEqsPmeSmpBlockData::FactorSh =====

/* public: class pme_DmpBlockManager * __ptr64 __cdecl SMAEqsPmeSmpBlockData::FactorSh(void)const
   __ptr64 */

pme_DmpBlockManager * __thiscall SMAEqsPmeSmpBlockData::FactorSh(SMAEqsPmeSmpBlockData *this)

{
                    /* 0x33650  1414
                       ?FactorSh@SMAEqsPmeSmpBlockData@@QEBAPEAVpme_DmpBlockManager@@XZ
                       0x33650  1518  ?FrontNodes@pme_SymbolicFactor@@QEBAPEBIXZ
                       0x33650  1750  ?LapackM@pme_AuxiliaryData@@QEBAPEANXZ */
  return *(pme_DmpBlockManager **)(this + 0x40);
}



// ===== 0x180033cd0  SMAEqsPmeSmpBlockData::FactorKLast =====

/* public: class pme_DmpBlockManager * __ptr64 __cdecl SMAEqsPmeSmpBlockData::FactorKLast(void)const
   __ptr64 */

pme_DmpBlockManager * __thiscall SMAEqsPmeSmpBlockData::FactorKLast(SMAEqsPmeSmpBlockData *this)

{
                    /* 0x33cd0  1401
                       ?FactorKLast@SMAEqsPmeSmpBlockData@@QEBAPEAVpme_DmpBlockManager@@XZ
                       0x33cd0  1620  ?GlobalDiagonalsSh@pme_AuxiliaryData@@QEBAPEANXZ
                       0x33cd0  1768  ?MMuCStrips@SMAEqsPmeSMPAuxData@@QEBAPEBUpme_ModeStrips@@XZ
                       0x33cd0  2271  ?ResidualSuperNode@pme_SymbolicFactor@@QEBAPEB_NXZ */
  return *(pme_DmpBlockManager **)(this + 0x68);
}



// ===== 0x180034b50  thr_AtomicType<unsigned___int64>::operator_unsigned___int64 =====

/* public: virtual __cdecl thr_AtomicType<unsigned __int64>::operator unsigned __int64(void)const
   __ptr64 */

__uint64 __thiscall
thr_AtomicType<unsigned___int64>::operator_unsigned___int64(thr_AtomicType<unsigned___int64> *this)

{
                    /* 0x34b50  530  ??B?$thr_AtomicType@_K@@UEBA_KXZ
                       0x34b50  1397
                       ?FactorEvp@SMAEqsPmeSmpBlockData@@QEBAPEAVpme_DmpBlockManager@@XZ
                       0x34b50  2716  ?SuperNodeSizes@pme_SymbolicFactor@@QEBAPEBIXZ
                       0x34b50  2831
                       ?WideTimers@pme_AmsDataHeavy@@QEBAPEAVSMAEqsPmeWideTimeStructure@@XZ */
  return *(__uint64 *)(this + 0x48);
}

