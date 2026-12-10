
/* public: void __cdecl pme_SymbolicFactor::SuperNodeSizeMap(void) __ptr64 */

void __thiscall pme_SymbolicFactor::SuperNodeSizeMap(pme_SymbolicFactor *this)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  
                    /* 0x146170  2715  ?SuperNodeSizeMap@pme_SymbolicFactor@@QEAAXXZ */
  piVar1 = SMABasCamPool::Alloc
                     (*(SMABasCamPool **)(this + 0x88),(ulonglong)(*(int *)(this + 0x2c) + 1) << 2);
  uVar3 = 0;
  *piVar1 = 0;
  if (*(int *)(this + 0x2c) != 0) {
    iVar4 = 0;
    piVar2 = piVar1;
    do {
      piVar2 = piVar2 + 1;
      uVar3 = uVar3 + 1;
      iVar4 = iVar4 + *(int *)((*(longlong *)(this + 0x48) - (longlong)piVar1) + -4 +
                              (longlong)piVar2);
      *piVar2 = iVar4;
    } while (uVar3 < *(uint *)(this + 0x2c));
  }
  SMABasCamPool::Free(*(SMABasCamPool **)(this + 0x88),*(void **)(this + 0x48));
  *(int **)(this + 0x48) = piVar1;
  return;
}

