// ===== 0x180007d20  SMAEqsConstraintSolver::shell_sort =====

/* private: void __cdecl SMAEqsConstraintSolver::shell_sort(int * __ptr64,int * __ptr64,int) __ptr64
    */

void __thiscall
SMAEqsConstraintSolver::shell_sort
          (SMAEqsConstraintSolver *this,int *param_1,int *param_2,int param_3)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  int iVar5;
  longlong lVar6;
  longlong lVar7;
  int iVar8;
  
                    /* 0x7d20  103  ?shell_sort@SMAEqsConstraintSolver@@AEAAXPEAH0H@Z */
  iVar3 = param_3 / 2;
  if (0 < iVar3) {
    do {
      lVar6 = (longlong)iVar3;
      if (lVar6 < param_3) {
        iVar5 = 0;
        lVar7 = lVar6;
        do {
          lVar4 = lVar7 - lVar6;
          for (iVar8 = iVar5; -1 < iVar8; iVar8 = iVar8 - iVar3) {
            lVar1 = lVar6 + lVar4;
            iVar2 = param_1[lVar4];
            if (iVar2 <= param_1[lVar1]) break;
            param_1[lVar4] = param_1[lVar1];
            param_1[lVar1] = iVar2;
            iVar2 = param_2[lVar4];
            param_2[lVar4] = param_2[lVar1];
            lVar4 = lVar4 - lVar6;
            param_2[lVar1] = iVar2;
          }
          iVar5 = iVar5 + 1;
          lVar7 = lVar7 + 1;
        } while (lVar7 < param_3);
      }
      iVar3 = iVar3 / 2;
    } while (0 < iVar3);
  }
  return;
}



// ===== 0x180007de0  SMAEqsConstraintSolver::shell_sort =====

/* private: void __cdecl SMAEqsConstraintSolver::shell_sort(int * __ptr64,double * __ptr64,int)
   __ptr64 */

void __thiscall
SMAEqsConstraintSolver::shell_sort
          (SMAEqsConstraintSolver *this,int *param_1,double *param_2,int param_3)

{
  longlong lVar1;
  double dVar2;
  int iVar3;
  int iVar4;
  longlong lVar5;
  int iVar6;
  int iVar7;
  longlong lVar8;
  longlong lVar9;
  
                    /* 0x7de0  104  ?shell_sort@SMAEqsConstraintSolver@@AEAAXPEAHPEANH@Z */
  iVar4 = param_3 / 2;
  if (0 < iVar4) {
    do {
      lVar8 = (longlong)iVar4;
      if (lVar8 < param_3) {
        iVar7 = 0;
        lVar9 = lVar8;
        do {
          lVar5 = lVar9 - lVar8;
          for (iVar6 = iVar7; -1 < iVar6; iVar6 = iVar6 - iVar4) {
            iVar3 = param_1[lVar5];
            lVar1 = lVar8 + lVar5;
            if (iVar3 <= param_1[lVar1]) break;
            param_1[lVar5] = param_1[lVar1];
            param_1[lVar1] = iVar3;
            dVar2 = param_2[lVar5];
            param_2[lVar5] = param_2[lVar1];
            lVar5 = lVar5 - lVar8;
            param_2[lVar1] = dVar2;
          }
          iVar7 = iVar7 + 1;
          lVar9 = lVar9 + 1;
        } while (lVar9 < param_3);
      }
      iVar4 = iVar4 / 2;
    } while (0 < iVar4);
  }
  return;
}



// ===== 0x180007ea0  SMAEqsConstraintSolver::shell_sort =====

/* private: void __cdecl SMAEqsConstraintSolver::shell_sort(double * __ptr64,int * __ptr64,int)
   __ptr64 */

void __thiscall
SMAEqsConstraintSolver::shell_sort
          (SMAEqsConstraintSolver *this,double *param_1,int *param_2,int param_3)

