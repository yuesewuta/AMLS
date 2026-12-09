// ===== 0x1800b6610  CopyClique =====

/* void __cdecl CopyClique(double * __ptr64,double const * __ptr64,unsigned int) */

void __cdecl CopyClique(double *param_1,double *param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  
                    /* 0xb6610  1057  ?CopyClique@@YAXPEANPEBNI@Z */
  uVar8 = 1;
  uVar10 = (param_3 - 1) * param_3 >> 1;
  param_1[uVar10] = *param_2;
  if (1 < param_3) {
    do {
      uVar7 = 0;
      if (3 < uVar8) {
        iVar9 = 1;
        uVar6 = (uVar8 - 1) * uVar8 >> 1;
        do {
          iVar1 = iVar9 + 1;
          uVar5 = iVar9 * uVar7;
          iVar2 = iVar9 + 2;
          uVar3 = uVar6 + 1 + iVar9;
          iVar4 = uVar7 * param_3;
          uVar7 = uVar7 + 4;
          param_1[iVar9 + -1 + uVar6] = param_2[(iVar4 - (uVar5 >> 1)) + uVar8];
          param_1[uVar3 - 1] = param_2[(iVar9 * param_3 - ((uint)(iVar1 * iVar9) >> 1)) + uVar8];
          param_1[uVar3] = param_2[(iVar1 * param_3 - ((uint)(iVar2 * iVar1) >> 1)) + uVar8];
          iVar1 = iVar9 + 3;
          iVar9 = iVar9 + 4;
          param_1[uVar3 + 1] = param_2[(iVar2 * param_3 - ((uint)(iVar1 * iVar2) >> 1)) + uVar8];
        } while (uVar7 < uVar8 - 3);
      }
      if (uVar7 < uVar8) {
        uVar6 = (uVar8 - 1) * uVar8 >> 1;
        do {
          uVar3 = uVar6 + uVar7;
          iVar9 = uVar7 * param_3;
          uVar5 = ((1 - uVar6) + uVar3) * uVar7;
          uVar7 = uVar7 + 1;
          param_1[uVar3] = param_2[(iVar9 - (uVar5 >> 1)) + uVar8];
        } while (uVar7 < uVar8);
      }
      uVar7 = (uVar8 - 1) * uVar8;
      iVar9 = uVar8 * param_3;
      uVar6 = uVar8 + uVar10;
      uVar8 = uVar8 + 1;
      param_1[uVar6] = param_2[iVar9 - (uVar7 >> 1)];
    } while (uVar8 < param_3);
  }
  return;
}



// ===== 0x1800b6790  CopyFactor =====

/* void __cdecl CopyFactor(double * __ptr64,double const * __ptr64,unsigned int,unsigned int) */

