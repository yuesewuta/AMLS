// ===== 0x180030550  FUN_180030550 =====

void FUN_180030550(int *param_1,uint *param_2,longlong param_3,longlong param_4,longlong param_5,
                  longlong param_6,double *param_7)

{
  longlong lVar1;
  double *pdVar2;
  undefined8 *puVar3;
  longlong lVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  undefined8 uVar9;
  uint uVar10;
  int iVar11;
  longlong lVar12;
  longlong lVar13;
  double *pdVar14;
  uint uVar15;
  int iVar16;
  longlong lVar17;
  ulonglong uVar18;
  double *pdVar19;
  longlong lVar20;
  longlong lVar21;
  ulonglong uVar22;
  longlong lVar23;
  longlong lVar24;
  ulonglong uVar25;
  int iVar26;
  longlong lVar27;
  longlong lVar28;
  uint uVar29;
  longlong lVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  double *pdVar34;
  ulonglong uVar35;
  undefined8 *puVar36;
  double dVar37;
  double dVar38;
  undefined1 auVar39 [16];
  double dVar40;
  double dVar41;
  double dVar42;
  double dVar43;
  double dVar44;
  double dVar45;
  ulonglong local_b0;
  ulonglong local_70;
  
  uVar10 = *param_2;
  uVar22 = (ulonglong)(int)uVar10;
  iVar11 = *param_1;
  uVar31 = 0;
  uVar15 = uVar10 - ((int)uVar10 >> 0x1f) & 0xfffffffe;
  uVar32 = 0;
  lVar27 = 0;
  local_b0 = 0;
  local_70 = 0;
  uVar29 = iVar11 - (iVar11 >> 0x1f) & 0xfffffffe;
  if (0 < (int)uVar29) {
    lVar17 = (longlong)(int)uVar15;
    lVar12 = (longlong)iVar11;
    lVar1 = param_4 + lVar17 * 8;
    pdVar34 = (double *)((longlong)param_7 + lVar17 * 8 * lVar12);
    lVar30 = 0;
    do {
      iVar16 = (int)((uVar31 * 4 + 2) * uVar31) / 2;
      uVar18 = 0;
      lVar13 = 0;
      lVar28 = (longlong)((int)((uVar32 - 1) * uVar32) / 2);
      lVar20 = 0;
      if (0 < (int)uVar15) {
        dVar40 = 0.0;
        dVar5 = *(double *)(lVar27 + param_5);
        dVar38 = *(double *)(lVar27 + 8 + param_5);
        lVar21 = lVar27 + lVar12 * 8;
        dVar6 = *(double *)(lVar27 + param_6);
        lVar23 = param_4 + uVar22 * 8 + lVar30;
        dVar7 = *(double *)(lVar27 + 8 + param_6);
        lVar24 = param_4 + lVar30;
        do {
          uVar25 = 0;
          dVar37 = *(double *)(lVar20 + lVar24);
          dVar41 = *(double *)(lVar20 + 8 + lVar24);
          dVar43 = *(double *)(lVar20 + lVar23);
          dVar45 = *(double *)(lVar20 + 8 + lVar23);
          if (0 < (int)uVar32) {
            do {
              dVar44 = *(double *)((longlong)param_7 + uVar25 * 8 + lVar13);
              dVar42 = *(double *)(param_3 + lVar28 * 8 + uVar25 * 8);
              dVar37 = dVar37 + dVar44 * dVar42;
              dVar8 = *(double *)((longlong)param_7 + uVar25 * 8 + lVar13 + lVar12 * 8);
              dVar41 = dVar41 + dVar42 * dVar8;
              dVar42 = *(double *)(param_3 + (longlong)iVar16 * 8 + uVar25 * 8);
              uVar25 = uVar25 + 1;
              dVar43 = dVar43 + dVar44 * dVar42;
              dVar45 = dVar45 + dVar8 * dVar42;
            } while (uVar25 < local_70);
          }
          if ((dVar5 == 0.0) && (!NAN(dVar5))) {
            dVar37 = 0.0;
          }
          if ((dVar5 == 0.0) && (!NAN(dVar5))) {
            dVar41 = dVar40;
          }
          *(double *)((longlong)param_7 + lVar13 + lVar27) = -dVar37;
          *(double *)((longlong)param_7 + lVar13 + lVar21) = -dVar41;
          *(double *)(lVar20 + lVar24) = dVar6 * dVar37;
          *(double *)(lVar20 + 8 + lVar24) = dVar6 * dVar41;
          dVar44 = dVar40;
          dVar42 = dVar40;
          if (dVar38 != 0.0) {
            dVar42 = *(double *)(param_3 + (longlong)(int)(iVar16 + uVar32) * 8);
            dVar44 = dVar45 - dVar41 * dVar42;
            dVar42 = dVar43 - dVar37 * dVar42;
          }
          uVar18 = uVar18 + 1;
          *(double *)((longlong)param_7 + lVar13 + lVar27 + 8) = -dVar42;
          *(double *)((longlong)param_7 + lVar13 + lVar21 + 8) = -dVar44;
          *(double *)(lVar20 + lVar23) = dVar7 * dVar42;
          *(double *)(lVar20 + 8 + lVar23) = dVar7 * dVar44;
          lVar20 = lVar20 + 0x10;
          lVar13 = lVar13 + lVar12 * 0x10;
        } while (uVar18 < (ulonglong)
                          (longlong)((int)((uVar15 + 1) - ((int)(uVar15 + 1) >> 0x1f)) >> 1));
      }
      uVar18 = 0;
      lVar13 = 0;
      if (lVar17 < (longlong)uVar22) {
        lVar20 = param_3 + lVar28 * 8;
        lVar28 = param_3 + (longlong)iVar16 * 8;
        dVar5 = *(double *)(lVar27 + param_6);
        dVar38 = *(double *)(lVar27 + 8 + param_6);
        dVar6 = *(double *)(lVar27 + param_5);
        dVar7 = *(double *)(lVar27 + 8 + param_5);
        lVar21 = uVar22 * 8 + lVar1 + lVar30;
        lVar23 = lVar1 + lVar30;
        pdVar14 = pdVar34;
        do {
          dVar40 = *(double *)(lVar23 + uVar18 * 8);
          dVar37 = *(double *)(lVar21 + uVar18 * 8);
          if (0 < (int)uVar32) {
            iVar26 = 1;
            lVar24 = 0;
            pdVar19 = pdVar14;
            uVar25 = 0;
            if (local_b0 != 0) {
              do {
                uVar35 = uVar25;
                uVar25 = uVar35 + 1;
                pdVar2 = (double *)(lVar24 + lVar28);
                dVar40 = dVar40 + *pdVar19 * *(double *)(lVar24 + lVar20) +
                         pdVar19[1] * *(double *)(lVar24 + 8 + lVar20);
                lVar4 = lVar24 + 8;
                lVar24 = lVar24 + 0x10;
                dVar37 = dVar37 + *pdVar19 * *pdVar2 + pdVar19[1] * *(double *)(lVar4 + lVar28);
                pdVar19 = pdVar19 + 2;
              } while (uVar25 < local_b0);
              iVar26 = (int)uVar35 + 2 + (int)uVar25;
            }
            if (iVar26 - 1U < uVar32) {
              lVar24 = (longlong)iVar26;
              dVar40 = dVar40 + pdVar34[lVar24 + lVar13 + -1] *
                                *(double *)(lVar20 + -8 + lVar24 * 8);
              dVar37 = dVar37 + pdVar34[lVar24 + lVar13 + -1] *
                                *(double *)(lVar28 + -8 + lVar24 * 8);
            }
          }
          if ((dVar6 == 0.0) && (!NAN(dVar6))) {
            dVar40 = 0.0;
          }
          *(double *)((longlong)pdVar34 + lVar13 * 8 + lVar27) = -dVar40;
          *(double *)(lVar23 + uVar18 * 8) = dVar40 * dVar5;
          dVar41 = 0.0;
          if (dVar7 != 0.0) {
            dVar41 = dVar37 - dVar40 * *(double *)(param_3 + (longlong)(int)(iVar16 + uVar32) * 8);
          }
          pdVar14 = pdVar14 + lVar12;
          *(double *)(lVar21 + uVar18 * 8) = dVar41 * dVar38;
          uVar18 = uVar18 + 1;
          *(double *)((longlong)pdVar34 + lVar13 * 8 + lVar27 + 8) = -dVar41;
          lVar13 = lVar13 + lVar12;
        } while (uVar18 < uVar22 - lVar17);
      }
      uVar31 = uVar31 + 1;
      uVar32 = uVar32 + 2;
      lVar30 = lVar30 + uVar22 * 0x10;
      lVar27 = lVar27 + 0x10;
      local_70 = local_70 + 2;
      local_b0 = local_b0 + 1;
    } while (uVar31 < (uint)((int)((uVar29 + 1) - ((int)(uVar29 + 1) >> 0x1f)) >> 1));
  }
  uVar15 = 0;
  lVar27 = 0;
  if ((int)uVar29 < iVar11) {
    lVar20 = (longlong)(int)uVar29;
    lVar13 = param_4 + uVar22 * -8;
    lVar12 = lVar20 * 8 * uVar22;
    lVar1 = lVar13 + lVar12 + uVar22 * 8;
    lVar30 = (longlong)iVar11;
    lVar13 = lVar13 + lVar12 + uVar22 * 8;
    lVar17 = lVar30 * 8;
    lVar12 = 0;
    do {
      if (*(double *)(lVar27 + param_5 + lVar20 * 8) == 0.0) {
        if (0 < (longlong)uVar22) {
          if ((int)uVar10 < 0x10) {
LAB_1800311a1:
            iVar16 = 0;
          }
          else {
            uVar31 = (int)lVar13 + (int)lVar12;
            uVar33 = uVar31 & 0x1f;
            uVar32 = 0;
            if (uVar33 != 0) {
              if ((uVar31 & 7) != 0) goto LAB_1800311a1;
              uVar32 = 0x20 - uVar33 >> 3;
            }
            uVar18 = (ulonglong)uVar32;
            if ((int)uVar10 < (int)(uVar32 + 0x10)) goto LAB_1800311a1;
            uVar25 = 0;
            iVar16 = uVar10 - (uVar10 - uVar32 & 0xf);
            lVar21 = 0;
            lVar23 = lVar1 + lVar12;
            lVar28 = lVar27 + lVar20 * 8;
            if (uVar18 != 0) {
              do {
                *(undefined8 *)(lVar23 + uVar25 * 8) = 0;
                uVar25 = uVar25 + 1;
                *(undefined8 *)((longlong)param_7 + lVar21 * 8 + lVar28) = 0;
                lVar21 = lVar21 + lVar30;
              } while (uVar25 < uVar18);
            }
            auVar39 = ZEXT816(0) << 0x20;
            lVar21 = lVar17 * uVar18;
            do {
              puVar36 = (undefined8 *)((longlong)param_7 + lVar21 + lVar28);
              *puVar36 = 0;
              uVar9 = vmovhpd_avx(auVar39);
              puVar36[lVar30] = uVar9;
              puVar3 = (undefined8 *)(lVar23 + uVar18 * 8);
              *puVar3 = 0;
              puVar3[1] = 0;
              puVar3[2] = 0;
              puVar3[3] = 0;
              puVar36[lVar30 * 2] = 0;
              uVar9 = vmovhpd_avx(auVar39);
              puVar36[lVar30 * 3] = uVar9;
              puVar3 = (undefined8 *)(lVar23 + 0x20 + uVar18 * 8);
              *puVar3 = 0;
              puVar3[1] = 0;
              puVar3[2] = 0;
              puVar3[3] = 0;
              puVar3 = (undefined8 *)(lVar23 + 0x40 + uVar18 * 8);
              *puVar3 = 0;
              puVar3[1] = 0;
              puVar3[2] = 0;
              puVar3[3] = 0;
              puVar3 = (undefined8 *)(lVar23 + 0x60 + uVar18 * 8);
              *puVar3 = 0;
              puVar3[1] = 0;
              puVar3[2] = 0;
              puVar3[3] = 0;
              uVar18 = uVar18 + 0x10;
              puVar36 = puVar36 + lVar30 * 4;
              *puVar36 = 0;
              uVar9 = vmovhpd_avx(auVar39);
              puVar36[lVar30] = uVar9;
              puVar36[lVar30 * 2] = 0;
              uVar9 = vmovhpd_avx(auVar39);
              puVar36[lVar30 * 3] = uVar9;
              puVar36 = (undefined8 *)
                        ((longlong)param_7 + lVar21 + lVar27 + lVar30 * 0x40 + lVar20 * 8);
              *puVar36 = 0;
              lVar21 = lVar21 + lVar30 * 0x80;
              uVar9 = vmovhpd_avx(auVar39);
              puVar36[lVar30] = uVar9;
              puVar36[lVar30 * 2] = 0;
              uVar9 = vmovhpd_avx(auVar39);
              puVar36[lVar30 * 3] = uVar9;
              puVar36 = puVar36 + lVar30 * 4;
              *puVar36 = 0;
              uVar9 = vmovhpd_avx(auVar39);
              puVar36[lVar30] = uVar9;
              puVar36[lVar30 * 2] = 0;
              uVar9 = vmovhpd_avx(auVar39);
              puVar36[lVar30 * 3] = uVar9;
            } while (uVar18 < (ulonglong)(longlong)iVar16);
          }
          if (iVar16 + 1U <= uVar10) {
            lVar28 = (longlong)iVar16;
            uVar18 = uVar22 - lVar28;
            if ((longlong)uVar18 < 4) {
              uVar25 = 0;
            }
            else {
              uVar35 = 0;
              auVar39._0_12_ = ZEXT812(0);
              auVar39._12_4_ = 0;
              uVar25 = (ulonglong)(int)((uint)uVar18 & 0xfffffffc);
              lVar21 = 0;
              do {
                puVar36 = (undefined8 *)
                          ((longlong)param_7 + lVar21 + lVar17 * lVar28 + lVar27 + lVar20 * 8);
                *puVar36 = 0;
                lVar21 = lVar21 + lVar30 * 0x20;
                uVar9 = vmovhpd_avx(auVar39);
                puVar36[lVar30] = uVar9;
                puVar36[lVar30 * 2] = 0;
                uVar9 = vmovhpd_avx(auVar39);
                puVar36[lVar30 * 3] = uVar9;
                puVar36 = (undefined8 *)(lVar13 + lVar12 + lVar28 * 8 + uVar35 * 8);
                *puVar36 = 0;
                puVar36[1] = 0;
                puVar36[2] = 0;
                puVar36[3] = 0;
                uVar35 = uVar35 + 4;
              } while (uVar35 < uVar25);
            }
            lVar21 = lVar30 * uVar25;
            if (uVar25 < uVar18) {
              do {
                *(undefined8 *)(lVar13 + lVar12 + lVar28 * 8 + uVar25 * 8) = 0;
                uVar25 = uVar25 + 1;
                *(undefined8 *)
                 ((longlong)param_7 + lVar21 * 8 + lVar17 * lVar28 + lVar27 + lVar20 * 8) = 0;
                lVar21 = lVar21 + lVar30;
              } while (uVar25 < uVar18);
            }
          }
        }
      }
      else {
        uVar18 = 0;
        lVar28 = 0;
        if (0 < (longlong)uVar22) {
          dVar5 = *(double *)(lVar27 + param_6 + lVar20 * 8);
          pdVar34 = (double *)(lVar1 + lVar12);
          lVar21 = param_3 + (longlong)((int)((uVar29 - 1) * uVar29) / 2) * 8;
          pdVar14 = param_7;
          do {
            dVar38 = *pdVar34;
            if (0 < (int)uVar29) {
              iVar16 = 1;
              lVar23 = 0;
              pdVar19 = pdVar14;
              uVar25 = 0;
              if ((longlong)((int)uVar29 / 2) != 0) {
                do {
                  uVar35 = uVar25;
                  uVar25 = uVar35 + 1;
                  pdVar2 = (double *)(lVar23 + lVar21);
                  lVar24 = lVar23 + 8;
                  lVar23 = lVar23 + 0x10;
                  dVar38 = dVar38 + *pdVar19 * *pdVar2 + pdVar19[1] * *(double *)(lVar24 + lVar21);
                  pdVar19 = pdVar19 + 2;
                } while (uVar25 < (ulonglong)(longlong)((int)uVar29 / 2));
                iVar16 = (int)uVar35 + 2 + (int)uVar25;
              }
              if (iVar16 - 1U < uVar29) {
                dVar38 = dVar38 + param_7[(longlong)iVar16 + lVar28 + -1] *
                                  *(double *)(lVar21 + -8 + (longlong)iVar16 * 8);
              }
            }
            uVar18 = uVar18 + 1;
            pdVar14 = pdVar14 + lVar30;
            *(double *)((longlong)param_7 + lVar28 * 8 + lVar27 + lVar20 * 8) = -dVar38;
            lVar28 = lVar28 + lVar30;
            *pdVar34 = dVar38 * dVar5;
            pdVar34 = pdVar34 + 1;
          } while (uVar18 < uVar22);
        }
      }
      uVar15 = uVar15 + 1;
      uVar29 = uVar29 + 1;
      lVar27 = lVar27 + 8;
      lVar12 = lVar12 + uVar22 * 8;
    } while (uVar15 < (uint)(iVar11 % 2));
  }
  return;
}



