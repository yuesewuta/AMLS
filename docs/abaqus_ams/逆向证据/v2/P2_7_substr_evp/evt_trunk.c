// ===== 0x18002f4b0  SMAEqsPmeSubstrEVTask::SMAEqsPmeSubstrEVTask =====

/* public: __cdecl SMAEqsPmeSubstrEVTask::SMAEqsPmeSubstrEVTask(int,int,class pme_AmsDataLight const
   * __ptr64,class pme_AmsDataHeavy const * __ptr64,class SMAEqsPmeSMPAuxData * __ptr64 * __ptr64)
   __ptr64 */

SMAEqsPmeSubstrEVTask * __thiscall
SMAEqsPmeSubstrEVTask::SMAEqsPmeSubstrEVTask
          (SMAEqsPmeSubstrEVTask *this,int param_1,int param_2,pme_AmsDataLight *param_3,
          pme_AmsDataHeavy *param_4,SMAEqsPmeSMPAuxData **param_5)

{
                    /* 0x2f4b0  125
                       ??0SMAEqsPmeSubstrEVTask@@QEAA@HHPEBVpme_AmsDataLight@@PEBVpme_AmsDataHeavy@@PEAPEAVSMAEqsPmeSMPAuxData@@@Z
                        */
  *(undefined ***)this = SMAEqsPmeBaseTask::vftable;
  *(int *)(this + 8) = param_1;
  *(undefined4 *)(this + 0xc) = 0;
  *(int *)(this + 0x10) = param_2;
  *(undefined4 *)(this + 0x14) = 0xffffffff;
  *(undefined4 *)(this + 0x18) = 0xffffffff;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(pme_AmsDataLight **)(this + 0x30) = param_3;
  *(pme_AmsDataHeavy **)(this + 0x38) = param_4;
  *(SMAEqsPmeSMPAuxData ***)(this + 0x40) = param_5;
  *(undefined ***)this = vftable;
  return this;
}



// ===== 0x1800800a0  SMAEqsPmeSubstrEVTask::PerformTask =====

/* public: virtual void __cdecl SMAEqsPmeSubstrEVTask::PerformTask(int,int,int) __ptr64 */

void __thiscall
SMAEqsPmeSubstrEVTask::PerformTask(SMAEqsPmeSubstrEVTask *this,int param_1,int param_2,int param_3)

{
  int iVar1;
  double *pdVar2;
  double *pdVar3;
  srm_ResourceManager *this_00;
  SMABasCamPool *this_01;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  double local_res8;
  int local_res10 [2];
  
                    /* 0x800a0  2096  ?PerformTask@SMAEqsPmeSubstrEVTask@@UEAAXHHH@Z */
  lVar5 = (longlong)param_1;
  iVar1 = *(int *)(*(longlong *)(this + 0x30) + 0x840);
  if (iVar1 == 0) {
    if (*(char *)(*(longlong *)(this + 0x30) + 1) != '\0') {
      PerformZeroShiftNormalTask(this,param_1,param_2,param_3);
      return;
    }
    local_res8 = 0.0;
    FindSubstrCutoffValue(this,param_1,&local_res8);
    lVar6 = lVar5 * 0xa8;
    lVar4 = *(longlong *)(*(longlong *)(this + 0x38) + 0x20);
    local_res10[0] = 0;
    if ((*(char *)(lVar4 + 4 + lVar6) != '\0') &&
       (((0 < *(int *)(lVar4 + 0x7c + lVar6) || (0 < *(int *)(lVar4 + 0x78 + lVar6))) ||
        (*(char *)(lVar4 + 3 + lVar6) != '\0')))) {
      pdVar2 = FlattenL(this,param_1,param_3);
      pdVar3 = FlattenM(this,param_1,param_3);
      SolveEigenProblem(this,param_1,param_3,local_res8,0.0,pdVar2,pdVar3,local_res10,false);
      this_00 = thr_GlobalSingleton<srm_ResourceManager>::Instance();
      this_01 = srm_ResourceManager::GetPool(this_00,0x16);
      SMABasCamPool::Free(this_01,pdVar2);
      SMABasCamPool::Free(this_01,pdVar3);
    }
    UpdateTreeData(this,param_1,local_res10[0]);
    SMAEqsPmeSMPAuxData::CreateMModeStrips
              (*(SMAEqsPmeSMPAuxData **)(*(longlong *)(this + 0x40) + lVar5 * 8),param_1,
               *(SMAEqsPmeItemStructure **)(*(longlong *)(this + 0x38) + 0x20));
    lVar4 = *(longlong *)(this + 0x38);
    if ((*(SMAEqsPmeItemStructure **)(lVar4 + 0x20))[lVar6] != (SMAEqsPmeItemStructure)0x0) {
      SMAEqsPmeSMPAuxData::CreateSDModeStrips
                (*(SMAEqsPmeSMPAuxData **)(*(longlong *)(this + 0x40) + lVar5 * 8),param_1,
                 *(SMAEqsPmeItemStructure **)(lVar4 + 0x20));
      lVar4 = *(longlong *)(this + 0x38);
    }
    if ((*(SMAEqsPmeItemStructure **)(lVar4 + 0x20))[lVar6 + 1] != (SMAEqsPmeItemStructure)0x0) {
      SMAEqsPmeSMPAuxData::CreateVDModeStrips
                (*(SMAEqsPmeSMPAuxData **)(*(longlong *)(this + 0x40) + lVar5 * 8),param_1,
                 *(SMAEqsPmeItemStructure **)(lVar4 + 0x20));
      lVar4 = *(longlong *)(this + 0x38);
    }
    SMAEqsPmeSMPAuxData::AllocatePhiBuffers
              (*(SMAEqsPmeSMPAuxData **)(*(longlong *)(this + 0x40) + lVar5 * 8),param_1,
               *(SMAEqsPmeItemStructure **)(lVar4 + 0x20));
    SMAEqsPmeSMPAuxData::AllocateRedBuffers
              (*(SMAEqsPmeSMPAuxData **)(*(longlong *)(this + 0x40) + lVar5 * 8),param_1,
               *(SMAEqsPmeItemStructure **)(*(longlong *)(this + 0x38) + 0x20));
    FormPhiBuffers(this,param_1,param_3);
    return;
  }
  if (*(char *)(lVar5 * 0xa8 + 4 + *(longlong *)(*(longlong *)(this + 0x38) + 0x20)) != '\0') {
    PerformSubGenNormalTask(this,param_1,param_2,param_3,iVar1);
    return;
  }
  PerformSubGenRetainedTask(this,param_1,param_2,param_3,iVar1);
  return;
}



