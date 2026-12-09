// ===== 0x180034b20  pme_AmsDataLight::EnhancedReduction =====

/* public: bool __cdecl pme_AmsDataLight::EnhancedReduction(void)const __ptr64 */

bool __thiscall pme_AmsDataLight::EnhancedReduction(pme_AmsDataLight *this)

{
                    /* 0x34b20  1318  ?EnhancedReduction@pme_AmsDataLight@@QEBA_NXZ
                       0x34b20  1736  ?IsViscDamping@pme_ModalOperators@@QEBA?B_NXZ
                       0x34b20  2825  ?ViscousDampingRequest@SMAEqsPmeCondensedOperators@@QEBA?B_NXZ
                        */
  return (bool)this[1];
}



// ===== 0x180034b30  pme_AmsDataLight::EnhancedRootShift =====

/* public: double __cdecl pme_AmsDataLight::EnhancedRootShift(void)const __ptr64 */

double __thiscall pme_AmsDataLight::EnhancedRootShift(pme_AmsDataLight *this)

{
                    /* 0x34b30  1319  ?EnhancedRootShift@pme_AmsDataLight@@QEBANXZ */
  return *(double *)(this + 0x838);
}

