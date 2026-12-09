
/* private: void __cdecl pme_SmpAmsRecovery::ComputeTransCouplingij(int,int,int,int const *
   __ptr64,int const * __ptr64,class pme_DmpBlockManager * __ptr64,class pme_DmpBlockManager *
   __ptr64,class pme_DmpBlockManager * __ptr64,int,int) __ptr64 */

void __thiscall
pme_SmpAmsRecovery::ComputeTransCouplingij
          (pme_SmpAmsRecovery *this,int param_1,int param_2,int param_3,int *param_4,int *param_5,
          pme_DmpBlockManager *param_6,pme_DmpBlockManager *param_7,pme_DmpBlockManager *param_8,
          int param_9,int param_10)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 auVar7 [16];
  longlong lVar8;
  __uint64 _Var9;
  double *_Dst;
  longlong lVar10;
  int iVar11;
  longlong lVar12;
  longlong lVar13;
  longlong lVar14;
  int iVar15;
  int iVar16;
  double dVar17;
  omi_Timer local_80 [64];
  
                    /* 0x10f390  1043
                       ?ComputeTransCouplingij@pme_SmpAmsRecovery@@AEAAXHHHPEBH0PEAVpme_DmpBlockManager@@11HH@Z
                        */
  lVar12 = (longlong)param_1;
  omi_Timer::omi_Timer(local_80);
  omi_Timer::Reset(local_80);
  lVar13 = *(longlong *)(this + 0x60);
  iVar1 = *(int *)(lVar13 + 8 + lVar12 * 0x90);
  iVar2 = *(int *)(lVar13 + lVar12 * 0x90);
  iVar16 = *(int *)(lVar13 + 0x20 + lVar12 * 0x90);
  iVar3 = *(int *)(lVar13 + 0x34 + lVar12 * 0x90);
  lVar8 = (longlong)param_2 * 0x90;
  iVar4 = *(int *)(lVar8 + lVar13);
  iVar5 = *(int *)(lVar8 + 4 + lVar13);
  iVar6 = *(int *)(lVar8 + 0x20 + lVar13);
  if ((iVar2 != 0) && (iVar5 != 0)) {
    auVar7._8_8_ = 0;
    auVar7._0_8_ = (longlong)(iVar5 * iVar2);
    _Var9 = SUB168(ZEXT816(8) * auVar7,0);
    if (SUB168(ZEXT816(8) * auVar7,8) != 0) {
      _Var9 = 0xffffffffffffffff;
    }
    _Dst = mem_OperatorNewThrowBuiltin(_Var9);
    memset(_Dst,0,(longlong)(iVar5 * iVar2) * 8);
    iVar16 = iVar16 - iVar6;
    if (1 < iVar16) {
      lVar13 = *(longlong *)(this + 0x60);
      iVar16 = iVar16 + -1;
      iVar11 = *(int *)(lVar13 + 0x1c + lVar12 * 0x90);
      if (0 < iVar16) {
        lVar14 = 0;
        do {
          lVar10 = (longlong)iVar11;
          iVar11 = *(int *)(lVar13 + lVar10 * 0x90);
          if (iVar11 != 0) {
            iVar15 = param_5[lVar14 + 1] - param_5[lVar14];
            if (iVar15 != 0) {
              ComputeTij(this,_Dst,iVar2,iVar5,iVar11,*(int *)(lVar13 + 0xc + lVar12 * 0x90),
                         *(int *)(lVar13 + 0x10 + lVar12 * 0x90),*(int **)(this + 0x50),param_6,
                         iVar3,iVar1,param_8,
                         *(int *)(*(longlong *)(lVar13 + 0x40 + lVar10 * 0x90) + -4 +
                                 (longlong)(*(int *)(lVar13 + 0x20 + lVar10 * 0x90) - iVar6) * 4),
                         param_5[lVar14],iVar15,param_4,param_9,param_10,*(_iobuf **)(this + 0x160))
              ;
              lVar13 = *(longlong *)(this + 0x60);
            }
          }
          iVar11 = *(int *)(lVar13 + 0x1c + lVar10 * 0x90);
          lVar14 = lVar14 + 1;
        } while (lVar14 < iVar16);
      }
    }
    lVar13 = (longlong)param_3;
    iVar16 = param_5[lVar13 + 1] - param_5[lVar13];
    if (iVar16 != 0) {
      lVar14 = *(longlong *)(this + 0x60);
      ComputeTij(this,_Dst,iVar2,iVar5,iVar4,*(int *)(lVar14 + 0xc + lVar12 * 0x90),
                 *(int *)(lVar14 + 0x10 + lVar12 * 0x90),*(int **)(this + 0x50),param_6,iVar3,iVar1,
                 param_7,*(int *)(lVar8 + 0x30 + lVar14),param_5[lVar13],iVar16,param_4,param_9,
                 param_10,*(_iobuf **)(this + 0x160));
    }
    iVar16 = *(int *)(*(longlong *)(*(longlong *)(this + 0x60) + 0x40 + lVar12 * 0x90) + lVar13 * 4)
    ;
    omi_Timer::Reset(local_80);
    omi_Timer::Start(local_80);
    pme_WriteTijToRowMajorBlockManager(_Dst,iVar2,iVar5,param_8,iVar16,param_9,param_10);
    omi_Timer::Stop(local_80);
    dVar17 = omi_Timer::GetElapsedTime(local_80);
    pme_Phase5Timer::WriteTransTime(*(pme_Phase5Timer **)(this + 0x168),dVar17);
    mem_Free(_Dst);
  }
  return;
}