{
  longlong lVar1;
  double dVar2;
  int iVar3;
  int iVar4;
  longlong lVar5;
  int iVar6;
  int iVar7;
  longlong lVar8;
  longlong lVar9;
  
                    /* 0x7ea0  105  ?shell_sort@SMAEqsConstraintSolver@@AEAAXPEANPEAHH@Z */
  iVar4 = param_3 / 2;
  if (0 < iVar4) {
    do {
      lVar8 = (longlong)iVar4;
      if (lVar8 < param_3) {
        iVar7 = 0;
        lVar9 = lVar8;
        do {
          lVar5 = lVar9 - lVar8;
          for (iVar6 = iVar7; -1 < iVar6; iVar6 = iVar6 - iVar4) {
            dVar2 = param_1[lVar5];
            lVar1 = lVar8 + lVar5;
            if (dVar2 <= param_1[lVar1]) break;
            param_1[lVar5] = param_1[lVar1];
            param_1[lVar1] = dVar2;
            iVar3 = param_2[lVar5];
            param_2[lVar5] = param_2[lVar1];
            lVar5 = lVar5 - lVar8;
            param_2[lVar1] = iVar3;
          }
          iVar7 = iVar7 + 1;
          lVar9 = lVar9 + 1;
        } while (lVar9 < param_3);
      }
      iVar4 = iVar4 / 2;
    } while (0 < iVar4);
  }
  return;
}



// ===== 0x180001d30  AmsCstEq::AmsCstEq =====

/* public: __cdecl AmsCstEq::AmsCstEq(void) __ptr64 */

AmsCstEq * __thiscall AmsCstEq::AmsCstEq(AmsCstEq *this)

{
                    /* 0x1d30  5  ??0AmsCstEq@@QEAA@XZ */
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  return this;
}



// ===== 0x180001c50  AmsCstEq::~AmsCstEq =====

/* public: __cdecl AmsCstEq::~AmsCstEq(void) __ptr64 */

void __thiscall AmsCstEq::~AmsCstEq(AmsCstEq *this)

{
                    /* 0x1c50  19  ??1AmsCstEq@@QEAA@XZ
                       0x1c50  98  ?__empty_global_delete@@YAXPEAX@Z
                       0x1c50  99  ?__empty_global_delete@@YAXPEAX_K@Z */
  return;
}



// ===== 0x180001d50  SMAEqsConstraintSolver::SMAEqsConstraintSolver =====

/* public: __cdecl SMAEqsConstraintSolver::SMAEqsConstraintSolver(int,int,int,int * __ptr64,int *
   __ptr64,class AmsCstEq * __ptr64,int) __ptr64 */

SMAEqsConstraintSolver * __thiscall
SMAEqsConstraintSolver::SMAEqsConstraintSolver
          (SMAEqsConstraintSolver *this,int param_1,int param_2,int param_3,int *param_4,
          int *param_5,AmsCstEq *param_6,int param_7)

