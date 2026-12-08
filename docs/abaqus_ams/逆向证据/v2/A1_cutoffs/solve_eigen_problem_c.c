
/* WARNING: Type propagation algorithm not settling */
/* private: void __cdecl SMAEqsPmeSubstrEVTask::SolveEigenProblem(int,int,double,double,double *
   __ptr64,double * __ptr64,int & __ptr64,bool) __ptr64 */

void __thiscall
SMAEqsPmeSubstrEVTask::SolveEigenProblem
          (SMAEqsPmeSubstrEVTask *this,int param_1,int param_2,double param_3,double param_4,
          double *param_5,double *param_6,int *param_7,bool param_8)

{
  void *pvVar1;
  undefined8 *puVar2;
  SMAEqsPmeSubstrEVTask *pSVar3;
  bool bVar4;
  void *pvVar5;
  int iVar6;
  int iVar7;
  srm_ResourceManager *this_00;
  SMABasCamPool *pSVar8;
  void *pvVar9;
  double *pdVar10;
  pme_DmpBlockManager *ppVar11;
  double *pdVar12;
  double *pdVar13;
  longlong lVar14;
  uint uVar15;
  ulonglong uVar16;
  longlong lVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  uint uVar21;
  double *pdVar22;
  longlong lVar23;
  uint uVar24;
  longlong lVar25;
  ulonglong uVar26;
  ulonglong uVar27;
  double *pdVar28;
  double dVar29;
  double dVar30;
  SMAEqsPmeSubstrEVTask *local_res8;
  int local_res10 [2];
  int local_res18;
  double *local_res20;
  undefined3 in_stack_00000049;
  uint local_178;
  int local_174 [5];
  pme_DmpBlockManager *local_160;
  double *local_158;
  double local_150;
  void *local_148;
  void *local_140;
  double local_138;
  double *local_130;
  int local_128;
  uint local_124;
  uint local_120;
  uint local_11c;
  longlong local_118;
  longlong local_110;
  SMABasCamPool *local_108;
  void *local_100;
  void *local_f8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  
                    /* 0x80760  2621
                       ?SolveEigenProblem@SMAEqsPmeSubstrEVTask@@AEAAXHHNNPEAN0AEAH_N@Z */
  lVar25 = (longlong)param_1;
  local_110 = lVar25 * 0xa8;
  local_178 = *(uint *)(*(longlong *)(*(longlong *)(this + 0x38) + 0x20) + 0x34 + local_110);
  iVar19 = *(int *)(*(longlong *)(this + 0x30) + 4);
  local_res8 = this;
  local_res18 = param_2;
  local_118 = lVar25;
  this_00 = thr_GlobalSingleton<srm_ResourceManager>::Instance();
  pSVar8 = srm_ResourceManager::GetPool(this_00,0x16);
  iVar18 = 0x14;
  if (0x13 < iVar19) {
    iVar18 = iVar19;
  }
  iVar18 = (iVar18 + 3) * local_178;
  local_108 = pSVar8;
  pvVar9 = SMABasCamPool::Alloc(pSVar8,(longlong)iVar18 << 3);
  local_100 = pvVar9;
  pdVar10 = SMABasCamPool::Alloc(pSVar8,(longlong)(int)local_178 << 3);
  local_158 = pdVar10;
  ppVar11 = SMABasCamPool::Alloc(pSVar8,(longlong)(int)local_178 * (longlong)(int)local_178 * 8);
  lVar17 = (longlong)(int)local_178;
  local_174[3] = iVar18 + local_178 * -3;
  pvVar9 = (void *)((longlong)pvVar9 + lVar17 * 8);
  local_148 = (void *)((longlong)pvVar9 + lVar17 * 8);
  local_140 = (void *)((longlong)local_148 + lVar17 * 8);
  iVar18 = 10;
  if (10 < iVar19) {
    iVar18 = iVar19;
  }
  iVar19 = (iVar18 + 2) * local_178;
  local_160 = ppVar11;
  local_f8 = SMABasCamPool::Alloc(pSVar8,(longlong)iVar19 << 2);
  local_174[1] = 0;
  local_res10[0]._0_1_ = 0x4c;
  local_res20 = (double *)CONCAT44(local_res20._4_4_,1);
  local_128 = iVar19 + local_178 * -2;
  pvVar1 = (void *)((longlong)local_f8 + (longlong)(int)(local_178 * 2) * 4);
  blac_dsygst(&local_res20,local_res10,&local_178,param_6,&local_178,param_5,&local_178,
              local_174 + 1);
  pvVar5 = local_140;
  local_res10[0]._0_1_ = 0x4c;
  blac_dsytrd(local_res10,&local_178,param_6,&local_178,local_100,pvVar9,local_148,local_140,
              local_174 + 3,local_174 + 1);
  bVar4 = param_8;
  local_174[0] = 0;
  if (param_3 == 0.0) {
    local_150 = 1e-36;
  }
  else {
    local_150 = 1.0 / (param_3 + param_4);
  }
  local_138 = 1e+36;
  if (param_8 != false) {
    local_150 = 1e-36;
  }
  omn_disableFPE();
  _param_8 = CONCAT31(in_stack_00000049,0x53);
  dVar29 = (double)blac_dlamch(&param_8);
  local_130 = (double *)(dVar29 * 2.0);
  local_174[2] = 1;
  local_res10[0] = CONCAT31(local_res10[0]._1_3_,0x41);
  local_res20 = (double *)CONCAT71(local_res20._1_7_,0x56);
  blac_dstevr(&local_res20,local_res10,&local_178,local_100,pvVar9,&local_150,&local_138,
              local_174 + 2,&local_178,&local_130,local_174,pdVar10,ppVar11,&local_178,local_f8,
              pvVar5,local_174 + 3,pvVar1,&local_128,local_174 + 1);
  omn_enableFPE();
  pSVar3 = local_res8;
  uVar16 = (ulonglong)local_178;
  local_174[0] = 0;
  pdVar12 = pdVar10;
  if (0 < (int)local_178) {
    do {
      if ((local_150 <= *pdVar12) && (*pdVar12 <= local_138)) {
        local_174[0] = local_174[0] + 1;
      }
      uVar16 = uVar16 - 1;
      pdVar12 = pdVar12 + 1;
    } while (uVar16 != 0);
  }
  SMAEqsPmeSmpBlockData::AllocEV
            (*(SMAEqsPmeSmpBlockData **)(*(longlong *)(local_res8 + 0x38) + 8),param_1,local_174[0])
  ;
  pdVar12 = *(double **)
             (*(longlong *)(*(longlong *)(*(longlong *)(pSVar3 + 0x38) + 8) + 0x208) + lVar25 * 8);
  local_res20 = pdVar12;
  pdVar13 = SMABasCamPool::Alloc(local_108,(longlong)local_174[0] * (longlong)(int)local_178 * 8);
  iVar19 = 0;
  _param_8 = 0;
  pdVar22 = pdVar10;
  pdVar28 = pdVar12;
  uVar15 = local_178;
  if (bVar4 == false) {
    iVar18 = 0;
    if (0 < (int)local_178) {
      do {
        dVar29 = *pdVar10;
        if ((local_150 <= dVar29) && (dVar29 <= local_138)) {
          dVar30 = 1.0 / dVar29 - param_4;
          *pdVar12 = dVar30;
          if (dVar30 < 0.0) {
            *pdVar12 = -dVar30;
          }
          iVar6 = iVar18 * local_178;
          iVar7 = iVar19 * local_178;
          iVar20 = 0;
          if (0 < (int)local_178) {
            dVar29 = sqrt(1.0 / dVar29);
            pdVar22 = pdVar13 + iVar7;
            do {
              iVar20 = iVar20 + 1;
              *pdVar22 = dVar29 * *(double *)
                                   ((longlong)ppVar11 +
                                    ((longlong)iVar6 * 8 - (longlong)(pdVar13 + iVar7)) +
                                   (longlong)pdVar22);
              pdVar22 = pdVar22 + 1;
              iVar19 = _param_8;
            } while (iVar20 < (int)local_178);
          }
          iVar19 = iVar19 + 1;
          pdVar12 = pdVar12 + 1;
          ppVar11 = local_160;
          uVar15 = local_178;
          _param_8 = iVar19;
        }
        iVar18 = iVar18 + 1;
        pdVar10 = pdVar10 + 1;
        pdVar22 = local_158;
        pdVar28 = local_res20;
      } while (iVar18 < (int)uVar15);
    }
  }
  else {
    iVar18 = 0;
    pdVar10 = local_158;
    if (0 < (int)local_178) {
      do {
        dVar29 = *pdVar10;
        if ((local_150 <= dVar29) && (dVar29 <= local_138)) {
          *pdVar12 = dVar29 / (dVar29 * param_4 + 1.0);
          iVar6 = iVar18 * local_178;
          iVar7 = iVar19 * local_178;
          iVar20 = 0;
          if (0 < (int)local_178) {
            dVar29 = sqrt(dVar29);
            pdVar22 = pdVar13 + iVar7;
            do {
              iVar20 = iVar20 + 1;
              *pdVar22 = dVar29 * *(double *)
                                   ((longlong)ppVar11 +
                                    ((longlong)iVar6 * 8 - (longlong)(pdVar13 + iVar7)) +
                                   (longlong)pdVar22);
              pdVar22 = pdVar22 + 1;
              iVar19 = _param_8;
            } while (iVar20 < (int)local_178);
          }
          iVar19 = iVar19 + 1;
          pdVar12 = pdVar12 + 1;
          ppVar11 = local_160;
          uVar15 = local_178;
          _param_8 = iVar19;
        }
        iVar18 = iVar18 + 1;
        pdVar10 = pdVar10 + 1;
        pdVar22 = local_158;
        pdVar28 = local_res20;
      } while (iVar18 < (int)uVar15);
    }
  }
  pSVar3 = local_res8;
  pme_HouseholderEigenSolver::SelectiveSortEigenSolution
            ((pme_HouseholderEigenSolver *)local_res8,local_174[0],pdVar28,pdVar13,uVar15);
  pSVar8 = local_108;
  SMABasCamPool::Free(local_108,pdVar22);
  SMABasCamPool::Free(pSVar8,ppVar11);
  param_8 = true;
  local_res10[0]._0_1_ = 0x4c;
  local_res8._0_1_ = 0x4c;
  *param_7 = local_174[0];
  *(int *)(*(longlong *)(pSVar3 + 0x38) + 0xb0) =
       *(int *)(*(longlong *)(pSVar3 + 0x38) + 0xb0) + local_174[0];
  blac_dormtr(&local_res8,local_res10,&param_8,&local_178,local_174,param_6,&local_178,local_148,
              pdVar13,&local_178,local_140,local_174 + 3,local_174 + 1);
  local_res20 = (double *)0x3ff0000000000000;
  _param_8 = CONCAT31(in_stack_00000049,0x4e);
  local_res10[0] = CONCAT31(local_res10[0]._1_3_,0x54);
  local_res8 = (SMAEqsPmeSubstrEVTask *)CONCAT71(local_res8._1_7_,0x4c);
  param_7._0_4_ = CONCAT31(param_7._1_3_,0x4c);
  blac_dtrsm(&param_7,&local_res8,local_res10,&param_8,&local_178,local_174,&local_res20,param_5,
             &local_178,pdVar13,&local_178);
  uVar15 = *(uint *)(*(longlong *)(pSVar3 + 0x30) + 4);
  iVar19 = *(int *)(*(longlong *)(*(longlong *)(pSVar3 + 0x38) + 0x20) + 0x34 + local_110);
  uVar16 = (longlong)(int)((uVar15 - 1) + iVar19) / (longlong)(int)uVar15;
  iVar18 = (int)uVar16;
  uVar16 = uVar16 & 0xffffffff;
  local_148 = (void *)CONCAT44(local_148._4_4_,iVar18);
  lVar25 = *(longlong *)(*(longlong *)(pSVar3 + 0x38) + 8);
  local_158 = (double *)CONCAT44(local_158._4_4_,iVar18 + -1);
  uVar26 = (longlong)(int)(local_174[0] + -1 + uVar15) / (longlong)(int)uVar15;
  uVar21 = iVar19 - uVar15 * (iVar18 + -1);
  local_11c = (uint)uVar26;
  iVar6 = local_11c - 1;
  local_140 = (void *)CONCAT44(local_140._4_4_,uVar21);
  uVar26 = uVar26 & 0xffffffff;
  local_174[2] = 0;
  uVar24 = local_174[0] - uVar15 * iVar6;
  uVar27 = (ulonglong)uVar24;
  local_res20 = (double *)CONCAT44(local_res20._4_4_,uVar24);
  puVar2 = (undefined8 *)(*(longlong *)(lVar25 + 0x1f0) + 0x10 + local_118 * 0x68);
  local_e0 = *puVar2;
  uStack_d8 = puVar2[1];
  ppVar11 = *(pme_DmpBlockManager **)(lVar25 + 0xb0);
  param_7._0_4_ = iVar19;
  local_160 = ppVar11;
  local_120 = uVar15;
  if (0 < iVar18) {
    iVar18 = iVar18 + -1;
    iVar7 = 0;
    _param_8 = (int)uStack_d8;
    do {
      local_124 = uVar21;
      if (local_174[2] < iVar18) {
        local_124 = uVar15;
      }
      local_res10[0] = 0;
      if (0 < (int)uVar26) {
        iVar18 = 0;
        local_res8 = (SMAEqsPmeSubstrEVTask *)((ulonglong)local_res8 & 0xffffffff00000000);
        local_110 = CONCAT44(local_110._4_4_,iVar19 * uVar15);
        uVar21 = local_124;
        do {
          if (local_res10[0] < iVar6) {
            uVar27 = (ulonglong)uVar15;
          }
          local_118 = CONCAT44(local_118._4_4_,local_res10[0] + _param_8);
          local_130 = pme_DmpBlockManager::AccessBlock
                                (ppVar11,local_res10[0] + _param_8,(int)uVar27 * uVar21,local_res18,
                                 false,0);
          if (0 < (int)uVar27) {
            lVar25 = (longlong)(int)uVar21;
            lVar17 = 0;
            pdVar10 = local_130;
            do {
              iVar19 = 0;
              lVar14 = 0;
              if (3 < lVar25) {
                lVar23 = (lVar25 - 4U >> 2) + 1;
                iVar19 = (int)lVar23 * 4;
                lVar14 = lVar23 * 4;
                pdVar12 = pdVar10;
                iVar6 = iVar18 + iVar7;
                do {
                  *pdVar12 = pdVar13[iVar6];
                  pdVar12[1] = pdVar13[(longlong)iVar6 + 1];
                  pdVar12[2] = pdVar13[(longlong)iVar6 + 2];
                  pdVar12[3] = pdVar13[(longlong)iVar6 + 3];
                  lVar23 = lVar23 + -1;
                  pdVar12 = pdVar12 + 4;
                  iVar6 = iVar6 + 4;
                } while (lVar23 != 0);
              }
              if (lVar14 < lVar25) {
                iVar19 = iVar19 + iVar7 + iVar18;
                lVar23 = lVar25 - lVar14;
                pdVar12 = local_130 + lVar14 + lVar17;
                do {
                  lVar14 = (longlong)iVar19;
                  iVar19 = iVar19 + 1;
                  *pdVar12 = pdVar13[lVar14];
                  lVar23 = lVar23 + -1;
                  pdVar12 = pdVar12 + 1;
                } while (lVar23 != 0);
              }
              iVar18 = iVar18 + (int)param_7;
              lVar17 = lVar17 + lVar25;
              pdVar10 = pdVar10 + lVar25;
              uVar27 = uVar27 - 1;
            } while (uVar27 != 0);
            uVar26 = (ulonglong)local_11c;
            uVar15 = local_120;
            iVar18 = (int)local_res8;
            uVar21 = local_124;
          }
          pme_DmpBlockManager::ReleaseBlock(local_160,(int)local_118,local_res18);
          iVar19 = (int)uVar26;
          iVar6 = iVar19 + -1;
          iVar18 = iVar18 + (int)local_110;
          local_res10[0] = local_res10[0] + 1;
          uVar27 = (ulonglong)local_res20 & 0xffffffff;
          local_res8 = (SMAEqsPmeSubstrEVTask *)CONCAT44(local_res8._4_4_,iVar18);
          ppVar11 = local_160;
        } while (local_res10[0] < iVar19);
        iVar6 = iVar19 + -1;
        uVar16 = (ulonglong)local_148 & 0xffffffff;
        iVar19 = (int)param_7;
        uVar21 = (uint)local_140;
        iVar18 = (int)local_158;
      }
      _param_8 = _param_8 + (int)uVar26;
      local_174[2] = local_174[2] + 1;
      iVar7 = iVar7 + uVar15;
      pSVar8 = local_108;
    } while (local_174[2] < (int)uVar16);
  }
  SMABasCamPool::Free(pSVar8,pdVar13);
  SMABasCamPool::Free(pSVar8,local_100);
  SMABasCamPool::Free(pSVar8,local_f8);
  return;
}

