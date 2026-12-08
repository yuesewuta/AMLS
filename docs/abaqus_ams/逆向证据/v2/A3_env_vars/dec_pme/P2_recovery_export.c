// ===== 0x1800588e0  SMAEqsPmeSmpAmsRecovery::SMAEqsPmeSmpAmsRecovery =====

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



// ===== 0x18009b950  pme_AmsRecovery::pme_AmsRecovery =====

/* public: __cdecl pme_AmsRecovery::pme_AmsRecovery(int,int,int,int,struct pme_SubstructureData *
   __ptr64,class pme_DmpBlockData * __ptr64,int,int const * __ptr64,class pme_SymbolicFactor *
   __ptr64,struct pme_SuperNodeStructure * __ptr64,class pme_EigenSolutionData * __ptr64,char const
   * __ptr64,char const * __ptr64,struct pme_SolverParameters * __ptr64,class dmpC_CommContainer *
   __ptr64,int,struct _iobuf * __ptr64) __ptr64 */

pme_AmsRecovery * __thiscall
pme_AmsRecovery::pme_AmsRecovery
          (pme_AmsRecovery *this,int param_1,int param_2,int param_3,int param_4,
          pme_SubstructureData *param_5,pme_DmpBlockData *param_6,int param_7,int *param_8,
          pme_SymbolicFactor *param_9,pme_SuperNodeStructure *param_10,
          pme_EigenSolutionData *param_11,char *param_12,char *param_13,
          pme_SolverParameters *param_14,dmpC_CommContainer *param_15,int param_16,_iobuf *param_17)

{
  uint uVar1;
  undefined1 auVar2 [16];
  double dVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  SMABasCamCacheManager *pSVar7;
  longlong lVar8;
  __uint64 _Var9;
  void *pvVar10;
  pme_SubstructureTransData *ppVar11;
  FILE *_File;
  _iobuf *p_Var12;
  pme_SuperNodeStructure *ppVar13;
  longlong lVar14;
  ulonglong uVar15;
  
                    /* 0x9b950  172
                       ??0pme_AmsRecovery@@QEAA@HHHHPEAUpme_SubstructureData@@PEAVpme_DmpBlockData@@HPEBHPEAVpme_SymbolicFactor@@PEAUpme_SuperNodeStructure@@PEAVpme_EigenSolutionData@@PEBD6PEAUpme_SolverParameters@@PEAVdmpC_CommContainer@@HPEAU_iobuf@@@Z
                        */
  iVar4 = param_7;
  *(dmpC_CommContainer **)this = param_15;
  *(undefined4 *)(this + 8) = *(undefined4 *)(param_14 + 0x6c);
  *(pme_SolverParameters **)(this + 0x10) = param_14;
  *(int *)(this + 0x18) = param_1;
  *(int *)(this + 0x1c) = param_4;
  *(int *)(this + 0x20) = param_2;
  *(int *)(this + 0x24) = param_3;
  *(int *)(this + 0x28) = param_16;
  this[0x2c] = (pme_AmsRecovery)(param_7 != 0);
  *(pme_SymbolicFactor **)(this + 0x30) = param_9;
  lVar14 = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x48) = 0;
  *(pme_EigenSolutionData **)(this + 0x50) = param_11;
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined8 *)(this + 0x60) = 0;
  *(char **)(this + 0x68) = param_12;
  *(char **)(this + 0x70) = param_13;
  *(undefined4 *)(this + 0x78) = 0;
  *(_iobuf **)(this + 0x80) = param_17;
  pcVar6 = getenv("ABA_PAMS_VERBOSE");
  if (pcVar6 != (char *)0x0) {
    pcVar6 = getenv("ABA_PAMS_VERBOSE");
    iVar5 = atoi(pcVar6);
    *(int *)(this + 0x78) = iVar5;
  }
  _File = (FILE *)0x0;
  if (*(FILE **)(this + 0x80) != (FILE *)0x0) {
    fprintf(*(FILE **)(this + 0x80),
            "\n ===================  Start of PAMS Recovery Phase  ===================\n\n");
    fprintf(*(FILE **)(this + 0x80)," number of global dofs         = %10d\n",
            (ulonglong)*(uint *)(this + 0x20));
    fprintf(*(FILE **)(this + 0x80)," number of global modes        = %10d\n",
            (ulonglong)*(uint *)(this + 0x24));
    fprintf(*(FILE **)(this + 0x80)," number of substructure modes  = %10d\n",
            (ulonglong)*(uint *)(this + 0x1c));
    fprintf(*(FILE **)(this + 0x80)," number of substructures       = %10d\n",
            (ulonglong)*(uint *)(this + 0x18));
    pcVar6 = "full";
    if (this[0x2c] != (pme_AmsRecovery)0x0) {
      pcVar6 = "selective";
    }
    fprintf(*(FILE **)(this + 0x80)," selective or full recovery?   = %10s\n",pcVar6);
    fprintf(*(FILE **)(this + 0x80)," block size for block managers = %10d\n",
            (ulonglong)*(uint *)(this + 0x28));
    pSVar7 = SMABasAtiGlobalSingleton<SMABasCamCacheManager>::Instance();
    dVar3 = (double)(*(longlong *)(pSVar7 + 0x18) - *(longlong *)(pSVar7 + 0x20));
    if (*(longlong *)(pSVar7 + 0x18) - *(longlong *)(pSVar7 + 0x20) < 0) {
      dVar3 = dVar3 + 1.8446744073709552e+19;
    }
    fprintf(*(FILE **)(this + 0x80)," memory available for recovery = %15.6f MB\n",
            dVar3 * 0.0009765625 * 0.0009765625);
    fflush(*(FILE **)(this + 0x80));
    _File = *(FILE **)(this + 0x80);
  }
  if (((*(int *)(*(longlong *)(this + 0x50) + 0x404) != *(int *)(this + 0x1c)) ||
      (*(int *)(*(longlong *)(this + 0x50) + 0x408) != *(int *)(this + 0x24))) &&
     (_File != (FILE *)0x0)) {
    fprintf(_File,"***ERROR: Basic dimemsions are not matched.\n");
    fflush(*(FILE **)(this + 0x80));
  }
  param_15 = mem_OperatorNewThrow(1);
  *(dmpC_CommContainer **)(this + 0x60) = param_15;
  param_15 = mem_OperatorNewThrow(0x58);
  lVar8 = lVar14;
  if (param_15 != (dmpC_CommContainer *)0x0) {
    param_4 = 0;
    lVar8 = pme_Phase5Timer::pme_Phase5Timer
                      ((pme_Phase5Timer *)param_15,*(_iobuf **)(this + 0x80),&param_4,
                       (bool)this[0x2c]);
  }
  *(longlong *)(this + 0x88) = lVar8;
  uVar1 = *(uint *)(*(longlong *)(this + 0x30) + 0x2c);
  auVar2._8_8_ = 0;
  auVar2._0_8_ = (longlong)(int)uVar1;
  _Var9 = SUB168(ZEXT816(4) * auVar2,0);
  if (SUB168(ZEXT816(4) * auVar2,8) != 0) {
    _Var9 = 0xffffffffffffffff;
  }
  pvVar10 = mem_OperatorNewThrowBuiltin(_Var9);
  *(void **)(this + 0x38) = pvVar10;
  if (0 < (int)uVar1) {
    ppVar13 = param_10 + 4;
    uVar15 = (ulonglong)uVar1;
    do {
      *(undefined4 *)(lVar14 + *(longlong *)(this + 0x38)) = *(undefined4 *)ppVar13;
      ppVar13 = ppVar13 + 0x30;
      lVar14 = lVar14 + 4;
      uVar15 = uVar15 - 1;
    } while (uVar15 != 0);
  }
  p_Var12 = (_iobuf *)0x0;
  if (*(FILE **)(this + 0x80) != (FILE *)0x0) {
    fprintf(*(FILE **)(this + 0x80),"%s\n","[PAMS-5] CreateSubstrTransData-Start");
    fflush(*(FILE **)(this + 0x80));
    p_Var12 = *(_iobuf **)(this + 0x80);
  }
  ppVar11 = pme_SetupSubstructureTransData
                      (param_5,*(int *)(this + 0x18),param_6,param_8,iVar4,p_Var12,
                       *(int *)(this + 0x78));
  *(pme_SubstructureTransData **)(this + 0x48) = ppVar11;
  if (*(FILE **)(this + 0x80) != (FILE *)0x0) {
    fprintf(*(FILE **)(this + 0x80),"%s\n","[PAMS-5] CreateSubstrTransData-End");
    fflush(*(FILE **)(this + 0x80));
  }
  CreateReducedEigenModesBlockManager(this);
  return this;
}



// ===== 0x18010ce50  pme_SmpAmsRecovery::pme_SmpAmsRecovery =====

/* public: __cdecl pme_SmpAmsRecovery::pme_SmpAmsRecovery(int,int,int,int,struct
   pme_SubstructureData * __ptr64,class pme_DmpBlockData * __ptr64,int,int const * __ptr64,class
   pme_SymbolicFactor * __ptr64,struct pme_SuperNodeStructure * __ptr64,class pme_EigenSolutionData
   * __ptr64,char const * __ptr64,char const * __ptr64,struct pme_SolverParameters * __ptr64,class
   dmpC_CommContainer * __ptr64,int,struct _iobuf * __ptr64) __ptr64 */

pme_SmpAmsRecovery * __thiscall
pme_SmpAmsRecovery::pme_SmpAmsRecovery
          (pme_SmpAmsRecovery *this,int param_1,int param_2,int param_3,int param_4,
          pme_SubstructureData *param_5,pme_DmpBlockData *param_6,int param_7,int *param_8,
          pme_SymbolicFactor *param_9,pme_SuperNodeStructure *param_10,
          pme_EigenSolutionData *param_11,char *param_12,char *param_13,
          pme_SolverParameters *param_14,dmpC_CommContainer *param_15,int param_16,_iobuf *param_17)

{
  uint uVar1;
  undefined1 auVar2 [16];
  double dVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  SMABasCamCacheManager *pSVar7;
  srm_ResourceManager *this_00;
  SMABasCamPool *pSVar8;
  longlong lVar9;
  __uint64 _Var10;
  void *pvVar11;
  pme_SubstructureTransData *ppVar12;
  longlong lVar13;
  FILE *_File;
  _iobuf *p_Var14;
  pme_SuperNodeStructure *ppVar15;
  ulonglong uVar16;
  
  ppVar15 = param_10;
                    /* 0x10ce50  276
                       ??0pme_SmpAmsRecovery@@QEAA@HHHHPEAUpme_SubstructureData@@PEAVpme_DmpBlockData@@HPEBHPEAVpme_SymbolicFactor@@PEAUpme_SuperNodeStructure@@PEAVpme_EigenSolutionData@@PEBD6PEAUpme_SolverParameters@@PEAVdmpC_CommContainer@@HPEAU_iobuf@@@Z
                        */
  iVar4 = param_7;
  *(dmpC_CommContainer **)this = param_15;
  *(undefined4 *)(this + 8) = *(undefined4 *)(param_14 + 0x6c);
  *(pme_SolverParameters **)(this + 0x10) = param_14;
  lVar13 = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(int *)(this + 0x28) = param_1;
  *(int *)(this + 0x2c) = param_4;
  *(int *)(this + 0x30) = param_2;
  *(int *)(this + 0x34) = param_3;
  *(int *)(this + 0x38) = param_16;
  this[0x3c] = (pme_SmpAmsRecovery)(param_7 != 0);
  *(pme_SymbolicFactor **)(this + 0x40) = param_9;
  *(pme_SuperNodeStructure **)(this + 0x48) = param_10;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined8 *)(this + 0x60) = 0;
  *(pme_EigenSolutionData **)(this + 0x68) = param_11;
  *(undefined8 *)(this + 0x70) = 0;
  thr_Barrier::thr_Barrier((thr_Barrier *)(this + 0x78));
  *(undefined8 *)(this + 0x128) = 0;
  *(undefined4 *)(this + 0x130) = 0;
  *(char **)(this + 0x148) = param_12;
  *(char **)(this + 0x150) = param_13;
  *(undefined4 *)(this + 0x158) = 0;
  *(_iobuf **)(this + 0x160) = param_17;
  *(undefined8 *)(this + 0x170) = 0;
  pcVar6 = getenv("ABA_PAMS_VERBOSE");
  if (pcVar6 != (char *)0x0) {
    pcVar6 = getenv("ABA_PAMS_VERBOSE");
    iVar5 = atoi(pcVar6);
    *(int *)(this + 0x158) = iVar5;
  }
  _File = (FILE *)0x0;
  if (*(FILE **)(this + 0x160) != (FILE *)0x0) {
    fprintf(*(FILE **)(this + 0x160),
            "\n ===================  Start of PAMS Recovery Phase  ===================\n\n");
    fprintf(*(FILE **)(this + 0x160)," number of global dofs         = %10d\n",
            (ulonglong)*(uint *)(this + 0x30));
    fprintf(*(FILE **)(this + 0x160)," number of global modes        = %10d\n",
            (ulonglong)*(uint *)(this + 0x34));
    fprintf(*(FILE **)(this + 0x160)," number of substructure modes  = %10d\n",
            (ulonglong)*(uint *)(this + 0x2c));
    fprintf(*(FILE **)(this + 0x160)," number of substructures       = %10d\n",
            (ulonglong)*(uint *)(this + 0x28));
    pcVar6 = "full";
    if (this[0x3c] != (pme_SmpAmsRecovery)0x0) {
      pcVar6 = "selective";
    }
    fprintf(*(FILE **)(this + 0x160)," selective or full recovery?   = %10s\n",pcVar6);
    fprintf(*(FILE **)(this + 0x160)," number of threads             = %10d\n",
            (ulonglong)*(uint *)(this + 8));
    fprintf(*(FILE **)(this + 0x160)," block size for block managers = %10d\n",
            (ulonglong)*(uint *)(this + 0x38));
    pSVar7 = SMABasAtiGlobalSingleton<SMABasCamCacheManager>::Instance();
    dVar3 = (double)(*(longlong *)(pSVar7 + 0x18) - *(longlong *)(pSVar7 + 0x20));
    if (*(longlong *)(pSVar7 + 0x18) - *(longlong *)(pSVar7 + 0x20) < 0) {
      dVar3 = dVar3 + 1.8446744073709552e+19;
    }
    fprintf(*(FILE **)(this + 0x160)," memory available for recovery = %15.6f MB\n",
            dVar3 * 0.0009765625 * 0.0009765625);
    fflush(*(FILE **)(this + 0x160));
    _File = *(FILE **)(this + 0x160);
  }
  if (((*(int *)(*(longlong *)(this + 0x68) + 0x404) != *(int *)(this + 0x2c)) ||
      (*(int *)(*(longlong *)(this + 0x68) + 0x408) != *(int *)(this + 0x34))) &&
     (_File != (FILE *)0x0)) {
    fprintf(_File,"***ERROR: Basic dimemsions are not matched.\n");
    fflush(*(FILE **)(this + 0x160));
  }
  param_15 = mem_OperatorNewThrow(1);
  *(dmpC_CommContainer **)(this + 0x20) = param_15;
  this_00 = thr_GlobalSingleton<srm_ResourceManager>::Instance();
  pSVar8 = srm_ResourceManager::GetPool(this_00,0x1f);
  *(SMABasCamPool **)(this + 0x18) = pSVar8;
  param_15 = mem_OperatorNewThrow(0x58);
  lVar9 = lVar13;
  if (param_15 != (dmpC_CommContainer *)0x0) {
    param_4 = 0;
    lVar9 = pme_Phase5Timer::pme_Phase5Timer
                      ((pme_Phase5Timer *)param_15,*(_iobuf **)(this + 0x160),&param_4,
                       (bool)this[0x3c]);
  }
  *(longlong *)(this + 0x168) = lVar9;
  uVar1 = *(uint *)(*(longlong *)(this + 0x40) + 0x2c);
  auVar2._8_8_ = 0;
  auVar2._0_8_ = (longlong)(int)uVar1;
  _Var10 = SUB168(ZEXT816(4) * auVar2,0);
  if (SUB168(ZEXT816(4) * auVar2,8) != 0) {
    _Var10 = 0xffffffffffffffff;
  }
  pvVar11 = mem_OperatorNewThrowBuiltin(_Var10);
  *(void **)(this + 0x50) = pvVar11;
  if (0 < (int)uVar1) {
    ppVar15 = ppVar15 + 4;
    uVar16 = (ulonglong)uVar1;
    lVar9 = lVar13;
    do {
      *(undefined4 *)(lVar9 + *(longlong *)(this + 0x50)) = *(undefined4 *)ppVar15;
      ppVar15 = ppVar15 + 0x30;
      lVar9 = lVar9 + 4;
      uVar16 = uVar16 - 1;
    } while (uVar16 != 0);
  }
  p_Var14 = (_iobuf *)0x0;
  if (*(FILE **)(this + 0x160) != (FILE *)0x0) {
    fprintf(*(FILE **)(this + 0x160),"%s\n","[PAMS-5] CreateSubstrTransData-Start");
    fflush(*(FILE **)(this + 0x160));
    p_Var14 = *(_iobuf **)(this + 0x160);
  }
  ppVar12 = pme_SetupSubstructureTransData
                      (param_5,*(int *)(this + 0x28),param_6,param_8,iVar4,p_Var14,
                       *(int *)(this + 0x158));
  *(pme_SubstructureTransData **)(this + 0x60) = ppVar12;
  if (*(FILE **)(this + 0x160) != (FILE *)0x0) {
    fprintf(*(FILE **)(this + 0x160),"%s\n","[PAMS-5] CreateSubstrTransData-End");
    fflush(*(FILE **)(this + 0x160));
  }
  CreateReducedEigenModesBlockManager(this);
  param_15 = mem_OperatorNewThrow(0x68);
  lVar9 = lVar13;
  if (param_15 != (dmpC_CommContainer *)0x0) {
    lVar9 = pme_SmpRecoveryManager::pme_SmpRecoveryManager
                      ((pme_SmpRecoveryManager *)param_15,*(int *)(this + 8),*(int *)(this + 0x28),
                       *(pme_SubstructureTransData **)(this + 0x60),*(_iobuf **)(this + 0x160));
  }
  *(longlong *)(this + 0x138) = lVar9;
  param_15 = mem_OperatorNewThrow(0x98);
  lVar9 = lVar13;
  if (param_15 != (dmpC_CommContainer *)0x0) {
    lVar9 = SMAEqsPmeSmpFullRecoveryManager::SMAEqsPmeSmpFullRecoveryManager
                      ((SMAEqsPmeSmpFullRecoveryManager *)param_15,*(int *)(this + 8),
                       *(int *)(this + 0x28),*(pme_SubstructureTransData **)(this + 0x60),
                       *(_iobuf **)(this + 0x160));
  }
  *(longlong *)(this + 0x140) = lVar9;
  pcVar6 = getenv("ABA_PAMS_MEMORY_MAP");
  if (pcVar6 != (char *)0x0) {
    param_15 = mem_OperatorNewThrow(0x430);
    if (param_15 != (dmpC_CommContainer *)0x0) {
      lVar13 = SMAEqsPmeMemoryMap::SMAEqsPmeMemoryMap
                         ((SMAEqsPmeMemoryMap *)param_15,*(char **)(this + 0x150));
    }
    *(longlong *)(this + 0x170) = lVar13;
  }
  return this;
}



// ===== 0x18011f400  pme_SmpReducedEigenSolver::pme_SmpReducedEigenSolver =====

/* public: __cdecl pme_SmpReducedEigenSolver::pme_SmpReducedEigenSolver(struct pme_SolverParameters
   const * __ptr64,class pme_TrimSubstructureTree * __ptr64,char const * __ptr64,char const *
   __ptr64,class dmpC_CommContainer * __ptr64,class SMAEqsPmeGpuDeviceManager * __ptr64,int,struct
   _iobuf * __ptr64) __ptr64 */

pme_SmpReducedEigenSolver * __thiscall
pme_SmpReducedEigenSolver::pme_SmpReducedEigenSolver
          (pme_SmpReducedEigenSolver *this,pme_SolverParameters *param_1,
          pme_TrimSubstructureTree *param_2,char *param_3,char *param_4,dmpC_CommContainer *param_5,
          SMAEqsPmeGpuDeviceManager *param_6,int param_7,_iobuf *param_8)

