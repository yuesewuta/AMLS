// ===== 0x180086eb0  SMAEqsPmeSubstrSytrdTask::PerformTask =====

/* public: virtual void __cdecl SMAEqsPmeSubstrSytrdTask::PerformTask(int,int,int) __ptr64 */

void __thiscall
SMAEqsPmeSubstrSytrdTask::PerformTask
          (SMAEqsPmeSubstrSytrdTask *this,int param_1,int param_2,int param_3)

{
  undefined8 *puVar1;
  int iVar2;
  longlong lVar3;
  pme_DmpBlockManager *ppVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  int iVar8;
  int iVar9;
  srm_ResourceManager *this_00;
  SMABasCamPool *this_01;
  double *pdVar10;
  void *pvVar11;
  double *pdVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  pme_DmpBlockManager *ppVar16;
  longlong lVar17;
  int iVar18;
  undefined1 local_c8 [4];
  int local_c4;
  pme_DmpBlockManager *local_c0;
  undefined4 local_b8;
  int local_b4;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_48;
  undefined8 uStack_40;
  
                    /* 0x86eb0  2102  ?PerformTask@SMAEqsPmeSubstrSytrdTask@@UEAAXHHH@Z */
  local_c0 = (pme_DmpBlockManager *)((longlong)param_1 * 0xa8);
  lVar3 = *(longlong *)(*(longlong *)(this + 0x38) + 0x20);
  if ((*(char *)(lVar3 + 4 + (longlong)local_c0) == '\0') &&
     (*(int *)(*(longlong *)(this + 0x30) + 0x840) == 1)) {
    bVar7 = true;
  }
  else {
    bVar7 = false;
  }
  if ((*(int *)(lVar3 + 0x7c + (longlong)local_c0) + *(int *)(lVar3 + 0x78 + (longlong)local_c0) !=
       0) && (!bVar7)) {
    iVar2 = *(int *)(*(longlong *)(this + 0x30) + 4);
    local_c4 = *(int *)(lVar3 + 0x34 + (longlong)local_c0);
    this_00 = thr_GlobalSingleton<srm_ResourceManager>::Instance();
    this_01 = srm_ResourceManager::GetPool(this_00,0x16);
    lVar17 = (longlong)param_1 * 0x68;
    lVar3 = *(longlong *)(*(longlong *)(this + 0x38) + 8);
    ppVar16 = *(pme_DmpBlockManager **)(lVar3 + 0x18);
    ppVar4 = *(pme_DmpBlockManager **)(lVar3 + 8);
    puVar1 = (undefined8 *)(*(longlong *)(lVar3 + 0x1f0) + lVar17);
    local_48 = *puVar1;
    uStack_40 = puVar1[1];
    pdVar10 = pme_DmpBlockManager::AccessBlock(ppVar16,param_1,local_c4 * local_c4,param_3,false,0);
    FlattenStdAMatrix(this,pdVar10,local_c4,ppVar4,(int)local_48,local_c4,iVar2,param_3);
    local_b8 = 0;
    local_b4 = 0x14;
    if (0x13 < iVar2) {
      local_b4 = iVar2;
    }
    local_b4 = local_b4 * local_c4;
    pvVar11 = SMABasCamPool::Alloc(this_01,(longlong)local_b4 << 3);
    ppVar4 = *(pme_DmpBlockManager **)(*(longlong *)(*(longlong *)(this + 0x38) + 8) + 0x20);
    pdVar12 = pme_DmpBlockManager::AccessBlock(ppVar4,param_1,local_c4 * 3,param_3,false,0);
    local_c8[0] = 0x4c;
    blac_dsytrd(local_c8,&local_c4,pdVar10,&local_c4,pdVar12,pdVar12 + local_c4,
                pdVar12 + local_c4 + local_c4,pvVar11,&local_b4,&local_b8);
    pme_DmpBlockManager::ReleaseBlock(ppVar4,param_1,param_3);
    pme_DmpBlockManager::ReleaseBlock(ppVar16,param_1,param_3);
    SMABasCamPool::Free(this_01,pvVar11);
    iVar15 = 0;
    iVar2 = *(int *)(*(longlong *)(this + 0x30) + 4);
    iVar18 = *(int *)(*(longlong *)(*(longlong *)(this + 0x38) + 0x20) + 0x34 + (longlong)local_c0);
    iVar8 = (iVar2 + -1 + iVar18) / iVar2;
    iVar13 = iVar8 + -1;
    iVar18 = iVar18 - iVar13 * iVar2;
    lVar3 = *(longlong *)(*(longlong *)(this + 0x38) + 8);
    ppVar16 = *(pme_DmpBlockManager **)(lVar3 + 0x10);
    puVar1 = (undefined8 *)(*(longlong *)(lVar3 + 0x1f0) + lVar17);
    local_b0 = *puVar1;
    uStack_a8 = puVar1[1];
    local_c0 = ppVar16;
    if (0 < iVar8) {
      do {
        iVar5 = iVar18;
        if (iVar15 < iVar13) {
          iVar5 = iVar2;
        }
        iVar14 = 0;
        if (0 < iVar15) {
          iVar9 = (iVar15 + 1) * iVar15;
          if (iVar9 < 0) {
            iVar9 = iVar9 + 1;
          }
          iVar9 = (int)local_b0 + (iVar9 >> 1);
          do {
            iVar6 = iVar18;
            if (iVar14 < iVar13) {
              iVar6 = iVar2;
            }
            pme_DmpBlockManager::SetUsedSize(ppVar16,iVar9 + iVar14,iVar6 * iVar5,param_3);
            iVar14 = iVar14 + 1;
            ppVar16 = local_c0;
          } while (iVar14 < iVar15);
        }
        iVar15 = iVar15 + 1;
      } while (iVar15 < iVar8);
    }
  }
  return;
}



