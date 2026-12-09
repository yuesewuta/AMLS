// ===== 0x18007c0e0  SMAEqsPmeSturmCheckTask::PerformTask =====

/* public: virtual void __cdecl SMAEqsPmeSturmCheckTask::PerformTask(int,int,int) __ptr64 */

void __thiscall
SMAEqsPmeSturmCheckTask::PerformTask
          (SMAEqsPmeSturmCheckTask *this,int param_1,int param_2,int param_3)

{
  double *pdVar1;
  undefined8 *puVar2;
  FILE *_File;
  pme_DmpBlockManager *this_00;
  undefined1 auVar3 [16];
  double dVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  __uint64 _Var8;
  double *_Dst;
  double *pdVar9;
  double *pdVar10;
  int iVar11;
  ulonglong uVar12;
  longlong lVar13;
  longlong lVar14;
  double *pdVar15;
  int iVar16;
  int iVar17;
  SMAEqsPmeSturmCheckTask *pSStackX_8;
  uint uStackX_10;
  uint uStack_138;
  int iStack_134;
  int iStack_130;
  int iStack_12c;
  int iStack_128;
  int iStack_124;
  int iStack_120;
  undefined4 uStack_11c;
  undefined4 auStack_118 [2];
  longlong lStack_110;
  pme_DmpBlockManager *ppStack_108;
  pme_DmpBlockManager *ppStack_100;
  pme_DmpBlockManager *ppStack_f8;
  double *pdStack_f0;
  longlong lStack_e8;
  double *pdStack_e0;
  longlong lStack_d8;
  longlong lStack_d0;
  double *pdStack_c8;
  ulonglong uStack_c0;
  longlong lStack_b8;
  longlong lStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  
                    /* 0x7c0e0  2093  ?PerformTask@SMAEqsPmeSturmCheckTask@@UEAAXHHH@Z */
  if ((*(char *)((longlong)param_1 * 0xa8 + 4 + *(longlong *)(*(longlong *)(this + 0x38) + 0x20)) ==
       '\0') ||
     (*(char *)((longlong)param_1 * 0xa8 + 3 + *(longlong *)(*(longlong *)(this + 0x38) + 0x20)) !=
      '\0')) {
    PerformSpecialTask(this,param_1,param_2,param_3);
    return;
  }
  lStack_e8 = (longlong)param_1 * 0xa8;
  uStack_138 = *(uint *)(*(longlong *)(this + 0x30) + 4);
  iStack_12c = *(int *)(*(longlong *)(*(longlong *)(this + 0x38) + 0x20) + 0x34 + lStack_e8);
  lVar13 = (longlong)iStack_12c;
  iStack_128 = (int)((uStack_138 - 1) + iStack_12c) / (int)uStack_138;
  iStack_120 = iStack_128 + -1;
  iStack_124 = iStack_12c - iStack_120 * uStack_138;
  auVar3._8_8_ = 0;
  auVar3._0_8_ = (longlong)(iStack_12c * 4);
  _Var8 = SUB168(ZEXT816(8) * auVar3,0);
  if (SUB168(ZEXT816(8) * auVar3,8) != 0) {
    _Var8 = 0xffffffffffffffff;
  }
  pSStackX_8 = this;
  uStackX_10 = param_1;
  _Dst = mem_OperatorNewThrowBuiltin(_Var8);
  lStack_b0 = (longlong)param_1 * 0x68;
  pdStack_e0 = _Dst + lVar13;
  pdVar1 = pdStack_e0 + lVar13;
  pdVar9 = pdVar1 + lVar13;
  lVar14 = *(longlong *)(this + 0x38);
  uStack_c0 = *(ulonglong *)(*(longlong *)(lVar14 + 0x20) + 0x18 + lStack_e8) ^ 0x8000000000000000;
  puVar2 = *(undefined8 **)(lVar14 + 8);
  ppStack_100 = (pme_DmpBlockManager *)*puVar2;
  ppStack_f8 = (pme_DmpBlockManager *)puVar2[8];
  ppStack_108 = (pme_DmpBlockManager *)puVar2[10];
  uStack_a8 = *(undefined8 *)(puVar2[0x3e] + lStack_b0);
  uStack_a0 = ((undefined8 *)(puVar2[0x3e] + lStack_b0))[1];
  pdVar10 = _Dst;
  lStack_110 = lVar13;
  pdStack_f0 = pdVar1;
  pdStack_c8 = _Dst;
  if (0 < iStack_128) {
    uVar12 = (ulonglong)(int)uStack_138;
    lStack_b8 = uVar12 << 3;
    lStack_d0 = (longlong)pdVar1 - (longlong)_Dst;
    lVar13 = (longlong)pdVar9 - (longlong)_Dst;
    iStack_130 = 0;
    lStack_d8 = lVar13;
    do {
      iStack_134 = iStack_124;
      if (iStack_130 < iStack_120) {
        iStack_134 = (int)uVar12;
      }
      iVar16 = ((iStack_130 + 1) * iStack_130) / 2 + (int)uStack_a8 + iStack_130;
      iStack_130 = iStack_130 + 1;
      pdVar9 = pme_DmpBlockManager::AccessConstBlock(ppStack_f8,iVar16,param_3,0);
      iVar11 = (iStack_134 + -1) * iStack_134;
      if (iVar11 < 0) {
        iVar11 = iVar11 + 1;
      }
      memcpy(_Dst + lStack_110,pdVar9 + (iVar11 >> 1),(longlong)iStack_134 << 3);
      pme_DmpBlockManager::ReleaseBlock(ppStack_f8,iVar16,param_3);
      pdVar9 = pme_DmpBlockManager::AccessConstBlock(ppStack_100,iVar16,param_3,0);
      pdVar10 = pme_DmpBlockManager::AccessConstBlock(ppStack_108,iVar16,param_3,0);
      iVar17 = 0;
      iVar11 = 0;
      if (0 < iStack_134) {
        pdVar15 = (double *)(lVar13 + (longlong)_Dst);
        do {
          (pdVar15 + 1)[-1 - lStack_110] = pdVar9[iVar17];
          *pdVar15 = pdVar10[iVar17];
          iVar6 = iStack_134 - iVar11;
          iVar11 = iVar11 + 1;
          iVar17 = iVar17 + iVar6;
          lVar13 = lStack_d8;
          pdVar15 = pdVar15 + 1;
        } while (iVar11 < iStack_134);
      }
      pme_DmpBlockManager::ReleaseBlock(ppStack_108,iVar16,param_3);
      pme_DmpBlockManager::ReleaseBlock(ppStack_100,iVar16,param_3);
      memcpy(_Dst,(void *)(lStack_d0 + (longlong)_Dst),(longlong)iStack_134 << 3);
      pdVar10 = pdStack_c8;
      uStack_11c = 1;
      auStack_118[0] = 1;
      pdVar9 = pdVar1 + lStack_110;
      blac_daxpy(&iStack_134,&uStack_c0,((longlong)_Dst - (longlong)pdStack_c8) + (longlong)pdVar9,
                 auStack_118,_Dst,&uStack_11c);
      _Dst = (double *)((longlong)_Dst + lStack_b8);
      uVar12 = (ulonglong)uStack_138;
    } while (iStack_130 < iStack_128);
    lVar14 = *(longlong *)(pSStackX_8 + 0x38);
    this = pSStackX_8;
  }
  pdVar1 = pdStack_f0;
  iVar16 = iStack_12c;
  pSStackX_8 = (SMAEqsPmeSturmCheckTask *)((ulonglong)pSStackX_8 & 0xffffffff00000000);
  uStack_138 = 0;
  CountInertia(this,iStack_12c,pdVar10,pdStack_e0,pdVar9,(int *)&pSStackX_8,(int *)&uStack_138);
  lVar13 = lStack_e8;
  uVar5 = uStackX_10;
  *(int *)(*(longlong *)(lVar14 + 0x20) + 0x78 + lStack_e8) = (int)pSStackX_8;
  *(uint *)(*(longlong *)(*(longlong *)(this + 0x38) + 0x20) + 0x7c + lStack_e8) = uStack_138;
  *(uint *)(*(longlong *)(*(longlong *)(this + 0x38) + 0x20) + 8 + lStack_e8) = uStack_138;
  if (uStack_138 != 0) {
    if (uStack_138 + (int)pSStackX_8 == 0) goto LAB_18007bbf9;
    if (*(char *)(*(longlong *)(this + 0x30) + 2) != '\0') {
      SetupSingularDofs(this,uStackX_10,uStack_138,pdVar10,pdStack_e0);
      dVar4 = FindGoodShiftValue(this,iVar16,pdVar1,pdVar9);
      *(double *)(*(longlong *)(*(longlong *)(this + 0x38) + 0x20) + 0x28 + lVar13) = dVar4;
      goto LAB_18007bbf9;
    }
  }
  if (uStack_138 + (int)pSStackX_8 != 0) {
    uStack_138 = 0;
    CheckFactorK(this,uStackX_10,param_3,pdVar1,pdVar9,(int *)&pSStackX_8,(int *)&uStack_138);
    if ((uStack_138 != 0) &&
       (_File = *(FILE **)(*(longlong *)(this + 0x30) + 0x848), _File != (FILE *)0x0)) {
      fprintf(_File,
              " ***Sturm Check: Supernode %d has %d singularity warning(s) during factorization of K.\n"
              ,(ulonglong)uVar5);
      fflush(_File);
    }
  }
LAB_18007bbf9:
  mem_Free(pdVar10);
  lVar14 = *(longlong *)(*(longlong *)(this + 0x38) + 8);
  iVar16 = *(int *)(*(longlong *)(this + 0x30) + 4);
  pSStackX_8 = (SMAEqsPmeSturmCheckTask *)CONCAT44(pSStackX_8._4_4_,iVar16);
  this_00 = *(pme_DmpBlockManager **)(lVar14 + 0x40);
  iStack_12c = *(int *)(*(longlong *)(*(longlong *)(this + 0x38) + 0x20) + 0x34 + lVar13);
  iVar11 = 0;
  uStackX_10 = (iVar16 + -1 + iStack_12c) / iVar16;
  iStack_130 = uStackX_10 + -1;
  iStack_12c = iStack_12c - iStack_130 * iVar16;
  puVar2 = (undefined8 *)(*(longlong *)(lVar14 + 0x1f0) + lStack_b0);
  uStack_a8 = *puVar2;
  uStack_a0 = puVar2[1];
  if (0 < (int)uStackX_10) {
    do {
      iVar17 = iStack_12c;
      if (iVar11 < iStack_130) {
        iVar17 = iVar16;
      }
      iVar6 = 0;
      if (0 < iVar11) {
        iVar7 = (iVar11 + 1) * iVar11;
        if (iVar7 < 0) {
          iVar7 = iVar7 + 1;
        }
        iVar7 = (int)uStack_a8 + (iVar7 >> 1);
        do {
          pme_DmpBlockManager::SetUsedSize(this_00,iVar6 + iVar7,iVar17 * iVar16,param_3);
          iVar6 = iVar6 + 1;
        } while (iVar6 < iVar11);
      }
      iVar6 = iVar11 + 1;
      pme_DmpBlockManager::SetUsedSize
                (this_00,iVar11 + (iVar6 * iVar11) / 2 + (int)uStack_a8,((iVar17 + 1) * iVar17) / 2,
                 param_3);
      iVar16 = (int)pSStackX_8;
      iVar11 = iVar6;
    } while (iVar6 < (int)uStackX_10);
  }
  return;
}



