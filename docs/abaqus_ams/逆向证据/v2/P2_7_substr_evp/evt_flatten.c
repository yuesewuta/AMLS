// ===== 0x18007d610  SMAEqsPmeSubstrEVTask::FlattenKSh =====

/* private: double * __ptr64 __cdecl SMAEqsPmeSubstrEVTask::FlattenKSh(int,int) __ptr64 */

double * __thiscall
SMAEqsPmeSubstrEVTask::FlattenKSh(SMAEqsPmeSubstrEVTask *this,int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  pme_DmpBlockManager *this_00;
  uint uVar4;
  int iVar5;
  srm_ResourceManager *this_01;
  SMABasCamPool *this_02;
  double *pdVar6;
  double *pdVar7;
  double *_Dst;
  ulonglong uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  longlong lVar11;
  int iVar12;
  int local_res10;
  uint local_e8;
  int local_b0;
  
                    /* 0x7d610  1472  ?FlattenKSh@SMAEqsPmeSubstrEVTask@@AEAAPEANHH@Z */
  uVar2 = *(uint *)(*(longlong *)(this + 0x30) + 4);
  uVar3 = *(uint *)((longlong)param_1 * 0xa8 + 0x34 +
                   *(longlong *)(*(longlong *)(this + 0x38) + 0x20));
  uVar10 = (ulonglong)(int)uVar3;
  this_00 = *(pme_DmpBlockManager **)(*(longlong *)(*(longlong *)(this + 0x38) + 8) + 0x48);
  this_01 = thr_GlobalSingleton<srm_ResourceManager>::Instance();
  this_02 = srm_ResourceManager::GetPool(this_01,0x16);
  pdVar6 = SMABasCamPool::Alloc(this_02,uVar10 * uVar10 * 8);
  local_e8 = 0;
  iVar5 = (int)((uVar2 - 1) + uVar3) / (int)uVar2;
  if (0 < iVar5) {
    local_b0 = (int)*(undefined8 *)
                     (*(longlong *)(*(longlong *)(*(longlong *)(this + 0x38) + 8) + 0x1f0) +
                     (longlong)param_1 * 0x68);
    local_res10 = 0;
    do {
      uVar4 = uVar3 - (iVar5 + -1) * uVar2;
      if ((int)local_e8 < iVar5 + -1) {
        uVar4 = uVar2;
      }
      if (0 < (int)local_e8) {
        uVar8 = (ulonglong)local_e8;
        lVar11 = 0;
        iVar12 = local_b0 + (int)((local_e8 + 1) * local_e8) / 2;
        do {
          pdVar7 = pme_DmpBlockManager::AccessConstBlock(this_00,iVar12,param_2,0);
          if (0 < (int)uVar2) {
            _Dst = pdVar6 + local_res10 + lVar11;
            uVar9 = (ulonglong)uVar2;
            do {
              memcpy(_Dst,pdVar7,(longlong)(int)uVar4 * 8);
              _Dst = _Dst + (int)uVar3;
              pdVar7 = pdVar7 + (int)uVar4;
              uVar9 = uVar9 - 1;
            } while (uVar9 != 0);
          }
          pme_DmpBlockManager::ReleaseBlock(this_00,iVar12,param_2);
          lVar11 = lVar11 + (int)((int)uVar10 * uVar2);
          iVar12 = iVar12 + 1;
          uVar8 = uVar8 - 1;
        } while (uVar8 != 0);
      }
      uVar1 = local_e8 + 1;
      iVar12 = local_b0 + (int)(uVar1 * local_e8) / 2 + local_e8;
      pdVar7 = pme_DmpBlockManager::AccessConstBlock(this_00,iVar12,param_2,0);
      SMAEqsPmeKCleanUpTask::MapT2R
                ((SMAEqsPmeKCleanUpTask *)this,pdVar6,uVar3,pdVar7,uVar4,local_res10);
      pme_DmpBlockManager::ReleaseBlock(this_00,iVar12,param_2);
      local_res10 = local_res10 + uVar2;
      uVar10 = (ulonglong)uVar3;
      local_e8 = uVar1;
    } while ((int)uVar1 < iVar5);
  }
  return pdVar6;
}



