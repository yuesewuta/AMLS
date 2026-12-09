// ===== 0x180083c70  SMAEqsPmeSubstrOrmtrTask::PerformTask =====

/* public: virtual void __cdecl SMAEqsPmeSubstrOrmtrTask::PerformTask(int,int,int) __ptr64 */

void __thiscall
SMAEqsPmeSubstrOrmtrTask::PerformTask
          (SMAEqsPmeSubstrOrmtrTask *this,int param_1,int param_2,int param_3)

{
  undefined8 *puVar1;
  int iVar2;
  pme_DmpBlockManager *this_00;
  int iVar3;
  bool bVar4;
  srm_ResourceManager *this_01;
  void *pvVar5;
  double *pdVar6;
  longlong lVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int local_res8 [2];
  int local_res10 [2];
  int local_res18;
  int local_108;
  undefined1 local_104 [4];
  int local_100;
  int local_fc;
  int local_f8;
  undefined4 local_f4;
  int local_f0 [2];
  void *local_e8;
  pme_DmpBlockManager *local_e0;
  SMABasCamPool *local_d8;
  void *local_d0;
  longlong local_c8;
  double *local_c0;
  double *local_b8;
  pme_DmpBlockManager *local_b0;
  pme_DmpBlockManager *local_a8;
  undefined8 local_90;
  undefined8 uStack_88;
  
                    /* 0x83c70  2099  ?PerformTask@SMAEqsPmeSubstrOrmtrTask@@UEAAXHHH@Z */
  lVar7 = (longlong)param_1 * 0xa8 + *(longlong *)(*(longlong *)(this + 0x38) + 0x20);
  if ((*(char *)(lVar7 + 4) == '\0') && (*(int *)(*(longlong *)(this + 0x30) + 0x840) == 1)) {
    bVar4 = true;
  }
  else {
    bVar4 = false;
  }
  iVar9 = *(int *)(lVar7 + 0x80);
  if ((iVar9 != 0) && (!bVar4)) {
    local_108 = *(int *)(lVar7 + 0x34);
    iVar2 = *(int *)(*(longlong *)(this + 0x30) + 4);
    iVar10 = (iVar2 + -1 + iVar9) / iVar2 + -1;
    iVar3 = (iVar2 + -1 + local_108) / iVar2;
    iVar8 = local_108 - (iVar3 + -1) * iVar2;
    local_100 = iVar9 - iVar10 * iVar2;
    if (param_2 < iVar10) {
      local_100 = iVar2;
    }
    local_res10[0] = param_1;
    local_res18 = param_2;
    local_f8 = iVar8;
    this_01 = thr_GlobalSingleton<srm_ResourceManager>::Instance();
    local_d8 = srm_ResourceManager::GetPool(this_01,0x16);
    local_f0[0] = 0x14;
    if (0x13 < iVar2) {
      local_f0[0] = iVar2;
    }
    local_f0[0] = local_f0[0] * local_108;
    local_d0 = SMABasCamPool::Alloc(local_d8,(longlong)local_f0[0] << 3);
    local_a8 = *(pme_DmpBlockManager **)(*(longlong *)(*(longlong *)(this + 0x38) + 8) + 0x20);
    local_c0 = pme_DmpBlockManager::AccessConstBlock(local_a8,param_1,param_3,0);
    local_c0 = local_c0 + local_108 * 2;
    local_b0 = *(pme_DmpBlockManager **)(*(longlong *)(*(longlong *)(this + 0x38) + 8) + 0x18);
    local_b8 = pme_DmpBlockManager::AccessConstBlock(local_b0,param_1,param_3,0);
    lVar7 = *(longlong *)(*(longlong *)(this + 0x38) + 8);
    local_e0 = *(pme_DmpBlockManager **)(lVar7 + 0x30);
    this_00 = *(pme_DmpBlockManager **)(lVar7 + 0x28);
    puVar1 = (undefined8 *)(*(longlong *)(lVar7 + 0x1f0) + 0x10 + (longlong)param_1 * 0x68);
    local_90 = *puVar1;
    uStack_88 = puVar1[1];
    pvVar5 = SMABasCamPool::Alloc(local_d8,(longlong)local_100 * (longlong)local_108 * 8);
    local_e8 = pvVar5;
    if (0 < iVar3) {
      local_c8 = (longlong)iVar2 << 3;
      iVar9 = iVar3 * local_res18 + (int)uStack_88;
      iVar10 = -iVar9;
      do {
        local_fc = local_f8;
        if (iVar10 + iVar9 < iVar3 + -1) {
          local_fc = iVar2;
        }
        pdVar6 = pme_DmpBlockManager::AccessConstBlock(this_00,iVar9,param_3,local_fc * local_100);
        local_res8[0] = CONCAT31(local_res8[0]._1_3_,0x41);
        blac_dlacpy(local_res8,&local_fc,&local_100,pdVar6,&local_fc,pvVar5,&local_108);
        pme_DmpBlockManager::ReleaseBlock(this_00,iVar9,param_3);
        pme_DmpBlockManager::SetUsedSize(this_00,iVar9,local_fc * local_100,param_3);
        pvVar5 = (void *)((longlong)pvVar5 + local_c8);
        iVar9 = iVar9 + 1;
        iVar8 = local_f8;
        param_1 = local_res10[0];
      } while (iVar10 + iVar9 < iVar3);
    }
    local_f4 = 0;
    local_res10[0] = CONCAT31(local_res10[0]._1_3_,0x4e);
    local_res8[0] = CONCAT31(local_res8[0]._1_3_,0x4c);
    local_104[0] = 0x4c;
    blac_dormtr(local_104,local_res8,local_res10,&local_108,&local_100,local_b8,&local_108,local_c0,
                local_e8,&local_108,local_d0,local_f0,&local_f4);
    pme_DmpBlockManager::ReleaseBlock(local_b0,param_1,param_3);
    pme_DmpBlockManager::ReleaseBlock(local_a8,param_1,param_3);
    iVar9 = 0;
    if (0 < iVar3) {
      local_fc = (int)uStack_88 + iVar3 * local_res18;
      pvVar5 = local_e8;
      do {
        iVar10 = local_fc + iVar9;
        local_res8[0] = iVar8;
        if (iVar9 < iVar3 + -1) {
          local_res8[0] = iVar2;
        }
        pdVar6 = pme_DmpBlockManager::AccessBlock
                           (local_e0,iVar10,local_res8[0] * local_100,param_3,false,0);
        local_res10[0] = CONCAT31(local_res10[0]._1_3_,0x41);
        blac_dlacpy(local_res10,local_res8,&local_100,pvVar5,&local_108,pdVar6,local_res8);
        pme_DmpBlockManager::ReleaseBlock(local_e0,iVar10,param_3);
        iVar9 = iVar9 + 1;
        pvVar5 = (void *)((longlong)pvVar5 + (longlong)iVar2 * 8);
        iVar8 = local_f8;
      } while (iVar9 < iVar3);
    }
    SMABasCamPool::Free(local_d8,local_e8);
    SMABasCamPool::Free(local_d8,local_d0);
  }
  return;
}



