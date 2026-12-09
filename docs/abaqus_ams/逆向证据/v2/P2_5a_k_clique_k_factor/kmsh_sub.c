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



// ===== 0x1800364b0  SMAEqsPmeKMShCliqueTask::PerformSubGenNormalTask =====

/* private: void __cdecl SMAEqsPmeKMShCliqueTask::PerformSubGenNormalTask(int,int,int) __ptr64 */

void __thiscall
SMAEqsPmeKMShCliqueTask::PerformSubGenNormalTask
          (SMAEqsPmeKMShCliqueTask *this,int param_1,int param_2,int param_3)

{
  int *piVar1;
  double dVar2;
  undefined8 *puVar3;
  longlong lVar4;
  pme_DmpBlockManager *this_00;
  pme_DmpBlockManager *this_01;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  uint uVar10;
  int iVar11;
  int iVar12;
  __uint64 _Var13;
  double *pdVar14;
  void *pvVar15;
  uint *puVar16;
  double *pdVar17;
  int iVar18;
  longlong lVar19;
  ulonglong uVar20;
  longlong lVar21;
  ulonglong uVar22;
  int iVar23;
  int iVar24;
  uint local_268;
  uint local_264;
  uint local_260;
  undefined1 local_25c;
  undefined1 local_25b [3];
  uint local_258;
  int local_254;
  double *local_250;
  int local_248;
  int local_244;
  double *local_240;
  int local_238;
  int local_234;
  int local_230;
  double *local_228;
  double *local_220;
  int local_218;
  int local_214;
  int local_210;
  int local_20c;
  double *local_208;
  double *local_200;
  double *local_1f8;
  uint local_1f0;
  int local_1ec;
  int local_1e8 [2];
  longlong local_1e0;
  pme_DmpBlockManager *local_1d8;
  double *local_1d0;
  int local_1c8;
  pme_DmpBlockManager *local_1c0;
  void *local_1b8;
  double *local_1b0;
  uint *local_1a8;
  pme_SourceAssemblyInfo *local_1a0;
  double *local_198;
  uint local_190;
  uint *local_188;
  pme_DmpBlockManager *local_180;
  pme_DmpBlockManager *local_178;
  SMAEqsPmeSmpOperatorManager *local_170;
  SMAEqsPmeSmpOperatorManager *local_168;
  pme_DmpSource *local_160;
  undefined8 local_158;
  double *local_150;
  double *local_148;
  double *local_140;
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
  double *local_d8;
  pme_AmsReductionExceptions *local_d0;
  longlong local_c8;
  int local_c0;
  int iStack_bc;
  int iStack_b8;
  int iStack_b4;
  
                    /* 0x364b0  2044  ?PerformSubGenNormalTask@SMAEqsPmeKMShCliqueTask@@AEAAXHHH@Z
                        */
  lVar19 = (longlong)param_1;
  SMAEqsPmeKCliqueTask::CreateAux((SMAEqsPmeKCliqueTask *)this,param_1,param_2,param_3);
  local_d0 = pme_AmsDataHeavy::Exceptions(*(pme_AmsDataHeavy **)(this + 0x38));
  local_c8 = lVar19 * 0xa8;
  local_268 = *(uint *)(*(longlong *)(this + 0x30) + 4);
  local_158 = *(undefined8 *)(*(longlong *)(this + 0x30) + 0x838);
  dVar2 = *(double *)(*(longlong *)(*(longlong *)(this + 0x38) + 0x20) + 0x18 + local_c8);
  lVar21 = *(longlong *)(*(longlong *)(this + 0x38) + 0x20);
  local_218 = *(int *)(lVar21 + 0x54 + local_c8);
  iVar12 = *(int *)(lVar21 + 0x34 + local_c8);
  iVar11 = (int)((local_268 - 1) + iVar12) / (int)local_268;
  local_190 = iVar12 - (iVar11 + -1) * local_268;
  puVar3 = *(undefined8 **)(*(longlong *)(this + 0x40) + lVar19 * 8);
  local_160 = (pme_DmpSource *)*puVar3;
  local_1f0 = *(uint *)(puVar3 + 1);
  auVar5._8_8_ = 0;
  auVar5._0_8_ = (longlong)(int)(local_268 * local_268 * 2);
  _Var13 = SUB168(ZEXT816(8) * auVar5,0);
  if (SUB168(ZEXT816(8) * auVar5,8) != 0) {
    _Var13 = 0xffffffffffffffff;
  }
  local_238 = iVar11;
  pdVar14 = mem_OperatorNewThrowBuiltin(_Var13);
  auVar6._8_8_ = 0;
  auVar6._0_8_ = (longlong)(int)(iVar11 * local_268 * local_268 * 2);
  _Var13 = SUB168(ZEXT816(8) * auVar6,0);
  if (SUB168(ZEXT816(8) * auVar6,8) != 0) {
    _Var13 = 0xffffffffffffffff;
  }
  local_228 = pdVar14;
  pvVar15 = mem_OperatorNewThrowBuiltin(_Var13);
  auVar7._8_8_ = 0;
  auVar7._0_8_ = (longlong)(int)(local_268 * 2);
  _Var13 = SUB168(ZEXT816(4) * auVar7,0);
  if (SUB168(ZEXT816(4) * auVar7,8) != 0) {
    _Var13 = 0xffffffffffffffff;
  }
  local_1b8 = pvVar15;
  puVar16 = mem_OperatorNewThrowBuiltin(_Var13);
  local_1a8 = puVar16;
  local_1a0 = (pme_SourceAssemblyInfo *)mem_Malloc((longlong)((int)(local_268 + 1) / 2) << 4);
  auVar8._8_8_ = 0;
  auVar8._0_8_ = (longlong)(int)(local_268 * 4);
  _Var13 = SUB168(ZEXT816(8) * auVar8,0);
  if (SUB168(ZEXT816(8) * auVar8,8) != 0) {
    _Var13 = 0xffffffffffffffff;
  }
  local_1b0 = mem_OperatorNewThrowBuiltin(_Var13);
  auVar9._8_8_ = 0;
  auVar9._0_8_ = (longlong)(int)(local_268 * 3);
  _Var13 = SUB168(ZEXT816(8) * auVar9,0);
  if (SUB168(ZEXT816(8) * auVar9,8) != 0) {
    _Var13 = 0xffffffffffffffff;
  }
  local_1f8 = local_1b0;
  local_1d0 = mem_OperatorNewThrowBuiltin(_Var13);
  uVar22 = (ulonglong)(int)local_268;
  local_188 = puVar16 + uVar22;
  local_20c = 0;
  local_244 = 0;
  local_208 = pdVar14 + (int)(local_268 * local_268);
  local_1e0 = (longlong)(int)(local_238 * local_268 * local_268);
  local_1b0 = local_1b0 + uVar22;
  local_d8 = local_1b0 + uVar22;
  local_e0 = local_d8 + uVar22;
  local_e8 = local_1d0 + uVar22;
  lVar21 = *(longlong *)(this + 0x38);
  local_150 = local_e8 + uVar22;
  lVar4 = *(longlong *)(lVar21 + 8);
  local_1c0 = *(pme_DmpBlockManager **)(lVar4 + 0x48);
  local_1d8 = *(pme_DmpBlockManager **)(lVar4 + 0x50);
  this_00 = *(pme_DmpBlockManager **)(lVar4 + 0x38);
  this_01 = *(pme_DmpBlockManager **)(lVar4 + 0x40);
  local_168 = *(SMAEqsPmeSmpOperatorManager **)(lVar4 + 0x1c8);
  local_170 = *(SMAEqsPmeSmpOperatorManager **)(lVar4 + 0x1d0);
  local_178 = *(pme_DmpBlockManager **)(lVar4 + 0xd8);
  local_180 = *(pme_DmpBlockManager **)(lVar4 + 0xe0);
  piVar1 = (int *)(lVar19 * 0x68 + *(longlong *)(lVar4 + 0x1f0));
  local_c0 = *piVar1;
  iStack_bc = piVar1[1];
  iStack_b8 = piVar1[2];
  iStack_b4 = piVar1[3];
  local_214 = 0;
  local_210 = 0;
  if (0 < local_238) {
    while( true ) {
      local_240 = (double *)((ulonglong)local_240 & 0xffffffff00000000);
      uVar20 = (ulonglong)local_190;
      if (local_244 < local_238 + -1) {
        uVar20 = uVar22 & 0xffffffff;
      }
      local_264 = (uint)uVar20;
      local_230 = 0;
      if (0 < local_244) {
        local_248 = ((local_244 + 1) * local_244) / 2;
        local_234 = (1 - local_248) - local_c0;
        local_248 = local_248 + local_c0;
        while( true ) {
          iVar11 = local_230;
          iVar12 = local_248 + local_230;
          local_1c8 = iVar12;
          pdVar14 = pme_DmpBlockManager::AccessBlock
                              (local_1d8,iVar12,(int)uVar20 * (int)uVar22,param_3,false,0);
          local_118 = local_244;
          local_110 = local_264;
          local_100 = local_218;
          local_fc = 0;
          local_130 = (double *)0x0;
          local_148 = local_228;
          local_138 = local_208;
          local_108 = local_244 * local_268;
          local_128 = (double *)0x0;
          pdStack_120 = (double *)0x0;
          local_104 = iVar11 * local_268;
          local_10c = local_268;
          local_140 = pdVar14;
          local_114 = iVar11;
          pme_DmpBlockAssembleShiftNoaux
                    (-dVar2,local_268,(pme_DmpTargetBlockShift *)&local_148,local_160,local_1f0,
                     param_1,local_168,local_170,local_178,local_180,local_1a0,local_1a8,local_188,
                     param_3);
          pme_DmpBlockManager::ReleaseBlock(local_1d8,iVar12,param_3);
          pdVar17 = pme_DmpBlockManager::AccessBlock
                              (local_1c0,iVar12,local_264 * local_268,param_3,false,0);
          memcpy(pdVar17,local_228,(longlong)(int)(local_264 * local_268) << 3);
          local_254 = 1;
          local_250 = (double *)CONCAT44(local_250._4_4_,1);
          local_260 = local_264 * local_268;
          blac_daxpy(&local_260,&local_158,pdVar14,&local_250,pdVar17,&local_254);
          iVar12 = local_1c8;
          pme_DmpBlockManager::ReleaseBlock(local_1c0,local_1c8,param_3);
          iVar18 = 0;
          if (0 < iVar11) {
            iVar12 = ((local_234 + iVar12) * iVar11) / 2;
            local_254 = (1 - iVar12) - local_c0;
            local_258 = iVar12 + local_c0;
            do {
              iVar12 = local_258 + iVar18;
              if ((int)local_240 < iVar12 + local_254) {
                iVar23 = local_c0 + ((iVar12 + local_254) * iVar18) / 2 + iVar18;
                local_240 = pme_DmpBlockManager::AccessConstBlock(this_00,iVar23,param_3,0);
                local_200 = pme_DmpBlockManager::AccessConstBlock(this_01,iVar23,param_3,0);
                iVar24 = local_248 + iVar18;
                local_198 = pme_DmpBlockManager::AccessConstBlock(this_00,iVar24,param_3,0);
                local_220 = pme_DmpBlockManager::AccessConstBlock(this_01,iVar24,param_3,0);
                local_250._0_4_ = local_264;
                local_260 = local_268;
                iVar11 = (local_268 - 1) * local_268;
                if (iVar11 < 0) {
                  iVar11 = iVar11 + 1;
                }
                loadauxiliar_rowaux(local_198,local_240 + (iVar11 >> 1),
                                    (void *)((longlong)local_1b8 +
                                            (longlong)(int)(iVar18 * local_268 * local_268) * 8),
                                    &local_250,&local_260);
                local_250 = (double *)CONCAT44(local_250._4_4_,local_264);
                local_260 = local_268;
                iVar11 = (local_268 - 1) * local_268;
                if (iVar11 < 0) {
                  iVar11 = iVar11 + 1;
                }
                loadauxiliar_rowaux(local_220,local_200 + (iVar11 >> 1),
                                    (void *)((longlong)local_1b8 +
                                            ((int)(iVar18 * local_268 * local_268) + local_1e0) * 8)
                                    ,&local_250,&local_260);
                pme_DmpBlockManager::ReleaseBlock(this_00,iVar23,param_3);
                pme_DmpBlockManager::ReleaseBlock(this_01,iVar23,param_3);
                pme_DmpBlockManager::ReleaseBlock(this_00,iVar24,param_3);
                pme_DmpBlockManager::ReleaseBlock(this_01,iVar24,param_3);
                local_240 = (double *)CONCAT44(local_240._4_4_,local_254 + iVar12);
                pvVar15 = local_1b8;
                iVar11 = local_230;
              }
              pdVar14 = pme_DmpBlockManager::AccessConstBlock(this_00,iVar12,param_3,0);
              local_220 = (double *)0x3ff0000000000000;
              local_200 = (double *)0x3ff0000000000000;
              local_25c = 0x4e;
              local_25b[0] = 0x54;
              blac_dgemm(local_25b,&local_25c,&local_264,&local_268,&local_268,&local_200,
                         (void *)((longlong)pvVar15 +
                                 (longlong)(int)(iVar18 * local_268 * local_268) * 8),&local_268,
                         pdVar14,&local_268,&local_220,local_228,&local_264);
              pme_DmpBlockManager::ReleaseBlock(this_00,iVar12,param_3);
              pdVar14 = pme_DmpBlockManager::AccessConstBlock(this_01,iVar12,param_3,0);
              local_220 = (double *)0x3ff0000000000000;
              local_200 = (double *)0x3ff0000000000000;
              local_25b[0] = 0x4e;
              local_25c = 0x54;
              blac_dgemm(&local_25c,local_25b,&local_264,&local_268,&local_268,&local_200,
                         (void *)((longlong)pvVar15 +
                                 ((int)(iVar18 * local_268 * local_268) + local_1e0) * 8),&local_268
                         ,pdVar14,&local_268,&local_220,local_208,&local_264);
              pme_DmpBlockManager::ReleaseBlock(this_01,iVar12,param_3);
              iVar18 = iVar18 + 1;
              iVar12 = local_1c8;
            } while (iVar18 < iVar11);
          }
          iVar18 = ((local_234 + iVar12) * iVar11) / 2 + local_c0 + iVar11;
          local_250 = pme_DmpBlockManager::AccessConstBlock(this_00,iVar18,param_3,0);
          local_220 = pme_DmpBlockManager::AccessConstBlock(this_01,iVar18,param_3,0);
          iVar23 = (local_268 - 1) * local_268;
          if (iVar23 < 0) {
            iVar23 = iVar23 + 1;
          }
          pme_InvertDoubleDiagonals
                    (local_250 + (iVar23 >> 1),local_1f8,local_220 + (iVar23 >> 1),local_1b0,
                     local_268);
          local_258 = local_264;
          local_260 = local_268;
          iVar23 = (local_268 - 1) * local_268;
          if (iVar23 < 0) {
            iVar23 = iVar23 + 1;
          }
          tri_rectupdate(&local_260,&local_258,local_250,local_228,local_250 + (iVar23 >> 1),
                         local_1f8,
                         (void *)((longlong)pvVar15 +
                                 (longlong)(int)(iVar11 * local_268 * local_268) * 8));
          pme_DmpBlockManager::ReleaseBlock(this_00,iVar18,param_3);
          local_258 = local_264;
          local_260 = local_268;
          iVar23 = (local_268 - 1) * local_268;
          if (iVar23 < 0) {
            iVar23 = iVar23 + 1;
          }
          tri_rectupdate(&local_260,&local_258,local_220,local_208,local_220 + (iVar23 >> 1),
                         local_1b0,
                         (void *)((longlong)pvVar15 +
                                 ((int)(iVar11 * local_268 * local_268) + local_1e0) * 8));
          pme_DmpBlockManager::ReleaseBlock(this_01,iVar18,param_3);
          pdVar14 = pme_DmpBlockManager::AccessBlock
                              (this_00,iVar12,local_264 * local_268,param_3,false,0);
          CopyFactor(pdVar14,local_228,local_264,local_268);
          pme_DmpBlockManager::ReleaseBlock(this_00,iVar12,param_3);
          pdVar14 = pme_DmpBlockManager::AccessBlock
                              (this_01,iVar12,local_264 * local_268,param_3,false,0);
          CopyFactor(pdVar14,local_208,local_264,local_268);
          pme_DmpBlockManager::ReleaseBlock(this_01,iVar12,param_3);
          local_230 = iVar11 + 1;
          uVar20 = (ulonglong)local_264;
          if (local_244 <= local_230) break;
          uVar22 = (ulonglong)local_268;
        }
      }
      iVar11 = local_c0;
      iVar12 = local_244;
      local_234 = local_244 + 1;
      local_248 = (local_234 * local_244) / 2;
      local_254 = local_248 + local_c0 + local_244;
      pdVar14 = pme_DmpBlockManager::AccessBlock
                          (local_1d8,local_254,(int)((local_264 + 1) * local_264) / 2,param_3,false,
                           0);
      memset(local_1d0,0,(longlong)(int)(local_268 * 3) << 3);
      local_100 = local_218;
      local_130 = local_1d0;
      local_128 = local_e8;
      pdStack_120 = local_150;
      local_148 = local_228;
      local_138 = local_208;
      local_110 = local_264;
      local_10c = local_264;
      local_108 = iVar12 * local_268;
      local_fc = 1;
      local_140 = pdVar14;
      local_118 = iVar12;
      local_114 = iVar12;
      local_104 = local_108;
      pme_DmpBlockAssembleShiftNoaux
                (-dVar2,local_268,(pme_DmpTargetBlockShift *)&local_148,local_160,local_1f0,param_1,
                 local_168,local_170,local_178,local_180,local_1a0,local_1a8,local_188,param_3);
      pme_DmpBlockManager::ReleaseBlock(local_1d8,local_254,param_3);
      pdVar17 = pme_DmpBlockManager::AccessBlock
                          (local_1c0,local_254,(int)((local_264 + 1) * local_264) / 2,param_3,false,
                           0);
      memcpy(pdVar17,local_228,(longlong)((int)((local_264 + 1) * local_264) / 2) << 3);
      local_258 = 1;
      local_260 = 1;
      local_250 = (double *)CONCAT44(local_250._4_4_,(int)((local_264 + 1) * local_264) / 2);
      blac_daxpy(&local_250,&local_158,pdVar14,&local_260,pdVar17,&local_258);
      pme_DmpBlockManager::ReleaseBlock(local_1c0,local_254,param_3);
      if (0 < local_244) {
        iVar12 = local_248 + iVar11;
        local_230 = -(local_248 + iVar11);
        local_248 = (1 - iVar11) - local_248;
        do {
          iVar18 = local_230 + iVar12;
          if ((int)local_240 < local_248 + iVar12) {
            iVar23 = ((local_248 + iVar12) * iVar18) / 2 + iVar18 + iVar11;
            local_240._0_4_ = iVar23;
            local_220 = pme_DmpBlockManager::AccessConstBlock(this_00,iVar23,param_3,0);
            local_198 = pme_DmpBlockManager::AccessConstBlock(this_01,(int)local_240,param_3,0);
            local_200 = pme_DmpBlockManager::AccessConstBlock(this_00,iVar12,param_3,0);
            local_250 = pme_DmpBlockManager::AccessConstBlock(this_01,iVar12,param_3,0);
            local_260 = local_264;
            local_258 = local_268;
            iVar23 = (local_268 - 1) * local_268;
            if (iVar23 < 0) {
              iVar23 = iVar23 + 1;
            }
            loadauxiliar_rowaux(local_200,local_220 + (iVar23 >> 1),
                                (void *)((longlong)pvVar15 +
                                        (longlong)(int)(iVar18 * local_268 * local_268) * 8),
                                &local_260,&local_258);
            local_260 = local_264;
            local_258 = local_268;
            iVar23 = (local_268 - 1) * local_268;
            if (iVar23 < 0) {
              iVar23 = iVar23 + 1;
            }
            loadauxiliar_rowaux(local_250,local_198 + (iVar23 >> 1),
                                (void *)((longlong)pvVar15 +
                                        ((int)(iVar18 * local_268 * local_268) + local_1e0) * 8),
                                &local_260,&local_258);
            pme_DmpBlockManager::ReleaseBlock(this_00,(int)local_240,param_3);
            pme_DmpBlockManager::ReleaseBlock(this_01,(int)local_240,param_3);
            pme_DmpBlockManager::ReleaseBlock(this_00,iVar12,param_3);
            pme_DmpBlockManager::ReleaseBlock(this_01,iVar12,param_3);
            local_240 = (double *)CONCAT44(local_240._4_4_,local_248 + iVar12);
          }
          pdVar14 = pme_DmpBlockManager::AccessConstBlock(this_00,iVar12,param_3,0);
          local_250._0_4_ = local_264;
          local_260 = local_268;
          local_258 = 0;
          rect_triupdate(&local_250,&local_260,&local_258,pdVar14,
                         (void *)((longlong)pvVar15 +
                                 (longlong)(int)(iVar18 * local_268 * local_268) * 8),local_228);
          pme_DmpBlockManager::ReleaseBlock(this_00,iVar12,param_3);
          pdVar14 = pme_DmpBlockManager::AccessConstBlock(this_01,iVar12,param_3,0);
          local_250 = (double *)CONCAT44(local_250._4_4_,local_264);
          local_260 = local_268;
          local_258 = 0;
          rect_triupdate(&local_250,&local_260,&local_258,pdVar14,
                         (void *)((longlong)pvVar15 +
                                 ((int)(iVar18 * local_268 * local_268) + local_1e0) * 8),local_208)
          ;
          pme_DmpBlockManager::ReleaseBlock(this_01,iVar12,param_3);
          iVar12 = iVar12 + 1;
        } while (local_230 + iVar12 < local_244);
      }
      pdVar14 = local_228;
      local_1ec = 0;
      local_1e8[0] = 0;
      pme_DoubleSelim(local_264,local_228,local_208,local_d8,local_e0,local_1f8,local_1b0,local_150,
                      &local_1ec,local_1e8);
      uVar10 = local_264;
      iVar12 = CheckSingularity(this,local_1d0,local_1f8,local_264);
      local_20c = local_20c + iVar12;
      pme_AmsReductionExceptions::VerifyExceptions
                (local_d0,local_1d0,local_1f8,local_244 * local_268 + local_218,uVar10,param_3);
      iVar12 = local_254;
      local_214 = local_214 + local_1ec;
      local_210 = local_210 + local_1e8[0];
      pdVar17 = pme_DmpBlockManager::AccessBlock
                          (this_00,local_254,(int)((local_264 + 1) * local_264) / 2,param_3,false,0)
      ;
      CopyClique(pdVar17,pdVar14,local_264);
      pme_DmpBlockManager::ReleaseBlock(this_00,iVar12,param_3);
      pdVar17 = pme_DmpBlockManager::AccessBlock
                          (this_01,iVar12,(int)((local_264 + 1) * local_264) / 2,param_3,false,0);
      CopyClique(pdVar17,local_208,local_264);
      pme_DmpBlockManager::ReleaseBlock(this_01,iVar12,param_3);
      local_244 = local_234;
      if (local_238 <= local_234) break;
      uVar22 = (ulonglong)local_268;
    }
    lVar21 = *(longlong *)(this + 0x38);
  }
  *(int *)(*(longlong *)(lVar21 + 0x20) + 0x78 + local_c8) = local_214;
  *(int *)(*(longlong *)(*(longlong *)(this + 0x38) + 0x20) + 0x7c + local_c8) = local_210;
  *(int *)(*(longlong *)(*(longlong *)(this + 0x38) + 0x20) + 8 + local_c8) = local_20c;
  mem_Free(pdVar14);
  mem_Free(pvVar15);
  mem_Free(local_1a8);
  mem_Free(local_1a0);
  mem_Free(local_1f8);
  mem_Free(local_1d0);
  return;
}



