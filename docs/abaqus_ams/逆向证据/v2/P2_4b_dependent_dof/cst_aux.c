// ===== 0x180002b60  SMAEqsConstraintSolver::Check =====

/* public: int __cdecl SMAEqsConstraintSolver::Check(double * __ptr64) __ptr64 */

int __thiscall SMAEqsConstraintSolver::Check(SMAEqsConstraintSolver *this,double *param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  double dVar4;
  int iVar5;
  longlong lVar6;
  longlong lVar7;
  FILE *_File;
  double *pdVar8;
  int *piVar9;
  longlong lVar10;
  uint uVar11;
  longlong lVar12;
  longlong lVar13;
  longlong lVar14;
  int iVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  double dVar22;
  
                    /* 0x2b60  50  ?Check@SMAEqsConstraintSolver@@QEAAHPEAN@Z */
  iVar15 = 0;
  uVar11 = 0;
  if (0 < *(int *)(this + 0xe0)) {
    lVar10 = 0;
    do {
      lVar6 = *(longlong *)(this + 0xd0);
      lVar12 = 0;
      dVar22 = 0.0;
      uVar20 = 0;
      uVar21 = 0;
      lVar14 = (longlong)*(int *)(lVar6 + 0x14 + lVar10);
      lVar7 = *(longlong *)(lVar6 + 0x28 + lVar10);
      lVar6 = *(longlong *)(lVar6 + 0x20 + lVar10);
      if (3 < lVar14) {
        pdVar8 = (double *)(lVar6 + 0x10);
        lVar13 = (lVar14 - 4U >> 2) + 1;
        piVar9 = (int *)(lVar7 + 8);
        lVar12 = lVar13 * 4;
        do {
          dVar4 = pdVar8[-2];
          dVar16 = dVar4;
          if (dVar4 < 0.0) {
            dVar16 = -dVar4;
          }
          if ((double)CONCAT44(uVar21,uVar20) < dVar16) {
            uVar20 = SUB84(dVar16,0);
            uVar21 = (undefined4)((ulonglong)dVar16 >> 0x20);
          }
          dVar16 = pdVar8[-1];
          piVar1 = piVar9 + -2;
          dVar17 = dVar16;
          if (dVar16 < 0.0) {
            dVar17 = -dVar16;
          }
          if ((double)CONCAT44(uVar21,uVar20) < dVar17) {
            uVar20 = SUB84(dVar17,0);
            uVar21 = (undefined4)((ulonglong)dVar17 >> 0x20);
          }
          dVar17 = *pdVar8;
          piVar2 = piVar9 + -1;
          dVar18 = dVar17;
          if (dVar17 < 0.0) {
            dVar18 = -dVar17;
          }
          if ((double)CONCAT44(uVar21,uVar20) < dVar18) {
            uVar20 = SUB84(dVar18,0);
            uVar21 = (undefined4)((ulonglong)dVar18 >> 0x20);
          }
          iVar5 = *piVar9;
          dVar18 = pdVar8[1];
          dVar19 = dVar18;
          if (dVar18 < 0.0) {
            dVar19 = -dVar18;
          }
          if ((double)CONCAT44(uVar21,uVar20) < dVar19) {
            uVar20 = SUB84(dVar19,0);
            uVar21 = (undefined4)((ulonglong)dVar19 >> 0x20);
          }
          piVar3 = piVar9 + 1;
          pdVar8 = pdVar8 + 4;
          piVar9 = piVar9 + 4;
          dVar22 = dVar22 + dVar4 * param_1[(longlong)*piVar1 + -1] +
                   dVar16 * param_1[(longlong)*piVar2 + -1] + dVar17 * param_1[(longlong)iVar5 + -1]
                   + dVar18 * param_1[(longlong)*piVar3 + -1];
          lVar13 = lVar13 + -1;
        } while (lVar13 != 0);
      }
      for (; lVar12 < lVar14; lVar12 = lVar12 + 1) {
        dVar4 = *(double *)(lVar6 + lVar12 * 8);
        dVar16 = dVar4;
        if (dVar4 < 0.0) {
          dVar16 = -dVar4;
        }
        if ((double)CONCAT44(uVar21,uVar20) < dVar16) {
          uVar20 = SUB84(dVar16,0);
          uVar21 = (undefined4)((ulonglong)dVar16 >> 0x20);
        }
        dVar22 = dVar22 + dVar4 * param_1[(longlong)*(int *)(lVar7 + lVar12 * 4) + -1];
      }
      if ((double)CONCAT44(uVar21,uVar20) == 0.0) {
        uVar20 = 0;
        uVar21 = 0x3ff00000;
      }
      if (1e-09 < ABS(dVar22) / (double)CONCAT44(uVar21,uVar20)) {
        printf("!!!  Equation %i , Error =%g\n",(ulonglong)uVar11);
        iVar15 = 1;
      }
      uVar11 = uVar11 + 1;
      lVar10 = lVar10 + 0x38;
    } while ((int)uVar11 < *(int *)(this + 0xe0));
  }
  printf("Check Constraints ended\n");
  _File = (FILE *)__acrt_iob_func(1);
  fflush(_File);
  return iVar15;
}