// ===== 0x180087510  SMAEqsPmeSubstrTrsmTask::PerformTask =====

/* public: virtual void __cdecl SMAEqsPmeSubstrTrsmTask::PerformTask(int,int,int) __ptr64 */

void __thiscall
SMAEqsPmeSubstrTrsmTask::PerformTask
          (SMAEqsPmeSubstrTrsmTask *this,int param_1,int param_2,int param_3)

{
  int iVar1;
  longlong lVar2;
  undefined4 *puVar3;
  undefined8 *puVar4;
  bool bVar5;
  int iVar6;
  srm_ResourceManager *this_00;
  double *pdVar7;
  pme_DmpBlockManager *ppVar8;
  void *pvVar9;
  longlong lVar10;
  longlong lVar11;
  longlong lVar12;
  int iVar13;
  longlong lVar14;
  int iVar15;
  int iVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  SMAEqsPmeSubstrTrsmTask *local_res8;
  int local_res10 [2];
  int local_res18;
  undefined1 local_f8;
  undefined1 local_f7 [3];
  int local_f4;
  int local_f0;
  int local_ec;
  pme_DmpBlockManager *local_e8;
  int local_e0;
  int local_dc;
  int local_d8;
  int local_d4;
  double *local_d0;
  void *local_c8;
  SMABasCamPool *local_c0;
  longlong local_b8 [3];
  undefined8 local_a0;
  undefined8 uStack_98;
  longlong local_48;
  
                    /* 0x87510  2103  ?PerformTask@SMAEqsPmeSubstrTrsmTask@@UEAAXHHH@Z */
  lVar12 = (longlong)param_1 * 0xa8;
  lVar10 = *(longlong *)(*(longlong *)(this + 0x38) + 0x20);
  if ((*(char *)(lVar10 + 4 + lVar12) == '\0') &&
     (*(int *)(*(longlong *)(this + 0x30) + 0x840) == 1)) {
    bVar5 = true;
  }
  else {
    bVar5 = false;
  }
  iVar13 = *(int *)(lVar10 + 0x80 + lVar12);
  if ((iVar13 != 0) && (!bVar5)) {
    local_f4 = *(int *)(lVar10 + 0x34 + lVar12);
    iVar15 = *(int *)(*(longlong *)(this + 0x30) + 4);
    local_d4 = (iVar15 + -1 + iVar13) / iVar15;
    iVar6 = (iVar15 + -1 + local_f4) / iVar15;
    local_d8 = iVar6 + -1;
    local_dc = local_f4 - local_d8 * iVar15;
    local_f0 = iVar13 - (local_d4 + -1) * iVar15;
    if (param_2 < local_d4 + -1) {
      local_f0 = iVar15;
    }
    local_res8 = this;
    local_res10[0] = param_1;
    local_res18 = param_2;
    local_ec = iVar6;
    local_e0 = iVar15;
    this_00 = thr_GlobalSingleton<srm_ResourceManager>::Instance();
    local_c0 = srm_ResourceManager::GetPool(this_00,0x16);
    pdVar7 = SMABasCamPool::Alloc(local_c0,(longlong)local_f4 * (longlong)local_f4 * 8);
    lVar14 = (longlong)param_1 * 0x68;
    lVar10 = *(longlong *)(*(longlong *)(this + 0x38) + 8);
    if (*(double *)(*(longlong *)(*(longlong *)(this + 0x38) + 0x20) + 0x28 + lVar12) == 0.0) {
      iVar13 = *(int *)(lVar14 + *(longlong *)(lVar10 + 0x1f0));
      puVar3 = (undefined4 *)(lVar14 + 0x10 + *(longlong *)(lVar10 + 0x1f0));
      uVar17 = *puVar3;
      uVar18 = puVar3[1];
      uVar19 = puVar3[2];
      uVar20 = puVar3[3];
      ppVar8 = *(pme_DmpBlockManager **)(lVar10 + 0x38);
    }
    else {
      iVar13 = *(int *)(lVar14 + *(longlong *)(lVar10 + 0x1f0));
      puVar3 = (undefined4 *)(lVar14 + 0x10 + *(longlong *)(lVar10 + 0x1f0));
      uVar17 = *puVar3;
      uVar18 = puVar3[1];
      uVar19 = puVar3[2];
      uVar20 = puVar3[3];
      ppVar8 = *(pme_DmpBlockManager **)(lVar10 + 0x48);
    }
    local_a0 = CONCAT44(uVar18,uVar17);
    uStack_98 = CONCAT44(uVar20,uVar19);
    local_d0 = pdVar7;
    local_b8[0] = lVar14;
    FlattenFactor(this,&local_d0,local_res10[0],param_3,ppVar8,iVar13);
    iVar13 = *(int *)(*(longlong *)(*(longlong *)(this + 0x38) + 0x20) + 8 + lVar12);
    lVar10 = (longlong)iVar13;
    if ((0 < iVar13) && (*(char *)(*(longlong *)(this + 0x30) + 2) != '\0')) {
      iVar13 = *(int *)(*(longlong *)(*(longlong *)(this + 0x38) + 0x20) + 0x34 + lVar12);
      lVar11 = 0;
      if (3 < lVar10) {
        iVar1 = iVar13 + 1;
        do {
          pdVar7[*(int *)(*(longlong *)
                           (*(longlong *)(*(longlong *)(this + 0x38) + 0x20) + 0x10 + lVar12) +
                         lVar11 * 4) * iVar1] = 1e+36;
          pdVar7[*(int *)(*(longlong *)
                           (*(longlong *)(*(longlong *)(this + 0x38) + 0x20) + 0x10 + lVar12) + 4 +
                         lVar11 * 4) * iVar1] = 1e+36;
          pdVar7[*(int *)(*(longlong *)
                           (*(longlong *)(*(longlong *)(this + 0x38) + 0x20) + 0x10 + lVar12) + 8 +
                         lVar11 * 4) * iVar1] = 1e+36;
          lVar2 = lVar11 * 4;
          lVar11 = lVar11 + 4;
          pdVar7[*(int *)(*(longlong *)
                           (*(longlong *)(*(longlong *)(this + 0x38) + 0x20) + 0x10 + lVar12) + 0xc
                         + lVar2) * iVar1] = 1e+36;
          iVar6 = local_ec;
        } while (lVar11 < lVar10 + -3);
      }
      if (lVar11 < lVar10) {
        do {
          lVar2 = lVar11 * 4;
          lVar11 = lVar11 + 1;
          pdVar7[*(int *)(*(longlong *)
                           (*(longlong *)(*(longlong *)(this + 0x38) + 0x20) + 0x10 + lVar12) +
                         lVar2) * (iVar13 + 1)] = 1e+36;
        } while (lVar11 < lVar10);
      }
    }
    pvVar9 = SMABasCamPool::Alloc(local_c0,(longlong)local_f0 * (longlong)local_f4 * 8);
    iVar1 = local_e0;
    iVar13 = local_ec;
    ppVar8 = *(pme_DmpBlockManager **)(*(longlong *)(*(longlong *)(this + 0x38) + 8) + 0x30);
    puVar4 = (undefined8 *)
             (*(longlong *)(*(longlong *)(*(longlong *)(this + 0x38) + 8) + 0x1f0) + 0x10 + lVar14);
    local_a0 = *puVar4;
    uStack_98 = puVar4[1];
    local_e8 = ppVar8;
    local_c8 = pvVar9;
    if (0 < iVar6) {
      local_48 = (longlong)iVar15 << 3;
      iVar6 = iVar6 * local_res18 + (int)uStack_98;
      iVar16 = -iVar6;
      do {
        iVar15 = local_dc;
        if (iVar16 + iVar6 < iVar13 + -1) {
          iVar15 = iVar1;
        }
        local_e8 = (pme_DmpBlockManager *)CONCAT44(local_e8._4_4_,iVar15);
        pdVar7 = pme_DmpBlockManager::AccessConstBlock(ppVar8,iVar6,param_3,iVar15 * local_f0);
        local_res10[0] = CONCAT31(local_res10[0]._1_3_,0x41);
        blac_dlacpy(local_res10,&local_e8,&local_f0,pdVar7,&local_e8,pvVar9,&local_f4);
        pme_DmpBlockManager::ReleaseBlock(ppVar8,iVar6,param_3);
        pme_DmpBlockManager::SetUsedSize(ppVar8,iVar6,(int)local_e8 * local_f0,param_3);
        pvVar9 = (void *)((longlong)pvVar9 + local_48);
        iVar6 = iVar6 + 1;
        this = local_res8;
        lVar14 = local_b8[0];
        pdVar7 = local_d0;
        iVar15 = local_e0;
      } while (iVar16 + iVar6 < iVar13);
    }
    local_b8[0] = 0x3ff0000000000000;
    local_res10[0] = CONCAT31(local_res10[0]._1_3_,0x4e);
    local_res8 = (SMAEqsPmeSubstrTrsmTask *)CONCAT71(local_res8._1_7_,0x54);
    local_f8 = 0x4c;
    local_f7[0] = 0x4c;
    blac_dtrsm(local_f7,&local_f8,&local_res8,local_res10,&local_f4,&local_f0,local_b8,pdVar7,
               &local_f4,local_c8,&local_f4);
    SMABasCamPool::Free(local_c0,pdVar7);
    ppVar8 = *(pme_DmpBlockManager **)(*(longlong *)(*(longlong *)(this + 0x38) + 8) + 0xb0);
    puVar4 = (undefined8 *)
             (*(longlong *)(*(longlong *)(*(longlong *)(this + 0x38) + 8) + 0x1f0) + 0x10 + lVar14);
    local_a0 = *puVar4;
    uStack_98 = puVar4[1];
    iVar13 = 0;
    if (0 < local_ec) {
      iVar6 = (int)uStack_98 + local_res18;
      pvVar9 = local_c8;
      do {
        iVar1 = local_dc;
        if (iVar13 < local_d8) {
          iVar1 = iVar15;
        }
        local_res8 = (SMAEqsPmeSubstrTrsmTask *)CONCAT44(local_res8._4_4_,iVar1);
        pdVar7 = pme_DmpBlockManager::AccessBlock(ppVar8,iVar6,iVar1 * local_f0,param_3,false,0);
        local_res10[0] = CONCAT31(local_res10[0]._1_3_,0x41);
        blac_dlacpy(local_res10,&local_res8,&local_f0,pvVar9,&local_f4,pdVar7,&local_res8);
        pme_DmpBlockManager::ReleaseBlock(ppVar8,iVar6,param_3);
        iVar6 = iVar6 + local_d4;
        iVar13 = iVar13 + 1;
        pvVar9 = (void *)((longlong)pvVar9 + (longlong)iVar15 * 8);
      } while (iVar13 < local_ec);
    }
    SMABasCamPool::Free(local_c0,local_c8);
  }
  return;
}



