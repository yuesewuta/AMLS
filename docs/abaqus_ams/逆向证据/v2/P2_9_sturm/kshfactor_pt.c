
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

