
/* private: void __cdecl pme_SmpReducedEigenSolver::SmpRitzProjectionOnV1(int,char,double *
   __ptr64,int,int,double) __ptr64 */

void __thiscall
pme_SmpReducedEigenSolver::SmpRitzProjectionOnV1
          (pme_SmpReducedEigenSolver *this,int param_1,char param_2,double *param_3,int param_4,
          int param_5,double param_6)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  pme_RitzProjectionThreadTask *this_00;
  SMABasAtiThreadTask *pSVar6;
  thr_ThreadPool *this_01;
  uint uVar7;
  longlong lVar8;
  ulonglong uVar9;
  uint *puVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  
  uVar7 = 0;
                    /* 0x12ff40  2606
                       ?SmpRitzProjectionOnV1@pme_SmpReducedEigenSolver@@AEAAXHDPEANHHN@Z */
  uVar1 = *(uint *)(this + 0x2cc);
  iVar11 = 0;
  if (0 < (int)uVar1) {
    iVar12 = iVar11;
    if ((7 < uVar1) && (iVar12 = 0, uVar7 = 0, 1 < DAT_1801d78b8)) {
      uVar13 = 0;
      uVar14 = 0;
      uVar15 = 0;
      uVar16 = 0;
      uVar17 = 0;
      uVar18 = 0;
      uVar19 = 0;
      uVar20 = 0;
      uVar7 = uVar1 & 0x80000007;
      if ((int)uVar7 < 0) {
        uVar7 = (uVar7 - 1 | 0xfffffff8) + 1;
      }
      lVar8 = 0;
      piVar5 = (int *)(*(longlong *)(this + 0x368) + 0x30);
      do {
        iVar12 = piVar5[6];
        iVar2 = *piVar5;
        iVar3 = piVar5[-6];
        iVar4 = piVar5[-0xc];
        uVar13 = (uint)((int)uVar13 < iVar4) * iVar4 | ((int)uVar13 >= iVar4) * uVar13;
        uVar14 = (uint)((int)uVar14 < iVar3) * iVar3 | ((int)uVar14 >= iVar3) * uVar14;
        uVar15 = (uint)((int)uVar15 < iVar2) * iVar2 | ((int)uVar15 >= iVar2) * uVar15;
        uVar16 = (uint)((int)uVar16 < iVar12) * iVar12 | ((int)uVar16 >= iVar12) * uVar16;
        iVar12 = piVar5[0x1e];
        iVar2 = piVar5[0x18];
        iVar3 = piVar5[0x12];
        iVar4 = piVar5[0xc];
        uVar17 = (uint)((int)uVar17 < iVar4) * iVar4 | ((int)uVar17 >= iVar4) * uVar17;
        uVar18 = (uint)((int)uVar18 < iVar3) * iVar3 | ((int)uVar18 >= iVar3) * uVar18;
        uVar19 = (uint)((int)uVar19 < iVar2) * iVar2 | ((int)uVar19 >= iVar2) * uVar19;
        uVar20 = (uint)((int)uVar20 < iVar12) * iVar12 | ((int)uVar20 >= iVar12) * uVar20;
        iVar11 = iVar11 + 8;
        lVar8 = lVar8 + 8;
        piVar5 = piVar5 + 0x30;
      } while (lVar8 < (int)(uVar1 - uVar7));
      uVar7 = ((int)uVar13 < (int)uVar17) * uVar17 | ((int)uVar13 >= (int)uVar17) * uVar13;
      uVar13 = ((int)uVar14 < (int)uVar18) * uVar18 | ((int)uVar14 >= (int)uVar18) * uVar14;
      uVar14 = ((int)uVar15 < (int)uVar19) * uVar19 | ((int)uVar15 >= (int)uVar19) * uVar15;
      uVar15 = ((int)uVar16 < (int)uVar20) * uVar20 | ((int)uVar16 >= (int)uVar20) * uVar16;
      uVar7 = ((int)uVar7 < (int)uVar14) * uVar14 | ((int)uVar7 >= (int)uVar14) * uVar7;
      uVar13 = ((int)uVar13 < (int)uVar15) * uVar15 | ((int)uVar13 >= (int)uVar15) * uVar13;
      uVar7 = ((int)uVar7 < (int)uVar13) * uVar13 | ((int)uVar7 >= (int)uVar13) * uVar7;
      iVar12 = iVar11;
    }
    if (iVar12 < (int)uVar1) {
      puVar10 = (uint *)(*(longlong *)(this + 0x368) + (longlong)iVar12 * 0x18);
      uVar9 = (ulonglong)(uVar1 - iVar12);
      do {
        uVar1 = *puVar10;
        if ((int)*puVar10 <= (int)uVar7) {
          uVar1 = uVar7;
        }
        uVar7 = uVar1;
        puVar10 = puVar10 + 6;
        uVar9 = uVar9 - 1;
      } while (uVar9 != 0);
    }
  }
  iVar11 = *(int *)(this + 0x2d0);
  if (*(FILE **)(this + 0x378) != (FILE *)0x0) {
    fprintf(*(FILE **)(this + 0x378)," Ritz Projection: UPLO = %c\n",(ulonglong)(uint)(int)param_2);
    fprintf(*(FILE **)(this + 0x378)," Ritz Projection: Maximum blocksize = %6d\n",(ulonglong)uVar7)
    ;
    fprintf(*(FILE **)(this + 0x378)," Ritz Projection: Workspace size    = %ld MB\n",
            ((longlong)*(int *)(this + 8) * (longlong)iVar11 * (longlong)(int)uVar7 &
            0x1fffffffffffffffU) >> 0x11);
    fflush(*(FILE **)(this + 0x378));
  }
  memset(param_3,0,(longlong)param_4 * (longlong)param_5 * 8);
  SMAEqsPmeSmpTaskScheduler::SetupScheduler
            (*(SMAEqsPmeSmpTaskScheduler **)(this + 0x1c0),2,*(int *)(this + 0x2cc),
             *(pme_SuperStructure **)(this + 0x2e0),*(pme_V1SparseColumnBlockData **)(this + 0x368),
             0,0);
  thr_AtomicType<int>::operator=((thr_AtomicType<int> *)(this + 0x1c8),0);
  thr_AtomicType<int>::operator=((thr_AtomicType<int> *)(this + 0x218),0);
  iVar11 = 1;
  if (1 < *(int *)(this + 8)) {
    do {
      this_00 = mem_OperatorNewThrow(0x40);
      if (this_00 == (pme_RitzProjectionThreadTask *)0x0) {
        pSVar6 = (SMABasAtiThreadTask *)0x0;
      }
      else {
        pSVar6 = (SMABasAtiThreadTask *)
                 pme_RitzProjectionThreadTask::pme_RitzProjectionThreadTask
                           (this_00,this,param_1,param_2,param_3,param_4,param_6,iVar11,
                            *(int *)(this + 8),(thr_Barrier *)(this + 0x20));
      }
      this_01 = thr_GlobalSingleton<thr_ThreadPool>::Instance();
      thr_ThreadPool::RunTask(this_01,pSVar6,false,0);
      iVar11 = iVar11 + 1;
    } while (iVar11 < *(int *)(this + 8));
  }
  RitzProjectionThreadTask(this,0,param_1,param_2,param_3,param_4,(int)param_6);
                    /* WARNING: Could not recover jumptable at 0x000180130242. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(longlong *)(this + 0x20) + 8))(this + 0x20,*(undefined4 *)(this + 8));
  return;
}

