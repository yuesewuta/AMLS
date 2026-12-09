// ===== 0x18015a830  pme_DoubleSelim =====

/* void __cdecl pme_DoubleSelim(unsigned int,double * __ptr64,double * __ptr64,double *
   __ptr64,double * __ptr64,double * __ptr64,double * __ptr64,double const * __ptr64,int &
   __ptr64,int & __ptr64) */

void __cdecl
pme_DoubleSelim(uint param_1,double *param_2,double *param_3,double *param_4,double *param_5,
               double *param_6,double *param_7,double *param_8,int *param_9,int *param_10)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  double *pdVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  double *pdVar14;
  ulonglong uVar15;
  longlong lVar16;
  double dVar17;
  double dVar18;
  
                    /* 0x15a830  2949  ?pme_DoubleSelim@@YAXIPEAN00000PEBNAEAH2@Z */
  *param_9 = 0;
  *param_10 = 0;
  if (param_1 != 0) {
    lVar16 = (longlong)param_5 - (longlong)param_4;
    pdVar6 = param_4;
    uVar13 = 0;
    do {
      uVar8 = uVar13 + 1;
      iVar11 = uVar13 * param_1 - (uVar8 * uVar13 >> 1);
      if (uVar13 != 0) {
        pdVar14 = param_5;
        uVar1 = 0;
        do {
          uVar9 = uVar1 + 1;
          iVar12 = uVar1 * param_1 - (uVar9 * uVar1 >> 1);
          uVar1 = iVar12 + uVar13;
          dVar17 = *(double *)(((longlong)param_4 - (longlong)param_5) + (longlong)pdVar14) *
                   param_2[uVar1];
          dVar18 = *pdVar14 * param_3[uVar1];
          if (uVar13 < param_1) {
            uVar2 = uVar13;
            if (3 < param_1 - uVar13) {
              uVar10 = iVar11 + uVar13;
              iVar7 = iVar12 - iVar11;
              uVar2 = ((param_1 - uVar13) - 4 >> 2) + 1;
              uVar15 = (ulonglong)uVar2;
              uVar2 = uVar13 + uVar2 * 4;
              do {
                uVar4 = iVar7 + 1 + uVar10;
                param_2[uVar10] = -dVar17 * param_2[iVar7 + uVar10] + param_2[uVar10];
                uVar3 = uVar10 + 1;
                param_3[uVar10] = -dVar18 * param_3[iVar7 + uVar10] + param_3[uVar10];
                param_2[uVar3] = -dVar17 * param_2[uVar4] + param_2[uVar3];
                uVar5 = iVar7 + 2 + uVar10;
                param_3[uVar3] = -dVar18 * param_3[uVar4] + param_3[uVar3];
                uVar3 = uVar10 + 2;
                param_2[uVar3] = -dVar17 * param_2[uVar5] + param_2[uVar3];
                uVar4 = iVar7 + 3 + uVar10;
                param_3[uVar3] = -dVar18 * param_3[uVar5] + param_3[uVar3];
                uVar3 = uVar10 + 3;
                uVar10 = uVar10 + 4;
                param_2[uVar3] = -dVar17 * param_2[uVar4] + param_2[uVar3];
                param_3[uVar3] = -dVar18 * param_3[uVar4] + param_3[uVar3];
                uVar15 = uVar15 - 1;
              } while (uVar15 != 0);
            }
            if (uVar2 < param_1) {
              uVar10 = uVar2 + iVar11;
              uVar15 = (ulonglong)(param_1 - uVar2);
              do {
                uVar2 = uVar10 + (iVar12 - iVar11);
                param_2[uVar10] = -dVar17 * param_2[uVar2] + param_2[uVar10];
                param_3[uVar10] = -dVar18 * param_3[uVar2] + param_3[uVar10];
                uVar10 = uVar10 + 1;
                uVar15 = uVar15 - 1;
              } while (uVar15 != 0);
            }
          }
          pdVar14 = pdVar14 + 1;
          param_2[uVar1] = dVar17;
          param_3[uVar1] = dVar18;
          uVar1 = uVar9;
        } while (uVar9 < uVar13);
      }
      dVar17 = param_2[iVar11 + uVar13];
      *(double *)(((longlong)param_6 - (longlong)param_4) + (longlong)pdVar6) = dVar17;
      dVar18 = param_3[iVar11 + uVar13];
      *(double *)(((longlong)param_7 - (longlong)param_4) + (longlong)pdVar6) = dVar18;
      if ((1e-36 < dVar17) || (dVar17 <= -1e-36)) {
        *pdVar6 = 1.0 / dVar17;
      }
      else {
        *(undefined8 *)(((longlong)param_6 - (longlong)param_4) + (longlong)pdVar6) = 0;
        *pdVar6 = 0.0;
        for (uVar1 = uVar13; uVar1 < param_1; uVar1 = uVar1 + 1) {
          param_2[uVar1 + iVar11] = 0.0;
        }
      }
      if (dVar18 <= 1e-36) {
        if (dVar18 <= -1e-36) {
          *(double *)(lVar16 + (longlong)pdVar6) = 1.0 / dVar18;
          if (2.22e-10 <=
              -(dVar18 / *(double *)(((longlong)param_8 - (longlong)param_4) + (longlong)pdVar6))) {
            *param_9 = *param_9 + 1;
          }
          else {
            *param_10 = *param_10 + 1;
          }
        }
        else {
          *param_10 = *param_10 + 1;
          *(undefined8 *)(((longlong)param_7 - (longlong)param_4) + (longlong)pdVar6) = 0;
          *(undefined8 *)(lVar16 + (longlong)pdVar6) = 0;
          for (; uVar13 < param_1; uVar13 = uVar13 + 1) {
            param_3[uVar13 + iVar11] = 0.0;
          }
        }
      }
      else {
        *(double *)(lVar16 + (longlong)pdVar6) = 1.0 / dVar18;
        if (dVar18 / *(double *)(((longlong)param_8 - (longlong)param_4) + (longlong)pdVar6) <
            2.22e-10) {
          *param_10 = *param_10 + 1;
        }
      }
      pdVar6 = pdVar6 + 1;
      uVar13 = uVar8;
    } while (uVar8 < param_1);
  }
  return;
}



