
/* public: __cdecl SMAEqsPmeKBwdPsiTask::SMAEqsPmeKBwdPsiTask(int,int,class pme_AmsDataLight const *
   __ptr64,class pme_AmsDataHeavy const * __ptr64,class SMAEqsPmeSMPAuxData * __ptr64 * __ptr64)
   __ptr64 */

SMAEqsPmeKBwdPsiTask * __thiscall
SMAEqsPmeKBwdPsiTask::SMAEqsPmeKBwdPsiTask
          (SMAEqsPmeKBwdPsiTask *this,int param_1,int param_2,pme_AmsDataLight *param_3,
          pme_AmsDataHeavy *param_4,SMAEqsPmeSMPAuxData **param_5)

{
                    /* 0x2a730  55
                       ??0SMAEqsPmeKBwdPsiTask@@QEAA@HHPEBVpme_AmsDataLight@@PEBVpme_AmsDataHeavy@@PEAPEAVSMAEqsPmeSMPAuxData@@@Z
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

