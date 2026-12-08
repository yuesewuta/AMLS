// ===== 0x18010c040  pme_AmsReductionPhase::pme_AmsReductionPhase =====

/* public: __cdecl pme_AmsReductionPhase::pme_AmsReductionPhase(struct pme_SolverParameters const *
   __ptr64,class pme_AmsDataLight const * __ptr64,class pme_AmsDataHeavy * __ptr64) __ptr64 */

pme_AmsReductionPhase * __thiscall
pme_AmsReductionPhase::pme_AmsReductionPhase
          (pme_AmsReductionPhase *this,pme_SolverParameters *param_1,pme_AmsDataLight *param_2,
          pme_AmsDataHeavy *param_3)

{
                    /* 0x10c040  177
                       ??0pme_AmsReductionPhase@@QEAA@PEBUpme_SolverParameters@@PEBVpme_AmsDataLight@@PEAVpme_AmsDataHeavy@@@Z
                        */
  *(undefined ***)this = pme_AmsPhase::vftable;
  this[8] = (pme_AmsReductionPhase)0x0;
  *(pme_SolverParameters **)(this + 0x10) = param_1;
  *(pme_AmsDataLight **)(this + 0x18) = param_2;
  *(pme_AmsDataHeavy **)(this + 0x20) = param_3;
  *(undefined ***)this = vftable;
  thr_Barrier::thr_Barrier((thr_Barrier *)(this + 0x30));
  return this;
}



// ===== 0x1800a87f0  pme_AmsReductionPhase::CreateAuxData =====

/* private: void __cdecl pme_AmsReductionPhase::CreateAuxData(void) __ptr64 */

void __thiscall pme_AmsReductionPhase::CreateAuxData(pme_AmsReductionPhase *this)

{
  int iVar1;
  srm_ResourceManager *this_00;
  SMABasCamPool *this_01;
  void *pvVar2;
  
                    /* 0xa87f0  1087  ?CreateAuxData@pme_AmsReductionPhase@@AEAAXXZ */
  iVar1 = *(int *)(*(longlong *)(*(longlong *)(*(longlong *)(this + 0x20) + 0x10) + 0x60) + 0x2c);
  this_00 = thr_GlobalSingleton<srm_ResourceManager>::Instance();
  this_01 = srm_ResourceManager::GetPool(this_00,0x1f);
  pvVar2 = SMABasCamPool::Alloc(this_01,(longlong)iVar1 << 3);
  *(void **)(this + 0x28) = pvVar2;
  return;
}



// ===== 0x1800a8840  pme_AmsReductionPhase::DeleteAuxData =====

/* private: void __cdecl pme_AmsReductionPhase::DeleteAuxData(void) __ptr64 */

void __thiscall pme_AmsReductionPhase::DeleteAuxData(pme_AmsReductionPhase *this)

{
  srm_ResourceManager *this_00;
  SMABasCamPool *this_01;
  
                    /* 0xa8840  1232  ?DeleteAuxData@pme_AmsReductionPhase@@AEAAXXZ */
  this_00 = thr_GlobalSingleton<srm_ResourceManager>::Instance();
  this_01 = srm_ResourceManager::GetPool(this_00,0x1f);
  SMABasCamPool::Free(this_01,*(void **)(this + 0x28));
  return;
}



// ===== 0x1800a8950  pme_AmsReductionPhase::Enter =====

/* private: void __cdecl pme_AmsReductionPhase::Enter(void) __ptr64 */

void __thiscall pme_AmsReductionPhase::Enter(pme_AmsReductionPhase *this)

