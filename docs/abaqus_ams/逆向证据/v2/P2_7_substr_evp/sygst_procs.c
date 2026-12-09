// ===== 0x1800854f0  SMAEqsPmeSubstrSygstTask::PerformTask =====

/* public: virtual void __cdecl SMAEqsPmeSubstrSygstTask::PerformTask(int,int,int) __ptr64 */

void __thiscall
SMAEqsPmeSubstrSygstTask::PerformTask
          (SMAEqsPmeSubstrSygstTask *this,int param_1,int param_2,int param_3)

{
  int *piVar1;
  char cVar2;
  longlong lVar3;
  longlong lVar4;
  undefined1 auVar5 [16];
  bool bVar6;
  bool bVar7;
  __uint64 _Var8;
  double *pdVar9;
  double *pdVar10;
  double *pdVar11;
  int iVar12;
  int iVar13;
  size_t _Size;
  SMAEqsPmeSubstrSygstTask *this_00;
  int iVar14;
  int iVar15;
  longlong lVar16;
  pme_DmpBlockManager *this_01;
  int iVar17;
  longlong lVar18;
  SMAEqsPmeSubstrSygstTask *local_res8;
  int local_res10 [2];
  int local_1a8;
  undefined1 local_1a4;
  undefined1 local_1a3;
  undefined1 local_1a2 [2];
  int local_1a0;
  int local_19c;
  double *local_198;
  int local_190;
  int local_18c;
  int local_188;
  int local_184;
  int local_180;
  double *local_178;
  undefined8 local_170;
  int local_168;
  int local_164;
  int local_160;
  pme_DmpBlockManager *local_158;
  int local_150;
  int local_14c;
  pme_DmpBlockManager *local_148;
  pme_DmpBlockManager *local_140;
  int local_138;
  int iStack_134;
  int iStack_130;
  int iStack_12c;
  
                    /* 0x854f0  2101  ?PerformTask@SMAEqsPmeSubstrSygstTask@@UEAAXHHH@Z */
  lVar18 = *(longlong *)(this + 0x38);
  lVar16 = (longlong)param_1 * 0xa8;
  lVar3 = *(longlong *)(lVar18 + 0x20);
  iVar13 = *(int *)(*(longlong *)(this + 0x30) + 0x840);
  cVar2 = *(char *)(lVar16 + 4 + lVar3);
  if ((cVar2 == '\0') && (iVar13 == 1)) {
    bVar7 = true;
  }
  else {
    bVar6 = false;
    bVar7 = false;
    if ((cVar2 == '\0') && (iVar13 == 2)) {
      bVar7 = true;
      goto LAB_180085553;
    }
  }
  bVar6 = bVar7;
  bVar7 = false;
LAB_180085553:
  if ((*(int *)(lVar16 + 0x7c + lVar3) + *(int *)(lVar16 + 0x78 + lVar3) != 0) && (!bVar6)) {
    iVar13 = *(int *)(*(longlong *)(this + 0x30) + 4);
    iVar17 = *(int *)(lVar16 + 0x34 + lVar3);
    lVar4 = *(longlong *)(lVar18 + 8);
    local_150 = (iVar13 + -1 + iVar17) / iVar13 + -1;
    iVar17 = iVar17 - local_150 * iVar13;
    if (*(double *)(lVar16 + 0x28 + lVar3) == 0.0) {
      this_01 = *(pme_DmpBlockManager **)(lVar4 + 0x38);
    }
    else {
      this_01 = *(pme_DmpBlockManager **)(lVar4 + 0x48);
    }
    local_19c = 0;
    piVar1 = (int *)(*(longlong *)(lVar4 + 0x1f0) + (longlong)param_1 * 0x68);
    local_138 = *piVar1;
    iStack_134 = piVar1[1];
    iStack_130 = piVar1[2];
    iStack_12c = piVar1[3];
    if (bVar7) {
      local_140 = *(pme_DmpBlockManager **)(lVar4 + 0x70);
    }
    else {
      local_140 = *(pme_DmpBlockManager **)(lVar4 + 0x50);
      local_19c = local_138;
    }
    local_158 = *(pme_DmpBlockManager **)(lVar4 + 8);
    local_148 = *(pme_DmpBlockManager **)(lVar4 + 0x10);
    iVar15 = *(int *)(**(longlong **)(lVar18 + 0x18) + (longlong)param_2 * 4);
    iVar14 = *(int *)((*(longlong **)(lVar18 + 0x18))[1] + (longlong)param_2 * 4);
    local_1a8 = iVar17;
    if (iVar15 < local_150) {
      local_1a8 = iVar13;
    }
    local_1a3 = 0x4c;
    local_1a0 = iVar17;
    if (iVar14 < local_150) {
      local_1a0 = iVar13;
    }
    local_168 = *(int *)(lVar16 + 8 + *(longlong *)(lVar18 + 0x20));
    auVar5._8_8_ = 0;
    auVar5._0_8_ = (longlong)(iVar13 * iVar13);
    _Var8 = SUB168(ZEXT816(8) * auVar5,0);
    if (SUB168(ZEXT816(8) * auVar5,8) != 0) {
      _Var8 = 0xffffffffffffffff;
    }
    local_res8 = this;
    local_res10[0] = param_1;
    local_190 = iVar14;
    local_18c = iVar13;
    local_184 = iVar17;
    local_160 = iVar15;
    pdVar9 = mem_OperatorNewThrowBuiltin(_Var8);
    iVar12 = local_138;
    local_188 = ((iVar15 + 1) * iVar15) / 2;
    local_198 = pdVar9;
    if (iVar15 == iVar14) {
      iVar15 = local_188 + iVar15;
      local_14c = local_138 + iVar15;
      local_178 = pme_DmpBlockManager::AccessBlock
                            (local_158,local_14c,local_1a8 * local_1a8,param_3,false,0);
      local_19c = local_19c + iVar15;
      pdVar10 = pme_DmpBlockManager::AccessConstBlock(local_140,local_19c,param_3,0);
      pdVar11 = local_178;
      iVar15 = local_1a8;
      iVar14 = 0;
      if (0 < local_1a8) {
        lVar18 = 0;
        _Size = (longlong)local_1a8 << 3;
        do {
          memcpy(pdVar11 + iVar14 * iVar15 + lVar18,pdVar10,_Size);
          pdVar10 = (double *)((longlong)pdVar10 + _Size);
          iVar14 = iVar14 + 1;
          _Size = _Size - 8;
          lVar18 = lVar18 + 1;
          pdVar9 = local_198;
          iVar13 = local_18c;
          iVar17 = local_184;
        } while (iVar14 < iVar15);
      }
      pme_DmpBlockManager::ReleaseBlock(local_140,local_19c,param_3);
      this_00 = local_res8;
      if (0 < local_190) {
        local_180 = (1 - local_188) - local_138;
        iVar15 = local_188 + local_138;
        local_188 = -iVar15;
        do {
          iVar14 = local_188 + iVar15;
          local_184 = iVar17;
          if (iVar14 < local_150) {
            local_184 = iVar13;
          }
          local_198 = pme_DmpBlockManager::AccessConstBlock(this_01,iVar15,param_3,0);
          local_18c = ((local_180 + iVar15) * iVar14) / 2 + local_138 + iVar14;
          pdVar11 = pme_DmpBlockManager::AccessConstBlock(this_01,local_18c,param_3,0);
          this_00 = local_res8;
          iVar14 = (local_184 + -1) * local_184;
          if (iVar14 < 0) {
            iVar14 = iVar14 + 1;
          }
          TMapR2R(local_res8,pdVar9,local_1a8,local_198,local_1a8,local_184,pdVar11 + (iVar14 >> 1))
          ;
          pme_DmpBlockManager::ReleaseBlock(this_01,local_18c,param_3);
          pme_DmpBlockManager::ReleaseBlock(this_01,iVar15,param_3);
          pdVar11 = pme_DmpBlockManager::AccessConstBlock(local_148,iVar15,param_3,0);
          local_198 = (double *)0x3ff0000000000000;
          local_170 = 0xbff0000000000000;
          local_1a4 = 0x4e;
          blac_dsyr2k(&local_1a3,&local_1a4,&local_1a8,&local_184,&local_170,pdVar11,&local_1a8,
                      pdVar9,&local_1a8,&local_198,local_178,&local_1a8);
          pme_DmpBlockManager::ReleaseBlock(local_148,iVar15,param_3);
          iVar15 = iVar15 + 1;
        } while (local_188 + iVar15 < local_190);
      }
      iVar17 = local_14c;
      pdVar11 = pme_DmpBlockManager::AccessConstBlock
                          (this_01,local_14c,param_3,((local_1a8 + 1) * local_1a8) / 2);
      TMapT2R(this_00,pdVar9,local_1a8,pdVar11,local_1a8);
      pme_DmpBlockManager::ReleaseBlock(this_01,iVar17,param_3);
      pdVar11 = local_178;
      if ((0 < local_168) &&
         (SPC_TrivialEqns(this_00,local_1a8,pdVar9,local_1a8,local_178,local_1a8),
         *(char *)(*(longlong *)(this_00 + 0x30) + 2) != '\0')) {
        SPC_SingularDofs(this_00,local_res10[0],local_160 * iVar13,local_1a8,pdVar9,local_1a8,
                         pdVar11,local_1a8);
      }
      local_164 = 0;
      local_res10[0] = 1;
      blac_dsygst(local_res10,&local_1a3,&local_1a8,pdVar11,&local_1a8,pdVar9,&local_1a8,&local_164)
      ;
      pme_DmpBlockManager::ReleaseBlock(local_158,iVar17,param_3);
    }
    else {
      iVar14 = iVar14 + local_188;
      local_18c = iVar14 + local_138;
      pdVar11 = pme_DmpBlockManager::AccessBlock
                          (local_158,local_18c,local_1a0 * local_1a8,param_3,false,0);
      iVar14 = iVar14 + local_19c;
      local_178 = pdVar11;
      pdVar10 = pme_DmpBlockManager::AccessConstBlock(local_140,iVar14,param_3,0);
      memcpy(pdVar11,pdVar10,(longlong)(local_1a0 * local_1a8) << 3);
      pme_DmpBlockManager::ReleaseBlock(local_140,iVar14,param_3);
      if (0 < local_190) {
        iVar15 = ((local_190 + 1) * local_190) / 2;
        local_168 = (1 - iVar12) - iVar15;
        local_14c = local_188 - iVar15;
        iVar17 = iVar12 + iVar15;
        local_180 = -(iVar15 + iVar12);
        do {
          iVar15 = local_14c;
          local_164 = local_180 + iVar17;
          local_19c = local_184;
          if (local_164 < local_150) {
            local_19c = iVar13;
          }
          local_164 = ((local_168 + iVar17) * local_164) / 2 + iVar12 + local_164;
          pdVar11 = pme_DmpBlockManager::AccessConstBlock(this_01,local_164,param_3,0);
          iVar14 = (local_19c + -1) * local_19c;
          if (iVar14 < 0) {
            iVar14 = iVar14 + 1;
          }
          pdVar10 = pme_DmpBlockManager::AccessConstBlock(this_01,iVar17,param_3,0);
          TMapR2R(local_res8,pdVar9,local_1a0,pdVar10,local_1a0,local_19c,pdVar11 + (iVar14 >> 1));
          pme_DmpBlockManager::ReleaseBlock(this_01,iVar17,param_3);
          iVar15 = iVar15 + iVar17;
          pdVar10 = pme_DmpBlockManager::AccessConstBlock(local_148,iVar15,param_3,0);
          local_198 = (double *)0x3ff0000000000000;
          local_170 = 0xbff0000000000000;
          local_res10[0]._0_1_ = 0x54;
          local_1a4 = 0x4e;
          blac_dgemm(&local_1a4,local_res10,&local_1a8,&local_1a0,&local_19c,&local_170,pdVar10,
                     &local_1a8,pdVar9,&local_1a0,&local_198,local_178,&local_1a8);
          pme_DmpBlockManager::ReleaseBlock(local_148,iVar15,param_3);
          pdVar10 = pme_DmpBlockManager::AccessConstBlock(this_01,iVar15,param_3,0);
          TMapR2R(local_res8,pdVar9,local_1a8,pdVar10,local_1a8,local_19c,pdVar11 + (iVar14 >> 1));
          pme_DmpBlockManager::ReleaseBlock(this_01,iVar15,param_3);
          pme_DmpBlockManager::ReleaseBlock(this_01,local_164,param_3);
          pdVar11 = pme_DmpBlockManager::AccessConstBlock(local_148,iVar17,param_3,0);
          local_198 = (double *)0x3ff0000000000000;
          local_170 = 0xbff0000000000000;
          local_res10[0] = CONCAT31(local_res10[0]._1_3_,0x54);
          local_1a4 = 0x4e;
          blac_dgemm(&local_1a4,local_res10,&local_1a8,&local_1a0,&local_19c,&local_170,pdVar9,
                     &local_1a8,pdVar11,&local_1a0,&local_198,local_178,&local_1a8);
          pme_DmpBlockManager::ReleaseBlock(local_148,iVar17,param_3);
          iVar17 = iVar17 + 1;
          iVar12 = local_138;
        } while (local_180 + iVar17 < local_190);
      }
      iVar17 = local_190 + 1;
      iVar14 = iVar12 + (iVar17 * local_190) / 2 + local_190;
      pdVar11 = pme_DmpBlockManager::AccessConstBlock(this_01,iVar14,param_3,0);
      iVar15 = (local_1a0 + -1) * local_1a0;
      TMapT2R(local_res8,pdVar9,local_1a0,pdVar11,local_1a0);
      pme_DmpBlockManager::ReleaseBlock(this_01,iVar14,param_3);
      local_198 = (double *)0x3ff0000000000000;
      local_res10[0]._0_1_ = 0x4e;
      local_1a4 = 0x54;
      local_1a2[0] = 0x52;
      blac_dtrsm(local_1a2,&local_1a3,&local_1a4,local_res10,&local_1a8,&local_1a0,&local_198,pdVar9
                 ,&local_1a0,local_178,&local_1a8);
      pdVar10 = pme_DmpBlockManager::AccessConstBlock(this_01,local_18c,param_3,0);
      TMapR2R(local_res8,pdVar9,local_1a8,pdVar10,local_1a8,local_1a0,pdVar11 + iVar15 / 2);
      pme_DmpBlockManager::ReleaseBlock(this_01,local_18c,param_3);
      pdVar11 = pme_DmpBlockManager::AccessConstBlock(local_158,iVar14,param_3,0);
      local_170 = 0xbfe0000000000000;
      local_198 = (double *)0x3ff0000000000000;
      local_res10[0]._0_1_ = 0x52;
      blac_dsymm(local_res10,&local_1a3,&local_1a8,&local_1a0,&local_170,pdVar11,&local_1a0,pdVar9,
                 &local_1a8,&local_198,local_178,&local_1a8);
      pdVar10 = pme_DmpBlockManager::AccessBlock
                          (local_148,local_18c,local_1a0 * local_1a8,param_3,false,0);
      memcpy(pdVar10,local_178,(longlong)(local_1a0 * local_1a8) << 3);
      pme_DmpBlockManager::ReleaseBlock(local_148,local_18c,param_3);
      local_198 = (double *)0x3ff0000000000000;
      local_170 = 0xbfe0000000000000;
      local_res10[0] = CONCAT31(local_res10[0]._1_3_,0x52);
      blac_dsymm(local_res10,&local_1a3,&local_1a8,&local_1a0,&local_170,pdVar11,&local_1a0,pdVar9,
                 &local_1a8,&local_198,local_178,&local_1a8);
      pme_DmpBlockManager::ReleaseBlock(local_158,iVar14,param_3);
      if (iVar17 < local_160) {
        local_164 = local_190 + local_138;
        iVar15 = local_188 + local_138 + iVar17;
        local_168 = (1 - local_188) - local_138;
        do {
          iVar14 = local_168;
          local_190 = local_184;
          if (iVar17 < local_150) {
            local_190 = iVar13;
          }
          local_198 = pme_DmpBlockManager::AccessConstBlock(this_01,iVar15,param_3,0);
          iVar14 = (iVar14 + iVar15) * iVar17;
          if (iVar14 < 0) {
            iVar14 = iVar14 + 1;
          }
          local_res10[0] = local_138 + iVar17 + (iVar14 >> 1);
          pdVar11 = pme_DmpBlockManager::AccessConstBlock(this_01,local_res10[0],param_3,0);
          iVar12 = (local_190 + -1) * local_190;
          if (iVar12 < 0) {
            iVar12 = iVar12 + 1;
          }
          TMapR2R(local_res8,pdVar9,local_1a8,local_198,local_1a8,local_190,pdVar11 + (iVar12 >> 1))
          ;
          pme_DmpBlockManager::ReleaseBlock(this_01,iVar15,param_3);
          pme_DmpBlockManager::ReleaseBlock(this_01,local_res10[0],param_3);
          iVar14 = (iVar14 >> 1) + local_164;
          pdVar11 = pme_DmpBlockManager::AccessConstBlock(local_158,iVar14,param_3,0);
          local_198 = (double *)0x3ff0000000000000;
          local_170 = 0xbff0000000000000;
          local_res10[0] = CONCAT31(local_res10[0]._1_3_,0x4e);
          local_1a2[0] = 0x4e;
          blac_dgemm(local_1a2,local_res10,&local_1a8,&local_1a0,&local_190,&local_170,pdVar9,
                     &local_1a8,pdVar11,&local_190,&local_198,local_178,&local_1a8);
          pme_DmpBlockManager::ReleaseBlock(local_158,iVar14,param_3);
          iVar17 = iVar17 + 1;
          iVar15 = iVar15 + 1;
        } while (iVar17 < local_160);
      }
      iVar13 = local_138 + local_188 + local_160;
      pdVar11 = pme_DmpBlockManager::AccessConstBlock(this_01,iVar13,param_3,0);
      TMapT2R(local_res8,pdVar9,local_1a8,pdVar11,local_1a8);
      pme_DmpBlockManager::ReleaseBlock(this_01,iVar13,param_3);
      local_198 = (double *)0x3ff0000000000000;
      local_res10[0] = CONCAT31(local_res10[0]._1_3_,0x4e);
      local_res8 = (SMAEqsPmeSubstrSygstTask *)CONCAT71(local_res8._1_7_,0x4e);
      local_1a2[0] = 0x4c;
      blac_dtrsm(local_1a2,&local_1a3,&local_res8,local_res10,&local_1a8,&local_1a0,&local_198,
                 pdVar9,&local_1a8,local_178,&local_1a8);
      pme_DmpBlockManager::ReleaseBlock(local_158,local_18c,param_3);
    }
    mem_Free(pdVar9);
  }
  return;
}