{
  pme_SmpReducedEigenSolver *ppVar1;
  int iVar2;
  char *pcVar3;
  void *pvVar4;
  pme_Phase4Timer *this_00;
  undefined8 uVar5;
  SMAEqsPmeThreadTimer *this_01;
  undefined8 uVar6;
  SMABasCamCacheManager *pSVar7;
  undefined4 uVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  undefined4 uVar12;
  
                    /* 0x11f400  279
                       ??0pme_SmpReducedEigenSolver@@QEAA@PEBUpme_SolverParameters@@PEAVpme_TrimSubstructureTree@@PEBD2PEAVdmpC_CommContainer@@PEAVSMAEqsPmeGpuDeviceManager@@HPEAU_iobuf@@@Z
                        */
  *(dmpC_CommContainer **)this = param_5;
  *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 0x6c);
  *(undefined4 *)(this + 0xc) = *(undefined4 *)(param_1 + 0x70);
  this[0x10] = (pme_SmpReducedEigenSolver)0x0;
  *(SMAEqsPmeGpuDeviceManager **)(this + 0x18) = param_6;
  thr_Barrier::thr_Barrier((thr_Barrier *)(this + 0x20));
  SMABasAtiAtomicTemplate<int>::SMABasAtiAtomicTemplate<int>
            ((SMABasAtiAtomicTemplate<int> *)(this + 0xd0),0);
  *(undefined ***)(this + 0xd0) = thr_AtomicType<int>::vftable;
  thr_Mutex::thr_Mutex((thr_Mutex *)(this + 0xe0),0);
  uVar6 = 0;
  *(undefined4 *)(this + 0x118) = 0;
  SMABasAtiAtomicTemplate<int>::SMABasAtiAtomicTemplate<int>
            ((SMABasAtiAtomicTemplate<int> *)(this + 0x120),0);
  *(undefined ***)(this + 0x120) = thr_AtomicType<int>::vftable;
  thr_Mutex::thr_Mutex((thr_Mutex *)(this + 0x130),0);
  *(undefined4 *)(this + 0x168) = 0;
  SMABasAtiAtomicTemplate<int>::SMABasAtiAtomicTemplate<int>
            ((SMABasAtiAtomicTemplate<int> *)(this + 0x170),0);
  *(undefined ***)(this + 0x170) = thr_AtomicType<int>::vftable;
  thr_Mutex::thr_Mutex((thr_Mutex *)(this + 0x180),0);
  *(undefined4 *)(this + 0x1b8) = 0;
  *(undefined8 *)(this + 0x1c0) = 0;
  SMABasAtiAtomicTemplate<int>::SMABasAtiAtomicTemplate<int>
            ((SMABasAtiAtomicTemplate<int> *)(this + 0x1c8),0);
  *(undefined ***)(this + 0x1c8) = thr_AtomicType<int>::vftable;
  thr_Mutex::thr_Mutex((thr_Mutex *)(this + 0x1d8),0);
  *(undefined4 *)(this + 0x210) = 0;
  SMABasAtiAtomicTemplate<int>::SMABasAtiAtomicTemplate<int>
            ((SMABasAtiAtomicTemplate<int> *)(this + 0x218),0);
  *(undefined ***)(this + 0x218) = thr_AtomicType<int>::vftable;
  thr_Mutex::thr_Mutex((thr_Mutex *)(this + 0x228),0);
  *(undefined4 *)(this + 0x260) = 0;
  *(undefined8 *)(this + 0x270) = 0;
  *(undefined8 *)(this + 0x278) = 0;
  *(undefined8 *)(this + 0x280) = 0;
  *(undefined8 *)(this + 0x288) = 0;
  *(undefined8 *)(this + 0x290) = 0;
  *(undefined8 *)(this + 0x298) = 0;
  *(undefined8 *)(this + 0x2a0) = 0;
  *(undefined8 *)(this + 0x2a8) = 0;
  *(undefined4 *)(this + 0x2b0) = *(undefined4 *)(param_1 + 0xa0);
  *(undefined8 *)(this + 0x2b8) = 0;
  *(undefined4 *)(this + 0x2c0) = *(undefined4 *)(param_1 + 0x48);
  *(undefined8 *)(this + 0x2c4) = 0;
  *(undefined8 *)(this + 0x2cc) = 0;
  *(undefined8 *)(this + 0x2d8) = 0;
  *(undefined8 *)(this + 0x2e0) = 0;
  *(undefined8 *)(this + 0x2e8) = 0;
  *(undefined8 *)(this + 0x2f0) = 0;
  *(undefined8 *)(this + 0x2f8) = 0;
  *(undefined8 *)(this + 0x300) = 0;
  *(undefined8 *)(this + 0x308) = 0x3f70624dd2f1a9fc;
  *(int *)(this + 0x310) = param_7;
  *(char **)(this + 0x318) = param_3;
  *(char **)(this + 800) = param_4;
  *(undefined8 *)(this + 0x328) = 0;
  *(undefined8 *)(this + 0x330) = 0;
  *(undefined8 *)(this + 0x338) = 0;
  *(undefined8 *)(this + 0x340) = 0;
  *(undefined8 *)(this + 0x348) = 0;
  *(undefined4 *)(this + 0x350) = 0;
  *(undefined8 *)(this + 0x358) = 0;
  *(undefined8 *)(this + 0x360) = 0;
  *(undefined8 *)(this + 0x368) = 0;
  *(undefined4 *)(this + 0x370) = 0;
  *(_iobuf **)(this + 0x378) = param_8;
  *(undefined8 *)(this + 0x380) = 0;
  *(undefined8 *)(this + 0x388) = 0;
  *(undefined8 *)(this + 0x390) = 0;
  pcVar3 = getenv("ABA_PAMS_VERBOSE");
  if (pcVar3 != (char *)0x0) {
    pcVar3 = getenv("ABA_PAMS_VERBOSE");
    iVar2 = atoi(pcVar3);
    *(int *)(this + 0x370) = iVar2;
  }
  if (*(FILE **)(this + 0x378) == (FILE *)0x0) {
    *(undefined4 *)(this + 0x370) = 0;
  }
  else {
    fprintf(*(FILE **)(this + 0x378),
            "\n ===================  Start of PAMS Reduced EigenSolver  ====================\n");
  }
  pvVar4 = mem_OperatorNewThrow(1);
  *(void **)(this + 0x388) = pvVar4;
  this_00 = mem_OperatorNewThrow(0x58);
  uVar5 = uVar6;
  if (this_00 != (pme_Phase4Timer *)0x0) {
    param_7 = 0;
    uVar5 = pme_Phase4Timer::pme_Phase4Timer(this_00,*(_iobuf **)(this + 0x378),&param_7);
  }
  *(undefined8 *)(this + 0x380) = uVar5;
  dVar11 = *(double *)(param_1 + 0x60);
  dVar9 = *(double *)(param_1 + 0x10);
  if (0.0 <= dVar9) {
    dVar9 = pow(dVar9 * 6.28318530717958,2.0);
    *(double *)(this + 0x280) = dVar9 + dVar11;
  }
  else {
    dVar9 = pow(dVar9 * -6.28318530717958,2.0);
    *(double *)(this + 0x280) = dVar11 - dVar9;
  }
  dVar9 = pow(*(double *)(param_1 + 8) * 6.28318530717958,2.0);
  dVar9 = dVar9 + dVar11;
  *(double *)(this + 0x288) = dVar9;
  dVar10 = pow(*(double *)(param_1 + 0x18),2.0);
  *(double *)(this + 0x290) = dVar10 * dVar9;
  dVar10 = pow(*(double *)(param_1 + 0x40),2.0);
  *(double *)(this + 0x298) = dVar10 * dVar9;
  dVar10 = pow(*(double *)(param_1 + 0x30),2.0);
  *(double *)(this + 0x2a8) = dVar10 * dVar9;
  dVar10 = pow(*(double *)(param_1 + 0x38),2.0);
  *(double *)(this + 0x2a0) = dVar10 * dVar9;
  *(double *)(this + 0x2b8) = dVar11 + 1.0;
  uVar8 = 0;
  uVar12 = 0x412e8480;
  pcVar3 = getenv("ABA_AMS_ILLCONDITIONEDRATIO");
  if (pcVar3 != (char *)0x0) {
    pcVar3 = getenv("ABA_AMS_ILLCONDITIONEDRATIO");
    dVar11 = atof(pcVar3);
    uVar8 = SUB84(dVar11,0);
    uVar12 = (undefined4)((ulonglong)dVar11 >> 0x20);
  }
  dVar11 = *(double *)(this + 0x298) / *(double *)(this + 0x2b8);
  if ((double)CONCAT44(uVar12,uVar8) <= dVar11 && dVar11 != (double)CONCAT44(uVar12,uVar8)) {
    *(double *)(this + 0x2b8) = *(double *)(this + 0x298) / (double)CONCAT44(uVar12,uVar8);
  }
  if (DAT_1801d95c8 != (char *)0x0) {
    dVar11 = atof(DAT_1801d95c8);
    *(double *)(this + 0x308) = dVar11;
  }
  if (*(int *)(this + 0x310) == 0) {
    *(undefined4 *)(this + 0x310) = 0x90;
  }
  *(undefined4 *)(this + 0x2c4) = *(undefined4 *)param_2;
  iVar2 = *(int *)(param_2 + 4);
  *(int *)(this + 0x2c8) = iVar2;
  if (iVar2 < 0xbb9) {
    *(undefined4 *)(this + 0x2b0) = 3000;
  }
  SetupSubstructureTree
            (this,*(int **)(param_2 + 8),*(int **)(param_2 + 0x10),*(int **)(param_2 + 0x18));
  SetSubstrMassBlockOffsets(this,*(int **)(param_2 + 0x20));
  if (*(int *)(this + 0xc) != 0) {
    ppVar1 = *(pme_SmpReducedEigenSolver **)(this + 0x18);
    if (ppVar1 == (pme_SmpReducedEigenSolver *)0x0) {
      *(undefined4 *)(this + 0xc) = 0;
      this[0x10] = (pme_SmpReducedEigenSolver)0x0;
    }
    else {
      *(undefined4 *)(this + 0xc) = *(undefined4 *)(ppVar1 + 4);
      this[0x10] = *ppVar1;
    }
  }
  this_01 = mem_OperatorNewThrow(0x18);
  if (this_01 != (SMAEqsPmeThreadTimer *)0x0) {
    uVar6 = SMAEqsPmeThreadTimer::SMAEqsPmeThreadTimer(this_01,*(int *)(this + 8));
  }
  *(undefined8 *)(this + 0x390) = uVar6;
  if (*(FILE **)(this + 0x378) != (FILE *)0x0) {
    fprintf(*(FILE **)(this + 0x378)," --- Basic Information -----------------------------\n");
    fprintf(*(FILE **)(this + 0x378)," minimum cutoff frequency     = %10.3f Hz\n",
            *(undefined8 *)(param_1 + 0x10));
    dVar11 = sqrt(*(double *)(this + 0x288));
    fprintf(*(FILE **)(this + 0x378)," global  cutoff frequency     = %10.3f Hz\n",
            (dVar11 * 0.5) / 3.14159265358979);
    fprintf(*(FILE **)(this + 0x378)," substr  cutoff factor        = %10.3f\n",
            *(undefined8 *)(param_1 + 0x18));
    fprintf(*(FILE **)(this + 0x378)," distil  cutoff factor        = %10.3f\n",
            *(undefined8 *)(param_1 + 0x40));
    fprintf(*(FILE **)(this + 0x378)," branch  cutoff factor        = %10.3f\n",
            *(undefined8 *)(param_1 + 0x30));
    fprintf(*(FILE **)(this + 0x378)," subtree cutoff factor        = %10.3f\n",
            *(undefined8 *)(param_1 + 0x38));
    fprintf(*(FILE **)(this + 0x378)," number of requested modes    = %10d\n",
            (ulonglong)*(uint *)(this + 0x2c0));
    fprintf(*(FILE **)(this + 0x378)," subtree target size          = %10d\n",
            (ulonglong)*(uint *)(this + 0x2b0));
    dVar11 = sqrt(*(double *)(this + 0x2b8));
    fprintf(*(FILE **)(this + 0x378)," low     cutoff frequency     = %10.3f Hz\n",
            (dVar11 * 0.5) / 3.14159265358979);
    fprintf(*(FILE **)(this + 0x378)," number Of substructures      = %10d\n",
            (ulonglong)*(uint *)(this + 0x2c4));
    fprintf(*(FILE **)(this + 0x378)," number Of substructure modes = %10d\n",
            (ulonglong)*(uint *)(this + 0x2c8));
    fprintf(*(FILE **)(this + 0x378)," block size used              = %10d\n",
            (ulonglong)*(uint *)(this + 0x310));
    fprintf(*(FILE **)(this + 0x378)," number of threads            = %10d\n",
            (ulonglong)*(uint *)(this + 8));
    fprintf(*(FILE **)(this + 0x378)," number of gpus available     = %10d\n",
            (ulonglong)*(uint *)(this + 0xc));
    pcVar3 = "false";
    if (this[0x10] != (pme_SmpReducedEigenSolver)0x0) {
      pcVar3 = "true";
    }
    fprintf(*(FILE **)(this + 0x378)," is GPU available for use     = %10s\n",pcVar3);
    pSVar7 = SMABasAtiGlobalSingleton<SMABasCamCacheManager>::Instance();
    dVar11 = (double)(*(longlong *)(pSVar7 + 0x18) - *(longlong *)(pSVar7 + 0x20));
    if (*(longlong *)(pSVar7 + 0x18) - *(longlong *)(pSVar7 + 0x20) < 0) {
      dVar11 = dVar11 + 1.8446744073709552e+19;
    }
    fprintf(*(FILE **)(this + 0x378)," memory available for phase4  = %15.6f MB\n",
            dVar11 * 0.0009765625 * 0.0009765625);
    fprintf(*(FILE **)(this + 0x378)," ill-conditioned ratio        = %15.6e\n",
            CONCAT44(uVar12,uVar8));
    fprintf(*(FILE **)(this + 0x378)," ---------------------------------------------------\n");
    fflush(*(FILE **)(this + 0x378));
  }
  return this;
}



// ===== 0x18011dea0  pme_SmpDenseEigenSolver::SmpGeneralizedEigenSolve =====

/* private: int __cdecl pme_SmpDenseEigenSolver::SmpGeneralizedEigenSolve(int & __ptr64,double *
   __ptr64,double * __ptr64) __ptr64 */

int __thiscall
pme_SmpDenseEigenSolver::SmpGeneralizedEigenSolve
          (pme_SmpDenseEigenSolver *this,int *param_1,double *param_2,double *param_3)

{
  pme_SmpDenseEigenSolver *ppVar1;
  pme_SmpDenseEigenSolver *ppVar2;
  double *pdVar3;
  undefined1 auVar4 [16];
  int iVar5;
  char *pcVar6;
  __uint64 _Var7;
  int *piVar8;
  uint uVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  double dVar13;
  double dVar14;
  float fVar15;
  char local_res8 [8];
  int *local_res10;
  int local_a8;
  undefined1 local_a4;
  undefined1 local_a3 [3];
  int local_a0 [2];
  double local_98;
  int local_90 [2];
  int *local_88;
  undefined4 local_80 [2];
  omi_Timer local_78 [64];
  
                    /* 0x11dea0  2592
                       ?SmpGeneralizedEigenSolve@pme_SmpDenseEigenSolver@@AEAAHAEAHPEAN1@Z */
  local_res10 = param_1;
  omi_Timer::omi_Timer(local_78);
  ppVar1 = this + 0x154;
  iVar12 = *(int *)ppVar1;
  local_98 = 0.0;
  local_90[0] = iVar12 * iVar12;
  local_a8 = 0;
  if (this[0x180] != (pme_SmpDenseEigenSolver)0x0) {
    if (*(longlong *)(this + 0x188) != 0) {
      omi_Timer::Reset(local_78);
      omi_Timer::Start(local_78);
      iVar12 = *(int *)ppVar1;
    }
    local_98 = FindShiftValue(this,iVar12,*(double **)(this + 0x160),*(double **)(this + 0x168));
    if (local_98 == 0.0) {
      local_98 = 2.0 / *(double *)(this + 0x178);
    }
    memcpy(param_3,*(void **)(this + 0x168),(longlong)local_90[0] << 3);
    local_80[0] = 1;
    local_88 = (int *)CONCAT44(local_88._4_4_,1);
    blac_daxpy(local_90,&local_98,*(undefined8 *)(this + 0x160),&local_88,
               *(undefined8 *)(this + 0x168),local_80);
    if (*(longlong *)(this + 0x188) != 0) {
      omi_Timer::Stop(local_78);
      dVar13 = omi_Timer::GetElapsedTime(local_78);
      fprintf(*(FILE **)(this + 0x188)," SDESOL: %-35s = %10.2f sec.\n","Shifting",dVar13);
      fflush(*(FILE **)(this + 0x188));
      if (*(FILE **)(this + 0x188) != (FILE *)0x0) {
        fprintf(*(FILE **)(this + 0x188)," SDESOL: SHIFT VALUE: %15.8e\n",local_98);
        fflush(*(FILE **)(this + 0x188));
      }
    }
  }
  local_a0[0] = 0;
  if (*(longlong *)(this + 0x188) != 0) {
    omi_Timer::Reset(local_78);
    omi_Timer::Start(local_78);
  }
  ppVar2 = this + 0x150;
  pcVar6 = getenv("ABA_PAMS_SMP_EIGENSOLVER");
  if (pcVar6 == (char *)0x0) {
    blaC_set_num_threads(*(int *)(this + 0x184));
    blac_dpotrf(ppVar2,ppVar1,*(undefined8 *)(this + 0x168),ppVar1,&local_a8);
    blaC_set_num_threads(1);
  }
  else {
    SmpDpotrf(this,(char)*ppVar2,*(int *)ppVar1,*(double **)(this + 0x168),*(int *)ppVar1,&local_a8,
              local_a0,(int *)0x0);
  }
  if (local_a8 != 0) {
    if (this[0x180] == (pme_SmpDenseEigenSolver)0x0) {
      return 4;
    }
    fVar15 = 10.0;
    pcVar6 = getenv("ABA_PAMS_DENSEEIGENSOLVER_SHIFTFACTOR");
    if (pcVar6 != (char *)0x0) {
      pcVar6 = getenv("ABA_PAMS_DENSEEIGENSOLVER_SHIFTFACTOR");
      dVar13 = atof(pcVar6);
      fVar15 = (float)dVar13;
    }
    local_98 = local_98 * (double)fVar15;
    if (*(FILE **)(this + 0x188) != (FILE *)0x0) {
      fprintf(*(FILE **)(this + 0x188),
              "***WARNING: First Factorization Failed. Trying new factorization function with new shift.\n"
             );
      fprintf(*(FILE **)(this + 0x188),
              "            New shift value = %15.8e; Shift factor = %10.3f\n",local_98,
              (double)fVar15);
      fflush(*(FILE **)(this + 0x188));
    }
    local_a8 = 0;
    memcpy(*(void **)(this + 0x168),param_3,(longlong)local_90[0] << 3);
    local_88 = (int *)CONCAT44(local_88._4_4_,1);
    local_80[0] = 1;
    blac_daxpy(local_90,&local_98,*(undefined8 *)(this + 0x160),local_80,
               *(undefined8 *)(this + 0x168),&local_88);
    auVar4._8_8_ = 0;
    auVar4._0_8_ = (longlong)*(int *)ppVar1;
    _Var7 = SUB168(ZEXT816(4) * auVar4,0);
    local_a0[0] = 0;
    if (SUB168(ZEXT816(4) * auVar4,8) != 0) {
      _Var7 = 0xffffffffffffffff;
    }
    piVar8 = mem_OperatorNewThrowBuiltin(_Var7);
    local_88 = piVar8;
    SmpDpotrf(this,(char)*ppVar2,*(int *)ppVar1,*(double **)(this + 0x168),*(int *)ppVar1,&local_a8,
              local_a0,piVar8);
    if (0x1e < local_a0[0]) {
      local_a8 = 4;
    }
    piVar11 = piVar8;
    if ((*(FILE **)(this + 0x188) != (FILE *)0x0) && (local_a0[0] != 0)) {
      fprintf(*(FILE **)(this + 0x188),"***WARNING: Number of Singularities Detected - %5d\n");
      uVar9 = 0;
      if (0 < *(int *)ppVar1) {
        do {
          if (*piVar8 != 0) {
            fprintf(*(FILE **)(this + 0x188),"***WARNING: Singular Row: %5d\n",(ulonglong)uVar9);
          }
          uVar9 = uVar9 + 1;
          piVar8 = piVar8 + 1;
          piVar11 = local_88;
        } while ((int)uVar9 < *(int *)ppVar1);
      }
      fflush(*(FILE **)(this + 0x188));
      param_1 = local_res10;
    }
    if (local_a8 != 0) {
      return 4;
    }
    pme_DecoupleMarkedDofs
              (local_a0[0],piVar11,*(double *)(this + 0x178),(char)*ppVar2,*(int *)ppVar1,
               *(double **)(this + 0x160),*(int *)ppVar1,(double *)0x0,0);
    mem_Free(piVar11);
  }
  if (*(longlong *)(this + 0x188) != 0) {
    omi_Timer::Stop(local_78);
    dVar13 = omi_Timer::GetElapsedTime(local_78);
    fprintf(*(FILE **)(this + 0x188)," SDESOL: %-35s = %10.2f sec.\n","DPOTRF",dVar13);
    fflush(*(FILE **)(this + 0x188));
    if (*(longlong *)(this + 0x188) != 0) {
      omi_Timer::Reset(local_78);
      omi_Timer::Start(local_78);
    }
  }
  pcVar6 = getenv("ABA_PAMS_MKL_EIGENSOLVER");
  if (pcVar6 == (char *)0x0) {
    iVar12 = *(int *)ppVar1;
    SmpDsygst(this,1,(char)*ppVar2,iVar12,*(double **)(this + 0x160),iVar12,
              *(double **)(this + 0x168),iVar12,&local_a8);
  }
  else {
    blaC_set_num_threads(*(int *)(this + 0x184));
    local_88 = (int *)CONCAT44(local_88._4_4_,1);
    blac_dsygst(&local_88,ppVar2,ppVar1,*(undefined8 *)(this + 0x160),ppVar1,
                *(undefined8 *)(this + 0x168),ppVar1,&local_a8);
    blaC_set_num_threads(1);
  }
  if (*(longlong *)(this + 0x188) != 0) {
    omi_Timer::Stop(local_78);
    dVar13 = omi_Timer::GetElapsedTime(local_78);
    fprintf(*(FILE **)(this + 0x188)," SDESOL: %-35s = %10.2f sec.\n","DSYGST",dVar13);
    fflush(*(FILE **)(this + 0x188));
  }
  if (local_a8 == 0) {
    dVar13 = *(double *)(this + 0x170);
    dVar14 = *(double *)(this + 0x178);
    if (this[0x180] != (pme_SmpDenseEigenSolver)0x0) {
      dVar13 = dVar13 / (ABS(dVar13) * local_98 + 1.0);
      dVar14 = dVar14 / (ABS(dVar14) * local_98 + 1.0);
    }
    local_a8 = SmpStandardEigenSolve
                         (this,(char)*ppVar2,*(double **)(this + 0x160),*(int *)ppVar1,dVar13,dVar14
                          ,param_1,param_2,param_3);
    if ((local_a8 == 0) && (*param_1 != 0)) {
      if (*(longlong *)(this + 0x188) != 0) {
        omi_Timer::Reset(local_78);
        omi_Timer::Start(local_78);
      }
      pdVar3 = *(double **)(this + 0x168);
      local_res8[0] = 'N';
      if (((char)*ppVar2 + 0xb4U & 0xdf) == 0) {
        local_res8[0] = 'T';
      }
      pcVar6 = getenv("ABA_PAMS_MKL_EIGENSOLVER");
      if (pcVar6 == (char *)0x0) {
        iVar12 = *(int *)ppVar1;
        SmpDtrsm(this,'L',(char)*ppVar2,local_res8[0],'N',iVar12,*param_1,1.0,pdVar3,iVar12,param_3,
                 iVar12);
      }
      else {
        blaC_set_num_threads(*(int *)(this + 0x184));
        local_88 = (int *)0x3ff0000000000000;
        local_a4 = 0x4e;
        local_a3[0] = 0x4c;
        blac_dtrsm(local_a3,ppVar2,local_res8,&local_a4,ppVar1,param_1,&local_88,pdVar3,ppVar1,
                   param_3,ppVar1);
        blaC_set_num_threads(1);
      }
      if (*(longlong *)(this + 0x188) != 0) {
        omi_Timer::Stop(local_78);
        dVar13 = omi_Timer::GetElapsedTime(local_78);
        fprintf(*(FILE **)(this + 0x188)," SDESOL: %-35s = %10.2f sec.\n","DTRSM",dVar13);
        fflush(*(FILE **)(this + 0x188));
      }
      if (this[0x180] != (pme_SmpDenseEigenSolver)0x0) {
        if (*(longlong *)(this + 0x188) != 0) {
          omi_Timer::Reset(local_78);
          omi_Timer::Start(local_78);
        }
        iVar12 = 0;
        piVar8 = local_res10;
        if (0 < *param_1) {
          do {
            iVar10 = 0;
            dVar13 = 1.0 / (1.0 - *param_2 * local_98);
            *param_2 = *param_2 * dVar13;
            iVar5 = *(int *)ppVar1;
            if (0 < iVar5) {
              dVar13 = sqrt(dVar13);
              do {
                iVar5 = iVar10 + iVar5 * iVar12;
                iVar10 = iVar10 + 1;
                param_3[iVar5] = dVar13 * param_3[iVar5];
                iVar5 = *(int *)ppVar1;
                piVar8 = local_res10;
              } while (iVar10 < iVar5);
            }
            iVar12 = iVar12 + 1;
            param_2 = param_2 + 1;
          } while (iVar12 < *piVar8);
        }
        if (*(longlong *)(this + 0x188) != 0) {
          omi_Timer::Stop(local_78);
          dVar13 = omi_Timer::GetElapsedTime(local_78);
          fprintf(*(FILE **)(this + 0x188)," SDESOL: %-35s = %10.2f sec.\n","SHIFT EIGENSOLUTION",
                  dVar13);
          fflush(*(FILE **)(this + 0x188));
        }
      }
    }
  }
  else {
    local_a8 = 5;
  }
  return local_a8;
}



