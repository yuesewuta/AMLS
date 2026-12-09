// ===== 0x180042bf0  SMAEqsPmeModeCheckTask::PerformTask =====

/* public: virtual void __cdecl SMAEqsPmeModeCheckTask::PerformTask(int,int,int) __ptr64 */

void __thiscall
SMAEqsPmeModeCheckTask::PerformTask
          (SMAEqsPmeModeCheckTask *this,int param_1,int param_2,int param_3)

{
  longlong lVar1;
  longlong lVar2;
  uint uVar3;
  longlong lVar4;
  longlong lVar5;
  uint uVar6;
  longlong lVar7;
  longlong lVar8;
  uint uVar9;
  longlong lVar10;
  uint uVar11;
  ulonglong uVar12;
  uint uVar13;
  uint uVar14;
  int *piVar15;
  longlong lVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  
                    /* 0x42bf0  2072  ?PerformTask@SMAEqsPmeModeCheckTask@@UEAAXHHH@Z */
  uVar12 = 0;
  uVar14 = 0;
  lVar16 = (longlong)param_1 * 0xa8;
  lVar4 = *(longlong *)(*(longlong *)(this + 0x38) + 0x20);
  uVar11 = 0;
  uVar3 = *(uint *)(lVar16 + 0x60 + lVar4);
  lVar10 = (longlong)(int)uVar3;
  lVar5 = *(longlong *)(lVar16 + 0x68 + lVar4);
  uVar9 = uVar11;
  uVar6 = uVar14;
  if ((0 < (int)uVar3) && (uVar6 = 0, 7 < uVar3)) {
    iVar19 = 0;
    iVar21 = 0;
    iVar23 = 0;
    iVar25 = 0;
    iVar20 = 0;
    iVar22 = 0;
    iVar24 = 0;
    iVar26 = 0;
    uVar6 = uVar3 & 0x80000007;
    if ((int)uVar6 < 0) {
      uVar6 = (uVar6 - 1 | 0xfffffff8) + 1;
    }
    uVar17 = uVar12;
    piVar15 = (int *)(lVar5 + 8);
    uVar18 = uVar12;
    do {
      uVar9 = (int)uVar17 + 8;
      uVar17 = (ulonglong)uVar9;
      uVar18 = uVar18 + 8;
      iVar19 = *(int *)((longlong)piVar15[-2] * 0xa8 + 0x8c + lVar4) + iVar19;
      iVar21 = *(int *)((longlong)piVar15[-1] * 0xa8 + 0x8c + lVar4) + iVar21;
      iVar23 = *(int *)((longlong)*piVar15 * 0xa8 + 0x8c + lVar4) + iVar23;
      iVar25 = *(int *)((longlong)piVar15[1] * 0xa8 + 0x8c + lVar4) + iVar25;
      iVar20 = *(int *)((longlong)piVar15[2] * 0xa8 + 0x8c + lVar4) + iVar20;
      iVar22 = *(int *)((longlong)piVar15[3] * 0xa8 + 0x8c + lVar4) + iVar22;
      iVar24 = *(int *)((longlong)piVar15[4] * 0xa8 + 0x8c + lVar4) + iVar24;
      iVar26 = *(int *)((longlong)piVar15[5] * 0xa8 + 0x8c + lVar4) + iVar26;
      piVar15 = piVar15 + 8;
    } while ((longlong)uVar18 < (longlong)(int)(uVar3 - uVar6));
    uVar6 = iVar20 + iVar19 + iVar24 + iVar23 + iVar22 + iVar21 + iVar26 + iVar25;
  }
  lVar7 = (longlong)(int)uVar9;
  if (lVar7 < lVar10) {
    uVar9 = uVar11;
    uVar13 = uVar11;
    if (1 < lVar10 - lVar7) {
      uVar17 = uVar12;
      uVar18 = uVar12;
      do {
        lVar8 = lVar7 * 4;
        lVar1 = lVar7 * 4;
        lVar7 = lVar7 + 2;
        uVar13 = (int)uVar17 + *(int *)((longlong)*(int *)(lVar5 + lVar8) * 0xa8 + 0x8c + lVar4);
        uVar17 = (ulonglong)uVar13;
        uVar9 = (int)uVar18 + *(int *)((longlong)*(int *)(lVar5 + 4 + lVar1) * 0xa8 + 0x8c + lVar4);
        uVar18 = (ulonglong)uVar9;
      } while (lVar7 < lVar10 + -1);
    }
    if (lVar7 < lVar10) {
      uVar6 = uVar6 + *(int *)((longlong)*(int *)(lVar5 + lVar7 * 4) * 0xa8 + 0x8c + lVar4);
    }
    uVar6 = uVar6 + uVar9 + uVar13;
  }
  *(uint *)(lVar16 + 0x98 + lVar4) = uVar6;
  lVar4 = (longlong)param_1 * 8;
  SMAEqsPmeSMPAuxData::CreateMCModeStrips
            (*(SMAEqsPmeSMPAuxData **)(lVar4 + *(longlong *)(this + 0x40)),param_1,
             *(SMAEqsPmeItemStructure **)(*(longlong *)(this + 0x38) + 0x20));
  lVar7 = *(longlong *)(*(longlong *)(this + 0x38) + 0x20);
  if (*(char *)(lVar7 + lVar16) != '\0') {
    uVar9 = uVar14;
    uVar6 = uVar14;
    if ((0 < (int)uVar3) && (uVar6 = 0, 7 < uVar3)) {
      iVar19 = 0;
      iVar21 = 0;
      iVar23 = 0;
      iVar25 = 0;
      iVar20 = 0;
      iVar22 = 0;
      iVar24 = 0;
      iVar26 = 0;
      uVar6 = uVar3 & 0x80000007;
      if ((int)uVar6 < 0) {
        uVar6 = (uVar6 - 1 | 0xfffffff8) + 1;
      }
      piVar15 = (int *)(lVar5 + 8);
      uVar17 = uVar12;
      uVar18 = uVar12;
      do {
        uVar9 = (int)uVar18 + 8;
        uVar18 = (ulonglong)uVar9;
        uVar17 = uVar17 + 8;
        iVar19 = *(int *)((longlong)piVar15[-2] * 0xa8 + 0x90 + lVar7) + iVar19;
        iVar21 = *(int *)((longlong)piVar15[-1] * 0xa8 + 0x90 + lVar7) + iVar21;
        iVar23 = *(int *)((longlong)*piVar15 * 0xa8 + 0x90 + lVar7) + iVar23;
        iVar25 = *(int *)((longlong)piVar15[1] * 0xa8 + 0x90 + lVar7) + iVar25;
        iVar20 = *(int *)((longlong)piVar15[2] * 0xa8 + 0x90 + lVar7) + iVar20;
        iVar22 = *(int *)((longlong)piVar15[3] * 0xa8 + 0x90 + lVar7) + iVar22;
        iVar24 = *(int *)((longlong)piVar15[4] * 0xa8 + 0x90 + lVar7) + iVar24;
        iVar26 = *(int *)((longlong)piVar15[5] * 0xa8 + 0x90 + lVar7) + iVar26;
        piVar15 = piVar15 + 8;
      } while ((longlong)uVar17 < (longlong)(int)(uVar3 - uVar6));
      uVar6 = iVar20 + iVar19 + iVar24 + iVar23 + iVar22 + iVar21 + iVar26 + iVar25;
    }
    lVar8 = (longlong)(int)uVar9;
    if (lVar8 < lVar10) {
      uVar9 = uVar14;
      uVar13 = uVar11;
      if (1 < lVar10 - lVar8) {
        uVar17 = uVar12;
        uVar18 = uVar12;
        do {
          lVar1 = lVar8 * 4;
          lVar2 = lVar8 * 4;
          lVar8 = lVar8 + 2;
          uVar13 = (int)uVar17 + *(int *)((longlong)*(int *)(lVar5 + lVar1) * 0xa8 + 0x90 + lVar7);
          uVar17 = (ulonglong)uVar13;
          uVar9 = (int)uVar18 +
                  *(int *)((longlong)*(int *)(lVar5 + 4 + lVar2) * 0xa8 + 0x90 + lVar7);
          uVar18 = (ulonglong)uVar9;
        } while (lVar8 < lVar10 + -1);
      }
      if (lVar8 < lVar10) {
        uVar6 = uVar6 + *(int *)((longlong)*(int *)(lVar5 + lVar8 * 4) * 0xa8 + 0x90 + lVar7);
      }
      uVar6 = uVar6 + uVar9 + uVar13;
    }
    *(uint *)(lVar7 + 0x9c + lVar16) = uVar6;
    SMAEqsPmeSMPAuxData::CreateSDCModeStrips
              (*(SMAEqsPmeSMPAuxData **)(lVar4 + *(longlong *)(this + 0x40)),param_1,
               *(SMAEqsPmeItemStructure **)(*(longlong *)(this + 0x38) + 0x20));
  }
  lVar7 = *(longlong *)(*(longlong *)(this + 0x38) + 0x20);
  if (*(char *)(lVar7 + 1 + lVar16) != '\0') {
    uVar9 = uVar14;
    uVar6 = uVar14;
    if ((0 < (int)uVar3) && (uVar6 = 0, 7 < uVar3)) {
      iVar19 = 0;
      iVar21 = 0;
      iVar23 = 0;
      iVar25 = 0;
      iVar20 = 0;
      iVar22 = 0;
      iVar24 = 0;
      iVar26 = 0;
      uVar6 = uVar3 & 0x80000007;
      if ((int)uVar6 < 0) {
        uVar6 = (uVar6 - 1 | 0xfffffff8) + 1;
      }
      uVar17 = uVar12;
      piVar15 = (int *)(lVar5 + 8);
      uVar18 = uVar12;
      do {
        uVar9 = (int)uVar18 + 8;
        uVar18 = (ulonglong)uVar9;
        uVar17 = uVar17 + 8;
        iVar19 = *(int *)((longlong)piVar15[-2] * 0xa8 + 0x94 + lVar7) + iVar19;
        iVar21 = *(int *)((longlong)piVar15[-1] * 0xa8 + 0x94 + lVar7) + iVar21;
        iVar23 = *(int *)((longlong)*piVar15 * 0xa8 + 0x94 + lVar7) + iVar23;
        iVar25 = *(int *)((longlong)piVar15[1] * 0xa8 + 0x94 + lVar7) + iVar25;
        iVar20 = *(int *)((longlong)piVar15[2] * 0xa8 + 0x94 + lVar7) + iVar20;
        iVar22 = *(int *)((longlong)piVar15[3] * 0xa8 + 0x94 + lVar7) + iVar22;
        iVar24 = *(int *)((longlong)piVar15[4] * 0xa8 + 0x94 + lVar7) + iVar24;
        iVar26 = *(int *)((longlong)piVar15[5] * 0xa8 + 0x94 + lVar7) + iVar26;
        piVar15 = piVar15 + 8;
      } while ((longlong)uVar17 < (longlong)(int)(uVar3 - uVar6));
      uVar6 = iVar20 + iVar19 + iVar24 + iVar23 + iVar22 + iVar21 + iVar26 + iVar25;
    }
    lVar8 = (longlong)(int)uVar9;
    if (lVar8 < lVar10) {
      if (1 < lVar10 - lVar8) {
        uVar17 = uVar12;
        do {
          lVar1 = lVar8 * 4;
          lVar2 = lVar8 * 4;
          lVar8 = lVar8 + 2;
          uVar11 = (int)uVar12 + *(int *)((longlong)*(int *)(lVar5 + lVar1) * 0xa8 + 0x94 + lVar7);
          uVar12 = (ulonglong)uVar11;
          uVar14 = (int)uVar17 +
                   *(int *)((longlong)*(int *)(lVar5 + 4 + lVar2) * 0xa8 + 0x94 + lVar7);
          uVar17 = (ulonglong)uVar14;
        } while (lVar8 < lVar10 + -1);
      }
      if (lVar8 < lVar10) {
        uVar6 = uVar6 + *(int *)((longlong)*(int *)(lVar5 + lVar8 * 4) * 0xa8 + 0x94 + lVar7);
      }
      uVar6 = uVar6 + uVar14 + uVar11;
    }
    *(uint *)(lVar7 + 0xa0 + lVar16) = uVar6;
    SMAEqsPmeSMPAuxData::CreateVDCModeStrips
              (*(SMAEqsPmeSMPAuxData **)(lVar4 + *(longlong *)(this + 0x40)),param_1,
               *(SMAEqsPmeItemStructure **)(*(longlong *)(this + 0x38) + 0x20));
  }
  return;
}