// ===== 0x1800311b0  FUN_1800311b0 =====

void FUN_1800311b0(int *param_1,uint *param_2,longlong param_3,longlong param_4,longlong param_5,
                  longlong param_6,double *param_7)

{
  longlong lVar1;
  double *pdVar2;
  undefined8 *puVar3;
  longlong lVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  undefined8 uVar9;
  uint uVar10;
  int iVar11;
  bool bVar12;
  int iVar13;
  double *pdVar14;
  uint uVar15;
  uint uVar16;
  ulonglong uVar17;
  longlong lVar18;
  longlong lVar19;
  ulonglong uVar20;
  uint uVar21;
  int iVar22;
  longlong lVar23;
  ulonglong uVar24;
  longlong lVar25;
  double *pdVar26;
  ulonglong uVar27;
  longlong lVar28;
  longlong lVar29;
  longlong lVar30;
  uint uVar31;
  uint uVar32;
  longlong lVar33;
  longlong lVar34;
  double *pdVar35;
  ulonglong uVar36;
  longlong lVar37;
  undefined8 *puVar38;
  double dVar39;
  double dVar40;
  undefined1 auVar41 [16];
  double dVar42;
  double dVar43;
  double dVar44;
  double dVar45;
  double dVar46;
  double dVar47;
  ulonglong local_b0;
  ulonglong local_70;
  
  lVar19 = 0;
  uVar10 = *param_2;
  uVar20 = (ulonglong)(int)uVar10;
  uVar15 = 0;
  uVar16 = 0;
  iVar11 = *param_1;
  uVar21 = uVar10 - ((int)uVar10 >> 0x1f) & 0xfffffffe;
  local_b0 = 0;
  local_70 = 0;
  uVar31 = iVar11 - (iVar11 >> 0x1f) & 0xfffffffe;
  if (0 < (int)uVar31) {
    lVar23 = (longlong)(int)uVar21;
    lVar28 = (longlong)iVar11;
    lVar1 = param_4 + lVar23 * 8;
    pdVar35 = (double *)((longlong)param_7 + lVar23 * 8 * lVar28);
    lVar18 = 0;
    do {
      iVar22 = (int)((uVar15 * 4 + 2) * uVar15) / 2;
      uVar24 = 0;
      lVar25 = 0;
      lVar37 = (longlong)((int)((uVar16 - 1) * uVar16) / 2);
      lVar29 = 0;
      if (0 < (int)uVar21) {
        dVar42 = 0.0;
        dVar5 = *(double *)(lVar19 + param_5);
        dVar40 = *(double *)(lVar19 + 8 + param_5);
        lVar30 = lVar19 + lVar28 * 8;
        dVar6 = *(double *)(lVar19 + param_6);
        dVar7 = *(double *)(lVar19 + 8 + param_6);
        lVar33 = param_4 + uVar20 * 8 + lVar18;
        lVar34 = param_4 + lVar18;
        do {
          uVar17 = 0;
          dVar39 = *(double *)(lVar29 + lVar34);
          dVar43 = *(double *)(lVar29 + 8 + lVar34);
          dVar45 = *(double *)(lVar29 + lVar33);
          dVar47 = *(double *)(lVar29 + 8 + lVar33);
          if (0 < (int)uVar16) {
            do {
              dVar46 = *(double *)((longlong)param_7 + uVar17 * 8 + lVar25);
              dVar44 = *(double *)(param_3 + lVar37 * 8 + uVar17 * 8);
              dVar39 = dVar39 + dVar46 * dVar44;
              dVar8 = *(double *)((longlong)param_7 + uVar17 * 8 + lVar25 + lVar28 * 8);
              dVar43 = dVar43 + dVar44 * dVar8;
              dVar44 = *(double *)(param_3 + (longlong)iVar22 * 8 + uVar17 * 8);
              uVar17 = uVar17 + 1;
              dVar45 = dVar45 + dVar46 * dVar44;
              dVar47 = dVar47 + dVar8 * dVar44;
            } while (uVar17 < local_70);
          }
          if ((dVar5 == 0.0) && (!NAN(dVar5))) {
            dVar39 = 0.0;
          }
          if ((dVar5 == 0.0) && (!NAN(dVar5))) {
            dVar43 = dVar42;
          }
          *(double *)((longlong)param_7 + lVar25 + lVar19) = -dVar39;
          *(double *)((longlong)param_7 + lVar25 + lVar30) = -dVar43;
          *(double *)(lVar29 + lVar34) = dVar6 * dVar39;
          *(double *)(lVar29 + 8 + lVar34) = dVar6 * dVar43;
          dVar46 = dVar42;
          dVar44 = dVar42;
          if (dVar40 != 0.0) {
            dVar44 = *(double *)(param_3 + (longlong)(int)(iVar22 + uVar16) * 8);
            dVar46 = dVar47 - dVar43 * dVar44;
            dVar44 = dVar45 - dVar39 * dVar44;
          }
          uVar24 = uVar24 + 1;
          *(double *)((longlong)param_7 + lVar25 + lVar19 + 8) = -dVar44;
          *(double *)((longlong)param_7 + lVar25 + lVar30 + 8) = -dVar46;
          *(double *)(lVar29 + lVar33) = dVar7 * dVar44;
          *(double *)(lVar29 + 8 + lVar33) = dVar7 * dVar46;
          lVar29 = lVar29 + 0x10;
          lVar25 = lVar25 + lVar28 * 0x10;
        } while (uVar24 < (ulonglong)
                          (longlong)((int)((uVar21 + 1) - ((int)(uVar21 + 1) >> 0x1f)) >> 1));
      }
      uVar24 = 0;
      lVar25 = 0;
      if (lVar23 < (longlong)uVar20) {
        lVar29 = param_3 + lVar37 * 8;
        lVar37 = param_3 + (longlong)iVar22 * 8;
        dVar5 = *(double *)(lVar19 + param_6);
        dVar40 = *(double *)(lVar19 + 8 + param_6);
        dVar6 = *(double *)(lVar19 + param_5);
        dVar7 = *(double *)(lVar19 + 8 + param_5);
        lVar30 = uVar20 * 8 + lVar1 + lVar18;
        lVar33 = lVar1 + lVar18;
        pdVar26 = pdVar35;
        do {
          dVar42 = *(double *)(lVar33 + uVar24 * 8);
          dVar39 = *(double *)(lVar30 + uVar24 * 8);
          if (0 < (int)uVar16) {
            iVar13 = 1;
            lVar34 = 0;
            pdVar14 = pdVar26;
            uVar17 = 0;
            if (local_b0 != 0) {
              do {
                uVar27 = uVar17;
                uVar17 = uVar27 + 1;
                pdVar2 = (double *)(lVar34 + lVar37);
                dVar42 = dVar42 + *pdVar14 * *(double *)(lVar34 + lVar29) +
                         pdVar14[1] * *(double *)(lVar34 + 8 + lVar29);
                lVar4 = lVar34 + 8;
                lVar34 = lVar34 + 0x10;
                dVar39 = dVar39 + *pdVar14 * *pdVar2 + pdVar14[1] * *(double *)(lVar4 + lVar37);
                pdVar14 = pdVar14 + 2;
              } while (uVar17 < local_b0);
              iVar13 = (int)uVar27 + 2 + (int)uVar17;
            }
            if (iVar13 - 1U < uVar16) {
              lVar34 = (longlong)iVar13;
              dVar42 = dVar42 + pdVar35[lVar34 + lVar25 + -1] *
                                *(double *)(lVar29 + -8 + lVar34 * 8);
              dVar39 = dVar39 + pdVar35[lVar34 + lVar25 + -1] *
                                *(double *)(lVar37 + -8 + lVar34 * 8);
            }
          }
          if ((dVar6 == 0.0) && (!NAN(dVar6))) {
            dVar42 = 0.0;
          }
          *(double *)((longlong)pdVar35 + lVar25 * 8 + lVar19) = -dVar42;
          *(double *)(lVar33 + uVar24 * 8) = dVar42 * dVar5;
          dVar43 = 0.0;
          if (dVar7 != 0.0) {
            dVar43 = dVar39 - dVar42 * *(double *)(param_3 + (longlong)(int)(iVar22 + uVar16) * 8);
          }
          pdVar26 = pdVar26 + lVar28;
          *(double *)(lVar30 + uVar24 * 8) = dVar43 * dVar40;
          uVar24 = uVar24 + 1;
          *(double *)((longlong)pdVar35 + lVar25 * 8 + lVar19 + 8) = -dVar43;
          lVar25 = lVar25 + lVar28;
        } while (uVar24 < uVar20 - lVar23);
      }
      uVar15 = uVar15 + 1;
      uVar16 = uVar16 + 2;
      lVar18 = lVar18 + uVar20 * 0x10;
      lVar19 = lVar19 + 0x10;
      local_70 = local_70 + 2;
      local_b0 = local_b0 + 1;
    } while (uVar15 < (uint)((int)((uVar31 + 1) - ((int)(uVar31 + 1) >> 0x1f)) >> 1));
  }
  uVar15 = 0;
  lVar19 = 0;
  if ((int)uVar31 < iVar11) {
    lVar29 = (longlong)(int)uVar31;
    lVar25 = param_4 + uVar20 * -8;
    lVar18 = lVar29 * 8 * uVar20;
    lVar28 = (longlong)iVar11;
    lVar1 = lVar25 + lVar18 + uVar20 * 8;
    lVar23 = lVar28 * 8;
    lVar25 = lVar25 + lVar18 + uVar20 * 8;
    lVar18 = 0;
    do {
      if (*(double *)(lVar19 + param_5 + lVar29 * 8) == 0.0) {
        if (0 < (longlong)uVar20) {
          bVar12 = false;
          if ((int)uVar10 < 0x10) {
            bVar12 = true;
            if (uVar10 != 0) {
              uVar24 = 0;
              goto LAB_180031d07;
            }
          }
          else {
            uVar16 = (int)lVar25 + (int)lVar18;
            uVar32 = uVar16 & 0x1f;
            uVar21 = 0;
            if (uVar32 != 0) {
              if ((uVar16 & 7) != 0) {
                bVar12 = true;
                if (uVar10 != 0) {
                  uVar24 = 0;
                  goto LAB_180031d07;
                }
                goto LAB_180031aca;
              }
              uVar21 = 0x20 - uVar32 >> 3;
            }
            uVar17 = (ulonglong)uVar21;
            if ((int)uVar10 < (int)(uVar21 + 0x10)) {
              bVar12 = true;
              if (uVar10 != 0) {
                uVar24 = 0;
                goto LAB_180031d07;
              }
            }
            else {
              uVar24 = 0;
              iVar22 = uVar10 - (uVar10 - uVar21 & 0xf);
              lVar30 = 0;
              lVar33 = lVar1 + lVar18;
              lVar37 = lVar19 + lVar29 * 8;
              if (uVar17 != 0) {
                do {
                  *(undefined8 *)(lVar33 + uVar24 * 8) = 0;
                  uVar24 = uVar24 + 1;
                  *(undefined8 *)((longlong)param_7 + lVar30 * 8 + lVar37) = 0;
                  lVar30 = lVar30 + lVar28;
                } while (uVar24 < uVar17);
              }
              auVar41 = ZEXT816(0) << 0x20;
              lVar30 = lVar23 * uVar17;
              uVar24 = (ulonglong)iVar22;
              do {
                puVar38 = (undefined8 *)((longlong)param_7 + lVar30 + lVar37);
                *puVar38 = 0;
                uVar9 = vmovhpd_avx(auVar41);
                puVar38[lVar28] = uVar9;
                puVar3 = (undefined8 *)(lVar33 + uVar17 * 8);
                *puVar3 = 0;
                puVar3[1] = 0;
                puVar3[2] = 0;
                puVar3[3] = 0;
                puVar38[lVar28 * 2] = 0;
                uVar9 = vmovhpd_avx(auVar41);
                puVar38[lVar28 * 3] = uVar9;
                puVar3 = (undefined8 *)(lVar33 + 0x20 + uVar17 * 8);
                *puVar3 = 0;
                puVar3[1] = 0;
                puVar3[2] = 0;
                puVar3[3] = 0;
                puVar3 = (undefined8 *)(lVar33 + 0x40 + uVar17 * 8);
                *puVar3 = 0;
                puVar3[1] = 0;
                puVar3[2] = 0;
                puVar3[3] = 0;
                puVar3 = (undefined8 *)(lVar33 + 0x60 + uVar17 * 8);
                *puVar3 = 0;
                puVar3[1] = 0;
                puVar3[2] = 0;
                puVar3[3] = 0;
                uVar17 = uVar17 + 0x10;
                puVar38 = puVar38 + lVar28 * 4;
                *puVar38 = 0;
                uVar9 = vmovhpd_avx(auVar41);
                puVar38[lVar28] = uVar9;
                puVar38[lVar28 * 2] = 0;
                uVar9 = vmovhpd_avx(auVar41);
                puVar38[lVar28 * 3] = uVar9;
                puVar38 = (undefined8 *)
                          ((longlong)param_7 + lVar30 + lVar19 + lVar28 * 0x40 + lVar29 * 8);
                *puVar38 = 0;
                lVar30 = lVar30 + lVar28 * 0x80;
                uVar9 = vmovhpd_avx(auVar41);
                puVar38[lVar28] = uVar9;
                puVar38[lVar28 * 2] = 0;
                uVar9 = vmovhpd_avx(auVar41);
                puVar38[lVar28 * 3] = uVar9;
                puVar38 = puVar38 + lVar28 * 4;
                *puVar38 = 0;
                uVar9 = vmovhpd_avx(auVar41);
                puVar38[lVar28] = uVar9;
                puVar38[lVar28 * 2] = 0;
                uVar9 = vmovhpd_avx(auVar41);
                puVar38[lVar28 * 3] = uVar9;
              } while (uVar17 < uVar24);
              if (iVar22 + 1U <= uVar10) {
LAB_180031d07:
                uVar17 = uVar20 - uVar24;
                if ((bVar12) || ((longlong)uVar17 < 4)) {
                  uVar27 = 0;
                }
                else {
                  uVar36 = 0;
                  auVar41._0_12_ = ZEXT812(0);
                  auVar41._12_4_ = 0;
                  uVar27 = (ulonglong)(int)((uint)uVar17 & 0xfffffffc);
                  lVar37 = 0;
                  do {
                    puVar38 = (undefined8 *)
                              ((longlong)param_7 + lVar37 + lVar23 * uVar24 + lVar19 + lVar29 * 8);
                    *puVar38 = 0;
                    lVar37 = lVar37 + lVar28 * 0x20;
                    uVar9 = vmovhpd_avx(auVar41);
                    puVar38[lVar28] = uVar9;
                    puVar38[lVar28 * 2] = 0;
                    uVar9 = vmovhpd_avx(auVar41);
                    puVar38[lVar28 * 3] = uVar9;
                    puVar38 = (undefined8 *)(lVar25 + lVar18 + uVar24 * 8 + uVar36 * 8);
                    *puVar38 = 0;
                    puVar38[1] = 0;
                    puVar38[2] = 0;
                    puVar38[3] = 0;
                    uVar36 = uVar36 + 4;
                  } while (uVar36 < uVar27);
                }
                lVar37 = lVar28 * uVar27;
                if (uVar27 < uVar17) {
                  do {
                    *(undefined8 *)(lVar25 + lVar18 + uVar24 * 8 + uVar27 * 8) = 0;
                    uVar27 = uVar27 + 1;
                    *(undefined8 *)
                     ((longlong)param_7 + lVar37 * 8 + lVar23 * uVar24 + lVar19 + lVar29 * 8) = 0;
                    lVar37 = lVar37 + lVar28;
                  } while (uVar27 < uVar17);
                }
              }
            }
          }
        }
      }
      else {
        uVar24 = 0;
        lVar37 = 0;
        if (0 < (longlong)uVar20) {
          dVar5 = *(double *)(lVar19 + param_6 + lVar29 * 8);
          pdVar35 = (double *)(lVar1 + lVar18);
          lVar30 = param_3 + (longlong)((int)((uVar31 - 1) * uVar31) / 2) * 8;
          pdVar26 = param_7;
          do {
            dVar40 = *pdVar35;
            if (0 < (int)uVar31) {
              iVar22 = 1;
              lVar33 = 0;
              pdVar14 = pdVar26;
              uVar17 = 0;
              if ((longlong)((int)uVar31 / 2) != 0) {
                do {
                  uVar27 = uVar17;
                  uVar17 = uVar27 + 1;
                  pdVar2 = (double *)(lVar33 + lVar30);
                  lVar34 = lVar33 + 8;
                  lVar33 = lVar33 + 0x10;
                  dVar40 = dVar40 + *pdVar14 * *pdVar2 + pdVar14[1] * *(double *)(lVar34 + lVar30);
                  pdVar14 = pdVar14 + 2;
                } while (uVar17 < (ulonglong)(longlong)((int)uVar31 / 2));
                iVar22 = (int)uVar27 + 2 + (int)uVar17;
              }
              if (iVar22 - 1U < uVar31) {
                dVar40 = dVar40 + param_7[(longlong)iVar22 + lVar37 + -1] *
                                  *(double *)(lVar30 + -8 + (longlong)iVar22 * 8);
              }
            }
            uVar24 = uVar24 + 1;
            pdVar26 = pdVar26 + lVar28;
            *(double *)((longlong)param_7 + lVar37 * 8 + lVar19 + lVar29 * 8) = -dVar40;
            lVar37 = lVar37 + lVar28;
            *pdVar35 = dVar40 * dVar5;
            pdVar35 = pdVar35 + 1;
          } while (uVar24 < uVar20);
        }
      }
LAB_180031aca:
      uVar15 = uVar15 + 1;
      uVar31 = uVar31 + 1;
      lVar19 = lVar19 + 8;
      lVar18 = lVar18 + uVar20 * 8;
    } while (uVar15 < (uint)(iVar11 % 2));
  }
  return;
}



