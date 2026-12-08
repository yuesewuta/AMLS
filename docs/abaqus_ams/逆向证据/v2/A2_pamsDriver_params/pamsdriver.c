
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void std_odbelout(int *param_1,int *param_2,undefined8 param_3,int *param_4,int *param_5,
                 int *param_6,int *param_7,int *param_8,int *param_9,extS_DataSourceBroker *param_10
                 ,shr_DistLoadOutputManager *param_11,longlong param_12,double *param_13,
                 shr_OutputRequestDesc *param_14,int *param_15,int *param_16,int *param_17,
                 undefined8 param_18)

{
  char *pcVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auVar4 [16];
  extS_DataSourceBroker *peVar5;
  shr_OutputRequestDesc *this;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  int iVar9;
  rdmC_MemoryManager *this_00;
  rdmC_Memory *this_01;
  std_DynManager *psVar10;
  uint *puVar11;
  longlong lVar12;
  std_OutputFrameAccess *this_02;
  adb_dsaGlobal *paVar13;
  elp_Manager *peVar14;
  int *piVar15;
  SMAStaContactNodeMap *pSVar16;
  extS_Environment *peVar17;
  utl_CommandLine *puVar18;
  SMASta_ElOutputTaskStruct *pSVar19;
  ulonglong uVar20;
  ulonglong uVar21;
  __uint64 _Var22;
  shr_OutputRequestDesc *psVar23;
  byte *pbVar24;
  extS_DataDestination *peVar25;
  char *pcVar26;
  int *piVar27;
  extS_Destination *peVar28;
  SMASta_ElOutputTaskStruct *pSVar29;
  longlong lVar30;
  std_OutputFrameAccess sVar31;
  undefined1 *puVar32;
  shr_SensorActuatorManager *psVar33;
  SMASta_ElOutputTaskStruct SVar34;
  bool bVar35;
  undefined1 auStackY_638 [32];
  int local_598;
  SMASta_ElOutputTaskStruct local_594;
  SMASta_ElOutputTaskStruct local_593;
  int local_590;
  SMASta_ElOutputTaskStruct local_58c;
  std_OutputFrameAccess local_58b;
  int local_588 [2];
  int *local_580;
  bool local_578;
  bool local_577 [7];
  int *local_570;
  int local_568 [2];
  extS_DataSourceBroker *local_560;
  SMAStaContactNodeMap *local_558;
  undefined **local_550;
  undefined8 local_548;
  int *local_540;
  int *local_538;
  int *local_530;
  int *local_528;
  int *local_520;
  shr_DistLoadOutputManager *local_518;
  SMASta_ElOutputTaskStruct *local_510;
  shr_OutputRequestDesc *local_508;
  int local_500;
  omi_IntTable<int,SMABasOmiDefaultAllocator> *local_4f8;
  int *local_4f0;
  undefined4 local_4e8;
  undefined4 local_4e4;
  undefined4 local_4e0;
  int local_4dc;
  int local_4d8 [2];
  longlong local_4d0;
  int *local_4c8;
  std_OutputFrameAccess *local_4c0;
  ulonglong *local_4b8;
  CBuf *local_4b0;
  int *local_4a8;
  undefined1 *local_4a0;
  int *local_498;
  double *local_490;
  atr_StringBase local_480 [8];
  int *local_478;
  atr_StringBase local_470 [8];
  int *local_468;
  cow_String local_460 [8];
  int *local_458;
  undefined8 local_450;
  int *piStack_448;
  int local_440;
  undefined1 local_43c;
  SMASta_OutputLoopControl local_438 [160];
  int local_398;
  extS_OutputSetEngine local_378 [64];
  undefined8 local_338;
  undefined8 *local_330;
  uint local_328;
  undefined4 local_324;
  undefined **local_320;
  uint local_318;
  uint local_314;
  undefined **local_310;
  uint local_308;
  uint local_304;
  undefined **local_300;
  uint local_2f8;
  uint local_2f4;
  undefined **local_2f0;
  uint local_2e8;
  uint local_2e4;
  undefined **local_2e0;
  uint local_2d8;
  undefined4 local_2d4;
  extS_ElementOutputList local_2c8 [512];
  char local_c8 [128];
  ulonglong local_48;
  
                    /* 0x3998220  14131  std_odbelout */
  local_338 = 0xfffffffffffffffe;
  local_48 = DAT_183e26118 ^ (ulonglong)auStackY_638;
  local_528 = param_7;
  local_570 = param_8;
  local_530 = param_9;
  local_560 = param_10;
  local_518 = param_11;
  local_4d0 = param_12;
  local_490 = param_13;
  local_508 = param_14;
  local_4c8 = param_15;
  local_540 = param_16;
  local_538 = param_4;
  this_00 = thr_GlobalSingleton<rdmC_MemoryManager>::Instance();
  this_01 = rdmC_MemoryManager::GetPtrToMemoryObj(this_00);
  rdmC_Memory::ClearFreeLists(this_01);
  local_550 = shr_admAllocator::vftable;
  local_548 = 0x3b;
  shr_DistLoadOutputManager::SetDloadSldbBounds(param_11,0);
  omi_Singleton<extS_DynDataManager>::Instance();
  local_4e0 = 0;
  shr_OutputUtils::ProcedureKey((int *)&local_330,param_2,param_1);
  psVar10 = thr_GlobalSingleton<std_DynManager>::Instance();
  bVar6 = std_DynManager::IsActive(psVar10);
  if (bVar6) {
    puVar11 = (uint *)(*(code *)local_330[2])(&local_330);
    if ((*puVar11 & 0x800000) != 0) {
      SMAAspBitKey::SMAAspBitKey((SMAAspBitKey *)&local_2e0);
      local_2e0 = SMAAspProcedureKey::vftable;
      iVar9 = SMAAspElementKey::Size((SMAAspElementKey *)&local_2e0);
      lVar30 = (longlong)iVar9;
      if (iVar9 != 0) {
        do {
          lVar30 = lVar30 + -1;
          lVar12 = (*(code *)local_2e0[1])(&local_2e0);
          *(undefined4 *)(lVar12 + lVar30 * 4) = 0;
        } while (lVar30 != 0);
      }
      puVar11 = (uint *)(*(code *)local_2e0[1])(&local_2e0);
      *puVar11 = *puVar11 | 0x10;
      iVar9 = (*(code *)*local_330)(&local_330);
      lVar30 = (longlong)iVar9;
      if (iVar9 != 0) {
        do {
          lVar30 = lVar30 + -1;
          lVar12 = (*(code *)local_2e0[2])(&local_2e0);
          uVar2 = *(undefined4 *)(lVar12 + lVar30 * 4);
          lVar12 = (*(code *)local_330[1])(&local_330);
          *(undefined4 *)(lVar12 + lVar30 * 4) = uVar2;
        } while (lVar30 != 0);
      }
      local_328 = local_2d8;
      local_324 = local_2d4;
    }
  }
  this_02 = omi_Singleton<std_OutputFrameAccess>::Instance();
  local_4c0 = this_02;
  local_568[0] = std_OutputFrameAccess::CurrentFrame(this_02);
  local_4f0 = std_OutputFrameAccess::LoadCaseMap(this_02);
  peVar5 = local_560;
  local_520 = (int *)0x0;
  local_58c = (SMASta_ElOutputTaskStruct)(*param_5 != 0);
  local_594 = (SMASta_ElOutputTaskStruct)(*param_6 != 0);
  sVar31 = this_02[0x92];
  local_578 = (bool)((byte)*(undefined4 *)(this_02 + 0x2e0) & 1);
  local_4d8[0] = *(int *)(this_02 + 0x2d8);
  local_4dc = 0;
  if (0 < *param_8) {
    local_4dc = *param_8;
  }
  local_58b = sVar31;
  extS_DataSourceBroker::SetRhs(local_560,&local_4dc);
  piVar27 = local_538;
  extS_Environment::Create(local_538);
  extS_OutputSetEngine::extS_OutputSetEngine(local_378,*piVar27);
  paVar13 = omi_Singleton<adb_dsaGlobal>::Instance();
  local_500 = *(int *)(paVar13 + 0x50);
  local_588[0] = 0;
  bVar6 = false;
  if (*param_17 != 2) {
    bVar6 = SMASta_AllowOutputThreads(peVar5,local_588,false);
  }
  peVar14 = omi_Singleton<elp_Manager>::Instance();
  if ((*(int *)(peVar14 + 0x130) != 0) || (0 < local_588[0])) {
    extS_OutputSetEngine::LoadGlobalStatusData(local_378);
  }
  pSVar16 = (SMAStaContactNodeMap *)0x0;
  local_590 = 0;
  local_4b8 = (ulonglong *)CONCAT44(local_4b8._4_4_,2);
  SMASta_OutputLoopControl::SMASta_OutputLoopControl
            (local_438,(int *)&local_4b8,local_508,local_588,(shr_allocator *)&local_550,false,true,
             false);
  piVar15 = shr_allocator::AllocInt((shr_allocator *)&local_550,local_398);
  local_580 = piVar15;
  memset(piVar15,0,(longlong)local_398 << 2);
  local_4f8 = (omi_IntTable<int,SMABasOmiDefaultAllocator> *)0x0;
  local_4a8 = (int *)0x0;
  local_558 = (SMAStaContactNodeMap *)0x0;
  exts_createxconparentchildnmaps(&local_4f8,&local_4a8,param_18,piVar27);
  if (local_4f8 != (omi_IntTable<int,SMABasOmiDefaultAllocator> *)0x0) {
    local_4b0 = mem_OperatorNewThrow(0x10);
    if (local_4b0 != (CBuf *)0x0) {
      pSVar16 = (SMAStaContactNodeMap *)CBuf::CBuf(local_4b0);
    }
    local_558 = pSVar16;
    SMAStaContactNodeMap::Initialize(pSVar16,local_4f8,local_4a8);
  }
  peVar17 = omi_SingletonExplicit<extS_Environment>::Instance();
  extS_Environment::SetZeroIncFlag(peVar17,&local_578);
  peVar17 = omi_SingletonExplicit<extS_Environment>::Instance();
  extS_Environment::SetStepID(peVar17,local_4d8);
  local_577[0] = local_4f8 != (omi_IntTable<int,SMABasOmiDefaultAllocator> *)0x0;
  peVar17 = omi_SingletonExplicit<extS_Environment>::Instance();
  extS_Environment::SetXcontFlag(peVar17,local_577);
  SVar34 = (SMASta_ElOutputTaskStruct)0x0;
  local_593 = (SMASta_ElOutputTaskStruct)0x0;
  atr_StringBase::atr_StringBase(local_470,"output_precision");
  puVar18 = thr_GlobalSingleton<utl_CommandLine>::Instance();
  bVar7 = utl_CommandLine::IsMember(puVar18,(cow_String *)local_470);
  if ((local_468 != (int *)0x0) && (*local_468 = *local_468 + -1, *local_468 == 0)) {
    atr_StringBase::Delete(local_470);
  }
  if (bVar7) {
    atr_StringBase::atr_StringBase(local_480,"output_precision");
    puVar18 = thr_GlobalSingleton<utl_CommandLine>::Instance();
    utl_CommandLine::ConstGetValue(puVar18,(cow_String *)&local_4a0);
    if ((local_478 != (int *)0x0) && (*local_478 = *local_478 + -1, *local_478 == 0)) {
      atr_StringBase::Delete(local_480);
    }
    puVar32 = &DAT_1839f45e0;
    if (local_498 != (int *)0x0) {
      puVar32 = local_4a0;
    }
    lVar30 = 0;
    do {
      pcVar26 = puVar32 + lVar30;
      lVar12 = lVar30 + 1;
      pcVar1 = &DAT_183a114e0 + lVar30;
      if (*pcVar26 != *pcVar1) break;
      lVar30 = lVar12;
    } while (lVar12 != 5);
    SVar34 = (SMASta_ElOutputTaskStruct)(*pcVar26 == *pcVar1);
    local_593 = SVar34;
    if ((local_498 != (int *)0x0) && (*local_498 = *local_498 + -1, *local_498 == 0)) {
      atr_StringBase::Delete((atr_StringBase *)&local_4a0);
      local_593 = SVar34;
    }
  }
  pSVar19 = (SMASta_ElOutputTaskStruct *)0x0;
  local_4e8 = 0;
  local_4e4 = 0;
  local_510 = (SMASta_ElOutputTaskStruct *)0x0;
  uVar20 = (ulonglong)local_588[0];
  if (0 < local_588[0]) {
    auVar4._8_8_ = 0;
    auVar4._0_8_ = uVar20;
    uVar21 = SUB168(ZEXT816(0x48) * auVar4,0);
    if (SUB168(ZEXT816(0x48) * auVar4,8) != 0) {
      uVar21 = 0xffffffffffffffff;
    }
    _Var22 = uVar21 + 8;
    if (0xfffffffffffffff7 < uVar21) {
      _Var22 = 0xffffffffffffffff;
    }
    local_4b8 = mem_OperatorNewThrow(_Var22);
    if (local_4b8 == (ulonglong *)0x0) {
      pSVar19 = (SMASta_ElOutputTaskStruct *)0x0;
      local_510 = (SMASta_ElOutputTaskStruct *)0x0;
    }
    else {
      *local_4b8 = uVar20;
      pSVar19 = (SMASta_ElOutputTaskStruct *)(local_4b8 + 1);
      local_510 = pSVar19;
      _eh_vector_constructor_iterator_
                (pSVar19,0x48,uVar20,SMASta_ElOutputTaskStruct::SMASta_ElOutputTaskStruct,
                 SMASta_ElOutputTaskStruct::~SMASta_ElOutputTaskStruct);
    }
    iVar9 = 0;
    if (0 < local_588[0]) {
      pSVar29 = pSVar19 + 0x30;
      do {
        *(int **)(pSVar29 + -0x10) = local_4f0;
        *(int *)pSVar29 = local_568[0];
        *(int *)(pSVar29 + 4) = *local_4c8;
        *(int *)(pSVar29 + 8) = *local_538;
        pSVar29[0x14] = local_58c;
        pSVar29[0x15] = local_594;
        *(int *)(pSVar29 + 0xc) = *local_530;
        *(int **)(pSVar29 + -8) = local_570;
        *(shr_DistLoadOutputManager **)(pSVar29 + -0x20) = local_518;
        pSVar29[0x16] = (SMASta_ElOutputTaskStruct)(local_4d0 != 0);
        *(SMAStaContactNodeMap **)(pSVar29 + -0x18) = local_558;
        *(int *)(pSVar29 + 0x10) = *local_528;
        pSVar29[0x17] = SVar34;
        iVar9 = iVar9 + 1;
        pSVar29 = pSVar29 + 0x48;
        piVar15 = local_580;
        pSVar19 = local_510;
        sVar31 = local_58b;
      } while (iVar9 < local_588[0]);
    }
    SMAStaStartOutputThreads1
              (local_588,local_438,local_560,local_378,(SMAAspProcedureKey *)&local_330,
               (rdmC_Barrier *)&local_4e8,pSVar19,piVar15,(shr_allocator *)&local_550);
  }
  local_598 = 0;
  psVar23 = SMASta_OutputLoopControl::NextRequest(local_438,&local_590,&local_598);
  SVar34 = local_593;
  do {
    while( true ) {
      while( true ) {
        if (psVar23 == (shr_OutputRequestDesc *)0x0) {
          SMASta_OutputLoopControl::FinalizeDestinations(local_438,false);
          piVar27 = local_538;
          SMAStaResolveOutputThreads1((rdmC_Barrier *)&local_4e8,local_538,local_588);
          if (pSVar19 != (SMASta_ElOutputTaskStruct *)0x0) {
            _eh_vector_destructor_iterator_
                      (pSVar19,0x48,*(__uint64 *)(pSVar19 + -8),
                       SMASta_ElOutputTaskStruct::~SMASta_ElOutputTaskStruct);
            mem_Free(pSVar19 + -8);
          }
          local_598 = 0;
          SMASta_OutputLoopControl::Reset(local_438);
          psVar23 = SMASta_OutputLoopControl::NextRequest(local_438,&local_590,&local_598);
          bVar6 = true;
          while (psVar23 != (shr_OutputRequestDesc *)0x0) {
            psVar33 = (shr_SensorActuatorManager *)0x0;
            if ((piVar15[local_598] == 1) ||
               ((bVar7 = shr_OutputRequestDesc::AttributeSet(psVar23,0x11), bVar7 &&
                (pbVar24 = (byte *)(*(code *)local_330[2])(&local_330), (*pbVar24 & 0x10) != 0)))) {
              SMASta_OutputLoopControl::SkipRequest(local_438,&local_590,&local_598);
              psVar23 = SMASta_OutputLoopControl::NextRequest(local_438,&local_590,&local_598);
            }
            else {
              pbVar24 = (byte *)(**(code **)(*(longlong *)(psVar23 + 8) + 0x10))();
              if ((*pbVar24 & 0x40) != 0) {
                psVar33 = (shr_SensorActuatorManager *)(local_4c0 + 8);
                shr_SensorActuatorManager::SetCurrentSensor(psVar33,psVar23);
              }
              SMAAspBitKey::SMAAspBitKey((SMAAspBitKey *)&local_310);
              local_310 = SMAAspRequestKey::vftable;
              iVar9 = SMAAspElementKey::Size((SMAAspElementKey *)&local_310);
              lVar30 = (longlong)iVar9;
              if (iVar9 != 0) {
                do {
                  lVar30 = lVar30 + -1;
                  lVar12 = (*(code *)local_310[1])(&local_310);
                  *(undefined4 *)(lVar12 + lVar30 * 4) = 0;
                } while (lVar30 != 0);
              }
              iVar9 = (*(code *)*local_310)(&local_310);
              lVar30 = (longlong)iVar9;
              if (iVar9 != 0) {
                do {
                  lVar30 = lVar30 + -1;
                  lVar12 = (**(code **)(*(longlong *)(psVar23 + 0x18) + 0x10))(psVar23 + 0x18);
                  uVar2 = *(undefined4 *)(lVar12 + lVar30 * 4);
                  lVar12 = (*(code *)local_310[1])(&local_310);
                  *(undefined4 *)(lVar12 + lVar30 * 4) = uVar2;
                } while (lVar30 != 0);
              }
              bVar7 = bVar6;
              if ((((local_308 & 0x7e8000) == 0) && ((local_304 & 0x1c08c) == 0)) &&
                 ((((local_308 & 0xe0000000) == 0 && ((local_304 & 0x33) == 0)) ||
                  (*(int *)(psVar23 + 0x3c) != 7)))) {
                bVar7 = false;
              }
              bVar35 = shr_OutputRequestDesc::IsNodalContactExtraction
                                 (psVar23,local_4d0 != 0,local_500);
              if (bVar35) {
                peVar25 = SMAStaProcessContactOutput
                                    (psVar23,local_560,(SMAAspProcedureKey *)&local_330,local_4c8,
                                     local_570,piVar27,local_4f0,local_568,local_540,
                                     (shr_allocator *)&local_550,false,(bool)local_593);
                if (peVar25 != (extS_DataDestination *)0x0) {
                  (**(code **)(*(longlong *)peVar25 + 0x30))(peVar25);
                  (*(code *)**(undefined8 **)peVar25)(peVar25,1);
                }
              }
              else if ((((psVar23[0x8c] != (shr_OutputRequestDesc)0x0) || (bVar7)) ||
                       ((local_308 & 0xe0000000) != 0)) || ((local_304 & 0x33) != 0)) {
                peVar28 = SMASta_odbelout((ReusablePool *)0x0,psVar23,
                                          (SMAAspProcedureKey *)&local_330,piVar27,
                                          (bool *)&local_58c,(bool *)&local_594,local_528,local_570,
                                          local_530,local_560,local_518,psVar33,local_378,local_558,
                                          local_540,&local_520,(shr_allocator *)&local_550,
                                          &local_590,(bool)local_593,false);
                SMASta_OutputLoopControl::AddDestination(local_438,&local_590,peVar28,&local_598);
              }
              bVar7 = SMASta_OutputLoopControl::IsCommitted(local_438,&local_590,&local_598);
              if (!bVar7) {
                SMASta_OutputLoopControl::SkipRequest(local_438,&local_590,&local_598);
              }
              SMASta_OutputLoopControl::FinalizeDestinations(local_438,true);
              psVar23 = SMASta_OutputLoopControl::NextRequest(local_438,&local_590,&local_598);
              piVar15 = local_580;
            }
          }
          shr_admAllocator::Free((shr_admAllocator *)&local_550,local_520);
          local_520 = (int *)0x0;
          shr_admAllocator::Free((shr_admAllocator *)&local_550,piVar15);
          SMASta_OutputLoopControl::FinalizeDestinations(local_438,false);
          peVar14 = omi_Singleton<elp_Manager>::Instance();
          bVar35 = *(int *)(peVar14 + 0x194) != *(int *)(peVar14 + 0x198);
          puVar11 = (uint *)(*(code *)local_330[2])(&local_330);
          bVar7 = false;
          if (((*puVar11 & 0x400000) != 0) &&
             (pcVar26 = getenv("ABA_SSD_DIRECT_OLD_ENERGY"), pcVar26 != (char *)0x0)) {
            bVar7 = bVar6;
          }
          psVar10 = thr_GlobalSingleton<std_DynManager>::Instance();
          bVar6 = std_DynManager::IsActive(psVar10);
          for (psVar23 = local_508; local_508 = psVar23, psVar23 != (shr_OutputRequestDesc *)0x0;
              psVar23 = *(shr_OutputRequestDesc **)(psVar23 + 0x2c8)) {
            puVar11 = (uint *)(**(code **)(*(longlong *)(psVar23 + 8) + 0x10))();
            if (((*puVar11 & 0x100) == 0) && (psVar23[0x8d] != (shr_OutputRequestDesc)0x0)) {
              SMAAspBitKey::SMAAspBitKey((SMAAspBitKey *)&local_300);
              local_300 = SMAAspRequestKey::vftable;
              iVar9 = SMAAspElementKey::Size((SMAAspElementKey *)&local_300);
              lVar30 = (longlong)iVar9;
              if (iVar9 != 0) {
                do {
                  lVar30 = lVar30 + -1;
                  lVar12 = (*(code *)local_300[1])(&local_300);
                  *(undefined4 *)(lVar12 + lVar30 * 4) = 0;
                } while (lVar30 != 0);
              }
              iVar9 = (*(code *)*local_300)(&local_300);
              lVar30 = (longlong)iVar9;
              if (iVar9 != 0) {
                do {
                  lVar30 = lVar30 + -1;
                  lVar12 = (**(code **)(*(longlong *)(psVar23 + 0x18) + 0x10))(psVar23 + 0x18);
                  uVar2 = *(undefined4 *)(lVar12 + lVar30 * 4);
                  lVar12 = (*(code *)local_300[1])(&local_300);
                  *(undefined4 *)(lVar12 + lVar30 * 4) = uVar2;
                } while (lVar30 != 0);
              }
              lVar30 = (*(code *)local_300[2])(&local_300);
              if (((*(uint *)(lVar30 + 4) & 0x200) == 0) ||
                 (psVar23[0x8c] == (shr_OutputRequestDesc)0x0)) {
                bVar8 = shr_OutputRequestDesc::AttributeSet(psVar23,0x11);
                if (((bVar8) &&
                    ((((local_2f8 & 0x86f910fc) == 0 && ((local_2f4 & 0x1e1b7) == 0)) &&
                     (pbVar24 = (byte *)(*(code *)local_330[2])(&local_330), (*pbVar24 & 0x10) == 0)
                     ))) && ((puVar11 = (uint *)(*(code *)local_330[2])(&local_330),
                             (*puVar11 & 0x100) == 0 || (!bVar6)))) {
                  if ((bVar7) ||
                     (puVar11 = (uint *)(*(code *)local_330[2])(&local_330),
                     (*puVar11 & 0x400000) == 0)) {
                    iVar9 = 0;
                  }
                  else {
                    iVar9 = -1;
                  }
                  if (iVar9 == 0) {
                    SMAAspBitKey::SMAAspBitKey((SMAAspBitKey *)&local_2f0);
                    local_2f0 = SMAAspRequestKey::vftable;
                    iVar9 = SMAAspElementKey::Size((SMAAspElementKey *)&local_2f0);
                    lVar30 = (longlong)iVar9;
                    if (iVar9 != 0) {
                      do {
                        lVar30 = lVar30 + -1;
                        lVar12 = (*(code *)local_2f0[1])(&local_2f0);
                        *(undefined4 *)(lVar12 + lVar30 * 4) = 0;
                      } while (lVar30 != 0);
                    }
                    iVar9 = (*(code *)*local_2f0)(&local_2f0);
                    lVar30 = (longlong)iVar9;
                    if (iVar9 != 0) {
                      do {
                        lVar30 = lVar30 + -1;
                        lVar12 = (**(code **)(*(longlong *)(psVar23 + 0x18) + 0x10))(psVar23 + 0x18)
                        ;
                        uVar2 = *(undefined4 *)(lVar12 + lVar30 * 4);
                        lVar12 = (*(code *)local_2f0[1])(&local_2f0);
                        *(undefined4 *)(lVar12 + lVar30 * 4) = uVar2;
                      } while (lVar30 != 0);
                    }
                    this = local_508;
                    iVar9 = *(int *)(psVar23 + 0x40);
                    piVar27 = shr_OutputRequestDesc::Variables
                                        (local_508,(shr_allocator *)&local_550);
                    if ((((local_2e8 & 0x30020501) != 0) || ((local_2e4 & 0x800) != 0)) && (!bVar35)
                       ) {
                      bVar35 = true;
                      sprintf(local_c8,
                              "                                       E N E R G Y   O U T P U T");
                      extS_outputheader((shr_OutputBlockHandler *)0x0,3,local_c8,2);
                    }
                    shr_OutputRequestDesc::SetName(this);
                    piVar15 = local_540;
                    local_4b0 = (CBuf *)CONCAT44(local_4b0._4_4_,*(undefined4 *)(this + 0x44));
                    SMAAnc_GetElsetCopy(local_538,(int *)&local_4b0,local_540);
                    iVar3 = *piVar15;
                    local_450 = 0;
                    piStack_448 = (int *)0x0;
                    local_440 = 0;
                    local_43c = 1;
                    extS_ElementOutputList::extS_ElementOutputList
                              (local_2c8,local_508,(SMAAspProcedureKey *)&local_330,
                               (SMAAspRequestKey *)&local_2f0,local_538,local_560);
                    local_4c0 = mem_OperatorNewThrow(0x58);
                    if (local_4c0 == (std_OutputFrameAccess *)0x0) {
                      peVar28 = (extS_Destination *)0x0;
                    }
                    else {
                      peVar28 = (extS_Destination *)
                                extS_EnergyDestination::extS_EnergyDestination
                                          ((extS_EnergyDestination *)local_4c0,
                                           (SMAAspRequestKey *)&local_2f0,
                                           (SMAAspProcedureKey *)&local_330,local_460);
                    }
                    psVar23 = local_508;
                    peVar28 = extS_ElementOutputList::Execute
                                        (local_2c8,local_508,peVar28,piVar15 + 1,iVar3 + -1,
                                         (ReusablePool *)0x0,*local_528,local_570,*local_530,iVar9,
                                         piVar27,(int *)0x0,local_440,piStack_448,local_568,
                                         (bool)local_594,local_590,false);
                    if (peVar28 != (extS_Destination *)0x0) {
                      (**(code **)(*(longlong *)peVar28 + 0x38))(peVar28);
                      (*(code *)**(undefined8 **)peVar28)(peVar28,1);
                    }
                    shr_admAllocator::Free((shr_admAllocator *)&local_550,piVar27);
                    extS_ElementOutputList::~extS_ElementOutputList(local_2c8);
                    shr_domainPtr::~shr_domainPtr((shr_domainPtr *)&local_450);
                    if ((local_458 != (int *)0x0) && (*local_458 = *local_458 + -1, *local_458 == 0)
                       ) {
                      atr_StringBase::Delete((atr_StringBase *)local_460);
                    }
                  }
                }
              }
              else {
                local_510 = (SMASta_ElOutputTaskStruct *)
                            CONCAT44(local_510._4_4_,*(undefined4 *)(psVar23 + 0x40));
                piVar27 = shr_OutputRequestDesc::Variables(psVar23,(shr_allocator *)&local_550);
                extS_extractIROutput
                          (piVar27,(int *)&local_510,local_568,local_528,local_570,local_530,
                           local_4f0,psVar23,local_490);
                shr_admAllocator::Free((shr_admAllocator *)&local_550,piVar27);
              }
            }
          }
          omi_SingletonBase<extS_Environment>::Finalize();
          pSVar16 = local_558;
          if (local_558 != (SMAStaContactNodeMap *)0x0) {
            SMAStaContactNodeMap::~SMAStaContactNodeMap(local_558);
            mem_Free(pSVar16);
          }
          rdmC_Barrier::~rdmC_Barrier((rdmC_Barrier *)&local_4e8);
          SMASta_OutputLoopControl::~SMASta_OutputLoopControl(local_438);
          extS_OutputSetEngine::~extS_OutputSetEngine(local_378);
          shr_admAllocator::~shr_admAllocator((shr_admAllocator *)&local_550);
          return;
        }
        if ((sVar31 == (std_OutputFrameAccess)0x0) ||
           (pbVar24 = (byte *)(**(code **)(*(longlong *)(psVar23 + 8) + 0x10))(),
           (*pbVar24 & 0x40) != 0)) break;
        piVar15[local_598] = 1;
        SMASta_OutputLoopControl::SkipRequest(local_438,&local_590,&local_598);
        psVar23 = SMASta_OutputLoopControl::NextRequest(local_438,&local_590,&local_598);
        pSVar19 = local_510;
      }
      SMAAspBitKey::SMAAspBitKey((SMAAspBitKey *)&local_320);
      local_320 = SMAAspRequestKey::vftable;
      iVar9 = SMAAspElementKey::Size((SMAAspElementKey *)&local_320);
      lVar30 = (longlong)iVar9;
      if (iVar9 != 0) {
        do {
          lVar30 = lVar30 + -1;
          lVar12 = (*(code *)local_320[1])(&local_320);
          *(undefined4 *)(lVar12 + lVar30 * 4) = 0;
        } while (lVar30 != 0);
      }
      iVar9 = (*(code *)*local_320)(&local_320);
      lVar30 = (longlong)iVar9;
      if (iVar9 != 0) {
        do {
          lVar30 = lVar30 + -1;
          lVar12 = (**(code **)(*(longlong *)(psVar23 + 0x18) + 0x10))(psVar23 + 0x18);
          uVar2 = *(undefined4 *)(lVar12 + lVar30 * 4);
          lVar12 = (*(code *)local_320[1])(&local_320);
          *(undefined4 *)(lVar12 + lVar30 * 4) = uVar2;
        } while (lVar30 != 0);
      }
      bVar7 = shr_OutputRequestDesc::AttributeSet(psVar23,0x19);
      if ((!bVar7) &&
         ((bVar7 = shr_OutputRequestDesc::AttributeSet(psVar23,0x11), !bVar7 ||
          (pbVar24 = (byte *)(*(code *)local_330[2])(&local_330), (*pbVar24 & 0x10) == 0)))) break;
      piVar15 = local_580;
      local_580[local_598] = 1;
      SMASta_OutputLoopControl::SkipRequest(local_438,&local_590,&local_598);
LAB_183998d8f:
      psVar23 = SMASta_OutputLoopControl::NextRequest(local_438,&local_590,&local_598);
      pSVar19 = local_510;
      sVar31 = local_58b;
    }
    if ((bVar6 == false) || (bVar7 = shr_OutputRequestDesc::AttributeSet(psVar23,0x18), !bVar7)) {
      psVar33 = (shr_SensorActuatorManager *)0x0;
      pbVar24 = (byte *)(**(code **)(*(longlong *)(psVar23 + 8) + 0x10))();
      if ((*pbVar24 & 0x40) != 0) {
        psVar33 = (shr_SensorActuatorManager *)(local_4c0 + 8);
        shr_SensorActuatorManager::SetCurrentSensor(psVar33,psVar23);
      }
      if ((((local_318 & 0x7e8000) == 0) && ((local_314 & 0x1c08c) == 0)) &&
         ((((local_318 & 0xe0000000) == 0 && ((local_314 & 0x33) == 0)) ||
          (*(int *)(psVar23 + 0x3c) != 7)))) {
        bVar7 = false;
      }
      else {
        bVar7 = true;
      }
      bVar35 = shr_OutputRequestDesc::IsNodalContactExtraction(psVar23,local_4d0 != 0,local_500);
      if (bVar35) {
        peVar25 = SMAStaProcessContactOutput
                            (psVar23,local_560,(SMAAspProcedureKey *)&local_330,local_4c8,local_570,
                             local_538,local_4f0,local_568,local_540,(shr_allocator *)&local_550,
                             0 < local_588[0],(bool)SVar34);
        if (peVar25 != (extS_DataDestination *)0x0) {
          SMASta_OutputLoopControl::AddDestination(local_438,&local_590,peVar25,&local_598);
LAB_183998d39:
          local_580[local_598] = 1;
        }
      }
      else {
        if (psVar23[0x8c] == (shr_OutputRequestDesc)0x0) {
          if (bVar7) {
            if (((*param_17 == 2) && (*(int *)(psVar23 + 100) != *local_570)) &&
               ((((local_318 & 0x4901088) == 0 && ((local_314 & 0xa1) == 0)) ||
                ((local_328 & 0x1300) != 0)))) {
              bVar7 = shr_OutputRequestDesc::AttributeSet(psVar23,0x17);
              goto joined_r0x000183998c55;
            }
          }
          else if (((local_318 & 0xe0000000) == 0) && ((local_314 & 0x33) == 0)) goto LAB_183998d55;
        }
        else {
          if (*param_17 == 2) {
            bVar35 = shr_OutputRequestDesc::AllowForMlcOutput
                               (psVar23,(SMAAspProcedureKey *)&local_330);
            bVar7 = !bVar35;
            if (bVar35) {
              bVar7 = *(int *)(psVar23 + 100) == *local_570;
            }
          }
          else {
            bVar7 = true;
          }
joined_r0x000183998c55:
          if (!bVar7) goto LAB_183998d39;
        }
        peVar28 = SMASta_odbelout((ReusablePool *)0x0,psVar23,(SMAAspProcedureKey *)&local_330,
                                  local_538,(bool *)&local_58c,(bool *)&local_594,local_528,
                                  local_570,local_530,local_560,local_518,psVar33,local_378,
                                  local_558,local_540,&local_520,(shr_allocator *)&local_550,
                                  &local_590,(bool)SVar34,bVar6);
        if (peVar28 != (extS_Destination *)0x0) {
          SMASta_OutputLoopControl::AddDestination(local_438,&local_590,peVar28,&local_598);
          goto LAB_183998d39;
        }
      }
LAB_183998d55:
      piVar15 = local_580;
      bVar7 = SMASta_OutputLoopControl::IsCommitted(local_438,&local_590,&local_598);
      if (!bVar7) {
        SMASta_OutputLoopControl::SkipRequest(local_438,&local_590,&local_598);
      }
      SMASta_OutputLoopControl::FinalizeDestinations(local_438,true);
      goto LAB_183998d8f;
    }
    SMASta_OutputLoopControl::SkipRequest(local_438,&local_590,&local_598);
    psVar23 = SMASta_OutputLoopControl::NextRequest(local_438,&local_590,&local_598);
    piVar15 = local_580;
    pSVar19 = local_510;
    sVar31 = local_58b;
  } while( true );
}

