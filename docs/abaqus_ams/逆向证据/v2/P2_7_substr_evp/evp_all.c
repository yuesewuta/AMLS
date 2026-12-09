// ===== 0x180082810  SMAEqsPmeSubstrEvpTask::PerformTask =====

/* public: virtual void __cdecl SMAEqsPmeSubstrEvpTask::PerformTask(int,int,int) __ptr64 */

void __thiscall
SMAEqsPmeSubstrEvpTask::PerformTask
          (SMAEqsPmeSubstrEvpTask *this,int param_1,int param_2,int param_3)

{
                    /* 0x82810  2097  ?PerformTask@SMAEqsPmeSubstrEvpTask@@UEAAXHHH@Z */
  if (*(char *)((longlong)param_1 * 0xa8 + 4 + *(longlong *)(*(longlong *)(this + 0x38) + 0x20)) ==
      '\0') {
    PerformRetainedTask(this,param_1,param_2,param_3,*(int *)(*(longlong *)(this + 0x30) + 0x840));
    return;
  }
  PerformNormalTask(this,param_1,param_2,param_3);
  return;
}



// ===== 0x180081ff0  SMAEqsPmeSubstrEvpTask::PerformNormalTask =====

/* private: void __cdecl SMAEqsPmeSubstrEvpTask::PerformNormalTask(int,int,int) __ptr64 */

void __thiscall
SMAEqsPmeSubstrEvpTask::PerformNormalTask
          (SMAEqsPmeSubstrEvpTask *this,int param_1,int param_2,int param_3)

{
  double dVar1;
  int iVar2;
  longlong lVar3;
  double *pdVar4;
  double *pdVar5;
  srm_ResourceManager *this_00;
  SMABasCamPool *this_01;
  longlong lVar6;
  longlong lVar7;
  pme_DmpBlockManager *ppVar8;
  longlong lVar9;
  int local_res10 [2];
  double local_d8;
  double *local_d0;
  
                    /* 0x81ff0  2041  ?PerformNormalTask@SMAEqsPmeSubstrEvpTask@@AEAAXHHH@Z */
  lVar6 = (longlong)param_1;
  local_d8 = 0.0;
  SMAEqsPmeSubstrEVTask::FindSubstrCutoffValue((SMAEqsPmeSubstrEVTask *)this,param_1,&local_d8);
  lVar9 = lVar6 * 0xa8;
  local_res10[0] = 0;
  lVar7 = *(longlong *)(*(longlong *)(this + 0x38) + 0x20);
  iVar2 = *(int *)(lVar7 + 8 + lVar9);
  dVar1 = *(double *)(lVar7 + 0x28 + lVar9);
  if (*(int *)(lVar7 + 0x7c + lVar9) + *(int *)(lVar7 + 0x78 + lVar9) != 0) {
    lVar7 = *(longlong *)(*(longlong *)(this + 0x38) + 8);
    if (dVar1 == 0.0) {
      lVar3 = *(longlong *)(lVar7 + 0x1f0);
      ppVar8 = *(pme_DmpBlockManager **)(lVar7 + 0x38);
    }
    else {
      lVar3 = *(longlong *)(lVar7 + 0x1f0);
      ppVar8 = *(pme_DmpBlockManager **)(lVar7 + 0x48);
    }
    pdVar4 = FlattenFactor(this,param_1,param_3,ppVar8,*(int *)(lVar3 + lVar6 * 0x68));
    pdVar5 = FlattenMatrix(this,param_1,param_3,
                           *(pme_DmpBlockManager **)
                            (*(longlong *)(*(longlong *)(this + 0x38) + 8) + 0x50),
                           *(int *)(*(longlong *)
                                     (*(longlong *)(*(longlong *)(this + 0x38) + 8) + 0x1f0) +
                                   lVar6 * 0x68));
    local_d0 = pdVar5;
    if (0 < iVar2) {
      SPC_SingularDofs(this,param_1,pdVar4,pdVar5);
    }
    SolveEigenProblem(this,param_1,param_3,local_d8,dVar1,pdVar4,pdVar5,local_res10);
    this_00 = thr_GlobalSingleton<srm_ResourceManager>::Instance();
    this_01 = srm_ResourceManager::GetPool(this_00,0x16);
    SMABasCamPool::Free(this_01,pdVar4);
    SMABasCamPool::Free(this_01,local_d0);
  }
  iVar2 = local_res10[0];
  if (dVar1 != 0.0) {
    SMAEqsPmeSubstrCleanTask::CleanUpFactorEvp((SMAEqsPmeSubstrCleanTask *)this,param_1,param_3);
  }
  SMAEqsPmeSubstrEVTask::UpdateTreeData((SMAEqsPmeSubstrEVTask *)this,param_1,iVar2);
  SMAEqsPmeSMPAuxData::CreateMModeStrips
            (*(SMAEqsPmeSMPAuxData **)(*(longlong *)(this + 0x40) + lVar6 * 8),param_1,
             *(SMAEqsPmeItemStructure **)(*(longlong *)(this + 0x38) + 0x20));
  lVar7 = *(longlong *)(this + 0x38);
  if ((*(SMAEqsPmeItemStructure **)(lVar7 + 0x20))[lVar9] != (SMAEqsPmeItemStructure)0x0) {
    SMAEqsPmeSMPAuxData::CreateSDModeStrips
              (*(SMAEqsPmeSMPAuxData **)(*(longlong *)(this + 0x40) + lVar6 * 8),param_1,
               *(SMAEqsPmeItemStructure **)(lVar7 + 0x20));
    lVar7 = *(longlong *)(this + 0x38);
  }
  if ((*(SMAEqsPmeItemStructure **)(lVar7 + 0x20))[lVar9 + 1] != (SMAEqsPmeItemStructure)0x0) {
    SMAEqsPmeSMPAuxData::CreateVDModeStrips
              (*(SMAEqsPmeSMPAuxData **)(*(longlong *)(this + 0x40) + lVar6 * 8),param_1,
               *(SMAEqsPmeItemStructure **)(lVar7 + 0x20));
    lVar7 = *(longlong *)(this + 0x38);
  }
  SMAEqsPmeSMPAuxData::AllocatePhiBuffers
            (*(SMAEqsPmeSMPAuxData **)(*(longlong *)(this + 0x40) + lVar6 * 8),param_1,
             *(SMAEqsPmeItemStructure **)(lVar7 + 0x20));
  SMAEqsPmeSMPAuxData::AllocateRedBuffers
            (*(SMAEqsPmeSMPAuxData **)(*(longlong *)(this + 0x40) + lVar6 * 8),param_1,
             *(SMAEqsPmeItemStructure **)(*(longlong *)(this + 0x38) + 0x20));
  SMAEqsPmeSubstrEVTask::FormPhiBuffers((SMAEqsPmeSubstrEVTask *)this,param_1,param_3);
  return;
}