// ===== 0x180004380  SMAEqsConstraintSolver::GetFinalSizes =====

/* public: void __cdecl SMAEqsConstraintSolver::GetFinalSizes(int * __ptr64,int * __ptr64,int *
   __ptr64)const __ptr64 */

void __thiscall
SMAEqsConstraintSolver::GetFinalSizes
          (SMAEqsConstraintSolver *this,int *param_1,int *param_2,int *param_3)

{
                    /* 0x4380  68  ?GetFinalSizes@SMAEqsConstraintSolver@@QEBAXPEAH00@Z */
  *param_1 = *(int *)(this + 0xe0);
  *param_3 = *(int *)(this + 0xfc);
  *param_2 = 0;
  *param_2 = *(int *)(this + 0x110);
  return;
}



// ===== 0x180004160  SMAEqsConstraintSolver::GetConstraintWithoutRetainedDOFs =====

/* public: int __cdecl SMAEqsConstraintSolver::GetConstraintWithoutRetainedDOFs(int,int &
   __ptr64,int * __ptr64 & __ptr64,double * __ptr64 & __ptr64)const __ptr64 */

int __thiscall
SMAEqsConstraintSolver::GetConstraintWithoutRetainedDOFs
          (SMAEqsConstraintSolver *this,int param_1,int *param_2,int **param_3,double **param_4)

{
  int iVar1;
  longlong lVar2;
  int *piVar3;
  double *pdVar4;
  ulonglong uVar5;
  int *piVar6;
  ulonglong uVar7;
  uint uVar8;
  longlong lVar9;
  ulonglong uVar10;
  double *pdVar11;
  int iVar12;
  int iVar13;
  undefined8 uVar14;
  
                    /* 0x4160  64
                       ?GetConstraintWithoutRetainedDOFs@SMAEqsConstraintSolver@@QEBAHHAEAHAEAPEAHAEAPEAN@Z
                        */
  lVar9 = (longlong)param_1 * 0x38;
  uVar14 = 0;
  iVar12 = -1;
  *param_2 = *(int *)(lVar9 + 0x14 + *(longlong *)(this + 0xd0)) + -1;
  *param_3 = (int *)(*(longlong *)(lVar9 + 0x28 + *(longlong *)(this + 0xd0)) + 4);
  lVar2 = *(longlong *)(lVar9 + 0x20 + *(longlong *)(this + 0xd0));
  pdVar4 = (double *)(lVar2 + 8);
  *param_4 = pdVar4;
  piVar3 = *param_3;
  iVar13 = *param_2;
  iVar1 = **(int **)(lVar9 + 0x28 + *(longlong *)(this + 0xd0));
  if (*(char *)(lVar9 + 0x30 + *(longlong *)(this + 0xd0)) == '\0') {
    uVar5 = 0;
    piVar6 = piVar3;
    uVar7 = uVar5;
    uVar10 = uVar5;
    pdVar11 = pdVar4;
    if (0 < iVar13) {
      do {
        iVar13 = *(int *)(uVar5 + (longlong)*param_3);
        if (*(int *)(*(longlong *)(this + 0x60) + -4 +
                    (longlong)*(int *)(*(longlong *)(this + 0x48) + -4 + (longlong)iVar13 * 4) * 4)
            == 3) {
          uVar14 = *(undefined8 *)(uVar7 + (longlong)pdVar11);
        }
        else {
          *piVar6 = iVar13;
          piVar6 = piVar6 + 1;
          pdVar11 = *param_4;
          *pdVar4 = *(double *)(uVar7 + (longlong)pdVar11);
          pdVar4 = pdVar4 + 1;
          iVar13 = iVar12;
        }
        uVar8 = (int)uVar10 + 1;
        uVar5 = uVar5 + 4;
        uVar7 = uVar7 + 8;
        uVar10 = (ulonglong)uVar8;
        iVar12 = iVar13;
      } while ((int)uVar8 < *param_2);
      if (iVar13 != -1) {
        piVar3[(longlong)*param_2 + -1] = iVar13;
        *(undefined8 *)(lVar2 + (longlong)*param_2 * 8) = uVar14;
        *param_2 = *param_2 + -1;
      }
    }
    *(undefined1 *)(lVar9 + 0x30 + *(longlong *)(this + 0xd0)) = 1;
  }
  else if (*(int *)(*(longlong *)(this + 0x60) + -4 +
                   (longlong)
                   *(int *)(*(longlong *)(this + 0x48) + -4 +
                           (longlong)piVar3[(longlong)iVar13 + -1] * 4) * 4) == 3) {
    *param_2 = iVar13 + -1;
    return iVar1;
  }
  return iVar1;
}



// ===== 0x1800043b0  SMAEqsConstraintSolver::GetFullConstraint =====