{
  SMAEqsMemAllocator *this_00;
  undefined8 uVar1;
  
                    /* 0x1d50  10  ??0SMAEqsConstraintSolver@@QEAA@HHHPEAH0PEAVAmsCstEq@@H@Z */
  uVar1 = 0;
  *(undefined8 *)(this + 0xd8) = 0;
  *(undefined8 *)(this + 0x114) = 1;
  *(undefined8 *)this = 0x3ddb7cdfd9d7bdbb;
  *(undefined8 *)(this + 0x18) = 0x3d3c25c268497682;
  *(undefined8 *)(this + 0x20) = 0x3cd203af9ee75616;
  *(undefined8 *)(this + 8) = 0x3fb999999999999a;
  *(undefined8 *)(this + 0x10) = 0x3fb999999999999a;
  *(undefined2 *)(this + 0x11c) = 0;
  *(undefined8 *)(this + 0x38) = 0x3ff0000000000000;
  this[0x11e] = (SMAEqsConstraintSolver)0x0;
  *(int *)(this + 0xe0) = param_1;
  *(int *)(this + 0xe8) = param_2;
  *(int *)(this + 0xf8) = param_2;
  *(int *)(this + 0xec) = param_1;
  *(undefined8 *)(this + 0x40) = 0;
  *(int **)(this + 0x60) = param_4;
  *(int *)(this + 0xf0) = param_3;
  *(AmsCstEq **)(this + 0xd0) = param_6;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined8 *)(this + 200) = 0;
  *(undefined8 *)(this + 0xfc) = 0;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined8 *)(this + 0x10c) = 0;
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined8 *)(this + 0x88) = 0;
  *(undefined8 *)(this + 0x90) = 0;
  *(undefined8 *)(this + 0x104) = 0;
  *(undefined8 *)(this + 0xa0) = 0;
  *(undefined8 *)(this + 0xb0) = 0;
  *(undefined8 *)(this + 0xb8) = 0;
  *(undefined8 *)(this + 0x78) = 0;
  *(undefined8 *)(this + 0xa8) = 0;
  *(undefined8 *)(this + 0x98) = 0;
  *(undefined8 *)(this + 0x70) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(int **)(this + 0x48) = param_5;
  *(undefined8 *)(this + 0xc0) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  this_00 = mem_OperatorNewThrow(0x28);
  if (this_00 != (SMAEqsMemAllocator *)0x0) {
    uVar1 = SMAEqsMemAllocator::SMAEqsMemAllocator(this_00,(longlong)(param_1 << 0xc));
  }
  *(undefined8 *)(this + 0x120) = uVar1;
  return this;
}



// ===== 0x180001ee0  SMAEqsConstraintSolver::SMAEqsConstraintSolver =====

/* public: __cdecl SMAEqsConstraintSolver::SMAEqsConstraintSolver(void) __ptr64 */

SMAEqsConstraintSolver * __thiscall
SMAEqsConstraintSolver::SMAEqsConstraintSolver(SMAEqsConstraintSolver *this)