// ===== 0x180082240  SMAEqsPmeSubstrEvpTask::PerformRetainedTask =====

/* private: void __cdecl SMAEqsPmeSubstrEvpTask::PerformRetainedTask(int,int,int,int) __ptr64 */

void __thiscall
SMAEqsPmeSubstrEvpTask::PerformRetainedTask
          (SMAEqsPmeSubstrEvpTask *this,int param_1,int param_2,int param_3,int param_4)

{
  undefined8 *puVar1;
  double dVar2;
  uint uVar3;
  uint uVar4;
  double *pdVar5;
  double *pdVar6;
  srm_ResourceManager *this_00;
  SMABasCamPool *this_01;
  ulonglong uVar7;
  pme_DmpBlockManager *this_02;
  longlong lVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  longlong lVar12;
  int iVar13;
  longlong lVar14;
  uint uVar15;
  uint uVar16;
  int local_d8;
  uint local_d0 [2];
  pme_DmpBlockManager *local_c8;
  uint local_c0;
  uint local_bc;
  undefined8 local_a8;
  undefined8 uStack_a0;
  
                    /* 0x82240  2042  ?PerformRetainedTask@SMAEqsPmeSubstrEvpTask@@AEAAXHHHH@Z */
  lVar14 = (longlong)param_1;
  local_c8 = (pme_DmpBlockManager *)0x0;
  SMAEqsPmeSubstrEVTask::FindSubstrCutoffValue
            ((SMAEqsPmeSubstrEVTask *)this,param_1,(double *)&local_c8);
  uVar16 = 0;
  local_d0[0] = 0;
  if (param_4 == 2) {
    lVar8 = *(longlong *)(*(longlong *)(this + 0x38) + 8);
    dVar2 = *(double *)(*(longlong *)(*(longlong *)(this + 0x38) + 0x20) + 0x28 + lVar14 * 0xa8);
    pdVar5 = FlattenFactor(this,param_1,param_3,*(pme_DmpBlockManager **)(lVar8 + 0x48),
                           *(int *)(*(longlong *)(lVar8 + 0x1f0) + lVar14 * 0x68));
    pdVar6 = FlattenMatrix(this,param_1,param_3,
                           *(pme_DmpBlockManager **)
                            (*(longlong *)(*(longlong *)(this + 0x38) + 8) + 0x70),0);
    SolveEigenProblem(this,param_1,param_3,(double)local_c8,dVar2,pdVar5,pdVar6,(int *)local_d0);
    this_00 = thr_GlobalSingleton<srm_ResourceManager>::Instance();
    this_01 = srm_ResourceManager::GetPool(this_00,0x16);
    SMABasCamPool::Free(this_01,pdVar5);
    SMABasCamPool::Free(this_01,pdVar6);
    iVar13 = 0;
    iVar9 = *(int *)(*(longlong *)(*(longlong *)(this + 0x38) + 0x20) + 0x34 + lVar14 * 0xa8);
    uVar16 = *(uint *)(*(longlong *)(this + 0x30) + 4);
    local_bc = (int)((uVar16 - 1) + iVar9) / (int)uVar16;
    iVar11 = local_bc - 1;
    local_c0 = iVar9 - iVar11 * uVar16;
    local_c8 = *(pme_DmpBlockManager **)(*(longlong *)(*(longlong *)(this + 0x38) + 8) + 0xb8);
    if (0 < (int)local_bc) {
      local_d8 = 0;
      do {
        uVar15 = local_c0;
        if (iVar13 < iVar11) {
          uVar15 = uVar16;
        }
        iVar9 = 0;
        do {
          uVar3 = local_c0;
          if (iVar9 < iVar11) {
            uVar3 = uVar16;
          }
          pdVar5 = pme_DmpBlockManager::AccessBlock
                             (local_c8,local_d8 + iVar9,uVar3 * uVar15,param_3,false,0);
          memset(pdVar5,0,(longlong)(int)(uVar3 * uVar15) << 3);
          if ((iVar13 == iVar9) && (0 < (int)uVar15)) {
            uVar7 = (ulonglong)uVar15;
            do {
              *pdVar5 = 1.0;
              pdVar5 = pdVar5 + (int)(uVar15 + 1);
              uVar7 = uVar7 - 1;
            } while (uVar7 != 0);
          }
          pme_DmpBlockManager::ReleaseBlock(local_c8,local_d8 + iVar9,param_3);
          iVar9 = iVar9 + 1;
          iVar11 = local_bc - 1;
        } while (iVar9 < (int)local_bc);
        local_d8 = local_d8 + local_bc;
        iVar11 = local_bc - 1;
        iVar13 = iVar13 + 1;
      } while (iVar13 < (int)local_bc);
    }
    SMAEqsPmeSubstrCleanTask::CleanUpFactorEvp((SMAEqsPmeSubstrCleanTask *)this,param_1,param_3);
    uVar16 = local_d0[0];
  }
  else if (param_4 == 1) {
    uVar15 = *(uint *)(*(longlong *)(this + 0x30) + 4);
    uVar16 = *(uint *)(*(longlong *)(*(longlong *)(this + 0x38) + 0x20) + 0x34 + lVar14 * 0xa8);
    uVar7 = (longlong)(int)((uVar15 - 1) + uVar16) / (longlong)(int)uVar15;
    uVar3 = (uint)uVar7;
    uVar7 = uVar7 & 0xffffffff;
    uVar4 = uVar16 - (uVar3 - 1) * uVar15;
    local_d0[0] = uVar15;
    local_c0 = uVar16;
    local_bc = uVar3;
    SMAEqsPmeSmpBlockData::AllocEV
              (*(SMAEqsPmeSmpBlockData **)(*(longlong *)(this + 0x38) + 8),param_1,uVar16);
    memset(*(void **)(*(longlong *)(*(longlong *)(*(longlong *)(this + 0x38) + 8) + 0x208) +
                     lVar14 * 8),0,(longlong)(int)uVar16 << 3);
    iVar11 = 0;
    puVar1 = (undefined8 *)
             (*(longlong *)(*(longlong *)(*(longlong *)(this + 0x38) + 8) + 0x1f0) + 0x10 +
             lVar14 * 0x68);
    local_a8 = *puVar1;
    uStack_a0 = puVar1[1];
    this_02 = *(pme_DmpBlockManager **)(*(longlong *)(*(longlong *)(this + 0x38) + 8) + 0xb0);
    local_c8 = this_02;
    if (0 < (int)uVar3) {
      iVar13 = uVar3 - 1;
      iVar9 = (int)uStack_a0;
      do {
        uVar16 = uVar4;
        if (iVar11 < iVar13) {
          uVar16 = uVar15;
        }
        iVar10 = 0;
        if (0 < (int)uVar7) {
          do {
            uVar3 = uVar4;
            if (iVar10 < iVar13) {
              uVar3 = uVar15;
            }
            pdVar5 = pme_DmpBlockManager::AccessBlock
                               (this_02,iVar9 + iVar10,uVar3 * uVar16,param_3,false,0);
            memset(pdVar5,0,(longlong)(int)(uVar3 * uVar16) << 3);
            if ((iVar11 == iVar10) && (0 < (int)uVar16)) {
              uVar7 = (ulonglong)uVar16;
              do {
                *pdVar5 = 1.0;
                pdVar5 = pdVar5 + (int)(uVar16 + 1);
                uVar7 = uVar7 - 1;
              } while (uVar7 != 0);
            }
            pme_DmpBlockManager::ReleaseBlock(local_c8,iVar9 + iVar10,param_3);
            uVar7 = (ulonglong)local_bc;
            iVar10 = iVar10 + 1;
            iVar13 = local_bc - 1;
            this_02 = local_c8;
            uVar15 = local_d0[0];
          } while (iVar10 < (int)local_bc);
          iVar13 = local_bc - 1;
        }
        iVar9 = iVar9 + (int)uVar7;
        iVar11 = iVar11 + 1;
        uVar16 = local_c0;
      } while (iVar11 < (int)uVar7);
    }
  }
  SMAEqsPmeSubstrEVTask::UpdateTreeData((SMAEqsPmeSubstrEVTask *)this,param_1,uVar16);
  lVar8 = (longlong)param_1;
  SMAEqsPmeSMPAuxData::CreateMModeStrips
            (*(SMAEqsPmeSMPAuxData **)(*(longlong *)(this + 0x40) + lVar8 * 8),param_1,
             *(SMAEqsPmeItemStructure **)(*(longlong *)(this + 0x38) + 0x20));
  lVar14 = *(longlong *)(this + 0x38);
  lVar12 = lVar8 * 0xa8;
  if ((*(SMAEqsPmeItemStructure **)(lVar14 + 0x20))[lVar12] != (SMAEqsPmeItemStructure)0x0) {
    SMAEqsPmeSMPAuxData::CreateSDModeStrips
              (*(SMAEqsPmeSMPAuxData **)(*(longlong *)(this + 0x40) + lVar8 * 8),param_1,
               *(SMAEqsPmeItemStructure **)(lVar14 + 0x20));
    lVar14 = *(longlong *)(this + 0x38);
  }
  if ((*(SMAEqsPmeItemStructure **)(lVar14 + 0x20))[lVar12 + 1] != (SMAEqsPmeItemStructure)0x0) {
    SMAEqsPmeSMPAuxData::CreateVDModeStrips
              (*(SMAEqsPmeSMPAuxData **)(*(longlong *)(this + 0x40) + lVar8 * 8),param_1,
               *(SMAEqsPmeItemStructure **)(lVar14 + 0x20));
    lVar14 = *(longlong *)(this + 0x38);
  }
  SMAEqsPmeSMPAuxData::AllocatePhiBuffers
            (*(SMAEqsPmeSMPAuxData **)(*(longlong *)(this + 0x40) + lVar8 * 8),param_1,
             *(SMAEqsPmeItemStructure **)(lVar14 + 0x20));
  SMAEqsPmeSMPAuxData::AllocateRedBuffers
            (*(SMAEqsPmeSMPAuxData **)(*(longlong *)(this + 0x40) + lVar8 * 8),param_1,
             *(SMAEqsPmeItemStructure **)(*(longlong *)(this + 0x38) + 0x20));
  SMAEqsPmeSubstrEVTask::FormPhiBuffers((SMAEqsPmeSubstrEVTask *)this,param_1,param_3);
  if (param_4 == 2) {
    SMAEqsPmeSMPAuxData::CreateMLastModeStrips
              (*(SMAEqsPmeSMPAuxData **)(*(longlong *)(this + 0x40) + lVar8 * 8),param_1,
               *(SMAEqsPmeItemStructure **)(*(longlong *)(this + 0x38) + 0x20));
    lVar14 = *(longlong *)(this + 0x38);
    if ((*(SMAEqsPmeItemStructure **)(lVar14 + 0x20))[lVar12] != (SMAEqsPmeItemStructure)0x0) {
      SMAEqsPmeSMPAuxData::CreateSDLastModeStrips
                (*(SMAEqsPmeSMPAuxData **)(*(longlong *)(this + 0x40) + lVar8 * 8),param_1,
                 *(SMAEqsPmeItemStructure **)(lVar14 + 0x20));
      lVar14 = *(longlong *)(this + 0x38);
    }
    if ((*(SMAEqsPmeItemStructure **)(lVar14 + 0x20))[lVar12 + 1] != (SMAEqsPmeItemStructure)0x0) {
      SMAEqsPmeSMPAuxData::CreateVDLastModeStrips
                (*(SMAEqsPmeSMPAuxData **)(*(longlong *)(this + 0x40) + lVar8 * 8),param_1,
                 *(SMAEqsPmeItemStructure **)(lVar14 + 0x20));
      lVar14 = *(longlong *)(this + 0x38);
    }
    SMAEqsPmeSMPAuxData::AllocatePhiLastBuffers
              (*(SMAEqsPmeSMPAuxData **)(*(longlong *)(this + 0x40) + lVar8 * 8),param_1,
               *(SMAEqsPmeItemStructure **)(lVar14 + 0x20));
    SMAEqsPmeSMPAuxData::AllocateRedLastBuffers
              (*(SMAEqsPmeSMPAuxData **)(*(longlong *)(this + 0x40) + lVar8 * 8),param_1,
               *(SMAEqsPmeItemStructure **)(*(longlong *)(this + 0x38) + 0x20));
    SMAEqsPmeSubstrEVTask::FormPhiLastBuffers((SMAEqsPmeSubstrEVTask *)this,param_1,param_3);
  }
  return;
}



