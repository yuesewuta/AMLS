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



// ===== 0x18010c3e0  pme_AmsReductionExceptions::ErrorPresentNew =====

/* public: bool __cdecl pme_AmsReductionExceptions::ErrorPresentNew(void)const __ptr64 */

bool __thiscall pme_AmsReductionExceptions::ErrorPresentNew(pme_AmsReductionExceptions *this)

{
  int *piVar1;
  longlong lVar2;
  
                    /* 0x10c3e0  1331  ?ErrorPresentNew@pme_AmsReductionExceptions@@QEBA_NXZ */
  if (0 < *(int *)(this + 0x38)) {
    lVar2 = 0;
    piVar1 = *(int **)(this + 8);
    do {
      if (0 < *piVar1) {
        return true;
      }
      lVar2 = lVar2 + 1;
      piVar1 = piVar1 + 1;
    } while (lVar2 < *(int *)(this + 0x38));
  }
  return false;
}



// ===== 0x1800a80e0  pme_AmsReductionExceptions::AddError =====

/* private: void __cdecl pme_AmsReductionExceptions::AddError(int,double,int) __ptr64 */

void __thiscall
pme_AmsReductionExceptions::AddError
          (pme_AmsReductionExceptions *this,int param_1,double param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  void *_Dst;
  longlong lVar3;
  int iVar4;
  
                    /* 0xa80e0  747  ?AddError@pme_AmsReductionExceptions@@AEAAXHNH@Z */
  lVar3 = (longlong)param_3;
  iVar2 = *(int *)(*(longlong *)(this + 8) + lVar3 * 4);
  iVar4 = *(int *)(*(longlong *)(this + 0x10) + lVar3 * 4);
  if (iVar2 < iVar4) {
    *(int *)(*(longlong *)(*(longlong *)(this + 0x40) + lVar3 * 8) + (longlong)iVar2 * 0x10) =
         param_1;
    *(double *)
     (*(longlong *)(*(longlong *)(this + 0x40) + lVar3 * 8) + 8 +
     (longlong)*(int *)(*(longlong *)(this + 8) + lVar3 * 4) * 0x10) = param_2;
    piVar1 = (int *)(*(longlong *)(this + 8) + lVar3 * 4);
    *piVar1 = *piVar1 + 1;
  }
  else {
    iVar4 = iVar4 + 0x32;
    _Dst = mem_OperatorNewThrowBuiltin((longlong)iVar4 << 4);
    memcpy(_Dst,*(void **)(*(longlong *)(this + 0x40) + lVar3 * 8),
           (longlong)*(int *)(*(longlong *)(this + 0x10) + lVar3 * 4) << 4);
    mem_Free(*(undefined8 *)(*(longlong *)(this + 0x40) + lVar3 * 8));
    *(void **)(*(longlong *)(this + 0x40) + lVar3 * 8) = _Dst;
    *(int *)(*(longlong *)(*(longlong *)(this + 0x40) + lVar3 * 8) +
            (longlong)*(int *)(*(longlong *)(this + 8) + lVar3 * 4) * 0x10) = param_1;
    *(double *)
     (*(longlong *)(*(longlong *)(this + 0x40) + lVar3 * 8) + 8 +
     (longlong)*(int *)(*(longlong *)(this + 8) + lVar3 * 4) * 0x10) = param_2;
    piVar1 = (int *)(*(longlong *)(this + 8) + lVar3 * 4);
    *piVar1 = *piVar1 + 1;
    *(int *)(*(longlong *)(this + 0x10) + lVar3 * 4) = iVar4;
  }
  return;
}



// ===== 0x1800a8200  pme_AmsReductionExceptions::AddNegativePivotError =====

/* public: void __cdecl pme_AmsReductionExceptions::AddNegativePivotError(int,int) __ptr64 */

void __thiscall
pme_AmsReductionExceptions::AddNegativePivotError
          (pme_AmsReductionExceptions *this,int param_1,int param_2)

{
                    /* 0xa8200  754  ?AddNegativePivotError@pme_AmsReductionExceptions@@QEAAXHH@Z */
  AddError(this,param_1,-1.0,param_2);
  return;
}



// ===== 0x1800a8210  pme_AmsReductionExceptions::AddWarning =====

/* private: void __cdecl pme_AmsReductionExceptions::AddWarning(int,double,int) __ptr64 */

