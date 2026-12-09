// ===== 0x180039a80  SMAEqsPmeKShFactorTask::PerformTask =====

/* public: virtual void __cdecl SMAEqsPmeKShFactorTask::PerformTask(int,int,int) __ptr64 */

void __thiscall
SMAEqsPmeKShFactorTask::PerformTask
          (SMAEqsPmeKShFactorTask *this,int param_1,int param_2,int param_3)

{
  pme_AmsDataHeavy *this_00;
  undefined8 *puVar1;
  pme_DmpBlockManager *this_01;
  longlong *plVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  int iVar6;
  __uint64 _Var7;
  double *_Dst;
  double *pdVar8;
  double *pdVar9;
  int iVar10;
  longlong lVar11;
  undefined8 *puVar12;
  int iVar13;
  int iVar14;
  longlong lVar15;
  longlong lVar16;
  pme_DmpBlockManager *this_02;
  SMAEqsPmeKShFactorTask *pSVar17;
  char cVar18;
  int iVar19;
  SMAEqsPmeKShFactorTask *local_res8;
  uint local_res10 [2];
  int local_res18;
  uint local_118;
  uint local_114;
  int local_110;
  int local_10c;
  int local_108;
  int local_104;
  uint local_100 [2];
  void *local_f8;
  pme_DmpBlockManager *local_f0;
  pme_DmpBlockManager *local_e8;
  int local_e0;
  double *local_d8;
  double *local_d0;
  double local_c8;
  double *local_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  
                    /* 0x39a80  2059  ?PerformTask@SMAEqsPmeKShFactorTask@@UEAAXHHH@Z */
  lVar15 = (longlong)param_1;
  this_00 = *(pme_AmsDataHeavy **)(this + 0x38);
  lVar16 = lVar15 * 0xa8;
  local_c8 = *(double *)(lVar16 + 0x28 + *(longlong *)(this_00 + 0x20));
  if (local_c8 != 0.0) {
    if ((*(int *)(*(longlong *)(this + 0x30) + 0x840) == 2) &&
       (*(char *)(lVar16 + 4 + *(longlong *)(this_00 + 0x20)) == '\0')) {
      cVar18 = '\x01';
    }
    else {
      cVar18 = '\0';
    }
    local_res10[0] = CONCAT31(local_res10[0]._1_3_,cVar18);
    local_res8 = this;
    local_res18 = param_2;
    pme_AmsDataHeavy::Exceptions(this_00);
    local_114 = *(uint *)(*(longlong *)(this + 0x30) + 4);
    iVar13 = *(int *)(*(longlong *)(*(longlong *)(this + 0x38) + 0x20) + 0x34 + lVar16);
    local_110 = (int)((local_114 - 1) + iVar13) / (int)local_114 + -1;
    iVar6 = local_114 * local_110;
    auVar3._8_8_ = 0;
    auVar3._0_8_ = (longlong)(int)(local_114 * local_114);
    _Var7 = SUB168(ZEXT816(8) * auVar3,0);
    if (SUB168(ZEXT816(8) * auVar3,8) != 0) {
      _Var7 = 0xffffffffffffffff;
    }
    _Dst = mem_OperatorNewThrowBuiltin(_Var7);
    auVar4._8_8_ = 0;
    auVar4._0_8_ = (longlong)(int)(local_114 * local_114);
    _Var7 = SUB168(ZEXT816(8) * auVar4,0);
    if (SUB168(ZEXT816(8) * auVar4,8) != 0) {
      _Var7 = 0xffffffffffffffff;
    }
    local_f8 = mem_OperatorNewThrowBuiltin(_Var7);
    auVar5._8_8_ = 0;
    auVar5._0_8_ = (longlong)(int)(local_114 * 3);
    _Var7 = SUB168(ZEXT816(8) * auVar5,0);
    if (SUB168(ZEXT816(8) * auVar5,8) != 0) {
      _Var7 = 0xffffffffffffffff;
    }
    local_c0 = mem_OperatorNewThrowBuiltin(_Var7);
    local_d0 = (double *)(longlong)(int)local_114;
    iVar19 = 0;
    local_d8 = local_c0 + (longlong)local_d0;
    puVar1 = *(undefined8 **)(*(longlong *)(this + 0x38) + 8);
    if (cVar18 == '\0') {
      lVar16 = puVar1[0x3e];
      this_02 = (pme_DmpBlockManager *)puVar1[10];
      lVar11 = lVar15 * 0x68;
      puVar12 = (undefined8 *)(lVar16 + 0x10 + lVar11);
      local_a8 = *puVar12;
      uStack_a0 = puVar12[1];
      iVar19 = *(int *)(lVar16 + lVar11);
      puVar12 = (undefined8 *)(lVar16 + 0x20 + lVar11);
      local_98 = *puVar12;
      uStack_90 = puVar12[1];
      puVar12 = (undefined8 *)(lVar16 + 0x30 + lVar11);
      local_88 = *puVar12;
      uStack_80 = puVar12[1];
      puVar12 = (undefined8 *)(lVar16 + 0x40 + lVar11);
      local_78 = *puVar12;
      uStack_70 = puVar12[1];
      puVar12 = (undefined8 *)(lVar16 + 0x50 + lVar11);
      local_68 = *puVar12;
      uStack_60 = puVar12[1];
      local_58 = *(undefined8 *)(lVar16 + 0x60 + lVar11);
      puVar12 = puVar1;
    }
    else {
      this_02 = (pme_DmpBlockManager *)puVar1[0xe];
      puVar12 = puVar1 + 0xd;
    }
    this_01 = (pme_DmpBlockManager *)puVar1[9];
    local_f0 = (pme_DmpBlockManager *)*puVar12;
    puVar1 = (undefined8 *)(puVar1[0x3e] + lVar15 * 0x68);
    local_b8 = *puVar1;
    uStack_b0 = puVar1[1];
    plVar2 = *(longlong **)(*(longlong *)(this + 0x38) + 0x18);
    local_10c = *(int *)(*plVar2 + (longlong)local_res18 * 4);
    local_118 = iVar13 - iVar6;
    if (local_10c < local_110) {
      local_118 = local_114;
    }
    local_108 = *(int *)(plVar2[1] + (longlong)local_res18 * 4);
    local_110 = ((local_10c + 1) * local_10c) / 2;
    local_e8 = this_02;
    if (local_10c == local_108) {
      local_e0 = local_110 + local_10c;
      iVar19 = local_e0 + iVar19;
      pdVar8 = pme_DmpBlockManager::AccessConstBlock(local_f0,iVar19,param_3,0);
      pdVar9 = pme_DmpBlockManager::AccessConstBlock(this_02,iVar19,param_3,0);
      memcpy(_Dst,pdVar8,(longlong)((int)((local_118 + 1) * local_118) / 2) << 3);
      local_104 = 1;
      local_108 = 1;
      local_100[0] = (int)((local_118 + 1) * local_118) / 2;
      blac_daxpy(local_100,&local_c8,pdVar9,&local_108,_Dst,&local_104);
      pme_DmpBlockManager::ReleaseBlock(local_e8,iVar19,param_3);
      pme_DmpBlockManager::ReleaseBlock(local_f0,iVar19,param_3);
      iVar6 = 0;
      iVar13 = 0;
      if (0 < (int)local_118) {
        lVar15 = 0;
        do {
          lVar16 = (longlong)local_d0 + lVar15;
          lVar15 = lVar15 + 1;
          local_d8[lVar16] = _Dst[iVar6];
          iVar19 = local_118 - iVar13;
          iVar13 = iVar13 + 1;
          iVar6 = iVar6 + iVar19;
        } while (iVar13 < (int)local_118);
      }
      if ((char)local_res10[0] != '\0') {
        local_res10[0] = local_10c * local_114;
        local_res8 = *(SMAEqsPmeKShFactorTask **)(*(longlong *)(local_res8 + 0x38) + 0xe0);
        if (local_res8 != (SMAEqsPmeKShFactorTask *)0x0) {
          iVar13 = 0;
          if (3 < (int)local_118) {
            iVar6 = local_118 * 2;
            pSVar17 = local_res8 + (longlong)(int)local_res10[0] + 1;
            iVar19 = local_118 * 2 + -2;
            do {
              iVar6 = iVar6 + -4;
              if (pSVar17[-1] != (SMAEqsPmeKShFactorTask)0x0) {
                iVar14 = ((iVar19 + 1) * iVar13) / 2 + iVar13;
                _Dst[iVar14] = _Dst[iVar14] + 1e+36;
              }
              iVar14 = (iVar13 + 1) * iVar19;
              if (iVar14 < 0) {
                iVar14 = iVar14 + 1;
              }
              if (*pSVar17 != (SMAEqsPmeKShFactorTask)0x0) {
                lVar15 = (longlong)((iVar14 >> 1) + iVar13);
                _Dst[lVar15 + 1] = _Dst[lVar15 + 1] + 1e+36;
              }
              iVar14 = (iVar19 + -1) * (iVar13 + 2);
              if (iVar14 < 0) {
                iVar14 = iVar14 + 1;
              }
              if (pSVar17[1] != (SMAEqsPmeKShFactorTask)0x0) {
                lVar15 = (longlong)((iVar14 >> 1) + iVar13);
                _Dst[lVar15 + 2] = _Dst[lVar15 + 2] + 1e+36;
              }
              iVar14 = (iVar13 + 3) * iVar6;
              if (iVar14 < 0) {
                iVar14 = iVar14 + 1;
              }
              if (pSVar17[2] != (SMAEqsPmeKShFactorTask)0x0) {
                lVar15 = (longlong)((iVar14 >> 1) + iVar13);
                _Dst[lVar15 + 3] = _Dst[lVar15 + 3] + 1e+36;
              }
              pSVar17 = pSVar17 + 4;
              iVar13 = iVar13 + 4;
              iVar19 = iVar19 + -4;
            } while (iVar13 < (int)(local_118 - 3));
          }
          if (iVar13 < (int)local_118) {
            pSVar17 = local_res8 + (longlong)(int)local_res10[0] + (longlong)iVar13;
            do {
              if (*pSVar17 != (SMAEqsPmeKShFactorTask)0x0) {
                iVar6 = (int)(((local_118 * 2 - iVar13) + -1) * iVar13) / 2 + iVar13;
                _Dst[iVar6] = _Dst[iVar6] + 1e+36;
              }
              pSVar17 = pSVar17 + 1;
              iVar13 = iVar13 + 1;
            } while (iVar13 < (int)local_118);
          }
        }
      }
      iVar13 = 0;
      if (0 < local_10c) {
        iVar6 = (1 - local_110) - (int)local_b8;
        local_104 = local_110 + (int)local_b8;
        do {
          iVar19 = local_104 + iVar13;
          local_100[0] = ((iVar19 + iVar6) * iVar13) / 2 + (int)local_b8 + iVar13;
          local_d0 = pme_DmpBlockManager::AccessConstBlock(this_01,local_100[0],param_3,0);
          pdVar8 = pme_DmpBlockManager::AccessConstBlock(this_01,iVar19,param_3,0);
          local_res8._0_4_ = local_118;
          local_res10[0] = local_114;
          iVar14 = (local_114 - 1) * local_114;
          if (iVar14 < 0) {
            iVar14 = iVar14 + 1;
          }
          loadauxiliar_rowaux(pdVar8,local_d0 + (iVar14 >> 1),local_f8,&local_res8,local_res10);
          pme_DmpBlockManager::ReleaseBlock(this_01,local_100[0],param_3);
          local_res8 = (SMAEqsPmeKShFactorTask *)CONCAT44(local_res8._4_4_,local_114);
          local_100[0] = local_118;
          local_res10[0] = 0;
          rect_triupdate(local_100,&local_res8,local_res10,pdVar8,local_f8,_Dst);
          pme_DmpBlockManager::ReleaseBlock(this_01,iVar19,param_3);
          iVar13 = iVar13 + 1;
        } while (iVar13 < local_10c);
      }
      pdVar8 = local_c0;
      pme_selim(local_118,_Dst,local_d8,local_c0);
      iVar13 = local_e0 + (int)local_b8;
      pdVar9 = pme_DmpBlockManager::AccessBlock
                         (this_01,iVar13,(int)((local_118 + 1) * local_118) / 2,param_3,false,0);
      CopyClique(pdVar9,_Dst,local_118);
    }
    else {
      local_104 = local_110 + local_108;
      iVar19 = local_104 + iVar19;
      pdVar8 = pme_DmpBlockManager::AccessConstBlock(local_f0,iVar19,param_3,0);
      pdVar9 = pme_DmpBlockManager::AccessConstBlock(this_02,iVar19,param_3,0);
      memcpy(_Dst,pdVar8,(longlong)(int)(local_118 * local_114) << 3);
      local_10c = local_118 * local_114;
      local_res10[0] = 1;
      local_res8 = (SMAEqsPmeKShFactorTask *)CONCAT44(local_res8._4_4_,1);
      blac_daxpy(&local_10c,&local_c8,pdVar9,&local_res8,_Dst,local_res10);
      pme_DmpBlockManager::ReleaseBlock(local_e8,iVar19,param_3);
      pme_DmpBlockManager::ReleaseBlock(local_f0,iVar19,param_3);
      local_10c = local_108 + 1;
      if (0 < local_108) {
        iVar6 = (local_10c * local_108) / 2;
        local_110 = local_110 - iVar6;
        iVar19 = (1 - iVar6) - (int)local_b8;
        iVar13 = iVar6 + (int)local_b8;
        iVar6 = iVar6 + (int)local_b8;
        do {
          iVar14 = -iVar13 + iVar6;
          iVar14 = (int)local_b8 + ((iVar6 + iVar19) * iVar14) / 2 + iVar14;
          local_f0 = (pme_DmpBlockManager *)
                     pme_DmpBlockManager::AccessConstBlock(this_01,iVar14,param_3,0);
          pdVar8 = pme_DmpBlockManager::AccessConstBlock(this_01,local_110 + iVar6,param_3,0);
          local_res8 = (SMAEqsPmeKShFactorTask *)CONCAT44(local_res8._4_4_,local_118);
          local_res10[0] = local_114;
          iVar10 = (local_114 - 1) * local_114;
          if (iVar10 < 0) {
            iVar10 = iVar10 + 1;
          }
          loadauxiliar_rowaux(pdVar8,local_f0 + (longlong)(iVar10 >> 1) * 8,local_f8,&local_res8,
                              local_res10);
          pme_DmpBlockManager::ReleaseBlock(this_01,local_110 + iVar6,param_3);
          pme_DmpBlockManager::ReleaseBlock(this_01,iVar14,param_3);
          pdVar8 = pme_DmpBlockManager::AccessConstBlock(this_01,iVar6,param_3,0);
          local_f0 = (pme_DmpBlockManager *)0x3ff0000000000000;
          local_e8 = (pme_DmpBlockManager *)0x3ff0000000000000;
          local_res10[0] = CONCAT31(local_res10[0]._1_3_,0x4e);
          local_res8 = (SMAEqsPmeKShFactorTask *)CONCAT71(local_res8._1_7_,0x54);
          blac_dgemm(&local_res8,local_res10,&local_118,&local_114,&local_114,&local_e8,local_f8,
                     &local_114,pdVar8,&local_114,&local_f0,_Dst,&local_118);
          pme_DmpBlockManager::ReleaseBlock(this_01,iVar6,param_3);
          iVar6 = iVar6 + 1;
        } while (-iVar13 + iVar6 < local_108);
      }
      iVar13 = (int)local_b8;
      iVar6 = (int)local_b8 + (local_10c * local_108) / 2 + local_108;
      pdVar9 = pme_DmpBlockManager::AccessConstBlock(this_01,iVar6,param_3,0);
      pdVar8 = local_d8;
      pme_InvertDiagonals(pdVar9 + (int)((local_114 - 1) * local_114) / 2,local_d8,local_114);
      local_res10[0] = local_118;
      local_res8 = (SMAEqsPmeKShFactorTask *)CONCAT44(local_res8._4_4_,local_114);
      tri_rectupdate(&local_res8,local_res10,pdVar9,_Dst,
                     pdVar9 + (int)((local_114 - 1) * local_114) / 2,pdVar8,local_f8);
      pme_DmpBlockManager::ReleaseBlock(this_01,iVar6,param_3);
      iVar13 = local_104 + iVar13;
      pdVar8 = pme_DmpBlockManager::AccessBlock
                         (this_01,iVar13,local_118 * local_114,param_3,false,0);
      CopyFactor(pdVar8,_Dst,local_118,local_114);
      pdVar8 = local_c0;
    }
    pme_DmpBlockManager::ReleaseBlock(this_01,iVar13,param_3);
    mem_Free(pdVar8);
    mem_Free(local_f8);
    mem_Free(_Dst);
  }
  return;
}



