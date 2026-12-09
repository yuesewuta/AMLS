// ===== 0x180033960  SMAEqsPmeKCliqueTask::CreateAux =====

/* private: void __cdecl SMAEqsPmeKCliqueTask::CreateAux(int,int,int) __ptr64 */

void __thiscall
SMAEqsPmeKCliqueTask::CreateAux(SMAEqsPmeKCliqueTask *this,int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  SMAEqsPmeSmpOperatorManager *this_00;
  SMAEqsPmeSmpOperatorManager *this_01;
  SMAEqsPmeSmpOperatorManager *this_02;
  SMAEqsPmeSmpOperatorManager *this_03;
  longlong lVar5;
  longlong lVar6;
  longlong *plVar7;
  srm_ResourceManager *this_04;
  SMABasCamPool *this_05;
  void *pvVar8;
  SMAEqsPmeSMPAuxData *this_06;
  undefined8 uVar9;
  int iVar10;
  longlong lVar11;
  longlong lVar12;
  int iVar13;
  longlong lVar14;
  longlong lVar15;
  longlong lVar16;
  int iVar17;
  longlong lVar18;
  
                    /* 0x33960  1085  ?CreateAux@SMAEqsPmeKCliqueTask@@AEAAXHHH@Z
                       0x33960  1086  ?CreateAux@SMAEqsPmeKMShCliqueTask@@AEAAXHHH@Z */
  lVar18 = (longlong)param_1;
  lVar12 = *(longlong *)(*(longlong *)(this + 0x38) + 8);
  this_00 = *(SMAEqsPmeSmpOperatorManager **)(lVar12 + 0x1c8);
  this_01 = *(SMAEqsPmeSmpOperatorManager **)(lVar12 + 0x1d0);
  this_02 = *(SMAEqsPmeSmpOperatorManager **)(lVar12 + 0x1d8);
  this_03 = *(SMAEqsPmeSmpOperatorManager **)(lVar12 + 0x1e0);
  lVar11 = lVar18 * 0xa8;
  lVar12 = *(longlong *)(*(longlong *)(this + 0x38) + 0x20);
  uVar1 = *(undefined4 *)(lVar12 + 0x54 + lVar11);
  uVar2 = *(undefined4 *)(lVar12 + 0x34 + lVar11);
  iVar10 = *(int *)(*(longlong *)(this + 0x30) + 8);
  this_04 = thr_GlobalSingleton<srm_ResourceManager>::Instance();
  this_05 = srm_ResourceManager::GetPool(this_04,0x1f);
  lVar12 = *(longlong *)(*(longlong *)(*(longlong *)(this + 0x38) + 0x10) + 0x60);
  iVar3 = *(int *)(*(longlong *)(lVar12 + 0x48) + (ulonglong)(uint)param_1 * 4);
  iVar13 = *(int *)(*(longlong *)(lVar12 + 0x48) + (ulonglong)(param_1 + 1U) * 4) - iVar3;
  iVar4 = *(int *)(*(longlong *)(lVar12 + 0x38) + (ulonglong)(uint)param_1 * 4);
  iVar17 = *(int *)(*(longlong *)(lVar12 + 0x38) + (ulonglong)(param_1 + 1U) * 4) - iVar4;
  lVar5 = *(longlong *)(lVar12 + 0x40);
  lVar6 = *(longlong *)(lVar12 + 0x50);
  pvVar8 = SMABasCamPool::Alloc(this_05,(longlong)iVar10 << 2);
  iVar10 = 0;
  lVar16 = (longlong)iVar13;
  if (0 < iVar13) {
    lVar15 = (longlong)iVar3 * 4;
    do {
      iVar3 = *(int *)(lVar15 + *(longlong *)(lVar12 + 0x60));
      iVar13 = *(int *)(lVar15 + lVar6);
      for (lVar14 = (longlong)iVar3; lVar14 < iVar13 + iVar3; lVar14 = lVar14 + 1) {
        iVar10 = iVar10 + 1;
        *(int *)((longlong)pvVar8 + lVar14 * 4) = iVar10;
      }
      lVar15 = lVar15 + 4;
      lVar16 = lVar16 + -1;
    } while (lVar16 != 0);
  }
  lVar16 = 0;
  if (0 < iVar17) {
    do {
      lVar15 = (longlong)*(int *)(lVar5 + ((ulonglong)(iVar4 - 1) + lVar16) * 4);
      iVar3 = *(int *)(*(longlong *)(lVar12 + 0x60) + -4 + lVar15 * 4);
      iVar13 = *(int *)(lVar6 + -4 + lVar15 * 4);
      for (lVar15 = (longlong)iVar3; lVar15 < iVar13 + iVar3; lVar15 = lVar15 + 1) {
        iVar10 = iVar10 + 1;
        *(int *)((longlong)pvVar8 + lVar15 * 4) = iVar10;
      }
      lVar16 = lVar16 + 1;
    } while (lVar16 < iVar17);
  }
  plVar7 = *(longlong **)(this_00 + 0x58);
  (**(code **)(*plVar7 + 0xd8))(plVar7,uVar1,uVar2,pvVar8);
  plVar7 = *(longlong **)(this_01 + 0x58);
  (**(code **)(*plVar7 + 0xd8))(plVar7,uVar1,uVar2,pvVar8);
  lVar12 = *(longlong *)(this + 0x38);
  if (*(char *)(lVar11 + *(longlong *)(lVar12 + 0x20)) != '\0') {
    plVar7 = *(longlong **)(this_02 + 0x58);
    (**(code **)(*plVar7 + 0xd8))(plVar7,uVar1,uVar2,pvVar8);
    lVar12 = *(longlong *)(this + 0x38);
  }
  if (*(char *)(lVar11 + 1 + *(longlong *)(lVar12 + 0x20)) != '\0') {
    plVar7 = *(longlong **)(this_03 + 0x58);
    (**(code **)(*plVar7 + 0xd8))(plVar7,uVar1,uVar2,pvVar8);
  }
  SMABasCamPool::Free(this_05,pvVar8);
  SMAEqsPmeSmpOperatorManager::InitializeItem(this_00,param_1,param_3);
  SMAEqsPmeSmpOperatorManager::InitializeItem(this_01,param_1,param_3);
  lVar12 = *(longlong *)(this + 0x38);
  if (*(char *)(lVar11 + *(longlong *)(lVar12 + 0x20)) != '\0') {
    SMAEqsPmeSmpOperatorManager::InitializeItem(this_02,param_1,param_3);
    lVar12 = *(longlong *)(this + 0x38);
  }
  if (*(char *)(lVar11 + 1 + *(longlong *)(lVar12 + 0x20)) != '\0') {
    SMAEqsPmeSmpOperatorManager::InitializeItem(this_03,param_1,param_3);
  }
  this_06 = mem_OperatorNewThrow(400);
  if (this_06 == (SMAEqsPmeSMPAuxData *)0x0) {
    uVar9 = 0;
  }
  else {
    lVar12 = *(longlong *)(this + 0x38);
    uVar9 = SMAEqsPmeSMPAuxData::SMAEqsPmeSMPAuxData
                      (this_06,*(int *)(*(longlong *)(this + 0x30) + 4),param_1,
                       *(SMAEqsPmeItemStructure **)(lVar12 + 0x20),
                       *(SMAEqsPmeItemOffsets **)(*(longlong *)(lVar12 + 8) + 0x1f0),
                       *(pme_AmsSymbolicFactor **)(lVar12 + 0x10),this_05);
  }
  *(undefined8 *)(*(longlong *)(this + 0x40) + lVar18 * 8) = uVar9;
  SMAEqsPmeSMPAuxData::AllocatePsiBuffers
            (*(SMAEqsPmeSMPAuxData **)(*(longlong *)(this + 0x40) + lVar18 * 8),param_1,
             *(SMAEqsPmeItemStructure **)(*(longlong *)(this + 0x38) + 0x20));
  SMAEqsPmeSMPAuxData::CreateAuxPointer
            (*(SMAEqsPmeSMPAuxData **)(*(longlong *)(this + 0x40) + lVar18 * 8));
  return;
}



