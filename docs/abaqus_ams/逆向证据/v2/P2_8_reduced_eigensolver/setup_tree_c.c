
/* private: void __cdecl pme_SmpReducedEigenSolver::SetupSubstructureTree(int const * __ptr64,int
   const * __ptr64,int const * __ptr64) __ptr64 */

void __thiscall
pme_SmpReducedEigenSolver::SetupSubstructureTree
          (pme_SmpReducedEigenSolver *this,int *param_1,int *param_2,int *param_3)

{
  undefined1 auVar1 [16];
  int iVar2;
  __uint64 _Var3;
  void *pvVar4;
  longlong lVar5;
  int iVar6;
  longlong lVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  int iVar10;
  ulonglong uVar11;
  int *piVar12;
  uint uVar13;
  uint uVar14;
  ulonglong uVar15;
  
                    /* 0x12cb80  2548
                       ?SetupSubstructureTree@pme_SmpReducedEigenSolver@@AEAAXPEBH00@Z */
  auVar1._8_8_ = 0;
  auVar1._0_8_ = (longlong)*(int *)(this + 0x2c4);
  _Var3 = SUB168(ZEXT816(0x24) * auVar1,0);
  if (SUB168(ZEXT816(0x24) * auVar1,8) != 0) {
    _Var3 = 0xffffffffffffffff;
  }
  pvVar4 = mem_OperatorNewTinyThrow(_Var3);
  iVar6 = *(int *)(this + 0x2c4);
  uVar9 = 0;
  *(void **)(this + 0x2d8) = pvVar4;
  if (0 < iVar6 + -1) {
    uVar11 = uVar9;
    piVar12 = param_2;
    uVar15 = uVar9;
    do {
      *(int *)(uVar11 + *(longlong *)(this + 0x2d8)) = piVar12[1] - *piVar12;
      *(int *)(uVar11 + 4 + *(longlong *)(this + 0x2d8)) = *piVar12;
      *(undefined4 *)(uVar11 + 8 + *(longlong *)(this + 0x2d8)) =
           *(undefined4 *)((longlong)param_1 + (-4 - (longlong)param_2) + (longlong)(piVar12 + 1));
      *(int *)(uVar11 + 0x18 + *(longlong *)(this + 0x2d8)) = (int)uVar15;
      uVar14 = (int)uVar15 + 1;
      uVar15 = (ulonglong)uVar14;
      *(undefined1 *)(uVar11 + 0x14 + *(longlong *)(this + 0x2d8)) = 0;
      *(undefined4 *)(uVar11 + 0x1c + *(longlong *)(this + 0x2d8)) = 0;
      *(undefined4 *)(uVar11 + 0x20 + *(longlong *)(this + 0x2d8)) = 0;
      iVar6 = *(int *)(this + 0x2c4);
      uVar11 = uVar11 + 0x24;
      piVar12 = piVar12 + 1;
    } while ((int)uVar14 < iVar6 + -1);
  }
  lVar5 = (longlong)iVar6 + -1;
  lVar7 = lVar5 * 0x24;
  *(int *)(lVar7 + *(longlong *)(this + 0x2d8)) = *(int *)(this + 0x2c8) - param_2[lVar5];
  *(int *)(lVar7 + 4 + *(longlong *)(this + 0x2d8)) = param_2[lVar5];
  *(int *)(lVar7 + 8 + *(longlong *)(this + 0x2d8)) = param_1[lVar5];
  *(int *)(lVar7 + 0x18 + *(longlong *)(this + 0x2d8)) = iVar6 + -1;
  *(undefined4 *)(lVar7 + 0xc + *(longlong *)(this + 0x2d8)) = 0;
  *(undefined1 *)(lVar7 + 0x14 + *(longlong *)(this + 0x2d8)) = 0;
  *(undefined4 *)(lVar7 + 0x1c + *(longlong *)(this + 0x2d8)) = 0;
  *(undefined4 *)(lVar7 + 0x20 + *(longlong *)(this + 0x2d8)) = 0;
  iVar6 = *(int *)(this + 0x2c4);
  if (0 < iVar6) {
    uVar11 = uVar9;
    piVar12 = param_1;
    uVar15 = uVar9;
    do {
      *(undefined4 *)(uVar15 + 0x10 + *(longlong *)(this + 0x2d8)) =
           *(undefined4 *)(((longlong)param_3 - (longlong)param_1) + (longlong)piVar12);
      iVar6 = *(int *)(this + 0x2c4);
      iVar2 = *piVar12;
      iVar10 = (int)uVar11;
      if (iVar2 < iVar6) {
        do {
          lVar7 = (longlong)iVar2;
          if (iVar10 < *(int *)(*(longlong *)(this + 0x2d8) + 0x18 + lVar7 * 0x24)) {
            *(int *)(*(longlong *)(this + 0x2d8) + 0x18 + lVar7 * 0x24) = iVar10;
          }
          iVar2 = param_1[lVar7];
          iVar6 = *(int *)(this + 0x2c4);
        } while (iVar2 < iVar6);
      }
      uVar11 = (ulonglong)(iVar10 + 1U);
      uVar15 = uVar15 + 0x24;
      piVar12 = piVar12 + 1;
    } while ((int)(iVar10 + 1U) < iVar6);
  }
  uVar11 = uVar9;
  uVar15 = uVar9;
  if (0 < iVar6 + -1) {
    do {
      if (*(int *)(uVar15 + 0x18 + *(longlong *)(this + 0x2d8)) == (int)uVar11) {
        *(undefined1 *)(uVar15 + 0x14 + *(longlong *)(this + 0x2d8)) = 1;
      }
      iVar6 = *(int *)(this + 0x2c4);
      uVar14 = (int)uVar11 + 1;
      uVar11 = (ulonglong)uVar14;
      uVar15 = uVar15 + 0x24;
    } while ((int)uVar14 < iVar6 + -1);
  }
  piVar12 = param_1;
  uVar11 = uVar9;
  uVar15 = uVar9;
  if (0 < iVar6) {
    do {
      uVar14 = 0;
      uVar8 = uVar9;
      for (iVar2 = *piVar12; iVar2 < iVar6; iVar2 = param_1[iVar2]) {
        uVar14 = (int)uVar8 + 1;
        uVar8 = (ulonglong)uVar14;
      }
      uVar13 = (int)uVar11 + 1;
      *(uint *)(uVar15 + 0xc + *(longlong *)(this + 0x2d8)) = uVar14;
      iVar6 = *(int *)(this + 0x2c4);
      piVar12 = piVar12 + 1;
      uVar11 = (ulonglong)uVar13;
      uVar15 = uVar15 + 0x24;
    } while ((int)uVar13 < iVar6);
  }
  if ((*(_iobuf **)(this + 0x378) != (_iobuf *)0x0) && (2 < *(int *)(this + 0x370))) {
    pme_PrintSubstructureData
              (iVar6,*(pme_TreeNodeStructure **)(this + 0x2d8),*(_iobuf **)(this + 0x378));
  }
  return;
}

