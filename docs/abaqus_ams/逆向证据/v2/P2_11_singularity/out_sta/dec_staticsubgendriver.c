
/* public: void __cdecl SMAStaSubGenerator::StaticSubGenDriver(void) __ptr64 */

void __thiscall SMAStaSubGenerator::StaticSubGenDriver(SMAStaSubGenerator *this)

{
  SMAFsmSystemDofDefinition *pSVar1;
  int *piVar2;
  int *piVar3;
  undefined8 *puVar4;
  bool bVar5;
  int iVar6;
  bcu_ResourceMonitor *this_00;
  std_PartitionManager *psVar7;
  sub_genDataManager *this_01;
  std_srm_OpAssemblePhaseHandler *this_02;
  std_srm_OpAssemblePhaseHandler *this_03;
  srm_ResourceManager *this_04;
  sol_SolverSparseData *psVar8;
  SMAMtxScratchDenseMatrix *this_05;
  SMAMtxDenseMatrix *pSVar9;
  std_SubGenSolver *this_06;
  std_SubGenSolver *this_07;
  SMAMtxDenseMatrix *pSVar10;
  SMAMtxDenseMatrix *pSVar11;
  SMAMtxDenseMatrix *pSVar12;
  int iVar13;
  int local_res8 [2];
  SMAMtxScratchDenseMatrix *local_res10;
  int local_res18;
  uint local_res20;
  SMAMtxMatrix local_170 [40];
  SMAMtxScratchDenseMatrix local_148 [264];
  
                    /* 0x3826c30  7398  ?StaticSubGenDriver@SMAStaSubGenerator@@QEAAXXZ */
  this_00 = omi_Singleton<bcu_ResourceMonitor>::Instance();
  bcu_ResourceMonitor::Mark(this_00,"StaticSubstructureGeneration-Start");
  psVar7 = thr_ThreadSingleton<std_PartitionManager>::Instance();
  pSVar1 = (SMAFsmSystemDofDefinition *)**(undefined8 **)(*(longlong *)(psVar7 + 0x1370) + 0x4f8);
  this_01 = thr_GlobalSingleton<sub_genDataManager>::Instance();
  bVar5 = sub_genDataManager::getUseStaticModesFlag(this_01);
  if ((bVar5) || (bVar5 = std_SubGenUtilities::IsFixedInterface(-1), !bVar5)) {
    bVar5 = true;
  }
  else {
    bVar5 = false;
  }
  pSVar12 = (SMAMtxDenseMatrix *)0x0;
  iVar13 = *(int *)(this_01 + 0x2c);
  local_res10 = (SMAMtxScratchDenseMatrix *)CONCAT44(local_res10._4_4_,(uint)(iVar13 == 1));
  local_res20 = (uint)(*(int *)(this_01 + 0x4c) == 0);
  iVar6 = SMAStaSubDenseOperatorManager::GetStaticModesNumber
                    (*(SMAStaSubDenseOperatorManager **)this,*(SubGeneratorType *)(this + 8));
  local_res18 = *(int *)(this + 0x1c) - iVar6;
  local_res8[0] = *(int *)(this_01 + 0x34);
  piVar2 = *(int **)(this_01 + 0x40);
  piVar3 = *(int **)(this_01 + 0x38);
  this_02 = mem_OperatorNewThrow(0x10);
  this_03 = (std_srm_OpAssemblePhaseHandler *)pSVar12;
  if (this_02 != (std_srm_OpAssemblePhaseHandler *)0x0) {
    this_03 = (std_srm_OpAssemblePhaseHandler *)
              std_srm_OpAssemblePhaseHandler::std_srm_OpAssemblePhaseHandler(this_02);
  }
  psVar7 = thr_ThreadSingleton<std_PartitionManager>::Instance();
  std_srm_OpAssemblePhaseHandler::GenerateDerivedData
            (this_03,0,*(std_OperatorHandler **)(psVar7 + 0x1370),(slv_Attributes *)0x0,0);
  this_04 = thr_GlobalSingleton<srm_ResourceManager>::Instance();
  puVar4 = *(undefined8 **)(this_04 + 0x16f0);
  if (puVar4 != (undefined8 *)0x0) {
    (**(code **)*puVar4)(puVar4,1);
  }
  *(std_srm_OpAssemblePhaseHandler **)(this_04 + 0x16f0) = this_03;
  srm_ResourceManager::EnterPhase(this_04,2);
  bcu_ResourceMonitor::Mark(this_00," AssembeGlobalStiffness-Start");
  psVar8 = SMAStaSubSparseOperatorManager::AssembleOperator
                     (*(SMAStaSubSparseOperatorManager **)(this + 0x10),0);
  bcu_ResourceMonitor::Mark(this_00," AssembeGlobalStiffness-End");
  if ((iVar13 == 1) != 0) {
    PerturbDiagonal(this,psVar8,pSVar1);
  }
  pSVar9 = pSVar12;
  if (0 < *(int *)(this + 0x18)) {
    bcu_ResourceMonitor::Mark(this_00," AssembeGlobalRhs-Start");
    this_05 = mem_OperatorNewThrow(0x100);
    if (this_05 != (SMAMtxScratchDenseMatrix *)0x0) {
      pSVar9 = (SMAMtxDenseMatrix *)
               SMAMtxScratchDenseMatrix::SMAMtxScratchDenseMatrix
                         (this_05,*(int *)(this + 0x1c),*(int *)(this + 0x18),0x1000,0x20);
    }
    *(SMAMtxDenseMatrix **)(this + 0x20) = pSVar9;
    std_SubGenUtilities::AssembleSolverRHS(pSVar9);
    pSVar9 = SMAStaSubDenseOperatorManager::GetSLoadModes
                       (*(SMAStaSubDenseOperatorManager **)this,*(SubGeneratorType *)(this + 8));
    SMAMtxDenseMatrix::CopyValues(pSVar9,*(SMAMtxDenseMatrix **)(this + 0x20));
    bcu_ResourceMonitor::Mark(this_00," AssembeGlobalRhs-End");
  }
  srm_ResourceManager::ExitPhase(this_04,2);
  bcu_ResourceMonitor::Mark(this_00," PartialFactorization-Start");
  this_06 = mem_OperatorNewThrow(0x10);
  this_07 = (std_SubGenSolver *)pSVar12;
  if (this_06 != (std_SubGenSolver *)0x0) {
    this_07 = (std_SubGenSolver *)std_SubGenSolver::std_SubGenSolver(this_06,psVar8);
  }
  std_SubGenSolver::StaticCondensation(this_07,pSVar9);
  bcu_ResourceMonitor::Mark(this_00," PartialFactorization-End");
  if (iVar6 != 0) {
    if (bVar5) {
      bcu_ResourceMonitor::Mark(this_00,"CalculateStaticModes-Start");
      pSVar10 = SMAStaSubDenseOperatorManager::GetStaticModes
                          (*(SMAStaSubDenseOperatorManager **)this,*(SubGeneratorType *)(this + 8));
      pSVar11 = (SMAMtxDenseMatrix *)
                (**(code **)(*(longlong *)pSVar10 + 0x18))
                          (pSVar10,local_res18,*(int *)(this + 0x1c) + -1,0,iVar6 + -1);
      sub_MatrixUtilities::SetDiagonal(pSVar11,1.0);
      if (pSVar11 != (SMAMtxDenseMatrix *)0x0) {
        (*(code *)**(undefined8 **)pSVar11)(pSVar11,1);
      }
      std_SubGenSolver::BackwardPass(this_07,pSVar10);
      iVar13 = (int)local_res10;
      if ((int)local_res10 != 0) {
        sub_Utilities::EliminateAcousRBConstant(pSVar10,pSVar1,local_res8,piVar2,piVar3);
      }
      (*(code *)**(undefined8 **)pSVar10)(pSVar10,1);
      bcu_ResourceMonitor::Mark(this_00,"CalculateStaticModes-End");
    }
    else {
      iVar13 = (int)local_res10;
    }
    local_res10 = mem_OperatorNewThrow(0x100);
    pSVar10 = pSVar12;
    if (local_res10 != (SMAMtxScratchDenseMatrix *)0x0) {
      pSVar10 = (SMAMtxDenseMatrix *)
                SMAMtxScratchDenseMatrix::SMAMtxScratchDenseMatrix
                          (local_res10,iVar6,iVar6,0x1000,0x20);
    }
    *(SMAMtxDenseMatrix **)(this + 0x28) = pSVar10;
    std_SubGenSolver::CondensedLhs(this_07,pSVar10);
    if (*(int *)(this + 0x18) != 0) {
      local_res10 = mem_OperatorNewThrow(0x100);
      if (local_res10 != (SMAMtxScratchDenseMatrix *)0x0) {
        pSVar12 = (SMAMtxDenseMatrix *)
                  SMAMtxScratchDenseMatrix::SMAMtxScratchDenseMatrix
                            (local_res10,iVar6,*(int *)(this + 0x18),0x1000,0x20);
      }
      *(SMAMtxDenseMatrix **)(this + 0x30) = pSVar12;
      std_SubGenSolver::CondensedRhs(this_07,pSVar12);
    }
    SMAStaSubDenseOperatorManager::UpdateStaticProjectionDiskSpace
              (*(SMAStaSubDenseOperatorManager **)this);
    std_SubGenSolver::DeleteCondensedMatrices(this_07);
    if (*(int *)(this + 0x18) != 0) {
      bcu_ResourceMonitor::Mark(this_00,"ExtractSLoadModes-Start");
      pSVar12 = (SMAMtxDenseMatrix *)
                (**(code **)(*(longlong *)pSVar9 + 0x18))
                          (pSVar9,local_res18,*(int *)(this + 0x1c) + -1,0,
                           *(int *)(this + 0x18) + -1);
      sub_MatrixUtilities::SetConstantValue(pSVar12,0.0);
      if (pSVar12 != (SMAMtxDenseMatrix *)0x0) {
        (*(code *)**(undefined8 **)pSVar12)(pSVar12,1);
      }
      std_SubGenSolver::BackwardPass(this_07,pSVar9);
      if ((iVar13 != 0) && (0 < local_res8[0])) {
        sub_Utilities::EliminateAcousRBConstant(pSVar9,pSVar1,local_res8,piVar2,piVar3);
      }
      pSVar12 = SMAStaSubDenseOperatorManager::GetEnergy(*(SMAStaSubDenseOperatorManager **)this);
      if (pSVar12 != (SMAMtxDenseMatrix *)0x0) {
        bcu_ResourceMonitor::Mark(this_00,"CalculateEnergyMatrix-Start");
        SMAMtxMatrix::SMAMtxMatrix(local_170,*(int *)(this + 0x18),*(int *)(this + 0x18),3);
        (**(code **)(**(longlong **)(this + 0x20) + 0x80))
                  (*(longlong **)(this + 0x20),pSVar9,local_170,local_res20);
        SMAMtxMatrix::Multiply(local_170,0.5);
        SMAMtxScratchDenseMatrix::SMAMtxScratchDenseMatrix
                  (local_148,*(int *)(this + 0x18),*(int *)(this + 0x18),0x1000,0x20);
        SMAMtxDenseMatrix::SetValues
                  ((SMAMtxDenseMatrix *)local_148,0,*(int *)(this + 0x18) + -1,0,
                   *(int *)(this + 0x18) + -1,local_170);
        SMAMtxDenseMatrix::AddAssign(pSVar12,(SMAMtxDenseMatrix *)local_148);
        bcu_ResourceMonitor::Mark(this_00,"CalculateEnergyMatrix-End");
        SMAMtxScratchDenseMatrix::~SMAMtxScratchDenseMatrix(local_148);
        SMAMtxMatrix::~SMAMtxMatrix(local_170);
      }
      (*(code *)**(undefined8 **)pSVar9)(pSVar9,1);
      bcu_ResourceMonitor::Mark(this_00,"ExtractSLoadModes-End");
    }
  }
  if (this_07 != (std_SubGenSolver *)0x0) {
    std_SubGenSolver::~std_SubGenSolver(this_07);
    mem_Free(this_07);
  }
  bcu_ResourceMonitor::Mark(this_00,"StaticSubstructureGeneration-End");
  return;
}

