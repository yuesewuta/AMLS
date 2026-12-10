// ===== 0x180004830  SMAEqsConstraintSolver::Init =====

/* public: int __cdecl SMAEqsConstraintSolver::Init(int,int,int,int * __ptr64,struct _iobuf *
   __ptr64,int,int * __ptr64,int,int * __ptr64,int) __ptr64 */

int __thiscall
SMAEqsConstraintSolver::Init
          (SMAEqsConstraintSolver *this,int param_1,int param_2,int param_3,int *param_4,
          _iobuf *param_5,int param_6,int *param_7,int param_8,int *param_9,int param_10)

{
  size_t _Size;
  undefined1 auVar1 [16];
  int iVar2;
  ulonglong uVar3;
  __uint64 _Var4;
  undefined8 *puVar5;
  void *pvVar6;
  void *pvVar7;
  void *pvVar8;
  undefined8 *puVar9;
  longlong lVar10;
  
                    /* 0x4830  78  ?Init@SMAEqsConstraintSolver@@QEAAHHHHPEAHPEAU_iobuf@@H0H0H@Z */
  lVar10 = (longlong)param_2;
  pvVar8 = (void *)(longlong)param_1;
  *(_iobuf **)(this + 0xd8) = param_5;
  *(int *)(this + 0xe0) = param_1;
  *(int *)(this + 0xe4) = param_1;
  *(int *)(this + 0xe8) = param_2;
  *(int *)(this + 0xf0) = param_3;
  pvVar7 = (void *)0x0;
  *(undefined4 *)(this + 0xec) = 0;
  *(undefined4 *)(this + 0x100) = 0;
  pvVar6 = pvVar7;
  if (param_1 != 0) {
    auVar1._8_8_ = 0;
    auVar1._0_8_ = pvVar8;
    uVar3 = SUB168(ZEXT816(0x38) * auVar1,0);
    if (SUB168(ZEXT816(0x38) * auVar1,8) != 0) {
      uVar3 = 0xffffffffffffffff;
    }
    _Var4 = uVar3 + 8;
    if (0xfffffffffffffff7 < uVar3) {
      _Var4 = 0xffffffffffffffff;
    }
    puVar5 = mem_OperatorNewThrow(_Var4);
    puVar9 = pvVar7;
    if (puVar5 != (undefined8 *)0x0) {
      *puVar5 = pvVar8;
      _eh_vector_constructor_iterator_
                (puVar5 + 1,0x38,(__uint64)pvVar8,AmsCstEq::AmsCstEq,AmsCstEq::~AmsCstEq);
      puVar9 = puVar5 + 1;
    }
    *(undefined8 **)(this + 0xd0) = puVar9;
    pvVar6 = admC_GetTemporary((longlong)pvVar8 * 8,0x22);
    *(void **)(this + 0x50) = pvVar6;
    *(void **)(this + 0x58) = (void *)((longlong)pvVar6 + (longlong)pvVar8 * 4);
    pvVar6 = pvVar8;
  }
  if (param_2 != 0) {
    _Var4 = lVar10 * 4;
    pvVar8 = admC_GetTemporary(_Var4,0x22);
    *(void **)(this + 0x40) = pvVar8;
    pvVar8 = admC_GetTemporary(_Var4,0x22);
    *(void **)(this + 0x48) = pvVar8;
    pvVar8 = admC_GetTemporary(_Var4,0x22);
    *(void **)(this + 0x60) = pvVar8;
  }
  if ((param_1 == 0) || (*(longlong *)(this + 0xd0) != 0)) {
    if ((param_2 == 0) || ((*(longlong *)(this + 0x40) != 0 && (*(longlong *)(this + 0x48) != 0))))
    {
      memset(*(void **)(this + 0xd0),0,(longlong)pvVar6 * 0x38);
      _Size = lVar10 * 4;
      memset(*(void **)(this + 0x40),0,_Size);
      memset(*(void **)(this + 0x48),0,_Size);
      memset(*(void **)(this + 0x50),0,(longlong)pvVar6 * 4);
      memset(*(void **)(this + 0x58),0,(longlong)pvVar6 * 4);
      memset(*(void **)(this + 0x60),0,_Size);
      pvVar6 = pvVar7;
      if (0 < lVar10) {
        do {
          if (0 < param_4[(longlong)pvVar6]) {
            *(undefined4 *)(*(longlong *)(this + 0x60) + (longlong)pvVar6 * 4) = 1;
          }
          pvVar6 = (void *)((longlong)pvVar6 + 1);
        } while ((longlong)pvVar6 < lVar10);
      }
      pvVar6 = pvVar7;
      if (0 < param_6) {
        do {
          *(undefined4 *)(*(longlong *)(this + 0x60) + (longlong)param_7[(longlong)pvVar6] * 4) = 2;
          pvVar6 = (void *)((longlong)pvVar6 + 1);
        } while ((longlong)pvVar6 < (longlong)param_6);
      }
      if (0 < param_8) {
        do {
          *(undefined4 *)(*(longlong *)(this + 0x60) + (longlong)param_9[(longlong)pvVar7] * 4) = 3;
          pvVar7 = (void *)((longlong)pvVar7 + 1);
        } while ((longlong)pvVar7 < (longlong)param_8);
      }
      *(undefined8 *)(this + 0x10c) = 0;
      *(undefined4 *)(this + 0x104) = 0;
      if ((param_6 != 0) || (param_8 != 0)) {
        *(undefined4 *)(this + 0x104) = 1;
      }
      iVar2 = 0;
    }
    else {
      cfi_WriteMessage(0xfffffffd,"Memory allocation failed for Score in the constraint solver");
      iVar2 = 1;
    }
  }
  else {
    cfi_WriteMessage(0xfffffffd,"Memory allocation failes for Equations in the constraint solver");
    iVar2 = 1;
  }
  return iVar2;
}



// ===== 0x180002600  SMAEqsConstraintSolver::AddEquation =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: int __cdecl SMAEqsConstraintSolver::AddEquation(int,int * __ptr64,double * __ptr64,int)
   __ptr64 */

int __thiscall
SMAEqsConstraintSolver::AddEquation
          (SMAEqsConstraintSolver *this,int param_1,int *param_2,double *param_3,int param_4)

{
  int *piVar1;
  double dVar2;
  longlong lVar3;
  int iVar4;
  void *pvVar5;
  longlong lVar6;
  double *pdVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  undefined4 uVar11;
  ulonglong uVar12;
  longlong lVar13;
  double dVar14;
  double dVar15;
  uint uVar16;
  undefined1 auStack_b8 [32];
  char local_98 [80];
  ulonglong local_48;
  
                    /* 0x2600  42  ?AddEquation@SMAEqsConstraintSolver@@QEAAHHPEAHPEANH@Z */
  local_48 = DAT_180011028 ^ (ulonglong)auStack_b8;
  lVar13 = (longlong)param_4;
  if (param_4 == 0) {
    iVar4 = *(int *)(this + 0xe4);
    *(int *)(this + 0xe4) = iVar4 + -1;
    *(int *)((longlong)iVar4 * 0x38 + -0x28 + *(longlong *)(this + 0xd0)) = param_1;
    *(undefined4 *)((longlong)*(int *)(this + 0xe4) * 0x38 + 0x14 + *(longlong *)(this + 0xd0)) = 0;
    *(undefined8 *)((longlong)*(int *)(this + 0xe4) * 0x38 + 0x28 + *(longlong *)(this + 0xd0)) = 0;
    *(undefined8 *)((longlong)*(int *)(this + 0xe4) * 0x38 + 0x20 + *(longlong *)(this + 0xd0)) = 0;
    iVar4 = 0;
  }
  else {
    uVar16 = *(uint *)(this + 0xec);
    if (uVar16 == *(uint *)(this + 0xe0)) {
      sprintf(local_98,"Attempting to add constraint equation %d beyond the total number %d",
              (ulonglong)*(uint *)(this + 0xe0),(ulonglong)uVar16);
      cfi_WriteMessage(0xfffffffd,local_98);
      iVar4 = 2;
    }
    else {
      uVar9 = 0;
      uVar11 = 0;
      *(undefined4 *)((longlong)(int)uVar16 * 0x38 + 0x1c + *(longlong *)(this + 0xd0)) = 0;
      if (*(SMAEqsMemAllocator **)(this + 0x120) == (SMAEqsMemAllocator *)0x0) {
        pvVar5 = (void *)mem_Malloc_Handled();
      }
      else {
        pvVar5 = SMAEqsMemAllocator::Alloc(*(SMAEqsMemAllocator **)(this + 0x120),lVar13 * 0xc);
      }
      *(void **)((longlong)*(int *)(this + 0xec) * 0x38 + 0x20 + *(longlong *)(this + 0xd0)) =
           pvVar5;
      *(void **)((longlong)*(int *)(this + 0xec) * 0x38 + 0x28 + *(longlong *)(this + 0xd0)) =
           (void *)((longlong)pvVar5 + (longlong)(param_4 * 2) * 4);
      *(int *)((longlong)*(int *)(this + 0xec) * 0x38 + 0x18 + *(longlong *)(this + 0xd0)) = param_4
      ;
      *(undefined1 *)((longlong)*(int *)(this + 0xec) * 0x38 + 0x30 + *(longlong *)(this + 0xd0)) =
           0;
      pvVar5 = *(void **)((longlong)*(int *)(this + 0xec) * 0x38 + 0x28 + *(longlong *)(this + 0xd0)
                         );
      if (pvVar5 == (void *)0x0) {
        cfi_WriteMessage(0xfffffffd,"Memory allocation failed");
        iVar4 = 1;
      }
      else {
        memcpy(pvVar5,param_2,lVar13 * 4);
        memcpy(*(void **)((longlong)*(int *)(this + 0xec) * 0x38 + 0x20 + *(longlong *)(this + 0xd0)
                         ),param_3,lVar13 * 8);
        dVar14 = -1.0;
        uVar8 = uVar9;
        if (3 < lVar13) {
          pdVar7 = (double *)
                   (*(longlong *)
                     ((longlong)*(int *)(this + 0xec) * 0x38 + 0x20 + *(longlong *)(this + 0xd0)) +
                   0x10);
          lVar6 = (lVar13 - 4U >> 2) + 1;
          uVar8 = lVar6 * 4;
          do {
            dVar2 = pdVar7[-2];
            uVar16 = (uint)((ulonglong)dVar2 >> 0x20);
            if (dVar2 < 0.0) {
              uVar16 = uVar16 ^ 0x80000000;
            }
            if ((dVar14 < (double)CONCAT44(uVar16,SUB84(dVar2,0))) && (dVar14 = dVar2, dVar2 < 0.0))
            {
              dVar14 = -dVar2;
            }
            dVar2 = pdVar7[-1];
            uVar16 = (uint)((ulonglong)dVar2 >> 0x20);
            if (dVar2 < 0.0) {
              uVar16 = uVar16 ^ 0x80000000;
            }
            if ((dVar14 < (double)CONCAT44(uVar16,SUB84(dVar2,0))) && (dVar14 = dVar2, dVar2 < 0.0))
            {
              dVar14 = -dVar2;
            }
            dVar2 = *pdVar7;
            uVar16 = (uint)((ulonglong)dVar2 >> 0x20);
            if (dVar2 < 0.0) {
              uVar16 = uVar16 ^ 0x80000000;
            }
            if ((dVar14 < (double)CONCAT44(uVar16,SUB84(dVar2,0))) && (dVar14 = dVar2, dVar2 < 0.0))
            {
              dVar14 = -dVar2;
            }
            dVar2 = pdVar7[1];
            uVar16 = (uint)((ulonglong)dVar2 >> 0x20);
            if (dVar2 < 0.0) {
              uVar16 = uVar16 ^ 0x80000000;
            }
            if ((dVar14 < (double)CONCAT44(uVar16,SUB84(dVar2,0))) && (dVar14 = dVar2, dVar2 < 0.0))
            {
              dVar14 = -dVar2;
            }
            pdVar7 = pdVar7 + 4;
            lVar6 = lVar6 + -1;
          } while (lVar6 != 0);
        }
        if ((longlong)uVar8 < lVar13) {
          do {
            dVar2 = *(double *)
                     (*(longlong *)
                       ((longlong)*(int *)(this + 0xec) * 0x38 + 0x20 + *(longlong *)(this + 0xd0))
                     + uVar8 * 8);
            uVar16 = (uint)((ulonglong)dVar2 >> 0x20);
            if (dVar2 < 0.0) {
              uVar16 = uVar16 ^ 0x80000000;
            }
            if ((dVar14 < (double)CONCAT44(uVar16,SUB84(dVar2,0))) && (dVar14 = dVar2, dVar2 < 0.0))
            {
              dVar14 = -dVar2;
            }
            uVar8 = uVar8 + 1;
          } while ((longlong)uVar8 < lVar13);
        }
        if (dVar14 <= 0.0) {
          dVar14 = 1.0;
        }
        *(double *)((longlong)*(int *)(this + 0xec) * 0x38 + *(longlong *)(this + 0xd0)) = dVar14;
        *(double *)((longlong)*(int *)(this + 0xec) * 0x38 + 8 + *(longlong *)(this + 0xd0)) =
             dVar14;
        uVar8 = uVar9;
        uVar10 = uVar9;
        uVar12 = uVar9;
        if (param_4 < 1) {
          lVar6 = *(longlong *)(this + 0xd0);
        }
        else {
          do {
            lVar6 = *(longlong *)(this + 0xd0);
            lVar3 = *(longlong *)((longlong)*(int *)(this + 0xec) * 0x38 + 0x20 + lVar6);
            dVar2 = *(double *)(lVar3 + uVar9 * 8);
            dVar15 = ABS(dVar2) * (1.0 / dVar14);
            if ((*(double *)(this + 0x20) <= dVar15 && dVar15 != *(double *)(this + 0x20)) ||
               (*(int *)(*(longlong *)(this + 0x60) + -4 +
                        (longlong)
                        *(int *)(*(longlong *)
                                  ((longlong)*(int *)(this + 0xec) * 0x38 + 0x28 + lVar6) +
                                uVar9 * 4) * 4) == 1)) {
              *(double *)(uVar10 + lVar3) = dVar2;
              uVar12 = (ulonglong)((int)uVar12 + 1);
              uVar10 = uVar10 + 8;
              lVar6 = *(longlong *)
                       ((longlong)*(int *)(this + 0xec) * 0x38 + 0x28 + *(longlong *)(this + 0xd0));
              *(undefined4 *)(uVar8 + lVar6) = *(undefined4 *)(lVar6 + uVar9 * 4);
              piVar1 = (int *)(*(longlong *)(this + 0x40) + -4 +
                              (longlong)
                              *(int *)(*(longlong *)
                                        ((longlong)*(int *)(this + 0xec) * 0x38 + 0x28 +
                                        *(longlong *)(this + 0xd0)) + uVar8) * 4);
              *piVar1 = *piVar1 + 1;
              lVar6 = *(longlong *)(this + 0xd0);
              uVar8 = uVar8 + 4;
            }
            uVar11 = (undefined4)uVar12;
            uVar9 = uVar9 + 1;
          } while ((longlong)uVar9 < lVar13);
        }
        *(undefined4 *)((longlong)*(int *)(this + 0xec) * 0x38 + 0x14 + lVar6) = uVar11;
        *(int *)((longlong)*(int *)(this + 0xec) * 0x38 + 0x10 + *(longlong *)(this + 0xd0)) =
             param_1;
        *(int *)(*(longlong *)(this + 0x50) + (longlong)*(int *)(this + 0xec) * 4) =
             *(int *)(this + 0xec);
        *(int *)(*(longlong *)(this + 0x58) + (longlong)*(int *)(this + 0xec) * 4) =
             *(int *)(this + 0xec);
        *(int *)(this + 0xec) = *(int *)(this + 0xec) + 1;
        *(int *)(this + 0x10c) = *(int *)(this + 0x10c) + param_4;
        iVar4 = 0;
      }
    }
  }
  return iVar4;
}



// ===== 0x180004e40  SMAEqsConstraintSolver::Reduce =====

/* public: int __cdecl SMAEqsConstraintSolver::Reduce(int) __ptr64 */

int __thiscall SMAEqsConstraintSolver::Reduce(SMAEqsConstraintSolver *this,int param_1)

