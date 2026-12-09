
/* public: __cdecl SMAEqsPmeSmpAmsRecovery::SMAEqsPmeSmpAmsRecovery(int,int,int,int,struct
   SMAEqsPmeItemStructure * __ptr64,struct SMAEqsPmeItemOffsets * __ptr64,int,int const *
   __ptr64,class pme_SymbolicFactor * __ptr64,class pme_EigenSolutionData * __ptr64,char const *
   __ptr64,char const * __ptr64,struct pme_SolverParameters const * __ptr64,class dmpC_CommContainer
   * __ptr64,class SMAEqsPmeGpuDeviceManager * __ptr64,int,struct _iobuf * __ptr64) __ptr64 */

SMAEqsPmeSmpAmsRecovery * __thiscall
SMAEqsPmeSmpAmsRecovery::SMAEqsPmeSmpAmsRecovery
          (SMAEqsPmeSmpAmsRecovery *this,int param_1,int param_2,int param_3,int param_4,
          SMAEqsPmeItemStructure *param_5,SMAEqsPmeItemOffsets *param_6,int param_7,int *param_8,
          pme_SymbolicFactor *param_9,pme_EigenSolutionData *param_10,char *param_11,char *param_12,
          pme_SolverParameters *param_13,dmpC_CommContainer *param_14,
          SMAEqsPmeGpuDeviceManager *param_15,int param_16,_iobuf *param_17)

