
/* private: void __cdecl SMAEqsPmeSmpAmsRecovery::ComputeTransCouplingData(double *
   __ptr64,int,int,int,int const * __ptr64,int const * __ptr64,class pme_DmpBlockManager *
   __ptr64,class pme_DmpBlockManager * __ptr64,class pme_DmpBlockManager * __ptr64,int * __ptr64 *
   __ptr64,int,int) __ptr64 */

void __thiscall
SMAEqsPmeSmpAmsRecovery::ComputeTransCouplingData
          (SMAEqsPmeSmpAmsRecovery *this,double *param_1,int param_2,int param_3,int param_4,
          int *param_5,int *param_6,pme_DmpBlockManager *param_7,pme_DmpBlockManager *param_8,
          pme_DmpBlockManager *param_9,int **param_10,int param_11,int param_12)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  longlong lVar8;
  longlong lVar9;
  int iVar10;
  int iVar11;
  longlong lVar12;
  longlong lVar13;
  int iVar14;
  omi_Timer local_78 [56];
  
                    /* 0x5ba60  1040
                       ?ComputeTransCouplingData@SMAEqsPmeSmpAmsRecovery@@AEAAXPEANHHHPEBH1PEAVpme_DmpBlockManager@@22PEAPEAHHH@Z
                        */
  lVar12 = (longlong)param_2;
  omi_Timer::omi_Timer(local_78);
  omi_Timer::Reset(local_78);
  lVar9 = *(longlong *)(this + 0x50);
  iVar2 = *(int *)(lVar9 + 8 + lVar12 * 0x90);
  iVar3 = *(int *)(lVar9 + lVar12 * 0x90);
  iVar11 = *(int *)(lVar9 + 0x20 + lVar12 * 0x90);
  iVar4 = *(int *)(lVar9 + 0x34 + lVar12 * 0x90);
  lVar8 = (longlong)param_3 * 0x90;
  iVar5 = *(int *)(lVar8 + lVar9);
  iVar6 = *(int *)(lVar8 + 0x20 + lVar9);
  iVar7 = *(int *)(lVar8 + 4 + lVar9);
  if ((iVar3 != 0) && (iVar7 != 0)) {
    memset(param_1,0,(longlong)iVar7 * (longlong)iVar3 * 8);
    iVar11 = iVar11 - iVar6;
    if (1 < iVar11) {
      lVar9 = *(longlong *)(this + 0x50);
      iVar11 = iVar11 + -1;
      iVar10 = *(int *)(lVar9 + 0x1c + lVar12 * 0x90);
      if (0 < iVar11) {
        lVar12 = 0;
        do {
          lVar13 = (longlong)iVar10;
          iVar10 = *(int *)(lVar9 + lVar13 * 0x90);
          lVar1 = lVar9 + lVar13 * 0x90;
          if (iVar10 == 0) {
            iVar10 = *(int *)(lVar1 + 0x1c);
          }
          else {
            iVar14 = param_6[lVar12 + 1] - param_6[lVar12];
            if (iVar14 != 0) {
              ComputeTij(this,param_1,iVar3,iVar7,iVar10,param_7,iVar4,iVar2,param_9,
                         param_10[lVar13][(longlong)(*(int *)(lVar1 + 0x20) - iVar6) + -1],
                         param_6[lVar12],iVar14,param_5,param_11,param_12,*(_iobuf **)(this + 0x1b0)
                        );
              lVar9 = *(longlong *)(this + 0x50);
            }
            iVar10 = *(int *)(lVar9 + 0x1c + lVar13 * 0x90);
          }
          lVar12 = lVar12 + 1;
        } while (lVar12 < iVar11);
      }
    }
    iVar11 = param_6[(longlong)param_4 + 1] - param_6[param_4];
    if (iVar11 != 0) {
      ComputeTij(this,param_1,iVar3,iVar7,iVar5,param_7,iVar4,iVar2,param_8,
                 *(int *)(lVar8 + 0x30 + *(longlong *)(this + 0x50)),param_6[param_4],iVar11,param_5
                 ,param_11,param_12,*(_iobuf **)(this + 0x1b0));
    }
  }
  return;
}

