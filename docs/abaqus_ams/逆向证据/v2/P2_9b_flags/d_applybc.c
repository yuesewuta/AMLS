
/* private: void __cdecl SMAEqsPmeKMShCliqueTask::ApplyBoundaryConditions(double * __ptr64,int,int)
   __ptr64 */

void __thiscall
SMAEqsPmeKMShCliqueTask::ApplyBoundaryConditions
          (SMAEqsPmeKMShCliqueTask *this,double *param_1,int param_2,int param_3)

{
  longlong lVar1;
  int iVar2;
  longlong lVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  
                    /* 0x34790  810  ?ApplyBoundaryConditions@SMAEqsPmeKMShCliqueTask@@AEAAXPEANHH@Z
                       0x34790  811  ?ApplyBoundaryConditions@SMAEqsPmeKShFactorTask@@AEAAXPEANHH@Z
                        */
  lVar1 = *(longlong *)(*(longlong *)(this + 0x38) + 0xe0);
  if (lVar1 != 0) {
    iVar6 = 0;
    if (3 < param_2) {
      pcVar4 = (char *)((longlong)param_3 + 1 + lVar1);
      iVar5 = param_2 * 2 + -2;
      do {
        if (pcVar4[-1] != '\0') {
          iVar2 = ((iVar5 + 1) * iVar6) / 2 + iVar6;
          param_1[iVar2] = param_1[iVar2] + 1e+36;
        }
        iVar2 = (iVar6 + 1) * iVar5;
        if (iVar2 < 0) {
          iVar2 = iVar2 + 1;
        }
        if (*pcVar4 != '\0') {
          lVar3 = (longlong)((iVar2 >> 1) + iVar6);
          param_1[lVar3 + 1] = param_1[lVar3 + 1] + 1e+36;
        }
        iVar2 = (iVar5 + -1) * (iVar6 + 2);
        if (iVar2 < 0) {
          iVar2 = iVar2 + 1;
        }
        if (pcVar4[1] != '\0') {
          lVar3 = (longlong)((iVar2 >> 1) + iVar6);
          param_1[lVar3 + 2] = param_1[lVar3 + 2] + 1e+36;
        }
        iVar2 = (iVar5 + -2) * (iVar6 + 3);
        if (iVar2 < 0) {
          iVar2 = iVar2 + 1;
        }
        if (pcVar4[2] != '\0') {
          lVar3 = (longlong)((iVar2 >> 1) + iVar6);
          param_1[lVar3 + 3] = param_1[lVar3 + 3] + 1e+36;
        }
        pcVar4 = pcVar4 + 4;
        iVar6 = iVar6 + 4;
        iVar5 = iVar5 + -4;
      } while (iVar6 < param_2 + -3);
    }
    if (iVar6 < param_2) {
      pcVar4 = (char *)((longlong)iVar6 + (longlong)param_3 + lVar1);
      do {
        if (*pcVar4 != '\0') {
          iVar5 = (((param_2 * 2 - iVar6) + -1) * iVar6) / 2 + iVar6;
          param_1[iVar5] = param_1[iVar5] + 1e+36;
        }
        pcVar4 = pcVar4 + 1;
        iVar6 = iVar6 + 1;
      } while (iVar6 < param_2);
    }
  }
  return;
}