// ===== 0x18011e750  pme_SmpDenseEigenSolver::SmpStandardEigenSolve =====

/* WARNING: Type propagation algorithm not settling */
/* private: int __cdecl pme_SmpDenseEigenSolver::SmpStandardEigenSolve(char,double *
   __ptr64,int,double,double,int & __ptr64,double * __ptr64,double * __ptr64) __ptr64 */

int __thiscall
pme_SmpDenseEigenSolver::SmpStandardEigenSolve
          (pme_SmpDenseEigenSolver *this,char param_1,double *param_2,int param_3,double param_4,
          double param_5,int *param_6,double *param_7,double *param_8)

{
  double *pdVar1;
  char *pcVar2;
  void *pvVar3;
  double *pdVar4;
  ulonglong uVar5;
  int iVar6;
  int iVar7;
  ulonglong uVar8;
  int iVar9;
  double *pdVar10;
  double *pdVar11;
  bool bVar12;
  double dVar13;
  char local_res10 [8];
  double *local_res18;
  undefined1 local_res20 [8];
  uint local_c8;
  int local_c4;
  undefined1 local_c0;
  undefined1 local_bf [3];
  int local_bc;
  int local_b8 [2];
  double *local_b0;
  double *local_a8;
  omi_Timer local_a0 [48];
  double local_70;
  double local_68;
  double local_60 [5];
  
                    /* 0x11e750  2609
                       ?SmpStandardEigenSolve@pme_SmpDenseEigenSolver@@AEAAHDPEANHNNAEAH00@Z */
  local_res10[0] = param_1;
  local_res18 = param_2;
  omi_Timer::omi_Timer(local_a0);
  local_c4 = 0;
  local_c8 = param_3;
  pdVar1 = admC_GetTemporary((longlong)(param_3 * 0x93) << 3,0x22);
  pdVar4 = pdVar1 + (int)local_c8;
  pdVar10 = pdVar1 + (int)(local_c8 * 2);
  local_bc = param_3 * 0x93 + local_c8 * -3;
  pdVar11 = pdVar1 + (int)(local_c8 * 3);
  if ((int)(local_c8 * 0x14) < local_bc) {
    local_b0 = pdVar11;
    local_a8 = pdVar10;
    if (*(longlong *)(this + 0x188) != 0) {
      omi_Timer::Reset(local_a0);
      omi_Timer::Start(local_a0);
    }
    pcVar2 = getenv("ABA_PAMS_SMP_EIGENSOLVER");
    if (pcVar2 == (char *)0x0) {
      blaC_set_num_threads(*(int *)(this + 0x184));
      blac_dsytrd(local_res10,&local_c8,param_2,&local_c8,pdVar1,pdVar4,pdVar10,pdVar11,&local_bc,
                  &local_c4);
      blaC_set_num_threads(1);
    }
    else {
      SmpDsytrd(this,local_res10[0],local_c8,param_2,local_c8,pdVar1,pdVar4,pdVar10,pdVar11,local_bc
                ,&local_c4);
    }
    if (local_c4 != 0) {
      admC_ReturnTemporary(pdVar1,0x22);
      return 1;
    }
    if (*(longlong *)(this + 0x188) != 0) {
      omi_Timer::Stop(local_a0);
      dVar13 = omi_Timer::GetElapsedTime(local_a0);
      fprintf(*(FILE **)(this + 0x188)," SDESOL: %-35s = %10.2f sec.\n","DSYTRD",dVar13);
      fflush(*(FILE **)(this + 0x188));
    }
    iVar6 = local_c8 * 0x90;
    pvVar3 = admC_GetTemporary((longlong)iVar6 << 2,0x22);
    local_res20[0] = 0x53;
    local_70 = (double)blac_dlamch(local_res20);
    local_70 = local_70 * 2.0;
    iVar9 = local_c8 * 2;
    local_b8[0] = iVar6 + local_c8 * -2;
    if ((int)(local_c8 * 10) < local_b8[0]) {
      local_68 = param_5;
      local_60[0] = param_4;
      local_b8[1] = 1;
      local_c0 = 0x41;
      if (*(longlong *)(this + 0x188) != 0) {
        omi_Timer::Reset(local_a0);
        omi_Timer::Start(local_a0);
      }
      omn_disableFPE();
      local_res20[0] = 0x56;
      blac_dstevr(local_res20,&local_c0,&local_c8,pdVar1,pdVar4,local_60,&local_68,local_b8 + 1,
                  &local_c8,&local_70,param_6,param_7,param_8,&local_c8,pvVar3,pdVar11,&local_bc,
                  (void *)((longlong)pvVar3 + (longlong)iVar9 * 4),local_b8,&local_c4);
      omn_enableFPE();
      if (*(longlong *)(this + 0x188) != 0) {
        omi_Timer::Stop(local_a0);
        dVar13 = omi_Timer::GetElapsedTime(local_a0);
        fprintf(*(FILE **)(this + 0x188)," SDESOL: %-35s = %10.2f sec.\n","DSTEVR",dVar13);
        fflush(*(FILE **)(this + 0x188));
      }
      admC_ReturnTemporary(pvVar3,0x22);
      if (local_c4 == 0) {
        if (*param_6 != 0) {
          uVar8 = (ulonglong)local_c8;
          iVar9 = 0;
          *param_6 = 0;
          pdVar4 = param_7;
          uVar5 = uVar8;
          if (0 < (int)local_c8) {
            do {
              if ((param_4 <= *pdVar4) && (*pdVar4 <= param_5)) {
                *param_6 = *param_6 + 1;
              }
              uVar5 = uVar5 - 1;
              pdVar4 = pdVar4 + 1;
            } while (uVar5 != 0);
          }
          if (*(FILE **)(this + 0x188) != (FILE *)0x0) {
            fprintf(*(FILE **)(this + 0x188)," SDESOL: Number of eigenvalues found = %5d\n",
                    (ulonglong)(uint)*param_6);
            fflush(*(FILE **)(this + 0x188));
            uVar8 = (ulonglong)local_c8;
          }
          if ((param_4 != 0.0) && (iVar6 = 0, pdVar4 = param_7, 0 < (int)uVar8)) {
            do {
              dVar13 = *param_7;
              if ((param_4 <= dVar13) && (dVar13 <= param_5)) {
                iVar7 = (int)uVar8;
                *pdVar4 = dVar13;
                memcpy(param_8 + iVar9 * iVar7,param_8 + iVar6 * iVar7,(longlong)iVar7 << 3);
                uVar8 = (ulonglong)local_c8;
                iVar9 = iVar9 + 1;
                pdVar4 = pdVar4 + 1;
              }
              iVar6 = iVar6 + 1;
              param_7 = param_7 + 1;
            } while (iVar6 < (int)uVar8);
          }
          if (*(longlong *)(this + 0x188) != 0) {
            omi_Timer::Reset(local_a0);
            omi_Timer::Start(local_a0);
          }
          pcVar2 = getenv("ABA_PAMS_SMP_EIGENSOLVER");
          if (pcVar2 == (char *)0x0) {
            blaC_set_num_threads(*(int *)(this + 0x184));
            local_res20[0] = 0x4e;
            local_bf[0] = 0x4c;
            blac_dormtr(local_bf,local_res10,local_res20,&local_c8,param_6,local_res18,&local_c8,
                        local_a8,param_8,&local_c8,local_b0,&local_bc,&local_c4);
            blaC_set_num_threads(1);
          }
          else {
            SmpDormtr(this,'L',local_res10[0],'N',local_c8,*param_6,local_res18,local_c8,local_a8,
                      param_8,local_c8,local_b0,local_bc,&local_c4);
          }
          if (*(longlong *)(this + 0x188) != 0) {
            omi_Timer::Stop(local_a0);
            dVar13 = omi_Timer::GetElapsedTime(local_a0);
            fprintf(*(FILE **)(this + 0x188)," SDESOL: %-35s = %10.2f sec.\n","DORMTR",dVar13);
            fflush(*(FILE **)(this + 0x188));
          }
          bVar12 = local_c4 != 0;
          local_c4 = 0;
          if (bVar12) {
            local_c4 = 3;
          }
        }
      }
      else {
        local_c4 = 2;
      }
      admC_ReturnTemporary(pdVar1,0x22);
      return local_c4;
    }
  }
  return -1;
}



// ===== 0x180062910  SMAEqsPmeSmpAmsRecovery::HybridComputeModalDampingMatrix =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: void __cdecl SMAEqsPmeSmpAmsRecovery::HybridComputeModalDampingMatrix(class
   pme_2DBlockedDenseArray * __ptr64,class pme_DmpBlockManager * __ptr64,class pme_DmpBlockManager *
   __ptr64,struct pme_DampingSparseBlockData * __ptr64) __ptr64 */

void __thiscall
SMAEqsPmeSmpAmsRecovery::HybridComputeModalDampingMatrix
          (SMAEqsPmeSmpAmsRecovery *this,pme_2DBlockedDenseArray *param_1,
          pme_DmpBlockManager *param_2,pme_DmpBlockManager *param_3,
          pme_DampingSparseBlockData *param_4)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  double dVar4;
  SMAEqsPmeBlockedDenseMatrix *this_00;
  char *pcVar5;
  uint uVar6;
  double dVar7;
  undefined1 auStackY_4f8 [32];
  omi_Timer local_4b8 [48];
  undefined8 local_488;
  pme_2DBlockedDenseArray *local_480;
  char local_478 [1024];
  ulonglong local_78;
  
                    /* 0x62910  1657
                       ?HybridComputeModalDampingMatrix@SMAEqsPmeSmpAmsRecovery@@AEAAXPEAVpme_2DBlockedDenseArray@@PEAVpme_DmpBlockManager@@1PEAUpme_DampingSparseBlockData@@@Z
                        */
  local_488 = 0xfffffffffffffffe;
  local_78 = DAT_1801d78a8 ^ (ulonglong)auStackY_4f8;
  omi_Timer::omi_Timer(local_4b8);
  sprintf(local_478,"%s_2d_prod",*(undefined8 *)(this + 0x198));
  uVar6 = *(int *)(this + 0x38) << 2;
  local_480 = mem_OperatorNewThrow(0xa8);
  if (local_480 == (pme_2DBlockedDenseArray *)0x0) {
    this_00 = (SMAEqsPmeBlockedDenseMatrix *)0x0;
  }
  else {
    this_00 = (SMAEqsPmeBlockedDenseMatrix *)
              pme_2DBlockedDenseArray::pme_2DBlockedDenseArray
                        (local_480,local_478,*(uint *)(this + 0x2c),*(uint *)(this + 0x34),uVar6,
                         uVar6,0x200000,0x1f);
  }
  if (1 < *(int *)(this + 0xc)) {
    SMAEqsPmeBlockedDenseMatrix::SwitchToMultiThreadPackage(this_00);
  }
  if (*(FILE **)(this + 0x1b0) != (FILE *)0x0) {
    iVar2 = *(int *)(this + 0x34);
    iVar3 = *(int *)(this + 0x2c);
    fprintf(*(FILE **)(this + 0x1b0),"========== MODAL DAMPING MATRIX COMPUTATION ========== \n");
    fprintf(*(FILE **)(this + 0x1b0)," %-48s = %10d     \n","o Block size for damping operator",
            (ulonglong)*(uint *)(this + 0x38));
    fprintf(*(FILE **)(this + 0x1b0)," %-48s = %10d     \n",
            "o Row Block size for temporary product 2D matrix",(ulonglong)uVar6);
    fprintf(*(FILE **)(this + 0x1b0)," %-48s = %10d     \n",
            "o Col Block size for temporary product 2D matrix",(ulonglong)uVar6);
    lVar1 = (longlong)iVar2 * (longlong)iVar3 * 8;
    dVar7 = (double)lVar1;
    if (lVar1 < 0) {
      dVar7 = dVar7 + 1.8446744073709552e+19;
    }
    fprintf(*(FILE **)(this + 0x1b0)," %-48s = %10.3f MB\n",
            "o Memory required for temporary product 2D",dVar7 * 0.0009765625 * 0.0009765625);
    fflush(*(FILE **)(this + 0x1b0));
    if (*(longlong *)(this + 0x1b0) != 0) {
      omi_Timer::Start(local_4b8);
    }
  }
  pcVar5 = getenv("ABA_PAMS_CPU_DAMPING_MULTIPLY");
  if (pcVar5 == (char *)0x0) {
    HybridDampingMultiply
              (this,(pme_2DBlockedDenseArray *)this_00,param_2,param_3,param_4,
               *(pme_DmpBlockManager **)(this + 0x60),*(int **)(this + 0x68),*(int *)(this + 0x38));
  }
  else {
    CpuDampingMultiply(this,(pme_2DBlockedDenseArray *)this_00,param_2,param_3,param_4,
                       *(pme_DmpBlockManager **)(this + 0x60),*(int **)(this + 0x68),
                       *(int *)(this + 0x38));
  }
  if (*(longlong *)(this + 0x1b0) != 0) {
    omi_Timer::Stop(local_4b8);
    dVar7 = omi_Timer::GetElapsedTime(local_4b8);
    fprintf(*(FILE **)(this + 0x1b0)," *Elapsed time for %-30s = %10.2f sec.\n",
            "DAMPING MATRIX MULTIPLY",(double)(float)dVar7);
    fflush(*(FILE **)(this + 0x1b0));
    if (*(longlong *)(this + 0x1b0) != 0) {
      omi_Timer::Start(local_4b8);
    }
  }
  pcVar5 = getenv("ABA_PAMS_CPU_MODAL_TRANSMULTIPLY");
  if (pcVar5 == (char *)0x0) {
    HybridModalTransMultiply
              (this,param_1,*(pme_2DBlockedDenseArray **)(this + 0x70),
               (pme_2DBlockedDenseArray *)this_00,*(int *)(this + 0x38));
  }
  else {
    CpuModalTransMultiply
              (this,param_1,*(pme_2DBlockedDenseArray **)(this + 0x70),
               (pme_2DBlockedDenseArray *)this_00,*(int *)(this + 0x38));
  }
  if (*(longlong *)(this + 0x1b0) != 0) {
    omi_Timer::Stop(local_4b8);
    dVar7 = omi_Timer::GetElapsedTime(local_4b8);
    fprintf(*(FILE **)(this + 0x1b0)," *Elapsed time for %-30s = %10.2f sec.\n",
            "MODAL TRANSPOSE MULTIPLY",(double)(float)dVar7);
    fflush(*(FILE **)(this + 0x1b0));
    if (*(FILE **)(this + 0x1b0) != (FILE *)0x0) {
      dVar4 = (double)(((float)*(int *)(this + 0x2c) + (float)*(int *)(this + 0x2c)) *
                       (float)*(int *)(this + 0x34) * (float)*(int *)(this + 0x34)) * 1e-09;
      fprintf(*(FILE **)(this + 0x1b0)," %-48s = %10.3f GFlops     \n",
              "*Flop counts  for MODAL TRANSPOSE MULTIPLY",dVar4);
      fprintf(*(FILE **)(this + 0x1b0)," %-48s = %10.3f GFlops/sec.\n",
              "*Flop rate    for MODAL TRANSPOSE MULTIPLY",dVar4 / (double)(float)dVar7);
      fflush(*(FILE **)(this + 0x1b0));
    }
  }
  if (this_00 != (SMAEqsPmeBlockedDenseMatrix *)0x0) {
    pme_2DBlockedDenseArray::~pme_2DBlockedDenseArray((pme_2DBlockedDenseArray *)this_00);
    mem_Free(this_00);
  }
  return;
}



// ===== 0x18009cc60  pme_AmsRecovery::ComputeModalOperators =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: void __cdecl pme_AmsRecovery::ComputeModalOperators(class pme_ModalOperators *
   __ptr64,class pme_DmpBlockManager * __ptr64,class pme_DmpBlockManager * __ptr64,class
   pme_DmpBlockManager * __ptr64,class pme_DmpBlockManager * __ptr64,class pme_DmpBlockManager *
   __ptr64,int) __ptr64 */

void __thiscall
pme_AmsRecovery::ComputeModalOperators
          (pme_AmsRecovery *this,pme_ModalOperators *param_1,pme_DmpBlockManager *param_2,
          pme_DmpBlockManager *param_3,pme_DmpBlockManager *param_4,pme_DmpBlockManager *param_5,
          pme_DmpBlockManager *param_6,int param_7)

