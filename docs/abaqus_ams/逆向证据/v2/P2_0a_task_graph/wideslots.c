
/* public: __cdecl
   SMAEqsPmeWideTaskManager::SMAEqsPmeWideTaskManager(int,bool,bool,int,int,int,int,int,int,int,int,int
   const * __ptr64,class SMAEqsPmeActiveQueue * __ptr64,class SMAEqsPmeWideTaskTree const *
   __ptr64,class pme_AmsDataLight const * __ptr64,class pme_AmsDataHeavy const * __ptr64,class
   SMAEqsPmeSMPAuxData * __ptr64 * __ptr64) __ptr64 */

SMAEqsPmeWideTaskManager * __thiscall
SMAEqsPmeWideTaskManager::SMAEqsPmeWideTaskManager
          (SMAEqsPmeWideTaskManager *this,int param_1,bool param_2,bool param_3,int param_4,
          int param_5,int param_6,int param_7,int param_8,int param_9,int param_10,int param_11,
          int *param_12,SMAEqsPmeActiveQueue *param_13,SMAEqsPmeWideTaskTree *param_14,
          pme_AmsDataLight *param_15,pme_AmsDataHeavy *param_16,SMAEqsPmeSMPAuxData **param_17)

{
  SMAEqsPmeWideTaskManager *pSVar1;
  undefined1 auVar2 [16];
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  __uint64 _Var9;
  SMAEqsPmeWideTaskManager *pSVar10;
  longlong lVar11;
  uint uVar12;
  
                    /* 0x2f600  152
                       ??0SMAEqsPmeWideTaskManager@@QEAA@H_N0HHHHHHHHPEBHPEAVSMAEqsPmeActiveQueue@@PEBVSMAEqsPmeWideTaskTree@@PEBVpme_AmsDataLight@@PEBVpme_AmsDataHeavy@@PEAPEAVSMAEqsPmeSMPAuxData@@@Z
                        */
  *(int **)this = param_12;
  *(SMAEqsPmeActiveQueue **)(this + 8) = param_13;
  *(undefined4 *)(this + 0x10) = 0x26;
  puVar8 = (undefined8 *)0x0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(SMAEqsPmeWideTaskTree **)(this + 0x38) = param_14;
  puVar6 = (undefined8 *)mem_Malloc(0x140);
  *(undefined8 **)(this + 0x28) = puVar6;
  *puVar6 = 0;
  puVar7 = mem_OperatorNewThrow(0x48);
  puVar6 = puVar8;
  if (puVar7 != (undefined8 *)0x0) {
    *puVar7 = SMAEqsPmeBaseTask::vftable;
    *(undefined4 *)(puVar7 + 1) = 1;
    *(undefined4 *)((longlong)puVar7 + 0xc) = 0;
    *(int *)(puVar7 + 2) = param_8 * 2;
    *(undefined4 *)((longlong)puVar7 + 0x14) = 0xffffffff;
    *(undefined4 *)(puVar7 + 3) = 0xffffffff;
    *(undefined4 *)((longlong)puVar7 + 0x1c) = 0;
    *(undefined4 *)(puVar7 + 4) = 0;
    puVar7[5] = 0;
    puVar7[6] = param_15;
    puVar7[7] = param_16;
    puVar7[8] = param_17;
    *puVar7 = SMAEqsPmeKMShCliqueTask::vftable;
    puVar6 = puVar7;
  }
  *(undefined8 **)(*(longlong *)(this + 0x28) + 8) = puVar6;
  puVar6 = mem_OperatorNewThrow(0x48);
  if (puVar6 != (undefined8 *)0x0) {
    *puVar6 = SMAEqsPmeBaseTask::vftable;
    *(undefined4 *)(puVar6 + 1) = 1;
    *(undefined4 *)((longlong)puVar6 + 0xc) = 0;
    *(int *)(puVar6 + 2) = param_8 + 1;
    *(undefined4 *)((longlong)puVar6 + 0x14) = 0xffffffff;
    *(undefined4 *)(puVar6 + 3) = 0xffffffff;
    *(undefined4 *)((longlong)puVar6 + 0x1c) = 0;
    *(undefined4 *)(puVar6 + 4) = 0;
    puVar6[5] = 0;
    puVar6[6] = param_15;
    puVar6[7] = param_16;
    puVar6[8] = param_17;
    *puVar6 = SMAEqsPmeSubstrEVTask::vftable;
    puVar8 = puVar6;
  }
  *(undefined8 **)(*(longlong *)(this + 0x28) + 0x10) = puVar8;
  puVar7 = mem_OperatorNewThrow(0x48);
  puVar8 = (undefined8 *)0x0;
  puVar6 = puVar8;
  if (puVar7 != (undefined8 *)0x0) {
    *puVar7 = SMAEqsPmeBaseTask::vftable;
    *(int *)(puVar7 + 1) = param_5;
    *(undefined4 *)((longlong)puVar7 + 0xc) = 0;
    *(undefined4 *)(puVar7 + 2) = 1;
    *(undefined4 *)((longlong)puVar7 + 0x14) = 0xffffffff;
    *(undefined4 *)(puVar7 + 3) = 0xffffffff;
    *(undefined4 *)((longlong)puVar7 + 0x1c) = 0;
    *(undefined4 *)(puVar7 + 4) = 0;
    puVar7[5] = 0;
    puVar7[6] = param_15;
    puVar7[7] = param_16;
    puVar7[8] = param_17;
    *puVar7 = SMAEqsPmeKUpdExtTask::vftable;
    puVar6 = puVar7;
  }
  *(undefined8 **)(*(longlong *)(this + 0x28) + 0x18) = puVar6;
  puVar6 = mem_OperatorNewThrow(0x48);
  if (puVar6 != (undefined8 *)0x0) {
    *puVar6 = SMAEqsPmeBaseTask::vftable;
    *(int *)(puVar6 + 1) = param_5;
    *(undefined4 *)((longlong)puVar6 + 0xc) = 0;
    *(undefined4 *)(puVar6 + 2) = 1;
    *(undefined4 *)((longlong)puVar6 + 0x14) = 0xffffffff;
    *(undefined4 *)(puVar6 + 3) = 0xffffffff;
    *(undefined4 *)((longlong)puVar6 + 0x1c) = 0;
    *(undefined4 *)(puVar6 + 4) = 0;
    puVar6[5] = 0;
    puVar6[6] = param_15;
    puVar6[7] = param_16;
    puVar6[8] = param_17;
    *puVar6 = SMAEqsPmeKBwdPsiTask::vftable;
    puVar8 = puVar6;
  }
  *(undefined8 **)(*(longlong *)(this + 0x28) + 0x20) = puVar8;
  puVar8 = mem_OperatorNewThrow(0x48);
  if (puVar8 == (undefined8 *)0x0) {
    puVar8 = (undefined8 *)0x0;
  }
  else {
    *puVar8 = SMAEqsPmeBaseTask::vftable;
    *(int *)(puVar8 + 1) = param_4 * param_5;
    *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
    *(undefined4 *)(puVar8 + 2) = 2;
    *(undefined4 *)((longlong)puVar8 + 0x14) = 0xffffffff;
    *(undefined4 *)(puVar8 + 3) = 0xffffffff;
    *(undefined4 *)((longlong)puVar8 + 0x1c) = 0;
    *(undefined4 *)(puVar8 + 4) = 0;
    puVar8[5] = 0;
    puVar8[6] = param_15;
    puVar8[7] = param_16;
    puVar8[8] = param_17;
    *puVar8 = SMAEqsPmeMUpdExtTask::vftable;
  }
  *(undefined8 **)(*(longlong *)(this + 0x28) + 0x28) = puVar8;
  puVar8 = mem_OperatorNewThrow(0x48);
  if (puVar8 == (undefined8 *)0x0) {
    puVar8 = (undefined8 *)0x0;
  }
  else {
    *puVar8 = SMAEqsPmeBaseTask::vftable;
    *(uint *)(puVar8 + 1) = (uint)param_2;
    *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
    *(int *)(puVar8 + 2) = param_8 + 1;
    *(undefined4 *)((longlong)puVar8 + 0x14) = 0xffffffff;
    *(undefined4 *)(puVar8 + 3) = 0xffffffff;
    *(undefined4 *)((longlong)puVar8 + 0x1c) = 0;
    *(undefined4 *)(puVar8 + 4) = 0;
    puVar8[5] = 0;
    puVar8[6] = param_15;
    puVar8[7] = param_16;
    puVar8[8] = param_17;
    *puVar8 = SMAEqsPmeSDCliqueWideTask::vftable;
  }
  *(undefined8 **)(*(longlong *)(this + 0x28) + 0x30) = puVar8;
  puVar8 = mem_OperatorNewThrow(0x48);
  if (puVar8 == (undefined8 *)0x0) {
    puVar8 = (undefined8 *)0x0;
  }
  else {
    *puVar8 = SMAEqsPmeBaseTask::vftable;
    *(undefined4 *)(puVar8 + 1) = 0;
    *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
    *(undefined4 *)(puVar8 + 2) = 2;
    *(undefined4 *)((longlong)puVar8 + 0x14) = 0xffffffff;
    *(undefined4 *)(puVar8 + 3) = 0xffffffff;
    *(undefined4 *)((longlong)puVar8 + 0x1c) = 0;
    *(undefined4 *)(puVar8 + 4) = 0;
    puVar8[5] = 0;
    puVar8[6] = param_15;
    puVar8[7] = param_16;
    puVar8[8] = param_17;
    *puVar8 = SMAEqsPmeSDCliqueRedTask::vftable;
  }
  *(undefined8 **)(*(longlong *)(this + 0x28) + 0x38) = puVar8;
  puVar8 = mem_OperatorNewThrow(0x48);
  if (puVar8 == (undefined8 *)0x0) {
    puVar8 = (undefined8 *)0x0;
  }
  else {
    if (param_2) {
      iVar3 = param_4 * param_5;
    }
    else {
      iVar3 = 0;
    }
    *puVar8 = SMAEqsPmeBaseTask::vftable;
    *(int *)(puVar8 + 1) = iVar3;
    *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
    *(undefined4 *)(puVar8 + 2) = 2;
    *(undefined4 *)((longlong)puVar8 + 0x14) = 0xffffffff;
    *(undefined4 *)(puVar8 + 3) = 0xffffffff;
    *(undefined4 *)((longlong)puVar8 + 0x1c) = 0;
    *(undefined4 *)(puVar8 + 4) = 0;
    puVar8[5] = 0;
    puVar8[6] = param_15;
    puVar8[7] = param_16;
    puVar8[8] = param_17;
    *puVar8 = SMAEqsPmeSDUpdExtTask::vftable;
  }
  *(undefined8 **)(*(longlong *)(this + 0x28) + 0x40) = puVar8;
  puVar8 = mem_OperatorNewThrow(0x48);
  if (puVar8 == (undefined8 *)0x0) {
    puVar8 = (undefined8 *)0x0;
  }
  else {
    *puVar8 = SMAEqsPmeBaseTask::vftable;
    *(uint *)(puVar8 + 1) = (uint)param_3;
    *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
    *(int *)(puVar8 + 2) = param_8 + 1;
    *(undefined4 *)((longlong)puVar8 + 0x14) = 0xffffffff;
    *(undefined4 *)(puVar8 + 3) = 0xffffffff;
    *(undefined4 *)((longlong)puVar8 + 0x1c) = 0;
    *(undefined4 *)(puVar8 + 4) = 0;
    puVar8[5] = 0;
    puVar8[6] = param_15;
    puVar8[7] = param_16;
    puVar8[8] = param_17;
    *puVar8 = SMAEqsPmeVDCliqueWideTask::vftable;
  }
  *(undefined8 **)(*(longlong *)(this + 0x28) + 0x48) = puVar8;
  puVar8 = mem_OperatorNewThrow(0x48);
  if (puVar8 == (undefined8 *)0x0) {
    puVar8 = (undefined8 *)0x0;
  }
  else {
    *puVar8 = SMAEqsPmeBaseTask::vftable;
    *(undefined4 *)(puVar8 + 1) = 0;
    *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
    *(undefined4 *)(puVar8 + 2) = 2;
    *(undefined4 *)((longlong)puVar8 + 0x14) = 0xffffffff;
    *(undefined4 *)(puVar8 + 3) = 0xffffffff;
    *(undefined4 *)((longlong)puVar8 + 0x1c) = 0;
    *(undefined4 *)(puVar8 + 4) = 0;
    puVar8[5] = 0;
    puVar8[6] = param_15;
    puVar8[7] = param_16;
    puVar8[8] = param_17;
    *puVar8 = SMAEqsPmeVDCliqueRedTask::vftable;
  }
  *(undefined8 **)(*(longlong *)(this + 0x28) + 0x50) = puVar8;
  puVar8 = mem_OperatorNewThrow(0x48);
  if (puVar8 == (undefined8 *)0x0) {
    puVar8 = (undefined8 *)0x0;
  }
  else {
    if (param_3) {
      iVar3 = param_4 * param_5;
    }
    else {
      iVar3 = 0;
    }
    *puVar8 = SMAEqsPmeBaseTask::vftable;
    *(int *)(puVar8 + 1) = iVar3;
    *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
    *(undefined4 *)(puVar8 + 2) = 2;
    *(undefined4 *)((longlong)puVar8 + 0x14) = 0xffffffff;
    *(undefined4 *)(puVar8 + 3) = 0xffffffff;
    *(undefined4 *)((longlong)puVar8 + 0x1c) = 0;
    *(undefined4 *)(puVar8 + 4) = 0;
    puVar8[5] = 0;
    puVar8[6] = param_15;
    puVar8[7] = param_16;
    puVar8[8] = param_17;
    *puVar8 = SMAEqsPmeVDUpdExtTask::vftable;
  }
  puVar6 = (undefined8 *)0x0;
  *(undefined8 **)(*(longlong *)(this + 0x28) + 0x58) = puVar8;
  puVar7 = mem_OperatorNewThrow(0x48);
  puVar8 = puVar6;
  if (puVar7 != (undefined8 *)0x0) {
    *puVar7 = SMAEqsPmeBaseTask::vftable;
    *(undefined4 *)(puVar7 + 1) = 1;
    *(undefined4 *)((longlong)puVar7 + 0xc) = 0;
    *(int *)(puVar7 + 2) = param_8 * 2 + 1;
    *(undefined4 *)((longlong)puVar7 + 0x14) = 0xffffffff;
    *(undefined4 *)(puVar7 + 3) = 0xffffffff;
    *(undefined4 *)((longlong)puVar7 + 0x1c) = 0;
    *(undefined4 *)(puVar7 + 4) = 0;
    puVar7[5] = 0;
    puVar7[6] = param_15;
    puVar7[7] = param_16;
    puVar7[8] = param_17;
    *puVar7 = SMAEqsPmeRhsCliqueWideTask::vftable;
    puVar8 = puVar7;
  }
  *(undefined8 **)(*(longlong *)(this + 0x28) + 0x60) = puVar8;
  puVar7 = mem_OperatorNewThrow(0x48);
  puVar8 = puVar6;
  if (puVar7 != (undefined8 *)0x0) {
    *puVar7 = SMAEqsPmeBaseTask::vftable;
    *(int *)(puVar7 + 1) = param_7;
    *(undefined4 *)((longlong)puVar7 + 0xc) = 0;
    *(undefined4 *)(puVar7 + 2) = 0;
    *(undefined4 *)((longlong)puVar7 + 0x14) = 0xffffffff;
    *(undefined4 *)(puVar7 + 3) = 0xffffffff;
    *(undefined4 *)((longlong)puVar7 + 0x1c) = 0;
    *(undefined4 *)(puVar7 + 4) = 0;
    puVar7[5] = 0;
    puVar7[6] = param_15;
    puVar7[7] = param_16;
    puVar7[8] = param_17;
    *puVar7 = SMAEqsPmeRhsFwdBwdTask::vftable;
    puVar8 = puVar7;
  }
  *(undefined8 **)(*(longlong *)(this + 0x28) + 0x68) = puVar8;
  puVar8 = mem_OperatorNewThrow(0x48);
  if (puVar8 != (undefined8 *)0x0) {
    *puVar8 = SMAEqsPmeBaseTask::vftable;
    *(int *)(puVar8 + 1) = ((param_5 + 1) * param_5) / 2;
    *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
    *(undefined4 *)(puVar8 + 2) = 1;
    *(undefined4 *)((longlong)puVar8 + 0x14) = 0xffffffff;
    *(undefined4 *)(puVar8 + 3) = 0xffffffff;
    *(undefined4 *)((longlong)puVar8 + 0x1c) = 0;
    *(undefined4 *)(puVar8 + 4) = 0;
    puVar8[5] = 0;
    puVar8[6] = param_15;
    puVar8[7] = param_16;
    puVar8[8] = param_17;
    *puVar8 = SMAEqsPmeKStackExtTask::vftable;
    puVar6 = puVar8;
  }
  *(undefined8 **)(*(longlong *)(this + 0x28) + 0x70) = puVar6;
  puVar8 = mem_OperatorNewThrow(0x48);
  if (puVar8 == (undefined8 *)0x0) {
    puVar8 = (undefined8 *)0x0;
  }
  else {
    *puVar8 = SMAEqsPmeBaseTask::vftable;
    *(int *)(puVar8 + 1) = ((param_5 + 1) * param_5) / 2;
    *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
    *(undefined4 *)(puVar8 + 2) = 1;
    *(undefined4 *)((longlong)puVar8 + 0x14) = 0xffffffff;
    *(undefined4 *)(puVar8 + 3) = 0xffffffff;
    *(undefined4 *)((longlong)puVar8 + 0x1c) = 0;
    *(undefined4 *)(puVar8 + 4) = 0;
    puVar8[5] = 0;
    puVar8[6] = param_15;
    puVar8[7] = param_16;
    puVar8[8] = param_17;
    *puVar8 = SMAEqsPmeMStackExtTask::vftable;
  }
  iVar3 = (param_5 + 1) * param_5;
  *(undefined8 **)(*(longlong *)(this + 0x28) + 0x78) = puVar8;
  puVar8 = mem_OperatorNewThrow(0x48);
  if (puVar8 != (undefined8 *)0x0) {
    *puVar8 = SMAEqsPmeBaseTask::vftable;
    iVar4 = iVar3 / 2;
    if (!param_2) {
      iVar4 = 0;
    }
    *(int *)(puVar8 + 1) = iVar4;
    *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
    *(undefined4 *)(puVar8 + 2) = 1;
    *(undefined4 *)((longlong)puVar8 + 0x14) = 0xffffffff;
    *(undefined4 *)(puVar8 + 3) = 0xffffffff;
    *(undefined4 *)((longlong)puVar8 + 0x1c) = 0;
    *(undefined4 *)(puVar8 + 4) = 0;
    puVar8[5] = 0;
    puVar8[6] = param_15;
    puVar8[7] = param_16;
    puVar8[8] = param_17;
    *puVar8 = SMAEqsPmeSDStackExtTask::vftable;
  }
  *(undefined8 **)(*(longlong *)(this + 0x28) + 0x80) = puVar8;
  puVar8 = mem_OperatorNewThrow(0x48);
  if (puVar8 == (undefined8 *)0x0) {
    puVar8 = (undefined8 *)0x0;
  }
  else {
    *puVar8 = SMAEqsPmeBaseTask::vftable;
    iVar3 = iVar3 / 2;
    if (!param_3) {
      iVar3 = 0;
    }
    *(int *)(puVar8 + 1) = iVar3;
    *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
    *(undefined4 *)(puVar8 + 2) = 1;
    *(undefined4 *)((longlong)puVar8 + 0x14) = 0xffffffff;
    *(undefined4 *)(puVar8 + 3) = 0xffffffff;
    *(undefined4 *)((longlong)puVar8 + 0x1c) = 0;
    *(undefined4 *)(puVar8 + 4) = 0;
    puVar8[5] = 0;
    puVar8[6] = param_15;
    puVar8[7] = param_16;
    puVar8[8] = param_17;
    *puVar8 = SMAEqsPmeVDStackExtTask::vftable;
  }
  puVar6 = (undefined8 *)0x0;
  *(undefined8 **)(*(longlong *)(this + 0x28) + 0x88) = puVar8;
  puVar8 = mem_OperatorNewThrow(0x48);
  if (puVar8 != (undefined8 *)0x0) {
    *puVar8 = SMAEqsPmeBaseTask::vftable;
    *(int *)(puVar8 + 1) = param_5 * param_6;
    *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
    *(undefined4 *)(puVar8 + 2) = 2;
    *(undefined4 *)((longlong)puVar8 + 0x14) = 0xffffffff;
    *(undefined4 *)(puVar8 + 3) = 0xffffffff;
    *(undefined4 *)((longlong)puVar8 + 0x1c) = 0;
    *(undefined4 *)(puVar8 + 4) = 0;
    puVar8[5] = 0;
    puVar8[6] = param_15;
    puVar8[7] = param_16;
    puVar8[8] = param_17;
    *puVar8 = SMAEqsPmeRhsStackTask::vftable;
    puVar6 = puVar8;
  }
  *(undefined8 **)(*(longlong *)(this + 0x28) + 0x90) = puVar6;
  puVar8 = mem_OperatorNewThrow(0x48);
  if (puVar8 == (undefined8 *)0x0) {
    puVar8 = (undefined8 *)0x0;
  }
  else {
    *puVar8 = SMAEqsPmeBaseTask::vftable;
    *(int *)(puVar8 + 1) = param_5 * param_7;
    *(undefined4 *)((longlong)puVar8 + 0xc) = 0;
    *(undefined4 *)(puVar8 + 2) = 2;
    *(undefined4 *)((longlong)puVar8 + 0x14) = 0xffffffff;
    *(undefined4 *)(puVar8 + 3) = 0xffffffff;
    *(undefined4 *)((longlong)puVar8 + 0x1c) = 0;
    *(undefined4 *)(puVar8 + 4) = 0;
    puVar8[5] = 0;
    puVar8[6] = param_15;
    puVar8[7] = param_16;
    puVar8[8] = param_17;
    *puVar8 = SMAEqsPmeRhsSolStackTask::vftable;
  }
  puVar7 = (undefined8 *)0x0;
  *(undefined8 **)(*(longlong *)(this + 0x28) + 0x98) = puVar8;
  puVar6 = mem_OperatorNewThrow(0x48);
  uVar12 = 0;
  puVar8 = puVar7;
  if (puVar6 != (undefined8 *)0x0) {
    *puVar6 = SMAEqsPmeBaseTask::vftable;
    *(undefined4 *)(puVar6 + 1) = 0;
    *(undefined4 *)((longlong)puVar6 + 0xc) = 0;
    *(undefined4 *)(puVar6 + 2) = 2;
    *(undefined4 *)((longlong)puVar6 + 0x14) = 0xffffffff;
    *(undefined4 *)(puVar6 + 3) = 0xffffffff;
    *(undefined4 *)((longlong)puVar6 + 0x1c) = 0;
    *(undefined4 *)(puVar6 + 4) = 0;
    puVar6[5] = 0;
    puVar6[6] = param_15;
    puVar6[7] = param_16;
    puVar6[8] = param_17;
    *puVar6 = SMAEqsPmeMFwdRedTask::vftable;
    puVar8 = puVar6;
  }
  *(undefined8 **)(*(longlong *)(this + 0x28) + 0xa0) = puVar8;
  puVar6 = mem_OperatorNewThrow(0x48);
  puVar8 = puVar7;
  if (puVar6 != (undefined8 *)0x0) {
    *puVar6 = SMAEqsPmeBaseTask::vftable;
    *(undefined4 *)(puVar6 + 1) = 0;
    *(undefined4 *)((longlong)puVar6 + 0xc) = 0;
    *(undefined4 *)(puVar6 + 2) = 2;
    *(undefined4 *)((longlong)puVar6 + 0x14) = 0xffffffff;
    *(undefined4 *)(puVar6 + 3) = 0xffffffff;
    *(undefined4 *)((longlong)puVar6 + 0x1c) = 0;
    *(undefined4 *)(puVar6 + 4) = 0;
    puVar6[5] = 0;
    puVar6[6] = param_15;
    puVar6[7] = param_16;
    puVar6[8] = param_17;
    *puVar6 = SMAEqsPmeSDFwdRedTask::vftable;
    puVar8 = puVar6;
  }
  *(undefined8 **)(*(longlong *)(this + 0x28) + 0xa8) = puVar8;
  puVar6 = mem_OperatorNewThrow(0x48);
  puVar8 = puVar7;
  if (puVar6 != (undefined8 *)0x0) {
    *puVar6 = SMAEqsPmeBaseTask::vftable;
    *(undefined4 *)(puVar6 + 1) = 0;
    *(undefined4 *)((longlong)puVar6 + 0xc) = 0;
    *(undefined4 *)(puVar6 + 2) = 2;
    *(undefined4 *)((longlong)puVar6 + 0x14) = 0xffffffff;
    *(undefined4 *)(puVar6 + 3) = 0xffffffff;
    *(undefined4 *)((longlong)puVar6 + 0x1c) = 0;
    *(undefined4 *)(puVar6 + 4) = 0;
    puVar6[5] = 0;
    puVar6[6] = param_15;
    puVar6[7] = param_16;
    puVar6[8] = param_17;
    *puVar6 = SMAEqsPmeVDFwdRedTask::vftable;
    puVar8 = puVar6;
  }
  *(undefined8 **)(*(longlong *)(this + 0x28) + 0xb0) = puVar8;
  puVar6 = mem_OperatorNewThrow(0x48);
  puVar8 = puVar7;
  if (puVar6 != (undefined8 *)0x0) {
    *puVar6 = SMAEqsPmeBaseTask::vftable;
    *(undefined4 *)(puVar6 + 1) = 0;
    *(undefined4 *)((longlong)puVar6 + 0xc) = 0;
    *(int *)(puVar6 + 2) = param_8 + 2;
    *(undefined4 *)((longlong)puVar6 + 0x14) = 0xffffffff;
    *(undefined4 *)(puVar6 + 3) = 0xffffffff;
    *(undefined4 *)((longlong)puVar6 + 0x1c) = 0;
    *(undefined4 *)(puVar6 + 4) = 0;
    puVar6[5] = 0;
    puVar6[6] = param_15;
    puVar6[7] = param_16;
    puVar6[8] = param_17;
    *puVar6 = SMAEqsPmeMBwdUpdTask::vftable;
    puVar8 = puVar6;
  }
  *(undefined8 **)(*(longlong *)(this + 0x28) + 0xb8) = puVar8;
  puVar6 = mem_OperatorNewThrow(0x48);
  puVar8 = puVar7;
  if (puVar6 != (undefined8 *)0x0) {
    *puVar6 = SMAEqsPmeBaseTask::vftable;
    *(undefined4 *)(puVar6 + 1) = 0;
    *(undefined4 *)((longlong)puVar6 + 0xc) = 0;
    *(int *)(puVar6 + 2) = param_8 + 2;
    *(undefined4 *)((longlong)puVar6 + 0x14) = 0xffffffff;
    *(undefined4 *)(puVar6 + 3) = 0xffffffff;
    *(undefined4 *)((longlong)puVar6 + 0x1c) = 0;
    *(undefined4 *)(puVar6 + 4) = 0;
    puVar6[5] = 0;
    puVar6[6] = param_15;
    puVar6[7] = param_16;
    puVar6[8] = param_17;
    *puVar6 = SMAEqsPmeSDBwdUpdTask::vftable;
    puVar8 = puVar6;
  }
  *(undefined8 **)(*(longlong *)(this + 0x28) + 0xc0) = puVar8;
  puVar6 = mem_OperatorNewThrow(0x48);
  puVar8 = puVar7;
  if (puVar6 != (undefined8 *)0x0) {
    *puVar6 = SMAEqsPmeBaseTask::vftable;
    *(undefined4 *)(puVar6 + 1) = 0;
    *(undefined4 *)((longlong)puVar6 + 0xc) = 0;
    *(int *)(puVar6 + 2) = param_8 + 2;
    *(undefined4 *)((longlong)puVar6 + 0x14) = 0xffffffff;
    *(undefined4 *)(puVar6 + 3) = 0xffffffff;
    *(undefined4 *)((longlong)puVar6 + 0x1c) = 0;
    *(undefined4 *)(puVar6 + 4) = 0;
    puVar6[5] = 0;
    puVar6[6] = param_15;
    puVar6[7] = param_16;
    puVar6[8] = param_17;
    *puVar6 = SMAEqsPmeVDBwdUpdTask::vftable;
    puVar8 = puVar6;
  }
  *(undefined8 **)(*(longlong *)(this + 0x28) + 200) = puVar8;
  puVar6 = mem_OperatorNewThrow(0x48);
  puVar8 = puVar7;
  if (puVar6 != (undefined8 *)0x0) {
    *puVar6 = SMAEqsPmeBaseTask::vftable;
    *(undefined4 *)(puVar6 + 1) = 0;
    *(undefined4 *)((longlong)puVar6 + 0xc) = 0;
    *(int *)(puVar6 + 2) = param_8 + 1;
    *(undefined4 *)((longlong)puVar6 + 0x14) = 0xffffffff;
    *(undefined4 *)(puVar6 + 3) = 0xffffffff;
    *(undefined4 *)((longlong)puVar6 + 0x1c) = 0;
    *(undefined4 *)(puVar6 + 4) = 0;
    puVar6[5] = 0;
    puVar6[6] = param_15;
    puVar6[7] = param_16;
    puVar6[8] = param_17;
    *puVar6 = SMAEqsPmeMBwdRedTask::vftable;
    puVar8 = puVar6;
  }
  *(undefined8 **)(*(longlong *)(this + 0x28) + 0xd0) = puVar8;
  puVar6 = mem_OperatorNewThrow(0x48);
  puVar8 = puVar7;
  if (puVar6 != (undefined8 *)0x0) {
    *puVar6 = SMAEqsPmeBaseTask::vftable;
    *(undefined4 *)(puVar6 + 1) = 0;
    *(undefined4 *)((longlong)puVar6 + 0xc) = 0;
    *(int *)(puVar6 + 2) = param_8 + 1;
    *(undefined4 *)((longlong)puVar6 + 0x14) = 0xffffffff;
    *(undefined4 *)(puVar6 + 3) = 0xffffffff;
    *(undefined4 *)((longlong)puVar6 + 0x1c) = 0;
    *(undefined4 *)(puVar6 + 4) = 0;
    puVar6[5] = 0;
    puVar6[6] = param_15;
    puVar6[7] = param_16;
    puVar6[8] = param_17;
    *puVar6 = SMAEqsPmeMBwdRedLastTask::vftable;
    puVar8 = puVar6;
  }
  *(undefined8 **)(*(longlong *)(this + 0x28) + 0xd8) = puVar8;
  puVar6 = mem_OperatorNewThrow(0x48);
  puVar8 = puVar7;
  if (puVar6 != (undefined8 *)0x0) {
    *puVar6 = SMAEqsPmeBaseTask::vftable;
    *(undefined4 *)(puVar6 + 1) = 0;
    *(undefined4 *)((longlong)puVar6 + 0xc) = 0;
    *(int *)(puVar6 + 2) = param_8 + 1;
    *(undefined4 *)((longlong)puVar6 + 0x14) = 0xffffffff;
    *(undefined4 *)(puVar6 + 3) = 0xffffffff;
    *(undefined4 *)((longlong)puVar6 + 0x1c) = 0;
    *(undefined4 *)(puVar6 + 4) = 0;
    puVar6[5] = 0;
    puVar6[6] = param_15;
    puVar6[7] = param_16;
    puVar6[8] = param_17;
    *puVar6 = SMAEqsPmeSDBwdRedTask::vftable;
    puVar8 = puVar6;
  }
  *(undefined8 **)(*(longlong *)(this + 0x28) + 0xe0) = puVar8;
  puVar6 = mem_OperatorNewThrow(0x48);
  puVar8 = puVar7;
  if (puVar6 != (undefined8 *)0x0) {
    *puVar6 = SMAEqsPmeBaseTask::vftable;
    *(undefined4 *)(puVar6 + 1) = 0;
    *(undefined4 *)((longlong)puVar6 + 0xc) = 0;
    *(int *)(puVar6 + 2) = param_8 + 1;
    *(undefined4 *)((longlong)puVar6 + 0x14) = 0xffffffff;
    *(undefined4 *)(puVar6 + 3) = 0xffffffff;
    *(undefined4 *)((longlong)puVar6 + 0x1c) = 0;
    *(undefined4 *)(puVar6 + 4) = 0;
    puVar6[5] = 0;
    puVar6[6] = param_15;
    puVar6[7] = param_16;
    puVar6[8] = param_17;
    *puVar6 = SMAEqsPmeSDBwdRedLastTask::vftable;
    puVar8 = puVar6;
  }
  *(undefined8 **)(*(longlong *)(this + 0x28) + 0xe8) = puVar8;
  puVar6 = mem_OperatorNewThrow(0x48);
  puVar8 = puVar7;
  if (puVar6 != (undefined8 *)0x0) {
    *puVar6 = SMAEqsPmeBaseTask::vftable;
    *(undefined4 *)(puVar6 + 1) = 0;
    *(undefined4 *)((longlong)puVar6 + 0xc) = 0;
    *(int *)(puVar6 + 2) = param_8 + 1;
    *(undefined4 *)((longlong)puVar6 + 0x14) = 0xffffffff;
    *(undefined4 *)(puVar6 + 3) = 0xffffffff;
    *(undefined4 *)((longlong)puVar6 + 0x1c) = 0;
    *(undefined4 *)(puVar6 + 4) = 0;
    puVar6[5] = 0;
    puVar6[6] = param_15;
    puVar6[7] = param_16;
    puVar6[8] = param_17;
    *puVar6 = SMAEqsPmeVDBwdRedTask::vftable;
    puVar8 = puVar6;
  }
  *(undefined8 **)(*(longlong *)(this + 0x28) + 0xf0) = puVar8;
  puVar6 = mem_OperatorNewThrow(0x48);
  puVar8 = puVar7;
  if (puVar6 != (undefined8 *)0x0) {
    *puVar6 = SMAEqsPmeBaseTask::vftable;
    *(undefined4 *)(puVar6 + 1) = 0;
    *(undefined4 *)((longlong)puVar6 + 0xc) = 0;
    *(int *)(puVar6 + 2) = param_8 + 1;
    *(undefined4 *)((longlong)puVar6 + 0x14) = 0xffffffff;
    *(undefined4 *)(puVar6 + 3) = 0xffffffff;
    *(undefined4 *)((longlong)puVar6 + 0x1c) = 0;
    *(undefined4 *)(puVar6 + 4) = 0;
    puVar6[5] = 0;
    puVar6[6] = param_15;
    puVar6[7] = param_16;
    puVar6[8] = param_17;
    *puVar6 = SMAEqsPmeVDBwdRedLastTask::vftable;
    puVar8 = puVar6;
  }
  *(undefined8 **)(*(longlong *)(this + 0x28) + 0xf8) = puVar8;
  puVar6 = mem_OperatorNewThrow(0x48);
  puVar8 = puVar7;
  if (puVar6 != (undefined8 *)0x0) {
    *puVar6 = SMAEqsPmeBaseTask::vftable;
    *(undefined4 *)(puVar6 + 1) = 0;
    *(undefined4 *)((longlong)puVar6 + 0xc) = 0;
    *(undefined4 *)(puVar6 + 2) = 2;
    *(undefined4 *)((longlong)puVar6 + 0x14) = 0xffffffff;
    *(undefined4 *)(puVar6 + 3) = 0xffffffff;
    *(undefined4 *)((longlong)puVar6 + 0x1c) = 0;
    *(undefined4 *)(puVar6 + 4) = 0;
    puVar6[5] = 0;
    puVar6[6] = param_15;
    puVar6[7] = param_16;
    puVar6[8] = param_17;
    *puVar6 = SMAEqsPmeRhsFwdRedTask::vftable;
    puVar8 = puVar6;
  }
  *(undefined8 **)(*(longlong *)(this + 0x28) + 0x100) = puVar8;
  puVar6 = mem_OperatorNewThrow(0x48);
  puVar8 = puVar7;
  if (puVar6 != (undefined8 *)0x0) {
    *puVar6 = SMAEqsPmeBaseTask::vftable;
    *(undefined4 *)(puVar6 + 1) = 1;
    *(undefined4 *)((longlong)puVar6 + 0xc) = 0;
    *(undefined4 *)(puVar6 + 2) = 10;
    *(undefined4 *)((longlong)puVar6 + 0x14) = 0xffffffff;
    *(undefined4 *)(puVar6 + 3) = 0xffffffff;
    *(undefined4 *)((longlong)puVar6 + 0x1c) = 0;
    *(undefined4 *)(puVar6 + 4) = 0;
    puVar6[5] = 0;
    puVar6[6] = param_15;
    puVar6[7] = param_16;
    puVar6[8] = param_17;
    *puVar6 = SMAEqsPmeDestroyAuxTask::vftable;
    puVar8 = puVar6;
  }
  *(undefined8 **)(*(longlong *)(this + 0x28) + 0x108) = puVar8;
  puVar6 = mem_OperatorNewThrow(0x48);
  puVar8 = puVar7;
  if (puVar6 != (undefined8 *)0x0) {
    *puVar6 = SMAEqsPmeBaseTask::vftable;
    *(undefined4 *)(puVar6 + 1) = 1;
    *(undefined4 *)((longlong)puVar6 + 0xc) = 0;
    *(undefined4 *)(puVar6 + 2) = 2;
    *(undefined4 *)((longlong)puVar6 + 0x14) = 0xffffffff;
    *(undefined4 *)(puVar6 + 3) = 0xffffffff;
    *(undefined4 *)((longlong)puVar6 + 0x1c) = 0;
    *(undefined4 *)(puVar6 + 4) = 0;
    puVar6[5] = 0;
    puVar6[6] = param_15;
    puVar6[7] = param_16;
    puVar6[8] = param_17;
    *puVar6 = SMAEqsPmeKCleanUpWideTask::vftable;
    puVar8 = puVar6;
  }
  *(undefined8 **)(*(longlong *)(this + 0x28) + 0x110) = puVar8;
  puVar6 = mem_OperatorNewThrow(0x48);
  puVar8 = puVar7;
  if (puVar6 != (undefined8 *)0x0) {
    *puVar6 = SMAEqsPmeBaseTask::vftable;
    *(undefined4 *)(puVar6 + 1) = 1;
    *(undefined4 *)((longlong)puVar6 + 0xc) = 0;
    *(undefined4 *)(puVar6 + 2) = 5;
    *(undefined4 *)((longlong)puVar6 + 0x14) = 0xffffffff;
    *(undefined4 *)(puVar6 + 3) = 0xffffffff;
    *(undefined4 *)((longlong)puVar6 + 0x1c) = 0;
    *(undefined4 *)(puVar6 + 4) = 0;
    puVar6[5] = 0;
    puVar6[6] = param_15;
    puVar6[7] = param_16;
    puVar6[8] = param_17;
    *puVar6 = SMAEqsPmeMCleanUpTask::vftable;
    puVar8 = puVar6;
  }
  *(undefined8 **)(*(longlong *)(this + 0x28) + 0x118) = puVar8;
  puVar6 = mem_OperatorNewThrow(0x48);
  puVar8 = puVar7;
  if (puVar6 != (undefined8 *)0x0) {
    *puVar6 = SMAEqsPmeBaseTask::vftable;
    *(uint *)(puVar6 + 1) = (uint)param_2;
    *(undefined4 *)((longlong)puVar6 + 0xc) = 0;
    *(undefined4 *)(puVar6 + 2) = 5;
    *(undefined4 *)((longlong)puVar6 + 0x14) = 0xffffffff;
    *(undefined4 *)(puVar6 + 3) = 0xffffffff;
    *(undefined4 *)((longlong)puVar6 + 0x1c) = 0;
    *(undefined4 *)(puVar6 + 4) = 0;
    puVar6[5] = 0;
    puVar6[6] = param_15;
    puVar6[7] = param_16;
    puVar6[8] = param_17;
    *puVar6 = SMAEqsPmeSDCleanUpTask::vftable;
    puVar8 = puVar6;
  }
  *(undefined8 **)(*(longlong *)(this + 0x28) + 0x120) = puVar8;
  puVar6 = mem_OperatorNewThrow(0x48);
  puVar8 = puVar7;
  if (puVar6 != (undefined8 *)0x0) {
    *puVar6 = SMAEqsPmeBaseTask::vftable;
    *(uint *)(puVar6 + 1) = (uint)param_3;
    *(undefined4 *)((longlong)puVar6 + 0xc) = 0;
    *(undefined4 *)(puVar6 + 2) = 5;
    *(undefined4 *)((longlong)puVar6 + 0x14) = 0xffffffff;
    *(undefined4 *)(puVar6 + 3) = 0xffffffff;
    *(undefined4 *)((longlong)puVar6 + 0x1c) = 0;
    *(undefined4 *)(puVar6 + 4) = 0;
    puVar6[5] = 0;
    puVar6[6] = param_15;
    puVar6[7] = param_16;
    puVar6[8] = param_17;
    *puVar6 = SMAEqsPmeVDCleanUpTask::vftable;
    puVar8 = puVar6;
  }
  *(undefined8 **)(*(longlong *)(this + 0x28) + 0x128) = puVar8;
  puVar6 = mem_OperatorNewThrow(0x48);
  puVar8 = puVar7;
  if (puVar6 != (undefined8 *)0x0) {
    *puVar6 = SMAEqsPmeBaseTask::vftable;
    *(undefined4 *)(puVar6 + 1) = 1;
    *(undefined4 *)((longlong)puVar6 + 0xc) = 0;
    *(undefined4 *)(puVar6 + 2) = 8;
    *(undefined4 *)((longlong)puVar6 + 0x14) = 0xffffffff;
    *(undefined4 *)(puVar6 + 3) = 0xffffffff;
    *(undefined4 *)((longlong)puVar6 + 0x1c) = 0;
    *(undefined4 *)(puVar6 + 4) = 0;
    puVar6[5] = 0;
    puVar6[6] = param_15;
    puVar6[7] = param_16;
    puVar6[8] = param_17;
    *puVar6 = SMAEqsPmePsiCleanUpTask::vftable;
    puVar8 = puVar6;
  }
  *(undefined8 **)(*(longlong *)(this + 0x28) + 0x130) = puVar8;
  *(undefined8 *)(*(longlong *)(this + 0x28) + 0x138) = 0;
  auVar2._8_8_ = 0;
  auVar2._0_8_ = (longlong)param_1;
  _Var9 = SUB168(ZEXT816(4) * auVar2,0);
  if (SUB168(ZEXT816(4) * auVar2,8) != 0) {
    _Var9 = 0xffffffffffffffff;
  }
  pSVar10 = mem_OperatorNewThrowBuiltin(_Var9);
  pSVar1 = this + 0x18;
  *(SMAEqsPmeWideTaskManager **)pSVar1 = pSVar10;
  if (((0 < param_1) && (3 < (uint)param_1)) &&
     ((pSVar1 < pSVar10 || (pSVar10 + (longlong)(param_1 + -1) * 4 < pSVar1)))) {
    uVar5 = param_1 & 0x80000003;
    if ((int)uVar5 < 0) {
      uVar5 = (uVar5 - 1 | 0xfffffffc) + 1;
    }
    do {
      uVar12 = (int)puVar7 + 4;
      puVar7 = (undefined8 *)(ulonglong)uVar12;
    } while ((int)uVar12 < (int)(param_1 - uVar5));
    iVar3 = (param_1 - uVar5) + 3;
    for (lVar11 = ((longlong)((int)(iVar3 + (iVar3 >> 0x1f & 3U)) >> 2) & 0xfffffffffffffffU) << 2;
        lVar11 != 0; lVar11 = lVar11 + -1) {
      *(undefined4 *)pSVar10 = 0;
      pSVar10 = pSVar10 + 4;
    }
  }
  for (lVar11 = (longlong)(int)uVar12; lVar11 < param_1; lVar11 = lVar11 + 1) {
    *(undefined4 *)(*(longlong *)pSVar1 + lVar11 * 4) = 0;
  }
  return this;
}

