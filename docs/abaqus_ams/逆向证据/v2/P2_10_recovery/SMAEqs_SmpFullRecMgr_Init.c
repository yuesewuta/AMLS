
/* private: void __cdecl SMAEqsPmeSmpFullRecoveryManager::Init(void) __ptr64 */

void __thiscall SMAEqsPmeSmpFullRecoveryManager::Init(SMAEqsPmeSmpFullRecoveryManager *this)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  __uint64 _Var9;
  void *pvVar10;
  int iVar11;
  ulonglong uVar12;
  uint uVar13;
  ulonglong uVar14;
  longlong lVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  
                    /* 0x77550  1678  ?Init@SMAEqsPmeSmpFullRecoveryManager@@AEAAXXZ */
  auVar1._8_8_ = 0;
  auVar1._0_8_ = (longlong)*(int *)(this + 8);
  _Var9 = SUB168(ZEXT816(4) * auVar1,0);
  if (SUB168(ZEXT816(4) * auVar1,8) != 0) {
    _Var9 = 0xffffffffffffffff;
  }
  pvVar10 = mem_OperatorNewThrowBuiltin(_Var9);
  *(void **)(this + 0x28) = pvVar10;
  auVar2._8_8_ = 0;
  auVar2._0_8_ = (longlong)*(int *)(this + 8);
  _Var9 = SUB168(ZEXT816(4) * auVar2,0);
  if (SUB168(ZEXT816(4) * auVar2,8) != 0) {
    _Var9 = 0xffffffffffffffff;
  }
  pvVar10 = mem_OperatorNewThrowBuiltin(_Var9);
  *(void **)(this + 0x30) = pvVar10;
  auVar3._8_8_ = 0;
  auVar3._0_8_ = (longlong)*(int *)(this + 8);
  _Var9 = SUB168(ZEXT816(4) * auVar3,0);
  if (SUB168(ZEXT816(4) * auVar3,8) != 0) {
    _Var9 = 0xffffffffffffffff;
  }
  pvVar10 = mem_OperatorNewThrowBuiltin(_Var9);
  *(void **)(this + 0x60) = pvVar10;
  auVar4._8_8_ = 0;
  auVar4._0_8_ = (longlong)*(int *)(this + 8);
  _Var9 = SUB168(ZEXT816(4) * auVar4,0);
  if (SUB168(ZEXT816(4) * auVar4,8) != 0) {
    _Var9 = 0xffffffffffffffff;
  }
  pvVar10 = mem_OperatorNewThrowBuiltin(_Var9);
  uVar19 = 0;
  *(void **)(this + 0x78) = pvVar10;
  uVar12 = uVar19;
  uVar14 = uVar19;
  if (0 < *(int *)(this + 8)) {
    do {
      uVar13 = (int)uVar14 + 1;
      *(undefined4 *)(uVar12 + *(longlong *)(this + 0x28)) = 0xfffffffe;
      *(undefined4 *)(uVar12 + *(longlong *)(this + 0x30)) = 0xfffffffe;
      *(undefined4 *)(uVar12 + *(longlong *)(this + 0x60)) = 0;
      *(undefined4 *)(uVar12 + *(longlong *)(this + 0x78)) = 0;
      uVar12 = uVar12 + 4;
      uVar14 = (ulonglong)uVar13;
    } while ((int)uVar13 < *(int *)(this + 8));
  }
  pvVar10 = mem_OperatorNewThrowBuiltin((longlong)*(int *)(this + 0xc) << 2);
  *(void **)(this + 0x88) = pvVar10;
  pvVar10 = mem_OperatorNewThrowBuiltin((longlong)*(int *)(this + 0xc) << 2);
  *(void **)(this + 0x80) = pvVar10;
  pvVar10 = mem_OperatorNewThrowBuiltin((longlong)*(int *)(this + 0xc) << 2);
  *(void **)(this + 0x50) = pvVar10;
  pvVar10 = mem_OperatorNewThrowBuiltin((longlong)*(int *)(this + 0xc) << 2);
  iVar11 = *(int *)(this + 0xc);
  *(void **)(this + 0x68) = pvVar10;
  *(undefined4 *)(this + 0x38) = 0;
  uVar12 = uVar19;
  uVar14 = uVar19;
  if (0 < iVar11) {
    do {
      lVar15 = (longlong)(int)uVar14;
      if (*(int *)(*(longlong *)this + 0x48 + uVar12) == iVar11) {
        *(int *)(this + 0x38) = *(int *)(this + 0x38) + 1;
      }
      else {
        pme_thrAtomicCounter::operator=
                  ((pme_thrAtomicCounter *)(*(longlong *)(this + 0x88) + lVar15 * 4),1);
      }
      pme_thrAtomicCounter::operator=
                ((pme_thrAtomicCounter *)(*(longlong *)(this + 0x80) + lVar15 * 4),1);
      pme_thrAtomicCounter::operator=
                ((pme_thrAtomicCounter *)(*(longlong *)(this + 0x50) + lVar15 * 4),-1);
      pme_thrAtomicCounter::operator=
                ((pme_thrAtomicCounter *)(*(longlong *)(this + 0x68) + lVar15 * 4),-1);
      iVar11 = *(int *)(this + 0xc);
      uVar13 = (int)uVar14 + 1;
      uVar12 = uVar12 + 0x90;
      uVar14 = (ulonglong)uVar13;
    } while ((int)uVar13 < iVar11);
  }
  if (*(FILE **)(this + 0x90) != (FILE *)0x0) {
    fprintf(*(FILE **)(this + 0x90),"*** SmpRecoveryManager: numRoots = %d\n",
            (ulonglong)*(uint *)(this + 0x38));
    fflush(*(FILE **)(this + 0x90));
  }
  auVar5._8_8_ = 0;
  auVar5._0_8_ = (longlong)*(int *)(this + 0x38);
  _Var9 = SUB168(ZEXT816(4) * auVar5,0);
  if (SUB168(ZEXT816(4) * auVar5,8) != 0) {
    _Var9 = 0xffffffffffffffff;
  }
  pvVar10 = mem_OperatorNewThrowBuiltin(_Var9);
  iVar11 = *(int *)(this + 0xc);
  *(void **)(this + 0x40) = pvVar10;
  uVar12 = uVar19;
  uVar14 = uVar19;
  uVar17 = uVar19;
  if (0 < iVar11) {
    do {
      if (*(int *)(uVar14 + 0x48 + *(longlong *)this) == iVar11) {
        *(int *)(uVar17 + *(longlong *)(this + 0x40)) = (int)uVar12;
        uVar17 = uVar17 + 4;
        iVar11 = *(int *)(this + 0xc);
      }
      uVar13 = (int)uVar12 + 1;
      uVar12 = (ulonglong)uVar13;
      uVar14 = uVar14 + 0x90;
    } while ((int)uVar13 < iVar11);
  }
  auVar6._8_8_ = 0;
  auVar6._0_8_ = (longlong)iVar11;
  _Var9 = SUB168(ZEXT816(4) * auVar6,0);
  if (SUB168(ZEXT816(4) * auVar6,8) != 0) {
    _Var9 = 0xffffffffffffffff;
  }
  pvVar10 = mem_OperatorNewThrowBuiltin(_Var9);
  *(void **)(this + 0x10) = pvVar10;
  iVar11 = *(int *)(this + 0xc);
  uVar12 = uVar19;
  uVar14 = uVar19;
  uVar17 = uVar19;
  if (0 < iVar11) {
    do {
      *(undefined4 *)(uVar14 + *(longlong *)(this + 0x10)) =
           *(undefined4 *)(*(longlong *)this + 8 + uVar17);
      uVar16 = uVar19;
      uVar18 = uVar19;
      if (0 < *(int *)(*(longlong *)this + 0x58 + uVar17)) {
        do {
          uVar13 = (int)uVar18 + 1;
          *(int *)(*(longlong *)(this + 0x10) + uVar14) =
               *(int *)(*(longlong *)(this + 0x10) + uVar14) +
               *(int *)(*(longlong *)this + 8 +
                       (longlong)
                       *(int *)(*(longlong *)(*(longlong *)this + 0x60 + uVar17) + -4 + uVar16 + 4)
                       * 0x90);
          uVar16 = uVar16 + 4;
          uVar18 = (ulonglong)uVar13;
        } while ((int)uVar13 < *(int *)(*(longlong *)this + 0x58 + uVar17));
      }
      iVar11 = *(int *)(this + 0xc);
      uVar13 = (int)uVar12 + 1;
      uVar12 = (ulonglong)uVar13;
      uVar14 = uVar14 + 4;
      uVar17 = uVar17 + 0x90;
    } while ((int)uVar13 < iVar11);
  }
  auVar7._8_8_ = 0;
  auVar7._0_8_ = (longlong)(iVar11 * *(int *)(this + 8));
  _Var9 = SUB168(ZEXT816(4) * auVar7,0);
  if (SUB168(ZEXT816(4) * auVar7,8) != 0) {
    _Var9 = 0xffffffffffffffff;
  }
  pvVar10 = mem_OperatorNewThrowBuiltin(_Var9);
  *(void **)(this + 0x18) = pvVar10;
  auVar8._8_8_ = 0;
  auVar8._0_8_ = (longlong)(*(int *)(this + 0xc) * *(int *)(this + 8));
  _Var9 = SUB168(ZEXT816(4) * auVar8,0);
  if (SUB168(ZEXT816(4) * auVar8,8) != 0) {
    _Var9 = 0xffffffffffffffff;
  }
  pvVar10 = mem_OperatorNewThrowBuiltin(_Var9);
  *(void **)(this + 0x20) = pvVar10;
  return;
}

