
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

