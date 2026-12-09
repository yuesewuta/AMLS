// ===== 0x18007bd20  SMAEqsPmeSturmCheckTask::PerformSpecialTask =====

/* private: void __cdecl SMAEqsPmeSturmCheckTask::PerformSpecialTask(int,int,int) __ptr64 */

void __thiscall
SMAEqsPmeSturmCheckTask::PerformSpecialTask
          (SMAEqsPmeSturmCheckTask *this,int param_1,int param_2,int param_3)

{
  int iVar1;
  double *pdVar2;
  double *pdVar3;
  uint uVar4;
  int iVar5;
  pme_DmpBlockManager *this_00;
  undefined1 auVar6 [16];
  double dVar7;
  int iVar8;
  __uint64 _Var9;
  double *pdVar10;
  double *pdVar11;
  double *pdVar12;
  longlong lVar13;
  undefined8 *puVar14;
  longlong lVar15;
  int iVar16;
  ulonglong uVar17;
  int iVar18;
  longlong lVar19;
  double *pdVar20;
  longlong lVar21;
  int iVar22;
  double *pdVar23;
  int iVar24;
  longlong lVar25;
  int local_res10;
  pme_DmpBlockManager *local_d0;
  
                    /* 0x7bd20  2043  ?PerformSpecialTask@SMAEqsPmeSturmCheckTask@@AEAAXHHH@Z */
  lVar25 = (longlong)param_1 * 0xa8;
  uVar4 = *(uint *)(*(longlong *)(this + 0x30) + 4);
  iVar5 = *(int *)(*(longlong *)(*(longlong *)(this + 0x38) + 0x20) + 0x34 + lVar25);
  iVar8 = (int)((uVar4 - 1) + iVar5) / (int)uVar4;
  auVar6._8_8_ = 0;
  auVar6._0_8_ = (longlong)(iVar5 * 2);
  _Var9 = SUB168(ZEXT816(8) * auVar6,0);
  if (SUB168(ZEXT816(8) * auVar6,8) != 0) {
    _Var9 = 0xffffffffffffffff;
  }
  pdVar10 = mem_OperatorNewThrowBuiltin(_Var9);
  lVar19 = *(longlong *)(this + 0x38);
  local_res10 = 0;
  pdVar3 = pdVar10 + iVar5;
  puVar14 = *(undefined8 **)(lVar19 + 8);
  if (*(char *)(*(longlong *)(lVar19 + 0x20) + 4 + lVar25) == '\0') {
    local_d0 = (pme_DmpBlockManager *)puVar14[0xe];
    puVar14 = puVar14 + 0xd;
  }
  else {
    local_d0 = (pme_DmpBlockManager *)puVar14[10];
    local_res10 = *(int *)((longlong)param_1 * 0x68 + puVar14[0x3e]);
  }
  this_00 = (pme_DmpBlockManager *)*puVar14;
  if (0 < iVar8) {
    iVar22 = 0;
    pdVar23 = pdVar3 + 1;
    uVar17 = (longlong)(int)uVar4;
    iVar16 = 0;
    do {
      iVar1 = iVar16 + 1;
      iVar18 = iVar5 - (iVar8 + -1) * uVar4;
      if (iVar16 < iVar8 + -1) {
        iVar18 = (int)uVar17;
      }
      iVar24 = iVar16 + (iVar1 * iVar16) / 2 + local_res10;
      pdVar11 = pme_DmpBlockManager::AccessConstBlock(this_00,iVar24,param_3,0);
      pdVar12 = pme_DmpBlockManager::AccessConstBlock(local_d0,iVar24,param_3,0);
      lVar21 = (longlong)iVar18;
      lVar19 = 0;
      iVar16 = 0;
      if (3 < lVar21) {
        iVar18 = iVar18 * 4;
        lVar13 = 0;
        pdVar20 = pdVar23;
        do {
          *(double *)((longlong)pdVar10 + (-8 - (longlong)pdVar3) + (longlong)pdVar20) =
               pdVar11[lVar13];
          pdVar2 = pdVar20 + 4;
          iVar16 = iVar16 + -6 + iVar18;
          pdVar20[-1] = pdVar12[lVar13];
          iVar18 = iVar18 + -0x10;
          lVar13 = lVar13 + (lVar21 - lVar19);
          *(double *)((longlong)pdVar10 + (-0x20 - (longlong)pdVar3) + (longlong)pdVar2) =
               pdVar11[lVar13];
          *pdVar20 = pdVar12[lVar13];
          lVar13 = lVar13 + (lVar21 - lVar19);
          *(double *)((longlong)pdVar10 + (-0x18 - (longlong)pdVar3) + (longlong)pdVar2) =
               pdVar11[lVar13 + -1];
          lVar15 = (lVar21 - lVar19) + lVar13 + -3;
          pdVar20[1] = pdVar12[lVar13 + -1];
          lVar13 = lVar21 - lVar19;
          lVar19 = lVar19 + 4;
          lVar13 = lVar13 + -3 + lVar15;
          *(double *)((longlong)pdVar10 + (-0x10 - (longlong)pdVar3) + (longlong)pdVar2) =
               pdVar11[lVar15];
          pdVar20[2] = pdVar12[lVar15];
          pdVar20 = pdVar2;
        } while (lVar19 < lVar21 + -3);
      }
      if (lVar19 < lVar21) {
        lVar13 = (longlong)iVar16;
        pdVar20 = pdVar3 + iVar22 + lVar19;
        do {
          *(double *)((longlong)pdVar20 + ((longlong)pdVar10 - (longlong)pdVar3)) = pdVar11[lVar13];
          *pdVar20 = pdVar12[lVar13];
          lVar15 = lVar21 - lVar19;
          lVar19 = lVar19 + 1;
          lVar13 = lVar13 + lVar15;
          pdVar20 = pdVar20 + 1;
        } while (lVar19 < lVar21);
      }
      pme_DmpBlockManager::ReleaseBlock(local_d0,iVar24,param_3);
      pme_DmpBlockManager::ReleaseBlock(this_00,iVar24,param_3);
      pdVar23 = pdVar23 + (int)uVar4;
      uVar17 = (ulonglong)uVar4;
      iVar22 = iVar22 + uVar4;
      iVar16 = iVar1;
    } while (iVar1 < iVar8);
    lVar19 = *(longlong *)(this + 0x38);
  }
  *(int *)(*(longlong *)(lVar19 + 0x20) + 0x78 + lVar25) = iVar5;
  *(undefined4 *)(*(longlong *)(*(longlong *)(this + 0x38) + 0x20) + 0x7c + lVar25) = 0;
  *(undefined4 *)(*(longlong *)(*(longlong *)(this + 0x38) + 0x20) + 8 + lVar25) = 0;
  if ((*(int *)(*(longlong *)(this + 0x30) + 0x840) == 2) ||
     (*(char *)(*(longlong *)(*(longlong *)(this + 0x38) + 0x20) + 3 + lVar25) != '\0')) {
    dVar7 = FindGoodShiftValue(this,iVar5,pdVar10,pdVar3);
    *(double *)(*(longlong *)(*(longlong *)(this + 0x38) + 0x20) + 0x28 + lVar25) = dVar7;
  }
  mem_Free(pdVar10);
  return;
}



