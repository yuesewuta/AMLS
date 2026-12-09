// ===== 0x180008760  rect_rectupdate =====

void rect_rectupdate(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                    undefined8 param_5,undefined8 param_6)

{
  undefined8 local_18;
  undefined8 local_10 [2];
  
                    /* 0x8760  2562  rect_rectupdate */
  local_18 = 0x3ff0000000000000;
  local_10[0] = 0x3ff0000000000000;
  blac_dgemm(&DAT_18013fbf0,&DAT_18013fbf4,param_1,param_2,param_3,&local_18,param_4,param_3,param_5
             ,param_3,local_10,param_6,param_1,1,1);
  return;
}



// ===== 0x180008800  rect_triupdate =====

void rect_triupdate(int *param_1,uint *param_2,int *param_3,longlong param_4,longlong param_5,
                   longlong param_6)

{
  longlong lVar1;
  double *pdVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  ulonglong uVar11;
  double *pdVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  double *pdVar16;
  uint uVar17;
  ulonglong uVar18;
  longlong lVar19;
  longlong lVar20;
  longlong lVar21;
  ulonglong uVar22;
  longlong lVar23;
  longlong lVar24;
  int iVar25;
  double *pdVar26;
  int iVar27;
  int iVar28;
  longlong lVar29;
  ulonglong uVar30;
  longlong lVar31;
  double dVar32;
  double dVar33;
  double dVar34;
  longlong lStack_110;
  longlong local_68;
  
                    /* 0x8800  2563  rect_triupdate */
  uVar22 = 0;
  iVar7 = *param_1;
  uVar17 = *param_2;
  iVar8 = *param_3;
  iVar27 = iVar7 - iVar8;
  uVar9 = iVar27 - (iVar27 >> 0x1f) & 0xfffffffe;
  iVar15 = uVar9 + 1;
  if ((int)uVar9 < 1) {
    if (iVar27 <= (int)uVar9) goto LAB_180008f8b;
    uVar22 = (ulonglong)(int)uVar17;
  }
  else {
    iVar25 = (iVar27 - iVar7) + iVar8;
    lVar21 = 0;
    uVar18 = (ulonglong)(int)uVar17;
    lVar19 = (longlong)iVar8 * uVar18 * 8;
    lVar29 = param_4 + uVar18 * 8;
    lVar23 = param_5 + lVar19;
    lVar19 = lVar19 + uVar18 * 8 + param_5;
    do {
      iVar28 = (int)uVar22;
      uVar13 = 0;
      lVar24 = 0;
      iVar14 = 0;
      uVar10 = (1 - (iVar28 * 2 + 1 >> 0x1f)) + iVar28 * 2 & 0xfffffffe;
      if (0 < (int)uVar10) {
        do {
          uVar30 = 0;
          lVar20 = (longlong)
                   (int)(((iVar25 + iVar28 * 2) - (int)((uVar13 * 4 + -2) * uVar13) / 2) +
                         uVar13 * -2 + iVar14);
          lVar31 = (longlong)
                   (int)(((iVar27 + iVar28 * 2) - (int)((uVar13 * 2 + 1) * uVar13 * 2) / 2) +
                         uVar13 * -2 + iVar14);
          dVar34 = *(double *)(param_6 + lVar20 * 8);
          dVar33 = *(double *)(param_6 + 8 + lVar20 * 8);
          dVar32 = *(double *)(param_6 + -8 + lVar31 * 8);
          dVar3 = *(double *)(param_6 + lVar31 * 8);
          if (0 < (int)uVar17) {
            do {
              dVar4 = *(double *)(lVar23 + lVar21 + uVar30 * 8);
              dVar5 = *(double *)(param_4 + lVar24 + uVar30 * 8);
              dVar34 = dVar34 + dVar4 * dVar5;
              dVar6 = *(double *)(lVar19 + lVar21 + uVar30 * 8);
              dVar33 = dVar33 + dVar5 * dVar6;
              dVar5 = *(double *)(lVar29 + lVar24 + uVar30 * 8);
              dVar32 = dVar32 + dVar4 * dVar5;
              dVar3 = dVar3 + dVar6 * dVar5;
              uVar30 = uVar30 + 1;
            } while (uVar30 < uVar18);
          }
          uVar13 = uVar13 + 1;
          iVar14 = iVar14 + iVar27 * 2;
          lVar24 = lVar24 + uVar18 * 0x10;
          *(double *)(param_6 + lVar20 * 8) = dVar34;
          *(double *)(param_6 + 8 + lVar20 * 8) = dVar33;
          *(double *)(param_6 + -8 + lVar31 * 8) = dVar32;
          *(double *)(param_6 + lVar31 * 8) = dVar3;
        } while (uVar13 < (uint)((int)((uVar10 + 1) - ((int)(uVar10 + 1) >> 0x1f)) >> 1));
      }
      lVar20 = (longlong)((iVar28 * iVar27 * 2 - ((iVar28 * 4 + -2) * iVar28) / 2) + iVar25) + 1;
      dVar34 = *(double *)(param_6 + -8 + lVar20 * 8);
      dVar33 = *(double *)(param_6 + lVar20 * 8);
      lVar24 = (longlong)(iVar28 * -2 + iVar27 + (int)lVar20);
      dVar32 = *(double *)(param_6 + -8 + lVar24 * 8);
      if (0 < (int)uVar17) {
        iVar14 = 1;
        lVar31 = 0;
        if ((longlong)((int)uVar17 / 2) != 0) {
          uVar30 = 0;
          do {
            uVar11 = uVar30;
            uVar30 = uVar11 + 1;
            dVar3 = *(double *)(lVar31 + param_4 + lVar21);
            dVar4 = *(double *)(lVar31 + lVar19 + lVar21);
            dVar5 = *(double *)(lVar31 + 8 + param_4 + lVar21);
            pdVar26 = (double *)(lVar31 + lVar29 + lVar21);
            dVar34 = dVar34 + *(double *)(lVar31 + lVar23 + lVar21) * dVar3 +
                     *(double *)(lVar31 + 8 + lVar23 + lVar21) * dVar5;
            lVar1 = lVar31 + 8;
            dVar6 = *(double *)(lVar31 + 8 + lVar19 + lVar21);
            lVar31 = lVar31 + 0x10;
            dVar33 = dVar33 + dVar3 * dVar4 + dVar5 * dVar6;
            dVar32 = dVar32 + dVar4 * *pdVar26 + dVar6 * *(double *)(lVar1 + lVar29 + lVar21);
          } while (uVar30 < (ulonglong)(longlong)((int)uVar17 / 2));
          iVar14 = (int)uVar11 + 2 + (int)uVar30;
        }
        if (iVar14 - 1U < uVar17) {
          lVar31 = (longlong)iVar14;
          dVar3 = *(double *)(param_4 + lVar31 * 8 + -8 + lVar21);
          dVar4 = *(double *)(lVar19 + lVar31 * 8 + -8 + lVar21);
          dVar34 = dVar34 + *(double *)(lVar23 + lVar31 * 8 + -8 + lVar21) * dVar3;
          dVar33 = dVar33 + dVar3 * dVar4;
          dVar32 = dVar32 + dVar4 * *(double *)(lVar29 + lVar31 * 8 + -8 + lVar21);
        }
      }
      uVar22 = uVar22 + 1;
      lVar21 = lVar21 + uVar18 * 0x10;
      *(double *)(param_6 + -8 + lVar20 * 8) = dVar34;
      *(double *)(param_6 + lVar20 * 8) = dVar33;
      *(double *)(param_6 + -8 + lVar24 * 8) = dVar32;
    } while (uVar22 < (ulonglong)(longlong)((int)((uVar9 + 1) - (iVar15 >> 0x1f)) >> 1));
    uVar22 = (ulonglong)uVar17;
    if (iVar27 <= (int)uVar9) goto LAB_180008f8b;
  }
  local_68 = (longlong)(int)uVar17;
  uVar17 = (uint)uVar22;
  uVar18 = (ulonglong)((int)(((uint)(uVar22 >> 0x1f) & 1) + uVar17) >> 1);
  lVar19 = param_4 + local_68 * 8;
  pdVar26 = (double *)
            ((longlong)iVar8 * local_68 * 8 + param_5 + (longlong)(int)uVar9 * 8 * local_68);
  uVar22 = 0;
  do {
    uVar10 = 0;
    iVar25 = 0;
    lVar21 = 0;
    if (0 < (int)uVar9) {
      do {
        lVar29 = (longlong)
                 (int)(((uVar9 + (int)uVar22) - (int)((uVar10 * 4 + -2) * uVar10) / 2) + uVar10 * -2
                      + iVar25);
        lVar23 = (longlong)
                 (int)((((int)uVar22 + uVar9 + iVar27) - (int)((uVar10 * 2 + 1) * uVar10 * 2) / 2) +
                       uVar10 * -2 + iVar25);
        dVar34 = *(double *)(param_6 + lVar29 * 8);
        dVar33 = *(double *)(param_6 + -8 + lVar23 * 8);
        if (0 < (int)uVar17) {
          iVar14 = 1;
          lVar24 = 0;
          if (uVar18 != 0) {
            lVar20 = lVar19 + lVar21;
            pdVar12 = pdVar26;
            uVar30 = 0;
            do {
              uVar11 = uVar30;
              uVar30 = uVar11 + 1;
              dVar32 = *pdVar12;
              pdVar16 = pdVar12 + 1;
              pdVar12 = pdVar12 + 2;
              pdVar2 = (double *)(lVar24 + lVar20);
              dVar34 = dVar34 + *(double *)(lVar24 + param_4 + lVar21) * dVar32 +
                       *(double *)(lVar24 + 8 + param_4 + lVar21) * *pdVar16;
              lVar31 = lVar24 + 8;
              lVar24 = lVar24 + 0x10;
              dVar33 = dVar33 + dVar32 * *pdVar2 + *pdVar16 * *(double *)(lVar31 + lVar20);
            } while (uVar30 < uVar18);
            iVar14 = (int)uVar11 + 2 + (int)uVar30;
          }
          if (iVar14 - 1U < uVar17) {
            lVar24 = (longlong)iVar14;
            dVar34 = dVar34 + *(double *)(param_4 + lVar24 * 8 + -8 + lVar21) * pdVar26[lVar24 + -1]
            ;
            dVar33 = dVar33 + pdVar26[lVar24 + -1] * *(double *)(lVar19 + lVar24 * 8 + -8 + lVar21);
          }
        }
        uVar10 = uVar10 + 1;
        lVar21 = lVar21 + local_68 * 0x10;
        *(double *)(param_6 + lVar29 * 8) = dVar34;
        *(double *)(param_6 + -8 + lVar23 * 8) = dVar33;
        iVar25 = iVar25 + iVar27 * 2;
      } while (uVar10 < (uint)((int)((uVar9 + 1) - (iVar15 >> 0x1f)) >> 1));
    }
    uVar22 = uVar22 + 1;
    pdVar26 = pdVar26 + local_68;
  } while (uVar22 < (ulonglong)(((longlong)iVar7 - (longlong)(int)uVar9) - (longlong)iVar8));
LAB_180008f8b:
  uVar22 = 0;
  lStack_110 = (longlong)(iVar15 * iVar27 - (int)(uVar9 * iVar15) / 2);
  if ((int)uVar9 < iVar27) {
    lVar23 = (longlong)(int)uVar17;
    lVar19 = 0;
    lVar21 = (longlong)(int)uVar9 * 8 * lVar23;
    do {
      uVar18 = 0;
      pdVar26 = (double *)(lVar21 + param_5 + lVar23 * 8 * (longlong)iVar8 + lVar19);
      lVar29 = param_4 + lVar21 + lVar19;
      lVar24 = 0;
      pdVar12 = pdVar26;
      do {
        dVar34 = *(double *)(param_6 + -8 + lStack_110 * 8);
        if (0 < (int)uVar17) {
          iVar15 = 1;
          lVar20 = 0;
          pdVar16 = pdVar12;
          uVar30 = 0;
          if ((longlong)((int)uVar17 / 2) != 0) {
            do {
              uVar11 = uVar30;
              uVar30 = uVar11 + 1;
              pdVar2 = (double *)(lVar20 + lVar29);
              lVar31 = lVar20 + 8;
              lVar20 = lVar20 + 0x10;
              dVar34 = dVar34 + *pdVar16 * *pdVar2 + pdVar16[1] * *(double *)(lVar31 + lVar29);
              pdVar16 = pdVar16 + 2;
            } while (uVar30 < (ulonglong)(longlong)((int)uVar17 / 2));
            iVar15 = (int)uVar11 + 2 + (int)uVar30;
          }
          if (iVar15 - 1U < uVar17) {
            dVar34 = dVar34 + *(double *)((longlong)pdVar26 + lVar24 + (longlong)iVar15 * 8 + -8) *
                              *(double *)(lVar29 + -8 + (longlong)iVar15 * 8);
          }
        }
        uVar18 = uVar18 + 1;
        lVar24 = lVar24 + lVar23 * 8;
        *(double *)(param_6 + -8 + lStack_110 * 8) = dVar34;
        lStack_110 = lStack_110 + 1;
        pdVar12 = pdVar12 + lVar23;
      } while (uVar18 < ((longlong)iVar7 - ((longlong)(int)uVar9 + uVar22)) - (longlong)iVar8);
      uVar22 = uVar22 + 1;
      lVar19 = lVar19 + lVar23 * 8;
    } while (uVar22 < (ulonglong)(longlong)(int)((iVar7 - uVar9) - iVar8));
  }
  return;
}



// ===== 0x1800304f0  tri_rectupdate =====

void tri_rectupdate(int *param_1,uint *param_2,longlong param_3,longlong param_4,longlong param_5,
                   longlong param_6,double *param_7)

{
  while( true ) {
    if ((DAT_1801a52b8 & 0x9d97ff) == 0x9d97ff) {
      FUN_180030550(param_1,param_2,param_3,param_4,param_5,param_6,param_7);
      return;
    }
    if ((DAT_1801a52b8 & 0x117ff) == 0x117ff) break;
    if ((DAT_1801a52b8 & 1) != 0) {
      FUN_180031ea0(param_1,(int *)param_2,param_3,param_4,param_5,param_6,param_7);
      return;
    }
    FUN_180051050();
  }
  FUN_1800311b0(param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  return;
}