// ===== 0x18007f640  SMAEqsPmeSubstrEVTask::PerformNormalTask =====

/* private: void __cdecl SMAEqsPmeSubstrEVTask::PerformNormalTask(int,int,int) __ptr64 */

void __thiscall
SMAEqsPmeSubstrEVTask::PerformNormalTask
          (SMAEqsPmeSubstrEVTask *this,int param_1,int param_2,int param_3)

{
  double *pdVar1;
  double *pdVar2;
  srm_ResourceManager *this_00;
  SMABasCamPool *this_01;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  double local_res8;
  int local_res10 [2];
  
                    /* 0x7f640  2040  ?PerformNormalTask@SMAEqsPmeSubstrEVTask@@AEAAXHHH@Z */
  lVar4 = (longlong)param_1;
  local_res8 = 0.0;
  FindSubstrCutoffValue(this,param_1,&local_res8);
  lVar5 = lVar4 * 0xa8;
  lVar3 = *(longlong *)(*(longlong *)(this + 0x38) + 0x20);
  local_res10[0] = 0;
  if ((*(char *)(lVar3 + 4 + lVar5) != '\0') &&
     (((0 < *(int *)(lVar3 + 0x7c + lVar5) || (0 < *(int *)(lVar3 + 0x78 + lVar5))) ||
      (*(char *)(lVar3 + 3 + lVar5) != '\0')))) {
    pdVar1 = FlattenL(this,param_1,param_3);
    pdVar2 = FlattenM(this,param_1,param_3);
    SolveEigenProblem(this,param_1,param_3,local_res8,0.0,pdVar1,pdVar2,local_res10,false);
    this_00 = thr_GlobalSingleton<srm_ResourceManager>::Instance();
    this_01 = srm_ResourceManager::GetPool(this_00,0x16);
    SMABasCamPool::Free(this_01,pdVar1);
    SMABasCamPool::Free(this_01,pdVar2);
  }
  UpdateTreeData(this,param_1,local_res10[0]);
  SMAEqsPmeSMPAuxData::CreateMModeStrips
            (*(SMAEqsPmeSMPAuxData **)(*(longlong *)(this + 0x40) + lVar4 * 8),param_1,
             *(SMAEqsPmeItemStructure **)(*(longlong *)(this + 0x38) + 0x20));
  lVar3 = *(longlong *)(this + 0x38);
  if ((*(SMAEqsPmeItemStructure **)(lVar3 + 0x20))[lVar5] != (SMAEqsPmeItemStructure)0x0) {
    SMAEqsPmeSMPAuxData::CreateSDModeStrips
              (*(SMAEqsPmeSMPAuxData **)(*(longlong *)(this + 0x40) + lVar4 * 8),param_1,
               *(SMAEqsPmeItemStructure **)(lVar3 + 0x20));
    lVar3 = *(longlong *)(this + 0x38);
  }
  if ((*(SMAEqsPmeItemStructure **)(lVar3 + 0x20))[lVar5 + 1] != (SMAEqsPmeItemStructure)0x0) {
    SMAEqsPmeSMPAuxData::CreateVDModeStrips
              (*(SMAEqsPmeSMPAuxData **)(*(longlong *)(this + 0x40) + lVar4 * 8),param_1,
               *(SMAEqsPmeItemStructure **)(lVar3 + 0x20));
    lVar3 = *(longlong *)(this + 0x38);
  }
  SMAEqsPmeSMPAuxData::AllocatePhiBuffers
            (*(SMAEqsPmeSMPAuxData **)(*(longlong *)(this + 0x40) + lVar4 * 8),param_1,
             *(SMAEqsPmeItemStructure **)(lVar3 + 0x20));
  SMAEqsPmeSMPAuxData::AllocateRedBuffers
            (*(SMAEqsPmeSMPAuxData **)(*(longlong *)(this + 0x40) + lVar4 * 8),param_1,
             *(SMAEqsPmeItemStructure **)(*(longlong *)(this + 0x38) + 0x20));
  FormPhiBuffers(this,param_1,param_3);
  return;
}



