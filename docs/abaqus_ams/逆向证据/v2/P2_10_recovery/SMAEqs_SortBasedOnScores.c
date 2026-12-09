
/* private: void __cdecl SMAEqsPmeSmpFullRecoveryManager::SortBasedOnScores(int * __ptr64,int,int
   const * __ptr64,int * __ptr64) __ptr64 */

void __thiscall
SMAEqsPmeSmpFullRecoveryManager::SortBasedOnScores
          (SMAEqsPmeSmpFullRecoveryManager *this,int *param_1,int param_2,int *param_3,int *param_4)

{
  longlong lVar1;
  int *piVar2;
  longlong lVar3;
  
                    /* 0x77b00  2644
                       ?SortBasedOnScores@SMAEqsPmeSmpFullRecoveryManager@@AEAAXPEAHHPEBH0@Z */
  if (1 < param_2) {
    lVar1 = (longlong)param_2;
    if (0 < param_2) {
      piVar2 = param_4;
      lVar3 = lVar1;
      do {
        *piVar2 = param_3[*(int *)(((longlong)param_1 - (longlong)param_4) + (longlong)piVar2)];
        lVar3 = lVar3 + -1;
        piVar2 = piVar2 + 1;
      } while (lVar3 != 0);
    }
    sortInt2(param_4,param_4 + lVar1,param_1,param_1 + lVar1);
  }
  return;
}

