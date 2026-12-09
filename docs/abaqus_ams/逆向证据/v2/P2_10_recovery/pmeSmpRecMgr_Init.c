
/* private: void __cdecl pme_SmpRecoveryManager::Init(void) __ptr64 */

void __thiscall pme_SmpRecoveryManager::Init(pme_SmpRecoveryManager *this)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  __uint64 _Var5;
  void *pvVar6;
  int iVar7;
  ulonglong uVar8;
  uint uVar9;
  longlong lVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  
                    /* 0x11f030  1679  ?Init@pme_SmpRecoveryManager@@AEAAXXZ */
  auVar1._8_8_ = 0;
  auVar1._0_8_ = (longlong)*(int *)(this + 8);
  _Var5 = SUB168(ZEXT816(4) * auVar1,0);
  if (SUB168(ZEXT816(4) * auVar1,8) != 0) {
    _Var5 = 0xffffffffffffffff;
  }
  pvVar6 = mem_OperatorNewThrowBuiltin(_Var5);
  *(void **)(this + 0x10) = pvVar6;
  auVar2._8_8_ = 0;
  auVar2._0_8_ = (longlong)*(int *)(this + 8);
  _Var5 = SUB168(ZEXT816(4) * auVar2,0);
  if (SUB168(ZEXT816(4) * auVar2,8) != 0) {
    _Var5 = 0xffffffffffffffff;
  }
  pvVar6 = mem_OperatorNewThrowBuiltin(_Var5);
  *(void **)(this + 0x18) = pvVar6;
  auVar3._8_8_ = 0;
  auVar3._0_8_ = (longlong)*(int *)(this + 8);
  _Var5 = SUB168(ZEXT816(4) * auVar3,0);
  if (SUB168(ZEXT816(4) * auVar3,8) != 0) {
    _Var5 = 0xffffffffffffffff;
  }
  pvVar6 = mem_OperatorNewThrowBuiltin(_Var5);
  uVar11 = 0;
  *(void **)(this + 0x40) = pvVar6;
  uVar8 = uVar11;
  uVar12 = uVar11;
  if (0 < *(int *)(this + 8)) {
    do {
      uVar9 = (int)uVar12 + 1;
      *(undefined4 *)(uVar8 + *(longlong *)(this + 0x10)) = 0xfffffffe;
      *(undefined4 *)(uVar8 + *(longlong *)(this + 0x18)) = 0xfffffffe;
      *(undefined4 *)(uVar8 + *(longlong *)(this + 0x40)) = 0;
      uVar8 = uVar8 + 4;
      uVar12 = (ulonglong)uVar9;
    } while ((int)uVar9 < *(int *)(this + 8));
  }
  pvVar6 = mem_OperatorNewThrowBuiltin((longlong)*(int *)(this + 0xc) << 2);
  *(void **)(this + 0x58) = pvVar6;
  pvVar6 = mem_OperatorNewThrowBuiltin((longlong)*(int *)(this + 0xc) << 2);
  *(void **)(this + 0x50) = pvVar6;
  pvVar6 = mem_OperatorNewThrowBuiltin((longlong)*(int *)(this + 0xc) << 2);
  iVar7 = *(int *)(this + 0xc);
  *(void **)(this + 0x38) = pvVar6;
  *(undefined4 *)(this + 0x20) = 0;
  uVar8 = uVar11;
  uVar12 = uVar11;
  if (0 < iVar7) {
    do {
      lVar10 = (longlong)(int)uVar8;
      if (*(int *)(uVar12 + 0x48 + *(longlong *)this) == iVar7) {
        *(int *)(this + 0x20) = *(int *)(this + 0x20) + 1;
      }
      else {
        pme_thrAtomicCounter::operator=
                  ((pme_thrAtomicCounter *)(*(longlong *)(this + 0x58) + lVar10 * 4),1);
      }
      pme_thrAtomicCounter::operator=
                ((pme_thrAtomicCounter *)(*(longlong *)(this + 0x50) + lVar10 * 4),1);
      pme_thrAtomicCounter::operator=
                ((pme_thrAtomicCounter *)(*(longlong *)(this + 0x38) + lVar10 * 4),-1);
      iVar7 = *(int *)(this + 0xc);
      uVar9 = (int)uVar8 + 1;
      uVar8 = (ulonglong)uVar9;
      uVar12 = uVar12 + 0x90;
    } while ((int)uVar9 < iVar7);
  }
  if (*(FILE **)(this + 0x60) != (FILE *)0x0) {
    fprintf(*(FILE **)(this + 0x60),"*** SmpRecoveryManager: numRoots = %d\n",
            (ulonglong)*(uint *)(this + 0x20));
    fflush(*(FILE **)(this + 0x60));
  }
  auVar4._8_8_ = 0;
  auVar4._0_8_ = (longlong)*(int *)(this + 0x20);
  _Var5 = SUB168(ZEXT816(4) * auVar4,0);
  if (SUB168(ZEXT816(4) * auVar4,8) != 0) {
    _Var5 = 0xffffffffffffffff;
  }
  pvVar6 = mem_OperatorNewThrowBuiltin(_Var5);
  iVar7 = *(int *)(this + 0xc);
  *(void **)(this + 0x28) = pvVar6;
  uVar8 = uVar11;
  uVar12 = uVar11;
  if (0 < iVar7) {
    do {
      if (*(int *)(uVar8 + 0x48 + *(longlong *)this) == iVar7) {
        *(int *)(uVar12 + *(longlong *)(this + 0x28)) = (int)uVar11;
        uVar12 = uVar12 + 4;
        iVar7 = *(int *)(this + 0xc);
      }
      uVar9 = (int)uVar11 + 1;
      uVar11 = (ulonglong)uVar9;
      uVar8 = uVar8 + 0x90;
    } while ((int)uVar9 < iVar7);
  }
  return;
}

