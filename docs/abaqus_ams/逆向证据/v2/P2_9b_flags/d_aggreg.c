
/* private: void __cdecl pme_AmsSymbolicFactor::AggregateLeaves(unsigned int,int const *
   __ptr64,struct pme_superNodeInfo * __ptr64,unsigned int const * __ptr64,int * __ptr64) __ptr64 */

void __thiscall
pme_AmsSymbolicFactor::AggregateLeaves
          (pme_AmsSymbolicFactor *this,uint param_1,int *param_2,pme_superNodeInfo *param_3,
          uint *param_4,int *param_5)

{
  uint uVar1;
  ulonglong uVar2;
  uint *puVar3;
  pme_superNodeInfo pVar4;
  pme_superNodeInfo *ppVar5;
  longlong lVar6;
  longlong lVar7;
  
                    /* 0xa97b0  782
                       ?AggregateLeaves@pme_AmsSymbolicFactor@@AEAAXIPEBHPEAUpme_superNodeInfo@@PEBIPEAH@Z
                        */
  if (param_1 != 0) {
    ppVar5 = param_3 + 4;
    lVar7 = (longlong)param_4 - (longlong)param_2;
    uVar2 = (ulonglong)param_1;
    lVar6 = (longlong)param_5 - (longlong)param_2;
    do {
      uVar1 = 0;
      puVar3 = *(uint **)(ppVar5 + 0x2c);
      pVar4 = (pme_superNodeInfo)((byte)((uint)*param_2 >> 0x1f) ^ 1);
      if (*(uint *)(ppVar5 + 0x14) != 0) {
        do {
          if (param_3[(ulonglong)*puVar3 * 0x38] == (pme_superNodeInfo)0x0) {
            pVar4 = (pme_superNodeInfo)0x0;
            break;
          }
          uVar1 = uVar1 + 1;
          puVar3 = puVar3 + 1;
        } while (uVar1 < *(uint *)(ppVar5 + 0x14));
      }
      ppVar5[-4] = pVar4;
      if (pVar4 != (pme_superNodeInfo)0x0) {
        uVar1 = *(int *)(lVar7 + (longlong)param_2) + *(uint *)ppVar5;
        *(uint *)ppVar5 = uVar1;
        if (-1 < *param_2) {
          *(uint *)(param_3 + (longlong)*param_2 * 0x38 + 4) =
               *(int *)(param_3 + (longlong)*param_2 * 0x38 + 4) + uVar1;
          uVar1 = *(uint *)ppVar5;
        }
        if (*(uint *)(this + 0x10) < uVar1) {
          ppVar5[-4] = (pme_superNodeInfo)0x0;
        }
        else {
          *(undefined4 *)(lVar6 + (longlong)param_2) = 1;
        }
      }
      param_2 = param_2 + 1;
      ppVar5 = ppVar5 + 0x38;
      uVar2 = uVar2 - 1;
    } while (uVar2 != 0);
  }
  return;
}

