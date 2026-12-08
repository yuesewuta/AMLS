
/* WARNING: Type propagation algorithm not settling */
/* public: virtual void __cdecl SMAEqsPmeMFwdRedTask::PerformTask(int,int,int) __ptr64 */

void __thiscall
SMAEqsPmeMFwdRedTask::PerformTask(SMAEqsPmeMFwdRedTask *this,int param_1,int param_2,int param_3)

{
  undefined8 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  longlong lVar5;
  pme_DmpBlockManager *this_00;
  double *pdVar6;
  double *pdVar7;
  int iVar8;
  longlong lVar9;
  pme_DmpBlockManager *this_01;
  int iVar10;
  longlong lVar11;
  int iVar12;
  uint uVar13;
  int local_res10 [2];
  int local_res18 [2];
  pme_DmpBlockManager *local_168;
  int local_160;
  int local_15c;
  int local_158;
  int local_154;
  int local_150;
  int local_14c;
  int local_148;
  double *local_140;
  longlong local_138 [2];
  pme_DmpBlockManager *local_128;
  pme_DmpBlockManager *local_120;
  undefined8 local_108;
  undefined8 uStack_100;
  
                    /* 0x3f3a0  2069  ?PerformTask@SMAEqsPmeMFwdRedTask@@UEAAXHHH@Z */
  lVar11 = (longlong)param_1 * 0xa8;
  iVar2 = *(int *)(*(longlong *)(this + 0x30) + 4);
  lVar5 = *(longlong *)(*(longlong *)(this + 0x38) + 0x20);
  iVar3 = *(int *)(lVar11 + 0x38 + lVar5);
  iVar4 = *(int *)(lVar11 + 0x80 + lVar5);
  local_150 = *(int *)(lVar11 + 0x34 + lVar5);
  iVar12 = (iVar2 + -1 + iVar3) / iVar2;
  iVar10 = iVar12 + -1;
  local_160 = (iVar2 + -1 + iVar4) / iVar2;
  local_res10[0] = (iVar2 + -1 + local_150) / iVar2;
  local_res18[0] = param_2 / local_160;
  iVar8 = param_2 % local_160;
  local_150 = local_150 - (local_res10[0] + -1) * iVar2;
  local_158 = iVar3 - iVar10 * iVar2;
  if (local_res18[0] < iVar10) {
    local_158 = iVar2;
  }
  local_15c = iVar4 - (local_160 + -1) * iVar2;
  if (iVar8 < local_160 + -1) {
    local_15c = iVar2;
  }
  lVar5 = *(longlong *)(*(longlong *)(this + 0x38) + 8);
  lVar9 = (longlong)param_1 * 0x68;
  lVar11 = *(longlong *)(lVar5 + 0x1f0);
  local_120 = *(pme_DmpBlockManager **)(lVar5 + 0x150);
  this_01 = *(pme_DmpBlockManager **)(lVar5 + 0xb0);
  puVar1 = (undefined8 *)(lVar11 + 0x10 + lVar9);
  local_108 = *puVar1;
  uStack_100 = puVar1[1];
  iVar3 = *(int *)(lVar11 + lVar9 + 0xc);
  local_168 = *(pme_DmpBlockManager **)(lVar5 + 0xc0);
  local_148 = iVar8 * iVar12 + *(int *)(lVar11 + lVar9 + 0xc) + local_res18[0];
  iVar12 = 0;
  local_154 = iVar8;
  local_128 = this_01;
  local_140 = pme_DmpBlockManager::AccessBlock
                        (local_120,local_148,local_15c * local_158,param_3,false,0);
  this_00 = local_168;
  iVar4 = local_res10[0];
  if (0 < local_res10[0]) {
    local_14c = iVar3 + local_res18[0] * local_res10[0];
    do {
      iVar3 = local_14c;
      uVar13 = 0x3ff00000;
      if (iVar12 == 0) {
        uVar13 = 0;
      }
      local_138[0] = (ulonglong)uVar13 << 0x20;
      iVar10 = local_150;
      if (iVar12 < iVar4 + -1) {
        iVar10 = iVar2;
      }
      local_168 = (pme_DmpBlockManager *)CONCAT44(local_168._4_4_,iVar10);
      iVar8 = iVar8 + iVar12 * local_160 + (int)uStack_100;
      pdVar6 = pme_DmpBlockManager::AccessConstBlock(this_01,iVar8,param_3,iVar10 * local_15c);
      pdVar7 = pme_DmpBlockManager::AccessConstBlock(this_00,iVar3 + iVar12,param_3,0);
      local_138[1] = 0x3ff0000000000000;
      local_res10[0] = CONCAT31(local_res10[0]._1_3_,0x4e);
      local_res18[0] = CONCAT31(local_res18[0]._1_3_,0x54);
      blac_dgemm(local_res18,local_res10,&local_158,&local_15c,&local_168,local_138 + 1,pdVar7,
                 &local_168,pdVar6,&local_168,local_138,local_140,&local_158);
      this_01 = local_128;
      pme_DmpBlockManager::ReleaseBlock(local_128,iVar8,param_3);
      pme_DmpBlockManager::ReleaseBlock(this_00,iVar3 + iVar12,param_3);
      iVar12 = iVar12 + 1;
      iVar8 = local_154;
    } while (iVar12 < iVar4);
  }
  pme_DmpBlockManager::ReleaseBlock(local_120,local_148,param_3);
  return;
}