/* public: void __cdecl SMAEqsConstraintSolver::GetFullConstraint(int,int & __ptr64,int * __ptr64 &
   __ptr64,double * __ptr64 & __ptr64,int & __ptr64) __ptr64 */

void __thiscall
SMAEqsConstraintSolver::GetFullConstraint
          (SMAEqsConstraintSolver *this,int param_1,int *param_2,int **param_3,double **param_4,
          int *param_5)

{
  longlong lVar1;
  
                    /* 0x43b0  69
                       ?GetFullConstraint@SMAEqsConstraintSolver@@QEAAXHAEAHAEAPEAHAEAPEAN0@Z */
  lVar1 = (longlong)param_1 * 0x38;
  *param_2 = *(int *)(*(longlong *)(this + 0xd0) + 0x14 + lVar1);
  *param_3 = *(int **)(*(longlong *)(this + 0xd0) + 0x28 + lVar1);
  *param_4 = *(double **)(*(longlong *)(this + 0xd0) + 0x20 + lVar1);
  *param_5 = *(int *)(*(longlong *)(this + 0xd0) + 0x10 + lVar1);
  return;
}



// ===== 0x180004310  SMAEqsConstraintSolver::GetDependentDofs =====

/* public: void __cdecl SMAEqsConstraintSolver::GetDependentDofs(class omi_BlkBitVect &
   __ptr64)const __ptr64 */

void __thiscall
SMAEqsConstraintSolver::GetDependentDofs(SMAEqsConstraintSolver *this,omi_BlkBitVect *param_1)

{
  int iVar1;
  longlong lVar2;
  
                    /* 0x4310  66
                       ?GetDependentDofs@SMAEqsConstraintSolver@@QEBAXAEAVomi_BlkBitVect@@@Z */
  iVar1 = 0;
  if (0 < *(int *)(this + 0xe0)) {
    lVar2 = 0;
    do {
      omi_BlkBitVect::SetBit(param_1,**(uint **)(*(longlong *)(this + 0xd0) + 0x28 + lVar2));
      iVar1 = iVar1 + 1;
      lVar2 = lVar2 + 0x38;
    } while (iVar1 < *(int *)(this + 0xe0));
  }
  return;
}



// ===== 0x180004490  SMAEqsConstraintSolver::GetMaxSize =====

/* public: int __cdecl SMAEqsConstraintSolver::GetMaxSize(void) __ptr64 */

int __thiscall SMAEqsConstraintSolver::GetMaxSize(SMAEqsConstraintSolver *this)

{
  uint uVar1;
  uint uVar2;
  ulonglong uVar3;
  int *piVar4;
  uint uVar5;
  longlong lVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  ulonglong uVar6;
  
                    /* 0x4490  71  ?GetMaxSize@SMAEqsConstraintSolver@@QEAAHXZ */
  uVar1 = *(uint *)(this + 0xe0);
  uVar3 = 0;
  uVar5 = 0;
  if (((0 < (int)uVar1) && (7 < uVar1)) && (1 < DAT_180011010)) {
    uVar12 = 0;
    uVar13 = 0;
    uVar14 = 0;
    uVar15 = 0;
    uVar16 = 0;
    uVar17 = 0;
    uVar18 = 0;
    uVar19 = 0;
    uVar2 = uVar1 & 0x80000007;
    if ((int)uVar2 < 0) {
      uVar2 = (uVar2 - 1 | 0xfffffff8) + 1;
    }
    piVar4 = (int *)(*(longlong *)(this + 0xd0) + 0x84);
    uVar6 = uVar3;
    do {
      uVar5 = (int)uVar6 + 8;
      uVar6 = (ulonglong)uVar5;
      uVar3 = uVar3 + 8;
      iVar8 = piVar4[-0x1c] + -1;
      iVar9 = piVar4[-0xe] + -1;
      iVar10 = *piVar4 + -1;
      iVar11 = piVar4[0xe] + -1;
      uVar12 = (uint)((int)uVar12 < iVar8) * iVar8 | ((int)uVar12 >= iVar8) * uVar12;
      uVar13 = (uint)((int)uVar13 < iVar9) * iVar9 | ((int)uVar13 >= iVar9) * uVar13;
      uVar14 = (uint)((int)uVar14 < iVar10) * iVar10 | ((int)uVar14 >= iVar10) * uVar14;
      uVar15 = (uint)((int)uVar15 < iVar11) * iVar11 | ((int)uVar15 >= iVar11) * uVar15;
      iVar8 = piVar4[0x1c] + -1;
      iVar9 = piVar4[0x2a] + -1;
      iVar10 = piVar4[0x38] + -1;
      iVar11 = piVar4[0x46] + -1;
      uVar16 = (uint)((int)uVar16 < iVar8) * iVar8 | ((int)uVar16 >= iVar8) * uVar16;
      uVar17 = (uint)((int)uVar17 < iVar9) * iVar9 | ((int)uVar17 >= iVar9) * uVar17;
      uVar18 = (uint)((int)uVar18 < iVar10) * iVar10 | ((int)uVar18 >= iVar10) * uVar18;
      uVar19 = (uint)((int)uVar19 < iVar11) * iVar11 | ((int)uVar19 >= iVar11) * uVar19;
      piVar4 = piVar4 + 0x70;
    } while ((longlong)uVar3 < (longlong)(int)(uVar1 - uVar2));
    uVar2 = ((int)uVar12 < (int)uVar16) * uVar16 | ((int)uVar12 >= (int)uVar16) * uVar12;
    uVar12 = ((int)uVar13 < (int)uVar17) * uVar17 | ((int)uVar13 >= (int)uVar17) * uVar13;
    uVar13 = ((int)uVar14 < (int)uVar18) * uVar18 | ((int)uVar14 >= (int)uVar18) * uVar14;
    uVar14 = ((int)uVar15 < (int)uVar19) * uVar19 | ((int)uVar15 >= (int)uVar19) * uVar15;
    uVar2 = ((int)uVar2 < (int)uVar13) * uVar13 | ((int)uVar2 >= (int)uVar13) * uVar2;
    uVar12 = ((int)uVar12 < (int)uVar14) * uVar14 | ((int)uVar12 >= (int)uVar14) * uVar12;
    uVar3 = (ulonglong)(((int)uVar2 < (int)uVar12) * uVar12 | ((int)uVar2 >= (int)uVar12) * uVar2);
  }
  lVar7 = (longlong)(int)uVar5;
  if (lVar7 < (int)uVar1) {
    piVar4 = (int *)(*(longlong *)(this + 0xd0) + 0x14 + lVar7 * 0x38);
    lVar7 = (int)uVar1 - lVar7;
    do {
      iVar8 = *piVar4;
      piVar4 = piVar4 + 0xe;
      uVar1 = iVar8 - 1U;
      if ((int)(iVar8 - 1U) <= (int)(uint)uVar3) {
        uVar1 = (uint)uVar3;
      }
      uVar3 = (ulonglong)uVar1;
      lVar7 = lVar7 + -1;
    } while (lVar7 != 0);
    return uVar1;
  }
  return (int)uVar3;
}



