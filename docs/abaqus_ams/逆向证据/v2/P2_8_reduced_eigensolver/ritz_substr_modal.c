
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: int __cdecl pme_SmpReducedEigenSolver::SmpRitzAnalysisOnSubstrModalSpace(double const *
   __ptr64,int,int,class pme_EigenSolutionData * __ptr64,int,double) __ptr64 */

int __thiscall
pme_SmpReducedEigenSolver::SmpRitzAnalysisOnSubstrModalSpace
          (pme_SmpReducedEigenSolver *this,double *param_1,int param_2,int param_3,
          pme_EigenSolutionData *param_4,int param_5,double param_6)

{
  pme_EigenSolutionData *this_00;
  uint uVar1;
  int iVar2;
  double *pdVar3;
  double *pdVar4;
  double *_Src;
  pme_SmpDenseEigenSolver *_Src_00;
  pme_SmpDenseEigenSolver *this_01;
  longlong lVar5;
  __uint64 _Var6;
  uint uVar7;
  uint uVar8;
  longlong lVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  undefined1 auStackY_598 [32];
  uint local_538;
  int local_534;
  int local_530;
  double *local_528;
  double *local_520;
  double *local_518;
  pme_SmpDenseEigenSolver *local_510;
  double *local_508;
  pme_SmpDenseEigenSolver *local_500;
  omi_Timer local_4f8 [48];
  pme_EigenSolutionData *local_4c8;
  undefined8 local_4c0;
  pme_TextErrorHandler local_4b8 [1040];
  ulonglong local_a8;
  int iVar9;
  pme_SmpDenseEigenSolver *ppVar10;
  
                    /* 0x12edd0  2603
                       ?SmpRitzAnalysisOnSubstrModalSpace@pme_SmpReducedEigenSolver@@AEAAHPEBNHHPEAVpme_EigenSolutionData@@HN@Z
                        */
  local_4c0 = 0xfffffffffffffffe;
  local_a8 = DAT_1801d78a8 ^ (ulonglong)auStackY_598;
  lVar11 = (longlong)param_3;
  local_4c8 = param_4;
  local_530 = param_2;
  local_518 = param_1;
  omi_Timer::omi_Timer(local_4f8);
  dVar15 = *(double *)(*(longlong *)(param_4 + 0x418) + -8 + (longlong)param_5 * 8) / param_6;
  _Var6 = (longlong)(param_3 * param_3) << 3;
  pdVar3 = admC_GetTemporary(_Var6,0x22);
  local_520 = pdVar3;
  pdVar4 = admC_GetTemporary(_Var6,0x22);
  local_528 = pdVar4;
  _Src = admC_GetTemporary(_Var6,0x22);
  local_508 = _Src;
  _Src_00 = admC_GetTemporary(lVar11 * 8,0x22);
  uVar1 = (param_3 + -1 + *(int *)(this + 8)) / *(int *)(this + 8);
  uVar8 = 0x90;
  if ((int)uVar1 < 0x91) {
    uVar8 = uVar1;
  }
  local_500 = _Src_00;
  if (*(FILE **)(this + 0x378) != (FILE *)0x0) {
    fprintf(*(FILE **)(this + 0x378)," ======= Ritz Projectoin Onto Residual Modes Space ======= \n"
           );
    fprintf(*(FILE **)(this + 0x378)," RESMOD: Column blockSize for ritz projection = %d\n",
            (ulonglong)uVar8);
    lVar5 = (longlong)(int)(local_530 * uVar8) * (longlong)*(int *)(this + 8) * 8;
    dVar12 = (double)lVar5;
    if (lVar5 < 0) {
      dVar12 = dVar12 + 1.8446744073709552e+19;
    }
    fprintf(*(FILE **)(this + 0x378)," RESMOD: Work space size  for ritz projection = %15.6f MB\n",
            dVar12 * 0.0009765625 * 0.0009765625);
    fflush(*(FILE **)(this + 0x378));
  }
  omi_Timer::Start(local_4f8);
  iVar9 = local_530;
  SmpRitzProjectionOnSubstrModalSpace
            (this,local_518,local_530,param_3,1,pdVar3,param_3,uVar8,param_6,false);
  omi_Timer::Stop(local_4f8);
  dVar12 = omi_Timer::GetElapsedTime(local_4f8);
  if (*(FILE **)(this + 0x378) != (FILE *)0x0) {
    fprintf(*(FILE **)(this + 0x378)," RESMOD: projection of KA is done!\n");
    fflush(*(FILE **)(this + 0x378));
  }
  omi_Timer::Start(local_4f8);
  SmpRitzProjectionOnSubstrModalSpace
            (this,local_518,iVar9,param_3,2,pdVar4,param_3,uVar8,param_6,false);
  omi_Timer::Stop(local_4f8);
  dVar13 = omi_Timer::GetElapsedTime(local_4f8);
  if (*(FILE **)(this + 0x378) != (FILE *)0x0) {
    fprintf(*(FILE **)(this + 0x378)," RESMOD: projection of MA is done!\n");
    fflush(*(FILE **)(this + 0x378));
    if (*(FILE **)(this + 0x378) != (FILE *)0x0) {
      fprintf(*(FILE **)(this + 0x378)," ======= Ritz EigenProblem Solve ======= \n");
      fflush(*(FILE **)(this + 0x378));
    }
  }
  omi_Timer::Start(local_4f8);
  uVar8 = 0;
  ppVar10 = (pme_SmpDenseEigenSolver *)0x0;
  iVar9 = 0;
  local_538 = 0;
  local_510 = mem_OperatorNewThrow(0x198);
  this_01 = ppVar10;
  if (local_510 != (pme_SmpDenseEigenSolver *)0x0) {
    this_01 = (pme_SmpDenseEigenSolver *)
              pme_SmpDenseEigenSolver::pme_SmpDenseEigenSolver
                        (local_510,'U',param_3,local_520,pdVar4,0.0,1e+36,true,*(int *)(this + 8),
                         *(_iobuf **)(this + 0x378),*(int *)(this + 0x370));
  }
  iVar2 = pme_SmpDenseEigenSolver::Solve(this_01,(int *)&local_538,(double *)_Src_00,_Src);
  if (this_01 != (pme_SmpDenseEigenSolver *)0x0) {
    pme_SmpDenseEigenSolver::~pme_SmpDenseEigenSolver(this_01);
    mem_Free(this_01);
  }
  omi_Timer::Stop(local_4f8);
  dVar14 = omi_Timer::GetElapsedTime(local_4f8);
  if (iVar2 == 0) {
    if (*(FILE **)(this + 0x378) != (FILE *)0x0) {
      fprintf(*(FILE **)(this + 0x378),
              " RESMOD: Residual Eigenvalues Before Filtering -- numModes = %d\n",
              (ulonglong)local_538);
      fflush(*(FILE **)(this + 0x378));
    }
    memcpy(local_520,_Src_00,(longlong)(int)local_538 << 3);
    pdVar3 = local_528;
    memcpy(local_528,_Src,(int)local_538 * lVar11 * 8);
    if (0 < (int)local_538) {
      local_510 = local_500;
      pdVar4 = local_520;
      uVar1 = uVar8;
      uVar7 = uVar8;
      do {
        if (dVar15 < *pdVar4) {
          *(double *)local_510 = *pdVar4;
          memcpy(local_508 + (int)uVar1,local_528 + (int)uVar7,lVar11 * 8);
          ppVar10 = (pme_SmpDenseEigenSolver *)(ulonglong)((int)ppVar10 + 1);
          uVar1 = uVar1 + param_3;
          local_510 = local_510 + 8;
        }
        iVar9 = (int)ppVar10;
        if ((*(FILE **)(this + 0x378) != (FILE *)0x0) && (*pdVar4 <= dVar15)) {
          fprintf(*(FILE **)(this + 0x378)," RESMOD: Filtered Residual Eigenvalues %5d | %15.8e\n",
                  (ulonglong)uVar8,*pdVar4 * param_6);
        }
        uVar8 = uVar8 + 1;
        uVar7 = uVar7 + param_3;
        pdVar4 = pdVar4 + 1;
        pdVar3 = local_528;
        _Src = local_508;
        _Src_00 = local_500;
      } while ((int)uVar8 < (int)local_538);
    }
    local_534 = iVar9;
    if (param_6 != 1.0) {
      local_528 = (double *)CONCAT44(local_528._4_4_,1);
      blac_dscal(&local_534,&param_6,_Src_00,&local_528);
    }
    pme_PrintNamedEigenvalues(*(_iobuf **)(this + 0x378),local_534,(double *)_Src_00,"Residual");
    this_00 = local_4c8;
    pme_EigenSolutionData::ResetNumberOfModes(local_4c8,local_534 + param_5);
    if (local_534 != 0) {
      pme_EigenSolutionData::AddEigenvalues(this_00,(double *)_Src_00,param_5,local_534);
    }
    admC_ReturnTemporary(local_520,0x22);
    admC_ReturnTemporary(pdVar3,0x22);
    admC_ReturnTemporary(_Src_00,0x22);
    if (*(FILE **)(this + 0x378) != (FILE *)0x0) {
      fprintf(*(FILE **)(this + 0x378)," ======= Ritz EigenVector Recovery ======= \n");
      fprintf(*(FILE **)(this + 0x378)," RESMOD: Residual mode recovery blockSize = %d\n",0x90);
      fflush(*(FILE **)(this + 0x378));
    }
    omi_Timer::Start(local_4f8);
    if (**(int **)(this + 0x300) == 0) {
      SmpRitzRecoveryForResidualModes
                (this,local_518,local_530,param_3,_Src,local_534,0x90,this_00,param_5);
    }
    else {
      iVar9 = *(int *)(this_00 + 0x404);
      pdVar3 = admC_GetTemporary(iVar9 * lVar11 * 8,0x22);
      SMAEqsPmeRigidBodyModesManager::InflateVectors
                (*(SMAEqsPmeRigidBodyModesManager **)(this + 0x300),pdVar3,iVar9,param_3,local_518,
                 local_530);
      SmpRitzRecoveryForResidualModes(this,pdVar3,iVar9,param_3,_Src,local_534,0x90,this_00,param_5)
      ;
      admC_ReturnTemporary(pdVar3,0x22);
    }
    omi_Timer::Stop(local_4f8);
    dVar15 = omi_Timer::GetElapsedTime(local_4f8);
    admC_ReturnTemporary(_Src,0x22);
    if (*(FILE **)(this + 0x378) != (FILE *)0x0) {
      fprintf(*(FILE **)(this + 0x378)," RESMOD: Ritz Ka Projection    Time = %10.2f sec\n",
              (double)(float)(dVar12 + 0.0));
      fprintf(*(FILE **)(this + 0x378)," RESMOD: Ritz Ma Projection    Time = %10.2f sec\n",
              (double)(float)(dVar13 + 0.0));
      fprintf(*(FILE **)(this + 0x378)," RESMOD: Solving Ritz Projblem Time = %10.2f sec\n",
              (double)(float)(dVar14 + 0.0));
      fprintf(*(FILE **)(this + 0x378)," RESMOD: Ritz vector recovery  Time = %10.2f sec\n",
              (double)(float)(dVar15 + 0.0));
      fflush(*(FILE **)(this + 0x378));
    }
    iVar2 = 0;
  }
  else {
    if (*(longlong *)(this + 0x378) != 0) {
      pme_TextErrorHandler::pme_TextErrorHandler(local_4b8,iVar2);
      pme_TextErrorHandler::Report(local_4b8,*(_iobuf **)(this + 0x378));
      SMAEqsDynGpu::~SMAEqsDynGpu((SMAEqsDynGpu *)local_4b8);
    }
    admC_ReturnTemporary(local_520,0x22);
    admC_ReturnTemporary(local_528,0x22);
    admC_ReturnTemporary(_Src,0x22);
    admC_ReturnTemporary(_Src_00,0x22);
  }
  return iVar2;
}