{
  undefined8 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  int iVar11;
  char *pcVar12;
  void *pvVar13;
  undefined8 uVar14;
  int *piVar15;
  utl_CommandLine *this_00;
  undefined8 *puVar16;
  ulonglong uVar17;
  longlong lVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  longlong lVar22;
  size_t _Size;
  longlong lVar23;
  int iVar24;
  ulonglong uVar25;
  longlong lVar26;
  double *pdVar27;
  uint uVar28;
  ulonglong uVar29;
  longlong lVar30;
  int iVar31;
  double *pdVar32;
  int iVar33;
  int iVar34;
  SMAEqsConstraintSolver *pSVar35;
  double dVar36;
  double dVar37;
  double dVar38;
  undefined4 uVar39;
  uint uVar40;
  undefined4 uVar41;
  undefined4 uVar42;
  undefined4 uVar43;
  uint uVar44;
  atr_StringBase *local_res18;
  undefined8 local_res20;
  int local_158;
  longlong local_148;
  int *piStack_140;
  int *local_138;
  int local_130;
  int local_12c;
  int local_128;
  longlong local_118;
  int *piStack_110;
  longlong local_108;
  int *piStack_100;
  longlong local_f8;
  int *piStack_f0;
  SMABasUtlFilePath local_e8 [8];
  atr_StringBase local_e0 [8];
  int *local_d8;
  atr_StringBase local_d0 [8];
  int *local_c8;
  atr_StringBase local_c0 [8];
  int *local_b8;
  atr_StringBase local_b0 [8];
  int *local_a8;
  undefined8 local_98;
  
                    /* 0x4e40  82  ?Reduce@SMAEqsConstraintSolver@@QEAAHH@Z */
  local_98 = 0xfffffffffffffffe;
  uVar17 = 0;
  local_158 = 0;
  pcVar12 = getenv("ABA_NEW_CST");
  if ((pcVar12 != (char *)0x0) && (param_1 == -1)) {
    iVar11 = ReduceDriver(this);
    return iVar11;
  }
  *(int *)(this + 0xe0) = *(int *)(this + 0xec);
  if ((*(int *)(this + 0xec) == 0) || (*(longlong *)(this + 0xd0) == 0)) {
LAB_1800065b5:
    iVar11 = 0;
  }
  else {
    if (param_1 == 1) {
LAB_180005065:
      uVar17 = 0;
      pvVar13 = (void *)mem_Malloc_Handled((longlong)*(int *)(this + 0xf8) << 3);
      *(void **)(this + 200) = pvVar13;
      memset(pvVar13,0,(longlong)*(int *)(this + 0xf8) << 3);
      pvVar13 = admC_GetTemporary((longlong)*(int *)(this + 0xf8) << 2,0x22);
      *(void **)(this + 0x98) = pvVar13;
      iVar11 = *(int *)(this + 0xf8);
      uVar25 = uVar17;
      uVar29 = uVar17;
      if (0 < iVar11) {
        do {
          _Size = (longlong)*(int *)(*(longlong *)(this + 0x40) + uVar17) << 2;
          uVar14 = mem_Malloc_Handled(_Size);
          *(undefined8 *)(uVar25 + *(longlong *)(this + 200)) = uVar14;
          memset(*(void **)(uVar25 + *(longlong *)(this + 200)),0,_Size);
          *(undefined4 *)(uVar17 + *(longlong *)(this + 0x98)) =
               *(undefined4 *)(uVar17 + *(longlong *)(this + 0x40));
          uVar28 = (int)uVar29 + 1;
          uVar17 = uVar17 + 4;
          iVar11 = *(int *)(this + 0xf8);
          uVar25 = uVar25 + 8;
          uVar29 = (ulonglong)uVar28;
        } while ((int)uVar28 < iVar11);
      }
      lVar23 = 0;
      memset(*(void **)(this + 0x40),0,(longlong)iVar11 << 2);
      iVar11 = 0;
      pSVar35 = this + 0xe0;
      lVar22 = lVar23;
      if (0 < *(int *)pSVar35) {
        do {
          iVar31 = 0;
          lVar30 = lVar23;
          if (0 < *(int *)(lVar22 + 0x14 + *(longlong *)(this + 0xd0))) {
            do {
              lVar26 = (longlong)
                       *(int *)(*(longlong *)(lVar22 + 0x28 + *(longlong *)(this + 0xd0)) + lVar30);
              *(int *)(*(longlong *)(*(longlong *)(this + 200) + -8 + lVar26 * 8) +
                      (longlong)*(int *)(*(longlong *)(this + 0x40) + -4 + lVar26 * 4) * 4) = iVar11
              ;
              piVar15 = (int *)(*(longlong *)(this + 0x40) + -4 + lVar26 * 4);
              *piVar15 = *piVar15 + 1;
              iVar31 = iVar31 + 1;
              lVar30 = lVar30 + 4;
            } while (iVar31 < *(int *)(lVar22 + 0x14 + *(longlong *)(this + 0xd0)));
          }
          iVar11 = iVar11 + 1;
          lVar22 = lVar22 + 0x38;
        } while (iVar11 < *(int *)pSVar35);
      }
      pvVar13 = admC_GetTemporary((longlong)*(int *)(this + 0xf8) << 2,0x22);
      *(void **)(this + 0x68) = pvVar13;
      if (pvVar13 != (void *)0x0) {
        memset(pvVar13,0,(longlong)*(int *)(this + 0xf8) << 2);
        iVar31 = 0;
        iVar11 = *(int *)pSVar35;
        if (0 < iVar11) {
          do {
            ComputeCost(this,(AmsCstEq *)((longlong)iVar31 * 0x38 + *(longlong *)(this + 0xd0)));
            iVar31 = iVar31 + 1;
            iVar11 = *(int *)pSVar35;
          } while (iVar31 < iVar11);
        }
        iVar31 = iVar11 + 1;
        iVar19 = iVar31;
        if (iVar31 < *(int *)(this + 0xf8)) {
          iVar19 = *(int *)(this + 0xf8);
        }
        iVar19 = iVar31 * *(int *)(this + 0x104) + iVar19;
        iVar31 = iVar19 + 1;
        if (*(int *)(this + 0x114) == 1) {
          iVar31 = iVar19 * 2 + 2;
        }
        pvVar13 = admC_GetTemporary((longlong)(iVar11 * 2 + 1 + iVar31) << 2,0x22);
        *(void **)(this + 0x80) = pvVar13;
        lVar30 = (longlong)iVar31;
        pvVar13 = (void *)((longlong)pvVar13 + (lVar30 + 1) * 4);
        *(void **)(this + 0x90) = pvVar13;
        iVar11 = *(int *)pSVar35;
        *(void **)(this + 0x88) = (void *)((longlong)pvVar13 + (longlong)iVar11 * 4);
        iVar31 = 0;
        lVar22 = lVar23;
        if (0 < iVar11) {
          do {
            *(undefined4 *)(lVar22 + *(longlong *)(this + 0x80)) = 0xffffffff;
            *(undefined4 *)(lVar22 + *(longlong *)(this + 0x88)) = 0xffffffff;
            *(undefined4 *)(lVar22 + *(longlong *)(this + 0x90)) = 0xffffffff;
            iVar31 = iVar31 + 1;
            iVar11 = *(int *)pSVar35;
            lVar22 = lVar22 + 4;
          } while (iVar31 < iVar11);
        }
        lVar22 = (longlong)iVar11;
        if (lVar22 < lVar30) {
          do {
            *(undefined4 *)(*(longlong *)(this + 0x80) + lVar22 * 4) = 0xffffffff;
            lVar22 = lVar22 + 1;
          } while (lVar22 < lVar30);
          iVar11 = *(int *)pSVar35;
        }
        uVar28 = iVar11 - 1;
        if (-1 < (int)uVar28) {
          lVar22 = (longlong)(int)uVar28 * 4;
          lVar30 = (longlong)(int)uVar28 * 0x38;
          do {
            lVar26 = (longlong)*(int *)(lVar30 + 0x1c + *(longlong *)(this + 0xd0));
            iVar11 = *(int *)(*(longlong *)(this + 0x80) + lVar26 * 4);
            *(int *)(lVar22 + *(longlong *)(this + 0x88)) = iVar11;
            *(uint *)(*(longlong *)(this + 0x80) + lVar26 * 4) = uVar28;
            if (iVar11 != -1) {
              *(uint *)(*(longlong *)(this + 0x90) + (longlong)iVar11 * 4) = uVar28;
            }
            *(undefined4 *)(lVar22 + *(longlong *)(this + 0x90)) = 0xffffffff;
            uVar28 = uVar28 - 1;
            lVar30 = lVar30 + -0x38;
            lVar22 = lVar22 + -4;
          } while (uVar28 < 0x80000000);
        }
        iVar11 = 0;
        local_res20 = (longlong *)((ulonglong)local_res20._4_4_ << 0x20);
        uVar17 = 0;
        if (0 < *(int *)(this + 0xf8)) {
          do {
            if (*(int *)(lVar23 + *(longlong *)(this + 0x60)) == 1) {
              local_res20 = (longlong *)CONCAT44(local_res20._4_4_,iVar11 + 1);
              iVar11 = iVar11 + 1;
              if (1 < *(int *)(lVar23 + *(longlong *)(this + 0x40))) {
                printf("*** WARNING: Lagrange DOF #%d has score=%i\n",uVar17);
                iVar11 = (int)local_res20;
              }
            }
            uVar28 = (int)uVar17 + 1;
            uVar17 = (ulonglong)uVar28;
            lVar23 = lVar23 + 4;
          } while ((int)uVar28 < *(int *)(this + 0xf8));
        }
        *(undefined4 *)(this + 0x100) = 0;
        iVar11 = 0;
        while( true ) {
          iVar31 = *(int *)(*(longlong *)(this + 0x80) + (longlong)iVar11 * 4);
          lVar22 = (longlong)iVar31;
          if (-1 < iVar31) break;
          iVar11 = iVar11 + 1;
          *(int *)(this + 0x100) = iVar11;
        }
        if (iVar31 != 0) {
          puVar16 = *(undefined8 **)(this + 0xd0);
          uVar4 = puVar16[lVar22 * 7];
          uVar5 = (puVar16 + lVar22 * 7)[1];
          uVar6 = puVar16[lVar22 * 7 + 2];
          uVar7 = (puVar16 + lVar22 * 7 + 2)[1];
          uVar8 = puVar16[lVar22 * 7 + 4];
          uVar9 = (puVar16 + lVar22 * 7 + 4)[1];
          uVar14 = puVar16[lVar22 * 7 + 6];
          uVar10 = puVar16[1];
          puVar16[lVar22 * 7] = *puVar16;
          (puVar16 + lVar22 * 7)[1] = uVar10;
          uVar10 = puVar16[3];
          puVar16[lVar22 * 7 + 2] = puVar16[2];
          (puVar16 + lVar22 * 7 + 2)[1] = uVar10;
          uVar10 = puVar16[5];
          puVar16[lVar22 * 7 + 4] = puVar16[4];
          (puVar16 + lVar22 * 7 + 4)[1] = uVar10;
          puVar16[lVar22 * 7 + 6] = puVar16[6];
          puVar16 = *(undefined8 **)(this + 0xd0);
          *puVar16 = uVar4;
          puVar16[1] = uVar5;
          puVar16[2] = uVar6;
          puVar16[3] = uVar7;
          puVar16[4] = uVar8;
          puVar16[5] = uVar9;
          puVar16[6] = uVar14;
          puVar3 = *(undefined4 **)(this + 0x50);
          uVar43 = puVar3[lVar22];
          puVar3[lVar22] = *puVar3;
          **(undefined4 **)(this + 0x50) = uVar43;
          *(int *)(*(longlong *)(this + 0x58) +
                  (longlong)*(int *)(*(longlong *)(this + 0x50) + lVar22 * 4) * 4) = iVar31;
          *(undefined4 *)(*(longlong *)(this + 0x58) + (longlong)**(int **)(this + 0x50) * 4) = 0;
        }
        iVar19 = -1;
        iVar31 = -1;
        piVar15 = admC_GetTemporary((longlong)*(int *)(this + 0xf8) << 2,0x22);
        local_138 = piVar15;
        pvVar13 = admC_GetTemporary((longlong)*(int *)(this + 0xf8) << 2,0x22);
        *(void **)(this + 0x70) = pvVar13;
        pvVar13 = admC_GetTemporary((longlong)*(int *)(this + 0xf8) << 3,0x22);
        *(void **)(this + 0x28) = pvVar13;
        memset(piVar15,0,(longlong)*(int *)(this + 0xf8) << 2);
        iVar11 = *(int *)pSVar35;
        if (-1 < iVar11 + -1) {
          lVar22 = -1;
          do {
            piVar15 = local_138;
            local_130 = iVar31;
            local_12c = iVar19;
            local_108 = lVar22;
            if (*(int *)(this + 0xf8) <= iVar19) break;
            iVar11 = iVar11 + 1;
            local_128 = iVar19 + 1;
            local_res18 = (atr_StringBase *)CONCAT44(local_res18._4_4_,iVar31 + 1);
            local_118 = lVar22 + 1;
            iVar19 = -1;
            lVar22 = *(longlong *)(this + 0xd0);
            lVar23 = local_118 * 0x38;
            dVar37 = *(double *)(lVar23 + lVar22);
            iVar31 = 0;
            uVar43 = 0;
            uVar28 = 0xbff00000;
            if ((((int)local_res20 != 0) &&
                (uVar43 = 0, uVar28 = 0xbff00000, local_158 != (int)local_res20)) &&
               (iVar21 = *(int *)(lVar23 + 0x14 + lVar22), 0 < iVar21)) {
              lVar30 = 0;
              piVar15 = *(int **)(lVar23 + 0x28 + lVar22);
              uVar43 = 0;
              uVar28 = 0xbff00000;
              do {
                lVar26 = (longlong)*piVar15;
                iVar24 = *(int *)(*(longlong *)(this + 0x40) + -4 + lVar26 * 4);
                if (((*(int *)(*(longlong *)(this + 0x68) + -4 + lVar26 * 4) == 0) &&
                    (*(int *)(*(longlong *)(this + 0x60) + -4 + lVar26 * 4) == 1)) &&
                   (iVar24 < iVar11)) {
                  dVar38 = *(double *)(lVar30 + *(longlong *)(lVar23 + 0x20 + lVar22));
                  uVar43 = SUB84(dVar38,0);
                  uVar28 = (uint)((ulonglong)dVar38 >> 0x20);
                  iVar11 = iVar24;
                  iVar19 = iVar31;
                  if (dVar38 < 0.0) {
                    uVar28 = uVar28 ^ 0x80000000;
                  }
                }
                iVar31 = iVar31 + 1;
                piVar15 = piVar15 + 1;
                lVar30 = lVar30 + 8;
              } while (iVar31 < iVar21);
            }
            iVar31 = 0;
            iVar21 = 0;
            local_148 = lVar23;
            if (iVar19 < 0) {
              iVar24 = 0;
              if (0 < *(int *)(lVar23 + 0x14 + lVar22)) {
                pdVar27 = *(double **)(lVar23 + 0x20 + lVar22);
                lVar30 = *(longlong *)(this + 0x68);
                piVar15 = *(int **)(lVar23 + 0x28 + lVar22);
                do {
                  lVar26 = (longlong)*piVar15;
                  iVar20 = *(int *)(*(longlong *)(this + 0x40) + -4 + lVar26 * 4);
                  dVar38 = *pdVar27;
                  uVar41 = SUB84(dVar38,0);
                  uVar40 = (uint)((ulonglong)dVar38 >> 0x20);
                  if (dVar38 < 0.0) {
                    uVar40 = uVar40 ^ 0x80000000;
                  }
                  if (*(int *)(lVar30 + -4 + lVar26 * 4) == 0) {
                    iVar2 = *(int *)(*(longlong *)(this + 0x60) + -4 + lVar26 * 4);
                    iVar34 = iVar31 + 1;
                    if (iVar2 < 2) {
                      iVar34 = iVar31;
                    }
                    iVar31 = iVar34;
                    iVar34 = iVar21 + 1;
                    if (iVar2 != 3) {
                      iVar34 = iVar21;
                    }
                    iVar21 = iVar34;
                    uVar42 = uVar43;
                    uVar44 = uVar28;
                    iVar34 = iVar11;
                    iVar33 = iVar19;
                    if (((((double)CONCAT44(uVar40,uVar41) < dVar37 * *(double *)(this + 8)) &&
                         (((double)CONCAT44(uVar40,uVar41) < dVar37 * *(double *)(this + 0x10) ||
                          (iVar20 != 1)))) || (iVar2 != 0)) ||
                       ((uVar42 = uVar41, uVar44 = uVar40, iVar34 = iVar20, iVar33 = iVar24,
                        iVar20 < iVar11 ||
                        (uVar42 = uVar43, uVar44 = uVar28, iVar34 = iVar11, iVar33 = iVar19,
                        iVar20 != iVar11)))) {
                      lVar30 = *(longlong *)(this + 0x68);
                      uVar43 = uVar42;
                      uVar28 = uVar44;
                      iVar11 = iVar34;
                      iVar19 = iVar33;
                    }
                    else {
                      lVar30 = *(longlong *)(this + 0x68);
                      if ((double)CONCAT44(uVar28,uVar43) <= (double)CONCAT44(uVar40,uVar41) &&
                          (double)CONCAT44(uVar40,uVar41) != (double)CONCAT44(uVar28,uVar43)) {
                        uVar43 = uVar41;
                        uVar28 = uVar40;
                        iVar19 = iVar24;
                      }
                    }
                  }
                  iVar24 = iVar24 + 1;
                  piVar15 = piVar15 + 1;
                  pdVar27 = pdVar27 + 1;
                } while (iVar24 < *(int *)(lVar22 + 0x14 + lVar23));
                lVar22 = *(longlong *)(this + 0xd0);
              }
              if (iVar19 < 0) {
                if (iVar31 != 0) {
                  if (iVar21 == 0) {
                    uVar41 = (undefined4)*(undefined8 *)(this + 0x20);
                    uVar42 = (undefined4)((ulonglong)*(undefined8 *)(this + 0x20) >> 0x20);
                  }
                  else {
                    uVar41 = 0;
                    uVar42 = 0;
                  }
                  iVar20 = 0;
                  dVar38 = 0.0;
                  iVar24 = *(int *)(lVar22 + 0x14 + lVar23);
                  if (0 < iVar24) {
                    pdVar27 = *(double **)(lVar22 + 0x20 + lVar23);
                    piVar15 = *(int **)(lVar22 + 0x28 + lVar23);
                    do {
                      lVar22 = (longlong)*piVar15;
                      dVar36 = *pdVar27;
                      uVar39 = SUB84(dVar36,0);
                      uVar40 = (uint)((ulonglong)dVar36 >> 0x20);
                      if (dVar36 < 0.0) {
                        uVar40 = uVar40 ^ 0x80000000;
                      }
                      if ((((*(int *)(*(longlong *)(this + 0x68) + -4 + lVar22 * 4) == 0) &&
                           (dVar36 = (double)CONCAT44(uVar42,uVar41) * dVar37,
                           dVar36 <= (double)CONCAT44(uVar40,uVar39) &&
                           (double)CONCAT44(uVar40,uVar39) != dVar36)) &&
                          (*(int *)(*(longlong *)(this + 0x60) + -4 + lVar22 * 4) == 0)) &&
                         (dVar38 <= (double)CONCAT44(uVar40,uVar39) &&
                          (double)CONCAT44(uVar40,uVar39) != dVar38)) {
                        iVar11 = *(int *)(*(longlong *)(this + 0x40) + -4 + lVar22 * 4);
                        dVar38 = (double)CONCAT44(uVar40,uVar39);
                        uVar43 = uVar39;
                        uVar28 = uVar40;
                        iVar19 = iVar20;
                      }
                      iVar20 = iVar20 + 1;
                      piVar15 = piVar15 + 1;
                      pdVar27 = pdVar27 + 1;
                    } while (iVar20 < iVar24);
                  }
                  if (-1 < iVar19) goto LAB_1800058e5;
                  if (iVar31 == iVar21) {
                    cfi_WriteMessage(0xfffffffd,
                                     "SOME RETAINED DOFS BECOME DEPENDENT DURING THE CONSTRAINT ELIMINATION. PLEASE CHECK WHETHER MULTIPLE REFERNECE NODES OF A DISTRIBUTING COUPLING SHARE THE SAME CLOUD NODES.\n"
                                    );
                    return 2;
                  }
                  if (*(FILE **)(this + 0xd8) != (FILE *)0x0) {
                    fprintf(*(FILE **)(this + 0xd8),
                            "!! Warning: a residual dof will be eliminated\n");
                  }
                }
                if ((iVar21 != 0) && (iVar21 < iVar31)) {
                  iVar21 = 0;
                  uVar41 = 0;
                  uVar40 = 0;
                  lVar22 = *(longlong *)(this + 0xd0);
                  iVar31 = *(int *)(lVar23 + 0x14 + lVar22);
                  if (0 < iVar31) {
                    pdVar27 = *(double **)(lVar23 + 0x20 + lVar22);
                    piVar15 = *(int **)(lVar23 + 0x28 + lVar22);
                    do {
                      lVar22 = (longlong)*piVar15;
                      dVar38 = *pdVar27;
                      if (dVar38 < 0.0) {
                        dVar38 = -dVar38;
                      }
                      if (((*(int *)(*(longlong *)(this + 0x68) + -4 + lVar22 * 4) == 0) &&
                          (0.0 < dVar38)) &&
                         ((*(int *)(*(longlong *)(this + 0x60) + -4 + lVar22 * 4) == 2 &&
                          ((double)CONCAT44(uVar40,uVar41) <= dVar38 &&
                           dVar38 != (double)CONCAT44(uVar40,uVar41))))) {
                        uVar41 = SUB84(dVar38,0);
                        uVar40 = (uint)((ulonglong)dVar38 >> 0x20);
                        iVar11 = *(int *)(*(longlong *)(this + 0x40) + -4 + lVar22 * 4);
                        uVar43 = uVar41;
                        uVar28 = uVar40;
                        iVar19 = iVar21;
                      }
                      iVar21 = iVar21 + 1;
                      piVar15 = piVar15 + 1;
                      pdVar27 = pdVar27 + 1;
                    } while (iVar21 < iVar31);
                  }
                }
                if (iVar19 < 0) {
                  iVar21 = 0;
                  lVar22 = *(longlong *)(this + 0xd0);
                  iVar31 = *(int *)(lVar23 + 0x14 + lVar22);
                  if (0 < iVar31) {
                    pdVar27 = *(double **)(lVar23 + 0x20 + lVar22);
                    piVar15 = *(int **)(lVar23 + 0x28 + lVar22);
                    do {
                      lVar22 = (longlong)*piVar15;
                      iVar24 = *(int *)(*(longlong *)(this + 0x40) + -4 + lVar22 * 4);
                      dVar38 = *pdVar27;
                      uVar41 = SUB84(dVar38,0);
                      uVar40 = (uint)((ulonglong)dVar38 >> 0x20);
                      if (dVar38 < 0.0) {
                        uVar40 = uVar40 ^ 0x80000000;
                      }
                      if ((((*(int *)(*(longlong *)(this + 0x68) + -4 + lVar22 * 4) == 0) &&
                           ((dVar37 * *(double *)(this + 8) <= (double)CONCAT44(uVar40,uVar41) ||
                            ((dVar37 * *(double *)(this + 0x10) <= (double)CONCAT44(uVar40,uVar41)
                             && (iVar24 == 1)))))) &&
                          (*(int *)(*(longlong *)(this + 0x60) + -4 + lVar22 * 4) == 2)) &&
                         ((iVar24 < iVar11 ||
                          ((iVar24 == iVar11 &&
                           (iVar24 = iVar11,
                           (double)CONCAT44(uVar28,uVar43) <= (double)CONCAT44(uVar40,uVar41) &&
                           (double)CONCAT44(uVar40,uVar41) != (double)CONCAT44(uVar28,uVar43)))))))
                      {
                        uVar43 = uVar41;
                        uVar28 = uVar40;
                        iVar11 = iVar24;
                        iVar19 = iVar21;
                      }
                      iVar21 = iVar21 + 1;
                      piVar15 = piVar15 + 1;
                      pdVar27 = pdVar27 + 1;
                    } while (iVar21 < iVar31);
                  }
                }
              }
            }
LAB_1800058e5:
            lVar22 = local_118;
            iVar11 = -1;
            dVar38 = -1.0;
            if (-1 < iVar19) {
              dVar38 = dVar37 / *(double *)(lVar23 + 8 + *(longlong *)(this + 0xd0));
              iVar11 = *(int *)(*(longlong *)(this + 0x60) + -4 +
                               (longlong)
                               *(int *)(*(longlong *)(lVar23 + 0x28 + *(longlong *)(this + 0xd0)) +
                                       (longlong)iVar19 * 4) * 4);
            }
            lVar30 = (longlong)*(int *)(*(longlong *)(this + 0x50) + local_118 * 4);
            iVar31 = (int)local_res18;
            if (((dVar38 < *(double *)this) && (iVar11 != 1)) || (dVar38 <= 0.0)) {
              iVar11 = *(int *)(*(longlong *)(this + 0x88) + lVar30 * 4);
              *(int *)(*(longlong *)(this + 0x80) + (longlong)*(int *)(this + 0x100) * 4) = iVar11;
              if (-1 < iVar11) {
                *(undefined4 *)(*(longlong *)(this + 0x90) + (longlong)iVar11 * 4) = 0xffffffff;
              }
              lVar30 = *(longlong *)(lVar23 + 0x20 + *(longlong *)(this + 0xd0));
              if (lVar30 == 0) {
LAB_1800059ab:
                iVar31 = (int)local_res18;
              }
              else {
                if (*(SMAEqsMemAllocator **)(this + 0x120) == (SMAEqsMemAllocator *)0x0) {
                  mem_Free(lVar30);
                  goto LAB_1800059ab;
                }
                SMAEqsMemAllocator::Free
                          (*(SMAEqsMemAllocator **)(this + 0x120),
                           (double **)
                           ((longlong)(int)local_res18 * 0x38 + *(longlong *)(this + 0xd0) + 0x20));
              }
              *(undefined8 *)(lVar23 + 0x28 + *(longlong *)(this + 0xd0)) = 0;
              *(undefined8 *)(lVar23 + 0x20 + *(longlong *)(this + 0xd0)) = 0;
              *(undefined4 *)(lVar23 + 0x14 + *(longlong *)(this + 0xd0)) = 0;
              *(undefined4 *)(lVar23 + 0x18 + *(longlong *)(this + 0xd0)) = 0;
              lVar30 = *(longlong *)(this + 0xd0);
              uVar5 = *(undefined8 *)(lVar23 + lVar30);
              uVar6 = ((undefined8 *)(lVar23 + lVar30))[1];
              puVar16 = (undefined8 *)(lVar23 + 0x10 + lVar30);
              uVar7 = *puVar16;
              uVar8 = puVar16[1];
              puVar16 = (undefined8 *)(lVar23 + 0x20 + lVar30);
              uVar9 = *puVar16;
              uVar10 = puVar16[1];
              uVar14 = *(undefined8 *)(lVar23 + 0x30 + lVar30);
              lVar26 = (longlong)*(int *)(this + 0xe0) * 0x38;
              puVar16 = (undefined8 *)(lVar26 + -0x38 + lVar30);
              uVar4 = puVar16[1];
              *(undefined8 *)(lVar23 + lVar30) = *puVar16;
              ((undefined8 *)(lVar23 + lVar30))[1] = uVar4;
              puVar16 = (undefined8 *)(lVar26 + -0x28 + lVar30);
              uVar4 = puVar16[1];
              puVar1 = (undefined8 *)(lVar23 + 0x10 + lVar30);
              *puVar1 = *puVar16;
              puVar1[1] = uVar4;
              puVar16 = (undefined8 *)(lVar26 + -0x18 + lVar30);
              uVar4 = puVar16[1];
              puVar1 = (undefined8 *)(lVar23 + 0x20 + lVar30);
              *puVar1 = *puVar16;
              puVar1[1] = uVar4;
              *(undefined8 *)(lVar23 + 0x30 + lVar30) = *(undefined8 *)(lVar26 + -8 + lVar30);
              pSVar35 = this + 0xe0;
              lVar30 = (longlong)*(int *)pSVar35 * 0x38;
              lVar23 = *(longlong *)(this + 0xd0);
              puVar16 = (undefined8 *)(lVar30 + -0x38 + lVar23);
              *puVar16 = uVar5;
              puVar16[1] = uVar6;
              puVar16 = (undefined8 *)(lVar30 + -0x28 + lVar23);
              *puVar16 = uVar7;
              puVar16[1] = uVar8;
              puVar16 = (undefined8 *)(lVar30 + -0x18 + lVar23);
              *puVar16 = uVar9;
              puVar16[1] = uVar10;
              *(undefined8 *)(lVar30 + -8 + lVar23) = uVar14;
              lVar23 = *(longlong *)(this + 0x50);
              uVar43 = *(undefined4 *)(lVar23 + lVar22 * 4);
              *(undefined4 *)(lVar23 + lVar22 * 4) =
                   *(undefined4 *)(lVar23 + -4 + (longlong)*(int *)pSVar35 * 4);
              *(undefined4 *)(*(longlong *)(this + 0x50) + -4 + (longlong)*(int *)pSVar35 * 4) =
                   uVar43;
              *(int *)(*(longlong *)(this + 0x58) +
                      (longlong)*(int *)(*(longlong *)(this + 0x50) + lVar22 * 4) * 4) = iVar31;
              *(int *)(*(longlong *)(this + 0x58) +
                      (longlong)
                      *(int *)(*(longlong *)(this + 0x50) + -4 + (longlong)*(int *)pSVar35 * 4) * 4)
                   = *(int *)pSVar35 + -1;
              *(int *)pSVar35 = *(int *)pSVar35 + -1;
              lVar22 = local_108;
              iVar31 = local_130;
              iVar19 = local_12c;
            }
            else {
              iVar21 = local_158 + 1;
              if (iVar11 != 1) {
                iVar21 = local_158;
              }
              lVar23 = (longlong)
                       *(int *)(*(longlong *)(lVar23 + 0x28 + *(longlong *)(this + 0xd0)) +
                               (longlong)iVar19 * 4);
              *(int *)(*(longlong *)(this + 0x68) + -4 + lVar23 * 4) = (int)local_res18 + 1;
              iVar11 = *(int *)(*(longlong *)(this + 0x88) + lVar30 * 4);
              *(int *)(*(longlong *)(this + 0x80) + (longlong)*(int *)(this + 0x100) * 4) = iVar11;
              if (-1 < iVar11) {
                *(undefined4 *)(*(longlong *)(this + 0x90) + (longlong)iVar11 * 4) = 0xffffffff;
              }
              FacGroupGauss(this,*(int *)(this + 0xf8),(int)local_res18,iVar19,local_138);
              mem_Free(*(undefined8 *)(*(longlong *)(this + 200) + -8 + lVar23 * 8));
              *(undefined8 *)(*(longlong *)(this + 200) + -8 + lVar23 * 8) = 0;
              *(undefined4 *)(*(longlong *)(this + 0x40) + -4 + lVar23 * 4) = 0;
              iVar19 = local_128;
              local_158 = iVar21;
            }
            if (iVar31 < *(int *)(this + 0xe0) + -2) {
              uVar17 = (ulonglong)*(int *)(this + 0x100);
              for (iVar11 = *(int *)(*(longlong *)(this + 0x80) + uVar17 * 4); iVar11 < 0;
                  iVar11 = *(int *)(*(longlong *)(this + 0x80) + 4 + (longlong)iVar11 * 4)) {
                iVar11 = (int)uVar17;
                uVar28 = iVar11 + 1;
                uVar17 = (ulonglong)uVar28;
                *(uint *)(this + 0x100) = uVar28;
              }
              iVar11 = *(int *)(*(longlong *)(this + 0x58) + (longlong)iVar11 * 4);
              lVar23 = (longlong)iVar11;
              if (iVar11 != iVar31 + 1) {
                lVar30 = *(longlong *)(this + 0xd0);
                lVar26 = lVar23 * 0x38;
                uVar5 = *(undefined8 *)(lVar26 + lVar30);
                uVar6 = ((undefined8 *)(lVar26 + lVar30))[1];
                puVar16 = (undefined8 *)(lVar26 + 0x10 + lVar30);
                uVar7 = *puVar16;
                uVar8 = puVar16[1];
                puVar16 = (undefined8 *)(lVar26 + 0x20 + lVar30);
                uVar9 = *puVar16;
                uVar10 = puVar16[1];
                uVar14 = *(undefined8 *)(lVar26 + 0x30 + lVar30);
                lVar18 = lVar22 * 0x38;
                puVar16 = (undefined8 *)(lVar18 + 0x38 + lVar30);
                uVar4 = puVar16[1];
                *(undefined8 *)(lVar26 + lVar30) = *puVar16;
                ((undefined8 *)(lVar26 + lVar30))[1] = uVar4;
                puVar16 = (undefined8 *)(lVar18 + 0x48 + lVar30);
                uVar4 = puVar16[1];
                puVar1 = (undefined8 *)(lVar26 + 0x10 + lVar30);
                *puVar1 = *puVar16;
                puVar1[1] = uVar4;
                puVar16 = (undefined8 *)(lVar18 + 0x58 + lVar30);
                uVar4 = puVar16[1];
                puVar1 = (undefined8 *)(lVar26 + 0x20 + lVar30);
                *puVar1 = *puVar16;
                puVar1[1] = uVar4;
                *(undefined8 *)(lVar26 + 0x30 + lVar30) = *(undefined8 *)(lVar18 + 0x68 + lVar30);
                lVar30 = *(longlong *)(this + 0xd0);
                puVar16 = (undefined8 *)(lVar18 + 0x38 + lVar30);
                *puVar16 = uVar5;
                puVar16[1] = uVar6;
                puVar16 = (undefined8 *)(lVar18 + 0x48 + lVar30);
                *puVar16 = uVar7;
                puVar16[1] = uVar8;
                puVar16 = (undefined8 *)(lVar18 + 0x58 + lVar30);
                *puVar16 = uVar9;
                puVar16[1] = uVar10;
                *(undefined8 *)(lVar18 + 0x68 + lVar30) = uVar14;
                lVar30 = *(longlong *)(this + 0x50);
                uVar43 = *(undefined4 *)(lVar30 + lVar23 * 4);
                *(undefined4 *)(lVar30 + lVar23 * 4) = *(undefined4 *)(lVar30 + 4 + lVar22 * 4);
                *(undefined4 *)(*(longlong *)(this + 0x50) + 4 + lVar22 * 4) = uVar43;
                *(int *)(*(longlong *)(this + 0x58) +
                        (longlong)*(int *)(*(longlong *)(this + 0x50) + lVar23 * 4) * 4) = iVar11;
                *(int *)(*(longlong *)(this + 0x58) +
                        (longlong)*(int *)(*(longlong *)(this + 0x50) + 4 + lVar22 * 4) * 4) =
                     iVar31 + 1;
              }
            }
            iVar11 = *(int *)(this + 0xe0);
            piVar15 = local_138;
          } while (iVar31 < iVar11 + -1);
        }
        uVar17 = 0;
        pSVar35 = this + 0xe0;
        admC_ReturnTemporary(*(void **)(this + 0x80),0x22);
        admC_ReturnTemporary(*(void **)(this + 0x98),0x22);
        *(undefined8 *)(this + 0x98) = 0;
        *(undefined8 *)(this + 0x80) = 0;
        *(undefined8 *)(this + 0x88) = 0;
        *(undefined8 *)(this + 0x90) = 0;
        if (piVar15 != (int *)0x0) {
          iVar11 = *(int *)pSVar35;
          memset(*(void **)(this + 0x70),0,(longlong)*(int *)(this + 0xf8) << 2);
          memset(piVar15,0,(longlong)*(int *)(this + 0xf8) << 2);
          uVar25 = uVar17;
          if (0 < *(int *)(this + 0xf8)) {
            do {
              if (*(int *)(uVar17 + *(longlong *)(this + 0x68)) == 0) {
                *(int *)(uVar17 + *(longlong *)(this + 0x70)) = iVar11;
                iVar11 = iVar11 + 1;
              }
              else {
                *(int *)(uVar17 + *(longlong *)(this + 0x70)) =
                     *(int *)(uVar17 + *(longlong *)(this + 0x68)) + -1;
              }
              piVar15[*(int *)(uVar17 + *(longlong *)(this + 0x70))] =
                   *(int *)(uVar17 + *(longlong *)(this + 0x48));
              uVar28 = (int)uVar25 + 1;
              uVar17 = uVar17 + 4;
              uVar25 = (ulonglong)uVar28;
            } while ((int)uVar28 < *(int *)(this + 0xf8));
          }
          admC_ReturnTemporary(*(void **)(this + 0x68),0x22);
          *(undefined8 *)(this + 0x68) = 0;
          local_158 = -1;
          iVar11 = 0;
          if (0 < *(int *)(this + 0xf8)) {
            lVar22 = 0;
            do {
              if (*(longlong *)(lVar22 + *(longlong *)(this + 200)) != 0) {
                mem_Free();
              }
              iVar11 = iVar11 + 1;
              lVar22 = lVar22 + 8;
            } while (iVar11 < *(int *)(this + 0xf8));
          }
          mem_Free(*(undefined8 *)(this + 200));
          *(undefined8 *)(this + 200) = 0;
          if ((*(int *)(this + 0xf0) != 0) && (param_1 != 1)) {
            this_00 = thr_GlobalSingleton<utl_CommandLine>::Instance();
            atr_StringBase::atr_StringBase((atr_StringBase *)&local_148,"tmpdir");
            utl_CommandLine::ConstGetValue(this_00,(cow_String *)&local_118);
            if ((piStack_140 != (int *)0x0) && (*piStack_140 = *piStack_140 + -1, *piStack_140 == 0)
               ) {
              atr_StringBase::Delete((atr_StringBase *)&local_148);
            }
            atr_StringBase::atr_StringBase((atr_StringBase *)&local_148,"job");
            utl_CommandLine::ConstGetValue(this_00,(cow_String *)&local_108);
            if ((piStack_140 != (int *)0x0) && (*piStack_140 = *piStack_140 + -1, *piStack_140 == 0)
               ) {
              atr_StringBase::Delete((atr_StringBase *)&local_148);
            }
            atr_StringBase::append((atr_StringBase *)&local_108,".lmr",4,0,0x7fffffff);
            local_res18 = (atr_StringBase *)&local_148;
            local_res20 = &local_f8;
            local_148 = local_118;
            piStack_140 = piStack_110;
            if (piStack_110 != (int *)0x0) {
              *piStack_110 = *piStack_110 + 1;
            }
            local_f8 = local_108;
            piStack_f0 = piStack_100;
            if (piStack_100 != (int *)0x0) {
              *piStack_100 = *piStack_100 + 1;
            }
            SMABasUtlFilePath::SMABasUtlFilePath(local_e8,&local_f8,&local_148);
            puVar16 = (undefined8 *)SMABasUtlFilePath::AbsolutePathName(local_e8);
            pcVar12 = "";
            if (puVar16[1] != 0) {
              pcVar12 = (char *)*puVar16;
            }
            local_158 = _open(pcVar12,0x8101);
            if ((piStack_f0 != (int *)0x0) && (*piStack_f0 = *piStack_f0 + -1, *piStack_f0 == 0)) {
              atr_StringBase::Delete((atr_StringBase *)&local_f8);
            }
            _write(local_158,pSVar35,4);
            _write(local_158,*(void **)(this + 0x50),*(int *)pSVar35 << 2);
            local_res18 = local_b0;
            if ((local_a8 != (int *)0x0) && (*local_a8 = *local_a8 + -1, *local_a8 == 0)) {
              atr_StringBase::Delete(local_b0);
            }
            local_res18 = local_c0;
            if ((local_b8 != (int *)0x0) && (*local_b8 = *local_b8 + -1, *local_b8 == 0)) {
              atr_StringBase::Delete(local_c0);
            }
            local_res18 = local_d0;
            if ((local_c8 != (int *)0x0) && (*local_c8 = *local_c8 + -1, *local_c8 == 0)) {
              atr_StringBase::Delete(local_d0);
            }
            local_res18 = local_e0;
            if ((local_d8 != (int *)0x0) && (*local_d8 = *local_d8 + -1, *local_d8 == 0)) {
              atr_StringBase::Delete(local_e0);
            }
            if ((piStack_100 != (int *)0x0) && (*piStack_100 = *piStack_100 + -1, *piStack_100 == 0)
               ) {
              atr_StringBase::Delete((atr_StringBase *)&local_108);
            }
            if ((piStack_110 != (int *)0x0) && (*piStack_110 = *piStack_110 + -1, *piStack_110 == 0)
               ) {
              atr_StringBase::Delete((atr_StringBase *)&local_118);
            }
          }
          admC_ReturnTemporary(*(void **)(this + 0x50),0x22);
          *(undefined8 *)(this + 0x50) = 0;
          *(undefined8 *)(this + 0x58) = 0;
          pdVar27 = *(double **)(this + 0x28);
          iVar11 = 0;
          if (0 < *(int *)(this + 0xf8)) {
            lVar22 = 0;
            do {
              *(undefined4 *)(lVar22 + *(longlong *)(this + 0x48)) =
                   *(undefined4 *)(lVar22 + (longlong)piVar15);
              iVar11 = iVar11 + 1;
              lVar22 = lVar22 + 4;
            } while (iVar11 < *(int *)(this + 0xf8));
          }
          iVar11 = 0;
          local_res20 = (longlong *)((ulonglong)local_res20 & 0xffffffff00000000);
          iVar31 = 0;
          if (0 < *(int *)pSVar35) {
            lVar22 = 0;
            do {
              *(undefined8 *)(lVar22 + *(longlong *)(this + 0xd0)) = 0x3ff0000000000000;
              iVar19 = 0;
              lVar23 = *(longlong *)(this + 0xd0);
              if (0 < *(int *)(lVar22 + 0x14 + lVar23)) {
                lVar30 = 0;
                piVar15 = local_138;
                do {
                  *piVar15 = *(int *)(*(longlong *)(this + 0x70) + -4 +
                                     (longlong)
                                     *(int *)((longlong)piVar15 +
                                             (*(longlong *)(lVar23 + 0x28 + lVar22) -
                                             (longlong)local_138)) * 4) + 1;
                  dVar37 = *(double *)
                            (lVar30 + *(longlong *)(lVar22 + 0x20 + *(longlong *)(this + 0xd0)));
                  *(double *)(lVar30 + (longlong)pdVar27) = dVar37;
                  uVar28 = (uint)((ulonglong)dVar37 >> 0x20);
                  if (dVar37 < 0.0) {
                    uVar28 = uVar28 ^ 0x80000000;
                  }
                  lVar23 = *(longlong *)(this + 0xd0);
                  pdVar32 = (double *)(lVar22 + lVar23);
                  if ((*pdVar32 <= (double)CONCAT44(uVar28,SUB84(dVar37,0)) &&
                       (double)CONCAT44(uVar28,SUB84(dVar37,0)) != *pdVar32) &&
                     (*(int *)(this + 0xe0) < *piVar15)) {
                    if (dVar37 < 0.0) {
                      dVar37 = -dVar37;
                    }
                    *pdVar32 = dVar37;
                    lVar23 = *(longlong *)(this + 0xd0);
                  }
                  iVar19 = iVar19 + 1;
                  lVar30 = lVar30 + 8;
                  piVar15 = piVar15 + 1;
                } while (iVar19 < *(int *)(lVar23 + 0x14 + lVar22));
              }
              iVar21 = 0;
              iVar19 = 0;
              lVar30 = lVar23;
              if (0 < *(int *)(lVar23 + 0x14 + lVar22)) {
                lVar26 = 0;
                lVar18 = 0;
                lVar30 = *(longlong *)(this + 0xd0);
                piVar15 = local_138;
                pdVar32 = pdVar27;
                do {
                  dVar37 = *pdVar32;
                  uVar28 = (uint)((ulonglong)dVar37 >> 0x20);
                  if (dVar37 < 0.0) {
                    uVar28 = uVar28 ^ 0x80000000;
                  }
                  dVar38 = *(double *)(lVar23 + lVar22) * *(double *)(this + 0x18);
                  if ((dVar38 <= (double)CONCAT44(uVar28,SUB84(dVar37,0)) &&
                       (double)CONCAT44(uVar28,SUB84(dVar37,0)) != dVar38) ||
                     (*piVar15 + -1 < *(int *)(this + 0xe0))) {
                    *(int *)(lVar18 + *(longlong *)(lVar23 + 0x28 + lVar22)) = *piVar15;
                    *(double *)(lVar26 + *(longlong *)(lVar22 + 0x20 + *(longlong *)(this + 0xd0)))
                         = *pdVar32;
                    iVar21 = iVar21 + 1;
                    lVar18 = lVar18 + 4;
                    lVar26 = lVar26 + 8;
                    lVar30 = *(longlong *)(this + 0xd0);
                    lVar23 = lVar30;
                  }
                  iVar19 = iVar19 + 1;
                  piVar15 = piVar15 + 1;
                  pdVar32 = pdVar32 + 1;
                } while (iVar19 < *(int *)(lVar23 + 0x14 + lVar22));
                iVar11 = (int)local_res20;
              }
              *(int *)(lVar30 + 0x14 + lVar22) = iVar21;
              lVar23 = *(longlong *)(this + 0xd0);
              iVar19 = *(int *)(lVar22 + 0x14 + lVar23);
              iVar11 = iVar11 + iVar19;
              local_res20 = (longlong *)CONCAT44(local_res20._4_4_,iVar11);
              shell_sort(this,*(int **)(lVar22 + 0x28 + lVar23),*(double **)(lVar22 + 0x20 + lVar23)
                         ,iVar19);
              if (param_1 == 1) {
                *(int *)(this + 0x110) =
                     *(int *)(this + 0x110) +
                     *(int *)(lVar22 + 0x14 + *(longlong *)(this + 0xd0)) + -1;
              }
              else {
                if (*(int *)(this + 0xf0) == 0) {
                  lVar23 = *(longlong *)(this + 0xd0);
                  *(int *)(this + 0x110) =
                       *(int *)(this + 0x110) + *(int *)(lVar22 + 0x14 + lVar23) + -1;
                }
                else {
                  lVar23 = -1;
                  iVar11 = 0;
                  local_res18 = (atr_StringBase *)((ulonglong)local_res18 & 0xffffffff00000000);
                  iVar19 = 0;
                  lVar26 = 0;
                  lVar30 = *(longlong *)(this + 0xd0);
                  if (0 < *(int *)(lVar22 + 0x14 + lVar30)) {
                    lVar18 = *(longlong *)(lVar30 + 0x28 + lVar22);
                    iVar11 = 0;
                    do {
                      if (*(int *)(lVar18 + lVar26 * 4) + -1 < *(int *)(this + 0xe0)) {
                        iVar11 = iVar11 + 1;
                        local_res18 = (atr_StringBase *)CONCAT44(local_res18._4_4_,iVar11);
                        lVar18 = *(longlong *)(lVar30 + 0x28 + lVar22);
                        if (*(int *)(lVar18 + lVar26 * 4) + -1 == iVar31) {
                          lVar23 = lVar26;
                        }
                      }
                      iVar19 = iVar19 + 1;
                      lVar26 = lVar26 + 1;
                    } while (iVar19 < *(int *)(lVar22 + 0x14 + lVar30));
                  }
                  uVar43 = *(undefined4 *)(*(longlong *)(lVar22 + 0x28 + lVar30) + lVar23 * 4);
                  iVar19 = 0;
                  if (0 < iVar11) {
                    lVar23 = 0;
                    do {
                      lVar30 = *(longlong *)(lVar22 + 0x28 + *(longlong *)(this + 0xd0));
                      *(undefined4 *)(lVar30 + lVar23) =
                           *(undefined4 *)
                            ((longlong)*(int *)(lVar30 + lVar23) * 0x38 + -0x28 +
                            *(longlong *)(this + 0xd0));
                      iVar19 = iVar19 + 1;
                      lVar23 = lVar23 + 4;
                    } while (iVar19 < (int)local_res18);
                    lVar30 = *(longlong *)(this + 0xd0);
                    iVar11 = (int)local_res18;
                  }
                  *(int *)(this + 0xfc) = *(int *)(this + 0xfc) + iVar11;
                  _write(local_158,(void *)(lVar30 + 0x10 + (longlong)iVar31 * 0x38),4);
                  _write(local_158,&local_res18,4);
                  _write(local_158,*(void **)(lVar22 + 0x28 + *(longlong *)(this + 0xd0)),
                         (int)local_res18 * 4);
                  _write(local_158,*(void **)(lVar22 + 0x20 + *(longlong *)(this + 0xd0)),
                         (int)local_res18 * 8);
                  iVar11 = *(int *)(lVar22 + 0x14 + *(longlong *)(this + 0xd0)) - (int)local_res18;
                  lVar23 = *(longlong *)(lVar22 + 0x28 + *(longlong *)(this + 0xd0));
                  memmove((void *)(lVar23 + 4),(void *)(lVar23 + (longlong)(int)local_res18 * 4),
                          (longlong)iVar11 * 4);
                  lVar23 = *(longlong *)(lVar22 + 0x20 + *(longlong *)(this + 0xd0));
                  memmove((void *)(lVar23 + 8),(void *)(lVar23 + (longlong)(int)local_res18 * 8),
                          (longlong)iVar11 * 8);
                  **(undefined4 **)(lVar22 + 0x28 + *(longlong *)(this + 0xd0)) = uVar43;
                  **(undefined8 **)(lVar22 + 0x20 + *(longlong *)(this + 0xd0)) = 0x3ff0000000000000
                  ;
                  *(int *)(lVar22 + 0x14 + *(longlong *)(this + 0xd0)) = iVar11 + 1;
                  *(int *)(this + 0x110) = *(int *)(this + 0x110) + iVar11;
                  lVar23 = *(longlong *)(this + 0xd0);
                  iVar11 = (int)local_res20;
                }
                iVar19 = 0;
                if (0 < *(int *)(lVar23 + 0x14 + lVar22)) {
                  lVar23 = 0;
                  do {
                    lVar30 = *(longlong *)(lVar22 + 0x28 + *(longlong *)(this + 0xd0));
                    *(undefined4 *)(lVar30 + lVar23) =
                         *(undefined4 *)
                          (*(longlong *)(this + 0x48) + -4 + (longlong)*(int *)(lVar30 + lVar23) * 4
                          );
                    iVar19 = iVar19 + 1;
                    lVar23 = lVar23 + 4;
                  } while (iVar19 < *(int *)(lVar22 + 0x14 + *(longlong *)(this + 0xd0)));
                }
              }
              iVar31 = iVar31 + 1;
              lVar22 = lVar22 + 0x38;
            } while (iVar31 < *(int *)(this + 0xe0));
          }
          if (*(int *)(this + 0xf0) != 0) {
            _close(local_158);
          }
          admC_ReturnTemporary(*(void **)(this + 0x28),0x22);
          admC_ReturnTemporary(local_138,0x22);
          admC_ReturnTemporary(*(void **)(this + 0x70),0x22);
          *(undefined8 *)(this + 0x70) = 0;
          *(undefined8 *)(this + 0x28) = 0;
          if (param_1 != 1) {
            memset(*(void **)(this + 0x40),0,(longlong)*(int *)(this + 0xe8) << 2);
            iVar31 = 0;
            if (0 < *(int *)(this + 0xf8)) {
              lVar22 = 0;
              do {
                iVar31 = iVar31 + 1;
                *(int *)(*(longlong *)(this + 0x40) + -4 +
                        (longlong)*(int *)(*(longlong *)(this + 0x48) + lVar22) * 4) = iVar31;
                lVar22 = lVar22 + 4;
              } while (iVar31 < *(int *)(this + 0xf8));
            }
            admC_ReturnTemporary(*(void **)(this + 0x48),0x22);
            *(undefined8 *)(this + 0x48) = *(undefined8 *)(this + 0x40);
            *(undefined8 *)(this + 0x40) = 0;
          }
          if (*(FILE **)(this + 0xd8) != (FILE *)0x0) {
            uVar28 = *(uint *)(this + 0x110);
            fprintf(*(FILE **)(this + 0xd8)," Final number of coefficients    = %i\n",
                    (ulonglong)uVar28);
            fprintf(*(FILE **)(this + 0xd8)," number of LM coefficients       = %i\n",
                    (ulonglong)(iVar11 - uVar28));
            fflush(*(FILE **)(this + 0xd8));
          }
          goto LAB_1800065b5;
        }
      }
    }
    else {
      *(undefined4 *)(this + 0xf8) = 0;
      pvVar13 = admC_GetTemporary((longlong)*(int *)(this + 0xe8) << 2,0x22);
      if (pvVar13 != (void *)0x0) {
        uVar25 = uVar17;
        uVar29 = uVar17;
        if (0 < *(int *)(this + 0xe8)) {
          do {
            if (*(int *)(uVar25 + *(longlong *)(this + 0x40)) != 0) {
              *(int *)(*(longlong *)(this + 0x48) + (longlong)*(int *)(this + 0xf8) * 4) =
                   (int)uVar29 + 1;
              *(undefined4 *)(uVar25 + (longlong)pvVar13) = *(undefined4 *)(this + 0xf8);
              *(undefined4 *)(*(longlong *)(this + 0x40) + (longlong)*(int *)(this + 0xf8) * 4) =
                   *(undefined4 *)(uVar25 + *(longlong *)(this + 0x40));
              *(undefined4 *)(*(longlong *)(this + 0x60) + (longlong)*(int *)(this + 0xf8) * 4) =
                   *(undefined4 *)(uVar25 + *(longlong *)(this + 0x60));
              *(int *)(this + 0xf8) = *(int *)(this + 0xf8) + 1;
            }
            uVar28 = (int)uVar29 + 1;
            uVar25 = uVar25 + 4;
            uVar29 = (ulonglong)uVar28;
          } while ((int)uVar28 < *(int *)(this + 0xe8));
        }
        if (*(FILE **)(this + 0xd8) != (FILE *)0x0) {
          fprintf(*(FILE **)(this + 0xd8)," Number of DOFs involved by LM (_Nddg): %i\n");
        }
        if (0 < *(int *)(this + 0xe0)) {
          lVar22 = 0;
          do {
            iVar11 = 0;
            lVar23 = *(longlong *)(this + 0xd0);
            if (0 < *(int *)(lVar22 + 0x14 + lVar23)) {
              lVar30 = 0;
              do {
                lVar23 = *(longlong *)(lVar22 + 0x28 + *(longlong *)(this + 0xd0));
                *(int *)(lVar23 + lVar30) =
                     *(int *)((longlong)pvVar13 + (longlong)*(int *)(lVar23 + lVar30) * 4 + -4) + 1;
                iVar11 = iVar11 + 1;
                lVar30 = lVar30 + 4;
                lVar23 = *(longlong *)(this + 0xd0);
              } while (iVar11 < *(int *)(lVar22 + 0x14 + lVar23));
            }
            shell_sort(this,*(int **)(lVar23 + 0x28 + lVar22),*(double **)(lVar23 + 0x20 + lVar22),
                       *(int *)(lVar23 + 0x14 + lVar22));
            uVar28 = (int)uVar17 + 1;
            uVar17 = (ulonglong)uVar28;
            lVar22 = lVar22 + 0x38;
          } while ((int)uVar28 < *(int *)(this + 0xe0));
        }
        admC_ReturnTemporary(pvVar13,0x22);
        if (*(FILE **)(this + 0xd8) != (FILE *)0x0) {
          fprintf(*(FILE **)(this + 0xd8)," Original number of coefficients = %i\n",
                  (ulonglong)*(uint *)(this + 0x10c));
        }
        goto LAB_180005065;
      }
    }
    cfi_WriteMessage(0xfffffffd,"Memory allocation failed");
    iVar11 = 1;
  }
  return iVar11;
}



