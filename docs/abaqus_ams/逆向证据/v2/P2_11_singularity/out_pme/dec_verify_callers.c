// ===== 0x1800340d0  SMAEqsPmeKFactorTask::PerformTask =====

/* public: virtual void __cdecl SMAEqsPmeKFactorTask::PerformTask(int,int,int) __ptr64 */

void __thiscall
SMAEqsPmeKFactorTask::PerformTask(SMAEqsPmeKFactorTask *this,int param_1,int param_2,int param_3)

{
  undefined8 *puVar1;
  pme_DmpBlockManager *this_00;
  longlong *plVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  int iVar6;
  uint uVar7;
  __uint64 _Var8;
  double *_Dst;
  void *pvVar9;
  double *pdVar10;
  double *pdVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  longlong lVar15;
  int iVar16;
  uint uVar17;
  uint local_res8 [2];
  uint local_res10 [2];
  int local_res18;
  uint local_108;
  uint local_104;
  uint local_100;
  uint local_fc;
  pme_DmpBlockManager *local_f8;
  int local_f0;
  double *local_e8;
  double *local_e0;
  int local_d8;
  double *local_d0;
  double *local_c8;
  pme_AmsReductionExceptions *local_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  
                    /* 0x340d0  2057  ?PerformTask@SMAEqsPmeKFactorTask@@UEAAXHHH@Z */
  lVar15 = (longlong)param_1 * 0xa8;
  if (*(char *)(*(longlong *)(*(pme_AmsDataHeavy **)(this + 0x38) + 0x20) + 4 + lVar15) != '\0') {
    local_res18 = param_2;
    local_c0 = pme_AmsDataHeavy::Exceptions(*(pme_AmsDataHeavy **)(this + 0x38));
    local_108 = *(uint *)(*(longlong *)(this + 0x30) + 4);
    local_d8 = *(int *)(*(longlong *)(*(longlong *)(this + 0x38) + 0x20) + 0x54 + lVar15);
    iVar12 = *(int *)(*(longlong *)(*(longlong *)(this + 0x38) + 0x20) + 0x34 + lVar15);
    iVar13 = (int)((local_108 - 1) + iVar12) / (int)local_108 + -1;
    iVar6 = local_108 * iVar13;
    auVar3._8_8_ = 0;
    auVar3._0_8_ = (longlong)(int)(local_108 * local_108);
    _Var8 = SUB168(ZEXT816(8) * auVar3,0);
    if (SUB168(ZEXT816(8) * auVar3,8) != 0) {
      _Var8 = 0xffffffffffffffff;
    }
    _Dst = mem_OperatorNewThrowBuiltin(_Var8);
    auVar4._8_8_ = 0;
    auVar4._0_8_ = (longlong)(int)(local_108 * local_108);
    _Var8 = SUB168(ZEXT816(8) * auVar4,0);
    if (SUB168(ZEXT816(8) * auVar4,8) != 0) {
      _Var8 = 0xffffffffffffffff;
    }
    pvVar9 = mem_OperatorNewThrowBuiltin(_Var8);
    auVar5._8_8_ = 0;
    auVar5._0_8_ = (longlong)(int)(local_108 * 3);
    _Var8 = SUB168(ZEXT816(8) * auVar5,0);
    if (SUB168(ZEXT816(8) * auVar5,8) != 0) {
      _Var8 = 0xffffffffffffffff;
    }
    local_c8 = mem_OperatorNewThrowBuiltin(_Var8);
    puVar1 = *(undefined8 **)(*(longlong *)(this + 0x38) + 8);
    local_d0 = local_c8 + (int)local_108;
    local_e8 = local_d0 + (int)local_108;
    local_f8 = (pme_DmpBlockManager *)*puVar1;
    this_00 = (pme_DmpBlockManager *)puVar1[7];
    plVar2 = *(longlong **)(*(longlong *)(this + 0x38) + 0x18);
    puVar1 = (undefined8 *)((longlong)param_1 * 0x68 + puVar1[0x3e]);
    local_b8 = *puVar1;
    uStack_b0 = puVar1[1];
    uVar17 = *(uint *)(*plVar2 + (longlong)local_res18 * 4);
    local_104 = iVar12 - iVar6;
    if ((int)uVar17 < iVar13) {
      local_104 = local_108;
    }
    uVar14 = *(uint *)(plVar2[1] + (longlong)local_res18 * 4);
    uVar7 = (int)((uVar17 + 1) * uVar17) / 2;
    iVar12 = (int)local_b8;
    local_res8[0] = uVar17;
    local_res10[0] = uVar7;
    local_fc = uVar14;
    if (uVar17 == uVar14) {
      iVar12 = (int)local_b8 + uVar7 + uVar17;
      local_f0 = iVar12;
      pdVar10 = pme_DmpBlockManager::AccessConstBlock(local_f8,iVar12,param_3,0);
      memcpy(_Dst,pdVar10,(longlong)((int)((local_104 + 1) * local_104) / 2) << 3);
      pme_DmpBlockManager::ReleaseBlock(local_f8,iVar12,param_3);
      iVar6 = 0;
      iVar12 = 0;
      pdVar10 = local_e8;
      if (0 < (int)local_104) {
        do {
          *pdVar10 = _Dst[iVar6];
          iVar13 = local_104 - iVar12;
          iVar12 = iVar12 + 1;
          iVar6 = iVar6 + iVar13;
          pdVar10 = pdVar10 + 1;
        } while (iVar12 < (int)local_104);
      }
      iVar12 = 0;
      if (0 < (int)uVar17) {
        iVar6 = 1 - (int)local_b8;
        local_fc = (int)local_b8 + uVar7;
        do {
          iVar13 = iVar12 + local_fc;
          local_e0 = pme_DmpBlockManager::AccessConstBlock(this_00,iVar13,param_3,0);
          local_100 = (int)(((iVar6 - uVar7) + iVar13) * iVar12) / 2 + (int)local_b8 + iVar12;
          pdVar10 = pme_DmpBlockManager::AccessConstBlock(this_00,local_100,param_3,0);
          local_f8._0_4_ = local_104;
          local_res10[0] = local_108;
          iVar16 = (local_108 - 1) * local_108;
          if (iVar16 < 0) {
            iVar16 = iVar16 + 1;
          }
          loadauxiliar_rowaux(local_e0,pdVar10 + (iVar16 >> 1),pvVar9,&local_f8,local_res10);
          pme_DmpBlockManager::ReleaseBlock(this_00,local_100,param_3);
          local_f8 = (pme_DmpBlockManager *)CONCAT44(local_f8._4_4_,local_108);
          local_100 = local_104;
          local_res10[0] = 0;
          rect_triupdate(&local_100,&local_f8,local_res10,local_e0,pvVar9,_Dst);
          pme_DmpBlockManager::ReleaseBlock(this_00,iVar13,param_3);
          iVar12 = iVar12 + 1;
          uVar17 = local_res8[0];
        } while (iVar12 < (int)local_res8[0]);
      }
      pdVar10 = local_c8;
      pme_selim(local_104,_Dst,local_d0,local_c8);
      pme_AmsReductionExceptions::VerifyExceptions
                (local_c0,local_e8,pdVar10,uVar17 * local_108 + local_d8,local_104,param_3);
      iVar6 = local_f0;
      pdVar11 = pme_DmpBlockManager::AccessBlock
                          (this_00,local_f0,(int)((local_104 + 1) * local_104) / 2,param_3,false,0);
      CopyClique(pdVar11,_Dst,local_104);
    }
    else {
      iVar6 = (int)local_b8 + uVar7 + uVar14;
      local_f0 = iVar6;
      pdVar10 = pme_DmpBlockManager::AccessConstBlock(local_f8,iVar6,param_3,0);
      memcpy(_Dst,pdVar10,(longlong)(int)(local_104 * local_108) << 3);
      pme_DmpBlockManager::ReleaseBlock(local_f8,iVar6,param_3);
      if (0 < (int)uVar14) {
        iVar13 = iVar12 + local_res10[0];
        iVar16 = (1 - iVar12) - local_res10[0];
        local_f8 = (pme_DmpBlockManager *)
                   CONCAT44(local_f8._4_4_,(int)((uVar14 + 1) * uVar14) / 2 - local_res10[0]);
        local_100 = -iVar13;
        do {
          iVar6 = iVar12 + (int)((iVar16 + iVar13) * (local_100 + iVar13)) / 2 + local_100 + iVar13;
          local_e8 = pme_DmpBlockManager::AccessConstBlock(this_00,iVar6,param_3,0);
          pdVar10 = pme_DmpBlockManager::AccessConstBlock(this_00,iVar13,param_3,0);
          local_res8[0] = local_104;
          local_res10[0] = local_108;
          iVar12 = (local_108 - 1) * local_108;
          if (iVar12 < 0) {
            iVar12 = iVar12 + 1;
          }
          loadauxiliar_rowaux(pdVar10,local_e8 + (iVar12 >> 1),pvVar9,local_res8,local_res10);
          pme_DmpBlockManager::ReleaseBlock(this_00,iVar13,param_3);
          pme_DmpBlockManager::ReleaseBlock(this_00,iVar6,param_3);
          iVar12 = (uint)local_f8 + iVar13;
          pdVar10 = pme_DmpBlockManager::AccessConstBlock(this_00,iVar12,param_3,0);
          local_e8 = (double *)0x3ff0000000000000;
          local_e0 = (double *)0x3ff0000000000000;
          local_res10[0] = CONCAT31(local_res10[0]._1_3_,0x4e);
          local_res8[0] = CONCAT31(local_res8[0]._1_3_,0x54);
          blac_dgemm(local_res8,local_res10,&local_104,&local_108,&local_108,&local_e0,pvVar9,
                     &local_108,pdVar10,&local_108,&local_e8,_Dst,&local_104);
          pme_DmpBlockManager::ReleaseBlock(this_00,iVar12,param_3);
          iVar13 = iVar13 + 1;
          iVar12 = (int)local_b8;
          uVar14 = local_fc;
          iVar6 = local_f0;
        } while ((int)(local_100 + iVar13) < (int)local_fc);
      }
      iVar12 = iVar12 + (int)((uVar14 + 1) * uVar14) / 2 + uVar14;
      pdVar10 = pme_DmpBlockManager::AccessConstBlock(this_00,iVar12,param_3,0);
      pme_InvertDiagonals(pdVar10 + (int)((local_108 - 1) * local_108) / 2,local_d0,local_108);
      local_res10[0] = local_104;
      local_res8[0] = local_108;
      tri_rectupdate(local_res8,local_res10,pdVar10,_Dst,
                     pdVar10 + (int)((local_108 - 1) * local_108) / 2,local_d0,pvVar9);
      pme_DmpBlockManager::ReleaseBlock(this_00,iVar12,param_3);
      pdVar10 = pme_DmpBlockManager::AccessBlock
                          (this_00,iVar6,local_104 * local_108,param_3,false,0);
      CopyFactor(pdVar10,_Dst,local_104,local_108);
      pdVar10 = local_c8;
    }
    pme_DmpBlockManager::ReleaseBlock(this_00,iVar6,param_3);
    mem_Free(pdVar10);
    mem_Free(pvVar9);
    mem_Free(_Dst);
  }
  return;
}



