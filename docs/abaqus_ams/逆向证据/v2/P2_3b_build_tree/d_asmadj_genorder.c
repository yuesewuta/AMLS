// ===== 0x18390e750  std_OrderingHandler::GetAssemblyAdjacency =====

/* public: class opr_SimpleAdjacency * __ptr64 __cdecl std_OrderingHandler::GetAssemblyAdjacency(int
   const * __ptr64,bool) __ptr64 */

opr_SimpleAdjacency * __thiscall
std_OrderingHandler::GetAssemblyAdjacency(std_OrderingHandler *this,int *param_1,bool param_2)

{
  slv_NodeGraph *this_00;
  opr_SimpleAdjacency *poVar1;
  void *pvVar2;
  longlong lVar3;
  int iVar4;
  
                    /* 0x390e750  4274
                       ?GetAssemblyAdjacency@std_OrderingHandler@@QEAAPEAVopr_SimpleAdjacency@@PEBH_N@Z
                        */
  this_00 = *(slv_NodeGraph **)(this + 0x18);
  if (this_00 == (slv_NodeGraph *)0x0) {
    return (opr_SimpleAdjacency *)0x0;
  }
  if (param_2) {
    poVar1 = slv_NodeGraph::OrderedAdjacency(this_00,param_1,true);
    return poVar1;
  }
  poVar1 = slv_NodeGraph::SimpleAdjacency(this_00,param_1);
  pvVar2 = admC_GetTemporary((longlong)*(int *)(*(longlong *)(this + 0x60) + 4) << 2,0x22);
  iVar4 = 0;
  *(void **)(this + 0x38) = pvVar2;
  if (0 < *(int *)(*(longlong *)(this + 0x60) + 4)) {
    lVar3 = 0;
    do {
      iVar4 = iVar4 + 1;
      *(undefined4 *)(lVar3 + *(longlong *)(this + 0x38)) =
           *(undefined4 *)
            (*(longlong *)(this + 0x30) + -4 + (longlong)*(int *)(lVar3 + (longlong)param_1) * 4);
      lVar3 = lVar3 + 4;
    } while (iVar4 < *(int *)(*(longlong *)(this + 0x60) + 4));
  }
  admC_ReturnTemporary(*(void **)(this + 0x30),0x22);
  *(undefined8 *)(this + 0x30) = 0;
  return poVar1;
}



// ===== 0x18390d5e0  std_OrderingHandler::GenerateOrder =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: int const * __ptr64 __cdecl std_OrderingHandler::GenerateOrder(bool,bool,int) __ptr64 */

int * __thiscall
std_OrderingHandler::GenerateOrder(std_OrderingHandler *this,bool param_1,bool param_2,int param_3)

