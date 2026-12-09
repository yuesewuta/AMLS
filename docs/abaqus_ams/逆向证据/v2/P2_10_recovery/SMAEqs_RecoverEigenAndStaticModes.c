
/* public: void __cdecl SMAEqsPmeSmpAmsRecovery::RecoverEigenAndStaticModes(class
   pme_DmpBlockManager * __ptr64,class pme_DmpBlockManager * __ptr64,class pme_EigenPairData *
   __ptr64,bool) __ptr64 */

void __thiscall
SMAEqsPmeSmpAmsRecovery::RecoverEigenAndStaticModes
          (SMAEqsPmeSmpAmsRecovery *this,pme_DmpBlockManager *param_1,pme_DmpBlockManager *param_2,
          pme_EigenPairData *param_3,bool param_4)

{
                    /* 0x67730  2190
                       ?RecoverEigenAndStaticModes@SMAEqsPmeSmpAmsRecovery@@QEAAXPEAVpme_DmpBlockManager@@0PEAVpme_EigenPairData@@_N@Z
                        */
  if (this[0x40] != (SMAEqsPmeSmpAmsRecovery)0x0) {
    SmpRecoverMarkedEigenAndStaticModes(this,param_1,param_2,param_3,param_4);
    return;
  }
  SmpRecoverFullEigenAndStaticModes(this,param_1,param_2,param_3,param_4);
  return;
}