// ===== 0x180031ea0  FUN_180031ea0 =====

void FUN_180031ea0(int *param_1,int *param_2,longlong param_3,longlong param_4,longlong param_5,
                  longlong param_6,double *param_7)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  longlong lVar3;
  longlong lVar4;
  double *pdVar5;
  double *pdVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  longlong lVar18;
  longlong lVar19;
  double *pdVar20;
  uint uVar21;
  uint uVar22;
  ulonglong uVar23;
  longlong lVar24;
  ulonglong uVar25;
  longlong lVar27;
  uint uVar28;
  longlong lVar29;
  ulonglong uVar30;
  ulonglong uVar31;
  longlong lVar32;
  double *pdVar33;
  ulonglong uVar34;
  longlong lVar35;
  int iVar36;
  longlong lVar37;
  double *pdVar38;
  uint uVar39;
  longlong lVar40;
  longlong lVar41;
  longlong lVar42;
  double dVar43;
  double dVar44;
  double dVar45;
  ulonglong local_a8;
  ulonglong local_78;
  ulonglong uVar26;
  
  iVar15 = *param_2;
  uVar31 = (ulonglong)iVar15;
  uVar22 = 0;
  iVar16 = *param_1;
  lVar24 = 0;
  uVar21 = 0;
  uVar39 = iVar15 - (iVar15 >> 0x1f) & 0xfffffffe;
  uVar28 = iVar16 - (iVar16 >> 0x1f) & 0xfffffffe;
  local_a8 = 0;
  local_78 = 0;
  if (0 < (int)uVar28) {
    lVar40 = (longlong)(int)uVar39;
    lVar37 = (longlong)iVar16;
    pdVar38 = (double *)((longlong)param_7 + lVar40 * 8 * lVar37);
    lVar19 = param_4 + lVar40 * 8;
    lVar18 = 0;
    do {
      uVar34 = 0;
      iVar36 = (int)((uVar22 * 4 + 2) * uVar22) / 2;
      lVar29 = 0;
      lVar42 = (longlong)((int)((uVar21 - 1) * uVar21) / 2);
      lVar32 = 0;
      if (0 < (int)uVar39) {
        dVar7 = *(double *)(lVar24 + param_6);
        dVar8 = *(double *)(lVar24 + 8 + param_6);
        dVar9 = *(double *)(lVar24 + param_5);
        dVar10 = *(double *)(lVar24 + 8 + param_5);
        lVar41 = param_4 + lVar18;
        lVar35 = lVar24 + lVar37 * 8;
        lVar27 = param_4 + uVar31 * -8 + uVar31 * 0x10 + lVar18;
        do {
          uVar23 = 0;
          dVar11 = *(double *)(lVar32 + lVar41);
          dVar44 = *(double *)(lVar32 + 8 + lVar41);
          dVar45 = *(double *)(lVar32 + lVar27);
          dVar43 = *(double *)(lVar32 + 8 + lVar27);
          if (0 < (int)uVar21) {
            do {
              dVar12 = *(double *)((longlong)param_7 + uVar23 * 8 + lVar29);
              dVar13 = *(double *)(param_3 + lVar42 * 8 + uVar23 * 8);
              dVar11 = dVar11 + dVar12 * dVar13;
              dVar14 = *(double *)((longlong)param_7 + uVar23 * 8 + lVar29 + lVar37 * 8);
              dVar44 = dVar44 + dVar13 * dVar14;
              dVar13 = *(double *)(param_3 + (longlong)iVar36 * 8 + uVar23 * 8);
              dVar45 = dVar45 + dVar12 * dVar13;
              dVar43 = dVar43 + dVar14 * dVar13;
              uVar23 = uVar23 + 1;
            } while (uVar23 < local_78);
          }
          if ((dVar9 == 0.0) && (!NAN(dVar9))) {
            dVar11 = 0.0;
          }
          if ((dVar9 == 0.0) && (!NAN(dVar9))) {
            dVar44 = 0.0;
          }
          *(double *)((longlong)param_7 + lVar29 + lVar24) = -dVar11;
          *(double *)((longlong)param_7 + lVar29 + lVar35) = -dVar44;
          *(double *)(lVar32 + lVar41) = dVar7 * dVar11;
          *(double *)(lVar32 + 8 + lVar41) = dVar7 * dVar44;
          if (dVar10 == 0.0) {
            dVar45 = 0.0;
            dVar43 = 0.0;
          }
          else {
            dVar12 = *(double *)(param_3 + (longlong)(int)(iVar36 + uVar21) * 8);
            dVar45 = dVar45 - dVar11 * dVar12;
            dVar43 = dVar43 - dVar44 * dVar12;
          }
          uVar34 = uVar34 + 1;
          *(double *)((longlong)param_7 + lVar29 + lVar24 + 8) = -dVar45;
          *(double *)((longlong)param_7 + lVar29 + lVar35 + 8) = -dVar43;
          *(double *)(lVar32 + lVar27) = dVar45 * dVar8;
          *(double *)(lVar32 + 8 + lVar27) = dVar43 * dVar8;
          lVar32 = lVar32 + 0x10;
          lVar29 = lVar29 + lVar37 * 0x10;
        } while (uVar34 < (ulonglong)
                          (longlong)((int)((uVar39 + 1) - ((int)(uVar39 + 1) >> 0x1f)) >> 1));
      }
      uVar34 = 0;
      lVar29 = 0;
      if (lVar40 < (longlong)uVar31) {
        lVar32 = param_3 + lVar42 * 8;
        lVar42 = param_3 + (longlong)iVar36 * 8;
        dVar7 = *(double *)(lVar24 + param_5);
        dVar8 = *(double *)(lVar24 + 8 + param_5);
        dVar9 = *(double *)(lVar24 + param_6);
        dVar10 = *(double *)(lVar24 + 8 + param_6);
        lVar35 = uVar31 * 8 + lVar19 + lVar18;
        lVar27 = lVar19 + lVar18;
        pdVar33 = pdVar38;
        do {
          dVar11 = *(double *)(lVar27 + uVar34 * 8);
          dVar44 = *(double *)(lVar35 + uVar34 * 8);
          if (0 < (int)uVar21) {
            iVar17 = 1;
            lVar41 = 0;
            pdVar20 = pdVar33;
            uVar23 = 0;
            if (local_a8 != 0) {
              do {
                uVar30 = uVar23;
                uVar23 = uVar30 + 1;
                pdVar5 = (double *)(lVar41 + lVar32);
                pdVar6 = (double *)(lVar41 + lVar42);
                lVar3 = lVar41 + 8;
                lVar4 = lVar41 + 8;
                lVar41 = lVar41 + 0x10;
                dVar11 = dVar11 + *pdVar5 * *pdVar20 + *(double *)(lVar4 + lVar32) * pdVar20[1];
                dVar44 = dVar44 + *pdVar20 * *pdVar6 + pdVar20[1] * *(double *)(lVar3 + lVar42);
                pdVar20 = pdVar20 + 2;
              } while (uVar23 < local_a8);
              iVar17 = (int)uVar30 + 2 + (int)uVar23;
            }
            if (iVar17 - 1U < uVar21) {
              lVar41 = (longlong)iVar17;
              dVar11 = dVar11 + *(double *)(lVar32 + -8 + lVar41 * 8) *
                                pdVar38[lVar41 + lVar29 + -1];
              dVar44 = dVar44 + pdVar38[lVar41 + lVar29 + -1] *
                                *(double *)(lVar42 + -8 + lVar41 * 8);
            }
          }
          if ((dVar7 == 0.0) && (!NAN(dVar7))) {
            dVar11 = 0.0;
          }
          *(double *)((longlong)pdVar38 + lVar29 * 8 + lVar24) = -dVar11;
          *(double *)(lVar27 + uVar34 * 8) = dVar11 * dVar9;
          if (dVar8 == 0.0) {
            dVar44 = 0.0;
          }
          else {
            dVar44 = dVar44 - dVar11 * *(double *)(param_3 + (longlong)(int)(iVar36 + uVar21) * 8);
          }
          pdVar33 = pdVar33 + lVar37;
          *(double *)(lVar35 + uVar34 * 8) = dVar44 * dVar10;
          uVar34 = uVar34 + 1;
          *(double *)((longlong)pdVar38 + lVar29 * 8 + lVar24 + 8) = -dVar44;
          lVar29 = lVar29 + lVar37;
        } while (uVar34 < uVar31 - lVar40);
      }
      uVar22 = uVar22 + 1;
      uVar21 = uVar21 + 2;
      lVar18 = lVar18 + uVar31 * 0x10;
      lVar24 = lVar24 + 0x10;
      local_78 = local_78 + 2;
      local_a8 = local_a8 + 1;
    } while (uVar22 < (uint)((int)((uVar28 + 1) - ((int)(uVar28 + 1) >> 0x1f)) >> 1));
  }
  uVar21 = 0;
  lVar24 = 0;
  if ((int)uVar28 < iVar16) {
    uVar23 = (ulonglong)(int)uVar28;
    lVar32 = param_4 + uVar31 * -8;
    lVar40 = uVar23 * 8 * uVar31;
    lVar29 = (longlong)iVar16;
    lVar18 = lVar32 + lVar40 + uVar31 * 8;
    lVar37 = lVar29 * -8 + uVar23 * 8;
    lVar19 = 0;
    uVar34 = uVar23;
    do {
      uVar22 = (uint)uVar34;
      if (*(double *)(lVar24 + param_5 + uVar23 * 8) == 0.0) {
        if (0 < (longlong)uVar31) {
          if ((longlong)uVar31 < 8) {
LAB_180032922:
            uVar34 = 0;
          }
          else {
            uVar34 = lVar32 + lVar40 + uVar31 * 8 + lVar19;
            uVar30 = uVar34 & 0xf;
            if ((int)uVar30 != 0) {
              if ((uVar34 & 7) != 0) goto LAB_180032922;
              uVar30 = 1;
            }
            if ((longlong)uVar31 < (longlong)(uVar30 + 8)) goto LAB_180032922;
            uVar25 = 0;
            lVar35 = lVar24 + uVar23 * 8;
            lVar27 = 0;
            uVar34 = (ulonglong)(int)(iVar15 - (iVar15 - (int)uVar30 & 7U));
            lVar42 = lVar18 + lVar19;
            if (uVar30 != 0) {
              do {
                *(undefined8 *)(lVar42 + uVar25 * 8) = 0;
                uVar25 = uVar25 + 1;
                *(undefined8 *)((longlong)param_7 + lVar27 * 8 + lVar35) = 0;
                lVar27 = lVar27 + lVar29;
              } while (uVar25 < uVar30);
            }
            lVar27 = lVar29 * uVar30;
            do {
              puVar1 = (undefined8 *)((longlong)param_7 + lVar27 * 8 + lVar35);
              *puVar1 = 0;
              puVar1[lVar29] = 0;
              puVar1 = (undefined8 *)
                       ((longlong)param_7 + lVar27 * 8 + lVar24 + lVar29 * 0x18 + lVar37);
              *puVar1 = 0;
              puVar1[lVar29] = 0;
              puVar1 = (undefined8 *)
                       ((longlong)param_7 + lVar27 * 8 + lVar24 + lVar29 * 0x28 + lVar37);
              *puVar1 = 0;
              puVar2 = (undefined8 *)(lVar42 + uVar30 * 8);
              *puVar2 = 0;
              puVar2[1] = 0;
              puVar2 = (undefined8 *)(lVar42 + 0x10 + uVar30 * 8);
              *puVar2 = 0;
              puVar2[1] = 0;
              puVar1[lVar29] = 0;
              puVar1 = (undefined8 *)
                       ((longlong)param_7 + lVar27 * 8 + lVar24 + lVar29 * 0x38 + lVar37);
              puVar2 = (undefined8 *)(lVar42 + 0x20 + uVar30 * 8);
              *puVar2 = 0;
              puVar2[1] = 0;
              lVar27 = lVar27 + lVar29 * 8;
              puVar2 = (undefined8 *)(lVar42 + 0x30 + uVar30 * 8);
              *puVar2 = 0;
              puVar2[1] = 0;
              uVar30 = uVar30 + 8;
              *puVar1 = 0;
              puVar1[lVar29] = 0;
            } while (uVar30 < uVar34);
          }
          lVar42 = lVar29 * uVar34;
          if (uVar34 < uVar31) {
            do {
              *(undefined8 *)(lVar18 + lVar19 + uVar34 * 8) = 0;
              uVar34 = uVar34 + 1;
              *(undefined8 *)((longlong)param_7 + lVar42 * 8 + lVar24 + uVar23 * 8) = 0;
              lVar42 = lVar42 + lVar29;
            } while (uVar34 < uVar31);
          }
        }
      }
      else {
        uVar30 = 0;
        lVar42 = 0;
        if (0 < (longlong)uVar31) {
          uVar34 = (ulonglong)((int)(((uint)(uVar34 >> 0x1f) & 1) + uVar22) >> 1);
          lVar35 = param_3 + (longlong)((int)((uVar22 - 1) * uVar22) / 2) * 8;
          dVar7 = *(double *)(lVar24 + param_6 + uVar23 * 8);
          pdVar38 = (double *)(lVar18 + lVar19);
          pdVar33 = param_7;
          do {
            dVar8 = *pdVar38;
            if (0 < (int)uVar22) {
              iVar36 = 1;
              lVar27 = 0;
              pdVar20 = pdVar33;
              uVar25 = 0;
              if (uVar34 != 0) {
                do {
                  uVar26 = uVar25;
                  uVar25 = uVar26 + 1;
                  pdVar5 = (double *)(lVar27 + lVar35);
                  lVar41 = lVar27 + 8;
                  lVar27 = lVar27 + 0x10;
                  dVar8 = dVar8 + *pdVar20 * *pdVar5 + pdVar20[1] * *(double *)(lVar41 + lVar35);
                  pdVar20 = pdVar20 + 2;
                } while (uVar25 < uVar34);
                iVar36 = (int)uVar26 + 2 + (int)uVar25;
              }
              if (iVar36 - 1U < uVar22) {
                dVar8 = dVar8 + param_7[(longlong)iVar36 + lVar42 + -1] *
                                *(double *)(lVar35 + -8 + (longlong)iVar36 * 8);
              }
            }
            uVar30 = uVar30 + 1;
            pdVar33 = pdVar33 + lVar29;
            *(double *)((longlong)param_7 + lVar42 * 8 + lVar24 + uVar23 * 8) = -dVar8;
            lVar42 = lVar42 + lVar29;
            *pdVar38 = dVar8 * dVar7;
            pdVar38 = pdVar38 + 1;
          } while (uVar30 < uVar31);
        }
      }
      uVar21 = uVar21 + 1;
      uVar34 = (ulonglong)(uVar22 + 1);
      lVar24 = lVar24 + 8;
      lVar19 = lVar19 + uVar31 * 8;
    } while (uVar21 < (uint)(iVar16 % 2));
  }
  return;
}

