// ===== 0x180099630  pme_AmsDataHeavy::CreateAmsReductionData =====

/* public: void __cdecl pme_AmsDataHeavy::CreateAmsReductionData(void) __ptr64 */

void __thiscall pme_AmsDataHeavy::CreateAmsReductionData(pme_AmsDataHeavy *this)

{
                    /* 0x99630  1084  ?CreateAmsReductionData@pme_AmsDataHeavy@@QEAAXXZ */
  SMAEqsPmeSmpBlockData::CreateReductionOffsets(*(SMAEqsPmeSmpBlockData **)(this + 8));
  SMAEqsPmeSmpBlockData::CreateReductionBlockManagers(*(SMAEqsPmeSmpBlockData **)(this + 8));
  return;
}



// ===== 0x18009a9e0  pme_AmsDataHeavy::DeleteAmsReductionData =====

/* public: void __cdecl pme_AmsDataHeavy::DeleteAmsReductionData(void) __ptr64 */

void __thiscall pme_AmsDataHeavy::DeleteAmsReductionData(pme_AmsDataHeavy *this)

{
                    /* 0x9a9e0  1231  ?DeleteAmsReductionData@pme_AmsDataHeavy@@QEAAXXZ */
  SMAEqsPmeSmpBlockData::DeleteReductionBlockManagers(*(SMAEqsPmeSmpBlockData **)(this + 8));
  return;
}

