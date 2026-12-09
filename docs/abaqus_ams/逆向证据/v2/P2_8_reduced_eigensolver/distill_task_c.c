
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: int __cdecl pme_SmpReducedEigenSolver::DistillationTask(int,int,int,int) __ptr64 */

int __thiscall
pme_SmpReducedEigenSolver::DistillationTask
          (pme_SmpReducedEigenSolver *this,int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  double *pdVar3;
  longlong lVar4;
  double dVar5;
  undefined1 auStackY_908 [32];
  int local_8b8;
  int local_8b4;
  int local_8b0;
  double *local_8a8;
  double *local_8a0;
  omi_Timer local_898 [48];
  undefined8 local_868;
  pme_TextErrorHandler local_858 [1040];
  char local_448 [1024];
  ulonglong local_48;
  
                    /* 0x1220f0  1292  ?DistillationTask@pme_SmpReducedEigenSolver@@AEAAHHHHH@Z */
  local_868 = 0xfffffffffffffffe;
  local_48 = DAT_1801d78a8 ^ (ulonglong)auStackY_908;
  lVar4 = (longlong)param_1;
  local_8b4 = param_3;
  if ((*(longlong *)(this + 0x378) != 0) && (1 < *(int *)(this + 0x370))) {
    sprintf(local_448,"Superstructure %d on Thread %d-Start",(ulonglong)(uint)param_1,
            (ulonglong)(uint)param_2);
    pme_TextErrorHandler::pme_TextErrorHandler(local_858,local_448);
    pme_TextErrorHandler::Report(local_858,*(_iobuf **)(this + 0x378));
    SMAEqsDynGpu::~SMAEqsDynGpu((SMAEqsDynGpu *)local_858);
  }
  omi_Timer::omi_Timer(local_898);
  omi_Timer::Reset(local_898);
  iVar2 = 0;
  if (*(char *)(*(longlong *)(this + 0x2e0) + 0x24 + lVar4 * 0x30) == '\0') {
    if ((*(longlong *)(this + 0x378) != 0) && (1 < *(int *)(this + 0x370))) {
      pme_TextErrorHandler::pme_TextErrorHandler(local_858,"Update Distilled Mass Blocks-Start");
      pme_TextErrorHandler::Report(local_858,*(_iobuf **)(this + 0x378));
      SMAEqsDynGpu::~SMAEqsDynGpu((SMAEqsDynGpu *)local_858);
    }
    omi_Timer::Reset(local_898);
    omi_Timer::Start(local_898);
    if ((0 < *(int *)(*(longlong *)(this + 0x2e0) + 0x28 + lVar4 * 0x30)) &&
       (param_1 != *(int *)(this + 0x2cc) + -1)) {
      UpdateDistilMassBlocks(this,param_1,param_2);
    }
    omi_Timer::Stop(local_898);
    dVar5 = omi_Timer::GetElapsedTime(local_898);
    pme_Phase4Timer::UpdateDMassBlocksTime(*(pme_Phase4Timer **)(this + 0x380),dVar5);
    if (*(longlong *)(this + 0x378) == 0) {
      return 0;
    }
    if (1 < *(int *)(this + 0x370)) {
      pme_TextErrorHandler::pme_TextErrorHandler(local_858,"Update Distilled Mass Blocks-End");
      pme_TextErrorHandler::Report(local_858,*(_iobuf **)(this + 0x378));
      SMAEqsDynGpu::~SMAEqsDynGpu((SMAEqsDynGpu *)local_858);
    }
  }
  else {
    iVar1 = *(int *)(*(longlong *)(this + 0x2e0) + lVar4 * 0x30);
    pdVar3 = admC_GetTemporary((longlong)((iVar1 * 2 + 1) * iVar1) * 8,0x22);
    local_8b0 = iVar1 * iVar1;
    local_8a8 = pdVar3 + local_8b0;
    local_8a0 = pdVar3 + (longlong)local_8b0 + (longlong)iVar1;
    local_8b8 = 0;
    omi_Timer::Reset(local_898);
    omi_Timer::Start(local_898);
    iVar1 = local_8b4;
    if (local_8b4 == 0) {
      iVar2 = SolveSubtreeEigenProblem
                        (this,param_1,param_2,pdVar3,local_8b0,*(double *)(this + 0x298),&local_8b8,
                         local_8a8,local_8a0);
    }
    omi_Timer::Stop(local_898);
    dVar5 = omi_Timer::GetElapsedTime(local_898);
    pme_Phase4Timer::SubtreeEigenSolveTime(*(pme_Phase4Timer **)(this + 0x380),dVar5);
    if (iVar2 != 0) {
      admC_ReturnTemporary(pdVar3,0x22);
      if (*(longlong *)(this + 0x378) != 0) {
        pme_TextErrorHandler::pme_TextErrorHandler(local_858,iVar2);
        pme_TextErrorHandler::Report(local_858,*(_iobuf **)(this + 0x378));
        fflush(*(FILE **)(this + 0x378));
        SMAEqsDynGpu::~SMAEqsDynGpu((SMAEqsDynGpu *)local_858);
        return iVar2;
      }
      return iVar2;
    }
    *(int *)(*(longlong *)(this + 0x2e0) + 0x28 + lVar4 * 0x30) = local_8b8;
    if (local_8b8 == 0) {
      admC_ReturnTemporary(pdVar3,0x22);
      return 0;
    }
    pme_EigenvalueList::SetEigenvalueArray
              (*(pme_EigenvalueList **)(*(longlong *)(this + 0x328) + lVar4 * 8),local_8b8,local_8a8
              );
    omi_Timer::Reset(local_898);
    omi_Timer::Start(local_898);
    SetDistilOperatorBlock(this,param_1,param_2,local_8a0);
    omi_Timer::Stop(local_898);
    dVar5 = omi_Timer::GetElapsedTime(local_898);
    pme_Phase4Timer::SetDistilOperatorTime(*(pme_Phase4Timer **)(this + 0x380),dVar5);
    if ((*(longlong *)(this + 0x378) != 0) && (1 < *(int *)(this + 0x370))) {
      pme_TextErrorHandler::pme_TextErrorHandler(local_858,"Update Distilled Mass Blocks-Start");
      pme_TextErrorHandler::Report(local_858,*(_iobuf **)(this + 0x378));
      SMAEqsDynGpu::~SMAEqsDynGpu((SMAEqsDynGpu *)local_858);
    }
    omi_Timer::Reset(local_898);
    omi_Timer::Start(local_898);
    if (iVar1 == 0) {
      UpdateDistilMassBlocks(this,param_1,param_2);
    }
    omi_Timer::Stop(local_898);
    dVar5 = omi_Timer::GetElapsedTime(local_898);
    pme_Phase4Timer::UpdateDMassBlocksTime(*(pme_Phase4Timer **)(this + 0x380),dVar5);
    if ((*(longlong *)(this + 0x378) != 0) && (1 < *(int *)(this + 0x370))) {
      pme_TextErrorHandler::pme_TextErrorHandler(local_858,"Update Distilled Mass Blocks-End");
      pme_TextErrorHandler::Report(local_858,*(_iobuf **)(this + 0x378));
      SMAEqsDynGpu::~SMAEqsDynGpu((SMAEqsDynGpu *)local_858);
    }
    admC_ReturnTemporary(pdVar3,0x22);
  }
  if ((*(longlong *)(this + 0x378) != 0) && (1 < *(int *)(this + 0x370))) {
    sprintf(local_448,"Superstructure %d on Thread %d-End",(ulonglong)(uint)param_1,
            (ulonglong)(uint)param_2);
    pme_TextErrorHandler::pme_TextErrorHandler(local_858,local_448);
    pme_TextErrorHandler::Report(local_858,*(_iobuf **)(this + 0x378));
    SMAEqsDynGpu::~SMAEqsDynGpu((SMAEqsDynGpu *)local_858);
  }
  return 0;
}

