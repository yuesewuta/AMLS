// ===== 0x180078a60  SMAEqsPmeSmpTaskScheduler::SMAEqsPmeSmpTaskScheduler =====

/* public: __cdecl SMAEqsPmeSmpTaskScheduler::SMAEqsPmeSmpTaskScheduler(int,int,int,class
   SMAEqsPmeGpuDeviceManager * __ptr64,struct _iobuf * __ptr64) __ptr64 */

SMAEqsPmeSmpTaskScheduler * __thiscall
SMAEqsPmeSmpTaskScheduler::SMAEqsPmeSmpTaskScheduler
          (SMAEqsPmeSmpTaskScheduler *this,int param_1,int param_2,int param_3,
          SMAEqsPmeGpuDeviceManager *param_4,_iobuf *param_5)

{
                    /* 0x78a60  121
                       ??0SMAEqsPmeSmpTaskScheduler@@QEAA@HHHPEAVSMAEqsPmeGpuDeviceManager@@PEAU_iobuf@@@Z
                        */
  *(int *)this = param_3;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(SMAEqsPmeGpuDeviceManager **)(this + 0x40) = param_4;
  *(_iobuf **)(this + 0x48) = param_5;
  *(int *)(this + 0x38) = param_1;
  *(int *)(this + 0x3c) = param_2;
  if (param_3 != 0) {
    InitializeArrays(this,param_3);
  }
  return this;
}



// ===== 0x180078ac0  SMAEqsPmeSmpTaskScheduler::~SMAEqsPmeSmpTaskScheduler =====

/* public: __cdecl SMAEqsPmeSmpTaskScheduler::~SMAEqsPmeSmpTaskScheduler(void) __ptr64 */

void __thiscall
SMAEqsPmeSmpTaskScheduler::~SMAEqsPmeSmpTaskScheduler(SMAEqsPmeSmpTaskScheduler *this)

{
                    /* 0x78ac0  378  ??1SMAEqsPmeSmpTaskScheduler@@QEAA@XZ */
  if (*(int *)this != 0) {
    mem_Free(*(undefined8 *)(this + 8));
    mem_Free(*(undefined8 *)(this + 0x30));
    mem_Free(*(undefined8 *)(this + 0x20));
    mem_Free(*(undefined8 *)(this + 0x10));
  }
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  return;
}



// ===== 0x18007a4a0  SMAEqsPmeSmpTaskScheduler::SetupScheduler =====

/* public: void __cdecl SMAEqsPmeSmpTaskScheduler::SetupScheduler(int,int,struct pme_SuperStructure
   * __ptr64,struct pme_V1SparseColumnBlockData * __ptr64,int,int) __ptr64 */

void __thiscall
SMAEqsPmeSmpTaskScheduler::SetupScheduler
          (SMAEqsPmeSmpTaskScheduler *this,int param_1,int param_2,pme_SuperStructure *param_3,
          pme_V1SparseColumnBlockData *param_4,int param_5,int param_6)