// ===== 0x18007d8a0  SMAEqsPmeSubstrEVTask::FlattenL =====

/* private: double * __ptr64 __cdecl SMAEqsPmeSubstrEVTask::FlattenL(int,int) __ptr64 */

double * __thiscall
SMAEqsPmeSubstrEVTask::FlattenL(SMAEqsPmeSubstrEVTask *this,int param_1,int param_2)

{
  int iVar1;
  double *pdVar2;
  double *pdVar3;
  double dVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined8 uVar9;
  double *pdVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  srm_ResourceManager *this_00;
  SMABasCamPool *this_01;
  double *pdVar15;
  double *pdVar16;
  longlong lVar17;
  longlong lVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  ulonglong uVar24;
  longlong lVar25;
  longlong lVar26;
  double *pdVar27;
  uint uVar28;
  undefined4 uVar29;
  undefined4 uVar30;
  int local_res20;
  int local_128;
  int local_114;
  pme_DmpBlockManager *local_108;
  int local_e8;
  
                    /* 0x7d8a0  1473  ?FlattenL@SMAEqsPmeSubstrEVTask@@AEAAPEANHH@Z */
  lVar18 = (longlong)param_1 * 0xa8;
  lVar25 = *(longlong *)(*(longlong *)(this + 0x38) + 0x20);
  lVar26 = *(longlong *)(*(longlong *)(this + 0x38) + 8);
  iVar5 = *(int *)(*(longlong *)(this + 0x30) + 4);
  uVar6 = *(uint *)(lVar18 + 0x34 + lVar25);
  uVar24 = (ulonglong)(int)uVar6;
  local_108 = *(pme_DmpBlockManager **)(lVar26 + 0x38);
  if ((*(char *)(lVar18 + 5 + lVar25) != '\0') && (*(int *)(*(longlong *)(this + 0x30) + 0x2c) == 1)
     ) {
    local_108 = *(pme_DmpBlockManager **)(lVar26 + 0x50);
  }
  this_00 = thr_GlobalSingleton<srm_ResourceManager>::Instance();
  this_01 = srm_ResourceManager::GetPool(this_00,0x16);
  pdVar15 = SMABasCamPool::Alloc(this_01,uVar24 * uVar24 * 8);
  local_114 = 0;
  iVar7 = (int)(iVar5 + -1 + uVar6) / iVar5;
  iVar22 = iVar7 + -1;
  iVar21 = uVar6 - iVar22 * iVar5;
  uVar9 = *(undefined8 *)
           (*(longlong *)(*(longlong *)(*(longlong *)(this + 0x38) + 8) + 0x1f0) +
           (longlong)param_1 * 0x68);
  if (0 < iVar7) {
    local_res20 = 0;
    local_128 = 0;
    do {
      iVar1 = local_114 + 1;
      iVar8 = iVar21;
      if (local_114 < iVar22) {
        iVar8 = iVar5;
      }
      local_e8 = (int)uVar9;
      iVar13 = (iVar1 * local_114) / 2 + local_e8 + local_114;
      pdVar16 = pme_DmpBlockManager::AccessConstBlock(local_108,iVar13,param_2,0);
      iVar14 = (iVar8 + -1) * iVar8;
      if (iVar14 < 0) {
        iVar14 = iVar14 + 1;
      }
      iVar19 = 0;
      pdVar2 = pdVar16 + (iVar14 >> 1);
      iVar14 = iVar1;
      iVar11 = iVar1;
      iVar12 = local_res20;
      if (0 < iVar8) {
        lVar26 = 1;
        lVar25 = 0x10;
        pdVar27 = pdVar2;
        iVar23 = local_128;
        do {
          dVar4 = *pdVar27;
          uVar28 = (uint)((ulonglong)dVar4 >> 0x20);
          iVar20 = local_res20 + iVar23 + iVar19;
          if (dVar4 <= 0.0) {
            uVar28 = uVar28 ^ 0x80000000;
          }
          uVar29 = 0x674ec800;
          uVar30 = 0x43abc16d;
          if ((double)CONCAT44(uVar28,SUB84(dVar4,0)) != 0.0) {
            dVar4 = sqrt((double)CONCAT44(uVar28,SUB84(dVar4,0)));
            uVar29 = SUB84(dVar4,0);
            uVar30 = (int)((ulonglong)dVar4 >> 0x20);
          }
          lVar18 = 0;
          pdVar15[iVar20] = (double)CONCAT44(uVar30,uVar29);
          pdVar10 = pdVar15 + iVar20;
          for (lVar17 = lVar26; lVar17 < iVar8; lVar17 = lVar17 + 1) {
            pdVar10 = pdVar10 + 1;
            pdVar3 = pdVar16 + lVar18;
            lVar18 = lVar18 + lVar17;
            *pdVar10 = (double)CONCAT44(uVar30,uVar29) * *pdVar3;
          }
          iVar23 = iVar23 + uVar6;
          pdVar16 = (double *)((longlong)pdVar16 + lVar25);
          lVar25 = lVar25 + 8;
          iVar19 = iVar19 + 1;
          pdVar27 = pdVar27 + 1;
          lVar26 = lVar26 + 1;
        } while (iVar19 < iVar8);
        uVar24 = (ulonglong)uVar6;
      }
      for (; iVar14 < iVar7; iVar14 = iVar14 + 1) {
        iVar19 = ((iVar11 + 1) * iVar14) / 2 + local_e8 + local_114;
        pdVar16 = pme_DmpBlockManager::AccessConstBlock(local_108,iVar19,param_2,0);
        iVar23 = iVar21;
        if (iVar14 < iVar22) {
          iVar23 = iVar5;
        }
        SMAEqsPmeRhsFwdBwdTask::TMapR2R
                  ((SMAEqsPmeRhsFwdBwdTask *)this,pdVar15,(int)uVar24,pdVar16,iVar23,iVar8,pdVar2,
                   iVar5 + iVar12,local_res20);
        pme_DmpBlockManager::ReleaseBlock(local_108,iVar19,param_2);
        iVar11 = iVar11 + 1;
        iVar12 = iVar5 + iVar12;
      }
      pme_DmpBlockManager::ReleaseBlock(local_108,iVar13,param_2);
      local_res20 = local_res20 + iVar5;
      local_128 = local_128 + uVar6 * iVar5;
      local_114 = iVar1;
    } while (iVar1 < iVar7);
  }
  return pdVar15;
}