{
  int iVar1;
  char *pcVar2;
  double dVar3;
  
                    /* 0x1ee0  11  ??0SMAEqsConstraintSolver@@QEAA@XZ */
  *(undefined4 *)(this + 0x118) = 1;
  *(undefined8 *)(this + 0xd8) = 0;
  *(undefined8 *)this = 0x3ddb7cdfd9d7bdbb;
  *(undefined4 *)(this + 0x114) = 1;
  *(undefined8 *)(this + 0x18) = 0x3d3c25c268497682;
  *(undefined8 *)(this + 0x20) = 0x3cd203af9ee75616;
  *(undefined8 *)(this + 8) = 0x3fb999999999999a;
  *(undefined8 *)(this + 0x10) = 0x3fb999999999999a;
  *(undefined8 *)(this + 0x38) = 0x3ff0000000000000;
  *(undefined2 *)(this + 0x11c) = 0;
  this[0x11e] = (SMAEqsConstraintSolver)0x0;
  pcVar2 = getenv("ABA_CST_PIVTOL");
  if (pcVar2 != (char *)0x0) {
    dVar3 = atof(pcVar2);
    *(double *)(this + 8) = dVar3;
  }
  pcVar2 = getenv("ABA_CST_PRECISION");
  if (pcVar2 != (char *)0x0) {
    dVar3 = atof(pcVar2);
    *(double *)(this + 0x18) = dVar3;
  }
  pcVar2 = getenv("ABA_CST_PIV_LIMIT");
  if (pcVar2 != (char *)0x0) {
    dVar3 = atof(pcVar2);
    *(double *)this = dVar3;
  }
  pcVar2 = getenv("ABA_CST_STRATEGY");
  if (pcVar2 != (char *)0x0) {
    iVar1 = atoi(pcVar2);
    *(int *)(this + 0x114) = iVar1;
  }
  pcVar2 = getenv("ABA_CST_PIVTOLS1");
  if (pcVar2 != (char *)0x0) {
    dVar3 = atof(pcVar2);
    *(double *)(this + 0x10) = dVar3;
  }
  pcVar2 = getenv("ABA_CST_PRECISION2");
  if (pcVar2 != (char *)0x0) {
    dVar3 = atof(pcVar2);
    *(double *)(this + 0x20) = dVar3;
  }
  pcVar2 = getenv("ABA_CST_CHECK_ONLY");
  if (pcVar2 != (char *)0x0) {
    this[0x11c] = (SMAEqsConstraintSolver)0x1;
  }
  pcVar2 = getenv("ABA_CST_FAST_CLEANER");
  if (pcVar2 != (char *)0x0) {
    this[0x11d] = (SMAEqsConstraintSolver)0x1;
  }
  pcVar2 = getenv("ABA_CST_PIVOT_CONTROL");
  if (pcVar2 != (char *)0x0) {
    iVar1 = atoi(pcVar2);
    this[0x11e] = SUB41(iVar1,0);
  }
  *(undefined4 *)(this + 0xe0) = 0;
  *(undefined8 *)(this + 0xe8) = 0;
  *(undefined8 *)(this + 0xf8) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0x60) = 0;
  *(undefined4 *)(this + 0xf0) = 0;
  *(undefined8 *)(this + 0xd0) = 0;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined8 *)(this + 200) = 0;
  *(undefined8 *)(this + 0x100) = 0;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined8 *)(this + 0x10c) = 0;
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined8 *)(this + 0x88) = 0;
  *(undefined8 *)(this + 0x90) = 0;
  *(undefined8 *)(this + 0xa0) = 0;
  *(undefined8 *)(this + 0xb0) = 0;
  *(undefined8 *)(this + 0xb8) = 0;
  *(undefined8 *)(this + 0x78) = 0;
  *(undefined8 *)(this + 0xa8) = 0;
  *(undefined4 *)(this + 0x108) = 0;
  *(undefined8 *)(this + 0x98) = 0;
  *(undefined8 *)(this + 0x70) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x120) = 0;
  *(undefined8 *)(this + 0xc0) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  return this;
}



// ===== 0x180001370  SMAEqsConstraintEquations::AddCoeffs =====

/* public: void __cdecl SMAEqsConstraintEquations::AddCoeffs(int,int,int const * __ptr64,double
   const * __ptr64) __ptr64 */

void __thiscall
SMAEqsConstraintEquations::AddCoeffs
          (SMAEqsConstraintEquations *this,int param_1,int param_2,int *param_3,double *param_4)