// ===== 0x18007abb0  SMAEqsPmeSturmCheckTask::CheckFactorK =====

/* private: void __cdecl SMAEqsPmeSturmCheckTask::CheckFactorK(int,int,double const * __ptr64,double
   const * __ptr64,int & __ptr64,int & __ptr64) __ptr64 */

void __thiscall
SMAEqsPmeSturmCheckTask::CheckFactorK
          (SMAEqsPmeSturmCheckTask *this,int param_1,int param_2,double *param_3,double *param_4,
          int *param_5,int *param_6)

{
  double dVar1;
  int iVar2;
  int iVar3;
  pme_DmpBlockManager *this_00;
  undefined1 auVar4 [16];
  double dVar5;
  int iVar6;
  undefined8 uVar7;
  int iVar8;
  __uint64 _Var9;
  void *pvVar10;
  double *pdVar11;
  int iVar12;
  int iVar13;
  longlong lVar14;
  int iVar15;
  void *_Dst;
  ulonglong uVar16;
  longlong lVar17;
  longlong lVar18;
  longlong lVar19;
  int local_a0;
  
                    /* 0x7abb0  919  ?CheckFactorK@SMAEqsPmeSturmCheckTask@@AEAAXHHPEBN0AEAH1@Z */
  iVar2 = *(int *)(*(longlong *)(this + 0x30) + 4);
  iVar3 = *(int *)((longlong)param_1 * 0xa8 + 0x34 +
                  *(longlong *)(*(longlong *)(this + 0x38) + 0x20));
  uVar16 = (ulonglong)iVar3;
  iVar8 = (iVar2 + -1 + iVar3) / iVar2;
  auVar4._8_8_ = 0;
  auVar4._0_8_ = uVar16;
  _Var9 = SUB168(ZEXT816(8) * auVar4,0);
  if (SUB168(ZEXT816(8) * auVar4,8) != 0) {
    _Var9 = 0xffffffffffffffff;
  }
  pvVar10 = mem_OperatorNewThrowBuiltin(_Var9);
  this_00 = *(pme_DmpBlockManager **)(*(longlong *)(*(longlong *)(this + 0x38) + 8) + 0x38);
  uVar7 = *(undefined8 *)
           (*(longlong *)(*(longlong *)(*(longlong *)(this + 0x38) + 8) + 0x1f0) +
           (longlong)param_1 * 0x68);
  if (0 < iVar8) {
    _Dst = pvVar10;
    iVar13 = 0;
    do {
      iVar15 = iVar13 + 1;
      iVar6 = iVar3 - (iVar8 + -1) * iVar2;
      if (iVar13 < iVar8 + -1) {
        iVar6 = iVar2;
      }
      local_a0 = (int)uVar7;
      iVar13 = (iVar15 * iVar13) / 2 + local_a0 + iVar13;
      pdVar11 = pme_DmpBlockManager::AccessConstBlock(this_00,iVar13,param_2,0);
      iVar12 = (iVar6 + -1) * iVar6;
      if (iVar12 < 0) {
        iVar12 = iVar12 + 1;
      }
      memcpy(_Dst,pdVar11 + (iVar12 >> 1),(longlong)iVar6 << 3);
      pme_DmpBlockManager::ReleaseBlock(this_00,iVar13,param_2);
      _Dst = (void *)((longlong)_Dst + (longlong)iVar2 * 8);
      iVar13 = iVar15;
    } while (iVar15 < iVar8);
  }
  lVar14 = 0;
  *param_5 = 0;
  *param_6 = 0;
  if (3 < (longlong)uVar16) {
    lVar18 = (longlong)pvVar10 - (longlong)param_3;
    pdVar11 = param_3 + 2;
    lVar17 = (longlong)param_4 - (longlong)param_3;
    lVar19 = (uVar16 - 4 >> 2) + 1;
    lVar14 = lVar19 * 4;
    do {
      if (pdVar11[-2] == 0.0) {
        if (*(double *)(lVar17 + -0x10 + (longlong)pdVar11) != 0.0) {
LAB_18007ada4:
          *param_6 = *param_6 + 1;
        }
      }
      else {
        dVar1 = *(double *)(lVar18 + -0x10 + (longlong)pdVar11);
        dVar5 = dVar1 / pdVar11[-2];
        if (ABS(dVar5) < 1e-09 || ABS(dVar5) == 1e-09) goto LAB_18007ada4;
        if (dVar1 < 0.0) {
          *param_5 = *param_5 + 1;
        }
      }
      if (pdVar11[-1] == 0.0) {
        if (*(double *)((longlong)param_4 + (-8 - (longlong)param_3) + (longlong)pdVar11) != 0.0) {
LAB_18007adcf:
          *param_6 = *param_6 + 1;
        }
      }
      else {
        dVar1 = *(double *)((longlong)pvVar10 + (-8 - (longlong)param_3) + (longlong)pdVar11);
        dVar5 = dVar1 / pdVar11[-1];
        if (ABS(dVar5) < 1e-09 || ABS(dVar5) == 1e-09) goto LAB_18007adcf;
        if (dVar1 < 0.0) {
          *param_5 = *param_5 + 1;
        }
      }
      if (*pdVar11 == 0.0) {
        if (*(double *)(lVar17 + (longlong)pdVar11) != 0.0) {
LAB_18007adf3:
          *param_6 = *param_6 + 1;
        }
      }
      else {
        dVar1 = *(double *)(lVar18 + (longlong)pdVar11) / *pdVar11;
        if (ABS(dVar1) < 1e-09 || ABS(dVar1) == 1e-09) goto LAB_18007adf3;
        if (*(double *)(lVar18 + (longlong)pdVar11) < 0.0) {
          *param_5 = *param_5 + 1;
        }
      }
      if (pdVar11[1] == 0.0) {
        if (*(double *)(lVar17 + 8 + (longlong)pdVar11) != 0.0) {
LAB_18007ae19:
          *param_6 = *param_6 + 1;
        }
      }
      else {
        dVar1 = *(double *)(lVar18 + 8 + (longlong)pdVar11);
        dVar5 = dVar1 / pdVar11[1];
        if (ABS(dVar5) < 1e-09 || ABS(dVar5) == 1e-09) goto LAB_18007ae19;
        if (dVar1 < 0.0) {
          *param_5 = *param_5 + 1;
        }
      }
      pdVar11 = pdVar11 + 4;
      lVar19 = lVar19 + -1;
    } while (lVar19 != 0);
  }
  if (lVar14 < (longlong)uVar16) {
    pdVar11 = (double *)((longlong)pvVar10 + lVar14 * 8);
    lVar14 = uVar16 - lVar14;
    do {
      dVar1 = *(double *)((longlong)pdVar11 + ((longlong)param_3 - (longlong)pvVar10));
      if (dVar1 == 0.0) {
        if (*(double *)(((longlong)param_4 - (longlong)pvVar10) + (longlong)pdVar11) != 0.0) {
LAB_18007ae5e:
          *param_6 = *param_6 + 1;
        }
      }
      else {
        dVar1 = *pdVar11 / dVar1;
        if (ABS(dVar1) < 1e-09 || ABS(dVar1) == 1e-09) goto LAB_18007ae5e;
        if (*pdVar11 < 0.0) {
          *param_5 = *param_5 + 1;
        }
      }
      pdVar11 = pdVar11 + 1;
      lVar14 = lVar14 + -1;
    } while (lVar14 != 0);
  }
  mem_Free(pvVar10);
  return;
}



