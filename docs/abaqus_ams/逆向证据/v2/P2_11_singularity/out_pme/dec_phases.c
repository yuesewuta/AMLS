// ===== 0x1800a8ab0  pme_AmsReductionPhase::Execute =====

/* public: virtual void __cdecl pme_AmsReductionPhase::Execute(void) __ptr64 */

void __thiscall pme_AmsReductionPhase::Execute(pme_AmsReductionPhase *this)

{
  int iVar1;
  SMAEqsPmeSMPAuxData **ppSVar2;
  pme_AmsDataHeavy *ppVar3;
  pme_AmsDataLight *ppVar4;
  FILE *_File;
  longlong lVar5;
  SMAEqsPmeItemManagerFine *this_00;
  bcu_ResourceMonitor *pbVar6;
  srm_ResourceManager *psVar7;
  SMABasCamPool *pSVar8;
  void *pvVar9;
  SMAEqsPmeItemManagerWide *pSVar10;
  undefined8 uVar11;
  double dVar12;
  pme_srm_Phases local_res8 [8];
  SMAEqsPmeItemManagerFine *local_res10;
  SMAEqsPmeItemManagerWide *local_res18;
  omi_Timer local_60 [72];
  
                    /* 0xa8ab0  1335  ?Execute@pme_AmsReductionPhase@@UEAAXXZ */
  omi_Timer::omi_Timer(local_60);
  pbVar6 = omi_Singleton<bcu_ResourceMonitor>::Instance();
  bcu_ResourceMonitor::Mark(pbVar6,"AmsReductionInit-Start");
  pme_srm_Phases::EnterReductionPhase(local_res8);
  pme_AmsDataHeavy::CreateAmsReductionData(*(pme_AmsDataHeavy **)(this + 0x20));
  iVar1 = *(int *)(*(longlong *)(*(longlong *)(*(longlong *)(this + 0x20) + 0x10) + 0x60) + 0x2c);
  psVar7 = thr_GlobalSingleton<srm_ResourceManager>::Instance();
  pSVar8 = srm_ResourceManager::GetPool(psVar7,0x1f);
  pvVar9 = SMABasCamPool::Alloc(pSVar8,(longlong)iVar1 << 3);
  *(void **)(this + 0x28) = pvVar9;
  if (*(char *)(*(longlong *)(this + 0x20) + 0x40) == '\0') {
    local_res10 = mem_OperatorNewThrow(0xe0);
    uVar11 = 0;
    if (local_res10 != (SMAEqsPmeItemManagerFine *)0x0) {
      uVar11 = SMAEqsPmeItemManagerFine::SMAEqsPmeItemManagerFine
                         (local_res10,*(pme_AmsDataLight **)(this + 0x18),
                          *(pme_AmsDataHeavy **)(this + 0x20),
                          *(SMAEqsPmeSMPAuxData ***)(this + 0x28));
    }
    *(undefined8 *)(this + 0xe0) = uVar11;
  }
  else {
    pSVar10 = mem_OperatorNewThrow(0x60);
    local_res18 = pSVar10;
    if (pSVar10 == (SMAEqsPmeItemManagerWide *)0x0) {
      pSVar10 = (SMAEqsPmeItemManagerWide *)0x0;
    }
    else {
      ppSVar2 = *(SMAEqsPmeSMPAuxData ***)(this + 0x28);
      ppVar3 = *(pme_AmsDataHeavy **)(this + 0x20);
      ppVar4 = *(pme_AmsDataLight **)(this + 0x18);
      *(undefined8 *)(pSVar10 + 8) = *(undefined8 *)(*(longlong *)(ppVar3 + 0x10) + 0x58);
      *(undefined8 *)(pSVar10 + 0x10) = 0;
      *(undefined4 *)(pSVar10 + 0x18) = 0;
      *(undefined4 *)(pSVar10 + 0x1c) = *(undefined4 *)(ppVar4 + 0xc);
      *(undefined4 *)(pSVar10 + 0x20) =
           *(undefined4 *)(*(longlong *)(*(longlong *)(ppVar3 + 0x10) + 0x60) + 0x2c);
      *(undefined4 *)(pSVar10 + 0x48) = 0;
      SMAEqsPmeItemManagerWide::Init(pSVar10,ppVar4,ppVar3,ppSVar2);
    }
    *(SMAEqsPmeItemManagerWide **)(this + 0xe8) = pSVar10;
  }
  bcu_ResourceMonitor::Mark(pbVar6,"AmsReductionInit-End");
  bcu_ResourceMonitor::Mark(pbVar6,"AmsReduction-Start");
  omi_Timer::Reset(local_60);
  omi_Timer::Start(local_60);
  (**(code **)(*(longlong *)this + 0x10))(this,this + 0x30);
  omi_Timer::Stop(local_60);
  _File = *(FILE **)(*(longlong *)(this + 0x18) + 0x848);
  if (_File != (FILE *)0x0) {
    dVar12 = omi_Timer::GetElapsedTime(local_60);
    fprintf(_File,"------------------------------------------------------------\n");
    fprintf(_File," o Elapsed time for parallel AMS reduction phase = %9.2f    \n",
            (double)(float)dVar12);
    fprintf(_File,"------------------------------------------------------------\n");
    fflush(_File);
  }
  pbVar6 = omi_Singleton<bcu_ResourceMonitor>::Instance();
  bcu_ResourceMonitor::Mark(pbVar6,"AmsReduction-End");
  lVar5 = *(longlong *)(this + 0x20);
  if (*(char *)(lVar5 + 0x40) == '\0') {
    SMAEqsPmeTimeStructure::ReportTimes
              (*(SMAEqsPmeTimeStructure **)(lVar5 + 0x38),
               (char *)(*(longlong *)(this + 0x18) + 0x30));
    SMAEqsDynGpu::~SMAEqsDynGpu(*(SMAEqsDynGpu **)(*(longlong *)(this + 0x20) + 0x50));
  }
  else {
    SMAEqsPmeWideTimeStructure::ReportTimes
              (*(SMAEqsPmeWideTimeStructure **)(lVar5 + 0x48),
               (char *)(*(longlong *)(this + 0x18) + 0x30));
  }
  pme_AmsDataHeavy::ExitDebugPrintout(*(pme_AmsDataHeavy **)(this + 0x20));
  if (*(char *)(*(longlong *)(this + 0x20) + 0x40) == '\0') {
    this_00 = *(SMAEqsPmeItemManagerFine **)(this + 0xe0);
    if (this_00 != (SMAEqsPmeItemManagerFine *)0x0) {
      SMAEqsPmeItemManagerFine::~SMAEqsPmeItemManagerFine(this_00);
      mem_Free(this_00);
    }
    *(undefined8 *)(this + 0xe0) = 0;
  }
  else {
    pSVar10 = *(SMAEqsPmeItemManagerWide **)(this + 0xe8);
    if (pSVar10 != (SMAEqsPmeItemManagerWide *)0x0) {
      SMAEqsPmeItemManagerWide::~SMAEqsPmeItemManagerWide(pSVar10);
      mem_Free(pSVar10);
    }
    *(undefined8 *)(this + 0xe8) = 0;
  }
  pme_AmsDataHeavy::DeleteAmsReductionData(*(pme_AmsDataHeavy **)(this + 0x20));
  psVar7 = thr_GlobalSingleton<srm_ResourceManager>::Instance();
  pSVar8 = srm_ResourceManager::GetPool(psVar7,0x1f);
  SMABasCamPool::Free(pSVar8,*(void **)(this + 0x28));
  pme_srm_Phases::ExitReductionPhase((pme_srm_Phases *)&local_res10);
  return;
}



