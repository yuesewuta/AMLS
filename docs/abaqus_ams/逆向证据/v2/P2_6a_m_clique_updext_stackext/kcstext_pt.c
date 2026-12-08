
/* public: virtual void __cdecl SMAEqsPmeKStackExtTask::PerformTask(int,int,int) __ptr64 */

void __thiscall
SMAEqsPmeKStackExtTask::PerformTask
          (SMAEqsPmeKStackExtTask *this,int param_1,int param_2,int param_3)

{
  int iVar1;
  longlong *plVar2;
  undefined8 *puVar3;
  pme_DmpSource *ppVar4;
  undefined1 auVar5 [16];
  int iVar6;
  pme_DmpBlockManager *this_00;
  int iVar7;
  int iVar8;
  __uint64 _Var9;
  uint *puVar10;
  pme_SourceAssemblyInfo *ppVar11;
  double *pdVar12;
  int iVar13;
  int iVar14;
  longlong lVar15;
  longlong lVar16;
  SMAEqsPmeKStackExtTask *local_res8;
  uint local_res10 [2];
  int local_res18 [2];
  int local_138;
  uint local_134;
  int local_130;
  int local_12c;
  double *local_128;
  int local_120;
  int local_11c;
  longlong local_118;
  ulonglong local_110;
  pme_DmpBlockManager *local_108;
  int local_100;
  int local_fc;
  pme_DmpBlockManager *local_f8;
  double *local_f0;
  undefined8 local_e8;
  int local_e0;
  int local_dc;
  int local_d8;
  int local_d4;
  int local_d0;
  int local_cc;
  undefined4 local_c8;
  uint local_c4;
  undefined4 local_c0;
  
                    /* 0x3a530  2060  ?PerformTask@SMAEqsPmeKStackExtTask@@UEAAXHHH@Z */
  lVar16 = (longlong)param_1 * 0xa8;
  plVar2 = *(longlong **)(*(longlong *)(this + 0x38) + 0x18);
  local_res18[0] = *(int *)(*plVar2 + (longlong)param_2 * 4);
  local_130 = *(int *)(plVar2[1] + (longlong)param_2 * 4);
  lVar15 = *(longlong *)(*(longlong *)(this + 0x38) + 0x20);
  iVar1 = *(int *)(*(longlong *)(this + 0x30) + 4);
  local_100 = *(int *)(lVar16 + 0x34 + lVar15);
  local_120 = *(int *)(lVar16 + 0x38 + lVar15);
  local_118 = CONCAT44(local_118._4_4_,*(undefined4 *)(lVar16 + 0x54 + lVar15));
  local_12c = (iVar1 + -1 + local_100) / iVar1;
  local_11c = local_100 - (local_12c + -1) * iVar1;
  iVar7 = (iVar1 + -1 + local_120) / iVar1 + -1;
  local_120 = local_120 - iVar7 * iVar1;
  local_138 = local_120;
  if (local_res18[0] < iVar7) {
    local_138 = iVar1;
  }
  if (local_130 < iVar7) {
    local_120 = iVar1;
  }
  iVar7 = 0;
  local_134 = (uint)(local_res18[0] == local_130);
  if (local_res18[0] == local_130) {
    iVar8 = ((local_138 + 1) * local_138) / 2;
  }
  else {
    iVar8 = local_120 * local_138;
  }
  local_128 = (double *)CONCAT44(local_128._4_4_,iVar8);
  puVar3 = *(undefined8 **)(*(longlong *)(this + 0x40) + (longlong)param_1 * 8);
  ppVar4 = (pme_DmpSource *)*puVar3;
  iVar8 = *(int *)(puVar3 + 1);
  auVar5._8_8_ = 0;
  auVar5._0_8_ = (longlong)(iVar1 * 2);
  _Var9 = SUB168(ZEXT816(4) * auVar5,0);
  if (SUB168(ZEXT816(4) * auVar5,8) != 0) {
    _Var9 = 0xffffffffffffffff;
  }
  local_res8 = this;
  local_res10[0] = param_1;
  puVar10 = mem_OperatorNewThrowBuiltin(_Var9);
  ppVar11 = (pme_SourceAssemblyInfo *)mem_Malloc((longlong)((iVar1 + 1) / 2) << 4);
  lVar15 = *(longlong *)(*(longlong *)(local_res8 + 0x38) + 8);
  local_108 = *(pme_DmpBlockManager **)(lVar15 + 0x88);
  local_f8 = *(pme_DmpBlockManager **)(lVar15 + 0xd8);
  local_110 = *(ulonglong *)
               (*(longlong *)(lVar15 + 0x1f0) + (longlong)(int)local_res10[0] * 0x68 + 8) >> 0x20;
  local_fc = ((local_res18[0] + 1) * local_res18[0]) / 2 + local_130 +
             *(int *)(*(longlong *)(lVar15 + 0x1f0) + (longlong)(int)local_res10[0] * 0x68 + 0x1c);
  local_128 = pme_DmpBlockManager::AccessBlock(local_f8,local_fc,(int)local_128,param_3,false,0);
  local_e0 = local_12c + local_res18[0];
  local_dc = local_12c + local_130;
  local_d8 = local_138;
  local_d4 = local_120;
  local_c8 = (undefined4)local_118;
  local_c4 = local_134;
  local_d0 = iVar1 * local_res18[0] + local_100;
  local_cc = iVar1 * local_130 + local_100;
  lVar15 = (longlong)(int)local_res10[0];
  local_e8 = 0;
  local_c0 = 1;
  local_f0 = local_128;
  pme_DmpBlockAssembleNoaux
            (iVar1,(pme_DmpTargetBlock *)&local_f0,ppVar4,iVar8 - 1,local_res10[0],
             (SMAEqsPmeSmpOperatorManager *)0x0,local_f8,ppVar11,puVar10,puVar10 + iVar1,param_3);
  mem_Free(ppVar11);
  mem_Free(puVar10);
  this_00 = local_108;
  iVar14 = local_11c;
  iVar8 = local_12c;
  lVar15 = *(longlong *)(*(longlong *)(local_res8 + 0x40) + lVar15 * 8);
  local_118 = *(longlong *)(lVar15 + 0x10) +
              (longlong)(*(int *)(lVar15 + 0x1c) * *(int *)(lVar15 + 0x18) * local_res18[0]) * 8;
  if (local_res18[0] == local_130) {
    if (0 < local_12c) {
      local_134 = local_12c * local_res18[0] + (int)local_110;
      do {
        iVar14 = iVar7 + local_134;
        pdVar12 = pme_DmpBlockManager::AccessConstBlock(this_00,iVar14,param_3,0);
        local_res10[0] = 0;
        local_res18[0] = local_11c;
        if (iVar7 < iVar8 + -1) {
          local_res18[0] = iVar1;
        }
        local_res8 = (SMAEqsPmeKStackExtTask *)CONCAT44(local_res8._4_4_,local_138);
        rect_triupdate(&local_res8,local_res18,local_res10,pdVar12,
                       local_118 + (longlong)(iVar7 * local_138 * iVar1) * 8,local_128);
        pme_DmpBlockManager::ReleaseBlock(this_00,iVar14,param_3);
        iVar7 = iVar7 + 1;
      } while (iVar7 < iVar8);
    }
  }
  else if (0 < local_12c) {
    local_134 = local_12c * local_130 + (int)local_110;
    do {
      iVar13 = iVar7 + local_134;
      iVar6 = iVar14;
      if (iVar7 < iVar8 + -1) {
        iVar6 = iVar1;
      }
      local_res8 = (SMAEqsPmeKStackExtTask *)CONCAT44(local_res8._4_4_,iVar6);
      pdVar12 = pme_DmpBlockManager::AccessConstBlock(this_00,iVar13,param_3,0);
      local_108 = (pme_DmpBlockManager *)0x3ff0000000000000;
      local_110 = 0x3ff0000000000000;
      local_res10[0] = CONCAT31(local_res10[0]._1_3_,0x4e);
      local_res18[0] = CONCAT31(local_res18[0]._1_3_,0x54);
      blac_dgemm(local_res18,local_res10,&local_138,&local_120,&local_res8,&local_110,
                 local_118 + (longlong)(iVar7 * local_138 * iVar1) * 8,&local_res8,pdVar12,
                 &local_res8,&local_108,local_128,&local_138);
      pme_DmpBlockManager::ReleaseBlock(this_00,iVar13,param_3);
      iVar7 = iVar7 + 1;
    } while (iVar7 < iVar8);
  }
  pme_DmpBlockManager::ReleaseBlock(local_f8,local_fc,param_3);
  return;
}