// ===== 0x1800045f0  SMAEqsConstraintSolver::GetModifiedRHS =====

/* public: void __cdecl SMAEqsConstraintSolver::GetModifiedRHS(int,int & __ptr64,double &
   __ptr64)const __ptr64 */

void __thiscall
SMAEqsConstraintSolver::GetModifiedRHS
          (SMAEqsConstraintSolver *this,int param_1,int *param_2,double *param_3)

{
  longlong lVar1;
  longlong lVar2;
  int *piVar3;
  int iVar4;
  
                    /* 0x45f0  72  ?GetModifiedRHS@SMAEqsConstraintSolver@@QEBAXHAEAHAEAN@Z */
  lVar2 = (longlong)param_1 * 0x38;
  iVar4 = *(int *)(*(longlong *)(this + 0xd0) + 0x14 + lVar2) + -1;
  *param_2 = -1;
  if (0 < iVar4) {
    lVar1 = (longlong)iVar4;
    piVar3 = (int *)(*(longlong *)(*(longlong *)(this + 0xd0) + 0x28 + lVar2) + lVar1 * 4);
    do {
      if (*(int *)(*(longlong *)(this + 0x60) + -4 +
                  (longlong)*(int *)(*(longlong *)(this + 0x48) + -4 + (longlong)*piVar3 * 4) * 4)
          == 3) {
        *param_2 = *piVar3 + -1;
        *param_3 = *(double *)
                    (*(longlong *)(*(longlong *)(this + 0xd0) + 0x20 + lVar2) + (longlong)iVar4 * 8)
        ;
        return;
      }
      iVar4 = iVar4 + -1;
      lVar1 = lVar1 + -1;
      piVar3 = piVar3 + -1;
    } while (0 < lVar1);
  }
  return;
}



// ===== 0x180007620  SMAEqsConstraintSolver::SetParameter =====

/* public: void __cdecl SMAEqsConstraintSolver::SetParameter(enum ConstraintSolverParams,double)
   __ptr64 */

void __thiscall
SMAEqsConstraintSolver::SetParameter
          (SMAEqsConstraintSolver *this,ConstraintSolverParams param_1,double param_2)

{
                    /* 0x7620  92
                       ?SetParameter@SMAEqsConstraintSolver@@QEAAXW4ConstraintSolverParams@@N@Z */
  if (param_1 == 0) {
    *(double *)(this + 8) = param_2;
  }
  else {
    if (param_1 == 1) {
      *(double *)(this + 0x10) = param_2;
      return;
    }
    if (param_1 == 2) {
      *(double *)this = param_2;
      return;
    }
    if (param_1 == 3) {
      this[0x11c] = (SMAEqsConstraintSolver)0x1;
      return;
    }
    if (param_1 == 5) {
      this[0x11d] = (SMAEqsConstraintSolver)0x1;
      return;
    }
  }
  return;
}



