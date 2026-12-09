// ===== 0x1800046e0  FUN_1800046e0 =====

void FUN_1800046e0(longlong param_1,longlong param_2,longlong param_3,int *param_4,uint *param_5)

{
  double *pdVar1;
  double *pdVar2;
  double *pdVar3;
  uint uVar4;
  double dVar5;
  double dVar6;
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
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  double dVar31;
  double dVar32;
  double dVar33;
  double dVar34;
  longlong lVar35;
  longlong lVar36;
  ulonglong uVar37;
  ulonglong uVar38;
  int iVar39;
  ulonglong uVar40;
  longlong lVar41;
  uint uVar42;
  ulonglong uVar43;
  ulonglong uVar44;
  
  uVar38 = 0;
  uVar40 = (ulonglong)*param_4;
  uVar4 = *param_5;
  lVar35 = (longlong)(int)uVar4;
  if (((longlong)uVar40 < 1) || (lVar35 < 1)) {
    return;
  }
  lVar36 = 0;
LAB_180004740:
  do {
    if ((int)uVar4 < 0x10) {
LAB_180004945:
      iVar39 = 0;
    }
    else {
      uVar44 = param_3 + lVar36;
      uVar42 = (uint)uVar44 & 0x1f;
      if ((uVar44 & 0x1f) != 0) {
        if ((uVar44 & 7) != 0) goto LAB_180004945;
        uVar42 = 0x20 - uVar42 >> 3;
      }
      uVar43 = (ulonglong)uVar42;
      if ((int)uVar4 < (int)(uVar42 + 0x10)) goto LAB_180004945;
      uVar37 = 0;
      lVar41 = param_1 + lVar36;
      iVar39 = uVar4 - (uVar4 - uVar42 & 0xf);
      if (uVar43 != 0) {
        do {
          *(double *)(uVar44 + uVar37 * 8) =
               -(*(double *)(lVar41 + uVar37 * 8) * *(double *)(param_2 + uVar37 * 8));
          uVar37 = uVar37 + 1;
        } while (uVar37 < uVar43);
      }
      do {
        pdVar1 = (double *)(lVar41 + uVar43 * 8);
        dVar5 = pdVar1[1];
        dVar6 = pdVar1[2];
        dVar7 = pdVar1[3];
        pdVar2 = (double *)(lVar41 + 0x20 + uVar43 * 8);
        dVar8 = *pdVar2;
        dVar9 = pdVar2[1];
        dVar10 = pdVar2[2];
        dVar11 = pdVar2[3];
        pdVar2 = (double *)(param_2 + uVar43 * 8);
        dVar12 = pdVar2[1];
        dVar13 = pdVar2[2];
        dVar14 = pdVar2[3];
        pdVar3 = (double *)(param_2 + 0x20 + uVar43 * 8);
        dVar15 = *pdVar3;
        dVar16 = pdVar3[1];
        dVar17 = pdVar3[2];
        dVar18 = pdVar3[3];
        pdVar3 = (double *)(lVar41 + 0x40 + uVar43 * 8);
        dVar31 = *pdVar3;
        dVar32 = pdVar3[1];
        dVar33 = pdVar3[2];
        dVar34 = pdVar3[3];
        pdVar3 = (double *)(lVar41 + 0x60 + uVar43 * 8);
        dVar19 = *pdVar3;
        dVar20 = pdVar3[1];
        dVar21 = pdVar3[2];
        dVar22 = pdVar3[3];
        pdVar3 = (double *)(param_2 + 0x40 + uVar43 * 8);
        dVar23 = *pdVar3;
        dVar24 = pdVar3[1];
        dVar25 = pdVar3[2];
        dVar26 = pdVar3[3];
        pdVar3 = (double *)(param_2 + 0x60 + uVar43 * 8);
        dVar27 = *pdVar3;
        dVar28 = pdVar3[1];
        dVar29 = pdVar3[2];
        dVar30 = pdVar3[3];
        pdVar3 = (double *)(uVar44 + uVar43 * 8);
        *pdVar3 = -(*pdVar1 * *pdVar2);
        pdVar3[1] = -(dVar5 * dVar12);
        pdVar3[2] = -(dVar6 * dVar13);
        pdVar3[3] = -(dVar7 * dVar14);
        pdVar1 = (double *)(uVar44 + 0x20 + uVar43 * 8);
        *pdVar1 = -(dVar8 * dVar15);
        pdVar1[1] = -(dVar9 * dVar16);
        pdVar1[2] = -(dVar10 * dVar17);
        pdVar1[3] = -(dVar11 * dVar18);
        pdVar1 = (double *)(uVar44 + 0x40 + uVar43 * 8);
        *pdVar1 = -(dVar31 * dVar23);
        pdVar1[1] = -(dVar32 * dVar24);
        pdVar1[2] = -(dVar33 * dVar25);
        pdVar1[3] = -(dVar34 * dVar26);
        pdVar1 = (double *)(uVar44 + 0x60 + uVar43 * 8);
        *pdVar1 = -(dVar19 * dVar27);
        pdVar1[1] = -(dVar20 * dVar28);
        pdVar1[2] = -(dVar21 * dVar29);
        pdVar1[3] = -(dVar22 * dVar30);
        uVar43 = uVar43 + 0x10;
      } while (uVar43 < (ulonglong)(longlong)iVar39);
    }
    if (uVar4 < iVar39 + 1U) {
joined_r0x0001800048fb:
      lVar36 = lVar36 + lVar35 * 8;
      uVar38 = uVar38 + 1;
      if (uVar40 <= uVar38) {
        return;
      }
      goto LAB_180004740;
    }
    lVar41 = (longlong)iVar39;
    uVar44 = lVar35 - lVar41;
    if ((longlong)uVar44 < 4) {
      uVar43 = 0;
    }
    else {
      uVar43 = (ulonglong)(int)((uint)uVar44 & 0xfffffffc);
      uVar37 = 0;
      do {
        pdVar1 = (double *)(param_1 + lVar36 + lVar41 * 8 + uVar37 * 8);
        dVar8 = pdVar1[1];
        dVar9 = pdVar1[2];
        dVar10 = pdVar1[3];
        pdVar3 = (double *)(param_2 + lVar41 * 8 + uVar37 * 8);
        dVar5 = pdVar3[1];
        dVar6 = pdVar3[2];
        dVar7 = pdVar3[3];
        pdVar2 = (double *)(param_3 + lVar36 + lVar41 * 8 + uVar37 * 8);
        *pdVar2 = -(*pdVar1 * *pdVar3);
        pdVar2[1] = -(dVar8 * dVar5);
        pdVar2[2] = -(dVar9 * dVar6);
        pdVar2[3] = -(dVar10 * dVar7);
        uVar37 = uVar37 + 4;
      } while (uVar37 < uVar43);
    }
    if (uVar43 < uVar44) {
      do {
        *(double *)(param_3 + lVar36 + lVar41 * 8 + uVar43 * 8) =
             -(*(double *)(param_1 + lVar36 + lVar41 * 8 + uVar43 * 8) *
              *(double *)(param_2 + lVar41 * 8 + uVar43 * 8));
        uVar43 = uVar43 + 1;
      } while (uVar43 < uVar44);
      goto joined_r0x0001800048fb;
    }
    uVar38 = uVar38 + 1;
    lVar36 = lVar36 + lVar35 * 8;
    if (uVar40 <= uVar38) {
      return;
    }
  } while( true );
}



