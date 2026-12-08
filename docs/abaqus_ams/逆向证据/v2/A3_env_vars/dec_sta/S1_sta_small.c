// ===== 0x183999c30  pme_SolverParameters::pme_SolverParameters =====

/* public: __cdecl
   pme_SolverParameters::pme_SolverParameters(double,double,double,double,double,double,int,bool,bool,bool,int,int,int,int,double,int,int,int,int,int,int,double)
   __ptr64 */

pme_SolverParameters * __thiscall
pme_SolverParameters::pme_SolverParameters
          (pme_SolverParameters *this,double param_1,double param_2,double param_3,double param_4,
          double param_5,double param_6,int param_7,bool param_8,bool param_9,bool param_10,
          int param_11,int param_12,int param_13,int param_14,double param_15,int param_16,
          int param_17,int param_18,int param_19,int param_20,int param_21,double param_22)

{
  double dVar1;
  char *pcVar2;
  undefined4 uVar3;
  double dVar4;
  undefined4 uVar5;
  double dVar6;
  
                    /* 0x3999c30  939  ??0pme_SolverParameters@@QEAA@NNNNNNH_N00HHHHNHHHHHHN@Z */
  dVar4 = param_3 * 0.6;
  *this = (pme_SolverParameters)param_10;
  this[1] = (pme_SolverParameters)param_9;
  *(int *)(this + 0x48) = param_7;
  *(int *)(this + 0x4c) = param_11;
  *(int *)(this + 0x50) = param_12;
  *(int *)(this + 0x54) = param_13;
  *(int *)(this + 0x58) = param_14;
  *(int *)(this + 0x68) = param_16;
  *(int *)(this + 0x6c) = param_17;
  *(int *)(this + 0x70) = param_18;
  *(int *)(this + 0xa4) = param_19;
  *(int *)(this + 0xa8) = param_20;
  *(double *)(this + 0x10) = param_2;
  *(double *)(this + 8) = param_1;
  *(double *)(this + 0x18) = param_3;
  *(double *)(this + 0x20) = param_4;
  *(double *)(this + 0x28) = param_3;
  *(double *)(this + 0x30) = param_5;
  *(double *)(this + 0x38) = param_6;
  *(double *)(this + 0x60) = param_15;
  *(double *)(this + 0xb0) = param_22;
  *(double *)(this + 0x40) = dVar4;
  this[2] = (pme_SolverParameters)param_8;
  *(int *)(this + 0xac) = param_21;
  *(undefined4 *)(this + 0xa0) = 3000;
  dVar6 = param_3;
  if (param_21 != 0) {
    dVar6 = param_3 * param_22;
    dVar4 = dVar4 * param_22;
    *(double *)(this + 0x28) = dVar6;
    *(double *)(this + 0x30) = param_5 * param_22;
    *(double *)(this + 0x38) = param_6 * param_22;
    *(double *)(this + 0x40) = dVar4;
  }
  uVar5 = 0x40240000;
  dVar1 = param_1 * 39.478417604357354 * param_1 + param_15;
  *(double *)(this + 0x78) = param_3 * param_3 * dVar1;
  *(double *)(this + 0x98) = dVar6 * dVar6 * dVar1;
  *(double *)(this + 0x80) = param_4 * param_4 * dVar1;
  *(double *)(this + 0x88) = dVar4 * dVar4 * dVar1;
  if (param_8) {
    uVar5 = 0x40000000;
  }
  uVar3 = 0;
  pcVar2 = getenv("ABA_PAMS_ENHANCEDSHIFTVALUE");
  if (pcVar2 != (char *)0x0) {
    pcVar2 = getenv("ABA_PAMS_ENHANCEDSHIFTVALUE");
    dVar6 = atof(pcVar2);
    uVar3 = SUB84(dVar6,0);
    uVar5 = (undefined4)((ulonglong)dVar6 >> 0x20);
  }
  if ((double)CONCAT44(uVar5,uVar3) <= dVar1) {
    dVar1 = (double)CONCAT44(uVar5,uVar3);
  }
  *(double *)(this + 0x90) = dVar1;
  return this;
}



// ===== 0x183700bc0  esi_AmsTestManager::esi_AmsTestManager =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: __cdecl esi_AmsTestManager::esi_AmsTestManager(void) __ptr64 */

esi_AmsTestManager * __thiscall esi_AmsTestManager::esi_AmsTestManager(esi_AmsTestManager *this)

{
  int iVar1;
  int iVar2;
  bcu_ImplicitAnalysisState *pbVar3;
  dmpC_CommContainer *pdVar4;
  char *pcVar5;
  utl_CommandLine *this_00;
  undefined8 *puVar6;
  FILE *_File;
  longlong *plVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  undefined1 auStack_558 [32];
  atr_StringBase *local_538;
  int *local_530;
  undefined8 local_528;
  int *piStack_520;
  undefined8 local_518;
  int *piStack_510;
  undefined8 local_508;
  int *piStack_500;
  undefined8 local_4f8;
  int *piStack_4f0;
  undefined8 local_4e8;
  int *piStack_4e0;
  undefined8 *local_4d8;
  SMABasUtlFilePath local_4c8 [8];
  atr_StringBase local_4c0 [8];
  int *local_4b8;
  atr_StringBase local_4b0 [8];
  int *local_4a8;
  atr_StringBase local_4a0 [8];
  int *local_498;
  atr_StringBase local_490 [8];
  int *local_488;
  SMABasUtlFilePath local_478 [8];
  atr_StringBase local_470 [8];
  int *local_468;
  atr_StringBase local_460 [8];
  int *local_458;
  atr_StringBase local_450 [8];
  int *local_448;
  atr_StringBase local_440 [8];
  int *local_438;
  undefined8 local_428;
  char local_418 [1024];
  ulonglong local_18;
  
                    /* 0x3700bc0  664  ??0esi_AmsTestManager@@AEAA@XZ */
  local_428 = 0xfffffffffffffffe;
  local_18 = DAT_183e26118 ^ (ulonglong)auStack_558;
  thr_GlobalSingletonBase<esi_AmsTestManager>::thr_GlobalSingletonBase<esi_AmsTestManager>
            ((thr_GlobalSingletonBase<esi_AmsTestManager> *)this);
  *this = (esi_AmsTestManager)0x0;
  iVar2 = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined8 *)(this + 0x808) = 0;
  *(undefined4 *)(this + 0x810) = 0xffffffff;
  *(undefined8 *)(this + 0x818) = 0;
  *(undefined8 *)(this + 0x820) = 0;
  pbVar3 = thr_GlobalSingleton<bcu_ImplicitAnalysisState>::Instance();
  *(bcu_ImplicitAnalysisState **)(this + 0x828) = pbVar3;
  pdVar4 = thr_GlobalSingleton<dmpC_CommContainer>::Instance();
  plVar7 = *(longlong **)pdVar4;
  if (plVar7 == (longlong *)0x0) {
    plVar7 = *(longlong **)(pdVar4 + 8);
  }
  *(longlong **)(this + 0x830) = plVar7;
  iVar1 = (**(code **)(*plVar7 + 0x10))();
  *(int *)(this + 0x838) = iVar1;
  *(undefined4 *)(this + 0x83c) = *(undefined4 *)(*(longlong *)(this + 0x830) + 0xc);
  this[0x840] = (esi_AmsTestManager)(iVar1 == 0);
  *(undefined8 *)(this + 0x848) = 0;
  *(undefined4 *)(this + 0x854) = 0;
  *(undefined8 *)(this + 0x858) = 0;
  this[0x860] = (esi_AmsTestManager)0x1;
  *(undefined4 *)(this + 0x864) = 0;
  *(undefined8 *)(this + 0x868) = 0;
  pcVar5 = getenv("ABA_PAMS_SOLVER_TEST");
  if (pcVar5 != (char *)0x0) {
    iVar1 = atoi(pcVar5);
    if (0 < iVar1) {
      *this = (esi_AmsTestManager)0x1;
      this_00 = thr_GlobalSingleton<utl_CommandLine>::Instance();
      atr_StringBase::atr_StringBase((atr_StringBase *)&local_538,"job");
      utl_CommandLine::ConstGetValue(this_00,(cow_String *)&local_518);
      if ((local_530 != (int *)0x0) && (*local_530 = *local_530 + -1, *local_530 == 0)) {
        atr_StringBase::Delete((atr_StringBase *)&local_538);
      }
      atr_StringBase::atr_StringBase((atr_StringBase *)&local_538,"outdir");
      utl_CommandLine::ConstGetValue(this_00,(cow_String *)&local_4e8);
      if ((local_530 != (int *)0x0) && (*local_530 = *local_530 + -1, *local_530 == 0)) {
        atr_StringBase::Delete((atr_StringBase *)&local_538);
      }
      atr_StringBase::atr_StringBase((atr_StringBase *)&local_538,"tmpdir");
      utl_CommandLine::ConstGetValue(this_00,(cow_String *)&local_4f8);
      if ((local_530 != (int *)0x0) && (*local_530 = *local_530 + -1, *local_530 == 0)) {
        atr_StringBase::Delete((atr_StringBase *)&local_538);
      }
      local_4d8 = &local_508;
      local_538 = (atr_StringBase *)&local_528;
      local_508 = local_4e8;
      piStack_500 = piStack_4e0;
      if (piStack_4e0 != (int *)0x0) {
        *piStack_4e0 = *piStack_4e0 + 1;
      }
      local_528 = local_518;
      piStack_520 = piStack_510;
      if (piStack_510 != (int *)0x0) {
        *piStack_510 = *piStack_510 + 1;
      }
      SMABasUtlFilePath::SMABasUtlFilePath(local_478,&local_528,&local_508);
      local_538 = (atr_StringBase *)&local_528;
      local_4d8 = &local_508;
      local_528 = local_4f8;
      piStack_520 = piStack_4f0;
      if (piStack_4f0 != (int *)0x0) {
        *piStack_4f0 = *piStack_4f0 + 1;
      }
      local_508 = local_518;
      piStack_500 = piStack_510;
      if (piStack_510 != (int *)0x0) {
        *piStack_510 = *piStack_510 + 1;
      }
      SMABasUtlFilePath::SMABasUtlFilePath(local_4c8,&local_508,&local_528);
      puVar6 = (undefined8 *)SMABasUtlFilePath::AbsolutePathName(local_478);
      puVar8 = &DAT_1839f45e0;
      puVar9 = &DAT_1839f45e0;
      if (puVar6[1] != 0) {
        puVar9 = (undefined1 *)*puVar6;
      }
      sprintf((char *)(this + 8),"%s",puVar9);
      if ((piStack_520 != (int *)0x0) && (*piStack_520 = *piStack_520 + -1, *piStack_520 == 0)) {
        atr_StringBase::Delete((atr_StringBase *)&local_528);
      }
      puVar6 = (undefined8 *)SMABasUtlFilePath::AbsolutePathName(local_4c8);
      if (puVar6[1] != 0) {
        puVar8 = (undefined1 *)*puVar6;
      }
      sprintf((char *)(this + 0x408),"%s",puVar8);
      if ((piStack_520 != (int *)0x0) && (*piStack_520 = *piStack_520 + -1, *piStack_520 == 0)) {
        atr_StringBase::Delete((atr_StringBase *)&local_528);
      }
      OpenLogFile(this);
      local_538 = local_490;
      if ((local_488 != (int *)0x0) && (*local_488 = *local_488 + -1, *local_488 == 0)) {
        atr_StringBase::Delete(local_490);
      }
      local_538 = local_4a0;
      if ((local_498 != (int *)0x0) && (*local_498 = *local_498 + -1, *local_498 == 0)) {
        atr_StringBase::Delete(local_4a0);
      }
      local_538 = local_4b0;
      if ((local_4a8 != (int *)0x0) && (*local_4a8 = *local_4a8 + -1, *local_4a8 == 0)) {
        atr_StringBase::Delete(local_4b0);
      }
      local_538 = local_4c0;
      if ((local_4b8 != (int *)0x0) && (*local_4b8 = *local_4b8 + -1, *local_4b8 == 0)) {
        atr_StringBase::Delete(local_4c0);
      }
      local_538 = local_440;
      if ((local_438 != (int *)0x0) && (*local_438 = *local_438 + -1, *local_438 == 0)) {
        atr_StringBase::Delete(local_440);
      }
      local_538 = local_450;
      if ((local_448 != (int *)0x0) && (*local_448 = *local_448 + -1, *local_448 == 0)) {
        atr_StringBase::Delete(local_450);
      }
      local_538 = local_460;
      if ((local_458 != (int *)0x0) && (*local_458 = *local_458 + -1, *local_458 == 0)) {
        atr_StringBase::Delete(local_460);
      }
      local_538 = local_470;
      if ((local_468 != (int *)0x0) && (*local_468 = *local_468 + -1, *local_468 == 0)) {
        atr_StringBase::Delete(local_470);
      }
      if ((piStack_4f0 != (int *)0x0) && (*piStack_4f0 = *piStack_4f0 + -1, *piStack_4f0 == 0)) {
        atr_StringBase::Delete((atr_StringBase *)&local_4f8);
      }
      if ((piStack_4e0 != (int *)0x0) && (*piStack_4e0 = *piStack_4e0 + -1, *piStack_4e0 == 0)) {
        atr_StringBase::Delete((atr_StringBase *)&local_4e8);
      }
      if ((piStack_510 != (int *)0x0) && (*piStack_510 = *piStack_510 + -1, *piStack_510 == 0)) {
        atr_StringBase::Delete((atr_StringBase *)&local_518);
      }
    }
  }
  if (*this != (esi_AmsTestManager)0x0) {
    pcVar5 = getenv("ABA_PAMS_EXPORT_SOLUTION");
    if (pcVar5 != (char *)0x0) {
      iVar2 = atoi(pcVar5);
    }
    *(int *)(this + 0x854) = iVar2;
    if ((0 < iVar2) && (*(int *)(this + 0x810) == -1)) {
      sprintf(local_418,"%s_amsData.soln.%d",this + 8,(ulonglong)*(uint *)(this + 0x838));
      iVar2 = _open(local_418,0x8301);
      *(int *)(this + 0x810) = iVar2;
      if (iVar2 == -1) {
        _File = (FILE *)__acrt_iob_func(2);
        fprintf(_File,"***ERROR: Failed to open %s\n",local_418);
      }
    }
    ExportIterations(this);
  }
  return this;
}



// ===== 0x183701550  esi_AmsTestManager::ExportIterations =====

/* private: void __cdecl esi_AmsTestManager::ExportIterations(void) __ptr64 */

void __thiscall esi_AmsTestManager::ExportIterations(esi_AmsTestManager *this)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  char *pcVar9;
  __uint64 _Var10;
  void *pvVar11;
  uint *_Dst;
  char *_Str;
  uint uVar12;
  ulonglong uVar13;
  uint *puVar14;
  longlong lVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  uint uVar19;
  __uint64 _Var20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  __uint64 _Var15;
  
                    /* 0x3701550  3895  ?ExportIterations@esi_AmsTestManager@@AEAAXXZ */
  pcVar9 = getenv("ABA_PAMS_EXPORT_SOLVER_DATA");
  if (pcVar9 != (char *)0x0) {
    uVar18 = 0xffffffffffffffff;
    do {
      uVar18 = uVar18 + 1;
    } while (pcVar9[uVar18] != '\0');
    _Var20 = 0;
    uVar19 = 1;
    uVar13 = _Var20;
    if (uVar18 != 0) {
      do {
        uVar12 = uVar19 + 1;
        if (pcVar9[uVar13] != ',') {
          uVar12 = uVar19;
        }
        uVar19 = uVar12;
        uVar13 = uVar13 + 1;
      } while (uVar13 < uVar18);
    }
    uVar13 = (ulonglong)(int)uVar19;
    auVar1._8_8_ = 0;
    auVar1._0_8_ = uVar13;
    _Var10 = SUB168(ZEXT816(4) * auVar1,0);
    *(uint *)(this + 0x820) = uVar19;
    if (SUB168(ZEXT816(4) * auVar1,8) != 0) {
      _Var10 = 0xffffffffffffffff;
    }
    pvVar11 = mem_OperatorNewThrowBuiltin(_Var10);
    *(void **)(this + 0x818) = pvVar11;
    auVar2._8_8_ = 0;
    auVar2._0_8_ = uVar13;
    _Var10 = SUB168(ZEXT816(4) * auVar2,0);
    if (SUB168(ZEXT816(4) * auVar2,8) != 0) {
      _Var10 = 0xffffffffffffffff;
    }
    _Dst = mem_OperatorNewThrowBuiltin(_Var10);
    memset(_Dst,0,uVar13 * 4);
    puVar14 = _Dst;
    uVar17 = _Var20;
    if (uVar18 != 0) {
      do {
        if (pcVar9[uVar17] == ',') {
          puVar14 = puVar14 + 1;
        }
        else {
          *puVar14 = *puVar14 + 1;
        }
        uVar17 = uVar17 + 1;
      } while (uVar17 < uVar18);
    }
    uVar12 = 0;
    _Var10 = _Var20;
    if (((0 < (int)uVar19) && (_Var10 = 0, 7 < uVar19)) && (1 < DAT_183e26100)) {
      uVar21 = 0;
      uVar22 = 0;
      uVar23 = 0;
      uVar24 = 0;
      uVar25 = 0;
      uVar26 = 0;
      uVar27 = 0;
      uVar28 = 0;
      uVar7 = uVar19 & 0x80000007;
      if ((int)uVar7 < 0) {
        uVar7 = (uVar7 - 1 | 0xfffffff8) + 1;
      }
      _Var10 = _Var20;
      _Var15 = _Var20;
      do {
        puVar14 = _Dst + _Var10;
        uVar3 = *puVar14;
        uVar4 = puVar14[1];
        uVar5 = puVar14[2];
        uVar6 = puVar14[3];
        uVar12 = (int)_Var15 + 8;
        _Var15 = (__uint64)uVar12;
        uVar21 = (uVar21 < uVar3) * uVar3 | (uVar21 >= uVar3) * uVar21;
        uVar22 = (uVar22 < uVar4) * uVar4 | (uVar22 >= uVar4) * uVar22;
        uVar23 = (uVar23 < uVar5) * uVar5 | (uVar23 >= uVar5) * uVar23;
        uVar24 = (uVar24 < uVar6) * uVar6 | (uVar24 >= uVar6) * uVar24;
        puVar14 = _Dst + _Var10 + 4;
        uVar3 = *puVar14;
        uVar4 = puVar14[1];
        uVar5 = puVar14[2];
        uVar6 = puVar14[3];
        _Var10 = _Var10 + 8;
        uVar25 = (uVar25 < uVar3) * uVar3 | (uVar25 >= uVar3) * uVar25;
        uVar26 = (uVar26 < uVar4) * uVar4 | (uVar26 >= uVar4) * uVar26;
        uVar27 = (uVar27 < uVar5) * uVar5 | (uVar27 >= uVar5) * uVar27;
        uVar28 = (uVar28 < uVar6) * uVar6 | (uVar28 >= uVar6) * uVar28;
      } while ((longlong)_Var10 < (longlong)(int)(uVar19 - uVar7));
      uVar19 = (uVar21 < uVar25) * uVar25 | (uVar21 >= uVar25) * uVar21;
      uVar7 = (uVar22 < uVar26) * uVar26 | (uVar22 >= uVar26) * uVar22;
      uVar21 = (uVar23 < uVar27) * uVar27 | (uVar23 >= uVar27) * uVar23;
      uVar22 = (uVar24 < uVar28) * uVar28 | (uVar24 >= uVar28) * uVar24;
      uVar19 = (uVar19 < uVar21) * uVar21 | (uVar19 >= uVar21) * uVar19;
      uVar7 = (uVar7 < uVar22) * uVar22 | (uVar7 >= uVar22) * uVar7;
      _Var10 = (__uint64)((uVar19 < uVar7) * uVar7 | (uVar19 >= uVar7) * uVar19);
    }
    for (lVar16 = (longlong)(int)uVar12; lVar16 < (longlong)uVar13; lVar16 = lVar16 + 1) {
      uVar19 = _Dst[lVar16];
      if (_Dst[lVar16] <= (uint)_Var10) {
        uVar19 = (uint)_Var10;
      }
      _Var10 = (__uint64)uVar19;
    }
    _Str = mem_OperatorNewThrowBuiltin(_Var10);
    puVar14 = _Dst;
    if (0 < (longlong)uVar13) {
      do {
        memset(_Str,0,_Var10);
        memcpy(_Str,pcVar9 + (int)_Var20,(ulonglong)*puVar14);
        _Var20 = (__uint64)((int)_Var20 + *puVar14 + 1);
        iVar8 = atoi(_Str);
        *(int *)((longlong)puVar14 + (*(longlong *)(this + 0x818) - (longlong)_Dst)) = iVar8;
        uVar13 = uVar13 - 1;
        puVar14 = puVar14 + 1;
      } while (uVar13 != 0);
    }
    mem_Free(_Str);
    mem_Free(_Dst);
  }
  return;
}



// ===== 0x1839595c0  std_CopyEigenModesToSim =====

/* void __cdecl std_CopyEigenModesToSim(class SMAMtxDenseMatrix & __ptr64,int,int,class
   SMAEqsPmeBlockedDenseMatrix * __ptr64,int,int,class SMAEqsPmeBlockedDenseMatrix * __ptr64,int,int
   const * __ptr64,bool,class SMAMtxMatrix const * __ptr64,class omi_IntTable<int,class
   SMABasOmiDefaultAllocator> const & __ptr64,struct _iobuf * __ptr64) */

void __cdecl
std_CopyEigenModesToSim
          (SMAMtxDenseMatrix *param_1,int param_2,int param_3,SMAEqsPmeBlockedDenseMatrix *param_4,
          int param_5,int param_6,SMAEqsPmeBlockedDenseMatrix *param_7,int param_8,int *param_9,
          bool param_10,SMAMtxMatrix *param_11,omi_IntTable<int,SMABasOmiDefaultAllocator> *param_12
          ,_iobuf *param_13)

{
  uint *puVar1;
  int iVar2;
  double dVar3;
  int *piVar4;
  SMAMtxMatrix *pSVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  SMABasCamCacheManager *this;
  SMAMtxDenseMatrix *pSVar9;
  longlong lVar10;
  char *pcVar11;
  double *pdVar12;
  int *piVar13;
  longlong lVar14;
  longlong lVar15;
  undefined1 *puVar16;
  longlong lVar17;
  undefined8 *puVar18;
  longlong lVar19;
  undefined8 *puVar20;
  uint uVar21;
  uint uVar22;
  int iVar23;
  uint uVar24;
  int iVar25;
  longlong lVar26;
  _iobuf *p_Var27;
  int iVar28;
  __uint64 _Var29;
  ulonglong uVar30;
  int iVar31;
  uint uVar32;
  longlong lVar33;
  int iVar34;
  __uint64 _Var35;
  int iVar36;
  uint uVar37;
  longlong lVar38;
  double dVar39;
  double dVar40;
  double dVar41;
  int local_res10;
  int local_1d0;
  int local_1c8;
  int local_1c4;
  int local_1b8;
  int local_1a4;
  int local_198;
  int local_194;
  int local_190;
  int local_18c;
  int local_188;
  int local_184;
  uint local_180;
  int local_17c;
  undefined1 *local_178;
  longlong local_170;
  longlong local_168;
  int local_160;
  longlong local_158;
  longlong local_150;
  longlong local_148;
  longlong local_140;
  omi_Timer local_138 [48];
  longlong local_108;
  longlong local_100;
  longlong local_f8;
  __uint64 local_f0;
  SMAMtxDenseMatrix *local_e8;
  SMABasVector<int> local_e0 [8];
  int local_d8;
  code *local_c8;
  longlong local_c0;
  longlong local_b8;
  undefined8 local_a8;
  SMAMtxMatrix local_a0 [16];
  void *local_90;
  
                    /* 0x39595c0  8360
                       ?std_CopyEigenModesToSim@@YAXAEAVSMAMtxDenseMatrix@@HHPEAVSMAEqsPmeBlockedDenseMatrix@@HH1HPEBH_NPEBVSMAMtxMatrix@@AEBV?$omi_IntTable@HVSMABasOmiDefaultAllocator@@@@PEAU_iobuf@@@Z
                        */
  iVar36 = param_8;
  local_a8 = 0xfffffffffffffffe;
  if (param_8 != 0) {
    iVar2 = *(int *)(param_1 + 0x2c);
    local_198 = 0;
    if (param_5 != 0) {
      local_198 = (*(code *)**(undefined8 **)param_7)();
    }
    local_160 = local_198 + iVar36;
    uVar6 = SMAMtxDenseMatrix::MaxNumberOfColumnsInBlock(param_1);
    uVar7 = SMAMtxDenseMatrix::MaxNumberOfRowsInBlock(param_1);
    p_Var27 = param_13;
    if (*(int *)(param_4 + 0x1c) == 1) {
      uVar37 = *(uint *)(param_4 + 0x24);
    }
    else {
      uVar37 = *(uint *)(param_4 + 0x10);
    }
    if (*(int *)(param_4 + 0x20) == 1) {
      uVar21 = *(uint *)(param_4 + 0x28);
    }
    else {
      uVar21 = *(uint *)(param_4 + 0x14);
    }
    if (param_13 != (_iobuf *)0x0) {
      fprintf(param_13," Row/Column block size for SMAMtxDenseMatrix  = %d, %d \n",(ulonglong)uVar7,
              (ulonglong)uVar6);
      fprintf(p_Var27," Row/Column block size for BlockedDenseMatrix = %d, %d \n",(ulonglong)uVar37,
              (ulonglong)uVar21);
      fflush(p_Var27);
    }
    omi_Timer::omi_Timer(local_138);
    dVar41 = 0.0;
    dVar3 = 0.0;
    dVar40 = 0.0;
    omi_Timer::Start(local_138);
    this = SMABasAtiGlobalSingleton<SMABasCamCacheManager>::Instance();
    SMABasCamCacheManager::ClearFreeList(this);
    omi_Timer::Stop(local_138);
    dVar39 = omi_Timer::GetElapsedTime(local_138);
    if (p_Var27 != (_iobuf *)0x0) {
      fprintf(p_Var27," *ELAPSED TIME:Purge Data Time = %10.2f sec.\n",dVar39 + 0.0);
      fflush(p_Var27);
    }
    SMAMtxMatrix::SMAMtxMatrix(local_a0,iVar2,uVar6,3);
    memset(local_90,0,(longlong)(int)(uVar6 * iVar2) << 3);
    pSVar5 = param_11;
    iVar8 = 0;
    if (*(longlong *)(param_11 + 0x10) != 0) {
      iVar8 = *(int *)(param_11 + 4);
      lVar10 = *(longlong *)(param_11 + 0x18);
      SMABasVector<int>::SMABasVector<int>(local_e0,(longlong)*(int *)param_11);
      iVar28 = 0;
      if (0 < *(int *)pSVar5) {
        lVar17 = 0;
        do {
          *(undefined4 *)(lVar17 + local_c0) = *(undefined4 *)(lVar17 + lVar10);
          iVar28 = iVar28 + 1;
          lVar17 = lVar17 + 4;
        } while (iVar28 < *(int *)pSVar5);
      }
      pSVar9 = (SMAMtxDenseMatrix *)
               (**(code **)(*(longlong *)param_1 + 0x18))(param_1,0,iVar2 + -1,0,iVar8 + -1);
      SMAMtxMappedOperations::CopyRows(pSVar5,local_e0,pSVar9);
      if (pSVar9 != (SMAMtxDenseMatrix *)0x0) {
        (*(code *)**(undefined8 **)pSVar9)(pSVar9,1);
      }
      if (local_c8 != (code *)0x0) {
        (*local_c8)(local_c0,(local_b8 - local_c0) / (longlong)local_d8);
      }
      if (local_c0 != 0) {
        mem_Free();
      }
    }
    if (param_2 != 0) {
      local_e8 = (SMAMtxDenseMatrix *)
                 (**(code **)(*(longlong *)param_1 + 0x18))
                           (param_1,0,iVar2 + -1,iVar8,param_2 + -1 + iVar8);
      local_194 = uVar37 * uVar6;
      lVar10 = adb_globalmemopen(&local_194);
      local_150 = lVar10;
      iVar8 = (*(code *)**(undefined8 **)param_4)(param_4);
      piVar4 = param_9;
      iVar28 = (int)((uVar37 - 1) + iVar8) / (int)uVar37;
      _Var29 = (__uint64)iVar28;
      iVar28 = iVar28 + -1;
      uVar7 = iVar8 - iVar28 * uVar37;
      iVar8 = (int)(param_2 + -1 + uVar6) / (int)uVar6;
      local_178 = (undefined1 *)0x0;
      local_f0 = _Var29;
      if (param_9 != (int *)0x0) {
        local_178 = mem_OperatorNewThrowBuiltin(_Var29);
        iVar31 = 0;
        if (0 < (longlong)_Var29) {
          iVar34 = 0;
          puVar16 = local_178;
          _Var35 = _Var29;
          do {
            uVar21 = uVar7;
            if (iVar31 < iVar28) {
              uVar21 = uVar37;
            }
            uVar30 = (ulonglong)uVar21;
            *puVar16 = 1;
            if (0 < (int)uVar21) {
              piVar13 = piVar4 + iVar34;
              do {
                if (-1 < *piVar13) {
                  *puVar16 = 0;
                }
                piVar13 = piVar13 + 1;
                uVar30 = uVar30 - 1;
              } while (uVar30 != 0);
            }
            iVar31 = iVar31 + 1;
            iVar34 = iVar34 + uVar37;
            puVar16 = puVar16 + 1;
            _Var35 = _Var35 - 1;
          } while (_Var35 != 0);
        }
      }
      local_1b8 = 0;
      local_1c8 = 0;
      dVar39 = 0.0;
      if (0 < iVar8) {
        do {
          dVar41 = dVar39;
          uVar21 = param_2 - (iVar8 + -1) * uVar6;
          if (local_1c8 < iVar8 + -1) {
            uVar21 = uVar6;
          }
          local_17c = uVar21 + local_1b8;
          local_180 = local_17c - 1;
          local_1a4 = 0;
          local_148 = 0;
          puVar16 = local_178;
          if (0 < (longlong)_Var29) {
            do {
              uVar24 = uVar7;
              if (local_1a4 < iVar28) {
                uVar24 = uVar37;
              }
              iVar31 = local_1a4 * uVar37;
              local_184 = iVar31;
              if ((piVar4 == (int *)0x0) || (puVar16[local_148] == '\0')) {
                omi_Timer::Start(local_138);
                (**(code **)(*(longlong *)param_4 + 0x10))
                          (param_4,iVar31,uVar24 + iVar31 + -1,param_3,param_3 + uVar21 + -1,lVar10)
                ;
                omi_Timer::Stop(local_138);
                dVar40 = omi_Timer::GetElapsedTime(local_138);
                dVar41 = dVar41 + dVar40;
                local_1d0 = 0;
                puVar16 = local_178;
                if (0 < (int)uVar24) {
                  local_168 = 0;
                  local_f8 = (longlong)(int)uVar24;
                  do {
                    uVar22 = local_1d0 + iVar31;
                    if (param_10 != false) {
                      if ((int)uVar22 < 0) {
                        uVar22 = -uVar22;
                        lVar10 = *(longlong *)(param_12 + 8);
                      }
                      else {
                        lVar10 = *(longlong *)(param_12 + 0x10);
                      }
                      uVar32 = *(uint *)(lVar10 + 0x18) & uVar22;
                      uVar22 = uVar22 >> ((byte)*(undefined4 *)(lVar10 + 0x1c) & 0x1f);
                      if ((uVar22 < *(uint *)(lVar10 + 0x14)) &&
                         (lVar10 = *(longlong *)(*(longlong *)(lVar10 + 8) + (ulonglong)uVar22 * 8),
                         lVar10 != 0)) {
                        uVar22 = (uVar32 >> 5) >> ((byte)*(undefined4 *)(lVar10 + 0x3c) & 0x1f);
                        if ((uVar22 < *(uint *)(lVar10 + 0x34)) &&
                           ((lVar17 = *(longlong *)
                                       (*(longlong *)(lVar10 + 0x48) + (ulonglong)uVar22 * 8),
                            lVar17 != 0 &&
                            (puVar1 = (uint *)(lVar17 + (ulonglong)
                                                        (*(uint *)(lVar10 + 0x40) & uVar32 >> 5) * 4
                                              ), puVar1 != (uint *)0x0)))) {
                          uVar22 = *puVar1;
                        }
                        else {
                          uVar22 = 0;
                        }
                        if ((uVar22 >> (uVar32 & 0x1f) & 1) != 0) {
                          uVar22 = *(uint *)(*(longlong *)
                                              (*(longlong *)(lVar10 + 0x20) +
                                              (ulonglong)
                                              (uVar32 >> (*(byte *)(lVar10 + 0x14) & 0x3f)) * 8) +
                                            (ulonglong)(*(uint *)(lVar10 + 0x18) & uVar32) * 4);
                          goto LAB_183959b51;
                        }
                      }
                      uVar22 = 0xffffffff;
                    }
LAB_183959b51:
                    iVar31 = 0;
                    if (3 < (int)uVar21) {
                      local_18c = iVar36 * 4;
                      iVar34 = iVar36 * 2;
                      local_170 = (longlong)local_18c * 8;
                      local_158 = (longlong)(int)(uVar24 * 4) * 8;
                      local_100 = (longlong)(int)(iVar34 + uVar22);
                      puVar20 = (undefined8 *)((longlong)local_90 + local_100 * 8);
                      lVar10 = (longlong)(int)(local_1d0 + uVar24 * 2);
                      puVar18 = (undefined8 *)(local_150 + lVar10 * 8);
                      lVar38 = (local_168 - lVar10) + (longlong)(int)uVar24;
                      local_108 = (int)(uVar22 + iVar36) - local_100;
                      lVar26 = (int)(local_1d0 + uVar24 * 3) - lVar10;
                      local_140 = (int)(uVar22 + param_8 * 3) - local_100;
                      lVar17 = (longlong)(int)uVar22;
                      local_100 = lVar17 - local_100;
                      local_190 = param_8 * -2;
                      uVar32 = (uVar21 - 4 >> 2) + 1;
                      uVar30 = (ulonglong)uVar32;
                      iVar31 = uVar32 * 4;
                      do {
                        if (piVar4 == (int *)0x0) {
                          if (lVar17 != -1) {
                            puVar20[local_100] = puVar18[local_168 - lVar10];
                            puVar20[local_108] = puVar18[lVar38];
                            *puVar20 = *puVar18;
                            puVar20[local_140] = puVar18[lVar26];
                          }
                        }
                        else if (-1 < piVar4[lVar17]) {
                          *(undefined8 *)
                           ((longlong)local_90 + (longlong)(local_190 + iVar34 + piVar4[lVar17]) * 8
                           ) = puVar18[local_168 - lVar10];
                          if (-1 < piVar4[lVar17]) {
                            *(undefined8 *)
                             ((longlong)local_90 +
                             (longlong)((iVar34 - param_8) + piVar4[lVar17]) * 8) = puVar18[lVar38];
                            if (-1 < piVar4[lVar17]) {
                              *(undefined8 *)
                               ((longlong)local_90 + (longlong)(iVar34 + piVar4[lVar17]) * 8) =
                                   *puVar18;
                              if (-1 < piVar4[lVar17]) {
                                *(undefined8 *)
                                 ((longlong)local_90 +
                                 (longlong)(iVar34 + piVar4[lVar17] + param_8) * 8) =
                                     puVar18[lVar26];
                              }
                            }
                          }
                        }
                        puVar18 = puVar18 + (int)(uVar24 * 4);
                        iVar34 = iVar34 + local_18c;
                        puVar20 = puVar20 + local_18c;
                        uVar30 = uVar30 - 1;
                        iVar36 = param_8;
                        local_188 = iVar31;
                      } while (uVar30 != 0);
                    }
                    if (iVar31 < (int)uVar21) {
                      iVar34 = iVar31 * iVar36;
                      puVar20 = (undefined8 *)
                                ((longlong)local_90 + (longlong)(int)(iVar34 + uVar22) * 8);
                      puVar18 = (undefined8 *)
                                (local_150 + (longlong)(int)(iVar31 * uVar24 + local_1d0) * 8);
                      uVar30 = (ulonglong)(uVar21 - iVar31);
                      do {
                        if (piVar4 == (int *)0x0) {
                          if ((longlong)(int)uVar22 != -1) {
                            *puVar20 = *puVar18;
                          }
                        }
                        else if (-1 < piVar4[(int)uVar22]) {
                          *(undefined8 *)
                           ((longlong)local_90 + (longlong)(piVar4[(int)uVar22] + iVar34) * 8) =
                               *puVar18;
                        }
                        puVar18 = puVar18 + local_f8;
                        iVar34 = iVar34 + iVar36;
                        puVar20 = puVar20 + iVar36;
                        uVar30 = uVar30 - 1;
                      } while (uVar30 != 0);
                    }
                    local_1d0 = local_1d0 + 1;
                    local_168 = local_168 + 1;
                    lVar10 = local_150;
                    iVar31 = local_184;
                  } while (local_1d0 < (int)uVar24);
                }
              }
              local_1a4 = local_1a4 + 1;
              local_148 = local_148 + 1;
              _Var29 = local_f0;
            } while (local_148 < (longlong)local_f0);
          }
          omi_Timer::Start(local_138);
          SMAMtxDenseMatrix::SetValues(local_e8,0,iVar36 + -1,local_1b8,local_180,local_a0);
          omi_Timer::Stop(local_138);
          dVar40 = omi_Timer::GetElapsedTime(local_138);
          dVar40 = dVar3 + dVar40;
          local_1b8 = local_17c;
          local_1c8 = local_1c8 + 1;
          param_3 = param_3 + uVar21;
          dVar39 = dVar41;
          dVar3 = dVar40;
        } while (local_1c8 < iVar8);
      }
      if (piVar4 != (int *)0x0) {
        mem_Free(local_178);
      }
      adb_memclose(lVar10);
    }
    p_Var27 = param_13;
    if (param_13 != (_iobuf *)0x0) {
      fprintf(param_13," *ELAPSED TIME:Read eigenmodes (2DBDA::GetData())    = %10.2f sec.\n",dVar41
             );
      fprintf(p_Var27," *ELAPSED TIME:Write eigenmodes(SMAMtx::SetValues()) = %10.2f sec.\n",dVar40)
      ;
      fflush(p_Var27);
    }
    if (param_5 != 0) {
      omi_Timer::Start(local_138);
      if (*(int *)(param_7 + 0x1c) == 1) {
        iVar36 = *(int *)(param_7 + 0x24);
      }
      else {
        iVar36 = *(int *)(param_7 + 0x10);
      }
      local_17c = iVar36 * uVar6;
      lVar10 = adb_globalmemopen(&local_17c);
      iVar8 = (local_198 + -1 + iVar36) / iVar36;
      local_188 = iVar8 + -1;
      iVar31 = local_188 * iVar36;
      iVar28 = (int)(param_5 + -1 + uVar6) / (int)uVar6;
      local_1c8 = 0;
      local_res10 = param_2;
      if (0 < iVar28) {
        do {
          local_180 = param_5 - (iVar28 + -1) * uVar6;
          if (local_1c8 < iVar28 + -1) {
            local_180 = uVar6;
          }
          uVar30 = (ulonglong)local_180;
          local_190 = local_res10 + local_180;
          local_18c = local_190 + -1;
          local_194 = local_180 + param_6;
          local_184 = local_194 + -1;
          local_1c4 = 0;
          if (0 < iVar8) {
            iVar25 = 0;
            iVar34 = iVar8 + -1;
            do {
              iVar23 = local_198 - iVar31;
              if (local_1c4 < iVar34) {
                iVar23 = iVar36;
              }
              (**(code **)(*(longlong *)param_7 + 0x10))
                        (param_7,iVar25,iVar25 + -1 + iVar23,param_6,local_184,lVar10);
              if (0 < (int)uVar30) {
                lVar26 = 0;
                lVar38 = 0;
                lVar17 = (longlong)iVar23;
                do {
                  lVar15 = 0;
                  if (3 < lVar17) {
                    puVar20 = (undefined8 *)
                              ((longlong)local_90 + ((longlong)iVar25 + 1 + lVar38) * 8);
                    lVar19 = (lVar26 - lVar38) - (longlong)iVar25;
                    lVar33 = (lVar19 * 8 - (longlong)local_90) + lVar10;
                    lVar14 = (lVar17 - 4U >> 2) + 1;
                    lVar15 = lVar14 * 4;
                    do {
                      puVar20[-1] = *(undefined8 *)((longlong)puVar20 + lVar33 + -8);
                      *puVar20 = *(undefined8 *)((longlong)puVar20 + lVar33);
                      puVar20[1] = *(undefined8 *)((longlong)puVar20 + lVar33 + 8);
                      puVar20[2] = *(undefined8 *)
                                    ((longlong)puVar20 +
                                    ((lVar19 * 8 + 0x10) - (longlong)local_90) + lVar10);
                      puVar20 = puVar20 + 4;
                      lVar14 = lVar14 + -1;
                    } while (lVar14 != 0);
                  }
                  if (lVar15 < lVar17) {
                    puVar20 = (undefined8 *)
                              ((longlong)local_90 + (lVar38 + lVar15 + (longlong)iVar25) * 8);
                    lVar15 = lVar17 - lVar15;
                    do {
                      *puVar20 = *(undefined8 *)
                                  ((longlong)puVar20 +
                                  (((lVar26 - lVar38) - (longlong)iVar25) * 8 - (longlong)local_90)
                                  + lVar10);
                      puVar20 = puVar20 + 1;
                      lVar15 = lVar15 + -1;
                    } while (lVar15 != 0);
                  }
                  lVar38 = lVar38 + local_198;
                  lVar26 = lVar26 + lVar17;
                  uVar30 = uVar30 - 1;
                } while (uVar30 != 0);
                uVar30 = (ulonglong)local_180;
              }
              local_1c4 = local_1c4 + 1;
              iVar25 = iVar25 + iVar36;
              iVar34 = local_188;
            } while (local_1c4 < iVar8);
          }
          SMAMtxDenseMatrix::SetValues
                    (param_1,param_8,local_160 + -1,local_res10,local_18c,local_a0);
          local_res10 = local_190;
          param_6 = local_194;
          local_1c8 = local_1c8 + 1;
          p_Var27 = param_13;
        } while (local_1c8 < iVar28);
      }
      omi_Timer::Stop(local_138);
      dVar41 = omi_Timer::GetElapsedTime(local_138);
      adb_memclose(lVar10);
      if (p_Var27 != (FILE *)0x0) {
        fprintf(p_Var27," *ELAPSED TIME:Write acoustic eigenmodes to Sim = %10.2f sec.\n",
                dVar41 + 0.0);
        fflush(p_Var27);
      }
    }
    pcVar11 = getenv("ABA_PAMS_EXPORT_GLOMODESSIM");
    if (pcVar11 != (char *)0x0) {
      iVar36 = *(int *)(param_1 + 0x30);
      param_8 = iVar36 * iVar2;
      pdVar12 = (double *)adb_globalmemopen(&param_8);
      SMAMtxMatrix::SMAMtxMatrix((SMAMtxMatrix *)local_e0,iVar2,iVar36,pdVar12,3);
      SMAMtxDenseMatrix::GetValues(param_1,0,iVar2 + -1,0,iVar36 + -1,(SMAMtxMatrix *)local_e0);
      std_ExportDenseMatrix("_gmodesSIM",iVar2,iVar36,pdVar12);
      adb_memclose(pdVar12);
      SMAMtxMatrix::~SMAMtxMatrix((SMAMtxMatrix *)local_e0);
    }
    SMAMtxMatrix::~SMAMtxMatrix(local_a0);
  }
  return;
}



// ===== 0x18395b9d0  std_SetSelectiveRecoveryAndResidualVectorDofs =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* void __cdecl std_SetSelectiveRecoveryAndResidualVectorDofs(class SMAFsmModalSystem &
   __ptr64,class opr_NodeAndDofDefinition * __ptr64,class SMAFsmNodalDofs const * __ptr64,int const
   & __ptr64,bool,bool,int,int const * __ptr64,int & __ptr64,int * __ptr64,int & __ptr64,int *
   __ptr64) */

void __cdecl
std_SetSelectiveRecoveryAndResidualVectorDofs
          (SMAFsmModalSystem *param_1,opr_NodeAndDofDefinition *param_2,SMAFsmNodalDofs *param_3,
          int *param_4,bool param_5,bool param_6,int param_7,int *param_8,int *param_9,int *param_10
          ,int *param_11,int *param_12)

{
  uint *puVar1;
  int iVar2;
  SMAFsmSystemDofDefinition *pSVar3;
  longlong lVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  SMAFsmModalSystem *pSVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  __uint64 _Var17;
  int *piVar18;
  __uint64 _Var19;
  SMASimPosition *pSVar20;
  SMASimCSet *this;
  asu_SimAccess *this_00;
  undefined8 *puVar21;
  void *pvVar22;
  char *pcVar23;
  elp_Manager *peVar24;
  SMAStsShrModelDofDef *this_01;
  SMAFsmSystemDofDefinition *pSVar25;
  FILE *pFVar26;
  adb_Manager *paVar27;
  bool *_Dst;
  SMAFsmSystem *pSVar28;
  uint uVar29;
  uint uVar30;
  int iVar31;
  int *piVar32;
  ulonglong uVar33;
  ulonglong uVar34;
  ulonglong uVar35;
  longlong lVar36;
  longlong lVar37;
  uint uVar38;
  int iVar39;
  ulonglong uVar40;
  ulonglong uVar41;
  longlong lVar42;
  opr_NodeAndDofDefinition *poVar43;
  bool bVar44;
  undefined1 auStackY_2d8 [32];
  int local_298;
  int local_294;
  int *local_288;
  int *local_280;
  int *local_278;
  SMAFsmModalSystem *local_270;
  int *local_268;
  int *local_260;
  void *local_258;
  int *local_250;
  opr_NodeAndDofDefinition *local_248;
  uint local_240;
  int local_23c;
  int local_238;
  uint local_234;
  SMAFsmNodalDofs *local_230;
  int *local_228;
  int *local_220;
  SMAFsmSystemDofDefinition *local_218;
  int local_210 [2];
  int *local_208;
  int *local_200;
  int *local_1f8;
  ulonglong local_1f0;
  SMAFsmSystem *local_1e8;
  int *piStack_1e0;
  undefined8 local_1d8;
  undefined8 uStack_1d0;
  undefined8 local_1c8;
  undefined8 uStack_1c0;
  int *local_1b8;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 local_190;
  SMASimCSet local_188 [48];
  SMASimIndexSetPtr local_158 [8];
  SMASimIndexSetPtr local_150 [8];
  SMAFsmFrequencyTask local_148 [40];
  SMAObjMesh local_120 [40];
  ulonglong local_f8 [2];
  uint auStack_e8 [36];
  ulonglong local_58;
  
                    /* 0x395b9d0  8427
                       ?std_SetSelectiveRecoveryAndResidualVectorDofs@@YAXAEAVSMAFsmModalSystem@@PEAVopr_NodeAndDofDefinition@@PEBVSMAFsmNodalDofs@@AEBH_N4HPEBHAEAHPEAH67@Z
                        */
  local_190 = 0xfffffffffffffffe;
  local_58 = DAT_183e26118 ^ (ulonglong)auStackY_2d8;
  local_200 = param_8;
  local_1f8 = param_9;
  local_1b8 = param_10;
  local_260 = param_11;
  local_278 = param_12;
  uVar35 = 0;
  uVar30 = 0;
  if ((*param_11 != 0) || (param_7 != 0)) {
    pSVar3 = *(SMAFsmSystemDofDefinition **)param_2;
    uVar29 = *(uint *)pSVar3;
    uVar33 = (ulonglong)(int)uVar29;
    auVar5._8_8_ = 0;
    auVar5._0_8_ = uVar33;
    _Var17 = SUB168(ZEXT816(4) * auVar5,0);
    if (SUB168(ZEXT816(4) * auVar5,8) != 0) {
      _Var17 = 0xffffffffffffffff;
    }
    local_288 = param_4;
    local_270 = param_1;
    local_248 = param_2;
    local_230 = param_3;
    local_218 = pSVar3;
    local_f8[0] = uVar33;
    local_250 = mem_OperatorNewThrowBuiltin(_Var17);
    auVar6._8_8_ = 0;
    auVar6._0_8_ = uVar33;
    _Var17 = SUB168(ZEXT816(4) * auVar6,0);
    if (SUB168(ZEXT816(4) * auVar6,8) != 0) {
      _Var17 = 0xffffffffffffffff;
    }
    local_208 = mem_OperatorNewThrowBuiltin(_Var17);
    local_23c = 0;
    local_238 = 0;
    local_210[1] = 0;
    local_240 = 0;
    local_210[0] = 0;
    if (param_5) {
      auVar7._8_8_ = 0;
      auVar7._0_8_ = uVar33;
      _Var17 = SUB168(ZEXT816(4) * auVar7,0);
      if (SUB168(ZEXT816(4) * auVar7,8) != 0) {
        _Var17 = 0xffffffffffffffff;
      }
      piVar18 = mem_OperatorNewThrowBuiltin(_Var17);
      std_pamsAcousOrder_C
                (local_288,piVar18,local_230,(int *)&local_240,local_210,&local_23c,&local_238,
                 local_210 + 1);
      if (0 < (longlong)uVar33) {
        piVar32 = local_208;
        uVar34 = uVar35;
        uVar40 = uVar33;
        do {
          iVar14 = *(int *)(((longlong)piVar18 - (longlong)local_208) + (longlong)piVar32);
          local_250[(longlong)iVar14 + -1] = (int)uVar34;
          *piVar32 = iVar14 + -1;
          uVar34 = (ulonglong)((int)uVar34 + 1);
          piVar32 = piVar32 + 1;
          uVar40 = uVar40 - 1;
        } while (uVar40 != 0);
      }
      mem_Free(piVar18);
    }
    else {
      uVar34 = uVar35;
      if (((0 < (int)uVar29) && (uVar34 = 0, 0xf < uVar29)) &&
         ((local_250 + (int)(uVar29 - 1) < local_208 || (local_208 + (int)(uVar29 - 1) < local_250))
         )) {
        uVar38 = uVar29 & 0x8000000f;
        if ((int)uVar38 < 0) {
          uVar38 = (uVar38 - 1 | 0xfffffff0) + 1;
        }
        iVar14 = 8;
        piVar18 = local_208 + 4;
        lVar37 = (longlong)local_250 - (longlong)local_208;
        uVar34 = uVar35;
        do {
          iVar15 = (int)uVar34;
          piVar32 = (int *)(lVar37 + -0x10 + (longlong)piVar18);
          *piVar32 = iVar15;
          piVar32[1] = iVar15 + 1;
          piVar32[2] = iVar15 + 2;
          piVar32[3] = iVar15 + 3;
          piVar18[-4] = iVar15;
          piVar18[-3] = iVar15 + 1;
          piVar18[-2] = iVar15 + 2;
          piVar18[-1] = iVar15 + 3;
          piVar32 = (int *)(lVar37 + (longlong)piVar18);
          *piVar32 = iVar14 + -4;
          piVar32[1] = iVar14 + -3;
          piVar32[2] = iVar14 + -2;
          piVar32[3] = iVar14 + -1;
          *piVar18 = iVar14 + -4;
          piVar18[1] = iVar14 + -3;
          piVar18[2] = iVar14 + -2;
          piVar18[3] = iVar14 + -1;
          piVar32 = (int *)(lVar37 + 0x10 + (longlong)piVar18);
          *piVar32 = iVar14;
          piVar32[1] = iVar14 + 1;
          piVar32[2] = iVar14 + 2;
          piVar32[3] = iVar14 + 3;
          piVar18[4] = iVar14;
          piVar18[5] = iVar14 + 1;
          piVar18[6] = iVar14 + 2;
          piVar18[7] = iVar14 + 3;
          piVar32 = (int *)(lVar37 + 0x20 + (longlong)piVar18);
          *piVar32 = iVar14 + 4;
          piVar32[1] = iVar14 + 5;
          piVar32[2] = iVar14 + 6;
          piVar32[3] = iVar14 + 7;
          piVar18[8] = iVar14 + 4;
          piVar18[9] = iVar14 + 5;
          piVar18[10] = iVar14 + 6;
          piVar18[0xb] = iVar14 + 7;
          uVar34 = (ulonglong)(iVar15 + 0x10U);
          iVar14 = iVar14 + 0x10;
          piVar18 = piVar18 + 0x10;
        } while ((int)(iVar15 + 0x10U) < (int)(uVar29 - uVar38));
      }
      lVar37 = (longlong)(int)uVar34;
      local_240 = uVar29;
      if (lVar37 < (longlong)uVar33) {
        piVar18 = local_208 + lVar37;
        lVar37 = uVar33 - lVar37;
        do {
          iVar14 = (int)uVar34;
          *(int *)((longlong)piVar18 + ((longlong)local_250 - (longlong)local_208)) = iVar14;
          *piVar18 = iVar14;
          uVar34 = (ulonglong)(iVar14 + 1);
          piVar18 = piVar18 + 1;
          lVar37 = lVar37 + -1;
        } while (lVar37 != 0);
      }
    }
    uVar29 = *(uint *)(pSVar3 + 8);
    auVar8._8_8_ = 0;
    auVar8._0_8_ = uVar33 + 1;
    _Var17 = SUB168(ZEXT816(4) * auVar8,0);
    if (SUB168(ZEXT816(4) * auVar8,8) != 0) {
      _Var17 = 0xffffffffffffffff;
    }
    local_220 = mem_OperatorNewThrowBuiltin(_Var17);
    auVar9._8_8_ = 0;
    auVar9._0_8_ = (longlong)(int)uVar29;
    _Var19 = SUB168(ZEXT816(4) * auVar9,0);
    _Var17 = 0xffffffffffffffff;
    if (SUB168(ZEXT816(4) * auVar9,8) != 0) {
      _Var19 = 0xffffffffffffffff;
    }
    local_228 = mem_OperatorNewThrowBuiltin(_Var19);
    if (0 < (longlong)uVar33) {
      uVar34 = uVar35;
      piVar18 = local_220;
      uVar40 = uVar33;
      do {
        uVar41 = uVar40;
        uVar40 = uVar35;
        for (uVar29 = *(uint *)(local_230 +
                               (longlong)
                               *(int *)(((longlong)local_250 - (longlong)local_220) +
                                       (longlong)piVar18) * 8); uVar30 = (uint)uVar40, uVar29 != 0;
            uVar29 = uVar29 & uVar29 - 1) {
          uVar40 = (ulonglong)(uVar30 + 1);
        }
        for (uVar29 = *(uint *)(local_230 +
                                (longlong)
                                *(int *)(((longlong)local_250 - (longlong)local_220) +
                                        (longlong)piVar18) * 8 + 4); uVar29 != 0;
            uVar29 = uVar29 & uVar29 - 1) {
          uVar30 = (int)uVar40 + 1;
          uVar40 = (ulonglong)uVar30;
        }
        *piVar18 = (int)uVar34;
        uVar30 = (int)uVar34 + uVar30;
        uVar34 = (ulonglong)uVar30;
        piVar18 = piVar18 + 1;
        uVar40 = uVar41 - 1;
      } while (uVar40 != 0);
      _Var17 = uVar41 - 2;
    }
    local_220[uVar33] = uVar30;
    local_234 = uVar30;
    if (param_5) {
      local_234 = local_238 + local_23c;
    }
    uVar33 = (ulonglong)(int)uVar30;
    auVar10._8_8_ = 0;
    auVar10._0_8_ = uVar33 + 1;
    _Var19 = SUB168(ZEXT816(4) * auVar10,0);
    if (SUB168(ZEXT816(4) * auVar10,8) != 0) {
      _Var19 = _Var17;
    }
    local_1f0 = uVar33;
    local_280 = mem_OperatorNewThrowBuiltin(_Var19);
    auVar11._8_8_ = 0;
    auVar11._0_8_ = uVar33;
    _Var19 = SUB168(ZEXT816(4) * auVar11,0);
    if (SUB168(ZEXT816(4) * auVar11,8) != 0) {
      _Var19 = _Var17;
    }
    local_258 = mem_OperatorNewThrowBuiltin(_Var19);
    memset(local_258,0,uVar33 * 4);
    local_294 = 0;
    local_298 = 0;
    if (*local_260 != 0) {
      pSVar20 = (SMASimPosition *)SMAFsmSystem::Task((SMAFsmSystem *)local_270);
      SMAFsmFrequencyTask::SMAFsmFrequencyTask(local_148,pSVar20);
      SMAFsmFrequencyTask::ResidualModeDofs(local_148);
      local_1d8 = local_1b0;
      uStack_1d0 = uStack_1a8;
      local_1c8 = local_1a0;
      uStack_1c0 = uStack_198;
      this = (SMASimCSet *)SMASimCSet::SMASimCSet(local_188,(SMASimDatabase *)&local_1d8);
      iVar14 = SMASimCSet::Size(this);
      SMASimIndexSetPtr::~SMASimIndexSetPtr(local_150);
      SMASimIndexSetPtr::~SMASimIndexSetPtr(local_158);
      if (iVar14 != 0) {
        SMASimDatabase::SMASimDatabase((SMASimDatabase *)&local_270);
        this_00 = thr_GlobalSingleton<asu_SimAccess>::Instance();
        puVar21 = (undefined8 *)asu_SimAccess::AccessJobSim(this_00);
        piVar32 = local_268;
        pSVar13 = local_270;
        piVar18 = (int *)puVar21[1];
        pSVar28 = (SMAFsmSystem *)*puVar21;
        if (piVar18 != (int *)0x0) {
          *piVar18 = *piVar18 + 1;
        }
        local_1e8 = (SMAFsmSystem *)local_270;
        piStack_1e0 = local_268;
        if (local_268 != (int *)0x0) {
          if (*local_268 == 1) {
            local_268 = piVar18;
            if (local_270 != (SMAFsmModalSystem *)0x0) {
              puVar21 = *(undefined8 **)local_270;
              local_270 = (SMAFsmModalSystem *)pSVar28;
              (*(code *)*puVar21)(pSVar13,1);
              pSVar28 = (SMAFsmSystem *)local_270;
            }
            local_270 = (SMAFsmModalSystem *)pSVar28;
            *piVar32 = *piVar32 + -1;
            pSVar28 = (SMAFsmSystem *)local_270;
            piVar18 = local_268;
            if (piVar32[1] == 0) {
              mem_Free(piVar32);
              pSVar28 = (SMAFsmSystem *)local_270;
              piVar18 = local_268;
            }
          }
          else {
            *local_268 = *local_268 + -1;
          }
        }
        local_268 = piVar18;
        local_270 = (SMAFsmModalSystem *)pSVar28;
        SMASimDatabase::~SMASimDatabase((SMASimDatabase *)&local_1d8);
        pSVar20 = (SMASimPosition *)SMAObjDocument::GetMesh((SMAObjDocument *)&local_270);
        SMAObjMesh::SMAObjMesh(local_120,pSVar20);
        local_1d8 = local_1b0;
        uStack_1d0 = uStack_1a8;
        local_1c8 = local_1a0;
        uStack_1c0 = uStack_198;
        SMASimCSet::SMASimCSet(local_188,(SMASimDatabase *)&local_1d8);
        iVar14 = SMASimCSet::Size(local_188);
        SMASimCSet::OrderedMembers(local_188,local_280);
        pvVar22 = local_258;
        piVar18 = local_280;
        uVar34 = uVar35;
        if (0 < iVar14) {
          do {
            iVar15 = opr_NodeAndDofDefinition::SystemToSolverOrdinal(param_2,piVar18[uVar34]);
            if (iVar15 < (int)uVar30) {
              *(undefined4 *)((longlong)pvVar22 + (longlong)iVar15 * 4) = 1;
            }
            uVar34 = uVar34 + 1;
            uVar33 = local_1f0;
          } while ((longlong)uVar34 < (longlong)iVar14);
        }
        poVar43 = local_248;
        pvVar22 = local_258;
        piVar18 = local_228;
        uVar34 = uVar35;
        uVar40 = uVar35;
        piVar32 = local_280;
        if (0 < (longlong)uVar33) {
          do {
            if (*(int *)((longlong)pvVar22 + uVar35 * 4) != 0) {
              iVar14 = SMAFsmSystemDofDefinition::SystemDofFromSolverDof
                                 (*(SMAFsmSystemDofDefinition **)poVar43,(int)uVar34);
              *piVar32 = iVar14;
              local_298 = local_298 + 1;
              piVar32 = piVar32 + 1;
              pvVar22 = local_258;
              if (param_6) {
                *piVar18 = iVar14;
                uVar40 = (ulonglong)((int)uVar40 + 1);
                piVar18 = piVar18 + 1;
              }
            }
            uVar35 = uVar35 + 1;
            uVar34 = (ulonglong)((int)uVar34 + 1);
          } while ((longlong)uVar35 < (longlong)uVar33);
          local_294 = (int)uVar40;
        }
        SMASimIndexSetPtr::~SMASimIndexSetPtr(local_150);
        SMASimIndexSetPtr::~SMASimIndexSetPtr(local_158);
        SMAObjMesh::~SMAObjMesh(local_120);
        SMASimDatabase::~SMASimDatabase((SMASimDatabase *)&local_270);
      }
      lVar37 = (longlong)local_298;
      memcpy(local_278,local_280,lVar37 * 4);
      pcVar23 = getenv("ABQ_AMS_RESIDUAL_MODE");
      if (pcVar23 != (char *)0x0) {
        peVar24 = omi_Singleton<elp_Manager>::Instance();
        this_01 = thr_GlobalSingleton<SMAStsShrModelDofDef>::Instance();
        pSVar25 = SMAStsShrModelDofDef::ConstGet(this_01);
        pSVar3 = local_218;
        if (0 < local_298) {
          lVar36 = (longlong)local_280 - (longlong)local_278;
          piVar18 = local_278;
          do {
            local_270 = *(SMAFsmModalSystem **)
                         (*(longlong *)(pSVar25 + 0x90) +
                         (longlong)*(int *)(lVar36 + (longlong)piVar18) * 8);
            iVar14 = (int)local_270;
            if (*(longlong *)(peVar24 + 0x168) != 0) {
              iVar14 = *(int *)(*(longlong *)(peVar24 + 0x168) +
                               ((ulonglong)local_270 & 0xffffffff) * 4);
            }
            *piVar18 = *(int *)(*(longlong *)(pSVar3 + 0x30) +
                               (longlong)
                               (int)((int)((ulonglong)local_270 >> 0x20) +
                                    iVar14 * *(uint *)(pSVar3 + 0xc)) * 4);
            SMAFsmNodeDof::~SMAFsmNodeDof((SMAFsmNodeDof *)&local_270);
            piVar18 = piVar18 + 1;
            lVar37 = lVar37 + -1;
          } while (lVar37 != 0);
        }
      }
      SMAFsmFrequencyTask::~SMAFsmFrequencyTask(local_148);
    }
    piVar18 = local_260;
    uVar35 = 0;
    *local_260 = local_298;
    pcVar23 = getenv("ABA_PAMS_PRINT_RESIDUAL_NODES");
    if (pcVar23 != (char *)0x0) {
      pFVar26 = (FILE *)__acrt_iob_func(1);
      fprintf(pFVar26," *** RESIDUAL DOF INFO ***\n");
      peVar24 = omi_Singleton<elp_Manager>::Instance();
      paVar27 = omi_Singleton<adb_Manager>::Instance();
      local_248 = *(opr_NodeAndDofDefinition **)
                   (*(longlong *)(*(longlong *)(paVar27 + 0x28) + (longlong)*local_288 * 8) + 0x10);
      if (0 < *piVar18) {
        do {
          local_288 = *(int **)(*(longlong *)(local_218 + 0x90) + (longlong)*local_278 * 8);
          piVar18 = local_288;
          if (*(longlong *)(peVar24 + 0x168) != 0) {
            piVar18 = (int *)(ulonglong)
                             *(uint *)(*(longlong *)(peVar24 + 0x168) +
                                      ((ulonglong)local_288 & 0xffffffff) * 4);
          }
          adb_NodeDb::GetNode((adb_NodeDb *)local_248,(uint)piVar18);
          pFVar26 = (FILE *)__acrt_iob_func(1);
          fprintf(pFVar26," RESIDUAL DOF %d: SYSTEM NODE/DOF (%d/ %d), USER NODE/DOF (%d, %d)\n",
                  uVar35,(ulonglong)piVar18 & 0xffffffff);
          SMAFsmNodeDof::~SMAFsmNodeDof((SMAFsmNodeDof *)&local_288);
          uVar30 = (int)uVar35 + 1;
          uVar35 = (ulonglong)uVar30;
          local_278 = local_278 + 1;
        } while ((int)uVar30 < *local_260);
      }
    }
    uVar35 = 0;
    uVar30 = 0;
    *local_1f8 = 0;
    if (param_6) {
      _Dst = mem_OperatorNewThrowBuiltin(local_f8[0]);
      memset(_Dst,0,local_f8[0]);
      pSVar3 = local_218;
      lVar37 = (longlong)param_7;
      uVar33 = uVar35;
      if (0 < lVar37) {
        do {
          _Dst[local_200[uVar33]] = true;
          uVar33 = uVar33 + 1;
        } while ((longlong)uVar33 < lVar37);
      }
      piVar18 = SMAFsmSystemDofDefinition::SystemDofsFromNodes(local_218,_Dst,(int *)&local_260);
      poVar43 = (opr_NodeAndDofDefinition *)(longlong)*(int *)(pSVar3 + 8);
      auVar12._8_8_ = 0;
      auVar12._0_8_ = poVar43;
      _Var17 = SUB168(ZEXT816(4) * auVar12,0);
      if (SUB168(ZEXT816(4) * auVar12,8) != 0) {
        _Var17 = 0xffffffffffffffff;
      }
      local_248 = poVar43;
      pSVar28 = mem_OperatorNewThrowBuiltin(_Var17);
      local_270 = (SMAFsmModalSystem *)pSVar28;
      memset(pSVar28,0,(longlong)poVar43 * 4);
      piVar32 = piVar18;
      uVar33 = uVar35;
      if (0 < (int)local_260) {
        do {
          *(undefined4 *)(pSVar28 + (longlong)*piVar32 * 4) = 1;
          uVar29 = (int)uVar33 + 1;
          piVar32 = piVar32 + 1;
          uVar33 = (ulonglong)uVar29;
        } while ((int)uVar29 < (int)local_260);
      }
      mem_Free(piVar18);
      mem_Free(_Dst);
      if (0 < lVar37) {
        lVar37 = (longlong)local_298;
        lVar36 = (longlong)local_294;
        local_288 = (int *)0x0;
        do {
          iVar14 = local_200[(longlong)local_288];
          lVar42 = (longlong)iVar14;
          local_f8[0] = *(__uint64 *)(local_230 + lVar42 * 8);
          bVar44 = true;
          uVar33 = uVar35;
          do {
            if (1 < (longlong)uVar33) break;
            iVar15 = *(int *)((longlong)local_f8 + uVar33 * 4);
            bVar44 = iVar15 == 0;
            uVar33 = uVar33 + 1;
          } while (iVar15 == 0);
          if (!bVar44) {
            iVar15 = local_220[local_208[lVar42]];
            uVar29 = *(uint *)(local_230 + lVar42 * 8);
            uVar33 = uVar35;
            uVar34 = uVar35;
            uVar40 = uVar35;
            if (uVar29 != 0) {
              do {
                uVar38 = (int)uVar40 + 1;
                uVar40 = (ulonglong)uVar38;
                if ((uVar29 & 1) != 0) {
                  auStack_e8[uVar33] = uVar38;
                  uVar34 = (ulonglong)((int)uVar34 + 1);
                  uVar33 = uVar33 + 1;
                }
                bVar44 = 1 < uVar29;
                uVar29 = uVar29 >> 1;
              } while (bVar44);
            }
            iVar31 = (int)uVar34;
            uVar38 = 0x20;
            uVar29 = *(uint *)(local_230 + lVar42 * 8 + 4);
            if (uVar29 != 0) {
              do {
                uVar38 = uVar38 + 1;
                if ((uVar29 & 1) != 0) {
                  auStack_e8[uVar33] = uVar38;
                  uVar34 = (ulonglong)((int)uVar34 + 1);
                  uVar33 = uVar33 + 1;
                }
                iVar31 = (int)uVar34;
                bVar44 = 1 < uVar29;
                uVar29 = uVar29 >> 1;
              } while (bVar44);
            }
            uVar33 = uVar35;
            if (0 < iVar31) {
              do {
                uVar29 = auStack_e8[uVar33];
                if ((int)uVar29 < 0) {
                  uVar29 = -uVar29;
                  lVar42 = *(longlong *)(pSVar3 + 0x50);
                }
                else {
                  lVar42 = *(longlong *)(pSVar3 + 0x58);
                }
                uVar38 = *(uint *)(lVar42 + 0x18) & uVar29;
                uVar29 = uVar29 >> ((byte)*(undefined4 *)(lVar42 + 0x1c) & 0x1f);
                if ((uVar29 < *(uint *)(lVar42 + 0x14)) &&
                   (lVar42 = *(longlong *)(*(longlong *)(lVar42 + 8) + (ulonglong)uVar29 * 8),
                   lVar42 != 0)) {
                  uVar16 = (uVar38 >> 5) >> ((byte)*(undefined4 *)(lVar42 + 0x3c) & 0x1f);
                  uVar29 = uVar30;
                  if ((uVar16 < *(uint *)(lVar42 + 0x34)) &&
                     ((lVar4 = *(longlong *)(*(longlong *)(lVar42 + 0x48) + (ulonglong)uVar16 * 8),
                      lVar4 != 0 &&
                      (puVar1 = (uint *)(lVar4 + (ulonglong)(*(uint *)(lVar42 + 0x40) & uVar38 >> 5)
                                                 * 4), puVar1 != (uint *)0x0)))) {
                    uVar29 = *puVar1;
                  }
                  if ((uVar29 >> (uVar38 & 0x1f) & 1) == 0) goto LAB_18395c47d;
                  iVar39 = *(int *)(*(longlong *)
                                     (*(longlong *)(lVar42 + 0x20) +
                                     (ulonglong)(uVar38 >> (*(byte *)(lVar42 + 0x14) & 0x3f)) * 8) +
                                   (ulonglong)(*(uint *)(lVar42 + 0x18) & uVar38) * 4);
                }
                else {
LAB_18395c47d:
                  iVar39 = -1;
                }
                if (*(int *)((longlong)local_258 + (longlong)iVar15 * 4 + uVar33 * 4) == 0) {
                  iVar2 = *(int *)(*(longlong *)(pSVar3 + 0x30) +
                                  (longlong)(iVar14 * *(int *)(pSVar3 + 0xc) + iVar39) * 4);
                  if (iVar15 < (int)local_234) {
                    local_280[lVar37] = iVar2;
                    local_298 = local_298 + 1;
                    lVar37 = lVar37 + 1;
                  }
                  local_228[lVar36] = iVar2;
                  local_294 = local_294 + 1;
                  lVar36 = lVar36 + 1;
                }
                *(undefined4 *)
                 (local_270 +
                 (longlong)
                 *(int *)(*(longlong *)(pSVar3 + 0x30) +
                         (longlong)(iVar14 * *(int *)(pSVar3 + 0xc) + iVar39) * 4) * 4) = 0;
                uVar33 = uVar33 + 1;
              } while ((longlong)uVar33 < (longlong)iVar31);
            }
          }
          local_288 = (int *)((longlong)local_288 + 1);
          pSVar28 = (SMAFsmSystem *)local_270;
          poVar43 = local_248;
        } while ((longlong)local_288 < (longlong)param_7);
      }
      if (0 < (longlong)poVar43) {
        uVar34 = (ulonglong)local_294;
        piVar18 = local_228 + uVar34;
        uVar33 = uVar35;
        do {
          if (*(int *)(pSVar28 + uVar35 * 4) != 0) {
            *piVar18 = (int)uVar33;
            uVar34 = (ulonglong)((int)uVar34 + 1);
            piVar18 = piVar18 + 1;
          }
          local_294 = (int)uVar34;
          uVar33 = (ulonglong)((int)uVar33 + 1);
          uVar35 = uVar35 + 1;
        } while ((longlong)uVar35 < (longlong)poVar43);
      }
      SMAFsmSystemDofDefinition::SetupSolverDofs(pSVar3,local_294,local_228);
      mem_Free(pSVar28);
      *local_1f8 = local_298;
      memcpy(local_1b8,local_280,(longlong)local_298 * 4);
    }
    mem_Free(local_228);
    mem_Free(local_220);
    mem_Free(local_258);
    mem_Free(local_280);
    mem_Free(local_208);
    mem_Free(local_250);
  }
  return;
}



// ===== 0x183934290  std_SubGenSolver::BackwardPass =====

/* public: void __cdecl std_SubGenSolver::BackwardPass(class SMAMtxDenseMatrix * __ptr64) __ptr64 */

void __thiscall std_SubGenSolver::BackwardPass(std_SubGenSolver *this,SMAMtxDenseMatrix *param_1)

{
  uint uVar1;
  int iVar2;
  sol_MtxDenseArray *psVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  char *pcVar7;
  SMAMtxDenseMatrix *pSVar8;
  sol_2DBlockedDenseArray *psVar9;
  sol_2DBlockedDenseArray *psVar10;
  uint uVar11;
  sol_2DBlockedDenseArray *psVar12;
  sol_2DBlockedDenseArray *local_res18;
  sol_MtxDenseArray *local_res20;
  sol_2DBlockedDenseArray *local_58;
  undefined8 local_50;
  sol_MtxDenseArray *local_48;
  
                    /* 0x3934290  2981
                       ?BackwardPass@std_SubGenSolver@@QEAAXPEAVSMAMtxDenseMatrix@@@Z */
  local_50 = 0xfffffffffffffffe;
  pcVar7 = getenv("ABA_SUBSTRUCTUREBWDPATH_ALL");
  if (pcVar7 == (char *)0x0) {
    pcVar7 = getenv("ABA_SUBSTRUCTUREBWDPATH_THIRD");
    psVar10 = (sol_2DBlockedDenseArray *)0x0;
    if (pcVar7 == (char *)0x0) {
      iVar4 = *(int *)(param_1 + 0x38);
      if (0 < iVar4) {
        local_res18 = (sol_2DBlockedDenseArray *)
                      CONCAT44(local_res18._4_4_,*(int *)(param_1 + 0x2c) + -1);
        psVar12 = psVar10;
        psVar9 = psVar10;
        iVar2 = *(int *)(param_1 + 0x2c) + -1;
        do {
          iVar6 = SMAMtxDenseMatrix::NumberOfColumnsInBlock(param_1,(int)psVar9);
          uVar11 = iVar6 + (int)psVar12;
          pSVar8 = (SMAMtxDenseMatrix *)
                   (**(code **)(*(longlong *)param_1 + 0x18))(param_1,0,iVar2,psVar12,uVar11 - 1);
          local_48 = mem_OperatorNewThrow(0xc0);
          psVar12 = psVar10;
          if (local_48 != (sol_MtxDenseArray *)0x0) {
            psVar12 = (sol_2DBlockedDenseArray *)
                      sol_MtxDenseArray::sol_MtxDenseArray(local_48,pSVar8);
          }
          local_res20 = (sol_MtxDenseArray *)psVar12;
          (**(code **)(**(longlong **)this + 0x28))(*(longlong **)this,&local_res20);
          psVar3 = local_res20;
          if (local_res20 != (sol_MtxDenseArray *)0x0) {
            sol_2DBlockedDenseArray::~sol_2DBlockedDenseArray
                      ((sol_2DBlockedDenseArray *)local_res20);
            mem_Free(psVar3);
          }
          if (pSVar8 != (SMAMtxDenseMatrix *)0x0) {
            (*(code *)**(undefined8 **)pSVar8)(pSVar8,1);
          }
          psVar12 = (sol_2DBlockedDenseArray *)(ulonglong)uVar11;
          uVar11 = (int)psVar9 + 1;
          psVar9 = (sol_2DBlockedDenseArray *)(ulonglong)uVar11;
          iVar2 = (int)local_res18;
        } while ((int)uVar11 < iVar4);
      }
    }
    else {
      uVar11 = *(uint *)(param_1 + 0x38);
      iVar4 = uVar11 + ((int)uVar11 / 3 + ((int)uVar11 >> 0x1f) +
                       (int)(((longlong)(int)uVar11 / 3 + ((longlong)(int)uVar11 >> 0x3f) &
                             0xffffffffU) >> 0x1f)) * -2;
      local_res18 = (sol_2DBlockedDenseArray *)CONCAT44(local_res18._4_4_,iVar4);
      if (0 < (int)uVar11) {
        local_res20 = (sol_MtxDenseArray *)CONCAT44(local_res20._4_4_,*(int *)(param_1 + 0x2c) + -1)
        ;
        psVar12 = psVar10;
        psVar9 = psVar10;
        iVar2 = *(int *)(param_1 + 0x2c) + -1;
        do {
          iVar6 = (int)psVar12;
          uVar5 = iVar4 + iVar6;
          uVar1 = uVar11;
          if ((int)uVar5 <= (int)uVar11) {
            uVar1 = uVar5;
          }
          psVar12 = (sol_2DBlockedDenseArray *)(ulonglong)uVar1;
          iVar4 = SMAMtxDenseMatrix::NumberOfColumnsInBlockRange(param_1,iVar6,uVar1 - 1);
          uVar5 = iVar4 + (int)psVar9;
          pSVar8 = (SMAMtxDenseMatrix *)
                   (**(code **)(*(longlong *)param_1 + 0x18))(param_1,0,iVar2,psVar9,uVar5 - 1);
          local_48 = mem_OperatorNewThrow(0xc0);
          psVar9 = psVar10;
          if (local_48 != (sol_MtxDenseArray *)0x0) {
            psVar9 = (sol_2DBlockedDenseArray *)
                     sol_MtxDenseArray::sol_MtxDenseArray(local_48,pSVar8);
          }
          local_58 = psVar9;
          (**(code **)(**(longlong **)this + 0x28))(*(longlong **)this,&local_58);
          psVar9 = local_58;
          if (local_58 != (sol_2DBlockedDenseArray *)0x0) {
            sol_2DBlockedDenseArray::~sol_2DBlockedDenseArray(local_58);
            mem_Free(psVar9);
          }
          if (pSVar8 != (SMAMtxDenseMatrix *)0x0) {
            (*(code *)**(undefined8 **)pSVar8)(pSVar8,1);
          }
          psVar9 = (sol_2DBlockedDenseArray *)(ulonglong)uVar5;
          iVar4 = (int)local_res18;
          iVar2 = (int)local_res20;
        } while ((int)uVar1 < (int)uVar11);
      }
    }
  }
  else {
    local_res20 = mem_OperatorNewThrow(0xc0);
    if (local_res20 == (sol_MtxDenseArray *)0x0) {
      local_res18 = (sol_2DBlockedDenseArray *)0x0;
    }
    else {
      local_res18 = (sol_2DBlockedDenseArray *)
                    sol_MtxDenseArray::sol_MtxDenseArray(local_res20,param_1);
    }
    (**(code **)(**(longlong **)this + 0x28))(*(longlong **)this,&local_res18);
    psVar10 = local_res18;
    if (local_res18 != (sol_2DBlockedDenseArray *)0x0) {
      sol_2DBlockedDenseArray::~sol_2DBlockedDenseArray(local_res18);
      mem_Free(psVar10);
    }
  }
  return;
}



// ===== 0x1838c14b0  std_FlexibleBody::Adams =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: static void __cdecl std_FlexibleBody::Adams(bool,class SMAMtxDenseMatrix const &
   __ptr64,class SMAFsmSubstructureSystem & __ptr64) */

void __cdecl
std_FlexibleBody::Adams(bool param_1,SMAMtxDenseMatrix *param_2,SMAFsmSubstructureSystem *param_3)

{
  int *piVar1;
  uint *puVar2;
  longlong lVar3;
  ulonglong uVar4;
  int iVar5;
  bool bVar6;
  undefined4 uVar7;
  SMAMtxDenseMatrix *pSVar8;
  bool bVar9;
  uint uVar10;
  bcu_ResourceMonitor *this;
  char *pcVar11;
  SMASimDSetID *pSVar12;
  SMASimDistributionID *pSVar13;
  SMASimCollectionID *pSVar14;
  SMAMtxMatrix *pSVar15;
  ulonglong uVar16;
  double *pdVar17;
  longlong lVar18;
  int iVar19;
  uint uVar20;
  __uint64 _Var21;
  int iVar22;
  longlong lVar23;
  uint uVar24;
  int iVar25;
  int iVar26;
  longlong lVar27;
  bool bVar28;
  uint uVar29;
  undefined1 auStackY_ec8 [32];
  atr_StringBase local_e70 [8];
  int *local_e68;
  undefined4 local_e60 [2];
  undefined **local_e58;
  undefined4 local_e50;
  undefined4 uStack_e4c;
  undefined4 uStack_e48;
  undefined4 uStack_e44;
  undefined4 local_e40;
  undefined4 uStack_e3c;
  undefined4 uStack_e38;
  undefined4 uStack_e34;
  undefined ***local_e30;
  undefined **local_e28;
  undefined8 uStack_e20;
  undefined8 uStack_e18;
  undefined8 uStack_e10;
  undefined4 uStack_e08;
  undefined4 uStack_e04;
  undefined **local_df8;
  undefined8 uStack_df0;
  undefined8 local_de8;
  undefined8 uStack_de0;
  int local_dc8;
  int local_dc4;
  int local_dc0;
  int local_dbc;
  int local_db8;
  int local_db4;
  int local_db0;
  uint local_dac;
  SMAMtxDenseMatrix *local_da8;
  undefined **local_da0;
  undefined8 uStack_d98;
  undefined8 local_d90;
  undefined8 uStack_d88;
  undefined **local_d80;
  undefined8 uStack_d78;
  undefined8 local_d70;
  undefined8 uStack_d68;
  bcu_ResourceMonitor *local_d60;
  SMABasVectorGeneric local_d58 [8];
  int local_d50;
  code *local_d48;
  code *local_d40;
  longlong local_d38;
  longlong lStack_d30;
  undefined8 local_d28;
  SMABasVectorGeneric local_d20 [8];
  int local_d18;
  code *local_d10;
  code *local_d08;
  longlong local_d00;
  longlong lStack_cf8;
  undefined8 local_cf0;
  SMAMtxMatrix local_ce8 [40];
  SMAMtxMatrix local_cc0 [40];
  undefined **local_c98;
  undefined8 uStack_c90;
  undefined8 local_c88;
  undefined8 uStack_c80;
  SMAMtxMatrix local_c78 [40];
  SMASimTransaction local_c50 [16];
  undefined8 local_c40;
  undefined4 local_c38;
  undefined4 uStack_c34;
  undefined4 uStack_c30;
  undefined4 uStack_c2c;
  undefined4 local_c28;
  undefined4 uStack_c24;
  undefined4 uStack_c20;
  undefined4 uStack_c1c;
  SMAMtxMatrix local_c18 [40];
  SMAMtxMatrix local_bf0 [16];
  double *local_be0;
  SMAMtxMatrix local_bc8 [40];
  SMAMtxMatrix local_ba0 [40];
  SMASimCollection local_b78 [8];
  int *local_b70;
  SMAMtxMatrix local_b40 [40];
  SMAMtxMatrix local_b18 [40];
  SMAMtxMatrix local_af0 [40];
  SMAMtxMatrix local_ac8 [40];
  SMAMtxMatrix local_aa0 [40];
  SMAMtxMatrix local_a78 [48];
  undefined **local_a48;
  SMAMtxMatrix local_a40 [4];
  int local_a3c;
  SMAMtxMatrix local_a18 [40];
  SMAMtxMatrix local_9f0 [40];
  SMAMtxMatrix local_9c8 [48];
  SMAMtxMatrix local_998 [40];
  SMAMtxMatrix local_970 [40];
  SMAMtxMatrix local_948 [40];
  SMAMtxMatrix local_920 [40];
  SMAMtxDenseMatrix local_8f8 [44];
  int local_8cc;
  int local_8c8;
  SMAMtxDenseMatrix local_848 [8];
  SMASimDistribution local_840 [36];
  int local_81c;
  int iStack_818;
  SMAMtxDenseMatrix local_798 [176];
  SMAMtxDenseMatrix local_6e8 [44];
  int local_6bc;
  SMAMtxDenseMatrix local_638 [176];
  SMAMtxDenseMatrix local_588 [44];
  int local_55c;
  SMAMtxDenseMatrix local_4d8 [44];
  int local_4ac;
  SMAMtxDenseMatrix local_428 [176];
  SMAMtxDenseMatrix local_378 [176];
  SMAMtxDenseMatrix local_2c8 [176];
  SMAMtxDenseMatrix local_218 [176];
  SMAFsmSystemDofDefinition local_168 [12];
  int local_15c;
  longlong local_138;
  longlong local_118;
  longlong local_110;
  ulonglong local_88;
  
                    /* 0x38c14b0  2719
                       ?Adams@std_FlexibleBody@@CAX_NAEBVSMAMtxDenseMatrix@@AEAVSMAFsmSubstructureSystem@@@Z
                        */
  local_c40 = 0xfffffffffffffffe;
  local_88 = DAT_183e26118 ^ (ulonglong)auStackY_ec8;
  local_da8 = param_2;
  this = omi_Singleton<bcu_ResourceMonitor>::Instance();
  local_d60 = this;
  bcu_ResourceMonitor::Mark(this,"AdamsFB-Start");
  pcVar11 = getenv("ABA_GENERATE_ADAMS_J6");
  bVar28 = pcVar11 != (char *)0x0;
  pSVar12 = (SMASimDSetID *)SMAFsmSystem::NodalDofTypes((SMAFsmSystem *)param_3);
  SMAFsmSystemDofDefinition::SMAFsmSystemDofDefinition(local_168,pSVar12,0,false);
  ads_CoreFragmentTypeIndex(0xe,0x60);
  pSVar13 = (SMASimDistributionID *)
            SMAFsmSystem::Distribution((SMAFsmSystem *)param_3,(int)&local_e28);
  SMAMtxDenseMatrix::SMAMtxDenseMatrix(local_8f8,pSVar13);
  if (*(int *)(param_2 + 0x30) != local_8cc) {
    SMAMtxUtilities::ReportAndAbort
              ("T.NumberOfColumns() == subModeShapes.NumberOfRows()",
               "G:\\R422\\BSF\\SMAStandard\\SMAStaStd.m\\src\\std_FlexibleBody.cpp",0x5aa);
  }
  local_dc8 = local_8c8;
  local_c38 = *(undefined4 *)(param_3 + 8);
  uStack_c34 = *(undefined4 *)(param_3 + 0xc);
  uStack_c30 = *(undefined4 *)(param_3 + 0x10);
  uStack_c2c = *(undefined4 *)(param_3 + 0x14);
  local_c28 = *(undefined4 *)(param_3 + 0x18);
  uStack_c24 = *(undefined4 *)(param_3 + 0x1c);
  uStack_c20 = *(undefined4 *)(param_3 + 0x20);
  uStack_c1c = *(undefined4 *)(param_3 + 0x24);
  SMASimTransaction::SMASimTransaction(local_c50,*(undefined8 *)(param_3 + 0x10));
  pSVar14 = (SMASimCollectionID *)
            SMASimPosition::CreateCollection((SMASimPosition *)&local_c38,(int)&local_e28);
  SMASimCollection::SMASimCollection(local_b78,pSVar14);
  SMASimTransaction::Commit(local_c50);
  SMASimCollection::CreateCSetStrided(local_b78,(int)&local_da0,0,3,1);
  SMASimCollection::CreateCSetStrided(local_b78,(int)&local_d80,0,local_8c8,1);
  SMASimCollection::CreateCSetStrided(local_b78,(int)&local_c98,0,local_8c8 * 3,1);
  atr_StringBase::atr_StringBase(local_e70,"aJ1");
  local_e30 = &local_e28;
  local_df8 = local_da0;
  uStack_df0 = uStack_d98;
  local_de8 = local_d90;
  uStack_de0 = uStack_d88;
  uStack_e20 = *(undefined8 *)(param_3 + 8);
  uStack_e18 = *(undefined8 *)(param_3 + 0x10);
  uStack_e10 = *(undefined8 *)(param_3 + 0x18);
  uStack_e08 = *(undefined4 *)(param_3 + 0x20);
  uStack_e04 = *(undefined4 *)(param_3 + 0x24);
  local_e28 = SMAFsmSubstructureSystem::vftable;
  sub_Utilities::CreateVector(&local_e28,local_e70,&local_df8,0xffffffff);
  if ((local_e68 != (int *)0x0) && (*local_e68 = *local_e68 + -1, *local_e68 == 0)) {
    atr_StringBase::Delete(local_e70);
  }
  atr_StringBase::atr_StringBase(local_e70,"aJ2");
  local_e30 = &local_e28;
  local_df8 = local_da0;
  uStack_df0 = uStack_d98;
  local_de8 = local_d90;
  uStack_de0 = uStack_d88;
  uStack_e20 = *(undefined8 *)(param_3 + 8);
  uStack_e18 = *(undefined8 *)(param_3 + 0x10);
  uStack_e10 = *(undefined8 *)(param_3 + 0x18);
  uStack_e08 = *(undefined4 *)(param_3 + 0x20);
  uStack_e04 = *(undefined4 *)(param_3 + 0x24);
  local_e28 = SMAFsmSubstructureSystem::vftable;
  sub_Utilities::CreateVector(&local_e28,local_e70,&local_df8,0xffffffff);
  if ((local_e68 != (int *)0x0) && (*local_e68 = *local_e68 + -1, *local_e68 == 0)) {
    atr_StringBase::Delete(local_e70);
  }
  atr_StringBase::atr_StringBase(local_e70,"aJ3");
  local_e30 = &local_e58;
  local_df8 = local_d80;
  uStack_df0 = uStack_d78;
  local_de8 = local_d70;
  uStack_de0 = uStack_d68;
  local_e28 = local_da0;
  uStack_e20 = uStack_d98;
  uStack_e18 = local_d90;
  uStack_e10 = uStack_d88;
  local_e50 = *(undefined4 *)(param_3 + 8);
  uStack_e4c = *(undefined4 *)(param_3 + 0xc);
  uStack_e48 = *(undefined4 *)(param_3 + 0x10);
  uStack_e44 = *(undefined4 *)(param_3 + 0x14);
  local_e40 = *(undefined4 *)(param_3 + 0x18);
  uStack_e3c = *(undefined4 *)(param_3 + 0x1c);
  uStack_e38 = *(undefined4 *)(param_3 + 0x20);
  uStack_e34 = *(undefined4 *)(param_3 + 0x24);
  local_e58 = SMAFsmSubstructureSystem::vftable;
  sub_Utilities::CreateMatrix(&local_e58,local_e70,&local_e28,&local_df8);
  if ((local_e68 != (int *)0x0) && (*local_e68 = *local_e68 + -1, *local_e68 == 0)) {
    atr_StringBase::Delete(local_e70);
  }
  atr_StringBase::atr_StringBase(local_e70,"aJ4");
  local_e30 = &local_e58;
  local_e28 = local_d80;
  uStack_e20 = uStack_d78;
  uStack_e18 = local_d70;
  uStack_e10 = uStack_d68;
  local_df8 = local_da0;
  uStack_df0 = uStack_d98;
  local_de8 = local_d90;
  uStack_de0 = uStack_d88;
  local_e50 = *(undefined4 *)(param_3 + 8);
  uStack_e4c = *(undefined4 *)(param_3 + 0xc);
  uStack_e48 = *(undefined4 *)(param_3 + 0x10);
  uStack_e44 = *(undefined4 *)(param_3 + 0x14);
  local_e40 = *(undefined4 *)(param_3 + 0x18);
  uStack_e3c = *(undefined4 *)(param_3 + 0x1c);
  uStack_e38 = *(undefined4 *)(param_3 + 0x20);
  uStack_e34 = *(undefined4 *)(param_3 + 0x24);
  local_e58 = SMAFsmSubstructureSystem::vftable;
  sub_Utilities::CreateMatrix(&local_e58,local_e70,&local_df8,&local_e28);
  if ((local_e68 != (int *)0x0) && (*local_e68 = *local_e68 + -1, *local_e68 == 0)) {
    atr_StringBase::Delete(local_e70);
  }
  atr_StringBase::atr_StringBase(local_e70,"aJ7");
  local_e30 = &local_e58;
  local_e28 = local_da0;
  uStack_e20 = uStack_d98;
  uStack_e18 = local_d90;
  uStack_e10 = uStack_d88;
  local_df8 = local_da0;
  uStack_df0 = uStack_d98;
  local_de8 = local_d90;
  uStack_de0 = uStack_d88;
  local_e50 = *(undefined4 *)(param_3 + 8);
  uStack_e4c = *(undefined4 *)(param_3 + 0xc);
  uStack_e48 = *(undefined4 *)(param_3 + 0x10);
  uStack_e44 = *(undefined4 *)(param_3 + 0x14);
  local_e40 = *(undefined4 *)(param_3 + 0x18);
  uStack_e3c = *(undefined4 *)(param_3 + 0x1c);
  uStack_e38 = *(undefined4 *)(param_3 + 0x20);
  uStack_e34 = *(undefined4 *)(param_3 + 0x24);
  local_e58 = SMAFsmSubstructureSystem::vftable;
  sub_Utilities::CreateMatrix(&local_e58,local_e70,&local_df8,&local_e28);
  if ((local_e68 != (int *)0x0) && (*local_e68 = *local_e68 + -1, *local_e68 == 0)) {
    atr_StringBase::Delete(local_e70);
  }
  atr_StringBase::atr_StringBase(local_e70,"aJ8");
  local_e30 = &local_e58;
  local_e28 = local_c98;
  uStack_e20 = uStack_c90;
  uStack_e18 = local_c88;
  uStack_e10 = uStack_c80;
  local_df8 = local_da0;
  uStack_df0 = uStack_d98;
  local_de8 = local_d90;
  uStack_de0 = uStack_d88;
  local_e50 = *(undefined4 *)(param_3 + 8);
  uStack_e4c = *(undefined4 *)(param_3 + 0xc);
  uStack_e48 = *(undefined4 *)(param_3 + 0x10);
  uStack_e44 = *(undefined4 *)(param_3 + 0x14);
  local_e40 = *(undefined4 *)(param_3 + 0x18);
  uStack_e3c = *(undefined4 *)(param_3 + 0x1c);
  uStack_e38 = *(undefined4 *)(param_3 + 0x20);
  uStack_e34 = *(undefined4 *)(param_3 + 0x24);
  local_e58 = SMAFsmSubstructureSystem::vftable;
  sub_Utilities::CreateMatrix(&local_e58,local_e70,&local_df8,&local_e28);
  if ((local_e68 != (int *)0x0) && (*local_e68 = *local_e68 + -1, *local_e68 == 0)) {
    atr_StringBase::Delete(local_e70);
  }
  if (!param_1) {
    atr_StringBase::atr_StringBase(local_e70,"aJ5");
    local_e30 = &local_e58;
    local_e28 = local_d80;
    uStack_e20 = uStack_d78;
    uStack_e18 = local_d70;
    uStack_e10 = uStack_d68;
    local_df8 = local_c98;
    uStack_df0 = uStack_c90;
    local_de8 = local_c88;
    uStack_de0 = uStack_c80;
    local_e50 = *(undefined4 *)(param_3 + 8);
    uStack_e4c = *(undefined4 *)(param_3 + 0xc);
    uStack_e48 = *(undefined4 *)(param_3 + 0x10);
    uStack_e44 = *(undefined4 *)(param_3 + 0x14);
    local_e40 = *(undefined4 *)(param_3 + 0x18);
    uStack_e3c = *(undefined4 *)(param_3 + 0x1c);
    uStack_e38 = *(undefined4 *)(param_3 + 0x20);
    uStack_e34 = *(undefined4 *)(param_3 + 0x24);
    local_e58 = SMAFsmSubstructureSystem::vftable;
    sub_Utilities::CreateMatrix(&local_e58,local_e70,&local_df8,&local_e28);
    if ((local_e68 != (int *)0x0) && (*local_e68 = *local_e68 + -1, *local_e68 == 0)) {
      atr_StringBase::Delete(local_e70);
    }
    atr_StringBase::atr_StringBase(local_e70,"aJ9");
    local_e30 = &local_e58;
    local_e28 = local_c98;
    uStack_e20 = uStack_c90;
    uStack_e18 = local_c88;
    uStack_e10 = uStack_c80;
    local_df8 = local_c98;
    uStack_df0 = uStack_c90;
    local_de8 = local_c88;
    uStack_de0 = uStack_c80;
    local_e50 = *(undefined4 *)(param_3 + 8);
    uStack_e4c = *(undefined4 *)(param_3 + 0xc);
    uStack_e48 = *(undefined4 *)(param_3 + 0x10);
    uStack_e44 = *(undefined4 *)(param_3 + 0x14);
    local_e40 = *(undefined4 *)(param_3 + 0x18);
    uStack_e3c = *(undefined4 *)(param_3 + 0x1c);
    uStack_e38 = *(undefined4 *)(param_3 + 0x20);
    uStack_e34 = *(undefined4 *)(param_3 + 0x24);
    local_e58 = SMAFsmSubstructureSystem::vftable;
    sub_Utilities::CreateMatrix(&local_e58,local_e70,&local_df8,&local_e28);
    if ((local_e68 != (int *)0x0) && (*local_e68 = *local_e68 + -1, *local_e68 == 0)) {
      atr_StringBase::Delete(local_e70);
    }
  }
  if (bVar28) {
    atr_StringBase::atr_StringBase(local_e70,"aJ6");
    local_e30 = &local_e58;
    local_e28 = local_d80;
    uStack_e20 = uStack_d78;
    uStack_e18 = local_d70;
    uStack_e10 = uStack_d68;
    local_df8 = local_d80;
    uStack_df0 = uStack_d78;
    local_de8 = local_d70;
    uStack_de0 = uStack_d68;
    local_e50 = *(undefined4 *)(param_3 + 8);
    uStack_e4c = *(undefined4 *)(param_3 + 0xc);
    uStack_e48 = *(undefined4 *)(param_3 + 0x10);
    uStack_e44 = *(undefined4 *)(param_3 + 0x14);
    local_e40 = *(undefined4 *)(param_3 + 0x18);
    uStack_e3c = *(undefined4 *)(param_3 + 0x1c);
    uStack_e38 = *(undefined4 *)(param_3 + 0x20);
    uStack_e34 = *(undefined4 *)(param_3 + 0x24);
    local_e58 = SMAFsmSubstructureSystem::vftable;
    sub_Utilities::CreateMatrix(&local_e58,local_e70,&local_df8,&local_e28);
    if ((local_e68 != (int *)0x0) && (*local_e68 = *local_e68 + -1, *local_e68 == 0)) {
      atr_StringBase::Delete(local_e70);
    }
  }
  pSVar13 = (SMASimDistributionID *)
            SMAFsmSystem::UserMatrix((SMAFsmSystem *)param_3,(char *)&local_e28);
  SMAMtxDenseMatrix::SMAMtxDenseMatrix(local_4d8,pSVar13);
  pSVar13 = (SMASimDistributionID *)
            SMAFsmSystem::UserMatrix((SMAFsmSystem *)param_3,(char *)&local_e28);
  SMAMtxDenseMatrix::SMAMtxDenseMatrix(local_588,pSVar13);
  pSVar13 = (SMASimDistributionID *)
            SMAFsmSystem::UserMatrix((SMAFsmSystem *)param_3,(char *)&local_e28);
  SMAMtxDenseMatrix::SMAMtxDenseMatrix(local_218,pSVar13);
  pSVar13 = (SMASimDistributionID *)
            SMAFsmSystem::UserMatrix((SMAFsmSystem *)param_3,(char *)&local_e28);
  SMAMtxDenseMatrix::SMAMtxDenseMatrix(local_638,pSVar13);
  pSVar13 = (SMASimDistributionID *)
            SMAFsmSystem::UserMatrix((SMAFsmSystem *)param_3,(char *)&local_e28);
  SMAMtxDenseMatrix::SMAMtxDenseMatrix(local_6e8,pSVar13);
  pSVar13 = (SMASimDistributionID *)
            SMAFsmSystem::UserMatrix((SMAFsmSystem *)param_3,(char *)&local_e28);
  SMAMtxDenseMatrix::SMAMtxDenseMatrix(local_2c8,pSVar13);
  pSVar13 = (SMASimDistributionID *)
            SMAFsmSystem::UserMatrix((SMAFsmSystem *)param_3,(char *)&local_e28);
  SMAMtxDenseMatrix::SMAMtxDenseMatrix(local_378,pSVar13);
  pSVar13 = (SMASimDistributionID *)
            SMAFsmSystem::UserMatrix((SMAFsmSystem *)param_3,(char *)&local_e28);
  SMAMtxDenseMatrix::SMAMtxDenseMatrix(local_798,pSVar13);
  pSVar13 = (SMASimDistributionID *)
            SMAFsmSystem::UserMatrix((SMAFsmSystem *)param_3,(char *)&local_e28);
  SMAMtxDenseMatrix::SMAMtxDenseMatrix(local_428,pSVar13);
  SMASubLumpedMass::SMASubLumpedMass((SMASubLumpedMass *)&local_a48,(SMAFsmSystem *)param_3);
  local_db0 = local_a3c;
  SMAMtxMatrix::SMAMtxMatrix(local_c78,local_a3c,3,3);
  SMAMtxMatrix::Assign(local_c78,0.0);
  pSVar13 = (SMASimDistributionID *)SMAFsmSystem::NodeCoordinates((SMAFsmSystem *)param_3);
  SMAMtxDenseMatrix::SMAMtxDenseMatrix(local_848,pSVar13);
  bVar9 = SMASimDistribution::IsNull(local_840);
  if (bVar9) {
    SMAMtxUtilities::ReportAndAbort
              ("!XYZ.IsNull()","G:\\R422\\BSF\\SMAStandard\\SMAStaStd.m\\src\\std_FlexibleBody.cpp",
               0x5dc);
  }
  if (local_a3c != local_81c) {
    SMAMtxUtilities::ReportAndAbort
              ("numNodes == XYZ.NumberOfRows()",
               "G:\\R422\\BSF\\SMAStandard\\SMAStaStd.m\\src\\std_FlexibleBody.cpp",0x5dd);
  }
  SMAMtxDenseMatrix::GetValues(local_848,0,local_81c + -1,0,iStack_818 + -1,local_c78);
  SMAMtxMatrix::Transpose(local_c78);
  SMAMtxMatrix::SMAMtxMatrix(local_bf0,local_c78);
  iVar25 = local_a3c * 3;
  SMAMtxMatrix::SMAMtxMatrix(local_920,iVar25,1,local_be0,3);
  SMASubLumpedMass::MassMultiply((SMASubLumpedMass *)&local_a48,local_920,0,local_a3c + -1);
  bcu_ResourceMonitor::Mark(this,"AdamsFB_J1-Start");
  SMAMtxMatrix::SMAMtxMatrix(local_a78,3,1,3);
  SumColumns(local_a40,local_a78);
  iVar19 = 0;
  SMAMtxDenseMatrix::SetValues(local_4d8,0,local_4ac + -1,0,0,local_a78);
  bcu_ResourceMonitor::Mark(this,"AdamsFB_J1-End");
  bcu_ResourceMonitor::Mark(this,"AdamsFB_J2-Start");
  SMAMtxMatrix::SMAMtxMatrix(local_aa0,3,1,3);
  SumColumns(local_bf0,local_aa0);
  SMAMtxDenseMatrix::SetValues(local_588,0,local_55c + -1,0,0,local_aa0);
  bcu_ResourceMonitor::Mark(this,"AdamsFB_J2-End");
  bcu_ResourceMonitor::Mark(this,"AdamsFB_J7-Start");
  SMAMtxMatrix::SMAMtxMatrix(local_ce8,3,iVar25,3);
  SkewExpand(local_c78,local_ce8);
  SMAMtxMatrix::SMAMtxMatrix(local_cc0,3,iVar25,3);
  SkewExpand(local_bf0,local_cc0);
  SMAMtxMatrix::SMAMtxMatrix((SMAMtxMatrix *)&local_e58,3,3,3);
  SMAMtxBLA::Multiply(1.0,local_ce8,0,local_cc0,1,0.0,(SMAMtxMatrix *)&local_e58,0,0);
  if (0 < local_a3c) {
    do {
      pSVar15 = SMASubLumpedMass::I((SMASubLumpedMass *)&local_a48,iVar19);
      SMAMtxMatrix::Add((SMAMtxMatrix *)&local_e58,1.0,pSVar15);
      iVar19 = iVar19 + 1;
    } while (iVar19 < local_a3c);
  }
  SMAMtxDenseMatrix::SetValues(local_6e8,0,local_6bc + -1,0,2,(SMAMtxMatrix *)&local_e58);
  bcu_ResourceMonitor::Mark(this,"AdamsFB_J7-End");
  SMAMtxMatrix::~SMAMtxMatrix((SMAMtxMatrix *)&local_e58);
  SMAMtxMatrix::~SMAMtxMatrix(local_cc0);
  SMAMtxMatrix::~SMAMtxMatrix(local_ce8);
  bcu_ResourceMonitor::Mark(this,"AdamsFB_J4_J5_J6_J8_J9-Start");
  uVar4 = 0x8000000 / (longlong)(local_8c8 * 0x12);
  uVar16 = uVar4 & 0xffffffff;
  local_dac = (uint)uVar4;
  uVar29 = 0;
  local_dc4 = 0;
  if (0 < local_a3c) {
    do {
      iVar25 = local_dc4;
      local_db4 = (int)uVar16 + local_dc4;
      if (local_db4 <= local_a3c) {
        local_a3c = local_db4;
      }
      iVar26 = local_a3c + -1;
      iVar22 = (iVar26 - local_dc4) + 1;
      local_e60[0] = 0xffffffff;
      local_d50 = 4;
      local_d48 = SMABasPODCopy<int>;
      local_d40 = (code *)0x0;
      local_d38 = 0;
      lStack_d30 = 0;
      local_d28 = 0;
      local_db8 = iVar22 * 3;
      _Var21 = (__uint64)local_db8;
      local_dc0 = iVar22;
      local_dbc = iVar26;
      SMABasVectorGeneric::Init(local_d58,_Var21,local_e60);
      local_e60[0] = 0xffffffff;
      local_d18 = 4;
      local_d10 = SMABasPODCopy<int>;
      local_d08 = (code *)0x0;
      local_d00 = 0;
      lStack_cf8 = 0;
      local_cf0 = 0;
      SMABasVectorGeneric::Init(local_d20,_Var21,local_e60);
      iVar19 = local_dc8;
      bVar6 = false;
      bVar9 = false;
      local_e60[0] = 0;
      local_e30 = (undefined ***)(longlong)iVar22;
      if (0 < iVar22) {
        lVar27 = -4;
        do {
          uVar20 = 1;
          lVar23 = 1;
          do {
            if ((int)uVar20 < 0) {
              uVar24 = *(uint *)(local_118 + 0x18) & -uVar20;
              uVar10 = -uVar20 >> ((byte)*(undefined4 *)(local_118 + 0x1c) & 0x1f);
              if ((uVar10 < *(uint *)(local_118 + 0x14)) &&
                 (lVar18 = *(longlong *)(*(longlong *)(local_118 + 8) + (ulonglong)uVar10 * 8),
                 lVar18 != 0)) {
                uVar10 = (uVar24 >> 5) >> ((byte)*(undefined4 *)(lVar18 + 0x3c) & 0x1f);
                if ((uVar10 < *(uint *)(lVar18 + 0x34)) &&
                   ((lVar3 = *(longlong *)(*(longlong *)(lVar18 + 0x48) + (ulonglong)uVar10 * 8),
                    lVar3 != 0 &&
                    (puVar2 = (uint *)(lVar3 + (ulonglong)(*(uint *)(lVar18 + 0x40) & uVar24 >> 5) *
                                               4), puVar2 != (uint *)0x0)))) {
                  uVar10 = *puVar2;
                }
                else {
LAB_1838c22c4:
                  uVar10 = 0;
                }
LAB_1838c22c7:
                if ((((uVar10 >> (uVar24 & 0x1f) & 1) != 0) &&
                    (iVar26 = *(int *)(*(longlong *)
                                        (*(longlong *)(lVar18 + 0x20) +
                                        (ulonglong)(uVar24 >> (*(byte *)(lVar18 + 0x14) & 0x3f)) * 8
                                        ) + (ulonglong)(*(uint *)(lVar18 + 0x18) & uVar24) * 4),
                    -1 < iVar26)) &&
                   (iVar26 = *(int *)(local_138 + (longlong)(iVar25 * local_15c + iVar26) * 4),
                   *(int *)(local_d38 + 0xc + (lVar23 + lVar27) * 4) = iVar26, bVar9 = bVar6,
                   -1 < iVar26)) {
                  bVar9 = true;
                  bVar6 = bVar9;
                }
              }
            }
            else {
              uVar24 = *(uint *)(local_110 + 0x18) & uVar20;
              uVar10 = uVar20 >> ((byte)*(undefined4 *)(local_110 + 0x1c) & 0x1f);
              if ((uVar10 < *(uint *)(local_110 + 0x14)) &&
                 (lVar18 = *(longlong *)(*(longlong *)(local_110 + 8) + (ulonglong)uVar10 * 8),
                 lVar18 != 0)) {
                uVar10 = (uVar24 >> 5) >> ((byte)*(undefined4 *)(lVar18 + 0x3c) & 0x1f);
                if ((*(uint *)(lVar18 + 0x34) <= uVar10) ||
                   ((lVar3 = *(longlong *)(*(longlong *)(lVar18 + 0x48) + (ulonglong)uVar10 * 8),
                    lVar3 == 0 ||
                    (puVar2 = (uint *)(lVar3 + (ulonglong)(*(uint *)(lVar18 + 0x40) & uVar24 >> 5) *
                                               4), puVar2 == (uint *)0x0)))) goto LAB_1838c22c4;
                uVar10 = *puVar2;
                goto LAB_1838c22c7;
              }
            }
            uVar20 = uVar20 + 1;
            lVar23 = lVar23 + 1;
          } while ((int)uVar20 < 4);
          uVar20 = 4;
          lVar23 = 4;
          do {
            if ((int)uVar20 < 0) {
              uVar24 = *(uint *)(local_118 + 0x18) & -uVar20;
              uVar10 = -uVar20 >> ((byte)*(undefined4 *)(local_118 + 0x1c) & 0x1f);
              if ((uVar10 < *(uint *)(local_118 + 0x14)) &&
                 (lVar18 = *(longlong *)(*(longlong *)(local_118 + 8) + (ulonglong)uVar10 * 8),
                 lVar18 != 0)) {
                uVar10 = (uVar24 >> 5) >> ((byte)*(undefined4 *)(lVar18 + 0x3c) & 0x1f);
                if ((uVar10 < *(uint *)(lVar18 + 0x34)) &&
                   ((lVar3 = *(longlong *)(*(longlong *)(lVar18 + 0x48) + (ulonglong)uVar10 * 8),
                    lVar3 != 0 &&
                    (puVar2 = (uint *)(lVar3 + (ulonglong)(*(uint *)(lVar18 + 0x40) & uVar24 >> 5) *
                                               4), puVar2 != (uint *)0x0)))) {
                  uVar10 = *puVar2;
                }
                else {
LAB_1838c2424:
                  uVar10 = 0;
                }
LAB_1838c2427:
                if ((((uVar10 >> (uVar24 & 0x1f) & 1) != 0) &&
                    (iVar26 = *(int *)(*(longlong *)
                                        (*(longlong *)(lVar18 + 0x20) +
                                        (ulonglong)(uVar24 >> (*(byte *)(lVar18 + 0x14) & 0x3f)) * 8
                                        ) + (ulonglong)(*(uint *)(lVar18 + 0x18) & uVar24) * 4),
                    -1 < iVar26)) &&
                   (iVar26 = *(int *)(local_138 + (longlong)(iVar25 * local_15c + iVar26) * 4),
                   *(int *)(local_d00 + (lVar23 + lVar27) * 4) = iVar26, -1 < iVar26)) {
                  local_e60[0] = 1;
                }
              }
            }
            else {
              uVar24 = *(uint *)(local_110 + 0x18) & uVar20;
              uVar10 = uVar20 >> ((byte)*(undefined4 *)(local_110 + 0x1c) & 0x1f);
              if ((uVar10 < *(uint *)(local_110 + 0x14)) &&
                 (lVar18 = *(longlong *)(*(longlong *)(local_110 + 8) + (ulonglong)uVar10 * 8),
                 lVar18 != 0)) {
                uVar10 = (uVar24 >> 5) >> ((byte)*(undefined4 *)(lVar18 + 0x3c) & 0x1f);
                if ((*(uint *)(lVar18 + 0x34) <= uVar10) ||
                   ((lVar3 = *(longlong *)(*(longlong *)(lVar18 + 0x48) + (ulonglong)uVar10 * 8),
                    lVar3 == 0 ||
                    (puVar2 = (uint *)(lVar3 + (ulonglong)(*(uint *)(lVar18 + 0x40) & uVar24 >> 5) *
                                               4), puVar2 == (uint *)0x0)))) goto LAB_1838c2424;
                uVar10 = *puVar2;
                goto LAB_1838c2427;
              }
            }
            uVar20 = uVar20 + 1;
            lVar23 = lVar23 + 1;
          } while ((int)uVar20 < 7);
          iVar25 = iVar25 + 1;
          lVar27 = lVar27 + 3;
          local_e30 = (undefined ***)((longlong)local_e30 + -1);
        } while (local_e30 != (undefined ***)0x0);
        local_e30 = (undefined ***)0x0;
        this = local_d60;
        iVar26 = local_dbc;
        iVar22 = local_dc0;
        iVar25 = local_dc4;
      }
      uVar7 = local_e60[0];
      iVar5 = local_db8;
      if (bVar9) {
        iVar5 = iVar22 * 3;
        SMAMtxMatrix::SMAMtxMatrix((SMAMtxMatrix *)&local_e28,iVar5,local_dc8,3);
        bcu_ResourceMonitor::Mark(this,"AdamsFB_GetTranslationalDofModes-Start");
        SMAMtxMatrix::SMAMtxMatrix(local_c18,iVar5,*(int *)(local_da8 + 0x30),3);
        SMAMtxMatrix::Assign(local_c18,0.0);
        SMAMtxMappedOperations::CopyRows(local_da8,local_c18,(SMABasVector<int> *)local_d58);
        SMAMtxMatrix::SMAMtxMatrix(local_b40,local_8cc,iVar19,3);
        SMAMtxDenseMatrix::GetValues(local_8f8,0,local_8cc + -1,0,iVar19 + -1,local_b40);
        SMAMtxBLA::Multiply(1.0,local_c18,0,local_b40,0,(double)((ulonglong)uVar29 << 0x20),
                            (SMAMtxMatrix *)&local_e28,0,0);
        bcu_ResourceMonitor::Mark(this,"AdamsFB_GetTranslationalDofModes-End");
        SMAMtxMatrix::~SMAMtxMatrix(local_b40);
        SMAMtxMatrix::~SMAMtxMatrix(local_c18);
        bcu_ResourceMonitor::Mark(this,"AdamsFB_MassMultiply-Start");
        SMAMtxMatrix::SMAMtxMatrix((SMAMtxMatrix *)&local_e58,(SMAMtxMatrix *)&local_e28);
        SMASubLumpedMass::MassMultiply
                  ((SMASubLumpedMass *)&local_a48,(SMAMtxMatrix *)&local_e58,iVar25,iVar26);
        SMAMtxMatrix::SMAMtxMatrix(local_ce8,iVar5,iVar19 * 3,3);
        SkewExpand((SMAMtxMatrix *)&local_e28,local_ce8);
        SMAMtxMatrix::SMAMtxMatrix(local_bc8,iVar5,iVar19 * 3,3);
        SkewExpand((SMAMtxMatrix *)&local_e58,local_bc8);
        bcu_ResourceMonitor::Mark(this,"AdamsFB_MassMultiply-End");
        bcu_ResourceMonitor::Mark(this,"AdamsFB_J3-Start");
        pdVar17 = SMAMtxMatrix::Values(local_a40,0,iVar25);
        SMAMtxMatrix::SMAMtxMatrix(local_998,3,iVar22,pdVar17,3);
        SMAMtxMatrix::SMAMtxMatrix(local_b18,3,iVar5,3);
        DiagExpand(local_998,local_b18);
        SMAMtxBLA::Multiply(1.0,local_b18,0,(SMAMtxMatrix *)&local_e28,0,
                            (double)((ulonglong)uVar29 << 0x20),local_218,0,0);
        bcu_ResourceMonitor::Mark(this,"AdamsFB_J3-End");
        SMAMtxMatrix::~SMAMtxMatrix(local_b18);
        SMAMtxMatrix::~SMAMtxMatrix(local_998);
        pdVar17 = SMAMtxMatrix::Values(local_c78,0,iVar25);
        SMAMtxMatrix::SMAMtxMatrix(local_970,3,iVar22,pdVar17,3);
        SMAMtxMatrix::SMAMtxMatrix(local_ba0,3,iVar5,3);
        SkewExpand(local_970,local_ba0);
        bcu_ResourceMonitor::Mark(this,"AdamsFB_J4-Start");
        SMAMtxBLA::Multiply(1.0,local_ba0,0,(SMAMtxMatrix *)&local_e58,0,
                            (double)((ulonglong)uVar29 << 0x20),local_638,0,0);
        bcu_ResourceMonitor::Mark(this,"AdamsFB_J4-End");
        if (!param_1) {
          bcu_ResourceMonitor::Mark(this,"AdamsFB_J5-Start");
          SMAMtxBLA::Multiply(-1.0,local_ce8,1,(SMAMtxMatrix *)&local_e58,0,
                              (double)((ulonglong)uVar29 << 0x20),local_378,0,0);
          bcu_ResourceMonitor::Mark(this,"AdamsFB_J5-End");
        }
        if (bVar28) {
          bcu_ResourceMonitor::Mark(this,"AdamsFB_J6-Start");
          SMAMtxBLA::Multiply(1.0,(SMAMtxMatrix *)&local_e28,1,(SMAMtxMatrix *)&local_e58,0,
                              (double)((ulonglong)uVar29 << 0x20),local_798,0,0);
          bcu_ResourceMonitor::Mark(this,"AdamsFB_J6-End");
        }
        bcu_ResourceMonitor::Mark(this,"AdamsFB_J8-Start");
        SMAMtxBLA::Multiply(-1.0,local_ba0,0,local_bc8,0,(double)((ulonglong)uVar29 << 0x20),
                            local_2c8,0,0);
        bcu_ResourceMonitor::Mark(this,"AdamsFB_J8-End");
        if (!param_1) {
          bcu_ResourceMonitor::Mark(this,"AdamsFB_J9-Start");
          SMAMtxBLA::Multiply(1.0,local_ce8,1,local_bc8,0,(double)((ulonglong)uVar29 << 0x20),
                              local_428,0,0);
          bcu_ResourceMonitor::Mark(this,"AdamsFB_J9-End");
        }
        SMAMtxMatrix::~SMAMtxMatrix(local_ba0);
        SMAMtxMatrix::~SMAMtxMatrix(local_970);
        SMAMtxMatrix::~SMAMtxMatrix(local_bc8);
        SMAMtxMatrix::~SMAMtxMatrix(local_ce8);
        SMAMtxMatrix::~SMAMtxMatrix((SMAMtxMatrix *)&local_e58);
        SMAMtxMatrix::~SMAMtxMatrix((SMAMtxMatrix *)&local_e28);
        uVar29 = 0x3ff00000;
      }
      if ((char)uVar7 != '\0') {
        SMAMtxMatrix::SMAMtxMatrix((SMAMtxMatrix *)&local_df8,iVar5,iVar19,3);
        bcu_ResourceMonitor::Mark(this,"AdamsFB_GetRotationalDofModes-Start");
        pSVar8 = local_da8;
        SMAMtxMatrix::SMAMtxMatrix(local_cc0,iVar5,*(int *)(local_da8 + 0x30),3);
        SMAMtxMatrix::Assign(local_cc0,0.0);
        SMAMtxMappedOperations::CopyRows(pSVar8,local_cc0,(SMABasVector<int> *)local_d20);
        SMAMtxMatrix::SMAMtxMatrix(local_af0,local_8cc,iVar19,3);
        SMAMtxDenseMatrix::GetValues(local_8f8,0,local_8cc + -1,0,iVar19 + -1,local_af0);
        SMAMtxBLA::Multiply(1.0,local_cc0,0,local_af0,0,0.0,(SMAMtxMatrix *)&local_df8,0,0);
        bcu_ResourceMonitor::Mark(this,"AdamsFB_GetRotationalDofModes-End");
        SMAMtxMatrix::~SMAMtxMatrix(local_af0);
        SMAMtxMatrix::~SMAMtxMatrix(local_cc0);
        bcu_ResourceMonitor::Mark(this,"AdamsFB_InertiaMultiply-Start");
        SMAMtxMatrix::SMAMtxMatrix(local_ac8,(SMAMtxMatrix *)&local_df8);
        SMASubLumpedMass::InertiaMultiply((SMASubLumpedMass *)&local_a48,local_ac8,iVar25,iVar26);
        bcu_ResourceMonitor::Mark(this,"AdamsFB_InertiaMultiply-End");
        pdVar17 = SMAMtxMatrix::Values(local_a18,0,iVar25 * 3);
        SMAMtxMatrix::SMAMtxMatrix(local_948,3,iVar5,pdVar17,3);
        bcu_ResourceMonitor::Mark(this,"AdamsFB_J4-Start");
        SMAMtxBLA::Multiply(1.0,local_948,0,(SMAMtxMatrix *)&local_df8,0,
                            (double)((ulonglong)uVar29 << 0x20),local_638,0,0);
        bcu_ResourceMonitor::Mark(this,"AdamsFB_J4-End");
        if (bVar28) {
          bcu_ResourceMonitor::Mark(this,"AdamsFB_J6-Start");
          SMAMtxBLA::Multiply(1.0,(SMAMtxMatrix *)&local_df8,1,local_ac8,0,
                              (double)((ulonglong)uVar29 << 0x20),local_798,0,0);
          bcu_ResourceMonitor::Mark(this,"AdamsFB_J6-End");
        }
        SMAMtxMatrix::~SMAMtxMatrix(local_948);
        SMAMtxMatrix::~SMAMtxMatrix(local_ac8);
        SMAMtxMatrix::~SMAMtxMatrix((SMAMtxMatrix *)&local_df8);
        uVar29 = 0x3ff00000;
      }
      if (local_d08 != (code *)0x0) {
        (*local_d08)(local_d00,(lStack_cf8 - local_d00) / (longlong)local_d18);
      }
      if (local_d00 != 0) {
        mem_Free();
      }
      if (local_d40 != (code *)0x0) {
        (*local_d40)(local_d38,(lStack_d30 - local_d38) / (longlong)local_d50);
      }
      if (local_d38 != 0) {
        mem_Free();
      }
      local_dc4 = local_db4;
      uVar16 = (ulonglong)local_dac;
      local_a3c = local_db0;
    } while (local_db4 < local_db0);
  }
  bcu_ResourceMonitor::Mark(this,"AdamsFB_J4_J5_J6_J8_J9-End");
  bcu_ResourceMonitor::Mark(this,"AdamsFB-End");
  SMAMtxMatrix::~SMAMtxMatrix(local_aa0);
  SMAMtxMatrix::~SMAMtxMatrix(local_a78);
  SMAMtxMatrix::~SMAMtxMatrix(local_920);
  SMAMtxMatrix::~SMAMtxMatrix(local_bf0);
  SMAMtxDenseMatrix::~SMAMtxDenseMatrix(local_848);
  SMAMtxMatrix::~SMAMtxMatrix(local_c78);
  local_a48 = SMASubLumpedMass::vftable;
  SMAMtxMatrix::~SMAMtxMatrix(local_9c8);
  SMAMtxMatrix::~SMAMtxMatrix(local_9f0);
  SMAMtxMatrix::~SMAMtxMatrix(local_a18);
  SMAMtxMatrix::~SMAMtxMatrix(local_a40);
  SMAMtxDenseMatrix::~SMAMtxDenseMatrix(local_428);
  SMAMtxDenseMatrix::~SMAMtxDenseMatrix(local_798);
  SMAMtxDenseMatrix::~SMAMtxDenseMatrix(local_378);
  SMAMtxDenseMatrix::~SMAMtxDenseMatrix(local_2c8);
  SMAMtxDenseMatrix::~SMAMtxDenseMatrix(local_6e8);
  SMAMtxDenseMatrix::~SMAMtxDenseMatrix(local_638);
  SMAMtxDenseMatrix::~SMAMtxDenseMatrix(local_218);
  SMAMtxDenseMatrix::~SMAMtxDenseMatrix(local_588);
  SMAMtxDenseMatrix::~SMAMtxDenseMatrix(local_4d8);
  if (local_b70 != (int *)0x0) {
    piVar1 = local_b70 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (*local_b70 == 0)) {
      mem_Free();
    }
  }
  SMASimTransaction::~SMASimTransaction(local_c50);
  SMAMtxDenseMatrix::~SMAMtxDenseMatrix(local_8f8);
  SMAFsmSystemDofDefinition::~SMAFsmSystemDofDefinition(local_168);
  return;
}



// ===== 0x183700580  FUN_183700580 =====

void FUN_183700580(void)

{
  ABA_PAMS_OPERATORS_EXPORT = getenv("ABA_PAMS_OPERATORS_EXPORT");
  return;
}



// ===== 0x183918810  std_PamsOperatorManager::ProcessConstraints =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* public: bool __cdecl std_PamsOperatorManager::ProcessConstraints(int const & __ptr64,class
   std_OrderingHandler & __ptr64,bool * __ptr64,int,int * __ptr64,int,int * __ptr64,bool,bool)
   __ptr64 */

bool __thiscall
std_PamsOperatorManager::ProcessConstraints
          (std_PamsOperatorManager *this,int *param_1,std_OrderingHandler *param_2,bool *param_3,
          int param_4,int *param_5,int param_6,int *param_7,bool param_8,bool param_9)

{
  std_PamsOperatorManager *psVar1;
  __uint64 _Size;
  int iVar2;
  SMAFsmSystemDofDefinition *pSVar3;
  pme_SolverSparseData *ppVar4;
  FILE *_File;
  SMAEqsConstraintEquations *pSVar5;
  bool bVar6;
  uint uVar7;
  char *pcVar8;
  adb_Manager *paVar9;
  int *piVar10;
  longlong lVar11;
  std_PamsOperatorManager *psVar12;
  bcu_ResourceMonitor *pbVar13;
  FILE *pFVar14;
  double *pdVar15;
  longlong lVar16;
  SMAEqsConstraintEquations *pSVar17;
  srm_ResourceManager *psVar18;
  void *_Dst;
  byte bVar19;
  uint uVar20;
  int iVar21;
  ulonglong uVar22;
  ulonglong uVar23;
  std_PamsOperatorManager sVar24;
  int iVar25;
  slv_NodeGraph *psVar26;
  SMAEqsConstraintSolver *this_00;
  opr_NodeAndDofDefinition *poVar27;
  __uint64 _Var28;
  pme_SolverSparseData *ppVar29;
  bool *pbVar30;
  longlong lVar31;
  SMAFsmNodalDofs *pSVar32;
  uint uVar33;
  __uint64 _Var34;
  undefined4 uVar35;
  double dVar36;
  double dVar37;
  undefined1 auVar38 [16];
  undefined4 uVar40;
  undefined1 auVar39 [16];
  uint uVar41;
  uint uVar44;
  uint uVar45;
  uint uVar46;
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  uint uVar47;
  uint uVar48;
  double dVar49;
  undefined1 auVar50 [16];
  undefined1 auStackY_c58 [32];
  bool local_be8;
  uint local_be4;
  uint local_be0 [2];
  srm_ResourceManager *local_bd8;
  int *local_bd0;
  int local_bc8;
  uint local_bc4;
  uint local_bc0 [2];
  pme_SolverSparseData *local_bb8;
  int local_bb0 [2];
  SMAEqsConstraintEquations *local_ba8;
  uint local_ba0 [2];
  bool *local_b98;
  uint local_b90;
  int local_b8c;
  int *local_b88;
  pme_SolverSparseData *local_b80;
  opr_NodeAndDofDefinition *local_b78;
  FILE *local_b70;
  int local_b68 [2];
  FILE *local_b60;
  int local_b58 [2];
  __uint64 local_b50;
  slv_NodeGraph *local_b48;
  SMABasVectorGeneric local_b40 [8];
  int local_b38;
  code *local_b30;
  code *local_b28;
  SMAFsmNodalDofs *local_b20;
  longlong lStack_b18;
  undefined8 local_b10;
  SMAEqsConstraintEquations *local_b08;
  omi_Timer local_b00 [48];
  SMABasVectorGeneric local_ad0 [8];
  int local_ac8;
  code *local_ac0;
  code *local_ab8;
  int *local_ab0;
  longlong lStack_aa8;
  undefined8 local_aa0;
  std_OrderingHandler *local_a98;
  SMABasVector<SMAFsmNodalDofs> local_a90 [8];
  int local_a88;
  code *local_a80;
  code *local_a78;
  SMAFsmNodalDofs *local_a70;
  longlong lStack_a68;
  undefined8 local_a60;
  std_PmeAssembledOperators local_a58 [16];
  pme_SolverSparseData *local_a48;
  undefined8 local_9f8;
  SMABasVector<int> local_9f0 [8];
  int local_9e8;
  code *local_9d8;
  int *local_9d0;
  longlong local_9c8;
  SMABasVector<int> local_9b8 [8];
  int local_9b0;
  code *local_9a0;
  SMAEqsConstraintEquations *local_998;
  longlong local_990;
  std_PmeAssembledOperators local_978 [16];
  pme_SolverSparseData *local_968;
  std_PmeAssembledOperators local_918 [16];
  pme_SolverSparseData *local_908;
  int *local_8b8;
  char local_8b0 [8];
  char local_8a8 [1024];
  char local_4a8 [1024];
  ulonglong local_a8;
  
                    /* 0x3918810  6291
                       ?ProcessConstraints@std_PamsOperatorManager@@QEAA_NAEBHAEAVstd_OrderingHandler@@PEA_NHPEAHH3_N4@Z
                        */
  local_9f8 = 0xfffffffffffffffe;
  local_a8 = DAT_183e26118 ^ (ulonglong)auStackY_c58;
  local_bc4 = param_4;
  local_be4 = param_6;
  local_b70 = (FILE *)param_7;
  local_b98 = param_3;
  local_a98 = param_2;
  if ((param_6 != 0) && (pcVar8 = getenv("ABA_PAMS_FULL_RETAINED"), pcVar8 == (char *)0x0)) {
    std_SubGenUtilities::SetupAuxiliaryNodes(false);
  }
  iVar25 = *(int *)(*(longlong *)(*(longlong *)(this + 0x150) + 0x4f8) + 0x10) +
           *(int *)(*(longlong *)(*(longlong *)(this + 0x150) + 0x4f8) + 0x28);
  local_be0[0] = 0;
  local_b68[0] = 0;
  local_ba0[0] = 0;
  local_a88 = 8;
  local_a80 = SMABasStandardCopy<SMAFsmNodalDofs>;
  local_a78 = SMABasStandardDestroy<FieldInfo>;
  local_a70 = (SMAFsmNodalDofs *)0x0;
  lStack_a68 = 0;
  local_a60 = 0;
  std_OperatorHandler::NodalBlockArray(*(std_OperatorHandler **)(this + 0x150),local_a90,-1);
  local_b48 = (slv_NodeGraph *)0x0;
  local_bb0[0] = 0;
  local_ac8 = 4;
  local_ac0 = SMABasPODCopy<int>;
  local_ab8 = (code *)0x0;
  local_ab0 = (int *)0x0;
  lStack_aa8 = 0;
  local_aa0 = 0;
  _Var34 = (__uint64)iVar25;
  local_b50 = _Var34;
  SMABasVectorGeneric::Init(local_ad0,_Var34,local_bb0);
  local_b38 = 8;
  local_b30 = SMABasStandardCopy<SMAFsmNodalDofs>;
  local_b28 = SMABasStandardDestroy<FieldInfo>;
  local_b20 = (SMAFsmNodalDofs *)0x0;
  lStack_b18 = 0;
  local_b10 = 0;
  local_8b8 = (int *)0x0;
  SMABasVectorGeneric::Resize(local_b40,_Var34,&local_8b8);
  paVar9 = omi_Singleton<adb_Manager>::Instance();
  poVar27 = *(opr_NodeAndDofDefinition **)(*(longlong *)(this + 0x150) + 0x4f8);
  local_b78 = poVar27;
  piVar10 = SMAStsDetermineLMNodes
                      (poVar27,local_a70,local_b20,local_ab0,
                       *(adb_NodeDb **)
                        (*(longlong *)(*(longlong *)(paVar9 + 0x28) + (longlong)*param_1 * 8) + 0x10
                        ),iVar25,(int *)local_be0,local_b68,(int *)local_ba0,param_9,
                       (int **)(this + 400),0);
  *(int **)(this + 0x160) = piVar10;
  if (local_b68[0] != 0) {
    this[0x180] = (std_PamsOperatorManager)0x1;
  }
  if (*(FILE **)(this + 0x170) != (FILE *)0x0) {
    iVar21 = 0;
    if (0 < (int)local_be0[0]) {
      if (7 < local_be0[0]) {
        uVar20 = local_be0[0] & 0x80000007;
        if ((int)uVar20 < 0) {
          uVar20 = (uVar20 - 1 | 0xfffffff8) + 1;
        }
        lVar11 = 0;
        do {
          iVar21 = iVar21 + 8;
          lVar11 = lVar11 + 8;
        } while (lVar11 < (int)(local_be0[0] - uVar20));
      }
      if (iVar21 < (int)local_be0[0]) {
        uVar22 = (ulonglong)(local_be0[0] - iVar21);
        do {
          uVar22 = uVar22 - 1;
        } while (uVar22 != 0);
      }
    }
    fprintf(*(FILE **)(this + 0x170)," %-45s | %10d \n","Number of equations to be formed         ")
    ;
    fprintf(*(FILE **)(this + 0x170)," %-45s | %10d \n","Number of Lagrange multiplier constraints",
            (ulonglong)local_ba0[0]);
    fprintf(*(FILE **)(this + 0x170)," %-45s | %10d \n","Number of boundary constraints           ")
    ;
    fflush(*(FILE **)(this + 0x170));
    poVar27 = local_b78;
  }
  if (this[0x180] == (std_PamsOperatorManager)0x0) {
    opr_NodeAndDofDefinition::SetupSolverMap(poVar27,iVar25,local_a70,(int *)0x0);
  }
  else {
    local_b48 = std_OperatorHandler::CreateNodeGraph
                          (*(std_OperatorHandler **)(this + 0x150),(SMAFsmNodalDofs *)0x0,-1,
                           (opr_SimpleAdjacency *)0x0);
    std_OperatorHandler::BeginAssemblyPhase
              (*(std_OperatorHandler **)(this + 0x150),local_b48,local_a70,(int *)0x0,true);
  }
  local_ba8 = (SMAEqsConstraintEquations *)0x0;
  local_8b8 = (int *)0x0;
  _Var34 = (__uint64)(int)local_be4;
  SMABasVector<int>::SMABasVector<int>(local_9b8,_Var34);
  uVar20 = local_bc4;
  _Var28 = (__uint64)(int)local_bc4;
  SMABasVector<int>::SMABasVector<int>(local_9f0,_Var28);
  piVar10 = local_9d0;
  poVar27 = local_b78;
  pSVar17 = (SMAEqsConstraintEquations *)0x0;
  if ((uVar20 != 0) && (local_8b8 = local_9d0, 0 < (int)uVar20)) {
    lVar11 = 0;
    do {
      iVar25 = opr_NodeAndDofDefinition::SystemToSolverOrdinal(poVar27,param_5[lVar11]);
      piVar10[lVar11] = iVar25;
      lVar11 = lVar11 + 1;
      param_7 = (int *)local_b70;
      pSVar17 = local_ba8;
    } while (lVar11 < (longlong)_Var28);
  }
  pSVar5 = local_998;
  poVar27 = local_b78;
  uVar20 = local_be4;
  if (local_be4 != 0) {
    local_ba8 = local_998;
    if (0 < (longlong)_Var34) {
      lVar11 = 0;
      do {
        iVar25 = opr_NodeAndDofDefinition::SystemToSolverOrdinal(poVar27,param_7[lVar11]);
        *(int *)(pSVar5 + lVar11 * 4) = iVar25;
        lVar11 = lVar11 + 1;
      } while (lVar11 < (longlong)_Var34);
    }
    uVar20 = local_be4;
    pSVar17 = pSVar5;
    if (param_8) {
      psVar12 = admC_GetTemporary(_Var34,0x22);
      psVar1 = this + 0x188;
      *(std_PamsOperatorManager **)psVar1 = psVar12;
      iVar21 = 0;
      iVar25 = iVar21;
      if (((0 < (int)uVar20) && (iVar25 = 0, 0xf < uVar20)) &&
         ((psVar1 < psVar12 || (psVar12 + (int)(uVar20 - 1) < psVar1)))) {
        uVar7 = uVar20 & 0x8000000f;
        if ((int)uVar7 < 0) {
          uVar7 = (uVar7 - 1 | 0xfffffff0) + 1;
        }
        do {
          iVar21 = iVar21 + 0x10;
        } while (iVar21 < (int)(uVar20 - uVar7));
        iVar25 = (uVar20 - uVar7) + 0xf;
        for (lVar11 = (longlong)((int)(iVar25 + (iVar25 >> 0x1f & 0xfU)) >> 4) << 4; iVar25 = iVar21
            , lVar11 != 0; lVar11 = lVar11 + -1) {
          *psVar12 = (std_PamsOperatorManager)0x0;
          psVar12 = psVar12 + 1;
        }
      }
      for (lVar11 = (longlong)iVar25; lVar11 < (longlong)_Var34; lVar11 = lVar11 + 1) {
        *(undefined1 *)(lVar11 + *(longlong *)psVar1) = 0;
      }
      uVar22 = 0;
      if (0 < (longlong)_Var34) {
        lVar11 = 0;
        do {
          if (*(int *)(*(longlong *)(this + 0x160) + (longlong)*(int *)(pSVar5 + lVar11 * 4) * 4) ==
              -1) {
            uVar22 = (ulonglong)((int)uVar22 + 1);
            *(undefined1 *)(lVar11 + *(longlong *)psVar1) = 1;
          }
          lVar11 = lVar11 + 1;
        } while (lVar11 < (longlong)_Var34);
      }
      if (*(FILE **)(this + 0x170) != (FILE *)0x0) {
        fprintf(*(FILE **)(this + 0x170)," %-45s | %10d \n",
                "Number of boundary constraints at retained",uVar22);
        fflush(*(FILE **)(this + 0x170));
      }
    }
  }
  *(uint *)(this + 0x184) = uVar20;
  if ((this[0x180] == (std_PamsOperatorManager)0x0) && (uVar20 != 0)) {
    if (0 < (longlong)_Var34) {
      lVar11 = 0;
      do {
        if (*(int *)(*(longlong *)(this + 0x160) + (longlong)*(int *)(pSVar17 + lVar11 * 4) * 4) ==
            -1) {
          *(undefined4 *)
           (*(longlong *)(this + 0x160) + (longlong)*(int *)(pSVar17 + lVar11 * 4) * 4) = 0;
        }
        lVar11 = lVar11 + 1;
      } while (lVar11 < (longlong)_Var34);
    }
    if (*(FILE **)(this + 0x170) != (FILE *)0x0) {
      uVar22 = 0;
      iVar25 = 0;
      if (0 < (int)local_be0[0]) {
        if (7 < local_be0[0]) {
          uVar7 = 0;
          uVar33 = 0;
          uVar47 = 0;
          uVar48 = 0;
          auVar50 = ZEXT816(0);
          uVar20 = local_be0[0] & 0x80000007;
          if ((int)uVar20 < 0) {
            uVar20 = (uVar20 - 1 | 0xfffffff8) + 1;
          }
          lVar11 = 0;
          do {
            piVar10 = (int *)(*(longlong *)(this + 0x160) + lVar11 * 4);
            uVar41 = -(uint)(*piVar10 == (int)DAT_183a03610);
            uVar44 = -(uint)(piVar10[1] == DAT_183a03610._4_4_);
            uVar45 = -(uint)(piVar10[2] == DAT_183a03610._8_4_);
            uVar46 = -(uint)(piVar10[3] == DAT_183a03610._12_4_);
            uVar7 = uVar7 + 1 & uVar41 | ~uVar41 & uVar7;
            uVar33 = uVar33 + 1 & uVar44 | ~uVar44 & uVar33;
            uVar47 = uVar47 + 1 & uVar45 | ~uVar45 & uVar47;
            uVar48 = uVar48 + 1 & uVar46 | ~uVar46 & uVar48;
            piVar10 = (int *)(*(longlong *)(this + 0x160) + 0x10 + lVar11 * 4);
            auVar42._0_4_ = -(uint)(*piVar10 == (int)DAT_183a03610);
            auVar42._4_4_ = -(uint)(piVar10[1] == DAT_183a03610._4_4_);
            auVar42._8_4_ = -(uint)(piVar10[2] == DAT_183a03610._8_4_);
            auVar42._12_4_ = -(uint)(piVar10[3] == DAT_183a03610._12_4_);
            auVar38._0_4_ = auVar50._0_4_ + 1;
            auVar38._4_4_ = auVar50._4_4_ + 1;
            auVar38._8_4_ = auVar50._8_4_ + 1;
            auVar38._12_4_ = auVar50._12_4_ + 1;
            auVar50 = auVar38 & auVar42 | ~auVar42 & auVar50;
            iVar25 = iVar25 + 8;
            lVar11 = lVar11 + 8;
          } while (lVar11 < (int)(local_be0[0] - uVar20));
          uVar22 = (ulonglong)
                   (uVar7 + auVar50._0_4_ + uVar47 + auVar50._8_4_ +
                   uVar33 + auVar50._4_4_ + uVar48 + auVar50._12_4_);
        }
        if (iVar25 < (int)local_be0[0]) {
          lVar11 = (longlong)iVar25 * 4;
          uVar23 = (ulonglong)(local_be0[0] - iVar25);
          do {
            uVar20 = (uint)uVar22 + 1;
            if (*(int *)(*(longlong *)(this + 0x160) + lVar11) != -1) {
              uVar20 = (uint)uVar22;
            }
            uVar22 = (ulonglong)uVar20;
            lVar11 = lVar11 + 4;
            uVar23 = uVar23 - 1;
          } while (uVar23 != 0);
        }
      }
      fprintf(*(FILE **)(this + 0x170)," %-45s | %10d \n",
              "Number of boundary constraints w/o retained",uVar22);
      fflush(*(FILE **)(this + 0x170));
    }
  }
  pFVar14 = *(FILE **)(this + 0x170);
  local_b60 = (FILE *)0x0;
  local_b70 = pFVar14;
  omi_Timer::omi_Timer(local_b00);
  builtin_strncpy(local_8b0,"orig",5);
  pcVar8 = getenv("ABA_PAMS_SKIP_CONSTRAINT");
  sVar24 = this[0x180];
  if ((sVar24 == (std_PamsOperatorManager)0x0) || (pcVar8 != (char *)0x0)) goto LAB_18391a6e8;
  local_bd8 = thr_GlobalSingleton<srm_ResourceManager>::Instance();
  _Var28 = *(__uint64 *)(*(longlong *)(local_bd8 + 0xd8) + 0x30);
  piVar10 = *(int **)(*(longlong *)(local_bd8 + 0xd8) + 0x20);
  local_bd0 = piVar10;
  srm_ResourceManager::EnterPhase(local_bd8,2);
  pbVar13 = omi_Singleton<bcu_ResourceMonitor>::Instance();
  bcu_ResourceMonitor::Mark(pbVar13,"AMS-InitialAssembly-Start");
  if (pFVar14 != (FILE *)0x0) {
    omi_Timer::Start(local_b00);
    fprintf(pFVar14," *%s\n","INITIAL ASSEMBLY-START");
    fflush(pFVar14);
  }
  std_PmeAssembledOperators::std_PmeAssembledOperators
            (local_978,(int *)0x0,0x13,_Var28,(__uint64)piVar10,0xffffffff,0,local_8b0);
  std_OperatorHandler::Assemble
            (*(std_OperatorHandler **)(this + 0x150),(sol_AssembledOperators *)local_978,0,true,
             false,true,true,(std_ScalingData *)0x0);
  ppVar29 = local_968;
  local_bb8 = local_968;
  local_968 = (pme_SolverSparseData *)0x0;
  if (!param_9) {
    (**(code **)(*(longlong *)ppVar29 + 0x78))();
    if (ABA_PAMS_OPERATORS_EXPORT != (char *)0x0) {
      sprintf(local_8a8,"%s.orgK",this + 0x1a0);
      (**(code **)(*(longlong *)local_bb8 + 0xb8))(local_bb8,local_8a8);
    }
    pcVar8 = getenv("ABA_PAMS_ORTHOGONALITY_CHECK");
    if (pcVar8 != (char *)0x0) {
      sprintf(local_8a8,"%s_orgK",this + 0x1a0);
      (**(code **)(*(longlong *)local_bb8 + 0xc0))(local_bb8,local_8a8);
      pFVar14 = (FILE *)__acrt_iob_func(2);
      fprintf(pFVar14,"Dumped out binary orgK\n");
    }
  }
  if ((*(longlong *)(this + 0x170) != 0) && (!param_9)) {
    iVar25 = *(int *)(local_bb8 + 0x408);
    iVar21 = (**(code **)(*(longlong *)local_bb8 + 0x20))();
    fprintf(*(FILE **)(this + 0x170)," Number of Nonzeros in orignal K  = %u\n",
            (ulonglong)(uint)(iVar25 + iVar21));
    fflush(*(FILE **)(this + 0x170));
  }
  std_PmeAssembledOperators::~std_PmeAssembledOperators(local_978);
  _Size = local_b50 * 4;
  local_b88 = admC_GetTemporary(_Size,0x22);
  memset(local_b88,0,_Size);
  iVar25 = 0;
  if (0 < (longlong)local_b50) {
    lVar11 = 0;
    do {
      lVar16 = 0;
      if (local_ab0[lVar11] == 0) {
        bVar6 = true;
        do {
          if (1 < lVar16) break;
          lVar31 = lVar16 + lVar11 * 2;
          bVar6 = *(int *)(local_b20 + lVar31 * 4) == 0;
          lVar16 = lVar16 + 1;
        } while (*(int *)(local_b20 + lVar31 * 4) == 0);
        local_b88[lVar11] = (uint)bVar6;
      }
      else {
        *(undefined8 *)(local_b20 + (longlong)iVar25 * 8) = 0;
        local_b88[lVar11] = 1;
      }
      iVar25 = iVar25 + 1;
      lVar11 = lVar11 + 1;
    } while (lVar11 < (longlong)local_b50);
  }
  std_PmeAssembledOperators::std_PmeAssembledOperators
            (local_918,(int *)0x0,0x13,_Var28,(__uint64)piVar10,0xffffffff,0,local_8b0);
  std_OperatorHandler::Assemble
            (*(std_OperatorHandler **)(this + 0x150),(sol_AssembledOperators *)local_918,1,true,
             false,true,true,(std_ScalingData *)0x0);
  ppVar29 = local_908;
  local_b80 = local_908;
  local_908 = (pme_SolverSparseData *)0x0;
  poVar27 = *(opr_NodeAndDofDefinition **)(*(longlong *)(this + 0x150) + 0x4f8);
  pdVar15 = (double *)(**(code **)(*(longlong *)ppVar29 + 0x60))();
  SMAStaStdBigMass(poVar27,pdVar15,(lnz_Eigensolver *)0x0);
  ppVar29 = local_b80;
  (**(code **)(*(longlong *)local_b80 + 0x78))(local_b80);
  if (param_9) {
    uVar35 = 0xa0b5ed8d;
    uVar40 = 0x3eb0c6f7;
    pcVar8 = getenv("ABA_PAMS_SINGULARACOUSTICMODESSHIFT");
    if (pcVar8 != (char *)0x0) {
      pcVar8 = getenv("ABA_PAMS_SINGULARACOUSTICMODESSHIFT");
      dVar36 = atof(pcVar8);
      uVar35 = SUB84(dVar36,0);
      uVar40 = (undefined4)((ulonglong)dVar36 >> 0x20);
    }
    ppVar4 = local_bb8;
    (**(code **)(*(longlong *)local_bb8 + 200))(local_bb8);
    if (*(FILE **)(this + 0x170) != (FILE *)0x0) {
      fprintf(*(FILE **)(this + 0x170)," Shift value for singular acoustic modes = %e\n",
              CONCAT44(uVar40,uVar35));
      fflush(*(FILE **)(this + 0x170));
    }
    (**(code **)(*(longlong *)ppVar4 + 0x78))(ppVar4);
    if (*(longlong *)(this + 0x170) != 0) {
      iVar25 = *(int *)(ppVar4 + 0x408);
      iVar21 = (**(code **)(*(longlong *)ppVar4 + 0x20))(ppVar4);
      fprintf(*(FILE **)(this + 0x170)," Number of Nonzeros in orignal K after shifting = %u\n",
              (ulonglong)(uint)(iVar25 + iVar21));
      fflush(*(FILE **)(this + 0x170));
    }
    if (ABA_PAMS_OPERATORS_EXPORT != (char *)0x0) {
      sprintf(local_8a8,"%s.orgK",this + 0x1a0);
      (**(code **)(*(longlong *)ppVar4 + 0xb8))(ppVar4);
    }
    pcVar8 = getenv("ABA_PAMS_ORTHOGONALITY_CHECK");
    ppVar29 = local_b80;
    if (pcVar8 != (char *)0x0) {
      sprintf(local_8a8,"%s_orgK",this + 0x1a0);
      (**(code **)(*(longlong *)ppVar4 + 0xc0))(ppVar4,local_8a8);
      pFVar14 = (FILE *)__acrt_iob_func(2);
      fprintf(pFVar14,"Dumped out binary orgK\n");
      ppVar29 = local_b80;
    }
  }
  if (ABA_PAMS_OPERATORS_EXPORT != (char *)0x0) {
    sprintf(local_8a8,"%s.orgM",this + 0x1a0);
    (**(code **)(*(longlong *)ppVar29 + 0xb8))(ppVar29);
  }
  pcVar8 = getenv("ABA_PAMS_ORTHOGONALITY_CHECK");
  if (pcVar8 != (char *)0x0) {
    sprintf(local_8a8,"%s_orgM",this + 0x1a0);
    (**(code **)(*(longlong *)ppVar29 + 0xc0))(ppVar29,local_8a8);
    pFVar14 = (FILE *)__acrt_iob_func(2);
    fprintf(pFVar14,"Dumped out binary orgM\n");
  }
  if (*(longlong *)(this + 0x170) != 0) {
    iVar25 = *(int *)(ppVar29 + 0x408);
    iVar21 = (**(code **)(*(longlong *)local_b80 + 0x20))();
    fprintf(*(FILE **)(this + 0x170)," Number of Nonzeros in orignal M  = %u\n",
            (ulonglong)(uint)(iVar25 + iVar21));
    fflush(*(FILE **)(this + 0x170));
  }
  std_PmeAssembledOperators::~std_PmeAssembledOperators(local_918);
  pbVar30 = local_b98;
  if (*local_b98 != false) {
    std_PmeAssembledOperators::std_PmeAssembledOperators
              (local_a58,(int *)0x0,0x13,_Var28,(__uint64)piVar10,0xffffffff,0,local_8b0);
    std_OperatorHandler::Assemble
              (*(std_OperatorHandler **)(this + 0x150),(sol_AssembledOperators *)local_a58,2,true,
               false,true,true,(std_ScalingData *)0x0);
    ppVar29 = local_a48;
    local_a48 = (pme_SolverSparseData *)0x0;
    (**(code **)(*(longlong *)ppVar29 + 0x78))(ppVar29);
    if ((*(longlong *)(this + 0x170) != 0) &&
       (bVar6 = pme_SolverSparseData::IsNull(ppVar29), !bVar6)) {
      iVar25 = *(int *)(ppVar29 + 0x408);
      iVar21 = (**(code **)(*(longlong *)ppVar29 + 0x20))(ppVar29);
      fprintf(*(FILE **)(this + 0x170)," Number of Nonzeros in orignal B  = %u\n",
              (ulonglong)(uint)(iVar25 + iVar21));
      fflush(*(FILE **)(this + 0x170));
      pbVar30 = local_b98;
    }
    bVar6 = pme_SolverSparseData::IsNull(ppVar29);
    if (bVar6) {
      *pbVar30 = false;
    }
    else {
      DumpOperator(this,ppVar29,2);
    }
    (*(code *)**(undefined8 **)ppVar29)(ppVar29);
    std_PmeAssembledOperators::~std_PmeAssembledOperators(local_a58);
    piVar10 = local_bd0;
  }
  if (pbVar30[1] != false) {
    std_PmeAssembledOperators::std_PmeAssembledOperators
              (local_a58,(int *)0x0,0x13,_Var28,(__uint64)piVar10,0xffffffff,0,local_8b0);
    std_OperatorHandler::Assemble
              (*(std_OperatorHandler **)(this + 0x150),(sol_AssembledOperators *)local_a58,3,true,
               false,true,true,(std_ScalingData *)0x0);
    ppVar29 = local_a48;
    local_a48 = (pme_SolverSparseData *)0x0;
    (**(code **)(*(longlong *)ppVar29 + 0x78))(ppVar29);
    if ((*(longlong *)(this + 0x170) != 0) &&
       (bVar6 = pme_SolverSparseData::IsNull(ppVar29), !bVar6)) {
      iVar25 = *(int *)(ppVar29 + 0x408);
      iVar21 = (**(code **)(*(longlong *)ppVar29 + 0x20))(ppVar29);
      fprintf(*(FILE **)(this + 0x170)," Number of Nonzeros in orignal K4 = %u\n",
              (ulonglong)(uint)(iVar25 + iVar21));
      fflush(*(FILE **)(this + 0x170));
      pbVar30 = local_b98;
    }
    bVar6 = pme_SolverSparseData::IsNull(ppVar29);
    if (bVar6) {
      pbVar30[1] = false;
    }
    else {
      DumpOperator(this,ppVar29,3);
    }
    (*(code *)**(undefined8 **)ppVar29)(ppVar29,1);
    std_PmeAssembledOperators::~std_PmeAssembledOperators(local_a58);
  }
  pFVar14 = local_b70;
  if (local_b70 != (FILE *)0x0) {
    fprintf(local_b70," *%s\n","INITIAL ASSEMBLY-END");
    fflush(pFVar14);
    omi_Timer::Stop(local_b00);
    dVar36 = omi_Timer::GetElapsedTime(local_b00);
    fprintf(pFVar14," *ELAPSED TIME: %-35s = %10.2f sec\n\n","initial assembly",dVar36);
    fflush(pFVar14);
    omi_Timer::Start(local_b00);
  }
  pbVar13 = omi_Singleton<bcu_ResourceMonitor>::Instance();
  bcu_ResourceMonitor::Mark(pbVar13,"AMS-InitialAssembly-End");
  srm_ResourceManager::ExitPhase(local_bd8,2);
  pbVar13 = omi_Singleton<bcu_ResourceMonitor>::Instance();
  bcu_ResourceMonitor::Mark(pbVar13,"AMS-ConstraintSolver-Start");
  poVar27 = local_b78;
  pSVar3 = (SMAFsmSystemDofDefinition *)**(undefined8 **)(*(longlong *)(this + 0x150) + 0x4f8);
  if (0 < (longlong)_Var34) {
    lVar11 = (longlong)local_ba8 - (longlong)param_7;
    do {
      lVar16 = (longlong)*(int *)(lVar11 + (longlong)param_7);
      if (*(int *)(*(longlong *)(this + 0x160) + lVar16 * 4) == -1) {
        *(undefined4 *)(*(longlong *)(this + 0x160) + lVar16 * 4) = 0;
        opr_NodeAndDofDefinition::NodeDofFromSystemOrdinal(poVar27,(int)&local_b90);
        iVar25 = *(int *)(*(longlong *)(pSVar3 + 0x60) + (longlong)local_b8c * 4);
        local_b88[(int)local_b90] = 0;
        iVar21 = iVar25 + -1;
        bVar19 = (byte)iVar21 & 0x1f;
        if (iVar21 < 0) {
          iVar21 = iVar25 + 0x1e;
          bVar19 = bVar19 - 0x20;
        }
        *(uint *)(local_b20 + (longlong)(iVar21 >> 5) * 4 + (longlong)(int)local_b90 * 8) =
             *(uint *)(local_b20 + (longlong)(iVar21 >> 5) * 4 + (longlong)(int)local_b90 * 8) |
             1 << (bVar19 & 0x1f);
        SMAFsmNodeDof::~SMAFsmNodeDof((SMAFsmNodeDof *)&local_b90);
      }
      param_7 = param_7 + 1;
      _Var34 = _Var34 - 1;
    } while (_Var34 != 0);
  }
  if (ABA_PAMS_OPERATORS_EXPORT != (char *)0x0) {
    sprintf(local_8a8,"%s.lmnodes",this + 0x1a0);
    SMAEqsSolUtils::DumpVector<int>
              (local_8a8,*(int **)(this + 0x160),local_be0[0],7,
               "This is ictlma array which marks the Lagrange Mode Equations",(char *)0x0);
    sprintf(local_4a8,"%s.constraints",this + 0x1a0);
    local_b60 = fopen(local_4a8,"w");
  }
  if (*(FILE **)(this + 0x170) != (FILE *)0x0) {
    uVar22 = 0;
    iVar25 = 0;
    if (0 < (int)local_be0[0]) {
      if (7 < local_be0[0]) {
        uVar7 = 0;
        uVar33 = 0;
        uVar47 = 0;
        uVar48 = 0;
        auVar50 = ZEXT816(0);
        uVar20 = local_be0[0] & 0x80000007;
        if ((int)uVar20 < 0) {
          uVar20 = (uVar20 - 1 | 0xfffffff8) + 1;
        }
        lVar11 = 0;
        do {
          piVar10 = (int *)(*(longlong *)(this + 0x160) + lVar11 * 4);
          uVar41 = -(uint)(*piVar10 == (int)DAT_183a03610);
          uVar44 = -(uint)(piVar10[1] == DAT_183a03610._4_4_);
          uVar45 = -(uint)(piVar10[2] == DAT_183a03610._8_4_);
          uVar46 = -(uint)(piVar10[3] == DAT_183a03610._12_4_);
          uVar7 = uVar7 + 1 & uVar41 | ~uVar41 & uVar7;
          uVar33 = uVar33 + 1 & uVar44 | ~uVar44 & uVar33;
          uVar47 = uVar47 + 1 & uVar45 | ~uVar45 & uVar47;
          uVar48 = uVar48 + 1 & uVar46 | ~uVar46 & uVar48;
          piVar10 = (int *)(*(longlong *)(this + 0x160) + 0x10 + lVar11 * 4);
          auVar43._0_4_ = -(uint)(*piVar10 == (int)DAT_183a03610);
          auVar43._4_4_ = -(uint)(piVar10[1] == DAT_183a03610._4_4_);
          auVar43._8_4_ = -(uint)(piVar10[2] == DAT_183a03610._8_4_);
          auVar43._12_4_ = -(uint)(piVar10[3] == DAT_183a03610._12_4_);
          auVar39._0_4_ = auVar50._0_4_ + 1;
          auVar39._4_4_ = auVar50._4_4_ + 1;
          auVar39._8_4_ = auVar50._8_4_ + 1;
          auVar39._12_4_ = auVar50._12_4_ + 1;
          auVar50 = auVar39 & auVar43 | ~auVar43 & auVar50;
          iVar25 = iVar25 + 8;
          lVar11 = lVar11 + 8;
        } while (lVar11 < (int)(local_be0[0] - uVar20));
        uVar22 = (ulonglong)
                 (uVar7 + auVar50._0_4_ + uVar47 + auVar50._8_4_ +
                 uVar33 + auVar50._4_4_ + uVar48 + auVar50._12_4_);
      }
      if (iVar25 < (int)local_be0[0]) {
        lVar11 = (longlong)iVar25 * 4;
        uVar23 = (ulonglong)(local_be0[0] - iVar25);
        do {
          uVar20 = (uint)uVar22 + 1;
          if (*(int *)(lVar11 + *(longlong *)(this + 0x160)) != -1) {
            uVar20 = (uint)uVar22;
          }
          uVar22 = (ulonglong)uVar20;
          lVar11 = lVar11 + 4;
          uVar23 = uVar23 - 1;
        } while (uVar23 != 0);
      }
    }
    fprintf(*(FILE **)(this + 0x170)," %-45s | %10d \n",
            "Number of boundary constraints w/o retained ",uVar22);
    fflush(*(FILE **)(this + 0x170));
  }
  ppVar29 = local_bb8;
  uVar20 = local_be4;
  if (local_be4 != 0) {
    ApplyBoundaryConditions
              (this,local_be0[0],*(int **)(this + 0x160),local_bb8,*(_iobuf **)(this + 0x170),pSVar3
              );
  }
  omi_Timer::omi_Timer((omi_Timer *)local_a58);
  pFVar14 = local_b70;
  if (local_b70 != (FILE *)0x0) {
    omi_Timer::Start((omi_Timer *)local_a58);
    omi_Timer::Start(local_b00);
    fprintf(pFVar14," *%s\n","** CONSTRAINT SOLVER-START *** ");
    fflush(pFVar14);
  }
  pdVar15 = (double *)(**(code **)(*(longlong *)ppVar29 + 0x60))();
  iVar25 = 0;
  if (0 < (int)local_be0[0]) {
    lVar11 = 0;
    do {
      if (1e+35 < *pdVar15) {
        *(undefined4 *)(lVar11 + *(longlong *)(this + 0x160)) = 0xffffffff;
      }
      iVar25 = iVar25 + 1;
      pdVar15 = pdVar15 + 1;
      lVar11 = lVar11 + 4;
    } while (iVar25 < (int)local_be0[0]);
  }
  iVar25 = SMAEqsConstraintSolver::Init
                     ((SMAEqsConstraintSolver *)(this + 0x20),local_ba0[0],local_be0[0],
                      *(int *)(this + 0x178),*(int **)(this + 0x160),*(_iobuf **)(this + 0x170),
                      local_bc4,local_8b8,uVar20,(int *)local_ba8,0);
  iVar21 = (**(code **)(*(longlong *)ppVar29 + 0x70))(ppVar29);
  local_bd0 = admC_GetTemporary((longlong)iVar21 * 4,0x22);
  local_bd8 = admC_GetTemporary((longlong)iVar21 * 8,0x22);
  local_b08 = mem_OperatorNewThrow(0x78);
  if (local_b08 == (SMAEqsConstraintEquations *)0x0) {
    pSVar17 = (SMAEqsConstraintEquations *)0x0;
  }
  else {
    pSVar17 = (SMAEqsConstraintEquations *)
              SMAEqsConstraintEquations::SMAEqsConstraintEquations(local_b08,local_ba0[0],0);
  }
  local_ba8 = pSVar17;
  if (*(longlong *)(this + 0x170) == 0) {
LAB_183919bea:
    local_be8 = false;
  }
  else {
    pcVar8 = getenv("ABA_PAMS_CONSTRAINT_DEBUG");
    local_be8 = true;
    if (pcVar8 == (char *)0x0) goto LAB_183919bea;
  }
  uVar20 = 0;
  local_b90 = 0;
  iVar21 = 0;
  if (0 < (int)local_be0[0]) {
    local_8b8 = (int *)0x0;
    local_b08 = (SMAEqsConstraintEquations *)(longlong)iVar25;
    do {
      ppVar29 = local_bb8;
      lVar11 = 0;
      local_bc4 = uVar20;
      if (*(int *)((longlong)local_8b8 + *(longlong *)(this + 0x160)) < 1) {
        pSVar17 = local_ba8;
        if (*(int *)((longlong)local_8b8 + *(longlong *)(this + 0x160)) == 0) {
          (**(code **)(*(longlong *)local_bb8 + 0x30))(local_bb8,iVar21,&local_be4,local_bd0);
          (**(code **)(*(longlong *)ppVar29 + 0x50))(ppVar29,iVar21,&local_be4,local_bd8);
          pSVar17 = local_ba8;
          iVar25 = 1;
          uVar20 = local_b90;
          if (1 < (int)local_be4) {
            lVar11 = *(longlong *)(this + 0x160);
            lVar31 = 4;
            lVar16 = 8;
            psVar18 = local_bd8;
            uVar7 = local_be4;
            do {
              if (0 < *(int *)(lVar11 + (longlong)*(int *)(lVar31 + (longlong)local_bd0) * 4)) {
                dVar36 = *(double *)(psVar18 + lVar16);
                if (dVar36 < 0.0) {
                  dVar36 = -dVar36;
                }
                if (1e-30 <= dVar36) {
                  local_bc4 = iVar21 + 1;
                  SMAEqsConstraintEquations::AddCoeffs
                            (pSVar17,*(int *)(*(longlong *)(this + 0x160) +
                                             (longlong)*(int *)(lVar31 + (longlong)local_bd0) * 4) +
                                     -1,1,(int *)&local_bc4,
                             (double *)(psVar18 + (longlong)iVar25 * 8));
                  lVar11 = *(longlong *)(this + 0x160);
                  psVar18 = local_bd8;
                  uVar7 = local_be4;
                }
              }
              iVar25 = iVar25 + 1;
              lVar16 = lVar16 + 8;
              lVar31 = lVar31 + 4;
              ppVar29 = local_bb8;
              uVar20 = local_b90;
            } while (iVar25 < (int)uVar7);
          }
        }
      }
      else {
        local_b90 = uVar20 + 1;
        (**(code **)(*(longlong *)local_bb8 + 0x30))(local_bb8,iVar21,&local_be4,local_bd0);
        (**(code **)(*(longlong *)ppVar29 + 0x50))(ppVar29,iVar21);
        uVar7 = 0;
        if (*local_bd0 == iVar21) {
          dVar36 = *(double *)local_bd8;
          if (dVar36 == 0.0) {
            lVar11 = 1;
            uVar7 = 1;
          }
          else {
            auVar50 = ZEXT816(0);
            dVar49 = 0.0;
            if (0 < (int)local_be4) {
              uVar22 = (ulonglong)local_be4;
              psVar18 = local_bd8;
              do {
                dVar49 = *(double *)psVar18;
                dVar37 = dVar49;
                if (dVar49 < 0.0) {
                  dVar37 = -dVar49;
                }
                if (auVar50._0_8_ < dVar37) {
                  if (0.0 <= dVar49) {
                    auVar50._8_8_ = 0;
                    auVar50._0_8_ = dVar49;
                  }
                  else {
                    auVar50._8_8_ = 0;
                    auVar50._0_8_ = -dVar49;
                  }
                }
                dVar49 = auVar50._0_8_;
                psVar18 = psVar18 + 8;
                uVar22 = uVar22 - 1;
              } while (uVar22 != 0);
            }
            dVar37 = dVar36;
            if (dVar36 < 0.0) {
              dVar37 = -dVar36;
            }
            if (dVar37 / dVar49 < 1e-16) {
              *(double *)local_bd8 = dVar36 * 10000000.0;
              (**(code **)(*(longlong *)ppVar29 + 0x10))
                        (ppVar29,iVar21,iVar21,dVar36 * 10000000.0 - dVar36);
              uVar7 = 0;
            }
          }
        }
        iVar25 = 0;
        lVar16 = 0;
        lVar31 = lVar11;
        for (uVar33 = uVar7; (int)uVar33 < (int)local_be4; uVar33 = uVar33 + 1) {
          iVar2 = local_bd0[lVar31];
          local_bd0[lVar31] = iVar2 + 1;
          if (lVar31 < 1) {
LAB_183919d99:
            if (lVar16 != 0) {
              local_bd0[lVar31 - lVar16] = local_bd0[lVar31];
              *(undefined8 *)(local_bd8 + (lVar31 - lVar16) * 8) =
                   *(undefined8 *)(local_bd8 + lVar31 * 8);
            }
          }
          else if (*(int *)(*(longlong *)(this + 0x160) + (longlong)iVar2 * 4) == 0) {
            dVar36 = *(double *)(local_bd8 + lVar31 * 8);
            if (dVar36 < 0.0) {
              dVar36 = -dVar36;
            }
            if (1e-30 <= dVar36) goto LAB_183919d99;
            iVar25 = iVar25 + 1;
            lVar16 = lVar16 + 1;
          }
          else {
            iVar25 = iVar25 + 1;
            lVar16 = lVar16 + 1;
          }
          lVar31 = lVar31 + 1;
        }
        local_be4 = local_be4 - iVar25;
        if ((*(longlong *)(this + 0x170) != 0) && (local_be8 != false)) {
          uVar20 = local_be4 - uVar7;
          pFVar14 = (FILE *)__acrt_iob_func(2);
          fprintf(pFVar14,"Added constraint %d size %d\n",(ulonglong)(iVar21 + 1),(ulonglong)uVar20)
          ;
          iVar25 = 0;
          if (0 < (int)(local_be4 - uVar7)) {
            lVar16 = lVar11 * 4;
            lVar31 = lVar11 * 8;
            do {
              pFVar14 = (FILE *)__acrt_iob_func(2);
              fprintf(pFVar14,"%d %f ",(ulonglong)*(uint *)(lVar16 + (longlong)local_bd0),
                      *(undefined8 *)(local_bd8 + lVar31));
              iVar25 = iVar25 + 1;
              lVar31 = lVar31 + 8;
              lVar16 = lVar16 + 4;
            } while (iVar25 < (int)(local_be4 - uVar7));
          }
          pFVar14 = (FILE *)__acrt_iob_func(2);
          fprintf(pFVar14,"\n");
          uVar20 = local_bc4;
          if (local_b60 != (FILE *)0x0) {
            fprintf(local_b60,"Constraint # %d size %d\n",(ulonglong)local_bc4,
                    (ulonglong)(local_be4 - uVar7));
            pFVar14 = local_b60;
            iVar25 = 0;
            if (0 < (int)(local_be4 - uVar7)) {
              lVar16 = lVar11 * 4;
              lVar11 = lVar11 * 8;
              do {
                fprintf(pFVar14,"    %10d %16.8f\n",
                        (ulonglong)*(uint *)(lVar16 + (longlong)local_bd0),
                        *(undefined8 *)(local_bd8 + lVar11));
                iVar25 = iVar25 + 1;
                lVar11 = lVar11 + 8;
                lVar16 = lVar16 + 4;
              } while (iVar25 < (int)(local_be4 - uVar7));
            }
            fprintf(pFVar14,"\n");
            uVar20 = local_bc4;
          }
        }
        if (local_b08 != (SMAEqsConstraintEquations *)0x0) {
          admC_ReturnTemporary(local_bd0,0x22);
          admC_ReturnTemporary(local_bd8,0x22);
        }
        pSVar17 = local_ba8;
        SMAEqsConstraintEquations::AddCoeffs
                  (local_ba8,uVar20,local_be4 - uVar7,local_bd0 + uVar7,
                   (double *)(local_bd8 + (ulonglong)uVar7 * 8));
        ppVar29 = local_bb8;
        uVar20 = local_b90;
      }
      iVar21 = iVar21 + 1;
      local_8b8 = local_8b8 + 1;
      pFVar14 = local_b70;
    } while (iVar21 < (int)local_be0[0]);
  }
  this_00 = (SMAEqsConstraintSolver *)(this + 0x20);
  SMAEqsConstraintEquations::AddToConstraintSolver(pSVar17,this_00);
  if (pSVar17 != (SMAEqsConstraintEquations *)0x0) {
    SMAEqsConstraintEquations::~SMAEqsConstraintEquations(pSVar17);
    mem_Free(pSVar17);
  }
  _File = local_b60;
  if (local_b60 != (FILE *)0x0) {
    fflush(local_b60);
    fclose(_File);
  }
  DumpOperator(this,ppVar29,0);
  _Dst = admC_GetTemporary((longlong)(int)local_be0[0] << 2,0x22);
  *(void **)(this + 0x158) = _Dst;
  memcpy(_Dst,*(void **)(this + 0x160),(longlong)(int)local_be0[0] << 2);
  iVar25 = 0;
  if (0 < (int)local_be0[0]) {
    lVar11 = 0;
    do {
      if (0 < *(int *)(lVar11 + *(longlong *)(this + 0x158))) {
        *(undefined4 *)(lVar11 + *(longlong *)(this + 0x158)) = 0xffffffff;
      }
      iVar25 = iVar25 + 1;
      lVar11 = lVar11 + 4;
    } while (iVar25 < (int)local_be0[0]);
  }
  if (pFVar14 != (FILE *)0x0) {
    omi_Timer::Stop(local_b00);
    dVar36 = omi_Timer::GetElapsedTime(local_b00);
    fprintf(pFVar14," *ELAPSED TIME: %-35s = %10.2f sec\n\n","Constraints initialization",dVar36);
    fflush(pFVar14);
    omi_Timer::Start(local_b00);
  }
  iVar25 = SMAEqsConstraintSolver::Reduce(this_00,-1);
  local_bc8 = 0;
  local_bb0[0] = 0;
  local_b58[0] = 0;
  SMAEqsConstraintSolver::GetFinalSizes(this_00,&local_bc8,local_bb0,local_b58);
  if (local_bc8 == 0) {
    *(undefined4 *)(this + 0x178) = 0;
  }
  if (*(FILE **)(this + 0x170) != (FILE *)0x0) {
    fprintf(*(FILE **)(this + 0x170)," Number of dependent dofs        = %d\n");
  }
  if (pFVar14 != (FILE *)0x0) {
    omi_Timer::Stop(local_b00);
    dVar36 = omi_Timer::GetElapsedTime(local_b00);
    fprintf(pFVar14," *ELAPSED TIME: %-35s = %10.2f sec\n\n","Determine dependant DOFs",dVar36);
    fflush(pFVar14);
    omi_Timer::Start(local_b00);
  }
  admC_ReturnTemporary(local_bd0,0x22);
  admC_ReturnTemporary(local_bd8,0x22);
  local_bd0 = (int *)0x0;
  local_bd8 = (srm_ResourceManager *)0x0;
  if (iVar25 == 0) {
    local_bc0[0] = SMAEqsConstraintSolver::GetMaxSize(this_00);
    piVar10 = SMAEqsConstraintSolver::GetOrderedConstraintsPermutation(this_00);
    local_b98 = (bool *)0x0;
    pFVar14 = *(FILE **)(this + 0x170);
    local_8b8 = piVar10;
    if ((pFVar14 != (FILE *)0x0) && (local_be8 != false)) {
      iVar25 = 0;
      if (0 < local_bc8) {
        do {
          iVar21 = SMAEqsConstraintSolver::GetConstraint
                             ((SMAEqsConstraintSolver *)(this + 0x20),iVar25,(int *)local_bc0,
                              &local_bd0,(double **)&local_bd8);
          fprintf(*(FILE **)(this + 0x170)," Dependent dof = %d; numIndepDofs = %d\n",
                  (ulonglong)(iVar21 - 1),(ulonglong)local_bc0[0]);
          iVar21 = 0;
          if (0 < (int)local_bc0[0]) {
            lVar16 = 0;
            lVar11 = 0;
            do {
              fprintf(*(FILE **)(this + 0x170),"%d (%f) | ",
                      (ulonglong)(*(int *)(lVar16 + (longlong)local_bd0) - 1),
                      *(undefined8 *)(local_bd8 + lVar11));
              iVar21 = iVar21 + 1;
              lVar11 = lVar11 + 8;
              lVar16 = lVar16 + 4;
            } while (iVar21 < (int)local_bc0[0]);
          }
          fprintf(*(FILE **)(this + 0x170),"\n");
          iVar25 = iVar25 + 1;
        } while (iVar25 < local_bc8);
        pFVar14 = *(FILE **)(this + 0x170);
      }
      fflush(pFVar14);
      iVar25 = 0;
      ppVar29 = local_bb8;
      if (0 < local_bc8) {
        do {
          uVar20 = SMAEqsConstraintSolver::GetConstraint
                             ((SMAEqsConstraintSolver *)(this + 0x20),iVar25,(int *)local_bc0,
                              &local_bd0,(double **)&local_bd8);
          pFVar14 = (FILE *)__acrt_iob_func(2);
          fprintf(pFVar14,"Dependent dof = %d\n",(ulonglong)uVar20);
          iVar21 = 0;
          if (0 < (int)local_bc0[0]) {
            lVar16 = 0;
            lVar11 = 0;
            do {
              pFVar14 = (FILE *)__acrt_iob_func(2);
              fprintf(pFVar14,"%d %f ",(ulonglong)*(uint *)(lVar16 + (longlong)local_bd0),
                      *(undefined8 *)(local_bd8 + lVar11));
              iVar21 = iVar21 + 1;
              lVar11 = lVar11 + 8;
              lVar16 = lVar16 + 4;
            } while (iVar21 < (int)local_bc0[0]);
          }
          pFVar14 = (FILE *)__acrt_iob_func(2);
          fprintf(pFVar14,"\n");
          iVar25 = iVar25 + 1;
          piVar10 = local_8b8;
          ppVar29 = local_bb8;
        } while (iVar25 < local_bc8);
      }
    }
    if (local_bc8 != 0) {
      pcVar8 = getenv("ABA_NEW_NODAL_CONSTRAINTS");
      if (pcVar8 == (char *)0x0) {
        local_b98 = (bool *)GenerateNodalConstraints
                                      (this,local_bc8,local_bb0[0],local_b88,local_b20,local_bd0,
                                       (double *)local_bd8,piVar10,local_ab0,local_b78,ppVar29,
                                       local_b80,local_be8);
      }
      else {
        local_b98 = (bool *)GenerateNodalConstraintsNew
                                      (this,local_bc8,local_bb0[0],local_b88,local_b20,local_bd0,
                                       (double *)local_bd8,piVar10,local_ab0,local_b78,ppVar29,
                                       local_b80,local_be8);
      }
    }
    (*(code *)**(undefined8 **)ppVar29)(ppVar29,1);
    ppVar29 = local_b80;
    DumpOperator(this,local_b80,1);
    (*(code *)**(undefined8 **)ppVar29)(ppVar29);
    mem_Free(piVar10);
    _Var34 = local_b50;
    if ((local_be8 != false) && (uVar22 = 0, 0 < (longlong)local_b50)) {
      lVar11 = 0;
      pSVar32 = local_b20;
      do {
        bVar6 = true;
        lVar16 = 0;
        do {
          if (1 < lVar16) break;
          lVar31 = lVar16 + lVar11 * 2;
          bVar6 = *(int *)(pSVar32 + lVar31 * 4) == 0;
          lVar16 = lVar16 + 1;
        } while (*(int *)(pSVar32 + lVar31 * 4) == 0);
        if (!bVar6) {
          uVar23 = *(ulonglong *)(pSVar32 + lVar11 * 8);
          pFVar14 = (FILE *)__acrt_iob_func(2);
          fprintf(pFVar14,"Node %d dofMask %d\n",uVar22,uVar23 & 0xffffffff);
          pSVar32 = local_b20;
        }
        uVar22 = (ulonglong)((int)uVar22 + 1);
        lVar11 = lVar11 + 1;
      } while (lVar11 < (longlong)_Var34);
    }
    pcVar8 = getenv("ABA_NEW_APPLY_CONSTRAINTS");
    if ((pcVar8 == (char *)0x0) || (iVar25 = atoi(pcVar8), psVar26 = local_b48, iVar25 == 0)) {
      psVar26 = local_b48;
      iVar25 = slv_NodeGraph::ApplyConstraints(local_b48,&local_b88,(int **)&local_b98,local_b20);
    }
    else {
      iVar25 = slv_NodeGraph::ApplyConstraintsNew(local_b48,&local_b88,(int **)&local_b98,local_b20)
      ;
    }
    if (iVar25 == 0) {
      if (local_b88 != (int *)0x0) {
        admC_ReturnTemporary(local_b88,0x22);
      }
      if (local_b98 != (bool *)0x0) {
        admC_ReturnTemporary(local_b98,0x22);
      }
      pFVar14 = local_b70;
      if (local_b70 != (FILE *)0x0) {
        omi_Timer::Stop(local_b00);
        dVar36 = omi_Timer::GetElapsedTime(local_b00);
        fprintf(pFVar14," *ELAPSED TIME: %-35s = %10.2f sec\n\n","Apply Constraints",dVar36);
        fflush(pFVar14);
        fprintf(pFVar14," *%s\n","** CONSTRAINT SOLVER-END ***");
        fflush(pFVar14);
        omi_Timer::Stop((omi_Timer *)local_a58);
        dVar36 = omi_Timer::GetElapsedTime((omi_Timer *)local_a58);
        fprintf(pFVar14," *ELAPSED TIME: %-35s = %10.2f sec\n\n","CONSTRAINT SOLVER",dVar36);
        fflush(pFVar14);
      }
      std_OrderingHandler::SetExternalData(local_a98,psVar26,local_b20);
      pbVar13 = omi_Singleton<bcu_ResourceMonitor>::Instance();
      bcu_ResourceMonitor::Mark(pbVar13,"AMS-ConstraintSolver-End");
    }
    else {
      cfi_WriteMessage(0xfffffffd,
                       "A fatal error occurred during applying constraints for the ams eigensolver due to a huge coupling among constraints. This may be caused by the hard contact related to gasket elements. to avoid this issue, please try penalty contact instead. Otherwise, please contact your local office.\n"
                      );
    }
    sVar24 = this[0x180];
  }
  else {
    sVar24 = (std_PamsOperatorManager)0x1;
  }
LAB_18391a6e8:
  if (local_9d8 != (code *)0x0) {
    (*local_9d8)(local_9d0,(local_9c8 - (longlong)local_9d0) / (longlong)local_9e8);
  }
  if (local_9d0 != (int *)0x0) {
    mem_Free();
  }
  if (local_9a0 != (code *)0x0) {
    (*local_9a0)(local_998,(local_990 - (longlong)local_998) / (longlong)local_9b0);
  }
  if (local_998 != (SMAEqsConstraintEquations *)0x0) {
    mem_Free();
  }
  if (local_b28 != (code *)0x0) {
    (*local_b28)(local_b20,(lStack_b18 - (longlong)local_b20) / (longlong)local_b38);
  }
  if (local_b20 != (SMAFsmNodalDofs *)0x0) {
    mem_Free();
  }
  if (local_ab8 != (code *)0x0) {
    (*local_ab8)(local_ab0,(lStack_aa8 - (longlong)local_ab0) / (longlong)local_ac8);
  }
  if (local_ab0 != (int *)0x0) {
    mem_Free();
  }
  if (local_a78 != (code *)0x0) {
    (*local_a78)(local_a70,(lStack_a68 - (longlong)local_a70) / (longlong)local_a88);
  }
  if (local_a70 != (SMAFsmNodalDofs *)0x0) {
    mem_Free();
  }
  return (bool)sVar24;
}



// ===== 0x183917770  std_PamsOperatorManager::GenerateOperators =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: void __cdecl std_PamsOperatorManager::GenerateOperators(bool * __ptr64) __ptr64 */

void __thiscall
std_PamsOperatorManager::GenerateOperators(std_PamsOperatorManager *this,bool *param_1)

{
  __uint64 _Var1;
  __uint64 _Var2;
  FILE *_File;
  undefined8 *puVar3;
  longlong lVar4;
  longlong *plVar5;
  bool bVar6;
  int iVar7;
  char *pcVar8;
  srm_ResourceManager *this_00;
  pme_SolverSparseData *ppVar9;
  bcu_ResourceMonitor *pbVar10;
  ulonglong uVar11;
  uint uVar12;
  ulonglong uVar13;
  double dVar14;
  undefined1 auStackY_538 [32];
  std_PmeAssembledOperators local_4e8 [16];
  longlong *local_4d8;
  srm_ResourceManager *local_488;
  undefined8 local_480;
  omi_Timer local_478 [48];
  char local_448 [1024];
  ulonglong local_48;
  
                    /* 0x3917770  4139  ?GenerateOperators@std_PamsOperatorManager@@QEAAXPEA_N@Z */
  local_480 = 0xfffffffffffffffe;
  local_48 = DAT_183e26118 ^ (ulonglong)auStackY_538;
  pcVar8 = getenv("ABA_PAMS_NODUMP");
  this_00 = thr_GlobalSingleton<srm_ResourceManager>::Instance();
  _Var1 = *(__uint64 *)(*(longlong *)(this_00 + 0xd8) + 0x30);
  _Var2 = *(__uint64 *)(*(longlong *)(this_00 + 0xd8) + 0x20);
  _File = *(FILE **)(this + 0x170);
  local_488 = this_00;
  omi_Timer::omi_Timer(local_478);
  if (this[0x180] == (std_PamsOperatorManager)0x0) {
    if (_File != (FILE *)0x0) {
      omi_Timer::Start(local_478);
      fprintf(_File," *%s\n","ASSEMBLE OPERATORS-START");
      fflush(_File);
    }
    srm_ResourceManager::EnterPhase(this_00,2);
    if (this[0x180] == (std_PamsOperatorManager)0x0) {
      pbVar10 = omi_Singleton<bcu_ResourceMonitor>::Instance();
      bcu_ResourceMonitor::Mark(pbVar10,"Assemble-Mass-Start");
      std_PmeAssembledOperators::std_PmeAssembledOperators
                (local_4e8,(int *)0x0,0x13,_Var1,_Var2,0xffffffff,0,(char *)0x0);
      std_OperatorHandler::Assemble
                (*(std_OperatorHandler **)(this + 0x150),(sol_AssembledOperators *)local_4e8,1,true,
                 false,true,true,(std_ScalingData *)0x0);
      plVar5 = local_4d8;
      local_4d8 = (longlong *)0x0;
      *(longlong **)(this + 8) = plVar5;
      (**(code **)(*plVar5 + 0x78))();
      lVar4 = (*(longlong **)(this + 8))[0x81];
      iVar7 = (**(code **)(**(longlong **)(this + 8) + 0x20))();
      uVar12 = (int)lVar4 + iVar7;
      pbVar10 = omi_Singleton<bcu_ResourceMonitor>::Instance();
      bcu_ResourceMonitor::Mark(pbVar10,"Assemble-Mass-End");
      goto LAB_1839179ce;
    }
  }
  std_PmeAssembledOperators::std_PmeAssembledOperators
            (local_4e8,(int *)0x0,0x13,_Var1,_Var2,0xffffffff,0,(char *)0x0);
  std_OperatorHandler::CreateLhs
            (*(std_OperatorHandler **)(this + 0x150),(sol_AssembledOperators *)local_4e8,1);
  std_PmeAssembledOperators::ClearLhs(local_4e8);
  plVar5 = local_4d8;
  local_4d8 = (longlong *)0x0;
  *(longlong **)(this + 8) = plVar5;
  ppVar9 = ReadOperator(this,1);
  TransformOperator(this,ppVar9,*(pme_SolverSparseData **)(this + 8),1);
  if (ppVar9 != (pme_SolverSparseData *)0x0) {
    (*(code *)**(undefined8 **)ppVar9)(ppVar9);
  }
  (**(code **)(**(longlong **)(this + 8) + 0x78))();
  lVar4 = (*(longlong **)(this + 8))[0x81];
  iVar7 = (**(code **)(**(longlong **)(this + 8) + 0x20))();
  uVar12 = (int)lVar4 + iVar7;
  if (pcVar8 == (char *)0x0) {
    DumpOperator(this,*(pme_SolverSparseData **)(this + 8),1);
    if (*(undefined8 **)(this + 8) != (undefined8 *)0x0) {
      (**(code **)**(undefined8 **)(this + 8))();
    }
    *(undefined8 *)(this + 8) = 0;
  }
LAB_1839179ce:
  uVar11 = 0;
  std_PmeAssembledOperators::~std_PmeAssembledOperators(local_4e8);
  if (*(FILE **)(this + 0x170) != (FILE *)0x0) {
    fprintf(*(FILE **)(this + 0x170)," Number of Nonzeros in M  = %u\n",(ulonglong)uVar12);
    fflush(*(FILE **)(this + 0x170));
  }
  if (*param_1 != false) {
    uVar13 = uVar11;
    if (this[0x180] == (std_PamsOperatorManager)0x0) {
      pbVar10 = omi_Singleton<bcu_ResourceMonitor>::Instance();
      bcu_ResourceMonitor::Mark(pbVar10,"Assemble-VDamping-Start");
      std_PmeAssembledOperators::std_PmeAssembledOperators
                (local_4e8,(int *)0x0,0x13,_Var1,_Var2,0xffffffff,0,(char *)0x0);
      std_OperatorHandler::Assemble
                (*(std_OperatorHandler **)(this + 0x150),(sol_AssembledOperators *)local_4e8,2,true,
                 false,true,true,(std_ScalingData *)0x0);
      plVar5 = local_4d8;
      local_4d8 = (longlong *)0x0;
      *(longlong **)(this + 0x10) = plVar5;
      if (plVar5 != (longlong *)0x0) {
        (**(code **)(*plVar5 + 0x78))();
        lVar4 = (*(longlong **)(this + 0x10))[0x81];
        iVar7 = (**(code **)(**(longlong **)(this + 0x10) + 0x20))();
        uVar13 = (ulonglong)(uint)((int)lVar4 + iVar7);
        bVar6 = pme_SolverSparseData::IsNull(*(pme_SolverSparseData **)(this + 0x10));
        if (bVar6) {
          *param_1 = false;
          puVar3 = *(undefined8 **)(this + 0x10);
          if (puVar3 != (undefined8 *)0x0) {
            (**(code **)*puVar3)(puVar3,1);
          }
          *(undefined8 *)(this + 0x10) = 0;
        }
      }
      pbVar10 = omi_Singleton<bcu_ResourceMonitor>::Instance();
      bcu_ResourceMonitor::Mark(pbVar10,"Assemble-VDamping-End");
    }
    else {
      std_PmeAssembledOperators::std_PmeAssembledOperators
                (local_4e8,(int *)0x0,0x13,_Var1,_Var2,0xffffffff,0,(char *)0x0);
      std_OperatorHandler::CreateLhs
                (*(std_OperatorHandler **)(this + 0x150),(sol_AssembledOperators *)local_4e8,2);
      std_PmeAssembledOperators::ClearLhs(local_4e8);
      plVar5 = local_4d8;
      local_4d8 = (longlong *)0x0;
      *(longlong **)(this + 0x10) = plVar5;
      ppVar9 = ReadOperator(this,2);
      TransformOperator(this,ppVar9,*(pme_SolverSparseData **)(this + 0x10),2);
      if (ppVar9 != (pme_SolverSparseData *)0x0) {
        (*(code *)**(undefined8 **)ppVar9)(ppVar9);
      }
      if (*(longlong **)(this + 0x10) != (longlong *)0x0) {
        (**(code **)(**(longlong **)(this + 0x10) + 0x78))();
        lVar4 = (*(longlong **)(this + 0x10))[0x81];
        iVar7 = (**(code **)(**(longlong **)(this + 0x10) + 0x20))();
        uVar13 = (ulonglong)(uint)((int)lVar4 + iVar7);
        if (pcVar8 == (char *)0x0) {
          DumpOperator(this,*(pme_SolverSparseData **)(this + 0x10),2);
          if (*(undefined8 **)(this + 0x10) != (undefined8 *)0x0) {
            (**(code **)**(undefined8 **)(this + 0x10))();
          }
          *(undefined8 *)(this + 0x10) = 0;
        }
      }
    }
    std_PmeAssembledOperators::~std_PmeAssembledOperators(local_4e8);
    if ((*(FILE **)(this + 0x170) != (FILE *)0x0) && (*param_1 != false)) {
      fprintf(*(FILE **)(this + 0x170)," Number of Nonzeros in B  = %u\n",uVar13);
      fflush(*(FILE **)(this + 0x170));
    }
  }
  if (param_1[1] != false) {
    if (this[0x180] == (std_PamsOperatorManager)0x0) {
      pbVar10 = omi_Singleton<bcu_ResourceMonitor>::Instance();
      bcu_ResourceMonitor::Mark(pbVar10,"Assemble-SDamping-Start");
      std_PmeAssembledOperators::std_PmeAssembledOperators
                (local_4e8,(int *)0x0,0x13,_Var1,_Var2,0xffffffff,0,(char *)0x0);
      std_OperatorHandler::Assemble
                (*(std_OperatorHandler **)(this + 0x150),(sol_AssembledOperators *)local_4e8,3,true,
                 false,true,true,(std_ScalingData *)0x0);
      plVar5 = local_4d8;
      local_4d8 = (longlong *)0x0;
      *(longlong **)(this + 0x18) = plVar5;
      if (plVar5 != (longlong *)0x0) {
        (**(code **)(*plVar5 + 0x78))();
        lVar4 = (*(longlong **)(this + 0x18))[0x81];
        iVar7 = (**(code **)(**(longlong **)(this + 0x18) + 0x20))();
        uVar11 = (ulonglong)(uint)((int)lVar4 + iVar7);
        bVar6 = pme_SolverSparseData::IsNull(*(pme_SolverSparseData **)(this + 0x18));
        if (bVar6) {
          param_1[1] = false;
          puVar3 = *(undefined8 **)(this + 0x18);
          if (puVar3 != (undefined8 *)0x0) {
            (**(code **)*puVar3)(puVar3,1);
          }
          *(undefined8 *)(this + 0x18) = 0;
        }
      }
      pbVar10 = omi_Singleton<bcu_ResourceMonitor>::Instance();
      bcu_ResourceMonitor::Mark(pbVar10,"Assemble-SDamping-End");
    }
    else {
      std_PmeAssembledOperators::std_PmeAssembledOperators
                (local_4e8,(int *)0x0,0x13,_Var1,_Var2,0xffffffff,0,(char *)0x0);
      std_OperatorHandler::CreateLhs
                (*(std_OperatorHandler **)(this + 0x150),(sol_AssembledOperators *)local_4e8,3);
      std_PmeAssembledOperators::ClearLhs(local_4e8);
      plVar5 = local_4d8;
      local_4d8 = (longlong *)0x0;
      *(longlong **)(this + 0x18) = plVar5;
      ppVar9 = ReadOperator(this,3);
      TransformOperator(this,ppVar9,*(pme_SolverSparseData **)(this + 0x18),3);
      if (ppVar9 != (pme_SolverSparseData *)0x0) {
        (*(code *)**(undefined8 **)ppVar9)(ppVar9);
      }
      if (*(longlong **)(this + 0x18) != (longlong *)0x0) {
        (**(code **)(**(longlong **)(this + 0x18) + 0x78))();
        lVar4 = (*(longlong **)(this + 0x18))[0x81];
        iVar7 = (**(code **)(**(longlong **)(this + 0x18) + 0x20))();
        uVar11 = (ulonglong)(uint)((int)lVar4 + iVar7);
        if (pcVar8 == (char *)0x0) {
          DumpOperator(this,*(pme_SolverSparseData **)(this + 0x18),3);
          if (*(undefined8 **)(this + 0x18) != (undefined8 *)0x0) {
            (**(code **)**(undefined8 **)(this + 0x18))();
          }
          *(undefined8 *)(this + 0x18) = 0;
        }
      }
    }
    std_PmeAssembledOperators::~std_PmeAssembledOperators(local_4e8);
    if ((*(FILE **)(this + 0x170) != (FILE *)0x0) && (param_1[1] != false)) {
      fprintf(*(FILE **)(this + 0x170)," Number of Nonzeros in K4 = %u\n",uVar11);
      fflush(*(FILE **)(this + 0x170));
    }
  }
  if (this[0x180] == (std_PamsOperatorManager)0x0) {
    pbVar10 = omi_Singleton<bcu_ResourceMonitor>::Instance();
    bcu_ResourceMonitor::Mark(pbVar10,"Assemble-Stiffness-Start");
    std_PmeAssembledOperators::std_PmeAssembledOperators
              (local_4e8,(int *)0x0,0x13,_Var1,_Var2,0xffffffff,0,(char *)0x0);
    std_OperatorHandler::Assemble
              (*(std_OperatorHandler **)(this + 0x150),(sol_AssembledOperators *)local_4e8,0,true,
               false,true,true,(std_ScalingData *)0x0);
    plVar5 = local_4d8;
    local_4d8 = (longlong *)0x0;
    *(longlong **)this = plVar5;
    if (*(longlong *)(this + 0x170) != 0) {
      lVar4 = plVar5[0x81];
      iVar7 = (**(code **)(*plVar5 + 0x20))();
      fprintf(*(FILE **)(this + 0x170)," Number of Nonzeros in K  = %u\n",
              (ulonglong)(uint)((int)lVar4 + iVar7));
      fflush(*(FILE **)(this + 0x170));
    }
    if (*(int *)(this + 0x184) != 0) {
      ApplyBoundaryConditions
                (this,*(int *)(this + 0x17c),*(int **)(this + 0x160),*(pme_SolverSparseData **)this,
                 *(_iobuf **)(this + 0x170),(SMAFsmSystemDofDefinition *)0x0);
    }
    pbVar10 = omi_Singleton<bcu_ResourceMonitor>::Instance();
    bcu_ResourceMonitor::Mark(pbVar10,"Assemble-Stiffness-End");
  }
  else {
    std_PmeAssembledOperators::std_PmeAssembledOperators
              (local_4e8,(int *)0x0,0x13,_Var1,_Var2,0xffffffff,0,(char *)0x0);
    std_OperatorHandler::CreateLhs
              (*(std_OperatorHandler **)(this + 0x150),(sol_AssembledOperators *)local_4e8,0);
    std_PmeAssembledOperators::ClearLhs(local_4e8);
    plVar5 = local_4d8;
    local_4d8 = (longlong *)0x0;
    *(longlong **)this = plVar5;
    ppVar9 = ReadOperator(this,0);
    TransformOperator(this,ppVar9,*(pme_SolverSparseData **)this,0);
    if (ppVar9 != (pme_SolverSparseData *)0x0) {
      (*(code *)**(undefined8 **)ppVar9)(ppVar9,1);
    }
    if (*(longlong *)(this + 0x170) != 0) {
      lVar4 = (*(longlong **)this)[0x81];
      iVar7 = (**(code **)(**(longlong **)this + 0x20))();
      fprintf(*(FILE **)(this + 0x170)," Number of Nonzeros in K  = %u\n",
              (ulonglong)(uint)((int)lVar4 + iVar7));
      fflush(*(FILE **)(this + 0x170));
    }
  }
  std_PmeAssembledOperators::~std_PmeAssembledOperators(local_4e8);
  if (ABA_PAMS_OPERATORS_EXPORT != (char *)0x0) {
    sprintf(local_448,"%s.orgK.constrained",this + 0x1a0);
    pcVar8 = getenv("ABA_PAMS_CONSTRAINT_DEBUG");
    if (pcVar8 != (char *)0x0) {
      printf("Exporting the stiffness operator after applying constraints to %s\n",local_448);
    }
    (**(code **)(**(longlong **)this + 0xb8))(*(longlong **)this,local_448);
  }
  pcVar8 = getenv("ABA_PAMS_CHECKRESIDUAL");
  if (pcVar8 != (char *)0x0) {
    sprintf(local_448,"%s_fca.stf",this + 0x1a0);
    (**(code **)(**(longlong **)this + 0xc0))(*(longlong **)this,local_448);
  }
  if ((this[0x180] == (std_PamsOperatorManager)0x0) &&
     (srm_ResourceManager::ExitPhase(local_488,2), _File != (FILE *)0x0)) {
    fprintf(_File," *%s\n","ASSEMBLE OPERATORS-END");
    fflush(_File);
    omi_Timer::Stop(local_478);
    dVar14 = omi_Timer::GetElapsedTime(local_478);
    fprintf(_File," *ELAPSED TIME: %-35s = %10.2f sec\n\n","assemble operators",dVar14);
    fflush(_File);
  }
  return;
}



// ===== 0x18391e5a0  std_PamsOperatorManager::TransformOperator =====

/* private: void __cdecl std_PamsOperatorManager::TransformOperator(class pme_SolverSparseData *
   __ptr64,class pme_SolverSparseData * __ptr64,int) __ptr64 */

void __thiscall
std_PamsOperatorManager::TransformOperator
          (std_PamsOperatorManager *this,pme_SolverSparseData *param_1,pme_SolverSparseData *param_2
          ,int param_3)

{
  SMAEqsConstraintSolver *this_00;
  opr_NodeAndDofDefinition *this_01;
  ulonglong uVar1;
  double dVar2;
  SMAMtxSparseMatrix *pSVar3;
  undefined4 uVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  bcu_ResourceMonitor *pbVar11;
  utl_CommandLine *this_02;
  undefined8 *puVar12;
  void *pvVar13;
  FILE *pFVar14;
  void *pvVar15;
  void *pvVar16;
  double *pdVar17;
  longlong lVar18;
  uint uVar19;
  SMAMtxSparseMatrix *pSVar20;
  longlong lVar21;
  char *pcVar22;
  longlong lVar23;
  uint uVar24;
  int iVar25;
  uint uVar26;
  uint uVar27;
  longlong lVar28;
  longlong lVar29;
  int iVar30;
  longlong lVar31;
  ulonglong uVar32;
  SMAFsmSystemDofDefinition *pSVar33;
  uint uVar34;
  undefined4 uVar35;
  undefined8 uVar36;
  undefined4 uVar37;
  double dVar38;
  double **ppdVar39;
  undefined8 in_stack_fffffffffffffbb8;
  undefined4 uVar40;
  undefined4 uVar41;
  int local_418;
  uint local_414;
  uint local_410;
  uint local_40c;
  longlong local_408;
  int local_400;
  int local_3fc;
  SMAFsmSystemDofDefinition *local_3f8;
  SMAMtxSparseMatrix *local_3f0;
  SMAMtxSparseMatrix *local_3e8;
  int *piStack_3e0;
  int local_3d8;
  int *local_3d0;
  double *local_3c8;
  uint local_3c0;
  int local_3bc;
  int *local_3b8;
  longlong local_3b0;
  int local_3a8;
  int local_3a4;
  void *local_3a0;
  ulonglong local_398 [2];
  SMAEqsConstraintSolver *local_388;
  int *piStack_380;
  SMAMtxSparseMatrix *local_378;
  int *piStack_370;
  longlong local_368;
  ulonglong local_360;
  SMAEqsConstraintSolver *local_358 [2];
  SMAEqsConstraintSolver *local_348;
  int *piStack_340;
  int local_338 [4];
  SMABasUtlFilePath local_328 [8];
  atr_StringBase local_320 [8];
  int *local_318;
  atr_StringBase local_310 [8];
  int *local_308;
  atr_StringBase local_300 [8];
  int *local_2f8;
  atr_StringBase local_2f0 [8];
  int *local_2e8;
  undefined8 local_2d8;
  longlong local_2c8;
  longlong local_2c0;
  longlong local_2b8;
  int local_2a4;
  int local_2a0;
  int local_29c;
  longlong local_1a8 [2];
  longlong local_198;
  int local_184;
  int local_180;
  int local_17c;
  
                    /* 0x391e5a0  7526
                       ?TransformOperator@std_PamsOperatorManager@@AEAAXPEAVpme_SolverSparseData@@0H@Z
                        */
  local_2d8 = 0xfffffffffffffffe;
  local_3c0 = 0;
  this_01 = *(opr_NodeAndDofDefinition **)(*(longlong *)(this + 0x150) + 0x4f8);
  piVar10 = opr_NodeAndDofDefinition::MeshToSolverMap(this_01);
  local_3f8 = *(SMAFsmSystemDofDefinition **)this_01;
  local_3bc = *(int *)(param_1 + 0x408);
  iVar6 = *(int *)(param_2 + 0x408);
  local_3a4 = 0;
  local_338[1] = 0;
  local_338[0] = 0;
  this_00 = (SMAEqsConstraintSolver *)(this + 0x20);
  local_3b8 = piVar10;
  local_3a8 = iVar6;
  local_388 = this_00;
  SMAEqsConstraintSolver::GetFinalSizes(this_00,&local_3a4,local_338 + 1,local_338);
  local_418 = SMAEqsConstraintSolver::GetMaxSize(this_00);
  local_3d0 = (int *)0x0;
  local_3c8 = (double *)0x0;
  pbVar11 = omi_Singleton<bcu_ResourceMonitor>::Instance();
  bcu_ResourceMonitor::Mark(pbVar11,"AMS-TransformOperator-Start");
  local_3f0 = (SMAMtxSparseMatrix *)0x0;
  if (*(int *)(this + 0x178) != 0) {
    local_3e8 = mem_OperatorNewThrow(0x120);
    if (local_3e8 == (SMAMtxSparseMatrix *)0x0) {
      local_3f0 = (SMAMtxSparseMatrix *)0x0;
    }
    else {
      local_3f0 = (SMAMtxSparseMatrix *)
                  SMAMtxSparseMatrix::SMAMtxSparseMatrix(local_3e8,local_3bc,local_3bc,0);
    }
    SMAMtxSparseMatrix::BeginAssembly(local_3f0,false);
  }
  SMAMtxSparseMatrix::SMAMtxSparseMatrix((SMAMtxSparseMatrix *)&local_2c8,iVar6,local_3a4,0);
  SMAMtxSparseMatrix::BeginAssembly((SMAMtxSparseMatrix *)&local_2c8,false);
  local_414 = 0;
  local_368 = (longlong)local_3bc;
  if (0 < local_3bc) {
    local_408 = 0;
    do {
      lVar28 = local_408;
      uVar34 = local_414;
      local_3fc = *(int *)(*(longlong *)(this + 0x168) + local_408 * 4);
      if (*(int *)(*(longlong *)(this + 0x158) + local_408 * 4) < 0) {
        (**(code **)(*(longlong *)param_1 + 0x150))(param_1);
      }
      else {
        uVar26 = piVar10[local_3fc];
        iVar6 = (**(code **)(*(longlong *)param_1 + 0x18))(param_1,local_414);
        iVar6 = iVar6 + 1;
        local_3a0 = (void *)CONCAT44(local_3a0._4_4_,iVar6);
        if (*(int *)(*(longlong *)(this + 0x158) + lVar28 * 4) < 1) {
          local_410 = uVar34;
          uVar36 = (**(code **)(*(longlong *)param_1 + 0x68))(param_1,uVar34);
          uVar35 = (undefined4)uVar36;
          uVar37 = (undefined4)((ulonglong)uVar36 >> 0x20);
          local_400 = 0;
          uVar34 = local_414;
          if (0 < iVar6) {
            do {
              iVar30 = local_400;
              uVar34 = local_414;
              if (local_400 != 0) {
                local_410 = (**(code **)(*(longlong *)param_1 + 0x40))
                                      (param_1,local_414,local_400 + -1);
                local_3fc = *(int *)(*(longlong *)(this + 0x168) + (longlong)(int)local_410 * 4);
                uVar32 = (ulonglong)
                         (uint)(*(int *)(*(longlong *)(param_1 + 0x448) + local_408 * 4) + -1 +
                               iVar30);
                uVar1 = uVar32 / *(uint *)(param_1 + 0x41c);
                uVar32 = uVar32 % (ulonglong)*(uint *)(param_1 + 0x41c);
                if ((int)uVar34 <
                    *(int *)(*(longlong *)(*(longlong *)(param_1 + 0x440) + uVar1 * 8) + uVar32 * 4)
                   ) {
                  uVar36 = *(undefined8 *)
                            (*(longlong *)(*(longlong *)(param_1 + 0x430) + uVar1 * 8) + uVar32 * 8)
                  ;
                  uVar35 = (undefined4)uVar36;
                  uVar37 = (undefined4)((ulonglong)uVar36 >> 0x20);
                }
                else {
                  uVar36 = *(undefined8 *)
                            (*(longlong *)(*(longlong *)(param_1 + 0x438) + uVar1 * 8) + uVar32 * 8)
                  ;
                  uVar35 = (undefined4)uVar36;
                  uVar37 = (undefined4)((ulonglong)uVar36 >> 0x20);
                }
              }
              iVar7 = local_3b8[local_3fc];
              iVar25 = *(int *)(*(longlong *)(this + 0x158) + (longlong)(int)local_410 * 4);
              if ((-1 < iVar25) &&
                 (*(int *)(*(longlong *)(this + 0x160) + (longlong)(int)local_410 * 4) < 1)) {
                if (iVar25 < 1) {
                  if (iVar7 < (int)uVar26) {
                    (**(code **)(*(longlong *)param_2 + 0x10))
                              (param_2,uVar26,iVar7,CONCAT44(uVar37,uVar35));
                  }
                  else {
                    (**(code **)(*(longlong *)param_2 + 0x10))(param_2,iVar7,uVar26);
                  }
                }
                else {
                  local_40c = iVar25 - 1;
                  local_3d8 = *(int *)(*(longlong *)(this + 0x168) + local_408 * 4);
                  uVar26 = local_3b8[local_3d8];
                  if (*(int *)(this + 0x178) != 0) {
                    uVar24 = local_410;
                    if ((int)local_410 < (int)uVar34) {
                      uVar24 = uVar34;
                      uVar34 = local_410;
                    }
                    SMAMtxSparseMatrix::AddData
                              (local_3f0,uVar34,uVar24,(double)CONCAT44(uVar37,uVar35),false);
                  }
                  if ((double)CONCAT44(uVar37,uVar35) != 0.0) {
                    ppdVar39 = &local_3c8;
                    SMAEqsConstraintSolver::GetConstraint
                              (local_388,local_40c,&local_418,&local_3d0,ppdVar39);
                    iVar7 = 0;
                    if (0 < local_418) {
                      lVar28 = 0;
                      lVar31 = 0;
                      do {
                        iVar6 = *(int *)(*(longlong *)(this + 0x168) + -4 +
                                        (longlong)*(int *)((longlong)local_3d0 + lVar31) * 4);
                        local_3b0 = CONCAT44(local_3b0._4_4_,iVar6);
                        dVar38 = -*(double *)(lVar28 + (longlong)local_3c8) *
                                 (double)CONCAT44(uVar37,uVar35);
                        if (dVar38 != 0.0) {
                          uVar34 = local_3b8[iVar6];
                          if (uVar34 == uVar26) {
                            dVar38 = dVar38 + dVar38;
                          }
                          uVar24 = uVar34;
                          uVar19 = uVar26;
                          if ((int)uVar26 <= (int)uVar34) {
                            uVar24 = uVar26;
                            uVar19 = uVar34;
                          }
                          bVar5 = pme_SolverSparseData::AddData1(param_2,uVar19,uVar24,dVar38);
                          uVar40 = (undefined4)((ulonglong)ppdVar39 >> 0x20);
                          uVar41 = (undefined4)((ulonglong)in_stack_fffffffffffffbb8 >> 0x20);
                          if (!bVar5) {
                            SMAFsmSystemDofDefinition::NodeDofFromSystemDof
                                      (local_3f8,(int)&local_3e8);
                            pSVar3 = local_3e8;
                            SMAFsmSystemDofDefinition::NodeDofFromSystemDof
                                      (local_3f8,(int)(SMAFsmNodeDof *)&local_378);
                            pSVar20 = local_378;
                            SMAFsmSystemDofDefinition::NodeDofFromSystemDof
                                      (local_3f8,(int)&local_348);
                            uVar4 = local_348._0_4_;
                            pFVar14 = (FILE *)__acrt_iob_func(2);
                            in_stack_fffffffffffffbb8 = CONCAT44(uVar41,local_40c);
                            ppdVar39 = (double **)CONCAT44(uVar40,(int)local_3b0);
                            fprintf(pFVar14,"AI Not found %d %d %d %d %d %d %d %d\n",
                                    (ulonglong)pSVar20 & 0xffffffff,(ulonglong)pSVar3 & 0xffffffff,
                                    ppdVar39,local_3d8,in_stack_fffffffffffffbb8,local_418,local_3fc
                                    ,uVar4);
                            pFVar14 = (FILE *)__acrt_iob_func(2);
                            fflush(pFVar14);
                            cfi_WriteMessage(0xfffffffd,
                                             "A fatal error has occurred during constraint transformation for the AMS eigensolver.\nPlease contact your local office.\n"
                                            );
                            SMAFsmNodeDof::~SMAFsmNodeDof((SMAFsmNodeDof *)&local_348);
                            SMAFsmNodeDof::~SMAFsmNodeDof((SMAFsmNodeDof *)&local_378);
                            SMAFsmNodeDof::~SMAFsmNodeDof((SMAFsmNodeDof *)&local_3e8);
                          }
                        }
                        iVar7 = iVar7 + 1;
                        lVar31 = lVar31 + 4;
                        lVar28 = lVar28 + 8;
                      } while (iVar7 < local_418);
                      iVar6 = (int)local_3a0;
                      iVar30 = local_400;
                    }
                  }
                }
              }
              local_400 = iVar30 + 1;
              lVar28 = local_408;
              uVar34 = local_414;
            } while (local_400 < iVar6);
          }
        }
        else {
          local_40c = uVar34;
          uVar36 = (**(code **)(*(longlong *)param_1 + 0x68))();
          uVar35 = (undefined4)uVar36;
          uVar26 = (uint)((ulonglong)uVar36 >> 0x20);
          iVar30 = *(int *)(*(longlong *)(this + 0x160) + local_408 * 4);
          if (0 < iVar30) {
            uVar26 = uVar26 ^ 0x80000000;
          }
          iVar7 = 1;
          if (iVar30 < 1) {
            iVar7 = iVar6;
          }
          local_3b0 = CONCAT44(local_3b0._4_4_,iVar7);
          local_410 = 0;
          lVar28 = local_408;
          uVar24 = uVar34;
          if (0 < iVar7) {
            do {
              uVar19 = local_410;
              if (local_410 != 0) {
                local_40c = (**(code **)(*(longlong *)param_1 + 0x40))(param_1,uVar34,local_410 - 1)
                ;
                uVar32 = (ulonglong)
                         (*(int *)(*(longlong *)(param_1 + 0x448) + local_408 * 4) + -1 + uVar19);
                uVar1 = uVar32 / *(uint *)(param_1 + 0x41c);
                uVar32 = uVar32 % (ulonglong)*(uint *)(param_1 + 0x41c);
                if ((int)uVar34 <
                    *(int *)(*(longlong *)(*(longlong *)(param_1 + 0x440) + uVar1 * 8) + uVar32 * 4)
                   ) {
                  lVar28 = *(longlong *)(param_1 + 0x430);
                }
                else {
                  lVar28 = *(longlong *)(param_1 + 0x438);
                }
                uVar36 = *(undefined8 *)(*(longlong *)(lVar28 + uVar1 * 8) + uVar32 * 8);
                uVar35 = (undefined4)uVar36;
                uVar26 = (uint)((ulonglong)uVar36 >> 0x20);
                uVar24 = local_40c;
              }
              lVar28 = local_408;
              lVar31 = (longlong)(int)uVar24;
              local_3d8 = *(int *)(*(longlong *)(this + 0x168) + lVar31 * 4);
              iVar6 = *(int *)(*(longlong *)(this + 0x158) + lVar31 * 4);
              if (-1 < iVar6) {
                if (iVar6 < 1) {
                  if (*(int *)(*(longlong *)(this + 0x160) + lVar31 * 4) < 1) {
                    iVar6 = *(int *)(*(longlong *)(this + 0x158) + local_408 * 4) + -1;
                    uVar19 = local_3b8[local_3d8];
                    local_400 = iVar6;
                    if (*(int *)(this + 0x178) != 0) {
                      uVar34 = local_414;
                      uVar27 = uVar24;
                      if ((int)uVar24 < (int)local_414) {
                        uVar34 = uVar24;
                        uVar27 = local_414;
                      }
                      SMAMtxSparseMatrix::AddData
                                (local_3f0,uVar34,uVar27,(double)CONCAT44(uVar26,uVar35),false);
                    }
                    ppdVar39 = &local_3c8;
                    SMAEqsConstraintSolver::GetConstraint
                              ((SMAEqsConstraintSolver *)(this + 0x20),iVar6,&local_418,&local_3d0,
                               ppdVar39);
                    iVar6 = 0;
                    uVar34 = local_414;
                    if (0 < local_418) {
                      lVar28 = 0;
                      lVar31 = 0;
                      do {
                        iVar30 = *(int *)(*(longlong *)(this + 0x168) + -4 +
                                         (longlong)*(int *)((longlong)local_3d0 + lVar31) * 4);
                        local_3a0 = (void *)CONCAT44(local_3a0._4_4_,iVar30);
                        dVar38 = -*(double *)(lVar28 + (longlong)local_3c8) *
                                 (double)CONCAT44(uVar26,uVar35);
                        if (dVar38 != 0.0) {
                          uVar34 = local_3b8[iVar30];
                          if (uVar19 == uVar34) {
                            dVar38 = dVar38 + dVar38;
                          }
                          uVar24 = uVar34;
                          uVar27 = uVar19;
                          if ((int)uVar34 <= (int)uVar19) {
                            uVar24 = uVar19;
                            uVar27 = uVar34;
                          }
                          bVar5 = pme_SolverSparseData::AddData1(param_2,uVar24,uVar27,dVar38);
                          uVar37 = (undefined4)((ulonglong)ppdVar39 >> 0x20);
                          uVar40 = (undefined4)((ulonglong)in_stack_fffffffffffffbb8 >> 0x20);
                          if (!bVar5) {
                            SMAFsmSystemDofDefinition::NodeDofFromSystemDof
                                      (local_3f8,(int)local_398);
                            uVar32 = local_398[0];
                            SMAFsmSystemDofDefinition::NodeDofFromSystemDof
                                      (local_3f8,(int)local_358);
                            uVar41 = local_358[0]._0_4_;
                            SMAFsmSystemDofDefinition::NodeDofFromSystemDof
                                      (local_3f8,(int)&local_360);
                            uVar1 = local_360;
                            pFVar14 = (FILE *)__acrt_iob_func(2);
                            in_stack_fffffffffffffbb8 = CONCAT44(uVar40,local_3fc);
                            ppdVar39 = (double **)CONCAT44(uVar37,(int)local_3a0);
                            fprintf(pFVar14,"A Row not found %d %d %d %d %d %d %d %d %f\n",
                                    uVar1 & 0xffffffff,uVar32 & 0xffffffff,ppdVar39,local_3d8,
                                    in_stack_fffffffffffffbb8,local_400,local_418,uVar41,dVar38);
                            pFVar14 = (FILE *)__acrt_iob_func(2);
                            fflush(pFVar14);
                            cfi_WriteMessage(0xfffffffd,
                                             "A fatal error has occurred during constraint transformation for the AMS eigensolver.\nPlease contact your local office.\n"
                                            );
                            SMAFsmNodeDof::~SMAFsmNodeDof((SMAFsmNodeDof *)&local_360);
                            SMAFsmNodeDof::~SMAFsmNodeDof((SMAFsmNodeDof *)local_358);
                            SMAFsmNodeDof::~SMAFsmNodeDof((SMAFsmNodeDof *)local_398);
                          }
                        }
                        iVar6 = iVar6 + 1;
                        lVar31 = lVar31 + 4;
                        lVar28 = lVar28 + 8;
                        uVar24 = local_40c;
                        uVar34 = local_414;
                      } while (iVar6 < local_418);
                    }
                  }
                }
                else {
                  if (*(int *)(this + 0x178) != 0) {
                    uVar19 = uVar34;
                    uVar27 = uVar24;
                    if ((int)uVar24 < (int)uVar34) {
                      uVar19 = uVar24;
                      uVar27 = uVar34;
                    }
                    SMAMtxSparseMatrix::AddData
                              (local_3f0,uVar19,uVar27,(double)CONCAT44(uVar26,uVar35),false);
                  }
                  if ((double)CONCAT44(uVar26,uVar35) != 0.0) {
                    iVar6 = *(int *)(*(longlong *)(this + 0x158) + lVar31 * 4);
                    SMAEqsConstraintSolver::GetConstraint
                              ((SMAEqsConstraintSolver *)(this + 0x20),
                               *(int *)(*(longlong *)(this + 0x158) + lVar28 * 4) + -1,&local_418,
                               &local_3d0,&local_3c8);
                    piVar10 = local_3b8;
                    iVar30 = 0;
                    if (0 < local_418) {
                      lVar23 = 0;
                      lVar28 = 0;
                      iVar7 = local_418;
                      do {
                        if (*(int *)(*(longlong *)(this + 0x160) + -4 +
                                    (longlong)*(int *)(lVar28 + (longlong)local_3d0) * 4) < 1) {
                          dVar38 = -*(double *)(lVar23 + (longlong)local_3c8) *
                                   (double)CONCAT44(uVar26,uVar35);
                          if (dVar38 != 0.0) {
                            SMAMtxSparseMatrix::AddData
                                      ((SMAMtxSparseMatrix *)&local_2c8,
                                       piVar10[*(int *)(*(longlong *)(this + 0x168) + -4 +
                                                       (longlong)
                                                       *(int *)(lVar28 + (longlong)local_3d0) * 4)],
                                       iVar6 - 1,dVar38,false);
                            iVar7 = local_418;
                          }
                        }
                        iVar30 = iVar30 + 1;
                        lVar28 = lVar28 + 4;
                        lVar23 = lVar23 + 8;
                        uVar24 = local_40c;
                        uVar34 = local_414;
                      } while (iVar30 < iVar7);
                    }
                    if (uVar24 != uVar34) {
                      iVar6 = *(int *)(*(longlong *)(this + 0x158) + local_408 * 4);
                      SMAEqsConstraintSolver::GetConstraint
                                ((SMAEqsConstraintSolver *)(this + 0x20),
                                 *(int *)(*(longlong *)(this + 0x158) + lVar31 * 4) + -1,&local_418,
                                 &local_3d0,&local_3c8);
                      piVar10 = local_3b8;
                      iVar30 = 0;
                      if (0 < local_418) {
                        lVar31 = 0;
                        lVar28 = 0;
                        iVar7 = local_418;
                        do {
                          if (*(int *)(*(longlong *)(this + 0x160) + -4 +
                                      (longlong)*(int *)(lVar28 + (longlong)local_3d0) * 4) < 1) {
                            dVar38 = -*(double *)(lVar31 + (longlong)local_3c8) *
                                     (double)CONCAT44(uVar26,uVar35);
                            if (dVar38 != 0.0) {
                              SMAMtxSparseMatrix::AddData
                                        ((SMAMtxSparseMatrix *)&local_2c8,
                                         piVar10[*(int *)(*(longlong *)(this + 0x168) + -4 +
                                                         (longlong)
                                                         *(int *)(lVar28 + (longlong)local_3d0) * 4)
                                                ],iVar6 - 1,dVar38,false);
                              iVar7 = local_418;
                            }
                          }
                          iVar30 = iVar30 + 1;
                          lVar28 = lVar28 + 4;
                          lVar31 = lVar31 + 8;
                          uVar24 = local_40c;
                          uVar34 = local_414;
                        } while (iVar30 < iVar7);
                      }
                    }
                  }
                }
              }
              local_410 = local_410 + 1;
              lVar28 = local_408;
            } while ((int)local_410 < (int)local_3b0);
          }
        }
        (**(code **)(*(longlong *)param_1 + 0x150))(param_1);
        piVar10 = local_3b8;
      }
      local_414 = uVar34 + 1;
      local_408 = lVar28 + 1;
      iVar6 = local_3a8;
    } while (local_408 < local_368);
  }
  iVar30 = local_3bc;
  SMAMtxSparseMatrix::EndAssembly((SMAMtxSparseMatrix *)&local_2c8,false);
  pSVar3 = local_3f0;
  if (*(int *)(this + 0x178) != 0) {
    SMAMtxSparseMatrix::AddData(local_3f0,iVar30 - 1U,iVar30 - 1U,0.0,false);
    SMAMtxSparseMatrix::EndAssembly(pSVar3,false);
    this_02 = thr_GlobalSingleton<utl_CommandLine>::Instance();
    atr_StringBase::atr_StringBase((atr_StringBase *)&local_3e8,"tmpdir");
    utl_CommandLine::ConstGetValue(this_02,(cow_String *)&local_378);
    if ((piStack_3e0 != (int *)0x0) && (*piStack_3e0 = *piStack_3e0 + -1, *piStack_3e0 == 0)) {
      atr_StringBase::Delete((atr_StringBase *)&local_3e8);
    }
    atr_StringBase::atr_StringBase((atr_StringBase *)&local_3e8,"job");
    utl_CommandLine::ConstGetValue(this_02,(cow_String *)&local_388);
    if ((piStack_3e0 != (int *)0x0) && (*piStack_3e0 = *piStack_3e0 + -1, *piStack_3e0 == 0)) {
      atr_StringBase::Delete((atr_StringBase *)&local_3e8);
    }
    atr_StringBase::append((atr_StringBase *)&local_388,".origOp.",8,0,0x7fffffff);
    atr_StringBase::atr_StringBase((atr_StringBase *)&local_3e8,param_3);
    pcVar22 = "";
    if (piStack_3e0 == (int *)0x0) {
      iVar30 = 0;
      pSVar20 = (SMAMtxSparseMatrix *)&DAT_1839f45e0;
    }
    else {
      iVar30 = piStack_3e0[2];
      pSVar20 = local_3e8;
    }
    atr_StringBase::append((atr_StringBase *)&local_388,(char *)pSVar20,iVar30,0,0x7fffffff);
    if ((piStack_3e0 != (int *)0x0) && (*piStack_3e0 = *piStack_3e0 + -1, *piStack_3e0 == 0)) {
      atr_StringBase::Delete((atr_StringBase *)&local_3e8);
    }
    local_3e8 = local_378;
    piStack_3e0 = piStack_370;
    if (piStack_370 != (int *)0x0) {
      *piStack_370 = *piStack_370 + 1;
    }
    local_348 = local_388;
    piStack_340 = piStack_380;
    if (piStack_380 != (int *)0x0) {
      *piStack_380 = *piStack_380 + 1;
    }
    SMABasUtlFilePath::SMABasUtlFilePath(local_328,&local_348,&local_3e8);
    puVar12 = (undefined8 *)SMABasUtlFilePath::AbsolutePathName(local_328);
    if (puVar12[1] != 0) {
      pcVar22 = (char *)*puVar12;
    }
    SMAMtxSparseMatrix::Export(pSVar3,pcVar22,3,(SMAFsmSystemDofDefinition *)0x0);
    if ((piStack_3e0 != (int *)0x0) && (*piStack_3e0 = *piStack_3e0 + -1, *piStack_3e0 == 0)) {
      atr_StringBase::Delete((atr_StringBase *)&local_3e8);
    }
    if (pSVar3 != (SMAMtxSparseMatrix *)0x0) {
      SMAMtxSparseMatrix::~SMAMtxSparseMatrix(pSVar3);
      mem_Free(pSVar3);
    }
    if ((local_2e8 != (int *)0x0) && (*local_2e8 = *local_2e8 + -1, *local_2e8 == 0)) {
      atr_StringBase::Delete(local_2f0);
    }
    if ((local_2f8 != (int *)0x0) && (*local_2f8 = *local_2f8 + -1, *local_2f8 == 0)) {
      atr_StringBase::Delete(local_300);
    }
    if ((local_308 != (int *)0x0) && (*local_308 = *local_308 + -1, *local_308 == 0)) {
      atr_StringBase::Delete(local_310);
    }
    if ((local_318 != (int *)0x0) && (*local_318 = *local_318 + -1, *local_318 == 0)) {
      atr_StringBase::Delete(local_320);
    }
    if ((piStack_380 != (int *)0x0) && (*piStack_380 = *piStack_380 + -1, *piStack_380 == 0)) {
      atr_StringBase::Delete((atr_StringBase *)&local_388);
    }
    if ((piStack_370 != (int *)0x0) && (*piStack_370 = *piStack_370 + -1, *piStack_370 == 0)) {
      atr_StringBase::Delete((atr_StringBase *)&local_378);
    }
  }
  pSVar33 = local_3f8;
  pvVar13 = admC_GetTemporary((longlong)*(int *)(local_3f8 + 8) << 2,0x22);
  iVar30 = 0;
  if (0 < local_368) {
    lVar28 = 0;
    do {
      *(int *)((longlong)pvVar13 + (longlong)*(int *)(*(longlong *)(this + 0x168) + lVar28 * 4) * 4)
           = iVar30;
      iVar30 = iVar30 + 1;
      lVar28 = lVar28 + 1;
    } while (lVar28 < local_368);
  }
  uVar34 = 0;
  uVar26 = 0;
  uVar24 = 0;
  lVar28 = (longlong)iVar6;
  local_3b0 = lVar28;
  local_3a0 = pvVar13;
  if (0 < lVar28) {
    local_398[0] = 0;
    do {
      uVar32 = local_398[0];
      if (local_2a0 * local_2a4 == 0) {
        iVar6 = 0;
      }
      else {
        if (local_29c == 1) {
          CATFatalError("AssertionFailed:m_symFlag != e_symmetric",(char *)0x0,(char *)0x0,
                        (char *)0x0,
                        "G:\\R422\\BSF\\.\\SMAMtx\\ProtectedInterfaces\\SMAMtxSparseMatrix.h",0x113)
          ;
        }
        iVar6 = *(int *)(local_2b8 + 4 + uVar32 * 4) - *(int *)(local_2b8 + uVar32 * 4);
      }
      if (100 < (int)uVar34) break;
      if (iVar6 != 0) {
        iVar30 = SMAFsmSystemDofDefinition::SystemDofFromSolverDof(local_3f8,uVar24);
        local_358[0] = *(SMAEqsConstraintSolver **)
                        (*(longlong *)(local_3f8 + 0x90) + (longlong)iVar30 * 8);
        local_3c0 = local_3c0 | 0x40;
        local_400 = *(int *)((longlong)pvVar13 + (longlong)iVar30 * 4);
        local_348 = local_358[0];
        if (local_29c == 1) {
          CATFatalError("AssertionFailed:m_symFlag != e_symmetric",(char *)0x0,(char *)0x0,
                        (char *)0x0,
                        "G:\\R422\\BSF\\.\\SMAMtx\\ProtectedInterfaces\\SMAMtxSparseMatrix.h",0x119)
          ;
        }
        local_378 = (SMAMtxSparseMatrix *)
                    (local_2c0 + (ulonglong)*(uint *)(local_2b8 + uVar32 * 4) * 4);
        if (local_29c == 1) {
          CATFatalError("AssertionFailed:m_symFlag != e_symmetric",(char *)0x0,(char *)0x0,
                        (char *)0x0,
                        "G:\\R422\\BSF\\.\\SMAMtx\\ProtectedInterfaces\\SMAMtxSparseMatrix.h",0x11f)
          ;
        }
        local_388 = (SMAEqsConstraintSolver *)
                    (local_2c8 + (ulonglong)*(uint *)(local_2b8 + uVar32 * 4) * 8);
        local_408 = 0;
        local_360 = (ulonglong)iVar6;
        if (0 < iVar6) {
          do {
            uVar34 = uVar26;
            lVar28 = local_408;
            local_3a8 = *(int *)(local_378 + local_408 * 4);
            ppdVar39 = &local_3c8;
            SMAEqsConstraintSolver::GetConstraint
                      ((SMAEqsConstraintSolver *)(this + 0x20),local_3a8,&local_418,&local_3d0,
                       ppdVar39);
            iVar6 = -1;
            local_410 = 0;
            if (0 < local_418) {
              local_3e8 = (SMAMtxSparseMatrix *)0x0;
              lVar31 = 0;
              iVar30 = local_418;
              do {
                iVar7 = *(int *)(lVar31 + (longlong)local_3d0);
                if (*(int *)(*(longlong *)(this + 0x160) + -4 + (longlong)iVar7 * 4) < 1) {
                  if (local_400 <= iVar7 + -1) {
                    uVar26 = local_3b8[*(int *)(*(longlong *)(this + 0x168) + -4 +
                                               (longlong)iVar7 * 4)];
                    dVar38 = -*(double *)(local_3e8 + (longlong)local_3c8) *
                             *(double *)(local_388 + lVar28 * 8);
                    if (dVar38 != 0.0) {
                      SMAFsmSystemDofDefinition::NodeDofFromSystemDof(local_3f8,(int)&local_3f0);
                      pSVar3 = local_3f0;
                      iVar30 = (int)local_3f0;
                      iVar25 = (int)local_3f0;
                      if (iVar6 == (int)local_3f0) {
                        iVar25 = iVar6;
                      }
                      uVar19 = uVar24;
                      if ((int)uVar24 <= (int)uVar26) {
                        uVar19 = uVar26;
                        uVar26 = uVar24;
                      }
                      bVar5 = pme_SolverSparseData::AddData1(param_2,uVar19,uVar26,dVar38);
                      uVar35 = (undefined4)((ulonglong)ppdVar39 >> 0x20);
                      if ((!bVar5) && (iVar6 != iVar30)) {
                        pFVar14 = (FILE *)__acrt_iob_func(2);
                        ppdVar39 = (double **)CONCAT44(uVar35,iVar7 + -1);
                        fprintf(pFVar14,"Not found %d %d %d %d %12.10e req %d\n",
                                (ulonglong)pSVar3 & 0xffffffff,(ulonglong)local_358[0] & 0xffffffff,
                                ppdVar39,local_400,dVar38,local_3a8);
                        uVar34 = uVar34 + 1;
                        pFVar14 = (FILE *)__acrt_iob_func(2);
                        fflush(pFVar14);
                        if (100 < (int)uVar34) {
                          SMAFsmNodeDof::~SMAFsmNodeDof((SMAFsmNodeDof *)&local_3f0);
                          lVar28 = local_408;
                          break;
                        }
                      }
                      SMAFsmNodeDof::~SMAFsmNodeDof((SMAFsmNodeDof *)&local_3f0);
                      lVar28 = local_408;
                      iVar30 = local_418;
                      iVar6 = iVar25;
                    }
                  }
                }
                local_410 = local_410 + 1;
                lVar31 = lVar31 + 4;
                local_3e8 = local_3e8 + 8;
              } while ((int)local_410 < iVar30);
            }
            local_408 = lVar28 + 1;
            uVar32 = local_398[0];
            lVar28 = local_3b0;
            uVar26 = uVar34;
          } while (local_408 < (longlong)local_360);
        }
        local_3c0 = local_3c0 & 0xffffffbf;
        SMAFsmNodeDof::~SMAFsmNodeDof((SMAFsmNodeDof *)&local_348);
        pvVar13 = local_3a0;
      }
      uVar24 = uVar24 + 1;
      local_398[0] = uVar32 + 1;
    } while ((longlong)local_398[0] < lVar28);
    pSVar33 = local_3f8;
    if (uVar34 != 0) {
      pFVar14 = (FILE *)__acrt_iob_func(2);
      fprintf(pFVar14,"Missing %d\n",(ulonglong)uVar34);
      pFVar14 = (FILE *)__acrt_iob_func(2);
      fflush(pFVar14);
      cfi_WriteMessage(0xfffffffd,
                       "A fatal error has occurred during constraint transformation for the AMS eigensolver.\nPlease contact your local office.\n"
                      );
      pSVar33 = local_3f8;
    }
  }
  admC_ReturnTemporary(pvVar13,0x22);
  if (((*(longlong *)(this + 0x170) != 0) &&
      (pcVar22 = getenv("ABA_PAMS_CONSTRAINT_DEBUG"), pcVar22 != (char *)0x0)) && (param_3 == 0)) {
    iVar6 = (**(code **)(*(longlong *)param_2 + 0x70))();
    pvVar13 = admC_GetTemporary((longlong)iVar6 * 4,0x22);
    pvVar15 = admC_GetTemporary((longlong)iVar6 * 8,0x22);
    SMAMtxSparseMatrix::SMAMtxSparseMatrix((SMAMtxSparseMatrix *)local_1a8,local_3bc,local_3bc,0);
    SMAMtxSparseMatrix::BeginAssembly((SMAMtxSparseMatrix *)local_1a8,false);
    pvVar16 = admC_GetTemporary((longlong)*(int *)(pSVar33 + 8) << 2,0x22);
    iVar6 = 0;
    if (0 < local_368) {
      lVar28 = 0;
      do {
        *(int *)((longlong)pvVar16 +
                (longlong)*(int *)(*(longlong *)(this + 0x168) + lVar28 * 4) * 4) = iVar6;
        iVar6 = iVar6 + 1;
        lVar28 = lVar28 + 1;
      } while (lVar28 < local_368);
    }
    iVar6 = 0;
    if (0 < local_3b0) {
      lVar28 = 0;
      do {
        iVar7 = (**(code **)(*(longlong *)param_2 + 0x18))(param_2,iVar6);
        uVar36 = (**(code **)(*(longlong *)param_2 + 0x68))(param_2);
        uVar35 = (undefined4)uVar36;
        uVar37 = (undefined4)((ulonglong)uVar36 >> 0x20);
        iVar25 = 0;
        iVar30 = iVar6;
        if (0 < iVar7 + 1) {
          do {
            if (iVar25 != 0) {
              iVar30 = (**(code **)(*(longlong *)param_2 + 0x40))(param_2,iVar6,iVar25 + -1);
              uVar32 = (ulonglong)
                       (uint)(*(int *)(*(longlong *)(param_2 + 0x448) + lVar28 * 4) + -1 + iVar25);
              uVar1 = uVar32 / *(uint *)(param_2 + 0x41c);
              uVar32 = uVar32 % (ulonglong)*(uint *)(param_2 + 0x41c);
              if (iVar6 < *(int *)(*(longlong *)(*(longlong *)(param_2 + 0x440) + uVar1 * 8) +
                                  uVar32 * 4)) {
                lVar31 = *(longlong *)(param_2 + 0x430);
              }
              else {
                lVar31 = *(longlong *)(param_2 + 0x438);
              }
              uVar36 = *(undefined8 *)(*(longlong *)(lVar31 + uVar1 * 8) + uVar32 * 8);
              uVar35 = (undefined4)uVar36;
              uVar37 = (undefined4)((ulonglong)uVar36 >> 0x20);
            }
            iVar8 = SMAFsmSystemDofDefinition::SystemDofFromSolverDof(local_3f8,iVar30);
            iVar9 = SMAFsmSystemDofDefinition::SystemDofFromSolverDof(local_3f8,iVar6);
            uVar26 = *(uint *)((longlong)pvVar16 + (longlong)iVar8 * 4);
            uVar34 = *(uint *)((longlong)pvVar16 + (longlong)iVar9 * 4);
            uVar24 = uVar34;
            if ((int)uVar26 < (int)uVar34) {
              uVar24 = uVar26;
              uVar26 = uVar34;
            }
            SMAMtxSparseMatrix::AddData
                      ((SMAMtxSparseMatrix *)local_1a8,uVar24,uVar26,(double)CONCAT44(uVar37,uVar35)
                       ,false);
            iVar25 = iVar25 + 1;
          } while (iVar25 < iVar7 + 1);
        }
        iVar6 = iVar6 + 1;
        lVar28 = lVar28 + 1;
      } while (lVar28 < local_3b0);
    }
    SMAMtxSparseMatrix::EndAssembly((SMAMtxSparseMatrix *)local_1a8,false);
    lVar28 = local_368;
    if (0 < local_368) {
      lVar31 = 0;
      uVar34 = 0;
      do {
        uVar34 = uVar34 + 1;
        if (local_180 * local_184 != 0) {
          if (local_17c == 1) {
            CATFatalError("AssertionFailed:m_symFlag != e_symmetric",(char *)0x0,(char *)0x0,
                          (char *)0x0,
                          "G:\\R422\\BSF\\.\\SMAMtx\\ProtectedInterfaces\\SMAMtxSparseMatrix.h",
                          0x113);
          }
          uVar26 = *(int *)(local_198 + 4 + lVar31 * 4) - *(int *)(local_198 + lVar31 * 4);
          if (uVar26 != 0) {
            if ((local_17c == 1) &&
               (CATFatalError("AssertionFailed:m_symFlag != e_symmetric",(char *)0x0,(char *)0x0,
                              (char *)0x0,
                              "G:\\R422\\BSF\\.\\SMAMtx\\ProtectedInterfaces\\SMAMtxSparseMatrix.h",
                              0x119), local_17c == 1)) {
              CATFatalError("AssertionFailed:m_symFlag != e_symmetric",(char *)0x0,(char *)0x0,
                            (char *)0x0,
                            "G:\\R422\\BSF\\.\\SMAMtx\\ProtectedInterfaces\\SMAMtxSparseMatrix.h",
                            0x11f);
            }
            lVar23 = local_1a8[0] + (ulonglong)*(uint *)(local_198 + lVar31 * 4) * 8;
            dVar38 = 0.0;
            lVar18 = 0;
            lVar29 = (longlong)(int)uVar26;
            dVar2 = 0.0;
            if (3 < lVar29) {
              pdVar17 = (double *)(lVar23 + 0x10);
              lVar21 = (lVar29 - 4U >> 2) + 1;
              lVar18 = lVar21 * 4;
              do {
                dVar38 = dVar38 + pdVar17[-2] + pdVar17[-1] + *pdVar17 + pdVar17[1];
                pdVar17 = pdVar17 + 4;
                lVar21 = lVar21 + -1;
                dVar2 = dVar38;
              } while (lVar21 != 0);
            }
            for (; lVar18 < lVar29; lVar18 = lVar18 + 1) {
              lVar21 = lVar18 * 8;
              dVar2 = dVar2 + *(double *)(lVar23 + lVar21);
            }
            pFVar14 = (FILE *)__acrt_iob_func(2);
            fprintf(pFVar14,"col %7d has %4d entries  %12.5E\n",(ulonglong)uVar34,(ulonglong)uVar26,
                    dVar2);
            fflush((FILE *)0x0);
          }
        }
        lVar31 = lVar31 + 1;
      } while (lVar31 < lVar28);
    }
    admC_ReturnTemporary(pvVar13,0x22);
    admC_ReturnTemporary(pvVar15,0x22);
    admC_ReturnTemporary(pvVar16,0x22);
    SMAMtxSparseMatrix::~SMAMtxSparseMatrix((SMAMtxSparseMatrix *)local_1a8);
  }
  pbVar11 = omi_Singleton<bcu_ResourceMonitor>::Instance();
  bcu_ResourceMonitor::Mark(pbVar11,"AMS-TransformOperator-End");
  SMAMtxSparseMatrix::~SMAMtxSparseMatrix((SMAMtxSparseMatrix *)&local_2c8);
  return;
}



// ===== 0x18395d510  std_amssol =====

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void std_amssol(longlong param_1,double *param_2,uint *param_3,undefined8 param_4,longlong param_5,
               undefined8 param_6,double *param_7,int *param_8,int *param_9)

{
  SMAEqsPmeBlockedDenseMatrix *pSVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  std_OperatorHandler sVar7;
  ElementDb *pEVar8;
  std_OperatorHandler *psVar9;
  uint *puVar10;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  int iVar27;
  SMAFsmSystemDofDefinition *pSVar28;
  pme_ModalOperators *ppVar29;
  pme_EigenPairData *ppVar30;
  SMAEqsPmeCondensedOperators *pSVar31;
  bool bVar32;
  char cVar33;
  bool bVar34;
  int iVar35;
  uint uVar36;
  int iVar37;
  bcu_ResourceMonitor *pbVar38;
  std_PartitionManager *psVar39;
  SMASimPosition *pSVar40;
  utl_CommandLine *this;
  char *pcVar41;
  _iobuf *_File;
  dmpC_CommContainer *this_00;
  elp_Manager *peVar42;
  SMAFsmSystemDofDefinition *pSVar43;
  _iobuf *p_Var44;
  adb_Manager *paVar45;
  __uint64 _Var46;
  int *piVar47;
  Element *pEVar48;
  SMAFsmNodalDofs *pSVar49;
  int *piVar50;
  SMAMtxMatrix *pSVar51;
  SMAMtxMatrix *pSVar52;
  SMAStsShrModelDofDef *pSVar53;
  SMAMtxSparseMatrix *pSVar54;
  FILE *pFVar55;
  FILE *pFVar56;
  FILE *pFVar57;
  SMAFsmSystemDofDefinition *pSVar58;
  SMAMtxDenseMatrix *pSVar59;
  SMASimCSetID *pSVar60;
  pme_2DBlockedDenseArray *ppVar61;
  double *pdVar62;
  sub_GenericSystem *psVar63;
  void *pvVar64;
  FILE *this_01;
  SMAMtxDenseMatrix *pSVar65;
  longlong *plVar66;
  SMABasCamCacheManager *this_02;
  ulonglong uVar67;
  int *piVar68;
  SMAEqsPmeBlockedDenseMatrix *pSVar69;
  uint uVar70;
  std_OperatorHandler *psVar71;
  _iobuf *p_Var72;
  SMADynModalSystem *pSVar73;
  uint uVar74;
  longlong lVar75;
  uint uVar76;
  uint uVar77;
  _iobuf *p_Var78;
  opr_NodeAndDofDefinition *poVar79;
  FILE *pFVar80;
  double *pdVar81;
  SMAEqsPmeBlockedDenseMatrix *pSVar82;
  SMAEqsPmeBlockedDenseMatrix *pSVar83;
  SMAEqsPmeBlockedDenseMatrix *pSVar84;
  SMABasVector<int> *pSVar85;
  SMAEqsPmeBlockedDenseMatrix *pSVar86;
  SMADynModalSystem *this_03;
  _iobuf *p_Var87;
  bool bVar88;
  double dVar89;
  double dVar90;
  int *in_stack_00000068;
  uint *in_stack_00000070;
  uint *in_stack_00000078;
  uint *in_stack_00000080;
  SMAMtxDenseMatrix *in_stack_00000088;
  int *in_stack_00000090;
  uint *in_stack_00000098;
  int *in_stack_000000a0;
  uint *in_stack_000000a8;
  int *in_stack_000000b0;
  int *in_stack_000000b8;
  undefined1 auStackY_11d8 [32];
  bool local_10d4;
  bool local_10d3;
  undefined2 local_10d2;
  bool local_10d0;
  uint local_10cc;
  int local_10c8;
  bool local_10c4;
  int local_10c0;
  uint local_10bc;
  uint local_10b8;
  int local_10b4;
  uint local_10b0;
  int local_10ac;
  int local_10a8 [2];
  SMAEqsPmeBlockedDenseMatrix *local_10a0;
  SMADynModalSystem *local_1098;
  uint local_1090 [2];
  uint local_1088;
  int local_1084;
  uint local_1080;
  uint local_107c;
  SMAMtxDenseMatrix *local_1078;
  uint *local_1070;
  uint local_1068;
  FILE *local_1060;
  SMAFsmSystemDofDefinition *local_1058;
  FILE *local_1050;
  uint local_1048;
  uint local_1044;
  uint local_1040;
  int local_103c;
  uint *local_1038;
  uint local_1030 [2];
  pme_ModalOperators *local_1028;
  uint local_1020 [2];
  FILE *local_1018;
  undefined8 local_1010;
  pme_EigenPairData *local_1008;
  FILE *local_1000;
  double *local_ff8;
  int local_ff0 [2];
  pme_2DBlockedDenseArray *local_fe8;
  pme_EigenPairData *local_fe0;
  int *local_fd8;
  undefined8 local_fd0;
  int iStack_fcc;
  omi_Timer local_fb8 [48];
  FILE *local_f88;
  uint *local_f80;
  SMAMtxDenseMatrix *local_f78;
  SMAMtxMatrix local_f70 [8];
  int local_f68;
  double *local_f60;
  code *local_f58;
  longlong local_f50;
  longlong local_f48;
  SMABasVector<int> local_f38 [8];
  int local_f30;
  code *local_f28;
  code *local_f20;
  int *local_f18;
  longlong lStack_f10;
  undefined8 local_f08;
  int local_f00 [6];
  int *local_ee8;
  int *piStack_ee0;
  SMAEqsPmeBlockedDenseMatrix *local_ed8;
  std_DynManager *local_ed0;
  _iobuf *local_ec8;
  SMAEqsPmeCondensedOperators *local_ec0;
  undefined8 local_eb8;
  undefined8 local_eb0;
  code *local_ea8;
  undefined8 local_ea0;
  longlong local_e98;
  double dStack_e90;
  undefined8 local_e88;
  undefined8 local_e80;
  undefined8 uStack_e78;
  undefined8 local_e70;
  undefined8 local_e68;
  undefined4 local_e60;
  undefined2 local_e5c;
  undefined1 local_e5a;
  undefined8 local_e58;
  int *piStack_e50;
  opr_NodeAndDofDefinition *local_e28;
  asu_StepTaskMapper local_e20 [8];
  SMADynLogFile local_e18 [8];
  SMAMtxSparseMatrix *local_e10;
  SMABasVector<int> local_e08 [8];
  int local_e00;
  code *local_df8;
  code *local_df0;
  longlong local_de8;
  longlong lStack_de0;
  undefined8 local_dd8;
  SMAEqsPmeBlockedDenseMatrix *local_dc8;
  int *piStack_dc0;
  undefined8 local_db8;
  int iStack_db4;
  code *local_db0;
  longlong local_da8;
  longlong local_da0;
  int *local_d88;
  SMAMtxSparseMatrix *local_d78;
  int *piStack_d70;
  SMABasVector<int> local_d58 [8];
  int local_d50;
  code *local_d48;
  code *local_d40;
  int *local_d38;
  longlong lStack_d30;
  undefined8 local_d28;
  undefined **local_d20;
  omi_UintTable<int,SMABasOmiDefaultAllocator> *local_d18;
  omi_UintTable<int,SMABasOmiDefaultAllocator> *local_d10;
  undefined **local_d08;
  omi_UintTable<int,SMABasOmiDefaultAllocator> *local_d00;
  omi_UintTable<int,SMABasOmiDefaultAllocator> *local_cf8;
  SMABasVector<int> local_cf0 [8];
  int local_ce8;
  code *local_ce0;
  code *local_cd8;
  longlong local_cd0;
  longlong lStack_cc8;
  undefined8 local_cc0;
  uint local_cb8;
  uint local_cb4;
  undefined4 local_cb0;
  undefined4 local_cac;
  _iobuf *local_ca8;
  undefined4 local_ca0;
  undefined8 local_c98;
  double local_c90;
  undefined1 local_c88;
  undefined1 local_c87;
  undefined2 local_c86;
  undefined1 local_c84;
  undefined8 local_c80;
  undefined8 uStack_c78;
  undefined8 local_c70;
  undefined8 local_c68;
  int local_c60;
  undefined2 local_c5c;
  undefined1 local_c5a;
  uint local_c58;
  undefined4 local_c54;
  undefined4 local_c50;
  uint local_c4c;
  int *local_c48;
  undefined4 local_c40;
  undefined8 local_c38;
  double local_c30;
  undefined1 local_c28;
  undefined1 local_c27;
  undefined2 local_c26;
  undefined1 local_c24;
  undefined8 local_c20;
  undefined8 uStack_c18;
  undefined8 local_c10;
  undefined8 local_c08;
  int local_c00;
  undefined2 local_bfc;
  undefined1 local_bfa;
  SMABasVector<int> local_bf8 [8];
  int local_bf0;
  code *local_be8;
  code *local_be0;
  longlong local_bd8;
  longlong lStack_bd0;
  undefined8 local_bc8;
  SMABasVector<int> local_bc0 [8];
  int local_bb8;
  code *local_bb0;
  code *local_ba8;
  longlong local_ba0;
  longlong lStack_b98;
  undefined8 local_b90;
  SMABasVector<int> local_b88 [8];
  int local_b80;
  code *local_b78;
  code *local_b70;
  int *local_b68;
  longlong lStack_b60;
  undefined8 local_b58;
  SMABasVector<SMAFsmNodalDofs> local_b50 [8];
  int local_b48;
  code *local_b40;
  code *local_b38;
  SMAFsmNodalDofs *local_b30;
  longlong lStack_b28;
  undefined8 local_b20;
  SMAMtxMatrix local_b18 [4];
  uint local_b14;
  longlong local_b08;
  SMAFsmModalSystem local_af0 [40];
  SMABasUtlFilePath local_ac8 [8];
  pme_EigenPairData local_ac0 [8];
  int *local_ab8;
  atr_StringBase local_ab0 [8];
  int *local_aa8;
  atr_StringBase local_aa0 [8];
  int *local_a98;
  atr_StringBase local_a90 [8];
  int *local_a88;
  SMAMtxMatrix local_a78 [16];
  longlong local_a68;
  undefined8 local_a50;
  opr_NodeAndDofDefinition local_a48 [40];
  int local_a20;
  SMAMtxMatrix local_a08 [40];
  SMAFsmFrequencyTask local_9e0 [40];
  longlong local_9b8;
  int local_9ac;
  uint local_9a8;
  void *local_938;
  void *local_900;
  SMAStaAmsSubOperatorManager local_8d8 [24];
  longlong local_8c0;
  int local_8b8;
  uint local_8b4;
  SMAStaStdSubGenTaskInfo local_7b8 [24];
  longlong local_7a0;
  int local_798;
  uint local_794;
  SMAStaStdSubGenTaskInfo local_698 [12];
  uint local_68c;
  void *local_618;
  SMAFsmSystemDofDefinition local_5b8 [224];
  char local_4d8 [1024];
  ulonglong local_d8;
  
                    /* 0x395d510  12321  std_amssol */
  local_a50 = 0xfffffffffffffffe;
  local_d8 = DAT_183e26118 ^ (ulonglong)auStackY_11d8;
  local_ff8 = param_7;
  local_d88 = param_8;
  local_1010 = param_9;
  local_1038 = in_stack_00000078;
  local_1070 = in_stack_00000080;
  local_f78 = in_stack_00000088;
  local_ed8 = (SMAEqsPmeBlockedDenseMatrix *)in_stack_00000090;
  local_f80 = in_stack_000000a8;
  local_fe8 = (pme_2DBlockedDenseArray *)in_stack_000000b0;
  local_ed0 = (std_DynManager *)in_stack_000000b8;
  local_1078 = (SMAMtxDenseMatrix *)param_3;
  pbVar38 = omi_Singleton<bcu_ResourceMonitor>::Instance();
  bcu_ResourceMonitor::Mark(pbVar38,"AMSSOL-Start");
  omi_Timer::omi_Timer(local_fb8);
  psVar39 = thr_ThreadSingleton<std_PartitionManager>::Instance();
  std_PartitionManager::StepTaskMapper(psVar39);
  asu_StepTaskMapper::CurrentStep(local_e20);
  pSVar40 = (SMASimPosition *)asu_StepTaskMapper::GetTask(local_e20,(int)&local_d78);
  SMAFsmFrequencyTask::SMAFsmFrequencyTask(local_9e0,pSVar40);
  bVar32 = SMAFsmTask::IsNull((SMAFsmTask *)local_9e0);
  if (bVar32) {
    SMAMtxUtilities::ReportAndAbort
              ("0","G:\\R422\\BSF\\SMAStandard\\SMAStaStd.m\\src\\std_amsSol.cpp",0x197);
  }
  dVar90 = *param_2;
  dVar2 = param_2[1];
  dVar3 = param_2[2];
  dVar4 = param_2[3];
  dVar5 = param_2[4];
  dVar6 = param_2[5];
  local_103c = *in_stack_00000068;
  bVar32 = local_103c != 0;
  local_1040 = *in_stack_00000080;
  local_10c4 = 1 < (int)local_1040;
  local_10d4 = (bool)((byte)*in_stack_00000070 & 1);
  uVar77 = *in_stack_00000070;
  local_10d3 = (bool)((byte)(uVar77 >> 1) & 1);
  local_10d2 = CONCAT11((char)(uVar77 >> 3),(char)(uVar77 >> 2)) & 0x101;
  local_10ac = *(int *)(param_1 + 0xc);
  p_Var78 = (_iobuf *)0x0;
  local_1048 = 0;
  local_fe0 = mem_OperatorNewThrow(0x78);
  if (local_fe0 == (pme_EigenPairData *)0x0) {
    local_1008 = (pme_EigenPairData *)0x0;
  }
  else {
    local_1008 = (pme_EigenPairData *)pme_EigenPairData::pme_EigenPairData(local_fe0);
  }
  local_1028 = (pme_ModalOperators *)0x0;
  local_ec0 = (SMAEqsPmeCondensedOperators *)0x0;
  local_1084 = 0;
  uVar77 = 0;
  this = thr_GlobalSingleton<utl_CommandLine>::Instance();
  atr_StringBase::atr_StringBase((atr_StringBase *)&local_d78,"job");
  utl_CommandLine::ConstGetValue(this,(cow_String *)&local_ee8);
  if ((piStack_d70 != (int *)0x0) && (*piStack_d70 = *piStack_d70 + -1, *piStack_d70 == 0)) {
    atr_StringBase::Delete((atr_StringBase *)&local_d78);
  }
  local_1018 = (FILE *)0x0;
  pcVar41 = getenv("ABA_DYN_DIAGNOSTICS");
  _File = p_Var78;
  if (pcVar41 != (char *)0x0) {
    atr_StringBase::atr_StringBase((atr_StringBase *)&local_fe0,"outdir");
    utl_CommandLine::ConstGetValue(this,(cow_String *)&local_d78);
    if ((local_fd8 != (int *)0x0) && (*local_fd8 = *local_fd8 + -1, *local_fd8 == 0)) {
      atr_StringBase::Delete((atr_StringBase *)&local_fe0);
    }
    local_fe0 = (pme_EigenPairData *)&local_dc8;
    local_e10 = (SMAMtxSparseMatrix *)&local_e58;
    local_dc8 = (SMAEqsPmeBlockedDenseMatrix *)local_d78;
    piStack_dc0 = piStack_d70;
    if (piStack_d70 != (int *)0x0) {
      *piStack_d70 = *piStack_d70 + 1;
    }
    local_e58 = local_ee8;
    piStack_e50 = piStack_ee0;
    if (piStack_ee0 != (int *)0x0) {
      *piStack_ee0 = *piStack_ee0 + 1;
    }
    SMABasUtlFilePath::SMABasUtlFilePath(local_ac8,&local_e58,&local_dc8);
    SMABasUtlFilePath::AbsolutePathName(local_ac8);
    sprintf(local_4d8,"%s.pme");
    if ((local_fd8 != (int *)0x0) && (*local_fd8 = *local_fd8 + -1, *local_fd8 == 0)) {
      atr_StringBase::Delete((atr_StringBase *)&local_fe0);
    }
    _File = fopen(local_4d8,"w");
    local_1018 = _File;
    fprintf(_File," ====================================================================\n");
    fprintf(_File," ==                        Start of AMSSOL                        ===\n");
    fprintf(_File," ====================================================================\n");
    fflush(_File);
    local_fe0 = (pme_EigenPairData *)local_a90;
    if ((local_a88 != (int *)0x0) && (*local_a88 = *local_a88 + -1, *local_a88 == 0)) {
      atr_StringBase::Delete(local_a90);
    }
    local_fe0 = (pme_EigenPairData *)local_aa0;
    if ((local_a98 != (int *)0x0) && (*local_a98 = *local_a98 + -1, *local_a98 == 0)) {
      atr_StringBase::Delete(local_aa0);
    }
    local_fe0 = (pme_EigenPairData *)local_ab0;
    if ((local_aa8 != (int *)0x0) && (*local_aa8 = *local_aa8 + -1, *local_aa8 == 0)) {
      atr_StringBase::Delete(local_ab0);
    }
    local_fe0 = local_ac0;
    if ((local_ab8 != (int *)0x0) && (*local_ab8 = *local_ab8 + -1, *local_ab8 == 0)) {
      atr_StringBase::Delete((atr_StringBase *)local_ac0);
    }
    if ((piStack_d70 != (int *)0x0) && (*piStack_d70 = *piStack_d70 + -1, *piStack_d70 == 0)) {
      atr_StringBase::Delete((atr_StringBase *)&local_d78);
    }
  }
  this_00 = thr_GlobalSingleton<dmpC_CommContainer>::Instance();
  dmpC_CommContainer::CreateCommManager(this_00,(_iobuf *)0x0,0);
  local_10c8 = *(int *)(param_5 + 0x1f0);
  bVar88 = local_10c8 == 1;
  local_ec8 = (_iobuf *)0x0;
  local_10d0 = bVar88;
  peVar42 = omi_Singleton<elp_Manager>::Instance();
  pSVar43 = SMAStaCreateDofDef(peVar42,0,true,bVar88);
  local_1058 = pSVar43;
  opr_NodeAndDofDefinition::opr_NodeAndDofDefinition(local_a48,pSVar43,false);
  uVar76 = *(uint *)(pSVar43 + 0xc);
  iVar35 = *(int *)pSVar43;
  local_10c0 = iVar35;
  if (local_10c8 == 1) {
    uVar76 = uVar76 - 1;
    local_fe0 = mem_OperatorNewThrow(0x30);
    p_Var44 = p_Var78;
    if (local_fe0 != (pme_EigenPairData *)0x0) {
      p_Var44 = (_iobuf *)
                lnz_CoupledAcousticExtension::lnz_CoupledAcousticExtension
                          ((lnz_CoupledAcousticExtension *)local_fe0,*in_stack_000000a0,*local_f80,
                           (int *)local_fe8,(int *)local_ed0,iVar35);
    }
    *(_iobuf **)(param_1 + 0x70) = p_Var44;
    local_ec8 = p_Var44;
  }
  local_f00[2] = 0;
  std_getnndof(local_f00 + 2);
  if (local_f00[2] != uVar76) {
    cfi_WriteMessage(0xfffffffd,
                     "SIM AND Abaqus/Standard HAVE INCONSISTENT DOF NUMBERING. PLEASE CONTACT YOUR LOCAL OFFICE."
                    );
  }
  pSVar40 = (SMASimPosition *)std_createSimModalSystem(SUB81(&local_fe0,0));
  SMAFsmModalSystem::SMAFsmModalSystem(local_af0,pSVar40);
  local_ed0 = thr_GlobalSingleton<std_DynManager>::Instance();
  std_DynManager::Initialize(local_ed0);
  local_1080 = uVar76 & 0xffffff00;
  local_10a8[0] = -1;
  pcVar41 = getenv("ABA_PAMS_NOSUBSTRUCTUREGENERATE");
  pSVar59 = local_1078;
  if (pcVar41 == (char *)0x0) {
    std_SetupSubstructureGenerate(local_10a8,_File,*(uint *)local_1078);
    local_1080 = (uint)(-1 < local_10a8[0]);
  }
  _Var46 = (longlong)iVar35 * 8 + 8;
  local_10a0 = admC_GetTemporary(_Var46,0x22);
  memset(local_10a0,0,_Var46);
  local_f00[0] = 0;
  if ((int)local_1040 < 2) {
    local_10d2 = 0;
    p_Var44 = p_Var78;
    if (*local_1070 == 1) {
      *local_1070 = 0;
      paVar45 = omi_Singleton<adb_Manager>::Instance();
      pEVar8 = *(ElementDb **)
                (*(longlong *)(*(longlong *)(paVar45 + 0x28) + (longlong)(int)*(uint *)pSVar59 * 8)
                + 8);
      iVar35 = *(int *)(pEVar8 + 0x98);
      auVar15._8_8_ = 0;
      auVar15._0_8_ = (longlong)iVar35;
      _Var46 = SUB168(ZEXT816(4) * auVar15,0);
      if (SUB168(ZEXT816(4) * auVar15,8) != 0) {
        _Var46 = 0xffffffffffffffff;
      }
      p_Var44 = mem_OperatorNewThrowBuiltin(_Var46);
      p_Var72 = p_Var44;
      p_Var87 = p_Var78;
      if (0 < iVar35) {
        do {
          iVar37 = (int)p_Var78;
          pEVar48 = ElementDb::GetElement(pEVar8,iVar37);
          if (*(int *)(*(longlong *)(*(longlong *)(pEVar48 + 0x38) + 0x18) + 0xc) != 0x130) {
            *(int *)&p_Var72->_ptr = iVar37 + 1;
            p_Var87 = (_iobuf *)(ulonglong)((int)p_Var87 + 1);
            p_Var72 = (_iobuf *)((longlong)&p_Var72->_ptr + 4);
          }
          p_Var78 = (_iobuf *)(ulonglong)(iVar37 + 1U);
        } while ((int)(iVar37 + 1U) < iVar35);
        local_1084 = (int)p_Var87;
      }
    }
    cVar33 = (char)local_1080;
  }
  else {
    *local_1070 = 0;
    atr_StringBase::append((atr_StringBase *)&local_ee8,"_ac",3,0,0x7fffffff);
    paVar45 = omi_Singleton<adb_Manager>::Instance();
    pEVar8 = *(ElementDb **)
              (*(longlong *)(*(longlong *)(paVar45 + 0x28) + (longlong)(int)*(uint *)pSVar59 * 8) +
              8);
    iVar35 = *(int *)(pEVar8 + 0x98);
    auVar11._8_8_ = 0;
    auVar11._0_8_ = (longlong)iVar35;
    _Var46 = SUB168(ZEXT816(4) * auVar11,0);
    if (SUB168(ZEXT816(4) * auVar11,8) != 0) {
      _Var46 = 0xffffffffffffffff;
    }
    local_1000 = mem_OperatorNewThrowBuiltin(_Var46);
    auVar12._8_8_ = 0;
    auVar12._0_8_ = (longlong)iVar35;
    _Var46 = SUB168(ZEXT816(4) * auVar12,0);
    if (SUB168(ZEXT816(4) * auVar12,8) != 0) {
      _Var46 = 0xffffffffffffffff;
    }
    piVar47 = mem_OperatorNewThrowBuiltin(_Var46);
    p_Var44 = local_1000;
    p_Var72 = p_Var78;
    p_Var87 = p_Var78;
    local_e58 = piVar47;
    if (0 < iVar35) {
      do {
        iVar37 = (int)p_Var78;
        pEVar48 = ElementDb::GetElement(pEVar8,iVar37);
        if (*(int *)(*(longlong *)(*(longlong *)(pEVar48 + 0x38) + 0x18) + 0xc) != 0x130) {
          if (*(int *)(*(longlong *)(*(longlong *)(pEVar48 + 0x38) + 0x18) + 0xec) == 0) {
            *(int *)&p_Var44->_ptr = iVar37 + 1;
            p_Var72 = (_iobuf *)(ulonglong)((int)p_Var72 + 1);
            p_Var44 = (_iobuf *)((longlong)&p_Var44->_ptr + 4);
          }
          else {
            *piVar47 = iVar37 + 1;
            p_Var87 = (_iobuf *)(ulonglong)((int)p_Var87 + 1);
            piVar47 = piVar47 + 1;
          }
        }
        p_Var78 = (_iobuf *)(ulonglong)(iVar37 + 1U);
      } while ((int)(iVar37 + 1U) < iVar35);
      local_1084 = (int)p_Var72;
      uVar77 = (uint)p_Var87;
      _File = local_1018;
      local_10b8 = uVar77;
    }
    piVar47 = local_e58;
    piVar50 = (int *)0x0;
    if (_File != (_iobuf *)0x0) {
      omi_Timer::Start(local_fb8);
      fprintf(_File," **%s\n","PAMS DRIVER FOR ACOUSTIC DOMAIN-START");
      fflush(_File);
    }
    pbVar38 = omi_Singleton<bcu_ResourceMonitor>::Instance();
    bcu_ResourceMonitor::Mark(pbVar38,"AmsDriverAcousticDomain-Start");
    local_c54 = 0;
    local_c50 = 0;
    local_c40 = 0;
    local_c38 = 0;
    local_c28 = 0;
    local_c26 = 0x100;
    local_c24 = 1;
    local_c20 = 0x3ff0000000000000;
    uStack_c18 = 0x3ff0000000000000;
    local_c10 = 0;
    local_c08 = 0;
    local_bfc = 0x101;
    local_bfa = 0;
    local_c58 = 3;
    if (local_10d2._0_1_ != false) {
      local_c58 = 7;
    }
    if (local_10d2._1_1_ != '\0') {
      local_c58 = local_c58 | 8;
    }
    if ((char)local_1080 != '\0') {
      local_c54 = 4;
    }
    local_c27 = 1;
    local_c30 = *local_ff8;
    local_c00 = local_10a8[0];
    local_c4c = uVar77;
    local_c48 = piVar47;
    std_MtxGenDriver((SMAStaStdMtxGenData *)&local_c58,(char *)0x0);
    mem_Free(piVar47);
    psVar39 = thr_ThreadSingleton<std_PartitionManager>::Instance();
    psVar9 = *(std_OperatorHandler **)(psVar39 + 0x1370);
    if (*in_stack_00000098 != 0) {
      uVar77 = 1;
      psVar71 = psVar9 + 0x450;
      lVar75 = 4;
      do {
        if ((*in_stack_00000098 & uVar77) != 0) {
          opr_SparseDataHandler::UnRegisterExternal(*(opr_SparseDataHandler **)psVar71);
        }
        uVar77 = uVar77 << 1 | (uint)((int)uVar77 < 0);
        psVar71 = psVar71 + 8;
        lVar75 = lVar75 + -1;
      } while (lVar75 != 0);
    }
    pSVar49 = std_OperatorHandler::NodalBlockArray(psVar9,-1);
    poVar79 = *(opr_NodeAndDofDefinition **)(psVar9 + 0x4f8);
    local_b80 = 4;
    local_b78 = SMABasPODCopy<int>;
    local_b70 = (code *)0x0;
    local_b68 = (int *)0x0;
    lStack_b60 = 0;
    local_b58 = 0;
    local_1090[0] = 0;
    local_10b8 = 0;
    local_10b4 = 0;
    local_10b0 = 0;
    local_10cc = 0;
    uVar67 = (ulonglong)local_10c0;
    auVar13._8_8_ = 0;
    auVar13._0_8_ = uVar67;
    _Var46 = SUB168(ZEXT816(4) * auVar13,0);
    if (SUB168(ZEXT816(4) * auVar13,8) != 0) {
      _Var46 = 0xffffffffffffffff;
    }
    piVar47 = mem_OperatorNewThrowBuiltin(_Var46);
    std_pamsAcousOrder_C
              ((int *)local_1078,piVar47,pSVar49,(int *)local_1090,(int *)&local_10b8,&local_10b4,
               (int *)&local_10b0,(int *)&local_10cc);
    iVar35 = local_10c0;
    opr_NodeAndDofDefinition::SetupSolverMap(poVar79,local_10c0,pSVar49,piVar47);
    opr_NodeAndDofDefinition::GetMaps(poVar79,local_b88);
    uVar77 = *(uint *)(*(longlong *)poVar79 + 0xb8);
    if (0 < (longlong)uVar67) {
      piVar47 = piVar50;
      pSVar82 = local_10a0;
      do {
        bVar88 = true;
        piVar68 = piVar50;
        do {
          if (1 < (longlong)piVar68) break;
          pvVar64 = (void *)((longlong)piVar68 + (longlong)piVar47 * 2);
          bVar88 = *(int *)(pSVar49 + (longlong)pvVar64 * 4) == 0;
          piVar68 = (int *)((longlong)piVar68 + 1);
        } while (*(int *)(pSVar49 + (longlong)pvVar64 * 4) == 0);
        if (!bVar88) {
          *(undefined8 *)pSVar82 =
               *(undefined8 *)(pSVar82 + ((longlong)pSVar49 - (longlong)local_10a0));
        }
        piVar47 = (int *)((longlong)piVar47 + 1);
        pSVar82 = pSVar82 + 8;
        iVar35 = local_10c0;
      } while ((longlong)piVar47 < (longlong)uVar67);
    }
    dVar89 = dVar6 * dVar2;
    if (dVar6 == 0.0) {
      dVar89 = dVar2;
    }
    local_fe0 = mem_OperatorNewThrow(0x28);
    if (local_fe0 == (pme_EigenPairData *)0x0) {
      local_1028 = (pme_ModalOperators *)0x0;
    }
    else {
      local_1028 = (pme_ModalOperators *)
                   pme_ModalOperators::pme_ModalOperators
                             ((pme_ModalOperators *)local_fe0,0,local_10d2._0_1_,
                              (bool)local_10d2._1_1_);
    }
    local_1048 = 0;
    cVar33 = (char)local_1080;
    if (cVar33 != '\0') {
      if (_File != (_iobuf *)0x0) {
        fprintf(_File," === AMS-based Substr Generate (Acoustic Domain) ===\n");
      }
      local_e00 = 4;
      local_df8 = SMABasPODCopy<int>;
      local_df0 = (code *)0x0;
      local_de8 = 0;
      lStack_de0 = 0;
      local_dd8 = 0;
      SMAStaStdSubGenTaskInfo::SMAStaStdSubGenTaskInfo(local_698,iVar35,pSVar49,local_e08,_File);
      local_1048 = local_68c;
      if (local_68c != 0) {
        auVar14._8_8_ = 0;
        auVar14._0_8_ = (longlong)(int)local_68c;
        _Var46 = SUB168(ZEXT816(4) * auVar14,0);
        if (SUB168(ZEXT816(4) * auVar14,8) != 0) {
          _Var46 = 0xffffffffffffffff;
        }
        piVar50 = mem_OperatorNewThrowBuiltin(_Var46);
        memcpy(piVar50,local_618,(longlong)(int)local_68c * 4);
      }
      if (_File != (_iobuf *)0x0) {
        fprintf(_File," Number of equations for acoustic domain    = %d\n",(ulonglong)uVar77);
        fprintf(_File," Number of retained dofs in acoustic domain = %d\n");
        fflush(_File);
      }
      local_ec0 = std_SetupCondensedOperators(local_698,(bool *)&local_10d2,0,true);
      SMAEqsPmeCondensedOperators::PrintCondensedOperatorsInfo(local_ec0,_File);
      SMAStaStdSubGenTaskInfo::~SMAStaStdSubGenTaskInfo(local_698);
      if (local_df0 != (code *)0x0) {
        (*local_df0)(local_de8,(lStack_de0 - local_de8) / (longlong)local_e00);
      }
      if (local_de8 != 0) {
        mem_Free();
      }
    }
    cfi_WriteFort();
    ppVar30 = local_1008;
    local_f00[1] = 0;
    piVar47 = (int *)&DAT_1839f45e0;
    if (piStack_ee0 != (int *)0x0) {
      piVar47 = local_ee8;
    }
    iVar35 = std_pamsDriver(false,*local_d88,(char *)piVar47,local_10ac,dVar89,dVar90,dVar3,dVar4,
                            dVar5,*local_1010,local_f00 + 1,(int *)0x0,(SMAMtxSparseMatrix *)0x0,
                            local_f00 + 1,(int *)0x0,0,(SMAEqsPmeBlockedDenseMatrix *)0x0,0,
                            (SMAEqsPmeBlockedDenseMatrix *)0x0,0,(SMAEqsPmeBlockedDenseMatrix *)0x0,
                            (bool *)&local_10d2,(int *)local_1078,local_b68,local_1008,local_1028,
                            local_f00,local_1048,piVar50,local_ec0,local_10d0,1.0);
    puVar10 = local_1070;
    *local_1070 = *(uint *)(ppVar30 + 4);
    mem_Free(piVar50);
    if (iVar35 == 0) {
      if (*puVar10 == 0) {
        pcVar41 = "AMS EIGENSOLVER HAS FOUND NO EIGENVALUES IN ACOUSTIC DOMAIN.";
        goto LAB_18395e242;
      }
    }
    else {
      pcVar41 = 
      "AMS EIGENSOLVER FAILED ON ACOUSTIC DOMAIN. PLEASE LOOK FOR ADDITIONAL ERROR MESSAGES. IF NO OTHER ERROR IS ISSUED, PLEASE CONTACT YOUR LOCAL OFFICE."
      ;
LAB_18395e242:
      cfi_WriteMessage(0xfffffffd,pcVar41);
    }
    iVar35 = 0;
    if (piStack_ee0 != (int *)0x0) {
      iVar35 = piStack_ee0[2];
    }
    atr_StringBase::Erase((atr_StringBase *)&local_ee8,iVar35 + -3,3);
    pbVar38 = omi_Singleton<bcu_ResourceMonitor>::Instance();
    bcu_ResourceMonitor::Mark(pbVar38,"AmsDriverAcousticDomain-End");
    if (_File != (_iobuf *)0x0) {
      fprintf(_File," **%s\n","PAMS DRIVER FOR ACOUSTIC DOMAIN-END");
      fflush(_File);
      omi_Timer::Stop(local_fb8);
      omi_Timer::GetElapsedTime(local_fb8);
      fprintf(_File," **ELAPSED TIME: %-35s = %10.2f sec\n\n","PAMS driver for acoustic domain");
      fflush(_File);
    }
    if (local_b70 != (code *)0x0) {
      (*local_b70)(local_b68,(lStack_b60 - (longlong)local_b68) / (longlong)local_b80);
    }
    p_Var44 = local_1000;
    if (local_b68 != (int *)0x0) {
      mem_Free();
      p_Var44 = local_1000;
    }
  }
  pSVar82 = (SMAEqsPmeBlockedDenseMatrix *)0x0;
  uVar77 = 0;
  pdVar62 = local_ff8;
  if (*local_1070 != 0) {
    pbVar38 = omi_Singleton<bcu_ResourceMonitor>::Instance();
    bcu_ResourceMonitor::Mark(pbVar38,"CreateAcousticCoupling-Start");
    pdVar62 = local_ff8;
    local_eb8 = 1;
    local_eb0 = 9;
    local_ea8 = (code *)0x0;
    local_ea0 = (code *)((ulonglong)local_ea0._4_4_ << 0x20);
    local_e98 = 0;
    local_e88 = CONCAT35(local_e88._5_3_,0x101000000);
    local_e80 = 0x3ff0000000000000;
    uStack_e78 = 0x3ff0000000000000;
    local_e70 = 0;
    local_e68 = 0;
    local_e60 = 0xffffffff;
    local_e5c = 0x101;
    local_e5a = 0;
    dStack_e90 = *local_ff8;
    std_MtxGenDriver((SMAStaStdMtxGenData *)&local_eb8,(char *)0x0);
    pbVar38 = omi_Singleton<bcu_ResourceMonitor>::Instance();
    bcu_ResourceMonitor::Mark(pbVar38,"CreateAcousticCoupling-End");
  }
  pbVar38 = omi_Singleton<bcu_ResourceMonitor>::Instance();
  bcu_ResourceMonitor::Mark(pbVar38,"AmsDriver-Start");
  SMAMtxMatrix::SMAMtxMatrix(local_b18);
  SMAMtxMatrix::SMAMtxMatrix(local_a08);
  local_1050 = (FILE *)0x0;
  local_1060 = (FILE *)0x0;
  if (local_10c8 == 1) {
    local_fe0 = mem_OperatorNewThrow(0x28);
    pSVar51 = (SMAMtxMatrix *)pSVar82;
    if (local_fe0 != (pme_EigenPairData *)0x0) {
      pSVar51 = (SMAMtxMatrix *)SMAMtxMatrix::SMAMtxMatrix((SMAMtxMatrix *)local_fe0);
    }
    local_1050 = (FILE *)pSVar51;
    local_fe0 = mem_OperatorNewThrow(0x28);
    pSVar52 = (SMAMtxMatrix *)pSVar82;
    if (local_fe0 != (pme_EigenPairData *)0x0) {
      pSVar52 = (SMAMtxMatrix *)SMAMtxMatrix::SMAMtxMatrix((SMAMtxMatrix *)local_fe0);
    }
    local_1060 = (FILE *)pSVar52;
    if (dVar90 <= 0.0) {
      local_10b4 = 0;
      local_10cc = 0;
      local_10b0 = 0;
      std_ModalUtilities::ZeroFrequencyModes
                (local_b18,local_a08,&local_10b4,(int *)&local_10cc,(int *)&local_10b0);
      if (0 < (int)local_10cc) {
        pSVar53 = thr_GlobalSingleton<SMAStsShrModelDofDef>::Instance();
        pSVar43 = SMAStsShrModelDofDef::ConstGet(pSVar53);
        std_ModalUtilities::SMAStaDampingProjOnSingAcousModes
                  (local_b18,pSVar51,pSVar52,&local_10d4,pSVar43,local_1058);
      }
    }
  }
  local_cb0 = 0;
  local_ca0 = 0;
  local_c98 = 0;
  local_c88 = 0;
  local_c86 = 0x100;
  local_c84 = 1;
  local_c80 = 0x3ff0000000000000;
  uStack_c78 = 0x3ff0000000000000;
  local_c70 = 0;
  local_c68 = 0;
  local_c5c = 0x101;
  local_c5a = 0;
  local_cb8 = 3;
  if (local_10d4 != false) {
    local_cb8 = 7;
  }
  if (local_10d3 != false) {
    local_cb8 = local_cb8 | 8;
  }
  local_cb4 = uVar77;
  if (cVar33 != '\0') {
    local_cb4 = 4;
  }
  if (local_10c8 == 1) {
    local_cb4 = local_cb4 | 0xe0;
  }
  local_cac = local_1084;
  local_c87 = 1;
  local_c90 = *pdVar62;
  local_c60 = local_10a8[0];
  local_ca8 = p_Var44;
  std_MtxGenDriver((SMAStaStdMtxGenData *)&local_cb8,(char *)0x0);
  mem_Free(p_Var44);
  psVar39 = thr_ThreadSingleton<std_PartitionManager>::Instance();
  psVar9 = *(std_OperatorHandler **)(psVar39 + 0x1370);
  local_e28 = *(opr_NodeAndDofDefinition **)(psVar9 + 0x4f8);
  pSVar49 = std_OperatorHandler::NodalBlockArray(psVar9,-1);
  if (0 < *(int *)local_1058) {
    pSVar83 = pSVar82;
    pSVar84 = local_10a0;
    pSVar86 = pSVar82;
    do {
      bVar88 = true;
      pSVar69 = pSVar82;
      do {
        if (1 < (longlong)pSVar69) break;
        pSVar1 = pSVar83 + (longlong)pSVar69;
        bVar88 = *(int *)(pSVar49 + (longlong)pSVar1 * 4) == 0;
        pSVar69 = pSVar69 + 1;
      } while (*(int *)(pSVar49 + (longlong)pSVar1 * 4) == 0);
      if (!bVar88) {
        *(undefined8 *)pSVar84 =
             *(undefined8 *)(pSVar84 + ((longlong)pSVar49 - (longlong)local_10a0));
      }
      uVar76 = (int)pSVar86 + 1;
      pSVar86 = (SMAEqsPmeBlockedDenseMatrix *)(ulonglong)uVar76;
      pSVar83 = pSVar83 + 2;
      pSVar84 = pSVar84 + 8;
    } while ((int)uVar76 < *(int *)local_1058);
  }
  local_1068 = 6;
  local_fe0 = (pme_EigenPairData *)pSVar49;
  SMAMtxMatrix::SMAMtxMatrix(local_a78);
  local_bf0 = 4;
  local_be8 = SMABasPODCopy<int>;
  local_be0 = (code *)0x0;
  local_bd8 = 0;
  lStack_bd0 = 0;
  local_bc8 = 0;
  local_10bc = 0;
  pcVar41 = getenv("ABA_SKIP_PF_CALCULATION_FOR_AMS");
  if (pcVar41 == (char *)0x0) {
LAB_18395e78d:
    sVar7 = psVar9[0x40d];
    psVar9[0x40d] = (std_OperatorHandler)0x0;
    pbVar38 = omi_Singleton<bcu_ResourceMonitor>::Instance();
    bcu_ResourceMonitor::Mark(pbVar38,"RigidBodyInertiaLoad-Start");
    std_ModalUtilities::RigidBodyInertiaLoad(local_a78,local_bf8,local_10d0);
    pbVar38 = omi_Singleton<bcu_ResourceMonitor>::Instance();
    bcu_ResourceMonitor::Mark(pbVar38,"RigidBodyInertiaLoad-End");
    std_OperatorHandler::EndAssemblyPhase(psVar9);
    psVar9[0x40d] = sVar7;
  }
  else {
    pcVar41 = getenv("ABA_SKIP_PF_CALCULATION_FOR_AMS");
    local_10bc = atoi(pcVar41);
    if (local_10bc < 3) {
      if (local_10bc == 0) goto LAB_18395e78d;
    }
    else {
      local_10bc = 1;
    }
  }
  poVar79 = local_e28;
  uVar76 = local_1040;
  iVar35 = local_10c0;
  if (local_a68 == 0) {
    local_10bc = 1;
    local_1068 = 0;
  }
  uVar70 = local_10bc;
  local_e58 = (int *)0x0;
  local_d50 = 4;
  local_d48 = SMABasPODCopy<int>;
  local_d40 = (code *)0x0;
  local_d38 = (int *)0x0;
  lStack_d30 = 0;
  local_d28 = 0;
  local_bb8 = 4;
  local_bb0 = SMABasPODCopy<int>;
  local_ba8 = (code *)0x0;
  local_ba0 = 0;
  lStack_b98 = 0;
  local_b90 = 0;
  if ((int)local_1040 < 2) {
    opr_NodeAndDofDefinition::SetupSolverMap(local_e28,local_10c0,pSVar49,(int *)0x0);
    if ((char)local_1080 != '\0') {
      opr_NodeAndDofDefinition::GetMaps(poVar79,local_d58);
      local_e58 = local_d38;
    }
    opr_NodeAndDofDefinition::GetMaps(poVar79,local_bc0);
  }
  else {
    local_10b8 = 0;
    local_10a8[0] = 0;
    local_10b4 = 0;
    local_10b0 = 0;
    local_10cc = 0;
    auVar16._8_8_ = 0;
    auVar16._0_8_ = (longlong)local_10c0;
    _Var46 = SUB168(ZEXT816(4) * auVar16,0);
    if (SUB168(ZEXT816(4) * auVar16,8) != 0) {
      _Var46 = 0xffffffffffffffff;
    }
    piVar47 = mem_OperatorNewThrowBuiltin(_Var46);
    std_pamsAcousOrder_C
              ((int *)local_1078,piVar47,pSVar49,(int *)&local_10b8,local_10a8,&local_10b4,
               (int *)&local_10b0,(int *)&local_10cc);
    poVar79 = local_e28;
    opr_NodeAndDofDefinition::SetupSolverMap(local_e28,iVar35,pSVar49,piVar47);
    opr_NodeAndDofDefinition::GetMaps(poVar79,local_d58);
    local_e58 = local_d38;
    uVar76 = local_1040;
  }
  local_107c = *(uint *)(*(longlong *)poVar79 + 0xb8);
  uVar67 = (ulonglong)(int)local_107c;
  local_1090[0] = *(uint *)local_1078;
  local_10b0 = 0;
  local_10cc = 0;
  local_10b4 = 0;
  local_10b8 = 0;
  local_10a8[0] = 0;
  pSVar83 = pSVar82;
  if (1 < (int)uVar76) {
    auVar17._8_8_ = 0;
    auVar17._0_8_ = (longlong)local_a20;
    _Var46 = SUB168(ZEXT816(4) * auVar17,0);
    if (SUB168(ZEXT816(4) * auVar17,8) != 0) {
      _Var46 = 0xffffffffffffffff;
    }
    pSVar83 = mem_OperatorNewThrowBuiltin(_Var46);
  }
  pSVar84 = local_10a0;
  if (1 < (int)uVar76) {
    std_pamsAcousOrder_C
              ((int *)local_1090,(int *)pSVar83,(SMAFsmNodalDofs *)local_10a0,(int *)&local_10b8,
               local_10a8,&local_10b4,(int *)&local_10b0,(int *)&local_10cc);
  }
  opr_NodeAndDofDefinition::SetupSolverMap
            (local_a48,local_a20,(SMAFsmNodalDofs *)pSVar84,(int *)pSVar83);
  uVar76 = local_1040;
  if (1 < (int)local_1040) {
    mem_Free(pSVar83);
  }
  pSVar43 = local_1058;
  if (local_10c8 == 1) {
    SMAStaReorderDampSing((SMAMtxMatrix *)local_1050,(SMAMtxMatrix *)local_1060,local_1058);
  }
  local_ce8 = 4;
  local_ce0 = SMABasPODCopy<int>;
  local_cd8 = (code *)0x0;
  local_cd0 = 0;
  lStack_cc8 = 0;
  local_cc0 = 0;
  if ((char)local_1080 != '\0') {
    SMAFsmSystemDofDefinition::SolverToSystemDofs(pSVar43,local_cf0);
  }
  local_ff0[0] = 0;
  auVar18._8_8_ = 0;
  auVar18._0_8_ = (longlong)*(int *)pSVar43;
  _Var46 = SUB168(ZEXT816(4) * auVar18,0);
  if (SUB168(ZEXT816(4) * auVar18,8) != 0) {
    _Var46 = 0xffffffffffffffff;
  }
  piVar47 = mem_OperatorNewThrowBuiltin(_Var46);
  pSVar83 = local_10a0;
  if (local_103c != 0) {
    local_10cc = (uint)(1 < (int)uVar76);
    std_markamsmpcnodes(local_ff0,piVar47);
  }
  local_1088 = 0;
  auVar19._8_8_ = 0;
  auVar19._0_8_ = (longlong)*(int *)(pSVar43 + 8);
  _Var46 = SUB168(ZEXT816(4) * auVar19,0);
  if (SUB168(ZEXT816(4) * auVar19,8) != 0) {
    _Var46 = 0xffffffffffffffff;
  }
  local_f88 = mem_OperatorNewThrowBuiltin(_Var46);
  auVar20._8_8_ = 0;
  auVar20._0_8_ = uVar67;
  _Var46 = SUB168(ZEXT816(4) * auVar20,0);
  if (SUB168(ZEXT816(4) * auVar20,8) != 0) {
    _Var46 = 0xffffffffffffffff;
  }
  local_1098 = (SMADynModalSystem *)uVar67;
  piVar50 = mem_OperatorNewThrowBuiltin(_Var46);
  local_1020[0] = *local_1038;
  local_e10 = (SMAMtxSparseMatrix *)0x0;
  local_fe8 = (pme_2DBlockedDenseArray *)piVar50;
  pcVar41 = getenv("ABA_FREQ_NO_LC");
  if (pcVar41 == (char *)0x0) {
    pSVar54 = (SMAMtxSparseMatrix *)pSVar82;
    if (*local_1038 != 0) {
      local_dc8 = mem_OperatorNewThrow(0x120);
      if (local_dc8 != (SMAEqsPmeBlockedDenseMatrix *)0x0) {
        pSVar54 = (SMAMtxSparseMatrix *)
                  SMAMtxSparseMatrix::SMAMtxSparseMatrix((SMAMtxSparseMatrix *)local_dc8,0,0,0);
      }
      SMAStaLCUtilities::GetLCDataForAMS(local_af0,pSVar54);
      if (*(longlong *)(pSVar54 + 0x18) != 0) {
        uVar77 = *(uint *)(pSVar54 + 0x24);
      }
      if (uVar77 + *(int *)(pSVar54 + 0x20) == 0) {
        SMAMtxSparseMatrix::~SMAMtxSparseMatrix(pSVar54);
        mem_Free(pSVar54);
        *local_1038 = 0;
        local_1020[0] = 0;
        pSVar83 = local_10a0;
        pSVar54 = (SMAMtxSparseMatrix *)0x0;
      }
      else {
        if (_File != (_iobuf *)0x0) {
          fprintf(_File,"DATA SPECIFIED IN *FREQUENCY PROCEDURE TO DEFINE RESIDUAL MODES\n");
          SMAStaLCUtilities::PrintLCDataForAMS(pSVar54,_File,6,0.0);
          fflush(_File);
        }
        SMAMtxSparseMatrix::Transpose(pSVar54);
        iVar35 = SMAMtxSparseMatrix::NumberOfRows(pSVar54);
        piVar68 = SMAMtxSparseMatrix::GetRowOrdinals(pSVar54);
        memcpy(piVar50,piVar68,(longlong)iVar35 << 2);
        local_1020[0] = SMAMtxSparseMatrix::NumberOfRows(pSVar54);
        uVar77 = SMAMtxSparseMatrix::NumberOfColumns(pSVar54);
        *local_1038 = uVar77;
        pSVar83 = local_10a0;
        local_e10 = pSVar54;
        if (_File != (_iobuf *)0x0) {
          fprintf(_File," *** RESIDUAL VECTORS IN SPARSE MATRIX ***\n");
          fprintf(_File," numResVecMatRows  = %d \n",(ulonglong)local_1020[0]);
          fprintf(_File," numResVecMatCols  = %d \n",(ulonglong)*local_1038);
          fflush(_File);
          pSVar83 = local_10a0;
        }
      }
    }
    std_SetSelectiveRecoveryDofs
              (local_af0,local_a48,pSVar54,(SMAFsmNodalDofs *)pSVar83,(int *)local_1078,local_10c4,
               bVar32,local_ff0[0],piVar47,(int *)&local_1088,(int *)local_f88,piVar50);
  }
  else {
    std_SetSelectiveRecoveryAndResidualVectorDofs
              (local_af0,local_a48,(SMAFsmNodalDofs *)pSVar83,(int *)local_1078,local_10c4,bVar32,
               local_ff0[0],piVar47,(int *)&local_1088,(int *)local_f88,(int *)local_1020,piVar50);
  }
  mem_Free(piVar47);
  admC_ReturnTemporary(pSVar83,0x22);
  puVar10 = local_1070;
  local_dc8 = (SMAEqsPmeBlockedDenseMatrix *)0x0;
  pSVar43 = local_1058;
  if (*local_1070 != 0) {
    if (_File != (_iobuf *)0x0) {
      omi_Timer::Start(local_fb8);
      fprintf(_File," **%s\n","PROJECT ACOUSTIC COUPLING MATRIX-START");
      fflush(_File);
    }
    pbVar38 = omi_Singleton<bcu_ResourceMonitor>::Instance();
    bcu_ResourceMonitor::Mark(pbVar38,"RightProjectAcousticCoupling-Start");
    uVar77 = local_1048;
    pSVar43 = local_1058;
    pSVar83 = pSVar82;
    if (local_1048 != 0) {
      pSVar83 = *(SMAEqsPmeBlockedDenseMatrix **)(local_1008 + 0x40);
    }
    local_dc8 = std_ProjectAcousticCouplingOnAcousticModes
                          (*puVar10,*(SMAEqsPmeBlockedDenseMatrix **)(local_1008 + 0x30),local_1058,
                           local_af0,*(int *)local_ed8,local_1048,pSVar83,_File);
    if (_File != (_iobuf *)0x0) {
      fprintf(_File," numSolidEqns  = %d ; ",(ulonglong)local_107c);
      fprintf(_File," numAcousModes = %d ; ",(ulonglong)*puVar10);
      fprintf(_File," numAcousRetainedDofs = %d \n",(ulonglong)uVar77);
      fflush(_File);
      fprintf(_File," **%s\n","PROJECT ACOUSTIC COUPLING MATRIX-END");
      fflush(_File);
      omi_Timer::Stop(local_fb8);
      dVar89 = omi_Timer::GetElapsedTime(local_fb8);
      fprintf(_File," **ELAPSED TIME: %-35s = %10.2f sec\n\n","Acoustic coupling matrix projection",
              dVar89);
      fflush(_File);
    }
    pbVar38 = omi_Singleton<bcu_ResourceMonitor>::Instance();
    bcu_ResourceMonitor::Mark(pbVar38,"RightProjectAcousticCoupling-End");
  }
  puVar10 = local_f80;
  local_1090[0] = *local_f80;
  if ((0.0 < dVar90) ||
     (pSVar83 = (SMAEqsPmeBlockedDenseMatrix *)(ulonglong)local_1090[0], local_103c != 0)) {
    local_1090[0] = 0;
    pSVar83 = pSVar82;
  }
  local_ed8 = (SMAEqsPmeBlockedDenseMatrix *)0x0;
  if ((local_10c8 == 1) && (iVar35 = (int)pSVar83, 0 < iVar35)) {
    if (_File != (_iobuf *)0x0) {
      omi_Timer::Start(local_fb8);
      fprintf(_File," **%s\n","BUILD RHS FOR SINGULAR ACOUSTIC MODES-START");
      fflush(_File);
    }
    pbVar38 = omi_Singleton<bcu_ResourceMonitor>::Instance();
    bcu_ResourceMonitor::Mark(pbVar38,"BuildRhsForSingularAcousticModes-Start");
    uVar77 = *(uint *)(pSVar43 + 0xb8);
    local_10cc = uVar77;
    SMAMtxMatrix::SMAMtxMatrix(local_f70,uVar77,iVar35,3);
    pdVar62 = local_f60;
    lnz_CoupledAcousticExtension::AmsSingularAcousticRhs
              ((lnz_CoupledAcousticExtension *)local_ec8,local_f60,uVar77,local_1058);
    pSVar84 = SMAStaAMSUtilities::CreateBlockedDenseMatrix(uVar77,*puVar10,"admFAC");
    local_ed8 = pSVar84;
    SMAEqsPmeBlockedDenseMatrix::ClearData(pSVar84);
    SMAEqsPmeBlockedDenseMatrix::SetColumns(pSVar84,0,iVar35 - 1,pdVar62);
    if (_File != (_iobuf *)0x0) {
      fprintf(_File,"--- Original Singular Acoustic Modes ---\n");
      fprintf(_File," numSolRhsVectors  = %d\n",pSVar83);
      if (0 < (int)uVar77) {
        do {
          fprintf(_File," %5d:",pSVar82);
          pdVar81 = pdVar62;
          if (0 < (int)pSVar83) {
            do {
              fprintf(_File," %7.4f,",*pdVar81);
              pSVar83 = pSVar83 + -1;
              pdVar81 = pdVar81 + (int)uVar77;
            } while (pSVar83 != (SMAEqsPmeBlockedDenseMatrix *)0x0);
            pSVar83 = (SMAEqsPmeBlockedDenseMatrix *)(ulonglong)local_1090[0];
          }
          fprintf(_File,"\n");
          uVar76 = (int)pSVar82 + 1;
          pSVar82 = (SMAEqsPmeBlockedDenseMatrix *)(ulonglong)uVar76;
          pdVar62 = pdVar62 + 1;
        } while ((int)uVar76 < (int)uVar77);
      }
      fflush(_File);
      fprintf(_File," **%s\n","BUILD RHS FOR SINGULAR ACOUSTIC MODES-END");
      fflush(_File);
      omi_Timer::Stop(local_fb8);
      dVar89 = omi_Timer::GetElapsedTime(local_fb8);
      fprintf(_File," **ELAPSED TIME: %-35s = %10.2f sec\n\n",
              "Build Rhs for singular acoustic modes",dVar89);
      fflush(_File);
      uVar70 = local_10bc;
    }
    pbVar38 = omi_Singleton<bcu_ResourceMonitor>::Instance();
    bcu_ResourceMonitor::Mark(pbVar38,"BuildRhsForSingularAcousticModes-End");
    SMAMtxMatrix::~SMAMtxMatrix(local_f70);
  }
  this_01 = (FILE *)0x0;
  if (_File != (_iobuf *)0x0) {
    omi_Timer::Start(local_fb8);
    fprintf(_File," **%s\n","PAMS DRIVER FOR STRUCTURAL DOMAIN-START");
    fflush(_File);
  }
  uVar77 = 0;
  local_10b8 = 0;
  local_10cc = 0;
  local_10a0 = (SMAEqsPmeBlockedDenseMatrix *)0x0;
  pSVar53 = thr_GlobalSingleton<SMAStsShrModelDofDef>::Instance();
  pSVar43 = SMAStsShrModelDofDef::ConstGet(pSVar53);
  if (uVar70 == 2) {
    local_1068 = 6;
  }
  uVar76 = uVar77;
  if (local_1050 != (FILE *)0x0) {
    uVar76 = *(uint *)((longlong)local_1050 + 4);
  }
  uVar70 = uVar77;
  if (local_1060 != (FILE *)0x0) {
    uVar70 = *(uint *)((longlong)local_1060 + 4);
  }
  iVar35 = uVar70 + uVar76 + local_1068;
  uVar74 = uVar77;
  if (iVar35 != 0) {
    pbVar38 = omi_Singleton<bcu_ResourceMonitor>::Instance();
    bcu_ResourceMonitor::Mark(pbVar38,"AddDenseVectors-Start");
    local_10a0 = SMAStaAMSUtilities::CreateBlockedDenseMatrix(local_107c,iVar35,"admDenseRhs");
    uVar36 = local_10bc;
    if (local_10bc == 2) {
      SMAEqsPmeBlockedDenseMatrix::ClearData(local_10a0);
    }
    uVar74 = local_1068;
    pSVar85 = local_bc0;
    if (1 < (int)local_1040) {
      pSVar85 = local_d58;
    }
    if ((local_1068 != 0) && (uVar36 == 0)) {
      if (local_10c8 == 1) {
        SMAStaAMSUtilities::AddDenseVectors(local_a78,local_bf8,pSVar43,0,local_10a0,local_1058);
      }
      else {
        SMAStaAMSUtilities::AddDenseVectors(local_a78,local_bf8,0,pSVar85,local_10a0);
      }
    }
    pbVar38 = omi_Singleton<bcu_ResourceMonitor>::Instance();
    bcu_ResourceMonitor::Mark(pbVar38,"AddDenseVectors-End");
  }
  pFVar55 = local_1050;
  pFVar56 = local_1060;
  if (local_10c8 == 1) {
    local_10b8 = *(uint *)((longlong)local_1050 + 4);
    local_10cc = *(uint *)((longlong)local_1060 + 4);
    if (_File != (_iobuf *)0x0) {
      omi_Timer::Start(local_fb8);
      fprintf(_File," **%s\n","COPY DENSE RHS VECTORS-START");
      fflush(_File);
    }
    pbVar38 = omi_Singleton<bcu_ResourceMonitor>::Instance();
    bcu_ResourceMonitor::Mark(pbVar38,"CopyDenseRhsVectors-Start");
    pSVar82 = local_10a0;
    if (uVar76 != 0) {
      SMAEqsPmeBlockedDenseMatrix::SetColumns
                (local_10a0,uVar74,(uVar74 + uVar76) - 1,*(double **)((longlong)pFVar55 + 0x10));
      pFVar56 = local_1060;
      uVar74 = uVar74 + uVar76;
    }
    if (uVar70 != 0) {
      SMAEqsPmeBlockedDenseMatrix::SetColumns
                (pSVar82,uVar74,(uVar70 - 1) + uVar74,*(double **)((longlong)pFVar56 + 0x10));
    }
    if (_File != (_iobuf *)0x0) {
      fprintf(_File," numDenseRhsVectors    = %d\n",0);
      fprintf(_File," - numVDampSingVectors = %d\n",(ulonglong)local_10b8);
      fprintf(_File," - numSDampSingVectors = %d\n",(ulonglong)local_10cc);
      fflush(_File);
    }
    SMAMtxMatrix::~SMAMtxMatrix((SMAMtxMatrix *)pFVar55);
    mem_Free(pFVar55);
    SMAMtxMatrix::~SMAMtxMatrix((SMAMtxMatrix *)pFVar56);
    mem_Free(pFVar56);
    if (_File != (_iobuf *)0x0) {
      fprintf(_File," **%s\n","COPY DENSE RHS VECTORS-END");
      fflush(_File);
      omi_Timer::Stop(local_fb8);
      dVar89 = omi_Timer::GetElapsedTime(local_fb8);
      fprintf(_File," **ELAPSED TIME: %-35s = %10.2f sec\n\n","Copy dense Rhs vectors",dVar89);
      fflush(_File);
    }
    pbVar38 = omi_Singleton<bcu_ResourceMonitor>::Instance();
    bcu_ResourceMonitor::Mark(pbVar38,"CopyDenseRhsVectors-End");
  }
  pSVar82 = local_10a0;
  if (local_10a0 == (SMAEqsPmeBlockedDenseMatrix *)0x0) {
    local_10a8[0] = 0;
  }
  else {
    local_10a8[0] = (**(code **)(*(longlong *)local_10a0 + 8))(local_10a0);
  }
  local_10b4 = 0;
  local_f80 = (uint *)0x0;
  local_1000 = (FILE *)0x0;
  local_10b0 = 0;
  local_1044 = 0;
  local_ff8 = (double *)0x0;
  local_1050 = (FILE *)0x0;
  local_1084 = 0;
  local_1030[0] = local_1088;
  local_1060 = local_f88;
  pFVar56 = this_01;
  if ((char)local_1080 != '\0') {
    local_eb0 = CONCAT44(local_eb0._4_4_,4);
    local_ea8 = SMABasPODCopy<int>;
    local_ea0 = (code *)0x0;
    local_e98 = 0;
    dStack_e90 = 0.0;
    local_e88 = 0;
    std_SubGenUtilities::SetActiveNodalDofs(local_cf0,(SMABasVector<int> *)&local_eb8);
    if (_File != (_iobuf *)0x0) {
      fprintf(_File," === AMS-based Substr Generate (Structural Domain) ===\n");
    }
    SMAStaStdSubGenTaskInfo::SMAStaStdSubGenTaskInfo
              ((SMAStaStdSubGenTaskInfo *)&local_9b8,local_10c0,(SMAFsmNodalDofs *)local_fe0,
               local_cf0,_File);
    uVar67 = (ulonglong)local_9ac;
    local_10b4 = local_9ac;
    if (local_9ac != 0) {
      auVar21._8_8_ = 0;
      auVar21._0_8_ = uVar67;
      _Var46 = SUB168(ZEXT816(4) * auVar21,0);
      if (SUB168(ZEXT816(4) * auVar21,8) != 0) {
        _Var46 = 0xffffffffffffffff;
      }
      local_f80 = mem_OperatorNewThrowBuiltin(_Var46);
      memcpy(local_f80,local_938,uVar67 * 4);
    }
    uVar76 = local_9a8;
    uVar67 = (ulonglong)(int)local_9a8;
    local_10b0 = local_9a8;
    bVar32 = SMAStaStdSubGenTaskInfo::RecoveryFlag((SMAStaStdSubGenTaskInfo *)&local_9b8);
    if ((bVar32) && (uVar76 == 0)) {
      local_1084 = 1;
    }
    iVar35 = local_1084;
    bVar32 = SMAStaStdSubGenTaskInfo::RecoveryFlag((SMAStaStdSubGenTaskInfo *)&local_9b8);
    uVar74 = local_107c;
    uVar70 = local_1088;
    pSVar73 = local_1098;
    if ((bVar32) && (local_1084 = iVar35, uVar76 != 0)) {
      iVar35 = 2;
      local_1084 = 2;
    }
    if (iVar35 == 2) {
      auVar22._8_8_ = 0;
      auVar22._0_8_ = uVar67;
      _Var46 = SUB168(ZEXT816(4) * auVar22,0);
      if (SUB168(ZEXT816(4) * auVar22,8) != 0) {
        _Var46 = 0xffffffffffffffff;
      }
      piVar47 = mem_OperatorNewThrowBuiltin(_Var46);
      local_ff8 = (double *)piVar47;
      memcpy(piVar47,local_900,uVar67 * 4);
      uVar70 = local_1088;
      if (local_1088 == 0) {
        local_1030[0] = 0;
        local_1060 = this_01;
      }
      else {
        local_1044 = *(uint *)(*(longlong *)local_e28 + 8);
        auVar23._8_8_ = 0;
        auVar23._0_8_ = (longlong)(int)local_1044;
        _Var46 = SUB168(ZEXT816(4) * auVar23,0);
        if (SUB168(ZEXT816(4) * auVar23,8) != 0) {
          _Var46 = 0xffffffffffffffff;
        }
        pFVar55 = mem_OperatorNewThrowBuiltin(_Var46);
        local_1050 = pFVar55;
        std_MergeSelectiveRecoveryDofs
                  ((int *)&local_1044,(int *)pFVar55,uVar70,(int *)local_f88,uVar76,piVar47);
        local_1030[0] = local_1044;
        local_1060 = pFVar55;
      }
LAB_18395f5ac:
      uVar74 = (uint)local_1098;
      pSVar73 = local_1098;
    }
    else {
      if (iVar35 != 1) goto LAB_18395f5ac;
      local_1030[0] = 0;
      local_1060 = (FILE *)0x0;
      if (local_1088 == 0) goto LAB_18395f5ac;
      local_1044 = local_107c;
      auVar25._8_8_ = 0;
      auVar25._0_8_ = local_1098;
      _Var46 = SUB168(ZEXT816(4) * auVar25,0);
      if (SUB168(ZEXT816(4) * auVar25,8) != 0) {
        _Var46 = 0xffffffffffffffff;
      }
      local_1050 = mem_OperatorNewThrowBuiltin(_Var46);
      pFVar55 = this_01;
      if ((0 < (int)uVar74) && (0xf < uVar74)) {
        uVar36 = uVar74 & 0x8000000f;
        if ((int)uVar36 < 0) {
          uVar36 = (uVar36 - 1 | 0xfffffff0) + 1;
        }
        iVar35 = 8;
        piVar47 = &local_1050->_charbuf;
        do {
          iVar37 = (int)pFVar55;
          *(int *)&((FILE *)(piVar47 + -8))->_ptr = iVar37;
          piVar47[-7] = iVar37 + 1;
          piVar47[-6] = iVar37 + 2;
          piVar47[-5] = iVar37 + 3;
          piVar47[-4] = iVar35 + -4;
          piVar47[-3] = iVar35 + -3;
          piVar47[-2] = iVar35 + -2;
          piVar47[-1] = iVar35 + -1;
          *piVar47 = iVar35;
          piVar47[1] = iVar35 + 1;
          piVar47[2] = iVar35 + 2;
          piVar47[3] = iVar35 + 3;
          piVar47[4] = iVar35 + 4;
          piVar47[5] = iVar35 + 5;
          piVar47[6] = iVar35 + 6;
          piVar47[7] = iVar35 + 7;
          pFVar55 = (FILE *)(ulonglong)(iVar37 + 0x10U);
          iVar35 = iVar35 + 0x10;
          piVar47 = piVar47 + 0x10;
          uVar70 = local_1088;
        } while ((int)(iVar37 + 0x10U) < (int)(uVar74 - uVar36));
      }
      for (lVar75 = (longlong)(int)pFVar55; lVar75 < (longlong)pSVar73; lVar75 = lVar75 + 1) {
        *(int *)((longlong)&local_1050->_ptr + lVar75 * 4) = (int)pFVar55;
        pFVar55 = (FILE *)(ulonglong)((int)pFVar55 + 1);
      }
    }
    iVar35 = SMAStaStdSubGenTaskInfo::FlexibleBodyFlag((SMAStaStdSubGenTaskInfo *)&local_9b8);
    if (iVar35 == 2) {
      local_1030[0] = 0;
      local_1060 = (FILE *)0x0;
      if (uVar70 != 0) {
        auVar24._8_8_ = 0;
        auVar24._0_8_ = pSVar73;
        _Var46 = SUB168(ZEXT816(4) * auVar24,0);
        if (SUB168(ZEXT816(4) * auVar24,8) != 0) {
          _Var46 = 0xffffffffffffffff;
        }
        local_1044 = uVar74;
        local_1050 = mem_OperatorNewThrowBuiltin(_Var46);
        pFVar55 = this_01;
        if ((0 < (int)uVar74) && (0xf < uVar74)) {
          uVar36 = uVar74 & 0x8000000f;
          if ((int)uVar36 < 0) {
            uVar36 = (uVar36 - 1 | 0xfffffff0) + 1;
          }
          iVar35 = 8;
          piVar47 = &local_1050->_charbuf;
          do {
            iVar37 = (int)pFVar55;
            *(int *)&((FILE *)(piVar47 + -8))->_ptr = iVar37;
            piVar47[-7] = iVar37 + 1;
            piVar47[-6] = iVar37 + 2;
            piVar47[-5] = iVar37 + 3;
            piVar47[-4] = iVar35 + -4;
            piVar47[-3] = iVar35 + -3;
            piVar47[-2] = iVar35 + -2;
            piVar47[-1] = iVar35 + -1;
            *piVar47 = iVar35;
            piVar47[1] = iVar35 + 1;
            piVar47[2] = iVar35 + 2;
            piVar47[3] = iVar35 + 3;
            piVar47[4] = iVar35 + 4;
            piVar47[5] = iVar35 + 5;
            piVar47[6] = iVar35 + 6;
            piVar47[7] = iVar35 + 7;
            pFVar55 = (FILE *)(ulonglong)(iVar37 + 0x10U);
            iVar35 = iVar35 + 0x10;
            piVar47 = piVar47 + 0x10;
            uVar70 = local_1088;
          } while ((int)(iVar37 + 0x10U) < (int)(uVar74 - uVar36));
        }
        for (lVar75 = (longlong)(int)pFVar55; lVar75 < (longlong)pSVar73; lVar75 = lVar75 + 1) {
          *(int *)((longlong)&local_1050->_ptr + lVar75 * 4) = (int)pFVar55;
          pFVar55 = (FILE *)(ulonglong)((int)pFVar55 + 1);
        }
      }
    }
    if (_File != (_iobuf *)0x0) {
      fprintf(_File," Number of equations for structural domain   = %d\n",(ulonglong)uVar74);
      fprintf(_File," Number of AMS       selective recovery dofs = %d\n",(ulonglong)uVar70);
      fprintf(_File," Number of SubGen    selective recovery dofs = %d\n",(ulonglong)uVar76);
      fprintf(_File," Number of Augmented selective recovery dofs = %d\n");
      fflush(_File);
    }
    local_10bc = *local_1070 + local_1048;
    local_10c0 = local_9ac;
    local_10c4 = (bool)(**(code **)(local_9b8 + 0x10))(&local_9b8);
    if ((local_10d4 == false) ||
       (cVar33 = (**(code **)(local_9b8 + 0x18))(&local_9b8), cVar33 == '\0')) {
      bVar32 = false;
    }
    else {
      bVar32 = true;
    }
    if ((local_10d3 == false) ||
       (cVar33 = (**(code **)(local_9b8 + 0x20))(&local_9b8), cVar33 == '\0')) {
      bVar88 = false;
    }
    else {
      bVar88 = true;
    }
    cVar33 = (**(code **)(local_9b8 + 0x28))(&local_9b8);
    uVar76 = (uint)(cVar33 != '\0');
    if ((cVar33 != '\0') && (local_9a8 != 0)) {
      uVar76 = 2;
    }
    bVar34 = SMAStaStdSubGenTaskInfo::FixedInterfaceFlag((SMAStaStdSubGenTaskInfo *)&local_9b8);
    iVar35 = SMAStaStdSubGenTaskInfo::FlexibleBodyFlag((SMAStaStdSubGenTaskInfo *)&local_9b8);
    local_fe0 = mem_OperatorNewThrow(0x50);
    if (local_fe0 != (pme_EigenPairData *)0x0) {
      pFVar56 = (FILE *)SMAEqsPmeCondensedOperators::SMAEqsPmeCondensedOperators
                                  ((SMAEqsPmeCondensedOperators *)local_fe0,local_10c0,0,local_10bc,
                                   local_10c4,bVar32,bVar88,uVar76,2 - (uint)bVar34,iVar35 == 2);
    }
    local_1000 = pFVar56;
    SMAEqsPmeCondensedOperators::PrintCondensedOperatorsInfo
              ((SMAEqsPmeCondensedOperators *)pFVar56,_File);
    SMAStaStdSubGenTaskInfo::~SMAStaStdSubGenTaskInfo((SMAStaStdSubGenTaskInfo *)&local_9b8);
    if (local_ea0 != (code *)0x0) {
      (*local_ea0)(local_e98,((longlong)dStack_e90 - local_e98) / (longlong)(int)local_eb0);
    }
    pSVar82 = local_10a0;
    if (local_e98 != 0) {
      mem_Free();
      pSVar82 = local_10a0;
    }
  }
  puVar10 = local_f80;
  pFVar55 = local_1060;
  local_fe0 = mem_OperatorNewThrow(0x78);
  pFVar57 = this_01;
  if (local_fe0 != (pme_EigenPairData *)0x0) {
    pFVar57 = (FILE *)pme_EigenPairData::pme_EigenPairData(local_fe0);
  }
  local_1060 = pFVar57;
  local_fe0 = mem_OperatorNewThrow(0x28);
  if (local_fe0 == (pme_EigenPairData *)0x0) {
    local_10a0 = (SMAEqsPmeBlockedDenseMatrix *)0x0;
  }
  else {
    local_10a0 = (SMAEqsPmeBlockedDenseMatrix *)
                 pme_ModalOperators::pme_ModalOperators
                           ((pme_ModalOperators *)local_fe0,local_10a8[0] + *local_1070,local_10d4,
                            local_10d3);
  }
  pcVar41 = "\n     AMS EIGENSOLVER FOR COUPLED ACOUSTIC-STRUCTURAL DOMAIN";
  if (local_10c8 != 1) {
    pcVar41 = "\n     AMS EIGENSOLVER FOR STRUCTURAL DOMAIN";
  }
  cfi_WriteFort(pcVar41);
  pSVar54 = local_e10;
  piVar47 = (int *)&DAT_1839f45e0;
  if (piStack_ee0 != (int *)0x0) {
    piVar47 = local_ee8;
  }
  iVar35 = std_pamsDriver(true,*local_d88,(char *)piVar47,local_10ac,dVar2,dVar90,dVar3,dVar4,dVar5,
                          *local_1010,(int *)local_1020,(int *)local_fe8,local_e10,(int *)local_1030
                          ,(int *)pFVar55,local_1048 + *local_1070,local_dc8,local_10a8[0],pSVar82,
                          local_1090[0],local_ed8,&local_10d4,(int *)local_1078,local_e58,
                          (pme_EigenPairData *)pFVar57,(pme_ModalOperators *)local_10a0,local_f00,
                          local_10b4,(int *)puVar10,(SMAEqsPmeCondensedOperators *)pFVar56,
                          local_10d0,dVar6);
  uVar76 = *(uint *)((longlong)&pFVar57->_ptr + 4);
  *local_1038 = *(uint *)((longlong)&pFVar57->_base + 4);
  local_1090[0] = uVar76;
  mem_Free(puVar10);
  if (pSVar54 != (SMAMtxSparseMatrix *)0x0) {
    SMAMtxSparseMatrix::~SMAMtxSparseMatrix(pSVar54);
    mem_Free(pSVar54);
  }
  if (iVar35 == 0) {
    if (uVar76 == 0) {
      pcVar41 = "AMS EIGENSOLVER HAS FOUND NO EIGENVALUES.";
      goto LAB_18395fbab;
    }
  }
  else {
    pcVar41 = 
    "AMS EIGENSOLVER FAILED. PLEASE LOOK FOR ADDITIONAL ERROR MESSAGES. IF NO OTHER ERROR IS ISSUED, PLEASE CONTACT YOUR LOCAL OFFICE."
    ;
LAB_18395fbab:
    cfi_WriteMessage(0xfffffffd,pcVar41);
  }
  mem_Free(local_fe8);
  if (_File != (_iobuf *)0x0) {
    fprintf(_File," **%s\n","PAMS DRIVER FOR STRUCTURAL DOMAIN-END");
    fflush(_File);
    omi_Timer::Stop(local_fb8);
    omi_Timer::GetElapsedTime(local_fb8);
    fprintf(_File," **ELAPSED TIME: %-35s = %10.2f sec\n\n","PAMS driver for structural domain");
    fflush(_File);
  }
  pbVar38 = omi_Singleton<bcu_ResourceMonitor>::Instance();
  bcu_ResourceMonitor::Mark(pbVar38,"AmsDriver-End");
  if (_File != (_iobuf *)0x0) {
    omi_Timer::Start(local_fb8);
    fprintf(_File," **%s\n","COPY EIGENVALUES TO SIM-START");
    fflush(_File);
  }
  pbVar38 = omi_Singleton<bcu_ResourceMonitor>::Instance();
  bcu_ResourceMonitor::Mark(pbVar38,"CopyEigenValuesToSim-Start");
  std_DynManager::LogFile(local_ed0);
  if (local_10c8 == 1) {
    pSVar53 = thr_GlobalSingleton<SMAStsShrModelDofDef>::Instance();
    pSVar58 = SMAStsShrModelDofDef::ConstGet(pSVar53);
    local_b48 = 8;
    local_b40 = SMABasStandardCopy<SMAFsmNodalDofs>;
    local_b38 = SMABasStandardDestroy<FieldInfo>;
    local_b30 = (SMAFsmNodalDofs *)0x0;
    lStack_b28 = 0;
    local_b20 = 0;
    SMAFsmSystemDofDefinition::NodalDofs(pSVar58,local_b50);
    SMAFsmSystemDofDefinition::SMAFsmSystemDofDefinition
              (local_5b8,local_b30,*(int *)pSVar58,0,false);
    pSVar43 = local_1058;
    if (local_103c != 0) {
      SMABasVector<int>::SMABasVector<int>(local_f38,(longlong)*(int *)(local_1058 + 0xb8));
      pSVar28 = local_1058;
      pFVar56 = this_01;
      pFVar55 = this_01;
      pFVar80 = this_01;
      if (0 < *(int *)(pSVar43 + 0xb8)) {
        do {
          SMAFsmSystemDofDefinition::NodeDofFromSolverDof(pSVar28,(int)&local_e58);
          if (*(int *)(*(longlong *)(pSVar28 + 0x60) + (longlong)local_e58._4_4_ * 4) != 10) {
            *(undefined4 *)((longlong)local_f18 + (longlong)pFVar56) =
                 *(undefined4 *)
                  (*(longlong *)(pSVar58 + 0x30) +
                  (longlong)(*(int *)(pSVar58 + 0xc) * (int)local_e58 + local_e58._4_4_) * 4);
            pFVar80 = (FILE *)(ulonglong)((int)pFVar80 + 1);
            pFVar56 = (FILE *)((longlong)&pFVar56->_ptr + 4);
          }
          SMAFsmNodeDof::~SMAFsmNodeDof((SMAFsmNodeDof *)&local_e58);
          uVar76 = (int)pFVar55 + 1;
          pFVar55 = (FILE *)(ulonglong)uVar76;
          _File = local_1018;
        } while ((int)uVar76 < *(int *)(pSVar28 + 0xb8));
      }
      SMAFsmSystemDofDefinition::SetupSolverDofs(local_5b8,(int)pFVar80,local_f18);
      if (local_f20 != (code *)0x0) {
        (*local_f20)(local_f18,(lStack_f10 - (longlong)local_f18) / (longlong)local_f30);
      }
      if (local_f18 != (int *)0x0) {
        mem_Free();
      }
    }
    local_fe0 = mem_OperatorNewThrow(0x2c8);
    if (local_fe0 == (pme_EigenPairData *)0x0) {
      local_1098 = (SMADynModalSystem *)0x0;
    }
    else {
      local_1098 = (SMADynModalSystem *)
                   SMADynModalSystem::SMADynModalSystem
                             ((SMADynModalSystem *)local_fe0,local_af0,local_5b8,local_e18);
    }
    SMAFsmSystemDofDefinition::~SMAFsmSystemDofDefinition(local_5b8);
    if (local_b38 != (code *)0x0) {
      (*local_b38)(local_b30,(lStack_b28 - (longlong)local_b30) / (longlong)local_b48);
    }
    if (local_b30 != (SMAFsmNodalDofs *)0x0) {
      mem_Free();
    }
  }
  else {
    local_fe0 = mem_OperatorNewThrow(0x2c8);
    if (local_fe0 == (pme_EigenPairData *)0x0) {
      local_1098 = (SMADynModalSystem *)0x0;
    }
    else {
      local_1098 = (SMADynModalSystem *)
                   SMADynModalSystem::SMADynModalSystem
                             ((SMADynModalSystem *)local_fe0,local_af0,local_1058,local_e18);
    }
  }
  pSVar73 = local_1098;
  pSVar43 = SMADynModalSystem::DofDefinition(local_1098);
  local_10c0 = -1;
  local_10bc = 0xffffffff;
  pFVar56 = (FILE *)(ulonglong)local_b14;
  if (local_b08 == 0) {
    pFVar56 = this_01;
  }
  iVar35 = (int)pFVar56;
  pFVar56 = this_01;
  if (*local_1070 != 0) {
    pFVar56 = *(FILE **)(local_1008 + 0x18);
  }
  local_10ac = iVar35;
  std_CopyEigenValuesToSim
            (pSVar73,local_1010,(int *)local_f78,dVar90,dVar2,(int *)local_1090,&local_10c0,
             *(double **)&pFVar57->_flag,(int *)local_1038,(int *)local_1070,(int *)&local_10bc,
             (double *)pFVar56,iVar35);
  iVar37 = local_10c0;
  if (local_10c0 < 0) {
    cfi_WriteMessage(0xfffffffd,
                     "AMS EIGENSOLVER HAS FOUND NO EIGENVALUES WITHIN THE SPECIFIED RANGE.");
  }
  if ((int)local_10bc < 0) {
    cfi_WriteMessage(0xfffffffd,
                     "AMS EIGENSOLVER HAS FOUND NO EIGENVALUES IN ACOUSTIC DOMAIN WITHIN THE SPECIFIED RANGE."
                    );
  }
  uVar76 = local_1090[0];
  if (iVar35 + local_1090[0] == 0) {
    cfi_WriteMessage(0xfffffffd,"ALL REQUESTED MODES ARE ACOUSTIC MODES.");
  }
  if ((1 < (int)local_1040) && (*local_1070 == 0)) {
    cfi_WriteMessage(0xfffffffd,"ALL REQUESTED MODES ARE STRUCTRUAL MODES.");
  }
  if ((*local_1038 != 0) && (iVar37 != 0)) {
    cfi_WriteMessage(0xfffffffd,
                     "THE MINIMUM FREQUENCY OF INTEREST WAS SPECIFIED AND THE RESIDUAL MODES ARE NOT STATICALLY COMPLETE. RERUN THE ANALYSIS WITHOUT THE MINIMUM FREQUENCY OF INTEREST OR DO NOT REQUEST RESIDUAL MODES."
                    );
  }
  pbVar38 = omi_Singleton<bcu_ResourceMonitor>::Instance();
  bcu_ResourceMonitor::Mark(pbVar38,"CopyEigenValuesToSim-End");
  if (_File != (FILE *)0x0) {
    fprintf(_File," **%s\n","COPY EIGENVALUES TO SIM-END");
    fflush(_File);
    omi_Timer::Stop(local_fb8);
    dVar90 = omi_Timer::GetElapsedTime(local_fb8);
    fprintf(_File," **ELAPSED TIME: %-35s = %10.2f sec\n\n","Copy eigenvalues to sim",dVar90);
    fflush(_File);
    omi_Timer::Start(local_fb8);
    fprintf(_File," **%s\n","COPY EIGENMODES TO SIM-START");
    fflush(_File);
  }
  pbVar38 = omi_Singleton<bcu_ResourceMonitor>::Instance();
  bcu_ResourceMonitor::Mark(pbVar38,"CopyEigenModesToSim-Start");
  psVar39 = thr_ThreadSingleton<std_PartitionManager>::Instance();
  bVar32 = psVar39[0x1321] == (std_PartitionManager)0x0;
  if (local_103c == 0) {
    iVar37 = *(int *)(pSVar43 + 8);
  }
  else {
    iVar37 = *(int *)(pSVar43 + 0xb8);
  }
  pSVar59 = SMADynModalSystem::CreateModeShapes(pSVar73,iVar37,bVar32);
  local_1038 = (uint *)0x0;
  local_1078 = pSVar59;
  if (((char)local_1080 != '\0') && (local_1044 != 0)) {
    local_1038 = (uint *)std_CreateMappingFromUnionArray
                                   (local_1088,(int *)local_f88,local_1044,(int *)local_1050);
  }
  if (_File != (FILE *)0x0) {
    omi_Timer::Start(local_fb8);
  }
  omi_IntTable<int,SMABasOmiDefaultAllocator>::omi_IntTable<int,SMABasOmiDefaultAllocator>
            ((omi_IntTable<int,SMABasOmiDefaultAllocator> *)&local_d08);
  omi_IntTable<int,SMABasOmiDefaultAllocator>::omi_IntTable<int,SMABasOmiDefaultAllocator>
            ((omi_IntTable<int,SMABasOmiDefaultAllocator> *)&local_d20);
  uVar70 = local_107c;
  if (local_10c8 == 1) {
    if (0 < *(int *)&local_1060->_base) {
      pSVar82 = (SMAEqsPmeBlockedDenseMatrix *)local_1060[2]._ptr;
      iVar35 = (*(code *)**(undefined8 **)pSVar82)(pSVar82);
      iVar37 = (**(code **)(*(longlong *)pSVar82 + 8))(pSVar82);
      SMAMtxMatrix::SMAMtxMatrix(local_f70,iVar35,iVar37,3);
      SMAEqsPmeBlockedDenseMatrix::GetColumns(pSVar82,0,iVar37 - 1,local_f60);
      SMAMtxMatrix::~SMAMtxMatrix(local_f70);
      pSVar59 = local_1078;
      iVar35 = local_10ac;
    }
    pSVar58 = local_1058;
    local_f30 = 4;
    local_f28 = SMABasPODCopy<int>;
    local_f20 = (code *)0x0;
    local_f18 = (int *)0x0;
    lStack_f10 = 0;
    local_f08 = 0;
    SMABasVector<int>::SMABasVector<int>
              ((SMABasVector<int> *)&local_dc8,(longlong)*(int *)(local_1058 + 0xb8));
    pSVar60 = (SMASimCSetID *)(**(code **)(*(longlong *)pSVar59 + 8))(pSVar59,&local_fe0);
    SMAMtxUtilities::GetOrdinals(pSVar60,local_f38);
    pSVar28 = local_1058;
    pFVar56 = this_01;
    pFVar55 = this_01;
    if (0 < *(int *)(pSVar58 + 0xb8)) {
      do {
        SMAFsmSystemDofDefinition::NodeDofFromSolverDof(pSVar28,(int)&local_1010);
        if (*(int *)(*(longlong *)(pSVar28 + 0x60) + (longlong)local_1010._4_4_ * 4) == 10) {
          *(undefined4 *)((longlong)&pFVar55->_ptr + local_da8) = 0xffffffff;
        }
        else {
          *(undefined4 *)((longlong)&pFVar55->_ptr + local_da8) =
               *(undefined4 *)
                (*(longlong *)(pSVar43 + 0x30) +
                (longlong)(*(int *)(pSVar43 + 0xc) * (int)local_1010 + local_1010._4_4_) * 4);
        }
        SMAFsmNodeDof::~SMAFsmNodeDof((SMAFsmNodeDof *)&local_1010);
        uVar70 = (int)pFVar56 + 1;
        pFVar56 = (FILE *)(ulonglong)uVar70;
        pFVar55 = (FILE *)((longlong)&pFVar55->_ptr + 4);
        _File = local_1018;
        uVar76 = local_1090[0];
      } while ((int)uVar70 < *(int *)(pSVar28 + 0xb8));
    }
    SMAMtxUtilities::MapIntVectors
              ((SMABasVector<int> *)&local_dc8,local_f38,
               (omi_IntTable<int,SMABasOmiDefaultAllocator> *)&local_d08);
    uVar70 = *(uint *)(local_1078 + 0x2c);
    local_107c = uVar70;
    if (local_db0 != (code *)0x0) {
      (*local_db0)(local_da8,(local_da0 - local_da8) / (longlong)(int)piStack_dc0);
    }
    if (local_da8 != 0) {
      mem_Free();
    }
    if (local_f20 != (code *)0x0) {
      (*local_f20)(local_f18,(lStack_f10 - (longlong)local_f18) / (longlong)local_f30);
    }
    pSVar73 = local_1098;
    if (local_f18 != (int *)0x0) {
      mem_Free();
      pSVar73 = local_1098;
    }
  }
  pFVar56 = this_01;
  if (*local_1070 != 0) {
    pFVar56 = *(FILE **)(local_1008 + 0x30);
  }
  if (local_103c != 0) {
    uVar70 = local_1088;
  }
  local_1040 = uVar70;
  std_CopyEigenModesToSim
            (local_1078,uVar76,local_10c0,(SMAEqsPmeBlockedDenseMatrix *)local_1060[1]._ptr,
             *local_1070,local_10bc,(SMAEqsPmeBlockedDenseMatrix *)pFVar56,uVar70,(int *)local_1038,
             local_10d0,local_b18,(omi_IntTable<int,SMABasOmiDefaultAllocator> *)&local_d08,_File);
  pFVar56 = local_1060;
  this_03 = local_1098;
  if (local_10c8 == 1) {
    pSVar59 = SMADynModalSystem::CreateAcousticLeftModeShapes(pSVar73,iVar35,bVar32);
    local_f78 = pSVar59;
    SMABasVector<int>::SMABasVector<int>
              ((SMABasVector<int> *)local_f70,(longlong)*(int *)(local_1058 + 0xb8));
    local_f30 = 4;
    local_f28 = SMABasPODCopy<int>;
    local_f20 = (code *)0x0;
    local_f18 = (int *)0x0;
    lStack_f10 = 0;
    local_f08 = 0;
    pSVar60 = (SMASimCSetID *)(**(code **)(*(longlong *)pSVar59 + 8))(pSVar59,&local_fe0);
    SMAMtxUtilities::GetOrdinals(pSVar60,local_f38);
    pSVar58 = local_1058;
    pFVar56 = this_01;
    pFVar55 = this_01;
    if (0 < *(int *)(local_1058 + 0xb8)) {
      do {
        SMAFsmSystemDofDefinition::NodeDofFromSolverDof(pSVar58,(int)&local_1010);
        iVar35 = -1;
        if (*(int *)(*(longlong *)(pSVar58 + 0x60) + (longlong)local_1010._4_4_ * 4) == 10) {
          lVar75 = *(longlong *)(pSVar43 + 0x58);
          uVar70 = *(uint *)(lVar75 + 0x18) & 8;
          uVar76 = 8 >> ((byte)*(undefined4 *)(lVar75 + 0x1c) & 0x1f);
          if ((uVar76 < *(uint *)(lVar75 + 0x14)) &&
             (lVar75 = *(longlong *)(*(longlong *)(lVar75 + 8) + (ulonglong)uVar76 * 8), lVar75 != 0
             )) {
            uVar74 = 0 >> ((byte)*(undefined4 *)(lVar75 + 0x3c) & 0x1f);
            uVar76 = uVar77;
            if ((uVar74 < *(uint *)(lVar75 + 0x34)) &&
               ((puVar10 = *(uint **)(*(longlong *)(lVar75 + 0x48) + (ulonglong)uVar74 * 8),
                puVar10 != (uint *)0x0 && (puVar10 != (uint *)0x0)))) {
              uVar76 = *puVar10;
            }
            if ((uVar76 >> uVar70 & 1) != 0) {
              iVar35 = *(int *)(*(longlong *)
                                 (*(longlong *)(lVar75 + 0x20) +
                                 (ulonglong)(uVar70 >> (*(byte *)(lVar75 + 0x14) & 0x3f)) * 8) +
                               (ulonglong)(*(uint *)(lVar75 + 0x18) & uVar70) * 4);
            }
          }
          *(undefined4 *)((longlong)&pFVar56->_ptr + local_f50) =
               *(undefined4 *)
                (*(longlong *)(pSVar43 + 0x30) +
                (longlong)(*(int *)(pSVar43 + 0xc) * (int)local_1010 + iVar35) * 4);
        }
        else {
          *(undefined4 *)((longlong)&pFVar56->_ptr + local_f50) = 0xffffffff;
        }
        SMAFsmNodeDof::~SMAFsmNodeDof((SMAFsmNodeDof *)&local_1010);
        uVar74 = (int)pFVar55 + 1;
        pFVar56 = (FILE *)((longlong)&pFVar56->_ptr + 4);
        pFVar55 = (FILE *)(ulonglong)uVar74;
        pSVar59 = local_f78;
        _File = local_1018;
        uVar76 = local_1090[0];
        uVar70 = local_1040;
      } while ((int)uVar74 < *(int *)(pSVar58 + 0xb8));
    }
    SMAMtxUtilities::MapIntVectors
              ((SMABasVector<int> *)local_f70,local_f38,
               (omi_IntTable<int,SMABasOmiDefaultAllocator> *)&local_d20);
    pFVar56 = local_1060;
    pFVar55 = this_01;
    if (*local_1070 != 0) {
      pFVar55 = *(FILE **)(local_1008 + 0x30);
    }
    std_CopyPsiToSim(pSVar59,uVar76,local_10c0,(SMAEqsPmeBlockedDenseMatrix *)local_1060[1]._ptr,
                     *local_1070,local_10bc,(SMAEqsPmeBlockedDenseMatrix *)pFVar55,uVar70,
                     (int *)local_1038,local_10d0,local_b18,
                     (omi_IntTable<int,SMABasOmiDefaultAllocator> *)&local_d20);
    this_03 = local_1098;
    if (0 < local_10ac) {
      std_ModalUtilities::AdjustAcousticLeftModeShapes
                (*(double **)&pFVar56->_flag,local_1078,pSVar59,
                 (lnz_CoupledAcousticExtension *)local_ec8,pSVar43,local_1058,local_1098,local_10ac,
                 true);
      this_03 = local_1098;
      iVar35 = SMADynModalSystem::NumberOfSingularAcousticModes(local_1098);
      std_ModalUtilities::CopySingularAcousticVecs(pSVar59,local_a08,iVar35);
    }
    std_ModalUtilities::AcousticEigenData(this_03,true);
    if (local_f20 != (code *)0x0) {
      (*local_f20)(local_f18,(lStack_f10 - (longlong)local_f18) / (longlong)local_f30);
    }
    if (local_f18 != (int *)0x0) {
      mem_Free();
    }
    if (local_f58 != (code *)0x0) {
      (*local_f58)(local_f50,(local_f48 - local_f50) / (longlong)local_f68);
    }
    if (local_f50 != 0) {
      mem_Free();
    }
  }
  mem_Free(local_1038);
  pbVar38 = omi_Singleton<bcu_ResourceMonitor>::Instance();
  bcu_ResourceMonitor::Mark(pbVar38,"CopyEigenModesToSim-End");
  if (_File != (FILE *)0x0) {
    fprintf(_File," **%s\n","COPY EIGENMODES TO SIM-END");
    fflush(_File);
    omi_Timer::Stop(local_fb8);
    dVar90 = omi_Timer::GetElapsedTime(local_fb8);
    fprintf(_File," **ELAPSED TIME: %-35s = %10.2f sec\n\n","Copy eigenmodes to sim",dVar90);
    fflush(_File);
    omi_Timer::Start(local_fb8);
    fprintf(_File," **%s\n","EIGEN RF CALCULATION-START");
    fflush(_File);
  }
  pbVar38 = omi_Singleton<bcu_ResourceMonitor>::Instance();
  bcu_ResourceMonitor::Mark(pbVar38,"EigenRFCalculation-Start");
  SMAStaRFUtilities::SetEigenRFRecoveryMatrices(this_03,false);
  SMAStaRFUtilities::RecoverEigenRF(this_03);
  pbVar38 = omi_Singleton<bcu_ResourceMonitor>::Instance();
  bcu_ResourceMonitor::Mark(pbVar38,"EigenRFCalculation-End");
  if (_File != (FILE *)0x0) {
    fprintf(_File," **%s\n","EIGEN RF CALCULATION-END");
    fflush(_File);
    omi_Timer::Stop(local_fb8);
    dVar90 = omi_Timer::GetElapsedTime(local_fb8);
    fprintf(_File," **ELAPSED TIME: %-35s = %10.2f sec\n\n","Eigen RF Calculation",dVar90);
    fflush(_File);
  }
  if (((local_103c == 0) &&
      (piVar47 = (int *)SMAFsmFrequencyTask::CompositeModalDamping(local_9e0),
      *(longlong *)(piVar47 + 2) != 0)) && (*piVar47 != 0)) {
    if (_File != (FILE *)0x0) {
      omi_Timer::Start(local_fb8);
      fprintf(_File," **%s\n","COMPOSITE MODAL DAMPING CALCULATION-START");
      fflush(_File);
    }
    pbVar38 = omi_Singleton<bcu_ResourceMonitor>::Instance();
    bcu_ResourceMonitor::Mark(pbVar38,"CompositeModalDampingCalculation-Start");
    std_ModalUtilities::CompositeModalDamping(this_03);
    pbVar38 = omi_Singleton<bcu_ResourceMonitor>::Instance();
    bcu_ResourceMonitor::Mark(pbVar38,"CompositeModalDampingCalculation-End");
    if (_File != (FILE *)0x0) {
      fprintf(_File," **%s\n","COMPOSITE MODAL DAMPING CALCULATION-END");
      fflush(_File);
      omi_Timer::Stop(local_fb8);
      dVar90 = omi_Timer::GetElapsedTime(local_fb8);
      fprintf(_File," **ELAPSED TIME: %-35s = %10.2f sec\n\n","Composite Modal Damping Calculation",
              dVar90);
      fflush(_File);
    }
  }
  if ((char)local_1080 == '\0') goto LAB_183960c74;
  if (_File != (FILE *)0x0) {
    omi_Timer::Start(local_fb8);
    fprintf(_File," **%s\n","COPY SUBSTRUCTURE MODES TO SIM-START");
    fflush(_File);
  }
  pbVar38 = omi_Singleton<bcu_ResourceMonitor>::Instance();
  bcu_ResourceMonitor::Mark(pbVar38,"CopySubstructureModesToSim-Start");
  SMAStaStdSubGenTaskInfo::SMAStaStdSubGenTaskInfo(local_7b8);
  SMAStaAmsSubOperatorManager::SMAStaAmsSubOperatorManager
            (local_8d8,local_cf0,local_7b8,local_10b4,(pme_EigenPairData *)pFVar56,
             (pme_ModalOperators *)local_10a0,(SMAEqsPmeCondensedOperators *)local_1000,local_1048,
             local_1008,local_1028,local_ec0,_File);
  pFVar55 = (FILE *)0x0;
  if (local_1084 == 2) {
    if (local_1088 == 0) {
      if (_File != (FILE *)0x0) {
        fprintf(_File," **%s\n","**NOTE:FULL RECOVERY IN AMS AND SELECTIVE RECOVERY IN SUBGEN.");
        fflush(_File);
      }
      uVar70 = local_107c;
      uVar67 = (ulonglong)(int)local_107c;
      auVar26._8_8_ = 0;
      auVar26._0_8_ = uVar67;
      _Var46 = SUB168(ZEXT816(4) * auVar26,0);
      if (SUB168(ZEXT816(4) * auVar26,8) != 0) {
        _Var46 = 0xffffffffffffffff;
      }
      pFVar57 = mem_OperatorNewThrowBuiltin(_Var46);
      pdVar62 = local_ff8;
      pFVar56 = pFVar57;
      if (0 < (int)uVar70) {
        for (; uVar67 != 0; uVar67 = uVar67 - 1) {
          *(undefined4 *)&pFVar56->_ptr = 0xffffffff;
          pFVar56 = (FILE *)((longlong)&pFVar56->_ptr + 4);
        }
      }
      lVar75 = (longlong)(int)local_10b0;
      pFVar55 = this_01;
      pFVar56 = local_1060;
      pFVar80 = this_01;
      this_03 = local_1098;
      if (0 < lVar75) {
        do {
          iVar35 = opr_NodeAndDofDefinition::SystemToSolverOrdinal
                             (local_a48,*(int *)((longlong)pdVar62 + pFVar80 * 4));
          *(int *)((longlong)&pFVar57->_ptr + (longlong)iVar35 * 4) = (int)pFVar55;
          pFVar80 = (FILE *)((longlong)&pFVar80->_ptr + 1);
          pFVar55 = (FILE *)(ulonglong)((int)pFVar55 + 1);
          pFVar56 = local_1060;
          this_03 = local_1098;
          uVar76 = local_1090[0];
        } while ((longlong)pFVar80 < lVar75);
      }
    }
    else {
      if (_File != (FILE *)0x0) {
        fprintf(_File," **%s\n","**NOTE:SELECTIVE RECOVERY IN BOTH AMS AND SUBGEN.");
        fflush(_File);
      }
      pFVar57 = (FILE *)std_CreateMappingFromUnionArray
                                  (local_10b0,(int *)local_ff8,local_1044,(int *)local_1050);
    }
  }
  else {
    pFVar57 = pFVar55;
    if (local_1084 == 1) {
      if (local_1088 == 0) {
        if (_File != (FILE *)0x0) {
          pcVar41 = "**NOTE:FULL RECOVERY IN BOTH AMS AND SUBGEN.";
          goto LAB_183960e53;
        }
      }
      else {
        pFVar57 = this_01;
        if (_File != (FILE *)0x0) {
          pcVar41 = "**NOTE:SELECTIVE RECOVERY IN AMS AND FULL RECOVERY IN SUBGEN.";
LAB_183960e53:
          fprintf(_File," **%s\n",pcVar41);
          fflush(_File);
          pFVar57 = pFVar55;
        }
      }
    }
    else if (_File != (FILE *)0x0) {
      pcVar41 = "**NOTE:NO RECOVERY MATRIX IN SUBGEN.";
      goto LAB_183960e53;
    }
  }
  iVar35 = SMAStaStdSubGenTaskInfo::FlexibleBodyFlag(local_7b8);
  if ((local_1084 != 0) || (iVar35 == 2)) {
    SMAStaAmsSubOperatorManager::CopySubstructureModesToSubSystem(local_8d8,(int *)pFVar57);
  }
  mem_Free(pFVar57);
  pbVar38 = omi_Singleton<bcu_ResourceMonitor>::Instance();
  bcu_ResourceMonitor::Mark(pbVar38,"CopySubstructureModesToSim-End");
  if (_File != (FILE *)0x0) {
    fprintf(_File," **%s\n","COPY SUBSTRUCTURE MODES TO SIM-END");
    fflush(_File);
    omi_Timer::Stop(local_fb8);
    dVar90 = omi_Timer::GetElapsedTime(local_fb8);
    fprintf(_File," **ELAPSED TIME: %-35s = %10.2f sec\n\n","Copy substructure modes to sim",dVar90)
    ;
    fflush(_File);
    omi_Timer::Start(local_fb8);
    fprintf(_File," **%s\n","COPY CONDENSED OPERATORS TO SIM-START");
    fflush(_File);
  }
  pbVar38 = omi_Singleton<bcu_ResourceMonitor>::Instance();
  bcu_ResourceMonitor::Mark(pbVar38,"CopyCondensedOperatorsToSim-Start");
  SMAStaAmsSubOperatorManager::CopyCondensedOperatorsToSim(local_8d8);
  pbVar38 = omi_Singleton<bcu_ResourceMonitor>::Instance();
  bcu_ResourceMonitor::Mark(pbVar38,"CopyCondensedOperatorsToSim-End");
  if (_File != (FILE *)0x0) {
    fprintf(_File," **%s\n","COPY CONDENSED OPERATORS TO SIM-END");
    fflush(_File);
    omi_Timer::Stop(local_fb8);
    dVar90 = omi_Timer::GetElapsedTime(local_fb8);
    fprintf(_File," **ELAPSED TIME: %-35s = %10.2f sec\n\n","Copy condensed operators to sim",dVar90
           );
    fflush(_File);
  }
  if (iVar35 != 0) {
    SMAStaAmsSubOperatorManager::GenerateFlexibleBody(local_8d8);
  }
  SMAStaAmsSubOperatorManager::~SMAStaAmsSubOperatorManager(local_8d8);
  SMAStaStdSubGenTaskInfo::~SMAStaStdSubGenTaskInfo(local_7b8);
LAB_183960c74:
  mem_Free(local_f88);
  mem_Free(local_ff8);
  mem_Free(local_1050);
  pFVar55 = local_1000;
  if (local_1000 != (FILE *)0x0) {
    SMAEqsPmeCondensedOperators::~SMAEqsPmeCondensedOperators
              ((SMAEqsPmeCondensedOperators *)local_1000);
    mem_Free(pFVar55);
  }
  pSVar31 = local_ec0;
  if (local_ec0 != (SMAEqsPmeCondensedOperators *)0x0) {
    SMAEqsPmeCondensedOperators::~SMAEqsPmeCondensedOperators(local_ec0);
    mem_Free(pSVar31);
  }
  pme_EigenPairData::~pme_EigenPairData((pme_EigenPairData *)pFVar56);
  mem_Free(pFVar56);
  ppVar30 = local_1008;
  if (local_1008 != (pme_EigenPairData *)0x0) {
    pme_EigenPairData::~pme_EigenPairData(local_1008);
    mem_Free(ppVar30);
  }
  ppVar61 = pme_ModalOperators::GetModalOperator((pme_ModalOperators *)local_10a0,2);
  local_10b0 = 0;
  local_fe8 = ppVar61;
  if ((ppVar61 != (pme_2DBlockedDenseArray *)0x0) && (local_1068 != 0)) {
    iVar35 = *(int *)(local_1078 + 0x30);
    local_10b0 = local_1068;
    pdVar62 = admC_GetTemporary((longlong)(int)(local_1068 * iVar35) << 3,0x22);
    local_10b4 = SMADynModalSystem::NumberOfSingularAcousticModes(local_1098);
    if (((int)uVar76 < iVar35) && (0 < (int)uVar76)) {
      uVar70 = (*(code *)**(undefined8 **)ppVar61)(ppVar61);
      if (uVar70 < uVar76) {
        SMAMtxUtilities::ReportAndAbort
                  ("numSolidModes <= pmeProjectedVectors->NumberOfRows()",
                   "G:\\R422\\BSF\\SMAStandard\\SMAStaStd.m\\src\\std_amsSol.cpp",0x660);
      }
      SMAMtxMatrix::SMAMtxMatrix((SMAMtxMatrix *)&local_fe0,uVar76,local_1068,3);
      (**(code **)(*(longlong *)ppVar61 + 0x10))(ppVar61,0,uVar76 - 1,0);
      SMAMtxMatrix::SMAMtxMatrix(local_f70,iVar35,local_1068,pdVar62,3);
      SMAMtxMatrix::Assign(local_f70,0.0);
      SMAMtxMatrix::SetRows
                (local_f70,local_10b4,local_10b4 + -1 + uVar76,(SMAMtxMatrix *)&local_fe0);
      SMAMtxMatrix::~SMAMtxMatrix(local_f70);
      SMAMtxMatrix::~SMAMtxMatrix((SMAMtxMatrix *)&local_fe0);
    }
    else {
      (**(code **)(*(longlong *)ppVar61 + 0x10))(ppVar61,local_10c0,local_10c0 + -1 + iVar35,0);
    }
    this_03 = local_1098;
    SMADynModalSystem::SetParticipationFactors(local_1098,pdVar62,0);
  }
  if (*in_stack_00000070 != 0) {
    if (_File != (FILE *)0x0) {
      omi_Timer::Start(local_fb8);
      fprintf(_File," **%s\n","COPY MODAL OPERATORS TO SIM-START");
      fflush(_File);
    }
    pbVar38 = omi_Singleton<bcu_ResourceMonitor>::Instance();
    bcu_ResourceMonitor::Mark(pbVar38,"CopyModalDampingOperatorsToSim-Start");
    local_1018 = (FILE *)0x0;
    local_1050 = (FILE *)0x0;
    if (local_10c8 == 1) {
      pbVar38 = omi_Singleton<bcu_ResourceMonitor>::Instance();
      bcu_ResourceMonitor::Mark(pbVar38,"AcousDampingProjection-Start");
      local_eb8 = 0xc;
      local_eb0 = 10;
      local_ea8 = (code *)0x0;
      local_ea0 = (code *)((ulonglong)local_ea0 & 0xffffffff00000000);
      local_e98 = 0;
      dStack_e90 = 0.0;
      local_e88 = CONCAT35(local_e88._5_3_,0x101000000);
      local_e80 = 0x3ff0000000000000;
      uStack_e78 = 0x3ff0000000000000;
      local_e70 = 0;
      local_e68 = 0;
      local_e60 = 0xffffffff;
      local_e5c = 0x101;
      local_e5a = 0;
      dStack_e90 = SMADynModalSystem::PropertyEvaluation(this_03);
      local_eb0 = CONCAT44(0xffffffff,(int)local_eb0);
      psVar63 = std_MtxGenDriver((SMAStaStdMtxGenData *)&local_eb8,(char *)0x0);
      pSVar59 = *(SMAMtxDenseMatrix **)(this_03 + 0x68);
      local_f30 = 4;
      local_f28 = SMABasPODCopy<int>;
      local_f20 = (code *)0x0;
      local_f18 = (int *)0x0;
      lStack_f10 = 0;
      local_f08 = 0;
      local_e00 = 4;
      local_df8 = SMABasPODCopy<int>;
      local_df0 = (code *)0x0;
      local_de8 = 0;
      lStack_de0 = 0;
      local_dd8 = 0;
      pSVar60 = (SMASimCSetID *)(**(code **)(*(longlong *)pSVar59 + 0x10))(pSVar59,&local_e58);
      SMAMtxUtilities::GetOrdinals(pSVar60,local_f38);
      pSVar65 = local_1078;
      pSVar60 = (SMASimCSetID *)(**(code **)(*(longlong *)local_1078 + 0x10))(local_1078,local_f70);
      SMAMtxUtilities::GetOrdinals(pSVar60,local_e08);
      SMAFsmGenericSystem::ViscousDamping((SMAFsmGenericSystem *)(psVar63 + 8));
      if (((local_fd8 != (int *)0x0) && ((int)local_fe0 != 0)) && (iStack_fcc != -1)) {
        SMAMtxSparseMatrix::SMAMtxSparseMatrix
                  ((SMAMtxSparseMatrix *)local_8d8,(SMASimDistributionID *)&local_fe0);
        uVar70 = uVar77;
        if (local_8c0 != 0) {
          uVar70 = local_8b4;
        }
        if ((uVar70 + local_8b8 != 0) &&
           (bVar88 = SMAMtxSparseMatrix::IsZero((SMAMtxSparseMatrix *)local_8d8), !bVar88)) {
          local_f78 = mem_OperatorNewThrow(0x100);
          pFVar56 = this_01;
          if (local_f78 != (SMAMtxDenseMatrix *)0x0) {
            pFVar56 = (FILE *)SMAMtxScratchDenseMatrix::SMAMtxScratchDenseMatrix
                                        ((SMAMtxScratchDenseMatrix *)local_f78,local_f38,local_e08,
                                         0x1000,0x20,0);
          }
          pSVar65 = local_1078;
          local_1018 = pFVar56;
          SMAMtxMappedOperations::Project
                    (pSVar59,(SMAMtxSparseMatrix *)local_8d8,local_1078,(SMAMtxDenseMatrix *)pFVar56
                     ,0);
        }
        SMAMtxSparseMatrix::~SMAMtxSparseMatrix((SMAMtxSparseMatrix *)local_8d8);
      }
      SMAFsmGenericSystem::StructuralDamping((SMAFsmGenericSystem *)(psVar63 + 8));
      if (((piStack_dc0 != (int *)0x0) && ((int)local_dc8 != 0)) && (iStack_db4 != -1)) {
        SMAMtxSparseMatrix::SMAMtxSparseMatrix
                  ((SMAMtxSparseMatrix *)local_7b8,(SMASimDistributionID *)&local_dc8);
        if (local_7a0 != 0) {
          uVar77 = local_794;
        }
        if ((uVar77 + local_798 != 0) &&
           (bVar88 = SMAMtxSparseMatrix::IsZero((SMAMtxSparseMatrix *)local_7b8), !bVar88)) {
          local_f78 = mem_OperatorNewThrow(0x100);
          pFVar56 = this_01;
          if (local_f78 != (SMAMtxDenseMatrix *)0x0) {
            pFVar56 = (FILE *)SMAMtxScratchDenseMatrix::SMAMtxScratchDenseMatrix
                                        ((SMAMtxScratchDenseMatrix *)local_f78,local_f38,local_e08,
                                         0x1000,0x20,0);
          }
          local_1050 = pFVar56;
          SMAMtxMappedOperations::Project
                    (pSVar59,(SMAMtxSparseMatrix *)local_7b8,pSVar65,(SMAMtxDenseMatrix *)pFVar56,0)
          ;
        }
        SMAMtxSparseMatrix::~SMAMtxSparseMatrix((SMAMtxSparseMatrix *)local_7b8);
      }
      if (psVar63 != (sub_GenericSystem *)0x0) {
        (*(code *)**(undefined8 **)psVar63)(psVar63,1);
      }
      pbVar38 = omi_Singleton<bcu_ResourceMonitor>::Instance();
      bcu_ResourceMonitor::Mark(pbVar38,"AcousDampingProjection-End");
      if (local_df0 != (code *)0x0) {
        (*local_df0)(local_de8,(lStack_de0 - local_de8) / (longlong)local_e00);
      }
      if (local_de8 != 0) {
        mem_Free();
      }
      if (local_f20 != (code *)0x0) {
        (*local_f20)();
      }
      this_03 = local_1098;
      if (local_f18 != (int *)0x0) {
        mem_Free();
        this_03 = local_1098;
      }
    }
    pFVar56 = local_1018;
    pSVar82 = local_10a0;
    if (((local_10d4 != false) &&
        (*(pme_ModalOperators *)(local_10a0 + 1) != (pme_ModalOperators)0x0)) ||
       (local_1018 != (FILE *)0x0)) {
      pSVar59 = SMADynModalSystem::CreateDamping(this_03,0,bVar32);
      if ((local_10d4 == false) || (*(pme_ModalOperators *)(pSVar82 + 1) == (pme_ModalOperators)0x0)
         ) {
        SMAMtxDenseMatrix::CopyValues(pSVar59,(SMAMtxDenseMatrix *)pFVar56);
      }
      else {
        ppVar61 = pme_ModalOperators::GetModalOperator((pme_ModalOperators *)pSVar82,0);
        iVar35 = local_10ac;
        std_CopyModalOperatorToSim(pSVar59,ppVar61,local_10c0,local_10ac);
        if (0 < (int)local_10b8) {
          iVar37 = *(int *)(local_1078 + 0x30);
          SMAMtxMatrix::SMAMtxMatrix((SMAMtxMatrix *)&local_e58,iVar37 - iVar35,local_10b8,3);
          (**(code **)(*(longlong *)local_fe8 + 0x10))
                    (local_fe8,local_10c0,local_10c0 + -1 + (iVar37 - iVar35));
          iVar27 = local_10ac;
          iVar35 = local_10ac + -1;
          SMAMtxDenseMatrix::SetValues
                    (pSVar59,local_10ac,iVar37 + -1,0,iVar35,(SMAMtxMatrix *)&local_e58);
          SMAMtxMatrix::SMAMtxMatrix(local_f70,iVar27,iVar37,3);
          memset(local_f60,0,(longlong)(iVar27 * iVar37) << 3);
          SMAMtxDenseMatrix::SetValues(pSVar59,0,iVar35,0,*(int *)(pSVar59 + 0x30) + -1,local_f70);
          SMAMtxMatrix::~SMAMtxMatrix(local_f70);
          SMAMtxMatrix::~SMAMtxMatrix((SMAMtxMatrix *)&local_e58);
          pSVar82 = local_10a0;
        }
        if (local_1018 != (FILE *)0x0) {
          SMAMtxDenseMatrix::AddAssign(pSVar59,(SMAMtxDenseMatrix *)local_1018);
        }
      }
      pcVar41 = getenv("ABA_PAMS_EXPORT_MODALOPERATORS");
      if (pcVar41 != (char *)0x0) {
        local_10b4 = uVar76 * uVar76;
        pdVar62 = (double *)adb_globalmemopen(&local_10b4);
        SMAMtxMatrix::SMAMtxMatrix(local_f70,uVar76,uVar76,pdVar62,3);
        SMAMtxDenseMatrix::GetValues(pSVar59,0,uVar76 - 1,0,uVar76 - 1,local_f70);
        std_ExportDenseMatrix("_modalViscDampingSIM",uVar76,uVar76,pdVar62);
        adb_memclose(pdVar62);
        SMAMtxMatrix::~SMAMtxMatrix(local_f70);
      }
    }
    pFVar56 = local_1050;
    if (((local_10d3 != false) && (*(pme_ModalOperators *)(pSVar82 + 2) != (pme_ModalOperators)0x0))
       || (local_1050 != (FILE *)0x0)) {
      pSVar59 = SMADynModalSystem::CreateDamping(local_1098,1,bVar32);
      if ((local_10d3 == false) || (*(pme_ModalOperators *)(pSVar82 + 2) == (pme_ModalOperators)0x0)
         ) {
        SMAMtxDenseMatrix::CopyValues(pSVar59,(SMAMtxDenseMatrix *)pFVar56);
      }
      else {
        ppVar61 = pme_ModalOperators::GetModalOperator((pme_ModalOperators *)pSVar82,1);
        iVar35 = local_10ac;
        std_CopyModalOperatorToSim(pSVar59,ppVar61,local_10c0,local_10ac);
        if (0 < (int)local_10cc) {
          iVar37 = *(int *)(local_1078 + 0x30);
          SMAMtxMatrix::SMAMtxMatrix((SMAMtxMatrix *)&local_e58,iVar37 - iVar35,local_10cc,3);
          (**(code **)(*(longlong *)local_fe8 + 0x10))
                    (local_fe8,local_10c0,local_10c0 + -1 + (iVar37 - iVar35));
          iVar27 = local_10ac;
          iVar35 = local_10ac + -1;
          SMAMtxDenseMatrix::SetValues
                    (pSVar59,local_10ac,iVar37 + -1,0,iVar35,(SMAMtxMatrix *)&local_e58);
          SMAMtxMatrix::SMAMtxMatrix(local_f70,iVar27,iVar37,3);
          memset(local_f60,0,(longlong)(iVar27 * iVar37) << 3);
          SMAMtxDenseMatrix::SetValues(pSVar59,0,iVar35,0,*(int *)(pSVar59 + 0x30) + -1,local_f70);
          SMAMtxMatrix::~SMAMtxMatrix(local_f70);
          SMAMtxMatrix::~SMAMtxMatrix((SMAMtxMatrix *)&local_e58);
        }
        if (local_1050 != (FILE *)0x0) {
          SMAMtxDenseMatrix::AddAssign(pSVar59,(SMAMtxDenseMatrix *)local_1050);
        }
      }
      pcVar41 = getenv("ABA_PAMS_EXPORT_MODALOPERATORS");
      if (pcVar41 != (char *)0x0) {
        local_10cc = uVar76 * uVar76;
        pdVar62 = (double *)adb_globalmemopen(&local_10cc);
        SMAMtxMatrix::SMAMtxMatrix(local_f70,uVar76,uVar76,pdVar62,3);
        SMAMtxDenseMatrix::GetValues(pSVar59,0,uVar76 - 1,0,uVar76 - 1,local_f70);
        std_ExportDenseMatrix("_modalStrDampingSIM",uVar76,uVar76,pdVar62);
        adb_memclose(pdVar62);
        SMAMtxMatrix::~SMAMtxMatrix(local_f70);
      }
    }
    this_03 = local_1098;
    iVar35 = local_10ac;
    uVar77 = local_10bc;
    if (((local_10d2._0_1_ != false) && (local_1028[1] != (pme_ModalOperators)0x0)) &&
       (local_10c8 != 1)) {
      pSVar59 = SMADynModalSystem::CreateDamping(local_1098,2,bVar32);
      ppVar61 = pme_ModalOperators::GetModalOperator(local_1028,0);
      iVar35 = local_10ac;
      uVar77 = local_10bc;
      std_CopyModalOperatorToSim(pSVar59,ppVar61,local_10bc,local_10ac);
      pcVar41 = getenv("ABA_PAMS_EXPORT_MODALOPERATORS");
      if (pcVar41 != (char *)0x0) {
        local_10cc = *local_1070 * *local_1070;
        pdVar62 = (double *)adb_globalmemopen(&local_10cc);
        SMAMtxMatrix::SMAMtxMatrix(local_f70,*local_1070,*local_1070,pdVar62,3);
        SMAMtxDenseMatrix::GetValues(pSVar59,0,*local_1070 - 1,0,*local_1070 - 1,local_f70);
        std_ExportDenseMatrix("_modalAcousViscDampingSIM",*local_1070,*local_1070,pdVar62);
        adb_memclose(pdVar62);
        SMAMtxMatrix::~SMAMtxMatrix(local_f70);
        iVar35 = local_10ac;
      }
    }
    if (((local_10d2._1_1_ != '\0') && (local_1028[2] != (pme_ModalOperators)0x0)) &&
       (local_10c8 != 1)) {
      pSVar59 = SMADynModalSystem::CreateDamping(this_03,3,bVar32);
      ppVar61 = pme_ModalOperators::GetModalOperator(local_1028,1);
      std_CopyModalOperatorToSim(pSVar59,ppVar61,uVar77,iVar35);
      pcVar41 = getenv("ABA_PAMS_EXPORT_MODALOPERATORS");
      puVar10 = local_1070;
      if (pcVar41 != (char *)0x0) {
        local_10cc = *local_1070 * *local_1070;
        pdVar62 = (double *)adb_globalmemopen(&local_10cc);
        SMAMtxMatrix::SMAMtxMatrix(local_f70,*puVar10,*puVar10,pdVar62,3);
        SMAMtxDenseMatrix::GetValues(pSVar59,0,*puVar10 - 1,0,*puVar10 - 1,local_f70);
        std_ExportDenseMatrix("_modalAcousStrucDampingSIM",*puVar10,*puVar10,pdVar62);
        adb_memclose(pdVar62);
        SMAMtxMatrix::~SMAMtxMatrix(local_f70);
      }
    }
    pbVar38 = omi_Singleton<bcu_ResourceMonitor>::Instance();
    bcu_ResourceMonitor::Mark(pbVar38,"CopyModalDampingOperatorsToSim-End");
    if (_File != (FILE *)0x0) {
      fprintf(_File," **%s\n","COPY MODAL OPERATORS TO SIM-END");
      fflush(_File);
      omi_Timer::Stop(local_fb8);
      dVar90 = omi_Timer::GetElapsedTime(local_fb8);
      fprintf(_File," **ELAPSED TIME: %-35s = %10.2f sec\n\n","Copy modal operators to sim",dVar90);
      fflush(_File);
    }
  }
  iVar35 = local_10a8[0];
  if ((local_10c8 == 1) && (local_10a8[0] != 0)) {
    if (_File != (FILE *)0x0) {
      omi_Timer::Start(local_fb8);
      fprintf(_File," **%s\n","COPY MODAL RHS VECTORS TO SIM-START");
      fflush(_File);
    }
    pbVar38 = omi_Singleton<bcu_ResourceMonitor>::Instance();
    bcu_ResourceMonitor::Mark(pbVar38,"CopyModalRhsVectorsToSim-Start");
    ppVar61 = pme_ModalOperators::GetModalOperator((pme_ModalOperators *)local_10a0,2);
    pbVar38 = omi_Singleton<bcu_ResourceMonitor>::Instance();
    bcu_ResourceMonitor::Mark(pbVar38,"CopyModalRhsVectorsToSim-End");
    if (_File != (FILE *)0x0) {
      fprintf(_File," **%s\n","COPY MODAL RHS VECTORS TO SIM-END");
      fflush(_File);
      omi_Timer::Stop(local_fb8);
      dVar90 = omi_Timer::GetElapsedTime(local_fb8);
      fprintf(_File," **ELAPSED TIME: %-35s = %10.2f sec\n\n","Copy modal rhs vectors to sim",dVar90
             );
      fflush(_File);
    }
    pcVar41 = getenv("ABA_PAMS_EXPORT_MODALOPERATORS");
    if (pcVar41 != (char *)0x0) {
      SMAMtxMatrix::SMAMtxMatrix(local_f70,uVar76,iVar35,3);
      pdVar62 = local_f60;
      pme_2DBlockedDenseArray::GetColumns(ppVar61,0,iVar35 - 1,local_f60);
      std_ExportDenseMatrix("_modalRhsDampSing",uVar76,iVar35,pdVar62);
      SMAMtxMatrix::~SMAMtxMatrix(local_f70);
    }
  }
  puVar10 = local_1070;
  if ((*local_1070 != 0) && (uVar76 != 0)) {
    if (_File != (FILE *)0x0) {
      omi_Timer::Start(local_fb8);
      fprintf(_File," **%s\n","COPY MODAL RHS VECTORS TO SIM-START");
      fflush(_File);
    }
    pbVar38 = omi_Singleton<bcu_ResourceMonitor>::Instance();
    bcu_ResourceMonitor::Mark(pbVar38,"CopyModalRhsVectorsToSim-Start");
    pvVar64 = admC_GetTemporary((longlong)(int)*puVar10 * (longlong)(int)uVar76 * 0x10,0x22);
    pdVar62 = (double *)((longlong)pvVar64 + (longlong)(int)*puVar10 * (longlong)(int)uVar76 * 8);
    ppVar61 = pme_ModalOperators::GetModalOperator((pme_ModalOperators *)local_10a0,2);
    (**(code **)(*(longlong *)ppVar61 + 0x10))(ppVar61,0,uVar76 - 1);
    uVar77 = *local_1070;
    pFVar56 = this_01;
    pFVar55 = this_01;
    if (0 < (int)uVar77) {
      do {
        if (0 < (int)uVar76) {
          pdVar81 = (double *)((longlong)pvVar64 + (longlong)(int)pFVar55 * 8);
          pFVar57 = this_01;
          do {
            pdVar62[(int)((int)pFVar57 * *local_1070 + (int)pFVar56)] = *pdVar81;
            uVar77 = (int)pFVar57 + 1;
            pFVar57 = (FILE *)(ulonglong)uVar77;
            pdVar81 = pdVar81 + 1;
          } while ((int)uVar77 < (int)uVar76);
          uVar77 = *local_1070;
        }
        uVar70 = (int)pFVar56 + 1;
        pFVar56 = (FILE *)(ulonglong)uVar70;
        pFVar55 = (FILE *)(ulonglong)((int)pFVar55 + uVar76);
      } while ((int)uVar70 < (int)uVar77);
    }
    SMAMtxMatrix::SMAMtxMatrix((SMAMtxMatrix *)&local_fe0,uVar77,uVar76,pdVar62,3);
    pSVar59 = SMADynModalSystem::CreateAcousticCoupling(this_03,bVar32);
    puVar10 = local_1070;
    SMAMtxDenseMatrix::SetValues(pSVar59,0,*local_1070 - 1,0,uVar76 - 1,(SMAMtxMatrix *)&local_fe0);
    pbVar38 = omi_Singleton<bcu_ResourceMonitor>::Instance();
    bcu_ResourceMonitor::Mark(pbVar38,"CopyModalRhsVectorsToSim-End");
    if (_File != (FILE *)0x0) {
      fprintf(_File," **%s\n","COPY MODAL RHS VECTORS TO SIM-END");
      fflush(_File);
      omi_Timer::Stop(local_fb8);
      dVar90 = omi_Timer::GetElapsedTime(local_fb8);
      fprintf(_File," **ELAPSED TIME: %-35s = %10.2f sec\n\n","Copy modal rhs vectors to sim",dVar90
             );
      fflush(_File);
    }
    pcVar41 = getenv("ABA_PAMS_EXPORT_MODALOPERATORS");
    if ((pcVar41 != (char *)0x0) &&
       (std_ExportDenseMatrix("_modalRhs",*puVar10,uVar76,pdVar62), local_103c == 0)) {
      local_f78 = mem_OperatorNewThrow(0x120);
      if (local_f78 != (SMAMtxDenseMatrix *)0x0) {
        this_01 = (FILE *)SMAMtxSparseMatrix::SMAMtxSparseMatrix
                                    ((SMAMtxSparseMatrix *)local_f78,0,0,0);
      }
      SMAMtxSparseMatrix::Import((SMAMtxSparseMatrix *)this_01,"ams_ac.ea",2);
      iVar35 = SMAMtxSparseMatrix::NumberOfRows((SMAMtxSparseMatrix *)this_01);
      iVar37 = SMAMtxSparseMatrix::NumberOfColumns((SMAMtxSparseMatrix *)this_01);
      pSVar59 = local_1078;
      pSVar65 = (SMAMtxDenseMatrix *)
                (**(code **)(*(longlong *)local_1078 + 0x18))
                          (local_1078,local_107c - iVar37,local_107c - 1,0);
      SMAMtxScratchDenseMatrix::SMAMtxScratchDenseMatrix
                ((SMAMtxScratchDenseMatrix *)local_8d8,iVar35,uVar76,0x1000,0x20);
      SMAMtxSparseMatrix::MultiplyDense
                ((SMAMtxSparseMatrix *)this_01,pSVar65,(SMAMtxDenseMatrix *)local_8d8,false);
      if (pSVar65 != (SMAMtxDenseMatrix *)0x0) {
        (*(code *)**(undefined8 **)pSVar65)(pSVar65,1);
      }
      if (this_01 != (FILE *)0x0) {
        SMAMtxSparseMatrix::~SMAMtxSparseMatrix((SMAMtxSparseMatrix *)this_01);
        mem_Free(this_01);
      }
      plVar66 = (longlong *)
                (**(code **)(*(longlong *)pSVar59 + 0x18))
                          (pSVar59,local_107c,(local_107c - 1) + iVar35,uVar76);
      puVar10 = local_1070;
      SMAMtxMatrix::SMAMtxMatrix(local_f70,*local_1070,uVar76,3);
      memset(local_f60,0,(longlong)(int)(*puVar10 * uVar76) << 3);
      (**(code **)(*plVar66 + 0x78))(plVar66,local_8d8,local_f60,0);
      (**(code **)*plVar66)(plVar66,1);
      std_ExportDenseMatrix("_modalRhsF",*puVar10,uVar76,local_f60);
      SMAMtxMatrix::~SMAMtxMatrix(local_f70);
      SMAMtxScratchDenseMatrix::~SMAMtxScratchDenseMatrix((SMAMtxScratchDenseMatrix *)local_8d8);
    }
    admC_ReturnTemporary(pvVar64,0x22);
    SMAMtxMatrix::~SMAMtxMatrix((SMAMtxMatrix *)&local_fe0);
  }
  ppVar29 = local_1028;
  if (local_1028 != (pme_ModalOperators *)0x0) {
    pme_ModalOperators::~pme_ModalOperators(local_1028);
    mem_Free(ppVar29);
  }
  pSVar82 = local_10a0;
  if (local_10a0 != (SMAEqsPmeBlockedDenseMatrix *)0x0) {
    pme_ModalOperators::~pme_ModalOperators((pme_ModalOperators *)local_10a0);
    mem_Free(pSVar82);
  }
  this_02 = SMABasAtiGlobalSingleton<SMABasCamCacheManager>::Instance();
  SMABasCamCacheManager::ClearFreeList(this_02);
  std_DynManager::AdoptModalSystem(local_ed0,local_1098);
  if (_File != (FILE *)0x0) {
    fprintf(_File," ====================================================================\n");
    fprintf(_File," ==                        End   of AMSSOL                        ===\n");
    fprintf(_File," ====================================================================\n");
    fclose(_File);
  }
  pbVar38 = omi_Singleton<bcu_ResourceMonitor>::Instance();
  bcu_ResourceMonitor::Mark(pbVar38,"AMSSOL-End");
  local_d20 = omi_IntTable<int,SMABasOmiDefaultAllocator>::vftable;
  if (local_d18 != (omi_UintTable<int,SMABasOmiDefaultAllocator> *)0x0) {
    omi_UintTable<int,SMABasOmiDefaultAllocator>::~omi_UintTable<int,SMABasOmiDefaultAllocator>
              (local_d18);
    mem_Free(local_d18);
  }
  if (local_d10 != (omi_UintTable<int,SMABasOmiDefaultAllocator> *)0x0) {
    omi_UintTable<int,SMABasOmiDefaultAllocator>::~omi_UintTable<int,SMABasOmiDefaultAllocator>
              (local_d10);
    mem_Free(local_d10);
  }
  local_d08 = omi_IntTable<int,SMABasOmiDefaultAllocator>::vftable;
  if (local_d00 != (omi_UintTable<int,SMABasOmiDefaultAllocator> *)0x0) {
    omi_UintTable<int,SMABasOmiDefaultAllocator>::~omi_UintTable<int,SMABasOmiDefaultAllocator>
              (local_d00);
    mem_Free(local_d00);
  }
  if (local_cf8 != (omi_UintTable<int,SMABasOmiDefaultAllocator> *)0x0) {
    omi_UintTable<int,SMABasOmiDefaultAllocator>::~omi_UintTable<int,SMABasOmiDefaultAllocator>
              (local_cf8);
    mem_Free(local_cf8);
  }
  SMADynLogFile::~SMADynLogFile(local_e18);
  if (local_cd8 != (code *)0x0) {
    (*local_cd8)(local_cd0,(lStack_cc8 - local_cd0) / (longlong)local_ce8);
  }
  if (local_cd0 != 0) {
    mem_Free();
  }
  if (local_ba8 != (code *)0x0) {
    (*local_ba8)(local_ba0,(lStack_b98 - local_ba0) / (longlong)local_bb8);
  }
  if (local_ba0 != 0) {
    mem_Free();
  }
  if (local_d40 != (code *)0x0) {
    (*local_d40)(local_d38,(lStack_d30 - (longlong)local_d38) / (longlong)local_d50);
  }
  if (local_d38 != (int *)0x0) {
    mem_Free();
  }
  if (local_be0 != (code *)0x0) {
    (*local_be0)(local_bd8,(lStack_bd0 - local_bd8) / (longlong)local_bf0);
  }
  if (local_bd8 != 0) {
    mem_Free();
  }
  SMAMtxMatrix::~SMAMtxMatrix(local_a78);
  SMAMtxMatrix::~SMAMtxMatrix(local_a08);
  SMAMtxMatrix::~SMAMtxMatrix(local_b18);
  SMAFsmModalSystem::~SMAFsmModalSystem(local_af0);
  opr_NodeAndDofDefinition::~opr_NodeAndDofDefinition(local_a48);
  if ((piStack_ee0 != (int *)0x0) && (*piStack_ee0 = *piStack_ee0 + -1, *piStack_ee0 == 0)) {
    atr_StringBase::Delete((atr_StringBase *)&local_ee8);
  }
  SMAFsmFrequencyTask::~SMAFsmFrequencyTask(local_9e0);
  asu_RefHandle<asu_StepTaskMapperRepr>::~asu_RefHandle<asu_StepTaskMapperRepr>
            ((asu_RefHandle<asu_StepTaskMapperRepr> *)local_e20);
  return;
}

