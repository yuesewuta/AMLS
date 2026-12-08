
/* void __cdecl pme_MapBlockT(double * __ptr64,double const * __ptr64,int) */

void __cdecl pme_MapBlockT(double *param_1,double *param_2,int param_3)

{
  int iVar1;
  ulonglong uVar2;
  
                    /* 0x153250  3038  ?pme_MapBlockT@@YAXPEANPEBNH@Z */
  if (0 < param_3) {
    uVar2 = (ulonglong)(uint)param_3;
    iVar1 = param_3 + 1;
    do {
      memcpy(param_1,param_2,(longlong)param_3 * 8);
      param_1 = param_1 + param_3;
      param_2 = param_2 + iVar1;
      param_3 = param_3 + -1;
      uVar2 = uVar2 - 1;
    } while (uVar2 != 0);
  }
  return;
}

