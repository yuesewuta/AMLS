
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

