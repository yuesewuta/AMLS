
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

