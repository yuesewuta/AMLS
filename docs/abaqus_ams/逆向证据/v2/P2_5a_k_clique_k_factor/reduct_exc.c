// ===== 0x1800a7b50  pme_AmsReductionExceptions::pme_AmsReductionExceptions =====

/* public: __cdecl pme_AmsReductionExceptions::pme_AmsReductionExceptions(int,bool) __ptr64 */

pme_AmsReductionExceptions * __thiscall
pme_AmsReductionExceptions::pme_AmsReductionExceptions
          (pme_AmsReductionExceptions *this,int param_1,bool param_2)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  __uint64 _Var10;
  void *pvVar11;
  char *pcVar12;
  double dVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  
                    /* 0xa7b50  175  ??0pme_AmsReductionExceptions@@QEAA@H_N@Z */
  *(int *)(this + 0x38) = param_1;
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined4 *)(this + 0x60) = 0;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined8 *)(this + 0x70) = 0;
  *(undefined8 *)(this + 0x78) = 0;
  auVar1._8_8_ = 0;
  auVar1._0_8_ = (longlong)param_1;
  _Var10 = SUB168(ZEXT816(4) * auVar1,0);
  if (SUB168(ZEXT816(4) * auVar1,8) != 0) {
    _Var10 = 0xffffffffffffffff;
  }
  pvVar11 = mem_OperatorNewThrowBuiltin(_Var10);
  *(void **)(this + 8) = pvVar11;
  auVar2._8_8_ = 0;
  auVar2._0_8_ = (longlong)*(int *)(this + 0x38);
  _Var10 = SUB168(ZEXT816(4) * auVar2,0);
  if (SUB168(ZEXT816(4) * auVar2,8) != 0) {
    _Var10 = 0xffffffffffffffff;
  }
  pvVar11 = mem_OperatorNewThrowBuiltin(_Var10);
  *(void **)(this + 0x18) = pvVar11;
  auVar3._8_8_ = 0;
  auVar3._0_8_ = (longlong)*(int *)(this + 0x38);
  _Var10 = SUB168(ZEXT816(4) * auVar3,0);
  if (SUB168(ZEXT816(4) * auVar3,8) != 0) {
    _Var10 = 0xffffffffffffffff;
  }
  pvVar11 = mem_OperatorNewThrowBuiltin(_Var10);
  *(void **)(this + 0x28) = pvVar11;
  memset(*(void **)(this + 8),0,(longlong)*(int *)(this + 0x38) << 2);
  memset(*(void **)(this + 0x18),0,(longlong)*(int *)(this + 0x38) << 2);
  memset(*(void **)(this + 0x28),0,(longlong)*(int *)(this + 0x38) << 2);
  auVar4._8_8_ = 0;
  auVar4._0_8_ = (longlong)*(int *)(this + 0x38);
  _Var10 = SUB168(ZEXT816(4) * auVar4,0);
  if (SUB168(ZEXT816(4) * auVar4,8) != 0) {
    _Var10 = 0xffffffffffffffff;
  }
  pvVar11 = mem_OperatorNewThrowBuiltin(_Var10);
  *(void **)(this + 0x10) = pvVar11;
  auVar5._8_8_ = 0;
  auVar5._0_8_ = (longlong)*(int *)(this + 0x38);
  _Var10 = SUB168(ZEXT816(4) * auVar5,0);
  if (SUB168(ZEXT816(4) * auVar5,8) != 0) {
    _Var10 = 0xffffffffffffffff;
  }
  pvVar11 = mem_OperatorNewThrowBuiltin(_Var10);
  *(void **)(this + 0x20) = pvVar11;
  auVar6._8_8_ = 0;
  auVar6._0_8_ = (longlong)*(int *)(this + 0x38);
  _Var10 = SUB168(ZEXT816(4) * auVar6,0);
  if (SUB168(ZEXT816(4) * auVar6,8) != 0) {
    _Var10 = 0xffffffffffffffff;
  }
  pvVar11 = mem_OperatorNewThrowBuiltin(_Var10);
  *(void **)(this + 0x30) = pvVar11;
  memset(*(void **)(this + 0x10),0,(longlong)*(int *)(this + 0x38) << 2);
  memset(*(void **)(this + 0x20),0,(longlong)*(int *)(this + 0x38) << 2);
  memset(*(void **)(this + 0x30),0,(longlong)*(int *)(this + 0x38) << 2);
  auVar7._8_8_ = 0;
  auVar7._0_8_ = (longlong)*(int *)(this + 0x38);
  _Var10 = SUB168(ZEXT816(8) * auVar7,0);
  if (SUB168(ZEXT816(8) * auVar7,8) != 0) {
    _Var10 = 0xffffffffffffffff;
  }
  pvVar11 = mem_OperatorNewThrowBuiltin(_Var10);
  *(void **)(this + 0x40) = pvVar11;
  auVar8._8_8_ = 0;
  auVar8._0_8_ = (longlong)*(int *)(this + 0x38);
  _Var10 = SUB168(ZEXT816(8) * auVar8,0);
  if (SUB168(ZEXT816(8) * auVar8,8) != 0) {
    _Var10 = 0xffffffffffffffff;
  }
  pvVar11 = mem_OperatorNewThrowBuiltin(_Var10);
  *(void **)(this + 0x48) = pvVar11;
  auVar9._8_8_ = 0;
  auVar9._0_8_ = (longlong)*(int *)(this + 0x38);
  _Var10 = SUB168(ZEXT816(8) * auVar9,0);
  if (SUB168(ZEXT816(8) * auVar9,8) != 0) {
    _Var10 = 0xffffffffffffffff;
  }
  pvVar11 = mem_OperatorNewThrowBuiltin(_Var10);
  *(void **)(this + 0x50) = pvVar11;
  memset(*(void **)(this + 0x40),0,(longlong)*(int *)(this + 0x38) << 3);
  memset(*(void **)(this + 0x48),0,(longlong)*(int *)(this + 0x38) << 3);
  memset(*(void **)(this + 0x50),0,(longlong)*(int *)(this + 0x38) << 3);
  uVar14 = 0xe826d695;
  uVar15 = 0x3e112e0b;
  if (param_2) {
    uVar14 = 0xe2308c3a;
    uVar15 = 0x3e45798e;
  }
  pcVar12 = getenv("ABA_PAMS_SING_TOL");
  if (pcVar12 == (char *)0x0) {
    *(ulonglong *)this = CONCAT44(uVar15,uVar14);
  }
  else {
    pcVar12 = getenv("ABA_PAMS_SING_TOL");
    dVar13 = atof(pcVar12);
    *(double *)this = dVar13;
  }
  return this;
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