// ===== 0x180082b70  SMAEqsPmeSubstrEvpTask::SolveEigenProblem =====

/* private: void __cdecl SMAEqsPmeSubstrEvpTask::SolveEigenProblem(int,int,double,double,double *
   __ptr64,double * __ptr64,int & __ptr64) __ptr64 */

void __thiscall
SMAEqsPmeSubstrEvpTask::SolveEigenProblem
          (SMAEqsPmeSubstrEvpTask *this,int param_1,int param_2,double param_3,double param_4,
          double *param_5,double *param_6,int *param_7)

{
  void *pvVar1;
  void *pvVar2;
  undefined8 *puVar3;
  SMAEqsPmeSubstrEvpTask *pSVar4;
  int iVar5;
  int iVar6;
  srm_ResourceManager *this_00;
  SMABasCamPool *pSVar7;
  double *pdVar8;
  void *pvVar9;
  double *pdVar10;
  double *pdVar11;
  longlong lVar12;
  uint uVar13;
  ulonglong uVar14;
  pme_DmpBlockManager *ppVar15;
  longlong lVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  uint uVar20;
  double *pdVar21;
  longlong lVar22;
  ulonglong uVar23;
  ulonglong uVar24;
  double *pdVar25;
  longlong lVar26;
  double dVar27;
  double dVar28;
  SMAEqsPmeSubstrEvpTask *local_res8;
  int local_res10 [2];
  int local_res18;
  double *local_res20;
  uint local_188;
  int local_184;
  undefined1 local_180 [4];
  undefined4 local_17c;
  int local_178;
  int local_174;
  pme_DmpBlockManager *local_170;
  double *local_168;
  uint local_160;
  void *local_158;
  SMABasCamPool *local_150;
  void *local_148;
  int local_140;
  uint local_13c;
  uint local_138;
  uint local_134;
  longlong local_130;
  longlong local_128;
  double *local_120;
  void *local_118;
  double local_110;
  double local_108;
  void *local_100;
  undefined8 local_e8;
  undefined8 uStack_e0;
  
                    /* 0x82b70  2622
                       ?SolveEigenProblem@SMAEqsPmeSubstrEvpTask@@AEAAXHHNNPEAN0AEAH@Z */
  lVar26 = (longlong)param_1;
  local_128 = lVar26 * 0xa8;
  local_188 = *(uint *)(*(longlong *)(*(longlong *)(this + 0x38) + 0x20) + 0x34 + local_128);
  iVar18 = *(int *)(*(longlong *)(this + 0x30) + 4);
  local_res8 = this;
  local_res18 = param_2;
  local_130 = lVar26;
  this_00 = thr_GlobalSingleton<srm_ResourceManager>::Instance();
  pSVar7 = srm_ResourceManager::GetPool(this_00,0x16);
  iVar17 = 0x14;
  if (0x13 < iVar18) {
    iVar17 = iVar18;
  }
  iVar17 = (iVar17 + 3) * local_188;
  local_150 = pSVar7;
  local_148 = SMABasCamPool::Alloc(pSVar7,(longlong)iVar17 << 3);
  pdVar8 = SMABasCamPool::Alloc(pSVar7,(longlong)(int)local_188 << 3);
  local_120 = pdVar8;
  pvVar9 = SMABasCamPool::Alloc(pSVar7,(longlong)(int)local_188 * (longlong)(int)local_188 * 8);
  lVar16 = (longlong)(int)local_188;
  local_174 = iVar17 + local_188 * -3;
  pvVar1 = (void *)((longlong)local_148 + lVar16 * 8);
  local_158 = (void *)((longlong)pvVar1 + lVar16 * 8);
  local_170 = (pme_DmpBlockManager *)((longlong)local_158 + lVar16 * 8);
  iVar17 = 10;
  if (10 < iVar18) {
    iVar17 = iVar18;
  }
  iVar18 = (iVar17 + 2) * local_188;
  local_118 = pvVar9;
  local_100 = SMABasCamPool::Alloc(local_150,(longlong)iVar18 << 2);
  local_17c = 0;
  local_res10[0]._0_1_ = 0x4c;
  local_res20 = (double *)CONCAT44(local_res20._4_4_,1);
  local_140 = iVar18 + local_188 * -2;
  pvVar2 = (void *)((longlong)local_100 + (longlong)(int)(local_188 * 2) * 4);
  blac_dsygst(&local_res20,local_res10,&local_188,param_6,&local_188,param_5,&local_188,&local_17c);
  ppVar15 = local_170;
  local_res10[0]._0_1_ = 0x4c;
  blac_dsytrd(local_res10,&local_188,param_6,&local_188,local_148,pvVar1,local_158,local_170,
              &local_174,&local_17c);
  local_184 = 0;
  if (param_3 == 0.0) {
    local_110 = 1e-36;
  }
  else {
    local_110 = 1.0 / (param_3 + param_4);
  }
  local_108 = 1e+36;
  omn_disableFPE();
  local_res10[0] = CONCAT31(local_res10[0]._1_3_,0x53);
  dVar27 = (double)blac_dlamch(local_res10);
  local_168 = (double *)(dVar27 * 2.0);
  local_178 = 1;
  local_res20 = (double *)CONCAT71(local_res20._1_7_,0x41);
  local_180[0] = 0x56;
  blac_dstevr(local_180,&local_res20,&local_188,local_148,pvVar1,&local_110,&local_108,&local_178,
              &local_188,&local_168,&local_184,pdVar8,pvVar9,&local_188,local_100,ppVar15,&local_174
              ,pvVar2,&local_140,&local_17c);
  omn_enableFPE();
  uVar14 = (ulonglong)local_188;
  local_184 = 0;
  pdVar10 = pdVar8;
  if (0 < (int)local_188) {
    do {
      if ((local_110 <= *pdVar10) && (*pdVar10 <= local_108)) {
        local_184 = local_184 + 1;
      }
      uVar14 = uVar14 - 1;
      pdVar10 = pdVar10 + 1;
    } while (uVar14 != 0);
  }
  SMAEqsPmeSmpBlockData::AllocEV
            (*(SMAEqsPmeSmpBlockData **)(*(longlong *)(this + 0x38) + 8),param_1,local_184);
  pdVar10 = *(double **)
             (*(longlong *)(*(longlong *)(*(longlong *)(this + 0x38) + 8) + 0x208) + lVar26 * 8);
  local_res20 = pdVar10;
  pdVar11 = SMABasCamPool::Alloc(local_150,(longlong)local_184 * (longlong)(int)local_188 * 8);
  iVar18 = 0;
  iVar17 = 0;
  local_res10[0] = 0;
  pdVar21 = pdVar10;
  pdVar25 = pdVar8;
  uVar13 = local_188;
  if (0 < (int)local_188) {
    do {
      dVar27 = *pdVar8;
      if ((local_110 <= dVar27) && (dVar27 <= local_108)) {
        dVar28 = 1.0 / dVar27 - param_4;
        *pdVar10 = dVar28;
        if (dVar28 < 0.0) {
          *pdVar10 = -dVar28;
        }
        iVar5 = iVar17 * local_188;
        iVar19 = 0;
        iVar6 = iVar18 * local_188;
        if (0 < (int)local_188) {
          dVar27 = sqrt(1.0 / dVar27);
          pdVar21 = pdVar11 + iVar6;
          do {
            iVar19 = iVar19 + 1;
            *pdVar21 = dVar27 * *(double *)
                                 ((longlong)pvVar9 +
                                  ((longlong)iVar5 * 8 - (longlong)(pdVar11 + iVar6)) +
                                 (longlong)pdVar21);
            pdVar21 = pdVar21 + 1;
            iVar18 = local_res10[0];
          } while (iVar19 < (int)local_188);
        }
        iVar18 = iVar18 + 1;
        pdVar10 = pdVar10 + 1;
        pvVar9 = local_118;
        uVar13 = local_188;
        local_res10[0] = iVar18;
      }
      iVar17 = iVar17 + 1;
      pdVar8 = pdVar8 + 1;
      pdVar21 = local_res20;
      pdVar25 = local_120;
    } while (iVar17 < (int)uVar13);
  }
  pSVar4 = local_res8;
  pme_HouseholderEigenSolver::SelectiveSortEigenSolution
            ((pme_HouseholderEigenSolver *)local_res8,local_184,pdVar21,pdVar11,uVar13);
  pSVar7 = local_150;
  SMABasCamPool::Free(local_150,pdVar25);
  SMABasCamPool::Free(pSVar7,pvVar9);
  local_res10[0]._0_1_ = 0x4e;
  local_res8._0_1_ = 0x4c;
  *param_7 = local_184;
  param_7._0_1_ = 0x4c;
  *(int *)(*(longlong *)(pSVar4 + 0x38) + 0xb0) =
       *(int *)(*(longlong *)(pSVar4 + 0x38) + 0xb0) + local_184;
  blac_dormtr(&param_7,&local_res8,local_res10,&local_188,&local_184,param_6,&local_188,local_158,
              pdVar11,&local_188,local_170,&local_174,&local_17c);
  local_168 = (double *)0x3ff0000000000000;
  local_res10[0] = CONCAT31(local_res10[0]._1_3_,0x4e);
  local_res8 = (SMAEqsPmeSubstrEvpTask *)CONCAT71(local_res8._1_7_,0x54);
  param_7._0_4_ = CONCAT31(param_7._1_3_,0x4c);
  local_res20 = (double *)CONCAT71(local_res20._1_7_,0x4c);
  blac_dtrsm(&local_res20,&param_7,&local_res8,local_res10,&local_188,&local_184,&local_168,param_5,
             &local_188,pdVar11,&local_188);
  uVar13 = *(uint *)(*(longlong *)(pSVar4 + 0x30) + 4);
  iVar18 = *(int *)(*(longlong *)(*(longlong *)(pSVar4 + 0x38) + 0x20) + 0x34 + local_128);
  local_res20 = (double *)CONCAT44(local_res20._4_4_,iVar18);
  uVar14 = (longlong)(int)((uVar13 - 1) + iVar18) / (longlong)(int)uVar13;
  iVar17 = (int)uVar14;
  uVar14 = uVar14 & 0xffffffff;
  local_120 = (double *)CONCAT44(local_120._4_4_,iVar17);
  lVar26 = *(longlong *)(*(longlong *)(pSVar4 + 0x38) + 8);
  local_158 = (void *)CONCAT44(local_158._4_4_,iVar17 + -1);
  uVar23 = (longlong)(int)(local_184 + -1 + uVar13) / (longlong)(int)uVar13;
  uVar20 = iVar18 - uVar13 * (iVar17 + -1);
  local_134 = (uint)uVar23;
  iVar5 = local_134 - 1;
  local_118 = (void *)CONCAT44(local_118._4_4_,uVar20);
  uVar23 = uVar23 & 0xffffffff;
  local_178 = 0;
  local_160 = local_184 - uVar13 * iVar5;
  uVar24 = (ulonglong)local_160;
  puVar3 = (undefined8 *)(local_130 * 0x68 + 0x10 + *(longlong *)(lVar26 + 0x1f0));
  local_e8 = *puVar3;
  uStack_e0 = puVar3[1];
  ppVar15 = *(pme_DmpBlockManager **)(lVar26 + 0xb0);
  local_170 = ppVar15;
  local_138 = uVar13;
  if (0 < iVar17) {
    iVar17 = iVar17 + -1;
    iVar6 = 0;
    local_res10[0] = (int)uStack_e0;
    do {
      local_13c = uVar20;
      if (local_178 < iVar17) {
        local_13c = uVar13;
      }
      iVar19 = 0;
      local_res8 = (SMAEqsPmeSubstrEvpTask *)((ulonglong)local_res8 & 0xffffffff00000000);
      if (0 < (int)uVar23) {
        param_7._0_4_ = 0;
        local_128 = CONCAT44(local_128._4_4_,iVar18 * uVar13);
        uVar20 = local_13c;
        do {
          iVar18 = (int)param_7;
          if (iVar19 < iVar5) {
            uVar24 = (ulonglong)uVar13;
          }
          local_130 = CONCAT44(local_130._4_4_,iVar19 + local_res10[0]);
          local_168 = pme_DmpBlockManager::AccessBlock
                                (ppVar15,iVar19 + local_res10[0],(int)uVar24 * uVar20,local_res18,
                                 false,0);
          if (0 < (int)uVar24) {
            lVar26 = (longlong)(int)uVar20;
            lVar16 = 0;
            pdVar8 = local_168;
            do {
              iVar17 = 0;
              lVar12 = 0;
              if (3 < lVar26) {
                lVar22 = (lVar26 - 4U >> 2) + 1;
                iVar17 = (int)lVar22 * 4;
                lVar12 = lVar22 * 4;
                pdVar10 = pdVar8;
                iVar5 = iVar18 + iVar6;
                do {
                  *pdVar10 = pdVar11[iVar5];
                  pdVar10[1] = pdVar11[(longlong)iVar5 + 1];
                  pdVar10[2] = pdVar11[(longlong)iVar5 + 2];
                  pdVar10[3] = pdVar11[(longlong)iVar5 + 3];
                  lVar22 = lVar22 + -1;
                  pdVar10 = pdVar10 + 4;
                  iVar5 = iVar5 + 4;
                } while (lVar22 != 0);
              }
              if (lVar12 < lVar26) {
                iVar17 = iVar18 + iVar6 + iVar17;
                lVar22 = lVar26 - lVar12;
                pdVar10 = local_168 + lVar16 + lVar12;
                do {
                  lVar12 = (longlong)iVar17;
                  iVar17 = iVar17 + 1;
                  *pdVar10 = pdVar11[lVar12];
                  lVar22 = lVar22 + -1;
                  pdVar10 = pdVar10 + 1;
                } while (lVar22 != 0);
              }
              iVar18 = iVar18 + (int)local_res20;
              lVar16 = lVar16 + lVar26;
              pdVar8 = pdVar8 + lVar26;
              uVar24 = uVar24 - 1;
            } while (uVar24 != 0);
            uVar23 = (ulonglong)local_134;
            uVar13 = local_138;
            iVar18 = (int)param_7;
            uVar20 = local_13c;
          }
          pme_DmpBlockManager::ReleaseBlock(local_170,(int)local_130,local_res18);
          iVar17 = (int)uVar23;
          iVar5 = iVar17 + -1;
          param_7._0_4_ = iVar18 + (int)local_128;
          iVar19 = (int)local_res8 + 1;
          uVar24 = (ulonglong)local_160;
          local_res8 = (SMAEqsPmeSubstrEvpTask *)CONCAT44(local_res8._4_4_,iVar19);
          ppVar15 = local_170;
        } while (iVar19 < iVar17);
        iVar5 = iVar17 + -1;
        uVar14 = (ulonglong)local_120 & 0xffffffff;
        iVar18 = (int)local_res20;
        uVar20 = (uint)local_118;
        iVar17 = (int)local_158;
      }
      local_res10[0] = local_res10[0] + (int)uVar23;
      local_178 = local_178 + 1;
      iVar6 = iVar6 + uVar13;
      pSVar7 = local_150;
    } while (local_178 < (int)uVar14);
  }
  SMABasCamPool::Free(pSVar7,pdVar11);
  SMABasCamPool::Free(pSVar7,local_148);
  SMABasCamPool::Free(pSVar7,local_100);
  return;
}



