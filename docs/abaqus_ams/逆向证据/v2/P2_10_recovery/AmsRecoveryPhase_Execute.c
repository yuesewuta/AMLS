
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

