
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: void __cdecl SMAEqsPmeKCleanUpTask::WriteOutOrgK(int,int) __ptr64 */

void __thiscall
SMAEqsPmeKCleanUpTask::WriteOutOrgK(SMAEqsPmeKCleanUpTask *this,int param_1,int param_2)

{
  int *piVar1;
  srm_ResourceManager *this_00;
  double *pdVar2;
  _iobuf *_File;
  uint uVar3;
  uint uVar4;
  void *pvVar5;
  ulonglong uVar6;
  size_t _Size;
  ulonglong uVar7;
  uint uVar8;
  ulonglong uVar9;
  longlong lVar10;
  longlong lVar11;
  pme_DmpBlockManager *this_01;
  undefined8 *puVar12;
  uint uVar13;
  longlong lVar14;
  longlong lVar15;
  ulonglong uVar16;
  int iVar17;
  undefined1 auStack_548 [32];
  undefined8 local_528;
  uint local_518;
  uint local_510;
  uint local_50c;
  int local_508;
  uint local_504;
  pme_DmpBlockManager *local_500;
  void *local_4f8;
  int local_4f0;
  uint local_4ec;
  int local_4e8;
  uint local_4e4;
  ulonglong local_4e0;
  SMAEqsPmeKCleanUpTask *local_4d8;
  longlong local_4d0;
  longlong local_4c8;
  SMABasCamPool *local_4c0;
  int local_4b8;
  int iStack_4b4;
  int iStack_4b0;
  int iStack_4ac;
  char local_448 [1024];
  ulonglong local_48;
  
                    /* 0x33240  2836  ?WriteOutOrgK@SMAEqsPmeKCleanUpTask@@AEAAXHH@Z */
  local_48 = DAT_1801d78a8 ^ (ulonglong)auStack_548;
  local_4c8 = (longlong)param_1 * 0xa8;
  uVar8 = *(uint *)(*(longlong *)(this + 0x30) + 4);
  uVar4 = *(uint *)(*(longlong *)(*(longlong *)(this + 0x38) + 0x20) + 0x34 + local_4c8);
  lVar15 = (longlong)(int)uVar4;
  this_01 = (pme_DmpBlockManager *)**(undefined8 **)(*(longlong *)(this + 0x38) + 8);
  local_508 = param_2;
  local_504 = uVar8;
  local_500 = this_01;
  local_4e4 = param_1;
  local_4d8 = this;
  this_00 = thr_GlobalSingleton<srm_ResourceManager>::Instance();
  local_4c0 = srm_ResourceManager::GetPool(this_00,0x16);
  local_4f8 = SMABasCamPool::Alloc(local_4c0,lVar15 * lVar15 * 8);
  uVar7 = 0;
  local_510 = 0;
  local_4f0 = (int)((uVar8 - 1) + uVar4) / (int)uVar8;
  local_4e8 = local_4f0 + -1;
  local_4ec = uVar4 - local_4e8 * uVar8;
  piVar1 = (int *)(*(longlong *)(*(longlong *)(*(longlong *)(this + 0x38) + 8) + 0x1f0) +
                  (longlong)param_1 * 0x68);
  local_4b8 = *piVar1;
  iStack_4b4 = piVar1[1];
  iStack_4b0 = piVar1[2];
  iStack_4ac = piVar1[3];
  if (0 < local_4f0) {
    local_518 = 0;
    uVar6 = uVar7;
    do {
      uVar9 = (ulonglong)uVar8;
      lVar14 = 0;
      uVar13 = (uint)uVar6;
      uVar16 = (ulonglong)local_4ec;
      if ((int)uVar13 < local_4e8) {
        uVar16 = uVar9;
      }
      local_50c = (uint)uVar16;
      uVar3 = (uint)uVar7;
      if (0 < (int)uVar13) {
        iVar17 = local_4b8 + (int)((uVar13 + 1) * uVar13) / 2;
        local_4d0 = (longlong)(int)(uVar4 * uVar8);
        do {
          local_4e0 = uVar6;
          pdVar2 = pme_DmpBlockManager::AccessConstBlock(this_01,iVar17,param_2,0);
          if (0 < (int)uVar9) {
            pvVar5 = (void *)((longlong)local_4f8 + ((int)local_518 + lVar14) * 8);
            do {
              memcpy(pvVar5,pdVar2,(longlong)(int)uVar16 * 8);
              pvVar5 = (void *)((longlong)pvVar5 + lVar15 * 8);
              pdVar2 = pdVar2 + (int)uVar16;
              uVar9 = uVar9 - 1;
            } while (uVar9 != 0);
            uVar9 = (ulonglong)local_504;
            uVar16 = (ulonglong)local_50c;
            uVar6 = local_4e0;
            param_2 = local_508;
          }
          this_01 = local_500;
          pme_DmpBlockManager::ReleaseBlock(local_500,iVar17,param_2);
          lVar14 = lVar14 + local_4d0;
          iVar17 = iVar17 + 1;
          uVar6 = uVar6 - 1;
        } while (uVar6 != 0);
        local_4e0 = 0;
        uVar13 = local_510;
        uVar3 = local_518;
      }
      lVar14 = 0;
      local_510 = uVar13 + 1;
      local_50c = (int)(local_510 * uVar13) / 2 + local_4b8 + uVar13;
      pdVar2 = pme_DmpBlockManager::AccessConstBlock(this_01,local_50c,param_2,0);
      pvVar5 = local_4f8;
      uVar8 = uVar3;
      if (0 < (int)uVar16) {
        _Size = (longlong)(int)uVar16 << 3;
        lVar10 = (longlong)(int)(uVar3 * uVar4);
        do {
          memcpy((void *)((longlong)pvVar5 + (lVar10 + lVar14 + (longlong)(int)uVar3) * 8),pdVar2,
                 _Size);
          pdVar2 = (double *)((longlong)pdVar2 + _Size);
          lVar14 = lVar14 + 1;
          _Size = _Size - 8;
          lVar10 = lVar10 + lVar15;
          uVar16 = uVar16 - 1;
          this_01 = local_500;
          uVar8 = local_518;
          param_2 = local_508;
        } while (uVar16 != 0);
      }
      pme_DmpBlockManager::ReleaseBlock(this_01,local_50c,param_2);
      uVar6 = (ulonglong)local_510;
      local_518 = uVar8 + local_504;
      uVar7 = (ulonglong)local_518;
      this = local_4d8;
      uVar8 = local_504;
    } while ((int)local_510 < local_4f0);
  }
  lVar14 = 0;
  sprintf(local_448,"%s.k%d",*(longlong *)(this + 0x30) + 0x30,(ulonglong)local_4e4);
  _File = SMABasFileOps::Fopen(local_448,"w");
  if (0 < (int)uVar4) {
    uVar8 = 1;
    local_500 = (pme_DmpBlockManager *)(ulonglong)uVar4;
    lVar10 = lVar14;
    do {
      if (lVar14 < lVar15) {
        lVar11 = lVar15 - lVar14;
        puVar12 = (undefined8 *)((longlong)local_4f8 + (lVar10 + lVar14) * 8);
        uVar4 = uVar8;
        do {
          local_528 = *puVar12;
          fprintf(_File,"%d, %d, %20.16e\n",(ulonglong)uVar4,(ulonglong)uVar8);
          uVar4 = uVar4 + 1;
          puVar12 = puVar12 + 1;
          lVar11 = lVar11 + -1;
        } while (lVar11 != 0);
      }
      uVar8 = uVar8 + 1;
      lVar10 = lVar10 + lVar15;
      lVar14 = lVar14 + 1;
      local_500 = (pme_DmpBlockManager *)((longlong)local_500 - 1);
    } while (local_500 != (pme_DmpBlockManager *)0x0);
    local_500 = (pme_DmpBlockManager *)0x0;
    this = local_4d8;
  }
  fprintf(_File,"shift = %20.16e;\n",
          *(ulonglong *)(*(longlong *)(*(longlong *)(this + 0x38) + 0x20) + 0x18 + local_4c8) ^
          0x8000000000000000);
  fclose(_File);
  SMABasCamPool::Free(local_4c0,local_4f8);
  return;
}

