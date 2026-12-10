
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