// ===== 0x1800076d0  SMAEqsConstraintSolver::TabResizeAndMerge =====

/* private: int __cdecl SMAEqsConstraintSolver::TabResizeAndMerge(class AmsCstEq & __ptr64,int,int *
   __ptr64,double * __ptr64,int & __ptr64,double,int,double,int,int * __ptr64,int) __ptr64 */

int __thiscall
SMAEqsConstraintSolver::TabResizeAndMerge
          (SMAEqsConstraintSolver *this,AmsCstEq *param_1,int param_2,int *param_3,double *param_4,
          int *param_5,double param_6,int param_7,double param_8,int param_9,int *param_10,
          int param_11)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  uint uVar6;
  ulonglong uVar7;
  longlong lVar8;
  int iVar9;
  ulonglong uVar10;
  longlong lVar11;
  double *pdVar12;
  int iVar13;
  ulonglong uVar14;
  int *piVar15;
  double *pdVar16;
  ulonglong uVar17;
  int *piVar18;
  ulonglong uVar19;
  double dVar20;
  uint local_res8;
  double *local_a0;
  int *local_98;
  ulonglong local_90;
  double *local_88;
  
                    /* 0x76d0  95
                       ?TabResizeAndMerge@SMAEqsConstraintSolver@@AEAAHAEAVAmsCstEq@@HPEAHPEANAEAHNHNH1H@Z
                        */
  lVar11 = (longlong)param_2;
  uVar14 = (ulonglong)param_7;
  local_90 = 0;
  iVar4 = *(int *)(*(longlong *)(this + 0x40) + -4 + uVar14 * 4) + -1;
  iVar9 = *param_5;
  if (iVar9 == 0) {
    local_98 = (int *)0x0;
    local_a0 = (double *)0x0;
  }
  else if (*(int *)(param_1 + 0x18) < iVar9) {
    if (*(SMAEqsMemAllocator **)(this + 0x120) == (SMAEqsMemAllocator *)0x0) {
      local_a0 = (double *)mem_Malloc_Handled();
    }
    else {
      local_a0 = SMAEqsMemAllocator::Alloc
                           (*(SMAEqsMemAllocator **)(this + 0x120),(longlong)iVar9 * 0xc);
    }
    local_98 = (int *)((longlong)local_a0 + (longlong)(*param_5 * 2) * 4);
    if ((local_98 == (int *)0x0) || (local_a0 == (double *)0x0)) {
      cfi_WriteMessage(0xfffffffd,"Memory allocation failed");
      return 1;
    }
    uVar14 = (ulonglong)(uint)param_7;
  }
  else {
    local_98 = *(int **)(this + 0x70);
    local_a0 = *(double **)(this + 0x28);
  }
  uVar7 = 0;
  uVar6 = 0;
  local_res8 = 0;
  uVar10 = uVar7;
  if (0 < param_2) {
    local_88 = param_4;
    pdVar12 = local_a0;
    pdVar16 = param_4;
    uVar17 = uVar7;
    piVar15 = param_3;
    piVar18 = local_98;
    uVar19 = uVar7;
    do {
      uVar6 = (uint)uVar17;
      if ((param_9 <= (int)uVar6) || (iVar9 = (int)uVar10, *param_5 <= iVar9)) break;
      iVar2 = *(int *)(*(longlong *)(param_1 + 0x28) + uVar19 * 4);
      iVar13 = (int)uVar14;
      if ((iVar2 == iVar13) && (*piVar15 == iVar2)) {
        if (*(int *)(this + 0xf0) != 0) {
          *piVar18 = iVar13;
          dVar20 = -(param_8 * *(double *)(*(longlong *)(param_1 + 0x20) + uVar19 * 8));
LAB_1800079f0:
          uVar10 = (ulonglong)(iVar9 + 1);
          *pdVar12 = dVar20;
          piVar18 = piVar18 + 1;
          pdVar12 = pdVar12 + 1;
        }
        local_res8 = uVar6 + 1;
        uVar17 = (ulonglong)local_res8;
        piVar15 = piVar15 + 1;
        pdVar16 = pdVar16 + 1;
        local_88 = pdVar16;
LAB_180007a1b:
        uVar7 = (ulonglong)((int)uVar7 + 1);
        uVar19 = uVar19 + 1;
        local_90 = uVar7;
      }
      else {
        iVar3 = *piVar15;
        if (iVar2 < iVar3) {
          *piVar18 = iVar2;
          uVar10 = (ulonglong)(iVar9 + 1);
          piVar18 = piVar18 + 1;
          *pdVar12 = *(double *)(*(longlong *)(param_1 + 0x20) + uVar19 * 8);
          pdVar12 = pdVar12 + 1;
          goto LAB_180007a1b;
        }
        if (iVar3 < iVar2) {
          *piVar18 = iVar3;
          *pdVar12 = param_6 * *pdVar16;
          lVar8 = (longlong)*piVar15;
          if (*(longlong *)(*(longlong *)(this + 200) + -8 + lVar8 * 8) != 0) {
            param_10[lVar8 + -1] = param_10[lVar8 + -1] + 1;
            iVar2 = *(int *)(*(longlong *)(this + 0x98) + -4 + lVar8 * 4);
            if (iVar2 < param_10[lVar8 + -1]) {
              *(int *)(*(longlong *)(this + 0x98) + -4 + lVar8 * 4) = iVar2 + iVar4;
              uVar5 = mem_Realloc(*(undefined8 *)(*(longlong *)(this + 200) + -8 + lVar8 * 8),
                                  (longlong)*(int *)(*(longlong *)(this + 0x98) + -4 + lVar8 * 4) <<
                                  2);
              *(undefined8 *)(*(longlong *)(this + 200) + -8 + lVar8 * 8) = uVar5;
              pdVar16 = local_88;
              uVar6 = local_res8;
            }
            *(undefined4 *)
             (*(longlong *)(*(longlong *)(this + 200) + -8 + (longlong)*piVar15 * 8) + -4 +
             (longlong)param_10[lVar8 + -1] * 4) =
                 *(undefined4 *)(*(longlong *)(this + 0x50) + (longlong)param_11 * 4);
            uVar7 = local_90;
          }
          uVar14 = (ulonglong)(uint)param_7;
          local_res8 = uVar6 + 1;
          uVar17 = (ulonglong)local_res8;
          uVar10 = (ulonglong)(iVar9 + 1);
          piVar18 = piVar18 + 1;
          pdVar12 = pdVar12 + 1;
          piVar15 = piVar15 + 1;
          pdVar16 = pdVar16 + 1;
          local_88 = pdVar16;
        }
        else if ((iVar2 == iVar3) && (iVar2 != iVar13)) {
          *piVar18 = iVar2;
          dVar20 = param_6 * *pdVar16 + *(double *)(*(longlong *)(param_1 + 0x20) + uVar19 * 8);
          goto LAB_1800079f0;
        }
      }
      uVar6 = (uint)uVar17;
    } while ((longlong)uVar19 < lVar11);
  }
  lVar8 = (longlong)(int)uVar7;
  if (lVar8 < lVar11) {
    if (3 < lVar11 - lVar8) {
      pdVar12 = local_a0 + (longlong)(int)uVar10 + 2;
      piVar15 = local_98 + (longlong)(int)uVar10 + 2;
      do {
        iVar9 = (int)uVar10;
        if (*param_5 <= iVar9) goto LAB_180007b6e;
        uVar10 = (ulonglong)(iVar9 + 1U);
        piVar15[-2] = *(int *)(*(longlong *)(param_1 + 0x28) + lVar8 * 4);
        pdVar12[-2] = *(double *)(*(longlong *)(param_1 + 0x20) + lVar8 * 8);
        if (*param_5 <= (int)(iVar9 + 1U)) goto LAB_180007b6e;
        uVar10 = (ulonglong)(iVar9 + 2U);
        piVar15[-1] = *(int *)(*(longlong *)(param_1 + 0x28) + 4 + lVar8 * 4);
        pdVar12[-1] = *(double *)(*(longlong *)(param_1 + 0x20) + 8 + lVar8 * 8);
        if (*param_5 <= (int)(iVar9 + 2U)) goto LAB_180007b6e;
        uVar10 = (ulonglong)(iVar9 + 3U);
        *piVar15 = *(int *)(*(longlong *)(param_1 + 0x28) + 8 + lVar8 * 4);
        *pdVar12 = *(double *)(*(longlong *)(param_1 + 0x20) + 0x10 + lVar8 * 8);
        if (*param_5 <= (int)(iVar9 + 3U)) goto LAB_180007b6e;
        uVar10 = (ulonglong)(iVar9 + 4);
        piVar15[1] = *(int *)(*(longlong *)(param_1 + 0x28) + 0xc + lVar8 * 4);
        piVar15 = piVar15 + 4;
        lVar1 = lVar8 * 8;
        lVar8 = lVar8 + 4;
        pdVar12[1] = *(double *)(*(longlong *)(param_1 + 0x20) + 0x18 + lVar1);
        pdVar12 = pdVar12 + 4;
      } while (lVar8 < lVar11 + -3);
    }
    if (lVar8 < lVar11) {
      pdVar12 = local_a0 + (int)uVar10;
      piVar15 = local_98 + (int)uVar10;
      do {
        if (*param_5 <= (int)uVar10) break;
        uVar10 = (ulonglong)((int)uVar10 + 1);
        *piVar15 = *(int *)(*(longlong *)(param_1 + 0x28) + lVar8 * 4);
        piVar15 = piVar15 + 1;
        lVar1 = lVar8 * 8;
        lVar8 = lVar8 + 1;
        *pdVar12 = *(double *)(*(longlong *)(param_1 + 0x20) + lVar1);
        pdVar12 = pdVar12 + 1;
      } while (lVar8 < lVar11);
    }
  }
