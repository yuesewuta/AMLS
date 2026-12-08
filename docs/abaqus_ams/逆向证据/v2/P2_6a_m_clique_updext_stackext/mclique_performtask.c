
/* public: virtual void __cdecl SMAEqsPmeMCliqueTask::PerformTask(int,int,int) __ptr64 */

void __thiscall
SMAEqsPmeMCliqueTask::PerformTask(SMAEqsPmeMCliqueTask *this,int param_1,int param_2,int param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  undefined8 *puVar7;
  pme_DmpSource *ppVar8;
  SMAEqsPmeSmpOperatorManager *pSVar9;
  pme_DmpBlockManager *ppVar10;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined8 uVar13;
  undefined8 uVar14;
  int iVar15;
  longlong lVar16;
  pme_SourceAssemblyInfo *ppVar17;
  __uint64 _Var18;
  uint *puVar19;
  void *pvVar20;
  longlong lVar21;
  int iVar22;
  longlong lVar23;
  pme_DmpBlockManager *this_00;
  int iVar24;
  int local_res8;
  double *local_b0;
  void *local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  
                    /* 0x3f010  2068  ?PerformTask@SMAEqsPmeMCliqueTask@@UEAAXHHH@Z */
  lVar16 = (longlong)param_1;
  lVar23 = lVar16 * 0xa8;
  thr_SynchedInt::WaitForValue
            ((thr_SynchedInt *)(*(longlong *)(*(longlong *)(this + 0x38) + 0x20) + 0xa4 + lVar23),1)
  ;
  lVar21 = *(longlong *)(*(longlong *)(this + 0x38) + 0x20);
  iVar2 = *(int *)(*(longlong *)(this + 0x30) + 4);
  iVar3 = *(int *)(*(longlong *)(this + 0x30) + 0x840);
  uVar4 = *(undefined4 *)(lVar21 + 0x54 + lVar23);
  iVar5 = *(int *)(lVar21 + 0x34 + lVar23);
  cVar1 = *(char *)(lVar21 + 4 + lVar23);
  iVar22 = (iVar2 + -1 + iVar5) / iVar2 + -1;
  puVar7 = *(undefined8 **)(*(longlong *)(this + 0x40) + lVar16 * 8);
  ppVar8 = (pme_DmpSource *)*puVar7;
  uVar6 = *(uint *)(puVar7 + 1);
  ppVar17 = (pme_SourceAssemblyInfo *)mem_Malloc((longlong)((iVar2 + 1) / 2) << 4);
  auVar11._8_8_ = 0;
  auVar11._0_8_ = (longlong)(iVar2 * 2);
  _Var18 = SUB168(ZEXT816(4) * auVar11,0);
  if (SUB168(ZEXT816(4) * auVar11,8) != 0) {
    _Var18 = 0xffffffffffffffff;
  }
  puVar19 = mem_OperatorNewThrowBuiltin(_Var18);
  local_res8 = 0;
  if ((iVar3 == 0) || (cVar1 != '\0')) {
    lVar21 = *(longlong *)(this + 0x38);
    lVar16 = lVar16 * 0x68;
    this_00 = *(pme_DmpBlockManager **)(*(longlong *)(lVar21 + 8) + 0x50);
    lVar23 = *(longlong *)(*(longlong *)(lVar21 + 8) + 0x1f0);
    puVar7 = (undefined8 *)(lVar23 + 0x10 + lVar16);
    local_a0 = *puVar7;
    uStack_98 = puVar7[1];
    local_res8 = *(int *)(lVar23 + lVar16);
    puVar7 = (undefined8 *)(lVar23 + 0x20 + lVar16);
    local_90 = *puVar7;
    uVar13 = puVar7[1];
    puVar7 = (undefined8 *)(lVar23 + 0x30 + lVar16);
    uVar14 = *puVar7;
    uStack_78 = puVar7[1];
    uStack_88 = (undefined4)uVar13;
    uStack_84 = (undefined4)((ulonglong)uVar13 >> 0x20);
    puVar7 = (undefined8 *)(lVar23 + 0x40 + lVar16);
    local_70 = *puVar7;
    uStack_68 = puVar7[1];
    uStack_80 = (undefined4)uVar14;
    uStack_7c = (undefined4)((ulonglong)uVar14 >> 0x20);
    puVar7 = (undefined8 *)(lVar23 + 0x50 + lVar16);
    local_60 = *puVar7;
    uStack_58 = puVar7[1];
    local_50 = *(undefined8 *)(lVar23 + 0x60 + lVar16);
  }
  else {
    lVar21 = *(longlong *)(this + 0x38);
    this_00 = *(pme_DmpBlockManager **)(*(longlong *)(lVar21 + 8) + 0x70);
  }
  pSVar9 = *(SMAEqsPmeSmpOperatorManager **)(*(longlong *)(lVar21 + 8) + 0x1d0);
  ppVar10 = *(pme_DmpBlockManager **)(*(longlong *)(lVar21 + 8) + 0xe0);
  iVar3 = *(int *)((longlong)param_2 * 4 + **(longlong **)(lVar21 + 0x18));
  iVar5 = iVar5 - iVar22 * iVar2;
  if (iVar3 < iVar22) {
    iVar5 = iVar2;
  }
  iVar24 = iVar3 * iVar2;
  iVar22 = *(int *)((longlong)param_2 * 4 + (*(longlong **)(lVar21 + 0x18))[1]);
  iVar15 = ((iVar3 + 1) * iVar3) / 2;
  if (iVar3 == iVar22) {
    auVar12._8_8_ = 0;
    auVar12._0_8_ = (longlong)iVar2;
    _Var18 = SUB168(ZEXT816(8) * auVar12,0);
    if (SUB168(ZEXT816(8) * auVar12,8) != 0) {
      _Var18 = 0xffffffffffffffff;
    }
    pvVar20 = mem_OperatorNewThrowBuiltin(_Var18);
    local_res8 = iVar15 + iVar3 + local_res8;
    local_b0 = pme_DmpBlockManager::AccessBlock
                         (this_00,local_res8,((iVar5 + 1) * iVar5) / 2,param_3,false,0);
    local_a0 = CONCAT44(iVar3,iVar3);
    uStack_98 = CONCAT44(iVar5,iVar5);
    local_90 = CONCAT44(iVar24,iVar24);
    uStack_84 = 1;
    uStack_80 = 0;
    local_a8 = pvVar20;
    uStack_88 = uVar4;
    pme_DmpBlockAssembleNoaux
              (iVar2,(pme_DmpTargetBlock *)&local_b0,ppVar8,uVar6,param_1,pSVar9,ppVar10,ppVar17,
               puVar19,puVar19 + iVar2,param_3);
    pme_DmpBlockManager::ReleaseBlock(this_00,local_res8,param_3);
    mem_Free(pvVar20);
  }
  else {
    local_res8 = iVar15 + iVar22 + local_res8;
    local_b0 = pme_DmpBlockManager::AccessBlock(this_00,local_res8,iVar5 * iVar2,param_3,false,0);
    local_90 = CONCAT44(iVar22 * iVar2,iVar24);
    uStack_84 = 0;
    uStack_80 = 0;
    local_a8 = (void *)0x0;
    local_a0 = CONCAT44(iVar22,iVar3);
    uStack_98 = CONCAT44(iVar2,iVar5);
    uStack_88 = uVar4;
    pme_DmpBlockAssembleNoaux
              (iVar2,(pme_DmpTargetBlock *)&local_b0,ppVar8,uVar6,param_1,pSVar9,ppVar10,ppVar17,
               puVar19,puVar19 + iVar2,param_3);
    pme_DmpBlockManager::ReleaseBlock(this_00,local_res8,param_3);
  }
  mem_Free(puVar19);
  mem_Free(ppVar17);
  return;
}

