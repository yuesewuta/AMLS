
void FUN_180003730(longlong param_1,ulonglong param_2,double *param_3,uint *param_4,int *param_5)

{
  double *pdVar1;
  double *pdVar2;
  longlong lVar3;
  double dVar4;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  uint uVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  uint uVar19;
  int iVar20;
  double *pdVar21;
  longlong lVar22;
  longlong lVar23;
  ulonglong uVar24;
  ulonglong uVar25;
  longlong lVar26;
  ulonglong uVar27;
  ulonglong uVar28;
  int iVar29;
  longlong unaff_R12;
  double *pdVar30;
  longlong lVar31;
  longlong lVar32;
  double dVar5;
  
  uVar13 = *param_4;
  iVar29 = uVar13 - (uVar13 & 0xfffffffc);
  iVar20 = *param_5;
  uVar27 = (ulonglong)iVar20;
  uVar24 = 0;
  if (0 < (longlong)uVar27) {
    lVar22 = uVar27 * -8 + param_1;
    lVar26 = uVar27 * 0x20;
    lVar31 = uVar27 * 0x10 + lVar22;
    uVar19 = (int)(uVar13 + 3 + (((uint)((int)((uVar13 - iVar29) + 3) >> 1) >> 0x1e) - iVar29)) >> 2
    ;
    lVar23 = lVar22 + uVar27 * 0x18;
    uVar25 = (ulonglong)(int)uVar19;
    uVar19 = uVar19 & 0xfffffffe;
    pdVar21 = param_3;
    do {
      unaff_R12 = 0;
      if (0 < (int)(uVar13 - iVar29)) {
        if ((longlong)uVar25 < 2) {
          uVar28 = 0;
        }
        else {
          uVar28 = 0;
          lVar32 = 0;
          pdVar30 = (double *)(param_2 + uVar24 * 8);
          dVar4 = *pdVar30;
          dVar5 = *pdVar30;
          pdVar30 = pdVar21;
          do {
            pdVar1 = (double *)(param_1 + uVar24 * 8 + lVar32);
            uVar28 = uVar28 + 2;
            dVar6 = pdVar1[uVar27 * 4];
            pdVar2 = (double *)(lVar31 + uVar24 * 8 + lVar32);
            dVar7 = *pdVar2;
            dVar8 = pdVar2[uVar27 * 4];
            pdVar2 = (double *)(lVar23 + uVar24 * 8 + lVar32);
            dVar9 = *pdVar2;
            dVar10 = pdVar2[uVar27 * 4];
            pdVar2 = (double *)(lVar22 + lVar26 + uVar24 * 8 + lVar32);
            dVar11 = *pdVar2;
            lVar32 = lVar32 + uVar27 * 0x40;
            dVar12 = pdVar2[uVar27 * 4];
            *pdVar30 = -(*pdVar1 * dVar4);
            pdVar30[uVar27 * 4] = -(dVar6 * dVar5);
            pdVar30[1] = -(dVar7 * dVar4);
            pdVar30[uVar27 * 4 + 1] = -(dVar8 * dVar5);
            pdVar30[2] = -(dVar9 * dVar4);
            pdVar30[uVar27 * 4 + 2] = -(dVar10 * dVar5);
            pdVar30[3] = -(dVar11 * dVar4);
            pdVar30[uVar27 * 4 + 3] = -(dVar12 * dVar5);
            pdVar30 = pdVar30 + uVar27 * 8;
          } while (uVar28 < (ulonglong)(longlong)(int)uVar19);
          unaff_R12 = (longlong)(int)(uVar19 * iVar20);
          uVar28 = (longlong)(int)uVar19;
        }
        lVar32 = lVar26 * uVar28;
        if (uVar28 < uVar25) {
          dVar4 = *(double *)(param_2 + uVar24 * 8);
          pdVar30 = (double *)(lVar32 + (longlong)pdVar21);
          do {
            uVar28 = uVar28 + 1;
            dVar5 = *(double *)(lVar32 + lVar31 + uVar24 * 8);
            dVar6 = *(double *)(lVar32 + lVar23 + uVar24 * 8);
            dVar7 = *(double *)(lVar32 + lVar22 + lVar26 + uVar24 * 8);
            *pdVar30 = -dVar4 * *(double *)(lVar32 + param_1 + uVar24 * 8);
            lVar32 = lVar32 + lVar26;
            pdVar30[1] = -dVar4 * dVar5;
            pdVar30[2] = -dVar4 * dVar6;
            pdVar30[3] = -dVar4 * dVar7;
            pdVar30 = pdVar30 + uVar27 * 4;
          } while (uVar28 < uVar25);
          unaff_R12 = (longlong)((int)uVar28 * iVar20);
        }
      }
      uVar24 = uVar24 + 1;
      pdVar21 = pdVar21 + 4;
    } while (uVar24 < uVar27);
  }
  if (iVar29 == 0) {
    return;
  }
  uVar19 = (uint)param_2;
  if (iVar29 != 3) {
    if (iVar29 != 2) {
      if ((longlong)uVar27 < 1) {
        return;
      }
      if (7 < (longlong)uVar27) {
        uVar19 = uVar19 & 0xf;
        if ((param_2 & 0xf) != 0) {
          if ((param_2 & 7) != 0) goto LAB_18000468d;
          uVar19 = 1;
        }
        uVar24 = (ulonglong)uVar19;
        if ((longlong)(uVar24 + 8) <= (longlong)uVar27) {
          uVar28 = 0;
          lVar22 = 0;
          uVar25 = (ulonglong)(int)(iVar20 - (iVar20 - uVar19 & 7));
          lVar23 = ((longlong)(int)uVar13 - (longlong)iVar29) * 8 * uVar27 + param_1;
          if (uVar24 != 0) {
            do {
              lVar26 = uVar28 * 8;
              lVar31 = uVar28 * 8;
              uVar28 = uVar28 + 1;
              *(double *)((longlong)param_3 + lVar22 + unaff_R12 * 0x20) =
                   -(*(double *)(lVar23 + lVar26) * *(double *)(param_2 + lVar31));
              lVar22 = lVar22 + 0x20;
            } while (uVar28 < uVar24);
          }
          if ((lVar23 + uVar24 * 8 & 0xf) == 0) {
            lVar22 = uVar24 << 5;
            do {
              pdVar21 = (double *)(lVar23 + uVar24 * 8);
              dVar4 = pdVar21[1];
              pdVar30 = (double *)(lVar23 + 0x10 + uVar24 * 8);
              dVar5 = *pdVar30;
              dVar6 = pdVar30[1];
              pdVar30 = (double *)(lVar23 + 0x20 + uVar24 * 8);
              dVar7 = *pdVar30;
              dVar8 = pdVar30[1];
              pdVar30 = (double *)(lVar23 + 0x30 + uVar24 * 8);
              dVar9 = *pdVar30;
              dVar10 = pdVar30[1];
              pdVar30 = (double *)(param_2 + uVar24 * 8);
              dVar11 = pdVar30[1];
              pdVar1 = (double *)(param_2 + 0x10 + uVar24 * 8);
              dVar12 = *pdVar1;
              dVar14 = pdVar1[1];
              pdVar1 = (double *)(param_2 + 0x20 + uVar24 * 8);
              dVar15 = *pdVar1;
              dVar16 = pdVar1[1];
              pdVar1 = (double *)(param_2 + 0x30 + uVar24 * 8);
              dVar17 = *pdVar1;
              dVar18 = pdVar1[1];
              uVar24 = uVar24 + 8;
              *(double *)((longlong)param_3 + lVar22 + unaff_R12 * 0x20) = -(*pdVar21 * *pdVar30);
              *(double *)((longlong)param_3 + lVar22 + 0x20 + unaff_R12 * 0x20) = -(dVar4 * dVar11);
              *(double *)((longlong)param_3 + lVar22 + 0x40 + unaff_R12 * 0x20) = -(dVar5 * dVar12);
              *(double *)((longlong)param_3 + lVar22 + 0x60 + unaff_R12 * 0x20) = -(dVar6 * dVar14);
              *(double *)((longlong)param_3 + lVar22 + 0x80 + unaff_R12 * 0x20) = -(dVar7 * dVar15);
              *(double *)((longlong)param_3 + lVar22 + 0xa0 + unaff_R12 * 0x20) = -(dVar8 * dVar16);
              *(double *)((longlong)param_3 + lVar22 + 0xc0 + unaff_R12 * 0x20) = -(dVar9 * dVar17);
              *(double *)((longlong)param_3 + lVar22 + 0xe0 + unaff_R12 * 0x20) = -(dVar10 * dVar18)
              ;
              lVar22 = lVar22 + 0x100;
            } while (uVar24 < uVar25);
          }
          else {
            lVar22 = uVar24 << 5;
            do {
              lVar26 = uVar24 * 8;
              dVar4 = *(double *)(lVar23 + 0x10 + uVar24 * 8);
              dVar5 = *(double *)(lVar23 + 0x20 + uVar24 * 8);
              dVar6 = *(double *)(lVar23 + 0x30 + uVar24 * 8);
              dVar7 = *(double *)(lVar23 + 8 + uVar24 * 8);
              dVar8 = *(double *)(lVar23 + 0x18 + uVar24 * 8);
              dVar9 = *(double *)(lVar23 + 0x28 + uVar24 * 8);
              dVar10 = *(double *)(lVar23 + 0x38 + uVar24 * 8);
              pdVar21 = (double *)(param_2 + uVar24 * 8);
              dVar11 = pdVar21[1];
              pdVar30 = (double *)(param_2 + 0x10 + uVar24 * 8);
              dVar12 = *pdVar30;
              dVar14 = pdVar30[1];
              pdVar30 = (double *)(param_2 + 0x20 + uVar24 * 8);
              dVar15 = *pdVar30;
              dVar16 = pdVar30[1];
              pdVar30 = (double *)(param_2 + 0x30 + uVar24 * 8);
              dVar17 = *pdVar30;
              dVar18 = pdVar30[1];
              uVar24 = uVar24 + 8;
              *(double *)((longlong)param_3 + lVar22 + unaff_R12 * 0x20) =
                   -(*(double *)(lVar23 + lVar26) * *pdVar21);
              *(double *)((longlong)param_3 + lVar22 + 0x20 + unaff_R12 * 0x20) = -(dVar7 * dVar11);
              *(double *)((longlong)param_3 + lVar22 + 0x40 + unaff_R12 * 0x20) = -(dVar4 * dVar12);
              *(double *)((longlong)param_3 + lVar22 + 0x60 + unaff_R12 * 0x20) = -(dVar8 * dVar14);
              *(double *)((longlong)param_3 + lVar22 + 0x80 + unaff_R12 * 0x20) = -(dVar5 * dVar15);
              *(double *)((longlong)param_3 + lVar22 + 0xa0 + unaff_R12 * 0x20) = -(dVar9 * dVar16);
              *(double *)((longlong)param_3 + lVar22 + 0xc0 + unaff_R12 * 0x20) = -(dVar6 * dVar17);
              *(double *)((longlong)param_3 + lVar22 + 0xe0 + unaff_R12 * 0x20) = -(dVar10 * dVar18)
              ;
              lVar22 = lVar22 + 0x100;
            } while (uVar24 < uVar25);
          }
          goto LAB_18000461c;
        }
      }
LAB_18000468d:
      uVar25 = 0;
LAB_18000461c:
      lVar23 = uVar25 << 5;
      if (uVar27 <= uVar25) {
        return;
      }
      do {
        lVar22 = uVar25 * 8;
        lVar26 = uVar25 * 8;
        uVar25 = uVar25 + 1;
        *(double *)((longlong)param_3 + lVar23 + unaff_R12 * 0x20) =
             -(*(double *)
                (((longlong)(int)uVar13 - (longlong)iVar29) * 8 * uVar27 + param_1 + lVar22) *
              *(double *)(param_2 + lVar26));
        lVar23 = lVar23 + 0x20;
      } while (uVar25 < uVar27);
      return;
    }
    if ((longlong)uVar27 < 1) {
      return;
    }
    if (7 < (longlong)uVar27) {
      uVar19 = uVar19 & 0xf;
      if ((param_2 & 0xf) != 0) {
        if ((param_2 & 7) != 0) goto LAB_180004686;
        uVar19 = 1;
      }
      uVar24 = (ulonglong)uVar19;
      if ((longlong)(uVar24 + 8) <= (longlong)uVar27) {
        lVar26 = uVar27 * -8 + param_1;
        uVar28 = 0;
        lVar22 = (((longlong)(int)uVar13 + -2) * 8 + 8) * uVar27 + lVar26;
        lVar26 = lVar26 + (((longlong)(int)uVar13 + -2) * 8 + 0x10) * uVar27;
        lVar23 = 0;
        uVar25 = (ulonglong)(int)(iVar20 - (iVar20 - uVar19 & 7));
        if (uVar24 != 0) {
          do {
            dVar4 = *(double *)(param_2 + uVar28 * 8);
            lVar31 = uVar28 * 8;
            dVar5 = *(double *)(lVar26 + uVar28 * 8);
            uVar28 = uVar28 + 1;
            *(double *)((longlong)param_3 + lVar23 + unaff_R12 * 0x20) =
                 -(*(double *)(lVar22 + lVar31) * dVar4);
            *(double *)((longlong)param_3 + lVar23 + 8 + unaff_R12 * 0x20) = -(dVar5 * dVar4);
            lVar23 = lVar23 + 0x20;
          } while (uVar28 < uVar24);
        }
        if ((lVar26 + uVar24 * 8 & 0xf) == 0) {
          lVar23 = uVar24 << 5;
          do {
            dVar4 = *(double *)(lVar22 + 8 + uVar24 * 8);
            pdVar21 = (double *)(param_2 + uVar24 * 8);
            dVar8 = *pdVar21;
            dVar9 = pdVar21[1];
            dVar5 = *(double *)(lVar22 + 0x10 + uVar24 * 8);
            *(double *)((longlong)param_3 + lVar23 + unaff_R12 * 0x20) =
                 -(*(double *)(lVar22 + uVar24 * 8) * dVar8);
            *(double *)((longlong)param_3 + lVar23 + 0x20 + unaff_R12 * 0x20) = -(dVar4 * dVar9);
            pdVar21 = (double *)(lVar26 + uVar24 * 8);
            dVar10 = *pdVar21;
            dVar11 = pdVar21[1];
            dVar4 = *(double *)(lVar22 + 0x18 + uVar24 * 8);
            dVar6 = *(double *)(lVar22 + 0x20 + uVar24 * 8);
            pdVar21 = (double *)(param_2 + 0x10 + uVar24 * 8);
            dVar12 = *pdVar21;
            dVar14 = pdVar21[1];
            pdVar21 = (double *)(param_2 + 0x20 + uVar24 * 8);
            dVar15 = *pdVar21;
            dVar16 = pdVar21[1];
            dVar7 = *(double *)(lVar22 + 0x28 + uVar24 * 8);
            *(double *)((longlong)param_3 + lVar23 + 0x40 + unaff_R12 * 0x20) = -(dVar5 * dVar12);
            *(double *)((longlong)param_3 + lVar23 + 0x60 + unaff_R12 * 0x20) = -(dVar4 * dVar14);
            pdVar21 = (double *)(lVar26 + 0x10 + uVar24 * 8);
            dVar17 = *pdVar21;
            dVar18 = pdVar21[1];
            dVar4 = *(double *)(lVar22 + 0x30 + uVar24 * 8);
            *(double *)((longlong)param_3 + lVar23 + 8 + unaff_R12 * 0x20) = -(dVar10 * dVar8);
            *(double *)((longlong)param_3 + lVar23 + 0x28 + unaff_R12 * 0x20) = -(dVar11 * dVar9);
            *(double *)((longlong)param_3 + lVar23 + 0x80 + unaff_R12 * 0x20) = -(dVar6 * dVar15);
            *(double *)((longlong)param_3 + lVar23 + 0xa0 + unaff_R12 * 0x20) = -(dVar7 * dVar16);
            pdVar21 = (double *)(lVar26 + 0x20 + uVar24 * 8);
            dVar6 = *pdVar21;
            dVar7 = pdVar21[1];
            pdVar21 = (double *)(lVar26 + 0x30 + uVar24 * 8);
            dVar8 = *pdVar21;
            dVar9 = pdVar21[1];
            dVar5 = *(double *)(lVar22 + 0x38 + uVar24 * 8);
            pdVar21 = (double *)(param_2 + 0x30 + uVar24 * 8);
            dVar10 = *pdVar21;
            dVar11 = pdVar21[1];
            uVar24 = uVar24 + 8;
            *(double *)((longlong)param_3 + lVar23 + 0x48 + unaff_R12 * 0x20) = -(dVar17 * dVar12);
            *(double *)((longlong)param_3 + lVar23 + 0x68 + unaff_R12 * 0x20) = -(dVar18 * dVar14);
            *(double *)((longlong)param_3 + lVar23 + 0x88 + unaff_R12 * 0x20) = -(dVar6 * dVar15);
            *(double *)((longlong)param_3 + lVar23 + 0xa8 + unaff_R12 * 0x20) = -(dVar7 * dVar16);
            *(double *)((longlong)param_3 + lVar23 + 0xc0 + unaff_R12 * 0x20) = -(dVar4 * dVar10);
            *(double *)((longlong)param_3 + lVar23 + 0xe0 + unaff_R12 * 0x20) = -(dVar5 * dVar11);
            *(double *)((longlong)param_3 + lVar23 + 200 + unaff_R12 * 0x20) = -(dVar8 * dVar10);
            *(double *)((longlong)param_3 + lVar23 + 0xe8 + unaff_R12 * 0x20) = -(dVar9 * dVar11);
            lVar23 = lVar23 + 0x100;
          } while (uVar24 < uVar25);
        }
        else {
          lVar23 = uVar24 << 5;
          do {
            dVar4 = *(double *)(lVar22 + 8 + uVar24 * 8);
            pdVar21 = (double *)(param_2 + uVar24 * 8);
            dVar11 = *pdVar21;
            dVar12 = pdVar21[1];
            dVar5 = *(double *)(lVar26 + uVar24 * 8);
            *(double *)((longlong)param_3 + lVar23 + unaff_R12 * 0x20) =
                 -(*(double *)(lVar22 + uVar24 * 8) * dVar11);
            *(double *)((longlong)param_3 + lVar23 + 0x20 + unaff_R12 * 0x20) = -(dVar4 * dVar12);
            dVar4 = *(double *)(lVar26 + 8 + uVar24 * 8);
            dVar6 = *(double *)(lVar22 + 0x10 + uVar24 * 8);
            dVar7 = *(double *)(lVar22 + 0x20 + uVar24 * 8);
            dVar8 = *(double *)(lVar22 + 0x18 + uVar24 * 8);
            dVar9 = *(double *)(lVar22 + 0x28 + uVar24 * 8);
            pdVar21 = (double *)(param_2 + 0x10 + uVar24 * 8);
            dVar14 = *pdVar21;
            dVar15 = pdVar21[1];
            pdVar21 = (double *)(param_2 + 0x20 + uVar24 * 8);
            dVar16 = *pdVar21;
            dVar17 = pdVar21[1];
            dVar10 = *(double *)(lVar26 + 0x10 + uVar24 * 8);
            *(double *)((longlong)param_3 + lVar23 + 8 + unaff_R12 * 0x20) = -(dVar11 * dVar5);
            *(double *)((longlong)param_3 + lVar23 + 0x28 + unaff_R12 * 0x20) = -(dVar12 * dVar4);
            *(double *)((longlong)param_3 + lVar23 + 0x40 + unaff_R12 * 0x20) = -(dVar6 * dVar14);
            *(double *)((longlong)param_3 + lVar23 + 0x60 + unaff_R12 * 0x20) = -(dVar8 * dVar15);
            *(double *)((longlong)param_3 + lVar23 + 0x80 + unaff_R12 * 0x20) = -(dVar7 * dVar16);
            *(double *)((longlong)param_3 + lVar23 + 0xa0 + unaff_R12 * 0x20) = -(dVar9 * dVar17);
            dVar4 = *(double *)(lVar26 + 0x18 + uVar24 * 8);
            dVar5 = *(double *)(lVar26 + 0x20 + uVar24 * 8);
            dVar6 = *(double *)(lVar26 + 0x30 + uVar24 * 8);
            dVar7 = *(double *)(lVar22 + 0x30 + uVar24 * 8);
            dVar8 = *(double *)(lVar22 + 0x38 + uVar24 * 8);
            dVar9 = *(double *)(lVar26 + 0x28 + uVar24 * 8);
            dVar11 = *(double *)(lVar26 + 0x38 + uVar24 * 8);
            pdVar21 = (double *)(param_2 + 0x30 + uVar24 * 8);
            dVar12 = *pdVar21;
            dVar18 = pdVar21[1];
            uVar24 = uVar24 + 8;
            *(double *)((longlong)param_3 + lVar23 + 0x48 + unaff_R12 * 0x20) = -(dVar10 * dVar14);
            *(double *)((longlong)param_3 + lVar23 + 0x68 + unaff_R12 * 0x20) = -(dVar4 * dVar15);
            *(double *)((longlong)param_3 + lVar23 + 0x88 + unaff_R12 * 0x20) = -(dVar5 * dVar16);
            *(double *)((longlong)param_3 + lVar23 + 0xa8 + unaff_R12 * 0x20) = -(dVar9 * dVar17);
            *(double *)((longlong)param_3 + lVar23 + 0xc0 + unaff_R12 * 0x20) = -(dVar7 * dVar12);
            *(double *)((longlong)param_3 + lVar23 + 0xe0 + unaff_R12 * 0x20) = -(dVar8 * dVar18);
            *(double *)((longlong)param_3 + lVar23 + 200 + unaff_R12 * 0x20) = -(dVar6 * dVar12);
            *(double *)((longlong)param_3 + lVar23 + 0xe8 + unaff_R12 * 0x20) = -(dVar11 * dVar18);
            lVar23 = lVar23 + 0x100;
          } while (uVar24 < uVar25);
        }
        goto LAB_18000437a;
      }
    }
LAB_180004686:
    uVar25 = 0;
LAB_18000437a:
    lVar23 = uVar25 << 5;
    if (uVar27 <= uVar25) {
      return;
    }
    lVar22 = param_1 + uVar27 * -8;
    do {
      dVar4 = *(double *)(param_2 + uVar25 * 8);
      lVar26 = uVar25 * 8;
      dVar5 = *(double *)(lVar22 + (((longlong)(int)uVar13 + -2) * 8 + 0x10) * uVar27 + uVar25 * 8);
      uVar25 = uVar25 + 1;
      *(double *)((longlong)param_3 + lVar23 + unaff_R12 * 0x20) =
           -(*(double *)((((longlong)(int)uVar13 + -2) * 8 + 8) * uVar27 + lVar22 + lVar26) * dVar4)
      ;
      *(double *)((longlong)param_3 + lVar23 + 8 + unaff_R12 * 0x20) = -(dVar5 * dVar4);
      lVar23 = lVar23 + 0x20;
    } while (uVar25 < uVar27);
    return;
  }
  if ((longlong)uVar27 < 1) {
    return;
  }
  if (7 < (longlong)uVar27) {
    uVar24 = (ulonglong)(uVar19 & 0xf);
    if ((param_2 & 0xf) != 0) {
      if ((param_2 & 7) != 0) goto LAB_18000467f;
      uVar24 = 1;
    }
    if ((longlong)(ulonglong)((int)uVar24 + 8) <= (longlong)uVar27) {
      lVar23 = (longlong)(int)uVar13 + -3;
      lVar22 = uVar27 * -8 + param_1;
      lVar31 = (lVar23 * 8 + 8) * uVar27 + lVar22;
      lVar26 = (lVar23 * 8 + 0x10) * uVar27 + lVar22;
      lVar22 = lVar22 + (lVar23 * 8 + 0x18) * uVar27;
      iVar20 = iVar20 - (iVar20 - (int)uVar24 & 7U);
      uVar25 = 0;
      lVar23 = 0;
      if (uVar24 != 0) {
        do {
          dVar4 = *(double *)(param_2 + uVar25 * 8);
          lVar32 = uVar25 * 8;
          dVar5 = *(double *)(lVar26 + uVar25 * 8);
          dVar6 = *(double *)(lVar22 + uVar25 * 8);
          uVar25 = uVar25 + 1;
          *(double *)((longlong)param_3 + lVar23 + unaff_R12 * 0x20) =
               -(*(double *)(lVar31 + lVar32) * dVar4);
          *(double *)((longlong)param_3 + lVar23 + 8 + unaff_R12 * 0x20) = -(dVar5 * dVar4);
          *(double *)((longlong)param_3 + lVar23 + 0x10 + unaff_R12 * 0x20) = -(dVar6 * dVar4);
          lVar23 = lVar23 + 0x20;
        } while (uVar25 < uVar24);
      }
      if ((lVar22 + uVar24 * 8 & 0xf) == 0) {
        lVar23 = uVar24 << 5;
        do {
          pdVar21 = (double *)(lVar31 + uVar24 * 8);
          dVar4 = pdVar21[1];
          pdVar30 = (double *)(param_2 + uVar24 * 8);
          dVar8 = *pdVar30;
          dVar9 = pdVar30[1];
          *(double *)((longlong)param_3 + lVar23 + unaff_R12 * 0x20) = -(*pdVar21 * dVar8);
          *(double *)((longlong)param_3 + lVar23 + 0x20 + unaff_R12 * 0x20) = -(dVar4 * dVar9);
          dVar4 = *(double *)(lVar26 + uVar24 * 8);
          pdVar30 = (double *)(lVar22 + uVar24 * 8);
          dVar6 = pdVar30[1];
          pdVar21 = (double *)(lVar31 + 0x10 + uVar24 * 8);
          dVar7 = *pdVar21;
          dVar10 = pdVar21[1];
          pdVar21 = (double *)(param_2 + 0x10 + uVar24 * 8);
          dVar11 = *pdVar21;
          dVar12 = pdVar21[1];
          dVar5 = *(double *)(lVar26 + 8 + uVar24 * 8);
          *(double *)((longlong)param_3 + lVar23 + 0x10 + unaff_R12 * 0x20) = -(*pdVar30 * dVar8);
          *(double *)((longlong)param_3 + lVar23 + 0x30 + unaff_R12 * 0x20) = -(dVar6 * dVar9);
          *(double *)((longlong)param_3 + lVar23 + 0x40 + unaff_R12 * 0x20) = -(dVar7 * dVar11);
          *(double *)((longlong)param_3 + lVar23 + 0x60 + unaff_R12 * 0x20) = -(dVar10 * dVar12);
          dVar6 = *(double *)(lVar26 + 0x10 + uVar24 * 8);
          dVar7 = *(double *)(lVar26 + 0x20 + uVar24 * 8);
          pdVar21 = (double *)(lVar31 + 0x20 + uVar24 * 8);
          dVar10 = *pdVar21;
          dVar14 = pdVar21[1];
          pdVar21 = (double *)(param_2 + 0x20 + uVar24 * 8);
          dVar15 = *pdVar21;
          dVar16 = pdVar21[1];
          *(double *)((longlong)param_3 + lVar23 + 8 + unaff_R12 * 0x20) = -(dVar4 * dVar8);
          *(double *)((longlong)param_3 + lVar23 + 0x28 + unaff_R12 * 0x20) = -(dVar5 * dVar9);
          dVar4 = *(double *)(lVar26 + 0x18 + uVar24 * 8);
          dVar5 = *(double *)(lVar26 + 0x28 + uVar24 * 8);
          pdVar21 = (double *)(lVar22 + 0x10 + uVar24 * 8);
          dVar9 = *pdVar21;
          dVar17 = pdVar21[1];
          *(double *)((longlong)param_3 + lVar23 + 0x80 + unaff_R12 * 0x20) = -(dVar10 * dVar15);
          *(double *)((longlong)param_3 + lVar23 + 0xa0 + unaff_R12 * 0x20) = -(dVar14 * dVar16);
          dVar8 = *(double *)(lVar26 + 0x30 + uVar24 * 8);
          *(double *)((longlong)param_3 + lVar23 + 0x48 + unaff_R12 * 0x20) = -(dVar6 * dVar11);
          *(double *)((longlong)param_3 + lVar23 + 0x68 + unaff_R12 * 0x20) = -(dVar4 * dVar12);
          *(double *)((longlong)param_3 + lVar23 + 0x50 + unaff_R12 * 0x20) = -(dVar9 * dVar11);
          *(double *)((longlong)param_3 + lVar23 + 0x70 + unaff_R12 * 0x20) = -(dVar17 * dVar12);
          *(double *)((longlong)param_3 + lVar23 + 0x88 + unaff_R12 * 0x20) = -(dVar7 * dVar15);
          *(double *)((longlong)param_3 + lVar23 + 0xa8 + unaff_R12 * 0x20) = -(dVar5 * dVar16);
          pdVar21 = (double *)(lVar22 + 0x20 + uVar24 * 8);
          dVar5 = pdVar21[1];
          pdVar30 = (double *)(lVar22 + 0x30 + uVar24 * 8);
          dVar6 = *pdVar30;
          dVar7 = pdVar30[1];
          pdVar30 = (double *)(lVar31 + 0x30 + uVar24 * 8);
          dVar9 = *pdVar30;
          dVar10 = pdVar30[1];
          pdVar30 = (double *)(param_2 + 0x30 + uVar24 * 8);
          dVar11 = *pdVar30;
          dVar12 = pdVar30[1];
          dVar4 = *(double *)(lVar26 + 0x38 + uVar24 * 8);
          uVar24 = uVar24 + 8;
          *(double *)((longlong)param_3 + lVar23 + 0x90 + unaff_R12 * 0x20) = -(*pdVar21 * dVar15);
          *(double *)((longlong)param_3 + lVar23 + 0xb0 + unaff_R12 * 0x20) = -(dVar5 * dVar16);
          *(double *)((longlong)param_3 + lVar23 + 0xc0 + unaff_R12 * 0x20) = -(dVar9 * dVar11);
          *(double *)((longlong)param_3 + lVar23 + 0xe0 + unaff_R12 * 0x20) = -(dVar10 * dVar12);
          *(double *)((longlong)param_3 + lVar23 + 200 + unaff_R12 * 0x20) = -(dVar8 * dVar11);
          *(double *)((longlong)param_3 + lVar23 + 0xe8 + unaff_R12 * 0x20) = -(dVar4 * dVar12);
          *(double *)((longlong)param_3 + lVar23 + 0xd0 + unaff_R12 * 0x20) = -(dVar6 * dVar11);
          *(double *)((longlong)param_3 + lVar23 + 0xf0 + unaff_R12 * 0x20) = -(dVar7 * dVar12);
          lVar23 = lVar23 + 0x100;
        } while (uVar24 < (ulonglong)(longlong)iVar20);
      }
      else {
        lVar23 = uVar24 << 5;
        do {
          dVar4 = *(double *)(lVar31 + 8 + uVar24 * 8);
          pdVar21 = (double *)(param_2 + uVar24 * 8);
          dVar10 = *pdVar21;
          dVar11 = pdVar21[1];
          dVar5 = *(double *)(lVar26 + uVar24 * 8);
          dVar6 = *(double *)(lVar22 + uVar24 * 8);
          dVar7 = *(double *)(lVar26 + 8 + uVar24 * 8);
          dVar8 = *(double *)(lVar22 + 8 + uVar24 * 8);
          dVar9 = *(double *)(lVar31 + 0x10 + uVar24 * 8);
          *(double *)((longlong)param_3 + lVar23 + unaff_R12 * 0x20) =
               -(*(double *)(lVar31 + uVar24 * 8) * dVar10);
          *(double *)((longlong)param_3 + lVar23 + 0x20 + unaff_R12 * 0x20) = -(dVar4 * dVar11);
          dVar4 = *(double *)(lVar31 + 0x18 + uVar24 * 8);
          pdVar21 = (double *)(param_2 + 0x10 + uVar24 * 8);
          dVar12 = *pdVar21;
          dVar14 = pdVar21[1];
          *(double *)((longlong)param_3 + lVar23 + 8 + unaff_R12 * 0x20) = -(dVar5 * dVar10);
          *(double *)((longlong)param_3 + lVar23 + 0x28 + unaff_R12 * 0x20) = -(dVar7 * dVar11);
          *(double *)((longlong)param_3 + lVar23 + 0x10 + unaff_R12 * 0x20) = -(dVar6 * dVar10);
          *(double *)((longlong)param_3 + lVar23 + 0x30 + unaff_R12 * 0x20) = -(dVar8 * dVar11);
          dVar5 = *(double *)(lVar22 + 0x10 + uVar24 * 8);
          dVar6 = *(double *)(lVar31 + 0x20 + uVar24 * 8);
          dVar7 = *(double *)(lVar26 + 0x20 + uVar24 * 8);
          *(double *)((longlong)param_3 + lVar23 + 0x40 + unaff_R12 * 0x20) = -(dVar9 * dVar12);
          *(double *)((longlong)param_3 + lVar23 + 0x60 + unaff_R12 * 0x20) = -(dVar4 * dVar14);
          dVar4 = *(double *)(lVar26 + 0x10 + uVar24 * 8);
          dVar8 = *(double *)(lVar26 + 0x28 + uVar24 * 8);
          dVar9 = *(double *)(lVar22 + 0x18 + uVar24 * 8);
          dVar10 = *(double *)(lVar31 + 0x28 + uVar24 * 8);
          pdVar21 = (double *)(param_2 + 0x20 + uVar24 * 8);
          dVar15 = *pdVar21;
          dVar16 = pdVar21[1];
          dVar11 = *(double *)(lVar26 + 0x18 + uVar24 * 8);
          *(double *)((longlong)param_3 + lVar23 + 0x50 + unaff_R12 * 0x20) = -(dVar5 * dVar12);
          *(double *)((longlong)param_3 + lVar23 + 0x70 + unaff_R12 * 0x20) = -(dVar9 * dVar14);
          *(double *)((longlong)param_3 + lVar23 + 0x80 + unaff_R12 * 0x20) = -(dVar6 * dVar15);
          *(double *)((longlong)param_3 + lVar23 + 0xa0 + unaff_R12 * 0x20) = -(dVar10 * dVar16);
          *(double *)((longlong)param_3 + lVar23 + 0x88 + unaff_R12 * 0x20) = -(dVar7 * dVar15);
          *(double *)((longlong)param_3 + lVar23 + 0xa8 + unaff_R12 * 0x20) = -(dVar8 * dVar16);
          dVar5 = *(double *)(lVar22 + 0x20 + uVar24 * 8);
          dVar6 = *(double *)(lVar22 + 0x30 + uVar24 * 8);
          dVar7 = *(double *)(lVar31 + 0x30 + uVar24 * 8);
          dVar8 = *(double *)(lVar26 + 0x30 + uVar24 * 8);
          *(double *)((longlong)param_3 + lVar23 + 0x48 + unaff_R12 * 0x20) = -(dVar4 * dVar12);
          *(double *)((longlong)param_3 + lVar23 + 0x68 + unaff_R12 * 0x20) = -(dVar11 * dVar14);
          dVar4 = *(double *)(lVar22 + 0x28 + uVar24 * 8);
          dVar9 = *(double *)(lVar22 + 0x38 + uVar24 * 8);
          dVar10 = *(double *)(lVar31 + 0x38 + uVar24 * 8);
          pdVar21 = (double *)(param_2 + 0x30 + uVar24 * 8);
          dVar12 = *pdVar21;
          dVar14 = pdVar21[1];
          dVar11 = *(double *)(lVar26 + 0x38 + uVar24 * 8);
          uVar24 = uVar24 + 8;
          *(double *)((longlong)param_3 + lVar23 + 0x90 + unaff_R12 * 0x20) = -(dVar5 * dVar15);
          *(double *)((longlong)param_3 + lVar23 + 0xb0 + unaff_R12 * 0x20) = -(dVar4 * dVar16);
          *(double *)((longlong)param_3 + lVar23 + 0xc0 + unaff_R12 * 0x20) = -(dVar7 * dVar12);
          *(double *)((longlong)param_3 + lVar23 + 0xe0 + unaff_R12 * 0x20) = -(dVar10 * dVar14);
          *(double *)((longlong)param_3 + lVar23 + 200 + unaff_R12 * 0x20) = -(dVar8 * dVar12);
          *(double *)((longlong)param_3 + lVar23 + 0xe8 + unaff_R12 * 0x20) = -(dVar11 * dVar14);
          *(double *)((longlong)param_3 + lVar23 + 0xd0 + unaff_R12 * 0x20) = -(dVar6 * dVar12);
          *(double *)((longlong)param_3 + lVar23 + 0xf0 + unaff_R12 * 0x20) = -(dVar9 * dVar14);
          lVar23 = lVar23 + 0x100;
        } while (uVar24 < (ulonglong)(longlong)iVar20);
      }
      goto LAB_180003f02;
    }
  }
LAB_18000467f:
  iVar20 = 0;
LAB_180003f02:
  uVar24 = 0;
  lVar23 = 0;
  if ((ulonglong)(longlong)(iVar20 + 1) <= uVar27) {
    lVar32 = param_1 + uVar27 * -8;
    lVar26 = (longlong)(int)uVar13 + -3;
    lVar22 = (longlong)iVar20;
    lVar31 = unaff_R12 + lVar22;
    do {
      dVar4 = *(double *)(param_2 + lVar22 * 8 + uVar24 * 8);
      lVar3 = uVar24 * 8;
      dVar5 = *(double *)((lVar26 * 8 + 0x10) * uVar27 + lVar32 + lVar22 * 8 + uVar24 * 8);
      dVar6 = *(double *)((lVar26 * 8 + 0x18) * uVar27 + lVar32 + lVar22 * 8 + uVar24 * 8);
      uVar24 = uVar24 + 1;
      *(double *)((longlong)param_3 + lVar23 + lVar31 * 0x20) =
           -(*(double *)(lVar32 + (lVar26 * 8 + 8) * uVar27 + lVar22 * 8 + lVar3) * dVar4);
      *(double *)((longlong)param_3 + lVar23 + 8 + lVar31 * 0x20) = -(dVar5 * dVar4);
      *(double *)((longlong)param_3 + lVar23 + 0x10 + lVar31 * 0x20) = -(dVar6 * dVar4);
      lVar23 = lVar23 + 0x20;
    } while (uVar24 < uVar27 - lVar22);
  }
  return;
}