// ===== 0x18007f380  SMAEqsPmeSubstrEVTask::PerformEnhancedTask =====

/* WARNING: Type propagation algorithm not settling */
/* private: void __cdecl SMAEqsPmeSubstrEVTask::PerformEnhancedTask(int,int,int) __ptr64 */

void __thiscall
SMAEqsPmeSubstrEVTask::PerformEnhancedTask
          (SMAEqsPmeSubstrEVTask *this,int param_1,int param_2,int param_3)

{
  char cVar1;
  int iVar2;
  double *pdVar3;
  srm_ResourceManager *this_00;
  SMABasCamPool *this_01;
  int iVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int local_res8 [2];
  undefined1 local_res10 [8];
  int local_78 [2];
  double local_70;
  double *local_68;
  
                    /* 0x7f380  2020  ?PerformEnhancedTask@SMAEqsPmeSubstrEVTask@@AEAAXHHH@Z */
  lVar6 = (longlong)param_1;
  local_70 = 0.0;
  FindSubstrCutoffValue(this,param_1,&local_70);
  lVar5 = lVar6 * 0xa8;
  lVar7 = *(longlong *)(*(longlong *)(this + 0x38) + 0x20);
  local_78[0] = 0;
  iVar4 = *(int *)(lVar7 + 8 + lVar5);
  cVar1 = *(char *)(lVar7 + 5 + lVar5);
  if ((((0 < *(int *)(lVar7 + 0x7c + lVar5)) || (0 < *(int *)(lVar7 + 0x78 + lVar5))) ||
      (*(char *)(lVar7 + 3 + lVar5) != '\0')) || (cVar1 != '\0')) {
    if ((iVar4 < 1) && (cVar1 == '\0')) {
      uVar8 = 0;
      uVar9 = 0;
    }
    else {
      uVar8 = (undefined4)*(undefined8 *)(*(longlong *)(this + 0x30) + 0x838);
      uVar9 = (undefined4)((ulonglong)*(undefined8 *)(*(longlong *)(this + 0x30) + 0x838) >> 0x20);
    }
    local_68 = FlattenM(this,param_1,param_3);
    if (iVar4 < 1) {
      pdVar3 = FlattenL(this,param_1,param_3);
    }
    else {
      pdVar3 = FlattenKSh(this,param_1,param_3);
      local_res8[0] = *(int *)(*(longlong *)(*(longlong *)(this + 0x38) + 0x20) + 0x34 + lVar5);
      iVar4 = 0;
      if (0 < local_res8[0]) {
        do {
          iVar2 = (local_res8[0] + 1) * iVar4;
          if (pdVar3[iVar2] == 0.0) {
            pdVar3[iVar2] = 1e+36;
          }
          iVar4 = iVar4 + 1;
        } while (iVar4 < local_res8[0]);
      }
      local_78[1] = 0;
      local_res10[0] = 0x4c;
      blac_dpotrf(local_res10,local_res8,pdVar3,local_res8,local_78 + 1);
    }
    SolveEigenProblem(this,param_1,param_3,local_70,(double)CONCAT44(uVar9,uVar8),pdVar3,local_68,
                      local_78,false);
    this_00 = thr_GlobalSingleton<srm_ResourceManager>::Instance();
    this_01 = srm_ResourceManager::GetPool(this_00,0x16);
    SMABasCamPool::Free(this_01,pdVar3);
    SMABasCamPool::Free(this_01,local_68);
    if (cVar1 != '\0') goto LAB_18007f571;
  }
  SMAEqsPmeSubstrCleanTask::CleanUpFactorEvp((SMAEqsPmeSubstrCleanTask *)this,param_1,param_3);
LAB_18007f571:
  UpdateTreeData(this,param_1,local_78[0]);
  SMAEqsPmeSMPAuxData::CreateMModeStrips
            (*(SMAEqsPmeSMPAuxData **)(*(longlong *)(this + 0x40) + lVar6 * 8),param_1,
             *(SMAEqsPmeItemStructure **)(*(longlong *)(this + 0x38) + 0x20));
  lVar7 = *(longlong *)(this + 0x38);
  if ((*(SMAEqsPmeItemStructure **)(lVar7 + 0x20))[lVar5] != (SMAEqsPmeItemStructure)0x0) {
    SMAEqsPmeSMPAuxData::CreateSDModeStrips
              (*(SMAEqsPmeSMPAuxData **)(*(longlong *)(this + 0x40) + lVar6 * 8),param_1,
               *(SMAEqsPmeItemStructure **)(lVar7 + 0x20));
    lVar7 = *(longlong *)(this + 0x38);
  }
  if ((*(SMAEqsPmeItemStructure **)(lVar7 + 0x20))[lVar5 + 1] != (SMAEqsPmeItemStructure)0x0) {
    SMAEqsPmeSMPAuxData::CreateVDModeStrips
              (*(SMAEqsPmeSMPAuxData **)(*(longlong *)(this + 0x40) + lVar6 * 8),param_1,
               *(SMAEqsPmeItemStructure **)(lVar7 + 0x20));
    lVar7 = *(longlong *)(this + 0x38);
  }
  SMAEqsPmeSMPAuxData::AllocatePhiBuffers
            (*(SMAEqsPmeSMPAuxData **)(*(longlong *)(this + 0x40) + lVar6 * 8),param_1,
             *(SMAEqsPmeItemStructure **)(lVar7 + 0x20));
  SMAEqsPmeSMPAuxData::AllocateRedBuffers
            (*(SMAEqsPmeSMPAuxData **)(*(longlong *)(this + 0x40) + lVar6 * 8),param_1,
             *(SMAEqsPmeItemStructure **)(*(longlong *)(this + 0x38) + 0x20));
  FormPhiBuffers(this,param_1,param_3);
  return;
}