// ===== 0x180082860  SMAEqsPmeSubstrEvpTask::SPC_SingularDofs =====

/* private: void __cdecl SMAEqsPmeSubstrEvpTask::SPC_SingularDofs(int,double * __ptr64,double *
   __ptr64) __ptr64 */

void __thiscall
SMAEqsPmeSubstrEvpTask::SPC_SingularDofs
          (SMAEqsPmeSubstrEvpTask *this,int param_1,double *param_2,double *param_3)

{
  longlong lVar1;
  int iVar2;
  uint uVar3;
  srm_ResourceManager *this_00;
  SMABasCamPool *this_01;
  longlong lVar4;
  longlong lVar5;
  ulonglong uVar6;
  double *pdVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  int iVar11;
  longlong lVar12;
  longlong lVar13;
  int local_res10;
  
                    /* 0x82860  2408  ?SPC_SingularDofs@SMAEqsPmeSubstrEvpTask@@AEAAXHPEAN0@Z */
  lVar8 = 0;
  lVar10 = (longlong)param_1 * 0xa8;
  local_res10 = 0;
  iVar2 = *(int *)(*(longlong *)(*(longlong *)(this + 0x38) + 0x20) + 0x34 + lVar10);
  if (3 < iVar2) {
    lVar1 = (longlong)iVar2 + 1;
    pdVar7 = param_3 + lVar1;
    lVar4 = iVar2 * 2 - lVar1;
    lVar5 = iVar2 * 3 - lVar1;
    lVar13 = ((lVar4 * 8 + 0x10) - (longlong)param_3) + (longlong)param_2;
    lVar9 = ((lVar5 * 8 + 0x18) - (longlong)param_3) + (longlong)param_2;
    lVar12 = (longlong)param_2 + (lVar1 * -8 - (longlong)param_3);
    uVar3 = (iVar2 - 4U >> 2) + 1;
    uVar6 = (ulonglong)uVar3;
    local_res10 = uVar3 * 4;
    do {
      if ((*(double *)(lVar12 + (longlong)pdVar7) == 0.0) && (pdVar7[-lVar1] == 0.0)) {
        *(undefined8 *)(lVar12 + (longlong)pdVar7) = 0x476812f9cf7920e3;
        pdVar7[-lVar1] = 1.0;
      }
      if ((*(double *)(((longlong)param_2 - (longlong)param_3) + (longlong)pdVar7) == 0.0) &&
         (*pdVar7 == 0.0)) {
        *(undefined8 *)(((longlong)param_2 - (longlong)param_3) + (longlong)pdVar7) =
             0x476812f9cf7920e3;
        *pdVar7 = 1.0;
      }
      if ((*(double *)(lVar13 + (longlong)pdVar7) == 0.0) && (pdVar7[lVar4 + 2] == 0.0)) {
        *(undefined8 *)(lVar13 + (longlong)pdVar7) = 0x476812f9cf7920e3;
        pdVar7[lVar4 + 2] = 1.0;
      }
      if ((*(double *)((longlong)pdVar7 + lVar9) == 0.0) && (pdVar7[lVar5 + 3] == 0.0)) {
        *(undefined8 *)((longlong)pdVar7 + lVar9) = 0x476812f9cf7920e3;
        pdVar7[lVar5 + 3] = 1.0;
      }
      pdVar7 = pdVar7 + (iVar2 * 4 + 4);
      uVar6 = uVar6 - 1;
    } while (uVar6 != 0);
  }
  if (local_res10 < iVar2) {
    uVar6 = (ulonglong)(uint)(iVar2 - local_res10);
    pdVar7 = param_3 + (iVar2 + 1) * local_res10;
    do {
      if ((*(double *)((longlong)pdVar7 + ((longlong)param_2 - (longlong)param_3)) == 0.0) &&
         (*pdVar7 == 0.0)) {
        *(undefined8 *)((longlong)pdVar7 + ((longlong)param_2 - (longlong)param_3)) =
             0x476812f9cf7920e3;
        *pdVar7 = 1.0;
      }
      pdVar7 = pdVar7 + (iVar2 + 1);
      uVar6 = uVar6 - 1;
    } while (uVar6 != 0);
  }
  this_00 = thr_GlobalSingleton<srm_ResourceManager>::Instance();
  this_01 = srm_ResourceManager::GetPool(this_00,0x1f);
  lVar1 = *(longlong *)(*(longlong *)(this + 0x38) + 0x20);
  lVar4 = (longlong)*(int *)(lVar1 + 8 + lVar10);
  if (3 < lVar4) {
    iVar11 = iVar2 + 1;
    do {
      param_2[*(int *)(*(longlong *)(lVar1 + 0x10 + lVar10) + lVar8 * 4) * iVar11] = 1e+36;
      param_2[*(int *)(*(longlong *)(lVar1 + 0x10 + lVar10) + 4 + lVar8 * 4) * iVar11] = 1e+36;
      param_2[*(int *)(*(longlong *)(lVar1 + 0x10 + lVar10) + 8 + lVar8 * 4) * iVar11] = 1e+36;
      lVar5 = lVar8 * 4;
      lVar8 = lVar8 + 4;
      param_2[*(int *)(*(longlong *)(lVar1 + 0x10 + lVar10) + 0xc + lVar5) * iVar11] = 1e+36;
    } while (lVar8 < lVar4 + -3);
  }
  if (lVar8 < lVar4) {
    do {
      lVar5 = lVar8 * 4;
      lVar8 = lVar8 + 1;
      param_2[*(int *)(*(longlong *)(lVar1 + 0x10 + lVar10) + lVar5) * (iVar2 + 1)] = 1e+36;
    } while (lVar8 < lVar4);
  }
  SMABasCamPool::Free(this_01,*(void **)(lVar1 + 0x10 + lVar10));
  return;
}



