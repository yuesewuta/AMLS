// ===== 0x180001040  FUN_180001040 =====

void FUN_180001040(int *param_1,int *param_2,int *param_3,int *param_4,int *param_5,uint *param_6,
                  longlong param_7,longlong param_8,longlong param_9,longlong param_10,
                  double *param_11,longlong param_12)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  uint uVar8;
  int iVar9;
  longlong lVar10;
  longlong lVar11;
  longlong lVar12;
  longlong lVar13;
  longlong lVar14;
  longlong lVar15;
  longlong lVar16;
  longlong lVar17;
  longlong lVar18;
  ulonglong uVar19;
  longlong lVar20;
  ulonglong uVar21;
  longlong lVar22;
  longlong lVar23;
  longlong lVar24;
  longlong lVar25;
  longlong lVar26;
  uint uVar27;
  ulonglong uVar28;
  longlong lVar29;
  
  uVar19 = 0;
  lVar20 = 0;
  lVar24 = (longlong)*param_2;
  lVar25 = lVar24 * 8;
  uVar8 = *param_6;
  lVar22 = (longlong)*param_1;
  uVar27 = uVar8 & 0xfffffffc;
  if (0 < (int)uVar27) {
    iVar9 = *param_5;
    lVar12 = param_12 + lVar24 * -8;
    dVar1 = *param_11;
    lVar13 = param_9 + lVar22 * -8;
    lVar17 = param_10 + lVar22 * -8;
    lVar11 = lVar22 * 8 * (longlong)*param_4;
    lVar15 = (longlong)*param_3;
    lVar29 = lVar22 * 0x20;
    lVar14 = 0;
    do {
      uVar28 = 0;
      if (0 < (longlong)iVar9) {
        lVar26 = *(int *)(lVar20 + param_8) * lVar25 + lVar12;
        lVar23 = *(int *)(lVar20 + 4 + param_8) * lVar25 + lVar12;
        lVar18 = *(int *)(lVar20 + 8 + param_8) * lVar25 + lVar12;
        lVar16 = *(int *)(lVar20 + 0xc + param_8) * lVar25 + lVar12;
        do {
          dVar2 = *(double *)(lVar22 * 0x10 + lVar17 + lVar11 + lVar15 * 8 + lVar14 + uVar28 * 8);
          dVar3 = *(double *)(lVar11 + lVar17 + lVar22 * 0x18 + lVar15 * 8 + lVar14 + uVar28 * 8);
          dVar4 = *(double *)(lVar13 + lVar22 * 0x10 + lVar11 + lVar15 * 8 + lVar14 + uVar28 * 8);
          dVar5 = *(double *)(lVar13 + lVar22 * 0x18 + lVar11 + lVar15 * 8 + lVar14 + uVar28 * 8);
          lVar10 = (longlong)*(int *)(param_7 + uVar28 * 4);
          *(double *)(lVar26 + -8 + lVar10 * 8) =
               dVar1 * *(double *)(param_10 + lVar11 + lVar15 * 8 + lVar14 + uVar28 * 8) +
               *(double *)(param_9 + lVar11 + lVar15 * 8 + lVar14 + uVar28 * 8) +
               *(double *)(lVar26 + -8 + lVar10 * 8);
          dVar6 = *(double *)(lVar29 + lVar17 + lVar11 + lVar15 * 8 + lVar14 + uVar28 * 8);
          dVar7 = *(double *)(lVar13 + lVar29 + lVar11 + lVar15 * 8 + lVar14 + uVar28 * 8);
          uVar28 = uVar28 + 1;
          *(double *)(lVar23 + -8 + lVar10 * 8) =
               dVar1 * dVar2 + dVar4 + *(double *)(lVar23 + -8 + lVar10 * 8);
          *(double *)(lVar18 + -8 + lVar10 * 8) =
               dVar1 * dVar3 + dVar5 + *(double *)(lVar18 + -8 + lVar10 * 8);
          *(double *)(lVar16 + -8 + lVar10 * 8) =
               dVar1 * dVar6 + dVar7 + *(double *)(lVar16 + -8 + lVar10 * 8);
        } while (uVar28 < (ulonglong)(longlong)iVar9);
      }
      uVar19 = uVar19 + 1;
      lVar20 = lVar20 + 0x10;
      lVar14 = lVar14 + lVar29;
    } while (uVar19 < (ulonglong)
                      (longlong)((int)(uVar27 + 3 + ((uint)((int)(uVar27 + 3) >> 1) >> 0x1e)) >> 2))
    ;
  }
  lVar20 = (longlong)(int)uVar27;
  uVar19 = 0;
  if (lVar20 < (int)uVar8) {
    dVar1 = *param_11;
    lVar12 = lVar22 * 8 * (longlong)*param_4;
    lVar14 = lVar20 * 8 * lVar22;
    iVar9 = *param_5;
    lVar11 = param_9 + lVar14 + lVar12 + (longlong)*param_3 * 8;
    lVar13 = param_12 + lVar24 * -8;
    lVar24 = lVar12 + lVar14 + param_10 + (longlong)*param_3 * 8;
    uVar28 = (ulonglong)((int)(((uint)(iVar9 >> 1) >> 0x1e) + iVar9) >> 2);
    lVar12 = 0;
    do {
      lVar14 = (longlong)*(int *)(param_8 + lVar20 * 4 + uVar19 * 4);
      if (0 < iVar9) {
        uVar21 = 0;
        lVar15 = 1;
        lVar29 = 0;
        lVar17 = 0;
        if (uVar28 != 0) {
          lVar15 = lVar11 + lVar12;
          lVar16 = lVar24 + lVar12;
          lVar18 = lVar25 * lVar14 + lVar13;
          do {
            uVar21 = uVar21 + 1;
            dVar2 = *(double *)(lVar17 + 8 + lVar16);
            dVar3 = *(double *)(lVar17 + 0x10 + lVar16);
            dVar4 = *(double *)(lVar17 + 8 + lVar15);
            dVar5 = *(double *)(lVar17 + 0x10 + lVar15);
            *(double *)(lVar18 + -8 + (longlong)*(int *)(lVar29 + param_7) * 8) =
                 dVar1 * *(double *)(lVar17 + lVar16) + *(double *)(lVar17 + lVar15) +
                 *(double *)(lVar18 + -8 + (longlong)*(int *)(lVar29 + param_7) * 8);
            lVar23 = (longlong)*(int *)(lVar29 + 4 + param_7);
            dVar6 = *(double *)(lVar17 + 0x18 + lVar16);
            dVar7 = *(double *)(lVar17 + 0x18 + lVar15);
            lVar17 = lVar17 + 0x20;
            *(double *)(lVar18 + -8 + lVar23 * 8) =
                 dVar1 * dVar2 + dVar4 + *(double *)(lVar18 + -8 + lVar23 * 8);
            lVar23 = (longlong)*(int *)(lVar29 + 8 + param_7);
            *(double *)(lVar18 + -8 + lVar23 * 8) =
                 dVar1 * dVar3 + dVar5 + *(double *)(lVar18 + -8 + lVar23 * 8);
            lVar23 = (longlong)*(int *)(lVar29 + 0xc + param_7);
            lVar29 = lVar29 + 0x10;
            *(double *)(lVar18 + -8 + lVar23 * 8) =
                 dVar1 * dVar6 + dVar7 + *(double *)(lVar18 + -8 + lVar23 * 8);
          } while (uVar21 < uVar28);
          lVar15 = (longlong)((int)uVar21 * 4 + 1);
        }
        uVar21 = lVar15 - 1;
        if (uVar21 < (ulonglong)(longlong)iVar9) {
          lVar14 = lVar14 * lVar25 + lVar13;
          do {
            lVar29 = (longlong)*(int *)(param_7 + uVar21 * 4);
            lVar15 = uVar21 * 8;
            lVar17 = uVar21 * 8;
            uVar21 = uVar21 + 1;
            *(double *)(lVar14 + -8 + lVar29 * 8) =
                 dVar1 * *(double *)(lVar24 + lVar12 + lVar17) +
                 *(double *)(lVar14 + -8 + lVar29 * 8) + *(double *)(lVar11 + lVar12 + lVar15);
          } while (uVar21 < (ulonglong)(longlong)iVar9);
        }
      }
      uVar19 = uVar19 + 1;
      lVar12 = lVar12 + lVar22 * 8;
    } while (uVar19 < (ulonglong)((int)uVar8 - lVar20));
  }
  return;
}