{
  pme_ModalOperators pVar1;
  pme_ModalOperators pVar2;
  pme_ModalOperators pVar3;
  uint uVar4;
  int iVar5;
  pme_2DBlockedDenseArray *ppVar6;
  pme_DampingSparseBlockData *ppVar7;
  char *pcVar8;
  pme_2DBlockedDenseArray *ppVar9;
  FILE *_File;
  undefined *puVar10;
  bool bVar11;
  undefined *puVar12;
  double dVar13;
  undefined1 auStackY_908 [32];
  omi_Timer local_8b8 [48];
  pme_DmpBlockManager *local_888;
  pme_DmpBlockManager *local_880;
  pme_DmpBlockManager *local_878;
  pme_DmpBlockManager *local_870;
  pme_2DBlockedDenseArray *local_868;
  undefined8 local_860;
  char local_858 [1024];
  char local_458 [1024];
  ulonglong local_58;
  
                    /* 0x9cc60  994
                       ?ComputeModalOperators@pme_AmsRecovery@@QEAAXPEAVpme_ModalOperators@@PEAVpme_DmpBlockManager@@1111H@Z
                        */
  local_860 = 0xfffffffffffffffe;
  local_58 = DAT_1801d78a8 ^ (ulonglong)auStackY_908;
  local_878 = param_4;
  local_880 = param_5;
  local_870 = param_6;
  local_888 = param_3;
  omi_Timer::omi_Timer(local_8b8);
  omi_Timer::Reset(local_8b8);
  uVar4 = *(uint *)(param_1 + 4);
  if (uVar4 != 0) {
    iVar5 = *(int *)(param_1 + 8);
    if ((iVar5 == 0) || (param_6 == (pme_DmpBlockManager *)0x0)) {
      bVar11 = false;
    }
    else {
      bVar11 = true;
    }
    pme_ModalOperators::ResetOperatorFlag(param_1,2,bVar11);
    if ((**(char **)(this + 0x10) == '\0') || (param_4 == (pme_DmpBlockManager *)0x0)) {
      bVar11 = false;
    }
    else {
      bVar11 = true;
    }
    pme_ModalOperators::ResetOperatorFlag(param_1,1,bVar11);
    if ((*(char *)(*(longlong *)(this + 0x10) + 1) == '\0') ||
       (param_2 == (pme_DmpBlockManager *)0x0)) {
      bVar11 = false;
    }
    else {
      bVar11 = true;
    }
    pme_ModalOperators::ResetOperatorFlag(param_1,0,bVar11);
    _File = (FILE *)0x0;
    if (*(FILE **)(this + 0x80) != (FILE *)0x0) {
      fprintf(*(FILE **)(this + 0x80),"%s\n"," ***** MODAL PROJECTION *****");
      fflush(*(FILE **)(this + 0x80));
      _File = *(FILE **)(this + 0x80);
    }
    pVar1 = param_1[1];
    pVar2 = param_1[2];
    pVar3 = param_1[3];
    if (_File != (FILE *)0x0) {
      puVar10 = &DAT_180163d88;
      puVar12 = &DAT_180163d88;
      if (pVar1 != (pme_ModalOperators)0x0) {
        puVar12 = &DAT_180163d84;
      }
      fprintf(_File," viscous    damping = %10s\n",puVar12);
      puVar12 = &DAT_180163d88;
      if (pVar2 != (pme_ModalOperators)0x0) {
        puVar12 = &DAT_180163d84;
      }
      fprintf(*(FILE **)(this + 0x80)," structural damping = %10s\n",puVar12);
      if (pVar3 != (pme_ModalOperators)0x0) {
        puVar10 = &DAT_180163d84;
      }
      fprintf(*(FILE **)(this + 0x80)," load vectors       = %10s\n",puVar10);
      fflush(*(FILE **)(this + 0x80));
    }
    ppVar9 = (pme_2DBlockedDenseArray *)0x0;
    if (pVar1 != (pme_ModalOperators)0x0) {
      if (*(FILE **)(this + 0x80) != (FILE *)0x0) {
        fprintf(*(FILE **)(this + 0x80),"%s\n","[PAMS-5] ProjectViscousDampingOperator-Start");
        fflush(*(FILE **)(this + 0x80));
      }
      omi_Timer::Reset(local_8b8);
      omi_Timer::Start(local_8b8);
      sprintf(local_858,"%s_admModalViscDamp",*(undefined8 *)(this + 0x68));
      local_868 = mem_OperatorNewThrow(0xa8);
      ppVar6 = ppVar9;
      if (local_868 != (pme_2DBlockedDenseArray *)0x0) {
        ppVar6 = (pme_2DBlockedDenseArray *)
                 pme_2DBlockedDenseArray::pme_2DBlockedDenseArray
                           (local_868,local_858,uVar4,uVar4,0x90,0x90,0x200000,0x3a);
      }
      ppVar7 = CreateDampingSparseBlockData
                         (this,0,*(int *)(this + 0x18),*(pme_SubstructureTransData **)(this + 0x48))
      ;
      ComputeModalDampingMatrix(this,ppVar6,param_2,local_888,ppVar7);
      pme_ModalOperators::SetModalOperator(param_1,0,ppVar6);
      omi_Timer::Stop(local_8b8);
      dVar13 = omi_Timer::GetElapsedTime(local_8b8);
      pme_AmsTimer::AmsFormTransTime(*(pme_AmsTimer **)(this + 0x88),dVar13);
      if (*(FILE **)(this + 0x80) != (FILE *)0x0) {
        fprintf(*(FILE **)(this + 0x80),"%s\n","[PAMS-5] ProjectViscousDampingOperator-End");
        fflush(*(FILE **)(this + 0x80));
      }
      pcVar8 = getenv("ABA_PAMS_EXPORT_MODALOPERATORS");
      if (pcVar8 != (char *)0x0) {
        sprintf(local_458,"%s_modalViscDamping");
        pme_Export2DBlockedDenseArray(ppVar6,local_458,false);
      }
    }
    if (pVar2 != (pme_ModalOperators)0x0) {
      if (*(FILE **)(this + 0x80) != (FILE *)0x0) {
        fprintf(*(FILE **)(this + 0x80),"%s\n","[PAMS-5] ProjectStructuralDampingOperator-Start");
        fflush(*(FILE **)(this + 0x80));
      }
      omi_Timer::Reset(local_8b8);
      omi_Timer::Start(local_8b8);
      sprintf(local_458,"%s_admModalStrDamp",*(undefined8 *)(this + 0x68));
      local_868 = mem_OperatorNewThrow(0xa8);
      if (local_868 != (pme_2DBlockedDenseArray *)0x0) {
        ppVar9 = (pme_2DBlockedDenseArray *)
                 pme_2DBlockedDenseArray::pme_2DBlockedDenseArray
                           (local_868,local_458,uVar4,uVar4,0x90,0x90,0x200000,0x3a);
      }
      ppVar7 = CreateDampingSparseBlockData
                         (this,1,*(int *)(this + 0x18),*(pme_SubstructureTransData **)(this + 0x48))
      ;
      ComputeModalDampingMatrix(this,ppVar9,local_878,local_880,ppVar7);
      pme_ModalOperators::SetModalOperator(param_1,1,ppVar9);
      omi_Timer::Stop(local_8b8);
      dVar13 = omi_Timer::GetElapsedTime(local_8b8);
      pme_AmsTimer::AmsReducedSolveTime(*(pme_AmsTimer **)(this + 0x88),dVar13);
      if (*(FILE **)(this + 0x80) != (FILE *)0x0) {
        fprintf(*(FILE **)(this + 0x80),"%s\n","[PAMS-5] ProjectStructuralDampingOperator-End");
        fflush(*(FILE **)(this + 0x80));
      }
      pcVar8 = getenv("ABA_PAMS_EXPORT_MODALOPERATORS");
      if (pcVar8 != (char *)0x0) {
        sprintf(local_858,"%s_modalStrDamping");
        pme_Export2DBlockedDenseArray(ppVar9,local_858,false);
      }
    }
    if (pVar3 != (pme_ModalOperators)0x0) {
      if (*(FILE **)(this + 0x80) != (FILE *)0x0) {
        fprintf(*(FILE **)(this + 0x80),"%s\n","[PAMS-5] ProjectLoadVectors-Start");
        fflush(*(FILE **)(this + 0x80));
      }
      omi_Timer::Reset(local_8b8);
      omi_Timer::Start(local_8b8);
      ppVar9 = ComputeModalLoadVectors(this,uVar4,iVar5,local_870,param_7);
      pme_ModalOperators::SetModalOperator(param_1,2,ppVar9);
      omi_Timer::Stop(local_8b8);
      dVar13 = omi_Timer::GetElapsedTime(local_8b8);
      pme_AmsTimer::AmsRecoveryTime(*(pme_AmsTimer **)(this + 0x88),dVar13);
      if (*(FILE **)(this + 0x80) != (FILE *)0x0) {
        fprintf(*(FILE **)(this + 0x80),"%s\n","[PAMS-5] ProjectLoadVectors-End");
        fflush(*(FILE **)(this + 0x80));
      }
    }
  }
  return;
}



// ===== 0x18010e5b0  pme_SmpAmsRecovery::ComputeModalOperators =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: void __cdecl pme_SmpAmsRecovery::ComputeModalOperators(class pme_ModalOperators *
   __ptr64,class pme_DmpBlockManager * __ptr64,class pme_DmpBlockManager * __ptr64,class
   pme_DmpBlockManager * __ptr64,class pme_DmpBlockManager * __ptr64,class pme_DmpBlockManager *
   __ptr64,int) __ptr64 */

void __thiscall
pme_SmpAmsRecovery::ComputeModalOperators
          (pme_SmpAmsRecovery *this,pme_ModalOperators *param_1,pme_DmpBlockManager *param_2,
          pme_DmpBlockManager *param_3,pme_DmpBlockManager *param_4,pme_DmpBlockManager *param_5,
          pme_DmpBlockManager *param_6,int param_7)

{
  pme_ModalOperators pVar1;
  pme_ModalOperators pVar2;
  pme_ModalOperators pVar3;
  uint uVar4;
  int iVar5;
  pme_2DBlockedDenseArray *ppVar6;
  pme_DampingSparseBlockData *ppVar7;
  char *pcVar8;
  pme_2DBlockedDenseArray *ppVar9;
  FILE *_File;
  undefined *puVar10;
  bool bVar11;
  undefined *puVar12;
  double dVar13;
  undefined1 auStackY_908 [32];
  omi_Timer local_8b8 [48];
  pme_DmpBlockManager *local_888;
  pme_DmpBlockManager *local_880;
  pme_DmpBlockManager *local_878;
  pme_DmpBlockManager *local_870;
  pme_2DBlockedDenseArray *local_868;
  undefined8 local_860;
  char local_858 [1024];
  char local_458 [1024];
  ulonglong local_58;
  
                    /* 0x10e5b0  995
                       ?ComputeModalOperators@pme_SmpAmsRecovery@@QEAAXPEAVpme_ModalOperators@@PEAVpme_DmpBlockManager@@1111H@Z
                        */
  local_860 = 0xfffffffffffffffe;
  local_58 = DAT_1801d78a8 ^ (ulonglong)auStackY_908;
  local_878 = param_4;
  local_880 = param_5;
  local_870 = param_6;
  local_888 = param_3;
  omi_Timer::omi_Timer(local_8b8);
  omi_Timer::Reset(local_8b8);
  uVar4 = *(uint *)(param_1 + 4);
  if (uVar4 != 0) {
    iVar5 = *(int *)(param_1 + 8);
    if ((iVar5 == 0) || (param_6 == (pme_DmpBlockManager *)0x0)) {
      bVar11 = false;
    }
    else {
      bVar11 = true;
    }
    pme_ModalOperators::ResetOperatorFlag(param_1,2,bVar11);
    if ((**(char **)(this + 0x10) == '\0') || (param_4 == (pme_DmpBlockManager *)0x0)) {
      bVar11 = false;
    }
    else {
      bVar11 = true;
    }
    pme_ModalOperators::ResetOperatorFlag(param_1,1,bVar11);
    if ((*(char *)(*(longlong *)(this + 0x10) + 1) == '\0') ||
       (param_2 == (pme_DmpBlockManager *)0x0)) {
      bVar11 = false;
    }
    else {
      bVar11 = true;
    }
    pme_ModalOperators::ResetOperatorFlag(param_1,0,bVar11);
    _File = (FILE *)0x0;
    if (*(FILE **)(this + 0x160) != (FILE *)0x0) {
      fprintf(*(FILE **)(this + 0x160),"%s\n"," ***** MODAL PROJECTION *****");
      fflush(*(FILE **)(this + 0x160));
      _File = *(FILE **)(this + 0x160);
    }
    pVar1 = param_1[1];
    pVar2 = param_1[2];
    pVar3 = param_1[3];
    if (_File != (FILE *)0x0) {
      puVar10 = &DAT_180163d88;
      puVar12 = &DAT_180163d88;
      if (pVar1 != (pme_ModalOperators)0x0) {
        puVar12 = &DAT_180163d84;
      }
      fprintf(_File," viscous    damping = %10s\n",puVar12);
      puVar12 = &DAT_180163d88;
      if (pVar2 != (pme_ModalOperators)0x0) {
        puVar12 = &DAT_180163d84;
      }
      fprintf(*(FILE **)(this + 0x160)," structural damping = %10s\n",puVar12);
      if (pVar3 != (pme_ModalOperators)0x0) {
        puVar10 = &DAT_180163d84;
      }
      fprintf(*(FILE **)(this + 0x160)," load vectors       = %10s\n",puVar10);
      fflush(*(FILE **)(this + 0x160));
    }
    ppVar9 = (pme_2DBlockedDenseArray *)0x0;
    if (pVar1 != (pme_ModalOperators)0x0) {
      if (*(FILE **)(this + 0x160) != (FILE *)0x0) {
        fprintf(*(FILE **)(this + 0x160),"%s\n","[PAMS-5] ProjectViscousDampingOperator-Start");
        fflush(*(FILE **)(this + 0x160));
      }
      omi_Timer::Reset(local_8b8);
      omi_Timer::Start(local_8b8);
      sprintf(local_858,"%s_admModalViscDamp",*(undefined8 *)(this + 0x148));
      local_868 = mem_OperatorNewThrow(0xa8);
      ppVar6 = ppVar9;
      if (local_868 != (pme_2DBlockedDenseArray *)0x0) {
        ppVar6 = (pme_2DBlockedDenseArray *)
                 pme_2DBlockedDenseArray::pme_2DBlockedDenseArray
                           (local_868,local_858,uVar4,uVar4,0x90,0x90,0x200000,0x3a);
      }
      ppVar7 = pme_CreateDampingSparseBlockData
                         (0,*(int *)(this + 0x28),*(pme_SubstructureTransData **)(this + 0x60),
                          *(int *)(this + 0x38));
      SmpComputeModalDampingMatrix(this,ppVar6,param_2,local_888,ppVar7);
      pme_ModalOperators::SetModalOperator(param_1,0,ppVar6);
      omi_Timer::Stop(local_8b8);
      dVar13 = omi_Timer::GetElapsedTime(local_8b8);
      pme_AmsTimer::AmsFormTransTime(*(pme_AmsTimer **)(this + 0x168),dVar13);
      if (*(FILE **)(this + 0x160) != (FILE *)0x0) {
        fprintf(*(FILE **)(this + 0x160),"%s\n","[PAMS-5] ProjectViscousDampingOperator-End");
        fflush(*(FILE **)(this + 0x160));
      }
      pcVar8 = getenv("ABA_PAMS_EXPORT_MODALOPERATORS");
      if (pcVar8 != (char *)0x0) {
        sprintf(local_458,"%s_modalViscDamping");
        pme_Export2DBlockedDenseArray(ppVar6,local_458,false);
      }
    }
    if (pVar2 != (pme_ModalOperators)0x0) {
      if (*(FILE **)(this + 0x160) != (FILE *)0x0) {
        fprintf(*(FILE **)(this + 0x160),"%s\n","[PAMS-5] ProjectStructuralDampingOperator-Start");
        fflush(*(FILE **)(this + 0x160));
      }
      omi_Timer::Reset(local_8b8);
      omi_Timer::Start(local_8b8);
      sprintf(local_458,"%s_admModalStrDamp",*(undefined8 *)(this + 0x148));
      local_868 = mem_OperatorNewThrow(0xa8);
      if (local_868 != (pme_2DBlockedDenseArray *)0x0) {
        ppVar9 = (pme_2DBlockedDenseArray *)
                 pme_2DBlockedDenseArray::pme_2DBlockedDenseArray
                           (local_868,local_458,uVar4,uVar4,0x90,0x90,0x200000,0x3a);
      }
      ppVar7 = pme_CreateDampingSparseBlockData
                         (1,*(int *)(this + 0x28),*(pme_SubstructureTransData **)(this + 0x60),
                          *(int *)(this + 0x38));
      SmpComputeModalDampingMatrix(this,ppVar9,local_878,local_880,ppVar7);
      pme_ModalOperators::SetModalOperator(param_1,1,ppVar9);
      omi_Timer::Stop(local_8b8);
      dVar13 = omi_Timer::GetElapsedTime(local_8b8);
      pme_AmsTimer::AmsReducedSolveTime(*(pme_AmsTimer **)(this + 0x168),dVar13);
      if (*(FILE **)(this + 0x160) != (FILE *)0x0) {
        fprintf(*(FILE **)(this + 0x160),"%s\n","[PAMS-5] ProjectStructuralDampingOperator-End");
        fflush(*(FILE **)(this + 0x160));
      }
      pcVar8 = getenv("ABA_PAMS_EXPORT_MODALOPERATORS");
      if (pcVar8 != (char *)0x0) {
        sprintf(local_858,"%s_modalStrDamping");
        pme_Export2DBlockedDenseArray(ppVar9,local_858,false);
      }
    }
    if (pVar3 != (pme_ModalOperators)0x0) {
      if (*(FILE **)(this + 0x160) != (FILE *)0x0) {
        fprintf(*(FILE **)(this + 0x160),"%s\n","[PAMS-5] ProjectLoadVectors-Start");
        fflush(*(FILE **)(this + 0x160));
      }
      omi_Timer::Reset(local_8b8);
      omi_Timer::Start(local_8b8);
      ppVar9 = SmpComputeModalLoadVectors(this,uVar4,iVar5,local_870,param_7);
      pme_ModalOperators::SetModalOperator(param_1,2,ppVar9);
      omi_Timer::Stop(local_8b8);
      dVar13 = omi_Timer::GetElapsedTime(local_8b8);
      pme_AmsTimer::AmsRecoveryTime(*(pme_AmsTimer **)(this + 0x168),dVar13);
      if (*(FILE **)(this + 0x160) != (FILE *)0x0) {
        fprintf(*(FILE **)(this + 0x160),"%s\n","[PAMS-5] ProjectLoadVectors-End");
        fflush(*(FILE **)(this + 0x160));
      }
    }
  }
  return;
}



// ===== 0x1800e8110  pme_HouseholderEigenSolver::Solve =====

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: double * __ptr64 __cdecl pme_HouseholderEigenSolver::Solve(int & __ptr64,bool) __ptr64 */

double * __thiscall
pme_HouseholderEigenSolver::Solve(pme_HouseholderEigenSolver *this,int *param_1,bool param_2)

