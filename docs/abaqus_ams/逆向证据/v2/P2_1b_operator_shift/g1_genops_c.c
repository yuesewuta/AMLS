
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: void __cdecl std_PamsOperatorManager::GenerateOperators(bool * __ptr64) __ptr64 */

void __thiscall
std_PamsOperatorManager::GenerateOperators(std_PamsOperatorManager *this,bool *param_1)

{
  __uint64 _Var1;
  __uint64 _Var2;
  FILE *_File;
  undefined8 *puVar3;
  longlong lVar4;
  longlong *plVar5;
  bool bVar6;
  int iVar7;
  char *pcVar8;
  srm_ResourceManager *this_00;
  pme_SolverSparseData *ppVar9;
  bcu_ResourceMonitor *pbVar10;
  ulonglong uVar11;
  uint uVar12;
  ulonglong uVar13;
  double dVar14;
  undefined1 auStackY_538 [32];
  std_PmeAssembledOperators local_4e8 [16];
  longlong *local_4d8;
  srm_ResourceManager *local_488;
  undefined8 local_480;
  omi_Timer local_478 [48];
  char local_448 [1024];
  ulonglong local_48;
  
                    /* 0x3917770  4139  ?GenerateOperators@std_PamsOperatorManager@@QEAAXPEA_N@Z */
  local_480 = 0xfffffffffffffffe;
  local_48 = DAT_183e26118 ^ (ulonglong)auStackY_538;
  pcVar8 = getenv("ABA_PAMS_NODUMP");
  this_00 = thr_GlobalSingleton<srm_ResourceManager>::Instance();
  _Var1 = *(__uint64 *)(*(longlong *)(this_00 + 0xd8) + 0x30);
  _Var2 = *(__uint64 *)(*(longlong *)(this_00 + 0xd8) + 0x20);
  _File = *(FILE **)(this + 0x170);
  local_488 = this_00;
  omi_Timer::omi_Timer(local_478);
  if (this[0x180] == (std_PamsOperatorManager)0x0) {
    if (_File != (FILE *)0x0) {
      omi_Timer::Start(local_478);
      fprintf(_File," *%s\n","ASSEMBLE OPERATORS-START");
      fflush(_File);
    }
    srm_ResourceManager::EnterPhase(this_00,2);
    if (this[0x180] == (std_PamsOperatorManager)0x0) {
      pbVar10 = omi_Singleton<bcu_ResourceMonitor>::Instance();
      bcu_ResourceMonitor::Mark(pbVar10,"Assemble-Mass-Start");
      std_PmeAssembledOperators::std_PmeAssembledOperators
                (local_4e8,(int *)0x0,0x13,_Var1,_Var2,0xffffffff,0,(char *)0x0);
      std_OperatorHandler::Assemble
                (*(std_OperatorHandler **)(this + 0x150),(sol_AssembledOperators *)local_4e8,1,true,
                 false,true,true,(std_ScalingData *)0x0);
      plVar5 = local_4d8;
      local_4d8 = (longlong *)0x0;
      *(longlong **)(this + 8) = plVar5;
      (**(code **)(*plVar5 + 0x78))();
      lVar4 = (*(longlong **)(this + 8))[0x81];
      iVar7 = (**(code **)(**(longlong **)(this + 8) + 0x20))();
      uVar12 = (int)lVar4 + iVar7;
      pbVar10 = omi_Singleton<bcu_ResourceMonitor>::Instance();
      bcu_ResourceMonitor::Mark(pbVar10,"Assemble-Mass-End");
      goto LAB_1839179ce;
    }
  }
  std_PmeAssembledOperators::std_PmeAssembledOperators
            (local_4e8,(int *)0x0,0x13,_Var1,_Var2,0xffffffff,0,(char *)0x0);
  std_OperatorHandler::CreateLhs
            (*(std_OperatorHandler **)(this + 0x150),(sol_AssembledOperators *)local_4e8,1);
  std_PmeAssembledOperators::ClearLhs(local_4e8);
  plVar5 = local_4d8;
  local_4d8 = (longlong *)0x0;
  *(longlong **)(this + 8) = plVar5;
  ppVar9 = ReadOperator(this,1);
  TransformOperator(this,ppVar9,*(pme_SolverSparseData **)(this + 8),1);
  if (ppVar9 != (pme_SolverSparseData *)0x0) {
    (*(code *)**(undefined8 **)ppVar9)(ppVar9);
  }
  (**(code **)(**(longlong **)(this + 8) + 0x78))();
  lVar4 = (*(longlong **)(this + 8))[0x81];
  iVar7 = (**(code **)(**(longlong **)(this + 8) + 0x20))();
  uVar12 = (int)lVar4 + iVar7;
  if (pcVar8 == (char *)0x0) {
    DumpOperator(this,*(pme_SolverSparseData **)(this + 8),1);
    if (*(undefined8 **)(this + 8) != (undefined8 *)0x0) {
      (**(code **)**(undefined8 **)(this + 8))();
    }
    *(undefined8 *)(this + 8) = 0;
  }
LAB_1839179ce:
  uVar11 = 0;
  std_PmeAssembledOperators::~std_PmeAssembledOperators(local_4e8);
  if (*(FILE **)(this + 0x170) != (FILE *)0x0) {
    fprintf(*(FILE **)(this + 0x170)," Number of Nonzeros in M  = %u\n",(ulonglong)uVar12);
    fflush(*(FILE **)(this + 0x170));
  }
  if (*param_1 != false) {
    uVar13 = uVar11;
    if (this[0x180] == (std_PamsOperatorManager)0x0) {
      pbVar10 = omi_Singleton<bcu_ResourceMonitor>::Instance();
      bcu_ResourceMonitor::Mark(pbVar10,"Assemble-VDamping-Start");
      std_PmeAssembledOperators::std_PmeAssembledOperators
                (local_4e8,(int *)0x0,0x13,_Var1,_Var2,0xffffffff,0,(char *)0x0);
      std_OperatorHandler::Assemble
                (*(std_OperatorHandler **)(this + 0x150),(sol_AssembledOperators *)local_4e8,2,true,
                 false,true,true,(std_ScalingData *)0x0);
      plVar5 = local_4d8;
      local_4d8 = (longlong *)0x0;
      *(longlong **)(this + 0x10) = plVar5;
      if (plVar5 != (longlong *)0x0) {
        (**(code **)(*plVar5 + 0x78))();
        lVar4 = (*(longlong **)(this + 0x10))[0x81];
        iVar7 = (**(code **)(**(longlong **)(this + 0x10) + 0x20))();
        uVar13 = (ulonglong)(uint)((int)lVar4 + iVar7);
        bVar6 = pme_SolverSparseData::IsNull(*(pme_SolverSparseData **)(this + 0x10));
        if (bVar6) {
          *param_1 = false;
          puVar3 = *(undefined8 **)(this + 0x10);
          if (puVar3 != (undefined8 *)0x0) {
            (**(code **)*puVar3)(puVar3,1);
          }
          *(undefined8 *)(this + 0x10) = 0;
        }
      }
      pbVar10 = omi_Singleton<bcu_ResourceMonitor>::Instance();
      bcu_ResourceMonitor::Mark(pbVar10,"Assemble-VDamping-End");
    }
    else {
      std_PmeAssembledOperators::std_PmeAssembledOperators
                (local_4e8,(int *)0x0,0x13,_Var1,_Var2,0xffffffff,0,(char *)0x0);
      std_OperatorHandler::CreateLhs
                (*(std_OperatorHandler **)(this + 0x150),(sol_AssembledOperators *)local_4e8,2);
      std_PmeAssembledOperators::ClearLhs(local_4e8);
      plVar5 = local_4d8;
      local_4d8 = (longlong *)0x0;
      *(longlong **)(this + 0x10) = plVar5;
      ppVar9 = ReadOperator(this,2);
      TransformOperator(this,ppVar9,*(pme_SolverSparseData **)(this + 0x10),2);
      if (ppVar9 != (pme_SolverSparseData *)0x0) {
        (*(code *)**(undefined8 **)ppVar9)(ppVar9);
      }
      if (*(longlong **)(this + 0x10) != (longlong *)0x0) {
        (**(code **)(**(longlong **)(this + 0x10) + 0x78))();
        lVar4 = (*(longlong **)(this + 0x10))[0x81];
        iVar7 = (**(code **)(**(longlong **)(this + 0x10) + 0x20))();
        uVar13 = (ulonglong)(uint)((int)lVar4 + iVar7);
        if (pcVar8 == (char *)0x0) {
          DumpOperator(this,*(pme_SolverSparseData **)(this + 0x10),2);
          if (*(undefined8 **)(this + 0x10) != (undefined8 *)0x0) {
            (**(code **)**(undefined8 **)(this + 0x10))();
          }
          *(undefined8 *)(this + 0x10) = 0;
        }
      }
    }
    std_PmeAssembledOperators::~std_PmeAssembledOperators(local_4e8);
    if ((*(FILE **)(this + 0x170) != (FILE *)0x0) && (*param_1 != false)) {
      fprintf(*(FILE **)(this + 0x170)," Number of Nonzeros in B  = %u\n",uVar13);
      fflush(*(FILE **)(this + 0x170));
    }
  }
  if (param_1[1] != false) {
    if (this[0x180] == (std_PamsOperatorManager)0x0) {
      pbVar10 = omi_Singleton<bcu_ResourceMonitor>::Instance();
      bcu_ResourceMonitor::Mark(pbVar10,"Assemble-SDamping-Start");
      std_PmeAssembledOperators::std_PmeAssembledOperators
                (local_4e8,(int *)0x0,0x13,_Var1,_Var2,0xffffffff,0,(char *)0x0);
      std_OperatorHandler::Assemble
                (*(std_OperatorHandler **)(this + 0x150),(sol_AssembledOperators *)local_4e8,3,true,
                 false,true,true,(std_ScalingData *)0x0);
      plVar5 = local_4d8;
      local_4d8 = (longlong *)0x0;
      *(longlong **)(this + 0x18) = plVar5;
      if (plVar5 != (longlong *)0x0) {
        (**(code **)(*plVar5 + 0x78))();
        lVar4 = (*(longlong **)(this + 0x18))[0x81];
        iVar7 = (**(code **)(**(longlong **)(this + 0x18) + 0x20))();
        uVar11 = (ulonglong)(uint)((int)lVar4 + iVar7);
        bVar6 = pme_SolverSparseData::IsNull(*(pme_SolverSparseData **)(this + 0x18));
        if (bVar6) {
          param_1[1] = false;
          puVar3 = *(undefined8 **)(this + 0x18);
          if (puVar3 != (undefined8 *)0x0) {
            (**(code **)*puVar3)(puVar3,1);
          }
          *(undefined8 *)(this + 0x18) = 0;
        }
      }
      pbVar10 = omi_Singleton<bcu_ResourceMonitor>::Instance();
      bcu_ResourceMonitor::Mark(pbVar10,"Assemble-SDamping-End");
    }
    else {
      std_PmeAssembledOperators::std_PmeAssembledOperators
                (local_4e8,(int *)0x0,0x13,_Var1,_Var2,0xffffffff,0,(char *)0x0);
      std_OperatorHandler::CreateLhs
                (*(std_OperatorHandler **)(this + 0x150),(sol_AssembledOperators *)local_4e8,3);
      std_PmeAssembledOperators::ClearLhs(local_4e8);
      plVar5 = local_4d8;
      local_4d8 = (longlong *)0x0;
      *(longlong **)(this + 0x18) = plVar5;
      ppVar9 = ReadOperator(this,3);
      TransformOperator(this,ppVar9,*(pme_SolverSparseData **)(this + 0x18),3);
      if (ppVar9 != (pme_SolverSparseData *)0x0) {
        (*(code *)**(undefined8 **)ppVar9)(ppVar9);
      }
      if (*(longlong **)(this + 0x18) != (longlong *)0x0) {
        (**(code **)(**(longlong **)(this + 0x18) + 0x78))();
        lVar4 = (*(longlong **)(this + 0x18))[0x81];
        iVar7 = (**(code **)(**(longlong **)(this + 0x18) + 0x20))();
        uVar11 = (ulonglong)(uint)((int)lVar4 + iVar7);
        if (pcVar8 == (char *)0x0) {
          DumpOperator(this,*(pme_SolverSparseData **)(this + 0x18),3);
          if (*(undefined8 **)(this + 0x18) != (undefined8 *)0x0) {
            (**(code **)**(undefined8 **)(this + 0x18))();
          }
          *(undefined8 *)(this + 0x18) = 0;
        }
      }
    }
    std_PmeAssembledOperators::~std_PmeAssembledOperators(local_4e8);
    if ((*(FILE **)(this + 0x170) != (FILE *)0x0) && (param_1[1] != false)) {
      fprintf(*(FILE **)(this + 0x170)," Number of Nonzeros in K4 = %u\n",uVar11);
      fflush(*(FILE **)(this + 0x170));
    }
  }
  if (this[0x180] == (std_PamsOperatorManager)0x0) {
    pbVar10 = omi_Singleton<bcu_ResourceMonitor>::Instance();
    bcu_ResourceMonitor::Mark(pbVar10,"Assemble-Stiffness-Start");
    std_PmeAssembledOperators::std_PmeAssembledOperators
              (local_4e8,(int *)0x0,0x13,_Var1,_Var2,0xffffffff,0,(char *)0x0);
    std_OperatorHandler::Assemble
              (*(std_OperatorHandler **)(this + 0x150),(sol_AssembledOperators *)local_4e8,0,true,
               false,true,true,(std_ScalingData *)0x0);
    plVar5 = local_4d8;
    local_4d8 = (longlong *)0x0;
    *(longlong **)this = plVar5;
    if (*(longlong *)(this + 0x170) != 0) {
      lVar4 = plVar5[0x81];
      iVar7 = (**(code **)(*plVar5 + 0x20))();
      fprintf(*(FILE **)(this + 0x170)," Number of Nonzeros in K  = %u\n",
              (ulonglong)(uint)((int)lVar4 + iVar7));
      fflush(*(FILE **)(this + 0x170));
    }
    if (*(int *)(this + 0x184) != 0) {
      ApplyBoundaryConditions
                (this,*(int *)(this + 0x17c),*(int **)(this + 0x160),*(pme_SolverSparseData **)this,
                 *(_iobuf **)(this + 0x170),(SMAFsmSystemDofDefinition *)0x0);
    }
    pbVar10 = omi_Singleton<bcu_ResourceMonitor>::Instance();
    bcu_ResourceMonitor::Mark(pbVar10,"Assemble-Stiffness-End");
  }
  else {
    std_PmeAssembledOperators::std_PmeAssembledOperators
              (local_4e8,(int *)0x0,0x13,_Var1,_Var2,0xffffffff,0,(char *)0x0);
    std_OperatorHandler::CreateLhs
              (*(std_OperatorHandler **)(this + 0x150),(sol_AssembledOperators *)local_4e8,0);
    std_PmeAssembledOperators::ClearLhs(local_4e8);
    plVar5 = local_4d8;
    local_4d8 = (longlong *)0x0;
    *(longlong **)this = plVar5;
    ppVar9 = ReadOperator(this,0);
    TransformOperator(this,ppVar9,*(pme_SolverSparseData **)this,0);
    if (ppVar9 != (pme_SolverSparseData *)0x0) {
      (*(code *)**(undefined8 **)ppVar9)(ppVar9,1);
    }
    if (*(longlong *)(this + 0x170) != 0) {
      lVar4 = (*(longlong **)this)[0x81];
      iVar7 = (**(code **)(**(longlong **)this + 0x20))();
      fprintf(*(FILE **)(this + 0x170)," Number of Nonzeros in K  = %u\n",
              (ulonglong)(uint)((int)lVar4 + iVar7));
      fflush(*(FILE **)(this + 0x170));
    }
  }
  std_PmeAssembledOperators::~std_PmeAssembledOperators(local_4e8);
  if (ABA_PAMS_OPERATORS_EXPORT != (char *)0x0) {
    sprintf(local_448,"%s.orgK.constrained",this + 0x1a0);
    pcVar8 = getenv("ABA_PAMS_CONSTRAINT_DEBUG");
    if (pcVar8 != (char *)0x0) {
      printf("Exporting the stiffness operator after applying constraints to %s\n",local_448);
    }
    (**(code **)(**(longlong **)this + 0xb8))(*(longlong **)this,local_448);
  }
  pcVar8 = getenv("ABA_PAMS_CHECKRESIDUAL");
  if (pcVar8 != (char *)0x0) {
    sprintf(local_448,"%s_fca.stf",this + 0x1a0);
    (**(code **)(**(longlong **)this + 0xc0))(*(longlong **)this,local_448);
  }
  if ((this[0x180] == (std_PamsOperatorManager)0x0) &&
     (srm_ResourceManager::ExitPhase(local_488,2), _File != (FILE *)0x0)) {
    fprintf(_File," *%s\n","ASSEMBLE OPERATORS-END");
    fflush(_File);
    omi_Timer::Stop(local_478);
    dVar14 = omi_Timer::GetElapsedTime(local_478);
    fprintf(_File," *ELAPSED TIME: %-35s = %10.2f sec\n\n","assemble operators",dVar14);
    fflush(_File);
  }
  return;
}

