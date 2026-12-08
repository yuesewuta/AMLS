
/* public: virtual void __cdecl SMAEqsPmeMUpdExtTask::ComputeTaskFlops(int) __ptr64 */

void __thiscall SMAEqsPmeMUpdExtTask::ComputeTaskFlops(SMAEqsPmeMUpdExtTask *this,int param_1)

{
  int iVar1;
  longlong lVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  
                    /* 0x3fda0  1024  ?ComputeTaskFlops@SMAEqsPmeMUpdExtTask@@UEAAXH@Z */
  lVar2 = *(longlong *)(*(longlong *)(this + 0x38) + 0x20);
  iVar1 = *(int *)((longlong)param_1 * 0xa8 + 0x34 + lVar2);
  dVar5 = (double)*(int *)((longlong)param_1 * 0xa8 + 0x38 + lVar2);
  dVar4 = (double)iVar1;
  dVar3 = ((dVar4 + dVar4) * (double)(iVar1 + 1) * dVar5) / 1000000000.0;
  *(double *)(this + 0x28) = dVar3;
  if (999 < iVar1) {
    if (dVar3 == 0.0) {
      return;
    }
    lVar2 = *(longlong *)(*(longlong *)(*(longlong *)(this + 0x38) + 0x118) + 0x18);
    dVar3 = (double)lVar2;
    if (lVar2 < 0) {
      dVar3 = dVar3 + 1.8446744073709552e+19;
    }
    if (((double)(iVar1 * iVar1) + dVar4 * dVar5) * 8.0 +
        (double)*(int *)(*(longlong *)(this + 0x30) + 0x14) *
        (double)*(int *)(*(longlong *)(this + 0x30) + 0x14) * 4.0 * 8.0 < dVar3 * 0.9) {
      return;
    }
  }
  *(undefined8 *)(this + 0x28) = 0;
  return;
}