// ===== 0x180037500  SMAEqsPmeKMShCliqueTask::PerformSubGenRetainedTask1 =====

/* private: void __cdecl SMAEqsPmeKMShCliqueTask::PerformSubGenRetainedTask1(int,int,int) __ptr64 */

void __thiscall
SMAEqsPmeKMShCliqueTask::PerformSubGenRetainedTask1
          (SMAEqsPmeKMShCliqueTask *this,int param_1,int param_2,int param_3)

{
  uint *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  longlong lVar6;
  undefined8 *puVar7;
  pme_DmpSource *ppVar8;
  pme_DmpBlockManager *this_00;
  pme_DmpBlockManager *this_01;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  int iVar11;
  int iVar12;
  int iVar13;
  __uint64 _Var14;
  uint *puVar15;
  pme_SourceAssemblyInfo *ppVar16;
  void *pvVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  longlong lVar21;
  int iVar22;
  int local_11c;
  double *local_d0;
  void *local_c8;
  int local_c0;
  int local_bc;
  int local_b8;
  int local_b4;
  int local_b0;
  int local_ac;
  undefined4 local_a8;
  undefined8 local_a4;
  double *local_98;
  void *local_90;
  int local_88;
  int local_84;
  int local_80;
  int local_7c;
  int local_78;
  int local_74;
  undefined4 local_70;
  undefined8 local_6c;
  pme_DmpBlockManager *local_60;
  SMAEqsPmeSmpOperatorManager *local_58;
  pme_DmpBlockManager *local_50;
  SMAEqsPmeSmpOperatorManager *local_48;
  
                    /* 0x37500  2046
                       ?PerformSubGenRetainedTask1@SMAEqsPmeKMShCliqueTask@@AEAAXHHH@Z */
  SMAEqsPmeKCliqueTask::CreateAux((SMAEqsPmeKCliqueTask *)this,param_1,param_2,param_3);
  lVar21 = (longlong)param_1 * 0xa8;
  iVar2 = *(int *)(*(longlong *)(this + 0x30) + 4);
  lVar6 = *(longlong *)(*(longlong *)(this + 0x38) + 0x20);
  uVar3 = *(undefined4 *)(lVar6 + 0x54 + lVar21);
  iVar4 = *(int *)(lVar6 + 0x34 + lVar21);
  iVar12 = (iVar2 + -1 + iVar4) / iVar2;
  puVar7 = *(undefined8 **)(*(longlong *)(this + 0x40) + (longlong)param_1 * 8);
  lVar6 = *(longlong *)(*(longlong *)(this + 0x38) + 8);
  ppVar8 = (pme_DmpSource *)*puVar7;
  uVar5 = *(uint *)(puVar7 + 1);
  this_00 = *(pme_DmpBlockManager **)(lVar6 + 0x70);
  this_01 = *(pme_DmpBlockManager **)(lVar6 + 0x68);
  auVar9._8_8_ = 0;
  auVar9._0_8_ = (longlong)(iVar2 * 2);
  _Var14 = SUB168(ZEXT816(4) * auVar9,0);
  if (SUB168(ZEXT816(4) * auVar9,8) != 0) {
    _Var14 = 0xffffffffffffffff;
  }
  puVar15 = mem_OperatorNewThrowBuiltin(_Var14);
  puVar1 = puVar15 + iVar2;
  ppVar16 = (pme_SourceAssemblyInfo *)mem_Malloc((longlong)((iVar2 + 1) / 2) << 4);
  auVar10._8_8_ = 0;
  auVar10._0_8_ = (longlong)iVar2;
  _Var14 = SUB168(ZEXT816(8) * auVar10,0);
  if (SUB168(ZEXT816(8) * auVar10,8) != 0) {
    _Var14 = 0xffffffffffffffff;
  }
  pvVar17 = mem_OperatorNewThrowBuiltin(_Var14);
  lVar6 = *(longlong *)(*(longlong *)(this + 0x38) + 8);
  local_58 = *(SMAEqsPmeSmpOperatorManager **)(lVar6 + 0x1c8);
  local_48 = *(SMAEqsPmeSmpOperatorManager **)(lVar6 + 0x1d0);
  local_60 = *(pme_DmpBlockManager **)(lVar6 + 0xd8);
  local_50 = *(pme_DmpBlockManager **)(lVar6 + 0xe0);
  if (0 < iVar12) {
    local_11c = 0;
    iVar19 = 0;
    do {
      iVar11 = iVar4 - (iVar12 + -1) * iVar2;
      if (iVar19 < iVar12 + -1) {
        iVar11 = iVar2;
      }
      if (0 < iVar19) {
        iVar18 = (iVar19 + 1) * iVar19;
        iVar22 = 0;
        iVar13 = iVar18 / 2;
        iVar18 = -(iVar18 / 2);
        do {
          local_d0 = pme_DmpBlockManager::AccessBlock(this_01,iVar13,iVar11 * iVar2,param_3,false,0)
          ;
          iVar20 = iVar18 + iVar13;
          local_b0 = local_11c;
          local_a4 = 0;
          local_c8 = (void *)0x0;
          local_c0 = iVar19;
          local_bc = iVar20;
          local_b8 = iVar11;
          local_b4 = iVar2;
          local_ac = iVar22;
          local_a8 = uVar3;
          pme_DmpBlockAssembleNoaux
                    (iVar2,(pme_DmpTargetBlock *)&local_d0,ppVar8,uVar5,param_1,local_58,local_60,
                     ppVar16,puVar15,puVar1,param_3);
          pme_DmpBlockManager::ReleaseBlock(this_01,iVar13,param_3);
          local_98 = pme_DmpBlockManager::AccessBlock(this_00,iVar13,iVar11 * iVar2,param_3,false,0)
          ;
          local_6c = 0;
          local_90 = (void *)0x0;
          local_78 = local_11c;
          local_88 = iVar19;
          local_84 = iVar20;
          local_80 = iVar11;
          local_7c = iVar2;
          local_74 = iVar22;
          local_70 = uVar3;
          pme_DmpBlockAssembleNoaux
                    (iVar2,(pme_DmpTargetBlock *)&local_98,ppVar8,uVar5,param_1,local_48,local_50,
                     ppVar16,puVar15,puVar1,param_3);
          pme_DmpBlockManager::ReleaseBlock(this_00,iVar13,param_3);
          iVar13 = iVar13 + 1;
          iVar22 = iVar22 + iVar2;
        } while (iVar18 + iVar13 < iVar19);
      }
      iVar18 = ((iVar11 + 1) * iVar11) / 2;
      iVar13 = iVar19 + 1;
      iVar22 = iVar13 * iVar19;
      if (iVar22 < 0) {
        iVar22 = iVar22 + 1;
      }
      iVar22 = (iVar22 >> 1) + iVar19;
      local_98 = pme_DmpBlockManager::AccessBlock(this_01,iVar22,iVar18,param_3,false,0);
      local_6c = 1;
      local_90 = pvVar17;
      local_88 = iVar19;
      local_84 = iVar19;
      local_80 = iVar11;
      local_7c = iVar11;
      local_78 = local_11c;
      local_74 = local_11c;
      local_70 = uVar3;
      pme_DmpBlockAssembleNoaux
                (iVar2,(pme_DmpTargetBlock *)&local_98,ppVar8,uVar5,param_1,local_58,local_60,
                 ppVar16,puVar15,puVar1,param_3);
      pme_DmpBlockManager::ReleaseBlock(this_01,iVar22,param_3);
      local_d0 = pme_DmpBlockManager::AccessBlock(this_00,iVar22,iVar18,param_3,false,0);
      local_a4 = 1;
      local_c8 = pvVar17;
      local_c0 = iVar19;
      local_bc = iVar19;
      local_b8 = iVar11;
      local_b4 = iVar11;
      local_b0 = local_11c;
      local_ac = local_11c;
      local_a8 = uVar3;
      pme_DmpBlockAssembleNoaux
                (iVar2,(pme_DmpTargetBlock *)&local_d0,ppVar8,uVar5,param_1,local_48,local_50,
                 ppVar16,puVar15,puVar1,param_3);
      pme_DmpBlockManager::ReleaseBlock(this_00,iVar22,param_3);
      local_11c = local_11c + iVar2;
      iVar19 = iVar13;
    } while (iVar13 < iVar12);
  }
  mem_Free(puVar15);
  mem_Free(ppVar16);
  mem_Free(pvVar17);
  return;
}



