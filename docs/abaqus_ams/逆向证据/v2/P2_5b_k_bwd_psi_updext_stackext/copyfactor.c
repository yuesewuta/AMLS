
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