// ===== 0x18007af70  SMAEqsPmeSturmCheckTask::CleanUpKSh =====

/* private: void __cdecl SMAEqsPmeSturmCheckTask::CleanUpKSh(int,int) __ptr64 */

void __thiscall
SMAEqsPmeSturmCheckTask::CleanUpKSh(SMAEqsPmeSturmCheckTask *this,int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  longlong lVar3;
  pme_DmpBlockManager *this_00;
  int iVar4;
  undefined8 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int local_a8;
  
                    /* 0x7af70  931  ?CleanUpKSh@SMAEqsPmeSturmCheckTask@@AEAAXHH@Z */
  iVar9 = 0;
  iVar1 = *(int *)(*(longlong *)(this + 0x30) + 4);
  lVar3 = *(longlong *)(*(longlong *)(this + 0x38) + 8);
  iVar2 = *(int *)((longlong)param_1 * 0xa8 + 0x34 +
                  *(longlong *)(*(longlong *)(this + 0x38) + 0x20));
  this_00 = *(pme_DmpBlockManager **)(lVar3 + 0x40);
  iVar6 = (iVar1 + -1 + iVar2) / iVar1;
  uVar5 = *(undefined8 *)(*(longlong *)(lVar3 + 0x1f0) + (longlong)param_1 * 0x68);
  if (0 < iVar6) {
    do {
      iVar4 = iVar2 - (iVar6 + -1) * iVar1;
      if (iVar9 < iVar6 + -1) {
        iVar4 = iVar1;
      }
      iVar8 = 0;
      local_a8 = (int)uVar5;
      if (0 < iVar9) {
        iVar7 = (iVar9 + 1) * iVar9;
        if (iVar7 < 0) {
          iVar7 = iVar7 + 1;
        }
        do {
          pme_DmpBlockManager::SetUsedSize
                    (this_00,local_a8 + (iVar7 >> 1) + iVar8,iVar4 * iVar1,param_2);
          iVar8 = iVar8 + 1;
        } while (iVar8 < iVar9);
      }
      iVar8 = iVar9 + 1;
      pme_DmpBlockManager::SetUsedSize
                (this_00,iVar9 + (iVar8 * iVar9) / 2 + local_a8,((iVar4 + 1) * iVar4) / 2,param_2);
      iVar9 = iVar8;
    } while (iVar8 < iVar6);
  }
  return;
}