LAB_180007b6e:
  lVar11 = (longlong)(int)uVar6;
  if (lVar11 < param_9) {
    pdVar12 = local_a0 + (int)uVar10;
    piVar15 = local_98 + (int)uVar10;
    do {
      if (*param_5 <= (int)uVar10) break;
      *piVar15 = param_3[lVar11];
      *pdVar12 = param_6 * param_4[lVar11];
      lVar8 = (longlong)param_3[lVar11];
      if (*(longlong *)(*(longlong *)(this + 200) + -8 + lVar8 * 8) != 0) {
        param_10[lVar8 + -1] = param_10[lVar8 + -1] + 1;
        iVar9 = *(int *)(*(longlong *)(this + 0x98) + -4 + lVar8 * 4);
        if (iVar9 < param_10[lVar8 + -1]) {
          *(int *)(*(longlong *)(this + 0x98) + -4 + lVar8 * 4) = iVar9 + iVar4;
          uVar5 = mem_Realloc(*(undefined8 *)(*(longlong *)(this + 200) + -8 + lVar8 * 8),
                              (longlong)*(int *)(*(longlong *)(this + 0x98) + -4 + lVar8 * 4) << 2);
          *(undefined8 *)(*(longlong *)(this + 200) + -8 + lVar8 * 8) = uVar5;
        }
        *(undefined4 *)
         (*(longlong *)(*(longlong *)(this + 200) + -8 + lVar8 * 8) + -4 +
         (longlong)param_10[lVar8 + -1] * 4) =
             *(undefined4 *)(*(longlong *)(this + 0x50) + (longlong)param_11 * 4);
      }
      uVar10 = (ulonglong)((int)uVar10 + 1);
      piVar15 = piVar15 + 1;
      pdVar12 = pdVar12 + 1;
      lVar11 = lVar11 + 1;
    } while (lVar11 < param_9);
  }
  if (*(int *)(param_1 + 0x18) < *param_5) {
    if (*(longlong *)(param_1 + 0x20) != 0) {
      if (*(SMAEqsMemAllocator **)(this + 0x120) == (SMAEqsMemAllocator *)0x0) {
        mem_Free();
      }
      else {
        SMAEqsMemAllocator::Free(*(SMAEqsMemAllocator **)(this + 0x120),(double **)(param_1 + 0x20))
        ;
      }
    }
    *(int **)(param_1 + 0x28) = local_98;
    *(double **)(param_1 + 0x20) = local_a0;
    *(int *)(param_1 + 0x18) = *param_5;
  }
  else {
    memcpy(*(void **)(param_1 + 0x28),local_98,(longlong)*param_5 << 2);
    memcpy(*(void **)(param_1 + 0x20),local_a0,(longlong)*param_5 << 3);
  }
  return 0;
}



