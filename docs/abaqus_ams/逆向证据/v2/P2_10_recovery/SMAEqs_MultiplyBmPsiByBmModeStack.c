
/* private: void __cdecl SMAEqsPmeSmpAmsRecovery::MultiplyBmPsiByBmModeStack(double *
   __ptr64,int,int,int,struct pme_SubstructureTransData * __ptr64,class pme_DmpBlockManager *
   __ptr64,int,int,class pme_DmpBlockManager * __ptr64,int const * __ptr64,int,int) __ptr64 */

void __thiscall
SMAEqsPmeSmpAmsRecovery::MultiplyBmPsiByBmModeStack
          (SMAEqsPmeSmpAmsRecovery *this,double *param_1,int param_2,int param_3,int param_4,
          pme_SubstructureTransData *param_5,pme_DmpBlockManager *param_6,int param_7,int param_8,
          pme_DmpBlockManager *param_9,int *param_10,int param_11,int param_12)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  double *pdVar7;
  double *pdVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int local_res18 [4];
  undefined1 local_e8;
  undefined1 local_e7 [3];
  int local_e4;
  int local_e0;
  int local_dc;
  int local_d8;
  int local_d4;
  int local_d0;
  int local_cc;
  int local_c8;
  int local_c4;
  int local_c0;
  int local_bc;
  int local_b8;
  int local_b4;
  int local_b0;
  int local_ac;
  int local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  omi_Timer local_90 [88];
  
                    /* 0x64bb0  1855
                       ?MultiplyBmPsiByBmModeStack@SMAEqsPmeSmpAmsRecovery@@AEAAXPEANHHHPEAUpme_SubstructureTransData@@PEAVpme_DmpBlockManager@@HH2PEBHHH@Z
                        */
  if ((param_2 != 0) && (param_8 != 0)) {
    local_res18[0] = param_2;
    omi_Timer::omi_Timer(local_90);
    omi_Timer::Reset(local_90);
    iVar1 = NumberOfBlocks(local_res18[0],param_11);
    local_bc = iVar1;
    iVar2 = SizeOfLastBlock(local_res18[0],param_11);
    local_b4 = iVar2;
    iVar3 = NumberOfBlocks(param_8,param_11);
    local_c0 = SizeOfLastBlock(param_8,param_11);
    iVar4 = NumberOfBlocks(param_3,param_11);
    local_a8 = iVar4;
    iVar5 = SizeOfLastBlock(param_3,param_11);
    iVar10 = param_10[param_4];
    local_cc = 0;
    if (0 < iVar4) {
      local_b0 = iVar4 + -1;
      iVar4 = -iVar10;
      local_d8 = 0;
      local_ac = iVar5;
      iVar11 = local_b0;
      do {
        local_d4 = iVar5;
        if (local_cc < iVar11) {
          local_d4 = param_11;
        }
        local_d0 = 0;
        if (0 < iVar1) {
          local_b8 = iVar1 + -1;
          iVar12 = 0;
          iVar6 = param_7 + iVar4;
          local_c8 = iVar10;
          local_c4 = iVar4;
          iVar9 = local_b8;
          do {
            local_e0 = iVar2;
            if (local_d0 < iVar9) {
              local_e0 = param_11;
            }
            iVar5 = iVar10;
            local_dc = iVar6;
            if (0 < iVar3) {
              do {
                local_e4 = local_c0;
                if (iVar4 + iVar5 < iVar3 + -1) {
                  local_e4 = param_11;
                }
                pdVar7 = pme_DmpBlockManager::AccessConstBlock
                                   (param_6,iVar6 + iVar5,param_12,local_e4 * local_e0);
                pdVar8 = pme_DmpBlockManager::AccessConstBlock
                                   (param_9,iVar5,param_12,local_e4 * local_d4);
                local_a0 = 0x3ff0000000000000;
                local_98 = 0xbff0000000000000;
                local_e8 = 0x4e;
                local_e7[0] = 0x4e;
                blac_dgemm(local_e7,&local_e8,&local_e0,&local_d4,&local_e4,&local_98,pdVar7,
                           &local_e0,pdVar8,&local_e4,&local_a0,
                           param_1 + (local_d8 * local_res18[0] + iVar12),local_res18);
                pme_DmpBlockManager::ReleaseBlock(param_9,iVar5,param_12);
                pme_DmpBlockManager::ReleaseBlock(param_6,iVar6 + iVar5,param_12);
                iVar5 = iVar5 + 1;
                iVar1 = local_bc;
                iVar2 = local_b4;
                iVar10 = local_c8;
                iVar4 = local_c4;
                iVar9 = local_b8;
              } while (local_c4 + iVar5 < iVar3);
            }
            local_d0 = local_d0 + 1;
            iVar6 = local_dc + iVar3;
            iVar12 = iVar12 + param_11;
            iVar5 = local_ac;
            iVar11 = local_b0;
          } while (local_d0 < iVar1);
        }
        local_cc = local_cc + 1;
        local_d8 = local_d8 + param_11;
        iVar10 = iVar10 + iVar3;
        iVar4 = iVar4 - iVar3;
      } while (local_cc < local_a8);
    }
  }
  return;
}