// ===== 0x180087a50  SMAEqsPmeSubstrTrsmTask::SPC_SingularDofs =====

/* private: void __cdecl SMAEqsPmeSubstrTrsmTask::SPC_SingularDofs(int,double * __ptr64) __ptr64 */

void __thiscall
SMAEqsPmeSubstrTrsmTask::SPC_SingularDofs(SMAEqsPmeSubstrTrsmTask *this,int param_1,double *param_2)

{
  int iVar1;
  longlong lVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  
                    /* 0x87a50  2410  ?SPC_SingularDofs@SMAEqsPmeSubstrTrsmTask@@AEAAXHPEAN@Z */
  lVar6 = (longlong)param_1 * 0xa8;
  lVar5 = 0;
  lVar4 = *(longlong *)(*(longlong *)(this + 0x38) + 0x20);
  lVar7 = (longlong)*(int *)(lVar6 + 8 + lVar4);
  iVar3 = *(int *)(lVar6 + 0x34 + lVar4);
  if (3 < lVar7) {
    iVar1 = iVar3 + 1;
    do {
      param_2[*(int *)(*(longlong *)(lVar6 + 0x10 + lVar4) + lVar5 * 4) * iVar1] = 1e+36;
      param_2[*(int *)(*(longlong *)(lVar6 + 0x10 + lVar4) + 4 + lVar5 * 4) * iVar1] = 1e+36;
      param_2[*(int *)(*(longlong *)(lVar6 + 0x10 + lVar4) + 8 + lVar5 * 4) * iVar1] = 1e+36;
      lVar2 = lVar5 * 4;
      lVar5 = lVar5 + 4;
      param_2[*(int *)(*(longlong *)(lVar6 + 0x10 + lVar4) + 0xc + lVar2) * iVar1] = 1e+36;
    } while (lVar5 < lVar7 + -3);
  }
  if (lVar5 < lVar7) {
    do {
      lVar2 = lVar5 * 4;
      lVar5 = lVar5 + 1;
      param_2[*(int *)(*(longlong *)(lVar6 + 0x10 + lVar4) + lVar2) * (iVar3 + 1)] = 1e+36;
    } while (lVar5 < lVar7);
  }
  return;
}



