
/* public: bool __cdecl SMAEqsPmeSmpFullRecoveryManager::NextSubstr(int) __ptr64 */

bool __thiscall
SMAEqsPmeSmpFullRecoveryManager::NextSubstr(SMAEqsPmeSmpFullRecoveryManager *this,int param_1)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  
                    /* 0x77880  1884  ?NextSubstr@SMAEqsPmeSmpFullRecoveryManager@@QEAA_NH@Z */
  lVar1 = (longlong)param_1 * 4;
  if (*(int *)(lVar1 + *(longlong *)(this + 0x78)) + *(int *)(lVar1 + *(longlong *)(this + 0x60)) ==
      *(int *)(this + 0xc)) {
    *(undefined4 *)(lVar1 + *(longlong *)(this + 0x28)) = 0xffffffff;
  }
  if ((-1 < *(int *)(lVar1 + *(longlong *)(this + 0x28))) &&
     (iVar2 = pme_thrAtomicCounter::Decrement
                        ((pme_thrAtomicCounter *)
                         (*(longlong *)(this + 0x80) +
                         (longlong)*(int *)(lVar1 + *(longlong *)(this + 0x28)) * 4),1),
     iVar2 + -1 < 0)) {
    *(undefined4 *)(lVar1 + *(longlong *)(this + 0x28)) = 0xfffffffe;
  }
  if (((*(int *)(lVar1 + *(longlong *)(this + 0x28)) == -2) &&
      (iVar2 = pme_thrAtomicCounter::operator_int((pme_thrAtomicCounter *)(this + 0x48)),
      iVar2 < *(int *)(this + 0x38))) &&
     (iVar2 = pme_thrAtomicCounter::Increment((pme_thrAtomicCounter *)(this + 0x48),1),
     iVar2 < *(int *)(this + 0x38))) {
    iVar2 = *(int *)(*(longlong *)(this + 0x40) + (longlong)iVar2 * 4);
    pme_thrAtomicCounter::Decrement
              ((pme_thrAtomicCounter *)(*(longlong *)(this + 0x80) + (longlong)iVar2 * 4),1);
    iVar3 = pme_thrAtomicCounter::Increment((pme_thrAtomicCounter *)(this + 0x58),1);
    pme_thrAtomicCounter::operator=
              ((pme_thrAtomicCounter *)(*(longlong *)(this + 0x50) + (longlong)iVar3 * 4),iVar2);
    *(int *)(lVar1 + *(longlong *)(this + 0x28)) = iVar2;
    *(undefined4 *)(lVar1 + *(longlong *)(this + 0x30)) =
         *(undefined4 *)(lVar1 + *(longlong *)(this + 0x28));
    return true;
  }
  if ((*(int *)(lVar1 + *(longlong *)(this + 0x28)) == -2) &&
     (iVar2 = pme_thrAtomicCounter::operator_int((pme_thrAtomicCounter *)(this + 0x58)), 0 < iVar2))
  {
    lVar4 = *(longlong *)(this + 0x60);
    iVar2 = pme_thrAtomicCounter::operator_int((pme_thrAtomicCounter *)(this + 0x58));
    if (*(int *)(lVar1 + lVar4) < iVar2) {
      do {
        lVar4 = (longlong)*(int *)(lVar1 + lVar4) * 4;
        pme_thrAtomicCounter::WaitNotValue
                  ((pme_thrAtomicCounter *)(*(longlong *)(this + 0x50) + lVar4),-1);
        iVar2 = pme_thrAtomicCounter::operator_int
                          ((pme_thrAtomicCounter *)(*(longlong *)(this + 0x50) + lVar4));
        iVar3 = pme_thrAtomicCounter::Decrement
                          ((pme_thrAtomicCounter *)
                           (*(longlong *)(this + 0x80) + (longlong)iVar2 * 4),1);
        if (iVar3 == 1) {
          *(int *)(lVar1 + *(longlong *)(this + 0x28)) = iVar2;
          *(int *)(lVar1 + *(longlong *)(this + 0x60)) =
               *(int *)(lVar1 + *(longlong *)(this + 0x60)) + 1;
          break;
        }
        *(int *)(lVar1 + *(longlong *)(this + 0x60)) =
             *(int *)(lVar1 + *(longlong *)(this + 0x60)) + 1;
        lVar4 = *(longlong *)(this + 0x60);
        iVar2 = pme_thrAtomicCounter::operator_int((pme_thrAtomicCounter *)(this + 0x58));
      } while (*(int *)(lVar1 + lVar4) < iVar2);
    }
  }
  if ((*(int *)(lVar1 + *(longlong *)(this + 0x28)) == -2) &&
     (iVar2 = pme_thrAtomicCounter::operator_int((pme_thrAtomicCounter *)(this + 0x70)), 0 < iVar2))
  {
    lVar4 = *(longlong *)(this + 0x78);
    iVar2 = pme_thrAtomicCounter::operator_int((pme_thrAtomicCounter *)(this + 0x70));
    if (*(int *)(lVar1 + lVar4) < iVar2) {
      do {
        lVar4 = (longlong)*(int *)(lVar1 + lVar4) * 4;
        pme_thrAtomicCounter::WaitNotValue
                  ((pme_thrAtomicCounter *)(*(longlong *)(this + 0x68) + lVar4),-1);
        iVar2 = pme_thrAtomicCounter::operator_int
                          ((pme_thrAtomicCounter *)(*(longlong *)(this + 0x68) + lVar4));
        iVar3 = pme_thrAtomicCounter::Decrement
                          ((pme_thrAtomicCounter *)
                           (*(longlong *)(this + 0x80) + (longlong)iVar2 * 4),1);
        if (iVar3 == 1) {
          *(int *)(lVar1 + *(longlong *)(this + 0x28)) = iVar2;
          *(int *)(lVar1 + *(longlong *)(this + 0x78)) =
               *(int *)(lVar1 + *(longlong *)(this + 0x78)) + 1;
          break;
        }
        *(int *)(lVar1 + *(longlong *)(this + 0x78)) =
             *(int *)(lVar1 + *(longlong *)(this + 0x78)) + 1;
        lVar4 = *(longlong *)(this + 0x78);
        iVar2 = pme_thrAtomicCounter::operator_int((pme_thrAtomicCounter *)(this + 0x70));
      } while (*(int *)(lVar1 + lVar4) < iVar2);
    }
  }
  *(undefined4 *)(lVar1 + *(longlong *)(this + 0x30)) =
       *(undefined4 *)(lVar1 + *(longlong *)(this + 0x28));
  return *(int *)(lVar1 + *(longlong *)(this + 0x30)) != -1;
}