// ===== 0x1800065f0  SMAEqsConstraintSolver::ReduceDriver =====

/* public: int __cdecl SMAEqsConstraintSolver::ReduceDriver(void) __ptr64 */

int __thiscall SMAEqsConstraintSolver::ReduceDriver(SMAEqsConstraintSolver *this)

{
  size_t _Size;
  undefined4 uVar1;
  int iVar2;
  SMAEqsMemAllocator *this_00;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  int iVar7;
  ulonglong uVar8;
  __uint64 _Var9;
  void *pvVar10;
  void *pvVar11;
  int *piVar12;
  thr_ThreadPool *this_01;
  size_t sVar13;
  SMAEqsConstraintSolver **_Memory;
  SMABasAtiThreadTask *pSVar14;
  longlong lVar15;
  longlong lVar16;
  SMAEqsConstraintSolver *pSVar17;
  undefined8 uVar18;
  undefined8 *puVar19;
  utl_CommandLine *this_02;
  int iVar20;
  longlong lVar21;
  char *_Filename;
  longlong lVar22;
  SMAEqsConstraintSolver **ppSVar23;
  int iVar24;
  ulonglong uVar25;
  longlong lVar26;
  ulonglong uVar27;
  longlong lVar28;
  longlong lVar29;
  int iVar30;
  int iVar31;
  ulonglong uVar32;
  ulonglong uVar33;
  uint uVar34;
  uint uVar35;
  int iVar36;
  int *piVar37;
  int iVar38;
  AmsCstEq *pAVar39;
  int iVar40;
  ulonglong uVar41;
  ulonglong *local_res10;
  SMAEqsConstraintSolverThreadTask *local_res18;
  undefined4 local_res20 [2];
  ulonglong local_200;
  void *local_1f8;
  longlong local_1f0;
  AmsCstEq *local_1e8;
  undefined8 local_1c8;
  int *piStack_1c0;
  undefined8 local_1b8;
  int *piStack_1b0;
  atr_StringBase local_1a8 [8];
  int *local_1a0;
  atr_StringBase local_198 [8];
  int *local_190;
  SMABasUtlFilePath local_188 [8];
  atr_StringBase local_180 [8];
  int *local_178;
  atr_StringBase local_170 [8];
  int *local_168;
  atr_StringBase local_160 [8];
  int *local_158;
  atr_StringBase local_150 [8];
  int *local_148;
  undefined8 local_138;
  int *piStack_130;
  undefined8 local_128;
  int *piStack_120;
  atr_StringBase local_118 [8];
  int *local_110;
  undefined8 local_108;
  SMAEqsMemAllocator *local_100;
  thr_Barrier local_f8 [184];
  
                    /* 0x65f0  83  ?ReduceDriver@SMAEqsConstraintSolver@@QEAAHXZ */
  local_108 = 0xfffffffffffffffe;
  iVar7 = *(int *)(this + 0xe0);
  if (iVar7 != 0) {
    lVar21 = *(longlong *)(this + 0x78);
    if (lVar21 == 0) {
      CreateGroups(this,0);
      lVar21 = *(longlong *)(this + 0x78);
      iVar7 = *(int *)(this + 0xe0);
    }
    iVar24 = *(int *)(lVar21 + (longlong)*(int *)(this + 0x108) * 4);
    uVar25 = (ulonglong)iVar7;
    auVar3._8_8_ = 0;
    auVar3._0_8_ = uVar25;
    uVar8 = SUB168(ZEXT816(0x38) * auVar3,0);
    if (SUB168(ZEXT816(0x38) * auVar3,8) != 0) {
      uVar8 = 0xffffffffffffffff;
    }
    _Var9 = uVar8 + 8;
    if (0xfffffffffffffff7 < uVar8) {
      _Var9 = 0xffffffffffffffff;
    }
    local_res10 = mem_OperatorNewThrow(_Var9);
    uVar8 = 0;
    if (local_res10 == (ulonglong *)0x0) {
      local_1e8 = (AmsCstEq *)0x0;
    }
    else {
      *local_res10 = uVar25;
      local_1e8 = (AmsCstEq *)(local_res10 + 1);
      _eh_vector_constructor_iterator_(local_1e8,0x38,uVar25,AmsCstEq::AmsCstEq,AmsCstEq::~AmsCstEq)
      ;
    }
    pvVar10 = admC_GetTemporary((longlong)iVar24 << 2,0x22);
    auVar4._8_8_ = 0;
    auVar4._0_8_ = (longlong)*(int *)(this + 0x108);
    _Var9 = SUB168(ZEXT816(4) * auVar4,0);
    if (SUB168(ZEXT816(4) * auVar4,8) != 0) {
      _Var9 = 0xffffffffffffffff;
    }
    pvVar11 = mem_OperatorNewThrowBuiltin(_Var9);
    piVar12 = admC_GetTemporary((longlong)*(int *)(this + 0xe8) << 2,0x22);
    memset(pvVar11,0,(longlong)*(int *)(this + 0x108) << 2);
    iVar7 = *(int *)(this + 0xe8) + -1;
    uVar25 = uVar8;
    if (0 < *(int *)(this + 0xe8)) {
      do {
        lVar21 = (longlong)*(int *)(uVar8 + *(longlong *)(this + 0xb8));
        if (*(int *)(uVar8 + *(longlong *)(this + 0xb8)) == -1) {
          *(int *)(uVar8 + (longlong)piVar12) = iVar7;
          iVar7 = iVar7 + -1;
        }
        else {
          *(undefined4 *)(uVar8 + (longlong)piVar12) =
               *(undefined4 *)((longlong)pvVar11 + lVar21 * 4);
          *(int *)(*(longlong *)(this + 0x48) +
                  (longlong)*(int *)(*(longlong *)(this + 0x78) + lVar21 * 4) * 4) = (int)uVar25 + 1
          ;
          *(undefined4 *)
           ((longlong)pvVar10 + (longlong)*(int *)(*(longlong *)(this + 0x78) + lVar21 * 4) * 4) =
               *(undefined4 *)(uVar8 + *(longlong *)(this + 0x60));
          piVar37 = (int *)((longlong)pvVar11 + lVar21 * 4);
          *piVar37 = *piVar37 + 1;
          piVar37 = (int *)(*(longlong *)(this + 0x78) + lVar21 * 4);
          *piVar37 = *piVar37 + 1;
        }
        uVar34 = (int)uVar25 + 1;
        uVar8 = uVar8 + 4;
        uVar25 = (ulonglong)uVar34;
      } while ((int)uVar34 < *(int *)(this + 0xe8));
    }
    mem_Free(pvVar11);
    admC_ReturnTemporary(*(void **)(this + 0x60),0x22);
    *(void **)(this + 0x60) = pvVar10;
    *(longlong *)(this + 0x78) = *(longlong *)(this + 0x78) + -4;
    admC_ReturnTemporary(*(void **)(this + 0x40),0x22);
    *(undefined8 *)(this + 0x40) = 0;
    this_01 = thr_GlobalSingleton<thr_ThreadPool>::Instance();
    uVar34 = thr_ThreadPool::GetNumberOfFreeThreads(this_01);
    if ((int)*(uint *)(this + 0x108) < (int)uVar34) {
      uVar34 = *(uint *)(this + 0x108);
    }
    local_res20[0] = 0;
    thr_Barrier::thr_Barrier(local_f8);
    auVar5._8_8_ = 0;
    auVar5._0_8_ = (longlong)*(int *)(this + 0x108);
    sVar13 = SUB168(ZEXT816(8) * auVar5,0);
    if (SUB168(ZEXT816(8) * auVar5,8) != 0) {
      sVar13 = 0xffffffffffffffff;
    }
    _Memory = (SMAEqsConstraintSolver **)thunk_FUN_18000939c(sVar13);
    if (1 < (int)uVar34) {
      uVar8 = (ulonglong)(uVar34 - 1);
      do {
        local_res18 = mem_OperatorNewThrow(0x70);
        pSVar14 = (SMABasAtiThreadTask *)0x0;
        if (local_res18 != (SMAEqsConstraintSolverThreadTask *)0x0) {
          pSVar14 = (SMABasAtiThreadTask *)
                    SMAEqsConstraintSolverThreadTask::SMAEqsConstraintSolverThreadTask
                              (local_res18,*(int *)(this + 0x108),_Memory,piVar12,
                               *(AmsCstEq **)(this + 0xd0),local_1e8,*(int **)(this + 0xa8),
                               *(int **)(this + 0x60),*(int **)(this + 0x78),*(int **)(this + 0xa0),
                               *(int **)(this + 0x48),*(int *)(this + 0xf0),uVar34,
                               (thr_AtomicCounter *)local_res20,local_f8);
        }
        thr_ThreadPool::RunTask(this_01,pSVar14,false,0);
        uVar8 = uVar8 - 1;
      } while (uVar8 != 0);
    }
    iVar7 = 0;
    while( true ) {
      local_res18 = (SMAEqsConstraintSolverThreadTask *)CONCAT44(local_res18._4_4_,iVar7);
      if (1 < (int)uVar34) {
        iVar7 = thr_AtomicCounter::Increment((thr_AtomicCounter *)local_res20,1);
        local_res18 = (SMAEqsConstraintSolverThreadTask *)CONCAT44(local_res18._4_4_,iVar7);
      }
      if (*(int *)(this + 0x108) <= iVar7) break;
      lVar15 = (longlong)iVar7;
      lVar21 = *(longlong *)(this + 0xa8);
      iVar24 = *(int *)(lVar21 + lVar15 * 4);
      uVar8 = (ulonglong)iVar24;
      lVar28 = uVar8 * 0x38;
      iVar31 = *(int *)(*(longlong *)(this + 0x78) + lVar15 * 4);
      lVar29 = *(longlong *)(this + 0x60);
      lVar26 = *(longlong *)(this + 0x48);
      lVar16 = (longlong)iVar7;
      iVar30 = *(int *)(lVar21 + 4 + lVar16 * 4) - iVar24;
      iVar40 = *(int *)(*(longlong *)(this + 0x78) + 4 + lVar16 * 4) - iVar31;
      if (iVar24 < *(int *)(lVar21 + 4 + lVar16 * 4)) {
        lVar21 = uVar8 * 4;
        pAVar39 = local_1e8 + lVar28;
        do {
          lVar22 = (longlong)*(int *)(lVar21 + *(longlong *)(this + 0xa0)) * 0x38;
          lVar16 = *(longlong *)(this + 0xd0);
          uVar18 = ((undefined8 *)(lVar22 + lVar16))[1];
          *(undefined8 *)pAVar39 = *(undefined8 *)(lVar22 + lVar16);
          *(undefined8 *)(pAVar39 + 8) = uVar18;
          puVar19 = (undefined8 *)(lVar22 + 0x10 + lVar16);
          uVar18 = puVar19[1];
          *(undefined8 *)(pAVar39 + 0x10) = *puVar19;
          *(undefined8 *)(pAVar39 + 0x18) = uVar18;
          puVar19 = (undefined8 *)(lVar22 + 0x20 + lVar16);
          uVar18 = puVar19[1];
          *(undefined8 *)(pAVar39 + 0x20) = *puVar19;
          *(undefined8 *)(pAVar39 + 0x28) = uVar18;
          *(undefined8 *)(pAVar39 + 0x30) = *(undefined8 *)(lVar22 + 0x30 + lVar16);
          uVar35 = (int)uVar8 + 1;
          uVar8 = (ulonglong)uVar35;
          lVar21 = lVar21 + 4;
          pAVar39 = pAVar39 + 0x38;
        } while ((int)uVar35 < *(int *)(*(longlong *)(this + 0xa8) + 4 + lVar15 * 4));
      }
      pSVar17 = mem_OperatorNewThrow(0x128);
      if (pSVar17 == (SMAEqsConstraintSolver *)0x0) {
        pSVar17 = (SMAEqsConstraintSolver *)0x0;
      }
      else {
        uVar1 = *(undefined4 *)(this + 0xf0);
        *(undefined8 *)(pSVar17 + 0xd8) = 0;
        *(undefined8 *)(pSVar17 + 0x114) = 1;
        *(undefined8 *)pSVar17 = 0x3ddb7cdfd9d7bdbb;
        *(undefined8 *)(pSVar17 + 0x18) = 0x3d3c25c268497682;
        *(undefined8 *)(pSVar17 + 0x20) = 0x3cd203af9ee75616;
        *(undefined8 *)(pSVar17 + 8) = 0x3fb999999999999a;
        *(undefined8 *)(pSVar17 + 0x10) = 0x3fb999999999999a;
        *(undefined2 *)(pSVar17 + 0x11c) = 0;
        *(undefined8 *)(pSVar17 + 0x38) = 0x3ff0000000000000;
        pSVar17[0x11e] = (SMAEqsConstraintSolver)0x0;
        *(int *)(pSVar17 + 0xe0) = iVar30;
        *(int *)(pSVar17 + 0xe8) = iVar40;
        *(int *)(pSVar17 + 0xf8) = iVar40;
        *(int *)(pSVar17 + 0xec) = iVar30;
        *(undefined8 *)(pSVar17 + 0x40) = 0;
        *(longlong *)(pSVar17 + 0x60) = lVar29 + (longlong)iVar31 * 4;
        *(undefined4 *)(pSVar17 + 0xf0) = uVar1;
        *(AmsCstEq **)(pSVar17 + 0xd0) = local_1e8 + lVar28;
        uVar18 = 0;
        *(undefined8 *)(pSVar17 + 0x50) = 0;
        *(undefined8 *)(pSVar17 + 0x58) = 0;
        *(undefined8 *)(pSVar17 + 200) = 0;
        *(undefined8 *)(pSVar17 + 0xfc) = 0;
        *(undefined8 *)(pSVar17 + 0x68) = 0;
        *(undefined8 *)(pSVar17 + 0x10c) = 0;
        *(undefined8 *)(pSVar17 + 0x80) = 0;
        *(undefined8 *)(pSVar17 + 0x88) = 0;
        *(undefined8 *)(pSVar17 + 0x90) = 0;
        *(undefined8 *)(pSVar17 + 0x104) = 0;
        *(undefined8 *)(pSVar17 + 0xa0) = 0;
        *(undefined8 *)(pSVar17 + 0xb0) = 0;
        *(undefined8 *)(pSVar17 + 0xb8) = 0;
        *(undefined8 *)(pSVar17 + 0x78) = 0;
        *(undefined8 *)(pSVar17 + 0xa8) = 0;
        *(undefined8 *)(pSVar17 + 0x98) = 0;
        *(undefined8 *)(pSVar17 + 0x70) = 0;
        *(undefined8 *)(pSVar17 + 0x28) = 0;
        *(longlong *)(pSVar17 + 0x48) = lVar26 + (longlong)iVar31 * 4;
        *(undefined8 *)(pSVar17 + 0xc0) = 0;
        *(undefined8 *)(pSVar17 + 0x30) = 0;
        local_100 = mem_OperatorNewThrow(0x28);
        if (local_100 != (SMAEqsMemAllocator *)0x0) {
          uVar18 = SMAEqsMemAllocator::SMAEqsMemAllocator(local_100,(longlong)(iVar30 * 0x1000));
        }
        *(undefined8 *)(pSVar17 + 0x120) = uVar18;
      }
      uVar27 = 0;
      pvVar10 = admC_GetTemporary((longlong)*(int *)(pSVar17 + 0xf8) << 2,0x22);
      *(void **)(pSVar17 + 0x40) = pvVar10;
      pvVar10 = admC_GetTemporary((longlong)*(int *)(pSVar17 + 0xe0) << 3,0x22);
      *(void **)(pSVar17 + 0x50) = pvVar10;
      *(void **)(pSVar17 + 0x58) =
           (void *)((longlong)pvVar10 + (longlong)*(int *)(pSVar17 + 0xe0) * 4);
      memset(*(void **)(pSVar17 + 0x40),0,(longlong)*(int *)(pSVar17 + 0xf8) << 2);
      uVar8 = uVar27;
      uVar25 = uVar27;
      uVar41 = uVar27;
      if (0 < *(int *)(pSVar17 + 0xe0)) {
        do {
          iVar24 = (int)uVar8;
          *(int *)(uVar41 + *(longlong *)(pSVar17 + 0x50)) = iVar24;
          *(int *)(uVar41 + *(longlong *)(pSVar17 + 0x58)) = iVar24;
          lVar21 = *(longlong *)(pSVar17 + 0xd0);
          uVar8 = uVar27;
          uVar32 = uVar27;
          if (0 < *(int *)(lVar21 + 0x14 + uVar25)) {
            do {
              lVar21 = *(longlong *)(uVar25 + 0x28 + *(longlong *)(pSVar17 + 0xd0));
              *(int *)(lVar21 + uVar8) = piVar12[(longlong)*(int *)(lVar21 + uVar8) + -1] + 1;
              piVar37 = (int *)(*(longlong *)(pSVar17 + 0x40) + -4 +
                               (longlong)
                               *(int *)(*(longlong *)(uVar25 + 0x28 + *(longlong *)(pSVar17 + 0xd0))
                                       + uVar8) * 4);
              *piVar37 = *piVar37 + 1;
              uVar35 = (int)uVar32 + 1;
              lVar21 = *(longlong *)(pSVar17 + 0xd0);
              uVar8 = uVar8 + 4;
              uVar32 = (ulonglong)uVar35;
            } while ((int)uVar35 < *(int *)(lVar21 + 0x14 + uVar25));
          }
          shell_sort(pSVar17,*(int **)(uVar25 + 0x28 + lVar21),*(double **)(uVar25 + 0x20 + lVar21),
                     *(int *)(uVar25 + 0x14 + lVar21));
          uVar8 = (ulonglong)(iVar24 + 1U);
          uVar25 = uVar25 + 0x38;
          uVar41 = uVar41 + 4;
        } while ((int)(iVar24 + 1U) < *(int *)(pSVar17 + 0xe0));
      }
      pSVar17[0x11d] = (SMAEqsConstraintSolver)0x1;
      Reduce(pSVar17,1);
      _Memory[lVar15] = pSVar17;
      iVar7 = iVar7 + 1;
      if (uVar34 != 1) {
        iVar7 = (int)local_res18;
      }
    }
    if (1 < (int)uVar34) {
      thr_Barrier::BarrierSync(local_f8,uVar34);
    }
    admC_ReturnTemporary(piVar12,0x22);
    admC_ReturnTemporary(*(void **)(this + 0x60),0x22);
    *(undefined8 *)(this + 0x60) = 0;
    iVar7 = 0;
    if (0 < (int)*(uint *)(this + 0x108)) {
      uVar8 = (ulonglong)*(uint *)(this + 0x108);
      ppSVar23 = _Memory;
      do {
        iVar7 = iVar7 + *(int *)(*ppSVar23 + 0xe0) + *(int *)(*ppSVar23 + 0x110);
        ppSVar23 = ppSVar23 + 1;
        uVar8 = uVar8 - 1;
      } while (uVar8 != 0);
    }
    uVar18 = mem_Malloc_Handled((longlong)iVar7 * 4);
    *(undefined8 *)(this + 0xc0) = uVar18;
    pvVar10 = (void *)mem_Malloc_Handled((longlong)iVar7 * 8);
    *(void **)(this + 0x30) = pvVar10;
    local_1f8 = *(void **)(this + 0xc0);
    iVar7 = 0;
    local_res18 = (SMAEqsConstraintSolverThreadTask *)((ulonglong)local_res18 & 0xffffffff00000000);
    if (0 < *(int *)(this + 0x108)) {
      local_1f0 = 0;
      ppSVar23 = _Memory;
      do {
        pSVar17 = *ppSVar23;
        this_00 = *(SMAEqsMemAllocator **)(pSVar17 + 0x120);
        local_200 = (ulonglong)*(uint *)(pSVar17 + 0xe0);
        if (0 < (int)*(uint *)(pSVar17 + 0xe0)) {
          lVar21 = 0;
          pAVar39 = local_1e8 + local_1f0 * 0x38 + 0x20;
          local_1f0 = local_1f0 + local_200;
          do {
            lVar29 = *(longlong *)(*ppSVar23 + 0xd0);
            pvVar11 = *(void **)(lVar29 + 0x20 + lVar21);
            lVar26 = (longlong)*(int *)(lVar29 + 0x14 + lVar21);
            sVar13 = lVar26 * 4;
            memcpy(local_1f8,*(void **)(lVar29 + 0x28 + lVar21),sVar13);
            _Size = lVar26 * 8;
            memcpy(pvVar10,pvVar11,_Size);
            *(void **)(pAVar39 + 8) = local_1f8;
            *(void **)pAVar39 = pvVar10;
            SMAEqsMemAllocator::FreeExtraAlloc(this_00,pvVar11);
            local_1f8 = (void *)((longlong)local_1f8 + sVar13);
            pvVar10 = (void *)((longlong)pvVar10 + _Size);
            pAVar39 = pAVar39 + 0x38;
            lVar21 = lVar21 + 0x38;
            local_200 = local_200 - 1;
          } while (local_200 != 0);
          pSVar17 = *ppSVar23;
          iVar7 = (int)local_res18;
        }
        if (pSVar17 != (SMAEqsConstraintSolver *)0x0) {
          ~SMAEqsConstraintSolver(pSVar17);
          mem_Free(pSVar17);
        }
        iVar7 = iVar7 + 1;
        local_res18 = (SMAEqsConstraintSolverThreadTask *)CONCAT44(local_res18._4_4_,iVar7);
        ppSVar23 = ppSVar23 + 1;
      } while (iVar7 < *(int *)(this + 0x108));
    }
    free(_Memory);
    auVar6._8_8_ = 0;
    auVar6._0_8_ = (longlong)*(int *)(this + 0x108) + 1;
    _Var9 = SUB168(ZEXT816(4) * auVar6,0);
    if (SUB168(ZEXT816(4) * auVar6,8) != 0) {
      _Var9 = 0xffffffffffffffff;
    }
    puVar19 = mem_OperatorNewThrowBuiltin(_Var9);
    local_res18 = (SMAEqsConstraintSolverThreadTask *)puVar19;
    memset(puVar19,0,(longlong)(*(int *)(this + 0x108) + 1) << 2);
    piVar12 = (int *)((longlong)puVar19 + 4);
    iVar7 = 0;
    if (*(int *)(this + 0x108) < 1) {
      lVar21 = *(longlong *)(this + 0xa8);
    }
    else {
      lVar29 = 0;
      lVar26 = 0;
      piVar37 = piVar12;
      do {
        *piVar37 = piVar37[-1];
        lVar21 = *(longlong *)(this + 0xa8);
        iVar24 = *(int *)((longlong)piVar37 + (lVar21 - (longlong)piVar12));
        if (iVar24 < *(int *)((longlong)piVar37 + lVar21 + (4 - (longlong)piVar12))) {
          lVar15 = lVar26 * 0x38;
          pAVar39 = local_1e8 + lVar29 * 0x38;
          do {
            if (*(int *)(pAVar39 + 0x14) == 0) {
              iVar31 = *(int *)(this + 0xe0);
              *(int *)(this + 0xe0) = iVar31 + -1;
              lVar16 = (longlong)iVar31 * 0x38;
              lVar21 = *(longlong *)(this + 0xd0);
              uVar18 = *(undefined8 *)(pAVar39 + 8);
              puVar19 = (undefined8 *)(lVar16 + -0x38 + lVar21);
              *puVar19 = *(undefined8 *)pAVar39;
              puVar19[1] = uVar18;
              uVar18 = *(undefined8 *)(pAVar39 + 0x18);
              puVar19 = (undefined8 *)(lVar16 + -0x28 + lVar21);
              *puVar19 = *(undefined8 *)(pAVar39 + 0x10);
              puVar19[1] = uVar18;
              uVar18 = *(undefined8 *)(pAVar39 + 0x28);
              puVar19 = (undefined8 *)(lVar16 + -0x18 + lVar21);
              *puVar19 = *(undefined8 *)(pAVar39 + 0x20);
              puVar19[1] = uVar18;
              *(undefined8 *)(lVar16 + -8 + lVar21) = *(undefined8 *)(pAVar39 + 0x30);
              *(undefined4 *)(*(longlong *)(this + 0x50) + (longlong)*(int *)(this + 0xe0) * 4) =
                   *(undefined4 *)
                    ((longlong)*(int *)(this + 0xe0) * 0x38 + 0x10 + *(longlong *)(this + 0xd0));
            }
            else {
              lVar21 = *(longlong *)(this + 0xd0);
              uVar18 = *(undefined8 *)(pAVar39 + 8);
              *(undefined8 *)(lVar21 + lVar15) = *(undefined8 *)pAVar39;
              ((undefined8 *)(lVar21 + lVar15))[1] = uVar18;
              uVar18 = *(undefined8 *)(pAVar39 + 0x18);
              puVar19 = (undefined8 *)(lVar21 + 0x10 + lVar15);
              *puVar19 = *(undefined8 *)(pAVar39 + 0x10);
              puVar19[1] = uVar18;
              uVar18 = *(undefined8 *)(pAVar39 + 0x28);
              puVar19 = (undefined8 *)(lVar21 + 0x20 + lVar15);
              *puVar19 = *(undefined8 *)(pAVar39 + 0x20);
              puVar19[1] = uVar18;
              *(undefined8 *)(lVar21 + 0x30 + lVar15) = *(undefined8 *)(pAVar39 + 0x30);
              *(undefined4 *)(*(longlong *)(this + 0x50) + lVar26 * 4) =
                   *(undefined4 *)(*(longlong *)(this + 0xd0) + 0x10 + lVar15);
              lVar26 = lVar26 + 1;
              lVar15 = lVar15 + 0x38;
              *piVar37 = *piVar37 + 1;
            }
            lVar29 = lVar29 + 1;
            pAVar39 = pAVar39 + 0x38;
            iVar24 = iVar24 + 1;
            lVar21 = *(longlong *)(this + 0xa8);
          } while (iVar24 < *(int *)((longlong)piVar37 + lVar21 + (4 - (longlong)piVar12)));
        }
        iVar7 = iVar7 + 1;
        piVar37 = piVar37 + 1;
      } while (iVar7 < *(int *)(this + 0x108));
    }
    mem_Free(lVar21);
    *(SMAEqsConstraintSolverThreadTask **)(this + 0xa8) = local_res18;
    if (local_1e8 != (AmsCstEq *)0x0) {
      _eh_vector_destructor_iterator_
                (local_1e8,0x38,*(__uint64 *)(local_1e8 + -8),AmsCstEq::~AmsCstEq);
      mem_Free(local_1e8 + -8);
    }
    if (*(int *)(this + 0xf0) != 0) {
      this_02 = thr_GlobalSingleton<utl_CommandLine>::Instance();
      atr_StringBase::atr_StringBase(local_1a8,"tmpdir");
      utl_CommandLine::ConstGetValue(this_02,(cow_String *)&local_1b8);
      if ((local_1a0 != (int *)0x0) && (*local_1a0 = *local_1a0 + -1, *local_1a0 == 0)) {
        atr_StringBase::Delete(local_1a8);
      }
      atr_StringBase::atr_StringBase(local_198,"job");
      utl_CommandLine::ConstGetValue(this_02,(cow_String *)&local_1c8);
      if ((local_190 != (int *)0x0) && (*local_190 = *local_190 + -1, *local_190 == 0)) {
        atr_StringBase::Delete(local_198);
      }
      atr_StringBase::append((atr_StringBase *)&local_1c8,".lmr",4,0,0x7fffffff);
      local_res18 = (SMAEqsConstraintSolverThreadTask *)&local_128;
      local_138 = local_1b8;
      piStack_130 = piStack_1b0;
      if (piStack_1b0 != (int *)0x0) {
        *piStack_1b0 = *piStack_1b0 + 1;
      }
      local_128 = local_1c8;
      piStack_120 = piStack_1c0;
      if (piStack_1c0 != (int *)0x0) {
        *piStack_1c0 = *piStack_1c0 + 1;
      }
      SMABasUtlFilePath::SMABasUtlFilePath(local_188,&local_128,&local_138);
      puVar19 = (undefined8 *)SMABasUtlFilePath::AbsolutePathName(local_188);
      _Filename = "";
      if (puVar19[1] != 0) {
        _Filename = (char *)*puVar19;
      }
      iVar7 = _open(_Filename,0x8101);
      if ((local_110 != (int *)0x0) && (*local_110 = *local_110 + -1, *local_110 == 0)) {
        atr_StringBase::Delete(local_118);
      }
      _write(iVar7,this + 0xe0,4);
      _write(iVar7,*(void **)(this + 0x50),*(int *)(this + 0xe0) << 2);
      iVar31 = 0;
      iVar24 = 0;
      iVar30 = 0;
      if (0 < *(int *)(this + 0x108)) {
        lVar21 = 0;
        local_1f0 = 0;
        local_200 = 0;
        do {
          iVar38 = 0;
          lVar29 = *(longlong *)(this + 0xa8);
          iVar40 = *(int *)(local_200 + lVar29);
          local_res18 = (SMAEqsConstraintSolverThreadTask *)CONCAT44(local_res18._4_4_,iVar40);
          iVar2 = *(int *)(local_200 + 4 + lVar29);
          if (iVar40 < *(int *)(local_200 + 4 + lVar29)) {
            lVar29 = lVar21 * 0x38;
            do {
              lVar21 = -1;
              iVar20 = 0;
              local_res10 = (ulonglong *)((ulonglong)local_res10 & 0xffffffff00000000);
              iVar36 = 0;
              lVar15 = 0;
              lVar26 = *(longlong *)(this + 0xd0);
              if (0 < *(int *)(lVar29 + 0x14 + lVar26)) {
                lVar16 = *(longlong *)(lVar29 + 0x28 + lVar26);
                iVar20 = 0;
                do {
                  if (*(int *)(lVar16 + lVar15 * 4) + -1 < iVar2 - iVar40) {
                    iVar20 = iVar20 + 1;
                    local_res10 = (ulonglong *)CONCAT44(local_res10._4_4_,iVar20);
                    lVar16 = *(longlong *)(lVar29 + 0x28 + lVar26);
                    if (*(int *)(lVar16 + lVar15 * 4) + -1 == iVar38) {
                      lVar21 = lVar15;
                    }
                  }
                  iVar36 = iVar36 + 1;
                  lVar15 = lVar15 + 1;
                } while (iVar36 < *(int *)(lVar29 + 0x14 + lVar26));
              }
              uVar1 = *(undefined4 *)(*(longlong *)(lVar29 + 0x28 + lVar26) + lVar21 * 4);
              iVar36 = 0;
              if (0 < iVar20) {
                lVar21 = 0;
                do {
                  lVar26 = *(longlong *)(lVar29 + 0x28 + *(longlong *)(this + 0xd0));
                  *(undefined4 *)(lVar26 + lVar21) =
                       *(undefined4 *)
                        ((longlong)*(int *)(lVar26 + lVar21) * 0x38 + -0x28 +
                        *(longlong *)(this + 0xd0));
                  iVar36 = iVar36 + 1;
                  lVar21 = lVar21 + 4;
                } while (iVar36 < (int)local_res10);
                lVar26 = *(longlong *)(this + 0xd0);
                iVar20 = (int)local_res10;
              }
              *(int *)(this + 0xfc) = *(int *)(this + 0xfc) + iVar20;
              _write(iVar7,(void *)(lVar26 + 0x10 + (longlong)iVar31 * 0x38),4);
              _write(iVar7,&local_res10,4);
              _write(iVar7,*(void **)(lVar29 + 0x28 + *(longlong *)(this + 0xd0)),
                     (int)local_res10 * 4);
              _write(iVar7,*(void **)(lVar29 + 0x20 + *(longlong *)(this + 0xd0)),
                     (int)local_res10 * 8);
              iVar31 = *(int *)(lVar29 + 0x14 + *(longlong *)(this + 0xd0)) - (int)local_res10;
              lVar21 = *(longlong *)(lVar29 + 0x28 + *(longlong *)(this + 0xd0));
              memmove((void *)(lVar21 + 4),(void *)(lVar21 + (longlong)(int)local_res10 * 4),
                      (longlong)iVar31 * 4);
              lVar21 = *(longlong *)(lVar29 + 0x20 + *(longlong *)(this + 0xd0));
              memmove((void *)(lVar21 + 8),(void *)(lVar21 + (longlong)(int)local_res10 * 8),
                      (longlong)iVar31 * 8);
              **(undefined4 **)(lVar29 + 0x28 + *(longlong *)(this + 0xd0)) = uVar1;
              **(undefined8 **)(lVar29 + 0x20 + *(longlong *)(this + 0xd0)) = 0x3ff0000000000000;
              *(int *)(lVar29 + 0x14 + *(longlong *)(this + 0xd0)) = iVar31 + 1;
              iVar31 = iVar24 + 1;
              lVar21 = local_1f0 + 1;
              lVar29 = lVar29 + 0x38;
              iVar38 = iVar38 + 1;
              iVar20 = (int)local_res18 + 1;
              local_res18 = (SMAEqsConstraintSolverThreadTask *)CONCAT44(local_res18._4_4_,iVar20);
              local_1f0 = lVar21;
              iVar24 = iVar31;
            } while (iVar20 < *(int *)(local_200 + 4 + *(longlong *)(this + 0xa8)));
          }
          iVar30 = iVar30 + 1;
          local_200 = local_200 + 4;
        } while (iVar30 < *(int *)(this + 0x108));
      }
      _close(iVar7);
      if ((local_148 != (int *)0x0) && (*local_148 = *local_148 + -1, *local_148 == 0)) {
        atr_StringBase::Delete(local_150);
      }
      if ((local_158 != (int *)0x0) && (*local_158 = *local_158 + -1, *local_158 == 0)) {
        atr_StringBase::Delete(local_160);
      }
      if ((local_168 != (int *)0x0) && (*local_168 = *local_168 + -1, *local_168 == 0)) {
        atr_StringBase::Delete(local_170);
      }
      if ((local_178 != (int *)0x0) && (*local_178 = *local_178 + -1, *local_178 == 0)) {
        atr_StringBase::Delete(local_180);
      }
      if ((piStack_1c0 != (int *)0x0) && (*piStack_1c0 = *piStack_1c0 + -1, *piStack_1c0 == 0)) {
        atr_StringBase::Delete((atr_StringBase *)&local_1c8);
      }
      if ((piStack_1b0 != (int *)0x0) && (*piStack_1b0 = *piStack_1b0 + -1, *piStack_1b0 == 0)) {
        atr_StringBase::Delete((atr_StringBase *)&local_1b8);
      }
    }
    admC_ReturnTemporary(*(void **)(this + 0x50),0x22);
    uVar41 = 0;
    *(undefined8 *)(this + 0x50) = 0;
    *(undefined8 *)(this + 0x58) = 0;
    uVar8 = uVar41;
    uVar25 = uVar41;
    if (0 < *(int *)(this + 0x108)) {
      do {
        iVar7 = *(int *)(uVar25 + *(longlong *)(this + 0x78));
        lVar21 = *(longlong *)(this + 0x48);
        iVar24 = *(int *)(uVar25 + *(longlong *)(this + 0xa8));
        uVar27 = (ulonglong)iVar24;
        if (iVar24 < *(int *)(uVar25 + 4 + *(longlong *)(this + 0xa8))) {
          piVar12 = (int *)(uVar27 * 0x38 + 0x14 + *(longlong *)(this + 0xd0));
          do {
            uVar32 = uVar41;
            uVar33 = uVar41;
            if (0 < *piVar12) {
              do {
                *(undefined4 *)(*(longlong *)(piVar12 + 5) + uVar32) =
                     *(undefined4 *)
                      (lVar21 + (longlong)iVar7 * 4 + -4 +
                      (longlong)*(int *)(*(longlong *)(piVar12 + 5) + uVar32) * 4);
                uVar34 = (int)uVar33 + 1;
                uVar32 = uVar32 + 4;
                uVar33 = (ulonglong)uVar34;
              } while ((int)uVar34 < *piVar12);
            }
            piVar12 = piVar12 + 0xe;
            uVar34 = (int)uVar27 + 1;
            uVar27 = (ulonglong)uVar34;
          } while ((int)uVar34 < *(int *)(uVar25 + 4 + *(longlong *)(this + 0xa8)));
        }
        uVar34 = (int)uVar8 + 1;
        uVar8 = (ulonglong)uVar34;
        uVar25 = uVar25 + 4;
      } while ((int)uVar34 < *(int *)(this + 0x108));
    }
    admC_ReturnTemporary(*(void **)(this + 0x48),0x22);
    *(undefined8 *)(this + 0x48) = 0;
    thr_Barrier::~thr_Barrier(local_f8);
  }
  return 0;
}