// ===== 0x180086a10  SMAEqsPmeSubstrSytrdTask::FlattenStdAMatrix =====

/* private: void __cdecl SMAEqsPmeSubstrSytrdTask::FlattenStdAMatrix(double * __ptr64,int,class
   pme_DmpBlockManager * __ptr64,int,int,int,int) __ptr64 */

void __thiscall
SMAEqsPmeSubstrSytrdTask::FlattenStdAMatrix
          (SMAEqsPmeSubstrSytrdTask *this,double *param_1,int param_2,pme_DmpBlockManager *param_3,
          int param_4,int param_5,int param_6,int param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  double *pdVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  longlong lVar8;
  longlong lVar9;
  int local_res18 [4];
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  
  iVar2 = param_7;
                    /* 0x86a10  1478
                       ?FlattenStdAMatrix@SMAEqsPmeSubstrSytrdTask@@AEAAXPEANHPEAVpme_DmpBlockManager@@HHHH@Z
                        */
  iVar1 = param_6;
  lVar8 = (longlong)param_6;
  local_4c = (param_6 + -1 + param_5) / param_6;
  local_48 = local_4c + -1;
  iVar5 = local_48 * param_6;
  if (0 < local_4c) {
    lVar9 = 0;
    local_54 = 0;
    iVar7 = 0;
    local_res18[0] = param_2;
    do {
      local_58 = param_5 - iVar5;
      if (iVar7 < local_48) {
        local_58 = iVar1;
      }
      if (0 < iVar7) {
        iVar3 = (iVar7 + 1) * iVar7;
        if (iVar3 < 0) {
          iVar3 = iVar3 + 1;
        }
        iVar6 = (iVar3 >> 1) + param_4;
        iVar3 = -(param_4 + (iVar3 >> 1));
        do {
          local_50 = iVar1;
          pdVar4 = pme_DmpBlockManager::AccessConstBlock(param_3,iVar6,iVar2,0);
          param_6 = CONCAT31(param_6._1_3_,0x41);
          blac_dlacpy(&param_6,&local_58,&local_50,pdVar4,&local_58,
                      param_1 + (iVar3 + iVar6) * local_res18[0] * iVar1 + lVar9,local_res18);
          pme_DmpBlockManager::ReleaseBlock(param_3,iVar6,iVar2);
          pme_DmpBlockManager::SetUsedSize(param_3,iVar6,local_50 * local_58,iVar2);
          iVar6 = iVar6 + 1;
        } while (iVar3 + iVar6 < iVar7);
      }
      iVar3 = iVar7 + 1;
      iVar7 = iVar7 + (iVar3 * iVar7) / 2 + param_4;
      pdVar4 = pme_DmpBlockManager::AccessConstBlock(param_3,iVar7,iVar2,0);
      param_6 = CONCAT31(param_6._1_3_,0x41);
      blac_dlacpy(&param_6,&local_58,&local_58,pdVar4,&local_58,
                  param_1 + (longlong)(local_54 * local_res18[0]) + (longlong)local_54,local_res18);
      pme_DmpBlockManager::ReleaseBlock(param_3,iVar7,iVar2);
      pme_DmpBlockManager::SetUsedSize(param_3,iVar7,local_58 * local_58,iVar2);
      local_54 = local_54 + iVar1;
      lVar9 = lVar9 + lVar8;
      iVar7 = iVar3;
    } while (iVar3 < local_4c);
  }
  return;
}



