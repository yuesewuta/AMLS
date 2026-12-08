
/* public: virtual void __cdecl SMAEqsPmeMUpdExtTask::PerformTask(int,int,int) __ptr64 */

void __thiscall
SMAEqsPmeMUpdExtTask::PerformTask(SMAEqsPmeMUpdExtTask *this,int param_1,int param_2,int param_3)

{
  int *piVar1;
  undefined4 uVar2;
  undefined8 *puVar3;
  pme_DmpSource *ppVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  int iVar7;
  pme_DmpBlockManager *this_00;
  pme_DmpBlockManager *this_01;
  __uint64 _Var8;
  double *pdVar9;
  double *_Src;
  double *pdVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  ulonglong uVar15;
  pme_DmpBlockManager *ppVar16;
  longlong lVar17;
  int iVar18;
  longlong lVar19;
  int iVar20;
  longlong lVar21;
  int local_res8 [2];
  undefined1 local_res10 [8];
  undefined1 local_res18 [8];
  int local_res20;
  int local_1e8;
  int local_1e4;
  int local_1e0;
  uint local_1dc;
  int local_1d8;
  int local_1d4;
  pme_DmpBlockManager *local_1d0;
  pme_DmpBlockManager *local_1c8;
  int local_1c0;
  undefined8 local_1b8;
  int local_1b0;
  int local_1ac;
  int local_1a8;
  undefined4 uStack_1a4;
  pme_DmpBlockManager *local_1a0;
  double *local_198;
  double *local_190;
  pme_DmpBlockManager *local_188;
  pme_SourceAssemblyInfo *local_180;
  uint *local_178;
  double *local_170;
  undefined8 local_168;
  int local_160;
  uint local_15c;
  int local_158;
  int local_154;
  int local_150;
  int local_14c;
  undefined4 local_148;
  undefined8 local_144;
  int local_d0;
  int iStack_cc;
  int iStack_c8;
  int iStack_c4;
  
                    /* 0x3fe80  2071  ?PerformTask@SMAEqsPmeMUpdExtTask@@UEAAXHHH@Z */
  lVar21 = (longlong)param_1;
  lVar19 = lVar21 * 0xa8;
  local_1e0 = *(int *)(*(longlong *)(this + 0x30) + 4);
  lVar17 = *(longlong *)(*(longlong *)(this + 0x38) + 0x20);
  iVar14 = *(int *)(lVar19 + 0x34 + lVar17);
  uVar2 = *(undefined4 *)(lVar19 + 0x54 + lVar17);
  iVar18 = *(int *)(lVar19 + 0x38 + lVar17);
  local_1d4 = (local_1e0 + -1 + iVar14) / local_1e0;
  local_1c0 = local_1d4 + -1;
  local_1e4 = param_2 / local_1d4;
  local_1dc = param_2 % local_1d4;
  local_1b0 = iVar14 - local_1c0 * local_1e0;
  local_1d8 = (local_1e0 + -1 + iVar18) / local_1e0;
  local_res8[0] = local_1b0;
  if ((int)local_1dc < local_1c0) {
    local_res8[0] = local_1e0;
  }
  local_1e8 = iVar18 - (local_1d8 + -1) * local_1e0;
  if (local_1e4 < local_1d8 + -1) {
    local_1e8 = local_1e0;
  }
  puVar3 = *(undefined8 **)(*(longlong *)(this + 0x40) + lVar21 * 8);
  ppVar4 = (pme_DmpSource *)*puVar3;
  uVar13 = *(uint *)(puVar3 + 1);
  auVar5._8_8_ = 0;
  auVar5._0_8_ = (longlong)(local_1e0 * local_1e0 * 2);
  _Var8 = SUB168(ZEXT816(8) * auVar5,0);
  if (SUB168(ZEXT816(8) * auVar5,8) != 0) {
    _Var8 = 0xffffffffffffffff;
  }
  local_res20 = param_3;
  local_190 = mem_OperatorNewThrowBuiltin(_Var8);
  local_180 = (pme_SourceAssemblyInfo *)mem_Malloc((longlong)((local_1e0 + 1) / 2) << 4);
  auVar6._8_8_ = 0;
  auVar6._0_8_ = (longlong)(local_1e0 * 2);
  _Var8 = SUB168(ZEXT816(4) * auVar6,0);
  if (SUB168(ZEXT816(4) * auVar6,8) != 0) {
    _Var8 = 0xffffffffffffffff;
  }
  local_178 = mem_OperatorNewThrowBuiltin(_Var8);
  pdVar10 = local_190;
  iVar7 = local_res20;
  lVar17 = *(longlong *)(*(longlong *)(this + 0x38) + 8);
  local_1d0 = *(pme_DmpBlockManager **)(lVar17 + 0x50);
  local_1c8 = *(pme_DmpBlockManager **)(lVar17 + 0x90);
  ppVar16 = *(pme_DmpBlockManager **)(lVar17 + 0xa8);
  local_188 = *(pme_DmpBlockManager **)(lVar17 + 0xc0);
  piVar1 = (int *)(*(longlong *)(lVar17 + 0x1f0) + lVar21 * 0x68);
  local_d0 = *piVar1;
  iStack_cc = piVar1[1];
  iStack_c8 = piVar1[2];
  iVar18 = piVar1[3];
  local_15c = local_1dc;
  local_170 = local_190;
  uStack_1a4 = 0;
  local_160 = local_1d4 + local_1e4;
  local_158 = local_1e8;
  local_154 = local_res8[0];
  local_150 = local_1e4 * local_1e0 + iVar14;
  local_14c = local_1dc * local_1e0;
  local_168 = 0;
  local_144 = 0;
  local_1a8 = iVar18;
  local_1a0 = ppVar16;
  local_148 = uVar2;
  iStack_c4 = iVar18;
  pme_DmpBlockAssembleNoaux
            (local_1e0,(pme_DmpTargetBlock *)&local_170,ppVar4,uVar13,param_1,
             *(SMAEqsPmeSmpOperatorManager **)(lVar17 + 0x1d0),
             *(pme_DmpBlockManager **)(lVar17 + 0xe0),local_180,local_178,local_178 + local_1e0,
             local_res20);
  uVar13 = local_1dc;
  iVar14 = local_1e4;
  uVar15 = (ulonglong)local_1dc;
  iVar20 = local_1e4 * local_1d4 + iVar18 + local_1dc;
  local_1ac = iVar20;
  pdVar9 = pme_DmpBlockManager::AccessBlock
                     (local_188,iVar20,local_1e8 * local_res8[0],iVar7,false,0);
  local_198 = pdVar9;
  _Src = pme_DmpBlockManager::AccessBlock(local_1c8,iVar20,local_1e8 * local_res8[0],iVar7,false,0);
  iVar18 = 0;
  if (0 < local_1e8) {
    lVar17 = 0;
    do {
      iVar11 = 0;
      if (0 < local_res8[0]) {
        do {
          iVar12 = iVar11 + 1;
          _Src[lVar17] = pdVar10[iVar11 * local_1e8 + iVar18];
          lVar17 = lVar17 + 1;
          iVar11 = iVar12;
        } while (iVar12 < local_res8[0]);
      }
      iVar18 = iVar18 + 1;
    } while (iVar18 < local_1e8);
  }
  memcpy(pdVar9,_Src,(longlong)(local_1e8 * local_res8[0]) << 3);
  pme_DmpBlockManager::ReleaseBlock(local_1c8,iVar20,iVar7);
  this_01 = local_1a0;
  this_00 = local_1d0;
  iVar18 = uVar13 + 1;
  local_1c8._0_4_ = iVar18;
  if (0 < (int)uVar13) {
    iVar18 = local_d0 + (int)(iVar18 * uVar13) / 2;
    iVar20 = iVar14 + local_1a8;
    do {
      pdVar10 = pme_DmpBlockManager::AccessConstBlock(this_00,iVar18,iVar7,0);
      pdVar9 = pme_DmpBlockManager::AccessConstBlock(this_01,iVar20,iVar7,0);
      local_1d0 = (pme_DmpBlockManager *)0x3ff0000000000000;
      local_1b8 = 0xbff0000000000000;
      local_res10[0] = 0x4e;
      local_res18[0] = 0x4e;
      blac_dgemm(local_res18,local_res10,local_res8,&local_1e8,&local_1e0,&local_1b8,pdVar10,
                 local_res8,pdVar9,&local_1e0,&local_1d0,local_198,local_res8);
      pme_DmpBlockManager::ReleaseBlock(this_00,iVar18,iVar7);
      pme_DmpBlockManager::ReleaseBlock(this_01,iVar20,iVar7);
      iVar20 = iVar20 + local_1d8;
      iVar18 = iVar18 + 1;
      uVar15 = uVar15 - 1;
      ppVar16 = local_1a0;
      pdVar10 = local_190;
      iVar14 = local_1e4;
      uVar13 = local_1dc;
    } while (uVar15 != 0);
  }
  iVar18 = (int)local_1c8;
  iVar20 = uVar13 + (int)((int)local_1c8 * uVar13) / 2 + local_d0;
  pdVar9 = pme_DmpBlockManager::AccessConstBlock(this_00,iVar20,iVar7,0);
  pme_MapBlock(pdVar10,pdVar9,local_res8[0]);
  pme_DmpBlockManager::ReleaseBlock(this_00,iVar20,iVar7);
  iVar14 = local_1d8 * local_1dc + local_1a8 + iVar14;
  pdVar9 = pme_DmpBlockManager::AccessConstBlock(ppVar16,iVar14,iVar7,0);
  local_1b8 = 0x3ff0000000000000;
  local_1d0 = (pme_DmpBlockManager *)0xbff0000000000000;
  local_res10[0] = 0x4e;
  local_res18[0] = 0x54;
  blac_dgemm(local_res18,local_res10,local_res8,&local_1e8,local_res8,&local_1d0,pdVar10,local_res8,
             pdVar9,local_res8,&local_1b8,local_198,local_res8);
  pme_DmpBlockManager::ReleaseBlock(ppVar16,iVar14,iVar7);
  ppVar16 = local_1a0;
  if (iVar18 < local_1d4) {
    local_1c8._0_4_ = iVar18 + 1;
    iVar14 = iVar18 * local_1d8 + local_1a8 + local_1e4;
    do {
      local_1e4 = local_1b0;
      if (iVar18 < local_1c0) {
        local_1e4 = local_1e0;
      }
      iVar20 = local_1dc + ((int)local_1c8 * iVar18) / 2 + local_d0;
      pdVar10 = pme_DmpBlockManager::AccessConstBlock(this_00,iVar20,iVar7,0);
      pdVar9 = pme_DmpBlockManager::AccessConstBlock(ppVar16,iVar14,iVar7,0);
      local_1b8 = 0x3ff0000000000000;
      local_1d0 = (pme_DmpBlockManager *)0xbff0000000000000;
      local_res10[0] = 0x4e;
      local_res18[0] = 0x54;
      blac_dgemm(local_res18,local_res10,local_res8,&local_1e8,&local_1e4,&local_1d0,pdVar10,
                 &local_1e4,pdVar9,&local_1e4,&local_1b8,local_198,local_res8);
      pme_DmpBlockManager::ReleaseBlock(this_00,iVar20,iVar7);
      pme_DmpBlockManager::ReleaseBlock(ppVar16,iVar14,iVar7);
      iVar18 = iVar18 + 1;
      iVar14 = iVar14 + local_1d8;
      local_1c8._0_4_ = (int)local_1c8 + 1;
      pdVar10 = local_190;
    } while (iVar18 < local_1d4);
  }
  pme_DmpBlockManager::ReleaseBlock(local_188,local_1ac,iVar7);
  mem_Free(pdVar10);
  mem_Free(local_178);
  mem_Free(local_180);
  return;
}

