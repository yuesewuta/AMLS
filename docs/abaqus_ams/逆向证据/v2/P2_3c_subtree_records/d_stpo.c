
/* public: void __cdecl pme_SymbolicFactor::SubTreePostOrder(int const * __ptr64,int const *
   __ptr64,int const * __ptr64,int const * __ptr64) __ptr64 */

void __thiscall
pme_SymbolicFactor::SubTreePostOrder
          (pme_SymbolicFactor *this,int *param_1,int *param_2,int *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  bcu_ResourceMonitor *pbVar3;
  undefined4 *puVar4;
  void *pvVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  undefined4 *puVar12;
  uint uVar13;
  uint uVar14;
  uint *puVar15;
  
                    /* 0x145e30  2698  ?SubTreePostOrder@pme_SymbolicFactor@@QEAAXPEBH000@Z */
  pbVar3 = omi_Singleton<bcu_ResourceMonitor>::Instance();
  bcu_ResourceMonitor::Mark(pbVar3,"SubTreePostOrder-Start");
  puVar4 = SMABasCamPool::Alloc
                     (*(SMABasCamPool **)(this + 0x88),(ulonglong)(*(int *)(this + 0x2c) + 1) << 2);
  pvVar5 = SMABasCamPool::Alloc
                     (*(SMABasCamPool **)(this + 0x88),
                      (ulonglong)
                      (*(int *)(*(longlong *)(this + 0x38) + (ulonglong)*(uint *)(this + 0x2c) * 4)
                      - 1) << 2);
  uVar10 = 0;
  *puVar4 = 1;
  if (*(int *)(this + 0x2c) != 0) {
    uVar9 = uVar10;
    puVar15 = (uint *)param_3;
    do {
      iVar7 = *(int *)((longlong)puVar15 + ((longlong)puVar4 - (longlong)param_3));
      iVar1 = *(int *)(*(longlong *)(this + 0x38) + (ulonglong)*puVar15 * 4);
      uVar13 = *(int *)(*(longlong *)(this + 0x38) + (ulonglong)(*puVar15 + 1) * 4) - iVar1;
      *(uint *)((longlong)puVar15 + ((longlong)puVar4 - (longlong)param_3) + 4) = iVar7 + uVar13;
      uVar11 = uVar10;
      if (uVar13 != 0) {
        do {
          iVar2 = (int)uVar11;
          *(int *)((longlong)pvVar5 + (ulonglong)(uint)(iVar2 + -1 + iVar7) * 4) =
               param_1[*(int *)(*(longlong *)(this + 0x40) +
                               (ulonglong)(uint)(iVar2 + -1 + iVar1) * 4) - 1] + 1;
          uVar11 = (ulonglong)(iVar2 + 1U);
        } while (iVar2 + 1U < uVar13);
      }
      uVar13 = (int)uVar9 + 1;
      uVar9 = (ulonglong)uVar13;
      puVar15 = puVar15 + 1;
    } while (uVar13 < *(uint *)(this + 0x2c));
  }
  SMABasCamPool::Free(*(SMABasCamPool **)(this + 0x88),*(void **)(this + 0x40));
  SMABasCamPool::Free(*(SMABasCamPool **)(this + 0x88),*(void **)(this + 0x38));
  *(void **)(this + 0x40) = pvVar5;
  *(undefined4 **)(this + 0x38) = puVar4;
  piVar6 = SMABasCamPool::Alloc
                     (*(SMABasCamPool **)(this + 0x88),(ulonglong)*(uint *)(this + 0x2c) << 2);
  if (*(int *)(this + 0x2c) != 0) {
    piVar8 = piVar6;
    uVar9 = uVar10;
    do {
      iVar7 = *(int *)(*(longlong *)(this + 0x18) +
                      (ulonglong)
                      *(uint *)(((longlong)param_3 - (longlong)piVar6) + (longlong)piVar8) * 4);
      if (iVar7 < 1) {
        iVar7 = -1;
      }
      else {
        iVar7 = param_4[iVar7];
      }
      *piVar8 = iVar7;
      uVar13 = (int)uVar9 + 1;
      uVar9 = (ulonglong)uVar13;
      piVar8 = piVar8 + 1;
    } while (uVar13 < *(uint *)(this + 0x2c));
  }
  SMABasCamPool::Free(*(SMABasCamPool **)(this + 0x88),*(void **)(this + 0x18));
  *(int **)(this + 0x18) = piVar6;
  puVar4 = SMABasCamPool::Alloc
                     (*(SMABasCamPool **)(this + 0x88),(ulonglong)*(uint *)(this + 0x2c) << 2);
  if (*(int *)(this + 0x2c) != 0) {
    puVar12 = puVar4;
    uVar9 = uVar10;
    do {
      uVar13 = (int)uVar9 + 1;
      uVar9 = (ulonglong)uVar13;
      *puVar12 = *(undefined4 *)
                  (*(longlong *)(this + 0x48) +
                  (ulonglong)*(uint *)(((longlong)param_3 - (longlong)puVar4) + (longlong)puVar12) *
                  4);
      puVar12 = puVar12 + 1;
    } while (uVar13 < *(uint *)(this + 0x2c));
  }
  SMABasCamPool::Free(*(SMABasCamPool **)(this + 0x88),*(void **)(this + 0x48));
  *(undefined4 **)(this + 0x48) = puVar4;
  puVar4 = admC_GetTemporary((ulonglong)*(uint *)(this + 0x20) << 2,0x22);
  if (*(int *)(this + 0x20) != 0) {
    puVar12 = puVar4;
    uVar9 = uVar10;
    do {
      uVar13 = (int)uVar9 + 1;
      uVar9 = (ulonglong)uVar13;
      *puVar12 = *(undefined4 *)
                  (*(longlong *)(this + 0x50) +
                  (ulonglong)*(uint *)(((longlong)param_2 - (longlong)puVar4) + (longlong)puVar12) *
                  4);
      puVar12 = puVar12 + 1;
    } while (uVar13 < *(uint *)(this + 0x20));
  }
  admC_ReturnTemporary(*(void **)(this + 0x50),0x22);
  *(undefined4 **)(this + 0x50) = puVar4;
  puVar4 = admC_GetTemporary((ulonglong)(*(int *)(this + 0x20) + 1) << 2,0x22);
  *(undefined4 **)(this + 0x60) = puVar4;
  *puVar4 = 0;
  uVar13 = 0;
  uVar9 = uVar10;
  uVar11 = uVar10;
  if (*(int *)(this + 0x20) != 0) {
    do {
      uVar9 = uVar9 + 4;
      uVar14 = (int)uVar11 + 1;
      *(int *)(*(longlong *)(this + 0x60) + uVar9) =
           *(int *)(*(longlong *)(this + 0x50) + -4 + uVar9) +
           *(int *)(*(longlong *)(this + 0x60) + -4 + uVar9);
      uVar13 = *(uint *)(this + 0x20);
      uVar11 = (ulonglong)uVar14;
    } while (uVar14 < uVar13);
  }
  puVar4 = admC_GetTemporary((ulonglong)uVar13 << 2,0x22);
  if (*(int *)(this + 0x20) != 0) {
    puVar12 = puVar4;
    do {
      uVar13 = (int)uVar10 + 1;
      uVar10 = (ulonglong)uVar13;
      *puVar12 = *(undefined4 *)
                  (*(longlong *)(this + 0x58) +
                  (ulonglong)*(uint *)((longlong)puVar12 + ((longlong)param_2 - (longlong)puVar4)) *
                  4);
      puVar12 = puVar12 + 1;
    } while (uVar13 < *(uint *)(this + 0x20));
  }
  admC_ReturnTemporary(*(void **)(this + 0x58),0x22);
  *(undefined4 **)(this + 0x58) = puVar4;
  pbVar3 = omi_Singleton<bcu_ResourceMonitor>::Instance();
  bcu_ResourceMonitor::Mark(pbVar3,"SubTreePostOrder-End");
  return;
}