// ===== 0x180086240  SMAEqsPmeSubstrSygstTask::SPC_SingularDofs =====

/* private: void __cdecl SMAEqsPmeSubstrSygstTask::SPC_SingularDofs(int,int,int,double *
   __ptr64,int,double * __ptr64,int) __ptr64 */

void __thiscall
SMAEqsPmeSubstrSygstTask::SPC_SingularDofs
          (SMAEqsPmeSubstrSygstTask *this,int param_1,int param_2,int param_3,double *param_4,
          int param_5,double *param_6,int param_7)

{
  longlong lVar1;
  longlong lVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  
                    /* 0x86240  2409  ?SPC_SingularDofs@SMAEqsPmeSubstrSygstTask@@AEAAXHHHPEANH0H@Z
                        */
  lVar4 = 0;
  lVar6 = (longlong)param_1 * 0xa8;
  lVar1 = *(longlong *)(*(longlong *)(this + 0x38) + 0x20);
  lVar5 = (longlong)*(int *)(lVar6 + 8 + lVar1);
  if (3 < lVar5) {
    do {
      lVar2 = *(longlong *)(lVar6 + 0x10 + lVar1);
      iVar3 = *(int *)(lVar2 + lVar4 * 4) - param_2;
      if ((-1 < iVar3) && (iVar3 < param_3)) {
        param_4[(param_5 + 1) * iVar3] = 1e+36;
        lVar2 = *(longlong *)(lVar6 + 0x10 + lVar1);
      }
      iVar3 = *(int *)(lVar2 + 4 + lVar4 * 4) - param_2;
      if ((-1 < iVar3) && (iVar3 < param_3)) {
        param_4[(param_5 + 1) * iVar3] = 1e+36;
        lVar2 = *(longlong *)(lVar6 + 0x10 + lVar1);
      }
      iVar3 = *(int *)(lVar2 + 8 + lVar4 * 4) - param_2;
      if ((-1 < iVar3) && (iVar3 < param_3)) {
        param_4[(param_5 + 1) * iVar3] = 1e+36;
        lVar2 = *(longlong *)(lVar6 + 0x10 + lVar1);
      }
      iVar3 = *(int *)(lVar2 + 0xc + lVar4 * 4) - param_2;
      if ((-1 < iVar3) && (iVar3 < param_3)) {
        param_4[(param_5 + 1) * iVar3] = 1e+36;
      }
      lVar4 = lVar4 + 4;
    } while (lVar4 < lVar5 + -3);
  }
  for (; lVar4 < lVar5; lVar4 = lVar4 + 1) {
    iVar3 = *(int *)(*(longlong *)(lVar6 + 0x10 + lVar1) + lVar4 * 4) - param_2;
    if ((-1 < iVar3) && (iVar3 < param_3)) {
      param_4[(param_5 + 1) * iVar3] = 1e+36;
    }
  }
  return;
}



