// ===== 0x1800a9150  pme_AmsSymbolicFactor::pme_AmsSymbolicFactor =====

/* public: __cdecl pme_AmsSymbolicFactor::pme_AmsSymbolicFactor(unsigned int,unsigned int,unsigned
   int,unsigned int,unsigned int const * __ptr64,unsigned int const * __ptr64,unsigned int const *
   __ptr64) __ptr64 */

pme_AmsSymbolicFactor * __thiscall
pme_AmsSymbolicFactor::pme_AmsSymbolicFactor
          (pme_AmsSymbolicFactor *this,uint param_1,uint param_2,uint param_3,uint param_4,
          uint *param_5,uint *param_6,uint *param_7)

{
  int iVar1;
  int iVar2;
  pmeSymbFctOption pVar3;
  bcu_ResourceMonitor *this_00;
  char *pcVar4;
  pme_SymbolicFactor *this_01;
  undefined8 uVar5;
  
                    /* 0xa9150  178  ??0pme_AmsSymbolicFactor@@QEAA@IIIIPEBI00@Z */
  this[8] = (pme_AmsSymbolicFactor)0x1;
  uVar5 = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0x14;
  *(undefined4 *)(this + 0x14) = 1000;
  iVar2 = 0x1000;
  *(undefined4 *)(this + 0x18) = 0x1000;
  *(undefined4 *)(this + 0x1c) = 1000;
  *(undefined4 *)(this + 0x20) = 0x708;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined8 *)(this + 0x60) = 0;
  this_00 = omi_Singleton<bcu_ResourceMonitor>::Instance();
  bcu_ResourceMonitor::Mark(this_00,"AmsSymbolicFactor-Start");
  pcVar4 = getenv("ABA_PAMS_FILL_PARAMETER");
  if (pcVar4 != (char *)0x0) {
    pcVar4 = getenv("ABA_PAMS_FILL_PARAMETER");
    iVar1 = atoi(pcVar4);
    *(int *)(this + 0xc) = iVar1;
  }
  pcVar4 = getenv("ABA_PAMS_UPPER_CUTOFF");
  if (pcVar4 != (char *)0x0) {
    pcVar4 = getenv("ABA_PAMS_UPPER_CUTOFF");
    iVar1 = atoi(pcVar4);
    *(int *)(this + 0x18) = iVar1;
  }
  pcVar4 = getenv("ABA_PAMS_LEAF_AGGR_LIMIT");
  if (pcVar4 != (char *)0x0) {
    pcVar4 = getenv("ABA_PAMS_LEAF_AGGR_LIMIT");
    iVar1 = atoi(pcVar4);
    *(int *)(this + 0x10) = iVar1;
  }
  pcVar4 = getenv("ABA_PAMS_LOWER_CUTOFF");
  if (pcVar4 != (char *)0x0) {
    pcVar4 = getenv("ABA_PAMS_LOWER_CUTOFF");
    iVar1 = atoi(pcVar4);
    *(int *)(this + 0x14) = iVar1;
  }
  pcVar4 = getenv("ABA_PAMS_LOWER_CUTOFF_LEAF");
  if (pcVar4 != (char *)0x0) {
    pcVar4 = getenv("ABA_PAMS_LOWER_CUTOFF_LEAF");
    iVar1 = atoi(pcVar4);
    *(int *)(this + 0x1c) = iVar1;
  }
  pcVar4 = getenv("ABA_PAMS_UPPER_CUTOFF_LEAF");
  if (pcVar4 != (char *)0x0) {
    pcVar4 = getenv("ABA_PAMS_UPPER_CUTOFF_LEAF");
    iVar1 = atoi(pcVar4);
    *(int *)(this + 0x20) = iVar1;
  }
  pcVar4 = getenv("ABA_PAMS_COLLAPSE_L2R");
  if (pcVar4 != (char *)0x0) {
    this[8] = (pme_AmsSymbolicFactor)0x0;
  }
  getenv("ABA_PAMS_OLD_AGGREGATION");
  pcVar4 = getenv("ABA_PAMS_SN_CUTOFF_LIMIT");
  if (pcVar4 != (char *)0x0) {
    pcVar4 = getenv("ABA_PAMS_SN_CUTOFF_LIMIT");
    iVar2 = atoi(pcVar4);
  }
  pcVar4 = getenv("ABA_PAMS_LEAF_SN_LIMIT");
  if (pcVar4 == (char *)0x0) {
    iVar1 = 0x78;
  }
  else {
    pcVar4 = getenv("ABA_PAMS_LEAF_SN_LIMIT");
    iVar1 = atoi(pcVar4);
  }
  pVar3 = 2;
  pcVar4 = getenv("ABA_PAMS_SN_COLLAPSE");
  if (pcVar4 != (char *)0x0) {
    pcVar4 = getenv("ABA_PAMS_SN_COLLAPSE");
    pVar3 = atoi(pcVar4);
  }
  this_01 = mem_OperatorNewThrow(0x90);
  if (this_01 != (pme_SymbolicFactor *)0x0) {
    uVar5 = pme_SymbolicFactor::pme_SymbolicFactor
                      (this_01,param_1,param_2,param_5,param_6,param_7,iVar2,iVar1,pVar3,true,
                       (char *)0x0,param_3,param_4,true);
  }
  *(undefined8 *)(this + 0x60) = uVar5;
  ComputeSubTreesNew(this);
  bcu_ResourceMonitor::Mark(this_00,"AmsSymbolicFactor-End");
  return this;
}



// ===== 0x180097f10  pme_AmsDataHeavy::pme_AmsDataHeavy =====

/* public: __cdecl pme_AmsDataHeavy::pme_AmsDataHeavy(class pme_AmsDataLight const * __ptr64,struct
   pme_SolverParameters const * __ptr64,class pme_SolverSparseData * __ptr64,class
   pme_SolverSparseData * __ptr64,class pme_SolverSparseData * __ptr64,class pme_SolverSparseData *
   __ptr64,class SMAEqsPmeRhsOperators * __ptr64,class pme_AmsSymbolicFactor const * __ptr64,int
   const * __ptr64,class pme_EigenPairData * __ptr64,class pme_ModalOperators * __ptr64,class
   SMAEqsPmeCondensedOperators * __ptr64,bool const * __ptr64,int const * __ptr64) __ptr64 */