// ===== 0x18007b7c0  SMAEqsPmeSturmCheckTask::PerformNormalTask =====

/* private: void __cdecl SMAEqsPmeSturmCheckTask::PerformNormalTask(int,int,int) __ptr64 */

void __thiscall
SMAEqsPmeSturmCheckTask::PerformNormalTask
          (SMAEqsPmeSturmCheckTask *this,int param_1,int param_2,int param_3)

{
  double *pdVar1;
  undefined8 *puVar2;
  FILE *_File;
  pme_DmpBlockManager *this_00;
  undefined1 auVar3 [16];
  double dVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  __uint64 _Var8;
  double *_Dst;
  double *pdVar9;
  double *pdVar10;
  int iVar11;
  ulonglong uVar12;
  longlong lVar13;
  longlong lVar14;
  double *pdVar15;
  int iVar16;
  int iVar17;
  SMAEqsPmeSturmCheckTask *local_res8;
  uint local_res10;
  uint local_138;
  int local_134;
  int local_130;
  int local_12c;
  int local_128;
  int local_124;
  int local_120;
  undefined4 local_11c;
  undefined4 local_118 [2];
  longlong local_110;
  pme_DmpBlockManager *local_108;
  pme_DmpBlockManager *local_100;
  pme_DmpBlockManager *local_f8;
  double *local_f0;
  longlong local_e8;
  double *local_e0;
  longlong local_d8;
  longlong local_d0;
  double *local_c8;
  ulonglong local_c0;
  longlong local_b8;
  longlong local_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  
                    /* 0x7b7c0  2039  ?PerformNormalTask@SMAEqsPmeSturmCheckTask@@AEAAXHHH@Z */
  local_e8 = (longlong)param_1 * 0xa8;
  local_138 = *(uint *)(*(longlong *)(this + 0x30) + 4);
  local_12c = *(int *)(*(longlong *)(*(longlong *)(this + 0x38) + 0x20) + 0x34 + local_e8);
  lVar13 = (longlong)local_12c;
  local_128 = (int)((local_138 - 1) + local_12c) / (int)local_138;
  local_120 = local_128 + -1;
  local_124 = local_12c - local_120 * local_138;
  auVar3._8_8_ = 0;
  auVar3._0_8_ = (longlong)(local_12c * 4);
  _Var8 = SUB168(ZEXT816(8) * auVar3,0);
  if (SUB168(ZEXT816(8) * auVar3,8) != 0) {
    _Var8 = 0xffffffffffffffff;
  }
  local_res8 = this;
  local_res10 = param_1;
  _Dst = mem_OperatorNewThrowBuiltin(_Var8);
  local_b0 = (longlong)param_1 * 0x68;
  local_e0 = _Dst + lVar13;
  pdVar1 = local_e0 + lVar13;
  pdVar9 = pdVar1 + lVar13;
  lVar14 = *(longlong *)(this + 0x38);
  local_c0 = *(ulonglong *)(*(longlong *)(lVar14 + 0x20) + 0x18 + local_e8) ^ 0x8000000000000000;
  puVar2 = *(undefined8 **)(lVar14 + 8);
  local_100 = (pme_DmpBlockManager *)*puVar2;
  local_f8 = (pme_DmpBlockManager *)puVar2[8];
  local_108 = (pme_DmpBlockManager *)puVar2[10];
  local_a8 = *(undefined8 *)(puVar2[0x3e] + local_b0);
  uStack_a0 = ((undefined8 *)(puVar2[0x3e] + local_b0))[1];
  pdVar10 = _Dst;
  local_110 = lVar13;
  local_f0 = pdVar1;
  local_c8 = _Dst;
  if (0 < local_128) {
    uVar12 = (ulonglong)(int)local_138;
    local_b8 = uVar12 << 3;
    local_d0 = (longlong)pdVar1 - (longlong)_Dst;
    lVar13 = (longlong)pdVar9 - (longlong)_Dst;
    local_130 = 0;
    local_d8 = lVar13;
    do {
      local_134 = local_124;
      if (local_130 < local_120) {
        local_134 = (int)uVar12;
      }
      iVar16 = ((local_130 + 1) * local_130) / 2 + (int)local_a8 + local_130;
      local_130 = local_130 + 1;
      pdVar9 = pme_DmpBlockManager::AccessConstBlock(local_f8,iVar16,param_3,0);
      iVar11 = (local_134 + -1) * local_134;
      if (iVar11 < 0) {
        iVar11 = iVar11 + 1;
      }
      memcpy(_Dst + local_110,pdVar9 + (iVar11 >> 1),(longlong)local_134 << 3);
      pme_DmpBlockManager::ReleaseBlock(local_f8,iVar16,param_3);
      pdVar9 = pme_DmpBlockManager::AccessConstBlock(local_100,iVar16,param_3,0);
      pdVar10 = pme_DmpBlockManager::AccessConstBlock(local_108,iVar16,param_3,0);
      iVar17 = 0;
      iVar11 = 0;
      if (0 < local_134) {
        pdVar15 = (double *)(lVar13 + (longlong)_Dst);
        do {
          (pdVar15 + 1)[-1 - local_110] = pdVar9[iVar17];
          *pdVar15 = pdVar10[iVar17];
          iVar6 = local_134 - iVar11;
          iVar11 = iVar11 + 1;
          iVar17 = iVar17 + iVar6;
          lVar13 = local_d8;
          pdVar15 = pdVar15 + 1;
        } while (iVar11 < local_134);
      }
      pme_DmpBlockManager::ReleaseBlock(local_108,iVar16,param_3);
      pme_DmpBlockManager::ReleaseBlock(local_100,iVar16,param_3);
      memcpy(_Dst,(void *)(local_d0 + (longlong)_Dst),(longlong)local_134 << 3);
      pdVar10 = local_c8;
      local_11c = 1;
      local_118[0] = 1;
      pdVar9 = pdVar1 + local_110;
      blac_daxpy(&local_134,&local_c0,((longlong)_Dst - (longlong)local_c8) + (longlong)pdVar9,
                 local_118,_Dst,&local_11c);
      _Dst = (double *)((longlong)_Dst + local_b8);
      uVar12 = (ulonglong)local_138;
    } while (local_130 < local_128);
    lVar14 = *(longlong *)(local_res8 + 0x38);
    this = local_res8;
  }
  pdVar1 = local_f0;
  iVar16 = local_12c;
  local_res8 = (SMAEqsPmeSturmCheckTask *)((ulonglong)local_res8 & 0xffffffff00000000);
  local_138 = 0;
  CountInertia(this,local_12c,pdVar10,local_e0,pdVar9,(int *)&local_res8,(int *)&local_138);
  lVar13 = local_e8;
  uVar5 = local_res10;
  *(int *)(*(longlong *)(lVar14 + 0x20) + 0x78 + local_e8) = (int)local_res8;
  *(uint *)(*(longlong *)(*(longlong *)(this + 0x38) + 0x20) + 0x7c + local_e8) = local_138;
  *(uint *)(*(longlong *)(*(longlong *)(this + 0x38) + 0x20) + 8 + local_e8) = local_138;
  if (local_138 != 0) {
    if (local_138 + (int)local_res8 == 0) goto LAB_18007bbf9;
    if (*(char *)(*(longlong *)(this + 0x30) + 2) != '\0') {
      SetupSingularDofs(this,local_res10,local_138,pdVar10,local_e0);
      dVar4 = FindGoodShiftValue(this,iVar16,pdVar1,pdVar9);
      *(double *)(*(longlong *)(*(longlong *)(this + 0x38) + 0x20) + 0x28 + lVar13) = dVar4;
      goto LAB_18007bbf9;
    }
  }
  if (local_138 + (int)local_res8 != 0) {
    local_138 = 0;
    CheckFactorK(this,local_res10,param_3,pdVar1,pdVar9,(int *)&local_res8,(int *)&local_138);
    if ((local_138 != 0) &&
       (_File = *(FILE **)(*(longlong *)(this + 0x30) + 0x848), _File != (FILE *)0x0)) {
      fprintf(_File,
              " ***Sturm Check: Supernode %d has %d singularity warning(s) during factorization of K.\n"
              ,(ulonglong)uVar5);
      fflush(_File);
    }
  }
LAB_18007bbf9:
  mem_Free(pdVar10);
  lVar14 = *(longlong *)(*(longlong *)(this + 0x38) + 8);
  iVar16 = *(int *)(*(longlong *)(this + 0x30) + 4);
  local_res8 = (SMAEqsPmeSturmCheckTask *)CONCAT44(local_res8._4_4_,iVar16);
  this_00 = *(pme_DmpBlockManager **)(lVar14 + 0x40);
  local_12c = *(int *)(*(longlong *)(*(longlong *)(this + 0x38) + 0x20) + 0x34 + lVar13);
  iVar11 = 0;
  local_res10 = (iVar16 + -1 + local_12c) / iVar16;
  local_130 = local_res10 + -1;
  local_12c = local_12c - local_130 * iVar16;
  puVar2 = (undefined8 *)(*(longlong *)(lVar14 + 0x1f0) + local_b0);
  local_a8 = *puVar2;
  uStack_a0 = puVar2[1];
  if (0 < (int)local_res10) {
    do {
      iVar17 = local_12c;
      if (iVar11 < local_130) {
        iVar17 = iVar16;
      }
      iVar6 = 0;
      if (0 < iVar11) {
        iVar7 = (iVar11 + 1) * iVar11;
        if (iVar7 < 0) {
          iVar7 = iVar7 + 1;
        }
        iVar7 = (int)local_a8 + (iVar7 >> 1);
        do {
          pme_DmpBlockManager::SetUsedSize(this_00,iVar6 + iVar7,iVar17 * iVar16,param_3);
          iVar6 = iVar6 + 1;
        } while (iVar6 < iVar11);
      }
      iVar6 = iVar11 + 1;
      pme_DmpBlockManager::SetUsedSize
                (this_00,iVar11 + (iVar6 * iVar11) / 2 + (int)local_a8,((iVar17 + 1) * iVar17) / 2,
                 param_3);
      iVar16 = (int)local_res8;
      iVar11 = iVar6;
    } while (iVar6 < (int)local_res10);
  }
  return;
}