// ===== 0x18007dc70  SMAEqsPmeSubstrEVTask::FlattenM =====

/* private: double * __ptr64 __cdecl SMAEqsPmeSubstrEVTask::FlattenM(int,int) __ptr64 */

double * __thiscall
SMAEqsPmeSubstrEVTask::FlattenM(SMAEqsPmeSubstrEVTask *this,int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  longlong lVar4;
  uint uVar5;
  int iVar6;
  srm_ResourceManager *this_00;
  SMABasCamPool *this_01;
  double *pdVar7;
  double *pdVar8;
  longlong lVar9;
  double *_Dst;
  ulonglong uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  longlong lVar13;
  int iVar14;
  int local_res10;
  uint local_e8;
  pme_DmpBlockManager *local_d0;
  int local_b0;
  
                    /* 0x7dc70  1474  ?FlattenM@SMAEqsPmeSubstrEVTask@@AEAAPEANHH@Z */
  lVar9 = (longlong)param_1 * 0xa8;
  lVar13 = *(longlong *)(*(longlong *)(this + 0x38) + 0x20);
  lVar4 = *(longlong *)(*(longlong *)(this + 0x38) + 8);
  uVar2 = *(uint *)(*(longlong *)(this + 0x30) + 4);
  uVar3 = *(uint *)(lVar9 + 0x34 + lVar13);
  uVar12 = (ulonglong)(int)uVar3;
  local_d0 = *(pme_DmpBlockManager **)(lVar4 + 0x50);
  if ((*(char *)(lVar9 + 5 + lVar13) != '\0') && (*(int *)(*(longlong *)(this + 0x30) + 0x2c) == 1))
  {
    local_d0 = *(pme_DmpBlockManager **)(lVar4 + 0x38);
  }
  this_00 = thr_GlobalSingleton<srm_ResourceManager>::Instance();
  this_01 = srm_ResourceManager::GetPool(this_00,0x16);
  pdVar7 = SMABasCamPool::Alloc(this_01,uVar12 * uVar12 * 8);
  local_e8 = 0;
  iVar6 = (int)((uVar2 - 1) + uVar3) / (int)uVar2;
  if (0 < iVar6) {
    local_b0 = (int)*(undefined8 *)
                     (*(longlong *)(*(longlong *)(*(longlong *)(this + 0x38) + 8) + 0x1f0) +
                     (longlong)param_1 * 0x68);
    local_res10 = 0;
    do {
      uVar5 = uVar3 - (iVar6 + -1) * uVar2;
      if ((int)local_e8 < iVar6 + -1) {
        uVar5 = uVar2;
      }
      if (0 < (int)local_e8) {
        uVar10 = (ulonglong)local_e8;
        lVar13 = 0;
        iVar14 = local_b0 + (int)((local_e8 + 1) * local_e8) / 2;
        do {
          pdVar8 = pme_DmpBlockManager::AccessConstBlock(local_d0,iVar14,param_2,0);
          if (0 < (int)uVar2) {
            _Dst = pdVar7 + local_res10 + lVar13;
            uVar11 = (ulonglong)uVar2;
            do {
              memcpy(_Dst,pdVar8,(longlong)(int)uVar5 * 8);
              _Dst = _Dst + (int)uVar3;
              pdVar8 = pdVar8 + (int)uVar5;
              uVar11 = uVar11 - 1;
            } while (uVar11 != 0);
          }
          pme_DmpBlockManager::ReleaseBlock(local_d0,iVar14,param_2);
          lVar13 = lVar13 + (int)((int)uVar12 * uVar2);
          iVar14 = iVar14 + 1;
          uVar10 = uVar10 - 1;
        } while (uVar10 != 0);
      }
      uVar1 = local_e8 + 1;
      iVar14 = local_b0 + (int)(uVar1 * local_e8) / 2 + local_e8;
      pdVar8 = pme_DmpBlockManager::AccessConstBlock(local_d0,iVar14,param_2,0);
      SMAEqsPmeKCleanUpTask::MapT2R
                ((SMAEqsPmeKCleanUpTask *)this,pdVar7,uVar3,pdVar8,uVar5,local_res10);
      pme_DmpBlockManager::ReleaseBlock(local_d0,iVar14,param_2);
      local_res10 = local_res10 + uVar2;
      uVar12 = (ulonglong)uVar3;
      local_e8 = uVar1;
    } while ((int)uVar1 < iVar6);
  }
  return pdVar7;
}