{
  longlong lVar1;
  longlong lVar2;
  size_t _Size;
  size_t _Size_00;
  int iVar3;
  int iVar4;
  void *_Dst;
  void *_Dst_00;
  
                    /* 0x1370  41  ?AddCoeffs@SMAEqsConstraintEquations@@QEAAXHHPEBHPEBN@Z */
  if (*(int *)(this + 4) <= param_1) {
    Resize(this,param_1 + 1);
  }
  lVar1 = (longlong)param_1 * 4;
  lVar2 = (longlong)param_1 * 8;
  _Size = (longlong)param_2 * 8;
  _Size_00 = (longlong)param_2 * 4;
  iVar4 = *(int *)(lVar1 + *(longlong *)(this + 0x10));
  if (iVar4 + param_2 <= *(int *)(lVar1 + *(longlong *)(this + 8))) {
    memcpy((void *)(*(longlong *)(lVar2 + *(longlong *)(this + 0x18)) + (longlong)iVar4 * 4),param_3
           ,_Size_00);
    memcpy((void *)(*(longlong *)(*(longlong *)(this + 0x20) + lVar2) +
                   (longlong)*(int *)(*(longlong *)(this + 0x10) + lVar1) * 8),param_4,_Size);
    *(int *)(*(longlong *)(this + 0x10) + lVar1) =
         *(int *)(*(longlong *)(this + 0x10) + lVar1) + param_2;
    return;
  }
  iVar3 = *(int *)this;
  iVar4 = (iVar3 + -1 + iVar4 + param_2) / iVar3;
  _Dst = admC_GetTemporary((longlong)(iVar3 * iVar4) << 2,0x22);
  _Dst_00 = admC_GetTemporary((longlong)(*(int *)this * iVar4) << 3,0x22);
  memcpy(_Dst,*(void **)(lVar2 + *(longlong *)(this + 0x18)),
         (longlong)*(int *)(*(longlong *)(this + 0x10) + lVar1) << 2);
  memcpy((void *)((longlong)_Dst + (longlong)*(int *)(*(longlong *)(this + 0x10) + lVar1) * 4),
         param_3,_Size_00);
  memcpy(_Dst_00,*(void **)(lVar2 + *(longlong *)(this + 0x20)),
         (longlong)*(int *)(*(longlong *)(this + 0x10) + lVar1) << 3);
  memcpy((void *)((longlong)_Dst_00 + (longlong)*(int *)(*(longlong *)(this + 0x10) + lVar1) * 8),
         param_4,_Size);
  admC_ReturnTemporary(*(void **)(lVar2 + *(longlong *)(this + 0x18)),0x22);
  admC_ReturnTemporary(*(void **)(lVar2 + *(longlong *)(this + 0x20)),0x22);
  *(void **)(lVar2 + *(longlong *)(this + 0x18)) = _Dst;
  *(void **)(lVar2 + *(longlong *)(this + 0x20)) = _Dst_00;
  *(int *)(*(longlong *)(this + 0x10) + lVar1) =
       *(int *)(*(longlong *)(this + 0x10) + lVar1) + param_2;
  *(int *)(lVar1 + *(longlong *)(this + 8)) = *(int *)this * iVar4;
  return;
}



// ===== 0x180001550  SMAEqsConstraintEquations::AddToConstraintSolver =====

/* public: void __cdecl SMAEqsConstraintEquations::AddToConstraintSolver(class
   SMAEqsConstraintSolver * __ptr64) __ptr64 */

void __thiscall
SMAEqsConstraintEquations::AddToConstraintSolver
          (SMAEqsConstraintEquations *this,SMAEqsConstraintSolver *param_1)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  
                    /* 0x1550  43
                       ?AddToConstraintSolver@SMAEqsConstraintEquations@@QEAAXPEAVSMAEqsConstraintSolver@@@Z
                        */
  iVar1 = 0;
  if (0 < *(int *)(this + 4)) {
    lVar2 = 0;
    lVar3 = 0;
    do {
      iVar1 = iVar1 + 1;
      SMAEqsConstraintSolver::AddEquation
                (param_1,iVar1,*(int **)(*(longlong *)(this + 0x18) + lVar3),
                 *(double **)(lVar3 + *(longlong *)(this + 0x20)),
                 *(int *)(*(longlong *)(this + 0x10) + lVar2));
      lVar2 = lVar2 + 4;
      lVar3 = lVar3 + 8;
    } while (iVar1 < *(int *)(this + 4));
  }
  return;
}



// ===== 0x180001110  SMAEqsConstraintEquations::SMAEqsConstraintEquations =====

/* public: __cdecl SMAEqsConstraintEquations::SMAEqsConstraintEquations(int,int) __ptr64 */

SMAEqsConstraintEquations * __thiscall
SMAEqsConstraintEquations::SMAEqsConstraintEquations
          (SMAEqsConstraintEquations *this,int param_1,int param_2)

