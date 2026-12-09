
/* void __cdecl pme_PrintStatistics(struct _iobuf * __ptr64,int,class pme_AmsSymbolicFactor const *
   __ptr64,struct pme_SubstructureData const * __ptr64) */

void __cdecl
pme_PrintStatistics(_iobuf *param_1,int param_2,pme_AmsSymbolicFactor *param_3,
                   pme_SubstructureData *param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  pme_SubstructureData *ppVar5;
  uint uVar6;
  uint uVar7;
  longlong lVar8;
  uint uVar9;
  uint uVar10;
  
                    /* 0x156920  3080
                       ?pme_PrintStatistics@@YAXPEAU_iobuf@@HPEBVpme_AmsSymbolicFactor@@PEBUpme_SubstructureData@@@Z
                        */
  uVar1 = *(uint *)(param_3 + 0x38);
  lVar8 = (longlong)(int)uVar1;
  ppVar5 = param_4 + 0x14;
  uVar10 = *(uint *)(param_4 + 0x10);
  uVar6 = 0;
  uVar7 = *(uint *)ppVar5;
  uVar9 = 0;
  if (0 < (int)uVar1) {
    do {
      uVar2 = *(uint *)(ppVar5 + -4);
      uVar3 = *(uint *)ppVar5;
      uVar4 = uVar2;
      if ((int)uVar2 <= (int)uVar6) {
        uVar4 = uVar6;
      }
      uVar6 = uVar4;
      uVar4 = uVar2;
      if ((int)uVar10 <= (int)uVar2) {
        uVar4 = uVar10;
      }
      uVar10 = uVar4;
      uVar4 = uVar3;
      if ((int)uVar3 <= (int)uVar9) {
        uVar4 = uVar9;
      }
      uVar9 = uVar4;
      if ((int)uVar7 <= (int)uVar3) {
        uVar3 = uVar7;
      }
      uVar7 = uVar3;
      if (uVar2 == 0) {
        fprintf(param_1,"***WARNING: substructure %d has a zero internal size.\n");
      }
      ppVar5 = ppVar5 + 0x80;
      lVar8 = lVar8 + -1;
    } while (lVar8 != 0);
  }
  fprintf(param_1,"\n GENERAL DATA\n");
  fprintf(param_1," Number of substructures.......................................... %7d\n",
          (ulonglong)uVar1);
  fprintf(param_1," Smallest internal substructure size.............................. %7d\n",
          (ulonglong)uVar10);
  fprintf(param_1," Smallest external substructure size.............................. %7d\n",
          (ulonglong)uVar7);
  fprintf(param_1," Largest internal substructure size............................... %7d\n",
          (ulonglong)uVar6);
  fprintf(param_1," Largest external substructure size............................... %7d\n\n",
          (ulonglong)uVar9);
  return;
}

