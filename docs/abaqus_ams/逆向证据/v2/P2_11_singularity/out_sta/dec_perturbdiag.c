
/* private: void __cdecl SMAStaSubGenerator::PerturbDiagonal(class sol_SolverSparseData *
   __ptr64,class SMAFsmSystemDofDefinition const & __ptr64) __ptr64 */

void __thiscall
SMAStaSubGenerator::PerturbDiagonal
          (SMAStaSubGenerator *this,sol_SolverSparseData *param_1,SMAFsmSystemDofDefinition *param_2
          )

{
  int iVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  double dVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  double *pdVar8;
  longlong lVar9;
  double *pdVar10;
  int iVar11;
  int iVar12;
  longlong lVar13;
  int iVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  uint uVar18;
  double dVar17;
  uint uVar19;
  uint uVar20;
  int local_res10;
  int local_res14;
  int local_res20;
  int local_res24;
  int local_b8;
  int local_b4;
  double *local_b0;
  longlong local_a8;
  undefined8 local_a0;
  double local_98;
  undefined4 uStack_90;
  uint uStack_8c;
  
                    /* 0x3826830  6164
                       ?PerturbDiagonal@SMAStaSubGenerator@@AEAAXPEAVsol_SolverSparseData@@AEBVSMAFsmSystemDofDefinition@@@Z
                        */
  local_a0 = 0xfffffffffffffffe;
  pdVar8 = (double *)(**(code **)(*(longlong *)param_1 + 0x58))(param_1);
  iVar7 = *(int *)(param_1 + 0x408);
  uVar16 = 0;
  uVar19 = 0xbff00000;
  local_res10 = iVar7;
  local_b0 = pdVar8;
  cVar5 = (**(code **)(*(longlong *)param_1 + 0x98))(param_1);
  iVar14 = 0;
  uVar15 = uVar16;
  uVar18 = uVar19;
  if (cVar5 == '\0') {
    if (0 < iVar7) {
      do {
        SMAFsmSystemDofDefinition::NodeDofFromSolverDof(param_2,(int)&local_b8);
        iVar6 = local_b8;
        iVar7 = *(int *)(*(longlong *)(param_2 + 0x60) + (longlong)local_b4 * 4);
        iVar11 = (**(code **)(*(longlong *)param_1 + 0x18))(param_1,iVar14);
        iVar12 = 0;
        if (0 < iVar11) {
          do {
            (**(code **)(*(longlong *)param_1 + 0x38))(param_1,iVar14,iVar12);
            SMAFsmSystemDofDefinition::NodeDofFromSolverDof(param_2,(int)&local_res20);
            iVar1 = *(int *)(*(longlong *)(param_2 + 0x60) + (longlong)local_res24 * 4);
            if (local_res20 == iVar6) {
              if (iVar1 == 8) {
                if (iVar7 == 10) {
LAB_183826a7a:
                  (**(code **)(*(longlong *)param_1 + 0x40))(param_1,iVar14,iVar12,&local_98);
                  dVar17 = local_98;
                  uVar20 = uStack_8c & 0x7fffffff;
                  local_98 = ABS(local_98);
                  dVar17 = ABS(dVar17);
                  if (dVar17 <= (double)CONCAT44(uVar18,uVar15)) {
                    dVar17 = (double)CONCAT44(uVar18,uVar15);
                  }
                  dVar4 = (double)CONCAT44(uStack_8c,uStack_90);
                  uVar15 = uStack_90;
                  uVar18 = uVar20;
                  uStack_8c = uVar20;
                  if (ABS(dVar4) <= dVar17) {
                    uVar15 = SUB84(dVar17,0);
                    uVar18 = (uint)((ulonglong)dVar17 >> 0x20);
                  }
                }
              }
              else if ((iVar1 == 10) && (iVar7 == 8)) goto LAB_183826a7a;
            }
            SMAFsmNodeDof::~SMAFsmNodeDof((SMAFsmNodeDof *)&local_res20);
            iVar12 = iVar12 + 1;
          } while (iVar12 < iVar11);
        }
        SMAFsmNodeDof::~SMAFsmNodeDof((SMAFsmNodeDof *)&local_b8);
        iVar14 = iVar14 + 1;
        pdVar8 = local_b0;
      } while (iVar14 < local_res10);
    }
  }
  else {
    local_a8 = (longlong)iVar7;
    if (0 < iVar7) {
      lVar13 = 0;
      do {
        SMAFsmSystemDofDefinition::NodeDofFromSolverDof(param_2,(int)&local_b8);
        iVar7 = *(int *)(*(longlong *)(param_2 + 0x60) + (longlong)local_b4 * 4);
        local_res10 = local_b8;
        iVar6 = (**(code **)(*(longlong *)param_1 + 0x18))(param_1,iVar14);
        iVar11 = 0;
        if (0 < iVar6) {
          do {
            (**(code **)(*(longlong *)param_1 + 0x38))(param_1,iVar14,iVar11);
            SMAFsmSystemDofDefinition::NodeDofFromSolverDof(param_2,(int)&local_res20);
            iVar12 = *(int *)(*(longlong *)(param_2 + 0x60) + (longlong)local_res24 * 4);
            if (local_res20 == local_res10) {
              if (iVar12 == 8) {
                if (iVar7 == 10) {
LAB_18382695c:
                  uVar2 = (ulonglong)
                          (uint)(*(int *)(*(longlong *)(param_1 + 0x448) + lVar13 * 4) + iVar11);
                  uVar3 = uVar2 / *(uint *)(param_1 + 0x41c);
                  uVar2 = uVar2 % (ulonglong)*(uint *)(param_1 + 0x41c);
                  if (iVar14 < *(int *)(*(longlong *)(*(longlong *)(param_1 + 0x440) + uVar3 * 8) +
                                       uVar2 * 4)) {
                    lVar9 = *(longlong *)(param_1 + 0x430);
                  }
                  else {
                    lVar9 = *(longlong *)(param_1 + 0x438);
                  }
                  local_98 = ABS(*(double *)(*(longlong *)(lVar9 + uVar3 * 8) + uVar2 * 8));
                  dVar17 = local_98;
                  if (local_98 <= (double)CONCAT44(uVar18,uVar15)) {
                    dVar17 = (double)CONCAT44(uVar18,uVar15);
                  }
                  uVar15 = SUB84(dVar17,0);
                  uVar18 = (uint)((ulonglong)dVar17 >> 0x20);
                }
              }
              else if ((iVar12 == 10) && (iVar7 == 8)) goto LAB_18382695c;
            }
            SMAFsmNodeDof::~SMAFsmNodeDof((SMAFsmNodeDof *)&local_res20);
            iVar11 = iVar11 + 1;
          } while (iVar11 < iVar6);
        }
        SMAFsmNodeDof::~SMAFsmNodeDof((SMAFsmNodeDof *)&local_b8);
        iVar14 = iVar14 + 1;
        lVar13 = lVar13 + 1;
        pdVar8 = local_b0;
      } while (lVar13 < local_a8);
    }
  }
  iVar14 = 0;
  iVar7 = *(int *)(param_1 + 0x408);
  pdVar10 = pdVar8;
  if (0 < iVar7) {
    do {
      SMAFsmSystemDofDefinition::NodeDofFromSolverDof(param_2,(int)&local_res10);
      if ((*(int *)(*(longlong *)(param_2 + 0x60) + (longlong)local_res14 * 4) == 8) &&
         (*pdVar10 != 0.0)) {
        dVar17 = 1.0 / ABS(*pdVar10);
        if (dVar17 <= (double)CONCAT44(uVar19,uVar16)) {
          dVar17 = (double)CONCAT44(uVar19,uVar16);
        }
        uVar16 = SUB84(dVar17,0);
        uVar19 = (uint)((ulonglong)dVar17 >> 0x20);
      }
      SMAFsmNodeDof::~SMAFsmNodeDof((SMAFsmNodeDof *)&local_res10);
      iVar14 = iVar14 + 1;
      iVar7 = *(int *)(param_1 + 0x408);
      pdVar10 = pdVar10 + 1;
    } while (iVar14 < iVar7);
  }
  iVar14 = 0;
  if (0 < iVar7) {
    do {
      SMAFsmSystemDofDefinition::NodeDofFromSolverDof(param_2,(int)&local_res10);
      if (*(int *)(*(longlong *)(param_2 + 0x60) + (longlong)local_res14 * 4) == 10) {
        *pdVar8 = (double)CONCAT44(uVar19,uVar16) * (double)CONCAT44(uVar18,uVar15) * 1e-10 +
                  *pdVar8;
      }
      SMAFsmNodeDof::~SMAFsmNodeDof((SMAFsmNodeDof *)&local_res10);
      iVar14 = iVar14 + 1;
      pdVar8 = pdVar8 + 1;
    } while (iVar14 < *(int *)(param_1 + 0x408));
  }
  return;
}

