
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

