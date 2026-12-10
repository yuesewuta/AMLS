
/* private: void __cdecl pme_AmsSymbolicFactor::ComputeSubTreesNew(void) __ptr64 */

void __thiscall pme_AmsSymbolicFactor::ComputeSubTreesNew(pme_AmsSymbolicFactor *this)

{
  __uint64 _Size;
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  bcu_ResourceMonitor *this_00;
  srm_ResourceManager *this_01;
  SMABasCamPool *this_02;
  int *piVar5;
  int *piVar6;
  void *_Dst;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  __uint64 _Size_00;
  uint uVar10;
  int *piVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  
                    /* 0xa9f00  1017  ?ComputeSubTreesNew@pme_AmsSymbolicFactor@@AEAAXXZ */
  this_00 = omi_Singleton<bcu_ResourceMonitor>::Instance();
  bcu_ResourceMonitor::Mark(this_00,"ComputeSubTrees-Start");
  uVar1 = *(uint *)(*(longlong *)(this + 0x60) + 0x2c);
  piVar7 = *(int **)(*(longlong *)(this + 0x60) + 0x18);
  this_01 = thr_GlobalSingleton<srm_ResourceManager>::Instance();
  this_02 = srm_ResourceManager::GetPool(this_01,0x1f);
  _Size = (ulonglong)uVar1 * 4;
  *(SMABasCamPool **)this = this_02;
  uVar13 = (ulonglong)uVar1;
  piVar5 = SMABasCamPool::Alloc(this_02,_Size);
  piVar6 = SMABasCamPool::Alloc(*(SMABasCamPool **)this,(ulonglong)(uVar1 + 1) << 2);
  _Size_00 = (ulonglong)uVar1 * 0x38;
  uVar10 = 0;
  *piVar6 = 0;
  _Dst = SMABasCamPool::Alloc(*(SMABasCamPool **)this,_Size_00);
  memset(_Dst,0,_Size_00);
  if (uVar1 != 0) {
    piVar8 = (int *)((longlong)_Dst + 0x18);
    piVar11 = piVar7;
    uVar12 = 0;
    do {
      iVar2 = *piVar11;
      iVar3 = *piVar8;
      *(int **)(piVar8 + 6) = piVar5 + uVar12;
      if (0 < iVar2) {
        piVar9 = (int *)((longlong)iVar2 * 0x38 + 0x18 + (longlong)_Dst);
        *piVar9 = *piVar9 + 1;
      }
      piVar11 = piVar11 + 1;
      piVar8 = piVar8 + 0xe;
      uVar13 = uVar13 - 1;
      uVar12 = (ulonglong)(uint)((int)uVar12 + iVar3);
    } while (uVar13 != 0);
  }
  uVar4 = 0;
  if (uVar1 != 0) {
    do {
      iVar2 = *piVar7;
      if (0 < iVar2) {
        *(uint *)(*(longlong *)((longlong)_Dst + (longlong)iVar2 * 0x38 + 0x30) +
                 (ulonglong)*(uint *)((longlong)_Dst + (longlong)iVar2 * 0x38 + 0x2c) * 4) = uVar4;
        piVar8 = (int *)((longlong)_Dst + (longlong)iVar2 * 0x38 + 0x2c);
        *piVar8 = *piVar8 + 1;
      }
      uVar4 = uVar4 + 1;
      piVar7 = piVar7 + 1;
    } while (uVar4 < uVar1);
  }
  piVar7 = SMABasCamPool::Alloc(*(SMABasCamPool **)this,_Size);
  memset(piVar7,0,_Size);
  if (uVar1 != 0) {
    piVar8 = piVar6;
    piVar9 = (int *)((longlong)_Dst + 0x18);
    piVar11 = piVar6;
    do {
      piVar11 = piVar11 + 1;
      uVar10 = uVar10 + 1;
      *(uint *)(((longlong)piVar7 - (longlong)piVar6) + (longlong)piVar8) = uVar10;
      iVar2 = *piVar8;
      piVar8 = piVar8 + 1;
      *piVar11 = iVar2 + *piVar9;
      piVar9 = piVar9 + 0xe;
    } while (uVar10 < uVar1);
  }
  *(uint *)(this + 0x38) = uVar10;
  SMABasCamPool::Free(*(SMABasCamPool **)this,_Dst);
  CreateMapsAndReorder(this,piVar7,piVar6,piVar5);
  bcu_ResourceMonitor::Mark(this_00,"ComputeSubTrees-End");
  return;
}