// ===== 0x18007f820  SMAEqsPmeSubstrEVTask::PerformSubGenNormalTask =====

/* private: void __cdecl SMAEqsPmeSubstrEVTask::PerformSubGenNormalTask(int,int,int,int) __ptr64 */

void __thiscall
SMAEqsPmeSubstrEVTask::PerformSubGenNormalTask
          (SMAEqsPmeSubstrEVTask *this,int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  srm_ResourceManager *this_00;
  double *pdVar2;
  double *pdVar3;
  pme_AmsReductionExceptions *this_01;
  int iVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int local_res8 [2];
  undefined1 local_res10 [8];
  int local_78;
  int local_74;
  double local_70;
  SMABasCamPool *local_68;
  
                    /* 0x7f820  2045  ?PerformSubGenNormalTask@SMAEqsPmeSubstrEVTask@@AEAAXHHHH@Z */
  lVar6 = (longlong)param_1;
  this_00 = thr_GlobalSingleton<srm_ResourceManager>::Instance();
  local_68 = srm_ResourceManager::GetPool(this_00,0x16);
  local_70 = 0.0;
  FindSubstrCutoffValue(this,param_1,&local_70);
  lVar5 = lVar6 * 0xa8;
  lVar7 = *(longlong *)(*(longlong *)(this + 0x38) + 0x20);
  local_74 = 0;
  iVar4 = *(int *)(lVar7 + 8 + lVar5);
  if (((0 < *(int *)(lVar7 + 0x7c + lVar5)) || (0 < *(int *)(lVar7 + 0x78 + lVar5))) ||
     (*(char *)(lVar7 + 3 + lVar5) != '\0')) {
    pdVar2 = FlattenM(this,param_1,param_3);
    uVar8 = 0;
    uVar9 = 0;
    if (iVar4 < 1) {
      pdVar3 = FlattenL(this,param_1,param_3);
    }
    else {
      pdVar3 = FlattenKSh(this,param_1,param_3);
      local_res8[0] = *(int *)(*(longlong *)(*(longlong *)(this + 0x38) + 0x20) + 0x34 + lVar5);
      iVar4 = 0;
      uVar8 = (undefined4)*(undefined8 *)(*(longlong *)(this + 0x30) + 0x838);
      uVar9 = (undefined4)((ulonglong)*(undefined8 *)(*(longlong *)(this + 0x30) + 0x838) >> 0x20);
      if (0 < local_res8[0]) {
        do {
          iVar1 = (local_res8[0] + 1) * iVar4;
          if ((pdVar3[iVar1] == 0.0) && (pdVar2[iVar1] == 0.0)) {
            pdVar3[iVar1] = 1e+36;
            pdVar2[(local_res8[0] + 1) * iVar4] = 1.0;
          }
          iVar4 = iVar4 + 1;
        } while (iVar4 < local_res8[0]);
      }
      local_78 = 0;
      local_res10[0] = 0x4c;
      blac_dpotrf(local_res10,local_res8,pdVar3,local_res8,&local_78);
      if (local_78 != 0) {
        this_01 = pme_AmsDataHeavy::Exceptions(*(pme_AmsDataHeavy **)(this + 0x38));
        pme_AmsReductionExceptions::AddNegativePivotError
                  (this_01,local_78 +
                           *(int *)(*(longlong *)(*(longlong *)(this + 0x38) + 0x20) + 0x54 + lVar5)
                   ,param_3);
      }
    }
    SolveEigenProblem(this,param_1,param_3,local_70,(double)CONCAT44(uVar9,uVar8),pdVar3,pdVar2,
                      &local_74,false);
    SMABasCamPool::Free(local_68,pdVar3);
    SMABasCamPool::Free(local_68,pdVar2);
  }
  iVar4 = local_74;
  SMAEqsPmeSubstrCleanTask::CleanUpFactorEvp((SMAEqsPmeSubstrCleanTask *)this,param_1,param_3);
  UpdateTreeData(this,param_1,iVar4);
  SMAEqsPmeSMPAuxData::CreateMModeStrips
            (*(SMAEqsPmeSMPAuxData **)(*(longlong *)(this + 0x40) + lVar6 * 8),param_1,
             *(SMAEqsPmeItemStructure **)(*(longlong *)(this + 0x38) + 0x20));
  lVar7 = *(longlong *)(this + 0x38);
  if ((*(SMAEqsPmeItemStructure **)(lVar7 + 0x20))[lVar5] != (SMAEqsPmeItemStructure)0x0) {
    SMAEqsPmeSMPAuxData::CreateSDModeStrips
              (*(SMAEqsPmeSMPAuxData **)(*(longlong *)(this + 0x40) + lVar6 * 8),param_1,
               *(SMAEqsPmeItemStructure **)(lVar7 + 0x20));
    lVar7 = *(longlong *)(this + 0x38);
  }
  if ((*(SMAEqsPmeItemStructure **)(lVar7 + 0x20))[lVar5 + 1] != (SMAEqsPmeItemStructure)0x0) {
    SMAEqsPmeSMPAuxData::CreateVDModeStrips
              (*(SMAEqsPmeSMPAuxData **)(*(longlong *)(this + 0x40) + lVar6 * 8),param_1,
               *(SMAEqsPmeItemStructure **)(lVar7 + 0x20));
    lVar7 = *(longlong *)(this + 0x38);
  }
  SMAEqsPmeSMPAuxData::AllocatePhiBuffers
            (*(SMAEqsPmeSMPAuxData **)(*(longlong *)(this + 0x40) + lVar6 * 8),param_1,
             *(SMAEqsPmeItemStructure **)(lVar7 + 0x20));
  SMAEqsPmeSMPAuxData::AllocateRedBuffers
            (*(SMAEqsPmeSMPAuxData **)(*(longlong *)(this + 0x40) + lVar6 * 8),param_1,
             *(SMAEqsPmeItemStructure **)(*(longlong *)(this + 0x38) + 0x20));
  FormPhiBuffers(this,param_1,param_3);
  return;
}