pme_AmsDataHeavy * __thiscall
pme_AmsDataHeavy::pme_AmsDataHeavy
          (pme_AmsDataHeavy *this,pme_AmsDataLight *param_1,pme_SolverParameters *param_2,
          pme_SolverSparseData *param_3,pme_SolverSparseData *param_4,pme_SolverSparseData *param_5,
          pme_SolverSparseData *param_6,SMAEqsPmeRhsOperators *param_7,
          pme_AmsSymbolicFactor *param_8,int *param_9,pme_EigenPairData *param_10,
          pme_ModalOperators *param_11,SMAEqsPmeCondensedOperators *param_12,bool *param_13,
          int *param_14)

{
  double dVar1;
  double dVar2;
  FILE *_File;
  _iobuf *p_Var3;
  uint uVar4;
  int iVar5;
  int iVar6;
  SMAEqsPmeGpuDeviceManager *pSVar7;
  SMAEqsPmeGpuDeviceManager *pSVar8;
  thr_ThreadPool *ptVar9;
  char *pcVar10;
  SMAEqsPmeWideTimeStructure *this_00;
  SMAEqsPmeTimeStructure *this_01;
  pme_AmsReductionExceptions *this_02;
  SMAEqsPmeTaskTimer *this_03;
  srm_ResourceManager *this_04;
  SMABasCamPool *this_05;
  void *pvVar11;
  void *pvVar12;
  SMAEqsPmeSmpBlockData *this_06;
  SMAEqsPmeGpuDeviceManager *pSVar13;
  int iVar14;
  uint uVar15;
  int *piVar16;
  __uint64 _Var17;
  int *piVar18;
  uint *puVar19;
  uint uVar20;
  longlong lVar21;
  ulonglong uVar22;
  ulonglong uVar23;
  bool bVar24;
  double dVar25;
  undefined4 uVar26;
  undefined4 uVar27;
  
                    /* 0x97f10  168
                       ??0pme_AmsDataHeavy@@QEAA@PEBVpme_AmsDataLight@@PEBUpme_SolverParameters@@PEAVpme_SolverSparseData@@222PEAVSMAEqsPmeRhsOperators@@PEBVpme_AmsSymbolicFactor@@PEBHPEAVpme_EigenPairData@@PEAVpme_ModalOperators@@PEAVSMAEqsPmeCondensedOperators@@PEB_N5@Z
                        */
  *(pme_AmsDataLight **)this = param_1;
  pSVar13 = (SMAEqsPmeGpuDeviceManager *)0x0;
  *(undefined8 *)(this + 8) = 0;
  *(pme_AmsSymbolicFactor **)(this + 0x10) = param_8;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  this[0x40] = (pme_AmsDataHeavy)0x0;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 0x58) = *(undefined4 *)(*(longlong *)(param_8 + 0x60) + 0x2c);
  *(undefined4 *)(this + 0x5c) = *(undefined4 *)(*(longlong *)(param_8 + 0x60) + 0x30);
  uVar15 = 0;
  *(undefined4 *)(this + 0x60) = 0;
  this[0x78] = (pme_AmsDataHeavy)0x0;
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined4 *)(this + 0x88) = 0;
  *(undefined4 *)(this + 0xb0) = 0;
  *(int **)(this + 0xb8) = param_9;
  *(undefined8 *)(this + 0xc0) = 0;
  *(pme_EigenPairData **)(this + 200) = param_10;
  *(pme_ModalOperators **)(this + 0xd0) = param_11;
  *(SMAEqsPmeCondensedOperators **)(this + 0xd8) = param_12;
  *(bool **)(this + 0xe0) = param_13;
  this[0xe8] = (pme_AmsDataHeavy)(param_14 != (int *)0x0);
  *(int **)(this + 0xf0) = param_14;
  *(undefined4 *)(this + 0xf8) = 0;
  *(undefined4 *)(this + 0x108) = 0;
  *(undefined4 *)(this + 0x10c) = *(undefined4 *)(param_1 + 0xc);
  iVar5 = *(int *)(param_2 + 0x70);
  *(int *)(this + 0x110) = iVar5;
  *(undefined8 *)(this + 0x118) = 0;
  if (iVar5 != 0) {
    pSVar7 = mem_OperatorNewThrow(0xf0);
    pSVar8 = pSVar13;
    if (pSVar7 != (SMAEqsPmeGpuDeviceManager *)0x0) {
      pSVar8 = (SMAEqsPmeGpuDeviceManager *)
               SMAEqsPmeGpuDeviceManager::SMAEqsPmeGpuDeviceManager
                         (pSVar7,*(int *)(this + 0x110),*(_iobuf **)(*(longlong *)this + 0x848));
    }
    *(SMAEqsPmeGpuDeviceManager **)(this + 0x118) = pSVar8;
    SMAEqsPmeGpuDeviceManager::Initialize(pSVar8);
    if (**(char **)(this + 0x118) == '\0') {
      *(undefined4 *)(this + 0x110) = 0;
    }
    else {
      iVar5 = *(int *)(*(char **)(this + 0x118) + 4);
      *(int *)(this + 0x110) = iVar5;
      if (iVar5 != 0) {
        ptVar9 = thr_GlobalSingleton<thr_ThreadPool>::Instance();
        thr_ThreadPool::AddThreads(ptVar9,*(int *)(this + 0x110),0);
        *(int *)(this + 0x10c) = *(int *)(this + 0x10c) + *(int *)(this + 0x110);
      }
    }
    _File = *(FILE **)(param_1 + 0x848);
    if (_File != (FILE *)0x0) {
      ptVar9 = thr_GlobalSingleton<thr_ThreadPool>::Instance();
      fprintf(_File,"o Number of Total Threads for Reduction Phase ........... %d\n",
              (ulonglong)*(uint *)(this + 0x10c));
      fprintf(_File,"o Number of GPU Devices for Reduction Phase ............. %d\n",
              (ulonglong)*(uint *)(this + 0x110));
      uVar4 = thr_ThreadPool::GetNumberOfWorkerThreads(ptVar9);
      fprintf(_File,"o Number of Worker Threads from threadPool .............. %d\n",
              (ulonglong)uVar4);
      fflush(_File);
    }
  }
  pcVar10 = getenv("ABA_PAMS_WIDE_SCHEDULER");
  if (pcVar10 == (char *)0x0) {
    if (this[0x40] == (pme_AmsDataHeavy)0x0) {
      this_01 = mem_OperatorNewThrow(0x28);
      pSVar8 = pSVar13;
      if (this_01 != (SMAEqsPmeTimeStructure *)0x0) {
        pSVar8 = (SMAEqsPmeGpuDeviceManager *)
                 SMAEqsPmeTimeStructure::SMAEqsPmeTimeStructure
                           (this_01,*(int *)(this + 0x10c),*(int *)(this + 0x58));
      }
      *(SMAEqsPmeGpuDeviceManager **)(this + 0x38) = pSVar8;
      goto LAB_1800981b5;
    }
  }
  else {
    this[0x40] = (pme_AmsDataHeavy)0x1;
  }
  this_00 = mem_OperatorNewThrow(0x20);
  pSVar8 = pSVar13;
  if (this_00 != (SMAEqsPmeWideTimeStructure *)0x0) {
    pSVar8 = (SMAEqsPmeGpuDeviceManager *)
             SMAEqsPmeWideTimeStructure::SMAEqsPmeWideTimeStructure(this_00,*(int *)(param_1 + 0xc))
    ;
  }
  *(SMAEqsPmeGpuDeviceManager **)(this + 0x48) = pSVar8;
