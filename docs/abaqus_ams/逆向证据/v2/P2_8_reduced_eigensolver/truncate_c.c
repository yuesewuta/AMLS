
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: void __cdecl pme_SmpReducedEigenSolver::TruncateEigenSolution(int & __ptr64,double *
   __ptr64,double * __ptr64,int) __ptr64 */

void __thiscall
pme_SmpReducedEigenSolver::TruncateEigenSolution
          (pme_SmpReducedEigenSolver *this,int *param_1,double *param_2,double *param_3,int param_4)

{
  longlong lVar1;
  ulonglong uVar2;
  double *pdVar3;
  ulonglong uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined1 auStackY_8b8 [32];
  double *local_888;
  int *local_880;
  int local_878;
  uint *local_870;
  undefined8 local_868;
  char local_858 [1024];
  char local_458 [1024];
  ulonglong local_58;
  
                    /* 0x132cf0  2769
                       ?TruncateEigenSolution@pme_SmpReducedEigenSolver@@AEAAXAEAHPEAN1H@Z */
  local_868 = 0xfffffffffffffffe;
  local_58 = DAT_1801d78a8 ^ (ulonglong)auStackY_8b8;
  uVar7 = *param_1;
  if (uVar7 != 0) {
    iVar6 = 0;
    iVar5 = 0;
    local_878 = 0;
    if (0 < (int)uVar7) {
      uVar4 = (ulonglong)uVar7;
      pdVar3 = param_2;
      do {
        iVar8 = iVar5 + 1;
        if (*(double *)(this + 0x280) < *pdVar3 || *(double *)(this + 0x280) == *pdVar3) {
          iVar8 = iVar5;
        }
        iVar5 = iVar8;
        pdVar3 = pdVar3 + 1;
        uVar4 = uVar4 - 1;
        local_878 = iVar5;
      } while (uVar4 != 0);
    }
    local_888 = param_3;
    local_870 = (uint *)param_1;
    if (local_878 != 0) {
      if (0 < (int)uVar7) {
        iVar5 = 0;
        iVar8 = 0;
        pdVar3 = param_2;
        do {
          if (*(double *)(this + 0x280) <= *param_2) {
            *pdVar3 = *param_2;
            memcpy(param_3 + iVar5,param_3 + iVar8,(longlong)param_4 << 3);
            iVar5 = iVar5 + param_4;
            pdVar3 = pdVar3 + 1;
            param_1 = (int *)local_870;
            param_3 = local_888;
          }
          iVar6 = iVar6 + 1;
          iVar8 = iVar8 + param_4;
          param_2 = param_2 + 1;
        } while (iVar6 < *param_1);
      }
      param_1 = (int *)local_870;
      iVar5 = local_878;
      sprintf(local_458,
              "TOTAL %d EIGENMODES ARE COMPUTED BELOW THE MAXIMUM FREQUENCY OF INTEREST. HOWEVER, %d OF THEM ARE TRUNCATED "
             );
      sprintf(local_858,"BECAUSE THE MINIMUM FREQUENCY IS SET TO NON-ZERO VALUE. ");
      atr_StringBase::atr_StringBase((atr_StringBase *)&local_888,local_458);
      uVar4 = 0xffffffffffffffff;
      do {
        uVar2 = uVar4 + 1;
        lVar1 = uVar4 + 1;
        uVar4 = uVar2;
      } while (local_858[lVar1] != '\0');
      iVar6 = 0x7fffffff;
      if (uVar2 < 0x7fffffff) {
        iVar6 = (int)uVar2;
      }
      atr_StringBase::append((atr_StringBase *)&local_888,local_858,iVar6,0,0x7fffffff);
      atr_StringBase::append
                ((atr_StringBase *)&local_888,
                 "IF RESIDUAL MODES ARE REQUESTED THE TRUNCATED MODES ARE EXCLUDED FOR RESIDUAL MODES COMPUTATION.\n"
                 ,0x61,0,0x7fffffff);
      pdVar3 = (double *)&DAT_18016bc30;
      if (local_880 != (int *)0x0) {
        pdVar3 = local_888;
      }
      cfi_WriteMessage(0xffffffff,pdVar3);
      if (*(FILE **)(this + 0x378) != (FILE *)0x0) {
        pdVar3 = (double *)&DAT_18016bc30;
        if (local_880 != (int *)0x0) {
          pdVar3 = local_888;
        }
        fprintf(*(FILE **)(this + 0x378),"***WARNING: %s",pdVar3);
        fflush(*(FILE **)(this + 0x378));
      }
      if ((local_880 != (int *)0x0) && (*local_880 = *local_880 + -1, *local_880 == 0)) {
        atr_StringBase::Delete((atr_StringBase *)&local_888);
      }
      *param_1 = *param_1 - iVar5;
      uVar7 = *param_1;
    }
    if ((*(int *)(this + 0x2c0) != 0) && (*(int *)(this + 0x2c0) < (int)uVar7)) {
      sprintf(local_458,
              "TOTAL %d EIGENMODES ARE COMPUTED BELOW THE MAXIMUM FREQUENCY OF INTEREST. HOWEVER, %d OF THEM ARE TRUNCATED "
             );
      sprintf(local_858,"BECAUSE THE NUMBER OF REQUESTED EIGENMODES IS SET TO %d. ",
              (ulonglong)*(uint *)(this + 0x2c0));
      atr_StringBase::atr_StringBase((atr_StringBase *)&local_888,local_458);
      uVar4 = 0xffffffffffffffff;
      do {
        uVar2 = uVar4 + 1;
        lVar1 = uVar4 + 1;
        uVar4 = uVar2;
      } while (local_858[lVar1] != '\0');
      iVar5 = 0x7fffffff;
      if (uVar2 < 0x7fffffff) {
        iVar5 = (int)uVar2;
      }
      atr_StringBase::append((atr_StringBase *)&local_888,local_858,iVar5,0,0x7fffffff);
      atr_StringBase::append
                ((atr_StringBase *)&local_888,
                 "IF RESIDUAL MODES ARE REQUESTED THE TRUNCATED MODES ARE EXCLUDED FOR RESIDUAL MODES COMPUTATION.\n"
                 ,0x61,0,0x7fffffff);
      pdVar3 = (double *)&DAT_18016bc30;
      if (local_880 != (int *)0x0) {
        pdVar3 = local_888;
      }
      cfi_WriteMessage(0xffffffff,pdVar3);
      if (*(FILE **)(this + 0x378) != (FILE *)0x0) {
        pdVar3 = (double *)&DAT_18016bc30;
        if (local_880 != (int *)0x0) {
          pdVar3 = local_888;
        }
        fprintf(*(FILE **)(this + 0x378),"***WARNING: %s",pdVar3);
        fflush(*(FILE **)(this + 0x378));
      }
      *param_1 = *(uint *)(this + 0x2c0);
      if ((local_880 != (int *)0x0) && (*local_880 = *local_880 + -1, *local_880 == 0)) {
        atr_StringBase::Delete((atr_StringBase *)&local_888);
      }
    }
  }
  return;
}

