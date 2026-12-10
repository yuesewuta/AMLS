
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: __cdecl SMAEqsPmeSmpBlockData::SMAEqsPmeSmpBlockData(class pme_AmsDataLight const *
   __ptr64,int,struct SMAEqsPmeItemStructure const * __ptr64,class pme_AmsSymbolicFactor const *
   __ptr64,class pme_SolverSparseData * __ptr64,class pme_SolverSparseData * __ptr64,class
   pme_SolverSparseData * __ptr64,class pme_SolverSparseData * __ptr64,class SMAEqsPmeRhsOperators *
   __ptr64) __ptr64 */

SMAEqsPmeSmpBlockData * __thiscall
SMAEqsPmeSmpBlockData::SMAEqsPmeSmpBlockData
          (SMAEqsPmeSmpBlockData *this,pme_AmsDataLight *param_1,int param_2,
          SMAEqsPmeItemStructure *param_3,pme_AmsSymbolicFactor *param_4,
          pme_SolverSparseData *param_5,pme_SolverSparseData *param_6,pme_SolverSparseData *param_7,
          pme_SolverSparseData *param_8,SMAEqsPmeRhsOperators *param_9)

{
  pme_AmsDataLight *ppVar1;
  void *pvVar2;
  SMAEqsPmeComputeAllowances *this_00;
  undefined8 uVar3;
  srm_ResourceManager *this_01;
  SMABasCamPool *pSVar4;
  SMAEqsPmeSmpOperatorManager *pSVar5;
  undefined8 uVar6;
  pme_AmsDataLight *ppVar7;
  undefined1 auStackY_8b8 [32];
  char local_848 [1024];
  char local_448 [1024];
  ulonglong local_48;
  
                    /* 0x6ec20  118
                       ??0SMAEqsPmeSmpBlockData@@QEAA@PEBVpme_AmsDataLight@@HPEBUSMAEqsPmeItemStructure@@PEBVpme_AmsSymbolicFactor@@PEAVpme_SolverSparseData@@333PEAVSMAEqsPmeRhsOperators@@@Z
                        */
  local_48 = DAT_1801d78a8 ^ (ulonglong)auStackY_8b8;
  uVar6 = 0;
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined8 *)(this + 0x60) = 0;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined8 *)(this + 0x70) = 0;
  *(undefined8 *)(this + 0x78) = 0;
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined8 *)(this + 0x88) = 0;
  *(undefined8 *)(this + 0x90) = 0;
  *(undefined8 *)(this + 0x98) = 0;
  *(undefined8 *)(this + 0xa0) = 0;
  *(undefined8 *)(this + 0xa8) = 0;
  *(undefined8 *)(this + 0xb0) = 0;
  *(undefined8 *)(this + 0xb8) = 0;
  *(undefined8 *)(this + 0xc0) = 0;
  *(undefined8 *)(this + 200) = 0;
  *(undefined8 *)(this + 0xd0) = 0;
  *(undefined8 *)(this + 0xd8) = 0;
  *(undefined8 *)(this + 0xe0) = 0;
  *(undefined8 *)(this + 0xe8) = 0;
  *(undefined8 *)(this + 0xf0) = 0;
  *(undefined8 *)(this + 0xf8) = 0;
  *(undefined8 *)(this + 0x100) = 0;
  *(undefined8 *)(this + 0x108) = 0;
  *(undefined8 *)(this + 0x110) = 0;
  *(undefined8 *)(this + 0x118) = 0;
  *(undefined8 *)(this + 0x120) = 0;
  *(undefined8 *)(this + 0x128) = 0;
  *(undefined8 *)(this + 0x130) = 0;
  *(undefined8 *)(this + 0x138) = 0;
  *(undefined8 *)(this + 0x140) = 0;
  *(undefined8 *)(this + 0x148) = 0;
  *(undefined8 *)(this + 0x150) = 0;
  *(undefined8 *)(this + 0x158) = 0;
  *(undefined8 *)(this + 0x160) = 0;
  *(undefined8 *)(this + 0x168) = 0;
  *(undefined8 *)(this + 0x170) = 0;
  *(undefined8 *)(this + 0x178) = 0;
  *(undefined8 *)(this + 0x180) = 0;
  *(undefined8 *)(this + 0x188) = 0;
  *(undefined8 *)(this + 400) = 0;
  *(undefined8 *)(this + 0x198) = 0;
  *(undefined8 *)(this + 0x1a0) = 0;
  *(undefined8 *)(this + 0x1a8) = 0;
  *(undefined8 *)(this + 0x1b0) = 0;
  *(undefined8 *)(this + 0x1b8) = 0;
  *(undefined8 *)(this + 0x1c0) = 0;
  *(undefined8 *)(this + 0x1c8) = 0;
  *(undefined8 *)(this + 0x1d0) = 0;
  *(undefined8 *)(this + 0x1d8) = 0;
  *(undefined8 *)(this + 0x1e0) = 0;
  *(SMAEqsPmeRhsOperators **)(this + 0x1e8) = param_9;
  *(undefined8 *)(this + 0x1f0) = 0;
  *(undefined8 *)(this + 0x1f8) = 0;
  *(undefined8 *)(this + 0x200) = 0;
  *(undefined8 *)(this + 0x208) = 0;
  *(pme_AmsDataLight **)(this + 0x210) = param_1;
  *(undefined4 *)(this + 0x218) = *(undefined4 *)(*(longlong *)(param_4 + 0x60) + 0x2c);
  *(undefined4 *)(this + 0x21c) = *(undefined4 *)(param_1 + 4);
  *(int *)(this + 0x220) = param_2;
  *(SMAEqsPmeItemStructure **)(this + 0x228) = param_3;
  *(pme_AmsSymbolicFactor **)(this + 0x230) = param_4;
  *(undefined8 *)(this + 0x238) = 0;
  *(undefined8 *)(this + 0x240) = 0;
  *(undefined8 *)(this + 0x248) = 0;
  *(undefined8 *)(this + 0x250) = 0;
  *(undefined8 *)(this + 600) = 0;
  *(undefined2 *)(this + 0x260) = 0;
  *(undefined8 *)(this + 0x268) = 0;
  pvVar2 = mem_OperatorNewThrow(1);
  *(void **)(this + 0x268) = pvVar2;
  this_00 = mem_OperatorNewThrow(0xe8);
  uVar3 = uVar6;
  if (this_00 != (SMAEqsPmeComputeAllowances *)0x0) {
    uVar3 = SMAEqsPmeComputeAllowances::SMAEqsPmeComputeAllowances
                      (this_00,*(int *)(param_1 + 8),*(int *)(param_1 + 0x1c),*(int *)(this + 0x218)
                       ,*(SMAEqsPmeItemStructure **)(this + 0x228),*(int *)(this + 0x220),
                       *(int *)(param_1 + 0x24));
  }
  *(undefined8 *)(this + 0x240) = uVar3;
  this_01 = thr_GlobalSingleton<srm_ResourceManager>::Instance();
  pSVar4 = srm_ResourceManager::GetPool(this_01,0x1f);
  *(SMABasCamPool **)(this + 0x238) = pSVar4;
  ppVar1 = param_1 + 0x430;
  sprintf(local_448,"%s_stiff",ppVar1);
  ppVar7 = param_1 + 0x30;
  sprintf(local_848,"%s_stiff",ppVar7);
  pSVar5 = mem_OperatorNewThrow(0x988);
  uVar3 = uVar6;
  if (pSVar5 != (SMAEqsPmeSmpOperatorManager *)0x0) {
    uVar3 = SMAEqsPmeSmpOperatorManager::SMAEqsPmeSmpOperatorManager
                      (pSVar5,local_448,*(int *)(this + 0x21c),*(int *)(this + 0x218),
                       *(SMAEqsPmeItemStructure **)(this + 0x228),param_5,
                       *(__uint64 *)(*(longlong *)(this + 0x240) + 200),*(int *)(this + 0x220),
                       local_848,0);
  }
  *(undefined8 *)(this + 0x1c8) = uVar3;
  sprintf(local_448,"%s_mass",ppVar1);
  sprintf(local_848,"%s_mass",ppVar7);
  pSVar5 = mem_OperatorNewThrow(0x988);
  uVar3 = uVar6;
  if (pSVar5 != (SMAEqsPmeSmpOperatorManager *)0x0) {
    uVar3 = SMAEqsPmeSmpOperatorManager::SMAEqsPmeSmpOperatorManager
                      (pSVar5,local_448,*(int *)(this + 0x21c),*(int *)(this + 0x218),
                       *(SMAEqsPmeItemStructure **)(this + 0x228),param_6,
                       *(__uint64 *)(*(longlong *)(this + 0x240) + 0xd0),*(int *)(this + 0x220),
                       local_848,0);
  }
  *(undefined8 *)(this + 0x1d0) = uVar3;
  if (param_7 != (pme_SolverSparseData *)0x0) {
    this[0x260] = (SMAEqsPmeSmpBlockData)0x1;
    sprintf(local_448,"%s_dampS",ppVar1);
    sprintf(local_848,"%s_dampS",ppVar7);
    pSVar5 = mem_OperatorNewThrow(0x988);
    uVar3 = uVar6;
    if (pSVar5 != (SMAEqsPmeSmpOperatorManager *)0x0) {
      uVar3 = SMAEqsPmeSmpOperatorManager::SMAEqsPmeSmpOperatorManager
                        (pSVar5,local_448,*(int *)(this + 0x21c),*(int *)(this + 0x218),
                         *(SMAEqsPmeItemStructure **)(this + 0x228),param_7,
                         *(__uint64 *)(*(longlong *)(this + 0x240) + 0xd8),*(int *)(this + 0x220),
                         local_848,0);
    }
    *(undefined8 *)(this + 0x1d8) = uVar3;
  }
  if (param_8 != (pme_SolverSparseData *)0x0) {
    this[0x261] = (SMAEqsPmeSmpBlockData)0x1;
    sprintf(local_448,"%s_dampV",ppVar1);
    sprintf(local_848,"%s_dampV",ppVar7);
    pSVar5 = mem_OperatorNewThrow(0x988);
    if (pSVar5 != (SMAEqsPmeSmpOperatorManager *)0x0) {
      uVar6 = SMAEqsPmeSmpOperatorManager::SMAEqsPmeSmpOperatorManager
                        (pSVar5,local_448,*(int *)(this + 0x21c),*(int *)(this + 0x218),
                         *(SMAEqsPmeItemStructure **)(this + 0x228),param_8,
                         *(__uint64 *)(*(longlong *)(this + 0x240) + 0xe0),*(int *)(this + 0x220),
                         local_848,0);
    }
    *(undefined8 *)(this + 0x1e0) = uVar6;
  }
  return this;
}