LAB_1800981b5:
  bVar24 = *(bool *)(*(longlong *)this + 2);
  this_02 = mem_OperatorNewThrow(0x80);
  pSVar8 = pSVar13;
  if (this_02 != (pme_AmsReductionExceptions *)0x0) {
    pSVar8 = (SMAEqsPmeGpuDeviceManager *)
             pme_AmsReductionExceptions::pme_AmsReductionExceptions
                       (this_02,*(int *)(this + 0x10c),bVar24);
  }
  *(SMAEqsPmeGpuDeviceManager **)(this + 0x100) = pSVar8;
  CreateStructure(this,param_1,param_5,param_6,param_7,param_2);
  pcVar10 = getenv("ABA_PAMS_BLOCK_SIZE");
  if ((pcVar10 == (char *)0x0) && (iVar5 = CheckBlockSize(this), iVar5 != 0)) {
    pme_AmsDataLight::ResetBlockSize(param_1,iVar5);
  }
  if (this[0x40] == (pme_AmsDataHeavy)0x0) {
    iVar5 = *(int *)(param_1 + 4);
    uVar4 = uVar15;
    if (0 < (int)*(uint *)(this + 0x58)) {
      piVar16 = (int *)(*(longlong *)(this + 0x20) + 0x38);
      uVar23 = (ulonglong)*(uint *)(this + 0x58);
      pSVar8 = pSVar13;
      do {
        iVar6 = *piVar16 / iVar5;
        bVar24 = (char)piVar16[-0xe] != '\0';
        uVar4 = bVar24 + 1;
        if (*(char *)((longlong)piVar16 + -0x37) == '\0') {
          uVar4 = (uint)bVar24;
        }
        iVar14 = (uVar4 + 2) * iVar6 * iVar6;
        if (iVar14 < 0) {
          iVar14 = iVar14 + 1;
        }
        uVar20 = uVar15;
        if (0 < piVar16[10]) {
          piVar18 = *(int **)(piVar16 + 0xc);
          uVar22 = (ulonglong)(uint)piVar16[10];
          pSVar7 = pSVar13;
          do {
            uVar20 = (int)pSVar7 +
                     *(int *)((longlong)*piVar18 * 0xa8 + 0x34 + *(longlong *)(this + 0x20)) / iVar5
            ;
            pSVar7 = (SMAEqsPmeGpuDeviceManager *)(ulonglong)uVar20;
            piVar18 = piVar18 + 1;
            uVar22 = uVar22 - 1;
          } while (uVar22 != 0);
        }
        uVar4 = (int)pSVar8 + (uVar4 + 3) * iVar6 * (piVar16[-1] / iVar5) + (iVar14 >> 1) +
                (uVar4 + 1) * uVar20 * iVar6;
        pSVar8 = (SMAEqsPmeGpuDeviceManager *)(ulonglong)uVar4;
        piVar16 = piVar16 + 0x2a;
        uVar23 = uVar23 - 1;
      } while (uVar23 != 0);
    }
    this_03 = mem_OperatorNewThrow(0x50);
    pSVar8 = pSVar13;
    if (this_03 != (SMAEqsPmeTaskTimer *)0x0) {
      pSVar8 = (SMAEqsPmeGpuDeviceManager *)
               SMAEqsPmeTaskTimer::SMAEqsPmeTaskTimer
                         (this_03,*(int *)(this + 0x10c),*(int *)(this + 0x58),
                          *(int *)(*(longlong *)(this + 0x38) + 4),uVar4);
    }
    *(SMAEqsPmeGpuDeviceManager **)(this + 0x50) = pSVar8;
  }
  ApplyClassicCutoffs(this,param_2);
  pcVar10 = getenv("ABA_PAMS_ENHANCED_REDUCTION");
  if (pcVar10 != (char *)0x0) {
    this[0x78] = (pme_AmsDataHeavy)0x1;
    dVar1 = *(double *)(param_2 + 8);
    dVar2 = *(double *)(param_2 + 0x60);
    pcVar10 = getenv("ABA_PAMS_ENHANCED_CUTOFF");
    if (pcVar10 == (char *)0x0) {
      uVar26 = 0;
      uVar27 = 0x40490000;
    }
    else {
      pcVar10 = getenv("ABA_PAMS_ENHANCED_CUTOFF");
      dVar25 = atof(pcVar10);
      uVar26 = SUB84(dVar25,0);
      uVar27 = (int)((ulonglong)dVar25 >> 0x20);
    }
    dVar1 = (dVar1 * 39.478417604357354 * dVar1 + dVar2) *
            (double)CONCAT44(uVar27,uVar26) * (double)CONCAT44(uVar27,uVar26);
    pcVar10 = getenv("ABA_PAMS_ENHANCED_LEVEL");
    if (pcVar10 == (char *)0x0) {
      iVar5 = 3;
    }
    else {
      pcVar10 = getenv("ABA_PAMS_ENHANCED_LEVEL");
      iVar5 = atoi(pcVar10);
    }
    *(ulonglong *)(this + 0x80) = CONCAT44(uVar27,uVar26);
    *(int *)(this + 0x88) = iVar5;
    pSVar8 = pSVar13;
    pSVar7 = pSVar13;
    if (0 < *(int *)(this + 0x58)) {
      do {
        if (*(int *)(pSVar8 + *(longlong *)(this + 0x20) + 0x5c) <= iVar5) {
          *(double *)(pSVar8 + *(longlong *)(this + 0x20) + 0x18) = dVar1;
          *(double *)(pSVar8 + *(longlong *)(this + 0x20) + 0x20) = dVar1;
        }
        uVar4 = (int)pSVar7 + 1;
        pSVar8 = pSVar8 + 0xa8;
        pSVar7 = (SMAEqsPmeGpuDeviceManager *)(ulonglong)uVar4;
      } while ((int)uVar4 < *(int *)(this + 0x58));
    }
  }
  p_Var3 = *(_iobuf **)(*(pme_AmsDataLight **)this + 0x848);
  if (p_Var3 != (_iobuf *)0x0) {
    SMAEqsPmeDbgOutPrintHead
              (p_Var3,*(int *)(this + 0x58),*(int *)(this + 0x5c),*(int *)(this + 100),
               *(int *)(this + 0x68),*(int *)(this + 0x6c),*(int *)(this + 0x70),
               *(double *)(this + 0x90),*(double *)(this + 0x98),*(double *)(this + 0xa0),
               *(double *)(this + 0xa8),(bool)this[0x78],*(double *)(this + 0x80),
               *(int *)(this + 0x88),param_2,*(pme_AmsDataLight **)this,
               *(int *)((longlong)*(int *)(this + 0x58) * 0xa8 + -0x74 + *(longlong *)(this + 0x20))
               ,(bool)this[0x40],*(int *)(this + 0xf8));
    if (0 < *(int *)(*(longlong *)this + 0x844)) {
      SMAEqsPmeDbgOutPrintResSelect
                (*(_iobuf **)(*(longlong *)this + 0x848),*(int *)(this + 0x58),*(int *)(this + 0x5c)
                 ,*(int *)(this + 0x60),*(SMAEqsPmeItemStructure **)(this + 0x20));
    }
  }
  uVar4 = *(uint *)(*(longlong *)(*(longlong *)(this + 0x10) + 0x60) + 0x2c);
  uVar23 = (ulonglong)uVar4;
  if (0 < (int)uVar4) {
    puVar19 = (uint *)(*(longlong *)(this + 0x20) + 0x34);
    pSVar8 = pSVar13;
    do {
      uVar4 = puVar19[1];
      if ((int)puVar19[1] <= (int)(uint)pSVar8) {
        uVar4 = (uint)pSVar8;
      }
      uVar15 = *puVar19;
      if ((int)*puVar19 <= (int)uVar4) {
        uVar15 = uVar4;
      }
      pSVar8 = (SMAEqsPmeGpuDeviceManager *)(ulonglong)uVar15;
      puVar19 = puVar19 + 0x2a;
      uVar23 = uVar23 - 1;
    } while (uVar23 != 0);
  }
  iVar5 = (int)((uVar15 - 1) + *(int *)(param_1 + 4)) / *(int *)(param_1 + 4);
  this_04 = thr_GlobalSingleton<srm_ResourceManager>::Instance();
  this_05 = srm_ResourceManager::GetPool(this_04,0x1f);
  _Var17 = (longlong)(((iVar5 + 1) * iVar5) / 2) << 2;
  pvVar11 = SMABasCamPool::Alloc(this_05,_Var17);
  pvVar12 = SMABasCamPool::Alloc(this_05,_Var17);
  if (0 < iVar5) {
    lVar21 = 1;
    pSVar8 = pSVar13;
    pSVar7 = pSVar13;
    do {
      iVar6 = (int)pSVar8;
      if (-1 < iVar6) {
        piVar16 = (int *)((longlong)pvVar12 + (longlong)pSVar7 * 4);
        pSVar7 = pSVar7 + lVar21;
        pSVar8 = pSVar13;
        do {
          *(int *)(((longlong)pvVar11 - (longlong)pvVar12) + (longlong)piVar16) = iVar6;
          *piVar16 = (int)pSVar8;
          piVar16 = piVar16 + 1;
          uVar15 = (int)pSVar8 + 1;
          pSVar8 = (SMAEqsPmeGpuDeviceManager *)(ulonglong)uVar15;
        } while ((int)uVar15 <= iVar6);
      }
      pSVar8 = (SMAEqsPmeGpuDeviceManager *)(ulonglong)(iVar6 + 1U);
      lVar21 = lVar21 + 1;
    } while ((int)(iVar6 + 1U) < iVar5);
  }
  pSVar7 = mem_OperatorNewTinyThrow(0x10);
  pSVar8 = pSVar13;
  if (pSVar7 != (SMAEqsPmeGpuDeviceManager *)0x0) {
    *(undefined8 *)(pSVar7 + 8) = 0;
    pSVar8 = pSVar7;
  }
  *(SMAEqsPmeGpuDeviceManager **)(this + 0x18) = pSVar8;
  *(void **)pSVar8 = pvVar11;
  *(void **)(*(longlong *)(this + 0x18) + 8) = pvVar12;
  this_06 = mem_OperatorNewThrow(0x270);
  if (this_06 != (SMAEqsPmeSmpBlockData *)0x0) {
    if (this[0x40] == (pme_AmsDataHeavy)0x0) {
      iVar5 = *(int *)(this + 0x10c);
    }
    else {
      iVar5 = *(int *)(param_1 + 0xc);
    }
    pSVar13 = (SMAEqsPmeGpuDeviceManager *)
              SMAEqsPmeSmpBlockData::SMAEqsPmeSmpBlockData
                        (this_06,param_1,iVar5,*(SMAEqsPmeItemStructure **)(this + 0x20),param_8,
                         param_3,param_4,param_5,param_6,param_7);
  }
  *(SMAEqsPmeGpuDeviceManager **)(this + 8) = pSVar13;
  return this;
}



