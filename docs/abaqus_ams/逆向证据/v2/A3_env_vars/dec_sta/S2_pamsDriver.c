// ===== 0x183999e70  std_pamsDriver =====

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* int __cdecl std_pamsDriver(bool,int,char const *
   __ptr64,int,double,double,double,double,double,int,int & __ptr64,int * __ptr64,class
   SMAMtxSparseMatrix * __ptr64,int & __ptr64,int const * __ptr64,int,class
   SMAEqsPmeBlockedDenseMatrix * __ptr64,int,class SMAEqsPmeBlockedDenseMatrix * __ptr64,int,class
   SMAEqsPmeBlockedDenseMatrix * __ptr64,bool * __ptr64,int const & __ptr64,int * __ptr64,class
   pme_EigenPairData * __ptr64,class pme_ModalOperators * __ptr64,int & __ptr64,int,int *
   __ptr64,class SMAEqsPmeCondensedOperators * __ptr64,bool,double) */

int __cdecl
std_pamsDriver(bool param_1,int param_2,char *param_3,int param_4,double param_5,double param_6,
              double param_7,double param_8,double param_9,int param_10,int *param_11,int *param_12,
              SMAMtxSparseMatrix *param_13,int *param_14,int *param_15,int param_16,
              SMAEqsPmeBlockedDenseMatrix *param_17,int param_18,
              SMAEqsPmeBlockedDenseMatrix *param_19,int param_20,
              SMAEqsPmeBlockedDenseMatrix *param_21,bool *param_22,int *param_23,int *param_24,
              pme_EigenPairData *param_25,pme_ModalOperators *param_26,int *param_27,int param_28,
              int *param_29,SMAEqsPmeCondensedOperators *param_30,bool param_31,double param_32)