// ===== 0x180034b70  SMAEqsPmeKMShCliqueTask::PerformEnhancedTask =====

/* private: void __cdecl SMAEqsPmeKMShCliqueTask::PerformEnhancedTask(int,int,int) __ptr64 */

void __thiscall
SMAEqsPmeKMShCliqueTask::PerformEnhancedTask
          (SMAEqsPmeKMShCliqueTask *this,int param_1,int param_2,int param_3)

{
  int *piVar1;
  double dVar2;
  undefined8 *puVar3;
  longlong lVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  int iVar10;
  int iVar11;
  __uint64 _Var12;
  double *pdVar13;
  void *pvVar14;
  uint *puVar15;
  double *pdVar16;
  int iVar17;
  longlong lVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  int iVar21;
  int iVar22;
  longlong lVar23;
  pme_DmpBlockManager *this_00;
  int iVar24;
  bool bVar25;
  uint local_1f8;
  uint local_1f4;
  uint local_1f0;
  undefined1 local_1ec;
  undefined1 local_1eb [3];
  int local_1e8;
  uint local_1e4;
  int local_1e0;
  double *local_1d8;
  int local_1d0;
  int local_1cc;
  double *local_1c8;
  uint local_1c0;
  int local_1bc;
  double *local_1b8;
  double *local_1b0;
  SMAEqsPmeSmpOperatorManager *local_1a8;
  pme_DmpBlockManager *local_1a0;
  double *local_198;
  uint local_190;
  undefined8 local_188;
  void *local_180;
  uint *local_178;
  pme_SourceAssemblyInfo *local_170;
  uint *local_168;
  pme_DmpBlockManager *local_160;
  pme_DmpBlockManager *local_158;
  SMAEqsPmeSmpOperatorManager *local_150;
  pme_DmpSource *local_148;
  double *local_138;
  double *local_130;
  double *local_128;
  double *pdStack_120;
  int local_118;
  int local_114;
  uint local_110;
  uint local_10c;
  int local_108;
  int local_104;
  int local_100;
  undefined8 local_fc;
  double *local_e8;
  double *local_e0;
  pme_AmsReductionExceptions *local_d8;
  longlong local_d0;
  int local_c8;
  int iStack_c4;
  int iStack_c0;
  int iStack_bc;
  
                    /* 0x34b70  2019  ?PerformEnhancedTask@SMAEqsPmeKMShCliqueTask@@AEAAXHHH@Z */
  lVar18 = (longlong)param_1;
  SMAEqsPmeKCliqueTask::CreateAux((SMAEqsPmeKCliqueTask *)this,param_1,param_2,param_3);
  local_d8 = pme_AmsDataHeavy::Exceptions(*(pme_AmsDataHeavy **)(this + 0x38));
  local_1f8 = *(uint *)(*(longlong *)(this + 0x30) + 4);
  dVar2 = *(double *)(*(longlong *)(this + 0x30) + 0x838);
  local_d0 = lVar18 * 0xa8;
  local_1cc = *(int *)(*(longlong *)(*(longlong *)(this + 0x38) + 0x20) + 0x54 + local_d0);
  iVar17 = *(int *)(*(longlong *)(*(longlong *)(this + 0x38) + 0x20) + 0x34 + local_d0);
  iVar10 = (int)((local_1f8 - 1) + iVar17) / (int)local_1f8;
  local_190 = iVar17 - local_1f8 * (iVar10 + -1);
  puVar3 = *(undefined8 **)(*(longlong *)(this + 0x40) + lVar18 * 8);
  local_148 = (pme_DmpSource *)*puVar3;
  local_1c0 = *(uint *)(puVar3 + 1);
  auVar5._8_8_ = 0;
  auVar5._0_8_ = (longlong)(int)(local_1f8 * local_1f8);
  _Var12 = SUB168(ZEXT816(8) * auVar5,0);
  if (SUB168(ZEXT816(8) * auVar5,8) != 0) {
    _Var12 = 0xffffffffffffffff;
  }
  local_1bc = iVar10;
  pdVar13 = mem_OperatorNewThrowBuiltin(_Var12);
  auVar6._8_8_ = 0;
  auVar6._0_8_ = (longlong)(int)(iVar10 * local_1f8 * local_1f8);
  _Var12 = SUB168(ZEXT816(8) * auVar6,0);
  if (SUB168(ZEXT816(8) * auVar6,8) != 0) {
    _Var12 = 0xffffffffffffffff;
  }
  local_198 = pdVar13;
  pvVar14 = mem_OperatorNewThrowBuiltin(_Var12);
  auVar7._8_8_ = 0;
  auVar7._0_8_ = (longlong)(int)(local_1f8 * 2);
  _Var12 = SUB168(ZEXT816(4) * auVar7,0);
  if (SUB168(ZEXT816(4) * auVar7,8) != 0) {
    _Var12 = 0xffffffffffffffff;
  }
  local_180 = pvVar14;
  puVar15 = mem_OperatorNewThrowBuiltin(_Var12);
  local_178 = puVar15;
  local_170 = (pme_SourceAssemblyInfo *)mem_Malloc((longlong)((int)(local_1f8 + 1) / 2) << 4);
  auVar8._8_8_ = 0;
  auVar8._0_8_ = (longlong)(int)(local_1f8 * 2);
  _Var12 = SUB168(ZEXT816(8) * auVar8,0);
  if (SUB168(ZEXT816(8) * auVar8,8) != 0) {
    _Var12 = 0xffffffffffffffff;
  }
  local_e0 = mem_OperatorNewThrowBuiltin(_Var12);
  auVar9._8_8_ = 0;
  auVar9._0_8_ = (longlong)(int)(local_1f8 * 2);
  _Var12 = SUB168(ZEXT816(8) * auVar9,0);
  if (SUB168(ZEXT816(8) * auVar9,8) != 0) {
    _Var12 = 0xffffffffffffffff;
  }
  local_1b8 = local_e0;
  local_1b0 = mem_OperatorNewThrowBuiltin(_Var12);
  uVar20 = (ulonglong)(int)local_1f8;
  lVar23 = *(longlong *)(this + 0x38);
  local_168 = puVar15 + uVar20;
  lVar4 = *(longlong *)(lVar23 + 8);
  local_e0 = local_e0 + uVar20;
  local_e8 = local_1b0 + uVar20;
  bVar25 = *(int *)(*(longlong *)(this + 0x30) + 0x2c) != 1;
  local_150 = *(SMAEqsPmeSmpOperatorManager **)(lVar4 + 0x1c8);
  local_158 = *(pme_DmpBlockManager **)(lVar4 + 0xe0);
  local_160 = *(pme_DmpBlockManager **)(lVar4 + 0xd8);
  if (bVar25) {
    local_150 = *(SMAEqsPmeSmpOperatorManager **)(lVar4 + 0x1d0);
    local_158 = *(pme_DmpBlockManager **)(lVar4 + 0xd8);
    local_160 = *(pme_DmpBlockManager **)(lVar4 + 0xe0);
  }
  this_00 = *(pme_DmpBlockManager **)(lVar4 + 0x50);
  local_1a8 = *(SMAEqsPmeSmpOperatorManager **)(lVar4 + 0x1d0);
  if (bVar25) {
    this_00 = *(pme_DmpBlockManager **)(lVar4 + 0x38);
    local_1a8 = *(SMAEqsPmeSmpOperatorManager **)(lVar4 + 0x1c8);
  }
  local_1a0 = *(pme_DmpBlockManager **)(lVar4 + 0x38);
  if (bVar25) {
    local_1a0 = *(pme_DmpBlockManager **)(lVar4 + 0x50);
  }
  piVar1 = (int *)(*(longlong *)(lVar4 + 0x1f0) + lVar18 * 0x68);
  local_c8 = *piVar1;
  iStack_c4 = piVar1[1];
  iStack_c0 = piVar1[2];
  iStack_bc = piVar1[3];
  local_1e0 = 0;
  if (0 < local_1bc) {
    while( true ) {
      uVar19 = (ulonglong)local_190;
      if (local_1e0 < local_1bc + -1) {
        uVar19 = uVar20 & 0xffffffff;
      }
      iVar10 = 0;
      iVar21 = 0;
      local_1f4 = (uint)uVar19;
      iVar17 = local_c8;
      if (0 < local_1e0) {
        iVar11 = ((local_1e0 + 1) * local_1e0) / 2;
        local_1d0 = (1 - local_c8) - iVar11;
        iVar11 = iVar11 + local_c8;
        local_1d8 = (double *)CONCAT44(local_1d8._4_4_,iVar11);
        while( true ) {
          local_130 = pme_DmpBlockManager::AccessBlock
                                (local_1a0,iVar21 + iVar11,(int)uVar19 * (int)uVar20,param_3,false,0
                                );
          local_110 = local_1f4;
          local_108 = local_1e0 * local_1f8;
          local_104 = iVar21 * local_1f8;
          local_118 = local_1e0;
          local_128 = (double *)0x0;
          pdStack_120 = (double *)0x0;
          local_100 = local_1cc;
          local_10c = local_1f8;
          local_fc = 0;
          local_138 = pdVar13;
          local_114 = iVar21;
          pme_DmpBlockAssembleShiftNoaux2
                    (dVar2,local_1f8,(pme_DmpTargetBlockShift2 *)&local_138,local_148,local_1c0,
                     param_1,local_1a8,local_150,local_158,local_160,local_170,local_178,local_168,
                     param_3);
          pme_DmpBlockManager::ReleaseBlock(local_1a0,(int)local_1d8 + iVar21,param_3);
          if (0 < iVar21) {
            iVar11 = ((int)local_1d8 + iVar21 + local_1d0) * iVar21;
            if (iVar11 < 0) {
              iVar11 = iVar11 + 1;
            }
            local_1e8 = (iVar11 >> 1) + -1 + iVar17;
            iVar11 = 0;
            do {
              iVar24 = iVar11 + 1;
              if (iVar10 < iVar24) {
                iVar10 = iVar17 + (iVar11 * iVar24) / 2 + iVar11;
                local_1c8 = pme_DmpBlockManager::AccessConstBlock(this_00,iVar10,param_3,0);
                iVar22 = (int)local_1d8 + iVar11;
                pdVar13 = pme_DmpBlockManager::AccessConstBlock(this_00,iVar22,param_3,0);
                local_1f0 = local_1f4;
                local_1e4 = local_1f8;
                iVar17 = (local_1f8 - 1) * local_1f8;
                if (iVar17 < 0) {
                  iVar17 = iVar17 + 1;
                }
                loadauxiliar_rowaux(pdVar13,local_1c8 + (iVar17 >> 1),
                                    (void *)((longlong)local_180 +
                                            (longlong)(int)(iVar11 * local_1f8 * local_1f8) * 8),
                                    &local_1f0,&local_1e4);
                pme_DmpBlockManager::ReleaseBlock(this_00,iVar10,param_3);
                pme_DmpBlockManager::ReleaseBlock(this_00,iVar22,param_3);
                iVar10 = iVar24;
              }
              iVar17 = local_1e8 + iVar24;
              pdVar13 = pme_DmpBlockManager::AccessConstBlock(this_00,iVar17,param_3,0);
              local_1c8 = (double *)0x3ff0000000000000;
              local_188 = 0x3ff0000000000000;
              local_1ec = 0x4e;
              local_1eb[0] = 0x54;
              blac_dgemm(local_1eb,&local_1ec,&local_1f4,&local_1f8,&local_1f8,&local_188,
                         (void *)((longlong)local_180 +
                                 (longlong)(int)(iVar11 * local_1f8 * local_1f8) * 8),&local_1f8,
                         pdVar13,&local_1f8,&local_1c8,local_198,&local_1f4);
              pme_DmpBlockManager::ReleaseBlock(this_00,iVar17,param_3);
              pvVar14 = local_180;
              iVar17 = local_c8;
              iVar11 = iVar24;
            } while (iVar24 < iVar21);
          }
          local_1e8 = (((int)local_1d8 + iVar21 + local_1d0) * iVar21) / 2 + iVar17 + iVar21;
          pdVar16 = pme_DmpBlockManager::AccessConstBlock(this_00,local_1e8,param_3,0);
          iVar11 = (local_1f8 - 1) * local_1f8;
          if (iVar11 < 0) {
            iVar11 = iVar11 + 1;
          }
          local_1c8 = pdVar16;
          pme_InvertDiagonals(pdVar16 + (iVar11 >> 1),local_1b8,local_1f8);
          pdVar13 = local_198;
          local_1f0 = local_1f4;
          local_1e4 = local_1f8;
          iVar11 = (local_1f8 - 1) * local_1f8;
          if (iVar11 < 0) {
            iVar11 = iVar11 + 1;
          }
          tri_rectupdate(&local_1e4,&local_1f0,local_1c8,local_198,pdVar16 + (iVar11 >> 1),local_1b8
                         ,(void *)((longlong)pvVar14 +
                                  (longlong)(int)(iVar21 * local_1f8 * local_1f8) * 8));
          pme_DmpBlockManager::ReleaseBlock(this_00,local_1e8,param_3);
          pdVar16 = pme_DmpBlockManager::AccessBlock
                              (this_00,(int)local_1d8 + iVar21,local_1f4 * local_1f8,param_3,false,0
                              );
          CopyFactor(pdVar16,pdVar13,local_1f4,local_1f8);
          pme_DmpBlockManager::ReleaseBlock(this_00,(int)local_1d8 + iVar21,param_3);
          uVar19 = (ulonglong)local_1f4;
          iVar21 = iVar21 + 1;
          if (local_1e0 <= iVar21) break;
          uVar20 = (ulonglong)local_1f8;
          iVar11 = (int)local_1d8;
        }
      }
      iVar21 = local_1e0;
      local_1c8 = (double *)CONCAT44(local_1c8._4_4_,local_1e0 + 1);
      local_1f0 = ((local_1e0 + 1) * local_1e0) / 2;
      local_1e8 = iVar17 + local_1f0 + local_1e0;
      pdVar16 = pme_DmpBlockManager::AccessBlock
                          (local_1a0,local_1e8,(int)((local_1f4 + 1) * local_1f4) / 2,param_3,false,
                           0);
      memset(local_1b0,0,(longlong)(int)local_1f8 << 3);
      local_100 = local_1cc;
      local_128 = local_1b0;
      pdStack_120 = local_e8;
      local_110 = local_1f4;
      local_10c = local_1f4;
      local_108 = iVar21 * local_1f8;
      local_118 = iVar21;
      local_114 = iVar21;
      local_fc = 1;
      local_138 = pdVar13;
      local_130 = pdVar16;
      local_104 = local_108;
      pme_DmpBlockAssembleShiftNoaux2
                (dVar2,local_1f8,(pme_DmpTargetBlockShift2 *)&local_138,local_148,local_1c0,param_1,
                 local_1a8,local_150,local_158,local_160,local_170,local_178,local_168,param_3);
      iVar17 = local_1e8;
      pme_DmpBlockManager::ReleaseBlock(local_1a0,local_1e8,param_3);
      iVar11 = local_c8;
      if (0 < iVar21) {
        local_1d0 = (1 - local_c8) - local_1f0;
        iVar24 = local_c8 + local_1f0;
        local_188 = CONCAT44(local_188._4_4_,-(local_1f0 + local_c8));
        iVar22 = -(local_1f0 + local_c8);
        do {
          iVar22 = iVar24 + iVar22;
          if (iVar10 < local_1d0 + iVar24) {
            iVar10 = iVar11 + ((local_1d0 + iVar24) * iVar22) / 2 + iVar22;
            local_1d8 = pme_DmpBlockManager::AccessConstBlock(this_00,iVar10,param_3,0);
            pdVar13 = pme_DmpBlockManager::AccessConstBlock(this_00,iVar24,param_3,0);
            local_1e4 = local_1f4;
            local_1f0 = local_1f8;
            iVar17 = (local_1f8 - 1) * local_1f8;
            if (iVar17 < 0) {
              iVar17 = iVar17 + 1;
            }
            loadauxiliar_rowaux(pdVar13,local_1d8 + (iVar17 >> 1),
                                (void *)((longlong)pvVar14 +
                                        (longlong)(int)(iVar22 * local_1f8 * local_1f8) * 8),
                                &local_1e4,&local_1f0);
            pme_DmpBlockManager::ReleaseBlock(this_00,iVar10,param_3);
            pme_DmpBlockManager::ReleaseBlock(this_00,iVar24,param_3);
            iVar10 = local_1d0 + iVar24;
          }
          pdVar13 = pme_DmpBlockManager::AccessConstBlock(this_00,iVar24,param_3,0);
          local_1d8 = (double *)CONCAT44(local_1d8._4_4_,local_1f4);
          local_1e4 = local_1f8;
          local_1f0 = 0;
          rect_triupdate(&local_1d8,&local_1e4,&local_1f0,pdVar13,
                         (void *)((longlong)pvVar14 +
                                 (longlong)(int)(iVar22 * local_1f8 * local_1f8) * 8),local_198);
          pme_DmpBlockManager::ReleaseBlock(this_00,iVar24,param_3);
          iVar24 = iVar24 + 1;
          pdVar13 = local_198;
          iVar21 = local_1e0;
          iVar17 = local_1e8;
          iVar22 = (int)local_188;
        } while ((int)local_188 + iVar24 < local_1e0);
      }
      pme_selim(local_1f4,pdVar13,local_e0,local_1b8);
      pme_AmsReductionExceptions::VerifyExceptions
                (local_d8,local_1b0,local_1b8,iVar21 * local_1f8 + local_1cc,local_1f4,param_3);
      pdVar16 = pme_DmpBlockManager::AccessBlock
                          (this_00,iVar17,(int)((local_1f4 + 1) * local_1f4) / 2,param_3,false,0);
      CopyClique(pdVar16,pdVar13,local_1f4);
      pme_DmpBlockManager::ReleaseBlock(this_00,iVar17,param_3);
      local_1e0 = (int)local_1c8;
      if (local_1bc <= (int)local_1c8) break;
      uVar20 = (ulonglong)local_1f8;
    }
    lVar23 = *(longlong *)(this + 0x38);
  }
  *(undefined4 *)(*(longlong *)(lVar23 + 0x20) + 0x78 + local_d0) = 0;
  *(undefined4 *)(*(longlong *)(*(longlong *)(this + 0x38) + 0x20) + 0x7c + local_d0) = 0;
  mem_Free(pdVar13);
  mem_Free(pvVar14);
  mem_Free(local_178);
  mem_Free(local_170);
  mem_Free(local_1b8);
  mem_Free(local_1b0);
  return;
}