{
  int iVar1;
  SMAEqsPmeSMPAuxData **ppSVar2;
  pme_AmsDataHeavy *ppVar3;
  pme_AmsDataLight *ppVar4;
  bcu_ResourceMonitor *this_00;
  srm_ResourceManager *this_01;
  SMABasCamPool *this_02;
  void *pvVar5;
  SMAEqsPmeItemManagerWide *pSVar6;
  undefined8 uVar7;
  pme_srm_Phases local_res8 [8];
  SMAEqsPmeItemManagerWide *local_res10;
  
                    /* 0xa8950  1320  ?Enter@pme_AmsReductionPhase@@AEAAXXZ */
  this_00 = omi_Singleton<bcu_ResourceMonitor>::Instance();
  bcu_ResourceMonitor::Mark(this_00,"AmsReductionInit-Start");
  pme_srm_Phases::EnterReductionPhase(local_res8);
  pme_AmsDataHeavy::CreateAmsReductionData(*(pme_AmsDataHeavy **)(this + 0x20));
  iVar1 = *(int *)(*(longlong *)(*(longlong *)(*(longlong *)(this + 0x20) + 0x10) + 0x60) + 0x2c);
  this_01 = thr_GlobalSingleton<srm_ResourceManager>::Instance();
  this_02 = srm_ResourceManager::GetPool(this_01,0x1f);
  pvVar5 = SMABasCamPool::Alloc(this_02,(longlong)iVar1 << 3);
  *(void **)(this + 0x28) = pvVar5;
  if (*(char *)(*(longlong *)(this + 0x20) + 0x40) == '\0') {
    local_res10 = mem_OperatorNewThrow(0xe0);
    if (local_res10 == (SMAEqsPmeItemManagerWide *)0x0) {
      uVar7 = 0;
    }
    else {
      uVar7 = SMAEqsPmeItemManagerFine::SMAEqsPmeItemManagerFine
                        ((SMAEqsPmeItemManagerFine *)local_res10,*(pme_AmsDataLight **)(this + 0x18)
                         ,*(pme_AmsDataHeavy **)(this + 0x20),
                         *(SMAEqsPmeSMPAuxData ***)(this + 0x28));
    }
    *(undefined8 *)(this + 0xe0) = uVar7;
  }
  else {
    pSVar6 = mem_OperatorNewThrow(0x60);
    local_res10 = pSVar6;
    if (pSVar6 == (SMAEqsPmeItemManagerWide *)0x0) {
      pSVar6 = (SMAEqsPmeItemManagerWide *)0x0;
    }
    else {
      ppSVar2 = *(SMAEqsPmeSMPAuxData ***)(this + 0x28);
      ppVar3 = *(pme_AmsDataHeavy **)(this + 0x20);
      ppVar4 = *(pme_AmsDataLight **)(this + 0x18);
      *(undefined8 *)(pSVar6 + 8) = *(undefined8 *)(*(longlong *)(ppVar3 + 0x10) + 0x58);
      *(undefined8 *)(pSVar6 + 0x10) = 0;
      *(undefined4 *)(pSVar6 + 0x18) = 0;
      *(undefined4 *)(pSVar6 + 0x1c) = *(undefined4 *)(ppVar4 + 0xc);
      *(undefined4 *)(pSVar6 + 0x20) =
           *(undefined4 *)(*(longlong *)(*(longlong *)(ppVar3 + 0x10) + 0x60) + 0x2c);
      *(undefined4 *)(pSVar6 + 0x48) = 0;
      SMAEqsPmeItemManagerWide::Init(pSVar6,ppVar4,ppVar3,ppSVar2);
    }
    *(SMAEqsPmeItemManagerWide **)(this + 0xe8) = pSVar6;
  }
  bcu_ResourceMonitor::Mark(this_00,"AmsReductionInit-End");
  bcu_ResourceMonitor::Mark(this_00,"AmsReduction-Start");
  return;
}



// ===== 0x1800a8ab0  pme_AmsReductionPhase::Execute =====

/* public: virtual void __cdecl pme_AmsReductionPhase::Execute(void) __ptr64 */

void __thiscall pme_AmsReductionPhase::Execute(pme_AmsReductionPhase *this)

