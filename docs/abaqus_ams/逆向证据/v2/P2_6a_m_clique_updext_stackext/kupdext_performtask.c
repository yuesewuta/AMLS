
/* public: virtual void __cdecl SMAEqsPmeKUpdExtTask::PerformTask(int,int,int) __ptr64 */

void __thiscall
SMAEqsPmeKUpdExtTask::PerformTask(SMAEqsPmeKUpdExtTask *this,int param_1,int param_2,int param_3)

{
  undefined8 *puVar1;
  pme_DmpBlockManager *this_00;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  int iVar5;
  __uint64 _Var6;
  double *pdVar7;
  double *pdVar8;
  double *pdVar9;
  int iVar10;
  int iVar11;
  longlong lVar12;
  longlong lVar13;
  ulonglong uVar14;
  longlong lVar15;
  uint local_res8 [2];
  uint local_res10 [2];
  int local_res18;
  uint local_1e8;
  uint local_1e4;
  undefined1 local_1e0 [4];
  uint local_1dc;
  int local_1d8;
  int local_1d4;
  uint local_1d0;
  int local_1cc;
  int local_1c8;
  int local_1c4;
  undefined4 local_1c0;
  uint local_1bc;
  longlong local_1b8;
  double *local_1b0;
  uint *local_1a8;
  pme_DmpSource *local_1a0;
  undefined8 local_198;
  int local_190;
  pme_DmpBlockManager *local_188;
  pme_SourceAssemblyInfo *local_180;
  undefined8 local_178;
  double *local_170;
  undefined8 local_168;
  int local_160;
  int local_15c;
  uint local_158;
  uint local_154;
  int local_150;
  int local_14c;
  undefined4 local_148;
  undefined8 local_144;
  uint *local_138;
  pme_DmpBlockManager *local_130;
  SMAEqsPmeSmpOperatorManager *local_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 local_b8;
  undefined8 uStack_b0;
  
                    /* 0x3aa20  2061  ?PerformTask@SMAEqsPmeKUpdExtTask@@UEAAXHHH@Z */
  lVar12 = (longlong)param_1;
  lVar13 = lVar12 * 0xa8;
  local_1e8 = *(uint *)(*(longlong *)(this + 0x30) + 4);
  lVar15 = *(longlong *)(*(longlong *)(this + 0x38) + 0x20);
  local_1c4 = *(int *)(lVar13 + 0x34 + lVar15);
  local_1c0 = *(undefined4 *)(lVar13 + 0x54 + lVar15);
  iVar5 = *(int *)(lVar13 + 0x38 + lVar15);
  local_190 = (int)(local_1e8 + local_1c4 + -1) / (int)local_1e8;
  local_1d8 = (int)(local_1e8 + local_1c4 + -1) / (int)local_1e8;
  iVar10 = (int)((local_1e8 - 1) + iVar5) / (int)local_1e8 + -1;
  local_res8[0] = iVar5 - iVar10 * local_1e8;
  local_1dc = local_1c4 - (local_1d8 + -1) * local_1e8;
  puVar1 = (undefined8 *)
           (*(longlong *)(*(longlong *)(*(longlong *)(this + 0x38) + 8) + 0x1f0) + lVar12 * 0x68);
  local_120 = *puVar1;
  uStack_118 = puVar1[1];
  puVar1 = *(undefined8 **)(*(longlong *)(this + 0x40) + lVar12 * 8);
  local_1a0 = (pme_DmpSource *)*puVar1;
  local_1bc = *(uint *)(puVar1 + 1);
  auVar2._8_8_ = 0;
  auVar2._0_8_ = (longlong)(int)local_1e8;
  _Var6 = SUB168(ZEXT816(8) * auVar2,0);
  if (SUB168(ZEXT816(8) * auVar2,8) != 0) {
    _Var6 = 0xffffffffffffffff;
  }
  local_res10[0] = param_1;
  local_res18 = param_2;
  local_b8 = local_120;
  uStack_b0 = uStack_118;
  local_1b0 = mem_OperatorNewThrowBuiltin(_Var6);
  iVar5 = local_res18;
  lVar15 = *(longlong *)(*(longlong *)(this + 0x40) + lVar12 * 8);
  lVar12 = *(longlong *)(lVar15 + 0x10);
  lVar15 = (longlong)(*(int *)(lVar15 + 0x1c) * *(int *)(lVar15 + 0x18) * local_res18);
  auVar3._8_8_ = 0;
  auVar3._0_8_ = (longlong)(int)(local_1e8 * local_1e8);
  _Var6 = SUB168(ZEXT816(8) * auVar3,0);
  if (SUB168(ZEXT816(8) * auVar3,8) != 0) {
    _Var6 = 0xffffffffffffffff;
  }
  local_1b8 = lVar12;
  pdVar7 = mem_OperatorNewThrowBuiltin(_Var6);
  auVar4._8_8_ = 0;
  auVar4._0_8_ = (longlong)(int)(local_1e8 * 2);
  _Var6 = SUB168(ZEXT816(4) * auVar4,0);
  if (SUB168(ZEXT816(4) * auVar4,8) != 0) {
    _Var6 = 0xffffffffffffffff;
  }
  local_1a8 = mem_OperatorNewThrowBuiltin(_Var6);
  local_180 = (pme_SourceAssemblyInfo *)mem_Malloc((longlong)((int)(local_1e8 + 1) / 2) << 4);
  uVar14 = (ulonglong)(int)local_1e8;
  lVar13 = *(longlong *)(*(longlong *)(this + 0x38) + 8);
  local_138 = local_1a8 + uVar14;
  local_188 = *(pme_DmpBlockManager **)(lVar13 + 0x88);
  this_00 = *(pme_DmpBlockManager **)(lVar13 + 0x38);
  local_130 = *(pme_DmpBlockManager **)(lVar13 + 0xd8);
  local_128 = *(SMAEqsPmeSmpOperatorManager **)(lVar13 + 0x1c8);
  local_1e4 = local_res8[0];
  if (iVar5 < iVar10) {
    local_1e4 = local_1e8;
  }
  iVar10 = 0;
  if (0 < local_1d8 + -1) {
    local_1cc = local_1d8 + iVar5;
    local_1c8 = (1 - local_1d8 * iVar5) - uStack_b0._4_4_;
    local_1d4 = local_1d8 * iVar5 + uStack_b0._4_4_;
    do {
      local_154 = (uint)uVar14;
      iVar11 = 0;
      local_150 = local_154 * iVar5 + local_1c4;
      local_14c = iVar10 * local_154;
      local_144 = 0;
      local_168 = 0;
      local_148 = local_1c0;
      local_170 = pdVar7;
      local_160 = local_1cc;
      local_15c = iVar10;
      local_158 = local_1e4;
      pme_DmpBlockAssembleNoaux
                (local_154,(pme_DmpTargetBlock *)&local_170,local_1a0,local_1bc,local_res10[0],
                 local_128,local_130,local_180,local_1a8,local_138,param_3);
      if (0 < iVar10) {
        iVar5 = (local_1c8 + local_1d4 + iVar10) * iVar10;
        if (iVar5 < 0) {
          iVar5 = iVar5 + 1;
        }
        local_1d0 = (iVar5 >> 1) + (int)local_120;
        do {
          iVar5 = local_1d0 + iVar11;
          pdVar8 = pme_DmpBlockManager::AccessConstBlock(this_00,iVar5,param_3,0);
          local_198 = 0x3ff0000000000000;
          local_178 = 0x3ff0000000000000;
          local_res8[0] = CONCAT31(local_res8[0]._1_3_,0x4e);
          local_1e0[0] = 0x54;
          blac_dgemm(local_1e0,local_res8,&local_1e4,&local_1e8,&local_1e8,&local_178,
                     local_1b8 + ((int)(iVar11 * local_1e4 * local_1e8) + lVar15) * 8,&local_1e8,
                     pdVar8,&local_1e8,&local_198,pdVar7,&local_1e4);
          pme_DmpBlockManager::ReleaseBlock(this_00,iVar5,param_3);
          iVar11 = iVar11 + 1;
          lVar12 = local_1b8;
        } while (iVar11 < iVar10);
      }
      iVar5 = ((local_1d4 + iVar10 + local_1c8) * iVar10) / 2 + (int)local_120 + iVar10;
      local_198 = CONCAT44(local_198._4_4_,iVar5);
      pdVar8 = pme_DmpBlockManager::AccessConstBlock(this_00,iVar5,param_3,0);
      iVar5 = (local_1e8 - 1) * local_1e8;
      if (iVar5 < 0) {
        iVar5 = iVar5 + 1;
      }
      pme_InvertDiagonals(pdVar8 + (iVar5 >> 1),local_1b0,local_1e8);
      local_res8[0] = local_1e4;
      local_1d0 = local_1e8;
      iVar5 = (local_1e8 - 1) * local_1e8;
      if (iVar5 < 0) {
        iVar5 = iVar5 + 1;
      }
      tri_rectupdate(&local_1d0,local_res8,pdVar8,pdVar7,pdVar8 + (iVar5 >> 1),local_1b0,
                     lVar12 + ((int)(iVar10 * local_1e4 * local_1e8) + lVar15) * 8);
      pme_DmpBlockManager::ReleaseBlock(this_00,(int)local_198,param_3);
      iVar5 = local_1d4 + iVar10;
      pdVar8 = pme_DmpBlockManager::AccessBlock
                         (local_188,iVar5,local_1e4 * local_1e8,param_3,false,0);
      CopyFactor(pdVar8,pdVar7,local_1e4,local_1e8);
      pme_DmpBlockManager::ReleaseBlock(local_188,iVar5,param_3);
      iVar10 = iVar10 + 1;
      uVar14 = (ulonglong)local_1e8;
      iVar5 = local_res18;
    } while (iVar10 < local_1d8 + -1);
  }
  local_160 = local_1d8 + iVar5;
  local_15c = local_1d8 + -1;
  local_154 = local_1dc;
  local_14c = local_15c * local_1e8;
  local_144 = 0;
  local_150 = local_1e8 * iVar5 + local_1c4;
  local_148 = local_1c0;
  local_168 = 0;
  local_170 = pdVar7;
  local_158 = local_1e4;
  pme_DmpBlockAssembleNoaux
            (local_1e8,(pme_DmpTargetBlock *)&local_170,local_1a0,local_1bc,local_res10[0],local_128
             ,local_130,local_180,local_1a8,local_138,param_3);
  iVar10 = 0;
  iVar5 = local_1d8 + -1;
  if (0 < iVar5) {
    local_1cc = (iVar5 * local_1d8) / 2 + (int)local_120;
    do {
      iVar11 = local_1cc + iVar10;
      pdVar8 = pme_DmpBlockManager::AccessConstBlock(this_00,iVar11,param_3,0);
      local_178 = 0x3ff0000000000000;
      local_1a0 = (pme_DmpSource *)0x3ff0000000000000;
      local_res10[0] = CONCAT31(local_res10[0]._1_3_,0x4e);
      local_res8[0] = CONCAT31(local_res8[0]._1_3_,0x54);
      blac_dgemm(local_res8,local_res10,&local_1e4,&local_1dc,&local_1e8,&local_1a0,
                 local_1b8 + ((int)(iVar10 * local_1e4 * local_1e8) + lVar15) * 8,&local_1e8,pdVar8,
                 &local_1e8,&local_178,pdVar7,&local_1e4);
      pme_DmpBlockManager::ReleaseBlock(this_00,iVar11,param_3);
      iVar10 = iVar10 + 1;
    } while (iVar10 < iVar5);
  }
  iVar10 = (iVar5 * local_190) / 2 + (int)local_120 + local_1d8;
  pdVar9 = pme_DmpBlockManager::AccessConstBlock(this_00,iVar10 + -1,param_3,0);
  pme_InvertDiagonals(pdVar9 + (int)((local_1dc - 1) * local_1dc) / 2,local_1b0,local_1dc);
  pdVar8 = local_1b0;
  local_res10[0] = local_1e4;
  local_res8[0] = local_1dc;
  tri_rectupdate(local_res8,local_res10,pdVar9,pdVar7,
                 pdVar9 + (int)((local_1dc - 1) * local_1dc) / 2,local_1b0,
                 local_1b8 + ((int)(iVar5 * local_1e4 * local_1e8) + lVar15) * 8);
  pme_DmpBlockManager::ReleaseBlock(this_00,iVar10 + -1,param_3);
  iVar5 = (local_res18 + 1) * local_1d8 + uStack_b0._4_4_;
  pdVar9 = pme_DmpBlockManager::AccessBlock
                     (local_188,iVar5 + -1,local_1e4 * local_1dc,param_3,false,0);
  CopyFactor(pdVar9,pdVar7,local_1e4,local_1dc);
  pme_DmpBlockManager::ReleaseBlock(local_188,iVar5 + -1,param_3);
  mem_Free(pdVar8);
  mem_Free(pdVar7);
  mem_Free(local_1a8);
  mem_Free(local_180);
  return;
}

