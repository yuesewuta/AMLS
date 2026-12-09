
/* private: void __cdecl pme_SmpAmsRecovery::FullRecoveryThreadTask(int,class pme_DmpBlockManager *
   __ptr64,int const * __ptr64,class pme_DmpBlockManager * __ptr64,class pme_DmpBlockManager *
   __ptr64,class pme_DmpBlockManager * __ptr64,int const * __ptr64,int,int) __ptr64 */

void __thiscall
pme_SmpAmsRecovery::FullRecoveryThreadTask
          (pme_SmpAmsRecovery *this,int param_1,pme_DmpBlockManager *param_2,int *param_3,
          pme_DmpBlockManager *param_4,pme_DmpBlockManager *param_5,pme_DmpBlockManager *param_6,
          int *param_7,int param_8,int param_9)

{
  uint uVar1;
  bool bVar2;
  thr_ThreadId *ptVar3;
  double *pdVar4;
  double dVar5;
  omi_Timer local_68 [48];
  
                    /* 0x110da0  1522
                       ?FullRecoveryThreadTask@pme_SmpAmsRecovery@@AEAAXHPEAVpme_DmpBlockManager@@PEBH0001HH@Z
                        */
  ptVar3 = thr_ThreadSingleton<thr_ThreadId>::Instance();
  *(int *)ptVar3 = param_1;
  omi_Timer::omi_Timer(local_68);
  pdVar4 = admC_GetTemporary((longlong)param_9 << 3,0x22);
  bVar2 = SMAEqsPmeSmpFullRecoveryManager::NextSubstr
                    (*(SMAEqsPmeSmpFullRecoveryManager **)(this + 0x140),param_1);
  if (bVar2) {
    do {
      uVar1 = *(uint *)(*(longlong *)(*(longlong *)(this + 0x140) + 0x30) + (longlong)param_1 * 4);
      if (-1 < (int)uVar1) {
        if (2 < *(int *)(this + 0x158)) {
          omi_Timer::Reset(local_68);
          omi_Timer::Start(local_68);
        }
        ComputeGlobalModesOfSubstrUsingStack
                  (this,uVar1,pdVar4,param_4,param_5,param_2,param_3,param_6,param_7,param_8,param_1
                  );
        SMAEqsPmeSmpFullRecoveryManager::Decrement
                  (*(SMAEqsPmeSmpFullRecoveryManager **)(this + 0x140),param_1);
        if (2 < *(int *)(this + 0x158)) {
          omi_Timer::Stop(local_68);
          dVar5 = omi_Timer::GetElapsedTime(local_68);
          fprintf(*(FILE **)(this + 0x160),
                  " Elapsed time for substructure %8d computing full eigenmodes on thread %3d = %10.2f\n"
                  ,(ulonglong)uVar1,(ulonglong)(uint)param_1,dVar5);
          fflush(*(FILE **)(this + 0x160));
        }
      }
      bVar2 = SMAEqsPmeSmpFullRecoveryManager::NextSubstr
                        (*(SMAEqsPmeSmpFullRecoveryManager **)(this + 0x140),param_1);
    } while (bVar2);
  }
  admC_ReturnTemporary(pdVar4,0x22);
  return;
}