// ===== 0x180083410  SMAEqsPmeSubstrExtraTask::PerformTask =====

/* public: virtual void __cdecl SMAEqsPmeSubstrExtraTask::PerformTask(int,int,int) __ptr64 */

void __thiscall
SMAEqsPmeSubstrExtraTask::PerformTask
          (SMAEqsPmeSubstrExtraTask *this,int param_1,int param_2,int param_3)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  double *_Dst;
  ulonglong uVar5;
  uint uVar6;
  longlong lVar7;
  uint uVar8;
  longlong lVar9;
  int iVar10;
  uint uVar11;
  longlong lVar12;
  int iVar13;
  int local_d4;
  pme_DmpBlockManager *local_c0;
  
                    /* 0x83410  2098  ?PerformTask@SMAEqsPmeSubstrExtraTask@@UEAAXHHH@Z */
  lVar12 = *(longlong *)(this + 0x38);
  lVar7 = (longlong)param_1;
  lVar9 = lVar7 * 0xa8;
  uVar2 = *(uint *)(*(longlong *)(this + 0x30) + 4);
  iVar3 = *(int *)(*(longlong *)(this + 0x30) + 0x840);
  cVar1 = *(char *)(*(longlong *)(lVar12 + 0x20) + 4 + lVar9);
  iVar13 = *(int *)(*(longlong *)(lVar12 + 0x20) + 0x34 + lVar9);
  iVar4 = (int)((uVar2 - 1) + iVar13) / (int)uVar2;
  uVar11 = iVar13 - (iVar4 + -1) * uVar2;
  if (cVar1 == '\0') {
    local_d4 = 0;
    local_c0 = (pme_DmpBlockManager *)0x0;
    if (iVar3 == 1) {
      local_c0 = *(pme_DmpBlockManager **)(*(longlong *)(lVar12 + 8) + 0xb0);
      local_d4 = *(int *)(*(longlong *)(*(longlong *)(lVar12 + 8) + 0x1f0) + lVar7 * 0x68 + 0x18);
    }
    else if (iVar3 == 2) {
      local_c0 = *(pme_DmpBlockManager **)(*(longlong *)(lVar12 + 8) + 0xb8);
    }
    iVar13 = 0;
    if (0 < iVar4) {
      do {
        uVar8 = uVar11;
        if (iVar13 < iVar4 + -1) {
          uVar8 = uVar2;
        }
        iVar10 = 0;
        do {
          uVar6 = uVar11;
          if (iVar10 < iVar4 + -1) {
            uVar6 = uVar2;
          }
          _Dst = pme_DmpBlockManager::AccessBlock
                           (local_c0,local_d4 + iVar10,uVar6 * uVar8,param_3,false,0);
          memset(_Dst,0,(longlong)(int)(uVar6 * uVar8) << 3);
          if ((iVar13 == iVar10) && (0 < (int)uVar8)) {
            uVar5 = (ulonglong)uVar8;
            do {
              *_Dst = 1.0;
              _Dst = _Dst + (int)(uVar8 + 1);
              uVar5 = uVar5 - 1;
            } while (uVar5 != 0);
          }
          pme_DmpBlockManager::ReleaseBlock(local_c0,local_d4 + iVar10,param_3);
          iVar10 = iVar10 + 1;
        } while (iVar10 < iVar4);
        local_d4 = local_d4 + iVar4;
        iVar13 = iVar13 + 1;
      } while (iVar13 < iVar4);
      lVar12 = *(longlong *)(this + 0x38);
    }
  }
  SMAEqsPmeSMPAuxData::CreateMModeStrips
            (*(SMAEqsPmeSMPAuxData **)(*(longlong *)(this + 0x40) + lVar7 * 8),param_1,
             *(SMAEqsPmeItemStructure **)(lVar12 + 0x20));
  lVar12 = *(longlong *)(this + 0x38);
  if ((*(SMAEqsPmeItemStructure **)(lVar12 + 0x20))[lVar9] != (SMAEqsPmeItemStructure)0x0) {
    SMAEqsPmeSMPAuxData::CreateSDModeStrips
              (*(SMAEqsPmeSMPAuxData **)(*(longlong *)(this + 0x40) + lVar7 * 8),param_1,
               *(SMAEqsPmeItemStructure **)(lVar12 + 0x20));
    lVar12 = *(longlong *)(this + 0x38);
  }
  if ((*(SMAEqsPmeItemStructure **)(lVar12 + 0x20))[lVar9 + 1] != (SMAEqsPmeItemStructure)0x0) {
    SMAEqsPmeSMPAuxData::CreateVDModeStrips
              (*(SMAEqsPmeSMPAuxData **)(*(longlong *)(this + 0x40) + lVar7 * 8),param_1,
               *(SMAEqsPmeItemStructure **)(lVar12 + 0x20));
    lVar12 = *(longlong *)(this + 0x38);
  }
  SMAEqsPmeSMPAuxData::AllocatePhiBuffers
            (*(SMAEqsPmeSMPAuxData **)(*(longlong *)(this + 0x40) + lVar7 * 8),param_1,
             *(SMAEqsPmeItemStructure **)(lVar12 + 0x20));
  SMAEqsPmeSMPAuxData::AllocateRedBuffers
            (*(SMAEqsPmeSMPAuxData **)(*(longlong *)(this + 0x40) + lVar7 * 8),param_1,
             *(SMAEqsPmeItemStructure **)(*(longlong *)(this + 0x38) + 0x20));
  SMAEqsPmeSubstrEVTask::FormPhiBuffers((SMAEqsPmeSubstrEVTask *)this,param_1,param_3);
  if ((cVar1 == '\0') && (iVar3 == 2)) {
    SMAEqsPmeSMPAuxData::CreateMLastModeStrips
              (*(SMAEqsPmeSMPAuxData **)(*(longlong *)(this + 0x40) + lVar7 * 8),param_1,
               *(SMAEqsPmeItemStructure **)(*(longlong *)(this + 0x38) + 0x20));
    lVar12 = *(longlong *)(this + 0x38);
    if ((*(SMAEqsPmeItemStructure **)(lVar12 + 0x20))[lVar9] != (SMAEqsPmeItemStructure)0x0) {
      SMAEqsPmeSMPAuxData::CreateSDLastModeStrips
                (*(SMAEqsPmeSMPAuxData **)(*(longlong *)(this + 0x40) + lVar7 * 8),param_1,
                 *(SMAEqsPmeItemStructure **)(lVar12 + 0x20));
      lVar12 = *(longlong *)(this + 0x38);
    }
    if ((*(SMAEqsPmeItemStructure **)(lVar12 + 0x20))[lVar9 + 1] != (SMAEqsPmeItemStructure)0x0) {
      SMAEqsPmeSMPAuxData::CreateVDLastModeStrips
                (*(SMAEqsPmeSMPAuxData **)(*(longlong *)(this + 0x40) + lVar7 * 8),param_1,
                 *(SMAEqsPmeItemStructure **)(lVar12 + 0x20));
      lVar12 = *(longlong *)(this + 0x38);
    }
    SMAEqsPmeSMPAuxData::AllocatePhiLastBuffers
              (*(SMAEqsPmeSMPAuxData **)(*(longlong *)(this + 0x40) + lVar7 * 8),param_1,
               *(SMAEqsPmeItemStructure **)(lVar12 + 0x20));
    SMAEqsPmeSMPAuxData::AllocateRedLastBuffers
              (*(SMAEqsPmeSMPAuxData **)(*(longlong *)(this + 0x40) + lVar7 * 8),param_1,
               *(SMAEqsPmeItemStructure **)(*(longlong *)(this + 0x38) + 0x20));
    SMAEqsPmeSubstrEVTask::FormPhiLastBuffers((SMAEqsPmeSubstrEVTask *)this,param_1,param_3);
  }
  return;
}



