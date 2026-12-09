
/* private: void __cdecl SMAEqsPmeSmpAmsRecovery::ComputeEigenModesAndRhsSolnOfSubstr(int,class
   pme_DmpBlockManager * __ptr64,class pme_DmpBlockManager * __ptr64,class pme_DmpBlockManager *
   __ptr64,double * __ptr64,class pme_DmpBlockManager * __ptr64,int const * __ptr64,class
   pme_DmpBlockManager * __ptr64,int const * __ptr64,double * __ptr64,class pme_DmpBlockManager *
   __ptr64,int const * __ptr64,class pme_DmpBlockManager * __ptr64,int const * __ptr64,int,int)
   __ptr64 */

void __thiscall
SMAEqsPmeSmpAmsRecovery::ComputeEigenModesAndRhsSolnOfSubstr
          (SMAEqsPmeSmpAmsRecovery *this,int param_1,pme_DmpBlockManager *param_2,
          pme_DmpBlockManager *param_3,pme_DmpBlockManager *param_4,double *param_5,
          pme_DmpBlockManager *param_6,int *param_7,pme_DmpBlockManager *param_8,int *param_9,
          double *param_10,pme_DmpBlockManager *param_11,int *param_12,pme_DmpBlockManager *param_13
          ,int *param_14,int param_15,int param_16)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  longlong lVar7;
  int *piVar8;
  longlong lVar9;
  double dVar10;
  omi_Timer local_78 [56];
  
                    /* 0x5a500  972
                       ?ComputeEigenModesAndRhsSolnOfSubstr@SMAEqsPmeSmpAmsRecovery@@AEAAXHPEAVpme_DmpBlockManager@@00PEAN0PEBH0210202HH@Z
                        */
  lVar9 = (longlong)param_1;
  lVar7 = *(longlong *)(this + 0x50);
  iVar1 = *(int *)(lVar7 + lVar9 * 0x90);
  if (iVar1 != 0) {
    iVar2 = *(int *)(lVar7 + 4 + lVar9 * 0x90);
    iVar3 = *(int *)(this + 0x90);
    iVar4 = *(int *)(lVar7 + 8 + lVar9 * 0x90);
    iVar5 = *(int *)(lVar7 + 0x34 + lVar9 * 0x90);
    iVar6 = *(int *)(lVar7 + 0x30 + lVar9 * 0x90);
    omi_Timer::omi_Timer(local_78);
    omi_Timer::Reset(local_78);
    memset(param_5,0,(longlong)*(int *)(this + 0x34) * (longlong)iVar1 * 8);
    if (iVar3 != 0) {
      memset(param_10,0,(longlong)*(int *)(this + 0x90) * (longlong)iVar1 * 8);
    }
    omi_Timer::Reset(local_78);
    omi_Timer::Start(local_78);
    MultiplyBmTransByBmPhiA
              (this,param_5,iVar1,*(int *)(this + 0x34),iVar2,param_3,iVar6,
               *(pme_DmpBlockManager **)(this + 0x60),
               *(int *)(*(longlong *)(this + 0x68) + lVar9 * 4),param_15,param_16,true);
    MultiplyBmPsiByBmModeStack
              (this,param_5,iVar1,*(int *)(this + 0x34),param_1,
               *(pme_SubstructureTransData **)(this + 0x50),param_2,iVar5,iVar4,param_8,param_9,
               param_15,param_16);
    omi_Timer::Stop(local_78);
    dVar10 = omi_Timer::GetElapsedTime(local_78);
    pme_Phase5Timer::ComputeModeGTime(*(pme_Phase5Timer **)(this + 0x1b8),dVar10);
    if (iVar3 != 0) {
      omi_Timer::Reset(local_78);
      omi_Timer::Start(local_78);
      pme_CopyDataFromColMajorBlockManagerToFlatVectors
                (param_10,iVar1,*(int *)(this + 0x90),param_4,param_12[lVar9],param_15,param_16);
      MultiplyBmPsiByBmModeStack
                (this,param_10,iVar1,*(int *)(this + 0x90),param_1,
                 *(pme_SubstructureTransData **)(this + 0x50),param_2,iVar5,iVar4,param_13,param_14,
                 param_15,param_16);
      omi_Timer::Stop(local_78);
      dVar10 = omi_Timer::GetElapsedTime(local_78);
      pme_Phase5Timer::ComputeRhsSolutionTime(*(pme_Phase5Timer **)(this + 0x1b8),dVar10);
    }
    omi_Timer::Reset(local_78);
    omi_Timer::Start(local_78);
    pme_DeleteFlatSubstrPsiBlocks(param_2,iVar5,iVar1,iVar4,param_15,param_16);
    omi_Timer::Stop(local_78);
    dVar10 = omi_Timer::GetElapsedTime(local_78);
    pme_Phase5Timer::DeletePsiTime(*(pme_Phase5Timer **)(this + 0x1b8),dVar10);
    piVar8 = CreateMapChildrenFrontToCurrentSubstr
                       (this,param_1,*(pme_SubstructureTransData **)(this + 0x50),
                        *(pme_SymbolicFactor **)(this + 0x48),*(SMABasCamPool **)(this + 0x18));
    omi_Timer::Reset(local_78);
    omi_Timer::Start(local_78);
    PushCurrentStackToChildrenStack
              (this,param_5,iVar1,*(int *)(this + 0x34),param_1,
               *(pme_SubstructureTransData **)(this + 0x50),param_8,param_9,piVar8,param_15,param_16
              );
    omi_Timer::Stop(local_78);
    dVar10 = omi_Timer::GetElapsedTime(local_78);
    pme_Phase5Timer::PushToStackTime(*(pme_Phase5Timer **)(this + 0x1b8),dVar10);
    if (iVar3 != 0) {
      omi_Timer::Reset(local_78);
      omi_Timer::Start(local_78);
      PushCurrentStackToChildrenStack
                (this,param_10,iVar1,*(int *)(this + 0x90),param_1,
                 *(pme_SubstructureTransData **)(this + 0x50),param_13,param_14,piVar8,param_15,
                 param_16);
      omi_Timer::Stop(local_78);
      dVar10 = omi_Timer::GetElapsedTime(local_78);
      pme_Phase5Timer::ComputeRhsSolutionTime(*(pme_Phase5Timer **)(this + 0x1b8),dVar10);
    }
    SMABasCamPool::Free(*(SMABasCamPool **)(this + 0x18),piVar8);
    omi_Timer::Reset(local_78);
    omi_Timer::Start(local_78);
    pme_DeleteSubstrGlobalModesStackBlocks
              (param_8,param_9[lVar9],iVar4,*(int *)(this + 0x34),param_15,param_16);
    omi_Timer::Stop(local_78);
    dVar10 = omi_Timer::GetElapsedTime(local_78);
    pme_Phase5Timer::DeletePsiTime(*(pme_Phase5Timer **)(this + 0x1b8),dVar10);
    if (iVar3 != 0) {
      omi_Timer::Reset(local_78);
      omi_Timer::Start(local_78);
      pme_DeleteSubstrGlobalModesStackBlocks
                (param_13,param_14[lVar9],iVar4,*(int *)(this + 0x90),param_15,param_16);
      omi_Timer::Stop(local_78);
      dVar10 = omi_Timer::GetElapsedTime(local_78);
      pme_Phase5Timer::ComputeRhsSolutionTime(*(pme_Phase5Timer **)(this + 0x1b8),dVar10);
    }
    omi_Timer::Reset(local_78);
    omi_Timer::Start(local_78);
    pme_WriteFlatDataToColMajorBlockManager
              (param_5,iVar1,*(int *)(this + 0x34),param_6,param_7[lVar9],param_15,param_16);
    omi_Timer::Stop(local_78);
    dVar10 = omi_Timer::GetElapsedTime(local_78);
    pme_Phase5Timer::WriteModeGTime(*(pme_Phase5Timer **)(this + 0x1b8),dVar10);
    if (iVar3 != 0) {
      omi_Timer::Reset(local_78);
      omi_Timer::Start(local_78);
      pme_WriteFlatDataToColMajorBlockManager
                (param_10,iVar1,*(int *)(this + 0x90),param_11,param_12[lVar9],param_15,param_16);
      omi_Timer::Stop(local_78);
      dVar10 = omi_Timer::GetElapsedTime(local_78);
      pme_Phase5Timer::ComputeRhsSolutionTime(*(pme_Phase5Timer **)(this + 0x1b8),dVar10);
    }
    if (*(SMAEqsPmeMemoryMap **)(this + 0x1c0) != (SMAEqsPmeMemoryMap *)0x0) {
      SMAEqsPmeMemoryMap::RecordPhase5(*(SMAEqsPmeMemoryMap **)(this + 0x1c0),param_1,param_16);
    }
  }
  return;
}