// ===== 0x18007b0f0  SMAEqsPmeSturmCheckTask::CountInertia =====

/* private: void __cdecl SMAEqsPmeSturmCheckTask::CountInertia(int,double const * __ptr64,double
   const * __ptr64,double const * __ptr64,int & __ptr64,int & __ptr64) __ptr64 */

void __thiscall
SMAEqsPmeSturmCheckTask::CountInertia
          (SMAEqsPmeSturmCheckTask *this,int param_1,double *param_2,double *param_3,double *param_4
          ,int *param_5,int *param_6)

{
  double dVar1;
  double dVar2;
  uint uVar3;
  double *pdVar4;
  int iVar5;
  longlong lVar6;
  longlong lVar7;
  ulonglong uVar8;
  
                    /* 0x7b0f0  1074  ?CountInertia@SMAEqsPmeSturmCheckTask@@AEAAXHPEBN00AEAH1@Z */
  iVar5 = 0;
  *param_5 = 0;
  *param_6 = 0;
  if (3 < param_1) {
    lVar6 = (longlong)param_3 - (longlong)param_2;
    lVar7 = (longlong)param_4 - (longlong)param_2;
    uVar3 = (param_1 - 4U >> 2) + 1;
    uVar8 = (ulonglong)uVar3;
    iVar5 = uVar3 * 4;
    pdVar4 = param_2 + 1;
    do {
      dVar1 = *(double *)(lVar6 + -8 + (longlong)pdVar4);
      dVar2 = pdVar4[-1];
      if (dVar1 <= 1e-36) {
        if (dVar1 <= -1e-36) {
          if (2.22e-10 <= -(dVar1 / ABS(dVar2))) {
            *param_5 = *param_5 + 1;
          }
          else {
            *param_6 = *param_6 + 1;
          }
        }
        else if ((dVar2 != 0.0) || (*(double *)(lVar7 + -8 + (longlong)pdVar4) != 0.0)) {
          *param_6 = *param_6 + 1;
        }
      }
      else if (dVar1 / ABS(dVar2) < 2.22e-10) {
        *param_6 = *param_6 + 1;
      }
      dVar1 = *(double *)(lVar6 + (longlong)pdVar4);
      if (dVar1 <= 1e-36) {
        dVar2 = *(double *)((longlong)(param_2 + 1) + (-8 - (longlong)param_2) + (longlong)pdVar4);
        if (dVar1 <= -1e-36) {
          if (2.22e-10 <= -(dVar1 / ABS(dVar2))) {
            *param_5 = *param_5 + 1;
          }
          else {
            *param_6 = *param_6 + 1;
          }
        }
        else if ((dVar2 != 0.0) || (*(double *)(lVar7 + (longlong)pdVar4) != 0.0)) {
          *param_6 = *param_6 + 1;
        }
      }
      else if (dVar1 / ABS(*pdVar4) < 2.22e-10) {
        *param_6 = *param_6 + 1;
      }
      dVar1 = *(double *)(lVar6 + 8 + (longlong)pdVar4);
      dVar2 = pdVar4[1];
      if (dVar1 <= 1e-36) {
        if (dVar1 <= -1e-36) {
          if (2.22e-10 <= -(dVar1 / ABS(dVar2))) {
            *param_5 = *param_5 + 1;
          }
          else {
            *param_6 = *param_6 + 1;
          }
        }
        else if ((dVar2 != 0.0) || (*(double *)(lVar7 + 8 + (longlong)pdVar4) != 0.0)) {
          *param_6 = *param_6 + 1;
        }
      }
      else if (dVar1 / ABS(dVar2) < 2.22e-10) {
        *param_6 = *param_6 + 1;
      }
      dVar1 = *(double *)(lVar6 + 0x10 + (longlong)pdVar4);
      dVar2 = pdVar4[2];
      if (dVar1 <= 1e-36) {
        if (dVar1 <= -1e-36) {
          if (2.22e-10 <= -(dVar1 / ABS(dVar2))) {
            *param_5 = *param_5 + 1;
          }
          else {
            *param_6 = *param_6 + 1;
          }
        }
        else if ((dVar2 != 0.0) || (*(double *)(lVar7 + 0x10 + (longlong)pdVar4) != 0.0)) {
          *param_6 = *param_6 + 1;
        }
      }
      else if (dVar1 / ABS(dVar2) < 2.22e-10) {
        *param_6 = *param_6 + 1;
      }
      pdVar4 = pdVar4 + 4;
      uVar8 = uVar8 - 1;
    } while (uVar8 != 0);
  }
  if (iVar5 < param_1) {
    pdVar4 = param_2 + iVar5;
    uVar8 = (ulonglong)(uint)(param_1 - iVar5);
    do {
      dVar1 = *(double *)((longlong)pdVar4 + ((longlong)param_3 - (longlong)param_2));
      dVar2 = *pdVar4;
      if (dVar1 <= 1e-36) {
        if (dVar1 <= -1e-36) {
          if (2.22e-10 <= -(dVar1 / ABS(dVar2))) {
            *param_5 = *param_5 + 1;
          }
          else {
            *param_6 = *param_6 + 1;
          }
        }
        else if ((dVar2 != 0.0) ||
                (*(double *)((longlong)pdVar4 + ((longlong)param_4 - (longlong)param_2)) != 0.0)) {
          *param_6 = *param_6 + 1;
        }
      }
      else if (dVar1 / ABS(dVar2) < 2.22e-10) {
        *param_6 = *param_6 + 1;
      }
      pdVar4 = pdVar4 + 1;
      uVar8 = uVar8 - 1;
    } while (uVar8 != 0);
  }
  return;
}

