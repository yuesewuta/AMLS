
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: class SMAEqsPmeBlockedDenseMatrix * __ptr64 __cdecl
   pme_SmpAmsRecovery::SmpRecoverFullEigenModesUsingStack(class pme_DmpBlockManager * __ptr64,class
   pme_DmpBlockManager * __ptr64) __ptr64 */

SMAEqsPmeBlockedDenseMatrix * __thiscall
pme_SmpAmsRecovery::SmpRecoverFullEigenModesUsingStack
          (pme_SmpAmsRecovery *this,pme_DmpBlockManager *param_1,pme_DmpBlockManager *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  bool bVar7;
  SMAEqsPmeBlockedDenseMatrix *pSVar8;
  __uint64 _Var9;
  pme_DmpBlockManager *this_00;
  int *piVar10;
  pme_DmpBlockManager *this_01;
  SMABasAtiThreadTask *pSVar11;
  thr_ThreadPool *this_02;
  thr_ThreadId *ptVar12;
  double *pdVar13;
  uint uVar14;
  longlong lVar15;
  int *piVar16;
  uint *puVar17;
  longlong lVar18;
  int iVar19;
  int iVar20;
  longlong lVar21;
  double dVar22;
  double dVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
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
  undefined1 auStackY_598 [32];
  omi_Timer local_508 [48];
  undefined8 local_4d8;
  pme_FullRecoveryThreadTask *local_4d0;
  omi_Timer local_4c8 [48];
  omi_Timer local_498 [48];
  char local_468 [1024];
  ulonglong local_68;
  
                    /* 0x114d90  2596
                       ?SmpRecoverFullEigenModesUsingStack@pme_SmpAmsRecovery@@AEAAPEAVSMAEqsPmeBlockedDenseMatrix@@PEAVpme_DmpBlockManager@@0@Z
                        */
  local_4d8 = 0xfffffffffffffffe;
  local_68 = DAT_1801d78a8 ^ (ulonglong)auStackY_598;
  omi_Timer::omi_Timer(local_4c8);
  omi_Timer::Reset(local_4c8);
  if (*(FILE **)(this + 0x160) != (FILE *)0x0) {
    fprintf(*(FILE **)(this + 0x160),"%s\n");
    fflush(*(FILE **)(this + 0x160));
    if (*(FILE **)(this + 0x160) != (FILE *)0x0) {
      fprintf(*(FILE **)(this + 0x160),"%s\n");
      fflush(*(FILE **)(this + 0x160));
      if (*(FILE **)(this + 0x160) != (FILE *)0x0) {
        fprintf(*(FILE **)(this + 0x160),"%s\n");
        fflush(*(FILE **)(this + 0x160));
      }
    }
  }
  uVar1 = *(uint *)(this + 0x28);
  iVar19 = 0;
  iVar20 = iVar19;
  uVar14 = 0;
  uVar24 = 0;
  if (((0 < (int)uVar1) && (iVar20 = 0, uVar14 = 0, uVar24 = 0, 7 < uVar1)) && (1 < DAT_1801d78b8))
  {
    uVar24 = 0;
    uVar25 = 0;
    uVar26 = 0;
    uVar27 = 0;
    uVar32 = 0;
    uVar33 = 0;
    uVar34 = 0;
    uVar35 = 0;
    uVar36 = 0;
    uVar37 = 0;
    uVar38 = 0;
    uVar39 = 0;
    uVar14 = uVar1 & 0x80000007;
    if ((int)uVar14 < 0) {
      uVar14 = (uVar14 - 1 | 0xfffffff8) + 1;
    }
    uVar28 = 0;
    uVar29 = 0;
    uVar30 = 0;
    uVar31 = 0;
    lVar15 = 0;
    piVar16 = (int *)(*(longlong *)(this + 0x60) + 0x120);
    do {
      iVar20 = piVar16[0x24];
      iVar2 = *piVar16;
      iVar3 = piVar16[-0x24];
      iVar4 = piVar16[-0x48];
      uVar24 = (uint)((int)uVar24 < iVar4) * iVar4 | ((int)uVar24 >= iVar4) * uVar24;
      uVar25 = (uint)((int)uVar25 < iVar3) * iVar3 | ((int)uVar25 >= iVar3) * uVar25;
      uVar26 = (uint)((int)uVar26 < iVar2) * iVar2 | ((int)uVar26 >= iVar2) * uVar26;
      uVar27 = (uint)((int)uVar27 < iVar20) * iVar20 | ((int)uVar27 >= iVar20) * uVar27;
      iVar20 = piVar16[0x25];
      iVar2 = piVar16[1];
      iVar3 = piVar16[-0x23];
      iVar4 = piVar16[-0x47];
      uVar28 = (uint)((int)uVar28 < iVar4) * iVar4 | ((int)uVar28 >= iVar4) * uVar28;
      uVar29 = (uint)((int)uVar29 < iVar3) * iVar3 | ((int)uVar29 >= iVar3) * uVar29;
      uVar30 = (uint)((int)uVar30 < iVar2) * iVar2 | ((int)uVar30 >= iVar2) * uVar30;
      uVar31 = (uint)((int)uVar31 < iVar20) * iVar20 | ((int)uVar31 >= iVar20) * uVar31;
      iVar20 = piVar16[0xb4];
      iVar2 = piVar16[0x90];
      iVar3 = piVar16[0x6c];
      iVar4 = piVar16[0x48];
      uVar32 = (uint)((int)uVar32 < iVar4) * iVar4 | ((int)uVar32 >= iVar4) * uVar32;
      uVar33 = (uint)((int)uVar33 < iVar3) * iVar3 | ((int)uVar33 >= iVar3) * uVar33;
      uVar34 = (uint)((int)uVar34 < iVar2) * iVar2 | ((int)uVar34 >= iVar2) * uVar34;
      uVar35 = (uint)((int)uVar35 < iVar20) * iVar20 | ((int)uVar35 >= iVar20) * uVar35;
      iVar20 = piVar16[0xb5];
      iVar2 = piVar16[0x91];
      iVar3 = piVar16[0x6d];
      iVar4 = piVar16[0x49];
      uVar36 = (uint)((int)uVar36 < iVar4) * iVar4 | ((int)uVar36 >= iVar4) * uVar36;
      uVar37 = (uint)((int)uVar37 < iVar3) * iVar3 | ((int)uVar37 >= iVar3) * uVar37;
      uVar38 = (uint)((int)uVar38 < iVar2) * iVar2 | ((int)uVar38 >= iVar2) * uVar38;
      uVar39 = (uint)((int)uVar39 < iVar20) * iVar20 | ((int)uVar39 >= iVar20) * uVar39;
      iVar19 = iVar19 + 8;
      lVar15 = lVar15 + 8;
      piVar16 = piVar16 + 0x120;
    } while (lVar15 < (int)(uVar1 - uVar14));
    uVar14 = ((int)uVar28 < (int)uVar36) * uVar36 | ((int)uVar28 >= (int)uVar36) * uVar28;
    uVar36 = ((int)uVar29 < (int)uVar37) * uVar37 | ((int)uVar29 >= (int)uVar37) * uVar29;
    uVar37 = ((int)uVar30 < (int)uVar38) * uVar38 | ((int)uVar30 >= (int)uVar38) * uVar30;
    uVar38 = ((int)uVar31 < (int)uVar39) * uVar39 | ((int)uVar31 >= (int)uVar39) * uVar31;
    uVar14 = ((int)uVar14 < (int)uVar37) * uVar37 | ((int)uVar14 >= (int)uVar37) * uVar14;
    uVar36 = ((int)uVar36 < (int)uVar38) * uVar38 | ((int)uVar36 >= (int)uVar38) * uVar36;
    uVar14 = ((int)uVar14 < (int)uVar36) * uVar36 | ((int)uVar14 >= (int)uVar36) * uVar14;
    uVar24 = ((int)uVar24 < (int)uVar32) * uVar32 | ((int)uVar24 >= (int)uVar32) * uVar24;
    uVar25 = ((int)uVar25 < (int)uVar33) * uVar33 | ((int)uVar25 >= (int)uVar33) * uVar25;
    uVar26 = ((int)uVar26 < (int)uVar34) * uVar34 | ((int)uVar26 >= (int)uVar34) * uVar26;
    uVar27 = ((int)uVar27 < (int)uVar35) * uVar35 | ((int)uVar27 >= (int)uVar35) * uVar27;
    uVar24 = ((int)uVar24 < (int)uVar26) * uVar26 | ((int)uVar24 >= (int)uVar26) * uVar24;
    uVar25 = ((int)uVar25 < (int)uVar27) * uVar27 | ((int)uVar25 >= (int)uVar27) * uVar25;
    uVar24 = ((int)uVar24 < (int)uVar25) * uVar25 | ((int)uVar24 >= (int)uVar25) * uVar24;
    iVar20 = iVar19;
  }
  lVar15 = (longlong)iVar20;
  if (lVar15 < (int)uVar1) {
    puVar17 = (uint *)(lVar15 * 0x90 + *(longlong *)(this + 0x60));
    lVar15 = (int)uVar1 - lVar15;
    do {
      uVar1 = *puVar17;
      if ((int)*puVar17 <= (int)uVar24) {
        uVar1 = uVar24;
      }
      uVar24 = uVar1;
      uVar1 = puVar17[1];
      if ((int)puVar17[1] <= (int)uVar14) {
        uVar1 = uVar14;
      }
      uVar14 = uVar1;
      puVar17 = puVar17 + 0x24;
      lVar15 = lVar15 + -1;
    } while (lVar15 != 0);
  }
  sprintf(local_468,"%s_admGModes");
  pSVar8 = mem_OperatorNewThrow(0xa8);
  if (pSVar8 == (SMAEqsPmeBlockedDenseMatrix *)0x0) {
    pSVar8 = (SMAEqsPmeBlockedDenseMatrix *)0x0;
  }
  else {
    pSVar8 = (SMAEqsPmeBlockedDenseMatrix *)
             SMAEqsPmeBlockedDenseMatrix::SMAEqsPmeBlockedDenseMatrix
                       (pSVar8,local_468,*(uint *)(this + 0x30),*(uint *)(this + 0x34),0x400,0x20,
                        0x200000,0x39);
  }
  if (*(int *)(this + 0x34) != 0) {
    if (*(FILE **)(this + 0x160) != (FILE *)0x0) {
      lVar15 = (longlong)(int)(*(int *)(this + 0x34) * uVar24) << 3;
      dVar22 = (double)lVar15;
      if (lVar15 < 0) {
        dVar22 = dVar22 + 1.8446744073709552e+19;
      }
      fprintf(*(FILE **)(this + 0x160)," %-48s = %15.6f MB\n","Memory for temporary work space",
              dVar22 * 0.0009765625 * 0.0009765625);
      fprintf(*(FILE **)(this + 0x160)," %-48s = %15d     \n","Maximum substructure dofs      ",
              (ulonglong)uVar24);
      fprintf(*(FILE **)(this + 0x160)," %-48s = %15d     \n","Maximum substructure modes     ",
              (ulonglong)uVar14);
      fprintf(*(FILE **)(this + 0x160)," %-48s = %15d     \n","BDM::RowBlockSize              ",
              0x400);
      fprintf(*(FILE **)(this + 0x160)," %-48s = %15d     \n","BDM::ColBlockSize              ");
      dVar23 = 0.0;
      lVar18 = (longlong)*(int *)(this + 0x28);
      lVar15 = 0;
      dVar22 = 0.0;
      if (3 < lVar18) {
        piVar16 = (int *)(*(longlong *)(this + 0x60) + 0x98);
        lVar21 = (lVar18 - 4U >> 2) + 1;
        lVar15 = lVar21 * 4;
        do {
          dVar23 = dVar23 + (double)(piVar16[-0x26] * piVar16[-0x24]) +
                   (double)(piVar16[-2] * *piVar16) + (double)(piVar16[0x24] * piVar16[0x22]) +
                   (double)(piVar16[0x48] * piVar16[0x46]);
          piVar16 = piVar16 + 0x90;
          lVar21 = lVar21 + -1;
          dVar22 = dVar23;
        } while (lVar21 != 0);
      }
      if (lVar15 < lVar18) {
        piVar16 = (int *)(lVar15 * 0x90 + *(longlong *)(this + 0x60));
        lVar18 = lVar18 - lVar15;
        do {
          dVar22 = dVar22 + (double)(piVar16[2] * *piVar16);
          piVar16 = piVar16 + 0x24;
          lVar18 = lVar18 + -1;
        } while (lVar18 != 0);
      }
      fprintf(*(FILE **)(this + 0x160)," %-48s = %20.6f MB\n","Psi data size",
              dVar22 * 7.62939453125e-06);
      fprintf(*(FILE **)(this + 0x160)," %-48s = %20.6f MB\n");
      fflush(*(FILE **)(this + 0x160));
    }
    auVar5._8_8_ = 0;
    auVar5._0_8_ = (longlong)*(int *)(this + 0x28);
    _Var9 = SUB168(ZEXT816(4) * auVar5,0);
    if (SUB168(ZEXT816(4) * auVar5,8) != 0) {
      _Var9 = 0xffffffffffffffff;
    }
    piVar16 = mem_OperatorNewThrowBuiltin(_Var9);
    this_00 = CreateGlobalModesBlockManager(this,piVar16);
    auVar6._8_8_ = 0;
    auVar6._0_8_ = (longlong)*(int *)(this + 0x28);
    _Var9 = SUB168(ZEXT816(4) * auVar6,0);
    if (SUB168(ZEXT816(4) * auVar6,8) != 0) {
      _Var9 = 0xffffffffffffffff;
    }
    piVar10 = mem_OperatorNewThrowBuiltin(_Var9);
    this_01 = CreateModesStackBlockManager(this,piVar10);
    iVar20 = *(int *)(this + 0x34);
    if (*(SMAEqsPmeMemoryMap **)(this + 0x170) != (SMAEqsPmeMemoryMap *)0x0) {
      SMAEqsPmeMemoryMap::StartPhase5
                (*(SMAEqsPmeMemoryMap **)(this + 0x170),*(int *)(this + 0x28),*(int *)(this + 8));
    }
    omi_Timer::omi_Timer(local_508);
    if (*(longlong *)(this + 0x160) != 0) {
      omi_Timer::Reset(local_508);
      omi_Timer::Start(local_508);
    }
    iVar19 = 1;
    if (1 < *(int *)(this + 8)) {
      do {
        local_4d0 = mem_OperatorNewThrow(0x60);
        if (local_4d0 == (pme_FullRecoveryThreadTask *)0x0) {
          pSVar11 = (SMABasAtiThreadTask *)0x0;
        }
        else {
          pSVar11 = (SMABasAtiThreadTask *)
                    pme_FullRecoveryThreadTask::pme_FullRecoveryThreadTask
                              (local_4d0,this,iVar19,this_01,piVar10,param_1,param_2,this_00,piVar16
                               ,*(int *)(this + 0x38),uVar24 * iVar20,*(int *)(this + 8),
                               (thr_Barrier *)(this + 0x78));
        }
        this_02 = thr_GlobalSingleton<thr_ThreadPool>::Instance();
        thr_ThreadPool::RunTask(this_02,pSVar11,false,0);
        iVar19 = iVar19 + 1;
      } while (iVar19 < *(int *)(this + 8));
    }
    iVar19 = *(int *)(this + 0x38);
    ptVar12 = thr_ThreadSingleton<thr_ThreadId>::Instance();
    *(undefined4 *)ptVar12 = 0;
    omi_Timer::omi_Timer(local_498);
    pdVar13 = admC_GetTemporary((longlong)(int)(uVar24 * iVar20) << 3,0x22);
    bVar7 = SMAEqsPmeSmpFullRecoveryManager::NextSubstr
                      (*(SMAEqsPmeSmpFullRecoveryManager **)(this + 0x140),0);
    if (bVar7) {
      do {
        uVar1 = **(uint **)(*(longlong *)(this + 0x140) + 0x30);
        if (-1 < (int)uVar1) {
          if (2 < *(int *)(this + 0x158)) {
            omi_Timer::Reset(local_498);
            omi_Timer::Start(local_498);
          }
          ComputeGlobalModesOfSubstrUsingStack
                    (this,uVar1,pdVar13,param_1,param_2,this_01,piVar10,this_00,piVar16,iVar19,0);
          SMAEqsPmeSmpFullRecoveryManager::Decrement
                    (*(SMAEqsPmeSmpFullRecoveryManager **)(this + 0x140),0);
          if (2 < *(int *)(this + 0x158)) {
            omi_Timer::Stop(local_498);
            omi_Timer::GetElapsedTime(local_498);
            fprintf(*(FILE **)(this + 0x160),
                    " Elapsed time for substructure %8d computing full eigenmodes on thread %3d = %10.2f\n"
                    ,(ulonglong)uVar1,0);
            fflush(*(FILE **)(this + 0x160));
          }
        }
        bVar7 = SMAEqsPmeSmpFullRecoveryManager::NextSubstr
                          (*(SMAEqsPmeSmpFullRecoveryManager **)(this + 0x140),0);
      } while (bVar7);
    }
    admC_ReturnTemporary(pdVar13,0x22);
    (**(code **)(*(longlong *)(this + 0x78) + 8))(this + 0x78,*(undefined4 *)(this + 8));
    if (*(longlong *)(this + 0x160) != 0) {
      omi_Timer::Stop(local_508);
      fprintf(*(FILE **)(this + 0x160),
              " ---------------------------------------------------------\n");
      dVar22 = omi_Timer::GetElapsedTime(local_508);
      fprintf(*(FILE **)(this + 0x160),"* Elapsed time for full recovery thread task = %10.2f\n",
              dVar22);
      fprintf(*(FILE **)(this + 0x160),
              " ---------------------------------------------------------\n");
      fflush(*(FILE **)(this + 0x160));
    }
    if (*(SMAEqsPmeMemoryMap **)(this + 0x170) != (SMAEqsPmeMemoryMap *)0x0) {
      SMAEqsPmeMemoryMap::StopPhase5(*(SMAEqsPmeMemoryMap **)(this + 0x170));
    }
    mem_Free(piVar10);
    if (this_01 != (pme_DmpBlockManager *)0x0) {
      pme_DmpBlockManager::~pme_DmpBlockManager(this_01);
      mem_Free(this_01);
    }
    if (*(longlong *)(this + 0x160) != 0) {
      omi_Timer::Reset(local_508);
      omi_Timer::Start(local_508);
    }
    omi_Timer::Reset(local_4c8);
    omi_Timer::Start(local_4c8);
    MoveBmGlobalModesToBDM(this,this_00,piVar16,pSVar8,*(int *)(this + 0x38),0);
    omi_Timer::Stop(local_4c8);
    dVar22 = omi_Timer::GetElapsedTime(local_4c8);
    pme_Phase5Timer::MoveModeGTime(*(pme_Phase5Timer **)(this + 0x168),dVar22);
    mem_Free(piVar16);
    if (this_00 != (pme_DmpBlockManager *)0x0) {
      pme_DmpBlockManager::~pme_DmpBlockManager(this_00);
      mem_Free(this_00);
    }
    if (*(longlong *)(this + 0x160) != 0) {
      omi_Timer::Stop(local_508);
      fprintf(*(FILE **)(this + 0x160),
              " ---------------------------------------------------------\n");
      dVar22 = omi_Timer::GetElapsedTime(local_508);
      fprintf(*(FILE **)(this + 0x160),"* Elapsed time for move BlockManager to BDM  = %10.2f\n",
              dVar22);
      fprintf(*(FILE **)(this + 0x160),
              " ---------------------------------------------------------\n");
      fflush(*(FILE **)(this + 0x160));
    }
  }
  return pSVar8;
}