// ===== 0x180033d00  SMAEqsPmeKCliqueTask::PerformTask =====

/* public: virtual void __cdecl SMAEqsPmeKCliqueTask::PerformTask(int,int,int) __ptr64 */

void __thiscall
SMAEqsPmeKCliqueTask::PerformTask(SMAEqsPmeKCliqueTask *this,int param_1,int param_2,int param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  longlong lVar7;
  undefined8 *puVar8;
  pme_DmpSource *ppVar9;
  pme_DmpBlockManager *this_00;
  SMAEqsPmeSmpOperatorManager *pSVar10;
  pme_DmpBlockManager *ppVar11;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined8 uVar14;
  undefined8 uVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  pme_SourceAssemblyInfo *ppVar19;
  __uint64 _Var20;
  uint *puVar21;
  void *pvVar22;
  undefined8 *puVar23;
  longlong lVar24;
  longlong lVar25;
  int local_res8;
  double *local_a0;
  void *local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  
                    /* 0x33d00  2056  ?PerformTask@SMAEqsPmeKCliqueTask@@UEAAXHHH@Z */
  lVar24 = (longlong)param_1;
  lVar25 = lVar24 * 0xa8;
  if (param_2 == 0) {
    CreateAux(this,param_1,0,param_3);
    thr_SynchedInt::SetValue
              ((thr_SynchedInt *)(*(longlong *)(*(longlong *)(this + 0x38) + 0x20) + 0xa4 + lVar25),
               1);
  }
  else {
    thr_SynchedInt::WaitForValue
              ((thr_SynchedInt *)(*(longlong *)(*(longlong *)(this + 0x38) + 0x20) + 0xa4 + lVar25),
               1);
  }
  lVar7 = *(longlong *)(*(longlong *)(this + 0x38) + 0x20);
  iVar2 = *(int *)(*(longlong *)(this + 0x30) + 4);
  iVar3 = *(int *)(*(longlong *)(this + 0x30) + 0x840);
  cVar1 = *(char *)(lVar7 + 4 + lVar25);
  iVar4 = *(int *)(lVar7 + 0x34 + lVar25);
  uVar5 = *(undefined4 *)(lVar7 + 0x54 + lVar25);
  iVar16 = (iVar2 + -1 + iVar4) / iVar2 + -1;
  puVar8 = *(undefined8 **)(*(longlong *)(this + 0x40) + lVar24 * 8);
  ppVar9 = (pme_DmpSource *)*puVar8;
  uVar6 = *(uint *)(puVar8 + 1);
  ppVar19 = (pme_SourceAssemblyInfo *)mem_Malloc((longlong)((iVar2 + 1) / 2) << 4);
  auVar12._8_8_ = 0;
  auVar12._0_8_ = (longlong)(iVar2 * 2);
  _Var20 = SUB168(ZEXT816(4) * auVar12,0);
  if (SUB168(ZEXT816(4) * auVar12,8) != 0) {
    _Var20 = 0xffffffffffffffff;
  }
  puVar21 = mem_OperatorNewThrowBuiltin(_Var20);
  local_res8 = 0;
  if ((iVar3 == 0) || (cVar1 != '\0')) {
    lVar25 = *(longlong *)(this + 0x38);
    lVar24 = lVar24 * 0x68;
    puVar23 = *(undefined8 **)(lVar25 + 8);
    lVar7 = puVar23[0x3e];
    puVar8 = (undefined8 *)(lVar7 + 0x10 + lVar24);
    local_90 = *puVar8;
    uStack_88 = puVar8[1];
    local_res8 = *(int *)(lVar7 + lVar24);
    puVar8 = (undefined8 *)(lVar7 + 0x20 + lVar24);
    local_80 = *puVar8;
    uVar14 = puVar8[1];
    puVar8 = (undefined8 *)(lVar7 + 0x30 + lVar24);
    uVar15 = *puVar8;
    uStack_68 = puVar8[1];
    uStack_78 = (undefined4)uVar14;
    uStack_74 = (undefined4)((ulonglong)uVar14 >> 0x20);
    puVar8 = (undefined8 *)(lVar7 + 0x40 + lVar24);
    local_60 = *puVar8;
    uStack_58 = puVar8[1];
    uStack_70 = (undefined4)uVar15;
    uStack_6c = (undefined4)((ulonglong)uVar15 >> 0x20);
    puVar8 = (undefined8 *)(lVar7 + 0x50 + lVar24);
    local_50 = *puVar8;
    uStack_48 = puVar8[1];
    local_40 = *(undefined8 *)(lVar7 + 0x60 + lVar24);
  }
  else {
    lVar25 = *(longlong *)(this + 0x38);
    puVar23 = (undefined8 *)(*(longlong *)(lVar25 + 8) + 0x68);
  }
  this_00 = (pme_DmpBlockManager *)*puVar23;
  pSVar10 = *(SMAEqsPmeSmpOperatorManager **)(*(longlong *)(lVar25 + 8) + 0x1c8);
  ppVar11 = *(pme_DmpBlockManager **)(*(longlong *)(lVar25 + 8) + 0xd8);
  iVar3 = *(int *)((longlong)param_2 * 4 + **(longlong **)(lVar25 + 0x18));
  iVar4 = iVar4 - iVar16 * iVar2;
  if (iVar3 < iVar16) {
    iVar4 = iVar2;
  }
  iVar16 = *(int *)((longlong)param_2 * 4 + (*(longlong **)(lVar25 + 0x18))[1]);
  iVar17 = ((iVar3 + 1) * iVar3) / 2;
  iVar18 = iVar3 * iVar2;
  if (iVar3 == iVar16) {
    auVar13._8_8_ = 0;
    auVar13._0_8_ = (longlong)iVar2;
    _Var20 = SUB168(ZEXT816(8) * auVar13,0);
    if (SUB168(ZEXT816(8) * auVar13,8) != 0) {
      _Var20 = 0xffffffffffffffff;
    }
    pvVar22 = mem_OperatorNewThrowBuiltin(_Var20);
    local_res8 = iVar17 + iVar3 + local_res8;
    local_a0 = pme_DmpBlockManager::AccessBlock
                         (this_00,local_res8,((iVar4 + 1) * iVar4) / 2,param_3,false,0);
    local_80 = CONCAT44(iVar18,iVar18);
    local_90 = CONCAT44(iVar3,iVar3);
    uStack_88 = CONCAT44(iVar4,iVar4);
    uStack_74 = 1;
    uStack_70 = 0;
    local_98 = pvVar22;
    uStack_78 = uVar5;
    pme_DmpBlockAssembleNoaux
              (iVar2,(pme_DmpTargetBlock *)&local_a0,ppVar9,uVar6,param_1,pSVar10,ppVar11,ppVar19,
               puVar21,puVar21 + iVar2,param_3);
    pme_DmpBlockManager::ReleaseBlock(this_00,local_res8,param_3);
    mem_Free(pvVar22);
  }
  else {
    local_res8 = iVar17 + iVar16 + local_res8;
    local_a0 = pme_DmpBlockManager::AccessBlock(this_00,local_res8,iVar4 * iVar2,param_3,false,0);
    local_90 = CONCAT44(iVar16,iVar3);
    uStack_74 = 0;
    uStack_70 = 0;
    local_98 = (void *)0x0;
    uStack_88 = CONCAT44(iVar2,iVar4);
    local_80 = CONCAT44(iVar16 * iVar2,iVar18);
    uStack_78 = uVar5;
    pme_DmpBlockAssembleNoaux
              (iVar2,(pme_DmpTargetBlock *)&local_a0,ppVar9,uVar6,param_1,pSVar10,ppVar11,ppVar19,
               puVar21,puVar21 + iVar2,param_3);
    pme_DmpBlockManager::ReleaseBlock(this_00,local_res8,param_3);
  }
  mem_Free(puVar21);
  mem_Free(ppVar19);
  return;
}