{
                    /* 0x7a4a0  2543
                       ?SetupScheduler@SMAEqsPmeSmpTaskScheduler@@QEAAXHHPEAUpme_SuperStructure@@PEAUpme_V1SparseColumnBlockData@@HH@Z
                        */
  if (param_1 == 0) {
    SetupDistillationOrder(this,param_2,param_3);
  }
  else if (param_1 == 1) {
    SetupRecoveryOrder(this,param_2,param_3,param_4,param_5,param_6);
  }
  else if (param_1 == 2) {
    SetupRitzProjectionOrder(this,param_2,param_3,param_4);
  }
  if (*(FILE **)(this + 0x48) != (FILE *)0x0) {
    fprintf(*(FILE **)(this + 0x48)," TASKSCHD: gpuQueueSize = %d\n",
            (ulonglong)*(uint *)(this + 0x28));
    fprintf(*(FILE **)(this + 0x48)," TASKSCHD: cpuQueueSize = %d\n",
            (ulonglong)*(uint *)(this + 0x18));
                    /* WARNING: Could not recover jumptable at 0x00018007a532. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    fflush(*(FILE **)(this + 0x48));
    return;
  }
  return;
}



// ===== 0x18007a540  SMAEqsPmeSmpTaskScheduler::SetupScheduler =====

/* public: void __cdecl SMAEqsPmeSmpTaskScheduler::SetupScheduler(int,int const * __ptr64) __ptr64
    */

void __thiscall
SMAEqsPmeSmpTaskScheduler::SetupScheduler(SMAEqsPmeSmpTaskScheduler *this,int param_1,int *param_2)

{
  int iVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  int iVar6;
  __uint64 _Var7;
  int *_Dst;
  double *pdVar8;
  double *pdVar9;
  double *pdVar10;
  FILE *_File;
  void *_Dst_00;
  void *_Dst_01;
  ulonglong uVar11;
  longlong lVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  longlong lVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  uint uVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  undefined4 uVar27;
  undefined4 uVar28;
  double local_res8;
  double local_res20;
  undefined8 in_stack_ffffffffffffff38;
  undefined4 uVar29;
  omi_Timer local_98 [112];
  
                    /* 0x7a540  2544  ?SetupScheduler@SMAEqsPmeSmpTaskScheduler@@QEAAXHPEBH@Z */
  uVar29 = (undefined4)((ulonglong)in_stack_ffffffffffffff38 >> 0x20);
  iVar6 = *(int *)this;
  uVar18 = 0;
  uVar15 = uVar18;
  uVar19 = uVar18;
  if (0 < iVar6) {
    do {
      iVar6 = *param_2;
      param_2 = param_2 + 1;
      uVar21 = (int)uVar19 + 1;
      *(int *)(uVar15 + *(longlong *)(this + 8)) = iVar6;
      iVar6 = *(int *)this;
      uVar15 = uVar15 + 0x20;
      uVar19 = (ulonglong)uVar21;
    } while ((int)uVar21 < iVar6);
  }
  auVar2._8_8_ = 0;
  auVar2._0_8_ = (longlong)iVar6;
  _Var7 = SUB168(ZEXT816(4) * auVar2,0);
  if (SUB168(ZEXT816(4) * auVar2,8) != 0) {
    _Var7 = 0xffffffffffffffff;
  }
  _Dst = mem_OperatorNewThrowBuiltin(_Var7);
  auVar3._8_8_ = 0;
  auVar3._0_8_ = (longlong)*(int *)this;
  _Var7 = SUB168(ZEXT816(8) * auVar3,0);
  if (SUB168(ZEXT816(8) * auVar3,8) != 0) {
    _Var7 = 0xffffffffffffffff;
  }
  pdVar8 = mem_OperatorNewThrowBuiltin(_Var7);
  iVar6 = *(int *)this;
  uVar15 = uVar18;
  uVar19 = uVar18;
  uVar11 = uVar18;
  pdVar9 = pdVar8;
  if (0 < iVar6) {
    do {
      *(int *)(uVar15 + *(longlong *)(this + 0x10)) = (int)uVar19;
      uVar21 = (int)uVar19 + 1;
      dVar22 = (double)*(int *)(uVar11 + *(longlong *)(this + 8));
      dVar22 = (double)(*(int *)(uVar11 + *(longlong *)(this + 8)) * 3) * 1e-06 * dVar22 * dVar22;
      *pdVar9 = dVar22;
      *(int *)(uVar15 + (longlong)_Dst) = (int)dVar22;
      iVar6 = *(int *)this;
      uVar15 = uVar15 + 4;
      uVar19 = (ulonglong)uVar21;
      uVar11 = uVar11 + 0x20;
      pdVar9 = pdVar9 + 1;
    } while ((int)uVar21 < iVar6);
  }
  sortInt2(_Dst,_Dst + iVar6,*(int **)(this + 0x10),*(int **)(this + 0x10) + iVar6);
  memcpy(_Dst,*(void **)(this + 0x10),(longlong)*(int *)this << 2);
  uVar15 = uVar18;
  uVar19 = uVar18;
  if (0 < *(int *)this) {
    do {
      uVar21 = (int)uVar15 + 1;
      *(int *)(uVar19 + *(longlong *)(this + 0x10)) =
           _Dst[(longlong)(*(int *)this - (int)uVar15) + -1];
      uVar15 = (ulonglong)uVar21;
      uVar19 = uVar19 + 4;
    } while ((int)uVar21 < *(int *)this);
  }
  mem_Free(pdVar8);
  mem_Free(_Dst);
  *(undefined4 *)(this + 0x18) = 0;
  if (*(int *)(this + 0x3c) == 0) {
    uVar15 = uVar18;
    if (0 < *(int *)this) {
      do {
        uVar21 = (int)uVar18 + 1;
        uVar18 = (ulonglong)uVar21;
        *(undefined4 *)(*(longlong *)(this + 0x20) + (longlong)*(int *)(this + 0x18) * 4) =
             *(undefined4 *)(uVar15 + *(longlong *)(this + 0x10));
        *(int *)(this + 0x18) = *(int *)(this + 0x18) + 1;
        uVar15 = uVar15 + 4;
      } while ((int)uVar21 < *(int *)this);
    }
  }
  else {
    dVar22 = 0.0;
    dVar26 = 0.0;
    uVar27 = 0;
    uVar28 = 0;
    local_res8 = 0.0;
    if (param_1 == 0) {
      omi_Timer::omi_Timer(local_98);
      omi_Timer::Start(local_98);
      local_res8 = (double)CONCAT71(local_res8._1_7_,0x55);
      pdVar9 = mem_OperatorNewThrowBuiltin(0x2000000);
      pdVar8 = mem_OperatorNewThrowBuiltin(0x4000);
      pdVar10 = mem_OperatorNewThrowBuiltin(0x2000000);
      FillMatrix(this,pdVar9,0x800,0x800);
      uVar29 = 0x476812f9;
      local_res20._0_4_ = 0;
      iVar6 = pme_DenseStdEigenSolver
                        ((char *)&local_res8,pdVar9,0x800,0.0,1e+36,(int *)&local_res20,pdVar8,
                         pdVar10,0x400000,(_iobuf *)0x0);
      if (iVar6 != 0) {
        _File = (FILE *)__acrt_iob_func(2);
        fprintf(_File,"***ERROR: TESTING DENSE STANDARD EIGENSOLVER WAS FAILED\n");
      }
      mem_Free(pdVar10);
      mem_Free(pdVar8);
      mem_Free(pdVar9);
      omi_Timer::Stop(local_98);
      dVar23 = omi_Timer::GetElapsedTime(local_98);
      uVar27 = SUB84(dVar23,0);
      uVar28 = (undefined4)((ulonglong)dVar23 >> 0x20);
      if (*(int *)(this + 0x3c) != 0) {
        omi_Timer::Reset(local_98);
        omi_Timer::Start(local_98);
        omi_Timer::Stop(local_98);
        dVar22 = omi_Timer::GetElapsedTime(local_98);
      }
    }
    else {
      dVar22 = 0.0;
      if (param_1 == 1) {
        SampleDgemmRuns(this,&local_res8,&local_res20,0x800);
        uVar27 = SUB84(local_res8,0);
        uVar28 = (undefined4)((ulonglong)local_res8 >> 0x20);
        dVar22 = local_res8 / 24.0;
      }
    }
    if (*(FILE **)(this + 0x48) != (FILE *)0x0) {
      fprintf(*(FILE **)(this + 0x48),
              " TASKSCHD: ref_cputime = %8.4f; ref_gputime = %8.4f; ref_itemsize = %7d\n",
              CONCAT44(uVar28,uVar27),dVar22,CONCAT44(uVar29,0x800));
      if (dVar22 == 0.0) {
        dVar23 = 0.0;
      }
      else {
        dVar23 = (double)CONCAT44(uVar28,uVar27) / dVar22;
      }
      fprintf(*(FILE **)(this + 0x48),
              " TASKSCHD: Before adjustment (ref_cputime/ref_gputime) = %8.4f\n",dVar23);
      fflush(*(FILE **)(this + 0x48));
      if (*(FILE **)(this + 0x48) != (FILE *)0x0) {
        if (dVar22 != 0.0) {
          dVar26 = (double)CONCAT44(uVar28,uVar27) / dVar22;
        }
        fprintf(*(FILE **)(this + 0x48),
                " TASKSCHD: After  adjustment (ref_cputime/ref_gputime) = %8.4f\n\n",dVar26);
        fflush(*(FILE **)(this + 0x48));
      }
    }
    uVar15 = uVar18;
    uVar19 = uVar18;
    if (0 < *(int *)this) {
      do {
        uVar21 = (int)uVar15 + 1;
        lVar16 = (longlong)*(int *)(*(longlong *)(this + 0x10) + -4 + uVar19 + 4);
        lVar12 = lVar16 * 0x20;
        dVar26 = (double)*(int *)(lVar12 + *(longlong *)(this + 8));
        *(double *)(lVar12 + 0x10 + *(longlong *)(this + 8)) =
             dVar26 * (double)CONCAT44(uVar28,uVar27) * 0.00048828125;
        *(double *)(lVar16 * 0x20 + 0x18 + *(longlong *)(this + 8)) =
             dVar26 * dVar22 * 0.00048828125;
        uVar15 = (ulonglong)uVar21;
        uVar19 = uVar19 + 4;
      } while ((int)uVar21 < *(int *)this);
    }
    auVar4._8_8_ = 0;
    auVar4._0_8_ = (longlong)*(int *)(this + 0x3c);
    _Var7 = SUB168(ZEXT816(8) * auVar4,0);
    if (SUB168(ZEXT816(8) * auVar4,8) != 0) {
      _Var7 = 0xffffffffffffffff;
    }
    _Dst_00 = mem_OperatorNewThrowBuiltin(_Var7);
    auVar5._8_8_ = 0;
    auVar5._0_8_ = (longlong)*(int *)(this + 0x38);
    _Var7 = SUB168(ZEXT816(8) * auVar5,0);
    if (SUB168(ZEXT816(8) * auVar5,8) != 0) {
      _Var7 = 0xffffffffffffffff;
    }
    _Dst_01 = mem_OperatorNewThrowBuiltin(_Var7);
    memset(_Dst_00,0,(longlong)*(int *)(this + 0x3c) << 3);
    memset(_Dst_01,0,(longlong)*(int *)(this + 0x38) << 3);
    *(undefined4 *)(this + 0x18) = 0;
    *(undefined4 *)(this + 0x28) = 0;
    uVar15 = uVar18;
    uVar19 = uVar18;
    if (0 < *(int *)this) {
      do {
        iVar6 = *(int *)(uVar19 + *(longlong *)(this + 0x10));
        dVar22 = *(double *)((longlong)iVar6 * 0x20 + 0x10 + *(longlong *)(this + 8));
        dVar26 = *(double *)((longlong)iVar6 * 0x20 + 0x18 + *(longlong *)(this + 8));
        uVar11 = uVar18;
        dVar23 = 1e+36;
        if (0 < (int)*(uint *)(this + 0x3c)) {
          uVar17 = (ulonglong)*(uint *)(this + 0x3c);
          uVar13 = uVar18;
          uVar14 = uVar18;
          dVar23 = 1e+36;
          do {
            dVar24 = dVar26 + *(double *)((longlong)_Dst_00 + uVar13 * 8);
            uVar11 = uVar13;
            if (dVar23 <= dVar24) {
              uVar11 = uVar14;
              dVar24 = dVar23;
            }
            dVar23 = dVar24;
            uVar13 = uVar13 + 1;
            uVar17 = uVar17 - 1;
            uVar14 = uVar11;
          } while (uVar17 != 0);
        }
        iVar1 = *(int *)(this + 0x38);
        uVar14 = 1;
        dVar24 = 1e+36;
        uVar13 = uVar18;
        if (1 < iVar1) {
          uVar20 = (ulonglong)(iVar1 - 1);
          uVar17 = uVar18;
          dVar24 = 1e+36;
          do {
            dVar25 = dVar22 + *(double *)((longlong)_Dst_01 + uVar14 * 8);
            uVar13 = uVar14;
            if (dVar24 <= dVar25) {
              uVar13 = uVar17;
              dVar25 = dVar24;
            }
            dVar24 = dVar25;
            uVar14 = uVar14 + 1;
            uVar20 = uVar20 - 1;
            uVar17 = uVar13;
          } while (uVar20 != 0);
        }
        if ((dVar23 < dVar24) || (iVar1 == 1)) {
          *(double *)((longlong)_Dst_00 + uVar11 * 8) =
               dVar26 + *(double *)((longlong)_Dst_00 + uVar11 * 8);
          *(int *)(*(longlong *)(this + 0x30) + (longlong)*(int *)(this + 0x28) * 4) = iVar6;
          *(int *)(this + 0x28) = *(int *)(this + 0x28) + 1;
        }
        else {
          *(double *)((longlong)_Dst_01 + uVar13 * 8) =
               dVar22 + *(double *)((longlong)_Dst_01 + uVar13 * 8);
          *(int *)(*(longlong *)(this + 0x20) + (longlong)*(int *)(this + 0x18) * 4) = iVar6;
          *(int *)(this + 0x18) = *(int *)(this + 0x18) + 1;
        }
        uVar21 = (int)uVar15 + 1;
        uVar15 = (ulonglong)uVar21;
        uVar19 = uVar19 + 4;
      } while ((int)uVar21 < *(int *)this);
    }
    mem_Free(_Dst_01);
    mem_Free(_Dst_00);
    if (*(FILE **)(this + 0x48) != (FILE *)0x0) {
      fprintf(*(FILE **)(this + 0x48)," TASKSCHD: gpuQueueSize = %d\n",
              (ulonglong)*(uint *)(this + 0x28));
      fprintf(*(FILE **)(this + 0x48)," TASKSCHD: cpuQueueSize = %d\n",
              (ulonglong)*(uint *)(this + 0x18));
      fflush(*(FILE **)(this + 0x48));
    }
  }
  return;
}



// ===== 0x180079310  SMAEqsPmeSmpTaskScheduler::FillQueues =====

/* private: void __cdecl SMAEqsPmeSmpTaskScheduler::FillQueues(void) __ptr64 */

void __thiscall SMAEqsPmeSmpTaskScheduler::FillQueues(SMAEqsPmeSmpTaskScheduler *this)

{
  double dVar1;
  double dVar2;
  int iVar3;
  int iVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  uint uVar7;
  __uint64 _Var8;
  void *_Dst;
  void *_Dst_00;
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  longlong lVar12;
  longlong lVar13;
  ulonglong uVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  
                    /* 0x79310  1439  ?FillQueues@SMAEqsPmeSmpTaskScheduler@@AEAAXXZ */
  iVar3 = *(int *)(this + 0x3c);
  iVar17 = *(int *)(this + 0x38) - iVar3;
  auVar5._8_8_ = 0;
  auVar5._0_8_ = (longlong)iVar3;
  _Var8 = SUB168(ZEXT816(8) * auVar5,0);
  if (SUB168(ZEXT816(8) * auVar5,8) != 0) {
    _Var8 = 0xffffffffffffffff;
  }
  _Dst = mem_OperatorNewThrowBuiltin(_Var8);
  auVar6._8_8_ = 0;
  auVar6._0_8_ = (longlong)iVar17;
  _Var8 = SUB168(ZEXT816(8) * auVar6,0);
  if (SUB168(ZEXT816(8) * auVar6,8) != 0) {
    _Var8 = 0xffffffffffffffff;
  }
  _Dst_00 = mem_OperatorNewThrowBuiltin(_Var8);
  memset(_Dst,0,(longlong)iVar3 * 8);
  memset(_Dst_00,0,(longlong)iVar17 * 8);
  iVar16 = 0;
  if (0 < *(int *)this) {
    lVar13 = 0;
    do {
      lVar9 = 0;
      iVar15 = 0;
      iVar4 = *(int *)(lVar13 + *(longlong *)(this + 0x10));
      dVar1 = *(double *)((longlong)iVar4 * 0x20 + 0x10 + *(longlong *)(this + 8));
      dVar2 = *(double *)((longlong)iVar4 * 0x20 + 0x18 + *(longlong *)(this + 8));
      lVar11 = 0;
      dVar21 = 1e+36;
      if (3 < iVar3) {
        uVar7 = (iVar3 - 4U >> 2) + 1;
        uVar14 = (ulonglong)uVar7;
        iVar15 = uVar7 * 4;
        dVar21 = 1e+36;
        do {
          dVar18 = dVar2 + *(double *)((longlong)_Dst + lVar11 * 8);
          dVar22 = dVar21;
          if (dVar18 < dVar21) {
            dVar22 = dVar18;
          }
          dVar19 = dVar2 + *(double *)((longlong)_Dst + lVar11 * 8 + 8);
          lVar12 = lVar11;
          if (dVar21 <= dVar18) {
            lVar12 = lVar9;
          }
          dVar18 = dVar22;
          if (dVar19 < dVar22) {
            dVar18 = dVar19;
          }
          dVar20 = dVar2 + *(double *)((longlong)_Dst + lVar11 * 8 + 0x10);
          lVar10 = lVar11 + 1;
          if (dVar22 <= dVar19) {
            lVar10 = lVar12;
          }
          dVar22 = dVar18;
          if (dVar20 < dVar18) {
            dVar22 = dVar20;
          }
          lVar9 = lVar11 + 3;
          dVar21 = dVar2 + *(double *)((longlong)_Dst + lVar9 * 8);
          lVar12 = lVar11 + 2;
          if (dVar18 <= dVar20) {
            lVar12 = lVar10;
          }
          if (dVar22 <= dVar21) {
            lVar9 = lVar12;
            dVar21 = dVar22;
          }
          lVar11 = lVar11 + 4;
          uVar14 = uVar14 - 1;
        } while (uVar14 != 0);
      }
      if (iVar15 < iVar3) {
        uVar14 = (ulonglong)(uint)(iVar3 - iVar15);
        lVar12 = lVar9;
        do {
          dVar22 = dVar2 + *(double *)((longlong)_Dst + lVar11 * 8);
          lVar9 = lVar11;
          if (dVar21 <= dVar22) {
            lVar9 = lVar12;
            dVar22 = dVar21;
          }
          dVar21 = dVar22;
          lVar11 = lVar11 + 1;
          uVar14 = uVar14 - 1;
          lVar12 = lVar9;
        } while (uVar14 != 0);
      }
      lVar11 = 0;
      iVar15 = 0;
      lVar12 = 0;
      dVar22 = 1e+36;
      if (3 < iVar17) {
        uVar7 = (iVar17 - 4U >> 2) + 1;
        uVar14 = (ulonglong)uVar7;
        iVar15 = uVar7 * 4;
        do {
          dVar19 = dVar1 + *(double *)((longlong)_Dst_00 + lVar12 * 8);
          dVar18 = dVar22;
          if (dVar19 < dVar22) {
            dVar18 = dVar19;
          }
          dVar20 = dVar1 + *(double *)((longlong)_Dst_00 + lVar12 * 8 + 8);
          lVar10 = lVar12;
          if (dVar22 <= dVar19) {
            lVar10 = lVar11;
          }
          dVar19 = dVar18;
          if (dVar20 < dVar18) {
            dVar19 = dVar20;
          }
          dVar23 = dVar1 + *(double *)((longlong)_Dst_00 + lVar12 * 8 + 0x10);
          lVar11 = lVar12 + 1;
          if (dVar18 <= dVar20) {
            lVar11 = lVar10;
          }
          dVar18 = dVar19;
          if (dVar23 < dVar19) {
            dVar18 = dVar23;
          }
          dVar22 = dVar1 + *(double *)((longlong)_Dst_00 + lVar12 * 8 + 0x18);
          lVar10 = lVar12 + 2;
          if (dVar19 <= dVar23) {
            lVar10 = lVar11;
          }
          lVar11 = lVar12 + 3;
          if (dVar18 <= dVar22) {
            lVar11 = lVar10;
            dVar22 = dVar18;
          }
          lVar12 = lVar12 + 4;
          uVar14 = uVar14 - 1;
        } while (uVar14 != 0);
      }
      if (iVar15 < iVar17) {
        uVar14 = (ulonglong)(uint)(iVar17 - iVar15);
        lVar10 = lVar11;
        do {
          dVar18 = dVar1 + *(double *)((longlong)_Dst_00 + lVar12 * 8);
          lVar11 = lVar12;
          if (dVar22 <= dVar18) {
            lVar11 = lVar10;
            dVar18 = dVar22;
          }
          dVar22 = dVar18;
          lVar12 = lVar12 + 1;
          uVar14 = uVar14 - 1;
          lVar10 = lVar11;
        } while (uVar14 != 0);
      }
      if (dVar22 <= dVar21) {
        *(double *)((longlong)_Dst_00 + lVar11 * 8) =
             dVar1 + *(double *)((longlong)_Dst_00 + lVar11 * 8);
        *(int *)(*(longlong *)(this + 0x20) + (longlong)*(int *)(this + 0x18) * 4) = iVar4;
        *(int *)(this + 0x18) = *(int *)(this + 0x18) + 1;
      }
      else {
        *(double *)((longlong)_Dst + lVar9 * 8) = dVar2 + *(double *)((longlong)_Dst + lVar9 * 8);
        *(int *)(*(longlong *)(this + 0x30) + (longlong)*(int *)(this + 0x28) * 4) = iVar4;
        *(int *)(this + 0x28) = *(int *)(this + 0x28) + 1;
      }
      iVar16 = iVar16 + 1;
      lVar13 = lVar13 + 4;
    } while (iVar16 < *(int *)this);
  }
  mem_Free(_Dst_00);
  mem_Free(_Dst);
  return;
}



// ===== 0x180078e80  SMAEqsPmeSmpTaskScheduler::FillQueues2 =====

/* private: void __cdecl SMAEqsPmeSmpTaskScheduler::FillQueues2(double) __ptr64 */

void __thiscall
SMAEqsPmeSmpTaskScheduler::FillQueues2(SMAEqsPmeSmpTaskScheduler *this,double param_1)

{
  double *pdVar1;
  double dVar2;
  int iVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  uint uVar6;
  __uint64 _Var7;
  void *_Dst;
  void *_Dst_00;
  longlong lVar8;
  double *pdVar9;
  longlong lVar10;
  FILE *_File;
  longlong lVar11;
  longlong lVar12;
  ulonglong uVar13;
  int iVar14;
  longlong lVar15;
  int iVar16;
  int iVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  undefined4 uVar26;
  undefined4 uVar27;
  
                    /* 0x78e80  1438  ?FillQueues2@SMAEqsPmeSmpTaskScheduler@@AEAAXN@Z */
  auVar4._8_8_ = 0;
  auVar4._0_8_ = (longlong)*(int *)(this + 0x3c);
  _Var7 = SUB168(ZEXT816(8) * auVar4,0);
  if (SUB168(ZEXT816(8) * auVar4,8) != 0) {
    _Var7 = 0xffffffffffffffff;
  }
  _Dst = mem_OperatorNewThrowBuiltin(_Var7);
  auVar5._8_8_ = 0;
  auVar5._0_8_ = (longlong)*(int *)(this + 0x38);
  _Var7 = SUB168(ZEXT816(8) * auVar5,0);
  if (SUB168(ZEXT816(8) * auVar5,8) != 0) {
    _Var7 = 0xffffffffffffffff;
  }
  _Dst_00 = mem_OperatorNewThrowBuiltin(_Var7);
  memset(_Dst,0,(longlong)*(int *)(this + 0x3c) << 3);
  memset(_Dst_00,0,(longlong)*(int *)(this + 0x38) << 3);
  iVar17 = *(int *)(this + 0x38);
  lVar12 = (longlong)iVar17;
  iVar16 = 0;
  if (0 < *(int *)this) {
    lVar15 = 0;
    do {
      lVar11 = 0;
      iVar14 = 0;
      dVar21 = 1e+36;
      dVar2 = *(double *)
               ((longlong)*(int *)(lVar15 + *(longlong *)(this + 0x10)) * 0x20 + 0x10 +
               *(longlong *)(this + 8));
      lVar10 = 0;
      if (3 < iVar17) {
        uVar6 = (iVar17 - 4U >> 2) + 1;
        uVar13 = (ulonglong)uVar6;
        iVar14 = uVar6 * 4;
        do {
          dVar18 = dVar2 + *(double *)((longlong)_Dst_00 + lVar10 * 8);
          dVar22 = dVar21;
          if (dVar18 < dVar21) {
            dVar22 = dVar18;
          }
          dVar19 = dVar2 + *(double *)((longlong)_Dst_00 + lVar10 * 8 + 8);
          lVar8 = lVar10;
          if (dVar21 <= dVar18) {
            lVar8 = lVar11;
          }
          dVar18 = dVar22;
          if (dVar19 < dVar22) {
            dVar18 = dVar19;
          }
          dVar20 = dVar2 + *(double *)((longlong)_Dst_00 + lVar10 * 8 + 0x10);
          lVar11 = lVar10 + 1;
          if (dVar22 <= dVar19) {
            lVar11 = lVar8;
          }
          dVar22 = dVar18;
          if (dVar20 < dVar18) {
            dVar22 = dVar20;
          }
          dVar21 = dVar2 + *(double *)((longlong)_Dst_00 + lVar10 * 8 + 0x18);
          lVar8 = lVar10 + 2;
          if (dVar18 <= dVar20) {
            lVar8 = lVar11;
          }
          lVar11 = lVar10 + 3;
          if (dVar22 <= dVar21) {
            lVar11 = lVar8;
            dVar21 = dVar22;
          }
          lVar10 = lVar10 + 4;
          uVar13 = uVar13 - 1;
        } while (uVar13 != 0);
      }
      if (iVar14 < iVar17) {
        uVar13 = (ulonglong)(uint)(iVar17 - iVar14);
        lVar8 = lVar11;
        do {
          dVar22 = dVar2 + *(double *)((longlong)_Dst_00 + lVar10 * 8);
          lVar11 = lVar10;
          if (dVar21 <= dVar22) {
            lVar11 = lVar8;
            dVar22 = dVar21;
          }
          dVar21 = dVar22;
          lVar10 = lVar10 + 1;
          uVar13 = uVar13 - 1;
          lVar8 = lVar11;
        } while (uVar13 != 0);
      }
      iVar16 = iVar16 + 1;
      lVar15 = lVar15 + 4;
      *(double *)((longlong)_Dst_00 + lVar11 * 8) =
           dVar2 + *(double *)((longlong)_Dst_00 + lVar11 * 8);
    } while (iVar16 < *(int *)this);
  }
  iVar16 = *(int *)(this + 0x3c);
  lVar15 = 0;
  uVar26 = 0;
  uVar27 = 0;
  if (3 < lVar12) {
    pdVar9 = (double *)((longlong)_Dst_00 + 0x10);
    lVar11 = (lVar12 - 4U >> 2) + 1;
    lVar15 = lVar11 * 4;
    do {
      dVar2 = pdVar9[-2];
      pdVar1 = pdVar9 + -1;
      if (dVar2 <= (double)CONCAT44(uVar27,uVar26)) {
        dVar2 = (double)CONCAT44(uVar27,uVar26);
      }
      dVar21 = *pdVar9;
      uVar24 = SUB84(dVar21,0);
      uVar25 = (undefined4)((ulonglong)dVar21 >> 0x20);
      dVar22 = pdVar9[1];
      pdVar9 = pdVar9 + 4;
      dVar18 = *pdVar1;
      if (*pdVar1 <= dVar2) {
        dVar18 = dVar2;
      }
      if (dVar21 <= dVar18) {
        uVar24 = SUB84(dVar18,0);
        uVar25 = (undefined4)((ulonglong)dVar18 >> 0x20);
      }
      uVar26 = SUB84(dVar22,0);
      uVar27 = (int)((ulonglong)dVar22 >> 0x20);
      if (dVar22 <= (double)CONCAT44(uVar25,uVar24)) {
        uVar26 = uVar24;
        uVar27 = uVar25;
      }
      lVar11 = lVar11 + -1;
    } while (lVar11 != 0);
  }
  while (lVar15 < lVar12) {
    dVar2 = *(double *)((longlong)_Dst_00 + lVar15 * 8);
    lVar15 = lVar15 + 1;
    if (dVar2 <= (double)CONCAT44(uVar27,uVar26)) {
      dVar2 = (double)CONCAT44(uVar27,uVar26);
    }
    uVar26 = SUB84(dVar2,0);
    uVar27 = (undefined4)((ulonglong)dVar2 >> 0x20);
  }
  _File = (FILE *)0x0;
  if (*(FILE **)(this + 0x48) != (FILE *)0x0) {
    fprintf(*(FILE **)(this + 0x48)," TASKSCHD: total_cpuTime %8.3f before \n",
            CONCAT44(uVar27,uVar26));
    _File = *(FILE **)(this + 0x48);
  }
  dVar2 = (double)CONCAT44(uVar27,uVar26) *
          (((double)iVar17 - (double)iVar16 * param_1) / (double)(iVar17 - iVar16));
  if (_File != (FILE *)0x0) {
    fprintf(_File," TASKSCHD: total_cpuTime %8.3f after \n",dVar2);
    fflush(*(FILE **)(this + 0x48));
  }
  iVar17 = 0;
  if (0 < *(int *)this) {
    lVar12 = 0;
    do {
      lVar15 = 0;
      iVar14 = 0;
      dVar22 = 1e+36;
      iVar3 = *(int *)(lVar12 + *(longlong *)(this + 0x10));
      dVar21 = *(double *)((longlong)iVar3 * 0x20 + 0x18 + *(longlong *)(this + 8));
      lVar11 = 0;
      if (3 < iVar16) {
        uVar6 = (iVar16 - 4U >> 2) + 1;
        uVar13 = (ulonglong)uVar6;
        iVar14 = uVar6 * 4;
        do {
          dVar19 = dVar21 + *(double *)((longlong)_Dst + lVar11 * 8);
          dVar18 = dVar22;
          if (dVar19 < dVar22) {
            dVar18 = dVar19;
          }
          dVar20 = dVar21 + *(double *)((longlong)_Dst + lVar11 * 8 + 8);
          lVar10 = lVar11;
          if (dVar22 <= dVar19) {
            lVar10 = lVar15;
          }
          dVar19 = dVar18;
          if (dVar20 < dVar18) {
            dVar19 = dVar20;
          }
          dVar23 = dVar21 + *(double *)((longlong)_Dst + lVar11 * 8 + 0x10);
          lVar15 = lVar11 + 1;
          if (dVar18 <= dVar20) {
            lVar15 = lVar10;
          }
          dVar18 = dVar19;
          if (dVar23 < dVar19) {
            dVar18 = dVar23;
          }
          dVar22 = dVar21 + *(double *)((longlong)_Dst + lVar11 * 8 + 0x18);
          lVar10 = lVar11 + 2;
          if (dVar19 <= dVar23) {
            lVar10 = lVar15;
          }
          lVar15 = lVar11 + 3;
          if (dVar18 <= dVar22) {
            lVar15 = lVar10;
            dVar22 = dVar18;
          }
          lVar11 = lVar11 + 4;
          uVar13 = uVar13 - 1;
        } while (uVar13 != 0);
      }
      if (iVar14 < iVar16) {
        uVar13 = (ulonglong)(uint)(iVar16 - iVar14);
        lVar10 = lVar15;
        do {
          dVar18 = dVar21 + *(double *)((longlong)_Dst + lVar11 * 8);
          lVar15 = lVar11;
          if (dVar22 <= dVar18) {
            lVar15 = lVar10;
            dVar18 = dVar22;
          }
          dVar22 = dVar18;
          lVar11 = lVar11 + 1;
          uVar13 = uVar13 - 1;
          lVar10 = lVar15;
        } while (uVar13 != 0);
      }
      if (dVar2 <= dVar22) break;
      iVar17 = iVar17 + 1;
      lVar12 = lVar12 + 4;
      *(double *)((longlong)_Dst + lVar15 * 8) = dVar21 + *(double *)((longlong)_Dst + lVar15 * 8);
      *(int *)(*(longlong *)(this + 0x30) + (longlong)*(int *)(this + 0x28) * 4) = iVar3;
      *(int *)(this + 0x28) = *(int *)(this + 0x28) + 1;
    } while (iVar17 < *(int *)this);
  }
  uVar13 = (ulonglong)*(int *)(this + 0x28);
  if (*(int *)(this + 0x28) < *(int *)this) {
    lVar12 = uVar13 * 4;
    do {
      uVar6 = (int)uVar13 + 1;
      uVar13 = (ulonglong)uVar6;
      *(undefined4 *)(*(longlong *)(this + 0x20) + (longlong)*(int *)(this + 0x18) * 4) =
           *(undefined4 *)(lVar12 + *(longlong *)(this + 0x10));
      *(int *)(this + 0x18) = *(int *)(this + 0x18) + 1;
      lVar12 = lVar12 + 4;
    } while ((int)uVar6 < *(int *)this);
  }
  mem_Free(_Dst_00);
  mem_Free(_Dst);
  return;
}



// ===== 0x180079b90  SMAEqsPmeSmpTaskScheduler::SetupDistillationOrder =====

/* private: void __cdecl SMAEqsPmeSmpTaskScheduler::SetupDistillationOrder(int,struct
   pme_SuperStructure * __ptr64) __ptr64 */

void __thiscall
SMAEqsPmeSmpTaskScheduler::SetupDistillationOrder
          (SMAEqsPmeSmpTaskScheduler *this,int param_1,pme_SuperStructure *param_2)

{
  int iVar1;
  int iVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  __uint64 _Var5;
  int *_Dst;
  double *pdVar6;
  uint uVar7;
  ulonglong uVar9;
  ulonglong uVar10;
  int *piVar11;
  pme_SuperStructure *ppVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  double *pdVar15;
  ulonglong uVar16;
  double dVar17;
  ulonglong uVar8;
  
                    /* 0x79b90  2540
                       ?SetupDistillationOrder@SMAEqsPmeSmpTaskScheduler@@AEAAXHPEAUpme_SuperStructure@@@Z
                        */
  uVar9 = (ulonglong)param_1;
  *(int *)this = param_1;
  InitializeArrays(this,param_1);
  auVar3._8_8_ = 0;
  auVar3._0_8_ = uVar9;
  _Var5 = SUB168(ZEXT816(4) * auVar3,0);
  if (SUB168(ZEXT816(4) * auVar3,8) != 0) {
    _Var5 = 0xffffffffffffffff;
  }
  _Dst = mem_OperatorNewThrowBuiltin(_Var5);
  auVar4._8_8_ = 0;
  auVar4._0_8_ = uVar9;
  _Var5 = SUB168(ZEXT816(8) * auVar4,0);
  if (SUB168(ZEXT816(8) * auVar4,8) != 0) {
    _Var5 = 0xffffffffffffffff;
  }
  pdVar6 = mem_OperatorNewThrowBuiltin(_Var5);
  uVar10 = 0;
  if (0 < param_1) {
    ppVar12 = param_2 + 0x24;
    uVar13 = uVar10;
    uVar14 = uVar10;
    pdVar15 = pdVar6;
    uVar16 = uVar10;
    do {
      *(int *)(uVar14 + *(longlong *)(this + 0x10)) = (int)uVar16;
      iVar1 = *(int *)(ppVar12 + -0x24);
      *(int *)(uVar13 + *(longlong *)(this + 8)) = iVar1;
      *(pme_SuperStructure *)(uVar13 + 4 + *(longlong *)(this + 8)) = *ppVar12;
      uVar7 = 0;
      uVar8 = uVar10;
      for (iVar2 = *(int *)(ppVar12 + -0x10); iVar2 < param_1;
          iVar2 = *(int *)(param_2 + (longlong)iVar2 * 0x30 + 0x14)) {
        uVar7 = (int)uVar8 + *(int *)(param_2 + (longlong)iVar2 * 0x30 + 0x28);
        uVar8 = (ulonglong)uVar7;
      }
      if (*ppVar12 == (pme_SuperStructure)0x0) {
        dVar17 = (double)(int)uVar7 * 1e-06;
      }
      else {
        dVar17 = (double)(int)(uVar7 + iVar1 * 3) * 1e-06 * (double)iVar1;
      }
      dVar17 = (double)iVar1 * dVar17;
      uVar7 = (int)uVar16 + 1;
      uVar16 = (ulonglong)uVar7;
      ppVar12 = ppVar12 + 0x30;
      *pdVar15 = dVar17;
      *(int *)(uVar14 + (longlong)_Dst) = (int)dVar17;
      uVar14 = uVar14 + 4;
      dVar17 = *pdVar15;
      pdVar15 = pdVar15 + 1;
      *(double *)(uVar13 + 8 + *(longlong *)(this + 8)) = dVar17;
      uVar13 = uVar13 + 0x20;
    } while ((int)uVar7 < param_1);
  }
  piVar11 = _Dst + uVar9;
  sortInt2(_Dst,piVar11,*(int **)(this + 0x10),*(int **)(this + 0x10) + uVar9);
  memcpy(_Dst,*(void **)(this + 0x10),uVar9 * 4);
  uVar13 = uVar10;
  if (0 < (longlong)uVar9) {
    do {
      piVar11 = piVar11 + -1;
      *(int *)(*(longlong *)(this + 0x10) + uVar13 * 4) = *piVar11;
      uVar13 = uVar13 + 1;
    } while ((longlong)uVar13 < (longlong)uVar9);
  }
  mem_Free(pdVar6);
  mem_Free(_Dst);
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  uVar9 = uVar10;
  if (0 < *(int *)this) {
    do {
      uVar7 = (int)uVar10 + 1;
      uVar10 = (ulonglong)uVar7;
      *(undefined4 *)(*(longlong *)(this + 0x20) + (longlong)*(int *)(this + 0x18) * 4) =
           *(undefined4 *)(uVar9 + *(longlong *)(this + 0x10));
      *(int *)(this + 0x18) = *(int *)(this + 0x18) + 1;
      uVar9 = uVar9 + 4;
    } while ((int)uVar7 < *(int *)this);
  }
  return;
}



// ===== 0x180079d90  SMAEqsPmeSmpTaskScheduler::SetupRecoveryOrder =====

/* private: void __cdecl SMAEqsPmeSmpTaskScheduler::SetupRecoveryOrder(int,struct pme_SuperStructure
   * __ptr64,struct pme_V1SparseColumnBlockData * __ptr64,int,int) __ptr64 */

void __thiscall
SMAEqsPmeSmpTaskScheduler::SetupRecoveryOrder
          (SMAEqsPmeSmpTaskScheduler *this,int param_1,pme_SuperStructure *param_2,
          pme_V1SparseColumnBlockData *param_3,int param_4,int param_5)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  int iVar3;
  int iVar4;
  int iVar5;
  __uint64 _Var6;
  int *_Dst;
  void *pvVar7;
  longlong lVar8;
  int *piVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  uint uVar13;
  ulonglong uVar14;
  pme_V1SparseColumnBlockData *ppVar15;
  int iVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  int iVar21;
  double dVar22;
  
                    /* 0x79d90  2541
                       ?SetupRecoveryOrder@SMAEqsPmeSmpTaskScheduler@@AEAAXHPEAUpme_SuperStructure@@PEAUpme_V1SparseColumnBlockData@@HH@Z
                        */
  uVar19 = (ulonglong)param_1;
  iVar3 = (param_5 + -1 + param_4) / param_5;
  iVar4 = iVar3 + -1;
  iVar3 = iVar3 * param_1;
  *(int *)this = iVar3;
  InitializeArrays(this,iVar3);
  uVar12 = (ulonglong)iVar3;
  auVar1._8_8_ = 0;
  auVar1._0_8_ = uVar12;
  _Var6 = SUB168(ZEXT816(4) * auVar1,0);
  if (SUB168(ZEXT816(4) * auVar1,8) != 0) {
    _Var6 = 0xffffffffffffffff;
  }
  _Dst = mem_OperatorNewThrowBuiltin(_Var6);
  auVar2._8_8_ = 0;
  auVar2._0_8_ = uVar12;
  _Var6 = SUB168(ZEXT816(8) * auVar2,0);
  if (SUB168(ZEXT816(8) * auVar2,8) != 0) {
    _Var6 = 0xffffffffffffffff;
  }
  pvVar7 = mem_OperatorNewThrowBuiltin(_Var6);
  uVar14 = 0;
  uVar11 = uVar14;
  uVar17 = uVar19;
  uVar20 = uVar14;
  uVar18 = uVar14;
  if (0 < (longlong)uVar12) {
    do {
      iVar21 = (int)uVar18;
      *(int *)(*(longlong *)(this + 0x10) + uVar11 * 4) = iVar21;
      iVar5 = iVar21 / (int)uVar17;
      iVar16 = iVar21 - iVar5 * (int)uVar17;
      lVar8 = (longlong)iVar16;
      iVar3 = param_4 - iVar4 * param_5;
      if (iVar5 < iVar4) {
        iVar3 = param_5;
      }
      iVar5 = 0;
      if (0 < (longlong)uVar19) {
        ppVar15 = param_3 + 8;
        uVar17 = uVar14;
        uVar18 = uVar19;
        do {
          if (0 < *(int *)(ppVar15 + -4)) {
            piVar9 = *(int **)ppVar15;
            uVar10 = uVar14;
            do {
              if (*piVar9 == iVar16) {
                uVar17 = (ulonglong)(uint)((int)uVar17 + *(int *)(ppVar15 + -8));
                break;
              }
              uVar10 = uVar10 + 1;
              piVar9 = piVar9 + 1;
            } while ((longlong)uVar10 < (longlong)*(int *)(ppVar15 + -4));
          }
          iVar5 = (int)uVar17;
          ppVar15 = ppVar15 + 0x18;
          uVar18 = uVar18 - 1;
        } while (uVar18 != 0);
      }
      if (param_2[lVar8 * 0x30 + 0x24] != (pme_SuperStructure)0x0) {
        iVar5 = iVar5 + *(int *)(param_2 + lVar8 * 0x30);
      }
      dVar22 = (double)(iVar5 * *(int *)(param_2 + lVar8 * 0x30 + 0x28)) * 1e-06 * (double)iVar3;
      *(double *)((longlong)pvVar7 + uVar11 * 8) = dVar22;
      _Dst[uVar11] = (int)dVar22;
      uVar10 = uVar11 + 1;
      *(undefined8 *)(*(longlong *)(this + 8) + 8 + uVar20) =
           *(undefined8 *)((longlong)pvVar7 + uVar11 * 8);
      uVar11 = uVar10;
      uVar17 = (ulonglong)(uint)param_1;
      uVar20 = uVar20 + 0x20;
      uVar18 = (ulonglong)(iVar21 + 1);
    } while ((longlong)uVar10 < (longlong)uVar12);
  }
  piVar9 = _Dst + uVar12;
  sortInt2(_Dst,piVar9,*(int **)(this + 0x10),*(int **)(this + 0x10) + uVar12);
  memcpy(_Dst,*(void **)(this + 0x10),uVar12 * 4);
  uVar19 = uVar14;
  if (0 < (longlong)uVar12) {
    do {
      piVar9 = piVar9 + -1;
      *(int *)(*(longlong *)(this + 0x10) + uVar19 * 4) = *piVar9;
      uVar19 = uVar19 + 1;
    } while ((longlong)uVar19 < (longlong)uVar12);
  }
  mem_Free(pvVar7);
  mem_Free(_Dst);
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  uVar12 = uVar14;
  if (0 < *(int *)this) {
    do {
      uVar13 = (int)uVar14 + 1;
      uVar14 = (ulonglong)uVar13;
      *(undefined4 *)(*(longlong *)(this + 0x20) + (longlong)*(int *)(this + 0x18) * 4) =
           *(undefined4 *)(uVar12 + *(longlong *)(this + 0x10));
      *(int *)(this + 0x18) = *(int *)(this + 0x18) + 1;
      uVar12 = uVar12 + 4;
    } while ((int)uVar13 < *(int *)this);
  }
  return;
}



// ===== 0x18007a050  SMAEqsPmeSmpTaskScheduler::SetupRitzProjectionOrder =====

/* private: void __cdecl SMAEqsPmeSmpTaskScheduler::SetupRitzProjectionOrder(int,struct
   pme_SuperStructure * __ptr64,struct pme_V1SparseColumnBlockData * __ptr64) __ptr64 */

void __thiscall
SMAEqsPmeSmpTaskScheduler::SetupRitzProjectionOrder
          (SMAEqsPmeSmpTaskScheduler *this,int param_1,pme_SuperStructure *param_2,
          pme_V1SparseColumnBlockData *param_3)

{
  pme_V1SparseColumnBlockData *ppVar1;
  double dVar2;
  int iVar3;
  longlong lVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  __uint64 _Var7;
  int *_Dst;
  double *pdVar8;
  uint uVar9;
  uint uVar10;
  longlong lVar12;
  ulonglong uVar13;
  pme_V1SparseColumnBlockData *ppVar14;
  uint uVar15;
  pme_V1SparseColumnBlockData *ppVar17;
  int *piVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  longlong lVar21;
  longlong lVar22;
  double *pdVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  uint local_res8;
  longlong local_98;
  ulonglong uVar11;
  ulonglong uVar16;
  
                    /* 0x7a050  2542
                       ?SetupRitzProjectionOrder@SMAEqsPmeSmpTaskScheduler@@AEAAXHPEAUpme_SuperStructure@@PEAUpme_V1SparseColumnBlockData@@@Z
                        */
  uVar13 = (ulonglong)param_1;
  *(int *)this = param_1;
  InitializeArrays(this,param_1);
  auVar5._8_8_ = 0;
  auVar5._0_8_ = uVar13;
  _Var7 = SUB168(ZEXT816(4) * auVar5,0);
  if (SUB168(ZEXT816(4) * auVar5,8) != 0) {
    _Var7 = 0xffffffffffffffff;
  }
  _Dst = mem_OperatorNewThrowBuiltin(_Var7);
  auVar6._8_8_ = 0;
  auVar6._0_8_ = uVar13;
  _Var7 = SUB168(ZEXT816(8) * auVar6,0);
  if (SUB168(ZEXT816(8) * auVar6,8) != 0) {
    _Var7 = 0xffffffffffffffff;
  }
  pdVar8 = mem_OperatorNewThrowBuiltin(_Var7);
  uVar19 = 0;
  local_res8 = 0;
  if (0 < param_1) {
    local_98 = 0;
    uVar20 = uVar19;
    uVar11 = uVar13;
    ppVar17 = param_3;
    pdVar23 = pdVar8;
    do {
      *(uint *)(*(longlong *)(this + 0x10) + local_98 * 4) = (uint)uVar20;
      dVar2 = *pdVar23;
      uVar15 = (uint)uVar20;
      if (-1 < local_98) {
        iVar3 = *(int *)ppVar17;
        ppVar14 = param_3 + 8;
        lVar22 = local_98 + 1;
        do {
          uVar15 = *(uint *)(ppVar14 + -4);
          lVar21 = (longlong)(int)uVar15;
          uVar20 = uVar19;
          uVar9 = 0;
          if ((0 < (int)uVar15) && (uVar9 = 0, 7 < uVar15)) {
            lVar4 = *(longlong *)ppVar14;
            iVar24 = 0;
            iVar26 = 0;
            iVar28 = 0;
            iVar30 = 0;
            iVar25 = 0;
            iVar27 = 0;
            iVar29 = 0;
            iVar31 = 0;
            uVar9 = uVar15 & 0x80000007;
            if ((int)uVar9 < 0) {
              uVar9 = (uVar9 - 1 | 0xfffffff8) + 1;
            }
            lVar12 = 8;
            do {
              uVar20 = uVar20 + 8;
              iVar24 = *(int *)(param_2 + (longlong)*(int *)(lVar12 + -8 + lVar4) * 0x30 + 0x28) +
                       iVar24;
              iVar26 = *(int *)(param_2 + (longlong)*(int *)(lVar12 + -4 + lVar4) * 0x30 + 0x28) +
                       iVar26;
              iVar28 = *(int *)(param_2 + (longlong)*(int *)(lVar12 + lVar4) * 0x30 + 0x28) + iVar28
              ;
              iVar30 = *(int *)(param_2 + (longlong)*(int *)(lVar12 + 4 + lVar4) * 0x30 + 0x28) +
                       iVar30;
              iVar25 = *(int *)(param_2 + (longlong)*(int *)(lVar12 + 8 + lVar4) * 0x30 + 0x28) +
                       iVar25;
              iVar27 = *(int *)(param_2 + (longlong)*(int *)(lVar12 + 0xc + lVar4) * 0x30 + 0x28) +
                       iVar27;
              iVar29 = *(int *)(param_2 + (longlong)*(int *)(lVar12 + 0x10 + lVar4) * 0x30 + 0x28) +
                       iVar29;
              iVar31 = *(int *)(param_2 + (longlong)*(int *)(lVar12 + 0x14 + lVar4) * 0x30 + 0x28) +
                       iVar31;
              lVar12 = lVar12 + 0x20;
            } while ((longlong)uVar20 < (longlong)(int)(uVar15 - uVar9));
            uVar9 = iVar25 + iVar24 + iVar29 + iVar28 + iVar27 + iVar26 + iVar31 + iVar30;
          }
          if ((longlong)uVar20 < lVar21) {
            uVar15 = 0;
            uVar10 = 0;
            if (1 < (longlong)(lVar21 - uVar20)) {
              uVar11 = uVar19;
              uVar16 = uVar19;
              do {
                lVar4 = uVar20 * 4;
                lVar12 = uVar20 * 4;
                uVar20 = uVar20 + 2;
                uVar10 = (int)uVar11 +
                         *(int *)(param_2 +
                                 (longlong)*(int *)(*(longlong *)ppVar14 + lVar4) * 0x30 + 0x28);
                uVar11 = (ulonglong)uVar10;
                uVar15 = (int)uVar16 +
                         *(int *)(param_2 +
                                 (longlong)*(int *)(*(longlong *)ppVar14 + 4 + lVar12) * 0x30 + 0x28
                                 );
                uVar16 = (ulonglong)uVar15;
              } while ((longlong)uVar20 < lVar21 + -1);
            }
            if ((longlong)uVar20 < lVar21) {
              uVar9 = uVar9 + *(int *)(param_2 +
                                      (longlong)*(int *)(*(longlong *)ppVar14 + uVar20 * 4) * 0x30 +
                                      0x28);
            }
            uVar9 = uVar9 + uVar15 + uVar10;
          }
          ppVar1 = ppVar14 + -8;
          ppVar14 = ppVar14 + 0x18;
          dVar2 = dVar2 + (double)(int)(uVar9 * *(int *)ppVar1) * 1e-06 * (double)iVar3;
          *pdVar23 = dVar2;
          lVar22 = lVar22 + -1;
        } while (lVar22 != 0);
        uVar11 = (ulonglong)(uint)param_1;
        uVar15 = local_res8;
      }
      local_res8 = uVar15 + 1;
      uVar20 = (ulonglong)local_res8;
      ppVar17 = ppVar17 + 0x18;
      pdVar23 = pdVar23 + 1;
      _Dst[local_98] = (int)dVar2;
      local_98 = local_98 + 1;
    } while ((int)local_res8 < (int)uVar11);
  }
  piVar18 = _Dst + uVar13;
  sortInt2(_Dst,piVar18,*(int **)(this + 0x10),*(int **)(this + 0x10) + uVar13);
  memcpy(_Dst,*(void **)(this + 0x10),uVar13 * 4);
  uVar20 = uVar19;
  if (0 < (longlong)uVar13) {
    do {
      piVar18 = piVar18 + -1;
      *(int *)(*(longlong *)(this + 0x10) + uVar20 * 4) = *piVar18;
      uVar20 = uVar20 + 1;
    } while ((longlong)uVar20 < (longlong)uVar13);
  }
  mem_Free(pdVar8);
  mem_Free(_Dst);
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  uVar13 = uVar19;
  if (0 < *(int *)this) {
    do {
      uVar15 = (int)uVar13 + 1;
      *(undefined4 *)(*(longlong *)(this + 0x20) + (longlong)*(int *)(this + 0x18) * 4) =
           *(undefined4 *)(uVar19 + *(longlong *)(this + 0x10));
      *(int *)(this + 0x18) = *(int *)(this + 0x18) + 1;
      uVar19 = uVar19 + 4;
      uVar13 = (ulonglong)uVar15;
    } while ((int)uVar15 < *(int *)this);
  }
  return;
}



// ===== 0x180079660  SMAEqsPmeSmpTaskScheduler::InitializeArrays =====

/* private: void __cdecl SMAEqsPmeSmpTaskScheduler::InitializeArrays(int) __ptr64 */

void __thiscall
SMAEqsPmeSmpTaskScheduler::InitializeArrays(SMAEqsPmeSmpTaskScheduler *this,int param_1)

{
  longlong lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  __uint64 _Var6;
  void *pvVar7;
  longlong lVar8;
  longlong lVar9;
  ulonglong uVar10;
  longlong lVar11;
  
                    /* 0x79660  1687  ?InitializeArrays@SMAEqsPmeSmpTaskScheduler@@AEAAXH@Z */
  uVar10 = (ulonglong)param_1;
  if (*(int *)this != 0) {
    mem_Free(*(undefined8 *)(this + 8));
    mem_Free(*(undefined8 *)(this + 0x30));
    mem_Free(*(undefined8 *)(this + 0x20));
    mem_Free(*(undefined8 *)(this + 0x10));
  }
  auVar2._8_8_ = 0;
  auVar2._0_8_ = uVar10;
  _Var6 = SUB168(ZEXT816(4) * auVar2,0);
  if (SUB168(ZEXT816(4) * auVar2,8) != 0) {
    _Var6 = 0xffffffffffffffff;
  }
  pvVar7 = mem_OperatorNewThrowBuiltin(_Var6);
  *(void **)(this + 0x10) = pvVar7;
  auVar3._8_8_ = 0;
  auVar3._0_8_ = uVar10;
  _Var6 = SUB168(ZEXT816(4) * auVar3,0);
  if (SUB168(ZEXT816(4) * auVar3,8) != 0) {
    _Var6 = 0xffffffffffffffff;
  }
  pvVar7 = mem_OperatorNewThrowBuiltin(_Var6);
  *(void **)(this + 0x20) = pvVar7;
  auVar4._8_8_ = 0;
  auVar4._0_8_ = uVar10;
  _Var6 = SUB168(ZEXT816(4) * auVar4,0);
  if (SUB168(ZEXT816(4) * auVar4,8) != 0) {
    _Var6 = 0xffffffffffffffff;
  }
  pvVar7 = mem_OperatorNewThrowBuiltin(_Var6);
  *(void **)(this + 0x30) = pvVar7;
  auVar5._8_8_ = 0;
  auVar5._0_8_ = uVar10;
  _Var6 = SUB168(ZEXT816(0x20) * auVar5,0);
  if (SUB168(ZEXT816(0x20) * auVar5,8) != 0) {
    _Var6 = 0xffffffffffffffff;
  }
  pvVar7 = mem_OperatorNewTinyThrow(_Var6);
  *(void **)(this + 8) = pvVar7;
  lVar8 = 0;
  if (3 < (longlong)uVar10) {
    lVar9 = (uVar10 - 4 >> 2) + 1;
    lVar8 = lVar9 * 4;
    lVar11 = 0;
    do {
      lVar1 = lVar11 + 0x80;
      *(undefined4 *)(lVar11 + *(longlong *)(this + 8)) = 0;
      *(undefined8 *)(*(longlong *)(this + 8) + -0x70 + lVar1) = 0;
      *(undefined8 *)(*(longlong *)(this + 8) + -0x68 + lVar1) = 0;
      *(undefined4 *)(*(longlong *)(this + 8) + -0x60 + lVar1) = 0;
      *(undefined8 *)(*(longlong *)(this + 8) + -0x50 + lVar1) = 0;
      *(undefined8 *)(*(longlong *)(this + 8) + -0x48 + lVar1) = 0;
      *(undefined4 *)(*(longlong *)(this + 8) + -0x40 + lVar1) = 0;
      *(undefined8 *)(*(longlong *)(this + 8) + -0x30 + lVar1) = 0;
      *(undefined8 *)(*(longlong *)(this + 8) + -0x28 + lVar1) = 0;
      *(undefined4 *)(lVar11 + 0x60 + *(longlong *)(this + 8)) = 0;
      *(undefined8 *)(*(longlong *)(this + 8) + -0x10 + lVar1) = 0;
      *(undefined8 *)(*(longlong *)(this + 8) + -8 + lVar1) = 0;
      lVar9 = lVar9 + -1;
      lVar11 = lVar1;
    } while (lVar9 != 0);
  }
  if (lVar8 < (longlong)uVar10) {
    lVar11 = uVar10 - lVar8;
    lVar8 = lVar8 << 5;
    do {
      lVar9 = lVar8 + 0x20;
      *(undefined4 *)(lVar8 + *(longlong *)(this + 8)) = 0;
      *(undefined8 *)(*(longlong *)(this + 8) + -0x10 + lVar9) = 0;
      *(undefined8 *)(*(longlong *)(this + 8) + -8 + lVar9) = 0;
      lVar11 = lVar11 + -1;
      lVar8 = lVar9;
    } while (lVar11 != 0);
  }
  return;
}



// ===== 0x18001f820  pme_AmsDataLight::BlockSizeGpuBwd =====

/* public: int __cdecl pme_AmsDataLight::BlockSizeGpuBwd(void)const __ptr64 */

int __thiscall pme_AmsDataLight::BlockSizeGpuBwd(pme_AmsDataLight *this)

{
                    /* 0x1f820  908  ?BlockSizeGpuBwd@pme_AmsDataLight@@QEBAHXZ
                       0x1f820  1080  ?CpuQueueSize@SMAEqsPmeSmpTaskScheduler@@QEAAHXZ
                       0x1f820  1944  ?NumberOfForceVectors@SMAEqsPmeCondensedOperators@@QEBA?BHXZ
                       0x1f820  1946  ?NumberOfGlobalItems@pme_DmpEquationPartitioner@@UEBAIXZ */
  return *(int *)(this + 0x18);
}



// ===== 0x18007cf80  pme_AmsDataLight::DistLimit =====

/* public: int __cdecl pme_AmsDataLight::DistLimit(void)const __ptr64 */

int __thiscall pme_AmsDataLight::DistLimit(pme_AmsDataLight *this)

{
                    /* 0x7cf80  1290  ?DistLimit@pme_AmsDataLight@@QEBAHXZ
                       0x7cf80  1634  ?GpuQueueSize@SMAEqsPmeSmpTaskScheduler@@QEAAHXZ
                       0x7cf80  1974  ?NumberOfRows@pme_DmpScatterRhsBlock@@UEBAIXZ */
  return *(int *)(this + 0x28);
}



// ===== 0x180078b20  SMAEqsPmeSmpTaskScheduler::CpuDgemmTask =====

/* private: void __cdecl SMAEqsPmeSmpTaskScheduler::CpuDgemmTask(int) __ptr64 */

void __thiscall SMAEqsPmeSmpTaskScheduler::CpuDgemmTask(SMAEqsPmeSmpTaskScheduler *this,int param_1)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  int iVar4;
  __uint64 _Var5;
  double *pdVar6;
  void *_Dst;
  void *_Dst_00;
  int iVar7;
  ulonglong uVar8;
  undefined1 local_res10 [8];
  undefined1 local_res18 [8];
  int local_res20 [2];
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48 [2];
  undefined8 local_40;
  undefined8 local_38 [2];
  
                    /* 0x78b20  1076  ?CpuDgemmTask@SMAEqsPmeSmpTaskScheduler@@AEAAXH@Z */
  local_38[0] = 0x3ff0000000000000;
  local_40 = 0x3ff0000000000000;
  uVar8 = (ulonglong)(param_1 * param_1);
  auVar1._8_8_ = 0;
  auVar1._0_8_ = uVar8;
  _Var5 = SUB168(ZEXT816(8) * auVar1,0);
  if (SUB168(ZEXT816(8) * auVar1,8) != 0) {
    _Var5 = 0xffffffffffffffff;
  }
  local_res20[0] = param_1;
  local_58 = param_1;
  local_54 = param_1;
  local_50 = param_1;
  local_4c = param_1;
  local_48[0] = param_1;
  pdVar6 = mem_OperatorNewThrowBuiltin(_Var5);
  auVar2._8_8_ = 0;
  auVar2._0_8_ = uVar8;
  _Var5 = SUB168(ZEXT816(8) * auVar2,0);
  if (SUB168(ZEXT816(8) * auVar2,8) != 0) {
    _Var5 = 0xffffffffffffffff;
  }
  _Dst = mem_OperatorNewThrowBuiltin(_Var5);
  auVar3._8_8_ = 0;
  auVar3._0_8_ = uVar8;
  _Var5 = SUB168(ZEXT816(8) * auVar3,0);
  if (SUB168(ZEXT816(8) * auVar3,8) != 0) {
    _Var5 = 0xffffffffffffffff;
  }
  _Dst_00 = mem_OperatorNewThrowBuiltin(_Var5);
  FillMatrix(this,pdVar6,local_54,local_res20[0]);
  memset(_Dst,0,uVar8 * 8);
  iVar7 = 0;
  if (0 < local_res20[0]) {
    do {
      iVar4 = (local_58 + 1) * iVar7;
      iVar7 = iVar7 + 1;
      *(undefined8 *)((longlong)_Dst + (longlong)iVar4 * 8) = 0x3ff0000000000000;
    } while (iVar7 < local_res20[0]);
  }
  memset(_Dst_00,0,uVar8 * 8);
  local_res10[0] = 0x4e;
  local_res18[0] = 0x4e;
  blac_dgemm(local_res18,local_res10,&local_54,local_48,local_res20,local_38,pdVar6,&local_4c,_Dst,
             &local_58,&local_40,_Dst_00,&local_50);
  mem_Free(_Dst_00);
  mem_Free(_Dst);
  mem_Free(pdVar6);
  return;
}



