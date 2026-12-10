
/* private: void __cdecl SMAEqsPmeMBwdUpdOnlyTask::UpdateMuBwdBlock(double *
   __ptr64,int,int,int,struct pme_ModeStrip * __ptr64,int const * __ptr64,class pme_DmpBlockManager
   * __ptr64,class SMAEqsPmeBufferManager * __ptr64,int,int) __ptr64 */

void __thiscall
SMAEqsPmeMBwdUpdOnlyTask::UpdateMuBwdBlock
          (SMAEqsPmeMBwdUpdOnlyTask *this,double *param_1,int param_2,int param_3,int param_4,
          pme_ModeStrip *param_5,int *param_6,pme_DmpBlockManager *param_7,
          SMAEqsPmeBufferManager *param_8,int param_9,int param_10)

{
  double *pdVar1;
  longlong lVar2;
  pme_ModeStrip *ppVar3;
  int iVar4;
  int iVar5;
  longlong lVar6;
  int iVar7;
  double *pdVar8;
  int local_res20 [2];
  undefined1 local_108;
  undefined1 local_107 [3];
  int local_104;
  int local_100;
  int local_fc;
  int local_f8;
  int local_f4;
  longlong local_f0;
  longlong local_e8;
  undefined8 local_e0;
  undefined8 local_d8 [19];
  
                    /* 0x3da70  2787
                       ?UpdateMuBwdBlock@SMAEqsPmeMBwdUpdOnlyTask@@AEAAXPEANHHHPEAUpme_ModeStrip@@PEBHPEAVpme_DmpBlockManager@@PEAVSMAEqsPmeBufferManager@@HH@Z
                        */
  iVar7 = 0;
  lVar2 = (longlong)param_4;
  iVar4 = 0;
  ppVar3 = param_5;
  iVar5 = iVar7;
  if (0 < lVar2) {
    do {
      iVar4 = iVar5;
      if ((*ppVar3 != (pme_ModeStrip)0x0) && (iVar5 < *(int *)(ppVar3 + 4))) {
        iVar4 = *(int *)(ppVar3 + 4);
      }
      lVar2 = lVar2 + -1;
      ppVar3 = ppVar3 + 0x28;
      iVar5 = iVar4;
    } while (lVar2 != 0);
  }
  lVar2 = (longlong)iVar4;
  if (0 < iVar4) {
    local_f0 = 0;
    local_res20[0] = param_3;
    local_e8 = lVar2;
    do {
      lVar6 = (longlong)param_4;
      if (0 < lVar6) {
        ppVar3 = param_5 + 0x14;
        pdVar8 = param_1;
        do {
          if (iVar7 < *(int *)(ppVar3 + -0x10)) {
            if (ppVar3[-0x14] != (pme_ModeStrip)0x0) {
              local_fc = *(int *)(ppVar3 + 8);
              local_f8 = *(int *)(ppVar3 + 0x10);
              local_100 = param_9;
              if (*(int *)(ppVar3 + -0x10) + -1 <= iVar7) {
                local_100 = *(int *)(ppVar3 + -0xc);
              }
              local_104 = param_9;
              if (*(int *)(ppVar3 + -8) + -1 <= iVar7) {
                local_104 = *(int *)(ppVar3 + -4);
              }
              iVar5 = *(int *)ppVar3;
              local_f4 = *(int *)(ppVar3 + 4) * *(int *)(ppVar3 + -8);
              iVar4 = *(int *)((longlong)param_6[iVar5] * 0x68 +
                               *(longlong *)(*(longlong *)(*(longlong *)(this + 0x38) + 8) + 0x1f0)
                              + 0x48);
              pdVar1 = pme_DmpBlockManager::AccessConstBlock
                                 (param_7,local_f4 + iVar4 + iVar7,param_10,
                                  local_104 * *(int *)(ppVar3 + 0xc));
              local_e0 = 0x3ff0000000000000;
              local_d8[0] = 0xbff0000000000000;
              local_108 = 0x4e;
              local_107[0] = 0x54;
              blac_dgemm(local_107,&local_108,local_res20,&local_fc,&local_100,local_d8,
                         *(undefined8 *)
                          (*(longlong *)
                            (*(longlong *)(*(longlong *)(param_8 + 0x18) + (longlong)iVar5 * 8) +
                            (longlong)param_2 * 8) + local_f0 * 8),&local_100,
                         pdVar1 + local_104 * local_f8,&local_104,&local_e0,pdVar8,local_res20);
              pme_DmpBlockManager::ReleaseBlock(param_7,local_f4 + iVar4 + iVar7,param_10);
              param_3 = local_res20[0];
              goto LAB_18003dce1;
            }
          }
          else {
            local_fc = *(int *)(ppVar3 + 8);
LAB_18003dce1:
            pdVar8 = pdVar8 + local_fc * param_3;
          }
          ppVar3 = ppVar3 + 0x28;
          lVar6 = lVar6 + -1;
          lVar2 = local_e8;
        } while (lVar6 != 0);
      }
      local_f0 = local_f0 + 1;
      iVar7 = iVar7 + 1;
    } while (local_f0 < lVar2);
  }
  return;
}