void __thiscall
pme_AmsReductionExceptions::AddWarning
          (pme_AmsReductionExceptions *this,int param_1,double param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  void *_Dst;
  longlong lVar3;
  int iVar4;
  
                    /* 0xa8210  770  ?AddWarning@pme_AmsReductionExceptions@@AEAAXHNH@Z */
  lVar3 = (longlong)param_3;
  iVar2 = *(int *)(*(longlong *)(this + 0x18) + lVar3 * 4);
  iVar4 = *(int *)(*(longlong *)(this + 0x20) + lVar3 * 4);
  if (iVar2 < iVar4) {
    *(int *)(*(longlong *)(*(longlong *)(this + 0x48) + lVar3 * 8) + (longlong)iVar2 * 0x10) =
         param_1;
    *(double *)
     (*(longlong *)(*(longlong *)(this + 0x48) + lVar3 * 8) + 8 +
     (longlong)*(int *)(*(longlong *)(this + 0x18) + lVar3 * 4) * 0x10) = param_2;
    piVar1 = (int *)(*(longlong *)(this + 0x18) + lVar3 * 4);
    *piVar1 = *piVar1 + 1;
  }
  else {
    iVar4 = iVar4 + 0x32;
    _Dst = mem_OperatorNewThrowBuiltin((longlong)iVar4 << 4);
    memcpy(_Dst,*(void **)(*(longlong *)(this + 0x48) + lVar3 * 8),
           (longlong)*(int *)(*(longlong *)(this + 0x20) + lVar3 * 4) << 4);
    mem_Free(*(undefined8 *)(*(longlong *)(this + 0x48) + lVar3 * 8));
    *(void **)(*(longlong *)(this + 0x48) + lVar3 * 8) = _Dst;
    *(int *)(*(longlong *)(*(longlong *)(this + 0x48) + lVar3 * 8) +
            (longlong)*(int *)(*(longlong *)(this + 0x18) + lVar3 * 4) * 0x10) = param_1;
    *(double *)
     (*(longlong *)(*(longlong *)(this + 0x48) + lVar3 * 8) + 8 +
     (longlong)*(int *)(*(longlong *)(this + 0x18) + lVar3 * 4) * 0x10) = param_2;
    piVar1 = (int *)(*(longlong *)(this + 0x18) + lVar3 * 4);
    *piVar1 = *piVar1 + 1;
    *(int *)(*(longlong *)(this + 0x20) + lVar3 * 4) = iVar4;
  }
  return;
}



// ===== 0x1800a8330  pme_AmsReductionExceptions::AddZeroPivot =====

/* private: void __cdecl pme_AmsReductionExceptions::AddZeroPivot(int,double,int) __ptr64 */

void __thiscall
pme_AmsReductionExceptions::AddZeroPivot
          (pme_AmsReductionExceptions *this,int param_1,double param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  void *_Dst;
  longlong lVar3;
  int iVar4;
  
                    /* 0xa8330  772  ?AddZeroPivot@pme_AmsReductionExceptions@@AEAAXHNH@Z */
  lVar3 = (longlong)param_3;
  iVar2 = *(int *)(*(longlong *)(this + 0x28) + lVar3 * 4);
  iVar4 = *(int *)(*(longlong *)(this + 0x30) + lVar3 * 4);
  if (iVar2 < iVar4) {
    *(int *)(*(longlong *)(*(longlong *)(this + 0x50) + lVar3 * 8) + (longlong)iVar2 * 0x10) =
         param_1;
    *(double *)
     (*(longlong *)(*(longlong *)(this + 0x50) + lVar3 * 8) + 8 +
     (longlong)*(int *)(*(longlong *)(this + 0x28) + lVar3 * 4) * 0x10) = param_2;
    piVar1 = (int *)(*(longlong *)(this + 0x28) + lVar3 * 4);
    *piVar1 = *piVar1 + 1;
  }
  else {
    iVar4 = iVar4 + 0x32;
    _Dst = mem_OperatorNewThrowBuiltin((longlong)iVar4 << 4);
    memcpy(_Dst,*(void **)(*(longlong *)(this + 0x50) + lVar3 * 8),
           (longlong)*(int *)(*(longlong *)(this + 0x30) + lVar3 * 4) << 4);
    mem_Free(*(undefined8 *)(*(longlong *)(this + 0x50) + lVar3 * 8));
    *(void **)(*(longlong *)(this + 0x50) + lVar3 * 8) = _Dst;
    *(int *)(*(longlong *)(*(longlong *)(this + 0x50) + lVar3 * 8) +
            (longlong)*(int *)(*(longlong *)(this + 0x28) + lVar3 * 4) * 0x10) = param_1;
    *(double *)
     (*(longlong *)(*(longlong *)(this + 0x50) + lVar3 * 8) + 8 +
     (longlong)*(int *)(*(longlong *)(this + 0x28) + lVar3 * 4) * 0x10) = param_2;
    piVar1 = (int *)(*(longlong *)(this + 0x28) + lVar3 * 4);
    *piVar1 = *piVar1 + 1;
    *(int *)(*(longlong *)(this + 0x30) + lVar3 * 4) = iVar4;
  }
  return;
}



// ===== 0x1800a8450  pme_AmsReductionExceptions::SetTolerances =====

/* private: void __cdecl pme_AmsReductionExceptions::SetTolerances(bool) __ptr64 */

void __thiscall
pme_AmsReductionExceptions::SetTolerances(pme_AmsReductionExceptions *this,bool param_1)

{
  char *pcVar1;
  double dVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
                    /* 0xa8450  2527  ?SetTolerances@pme_AmsReductionExceptions@@AEAAX_N@Z */
  uVar3 = 0xe826d695;
  uVar4 = 0x3e112e0b;
  if (param_1) {
    uVar3 = 0xe2308c3a;
    uVar4 = 0x3e45798e;
  }
  pcVar1 = getenv("ABA_PAMS_SING_TOL");
  if (pcVar1 != (char *)0x0) {
    pcVar1 = getenv("ABA_PAMS_SING_TOL");
    dVar2 = atof(pcVar1);
    *(double *)this = dVar2;
    return;
  }
  *(ulonglong *)this = CONCAT44(uVar4,uVar3);
  return;
}