// ===== 0x18009afb0  pme_AmsDataLight::pme_AmsDataLight =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: __cdecl pme_AmsDataLight::pme_AmsDataLight(int,int,struct pme_SolverParameters const *
   __ptr64,char const * __ptr64,char const * __ptr64) __ptr64 */

pme_AmsDataLight * __thiscall
pme_AmsDataLight::pme_AmsDataLight
          (pme_AmsDataLight *this,int param_1,int param_2,pme_SolverParameters *param_3,
          char *param_4,char *param_5)

{
  pme_AmsDataLight pVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  _iobuf *p_Var7;
  double dVar8;
  undefined1 auStack_438 [32];
  char local_418 [1024];
  ulonglong local_18;
  
                    /* 0x9afb0  169  ??0pme_AmsDataLight@@QEAA@HHPEBUpme_SolverParameters@@PEBD1@Z
                        */
  local_18 = DAT_1801d78a8 ^ (ulonglong)auStack_438;
  *this = (pme_AmsDataLight)(*(int *)(param_3 + 0xa4) == 0);
  pVar1 = *(pme_AmsDataLight *)(param_3 + 2);
  *(int *)(this + 8) = param_2;
  *(int *)(this + 0xc) = param_1;
  this[1] = pVar1;
  *(undefined2 *)(this + 2) = 0;
  *(undefined4 *)(this + 0x10) = *(undefined4 *)(param_3 + 0x70);
  *(int *)(this + 0x1c) = *(int *)(param_3 + 0x54) - *(int *)(param_3 + 0x4c);
  *(undefined4 *)(this + 0x20) = *(undefined4 *)(param_3 + 0x54);
  *(undefined4 *)(this + 0x24) = *(undefined4 *)(param_3 + 0x58);
  *(undefined4 *)(this + 0x28) = *(undefined4 *)(param_3 + 0xa0);
  *(undefined4 *)(this + 0x2c) = 0;
  *(ulonglong *)(this + 0x830) = *(ulonglong *)(param_3 + 0x78) ^ 0x8000000000000000;
  *(undefined8 *)(this + 0x838) = *(undefined8 *)(param_3 + 0x90);
  uVar2 = *(undefined4 *)(param_3 + 0xa8);
  *(undefined4 *)(this + 0x844) = 0;
  *(undefined8 *)(this + 0x848) = 0;
  *(undefined4 *)(this + 0x840) = uVar2;
  sprintf((char *)(this + 0x30),"%s",param_4);
  sprintf((char *)(this + 0x430),"%s",param_5);
  pcVar6 = getenv("ABA_PAMS_BLOCK_SIZE");
  if (pcVar6 == (char *)0x0) {
    iVar4 = 0x90;
  }
  else {
    pcVar6 = getenv("ABA_PAMS_BLOCK_SIZE");
    iVar4 = atoi(pcVar6);
  }
  *(int *)(this + 4) = iVar4;
  *(int *)(this + 0x14) = iVar4 * 4;
  *(int *)(this + 0x18) = iVar4 << 7;
  if (0x90 < iVar4) {
    iVar3 = iVar4 / 0x90;
    iVar5 = iVar4;
    if (iVar3 < 4) {
      iVar5 = (int)(4 / (longlong)iVar3) * iVar4;
    }
    *(int *)(this + 0x14) = iVar5;
    *(int *)(this + 0x18) = (int)(0x80 / (longlong)iVar3) * iVar4;
  }
  if ((*(double *)(param_3 + 0x60) == 0.0) &&
     (this[3] = (pme_AmsDataLight)0x1, *this != (pme_AmsDataLight)0x0)) {
    this[2] = (pme_AmsDataLight)0x1;
  }
  if ((this[1] != (pme_AmsDataLight)0x0) &&
     (pcVar6 = getenv("ABA_PAMS_ROOT_FACTOR_M"), pcVar6 != (char *)0x0)) {
    *(undefined4 *)(this + 0x2c) = 1;
  }
  pcVar6 = getenv("ABA_PAMS_ROOT_SHIFT");
  if (pcVar6 != (char *)0x0) {
    pcVar6 = getenv("ABA_PAMS_ROOT_SHIFT");
    dVar8 = atof(pcVar6);
    *(double *)(this + 0x838) = dVar8;
  }
  pcVar6 = getenv("ABA_DYN_DIAGNOSTICS");
  if (pcVar6 != (char *)0x0) {
    sprintf(local_418,"%s.ams",param_4);
    p_Var7 = SMABasFileOps::Fopen(local_418,"w");
    *(_iobuf **)(this + 0x848) = p_Var7;
  }
  pcVar6 = getenv("ABA_PAMS_VERBOSE");
  if (pcVar6 != (char *)0x0) {
    pcVar6 = getenv("ABA_PAMS_VERBOSE");
    iVar4 = atoi(pcVar6);
    *(int *)(this + 0x844) = iVar4;
  }
  if (*(FILE **)(this + 0x848) != (FILE *)0x0) {
    fprintf(*(FILE **)(this + 0x848),
            "======================================================================\n");
    fprintf(*(FILE **)(this + 0x848),
            "===                     Start of PAMS Solver                       ===\n");
    fprintf(*(FILE **)(this + 0x848),
            "======================================================================\n");
    fflush(*(FILE **)(this + 0x848));
  }
  return this;
}