// ===== 0x1800a6ef0  pme_AmsRecoveryPhase::Execute =====

/* public: virtual void __cdecl pme_AmsRecoveryPhase::Execute(void) __ptr64 */

void __thiscall pme_AmsRecoveryPhase::Execute(pme_AmsRecoveryPhase *this)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  pme_EigenSolutionData *ppVar4;
  longlong lVar5;
  pme_EigenPairData *this_00;
  char *pcVar6;
  pme_ModalOperators *ppVar7;
  int iVar8;
  bcu_ResourceMonitor *this_01;
  dmpC_CommContainer *pdVar9;
  SMAEqsPmeSmpAmsRecovery *pSVar10;
  bool bVar11;
  int iVar12;
  int iVar13;
  pme_srm_Phases local_res8 [8];
  int local_res10;
  int local_res18;
  int local_res20;
  
                    /* 0xa6ef0  1333  ?Execute@pme_AmsRecoveryPhase@@UEAAXXZ */
  this_01 = omi_Singleton<bcu_ResourceMonitor>::Instance();
  bcu_ResourceMonitor::Mark(this_01,"AmsRecovery-Start");
  pme_srm_Phases::EnterRecoveryPhase(local_res8);
  lVar2 = *(longlong *)(this + 0x20);
  lVar3 = *(longlong *)(lVar2 + 8);
  ppVar4 = *(pme_EigenSolutionData **)(lVar2 + 0xc0);
  iVar1 = *(int *)(lVar2 + 0x58);
  local_res18 = *(int *)(lVar2 + 0xb0);
  iVar13 = *(int *)(ppVar4 + 0x408);
  local_res10 = *(int *)(*(longlong *)(this + 0x10) + 0x50);
  iVar12 = local_res10;
  if (local_res10 == 0) {
    iVar12 = *(int *)(*(longlong *)(this + 0x18) + 8);
  }
  local_res20 = iVar13;
  pdVar9 = thr_GlobalSingleton<dmpC_CommContainer>::Instance();
  pSVar10 = mem_OperatorNewThrow(0x1c8);
  iVar8 = local_res20;
  if (pSVar10 == (SMAEqsPmeSmpAmsRecovery *)0x0) {
    pSVar10 = (SMAEqsPmeSmpAmsRecovery *)0x0;
  }
  else {
    lVar2 = *(longlong *)(this + 0x18);
    lVar5 = *(longlong *)(this + 0x20);
    pSVar10 = (SMAEqsPmeSmpAmsRecovery *)
              SMAEqsPmeSmpAmsRecovery::SMAEqsPmeSmpAmsRecovery
                        (pSVar10,iVar1,iVar12,local_res20,local_res18,
                         *(SMAEqsPmeItemStructure **)(lVar5 + 0x20),
                         *(SMAEqsPmeItemOffsets **)(lVar3 + 0x1f0),local_res10,
                         *(int **)(lVar5 + 0xb8),
                         *(pme_SymbolicFactor **)(*(longlong *)(lVar5 + 0x10) + 0x60),ppVar4,
                         (char *)(lVar2 + 0x430),(char *)(lVar2 + 0x30),
                         *(pme_SolverParameters **)(this + 0x10),pdVar9,
                         *(SMAEqsPmeGpuDeviceManager **)(lVar5 + 0x118),*(int *)(lVar2 + 4),
                         *(_iobuf **)(lVar2 + 0x848));
    iVar13 = iVar8;
  }
  this_00 = *(pme_EigenPairData **)(*(longlong *)(this + 0x20) + 200);
  pme_EigenPairData::SetEigenValues(this_00,iVar13,*(double **)(ppVar4 + 0x418));
  bcu_ResourceMonitor::Mark(this_01,"AmsEigenModesRecovery-Start");
  iVar1 = *(int *)(*(longlong *)(this + 0x10) + 0xa4);
  if (iVar1 == 0) {
    SMAEqsPmeSmpAmsRecovery::RecoverEigenModes
              (pSVar10,*(pme_DmpBlockManager **)(lVar3 + 0xa8),
               *(pme_DmpBlockManager **)(lVar3 + 0xb0),*(pme_DmpBlockManager **)(lVar3 + 0x1c0),
               this_00);
  }
  else {
    bVar11 = false;
    if ((*(int *)(*(longlong *)(*(longlong *)(this + 0x20) + 0xd8) + 8) != 0) ||
       (*(char *)(*(longlong *)(*(longlong *)(this + 0x20) + 0xd8) + 4) != '\0')) {
      bVar11 = true;
    }
    SMAEqsPmeSmpAmsRecovery::RecoverEigenAndStaticModes
              (pSVar10,*(pme_DmpBlockManager **)(lVar3 + 0xa8),
               *(pme_DmpBlockManager **)(lVar3 + 0xb0),this_00,bVar11);
  }
  bcu_ResourceMonitor::Mark(this_01,"AmsEigenModesRecovery-End");
  bcu_ResourceMonitor::Mark(this_01,"AmsRecovery-End");
  pcVar6 = *(char **)(this + 0x10);
  if (((*pcVar6 != '\0') || (pcVar6[1] != '\0')) ||
     (*(int *)(pcVar6 + 0x54) != *(int *)(pcVar6 + 0x4c))) {
    bcu_ResourceMonitor::Mark(this_01,"AmsModalProjection-Start");
    ppVar7 = *(pme_ModalOperators **)(*(longlong *)(this + 0x20) + 0xd0);
    *(int *)(ppVar7 + 4) = iVar13;
    SMAEqsPmeSmpAmsRecovery::ComputeModalOperators
              (pSVar10,ppVar7,*(pme_DmpBlockManager **)(lVar3 + 0x120),
               *(pme_DmpBlockManager **)(lVar3 + 0x130),*(pme_DmpBlockManager **)(lVar3 + 0x118),
               *(pme_DmpBlockManager **)(lVar3 + 0x128),*(pme_DmpBlockManager **)(lVar3 + 0x1a0),
               *(int *)(*(longlong *)(this + 0x10) + 0x54));
    bcu_ResourceMonitor::Mark(this_01,"AmsModalProjection-End");
  }
  if (iVar1 != 0) {
    bcu_ResourceMonitor::Mark(this_01,"AmsGenerateCondensedOperators-Start");
    SMAEqsPmeSmpAmsRecovery::GenerateCondensedOperators
              (pSVar10,*(SMAEqsPmeCondensedOperators **)(*(longlong *)(this + 0x20) + 0xd8),
               *(pme_DmpBlockManager **)(lVar3 + 0x68),*(pme_DmpBlockManager **)(lVar3 + 0x70),
               *(pme_DmpBlockManager **)(lVar3 + 0x138),*(pme_DmpBlockManager **)(lVar3 + 0x80),
               *(pme_DmpBlockManager **)(lVar3 + 0x148),*(pme_DmpBlockManager **)(lVar3 + 0x78),
               *(pme_DmpBlockManager **)(lVar3 + 0x140),*(pme_DmpBlockManager **)(lVar3 + 400),
               *(pme_ModalOperators **)(*(longlong *)(this + 0x20) + 0xd0),
               *(pme_DmpBlockManager **)(lVar3 + 0x120),*(pme_DmpBlockManager **)(lVar3 + 0x130),
               *(pme_DmpBlockManager **)(lVar3 + 0x118),*(pme_DmpBlockManager **)(lVar3 + 0x128),
               *(pme_DmpBlockManager **)(lVar3 + 0x1a0));
    bcu_ResourceMonitor::Mark(this_01,"AmsGenerateCondensedOperators-End");
  }
  pme_srm_Phases::ExitRecoveryPhase(local_res8);
  if (pSVar10 != (SMAEqsPmeSmpAmsRecovery *)0x0) {
    SMAEqsPmeSmpAmsRecovery::~SMAEqsPmeSmpAmsRecovery(pSVar10);
    mem_Free(pSVar10);
  }
  pme_AmsDataHeavy::DeleteReducedEigenpairs(*(pme_AmsDataHeavy **)(this + 0x20));
  return;
}



