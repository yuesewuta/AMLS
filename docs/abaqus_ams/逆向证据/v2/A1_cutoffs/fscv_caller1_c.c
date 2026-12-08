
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