// ===== 0x180003080  SMAEqsConstraintSolver::CreateGroups =====

/* public: void __cdecl SMAEqsConstraintSolver::CreateGroups(int) __ptr64 */

void __thiscall SMAEqsConstraintSolver::CreateGroups(SMAEqsConstraintSolver *this,int param_1)

{
  char *pcVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  void *pvVar7;
  undefined8 uVar8;
  void *_Dst;
  __uint64 _Var9;
  void *pvVar10;
  int iVar11;
  int *piVar12;
  longlong lVar13;
  ulonglong uVar14;
  longlong lVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  uint uVar19;
  ulonglong uVar20;
  uint uVar21;
  longlong lVar22;
  int iVar23;
  longlong lVar24;
  ulonglong uVar25;
  bool bVar26;
  int local_res18;
  longlong local_60;
  longlong local_50;
  
                    /* 0x3080  53  ?CreateGroups@SMAEqsConstraintSolver@@QEAAXH@Z */
  uVar16 = 0;
  local_50 = 0;
  if (*(int *)(this + 0xe4) != *(int *)(this + 0xe0)) {
    *(int *)(this + 0xe4) = *(int *)(this + 0xe0);
    *(undefined4 *)(this + 0xe0) = *(undefined4 *)(this + 0xec);
  }
  bVar26 = false;
  if (*(longlong *)(this + 200) == 0) {
    *(int *)(this + 0xf8) = *(int *)(this + 0xe8);
    bVar26 = param_1 == 0;
    pvVar7 = (void *)mem_Malloc_Handled((longlong)*(int *)(this + 0xe8) << 3);
    *(void **)(this + 200) = pvVar7;
    memset(pvVar7,0,(longlong)*(int *)(this + 0xf8) << 3);
    if (param_1 != 0) {
      pvVar7 = admC_GetTemporary((longlong)*(int *)(this + 0xf8) << 2,0x22);
      *(void **)(this + 0x98) = pvVar7;
    }
    uVar21 = *(uint *)(this + 0xf8);
    if (param_1 == 0) {
      uVar14 = uVar16;
      if (0 < (int)uVar21) {
        piVar12 = *(int **)(this + 0x40);
        uVar17 = (ulonglong)uVar21;
        do {
          uVar14 = (ulonglong)(uint)((int)uVar14 + *piVar12);
          piVar12 = piVar12 + 1;
          uVar17 = uVar17 - 1;
        } while (uVar17 != 0);
      }
      local_50 = mem_Malloc_Handled((longlong)(int)uVar14 << 2);
      uVar21 = *(uint *)(this + 0xf8);
      if (0 < (int)uVar21) {
        lVar13 = *(longlong *)(this + 0x40);
        uVar14 = uVar16;
        uVar17 = uVar16;
        uVar25 = uVar16;
        uVar18 = uVar16;
        do {
          if (*(int *)(lVar13 + uVar14) != 0) {
            *(longlong *)(uVar17 + *(longlong *)(this + 200)) = local_50 + (longlong)(int)uVar18 * 4
            ;
            lVar13 = *(longlong *)(this + 0x40);
            uVar18 = (ulonglong)(uint)((int)uVar18 + *(int *)(lVar13 + uVar14));
          }
          uVar21 = *(uint *)(this + 0xf8);
          uVar19 = (int)uVar25 + 1;
          uVar25 = (ulonglong)uVar19;
          uVar17 = uVar17 + 8;
          uVar14 = uVar14 + 4;
        } while ((int)uVar19 < (int)uVar21);
      }
    }
    else {
      uVar14 = uVar16;
      uVar17 = uVar16;
      uVar25 = uVar16;
      if (0 < (int)uVar21) {
        do {
          if (*(int *)(uVar25 + *(longlong *)(this + 0x40)) == 0) {
            *(undefined8 *)(uVar17 + *(longlong *)(this + 200)) = 0;
          }
          else {
            uVar8 = mem_Malloc_Handled((longlong)*(int *)(uVar25 + *(longlong *)(this + 0x40)) << 2)
            ;
            *(undefined8 *)(uVar17 + *(longlong *)(this + 200)) = uVar8;
            memset(*(void **)(*(longlong *)(this + 200) + uVar17),0,
                   (longlong)*(int *)(*(longlong *)(this + 0x40) + uVar25) << 2);
          }
          uVar19 = (int)uVar14 + 1;
          *(undefined4 *)(uVar25 + *(longlong *)(this + 0x98)) =
               *(undefined4 *)(uVar25 + *(longlong *)(this + 0x40));
          uVar21 = *(uint *)(this + 0xf8);
          uVar14 = (ulonglong)uVar19;
          uVar17 = uVar17 + 8;
          uVar25 = uVar25 + 4;
        } while ((int)uVar19 < (int)uVar21);
      }
    }
    memset(*(void **)(this + 0x40),0,(longlong)(int)uVar21 << 2);
    uVar14 = uVar16;
    uVar17 = uVar16;
    if (0 < *(int *)(this + 0xe0)) {
      do {
        uVar25 = uVar16;
        uVar18 = uVar16;
        if (0 < *(int *)(*(longlong *)(this + 0xd0) + 0x14 + uVar17)) {
          do {
            uVar21 = (int)uVar18 + 1;
            lVar13 = (longlong)
                     *(int *)(*(longlong *)(*(longlong *)(this + 0xd0) + 0x28 + uVar17) + -4 +
                             uVar25 + 4);
            *(int *)(*(longlong *)(*(longlong *)(this + 200) + -8 + lVar13 * 8) +
                    (longlong)*(int *)(*(longlong *)(this + 0x40) + -4 + lVar13 * 4) * 4) =
                 (int)uVar14;
            piVar12 = (int *)(*(longlong *)(this + 0x40) + lVar13 * 4 + -4);
            *piVar12 = *piVar12 + 1;
            uVar25 = uVar25 + 4;
            uVar18 = (ulonglong)uVar21;
          } while ((int)uVar21 < *(int *)(*(longlong *)(this + 0xd0) + 0x14 + uVar17));
        }
        uVar21 = (int)uVar14 + 1;
        uVar14 = (ulonglong)uVar21;
        uVar17 = uVar17 + 0x38;
      } while ((int)uVar21 < *(int *)(this + 0xe0));
    }
  }
  pvVar7 = admC_GetTemporary((longlong)*(int *)(this + 0xf8),0x22);
  _Dst = admC_GetTemporary((longlong)*(int *)(this + 0xe0),0x22);
  auVar2._8_8_ = 0;
  auVar2._0_8_ = (longlong)*(int *)(this + 0xe0);
  _Var9 = SUB168(ZEXT816(4) * auVar2,0);
  if (SUB168(ZEXT816(4) * auVar2,8) != 0) {
    _Var9 = 0xffffffffffffffff;
  }
  pvVar10 = mem_OperatorNewThrowBuiltin(_Var9);
  *(void **)(this + 0xa0) = pvVar10;
  auVar3._8_8_ = 0;
  auVar3._0_8_ = (longlong)(*(int *)(this + 0xe0) + 1);
  _Var9 = SUB168(ZEXT816(4) * auVar3,0);
  if (SUB168(ZEXT816(4) * auVar3,8) != 0) {
    _Var9 = 0xffffffffffffffff;
  }
  pvVar10 = mem_OperatorNewThrowBuiltin(_Var9);
  *(void **)(this + 0xa8) = pvVar10;
  auVar4._8_8_ = 0;
  auVar4._0_8_ = (longlong)*(int *)(this + 0xf8);
  _Var9 = SUB168(ZEXT816(4) * auVar4,0);
  if (SUB168(ZEXT816(4) * auVar4,8) != 0) {
    _Var9 = 0xffffffffffffffff;
  }
  pvVar10 = mem_OperatorNewThrowBuiltin(_Var9);
  *(void **)(this + 0xb8) = pvVar10;
  auVar5._8_8_ = 0;
  auVar5._0_8_ = (longlong)*(int *)(this + 0xe0);
  _Var9 = SUB168(ZEXT816(4) * auVar5,0);
  if (SUB168(ZEXT816(4) * auVar5,8) != 0) {
    _Var9 = 0xffffffffffffffff;
  }
  pvVar10 = mem_OperatorNewThrowBuiltin(_Var9);
  *(void **)(this + 0xb0) = pvVar10;
  **(undefined4 **)(this + 0xa8) = 0;
  *(longlong *)(this + 0xa8) = *(longlong *)(this + 0xa8) + 4;
  memset(pvVar7,0,(longlong)*(int *)(this + 0xf8));
  memset(_Dst,0,(longlong)*(int *)(this + 0xe0));
  uVar14 = uVar16;
  uVar17 = uVar16;
  if (0 < *(int *)(this + 0xf8)) {
    do {
      uVar21 = (int)uVar17 + 1;
      *(undefined4 *)(uVar14 + *(longlong *)(this + 0xb8)) = 0xffffffff;
      uVar14 = uVar14 + 4;
      uVar17 = (ulonglong)uVar21;
    } while ((int)uVar21 < *(int *)(this + 0xf8));
  }
  uVar14 = uVar16;
  uVar17 = uVar16;
  if (0 < *(int *)(this + 0xe0)) {
    do {
      uVar21 = (int)uVar17 + 1;
      *(undefined4 *)(uVar14 + *(longlong *)(this + 0xb0)) = 0xffffffff;
      uVar14 = uVar14 + 4;
      uVar17 = (ulonglong)uVar21;
    } while ((int)uVar21 < *(int *)(this + 0xe0));
  }
  uVar17 = 1;
  local_res18 = 1;
  local_60 = 1;
  **(undefined4 **)(this + 0xa0) = 0;
  **(undefined4 **)(this + 0xa8) = 1;
  **(undefined4 **)(this + 0xb0) = 0;
  uVar14 = uVar16;
  do {
    iVar11 = *(int *)(this + 0x108);
    if ((int)uVar17 != (int)uVar14) {
      lVar13 = *(longlong *)(this + 0xa8);
      uVar25 = uVar14;
      do {
        uVar14 = uVar17;
        lVar24 = (longlong)(int)uVar25;
        uVar21 = (uint)uVar14;
        if (lVar24 < (int)uVar21) {
          do {
            lVar15 = (longlong)*(int *)(*(longlong *)(this + 0xa0) + lVar24 * 4);
            *(undefined1 *)(lVar15 + (longlong)_Dst) = 1;
            *(undefined4 *)(*(longlong *)(this + 0xb0) + lVar15 * 4) = *(undefined4 *)(this + 0x108)
            ;
            lVar13 = *(longlong *)(this + 0xd0);
            lVar15 = lVar15 * 0x38;
            if (0 < *(int *)(lVar15 + 0x14 + lVar13)) {
              uVar17 = uVar16;
              uVar25 = uVar16;
              do {
                lVar13 = (longlong)*(int *)(*(longlong *)(lVar13 + lVar15 + 0x28) + uVar25);
                *(undefined4 *)(*(longlong *)(this + 0xb8) + -4 + lVar13 * 4) =
                     *(undefined4 *)(this + 0x108);
                if ((*(char *)(lVar13 + -1 + (longlong)pvVar7) == '\0') &&
                   (*(undefined1 *)(lVar13 + -1 + (longlong)pvVar7) = 1, uVar18 = uVar16,
                   uVar20 = uVar16, 0 < *(int *)(*(longlong *)(this + 0x40) + -4 + lVar13 * 4))) {
                  do {
                    iVar11 = *(int *)(uVar18 + *(longlong *)
                                                (*(longlong *)(this + 200) + -8 + lVar13 * 8));
                    lVar22 = (longlong)iVar11;
                    if (*(char *)(lVar22 + (longlong)_Dst) == '\0') {
                      *(int *)(*(longlong *)(this + 0xa0) +
                              (longlong)
                              *(int *)(*(longlong *)(this + 0xa8) +
                                      (longlong)*(int *)(this + 0x108) * 4) * 4) = iVar11;
                      *(undefined4 *)(*(longlong *)(this + 0xb0) + lVar22 * 4) =
                           *(undefined4 *)(this + 0x108);
                      *(undefined1 *)(lVar22 + (longlong)_Dst) = 1;
                      piVar12 = (int *)(*(longlong *)(this + 0xa8) +
                                       (longlong)*(int *)(this + 0x108) * 4);
                      *piVar12 = *piVar12 + 1;
                    }
                    uVar19 = (int)uVar20 + 1;
                    uVar18 = uVar18 + 4;
                    uVar20 = (ulonglong)uVar19;
                  } while ((int)uVar19 < *(int *)(*(longlong *)(this + 0x40) + -4 + lVar13 * 4));
                }
                lVar13 = *(longlong *)(this + 0xd0);
                uVar19 = (int)uVar17 + 1;
                uVar17 = (ulonglong)uVar19;
                uVar25 = uVar25 + 4;
              } while ((int)uVar19 < *(int *)(lVar15 + 0x14 + lVar13));
            }
            lVar24 = lVar24 + 1;
          } while (lVar24 < (int)uVar21);
          iVar11 = *(int *)(this + 0x108);
          lVar13 = *(longlong *)(this + 0xa8);
        }
        uVar19 = *(uint *)(lVar13 + (longlong)iVar11 * 4);
        uVar25 = uVar14;
        uVar17 = (ulonglong)uVar19;
      } while (uVar19 != uVar21);
    }
    *(uint *)(this + 0x108) = iVar11 + 1U;
    lVar13 = local_60;
    do {
      iVar23 = local_res18;
      if (*(int *)(this + 0xe0) <= lVar13) {
        *(longlong *)(this + 0xa8) = *(longlong *)(this + 0xa8) + -4;
        printf("Number of groups: %i\n",(ulonglong)(iVar11 + 1U));
        admC_ReturnTemporary(pvVar7,0x22);
        admC_ReturnTemporary(_Dst,0x22);
        if (bVar26) {
          if (local_50 != 0) {
            mem_Free(local_50);
          }
          mem_Free(*(undefined8 *)(this + 200));
          *(undefined8 *)(this + 200) = 0;
          *(undefined4 *)(this + 0xf8) = 0;
        }
        auVar6._8_8_ = 0;
        auVar6._0_8_ = (longlong)(*(int *)(this + 0x108) + 2);
        _Var9 = SUB168(ZEXT816(4) * auVar6,0);
        if (SUB168(ZEXT816(4) * auVar6,8) != 0) {
          _Var9 = 0xffffffffffffffff;
        }
        pvVar7 = mem_OperatorNewThrowBuiltin(_Var9);
        *(void **)(this + 0x78) = pvVar7;
        memset(pvVar7,0,(longlong)(*(int *)(this + 0x108) + 2) << 2);
        lVar13 = *(longlong *)(this + 0x78) + 8;
        *(longlong *)(this + 0x78) = lVar13;
        uVar14 = uVar16;
        uVar17 = uVar16;
        if (0 < *(int *)(this + 0xe8)) {
          do {
            if (*(int *)(uVar14 + *(longlong *)(this + 0xb8)) != -1) {
              piVar12 = (int *)(*(longlong *)(this + 0x78) +
                               (longlong)*(int *)(uVar14 + *(longlong *)(this + 0xb8)) * 4);
              *piVar12 = *piVar12 + 1;
            }
            uVar21 = (int)uVar17 + 1;
            uVar14 = uVar14 + 4;
            uVar17 = (ulonglong)uVar21;
          } while ((int)uVar21 < *(int *)(this + 0xe8));
          lVar13 = *(longlong *)(this + 0x78);
        }
        *(longlong *)(this + 0x78) = lVar13 + -4;
        uVar14 = uVar16;
        if (0 < *(int *)(this + 0x108)) {
          do {
            uVar16 = uVar16 + 4;
            uVar21 = (int)uVar14 + 1;
            piVar12 = (int *)(*(longlong *)(this + 0x78) + uVar16);
            *piVar12 = *piVar12 + *(int *)(*(longlong *)(this + 0x78) + -4 + uVar16);
            uVar14 = (ulonglong)uVar21;
          } while ((int)uVar21 < *(int *)(this + 0x108));
        }
        return;
      }
      local_res18 = iVar23 + 1;
      local_60 = lVar13 + 1;
      pcVar1 = (char *)(lVar13 + (longlong)_Dst);
      lVar13 = local_60;
    } while (*pcVar1 != '\0');
    *(undefined4 *)(*(longlong *)(this + 0xa8) + 4 + (longlong)iVar11 * 4) =
         *(undefined4 *)(*(longlong *)(this + 0xa8) + (longlong)iVar11 * 4);
    *(int *)(*(longlong *)(this + 0xa0) +
            (longlong)*(int *)(*(longlong *)(this + 0xa8) + (longlong)*(int *)(this + 0x108) * 4) *
            4) = iVar23;
    uVar17 = (ulonglong)((int)uVar14 + 1);
    piVar12 = (int *)(*(longlong *)(this + 0xa8) + (longlong)*(int *)(this + 0x108) * 4);
    *piVar12 = *piVar12 + 1;
  } while( true );
}