{
  pme_HouseholderEigenSolver *ppVar1;
  pme_DmpBlockManager *ppVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int *_Dst;
  dmpC_CommContainer *pdVar7;
  _iobuf *p_Var8;
  double *pdVar9;
  pme_Timer *this_00;
  FILE *pFVar10;
  void *pvVar11;
  void *pvVar12;
  pme_DmpBlockManager *ppVar13;
  char *pcVar14;
  FILE *pFVar15;
  ulonglong uVar16;
  uint *puVar17;
  int iVar18;
  pme_HouseholderEigenSolver *ppVar19;
  int iVar20;
  longlong *plVar21;
  FILE *pFVar22;
  ulonglong uVar23;
  int iVar24;
  pme_HouseholderEigenSolver *ppVar25;
  longlong lVar26;
  int iVar27;
  __uint64 _Size;
  pme_HouseholderEigenSolver *ppVar28;
  int iVar29;
  pme_HouseholderEigenSolver *ppVar30;
  undefined1 auStackY_11d8 [32];
  undefined1 local_10f8;
  undefined1 local_10f7;
  undefined1 local_10f6;
  char local_10f5;
  int local_10f4;
  pme_HouseholderEigenSolver *local_10f0;
  pme_HouseholderEigenSolver *local_10e8;
  int local_10e0;
  double *local_10d8;
  uint *local_10d0;
  int local_10c8;
  int local_10c4;
  int local_10c0;
  int local_10bc;
  int local_10b8;
  pme_Timer *local_10b0;
  pme_DmpBlockManager *local_10a8;
  double *local_10a0;
  double *local_1098;
  FILE *local_1090;
  _iobuf *local_1088;
  int local_1080;
  undefined4 local_107c;
  int local_1078;
  int local_1074;
  int local_1070;
  double *local_1068;
  pme_DmpBlockManager *local_1060;
  double local_1058;
  undefined8 local_1050;
  char local_1048 [1024];
  char local_c48 [1024];
  char local_848 [1024];
  char local_448 [1024];
  ulonglong local_48;
  undefined8 uStack_40;
  
                    /* 0xe8110  2617  ?Solve@pme_HouseholderEigenSolver@@QEAAPEANAEAH_N@Z */
  uStack_40 = 0x1800e812e;
  local_1050 = 0xfffffffffffffffe;
  local_48 = DAT_1801d78a8 ^ (ulonglong)auStackY_11d8;
  iVar20 = *(int *)(this + 0x80c);
  local_10e8 = this + 0x808;
  iVar3 = (int)(iVar20 + -1 + *(uint *)local_10e8) / iVar20;
  iVar18 = iVar3 + -1;
  iVar20 = *(uint *)local_10e8 - iVar18 * iVar20;
  local_10f4 = ((iVar3 + 1) * iVar3) / 2;
  _Size = (longlong)local_10f4 << 2;
  local_10f5 = param_2;
  local_10f0 = this;
  local_10d0 = (uint *)param_1;
  piVar6 = SMABasCamPool::Alloc(*(SMABasCamPool **)(this + 0x838),_Size);
  iVar27 = 0;
  if (0 < iVar3) {
    lVar26 = 0;
    do {
      iVar29 = iVar27;
      iVar24 = iVar20;
      if (iVar27 < iVar18) {
        iVar24 = *(int *)(this + 0x80c);
      }
      for (; iVar29 < iVar3; iVar29 = iVar29 + 1) {
        iVar4 = iVar20;
        if (iVar29 < iVar18) {
          iVar4 = *(int *)(this + 0x80c);
        }
        if (iVar27 == iVar29) {
          iVar4 = ((iVar24 + 1) * iVar24) / 2;
        }
        else {
          iVar4 = iVar4 * iVar24;
        }
        piVar6[lVar26] = iVar4;
        lVar26 = lVar26 + 1;
      }
      iVar27 = iVar27 + 1;
    } while (iVar27 < iVar3);
  }
  _Dst = SMABasCamPool::Alloc(*(SMABasCamPool **)(this + 0x838),_Size);
  memset(_Dst,0,_Size);
  iVar20 = *(int *)(this + 0x800);
  pdVar7 = thr_GlobalSingleton<dmpC_CommContainer>::Instance();
  local_1088 = *(_iobuf **)(pdVar7 + 0x10);
  pdVar7 = thr_GlobalSingleton<dmpC_CommContainer>::Instance();
  plVar21 = *(longlong **)pdVar7;
  if (plVar21 == (longlong *)0x0) {
    plVar21 = *(longlong **)(pdVar7 + 8);
  }
  (**(code **)(*plVar21 + 0x10))(plVar21);
  sprintf(local_1048,"%s_%s_%d",this,"resultDb");
  (**(code **)(*plVar21 + 0x10))(plVar21);
  sprintf(local_c48,"%s_%s_%d",this + 0x400,"resultAdm");
  if (*(int *)(this + 0x800) < 2) {
    p_Var8 = (_iobuf *)0x0;
  }
  else {
    p_Var8 = SMABasFileOps::Fopen(local_1048,"w");
  }
  lVar26 = ((ulonglong)
            ((longlong)(int)(*(uint *)local_10e8 + 1) * (longlong)(int)*(uint *)local_10e8) >> 1) <<
           3;
  local_1060 = mem_OperatorNewThrow(0x1b0);
  ppVar19 = local_10f0;
  if (local_1060 == (pme_DmpBlockManager *)0x0) {
    local_10a8 = (pme_DmpBlockManager *)0x0;
  }
  else {
    local_10a8 = (pme_DmpBlockManager *)
                 pme_DmpBlockManager::pme_DmpBlockManager
                           (local_1060,p_Var8,local_c48,(dmpC_CommManager *)local_1088,0,
                            *(int *)((longlong)plVar21 + 0xc),local_10f4,piVar6,_Dst,
                            *(int *)(local_10f0 + 0x804),0x31,0x31,0x31,lVar26,lVar26,lVar26,true,
                            true,false,false,false,true,true,false,false,false,false,iVar20);
  }
  SMABasCamPool::Free(*(SMABasCamPool **)(ppVar19 + 0x838),piVar6);
  ppVar19 = local_10f0;
  SMABasCamPool::Free(*(SMABasCamPool **)(local_10f0 + 0x838),_Dst);
  ppVar28 = local_10e8;
  local_10a0 = SMABasCamPool::Alloc
                         (*(SMABasCamPool **)(ppVar19 + 0x838),
                          (longlong)(int)*(uint *)local_10e8 << 3);
  local_1098 = SMABasCamPool::Alloc
                         (*(SMABasCamPool **)(ppVar19 + 0x838),(longlong)(int)*(uint *)ppVar28 << 3)
  ;
  pdVar9 = SMABasCamPool::Alloc
                     (*(SMABasCamPool **)(ppVar19 + 0x838),(longlong)(int)*(uint *)ppVar28 << 3);
  local_1088 = (_iobuf *)0x0;
  local_1068 = pdVar9;
  if (0 < *(int *)(ppVar19 + 0x800)) {
    uVar5 = (**(code **)(*plVar21 + 0x10))(plVar21);
    sprintf(local_848,"%s.kernel_%d",ppVar19,(ulonglong)uVar5);
    local_1088 = SMABasFileOps::Fopen(local_848,"w");
  }
  p_Var8 = local_1088;
  this_00 = mem_OperatorNewThrow(0x70);
  local_1060 = (pme_DmpBlockManager *)this_00;
  if (this_00 == (pme_Timer *)0x0) {
    local_10b0 = (pme_Timer *)0x0;
  }
  else {
    local_10f4 = (**(code **)(*plVar21 + 0x10))(plVar21);
    local_10b0 = (pme_Timer *)pme_Timer::pme_Timer(this_00,p_Var8,&local_10f4,iVar3);
  }
  pme_BlockHouseholder
            ((char *)(ppVar19 + 0x400),(char *)ppVar19,*(uint *)ppVar28,*(uint *)(ppVar19 + 0x80c),
             &local_10a8,(pme_DmpBlockManager **)(ppVar19 + 0x828),local_10a0,local_1098,pdVar9,
             local_10b0,*(uint *)(ppVar19 + 0x804),0,*(int *)(ppVar19 + 0x800));
  local_10f6 = 0x56;
  local_10f7 = 0x41;
  local_10f8 = 0x53;
  local_1058 = (double)blac_dlamch(&local_10f8);
  local_1058 = local_1058 * 2.0;
  pFVar10 = SMABasCamPool::Alloc
                      (*(SMABasCamPool **)(ppVar19 + 0x838),(longlong)(int)*(uint *)ppVar28 << 3);
  local_1090 = pFVar10;
  local_10d8 = SMABasCamPool::Alloc
                         (*(SMABasCamPool **)(ppVar19 + 0x838),
                          (longlong)(int)(*(uint *)ppVar28 * *(uint *)ppVar28) << 3);
  if (*(int *)(ppVar19 + 0x80c) < 0x15) {
    local_10c8 = *(uint *)ppVar28 * 0x14;
  }
  else {
    local_10c8 = *(int *)(ppVar19 + 0x80c) * *(uint *)ppVar28;
  }
  pvVar11 = SMABasCamPool::Alloc(*(SMABasCamPool **)(ppVar19 + 0x838),(longlong)local_10c8 << 3);
  if (*(int *)(ppVar19 + 0x80c) < 0xd) {
    iVar20 = *(uint *)ppVar28 * 0xc;
  }
  else {
    iVar20 = *(int *)(ppVar19 + 0x80c) * *(uint *)ppVar28;
  }
  pvVar12 = SMABasCamPool::Alloc(*(SMABasCamPool **)(ppVar19 + 0x838),(longlong)iVar20 << 2);
  local_1080 = iVar20 + *(uint *)ppVar28 * -2;
  local_107c = 1;
  omn_disableFPE();
  puVar17 = local_10d0;
  ppVar30 = local_10f0 + 0x818;
  blac_dstevr(&local_10f6,&local_10f7,local_10e8,local_10a0);
  omn_enableFPE();
  ppVar28 = local_10f0;
  SMABasCamPool::Free(*(SMABasCamPool **)(local_10f0 + 0x838),pvVar11);
  SMABasCamPool::Free(*(SMABasCamPool **)(ppVar28 + 0x838),pvVar12);
  ppVar13 = local_10a8;
  ppVar1 = local_10f0;
  if (*(int *)(ppVar19 + 0x810) == 0) {
    *puVar17 = 0;
    iVar20 = 0;
    uVar5 = *(uint *)local_10e8;
    pFVar15 = pFVar10;
    if (0 < (int)uVar5) {
      do {
        if ((*(double *)ppVar30 <= (double)pFVar15->_ptr) &&
           ((double)pFVar15->_ptr <= *(double *)(ppVar19 + 0x820))) {
          *puVar17 = *puVar17 + 1;
        }
        iVar20 = iVar20 + 1;
        uVar5 = *(uint *)local_10e8;
        pFVar15 = (FILE *)&pFVar15->_cnt;
      } while (iVar20 < (int)uVar5);
    }
    pFVar15 = pFVar10;
    if ((double)pFVar10->_ptr <= *(double *)ppVar30 && *(double *)ppVar30 != (double)pFVar10->_ptr)
    {
      iVar3 = 0;
      iVar20 = 0;
      puVar17 = local_10d0;
      pFVar22 = pFVar10;
      ppVar25 = local_10e8;
      ppVar28 = local_10f0;
      if (0 < (int)uVar5) {
        do {
          pcVar14 = pFVar22->_ptr;
          if ((*(double *)ppVar30 <= (double)pcVar14) &&
             ((double)pcVar14 <= *(double *)(ppVar19 + 0x820))) {
            pFVar10->_ptr = pcVar14;
            uVar5 = *(uint *)ppVar25;
            memcpy(local_10d8 + (int)(iVar3 * uVar5),local_10d8 + (int)(iVar20 * uVar5),
                   (longlong)(int)uVar5 << 3);
            iVar3 = iVar3 + 1;
            pFVar10 = (FILE *)&pFVar10->_cnt;
            uVar5 = *(uint *)(ppVar1 + 0x808);
            ppVar25 = local_10e8;
          }
          iVar20 = iVar20 + 1;
          puVar17 = local_10d0;
          pFVar22 = (FILE *)&pFVar22->_cnt;
          pFVar15 = local_1090;
          ppVar28 = local_10f0;
        } while (iVar20 < (int)uVar5);
      }
    }
    ppVar13 = SMABasCamPool::Alloc
                        (*(SMABasCamPool **)(ppVar28 + 0x838),(longlong)(int)*puVar17 << 3);
    ppVar19 = local_10e8;
    local_1060 = ppVar13;
    if (local_10f5 == '\0') {
      memcpy(ppVar13,pFVar15,(longlong)(int)*puVar17 << 3);
      ppVar19 = local_10e8;
    }
    else {
      iVar20 = 0;
      uVar5 = *puVar17;
      if (0 < (int)uVar5) {
        pdVar9 = (double *)ppVar13;
        do {
          *pdVar9 = 1.0 / *(double *)(((longlong)pFVar15 - (longlong)ppVar13) + (longlong)pdVar9);
          iVar20 = iVar20 + 1;
          pdVar9 = pdVar9 + 1;
          uVar5 = *puVar17;
        } while (iVar20 < (int)uVar5);
      }
      SelectiveSortEigenSolution(ppVar28,uVar5,(double *)ppVar13,local_10d8,*(uint *)local_10e8);
    }
    SMABasCamPool::Free(*(SMABasCamPool **)(ppVar28 + 0x838),pFVar15);
    if ((int)*puVar17 < 1) {
      SMABasCamPool::Free(*(SMABasCamPool **)(ppVar28 + 0x838),local_10d8);
    }
    else {
      pme_BlockHouseholderRecovery
                ((char *)ppVar28,(char *)(ppVar28 + 0x400),*(SMABasCamPool **)(ppVar28 + 0x838),
                 *(uint *)ppVar19,*(uint *)(ppVar28 + 0x80c),*puVar17,*(uint *)(ppVar28 + 0x80c),
                 &local_10d8,*(uint *)(ppVar28 + 0x814),(pme_DmpBlockManager **)(ppVar28 + 0x830),
                 local_10a8,local_1068,local_10b0,*(uint *)(ppVar28 + 0x804),0,
                 *(int *)(ppVar28 + 0x800));
    }
    if ((0 < (int)*puVar17) &&
       (pcVar14 = getenv("ABA_PAMS_EXPORT_OPERATORS"), pcVar14 != (char *)0x0)) {
      sprintf(local_448,"%s_phiA",ppVar28);
      local_1090 = SMABasFileOps::Fopen(local_448,"w");
      iVar20 = *(int *)(ppVar28 + 0x80c);
      uVar23 = (longlong)(int)(iVar20 + -1 + *(uint *)ppVar19) / (longlong)iVar20;
      iVar18 = (int)uVar23;
      uVar23 = uVar23 & 0xffffffff;
      local_10d0 = (uint *)CONCAT44(local_10d0._4_4_,iVar18);
      iVar29 = iVar18 + -1;
      iVar3 = *(uint *)ppVar19 - iVar29 * iVar20;
      local_10e8 = (pme_HouseholderEigenSolver *)CONCAT44(local_10e8._4_4_,iVar3);
      uVar16 = (longlong)(int)((*puVar17 - 1) + iVar20) / (longlong)iVar20;
      iVar27 = (int)uVar16;
      uVar16 = uVar16 & 0xffffffff;
      local_10b0 = (pme_Timer *)CONCAT44(local_10b0._4_4_,iVar27);
      iVar27 = iVar27 + -1;
      iVar20 = *puVar17 - iVar27 * iVar20;
      local_10f4 = 0;
      local_10b8 = iVar20;
      if (0 < iVar18) {
        local_10e0 = 0;
        do {
          if (local_10f4 < iVar29) {
            local_1078 = *(int *)(ppVar28 + 0x80c);
            iVar18 = local_1078;
          }
          else {
            local_1078 = *(int *)(ppVar28 + 0x80c);
            iVar18 = iVar3;
          }
          local_1078 = local_1078 * local_10f4;
          local_10bc = 0;
          if (0 < (int)uVar16) {
            do {
              if (local_10bc < iVar27) {
                iVar20 = *(int *)(ppVar28 + 0x80c);
                iVar3 = iVar20;
              }
              else {
                iVar3 = *(int *)(ppVar28 + 0x80c);
              }
              iVar3 = iVar3 * local_10bc;
              local_1070 = local_10bc + local_10e0;
              local_10c4 = iVar20;
              pme_DmpBlockManager::AccessConstBlock
                        (*(pme_DmpBlockManager **)(ppVar28 + 0x830),local_1070,0,0);
              local_10c0 = 0;
              if (0 < iVar20) {
                local_1074 = iVar3 + 1;
                do {
                  pFVar10 = local_1090;
                  iVar3 = 0;
                  if (0 < iVar18) {
                    do {
                      fprintf(pFVar10,"%d, %d, %20.16e\n");
                      iVar3 = iVar3 + 1;
                      iVar20 = local_10c4;
                    } while (iVar3 < iVar18);
                  }
                  local_10c0 = local_10c0 + 1;
                  ppVar28 = local_10f0;
                } while (local_10c0 < iVar20);
              }
              pme_DmpBlockManager::ReleaseBlock
                        (*(pme_DmpBlockManager **)(ppVar28 + 0x830),local_1070,0);
              local_10bc = local_10bc + 1;
              uVar16 = (ulonglong)local_10b0 & 0xffffffff;
              iVar27 = (int)local_10b0 + -1;
              iVar20 = local_10b8;
            } while (local_10bc < (int)local_10b0);
            iVar27 = (int)local_10b0 + -1;
            uVar23 = (ulonglong)local_10d0 & 0xffffffff;
            iVar3 = (int)local_10e8;
          }
          local_10f4 = local_10f4 + 1;
          local_10e0 = local_10e0 + (int)uVar16;
          iVar29 = (int)uVar23 + -1;
        } while (local_10f4 < (int)uVar23);
      }
      fclose(local_1090);
      ppVar13 = local_1060;
    }
    if (0 < *(int *)(ppVar28 + 0x800)) {
      fclose(local_1088);
    }
    ppVar2 = local_10a8;
    if (local_10a8 != (pme_DmpBlockManager *)0x0) {
      pme_DmpBlockManager::~pme_DmpBlockManager(local_10a8);
      mem_Free(ppVar2);
    }
    SMABasCamPool::Free(*(SMABasCamPool **)(ppVar28 + 0x838),local_1068);
    SMABasCamPool::Free(*(SMABasCamPool **)(ppVar28 + 0x838),local_10a0);
    SMABasCamPool::Free(*(SMABasCamPool **)(ppVar28 + 0x838),local_1098);
  }
  else {
    if (local_10a8 != (pme_DmpBlockManager *)0x0) {
      pme_DmpBlockManager::~pme_DmpBlockManager(local_10a8);
      mem_Free(ppVar13);
    }
    SMABasCamPool::Free(*(SMABasCamPool **)(ppVar28 + 0x838),local_1068);
    SMABasCamPool::Free(*(SMABasCamPool **)(ppVar28 + 0x838),local_10a0);
    SMABasCamPool::Free(*(SMABasCamPool **)(ppVar28 + 0x838),local_1098);
    SMABasCamPool::Free(*(SMABasCamPool **)(ppVar28 + 0x838),pFVar10);
    SMABasCamPool::Free(*(SMABasCamPool **)(ppVar28 + 0x838),local_10d8);
    *local_10d0 = 0;
    ppVar13 = (pme_DmpBlockManager *)0x0;
  }
  return (double *)ppVar13;
}



// ===== 0x18005e200  SMAEqsPmeSmpAmsRecovery::CreateDynamicEigenModesBlockManager =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: void __cdecl SMAEqsPmeSmpAmsRecovery::CreateDynamicEigenModesBlockManager(void) __ptr64
    */

void __thiscall
SMAEqsPmeSmpAmsRecovery::CreateDynamicEigenModesBlockManager(SMAEqsPmeSmpAmsRecovery *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  dmpC_CommManager *pdVar5;
  longlong *plVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  pme_DmpBlockManager *this_00;
  undefined8 uVar11;
  void *pvVar12;
  char *pcVar13;
  int *piVar14;
  longlong lVar15;
  int iVar16;
  ulonglong uVar17;
  int iVar18;
  double dVar19;
  undefined1 auStackY_998 [32];
  int local_8b8;
  int local_8b0;
  int local_8a8;
  longlong local_898;
  longlong local_890;
  omi_Timer local_870 [56];
  char local_838 [1024];
  char local_438 [1024];
  ulonglong local_38;
  
                    /* 0x5e200  1105
                       ?CreateDynamicEigenModesBlockManager@SMAEqsPmeSmpAmsRecovery@@AEAAXXZ */
  local_38 = DAT_1801d78a8 ^ (ulonglong)auStackY_998;
  omi_Timer::omi_Timer(local_870);
  omi_Timer::Reset(local_870);
  iVar1 = *(int *)(this + 0x38);
  iVar2 = *(int *)(this + 0x78);
  iVar9 = (iVar1 + -1 + iVar2) / iVar1;
  iVar16 = 0;
  if (0 < (int)*(uint *)(this + 0x28)) {
    piVar14 = (int *)(*(longlong *)(this + 0x50) + 4);
    uVar17 = (ulonglong)*(uint *)(this + 0x28);
    do {
      iVar16 = iVar16 + ((*piVar14 + iVar1 + -1) / iVar1) * iVar9;
      piVar14 = piVar14 + 0x24;
      uVar17 = uVar17 - 1;
    } while (uVar17 != 0);
  }
  pdVar5 = *(dmpC_CommManager **)(*(longlong *)this + 0x10);
  piVar14 = admC_GetTemporary((longlong)iVar16 << 2,0x22);
  memset(piVar14,0,(longlong)iVar16 << 2);
  lVar15 = (longlong)(*(int *)(this + 0x2c) * *(int *)(this + 0x78)) << 3;
  sprintf(local_838,"%s_admDynPhi",*(undefined8 *)(this + 0x198));
  this_00 = mem_OperatorNewThrow(0x1b0);
  uVar11 = 0;
  if (this_00 != (pme_DmpBlockManager *)0x0) {
    uVar11 = pme_DmpBlockManager::pme_DmpBlockManager
                       (this_00,(_iobuf *)0x0,local_838,pdVar5,0,1,iVar16,(int *)0x0,piVar14,
                        *(int *)(this + 0xc),0x36,0x36,0x1f,lVar15,lVar15,lVar15,true,true,false,
                        true,false,true,true,true,false,false,false,0);
  }
  *(undefined8 *)(this + 0x80) = uVar11;
  pvVar12 = admC_GetTemporary((longlong)*(int *)(this + 0x28) << 2,0x22);
  *(void **)(this + 0x88) = pvVar12;
  plVar6 = *(longlong **)(*(longlong *)(this + 0x58) + 0x438);
  omi_Timer::Reset(local_870);
  omi_Timer::Start(local_870);
  iVar16 = 0;
  local_8b8 = 0;
  local_8a8 = 0;
  if (0 < *(int *)(this + 0x28)) {
    local_890 = 0;
    local_898 = 0;
    do {
      iVar3 = *(int *)(local_898 + 4 + *(longlong *)(this + 0x50));
      iVar4 = *(int *)(local_898 + 0x18 + *(longlong *)(this + 0x50));
      iVar10 = (iVar1 + -1 + iVar3) / iVar1;
      *(int *)(local_890 + *(longlong *)(this + 0x88)) = iVar16;
      if ((iVar3 != 0) && (local_8b0 = 0, 0 < iVar9)) {
        do {
          iVar16 = iVar2 - (iVar9 + -1) * iVar1;
          if (local_8b0 < iVar9 + -1) {
            iVar16 = iVar1;
          }
          iVar18 = 0;
          iVar8 = iVar4;
          if (0 < iVar10) {
            do {
              iVar7 = iVar3 - (iVar10 + -1) * iVar1;
              if (iVar18 < iVar10 + -1) {
                iVar7 = iVar1;
              }
              pme_DmpBlockManager::AccessBlock
                        (*(pme_DmpBlockManager **)(this + 0x80),local_8b8,iVar7 * iVar16,0,false,0);
              (**(code **)(*plVar6 + 0x10))(plVar6,iVar8);
              pme_DmpBlockManager::ReleaseBlock(*(pme_DmpBlockManager **)(this + 0x80),local_8b8,0);
              local_8b8 = local_8b8 + 1;
              iVar18 = iVar18 + 1;
              iVar8 = iVar8 + iVar1;
            } while (iVar18 < iVar10);
          }
          local_8b0 = local_8b0 + 1;
          iVar16 = local_8b8;
        } while (local_8b0 < iVar9);
      }
      local_8a8 = local_8a8 + 1;
      local_898 = local_898 + 0x90;
      local_890 = local_890 + 4;
    } while (local_8a8 < *(int *)(this + 0x28));
  }
  omi_Timer::Stop(local_870);
  dVar19 = omi_Timer::GetElapsedTime(local_870);
  pme_AmsTimer::AmsReductionTime(*(pme_AmsTimer **)(this + 0x1b8),dVar19);
  admC_ReturnTemporary(piVar14,0x22);
  pcVar13 = getenv("ABA_PAMS_EXPORT_REDUCEDDYNPHI");
  if (pcVar13 != (char *)0x0) {
    sprintf(local_438,"%s_redDynPhi");
    pme_Export2DBlockedDenseArray
              (*(pme_2DBlockedDenseArray **)(*(longlong *)(this + 0x58) + 0x438),local_438,false);
  }
  pme_EigenSolutionData::DeleteDynamicModes(*(pme_EigenSolutionData **)(this + 0x58));
  return;
}



