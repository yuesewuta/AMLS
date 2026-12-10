
/* private: void __cdecl SMAEqsPmeSmpAmsRecovery::ComputeStaticModesCoupling(double *
   __ptr64,int,int,int,int const * __ptr64,int const * __ptr64,class pme_DmpBlockManager *
   __ptr64,class pme_DmpBlockManager * __ptr64,int const * __ptr64,int,int) __ptr64 */

void __thiscall
SMAEqsPmeSmpAmsRecovery::ComputeStaticModesCoupling
          (SMAEqsPmeSmpAmsRecovery *this,double *param_1,int param_2,int param_3,int param_4,
          int *param_5,int *param_6,pme_DmpBlockManager *param_7,pme_DmpBlockManager *param_8,
          int *param_9,int param_10,int param_11)

{
  int iVar1;
  int *piVar2;
  omi_Timer local_38 [48];
  
                    /* 0x5b570  1013
                       ?ComputeStaticModesCoupling@SMAEqsPmeSmpAmsRecovery@@AEAAXPEANHHHPEBH1PEAVpme_DmpBlockManager@@21HH@Z
                        */
  omi_Timer::omi_Timer(local_38);
  omi_Timer::Reset(local_38);
  iVar1 = *(int *)(*(longlong *)(this + 0x50) + (longlong)param_3 * 0x90);
  if (iVar1 != 0) {
    piVar2 = (int *)(*(longlong *)(this + 0x50) + (longlong)param_2 * 0x90);
    ComputeTij(this,param_1,*piVar2,*(int *)(this + 0x3c),iVar1,param_7,piVar2[0xd],piVar2[2],
               param_8,param_9[param_3],param_6[param_4],
               param_6[(longlong)param_4 + 1] - param_6[param_4],param_5,param_10,param_11,
               *(_iobuf **)(this + 0x1b0));
  }
  return;
}