// ===== 0x18009ab50  pme_AmsDataHeavy::ExitDebugPrintout =====

/* public: void __cdecl pme_AmsDataHeavy::ExitDebugPrintout(void) __ptr64 */

void __thiscall pme_AmsDataHeavy::ExitDebugPrintout(pme_AmsDataHeavy *this)

{
  char *pcVar1;
  longlong lVar2;
  
                    /* 0x9ab50  1339  ?ExitDebugPrintout@pme_AmsDataHeavy@@QEAAXXZ */
  lVar2 = *(longlong *)this;
  if ((*(_iobuf **)(lVar2 + 0x848) != (_iobuf *)0x0) && (0 < *(int *)(lVar2 + 0x844))) {
    SMAEqsPmeDbgPrintItemStruct
              (*(_iobuf **)(lVar2 + 0x848),*(int *)(this + 0x58),
               *(SMAEqsPmeItemStructure **)(this + 0x20));
    lVar2 = *(longlong *)this;
  }
  if (*(_iobuf **)(lVar2 + 0x848) != (_iobuf *)0x0) {
    SMAEqsPmeDbgPrintItemStruct2
              (*(_iobuf **)(lVar2 + 0x848),*(int *)(this + 0x58),
               *(SMAEqsPmeItemStructure **)(this + 0x20));
  }
  pcVar1 = getenv("ABA_PAMS_PRINT_MRED");
  if (pcVar1 != (char *)0x0) {
    SMAEqsPmeDbgOutPrintMRed
              (*(int *)(this + 0x58),*(int *)(*(longlong *)this + 4),
               *(SMAEqsPmeItemStructure **)(this + 0x20),*(SMAEqsPmeSmpBlockData **)(this + 8),
               (char *)(*(longlong *)this + 0x30));
  }
  pcVar1 = getenv("ABA_PAMS_PRINT_KRED");
  if (pcVar1 != (char *)0x0) {
    SMAEqsPmeDbgOutPrintKRed
              (*(int *)(this + 0x58),*(int *)(*(longlong *)this + 4),
               *(SMAEqsPmeItemStructure **)(this + 0x20),*(SMAEqsPmeSmpBlockData **)(this + 8),
               (char *)(*(longlong *)this + 0x30));
  }
  pcVar1 = getenv("ABA_PAMS_PRINT_SDRED");
  if (pcVar1 != (char *)0x0) {
    SMAEqsPmeDbgOutPrintSDRed
              (*(int *)(this + 0x58),*(int *)(*(longlong *)this + 4),
               *(SMAEqsPmeItemStructure **)(this + 0x20),*(SMAEqsPmeSmpBlockData **)(this + 8),
               (char *)(*(longlong *)this + 0x30));
  }
  pcVar1 = getenv("ABA_PAMS_PRINT_VDRED");
  if (pcVar1 != (char *)0x0) {
    SMAEqsPmeDbgOutPrintVDRed
              (*(int *)(this + 0x58),*(int *)(*(longlong *)this + 4),
               *(SMAEqsPmeItemStructure **)(this + 0x20),*(SMAEqsPmeSmpBlockData **)(this + 8),
               (char *)(*(longlong *)this + 0x30));
  }
  pcVar1 = getenv("ABA_PAMS_PRINT_RHSRED");
  if (pcVar1 != (char *)0x0) {
    SMAEqsPmeDbgOutPrintRhsRed
              (*(int *)(this + 0x58),*(int *)(*(longlong *)this + 4),
               *(SMAEqsPmeItemStructure **)(this + 0x20),*(SMAEqsPmeSmpBlockData **)(this + 8),
               (char *)(*(longlong *)this + 0x30));
  }
  pcVar1 = getenv("ABA_PAMS_PRINT_PSI");
  if (pcVar1 != (char *)0x0) {
    SMAEqsPmeDbgOutPrintPsi
              (*(int *)(this + 0x58),*(int *)(*(longlong *)this + 4),
               *(SMAEqsPmeItemStructure **)(this + 0x20),*(SMAEqsPmeSmpBlockData **)(this + 8),
               (char *)(*(longlong *)this + 0x30));
  }
  return;
}