// ===== 0x180038650  SMAEqsPmeKMShCliqueTask::PerformTask =====

/* public: virtual void __cdecl SMAEqsPmeKMShCliqueTask::PerformTask(int,int,int) __ptr64 */

void __thiscall
SMAEqsPmeKMShCliqueTask::PerformTask
          (SMAEqsPmeKMShCliqueTask *this,int param_1,int param_2,int param_3)

{
  int iVar1;
  
                    /* 0x38650  2058  ?PerformTask@SMAEqsPmeKMShCliqueTask@@UEAAXHHH@Z */
  iVar1 = *(int *)(*(longlong *)(this + 0x30) + 0x840);
  if (iVar1 == 0) {
    if (*(char *)(*(longlong *)(this + 0x30) + 1) != '\0') {
      PerformZeroShiftNormalTask(this,param_1,param_2,param_3);
      return;
    }
    PerformNormalTask(this,param_1,param_2,param_3);
    return;
  }
  if (*(char *)((longlong)param_1 * 0xa8 + 4 + *(longlong *)(*(longlong *)(this + 0x38) + 0x20)) !=
      '\0') {
    PerformSubGenNormalTask(this,param_1,param_2,param_3);
    return;
  }
  if (iVar1 == 1) {
    PerformSubGenRetainedTask1(this,param_1,param_2,param_3);
    return;
  }
  if (iVar1 == 2) {
    PerformSubGenRetainedTask2(this,param_1,param_2,param_3);
    return;
  }
  return;
}