void __cdecl CopyFactor(double *param_1,double *param_2,uint param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  
                    /* 0xb6790  1058  ?CopyFactor@@YAXPEANPEBNII@Z */
  if (param_3 != 0) {
    uVar6 = 0;
    do {
      uVar5 = 0;
      if (3 < param_4) {
        iVar3 = uVar6 * param_4;
        iVar4 = 1;
        do {
          iVar2 = uVar5 * param_3;
          uVar5 = uVar5 + 4;
          param_1[(uint)(iVar3 + -1 + iVar4)] = param_2[iVar2 + uVar6];
          param_1[(uint)(iVar4 + iVar3)] = param_2[iVar4 * param_3 + uVar6];
          param_1[(uint)(iVar4 + iVar3 + 1)] = param_2[(iVar4 + 1) * param_3 + uVar6];
          iVar2 = iVar4 + 2;
          uVar1 = iVar4 + iVar3 + 2;
          iVar4 = iVar4 + 4;
          param_1[uVar1] = param_2[iVar2 * param_3 + uVar6];
        } while (uVar5 < param_4 - 3);
      }
      if (uVar5 < param_4) {
        do {
          uVar1 = uVar6 * param_4 + uVar5;
          iVar3 = uVar5 * param_3;
          uVar5 = uVar5 + 1;
          param_1[uVar1] = param_2[iVar3 + uVar6];
        } while (uVar5 < param_4);
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < param_3);
  }
  return;
}



// ===== 0x18015ac90  pme_selim =====

/* void __cdecl pme_selim(unsigned int,double * __ptr64,double * __ptr64,double * __ptr64) */

void __cdecl pme_selim(uint param_1,double *param_2,double *param_3,double *param_4)

{
  uint uVar1;
  uint uVar2;
  longlong lVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  ulonglong uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  double *pdVar13;
  double dVar14;
  
                    /* 0x15ac90  3137  ?pme_selim@@YAXIPEAN00@Z */
  if (param_1 != 0) {
    lVar3 = (longlong)param_3 - (longlong)param_4;
    uVar12 = 0;
    do {
      uVar1 = 0;
      uVar9 = uVar12 + 1;
      iVar8 = uVar12 * param_1 - (uVar9 * uVar12 >> 1);
      pdVar13 = param_3;
      if (uVar12 != 0) {
        do {
          uVar6 = uVar1 + 1;
          iVar11 = uVar1 * param_1 - (uVar6 * uVar1 >> 1);
          dVar14 = param_2[iVar11 + uVar12] * *pdVar13;
          if (uVar12 < param_1) {
            uVar1 = uVar12;
            if (3 < param_1 - uVar12) {
              uVar10 = iVar8 + uVar12;
              iVar5 = iVar11 - iVar8;
              uVar1 = ((param_1 - uVar12) - 4 >> 2) + 1;
              uVar7 = (ulonglong)uVar1;
              uVar1 = uVar12 + uVar1 * 4;
              do {
                param_2[uVar10] = -dVar14 * param_2[iVar5 + uVar10] + param_2[uVar10];
                param_2[uVar10 + 1] = -dVar14 * param_2[iVar5 + 1 + uVar10] + param_2[uVar10 + 1];
                uVar2 = iVar5 + 3 + uVar10;
                param_2[uVar10 + 2] = -dVar14 * param_2[uVar10 + iVar5 + 2] + param_2[uVar10 + 2];
                uVar4 = uVar10 + 3;
                uVar10 = uVar10 + 4;
                param_2[uVar4] = -dVar14 * param_2[uVar2] + param_2[uVar4];
                uVar7 = uVar7 - 1;
              } while (uVar7 != 0);
            }
            if (uVar1 < param_1) {
              uVar10 = uVar1 + iVar8;
              uVar7 = (ulonglong)(param_1 - uVar1);
              do {
                param_2[uVar10] = -dVar14 * param_2[(iVar11 - iVar8) + uVar10] + param_2[uVar10];
                uVar10 = uVar10 + 1;
                uVar7 = uVar7 - 1;
              } while (uVar7 != 0);
            }
          }
          param_2[iVar11 + uVar12] = dVar14;
          pdVar13 = pdVar13 + 1;
          uVar1 = uVar6;
        } while (uVar6 < uVar12);
      }
      uVar1 = iVar8 + uVar12;
      dVar14 = param_2[uVar1];
      *param_4 = dVar14;
      if ((1e-36 < dVar14) || (dVar14 <= -1e-36)) {
        *(double *)(lVar3 + (longlong)param_4) = 1.0 / dVar14;
      }
      else {
        *param_4 = 0.0;
        *(undefined8 *)(lVar3 + (longlong)param_4) = 0;
        for (; uVar12 < param_1; uVar12 = uVar12 + 1) {
          param_2[uVar12 + iVar8] = 0.0;
        }
      }
      dVar14 = *param_4;
      param_4 = param_4 + 1;
      param_2[uVar1] = dVar14;
      uVar12 = uVar9;
    } while (uVar9 < param_1);
  }
  return;
}



// ===== 0x180152b40  pme_InvertDiagonals =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void __cdecl pme_InvertDiagonals(double const * __ptr64,double * __ptr64,int) */

void __cdecl pme_InvertDiagonals(double *param_1,double *param_2,int param_3)

{
  double dVar1;
  double dVar2;
  double dVar3;
  undefined1 auVar4 [16];
  uint uVar5;
  ulonglong uVar6;
  double *pdVar7;
  uint uVar8;
  ulonglong uVar9;
  longlong lVar10;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  
                    /* 0x152b40  3021  ?pme_InvertDiagonals@@YAXPEBNPEANH@Z */
  auVar4 = _DAT_180178c70;
  uVar6 = 0;
  if (param_3 != 0) {
    if ((3 < (uint)param_3) &&
       ((param_1 + (param_3 - 1U) < param_2 || (param_2 + (param_3 - 1U) < param_1)))) {
      do {
        auVar12 = *(undefined1 (*) [16])(param_1 + uVar6);
        uVar5 = (int)uVar6 + 2;
        auVar11 = divpd(auVar4,auVar12);
        auVar13 = *(undefined1 (*) [16])(param_1 + uVar5);
        uVar9 = -(ulonglong)(auVar12._0_8_ == 0.0);
        lVar10 = -(ulonglong)(auVar12._8_8_ == 0.0);
        auVar12._8_4_ = (int)lVar10;
        auVar12._0_8_ = uVar9;
        auVar12._12_4_ = (int)((ulonglong)lVar10 >> 0x20);
        param_2[uVar6] = (double)(~uVar9 & auVar11._0_8_);
        (param_2 + uVar6)[1] = (double)(~auVar12._8_8_ & auVar11._8_8_);
        uVar8 = (int)uVar6 + 4;
        uVar6 = (ulonglong)uVar8;
        auVar12 = divpd(auVar4,auVar13);
        uVar9 = -(ulonglong)(auVar13._0_8_ == 0.0);
        lVar10 = -(ulonglong)(auVar13._8_8_ == 0.0);
        auVar13._8_4_ = (int)lVar10;
        auVar13._0_8_ = uVar9;
        auVar13._12_4_ = (int)((ulonglong)lVar10 >> 0x20);
        param_2[uVar5] = (double)(~uVar9 & auVar12._0_8_);
        (param_2 + uVar5)[1] = (double)(~auVar13._8_8_ & auVar12._8_8_);
      } while (uVar8 < (param_3 & 0xfffffffcU));
    }
    uVar5 = (uint)uVar6;
    if (uVar5 < (uint)param_3) {
      dVar3 = 0.0;
      if (3 < param_3 - uVar5) {
        lVar10 = (longlong)param_1 - (longlong)param_2;
        uVar8 = ((param_3 - uVar5) - 4 >> 2) + 1;
        pdVar7 = param_2 + uVar6 + 1;
        uVar9 = (ulonglong)uVar8;
        uVar6 = (ulonglong)(uVar5 + uVar8 * 4);
        do {
          dVar1 = *(double *)(lVar10 + -8 + (longlong)pdVar7);
          dVar2 = dVar3;
          if (dVar1 != 0.0) {
            dVar2 = 1.0 / dVar1;
          }
          pdVar7[-1] = dVar2;
          dVar1 = dVar3;
          if (*(double *)(lVar10 + (longlong)pdVar7) != 0.0) {
            dVar1 = 1.0 / *(double *)(lVar10 + (longlong)pdVar7);
          }
          *pdVar7 = dVar1;
          dVar1 = *(double *)(lVar10 + 8 + (longlong)pdVar7);
          dVar2 = dVar3;
          if (dVar1 != 0.0) {
            dVar2 = 1.0 / dVar1;
          }
          pdVar7[1] = dVar2;
          dVar1 = *(double *)(lVar10 + 0x10 + (longlong)pdVar7);
          dVar2 = dVar3;
          if (dVar1 != 0.0) {
            dVar2 = 1.0 / dVar1;
          }
          pdVar7[2] = dVar2;
          pdVar7 = pdVar7 + 4;
          uVar9 = uVar9 - 1;
        } while (uVar9 != 0);
      }
      if ((uint)uVar6 < (uint)param_3) {
        pdVar7 = param_2 + uVar6;
        uVar6 = (ulonglong)(param_3 - (uint)uVar6);
        do {
          dVar1 = *(double *)(((longlong)param_1 - (longlong)param_2) + (longlong)pdVar7);
          dVar2 = dVar3;
          if (dVar1 != 0.0) {
            dVar2 = 1.0 / dVar1;
          }
          *pdVar7 = dVar2;
          pdVar7 = pdVar7 + 1;
          uVar6 = uVar6 - 1;
        } while (uVar6 != 0);
      }
    }
  }
  return;
}



// ===== 0x1800a84c0  pme_AmsReductionExceptions::VerifyExceptions =====

/* public: void __cdecl pme_AmsReductionExceptions::VerifyExceptions(double const * __ptr64,double
   const * __ptr64,int,int,int) __ptr64 */

void __thiscall
pme_AmsReductionExceptions::VerifyExceptions
          (pme_AmsReductionExceptions *this,double *param_1,double *param_2,int param_3,int param_4,
          int param_5)

{
  int *piVar1;
  double dVar2;
  int iVar3;
  void *pvVar4;
  longlong lVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  int iVar8;
  ulonglong uVar9;
  longlong lVar10;
  
                    /* 0xa84c0  2823  ?VerifyExceptions@pme_AmsReductionExceptions@@QEAAXPEBN0HHH@Z
                        */
  if (0 < param_4) {
    uVar6 = (ulonglong)param_5;
    lVar10 = (longlong)param_1 - (longlong)param_2;
    uVar9 = (ulonglong)(uint)param_4;
    uVar7 = uVar6;
    do {
      dVar2 = *(double *)((longlong)param_2 + lVar10);
      if (dVar2 == 0.0) {
        iVar3 = *(int *)(*(longlong *)(this + 0x28) + uVar6 * 4);
        iVar8 = *(int *)(*(longlong *)(this + 0x30) + uVar6 * 4);
        if (iVar3 < iVar8) {
          *(int *)(*(longlong *)(*(longlong *)(this + 0x50) + uVar6 * 8) + (longlong)iVar3 * 0x10) =
               param_3;
          *(double *)
           (*(longlong *)(*(longlong *)(this + 0x50) + uVar6 * 8) + 8 +
           (longlong)*(int *)(*(longlong *)(this + 0x28) + uVar6 * 4) * 0x10) = dVar2;
          piVar1 = (int *)(*(longlong *)(this + 0x28) + uVar6 * 4);
          *piVar1 = *piVar1 + 1;
        }
        else {
          iVar8 = iVar8 + 0x32;
          pvVar4 = mem_OperatorNewThrowBuiltin((longlong)iVar8 << 4);
          memcpy(pvVar4,*(void **)(*(longlong *)(this + 0x50) + uVar6 * 8),
                 (longlong)*(int *)(*(longlong *)(this + 0x30) + uVar6 * 4) << 4);
          mem_Free(*(undefined8 *)(*(longlong *)(this + 0x50) + uVar6 * 8));
          *(void **)(*(longlong *)(this + 0x50) + uVar6 * 8) = pvVar4;
          *(int *)(*(longlong *)(*(longlong *)(this + 0x50) + uVar6 * 8) +
                  (longlong)*(int *)(*(longlong *)(this + 0x28) + uVar6 * 4) * 0x10) = param_3;
          *(double *)
           (*(longlong *)(*(longlong *)(this + 0x50) + uVar6 * 8) + 8 +
           (longlong)*(int *)(*(longlong *)(this + 0x28) + uVar6 * 4) * 0x10) = dVar2;
          piVar1 = (int *)(*(longlong *)(this + 0x28) + uVar6 * 4);
          *piVar1 = *piVar1 + 1;
          lVar5 = *(longlong *)(this + 0x30);
LAB_1800a8713:
          *(int *)(lVar5 + uVar6 * 4) = iVar8;
        }
LAB_1800a8716:
        uVar7 = (ulonglong)(uint)param_5;
      }
      else {
        dVar2 = *param_2 / dVar2;
        if (ABS(dVar2) < *(double *)this || ABS(dVar2) == *(double *)this) {
          iVar3 = *(int *)(*(longlong *)(this + 0x18) + uVar6 * 4);
          iVar8 = *(int *)(*(longlong *)(this + 0x20) + uVar6 * 4);
          if (iVar8 <= iVar3) {
            iVar8 = iVar8 + 0x32;
            pvVar4 = mem_OperatorNewThrowBuiltin((longlong)iVar8 << 4);
            memcpy(pvVar4,*(void **)(*(longlong *)(this + 0x48) + uVar6 * 8),
                   (longlong)*(int *)(*(longlong *)(this + 0x20) + uVar6 * 4) << 4);
            mem_Free(*(undefined8 *)(*(longlong *)(this + 0x48) + uVar6 * 8));
            *(void **)(*(longlong *)(this + 0x48) + uVar6 * 8) = pvVar4;
            *(int *)(*(longlong *)(*(longlong *)(this + 0x48) + uVar6 * 8) +
                    (longlong)*(int *)(*(longlong *)(this + 0x18) + uVar6 * 4) * 0x10) = param_3;
            *(double *)
             (*(longlong *)(*(longlong *)(this + 0x48) + uVar6 * 8) + 8 +
             (longlong)*(int *)(*(longlong *)(this + 0x18) + uVar6 * 4) * 0x10) = dVar2;
            piVar1 = (int *)(*(longlong *)(this + 0x18) + uVar6 * 4);
            *piVar1 = *piVar1 + 1;
            lVar5 = *(longlong *)(this + 0x20);
            goto LAB_1800a8713;
          }
          *(int *)(*(longlong *)(*(longlong *)(this + 0x48) + uVar6 * 8) + (longlong)iVar3 * 0x10) =
               param_3;
          *(double *)
           (*(longlong *)(*(longlong *)(this + 0x48) + uVar6 * 8) + 8 +
           (longlong)*(int *)(*(longlong *)(this + 0x18) + uVar6 * 4) * 0x10) = dVar2;
          piVar1 = (int *)(*(longlong *)(this + 0x18) + uVar6 * 4);
          *piVar1 = *piVar1 + 1;
          goto LAB_1800a8716;
        }
        if (*param_2 < 0.0) {
          AddError(this,param_3,dVar2,(int)uVar7);
          goto LAB_1800a8716;
        }
      }
      param_3 = param_3 + 1;
      param_2 = param_2 + 1;
      uVar9 = uVar9 - 1;
    } while (uVar9 != 0);
  }
  return;
}

