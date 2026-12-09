
void assemblesquare(int *param_1,int *param_2,int *param_3,int *param_4,int *param_5,uint *param_6,
                   longlong param_7,longlong param_8,longlong param_9,longlong param_10)

{
  double *pdVar1;
  longlong lVar2;
  uint uVar3;
  int iVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  ulonglong uVar9;
  longlong lVar10;
  longlong lVar11;
  ulonglong uVar12;
  longlong lVar13;
  longlong lVar14;
  double *pdVar15;
  longlong lVar16;
  longlong lVar17;
  longlong lVar18;
  longlong lVar19;
  ulonglong uVar20;
  uint uVar21;
  double *pdVar22;
  longlong lVar23;
  longlong lVar24;
  
                    /* 0x1b00  3154  assemblesquare */
  lVar16 = (longlong)*param_2;
  lVar17 = lVar16 * 8;
  uVar3 = *param_6;
  uVar9 = 0;
  lVar10 = 0;
  uVar21 = uVar3 & 0xfffffffc;
  lVar18 = (longlong)*param_1;
  if (0 < (int)uVar21) {
    lVar6 = param_10 + lVar16 * -8;
    lVar11 = param_9 + lVar18 * -8;
    lVar7 = lVar18 * 8 * (longlong)*param_4;
    lVar23 = (longlong)*param_3;
    iVar4 = *param_5;
    lVar8 = 0;
    do {
      uVar12 = 0;
      if (0 < (longlong)iVar4) {
        lVar14 = *(int *)(lVar10 + param_8) * lVar17 + lVar6;
        lVar19 = *(int *)(lVar10 + 4 + param_8) * lVar17 + lVar6;
        lVar24 = *(int *)(lVar10 + 8 + param_8) * lVar17 + lVar6;
        lVar13 = *(int *)(lVar10 + 0xc + param_8) * lVar17 + lVar6;
        do {
          lVar5 = (longlong)*(int *)(param_7 + uVar12 * 4);
          *(double *)(lVar14 + -8 + lVar5 * 8) =
               *(double *)(lVar14 + -8 + lVar5 * 8) +
               *(double *)(param_9 + lVar7 + lVar23 * 8 + lVar8 + uVar12 * 8);
          *(double *)(lVar19 + -8 + lVar5 * 8) =
               *(double *)(lVar19 + -8 + lVar5 * 8) +
               *(double *)(lVar18 * 0x10 + lVar11 + lVar7 + lVar23 * 8 + lVar8 + uVar12 * 8);
          *(double *)(lVar24 + -8 + lVar5 * 8) =
               *(double *)(lVar24 + -8 + lVar5 * 8) +
               *(double *)(lVar7 + lVar11 + lVar18 * 0x18 + lVar23 * 8 + lVar8 + uVar12 * 8);
          lVar2 = uVar12 * 8;
          uVar12 = uVar12 + 1;
          *(double *)(lVar13 + -8 + lVar5 * 8) =
               *(double *)(lVar13 + -8 + lVar5 * 8) +
               *(double *)(lVar18 * 0x20 + lVar11 + lVar7 + lVar23 * 8 + lVar8 + lVar2);
        } while (uVar12 < (ulonglong)(longlong)iVar4);
      }
      uVar9 = uVar9 + 1;
      lVar10 = lVar10 + 0x10;
      lVar8 = lVar8 + lVar18 * 0x20;
    } while (uVar9 < (ulonglong)
                     (longlong)((int)(uVar21 + 3 + ((uint)((int)(uVar21 + 3) >> 1) >> 0x1e)) >> 2));
  }
  lVar10 = (longlong)(int)uVar21;
  uVar9 = 0;
  if (lVar10 < (int)uVar3) {
    iVar4 = *param_5;
    pdVar15 = (double *)
              (param_9 + lVar18 * 8 * (longlong)*param_4 +
              (lVar10 * lVar18 + (longlong)*param_3) * 8);
    lVar16 = param_10 + lVar16 * -8;
    uVar12 = (ulonglong)((int)(((uint)(iVar4 >> 1) >> 0x1e) + iVar4) >> 2);
    do {
      lVar6 = (longlong)*(int *)(param_8 + lVar10 * 4 + uVar9 * 4);
      if (0 < iVar4) {
        uVar20 = 0;
        lVar7 = 1;
        lVar8 = 0;
        if (uVar12 != 0) {
          lVar7 = lVar17 * lVar6 + lVar16;
          pdVar22 = pdVar15;
          do {
            uVar20 = uVar20 + 1;
            *(double *)(lVar7 + -8 + (longlong)*(int *)(lVar8 + param_7) * 8) =
                 *(double *)(lVar7 + -8 + (longlong)*(int *)(lVar8 + param_7) * 8) + *pdVar22;
            lVar11 = (longlong)*(int *)(lVar8 + 4 + param_7);
            *(double *)(lVar7 + -8 + lVar11 * 8) = *(double *)(lVar7 + -8 + lVar11 * 8) + pdVar22[1]
            ;
            lVar11 = (longlong)*(int *)(lVar8 + 8 + param_7);
            *(double *)(lVar7 + -8 + lVar11 * 8) = *(double *)(lVar7 + -8 + lVar11 * 8) + pdVar22[2]
            ;
            lVar11 = (longlong)*(int *)(lVar8 + 0xc + param_7);
            lVar8 = lVar8 + 0x10;
            pdVar1 = pdVar22 + 3;
            pdVar22 = pdVar22 + 4;
            *(double *)(lVar7 + -8 + lVar11 * 8) = *(double *)(lVar7 + -8 + lVar11 * 8) + *pdVar1;
          } while (uVar20 < uVar12);
          lVar7 = (longlong)((int)uVar20 * 4 + 1);
        }
        uVar20 = lVar7 - 1;
        if (uVar20 < (ulonglong)(longlong)iVar4) {
          lVar6 = lVar6 * lVar17 + lVar16;
          do {
            lVar7 = (longlong)*(int *)(param_7 + uVar20 * 4);
            pdVar22 = pdVar15 + uVar20;
            uVar20 = uVar20 + 1;
            *(double *)(lVar6 + -8 + lVar7 * 8) = *(double *)(lVar6 + -8 + lVar7 * 8) + *pdVar22;
          } while (uVar20 < (ulonglong)(longlong)iVar4);
        }
      }
      uVar9 = uVar9 + 1;
      pdVar15 = pdVar15 + lVar18;
    } while (uVar9 < (ulonglong)((int)uVar3 - lVar10));
  }
  return;
}