// ===== 0x18005f550  SMAEqsPmeSmpAmsRecovery::CreateReducedEigenModesBlockManager =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: void __cdecl SMAEqsPmeSmpAmsRecovery::CreateReducedEigenModesBlockManager(void) __ptr64
    */

void __thiscall
SMAEqsPmeSmpAmsRecovery::CreateReducedEigenModesBlockManager(SMAEqsPmeSmpAmsRecovery *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  dmpC_CommManager *pdVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  pme_DmpBlockManager *this_00;
  undefined8 uVar9;
  void *pvVar10;
  double *pdVar11;
  char *pcVar12;
  int *piVar13;
  longlong lVar14;
  int iVar15;
  int iVar16;
  ulonglong uVar17;
  int iVar18;
  int iVar19;
  double dVar20;
  undefined1 auStackY_998 [32];
  int local_8b8;
  int local_8b0;
  int local_8a4;
  longlong local_890;
  longlong local_888;
  omi_Timer local_870 [56];
  char local_838 [1024];
  char local_438 [1024];
  ulonglong local_38;
  
                    /* 0x5f550  1150
                       ?CreateReducedEigenModesBlockManager@SMAEqsPmeSmpAmsRecovery@@AEAAXXZ */
  local_38 = DAT_1801d78a8 ^ (ulonglong)auStackY_998;
  omi_Timer::omi_Timer(local_870);
  omi_Timer::Reset(local_870);
  iVar1 = *(int *)(this + 0x38);
  iVar2 = *(int *)(this + 0x34);
  iVar7 = (iVar1 + -1 + iVar2) / iVar1;
  iVar16 = 0;
  if (0 < (int)*(uint *)(this + 0x28)) {
    piVar13 = (int *)(*(longlong *)(this + 0x50) + 4);
    uVar17 = (ulonglong)*(uint *)(this + 0x28);
    do {
      iVar16 = iVar16 + ((*piVar13 + iVar1 + -1) / iVar1) * iVar7;
      piVar13 = piVar13 + 0x24;
      uVar17 = uVar17 - 1;
    } while (uVar17 != 0);
  }
  pdVar5 = *(dmpC_CommManager **)(*(longlong *)this + 0x10);
  piVar13 = admC_GetTemporary((longlong)iVar16 << 2,0x22);
  memset(piVar13,0,(longlong)iVar16 << 2);
  lVar14 = (longlong)(*(int *)(this + 0x2c) * *(int *)(this + 0x34)) << 3;
  sprintf(local_838,"%s_admRedPhi",*(undefined8 *)(this + 0x198));
  this_00 = mem_OperatorNewThrow(0x1b0);
  uVar9 = 0;
  if (this_00 != (pme_DmpBlockManager *)0x0) {
    uVar9 = pme_DmpBlockManager::pme_DmpBlockManager
                      (this_00,(_iobuf *)0x0,local_838,pdVar5,0,1,iVar16,(int *)0x0,piVar13,
                       *(int *)(this + 8),0x36,0x36,0x1f,lVar14,lVar14,lVar14,true,true,false,true,
                       false,true,true,true,false,false,false,0);
  }
  *(undefined8 *)(this + 0x60) = uVar9;
  pvVar10 = admC_GetTemporary((longlong)*(int *)(this + 0x28) << 2,0x22);
  *(void **)(this + 0x68) = pvVar10;
  omi_Timer::Reset(local_870);
  omi_Timer::Start(local_870);
  iVar16 = 0;
  local_8b8 = 0;
  local_8a4 = 0;
  if (0 < *(int *)(this + 0x28)) {
    local_890 = 0;
    local_888 = 0;
    do {
      iVar3 = *(int *)(local_888 + 4 + *(longlong *)(this + 0x50));
      iVar4 = *(int *)(local_888 + 0x18 + *(longlong *)(this + 0x50));
      iVar8 = (iVar1 + -1 + iVar3) / iVar1;
      *(int *)(local_890 + *(longlong *)(this + 0x68)) = iVar16;
      if ((iVar3 != 0) && (local_8b0 = 0, 0 < iVar7)) {
        iVar15 = 0;
        do {
          iVar16 = iVar2 - (iVar7 + -1) * iVar1;
          if (local_8b0 < iVar7 + -1) {
            iVar16 = iVar1;
          }
          iVar18 = 0;
          if (0 < iVar8) {
            iVar19 = 0;
            do {
              iVar6 = iVar3 - (iVar8 + -1) * iVar1;
              if (iVar18 < iVar8 + -1) {
                iVar6 = iVar1;
              }
              pdVar11 = pme_DmpBlockManager::AccessBlock
                                  (*(pme_DmpBlockManager **)(this + 0x60),local_8b8,iVar6 * iVar16,0
                                   ,false,0);
              pme_EigenSolutionData::GetEigenvectorData
                        (*(pme_EigenSolutionData **)(this + 0x58),iVar19 + iVar4,
                         iVar4 + -1 + iVar19 + iVar6,iVar15,iVar16 + -1 + iVar15,pdVar11);
              pme_DmpBlockManager::ReleaseBlock(*(pme_DmpBlockManager **)(this + 0x60),local_8b8,0);
              local_8b8 = local_8b8 + 1;
              iVar18 = iVar18 + 1;
              iVar19 = iVar19 + iVar1;
            } while (iVar18 < iVar8);
          }
          local_8b0 = local_8b0 + 1;
          iVar15 = iVar15 + iVar1;
          iVar16 = local_8b8;
        } while (local_8b0 < iVar7);
      }
      local_8a4 = local_8a4 + 1;
      local_888 = local_888 + 0x90;
      local_890 = local_890 + 4;
    } while (local_8a4 < *(int *)(this + 0x28));
  }
  omi_Timer::Stop(local_870);
  dVar20 = omi_Timer::GetElapsedTime(local_870);
  pme_AmsTimer::AmsReductionTime(*(pme_AmsTimer **)(this + 0x1b8),dVar20);
  admC_ReturnTemporary(piVar13,0x22);
  pcVar12 = getenv("ABA_PAMS_EXPORT_REDUCEDPHI");
  if (pcVar12 != (char *)0x0) {
    sprintf(local_438,"%s_redPhi");
    pme_Export2DBlockedDenseArray
              (*(pme_2DBlockedDenseArray **)(*(longlong *)(this + 0x58) + 0x420),local_438,false);
  }
  *(undefined8 *)(this + 0x70) = *(undefined8 *)(*(longlong *)(this + 0x58) + 0x420);
  return;
}



// ===== 0x18009e190  pme_AmsRecovery::CreateReducedEigenModesBlockManager =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: void __cdecl pme_AmsRecovery::CreateReducedEigenModesBlockManager(void) __ptr64 */

void __thiscall pme_AmsRecovery::CreateReducedEigenModesBlockManager(pme_AmsRecovery *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  dmpC_CommManager *pdVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  pme_DmpBlockManager *this_00;
  undefined8 uVar9;
  void *pvVar10;
  double *pdVar11;
  char *pcVar12;
  int *piVar13;
  longlong lVar14;
  int iVar15;
  int iVar16;
  ulonglong uVar17;
  int iVar18;
  int iVar19;
  double dVar20;
  undefined1 auStackY_998 [32];
  int local_8b8;
  int local_8b0;
  int local_8a4;
  longlong local_890;
  longlong local_888;
  omi_Timer local_870 [56];
  char local_838 [1024];
  char local_438 [1024];
  ulonglong local_38;
  
                    /* 0x9e190  1151  ?CreateReducedEigenModesBlockManager@pme_AmsRecovery@@AEAAXXZ
                        */
  local_38 = DAT_1801d78a8 ^ (ulonglong)auStackY_998;
  omi_Timer::omi_Timer(local_870);
  omi_Timer::Reset(local_870);
  iVar1 = *(int *)(this + 0x28);
  iVar2 = *(int *)(this + 0x24);
  iVar7 = (iVar1 + -1 + iVar2) / iVar1;
  iVar16 = 0;
  if (0 < (int)*(uint *)(this + 0x18)) {
    piVar13 = (int *)(*(longlong *)(this + 0x48) + 4);
    uVar17 = (ulonglong)*(uint *)(this + 0x18);
    do {
      iVar16 = iVar16 + ((*piVar13 + iVar1 + -1) / iVar1) * iVar7;
      piVar13 = piVar13 + 0x24;
      uVar17 = uVar17 - 1;
    } while (uVar17 != 0);
  }
  pdVar5 = *(dmpC_CommManager **)(*(longlong *)this + 0x10);
  piVar13 = admC_GetTemporary((longlong)iVar16 << 2,0x22);
  memset(piVar13,0,(longlong)iVar16 << 2);
  lVar14 = (longlong)(*(int *)(this + 0x1c) * *(int *)(this + 0x24)) << 3;
  sprintf(local_838,"%s_admRedPhi",*(undefined8 *)(this + 0x68));
  this_00 = mem_OperatorNewThrow(0x1b0);
  uVar9 = 0;
  if (this_00 != (pme_DmpBlockManager *)0x0) {
    uVar9 = pme_DmpBlockManager::pme_DmpBlockManager
                      (this_00,(_iobuf *)0x0,local_838,pdVar5,0,1,iVar16,(int *)0x0,piVar13,1,0x36,
                       0x36,0x1f,lVar14,lVar14,lVar14,true,true,false,true,false,true,true,true,
                       false,false,false,0);
  }
  *(undefined8 *)(this + 0x58) = uVar9;
  pvVar10 = admC_GetTemporary((longlong)*(int *)(this + 0x18) << 2,0x22);
  *(void **)(this + 0x40) = pvVar10;
  omi_Timer::Reset(local_870);
  omi_Timer::Start(local_870);
  iVar16 = 0;
  local_8b8 = 0;
  local_8a4 = 0;
  if (0 < *(int *)(this + 0x18)) {
    local_890 = 0;
    local_888 = 0;
    do {
      iVar3 = *(int *)(local_888 + 4 + *(longlong *)(this + 0x48));
      iVar4 = *(int *)(local_888 + 0x18 + *(longlong *)(this + 0x48));
      iVar8 = (iVar1 + -1 + iVar3) / iVar1;
      *(int *)(local_890 + *(longlong *)(this + 0x40)) = iVar16;
      if ((iVar3 != 0) && (local_8b0 = 0, 0 < iVar7)) {
        iVar15 = 0;
        do {
          iVar16 = iVar2 - (iVar7 + -1) * iVar1;
          if (local_8b0 < iVar7 + -1) {
            iVar16 = iVar1;
          }
          iVar19 = 0;
          if (0 < iVar8) {
            iVar18 = 0;
            do {
              iVar6 = iVar3 - (iVar8 + -1) * iVar1;
              if (iVar19 < iVar8 + -1) {
                iVar6 = iVar1;
              }
              pdVar11 = pme_DmpBlockManager::AccessBlock
                                  (*(pme_DmpBlockManager **)(this + 0x58),local_8b8,iVar6 * iVar16,0
                                   ,false,0);
              pme_EigenSolutionData::GetEigenvectorData
                        (*(pme_EigenSolutionData **)(this + 0x50),iVar18 + iVar4,
                         iVar4 + -1 + iVar18 + iVar6,iVar15,iVar16 + -1 + iVar15,pdVar11);
              pme_DmpBlockManager::ReleaseBlock(*(pme_DmpBlockManager **)(this + 0x58),local_8b8,0);
              local_8b8 = local_8b8 + 1;
              iVar19 = iVar19 + 1;
              iVar18 = iVar18 + iVar1;
            } while (iVar19 < iVar8);
          }
          local_8b0 = local_8b0 + 1;
          iVar15 = iVar15 + iVar1;
          iVar16 = local_8b8;
        } while (local_8b0 < iVar7);
      }
      local_8a4 = local_8a4 + 1;
      local_888 = local_888 + 0x90;
      local_890 = local_890 + 4;
    } while (local_8a4 < *(int *)(this + 0x18));
  }
  omi_Timer::Stop(local_870);
  dVar20 = omi_Timer::GetElapsedTime(local_870);
  pme_AmsTimer::AmsReductionTime(*(pme_AmsTimer **)(this + 0x88),dVar20);
  admC_ReturnTemporary(piVar13,0x22);
  pcVar12 = getenv("ABA_PAMS_EXPORT_REDUCEDPHI");
  if (pcVar12 != (char *)0x0) {
    sprintf(local_438,"%s_redPhi");
    pme_Export2DBlockedDenseArray
              (*(pme_2DBlockedDenseArray **)(*(longlong *)(this + 0x50) + 0x420),local_438,false);
  }
  pme_EigenSolutionData::DeleteEigenvectors(*(pme_EigenSolutionData **)(this + 0x50));
  return;
}



// ===== 0x180110730  pme_SmpAmsRecovery::CreateReducedEigenModesBlockManager =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: void __cdecl pme_SmpAmsRecovery::CreateReducedEigenModesBlockManager(void) __ptr64 */

void __thiscall pme_SmpAmsRecovery::CreateReducedEigenModesBlockManager(pme_SmpAmsRecovery *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  dmpC_CommManager *pdVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  pme_DmpBlockManager *this_00;
  undefined8 uVar9;
  void *pvVar10;
  double *pdVar11;
  char *pcVar12;
  int *piVar13;
  longlong lVar14;
  int iVar15;
  int iVar16;
  ulonglong uVar17;
  int iVar18;
  int iVar19;
  double dVar20;
  undefined1 auStackY_998 [32];
  int local_8b8;
  int local_8b0;
  int local_8a4;
  longlong local_890;
  longlong local_888;
  omi_Timer local_870 [56];
  char local_838 [1024];
  char local_438 [1024];
  ulonglong local_38;
  
                    /* 0x110730  1152
                       ?CreateReducedEigenModesBlockManager@pme_SmpAmsRecovery@@AEAAXXZ */
  local_38 = DAT_1801d78a8 ^ (ulonglong)auStackY_998;
  omi_Timer::omi_Timer(local_870);
  omi_Timer::Reset(local_870);
  iVar1 = *(int *)(this + 0x38);
  iVar2 = *(int *)(this + 0x34);
  iVar7 = (iVar1 + -1 + iVar2) / iVar1;
  iVar16 = 0;
  if (0 < (int)*(uint *)(this + 0x28)) {
    piVar13 = (int *)(*(longlong *)(this + 0x60) + 4);
    uVar17 = (ulonglong)*(uint *)(this + 0x28);
    do {
      iVar16 = iVar16 + ((*piVar13 + iVar1 + -1) / iVar1) * iVar7;
      piVar13 = piVar13 + 0x24;
      uVar17 = uVar17 - 1;
    } while (uVar17 != 0);
  }
  pdVar5 = *(dmpC_CommManager **)(*(longlong *)this + 0x10);
  piVar13 = admC_GetTemporary((longlong)iVar16 << 2,0x22);
  memset(piVar13,0,(longlong)iVar16 << 2);
  lVar14 = (longlong)(*(int *)(this + 0x2c) * *(int *)(this + 0x34)) << 3;
  sprintf(local_838,"%s_admRedPhi",*(undefined8 *)(this + 0x148));
  this_00 = mem_OperatorNewThrow(0x1b0);
  uVar9 = 0;
  if (this_00 != (pme_DmpBlockManager *)0x0) {
    uVar9 = pme_DmpBlockManager::pme_DmpBlockManager
                      (this_00,(_iobuf *)0x0,local_838,pdVar5,0,1,iVar16,(int *)0x0,piVar13,
                       *(int *)(this + 8),0x36,0x36,0x1f,lVar14,lVar14,lVar14,true,true,false,true,
                       false,true,true,true,false,false,false,0);
  }
  *(undefined8 *)(this + 0x70) = uVar9;
  pvVar10 = admC_GetTemporary((longlong)*(int *)(this + 0x28) << 2,0x22);
  *(void **)(this + 0x58) = pvVar10;
  omi_Timer::Reset(local_870);
  omi_Timer::Start(local_870);
  iVar16 = 0;
  local_8b8 = 0;
  local_8a4 = 0;
  if (0 < *(int *)(this + 0x28)) {
    local_890 = 0;
    local_888 = 0;
    do {
      iVar3 = *(int *)(local_888 + 4 + *(longlong *)(this + 0x60));
      iVar4 = *(int *)(local_888 + 0x18 + *(longlong *)(this + 0x60));
      iVar8 = (iVar1 + -1 + iVar3) / iVar1;
      *(int *)(local_890 + *(longlong *)(this + 0x58)) = iVar16;
      if ((iVar3 != 0) && (local_8b0 = 0, 0 < iVar7)) {
        iVar15 = 0;
        do {
          iVar16 = iVar2 - (iVar7 + -1) * iVar1;
          if (local_8b0 < iVar7 + -1) {
            iVar16 = iVar1;
          }
          iVar18 = 0;
          if (0 < iVar8) {
            iVar19 = 0;
            do {
              iVar6 = iVar3 - (iVar8 + -1) * iVar1;
              if (iVar18 < iVar8 + -1) {
                iVar6 = iVar1;
              }
              pdVar11 = pme_DmpBlockManager::AccessBlock
                                  (*(pme_DmpBlockManager **)(this + 0x70),local_8b8,iVar6 * iVar16,0
                                   ,false,0);
              pme_EigenSolutionData::GetEigenvectorData
                        (*(pme_EigenSolutionData **)(this + 0x68),iVar19 + iVar4,
                         iVar4 + -1 + iVar19 + iVar6,iVar15,iVar16 + -1 + iVar15,pdVar11);
              pme_DmpBlockManager::ReleaseBlock(*(pme_DmpBlockManager **)(this + 0x70),local_8b8,0);
              local_8b8 = local_8b8 + 1;
              iVar18 = iVar18 + 1;
              iVar19 = iVar19 + iVar1;
            } while (iVar18 < iVar8);
          }
          local_8b0 = local_8b0 + 1;
          iVar15 = iVar15 + iVar1;
          iVar16 = local_8b8;
        } while (local_8b0 < iVar7);
      }
      local_8a4 = local_8a4 + 1;
      local_888 = local_888 + 0x90;
      local_890 = local_890 + 4;
    } while (local_8a4 < *(int *)(this + 0x28));
  }
  omi_Timer::Stop(local_870);
  dVar20 = omi_Timer::GetElapsedTime(local_870);
  pme_AmsTimer::AmsReductionTime(*(pme_AmsTimer **)(this + 0x168),dVar20);
  admC_ReturnTemporary(piVar13,0x22);
  pcVar12 = getenv("ABA_PAMS_EXPORT_REDUCEDPHI");
  if (pcVar12 != (char *)0x0) {
    sprintf(local_438,"%s_redPhi");
    pme_Export2DBlockedDenseArray
              (*(pme_2DBlockedDenseArray **)(*(longlong *)(this + 0x68) + 0x420),local_438,false);
  }
  pme_EigenSolutionData::DeleteEigenvectors(*(pme_EigenSolutionData **)(this + 0x68));
  return;
}



// ===== 0x180067760  SMAEqsPmeSmpAmsRecovery::RecoverEigenModes =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: void __cdecl SMAEqsPmeSmpAmsRecovery::RecoverEigenModes(class pme_DmpBlockManager *
   __ptr64,class pme_DmpBlockManager * __ptr64,class pme_DmpBlockManager * __ptr64,class
   pme_EigenPairData * __ptr64) __ptr64 */

void __thiscall
SMAEqsPmeSmpAmsRecovery::RecoverEigenModes
          (SMAEqsPmeSmpAmsRecovery *this,pme_DmpBlockManager *param_1,pme_DmpBlockManager *param_2,
          pme_DmpBlockManager *param_3,pme_EigenPairData *param_4)

