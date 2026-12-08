
/* void __cdecl pme_MapBlock(double * __ptr64,double const * __ptr64,int) */

void __cdecl pme_MapBlock(double *param_1,double *param_2,int param_3)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  int iVar4;
  ulonglong uVar5;
  longlong lVar6;
  longlong lVar7;
  double *pdVar8;
  longlong lVar9;
  longlong lVar10;
  double *_Src;
  double *pdVar11;
  longlong lVar12;
  double *_Dst;
  longlong local_res10;
  ulonglong local_res20;
  
                    /* 0x153000  3036  ?pme_MapBlock@@YAXPEANPEBNH@Z */
  uVar5 = (ulonglong)(uint)param_3;
  if (0 < param_3) {
    lVar6 = 0;
    local_res10 = 0;
    lVar12 = (longlong)param_3;
    _Src = param_2;
    pdVar11 = param_1;
    _Dst = param_1;
    local_res20 = uVar5;
    do {
      lVar10 = 0;
      lVar2 = lVar6;
      if (3 < lVar6) {
        lVar9 = (lVar6 - 4U >> 2) + 1;
        lVar10 = lVar9 * 4;
        lVar7 = lVar12;
        pdVar8 = pdVar11;
        do {
          *pdVar8 = param_2[lVar2];
          lVar3 = lVar2 + lVar7 + -3 + lVar7;
          pdVar8[1] = param_2[lVar2 + lVar7 + -1];
          lVar1 = lVar3 + lVar7;
          pdVar8[2] = param_2[lVar3];
          lVar2 = lVar1 + -7 + lVar7;
          pdVar8[3] = param_2[lVar1 + -3];
          lVar7 = lVar7 + -4;
          lVar9 = lVar9 + -1;
          pdVar8 = pdVar8 + 4;
        } while (lVar9 != 0);
      }
      if (lVar10 < lVar6) {
        lVar7 = lVar12 - lVar10;
        lVar9 = lVar6 - lVar10;
        pdVar8 = param_1 + local_res10 + lVar10;
        do {
          *pdVar8 = param_2[lVar2];
          pdVar8 = pdVar8 + 1;
          lVar2 = lVar2 + -1 + lVar7;
          lVar7 = lVar7 + -1;
          lVar9 = lVar9 + -1;
        } while (lVar9 != 0);
      }
      iVar4 = (int)uVar5;
      memcpy(_Dst,_Src,(longlong)iVar4 * 8);
      _Dst = _Dst + (param_3 + 1);
      local_res10 = local_res10 + lVar12;
      pdVar11 = pdVar11 + lVar12;
      _Src = _Src + iVar4;
      uVar5 = (ulonglong)(iVar4 - 1);
      lVar6 = lVar6 + 1;
      local_res20 = local_res20 - 1;
    } while (local_res20 != 0);
  }
  return;
}