{
  void *pvVar1;
  
                    /* 0x1110  9  ??0SMAEqsConstraintEquations@@QEAA@HH@Z */
  *(undefined4 *)this = 0x40;
  *(int *)(this + 4) = param_1;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x40) = 4;
  *(code **)(this + 0x48) = SMABasPODCopy<int>;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined8 *)(this + 0x60) = 0;
  *(undefined8 *)(this + 0x68) = 0;
  if (param_1 < param_2) {
    param_1 = param_2;
  }
  *(int *)(this + 0x70) = param_1;
  pvVar1 = admC_GetTemporary((longlong)param_1 << 2,0x22);
  *(void **)(this + 8) = pvVar1;
  pvVar1 = admC_GetTemporary((longlong)*(int *)(this + 0x70) << 2,0x22);
  *(void **)(this + 0x10) = pvVar1;
  pvVar1 = admC_GetTemporary((longlong)*(int *)(this + 0x70) << 3,0x22);
  *(void **)(this + 0x18) = pvVar1;
  pvVar1 = admC_GetTemporary((longlong)*(int *)(this + 0x70) << 3,0x22);
  *(void **)(this + 0x20) = pvVar1;
  memset(*(void **)(this + 8),0,(longlong)*(int *)(this + 0x70) << 2);
  memset(*(void **)(this + 0x10),0,(longlong)*(int *)(this + 0x70) << 2);
  memset(*(void **)(this + 0x18),0,(longlong)*(int *)(this + 0x70) << 3);
  memset(*(void **)(this + 0x20),0,(longlong)*(int *)(this + 0x70) << 3);
  return this;
}



// ===== 0x1800082a0  SMAEqsConstraintSolverThreadTask::Run =====

/* public: virtual void __cdecl SMAEqsConstraintSolverThreadTask::Run(int) __ptr64 */

void __thiscall
SMAEqsConstraintSolverThreadTask::Run(SMAEqsConstraintSolverThreadTask *this,int param_1)

