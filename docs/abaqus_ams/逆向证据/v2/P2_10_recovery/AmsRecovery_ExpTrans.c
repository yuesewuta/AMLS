
/* private: class pme_2DBlockedDenseArray * __ptr64 __cdecl
   pme_AmsRecovery::RecoverFullEigenModesWithExpTrans(class pme_DmpBlockManager * __ptr64,class
   pme_DmpBlockManager * __ptr64) __ptr64 */

pme_2DBlockedDenseArray * __thiscall
pme_AmsRecovery::RecoverFullEigenModesWithExpTrans
          (pme_AmsRecovery *this,pme_DmpBlockManager *param_1,pme_DmpBlockManager *param_2)

{
  bcu_ResourceMonitor *pbVar1;
  _iobuf *p_Var2;
  pme_DmpBlockManager *this_00;
  char *pcVar3;
  pme_2DBlockedDenseArray *ppVar4;
  double dVar5;
  omi_Timer local_38 [48];
  
                    /* 0xa0540  2198
                       ?RecoverFullEigenModesWithExpTrans@pme_AmsRecovery@@AEAAPEAVpme_2DBlockedDenseArray@@PEAVpme_DmpBlockManager@@0@Z
                        */
  omi_Timer::omi_Timer(local_38);
  omi_Timer::Reset(local_38);
  pbVar1 = omi_Singleton<bcu_ResourceMonitor>::Instance();
  bcu_ResourceMonitor::Mark(pbVar1,"AmsFormTransMatrix-Start");
  if (*(FILE **)(this + 0x80) != (FILE *)0x0) {
    fprintf(*(FILE **)(this + 0x80),"%s\n","[PAMS-5] FormFullTransMatrix-Start");
    fflush(*(FILE **)(this + 0x80));
  }
  omi_Timer::Reset(local_38);
  omi_Timer::Start(local_38);
  p_Var2 = (_iobuf *)0x0;
  if (*(FILE **)(this + 0x80) != (FILE *)0x0) {
    fprintf(*(FILE **)(this + 0x80),"%s\n"," ***** FULL RECOVERY WITH EXPLICIT TRANS ***** ");
    fflush(*(FILE **)(this + 0x80));
    p_Var2 = *(_iobuf **)(this + 0x80);
  }
  this_00 = pme_FormFullTransformationMatrix
                      (*(pme_SubstructureTransData **)(this + 0x48),*(int *)(this + 0x18),
                       *(int **)(this + 0x38),param_2,param_1,*(int *)(this + 0x28),
                       *(int *)(this + 8),*(pme_SymbolicFactor **)(this + 0x30),
                       *(char **)(this + 0x68),p_Var2);
  omi_Timer::Stop(local_38);
  dVar5 = omi_Timer::GetElapsedTime(local_38);
  pme_AmsTimer::AmsModalProjectionTime(*(pme_AmsTimer **)(this + 0x88),dVar5);
  if (*(FILE **)(this + 0x80) != (FILE *)0x0) {
    fprintf(*(FILE **)(this + 0x80),"%s\n","[PAMS-5] FormFullTransMatrix-End");
    fflush(*(FILE **)(this + 0x80));
  }
  pbVar1 = omi_Singleton<bcu_ResourceMonitor>::Instance();
  bcu_ResourceMonitor::Mark(pbVar1,"AmsFormTransMatrix-End");
  pcVar3 = getenv("ABA_PAMS_EXPORT_TRANSDATA");
  if (pcVar3 != (char *)0x0) {
    if (*(FILE **)(this + 0x80) != (FILE *)0x0) {
      fprintf(*(FILE **)(this + 0x80),"%s\n","ExportTransData-Start");
      fflush(*(FILE **)(this + 0x80));
    }
    pme_WriteSparseTransDataToFile
              (*(pme_SubstructureTransData **)(this + 0x48),*(int *)(this + 0x18),this_00,param_2,
               *(int *)(this + 0x28),*(char **)(this + 0x70));
    if (*(FILE **)(this + 0x80) != (FILE *)0x0) {
      fprintf(*(FILE **)(this + 0x80),"%s\n","ExportTransData-End");
      fflush(*(FILE **)(this + 0x80));
    }
  }
  pbVar1 = omi_Singleton<bcu_ResourceMonitor>::Instance();
  bcu_ResourceMonitor::Mark(pbVar1,"AmsRecoverFullEigenModes-Start");
  if (*(FILE **)(this + 0x80) != (FILE *)0x0) {
    fprintf(*(FILE **)(this + 0x80),"%s\n","[PAMS-5] RecoverFullEigenModes-Start");
    fflush(*(FILE **)(this + 0x80));
  }
  omi_Timer::Reset(local_38);
  omi_Timer::Start(local_38);
  ppVar4 = RecoverFullEigenModesUsingTrans(this,this_00,param_2);
  omi_Timer::Stop(local_38);
  dVar5 = omi_Timer::GetElapsedTime(local_38);
  pme_Phase5Timer::ComputeModeGTime(*(pme_Phase5Timer **)(this + 0x88),dVar5);
  if (*(FILE **)(this + 0x80) != (FILE *)0x0) {
    fprintf(*(FILE **)(this + 0x80),"%s\n","[PAMS-5] RecoverFullEigenModes-End");
    fflush(*(FILE **)(this + 0x80));
  }
  pbVar1 = omi_Singleton<bcu_ResourceMonitor>::Instance();
  bcu_ResourceMonitor::Mark(pbVar1,"AmsRecoverFullEigenModes-End");
  if (this_00 != (pme_DmpBlockManager *)0x0) {
    pme_DmpBlockManager::~pme_DmpBlockManager(this_00);
    mem_Free(this_00);
  }
  return ppVar4;
}