{
  int iVar1;
  SMAEqsPmeSMPAuxData **ppSVar2;
  pme_AmsDataHeavy *ppVar3;
  pme_AmsDataLight *ppVar4;
  FILE *_File;
  longlong lVar5;
  SMAEqsPmeItemManagerFine *this_00;
  bcu_ResourceMonitor *pbVar6;
  srm_ResourceManager *psVar7;
  SMABasCamPool *pSVar8;
  void *pvVar9;
  SMAEqsPmeItemManagerWide *pSVar10;
  undefined8 uVar11;
  double dVar12;
  pme_srm_Phases local_res8 [8];
  SMAEqsPmeItemManagerFine *local_res10;
  SMAEqsPmeItemManagerWide *local_res18;
  omi_Timer local_60 [72];
  
                    /* 0xa8ab0  1335  ?Execute@pme_AmsReductionPhase@@UEAAXXZ */
  omi_Timer::omi_Timer(local_60);
  pbVar6 = omi_Singleton<bcu_ResourceMonitor>::Instance();
  bcu_ResourceMonitor::Mark(pbVar6,"AmsReductionInit-Start");
  pme_srm_Phases::EnterReductionPhase(local_res8);
  pme_AmsDataHeavy::CreateAmsReductionData(*(pme_AmsDataHeavy **)(this + 0x20));
  iVar1 = *(int *)(*(longlong *)(*(longlong *)(*(longlong *)(this + 0x20) + 0x10) + 0x60) + 0x2c);
  psVar7 = thr_GlobalSingleton<srm_ResourceManager>::Instance();
  pSVar8 = srm_ResourceManager::GetPool(psVar7,0x1f);
  pvVar9 = SMABasCamPool::Alloc(pSVar8,(longlong)iVar1 << 3);
  *(void **)(this + 0x28) = pvVar9;
  if (*(char *)(*(longlong *)(this + 0x20) + 0x40) == '\0') {
    local_res10 = mem_OperatorNewThrow(0xe0);
    uVar11 = 0;
    if (local_res10 != (SMAEqsPmeItemManagerFine *)0x0) {
      uVar11 = SMAEqsPmeItemManagerFine::SMAEqsPmeItemManagerFine
                         (local_res10,*(pme_AmsDataLight **)(this + 0x18),
                          *(pme_AmsDataHeavy **)(this + 0x20),
                          *(SMAEqsPmeSMPAuxData ***)(this + 0x28));
    }
    *(undefined8 *)(this + 0xe0) = uVar11;
  }
  else {
    pSVar10 = mem_OperatorNewThrow(0x60);
    local_res18 = pSVar10;
    if (pSVar10 == (SMAEqsPmeItemManagerWide *)0x0) {
      pSVar10 = (SMAEqsPmeItemManagerWide *)0x0;
    }
    else {
      ppSVar2 = *(SMAEqsPmeSMPAuxData ***)(this + 0x28);
      ppVar3 = *(pme_AmsDataHeavy **)(this + 0x20);
      ppVar4 = *(pme_AmsDataLight **)(this + 0x18);
      *(undefined8 *)(pSVar10 + 8) = *(undefined8 *)(*(longlong *)(ppVar3 + 0x10) + 0x58);
      *(undefined8 *)(pSVar10 + 0x10) = 0;
      *(undefined4 *)(pSVar10 + 0x18) = 0;
      *(undefined4 *)(pSVar10 + 0x1c) = *(undefined4 *)(ppVar4 + 0xc);
      *(undefined4 *)(pSVar10 + 0x20) =
           *(undefined4 *)(*(longlong *)(*(longlong *)(ppVar3 + 0x10) + 0x60) + 0x2c);
      *(undefined4 *)(pSVar10 + 0x48) = 0;
      SMAEqsPmeItemManagerWide::Init(pSVar10,ppVar4,ppVar3,ppSVar2);
    }
    *(SMAEqsPmeItemManagerWide **)(this + 0xe8) = pSVar10;
  }
  bcu_ResourceMonitor::Mark(pbVar6,"AmsReductionInit-End");
  bcu_ResourceMonitor::Mark(pbVar6,"AmsReduction-Start");
  omi_Timer::Reset(local_60);
  omi_Timer::Start(local_60);
  (**(code **)(*(longlong *)this + 0x10))(this,this + 0x30);
  omi_Timer::Stop(local_60);
  _File = *(FILE **)(*(longlong *)(this + 0x18) + 0x848);
  if (_File != (FILE *)0x0) {
    dVar12 = omi_Timer::GetElapsedTime(local_60);
    fprintf(_File,"------------------------------------------------------------\n");
    fprintf(_File," o Elapsed time for parallel AMS reduction phase = %9.2f    \n",
            (double)(float)dVar12);
    fprintf(_File,"------------------------------------------------------------\n");
    fflush(_File);
  }
  pbVar6 = omi_Singleton<bcu_ResourceMonitor>::Instance();
  bcu_ResourceMonitor::Mark(pbVar6,"AmsReduction-End");
  lVar5 = *(longlong *)(this + 0x20);
  if (*(char *)(lVar5 + 0x40) == '\0') {
    SMAEqsPmeTimeStructure::ReportTimes
              (*(SMAEqsPmeTimeStructure **)(lVar5 + 0x38),
               (char *)(*(longlong *)(this + 0x18) + 0x30));
    SMAEqsDynGpu::~SMAEqsDynGpu(*(SMAEqsDynGpu **)(*(longlong *)(this + 0x20) + 0x50));
  }
  else {
    SMAEqsPmeWideTimeStructure::ReportTimes
              (*(SMAEqsPmeWideTimeStructure **)(lVar5 + 0x48),
               (char *)(*(longlong *)(this + 0x18) + 0x30));
  }
  pme_AmsDataHeavy::ExitDebugPrintout(*(pme_AmsDataHeavy **)(this + 0x20));
  if (*(char *)(*(longlong *)(this + 0x20) + 0x40) == '\0') {
    this_00 = *(SMAEqsPmeItemManagerFine **)(this + 0xe0);
    if (this_00 != (SMAEqsPmeItemManagerFine *)0x0) {
      SMAEqsPmeItemManagerFine::~SMAEqsPmeItemManagerFine(this_00);
      mem_Free(this_00);
    }
    *(undefined8 *)(this + 0xe0) = 0;
  }
  else {
    pSVar10 = *(SMAEqsPmeItemManagerWide **)(this + 0xe8);
    if (pSVar10 != (SMAEqsPmeItemManagerWide *)0x0) {
      SMAEqsPmeItemManagerWide::~SMAEqsPmeItemManagerWide(pSVar10);
      mem_Free(pSVar10);
    }
    *(undefined8 *)(this + 0xe8) = 0;
  }
  pme_AmsDataHeavy::DeleteAmsReductionData(*(pme_AmsDataHeavy **)(this + 0x20));
  psVar7 = thr_GlobalSingleton<srm_ResourceManager>::Instance();
  pSVar8 = srm_ResourceManager::GetPool(psVar7,0x1f);
  SMABasCamPool::Free(pSVar8,*(void **)(this + 0x28));
  pme_srm_Phases::ExitReductionPhase((pme_srm_Phases *)&local_res10);
  return;
}