{
  pme_SolverParameters pVar1;
  std_NodeNumbers *psVar2;
  pme_SymbolicFactor *ppVar3;
  SMAFsmSystemDofDefinition *this;
  adb_NodeDb *this_00;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  double dVar9;
  bool bVar10;
  bool bVar11;
  std_OrderingHandler *psVar12;
  srm_ResourceManager *psVar13;
  adb_Access *paVar14;
  bool bVar15;
  uint uVar16;
  int iVar17;
  std_PartitionManager *psVar18;
  elp_Manager *peVar19;
  utl_CommandLine *puVar20;
  char *pcVar21;
  undefined8 *puVar22;
  FILE *_File;
  SMABasCamCacheManager *pSVar23;
  int *piVar24;
  bool *pbVar25;
  int *piVar26;
  SMAFsmNodalDofs *pSVar27;
  bool *pbVar28;
  bcu_ResourceMonitor *pbVar29;
  bool *pbVar30;
  opr_SimpleAdjacency *poVar31;
  SMAStaStdSrmAmsPhaseHandler *this_01;
  __uint64 _Var32;
  SMAEqsPmeBlockedDenseMatrix *pSVar33;
  int *piVar34;
  pme_SolverSparseData *ppVar35;
  pme_SolverSparseData *ppVar36;
  FILE *_File_00;
  pme_SolverParameters *ppVar37;
  pme_1DDenseIntArray *ppVar38;
  esi_AmsTestManager *this_02;
  pme_SMPAmsEigenSolver *ppVar39;
  undefined8 *puVar40;
  pme_AmsReductionExceptions *ppVar41;
  adb_Manager *paVar42;
  adb_Access *paVar43;
  uint *puVar44;
  int iVar45;
  longlong lVar46;
  int iVar47;
  int *piVar48;
  char *pcVar49;
  longlong lVar50;
  uint uVar51;
  int iVar52;
  SMAEqsPmeRhsOperators *pSVar53;
  undefined1 *puVar54;
  undefined1 *puVar55;
  ulonglong uVar56;
  pme_SolverParameters pVar57;
  SMAMtxSparseMatrix *pSVar58;
  opr_NodeAndDofDefinition *poVar59;
  pme_EigenPairData *ppVar60;
  __uint64 _Var61;
  SMAEqsPmeCondensedOperators *this_03;
  uint *puVar62;
  ulonglong uVar63;
  double dVar64;
  double dVar65;
  undefined4 uVar66;
  double dVar67;
  undefined4 uVar68;
  undefined4 uVar69;
  undefined1 auStackY_2678 [32];
  std_srm_pamsPhases local_25f7 [7];
  atr_StringBase *local_25f0;
  int *local_25e8;
  char *local_25d8;
  int *piStack_25d0;
  uint local_25c8;
  uint local_25c4 [3];
  char *local_25b8;
  int *piStack_25b0;
  uint local_25a8;
  uint local_25a4;
  char *local_2598;
  int *piStack_2590;
  uint local_2588;
  uint local_2584;
  char local_2580;
  uint local_257c;
  SMAEqsPmeRhsOperators *local_2578;
  int *local_2570;
  int *local_2568;
  int *local_2560;
  std_OrderingHandler *local_2558;
  uint local_2550;
  int local_254c;
  char *local_2548;
  int *piStack_2540;
  int local_2538;
  uint local_2534;
  undefined8 local_2530;
  int *local_2528;
  SMAEqsPmeCondensedOperators *local_2520;
  uint local_2518 [2];
  std_OrderingHandler *local_2510;
  int *local_2508;
  SMABasUtlFilePath local_24f8 [8];
  atr_StringBase local_24f0 [8];
  int *local_24e8;
  atr_StringBase local_24e0 [8];
  int *local_24d8;
  atr_StringBase local_24d0 [8];
  int *local_24c8;
  atr_StringBase local_24c0 [8];
  int *local_24b8;
  int *local_24a8;
  utl_CommandLine *local_24a0;
  ulonglong local_2498;
  uint *local_2490;
  opr_NodeAndDofDefinition *local_2488;
  pme_SolverSparseData *local_2480;
  int *local_2478;
  omi_Timer local_2470 [48];
  uint local_2440;
  SMAMtxSparseMatrix *local_2438;
  int *local_2430;
  std_OperatorHandler *local_2428;
  int local_2420 [2];
  srm_ResourceManager *local_2418;
  SMAEqsPmeBlockedDenseMatrix *local_2410;
  int *local_2408;
  FILE *local_2400;
  SMAEqsPmeBlockedDenseMatrix *local_23f8;
  pme_AmsSymbolicFactor *local_23f0;
  pme_ModalOperators *local_23e8;
  int local_23e0;
  pme_SolverParameters *local_23d8;
  int *local_23d0;
  int *local_23c8;
  pme_EigenPairData *local_23c0;
  int *local_23b8;
  int *local_23b0;
  char *local_23a8;
  int *piStack_23a0;
  char *local_2398;
  int *piStack_2390;
  SMABasUtlFilePath local_2388 [80];
  SMABasVector<int> local_2338 [8];
  int local_2330;
  code *local_2328;
  code *local_2320;
  int *local_2318;
  longlong lStack_2310;
  undefined8 local_2308;
  undefined8 local_2300;
  __int64 local_22f8;
  __int64 local_22f0;
  omi_Timer local_22e8 [48];
  SMABasUtlFilePath local_22b8 [80];
  std_PamsOperatorManager local_2268 [32];
  SMAEqsConstraintSolver local_2248 [312];
  int *local_2110;
  int *local_2108;
  longlong local_20e0;
  adb_Access local_18c8 [88];
  undefined4 local_1768;
  uint local_16c8 [88];
  undefined4 local_1568;
  char local_14c8 [1024];
  char local_10c8 [1024];
  char local_cc8 [1024];
  char local_8c8 [1024];
  char local_4c8 [1024];
  ulonglong local_c8;
  
                    /* 0x3999e70  8521
                       ?std_pamsDriver@@YAH_NHPEBDHNNNNNHAEAHPEAHPEAVSMAMtxSparseMatrix@@2PEBHHPEAVSMAEqsPmeBlockedDenseMatrix@@H6H6PEA_NAEBH3PEAVpme_EigenPairData@@PEAVpme_ModalOperators@@2H3PEAVSMAEqsPmeCondensedOperators@@0N@Z
                        */
  local_2300 = 0xfffffffffffffffe;
  local_c8 = DAT_183e26118 ^ (ulonglong)auStackY_2678;
  local_2578 = (SMAEqsPmeRhsOperators *)CONCAT44(local_2578._4_4_,param_2);
  local_2570 = param_24;
  local_2440 = param_10;
  local_2480 = (pme_SolverSparseData *)param_11;
  local_2508 = param_12;
  local_2438 = param_13;
  local_2490 = (uint *)param_14;
  local_2408 = param_15;
  local_2560 = (int *)CONCAT44(local_2560._4_4_,param_16);
  local_2530 = (pme_1DDenseIntArray *)param_17;
  local_2538 = param_18;
  local_23f8 = param_19;
  local_2584 = param_20;
  local_2410 = param_21;
  local_23d8 = (pme_SolverParameters *)param_22;
  local_23c8 = param_23;
  local_23c0 = param_25;
  local_23e8 = param_26;
  local_23b0 = param_27;
  local_25a4 = param_28;
  local_23d0 = param_29;
  local_2520 = param_30;
  local_2550 = 0;
  local_2580 = param_1;
  local_2534 = param_4;
  psVar18 = thr_ThreadSingleton<std_PartitionManager>::Instance();
  local_2428 = *(std_OperatorHandler **)(psVar18 + 0x1370);
  poVar59 = *(opr_NodeAndDofDefinition **)(local_2428 + 0x4f8);
  local_2568 = (int *)CONCAT44(local_2568._4_4_,*(int *)(*(longlong *)poVar59 + 8));
  if (param_24 == (int *)0x0) {
    local_24a8 = (int *)0x0;
  }
  else {
    local_24a8 = param_24 + *(int *)(*(longlong *)poVar59 + 8);
    param_23 = local_23c8;
  }
  local_2488 = poVar59;
  peVar19 = omi_Singleton<elp_Manager>::Instance();
  local_2558 = mem_OperatorNewThrow(0x70);
  if (local_2558 == (std_OrderingHandler *)0x0) {
    local_2510 = (std_OrderingHandler *)0x0;
  }
  else {
    local_2510 = (std_OrderingHandler *)
                 std_OrderingHandler::std_OrderingHandler(local_2558,*param_23,false);
  }
  puVar20 = thr_GlobalSingleton<utl_CommandLine>::Instance();
  local_24a0 = puVar20;
  atr_StringBase::atr_StringBase((atr_StringBase *)&local_25b8,"tmpdir");
  utl_CommandLine::ConstGetValue(puVar20,(cow_String *)&local_23a8);
  if ((piStack_25b0 != (int *)0x0) && (*piStack_25b0 = *piStack_25b0 + -1, *piStack_25b0 == 0)) {
    atr_StringBase::Delete((atr_StringBase *)&local_25b8);
  }
  atr_StringBase::atr_StringBase((atr_StringBase *)&local_25b8,"outdir");
  utl_CommandLine::ConstGetValue(puVar20,(cow_String *)&local_2398);
  if ((piStack_25b0 != (int *)0x0) && (*piStack_25b0 = *piStack_25b0 + -1, *piStack_25b0 == 0)) {
    atr_StringBase::Delete((atr_StringBase *)&local_25b8);
  }
  local_2558 = (std_OrderingHandler *)&local_25b8;
  local_2418 = (srm_ResourceManager *)&local_2598;
  local_25b8 = local_23a8;
  piStack_25b0 = piStack_23a0;
  if (piStack_23a0 != (int *)0x0) {
    *piStack_23a0 = *piStack_23a0 + 1;
  }
  atr_StringBase::atr_StringBase((atr_StringBase *)&local_2598,param_3);
  SMABasUtlFilePath::SMABasUtlFilePath(local_22b8,&local_2598,&local_25b8);
  local_2558 = (std_OrderingHandler *)&local_25b8;
  local_2418 = (srm_ResourceManager *)&local_2598;
  local_25b8 = local_2398;
  piStack_25b0 = piStack_2390;
  if (piStack_2390 != (int *)0x0) {
    *piStack_2390 = *piStack_2390 + 1;
  }
  atr_StringBase::atr_StringBase((atr_StringBase *)&local_2598,param_3);
  SMABasUtlFilePath::SMABasUtlFilePath(local_2388,&local_2598);
  ppVar35 = local_2480;
  uVar16 = *(uint *)local_2480;
  if (param_13 != (SMAMtxSparseMatrix *)0x0) {
    local_2588 = uVar16;
    uVar16 = SMAMtxSparseMatrix::NumberOfColumns(param_13);
  }
  local_2588 = uVar16;
  omi_Timer::omi_Timer(local_2470);
  omi_Timer::omi_Timer(local_22e8);
  _File = (_iobuf *)0x0;
  local_2400 = (FILE *)0x0;
  pcVar21 = getenv("ABA_DYN_DIAGNOSTICS");
  puVar62 = local_2490;
  uVar51 = local_25a4;
  if (pcVar21 != (char *)0x0) {
    puVar22 = (undefined8 *)SMABasUtlFilePath::AbsolutePathName(local_2388);
    puVar55 = &DAT_1839f45e0;
    if (puVar22[1] != 0) {
      puVar55 = (undefined1 *)*puVar22;
    }
    sprintf(local_4c8,"%s.pms",puVar55);
    if ((piStack_25b0 != (int *)0x0) && (*piStack_25b0 = *piStack_25b0 + -1, *piStack_25b0 == 0)) {
      atr_StringBase::Delete((atr_StringBase *)&local_25b8);
    }
    _File = fopen(local_4c8,"w");
    local_2400 = _File;
    fprintf(_File," ======================================================================\n");
    fprintf(_File," ===                     Start of PAMS Driver                       ===\n");
    fprintf(_File," ======================================================================\n");
    fprintf(_File," %-45s | %10.2f Hz\n","Maximum frequency ",param_5);
    fprintf(_File," %-45s | %10.2e Hz\n","Mimimum frequency ",param_6);
    if (local_25a4 != 0) {
      pcVar21 = "Craig-Chang";
      if (*(int *)(local_2520 + 0xc) == 1) {
        pcVar21 = "Craig-Bampton";
      }
      fprintf(_File," %-45s | %15s \n","Substructure type",pcVar21);
    }
    fprintf(_File," %-45s | %10.2f   \n","AMS cutoff1       ",param_7);
    fprintf(_File," %-45s | %10.2f   \n","AMS cutoff2       ",param_8);
    fprintf(_File," %-45s | %10.2f   \n","AMS cutoff3       ",param_9);
    fprintf(_File," %-45s | %10d     \n","Number of requested eigenvalues*** ",(ulonglong)local_2440
           );
    fprintf(_File," %-45s | %10d     \n","Number of dense    rhs vectors     ",
            (ulonglong)(uint)param_18);
    fprintf(_File," %-45s | %10d     \n","Number of acoustic rhs vectors     ",
            (ulonglong)(uint)param_16);
    fprintf(_File," %-45s | %10d     \n","Number of solution rhs vectors     ",(ulonglong)local_2584
           );
    fprintf(_File," %-45s | %10d     \n","Number of initial residual vectors ",(ulonglong)uVar16);
    fprintf(_File," %-45s | %10d     \n","Number of residual vector dofs     ",
            (ulonglong)*(uint *)ppVar35);
    puVar62 = local_2490;
    fprintf(_File," %-45s | %10d     \n","Number of initial selective dofs   ",
            (ulonglong)*local_2490);
    uVar51 = local_25a4;
    fprintf(_File," %-45s | %10d     \n","Number of retained dofs            ",(ulonglong)local_25a4
           );
    fprintf(_File," %-45s | %10d     \n","Number of solver threads           ",(ulonglong)local_2534
           );
    pSVar23 = SMABasAtiGlobalSingleton<SMABasCamCacheManager>::Instance();
    dVar64 = (double)*(longlong *)(pSVar23 + 0x18);
    if (*(longlong *)(pSVar23 + 0x18) < 0) {
      dVar64 = dVar64 + 1.8446744073709552e+19;
    }
    fprintf(_File," %-45s | %10.3f MB\n","Memory limit from CacheManager     ",
            dVar64 * 0.0009765625 * 0.0009765625);
    pSVar23 = SMABasAtiGlobalSingleton<SMABasCamCacheManager>::Instance();
    dVar64 = (double)(*(longlong *)(pSVar23 + 0x18) - *(longlong *)(pSVar23 + 0x20));
    if (*(longlong *)(pSVar23 + 0x18) - *(longlong *)(pSVar23 + 0x20) < 0) {
      dVar64 = dVar64 + 1.8446744073709552e+19;
    }
    fprintf(_File," %-45s | %10.3f MB\n","Maximum memory available from limit",
            dVar64 * 0.0009765625 * 0.0009765625);
    fprintf(_File," ----------------------------------------------------------------------\n");
    fflush(_File);
    if (_File != (FILE *)0x0) {
      omi_Timer::Start(local_22e8);
    }
  }
  local_2418 = thr_GlobalSingleton<srm_ResourceManager>::Instance();
  std_PamsOperatorManager::std_PamsOperatorManager
            (local_2268,local_2428,(uint)(*puVar62 == 0),_File);
  if (_File != (_iobuf *)0x0) {
    omi_Timer::Start(local_2470);
    fprintf(_File," *%s\n","PROCESSING CONSTRAINTS-START");
    fflush(_File);
  }
  piVar26 = local_2508;
  psVar12 = local_2510;
  local_254c = 0;
  if (local_2520 != (SMAEqsPmeCondensedOperators *)0x0) {
    local_254c = *(int *)(local_2520 + 0xc);
  }
  bVar15 = std_PamsOperatorManager::ProcessConstraints
                     (local_2268,local_23c8,local_2510,(bool *)local_23d8,*(uint *)ppVar35,
                      local_2508,uVar51,local_23d0,local_254c == 2,param_31);
  if (_File != (_iobuf *)0x0) {
    fprintf(_File," *%s\n","PROCESSING CONSTRAINTS-END");
    fflush(_File);
    omi_Timer::Stop(local_2470);
    dVar64 = omi_Timer::GetElapsedTime(local_2470);
    fprintf(_File," *ELAPSED TIME: %-35s = %10.2f sec\n\n","Processing Constraints",dVar64);
    fflush(_File);
    omi_Timer::Start(local_2470);
    fprintf(_File," *%s\n","METIS ORDERING-START");
    fflush(_File);
  }
  piVar24 = std_OrderingHandler::GenerateOrder(psVar12,true,true,-1);
  if (_File != (_iobuf *)0x0) {
    fprintf(_File," *%s\n","METIS ORDERING-END");
    fflush(_File);
    omi_Timer::Stop(local_2470);
    dVar64 = omi_Timer::GetElapsedTime(local_2470);
    fprintf(_File," *ELAPSED TIME: %-35s = %10.2f sec\n\n","Metis ordering",dVar64);
    fflush(_File);
  }
  local_25a8 = 0;
  local_2330 = 4;
  local_2328 = SMABasPODCopy<int>;
  local_2320 = (code *)0x0;
  local_2318 = (int *)0x0;
  lStack_2310 = 0;
  local_2308 = 0;
  opr_NodeAndDofDefinition::GetMaps(poVar59,local_2338);
  local_2430 = local_2318;
  local_2528 = std_PamsOperatorManager::OrigSolverToSystemMap(local_2268,(int *)&local_25a8);
  if (_File != (_iobuf *)0x0) {
    fprintf(_File," Number of original solver dofs = %d\n",(ulonglong)local_25a8);
    fprintf(_File," Number of global nodes         = %d\n",(ulonglong)*(uint *)(peVar19 + 0x148));
    fflush(_File);
  }
  psVar2 = *(std_NodeNumbers **)(psVar12 + 0x60);
  local_257c = 0;
  pbVar25 = mem_OperatorNewThrowBuiltin((longlong)*(int *)psVar2);
  memset(pbVar25,0,(longlong)*(int *)psVar2);
  if (local_2588 != 0) {
    if (_File != (_iobuf *)0x0) {
      omi_Timer::Start(local_2470);
      fprintf(_File," *%s\n","ENFORCE RESIDUAL NODES TO BE LAST-START");
      fflush(_File);
    }
    piVar48 = local_2430;
    std_RemoveSPCFromResVecDofs(local_2108,(int *)ppVar35,piVar26,local_2430,_File);
    if (bVar15) {
      if (*(uint *)ppVar35 != 0) {
        local_25c4[0] = *(uint *)ppVar35;
        piVar26 = std_AugmentDependantResidualDofs
                            ((int *)local_25c4,piVar26,local_2248,local_2110,piVar48,local_2528,
                             local_25a8,_File);
        poVar59 = *(opr_NodeAndDofDefinition **)(local_2428 + 0x4f8);
        pSVar27 = std_OrderingHandler::NodalBlockArray(local_2510);
        std_EnforceSpecialDofsToLast
                  (piVar24,(int *)&local_257c,pbVar25,local_25c4[0],piVar26,*(int *)(psVar2 + 4),
                   pSVar27,poVar59,_File,0,(bool *)0x0);
        mem_Free(piVar26);
      }
    }
    else if (*(uint *)ppVar35 != 0) {
      poVar59 = *(opr_NodeAndDofDefinition **)(local_2428 + 0x4f8);
      pSVar27 = std_OrderingHandler::NodalBlockArray(local_2510);
      std_EnforceSpecialDofsToLast
                (piVar24,(int *)&local_257c,pbVar25,*(uint *)local_2480,piVar26,*(int *)(psVar2 + 4)
                 ,pSVar27,poVar59,_File,0,(bool *)0x0);
    }
    if (_File != (_iobuf *)0x0) {
      fprintf(_File," *%s\n","ENFORCE RESIDUAL NODES TO BE LAST-END");
      fflush(_File);
      omi_Timer::Stop(local_2470);
      dVar64 = omi_Timer::GetElapsedTime(local_2470);
      fprintf(_File," *ELAPSED TIME: %-35s = %10.2f sec\n\n","enforce residual nodes",dVar64);
      fflush(_File);
    }
  }
  local_2518[0] = 0;
  pbVar28 = mem_OperatorNewThrowBuiltin((longlong)*(int *)psVar2);
  iVar47 = 0;
  iVar45 = *(int *)psVar2;
  pbVar30 = pbVar28;
  if (0 < iVar45) {
    do {
      *pbVar30 = false;
      iVar47 = iVar47 + 1;
      iVar45 = *(int *)psVar2;
      pbVar30 = pbVar30 + 1;
    } while (iVar47 < iVar45);
  }
  if (local_25a4 != 0) {
    pbVar29 = omi_Singleton<bcu_ResourceMonitor>::Instance();
    bcu_ResourceMonitor::Mark(pbVar29,"MarkRetainedNodes-Start");
    if (_File != (_iobuf *)0x0) {
      omi_Timer::Start(local_2470);
      fprintf(_File," *%s\n","ENFORCE RETAINED NODES TO BE ROOT-START");
      fflush(_File);
    }
    poVar59 = *(opr_NodeAndDofDefinition **)(local_2428 + 0x4f8);
    pSVar27 = std_OrderingHandler::NodalBlockArray(local_2510);
    piVar26 = local_23d0;
    uVar16 = std_EnforceSpecialDofsToLast
                       (piVar24,(int *)local_2518,pbVar28,local_25a4,local_23d0,*(int *)(psVar2 + 4)
                        ,pSVar27,poVar59,_File,local_257c,pbVar25);
    if (uVar16 != 0) {
      if (_File != (_iobuf *)0x0) {
        fprintf(_File,
                "***ERROR: SUBSTRUCTURE GENERATION SOLVER FAILED DUE TO THE FACT THAT THE RETAINED NODES ARE ELIMINATED \n"
               );
        fprintf(_File,"          BY THE CONSTRAINT SOLVER.\n");
        fprintf(_File,"          o Number of original   retained dofs = %d\n",(ulonglong)local_25a4)
        ;
        fprintf(_File,"          o Number of eliminated retained dofs = %d\n",(ulonglong)uVar16);
        fflush(_File);
      }
      cfi_WriteMessage(0xfffffffd,
                       "SUBSTRUCTURE GENERATION SOLVER FAILED DUE TO THE FACT THAT THE RETAINED NODES ARE ELIMINATED BY THE CONSTRAINT SOLVER. PLEASE CONTACT YOUR LOCAL OFFICE."
                      );
    }
    std_SetRetainedDofOrdinals(piVar26,local_25a4);
    if (_File != (_iobuf *)0x0) {
      fprintf(_File," *%s\n","ENFORCE RETAINED NODES TO BE ROOT-END");
      fflush(_File);
      omi_Timer::Stop(local_2470);
      dVar64 = omi_Timer::GetElapsedTime(local_2470);
      fprintf(_File," *ELAPSED TIME: %-35s = %10.2f sec\n\n","enforce retained nodes to be root",
              dVar64);
      fflush(_File);
    }
    pbVar29 = omi_Singleton<bcu_ResourceMonitor>::Instance();
    bcu_ResourceMonitor::Mark(pbVar29,"MarkRetainedNodes-End");
    iVar45 = *(int *)psVar2;
  }
  uVar51 = 0;
  uVar16 = uVar51;
  if (((local_2518[0] != 0) && (uVar16 = 0, local_257c != 0)) &&
     (lVar46 = (longlong)iVar45, 0 < iVar45)) {
    pbVar30 = pbVar28;
    do {
      if ((pbVar30[(longlong)pbVar25 - (longlong)pbVar28] != false) && (*pbVar30 != false)) {
        uVar51 = uVar51 + 1;
      }
      pbVar30 = pbVar30 + 1;
      lVar46 = lVar46 + -1;
      uVar16 = uVar51;
    } while (lVar46 != 0);
  }
  if (_File != (_iobuf *)0x0) {
    omi_Timer::Start(local_2470);
    fprintf(_File," *%s\n","BUILD TREE AFTER METIS-START");
    fflush(_File);
  }
  psVar12 = local_2510;
  std_BuildTreeAfterMetis
            (psVar2,local_257c,pbVar25,local_2518[0],pbVar28,uVar16,piVar24,
             *(opr_SimpleAdjacency **)(*(longlong *)(local_2510 + 0x18) + 0x38),_File);
  mem_Free(pbVar25);
  mem_Free(pbVar28);
  if (_File != (_iobuf *)0x0) {
    fprintf(_File," *%s\n","BUILD TREE AFTER METIS-END");
    fflush(_File);
    omi_Timer::Stop(local_2470);
    dVar64 = omi_Timer::GetElapsedTime(local_2470);
    fprintf(_File," *ELAPSED TIME: %-35s = %10.2f sec\n\n","build tree after metis",dVar64);
    fflush(_File);
    omi_Timer::Start(local_2470);
    fprintf(_File," *%s\n");
    fflush(_File);
  }
  poVar31 = std_OrderingHandler::GetAssemblyAdjacency(psVar12,piVar24,false);
  puVar62 = *(uint **)(local_2510 + 0x38);
  local_2558 = mem_OperatorNewThrow(0x68);
  local_23f0 = (pme_AmsSymbolicFactor *)0x0;
  if (local_2558 != (std_OrderingHandler *)0x0) {
    local_23f0 = (pme_AmsSymbolicFactor *)
                 pme_AmsSymbolicFactor::pme_AmsSymbolicFactor
                           ((pme_AmsSymbolicFactor *)local_2558,*(uint *)(psVar2 + 4),local_257c,
                            local_2518[0],uVar16,*(uint **)(poVar31 + 0x10),
                            *(uint **)(poVar31 + 0x18),puVar62);
  }
  ppVar3 = *(pme_SymbolicFactor **)(local_23f0 + 0x60);
  piVar26 = *(int **)(ppVar3 + 0x58);
  if (_File != (_iobuf *)0x0) {
    fprintf(_File," *%s\n","SYMBOLIC FACTOR-END");
    fflush(_File);
    omi_Timer::Stop(local_2470);
    dVar64 = omi_Timer::GetElapsedTime(local_2470);
    fprintf(_File," *ELAPSED TIME: %-35s = %10.2f sec\n\n","symbolic factor",dVar64);
    fflush(_File);
  }
  piVar26 = std_BuildFinalOrder(piVar26,piVar24,psVar2);
  local_2558 = mem_OperatorNewThrow(0x10);
  if (local_2558 == (std_OrderingHandler *)0x0) {
    this_01 = (SMAStaStdSrmAmsPhaseHandler *)0x0;
  }
  else {
    this_01 = (SMAStaStdSrmAmsPhaseHandler *)
              SMAStaStdSrmAmsPhaseHandler::SMAStaStdSrmAmsPhaseHandler
                        ((SMAStaStdSrmAmsPhaseHandler *)local_2558);
  }
  iVar45 = local_2538;
  local_23e0 = (int)local_2560 + local_2538 + local_2588;
  SMAStaStdSrmAmsPhaseHandler::GenerateDerivedData(this_01,local_25a8,local_23e0,local_23f0);
  puVar22 = *(undefined8 **)(local_2418 + 0x1750);
  if (puVar22 != (undefined8 *)0x0) {
    (**(code **)*puVar22)(puVar22,1);
  }
  *(SMAStaStdSrmAmsPhaseHandler **)(local_2418 + 0x1750) = this_01;
  srm_ResourceManager::GenerateMinMaxEstimate(local_2418,&local_22f8,&local_22f0,(int)local_2578,-1)
  ;
  mem_Free(piVar24);
  std_OrderingHandler::BeginAssemblyPhase(local_2510,piVar26 + *(int *)psVar2);
  admC_ReturnTemporary(piVar26,0x22);
  poVar59 = local_2488;
  uVar16 = *(uint *)(*(longlong *)local_2488 + 0xb8);
  uVar51 = (uint)local_2568;
  local_25c4[0] = uVar16;
  if (_File != (_iobuf *)0x0) {
    fprintf(_File," Number of System Dofs = %d\n",(ulonglong)local_2568 & 0xffffffff);
    fprintf(_File," Number of Solver Dofs = %d\n",(ulonglong)uVar16);
    fflush(_File);
  }
  piVar26 = opr_NodeAndDofDefinition::MeshToSolverMap(poVar59);
  auVar4._8_8_ = 0;
  auVar4._0_8_ = (longlong)(int)(uVar16 * 2);
  _Var32 = SUB168(ZEXT816(4) * auVar4,0);
  if (SUB168(ZEXT816(4) * auVar4,8) != 0) {
    _Var32 = 0xffffffffffffffff;
  }
  local_2568 = piVar26;
  piVar24 = mem_OperatorNewThrowBuiltin(_Var32);
  uVar56 = (ulonglong)(int)uVar16;
  local_2498 = uVar56;
  local_2478 = piVar24;
  if (uVar16 == uVar51) {
    iVar47 = 0;
    if (0 < (int)uVar16) {
      lVar46 = 0;
      do {
        iVar17 = SMAFsmSystemDofDefinition::SystemDofFromSolverDof
                           (*(SMAFsmSystemDofDefinition **)poVar59,iVar47);
        piVar24[lVar46] = iVar17;
        iVar47 = iVar47 + 1;
        lVar46 = lVar46 + 1;
        _File = local_2400;
      } while (lVar46 < (longlong)uVar56);
    }
  }
  else {
    iVar47 = 0;
    if (0 < (longlong)(int)uVar51) {
      lVar46 = 0;
      do {
        if (piVar26[lVar46] < (int)uVar16) {
          piVar24[piVar26[lVar46]] = iVar47;
          iVar47 = iVar47 + 1;
        }
        lVar46 = lVar46 + 1;
      } while (lVar46 < (int)uVar51);
    }
  }
  local_23b8 = local_2478 + uVar56;
  iVar47 = 0;
  if (0 < (longlong)uVar56) {
    lVar46 = 0;
    do {
      local_23b8[local_2478[lVar46]] = iVar47;
      iVar47 = iVar47 + 1;
      lVar46 = lVar46 + 1;
    } while (lVar46 < (longlong)uVar56);
  }
  local_2558 = mem_OperatorNewThrow(0x58);
  uVar16 = local_2584;
  iVar47 = (int)local_2560;
  if (local_2558 == (std_OrderingHandler *)0x0) {
    local_2578 = (SMAEqsPmeRhsOperators *)0x0;
  }
  else {
    local_2578 = (SMAEqsPmeRhsOperators *)
                 SMAEqsPmeRhsOperators::SMAEqsPmeRhsOperators
                           ((SMAEqsPmeRhsOperators *)local_2558,local_25c4[0],iVar45,(int)local_2560
                            ,local_2588,local_2584,ppVar3);
  }
  pSVar53 = local_2578;
  if (uVar16 != 0) {
    pcVar21 = getenv("ABA_PAMS_SOLUTIONRHS_EXPORT");
    pSVar33 = local_2410;
    if (pcVar21 != (char *)0x0) {
      atr_StringBase::atr_StringBase((atr_StringBase *)&local_25f0,"outdir");
      puVar20 = local_24a0;
      utl_CommandLine::ConstGetValue(local_24a0,(cow_String *)&local_25b8);
      if ((local_25e8 != (int *)0x0) && (*local_25e8 = *local_25e8 + -1, *local_25e8 == 0)) {
        atr_StringBase::Delete((atr_StringBase *)&local_25f0);
      }
      atr_StringBase::atr_StringBase((atr_StringBase *)&local_25f0,"job");
      utl_CommandLine::ConstGetValue(puVar20,(cow_String *)&local_2598);
      if ((local_25e8 != (int *)0x0) && (*local_25e8 = *local_25e8 + -1, *local_25e8 == 0)) {
        atr_StringBase::Delete((atr_StringBase *)&local_25f0);
      }
      local_2558 = (std_OrderingHandler *)&local_2548;
      local_25f0 = (atr_StringBase *)&local_25d8;
      local_2548 = local_25b8;
      piStack_2540 = piStack_25b0;
      if (piStack_25b0 != (int *)0x0) {
        *piStack_25b0 = *piStack_25b0 + 1;
      }
      pcVar21 = "";
      if (piStack_2590 != (int *)0x0) {
        pcVar21 = local_2598;
      }
      atr_StringBase::atr_StringBase((atr_StringBase *)&local_25d8,pcVar21);
      SMABasUtlFilePath::SMABasUtlFilePath(local_24f8,&local_25d8,&local_2548);
      SMABasUtlFilePath::AbsolutePathName(local_24f8);
      sprintf(local_14c8,"%s.orgSolRhs");
      if ((piStack_25d0 != (int *)0x0) && (*piStack_25d0 = *piStack_25d0 + -1, *piStack_25d0 == 0))
      {
        atr_StringBase::Delete((atr_StringBase *)&local_25d8);
      }
      pSVar33 = local_2410;
      std_Export2DBlockedDenseArray((pme_2DBlockedDenseArray *)local_2410,local_14c8,false);
      local_25f0 = local_24c0;
      if ((local_24b8 != (int *)0x0) && (*local_24b8 = *local_24b8 + -1, *local_24b8 == 0)) {
        atr_StringBase::Delete(local_24c0);
      }
      local_25f0 = local_24d0;
      if ((local_24c8 != (int *)0x0) && (*local_24c8 = *local_24c8 + -1, *local_24c8 == 0)) {
        atr_StringBase::Delete(local_24d0);
      }
      local_25f0 = local_24e0;
      if ((local_24d8 != (int *)0x0) && (*local_24d8 = *local_24d8 + -1, *local_24d8 == 0)) {
        atr_StringBase::Delete(local_24e0);
      }
      local_25f0 = local_24f0;
      if ((local_24e8 != (int *)0x0) && (*local_24e8 = *local_24e8 + -1, *local_24e8 == 0)) {
        atr_StringBase::Delete(local_24f0);
      }
      if ((piStack_2590 != (int *)0x0) && (*piStack_2590 = *piStack_2590 + -1, *piStack_2590 == 0))
      {
        atr_StringBase::Delete((atr_StringBase *)&local_2598);
      }
      uVar16 = local_2584;
      if ((piStack_25b0 != (int *)0x0) && (*piStack_25b0 = *piStack_25b0 + -1, *piStack_25b0 == 0))
      {
        atr_StringBase::Delete((atr_StringBase *)&local_25b8);
        uVar16 = local_2584;
      }
    }
    pbVar29 = omi_Singleton<bcu_ResourceMonitor>::Instance();
    bcu_ResourceMonitor::Mark(pbVar29,"TransformSolutionRhsVectors-Start");
    if (_File != (_iobuf *)0x0) {
      omi_Timer::Start(local_2470);
      fprintf(_File," *%s\n","TRANSFORM SOLUTION RHS VECTORS-START");
      fflush(_File);
    }
    std_srm_pamsPhases::EnterTransformRhsPhase(local_25f7);
    std_PamsOperatorManager::GetPressureDofData(local_2268,uVar16,pSVar33);
    if (bVar15) {
      pSVar33 = std_CstTransformDenseRhs
                          (local_2110,local_2248,local_2528,pSVar33,local_25a8,poVar59,local_2570,
                           0x400,0x20,"admSolRhsDeflated",_File);
    }
    else {
      piVar26 = local_2478;
      if (local_2570 != (int *)0x0) {
        _Var32 = local_2498 * 4;
        piVar26 = admC_GetTemporary(_Var32,0x22);
        memset(piVar26,0,_Var32);
        iVar17 = 0;
        if (0 < (longlong)local_2498) {
          lVar46 = 0;
          do {
            piVar26[local_2568[local_24a8[lVar46]]] = iVar17;
            iVar17 = iVar17 + 1;
            lVar46 = lVar46 + 1;
          } while (lVar46 < (longlong)local_2498);
          iVar47 = (int)local_2560;
          iVar45 = local_2538;
        }
      }
      pme_PermuteVectors(piVar26,pSVar33,_File);
      pSVar53 = local_2578;
      if (local_2570 != (int *)0x0) {
        admC_ReturnTemporary(piVar26,0x22);
        pSVar53 = local_2578;
      }
    }
    SMAEqsPmeRhsOperators::SetRhsOperator(pSVar53,3,pSVar33);
    std_srm_pamsPhases::ExitTransformRhsPhase(local_25f7);
    if (_File != (_iobuf *)0x0) {
      fprintf(_File," *%s\n","TRANSFORM SOLUTION RHS VECTORS-END");
      fflush(_File);
      omi_Timer::Stop(local_2470);
      dVar64 = omi_Timer::GetElapsedTime(local_2470);
      fprintf(_File," *ELAPSED TIME: %-35s = %10.2f sec\n\n","transform solution rhs vectors",dVar64
             );
      fflush(_File);
    }
    pbVar29 = omi_Singleton<bcu_ResourceMonitor>::Instance();
    bcu_ResourceMonitor::Mark(pbVar29,"TransformSolutionRhsVectors-End");
    pcVar21 = getenv("ABA_PAMS_SOLUTIONRHS_EXPORT");
    if (pcVar21 != (char *)0x0) {
      atr_StringBase::atr_StringBase((atr_StringBase *)&local_25f0,"outdir");
      puVar20 = local_24a0;
      utl_CommandLine::ConstGetValue(local_24a0,(cow_String *)&local_2598);
      if ((local_25e8 != (int *)0x0) && (*local_25e8 = *local_25e8 + -1, *local_25e8 == 0)) {
        atr_StringBase::Delete((atr_StringBase *)&local_25f0);
      }
      atr_StringBase::atr_StringBase((atr_StringBase *)&local_25f0,"job");
      utl_CommandLine::ConstGetValue(puVar20,(cow_String *)&local_25b8);
      if ((local_25e8 != (int *)0x0) && (*local_25e8 = *local_25e8 + -1, *local_25e8 == 0)) {
        atr_StringBase::Delete((atr_StringBase *)&local_25f0);
      }
      local_25f0 = (atr_StringBase *)&local_25d8;
      local_2558 = (std_OrderingHandler *)&local_2548;
      local_25d8 = local_2598;
      piStack_25d0 = piStack_2590;
      if (piStack_2590 != (int *)0x0) {
        *piStack_2590 = *piStack_2590 + 1;
      }
      pcVar21 = "";
      if (piStack_25b0 != (int *)0x0) {
        pcVar21 = local_25b8;
      }
      atr_StringBase::atr_StringBase((atr_StringBase *)&local_2548,pcVar21);
      SMABasUtlFilePath::SMABasUtlFilePath(local_24f8,&local_2548,&local_25d8);
      SMABasUtlFilePath::AbsolutePathName(local_24f8);
      sprintf(local_14c8,"%s.defSolRhs");
      if ((piStack_25d0 != (int *)0x0) && (*piStack_25d0 = *piStack_25d0 + -1, *piStack_25d0 == 0))
      {
        atr_StringBase::Delete((atr_StringBase *)&local_25d8);
      }
      std_Export2DBlockedDenseArray((pme_2DBlockedDenseArray *)pSVar33,local_14c8,false);
      local_25f0 = local_24c0;
      if ((local_24b8 != (int *)0x0) && (*local_24b8 = *local_24b8 + -1, *local_24b8 == 0)) {
        atr_StringBase::Delete(local_24c0);
      }
      local_25f0 = local_24d0;
      if ((local_24c8 != (int *)0x0) && (*local_24c8 = *local_24c8 + -1, *local_24c8 == 0)) {
        atr_StringBase::Delete(local_24d0);
      }
      local_25f0 = local_24e0;
      if ((local_24d8 != (int *)0x0) && (*local_24d8 = *local_24d8 + -1, *local_24d8 == 0)) {
        atr_StringBase::Delete(local_24e0);
      }
      local_25f0 = local_24f0;
      if ((local_24e8 != (int *)0x0) && (*local_24e8 = *local_24e8 + -1, *local_24e8 == 0)) {
        atr_StringBase::Delete(local_24f0);
      }
      if ((piStack_25b0 != (int *)0x0) && (*piStack_25b0 = *piStack_25b0 + -1, *piStack_25b0 == 0))
      {
        atr_StringBase::Delete((atr_StringBase *)&local_25b8);
      }
      if ((piStack_2590 != (int *)0x0) && (*piStack_2590 = *piStack_2590 + -1, *piStack_2590 == 0))
      {
        atr_StringBase::Delete((atr_StringBase *)&local_2598);
      }
    }
    pcVar21 = getenv("ABA_PAMS_CHECKRESIDUAL");
    uVar56 = local_2498;
    if (pcVar21 != (char *)0x0) {
      atr_StringBase::atr_StringBase((atr_StringBase *)&local_25f0,"outdir");
      utl_CommandLine::ConstGetValue(local_24a0,(cow_String *)&local_2598);
      if ((local_25e8 != (int *)0x0) && (*local_25e8 = *local_25e8 + -1, *local_25e8 == 0)) {
        atr_StringBase::Delete((atr_StringBase *)&local_25f0);
      }
      atr_StringBase::atr_StringBase((atr_StringBase *)&local_25f0,"job");
      utl_CommandLine::ConstGetValue(local_24a0,(cow_String *)&local_25b8);
      if ((local_25e8 != (int *)0x0) && (*local_25e8 = *local_25e8 + -1, *local_25e8 == 0)) {
        atr_StringBase::Delete((atr_StringBase *)&local_25f0);
      }
      local_25f0 = (atr_StringBase *)&local_25d8;
      local_2558 = (std_OrderingHandler *)&local_2548;
      local_25d8 = local_2598;
      piStack_25d0 = piStack_2590;
      if (piStack_2590 != (int *)0x0) {
        *piStack_2590 = *piStack_2590 + 1;
      }
      pcVar21 = "";
      if (piStack_25b0 != (int *)0x0) {
        pcVar21 = local_25b8;
      }
      atr_StringBase::atr_StringBase((atr_StringBase *)&local_2548,pcVar21);
      SMABasUtlFilePath::SMABasUtlFilePath(local_24f8,&local_2548,&local_25d8);
      SMABasUtlFilePath::AbsolutePathName(local_24f8);
      sprintf(local_14c8,"%s_fca.rhs");
      if ((piStack_25d0 != (int *)0x0) && (*piStack_25d0 = *piStack_25d0 + -1, *piStack_25d0 == 0))
      {
        atr_StringBase::Delete((atr_StringBase *)&local_25d8);
      }
      SMAEqsPmeBlockedDenseMatrix::Dump(pSVar33,local_14c8);
      local_25f0 = local_24c0;
      if ((local_24b8 != (int *)0x0) && (*local_24b8 = *local_24b8 + -1, *local_24b8 == 0)) {
        atr_StringBase::Delete(local_24c0);
      }
      local_25f0 = local_24d0;
      if ((local_24c8 != (int *)0x0) && (*local_24c8 = *local_24c8 + -1, *local_24c8 == 0)) {
        atr_StringBase::Delete(local_24d0);
      }
      local_25f0 = local_24e0;
      if ((local_24d8 != (int *)0x0) && (*local_24d8 = *local_24d8 + -1, *local_24d8 == 0)) {
        atr_StringBase::Delete(local_24e0);
      }
      local_25f0 = local_24f0;
      if ((local_24e8 != (int *)0x0) && (*local_24e8 = *local_24e8 + -1, *local_24e8 == 0)) {
        atr_StringBase::Delete(local_24f0);
      }
      if ((piStack_25b0 != (int *)0x0) && (*piStack_25b0 = *piStack_25b0 + -1, *piStack_25b0 == 0))
      {
        atr_StringBase::Delete((atr_StringBase *)&local_25b8);
      }
      uVar56 = local_2498;
      if ((piStack_2590 != (int *)0x0) && (*piStack_2590 = *piStack_2590 + -1, *piStack_2590 == 0))
      {
        atr_StringBase::Delete((atr_StringBase *)&local_2598);
        uVar56 = local_2498;
      }
    }
  }
  if (iVar45 != 0) {
    pbVar29 = omi_Singleton<bcu_ResourceMonitor>::Instance();
    bcu_ResourceMonitor::Mark(pbVar29,"TransformDenseRhsVectors-Start");
    if (_File != (_iobuf *)0x0) {
      omi_Timer::Start(local_2470);
      fprintf(_File," *%s\n","TRANSFORM DENSE RHS VECTORS-START");
      fflush(_File);
    }
    std_srm_pamsPhases::EnterTransformRhsPhase(local_25f7);
    piVar26 = local_2570;
    if (bVar15) {
      pSVar33 = std_CstTransformDenseRhs
                          (local_2110,local_2248,local_2528,local_23f8,local_25a8,poVar59,local_2570
                           ,0x400,0x20,"admDenseRhsDeflated",_File);
    }
    else {
      piVar24 = local_2478;
      if (local_2570 != (int *)0x0) {
        piVar24 = admC_GetTemporary(uVar56 * 4,0x22);
        memset(piVar24,0,uVar56 * 4);
        iVar45 = 0;
        if (0 < (longlong)uVar56) {
          lVar46 = 0;
          do {
            piVar24[local_2568[local_24a8[lVar46]]] = iVar45;
            iVar45 = iVar45 + 1;
            lVar46 = lVar46 + 1;
          } while (lVar46 < (longlong)uVar56);
          poVar59 = local_2488;
          iVar47 = (int)local_2560;
        }
      }
      pSVar33 = local_23f8;
      pme_PermuteVectors(piVar24,local_23f8,_File);
      if (piVar26 != (int *)0x0) {
        admC_ReturnTemporary(piVar24,0x22);
      }
    }
    pSVar53 = local_2578;
    SMAEqsPmeRhsOperators::SetRhsOperator(local_2578,0,pSVar33);
    std_srm_pamsPhases::ExitTransformRhsPhase(local_25f7);
    if (_File != (_iobuf *)0x0) {
      fprintf(_File," *%s\n","TRANSFORM DENSE RHS VECTORS-END");
      fflush(_File);
      omi_Timer::Stop(local_2470);
      dVar64 = omi_Timer::GetElapsedTime(local_2470);
      fprintf(_File," *ELAPSED TIME: %-35s = %10.2f sec\n\n","transform dense rhs vectors",dVar64);
      fflush(_File);
    }
    pbVar29 = omi_Singleton<bcu_ResourceMonitor>::Instance();
    bcu_ResourceMonitor::Mark(pbVar29,"TransformDenseRhsVectors-End");
  }
  if (iVar47 != 0) {
    pbVar29 = omi_Singleton<bcu_ResourceMonitor>::Instance();
    bcu_ResourceMonitor::Mark(pbVar29,"TransformAcousticVectors-Start");
    if (_File != (_iobuf *)0x0) {
      omi_Timer::Start(local_2470);
      fprintf(_File," *%s\n","TRANSFORM ACOUSTIC RHS VECTORS-START");
      fflush(_File);
    }
    std_srm_pamsPhases::EnterTransformRhsPhase(local_25f7);
    if (bVar15) {
      std_AmsTransformRhs(local_2110,local_2248,local_2528,(SMAEqsPmeBlockedDenseMatrix *)local_2530
                          ,local_25a8,poVar59,local_2570,pSVar53,_File);
    }
    else {
      piVar26 = local_2478;
      if (local_2570 != (int *)0x0) {
        piVar26 = admC_GetTemporary(uVar56 * 4,0x22);
        memset(piVar26,0,uVar56 * 4);
        iVar45 = 0;
        if (0 < (longlong)uVar56) {
          lVar46 = 0;
          do {
            piVar26[local_2568[local_24a8[lVar46]]] = iVar45;
            iVar45 = iVar45 + 1;
            lVar46 = lVar46 + 1;
            poVar59 = local_2488;
          } while (lVar46 < (longlong)uVar56);
        }
      }
      piVar24 = local_24a8;
      pSVar33 = (SMAEqsPmeBlockedDenseMatrix *)local_2530;
      uVar16 = (*(code *)**(undefined8 **)local_2530)(local_2530);
      pSVar53 = local_2578;
      if (uVar16 == local_25c4[0]) {
        pme_PermuteVectors(piVar26,pSVar33,_File);
        piVar24 = admC_GetTemporary(uVar56 * 4,0x22);
        pSVar53 = local_2578;
        if (0 < (int)local_25c4[0]) {
          piVar48 = piVar24;
          for (uVar56 = uVar56 & 0x3fffffffffffffff; uVar56 != 0; uVar56 = uVar56 - 1) {
            *piVar48 = 1;
            piVar48 = piVar48 + 1;
          }
        }
        SMAEqsPmeRhsOperators::SetItemData(local_2578,1,piVar24);
        SMAEqsPmeRhsOperators::SetRhsOperator(pSVar53,1,pSVar33);
        admC_ReturnTemporary(piVar24,0x22);
      }
      else {
        std_CreatePermutedRhsVectors
                  (piVar26,pSVar33,local_25c4[0],local_2528,poVar59,piVar24,local_2578,_File);
      }
      if (local_2570 != (int *)0x0) {
        admC_ReturnTemporary(piVar26,0x22);
      }
    }
    std_srm_pamsPhases::ExitTransformRhsPhase(local_25f7);
    if (_File != (_iobuf *)0x0) {
      fprintf(_File," *%s\n","TRANSFORM ACOUSTIC RHS VECTORS-END");
      fflush(_File);
      omi_Timer::Stop(local_2470);
      dVar64 = omi_Timer::GetElapsedTime(local_2470);
      fprintf(_File," *ELAPSED TIME: %-35s = %10.2f sec\n\n","transform acoustic rhs vectors",dVar64
             );
      fflush(_File);
    }
    pbVar29 = omi_Singleton<bcu_ResourceMonitor>::Instance();
    bcu_ResourceMonitor::Mark(pbVar29,"TransformAcousticVectors-End");
    pcVar21 = getenv("ABA_PAMS_EXPORT_ACOUSTICRHS");
    if (pcVar21 != (char *)0x0) {
      atr_StringBase::atr_StringBase((atr_StringBase *)&local_25f0,"outdir");
      puVar20 = local_24a0;
      utl_CommandLine::ConstGetValue(local_24a0,(cow_String *)&local_2598);
      if ((local_25e8 != (int *)0x0) && (*local_25e8 = *local_25e8 + -1, *local_25e8 == 0)) {
        atr_StringBase::Delete((atr_StringBase *)&local_25f0);
      }
      atr_StringBase::atr_StringBase((atr_StringBase *)&local_25f0,"job");
      utl_CommandLine::ConstGetValue(puVar20,(cow_String *)&local_25b8);
      if ((local_25e8 != (int *)0x0) && (*local_25e8 = *local_25e8 + -1, *local_25e8 == 0)) {
        atr_StringBase::Delete((atr_StringBase *)&local_25f0);
      }
      local_25f0 = (atr_StringBase *)&local_25d8;
      local_2558 = (std_OrderingHandler *)&local_2548;
      local_25d8 = local_2598;
      piStack_25d0 = piStack_2590;
      if (piStack_2590 != (int *)0x0) {
        *piStack_2590 = *piStack_2590 + 1;
      }
      pcVar21 = "";
      if (piStack_25b0 != (int *)0x0) {
        pcVar21 = local_25b8;
      }
      atr_StringBase::atr_StringBase((atr_StringBase *)&local_2548,pcVar21);
      SMABasUtlFilePath::SMABasUtlFilePath(local_24f8,&local_2548,&local_25d8);
      SMABasUtlFilePath::AbsolutePathName(local_24f8);
      sprintf(local_14c8,"%s_aco.rhs");
      if ((piStack_25d0 != (int *)0x0) && (*piStack_25d0 = *piStack_25d0 + -1, *piStack_25d0 == 0))
      {
        atr_StringBase::Delete((atr_StringBase *)&local_25d8);
      }
      pSVar33 = SMAEqsPmeRhsOperators::GetRhsOperator(pSVar53,1);
      std_Export2DBlockedDenseArray((pme_2DBlockedDenseArray *)pSVar33,local_14c8,false);
      local_25f0 = local_24c0;
      if ((local_24b8 != (int *)0x0) && (*local_24b8 = *local_24b8 + -1, *local_24b8 == 0)) {
        atr_StringBase::Delete(local_24c0);
      }
      local_25f0 = local_24d0;
      if ((local_24c8 != (int *)0x0) && (*local_24c8 = *local_24c8 + -1, *local_24c8 == 0)) {
        atr_StringBase::Delete(local_24d0);
      }
      local_25f0 = local_24e0;
      if ((local_24d8 != (int *)0x0) && (*local_24d8 = *local_24d8 + -1, *local_24d8 == 0)) {
        atr_StringBase::Delete(local_24e0);
      }
      local_25f0 = local_24f0;
      if ((local_24e8 != (int *)0x0) && (*local_24e8 = *local_24e8 + -1, *local_24e8 == 0)) {
        atr_StringBase::Delete(local_24f0);
      }
      if ((piStack_25b0 != (int *)0x0) && (*piStack_25b0 = *piStack_25b0 + -1, *piStack_25b0 == 0))
      {
        atr_StringBase::Delete((atr_StringBase *)&local_25b8);
      }
      if ((piStack_2590 != (int *)0x0) && (*piStack_2590 = *piStack_2590 + -1, *piStack_2590 == 0))
      {
        atr_StringBase::Delete((atr_StringBase *)&local_2598);
      }
    }
  }
  ppVar35 = local_2480;
  if ((local_2588 != 0) && (*(uint *)local_2480 != 0)) {
    pbVar29 = omi_Singleton<bcu_ResourceMonitor>::Instance();
    bcu_ResourceMonitor::Mark(pbVar29,"TransformResidualVectors-Start");
    if (_File != (_iobuf *)0x0) {
      omi_Timer::Start(local_2470);
      fprintf(_File," *%s\n","TRANSFORM RESIDUAL VECTORS-START");
      fflush(_File);
    }
    pSVar58 = local_2438;
    iVar45 = 0;
    if ((bVar15) && (0 < (longlong)(int)*(uint *)ppVar35)) {
      lVar46 = 0;
      iVar47 = 0;
      do {
        iVar45 = iVar47 + 1;
        if (local_2110[local_2430[local_2508[lVar46]]] < 1) {
          iVar45 = iVar47;
        }
        lVar46 = lVar46 + 1;
        iVar47 = iVar45;
      } while (lVar46 < (int)*(uint *)ppVar35);
    }
    piVar26 = (int *)0x0;
    if ((local_2438 != (SMAMtxSparseMatrix *)0x0) && (0 < iVar45)) {
      iVar47 = SMAMtxSparseMatrix::NumberOfRows(local_2438);
      lVar46 = (longlong)iVar47;
      piVar24 = SMAMtxSparseMatrix::GetRowOrdinals(pSVar58);
      piVar26 = admC_GetTemporary(lVar46 * 4,0x22);
      memset(piVar26,0,lVar46 * 4);
      ppVar35 = local_2480;
      if (0 < lVar46) {
        piVar48 = piVar26;
        do {
          if (local_2110
              [local_2430[*(int *)((longlong)piVar48 + ((longlong)piVar24 - (longlong)piVar26))]] ==
              -1) {
            *piVar48 = 1;
          }
          piVar48 = piVar48 + 1;
          lVar46 = lVar46 + -1;
          _File = local_2400;
          poVar59 = local_2488;
        } while (lVar46 != 0);
      }
    }
    pSVar58 = local_2438;
    if (iVar45 == 0) {
      if (_File != (FILE *)0x0) {
        fprintf(_File," *%s\n","- Residual vectors without dependent dofs");
        fflush(_File);
      }
      puVar22 = (undefined8 *)SMABasUtlFilePath::AbsolutePathName(local_22b8);
      pSVar53 = local_2578;
      if (puVar22[1] == 0) {
        pcVar21 = "";
      }
      else {
        pcVar21 = (char *)*puVar22;
      }
      std_CreateResidualVectors
                ((int *)ppVar35,local_2508,local_2588,pSVar58,local_25c4[0],local_2568,local_2578,
                 pcVar21,_File);
      if ((piStack_25d0 != (int *)0x0) && (*piStack_25d0 = *piStack_25d0 + -1, *piStack_25d0 == 0))
      {
        atr_StringBase::Delete((atr_StringBase *)&local_25d8);
      }
    }
    else {
      if (_File != (FILE *)0x0) {
        fprintf(_File," *%s\n","- Residual vectors with dependent dofs");
        fflush(_File);
      }
      piVar24 = opr_NodeAndDofDefinition::MeshToSolverMap(poVar59);
      puVar22 = (undefined8 *)SMABasUtlFilePath::AbsolutePathName(local_22b8);
      pcVar21 = "";
      if (puVar22[1] != 0) {
        pcVar21 = (char *)*puVar22;
      }
      std_TransformResidualVectors
                ((int *)ppVar35,local_2508,local_2588,pSVar58,piVar26,local_2248,local_2110,
                 local_25c4[0],local_2528,local_2430,local_25a8,piVar24,local_2578,pcVar21,_File);
      pSVar53 = local_2578;
      if ((piStack_25d0 != (int *)0x0) && (*piStack_25d0 = *piStack_25d0 + -1, *piStack_25d0 == 0))
      {
        atr_StringBase::Delete((atr_StringBase *)&local_25d8);
        pSVar53 = local_2578;
      }
    }
    if (_File != (FILE *)0x0) {
      fprintf(_File," *%s\n","TRANSFORM RESIDUAL VECTORS-END");
      fflush(_File);
      omi_Timer::Stop(local_2470);
      dVar64 = omi_Timer::GetElapsedTime(local_2470);
      fprintf(_File," *ELAPSED TIME: %-35s = %10.2f sec\n\n","transform resiudal vectors",dVar64);
      fflush(_File);
    }
    pbVar29 = omi_Singleton<bcu_ResourceMonitor>::Instance();
    bcu_ResourceMonitor::Mark(pbVar29,"TransformResidualVectors-End");
    if ((pSVar58 != (SMAMtxSparseMatrix *)0x0) && (0 < iVar45)) {
      admC_ReturnTemporary(piVar26,0x22);
    }
    pcVar21 = getenv("ABA_PAMS_EXPORT_RESIDUALVECTORS");
    if (pcVar21 != (char *)0x0) {
      if (_File != (FILE *)0x0) {
        fprintf(_File," *%s\n","EXPORT-RESIDUALVECTORS-START");
        fflush(_File);
      }
      SMABasUtlFilePath::AbsolutePathName(local_2388);
      sprintf(local_14c8,"%s_resvec");
      if ((piStack_25d0 != (int *)0x0) && (*piStack_25d0 = *piStack_25d0 + -1, *piStack_25d0 == 0))
      {
        atr_StringBase::Delete((atr_StringBase *)&local_25d8);
      }
      pSVar33 = SMAEqsPmeRhsOperators::GetRhsOperator(pSVar53,2);
      std_Export2DBlockedDenseArray((pme_2DBlockedDenseArray *)pSVar33,local_14c8,false);
      if (_File != (FILE *)0x0) {
        fprintf(_File," *%s\n");
        fflush(_File);
      }
    }
  }
  puVar62 = local_2490;
  uVar56 = 0;
  local_2560 = (int *)0x0;
  local_2508 = (int *)0x0;
  local_25c8 = *local_2490;
  local_2420[0] = 0;
  if (local_25c8 != 0) {
    pbVar29 = omi_Singleton<bcu_ResourceMonitor>::Instance();
    bcu_ResourceMonitor::Mark(pbVar29,"PermuteSelectiveDofs-Start");
    if (_File != (_iobuf *)0x0) {
      omi_Timer::Start(local_2470);
      fprintf(_File," *%s\n","PERMUTE SELECTIVE DOFS-START");
      fflush(_File);
    }
    if (bVar15) {
      piVar26 = std_AugmentDependentSelectiveDofs
                          ((int *)&local_25c8,local_2420,local_2408,local_2248,local_2110,local_25a8
                           ,local_2528,local_2430,_File);
    }
    else {
      auVar5._8_8_ = 0;
      auVar5._0_8_ = (longlong)(int)*puVar62;
      _Var32 = SUB168(ZEXT816(4) * auVar5,0);
      if (SUB168(ZEXT816(4) * auVar5,8) != 0) {
        _Var32 = 0xffffffffffffffff;
      }
      piVar26 = mem_OperatorNewThrowBuiltin(_Var32);
      memcpy(piVar26,local_2408,(longlong)(int)*puVar62 << 2);
    }
    auVar6._8_8_ = 0;
    auVar6._0_8_ = (longlong)(int)local_25c8;
    _Var32 = SUB168(ZEXT816(4) * auVar6,0);
    if (SUB168(ZEXT816(4) * auVar6,8) != 0) {
      _Var32 = 0xffffffffffffffff;
    }
    piVar34 = mem_OperatorNewThrowBuiltin(_Var32);
    uVar16 = local_25c4[0];
    piVar24 = local_2568;
    piVar48 = piVar26;
    uVar63 = uVar56;
    local_2560 = piVar34;
    if (0 < (int)local_25c8) {
      do {
        if (piVar24[*piVar48] < (int)uVar16) {
          *piVar34 = piVar24[*piVar48];
          uVar63 = (ulonglong)((int)uVar63 + 1);
          piVar34 = piVar34 + 1;
        }
        else if (_File != (_iobuf *)0x0) {
          fprintf(_File," ***WARNING: Selective dof %d is not active (solver Dof = %d)\n",uVar56);
          fflush(_File);
          piVar24 = local_2568;
        }
        uVar51 = (int)uVar56 + 1;
        uVar56 = (ulonglong)uVar51;
        piVar48 = piVar48 + 1;
      } while ((int)uVar51 < (int)local_25c8);
    }
    piVar24 = local_2560;
    iVar45 = 0;
    local_25c8 = (uint)uVar63;
    if (_File != (_iobuf *)0x0) {
      fprintf(_File," Number of selective solver dofs = %d\n",uVar63);
      fflush(_File);
    }
    auVar7._8_8_ = 0;
    auVar7._0_8_ = (longlong)(int)local_25c8;
    _Var32 = SUB168(ZEXT816(4) * auVar7,0);
    if (SUB168(ZEXT816(4) * auVar7,8) != 0) {
      _Var32 = 0xffffffffffffffff;
    }
    piVar34 = mem_OperatorNewThrowBuiltin(_Var32);
    piVar48 = piVar34;
    if (0 < (int)local_25c8) {
      do {
        *piVar48 = iVar45;
        iVar45 = iVar45 + 1;
        piVar48 = piVar48 + 1;
      } while (iVar45 < (int)local_25c8);
    }
    sortInt2(piVar24,piVar24 + (int)local_25c8,piVar34,piVar34 + (int)local_25c8);
    auVar8._8_8_ = 0;
    auVar8._0_8_ = (longlong)(int)local_25c8;
    _Var32 = SUB168(ZEXT816(4) * auVar8,0);
    if (SUB168(ZEXT816(4) * auVar8,8) != 0) {
      _Var32 = 0xffffffffffffffff;
    }
    local_2508 = mem_OperatorNewThrowBuiltin(_Var32);
    iVar45 = 0;
    piVar24 = piVar34;
    if (0 < (int)local_25c8) {
      do {
        local_2508[*piVar24] = iVar45;
        iVar45 = iVar45 + 1;
        piVar24 = piVar24 + 1;
      } while (iVar45 < (int)local_25c8);
    }
    mem_Free(piVar34);
    mem_Free(piVar26);
    if (_File != (_iobuf *)0x0) {
      fprintf(_File," *%s\n","PERMUTE SELECTIVE DOFS-END");
      fflush(_File);
      omi_Timer::Stop(local_2470);
      dVar64 = omi_Timer::GetElapsedTime(local_2470);
      fprintf(_File," *ELAPSED TIME: %-35s = %10.2f sec\n\n","permute selective dofs",dVar64);
      fflush(_File);
    }
    pbVar29 = omi_Singleton<bcu_ResourceMonitor>::Instance();
    bcu_ResourceMonitor::Mark(pbVar29,"PermuteSelectiveDofs-End");
  }
  uVar68 = 0;
  uVar69 = 0x40000000;
  pcVar21 = getenv("ABA_PAMS_GLOBALSHIFT");
  if (pcVar21 != (char *)0x0) {
    pcVar21 = getenv("ABA_PAMS_GLOBALSHIFT");
    dVar64 = atof(pcVar21);
    uVar68 = SUB84(dVar64,0);
    uVar69 = (undefined4)((ulonglong)dVar64 >> 0x20);
  }
  uVar16 = local_25a4;
  if (local_25a4 != 0) {
    uVar68 = 0;
    uVar69 = 0;
  }
  if (param_31) {
    uVar68 = 0;
    uVar69 = 0;
  }
  uVar66 = 0x40240000;
  dVar64 = param_7;
  if (local_257c != 0) {
    pcVar21 = getenv("ABA_PAMS_LAST_CUTOFF");
    if (pcVar21 == (char *)0x0) {
      dVar64 = param_7 * 10.0;
    }
    else {
      pcVar21 = getenv("ABA_PAMS_LAST_CUTOFF");
      dVar64 = atof(pcVar21);
    }
  }
  ppVar37 = local_23d8;
  local_2538 = (int)dVar64;
  std_PamsOperatorManager::GenerateOperators(local_2268,(bool *)local_23d8);
  ppVar35 = std_PamsOperatorManager::GetOperator(local_2268,0);
  local_2558 = (std_OrderingHandler *)ppVar35;
  ppVar36 = std_PamsOperatorManager::GetOperator(local_2268,1);
  local_2480 = ppVar36;
  pcVar21 = getenv("ABA_PAMS_OPERATORS_EXPORT");
  if (pcVar21 != (char *)0x0) {
    puVar22 = (undefined8 *)SMABasUtlFilePath::AbsolutePathName(local_2388);
    puVar55 = &DAT_1839f45e0;
    if (puVar22[1] != 0) {
      puVar55 = (undefined1 *)*puVar22;
    }
    sprintf(local_14c8,"%s.stf",puVar55);
    if ((piStack_25d0 != (int *)0x0) && (*piStack_25d0 = *piStack_25d0 + -1, *piStack_25d0 == 0)) {
      atr_StringBase::Delete((atr_StringBase *)&local_25d8);
    }
    SMABasUtlFilePath::AbsolutePathName(local_2388);
    sprintf(local_10c8,"%s.mas");
    if ((piStack_25d0 != (int *)0x0) && (*piStack_25d0 = *piStack_25d0 + -1, *piStack_25d0 == 0)) {
      atr_StringBase::Delete((atr_StringBase *)&local_25d8);
    }
    (**(code **)(*(longlong *)ppVar35 + 0xb8))(ppVar35,local_14c8);
    (**(code **)(*(longlong *)ppVar36 + 0xb8))(ppVar36,local_10c8);
  }
  pcVar21 = getenv("ABA_PAMS_ORTHOGONALITY_CHECK");
  if (pcVar21 != (char *)0x0) {
    puVar22 = (undefined8 *)SMABasUtlFilePath::AbsolutePathName(local_2388);
    puVar55 = &DAT_1839f45e0;
    if (puVar22[1] != 0) {
      puVar55 = (undefined1 *)*puVar22;
    }
    sprintf(local_14c8,"%s_stf",puVar55);
    if ((piStack_25d0 != (int *)0x0) && (*piStack_25d0 = *piStack_25d0 + -1, *piStack_25d0 == 0)) {
      atr_StringBase::Delete((atr_StringBase *)&local_25d8);
    }
    SMABasUtlFilePath::AbsolutePathName(local_2388);
    sprintf(local_10c8,"%s_mas");
    if ((piStack_25d0 != (int *)0x0) && (*piStack_25d0 = *piStack_25d0 + -1, *piStack_25d0 == 0)) {
      atr_StringBase::Delete((atr_StringBase *)&local_25d8);
    }
    (**(code **)(*(longlong *)ppVar35 + 0xc0))(ppVar35,local_14c8);
    (**(code **)(*(longlong *)ppVar36 + 0xc0))(ppVar36,local_10c8);
    _File_00 = (FILE *)__acrt_iob_func(2);
    fprintf(_File_00,"Dumped out operators in solver order\n");
  }
  if (*ppVar37 == (pme_SolverParameters)0x0) {
    ppVar35 = (pme_SolverSparseData *)0x0;
  }
  else {
    ppVar35 = std_PamsOperatorManager::GetOperator(local_2268,2);
  }
  local_2410 = (SMAEqsPmeBlockedDenseMatrix *)ppVar35;
  if (ppVar37[1] == (pme_SolverParameters)0x0) {
    ppVar36 = (pme_SolverSparseData *)0x0;
  }
  else {
    ppVar36 = std_PamsOperatorManager::GetOperator(local_2268,3);
  }
  local_2438 = (SMAMtxSparseMatrix *)ppVar36;
  pcVar21 = getenv("ABA_PAMS_DAMPING_OPERATORS_EXPORT");
  if (pcVar21 != (char *)0x0) {
    if (ppVar35 != (pme_SolverSparseData *)0x0) {
      SMABasUtlFilePath::AbsolutePathName(local_2388);
      sprintf(local_14c8,"%s.vdp");
      if ((piStack_25d0 != (int *)0x0) && (*piStack_25d0 = *piStack_25d0 + -1, *piStack_25d0 == 0))
      {
        atr_StringBase::Delete((atr_StringBase *)&local_25d8);
      }
      (**(code **)(*(longlong *)ppVar35 + 0xb8))(ppVar35,local_14c8);
    }
    if (ppVar36 != (pme_SolverSparseData *)0x0) {
      SMABasUtlFilePath::AbsolutePathName(local_2388);
      sprintf(local_14c8,"%s.sdp");
      if ((piStack_25d0 != (int *)0x0) && (*piStack_25d0 = *piStack_25d0 + -1, *piStack_25d0 == 0))
      {
        atr_StringBase::Delete((atr_StringBase *)&local_25d8);
      }
      (**(code **)(*(longlong *)ppVar36 + 0xb8))(ppVar36,local_14c8);
    }
  }
  if ((local_2520 != (SMAEqsPmeCondensedOperators *)0x0) && (uVar16 != 0)) {
    if (*ppVar37 == (pme_SolverParameters)0x0) {
      SMAEqsPmeCondensedOperators::ResetDampingFlag(local_2520,2,false);
    }
    if (ppVar37[1] == (pme_SolverParameters)0x0) {
      SMAEqsPmeCondensedOperators::ResetDampingFlag(local_2520,3,false);
    }
  }
  local_23f8 = (SMAEqsPmeBlockedDenseMatrix *)0x0;
  pcVar21 = getenv("ABA_PAMS_SOLVER_TEST");
  if (pcVar21 != (char *)0x0) {
    puVar22 = (undefined8 *)SMABasUtlFilePath::AbsolutePathName(local_22b8);
    pcVar21 = "";
    if (puVar22[1] != 0) {
      pcVar21 = (char *)*puVar22;
    }
    local_23f8 = SMAEqsPmeRhsOperators::CombineRhsVectors(local_2578,pcVar21,_File);
    if ((piStack_25d0 != (int *)0x0) && (*piStack_25d0 = *piStack_25d0 + -1, *piStack_25d0 == 0)) {
      atr_StringBase::Delete((atr_StringBase *)&local_25d8);
    }
  }
  if ((local_254c == 0) && ((double)CONCAT44(uVar69,uVar68) == 0.0)) {
    pVar57 = (pme_SolverParameters)0x1;
  }
  else {
    pVar57 = (pme_SolverParameters)0x0;
  }
  atr_StringBase::atr_StringBase((atr_StringBase *)&local_25b8,"gpus");
  iVar45 = utl_CommandLine::ConstGetValueAsInt(local_24a0,(cow_String *)&local_25b8,0);
  if ((piStack_25b0 != (int *)0x0) && (*piStack_25b0 = *piStack_25b0 + -1, *piStack_25b0 == 0)) {
    atr_StringBase::Delete((atr_StringBase *)&local_25b8);
  }
  pcVar21 = getenv("ABA_PAMS_NUMGPUS");
  if (pcVar21 != (char *)0x0) {
    pcVar21 = getenv("ABA_PAMS_NUMGPUS");
    iVar45 = atoi(pcVar21);
  }
  uVar16 = local_25c4[0];
  iVar52 = 0;
  iVar17 = 0;
  local_2488 = (opr_NodeAndDofDefinition *)0x0;
  iVar47 = (int)dVar64;
  if (param_31) {
    this = (SMAFsmSystemDofDefinition *)**(undefined8 **)(local_2428 + 0x4f8);
    iVar47 = 0;
    iVar17 = 0;
    if (0 < (int)local_25c4[0]) {
      do {
        SMAFsmSystemDofDefinition::NodeDofFromSolverDof(this,(int)&local_2530);
        iVar17 = iVar52 + 1;
        if (*(int *)(*(longlong *)(this + 0x60) + (longlong)local_2530._4_4_ * 4) != 10) {
          iVar17 = iVar52;
        }
        SMAFsmNodeDof::~SMAFsmNodeDof((SMAFsmNodeDof *)&local_2530);
        iVar47 = iVar47 + 1;
        iVar52 = iVar17;
      } while (iVar47 < (int)uVar16);
    }
    piVar26 = admC_GetTemporary((longlong)iVar17 << 2,0x22);
    uVar51 = local_25c4[0];
    iVar52 = 0;
    iVar47 = local_2538;
    local_2488 = (opr_NodeAndDofDefinition *)piVar26;
    if (0 < (int)uVar16) {
      do {
        SMAFsmSystemDofDefinition::NodeDofFromSolverDof(this,(int)&local_2530);
        if (*(int *)(*(longlong *)(this + 0x60) + (longlong)local_2530._4_4_ * 4) == 10) {
          *piVar26 = iVar52;
          piVar26 = piVar26 + 1;
        }
        SMAFsmNodeDof::~SMAFsmNodeDof((SMAFsmNodeDof *)&local_2530);
        iVar52 = iVar52 + 1;
        _File = local_2400;
        iVar47 = local_2538;
      } while (iVar52 < (int)uVar51);
    }
  }
  ppVar37 = mem_OperatorNewTinyThrow(0xb8);
  local_25f0 = (atr_StringBase *)ppVar37;
  if (ppVar37 == (pme_SolverParameters *)0x0) {
    ppVar37 = (pme_SolverParameters *)0x0;
  }
  else {
    iVar52 = *local_23b0;
    pVar1 = *local_23d8;
    *ppVar37 = local_23d8[1];
    ppVar37[1] = pVar1;
    ppVar37[2] = pVar57;
    *(double *)(ppVar37 + 8) = param_5;
    *(double *)(ppVar37 + 0x10) = param_6;
    *(double *)(ppVar37 + 0x18) = param_7;
    dVar67 = (double)iVar47;
    *(double *)(ppVar37 + 0x20) = dVar67;
    *(double *)(ppVar37 + 0x28) = param_7;
    *(double *)(ppVar37 + 0x30) = param_8;
    *(double *)(ppVar37 + 0x38) = param_9;
    *(uint *)(ppVar37 + 0x48) = local_2440;
    *(uint *)(ppVar37 + 0x4c) = local_2588;
    *(uint *)(ppVar37 + 0x50) = local_25c8;
    *(int *)(ppVar37 + 0x54) = local_23e0;
    *(uint *)(ppVar37 + 0x58) = local_2584;
    *(ulonglong *)(ppVar37 + 0x60) = CONCAT44(uVar69,uVar68);
    *(int *)(ppVar37 + 0x68) = iVar52;
    *(uint *)(ppVar37 + 0x6c) = local_2534;
    *(int *)(ppVar37 + 0x70) = iVar45;
    *(uint *)(ppVar37 + 0xa4) = local_25a4;
    *(int *)(ppVar37 + 0xa8) = local_254c;
    *(int *)(ppVar37 + 0xac) = iVar17;
    *(double *)(ppVar37 + 0xb0) = param_32;
    *(undefined4 *)(ppVar37 + 0xa0) = 3000;
    dVar65 = param_7 * 0.6;
    *(double *)(ppVar37 + 0x40) = dVar65;
    dVar64 = param_7;
    if (iVar17 != 0) {
      dVar64 = param_7 * param_32;
      *(double *)(ppVar37 + 0x28) = dVar64;
      *(double *)(ppVar37 + 0x30) = param_8 * param_32;
      *(double *)(ppVar37 + 0x38) = param_9 * param_32;
      dVar65 = dVar65 * param_32;
      *(double *)(ppVar37 + 0x40) = dVar65;
    }
    dVar9 = param_5 * 39.478417604357354 * param_5 + (double)CONCAT44(uVar69,uVar68);
    *(double *)(ppVar37 + 0x78) = param_7 * param_7 * dVar9;
    *(double *)(ppVar37 + 0x98) = dVar64 * dVar64 * dVar9;
    *(double *)(ppVar37 + 0x80) = dVar67 * dVar67 * dVar9;
    *(double *)(ppVar37 + 0x88) = dVar65 * dVar65 * dVar9;
    if (pVar57 != (pme_SolverParameters)0x0) {
      uVar66 = 0x40000000;
    }
    uVar68 = 0;
    pcVar21 = getenv("ABA_PAMS_ENHANCEDSHIFTVALUE");
    if (pcVar21 != (char *)0x0) {
      pcVar21 = getenv("ABA_PAMS_ENHANCEDSHIFTVALUE");
      dVar64 = atof(pcVar21);
      uVar68 = SUB84(dVar64,0);
      uVar66 = (undefined4)((ulonglong)dVar64 >> 0x20);
    }
    if ((double)CONCAT44(uVar66,uVar68) <= dVar9) {
      dVar9 = (double)CONCAT44(uVar66,uVar68);
    }
    *(double *)(ppVar37 + 0x90) = dVar9;
  }
  psVar12 = local_2558;
  std_AmsPrintInfo(ppVar37,*(int *)(local_2558 + 0x408));
  local_25f0 = mem_OperatorNewThrow(0x30);
  if (local_25f0 == (atr_StringBase *)0x0) {
    ppVar38 = (pme_1DDenseIntArray *)0x0;
  }
  else {
    ppVar38 = (pme_1DDenseIntArray *)
              pme_1DDenseIntArray::pme_1DDenseIntArray
                        ((pme_1DDenseIntArray *)local_25f0,local_2560,local_25c8,0x25);
  }
  local_2530 = ppVar38;
  this_02 = thr_GlobalSingleton<esi_AmsTestManager>::Instance();
  pSVar33 = local_2410;
  pSVar58 = local_2438;
  esi_AmsTestManager::SetSolverData
            (this_02,(pme_SolverSparseData *)psVar12,local_2480,(pme_SolverSparseData *)local_2410,
             (pme_SolverSparseData *)local_2438,local_23f0,(pme_1DDenseIntArray *)0x0,ppVar38,
             local_23f8);
  pbVar29 = omi_Singleton<bcu_ResourceMonitor>::Instance();
  bcu_ResourceMonitor::Mark(pbVar29,"AMS_EigenSolver-Start");
  if (_File != (FILE *)0x0) {
    omi_Timer::Start(local_2470);
    fprintf(_File," *%s\n","PAMS EIGENSOLVER-START");
    fflush(_File);
  }
  pbVar25 = (bool *)0x0;
  if (local_254c == 2) {
    _Var61 = (__uint64)(int)local_25a4;
    pbVar25 = admC_GetTemporary(_Var61,0x22);
    _Var32 = _Var61;
    pbVar30 = pbVar25;
    if (0 < (int)local_25a4) {
      for (; _Var32 != 0; _Var32 = _Var32 - 1) {
        *pbVar30 = false;
        pbVar30 = pbVar30 + 1;
      }
    }
    if (0 < (longlong)_Var61) {
      lVar46 = 0;
      do {
        if ((*(char *)(lVar46 + local_20e0) != '\0') &&
           (local_2568[local_23d0[lVar46]] < (int)local_25c4[0])) {
          pbVar25[(int)((local_25a4 - local_25c4[0]) + local_2568[local_23d0[lVar46]])] = true;
        }
        lVar46 = lVar46 + 1;
        _File = local_2400;
        pSVar58 = local_2438;
      } while (lVar46 < (longlong)_Var61);
    }
  }
  ppVar39 = mem_OperatorNewThrow(0x28);
  local_25f0 = (atr_StringBase *)ppVar39;
  if (ppVar39 == (pme_SMPAmsEigenSolver *)0x0) {
    ppVar39 = (pme_SMPAmsEigenSolver *)0x0;
    poVar59 = local_2488;
  }
  else {
    puVar22 = (undefined8 *)SMABasUtlFilePath::AbsolutePathName(local_22b8);
    local_2550 = 1;
    puVar40 = (undefined8 *)SMABasUtlFilePath::AbsolutePathName(local_2388);
    poVar59 = local_2488;
    local_2550 = 3;
    pcVar21 = "";
    if (puVar22[1] != 0) {
      pcVar21 = (char *)*puVar22;
    }
    pcVar49 = "";
    if (puVar40[1] != 0) {
      pcVar49 = (char *)*puVar40;
    }
    ppVar39 = (pme_SMPAmsEigenSolver *)
              pme_SMPAmsEigenSolver::pme_SMPAmsEigenSolver
                        (ppVar39,pcVar49,pcVar21,ppVar37,local_23f0,
                         (pme_SolverSparseData *)local_2558,local_2480,
                         (pme_SolverSparseData *)pSVar58,(pme_SolverSparseData *)pSVar33,local_2578,
                         local_2560,local_23c0,local_23e8,local_2520,pbVar25,(int *)local_2488);
  }
  uVar16 = local_2550;
  if ((((local_2550 & 2) != 0) &&
      (uVar16 = local_2550 & 0xfffffffd, local_2550 = uVar16, piStack_25d0 != (int *)0x0)) &&
     (*piStack_25d0 = *piStack_25d0 + -1, *piStack_25d0 == 0)) {
    atr_StringBase::Delete((atr_StringBase *)&local_25d8);
  }
  if ((((uVar16 & 1) != 0) && (local_2550 = uVar16 & 0xfffffffe, piStack_2540 != (int *)0x0)) &&
     (*piStack_2540 = *piStack_2540 + -1, *piStack_2540 == 0)) {
    atr_StringBase::Delete((atr_StringBase *)&local_2548);
  }
  if (local_2580 == '\0') {
    iVar45 = pme_SMPAmsEigenSolver::NumberOfTrees(ppVar39);
    *local_23b0 = iVar45;
  }
  pme_SMPAmsEigenSolver::Solve(ppVar39);
  ppVar41 = pme_SMPAmsEigenSolver::ReductionExceptions(ppVar39);
  if (ppVar39 != (pme_SMPAmsEigenSolver *)0x0) {
    pme_SMPAmsEigenSolver::~pme_SMPAmsEigenSolver(ppVar39);
    mem_Free(ppVar39);
  }
  if (local_254c == 2) {
    admC_ReturnTemporary(pbVar25,0x22);
  }
  if (param_31) {
    admC_ReturnTemporary(poVar59,0x22);
  }
  piVar26 = local_23c8;
  iVar45 = *local_23c8;
  paVar42 = omi_Singleton<adb_Manager>::Instance();
  this_00 = *(adb_NodeDb **)
             (*(longlong *)(*(longlong *)(paVar42 + 0x28) + (longlong)iVar45 * 8) + 0x10);
  lVar46 = 7;
  lVar50 = 7;
  paVar14 = local_18c8;
  do {
    paVar43 = paVar14;
    paVar43[0] = 0;
    paVar43[1] = 0;
    paVar43[2] = 0;
    paVar43[3] = 0;
    paVar43[4] = 0;
    paVar43[5] = 0;
    paVar14 = paVar43 + 0x10;
    paVar43[6] = 0;
    paVar43[7] = 0;
    paVar43[8] = 0;
    paVar43[9] = 0;
    paVar43[10] = 0;
    paVar43[0xb] = 0;
    paVar43[0xc] = 0;
    paVar43[0xd] = 0;
    paVar43[0xe] = 0;
    paVar43[0xf] = 0;
    lVar50 = lVar50 + -1;
  } while (lVar50 != 0);
  paVar14[0] = 0;
  paVar14[1] = 0;
  paVar43[0x12] = 0;
  paVar43[0x13] = 0;
  paVar43[0x14] = 0;
  paVar43[0x15] = 0;
  paVar43[0x16] = 0;
  paVar43[0x17] = 0;
  paVar43[0x18] = 0;
  paVar43[0x19] = 0;
  paVar43[0x1a] = 0;
  paVar43[0x1b] = 0;
  paVar43[0x1c] = 0;
  paVar43[0x1d] = 0;
  paVar43[0x1e] = 0;
  puVar62 = local_16c8;
  do {
    puVar44 = puVar62;
    puVar44[0] = 0;
    puVar44[1] = 0;
    puVar44[2] = 0;
    puVar44[3] = 0;
    puVar44[4] = 0;
    puVar44[5] = 0;
    puVar62 = puVar44 + 0x10;
    puVar44[6] = 0;
    puVar44[7] = 0;
    puVar44[8] = 0;
    puVar44[9] = 0;
    puVar44[10] = 0;
    puVar44[0xb] = 0;
    puVar44[0xc] = 0;
    puVar44[0xd] = 0;
    puVar44[0xe] = 0;
    puVar44[0xf] = 0;
    lVar46 = lVar46 + -1;
  } while (lVar46 != 0);
  puVar62[0] = 0;
  puVar62[1] = 0;
  puVar44[0x12] = 0;
  puVar44[0x13] = 0;
  puVar44[0x14] = 0;
  puVar44[0x15] = 0;
  puVar44[0x16] = 0;
  puVar44[0x17] = 0;
  puVar44[0x18] = 0;
  puVar44[0x19] = 0;
  puVar44[0x1a] = 0;
  puVar44[0x1b] = 0;
  puVar44[0x1c] = 0;
  puVar44[0x1d] = 0;
  puVar44[0x1e] = 0;
  local_1768 = 2;
  local_1568 = 1;
  adb_NodeDb::OpenPackages(this_00,local_18c8);
  std_AmsPrintExceptions
            (*piVar26,ppVar41,(SMAFsmSystemDofDefinition *)**(undefined8 **)(local_2428 + 0x4f8));
  adb_NodeDb::ClosePackages(this_00,local_16c8);
  ppVar60 = local_23c0;
  std_PrintEigenvalueTable
            (*(int *)(local_23c0 + 4),*(double **)(local_23c0 + 0x18),param_5,local_2440,_File);
  if (_File != (_iobuf *)0x0) {
    fprintf(_File," *%s\n","PAMS EIGENSOLVER-END");
    fflush(_File);
    omi_Timer::Stop(local_2470);
    omi_Timer::GetElapsedTime(local_2470);
    fprintf(_File," *ELAPSED TIME: %-35s = %10.2f sec\n\n");
    fflush(_File);
  }
  pbVar29 = omi_Singleton<bcu_ResourceMonitor>::Instance();
  bcu_ResourceMonitor::Mark(pbVar29,"AMS_EigenSolver-End");
  std_srm_pamsPhases::EnterPermuteModesPhase(local_25f7);
  uVar16 = *(uint *)(ppVar60 + 4);
  local_2534 = uVar16;
  if ((local_2584 != 0) && (uVar16 != 0)) {
    pcVar21 = getenv("ABA_PAMS_SOLUTIONRHS_EXPORT");
    puVar20 = local_24a0;
    if (pcVar21 != (char *)0x0) {
      atr_StringBase::atr_StringBase((atr_StringBase *)&local_25f0,"outdir");
      puVar20 = local_24a0;
      utl_CommandLine::ConstGetValue(local_24a0,(cow_String *)&local_2598);
      if ((local_25e8 != (int *)0x0) && (*local_25e8 = *local_25e8 + -1, *local_25e8 == 0)) {
        atr_StringBase::Delete((atr_StringBase *)&local_25f0);
      }
      atr_StringBase::atr_StringBase((atr_StringBase *)&local_25f0,"job");
      utl_CommandLine::ConstGetValue(puVar20,(cow_String *)&local_25b8);
      if ((local_25e8 != (int *)0x0) && (*local_25e8 = *local_25e8 + -1, *local_25e8 == 0)) {
        atr_StringBase::Delete((atr_StringBase *)&local_25f0);
      }
      local_25f0 = (atr_StringBase *)&local_25d8;
      local_23e8 = (pme_ModalOperators *)&local_2548;
      local_25d8 = local_2598;
      piStack_25d0 = piStack_2590;
      if (piStack_2590 != (int *)0x0) {
        *piStack_2590 = *piStack_2590 + 1;
      }
      pcVar21 = "";
      if (piStack_25b0 != (int *)0x0) {
        pcVar21 = local_25b8;
      }
      atr_StringBase::atr_StringBase((atr_StringBase *)&local_2548,pcVar21);
      SMABasUtlFilePath::SMABasUtlFilePath(local_24f8,&local_2548,&local_25d8);
      SMABasUtlFilePath::AbsolutePathName(local_24f8);
      sprintf(local_14c8,"%s.rhsSolDef");
      if ((local_25e8 != (int *)0x0) && (*local_25e8 = *local_25e8 + -1, *local_25e8 == 0)) {
        atr_StringBase::Delete((atr_StringBase *)&local_25f0);
      }
      std_Export2DBlockedDenseArray(*(pme_2DBlockedDenseArray **)(ppVar60 + 0x60),local_14c8,false);
      local_25f0 = local_24c0;
      if ((local_24b8 != (int *)0x0) && (*local_24b8 = *local_24b8 + -1, *local_24b8 == 0)) {
        atr_StringBase::Delete(local_24c0);
      }
      local_25f0 = local_24d0;
      if ((local_24c8 != (int *)0x0) && (*local_24c8 = *local_24c8 + -1, *local_24c8 == 0)) {
        atr_StringBase::Delete(local_24d0);
      }
      local_25f0 = local_24e0;
      if ((local_24d8 != (int *)0x0) && (*local_24d8 = *local_24d8 + -1, *local_24d8 == 0)) {
        atr_StringBase::Delete(local_24e0);
      }
      local_25f0 = local_24f0;
      if ((local_24e8 != (int *)0x0) && (*local_24e8 = *local_24e8 + -1, *local_24e8 == 0)) {
        atr_StringBase::Delete(local_24f0);
      }
      if ((piStack_25b0 != (int *)0x0) && (*piStack_25b0 = *piStack_25b0 + -1, *piStack_25b0 == 0))
      {
        atr_StringBase::Delete((atr_StringBase *)&local_25b8);
      }
      if ((piStack_2590 != (int *)0x0) && (*piStack_2590 = *piStack_2590 + -1, *piStack_2590 == 0))
      {
        atr_StringBase::Delete((atr_StringBase *)&local_2598);
      }
    }
    pcVar21 = getenv("ABA_PAMS_CHECKRESIDUAL");
    if (pcVar21 != (char *)0x0) {
      atr_StringBase::atr_StringBase((atr_StringBase *)&local_25f0,"outdir");
      utl_CommandLine::ConstGetValue(puVar20,(cow_String *)&local_2598);
      if ((local_25e8 != (int *)0x0) && (*local_25e8 = *local_25e8 + -1, *local_25e8 == 0)) {
        atr_StringBase::Delete((atr_StringBase *)&local_25f0);
      }
      atr_StringBase::atr_StringBase((atr_StringBase *)&local_25f0,"job");
      utl_CommandLine::ConstGetValue(puVar20,(cow_String *)&local_25b8);
      if ((local_25e8 != (int *)0x0) && (*local_25e8 = *local_25e8 + -1, *local_25e8 == 0)) {
        atr_StringBase::Delete((atr_StringBase *)&local_25f0);
      }
      local_25f0 = (atr_StringBase *)&local_25d8;
      local_23e8 = (pme_ModalOperators *)&local_2548;
      local_25d8 = local_2598;
      piStack_25d0 = piStack_2590;
      if (piStack_2590 != (int *)0x0) {
        *piStack_2590 = *piStack_2590 + 1;
      }
      pcVar21 = "";
      if (piStack_25b0 != (int *)0x0) {
        pcVar21 = local_25b8;
      }
      atr_StringBase::atr_StringBase((atr_StringBase *)&local_2548,pcVar21);
      SMABasUtlFilePath::SMABasUtlFilePath(local_24f8,&local_2548,&local_25d8);
      puVar22 = (undefined8 *)SMABasUtlFilePath::AbsolutePathName(local_24f8);
      puVar55 = &DAT_1839f45e0;
      if (puVar22[1] != 0) {
        puVar55 = (undefined1 *)*puVar22;
      }
      sprintf(local_10c8,"%s_fca.rhs",puVar55);
      if ((local_25e8 != (int *)0x0) && (*local_25e8 = *local_25e8 + -1, *local_25e8 == 0)) {
        atr_StringBase::Delete((atr_StringBase *)&local_25f0);
      }
      puVar22 = (undefined8 *)SMABasUtlFilePath::AbsolutePathName(local_24f8);
      puVar55 = &DAT_1839f45e0;
      if (puVar22[1] != 0) {
        puVar55 = (undefined1 *)*puVar22;
      }
      sprintf(local_14c8,"%s_admFcaRhs",puVar55);
      if ((piStack_25d0 != (int *)0x0) && (*piStack_25d0 = *piStack_25d0 + -1, *piStack_25d0 == 0))
      {
        atr_StringBase::Delete((atr_StringBase *)&local_25d8);
      }
      local_25f0 = mem_OperatorNewThrow(0xa8);
      if (local_25f0 == (atr_StringBase *)0x0) {
        pSVar33 = (SMAEqsPmeBlockedDenseMatrix *)0x0;
      }
      else {
        pSVar33 = (SMAEqsPmeBlockedDenseMatrix *)
                  SMAEqsPmeBlockedDenseMatrix::SMAEqsPmeBlockedDenseMatrix
                            ((SMAEqsPmeBlockedDenseMatrix *)local_25f0,local_10c8,local_14c8,0,0x25)
        ;
      }
      ppVar35 = (pme_SolverSparseData *)0x0;
      puVar22 = (undefined8 *)SMABasUtlFilePath::AbsolutePathName(local_24f8);
      puVar55 = &DAT_1839f45e0;
      if (puVar22[1] != 0) {
        puVar55 = (undefined1 *)*puVar22;
      }
      sprintf(local_cc8,"%s_fca.stf",puVar55);
      if ((piStack_25d0 != (int *)0x0) && (*piStack_25d0 = *piStack_25d0 + -1, *piStack_25d0 == 0))
      {
        atr_StringBase::Delete((atr_StringBase *)&local_25d8);
      }
      local_25f0 = mem_OperatorNewThrow(0x4e8);
      if (local_25f0 != (atr_StringBase *)0x0) {
        ppVar35 = (pme_SolverSparseData *)
                  pme_SolverSparseData::pme_SolverSparseData
                            ((pme_SolverSparseData *)local_25f0,local_cc8,0x13,0,0,0,0);
      }
      std_CheckResidualForRhs
                (ppVar35,pSVar33,*(SMAEqsPmeBlockedDenseMatrix **)(ppVar60 + 0x60),_File,
                 "Before Recovery");
      if (ppVar35 != (pme_SolverSparseData *)0x0) {
        (*(code *)**(undefined8 **)ppVar35)(ppVar35,1);
      }
      if (pSVar33 != (SMAEqsPmeBlockedDenseMatrix *)0x0) {
        SMAEqsPmeBlockedDenseMatrix::~SMAEqsPmeBlockedDenseMatrix(pSVar33);
        mem_Free(pSVar33);
      }
      local_25f0 = local_24c0;
      if ((local_24b8 != (int *)0x0) && (*local_24b8 = *local_24b8 + -1, *local_24b8 == 0)) {
        atr_StringBase::Delete(local_24c0);
      }
      local_25f0 = local_24d0;
      if ((local_24c8 != (int *)0x0) && (*local_24c8 = *local_24c8 + -1, *local_24c8 == 0)) {
        atr_StringBase::Delete(local_24d0);
      }
      local_25f0 = local_24e0;
      if ((local_24d8 != (int *)0x0) && (*local_24d8 = *local_24d8 + -1, *local_24d8 == 0)) {
        atr_StringBase::Delete(local_24e0);
      }
      local_25f0 = local_24f0;
      if ((local_24e8 != (int *)0x0) && (*local_24e8 = *local_24e8 + -1, *local_24e8 == 0)) {
        atr_StringBase::Delete(local_24f0);
      }
      if ((piStack_25b0 != (int *)0x0) && (*piStack_25b0 = *piStack_25b0 + -1, *piStack_25b0 == 0))
      {
        atr_StringBase::Delete((atr_StringBase *)&local_25b8);
      }
      if ((piStack_2590 != (int *)0x0) && (*piStack_2590 = *piStack_2590 + -1, *piStack_2590 == 0))
      {
        atr_StringBase::Delete((atr_StringBase *)&local_2598);
      }
    }
    pbVar29 = omi_Singleton<bcu_ResourceMonitor>::Instance();
    bcu_ResourceMonitor::Mark(pbVar29,"RecoverRhsSolution-Start");
    if (_File != (_iobuf *)0x0) {
      fprintf(_File," *%s\n","RECOVER RHS SOLUTION-START");
      fflush(_File);
      omi_Timer::Start(local_2470);
    }
    if (bVar15) {
      if (_File != (_iobuf *)0x0) {
        fprintf(_File," *%s\n"," -- Recover dependent dofs for Rhs Solution --");
        fflush(_File);
      }
      std_PamsOperatorManager::RecoverDependentDofs(local_2268,ppVar60,3,local_2570,_File);
    }
    else {
      if (_File != (_iobuf *)0x0) {
        fprintf(_File," *%s\n"," -- Permute Rhs Solution --");
        fflush(_File);
      }
      piVar26 = local_23b8;
      if ((local_2570 != (int *)0x0) && (piVar26 = local_2478, 0 < (longlong)local_2498)) {
        piVar24 = local_2478;
        uVar56 = local_2498;
        do {
          *piVar24 = local_2568
                     [*(int *)(((longlong)local_24a8 - (longlong)local_2478) + (longlong)piVar24)];
          piVar24 = piVar24 + 1;
          uVar56 = uVar56 - 1;
          uVar16 = local_2534;
        } while (uVar56 != 0);
      }
      pme_PermuteVectors(piVar26,*(SMAEqsPmeBlockedDenseMatrix **)(ppVar60 + 0x60),_File);
    }
    if (_File != (_iobuf *)0x0) {
      fprintf(_File," *%s\n","RECOVER RHS SOLUTION-END");
      fflush(_File);
      omi_Timer::Stop(local_2470);
      omi_Timer::GetElapsedTime(local_2470);
      fprintf(_File," *ELAPSED TIME: %-35s = %10.2f sec\n\n");
      fflush(_File);
    }
    pbVar29 = omi_Singleton<bcu_ResourceMonitor>::Instance();
    bcu_ResourceMonitor::Mark(pbVar29,"RecoverRhsSolution-End");
    pcVar21 = getenv("ABA_PAMS_SOLUTIONRHS_EXPORT");
    if (pcVar21 != (char *)0x0) {
      atr_StringBase::atr_StringBase((atr_StringBase *)&local_25f0,"outdir");
      utl_CommandLine::ConstGetValue(puVar20,(cow_String *)&local_2598);
      if ((local_25e8 != (int *)0x0) && (*local_25e8 = *local_25e8 + -1, *local_25e8 == 0)) {
        atr_StringBase::Delete((atr_StringBase *)&local_25f0);
      }
      atr_StringBase::atr_StringBase((atr_StringBase *)&local_25f0,"job");
      utl_CommandLine::ConstGetValue(puVar20,(cow_String *)&local_25b8);
      if ((local_25e8 != (int *)0x0) && (*local_25e8 = *local_25e8 + -1, *local_25e8 == 0)) {
        atr_StringBase::Delete((atr_StringBase *)&local_25f0);
      }
      local_25f0 = (atr_StringBase *)&local_25d8;
      local_23e8 = (pme_ModalOperators *)&local_2548;
      local_25d8 = local_2598;
      piStack_25d0 = piStack_2590;
      if (piStack_2590 != (int *)0x0) {
        *piStack_2590 = *piStack_2590 + 1;
      }
      pcVar21 = "";
      if (piStack_25b0 != (int *)0x0) {
        pcVar21 = local_25b8;
      }
      atr_StringBase::atr_StringBase((atr_StringBase *)&local_2548,pcVar21);
      SMABasUtlFilePath::SMABasUtlFilePath(local_24f8,&local_2548,&local_25d8);
      SMABasUtlFilePath::AbsolutePathName(local_24f8);
      sprintf(local_14c8,"%s.rhsSolOrg");
      if ((local_25e8 != (int *)0x0) && (*local_25e8 = *local_25e8 + -1, *local_25e8 == 0)) {
        atr_StringBase::Delete((atr_StringBase *)&local_25f0);
      }
      std_Export2DBlockedDenseArray(*(pme_2DBlockedDenseArray **)(ppVar60 + 0x60),local_14c8,false);
      SMABasUtlFilePath::~SMABasUtlFilePath(local_24f8);
      if ((piStack_25b0 != (int *)0x0) && (*piStack_25b0 = *piStack_25b0 + -1, *piStack_25b0 == 0))
      {
        atr_StringBase::Delete((atr_StringBase *)&local_25b8);
      }
      if ((piStack_2590 != (int *)0x0) && (*piStack_2590 = *piStack_2590 + -1, *piStack_2590 == 0))
      {
        atr_StringBase::Delete((atr_StringBase *)&local_2598);
      }
    }
  }
  pbVar29 = omi_Singleton<bcu_ResourceMonitor>::Instance();
  bcu_ResourceMonitor::Mark(pbVar29,"PermuteGlobalModes-Start");
  if (_File != (_iobuf *)0x0) {
    fprintf(_File," *%s\n");
    fflush(_File);
    omi_Timer::Start(local_2470);
  }
  this_03 = local_2520;
  bVar10 = false;
  bVar11 = false;
  if ((local_2520 != (SMAEqsPmeCondensedOperators *)0x0) &&
     ((*(int *)(local_2520 + 8) != 0 || (local_2520[4] != (SMAEqsPmeCondensedOperators)0x0)))) {
    bVar10 = false;
    if ((*(int *)(ppVar60 + 8) != 0) && (bVar10 = false, *(longlong *)(ppVar60 + 0x40) != 0)) {
      bVar10 = true;
    }
    if ((*(int *)(ppVar60 + 0xc) != 0) && (bVar11 = false, *(longlong *)(ppVar60 + 0x50) != 0)) {
      bVar11 = true;
    }
  }
  if (*local_2490 == 0) {
    if (_File != (_iobuf *)0x0) {
      fprintf(_File," *%s\n");
      fflush(_File);
    }
    if (bVar15) {
      if (_File != (_iobuf *)0x0) {
        fprintf(_File," *%s\n");
        fflush(_File);
      }
      piVar26 = local_2570;
      if (bVar10) {
        pbVar29 = omi_Singleton<bcu_ResourceMonitor>::Instance();
        bcu_ResourceMonitor::Mark(pbVar29,"PermuteStaticModes-Start");
        if (_File != (_iobuf *)0x0) {
          fprintf(_File," *%s\n","** STATICMODES **");
          fflush(_File);
        }
        piVar26 = local_2570;
        std_PamsOperatorManager::RecoverDependentDofs(local_2268,ppVar60,1,local_2570,_File);
        pbVar29 = omi_Singleton<bcu_ResourceMonitor>::Instance();
        bcu_ResourceMonitor::Mark(pbVar29,"PermuteStaticModes-End");
      }
      if (bVar11) {
        pbVar29 = omi_Singleton<bcu_ResourceMonitor>::Instance();
        bcu_ResourceMonitor::Mark(pbVar29,"PermuteDynamicModes-Start");
        if (_File != (_iobuf *)0x0) {
          fprintf(_File," *%s\n","** DYNAMICMODES **");
          fflush(_File);
        }
        std_PamsOperatorManager::RecoverDependentDofs(local_2268,ppVar60,2,piVar26,_File);
        pbVar29 = omi_Singleton<bcu_ResourceMonitor>::Instance();
        bcu_ResourceMonitor::Mark(pbVar29,"PermuteDynamicModes-End");
      }
      if (uVar16 != 0) {
        pbVar29 = omi_Singleton<bcu_ResourceMonitor>::Instance();
        bcu_ResourceMonitor::Mark(pbVar29,"PermuteEigenModes-Start");
        if (_File != (_iobuf *)0x0) {
          fprintf(_File," *%s\n");
          fflush(_File);
        }
        std_PamsOperatorManager::RecoverDependentDofs(local_2268,ppVar60,0,piVar26,_File);
        pbVar29 = omi_Singleton<bcu_ResourceMonitor>::Instance();
        bcu_ResourceMonitor::Mark(pbVar29,"PermuteEigenModes-End");
      }
    }
    else {
      if (_File != (_iobuf *)0x0) {
        fprintf(_File," *%s\n","-- Full Recovery Without Constraints:Permutation Only");
        fflush(_File);
      }
      piVar26 = local_23b8;
      if ((local_2570 != (int *)0x0) && (piVar26 = local_2478, 0 < (longlong)local_2498)) {
        piVar24 = local_2478;
        uVar56 = local_2498;
        do {
          *piVar24 = local_2568
                     [*(int *)((longlong)piVar24 + ((longlong)local_24a8 - (longlong)local_2478))];
          piVar24 = piVar24 + 1;
          uVar56 = uVar56 - 1;
          ppVar60 = local_23c0;
          uVar16 = local_2534;
        } while (uVar56 != 0);
      }
      if (bVar10) {
        pbVar29 = omi_Singleton<bcu_ResourceMonitor>::Instance();
        bcu_ResourceMonitor::Mark(pbVar29,"PermuteStaticModes-Start");
        if (_File != (_iobuf *)0x0) {
          fprintf(_File," *%s\n","** STATICMODES **");
          fflush(_File);
        }
        pme_PermuteVectors(piVar26,*(SMAEqsPmeBlockedDenseMatrix **)(ppVar60 + 0x40),_File);
        pbVar29 = omi_Singleton<bcu_ResourceMonitor>::Instance();
        bcu_ResourceMonitor::Mark(pbVar29,"PermuteStaticModes-End");
      }
      if (bVar11) {
        pbVar29 = omi_Singleton<bcu_ResourceMonitor>::Instance();
        bcu_ResourceMonitor::Mark(pbVar29,"PermuteDynamicModes-Start");
        if (_File != (_iobuf *)0x0) {
          fprintf(_File," *%s\n","** DYNAMICMODES **");
          fflush(_File);
        }
        pme_PermuteVectors(piVar26,*(SMAEqsPmeBlockedDenseMatrix **)(ppVar60 + 0x50),_File);
        pbVar29 = omi_Singleton<bcu_ResourceMonitor>::Instance();
        bcu_ResourceMonitor::Mark(pbVar29,"PermuteDynamicModes-End");
      }
      this_03 = local_2520;
      if (uVar16 != 0) {
        pbVar29 = omi_Singleton<bcu_ResourceMonitor>::Instance();
        bcu_ResourceMonitor::Mark(pbVar29,"PermuteEigenModes-Start");
        if (_File != (_iobuf *)0x0) {
          fprintf(_File," *%s\n","** EIGENMODES **");
          fflush(_File);
        }
        pme_PermuteVectors(piVar26,*(SMAEqsPmeBlockedDenseMatrix **)(ppVar60 + 0x30),_File);
        pbVar29 = omi_Singleton<bcu_ResourceMonitor>::Instance();
        bcu_ResourceMonitor::Mark(pbVar29,"PermuteEigenModes-End");
        this_03 = local_2520;
      }
    }
    if (_File != (_iobuf *)0x0) {
      fprintf(_File," *%s\n","- FULL RECOVERY-END");
      fflush(_File);
    }
  }
  else {
    if (_File != (_iobuf *)0x0) {
      fprintf(_File," *%s\n","- SELECTIVE RECOVERY-START");
      fflush(_File);
    }
    if (local_2420[0] == 0) {
      if (_File != (_iobuf *)0x0) {
        fprintf(_File," *%s\n","-- Selective Recovery without Dependent Dofs");
        fflush(_File);
      }
      piVar26 = local_2508;
      if (bVar10) {
        pbVar29 = omi_Singleton<bcu_ResourceMonitor>::Instance();
        bcu_ResourceMonitor::Mark(pbVar29,"PermuteStaticModes-Start");
        if (_File != (_iobuf *)0x0) {
          fprintf(_File," *%s\n","** STATICMODES **");
          fflush(_File);
        }
        piVar26 = local_2508;
        pme_PermuteVectors(local_2508,*(SMAEqsPmeBlockedDenseMatrix **)(ppVar60 + 0x40),_File);
        pbVar29 = omi_Singleton<bcu_ResourceMonitor>::Instance();
        bcu_ResourceMonitor::Mark(pbVar29,"PermuteStaticModes-End");
      }
      if (bVar11) {
        pbVar29 = omi_Singleton<bcu_ResourceMonitor>::Instance();
        bcu_ResourceMonitor::Mark(pbVar29,"PermuteDynamicModes-Start");
        if (_File != (_iobuf *)0x0) {
          fprintf(_File," *%s\n","** DYNAMICMODES **");
          fflush(_File);
        }
        pme_PermuteVectors(piVar26,*(SMAEqsPmeBlockedDenseMatrix **)(ppVar60 + 0x50),_File);
        pbVar29 = omi_Singleton<bcu_ResourceMonitor>::Instance();
        bcu_ResourceMonitor::Mark(pbVar29,"PermuteDynamicModes-End");
      }
      if (uVar16 != 0) {
        pbVar29 = omi_Singleton<bcu_ResourceMonitor>::Instance();
        bcu_ResourceMonitor::Mark(pbVar29,"PermuteEigenModes-Start");
        if (_File != (_iobuf *)0x0) {
          fprintf(_File," *%s\n","** EIGENMODES **");
          fflush(_File);
        }
        pme_PermuteVectors(piVar26,*(SMAEqsPmeBlockedDenseMatrix **)(ppVar60 + 0x30),_File);
        pbVar29 = omi_Singleton<bcu_ResourceMonitor>::Instance();
        bcu_ResourceMonitor::Mark(pbVar29,"PermuteEigenModes-End");
      }
    }
    else {
      if (_File != (_iobuf *)0x0) {
        fprintf(_File," *%s\n","-- Selective Recovery with Dependent Dofs");
        fflush(_File);
      }
      piVar24 = local_2560;
      piVar26 = local_2568;
      uVar51 = local_25c4[0];
      if (bVar10) {
        pbVar29 = omi_Singleton<bcu_ResourceMonitor>::Instance();
        bcu_ResourceMonitor::Mark(pbVar29,"PermuteStaticModes-Start");
        if (_File != (_iobuf *)0x0) {
          fprintf(_File," *%s\n","** STATICMODES **");
          fflush(_File);
        }
        piVar24 = local_2560;
        piVar26 = local_2568;
        uVar51 = local_25c4[0];
        std_RecoverStaticSelectiveDependentDofs
                  (*local_2490,local_2408,local_2110,local_25c8,local_2560,local_2570,local_25a8,
                   local_25c4[0],local_2528,local_2568,ppVar60,local_2248,_File);
        pbVar29 = omi_Singleton<bcu_ResourceMonitor>::Instance();
        bcu_ResourceMonitor::Mark(pbVar29,"PermuteStaticModes-End");
      }
      piVar48 = local_2528;
      if (bVar11) {
        pbVar29 = omi_Singleton<bcu_ResourceMonitor>::Instance();
        bcu_ResourceMonitor::Mark(pbVar29,"PermuteDynamicModes-Start");
        if (_File != (_iobuf *)0x0) {
          fprintf(_File," *%s\n","** DYNAMICMODES **");
          fflush(_File);
        }
        piVar48 = local_2528;
        std_RecoverDynamicSelectiveDependentDofs
                  (*local_2490,local_2408,local_2110,local_25c8,piVar24,local_2570,local_25a8,uVar51
                   ,local_2528,piVar26,ppVar60,local_2248,_File);
        pbVar29 = omi_Singleton<bcu_ResourceMonitor>::Instance();
        bcu_ResourceMonitor::Mark(pbVar29,"PermuteDynamicModes-End");
      }
      this_03 = local_2520;
      if (uVar16 != 0) {
        pbVar29 = omi_Singleton<bcu_ResourceMonitor>::Instance();
        bcu_ResourceMonitor::Mark(pbVar29,"PermuteEigenModes-Start");
        if (_File != (_iobuf *)0x0) {
          fprintf(_File," *%s\n","** EIGENMODES **");
          fflush(_File);
        }
        std_RecoverSelectiveDependentDofs
                  (*local_2490,local_2408,local_2110,local_25c8,piVar24,local_25a8,piVar48,
                   local_2430,uVar51,piVar26,ppVar60,local_2248,_File);
        pbVar29 = omi_Singleton<bcu_ResourceMonitor>::Instance();
        bcu_ResourceMonitor::Mark(pbVar29,"PermuteEigenModes-End");
        this_03 = local_2520;
      }
    }
    if (_File != (_iobuf *)0x0) {
      fprintf(_File," *%s\n","- SELECTIVE RECOVERY-END");
      fflush(_File);
    }
  }
  std_srm_pamsPhases::ExitPermuteModesPhase(local_25f7);
  if (_File != (_iobuf *)0x0) {
    fprintf(_File," *%s\n","PERMUTE GLOBALMODES-END");
    fflush(_File);
    omi_Timer::Stop(local_2470);
    omi_Timer::GetElapsedTime(local_2470);
    fprintf(_File," *ELAPSED TIME: %-35s = %10.2f sec\n\n","permute globalmodes");
    fflush(_File);
  }
  pbVar29 = omi_Singleton<bcu_ResourceMonitor>::Instance();
  bcu_ResourceMonitor::Mark(pbVar29,"PermuteGlobalModes-End");
  pcVar21 = getenv("ABA_PAMS_EXPORT_GLOMODES");
  if ((pcVar21 != (char *)0x0) && (uVar16 != 0)) {
    if (_File != (_iobuf *)0x0) {
      omi_Timer::Start(local_2470);
      fprintf(_File," *%s\n","EXPORT-GLOBALMODES-START");
      fflush(_File);
    }
    SMABasUtlFilePath::AbsolutePathName(local_2388);
    sprintf(local_14c8,"%s_gmodes");
    if ((piStack_25d0 != (int *)0x0) && (*piStack_25d0 = *piStack_25d0 + -1, *piStack_25d0 == 0)) {
      atr_StringBase::Delete((atr_StringBase *)&local_25d8);
    }
    std_Export2DBlockedDenseArray(*(pme_2DBlockedDenseArray **)(ppVar60 + 0x30),local_14c8,false);
    if (_File != (_iobuf *)0x0) {
      fprintf(_File," *%s\n","EXPORT-GLOBALMODES-END");
      fflush(_File);
      omi_Timer::Stop(local_2470);
      omi_Timer::GetElapsedTime(local_2470);
      fprintf(_File," *ELAPSED TIME: %-35s = %10.2f sec\n\n","export global eigenmodes");
      fflush(_File);
    }
  }
  pcVar21 = getenv("ABA_PAMS_EXPORT_CONDENSEDOPERATORS");
  if ((pcVar21 != (char *)0x0) && (local_25a4 != 0)) {
    if (_File != (_iobuf *)0x0) {
      omi_Timer::Start(local_2470);
      fprintf(_File," *%s\n","EXPORT-CONDENSEDOPERTORS-START");
      fflush(_File);
    }
    pcVar21 = getenv("ABA_PAMS_EXPORT_STATICMODES");
    if (pcVar21 == (char *)0x0) {
      puVar22 = (undefined8 *)SMABasUtlFilePath::AbsolutePathName(local_2388);
      pcVar21 = "";
      if (puVar22[1] != 0) {
        pcVar21 = (char *)*puVar22;
      }
      SMAEqsPmeCondensedOperators::ExportCondensedOperators
                (this_03,pcVar21,*(double **)(ppVar60 + 0x18),(SMAEqsPmeBlockedDenseMatrix *)0x0);
    }
    else {
      puVar22 = (undefined8 *)SMABasUtlFilePath::AbsolutePathName(local_2388);
      pcVar21 = "";
      if (puVar22[1] != 0) {
        pcVar21 = (char *)*puVar22;
      }
      SMAEqsPmeCondensedOperators::ExportCondensedOperators
                (this_03,pcVar21,*(double **)(ppVar60 + 0x18),
                 *(SMAEqsPmeBlockedDenseMatrix **)(ppVar60 + 0x40));
    }
    if ((piStack_25d0 != (int *)0x0) && (*piStack_25d0 = *piStack_25d0 + -1, *piStack_25d0 == 0)) {
      atr_StringBase::Delete((atr_StringBase *)&local_25d8);
    }
    if (_File != (_iobuf *)0x0) {
      fprintf(_File," *%s\n","EXPORT-CONDENSEDOPERTORS-END");
      fflush(_File);
      omi_Timer::Stop(local_2470);
      omi_Timer::GetElapsedTime(local_2470);
      fprintf(_File," *ELAPSED TIME: %-35s = %10.2f sec\n\n","export condensed operators");
      fflush(_File);
    }
  }
  pcVar21 = getenv("ABA_PAMS_ORTHOGONALITY_CHECK");
  if (((pcVar21 != (char *)0x0) && (uVar16 != 0)) && (*local_2490 == 0)) {
    if (_File != (_iobuf *)0x0) {
      omi_Timer::Start(local_2470);
      fprintf(_File," *%s\n","ORTHOGONALITY-CHECK-START");
      fflush(_File);
    }
    puVar22 = (undefined8 *)SMABasUtlFilePath::AbsolutePathName(local_2388);
    puVar54 = &DAT_1839f45e0;
    puVar55 = &DAT_1839f45e0;
    if (puVar22[1] != 0) {
      puVar55 = (undefined1 *)*puVar22;
    }
    sprintf(local_10c8,"%s.orth_K",puVar55);
    if ((piStack_25d0 != (int *)0x0) && (*piStack_25d0 = *piStack_25d0 + -1, *piStack_25d0 == 0)) {
      atr_StringBase::Delete((atr_StringBase *)&local_25d8);
    }
    puVar22 = (undefined8 *)SMABasUtlFilePath::AbsolutePathName(local_2388);
    puVar55 = &DAT_1839f45e0;
    if (puVar22[1] != 0) {
      puVar55 = (undefined1 *)*puVar22;
    }
    sprintf(local_14c8,"%s.orth_M",puVar55);
    if ((piStack_25d0 != (int *)0x0) && (*piStack_25d0 = *piStack_25d0 + -1, *piStack_25d0 == 0)) {
      atr_StringBase::Delete((atr_StringBase *)&local_25d8);
    }
    puVar22 = (undefined8 *)SMABasUtlFilePath::AbsolutePathName(local_2388);
    if (bVar15) {
      puVar55 = &DAT_1839f45e0;
      if (puVar22[1] != 0) {
        puVar55 = (undefined1 *)*puVar22;
      }
      sprintf(local_8c8,"%s_orgK",puVar55);
      if ((piStack_25d0 != (int *)0x0) && (*piStack_25d0 = *piStack_25d0 + -1, *piStack_25d0 == 0))
      {
        atr_StringBase::Delete((atr_StringBase *)&local_25d8);
      }
      puVar22 = (undefined8 *)SMABasUtlFilePath::AbsolutePathName(local_2388);
      if (puVar22[1] != 0) {
        puVar54 = (undefined1 *)*puVar22;
      }
      sprintf(local_cc8,"%s_orgM",puVar54);
      if ((piStack_25d0 != (int *)0x0) && (*piStack_25d0 = *piStack_25d0 + -1, *piStack_25d0 == 0))
      {
        atr_StringBase::Delete((atr_StringBase *)&local_25d8);
      }
      std_Check_Orthogonality
                (local_8c8,local_10c8,*(SMAEqsPmeBlockedDenseMatrix **)(ppVar60 + 0x30),(int *)0x0);
      piVar26 = (int *)0x0;
    }
    else {
      puVar55 = &DAT_1839f45e0;
      if (puVar22[1] != 0) {
        puVar55 = (undefined1 *)*puVar22;
      }
      sprintf(local_8c8,"%s_stf",puVar55);
      if ((piStack_25d0 != (int *)0x0) && (*piStack_25d0 = *piStack_25d0 + -1, *piStack_25d0 == 0))
      {
        atr_StringBase::Delete((atr_StringBase *)&local_25d8);
      }
      puVar22 = (undefined8 *)SMABasUtlFilePath::AbsolutePathName(local_2388);
      if (puVar22[1] != 0) {
        puVar54 = (undefined1 *)*puVar22;
      }
      sprintf(local_cc8,"%s_mas",puVar54);
      if ((piStack_25d0 != (int *)0x0) && (*piStack_25d0 = *piStack_25d0 + -1, *piStack_25d0 == 0))
      {
        atr_StringBase::Delete((atr_StringBase *)&local_25d8);
      }
      std_Check_Orthogonality
                (local_8c8,local_10c8,*(SMAEqsPmeBlockedDenseMatrix **)(ppVar60 + 0x30),local_23b8);
      piVar26 = local_23b8;
    }
    std_Check_Orthogonality
              (local_cc8,local_14c8,*(SMAEqsPmeBlockedDenseMatrix **)(ppVar60 + 0x30),piVar26);
    if (_File != (_iobuf *)0x0) {
      fprintf(_File," *%s\n","ORTHOGONALITY-CHECK-END");
      fflush(_File);
      omi_Timer::Stop(local_2470);
      dVar64 = omi_Timer::GetElapsedTime(local_2470);
      fprintf(_File," *ELAPSED TIME: %-35s = %10.2f sec\n\n","orthogonality check",dVar64);
      fflush(_File);
    }
  }
  mem_Free(local_2560);
  mem_Free(local_2508);
  ppVar38 = local_2530;
  if (local_2530 != (pme_1DDenseIntArray *)0x0) {
    pme_1DDenseIntArray::~pme_1DDenseIntArray(local_2530);
    mem_Free(ppVar38);
  }
  mem_Free(local_2478);
  std_OrderingHandler::~std_OrderingHandler(local_2510);
  mem_Free(local_2510);
  psVar13 = local_2418;
  puVar22 = *(undefined8 **)(local_2418 + 0x1750);
  if (puVar22 != (undefined8 *)0x0) {
    (**(code **)*puVar22)(puVar22,1);
  }
  *(undefined8 *)(psVar13 + 0x1750) = 0;
  if (_File != (_iobuf *)0x0) {
    omi_Timer::Stop(local_22e8);
    dVar64 = omi_Timer::GetElapsedTime(local_22e8);
    fprintf(_File," *ELAPSED TIME: %-35s = %10.2f sec\n\n","total pams driver",dVar64);
    fflush(_File);
    fprintf(_File," ======================================================================\n");
    fprintf(_File," ===                       End of PAMS Driver                       ===\n");
    fprintf(_File," ======================================================================\n");
    fclose(_File);
  }
  if (local_2320 != (code *)0x0) {
    (*local_2320)(local_2318,(lStack_2310 - (longlong)local_2318) / (longlong)local_2330);
  }
  if (local_2318 != (int *)0x0) {
    mem_Free();
  }
  std_PamsOperatorManager::~std_PamsOperatorManager(local_2268);
  SMABasUtlFilePath::~SMABasUtlFilePath(local_2388);
  SMABasUtlFilePath::~SMABasUtlFilePath(local_22b8);
  if ((piStack_2390 != (int *)0x0) && (*piStack_2390 = *piStack_2390 + -1, *piStack_2390 == 0)) {
    atr_StringBase::Delete((atr_StringBase *)&local_2398);
  }
  if ((piStack_23a0 != (int *)0x0) && (*piStack_23a0 = *piStack_23a0 + -1, *piStack_23a0 == 0)) {
    atr_StringBase::Delete((atr_StringBase *)&local_23a8);
  }
  return 0;
}

