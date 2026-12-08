
/* private: void __cdecl SMAEqsPmeSubstrEVTask::FindSubstrCutoffValue(int,double & __ptr64) __ptr64
    */

void __thiscall
SMAEqsPmeSubstrEVTask::FindSubstrCutoffValue
          (SMAEqsPmeSubstrEVTask *this,int param_1,double *param_2)

{
  longlong lVar1;
  longlong lVar2;
  uint uVar3;
  longlong lVar4;
  longlong lVar5;
  uint uVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  int *piVar10;
  uint uVar11;
  uint uVar13;
  uint uVar15;
  ulonglong uVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  ulonglong uVar12;
  ulonglong uVar14;
  
                    /* 0x7d3a0  1455  ?FindSubstrCutoffValue@SMAEqsPmeSubstrEVTask@@AEAAXHAEAN@Z
                       0x7d3a0  1456  ?FindSubstrCutoffValue@SMAEqsPmeSubstrEvpTask@@AEAAXHAEAN@Z */
  uVar12 = 0;
  uVar11 = 0;
  uVar13 = 0;
  lVar4 = *(longlong *)(*(longlong *)(this + 0x38) + 0x20);
  lVar8 = (longlong)param_1 * 0xa8;
  uVar3 = *(uint *)(lVar4 + 0x60 + lVar8);
  lVar9 = (longlong)(int)uVar3;
  lVar5 = *(longlong *)(lVar4 + 0x68 + lVar8);
  uVar15 = uVar13;
  uVar6 = uVar11;
  if ((0 < (int)uVar3) && (uVar6 = 0, 7 < uVar3)) {
    iVar17 = 0;
    iVar19 = 0;
    iVar21 = 0;
    iVar23 = 0;
    iVar18 = 0;
    iVar20 = 0;
    iVar22 = 0;
    iVar24 = 0;
    uVar6 = uVar3 & 0x80000007;
    if ((int)uVar6 < 0) {
      uVar6 = (uVar6 - 1 | 0xfffffff8) + 1;
    }
    piVar10 = (int *)(lVar5 + 8);
    uVar14 = uVar12;
    uVar16 = uVar12;
    do {
      uVar15 = (int)uVar14 + 8;
      uVar14 = (ulonglong)uVar15;
      uVar16 = uVar16 + 8;
      iVar17 = *(int *)((longlong)piVar10[-2] * 0xa8 + 0x8c + lVar4) + iVar17;
      iVar19 = *(int *)((longlong)piVar10[-1] * 0xa8 + 0x8c + lVar4) + iVar19;
      iVar21 = *(int *)((longlong)*piVar10 * 0xa8 + 0x8c + lVar4) + iVar21;
      iVar23 = *(int *)((longlong)piVar10[1] * 0xa8 + 0x8c + lVar4) + iVar23;
      iVar18 = *(int *)((longlong)piVar10[2] * 0xa8 + 0x8c + lVar4) + iVar18;
      iVar20 = *(int *)((longlong)piVar10[3] * 0xa8 + 0x8c + lVar4) + iVar20;
      iVar22 = *(int *)((longlong)piVar10[4] * 0xa8 + 0x8c + lVar4) + iVar22;
      iVar24 = *(int *)((longlong)piVar10[5] * 0xa8 + 0x8c + lVar4) + iVar24;
      piVar10 = piVar10 + 8;
    } while ((longlong)uVar16 < (longlong)(int)(uVar3 - uVar6));
    uVar6 = iVar18 + iVar17 + iVar22 + iVar21 + iVar20 + iVar19 + iVar24 + iVar23;
  }
  lVar7 = (longlong)(int)uVar15;
  if (lVar7 < lVar9) {
    if (1 < lVar9 - lVar7) {
      uVar14 = uVar12;
      do {
        lVar1 = lVar7 * 4;
        lVar2 = lVar7 * 4;
        lVar7 = lVar7 + 2;
        uVar13 = (int)uVar14 + *(int *)((longlong)*(int *)(lVar5 + lVar1) * 0xa8 + 0x8c + lVar4);
        uVar14 = (ulonglong)uVar13;
        uVar11 = (int)uVar12 + *(int *)((longlong)*(int *)(lVar5 + 4 + lVar2) * 0xa8 + 0x8c + lVar4)
        ;
        uVar12 = (ulonglong)uVar11;
      } while (lVar7 < lVar9 + -1);
    }
    if (lVar7 < lVar9) {
      uVar6 = uVar6 + *(int *)((longlong)*(int *)(lVar5 + lVar7 * 4) * 0xa8 + 0x8c + lVar4);
    }
    uVar6 = uVar6 + uVar11 + uVar13;
  }
  if ((int)uVar6 < *(int *)(*(longlong *)(this + 0x30) + 0x28)) {
    *param_2 = *(double *)(lVar4 + 0x18 + lVar8);
    return;
  }
  *param_2 = *(double *)(lVar4 + 0x20 + lVar8);
  return;
}

