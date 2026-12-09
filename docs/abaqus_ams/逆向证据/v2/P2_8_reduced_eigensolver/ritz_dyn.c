
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: void __cdecl pme_SmpReducedEigenSolver::SmpRitzAnalysisWithDynamicModes(double const *
   __ptr64,int,int,class pme_EigenSolutionData * __ptr64) __ptr64 */

void __thiscall
pme_SmpReducedEigenSolver::SmpRitzAnalysisWithDynamicModes
          (pme_SmpReducedEigenSolver *this,double *param_1,int param_2,int param_3,
          pme_EigenSolutionData *param_4)

{
  _iobuf *_File;
  int iVar1;
  pme_EigenSolutionData *this_00;
  uint uVar2;
  int iVar3;
  double *pdVar4;
  double *pdVar5;
  pme_SmpDenseEigenSolver *this_01;
  longlong lVar6;
  uint uVar7;
  __uint64 _Var8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  undefined1 auStackY_588 [32];
  int local_524;
  int local_520;
  omi_Timer local_518 [48];
  __uint64 local_4e8;
  double *local_4e0;
  double *local_4d8;
  pme_EigenSolutionData *local_4d0;
  double *local_4c8;
  undefined8 local_4c0;
  pme_SmpDenseEigenSolver *local_4b8;
  pme_TextErrorHandler local_4a8 [1040];
  ulonglong local_98;
  
                    /* 0x12f5c0  2604
                       ?SmpRitzAnalysisWithDynamicModes@pme_SmpReducedEigenSolver@@AEAAXPEBNHHPEAVpme_EigenSolutionData@@@Z
                        */
  local_4c0 = 0xfffffffffffffffe;
  local_98 = DAT_1801d78a8 ^ (ulonglong)auStackY_588;
  local_4d0 = param_4;
  local_520 = param_2;
  local_4c8 = param_1;
  omi_Timer::omi_Timer(local_518);
  _Var8 = (longlong)(param_3 * param_3) << 3;
  local_4e8 = _Var8;
  pdVar4 = admC_GetTemporary(_Var8,0x22);
  local_4e0 = pdVar4;
  pdVar5 = admC_GetTemporary(_Var8,0x22);
  uVar2 = (param_3 + -1 + *(int *)(this + 8)) / *(int *)(this + 8);
  uVar7 = 0x90;
  if ((int)uVar2 < 0x91) {
    uVar7 = uVar2;
  }
  local_4d8 = pdVar5;
  if (*(FILE **)(this + 0x378) != (FILE *)0x0) {
    fprintf(*(FILE **)(this + 0x378)," ======= Ritz Projectoin Onto Dynamic Modes ======= \n");
    fprintf(*(FILE **)(this + 0x378)," DYNMOD: Column blockSize for ritz projection = %d\n",
            (ulonglong)uVar7);
    lVar6 = (longlong)(int)(param_2 * uVar7) * (longlong)*(int *)(this + 8) * 8;
    dVar9 = (double)lVar6;
    if (lVar6 < 0) {
      dVar9 = dVar9 + 1.8446744073709552e+19;
    }
    fprintf(*(FILE **)(this + 0x378)," DYNMOD: Work space size  for ritz projection = %15.6f MB\n",
            dVar9 * 0.0009765625 * 0.0009765625);
    fflush(*(FILE **)(this + 0x378));
  }
  omi_Timer::Start(local_518);
  SmpRitzProjectionOnSubstrModalSpace(this,param_1,param_2,param_3,1,pdVar4,param_3,uVar7,1.0,true);
  omi_Timer::Stop(local_518);
  dVar9 = omi_Timer::GetElapsedTime(local_518);
  if (*(FILE **)(this + 0x378) != (FILE *)0x0) {
    fprintf(*(FILE **)(this + 0x378)," DYNMOD: projection of KA is done!\n");
    fflush(*(FILE **)(this + 0x378));
  }
  omi_Timer::Start(local_518);
  SmpRitzProjectionOnSubstrModalSpace(this,param_1,param_2,param_3,2,pdVar5,param_3,uVar7,1.0,true);
  omi_Timer::Stop(local_518);
  dVar10 = omi_Timer::GetElapsedTime(local_518);
  if (*(FILE **)(this + 0x378) != (FILE *)0x0) {
    fprintf(*(FILE **)(this + 0x378)," DYNMOD: projection of MA is done!\n");
    fflush(*(FILE **)(this + 0x378));
    if (*(FILE **)(this + 0x378) != (FILE *)0x0) {
      fprintf(*(FILE **)(this + 0x378)," ======= Ritz EigenProblem Solve ======= \n");
      fflush(*(FILE **)(this + 0x378));
    }
  }
  omi_Timer::Start(local_518);
  this_01 = (pme_SmpDenseEigenSolver *)0x0;
  local_524 = 0;
  local_4b8 = mem_OperatorNewThrow(0x198);
  if (local_4b8 != (pme_SmpDenseEigenSolver *)0x0) {
    this_01 = (pme_SmpDenseEigenSolver *)
              pme_SmpDenseEigenSolver::pme_SmpDenseEigenSolver
                        (local_4b8,'U',param_3,pdVar4,pdVar5,0.0,1e+36,true,*(int *)(this + 8),
                         *(_iobuf **)(this + 0x378),*(int *)(this + 0x370));
  }
  pdVar4 = admC_GetTemporary(local_4e8,0x22);
  pdVar5 = admC_GetTemporary((longlong)param_3 << 3,0x22);
  iVar3 = pme_SmpDenseEigenSolver::Solve(this_01,&local_524,pdVar5,pdVar4);
  if (this_01 != (pme_SmpDenseEigenSolver *)0x0) {
    pme_SmpDenseEigenSolver::~pme_SmpDenseEigenSolver(this_01);
    mem_Free(this_01);
  }
  omi_Timer::Stop(local_518);
  dVar11 = omi_Timer::GetElapsedTime(local_518);
  admC_ReturnTemporary(local_4e0,0x22);
  admC_ReturnTemporary(local_4d8,0x22);
  iVar1 = local_524;
  if (iVar3 == 0) {
    _File = *(_iobuf **)(this + 0x378);
    if (local_524 == 0) {
      if (_File != (_iobuf *)0x0) {
        fprintf(_File," DYNMOD: Number of dynamic modes = %d\n",0);
        fflush(*(FILE **)(this + 0x378));
      }
      admC_ReturnTemporary(pdVar5,0x22);
      admC_ReturnTemporary(pdVar4,0x22);
    }
    else {
      pme_PrintNamedEigenvalues(_File,local_524,pdVar5,"Dynamic");
      this_00 = local_4d0;
      iVar3 = local_520;
      pme_EigenSolutionData::InitializeDynamicModes
                (local_4d0,iVar1,(longlong)(int)(local_520 * uVar7 * 8),0x36,*(int *)(this + 8));
      pme_EigenSolutionData::SetDynamicEigenValues(this_00,pdVar5,iVar1);
      admC_ReturnTemporary(pdVar5,0x22);
      if (*(FILE **)(this + 0x378) != (FILE *)0x0) {
        fprintf(*(FILE **)(this + 0x378)," ======= Ritz EigenVector Recovery ======= \n");
        fprintf(*(FILE **)(this + 0x378)," DYNMOD: Dynamic mode recovery blockSize = %d\n",0x90);
        fflush(*(FILE **)(this + 0x378));
      }
      omi_Timer::Start(local_518);
      SmpRitzRecoveryForDynamicModes
                (this,local_4c8,iVar3,param_3,pdVar4,iVar1,0x90,
                 *(SMAEqsPmeBlockedDenseMatrix **)(this_00 + 0x438));
      omi_Timer::Stop(local_518);
      dVar12 = omi_Timer::GetElapsedTime(local_518);
      admC_ReturnTemporary(pdVar4,0x22);
      if (*(FILE **)(this + 0x378) != (FILE *)0x0) {
        fprintf(*(FILE **)(this + 0x378)," DYNMOD: Ritz Ka Projection    Time = %10.2f sec\n",
                (double)(float)(dVar9 + 0.0));
        fprintf(*(FILE **)(this + 0x378)," DYNMOD: Ritz Ma Projection    Time = %10.2f sec\n",
                (double)(float)(dVar10 + 0.0));
        fprintf(*(FILE **)(this + 0x378)," DYNMOD: Solving Ritz Projblem Time = %10.2f sec\n",
                (double)(float)(dVar11 + 0.0));
        fprintf(*(FILE **)(this + 0x378)," DYNMOD: Ritz vector recovery  Time = %10.2f sec\n",
                (double)(float)(dVar12 + 0.0));
        fflush(*(FILE **)(this + 0x378));
      }
    }
  }
  else {
    if (*(longlong *)(this + 0x378) != 0) {
      pme_TextErrorHandler::pme_TextErrorHandler(local_4a8,iVar3);
      pme_TextErrorHandler::Report(local_4a8,*(_iobuf **)(this + 0x378));
      SMAEqsDynGpu::~SMAEqsDynGpu((SMAEqsDynGpu *)local_4a8);
    }
    admC_ReturnTemporary(pdVar4,0x22);
    admC_ReturnTemporary(pdVar5,0x22);
  }
  return;
}