// ===== 0x180001590  FUN_180001590 =====

void FUN_180001590(int *param_1,int *param_2,int *param_3,int *param_4,int *param_5,uint *param_6,
                  longlong param_7,longlong param_8,longlong param_9,longlong param_10,
                  double *param_11,longlong param_12)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  uint uVar8;
  int iVar9;
  longlong lVar10;
  longlong lVar11;
  longlong lVar12;
  longlong lVar13;
  longlong lVar14;
  longlong lVar15;
  longlong lVar16;
  longlong lVar17;
  longlong lVar18;
  ulonglong uVar19;
  longlong lVar20;
  ulonglong uVar21;
  longlong lVar22;
  longlong lVar23;
  longlong lVar24;
  longlong lVar25;
  longlong lVar26;
  uint uVar27;
  ulonglong uVar28;
  longlong lVar29;
  
  uVar19 = 0;
  lVar20 = 0;
  lVar24 = (longlong)*param_2;
  lVar25 = lVar24 * 8;
  uVar8 = *param_6;
  uVar27 = uVar8 & 0xfffffffc;
  lVar22 = (longlong)*param_1;
  if (0 < (int)uVar27) {
    iVar9 = *param_5;
    lVar12 = param_12 + lVar24 * -8;
    dVar1 = *param_11;
    lVar13 = param_9 + lVar22 * -8;
    lVar17 = param_10 + lVar22 * -8;
    lVar11 = lVar22 * 8 * (longlong)*param_4;
    lVar15 = (longlong)*param_3;
    lVar29 = lVar22 * 0x20;
    lVar14 = 0;
    do {
      uVar28 = 0;
      if (0 < (longlong)iVar9) {
        lVar26 = *(int *)(lVar20 + param_8) * lVar25 + lVar12;
        lVar23 = *(int *)(lVar20 + 4 + param_8) * lVar25 + lVar12;
        lVar18 = *(int *)(lVar20 + 8 + param_8) * lVar25 + lVar12;
        lVar16 = *(int *)(lVar20 + 0xc + param_8) * lVar25 + lVar12;
        do {
          dVar2 = *(double *)(lVar22 * 0x10 + lVar17 + lVar11 + lVar15 * 8 + lVar14 + uVar28 * 8);
          lVar10 = (longlong)*(int *)(param_7 + uVar28 * 4);
          dVar3 = *(double *)(lVar11 + lVar17 + lVar22 * 0x18 + lVar15 * 8 + lVar14 + uVar28 * 8);
          dVar4 = *(double *)(lVar13 + lVar22 * 0x10 + lVar11 + lVar15 * 8 + lVar14 + uVar28 * 8);
          dVar5 = *(double *)(lVar13 + lVar22 * 0x18 + lVar11 + lVar15 * 8 + lVar14 + uVar28 * 8);
          *(double *)(lVar26 + -8 + lVar10 * 8) =
               *(double *)(param_10 + lVar11 + lVar15 * 8 + lVar14 + uVar28 * 8) * dVar1 +
               *(double *)(param_9 + lVar11 + lVar15 * 8 + lVar14 + uVar28 * 8) +
               *(double *)(lVar26 + -8 + lVar10 * 8);
          dVar6 = *(double *)(lVar29 + lVar17 + lVar11 + lVar15 * 8 + lVar14 + uVar28 * 8);
          *(double *)(lVar23 + -8 + lVar10 * 8) =
               dVar2 * dVar1 + dVar4 + *(double *)(lVar23 + -8 + lVar10 * 8);
          dVar2 = *(double *)(lVar13 + lVar29 + lVar11 + lVar15 * 8 + lVar14 + uVar28 * 8);
          *(double *)(lVar18 + -8 + lVar10 * 8) =
               dVar3 * dVar1 + dVar5 + *(double *)(lVar18 + -8 + lVar10 * 8);
          uVar28 = uVar28 + 1;
          *(double *)(lVar16 + -8 + lVar10 * 8) =
               dVar6 * dVar1 + dVar2 + *(double *)(lVar16 + -8 + lVar10 * 8);
        } while (uVar28 < (ulonglong)(longlong)iVar9);
      }
      uVar19 = uVar19 + 1;
      lVar20 = lVar20 + 0x10;
      lVar14 = lVar14 + lVar29;
    } while (uVar19 < (ulonglong)
                      (longlong)((int)(uVar27 + 3 + ((uint)((int)(uVar27 + 3) >> 1) >> 0x1e)) >> 2))
    ;
  }
  lVar20 = (longlong)(int)uVar27;
  uVar19 = 0;
  if (lVar20 < (int)uVar8) {
    dVar1 = *param_11;
    lVar12 = lVar22 * 8 * (longlong)*param_4;
    lVar14 = lVar20 * 8 * lVar22;
    iVar9 = *param_5;
    lVar11 = param_9 + lVar14 + lVar12 + (longlong)*param_3 * 8;
    lVar13 = param_12 + lVar24 * -8;
    lVar24 = lVar12 + lVar14 + param_10 + (longlong)*param_3 * 8;
    uVar28 = (ulonglong)((int)(((uint)(iVar9 >> 1) >> 0x1e) + iVar9) >> 2);
    lVar12 = 0;
    do {
      lVar14 = (longlong)*(int *)(param_8 + lVar20 * 4 + uVar19 * 4);
      if (0 < iVar9) {
        uVar21 = 0;
        lVar15 = 1;
        lVar29 = 0;
        lVar17 = 0;
        if (uVar28 != 0) {
          lVar15 = lVar11 + lVar12;
          lVar16 = lVar24 + lVar12;
          lVar18 = lVar25 * lVar14 + lVar13;
          do {
            uVar21 = uVar21 + 1;
            dVar2 = *(double *)(lVar17 + 8 + lVar16);
            dVar3 = *(double *)(lVar17 + 0x10 + lVar16);
            dVar4 = *(double *)(lVar17 + 8 + lVar15);
            dVar5 = *(double *)(lVar17 + 0x10 + lVar15);
            *(double *)(lVar18 + -8 + (longlong)*(int *)(lVar29 + param_7) * 8) =
                 *(double *)(lVar17 + lVar16) * dVar1 + *(double *)(lVar17 + lVar15) +
                 *(double *)(lVar18 + -8 + (longlong)*(int *)(lVar29 + param_7) * 8);
            lVar23 = (longlong)*(int *)(lVar29 + 4 + param_7);
            dVar6 = *(double *)(lVar17 + 0x18 + lVar16);
            dVar7 = *(double *)(lVar17 + 0x18 + lVar15);
            *(double *)(lVar18 + -8 + lVar23 * 8) =
                 dVar2 * dVar1 + dVar4 + *(double *)(lVar18 + -8 + lVar23 * 8);
            lVar17 = lVar17 + 0x20;
            lVar23 = (longlong)*(int *)(lVar29 + 8 + param_7);
            *(double *)(lVar18 + -8 + lVar23 * 8) =
                 dVar3 * dVar1 + dVar5 + *(double *)(lVar18 + -8 + lVar23 * 8);
            lVar23 = (longlong)*(int *)(lVar29 + 0xc + param_7);
            lVar29 = lVar29 + 0x10;
            *(double *)(lVar18 + -8 + lVar23 * 8) =
                 dVar6 * dVar1 + dVar7 + *(double *)(lVar18 + -8 + lVar23 * 8);
          } while (uVar21 < uVar28);
          lVar15 = (longlong)((int)uVar21 * 4 + 1);
        }
        uVar21 = lVar15 - 1;
        if (uVar21 < (ulonglong)(longlong)iVar9) {
          lVar14 = lVar14 * lVar25 + lVar13;
          do {
            lVar29 = (longlong)*(int *)(param_7 + uVar21 * 4);
            lVar15 = uVar21 * 8;
            lVar17 = uVar21 * 8;
            uVar21 = uVar21 + 1;
            *(double *)(lVar14 + -8 + lVar29 * 8) =
                 *(double *)(lVar14 + -8 + lVar29 * 8) + *(double *)(lVar11 + lVar12 + lVar17) +
                 *(double *)(lVar24 + lVar12 + lVar15) * dVar1;
          } while (uVar21 < (ulonglong)(longlong)iVar9);
        }
      }
      uVar19 = uVar19 + 1;
      lVar12 = lVar12 + lVar22 * 8;
    } while (uVar19 < (ulonglong)((int)uVar8 - lVar20));
  }
  return;
}