// ===== 0x180002df0  SMAEqsConstraintSolver::ComputeCost =====

/* private: void __cdecl SMAEqsConstraintSolver::ComputeCost(class AmsCstEq & __ptr64) __ptr64 */

void __thiscall SMAEqsConstraintSolver::ComputeCost(SMAEqsConstraintSolver *this,AmsCstEq *param_1)

{
  uint uVar1;
  longlong lVar2;
  int iVar3;
  int iVar4;
  longlong lVar5;
  longlong lVar6;
  int iVar7;
  int iVar8;
  ulonglong uVar9;
  int iVar10;
  ulonglong uVar11;
  int *piVar12;
  ulonglong uVar13;
  int iVar14;
  ulonglong uVar15;
  int *piVar16;
  double dVar17;
  int local_res8;
  
                    /* 0x2df0  52  ?ComputeCost@SMAEqsConstraintSolver@@AEAAXAEAVAmsCstEq@@@Z */
  uVar9 = 0;
  iVar7 = *(int *)(this + 0xec) + 1;
  iVar4 = *(int *)(this + 0x114);
  iVar10 = *(int *)(this + 0xf8);
  if (*(int *)(this + 0xf8) < iVar7) {
    iVar10 = iVar7;
  }
  local_res8 = 0;
  iVar3 = iVar10 * 2;
  if (iVar4 != 1) {
    iVar3 = iVar10;
  }
  uVar1 = *(uint *)(param_1 + 0x14);
  uVar11 = (ulonglong)uVar1;
  iVar10 = iVar7;
  if (0 < (int)uVar1) {
    uVar15 = (ulonglong)uVar1;
    piVar16 = *(int **)(param_1 + 0x28);
    lVar2 = *(longlong *)(this + 0x68);
    piVar12 = piVar16;
    uVar13 = uVar9;
    do {
      lVar5 = (longlong)*piVar12;
      if ((lVar2 == 0) || (*(int *)(lVar2 + -4 + lVar5 * 4) == 0)) {
        uVar9 = (ulonglong)((int)uVar9 + 1);
        iVar8 = *(int *)(*(longlong *)(this + 0x60) + -4 + lVar5 * 4);
        if (iVar8 < 2) {
          dVar17 = *(double *)(uVar13 + *(longlong *)(param_1 + 0x20));
          if (dVar17 < 0.0) {
            dVar17 = -dVar17;
          }
          iVar14 = *(int *)(*(longlong *)(this + 0x40) + -4 + lVar5 * 4);
          if ((((*(double *)param_1 * *(double *)(this + 8) <= dVar17) || (iVar8 == 1)) ||
              ((*(double *)param_1 * *(double *)(this + 0x10) <= dVar17 && (iVar14 == 1)))) &&
             (iVar14 < iVar10)) {
            iVar10 = iVar14;
          }
        }
        else {
          local_res8 = 1;
        }
      }
      iVar8 = (int)uVar9;
      piVar12 = piVar12 + 1;
      uVar13 = uVar13 + 8;
      uVar15 = uVar15 - 1;
    } while (uVar15 != 0);
    if ((iVar10 == iVar7) && (local_res8 != 0)) {
      lVar5 = 0;
      do {
        lVar6 = (longlong)(*piVar16 + -1);
        if (((lVar2 == 0) || (*(int *)(lVar2 + lVar6 * 4) == 0)) &&
           (*(int *)(*(longlong *)(this + 0x60) + lVar6 * 4) < 2)) {
          dVar17 = *(double *)(lVar5 + *(longlong *)(param_1 + 0x20));
          if (dVar17 < 0.0) {
            dVar17 = -dVar17;
          }
          if ((*(double *)param_1 * *(double *)(this + 0x20) <= dVar17) &&
             (iVar14 = *(int *)(*(longlong *)(this + 0x40) + lVar6 * 4), iVar14 < iVar10)) {
            iVar10 = iVar14;
          }
        }
        piVar16 = piVar16 + 1;
        lVar5 = lVar5 + 8;
        uVar11 = uVar11 - 1;
      } while (uVar11 != 0);
    }
    if (iVar8 != 0) goto LAB_180002f94;
  }
  iVar8 = 1;
LAB_180002f94:
  iVar14 = 0;
  if (iVar4 == 0) {
    iVar4 = iVar7 * local_res8 + iVar8;
    if (iVar10 == 1) {
      iVar4 = iVar14;
    }
    *(int *)(param_1 + 0x1c) = iVar4;
  }
  else if (iVar4 == 1) {
    dVar17 = sqrt((double)((iVar10 + -1) * (iVar8 + -1)));
    iVar4 = (int)(dVar17 * 5.0 + 0.5);
    *(int *)(param_1 + 0x1c) = iVar4;
    if (iVar8 == 1) {
      *(undefined4 *)(param_1 + 0x1c) = 0;
      iVar4 = iVar14;
    }
    if (iVar10 == 1) {
      *(undefined4 *)(param_1 + 0x1c) = 0;
      iVar4 = iVar14;
    }
    if (iVar3 < iVar4) {
      *(int *)(param_1 + 0x1c) = iVar3;
      iVar4 = iVar3;
    }
    *(int *)(param_1 + 0x1c) = (*(int *)(this + 0xec) + 1) * local_res8 + iVar4;
  }
  else if (iVar4 == 2) {
    if (iVar10 <= iVar8) {
      iVar8 = iVar10;
    }
    *(int *)(param_1 + 0x1c) = iVar8 + iVar7 * local_res8;
  }
  else if ((iVar4 == 3) && (*(int *)(param_1 + 0x1c) = iVar7 * local_res8 + iVar10, iVar8 == 1)) {
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
  if (*(int *)(param_1 + 0x1c) < 0) {
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
  return;
}



// ===== 0x180003840  SMAEqsConstraintSolver::FacGroupGauss =====

/* private: int __cdecl SMAEqsConstraintSolver::FacGroupGauss(int,int,int,int * __ptr64) __ptr64 */

int __thiscall
SMAEqsConstraintSolver::FacGroupGauss
          (SMAEqsConstraintSolver *this,int param_1,int param_2,int param_3,int *param_4)

{
  AmsCstEq *pAVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  FILE *_File;
  undefined4 uVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  longlong lVar10;
  ulonglong uVar11;
  double *pdVar12;
  longlong lVar13;
  ulonglong uVar14;
  uint uVar15;
  undefined4 *puVar16;
  int iVar17;
  ulonglong uVar18;
  longlong lVar19;
  int iVar20;
  longlong lVar21;
  undefined4 *puVar22;
  double *pdVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  uint local_res8 [2];
  double local_b0;
  int local_a8;
  longlong local_a0;
  undefined4 *local_98;
  longlong local_90;
  longlong local_88;
  longlong local_80;
  longlong local_78;
  
                    /* 0x3840  57  ?FacGroupGauss@SMAEqsConstraintSolver@@AEAAHHHHPEAH@Z */
  uVar11 = (ulonglong)param_2;
  lVar21 = *(longlong *)(this + 0xd0);
  lVar19 = uVar11 * 0x38;
  dVar25 = *(double *)(this + 0x38);
  lVar10 = (longlong)param_3;
  local_res8[0] = 1;
  iVar2 = *(int *)(*(longlong *)(lVar21 + 0x28 + lVar19) + lVar10 * 4);
  lVar13 = (longlong)iVar2;
  local_b0 = 1.0 / *(double *)(*(longlong *)(lVar21 + 0x20 + lVar19) + lVar10 * 8);
  local_88 = lVar19;
  blac_dscal(lVar21 + 0x14 + lVar19,&local_b0,*(undefined8 *)(lVar21 + 0x20 + lVar19),local_res8);
  lVar21 = *(longlong *)(*(longlong *)(this + 0xd0) + 0x20 + lVar19);
  if (*(int *)(this + 0xf0) == 0) {
    *(undefined8 *)(lVar21 + lVar10 * 8) = 0x3ff0000000000000;
  }
  else {
    *(double *)(lVar21 + lVar10 * 8) = local_b0;
  }
  *(double *)(*(longlong *)(this + 0xd0) + lVar19) =
       ABS(local_b0) * *(double *)(*(longlong *)(this + 0xd0) + lVar19);
  lVar21 = *(longlong *)(this + 0x40);
  if (*(int *)(lVar21 + -4 + lVar13 * 4) != 1) {
    lVar10 = *(longlong *)(this + 0xd0);
    uVar14 = 0;
    uVar18 = uVar14;
    if (0 < *(int *)(lVar10 + 0x14 + lVar19)) {
      do {
        uVar14 = uVar14 + 4;
        uVar15 = (int)uVar18 + 1;
        param_4[(longlong)
                *(int *)(*(longlong *)(*(longlong *)(this + 0xd0) + 0x28 + lVar19) + -4 + uVar14) +
                -1] = 1;
        lVar10 = *(longlong *)(this + 0xd0);
        uVar18 = (ulonglong)uVar15;
      } while ((int)uVar15 < *(int *)(lVar10 + 0x14 + lVar19));
      lVar21 = *(longlong *)(this + 0x40);
      uVar11 = (ulonglong)(uint)param_2;
    }
    local_80 = (longlong)*(int *)(lVar21 + -4 + lVar13 * 4);
    local_78 = lVar13;
    if (0 < local_80) {
      local_a0 = 0;
      do {
        iVar20 = *(int *)(*(longlong *)(this + 0x58) +
                         (longlong)
                         *(int *)(*(longlong *)(*(longlong *)(this + 200) + -8 + local_78 * 8) +
                                 local_a0 * 4) * 4);
        lVar21 = (longlong)iVar20;
        local_a8 = iVar20;
        if (this[0x11c] == (SMAEqsConstraintSolver)0x0) {
          if (iVar20 != (int)uVar11) {
            iVar17 = *(int *)(this + 0xe0);
            goto joined_r0x000180003a2d;
          }
        }
        else if ((int)uVar11 < iVar20) {
          iVar17 = *(int *)(this + 0xe0);
joined_r0x000180003a2d:
          if (iVar20 < iVar17) {
            lVar10 = *(longlong *)(this + 0xd0);
            lVar13 = lVar21 * 0x38;
            uVar15 = *(uint *)(lVar13 + 0x14 + lVar10);
            uVar11 = (ulonglong)uVar15;
            pAVar1 = (AmsCstEq *)(lVar13 + lVar10);
            iVar17 = 0;
            uVar8 = 0;
            if (0 < (int)uVar15) {
              piVar7 = *(int **)(pAVar1 + 0x28);
              do {
                iVar3 = *piVar7;
                piVar7 = piVar7 + 1;
                iVar17 = iVar17 + param_4[(longlong)iVar3 + -1];
                uVar5 = uVar8;
                if (iVar3 != iVar2) {
                  uVar5 = (uint)uVar11;
                }
                uVar8 = uVar8 + 1;
                uVar11 = (ulonglong)(int)uVar5;
              } while ((int)uVar8 < (int)uVar15);
              if (uVar5 != uVar15) {
                iVar3 = *(int *)(lVar10 + 0x14 + lVar19);
                iVar17 = iVar3 - iVar17;
                if (iVar17 < 0) {
                  iVar17 = 0;
                }
                iVar9 = iVar17 + -1;
                if (*(int *)(this + 0xf0) != 0) {
                  iVar9 = iVar17;
                }
                local_res8[0] = iVar9 + uVar15;
                TabResizeAndMerge(this,pAVar1,uVar15,*(int **)(lVar10 + 0x28 + lVar19),
                                  *(double **)(lVar10 + 0x20 + lVar19),(int *)local_res8,
                                  -*(double *)(*(longlong *)(pAVar1 + 0x20) + uVar11 * 8),iVar2,
                                  local_b0,iVar3,*(int **)(this + 0x40),iVar20);
                *(uint *)(*(longlong *)(this + 0xd0) + 0x14 + lVar13) = iVar9 + uVar15;
              }
            }
            uVar11 = (ulonglong)(uint)param_2;
          }
        }
        uVar14 = 0;
        lVar10 = *(longlong *)(this + 0xd0);
        local_90 = lVar21 * 0x38;
        if ((*(int *)(lVar10 + 0x14 + local_90) == 0) || (*(int *)(this + 0xe0) <= iVar20)) {
LAB_180003dc5:
          *(undefined8 *)(lVar10 + local_90) = 0x3ff0000000000000;
        }
        else {
          iVar17 = (int)uVar11;
          if (((this[0x11d] == (SMAEqsConstraintSolver)0x0) &&
              (this[0x11c] == (SMAEqsConstraintSolver)0x0)) || (iVar17 < iVar20)) {
            *(undefined8 *)(lVar10 + local_90) = 0xbff0000000000000;
            lVar19 = *(longlong *)(this + 0xd0);
            if (0 < *(int *)(local_90 + 0x14 + lVar19)) {
              lVar10 = lVar21 * 0x38;
              uVar11 = uVar14;
              uVar18 = uVar14;
              do {
                if (*(int *)(*(longlong *)(this + 0x68) + -4 +
                            (longlong)*(int *)(*(longlong *)(lVar19 + 0x28 + lVar10) + uVar18) * 4)
                    == 0) {
                  dVar24 = *(double *)(uVar11 + *(longlong *)(lVar19 + 0x20 + lVar10));
                  if (dVar24 < 0.0) {
                    dVar24 = -dVar24;
                  }
                  if (*(double *)(lVar19 + lVar10) <= dVar24 &&
                      dVar24 != *(double *)(lVar19 + lVar10)) {
                    *(double *)(lVar19 + lVar10) = dVar24;
                    lVar19 = *(longlong *)(this + 0xd0);
                  }
                }
                uVar15 = (int)uVar14 + 1;
                uVar14 = (ulonglong)uVar15;
                uVar18 = uVar18 + 4;
                uVar11 = uVar11 + 8;
              } while ((int)uVar15 < *(int *)(lVar19 + 0x14 + lVar10));
            }
            uVar11 = 0;
            if (0.0 < *(double *)(local_90 + lVar19)) {
              if (iVar17 < iVar20) {
                dVar24 = *(double *)(local_90 + lVar19) / *(double *)(local_90 + 8 + lVar19);
                if (dVar24 <= *(double *)(this + 0x38)) {
                  dVar24 = *(double *)(this + 0x38);
                }
                *(double *)(this + 0x38) = dVar24;
              }
            }
            else {
              *(undefined8 *)(local_90 + lVar19) = 0x3ff0000000000000;
              lVar19 = *(longlong *)(this + 0xd0);
            }
            puVar16 = *(undefined4 **)(local_90 + 0x28 + lVar19);
            pdVar12 = *(double **)(local_90 + 0x20 + lVar19);
            uVar6 = 0;
            local_res8[0] = 0;
            local_98 = puVar16;
            if (0 < *(int *)(local_90 + 0x14 + lVar19)) {
              lVar10 = lVar21 * 0x38;
              uVar14 = uVar11;
              uVar18 = uVar11;
              puVar22 = puVar16;
              pdVar23 = pdVar12;
              do {
                dVar24 = *pdVar23;
                dVar26 = dVar24;
                if (dVar24 < 0.0) {
                  dVar26 = -dVar24;
                }
                if (((*(double *)(lVar19 + lVar10) * *(double *)(this + 0x20) < dVar26) ||
                    (lVar19 = (longlong)*(int *)(uVar14 + *(longlong *)(lVar19 + 0x28 + lVar10)),
                    *(int *)(*(longlong *)(this + 0x68) + -4 + lVar19 * 4) != 0)) ||
                   (*(int *)(*(longlong *)(this + 0x60) + -4 + lVar19 * 4) == 1)) {
                  *pdVar12 = dVar24;
                  local_res8[0] = (int)uVar11 + 1;
                  uVar11 = (ulonglong)local_res8[0];
                  pdVar12 = pdVar12 + 1;
                  *puVar22 = *(undefined4 *)(uVar14 + (longlong)puVar16);
                  puVar22 = puVar22 + 1;
                }
                else {
                  lVar13 = *(longlong *)(this + 0x40);
                  iVar20 = *(int *)(lVar13 + -4 + lVar19 * 4);
                  if (1 < iVar20) {
                    iVar17 = 0;
                    if (0 < iVar20) {
                      piVar7 = *(int **)(*(longlong *)(this + 200) + -8 + lVar19 * 8);
                      iVar17 = 0;
                      do {
                        if (*piVar7 == *(int *)(*(longlong *)(this + 0x50) + lVar21 * 4)) break;
                        iVar17 = iVar17 + 1;
                        piVar7 = piVar7 + 1;
                      } while (iVar17 < iVar20);
                    }
                    lVar13 = *(longlong *)(*(longlong *)(this + 200) + -8 + lVar19 * 8);
                    memmove((void *)(lVar13 + (longlong)iVar17 * 4),
                            (void *)(lVar13 + (longlong)(iVar17 + 1) * 4),
                            (longlong)((iVar20 - iVar17) + -1) << 2);
                    lVar13 = *(longlong *)(this + 0x40);
                    uVar11 = (ulonglong)local_res8[0];
                    puVar16 = local_98;
                  }
                  piVar7 = (int *)(lVar13 + -4 + lVar19 * 4);
                  *piVar7 = *piVar7 + -1;
                }
                uVar6 = (undefined4)uVar11;
                lVar19 = *(longlong *)(this + 0xd0);
                uVar15 = (int)uVar18 + 1;
                uVar18 = (ulonglong)uVar15;
                pdVar23 = pdVar23 + 1;
                uVar14 = uVar14 + 4;
                iVar20 = local_a8;
              } while ((int)uVar15 < *(int *)(lVar10 + 0x14 + lVar19));
            }
            uVar11 = (ulonglong)(uint)param_2;
            *(undefined4 *)(local_90 + 0x14 + lVar19) = uVar6;
            lVar19 = local_88;
          }
          else if (iVar20 != iVar17) goto LAB_180003dc5;
        }
        lVar10 = local_90;
        if (((int)uVar11 < iVar20) && (iVar20 < *(int *)(this + 0xe0))) {
          iVar20 = *(int *)((AmsCstEq *)(*(longlong *)(this + 0xd0) + local_90) + 0x1c);
          ComputeCost(this,(AmsCstEq *)(*(longlong *)(this + 0xd0) + local_90));
          iVar17 = *(int *)(*(longlong *)(this + 0xd0) + 0x1c + lVar10);
          iVar3 = *(int *)(*(longlong *)(this + 0x50) + lVar21 * 4);
          lVar21 = (longlong)iVar3;
          if (iVar17 != iVar20) {
            iVar9 = *(int *)(*(longlong *)(this + 0x90) + lVar21 * 4);
            iVar4 = *(int *)(*(longlong *)(this + 0x88) + lVar21 * 4);
            if (iVar9 < 0) {
              *(int *)(*(longlong *)(this + 0x80) + (longlong)iVar20 * 4) = iVar4;
              if (-1 < iVar4) {
                *(undefined4 *)(*(longlong *)(this + 0x90) + (longlong)iVar4 * 4) = 0xffffffff;
              }
            }
            else {
              *(int *)(*(longlong *)(this + 0x88) + (longlong)iVar9 * 4) = iVar4;
              if (-1 < iVar4) {
                *(int *)(*(longlong *)(this + 0x90) + (longlong)iVar4 * 4) = iVar9;
              }
            }
            iVar20 = *(int *)(*(longlong *)(this + 0x80) + (longlong)iVar17 * 4);
            *(int *)(*(longlong *)(this + 0x88) + lVar21 * 4) = iVar20;
            *(int *)(*(longlong *)(this + 0x80) + (longlong)iVar17 * 4) = iVar3;
            if (-1 < iVar20) {
              *(int *)(*(longlong *)(this + 0x90) + (longlong)iVar20 * 4) = iVar3;
            }
            *(undefined4 *)(*(longlong *)(this + 0x90) + lVar21 * 4) = 0xffffffff;
            if (iVar17 < *(int *)(this + 0x100)) {
              *(int *)(this + 0x100) = iVar17;
            }
          }
        }
        local_a0 = local_a0 + 1;
      } while (local_a0 < local_80);
      lVar10 = *(longlong *)(this + 0xd0);
    }
    uVar11 = 0;
    uVar14 = uVar11;
    if (0 < *(int *)(lVar10 + 0x14 + lVar19)) {
      do {
        uVar11 = uVar11 + 4;
        uVar15 = (int)uVar14 + 1;
        param_4[(longlong)
                *(int *)(*(longlong *)(*(longlong *)(this + 0xd0) + 0x28 + lVar19) + -4 + uVar11) +
                -1] = 0;
        uVar14 = (ulonglong)uVar15;
      } while ((int)uVar15 < *(int *)(*(longlong *)(this + 0xd0) + 0x14 + lVar19));
    }
    if (((this[0x11e] != (SMAEqsConstraintSolver)0x0) && (dVar25 < *(double *)(this + 0x38))) &&
       (dVar25 = *(double *)(this + 0x38) / 500.0,
       *(double *)(this + 8) <= dVar25 && dVar25 != *(double *)(this + 8))) {
      *(double *)(this + 8) = dVar25;
      if (0.99 < dVar25) {
        *(undefined8 *)(this + 8) = 0x3fefae147ae147ae;
        dVar25 = 0.99;
      }
      *(double *)(this + 0x10) = dVar25;
      _File = (FILE *)__acrt_iob_func(1);
      fflush(_File);
    }
  }
  return 0;
}



// ===== 0x180002dc0  SMAEqsConstraintSolver::CheckRelation =====

/* private: bool __cdecl SMAEqsConstraintSolver::CheckRelation(int,int * __ptr64,int) __ptr64 */

bool __thiscall
SMAEqsConstraintSolver::CheckRelation
          (SMAEqsConstraintSolver *this,int param_1,int *param_2,int param_3)

{
  longlong lVar1;
  
                    /* 0x2dc0  51  ?CheckRelation@SMAEqsConstraintSolver@@AEAA_NHPEAHH@Z */
  if (0 < param_3) {
    lVar1 = 0;
    do {
      if (param_2[lVar1] == param_1) {
        return true;
      }
      lVar1 = lVar1 + 1;
    } while (lVar1 < param_3);
  }
  return false;
}



// ===== 0x180004780  SMAEqsConstraintSolver::GetRedundants =====

/* public: void __cdecl SMAEqsConstraintSolver::GetRedundants(int & __ptr64,int * __ptr64 & __ptr64)
   __ptr64 */

void __thiscall
SMAEqsConstraintSolver::GetRedundants(SMAEqsConstraintSolver *this,int *param_1,int **param_2)

{
  undefined1 auVar1 [16];
  int iVar2;
  uint uVar3;
  __uint64 _Var4;
  int *piVar5;
  ulonglong uVar6;
  longlong lVar7;
  
                    /* 0x4780  75  ?GetRedundants@SMAEqsConstraintSolver@@QEAAXAEAHAEAPEAH@Z */
  *param_1 = *(int *)(this + 0xec) - *(int *)(this + 0xe0);
  *param_2 = (int *)0x0;
  if (*param_1 != 0) {
    auVar1._8_8_ = 0;
    auVar1._0_8_ = (longlong)*param_1;
    _Var4 = SUB168(ZEXT816(4) * auVar1,0);
    if (SUB168(ZEXT816(4) * auVar1,8) != 0) {
      _Var4 = 0xffffffffffffffff;
    }
    piVar5 = mem_OperatorNewThrowBuiltin(_Var4);
    *param_2 = piVar5;
    uVar6 = (ulonglong)*(int *)(this + 0xe0);
    if (*(int *)(this + 0xe0) < *(int *)(this + 0xec)) {
      lVar7 = uVar6 * 0x38;
      do {
        lVar7 = lVar7 + 0x38;
        iVar2 = (int)uVar6;
        uVar3 = iVar2 + 1;
        uVar6 = (ulonglong)uVar3;
        (*param_2)[iVar2 - *(int *)(this + 0xe0)] =
             *(int *)(*(longlong *)(this + 0xd0) + -0x28 + lVar7);
      } while ((int)uVar3 < *(int *)(this + 0xec));
    }
  }
  return;
}



// ===== 0x180007660  SMAEqsConstraintSolver::Store =====

/* public: void __cdecl SMAEqsConstraintSolver::Store(int,int * __ptr64) __ptr64 */

void __thiscall SMAEqsConstraintSolver::Store(SMAEqsConstraintSolver *this,int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  int iVar5;
  
                    /* 0x7660  94  ?Store@SMAEqsConstraintSolver@@QEAAXHPEAH@Z */
  iVar5 = 0;
  iVar2 = 1;
  if (0 < *(int *)(this + 0xe0)) {
    piVar1 = param_2 + 2;
    lVar4 = 0;
    do {
      iVar5 = iVar5 + 1;
      iVar3 = *(int *)(lVar4 + 0x14 + *(longlong *)(this + 0xd0));
      piVar1[-2] = iVar2;
      iVar3 = iVar3 + -1;
      piVar1[-1] = iVar3;
      iVar2 = iVar2 + iVar3;
      *piVar1 = **(int **)(lVar4 + 0x28 + *(longlong *)(this + 0xd0));
      piVar1 = piVar1 + 3;
      lVar4 = lVar4 + 0x38;
    } while (iVar5 < *(int *)(this + 0xe0));
  }
  return;
}



// ===== 0x180003ff0  SMAEqsConstraintSolver::GetConstraint =====

/* public: int __cdecl SMAEqsConstraintSolver::GetConstraint(int,int & __ptr64,int * __ptr64 &
   __ptr64,double * __ptr64 & __ptr64)const __ptr64 */

int __thiscall
SMAEqsConstraintSolver::GetConstraint
          (SMAEqsConstraintSolver *this,int param_1,int *param_2,int **param_3,double **param_4)

{
  longlong lVar1;
  
                    /* 0x3ff0  62  ?GetConstraint@SMAEqsConstraintSolver@@QEBAHHAEAHAEAPEAHAEAPEAN@Z
                        */
  lVar1 = (longlong)param_1 * 0x38;
  *param_2 = *(int *)(*(longlong *)(this + 0xd0) + 0x14 + lVar1) + -1;
  *param_3 = (int *)(*(longlong *)(*(longlong *)(this + 0xd0) + 0x28 + lVar1) + 4);
  *param_4 = (double *)(*(longlong *)(*(longlong *)(this + 0xd0) + 0x20 + lVar1) + 8);
  return **(int **)(*(longlong *)(this + 0xd0) + 0x28 + lVar1);
}



// ===== 0x1800046b0  SMAEqsConstraintSolver::GetOrderedConstraintsPermutation =====

/* public: int * __ptr64 __cdecl SMAEqsConstraintSolver::GetOrderedConstraintsPermutation(void)
   __ptr64 */

int * __thiscall
SMAEqsConstraintSolver::GetOrderedConstraintsPermutation(SMAEqsConstraintSolver *this)

{
  int *piVar1;
  undefined1 auVar2 [16];
  __uint64 _Var3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  longlong lVar7;
  int iVar8;
  
                    /* 0x46b0  73
                       ?GetOrderedConstraintsPermutation@SMAEqsConstraintSolver@@QEAAPEAHXZ */
  auVar2._8_8_ = 0;
  auVar2._0_8_ = (longlong)(*(int *)(this + 0xe0) * 2);
  _Var3 = SUB168(ZEXT816(4) * auVar2,0);
  if (SUB168(ZEXT816(4) * auVar2,8) != 0) {
    _Var3 = 0xffffffffffffffff;
  }
  piVar4 = mem_OperatorNewThrowBuiltin(_Var3);
  iVar8 = *(int *)(this + 0xe0);
  iVar5 = 0;
  piVar1 = piVar4 + iVar8;
  if (0 < iVar8) {
    lVar7 = 0;
    piVar6 = piVar4;
    do {
      lVar7 = lVar7 + 0x38;
      *(undefined4 *)((longlong)piVar1 + (-4 - (longlong)piVar4) + (longlong)(piVar6 + 1)) =
           **(undefined4 **)(*(longlong *)(this + 0xd0) + -0x10 + lVar7);
      *piVar6 = iVar5;
      iVar5 = iVar5 + 1;
      iVar8 = *(int *)(this + 0xe0);
      piVar6 = piVar6 + 1;
    } while (iVar5 < iVar8);
  }
  sortInt2(piVar1,piVar1 + iVar8,piVar4,piVar4 + iVar8);
  return piVar4;
}



// ===== 0x180004b00  SMAEqsConstraintSolver::Permute =====

/* public: void __cdecl SMAEqsConstraintSolver::Permute(int * __ptr64) __ptr64 */

void __thiscall SMAEqsConstraintSolver::Permute(SMAEqsConstraintSolver *this,int *param_1)

{
  int *piVar1;
  void *pvVar2;
  longlong lVar3;
  int iVar4;
  longlong lVar5;
  longlong lVar6;
  int iVar7;
  longlong lVar8;
  
                    /* 0x4b00  80  ?Permute@SMAEqsConstraintSolver@@QEAAXPEAH@Z */
  pvVar2 = admC_GetTemporary((longlong)*(int *)(this + 0xf8) << 2,0x22);
  *(void **)(this + 0x40) = pvVar2;
  pvVar2 = admC_GetTemporary((longlong)*(int *)(this + 0xe0) << 3,0x22);
  *(void **)(this + 0x50) = pvVar2;
  *(void **)(this + 0x58) = (void *)((longlong)pvVar2 + (longlong)*(int *)(this + 0xe0) * 4);
  memset(*(void **)(this + 0x40),0,(longlong)*(int *)(this + 0xf8) << 2);
  iVar4 = 0;
  if (0 < *(int *)(this + 0xe0)) {
    lVar5 = 0;
    lVar8 = 0;
    do {
      iVar7 = 0;
      *(int *)(lVar8 + *(longlong *)(this + 0x50)) = iVar4;
      *(int *)(lVar8 + *(longlong *)(this + 0x58)) = iVar4;
      lVar3 = *(longlong *)(this + 0xd0);
      if (0 < *(int *)(lVar5 + 0x14 + lVar3)) {
        lVar6 = 0;
        do {
          lVar6 = lVar6 + 4;
          iVar7 = iVar7 + 1;
          lVar3 = *(longlong *)(*(longlong *)(this + 0xd0) + 0x28 + lVar5);
          *(int *)(lVar3 + -4 + lVar6) = param_1[(longlong)*(int *)(lVar3 + -4 + lVar6) + -1] + 1;
          piVar1 = (int *)(*(longlong *)(this + 0x40) + -4 +
                          (longlong)
                          *(int *)(*(longlong *)(*(longlong *)(this + 0xd0) + 0x28 + lVar5) + -4 +
                                  lVar6) * 4);
          *piVar1 = *piVar1 + 1;
          lVar3 = *(longlong *)(this + 0xd0);
        } while (iVar7 < *(int *)(lVar5 + 0x14 + lVar3));
      }
      shell_sort(this,*(int **)(lVar5 + 0x28 + lVar3),*(double **)(lVar5 + 0x20 + lVar3),
                 *(int *)(lVar5 + 0x14 + lVar3));
      iVar4 = iVar4 + 1;
      lVar8 = lVar8 + 4;
      lVar5 = lVar5 + 0x38;
    } while (iVar4 < *(int *)(this + 0xe0));
  }
  return;
}