{
  slv_MlcRetainedNodes *psVar1;
  slv_NodeGraph *psVar2;
  bool bVar3;
  bool bVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  utl_CommandLine *puVar9;
  dmpC_CommContainer *pdVar10;
  char *pcVar11;
  rdmC_MemoryManager *this_00;
  std_PartitionManager *psVar12;
  FILE *pFVar13;
  opr_SimpleAdjacency *poVar14;
  uchar *puVar15;
  int *piVar16;
  SMABasCamCacheManager *pSVar17;
  SMABasCamPool *pSVar18;
  slv_LMReorderingGraph *psVar19;
  int *piVar20;
  ulonglong uVar21;
  ulonglong uVar22;
  ulonglong uVar23;
  elp_Manager *peVar24;
  ulonglong uVar25;
  undefined1 *puVar26;
  SMABasCamPool *this_01;
  std_OrderingHandler *psVar27;
  bool bVar28;
  uint uVar29;
  atr_StringBase *paVar30;
  longlong *plVar31;
  uint uVar32;
  undefined8 *puVar34;
  bool bVar35;
  undefined1 auStackY_708 [32];
  uint local_6a0;
  int local_69c;
  uint local_698;
  SMAFsmNodalDofs *local_690;
  int local_688;
  std_OrderingHandler *local_680;
  slv_NodeGraph *local_678;
  undefined8 *local_670;
  int *local_668;
  uint local_658;
  uint uStack_654;
  int *piStack_650;
  longlong *local_648;
  opr_NodeAndDofDefinition *local_640;
  int *local_638;
  elp_Manager *local_630;
  int *local_628;
  atr_StringBase *local_620;
  atr_StringBase local_618 [8];
  int *local_610;
  undefined8 local_608;
  int *piStack_600;
  undefined8 local_5f8;
  SMABasUtlFilePath local_5e8 [144];
  char local_558 [256];
  char local_458 [1024];
  ulonglong local_58;
  ulonglong uVar33;
  
                    /* 0x390d5e0  4140  ?GenerateOrder@std_OrderingHandler@@QEAAPEBH_N0H@Z */
  local_5f8 = 0xfffffffffffffffe;
  local_58 = DAT_183e26118 ^ (ulonglong)auStackY_708;
  *(undefined4 *)s_context_exref = 3;
  local_688 = param_3;
  local_680 = this;
  bVar3 = std_OperatorHandler::HasLhs(*(std_OperatorHandler **)(this + 0x40),param_3);
  iVar6 = std_OperatorHandler::NumberOfRhs(*(std_OperatorHandler **)(this + 0x40),param_3);
  bVar35 = iVar6 != 0;
  atr_StringBase::atr_StringBase((atr_StringBase *)&local_640,"order_parallel");
  puVar9 = thr_GlobalSingleton<utl_CommandLine>::Instance();
  bVar4 = utl_CommandLine::IsMember(puVar9,(cow_String *)&local_640);
  if ((local_638 != (int *)0x0) && (*local_638 = *local_638 + -1, *local_638 == 0)) {
    atr_StringBase::Delete((atr_StringBase *)&local_640);
  }
  local_640 = *(opr_NodeAndDofDefinition **)(*(longlong *)(this + 0x40) + 0x4f8);
  iVar6 = *(int *)(local_640 + 0x10);
  puVar34 = (undefined8 *)(longlong)iVar6;
  pdVar10 = thr_GlobalSingleton<dmpC_CommContainer>::Instance();
  local_648 = *(longlong **)pdVar10;
  if (local_648 == (longlong *)0x0) {
    local_648 = *(longlong **)(pdVar10 + 8);
  }
  if ((bVar4) && (iVar7 = (**(code **)(*local_648 + 0x20))(), iVar7 != 1)) {
    bVar4 = false;
  }
  bVar28 = false;
  if (iVar6 == 0) {
    bVar28 = bVar4;
  }
  local_630 = omi_Singleton<elp_Manager>::Instance();
  local_698 = CONCAT31(local_698._1_3_,bVar28);
  if (*(int *)(local_630 + 0x130) != 0) {
    local_698 = CONCAT31(local_698._1_3_,bVar28);
    if (*(uint *)(local_630 + 0x140) < 100000) {
      pcVar11 = getenv("ABA_FORCE_PARMETIS");
      local_698 = (uint)bVar28;
      if (pcVar11 == (char *)0x0) {
        local_698 = 0;
      }
    }
    local_658 = (uint)bVar35;
    uStack_654 = (uint)bVar3;
    (**(code **)(*local_648 + 0x98))(local_648,&local_658,&local_6a0,2);
    bVar35 = local_6a0 != 0;
    bVar3 = local_69c != 0;
  }
  if ((bVar35) || (bVar3 != false)) {
    uVar8 = std_SubGenUtilities::CurrentStepNumberOfRetainedNodes();
    peVar24 = local_630;
    local_658 = *(int *)(local_630 + 0x184) + *(int *)(local_630 + 0x140);
    local_6a0 = uVar8;
    this_00 = thr_GlobalSingleton<rdmC_MemoryManager>::Instance();
    rdmC_MemoryManager::GetPtrToMemoryObj(this_00);
    psVar27 = local_680;
    if (local_680[0x68] == (std_OrderingHandler)0x0) {
      local_690 = std_OperatorHandler::NodalBlockArray
                            (*(std_OperatorHandler **)(local_680 + 0x40),local_688);
    }
    else {
      local_690 = *(SMAFsmNodalDofs **)(local_680 + 8);
    }
    psVar12 = thr_ThreadSingleton<std_PartitionManager>::Instance();
    psVar1 = *(slv_MlcRetainedNodes **)(psVar12 + 0x1390);
    if ((psVar1 != (slv_MlcRetainedNodes *)0x0) && (uVar8 == 0)) {
      (**(code **)(*(longlong *)psVar1 + 8))();
      local_6a0 = *(uint *)(peVar24 + 0x148);
      uVar21 = (ulonglong)(int)local_6a0;
      local_670 = puVar34;
      if (0 < iVar6) {
        paVar30 = (atr_StringBase *)(uVar21 * 8);
        do {
          uVar25 = 0;
          local_670 = puVar34;
          local_620 = paVar30;
          uVar8 = opr_NodeAndDofDefinition::OriginalNode(local_640,(int)uVar21);
          if (*(longlong *)(local_630 + 0x168) != 0) {
            uVar8 = *(uint *)(*(longlong *)(local_630 + 0x168) + (ulonglong)uVar8 * 4);
          }
          uVar21 = uVar25;
          uVar23 = uVar25;
          uVar33 = uVar25;
          uVar29 = *(uint *)(local_690 + (longlong)paVar30);
          if (*(uint *)(local_690 + (longlong)paVar30) != 0) {
            do {
              uVar32 = (int)uVar33 + 1;
              uVar33 = (ulonglong)uVar32;
              if ((uVar29 & 1) != 0) {
                *(uint *)(local_5e8 + uVar21 * 4) = uVar32;
                uVar23 = (ulonglong)((int)uVar23 + 1);
                uVar21 = uVar21 + 1;
              }
              bVar35 = 1 < uVar29;
              uVar29 = uVar29 >> 1;
            } while (bVar35);
          }
          iVar6 = (int)uVar23;
          iVar7 = 0x20;
          uVar29 = *(uint *)(local_690 + 4 + (longlong)paVar30);
          if (*(uint *)(local_690 + 4 + (longlong)paVar30) != 0) {
            do {
              iVar7 = iVar7 + 1;
              if ((uVar29 & 1) != 0) {
                *(int *)(local_5e8 + uVar21 * 4) = iVar7;
                uVar23 = (ulonglong)((int)uVar23 + 1);
                uVar21 = uVar21 + 1;
              }
              iVar6 = (int)uVar23;
              bVar35 = 1 < uVar29;
              uVar29 = uVar29 >> 1;
            } while (bVar35);
          }
          if (0 < iVar6) {
            uVar21 = uVar25;
            do {
              uVar21 = (ulonglong)((int)uVar21 + 1);
              uVar29 = *(int *)(local_5e8 + uVar25 * 4) + uVar8 * 100;
              cVar5 = (**(code **)(*(longlong *)psVar1 + 0x78))(psVar1,uVar29);
              if (cVar5 == '\0') {
                pFVar13 = (FILE *)__acrt_iob_func(2);
                fprintf(pFVar13,"nic %d not right dofLabel %d node %d\n",(ulonglong)uVar29,uVar21);
              }
              uVar25 = uVar25 + 1;
              paVar30 = local_620;
              puVar34 = local_670;
            } while ((longlong)uVar25 < (longlong)iVar6);
          }
          local_6a0 = local_6a0 + 1;
          uVar21 = (ulonglong)local_6a0;
          paVar30 = paVar30 + 8;
          puVar34 = (undefined8 *)((longlong)puVar34 + -1);
        } while (puVar34 != (undefined8 *)0x0);
        local_670 = (undefined8 *)0x0;
        psVar27 = local_680;
        local_620 = paVar30;
      }
      std_commSolverDataC(psVar1);
      *(slv_MlcRetainedNodes **)(psVar27 + 0x58) = psVar1;
      param_2 = true;
      uVar8 = (**(code **)(*(longlong *)psVar1 + 8))(psVar1);
      local_6a0 = uVar8;
    }
    iVar6 = *(int *)(*(longlong *)(*(longlong *)(psVar27 + 0x40) + 0x4f8) + 0x10) +
            *(int *)(*(longlong *)(*(longlong *)(psVar27 + 0x40) + 0x4f8) + 0x28);
    if (psVar27[0x68] == (std_OrderingHandler)0x0) {
      std_commActiveDofs(local_690,local_640);
      poVar14 = std_OperatorHandler::DetermineElementConnectivity
                          (*(std_OperatorHandler **)(psVar27 + 0x40),local_688);
      local_678 = std_OperatorHandler::CreateNodeGraph
                            (*(std_OperatorHandler **)(psVar27 + 0x40),local_690,local_688,poVar14);
      *(slv_NodeGraph **)(psVar27 + 0x18) = local_678;
      *(SMAFsmNodalDofs **)(psVar27 + 8) = local_690;
      std_OperatorHandler::GenerateColoring
                (*(std_OperatorHandler **)(psVar27 + 0x40),local_678,poVar14);
    }
    else {
      local_678 = *(slv_NodeGraph **)(psVar27 + 0x18);
    }
    psVar12 = thr_ThreadSingleton<std_PartitionManager>::Instance();
    if (*psVar27 == (std_OrderingHandler)0x0) {
      piVar20 = admC_GetTemporary((longlong)iVar6 * 4,0x22);
      psVar27 = local_680;
      uVar33 = 0;
      local_6a0 = 0;
      uVar21 = uVar33;
      uVar25 = uVar33;
      uVar23 = uVar33;
      if (0 < iVar6) {
        do {
          uVar22 = uVar33;
          for (uVar29 = *(uint *)(*(longlong *)(local_680 + 8) + uVar23); uVar32 = (uint)uVar22,
              uVar29 != 0; uVar29 = uVar29 & uVar29 - 1) {
            uVar22 = (ulonglong)(uVar32 + 1);
          }
          for (uVar29 = *(uint *)(*(longlong *)(local_680 + 8) + 4 + uVar23); uVar29 != 0;
              uVar29 = uVar29 & uVar29 - 1) {
            uVar32 = (int)uVar22 + 1;
            uVar22 = (ulonglong)uVar32;
          }
          piVar20[uVar21] = uVar32;
          if (uVar32 != 0) {
            uVar25 = (ulonglong)((int)uVar25 + 1);
          }
          local_6a0 = (uint)uVar25;
          uVar21 = uVar21 + 1;
          uVar23 = uVar23 + 8;
        } while ((longlong)uVar21 < (longlong)iVar6);
      }
      *(uint *)(*(longlong *)(local_680 + 0x60) + 4) = local_6a0;
      *(uint *)(*(longlong *)(local_680 + 0x60) + 8) = uVar8;
      **(int **)(local_680 + 0x60) = iVar6;
      piVar16 = GenerateOrderWithoutOptimizer(local_680,uVar8,(int *)&local_6a0,piVar20);
      *(slv_NodeGraph **)(psVar27 + 0x20) = local_678;
      *(SMAFsmNodalDofs **)(psVar27 + 0x10) = local_690;
      *(undefined8 *)(psVar27 + 0x28) = 0;
      *(int **)(psVar27 + 0x30) = piVar20;
    }
    else {
      puVar15 = mem_OperatorNewThrowBuiltin((longlong)(int)local_658);
      psVar2 = local_678;
      local_640 = (opr_NodeAndDofDefinition *)local_690;
      bVar35 = std_OperatorHandler::UnsymmFlag(*(std_OperatorHandler **)(psVar27 + 0x40),local_688);
      piVar16 = slv_SolverOptimizer::CheckOrder
                          (*(slv_SolverOptimizer **)(psVar27 + 0x48),&local_678,&local_690,param_1,
                           (uint)bVar35,*(int *)(psVar27 + 4),param_2,local_6a0,puVar15,
                           SUB41(local_698,0),(int *)(psVar12 + 0x1284));
      *(slv_NodeGraph **)(psVar27 + 0x20) = local_678;
      *(SMAFsmNodalDofs **)(psVar27 + 0x10) = local_690;
      if (piVar16 == (int *)0x0) {
        pSVar18 = (SMABasCamPool *)0x0;
        pFVar13 = (FILE *)0x0;
        pcVar11 = getenv("ABA_METIS_MEMORY");
        this_01 = pSVar18;
        plVar31 = local_648;
        if (pcVar11 != (char *)0x0) {
          puVar9 = thr_GlobalSingleton<utl_CommandLine>::Instance();
          atr_StringBase::atr_StringBase((atr_StringBase *)&local_670,"outdir");
          utl_CommandLine::ConstGetValue(puVar9,(cow_String *)&local_658);
          if ((local_668 != (int *)0x0) && (*local_668 = *local_668 + -1, *local_668 == 0)) {
            atr_StringBase::Delete((atr_StringBase *)&local_670);
          }
          atr_StringBase::atr_StringBase((atr_StringBase *)&local_670,"job");
          utl_CommandLine::ConstGetValue(puVar9,(cow_String *)&local_630);
          if ((local_668 != (int *)0x0) && (*local_668 = *local_668 + -1, *local_668 == 0)) {
            atr_StringBase::Delete((atr_StringBase *)&local_670);
          }
          local_620 = local_618;
          local_608 = CONCAT44(uStack_654,local_658);
          piStack_600 = piStack_650;
          if (piStack_650 != (int *)0x0) {
            *piStack_650 = *piStack_650 + 1;
          }
          puVar26 = &DAT_1839f45e0;
          peVar24 = (elp_Manager *)&DAT_1839f45e0;
          if (local_628 != (int *)0x0) {
            peVar24 = local_630;
          }
          local_670 = &local_608;
          atr_StringBase::atr_StringBase(local_618,(char *)peVar24);
          SMABasUtlFilePath::SMABasUtlFilePath(local_5e8,local_618,&local_608);
          puVar34 = (undefined8 *)SMABasUtlFilePath::AbsolutePathName(local_5e8);
          plVar31 = local_648;
          if (puVar34[1] != 0) {
            puVar26 = (undefined1 *)*puVar34;
          }
          uVar8 = (**(code **)(*local_648 + 0x10))(local_648);
          sprintf(local_458,"%s.metMem.%d",puVar26,(ulonglong)uVar8);
          if ((local_610 != (int *)0x0) && (*local_610 = *local_610 + -1, *local_610 == 0)) {
            atr_StringBase::Delete(local_618);
          }
          pFVar13 = fopen(local_458,"w");
          pSVar17 = SMABasAtiGlobalSingleton<SMABasCamCacheManager>::Instance();
          if (pSVar17[0x251] != (SMABasCamCacheManager)0x0) {
            this_01 = *(SMABasCamPool **)(pSVar17 + 600);
          }
          SMABasCamPool::SetDbFile(this_01,pFVar13);
          SMABasUtlFilePath::~SMABasUtlFilePath(local_5e8);
          if ((local_628 != (int *)0x0) && (*local_628 = *local_628 + -1, *local_628 == 0)) {
            atr_StringBase::Delete((atr_StringBase *)&local_630);
          }
          if ((piStack_650 != (int *)0x0) && (*piStack_650 = *piStack_650 + -1, *piStack_650 == 0))
          {
            atr_StringBase::Delete((atr_StringBase *)&local_658);
          }
        }
        psVar27 = local_680;
        if ((char)local_698 != '\0') {
          sprintf(local_558,"\n  PERFORMING SOLVER ORDERING IN PARALLEL ON %d HOSTS",
                  (ulonglong)*(uint *)((longlong)plVar31 + 0xc));
          cfi_WriteFort(local_558);
          psVar27 = local_680;
          pSVar18 = (SMABasCamPool *)
                    DoParMetis(local_680,*(slv_NodeGraph **)(local_680 + 0x18),
                               *(SMAFsmNodalDofs **)(local_680 + 8));
        }
        bVar35 = std_OperatorHandler::UnsymmFlag
                           (*(std_OperatorHandler **)(psVar27 + 0x40),local_688);
        piVar16 = slv_SolverOptimizer::NewOrder
                            (*(slv_SolverOptimizer **)(psVar27 + 0x48),local_678,&local_690,psVar2,
                             (SMAFsmNodalDofs **)&local_640,(uint)bVar35,*(int *)(psVar27 + 4),
                             local_6a0,SUB41(local_698,0),(int *)(psVar12 + 0x1284),(int *)pSVar18);
        admC_ReturnTemporary(pSVar18,0x22);
        psVar27 = local_680;
        if (pFVar13 != (FILE *)0x0) {
          SMABasCamPool::MemoryReport(this_01);
          fclose(pFVar13);
          SMABasCamPool::SetDbFile(this_01,(_iobuf *)0x0);
          psVar27 = local_680;
        }
      }
      else {
        psVar12 = thr_ThreadSingleton<std_PartitionManager>::Instance();
        iVar6 = *(int *)(psVar12 + 0x1288);
        psVar19 = slv_SolverOptimizer::LMGraphCurrent(*(slv_SolverOptimizer **)(psVar27 + 0x48));
        if ((((iVar6 - 4U < 3) && (psVar19 != (slv_LMReorderingGraph *)0x0)) &&
            (psVar19[9] != (slv_LMReorderingGraph)0x0)) && (*(int *)(psVar19 + 0x6c) == 0)) {
          psVar19[9] = (slv_LMReorderingGraph)0x0;
          *(undefined4 *)(psVar19 + 0x6c) = 0;
        }
      }
      *(uchar **)(psVar27 + 0x28) = puVar15;
      std_OperatorHandler::BeginAssemblyPhase
                (*(std_OperatorHandler **)(psVar27 + 0x40),*(slv_NodeGraph **)(psVar27 + 0x18),
                 *(SMAFsmNodalDofs **)(psVar27 + 8),piVar16,true);
    }
  }
  else {
    piVar16 = (int *)0x0;
  }
  return piVar16;
}