// ===== 0x180032df0  SMAEqsPmeKCleanUpTask::MapR2R =====

/* private: void __cdecl SMAEqsPmeKCleanUpTask::MapR2R(double * __ptr64,int,double const *
   __ptr64,int,int,int,int) __ptr64 */

void __thiscall
SMAEqsPmeKCleanUpTask::MapR2R
          (SMAEqsPmeKCleanUpTask *this,double *param_1,int param_2,double *param_3,int param_4,
          int param_5,int param_6,int param_7)

{
  ulonglong uVar1;
  double *_Dst;
  
                    /* 0x32df0  1785  ?MapR2R@SMAEqsPmeKCleanUpTask@@AEAAXPEANHPEBNHHHH@Z
                       0x32df0  1786  ?MapR2R@SMAEqsPmeMCleanUpTask@@AEAAXPEANHPEBNHHHH@Z
                       0x32df0  1787  ?MapR2R@SMAEqsPmeSubstrEVTask@@AEAAXPEANHPEBNHHHH@Z
                       0x32df0  1788  ?MapR2R@SMAEqsPmeSubstrEvpTask@@AEAAXPEANHPEBNHHHH@Z */
  if (0 < param_5) {
    uVar1 = (ulonglong)(uint)param_5;
    _Dst = param_1 + (longlong)(param_2 * param_7) + (longlong)param_6;
    do {
      memcpy(_Dst,param_3,(longlong)param_4 * 8);
      _Dst = _Dst + param_2;
      param_3 = param_3 + param_4;
      uVar1 = uVar1 - 1;
    } while (uVar1 != 0);
  }
  return;
}



