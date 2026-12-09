
/* public: virtual void __cdecl pme_AmsRedEigSolPhase::Execute(void) __ptr64 */

void __thiscall pme_AmsRedEigSolPhase::Execute(pme_AmsRedEigSolPhase *this)

{
  int iVar1;
  int iVar2;
  _iobuf *_File;
  longlong lVar3;
  longlong lVar4;
  undefined1 auVar5 [16];
  bcu_ResourceMonitor *this_00;
  pme_TrimSubstructureTree *ppVar6;
  __uint64 _Var7;
  double *pdVar8;
  dmpC_CommContainer *pdVar9;
  pme_SmpReducedEigenSolver *this_01;
  pme_EigenSolutionData *this_02;
  pme_AmsErrorHandler *this_03;
  pme_TrimSubstructureTree *ppVar10;
  pme_TrimSubstructureTree *ppVar11;
  pme_TrimSubstructureTree *ppVar12;
  pme_srm_Phases local_res8 [8];
  int local_res10 [2];
  pme_AmsErrorHandler *local_res18;
  pme_TrimSubstructureTree *local_res20;
  pme_2DBlockedDenseArray *local_78;
  
                    /* 0xa7390  1334  ?Execute@pme_AmsRedEigSolPhase@@UEAAXXZ */
  this_00 = omi_Singleton<bcu_ResourceMonitor>::Instance();
  _File = *(_iobuf **)(*(longlong *)(this + 0x18) + 0x848);
  ppVar10 = (pme_TrimSubstructureTree *)0x0;
  local_78 = (pme_2DBlockedDenseArray *)0x0;
  local_res18 = (pme_AmsErrorHandler *)
                CONCAT44(local_res18._4_4_,*(int *)(*(longlong *)(this + 0x10) + 0x4c));
  if (*(int *)(*(longlong *)(this + 0x10) + 0x4c) != 0) {
    bcu_ResourceMonitor::Mark(this_00,"AmsSeparateResVectors-Start");
    local_78 = SeparateResidualModesFromRhsVectors(this);
    bcu_ResourceMonitor::Mark(this_00,"AmsSeparateResVectors-End");
  }
  bcu_ResourceMonitor::Mark(this_00,"AmsReducedEigenSolver-Start");
  iVar1 = *(int *)(*(longlong *)(this + 0x20) + 0x58);
  lVar3 = *(longlong *)(*(longlong *)(this + 0x20) + 8);
  ppVar6 = mem_OperatorNewTinyThrow(0x30);
  local_res20 = ppVar10;
  if (ppVar6 != (pme_TrimSubstructureTree *)0x0) {
    local_res20 = (pme_TrimSubstructureTree *)
                  pme_TrimSubstructureTree::pme_TrimSubstructureTree
                            (ppVar6,iVar1,
                             *(SMAEqsPmeItemStructure **)(*(longlong *)(this + 0x20) + 0x20),
                             *(SMAEqsPmeItemOffsets **)(lVar3 + 0x1f0),_File);
  }
  iVar2 = *(int *)(local_res20 + 4);
  pme_AmsDataHeavy::SetNumSubstructureModes(*(pme_AmsDataHeavy **)(this + 0x20),iVar2);
  ppVar6 = local_res20;
  if (iVar2 != 0) {
    auVar5._8_8_ = 0;
    auVar5._0_8_ = (longlong)*(int *)(local_res20 + 4);
    _Var7 = SUB168(ZEXT816(8) * auVar5,0);
    if (SUB168(ZEXT816(8) * auVar5,8) != 0) {
      _Var7 = 0xffffffffffffffff;
    }
    pdVar8 = mem_OperatorNewThrowBuiltin(_Var7);
    ppVar11 = ppVar10;
    ppVar12 = ppVar10;
    if (0 < iVar1) {
      do {
        iVar2 = *(int *)(ppVar11 + *(longlong *)(*(longlong *)(this + 0x20) + 0x20) + 0x80);
        if (iVar2 != 0) {
          memcpy(pdVar8 + (int)ppVar12,
                 *(void **)(*(longlong *)(lVar3 + 0x208) + (longlong)ppVar10 * 8),
                 (longlong)iVar2 << 3);
          ppVar12 = (pme_TrimSubstructureTree *)(ulonglong)(uint)((int)ppVar12 + iVar2);
        }
        ppVar10 = ppVar10 + 1;
        ppVar6 = local_res20;
        ppVar11 = ppVar11 + 0xa8;
      } while ((longlong)ppVar10 < (longlong)iVar1);
    }
    this_03 = (pme_AmsErrorHandler *)0x0;
    pme_srm_Phases::EnterReducedSolvePhase(local_res8);
    pdVar9 = thr_GlobalSingleton<dmpC_CommContainer>::Instance();
    local_res20 = mem_OperatorNewThrow(0x398);
    this_01 = (pme_SmpReducedEigenSolver *)this_03;
    if (local_res20 != (pme_TrimSubstructureTree *)0x0) {
      lVar4 = *(longlong *)(this + 0x18);
      this_01 = (pme_SmpReducedEigenSolver *)
                pme_SmpReducedEigenSolver::pme_SmpReducedEigenSolver
                          ((pme_SmpReducedEigenSolver *)local_res20,
                           *(pme_SolverParameters **)(this + 0x10),ppVar6,(char *)(lVar4 + 0x430),
                           (char *)(lVar4 + 0x30),pdVar9,
                           *(SMAEqsPmeGpuDeviceManager **)(*(longlong *)(this + 0x20) + 0x118),
                           *(int *)(lVar4 + 4),_File);
    }
    pme_TrimSubstructureTree::~pme_TrimSubstructureTree(ppVar6);
    mem_Free(ppVar6);
    local_res10[0] = 0;
    this_02 = pme_SmpReducedEigenSolver::Solve
                        (this_01,*(pme_DmpBlockManager **)(lVar3 + 0x110),pdVar8,local_res10,
                         (int)local_res18,local_78,*(int *)(*(longlong *)(this + 0x18) + 0x840) == 2
                        );
    pme_srm_Phases::ExitReducedSolvePhase(local_res8);
    if (this_01 != (pme_SmpReducedEigenSolver *)0x0) {
      pme_SmpReducedEigenSolver::~pme_SmpReducedEigenSolver(this_01);
      mem_Free(this_01);
    }
    mem_Free(pdVar8);
    if (local_res10[0] == 0) {
      bcu_ResourceMonitor::Mark(this_00,"AmsReducedEigenSolver-End");
      if (*(int *)(this_02 + 0x408) == 0) {
        if (_File != (_iobuf *)0x0) {
          fprintf(_File,"***WARNING: The number of modes found = %d\n",0);
          fflush(_File);
        }
        pme_AmsDataHeavy::SetReducedEigenpairs(*(pme_AmsDataHeavy **)(this + 0x20),this_02);
        pme_AmsDataHeavy::DeleteAmsRedEigSolData(*(pme_AmsDataHeavy **)(this + 0x20));
      }
      else {
        if (*(double *)(*(longlong *)(this + 0x10) + 0x60) != 0.0) {
          pme_EigenSolutionData::ShiftEigenvalues
                    (this_02,*(double *)(*(longlong *)(this + 0x10) + 0x60) * -1.0);
        }
        if (_File != (_iobuf *)0x0) {
          pme_PrintNamedEigenvalues
                    (_File,*(int *)(this_02 + 0x408),*(double **)(this_02 + 0x418),"Global");
        }
        pme_AmsDataHeavy::SetReducedEigenpairs(*(pme_AmsDataHeavy **)(this + 0x20),this_02);
        pme_AmsDataHeavy::DeleteAmsRedEigSolData(*(pme_AmsDataHeavy **)(this + 0x20));
        pme_AmsDataHeavy::SetGlobalNumberOfResidualModes
                  (*(pme_AmsDataHeavy **)(this + 0x20),*(int *)(this_02 + 0x428));
      }
    }
    else {
      local_res18 = mem_OperatorNewTinyThrow(8);
      if (local_res18 != (pme_AmsErrorHandler *)0x0) {
        this_03 = (pme_AmsErrorHandler *)pme_AmsErrorHandler::pme_AmsErrorHandler(local_res18,_File)
        ;
      }
      pme_AmsErrorHandler::ReducedSolveErrors(this_03,local_res10[0]);
      if (this_03 != (pme_AmsErrorHandler *)0x0) {
        pme_AmsErrorHandler::~pme_AmsErrorHandler(this_03);
        mem_Free(this_03);
      }
      *(int *)(*(longlong *)(this + 0x20) + 0x108) = local_res10[0];
    }
  }
  return;
}

