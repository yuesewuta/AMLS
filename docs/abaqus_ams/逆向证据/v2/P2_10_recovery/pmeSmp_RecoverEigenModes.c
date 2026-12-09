
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: class SMAEqsPmeBlockedDenseMatrix * __ptr64 __cdecl
   pme_SmpAmsRecovery::RecoverEigenModes(class pme_DmpBlockManager * __ptr64,class
   pme_DmpBlockManager * __ptr64) __ptr64 */

SMAEqsPmeBlockedDenseMatrix * __thiscall
pme_SmpAmsRecovery::RecoverEigenModes
          (pme_SmpAmsRecovery *this,pme_DmpBlockManager *param_1,pme_DmpBlockManager *param_2)

{
  SMAEqsPmeBlockedDenseMatrix *pSVar1;
  char *pcVar2;
  undefined1 auStack_438 [32];
  char local_418 [1024];
  ulonglong local_18;
  
                    /* 0x113410  2193
                       ?RecoverEigenModes@pme_SmpAmsRecovery@@QEAAPEAVSMAEqsPmeBlockedDenseMatrix@@PEAVpme_DmpBlockManager@@0@Z
                        */
  local_18 = DAT_1801d78a8 ^ (ulonglong)auStack_438;
  if (*(longlong *)(this + 0x60) == 0) {
    pSVar1 = (SMAEqsPmeBlockedDenseMatrix *)0x0;
  }
  else {
    if (this[0x3c] == (pme_SmpAmsRecovery)0x0) {
      pSVar1 = SmpRecoverFullEigenModesUsingStack(this,param_1,param_2);
    }
    else {
      pSVar1 = SmpRecoverSelectiveEigenModes(this,param_1,param_2);
    }
    pcVar2 = getenv("ABA_PAMS_EXPORT_SOLVERMODES");
    if (pcVar2 != (char *)0x0) {
      sprintf(local_418,"%s_solModes");
      pme_Export2DBlockedDenseArray((pme_2DBlockedDenseArray *)pSVar1,local_418,false);
    }
  }
  return pSVar1;
}