// ===== 0x180032e80  SMAEqsPmeKCleanUpTask::MapT2R =====

/* private: void __cdecl SMAEqsPmeKCleanUpTask::MapT2R(double * __ptr64,int,double const *
   __ptr64,int,int) __ptr64 */

void __thiscall
SMAEqsPmeKCleanUpTask::MapT2R
          (SMAEqsPmeKCleanUpTask *this,double *param_1,int param_2,double *param_3,int param_4,
          int param_5)

{
  size_t _Size;
  ulonglong uVar1;
  longlong lVar2;
  longlong lVar3;
  
                    /* 0x32e80  1791  ?MapT2R@SMAEqsPmeKCleanUpTask@@AEAAXPEANHPEBNHH@Z
                       0x32e80  1792  ?MapT2R@SMAEqsPmeMCleanUpTask@@AEAAXPEANHPEBNHH@Z
                       0x32e80  1793  ?MapT2R@SMAEqsPmeSubstrEVTask@@AEAAXPEANHPEBNHH@Z
                       0x32e80  1794  ?MapT2R@SMAEqsPmeSubstrEvpTask@@AEAAXPEANHPEBNHH@Z */
  if (0 < param_4) {
    uVar1 = (ulonglong)(uint)param_4;
    lVar2 = 0;
    lVar3 = (longlong)(param_2 * param_5);
    _Size = (longlong)param_4 << 3;
    do {
      memcpy(param_1 + lVar3 + lVar2 + (longlong)param_5,param_3,_Size);
      param_3 = (double *)((longlong)param_3 + _Size);
      lVar2 = lVar2 + 1;
      _Size = _Size - 8;
      lVar3 = lVar3 + param_2;
      uVar1 = uVar1 - 1;
    } while (uVar1 != 0);
  }
  return;
}