// ===== 0x180004050  SMAEqsConstraintSolver::GetConstraintById =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: int __cdecl SMAEqsConstraintSolver::GetConstraintById(int,int & __ptr64,int * __ptr64 &
   __ptr64,double * __ptr64 & __ptr64)const __ptr64 */

int __thiscall
SMAEqsConstraintSolver::GetConstraintById
          (SMAEqsConstraintSolver *this,int param_1,int *param_2,int **param_3,double **param_4)

{
  undefined8 *puVar1;
  ulonglong uVar2;
  longlong lVar3;
  ulonglong uVar4;
  undefined1 auStack_a8 [32];
  char local_88 [80];
  ulonglong local_38;
  
                    /* 0x4050  63
                       ?GetConstraintById@SMAEqsConstraintSolver@@QEBAHHAEAHAEAPEAHAEAPEAN@Z */
  local_38 = DAT_180011028 ^ (ulonglong)auStack_a8;
  uVar2 = 0;
  if (0 < *(int *)(this + 0xe0)) {
    puVar1 = (undefined8 *)(*(longlong *)(this + 0xd0) + 0x28);
    uVar4 = uVar2;
    do {
      if (param_1 == *(int *)*puVar1) {
        printf("FOUND at position %d\n",uVar4);
        lVar3 = (longlong)(int)uVar4 * 0x38;
        *param_2 = *(int *)(lVar3 + 0x14 + *(longlong *)(this + 0xd0)) + -1;
        *param_3 = (int *)(*(longlong *)(lVar3 + 0x28 + *(longlong *)(this + 0xd0)) + 4);
        *param_4 = (double *)(*(longlong *)(lVar3 + 0x20 + *(longlong *)(this + 0xd0)) + 8);
        return **(int **)(lVar3 + 0x28 + *(longlong *)(this + 0xd0));
      }
      uVar4 = (ulonglong)((int)uVar4 + 1);
      uVar2 = uVar2 + 1;
      puVar1 = puVar1 + 7;
    } while ((longlong)uVar2 < (longlong)*(int *)(this + 0xe0));
  }
  sprintf(local_88,"Cannot find slave constraints for master equation %d");
  cfi_WriteMessage(0xfffffffd,local_88);
  return -1;
}