{
  undefined8 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  undefined8 uVar8;
  int iVar9;
  SMAEqsConstraintSolver *pSVar10;
  longlong lVar11;
  AmsCstEq *pAVar12;
  longlong lVar13;
  int iVar14;
  AmsCstEq *pAVar15;
  longlong lVar16;
  uint uVar17;
  ulonglong uVar18;
  
                    /* 0x82a0  85  ?Run@SMAEqsConstraintSolverThreadTask@@UEAAXH@Z */
  iVar9 = thr_AtomicCounter::Increment(*(thr_AtomicCounter **)(this + 0x58),1);
  if (iVar9 < *(int *)(this + 8)) {
    do {
      lVar13 = (longlong)iVar9;
      lVar16 = *(longlong *)(this + 0x20);
      iVar9 = *(int *)(lVar16 + lVar13 * 4);
      uVar18 = (ulonglong)iVar9;
      pAVar12 = (AmsCstEq *)(uVar18 * 0x38 + *(longlong *)(this + 0x50));
      iVar2 = *(int *)(*(longlong *)(this + 0x30) + lVar13 * 4);
      lVar5 = *(longlong *)(this + 0x28);
      lVar6 = *(longlong *)(this + 0x40);
      iVar3 = *(int *)(lVar16 + 4 + lVar13 * 4);
      iVar4 = *(int *)(*(longlong *)(this + 0x30) + 4 + lVar13 * 4);
      iVar14 = 0;
      if (iVar9 < *(int *)(lVar16 + 4 + lVar13 * 4)) {
        lVar16 = uVar18 * 4;
        pAVar15 = pAVar12;
        do {
          lVar11 = (longlong)*(int *)(lVar16 + *(longlong *)(this + 0x38)) * 0x38;
          lVar7 = *(longlong *)(this + 0x48);
          uVar8 = ((undefined8 *)(lVar11 + lVar7))[1];
          *(undefined8 *)pAVar15 = *(undefined8 *)(lVar11 + lVar7);
          *(undefined8 *)(pAVar15 + 8) = uVar8;
          puVar1 = (undefined8 *)(lVar11 + 0x10 + lVar7);
          uVar8 = puVar1[1];
          *(undefined8 *)(pAVar15 + 0x10) = *puVar1;
          *(undefined8 *)(pAVar15 + 0x18) = uVar8;
          puVar1 = (undefined8 *)(lVar11 + 0x20 + lVar7);
          uVar8 = puVar1[1];
          *(undefined8 *)(pAVar15 + 0x20) = *puVar1;
          *(undefined8 *)(pAVar15 + 0x28) = uVar8;
          *(undefined8 *)(pAVar15 + 0x30) = *(undefined8 *)(lVar11 + 0x30 + lVar7);
          iVar14 = iVar14 + *(int *)(pAVar15 + 0x14);
          uVar17 = (int)uVar18 + 1;
          uVar18 = (ulonglong)uVar17;
          lVar16 = lVar16 + 4;
          pAVar15 = pAVar15 + 0x38;
        } while ((int)uVar17 < *(int *)(*(longlong *)(this + 0x20) + 4 + lVar13 * 4));
      }
      pSVar10 = mem_OperatorNewThrow(0x128);
      if (pSVar10 == (SMAEqsConstraintSolver *)0x0) {
        pSVar10 = (SMAEqsConstraintSolver *)0x0;
      }
      else {
        pSVar10 = (SMAEqsConstraintSolver *)
                  SMAEqsConstraintSolver::SMAEqsConstraintSolver
                            (pSVar10,iVar3 - iVar9,iVar4 - iVar2,*(int *)(this + 0xc),
                             (int *)(lVar5 + (longlong)iVar2 * 4),
                             (int *)(lVar6 + (longlong)iVar2 * 4),pAVar12,iVar14);
      }
      SMAEqsConstraintSolver::Permute(pSVar10,*(int **)(this + 0x18));
      SMAEqsConstraintSolver::SetParameter(pSVar10,5,0.0);
      SMAEqsConstraintSolver::Reduce(pSVar10,1);
      *(SMAEqsConstraintSolver **)(*(longlong *)(this + 0x68) + lVar13 * 8) = pSVar10;
      iVar9 = thr_AtomicCounter::Increment(*(thr_AtomicCounter **)(this + 0x58),1);
    } while (iVar9 < *(int *)(this + 8));
  }
                    /* WARNING: Could not recover jumptable at 0x000180008434. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(longlong **)(this + 0x60) + 8))
            (*(longlong **)(this + 0x60),*(undefined4 *)(this + 0x10));
  return;
}



// ===== 0x180002240  SMAEqsConstraintSolver::~SMAEqsConstraintSolver =====

/* public: __cdecl SMAEqsConstraintSolver::~SMAEqsConstraintSolver(void) __ptr64 */

void __thiscall SMAEqsConstraintSolver::~SMAEqsConstraintSolver(SMAEqsConstraintSolver *this)

{
  void *pvVar1;
  SMAEqsMemAllocator *this_00;
  SMABasCamCacheManager *this_01;
  ulonglong uVar2;
  uint uVar3;
  ulonglong uVar4;
  
                    /* 0x2240  24  ??1SMAEqsConstraintSolver@@QEAA@XZ */
  uVar2 = 0;
  if ((*(longlong *)(this + 0xd0) != 0) && (*(int *)(this + 0x118) != 0)) {
    if (*(longlong *)(this + 0xc0) == 0) {
      uVar4 = uVar2;
      if (0 < *(int *)(this + 0xec)) {
        do {
          if (*(longlong *)(uVar2 + 0x20 + *(longlong *)(this + 0xd0)) != 0) {
            if (*(SMAEqsMemAllocator **)(this + 0x120) == (SMAEqsMemAllocator *)0x0) {
              mem_Free();
            }
            else {
              SMAEqsMemAllocator::Free
                        (*(SMAEqsMemAllocator **)(this + 0x120),
                         (double **)
                         ((longlong)(int)uVar4 * 0x38 + *(longlong *)(this + 0xd0) + 0x20));
            }
          }
          uVar3 = (int)uVar4 + 1;
          uVar2 = uVar2 + 0x38;
          uVar4 = (ulonglong)uVar3;
        } while ((int)uVar3 < *(int *)(this + 0xec));
      }
    }
    else {
      mem_Free();
      mem_Free(*(undefined8 *)(this + 0x30));
    }
    pvVar1 = *(void **)(this + 0xd0);
    if (pvVar1 != (void *)0x0) {
      _eh_vector_destructor_iterator_
                (pvVar1,0x38,*(__uint64 *)((longlong)pvVar1 + -8),AmsCstEq::~AmsCstEq);
      mem_Free((__uint64 *)((longlong)pvVar1 + -8));
    }
  }
  if (*(void **)(this + 0x40) != (void *)0x0) {
    admC_ReturnTemporary(*(void **)(this + 0x40),0x22);
  }
  if ((*(void **)(this + 0x48) != (void *)0x0) && (*(int *)(this + 0x118) != 0)) {
    admC_ReturnTemporary(*(void **)(this + 0x48),0x22);
  }
  if ((*(void **)(this + 0x60) != (void *)0x0) && (*(int *)(this + 0x118) != 0)) {
    admC_ReturnTemporary(*(void **)(this + 0x60),0x22);
  }
  if (*(void **)(this + 0x50) != (void *)0x0) {
    admC_ReturnTemporary(*(void **)(this + 0x50),0x22);
  }
  if (*(longlong *)(this + 200) != 0) {
    mem_Free();
  }
  if (*(void **)(this + 0x68) != (void *)0x0) {
    admC_ReturnTemporary(*(void **)(this + 0x68),0x22);
  }
  if (*(void **)(this + 0x80) != (void *)0x0) {
    admC_ReturnTemporary(*(void **)(this + 0x80),0x22);
  }
  if (*(void **)(this + 0x98) != (void *)0x0) {
    admC_ReturnTemporary(*(void **)(this + 0x98),0x22);
  }
  if (*(longlong *)(this + 0xa0) != 0) {
    mem_Free();
  }
  if (*(longlong *)(this + 0xb0) != 0) {
    mem_Free();
  }
  if (*(longlong *)(this + 0xb8) != 0) {
    mem_Free();
  }
  if (*(longlong *)(this + 0x78) != 0) {
    mem_Free();
  }
  if (*(longlong *)(this + 0xa8) != 0) {
    mem_Free();
  }
  if (*(void **)(this + 0x70) != (void *)0x0) {
    admC_ReturnTemporary(*(void **)(this + 0x70),0x22);
  }
  if (*(void **)(this + 0x28) != (void *)0x0) {
    admC_ReturnTemporary(*(void **)(this + 0x28),0x22);
  }
  this_00 = *(SMAEqsMemAllocator **)(this + 0x120);
  if (this_00 != (SMAEqsMemAllocator *)0x0) {
    SMAEqsMemAllocator::~SMAEqsMemAllocator(this_00);
    mem_Free(this_00);
  }
  *(undefined8 *)(this + 0xd0) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0x60) = 0;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined8 *)(this + 200) = 0;
  *(undefined8 *)(this + 0x98) = 0;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined8 *)(this + 0x10c) = 0;
  *(undefined8 *)(this + 0xd8) = 0;
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined8 *)(this + 0x88) = 0;
  *(undefined8 *)(this + 0x90) = 0;
  *(undefined8 *)(this + 0x70) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x104) = 0;
  *(undefined8 *)(this + 0xa0) = 0;
  *(undefined8 *)(this + 0xb0) = 0;
  *(undefined8 *)(this + 0xb8) = 0;
  *(undefined8 *)(this + 0x78) = 0;
  *(undefined8 *)(this + 0xa8) = 0;
  *(undefined8 *)(this + 0x120) = 0;
  *(undefined8 *)(this + 0xc0) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  this_01 = SMABasAtiGlobalSingleton<SMABasCamCacheManager>::Instance();
  SMABasCamCacheManager::ClearFreeList(this_01);
  return;
}