// ===== 0x180086360  SMAEqsPmeSubstrSygstTask::SPC_TrivialEqns =====

/* private: void __cdecl SMAEqsPmeSubstrSygstTask::SPC_TrivialEqns(int,double * __ptr64,int,double *
   __ptr64,int) __ptr64 */

void __thiscall
SMAEqsPmeSubstrSygstTask::SPC_TrivialEqns
          (SMAEqsPmeSubstrSygstTask *this,int param_1,double *param_2,int param_3,double *param_4,
          int param_5)

{
  int iVar1;
  double *pdVar2;
  longlong lVar3;
  longlong lVar4;
  int iVar5;
  longlong lVar6;
  int iVar7;
  
                    /* 0x86360  2411  ?SPC_TrivialEqns@SMAEqsPmeSubstrSygstTask@@AEAAXHPEANH0H@Z */
  iVar7 = 0;
  if (3 < param_1) {
    iVar5 = 2;
    lVar6 = (longlong)(param_3 * 2) + 2;
    lVar4 = param_3 - lVar6;
    lVar3 = param_3 * 3 - lVar6;
    pdVar2 = param_2 + lVar6;
    do {
      if ((pdVar2[-lVar6] == 0.0) && (iVar1 = (param_5 + 1) * iVar7, param_4[iVar1] == 0.0)) {
        pdVar2[-lVar6] = 1e+36;
        param_4[iVar1] = 1.0;
      }
      if ((pdVar2[lVar4 + 1] == 0.0) &&
         (iVar1 = (param_5 + 1) * (iVar5 + -1), param_4[iVar1] == 0.0)) {
        pdVar2[lVar4 + 1] = 1e+36;
        param_4[iVar1] = 1.0;
      }
      if ((*pdVar2 == 0.0) && (iVar1 = (param_5 + 1) * iVar5, param_4[iVar1] == 0.0)) {
        *pdVar2 = 1e+36;
        param_4[iVar1] = 1.0;
      }
      if ((pdVar2[lVar3 + 3] == 0.0) && (iVar1 = (param_5 + 1) * (iVar5 + 1), param_4[iVar1] == 0.0)
         ) {
        pdVar2[lVar3 + 3] = 1e+36;
        param_4[iVar1] = 1.0;
      }
      iVar7 = iVar7 + 4;
      pdVar2 = pdVar2 + (param_3 * 4 + 4);
      iVar5 = iVar5 + 4;
    } while (iVar7 < param_1 + -3);
  }
  if (iVar7 < param_1) {
    pdVar2 = param_2 + (param_3 + 1) * iVar7;
    do {
      if ((*pdVar2 == 0.0) && (iVar5 = (param_5 + 1) * iVar7, param_4[iVar5] == 0.0)) {
        *pdVar2 = 1e+36;
        param_4[iVar5] = 1.0;
      }
      iVar7 = iVar7 + 1;
      pdVar2 = pdVar2 + (longlong)param_3 + 1;
    } while (iVar7 < param_1);
  }
  return;
}



