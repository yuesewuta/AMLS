
/* private: void __cdecl SMAEqsPmeSmpAmsRecovery::ComputeTij(double * __ptr64,int,int,int,class
   pme_DmpBlockManager * __ptr64,int,int,class pme_DmpBlockManager * __ptr64,int,int,int,int const *
   __ptr64,int,int,struct _iobuf * __ptr64) __ptr64 */

void __thiscall
SMAEqsPmeSmpAmsRecovery::ComputeTij
          (SMAEqsPmeSmpAmsRecovery *this,double *param_1,int param_2,int param_3,int param_4,
          pme_DmpBlockManager *param_5,int param_6,int param_7,pme_DmpBlockManager *param_8,
          int param_9,int param_10,int param_11,int *param_12,int param_13,int param_14,
          _iobuf *param_15)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  double *pdVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int local_res18 [2];
  int local_res20;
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
  double *local_a0;
  undefined8 local_98;
  undefined8 local_90;
  omi_Timer local_88 [80];
  
                    /* 0x5b690  1035
                       ?ComputeTij@SMAEqsPmeSmpAmsRecovery@@AEAAXPEANHHHPEAVpme_DmpBlockManager@@HH1HHHPEBHHHPEAU_iobuf@@@Z
                        */
  if (param_11 != 0) {
    local_res18[0] = param_2;
    local_res20 = param_3;
    omi_Timer::omi_Timer(local_88);
    omi_Timer::Reset(local_88);
    iVar1 = NumberOfBlocks(param_7,param_13);
    local_b4 = iVar1;
    local_c0 = SizeOfLastBlock(param_7,param_13);
    iVar2 = NumberOfBlocks(local_res18[0],param_13);
    local_b0 = iVar2;
    local_c4 = SizeOfLastBlock(local_res18[0],param_13);
    iVar3 = NumberOfBlocks(param_3,param_13);
    local_ac = iVar3;
    local_c8 = SizeOfLastBlock(param_3,param_13);
    iVar4 = pme_IndexBlockID(param_10,param_13);
    local_d4 = iVar4;
    iVar5 = pme_IndexBlockID(param_10 + -1 + param_11,param_13);
    local_bc = iVar5;
    local_a0 = admC_GetTemporary((longlong)(param_13 * param_13) << 3,0x22);
    local_dc = 0;
    if (0 < iVar3) {
      local_a8 = iVar3 + -1;
      iVar7 = local_a8;
      do {
        local_d0 = local_c8;
        if (local_dc < iVar7) {
          local_d0 = param_13;
        }
        iVar9 = 0;
        iVar8 = param_6;
        if (0 < iVar2) {
          do {
            local_e4 = local_c4;
            if (iVar9 < iVar2 + -1) {
              local_e4 = param_13;
            }
            local_d8 = param_11;
            local_cc = iVar4;
            if (local_d4 <= iVar5) {
              local_b8 = iVar1 + -1;
              iVar2 = param_10;
              do {
                iVar1 = local_c0;
                if (iVar4 < local_b8) {
                  iVar1 = param_13;
                }
                local_cc = iVar4;
                iVar3 = pme_LocalBlockOffset(iVar2,param_13);
                local_e0 = iVar1 - iVar3;
                if (local_d8 < iVar1 - iVar3) {
                  local_e0 = local_d8;
                }
                pdVar6 = pme_DmpBlockManager::AccessConstBlock
                                   (param_5,iVar4 + iVar8,param_14,iVar1 * local_e4);
                pme_StripBlockFromBlockManager
                          (local_a0,local_e0,local_d0,param_8,param_9,param_4,local_res20,
                           param_12[iVar2],param_12[(longlong)(local_e0 + iVar2) + -1],local_dc,
                           param_12 + iVar2,param_13,param_14,param_15);
                local_98 = 0x3ff0000000000000;
                local_90 = 0xbff0000000000000;
                local_e8 = 0x4e;
                local_e7[0] = 0x4e;
                blac_dgemm(local_e7,&local_e8,&local_e4,&local_d0,&local_e0,&local_90,
                           pdVar6 + iVar3 * local_e4,&local_e4,local_a0,&local_e0,&local_98,
                           param_1 + (local_dc * local_res18[0] + iVar9) * param_13,local_res18);
                pme_DmpBlockManager::ReleaseBlock(param_5,iVar4 + iVar8,param_14);
                iVar2 = iVar2 + local_e0;
                local_d8 = local_d8 - local_e0;
                iVar4 = local_cc + 1;
                iVar1 = local_b4;
                iVar5 = local_bc;
                local_cc = iVar4;
              } while (iVar4 <= local_bc);
            }
            iVar9 = iVar9 + 1;
            iVar2 = local_b0;
            iVar3 = local_ac;
            iVar4 = local_d4;
            iVar8 = iVar8 + iVar1;
            iVar7 = local_a8;
          } while (iVar9 < local_b0);
        }
        local_dc = local_dc + 1;
      } while (local_dc < iVar3);
    }
    admC_ReturnTemporary(local_a0,0x22);
  }
  return;
}