// ===== 0x1800379e0  SMAEqsPmeKMShCliqueTask::PerformSubGenRetainedTask2 =====

/* private: void __cdecl SMAEqsPmeKMShCliqueTask::PerformSubGenRetainedTask2(int,int,int) __ptr64 */

void __thiscall
SMAEqsPmeKMShCliqueTask::PerformSubGenRetainedTask2
          (SMAEqsPmeKMShCliqueTask *this,int param_1,int param_2,int param_3)

{
  double dVar1;
  undefined8 *puVar2;
  longlong lVar3;
  pme_DmpBlockManager *this_00;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  int iVar9;
  int iVar10;
  __uint64 _Var11;
  double *pdVar12;
  uint *puVar13;
  double *pdVar14;
  double *pdVar15;
  int iVar16;
  longlong lVar17;
  uint uVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  char *pcVar21;
  int iVar22;
  uint uVar23;
  int iVar24;
  uint uVar25;
  uint local_218;
  uint local_214;
  undefined1 local_210;
  undefined1 local_20f [3];
  uint local_20c;
  int local_208;
  uint local_204;
  int local_200;
  int local_1fc;
  int local_1f8;
  uint local_1f4;
  undefined8 local_1f0;
  int local_1e8;
  double *local_1e0;
  void *local_1d8;
  uint local_1d0;
  int local_1cc;
  pme_DmpBlockManager *local_1c8;
  pme_DmpBlockManager *local_1c0;
  double *local_1b8;
  uint *local_1b0;
  pme_SourceAssemblyInfo *local_1a8;
  void *local_1a0;
  uint local_198;
  uint *local_190;
  pme_DmpBlockManager *local_188;
  pme_DmpBlockManager *local_180;
  SMAEqsPmeSmpOperatorManager *local_178;
  SMAEqsPmeSmpOperatorManager *local_170;
  pme_DmpSource *local_168;
  double *local_160;
  double *local_158;
  double *local_150;
  double *local_148;
  void *local_140;
  void *local_138;
  double *pdStack_130;
  int local_128;
  int local_124;
  uint local_120;
  uint local_11c;
  int local_118;
  int local_114;
  int local_110;
  undefined8 local_10c;
  void *local_f8;
  double *local_f0;
  pme_AmsReductionExceptions *local_e8;
  longlong local_e0;
  uint local_d8;
  uint uStack_d4;
  uint uStack_d0;
  uint uStack_cc;
  
                    /* 0x379e0  2047
                       ?PerformSubGenRetainedTask2@SMAEqsPmeKMShCliqueTask@@AEAAXHHH@Z */
  lVar17 = (longlong)param_1;
  SMAEqsPmeKCliqueTask::CreateAux((SMAEqsPmeKCliqueTask *)this,param_1,param_2,param_3);
  local_e8 = pme_AmsDataHeavy::Exceptions(*(pme_AmsDataHeavy **)(this + 0x38));
  local_218 = *(uint *)(*(longlong *)(this + 0x30) + 4);
  dVar1 = *(double *)(*(longlong *)(this + 0x30) + 0x838);
  local_e0 = lVar17 * 0xa8;
  local_1e8 = *(int *)(*(longlong *)(*(longlong *)(this + 0x38) + 0x20) + 0x54 + local_e0);
  iVar24 = *(int *)(*(longlong *)(*(longlong *)(this + 0x38) + 0x20) + 0x34 + local_e0);
  iVar9 = (int)((local_218 - 1) + iVar24) / (int)local_218;
  uVar23 = iVar24 - (iVar9 + -1) * local_218;
  puVar2 = *(undefined8 **)(*(longlong *)(this + 0x40) + lVar17 * 8);
  local_168 = (pme_DmpSource *)*puVar2;
  local_1d0 = *(uint *)(puVar2 + 1);
  auVar4._8_8_ = 0;
  auVar4._0_8_ = (longlong)(int)(local_218 * local_218);
  _Var11 = SUB168(ZEXT816(8) * auVar4,0);
  if (SUB168(ZEXT816(8) * auVar4,8) != 0) {
    _Var11 = 0xffffffffffffffff;
  }
  local_1cc = iVar9;
  local_198 = uVar23;
  pdVar12 = mem_OperatorNewThrowBuiltin(_Var11);
  auVar5._8_8_ = 0;
  auVar5._0_8_ = (longlong)(int)(iVar9 * local_218 * local_218);
  _Var11 = SUB168(ZEXT816(8) * auVar5,0);
  if (SUB168(ZEXT816(8) * auVar5,8) != 0) {
    _Var11 = 0xffffffffffffffff;
  }
  local_1d8 = mem_OperatorNewThrowBuiltin(_Var11);
  auVar6._8_8_ = 0;
  auVar6._0_8_ = (longlong)(int)(local_218 * 2);
  _Var11 = SUB168(ZEXT816(4) * auVar6,0);
  if (SUB168(ZEXT816(4) * auVar6,8) != 0) {
    _Var11 = 0xffffffffffffffff;
  }
  puVar13 = mem_OperatorNewThrowBuiltin(_Var11);
  local_1b0 = puVar13;
  local_1a8 = (pme_SourceAssemblyInfo *)mem_Malloc((longlong)((int)(local_218 + 1) / 2) << 4);
  auVar7._8_8_ = 0;
  auVar7._0_8_ = (longlong)(int)(local_218 * 2);
  _Var11 = SUB168(ZEXT816(8) * auVar7,0);
  if (SUB168(ZEXT816(8) * auVar7,8) != 0) {
    _Var11 = 0xffffffffffffffff;
  }
  pdVar14 = mem_OperatorNewThrowBuiltin(_Var11);
  auVar8._8_8_ = 0;
  auVar8._0_8_ = (longlong)(int)(local_218 * 3);
  _Var11 = SUB168(ZEXT816(8) * auVar8,0);
  if (SUB168(ZEXT816(8) * auVar8,8) != 0) {
    _Var11 = 0xffffffffffffffff;
  }
  local_1b8 = pdVar14;
  local_1a0 = mem_OperatorNewThrowBuiltin(_Var11);
  uVar20 = (ulonglong)(int)local_218;
  local_190 = puVar13 + uVar20;
  local_f0 = pdVar14 + uVar20;
  local_f8 = (void *)((longlong)local_1a0 + uVar20 * 8);
  lVar3 = *(longlong *)(*(longlong *)(this + 0x38) + 8);
  local_160 = (double *)((longlong)local_f8 + uVar20 * 8);
  local_1c0 = *(pme_DmpBlockManager **)(lVar3 + 0x70);
  local_1c8 = *(pme_DmpBlockManager **)(lVar3 + 0x68);
  this_00 = *(pme_DmpBlockManager **)(lVar3 + 0x38);
  local_170 = *(SMAEqsPmeSmpOperatorManager **)(lVar3 + 0x1c8);
  local_178 = *(SMAEqsPmeSmpOperatorManager **)(lVar3 + 0x1d0);
  local_180 = *(pme_DmpBlockManager **)(lVar3 + 0xd8);
  local_188 = *(pme_DmpBlockManager **)(lVar3 + 0xe0);
  puVar13 = (uint *)(*(longlong *)(lVar3 + 0x1f0) + lVar17 * 0x68);
  local_d8 = *puVar13;
  uStack_d4 = puVar13[1];
  uStack_d0 = puVar13[2];
  uStack_cc = puVar13[3];
  local_1fc = 0;
  if (0 < local_1cc) {
    while( true ) {
      uVar19 = (ulonglong)uVar23;
      if (local_1fc < local_1cc + -1) {
        uVar19 = uVar20 & 0xffffffff;
      }
      iVar24 = 0;
      local_214 = (uint)uVar19;
      local_20c = 0;
      if (0 < local_1fc) {
        local_200 = ((local_1fc + 1) * local_1fc) / 2;
        local_204 = local_d8;
        local_1f8 = 1 - local_200;
        uVar23 = local_d8;
        while( true ) {
          iVar9 = local_200 + iVar24;
          pdVar14 = pme_DmpBlockManager::AccessBlock
                              (local_1c8,iVar9,(int)uVar19 * (int)uVar20,param_3,false,0);
          local_150 = pme_DmpBlockManager::AccessBlock
                                (local_1c0,iVar9,local_214 * local_218,param_3,false,0);
          local_120 = local_214;
          local_118 = local_1fc * local_218;
          local_114 = iVar24 * local_218;
          local_128 = local_1fc;
          local_138 = (void *)0x0;
          pdStack_130 = (double *)0x0;
          local_110 = local_1e8;
          local_11c = local_218;
          local_10c = 0;
          local_140 = (void *)0x0;
          local_158 = pdVar14;
          local_148 = pdVar12;
          local_124 = iVar24;
          pme_DmpBlockAssembleShiftNoaux
                    (dVar1,local_218,(pme_DmpTargetBlockShift *)&local_158,local_168,local_1d0,
                     param_1,local_170,local_178,local_180,local_188,local_1a8,local_1b0,local_190,
                     param_3);
          pme_DmpBlockManager::ReleaseBlock(local_1c0,iVar9,param_3);
          pme_DmpBlockManager::ReleaseBlock(local_1c8,iVar9,param_3);
          if (0 < iVar24) {
            iVar9 = (local_200 + iVar24 + local_1f8) * iVar24;
            if (iVar9 < 0) {
              iVar9 = iVar9 + 1;
            }
            local_208 = (iVar9 >> 1) + -1 + local_d8;
            uVar18 = 0;
            do {
              uVar25 = uVar18 + 1;
              if ((int)local_20c < (int)uVar25) {
                iVar16 = local_d8 + (int)(uVar25 * uVar18) / 2 + uVar18;
                local_1e0 = pme_DmpBlockManager::AccessConstBlock(this_00,iVar16,param_3,0);
                iVar9 = local_d8 + local_200 + uVar18;
                local_1f0 = CONCAT44(local_1f0._4_4_,iVar9);
                pdVar14 = pme_DmpBlockManager::AccessConstBlock(this_00,iVar9,param_3,0);
                local_1f4 = local_214;
                local_20c = local_218;
                iVar9 = (local_218 - 1) * local_218;
                if (iVar9 < 0) {
                  iVar9 = iVar9 + 1;
                }
                loadauxiliar_rowaux(pdVar14,local_1e0 + (iVar9 >> 1),
                                    (void *)((longlong)local_1d8 +
                                            (longlong)(int)(uVar18 * local_218 * local_218) * 8),
                                    &local_1f4,&local_20c);
                pme_DmpBlockManager::ReleaseBlock(this_00,iVar16,param_3);
                pme_DmpBlockManager::ReleaseBlock(this_00,(int)local_1f0,param_3);
                local_20c = uVar25;
              }
              iVar9 = uVar25 + local_208;
              pdVar14 = pme_DmpBlockManager::AccessConstBlock(this_00,iVar9,param_3,0);
              local_1e0 = (double *)0x3ff0000000000000;
              local_1f0 = 0x3ff0000000000000;
              local_210 = 0x4e;
              local_20f[0] = 0x54;
              blac_dgemm(local_20f,&local_210,&local_214,&local_218,&local_218,&local_1f0,
                         (void *)((longlong)local_1d8 +
                                 (longlong)(int)(uVar18 * local_218 * local_218) * 8),&local_218,
                         pdVar14,&local_218,&local_1e0,pdVar12,&local_214);
              pme_DmpBlockManager::ReleaseBlock(this_00,iVar9,param_3);
              uVar23 = local_d8;
              uVar18 = uVar25;
            } while ((int)uVar25 < iVar24);
          }
          iVar16 = local_200 + iVar24;
          local_208 = ((local_1f8 + iVar16) * iVar24) / 2 + uVar23 + iVar24;
          pdVar14 = pme_DmpBlockManager::AccessConstBlock(this_00,local_208,param_3,0);
          iVar9 = (local_218 - 1) * local_218;
          if (iVar9 < 0) {
            iVar9 = iVar9 + 1;
          }
          pme_InvertDiagonals(pdVar14 + (iVar9 >> 1),local_1b8,local_218);
          local_1f0 = CONCAT44(local_1f0._4_4_,local_214);
          local_1f4 = local_218;
          iVar9 = (local_218 - 1) * local_218;
          if (iVar9 < 0) {
            iVar9 = iVar9 + 1;
          }
          tri_rectupdate(&local_1f4,&local_1f0,pdVar14,pdVar12,pdVar14 + (iVar9 >> 1),local_1b8,
                         (void *)((longlong)local_1d8 +
                                 (longlong)(int)(iVar24 * local_218 * local_218) * 8));
          pme_DmpBlockManager::ReleaseBlock(this_00,local_208,param_3);
          iVar16 = iVar16 + local_204;
          pdVar14 = pme_DmpBlockManager::AccessBlock
                              (this_00,iVar16,local_214 * local_218,param_3,false,0);
          CopyFactor(pdVar14,pdVar12,local_214,local_218);
          pme_DmpBlockManager::ReleaseBlock(this_00,iVar16,param_3);
          uVar19 = (ulonglong)local_214;
          iVar24 = iVar24 + 1;
          if (local_1fc <= iVar24) break;
          uVar20 = (ulonglong)local_218;
        }
      }
      iVar9 = local_1fc;
      uVar23 = local_20c;
      local_200 = local_1fc + 1;
      iVar24 = (local_200 * local_1fc) / 2;
      local_1f0 = CONCAT44(local_1f0._4_4_,iVar24);
      iVar24 = iVar24 + local_1fc;
      local_208 = iVar24;
      pdVar14 = pme_DmpBlockManager::AccessBlock
                          (local_1c8,iVar24,(int)((local_214 + 1) * local_214) / 2,param_3,false,0);
      pdVar15 = pme_DmpBlockManager::AccessBlock
                          (local_1c0,iVar24,(int)((local_214 + 1) * local_214) / 2,param_3,false,0);
      memset(local_1a0,0,(longlong)(int)(local_218 * 3) << 3);
      local_110 = local_1e8;
      local_140 = local_1a0;
      local_138 = local_f8;
      pdStack_130 = local_160;
      local_120 = local_214;
      local_11c = local_214;
      local_118 = iVar9 * local_218;
      local_128 = iVar9;
      local_124 = iVar9;
      local_10c = 1;
      local_158 = pdVar14;
      local_150 = pdVar15;
      local_148 = pdVar12;
      local_114 = local_118;
      pme_DmpBlockAssembleShiftNoaux
                (dVar1,local_218,(pme_DmpTargetBlockShift *)&local_158,local_168,local_1d0,param_1,
                 local_170,local_178,local_180,local_188,local_1a8,local_1b0,local_190,param_3);
      iVar24 = local_208;
      local_204 = iVar9 * local_218;
      local_1e0 = *(double **)(*(longlong *)(this + 0x38) + 0xe0);
      if (local_1e0 != (double *)0x0) {
        iVar16 = 0;
        if (3 < (int)local_214) {
          pcVar21 = (char *)((longlong)local_1e0 + (longlong)(int)local_204 + 1);
          iVar22 = local_214 * 2 + -2;
          do {
            if (pcVar21[-1] != '\0') {
              iVar10 = ((iVar22 + 1) * iVar16) / 2 + iVar16;
              pdVar12[iVar10] = pdVar12[iVar10] + 1e+36;
            }
            iVar10 = (iVar16 + 1) * iVar22;
            if (iVar10 < 0) {
              iVar10 = iVar10 + 1;
            }
            if (*pcVar21 != '\0') {
              lVar17 = (longlong)((iVar10 >> 1) + iVar16);
              pdVar12[lVar17 + 1] = pdVar12[lVar17 + 1] + 1e+36;
            }
            iVar10 = (iVar22 + -1) * (iVar16 + 2);
            if (iVar10 < 0) {
              iVar10 = iVar10 + 1;
            }
            if (pcVar21[1] != '\0') {
              lVar17 = (longlong)((iVar10 >> 1) + iVar16);
              pdVar12[lVar17 + 2] = pdVar12[lVar17 + 2] + 1e+36;
            }
            iVar10 = (iVar22 + -2) * (iVar16 + 3);
            if (iVar10 < 0) {
              iVar10 = iVar10 + 1;
            }
            if (pcVar21[2] != '\0') {
              lVar17 = (longlong)((iVar10 >> 1) + iVar16);
              pdVar12[lVar17 + 3] = pdVar12[lVar17 + 3] + 1e+36;
            }
            pcVar21 = pcVar21 + 4;
            iVar16 = iVar16 + 4;
            iVar22 = iVar22 + -4;
          } while (iVar16 < (int)(local_214 - 3));
        }
        if (iVar16 < (int)local_214) {
          pcVar21 = (char *)((longlong)iVar16 + (longlong)(int)local_204 + (longlong)local_1e0);
          do {
            if (*pcVar21 != '\0') {
              iVar22 = (int)(((local_214 * 2 - iVar16) + -1) * iVar16) / 2 + iVar16;
              pdVar12[iVar22] = pdVar12[iVar22] + 1e+36;
            }
            pcVar21 = pcVar21 + 1;
            iVar16 = iVar16 + 1;
          } while (iVar16 < (int)local_214);
        }
      }
      pme_DmpBlockManager::ReleaseBlock(local_1c0,local_208,param_3);
      pme_DmpBlockManager::ReleaseBlock(local_1c8,iVar24,param_3);
      if (0 < iVar9) {
        local_20c = (1 - (int)local_1f0) - local_d8;
        iVar16 = local_d8 + (int)local_1f0;
        local_1f8 = -((int)local_1f0 + local_d8);
        do {
          uVar18 = local_20c + iVar16;
          iVar24 = local_1f8 + iVar16;
          if ((int)uVar23 < (int)uVar18) {
            iVar22 = iVar24 + (int)(iVar24 * uVar18) / 2 + local_d8;
            local_1e0 = pme_DmpBlockManager::AccessConstBlock(this_00,iVar22,param_3,0);
            pdVar14 = pme_DmpBlockManager::AccessConstBlock(this_00,iVar16,param_3,0);
            local_1f0 = CONCAT44(local_1f0._4_4_,local_214);
            local_204 = local_218;
            iVar9 = (local_218 - 1) * local_218;
            if (iVar9 < 0) {
              iVar9 = iVar9 + 1;
            }
            loadauxiliar_rowaux(pdVar14,local_1e0 + (iVar9 >> 1),
                                (void *)((longlong)local_1d8 +
                                        (longlong)(int)(iVar24 * local_218 * local_218) * 8),
                                &local_1f0,&local_204);
            pme_DmpBlockManager::ReleaseBlock(this_00,iVar22,param_3);
            pme_DmpBlockManager::ReleaseBlock(this_00,iVar16,param_3);
            uVar23 = uVar18;
          }
          pdVar14 = pme_DmpBlockManager::AccessConstBlock(this_00,iVar16,param_3,0);
          local_1f0 = CONCAT44(local_1f0._4_4_,local_218);
          local_1f4 = local_214;
          local_204 = 0;
          rect_triupdate(&local_1f4,&local_1f0,&local_204,pdVar14,
                         (void *)((longlong)local_1d8 +
                                 (longlong)(int)(iVar24 * local_218 * local_218) * 8),pdVar12);
          pme_DmpBlockManager::ReleaseBlock(this_00,iVar16,param_3);
          iVar16 = iVar16 + 1;
          iVar9 = local_1fc;
          iVar24 = local_208;
        } while (local_1f8 + iVar16 < local_1fc);
      }
      pdVar14 = local_1b8;
      pme_selim(local_214,pdVar12,local_f0,local_1b8);
      pme_AmsReductionExceptions::VerifyExceptions
                (local_e8,local_160,pdVar14,iVar9 * local_218 + local_1e8,local_214,param_3);
      iVar24 = iVar24 + local_d8;
      pdVar15 = pme_DmpBlockManager::AccessBlock
                          (this_00,iVar24,(int)((local_214 + 1) * local_214) / 2,param_3,false,0);
      CopyClique(pdVar15,pdVar12,local_214);
      pme_DmpBlockManager::ReleaseBlock(this_00,iVar24,param_3);
      local_1fc = local_200;
      if (local_1cc <= local_200) break;
      uVar20 = (ulonglong)local_218;
      uVar23 = local_198;
    }
  }
  *(undefined4 *)(*(longlong *)(*(longlong *)(this + 0x38) + 0x20) + 0x78 + local_e0) = 0;
  *(undefined4 *)(*(longlong *)(*(longlong *)(this + 0x38) + 0x20) + 0x7c + local_e0) = 0;
  mem_Free(pdVar12);
  mem_Free(local_1d8);
  mem_Free(local_1b0);
  mem_Free(local_1a8);
  mem_Free(pdVar14);
  mem_Free(local_1a0);
  return;
}