// ===== 0x18007c110  SMAEqsPmeSturmCheckTask::SetupSingularDofs =====

/* private: void __cdecl SMAEqsPmeSturmCheckTask::SetupSingularDofs(int,int,double const *
   __ptr64,double const * __ptr64) __ptr64 */

void __thiscall
SMAEqsPmeSturmCheckTask::SetupSingularDofs
          (SMAEqsPmeSturmCheckTask *this,int param_1,int param_2,double *param_3,double *param_4)

{
  double dVar1;
  int iVar2;
  FILE *pFVar3;
  bool bVar4;
  srm_ResourceManager *this_00;
  SMABasCamPool *this_01;
  void *pvVar5;
  longlong lVar6;
  longlong lVar7;
  uint uVar8;
  longlong lVar9;
  longlong lVar10;
  
                    /* 0x7c110  2546  ?SetupSingularDofs@SMAEqsPmeSturmCheckTask@@AEAAXHHPEBN0@Z */
  this_00 = thr_GlobalSingleton<srm_ResourceManager>::Instance();
  this_01 = srm_ResourceManager::GetPool(this_00,0x1f);
  lVar6 = (longlong)param_1 * 0xa8;
  iVar2 = *(int *)(*(longlong *)(*(longlong *)(this + 0x38) + 0x20) + 0x34 + lVar6);
  *(int *)(*(longlong *)(*(longlong *)(this + 0x38) + 0x20) + 8 + lVar6) = param_2;
  lVar7 = *(longlong *)(*(longlong *)(this + 0x38) + 0x20);
  pvVar5 = SMABasCamPool::Alloc(this_01,(longlong)param_2 * 4);
  *(void **)(lVar6 + 0x10 + lVar7) = pvVar5;
  pFVar3 = *(FILE **)(*(longlong *)(this + 0x30) + 0x848);
  if (pFVar3 != (FILE *)0x0) {
    fprintf(pFVar3," Item %d: numSingularDofs = %d\n",(ulonglong)(uint)param_1,
            (ulonglong)(uint)param_2);
    fflush(pFVar3);
  }
  uVar8 = 0;
  if (0 < iVar2) {
    lVar7 = 0;
    lVar9 = 0;
    lVar10 = (longlong)param_3 - (longlong)param_4;
    do {
      dVar1 = *param_4;
      if (dVar1 <= 1e-36) {
        if (dVar1 <= -1e-36) {
          bVar4 = false;
          if (-(dVar1 / ABS(*(double *)(lVar10 + (longlong)param_4))) < 2.22e-10) {
            bVar4 = true;
          }
        }
        else {
          bVar4 = true;
        }
      }
      else {
        bVar4 = dVar1 / ABS(*(double *)(lVar10 + (longlong)param_4)) < 2.22e-10;
      }
      if (param_2 <= lVar9) {
        return;
      }
      if (bVar4) {
        *(uint *)(*(longlong *)(*(longlong *)(*(longlong *)(this + 0x38) + 0x20) + 0x10 + lVar6) +
                 lVar9 * 4) = uVar8;
        lVar9 = lVar9 + 1;
        pFVar3 = *(FILE **)(*(longlong *)(this + 0x30) + 0x848);
        if (pFVar3 != (FILE *)0x0) {
          dVar1 = *(double *)(lVar10 + (longlong)param_4);
          if (dVar1 == 0.0) {
            fprintf(pFVar3," Item %d: singDof = %d; diags = % 9.6e; origDiags = % 9.6e \n",
                    (ulonglong)(uint)param_1,(ulonglong)uVar8,*param_4,dVar1);
          }
          else {
            fprintf(pFVar3," Item %d: singDof = %d; ratio = % 9.6e \n",(ulonglong)(uint)param_1,
                    (ulonglong)uVar8,*param_4 / ABS(dVar1));
          }
          fflush(pFVar3);
        }
      }
      uVar8 = uVar8 + 1;
      lVar7 = lVar7 + 1;
      param_4 = param_4 + 1;
    } while (lVar7 < iVar2);
  }
  return;
}