// ===== 0x180044550  SMAEqsPmeRhsFwdBwdTask::TMapR2R =====

/* private: void __cdecl SMAEqsPmeRhsFwdBwdTask::TMapR2R(double * __ptr64,int,double const *
   __ptr64,int,int,double const * __ptr64,int,int) __ptr64 */

void __thiscall
SMAEqsPmeRhsFwdBwdTask::TMapR2R
          (SMAEqsPmeRhsFwdBwdTask *this,double *param_1,int param_2,double *param_3,int param_4,
          int param_5,double *param_6,int param_7,int param_8)

{
  double *pdVar1;
  uint uVar2;
  ulonglong uVar3;
  double *pdVar4;
  longlong lVar5;
  double *pdVar6;
  int iVar7;
  double *pdVar8;
  int iVar9;
  int iVar10;
  double dVar11;
  double dVar12;
  uint uVar13;
  longlong local_80;
  
                    /* 0x44550  2730  ?TMapR2R@SMAEqsPmeRhsFwdBwdTask@@AEAAXPEANHPEBNHH1HH@Z
                       0x44550  2731  ?TMapR2R@SMAEqsPmeSubstrEVTask@@AEAAXPEANHPEBNHH1HH@Z
                       0x44550  2732  ?TMapR2R@SMAEqsPmeSubstrEvpTask@@AEAAXPEANHPEBNHH1HH@Z
                       0x44550  2734  ?TMapR2R@SMAEqsPmeSubstrTrsmTask@@AEAAXPEANHPEBNHH1HH@Z */
  iVar9 = 0;
  if (0 < param_5) {
    iVar10 = param_2 * param_8;
    local_80 = 0;
    pdVar8 = param_1 + (longlong)(param_7 + iVar10) + 2;
    do {
      dVar12 = *param_6;
      uVar13 = (uint)((ulonglong)dVar12 >> 0x20);
      if (dVar12 <= 0.0) {
        uVar13 = uVar13 ^ 0x80000000;
      }
      iVar7 = 0;
      if (3 < param_4) {
        dVar11 = sqrt((double)CONCAT44(uVar13,SUB84(dVar12,0)));
        lVar5 = (longlong)(iVar9 + param_5 * 2);
        pdVar6 = param_3 + lVar5;
        uVar2 = (param_4 - 4U >> 2) + 1;
        uVar3 = (ulonglong)uVar2;
        iVar7 = uVar2 * 4;
        pdVar4 = pdVar8;
        do {
          pdVar4[-2] = dVar11 * pdVar6[local_80 - lVar5];
          pdVar4[-1] = dVar11 * pdVar6[(local_80 - lVar5) + (longlong)param_5];
          *pdVar4 = dVar11 * *pdVar6;
          pdVar1 = pdVar6 + ((iVar9 + param_5 * 3) - lVar5);
          pdVar6 = pdVar6 + param_5 * 4;
          pdVar4[1] = dVar11 * *pdVar1;
          uVar3 = uVar3 - 1;
          pdVar4 = pdVar4 + 4;
        } while (uVar3 != 0);
      }
      if (iVar7 < param_4) {
        dVar12 = sqrt((double)CONCAT44(uVar13,SUB84(dVar12,0)));
        uVar3 = (ulonglong)(uint)(param_4 - iVar7);
        pdVar6 = param_3 + (iVar7 * param_5 + iVar9);
        pdVar4 = param_1 + (iVar10 + iVar7 + param_7);
        do {
          dVar11 = *pdVar6;
          pdVar6 = pdVar6 + param_5;
          *pdVar4 = dVar12 * dVar11;
          uVar3 = uVar3 - 1;
          pdVar4 = pdVar4 + 1;
        } while (uVar3 != 0);
      }
      pdVar8 = pdVar8 + param_2;
      local_80 = local_80 + 1;
      iVar10 = iVar10 + param_2;
      iVar9 = iVar9 + 1;
      param_6 = param_6 + 1;
    } while (iVar9 < param_5);
  }
  return;
}



