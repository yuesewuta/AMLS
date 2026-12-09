
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: void __cdecl SMAEqsPmeSmpAmsRecovery::RecoverEigenModes(class pme_DmpBlockManager *
   __ptr64,class pme_DmpBlockManager * __ptr64,class pme_DmpBlockManager * __ptr64,class
   pme_EigenPairData * __ptr64) __ptr64 */

void __thiscall
SMAEqsPmeSmpAmsRecovery::RecoverEigenModes
          (SMAEqsPmeSmpAmsRecovery *this,pme_DmpBlockManager *param_1,pme_DmpBlockManager *param_2,
          pme_DmpBlockManager *param_3,pme_EigenPairData *param_4)

{
  char *pcVar1;
  undefined1 auStackY_458 [32];
  char local_428 [1024];
  ulonglong local_28;
  
                    /* 0x67760  2191
                       ?RecoverEigenModes@SMAEqsPmeSmpAmsRecovery@@QEAAXPEAVpme_DmpBlockManager@@00PEAVpme_EigenPairData@@@Z
                        */
  local_28 = DAT_1801d78a8 ^ (ulonglong)auStackY_458;
  if (this[0x40] == (SMAEqsPmeSmpAmsRecovery)0x0) {
    SmpRecoverFullEigenModesUsingStack(this,param_1,param_2,param_3,param_4);
  }
  else {
    SmpRecoverSelectiveEigenModes(this,param_1,param_2,param_4);
  }
  pcVar1 = getenv("ABA_PAMS_EXPORT_SOLVERMODES");
  if (pcVar1 != (char *)0x0) {
    sprintf(local_428,"%s_solModes");
    pme_Export2DBlockedDenseArray(*(pme_2DBlockedDenseArray **)(param_4 + 0x30),local_428,false);
  }
  return;
}