// ===== 0x180004c60  SMAEqsConstraintSolver::RandomValues =====

/* public: void __cdecl SMAEqsConstraintSolver::RandomValues(double * __ptr64) __ptr64 */

void __thiscall SMAEqsConstraintSolver::RandomValues(SMAEqsConstraintSolver *this,double *param_1)

{
  int *piVar1;
  double *pdVar2;
  longlong lVar3;
  int *piVar4;
  int iVar5;
  longlong lVar6;
  longlong lVar7;
  uint uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  double *pdVar11;
  int *piVar12;
  longlong lVar13;
  longlong lVar14;
  double dVar15;
  
                    /* 0x4c60  81  ?RandomValues@SMAEqsConstraintSolver@@QEAAXPEAN@Z */
  srand(0x1e249);
  uVar10 = 0;
  uVar9 = uVar10;
  pdVar11 = param_1;
  if (0 < *(int *)(this + 0xe8)) {
    do {
      iVar5 = rand();
      uVar8 = (int)uVar9 + 1;
      *pdVar11 = ((double)iVar5 / 32767.0 + (double)iVar5 / 32767.0) - 1.0;
      uVar9 = (ulonglong)uVar8;
      pdVar11 = pdVar11 + 1;
    } while ((int)uVar8 < *(int *)(this + 0xe8));
  }
  uVar9 = uVar10;
  if (0 < *(int *)(this + 0xe0)) {
    do {
      lVar3 = *(longlong *)(this + 0xd0);
      piVar4 = *(int **)(uVar10 + 0x28 + lVar3);
      lVar13 = (longlong)*(int *)(uVar10 + 0x14 + lVar3);
      lVar3 = *(longlong *)(uVar10 + 0x20 + lVar3);
      if (piVar4 != (int *)0x0) {
        lVar7 = (longlong)*piVar4;
        lVar6 = 1;
        dVar15 = 0.0;
        param_1[lVar7 + -1] = 0.0;
        if (1 < lVar13) {
          if (4 < lVar13) {
            pdVar11 = (double *)(lVar3 + 0x18);
            lVar14 = (lVar13 - 5U >> 2) + 1;
            piVar12 = piVar4 + 3;
            lVar6 = lVar14 * 4 + 1;
            do {
              dVar15 = dVar15 - param_1[(longlong)piVar12[-2] + -1] * pdVar11[-2];
              param_1[lVar7 + -1] = dVar15;
              dVar15 = dVar15 - param_1[(longlong)piVar12[-1] + -1] * pdVar11[-1];
              param_1[lVar7 + -1] = dVar15;
              dVar15 = dVar15 - param_1[(longlong)*piVar12 + -1] * *pdVar11;
              param_1[lVar7 + -1] = dVar15;
              piVar1 = piVar12 + 1;
              piVar12 = piVar12 + 4;
              pdVar2 = pdVar11 + 1;
              pdVar11 = pdVar11 + 4;
              dVar15 = dVar15 - param_1[(longlong)*piVar1 + -1] * *pdVar2;
              param_1[lVar7 + -1] = dVar15;
              lVar14 = lVar14 + -1;
            } while (lVar14 != 0);
          }
          for (; lVar6 < lVar13; lVar6 = lVar6 + 1) {
            dVar15 = dVar15 - param_1[(longlong)piVar4[lVar6] + -1] * *(double *)(lVar3 + lVar6 * 8)
            ;
            param_1[lVar7 + -1] = dVar15;
          }
        }
      }
      uVar8 = (int)uVar9 + 1;
      uVar10 = uVar10 + 0x38;
      uVar9 = (ulonglong)uVar8;
    } while ((int)uVar8 < *(int *)(this + 0xe0));
  }
  return;
}



// ===== 0x180004400  SMAEqsConstraintSolver::GetGroups =====

/* public: void __cdecl SMAEqsConstraintSolver::GetGroups(int & __ptr64,int * __ptr64 & __ptr64,int
   * __ptr64 & __ptr64,int * __ptr64 & __ptr64,int * __ptr64 & __ptr64) __ptr64 */

void __thiscall
SMAEqsConstraintSolver::GetGroups
          (SMAEqsConstraintSolver *this,int *param_1,int **param_2,int **param_3,int **param_4,
          int **param_5)

{
  int iVar1;
  
                    /* 0x4400  70  ?GetGroups@SMAEqsConstraintSolver@@QEAAXAEAHAEAPEAH111@Z */
  iVar1 = *(int *)(this + 0x108);
  if (iVar1 == 0) {
    CreateGroups(this,1);
    iVar1 = *(int *)(this + 0x108);
  }
  *param_1 = iVar1;
  *param_2 = *(int **)(this + 0xa0);
  *param_3 = *(int **)(this + 0xa8);
  *param_4 = *(int **)(this + 0xb8);
  *param_5 = *(int **)(this + 0xb0);
  return;
}