{
  char *pcVar1;
  undefined1 auStackY_458 [32];
  char local_428 [1024];
  ulonglong local_28;
  
                    /* 0x67760  2191
                       ?RecoverEigenModes@SMAEqsPmeSmpAmsRecovery@@QEAAXPEAVpme_DmpBlockManager@@00PEAVpme_EigenPairData@@@Z
                        */
  local_28 = DAT_1801d78a8 ^ (ulonglong)auStackY_458;
  if (this[0x40] == (SMAEqsPmeSmpAmsRecovery)0x0) {
    SmpRecoverFullEigenModesUsingStack(this,param_1,param_2,param_3,param_4);
  }
  else {
    SmpRecoverSelectiveEigenModes(this,param_1,param_2,param_4);
  }
  pcVar1 = getenv("ABA_PAMS_EXPORT_SOLVERMODES");
  if (pcVar1 != (char *)0x0) {
    sprintf(local_428,"%s_solModes");
    pme_Export2DBlockedDenseArray(*(pme_2DBlockedDenseArray **)(param_4 + 0x30),local_428,false);
  }
  return;
}



// ===== 0x18009fd60  pme_AmsRecovery::RecoverEigenModes =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: class pme_2DBlockedDenseArray * __ptr64 __cdecl pme_AmsRecovery::RecoverEigenModes(class
   pme_DmpBlockManager * __ptr64,class pme_DmpBlockManager * __ptr64) __ptr64 */

pme_2DBlockedDenseArray * __thiscall
pme_AmsRecovery::RecoverEigenModes
          (pme_AmsRecovery *this,pme_DmpBlockManager *param_1,pme_DmpBlockManager *param_2)

{
  pme_2DBlockedDenseArray *ppVar1;
  char *pcVar2;
  undefined1 auStack_448 [32];
  char local_428 [1024];
  ulonglong local_28;
  
                    /* 0x9fd60  2192
                       ?RecoverEigenModes@pme_AmsRecovery@@QEAAPEAVpme_2DBlockedDenseArray@@PEAVpme_DmpBlockManager@@0@Z
                        */
  local_28 = DAT_1801d78a8 ^ (ulonglong)auStack_448;
  if (*(longlong *)(this + 0x48) == 0) {
    ppVar1 = (pme_2DBlockedDenseArray *)0x0;
  }
  else {
    if (this[0x2c] == (pme_AmsRecovery)0x0) {
      pcVar2 = getenv("ABA_PAMS_RECOVERWITHFULLTRANS");
      if (pcVar2 == (char *)0x0) {
        ppVar1 = RecoverFullEigenModesWithImpTrans(this,param_1,param_2);
      }
      else {
        ppVar1 = RecoverFullEigenModesWithExpTrans(this,param_1,param_2);
      }
    }
    else {
      ppVar1 = RecoverSelectiveEigenModes(this,param_1,param_2);
    }
    pcVar2 = getenv("ABA_PAMS_EXPORT_SOLVERMODES");
    if (pcVar2 != (char *)0x0) {
      sprintf(local_428,"%s_solModes");
      pme_Export2DBlockedDenseArray(ppVar1,local_428,false);
    }
  }
  return ppVar1;
}



// ===== 0x180113410  pme_SmpAmsRecovery::RecoverEigenModes =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: class SMAEqsPmeBlockedDenseMatrix * __ptr64 __cdecl
   pme_SmpAmsRecovery::RecoverEigenModes(class pme_DmpBlockManager * __ptr64,class
   pme_DmpBlockManager * __ptr64) __ptr64 */

SMAEqsPmeBlockedDenseMatrix * __thiscall
pme_SmpAmsRecovery::RecoverEigenModes
          (pme_SmpAmsRecovery *this,pme_DmpBlockManager *param_1,pme_DmpBlockManager *param_2)

{
  SMAEqsPmeBlockedDenseMatrix *pSVar1;
  char *pcVar2;
  undefined1 auStack_438 [32];
  char local_418 [1024];
  ulonglong local_18;
  
                    /* 0x113410  2193
                       ?RecoverEigenModes@pme_SmpAmsRecovery@@QEAAPEAVSMAEqsPmeBlockedDenseMatrix@@PEAVpme_DmpBlockManager@@0@Z
                        */
  local_18 = DAT_1801d78a8 ^ (ulonglong)auStack_438;
  if (*(longlong *)(this + 0x60) == 0) {
    pSVar1 = (SMAEqsPmeBlockedDenseMatrix *)0x0;
  }
  else {
    if (this[0x3c] == (pme_SmpAmsRecovery)0x0) {
      pSVar1 = SmpRecoverFullEigenModesUsingStack(this,param_1,param_2);
    }
    else {
      pSVar1 = SmpRecoverSelectiveEigenModes(this,param_1,param_2);
    }
    pcVar2 = getenv("ABA_PAMS_EXPORT_SOLVERMODES");
    if (pcVar2 != (char *)0x0) {
      sprintf(local_418,"%s_solModes");
      pme_Export2DBlockedDenseArray((pme_2DBlockedDenseArray *)pSVar1,local_418,false);
    }
  }
  return pSVar1;
}



// ===== 0x1800a0540  pme_AmsRecovery::RecoverFullEigenModesWithExpTrans =====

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



// ===== 0x1800a0820  pme_AmsRecovery::RecoverFullEigenModesWithImpTrans =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: class pme_2DBlockedDenseArray * __ptr64 __cdecl
   pme_AmsRecovery::RecoverFullEigenModesWithImpTrans(class pme_DmpBlockManager * __ptr64,class
   pme_DmpBlockManager * __ptr64) __ptr64 */

pme_2DBlockedDenseArray * __thiscall
pme_AmsRecovery::RecoverFullEigenModesWithImpTrans
          (pme_AmsRecovery *this,pme_DmpBlockManager *param_1,pme_DmpBlockManager *param_2)

{
  uint uVar1;
  int iVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  int iVar6;
  int iVar7;
  SMABasCamCacheManager *pSVar8;
  __uint64 _Var9;
  void *pvVar10;
  pme_DmpBlockManager *this_00;
  pme_2DBlockedDenseArray *ppVar11;
  char *pcVar12;
  double *_Dst;
  int *piVar13;
  uint uVar14;
  int iVar15;
  longlong lVar16;
  bool *pbVar17;
  longlong lVar18;
  int iVar19;
  int iVar20;
  uint *puVar21;
  int iVar22;
  int iVar23;
  ulonglong uVar24;
  ulonglong uVar25;
  longlong lVar26;
  longlong lVar27;
  double dVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  uint uVar34;
  uint uVar35;
  uint uVar36;
  uint uVar37;
  uint uVar38;
  uint uVar39;
  uint uVar40;
  uint uVar41;
  uint uVar42;
  uint uVar43;
  uint uVar44;
  undefined1 auStackY_998 [32];
  uint local_938;
  uint local_930;
  int local_92c;
  omi_Timer local_908 [48];
  int local_8d8;
  int local_8d4;
  int local_8d0;
  int *local_8c8;
  int *local_8c0;
  bool *local_8b8;
  longlong local_8b0;
  _iobuf *local_8a8;
  pme_2DBlockedDenseArray *local_8a0;
  pme_2DBlockedDenseArray *local_898;
  pme_DmpBlockManager *local_890;
  pme_DmpBlockManager *local_888;
  longlong local_880;
  undefined8 local_878;
  char local_868 [1024];
  char local_468 [1024];
  ulonglong local_68;
  
                    /* 0xa0820  2199
                       ?RecoverFullEigenModesWithImpTrans@pme_AmsRecovery@@AEAAPEAVpme_2DBlockedDenseArray@@PEAVpme_DmpBlockManager@@0@Z
                        */
  local_878 = 0xfffffffffffffffe;
  local_68 = DAT_1801d78a8 ^ (ulonglong)auStackY_998;
  local_890 = param_2;
  local_888 = param_1;
  omi_Timer::omi_Timer(local_908);
  omi_Timer::Reset(local_908);
  if (*(FILE **)(this + 0x80) != (FILE *)0x0) {
    fprintf(*(FILE **)(this + 0x80),"%s\n");
    fflush(*(FILE **)(this + 0x80));
  }
  local_938 = 0;
  local_930 = 0;
  uVar1 = *(uint *)(this + 0x18);
  iVar19 = 0;
  iVar23 = iVar19;
  if (((0 < (int)uVar1) && (iVar23 = 0, 7 < uVar1)) && (1 < DAT_1801d78b8)) {
    uVar29 = 0;
    uVar30 = 0;
    uVar31 = 0;
    uVar32 = 0;
    uVar37 = 0;
    uVar38 = 0;
    uVar39 = 0;
    uVar40 = 0;
    uVar41 = 0;
    uVar42 = 0;
    uVar43 = 0;
    uVar44 = 0;
    uVar14 = uVar1 & 0x80000007;
    if ((int)uVar14 < 0) {
      uVar14 = (uVar14 - 1 | 0xfffffff8) + 1;
    }
    uVar33 = 0;
    uVar34 = 0;
    uVar35 = 0;
    uVar36 = 0;
    lVar16 = 0;
    piVar13 = (int *)(*(longlong *)(this + 0x48) + 0x120);
    do {
      iVar23 = piVar13[0x24];
      iVar15 = *piVar13;
      iVar6 = piVar13[-0x24];
      iVar20 = piVar13[-0x48];
      uVar29 = (uint)((int)uVar29 < iVar20) * iVar20 | ((int)uVar29 >= iVar20) * uVar29;
      uVar30 = (uint)((int)uVar30 < iVar6) * iVar6 | ((int)uVar30 >= iVar6) * uVar30;
      uVar31 = (uint)((int)uVar31 < iVar15) * iVar15 | ((int)uVar31 >= iVar15) * uVar31;
      uVar32 = (uint)((int)uVar32 < iVar23) * iVar23 | ((int)uVar32 >= iVar23) * uVar32;
      iVar23 = piVar13[0x25];
      iVar15 = piVar13[1];
      iVar6 = piVar13[-0x23];
      iVar20 = piVar13[-0x47];
      uVar33 = (uint)((int)uVar33 < iVar20) * iVar20 | ((int)uVar33 >= iVar20) * uVar33;
      uVar34 = (uint)((int)uVar34 < iVar6) * iVar6 | ((int)uVar34 >= iVar6) * uVar34;
      uVar35 = (uint)((int)uVar35 < iVar15) * iVar15 | ((int)uVar35 >= iVar15) * uVar35;
      uVar36 = (uint)((int)uVar36 < iVar23) * iVar23 | ((int)uVar36 >= iVar23) * uVar36;
      iVar23 = piVar13[0xb4];
      iVar15 = piVar13[0x90];
      iVar6 = piVar13[0x6c];
      iVar20 = piVar13[0x48];
      uVar37 = (uint)((int)uVar37 < iVar20) * iVar20 | ((int)uVar37 >= iVar20) * uVar37;
      uVar38 = (uint)((int)uVar38 < iVar6) * iVar6 | ((int)uVar38 >= iVar6) * uVar38;
      uVar39 = (uint)((int)uVar39 < iVar15) * iVar15 | ((int)uVar39 >= iVar15) * uVar39;
      uVar40 = (uint)((int)uVar40 < iVar23) * iVar23 | ((int)uVar40 >= iVar23) * uVar40;
      iVar23 = piVar13[0xb5];
      iVar15 = piVar13[0x91];
      iVar6 = piVar13[0x6d];
      iVar20 = piVar13[0x49];
      uVar41 = (uint)((int)uVar41 < iVar20) * iVar20 | ((int)uVar41 >= iVar20) * uVar41;
      uVar42 = (uint)((int)uVar42 < iVar6) * iVar6 | ((int)uVar42 >= iVar6) * uVar42;
      uVar43 = (uint)((int)uVar43 < iVar15) * iVar15 | ((int)uVar43 >= iVar15) * uVar43;
      uVar44 = (uint)((int)uVar44 < iVar23) * iVar23 | ((int)uVar44 >= iVar23) * uVar44;
      iVar19 = iVar19 + 8;
      lVar16 = lVar16 + 8;
      piVar13 = piVar13 + 0x120;
    } while (lVar16 < (int)(uVar1 - uVar14));
    uVar14 = ((int)uVar33 < (int)uVar41) * uVar41 | ((int)uVar33 >= (int)uVar41) * uVar33;
    uVar41 = ((int)uVar34 < (int)uVar42) * uVar42 | ((int)uVar34 >= (int)uVar42) * uVar34;
    uVar42 = ((int)uVar35 < (int)uVar43) * uVar43 | ((int)uVar35 >= (int)uVar43) * uVar35;
    uVar43 = ((int)uVar36 < (int)uVar44) * uVar44 | ((int)uVar36 >= (int)uVar44) * uVar36;
    uVar14 = ((int)uVar14 < (int)uVar42) * uVar42 | ((int)uVar14 >= (int)uVar42) * uVar14;
    uVar41 = ((int)uVar41 < (int)uVar43) * uVar43 | ((int)uVar41 >= (int)uVar43) * uVar41;
    local_930 = ((int)uVar14 < (int)uVar41) * uVar41 | ((int)uVar14 >= (int)uVar41) * uVar14;
    uVar14 = ((int)uVar29 < (int)uVar37) * uVar37 | ((int)uVar29 >= (int)uVar37) * uVar29;
    uVar29 = ((int)uVar30 < (int)uVar38) * uVar38 | ((int)uVar30 >= (int)uVar38) * uVar30;
    uVar30 = ((int)uVar31 < (int)uVar39) * uVar39 | ((int)uVar31 >= (int)uVar39) * uVar31;
    uVar31 = ((int)uVar32 < (int)uVar40) * uVar40 | ((int)uVar32 >= (int)uVar40) * uVar32;
    uVar14 = ((int)uVar14 < (int)uVar30) * uVar30 | ((int)uVar14 >= (int)uVar30) * uVar14;
    uVar29 = ((int)uVar29 < (int)uVar31) * uVar31 | ((int)uVar29 >= (int)uVar31) * uVar29;
    local_938 = ((int)uVar14 < (int)uVar29) * uVar29 | ((int)uVar14 >= (int)uVar29) * uVar14;
    iVar23 = iVar19;
  }
  lVar16 = (longlong)iVar23;
  if (lVar16 < (int)uVar1) {
    puVar21 = (uint *)(lVar16 * 0x90 + *(longlong *)(this + 0x48));
    lVar16 = (int)uVar1 - lVar16;
    do {
      uVar1 = *puVar21;
      if ((int)*puVar21 <= (int)local_938) {
        uVar1 = local_938;
      }
      local_938 = uVar1;
      uVar1 = puVar21[1];
      if ((int)puVar21[1] <= (int)local_930) {
        uVar1 = local_930;
      }
      local_930 = uVar1;
      puVar21 = puVar21 + 0x24;
      lVar16 = lVar16 + -1;
    } while (lVar16 != 0);
  }
  if (*(longlong *)(this + 0x80) != 0) {
    pSVar8 = SMABasAtiGlobalSingleton<SMABasCamCacheManager>::Instance();
    lVar16 = *(longlong *)(pSVar8 + 0x50);
    lVar18 = *(longlong *)(pSVar8 + 0x20);
    fprintf(*(FILE **)(this + 0x80)," %-48s = %15.6f MB\n","memory allowance for global eigenmodes",
            0x4000000000000000);
    dVar28 = (double)(lVar16 - lVar18);
    if (lVar16 - lVar18 < 0) {
      dVar28 = dVar28 + 1.8446744073709552e+19;
    }
    fprintf(*(FILE **)(this + 0x80)," %-48s = %15.6f MB\n","memory available from purgeUp",
            dVar28 * 0.0009765625 * 0.0009765625);
    fflush(*(FILE **)(this + 0x80));
  }
  sprintf(local_868,"%s_admGModes",*(undefined8 *)(this + 0x68));
  local_898 = mem_OperatorNewThrow(0xa8);
  local_8a0 = (pme_2DBlockedDenseArray *)0x0;
  if (local_898 != (pme_2DBlockedDenseArray *)0x0) {
    local_8a0 = (pme_2DBlockedDenseArray *)
                pme_2DBlockedDenseArray::pme_2DBlockedDenseArray
                          (local_898,local_868,*(uint *)(this + 0x20),*(uint *)(this + 0x24),0x400,
                           0x20,0x200000,0x39);
  }
  if (*(int *)(this + 0x24) != 0) {
    lVar16 = 0;
    iVar23 = 0;
    local_92c = 0;
    if (0 < *(int *)(this + 0x18)) {
      lVar18 = *(longlong *)(this + 0x48);
      lVar27 = 0;
      do {
        iVar19 = *(int *)(lVar27 + lVar18);
        iVar6 = NumberOfBlocks(iVar19,*(int *)(this + 0x28));
        lVar18 = *(longlong *)(this + 0x48);
        iVar15 = *(int *)(lVar27 + 0x20 + lVar18);
        if (0 < iVar15) {
          auVar3._8_8_ = 0;
          auVar3._0_8_ = (longlong)iVar15;
          _Var9 = SUB168(ZEXT816(4) * auVar3,0);
          if (SUB168(ZEXT816(4) * auVar3,8) != 0) {
            _Var9 = 0xffffffffffffffff;
          }
          pvVar10 = mem_OperatorNewThrowBuiltin(_Var9);
          *(void **)(lVar27 + 0x40 + *(longlong *)(this + 0x48)) = pvVar10;
          lVar18 = *(longlong *)(this + 0x48);
        }
        iVar15 = *(int *)(lVar27 + 0x1c + lVar18);
        iVar20 = *(int *)(this + 0x18);
        if (iVar15 < iVar20) {
          lVar26 = 0;
          do {
            iVar20 = *(int *)(*(longlong *)(this + 0x48) + 4 + (longlong)iVar15 * 0x90);
            iVar7 = NumberOfBlocks(iVar20,*(int *)(this + 0x28));
            *(int *)(lVar26 + *(longlong *)(lVar27 + 0x40 + *(longlong *)(this + 0x48))) = iVar23;
            iVar23 = iVar23 + iVar7 * iVar6;
            lVar16 = lVar16 + iVar20 * iVar19;
            lVar18 = *(longlong *)(this + 0x48);
            iVar15 = *(int *)(lVar18 + 0x1c + (longlong)iVar15 * 0x90);
            lVar26 = lVar26 + 4;
            iVar20 = *(int *)(this + 0x18);
          } while (iVar15 < iVar20);
        }
        local_92c = local_92c + 1;
        lVar27 = lVar27 + 0x90;
      } while (local_92c < iVar20);
    }
    if (*(FILE **)(this + 0x80) != (FILE *)0x0) {
      fprintf(*(FILE **)(this + 0x80)," %-48s = %15.6f MB\n",
              "memory required for keeping T_A in-core",
              (double)(lVar16 * 8) * 0.0009765625 * 0.0009765625);
      fflush(*(FILE **)(this + 0x80));
    }
    this_00 = pme_CreateTransBlockManager
                        (*(char **)(this + 0x68),*(int *)(this + 8),*(int *)(this + 0x28),iVar23,
                         0x200000);
    if (*(FILE **)(this + 0x80) != (FILE *)0x0) {
      lVar16 = (longlong)(int)(*(int *)(this + 0x24) * local_938) << 3;
      dVar28 = (double)lVar16;
      if (lVar16 < 0) {
        dVar28 = dVar28 + 1.8446744073709552e+19;
      }
      fprintf(*(FILE **)(this + 0x80)," %-48s = %15.6f MB\n","memory for temporary work space",
              dVar28 * 0.0009765625 * 0.0009765625);
      fprintf(*(FILE **)(this + 0x80)," %-48s = %15d \n","maximum substructure dofs  ",
              (ulonglong)local_938);
      fprintf(*(FILE **)(this + 0x80)," %-48s = %15d \n","maximum substructure modes ",
              (ulonglong)local_930);
      fprintf(*(FILE **)(this + 0x80)," %-48s = %15d \n","2DBDA::RowBlockSize      ",0x400);
      fprintf(*(FILE **)(this + 0x80)," %-48s = %15d \n","2DBDA::ColBlockSize      ",0x20);
      fflush(*(FILE **)(this + 0x80));
    }
    iVar23 = NumberOfBlocks(*(int *)(this + 0x24),0x20);
    local_8d0 = SizeOfLastBlock(*(int *)(this + 0x24),0x20);
    ppVar11 = admC_GetTemporary((longlong)*(int *)(this + 0x18),0x22);
    iVar19 = 0;
    pbVar17 = (bool *)ppVar11;
    if (0 < *(int *)(this + 0x18)) {
      do {
        *pbVar17 = false;
        iVar19 = iVar19 + 1;
        pbVar17 = pbVar17 + 1;
      } while (iVar19 < *(int *)(this + 0x18));
    }
    local_8a8 = (_iobuf *)0x0;
    local_898 = ppVar11;
    pcVar12 = getenv("ABA_PAMS_TRANSREMOVALLIST");
    if (pcVar12 != (char *)0x0) {
      sprintf(local_468,"%s_taRemoved",*(undefined8 *)(this + 0x70));
      local_8a8 = SMABasFileOps::Fopen(local_468,"w");
    }
    _Dst = admC_GetTemporary((longlong)(int)(*(int *)(this + 0x24) * local_938) << 3,0x22);
    iVar19 = *(int *)(this + 0x18) + -1;
    if (-1 < iVar19) {
      lVar18 = (longlong)iVar19;
      lVar16 = lVar18 * 0x90;
      local_8b0 = lVar18 * 4;
      local_8b8 = (bool *)(ppVar11 + lVar18);
      do {
        lVar18 = *(longlong *)(this + 0x48);
        iVar15 = *(int *)(lVar16 + lVar18);
        iVar6 = *(int *)(lVar16 + 4 + lVar18);
        iVar20 = *(int *)(lVar16 + 0x14 + lVar18);
        iVar7 = *(int *)(lVar16 + 0x24 + lVar18);
        if (iVar7 == 0) {
          *local_8b8 = true;
        }
        if (iVar15 != 0) {
          local_880 = lVar16;
          memset(_Dst,0,(longlong)(*(int *)(this + 0x24) * iVar15) << 3);
          if (iVar6 != 0) {
            omi_Timer::Reset(local_908);
            omi_Timer::Start(local_908);
            MultiplyBmTransByBmPhiA
                      (this,_Dst,iVar15,*(int *)(this + 0x24),iVar6,local_890,
                       *(int *)(lVar16 + 0x30 + *(longlong *)(this + 0x48)),
                       *(pme_DmpBlockManager **)(this + 0x58),
                       *(int *)(*(longlong *)(this + 0x40) + local_8b0),*(int *)(this + 0x28),0,
                       iVar7 == 0);
            omi_Timer::Stop(local_908);
            dVar28 = omi_Timer::GetElapsedTime(local_908);
            pme_Phase5Timer::ComputeModeGTime(*(pme_Phase5Timer **)(this + 0x88),dVar28);
          }
          lVar18 = *(longlong *)(this + 0x48);
          local_8d4 = *(int *)(lVar16 + 8 + lVar18);
          iVar6 = *(int *)(lVar16 + 0x34 + lVar18);
          iVar22 = *(int *)(lVar16 + 0x20 + lVar18);
          local_8c0 = (int *)0x0;
          local_8c8 = (int *)0x0;
          local_8d8 = iVar22;
          if (iVar22 != 0) {
            auVar4._8_8_ = 0;
            auVar4._0_8_ = (longlong)local_8d4;
            _Var9 = SUB168(ZEXT816(4) * auVar4,0);
            if (SUB168(ZEXT816(4) * auVar4,8) != 0) {
              _Var9 = 0xffffffffffffffff;
            }
            piVar13 = mem_OperatorNewThrowBuiltin(_Var9);
            auVar5._8_8_ = 0;
            auVar5._0_8_ = (longlong)(iVar22 + 1);
            _Var9 = SUB168(ZEXT816(4) * auVar5,0);
            if (SUB168(ZEXT816(4) * auVar5,8) != 0) {
              _Var9 = 0xffffffffffffffff;
            }
            local_8c0 = piVar13;
            local_8c8 = mem_OperatorNewThrowBuiltin(_Var9);
            pme_CreateMapSubstrFrontDofToParentLocalDof
                      (iVar19,*(pme_SymbolicFactor **)(this + 0x30),
                       *(pme_SubstructureTransData **)(this + 0x48),*(int *)(this + 0x18),piVar13,
                       local_8c8,*(_iobuf **)(this + 0x80));
            lVar18 = *(longlong *)(this + 0x48);
          }
          uVar24 = 0;
          iVar22 = *(int *)(lVar16 + 0x1c + lVar18);
          uVar25 = uVar24;
          if (iVar22 < *(int *)(this + 0x18)) {
            do {
              lVar27 = (longlong)iVar22;
              iVar2 = *(int *)(lVar18 + 4 + lVar27 * 0x90);
              if (iVar2 != 0) {
                omi_Timer::Reset(local_908);
                omi_Timer::Start(local_908);
                ComputeTransCouplingij
                          (this,iVar19,iVar22,(int)uVar25,local_8c0,local_8c8,local_888,local_890,
                           this_00,*(int *)(this + 0x28),0);
                omi_Timer::Stop(local_908);
                dVar28 = omi_Timer::GetElapsedTime(local_908);
                pme_AmsTimer::AmsModalProjectionTime(*(pme_AmsTimer **)(this + 0x88),dVar28);
                omi_Timer::Reset(local_908);
                omi_Timer::Start(local_908);
                MultiplyBmTransByBmPhiA
                          (this,_Dst,iVar15,*(int *)(this + 0x24),iVar2,this_00,
                           *(int *)(*(longlong *)(lVar16 + 0x40 + *(longlong *)(this + 0x48)) +
                                   uVar24),*(pme_DmpBlockManager **)(this + 0x58),
                           *(int *)(*(longlong *)(this + 0x40) + lVar27 * 4),*(int *)(this + 0x28),0
                           ,iVar7 == 0);
                omi_Timer::Stop(local_908);
                dVar28 = omi_Timer::GetElapsedTime(local_908);
                pme_Phase5Timer::ComputeModeGTime(*(pme_Phase5Timer **)(this + 0x88),dVar28);
                lVar18 = *(longlong *)(this + 0x48);
              }
              iVar22 = *(int *)(lVar18 + 0x1c + lVar27 * 0x90);
              uVar24 = uVar24 + 4;
              uVar25 = (ulonglong)((int)uVar25 + 1);
            } while (iVar22 < *(int *)(this + 0x18));
          }
          if (local_8d8 != 0) {
            mem_Free(local_8c8);
            mem_Free(local_8c0);
          }
          omi_Timer::Reset(local_908);
          omi_Timer::Start(local_908);
          pme_DeleteSubstrPsiBlocks
                    (local_888,iVar6,local_8d4,*(int *)(lVar16 + 0xc + *(longlong *)(this + 0x48)),
                     *(int *)(lVar16 + 0x10 + *(longlong *)(this + 0x48)),*(int **)(this + 0x38),
                     *(int *)(this + 0x28),0);
          omi_Timer::Stop(local_908);
          dVar28 = omi_Timer::GetElapsedTime(local_908);
          pme_Phase5Timer::DeletePsiTime(*(pme_Phase5Timer **)(this + 0x88),dVar28);
          omi_Timer::Reset(local_908);
          omi_Timer::Start(local_908);
          SetUsedSizeTransForParentSubstrs
                    (this,iVar19,(bool *)local_898,this_00,*(int *)(this + 0x28),0,local_8a8);
          omi_Timer::Stop(local_908);
          dVar28 = omi_Timer::GetElapsedTime(local_908);
          pme_Phase5Timer::DeleteTransTime(*(pme_Phase5Timer **)(this + 0x88),dVar28);
          iVar6 = 0;
          if (0 < iVar23) {
            iVar7 = 0;
            do {
              omi_Timer::Reset(local_908);
              omi_Timer::Start(local_908);
              (**(code **)(*(longlong *)local_8a0 + 0x18))
                        (local_8a0,iVar20,iVar20 + -1 + iVar15,iVar7);
              omi_Timer::Stop(local_908);
              dVar28 = omi_Timer::GetElapsedTime(local_908);
              pme_Phase5Timer::WriteModeGTime(*(pme_Phase5Timer **)(this + 0x88),dVar28);
              iVar6 = iVar6 + 1;
              iVar7 = iVar7 + 0x20;
              lVar16 = local_880;
            } while (iVar6 < iVar23);
          }
        }
        iVar19 = iVar19 + -1;
        local_8b8 = local_8b8 + -1;
        local_8b0 = local_8b0 + -4;
        lVar16 = lVar16 + -0x90;
        ppVar11 = local_898;
        local_880 = lVar16;
      } while (-1 < iVar19);
    }
    admC_ReturnTemporary(_Dst,0x22);
    admC_ReturnTemporary(ppVar11,0x22);
    if (this_00 != (pme_DmpBlockManager *)0x0) {
      pme_DmpBlockManager::~pme_DmpBlockManager(this_00);
      mem_Free(this_00);
    }
    if (local_8a8 != (FILE *)0x0) {
      fclose(local_8a8);
    }
  }
  return local_8a0;
}