// ===== 0x180152d00  pme_InvertDoubleDiagonals =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void __cdecl pme_InvertDoubleDiagonals(double const * __ptr64,double * __ptr64,double const *
   __ptr64,double * __ptr64,int) */

void __cdecl
pme_InvertDoubleDiagonals
          (double *param_1,double *param_2,double *param_3,double *param_4,int param_5)

{
  double *pdVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  undefined1 auVar5 [16];
  uint uVar6;
  double *pdVar7;
  longlong lVar8;
  longlong lVar9;
  uint uVar10;
  ulonglong uVar11;
  longlong lVar14;
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  ulonglong uVar12;
  ulonglong uVar13;
  
                    /* 0x152d00  3022  ?pme_InvertDoubleDiagonals@@YAXPEBNPEAN01H@Z */
  auVar5 = _DAT_180178c70;
  uVar12 = 0;
  uVar11 = 0;
  if (param_5 != 0) {
    uVar13 = uVar12;
    if (1 < (uint)param_5) {
      uVar10 = param_5 - 1;
      pdVar7 = param_4 + uVar10;
      if ((((((param_3 + uVar10 < param_4) || (pdVar7 < param_3)) &&
            ((pdVar1 = param_2 + uVar10, pdVar1 < param_4 || (pdVar7 < param_2)))) &&
           ((uVar13 = uVar11, param_1 + uVar10 < param_4 || (pdVar7 < param_1)))) &&
          ((param_3 + uVar10 < param_2 || (pdVar1 < param_3)))) &&
         ((param_1 + uVar10 < param_2 || (pdVar1 < param_1)))) {
        uVar13 = uVar12;
        do {
          auVar16 = *(undefined1 (*) [16])(param_1 + uVar13);
          auVar15 = divpd(auVar5,auVar16);
          auVar18 = *(undefined1 (*) [16])(param_3 + uVar13);
          uVar11 = -(ulonglong)(auVar16._0_8_ == 0.0);
          lVar14 = -(ulonglong)(auVar16._8_8_ == 0.0);
          auVar17._8_4_ = (int)lVar14;
          auVar17._0_8_ = uVar11;
          auVar17._12_4_ = (int)((ulonglong)lVar14 >> 0x20);
          auVar16 = divpd(auVar5,auVar18);
          param_2[uVar13] = (double)(~uVar11 & auVar15._0_8_);
          (param_2 + uVar13)[1] = (double)(~auVar17._8_8_ & auVar15._8_8_);
          uVar11 = -(ulonglong)(auVar18._0_8_ == 0.0);
          lVar14 = -(ulonglong)(auVar18._8_8_ == 0.0);
          auVar18._8_4_ = (int)lVar14;
          auVar18._0_8_ = uVar11;
          auVar18._12_4_ = (int)((ulonglong)lVar14 >> 0x20);
          param_4[uVar13] = (double)(~uVar11 & auVar16._0_8_);
          (param_4 + uVar13)[1] = (double)(~auVar18._8_8_ & auVar16._8_8_);
          uVar10 = (int)uVar13 + 2;
          uVar13 = (ulonglong)uVar10;
        } while (uVar10 < (param_5 & 0xfffffffeU));
      }
    }
    uVar10 = (uint)uVar13;
    if (uVar10 < (uint)param_5) {
      dVar4 = 0.0;
      if (3 < param_5 - uVar10) {
        lVar8 = (longlong)param_1 - (longlong)param_2;
        lVar9 = (longlong)param_3 - (longlong)param_2;
        pdVar7 = param_2 + uVar13 + 1;
        lVar14 = (longlong)param_4 - (longlong)param_2;
        uVar6 = ((param_5 - uVar10) - 4 >> 2) + 1;
        uVar11 = (ulonglong)uVar6;
        uVar13 = (ulonglong)(uVar10 + uVar6 * 4);
        do {
          dVar2 = *(double *)(lVar8 + -8 + (longlong)pdVar7);
          dVar3 = dVar4;
          if (dVar2 != 0.0) {
            dVar3 = 1.0 / dVar2;
          }
          pdVar7[-1] = dVar3;
          dVar2 = *(double *)(lVar9 + -8 + (longlong)pdVar7);
          dVar3 = dVar4;
          if (dVar2 != 0.0) {
            dVar3 = 1.0 / dVar2;
          }
          *(double *)(lVar14 + -8 + (longlong)pdVar7) = dVar3;
          dVar2 = dVar4;
          if (*(double *)(lVar8 + (longlong)pdVar7) != 0.0) {
            dVar2 = 1.0 / *(double *)(lVar8 + (longlong)pdVar7);
          }
          *pdVar7 = dVar2;
          dVar2 = dVar4;
          if (*(double *)(lVar9 + (longlong)pdVar7) != 0.0) {
            dVar2 = 1.0 / *(double *)(lVar9 + (longlong)pdVar7);
          }
          *(double *)(lVar14 + (longlong)pdVar7) = dVar2;
          dVar2 = *(double *)(lVar8 + 8 + (longlong)pdVar7);
          dVar3 = dVar4;
          if (dVar2 != 0.0) {
            dVar3 = 1.0 / dVar2;
          }
          pdVar7[1] = dVar3;
          dVar2 = *(double *)(lVar9 + 8 + (longlong)pdVar7);
          dVar3 = dVar4;
          if (dVar2 != 0.0) {
            dVar3 = 1.0 / dVar2;
          }
          *(double *)(lVar14 + 8 + (longlong)pdVar7) = dVar3;
          dVar2 = *(double *)(lVar8 + 0x10 + (longlong)pdVar7);
          dVar3 = dVar4;
          if (dVar2 != 0.0) {
            dVar3 = 1.0 / dVar2;
          }
          pdVar7[2] = dVar3;
          dVar2 = *(double *)(lVar9 + 0x10 + (longlong)pdVar7);
          dVar3 = dVar4;
          if (dVar2 != 0.0) {
            dVar3 = 1.0 / dVar2;
          }
          *(double *)(lVar14 + 0x10 + (longlong)pdVar7) = dVar3;
          pdVar7 = pdVar7 + 4;
          uVar11 = uVar11 - 1;
        } while (uVar11 != 0);
      }
      if ((uint)uVar13 < (uint)param_5) {
        pdVar7 = param_2 + uVar13;
        uVar11 = (ulonglong)(param_5 - (uint)uVar13);
        do {
          dVar2 = *(double *)((longlong)pdVar7 + ((longlong)param_1 - (longlong)param_2));
          dVar3 = dVar4;
          if (dVar2 != 0.0) {
            dVar3 = 1.0 / dVar2;
          }
          *pdVar7 = dVar3;
          dVar2 = *(double *)((longlong)pdVar7 + ((longlong)param_3 - (longlong)param_2));
          dVar3 = dVar4;
          if (dVar2 != 0.0) {
            dVar3 = 1.0 / dVar2;
          }
          *(double *)((longlong)pdVar7 + ((longlong)param_4 - (longlong)param_2)) = dVar3;
          pdVar7 = pdVar7 + 1;
          uVar11 = uVar11 - 1;
        } while (uVar11 != 0);
      }
    }
  }
  return;
}