// ===== 0x18007fb20  SMAEqsPmeSubstrEVTask::PerformSubGenRetainedTask =====

/* private: void __cdecl SMAEqsPmeSubstrEVTask::PerformSubGenRetainedTask(int,int,int,int) __ptr64
    */

void __thiscall
SMAEqsPmeSubstrEVTask::PerformSubGenRetainedTask
          (SMAEqsPmeSubstrEVTask *this,int param_1,int param_2,int param_3,int param_4)

{
  undefined8 *puVar1;
  double *pdVar2;
  double *pdVar3;
  srm_ResourceManager *this_00;
  SMABasCamPool *this_01;
  ulonglong uVar4;
  pme_DmpBlockManager *this_02;
  longlong lVar5;
  int iVar6;
  int iVar7;
  longlong lVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  longlong lVar13;
  int local_c8;
  int local_c4;
  uint local_c0;
  uint local_bc;
  pme_DmpBlockManager *local_b8;
  int local_b0;
  undefined8 local_9c;
  undefined8 uStack_94;
  
                    /* 0x7fb20  2048  ?PerformSubGenRetainedTask@SMAEqsPmeSubstrEVTask@@AEAAXHHHH@Z
                        */
  lVar13 = (longlong)param_1;
  local_b8 = (pme_DmpBlockManager *)0x0;
  FindSubstrCutoffValue(this,param_1,(double *)&local_b8);
  local_c4 = 0;
  if (param_4 == 2) {
    pdVar2 = FlattenL(this,param_1,param_3);
    pdVar3 = FlattenMLast(this,param_1,param_3);
    SolveEigenProblem(this,param_1,param_3,(double)local_b8,
                      *(double *)(*(longlong *)(this + 0x30) + 0x838),pdVar2,pdVar3,&local_c4,false)
    ;
    this_00 = thr_GlobalSingleton<srm_ResourceManager>::Instance();
    this_01 = srm_ResourceManager::GetPool(this_00,0x16);
    SMABasCamPool::Free(this_01,pdVar2);
    SMABasCamPool::Free(this_01,pdVar3);
    iVar10 = 0;
    iVar6 = *(int *)(lVar13 * 0xa8 + 0x34 + *(longlong *)(*(longlong *)(this + 0x38) + 0x20));
    local_c0 = *(uint *)(*(longlong *)(this + 0x30) + 4);
    local_b0 = (int)((local_c0 - 1) + iVar6) / (int)local_c0;
    iVar7 = local_b0 + -1;
    local_bc = iVar6 - iVar7 * local_c0;
    local_b8 = *(pme_DmpBlockManager **)(*(longlong *)(*(longlong *)(this + 0x38) + 8) + 0xb8);
    iVar6 = local_c4;
    if (0 < local_b0) {
      local_c8 = 0;
      do {
        uVar11 = local_bc;
        if (iVar10 < iVar7) {
          uVar11 = local_c0;
        }
        iVar6 = 0;
        do {
          uVar9 = local_bc;
          if (iVar6 < iVar7) {
            uVar9 = local_c0;
          }
          pdVar2 = pme_DmpBlockManager::AccessBlock
                             (local_b8,local_c8 + iVar6,uVar9 * uVar11,param_3,false,0);
          memset(pdVar2,0,(longlong)(int)(uVar9 * uVar11) << 3);
          if ((iVar10 == iVar6) && (0 < (int)uVar11)) {
            uVar4 = (ulonglong)uVar11;
            do {
              *pdVar2 = 1.0;
              pdVar2 = pdVar2 + (int)(uVar11 + 1);
              uVar4 = uVar4 - 1;
            } while (uVar4 != 0);
          }
          pme_DmpBlockManager::ReleaseBlock(local_b8,local_c8 + iVar6,param_3);
          iVar6 = iVar6 + 1;
          iVar7 = local_b0 + -1;
        } while (iVar6 < local_b0);
        local_c8 = local_c8 + local_b0;
        iVar7 = local_b0 + -1;
        iVar10 = iVar10 + 1;
        iVar6 = local_c4;
      } while (iVar10 < local_b0);
    }
  }
  else {
    iVar6 = 0;
    if (param_4 == 1) {
      uVar11 = *(uint *)(*(longlong *)(this + 0x30) + 4);
      iVar6 = *(int *)(*(longlong *)(*(longlong *)(this + 0x38) + 0x20) + 0x34 + lVar13 * 0xa8);
      iVar7 = (int)((uVar11 - 1) + iVar6) / (int)uVar11;
      uVar9 = iVar6 - (iVar7 + -1) * uVar11;
      local_c0 = uVar9;
      local_bc = uVar11;
      local_b0 = iVar6;
      SMAEqsPmeSmpBlockData::AllocEV
                (*(SMAEqsPmeSmpBlockData **)(*(longlong *)(this + 0x38) + 8),param_1,iVar6);
      memset(*(void **)(*(longlong *)(*(longlong *)(*(longlong *)(this + 0x38) + 8) + 0x208) +
                       lVar13 * 8),0,(longlong)iVar6 << 3);
      puVar1 = (undefined8 *)
               (*(longlong *)(*(longlong *)(*(longlong *)(this + 0x38) + 8) + 0x1f0) + 0x10 +
               lVar13 * 0x68);
      local_9c = *puVar1;
      uStack_94 = puVar1[1];
      this_02 = *(pme_DmpBlockManager **)(*(longlong *)(*(longlong *)(this + 0x38) + 8) + 0xb0);
      local_c4 = 0;
      local_b8 = this_02;
      if (0 < iVar7) {
        iVar10 = (int)uStack_94;
        do {
          uVar12 = uVar9;
          if (local_c4 < iVar7 + -1) {
            uVar12 = uVar11;
          }
          iVar6 = 0;
          if (0 < iVar7) {
            do {
              if (iVar6 < iVar7 + -1) {
                uVar9 = uVar11;
              }
              pdVar2 = pme_DmpBlockManager::AccessBlock
                                 (this_02,iVar10 + iVar6,uVar9 * uVar12,param_3,false,0);
              memset(pdVar2,0,(longlong)(int)(uVar9 * uVar12) << 3);
              if ((local_c4 == iVar6) && (0 < (int)uVar12)) {
                uVar4 = (ulonglong)uVar12;
                do {
                  *pdVar2 = 1.0;
                  pdVar2 = pdVar2 + (int)(uVar12 + 1);
                  uVar4 = uVar4 - 1;
                } while (uVar4 != 0);
              }
              pme_DmpBlockManager::ReleaseBlock(local_b8,iVar10 + iVar6,param_3);
              iVar6 = iVar6 + 1;
              this_02 = local_b8;
              uVar11 = local_bc;
              uVar9 = local_c0;
            } while (iVar6 < iVar7);
          }
          local_c4 = local_c4 + 1;
          iVar10 = iVar10 + iVar7;
          iVar6 = local_b0;
        } while (local_c4 < iVar7);
      }
    }
  }
  UpdateTreeData(this,param_1,iVar6);
  lVar5 = (longlong)param_1;
  SMAEqsPmeSMPAuxData::CreateMModeStrips
            (*(SMAEqsPmeSMPAuxData **)(*(longlong *)(this + 0x40) + lVar5 * 8),param_1,
             *(SMAEqsPmeItemStructure **)(*(longlong *)(this + 0x38) + 0x20));
  lVar13 = *(longlong *)(this + 0x38);
  lVar8 = lVar5 * 0xa8;
  if ((*(SMAEqsPmeItemStructure **)(lVar13 + 0x20))[lVar8] != (SMAEqsPmeItemStructure)0x0) {
    SMAEqsPmeSMPAuxData::CreateSDModeStrips
              (*(SMAEqsPmeSMPAuxData **)(*(longlong *)(this + 0x40) + lVar5 * 8),param_1,
               *(SMAEqsPmeItemStructure **)(lVar13 + 0x20));
    lVar13 = *(longlong *)(this + 0x38);
  }
  if ((*(SMAEqsPmeItemStructure **)(lVar13 + 0x20))[lVar8 + 1] != (SMAEqsPmeItemStructure)0x0) {
    SMAEqsPmeSMPAuxData::CreateVDModeStrips
              (*(SMAEqsPmeSMPAuxData **)(*(longlong *)(this + 0x40) + lVar5 * 8),param_1,
               *(SMAEqsPmeItemStructure **)(lVar13 + 0x20));
    lVar13 = *(longlong *)(this + 0x38);
  }
  SMAEqsPmeSMPAuxData::AllocatePhiBuffers
            (*(SMAEqsPmeSMPAuxData **)(*(longlong *)(this + 0x40) + lVar5 * 8),param_1,
             *(SMAEqsPmeItemStructure **)(lVar13 + 0x20));
  SMAEqsPmeSMPAuxData::AllocateRedBuffers
            (*(SMAEqsPmeSMPAuxData **)(*(longlong *)(this + 0x40) + lVar5 * 8),param_1,
             *(SMAEqsPmeItemStructure **)(*(longlong *)(this + 0x38) + 0x20));
  FormPhiBuffers(this,param_1,param_3);
  if (param_4 == 2) {
    SMAEqsPmeSMPAuxData::CreateMLastModeStrips
              (*(SMAEqsPmeSMPAuxData **)(*(longlong *)(this + 0x40) + lVar5 * 8),param_1,
               *(SMAEqsPmeItemStructure **)(*(longlong *)(this + 0x38) + 0x20));
    lVar13 = *(longlong *)(this + 0x38);
    if ((*(SMAEqsPmeItemStructure **)(lVar13 + 0x20))[lVar8] != (SMAEqsPmeItemStructure)0x0) {
      SMAEqsPmeSMPAuxData::CreateSDLastModeStrips
                (*(SMAEqsPmeSMPAuxData **)(*(longlong *)(this + 0x40) + lVar5 * 8),param_1,
                 *(SMAEqsPmeItemStructure **)(lVar13 + 0x20));
      lVar13 = *(longlong *)(this + 0x38);
    }
    if ((*(SMAEqsPmeItemStructure **)(lVar13 + 0x20))[lVar8 + 1] != (SMAEqsPmeItemStructure)0x0) {
      SMAEqsPmeSMPAuxData::CreateVDLastModeStrips
                (*(SMAEqsPmeSMPAuxData **)(*(longlong *)(this + 0x40) + lVar5 * 8),param_1,
                 *(SMAEqsPmeItemStructure **)(lVar13 + 0x20));
      lVar13 = *(longlong *)(this + 0x38);
    }
    SMAEqsPmeSMPAuxData::AllocatePhiLastBuffers
              (*(SMAEqsPmeSMPAuxData **)(*(longlong *)(this + 0x40) + lVar5 * 8),param_1,
               *(SMAEqsPmeItemStructure **)(lVar13 + 0x20));
    SMAEqsPmeSMPAuxData::AllocateRedLastBuffers
              (*(SMAEqsPmeSMPAuxData **)(*(longlong *)(this + 0x40) + lVar5 * 8),param_1,
               *(SMAEqsPmeItemStructure **)(*(longlong *)(this + 0x38) + 0x20));
    FormPhiLastBuffers(this,param_1,param_3);
  }
  return;
}