// ===== 0x18007df20  SMAEqsPmeSubstrEVTask::FlattenMLast =====

/* private: double * __ptr64 __cdecl SMAEqsPmeSubstrEVTask::FlattenMLast(int,int) __ptr64 */

double * __thiscall
SMAEqsPmeSubstrEVTask::FlattenMLast(SMAEqsPmeSubstrEVTask *this,int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  pme_DmpBlockManager *this_00;
  uint uVar4;
  int iVar5;
  int iVar6;
  srm_ResourceManager *this_01;
  SMABasCamPool *this_02;
  double *pdVar7;
  double *pdVar8;
  ulonglong uVar9;
  double *_Dst;
  ulonglong uVar10;
  ulonglong uVar11;
  longlong lVar12;
  int local_res10;
  uint local_88;
  
                    /* 0x7df20  1475  ?FlattenMLast@SMAEqsPmeSubstrEVTask@@AEAAPEANHH@Z */
  uVar2 = *(uint *)(*(longlong *)(this + 0x30) + 4);
  uVar3 = *(uint *)((longlong)param_1 * 0xa8 + 0x34 +
                   *(longlong *)(*(longlong *)(this + 0x38) + 0x20));
  uVar9 = (ulonglong)(int)uVar3;
  this_00 = *(pme_DmpBlockManager **)(*(longlong *)(*(longlong *)(this + 0x38) + 8) + 0x70);
  this_01 = thr_GlobalSingleton<srm_ResourceManager>::Instance();
  this_02 = srm_ResourceManager::GetPool(this_01,0x16);
  pdVar7 = SMABasCamPool::Alloc(this_02,uVar9 * uVar9 * 8);
  local_88 = 0;
  iVar5 = (int)((uVar2 - 1) + uVar3) / (int)uVar2;
  if (0 < iVar5) {
    local_res10 = 0;
    do {
      uVar4 = uVar3 - (iVar5 + -1) * uVar2;
      if ((int)local_88 < iVar5 + -1) {
        uVar4 = uVar2;
      }
      if (0 < (int)local_88) {
        lVar12 = 0;
        iVar6 = (int)((local_88 + 1) * local_88) / 2;
        uVar10 = (ulonglong)local_88;
        do {
          pdVar8 = pme_DmpBlockManager::AccessConstBlock(this_00,iVar6,param_2,0);
          if (0 < (int)uVar2) {
            _Dst = pdVar7 + local_res10 + lVar12;
            uVar11 = (ulonglong)uVar2;
            do {
              memcpy(_Dst,pdVar8,(longlong)(int)uVar4 * 8);
              _Dst = _Dst + (int)uVar3;
              pdVar8 = pdVar8 + (int)uVar4;
              uVar11 = uVar11 - 1;
            } while (uVar11 != 0);
          }
          pme_DmpBlockManager::ReleaseBlock(this_00,iVar6,param_2);
          lVar12 = lVar12 + (int)((int)uVar9 * uVar2);
          iVar6 = iVar6 + 1;
          uVar10 = uVar10 - 1;
        } while (uVar10 != 0);
      }
      uVar1 = local_88 + 1;
      iVar6 = uVar1 * local_88;
      if (iVar6 < 0) {
        iVar6 = iVar6 + 1;
      }
      iVar6 = (iVar6 >> 1) + local_88;
      pdVar8 = pme_DmpBlockManager::AccessConstBlock(this_00,iVar6,param_2,0);
      SMAEqsPmeKCleanUpTask::MapT2R
                ((SMAEqsPmeKCleanUpTask *)this,pdVar7,uVar3,pdVar8,uVar4,local_res10);
      pme_DmpBlockManager::ReleaseBlock(this_00,iVar6,param_2);
      uVar9 = (ulonglong)uVar3;
      local_res10 = local_res10 + uVar2;
      local_88 = uVar1;
    } while ((int)uVar1 < iVar5);
  }
  return pdVar7;
}



