// ===== 0x180001410  FUN_180001410 =====

void FUN_180001410(longlong param_1,ulonglong param_2,double *param_3,uint *param_4,uint *param_5)

{
  ulonglong *puVar1;
  double *pdVar2;
  double *pdVar3;
  double *pdVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  undefined8 uVar8;
  uint uVar9;
  uint uVar10;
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
  uint uVar28;
  double *pdVar29;
  longlong lVar30;
  ulonglong uVar31;
  ulonglong uVar32;
  ulonglong uVar33;
  longlong lVar34;
  longlong lVar35;
  int iVar36;
  double *pdVar37;
  ulonglong uVar38;
  longlong in_R10;
  ulonglong uVar39;
  longlong lVar40;
  longlong lVar41;
  double dVar42;
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  undefined1 auVar65 [16];
  undefined1 auVar72 [16];
  undefined1 auVar73 [16];
  undefined1 auVar74 [16];
  undefined1 auVar75 [16];
  undefined1 auVar76 [16];
  undefined1 auVar77 [16];
  undefined1 auVar78 [16];
  undefined1 auVar79 [16];
  undefined1 auVar80 [16];
  undefined1 auVar87 [16];
  undefined1 auVar88 [16];
  undefined1 auVar89 [16];
  undefined1 auVar90 [16];
  undefined1 auVar91 [16];
  undefined1 auVar92 [16];
  undefined1 auVar93 [16];
  undefined1 auVar99 [16];
  undefined1 auVar100 [16];
  undefined1 auVar101 [16];
  undefined1 auVar102 [16];
  undefined1 auVar106 [16];
  undefined1 auVar107 [16];
  undefined1 auVar108 [16];
  undefined1 auVar109 [16];
  undefined1 auVar110 [16];
  undefined1 auVar111 [16];
  undefined1 auVar112 [16];
  longlong local_d8;
  longlong local_d0;
  undefined1 auVar51 [32];
  undefined1 auVar52 [32];
  undefined1 auVar53 [32];
  undefined1 auVar54 [32];
  undefined1 auVar55 [32];
  undefined1 auVar56 [32];
  undefined1 auVar57 [32];
  undefined1 auVar58 [32];
  undefined1 auVar66 [32];
  undefined1 auVar67 [32];
  undefined1 auVar68 [32];
  undefined1 auVar69 [32];
  undefined1 auVar70 [32];
  undefined1 auVar71 [32];
  undefined1 auVar81 [32];
  undefined1 auVar82 [32];
  undefined1 auVar83 [32];
  undefined1 auVar84 [32];
  undefined1 auVar85 [32];
  undefined1 auVar86 [32];
  undefined1 auVar94 [32];
  undefined1 auVar95 [32];
  undefined1 auVar96 [32];
  undefined1 auVar97 [32];
  undefined1 auVar98 [32];
  undefined1 auVar103 [32];
  undefined1 auVar104 [32];
  undefined1 auVar105 [32];
  undefined1 auVar113 [32];
  undefined1 auVar114 [32];
  undefined1 auVar115 [32];
  undefined1 auVar116 [32];
  undefined1 auVar117 [32];
  undefined1 auVar118 [32];
  
  uVar9 = *param_4;
  iVar36 = uVar9 - (uVar9 & 0xfffffffc);
  uVar10 = *param_5;
  uVar38 = (ulonglong)(int)uVar10;
  uVar31 = 0;
  if (0 < (longlong)uVar38) {
    lVar30 = uVar38 * -8 + param_1;
    lVar35 = uVar38 * 0x20;
    lVar40 = uVar38 * 0x10 + lVar30;
    uVar28 = (int)(uVar9 + 3 + (((uint)((int)((uVar9 - iVar36) + 3) >> 1) >> 0x1e) - iVar36)) >> 2;
    lVar34 = lVar30 + uVar38 * 0x18;
    uVar33 = (ulonglong)(int)uVar28;
    uVar28 = uVar28 & 0xfffffffc;
    pdVar29 = param_3;
    do {
      in_R10 = 0;
      if (0 < (int)(uVar9 - iVar36)) {
        if ((longlong)uVar33 < 4) {
          uVar39 = 0;
        }
        else {
          uVar39 = 0;
          lVar41 = 0;
          dVar42 = *(double *)(param_2 + uVar31 * 8);
          pdVar37 = pdVar29;
          do {
            puVar1 = (ulonglong *)(param_1 + uVar31 * 8 + lVar41);
            uVar39 = uVar39 + 4;
            auVar59._8_8_ = 0;
            auVar59._0_8_ = *puVar1;
            auVar59 = vmovhpd_avx(auVar59,puVar1[uVar38 * 4]);
            auVar72._8_8_ = 0;
            auVar72._0_8_ = puVar1[uVar38 * 8];
            auVar72 = vmovhpd_avx(auVar72,(puVar1 + uVar38 * 8)[uVar38 * 4]);
            puVar1 = (ulonglong *)(lVar40 + uVar31 * 8 + lVar41);
            auVar99._8_8_ = 0;
            auVar99._0_8_ = *puVar1;
            auVar73._0_8_ = -(dVar42 * auVar59._0_8_);
            auVar73._8_8_ = -(dVar42 * auVar59._8_8_);
            auVar81._16_8_ = -(dVar42 * auVar72._0_8_);
            auVar81._0_16_ = auVar73;
            auVar81._24_8_ = -(dVar42 * auVar72._8_8_);
            auVar59 = vmovhpd_avx(auVar99,puVar1[uVar38 * 4]);
            auVar106._8_8_ = 0;
            auVar106._0_8_ = puVar1[uVar38 * 8];
            *pdVar37 = auVar73._0_8_;
            dVar5 = (double)vmovhpd_avx(auVar73);
            pdVar37[uVar38 * 4] = dVar5;
            auVar72 = vmovhpd_avx(auVar106,(puVar1 + uVar38 * 8)[uVar38 * 4]);
            puVar1 = (ulonglong *)(lVar34 + uVar31 * 8 + lVar41);
            pdVar37[uVar38 * 8] = auVar81._16_8_;
            dVar5 = (double)vmovhpd_avx(auVar81._16_16_);
            pdVar37[uVar38 * 0xc] = dVar5;
            auVar74._8_8_ = 0;
            auVar74._0_8_ = *puVar1;
            auVar107._0_8_ = -(dVar42 * auVar59._0_8_);
            auVar107._8_8_ = -(dVar42 * auVar59._8_8_);
            auVar113._16_8_ = -(dVar42 * auVar72._0_8_);
            auVar113._0_16_ = auVar107;
            auVar113._24_8_ = -(dVar42 * auVar72._8_8_);
            auVar59 = vmovhpd_avx(auVar74,puVar1[uVar38 * 4]);
            auVar87._8_8_ = 0;
            auVar87._0_8_ = puVar1[uVar38 * 8];
            pdVar37[1] = auVar107._0_8_;
            dVar5 = (double)vmovhpd_avx(auVar107);
            pdVar37[uVar38 * 4 + 1] = dVar5;
            pdVar37[uVar38 * 8 + 1] = auVar113._16_8_;
            dVar5 = (double)vmovhpd_avx(auVar113._16_16_);
            pdVar37[uVar38 * 0xc + 1] = dVar5;
            auVar72 = vmovhpd_avx(auVar87,(puVar1 + uVar38 * 8)[uVar38 * 4]);
            puVar1 = (ulonglong *)(lVar30 + lVar35 + uVar31 * 8 + lVar41);
            lVar41 = lVar41 + uVar38 * 0x80;
            auVar75._8_8_ = 0;
            auVar75._0_8_ = *puVar1;
            auVar73 = vmovhpd_avx(auVar75,puVar1[uVar38 * 4]);
            auVar108._0_8_ = -(dVar42 * auVar59._0_8_);
            auVar108._8_8_ = -(dVar42 * auVar59._8_8_);
            auVar114._16_8_ = -(dVar42 * auVar72._0_8_);
            auVar114._0_16_ = auVar108;
            auVar114._24_8_ = -(dVar42 * auVar72._8_8_);
            auVar88._8_8_ = 0;
            auVar88._0_8_ = puVar1[uVar38 * 8];
            pdVar37[2] = auVar108._0_8_;
            dVar5 = (double)vmovhpd_avx(auVar108);
            pdVar37[uVar38 * 4 + 2] = dVar5;
            pdVar37[uVar38 * 8 + 2] = auVar114._16_8_;
            dVar5 = (double)vmovhpd_avx(auVar114._16_16_);
            pdVar37[uVar38 * 0xc + 2] = dVar5;
            auVar59 = vmovhpd_avx(auVar88,(puVar1 + uVar38 * 8)[uVar38 * 4]);
            auVar109._0_8_ = -(dVar42 * auVar73._0_8_);
            auVar109._8_8_ = -(dVar42 * auVar73._8_8_);
            auVar115._16_8_ = -(dVar42 * auVar59._0_8_);
            auVar115._0_16_ = auVar109;
            auVar115._24_8_ = -(dVar42 * auVar59._8_8_);
            pdVar37[3] = auVar109._0_8_;
            dVar5 = (double)vmovhpd_avx(auVar109);
            pdVar37[uVar38 * 4 + 3] = dVar5;
            pdVar37[uVar38 * 8 + 3] = auVar115._16_8_;
            dVar5 = (double)vmovhpd_avx(auVar115._16_16_);
            pdVar37[uVar38 * 0xc + 3] = dVar5;
            pdVar37 = pdVar37 + uVar38 * 0x10;
          } while (uVar39 < (ulonglong)(longlong)(int)uVar28);
          in_R10 = (longlong)(int)(uVar28 * uVar10);
          uVar39 = (longlong)(int)uVar28;
        }
        lVar41 = lVar35 * uVar39;
        if (uVar39 < uVar33) {
          pdVar37 = (double *)(lVar41 + (longlong)pdVar29);
          dVar42 = -*(double *)(param_2 + uVar31 * 8);
          do {
            uVar39 = uVar39 + 1;
            dVar5 = *(double *)(lVar41 + lVar40 + uVar31 * 8);
            dVar6 = *(double *)(lVar41 + lVar34 + uVar31 * 8);
            dVar7 = *(double *)(lVar41 + lVar30 + lVar35 + uVar31 * 8);
            *pdVar37 = dVar42 * *(double *)(lVar41 + param_1 + uVar31 * 8);
            lVar41 = lVar41 + lVar35;
            pdVar37[1] = dVar42 * dVar5;
            pdVar37[2] = dVar42 * dVar6;
            pdVar37[3] = dVar42 * dVar7;
            pdVar37 = pdVar37 + uVar38 * 4;
          } while (uVar39 < uVar33);
          in_R10 = (longlong)(int)((int)uVar39 * uVar10);
        }
      }
      uVar31 = uVar31 + 1;
      pdVar29 = pdVar29 + 4;
    } while (uVar31 < uVar38);
  }
  if (iVar36 == 0) {
    return;
  }
  uVar28 = (uint)param_2;
  if (iVar36 != 3) {
    if (iVar36 != 2) {
      if ((longlong)uVar38 < 1) {
        return;
      }
      if ((int)uVar10 < 0x10) {
LAB_1800025c8:
        uVar28 = 0;
      }
      else {
        if ((int)uVar10 < 0x1d) {
          uVar28 = uVar10 & 0xfffffff0;
          uVar31 = 0;
          pdVar29 = param_3 + in_R10 * 4;
          lVar34 = ((longlong)(int)uVar9 - (longlong)iVar36) * 8 * uVar38 + param_1;
        }
        else {
          uVar28 = uVar28 & 0x1f;
          if ((param_2 & 0x1f) != 0) {
            if ((param_2 & 7) != 0) goto LAB_1800025c8;
            uVar28 = 0x20 - uVar28 >> 3;
          }
          uVar31 = (ulonglong)uVar28;
          if ((int)uVar10 < (int)(uVar28 + 0x10)) goto LAB_1800025c8;
          uVar33 = 0;
          uVar28 = uVar10 - (uVar10 - uVar28 & 0xf);
          pdVar29 = param_3 + in_R10 * 4;
          lVar34 = ((longlong)(int)uVar9 - (longlong)iVar36) * 8 * uVar38 + param_1;
          lVar30 = 0;
          if (uVar31 != 0) {
            do {
              lVar35 = uVar33 * 8;
              lVar40 = uVar33 * 8;
              uVar33 = uVar33 + 1;
              *(double *)(lVar30 + (longlong)pdVar29) =
                   -(*(double *)(lVar34 + lVar35) * *(double *)(param_2 + lVar40));
              lVar30 = lVar30 + 0x20;
            } while (uVar33 < uVar31);
          }
        }
        pdVar29 = pdVar29 + uVar31 * 4;
        do {
          pdVar37 = (double *)(lVar34 + uVar31 * 8);
          pdVar4 = (double *)(lVar34 + 0x20 + uVar31 * 8);
          pdVar2 = (double *)(param_2 + uVar31 * 8);
          pdVar3 = (double *)(param_2 + 0x20 + uVar31 * 8);
          auVar93._0_8_ = -(*pdVar37 * *pdVar2);
          auVar93._8_8_ = -(pdVar37[1] * pdVar2[1]);
          auVar98._16_8_ = -(pdVar37[2] * pdVar2[2]);
          auVar98._0_16_ = auVar93;
          auVar98._24_8_ = -(pdVar37[3] * pdVar2[3]);
          pdVar37 = (double *)(lVar34 + 0x40 + uVar31 * 8);
          dVar5 = *pdVar37;
          dVar6 = pdVar37[1];
          dVar7 = pdVar37[2];
          dVar11 = pdVar37[3];
          auVar50._0_8_ = -(*pdVar4 * *pdVar3);
          auVar50._8_8_ = -(pdVar4[1] * pdVar3[1]);
          auVar58._16_8_ = -(pdVar4[2] * pdVar3[2]);
          auVar58._0_16_ = auVar50;
          auVar58._24_8_ = -(pdVar4[3] * pdVar3[3]);
          *pdVar29 = auVar93._0_8_;
          dVar42 = (double)vmovhpd_avx(auVar93);
          pdVar29[4] = dVar42;
          pdVar37 = (double *)(lVar34 + 0x60 + uVar31 * 8);
          dVar12 = *pdVar37;
          dVar13 = pdVar37[1];
          dVar14 = pdVar37[2];
          dVar15 = pdVar37[3];
          pdVar29[8] = auVar98._16_8_;
          dVar42 = (double)vmovhpd_avx(auVar98._16_16_);
          pdVar29[0xc] = dVar42;
          pdVar37 = (double *)(param_2 + 0x40 + uVar31 * 8);
          auVar112._0_8_ = -(dVar5 * *pdVar37);
          auVar112._8_8_ = -(dVar6 * pdVar37[1]);
          auVar118._16_8_ = -(dVar7 * pdVar37[2]);
          auVar118._0_16_ = auVar112;
          auVar118._24_8_ = -(dVar11 * pdVar37[3]);
          pdVar29[0x10] = auVar50._0_8_;
          dVar42 = (double)vmovhpd_avx(auVar50);
          pdVar29[0x14] = dVar42;
          pdVar37 = (double *)(param_2 + 0x60 + uVar31 * 8);
          dVar5 = *pdVar37;
          dVar6 = pdVar37[1];
          dVar7 = pdVar37[2];
          dVar11 = pdVar37[3];
          pdVar29[0x18] = auVar58._16_8_;
          dVar42 = (double)vmovhpd_avx(auVar58._16_16_);
          pdVar29[0x1c] = dVar42;
          auVar65._0_8_ = -(dVar12 * dVar5);
          auVar65._8_8_ = -(dVar13 * dVar6);
          auVar71._16_8_ = -(dVar14 * dVar7);
          auVar71._0_16_ = auVar65;
          auVar71._24_8_ = -(dVar15 * dVar11);
          uVar31 = uVar31 + 0x10;
          pdVar29[0x20] = auVar112._0_8_;
          dVar42 = (double)vmovhpd_avx(auVar112);
          pdVar29[0x24] = dVar42;
          pdVar29[0x28] = auVar118._16_8_;
          dVar42 = (double)vmovhpd_avx(auVar118._16_16_);
          pdVar29[0x2c] = dVar42;
          pdVar29[0x30] = auVar65._0_8_;
          dVar42 = (double)vmovhpd_avx(auVar65);
          pdVar29[0x34] = dVar42;
          pdVar29[0x38] = auVar71._16_8_;
          dVar42 = (double)vmovhpd_avx(auVar71._16_16_);
          pdVar29[0x3c] = dVar42;
          pdVar29 = pdVar29 + 0x40;
        } while (uVar31 < (ulonglong)(longlong)(int)uVar28);
      }
      if (uVar10 < uVar28 + 1) {
        return;
      }
      lVar34 = (longlong)(int)uVar28;
      uVar31 = uVar38 - lVar34;
      if ((longlong)uVar31 < 4) {
        uVar33 = 0;
      }
      else {
        lVar30 = in_R10 + lVar34;
        uVar39 = 0;
        uVar33 = (ulonglong)(int)((uint)uVar31 & 0xfffffffc);
        lVar35 = 0;
        do {
          pdVar29 = (double *)
                    (((longlong)(int)uVar9 - (longlong)iVar36) * 8 * uVar38 + param_1 + lVar34 * 8 +
                    uVar39 * 8);
          pdVar37 = (double *)(param_2 + lVar34 * 8 + uVar39 * 8);
          uVar39 = uVar39 + 4;
          auVar80._0_8_ = -(*pdVar29 * *pdVar37);
          auVar80._8_8_ = -(pdVar29[1] * pdVar37[1]);
          auVar86._16_8_ = -(pdVar29[2] * pdVar37[2]);
          auVar86._0_16_ = auVar80;
          auVar86._24_8_ = -(pdVar29[3] * pdVar37[3]);
          *(double *)((longlong)param_3 + lVar35 + lVar30 * 0x20) = auVar80._0_8_;
          uVar8 = vmovhpd_avx(auVar80);
          *(undefined8 *)((longlong)param_3 + lVar35 + 0x20 + lVar30 * 0x20) = uVar8;
          *(double *)((longlong)param_3 + lVar35 + 0x40 + lVar30 * 0x20) = auVar86._16_8_;
          uVar8 = vmovhpd_avx(auVar86._16_16_);
          *(undefined8 *)((longlong)param_3 + lVar35 + 0x60 + lVar30 * 0x20) = uVar8;
          lVar35 = lVar35 + 0x80;
        } while (uVar39 < uVar33);
      }
      lVar30 = uVar33 << 5;
      if (uVar31 <= uVar33) {
        return;
      }
      do {
        lVar35 = uVar33 * 8;
        lVar40 = uVar33 * 8;
        uVar33 = uVar33 + 1;
        *(double *)((longlong)param_3 + lVar30 + (in_R10 + lVar34) * 0x20) =
             -(*(double *)
                (((longlong)(int)uVar9 - (longlong)iVar36) * 8 * uVar38 + param_1 + lVar34 * 8 +
                lVar35) * *(double *)(param_2 + lVar34 * 8 + lVar40));
        lVar30 = lVar30 + 0x20;
      } while (uVar33 < uVar31);
      return;
    }
    if ((longlong)uVar38 < 1) {
      return;
    }
    if ((int)uVar10 < 0x10) {
LAB_18000256c:
      uVar28 = 0;
    }
    else {
      if ((int)uVar10 < 0x1d) {
        lVar34 = uVar38 * -8 + param_1;
        uVar28 = uVar10 & 0xfffffff0;
        pdVar29 = param_3 + in_R10 * 4;
        uVar31 = 0;
        lVar30 = (((longlong)(int)uVar9 + -2) * 8 + 8) * uVar38 + lVar34;
        lVar34 = lVar34 + (((longlong)(int)uVar9 + -2) * 8 + 0x10) * uVar38;
      }
      else {
        uVar28 = uVar28 & 0x1f;
        if ((param_2 & 0x1f) != 0) {
          if ((param_2 & 7) != 0) goto LAB_18000256c;
          uVar28 = 0x20 - uVar28 >> 3;
        }
        uVar31 = (ulonglong)uVar28;
        if ((int)uVar10 < (int)(uVar28 + 0x10)) goto LAB_18000256c;
        lVar34 = uVar38 * -8 + param_1;
        uVar28 = uVar10 - (uVar10 - uVar28 & 0xf);
        pdVar29 = param_3 + in_R10 * 4;
        lVar30 = (((longlong)(int)uVar9 + -2) * 8 + 8) * uVar38 + lVar34;
        lVar34 = lVar34 + (((longlong)(int)uVar9 + -2) * 8 + 0x10) * uVar38;
        uVar39 = 0;
        uVar33 = uVar39;
        if (uVar31 != 0) {
          do {
            dVar42 = *(double *)(param_2 + uVar33 * 8);
            dVar5 = *(double *)(lVar34 + uVar33 * 8);
            uVar32 = uVar33 + 1;
            *(double *)(uVar39 + (longlong)pdVar29) = -(dVar42 * *(double *)(lVar30 + uVar33 * 8));
            *(double *)(uVar39 + 8 + (longlong)pdVar29) = -(dVar42 * dVar5);
            uVar39 = uVar39 + 0x20;
            uVar33 = uVar32;
          } while (uVar32 < uVar31);
        }
      }
      pdVar29 = pdVar29 + uVar31 * 4;
      do {
        pdVar37 = (double *)(param_2 + 0x20 + uVar31 * 8);
        dVar5 = *pdVar37;
        dVar6 = pdVar37[1];
        dVar7 = pdVar37[2];
        dVar11 = pdVar37[3];
        pdVar37 = (double *)(param_2 + uVar31 * 8);
        dVar12 = *pdVar37;
        dVar13 = pdVar37[1];
        dVar14 = pdVar37[2];
        dVar15 = pdVar37[3];
        pdVar2 = (double *)(lVar30 + 0x20 + uVar31 * 8);
        pdVar4 = (double *)(lVar30 + uVar31 * 8);
        pdVar37 = (double *)(lVar34 + uVar31 * 8);
        dVar16 = *pdVar37;
        dVar17 = pdVar37[1];
        dVar18 = pdVar37[2];
        dVar19 = pdVar37[3];
        auVar90._0_8_ = -(dVar5 * *pdVar2);
        auVar90._8_8_ = -(dVar6 * pdVar2[1]);
        auVar95._16_8_ = -(dVar7 * pdVar2[2]);
        auVar95._0_16_ = auVar90;
        auVar95._24_8_ = -(dVar11 * pdVar2[3]);
        auVar64._0_8_ = -(dVar12 * *pdVar4);
        auVar64._8_8_ = -(dVar13 * pdVar4[1]);
        auVar70._16_8_ = -(dVar14 * pdVar4[2]);
        auVar70._0_16_ = auVar64;
        auVar70._24_8_ = -(dVar15 * pdVar4[3]);
        pdVar29[0x10] = auVar90._0_8_;
        pdVar29[0x18] = auVar95._16_8_;
        dVar42 = (double)vmovhpd_avx(auVar95._16_16_);
        pdVar29[0x1c] = dVar42;
        dVar42 = (double)vmovhpd_avx(auVar90);
        pdVar29[0x14] = dVar42;
        *pdVar29 = auVar64._0_8_;
        dVar42 = (double)vmovhpd_avx(auVar64);
        pdVar29[4] = dVar42;
        pdVar37 = (double *)(lVar34 + 0x20 + uVar31 * 8);
        dVar20 = *pdVar37;
        dVar21 = pdVar37[1];
        dVar22 = pdVar37[2];
        dVar23 = pdVar37[3];
        pdVar29[8] = auVar70._16_8_;
        dVar42 = (double)vmovhpd_avx(auVar70._16_16_);
        pdVar29[0xc] = dVar42;
        auVar111._0_8_ = -(dVar12 * dVar16);
        auVar111._8_8_ = -(dVar13 * dVar17);
        auVar117._16_8_ = -(dVar14 * dVar18);
        auVar117._0_16_ = auVar111;
        auVar117._24_8_ = -(dVar15 * dVar19);
        auVar47._0_8_ = -(dVar5 * dVar20);
        auVar47._8_8_ = -(dVar6 * dVar21);
        auVar55._16_8_ = -(dVar7 * dVar22);
        auVar55._0_16_ = auVar47;
        auVar55._24_8_ = -(dVar11 * dVar23);
        pdVar37 = (double *)(param_2 + 0x40 + uVar31 * 8);
        dVar5 = *pdVar37;
        dVar6 = pdVar37[1];
        dVar7 = pdVar37[2];
        dVar11 = pdVar37[3];
        pdVar37 = (double *)(lVar30 + 0x40 + uVar31 * 8);
        dVar12 = *pdVar37;
        dVar13 = pdVar37[1];
        dVar14 = pdVar37[2];
        dVar15 = pdVar37[3];
        pdVar37 = (double *)(lVar34 + 0x40 + uVar31 * 8);
        dVar16 = *pdVar37;
        dVar17 = pdVar37[1];
        dVar18 = pdVar37[2];
        dVar19 = pdVar37[3];
        pdVar29[1] = auVar111._0_8_;
        pdVar29[9] = auVar117._16_8_;
        dVar42 = (double)vmovhpd_avx(auVar117._16_16_);
        pdVar29[0xd] = dVar42;
        pdVar37 = (double *)(param_2 + 0x60 + uVar31 * 8);
        dVar20 = *pdVar37;
        dVar21 = pdVar37[1];
        dVar22 = pdVar37[2];
        dVar23 = pdVar37[3];
        dVar42 = (double)vmovhpd_avx(auVar111);
        pdVar29[5] = dVar42;
        pdVar29[0x11] = auVar47._0_8_;
        dVar42 = (double)vmovhpd_avx(auVar47);
        pdVar29[0x15] = dVar42;
        pdVar37 = (double *)(lVar30 + 0x60 + uVar31 * 8);
        dVar24 = *pdVar37;
        dVar25 = pdVar37[1];
        dVar26 = pdVar37[2];
        dVar27 = pdVar37[3];
        pdVar29[0x19] = auVar55._16_8_;
        dVar42 = (double)vmovhpd_avx(auVar55._16_16_);
        pdVar29[0x1d] = dVar42;
        auVar48._0_8_ = -(dVar20 * dVar24);
        auVar48._8_8_ = -(dVar21 * dVar25);
        auVar56._16_8_ = -(dVar22 * dVar26);
        auVar56._0_16_ = auVar48;
        auVar56._24_8_ = -(dVar23 * dVar27);
        auVar91._0_8_ = -(dVar5 * dVar12);
        auVar91._8_8_ = -(dVar6 * dVar13);
        auVar96._16_8_ = -(dVar7 * dVar14);
        auVar96._0_16_ = auVar91;
        auVar96._24_8_ = -(dVar11 * dVar15);
        pdVar29[0x30] = auVar48._0_8_;
        dVar42 = (double)vmovhpd_avx(auVar48);
        pdVar29[0x34] = dVar42;
        pdVar37 = (double *)(lVar34 + 0x60 + uVar31 * 8);
        dVar12 = *pdVar37;
        dVar13 = pdVar37[1];
        dVar14 = pdVar37[2];
        dVar15 = pdVar37[3];
        pdVar29[0x38] = auVar56._16_8_;
        dVar42 = (double)vmovhpd_avx(auVar56._16_16_);
        pdVar29[0x3c] = dVar42;
        auVar78._0_8_ = -(dVar5 * dVar16);
        auVar78._8_8_ = -(dVar6 * dVar17);
        auVar84._16_8_ = -(dVar7 * dVar18);
        auVar84._0_16_ = auVar78;
        auVar84._24_8_ = -(dVar11 * dVar19);
        uVar31 = uVar31 + 0x10;
        pdVar29[0x20] = auVar91._0_8_;
        dVar42 = (double)vmovhpd_avx(auVar91);
        pdVar29[0x24] = dVar42;
        auVar92._0_8_ = -(dVar20 * dVar12);
        auVar92._8_8_ = -(dVar21 * dVar13);
        auVar97._16_8_ = -(dVar22 * dVar14);
        auVar97._0_16_ = auVar92;
        auVar97._24_8_ = -(dVar23 * dVar15);
        pdVar29[0x28] = auVar96._16_8_;
        dVar42 = (double)vmovhpd_avx(auVar96._16_16_);
        pdVar29[0x2c] = dVar42;
        pdVar29[0x21] = auVar78._0_8_;
        dVar42 = (double)vmovhpd_avx(auVar78);
        pdVar29[0x25] = dVar42;
        pdVar29[0x29] = auVar84._16_8_;
        dVar42 = (double)vmovhpd_avx(auVar84._16_16_);
        pdVar29[0x2d] = dVar42;
        pdVar29[0x31] = auVar92._0_8_;
        dVar42 = (double)vmovhpd_avx(auVar92);
        pdVar29[0x35] = dVar42;
        pdVar29[0x39] = auVar97._16_8_;
        dVar42 = (double)vmovhpd_avx(auVar97._16_16_);
        pdVar29[0x3d] = dVar42;
        pdVar29 = pdVar29 + 0x40;
      } while (uVar31 < (ulonglong)(longlong)(int)uVar28);
    }
    if (uVar10 < uVar28 + 1) {
      return;
    }
    lVar34 = (longlong)(int)uVar28;
    uVar31 = uVar38 - lVar34;
    if ((longlong)uVar31 < 4) {
      uVar33 = 0;
    }
    else {
      lVar35 = uVar38 * -8 + param_1;
      uVar33 = (ulonglong)(int)((uint)uVar31 & 0xfffffffc);
      uVar39 = 0;
      pdVar29 = param_3 + (in_R10 + lVar34) * 4;
      lVar30 = param_2 + lVar34 * 8;
      do {
        pdVar2 = (double *)
                 (lVar35 + (((longlong)(int)uVar9 + -2) * 8 + 8) * uVar38 + lVar34 * 8 + uVar39 * 8)
        ;
        pdVar37 = (double *)(lVar30 + uVar39 * 8);
        auVar79._0_8_ = -(*pdVar2 * *pdVar37);
        auVar79._8_8_ = -(pdVar2[1] * pdVar37[1]);
        auVar85._16_8_ = -(pdVar2[2] * pdVar37[2]);
        auVar85._0_16_ = auVar79;
        auVar85._24_8_ = -(pdVar2[3] * pdVar37[3]);
        *pdVar29 = auVar79._0_8_;
        dVar42 = (double)vmovhpd_avx(auVar79);
        pdVar29[4] = dVar42;
        pdVar29[8] = auVar85._16_8_;
        dVar42 = (double)vmovhpd_avx(auVar85._16_16_);
        pdVar29[0xc] = dVar42;
        pdVar37 = (double *)
                  ((((longlong)(int)uVar9 + -2) * 8 + 0x10) * uVar38 + lVar35 + lVar34 * 8 +
                  uVar39 * 8);
        pdVar2 = (double *)(lVar30 + uVar39 * 8);
        uVar39 = uVar39 + 4;
        auVar49._0_8_ = -(*pdVar37 * *pdVar2);
        auVar49._8_8_ = -(pdVar37[1] * pdVar2[1]);
        auVar57._16_8_ = -(pdVar37[2] * pdVar2[2]);
        auVar57._0_16_ = auVar49;
        auVar57._24_8_ = -(pdVar37[3] * pdVar2[3]);
        pdVar29[1] = auVar49._0_8_;
        dVar42 = (double)vmovhpd_avx(auVar49);
        pdVar29[5] = dVar42;
        pdVar29[9] = auVar57._16_8_;
        dVar42 = (double)vmovhpd_avx(auVar57._16_16_);
        pdVar29[0xd] = dVar42;
        pdVar29 = pdVar29 + 0x10;
      } while (uVar39 < uVar33);
    }
    lVar30 = uVar33 << 5;
    if (uVar31 <= uVar33) {
      return;
    }
    lVar35 = param_1 + uVar38 * -8;
    do {
      pdVar29 = (double *)((longlong)param_3 + lVar30 + (in_R10 + lVar34) * 0x20);
      dVar42 = *(double *)(param_2 + lVar34 * 8 + uVar33 * 8);
      lVar30 = lVar30 + 0x20;
      lVar40 = uVar33 * 8;
      dVar5 = *(double *)
               ((((longlong)(int)uVar9 + -2) * 8 + 0x10) * uVar38 + lVar35 + lVar34 * 8 + uVar33 * 8
               );
      uVar33 = uVar33 + 1;
      *pdVar29 = -(dVar42 * *(double *)
                             (lVar35 + (((longlong)(int)uVar9 + -2) * 8 + 8) * uVar38 + lVar34 * 8 +
                             lVar40));
      pdVar29[1] = -(dVar42 * dVar5);
    } while (uVar33 < uVar31);
    return;
  }
  if ((longlong)uVar38 < 1) {
    return;
  }
  if ((int)uVar10 < 0x10) {
LAB_1800024f8:
    uVar28 = 0;
  }
  else {
    if ((int)uVar10 < 0x1d) {
      lVar30 = (longlong)(int)uVar9 + -3;
      lVar34 = uVar38 * -8 + param_1;
      uVar28 = uVar10 & 0xfffffff0;
      pdVar29 = param_3 + in_R10 * 4;
      local_d0 = (lVar30 * 8 + 8) * uVar38 + lVar34;
      local_d8 = (lVar30 * 8 + 0x10) * uVar38 + lVar34;
      lVar34 = lVar34 + (lVar30 * 8 + 0x18) * uVar38;
      uVar31 = 0;
    }
    else {
      uVar28 = uVar28 & 0x1f;
      if ((param_2 & 0x1f) != 0) {
        if ((param_2 & 7) != 0) goto LAB_1800024f8;
        uVar28 = 0x20 - uVar28 >> 3;
      }
      uVar31 = (ulonglong)uVar28;
      if ((int)uVar10 < (int)(uVar28 + 0x10)) goto LAB_1800024f8;
      lVar30 = (longlong)(int)uVar9 + -3;
      lVar34 = uVar38 * -8 + param_1;
      uVar39 = 0;
      local_d0 = (lVar30 * 8 + 8) * uVar38 + lVar34;
      uVar28 = uVar10 - (uVar10 - uVar28 & 0xf);
      pdVar29 = param_3 + in_R10 * 4;
      local_d8 = (lVar30 * 8 + 0x10) * uVar38 + lVar34;
      lVar34 = lVar34 + (lVar30 * 8 + 0x18) * uVar38;
      uVar33 = uVar39;
      if (uVar31 != 0) {
        do {
          dVar42 = *(double *)(param_2 + uVar39 * 8);
          lVar30 = uVar39 * 8;
          dVar5 = *(double *)(local_d8 + uVar39 * 8);
          dVar6 = *(double *)(lVar34 + uVar39 * 8);
          uVar39 = uVar39 + 1;
          *(double *)(uVar33 + (longlong)pdVar29) = -(dVar42 * *(double *)(local_d0 + lVar30));
          *(double *)(uVar33 + 8 + (longlong)pdVar29) = -(dVar42 * dVar5);
          *(double *)(uVar33 + 0x10 + (longlong)pdVar29) = -(dVar42 * dVar6);
          uVar33 = uVar33 + 0x20;
        } while (uVar39 < uVar31);
      }
    }
    pdVar29 = pdVar29 + uVar31 * 4;
    do {
      pdVar37 = (double *)(param_2 + uVar31 * 8);
      dVar5 = *pdVar37;
      dVar6 = pdVar37[1];
      dVar7 = pdVar37[2];
      dVar11 = pdVar37[3];
      pdVar37 = (double *)(param_2 + 0x20 + uVar31 * 8);
      dVar12 = *pdVar37;
      dVar13 = pdVar37[1];
      dVar14 = pdVar37[2];
      dVar15 = pdVar37[3];
      pdVar37 = (double *)(local_d0 + uVar31 * 8);
      pdVar2 = (double *)(local_d0 + 0x20 + uVar31 * 8);
      auVar60._0_8_ = -(dVar5 * *pdVar37);
      auVar60._8_8_ = -(dVar6 * pdVar37[1]);
      auVar66._16_8_ = -(dVar7 * pdVar37[2]);
      auVar66._0_16_ = auVar60;
      auVar66._24_8_ = -(dVar11 * pdVar37[3]);
      auVar110._0_8_ = -(dVar12 * *pdVar2);
      auVar110._8_8_ = -(dVar13 * pdVar2[1]);
      auVar116._16_8_ = -(dVar14 * pdVar2[2]);
      auVar116._0_16_ = auVar110;
      auVar116._24_8_ = -(dVar15 * pdVar2[3]);
      *pdVar29 = auVar60._0_8_;
      dVar42 = (double)vmovhpd_avx(auVar60);
      pdVar29[4] = dVar42;
      pdVar29[8] = auVar66._16_8_;
      dVar42 = (double)vmovhpd_avx(auVar66._16_16_);
      pdVar29[0xc] = dVar42;
      pdVar37 = (double *)(local_d8 + uVar31 * 8);
      dVar16 = *pdVar37;
      dVar17 = pdVar37[1];
      dVar18 = pdVar37[2];
      dVar19 = pdVar37[3];
      pdVar37 = (double *)(local_d8 + 0x20 + uVar31 * 8);
      pdVar2 = (double *)(lVar34 + uVar31 * 8);
      dVar20 = *pdVar2;
      dVar21 = pdVar2[1];
      dVar22 = pdVar2[2];
      dVar23 = pdVar2[3];
      auVar100._0_8_ = -(dVar12 * *pdVar37);
      auVar100._8_8_ = -(dVar13 * pdVar37[1]);
      auVar103._16_8_ = -(dVar14 * pdVar37[2]);
      auVar103._0_16_ = auVar100;
      auVar103._24_8_ = -(dVar15 * pdVar37[3]);
      pdVar29[0x10] = auVar110._0_8_;
      pdVar29[0x18] = auVar116._16_8_;
      dVar42 = (double)vmovhpd_avx(auVar116._16_16_);
      pdVar29[0x1c] = dVar42;
      auVar43._0_8_ = -(dVar5 * dVar16);
      auVar43._8_8_ = -(dVar6 * dVar17);
      auVar51._16_8_ = -(dVar7 * dVar18);
      auVar51._0_16_ = auVar43;
      auVar51._24_8_ = -(dVar11 * dVar19);
      dVar42 = (double)vmovhpd_avx(auVar110);
      pdVar29[0x14] = dVar42;
      pdVar29[1] = auVar43._0_8_;
      dVar42 = (double)vmovhpd_avx(auVar43);
      pdVar29[5] = dVar42;
      pdVar29[9] = auVar51._16_8_;
      pdVar29[0x19] = auVar103._16_8_;
      dVar42 = (double)vmovhpd_avx(auVar103._16_16_);
      pdVar29[0x1d] = dVar42;
      pdVar37 = (double *)(lVar34 + 0x20 + uVar31 * 8);
      dVar16 = *pdVar37;
      dVar17 = pdVar37[1];
      dVar18 = pdVar37[2];
      dVar19 = pdVar37[3];
      dVar42 = (double)vmovhpd_avx(auVar51._16_16_);
      pdVar29[0xd] = dVar42;
      pdVar29[0x11] = auVar100._0_8_;
      dVar42 = (double)vmovhpd_avx(auVar100);
      pdVar29[0x15] = dVar42;
      auVar76._0_8_ = -(dVar5 * dVar20);
      auVar76._8_8_ = -(dVar6 * dVar21);
      auVar82._16_8_ = -(dVar7 * dVar22);
      auVar82._0_16_ = auVar76;
      auVar82._24_8_ = -(dVar11 * dVar23);
      auVar61._0_8_ = -(dVar12 * dVar16);
      auVar61._8_8_ = -(dVar13 * dVar17);
      auVar67._16_8_ = -(dVar14 * dVar18);
      auVar67._0_16_ = auVar61;
      auVar67._24_8_ = -(dVar15 * dVar19);
      pdVar29[2] = auVar76._0_8_;
      dVar42 = (double)vmovhpd_avx(auVar76);
      pdVar29[6] = dVar42;
      pdVar37 = (double *)(param_2 + 0x40 + uVar31 * 8);
      dVar5 = *pdVar37;
      dVar6 = pdVar37[1];
      dVar7 = pdVar37[2];
      dVar11 = pdVar37[3];
      pdVar29[10] = auVar82._16_8_;
      dVar42 = (double)vmovhpd_avx(auVar82._16_16_);
      pdVar29[0xe] = dVar42;
      pdVar37 = (double *)(param_2 + 0x60 + uVar31 * 8);
      dVar12 = *pdVar37;
      dVar13 = pdVar37[1];
      dVar14 = pdVar37[2];
      dVar15 = pdVar37[3];
      pdVar37 = (double *)(local_d0 + 0x40 + uVar31 * 8);
      auVar44._0_8_ = -(dVar5 * *pdVar37);
      auVar44._8_8_ = -(dVar6 * pdVar37[1]);
      auVar52._16_8_ = -(dVar7 * pdVar37[2]);
      auVar52._0_16_ = auVar44;
      auVar52._24_8_ = -(dVar11 * pdVar37[3]);
      pdVar29[0x12] = auVar61._0_8_;
      dVar42 = (double)vmovhpd_avx(auVar61);
      pdVar29[0x16] = dVar42;
      pdVar37 = (double *)(local_d0 + 0x60 + uVar31 * 8);
      dVar16 = *pdVar37;
      dVar17 = pdVar37[1];
      dVar18 = pdVar37[2];
      dVar19 = pdVar37[3];
      pdVar29[0x1a] = auVar67._16_8_;
      dVar42 = (double)vmovhpd_avx(auVar67._16_16_);
      pdVar29[0x1e] = dVar42;
      auVar62._0_8_ = -(dVar12 * dVar16);
      auVar62._8_8_ = -(dVar13 * dVar17);
      auVar68._16_8_ = -(dVar14 * dVar18);
      auVar68._0_16_ = auVar62;
      auVar68._24_8_ = -(dVar15 * dVar19);
      pdVar29[0x20] = auVar44._0_8_;
      dVar42 = (double)vmovhpd_avx(auVar44);
      pdVar29[0x24] = dVar42;
      pdVar37 = (double *)(local_d8 + 0x60 + uVar31 * 8);
      dVar16 = *pdVar37;
      dVar17 = pdVar37[1];
      dVar18 = pdVar37[2];
      dVar19 = pdVar37[3];
      pdVar29[0x28] = auVar52._16_8_;
      dVar42 = (double)vmovhpd_avx(auVar52._16_16_);
      pdVar29[0x2c] = dVar42;
      auVar45._0_8_ = -(dVar12 * dVar16);
      auVar45._8_8_ = -(dVar13 * dVar17);
      auVar53._16_8_ = -(dVar14 * dVar18);
      auVar53._0_16_ = auVar45;
      auVar53._24_8_ = -(dVar15 * dVar19);
      pdVar29[0x30] = auVar62._0_8_;
      dVar42 = (double)vmovhpd_avx(auVar62);
      pdVar29[0x34] = dVar42;
      pdVar37 = (double *)(local_d8 + 0x40 + uVar31 * 8);
      dVar16 = *pdVar37;
      dVar17 = pdVar37[1];
      dVar18 = pdVar37[2];
      dVar19 = pdVar37[3];
      pdVar37 = (double *)(lVar34 + 0x40 + uVar31 * 8);
      dVar20 = *pdVar37;
      dVar21 = pdVar37[1];
      dVar22 = pdVar37[2];
      dVar23 = pdVar37[3];
      pdVar29[0x38] = auVar68._16_8_;
      dVar42 = (double)vmovhpd_avx(auVar68._16_16_);
      pdVar29[0x3c] = dVar42;
      auVar101._0_8_ = -(dVar5 * dVar16);
      auVar101._8_8_ = -(dVar6 * dVar17);
      auVar104._16_8_ = -(dVar7 * dVar18);
      auVar104._0_16_ = auVar101;
      auVar104._24_8_ = -(dVar11 * dVar19);
      pdVar29[0x31] = auVar45._0_8_;
      dVar42 = (double)vmovhpd_avx(auVar45);
      pdVar29[0x35] = dVar42;
      pdVar37 = (double *)(lVar34 + 0x60 + uVar31 * 8);
      dVar16 = *pdVar37;
      dVar17 = pdVar37[1];
      dVar18 = pdVar37[2];
      dVar19 = pdVar37[3];
      pdVar29[0x39] = auVar53._16_8_;
      dVar42 = (double)vmovhpd_avx(auVar53._16_16_);
      pdVar29[0x3d] = dVar42;
      auVar89._0_8_ = -(dVar5 * dVar20);
      auVar89._8_8_ = -(dVar6 * dVar21);
      auVar94._16_8_ = -(dVar7 * dVar22);
      auVar94._0_16_ = auVar89;
      auVar94._24_8_ = -(dVar11 * dVar23);
      uVar31 = uVar31 + 0x10;
      auVar63._0_8_ = -(dVar12 * dVar16);
      auVar63._8_8_ = -(dVar13 * dVar17);
      auVar69._16_8_ = -(dVar14 * dVar18);
      auVar69._0_16_ = auVar63;
      auVar69._24_8_ = -(dVar15 * dVar19);
      pdVar29[0x21] = auVar101._0_8_;
      dVar42 = (double)vmovhpd_avx(auVar101);
      pdVar29[0x25] = dVar42;
      pdVar29[0x29] = auVar104._16_8_;
      dVar42 = (double)vmovhpd_avx(auVar104._16_16_);
      pdVar29[0x2d] = dVar42;
      pdVar29[0x22] = auVar89._0_8_;
      dVar42 = (double)vmovhpd_avx(auVar89);
      pdVar29[0x26] = dVar42;
      pdVar29[0x2a] = auVar94._16_8_;
      dVar42 = (double)vmovhpd_avx(auVar94._16_16_);
      pdVar29[0x2e] = dVar42;
      pdVar29[0x32] = auVar63._0_8_;
      dVar42 = (double)vmovhpd_avx(auVar63);
      pdVar29[0x36] = dVar42;
      pdVar29[0x3a] = auVar69._16_8_;
      dVar42 = (double)vmovhpd_avx(auVar69._16_16_);
      pdVar29[0x3e] = dVar42;
      pdVar29 = pdVar29 + 0x40;
    } while (uVar31 < (ulonglong)(longlong)(int)uVar28);
  }
  if (uVar28 + 1 <= uVar10) {
    lVar34 = (longlong)(int)uVar28;
    uVar31 = uVar38 - lVar34;
    if ((longlong)uVar31 < 4) {
      uVar33 = 0;
    }
    else {
      lVar35 = (longlong)(int)uVar9 + -3;
      lVar40 = uVar38 * -8 + param_1;
      pdVar29 = param_3 + (in_R10 + lVar34) * 4;
      uVar33 = (ulonglong)(int)((uint)uVar31 & 0xfffffffc);
      lVar30 = param_2 + lVar34 * 8;
      uVar39 = 0;
      do {
        pdVar2 = (double *)(lVar40 + (lVar35 * 8 + 8) * uVar38 + lVar34 * 8 + uVar39 * 8);
        pdVar37 = (double *)(lVar30 + uVar39 * 8);
        auVar77._0_8_ = -(*pdVar2 * *pdVar37);
        auVar77._8_8_ = -(pdVar2[1] * pdVar37[1]);
        auVar83._16_8_ = -(pdVar2[2] * pdVar37[2]);
        auVar83._0_16_ = auVar77;
        auVar83._24_8_ = -(pdVar2[3] * pdVar37[3]);
        *pdVar29 = auVar77._0_8_;
        dVar42 = (double)vmovhpd_avx(auVar77);
        pdVar29[4] = dVar42;
        pdVar29[8] = auVar83._16_8_;
        dVar42 = (double)vmovhpd_avx(auVar83._16_16_);
        pdVar29[0xc] = dVar42;
        pdVar37 = (double *)((lVar35 * 8 + 0x10) * uVar38 + lVar40 + lVar34 * 8 + uVar39 * 8);
        pdVar2 = (double *)(lVar30 + uVar39 * 8);
        auVar46._0_8_ = -(*pdVar37 * *pdVar2);
        auVar46._8_8_ = -(pdVar37[1] * pdVar2[1]);
        auVar54._16_8_ = -(pdVar37[2] * pdVar2[2]);
        auVar54._0_16_ = auVar46;
        auVar54._24_8_ = -(pdVar37[3] * pdVar2[3]);
        pdVar29[1] = auVar46._0_8_;
        dVar42 = (double)vmovhpd_avx(auVar46);
        pdVar29[5] = dVar42;
        pdVar29[9] = auVar54._16_8_;
        dVar42 = (double)vmovhpd_avx(auVar54._16_16_);
        pdVar29[0xd] = dVar42;
        pdVar37 = (double *)((lVar35 * 8 + 0x18) * uVar38 + lVar40 + lVar34 * 8 + uVar39 * 8);
        pdVar2 = (double *)(lVar30 + uVar39 * 8);
        uVar39 = uVar39 + 4;
        auVar102._0_8_ = -(*pdVar37 * *pdVar2);
        auVar102._8_8_ = -(pdVar37[1] * pdVar2[1]);
        auVar105._16_8_ = -(pdVar37[2] * pdVar2[2]);
        auVar105._0_16_ = auVar102;
        auVar105._24_8_ = -(pdVar37[3] * pdVar2[3]);
        pdVar29[2] = auVar102._0_8_;
        dVar42 = (double)vmovhpd_avx(auVar102);
        pdVar29[6] = dVar42;
        pdVar29[10] = auVar105._16_8_;
        dVar42 = (double)vmovhpd_avx(auVar105._16_16_);
        pdVar29[0xe] = dVar42;
        pdVar29 = pdVar29 + 0x10;
      } while (uVar39 < uVar33);
    }
    lVar30 = uVar33 << 5;
    if (uVar33 < uVar31) {
      lVar35 = (longlong)(int)uVar9 + -3;
      lVar40 = param_1 + uVar38 * -8;
      do {
        pdVar29 = (double *)((longlong)param_3 + lVar30 + (in_R10 + lVar34) * 0x20);
        dVar42 = *(double *)(param_2 + lVar34 * 8 + uVar33 * 8);
        lVar30 = lVar30 + 0x20;
        lVar41 = uVar33 * 8;
        dVar5 = *(double *)((lVar35 * 8 + 0x10) * uVar38 + lVar40 + lVar34 * 8 + uVar33 * 8);
        dVar6 = *(double *)((lVar35 * 8 + 0x18) * uVar38 + lVar40 + lVar34 * 8 + uVar33 * 8);
        uVar33 = uVar33 + 1;
        *pdVar29 = -(dVar42 * *(double *)(lVar40 + (lVar35 * 8 + 8) * uVar38 + lVar34 * 8 + lVar41))
        ;
        pdVar29[1] = -(dVar42 * dVar5);
        pdVar29[2] = -(dVar42 * dVar6);
      } while (uVar33 < uVar31);
    }
  }
  return;
}