// ===== 0x18007cd10  SMAEqsPmeSubstrCleanTask::PerformTask =====

/* public: virtual void __cdecl SMAEqsPmeSubstrCleanTask::PerformTask(int,int,int) __ptr64 */

void __thiscall
SMAEqsPmeSubstrCleanTask::PerformTask
          (SMAEqsPmeSubstrCleanTask *this,int param_1,int param_2,int param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  longlong lVar6;
  pme_DmpBlockManager *this_00;
  int iVar7;
  undefined8 uVar8;
  bool bVar9;
  bool bVar10;
  int iVar11;
  int iVar12;
  srm_ResourceManager *this_01;
  SMABasCamPool *this_02;
  int iVar13;
  int iVar14;
  longlong lVar15;
  int local_a8;
  
                    /* 0x7cd10  2095  ?PerformTask@SMAEqsPmeSubstrCleanTask@@UEAAXHHH@Z */
  lVar15 = (longlong)param_1 * 0xa8;
  lVar6 = *(longlong *)(*(longlong *)(this + 0x38) + 0x20);
  cVar1 = *(char *)(lVar6 + 4 + lVar15);
  if ((cVar1 == '\0') && (*(int *)(*(longlong *)(this + 0x30) + 0x840) == 2)) {
    bVar9 = true;
LAB_18007cd70:
    bVar10 = true;
    if (*(int *)(*(longlong *)(this + 0x30) + 0x840) == 1) goto LAB_18007cd87;
  }
  else {
    bVar9 = false;
    if (cVar1 == '\0') goto LAB_18007cd70;
  }
  bVar10 = false;
LAB_18007cd87:
  iVar2 = *(int *)(lVar6 + 0x7c + lVar15);
  iVar3 = *(int *)(lVar6 + 0x78 + lVar15);
  if (*(double *)(lVar6 + 0x28 + lVar15) != 0.0) {
    iVar4 = *(int *)(lVar6 + 0x34 + lVar15);
    iVar14 = 0;
    lVar6 = *(longlong *)(*(longlong *)(this + 0x38) + 8);
    iVar5 = *(int *)(*(longlong *)(this + 0x30) + 4);
    this_00 = *(pme_DmpBlockManager **)(lVar6 + 0x48);
    iVar11 = (iVar5 + -1 + iVar4) / iVar5;
    uVar8 = *(undefined8 *)(*(longlong *)(lVar6 + 0x1f0) + (longlong)param_1 * 0x68);
    if (0 < iVar11) {
      do {
        iVar7 = iVar4 - (iVar11 + -1) * iVar5;
        if (iVar14 < iVar11 + -1) {
          iVar7 = iVar5;
        }
        iVar13 = 0;
        local_a8 = (int)uVar8;
        if (0 < iVar14) {
          iVar12 = (iVar14 + 1) * iVar14;
          if (iVar12 < 0) {
            iVar12 = iVar12 + 1;
          }
          do {
            pme_DmpBlockManager::SetUsedSize
                      (this_00,local_a8 + (iVar12 >> 1) + iVar13,iVar7 * iVar5,param_3);
            iVar13 = iVar13 + 1;
          } while (iVar13 < iVar14);
        }
        iVar13 = iVar14 + 1;
        pme_DmpBlockManager::SetUsedSize
                  (this_00,iVar14 + (iVar13 * iVar14) / 2 + local_a8,((iVar7 + 1) * iVar7) / 2,
                   param_3);
        iVar14 = iVar13;
      } while (iVar13 < iVar11);
    }
  }
  this_01 = thr_GlobalSingleton<srm_ResourceManager>::Instance();
  this_02 = srm_ResourceManager::GetPool(this_01,0x1f);
  if (*(int *)(*(longlong *)(*(longlong *)(this + 0x38) + 0x20) + 8 + lVar15) != 0) {
    SMABasCamPool::Free(this_02,*(void **)(*(longlong *)(*(longlong *)(this + 0x38) + 0x20) + 0x10 +
                                          lVar15));
  }
  if ((iVar2 + iVar3 != 0) && ((bVar9 || (!bVar10)))) {
    iVar2 = *(int *)(*(longlong *)(*(longlong *)(this + 0x38) + 0x20) + 0x34 + lVar15);
    pme_DmpBlockManager::SetUsedSize
              (*(pme_DmpBlockManager **)(*(longlong *)(*(longlong *)(this + 0x38) + 8) + 0x18),
               param_1,iVar2 * iVar2,param_3);
    pme_DmpBlockManager::SetUsedSize
              (*(pme_DmpBlockManager **)(*(longlong *)(*(longlong *)(this + 0x38) + 8) + 0x20),
               param_1,iVar2 * 3,param_3);
  }
  return;
}