// ===== 0x180081960  SMAEqsPmeSubstrEvpTask::FlattenFactor =====

/* private: double * __ptr64 __cdecl SMAEqsPmeSubstrEvpTask::FlattenFactor(int,int,class
   pme_DmpBlockManager * __ptr64,int) __ptr64 */

double * __thiscall
SMAEqsPmeSubstrEvpTask::FlattenFactor
          (SMAEqsPmeSubstrEvpTask *this,int param_1,int param_2,pme_DmpBlockManager *param_3,
          int param_4)

{
  int iVar1;
  double *pdVar2;
  double *pdVar3;
  double *pdVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  srm_ResourceManager *this_00;
  SMABasCamPool *this_01;
  double *pdVar13;
  double *pdVar14;
  longlong lVar15;
  int iVar16;
  longlong lVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  ulonglong uVar22;
  longlong lVar23;
  longlong lVar24;
  double *pdVar25;
  double dVar26;
  undefined4 uVar27;
  undefined4 uVar28;
  int local_b8;
  int local_b4;
  int local_a0;
  
                    /* 0x81960  1468
                       ?FlattenFactor@SMAEqsPmeSubstrEvpTask@@AEAAPEANHHPEAVpme_DmpBlockManager@@H@Z
                        */
  iVar5 = *(int *)(*(longlong *)(this + 0x30) + 4);
  uVar6 = *(uint *)((longlong)param_1 * 0xa8 + 0x34 +
                   *(longlong *)(*(longlong *)(this + 0x38) + 0x20));
  uVar22 = (ulonglong)(int)uVar6;
  this_00 = thr_GlobalSingleton<srm_ResourceManager>::Instance();
  this_01 = srm_ResourceManager::GetPool(this_00,0x16);
  pdVar13 = SMABasCamPool::Alloc(this_01,uVar22 * uVar22 * 8);
  local_a0 = 0;
  iVar10 = (int)(iVar5 + -1 + uVar6) / iVar5;
  iVar20 = iVar10 + -1;
  iVar16 = uVar6 - iVar20 * iVar5;
  if (iVar10 < 1) {
    return pdVar13;
  }
  local_b8 = 0;
  local_b4 = 0;
  do {
    iVar1 = local_a0 + 1;
    iVar7 = iVar16;
    if (local_a0 < iVar20) {
      iVar7 = iVar5;
    }
    iVar11 = (iVar1 * local_a0) / 2 + local_a0 + param_4;
    pdVar14 = pme_DmpBlockManager::AccessConstBlock(param_3,iVar11,param_2,0);
    iVar12 = (iVar7 + -1) * iVar7;
    if (iVar12 < 0) {
      iVar12 = iVar12 + 1;
    }
    iVar18 = 0;
    pdVar2 = pdVar14 + (iVar12 >> 1);
    iVar12 = iVar1;
    iVar8 = iVar1;
    iVar9 = local_b8;
    if (0 < iVar7) {
      lVar24 = 1;
      lVar23 = 0x10;
      pdVar25 = pdVar2;
      iVar21 = local_b4;
      do {
        dVar26 = *pdVar25;
        iVar19 = local_b8 + iVar21 + iVar18;
        if (dVar26 <= 0.0) {
          dVar26 = -dVar26;
        }
        uVar27 = 0x674ec800;
        uVar28 = 0x43abc16d;
        if (dVar26 != 0.0) {
          dVar26 = sqrt(dVar26);
          uVar27 = SUB84(dVar26,0);
          uVar28 = (int)((ulonglong)dVar26 >> 0x20);
        }
        lVar17 = 0;
        pdVar13[iVar19] = (double)CONCAT44(uVar28,uVar27);
        pdVar3 = pdVar13 + iVar19;
        for (lVar15 = lVar24; lVar15 < iVar7; lVar15 = lVar15 + 1) {
          pdVar3 = pdVar3 + 1;
          pdVar4 = pdVar14 + lVar17;
          lVar17 = lVar17 + lVar15;
          *pdVar3 = (double)CONCAT44(uVar28,uVar27) * *pdVar4;
        }
        iVar21 = iVar21 + uVar6;
        pdVar14 = (double *)((longlong)pdVar14 + lVar23);
        lVar23 = lVar23 + 8;
        iVar18 = iVar18 + 1;
        pdVar25 = pdVar25 + 1;
        lVar24 = lVar24 + 1;
      } while (iVar18 < iVar7);
      uVar22 = (ulonglong)uVar6;
    }
    for (; iVar12 < iVar10; iVar12 = iVar12 + 1) {
      iVar21 = ((iVar8 + 1) * iVar12) / 2 + local_a0 + param_4;
      pdVar14 = pme_DmpBlockManager::AccessConstBlock(param_3,iVar21,param_2,0);
      iVar18 = iVar16;
      if (iVar12 < iVar20) {
        iVar18 = iVar5;
      }
      SMAEqsPmeRhsFwdBwdTask::TMapR2R
                ((SMAEqsPmeRhsFwdBwdTask *)this,pdVar13,(int)uVar22,pdVar14,iVar18,iVar7,pdVar2,
                 iVar5 + iVar9,local_b8);
      pme_DmpBlockManager::ReleaseBlock(param_3,iVar21,param_2);
      iVar8 = iVar8 + 1;
      iVar9 = iVar5 + iVar9;
    }
    pme_DmpBlockManager::ReleaseBlock(param_3,iVar11,param_2);
    local_b8 = local_b8 + iVar5;
    local_b4 = local_b4 + uVar6 * iVar5;
    local_a0 = iVar1;
  } while (iVar1 < iVar10);
  return pdVar13;
}