// ===== 0x180078cb0  SMAEqsPmeSmpTaskScheduler::CpuEvpTask =====

/* private: void __cdecl SMAEqsPmeSmpTaskScheduler::CpuEvpTask(int) __ptr64 */

void __thiscall SMAEqsPmeSmpTaskScheduler::CpuEvpTask(SMAEqsPmeSmpTaskScheduler *this,int param_1)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  int iVar4;
  __uint64 _Var5;
  double *pdVar6;
  double *pdVar7;
  double *pdVar8;
  FILE *_File;
  ulonglong uVar9;
  char local_res10 [8];
  int local_res18 [4];
  
                    /* 0x78cb0  1077  ?CpuEvpTask@SMAEqsPmeSmpTaskScheduler@@AEAAXH@Z */
  local_res10[0] = 'U';
  uVar9 = (ulonglong)(param_1 * param_1);
  auVar1._8_8_ = 0;
  auVar1._0_8_ = uVar9;
  _Var5 = SUB168(ZEXT816(8) * auVar1,0);
  if (SUB168(ZEXT816(8) * auVar1,8) != 0) {
    _Var5 = 0xffffffffffffffff;
  }
  pdVar6 = mem_OperatorNewThrowBuiltin(_Var5);
  auVar2._8_8_ = 0;
  auVar2._0_8_ = (longlong)param_1;
  _Var5 = SUB168(ZEXT816(8) * auVar2,0);
  if (SUB168(ZEXT816(8) * auVar2,8) != 0) {
    _Var5 = 0xffffffffffffffff;
  }
  pdVar7 = mem_OperatorNewThrowBuiltin(_Var5);
  auVar3._8_8_ = 0;
  auVar3._0_8_ = uVar9;
  _Var5 = SUB168(ZEXT816(8) * auVar3,0);
  if (SUB168(ZEXT816(8) * auVar3,8) != 0) {
    _Var5 = 0xffffffffffffffff;
  }
  pdVar8 = mem_OperatorNewThrowBuiltin(_Var5);
  FillMatrix(this,pdVar6,param_1,param_1);
  local_res18[0] = 0;
  iVar4 = pme_DenseStdEigenSolver
                    (local_res10,pdVar6,param_1,0.0,1e+36,local_res18,pdVar7,pdVar8,uVar9,
                     (_iobuf *)0x0);
  if (iVar4 != 0) {
    _File = (FILE *)__acrt_iob_func(2);
    fprintf(_File,"***ERROR: TESTING DENSE STANDARD EIGENSOLVER WAS FAILED\n");
  }
  mem_Free(pdVar8);
  mem_Free(pdVar7);
  mem_Free(pdVar6);
  return;
}