// ===== 0x1800868e0  SMAEqsPmeSubstrSytrdTask::CleanUpStdH =====

/* private: void __cdecl SMAEqsPmeSubstrSytrdTask::CleanUpStdH(int,int) __ptr64 */

void __thiscall
SMAEqsPmeSubstrSytrdTask::CleanUpStdH(SMAEqsPmeSubstrSytrdTask *this,int param_1,int param_2)

{
  int iVar1;
  longlong lVar2;
  pme_DmpBlockManager *this_00;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int local_a8;
  
                    /* 0x868e0  933  ?CleanUpStdH@SMAEqsPmeSubstrSytrdTask@@AEAAXHH@Z */
  iVar8 = 0;
  iVar1 = *(int *)(*(longlong *)(this + 0x30) + 4);
  iVar11 = *(int *)((longlong)param_1 * 0xa8 + 0x34 +
                   *(longlong *)(*(longlong *)(this + 0x38) + 0x20));
  iVar3 = (iVar1 + -1 + iVar11) / iVar1;
  iVar10 = iVar3 + -1;
  iVar11 = iVar11 - iVar10 * iVar1;
  lVar2 = *(longlong *)(*(longlong *)(this + 0x38) + 8);
  this_00 = *(pme_DmpBlockManager **)(lVar2 + 0x10);
  uVar5 = *(undefined8 *)(*(longlong *)(lVar2 + 0x1f0) + (longlong)param_1 * 0x68);
  if (0 < iVar3) {
    do {
      iVar4 = iVar11;
      if (iVar8 < iVar10) {
        iVar4 = iVar1;
      }
      iVar7 = 0;
      if (0 < iVar8) {
        iVar6 = (iVar8 + 1) * iVar8;
        if (iVar6 < 0) {
          iVar6 = iVar6 + 1;
        }
        local_a8 = (int)uVar5;
        do {
          iVar9 = iVar11;
          if (iVar7 < iVar10) {
            iVar9 = iVar1;
          }
          pme_DmpBlockManager::SetUsedSize
                    (this_00,local_a8 + (iVar6 >> 1) + iVar7,iVar9 * iVar4,param_2);
          iVar7 = iVar7 + 1;
        } while (iVar7 < iVar8);
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < iVar3);
  }
  return;
}



// ===== 0x180084a70  SMAEqsPmeSubstrStevTask::PerformTask =====

/* WARNING: Type propagation algorithm not settling */
/* public: virtual void __cdecl SMAEqsPmeSubstrStevTask::PerformTask(int,int,int) __ptr64 */

void __thiscall
SMAEqsPmeSubstrStevTask::PerformTask
          (SMAEqsPmeSubstrStevTask *this,int param_1,int param_2,int param_3)

{
  undefined8 *puVar1;
  double dVar2;
  bool bVar3;
  ulonglong uVar4;
  SMABasCamPool *this_00;
  void *pvVar5;
  void *pvVar6;
  int iVar7;
  srm_ResourceManager *this_01;
  double *pdVar8;
  double *pdVar9;
  uint uVar10;
  ulonglong uVar11;
  int iVar12;
  int iVar13;
  double *pdVar14;
  ulonglong uVar15;
  longlong lVar16;
  int iVar17;
  int iVar18;
  longlong lVar19;
  longlong lVar20;
  pme_DmpBlockManager *ppVar21;
  double dVar22;
  double dVar23;
  SMAEqsPmeSubstrStevTask *local_res8;
  int local_res10 [2];
  uint local_178;
  undefined1 local_174;
  undefined1 local_173 [3];
  int local_170 [2];
  double *local_168;
  uint local_160;
  int local_15c;
  void *local_158;
  double *local_150;
  SMABasCamPool *local_148;
  undefined4 local_140;
  int local_13c;
  int local_138 [3];
  int local_12c;
  double local_128;
  double local_120;
  void *local_118;
  pme_DmpBlockManager *local_110;
  void *local_108;
  void *local_100;
  double *local_f8;
  double *local_f0;
  longlong local_e8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  
                    /* 0x84a70  2100  ?PerformTask@SMAEqsPmeSubstrStevTask@@UEAAXHHH@Z */
  lVar19 = (longlong)param_1;
  lVar20 = lVar19 * 0xa8;
  lVar16 = *(longlong *)(*(longlong *)(this + 0x38) + 0x20);
  if ((*(char *)(lVar16 + 4 + lVar20) == '\0') &&
     (*(int *)(*(longlong *)(this + 0x30) + 0x840) == 1)) {
    bVar3 = true;
  }
  else {
    bVar3 = false;
  }
  local_res8 = this;
  local_e8 = lVar19;
  if (*(int *)(lVar16 + 0x7c + lVar20) + *(int *)(lVar16 + 0x78 + lVar20) == 0) {
    SMAEqsPmeSubstrEVTask::UpdateTreeData((SMAEqsPmeSubstrEVTask *)this,param_1,0);
    return;
  }
  uVar10 = *(uint *)(lVar16 + 0x34 + lVar20);
  iVar7 = *(int *)(*(longlong *)(this + 0x30) + 4);
  uVar15 = (longlong)(int)(iVar7 + -1 + uVar10) / (longlong)iVar7;
  local_160 = (uint)uVar15;
  uVar15 = uVar15 & 0xffffffff;
  local_12c = local_160 - 1;
  local_138[2] = uVar10 - local_12c * iVar7;
  local_178 = uVar10;
  local_15c = iVar7;
  if (bVar3) {
    SMAEqsPmeSmpBlockData::AllocEV
              (*(SMAEqsPmeSmpBlockData **)(*(longlong *)(this + 0x38) + 8),param_1,uVar10);
    memset(*(void **)(*(longlong *)(*(longlong *)(*(longlong *)(this + 0x38) + 8) + 0x208) +
                     lVar19 * 8),0,(longlong)(int)uVar10 << 3);
    SMAEqsPmeSubstrEVTask::UpdateTreeData((SMAEqsPmeSubstrEVTask *)this,param_1,uVar10);
  }
  else {
    this_01 = thr_GlobalSingleton<srm_ResourceManager>::Instance();
    local_148 = srm_ResourceManager::GetPool(this_01,0x16);
    local_138[0] = 0x14;
    if (0x13 < iVar7) {
      local_138[0] = iVar7;
    }
    local_138[0] = local_138[0] * local_178;
    local_108 = SMABasCamPool::Alloc(local_148,(longlong)local_138[0] << 3);
    iVar13 = 10;
    if (10 < iVar7) {
      iVar13 = iVar7;
    }
    iVar13 = (iVar13 + 2) * local_178;
    local_100 = SMABasCamPool::Alloc(local_148,(longlong)iVar13 << 2);
    local_13c = iVar13 + local_178 * -2;
    local_158 = (void *)((longlong)local_100 + (longlong)(int)(local_178 * 2) * 4);
    local_150 = SMABasCamPool::Alloc(local_148,(longlong)(int)local_178 << 3);
    local_118 = SMABasCamPool::Alloc
                          (local_148,(longlong)(int)local_178 * (longlong)(int)local_178 * 8);
    local_110 = *(pme_DmpBlockManager **)(*(longlong *)(*(longlong *)(this + 0x38) + 8) + 0x20);
    local_f0 = pme_DmpBlockManager::AccessConstBlock(local_110,param_1,param_3,local_178 * 3);
    local_168 = (double *)0x0;
    local_f8 = local_f0 + (int)local_178;
    dVar2 = *(double *)(*(longlong *)(*(longlong *)(this + 0x38) + 0x20) + 0x28 + lVar20);
    FindSubstrCutoffValue(this,param_1,(double *)&local_168);
    if ((double)local_168 == 0.0) {
      local_128 = 1e-36;
    }
    else {
      local_128 = 1.0 / ((double)local_168 + dVar2);
    }
    local_120 = 1e+36;
    local_138[1] = 0;
    local_140 = 0;
    omn_disableFPE();
    local_res10[0] = CONCAT31(local_res10[0]._1_3_,0x53);
    dVar22 = (double)blac_dlamch(local_res10);
    pvVar6 = local_100;
    pvVar5 = local_108;
    local_168 = (double *)(dVar22 * 2.0);
    local_170[0] = 1;
    local_174 = 0x41;
    local_173[0] = 0x56;
    blac_dstevr(local_173,&local_174,&local_178,local_f0,local_f8,&local_128,&local_120,local_170,
                &local_178,&local_168,local_138 + 1,local_150,local_118,&local_178,local_100,
                local_108,local_138,local_158,&local_13c,&local_140);
    omn_enableFPE();
    pme_DmpBlockManager::ReleaseBlock(local_110,param_1,param_3);
    this_00 = local_148;
    SMABasCamPool::Free(local_148,pvVar6);
    SMABasCamPool::Free(this_00,pvVar5);
    uVar11 = (ulonglong)local_178;
    iVar13 = 0;
    uVar4 = (ulonglong)local_158 >> 0x20;
    local_158 = (void *)((ulonglong)local_158 & 0xffffffff00000000);
    pdVar9 = local_150;
    if (0 < (int)local_178) {
      do {
        if ((local_128 <= *pdVar9) && (*pdVar9 <= local_120)) {
          iVar13 = iVar13 + 1;
        }
        uVar11 = uVar11 - 1;
        pdVar9 = pdVar9 + 1;
      } while (uVar11 != 0);
      local_158 = (void *)CONCAT44((int)uVar4,iVar13);
    }
    *(int *)(*(longlong *)(this + 0x38) + 0xb0) =
         *(int *)(*(longlong *)(this + 0x38) + 0xb0) + iVar13;
    SMAEqsPmeSubstrEVTask::UpdateTreeData((SMAEqsPmeSubstrEVTask *)this,param_1,iVar13);
    SMAEqsPmeSmpBlockData::AllocEV
              (*(SMAEqsPmeSmpBlockData **)(*(longlong *)(this + 0x38) + 8),param_1,iVar13);
    ppVar21 = *(pme_DmpBlockManager **)
               (*(longlong *)(*(longlong *)(*(longlong *)(this + 0x38) + 8) + 0x208) + lVar19 * 8);
    local_110 = ppVar21;
    pdVar8 = SMABasCamPool::Alloc(this_00,(longlong)iVar13 * (longlong)(int)local_178 * 8);
    iVar12 = 0;
    iVar18 = 0;
    local_res10[0] = 0;
    pdVar9 = local_150;
    uVar10 = local_178;
    local_168 = pdVar8;
    if (0 < (int)local_178) {
      do {
        pvVar5 = local_118;
        dVar22 = *pdVar9;
        if ((local_128 <= dVar22) && (dVar22 <= local_120)) {
          dVar23 = 1.0 / dVar22 - dVar2;
          *(double *)ppVar21 = dVar23;
          if (dVar23 < 0.0) {
            *(double *)ppVar21 = -dVar23;
          }
          iVar17 = 0;
          iVar7 = iVar18 * local_178;
          iVar13 = iVar12 * local_178;
          if (0 < (int)local_178) {
            dVar22 = sqrt(1.0 / dVar22);
            pdVar14 = pdVar8 + iVar13;
            do {
              iVar17 = iVar17 + 1;
              *pdVar14 = dVar22 * *(double *)
                                   ((longlong)pvVar5 +
                                    ((longlong)iVar7 * 8 - (longlong)(pdVar8 + iVar13)) +
                                   (longlong)pdVar14);
              pdVar14 = pdVar14 + 1;
              iVar12 = local_res10[0];
            } while (iVar17 < (int)local_178);
          }
          iVar12 = iVar12 + 1;
          ppVar21 = (pme_DmpBlockManager *)((longlong)ppVar21 + 8);
          uVar10 = local_178;
          local_res10[0] = iVar12;
        }
        iVar18 = iVar18 + 1;
        pdVar9 = pdVar9 + 1;
      } while (iVar18 < (int)uVar10);
      uVar15 = (ulonglong)local_160;
      ppVar21 = local_110;
      this = local_res8;
      iVar7 = local_15c;
      iVar13 = (int)local_158;
    }
    pdVar9 = local_168;
    pme_HouseholderEigenSolver::SelectiveSortEigenSolution
              ((pme_HouseholderEigenSolver *)this,iVar13,(double *)ppVar21,local_168,uVar10);
    SMABasCamPool::Free(local_148,local_150);
    SMABasCamPool::Free(local_148,local_118);
    iVar18 = (iVar7 + -1 + iVar13) / iVar7;
    local_150 = (double *)CONCAT44(local_150._4_4_,iVar18);
    iVar12 = iVar18 + -1;
    iVar13 = iVar13 - iVar12 * iVar7;
    iVar17 = 0;
    local_158 = (void *)CONCAT44(local_158._4_4_,iVar13);
    ppVar21 = *(pme_DmpBlockManager **)(*(longlong *)(*(longlong *)(this + 0x38) + 8) + 0x28);
    puVar1 = (undefined8 *)
             (*(longlong *)(*(longlong *)(*(longlong *)(this + 0x38) + 8) + 0x1f0) + 0x10 +
             local_e8 * 0x68);
    local_d0 = *puVar1;
    uStack_c8 = puVar1[1];
    local_15c = iVar12;
    if (0 < iVar18) {
      iVar18 = (int)uStack_c8;
      do {
        local_170[0] = iVar13;
        if (iVar17 < iVar12) {
          local_170[0] = iVar7;
        }
        iVar13 = 0;
        if (0 < (int)uVar15) {
          lVar16 = 0;
          do {
            iVar12 = local_138[2];
            if (iVar13 < local_12c) {
              iVar12 = iVar7;
            }
            local_res8 = (SMAEqsPmeSubstrStevTask *)CONCAT44(local_res8._4_4_,iVar12);
            pdVar9 = pme_DmpBlockManager::AccessBlock
                               (ppVar21,iVar13 + iVar18,iVar12 * local_170[0],param_3,false,0);
            local_res10[0] = CONCAT31(local_res10[0]._1_3_,0x41);
            blac_dlacpy(local_res10,&local_res8,local_170,
                        local_168 + (int)(iVar17 * local_178 * iVar7) + lVar16,&local_178,pdVar9,
                        &local_res8);
            pme_DmpBlockManager::ReleaseBlock(ppVar21,iVar13 + iVar18,param_3);
            iVar13 = iVar13 + 1;
            lVar16 = lVar16 + iVar7;
          } while (iVar13 < (int)local_160);
          uVar15 = (ulonglong)local_160;
          iVar12 = local_15c;
        }
        iVar17 = iVar17 + 1;
        iVar18 = iVar18 + (int)uVar15;
        pdVar9 = local_168;
        iVar13 = (int)local_158;
      } while (iVar17 < (int)local_150);
    }
    SMABasCamPool::Free(local_148,pdVar9);
  }
  return;
}



// ===== 0x1800840b0  SMAEqsPmeSubstrStevTask::FindSubstrCutoffValue =====

/* private: void __cdecl SMAEqsPmeSubstrStevTask::FindSubstrCutoffValue(int,double & __ptr64)
   __ptr64 */

void __thiscall
SMAEqsPmeSubstrStevTask::FindSubstrCutoffValue
          (SMAEqsPmeSubstrStevTask *this,int param_1,double *param_2)

{
  longlong lVar1;
  longlong lVar2;
  uint uVar3;
  longlong lVar4;
  longlong lVar5;
  uint uVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  int *piVar10;
  uint uVar11;
  uint uVar13;
  uint uVar15;
  ulonglong uVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  ulonglong uVar12;
  ulonglong uVar14;
  
                    /* 0x840b0  1457  ?FindSubstrCutoffValue@SMAEqsPmeSubstrStevTask@@AEAAXHAEAN@Z
                        */
  uVar12 = 0;
  uVar11 = 0;
  uVar13 = 0;
  lVar4 = *(longlong *)(*(longlong *)(this + 0x38) + 0x20);
  lVar8 = (longlong)param_1 * 0xa8;
  uVar3 = *(uint *)(lVar4 + 0x60 + lVar8);
  lVar9 = (longlong)(int)uVar3;
  lVar5 = *(longlong *)(lVar4 + 0x68 + lVar8);
  uVar15 = uVar13;
  uVar6 = uVar11;
  if ((0 < (int)uVar3) && (uVar6 = 0, 7 < uVar3)) {
    iVar17 = 0;
    iVar19 = 0;
    iVar21 = 0;
    iVar23 = 0;
    iVar18 = 0;
    iVar20 = 0;
    iVar22 = 0;
    iVar24 = 0;
    uVar6 = uVar3 & 0x80000007;
    if ((int)uVar6 < 0) {
      uVar6 = (uVar6 - 1 | 0xfffffff8) + 1;
    }
    piVar10 = (int *)(lVar5 + 8);
    uVar14 = uVar12;
    uVar16 = uVar12;
    do {
      uVar15 = (int)uVar14 + 8;
      uVar14 = (ulonglong)uVar15;
      uVar16 = uVar16 + 8;
      iVar17 = *(int *)((longlong)piVar10[-2] * 0xa8 + 0x8c + lVar4) + iVar17;
      iVar19 = *(int *)((longlong)piVar10[-1] * 0xa8 + 0x8c + lVar4) + iVar19;
      iVar21 = *(int *)((longlong)*piVar10 * 0xa8 + 0x8c + lVar4) + iVar21;
      iVar23 = *(int *)((longlong)piVar10[1] * 0xa8 + 0x8c + lVar4) + iVar23;
      iVar18 = *(int *)((longlong)piVar10[2] * 0xa8 + 0x8c + lVar4) + iVar18;
      iVar20 = *(int *)((longlong)piVar10[3] * 0xa8 + 0x8c + lVar4) + iVar20;
      iVar22 = *(int *)((longlong)piVar10[4] * 0xa8 + 0x8c + lVar4) + iVar22;
      iVar24 = *(int *)((longlong)piVar10[5] * 0xa8 + 0x8c + lVar4) + iVar24;
      piVar10 = piVar10 + 8;
    } while ((longlong)uVar16 < (longlong)(int)(uVar3 - uVar6));
    uVar6 = iVar18 + iVar17 + iVar22 + iVar21 + iVar20 + iVar19 + iVar24 + iVar23;
  }
  lVar7 = (longlong)(int)uVar15;
  if (lVar7 < lVar9) {
    if (1 < lVar9 - lVar7) {
      uVar14 = uVar12;
      do {
        lVar1 = lVar7 * 4;
        lVar2 = lVar7 * 4;
        lVar7 = lVar7 + 2;
        uVar13 = (int)uVar14 + *(int *)((longlong)*(int *)(lVar5 + lVar1) * 0xa8 + 0x8c + lVar4);
        uVar14 = (ulonglong)uVar13;
        uVar11 = (int)uVar12 + *(int *)((longlong)*(int *)(lVar5 + 4 + lVar2) * 0xa8 + 0x8c + lVar4)
        ;
        uVar12 = (ulonglong)uVar11;
      } while (lVar7 < lVar9 + -1);
    }
    if (lVar7 < lVar9) {
      uVar6 = uVar6 + *(int *)((longlong)*(int *)(lVar5 + lVar7 * 4) * 0xa8 + 0x8c + lVar4);
    }
    uVar6 = uVar6 + uVar11 + uVar13;
  }
  if ((int)uVar6 < *(int *)(*(longlong *)(this + 0x30) + 0x28)) {
    *param_2 = *(double *)(lVar4 + 0x18 + lVar8);
    return;
  }
  *param_2 = *(double *)(lVar4 + 0x20 + lVar8);
  *(undefined1 *)(lVar4 + 6 + lVar8) = 1;
  return;
}