// ===== 0x1800447b0  SMAEqsPmeRhsFwdBwdTask::TMapT2R =====

/* private: void __cdecl SMAEqsPmeRhsFwdBwdTask::TMapT2R(double * __ptr64,int,double const *
   __ptr64,int,int) __ptr64 */

void __thiscall
SMAEqsPmeRhsFwdBwdTask::TMapT2R
          (SMAEqsPmeRhsFwdBwdTask *this,double *param_1,int param_2,double *param_3,int param_4,
          int param_5)

{
  double *pdVar1;
  double *pdVar2;
  longlong lVar3;
  longlong lVar4;
  int iVar5;
  int iVar6;
  ulonglong uVar7;
  longlong lVar8;
  double *pdVar9;
  int iVar10;
  longlong lVar11;
  double dVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  
                    /* 0x447b0  2735  ?TMapT2R@SMAEqsPmeRhsFwdBwdTask@@AEAAXPEANHPEBNHH@Z
                       0x447b0  2736  ?TMapT2R@SMAEqsPmeSubstrEVTask@@AEAAXPEANHPEBNHH@Z
                       0x447b0  2737  ?TMapT2R@SMAEqsPmeSubstrEvpTask@@AEAAXPEANHPEBNHH@Z
                       0x447b0  2739  ?TMapT2R@SMAEqsPmeSubstrTrsmTask@@AEAAXPEANHPEBNHH@Z */
  iVar5 = 0;
  pdVar9 = param_3 + ((param_4 + -1) * param_4) / 2;
  if (0 < param_4) {
    lVar8 = 0x10;
    lVar11 = 1;
    iVar10 = param_2 * param_5;
    uVar7 = (longlong)param_4;
    do {
      dVar12 = *pdVar9;
      iVar6 = iVar10 + iVar5 + param_5;
      if (dVar12 <= 0.0) {
        dVar12 = -dVar12;
      }
      uVar13 = 0x674ec800;
      uVar14 = 0x43abc16d;
      if (dVar12 != 0.0) {
        dVar12 = sqrt(dVar12);
        uVar7 = (ulonglong)(uint)param_4;
        uVar13 = SUB84(dVar12,0);
        uVar14 = (int)((ulonglong)dVar12 >> 0x20);
      }
      lVar4 = 0;
      param_1[iVar6] = (double)CONCAT44(uVar14,uVar13);
      pdVar2 = param_1 + iVar6;
      for (lVar3 = lVar11; lVar3 < param_4; lVar3 = lVar3 + 1) {
        pdVar2 = pdVar2 + 1;
        pdVar1 = param_3 + lVar4;
        lVar4 = lVar4 + lVar3;
        *pdVar2 = (double)CONCAT44(uVar14,uVar13) * *pdVar1;
      }
      param_3 = (double *)((longlong)param_3 + lVar8);
      lVar8 = lVar8 + 8;
      iVar5 = iVar5 + 1;
      iVar10 = iVar10 + param_2;
      pdVar9 = pdVar9 + 1;
      lVar11 = lVar11 + 1;
    } while (iVar5 < (int)uVar7);
  }
  return;
}