// ===== 0x18005ae60  SMAEqsPmeSmpAmsRecovery::ComputeModalOperators =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: void __cdecl SMAEqsPmeSmpAmsRecovery::ComputeModalOperators(class pme_ModalOperators *
   __ptr64,class pme_DmpBlockManager * __ptr64,class pme_DmpBlockManager * __ptr64,class
   pme_DmpBlockManager * __ptr64,class pme_DmpBlockManager * __ptr64,class pme_DmpBlockManager *
   __ptr64,int) __ptr64 */

void __thiscall
SMAEqsPmeSmpAmsRecovery::ComputeModalOperators
          (SMAEqsPmeSmpAmsRecovery *this,pme_ModalOperators *param_1,pme_DmpBlockManager *param_2,
          pme_DmpBlockManager *param_3,pme_DmpBlockManager *param_4,pme_DmpBlockManager *param_5,
          pme_DmpBlockManager *param_6,int param_7)

{
  pme_ModalOperators pVar1;
  pme_ModalOperators pVar2;
  pme_ModalOperators pVar3;
  uint uVar4;
  uint uVar5;
  pme_2DBlockedDenseArray *ppVar6;
  SMAEqsPmeBlockedDenseMatrix *pSVar7;
  pme_DampingSparseBlockData *ppVar8;
  char *pcVar9;
  SMAEqsPmeRhsModalPrjTask *this_00;
  SMABasAtiThreadTask *pSVar10;
  thr_ThreadPool *this_01;
  FILE *_File;
  undefined *puVar11;
  int iVar12;
  bool bVar13;
  undefined *puVar14;
  double dVar15;
  undefined1 auStackY_538 [32];
  omi_Timer local_4a0 [48];
  pme_ModalOperators *local_470;
  undefined8 local_468;
  char local_458 [1024];
  ulonglong local_58;
  
                    /* 0x5ae60  993
                       ?ComputeModalOperators@SMAEqsPmeSmpAmsRecovery@@QEAAXPEAVpme_ModalOperators@@PEAVpme_DmpBlockManager@@1111H@Z
                        */
  local_468 = 0xfffffffffffffffe;
  local_58 = DAT_1801d78a8 ^ (ulonglong)auStackY_538;
  local_470 = param_1;
  omi_Timer::omi_Timer(local_4a0);
  omi_Timer::Reset(local_4a0);
  uVar4 = *(uint *)(param_1 + 4);
  if (uVar4 != 0) {
    uVar5 = *(uint *)(param_1 + 8);
    if ((uVar5 == 0) || (param_6 == (pme_DmpBlockManager *)0x0)) {
      bVar13 = false;
    }
    else {
      bVar13 = true;
    }
    pme_ModalOperators::ResetOperatorFlag(param_1,2,bVar13);
    if ((**(char **)(this + 0x10) == '\0') || (param_4 == (pme_DmpBlockManager *)0x0)) {
      bVar13 = false;
    }
    else {
      bVar13 = true;
    }
    iVar12 = 1;
    pme_ModalOperators::ResetOperatorFlag(param_1,1,bVar13);
    if ((*(char *)(*(longlong *)(this + 0x10) + 1) == '\0') ||
       (param_2 == (pme_DmpBlockManager *)0x0)) {
      bVar13 = false;
    }
    else {
      bVar13 = true;
    }
    pme_ModalOperators::ResetOperatorFlag(param_1,0,bVar13);
    _File = (FILE *)0x0;
    if (*(FILE **)(this + 0x1b0) != (FILE *)0x0) {
      fprintf(*(FILE **)(this + 0x1b0)," %s\n"," ***** MODAL PROJECTION *****");
      fflush(*(FILE **)(this + 0x1b0));
      _File = *(FILE **)(this + 0x1b0);
    }
    pVar1 = param_1[1];
    pVar2 = param_1[2];
    pVar3 = param_1[3];
    if (_File != (FILE *)0x0) {
      puVar11 = &DAT_180163d88;
      puVar14 = &DAT_180163d88;
      if (pVar1 != (pme_ModalOperators)0x0) {
        puVar14 = &DAT_180163d84;
      }
      fprintf(_File," viscous    damping = %10s\n",puVar14);
      puVar14 = &DAT_180163d88;
      if (pVar2 != (pme_ModalOperators)0x0) {
        puVar14 = &DAT_180163d84;
      }
      fprintf(*(FILE **)(this + 0x1b0)," structural damping = %10s\n",puVar14);
      if (pVar3 != (pme_ModalOperators)0x0) {
        puVar11 = &DAT_180163d84;
      }
      fprintf(*(FILE **)(this + 0x1b0)," load vectors       = %10s\n",puVar11);
      fprintf(*(FILE **)(this + 0x1b0)," num load vectors   = %10d\n",(ulonglong)uVar5);
      fflush(*(FILE **)(this + 0x1b0));
    }
    if (pVar1 != (pme_ModalOperators)0x0) {
      if (*(FILE **)(this + 0x1b0) != (FILE *)0x0) {
        fprintf(*(FILE **)(this + 0x1b0)," %s\n","ProjectViscousDampingOperator-Start");
        fflush(*(FILE **)(this + 0x1b0));
      }
      omi_Timer::Reset(local_4a0);
      omi_Timer::Start(local_4a0);
      sprintf(local_458,"%s_admModalViscDamp",*(undefined8 *)(this + 0x198));
      ppVar6 = mem_OperatorNewThrow(0xa8);
      if (ppVar6 == (pme_2DBlockedDenseArray *)0x0) {
        pSVar7 = (SMAEqsPmeBlockedDenseMatrix *)0x0;
      }
      else {
        pSVar7 = (SMAEqsPmeBlockedDenseMatrix *)
                 pme_2DBlockedDenseArray::pme_2DBlockedDenseArray
                           (ppVar6,local_458,uVar4,uVar4,*(uint *)(this + 0x38),
                            *(uint *)(this + 0x38),0x200000,0x3a);
      }
      if (1 < *(int *)(this + 0xc)) {
        SMAEqsPmeBlockedDenseMatrix::SwitchToMultiThreadPackage(pSVar7);
      }
      ppVar8 = pme_CreateDampingSparseBlockData
                         (0,*(int *)(this + 0x28),*(pme_SubstructureTransData **)(this + 0x50),
                          *(int *)(this + 0x38));
      pcVar9 = getenv("ABA_PAMS_OLD_MODALPROJECTION");
      if (pcVar9 == (char *)0x0) {
        HybridComputeModalDampingMatrix
                  (this,(pme_2DBlockedDenseArray *)pSVar7,param_2,param_3,ppVar8);
      }
      else {
        SmpComputeModalDampingMatrix(this,(pme_2DBlockedDenseArray *)pSVar7,param_2,param_3,ppVar8);
      }
      pme_ModalOperators::SetModalOperator(param_1,0,(pme_2DBlockedDenseArray *)pSVar7);
      if (ppVar8 != (pme_DampingSparseBlockData *)0x0) {
        _eh_vector_destructor_iterator_
                  (ppVar8,0x20,*(__uint64 *)(ppVar8 + -8),
                   pme_DampingSparseBlockData::~pme_DampingSparseBlockData);
        mem_Free(ppVar8 + -8);
      }
      omi_Timer::Stop(local_4a0);
      dVar15 = omi_Timer::GetElapsedTime(local_4a0);
      pme_AmsTimer::AmsFormTransTime(*(pme_AmsTimer **)(this + 0x1b8),dVar15);
      if (*(FILE **)(this + 0x1b0) != (FILE *)0x0) {
        fprintf(*(FILE **)(this + 0x1b0)," %s\n","ProjectViscousDampingOperator-End");
        fflush(*(FILE **)(this + 0x1b0));
      }
    }
    if (pVar2 != (pme_ModalOperators)0x0) {
      if (*(FILE **)(this + 0x1b0) != (FILE *)0x0) {
        fprintf(*(FILE **)(this + 0x1b0)," %s\n","ProjectStructuralDampingOperator-Start");
        fflush(*(FILE **)(this + 0x1b0));
      }
      omi_Timer::Reset(local_4a0);
      omi_Timer::Start(local_4a0);
      sprintf(local_458,"%s_admModalStrDamp",*(undefined8 *)(this + 0x198));
      ppVar6 = mem_OperatorNewThrow(0xa8);
      if (ppVar6 == (pme_2DBlockedDenseArray *)0x0) {
        pSVar7 = (SMAEqsPmeBlockedDenseMatrix *)0x0;
      }
      else {
        pSVar7 = (SMAEqsPmeBlockedDenseMatrix *)
                 pme_2DBlockedDenseArray::pme_2DBlockedDenseArray
                           (ppVar6,local_458,uVar4,uVar4,*(uint *)(this + 0x38),
                            *(uint *)(this + 0x38),0x200000,0x3a);
      }
      if (1 < *(int *)(this + 0xc)) {
        SMAEqsPmeBlockedDenseMatrix::SwitchToMultiThreadPackage(pSVar7);
      }
      ppVar8 = pme_CreateDampingSparseBlockData
                         (1,*(int *)(this + 0x28),*(pme_SubstructureTransData **)(this + 0x50),
                          *(int *)(this + 0x38));
      pcVar9 = getenv("ABA_PAMS_OLD_MODALPROJECTION");
      if (pcVar9 == (char *)0x0) {
        HybridComputeModalDampingMatrix
                  (this,(pme_2DBlockedDenseArray *)pSVar7,param_4,param_5,ppVar8);
      }
      else {
        SmpComputeModalDampingMatrix(this,(pme_2DBlockedDenseArray *)pSVar7,param_4,param_5,ppVar8);
      }
      pme_ModalOperators::SetModalOperator(param_1,1,(pme_2DBlockedDenseArray *)pSVar7);
      if (ppVar8 != (pme_DampingSparseBlockData *)0x0) {
        _eh_vector_destructor_iterator_
                  (ppVar8,0x20,*(__uint64 *)(ppVar8 + -8),
                   pme_DampingSparseBlockData::~pme_DampingSparseBlockData);
        mem_Free(ppVar8 + -8);
      }
      omi_Timer::Stop(local_4a0);
      dVar15 = omi_Timer::GetElapsedTime(local_4a0);
      pme_AmsTimer::AmsReducedSolveTime(*(pme_AmsTimer **)(this + 0x1b8),dVar15);
      if (*(FILE **)(this + 0x1b0) != (FILE *)0x0) {
        fprintf(*(FILE **)(this + 0x1b0)," %s\n","ProjectStructuralDampingOperator-End");
        fflush(*(FILE **)(this + 0x1b0));
      }
    }
    if (pVar3 != (pme_ModalOperators)0x0) {
      if (*(FILE **)(this + 0x1b0) != (FILE *)0x0) {
        fprintf(*(FILE **)(this + 0x1b0)," %s\n","ProjectLoadVectors-Start");
        fflush(*(FILE **)(this + 0x1b0));
      }
      omi_Timer::Reset(local_4a0);
      omi_Timer::Start(local_4a0);
      sprintf(local_458,"%s_admModalLoads");
      ppVar6 = mem_OperatorNewThrow(0xa8);
      if (ppVar6 == (pme_2DBlockedDenseArray *)0x0) {
        pSVar7 = (SMAEqsPmeBlockedDenseMatrix *)0x0;
      }
      else {
        pSVar7 = (SMAEqsPmeBlockedDenseMatrix *)
                 pme_2DBlockedDenseArray::pme_2DBlockedDenseArray
                           (ppVar6,local_458,uVar4,uVar5,*(uint *)(this + 0x38),
                            *(uint *)(this + 0x38),0x200000,0x3a);
      }
      if (1 < *(int *)(this + 0xc)) {
        SMAEqsPmeBlockedDenseMatrix::SwitchToMultiThreadPackage(pSVar7);
      }
      pme_thrAtomicCounter::operator=((pme_thrAtomicCounter *)(this + 0x150),0);
      if (1 < *(int *)(this + 0xc)) {
        do {
          this_00 = mem_OperatorNewThrow(0x48);
          if (this_00 == (SMAEqsPmeRhsModalPrjTask *)0x0) {
            pSVar10 = (SMABasAtiThreadTask *)0x0;
          }
          else {
            pSVar10 = (SMABasAtiThreadTask *)
                      SMAEqsPmeRhsModalPrjTask::SMAEqsPmeRhsModalPrjTask
                                (this_00,this,iVar12,(pme_2DBlockedDenseArray *)pSVar7,uVar4,uVar5,
                                 param_6,param_7,*(int *)(this + 0x38),*(int *)(this + 0xc),
                                 (thr_Barrier *)(this + 0x98));
          }
          this_01 = thr_GlobalSingleton<thr_ThreadPool>::Instance();
          thr_ThreadPool::RunTask(this_01,pSVar10,false,0);
          iVar12 = iVar12 + 1;
          param_1 = local_470;
        } while (iVar12 < *(int *)(this + 0xc));
      }
      RhsModalProjectionTask
                (this,0,(pme_2DBlockedDenseArray *)pSVar7,uVar4,uVar5,param_6,param_7,
                 *(int *)(this + 0x38));
      (**(code **)(*(longlong *)(this + 0x98) + 8))(this + 0x98,*(undefined4 *)(this + 0xc));
      pme_ModalOperators::SetModalOperator(param_1,2,(pme_2DBlockedDenseArray *)pSVar7);
      if (*(int *)(this + 0x78) == 0) {
        pme_DeleteSparseReducedRhsData
                  (param_6,*(int *)(this + 0x38),0,*(pme_SubstructureTransData **)(this + 0x50),
                   *(int *)(this + 0x28));
      }
      omi_Timer::Stop(local_4a0);
      dVar15 = omi_Timer::GetElapsedTime(local_4a0);
      pme_AmsTimer::AmsRecoveryTime(*(pme_AmsTimer **)(this + 0x1b8),dVar15);
      if (*(FILE **)(this + 0x1b0) != (FILE *)0x0) {
        fprintf(*(FILE **)(this + 0x1b0)," %s\n","ProjectLoadVectors-End");
        fflush(*(FILE **)(this + 0x1b0));
      }
    }
  }
  return;
}

