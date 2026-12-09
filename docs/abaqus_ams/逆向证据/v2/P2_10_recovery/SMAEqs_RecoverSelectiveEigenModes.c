
/* private: void __cdecl SMAEqsPmeSmpAmsRecovery::SmpRecoverSelectiveEigenModes(class
   pme_DmpBlockManager * __ptr64,class pme_DmpBlockManager * __ptr64,class pme_EigenPairData *
   __ptr64) __ptr64 */

void __thiscall
SMAEqsPmeSmpAmsRecovery::SmpRecoverSelectiveEigenModes
          (SMAEqsPmeSmpAmsRecovery *this,pme_DmpBlockManager *param_1,pme_DmpBlockManager *param_2,
          pme_EigenPairData *param_3)

{
  bcu_ResourceMonitor *pbVar1;
  pme_DmpBlockManager *this_00;
  SMAEqsPmeBlockedDenseMatrix *pSVar2;
  double dVar3;
  omi_Timer local_38 [48];
  
                    /* 0x6d8c0  2599
                       ?SmpRecoverSelectiveEigenModes@SMAEqsPmeSmpAmsRecovery@@AEAAXPEAVpme_DmpBlockManager@@0PEAVpme_EigenPairData@@@Z
                        */
  omi_Timer::omi_Timer(local_38);
  omi_Timer::Reset(local_38);
  pbVar1 = omi_Singleton<bcu_ResourceMonitor>::Instance();
  bcu_ResourceMonitor::Mark(pbVar1,"AmsFormTransMatrix-Start");
  if (*(FILE **)(this + 0x1b0) != (FILE *)0x0) {
    fprintf(*(FILE **)(this + 0x1b0)," %s\n","FormSelectiveTransMatrix-Start");
    fflush(*(FILE **)(this + 0x1b0));
    if (*(FILE **)(this + 0x1b0) != (FILE *)0x0) {
      fprintf(*(FILE **)(this + 0x1b0)," %s\n",
              " ***** SELECTIVE RECOVERY WITH EXPLICIT TRANS ***** ");
      fflush(*(FILE **)(this + 0x1b0));
    }
  }
  omi_Timer::Reset(local_38);
  omi_Timer::Start(local_38);
  this_00 = SmpFormMarkedTransData
                      (this,*(pme_SubstructureTransData **)(this + 0x50),*(int *)(this + 0x28),
                       param_2,param_1,*(int *)(this + 0x38),*(pme_SymbolicFactor **)(this + 0x48));
  omi_Timer::Stop(local_38);
  dVar3 = omi_Timer::GetElapsedTime(local_38);
  pme_AmsTimer::AmsModalProjectionTime(*(pme_AmsTimer **)(this + 0x1b8),dVar3);
  if (*(FILE **)(this + 0x1b0) != (FILE *)0x0) {
    fprintf(*(FILE **)(this + 0x1b0)," %s\n","FormSelectiveTransMatrix-End");
    fflush(*(FILE **)(this + 0x1b0));
  }
  pbVar1 = omi_Singleton<bcu_ResourceMonitor>::Instance();
  bcu_ResourceMonitor::Mark(pbVar1,"AmsFormTransMatrix-End");
  pbVar1 = omi_Singleton<bcu_ResourceMonitor>::Instance();
  bcu_ResourceMonitor::Mark(pbVar1,"AmsRecoverSelectiveEigenModes-Start");
  if (*(FILE **)(this + 0x1b0) != (FILE *)0x0) {
    fprintf(*(FILE **)(this + 0x1b0)," %s\n","RecoverSelectiveEigenModes-Start");
    fflush(*(FILE **)(this + 0x1b0));
  }
  omi_Timer::Reset(local_38);
  omi_Timer::Start(local_38);
  pSVar2 = SmpRecoverSelectiveEigenModesUsingTrans(this,this_00,param_2);
  omi_Timer::Stop(local_38);
  dVar3 = omi_Timer::GetElapsedTime(local_38);
  pme_Phase5Timer::ComputeModeGTime(*(pme_Phase5Timer **)(this + 0x1b8),dVar3);
  if (*(FILE **)(this + 0x1b0) != (FILE *)0x0) {
    fprintf(*(FILE **)(this + 0x1b0)," %s\n","RecoverSelectiveEigenModes-End");
    fflush(*(FILE **)(this + 0x1b0));
  }
  pbVar1 = omi_Singleton<bcu_ResourceMonitor>::Instance();
  bcu_ResourceMonitor::Mark(pbVar1,"AmsRecoverSelectiveEigenModes-End");
  if (this_00 != (pme_DmpBlockManager *)0x0) {
    pme_DmpBlockManager::~pme_DmpBlockManager(this_00);
    mem_Free(this_00);
  }
  pme_EigenPairData::SetEigenModes(param_3,pSVar2);
  return;
}