// ===== 0x180034790  SMAEqsPmeKMShCliqueTask::ApplyBoundaryConditions =====

/* private: void __cdecl SMAEqsPmeKMShCliqueTask::ApplyBoundaryConditions(double * __ptr64,int,int)
   __ptr64 */

void __thiscall
SMAEqsPmeKMShCliqueTask::ApplyBoundaryConditions
          (SMAEqsPmeKMShCliqueTask *this,double *param_1,int param_2,int param_3)

{
  longlong lVar1;
  int iVar2;
  longlong lVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  
                    /* 0x34790  810  ?ApplyBoundaryConditions@SMAEqsPmeKMShCliqueTask@@AEAAXPEANHH@Z
                       0x34790  811  ?ApplyBoundaryConditions@SMAEqsPmeKShFactorTask@@AEAAXPEANHH@Z
                        */
  lVar1 = *(longlong *)(*(longlong *)(this + 0x38) + 0xe0);
  if (lVar1 != 0) {
    iVar6 = 0;
    if (3 < param_2) {
      pcVar4 = (char *)((longlong)param_3 + 1 + lVar1);
      iVar5 = param_2 * 2 + -2;
      do {
        if (pcVar4[-1] != '\0') {
          iVar2 = ((iVar5 + 1) * iVar6) / 2 + iVar6;
          param_1[iVar2] = param_1[iVar2] + 1e+36;
        }
        iVar2 = (iVar6 + 1) * iVar5;
        if (iVar2 < 0) {
          iVar2 = iVar2 + 1;
        }
        if (*pcVar4 != '\0') {
          lVar3 = (longlong)((iVar2 >> 1) + iVar6);
          param_1[lVar3 + 1] = param_1[lVar3 + 1] + 1e+36;
        }
        iVar2 = (iVar5 + -1) * (iVar6 + 2);
        if (iVar2 < 0) {
          iVar2 = iVar2 + 1;
        }
        if (pcVar4[1] != '\0') {
          lVar3 = (longlong)((iVar2 >> 1) + iVar6);
          param_1[lVar3 + 2] = param_1[lVar3 + 2] + 1e+36;
        }
        iVar2 = (iVar5 + -2) * (iVar6 + 3);
        if (iVar2 < 0) {
          iVar2 = iVar2 + 1;
        }
        if (pcVar4[2] != '\0') {
          lVar3 = (longlong)((iVar2 >> 1) + iVar6);
          param_1[lVar3 + 3] = param_1[lVar3 + 3] + 1e+36;
        }
        pcVar4 = pcVar4 + 4;
        iVar6 = iVar6 + 4;
        iVar5 = iVar5 + -4;
      } while (iVar6 < param_2 + -3);
    }
    if (iVar6 < param_2) {
      pcVar4 = (char *)((longlong)iVar6 + (longlong)param_3 + lVar1);
      do {
        if (*pcVar4 != '\0') {
          iVar5 = (((param_2 * 2 - iVar6) + -1) * iVar6) / 2 + iVar6;
          param_1[iVar5] = param_1[iVar5] + 1e+36;
        }
        pcVar4 = pcVar4 + 1;
        iVar6 = iVar6 + 1;
      } while (iVar6 < param_2);
    }
  }
  return;
}

