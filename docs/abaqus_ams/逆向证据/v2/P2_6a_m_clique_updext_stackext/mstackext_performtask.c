
/* public: virtual void __cdecl SMAEqsPmeMStackExtTask::PerformTask(int,int,int) __ptr64 */

void __thiscall
SMAEqsPmeMStackExtTask::PerformTask
          (SMAEqsPmeMStackExtTask *this,int param_1,int param_2,int param_3)

{
  longlong *plVar1;
  longlong lVar2;
  undefined8 *puVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  uint uVar6;
  int iVar7;
  __uint64 _Var8;
  double *pdVar9;
  double *pdVar10;
  double *pdVar11;
  double *pdVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  longlong lVar17;
  double *pdVar18;
  int iVar19;
  uint uVar20;
  pme_DmpBlockManager *this_00;
  int local_res8 [2];
  uint local_res10 [2];
  undefined4 local_res18 [2];
  int local_res20;
  int local_198;
  uint local_194;
  uint local_190;
  int local_18c;
  int local_188 [2];
  ulonglong local_180;
  int local_178;
  int local_174;
  pme_DmpSource *local_170;
  int local_168;
  int local_164;
  int local_160;
  int local_15c;
  uint *local_158;
  int local_150;
  int local_14c;
  pme_DmpBlockManager *local_148;
  pme_DmpBlockManager *local_140;
  uint *local_138;
  undefined8 local_130;
  pme_DmpBlockManager *local_128;
  pme_DmpBlockManager *local_120;
  pme_SourceAssemblyInfo *local_118;
  int local_110;
  undefined4 uStack_10c;
  double *local_108;
  undefined8 local_100;
  int local_f8;
  int local_f4;
  int local_f0;
  int local_ec;
  int local_e8;
  int local_e4;
  undefined4 local_e0;
  uint local_dc;
  undefined4 local_d8;
  
                    /* 0x3f770  2070  ?PerformTask@SMAEqsPmeMStackExtTask@@UEAAXHHH@Z */
  plVar1 = *(longlong **)(*(longlong *)(this + 0x38) + 0x18);
  iVar19 = *(int *)(*plVar1 + (longlong)param_2 * 4);
  iVar16 = *(int *)(plVar1[1] + (longlong)param_2 * 4);
  lVar2 = *(longlong *)(*(longlong *)(this + 0x38) + 0x20);
  iVar13 = *(int *)(*(longlong *)(this + 0x30) + 4);
  local_180 = (ulonglong)param_1;
  lVar17 = local_180 * 0xa8;
  local_18c = *(int *)(lVar17 + 0x34 + lVar2);
  local_res18[0] = *(undefined4 *)(lVar17 + 0x54 + lVar2);
  local_188[0] = *(int *)(lVar17 + 0x38 + lVar2);
  iVar7 = (iVar13 + -1 + local_18c) / iVar13;
  local_164 = iVar7 + -1;
  local_168 = local_18c - local_164 * iVar13;
  local_160 = (iVar13 + -1 + local_188[0]) / iVar13;
  iVar14 = local_160 + -1;
  local_188[0] = local_188[0] - iVar14 * iVar13;
  local_res8[0] = local_188[0];
  if (iVar19 < iVar14) {
    local_res8[0] = iVar13;
  }
  if (iVar16 < iVar14) {
    local_188[0] = iVar13;
  }
  local_190 = (uint)(iVar19 == iVar16);
  if (iVar19 == iVar16) {
    iVar14 = ((local_res8[0] + 1) * local_res8[0]) / 2;
  }
  else {
    iVar14 = local_188[0] * local_res8[0];
  }
  puVar3 = *(undefined8 **)(*(longlong *)(this + 0x40) + local_180 * 8);
  local_170 = (pme_DmpSource *)*puVar3;
  local_194 = *(int *)(puVar3 + 1) - 1;
  auVar4._8_8_ = 0;
  auVar4._0_8_ = (longlong)(iVar13 * 2);
  _Var8 = SUB168(ZEXT816(4) * auVar4,0);
  if (SUB168(ZEXT816(4) * auVar4,8) != 0) {
    _Var8 = 0xffffffffffffffff;
  }
  local_res10[0] = param_1;
  local_res20 = param_3;
  local_198 = iVar13;
  local_178 = iVar14;
  local_15c = iVar7;
  local_150 = iVar19;
  local_14c = iVar16;
  local_138 = mem_OperatorNewThrowBuiltin(_Var8);
  local_118 = (pme_SourceAssemblyInfo *)mem_Malloc((longlong)((iVar13 + 1) / 2) << 4);
  lVar2 = *(longlong *)(*(longlong *)(this + 0x38) + 8);
  local_158 = local_138 + iVar13;
  this_00 = *(pme_DmpBlockManager **)(lVar2 + 0xe0);
  local_128 = *(pme_DmpBlockManager **)(lVar2 + 0x90);
  local_120 = *(pme_DmpBlockManager **)(lVar2 + 0xc0);
  local_148 = *(pme_DmpBlockManager **)(lVar2 + 0xa8);
  local_110 = *(int *)(*(longlong *)(lVar2 + 0x1f0) + local_180 * 0x68 + 0x1c);
  local_180 = *(ulonglong *)(*(longlong *)(lVar2 + 0x1f0) + local_180 * 0x68 + 8) >> 0x20;
  local_174 = iVar13 * iVar13;
  uStack_10c = 0;
  local_140 = this_00;
  if (iVar19 == iVar16) {
    auVar5._8_8_ = 0;
    auVar5._0_8_ = (longlong)(local_174 * 2);
    _Var8 = SUB168(ZEXT816(8) * auVar5,0);
    if (SUB168(ZEXT816(8) * auVar5,8) != 0) {
      _Var8 = 0xffffffffffffffff;
    }
    pdVar9 = mem_OperatorNewThrowBuiltin(_Var8);
    this_00 = local_140;
  }
  else {
    pdVar9 = pme_DmpBlockManager::AccessBlock
                       (this_00,local_110 + ((iVar19 + 1) * iVar19) / 2 + iVar16,iVar14,param_3,
                        false,0);
  }
  iVar14 = local_res20;
  local_e0 = local_res18[0];
  local_f8 = iVar7 + iVar19;
  local_f0 = local_res8[0];
  local_100 = 0;
  local_d8 = 1;
  local_e8 = iVar13 * iVar19 + local_18c;
  local_dc = local_190;
  local_f4 = iVar7 + iVar16;
  local_ec = local_188[0];
  local_e4 = iVar13 * iVar16 + local_18c;
  local_108 = pdVar9;
  pme_DmpBlockAssembleNoaux
            (iVar13,(pme_DmpTargetBlock *)&local_108,local_170,local_194,local_res10[0],
             (SMAEqsPmeSmpOperatorManager *)0x0,this_00,local_118,local_138,local_158,local_res20);
  pdVar18 = pdVar9;
  if (iVar19 == iVar16) {
    pdVar18 = pdVar9 + local_174;
    pme_MapBlockInPlace(pdVar9,pdVar18,local_res8[0]);
    iVar14 = local_res20;
  }
  iVar13 = local_198;
  if (0 < iVar7) {
    local_194 = (int)local_180 + iVar16;
    iVar15 = (iVar16 - iVar19) * iVar7;
    uVar20 = iVar7 * iVar19 + (int)local_180;
    local_18c = -uVar20;
    local_180 = CONCAT44(local_180._4_4_,iVar19 - iVar16);
    local_158 = (uint *)CONCAT44(local_158._4_4_,iVar15);
    iVar7 = iVar19 - iVar16;
    do {
      iVar7 = iVar7 + local_194;
      local_198 = local_168;
      if ((int)(local_18c + uVar20) < local_164) {
        local_198 = iVar13;
      }
      local_190 = uVar20;
      pdVar9 = pme_DmpBlockManager::AccessConstBlock(local_148,iVar7,iVar14,0);
      pdVar10 = pme_DmpBlockManager::AccessConstBlock(local_148,local_194,iVar14,0);
      pdVar11 = pme_DmpBlockManager::AccessConstBlock(local_128,uVar20 + iVar15,local_res20,0);
      pdVar12 = pme_DmpBlockManager::AccessConstBlock(local_120,local_190,local_res20,0);
      local_170 = (pme_DmpSource *)0x3ff0000000000000;
      local_130 = 0xbff0000000000000;
      local_res10[0]._0_1_ = 0x4e;
      local_res18[0]._0_1_ = 0x54;
      blac_dgemm(local_res18,local_res10,local_res8,local_188,&local_198,&local_130,pdVar12,
                 &local_198,pdVar10,&local_198,&local_170,pdVar18,local_res8);
      local_130 = 0x3ff0000000000000;
      local_170 = (pme_DmpSource *)0xbff0000000000000;
      local_res10[0] = CONCAT31(local_res10[0]._1_3_,0x4e);
      local_res18[0] = CONCAT31(local_res18[0]._1_3_,0x54);
      blac_dgemm(local_res18,local_res10,local_res8,local_188,&local_198,&local_170,pdVar9,
                 &local_198,pdVar11,&local_198,&local_130,pdVar18,local_res8);
      iVar14 = local_res20;
      pme_DmpBlockManager::ReleaseBlock(local_148,iVar7,local_res20);
      uVar6 = local_194;
      pme_DmpBlockManager::ReleaseBlock(local_148,local_194,iVar14);
      pme_DmpBlockManager::ReleaseBlock(local_128,uVar20 + iVar15,iVar14);
      uVar20 = local_190;
      pme_DmpBlockManager::ReleaseBlock(local_120,local_190,iVar14);
      local_194 = uVar6 + local_160;
      uVar20 = uVar20 + 1;
      this_00 = local_140;
      iVar7 = (int)local_180;
      iVar15 = (int)local_158;
      iVar19 = local_150;
      iVar16 = local_14c;
      local_190 = uVar20;
    } while ((int)(local_18c + uVar20) < local_15c);
  }
  iVar13 = local_110 + ((iVar19 + 1) * iVar19) / 2;
  if (iVar19 == iVar16) {
    iVar13 = iVar13 + iVar19;
    pdVar9 = pme_DmpBlockManager::AccessBlock(this_00,iVar13,local_178,local_res20,false,0);
    pme_MapBlockT(pdVar9,pdVar18,local_res8[0]);
    pme_DmpBlockManager::ReleaseBlock(this_00,iVar13,local_res20);
    mem_Free(pdVar18 + -(longlong)local_174);
  }
  else {
    pme_DmpBlockManager::ReleaseBlock(this_00,iVar13 + iVar16,iVar14);
  }
  mem_Free(local_118);
  mem_Free(local_138);
  return;
}