// ===== 0x180098f40  pme_AmsDataHeavy::ApplyEnhancedCutoffs =====

/* private: void __cdecl pme_AmsDataHeavy::ApplyEnhancedCutoffs(struct pme_SolverParameters const *
   __ptr64) __ptr64 */

void __thiscall
pme_AmsDataHeavy::ApplyEnhancedCutoffs(pme_AmsDataHeavy *this,pme_SolverParameters *param_1)

{
  double dVar1;
  double dVar2;
  int iVar3;
  char *pcVar4;
  longlong lVar5;
  int iVar6;
  undefined4 uVar7;
  double dVar8;
  undefined4 uVar9;
  
                    /* 0x98f40  813
                       ?ApplyEnhancedCutoffs@pme_AmsDataHeavy@@AEAAXPEBUpme_SolverParameters@@@Z */
  this[0x78] = (pme_AmsDataHeavy)0x1;
  dVar1 = *(double *)(param_1 + 8);
  dVar2 = *(double *)(param_1 + 0x60);
  pcVar4 = getenv("ABA_PAMS_ENHANCED_CUTOFF");
  if (pcVar4 == (char *)0x0) {
    uVar7 = 0;
    uVar9 = 0x40490000;
  }
  else {
    pcVar4 = getenv("ABA_PAMS_ENHANCED_CUTOFF");
    dVar8 = atof(pcVar4);
    uVar7 = SUB84(dVar8,0);
    uVar9 = (undefined4)((ulonglong)dVar8 >> 0x20);
  }
  dVar1 = (dVar1 * 39.478417604357354 * dVar1 + dVar2) *
          (double)CONCAT44(uVar9,uVar7) * (double)CONCAT44(uVar9,uVar7);
  pcVar4 = getenv("ABA_PAMS_ENHANCED_LEVEL");
  if (pcVar4 == (char *)0x0) {
    iVar3 = 3;
  }
  else {
    pcVar4 = getenv("ABA_PAMS_ENHANCED_LEVEL");
    iVar3 = atoi(pcVar4);
  }
  iVar6 = 0;
  *(ulonglong *)(this + 0x80) = CONCAT44(uVar9,uVar7);
  *(int *)(this + 0x88) = iVar3;
  if (0 < *(int *)(this + 0x58)) {
    lVar5 = 0;
    do {
      if (*(int *)(*(longlong *)(this + 0x20) + 0x5c + lVar5) <= iVar3) {
        *(double *)(*(longlong *)(this + 0x20) + 0x18 + lVar5) = dVar1;
        *(double *)(*(longlong *)(this + 0x20) + 0x20 + lVar5) = dVar1;
      }
      iVar6 = iVar6 + 1;
      lVar5 = lVar5 + 0xa8;
    } while (iVar6 < *(int *)(this + 0x58));
  }
  return;
}