// ===== 0x1800851c0  SMAEqsPmeSubstrSygstTask::MapT2R =====

/* private: void __cdecl SMAEqsPmeSubstrSygstTask::MapT2R(double * __ptr64,int,double const *
   __ptr64,int) __ptr64 */

void __thiscall
SMAEqsPmeSubstrSygstTask::MapT2R
          (SMAEqsPmeSubstrSygstTask *this,double *param_1,int param_2,double *param_3,int param_4)

{
  size_t _Size;
  ulonglong uVar1;
  longlong lVar2;
  longlong lVar3;
  
                    /* 0x851c0  1795  ?MapT2R@SMAEqsPmeSubstrSygstTask@@AEAAXPEANHPEBNH@Z */
  if (0 < param_4) {
    uVar1 = (ulonglong)(uint)param_4;
    lVar2 = 0;
    _Size = (longlong)param_4 << 3;
    lVar3 = lVar2;
    do {
      memcpy(param_1 + lVar3 + lVar2,param_3,_Size);
      param_3 = (double *)((longlong)param_3 + _Size);
      lVar2 = lVar2 + 1;
      _Size = _Size - 8;
      lVar3 = lVar3 + param_2;
      uVar1 = uVar1 - 1;
    } while (uVar1 != 0);
  }
  return;
}

