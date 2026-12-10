
/* private: void __cdecl pme_AmsSymbolicFactor::CreateMapsAndReorder(int * __ptr64,int * __ptr64,int
   * __ptr64) __ptr64 */

void __thiscall
pme_AmsSymbolicFactor::CreateMapsAndReorder
          (pme_AmsSymbolicFactor *this,int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  bcu_ResourceMonitor *this_00;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  __uint64 _Var6;
  undefined4 *puVar7;
  int *piVar8;
  int *piVar9;
  void *pvVar10;
  longlong lVar11;
  int iVar12;
  int *piVar13;
  ulonglong uVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  longlong lVar20;
  ulonglong uVar21;
  uint uVar22;
  int iVar23;
  
                    /* 0xaa0d0  1135  ?CreateMapsAndReorder@pme_AmsSymbolicFactor@@AEAAXPEAH00@Z */
  this_00 = omi_Singleton<bcu_ResourceMonitor>::Instance();
  bcu_ResourceMonitor::Mark(this_00,"CreateMapsAndReorder-Start");
  piVar9 = *(int **)(*(longlong *)(this + 0x60) + 0x48);
  uVar22 = *(uint *)(*(longlong *)(this + 0x60) + 0x2c);
  uVar21 = (ulonglong)uVar22;
  puVar2 = SMABasCamPool::Alloc(*(SMABasCamPool **)this,(longlong)*(int *)(this + 0x38) << 2);
  iVar23 = *(int *)(this + 0x38);
  uVar14 = 0;
  puVar4 = puVar2;
  uVar19 = uVar14;
  if (0 < iVar23) {
    do {
      *puVar4 = 0xffffffff;
      iVar23 = *(int *)(this + 0x38);
      uVar15 = (int)uVar19 + 1;
      puVar4 = puVar4 + 1;
      uVar19 = (ulonglong)uVar15;
    } while ((int)uVar15 < iVar23);
  }
  if (0 < (int)uVar22) {
    uVar19 = uVar21;
    piVar8 = param_1 + (int)uVar22;
    do {
      iVar23 = *(int *)((longlong)piVar8 + ((longlong)param_2 - (longlong)param_1) + -4);
      uVar15 = (int)uVar19 - 1;
      uVar19 = (ulonglong)uVar15;
      iVar16 = piVar8[-1];
      iVar1 = *(int *)((longlong)piVar8 + ((longlong)param_2 - (longlong)param_1)) - iVar23;
      uVar18 = uVar14;
      if (0 < iVar1) {
        do {
          if (param_1[param_3[(longlong)iVar23 + uVar18]] < 1) {
            param_1[param_3[(longlong)iVar23 + uVar18]] = iVar16;
          }
          else {
            puVar2[(longlong)param_1[param_3[(longlong)iVar23 + uVar18]] + -1] = iVar16 + -1;
          }
          uVar18 = uVar18 + 1;
        } while ((longlong)uVar18 < (longlong)iVar1);
      }
      piVar8 = piVar8 + -1;
    } while (0 < (int)uVar15);
    iVar23 = *(int *)(this + 0x38);
  }
  piVar3 = SMABasCamPool::Alloc(*(SMABasCamPool **)this,(longlong)iVar23 << 2);
  memset(piVar3,0,(longlong)*(int *)(this + 0x38) << 2);
  piVar8 = param_1;
  uVar19 = uVar21;
  if (uVar22 != 0) {
    do {
      piVar3[(longlong)*piVar8 + -1] = piVar3[(longlong)*piVar8 + -1] + 1;
      uVar19 = uVar19 - 1;
      piVar8 = piVar8 + 1;
    } while (uVar19 != 0);
  }
  puVar4 = SMABasCamPool::Alloc(*(SMABasCamPool **)this,(longlong)*(int *)(this + 0x38) * 4 + 4);
  iVar16 = 1;
  *puVar4 = 0;
  iVar23 = *(int *)(this + 0x38);
  if (1 < iVar23 + 1) {
    piVar8 = piVar3;
    do {
      iVar16 = iVar16 + 1;
      *(int *)(((longlong)puVar4 - (longlong)piVar3) + 4 + (longlong)piVar8) =
           *(int *)(((longlong)puVar4 - (longlong)piVar3) + (longlong)piVar8) + *piVar8;
      piVar8 = piVar8 + 1;
      iVar23 = *(int *)(this + 0x38);
    } while (iVar16 < iVar23 + 1);
  }
  memset(piVar3,0,(longlong)iVar23 << 2);
  piVar5 = SMABasCamPool::Alloc(*(SMABasCamPool **)this,uVar21 * 4);
  uVar19 = uVar14;
  piVar8 = param_1;
  if (uVar22 != 0) {
    do {
      lVar20 = (longlong)*piVar8;
      piVar5[puVar4[lVar20 + -1] + piVar3[lVar20 + -1]] = (int)uVar19;
      uVar15 = (int)uVar19 + 1;
      piVar3[lVar20 + -1] = piVar3[lVar20 + -1] + 1;
      uVar19 = (ulonglong)uVar15;
      piVar8 = piVar8 + 1;
    } while (uVar15 < uVar22);
  }
  SMABasCamPool::Free(*(SMABasCamPool **)this,piVar3);
  SMABasCamPool::Free(*(SMABasCamPool **)this,param_1);
  _Var6 = (ulonglong)(uVar22 + 1) << 2;
  puVar7 = SMABasCamPool::Alloc(*(SMABasCamPool **)this,_Var6);
  *puVar7 = 0;
  if (uVar22 != 0) {
    piVar8 = piVar9;
    uVar19 = uVar21;
    do {
      *(int *)(((longlong)puVar7 - (longlong)piVar9) + 4 + (longlong)piVar8) =
           *(int *)(((longlong)puVar7 - (longlong)piVar9) + (longlong)piVar8) + *piVar8;
      piVar8 = piVar8 + 1;
      uVar19 = uVar19 - 1;
    } while (uVar19 != 0);
  }
  uVar15 = *(uint *)(*(longlong *)(this + 0x60) + 0x20);
  piVar3 = SMABasCamPool::Alloc(*(SMABasCamPool **)this,(ulonglong)(uVar15 * 2) << 2);
  uVar19 = uVar14;
  piVar8 = piVar5;
  uVar18 = uVar21;
  if (uVar22 != 0) {
    do {
      lVar20 = (longlong)piVar9[*piVar8];
      if (0 < lVar20) {
        piVar13 = piVar3 + (int)puVar7[*piVar8];
        do {
          *piVar13 = (int)uVar19;
          piVar13 = piVar13 + 1;
          uVar19 = (ulonglong)((int)uVar19 + 1);
          lVar20 = lVar20 + -1;
        } while (lVar20 != 0);
      }
      uVar18 = uVar18 - 1;
      piVar8 = piVar8 + 1;
    } while (uVar18 != 0);
  }
  SMABasCamPool::Free(*(SMABasCamPool **)this,puVar7);
  piVar8 = SMABasCamPool::Alloc(*(SMABasCamPool **)this,uVar21 * 4);
  piVar9 = piVar5;
  uVar19 = uVar14;
  if (uVar22 != 0) {
    do {
      piVar8[*piVar9] = (int)uVar19;
      uVar17 = (int)uVar19 + 1;
      piVar9 = piVar9 + 1;
      uVar19 = (ulonglong)uVar17;
    } while (uVar17 < uVar22);
  }
  piVar9 = piVar3;
  if (uVar15 != 0) {
    do {
      (piVar3 + uVar15)[*piVar9] = (int)uVar14;
      uVar17 = (int)uVar14 + 1;
      uVar14 = (ulonglong)uVar17;
      piVar9 = piVar9 + 1;
    } while (uVar17 < uVar15);
  }
  pme_SymbolicFactor::SubTreePostOrder
            (*(pme_SymbolicFactor **)(this + 0x60),piVar3,piVar3 + uVar15,piVar5,piVar8);
  SMABasCamPool::Free(*(SMABasCamPool **)this,piVar3);
  pvVar10 = SMABasCamPool::Alloc(*(SMABasCamPool **)this,_Var6);
  *(void **)(this + 0x28) = pvVar10;
  pvVar10 = SMABasCamPool::Alloc(*(SMABasCamPool **)this,uVar21 * 4);
  *(void **)(this + 0x30) = pvVar10;
  **(undefined4 **)(this + 0x28) = 0;
  if (1 < uVar22 + 1) {
    lVar20 = 4;
    do {
      iVar23 = 0;
      lVar11 = (longlong)*(int *)((longlong)piVar5 + lVar20 + -4);
      iVar16 = param_2[lVar11 + 1] - param_2[lVar11];
      *(int *)(*(longlong *)(this + 0x28) + lVar20) =
           *(int *)(*(longlong *)(this + 0x28) + -4 + lVar20) + iVar16;
      if (0 < iVar16) {
        do {
          iVar1 = param_2[lVar11] + iVar23;
          iVar12 = *(int *)(*(longlong *)(this + 0x28) + -4 + lVar20) + iVar23;
          iVar23 = iVar23 + 1;
          *(int *)(*(longlong *)(this + 0x30) + (longlong)iVar12 * 4) = piVar8[param_3[iVar1]];
        } while (iVar23 < iVar16);
      }
      lVar20 = lVar20 + 4;
      uVar21 = uVar21 - 1;
    } while (uVar21 != 0);
  }
  uVar21 = 0;
  SMABasCamPool::Free(*(SMABasCamPool **)this,piVar8);
  SMABasCamPool::Free(*(SMABasCamPool **)this,param_2);
  SMABasCamPool::Free(*(SMABasCamPool **)this,param_3);
  *(undefined4 **)(this + 0x58) = puVar2;
  *(undefined4 **)(this + 0x40) = puVar4;
  pvVar10 = SMABasCamPool::Alloc(*(SMABasCamPool **)this,(longlong)(*(int *)(this + 0x38) + 1) << 2)
  ;
  *(void **)(this + 0x50) = pvVar10;
  memset(pvVar10,0,(longlong)(*(int *)(this + 0x38) + 1) << 2);
  pvVar10 = SMABasCamPool::Alloc(*(SMABasCamPool **)this,(longlong)*(int *)(this + 0x38) << 2);
  *(void **)(this + 0x48) = pvVar10;
  uVar19 = uVar21;
  uVar14 = uVar21;
  if (0 < *(int *)(this + 0x38)) {
    do {
      if (-1 < *(int *)(uVar19 + *(longlong *)(this + 0x58))) {
        piVar9 = (int *)(*(longlong *)(this + 0x50) +
                        (longlong)*(int *)(uVar19 + *(longlong *)(this + 0x58)) * 4);
        *piVar9 = *piVar9 + 1;
      }
      uVar22 = (int)uVar14 + 1;
      uVar19 = uVar19 + 4;
      uVar14 = (ulonglong)uVar22;
    } while ((int)uVar22 < *(int *)(this + 0x38));
  }
  iVar16 = **(int **)(this + 0x50);
  **(int **)(this + 0x50) = 0;
  iVar23 = *(int *)(this + 0x38);
  uVar19 = uVar21;
  uVar14 = uVar21;
  if (0 < iVar23) {
    do {
      lVar20 = *(longlong *)(this + 0x50);
      uVar19 = uVar19 + 4;
      uVar22 = (int)uVar14 + 1;
      iVar23 = iVar16 + *(int *)(lVar20 + -4 + uVar19);
      iVar16 = *(int *)(lVar20 + uVar19);
      *(int *)(lVar20 + uVar19) = iVar23;
      iVar23 = *(int *)(this + 0x38);
      uVar14 = (ulonglong)uVar22;
    } while ((int)uVar22 < iVar23);
  }
  pvVar10 = SMABasCamPool::Alloc(*(SMABasCamPool **)this,(longlong)iVar23 << 2);
  memset(pvVar10,0,(longlong)*(int *)(this + 0x38) << 2);
  uVar19 = uVar21;
  if (0 < *(int *)(this + 0x38)) {
    do {
      if (-1 < *(int *)(uVar19 + *(longlong *)(this + 0x58))) {
        lVar20 = (longlong)*(int *)(uVar19 + *(longlong *)(this + 0x58)) * 4;
        piVar9 = (int *)(lVar20 + (longlong)pvVar10);
        *(int *)(*(longlong *)(this + 0x48) +
                (longlong)(*(int *)(lVar20 + *(longlong *)(this + 0x50)) + *piVar9) * 4) =
             (int)uVar21;
        *piVar9 = *piVar9 + 1;
      }
      uVar22 = (int)uVar21 + 1;
      uVar21 = (ulonglong)uVar22;
      uVar19 = uVar19 + 4;
    } while ((int)uVar22 < *(int *)(this + 0x38));
  }
  SMABasCamPool::Free(*(SMABasCamPool **)this,pvVar10);
  bcu_ResourceMonitor::Mark(this_00,"CreateMapsAndReorder-End");
  return;
}

