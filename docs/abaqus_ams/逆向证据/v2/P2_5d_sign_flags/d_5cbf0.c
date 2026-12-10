
/* private: void __cdecl SMAEqsPmeSmpAmsRecovery::ComputeTransTask2(int,struct
   pme_SubstructureTransData * __ptr64,int,int,class pme_SymbolicFactor * __ptr64,class
   pme_DmpBlockManager * __ptr64,class pme_DmpBlockManager * __ptr64,class pme_DmpBlockManager *
   __ptr64,int * __ptr64 * __ptr64,class pme_DmpBlockManager * __ptr64,class pme_DmpBlockManager *
   __ptr64,int const * __ptr64,class SMAEqsPmeBlockedDenseMatrix * __ptr64,bool,int) __ptr64 */

void __thiscall
SMAEqsPmeSmpAmsRecovery::ComputeTransTask2
          (SMAEqsPmeSmpAmsRecovery *this,int param_1,pme_SubstructureTransData *param_2,int param_3,
          int param_4,pme_SymbolicFactor *param_5,pme_DmpBlockManager *param_6,
          pme_DmpBlockManager *param_7,pme_DmpBlockManager *param_8,int **param_9,
          pme_DmpBlockManager *param_10,pme_DmpBlockManager *param_11,int *param_12,
          SMAEqsPmeBlockedDenseMatrix *param_13,bool param_14,int param_15)

{
  uint uVar1;
  bool bVar2;
  thr_ThreadId *ptVar3;
  double dVar4;
  omi_Timer local_58 [48];
  
                    /* 0x5cbf0  1047
                       ?ComputeTransTask2@SMAEqsPmeSmpAmsRecovery@@AEAAXHPEAUpme_SubstructureTransData@@HHPEAVpme_SymbolicFactor@@PEAVpme_DmpBlockManager@@22PEAPEAH22PEBHPEAVSMAEqsPmeBlockedDenseMatrix@@_NH@Z
                        */
  ptVar3 = thr_ThreadSingleton<thr_ThreadId>::Instance();
  *(int *)ptVar3 = param_1;
  omi_Timer::omi_Timer(local_58);
  bVar2 = pme_SmpRecoveryManager::NextSubstr(*(pme_SmpRecoveryManager **)(this + 0x158),param_1);
  if (bVar2) {
    do {
      uVar1 = *(uint *)(*(longlong *)(*(longlong *)(this + 0x158) + 0x18) + (longlong)param_1 * 4);
      if (-1 < (int)uVar1) {
        if ((param_2[(longlong)(int)uVar1 * 0x90 + 0x78] != (pme_SubstructureTransData)0x0) ||
           (*(int *)(param_2 + (longlong)(int)uVar1 * 0x90 + 0x68) != 0)) {
          if (2 < *(int *)(this + 0x1a8)) {
            omi_Timer::Reset(local_58);
            omi_Timer::Start(local_58);
          }
          ComputeTransDataAndStaticModesOfSubstr
                    (this,uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                     param_10,param_11,param_12,param_13,param_14,param_15,param_1,
                     *(_iobuf **)(this + 0x1b0));
          if (2 < *(int *)(this + 0x1a8)) {
            omi_Timer::Stop(local_58);
            dVar4 = omi_Timer::GetElapsedTime(local_58);
            fprintf(*(FILE **)(this + 0x1b0),
                    " Elapsed time for substructure %8d forming trans on thread %3d = %10.3f\n",
                    (ulonglong)uVar1,(ulonglong)(uint)param_1,dVar4);
            fflush(*(FILE **)(this + 0x1b0));
          }
        }
        pme_SmpRecoveryManager::Decrement(*(pme_SmpRecoveryManager **)(this + 0x158),param_1);
      }
      bVar2 = pme_SmpRecoveryManager::NextSubstr(*(pme_SmpRecoveryManager **)(this + 0x158),param_1)
      ;
    } while (bVar2);
  }
  return;
}