{
  SMAEqsPmeSmpAmsRecovery *pSVar1;
  double dVar2;
  int iVar3;
  pme_SolverParameters *ppVar4;
  int iVar5;
  uint uVar6;
  char *pcVar7;
  srm_ResourceManager *this_00;
  SMABasCamPool *pSVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  thr_ThreadPool *this_01;
  SMABasCamCacheManager *pSVar11;
  
  ppVar4 = param_13;
                    /* 0x588e0  117
                       ??0SMAEqsPmeSmpAmsRecovery@@QEAA@HHHHPEAUSMAEqsPmeItemStructure@@PEAUSMAEqsPmeItemOffsets@@HPEBHPEAVpme_SymbolicFactor@@PEAVpme_EigenSolutionData@@PEBD5PEBUpme_SolverParameters@@PEAVdmpC_CommContainer@@PEAVSMAEqsPmeGpuDeviceManager@@HPEAU_iobuf@@@Z
                        */
  iVar3 = param_7;
  *(dmpC_CommContainer **)this = param_14;
  *(undefined4 *)(this + 8) = *(undefined4 *)(param_13 + 0x6c);
  *(undefined4 *)(this + 0xc) = *(undefined4 *)(param_13 + 0x6c);
  *(pme_SolverParameters **)(this + 0x10) = param_13;
  uVar10 = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(int *)(this + 0x28) = param_1;
  *(int *)(this + 0x2c) = param_4;
  *(int *)(this + 0x30) = param_2;
  *(int *)(this + 0x34) = param_3;
  *(int *)(this + 0x38) = param_16;
  *(undefined4 *)(this + 0x3c) = *(undefined4 *)(param_13 + 0xa4);
  this[0x40] = (SMAEqsPmeSmpAmsRecovery)(param_7 != 0);
  *(pme_SymbolicFactor **)(this + 0x48) = param_9;
  *(undefined8 *)(this + 0x50) = 0;
  *(pme_EigenSolutionData **)(this + 0x58) = param_10;
  *(undefined8 *)(this + 0x60) = 0;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined8 *)(this + 0x70) = 0;
  *(undefined4 *)(this + 0x78) = *(undefined4 *)(param_10 + 0x42c);
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined8 *)(this + 0x88) = 0;
  *(undefined4 *)(this + 0x90) = *(undefined4 *)(param_13 + 0x58);
  thr_Barrier::thr_Barrier((thr_Barrier *)(this + 0x98));
  *(undefined8 *)(this + 0x148) = 0;
  *(undefined4 *)(this + 0x150) = 0;
  *(undefined8 *)(this + 0x158) = 0;
  *(undefined8 *)(this + 0x160) = 0;
  *(undefined8 *)(this + 0x168) = 0;
  *(undefined8 *)(this + 0x170) = 0;
  this[0x178] = (SMAEqsPmeSmpAmsRecovery)0x0;
  *(undefined4 *)(this + 0x17c) = *(undefined4 *)(ppVar4 + 0x70);
  *(undefined8 *)(this + 0x180) = 0;
  *(undefined4 *)(this + 0x188) = 0;
  *(SMAEqsPmeGpuDeviceManager **)(this + 400) = param_15;
  *(char **)(this + 0x198) = param_11;
  *(char **)(this + 0x1a0) = param_12;
  *(undefined4 *)(this + 0x1a8) = 0;
  *(_iobuf **)(this + 0x1b0) = param_17;
  *(undefined8 *)(this + 0x1c0) = 0;
  pcVar7 = getenv("ABA_PAMS_VERBOSE");
  if (pcVar7 != (char *)0x0) {
    pcVar7 = getenv("ABA_PAMS_VERBOSE");
    iVar5 = atoi(pcVar7);
    *(int *)(this + 0x1a8) = iVar5;
  }
  if (((*(int *)(*(longlong *)(this + 0x58) + 0x404) != *(int *)(this + 0x2c)) ||
      (*(int *)(*(longlong *)(this + 0x58) + 0x408) != *(int *)(this + 0x34))) &&
     (*(FILE **)(this + 0x1b0) != (FILE *)0x0)) {
    fprintf(*(FILE **)(this + 0x1b0),"***ERROR: Basic dimemsions are not matched.\n");
    fflush(*(FILE **)(this + 0x1b0));
  }
  param_14 = mem_OperatorNewThrow(1);
  *(dmpC_CommContainer **)(this + 0x20) = param_14;
  this_00 = thr_GlobalSingleton<srm_ResourceManager>::Instance();
  pSVar8 = srm_ResourceManager::GetPool(this_00,0x1f);
  *(SMABasCamPool **)(this + 0x18) = pSVar8;
  param_14 = mem_OperatorNewThrow(0x58);
  uVar9 = uVar10;
  if (param_14 != (dmpC_CommContainer *)0x0) {
    param_4 = 0;
    uVar9 = pme_Phase5Timer::pme_Phase5Timer
                      ((pme_Phase5Timer *)param_14,*(_iobuf **)(this + 0x1b0),&param_4,
                       (bool)this[0x40]);
  }
  *(undefined8 *)(this + 0x1b8) = uVar9;
  if (*(int *)(this + 0x17c) != 0) {
    pSVar1 = *(SMAEqsPmeSmpAmsRecovery **)(this + 400);
    if (pSVar1 == (SMAEqsPmeSmpAmsRecovery *)0x0) {
      *(undefined4 *)(this + 0x17c) = 0;
      this[0x178] = (SMAEqsPmeSmpAmsRecovery)0x0;
    }
    else {
      iVar5 = *(int *)(pSVar1 + 4);
      *(int *)(this + 0x17c) = iVar5;
      this[0x178] = *pSVar1;
      *(int *)(this + 8) = *(int *)(this + 8) + iVar5;
    }
  }
  if (*(FILE **)(this + 0x1b0) != (FILE *)0x0) {
    fprintf(*(FILE **)(this + 0x1b0)," %s\n","CreateSubstrTransData-Start");
    fflush(*(FILE **)(this + 0x1b0));
  }
  SetupSubstructureTransData(this,param_5,param_6,param_8,iVar3);
  if (*(FILE **)(this + 0x1b0) != (FILE *)0x0) {
    fprintf(*(FILE **)(this + 0x1b0)," %s\n","CreateSubstrTransData-End");
    fflush(*(FILE **)(this + 0x1b0));
  }
  CreateReducedEigenModesBlockManager(this);
  if (*(int *)(this + 0x78) != 0) {
    CreateDynamicEigenModesBlockManager(this);
  }
  if (this[0x40] == (SMAEqsPmeSmpAmsRecovery)0x0) {
    param_14 = mem_OperatorNewThrow(0x98);
    uVar9 = uVar10;
    if (param_14 != (dmpC_CommContainer *)0x0) {
      uVar9 = SMAEqsPmeSmpFullRecoveryManager::SMAEqsPmeSmpFullRecoveryManager
                        ((SMAEqsPmeSmpFullRecoveryManager *)param_14,*(int *)(this + 0xc),
                         *(int *)(this + 0x28),*(pme_SubstructureTransData **)(this + 0x50),
                         *(_iobuf **)(this + 0x1b0));
    }
    *(undefined8 *)(this + 0x160) = uVar9;
  }
  else {
    param_14 = mem_OperatorNewThrow(0x68);
    uVar9 = uVar10;
    if (param_14 != (dmpC_CommContainer *)0x0) {
      uVar9 = pme_SmpRecoveryManager::pme_SmpRecoveryManager
                        ((pme_SmpRecoveryManager *)param_14,*(int *)(this + 0xc),
                         *(int *)(this + 0x28),*(pme_SubstructureTransData **)(this + 0x50),
                         *(_iobuf **)(this + 0x1b0));
    }
    *(undefined8 *)(this + 0x158) = uVar9;
  }
  pcVar7 = getenv("ABA_PAMS_MEMORY_MAP");
  if (pcVar7 != (char *)0x0) {
    param_14 = mem_OperatorNewThrow(0x430);
    if (param_14 != (dmpC_CommContainer *)0x0) {
      uVar10 = SMAEqsPmeMemoryMap::SMAEqsPmeMemoryMap
                         ((SMAEqsPmeMemoryMap *)param_14,*(char **)(this + 0x1a0));
    }
    *(undefined8 *)(this + 0x1c0) = uVar10;
  }
  if (*(longlong *)(this + 0x1b0) != 0) {
    this_01 = thr_GlobalSingleton<thr_ThreadPool>::Instance();
    uVar6 = thr_ThreadPool::GetNumberOfWorkerThreads(this_01);
    fprintf(*(FILE **)(this + 0x1b0),
            "\n ===================  Start of PAMS Recovery Phase  ===================\n\n");
    fprintf(*(FILE **)(this + 0x1b0)," number of global dofs         = %10d\n",
            (ulonglong)*(uint *)(this + 0x30));
    fprintf(*(FILE **)(this + 0x1b0)," number of global modes        = %10d\n",
            (ulonglong)*(uint *)(this + 0x34));
    fprintf(*(FILE **)(this + 0x1b0)," number of substructure modes  = %10d\n",
            (ulonglong)*(uint *)(this + 0x2c));
    fprintf(*(FILE **)(this + 0x1b0)," number of retained dofs       = %10d\n",
            (ulonglong)*(uint *)(this + 0x3c));
    fprintf(*(FILE **)(this + 0x1b0)," number of substructures       = %10d\n",
            (ulonglong)*(uint *)(this + 0x28));
    pcVar7 = "full";
    if (this[0x40] != (SMAEqsPmeSmpAmsRecovery)0x0) {
      pcVar7 = "selective";
    }
    fprintf(*(FILE **)(this + 0x1b0)," selective or full recovery?   = %10s\n",pcVar7);
    fprintf(*(FILE **)(this + 0x1b0)," number of threads             = %10d\n",
            (ulonglong)*(uint *)(this + 8));
    fprintf(*(FILE **)(this + 0x1b0)," number of worker threads      = %10d\n",(ulonglong)uVar6);
    fprintf(*(FILE **)(this + 0x1b0)," number of solver threads      = %10d\n",
            (ulonglong)*(uint *)(this + 0xc));
    fprintf(*(FILE **)(this + 0x1b0)," number of gpus available      = %10d\n",
            (ulonglong)*(uint *)(this + 0x17c));
    pcVar7 = "false";
    if (this[0x178] != (SMAEqsPmeSmpAmsRecovery)0x0) {
      pcVar7 = "true";
    }
    fprintf(*(FILE **)(this + 0x1b0)," is GPU available for use      = %10s\n",pcVar7);
    fprintf(*(FILE **)(this + 0x1b0)," block size for block managers = %10d\n",
            (ulonglong)*(uint *)(this + 0x38));
    pSVar11 = SMABasAtiGlobalSingleton<SMABasCamCacheManager>::Instance();
    dVar2 = (double)(*(longlong *)(pSVar11 + 0x18) - *(longlong *)(pSVar11 + 0x20));
    if (*(longlong *)(pSVar11 + 0x18) - *(longlong *)(pSVar11 + 0x20) < 0) {
      dVar2 = dVar2 + 1.8446744073709552e+19;
    }
    fprintf(*(FILE **)(this + 0x1b0)," memory available for recovery = %15.6f MB\n",
            dVar2 * 0.0009765625 * 0.0009765625);
    fflush(*(FILE **)(this + 0x1b0));
  }
  return this;
}