// ===== 0x18002b610  SMAEqsPmeSturmCheckTask::SMAEqsPmeSturmCheckTask =====

/* public: __cdecl SMAEqsPmeSturmCheckTask::SMAEqsPmeSturmCheckTask(int,int,class pme_AmsDataLight
   const * __ptr64,class pme_AmsDataHeavy const * __ptr64,class SMAEqsPmeSMPAuxData * __ptr64 *
   __ptr64) __ptr64 */

SMAEqsPmeSturmCheckTask * __thiscall
SMAEqsPmeSturmCheckTask::SMAEqsPmeSturmCheckTask
          (SMAEqsPmeSturmCheckTask *this,int param_1,int param_2,pme_AmsDataLight *param_3,
          pme_AmsDataHeavy *param_4,SMAEqsPmeSMPAuxData **param_5)

{
                    /* 0x2b610  122
                       ??0SMAEqsPmeSturmCheckTask@@QEAA@HHPEBVpme_AmsDataLight@@PEBVpme_AmsDataHeavy@@PEAPEAVSMAEqsPmeSMPAuxData@@@Z
                        */
  *(undefined ***)this = SMAEqsPmeBaseTask::vftable;
  *(int *)(this + 8) = param_1;
  *(undefined4 *)(this + 0xc) = 0;
  *(int *)(this + 0x10) = param_2;
  *(undefined4 *)(this + 0x14) = 0xffffffff;
  *(undefined4 *)(this + 0x18) = 0xffffffff;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(pme_AmsDataLight **)(this + 0x30) = param_3;
  *(pme_AmsDataHeavy **)(this + 0x38) = param_4;
  *(SMAEqsPmeSMPAuxData ***)(this + 0x40) = param_5;
  *(undefined ***)this = vftable;
  return this;
}



