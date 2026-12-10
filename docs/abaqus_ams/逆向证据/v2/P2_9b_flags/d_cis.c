
/* private: void __cdecl SMAEqsPmeRhsOperators::CreateItemStructures(class pme_SymbolicFactor *
   __ptr64) __ptr64 */

void __thiscall
SMAEqsPmeRhsOperators::CreateItemStructures(SMAEqsPmeRhsOperators *this,pme_SymbolicFactor *param_1)

{
  int iVar1;
  int *piVar2;
  longlong lVar3;
  undefined1 auVar4 [16];
  __uint64 _Var5;
  void *pvVar6;
  uint uVar7;
  longlong lVar8;
  int iVar9;
  int iVar10;
  longlong lVar11;
  longlong lVar12;
  uint *puVar13;
  ulonglong uVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  
                    /* 0x452e0  1127
                       ?CreateItemStructures@SMAEqsPmeRhsOperators@@AEAAXPEAVpme_SymbolicFactor@@@Z
                        */
  uVar7 = *(uint *)(param_1 + 0x2c);
  lVar3 = *(longlong *)(param_1 + 0x50);
  puVar13 = *(uint **)(param_1 + 0x48);
  *(uint *)(this + 0x48) = uVar7;
  auVar4._8_8_ = 0;
  auVar4._0_8_ = (longlong)(int)uVar7;
  _Var5 = SUB168(ZEXT816(0x1c) * auVar4,0);
  if (SUB168(ZEXT816(0x1c) * auVar4,8) != 0) {
    _Var5 = 0xffffffffffffffff;
  }
  pvVar6 = mem_OperatorNewTinyThrow(_Var5);
  *(void **)(this + 0x50) = pvVar6;
  iVar9 = 0;
  if (0 < (int)uVar7) {
    lVar12 = 0;
    uVar14 = (ulonglong)uVar7;
    iVar10 = 0;
    do {
      uVar7 = *puVar13;
      iVar15 = 0;
      iVar1 = uVar7 + iVar10;
      if ((iVar10 < iVar1) && (7 < uVar7)) {
        lVar8 = (longlong)iVar10;
        iVar15 = 0;
        iVar17 = 0;
        iVar19 = 0;
        iVar21 = 0;
        iVar16 = 0;
        iVar18 = 0;
        iVar20 = 0;
        iVar22 = 0;
        uVar7 = uVar7 & 0x80000007;
        if ((int)uVar7 < 0) {
          uVar7 = (uVar7 - 1 | 0xfffffff8) + 1;
        }
        do {
          piVar2 = (int *)(lVar3 + lVar8 * 4);
          iVar10 = iVar10 + 8;
          iVar15 = *piVar2 + iVar15;
          iVar17 = piVar2[1] + iVar17;
          iVar19 = piVar2[2] + iVar19;
          iVar21 = piVar2[3] + iVar21;
          piVar2 = (int *)(lVar3 + 0x10 + lVar8 * 4);
          lVar8 = lVar8 + 8;
          iVar16 = *piVar2 + iVar16;
          iVar18 = piVar2[1] + iVar18;
          iVar20 = piVar2[2] + iVar20;
          iVar22 = piVar2[3] + iVar22;
        } while (lVar8 < (int)(iVar1 - uVar7));
        iVar15 = iVar16 + iVar15 + iVar20 + iVar19 + iVar18 + iVar17 + iVar22 + iVar21;
      }
      lVar8 = (longlong)iVar10;
      iVar10 = 0;
      lVar11 = (longlong)iVar1;
      iVar16 = 0;
      if (lVar8 < lVar11) {
        if (1 < lVar11 - lVar8) {
          do {
            iVar10 = iVar10 + *(int *)(lVar3 + lVar8 * 4);
            iVar16 = iVar16 + *(int *)(lVar3 + 4 + lVar8 * 4);
            lVar8 = lVar8 + 2;
          } while (lVar8 < lVar11 + -1);
        }
        if (lVar8 < lVar11) {
          iVar15 = iVar15 + *(int *)(lVar3 + lVar8 * 4);
        }
        iVar15 = iVar15 + iVar16 + iVar10;
      }
      puVar13 = puVar13 + 1;
      *(int *)(lVar12 + *(longlong *)(this + 0x50)) = iVar15;
      *(int *)(lVar12 + 4 + *(longlong *)(this + 0x50)) = iVar9;
      iVar9 = iVar9 + iVar15;
      *(undefined1 *)(lVar12 + 8 + *(longlong *)(this + 0x50)) = 0;
      *(undefined1 *)(lVar12 + 9 + *(longlong *)(this + 0x50)) = 0;
      *(undefined1 *)(lVar12 + 10 + *(longlong *)(this + 0x50)) = 0;
      *(undefined1 *)(lVar12 + 0xb + *(longlong *)(this + 0x50)) = 0;
      *(undefined4 *)(lVar12 + 0xc + *(longlong *)(this + 0x50)) = 0xffffffff;
      *(undefined4 *)(lVar12 + 0x10 + *(longlong *)(this + 0x50)) = 0xffffffff;
      *(undefined4 *)(lVar12 + 0x14 + *(longlong *)(this + 0x50)) = 0xffffffff;
      *(undefined4 *)(lVar12 + 0x18 + *(longlong *)(this + 0x50)) = 0xffffffff;
      lVar12 = lVar12 + 0x1c;
      uVar14 = uVar14 - 1;
      iVar10 = iVar1;
    } while (uVar14 != 0);
  }
  return;
}

