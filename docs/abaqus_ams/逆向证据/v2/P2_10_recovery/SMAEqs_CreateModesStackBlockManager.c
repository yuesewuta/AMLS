
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: class pme_DmpBlockManager * __ptr64 __cdecl
   SMAEqsPmeSmpAmsRecovery::CreateModesStackBlockManager(int * __ptr64) __ptr64 */

pme_DmpBlockManager * __thiscall
SMAEqsPmeSmpAmsRecovery::CreateModesStackBlockManager(SMAEqsPmeSmpAmsRecovery *this,int *param_1)

{
  int iVar1;
  int iVar2;
  dmpC_CommManager *pdVar3;
  undefined1 auVar4 [16];
  double dVar5;
  __uint64 _Var6;
  int *_Dst;
  pme_DmpBlockManager *ppVar7;
  pme_DmpBlockManager *ppVar8;
  uint uVar9;
  longlong lVar10;
  pme_DmpBlockManager *ppVar11;
  uint uVar12;
  uint uVar14;
  undefined1 auStackY_528 [32];
  char local_438 [1024];
  ulonglong local_38;
  pme_DmpBlockManager *ppVar13;
  pme_DmpBlockManager *ppVar15;
  
                    /* 0x5f2e0  1136
                       ?CreateModesStackBlockManager@SMAEqsPmeSmpAmsRecovery@@AEAAPEAVpme_DmpBlockManager@@PEAH@Z
                        */
  local_38 = DAT_1801d78a8 ^ (ulonglong)auStackY_528;
  iVar1 = *(int *)(this + 0x38);
  iVar2 = *(int *)(this + 0x34);
  ppVar8 = (pme_DmpBlockManager *)0x0;
  uVar14 = 0;
  uVar9 = uVar14;
  if (0 < *(int *)(this + 0x28)) {
    ppVar11 = ppVar8;
    ppVar7 = ppVar8;
    ppVar13 = ppVar8;
    ppVar15 = ppVar8;
    do {
      *param_1 = (int)ppVar15;
      uVar9 = *(uint *)(ppVar7 + *(longlong *)(this + 0x50) + 8);
      uVar14 = (int)ppVar15 + ((int)(iVar1 + -1 + uVar9) / iVar1) * ((iVar2 + -1 + iVar1) / iVar1);
      ppVar15 = (pme_DmpBlockManager *)(ulonglong)uVar14;
      if ((int)uVar9 <= (int)(uint)ppVar11) {
        uVar9 = (uint)ppVar11;
      }
      ppVar11 = (pme_DmpBlockManager *)(ulonglong)uVar9;
      uVar12 = (int)ppVar13 + 1;
      ppVar13 = (pme_DmpBlockManager *)(ulonglong)uVar12;
      param_1 = param_1 + 1;
      ppVar7 = ppVar7 + 0x90;
    } while ((int)uVar12 < *(int *)(this + 0x28));
  }
  pdVar3 = *(dmpC_CommManager **)(*(longlong *)this + 0x10);
  auVar4._8_8_ = 0;
  auVar4._0_8_ = (longlong)(int)uVar14;
  _Var6 = SUB168(ZEXT816(4) * auVar4,0);
  if (SUB168(ZEXT816(4) * auVar4,8) != 0) {
    _Var6 = 0xffffffffffffffff;
  }
  _Dst = mem_OperatorNewThrowBuiltin(_Var6);
  memset(_Dst,0,(longlong)(int)uVar14 * 4);
  lVar10 = (longlong)(int)(*(int *)(this + 0x34) * uVar9) << 3;
  if (*(FILE **)(this + 0x1b0) != (FILE *)0x0) {
    dVar5 = (double)lVar10;
    if (lVar10 < 0) {
      dVar5 = dVar5 + 1.8446744073709552e+19;
    }
    fprintf(*(FILE **)(this + 0x1b0)," %-40s = %15.6f MB\n",
            "Memory allowance for global modes stack",dVar5 * 0.0009765625 * 0.0009765625);
    fflush(*(FILE **)(this + 0x1b0));
  }
  sprintf(local_438,"%s_admModesStack",*(undefined8 *)(this + 0x198));
  ppVar7 = mem_OperatorNewThrow(0x1b0);
  if (ppVar7 != (pme_DmpBlockManager *)0x0) {
    ppVar8 = (pme_DmpBlockManager *)
             pme_DmpBlockManager::pme_DmpBlockManager
                       (ppVar7,(_iobuf *)0x0,local_438,pdVar3,0,1,uVar14,(int *)0x0,_Dst,
                        *(int *)(this + 0xc),0x38,0x38,0x1f,lVar10,lVar10,lVar10,true,true,false,
                        true,false,true,true,true,false,false,false,0);
  }
  mem_Free(_Dst);
  return ppVar8;
}

