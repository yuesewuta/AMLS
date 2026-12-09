
/* public: void __cdecl SMAEqsPmeSmpFullRecoveryManager::Decrement(int) __ptr64 */

void __thiscall
SMAEqsPmeSmpFullRecoveryManager::Decrement(SMAEqsPmeSmpFullRecoveryManager *this,int param_1)

{
  longlong lVar1;
  int *piVar2;
  int *piVar3;
  longlong lVar4;
  int iVar5;
  int iVar6;
  longlong lVar7;
  longlong lVar8;
  int *piVar9;
  longlong lVar10;
  longlong lVar11;
  
                    /* 0x773a0  1212  ?Decrement@SMAEqsPmeSmpFullRecoveryManager@@QEAAXH@Z */
  lVar4 = (longlong)param_1 * 4;
  iVar5 = *(int *)(*(longlong *)(this + 0x30) + lVar4);
  iVar6 = *(int *)(*(longlong *)this + 0x24 + (longlong)iVar5 * 0x90);
  lVar7 = (longlong)iVar6;
  if (iVar6 != 0) {
    lVar11 = (longlong)(*(int *)(this + 0xc) * param_1);
    if (0 < iVar6) {
      lVar8 = 0;
      do {
        lVar10 = lVar8 * 4;
        lVar1 = lVar8 * 4;
        lVar8 = lVar8 + 1;
        *(undefined4 *)(lVar11 * 4 + lVar10 + *(longlong *)(this + 0x18)) =
             *(undefined4 *)
              (*(longlong *)(*(longlong *)this + 0x50 + (longlong)iVar5 * 0x90) + lVar1);
      } while (lVar8 < lVar7);
    }
    lVar8 = *(longlong *)(this + 0x10);
    piVar2 = (int *)(*(longlong *)(this + 0x20) + lVar11 * 4);
    piVar3 = (int *)(*(longlong *)(this + 0x18) + lVar11 * 4);
    if (1 < iVar6) {
      if (0 < iVar6) {
        piVar9 = piVar2;
        lVar10 = lVar7;
        do {
          *piVar9 = *(int *)(lVar8 + (longlong)
                                     *(int *)(((longlong)piVar3 - (longlong)piVar2) +
                                             (longlong)piVar9) * 4);
          lVar10 = lVar10 + -1;
          piVar9 = piVar9 + 1;
        } while (lVar10 != 0);
      }
      sortInt2(piVar2,piVar2 + lVar7,piVar3,piVar3 + lVar7);
    }
    iVar5 = *(int *)(*(longlong *)(this + 0x18) + lVar11 * 4);
    iVar6 = pme_thrAtomicCounter::Decrement
                      ((pme_thrAtomicCounter *)(*(longlong *)(this + 0x88) + (longlong)iVar5 * 4),1)
    ;
    if (iVar6 == 1) {
      iVar6 = pme_thrAtomicCounter::Increment((pme_thrAtomicCounter *)(this + 0x58),1);
      pme_thrAtomicCounter::operator=
                ((pme_thrAtomicCounter *)(*(longlong *)(this + 0x50) + (longlong)iVar6 * 4),iVar5);
    }
    if (1 < lVar7) {
      lVar11 = lVar11 * 4;
      lVar7 = lVar7 + -1;
      do {
        lVar11 = lVar11 + 4;
        iVar5 = *(int *)(lVar11 + *(longlong *)(this + 0x18));
        iVar6 = pme_thrAtomicCounter::Decrement
                          ((pme_thrAtomicCounter *)
                           (*(longlong *)(this + 0x88) + (longlong)iVar5 * 4),1);
        if (iVar6 == 1) {
          iVar6 = pme_thrAtomicCounter::Increment((pme_thrAtomicCounter *)(this + 0x70),1);
          pme_thrAtomicCounter::operator=
                    ((pme_thrAtomicCounter *)(*(longlong *)(this + 0x68) + (longlong)iVar6 * 4),
                     iVar5);
        }
        lVar7 = lVar7 + -1;
      } while (lVar7 != 0);
    }
    *(undefined4 *)(lVar4 + *(longlong *)(this + 0x28)) = 0xfffffffe;
    return;
  }
  *(undefined4 *)(lVar4 + *(longlong *)(this + 0x28)) = 0xfffffffe;
  return;
}

