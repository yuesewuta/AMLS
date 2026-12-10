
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

