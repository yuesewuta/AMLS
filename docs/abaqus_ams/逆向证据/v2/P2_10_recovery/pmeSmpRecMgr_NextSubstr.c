
/* public: bool __cdecl pme_SmpRecoveryManager::NextSubstr(int) __ptr64 */

bool __thiscall pme_SmpRecoveryManager::NextSubstr(pme_SmpRecoveryManager *this,int param_1)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  
                    /* 0x11f230  1885  ?NextSubstr@pme_SmpRecoveryManager@@QEAA_NH@Z */
  lVar1 = (longlong)param_1 * 4;
  if (*(int *)(lVar1 + *(longlong *)(this + 0x40)) == *(int *)(this + 0xc)) {
    *(undefined4 *)(lVar1 + *(longlong *)(this + 0x10)) = 0xffffffff;
  }
  if ((-1 < *(int *)(lVar1 + *(longlong *)(this + 0x10))) &&
     (iVar2 = pme_thrAtomicCounter::Decrement
                        ((pme_thrAtomicCounter *)
                         (*(longlong *)(this + 0x50) +
                         (longlong)*(int *)(lVar1 + *(longlong *)(this + 0x10)) * 4),1),
     iVar2 + -1 < 0)) {
    *(undefined4 *)(lVar1 + *(longlong *)(this + 0x10)) = 0xfffffffe;
  }
  if (((*(int *)(lVar1 + *(longlong *)(this + 0x10)) == -2) &&
      (iVar2 = pme_thrAtomicCounter::operator_int((pme_thrAtomicCounter *)(this + 0x30)),
      iVar2 < *(int *)(this + 0x20))) &&
     (iVar2 = pme_thrAtomicCounter::Increment((pme_thrAtomicCounter *)(this + 0x30),1),
     iVar2 < *(int *)(this + 0x20))) {
    iVar2 = *(int *)(*(longlong *)(this + 0x28) + (longlong)iVar2 * 4);
    pme_thrAtomicCounter::Decrement
              ((pme_thrAtomicCounter *)(*(longlong *)(this + 0x50) + (longlong)iVar2 * 4),1);
    iVar3 = pme_thrAtomicCounter::Increment((pme_thrAtomicCounter *)(this + 0x48),1);
    pme_thrAtomicCounter::operator=
              ((pme_thrAtomicCounter *)(*(longlong *)(this + 0x38) + (longlong)iVar3 * 4),iVar2);
    *(int *)(lVar1 + *(longlong *)(this + 0x10)) = iVar2;
    *(undefined4 *)(lVar1 + *(longlong *)(this + 0x18)) =
         *(undefined4 *)(lVar1 + *(longlong *)(this + 0x10));
    return true;
  }
  if ((*(int *)(lVar1 + *(longlong *)(this + 0x10)) == -2) &&
     (iVar2 = pme_thrAtomicCounter::operator_int((pme_thrAtomicCounter *)(this + 0x48)), 0 < iVar2))
  {
    lVar4 = *(longlong *)(this + 0x40);
    iVar2 = pme_thrAtomicCounter::operator_int((pme_thrAtomicCounter *)(this + 0x48));
    if (*(int *)(lVar1 + lVar4) < iVar2) {
      do {
        lVar4 = (longlong)*(int *)(lVar1 + lVar4) * 4;
        pme_thrAtomicCounter::WaitNotValue
                  ((pme_thrAtomicCounter *)(*(longlong *)(this + 0x38) + lVar4),-1);
        iVar2 = pme_thrAtomicCounter::operator_int
                          ((pme_thrAtomicCounter *)(*(longlong *)(this + 0x38) + lVar4));
        iVar3 = pme_thrAtomicCounter::Decrement
                          ((pme_thrAtomicCounter *)
                           (*(longlong *)(this + 0x50) + (longlong)iVar2 * 4),1);
        if (iVar3 == 1) {
          *(int *)(lVar1 + *(longlong *)(this + 0x10)) = iVar2;
          *(int *)(lVar1 + *(longlong *)(this + 0x40)) =
               *(int *)(lVar1 + *(longlong *)(this + 0x40)) + 1;
          break;
        }
        *(int *)(lVar1 + *(longlong *)(this + 0x40)) =
             *(int *)(lVar1 + *(longlong *)(this + 0x40)) + 1;
        lVar4 = *(longlong *)(this + 0x40);
        iVar2 = pme_thrAtomicCounter::operator_int((pme_thrAtomicCounter *)(this + 0x48));
      } while (*(int *)(lVar1 + lVar4) < iVar2);
    }
  }
  *(undefined4 *)(lVar1 + *(longlong *)(this + 0x18)) =
       *(undefined4 *)(lVar1 + *(longlong *)(this + 0x10));
  return *(int *)(lVar1 + *(longlong *)(this + 0x18)) != -1;
}

