
/* private: int __cdecl pme_SmpDenseEigenSolver::SmpGeneralizedEigenSolve(int & __ptr64,double *
   __ptr64,double * __ptr64) __ptr64 */

int __thiscall
pme_SmpDenseEigenSolver::SmpGeneralizedEigenSolve
          (pme_SmpDenseEigenSolver *this,int *param_1,double *param_2,double *param_3)

{
  pme_SmpDenseEigenSolver *ppVar1;
  pme_SmpDenseEigenSolver *ppVar2;
  double *pdVar3;
  undefined1 auVar4 [16];
  int iVar5;
  char *pcVar6;
  __uint64 _Var7;
  int *piVar8;
  uint uVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  double dVar13;
  double dVar14;
  float fVar15;
  char local_res8 [8];
  int *local_res10;
  int local_a8;
  undefined1 local_a4;
  undefined1 local_a3 [3];
  int local_a0 [2];
  double local_98;
  int local_90 [2];
  int *local_88;
  undefined4 local_80 [2];
  omi_Timer local_78 [64];
  
                    /* 0x11dea0  2592
                       ?SmpGeneralizedEigenSolve@pme_SmpDenseEigenSolver@@AEAAHAEAHPEAN1@Z */
  local_res10 = param_1;
  omi_Timer::omi_Timer(local_78);
  ppVar1 = this + 0x154;
  iVar12 = *(int *)ppVar1;
  local_98 = 0.0;
  local_90[0] = iVar12 * iVar12;
  local_a8 = 0;
  if (this[0x180] != (pme_SmpDenseEigenSolver)0x0) {
    if (*(longlong *)(this + 0x188) != 0) {
      omi_Timer::Reset(local_78);
      omi_Timer::Start(local_78);
      iVar12 = *(int *)ppVar1;
    }
    local_98 = FindShiftValue(this,iVar12,*(double **)(this + 0x160),*(double **)(this + 0x168));
    if (local_98 == 0.0) {
      local_98 = 2.0 / *(double *)(this + 0x178);
    }
    memcpy(param_3,*(void **)(this + 0x168),(longlong)local_90[0] << 3);
    local_80[0] = 1;
    local_88 = (int *)CONCAT44(local_88._4_4_,1);
    blac_daxpy(local_90,&local_98,*(undefined8 *)(this + 0x160),&local_88,
               *(undefined8 *)(this + 0x168),local_80);
    if (*(longlong *)(this + 0x188) != 0) {
      omi_Timer::Stop(local_78);
      dVar13 = omi_Timer::GetElapsedTime(local_78);
      fprintf(*(FILE **)(this + 0x188)," SDESOL: %-35s = %10.2f sec.\n","Shifting",dVar13);
      fflush(*(FILE **)(this + 0x188));
      if (*(FILE **)(this + 0x188) != (FILE *)0x0) {
        fprintf(*(FILE **)(this + 0x188)," SDESOL: SHIFT VALUE: %15.8e\n",local_98);
        fflush(*(FILE **)(this + 0x188));
      }
    }
  }
  local_a0[0] = 0;
  if (*(longlong *)(this + 0x188) != 0) {
    omi_Timer::Reset(local_78);
    omi_Timer::Start(local_78);
  }
  ppVar2 = this + 0x150;
  pcVar6 = getenv("ABA_PAMS_SMP_EIGENSOLVER");
  if (pcVar6 == (char *)0x0) {
    blaC_set_num_threads(*(int *)(this + 0x184));
    blac_dpotrf(ppVar2,ppVar1,*(undefined8 *)(this + 0x168),ppVar1,&local_a8);
    blaC_set_num_threads(1);
  }
  else {
    SmpDpotrf(this,(char)*ppVar2,*(int *)ppVar1,*(double **)(this + 0x168),*(int *)ppVar1,&local_a8,
              local_a0,(int *)0x0);
  }
  if (local_a8 != 0) {
    if (this[0x180] == (pme_SmpDenseEigenSolver)0x0) {
      return 4;
    }
    fVar15 = 10.0;
    pcVar6 = getenv("ABA_PAMS_DENSEEIGENSOLVER_SHIFTFACTOR");
    if (pcVar6 != (char *)0x0) {
      pcVar6 = getenv("ABA_PAMS_DENSEEIGENSOLVER_SHIFTFACTOR");
      dVar13 = atof(pcVar6);
      fVar15 = (float)dVar13;
    }
    local_98 = local_98 * (double)fVar15;
    if (*(FILE **)(this + 0x188) != (FILE *)0x0) {
      fprintf(*(FILE **)(this + 0x188),
              "***WARNING: First Factorization Failed. Trying new factorization function with new shift.\n"
             );
      fprintf(*(FILE **)(this + 0x188),
              "            New shift value = %15.8e; Shift factor = %10.3f\n",local_98,
              (double)fVar15);
      fflush(*(FILE **)(this + 0x188));
    }
    local_a8 = 0;
    memcpy(*(void **)(this + 0x168),param_3,(longlong)local_90[0] << 3);
    local_88 = (int *)CONCAT44(local_88._4_4_,1);
    local_80[0] = 1;
    blac_daxpy(local_90,&local_98,*(undefined8 *)(this + 0x160),local_80,
               *(undefined8 *)(this + 0x168),&local_88);
    auVar4._8_8_ = 0;
    auVar4._0_8_ = (longlong)*(int *)ppVar1;
    _Var7 = SUB168(ZEXT816(4) * auVar4,0);
    local_a0[0] = 0;
    if (SUB168(ZEXT816(4) * auVar4,8) != 0) {
      _Var7 = 0xffffffffffffffff;
    }
    piVar8 = mem_OperatorNewThrowBuiltin(_Var7);
    local_88 = piVar8;
    SmpDpotrf(this,(char)*ppVar2,*(int *)ppVar1,*(double **)(this + 0x168),*(int *)ppVar1,&local_a8,
              local_a0,piVar8);
    if (0x1e < local_a0[0]) {
      local_a8 = 4;
    }
    piVar11 = piVar8;
    if ((*(FILE **)(this + 0x188) != (FILE *)0x0) && (local_a0[0] != 0)) {
      fprintf(*(FILE **)(this + 0x188),"***WARNING: Number of Singularities Detected - %5d\n");
      uVar9 = 0;
      if (0 < *(int *)ppVar1) {
        do {
          if (*piVar8 != 0) {
            fprintf(*(FILE **)(this + 0x188),"***WARNING: Singular Row: %5d\n",(ulonglong)uVar9);
          }
          uVar9 = uVar9 + 1;
          piVar8 = piVar8 + 1;
          piVar11 = local_88;
        } while ((int)uVar9 < *(int *)ppVar1);
      }
      fflush(*(FILE **)(this + 0x188));
      param_1 = local_res10;
    }
    if (local_a8 != 0) {
      return 4;
    }
    pme_DecoupleMarkedDofs
              (local_a0[0],piVar11,*(double *)(this + 0x178),(char)*ppVar2,*(int *)ppVar1,
               *(double **)(this + 0x160),*(int *)ppVar1,(double *)0x0,0);
    mem_Free(piVar11);
  }
  if (*(longlong *)(this + 0x188) != 0) {
    omi_Timer::Stop(local_78);
    dVar13 = omi_Timer::GetElapsedTime(local_78);
    fprintf(*(FILE **)(this + 0x188)," SDESOL: %-35s = %10.2f sec.\n","DPOTRF",dVar13);
    fflush(*(FILE **)(this + 0x188));
    if (*(longlong *)(this + 0x188) != 0) {
      omi_Timer::Reset(local_78);
      omi_Timer::Start(local_78);
    }
  }
  pcVar6 = getenv("ABA_PAMS_MKL_EIGENSOLVER");
  if (pcVar6 == (char *)0x0) {
    iVar12 = *(int *)ppVar1;
    SmpDsygst(this,1,(char)*ppVar2,iVar12,*(double **)(this + 0x160),iVar12,
              *(double **)(this + 0x168),iVar12,&local_a8);
  }
  else {
    blaC_set_num_threads(*(int *)(this + 0x184));
    local_88 = (int *)CONCAT44(local_88._4_4_,1);
    blac_dsygst(&local_88,ppVar2,ppVar1,*(undefined8 *)(this + 0x160),ppVar1,
                *(undefined8 *)(this + 0x168),ppVar1,&local_a8);
    blaC_set_num_threads(1);
  }
  if (*(longlong *)(this + 0x188) != 0) {
    omi_Timer::Stop(local_78);
    dVar13 = omi_Timer::GetElapsedTime(local_78);
    fprintf(*(FILE **)(this + 0x188)," SDESOL: %-35s = %10.2f sec.\n","DSYGST",dVar13);
    fflush(*(FILE **)(this + 0x188));
  }
  if (local_a8 == 0) {
    dVar13 = *(double *)(this + 0x170);
    dVar14 = *(double *)(this + 0x178);
    if (this[0x180] != (pme_SmpDenseEigenSolver)0x0) {
      dVar13 = dVar13 / (ABS(dVar13) * local_98 + 1.0);
      dVar14 = dVar14 / (ABS(dVar14) * local_98 + 1.0);
    }
    local_a8 = SmpStandardEigenSolve
                         (this,(char)*ppVar2,*(double **)(this + 0x160),*(int *)ppVar1,dVar13,dVar14
                          ,param_1,param_2,param_3);
    if ((local_a8 == 0) && (*param_1 != 0)) {
      if (*(longlong *)(this + 0x188) != 0) {
        omi_Timer::Reset(local_78);
        omi_Timer::Start(local_78);
      }
      pdVar3 = *(double **)(this + 0x168);
      local_res8[0] = 'N';
      if (((char)*ppVar2 + 0xb4U & 0xdf) == 0) {
        local_res8[0] = 'T';
      }
      pcVar6 = getenv("ABA_PAMS_MKL_EIGENSOLVER");
      if (pcVar6 == (char *)0x0) {
        iVar12 = *(int *)ppVar1;
        SmpDtrsm(this,'L',(char)*ppVar2,local_res8[0],'N',iVar12,*param_1,1.0,pdVar3,iVar12,param_3,
                 iVar12);
      }
      else {
        blaC_set_num_threads(*(int *)(this + 0x184));
        local_88 = (int *)0x3ff0000000000000;
        local_a4 = 0x4e;
        local_a3[0] = 0x4c;
        blac_dtrsm(local_a3,ppVar2,local_res8,&local_a4,ppVar1,param_1,&local_88,pdVar3,ppVar1,
                   param_3,ppVar1);
        blaC_set_num_threads(1);
      }
      if (*(longlong *)(this + 0x188) != 0) {
        omi_Timer::Stop(local_78);
        dVar13 = omi_Timer::GetElapsedTime(local_78);
        fprintf(*(FILE **)(this + 0x188)," SDESOL: %-35s = %10.2f sec.\n","DTRSM",dVar13);
        fflush(*(FILE **)(this + 0x188));
      }
      if (this[0x180] != (pme_SmpDenseEigenSolver)0x0) {
        if (*(longlong *)(this + 0x188) != 0) {
          omi_Timer::Reset(local_78);
          omi_Timer::Start(local_78);
        }
        iVar12 = 0;
        piVar8 = local_res10;
        if (0 < *param_1) {
          do {
            iVar10 = 0;
            dVar13 = 1.0 / (1.0 - *param_2 * local_98);
            *param_2 = *param_2 * dVar13;
            iVar5 = *(int *)ppVar1;
            if (0 < iVar5) {
              dVar13 = sqrt(dVar13);
              do {
                iVar5 = iVar10 + iVar5 * iVar12;
                iVar10 = iVar10 + 1;
                param_3[iVar5] = dVar13 * param_3[iVar5];
                iVar5 = *(int *)ppVar1;
                piVar8 = local_res10;
              } while (iVar10 < iVar5);
            }
            iVar12 = iVar12 + 1;
            param_2 = param_2 + 1;
          } while (iVar12 < *piVar8);
        }
        if (*(longlong *)(this + 0x188) != 0) {
          omi_Timer::Stop(local_78);
          dVar13 = omi_Timer::GetElapsedTime(local_78);
          fprintf(*(FILE **)(this + 0x188)," SDESOL: %-35s = %10.2f sec.\n","SHIFT EIGENSOLUTION",
                  dVar13);
          fflush(*(FILE **)(this + 0x188));
        }
      }
    }
  }
  else {
    local_a8 = 5;
  }
  return local_a8;
}

