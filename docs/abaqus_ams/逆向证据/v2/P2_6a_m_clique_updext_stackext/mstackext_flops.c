
/* public: virtual void __cdecl SMAEqsPmeMStackExtTask::ComputeTaskFlops(int) __ptr64 */

void __thiscall SMAEqsPmeMStackExtTask::ComputeTaskFlops(SMAEqsPmeMStackExtTask *this,int param_1)

{
  int iVar1;
  int iVar2;
  longlong lVar3;
  double dVar4;
  
                    /* 0x3f690  1023  ?ComputeTaskFlops@SMAEqsPmeMStackExtTask@@UEAAXH@Z */
  lVar3 = *(longlong *)(*(longlong *)(this + 0x38) + 0x20);
  iVar1 = *(int *)((longlong)param_1 * 0xa8 + 0x38 + lVar3);
  iVar2 = *(int *)((longlong)param_1 * 0xa8 + 0x34 + lVar3);
  dVar4 = (double)iVar1;
  dVar4 = ((dVar4 + dVar4) * dVar4 * (double)(iVar2 + 1)) / 1000000000.0;
  *(double *)(this + 0x28) = dVar4;
  if (999 < iVar2) {
    if (dVar4 == 0.0) {
      return;
    }
    lVar3 = *(longlong *)(*(longlong *)(*(longlong *)(this + 0x38) + 0x118) + 0x18);
    dVar4 = (double)lVar3;
    if (lVar3 < 0) {
      dVar4 = dVar4 + 1.8446744073709552e+19;
    }
    if ((double)(*(int *)(*(longlong *)(this + 0x30) + 0x14) *
                 *(int *)(*(longlong *)(this + 0x30) + 0x14) * 4) * 8.0 +
        (double)(iVar1 * iVar2) * 24.0 < dVar4 * 0.9) {
      return;
    }
  }
  *(undefined8 *)(this + 0x28) = 0;
  return;
}