// ===== 0x18001f8f0  SMAEqsPmeDbgOutPrintHead =====

/* void __cdecl SMAEqsPmeDbgOutPrintHead(struct _iobuf *
   __ptr64,int,int,int,int,int,int,double,double,double,double,bool,double,int,struct
   pme_SolverParameters const * __ptr64,class pme_AmsDataLight const * __ptr64,int,bool,int) */

void __cdecl
SMAEqsPmeDbgOutPrintHead
          (_iobuf *param_1,int param_2,int param_3,int param_4,int param_5,int param_6,int param_7,
          double param_8,double param_9,double param_10,double param_11,bool param_12,
          double param_13,int param_14,pme_SolverParameters *param_15,pme_AmsDataLight *param_16,
          int param_17,bool param_18,int param_19)

{
  undefined *puVar1;
  undefined4 in_register_00000084;
  undefined *puVar2;
  
                    /* 0x1f8f0  2382
                       ?SMAEqsPmeDbgOutPrintHead@@YAXPEAU_iobuf@@HHHHHHNNNN_NNHPEBUpme_SolverParameters@@PEBVpme_AmsDataLight@@H1H@Z
                        */
  fprintf(param_1,"=== PAMS Reduction Phase Information ===============================\n",
          CONCAT44(in_register_00000084,param_3));
  fprintf(param_1,"Number of equations ................... %d\n",(ulonglong)*(uint *)(param_16 + 8))
  ;
  fprintf(param_1,"Maximum frequency of interest ......... %f\n",*(undefined8 *)(param_15 + 8));
  fprintf(param_1,"Minimum frequency of interest ......... %f\n",*(undefined8 *)(param_15 + 0x10));
  fprintf(param_1,"AMS cutoff1 ........................... %f\n",*(undefined8 *)(param_15 + 0x18));
  fprintf(param_1,"AMS cutoff2 ........................... %f\n",*(undefined8 *)(param_15 + 0x30));
  fprintf(param_1,"AMS cutoff3 ........................... %f\n",*(undefined8 *)(param_15 + 0x38));
  fprintf(param_1,"AMS cutoff1 for acoustic supernodes ... %f\n",*(undefined8 *)(param_15 + 0x28));
  fprintf(param_1,"Distillation cutoff ................... %f\n",*(undefined8 *)(param_15 + 0x40));
  if (param_12) {
    fprintf(param_1,"Enhanced cutoff ....................... %f\n",param_13);
    fprintf(param_1,"Number of levels for enhanced cutoff .. %d\n",(ulonglong)(uint)param_14);
  }
  if (param_15[2] != (pme_SolverParameters)0x0) {
    fprintf(param_1,"Enhanced reduction cutoff frequency ... %f\n",*(undefined8 *)(param_15 + 0x90))
    ;
  }
  fprintf(param_1,"Number of requested modes ............. %d\n",
          (ulonglong)*(uint *)(param_15 + 0x48));
  fprintf(param_1,"Number of selected dofs ............... %d\n",
          (ulonglong)*(uint *)(param_15 + 0x50));
  fprintf(param_1,"Number of residual vectors ............ %d\n",
          (ulonglong)*(uint *)(param_15 + 0x4c));
  fprintf(param_1,"Number of rhs vectors ................. %d\n",
          (ulonglong)*(uint *)(param_15 + 0x54));
  fprintf(param_1,"Number of rhs solution vectors ........ %d\n",
          (ulonglong)*(uint *)(param_15 + 0x58));
  puVar1 = &DAT_180163d88;
  puVar2 = &DAT_180163d88;
  if (*param_15 != (pme_SolverParameters)0x0) {
    puVar2 = &DAT_180163d84;
  }
  fprintf(param_1,"Structural damping .................... %s\n",puVar2);
  puVar2 = &DAT_180163d88;
  if (param_15[1] != (pme_SolverParameters)0x0) {
    puVar2 = &DAT_180163d84;
  }
  fprintf(param_1,"Viscous damping ....................... %s\n",puVar2);
  fprintf(param_1,"Global shift value .................... %f\n\n",*(undefined8 *)(param_15 + 0x60))
  ;
  fprintf(param_1,"Number of supernodes .................. %d\n",(ulonglong)(uint)param_2);
  fprintf(param_1,"Number of residual supernodes ......... %d\n",(ulonglong)(uint)param_3);
  fprintf(param_1,"Largest internal size ................. %d\n",(ulonglong)(uint)param_4);
  fprintf(param_1,"Smallest internal size ................ %d\n",(ulonglong)(uint)param_6);
  fprintf(param_1,"Largest external size ................. %d\n\n",(ulonglong)(uint)param_5);
  fprintf(param_1,"Number of separate trees .............. %d\n",(ulonglong)(uint)param_7);
  fprintf(param_1,"Factorization flop count stiffness .... %5.3e\n",param_8);
  fprintf(param_1,"Factorization flop count mass ......... %5.3e\n",param_9);
  fprintf(param_1,"Factorization flop count s-damping .... %5.3e\n",param_10);
  fprintf(param_1,"Factorization flop count v-damping .... %5.3e\n\n",param_11);
  fprintf(param_1,"Number of threads ..................... %d\n",
          (ulonglong)*(uint *)(param_15 + 0x6c));
  fprintf(param_1,"Number of gpus ........................ %d\n\n",
          (ulonglong)*(uint *)(param_15 + 0x70));
  fprintf(param_1,"Number of retained dofs ............... %d\n",
          (ulonglong)*(uint *)(param_15 + 0xa4));
  fprintf(param_1,"Last supernode size ................... %d\n",(ulonglong)(uint)param_17);
  if (param_18) {
    puVar1 = &DAT_180163d84;
  }
  fprintf(param_1,"Wide scheduler ........................ %s\n\n",puVar1);
  fprintf(param_1,"Block size for CPU .................... %d\n",(ulonglong)*(uint *)(param_16 + 4))
  ;
  fprintf(param_1,"Block size for GPU .................... %d\n",
          (ulonglong)*(uint *)(param_16 + 0x14));
  fprintf(param_1,"Block size for GPU BwdUpdOnly ......... %d\n\n",
          (ulonglong)*(uint *)(param_16 + 0x18));
  fprintf(param_1,"Number of acoustic dofs (FCA) ......... %d\n",
          (ulonglong)*(uint *)(param_15 + 0xac));
  fprintf(param_1,"Acoustic Factor         (FCA) ......... %f\n",*(undefined8 *)(param_15 + 0xb0));
  fprintf(param_1,"Number of acoustic supnernodes ........ %d\n",(ulonglong)(uint)param_19);
  fprintf(param_1,"====================================================================\n");
                    /* WARNING: Could not recover jumptable at 0x00018001fd19. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  fflush(param_1);
  return;
}