// ===== 0x1800386b0  SMAEqsPmeKMShCliqueTask::PerformZeroShiftNormalTask =====

/* private: void __cdecl SMAEqsPmeKMShCliqueTask::PerformZeroShiftNormalTask(int,int,int) __ptr64 */

void __thiscall
SMAEqsPmeKMShCliqueTask::PerformZeroShiftNormalTask
          (SMAEqsPmeKMShCliqueTask *this,int param_1,int param_2,int param_3)

{
  double dVar1;
  longlong lVar2;
  undefined8 *puVar3;
  pme_DmpBlockManager *this_00;
  pme_DmpBlockManager *this_01;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  int iVar11;
  int iVar12;
  __uint64 _Var13;
  double *pdVar14;
  void *pvVar15;
  uint *puVar16;
  double *pdVar17;
  double *pdVar18;
  int iVar19;
  longlong lVar20;
  uint uVar21;
  ulonglong uVar22;
  longlong lVar23;
  ulonglong uVar24;
  int iVar25;
  int iVar26;
  uint local_278;
  uint local_274;
  uint local_270;
  undefined1 local_26c;
  undefined1 local_26b [3];
  uint local_268;
  int local_264;
  double *local_260;
  int local_258;
  int local_254;
  int local_250;
  double *local_248;
  int local_240;
  int local_23c;
  double *local_238;
  double *local_230;
  double *local_228;
  int local_220;
  int local_21c;
  int local_218;
  int local_214;
  double *local_210;
  uint local_208;
  int local_204;
  int local_200 [2];
  longlong local_1f8;
  double *local_1f0;
  pme_DmpBlockManager *local_1e8;
  double *local_1e0;
  double *local_1d8;
  int local_1d0;
  double *local_1c8;
  pme_DmpBlockManager *local_1c0;
  void *local_1b8;
  double *local_1b0;
  double *local_1a8;
  uint *local_1a0;
  pme_SourceAssemblyInfo *local_198;
  double *local_190;
  uint local_188;
  uint *local_180;
  pme_DmpBlockManager *local_178;
  pme_DmpBlockManager *local_170;
  SMAEqsPmeSmpOperatorManager *local_168;
  SMAEqsPmeSmpOperatorManager *local_160;
  pme_DmpSource *local_158;
  undefined8 local_150;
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
  undefined8 local_c0;
  undefined8 uStack_b8;
  
                    /* 0x386b0  2116
                       ?PerformZeroShiftNormalTask@SMAEqsPmeKMShCliqueTask@@AEAAXHHH@Z */
  lVar20 = (longlong)param_1;
  SMAEqsPmeKCliqueTask::CreateAux((SMAEqsPmeKCliqueTask *)this,param_1,param_2,param_3);
  local_d0 = pme_AmsDataHeavy::Exceptions(*(pme_AmsDataHeavy **)(this + 0x38));
  local_c8 = lVar20 * 0xa8;
  local_278 = *(uint *)(*(longlong *)(this + 0x30) + 4);
  dVar1 = *(double *)(*(longlong *)(*(longlong *)(this + 0x38) + 0x20) + 0x18 + local_c8);
  local_150 = 0;
  lVar2 = *(longlong *)(*(longlong *)(this + 0x38) + 0x20);
  local_220 = *(int *)(lVar2 + 0x54 + local_c8);
  iVar12 = *(int *)(lVar2 + 0x34 + local_c8);
  iVar11 = (int)((local_278 - 1) + iVar12) / (int)local_278;
  local_188 = iVar12 - (iVar11 + -1) * local_278;
  puVar3 = *(undefined8 **)(*(longlong *)(this + 0x40) + lVar20 * 8);
  local_158 = (pme_DmpSource *)*puVar3;
  local_208 = *(uint *)(puVar3 + 1);
  auVar4._8_8_ = 0;
  auVar4._0_8_ = (longlong)(int)(local_278 * local_278 * 2);
  _Var13 = SUB168(ZEXT816(8) * auVar4,0);
  if (SUB168(ZEXT816(8) * auVar4,8) != 0) {
    _Var13 = 0xffffffffffffffff;
  }
  local_240 = iVar11;
  pdVar14 = mem_OperatorNewThrowBuiltin(_Var13);
  auVar5._8_8_ = 0;
  auVar5._0_8_ = (longlong)(int)(iVar11 * local_278 * local_278 * 2);
  _Var13 = SUB168(ZEXT816(8) * auVar5,0);
  if (SUB168(ZEXT816(8) * auVar5,8) != 0) {
    _Var13 = 0xffffffffffffffff;
  }
  local_238 = pdVar14;
  pvVar15 = mem_OperatorNewThrowBuiltin(_Var13);
  auVar6._8_8_ = 0;
  auVar6._0_8_ = (longlong)(int)(local_278 * 2);
  _Var13 = SUB168(ZEXT816(4) * auVar6,0);
  if (SUB168(ZEXT816(4) * auVar6,8) != 0) {
    _Var13 = 0xffffffffffffffff;
  }
  local_1b8 = pvVar15;
  puVar16 = mem_OperatorNewThrowBuiltin(_Var13);
  local_1a0 = puVar16;
  local_198 = (pme_SourceAssemblyInfo *)mem_Malloc((longlong)((int)(local_278 + 1) / 2) << 4);
  auVar7._8_8_ = 0;
  auVar7._0_8_ = (longlong)(int)(local_278 * 4);
  _Var13 = SUB168(ZEXT816(8) * auVar7,0);
  if (SUB168(ZEXT816(8) * auVar7,8) != 0) {
    _Var13 = 0xffffffffffffffff;
  }
  pdVar17 = mem_OperatorNewThrowBuiltin(_Var13);
  auVar8._8_8_ = 0;
  auVar8._0_8_ = (longlong)(int)(local_278 * 3);
  _Var13 = SUB168(ZEXT816(8) * auVar8,0);
  if (SUB168(ZEXT816(8) * auVar8,8) != 0) {
    _Var13 = 0xffffffffffffffff;
  }
  local_1e0 = pdVar17;
  local_1d8 = mem_OperatorNewThrowBuiltin(_Var13);
  auVar9._8_8_ = 0;
  auVar9._0_8_ = (longlong)iVar12;
  _Var13 = SUB168(ZEXT816(8) * auVar9,0);
  if (SUB168(ZEXT816(8) * auVar9,8) != 0) {
    _Var13 = 0xffffffffffffffff;
  }
  local_1b0 = mem_OperatorNewThrowBuiltin(_Var13);
  auVar10._8_8_ = 0;
  auVar10._0_8_ = (longlong)iVar12;
  _Var13 = SUB168(ZEXT816(8) * auVar10,0);
  if (SUB168(ZEXT816(8) * auVar10,8) != 0) {
    _Var13 = 0xffffffffffffffff;
  }
  local_1a8 = mem_OperatorNewThrowBuiltin(_Var13);
  uVar24 = (ulonglong)(int)local_278;
  local_180 = puVar16 + uVar24;
  lVar23 = *(longlong *)(this + 0x38);
  local_228 = pdVar14 + (int)(local_278 * local_278);
  local_1f8 = (longlong)(int)(local_240 * local_278 * local_278);
  local_1f0 = pdVar17 + uVar24;
  local_d8 = local_1f0 + uVar24;
  local_e0 = local_d8 + uVar24;
  local_e8 = local_1d8 + uVar24;
  local_1c8 = local_e8 + uVar24;
  lVar2 = *(longlong *)(lVar23 + 8);
  local_1c0 = *(pme_DmpBlockManager **)(lVar2 + 0x48);
  local_1e8 = *(pme_DmpBlockManager **)(lVar2 + 0x50);
  this_00 = *(pme_DmpBlockManager **)(lVar2 + 0x38);
  this_01 = *(pme_DmpBlockManager **)(lVar2 + 0x40);
  local_160 = *(SMAEqsPmeSmpOperatorManager **)(lVar2 + 0x1c8);
  local_168 = *(SMAEqsPmeSmpOperatorManager **)(lVar2 + 0x1d0);
  local_170 = *(pme_DmpBlockManager **)(lVar2 + 0xd8);
  local_178 = *(pme_DmpBlockManager **)(lVar2 + 0xe0);
  local_254 = 0;
  puVar3 = (undefined8 *)(*(longlong *)(lVar2 + 0x1f0) + lVar20 * 0x68);
  local_c0 = *puVar3;
  uStack_b8 = puVar3[1];
  local_21c = 0;
  local_218 = 0;
  local_214 = 0;
  pdVar17 = local_1e0;
  if (0 < local_240) {
    while( true ) {
      local_248 = (double *)((ulonglong)local_248 & 0xffffffff00000000);
      uVar22 = (ulonglong)local_188;
      if (local_254 < local_240 + -1) {
        uVar22 = uVar24 & 0xffffffff;
      }
      local_274 = (uint)uVar22;
      local_250 = 0;
      if (0 < local_254) {
        local_258 = ((local_254 + 1) * local_254) / 2;
        local_23c = (1 - local_258) - (int)local_c0;
        local_258 = local_258 + (int)local_c0;
        while( true ) {
          iVar11 = local_250;
          iVar12 = local_258 + local_250;
          local_1d0 = iVar12;
          pdVar14 = pme_DmpBlockManager::AccessBlock
                              (local_1e8,iVar12,(int)uVar22 * (int)uVar24,param_3,false,0);
          local_118 = local_254;
          local_110 = local_274;
          local_100 = local_220;
          local_fc = 0;
          local_130 = (double *)0x0;
          local_148 = local_238;
          local_138 = local_228;
          local_108 = local_254 * local_278;
          local_128 = (double *)0x0;
          pdStack_120 = (double *)0x0;
          local_104 = iVar11 * local_278;
          local_10c = local_278;
          local_140 = pdVar14;
          local_114 = iVar11;
          pme_DmpBlockAssembleShiftNoaux
                    (-dVar1,local_278,(pme_DmpTargetBlockShift *)&local_148,local_158,local_208,
                     param_1,local_160,local_168,local_170,local_178,local_198,local_1a0,local_180,
                     param_3);
          pme_DmpBlockManager::ReleaseBlock(local_1e8,iVar12,param_3);
          pdVar17 = pme_DmpBlockManager::AccessBlock
                              (local_1c0,iVar12,local_274 * local_278,param_3,false,0);
          memcpy(pdVar17,local_238,(longlong)(int)(local_274 * local_278) << 3);
          local_264 = 1;
          local_260 = (double *)CONCAT44(local_260._4_4_,1);
          local_270 = local_274 * local_278;
          blac_daxpy(&local_270,&local_150,pdVar14,&local_260,pdVar17,&local_264);
          iVar12 = local_1d0;
          pme_DmpBlockManager::ReleaseBlock(local_1c0,local_1d0,param_3);
          iVar19 = 0;
          if (0 < iVar11) {
            iVar12 = ((local_23c + iVar12) * iVar11) / 2;
            local_264 = (1 - (int)local_c0) - iVar12;
            local_268 = iVar12 + (int)local_c0;
            do {
              iVar12 = local_268 + iVar19;
              if ((int)local_248 < iVar12 + local_264) {
                iVar25 = (int)local_c0 + ((iVar12 + local_264) * iVar19) / 2 + iVar19;
                local_248 = pme_DmpBlockManager::AccessConstBlock(this_00,iVar25,param_3,0);
                local_210 = pme_DmpBlockManager::AccessConstBlock(this_01,iVar25,param_3,0);
                iVar26 = local_258 + iVar19;
                local_190 = pme_DmpBlockManager::AccessConstBlock(this_00,iVar26,param_3,0);
                local_230 = pme_DmpBlockManager::AccessConstBlock(this_01,iVar26,param_3,0);
                local_260._0_4_ = local_274;
                local_270 = local_278;
                iVar11 = (local_278 - 1) * local_278;
                if (iVar11 < 0) {
                  iVar11 = iVar11 + 1;
                }
                loadauxiliar_rowaux(local_190,local_248 + (iVar11 >> 1),
                                    (void *)((longlong)local_1b8 +
                                            (longlong)(int)(iVar19 * local_278 * local_278) * 8),
                                    &local_260,&local_270);
                local_260 = (double *)CONCAT44(local_260._4_4_,local_274);
                local_270 = local_278;
                iVar11 = (local_278 - 1) * local_278;
                if (iVar11 < 0) {
                  iVar11 = iVar11 + 1;
                }
                loadauxiliar_rowaux(local_230,local_210 + (iVar11 >> 1),
                                    (void *)((longlong)local_1b8 +
                                            ((int)(iVar19 * local_278 * local_278) + local_1f8) * 8)
                                    ,&local_260,&local_270);
                pme_DmpBlockManager::ReleaseBlock(this_00,iVar25,param_3);
                pme_DmpBlockManager::ReleaseBlock(this_01,iVar25,param_3);
                pme_DmpBlockManager::ReleaseBlock(this_00,iVar26,param_3);
                pme_DmpBlockManager::ReleaseBlock(this_01,iVar26,param_3);
                local_248 = (double *)CONCAT44(local_248._4_4_,local_264 + iVar12);
                pvVar15 = local_1b8;
                iVar11 = local_250;
              }
              pdVar14 = pme_DmpBlockManager::AccessConstBlock(this_00,iVar12,param_3,0);
              local_230 = (double *)0x3ff0000000000000;
              local_210 = (double *)0x3ff0000000000000;
              local_26c = 0x4e;
              local_26b[0] = 0x54;
              blac_dgemm(local_26b,&local_26c,&local_274,&local_278,&local_278,&local_210,
                         (void *)((longlong)pvVar15 +
                                 (longlong)(int)(iVar19 * local_278 * local_278) * 8),&local_278,
                         pdVar14,&local_278,&local_230,local_238,&local_274);
              pme_DmpBlockManager::ReleaseBlock(this_00,iVar12,param_3);
              pdVar14 = pme_DmpBlockManager::AccessConstBlock(this_01,iVar12,param_3,0);
              local_230 = (double *)0x3ff0000000000000;
              local_210 = (double *)0x3ff0000000000000;
              local_26b[0] = 0x4e;
              local_26c = 0x54;
              blac_dgemm(&local_26c,local_26b,&local_274,&local_278,&local_278,&local_210,
                         (void *)((longlong)pvVar15 +
                                 ((int)(iVar19 * local_278 * local_278) + local_1f8) * 8),&local_278
                         ,pdVar14,&local_278,&local_230,local_228,&local_274);
              pme_DmpBlockManager::ReleaseBlock(this_01,iVar12,param_3);
              iVar19 = iVar19 + 1;
              iVar12 = local_1d0;
            } while (iVar19 < iVar11);
          }
          iVar19 = ((local_23c + iVar12) * iVar11) / 2 + (int)local_c0 + iVar11;
          local_260 = pme_DmpBlockManager::AccessConstBlock(this_00,iVar19,param_3,0);
          local_230 = pme_DmpBlockManager::AccessConstBlock(this_01,iVar19,param_3,0);
          iVar25 = (local_278 - 1) * local_278;
          if (iVar25 < 0) {
            iVar25 = iVar25 + 1;
          }
          pme_InvertDoubleDiagonals
                    (local_260 + (iVar25 >> 1),local_1e0,local_230 + (iVar25 >> 1),local_1f0,
                     local_278);
          local_268 = local_274;
          local_270 = local_278;
          iVar25 = (local_278 - 1) * local_278;
          if (iVar25 < 0) {
            iVar25 = iVar25 + 1;
          }
          tri_rectupdate(&local_270,&local_268,local_260,local_238,local_260 + (iVar25 >> 1),
                         local_1e0,
                         (void *)((longlong)pvVar15 +
                                 (longlong)(int)(iVar11 * local_278 * local_278) * 8));
          pme_DmpBlockManager::ReleaseBlock(this_00,iVar19,param_3);
          local_268 = local_274;
          local_270 = local_278;
          iVar25 = (local_278 - 1) * local_278;
          if (iVar25 < 0) {
            iVar25 = iVar25 + 1;
          }
          tri_rectupdate(&local_270,&local_268,local_230,local_228,local_230 + (iVar25 >> 1),
                         local_1f0,
                         (void *)((longlong)pvVar15 +
                                 ((int)(iVar11 * local_278 * local_278) + local_1f8) * 8));
          pme_DmpBlockManager::ReleaseBlock(this_01,iVar19,param_3);
          pdVar14 = pme_DmpBlockManager::AccessBlock
                              (this_00,iVar12,local_274 * local_278,param_3,false,0);
          CopyFactor(pdVar14,local_238,local_274,local_278);
          pme_DmpBlockManager::ReleaseBlock(this_00,iVar12,param_3);
          pdVar14 = pme_DmpBlockManager::AccessBlock
                              (this_01,iVar12,local_274 * local_278,param_3,false,0);
          CopyFactor(pdVar14,local_228,local_274,local_278);
          pme_DmpBlockManager::ReleaseBlock(this_01,iVar12,param_3);
          local_250 = iVar11 + 1;
          uVar22 = (ulonglong)local_274;
          if (local_254 <= local_250) break;
          uVar24 = (ulonglong)local_278;
        }
      }
      iVar12 = local_254;
      iVar11 = (int)local_c0;
      local_23c = local_254 + 1;
      local_258 = (local_23c * local_254) / 2;
      local_264 = local_258 + (int)local_c0 + local_254;
      pdVar14 = pme_DmpBlockManager::AccessBlock
                          (local_1e8,local_264,(int)((local_274 + 1) * local_274) / 2,param_3,false,
                           0);
      memset(local_1d8,0,(longlong)(int)(local_278 * 3) << 3);
      local_100 = local_220;
      local_130 = local_1d8;
      local_128 = local_e8;
      pdStack_120 = local_1c8;
      local_148 = local_238;
      local_138 = local_228;
      local_110 = local_274;
      local_10c = local_274;
      local_108 = iVar12 * local_278;
      local_fc = 1;
      local_140 = pdVar14;
      local_118 = iVar12;
      local_114 = iVar12;
      local_104 = local_108;
      pme_DmpBlockAssembleShiftNoaux
                (-dVar1,local_278,(pme_DmpTargetBlockShift *)&local_148,local_158,local_208,param_1,
                 local_160,local_168,local_170,local_178,local_198,local_1a0,local_180,param_3);
      pme_DmpBlockManager::ReleaseBlock(local_1e8,local_264,param_3);
      pdVar17 = pme_DmpBlockManager::AccessBlock
                          (local_1c0,local_264,(int)((local_274 + 1) * local_274) / 2,param_3,false,
                           0);
      memcpy(pdVar17,local_238,(longlong)((int)((local_274 + 1) * local_274) / 2) << 3);
      local_268 = 1;
      local_270 = 1;
      local_260 = (double *)CONCAT44(local_260._4_4_,(int)((local_274 + 1) * local_274) / 2);
      blac_daxpy(&local_260,&local_150,pdVar14,&local_270,pdVar17,&local_268);
      pme_DmpBlockManager::ReleaseBlock(local_1c0,local_264,param_3);
      if (0 < local_254) {
        local_250 = (1 - iVar11) - local_258;
        iVar12 = local_258 + iVar11;
        local_258 = -(local_258 + iVar11);
        do {
          iVar19 = iVar12 + local_258;
          if ((int)local_248 < local_250 + iVar12) {
            iVar25 = (iVar19 * (local_250 + iVar12)) / 2 + iVar11 + iVar19;
            local_248._0_4_ = iVar25;
            local_230 = pme_DmpBlockManager::AccessConstBlock(this_00,iVar25,param_3,0);
            local_190 = pme_DmpBlockManager::AccessConstBlock(this_01,(int)local_248,param_3,0);
            local_210 = pme_DmpBlockManager::AccessConstBlock(this_00,iVar12,param_3,0);
            local_260 = pme_DmpBlockManager::AccessConstBlock(this_01,iVar12,param_3,0);
            local_270 = local_274;
            local_268 = local_278;
            iVar25 = (local_278 - 1) * local_278;
            if (iVar25 < 0) {
              iVar25 = iVar25 + 1;
            }
            loadauxiliar_rowaux(local_210,local_230 + (iVar25 >> 1),
                                (void *)((longlong)pvVar15 +
                                        (longlong)(int)(iVar19 * local_278 * local_278) * 8),
                                &local_270,&local_268);
            local_270 = local_274;
            local_268 = local_278;
            iVar25 = (local_278 - 1) * local_278;
            if (iVar25 < 0) {
              iVar25 = iVar25 + 1;
            }
            loadauxiliar_rowaux(local_260,local_190 + (iVar25 >> 1),
                                (void *)((longlong)pvVar15 +
                                        ((int)(iVar19 * local_278 * local_278) + local_1f8) * 8),
                                &local_270,&local_268);
            pme_DmpBlockManager::ReleaseBlock(this_00,(int)local_248,param_3);
            pme_DmpBlockManager::ReleaseBlock(this_01,(int)local_248,param_3);
            pme_DmpBlockManager::ReleaseBlock(this_00,iVar12,param_3);
            pme_DmpBlockManager::ReleaseBlock(this_01,iVar12,param_3);
            local_248 = (double *)CONCAT44(local_248._4_4_,local_250 + iVar12);
          }
          pdVar14 = pme_DmpBlockManager::AccessConstBlock(this_00,iVar12,param_3,0);
          local_260._0_4_ = local_274;
          local_270 = local_278;
          local_268 = 0;
          rect_triupdate(&local_260,&local_270,&local_268,pdVar14,
                         (void *)((longlong)pvVar15 +
                                 (longlong)(int)(iVar19 * local_278 * local_278) * 8),local_238);
          pme_DmpBlockManager::ReleaseBlock(this_00,iVar12,param_3);
          pdVar14 = pme_DmpBlockManager::AccessConstBlock(this_01,iVar12,param_3,0);
          local_260 = (double *)CONCAT44(local_260._4_4_,local_274);
          local_270 = local_278;
          local_268 = 0;
          rect_triupdate(&local_260,&local_270,&local_268,pdVar14,
                         (void *)((longlong)pvVar15 +
                                 ((int)(iVar19 * local_278 * local_278) + local_1f8) * 8),local_228)
          ;
          pme_DmpBlockManager::ReleaseBlock(this_01,iVar12,param_3);
          iVar12 = iVar12 + 1;
        } while (local_258 + iVar12 < local_254);
      }
      pdVar14 = local_238;
      iVar12 = local_254;
      local_204 = 0;
      local_200[0] = 0;
      pme_DoubleSelim(local_274,local_238,local_228,local_d8,local_e0,local_1e0,local_1f0,local_1c8,
                      &local_204,local_200);
      uVar21 = local_274;
      iVar11 = CheckSingularity(this,local_1c8,local_1f0,local_274);
      pdVar17 = local_1e0;
      local_21c = local_21c + iVar11;
      iVar11 = 0;
      if (0 < (int)uVar21) {
        pdVar18 = local_1f0;
        do {
          local_1b0[(int)(iVar12 * local_278 + iVar11)] =
               *(double *)
                ((longlong)local_1c8 + (-8 - (longlong)local_1f0) + (longlong)(pdVar18 + 1));
          iVar19 = iVar12 * local_278 + iVar11;
          iVar11 = iVar11 + 1;
          local_1a8[iVar19] = *pdVar18;
          pdVar18 = pdVar18 + 1;
          uVar21 = local_274;
        } while (iVar11 < (int)local_274);
      }
      pme_AmsReductionExceptions::VerifyExceptions
                (local_d0,local_1d8,local_1e0,iVar12 * local_278 + local_220,uVar21,param_3);
      iVar12 = local_264;
      local_218 = local_218 + local_204;
      local_214 = local_214 + local_200[0];
      pdVar18 = pme_DmpBlockManager::AccessBlock
                          (this_00,local_264,(int)((local_274 + 1) * local_274) / 2,param_3,false,0)
      ;
      CopyClique(pdVar18,pdVar14,local_274);
      pme_DmpBlockManager::ReleaseBlock(this_00,iVar12,param_3);
      pdVar18 = pme_DmpBlockManager::AccessBlock
                          (this_01,iVar12,(int)((local_274 + 1) * local_274) / 2,param_3,false,0);
      CopyClique(pdVar18,local_228,local_274);
      pme_DmpBlockManager::ReleaseBlock(this_01,iVar12,param_3);
      local_254 = local_23c;
      if (local_240 <= local_23c) break;
      uVar24 = (ulonglong)local_278;
    }
    lVar23 = *(longlong *)(this + 0x38);
  }
  *(int *)(*(longlong *)(lVar23 + 0x20) + 0x78 + local_c8) = local_218;
  *(int *)(*(longlong *)(*(longlong *)(this + 0x38) + 0x20) + 0x7c + local_c8) = local_214;
  *(int *)(*(longlong *)(*(longlong *)(this + 0x38) + 0x20) + 8 + local_c8) = local_21c;
  if (local_21c != 0) {
    SetupSingularDofs(this,param_1,local_21c,local_1b0,local_1a8);
  }
  mem_Free(local_1b0);
  mem_Free(local_1a8);
  mem_Free(pdVar14);
  mem_Free(pvVar15);
  mem_Free(local_1a0);
  mem_Free(local_198);
  mem_Free(pdVar17);
  mem_Free(local_1d8);
  return;
}



