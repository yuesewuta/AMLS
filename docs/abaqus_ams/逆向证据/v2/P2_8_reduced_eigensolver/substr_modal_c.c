
/* private: void __cdecl pme_SmpReducedEigenSolver::SmpRitzProjectionOnSubstrModalSpace(double const
   * __ptr64,int,int,int,double * __ptr64,int,int,double,bool) __ptr64 */

void __thiscall
pme_SmpReducedEigenSolver::SmpRitzProjectionOnSubstrModalSpace
          (pme_SmpReducedEigenSolver *this,double *param_1,int param_2,int param_3,int param_4,
          double *param_5,int param_6,int param_7,double param_8,bool param_9)

{
  pme_SmpReducedEigenSolver *ppVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  uint uVar4;
  uint uVar5;
  __uint64 _Var6;
  int *piVar7;
  pme_SmpReducedEigenSolver *ppVar8;
  SMAEqsPmeRitzProjOnAThreadTask *this_00;
  SMABasAtiThreadTask *pSVar9;
  thr_ThreadPool *this_01;
  longlong lVar10;
  int iVar11;
  ulonglong uVar12;
  int iVar13;
  ulonglong uVar14;
  
                    /* 0x12fbb0  2605
                       ?SmpRitzProjectionOnSubstrModalSpace@pme_SmpReducedEigenSolver@@AEAAXPEBNHHHPEANHHN_N@Z
                        */
  memset(param_5,0,(longlong)param_3 * (longlong)param_6 * 8);
  uVar4 = NumberOfBlocks(param_3,param_7);
  uVar14 = (ulonglong)(int)uVar4;
  uVar12 = (ulonglong)(int)(uVar4 + 1);
  auVar2._8_8_ = 0;
  auVar2._0_8_ = uVar12;
  _Var6 = SUB168(ZEXT816(4) * auVar2,0);
  if (SUB168(ZEXT816(4) * auVar2,8) != 0) {
    _Var6 = 0xffffffffffffffff;
  }
  piVar7 = mem_OperatorNewThrowBuiltin(_Var6);
  iVar13 = 0;
  if (0 < (longlong)uVar12) {
    lVar10 = 0;
    do {
      if (iVar13 < param_3) {
        piVar7[lVar10] = iVar13;
        iVar13 = iVar13 + param_7;
      }
      else {
        piVar7[lVar10] = param_3;
      }
      lVar10 = lVar10 + 1;
    } while (lVar10 < (longlong)uVar12);
  }
  auVar3._8_8_ = 0;
  auVar3._0_8_ = uVar14;
  _Var6 = SUB168(ZEXT816(4) * auVar3,0);
  if (SUB168(ZEXT816(4) * auVar3,8) != 0) {
    _Var6 = 0xffffffffffffffff;
  }
  ppVar8 = mem_OperatorNewThrowBuiltin(_Var6);
  ppVar1 = this + 0x270;
  *(pme_SmpReducedEigenSolver **)ppVar1 = ppVar8;
  iVar13 = 0;
  if (((0 < (int)uVar4) && (0xf < uVar4)) &&
     ((ppVar1 < ppVar8 || (ppVar8 + (longlong)(int)(uVar4 - 1) * 4 < ppVar1)))) {
    uVar5 = uVar4 & 0x8000000f;
    if ((int)uVar5 < 0) {
      uVar5 = (uVar5 - 1 | 0xfffffff0) + 1;
    }
    iVar11 = 8;
    ppVar8 = ppVar8 + 0x20;
    do {
      *(uint *)(ppVar8 + -0x20) = (uVar4 - iVar13) + -1;
      *(uint *)(ppVar8 + -0x1c) = (uVar4 - (iVar13 + 1)) + -1;
      *(uint *)(ppVar8 + -0x18) = (uVar4 - (iVar13 + 2)) + -1;
      *(uint *)(ppVar8 + -0x14) = (uVar4 - (iVar13 + 3)) + -1;
      *(uint *)(ppVar8 + -0x10) = (uVar4 - (iVar11 + -4)) + -1;
      *(uint *)(ppVar8 + -0xc) = (uVar4 - (iVar11 + -3)) + -1;
      *(uint *)(ppVar8 + -8) = (uVar4 - (iVar11 + -2)) + -1;
      *(uint *)(ppVar8 + -4) = (uVar4 - (iVar11 + -1)) + -1;
      *(uint *)ppVar8 = (uVar4 - iVar11) + -1;
      *(uint *)(ppVar8 + 4) = (uVar4 - (iVar11 + 1)) + -1;
      *(uint *)(ppVar8 + 8) = (uVar4 - (iVar11 + 2)) + -1;
      *(uint *)(ppVar8 + 0xc) = (uVar4 - (iVar11 + 3)) + -1;
      *(uint *)(ppVar8 + 0x10) = (uVar4 - (iVar11 + 4)) + -1;
      *(uint *)(ppVar8 + 0x14) = (uVar4 - (iVar11 + 5)) + -1;
      *(uint *)(ppVar8 + 0x18) = (uVar4 - (iVar11 + 6)) + -1;
      *(uint *)(ppVar8 + 0x1c) = (uVar4 - (iVar11 + 7)) + -1;
      iVar13 = iVar13 + 0x10;
      iVar11 = iVar11 + 0x10;
      ppVar8 = ppVar8 + 0x40;
    } while (iVar13 < (int)(uVar4 - uVar5));
  }
  lVar10 = (longlong)iVar13;
  if (lVar10 < (longlong)uVar14) {
    iVar13 = uVar4 - iVar13;
    do {
      iVar13 = iVar13 + -1;
      *(int *)(*(longlong *)ppVar1 + lVar10 * 4) = iVar13;
      lVar10 = lVar10 + 1;
    } while (lVar10 < (longlong)uVar14);
  }
  thr_AtomicType<int>::operator=((thr_AtomicType<int> *)(this + 0x170),0);
  iVar13 = 1;
  if (1 < *(int *)(this + 8)) {
    do {
      this_00 = mem_OperatorNewThrow(0x60);
      if (this_00 == (SMAEqsPmeRitzProjOnAThreadTask *)0x0) {
        pSVar9 = (SMABasAtiThreadTask *)0x0;
      }
      else {
        pSVar9 = (SMABasAtiThreadTask *)
                 SMAEqsPmeRitzProjOnAThreadTask::SMAEqsPmeRitzProjOnAThreadTask
                           (this_00,this,iVar13,param_1,param_2,param_3,piVar7,uVar4,param_4,param_5
                            ,param_6,param_8,param_9,*(int *)(this + 8),(thr_Barrier *)(this + 0x20)
                           );
      }
      this_01 = thr_GlobalSingleton<thr_ThreadPool>::Instance();
      thr_ThreadPool::RunTask(this_01,pSVar9,false,0);
      iVar13 = iVar13 + 1;
    } while (iVar13 < *(int *)(this + 8));
  }
  RitzProjectionOnAThreadTask
            (this,0,param_1,param_2,param_3,piVar7,uVar4,param_4,param_5,param_6,param_8,param_9);
  (**(code **)(*(longlong *)(this + 0x20) + 8))(this + 0x20,*(undefined4 *)(this + 8));
  mem_Free(*(undefined8 *)(this + 0x270));
  *(undefined8 *)(this + 0x270) = 0;
  mem_Free(piVar7);
  return;
}