// ===== 0x1800ec170  pme_FwdCliqueKMSh =====

/* void __cdecl pme_FwdCliqueKMSh(int,int,int,unsigned int,unsigned int,unsigned int,unsigned
   int,unsigned int,class pme_AuxiliaryData * __ptr64,class pme_DmpBlockData * __ptr64,class
   pme_Phase3Timer * __ptr64,class pme_AmsReductionExceptions * __ptr64,int) */

void __cdecl
pme_FwdCliqueKMSh(int param_1,int param_2,int param_3,uint param_4,uint param_5,uint param_6,
                 uint param_7,uint param_8,pme_AuxiliaryData *param_9,pme_DmpBlockData *param_10,
                 pme_Phase3Timer *param_11,pme_AmsReductionExceptions *param_12,int param_13)

{
  undefined8 *puVar1;
  double *pdVar2;
  double dVar3;
  longlong lVar4;
  int iVar5;
  double *pdVar6;
  double *pdVar7;
  longlong lVar8;
  double *pdVar9;
  longlong lVar10;
  double *pdVar11;
  double *pdVar12;
  uint uVar13;
  ulonglong uVar14;
  int iVar15;
  pme_DmpBlockManager *ppVar16;
  uint uVar17;
  pme_DmpBlockManager *ppVar18;
  int iVar19;
  uint local_218;
  uint local_214;
  int local_210;
  uint local_20c;
  int local_208;
  uint local_204;
  uint local_200;
  double *local_1f8;
  uint local_1f0;
  int local_1ec;
  pme_DmpBlockManager *local_1e8;
  pme_DmpBlockManager *local_1e0;
  double *local_1d8;
  double *local_1d0;
  int local_1c8;
  longlong local_1c0;
  uint local_1b8;
  int local_1b4;
  int local_1b0 [2];
  longlong local_1a8;
  longlong local_1a0;
  longlong local_198;
  longlong local_190;
  double *local_188;
  double *local_180;
  pme_DmpSourceMatrix *local_178;
  pme_DmpSourceMatrix *local_170;
  pme_DmpBlockManager *local_168;
  uint local_160;
  pme_DmpBlockManager *local_158;
  pme_DmpBlockManager *local_150;
  pme_DmpBlockManager *local_148;
  pme_DmpBlockManager *local_140;
  pme_DmpOperatorManager *local_138;
  pme_DmpOperatorManager *local_130;
  longlong local_128;
  pme_DmpBlockManager *local_120;
  double *local_118;
  double *local_110;
  double *local_108;
  double *local_100;
  double *local_f8;
  double *pdStack_f0;
  uint local_e8;
  uint local_e4;
  uint local_e0;
  uint local_dc;
  uint local_d8;
  uint local_d4;
  uint local_d0;
  undefined8 local_cc;
  double *local_b8;
  double *local_b0;
  void *local_a8;
  double *local_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  
                    /* 0xec170  2997
                       ?pme_FwdCliqueKMSh@@YAXHHHIIIIIPEAVpme_AuxiliaryData@@PEAVpme_DmpBlockData@@PEAVpme_Phase3Timer@@PEAVpme_AmsReductionExceptions@@H@Z
                        */
  local_140 = *(pme_DmpBlockManager **)(param_10 + 0x880);
  iVar19 = *(int *)(param_9 + 0x184);
  ppVar18 = *(pme_DmpBlockManager **)(param_10 + 0x850);
  ppVar16 = *(pme_DmpBlockManager **)(param_10 + 0x860);
  dVar3 = *(double *)(param_9 + 0x50);
  local_148 = *(pme_DmpBlockManager **)(param_10 + 0x8b8);
  local_130 = *(pme_DmpOperatorManager **)(param_10 + 0x928);
  local_150 = *(pme_DmpBlockManager **)(param_10 + 0x888);
  local_158 = *(pme_DmpBlockManager **)(param_10 + 0x8c0);
  local_168 = *(pme_DmpBlockManager **)(param_10 + 0x858);
  local_138 = *(pme_DmpOperatorManager **)(param_10 + 0x930);
  local_120 = *(pme_DmpBlockManager **)(param_10 + 0x890);
  puVar1 = (undefined8 *)((longlong)param_1 * 0x34 + *(longlong *)(param_10 + 0xae8));
  local_98 = *puVar1;
  uStack_90 = puVar1[1];
  if (param_1 < *(int *)(param_9 + 0x188) + iVar19) {
    local_170 = *(pme_DmpSourceMatrix **)
                 (*(longlong *)(param_9 + 0x228) + (longlong)(param_1 - iVar19) * 8);
    local_178 = *(pme_DmpSourceMatrix **)
                 (*(longlong *)(param_9 + 0x230) + (longlong)(param_1 - iVar19) * 8);
  }
  else {
    local_170 = (pme_DmpSourceMatrix *)0x0;
    local_178 = (pme_DmpSourceMatrix *)0x0;
  }
  local_1a8 = *(longlong *)(param_9 + 0xb0);
  lVar8 = *(longlong *)(param_9 + 0x60);
  local_1a0 = *(longlong *)(param_9 + 0xb8);
  local_198 = *(longlong *)(param_9 + 0x68);
  local_1e8 = ppVar16;
  local_1e0 = ppVar18;
  local_1c0 = lVar8;
  local_a0 = pme_AuxiliaryData::SingularitiesPtrK(param_9,param_5);
  local_b8 = pme_AuxiliaryData::SingularitiesPtrM(param_9,param_5);
  local_b0 = pme_AuxiliaryData::SingularitiesPtrSh(param_9,param_5);
  local_1d8 = *(double **)(param_9 + 0xc0);
  local_1f0 = 0;
  local_1d0 = local_1d8 + param_3 * param_3;
  if (param_6 != 0) {
    local_160 = param_6 - 1;
    iVar19 = param_13;
    do {
      param_10._0_4_ = param_7;
      if (local_1f0 < local_160) {
        param_10._0_4_ = param_3;
      }
      local_e4 = 0;
      local_1b8 = local_1f0 * param_3;
      local_d4 = 0;
      local_d0 = param_8;
      local_cc = 0;
      local_100 = (double *)0x0;
      local_f8 = (double *)0x0;
      pdStack_f0 = (double *)0x0;
      local_20c = 0;
      local_200 = 0;
      local_e8 = local_1f0;
      local_e0 = (uint)param_10;
      local_dc = param_3;
      local_d8 = local_1b8;
      if (local_1f0 != 0) {
        local_190 = (longlong)param_3;
        iVar5 = (param_3 + -1) * param_3;
        uVar13 = (local_1f0 + 1) * local_1f0 >> 1;
        if (iVar5 < 0) {
          iVar5 = iVar5 + 1;
        }
        local_204 = iVar5 >> 1;
        local_1ec = (1 - uVar13) - (int)local_98;
        local_210 = uVar13 + (int)local_98;
        iVar5 = (int)local_98;
        while( true ) {
          uVar13 = local_200;
          iVar15 = local_210 + local_200;
          local_110 = pme_DmpBlockManager::AccessBlock
                                (local_168,iVar15,(uint)param_10 * param_3,iVar19,false,0);
          local_108 = local_1d0;
          local_218 = uVar13 * param_3;
          local_118 = local_1d8;
          local_e4 = uVar13;
          local_d4 = local_218;
          pme_DmpBlockAssembleShift
                    (dVar3,(pme_DmpTargetBlockShift *)&local_118,local_170,local_178,param_2,param_1
                     ,local_130,local_138,local_140,local_148,local_150,local_158,local_120,param_9,
                     iVar19);
          pme_DmpBlockManager::ReleaseBlock(local_168,iVar15,iVar19);
          uVar17 = 0;
          ppVar16 = local_1e8;
          if (uVar13 != 0) {
            uVar13 = (local_1ec + iVar15) * uVar13 >> 1;
            local_1c8 = (1 - uVar13) - iVar5;
            local_208 = uVar13 + iVar5;
            do {
              local_214 = local_208 + uVar17 + local_1c8;
              iVar5 = (local_214 * uVar17 >> 1) + uVar17 + iVar5;
              pdVar6 = pme_DmpBlockManager::AccessConstBlock(local_1e0,iVar5,iVar19,0);
              pdVar7 = pme_DmpBlockManager::AccessConstBlock(ppVar16,iVar5,iVar19,0);
              uVar13 = uVar17 * param_3;
              local_188 = (double *)(local_1c0 + (ulonglong)uVar13 * 8);
              memcpy(local_188,pdVar6 + (int)local_204,(longlong)param_3 * 8);
              pdVar6 = (double *)(local_198 + (ulonglong)uVar13 * 8);
              local_180 = pdVar6;
              memcpy(pdVar6,pdVar7 + (int)local_204,(longlong)param_3 * 8);
              lVar8 = (ulonglong)param_5 + (ulonglong)uVar13;
              pme_InvertDoubleDiagonals
                        (local_188,(double *)(local_1c0 + lVar8 * 8),pdVar6,
                         (double *)(local_198 + lVar8 * 8),param_3);
              ppVar18 = local_1e0;
              pme_DmpBlockManager::ReleaseBlock(local_1e0,iVar5,iVar19);
              ppVar16 = local_1e8;
              pme_DmpBlockManager::ReleaseBlock(local_1e8,iVar5,iVar19);
              uVar14 = (ulonglong)(uVar17 * param_4);
              if (local_20c < local_214) {
                iVar5 = local_210 + uVar17;
                pdVar6 = pme_DmpBlockManager::AccessConstBlock(ppVar18,iVar5,iVar19,0);
                pdVar7 = pme_DmpBlockManager::AccessConstBlock(ppVar16,iVar5,iVar19,0);
                local_20c = param_3;
                loadauxiliar_rowaux(pdVar6,local_188,local_1a8 + uVar14 * 8,&param_10,&local_20c);
                local_20c = param_3;
                loadauxiliar_rowaux(pdVar7,local_180,local_1a0 + uVar14 * 8,&param_10,&local_20c);
                pme_DmpBlockManager::ReleaseBlock(local_1e0,iVar5,iVar19);
                ppVar16 = local_1e8;
                pme_DmpBlockManager::ReleaseBlock(local_1e8,iVar5,iVar19);
                local_20c = local_214;
              }
              ppVar18 = local_1e0;
              pdVar6 = pme_DmpBlockManager::AccessConstBlock(local_1e0,local_208 + uVar17,iVar19,0);
              pdVar7 = pme_DmpBlockManager::AccessConstBlock(ppVar16,local_208 + uVar17,iVar19,0);
              local_214 = param_3;
              local_1f8._0_4_ = param_3;
              rect_rectupdate(&param_10,&local_214,&local_1f8,local_1a8 + uVar14 * 8,pdVar6,
                              local_1d8);
              local_1f8 = (double *)CONCAT44(local_1f8._4_4_,param_3);
              local_214 = param_3;
              rect_rectupdate(&param_10,&local_214,&local_1f8,local_1a0 + uVar14 * 8,pdVar7,
                              local_1d0);
              iVar5 = local_208 + uVar17;
              pme_DmpBlockManager::ReleaseBlock(ppVar18,iVar5,iVar19);
              ppVar16 = local_1e8;
              pme_DmpBlockManager::ReleaseBlock(local_1e8,iVar5,iVar19);
              uVar17 = uVar17 + 1;
              iVar5 = (int)local_98;
              uVar13 = local_200;
            } while (uVar17 < local_200);
          }
          uVar13 = uVar13 + ((local_210 + uVar13 + local_1ec) * uVar13 >> 1) + iVar5;
          local_214 = uVar13;
          pdVar7 = pme_DmpBlockManager::AccessConstBlock(ppVar18,uVar13,iVar19,0);
          pdVar9 = pme_DmpBlockManager::AccessConstBlock(ppVar16,uVar13,iVar19,0);
          lVar8 = local_1c0;
          lVar10 = (longlong)(int)local_204;
          uVar14 = (ulonglong)local_218;
          pdVar6 = (double *)(local_1c0 + uVar14 * 8);
          memcpy(pdVar6,pdVar7 + lVar10,local_190 * 8);
          lVar4 = local_198;
          pdVar7 = (double *)(local_198 + uVar14 * 8);
          memcpy(pdVar7,pdVar9 + lVar10,local_190 * 8);
          pdVar9 = (double *)(lVar4 + (param_5 + uVar14) * 8);
          pdVar2 = (double *)(lVar8 + (param_5 + uVar14) * 8);
          pme_InvertDoubleDiagonals(pdVar6,pdVar2,pdVar7,pdVar9,param_3);
          uVar13 = local_214;
          iVar19 = param_13;
          pme_DmpBlockManager::ReleaseBlock(local_1e0,local_214,param_13);
          pme_DmpBlockManager::ReleaseBlock(local_1e8,uVar13,iVar19);
          pdVar11 = pme_DmpBlockManager::AccessConstBlock(local_1e0,uVar13,iVar19,0);
          pdVar12 = pme_DmpBlockManager::AccessConstBlock(local_1e8,uVar13,iVar19,0);
          uVar13 = local_200 * param_4;
          local_218 = param_3;
          tri_rectupdate(&local_218,&param_10,pdVar11,local_1d8,pdVar6,pdVar2,
                         local_1a8 + (ulonglong)uVar13 * 8);
          local_218 = param_3;
          tri_rectupdate(&local_218,&param_10,pdVar12,local_1d0,pdVar7,pdVar9,
                         local_1a0 + (ulonglong)uVar13 * 8);
          ppVar18 = local_1e0;
          iVar19 = param_13;
          pme_DmpBlockManager::ReleaseBlock(local_1e0,local_214,param_13);
          ppVar16 = local_1e8;
          pme_DmpBlockManager::ReleaseBlock(local_1e8,local_214,iVar19);
          iVar5 = local_210 + local_200;
          pdVar6 = pme_DmpBlockManager::AccessBlock
                             (ppVar18,iVar5,(uint)param_10 * param_3,iVar19,false,0);
          pdVar7 = pme_DmpBlockManager::AccessBlock
                             (ppVar16,iVar5,(uint)param_10 * param_3,iVar19,false,0);
          CopyFactor(pdVar6,local_1d8,(uint)param_10,param_3);
          CopyFactor(pdVar7,local_1d0,(uint)param_10,param_3);
          pme_DmpBlockManager::ReleaseBlock(ppVar18,iVar5,iVar19);
          pme_DmpBlockManager::ReleaseBlock(ppVar16,iVar5,iVar19);
          local_200 = local_200 + 1;
          lVar8 = local_1c0;
          if (local_1f0 <= local_200) break;
          iVar5 = (int)local_98;
        }
      }
      iVar5 = (int)local_98;
      local_188 = (double *)CONCAT44(local_188._4_4_,local_1f0 + 1);
      uVar13 = (local_1f0 + 1) * local_1f0 >> 1;
      local_208 = uVar13 + local_1f0 + (int)local_98;
      local_218 = uVar13;
      local_110 = pme_DmpBlockManager::AccessBlock
                            (local_168,local_208,((uint)param_10 + 1) * (uint)param_10 >> 1,iVar19,
                             false,0);
      uVar14 = (ulonglong)local_1b8;
      local_108 = local_1d0;
      local_e4 = local_1f0;
      local_100 = local_a0 + uVar14;
      local_e0 = (uint)param_10;
      local_dc = (uint)param_10;
      local_d8 = local_1b8;
      local_f8 = local_b8 + uVar14;
      local_d4 = local_1b8;
      local_cc = CONCAT44(local_cc._4_4_,1);
      local_118 = local_1d8;
      pdStack_f0 = local_b0 + uVar14;
      pme_DmpBlockAssembleShift
                (dVar3,(pme_DmpTargetBlockShift *)&local_118,local_170,local_178,param_2,param_1,
                 local_130,local_138,local_140,local_148,local_150,local_158,local_120,param_9,
                 iVar19);
      pme_DmpBlockManager::ReleaseBlock(local_168,local_208,iVar19);
      local_214 = 0;
      if (local_1f0 != 0) {
        local_180 = (double *)((longlong)param_3 * 8);
        iVar15 = (param_3 + -1) * param_3;
        if (iVar15 < 0) {
          iVar15 = iVar15 + 1;
        }
        local_210 = uVar13 + iVar5;
        local_128 = (longlong)(iVar15 >> 1);
        iVar15 = (1 - local_218) - iVar5;
        local_200 = -local_210;
        local_190 = CONCAT44(local_190._4_4_,iVar15);
        local_1c8 = local_210;
        do {
          local_20c = iVar15 + local_210;
          iVar15 = local_200 + local_210;
          iVar5 = iVar15 + (local_20c * iVar15 >> 1) + iVar5;
          local_1ec = iVar15;
          pdVar6 = pme_DmpBlockManager::AccessConstBlock(local_1e0,iVar5,iVar19,0);
          pdVar7 = pme_DmpBlockManager::AccessConstBlock(local_1e8,iVar5,iVar19,0);
          uVar14 = (ulonglong)(uint)(iVar15 * param_3);
          local_1f8 = (double *)(local_1c0 + (ulonglong)(uint)(iVar15 * param_3) * 8);
          memcpy(local_1f8,pdVar6 + local_128,(size_t)local_180);
          lVar8 = local_198;
          local_a8 = (void *)(local_198 + uVar14 * 8);
          memcpy(local_a8,pdVar7 + local_128,(size_t)local_180);
          pme_InvertDoubleDiagonals
                    (local_1f8,(double *)(local_1c0 + (param_5 + uVar14) * 8),
                     (double *)(lVar8 + uVar14 * 8),(double *)(lVar8 + (param_5 + uVar14) * 8),
                     param_3);
          pme_DmpBlockManager::ReleaseBlock(local_1e0,iVar5,iVar19);
          ppVar16 = local_1e8;
          pme_DmpBlockManager::ReleaseBlock(local_1e8,iVar5,iVar19);
          ppVar18 = local_1e0;
          local_204 = local_1ec * param_4;
          if (local_214 < local_20c) {
            pdVar6 = pme_DmpBlockManager::AccessConstBlock(local_1e0,local_210,iVar19,0);
            pdVar7 = pme_DmpBlockManager::AccessConstBlock(ppVar16,local_210,iVar19,0);
            uVar14 = (ulonglong)local_204;
            local_218 = param_3;
            loadauxiliar_rowaux(pdVar6,local_1f8,local_1a8 + uVar14 * 8,&param_10,&local_218);
            local_218 = param_3;
            loadauxiliar_rowaux(pdVar7,local_a8,local_1a0 + uVar14 * 8,&param_10,&local_218);
            iVar5 = local_1c8 + local_1ec;
            pme_DmpBlockManager::ReleaseBlock(ppVar18,iVar5,iVar19);
            pme_DmpBlockManager::ReleaseBlock(ppVar16,iVar5,iVar19);
            local_214 = local_20c;
          }
          pdVar6 = pme_DmpBlockManager::AccessConstBlock(ppVar18,local_210,iVar19,0);
          pdVar7 = pme_DmpBlockManager::AccessConstBlock(ppVar16,local_210,iVar19,0);
          uVar14 = (ulonglong)local_204;
          local_218 = 0;
          local_1f8._0_4_ = param_3;
          rect_triupdate(&param_10,&local_1f8,&local_218,pdVar6,local_1a8 + uVar14 * 8,local_1d8);
          local_218 = 0;
          local_1f8 = (double *)CONCAT44(local_1f8._4_4_,param_3);
          rect_triupdate(&param_10,&local_1f8,&local_218,pdVar7,local_1a0 + uVar14 * 8,local_1d0);
          iVar5 = local_210;
          pme_DmpBlockManager::ReleaseBlock(ppVar18,local_210,iVar19);
          pme_DmpBlockManager::ReleaseBlock(ppVar16,iVar5,iVar19);
          local_210 = iVar5 + 1;
          lVar8 = local_1c0;
          iVar15 = (int)local_190;
          iVar5 = (int)local_98;
        } while (local_200 + local_210 < local_1f0);
      }
      uVar13 = local_1b8;
      uVar14 = (ulonglong)local_1b8;
      local_1b4 = 0;
      local_1b0[0] = 0;
      pdVar6 = (double *)(lVar8 + uVar14 * 8);
      pme_DoubleSelim((uint)param_10,local_1d8,local_1d0,(double *)(lVar8 + (param_5 + uVar14) * 8),
                      (double *)(local_198 + (param_5 + uVar14) * 8),pdVar6,
                      (double *)(local_198 + uVar14 * 8),pdStack_f0,&local_1b4,local_1b0);
      pme_AmsReductionExceptions::VerifyExceptions
                (param_12,local_100,pdVar6,param_8 + uVar13,(uint)param_10,iVar19);
      if (0 < local_1b4) {
        *(int *)(param_9 + 0x178) = *(int *)(param_9 + 0x178) + local_1b4;
      }
      if (0 < local_1b0[0]) {
        *(int *)(param_9 + 0x17c) = *(int *)(param_9 + 0x17c) + local_1b0[0];
      }
      pdVar6 = pme_DmpBlockManager::AccessBlock
                         (ppVar18,local_208,((uint)param_10 + 1) * (uint)param_10 >> 1,iVar19,false,
                          0);
      pdVar7 = pme_DmpBlockManager::AccessBlock
                         (ppVar16,local_208,((uint)param_10 + 1) * (uint)param_10 >> 1,iVar19,false,
                          0);
      CopyClique(pdVar6,local_1d8,(uint)param_10);
      CopyClique(pdVar7,local_1d0,(uint)param_10);
      pme_DmpBlockManager::ReleaseBlock(ppVar18,local_208,iVar19);
      pme_DmpBlockManager::ReleaseBlock(ppVar16,local_208,iVar19);
      local_1f0 = (uint)local_188;
    } while ((uint)local_188 < param_6);
  }
  return;
}

