
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: class pme_2DBlockedDenseArray * __ptr64 __cdecl pme_AmsRecovery::RecoverEigenModes(class
   pme_DmpBlockManager * __ptr64,class pme_DmpBlockManager * __ptr64) __ptr64 */

pme_2DBlockedDenseArray * __thiscall
pme_AmsRecovery::RecoverEigenModes
          (pme_AmsRecovery *this,pme_DmpBlockManager *param_1,pme_DmpBlockManager *param_2)

{
  pme_2DBlockedDenseArray *ppVar1;
  char *pcVar2;
  undefined1 auStack_448 [32];
  char local_428 [1024];
  ulonglong local_28;
  
                    /* 0x9fd60  2192
                       ?RecoverEigenModes@pme_AmsRecovery@@QEAAPEAVpme_2DBlockedDenseArray@@PEAVpme_DmpBlockManager@@0@Z
                        */
  local_28 = DAT_1801d78a8 ^ (ulonglong)auStack_448;
  if (*(longlong *)(this + 0x48) == 0) {
    ppVar1 = (pme_2DBlockedDenseArray *)0x0;
  }
  else {
    if (this[0x2c] == (pme_AmsRecovery)0x0) {
      pcVar2 = getenv("ABA_PAMS_RECOVERWITHFULLTRANS");
      if (pcVar2 == (char *)0x0) {
        ppVar1 = RecoverFullEigenModesWithImpTrans(this,param_1,param_2);
      }
      else {
        ppVar1 = RecoverFullEigenModesWithExpTrans(this,param_1,param_2);
      }
    }
    else {
      ppVar1 = RecoverSelectiveEigenModes(this,param_1,param_2);
    }
    pcVar2 = getenv("ABA_PAMS_EXPORT_SOLVERMODES");
    if (pcVar2 != (char *)0x0) {
      sprintf(local_428,"%s_solModes");
      pme_Export2DBlockedDenseArray(ppVar1,local_428,false);
    }
  }
  return ppVar1;
}