// ===== 0x18002b680  SMAEqsPmeSturmFactorTask::SMAEqsPmeSturmFactorTask =====

/* public: __cdecl SMAEqsPmeSturmFactorTask::SMAEqsPmeSturmFactorTask(int,int,class pme_AmsDataLight
   const * __ptr64,class pme_AmsDataHeavy const * __ptr64,class SMAEqsPmeSMPAuxData * __ptr64 *
   __ptr64) __ptr64 */

SMAEqsPmeSturmFactorTask * __thiscall
SMAEqsPmeSturmFactorTask::SMAEqsPmeSturmFactorTask
          (SMAEqsPmeSturmFactorTask *this,int param_1,int param_2,pme_AmsDataLight *param_3,
          pme_AmsDataHeavy *param_4,SMAEqsPmeSMPAuxData **param_5)

{
                    /* 0x2b680  123
                       ??0SMAEqsPmeSturmFactorTask@@QEAA@HHPEBVpme_AmsDataLight@@PEBVpme_AmsDataHeavy@@PEAPEAVSMAEqsPmeSMPAuxData@@@Z
                        */
  *(undefined ***)this = SMAEqsPmeBaseTask::vftable;
  *(int *)(this + 8) = param_1;
  *(undefined4 *)(this + 0xc) = 0;
  *(int *)(this + 0x10) = param_2;
  *(undefined4 *)(this + 0x14) = 0xffffffff;
  *(undefined4 *)(this + 0x18) = 0xffffffff;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(pme_AmsDataLight **)(this + 0x30) = param_3;
  *(pme_AmsDataHeavy **)(this + 0x38) = param_4;
  *(SMAEqsPmeSMPAuxData ***)(this + 0x40) = param_5;
  *(undefined ***)this = vftable;
  return this;
}



// ===== 0x18002ae30  SMAEqsPmeModeCheckTask::SMAEqsPmeModeCheckTask =====

/* public: __cdecl SMAEqsPmeModeCheckTask::SMAEqsPmeModeCheckTask(int,int,class pme_AmsDataLight
   const * __ptr64,class pme_AmsDataHeavy const * __ptr64,class SMAEqsPmeSMPAuxData * __ptr64 *
   __ptr64) __ptr64 */

SMAEqsPmeModeCheckTask * __thiscall
SMAEqsPmeModeCheckTask::SMAEqsPmeModeCheckTask
          (SMAEqsPmeModeCheckTask *this,int param_1,int param_2,pme_AmsDataLight *param_3,
          pme_AmsDataHeavy *param_4,SMAEqsPmeSMPAuxData **param_5)

{
                    /* 0x2ae30  82
                       ??0SMAEqsPmeModeCheckTask@@QEAA@HHPEBVpme_AmsDataLight@@PEBVpme_AmsDataHeavy@@PEAPEAVSMAEqsPmeSMPAuxData@@@Z
                        */
  *(undefined ***)this = SMAEqsPmeBaseTask::vftable;
  *(int *)(this + 8) = param_1;
  *(undefined4 *)(this + 0xc) = 0;
  *(int *)(this + 0x10) = param_2;
  *(undefined4 *)(this + 0x14) = 0xffffffff;
  *(undefined4 *)(this + 0x18) = 0xffffffff;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(pme_AmsDataLight **)(this + 0x30) = param_3;
  *(pme_AmsDataHeavy **)(this + 0x38) = param_4;
  *(SMAEqsPmeSMPAuxData ***)(this + 0x40) = param_5;
  *(undefined ***)this = vftable;
  return this;
}

