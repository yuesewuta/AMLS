
/* public: __cdecl SMAEqsPmeSMPAuxData::SMAEqsPmeSMPAuxData(int,int,struct SMAEqsPmeItemStructure
   const * __ptr64,struct SMAEqsPmeItemOffsets const * __ptr64,class pme_AmsSymbolicFactor const *
   __ptr64,class SMABasCamPool * __ptr64) __ptr64 */

SMAEqsPmeSMPAuxData * __thiscall
SMAEqsPmeSMPAuxData::SMAEqsPmeSMPAuxData
          (SMAEqsPmeSMPAuxData *this,int param_1,int param_2,SMAEqsPmeItemStructure *param_3,
          SMAEqsPmeItemOffsets *param_4,pme_AmsSymbolicFactor *param_5,SMABasCamPool *param_6)

{
  int iVar1;
  pme_BlockAssemble **pppVar2;
  pme_BlockAssemble2 **pppVar3;
  longlong lVar4;
  
                    /* 0x4dd40  109
                       ??0SMAEqsPmeSMPAuxData@@QEAA@HHPEBUSMAEqsPmeItemStructure@@PEBUSMAEqsPmeItemOffsets@@PEBVpme_AmsSymbolicFactor@@PEAVSMABasCamPool@@@Z
                        */
  lVar4 = (longlong)param_2 * 0xa8;
  *(int *)(this + 0x18) = param_1;
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x1c) = *(undefined4 *)(param_3 + lVar4 + 0x34);
  *(undefined4 *)(this + 0x20) = *(undefined4 *)(param_3 + lVar4 + 0x38);
  *(int *)(this + 0x24) = (*(int *)(param_3 + lVar4 + 0x3c) + param_1 + -1) / param_1;
  iVar1 = *(int *)(param_3 + lVar4 + 0x4c);
  *(undefined8 *)(this + 0x30) = 0;
  *(int *)(this + 0x28) = (iVar1 + -1 + param_1) / param_1;
  *(undefined4 *)(this + 0x38) = *(undefined4 *)(param_3 + lVar4 + 0x60);
  *(SMABasCamPool **)(this + 0x188) = param_6;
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
  FormSourceFronts(this,param_2,param_3,param_4,param_5);
  pppVar2 = FormExtExtStrips(this,param_2,param_3);
  *(pme_BlockAssemble ***)(this + 0xe0) = pppVar2;
  pppVar3 = FormExtIntStrips(this,param_2,param_3);
  *(pme_BlockAssemble2 ***)(this + 0xe8) = pppVar3;
  return this;
}