// ===== 0x180142a90  pme_SymbolicFactor::pme_SymbolicFactor =====

/* public: __cdecl pme_SymbolicFactor::pme_SymbolicFactor(unsigned int,unsigned int,unsigned int
   const * __ptr64,unsigned int const * __ptr64,unsigned int const * __ptr64,int,int,enum
   pmeSymbFctOption,bool,char const * __ptr64,unsigned int,unsigned int,bool) __ptr64 */

pme_SymbolicFactor * __thiscall
pme_SymbolicFactor::pme_SymbolicFactor
          (pme_SymbolicFactor *this,uint param_1,uint param_2,uint *param_3,uint *param_4,
          uint *param_5,int param_6,int param_7,pmeSymbFctOption param_8,bool param_9,char *param_10
          ,uint param_11,uint param_12,bool param_13)

{
  pme_SymbolicFactor pVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  srm_ResourceManager *this_00;
  SMABasCamPool *pSVar5;
  bcu_ResourceMonitor *pbVar6;
  void *_Dst;
  uint *puVar7;
  pme_Adjacency local_40 [40];
  
  iVar3 = 0;
                    /* 0x142a90  287
                       ??0pme_SymbolicFactor@@QEAA@IIPEBI00HHW4pmeSymbFctOption@@_NPEBDII2@Z */
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0x90;
  *(int *)(this + 8) = param_7;
  *(int *)(this + 0xc) = param_6;
  this[0x10] = (pme_SymbolicFactor)param_13;
  *(undefined8 *)(this + 0x18) = 0;
  *(uint *)(this + 0x20) = param_1;
  *(uint *)(this + 0x24) = param_2 - param_12;
  *(uint *)(this + 0x28) = param_11;
  *(undefined8 *)(this + 0x2c) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined8 *)(this + 0x60) = 0;
  *(undefined8 *)(this + 0x68) = 0;
  this[0x70] = (pme_SymbolicFactor)param_9;
  *(undefined4 *)(this + 0x74) = 0;
  *(pmeSymbFctOption *)(this + 0x78) = param_8;
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined8 *)(this + 0x88) = 0;
  pcVar4 = getenv("ABA_PAMS_MIN_SN_SIZE");
  if (pcVar4 == (char *)0x0) {
    iVar2 = 0x50;
  }
  else {
    pcVar4 = getenv("ABA_PAMS_MIN_SN_SIZE");
    iVar2 = atoi(pcVar4);
  }
  *(int *)this = iVar2;
  pcVar4 = getenv("ABA_REG_NO_OPTIMIZE_STACK");
  if (pcVar4 == (char *)0x0) {
    pVar1 = this[0x70];
  }
  else {
    pVar1 = (pme_SymbolicFactor)0x0;
  }
  this[0x70] = pVar1;
  this_00 = thr_GlobalSingleton<srm_ResourceManager>::Instance();
  pSVar5 = srm_ResourceManager::GetPool(this_00,0x1f);
  *(SMABasCamPool **)(this + 0x88) = pSVar5;
  pbVar6 = omi_Singleton<bcu_ResourceMonitor>::Instance();
  bcu_ResourceMonitor::Mark(pbVar6,"SymbolicFactor-Start");
  pcVar4 = getenv("ABA_SYMBOLIC_FACTOR_VERBOSE");
  if (pcVar4 != (char *)0x0) {
    iVar3 = atoi(pcVar4);
  }
  *(int *)(this + 0x74) = iVar3;
  _Dst = admC_GetTemporary((ulonglong)*(uint *)(this + 0x20) << 2,0x22);
  *(void **)(this + 0x50) = _Dst;
  memcpy(_Dst,param_5,(ulonglong)*(uint *)(this + 0x20) << 2);
  pme_Adjacency::pme_Adjacency(local_40,param_1,param_3,param_4,true);
  puVar7 = SMABasCamPool::Alloc
                     (*(SMABasCamPool **)(this + 0x88),(ulonglong)*(uint *)(this + 0x20) << 2);
  BuildTree(this,local_40,puVar7);
  CreateFundamentalSuperNodes
            (this,local_40,puVar7,param_5,param_10,*(uint *)(this + 0x24),param_11,param_12);
  SMABasCamPool::Free(*(SMABasCamPool **)(this + 0x88),puVar7);
  pbVar6 = omi_Singleton<bcu_ResourceMonitor>::Instance();
  bcu_ResourceMonitor::Mark(pbVar6,"SymbolicFactor-End");
  pme_Adjacency::~pme_Adjacency(local_40);
  return this;
}



// ===== 0x1800a7b50  pme_AmsReductionExceptions::pme_AmsReductionExceptions =====

/* public: __cdecl pme_AmsReductionExceptions::pme_AmsReductionExceptions(int,bool) __ptr64 */