// ===== 0x180004990  FUN_180004990 =====

void FUN_180004990(longlong param_1,longlong param_2,longlong param_3,int *param_4,int *param_5)

{
  ulonglong uVar1;
  longlong lVar2;
  double *pdVar3;
  undefined4 *puVar4;
  int iVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  longlong lVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  
  uVar16 = 0;
  uVar15 = (ulonglong)*param_4;
  iVar5 = *param_5;
  uVar17 = (ulonglong)iVar5;
  if (((longlong)uVar15 < 1) || ((longlong)uVar17 < 1)) {
    return;
  }
  lVar14 = 0;
  do {
    if ((longlong)uVar17 < 8) {
LAB_180004bfc:
      uVar19 = 0;
    }
    else {
      uVar1 = param_3 + lVar14;
      uVar18 = uVar1 & 0xf;
      if ((int)uVar18 != 0) {
        if ((uVar1 & 7) != 0) goto LAB_180004bfc;
        uVar18 = 1;
      }
      if ((longlong)uVar17 < (longlong)(uVar18 + 8)) goto LAB_180004bfc;
      uVar20 = 0;
      lVar2 = param_1 + lVar14;
      uVar19 = (ulonglong)(int)(iVar5 - (iVar5 - (int)uVar18 & 7U));
      if (uVar18 != 0) {
        do {
          *(double *)(uVar1 + uVar20 * 8) =
               -(*(double *)(lVar2 + uVar20 * 8) * *(double *)(param_2 + uVar20 * 8));
          uVar20 = uVar20 + 1;
        } while (uVar20 < uVar18);
      }
      if ((param_2 + uVar18 * 8 & 0xf) == 0) {
        do {
          pdVar3 = (double *)(param_2 + uVar18 * 8);
          dVar6 = *(double *)(lVar2 + uVar18 * 8) * *pdVar3;
          dVar7 = *(double *)(lVar2 + 8 + uVar18 * 8) * pdVar3[1];
          pdVar3 = (double *)(param_2 + 0x10 + uVar18 * 8);
          dVar8 = *(double *)(lVar2 + 0x10 + uVar18 * 8) * *pdVar3;
          dVar10 = *(double *)(lVar2 + 0x18 + uVar18 * 8) * pdVar3[1];
          pdVar3 = (double *)(param_2 + 0x20 + uVar18 * 8);
          dVar12 = *(double *)(lVar2 + 0x20 + uVar18 * 8) * *pdVar3;
          dVar13 = *(double *)(lVar2 + 0x28 + uVar18 * 8) * pdVar3[1];
          pdVar3 = (double *)(param_2 + 0x30 + uVar18 * 8);
          dVar9 = *(double *)(lVar2 + 0x30 + uVar18 * 8) * *pdVar3;
          dVar11 = *(double *)(lVar2 + 0x38 + uVar18 * 8) * pdVar3[1];
          puVar4 = (undefined4 *)(uVar1 + uVar18 * 8);
          *puVar4 = SUB84(dVar6,0);
          puVar4[1] = (uint)((ulonglong)dVar6 >> 0x20) ^ 0x80000000;
          puVar4[2] = SUB84(dVar7,0);
          puVar4[3] = (uint)((ulonglong)dVar7 >> 0x20) ^ 0x80000000;
          puVar4 = (undefined4 *)(uVar1 + 0x10 + uVar18 * 8);
          *puVar4 = SUB84(dVar8,0);
          puVar4[1] = (uint)((ulonglong)dVar8 >> 0x20) ^ 0x80000000;
          puVar4[2] = SUB84(dVar10,0);
          puVar4[3] = (uint)((ulonglong)dVar10 >> 0x20) ^ 0x80000000;
          puVar4 = (undefined4 *)(uVar1 + 0x20 + uVar18 * 8);
          *puVar4 = SUB84(dVar12,0);
          puVar4[1] = (uint)((ulonglong)dVar12 >> 0x20) ^ 0x80000000;
          puVar4[2] = SUB84(dVar13,0);
          puVar4[3] = (uint)((ulonglong)dVar13 >> 0x20) ^ 0x80000000;
          puVar4 = (undefined4 *)(uVar1 + 0x30 + uVar18 * 8);
          *puVar4 = SUB84(dVar9,0);
          puVar4[1] = (uint)((ulonglong)dVar9 >> 0x20) ^ 0x80000000;
          puVar4[2] = SUB84(dVar11,0);
          puVar4[3] = (uint)((ulonglong)dVar11 >> 0x20) ^ 0x80000000;
          uVar18 = uVar18 + 8;
        } while (uVar18 < uVar19);
      }
      else {
        do {
          dVar6 = *(double *)(lVar2 + uVar18 * 8) * *(double *)(param_2 + uVar18 * 8);
          dVar7 = *(double *)(lVar2 + 8 + uVar18 * 8) * *(double *)(param_2 + 8 + uVar18 * 8);
          puVar4 = (undefined4 *)(uVar1 + uVar18 * 8);
          *puVar4 = SUB84(dVar6,0);
          puVar4[1] = (uint)((ulonglong)dVar6 >> 0x20) ^ 0x80000000;
          puVar4[2] = SUB84(dVar7,0);
          puVar4[3] = (uint)((ulonglong)dVar7 >> 0x20) ^ 0x80000000;
          dVar8 = *(double *)(lVar2 + 0x10 + uVar18 * 8) * *(double *)(param_2 + 0x10 + uVar18 * 8);
          dVar10 = *(double *)(lVar2 + 0x18 + uVar18 * 8) * *(double *)(param_2 + 0x18 + uVar18 * 8)
          ;
          dVar12 = *(double *)(lVar2 + 0x20 + uVar18 * 8) * *(double *)(param_2 + 0x20 + uVar18 * 8)
          ;
          dVar13 = *(double *)(lVar2 + 0x28 + uVar18 * 8) * *(double *)(param_2 + 0x28 + uVar18 * 8)
          ;
          dVar6 = *(double *)(lVar2 + 0x30 + uVar18 * 8) * *(double *)(param_2 + 0x30 + uVar18 * 8);
          dVar7 = *(double *)(lVar2 + 0x38 + uVar18 * 8) * *(double *)(param_2 + 0x38 + uVar18 * 8);
          puVar4 = (undefined4 *)(uVar1 + 0x10 + uVar18 * 8);
          *puVar4 = SUB84(dVar8,0);
          puVar4[1] = (uint)((ulonglong)dVar8 >> 0x20) ^ 0x80000000;
          puVar4[2] = SUB84(dVar10,0);
          puVar4[3] = (uint)((ulonglong)dVar10 >> 0x20) ^ 0x80000000;
          puVar4 = (undefined4 *)(uVar1 + 0x20 + uVar18 * 8);
          *puVar4 = SUB84(dVar12,0);
          puVar4[1] = (uint)((ulonglong)dVar12 >> 0x20) ^ 0x80000000;
          puVar4[2] = SUB84(dVar13,0);
          puVar4[3] = (uint)((ulonglong)dVar13 >> 0x20) ^ 0x80000000;
          puVar4 = (undefined4 *)(uVar1 + 0x30 + uVar18 * 8);
          *puVar4 = SUB84(dVar6,0);
          puVar4[1] = (uint)((ulonglong)dVar6 >> 0x20) ^ 0x80000000;
          puVar4[2] = SUB84(dVar7,0);
          puVar4[3] = (uint)((ulonglong)dVar7 >> 0x20) ^ 0x80000000;
          uVar18 = uVar18 + 8;
        } while (uVar18 < uVar19);
      }
    }
    if (uVar19 < uVar17) {
      do {
        *(double *)(param_3 + lVar14 + uVar19 * 8) =
             -(*(double *)(param_1 + lVar14 + uVar19 * 8) * *(double *)(param_2 + uVar19 * 8));
        uVar19 = uVar19 + 1;
      } while (uVar19 < uVar17);
      uVar16 = uVar16 + 1;
      lVar14 = lVar14 + uVar17 * 8;
      if (uVar15 <= uVar16) {
        return;
      }
    }
    else {
      uVar16 = uVar16 + 1;
      lVar14 = lVar14 + uVar17 * 8;
      if (uVar15 <= uVar16) {
        return;
      }
    }
  } while( true );
}

