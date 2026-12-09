
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: void __cdecl SMAEqsPmeSmpAmsRecovery::SmpRecoverFullEigenModesUsingStack(class
   pme_DmpBlockManager * __ptr64,class pme_DmpBlockManager * __ptr64,class pme_DmpBlockManager *
   __ptr64,class pme_EigenPairData * __ptr64) __ptr64 */

void __thiscall
SMAEqsPmeSmpAmsRecovery::SmpRecoverFullEigenModesUsingStack
          (SMAEqsPmeSmpAmsRecovery *this,pme_DmpBlockManager *param_1,pme_DmpBlockManager *param_2,
          pme_DmpBlockManager *param_3,pme_EigenPairData *param_4)

{
  int iVar1;
  int iVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  bool bVar7;
  bool bVar8;
  bool bVar9;
  uint uVar10;
  longlong lVar11;
  SMAEqsPmeBlockedDenseMatrix *pSVar12;
  __uint64 _Var13;
  int *piVar14;
  pme_DmpBlockManager *this_00;
  pme_DmpBlockManager *ppVar15;
  pme_DmpBlockManager *this_01;
  SMAEqsPmeFullRecoveryTask *this_02;
  SMABasAtiThreadTask *pSVar16;
  thr_ThreadPool *this_03;
  thr_ThreadId *ptVar17;
  double *pdVar18;
  double *pdVar19;
  uint uVar20;
  pme_DmpBlockManager *ppVar21;
  int *piVar22;
  uint *puVar23;
  longlong lVar24;
  int iVar25;
  int iVar26;
  uint uVar27;
  double dVar28;
  double dVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  uint uVar34;
  uint uVar35;
  uint uVar36;
  uint uVar37;
  uint uVar38;
  uint uVar39;
  uint uVar40;
  uint uVar41;
  uint uVar42;
  uint uVar43;
  uint uVar44;
  uint uVar45;
  undefined1 auStackY_608 [32];
  int *local_570;
  int *local_558;
  SMAEqsPmeBlockedDenseMatrix *local_550;
  SMAEqsPmeBlockedDenseMatrix *local_538;
  omi_Timer local_510 [48];
  undefined8 local_4e0;
  omi_Timer local_4d8 [48];
  omi_Timer local_4a8 [48];
  char local_478 [1024];
  ulonglong local_78;
  
                    /* 0x6c520  2595
                       ?SmpRecoverFullEigenModesUsingStack@SMAEqsPmeSmpAmsRecovery@@AEAAXPEAVpme_DmpBlockManager@@00PEAVpme_EigenPairData@@@Z
                        */
  local_4e0 = 0xfffffffffffffffe;
  local_78 = DAT_1801d78a8 ^ (ulonglong)auStackY_608;
  omi_Timer::omi_Timer(local_4d8);
  omi_Timer::Reset(local_4d8);
  if (*(FILE **)(this + 0x1b0) != (FILE *)0x0) {
    fprintf(*(FILE **)(this + 0x1b0)," %s\n",
            " ***** FULL RECOVERY OF EIGENMODES USING STACK APPROACH ***** ");
    fflush(*(FILE **)(this + 0x1b0));
  }
  this_01 = (pme_DmpBlockManager *)0x0;
  uVar27 = 0;
  uVar10 = *(uint *)(this + 0x28);
  ppVar21 = this_01;
  ppVar15 = this_01;
  if (((0 < (int)uVar10) &&
      (ppVar21 = (pme_DmpBlockManager *)0x0, ppVar15 = (pme_DmpBlockManager *)0x0, 7 < uVar10)) &&
     (1 < DAT_1801d78b8)) {
    uVar30 = 0;
    uVar31 = 0;
    uVar32 = 0;
    uVar33 = 0;
    uVar38 = 0;
    uVar39 = 0;
    uVar40 = 0;
    uVar41 = 0;
    uVar42 = 0;
    uVar43 = 0;
    uVar44 = 0;
    uVar45 = 0;
    uVar20 = uVar10 & 0x80000007;
    if ((int)uVar20 < 0) {
      uVar20 = (uVar20 - 1 | 0xfffffff8) + 1;
    }
    uVar34 = 0;
    uVar35 = 0;
    uVar36 = 0;
    uVar37 = 0;
    piVar22 = (int *)(*(longlong *)(this + 0x50) + 0x120);
    ppVar21 = this_01;
    ppVar15 = this_01;
    do {
      iVar26 = piVar22[0x24];
      iVar25 = *piVar22;
      iVar1 = piVar22[-0x24];
      iVar2 = piVar22[-0x48];
      uVar30 = (uint)((int)uVar30 < iVar2) * iVar2 | ((int)uVar30 >= iVar2) * uVar30;
      uVar31 = (uint)((int)uVar31 < iVar1) * iVar1 | ((int)uVar31 >= iVar1) * uVar31;
      uVar32 = (uint)((int)uVar32 < iVar25) * iVar25 | ((int)uVar32 >= iVar25) * uVar32;
      uVar33 = (uint)((int)uVar33 < iVar26) * iVar26 | ((int)uVar33 >= iVar26) * uVar33;
      iVar26 = piVar22[0x25];
      iVar25 = piVar22[1];
      iVar1 = piVar22[-0x23];
      iVar2 = piVar22[-0x47];
      uVar34 = (uint)((int)uVar34 < iVar2) * iVar2 | ((int)uVar34 >= iVar2) * uVar34;
      uVar35 = (uint)((int)uVar35 < iVar1) * iVar1 | ((int)uVar35 >= iVar1) * uVar35;
      uVar36 = (uint)((int)uVar36 < iVar25) * iVar25 | ((int)uVar36 >= iVar25) * uVar36;
      uVar37 = (uint)((int)uVar37 < iVar26) * iVar26 | ((int)uVar37 >= iVar26) * uVar37;
      iVar26 = piVar22[0xb4];
      iVar25 = piVar22[0x90];
      iVar1 = piVar22[0x6c];
      iVar2 = piVar22[0x48];
      uVar38 = (uint)((int)uVar38 < iVar2) * iVar2 | ((int)uVar38 >= iVar2) * uVar38;
      uVar39 = (uint)((int)uVar39 < iVar1) * iVar1 | ((int)uVar39 >= iVar1) * uVar39;
      uVar40 = (uint)((int)uVar40 < iVar25) * iVar25 | ((int)uVar40 >= iVar25) * uVar40;
      uVar41 = (uint)((int)uVar41 < iVar26) * iVar26 | ((int)uVar41 >= iVar26) * uVar41;
      iVar26 = piVar22[0xb5];
      iVar25 = piVar22[0x91];
      iVar1 = piVar22[0x6d];
      iVar2 = piVar22[0x49];
      uVar42 = (uint)((int)uVar42 < iVar2) * iVar2 | ((int)uVar42 >= iVar2) * uVar42;
      uVar43 = (uint)((int)uVar43 < iVar1) * iVar1 | ((int)uVar43 >= iVar1) * uVar43;
      uVar44 = (uint)((int)uVar44 < iVar25) * iVar25 | ((int)uVar44 >= iVar25) * uVar44;
      uVar45 = (uint)((int)uVar45 < iVar26) * iVar26 | ((int)uVar45 >= iVar26) * uVar45;
      uVar27 = (int)ppVar15 + 8;
      ppVar15 = (pme_DmpBlockManager *)(ulonglong)uVar27;
      ppVar21 = ppVar21 + 8;
      piVar22 = piVar22 + 0x120;
    } while ((longlong)ppVar21 < (longlong)(int)(uVar10 - uVar20));
    uVar20 = ((int)uVar34 < (int)uVar42) * uVar42 | ((int)uVar34 >= (int)uVar42) * uVar34;
    uVar42 = ((int)uVar35 < (int)uVar43) * uVar43 | ((int)uVar35 >= (int)uVar43) * uVar35;
    uVar43 = ((int)uVar36 < (int)uVar44) * uVar44 | ((int)uVar36 >= (int)uVar44) * uVar36;
    uVar44 = ((int)uVar37 < (int)uVar45) * uVar45 | ((int)uVar37 >= (int)uVar45) * uVar37;
    uVar20 = ((int)uVar20 < (int)uVar43) * uVar43 | ((int)uVar20 >= (int)uVar43) * uVar20;
    uVar42 = ((int)uVar42 < (int)uVar44) * uVar44 | ((int)uVar42 >= (int)uVar44) * uVar42;
    ppVar21 = (pme_DmpBlockManager *)
              (ulonglong)
              (((int)uVar20 < (int)uVar42) * uVar42 | ((int)uVar20 >= (int)uVar42) * uVar20);
    uVar20 = ((int)uVar30 < (int)uVar38) * uVar38 | ((int)uVar30 >= (int)uVar38) * uVar30;
    uVar30 = ((int)uVar31 < (int)uVar39) * uVar39 | ((int)uVar31 >= (int)uVar39) * uVar31;
    uVar31 = ((int)uVar32 < (int)uVar40) * uVar40 | ((int)uVar32 >= (int)uVar40) * uVar32;
    uVar32 = ((int)uVar33 < (int)uVar41) * uVar41 | ((int)uVar33 >= (int)uVar41) * uVar33;
    uVar20 = ((int)uVar20 < (int)uVar31) * uVar31 | ((int)uVar20 >= (int)uVar31) * uVar20;
    uVar30 = ((int)uVar30 < (int)uVar32) * uVar32 | ((int)uVar30 >= (int)uVar32) * uVar30;
    ppVar15 = (pme_DmpBlockManager *)
              (ulonglong)
              (((int)uVar20 < (int)uVar30) * uVar30 | ((int)uVar20 >= (int)uVar30) * uVar20);
  }
  uVar20 = (uint)ppVar21;
  lVar11 = (longlong)(int)uVar27;
  if (lVar11 < (int)uVar10) {
    puVar23 = (uint *)(lVar11 * 0x90 + *(longlong *)(this + 0x50));
    lVar11 = (int)uVar10 - lVar11;
    do {
      uVar10 = *puVar23;
      if ((int)*puVar23 <= (int)(uint)ppVar15) {
        uVar10 = (uint)ppVar15;
      }
      ppVar15 = (pme_DmpBlockManager *)(ulonglong)uVar10;
      uVar20 = puVar23[1];
      if ((int)puVar23[1] <= (int)(uint)ppVar21) {
        uVar20 = (uint)ppVar21;
      }
      ppVar21 = (pme_DmpBlockManager *)(ulonglong)uVar20;
      puVar23 = puVar23 + 0x24;
      lVar11 = lVar11 + -1;
    } while (lVar11 != 0);
  }
  sprintf(local_478,"%s_admGModes");
  pSVar12 = mem_OperatorNewThrow(0xa8);
  if (pSVar12 == (SMAEqsPmeBlockedDenseMatrix *)0x0) {
    local_538 = (SMAEqsPmeBlockedDenseMatrix *)0x0;
  }
  else {
    local_538 = (SMAEqsPmeBlockedDenseMatrix *)
                SMAEqsPmeBlockedDenseMatrix::SMAEqsPmeBlockedDenseMatrix
                          (pSVar12,local_478,*(uint *)(this + 0x30),*(uint *)(this + 0x34),0x400,
                           0x20,0x200000,0x39);
  }
  uVar10 = *(uint *)(this + 0x90);
  if ((param_3 == (pme_DmpBlockManager *)0x0) || (uVar10 == 0)) {
    bVar7 = false;
    local_550 = (SMAEqsPmeBlockedDenseMatrix *)0x0;
  }
  else {
    bVar7 = true;
    if (*(FILE **)(this + 0x1b0) != (FILE *)0x0) {
      fprintf(*(FILE **)(this + 0x1b0)," %s\n"," ***** BACKWARD PASS FOR SOLUTION RHS ***** ");
      fflush(*(FILE **)(this + 0x1b0));
    }
    sprintf(local_478,"%s_admRhsSoln");
    pSVar12 = mem_OperatorNewThrow(0xa8);
    if (pSVar12 == (SMAEqsPmeBlockedDenseMatrix *)0x0) {
      local_550 = (SMAEqsPmeBlockedDenseMatrix *)0x0;
    }
    else {
      local_550 = (SMAEqsPmeBlockedDenseMatrix *)
                  SMAEqsPmeBlockedDenseMatrix::SMAEqsPmeBlockedDenseMatrix
                            (pSVar12,local_478,*(uint *)(this + 0x30),uVar10,0x400,0x20,0x200000,
                             0x39);
    }
  }
  iVar26 = (int)ppVar15;
  if (*(FILE **)(this + 0x1b0) != (FILE *)0x0) {
    lVar11 = (longlong)(iVar26 * *(int *)(this + 0x34)) << 3;
    dVar28 = (double)lVar11;
    if (lVar11 < 0) {
      dVar28 = dVar28 + 1.8446744073709552e+19;
    }
    fprintf(*(FILE **)(this + 0x1b0)," %-48s = %15.6f MB\n","Memory for temporary work space",
            dVar28 * 0.0009765625 * 0.0009765625);
    fprintf(*(FILE **)(this + 0x1b0)," %-48s = %15d     \n","Maximum substructure dofs      ",
            ppVar15);
    fprintf(*(FILE **)(this + 0x1b0)," %-48s = %15d     \n","Maximum substructure modes     ",
            (ulonglong)uVar20);
    fprintf(*(FILE **)(this + 0x1b0)," %-48s = %15d     \n","BDM::RowBlockSize              ",0x400)
    ;
    fprintf(*(FILE **)(this + 0x1b0)," %-48s = %15d     \n","BDM::ColBlockSize              ",0x20);
    fprintf(*(FILE **)(this + 0x1b0)," %-48s = %15d     \n","Number of Solution Rhs Vectors ",
            (ulonglong)uVar10);
    dVar29 = 0.0;
    lVar11 = (longlong)*(int *)(this + 0x28);
    ppVar21 = this_01;
    dVar28 = 0.0;
    if (3 < lVar11) {
      piVar22 = (int *)(*(longlong *)(this + 0x50) + 0x98);
      lVar24 = (lVar11 - 4U >> 2) + 1;
      ppVar21 = (pme_DmpBlockManager *)(lVar24 * 4);
      do {
        dVar29 = dVar29 + (double)(piVar22[-0x26] * piVar22[-0x24]) +
                 (double)(piVar22[-2] * *piVar22) + (double)(piVar22[0x24] * piVar22[0x22]) +
                 (double)(piVar22[0x48] * piVar22[0x46]);
        piVar22 = piVar22 + 0x90;
        lVar24 = lVar24 + -1;
        dVar28 = dVar29;
      } while (lVar24 != 0);
    }
    if ((longlong)ppVar21 < lVar11) {
      piVar22 = (int *)((longlong)ppVar21 * 0x90 + *(longlong *)(this + 0x50));
      lVar11 = lVar11 - (longlong)ppVar21;
      do {
        dVar28 = dVar28 + (double)(piVar22[2] * *piVar22);
        piVar22 = piVar22 + 0x24;
        lVar11 = lVar11 + -1;
      } while (lVar11 != 0);
    }
    fprintf(*(FILE **)(this + 0x1b0)," %-48s = %20.6f MB\n","Psi data size",
            dVar28 * 7.62939453125e-06);
    fprintf(*(FILE **)(this + 0x1b0)," %-48s = %20.6f MB\n","Global Eigenmodes data size",
            (double)*(int *)(this + 0x30) * (double)*(int *)(this + 0x34) * 8.0 * 0.0009765625 *
            0.0009765625);
    fprintf(*(FILE **)(this + 0x1b0)," %-48s = %20.6f MB\n");
    fflush(*(FILE **)(this + 0x1b0));
  }
  auVar3._8_8_ = 0;
  auVar3._0_8_ = (longlong)*(int *)(this + 0x28);
  _Var13 = SUB168(ZEXT816(4) * auVar3,0);
  if (SUB168(ZEXT816(4) * auVar3,8) != 0) {
    _Var13 = 0xffffffffffffffff;
  }
  piVar22 = mem_OperatorNewThrowBuiltin(_Var13);
  ppVar21 = CreateGlobalModesBlockManager(this,piVar22);
  auVar4._8_8_ = 0;
  auVar4._0_8_ = (longlong)*(int *)(this + 0x28);
  _Var13 = SUB168(ZEXT816(4) * auVar4,0);
  if (SUB168(ZEXT816(4) * auVar4,8) != 0) {
    _Var13 = 0xffffffffffffffff;
  }
  piVar14 = mem_OperatorNewThrowBuiltin(_Var13);
  this_00 = CreateModesStackBlockManager(this,piVar14);
  local_570 = (int *)0x0;
  local_558 = (int *)0x0;
  ppVar15 = this_01;
  if (bVar7) {
    auVar5._8_8_ = 0;
    auVar5._0_8_ = (longlong)*(int *)(this + 0x28);
    _Var13 = SUB168(ZEXT816(4) * auVar5,0);
    if (SUB168(ZEXT816(4) * auVar5,8) != 0) {
      _Var13 = 0xffffffffffffffff;
    }
    local_570 = mem_OperatorNewThrowBuiltin(_Var13);
    ppVar15 = CreateRhsSolnBlockManager(this,uVar10,local_570);
    auVar6._8_8_ = 0;
    auVar6._0_8_ = (longlong)*(int *)(this + 0x28);
    _Var13 = SUB168(ZEXT816(4) * auVar6,0);
    if (SUB168(ZEXT816(4) * auVar6,8) != 0) {
      _Var13 = 0xffffffffffffffff;
    }
    local_558 = mem_OperatorNewThrowBuiltin(_Var13);
    this_01 = CreateRhsStackBlockManager(this,uVar10,local_558);
  }
  if (*(SMAEqsPmeMemoryMap **)(this + 0x1c0) != (SMAEqsPmeMemoryMap *)0x0) {
    SMAEqsPmeMemoryMap::StartPhase5
              (*(SMAEqsPmeMemoryMap **)(this + 0x1c0),*(int *)(this + 0x28),*(int *)(this + 0xc));
  }
  omi_Timer::omi_Timer(local_510);
  if (*(longlong *)(this + 0x1b0) != 0) {
    omi_Timer::Reset(local_510);
    omi_Timer::Start(local_510);
  }
  iVar25 = 1;
  if (1 < *(int *)(this + 0xc)) {
    do {
      this_02 = mem_OperatorNewThrow(0x88);
      if (this_02 == (SMAEqsPmeFullRecoveryTask *)0x0) {
        pSVar16 = (SMABasAtiThreadTask *)0x0;
      }
      else {
        pSVar16 = (SMABasAtiThreadTask *)
                  SMAEqsPmeFullRecoveryTask::SMAEqsPmeFullRecoveryTask
                            (this_02,this,iVar25,param_1,param_2,param_3,ppVar21,piVar22,this_00,
                             piVar14,ppVar15,local_570,this_01,local_558,*(int *)(this + 0x38),
                             iVar26,*(int *)(this + 0xc),(thr_Barrier *)(this + 0x98));
      }
      this_03 = thr_GlobalSingleton<thr_ThreadPool>::Instance();
      thr_ThreadPool::RunTask(this_03,pSVar16,false,0);
      iVar25 = iVar25 + 1;
    } while (iVar25 < *(int *)(this + 0xc));
  }
  iVar25 = *(int *)(this + 0x38);
  ptVar17 = thr_ThreadSingleton<thr_ThreadId>::Instance();
  *(undefined4 *)ptVar17 = 0;
  omi_Timer::omi_Timer(local_4a8);
  pdVar18 = admC_GetTemporary((longlong)*(int *)(this + 0x34) * (longlong)iVar26 * 8,0x22);
  pdVar19 = (double *)0x0;
  if ((ppVar15 == (pme_DmpBlockManager *)0x0) || (*(int *)(this + 0x90) == 0)) {
    bVar8 = false;
  }
  else {
    bVar8 = true;
    pdVar19 = admC_GetTemporary((longlong)*(int *)(this + 0x90) * (longlong)iVar26 * 8,0x22);
  }
  bVar9 = SMAEqsPmeSmpFullRecoveryManager::NextSubstr
                    (*(SMAEqsPmeSmpFullRecoveryManager **)(this + 0x160),0);
  if (bVar9) {
    do {
      iVar26 = **(int **)(*(longlong *)(this + 0x160) + 0x30);
      if (-1 < iVar26) {
        if (2 < *(int *)(this + 0x1a8)) {
          omi_Timer::Reset(local_4a8);
          omi_Timer::Start(local_4a8);
        }
        ComputeEigenModesAndRhsSolnOfSubstr
                  (this,iVar26,param_1,param_2,param_3,pdVar18,ppVar21,piVar22,this_00,piVar14,
                   pdVar19,ppVar15,local_570,this_01,local_558,iVar25,0);
        SMAEqsPmeSmpFullRecoveryManager::Decrement
                  (*(SMAEqsPmeSmpFullRecoveryManager **)(this + 0x160),0);
      }
      bVar9 = SMAEqsPmeSmpFullRecoveryManager::NextSubstr
                        (*(SMAEqsPmeSmpFullRecoveryManager **)(this + 0x160),0);
    } while (bVar9);
  }
  admC_ReturnTemporary(pdVar18,0x22);
  if (bVar8) {
    admC_ReturnTemporary(pdVar19,0x22);
  }
  (**(code **)(*(longlong *)(this + 0x98) + 8))(this + 0x98,*(undefined4 *)(this + 0xc));
  if (*(longlong *)(this + 0x1b0) != 0) {
    omi_Timer::Stop(local_510);
    fprintf(*(FILE **)(this + 0x1b0)," ---------------------------------------------------------\n")
    ;
    dVar28 = omi_Timer::GetElapsedTime(local_510);
    fprintf(*(FILE **)(this + 0x1b0),"* Elapsed time for full recovery thread task = %10.2f\n",
            dVar28);
    fprintf(*(FILE **)(this + 0x1b0)," ---------------------------------------------------------\n")
    ;
    fflush(*(FILE **)(this + 0x1b0));
  }
  if (*(SMAEqsPmeMemoryMap **)(this + 0x1c0) != (SMAEqsPmeMemoryMap *)0x0) {
    SMAEqsPmeMemoryMap::StopPhase5(*(SMAEqsPmeMemoryMap **)(this + 0x1c0));
  }
  mem_Free(piVar14);
  if (this_00 != (pme_DmpBlockManager *)0x0) {
    pme_DmpBlockManager::~pme_DmpBlockManager(this_00);
    mem_Free(this_00);
  }
  if ((bVar7) && (mem_Free(local_558), this_01 != (pme_DmpBlockManager *)0x0)) {
    pme_DmpBlockManager::~pme_DmpBlockManager(this_01);
    mem_Free(this_01);
  }
  if (*(longlong *)(this + 0x1b0) != 0) {
    omi_Timer::Reset(local_510);
    omi_Timer::Start(local_510);
  }
  omi_Timer::Reset(local_4d8);
  omi_Timer::Start(local_4d8);
  if (*(FILE **)(this + 0x1b0) != (FILE *)0x0) {
    fprintf(*(FILE **)(this + 0x1b0),"***NOTE: %-70s\n","Moving Eigen Modes to BDM");
    fflush(*(FILE **)(this + 0x1b0));
  }
  MoveDBMDataToBDM(this,ppVar21,piVar22,*(int *)(this + 0x34),local_538,*(int *)(this + 0x38),0);
  if (bVar7) {
    if (*(FILE **)(this + 0x1b0) != (FILE *)0x0) {
      fprintf(*(FILE **)(this + 0x1b0),"***NOTE: %-70s\n","Moving Rhs Solution Vectors to BDM");
      fflush(*(FILE **)(this + 0x1b0));
    }
    MoveDBMDataToBDM(this,ppVar15,local_570,uVar10,local_550,*(int *)(this + 0x38),0);
  }
  omi_Timer::Stop(local_4d8);
  dVar28 = omi_Timer::GetElapsedTime(local_4d8);
  pme_Phase5Timer::MoveModeGTime(*(pme_Phase5Timer **)(this + 0x1b8),dVar28);
  mem_Free(piVar22);
  if (ppVar21 != (pme_DmpBlockManager *)0x0) {
    pme_DmpBlockManager::~pme_DmpBlockManager(ppVar21);
    mem_Free(ppVar21);
  }
  if ((bVar7) && (mem_Free(local_570), ppVar15 != (pme_DmpBlockManager *)0x0)) {
    pme_DmpBlockManager::~pme_DmpBlockManager(ppVar15);
    mem_Free(ppVar15);
  }
  if (*(longlong *)(this + 0x1b0) != 0) {
    omi_Timer::Stop(local_510);
    fprintf(*(FILE **)(this + 0x1b0)," ---------------------------------------------------------\n")
    ;
    dVar28 = omi_Timer::GetElapsedTime(local_510);
    fprintf(*(FILE **)(this + 0x1b0),"* Elapsed time for move BlockManager to BDM  = %10.2f\n",
            dVar28);
    fprintf(*(FILE **)(this + 0x1b0)," ---------------------------------------------------------\n")
    ;
    fflush(*(FILE **)(this + 0x1b0));
  }
  pme_EigenPairData::SetEigenModes(param_4,local_538);
  if (bVar7) {
    pme_EigenPairData::SetRhsSolution(param_4,local_550);
  }
  return;
}

