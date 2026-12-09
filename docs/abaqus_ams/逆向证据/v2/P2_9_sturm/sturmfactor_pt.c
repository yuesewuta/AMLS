
/* public: virtual void __cdecl SMAEqsPmeSturmFactorTask::PerformTask(int,int,int) __ptr64 */

void __thiscall
SMAEqsPmeSturmFactorTask::PerformTask
          (SMAEqsPmeSturmFactorTask *this,int param_1,int param_2,int param_3)

{
  uint uVar1;
  undefined8 *puVar2;
  pme_DmpBlockManager *this_00;
  pme_DmpBlockManager *this_01;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  int iVar6;
  __uint64 _Var7;
  double *_Dst;
  void *pvVar8;
  double *pdVar9;
  double *pdVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  longlong lVar14;
  longlong lVar15;
  longlong local_res8;
  uint local_res10 [2];
  int local_res18;
  uint local_f8;
  uint local_f4;
  uint local_f0;
  uint local_ec;
  uint local_e8;
  int local_e4;
  pme_DmpBlockManager *local_e0;
  pme_DmpBlockManager *local_d8;
  double *local_d0;
  double *local_c8;
  ulonglong local_c0;
  double *local_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  
                    /* 0x7c3b0  2094  ?PerformTask@SMAEqsPmeSturmFactorTask@@UEAAXHHH@Z */
  local_res8 = (longlong)param_1;
  lVar15 = local_res8 * 0xa8;
  lVar14 = *(longlong *)(*(longlong *)(this + 0x38) + 0x20);
  if ((*(char *)(lVar14 + 4 + lVar15) != '\0') && (*(char *)(lVar14 + 3 + lVar15) == '\0')) {
    local_f4 = *(uint *)(*(longlong *)(this + 0x30) + 4);
    iVar13 = *(int *)(*(longlong *)(*(longlong *)(this + 0x38) + 0x20) + 0x34 + lVar15);
    iVar11 = (int)((local_f4 - 1) + iVar13) / (int)local_f4 + -1;
    iVar6 = local_f4 * iVar11;
    auVar3._8_8_ = 0;
    auVar3._0_8_ = (longlong)(int)(local_f4 * local_f4);
    _Var7 = SUB168(ZEXT816(8) * auVar3,0);
    if (SUB168(ZEXT816(8) * auVar3,8) != 0) {
      _Var7 = 0xffffffffffffffff;
    }
    local_res18 = param_2;
    _Dst = mem_OperatorNewThrowBuiltin(_Var7);
    auVar4._8_8_ = 0;
    auVar4._0_8_ = (longlong)(int)(local_f4 * local_f4);
    _Var7 = SUB168(ZEXT816(8) * auVar4,0);
    if (SUB168(ZEXT816(8) * auVar4,8) != 0) {
      _Var7 = 0xffffffffffffffff;
    }
    pvVar8 = mem_OperatorNewThrowBuiltin(_Var7);
    auVar5._8_8_ = 0;
    auVar5._0_8_ = (longlong)(int)(local_f4 * 3);
    _Var7 = SUB168(ZEXT816(8) * auVar5,0);
    if (SUB168(ZEXT816(8) * auVar5,8) != 0) {
      _Var7 = 0xffffffffffffffff;
    }
    local_b8 = mem_OperatorNewThrowBuiltin(_Var7);
    lVar14 = *(longlong *)(this + 0x38);
    local_c8 = (double *)(longlong)(int)local_f4;
    local_d0 = local_b8 + (longlong)local_c8;
    local_c0 = *(ulonglong *)(*(longlong *)(lVar14 + 0x20) + 0x18 + lVar15) ^ 0x8000000000000000;
    puVar2 = *(undefined8 **)(lVar14 + 8);
    local_e0 = (pme_DmpBlockManager *)*puVar2;
    this_00 = (pme_DmpBlockManager *)puVar2[10];
    this_01 = (pme_DmpBlockManager *)puVar2[8];
    puVar2 = (undefined8 *)(local_res8 * 0x68 + puVar2[0x3e]);
    local_b0 = *puVar2;
    uStack_a8 = puVar2[1];
    uVar1 = *(uint *)(**(longlong **)(lVar14 + 0x18) + (longlong)local_res18 * 4);
    local_f8 = iVar13 - iVar6;
    if ((int)uVar1 < iVar11) {
      local_f8 = local_f4;
    }
    local_e8 = *(uint *)((*(longlong **)(lVar14 + 0x18))[1] + (longlong)local_res18 * 4);
    local_res10[0] = (int)((uVar1 + 1) * uVar1) / 2;
    local_d8 = this_00;
    local_res8._0_4_ = uVar1;
    if (uVar1 == local_e8) {
      iVar13 = (int)local_b0 + local_res10[0] + uVar1;
      local_e4 = iVar13;
      pdVar9 = pme_DmpBlockManager::AccessConstBlock(local_e0,iVar13,param_3,0);
      pdVar10 = pme_DmpBlockManager::AccessConstBlock(this_00,iVar13,param_3,0);
      memcpy(_Dst,pdVar9,(longlong)((int)((local_f8 + 1) * local_f8) / 2) << 3);
      local_ec = 1;
      local_f0 = 1;
      local_e8 = (int)((local_f8 + 1) * local_f8) / 2;
      blac_daxpy(&local_e8,&local_c0,pdVar10,&local_f0,_Dst,&local_ec);
      pme_DmpBlockManager::ReleaseBlock(local_d8,local_e4,param_3);
      pme_DmpBlockManager::ReleaseBlock(local_e0,local_e4,param_3);
      iVar6 = 0;
      iVar13 = 0;
      if (0 < (int)local_f8) {
        lVar14 = 0;
        do {
          lVar15 = (longlong)local_c8 + lVar14;
          lVar14 = lVar14 + 1;
          local_d0[lVar15] = _Dst[iVar6];
          iVar11 = local_f8 - iVar13;
          iVar13 = iVar13 + 1;
          iVar6 = iVar6 + iVar11;
        } while (iVar13 < (int)local_f8);
      }
      iVar13 = 0;
      if (0 < (int)(uint)local_res8) {
        iVar6 = (1 - (int)local_b0) - local_res10[0];
        local_e8 = (int)local_b0 + local_res10[0];
        do {
          iVar11 = local_e8 + iVar13;
          local_f0 = ((iVar6 + iVar11) * iVar13) / 2 + (int)local_b0 + iVar13;
          local_c8 = pme_DmpBlockManager::AccessConstBlock(this_01,local_f0,param_3,0);
          local_e0 = (pme_DmpBlockManager *)
                     pme_DmpBlockManager::AccessConstBlock(this_01,iVar11,param_3,0);
          local_ec = local_f8;
          local_res10[0] = local_f4;
          iVar12 = (local_f4 - 1) * local_f4;
          if (iVar12 < 0) {
            iVar12 = iVar12 + 1;
          }
          loadauxiliar_rowaux(local_e0,local_c8 + (iVar12 >> 1),pvVar8,&local_ec,local_res10);
          pme_DmpBlockManager::ReleaseBlock(this_01,local_f0,param_3);
          local_ec = local_f4;
          local_f0 = local_f8;
          local_res10[0] = 0;
          rect_triupdate(&local_f0,&local_ec,local_res10,local_e0,pvVar8,_Dst);
          pme_DmpBlockManager::ReleaseBlock(this_01,iVar11,param_3);
          iVar13 = iVar13 + 1;
        } while (iVar13 < (int)(uint)local_res8);
      }
      pdVar9 = local_b8;
      pme_selim(local_f8,_Dst,local_d0,local_b8);
      iVar13 = local_e4;
      pdVar10 = pme_DmpBlockManager::AccessBlock
                          (this_01,local_e4,(int)((local_f8 + 1) * local_f8) / 2,param_3,false,0);
      CopyClique(pdVar10,_Dst,local_f8);
    }
    else {
      iVar13 = (int)local_b0 + local_res10[0] + local_e8;
      local_e4 = iVar13;
      pdVar9 = pme_DmpBlockManager::AccessConstBlock(local_e0,iVar13,param_3,0);
      pdVar10 = pme_DmpBlockManager::AccessConstBlock(this_00,iVar13,param_3,0);
      memcpy(_Dst,pdVar9,(longlong)(int)(local_f8 * local_f4) << 3);
      local_ec = local_f8 * local_f4;
      local_res8 = CONCAT44(local_res8._4_4_,1);
      local_f0 = 1;
      blac_daxpy(&local_ec,&local_c0,pdVar10,&local_f0,_Dst,&local_res8);
      pme_DmpBlockManager::ReleaseBlock(local_d8,local_e4,param_3);
      pme_DmpBlockManager::ReleaseBlock(local_e0,local_e4,param_3);
      if (0 < (int)local_e8) {
        iVar6 = (1 - (int)local_b0) - local_res10[0];
        iVar13 = (int)local_b0 + local_res10[0];
        local_ec = (int)((local_e8 + 1) * local_e8) / 2 - local_res10[0];
        local_f0 = -iVar13;
        do {
          iVar12 = local_f0 + iVar13 + (int)((iVar6 + iVar13) * (local_f0 + iVar13)) / 2 +
                   (int)local_b0;
          local_e0 = (pme_DmpBlockManager *)
                     pme_DmpBlockManager::AccessConstBlock(this_01,iVar12,param_3,0);
          pdVar9 = pme_DmpBlockManager::AccessConstBlock(this_01,iVar13,param_3,0);
          local_res8 = CONCAT44(local_res8._4_4_,local_f8);
          local_res10[0] = local_f4;
          iVar11 = (local_f4 - 1) * local_f4;
          if (iVar11 < 0) {
            iVar11 = iVar11 + 1;
          }
          loadauxiliar_rowaux(pdVar9,local_e0 + (longlong)(iVar11 >> 1) * 8,pvVar8,&local_res8,
                              local_res10);
          pme_DmpBlockManager::ReleaseBlock(this_01,iVar13,param_3);
          pme_DmpBlockManager::ReleaseBlock(this_01,iVar12,param_3);
          iVar11 = local_ec + iVar13;
          pdVar9 = pme_DmpBlockManager::AccessConstBlock(this_01,iVar11,param_3,0);
          local_e0 = (pme_DmpBlockManager *)0x3ff0000000000000;
          local_d8 = (pme_DmpBlockManager *)0x3ff0000000000000;
          local_res10[0] = CONCAT31(local_res10[0]._1_3_,0x4e);
          local_res8 = CONCAT71(local_res8._1_7_,0x54);
          blac_dgemm(&local_res8,local_res10,&local_f8,&local_f4,&local_f4,&local_d8,pvVar8,
                     &local_f4,pdVar9,&local_f4,&local_e0,_Dst,&local_f8);
          pme_DmpBlockManager::ReleaseBlock(this_01,iVar11,param_3);
          iVar13 = iVar13 + 1;
        } while ((int)(local_f0 + iVar13) < (int)local_e8);
      }
      iVar13 = (int)((local_e8 + 1) * local_e8) / 2 + (int)local_b0 + local_e8;
      pdVar10 = pme_DmpBlockManager::AccessConstBlock(this_01,iVar13,param_3,0);
      pdVar9 = local_d0;
      pme_InvertDiagonals(pdVar10 + (int)((local_f4 - 1) * local_f4) / 2,local_d0,local_f4);
      local_res10[0] = local_f8;
      local_res8._0_4_ = local_f4;
      tri_rectupdate(&local_res8,local_res10,pdVar10,_Dst,
                     pdVar10 + (int)((local_f4 - 1) * local_f4) / 2,pdVar9,pvVar8);
      pme_DmpBlockManager::ReleaseBlock(this_01,iVar13,param_3);
      iVar13 = local_e4;
      pdVar9 = pme_DmpBlockManager::AccessBlock
                         (this_01,local_e4,local_f8 * local_f4,param_3,false,0);
      CopyFactor(pdVar9,_Dst,local_f8,local_f4);
      pdVar9 = local_b8;
    }
    pme_DmpBlockManager::ReleaseBlock(this_01,iVar13,param_3);
    mem_Free(pdVar9);
    mem_Free(pvVar8);
    mem_Free(_Dst);
  }
  return;
}