// ===== 0x180002610  FUN_180002610 =====

void FUN_180002610(longlong param_1,ulonglong param_2,double *param_3,uint *param_4,uint *param_5)

{
  longlong lVar1;
  ulonglong *puVar2;
  double *pdVar3;
  double *pdVar4;
  double *pdVar5;
  double *pdVar6;
  double *pdVar7;
  double *pdVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  uint uVar12;
  uint uVar13;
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
  bool bVar25;
  uint uVar26;
  longlong lVar27;
  double *pdVar28;
  longlong lVar29;
  ulonglong uVar30;
  ulonglong uVar31;
  longlong lVar32;
  double *pdVar33;
  ulonglong uVar34;
  int iVar35;
  longlong in_R11;
  ulonglong uVar36;
  longlong lVar37;
  longlong lVar38;
  ulonglong uVar39;
  double dVar40;
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
  undefined1 auVar67 [16];
  undefined1 auVar68 [16];
  undefined1 auVar69 [16];
  undefined1 auVar70 [16];
  undefined1 auVar71 [16];
  undefined1 auVar76 [16];
  undefined1 auVar77 [16];
  undefined1 auVar78 [16];
  undefined1 auVar79 [16];
  undefined1 auVar80 [16];
  undefined1 auVar81 [16];
  undefined1 auVar82 [16];
  undefined1 auVar88 [16];
  undefined1 auVar89 [16];
  undefined1 auVar90 [16];
  undefined1 auVar93 [16];
  undefined1 auVar94 [16];
  undefined1 auVar95 [16];
  undefined1 auVar96 [16];
  undefined1 auVar97 [16];
  undefined1 auVar98 [16];
  undefined1 auVar99 [16];
  undefined1 auVar100 [16];
  undefined1 auVar101 [16];
  undefined1 auVar102 [16];
  undefined1 auVar46 [32];
  undefined1 auVar47 [32];
  undefined1 auVar48 [32];
  undefined1 auVar49 [32];
  undefined1 auVar50 [32];
  undefined1 auVar57 [32];
  undefined1 auVar58 [32];
  undefined1 auVar59 [32];
  undefined1 auVar60 [32];
  undefined1 auVar61 [32];
  undefined1 auVar72 [32];
  undefined1 auVar73 [32];
  undefined1 auVar74 [32];
  undefined1 auVar75 [32];
  undefined1 auVar83 [32];
  undefined1 auVar84 [32];
  undefined1 auVar85 [32];
  undefined1 auVar86 [32];
  undefined1 auVar87 [32];
  undefined1 auVar91 [32];
  undefined1 auVar92 [32];
  undefined1 auVar103 [32];
  undefined1 auVar104 [32];
  undefined1 auVar105 [32];
  undefined1 auVar106 [32];
  undefined1 auVar107 [32];
  undefined1 auVar108 [32];
  undefined1 auVar109 [32];
  
  uVar12 = *param_4;
  iVar35 = uVar12 - (uVar12 & 0xfffffffc);
  uVar13 = *param_5;
  uVar34 = (ulonglong)(int)uVar13;
  uVar30 = 0;
  if (0 < (longlong)uVar34) {
    lVar29 = uVar34 * -8 + param_1;
    lVar32 = uVar34 * 0x20;
    lVar37 = uVar34 * 0x10 + lVar29;
    uVar26 = (int)(uVar12 + 3 + (((uint)((int)((uVar12 - iVar35) + 3) >> 1) >> 0x1e) - iVar35)) >> 2
    ;
    lVar27 = lVar29 + uVar34 * 0x18;
    uVar31 = (ulonglong)(int)uVar26;
    uVar26 = uVar26 & 0xfffffffc;
    pdVar28 = param_3;
    do {
      in_R11 = 0;
      if (0 < (int)(uVar12 - iVar35)) {
        if ((longlong)uVar31 < 4) {
          uVar36 = 0;
        }
        else {
          uVar36 = 0;
          lVar38 = 0;
          dVar40 = *(double *)(param_2 + uVar30 * 8);
          pdVar33 = pdVar28;
          do {
            puVar2 = (ulonglong *)(param_1 + uVar30 * 8 + lVar38);
            uVar36 = uVar36 + 4;
            auVar51._8_8_ = 0;
            auVar51._0_8_ = *puVar2;
            auVar51 = vmovhpd_avx(auVar51,puVar2[uVar34 * 4]);
            auVar62._8_8_ = 0;
            auVar62._0_8_ = puVar2[uVar34 * 8];
            auVar62 = vmovhpd_avx(auVar62,(puVar2 + uVar34 * 8)[uVar34 * 4]);
            puVar2 = (ulonglong *)(lVar37 + uVar30 * 8 + lVar38);
            auVar88._8_8_ = 0;
            auVar88._0_8_ = *puVar2;
            auVar63._0_8_ = -(dVar40 * auVar51._0_8_);
            auVar63._8_8_ = -(dVar40 * auVar51._8_8_);
            auVar72._16_8_ = -(dVar40 * auVar62._0_8_);
            auVar72._0_16_ = auVar63;
            auVar72._24_8_ = -(dVar40 * auVar62._8_8_);
            auVar51 = vmovhpd_avx(auVar88,puVar2[uVar34 * 4]);
            auVar93._8_8_ = 0;
            auVar93._0_8_ = puVar2[uVar34 * 8];
            *pdVar33 = auVar63._0_8_;
            dVar9 = (double)vmovhpd_avx(auVar63);
            pdVar33[uVar34 * 4] = dVar9;
            auVar62 = vmovhpd_avx(auVar93,(puVar2 + uVar34 * 8)[uVar34 * 4]);
            puVar2 = (ulonglong *)(lVar27 + uVar30 * 8 + lVar38);
            pdVar33[uVar34 * 8] = auVar72._16_8_;
            dVar9 = (double)vmovhpd_avx(auVar72._16_16_);
            pdVar33[uVar34 * 0xc] = dVar9;
            auVar64._8_8_ = 0;
            auVar64._0_8_ = *puVar2;
            auVar94._0_8_ = -(dVar40 * auVar51._0_8_);
            auVar94._8_8_ = -(dVar40 * auVar51._8_8_);
            auVar103._16_8_ = -(dVar40 * auVar62._0_8_);
            auVar103._0_16_ = auVar94;
            auVar103._24_8_ = -(dVar40 * auVar62._8_8_);
            auVar51 = vmovhpd_avx(auVar64,puVar2[uVar34 * 4]);
            auVar76._8_8_ = 0;
            auVar76._0_8_ = puVar2[uVar34 * 8];
            pdVar33[1] = auVar94._0_8_;
            dVar9 = (double)vmovhpd_avx(auVar94);
            pdVar33[uVar34 * 4 + 1] = dVar9;
            pdVar33[uVar34 * 8 + 1] = auVar103._16_8_;
            dVar9 = (double)vmovhpd_avx(auVar103._16_16_);
            pdVar33[uVar34 * 0xc + 1] = dVar9;
            auVar62 = vmovhpd_avx(auVar76,(puVar2 + uVar34 * 8)[uVar34 * 4]);
            puVar2 = (ulonglong *)(lVar29 + lVar32 + uVar30 * 8 + lVar38);
            lVar38 = lVar38 + uVar34 * 0x80;
            auVar65._8_8_ = 0;
            auVar65._0_8_ = *puVar2;
            auVar63 = vmovhpd_avx(auVar65,puVar2[uVar34 * 4]);
            auVar95._0_8_ = -(dVar40 * auVar51._0_8_);
            auVar95._8_8_ = -(dVar40 * auVar51._8_8_);
            auVar104._16_8_ = -(dVar40 * auVar62._0_8_);
            auVar104._0_16_ = auVar95;
            auVar104._24_8_ = -(dVar40 * auVar62._8_8_);
            auVar77._8_8_ = 0;
            auVar77._0_8_ = puVar2[uVar34 * 8];
            pdVar33[2] = auVar95._0_8_;
            dVar9 = (double)vmovhpd_avx(auVar95);
            pdVar33[uVar34 * 4 + 2] = dVar9;
            pdVar33[uVar34 * 8 + 2] = auVar104._16_8_;
            dVar9 = (double)vmovhpd_avx(auVar104._16_16_);
            pdVar33[uVar34 * 0xc + 2] = dVar9;
            auVar51 = vmovhpd_avx(auVar77,(puVar2 + uVar34 * 8)[uVar34 * 4]);
            auVar96._0_8_ = -(dVar40 * auVar63._0_8_);
            auVar96._8_8_ = -(dVar40 * auVar63._8_8_);
            auVar105._16_8_ = -(dVar40 * auVar51._0_8_);
            auVar105._0_16_ = auVar96;
            auVar105._24_8_ = -(dVar40 * auVar51._8_8_);
            pdVar33[3] = auVar96._0_8_;
            dVar9 = (double)vmovhpd_avx(auVar96);
            pdVar33[uVar34 * 4 + 3] = dVar9;
            pdVar33[uVar34 * 8 + 3] = auVar105._16_8_;
            dVar9 = (double)vmovhpd_avx(auVar105._16_16_);
            pdVar33[uVar34 * 0xc + 3] = dVar9;
            pdVar33 = pdVar33 + uVar34 * 0x10;
          } while (uVar36 < (ulonglong)(longlong)(int)uVar26);
          in_R11 = (longlong)(int)(uVar26 * uVar13);
          uVar36 = (longlong)(int)uVar26;
        }
        lVar38 = lVar32 * uVar36;
        if (uVar36 < uVar31) {
          pdVar33 = (double *)(lVar38 + (longlong)pdVar28);
          dVar40 = -*(double *)(param_2 + uVar30 * 8);
          do {
            uVar36 = uVar36 + 1;
            dVar9 = *(double *)(lVar38 + lVar37 + uVar30 * 8);
            dVar10 = *(double *)(lVar38 + lVar27 + uVar30 * 8);
            dVar11 = *(double *)(lVar38 + lVar29 + lVar32 + uVar30 * 8);
            *pdVar33 = dVar40 * *(double *)(lVar38 + param_1 + uVar30 * 8);
            lVar38 = lVar38 + lVar32;
            pdVar33[1] = dVar40 * dVar9;
            pdVar33[2] = dVar40 * dVar10;
            pdVar33[3] = dVar40 * dVar11;
            pdVar33 = pdVar33 + uVar34 * 4;
          } while (uVar36 < uVar31);
          in_R11 = (longlong)(int)((int)uVar36 * uVar13);
        }
      }
      uVar30 = uVar30 + 1;
      pdVar28 = pdVar28 + 4;
    } while (uVar30 < uVar34);
  }
  if (iVar35 == 0) {
    return;
  }
  uVar26 = (uint)param_2;
  if (iVar35 != 3) {
    if (iVar35 != 2) {
      if ((longlong)uVar34 < 1) {
        return;
      }
      if (0xf < (longlong)uVar34) {
        uVar26 = uVar26 & 0x1f;
        if ((param_2 & 0x1f) != 0) {
          if ((param_2 & 7) != 0) goto LAB_18000371f;
          uVar26 = 0x20 - uVar26 >> 3;
        }
        uVar30 = (ulonglong)uVar26;
        if ((longlong)(uVar30 + 0x10) <= (longlong)uVar34) {
          uVar36 = 0;
          lVar29 = 0;
          uVar31 = (ulonglong)(int)(uVar13 - (uVar13 - uVar26 & 0xf));
          lVar27 = ((longlong)(int)uVar12 - (longlong)iVar35) * 8 * uVar34 + param_1;
          if (uVar30 != 0) {
            do {
              lVar32 = uVar36 * 8;
              lVar37 = uVar36 * 8;
              uVar36 = uVar36 + 1;
              *(double *)((longlong)param_3 + lVar29 + in_R11 * 0x20) =
                   -(*(double *)(lVar27 + lVar32) * *(double *)(param_2 + lVar37));
              lVar29 = lVar29 + 0x20;
            } while (uVar36 < uVar30);
          }
          pdVar28 = param_3 + in_R11 * 4 + uVar30 * 4;
          do {
            pdVar4 = (double *)(lVar27 + 0x20 + uVar30 * 8);
            pdVar33 = (double *)(lVar27 + uVar30 * 8);
            pdVar5 = (double *)(lVar27 + 0x30 + uVar30 * 8);
            pdVar6 = (double *)(lVar27 + 0x10 + uVar30 * 8);
            pdVar7 = (double *)(param_2 + 0x20 + uVar30 * 8);
            pdVar3 = (double *)(param_2 + uVar30 * 8);
            pdVar8 = (double *)(lVar27 + 0x40 + uVar30 * 8);
            dVar9 = *pdVar8;
            dVar10 = pdVar8[1];
            auVar55._0_8_ = -(*pdVar4 * *pdVar7);
            auVar55._8_8_ = -(pdVar4[1] * pdVar7[1]);
            auVar60._16_8_ = -(*pdVar5 * pdVar7[2]);
            auVar60._0_16_ = auVar55;
            auVar60._24_8_ = -(pdVar5[1] * pdVar7[3]);
            auVar101._0_8_ = -(*pdVar33 * *pdVar3);
            auVar101._8_8_ = -(pdVar33[1] * pdVar3[1]);
            auVar108._16_8_ = -(*pdVar6 * pdVar3[2]);
            auVar108._0_16_ = auVar101;
            auVar108._24_8_ = -(pdVar6[1] * pdVar3[3]);
            pdVar33 = (double *)(lVar27 + 0x60 + uVar30 * 8);
            dVar11 = *pdVar33;
            dVar14 = pdVar33[1];
            pdVar28[0x10] = auVar55._0_8_;
            dVar40 = (double)vmovhpd_avx(auVar55);
            pdVar28[0x14] = dVar40;
            pdVar28[0x18] = auVar60._16_8_;
            dVar40 = (double)vmovhpd_avx(auVar60._16_16_);
            pdVar28[0x1c] = dVar40;
            *pdVar28 = auVar101._0_8_;
            pdVar28[8] = auVar108._16_8_;
            dVar40 = (double)vmovhpd_avx(auVar108._16_16_);
            pdVar28[0xc] = dVar40;
            dVar40 = (double)vmovhpd_avx(auVar101);
            pdVar28[4] = dVar40;
            pdVar33 = (double *)(lVar27 + 0x50 + uVar30 * 8);
            pdVar3 = (double *)(lVar27 + 0x70 + uVar30 * 8);
            pdVar4 = (double *)(param_2 + 0x40 + uVar30 * 8);
            pdVar5 = (double *)(param_2 + 0x60 + uVar30 * 8);
            auVar102._0_8_ = -(dVar9 * *pdVar4);
            auVar102._8_8_ = -(dVar10 * pdVar4[1]);
            auVar109._16_8_ = -(*pdVar33 * pdVar4[2]);
            auVar109._0_16_ = auVar102;
            auVar109._24_8_ = -(pdVar33[1] * pdVar4[3]);
            uVar30 = uVar30 + 0x10;
            auVar56._0_8_ = -(dVar11 * *pdVar5);
            auVar56._8_8_ = -(dVar14 * pdVar5[1]);
            auVar61._16_8_ = -(*pdVar3 * pdVar5[2]);
            auVar61._0_16_ = auVar56;
            auVar61._24_8_ = -(pdVar3[1] * pdVar5[3]);
            pdVar28[0x20] = auVar102._0_8_;
            dVar40 = (double)vmovhpd_avx(auVar102);
            pdVar28[0x24] = dVar40;
            pdVar28[0x28] = auVar109._16_8_;
            dVar40 = (double)vmovhpd_avx(auVar109._16_16_);
            pdVar28[0x2c] = dVar40;
            pdVar28[0x30] = auVar56._0_8_;
            dVar40 = (double)vmovhpd_avx(auVar56);
            pdVar28[0x34] = dVar40;
            pdVar28[0x38] = auVar61._16_8_;
            dVar40 = (double)vmovhpd_avx(auVar61._16_16_);
            pdVar28[0x3c] = dVar40;
            pdVar28 = pdVar28 + 0x40;
          } while (uVar30 < uVar31);
          goto LAB_1800036a1;
        }
      }
LAB_18000371f:
      uVar31 = 0;
LAB_1800036a1:
      lVar27 = uVar31 << 5;
      if (uVar34 <= uVar31) {
        return;
      }
      do {
        lVar29 = uVar31 * 8;
        lVar32 = uVar31 * 8;
        uVar31 = uVar31 + 1;
        *(double *)((longlong)param_3 + lVar27 + in_R11 * 0x20) =
             -(*(double *)
                (((longlong)(int)uVar12 - (longlong)iVar35) * 8 * uVar34 + param_1 + lVar29) *
              *(double *)(param_2 + lVar32));
        lVar27 = lVar27 + 0x20;
      } while (uVar31 < uVar34);
      return;
    }
    if ((longlong)uVar34 < 1) {
      return;
    }
    bVar25 = false;
    if (0xf < (int)uVar13) {
      uVar26 = uVar26 & 0x1f;
      if ((param_2 & 0x1f) != 0) {
        if ((param_2 & 7) != 0) goto LAB_180003716;
        uVar26 = 0x20 - uVar26 >> 3;
      }
      uVar30 = (ulonglong)uVar26;
      if ((int)(uVar26 + 0x10) <= (int)uVar13) {
        lVar29 = uVar34 * -8 + param_1;
        uVar36 = 0;
        lVar27 = (((longlong)(int)uVar12 + -2) * 8 + 8) * uVar34 + lVar29;
        lVar29 = lVar29 + (((longlong)(int)uVar12 + -2) * 8 + 0x10) * uVar34;
        iVar35 = uVar13 - (uVar13 - uVar26 & 0xf);
        uVar31 = uVar36;
        if (uVar30 != 0) {
          do {
            dVar40 = *(double *)(param_2 + uVar36 * 8);
            lVar32 = uVar36 * 8;
            dVar9 = *(double *)(lVar29 + uVar36 * 8);
            uVar36 = uVar36 + 1;
            *(double *)((longlong)param_3 + uVar31 + in_R11 * 0x20) =
                 -(dVar40 * *(double *)(lVar27 + lVar32));
            *(double *)((longlong)param_3 + uVar31 + 8 + in_R11 * 0x20) = -(dVar40 * dVar9);
            uVar31 = uVar31 + 0x20;
          } while (uVar36 < uVar30);
        }
        pdVar28 = param_3 + in_R11 * 4 + uVar30 * 4;
        do {
          pdVar33 = (double *)(param_2 + uVar30 * 8);
          dVar9 = *pdVar33;
          dVar10 = pdVar33[1];
          dVar11 = pdVar33[2];
          dVar14 = pdVar33[3];
          pdVar33 = (double *)(param_2 + 0x20 + uVar30 * 8);
          dVar15 = *pdVar33;
          dVar16 = pdVar33[1];
          dVar17 = pdVar33[2];
          dVar18 = pdVar33[3];
          pdVar33 = (double *)(lVar27 + uVar30 * 8);
          pdVar3 = (double *)(lVar27 + 0x20 + uVar30 * 8);
          pdVar4 = (double *)(lVar27 + 0x10 + uVar30 * 8);
          pdVar5 = (double *)(lVar27 + 0x30 + uVar30 * 8);
          auVar69._0_8_ = -(*pdVar33 * dVar9);
          auVar69._8_8_ = -(pdVar33[1] * dVar10);
          auVar74._16_8_ = -(*pdVar4 * dVar11);
          auVar74._0_16_ = auVar69;
          auVar74._24_8_ = -(pdVar4[1] * dVar14);
          auVar80._0_8_ = -(*pdVar3 * dVar15);
          auVar80._8_8_ = -(pdVar3[1] * dVar16);
          auVar85._16_8_ = -(*pdVar5 * dVar17);
          auVar85._0_16_ = auVar80;
          auVar85._24_8_ = -(pdVar5[1] * dVar18);
          *pdVar28 = auVar69._0_8_;
          dVar40 = (double)vmovhpd_avx(auVar69);
          pdVar28[4] = dVar40;
          pdVar33 = (double *)(lVar29 + uVar30 * 8);
          dVar19 = *pdVar33;
          dVar20 = pdVar33[1];
          pdVar28[8] = auVar74._16_8_;
          dVar40 = (double)vmovhpd_avx(auVar74._16_16_);
          pdVar28[0xc] = dVar40;
          pdVar33 = (double *)(lVar29 + 0x20 + uVar30 * 8);
          dVar21 = *pdVar33;
          dVar22 = pdVar33[1];
          pdVar28[0x10] = auVar80._0_8_;
          pdVar28[0x18] = auVar85._16_8_;
          dVar40 = (double)vmovhpd_avx(auVar85._16_16_);
          pdVar28[0x1c] = dVar40;
          dVar40 = (double)vmovhpd_avx(auVar80);
          pdVar28[0x14] = dVar40;
          pdVar33 = (double *)(lVar29 + 0x10 + uVar30 * 8);
          pdVar3 = (double *)(lVar29 + 0x30 + uVar30 * 8);
          auVar99._0_8_ = -(dVar9 * dVar19);
          auVar99._8_8_ = -(dVar10 * dVar20);
          auVar107._16_8_ = -(dVar11 * *pdVar33);
          auVar107._0_16_ = auVar99;
          auVar107._24_8_ = -(dVar14 * pdVar33[1]);
          auVar44._0_8_ = -(dVar15 * dVar21);
          auVar44._8_8_ = -(dVar16 * dVar22);
          auVar49._16_8_ = -(dVar17 * *pdVar3);
          auVar49._0_16_ = auVar44;
          auVar49._24_8_ = -(dVar18 * pdVar3[1]);
          pdVar33 = (double *)(param_2 + 0x40 + uVar30 * 8);
          dVar9 = *pdVar33;
          dVar10 = pdVar33[1];
          dVar11 = pdVar33[2];
          dVar14 = pdVar33[3];
          pdVar33 = (double *)(lVar27 + 0x40 + uVar30 * 8);
          dVar19 = *pdVar33;
          dVar20 = pdVar33[1];
          pdVar28[1] = auVar99._0_8_;
          pdVar28[9] = auVar107._16_8_;
          dVar40 = (double)vmovhpd_avx(auVar107._16_16_);
          pdVar28[0xd] = dVar40;
          pdVar33 = (double *)(lVar27 + 0x60 + uVar30 * 8);
          dVar21 = *pdVar33;
          dVar22 = pdVar33[1];
          dVar40 = (double)vmovhpd_avx(auVar99);
          pdVar28[5] = dVar40;
          pdVar28[0x11] = auVar44._0_8_;
          pdVar28[0x19] = auVar49._16_8_;
          dVar40 = (double)vmovhpd_avx(auVar49._16_16_);
          pdVar28[0x1d] = dVar40;
          dVar40 = (double)vmovhpd_avx(auVar44);
          pdVar28[0x15] = dVar40;
          pdVar33 = (double *)(lVar27 + 0x70 + uVar30 * 8);
          pdVar3 = (double *)(param_2 + 0x60 + uVar30 * 8);
          dVar15 = *pdVar3;
          dVar16 = pdVar3[1];
          dVar17 = pdVar3[2];
          dVar18 = pdVar3[3];
          pdVar3 = (double *)(lVar27 + 0x50 + uVar30 * 8);
          auVar81._0_8_ = -(dVar19 * dVar9);
          auVar81._8_8_ = -(dVar20 * dVar10);
          auVar86._16_8_ = -(*pdVar3 * dVar11);
          auVar86._0_16_ = auVar81;
          auVar86._24_8_ = -(pdVar3[1] * dVar14);
          auVar45._0_8_ = -(dVar21 * dVar15);
          auVar45._8_8_ = -(dVar22 * dVar16);
          auVar50._16_8_ = -(*pdVar33 * dVar17);
          auVar50._0_16_ = auVar45;
          auVar50._24_8_ = -(pdVar33[1] * dVar18);
          pdVar28[0x20] = auVar81._0_8_;
          dVar40 = (double)vmovhpd_avx(auVar81);
          pdVar28[0x24] = dVar40;
          pdVar28[0x30] = auVar45._0_8_;
          dVar40 = (double)vmovhpd_avx(auVar45);
          pdVar28[0x34] = dVar40;
          pdVar33 = (double *)(lVar29 + 0x40 + uVar30 * 8);
          dVar19 = *pdVar33;
          dVar20 = pdVar33[1];
          pdVar33 = (double *)(lVar29 + 0x60 + uVar30 * 8);
          dVar21 = *pdVar33;
          dVar22 = pdVar33[1];
          pdVar28[0x28] = auVar86._16_8_;
          dVar40 = (double)vmovhpd_avx(auVar86._16_16_);
          pdVar28[0x2c] = dVar40;
          pdVar28[0x38] = auVar50._16_8_;
          dVar40 = (double)vmovhpd_avx(auVar50._16_16_);
          pdVar28[0x3c] = dVar40;
          pdVar33 = (double *)(lVar29 + 0x50 + uVar30 * 8);
          pdVar3 = (double *)(lVar29 + 0x70 + uVar30 * 8);
          uVar30 = uVar30 + 0x10;
          auVar70._0_8_ = -(dVar19 * dVar9);
          auVar70._8_8_ = -(dVar20 * dVar10);
          auVar75._16_8_ = -(*pdVar33 * dVar11);
          auVar75._0_16_ = auVar70;
          auVar75._24_8_ = -(pdVar33[1] * dVar14);
          auVar82._0_8_ = -(dVar21 * dVar15);
          auVar82._8_8_ = -(dVar22 * dVar16);
          auVar87._16_8_ = -(*pdVar3 * dVar17);
          auVar87._0_16_ = auVar82;
          auVar87._24_8_ = -(pdVar3[1] * dVar18);
          pdVar28[0x21] = auVar70._0_8_;
          dVar40 = (double)vmovhpd_avx(auVar70);
          pdVar28[0x25] = dVar40;
          pdVar28[0x29] = auVar75._16_8_;
          dVar40 = (double)vmovhpd_avx(auVar75._16_16_);
          pdVar28[0x2d] = dVar40;
          pdVar28[0x31] = auVar82._0_8_;
          dVar40 = (double)vmovhpd_avx(auVar82);
          pdVar28[0x35] = dVar40;
          pdVar28[0x39] = auVar87._16_8_;
          dVar40 = (double)vmovhpd_avx(auVar87._16_16_);
          pdVar28[0x3d] = dVar40;
          pdVar28 = pdVar28 + 0x40;
        } while (uVar30 < (ulonglong)(longlong)iVar35);
        goto LAB_180003368;
      }
    }
LAB_180003716:
    bVar25 = true;
    iVar35 = 0;
LAB_180003368:
    if (uVar13 < iVar35 + 1U) {
      return;
    }
    lVar27 = (longlong)iVar35;
    uVar30 = uVar34 - lVar27;
    if ((bVar25) || ((longlong)uVar30 < 2)) {
      uVar31 = 0;
    }
    else {
      lVar32 = uVar34 * -8 + param_1;
      uVar31 = (ulonglong)(int)((uint)uVar30 & 0xfffffffe);
      pdVar28 = param_3 + (in_R11 + lVar27) * 4;
      uVar36 = 0;
      lVar29 = param_2 + lVar27 * 8;
      do {
        pdVar3 = (double *)
                 (lVar32 + (((longlong)(int)uVar12 + -2) * 8 + 8) * uVar34 + lVar27 * 8 + uVar36 * 8
                 );
        pdVar33 = (double *)(lVar29 + uVar36 * 8);
        auVar71._0_8_ = -(*pdVar3 * *pdVar33);
        auVar71._8_8_ = -(pdVar3[1] * pdVar33[1]);
        *pdVar28 = auVar71._0_8_;
        dVar40 = (double)vmovhpd_avx(auVar71);
        pdVar28[4] = dVar40;
        pdVar33 = (double *)
                  ((((longlong)(int)uVar12 + -2) * 8 + 0x10) * uVar34 + lVar32 + lVar27 * 8 +
                  uVar36 * 8);
        pdVar3 = (double *)(lVar29 + uVar36 * 8);
        auVar100._0_8_ = -(*pdVar33 * *pdVar3);
        auVar100._8_8_ = -(pdVar33[1] * pdVar3[1]);
        uVar36 = uVar36 + 2;
        pdVar28[1] = auVar100._0_8_;
        dVar40 = (double)vmovhpd_avx(auVar100);
        pdVar28[5] = dVar40;
        pdVar28 = pdVar28 + 8;
      } while (uVar36 < uVar31);
    }
    lVar29 = uVar31 << 5;
    if (uVar30 <= uVar31) {
      return;
    }
    lVar32 = param_1 + uVar34 * -8;
    do {
      dVar40 = *(double *)(param_2 + lVar27 * 8 + uVar31 * 8);
      lVar37 = uVar31 * 8;
      dVar9 = *(double *)
               ((((longlong)(int)uVar12 + -2) * 8 + 0x10) * uVar34 + lVar32 + lVar27 * 8 +
               uVar31 * 8);
      uVar31 = uVar31 + 1;
      *(double *)((longlong)param_3 + lVar29 + (in_R11 + lVar27) * 0x20) =
           -(dVar40 * *(double *)
                       (lVar32 + (((longlong)(int)uVar12 + -2) * 8 + 8) * uVar34 + lVar27 * 8 +
                       lVar37));
      *(double *)((longlong)param_3 + lVar29 + 8 + (in_R11 + lVar27) * 0x20) = -(dVar40 * dVar9);
      lVar29 = lVar29 + 0x20;
    } while (uVar31 < uVar30);
    return;
  }
  if ((longlong)uVar34 < 1) {
    return;
  }
  bVar25 = false;
  if (0xf < (int)uVar13) {
    uVar26 = uVar26 & 0x1f;
    if ((param_2 & 0x1f) != 0) {
      if ((param_2 & 7) != 0) goto LAB_18000370c;
      uVar26 = 0x20 - uVar26 >> 3;
    }
    uVar30 = (ulonglong)uVar26;
    if ((int)(uVar26 + 0x10) <= (int)uVar13) {
      lVar37 = (longlong)(int)uVar12 + -3;
      lVar32 = uVar34 * -8 + param_1;
      uVar36 = 0;
      lVar27 = (lVar37 * 8 + 8) * uVar34 + lVar32;
      iVar35 = uVar13 - (uVar13 - uVar26 & 0xf);
      lVar29 = (lVar37 * 8 + 0x10) * uVar34 + lVar32;
      lVar32 = lVar32 + (lVar37 * 8 + 0x18) * uVar34;
      uVar31 = uVar36;
      if (uVar30 != 0) {
        do {
          dVar40 = *(double *)(param_2 + uVar31 * 8);
          dVar9 = *(double *)(lVar29 + uVar31 * 8);
          dVar10 = *(double *)(lVar32 + uVar31 * 8);
          uVar39 = uVar31 + 1;
          *(double *)((longlong)param_3 + uVar36 + in_R11 * 0x20) =
               -(dVar40 * *(double *)(lVar27 + uVar31 * 8));
          *(double *)((longlong)param_3 + uVar36 + 8 + in_R11 * 0x20) = -(dVar40 * dVar9);
          *(double *)((longlong)param_3 + uVar36 + 0x10 + in_R11 * 0x20) = -(dVar40 * dVar10);
          uVar36 = uVar36 + 0x20;
          uVar31 = uVar39;
        } while (uVar39 < uVar30);
      }
      pdVar28 = param_3 + in_R11 * 4 + uVar30 * 4;
      do {
        pdVar33 = (double *)(param_2 + uVar30 * 8);
        dVar9 = *pdVar33;
        dVar10 = pdVar33[1];
        dVar11 = pdVar33[2];
        dVar14 = pdVar33[3];
        pdVar33 = (double *)(param_2 + 0x20 + uVar30 * 8);
        dVar15 = *pdVar33;
        dVar16 = pdVar33[1];
        dVar17 = pdVar33[2];
        dVar18 = pdVar33[3];
        pdVar33 = (double *)(lVar27 + uVar30 * 8);
        pdVar3 = (double *)(lVar27 + 0x20 + uVar30 * 8);
        pdVar4 = (double *)(lVar27 + 0x10 + uVar30 * 8);
        pdVar5 = (double *)(lVar27 + 0x30 + uVar30 * 8);
        auVar52._0_8_ = -(*pdVar33 * dVar9);
        auVar52._8_8_ = -(pdVar33[1] * dVar10);
        auVar57._16_8_ = -(*pdVar4 * dVar11);
        auVar57._0_16_ = auVar52;
        auVar57._24_8_ = -(pdVar4[1] * dVar14);
        auVar97._0_8_ = -(*pdVar3 * dVar15);
        auVar97._8_8_ = -(pdVar3[1] * dVar16);
        auVar106._16_8_ = -(*pdVar5 * dVar17);
        auVar106._0_16_ = auVar97;
        auVar106._24_8_ = -(pdVar5[1] * dVar18);
        *pdVar28 = auVar52._0_8_;
        dVar40 = (double)vmovhpd_avx(auVar52);
        pdVar28[4] = dVar40;
        pdVar33 = (double *)(lVar29 + uVar30 * 8);
        dVar19 = *pdVar33;
        dVar20 = pdVar33[1];
        pdVar28[8] = auVar57._16_8_;
        dVar40 = (double)vmovhpd_avx(auVar57._16_16_);
        pdVar28[0xc] = dVar40;
        pdVar33 = (double *)(lVar29 + 0x20 + uVar30 * 8);
        dVar21 = *pdVar33;
        dVar22 = pdVar33[1];
        pdVar28[0x10] = auVar97._0_8_;
        pdVar28[0x18] = auVar106._16_8_;
        dVar40 = (double)vmovhpd_avx(auVar106._16_16_);
        pdVar28[0x1c] = dVar40;
        dVar40 = (double)vmovhpd_avx(auVar97);
        pdVar28[0x14] = dVar40;
        pdVar33 = (double *)(lVar29 + 0x10 + uVar30 * 8);
        auVar41._0_8_ = -(dVar9 * dVar19);
        auVar41._8_8_ = -(dVar10 * dVar20);
        auVar46._16_8_ = -(dVar11 * *pdVar33);
        auVar46._0_16_ = auVar41;
        auVar46._24_8_ = -(dVar14 * pdVar33[1]);
        pdVar33 = (double *)(lVar29 + 0x30 + uVar30 * 8);
        auVar89._0_8_ = -(dVar15 * dVar21);
        auVar89._8_8_ = -(dVar16 * dVar22);
        auVar91._16_8_ = -(dVar17 * *pdVar33);
        auVar91._0_16_ = auVar89;
        auVar91._24_8_ = -(dVar18 * pdVar33[1]);
        pdVar28[1] = auVar41._0_8_;
        dVar40 = (double)vmovhpd_avx(auVar41);
        pdVar28[5] = dVar40;
        pdVar33 = (double *)(lVar32 + uVar30 * 8);
        dVar21 = *pdVar33;
        dVar22 = pdVar33[1];
        pdVar28[9] = auVar46._16_8_;
        dVar40 = (double)vmovhpd_avx(auVar46._16_16_);
        pdVar28[0xd] = dVar40;
        pdVar33 = (double *)(lVar32 + 0x20 + uVar30 * 8);
        dVar23 = *pdVar33;
        dVar24 = pdVar33[1];
        pdVar28[0x11] = auVar89._0_8_;
        dVar40 = (double)vmovhpd_avx(auVar89);
        pdVar28[0x15] = dVar40;
        pdVar28[0x19] = auVar91._16_8_;
        dVar40 = (double)vmovhpd_avx(auVar91._16_16_);
        pdVar28[0x1d] = dVar40;
        pdVar33 = (double *)(lVar32 + 0x10 + uVar30 * 8);
        pdVar3 = (double *)(lVar32 + 0x30 + uVar30 * 8);
        pdVar4 = (double *)(lVar27 + 0x40 + uVar30 * 8);
        dVar19 = *pdVar4;
        dVar20 = pdVar4[1];
        auVar78._0_8_ = -(dVar9 * dVar21);
        auVar78._8_8_ = -(dVar10 * dVar22);
        auVar83._16_8_ = -(dVar11 * *pdVar33);
        auVar83._0_16_ = auVar78;
        auVar83._24_8_ = -(dVar14 * pdVar33[1]);
        auVar53._0_8_ = -(dVar15 * dVar23);
        auVar53._8_8_ = -(dVar16 * dVar24);
        auVar58._16_8_ = -(dVar17 * *pdVar3);
        auVar58._0_16_ = auVar53;
        auVar58._24_8_ = -(dVar18 * pdVar3[1]);
        pdVar28[2] = auVar78._0_8_;
        pdVar28[10] = auVar83._16_8_;
        dVar40 = (double)vmovhpd_avx(auVar83._16_16_);
        pdVar28[0xe] = dVar40;
        pdVar33 = (double *)(lVar27 + 0x60 + uVar30 * 8);
        dVar21 = *pdVar33;
        dVar22 = pdVar33[1];
        dVar40 = (double)vmovhpd_avx(auVar78);
        pdVar28[6] = dVar40;
        pdVar33 = (double *)(param_2 + 0x40 + uVar30 * 8);
        dVar9 = *pdVar33;
        dVar10 = pdVar33[1];
        dVar11 = pdVar33[2];
        dVar14 = pdVar33[3];
        pdVar28[0x12] = auVar53._0_8_;
        dVar40 = (double)vmovhpd_avx(auVar53);
        pdVar28[0x16] = dVar40;
        pdVar28[0x1a] = auVar58._16_8_;
        dVar40 = (double)vmovhpd_avx(auVar58._16_16_);
        pdVar28[0x1e] = dVar40;
        pdVar33 = (double *)(lVar27 + 0x70 + uVar30 * 8);
        pdVar3 = (double *)(param_2 + 0x60 + uVar30 * 8);
        dVar15 = *pdVar3;
        dVar16 = pdVar3[1];
        dVar17 = pdVar3[2];
        dVar18 = pdVar3[3];
        auVar54._0_8_ = -(dVar21 * dVar15);
        auVar54._8_8_ = -(dVar22 * dVar16);
        auVar59._16_8_ = -(*pdVar33 * dVar17);
        auVar59._0_16_ = auVar54;
        auVar59._24_8_ = -(pdVar33[1] * dVar18);
        pdVar33 = (double *)(lVar27 + 0x50 + uVar30 * 8);
        auVar42._0_8_ = -(dVar19 * dVar9);
        auVar42._8_8_ = -(dVar20 * dVar10);
        auVar47._16_8_ = -(*pdVar33 * dVar11);
        auVar47._0_16_ = auVar42;
        auVar47._24_8_ = -(pdVar33[1] * dVar14);
        pdVar28[0x20] = auVar42._0_8_;
        dVar40 = (double)vmovhpd_avx(auVar42);
        pdVar28[0x24] = dVar40;
        pdVar33 = (double *)(lVar29 + 0x40 + uVar30 * 8);
        dVar19 = *pdVar33;
        dVar20 = pdVar33[1];
        pdVar28[0x28] = auVar47._16_8_;
        dVar40 = (double)vmovhpd_avx(auVar47._16_16_);
        pdVar28[0x2c] = dVar40;
        pdVar28[0x30] = auVar54._0_8_;
        dVar40 = (double)vmovhpd_avx(auVar54);
        pdVar28[0x34] = dVar40;
        pdVar33 = (double *)(lVar29 + 0x60 + uVar30 * 8);
        dVar21 = *pdVar33;
        dVar22 = pdVar33[1];
        pdVar28[0x38] = auVar59._16_8_;
        dVar40 = (double)vmovhpd_avx(auVar59._16_16_);
        pdVar28[0x3c] = dVar40;
        pdVar33 = (double *)(lVar29 + 0x50 + uVar30 * 8);
        pdVar3 = (double *)(lVar29 + 0x70 + uVar30 * 8);
        auVar90._0_8_ = -(dVar19 * dVar9);
        auVar90._8_8_ = -(dVar20 * dVar10);
        auVar92._16_8_ = -(*pdVar33 * dVar11);
        auVar92._0_16_ = auVar90;
        auVar92._24_8_ = -(pdVar33[1] * dVar14);
        auVar43._0_8_ = -(dVar21 * dVar15);
        auVar43._8_8_ = -(dVar22 * dVar16);
        auVar48._16_8_ = -(*pdVar3 * dVar17);
        auVar48._0_16_ = auVar43;
        auVar48._24_8_ = -(pdVar3[1] * dVar18);
        pdVar28[0x21] = auVar90._0_8_;
        dVar40 = (double)vmovhpd_avx(auVar90);
        pdVar28[0x25] = dVar40;
        pdVar28[0x29] = auVar92._16_8_;
        dVar40 = (double)vmovhpd_avx(auVar92._16_16_);
        pdVar28[0x2d] = dVar40;
        pdVar33 = (double *)(lVar32 + 0x40 + uVar30 * 8);
        dVar19 = *pdVar33;
        dVar20 = pdVar33[1];
        pdVar33 = (double *)(lVar32 + 0x60 + uVar30 * 8);
        dVar21 = *pdVar33;
        dVar22 = pdVar33[1];
        pdVar28[0x31] = auVar43._0_8_;
        dVar40 = (double)vmovhpd_avx(auVar43);
        pdVar28[0x35] = dVar40;
        pdVar28[0x39] = auVar48._16_8_;
        dVar40 = (double)vmovhpd_avx(auVar48._16_16_);
        pdVar28[0x3d] = dVar40;
        pdVar33 = (double *)(lVar32 + 0x50 + uVar30 * 8);
        pdVar3 = (double *)(lVar32 + 0x70 + uVar30 * 8);
        uVar30 = uVar30 + 0x10;
        auVar79._0_8_ = -(dVar19 * dVar9);
        auVar79._8_8_ = -(dVar20 * dVar10);
        auVar84._16_8_ = -(*pdVar33 * dVar11);
        auVar84._0_16_ = auVar79;
        auVar84._24_8_ = -(pdVar33[1] * dVar14);
        auVar66._0_8_ = -(dVar21 * dVar15);
        auVar66._8_8_ = -(dVar22 * dVar16);
        auVar73._16_8_ = -(*pdVar3 * dVar17);
        auVar73._0_16_ = auVar66;
        auVar73._24_8_ = -(pdVar3[1] * dVar18);
        pdVar28[0x22] = auVar79._0_8_;
        dVar40 = (double)vmovhpd_avx(auVar79);
        pdVar28[0x26] = dVar40;
        pdVar28[0x2a] = auVar84._16_8_;
        dVar40 = (double)vmovhpd_avx(auVar84._16_16_);
        pdVar28[0x2e] = dVar40;
        pdVar28[0x32] = auVar66._0_8_;
        dVar40 = (double)vmovhpd_avx(auVar66);
        pdVar28[0x36] = dVar40;
        pdVar28[0x3a] = auVar73._16_8_;
        dVar40 = (double)vmovhpd_avx(auVar73._16_16_);
        pdVar28[0x3e] = dVar40;
        pdVar28 = pdVar28 + 0x40;
      } while (uVar30 < (ulonglong)(longlong)iVar35);
      goto LAB_180002e44;
    }
  }
LAB_18000370c:
  bVar25 = true;
  iVar35 = 0;
LAB_180002e44:
  if (iVar35 + 1U <= uVar13) {
    lVar27 = (longlong)iVar35;
    uVar30 = uVar34 - lVar27;
    if ((bVar25) || ((longlong)uVar30 < 2)) {
      uVar31 = 0;
    }
    else {
      lVar32 = (longlong)(int)uVar12 + -3;
      lVar37 = uVar34 * -8 + param_1;
      pdVar28 = param_3 + (in_R11 + lVar27) * 4;
      uVar31 = (ulonglong)(int)((uint)uVar30 & 0xfffffffe);
      lVar29 = param_2 + lVar27 * 8;
      uVar36 = 0;
      do {
        pdVar33 = (double *)(lVar37 + (lVar32 * 8 + 8) * uVar34 + lVar27 * 8 + uVar36 * 8);
        pdVar3 = (double *)(lVar29 + uVar36 * 8);
        auVar67._0_8_ = -(*pdVar33 * *pdVar3);
        auVar67._8_8_ = -(pdVar33[1] * pdVar3[1]);
        *pdVar28 = auVar67._0_8_;
        dVar40 = (double)vmovhpd_avx(auVar67);
        pdVar28[4] = dVar40;
        pdVar33 = (double *)((lVar32 * 8 + 0x10) * uVar34 + lVar37 + lVar27 * 8 + uVar36 * 8);
        pdVar3 = (double *)(lVar29 + uVar36 * 8);
        auVar98._0_8_ = -(*pdVar33 * *pdVar3);
        auVar98._8_8_ = -(pdVar33[1] * pdVar3[1]);
        pdVar28[1] = auVar98._0_8_;
        dVar40 = (double)vmovhpd_avx(auVar98);
        pdVar28[5] = dVar40;
        pdVar33 = (double *)((lVar32 * 8 + 0x18) * uVar34 + lVar37 + lVar27 * 8 + uVar36 * 8);
        pdVar3 = (double *)(lVar29 + uVar36 * 8);
        auVar68._0_8_ = -(*pdVar33 * *pdVar3);
        auVar68._8_8_ = -(pdVar33[1] * pdVar3[1]);
        uVar36 = uVar36 + 2;
        pdVar28[2] = auVar68._0_8_;
        dVar40 = (double)vmovhpd_avx(auVar68);
        pdVar28[6] = dVar40;
        pdVar28 = pdVar28 + 8;
      } while (uVar36 < uVar31);
    }
    lVar29 = uVar31 << 5;
    if (uVar31 < uVar30) {
      lVar38 = in_R11 + lVar27;
      lVar32 = (longlong)(int)uVar12 + -3;
      lVar37 = param_1 + uVar34 * -8;
      do {
        dVar40 = *(double *)(param_2 + lVar27 * 8 + uVar31 * 8);
        lVar1 = uVar31 * 8;
        dVar9 = *(double *)((lVar32 * 8 + 0x10) * uVar34 + lVar37 + lVar27 * 8 + uVar31 * 8);
        dVar10 = *(double *)((lVar32 * 8 + 0x18) * uVar34 + lVar37 + lVar27 * 8 + uVar31 * 8);
        uVar31 = uVar31 + 1;
        *(double *)((longlong)param_3 + lVar29 + lVar38 * 0x20) =
             -(dVar40 * *(double *)(lVar37 + (lVar32 * 8 + 8) * uVar34 + lVar27 * 8 + lVar1));
        *(double *)((longlong)param_3 + lVar29 + 8 + lVar38 * 0x20) = -(dVar40 * dVar9);
        *(double *)((longlong)param_3 + lVar29 + 0x10 + lVar38 * 0x20) = -(dVar40 * dVar10);
        lVar29 = lVar29 + 0x20;
      } while (uVar31 < uVar30);
    }
  }
  return;
}



// ===== 0x180003730  FUN_180003730 =====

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