// ===== 0x1800340d0  SMAEqsPmeKFactorTask::PerformTask =====

/* public: virtual void __cdecl SMAEqsPmeKFactorTask::PerformTask(int,int,int) __ptr64 */

void __thiscall
SMAEqsPmeKFactorTask::PerformTask(SMAEqsPmeKFactorTask *this,int param_1,int param_2,int param_3)

{
  undefined8 *puVar1;
  pme_DmpBlockManager *this_00;
  longlong *plVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  int iVar6;
  uint uVar7;
  __uint64 _Var8;
  double *_Dst;
  void *pvVar9;
  double *pdVar10;
  double *pdVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  longlong lVar15;
  int iVar16;
  uint uVar17;
  uint local_res8 [2];
  uint local_res10 [2];
  int local_res18;
  uint local_108;
  uint local_104;
  uint local_100;
  uint local_fc;
  pme_DmpBlockManager *local_f8;
  int local_f0;
  double *local_e8;
  double *local_e0;
  int local_d8;
  double *local_d0;
  double *local_c8;
  pme_AmsReductionExceptions *local_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  
                    /* 0x340d0  2057  ?PerformTask@SMAEqsPmeKFactorTask@@UEAAXHHH@Z */
  lVar15 = (longlong)param_1 * 0xa8;
  if (*(char *)(*(longlong *)(*(pme_AmsDataHeavy **)(this + 0x38) + 0x20) + 4 + lVar15) != '\0') {
    local_res18 = param_2;
    local_c0 = pme_AmsDataHeavy::Exceptions(*(pme_AmsDataHeavy **)(this + 0x38));
    local_108 = *(uint *)(*(longlong *)(this + 0x30) + 4);
    local_d8 = *(int *)(*(longlong *)(*(longlong *)(this + 0x38) + 0x20) + 0x54 + lVar15);
    iVar12 = *(int *)(*(longlong *)(*(longlong *)(this + 0x38) + 0x20) + 0x34 + lVar15);
    iVar13 = (int)((local_108 - 1) + iVar12) / (int)local_108 + -1;
    iVar6 = local_108 * iVar13;
    auVar3._8_8_ = 0;
    auVar3._0_8_ = (longlong)(int)(local_108 * local_108);
    _Var8 = SUB168(ZEXT816(8) * auVar3,0);
    if (SUB168(ZEXT816(8) * auVar3,8) != 0) {
      _Var8 = 0xffffffffffffffff;
    }
    _Dst = mem_OperatorNewThrowBuiltin(_Var8);
    auVar4._8_8_ = 0;
    auVar4._0_8_ = (longlong)(int)(local_108 * local_108);
    _Var8 = SUB168(ZEXT816(8) * auVar4,0);
    if (SUB168(ZEXT816(8) * auVar4,8) != 0) {
      _Var8 = 0xffffffffffffffff;
    }
    pvVar9 = mem_OperatorNewThrowBuiltin(_Var8);
    auVar5._8_8_ = 0;
    auVar5._0_8_ = (longlong)(int)(local_108 * 3);
    _Var8 = SUB168(ZEXT816(8) * auVar5,0);
    if (SUB168(ZEXT816(8) * auVar5,8) != 0) {
      _Var8 = 0xffffffffffffffff;
    }
    local_c8 = mem_OperatorNewThrowBuiltin(_Var8);
    puVar1 = *(undefined8 **)(*(longlong *)(this + 0x38) + 8);
    local_d0 = local_c8 + (int)local_108;
    local_e8 = local_d0 + (int)local_108;
    local_f8 = (pme_DmpBlockManager *)*puVar1;
    this_00 = (pme_DmpBlockManager *)puVar1[7];
    plVar2 = *(longlong **)(*(longlong *)(this + 0x38) + 0x18);
    puVar1 = (undefined8 *)((longlong)param_1 * 0x68 + puVar1[0x3e]);
    local_b8 = *puVar1;
    uStack_b0 = puVar1[1];
    uVar17 = *(uint *)(*plVar2 + (longlong)local_res18 * 4);
    local_104 = iVar12 - iVar6;
    if ((int)uVar17 < iVar13) {
      local_104 = local_108;
    }
    uVar14 = *(uint *)(plVar2[1] + (longlong)local_res18 * 4);
    uVar7 = (int)((uVar17 + 1) * uVar17) / 2;
    iVar12 = (int)local_b8;
    local_res8[0] = uVar17;
    local_res10[0] = uVar7;
    local_fc = uVar14;
    if (uVar17 == uVar14) {
      iVar12 = (int)local_b8 + uVar7 + uVar17;
      local_f0 = iVar12;
      pdVar10 = pme_DmpBlockManager::AccessConstBlock(local_f8,iVar12,param_3,0);
      memcpy(_Dst,pdVar10,(longlong)((int)((local_104 + 1) * local_104) / 2) << 3);
      pme_DmpBlockManager::ReleaseBlock(local_f8,iVar12,param_3);
      iVar6 = 0;
      iVar12 = 0;
      pdVar10 = local_e8;
      if (0 < (int)local_104) {
        do {
          *pdVar10 = _Dst[iVar6];
          iVar13 = local_104 - iVar12;
          iVar12 = iVar12 + 1;
          iVar6 = iVar6 + iVar13;
          pdVar10 = pdVar10 + 1;
        } while (iVar12 < (int)local_104);
      }
      iVar12 = 0;
      if (0 < (int)uVar17) {
        iVar6 = 1 - (int)local_b8;
        local_fc = (int)local_b8 + uVar7;
        do {
          iVar13 = iVar12 + local_fc;
          local_e0 = pme_DmpBlockManager::AccessConstBlock(this_00,iVar13,param_3,0);
          local_100 = (int)(((iVar6 - uVar7) + iVar13) * iVar12) / 2 + (int)local_b8 + iVar12;
          pdVar10 = pme_DmpBlockManager::AccessConstBlock(this_00,local_100,param_3,0);
          local_f8._0_4_ = local_104;
          local_res10[0] = local_108;
          iVar16 = (local_108 - 1) * local_108;
          if (iVar16 < 0) {
            iVar16 = iVar16 + 1;
          }
          loadauxiliar_rowaux(local_e0,pdVar10 + (iVar16 >> 1),pvVar9,&local_f8,local_res10);
          pme_DmpBlockManager::ReleaseBlock(this_00,local_100,param_3);
          local_f8 = (pme_DmpBlockManager *)CONCAT44(local_f8._4_4_,local_108);
          local_100 = local_104;
          local_res10[0] = 0;
          rect_triupdate(&local_100,&local_f8,local_res10,local_e0,pvVar9,_Dst);
          pme_DmpBlockManager::ReleaseBlock(this_00,iVar13,param_3);
          iVar12 = iVar12 + 1;
          uVar17 = local_res8[0];
        } while (iVar12 < (int)local_res8[0]);
      }
      pdVar10 = local_c8;
      pme_selim(local_104,_Dst,local_d0,local_c8);
      pme_AmsReductionExceptions::VerifyExceptions
                (local_c0,local_e8,pdVar10,uVar17 * local_108 + local_d8,local_104,param_3);
      iVar6 = local_f0;
      pdVar11 = pme_DmpBlockManager::AccessBlock
                          (this_00,local_f0,(int)((local_104 + 1) * local_104) / 2,param_3,false,0);
      CopyClique(pdVar11,_Dst,local_104);
    }
    else {
      iVar6 = (int)local_b8 + uVar7 + uVar14;
      local_f0 = iVar6;
      pdVar10 = pme_DmpBlockManager::AccessConstBlock(local_f8,iVar6,param_3,0);
      memcpy(_Dst,pdVar10,(longlong)(int)(local_104 * local_108) << 3);
      pme_DmpBlockManager::ReleaseBlock(local_f8,iVar6,param_3);
      if (0 < (int)uVar14) {
        iVar13 = iVar12 + local_res10[0];
        iVar16 = (1 - iVar12) - local_res10[0];
        local_f8 = (pme_DmpBlockManager *)
                   CONCAT44(local_f8._4_4_,(int)((uVar14 + 1) * uVar14) / 2 - local_res10[0]);
        local_100 = -iVar13;
        do {
          iVar6 = iVar12 + (int)((iVar16 + iVar13) * (local_100 + iVar13)) / 2 + local_100 + iVar13;
          local_e8 = pme_DmpBlockManager::AccessConstBlock(this_00,iVar6,param_3,0);
          pdVar10 = pme_DmpBlockManager::AccessConstBlock(this_00,iVar13,param_3,0);
          local_res8[0] = local_104;
          local_res10[0] = local_108;
          iVar12 = (local_108 - 1) * local_108;
          if (iVar12 < 0) {
            iVar12 = iVar12 + 1;
          }
          loadauxiliar_rowaux(pdVar10,local_e8 + (iVar12 >> 1),pvVar9,local_res8,local_res10);
          pme_DmpBlockManager::ReleaseBlock(this_00,iVar13,param_3);
          pme_DmpBlockManager::ReleaseBlock(this_00,iVar6,param_3);
          iVar12 = (uint)local_f8 + iVar13;
          pdVar10 = pme_DmpBlockManager::AccessConstBlock(this_00,iVar12,param_3,0);
          local_e8 = (double *)0x3ff0000000000000;
          local_e0 = (double *)0x3ff0000000000000;
          local_res10[0] = CONCAT31(local_res10[0]._1_3_,0x4e);
          local_res8[0] = CONCAT31(local_res8[0]._1_3_,0x54);
          blac_dgemm(local_res8,local_res10,&local_104,&local_108,&local_108,&local_e0,pvVar9,
                     &local_108,pdVar10,&local_108,&local_e8,_Dst,&local_104);
          pme_DmpBlockManager::ReleaseBlock(this_00,iVar12,param_3);
          iVar13 = iVar13 + 1;
          iVar12 = (int)local_b8;
          uVar14 = local_fc;
          iVar6 = local_f0;
        } while ((int)(local_100 + iVar13) < (int)local_fc);
      }
      iVar12 = iVar12 + (int)((uVar14 + 1) * uVar14) / 2 + uVar14;
      pdVar10 = pme_DmpBlockManager::AccessConstBlock(this_00,iVar12,param_3,0);
      pme_InvertDiagonals(pdVar10 + (int)((local_108 - 1) * local_108) / 2,local_d0,local_108);
      local_res10[0] = local_104;
      local_res8[0] = local_108;
      tri_rectupdate(local_res8,local_res10,pdVar10,_Dst,
                     pdVar10 + (int)((local_108 - 1) * local_108) / 2,local_d0,pvVar9);
      pme_DmpBlockManager::ReleaseBlock(this_00,iVar12,param_3);
      pdVar10 = pme_DmpBlockManager::AccessBlock
                          (this_00,iVar6,local_104 * local_108,param_3,false,0);
      CopyFactor(pdVar10,_Dst,local_104,local_108);
      pdVar10 = local_c8;
    }
    pme_DmpBlockManager::ReleaseBlock(this_00,iVar6,param_3);
    mem_Free(pdVar10);
    mem_Free(pvVar9);
    mem_Free(_Dst);
  }
  return;
}



