
/* public: void __cdecl pme_AmsDataHeavy::CreateAmsReductionData(void) __ptr64 */

void __thiscall pme_AmsDataHeavy::CreateAmsReductionData(pme_AmsDataHeavy *this)

{
                    /* 0x99630  1084  ?CreateAmsReductionData@pme_AmsDataHeavy@@QEAAXXZ */
  SMAEqsPmeSmpBlockData::CreateReductionOffsets(*(SMAEqsPmeSmpBlockData **)(this + 8));
  SMAEqsPmeSmpBlockData::CreateReductionBlockManagers(*(SMAEqsPmeSmpBlockData **)(this + 8));
  return;
}