// ===== 0x1800355d0  SMAEqsPmeKMShCliqueTask::PerformNormalTask =====

/* private: void __cdecl SMAEqsPmeKMShCliqueTask::PerformNormalTask(int,int,int) __ptr64 */

void __thiscall
SMAEqsPmeKMShCliqueTask::PerformNormalTask
          (SMAEqsPmeKMShCliqueTask *this,int param_1,int param_2,int param_3)

{
  uint uVar1;
  int *piVar2;
  double dVar3;
  undefined8 *puVar4;
  longlong lVar5;
  pme_DmpBlockManager *this_00;
  pme_DmpBlockManager *this_01;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  int iVar11;
  __uint64 _Var12;
  double *pdVar13;
  void *pvVar14;
  uint *puVar15;
  double *pdVar16;
  int iVar17;
  int iVar18;
  longlong lVar19;
  double *pdVar20;
  ulonglong uVar21;
  longlong lVar22;
  ulonglong uVar23;
  int iVar24;
  longlong lVar25;
  uint local_258;
  uint local_254;
  undefined1 local_250;
  undefined1 local_24f [3];
  uint local_24c;
  uint local_248;
  int local_244;
  uint local_240;
  int local_23c;
  int local_238;
  int local_234;
  int local_230;
  double *local_228;
  double *local_220;
  int local_218;
  int local_214;
  int local_210;
  double *local_208;
  double *local_200;
  double *local_1f8;
  longlong local_1f0;
  int local_1e8;
  int local_1e4;
  int local_1e0;
  double *local_1d8;
  pme_DmpBlockManager *local_1d0;
  double *local_1c8;
  uint local_1c0;
  double *local_1b8;
  void *local_1b0;
  double *local_1a8;
  uint *local_1a0;
  pme_SourceAssemblyInfo *local_198;
  double *local_190;
  uint local_188;
  uint *local_180;
  pme_DmpBlockManager *local_178;
  pme_DmpBlockManager *local_170;
  SMAEqsPmeSmpOperatorManager *local_168;
  SMAEqsPmeSmpOperatorManager *local_160;
  pme_DmpSource *local_158;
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
  
                    /* 0x355d0  2038  ?PerformNormalTask@SMAEqsPmeKMShCliqueTask@@AEAAXHHH@Z */
  lVar19 = (longlong)param_1;
  SMAEqsPmeKCliqueTask::CreateAux((SMAEqsPmeKCliqueTask *)this,param_1,param_2,param_3);
  local_d0 = pme_AmsDataHeavy::Exceptions(*(pme_AmsDataHeavy **)(this + 0x38));
  local_258 = *(uint *)(*(longlong *)(this + 0x30) + 4);
  lVar22 = *(longlong *)(*(longlong *)(this + 0x38) + 0x20);
  local_c8 = lVar19 * 0xa8;
  local_218 = *(int *)(lVar22 + 0x54 + local_c8);
  dVar3 = *(double *)(lVar22 + 0x18 + local_c8);
  iVar17 = *(int *)(lVar22 + 0x34 + local_c8);
  iVar11 = (int)((local_258 - 1) + iVar17) / (int)local_258;
  local_188 = iVar17 - local_258 * (iVar11 + -1);
  puVar4 = *(undefined8 **)(*(longlong *)(this + 0x40) + lVar19 * 8);
  local_158 = (pme_DmpSource *)*puVar4;
  local_1c0 = *(uint *)(puVar4 + 1);
  auVar6._8_8_ = 0;
  auVar6._0_8_ = (longlong)(int)(local_258 * local_258 * 2);
  _Var12 = SUB168(ZEXT816(8) * auVar6,0);
  if (SUB168(ZEXT816(8) * auVar6,8) != 0) {
    _Var12 = 0xffffffffffffffff;
  }
  local_1e0 = iVar11;
  pdVar13 = mem_OperatorNewThrowBuiltin(_Var12);
  auVar7._8_8_ = 0;
  auVar7._0_8_ = (longlong)(int)(iVar11 * local_258 * local_258 * 2);
  _Var12 = SUB168(ZEXT816(8) * auVar7,0);
  if (SUB168(ZEXT816(8) * auVar7,8) != 0) {
    _Var12 = 0xffffffffffffffff;
  }
  local_208 = pdVar13;
  pvVar14 = mem_OperatorNewThrowBuiltin(_Var12);
  auVar8._8_8_ = 0;
  auVar8._0_8_ = (longlong)(int)(local_258 * 2);
  _Var12 = SUB168(ZEXT816(4) * auVar8,0);
  if (SUB168(ZEXT816(4) * auVar8,8) != 0) {
    _Var12 = 0xffffffffffffffff;
  }
  local_1b0 = pvVar14;
  puVar15 = mem_OperatorNewThrowBuiltin(_Var12);
  local_1a0 = puVar15;
  local_198 = (pme_SourceAssemblyInfo *)mem_Malloc((longlong)((int)(local_258 + 1) / 2) << 4);
  auVar9._8_8_ = 0;
  auVar9._0_8_ = (longlong)(int)(local_258 * 4);
  _Var12 = SUB168(ZEXT816(8) * auVar9,0);
  if (SUB168(ZEXT816(8) * auVar9,8) != 0) {
    _Var12 = 0xffffffffffffffff;
  }
  local_1a8 = mem_OperatorNewThrowBuiltin(_Var12);
  auVar10._8_8_ = 0;
  auVar10._0_8_ = (longlong)(int)(local_258 * 3);
  _Var12 = SUB168(ZEXT816(8) * auVar10,0);
  if (SUB168(ZEXT816(8) * auVar10,8) != 0) {
    _Var12 = 0xffffffffffffffff;
  }
  local_1c8 = local_1a8;
  local_1b8 = mem_OperatorNewThrowBuiltin(_Var12);
  uVar23 = (ulonglong)(int)local_258;
  local_180 = puVar15 + uVar23;
  local_238 = 0;
  local_1d8 = pdVar13 + (int)(local_258 * local_258);
  local_1a8 = local_1a8 + uVar23;
  local_d8 = local_1a8 + uVar23;
  local_e0 = local_d8 + uVar23;
  local_e8 = local_1b8 + uVar23;
  local_150 = local_e8 + uVar23;
  lVar22 = *(longlong *)(this + 0x38);
  lVar25 = (longlong)(int)(local_1e0 * local_258 * local_258);
  lVar5 = *(longlong *)(lVar22 + 8);
  local_160 = *(SMAEqsPmeSmpOperatorManager **)(lVar5 + 0x1c8);
  local_1d0 = *(pme_DmpBlockManager **)(lVar5 + 0x50);
  this_00 = *(pme_DmpBlockManager **)(lVar5 + 0x38);
  this_01 = *(pme_DmpBlockManager **)(lVar5 + 0x40);
  local_168 = *(SMAEqsPmeSmpOperatorManager **)(lVar5 + 0x1d0);
  local_170 = *(pme_DmpBlockManager **)(lVar5 + 0xd8);
  local_178 = *(pme_DmpBlockManager **)(lVar5 + 0xe0);
  piVar2 = (int *)(*(longlong *)(lVar5 + 0x1f0) + lVar19 * 0x68);
  local_c0 = *piVar2;
  iStack_bc = piVar2[1];
  iStack_b8 = piVar2[2];
  iStack_b4 = piVar2[3];
  local_214 = 0;
  local_210 = 0;
  local_1f0 = lVar25;
  if (0 < local_1e0) {
    while( true ) {
      local_240 = 0;
      uVar21 = (ulonglong)local_188;
      if (local_238 < local_1e0 + -1) {
        uVar21 = uVar23 & 0xffffffff;
      }
      local_254 = (uint)uVar21;
      local_230 = 0;
      if (0 < local_238) {
        iVar17 = (local_238 + 1) * local_238;
        if (iVar17 < 0) {
          iVar17 = iVar17 + 1;
        }
        local_234 = local_c0 + (iVar17 >> 1);
        local_23c = local_234 + -1;
        while( true ) {
          iVar11 = local_230;
          iVar17 = local_238;
          local_244 = local_230 + 1;
          local_140 = pme_DmpBlockManager::AccessBlock
                                (local_1d0,local_23c + local_244,(int)uVar21 * (int)uVar23,param_3,
                                 false,0);
          local_138 = local_1d8;
          local_110 = local_254;
          local_108 = iVar17 * local_258;
          local_104 = iVar11 * local_258;
          iVar18 = 0;
          local_128 = (double *)0x0;
          pdStack_120 = (double *)0x0;
          local_100 = local_218;
          local_10c = local_258;
          local_fc = 0;
          local_130 = (double *)0x0;
          local_148 = local_208;
          local_118 = iVar17;
          local_114 = iVar11;
          pme_DmpBlockAssembleShiftNoaux
                    (-dVar3,local_258,(pme_DmpTargetBlockShift *)&local_148,local_158,local_1c0,
                     param_1,local_160,local_168,local_170,local_178,local_198,local_1a0,local_180,
                     param_3);
          pme_DmpBlockManager::ReleaseBlock(local_1d0,local_244 + local_23c,param_3);
          if (0 < iVar11) {
            iVar17 = (local_244 * iVar11) / 2;
            local_248 = (1 - local_c0) - iVar17;
            local_24c = iVar17 + local_c0;
            do {
              iVar17 = iVar18 + local_24c;
              uVar1 = local_248 + iVar17;
              if ((int)local_240 < (int)uVar1) {
                iVar24 = local_c0 + (int)(uVar1 * iVar18) / 2 + iVar18;
                local_1f8 = pme_DmpBlockManager::AccessConstBlock(this_00,iVar24,param_3,0);
                local_200 = pme_DmpBlockManager::AccessConstBlock(this_01,iVar24,param_3,0);
                local_190 = pme_DmpBlockManager::AccessConstBlock
                                      (this_00,local_234 + iVar18,param_3,0);
                local_220 = pme_DmpBlockManager::AccessConstBlock
                                      (this_01,local_234 + iVar18,param_3,0);
                local_228._0_4_ = local_254;
                local_240 = local_258;
                iVar11 = (local_258 - 1) * local_258;
                if (iVar11 < 0) {
                  iVar11 = iVar11 + 1;
                }
                loadauxiliar_rowaux(local_190,local_1f8 + (iVar11 >> 1),
                                    (void *)((longlong)local_1b0 +
                                            (longlong)(int)(iVar18 * local_258 * local_258) * 8),
                                    &local_228,&local_240);
                local_240 = local_254;
                local_228 = (double *)CONCAT44(local_228._4_4_,local_258);
                iVar11 = (local_258 - 1) * local_258;
                if (iVar11 < 0) {
                  iVar11 = iVar11 + 1;
                }
                loadauxiliar_rowaux(local_220,local_200 + (iVar11 >> 1),
                                    (void *)((longlong)local_1b0 +
                                            ((int)(iVar18 * local_258 * local_258) + local_1f0) * 8)
                                    ,&local_240,&local_228);
                pme_DmpBlockManager::ReleaseBlock(this_00,iVar24,param_3);
                pme_DmpBlockManager::ReleaseBlock(this_01,iVar24,param_3);
                iVar11 = local_234 + iVar18;
                pme_DmpBlockManager::ReleaseBlock(this_00,iVar11,param_3);
                pme_DmpBlockManager::ReleaseBlock(this_01,iVar11,param_3);
                iVar11 = local_230;
                local_240 = uVar1;
              }
              pdVar13 = pme_DmpBlockManager::AccessConstBlock(this_00,iVar17,param_3,0);
              pvVar14 = local_1b0;
              local_220 = (double *)0x3ff0000000000000;
              local_200 = (double *)0x3ff0000000000000;
              local_250 = 0x4e;
              local_24f[0] = 0x54;
              blac_dgemm(local_24f,&local_250,&local_254,&local_258,&local_258,&local_200,
                         (void *)((longlong)local_1b0 +
                                 (longlong)(int)(iVar18 * local_258 * local_258) * 8),&local_258,
                         pdVar13,&local_258,&local_220,local_208,&local_254);
              pme_DmpBlockManager::ReleaseBlock(this_00,iVar17,param_3);
              pdVar13 = pme_DmpBlockManager::AccessConstBlock(this_01,iVar17,param_3,0);
              local_220 = (double *)0x3ff0000000000000;
              local_200 = (double *)0x3ff0000000000000;
              local_24f[0] = 0x4e;
              local_250 = 0x54;
              blac_dgemm(&local_250,local_24f,&local_254,&local_258,&local_258,&local_200,
                         (void *)((longlong)pvVar14 +
                                 ((int)(iVar18 * local_258 * local_258) + local_1f0) * 8),&local_258
                         ,pdVar13,&local_258,&local_220,local_1d8,&local_254);
              pme_DmpBlockManager::ReleaseBlock(this_01,iVar17,param_3);
              iVar18 = iVar18 + 1;
              lVar25 = local_1f0;
            } while (iVar18 < iVar11);
          }
          iVar17 = (local_244 * iVar11) / 2 + local_c0 + iVar11;
          local_1f8 = pme_DmpBlockManager::AccessConstBlock(this_00,iVar17,param_3,0);
          local_220 = pme_DmpBlockManager::AccessConstBlock(this_01,iVar17,param_3,0);
          iVar18 = (local_258 - 1) * local_258;
          if (iVar18 < 0) {
            iVar18 = iVar18 + 1;
          }
          pme_InvertDoubleDiagonals
                    (local_1f8 + (iVar18 >> 1),local_1c8,local_220 + (iVar18 >> 1),local_1a8,
                     local_258);
          local_24c = local_254;
          local_248 = local_258;
          iVar18 = (local_258 - 1) * local_258;
          if (iVar18 < 0) {
            iVar18 = iVar18 + 1;
          }
          tri_rectupdate(&local_248,&local_24c,local_1f8,local_208,local_1f8 + (iVar18 >> 1),
                         local_1c8,
                         (void *)((longlong)pvVar14 +
                                 (longlong)(int)(iVar11 * local_258 * local_258) * 8));
          pme_DmpBlockManager::ReleaseBlock(this_00,iVar17,param_3);
          local_24c = local_254;
          local_248 = local_258;
          iVar18 = (local_258 - 1) * local_258;
          if (iVar18 < 0) {
            iVar18 = iVar18 + 1;
          }
          tri_rectupdate(&local_248,&local_24c,local_220,local_1d8,local_220 + (iVar18 >> 1),
                         local_1a8,
                         (void *)((longlong)pvVar14 +
                                 ((int)(iVar11 * local_258 * local_258) + lVar25) * 8));
          pme_DmpBlockManager::ReleaseBlock(this_01,iVar17,param_3);
          iVar17 = local_244 + local_23c;
          pdVar13 = pme_DmpBlockManager::AccessBlock
                              (this_00,iVar17,local_254 * local_258,param_3,false,0);
          CopyFactor(pdVar13,local_208,local_254,local_258);
          pme_DmpBlockManager::ReleaseBlock(this_00,iVar17,param_3);
          pdVar13 = pme_DmpBlockManager::AccessBlock
                              (this_01,iVar17,local_254 * local_258,param_3,false,0);
          CopyFactor(pdVar13,local_1d8,local_254,local_258);
          pme_DmpBlockManager::ReleaseBlock(this_01,iVar17,param_3);
          local_230 = local_244;
          uVar21 = (ulonglong)local_254;
          if (local_238 <= local_244) break;
          uVar23 = (ulonglong)local_258;
        }
      }
      iVar17 = local_c0;
      local_1f8 = (double *)CONCAT44(local_1f8._4_4_,local_238 + 1);
      local_24c = ((local_238 + 1) * local_238) / 2;
      local_244 = local_24c + local_c0 + local_238;
      pdVar13 = pme_DmpBlockManager::AccessBlock
                          (local_1d0,local_244,(int)((local_254 + 1) * local_254) / 2,param_3,false,
                           0);
      memset(local_1b8,0,(longlong)(int)(local_258 * 3) << 3);
      pdVar20 = local_1d8;
      local_118 = local_238;
      local_114 = local_238;
      local_110 = local_254;
      local_10c = local_254;
      local_100 = local_218;
      local_130 = local_1b8;
      local_128 = local_e8;
      pdStack_120 = local_150;
      local_148 = local_208;
      local_108 = local_238 * local_258;
      local_fc = 1;
      local_138 = local_1d8;
      local_140 = pdVar13;
      local_104 = local_108;
      pme_DmpBlockAssembleShiftNoaux
                (-dVar3,local_258,(pme_DmpTargetBlockShift *)&local_148,local_158,local_1c0,param_1,
                 local_160,local_168,local_170,local_178,local_198,local_1a0,local_180,param_3);
      pme_DmpBlockManager::ReleaseBlock(local_1d0,local_244,param_3);
      if (0 < local_238) {
        local_230 = (1 - local_24c) - iVar17;
        iVar11 = local_24c + iVar17;
        local_234 = -(local_24c + iVar17);
        do {
          iVar18 = local_234 + iVar11;
          if ((int)local_240 < local_230 + iVar11) {
            local_23c = ((local_230 + iVar11) * iVar18) / 2 + iVar17 + iVar18;
            local_220 = pme_DmpBlockManager::AccessConstBlock(this_00,local_23c,param_3,0);
            local_190 = pme_DmpBlockManager::AccessConstBlock(this_01,local_23c,param_3,0);
            local_200 = pme_DmpBlockManager::AccessConstBlock(this_00,iVar11,param_3,0);
            local_228 = pme_DmpBlockManager::AccessConstBlock(this_01,iVar11,param_3,0);
            local_248 = local_254;
            local_24c = local_258;
            iVar24 = (local_258 - 1) * local_258;
            if (iVar24 < 0) {
              iVar24 = iVar24 + 1;
            }
            loadauxiliar_rowaux(local_200,local_220 + (iVar24 >> 1),
                                (void *)((longlong)pvVar14 +
                                        (longlong)(int)(iVar18 * local_258 * local_258) * 8),
                                &local_248,&local_24c);
            local_248 = local_254;
            local_24c = local_258;
            iVar24 = (local_258 - 1) * local_258;
            if (iVar24 < 0) {
              iVar24 = iVar24 + 1;
            }
            loadauxiliar_rowaux(local_228,local_190 + (iVar24 >> 1),
                                (void *)((longlong)pvVar14 +
                                        ((int)(iVar18 * local_258 * local_258) + local_1f0) * 8),
                                &local_248,&local_24c);
            pme_DmpBlockManager::ReleaseBlock(this_00,local_23c,param_3);
            pme_DmpBlockManager::ReleaseBlock(this_01,local_23c,param_3);
            pme_DmpBlockManager::ReleaseBlock(this_00,iVar11,param_3);
            pme_DmpBlockManager::ReleaseBlock(this_01,iVar11,param_3);
            local_240 = local_230 + iVar11;
          }
          pdVar13 = pme_DmpBlockManager::AccessConstBlock(this_00,iVar11,param_3,0);
          local_228._0_4_ = local_254;
          local_248 = local_258;
          local_24c = 0;
          rect_triupdate(&local_228,&local_248,&local_24c,pdVar13,
                         (void *)((longlong)pvVar14 +
                                 (longlong)(int)(iVar18 * local_258 * local_258) * 8),local_208);
          pme_DmpBlockManager::ReleaseBlock(this_00,iVar11,param_3);
          pdVar13 = pme_DmpBlockManager::AccessConstBlock(this_01,iVar11,param_3,0);
          pdVar20 = local_1d8;
          local_228 = (double *)CONCAT44(local_228._4_4_,local_254);
          local_248 = local_258;
          local_24c = 0;
          rect_triupdate(&local_228,&local_248,&local_24c,pdVar13,
                         (void *)((longlong)pvVar14 +
                                 ((int)(iVar18 * local_258 * local_258) + local_1f0) * 8),local_1d8)
          ;
          pme_DmpBlockManager::ReleaseBlock(this_01,iVar11,param_3);
          iVar11 = iVar11 + 1;
          lVar25 = local_1f0;
        } while (local_234 + iVar11 < local_238);
      }
      pdVar13 = local_208;
      local_1e8 = 0;
      local_1e4 = 0;
      pme_DoubleSelim(local_254,local_208,pdVar20,local_d8,local_e0,local_1c8,local_1a8,local_150,
                      &local_1e8,&local_1e4);
      pme_AmsReductionExceptions::VerifyExceptions
                (local_d0,local_1b8,local_1c8,local_238 * local_258 + local_218,local_254,param_3);
      local_214 = local_214 + local_1e8;
      local_210 = local_210 + local_1e4;
      pdVar16 = pme_DmpBlockManager::AccessBlock
                          (this_00,local_244,(int)((local_254 + 1) * local_254) / 2,param_3,false,0)
      ;
      CopyClique(pdVar16,pdVar13,local_254);
      pme_DmpBlockManager::ReleaseBlock(this_00,local_244,param_3);
      pdVar16 = pme_DmpBlockManager::AccessBlock
                          (this_01,local_244,(int)((local_254 + 1) * local_254) / 2,param_3,false,0)
      ;
      CopyClique(pdVar16,pdVar20,local_254);
      pme_DmpBlockManager::ReleaseBlock(this_01,local_244,param_3);
      local_238 = (int)local_1f8;
      if (local_1e0 <= (int)local_1f8) break;
      uVar23 = (ulonglong)local_258;
    }
    lVar22 = *(longlong *)(this + 0x38);
  }
  *(int *)(*(longlong *)(lVar22 + 0x20) + 0x78 + local_c8) = local_214;
  *(int *)(*(longlong *)(*(longlong *)(this + 0x38) + 0x20) + 0x7c + local_c8) = local_210;
  mem_Free(pdVar13);
  mem_Free(pvVar14);
  mem_Free(local_1a0);
  mem_Free(local_198);
  mem_Free(local_1c8);
  mem_Free(local_1b8);
  return;
}