// ===== 0x18007cb10  SMAEqsPmeSubstrCleanTask::CleanUpFactorEvp =====

/* private: void __cdecl SMAEqsPmeSubstrCleanTask::CleanUpFactorEvp(int,int) __ptr64 */

void __thiscall
SMAEqsPmeSubstrCleanTask::CleanUpFactorEvp(SMAEqsPmeSubstrCleanTask *this,int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  longlong lVar3;
  pme_DmpBlockManager *this_00;
  int iVar4;
  undefined8 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int local_a8;
  
                    /* 0x7cb10  929  ?CleanUpFactorEvp@SMAEqsPmeSubstrCleanTask@@AEAAXHH@Z
                       0x7cb10  930  ?CleanUpFactorEvp@SMAEqsPmeSubstrEvpTask@@AEAAXHH@Z
                       0x7cb10  932  ?CleanUpKSh@SMAEqsPmeSubstrEVTask@@AEAAXHH@Z */
  iVar9 = 0;
  iVar1 = *(int *)(*(longlong *)(this + 0x30) + 4);
  lVar3 = *(longlong *)(*(longlong *)(this + 0x38) + 8);
  iVar2 = *(int *)((longlong)param_1 * 0xa8 + 0x34 +
                  *(longlong *)(*(longlong *)(this + 0x38) + 0x20));
  this_00 = *(pme_DmpBlockManager **)(lVar3 + 0x48);
  iVar6 = (iVar1 + -1 + iVar2) / iVar1;
  uVar5 = *(undefined8 *)(*(longlong *)(lVar3 + 0x1f0) + (longlong)param_1 * 0x68);
  if (0 < iVar6) {
    do {
      iVar4 = iVar2 - (iVar6 + -1) * iVar1;
      if (iVar9 < iVar6 + -1) {
        iVar4 = iVar1;
      }
      iVar8 = 0;
      local_a8 = (int)uVar5;
      if (0 < iVar9) {
        iVar7 = (iVar9 + 1) * iVar9;
        if (iVar7 < 0) {
          iVar7 = iVar7 + 1;
        }
        do {
          pme_DmpBlockManager::SetUsedSize
                    (this_00,local_a8 + (iVar7 >> 1) + iVar8,iVar4 * iVar1,param_2);
          iVar8 = iVar8 + 1;
        } while (iVar8 < iVar9);
      }
      iVar8 = iVar9 + 1;
      pme_DmpBlockManager::SetUsedSize
                (this_00,iVar9 + (iVar8 * iVar9) / 2 + local_a8,((iVar4 + 1) * iVar4) / 2,param_2);
      iVar9 = iVar8;
    } while (iVar8 < iVar6);
  }
  return;
}



// ===== 0x18007cc90  SMAEqsPmeSubstrCleanTask::CleanUpStdQT =====

/* private: void __cdecl SMAEqsPmeSubstrCleanTask::CleanUpStdQT(int,int) __ptr64 */

void __thiscall
SMAEqsPmeSubstrCleanTask::CleanUpStdQT(SMAEqsPmeSubstrCleanTask *this,int param_1,int param_2)

{
  int iVar1;
  
                    /* 0x7cc90  934  ?CleanUpStdQT@SMAEqsPmeSubstrCleanTask@@AEAAXHH@Z */
  iVar1 = *(int *)((longlong)param_1 * 0xa8 + 0x34 +
                  *(longlong *)(*(longlong *)(this + 0x38) + 0x20));
  pme_DmpBlockManager::SetUsedSize
            (*(pme_DmpBlockManager **)(*(longlong *)(*(longlong *)(this + 0x38) + 8) + 0x18),param_1
             ,iVar1 * iVar1,param_2);
  pme_DmpBlockManager::SetUsedSize
            (*(pme_DmpBlockManager **)(*(longlong *)(*(longlong *)(this + 0x38) + 8) + 0x20),param_1
             ,iVar1 * 3,param_2);
  return;
}

