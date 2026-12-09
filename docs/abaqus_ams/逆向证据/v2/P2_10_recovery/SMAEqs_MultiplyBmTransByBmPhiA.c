
/* private: void __cdecl SMAEqsPmeSmpAmsRecovery::MultiplyBmTransByBmPhiA(double *
   __ptr64,int,int,int,class pme_DmpBlockManager * __ptr64,int,class pme_DmpBlockManager *
   __ptr64,int,int,int,bool) __ptr64 */

void __thiscall
SMAEqsPmeSmpAmsRecovery::MultiplyBmTransByBmPhiA
          (SMAEqsPmeSmpAmsRecovery *this,double *param_1,int param_2,int param_3,int param_4,
          pme_DmpBlockManager *param_5,int param_6,pme_DmpBlockManager *param_7,int param_8,
          int param_9,int param_10,bool param_11)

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
  pme_DmpBlockManager *this_00;
  int iVar13;
  int iVar14;
  int iVar15;
  int local_res18 [4];
  undefined1 local_98 [4];
  int local_94;
  int local_90;
  int local_8c;
  int local_88;
  int local_84;
  int local_80;
  int local_7c;
  int local_78;
  int local_74;
  int local_70;
  int local_6c;
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  undefined8 local_58;
  undefined8 local_50 [3];
  
  iVar1 = param_9;
                    /* 0x64f10  1857
                       ?MultiplyBmTransByBmPhiA@SMAEqsPmeSmpAmsRecovery@@AEAAXPEANHHHPEAVpme_DmpBlockManager@@H1HHH_N@Z
                        */
  iVar4 = param_4;
  if ((param_4 != 0) && (param_2 != 0)) {
    local_res18[0] = param_2;
    iVar2 = NumberOfBlocks(param_2,param_9);
    local_80 = iVar2;
    local_7c = SizeOfLastBlock(local_res18[0],iVar1);
    iVar3 = NumberOfBlocks(iVar4,iVar1);
    iVar4 = SizeOfLastBlock(iVar4,iVar1);
    local_84 = iVar4;
    iVar5 = NumberOfBlocks(param_3,iVar1);
    local_64 = iVar5;
    iVar6 = SizeOfLastBlock(param_3,iVar1);
    local_88 = 0;
    this_00 = param_5;
    local_5c = iVar6;
    if (0 < iVar2) {
      local_78 = iVar2 + -1;
      local_6c = param_6 - param_8;
      iVar9 = param_10;
      iVar10 = local_78;
      do {
        local_90 = local_7c;
        if (local_88 < iVar10) {
          local_90 = iVar1;
        }
        iVar14 = 0;
        if (0 < iVar5) {
          local_60 = iVar5 + -1;
          iVar11 = -iVar3;
          iVar13 = -param_8;
          local_8c = local_6c;
          iVar15 = param_8;
          local_68 = iVar11;
          iVar12 = local_60;
          do {
            local_74 = iVar6;
            if (iVar14 < iVar12) {
              local_74 = iVar1;
            }
            local_70 = iVar15;
            if (0 < iVar3) {
              do {
                iVar2 = local_8c + iVar15;
                local_94 = iVar4;
                if (iVar15 + iVar13 < iVar3 + -1) {
                  local_94 = iVar1;
                }
                pdVar7 = pme_DmpBlockManager::AccessConstBlock
                                   (this_00,iVar2,iVar9,local_94 * local_90);
                pdVar8 = pme_DmpBlockManager::AccessConstBlock
                                   (param_7,iVar15,param_10,local_94 * local_74);
                local_58 = 0x3ff0000000000000;
                local_50[0] = 0x3ff0000000000000;
                param_4 = CONCAT31(param_4._1_3_,0x4e);
                local_98[0] = 0x4e;
                blac_dgemm(local_98,&param_4,&local_90,&local_74,&local_94,local_50,pdVar7,&local_90
                           ,pdVar8,&local_94,&local_58,
                           param_1 + (iVar14 * local_res18[0] + local_88) * iVar1,local_res18);
                iVar9 = param_10;
                pme_DmpBlockManager::ReleaseBlock(param_5,iVar2,param_10);
                pme_DmpBlockManager::ReleaseBlock(param_7,iVar15,iVar9);
                iVar15 = iVar15 + 1;
                this_00 = param_5;
                iVar4 = local_84;
                iVar5 = local_64;
                iVar6 = local_5c;
                iVar11 = local_68;
                iVar12 = local_60;
              } while (iVar15 + iVar13 < iVar3);
            }
            local_8c = local_8c + iVar11;
            iVar15 = local_70 + iVar3;
            iVar14 = iVar14 + 1;
            iVar13 = iVar13 + iVar11;
            iVar2 = local_80;
            local_70 = iVar15;
            iVar10 = local_78;
          } while (iVar14 < iVar5);
        }
        local_88 = local_88 + 1;
        local_6c = local_6c + iVar3;
      } while (local_88 < iVar2);
    }
    iVar4 = local_84;
    if ((param_11 != false) && (param_4 = 0, 0 < iVar2)) {
      local_78 = iVar2 + -1;
      iVar2 = local_80;
      iVar5 = local_7c;
      iVar6 = local_78;
      do {
        iVar9 = param_6;
        iVar10 = iVar5;
        if (param_4 < iVar6) {
          iVar10 = iVar1;
        }
        iVar14 = 0;
        if (0 < iVar3) {
          do {
            iVar2 = iVar4;
            if (iVar14 < iVar3 + -1) {
              iVar2 = iVar1;
            }
            pme_DmpBlockManager::SetUsedSize(this_00,iVar9 + iVar14,iVar2 * iVar10,param_10);
            iVar14 = iVar14 + 1;
            this_00 = param_5;
            iVar2 = local_80;
            iVar5 = local_7c;
            iVar6 = local_78;
          } while (iVar14 < iVar3);
        }
        param_4 = param_4 + 1;
        param_6 = param_6 + iVar3;
        this_00 = param_5;
      } while (param_4 < iVar2);
    }
  }
  return;
}