// ===== 0x1800a8d90  pme_AmsReductionPhase::ExecuteMultiThreaded =====

/* private: virtual void __cdecl pme_AmsReductionPhase::ExecuteMultiThreaded(class thr_Barrier &
   __ptr64) __ptr64 */

void __thiscall
pme_AmsReductionPhase::ExecuteMultiThreaded(pme_AmsReductionPhase *this,thr_Barrier *param_1)

{
  int iVar1;
  pme_AmsTask *this_00;
  SMABasAtiThreadTask *pSVar2;
  thr_ThreadPool *this_01;
  int iVar3;
  
                    /* 0xa8d90  1337
                       ?ExecuteMultiThreaded@pme_AmsReductionPhase@@EEAAXAEAVthr_Barrier@@@Z */
  iVar1 = *(int *)(*(longlong *)(this + 0x20) + 0x10c);
  iVar3 = 1;
  if (1 < iVar1) {
    do {
      this_00 = mem_OperatorNewThrow(0x20);
      if (this_00 == (pme_AmsTask *)0x0) {
        pSVar2 = (SMABasAtiThreadTask *)0x0;
      }
      else {
        pSVar2 = (SMABasAtiThreadTask *)
                 pme_AmsTask::pme_AmsTask(this_00,(pme_AmsPhase *)this,iVar3,iVar1,param_1);
      }
      this_01 = thr_GlobalSingleton<thr_ThreadPool>::Instance();
      thr_ThreadPool::RunTask(this_01,pSVar2,false,0);
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar1);
  }
  (**(code **)(*(longlong *)this + 8))(this,0);
                    /* WARNING: Could not recover jumptable at 0x0001800a8e39. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(longlong *)param_1 + 8))(param_1,iVar1);
  return;
}



// ===== 0x1800a8e40  pme_AmsReductionPhase::Exit =====

/* private: void __cdecl pme_AmsReductionPhase::Exit(void) __ptr64 */

void __thiscall pme_AmsReductionPhase::Exit(pme_AmsReductionPhase *this)

{
  longlong lVar1;
  SMAEqsPmeItemManagerWide *this_00;
  SMAEqsPmeItemManagerFine *this_01;
  bcu_ResourceMonitor *this_02;
  srm_ResourceManager *this_03;
  SMABasCamPool *this_04;
  pme_srm_Phases local_res8 [8];
  
                    /* 0xa8e40  1338  ?Exit@pme_AmsReductionPhase@@AEAAXXZ */
  this_02 = omi_Singleton<bcu_ResourceMonitor>::Instance();
  bcu_ResourceMonitor::Mark(this_02,"AmsReduction-End");
  lVar1 = *(longlong *)(this + 0x20);
  if (*(char *)(lVar1 + 0x40) == '\0') {
    SMAEqsPmeTimeStructure::ReportTimes
              (*(SMAEqsPmeTimeStructure **)(lVar1 + 0x38),
               (char *)(*(longlong *)(this + 0x18) + 0x30));
    SMAEqsDynGpu::~SMAEqsDynGpu(*(SMAEqsDynGpu **)(*(longlong *)(this + 0x20) + 0x50));
  }
  else {
    SMAEqsPmeWideTimeStructure::ReportTimes
              (*(SMAEqsPmeWideTimeStructure **)(lVar1 + 0x48),
               (char *)(*(longlong *)(this + 0x18) + 0x30));
  }
  pme_AmsDataHeavy::ExitDebugPrintout(*(pme_AmsDataHeavy **)(this + 0x20));
  if (*(char *)(*(longlong *)(this + 0x20) + 0x40) == '\0') {
    this_01 = *(SMAEqsPmeItemManagerFine **)(this + 0xe0);
    if (this_01 != (SMAEqsPmeItemManagerFine *)0x0) {
      SMAEqsPmeItemManagerFine::~SMAEqsPmeItemManagerFine(this_01);
      mem_Free(this_01);
    }
    *(undefined8 *)(this + 0xe0) = 0;
  }
  else {
    this_00 = *(SMAEqsPmeItemManagerWide **)(this + 0xe8);
    if (this_00 != (SMAEqsPmeItemManagerWide *)0x0) {
      SMAEqsPmeItemManagerWide::~SMAEqsPmeItemManagerWide(this_00);
      mem_Free(this_00);
    }
    *(undefined8 *)(this + 0xe8) = 0;
  }
  pme_AmsDataHeavy::DeleteAmsReductionData(*(pme_AmsDataHeavy **)(this + 0x20));
  this_03 = thr_GlobalSingleton<srm_ResourceManager>::Instance();
  this_04 = srm_ResourceManager::GetPool(this_03,0x1f);
  SMABasCamPool::Free(this_04,*(void **)(this + 0x28));
  pme_srm_Phases::ExitReductionPhase(local_res8);
  return;
}



// ===== 0x1800a8f60  pme_AmsReductionPhase::PhaseThreadTask =====

/* private: virtual void __cdecl pme_AmsReductionPhase::PhaseThreadTask(int) __ptr64 */

void __thiscall pme_AmsReductionPhase::PhaseThreadTask(pme_AmsReductionPhase *this,int param_1)

{
  int iVar1;
  longlong lVar2;
  SMAEqsPmeGpuDeviceManager *pSVar3;
  longlong lVar4;
  SMAEqsDynGpu *this_00;
  bool bVar5;
  thr_ThreadId *ptVar6;
  longlong lVar7;
  int iVar8;
  longlong lVar9;
  double dVar10;
  
                    /* 0xa8f60  2121  ?PhaseThreadTask@pme_AmsReductionPhase@@EEAAXH@Z */
  ptVar6 = thr_ThreadSingleton<thr_ThreadId>::Instance();
  *(int *)ptVar6 = param_1;
  lVar2 = *(longlong *)(this + 0x20);
  iVar1 = *(int *)(lVar2 + 0x110);
  iVar8 = *(int *)(lVar2 + 0x10c) - iVar1;
  if (iVar1 != 0) {
    pSVar3 = *(SMAEqsPmeGpuDeviceManager **)(lVar2 + 0x118);
    bVar5 = SMAEqsPmeGpuDeviceManager::IsGpuThread(pSVar3,param_1,iVar8);
    if (bVar5) {
      SMAEqsPmeGpuDeviceManager::GpuDeviceId(pSVar3,param_1,iVar8);
      SMAEqsDynGpu::~SMAEqsDynGpu((SMAEqsDynGpu *)pSVar3);
    }
  }
  lVar2 = *(longlong *)(this + 0x20);
  lVar9 = (longlong)param_1 * 0x30;
  if (*(char *)(lVar2 + 0x40) == '\0') {
    SMAEqsDynGpu::~SMAEqsDynGpu(*(SMAEqsDynGpu **)(lVar2 + 0x50));
    omi_Timer::Start((omi_Timer *)
                     (*(longlong *)(*(longlong *)(*(longlong *)(this + 0x20) + 0x38) + 0x18) + lVar9
                     ));
    do {
      bVar5 = SMAEqsPmeItemManagerFine::NextItem
                        (*(SMAEqsPmeItemManagerFine **)(this + 0xe0),param_1);
    } while (bVar5);
    lVar2 = *(longlong *)(*(longlong *)(this + 0x20) + 0x38);
    omi_Timer::Stop((omi_Timer *)(*(longlong *)(lVar2 + 0x18) + lVar9));
    lVar4 = *(longlong *)(lVar2 + 0x10);
    lVar7 = (longlong)(*(int *)(lVar2 + 4) * param_1);
    dVar10 = omi_Timer::GetElapsedTime((omi_Timer *)(*(longlong *)(lVar2 + 0x18) + lVar9));
    this_00 = *(SMAEqsDynGpu **)(*(longlong *)(this + 0x20) + 0x50);
    *(double *)(lVar4 + lVar7 * 8) = dVar10 + *(double *)(lVar4 + lVar7 * 8);
    SMAEqsDynGpu::~SMAEqsDynGpu(this_00);
  }
  else {
    omi_Timer::Start((omi_Timer *)(*(longlong *)(*(longlong *)(lVar2 + 0x48) + 0x10) + lVar9));
    do {
      bVar5 = SMAEqsPmeItemManagerWide::NextItem
                        (*(SMAEqsPmeItemManagerWide **)(this + 0xe8),param_1);
    } while (bVar5);
    lVar2 = *(longlong *)(*(longlong *)(this + 0x20) + 0x48);
    omi_Timer::Stop((omi_Timer *)(*(longlong *)(lVar2 + 0x10) + lVar9));
    lVar4 = *(longlong *)(lVar2 + 8);
    lVar7 = (longlong)(*(int *)(lVar2 + 4) * param_1);
    dVar10 = omi_Timer::GetElapsedTime((omi_Timer *)(*(longlong *)(lVar2 + 0x10) + lVar9));
    *(double *)(lVar4 + lVar7 * 8) = dVar10 + *(double *)(lVar4 + lVar7 * 8);
  }
  if (iVar1 != 0) {
    pSVar3 = *(SMAEqsPmeGpuDeviceManager **)(*(longlong *)(this + 0x20) + 0x118);
    bVar5 = SMAEqsPmeGpuDeviceManager::IsGpuThread(pSVar3,param_1,iVar8);
    if (bVar5) {
      SMAEqsPmeGpuDeviceManager::GpuDeviceId(pSVar3,param_1,iVar8);
      SMAEqsDynGpu::~SMAEqsDynGpu((SMAEqsDynGpu *)pSVar3);
    }
  }
  return;
}