pme_AmsReductionExceptions * __thiscall
pme_AmsReductionExceptions::pme_AmsReductionExceptions
          (pme_AmsReductionExceptions *this,int param_1,bool param_2)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  __uint64 _Var10;
  void *pvVar11;
  char *pcVar12;
  double dVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  
                    /* 0xa7b50  175  ??0pme_AmsReductionExceptions@@QEAA@H_N@Z */
  *(int *)(this + 0x38) = param_1;
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined4 *)(this + 0x60) = 0;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined8 *)(this + 0x70) = 0;
  *(undefined8 *)(this + 0x78) = 0;
  auVar1._8_8_ = 0;
  auVar1._0_8_ = (longlong)param_1;
  _Var10 = SUB168(ZEXT816(4) * auVar1,0);
  if (SUB168(ZEXT816(4) * auVar1,8) != 0) {
    _Var10 = 0xffffffffffffffff;
  }
  pvVar11 = mem_OperatorNewThrowBuiltin(_Var10);
  *(void **)(this + 8) = pvVar11;
  auVar2._8_8_ = 0;
  auVar2._0_8_ = (longlong)*(int *)(this + 0x38);
  _Var10 = SUB168(ZEXT816(4) * auVar2,0);
  if (SUB168(ZEXT816(4) * auVar2,8) != 0) {
    _Var10 = 0xffffffffffffffff;
  }
  pvVar11 = mem_OperatorNewThrowBuiltin(_Var10);
  *(void **)(this + 0x18) = pvVar11;
  auVar3._8_8_ = 0;
  auVar3._0_8_ = (longlong)*(int *)(this + 0x38);
  _Var10 = SUB168(ZEXT816(4) * auVar3,0);
  if (SUB168(ZEXT816(4) * auVar3,8) != 0) {
    _Var10 = 0xffffffffffffffff;
  }
  pvVar11 = mem_OperatorNewThrowBuiltin(_Var10);
  *(void **)(this + 0x28) = pvVar11;
  memset(*(void **)(this + 8),0,(longlong)*(int *)(this + 0x38) << 2);
  memset(*(void **)(this + 0x18),0,(longlong)*(int *)(this + 0x38) << 2);
  memset(*(void **)(this + 0x28),0,(longlong)*(int *)(this + 0x38) << 2);
  auVar4._8_8_ = 0;
  auVar4._0_8_ = (longlong)*(int *)(this + 0x38);
  _Var10 = SUB168(ZEXT816(4) * auVar4,0);
  if (SUB168(ZEXT816(4) * auVar4,8) != 0) {
    _Var10 = 0xffffffffffffffff;
  }
  pvVar11 = mem_OperatorNewThrowBuiltin(_Var10);
  *(void **)(this + 0x10) = pvVar11;
  auVar5._8_8_ = 0;
  auVar5._0_8_ = (longlong)*(int *)(this + 0x38);
  _Var10 = SUB168(ZEXT816(4) * auVar5,0);
  if (SUB168(ZEXT816(4) * auVar5,8) != 0) {
    _Var10 = 0xffffffffffffffff;
  }
  pvVar11 = mem_OperatorNewThrowBuiltin(_Var10);
  *(void **)(this + 0x20) = pvVar11;
  auVar6._8_8_ = 0;
  auVar6._0_8_ = (longlong)*(int *)(this + 0x38);
  _Var10 = SUB168(ZEXT816(4) * auVar6,0);
  if (SUB168(ZEXT816(4) * auVar6,8) != 0) {
    _Var10 = 0xffffffffffffffff;
  }
  pvVar11 = mem_OperatorNewThrowBuiltin(_Var10);
  *(void **)(this + 0x30) = pvVar11;
  memset(*(void **)(this + 0x10),0,(longlong)*(int *)(this + 0x38) << 2);
  memset(*(void **)(this + 0x20),0,(longlong)*(int *)(this + 0x38) << 2);
  memset(*(void **)(this + 0x30),0,(longlong)*(int *)(this + 0x38) << 2);
  auVar7._8_8_ = 0;
  auVar7._0_8_ = (longlong)*(int *)(this + 0x38);
  _Var10 = SUB168(ZEXT816(8) * auVar7,0);
  if (SUB168(ZEXT816(8) * auVar7,8) != 0) {
    _Var10 = 0xffffffffffffffff;
  }
  pvVar11 = mem_OperatorNewThrowBuiltin(_Var10);
  *(void **)(this + 0x40) = pvVar11;
  auVar8._8_8_ = 0;
  auVar8._0_8_ = (longlong)*(int *)(this + 0x38);
  _Var10 = SUB168(ZEXT816(8) * auVar8,0);
  if (SUB168(ZEXT816(8) * auVar8,8) != 0) {
    _Var10 = 0xffffffffffffffff;
  }
  pvVar11 = mem_OperatorNewThrowBuiltin(_Var10);
  *(void **)(this + 0x48) = pvVar11;
  auVar9._8_8_ = 0;
  auVar9._0_8_ = (longlong)*(int *)(this + 0x38);
  _Var10 = SUB168(ZEXT816(8) * auVar9,0);
  if (SUB168(ZEXT816(8) * auVar9,8) != 0) {
    _Var10 = 0xffffffffffffffff;
  }
  pvVar11 = mem_OperatorNewThrowBuiltin(_Var10);
  *(void **)(this + 0x50) = pvVar11;
  memset(*(void **)(this + 0x40),0,(longlong)*(int *)(this + 0x38) << 3);
  memset(*(void **)(this + 0x48),0,(longlong)*(int *)(this + 0x38) << 3);
  memset(*(void **)(this + 0x50),0,(longlong)*(int *)(this + 0x38) << 3);
  uVar14 = 0xe826d695;
  uVar15 = 0x3e112e0b;
  if (param_2) {
    uVar14 = 0xe2308c3a;
    uVar15 = 0x3e45798e;
  }
  pcVar12 = getenv("ABA_PAMS_SING_TOL");
  if (pcVar12 == (char *)0x0) {
    *(ulonglong *)this = CONCAT44(uVar15,uVar14);
  }
  else {
    pcVar12 = getenv("ABA_PAMS_SING_TOL");
    dVar13 = atof(pcVar12);
    *(double *)this = dVar13;
  }
  return this;
}



// ===== 0x1800a8450  pme_AmsReductionExceptions::SetTolerances =====

/* private: void __cdecl pme_AmsReductionExceptions::SetTolerances(bool) __ptr64 */

void __thiscall
pme_AmsReductionExceptions::SetTolerances(pme_AmsReductionExceptions *this,bool param_1)

{
  char *pcVar1;
  double dVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
                    /* 0xa8450  2527  ?SetTolerances@pme_AmsReductionExceptions@@AEAAX_N@Z */
  uVar3 = 0xe826d695;
  uVar4 = 0x3e112e0b;
  if (param_1) {
    uVar3 = 0xe2308c3a;
    uVar4 = 0x3e45798e;
  }
  pcVar1 = getenv("ABA_PAMS_SING_TOL");
  if (pcVar1 != (char *)0x0) {
    pcVar1 = getenv("ABA_PAMS_SING_TOL");
    dVar2 = atof(pcVar1);
    *(double *)this = dVar2;
    return;
  }
  *(ulonglong *)this = CONCAT44(uVar4,uVar3);
  return;
}

