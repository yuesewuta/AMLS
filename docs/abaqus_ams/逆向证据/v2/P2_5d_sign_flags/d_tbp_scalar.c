
void FUN_180035a10(uint *param_1,uint *param_2,longlong param_3,longlong param_4)

{
  longlong lVar1;
  double *pdVar2;
  double *pdVar3;
  int iVar4;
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
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  uint uVar21;
  uint uVar22;
  double dVar23;
  bool bVar24;
  longlong lVar25;
  longlong lVar26;
  int iVar27;
  ulonglong uVar28;
  longlong lVar29;
  longlong lVar30;
  longlong lVar31;
  int iVar32;
  longlong lVar33;
  int iVar34;
  ulonglong uVar35;
  longlong lVar36;
  uint uVar37;
  int iVar38;
  longlong lVar39;
  uint uVar40;
  longlong lVar41;
  longlong lVar42;
  ulonglong uVar43;
  longlong lVar44;
  int iVar45;
  longlong lVar46;
  longlong lVar47;
  ulonglong uVar48;
  longlong lVar49;
  longlong lVar50;
  longlong lVar51;
  longlong lVar52;
  longlong lVar53;
  double dVar54;
  double dVar55;
  double dVar56;
  double dVar57;
  double dVar58;
  double dVar59;
  double dVar60;
  int local_180;
  int local_178;
  uint local_170;
  double local_78;
  double local_70;
  double local_68;
  double local_60;
  double local_58;
  double local_50;
  double local_48;
  
  uVar21 = *param_1;
  uVar40 = uVar21 & 0x80000003;
  if ((int)uVar40 < 0) {
    uVar40 = (uVar40 - 1 | 0xfffffffc) + 1;
  }
  uVar22 = *param_2;
  uVar37 = uVar22 & 0x80000003;
  if ((int)uVar37 < 0) {
    uVar37 = (uVar37 - 1 | 0xfffffffc) + 1;
  }
  iVar38 = uVar22 - uVar37;
  if (uVar40 == 3) {
    if (0 < (int)uVar22) {
      lVar29 = (longlong)((int)(uVar21 * (uVar21 - 1)) / 2);
      bVar24 = false;
      dVar7 = *(double *)(param_3 + -8 + lVar29 * 8);
      dVar8 = *(double *)(param_3 + -0x10 + lVar29 * 8);
      lVar30 = (longlong)(int)uVar21;
      dVar9 = *(double *)(param_3 + -8 + (longlong)((int)((uVar21 - 1) * (uVar21 - 2)) / 2) * 8);
      lVar29 = lVar30 * 8;
      if (lVar29 == 0) {
        bVar24 = true;
        uVar37 = 0;
      }
      else if ((int)uVar22 < 8) {
        uVar37 = 0;
      }
      else {
        lVar25 = param_4 + lVar30 * -8;
        uVar37 = uVar22 & 0xfffffff8;
        lVar50 = lVar30 * 0x10;
        lVar36 = lVar30 * 0x20;
        lVar41 = lVar30 * 0x30;
        lVar26 = lVar30 * 0x40;
        lVar46 = 0;
        uVar35 = 0;
        do {
          uVar35 = uVar35 + 8;
          pdVar2 = (double *)(lVar25 + -0x10 + lVar50 + lVar46 * 8);
          pdVar5 = (double *)(lVar25 + lVar50 + -0x10 + lVar46 * 8);
          pdVar3 = (double *)(lVar25 + -8 + lVar50 + lVar46 * 8);
          dVar23 = *pdVar2 - *pdVar3 * dVar7;
          dVar59 = pdVar2[lVar30] - pdVar3[lVar30] * dVar7;
          *pdVar5 = dVar23;
          pdVar5[lVar30] = dVar59;
          pdVar2 = (double *)(lVar25 + -0x18 + lVar50 + lVar46 * 8);
          dVar10 = pdVar2[lVar30];
          pdVar5 = (double *)(lVar25 + -0x10 + lVar36 + lVar46 * 8);
          dVar57 = pdVar3[lVar30];
          pdVar6 = (double *)(lVar25 + lVar50 + -0x18 + lVar46 * 8);
          *pdVar6 = (*pdVar2 - dVar23 * dVar9) - *pdVar3 * dVar8;
          pdVar6[lVar30] = (dVar10 - dVar59 * dVar9) - dVar57 * dVar8;
          pdVar2 = (double *)(lVar25 + -8 + lVar36 + lVar46 * 8);
          pdVar3 = (double *)(lVar25 + lVar36 + -0x10 + lVar46 * 8);
          dVar23 = *pdVar5 - *pdVar2 * dVar7;
          dVar59 = pdVar5[lVar30] - pdVar2[lVar30] * dVar7;
          *pdVar3 = dVar23;
          pdVar3[lVar30] = dVar59;
          pdVar3 = (double *)(lVar25 + -0x18 + lVar36 + lVar46 * 8);
          dVar10 = pdVar3[lVar30];
          pdVar5 = (double *)(lVar25 + -8 + lVar41 + lVar46 * 8);
          dVar57 = pdVar2[lVar30];
          pdVar6 = (double *)(lVar25 + lVar36 + -0x18 + lVar46 * 8);
          *pdVar6 = (*pdVar3 - dVar23 * dVar9) - *pdVar2 * dVar8;
          pdVar6[lVar30] = (dVar10 - dVar59 * dVar9) - dVar57 * dVar8;
          pdVar2 = (double *)(lVar25 + -0x10 + lVar41 + lVar46 * 8);
          pdVar3 = (double *)(lVar25 + lVar41 + -0x10 + lVar46 * 8);
          dVar23 = *pdVar2 - *pdVar5 * dVar7;
          dVar59 = pdVar2[lVar30] - pdVar5[lVar30] * dVar7;
          *pdVar3 = dVar23;
          pdVar3[lVar30] = dVar59;
          pdVar2 = (double *)(lVar25 + -0x18 + lVar41 + lVar46 * 8);
          dVar10 = pdVar2[lVar30];
          dVar57 = pdVar5[lVar30];
          pdVar3 = (double *)(lVar25 + lVar41 + -0x18 + lVar46 * 8);
          *pdVar3 = (*pdVar2 - dVar23 * dVar9) - *pdVar5 * dVar8;
          pdVar3[lVar30] = (dVar10 - dVar59 * dVar9) - dVar57 * dVar8;
          pdVar2 = (double *)(lVar25 + -0x10 + lVar26 + lVar46 * 8);
          pdVar5 = (double *)(lVar25 + lVar26 + -0x10 + lVar46 * 8);
          pdVar3 = (double *)(lVar25 + -8 + lVar26 + lVar46 * 8);
          dVar23 = *pdVar2 - *pdVar3 * dVar7;
          dVar59 = pdVar2[lVar30] - pdVar3[lVar30] * dVar7;
          *pdVar5 = dVar23;
          pdVar5[lVar30] = dVar59;
          pdVar2 = (double *)(lVar25 + -0x18 + lVar26 + lVar46 * 8);
          dVar10 = pdVar2[lVar30];
          dVar57 = pdVar3[lVar30];
          pdVar5 = (double *)(lVar25 + lVar26 + -0x18 + lVar46 * 8);
          *pdVar5 = (*pdVar2 - dVar23 * dVar9) - *pdVar3 * dVar8;
          lVar46 = lVar46 + lVar30 * 8;
          pdVar5[lVar30] = (dVar10 - dVar59 * dVar9) - dVar57 * dVar8;
        } while (uVar35 < (ulonglong)(longlong)(int)uVar37);
        bVar24 = false;
      }
      if (uVar37 + 1 <= uVar22) {
        lVar46 = (longlong)(int)uVar37;
        uVar35 = (int)uVar22 - lVar46;
        if ((bVar24) || ((longlong)uVar35 < 2)) {
          uVar28 = 0;
        }
        else {
          uVar43 = 0;
          lVar50 = 0;
          uVar28 = (ulonglong)(int)((uint)uVar35 & 0xfffffffe);
          do {
            lVar26 = param_4 + lVar30 * 8 + lVar29 * lVar46 + lVar50 * 8;
            uVar43 = uVar43 + 2;
            dVar10 = *(double *)(lVar26 + -8 + lVar29);
            lVar50 = lVar50 + lVar30 * 2;
            dVar57 = *(double *)(lVar26 + -0x10 + lVar29);
            *(double *)(lVar26 + -0x10) =
                 *(double *)(lVar26 + -0x10) - *(double *)(lVar26 + -8) * dVar7;
            *(double *)(lVar26 + -0x10 + lVar29) = dVar57 - dVar10 * dVar7;
            dVar10 = *(double *)(lVar26 + -0x10 + lVar29);
            dVar57 = *(double *)(lVar26 + -0x18 + lVar29);
            dVar23 = *(double *)(lVar26 + -8 + lVar29);
            *(double *)(lVar26 + -0x18) =
                 (*(double *)(lVar26 + -0x18) - *(double *)(lVar26 + -0x10) * dVar9) -
                 *(double *)(lVar26 + -8) * dVar8;
            *(double *)(lVar26 + -0x18 + lVar29) = (dVar57 - dVar10 * dVar9) - dVar23 * dVar8;
          } while (uVar43 < uVar28);
        }
        lVar50 = lVar30 * uVar28;
        if (uVar28 < uVar35) {
          lVar29 = param_4 + lVar30 * 8 + lVar29 * lVar46;
          do {
            dVar10 = *(double *)(lVar29 + -8 + lVar50 * 8);
            uVar28 = uVar28 + 1;
            dVar57 = *(double *)(lVar29 + -0x10 + lVar50 * 8) - dVar7 * dVar10;
            *(double *)(lVar29 + -0x10 + lVar50 * 8) = dVar57;
            *(double *)(lVar29 + -0x18 + lVar50 * 8) =
                 (*(double *)(lVar29 + -0x18 + lVar50 * 8) - dVar57 * dVar9) - dVar10 * dVar8;
            lVar50 = lVar50 + lVar30;
          } while (uVar28 < uVar35);
        }
      }
    }
  }
  else if ((uVar40 == 2) && (0 < (int)uVar22)) {
    uVar28 = (ulonglong)(int)uVar21;
    uVar35 = (ulonglong)(int)uVar22;
    dVar7 = *(double *)(param_3 + -8 + (longlong)((int)((uVar21 - 1) * uVar21) / 2) * 8);
    if (((uVar28 & 0x1fffffffffffffff) == 0) || ((longlong)uVar35 < 8)) {
      uVar43 = 0;
    }
    else {
      uVar43 = (ulonglong)(int)(uVar22 & 0xfffffff8);
      lVar36 = param_4 + uVar28 * -8;
      lVar30 = uVar28 * 0x10;
      lVar50 = uVar28 * 0x20;
      lVar26 = uVar28 * 0x30;
      lVar46 = uVar28 * 0x40;
      lVar29 = 0;
      uVar48 = 0;
      do {
        pdVar2 = (double *)(lVar36 + -0x10 + lVar30 + lVar29 * 8);
        uVar48 = uVar48 + 8;
        dVar8 = pdVar2[uVar28];
        pdVar3 = (double *)(lVar36 + -8 + lVar30 + lVar29 * 8);
        dVar9 = pdVar3[uVar28];
        pdVar5 = (double *)(lVar36 + lVar30 + -0x10 + lVar29 * 8);
        *pdVar5 = *pdVar2 - *pdVar3 * dVar7;
        pdVar5[uVar28] = dVar8 - dVar9 * dVar7;
        pdVar2 = (double *)(lVar36 + -0x10 + lVar50 + lVar29 * 8);
        dVar8 = pdVar2[uVar28];
        pdVar3 = (double *)(lVar36 + -8 + lVar50 + lVar29 * 8);
        dVar9 = pdVar3[uVar28];
        pdVar5 = (double *)(lVar36 + lVar50 + -0x10 + lVar29 * 8);
        *pdVar5 = *pdVar2 - *pdVar3 * dVar7;
        pdVar5[uVar28] = dVar8 - dVar9 * dVar7;
        pdVar2 = (double *)(lVar36 + -0x10 + lVar26 + lVar29 * 8);
        dVar8 = pdVar2[uVar28];
        pdVar3 = (double *)(lVar36 + -8 + lVar26 + lVar29 * 8);
        dVar9 = pdVar3[uVar28];
        pdVar5 = (double *)(lVar36 + lVar26 + -0x10 + lVar29 * 8);
        *pdVar5 = *pdVar2 - *pdVar3 * dVar7;
        pdVar5[uVar28] = dVar8 - dVar9 * dVar7;
        pdVar2 = (double *)(lVar36 + -0x10 + lVar46 + lVar29 * 8);
        dVar8 = pdVar2[uVar28];
        pdVar3 = (double *)(lVar36 + -8 + lVar46 + lVar29 * 8);
        dVar9 = pdVar3[uVar28];
        pdVar5 = (double *)(lVar36 + lVar46 + -0x10 + lVar29 * 8);
        *pdVar5 = *pdVar2 - *pdVar3 * dVar7;
        lVar29 = lVar29 + uVar28 * 8;
        pdVar5[uVar28] = dVar8 - dVar9 * dVar7;
      } while (uVar48 < uVar43);
    }
    lVar29 = uVar28 * uVar43;
    if (uVar43 < uVar35) {
      lVar30 = param_4 + uVar28 * 8;
      do {
        uVar43 = uVar43 + 1;
        *(double *)(lVar30 + -0x10 + lVar29 * 8) =
             *(double *)(lVar30 + -0x10 + lVar29 * 8) -
             *(double *)(lVar30 + -8 + lVar29 * 8) * dVar7;
        lVar29 = lVar29 + uVar28;
      } while (uVar43 < uVar35);
    }
  }
  lVar29 = 0;
  iVar27 = 0;
  lVar30 = 0;
  local_170 = 0;
  local_178 = 0;
  local_180 = 0;
  if (3 < (int)(uVar21 - uVar40)) {
    lVar36 = (longlong)(int)uVar21;
    lVar41 = (longlong)(int)uVar40;
    uVar35 = (longlong)(int)uVar22 - (longlong)iVar38;
    lVar25 = param_4 + lVar41 * -8;
    lVar46 = (longlong)iVar38 * 8 * lVar36 + lVar36 * 8;
    uVar28 = (ulonglong)(int)((uint)uVar35 & 0xfffffffe);
    lVar50 = lVar25 + lVar46;
    lVar44 = lVar25 + lVar36 * -8;
    lVar46 = lVar46 + lVar44 + lVar36 * 8;
    lVar26 = 0;
    do {
      iVar45 = local_178 - uVar40;
      iVar32 = (uVar21 - 2) + iVar45;
      iVar34 = (int)(((uVar21 - 3) + iVar45) * iVar32) / 2;
      lVar42 = (longlong)(int)(uVar40 * -3 + iVar34 + uVar21 * 3 + local_180);
      lVar39 = 0;
      lVar1 = lVar42 + -6;
      uVar43 = 0;
      if (0 < iVar38) {
        iVar4 = (uVar21 - 1) + iVar45;
        lVar52 = lVar25 + lVar36 * 0x20 + lVar26;
        lVar49 = lVar25 + lVar36 * 0x18 + lVar26;
        lVar31 = lVar25 + lVar36 * 0x10 + lVar26;
        lVar47 = lVar25 + lVar36 * 8 + lVar26;
        lVar51 = (longlong)((int)(iVar4 * (uVar21 + iVar45)) / 2);
        dVar7 = *(double *)(param_3 + -0x18 + lVar51 * 8);
        dVar8 = *(double *)(param_3 + -0x10 + lVar51 * 8);
        dVar9 = *(double *)(param_3 + -8 + lVar51 * 8);
        lVar51 = (longlong)((iVar32 * iVar4) / 2);
        dVar10 = *(double *)(param_3 + -8 + (longlong)iVar34 * 8);
        dVar57 = *(double *)(param_3 + -0x10 + lVar51 * 8);
        dVar23 = *(double *)(param_3 + -8 + lVar51 * 8);
        do {
          lVar51 = 0;
          local_68 = *(double *)(lVar39 + -0x18 + lVar47);
          uVar48 = 0;
          local_70 = *(double *)(lVar39 + -0x18 + lVar49);
          local_78 = *(double *)(lVar39 + -0x20 + lVar52);
          dVar59 = *(double *)(lVar39 + -0x20 + lVar47);
          dVar11 = *(double *)(lVar39 + -0x10 + lVar47);
          dVar60 = *(double *)(lVar39 + -8 + lVar47);
          dVar58 = *(double *)(lVar39 + -0x20 + lVar31);
          dVar12 = *(double *)(lVar39 + -0x18 + lVar31);
          local_60 = *(double *)(lVar39 + -0x10 + lVar31);
          local_58 = *(double *)(lVar39 + -8 + lVar31);
          dVar13 = *(double *)(lVar39 + -0x20 + lVar49);
          local_50 = *(double *)(lVar39 + -0x10 + lVar49);
          dVar14 = *(double *)(lVar39 + -8 + lVar49);
          local_48 = *(double *)(lVar39 + -0x18 + lVar52);
          dVar15 = *(double *)(lVar39 + -0x10 + lVar52);
          dVar56 = *(double *)(lVar39 + -8 + lVar52);
          if (0 < (int)(uVar40 + iVar27)) {
            lVar33 = lVar1;
            do {
              lVar53 = lVar33 + lVar51;
              dVar16 = *(double *)(lVar36 * 0x10 + lVar44 + lVar26 + lVar39 + uVar48 * 8);
              lVar33 = lVar33 + lVar36 + -1 + (lVar30 - lVar41);
              dVar17 = *(double *)(param_3 + -8 + lVar53 * 8);
              dVar18 = *(double *)(lVar36 * 0x18 + lVar44 + lVar26 + lVar39 + uVar48 * 8);
              dVar59 = dVar59 - dVar16 * dVar17;
              dVar54 = *(double *)(param_3 + lVar53 * 8);
              local_68 = local_68 - dVar16 * dVar54;
              dVar55 = *(double *)(param_3 + 8 + lVar53 * 8);
              dVar11 = dVar11 - dVar16 * dVar55;
              dVar19 = *(double *)(param_3 + 0x10 + lVar53 * 8);
              dVar60 = dVar60 - dVar16 * dVar19;
              dVar12 = dVar12 - dVar18 * dVar54;
              dVar58 = dVar58 - dVar18 * dVar17;
              local_60 = local_60 - dVar18 * dVar55;
              local_58 = local_58 - dVar18 * dVar19;
              dVar16 = *(double *)(lVar36 * 0x20 + lVar44 + lVar26 + lVar39 + uVar48 * 8);
              dVar13 = dVar13 - dVar16 * dVar17;
              local_70 = local_70 - dVar16 * dVar54;
              lVar51 = lVar51 + 1 + (longlong)(int)uVar48;
              dVar14 = dVar14 - dVar16 * dVar19;
              local_50 = local_50 - dVar16 * dVar55;
              dVar16 = *(double *)(lVar36 * 0x28 + lVar44 + lVar26 + lVar39 + uVar48 * 8);
              uVar48 = uVar48 + 1;
              local_78 = local_78 - dVar17 * dVar16;
              dVar15 = dVar15 - dVar55 * dVar16;
              dVar56 = dVar56 - dVar19 * dVar16;
              local_48 = local_48 - dVar54 * dVar16;
            } while (uVar48 < (ulonglong)(lVar41 + lVar29 * 4));
          }
          uVar43 = uVar43 + 1;
          dVar15 = dVar15 - dVar56 * dVar9;
          dVar11 = dVar11 - dVar60 * dVar9;
          local_60 = local_60 - local_58 * dVar9;
          local_50 = local_50 - dVar14 * dVar9;
          dVar16 = (local_68 - dVar23 * dVar11) - dVar60 * dVar8;
          *(double *)(lVar39 + -0x18 + lVar47) = dVar16;
          *(double *)(lVar39 + -0x10 + lVar47) = dVar11;
          *(double *)(lVar39 + -8 + lVar47) = dVar60;
          *(double *)(lVar39 + -0x20 + lVar47) =
               ((dVar59 - dVar16 * dVar10) - dVar11 * dVar57) - dVar60 * dVar7;
          *(double *)(lVar39 + -0x10 + lVar31) = local_60;
          dVar59 = (dVar12 - dVar23 * local_60) - local_58 * dVar8;
          *(double *)(lVar39 + -0x18 + lVar31) = dVar59;
          *(double *)(lVar39 + -8 + lVar31) = local_58;
          *(double *)(lVar39 + -0x20 + lVar31) =
               ((dVar58 - dVar59 * dVar10) - local_60 * dVar57) - local_58 * dVar7;
          *(double *)(lVar39 + -0x10 + lVar49) = local_50;
          dVar59 = (local_70 - dVar23 * local_50) - dVar14 * dVar8;
          *(double *)(lVar39 + -0x18 + lVar49) = dVar59;
          *(double *)(lVar39 + -8 + lVar49) = dVar14;
          *(double *)(lVar39 + -0x20 + lVar49) =
               ((dVar13 - dVar59 * dVar10) - local_50 * dVar57) - dVar14 * dVar7;
          *(double *)(lVar39 + -0x10 + lVar52) = dVar15;
          dVar59 = (local_48 - dVar23 * dVar15) - dVar56 * dVar8;
          *(double *)(lVar39 + -0x18 + lVar52) = dVar59;
          *(double *)(lVar39 + -8 + lVar52) = dVar56;
          *(double *)(lVar39 + -0x20 + lVar52) =
               ((local_78 - dVar59 * dVar10) - dVar15 * dVar57) - dVar56 * dVar7;
          lVar39 = lVar39 + lVar36 * 0x20;
        } while (uVar43 < (ulonglong)
                          (longlong)((int)(iVar38 + 3 + ((uint)(iVar38 + 3 >> 1) >> 0x1e)) >> 2));
      }
      if (iVar38 < (int)uVar22) {
        iVar4 = (uVar21 - 1) + iVar45;
        lVar52 = (longlong)((iVar32 * iVar4) / 2);
        lVar39 = (longlong)((int)((uVar21 + iVar45) * iVar4) / 2);
        if ((lVar36 * 8 == 0) || ((longlong)uVar35 < 2)) {
          uVar43 = 0;
        }
        else {
          uVar48 = 0;
          pdVar2 = (double *)(param_3 + -0x18 + lVar39 * 8);
          dVar8 = *pdVar2;
          dVar7 = *pdVar2;
          pdVar2 = (double *)(param_3 + -0x10 + lVar39 * 8);
          dVar10 = *pdVar2;
          dVar9 = *pdVar2;
          pdVar2 = (double *)(param_3 + -8 + lVar39 * 8);
          dVar23 = *pdVar2;
          dVar57 = *pdVar2;
          pdVar2 = (double *)(param_3 + -0x10 + lVar52 * 8);
          dVar59 = *pdVar2;
          dVar11 = *pdVar2;
          pdVar2 = (double *)(param_3 + -8 + lVar52 * 8);
          dVar60 = *pdVar2;
          dVar58 = *pdVar2;
          pdVar2 = (double *)(param_3 + -8 + (longlong)iVar34 * 8);
          dVar12 = *pdVar2;
          dVar13 = *pdVar2;
          lVar49 = lVar50 + lVar26;
          lVar31 = lVar46 + lVar26;
          lVar47 = 0;
          do {
            pdVar2 = (double *)(lVar46 + -0x20 + lVar26 + lVar47 * 8);
            dVar14 = *pdVar2;
            dVar15 = pdVar2[lVar36];
            pdVar2 = (double *)(lVar46 + -0x18 + lVar26 + lVar47 * 8);
            dVar56 = *pdVar2;
            dVar16 = pdVar2[lVar36];
            pdVar2 = (double *)(lVar46 + -0x10 + lVar26 + lVar47 * 8);
            dVar17 = *pdVar2;
            dVar18 = pdVar2[lVar36];
            pdVar2 = (double *)(lVar46 + -8 + lVar26 + lVar47 * 8);
            dVar54 = *pdVar2;
            lVar51 = 0;
            dVar55 = pdVar2[lVar36];
            uVar43 = 0;
            lVar33 = 0;
            if (0 < (int)(uVar40 + iVar27)) {
              do {
                lVar53 = lVar51 + -6 + lVar42 + lVar33;
                pdVar2 = (double *)(lVar49 + uVar43 * 8);
                dVar19 = *pdVar2;
                lVar33 = lVar33 + lVar36 + -1 + (lVar30 - lVar41);
                dVar20 = pdVar2[lVar36];
                iVar32 = (int)uVar43;
                uVar43 = uVar43 + 1;
                pdVar3 = (double *)(param_3 + -8 + lVar53 * 8);
                pdVar2 = (double *)(param_3 + lVar53 * 8);
                pdVar5 = (double *)(param_3 + 8 + lVar53 * 8);
                pdVar6 = (double *)(param_3 + 0x10 + lVar53 * 8);
                lVar51 = lVar51 + 1 + (longlong)iVar32;
                dVar14 = dVar14 - *pdVar3 * dVar19;
                dVar15 = dVar15 - *pdVar3 * dVar20;
                dVar56 = dVar56 - *pdVar2 * dVar19;
                dVar16 = dVar16 - *pdVar2 * dVar20;
                dVar17 = dVar17 - *pdVar5 * dVar19;
                dVar18 = dVar18 - *pdVar5 * dVar20;
                dVar54 = dVar54 - *pdVar6 * dVar19;
                dVar55 = dVar55 - *pdVar6 * dVar20;
              } while (uVar43 < (ulonglong)(lVar41 + lVar29 * 4));
            }
            dVar17 = dVar17 - dVar54 * dVar23;
            dVar18 = dVar18 - dVar55 * dVar57;
            dVar56 = (dVar56 - dVar60 * dVar17) - dVar54 * dVar10;
            dVar16 = (dVar16 - dVar58 * dVar18) - dVar55 * dVar9;
            uVar48 = uVar48 + 2;
            pdVar2 = (double *)(lVar31 + -0x20 + lVar47 * 8);
            *pdVar2 = ((dVar14 - dVar12 * dVar56) - dVar59 * dVar17) - dVar54 * dVar8;
            pdVar3 = (double *)(lVar31 + -0x18 + lVar47 * 8);
            pdVar2[lVar36] = ((dVar15 - dVar13 * dVar16) - dVar11 * dVar18) - dVar55 * dVar7;
            pdVar2 = (double *)(lVar31 + -0x10 + lVar47 * 8);
            *pdVar3 = dVar56;
            pdVar5 = (double *)(lVar31 + -8 + lVar47 * 8);
            pdVar3[lVar36] = dVar16;
            lVar49 = lVar49 + lVar36 * 0x10;
            *pdVar2 = dVar17;
            lVar47 = lVar47 + lVar36 * 2;
            pdVar2[lVar36] = dVar18;
            *pdVar5 = dVar54;
            pdVar5[lVar36] = dVar55;
            uVar43 = uVar28;
          } while (uVar48 < uVar28);
        }
        lVar42 = lVar36 * uVar43;
        if (uVar43 < uVar35) {
          dVar7 = *(double *)(param_3 + -8 + (longlong)iVar34 * 8);
          dVar8 = *(double *)(param_3 + -0x18 + lVar39 * 8);
          dVar9 = *(double *)(param_3 + -0x10 + lVar39 * 8);
          dVar10 = *(double *)(param_3 + -8 + lVar39 * 8);
          dVar57 = *(double *)(param_3 + -0x10 + lVar52 * 8);
          dVar23 = *(double *)(param_3 + -8 + lVar52 * 8);
          lVar52 = lVar29 * -0x20 + lVar46;
          lVar39 = lVar36 * 8 * uVar43 + lVar50 + lVar29 * -0x20;
          do {
            lVar49 = 0;
            dVar59 = *(double *)(lVar52 + -0x20 + lVar42 * 8);
            uVar48 = 0;
            dVar11 = *(double *)(lVar52 + -0x18 + lVar42 * 8);
            dVar60 = *(double *)(lVar52 + -0x10 + lVar42 * 8);
            dVar58 = *(double *)(lVar52 + -8 + lVar42 * 8);
            lVar31 = lVar1;
            if (0 < (int)(uVar40 + iVar27)) {
              do {
                lVar47 = lVar31 + lVar49;
                dVar12 = *(double *)(lVar39 + uVar48 * 8);
                dVar59 = dVar59 - *(double *)(param_3 + -8 + lVar47 * 8) * dVar12;
                dVar11 = dVar11 - *(double *)(param_3 + lVar47 * 8) * dVar12;
                dVar60 = dVar60 - *(double *)(param_3 + 8 + lVar47 * 8) * dVar12;
                dVar58 = dVar58 - *(double *)(param_3 + 0x10 + lVar47 * 8) * dVar12;
                iVar32 = (int)uVar48;
                uVar48 = uVar48 + 1;
                lVar49 = lVar49 + 1 + (longlong)iVar32;
                lVar31 = lVar31 + lVar36 + -1 + (lVar30 - lVar41);
              } while (uVar48 < (ulonglong)(lVar41 + lVar29 * 4));
            }
            dVar60 = dVar60 - dVar58 * dVar10;
            uVar43 = uVar43 + 1;
            *(double *)(lVar52 + -0x10 + lVar42 * 8) = dVar60;
            lVar39 = lVar39 + lVar36 * 8;
            *(double *)(lVar52 + -8 + lVar42 * 8) = dVar58;
            dVar11 = (dVar11 - dVar23 * dVar60) - dVar58 * dVar9;
            *(double *)(lVar52 + -0x18 + lVar42 * 8) = dVar11;
            *(double *)(lVar52 + -0x20 + lVar42 * 8) =
                 ((dVar59 - dVar11 * dVar7) - dVar60 * dVar57) - dVar58 * dVar8;
            lVar42 = lVar42 + lVar36;
          } while (uVar43 < uVar35);
        }
      }
      iVar27 = iVar27 + 4;
      local_170 = local_170 + 1;
      lVar30 = lVar30 + -4;
      local_178 = local_178 + -4;
      lVar26 = lVar26 + -0x20;
      local_180 = local_180 + -0xc;
      lVar29 = lVar29 + 1;
    } while (local_170 <
             (uint)((int)((((uint)((int)(uVar21 - uVar40) >> 1) >> 0x1e) - uVar40) + uVar21) >> 2));
  }
  return;
}