// ===== 0x180081d10  SMAEqsPmeSubstrEvpTask::FlattenMatrix =====

/* private: double * __ptr64 __cdecl SMAEqsPmeSubstrEvpTask::FlattenMatrix(int,int,class
   pme_DmpBlockManager * __ptr64,int) __ptr64 */

double * __thiscall
SMAEqsPmeSubstrEvpTask::FlattenMatrix
          (SMAEqsPmeSubstrEvpTask *this,int param_1,int param_2,pme_DmpBlockManager *param_3,
          int param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  srm_ResourceManager *this_00;
  SMABasCamPool *this_01;
  double *pdVar6;
  double *pdVar7;
  double *_Dst;
  ulonglong uVar8;
  size_t _Size;
  ulonglong uVar9;
  ulonglong uVar10;
  longlong lVar11;
  longlong lVar12;
  ulonglong uVar13;
  int iVar14;
  uint local_res8;
  int local_res10;
  
                    /* 0x81d10  1477
                       ?FlattenMatrix@SMAEqsPmeSubstrEvpTask@@AEAAPEANHHPEAVpme_DmpBlockManager@@H@Z
                        */
  uVar2 = *(uint *)(*(longlong *)(this + 0x30) + 4);
  uVar3 = *(uint *)((longlong)param_1 * 0xa8 + 0x34 +
                   *(longlong *)(*(longlong *)(this + 0x38) + 0x20));
  uVar10 = (ulonglong)(int)uVar3;
  this_00 = thr_GlobalSingleton<srm_ResourceManager>::Instance();
  this_01 = srm_ResourceManager::GetPool(this_00,0x16);
  pdVar6 = SMABasCamPool::Alloc(this_01,uVar10 * uVar10 * 8);
  local_res8 = 0;
  iVar5 = (int)((uVar2 - 1) + uVar3) / (int)uVar2;
  if (0 < iVar5) {
    local_res10 = 0;
    uVar13 = uVar10;
    do {
      uVar4 = uVar3 - (iVar5 + -1) * uVar2;
      if ((int)local_res8 < iVar5 + -1) {
        uVar4 = uVar2;
      }
      if (0 < (int)local_res8) {
        uVar8 = (ulonglong)local_res8;
        lVar12 = 0;
        iVar14 = (int)((local_res8 + 1) * local_res8) / 2 + param_4;
        do {
          pdVar7 = pme_DmpBlockManager::AccessConstBlock(param_3,iVar14,param_2,0);
          if (0 < (int)uVar2) {
            uVar9 = (ulonglong)uVar2;
            _Dst = pdVar6 + local_res10 + lVar12;
            do {
              memcpy(_Dst,pdVar7,(longlong)(int)uVar4 * 8);
              _Dst = _Dst + uVar10;
              pdVar7 = pdVar7 + (int)uVar4;
              uVar9 = uVar9 - 1;
            } while (uVar9 != 0);
          }
          pme_DmpBlockManager::ReleaseBlock(param_3,iVar14,param_2);
          lVar12 = lVar12 + (int)((int)uVar13 * uVar2);
          iVar14 = iVar14 + 1;
          uVar8 = uVar8 - 1;
        } while (uVar8 != 0);
      }
      uVar13 = (ulonglong)uVar4;
      uVar1 = local_res8 + 1;
      iVar14 = (int)(uVar1 * local_res8) / 2 + local_res8 + param_4;
      pdVar7 = pme_DmpBlockManager::AccessConstBlock(param_3,iVar14,param_2,0);
      if (0 < (int)uVar4) {
        lVar11 = 0;
        _Size = (longlong)(int)uVar4 << 3;
        lVar12 = (longlong)(int)(local_res10 * uVar3);
        do {
          memcpy(pdVar6 + local_res10 + lVar12 + lVar11,pdVar7,_Size);
          pdVar7 = (double *)((longlong)pdVar7 + _Size);
          lVar12 = lVar12 + uVar10;
          _Size = _Size - 8;
          lVar11 = lVar11 + 1;
          uVar13 = uVar13 - 1;
        } while (uVar13 != 0);
      }
      pme_DmpBlockManager::ReleaseBlock(param_3,iVar14,param_2);
      local_res10 = local_res10 + uVar2;
      uVar13 = (ulonglong)uVar3;
      local_res8 = uVar1;
    } while ((int)uVar1 < iVar5);
  }
  return pdVar6;
}

