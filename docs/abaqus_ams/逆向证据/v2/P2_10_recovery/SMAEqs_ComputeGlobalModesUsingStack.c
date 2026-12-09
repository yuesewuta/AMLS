
/* private: void __cdecl SMAEqsPmeSmpAmsRecovery::ComputeGlobalModesOfSubstrUsingStack(int,double *
   __ptr64,class pme_DmpBlockManager * __ptr64,class pme_DmpBlockManager * __ptr64,class
   pme_DmpBlockManager * __ptr64,int const * __ptr64,class pme_DmpBlockManager * __ptr64,int const *
   __ptr64,int,int) __ptr64 */

void __thiscall
SMAEqsPmeSmpAmsRecovery::ComputeGlobalModesOfSubstrUsingStack
          (SMAEqsPmeSmpAmsRecovery *this,int param_1,double *param_2,pme_DmpBlockManager *param_3,
          pme_DmpBlockManager *param_4,pme_DmpBlockManager *param_5,int *param_6,
          pme_DmpBlockManager *param_7,int *param_8,int param_9,int param_10)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  longlong lVar6;
  int *piVar7;
  longlong lVar8;
  double dVar9;
  omi_Timer local_78 [56];
  
                    /* 0x5aaa0  983
                       ?ComputeGlobalModesOfSubstrUsingStack@SMAEqsPmeSmpAmsRecovery@@AEAAXHPEANPEAVpme_DmpBlockManager@@11PEBH12HH@Z
                        */
  lVar8 = (longlong)param_1;
  lVar6 = *(longlong *)(this + 0x50);
  iVar1 = *(int *)(lVar6 + lVar8 * 0x90);
  if (iVar1 != 0) {
    iVar2 = *(int *)(lVar6 + 0x30 + lVar8 * 0x90);
    iVar3 = *(int *)(lVar6 + 0x34 + lVar8 * 0x90);
    iVar4 = *(int *)(lVar6 + 4 + lVar8 * 0x90);
    iVar5 = *(int *)(lVar6 + 8 + lVar8 * 0x90);
    omi_Timer::omi_Timer(local_78);
    omi_Timer::Reset(local_78);
    memset(param_2,0,(longlong)*(int *)(this + 0x34) * (longlong)iVar1 * 8);
    omi_Timer::Reset(local_78);
    omi_Timer::Start(local_78);
    MultiplyBmTransByBmPhiA
              (this,param_2,iVar1,*(int *)(this + 0x34),iVar4,param_4,iVar2,
               *(pme_DmpBlockManager **)(this + 0x60),
               *(int *)(*(longlong *)(this + 0x68) + lVar8 * 4),param_9,param_10,true);
    MultiplyBmPsiByBmModeStack
              (this,param_2,iVar1,*(int *)(this + 0x34),param_1,
               *(pme_SubstructureTransData **)(this + 0x50),param_3,iVar3,iVar5,param_5,param_6,
               param_9,param_10);
    omi_Timer::Stop(local_78);
    dVar9 = omi_Timer::GetElapsedTime(local_78);
    pme_Phase5Timer::ComputeModeGTime(*(pme_Phase5Timer **)(this + 0x1b8),dVar9);
    omi_Timer::Reset(local_78);
    omi_Timer::Start(local_78);
    pme_DeleteFlatSubstrPsiBlocks(param_3,iVar3,iVar1,iVar5,param_9,param_10);
    omi_Timer::Stop(local_78);
    dVar9 = omi_Timer::GetElapsedTime(local_78);
    pme_Phase5Timer::DeletePsiTime(*(pme_Phase5Timer **)(this + 0x1b8),dVar9);
    piVar7 = CreateMapChildrenFrontToCurrentSubstr
                       (this,param_1,*(pme_SubstructureTransData **)(this + 0x50),
                        *(pme_SymbolicFactor **)(this + 0x48),*(SMABasCamPool **)(this + 0x18));
    omi_Timer::Reset(local_78);
    omi_Timer::Start(local_78);
    PushCurrentStackToChildrenStack
              (this,param_2,iVar1,*(int *)(this + 0x34),param_1,
               *(pme_SubstructureTransData **)(this + 0x50),param_5,param_6,piVar7,param_9,param_10)
    ;
    omi_Timer::Stop(local_78);
    dVar9 = omi_Timer::GetElapsedTime(local_78);
    pme_Phase5Timer::PushToStackTime(*(pme_Phase5Timer **)(this + 0x1b8),dVar9);
    SMABasCamPool::Free(*(SMABasCamPool **)(this + 0x18),piVar7);
    omi_Timer::Reset(local_78);
    omi_Timer::Start(local_78);
    pme_DeleteSubstrGlobalModesStackBlocks
              (param_5,param_6[lVar8],iVar5,*(int *)(this + 0x34),param_9,param_10);
    omi_Timer::Stop(local_78);
    dVar9 = omi_Timer::GetElapsedTime(local_78);
    pme_Phase5Timer::DeletePsiTime(*(pme_Phase5Timer **)(this + 0x1b8),dVar9);
    omi_Timer::Reset(local_78);
    omi_Timer::Start(local_78);
    pme_WriteFlatDataToColMajorBlockManager
              (param_2,iVar1,*(int *)(this + 0x34),param_7,param_8[lVar8],param_9,param_10);
    omi_Timer::Stop(local_78);
    dVar9 = omi_Timer::GetElapsedTime(local_78);
    pme_Phase5Timer::WriteModeGTime(*(pme_Phase5Timer **)(this + 0x1b8),dVar9);
    if (*(SMAEqsPmeMemoryMap **)(this + 0x1c0) != (SMAEqsPmeMemoryMap *)0x0) {
      SMAEqsPmeMemoryMap::RecordPhase5(*(SMAEqsPmeMemoryMap **)(this + 0x1c0),param_1,param_10);
    }
  }
  return;
}