// ===== 0x18002e610  SMAEqsPmeBaseTask::ComputeTaskFlops =====

/* public: virtual void __cdecl SMAEqsPmeBaseTask::ComputeTaskFlops(int) __ptr64 */

void __thiscall SMAEqsPmeBaseTask::ComputeTaskFlops(SMAEqsPmeBaseTask *this,int param_1)

{
                    /* 0x2e610  1018  ?ComputeTaskFlops@SMAEqsPmeBaseTask@@UEAAXH@Z
                       0x2e610  1019  ?ComputeTaskFlops@SMAEqsPmeKBwdPsiTask@@UEAAXH@Z
                       0x2e610  1021  ?ComputeTaskFlops@SMAEqsPmeKUpdExtTask@@UEAAXH@Z
                       0x2e610  1029  ?ComputeTaskFlops@SMAEqsPmeSubstrStevTask@@UEAAXH@Z */
  *(undefined8 *)(this + 0x28) = 0;
  return;
}



// ===== 0x180031980  SMAEqsPmeBaseTask::LastItem =====

/* public: bool __cdecl SMAEqsPmeBaseTask::LastItem(int) __ptr64 */

bool __thiscall SMAEqsPmeBaseTask::LastItem(SMAEqsPmeBaseTask *this,int param_1)

{
                    /* 0x31980  1751  ?LastItem@SMAEqsPmeBaseTask@@QEAA_NH@Z */
  return param_1 + 1 ==
         *(int *)(*(longlong *)(*(longlong *)(*(longlong *)(this + 0x38) + 0x10) + 0x60) + 0x2c);
}