// ===== 0x180080310  SMAEqsPmeSubstrEVTask::PerformZeroShiftNormalTask =====

/* WARNING: Type propagation algorithm not settling */
/* private: void __cdecl SMAEqsPmeSubstrEVTask::PerformZeroShiftNormalTask(int,int,int) __ptr64 */

void __thiscall
SMAEqsPmeSubstrEVTask::PerformZeroShiftNormalTask
          (SMAEqsPmeSubstrEVTask *this,int param_1,int param_2,int param_3)

{
  int iVar1;
  srm_ResourceManager *this_00;
  double *pdVar2;
  double *pdVar3;
  pme_AmsReductionExceptions *this_01;
  longlong lVar4;
  int iVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  int local_res8 [2];
  int local_res10 [2];
  int local_78;
  int local_74 [3];
  double local_68;
  double local_60;
  SMABasCamPool *local_58;
  
                    /* 0x80310  2117  ?PerformZeroShiftNormalTask@SMAEqsPmeSubstrEVTask@@AEAAXHHH@Z
                        */
  lVar10 = (longlong)param_1;
  this_00 = thr_GlobalSingleton<srm_ResourceManager>::Instance();
  local_58 = srm_ResourceManager::GetPool(this_00,0x16);
  local_60 = 0.0;
  FindSubstrCutoffValue(this,param_1,&local_60);
  uVar7 = 0;
  lVar9 = lVar10 * 0xa8;
  local_74[0] = 0;
  lVar4 = *(longlong *)(*(longlong *)(this + 0x38) + 0x20);
  local_res10[0] = *(int *)(lVar4 + 8 + lVar9);
  if (((0 < *(int *)(lVar4 + 0x7c + lVar9)) || (0 < *(int *)(lVar4 + 0x78 + lVar9))) ||
     (*(char *)(lVar4 + 3 + lVar9) != '\0')) {
    pdVar2 = FlattenM(this,param_1,param_3);
    local_68 = 0.0;
    if (local_res10[0] < 1) {
      pdVar3 = FlattenL(this,param_1,param_3);
    }
    else {
      pdVar3 = FlattenKSh(this,param_1,param_3);
      iVar1 = *(int *)(*(longlong *)(*(longlong *)(this + 0x38) + 0x20) + 0x34 + lVar9);
      local_res8[0] = iVar1;
      local_68 = FindGoodShiftValue(this,iVar1,pdVar3,pdVar2);
      local_74[2] = iVar1 * iVar1;
      local_res10[0] = 1;
      local_74[1] = 1;
      blac_daxpy(local_74 + 2,&local_68,pdVar2,local_74 + 1,pdVar3,local_res10);
      uVar6 = uVar7;
      if (0 < local_res8[0]) {
        do {
          iVar5 = (int)uVar6;
          iVar1 = (local_res8[0] + 1) * iVar5;
          if ((pdVar3[iVar1] == 0.0) && (pdVar2[iVar1] == 0.0)) {
            pdVar3[iVar1] = 1e+36;
            pdVar2[(local_res8[0] + 1) * iVar5] = 1.0;
          }
          uVar6 = (ulonglong)(iVar5 + 1U);
        } while ((int)(iVar5 + 1U) < local_res8[0]);
      }
      lVar4 = *(longlong *)(this + 0x38);
      lVar8 = (longlong)*(int *)(*(longlong *)(lVar4 + 0x20) + 8 + lVar9);
      if (3 < lVar8) {
        do {
          pdVar3[*(int *)(*(longlong *)
                           (*(longlong *)(*(longlong *)(this + 0x38) + 0x20) + 0x10 + lVar9) +
                         uVar7 * 4) * (local_res8[0] + 1)] = 1e+36;
          pdVar3[(local_res8[0] + 1) *
                 *(int *)(*(longlong *)
                           (*(longlong *)(*(longlong *)(this + 0x38) + 0x20) + 0x10 + lVar9) + 4 +
                         uVar7 * 4)] = 1e+36;
          pdVar3[(local_res8[0] + 1) *
                 *(int *)(*(longlong *)
                           (*(longlong *)(*(longlong *)(this + 0x38) + 0x20) + 0x10 + lVar9) + 8 +
                         uVar7 * 4)] = 1e+36;
          lVar4 = uVar7 * 4;
          uVar7 = uVar7 + 4;
          pdVar3[(local_res8[0] + 1) *
                 *(int *)(*(longlong *)
                           (*(longlong *)(*(longlong *)(this + 0x38) + 0x20) + 0x10 + lVar9) + 0xc +
                         lVar4)] = 1e+36;
        } while ((longlong)uVar7 < lVar8 + -3);
        lVar4 = *(longlong *)(this + 0x38);
      }
      if ((longlong)uVar7 < lVar8) {
        do {
          lVar4 = uVar7 * 4;
          uVar7 = uVar7 + 1;
          pdVar3[*(int *)(*(longlong *)
                           (*(longlong *)(*(longlong *)(this + 0x38) + 0x20) + 0x10 + lVar9) + lVar4
                         ) * (local_res8[0] + 1)] = 1e+36;
        } while ((longlong)uVar7 < lVar8);
        lVar4 = *(longlong *)(this + 0x38);
      }
      SMABasCamPool::Free(local_58,*(void **)(*(longlong *)(lVar4 + 0x20) + 0x10 + lVar9));
      local_78 = 0;
      local_res10[0] = CONCAT31(local_res10[0]._1_3_,0x4c);
      blac_dpotrf(local_res10,local_res8,pdVar3,local_res8,&local_78);
      if (local_78 != 0) {
        iVar1 = *(int *)(*(longlong *)(*(pme_AmsDataHeavy **)(this + 0x38) + 0x20) + 0x54 + lVar9);
        this_01 = pme_AmsDataHeavy::Exceptions(*(pme_AmsDataHeavy **)(this + 0x38));
        pme_AmsReductionExceptions::AddNegativePivotError(this_01,local_78 + iVar1,param_3);
      }
    }
    SolveEigenProblem(this,param_1,param_3,local_60,local_68,pdVar3,pdVar2,local_74,false);
    SMABasCamPool::Free(local_58,pdVar3);
    SMABasCamPool::Free(local_58,pdVar2);
  }
  UpdateTreeData(this,param_1,local_74[0]);
  SMAEqsPmeSMPAuxData::CreateMModeStrips
            (*(SMAEqsPmeSMPAuxData **)(*(longlong *)(this + 0x40) + lVar10 * 8),param_1,
             *(SMAEqsPmeItemStructure **)(*(longlong *)(this + 0x38) + 0x20));
  lVar4 = *(longlong *)(this + 0x38);
  if ((*(SMAEqsPmeItemStructure **)(lVar4 + 0x20))[lVar9] != (SMAEqsPmeItemStructure)0x0) {
    SMAEqsPmeSMPAuxData::CreateSDModeStrips
              (*(SMAEqsPmeSMPAuxData **)(*(longlong *)(this + 0x40) + lVar10 * 8),param_1,
               *(SMAEqsPmeItemStructure **)(lVar4 + 0x20));
    lVar4 = *(longlong *)(this + 0x38);
  }
  if ((*(SMAEqsPmeItemStructure **)(lVar4 + 0x20))[lVar9 + 1] != (SMAEqsPmeItemStructure)0x0) {
    SMAEqsPmeSMPAuxData::CreateVDModeStrips
              (*(SMAEqsPmeSMPAuxData **)(*(longlong *)(this + 0x40) + lVar10 * 8),param_1,
               *(SMAEqsPmeItemStructure **)(lVar4 + 0x20));
    lVar4 = *(longlong *)(this + 0x38);
  }
  SMAEqsPmeSMPAuxData::AllocatePhiBuffers
            (*(SMAEqsPmeSMPAuxData **)(*(longlong *)(this + 0x40) + lVar10 * 8),param_1,
             *(SMAEqsPmeItemStructure **)(lVar4 + 0x20));
  SMAEqsPmeSMPAuxData::AllocateRedBuffers
            (*(SMAEqsPmeSMPAuxData **)(*(longlong *)(this + 0x40) + lVar10 * 8),param_1,
             *(SMAEqsPmeItemStructure **)(*(longlong *)(this + 0x38) + 0x20));
  FormPhiBuffers(this,param_1,param_3);
  return;
}

