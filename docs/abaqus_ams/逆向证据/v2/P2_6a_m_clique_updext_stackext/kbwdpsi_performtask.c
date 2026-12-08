
/* public: virtual void __cdecl SMAEqsPmeKBwdPsiTask::PerformGpuTask(int,int,int) __ptr64 */

void __thiscall
SMAEqsPmeKBwdPsiTask::PerformGpuTask(SMAEqsPmeKBwdPsiTask *this,int param_1,int param_2,int param_3)

{
  longlong lVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  longlong lVar7;
  pme_DmpBlockManager *this_00;
  longlong lVar8;
  longlong lVar9;
  uint uVar10;
  undefined8 uVar11;
  int iVar12;
  uint uVar13;
  longlong lVar14;
  longlong lVar15;
  void *pvVar16;
  double *pdVar17;
  int *piVar18;
  int iVar19;
  longlong lVar20;
  ulonglong uVar21;
  void *_Dst;
  longlong lVar22;
  longlong lVar23;
  int iVar24;
  int *piVar25;
  int local_res10;
  int local_154;
  longlong local_130;
  longlong local_120;
  longlong local_110;
  int local_f8;
  
                    /* 0x32890  2022  ?PerformGpuTask@SMAEqsPmeKBwdPsiTask@@UEAAXHHH@Z */
  lVar23 = (longlong)param_1;
  lVar22 = lVar23 * 0xa8;
  local_res10 = 0;
  lVar14 = (longlong)
           ((*(int *)(*(longlong *)(*(longlong *)(this + 0x38) + 0x20) + 0x38 + lVar22) + -1 +
            *(int *)(*(longlong *)(this + 0x30) + 4)) / *(int *)(*(longlong *)(this + 0x30) + 4));
  if (0 < lVar14) {
    local_130 = 0;
    do {
      uVar2 = *(uint *)(*(longlong *)(this + 0x30) + 4);
      lVar15 = *(longlong *)(*(longlong *)(this + 0x38) + 0x20);
      iVar3 = *(int *)(lVar22 + 0x38 + lVar15);
      iVar12 = (int)((uVar2 - 1) + iVar3) / (int)uVar2;
      iVar19 = iVar12 + -1;
      lVar7 = *(longlong *)(*(longlong *)(this + 0x38) + 8);
      uVar10 = iVar3 - iVar19 * uVar2;
      if (local_res10 < iVar19) {
        uVar10 = uVar2;
      }
      this_00 = *(pme_DmpBlockManager **)(lVar7 + 0xa8);
      local_110 = 0;
      uVar11 = *(undefined8 *)(*(longlong *)(lVar7 + 0x1f0) + lVar23 * 0x68 + 8);
      lVar7 = *(longlong *)(*(longlong *)(*(longlong *)(this + 0x40) + lVar23 * 8) + 0xf0);
      lVar8 = *(longlong *)(lVar22 + 0x68 + lVar15);
      lVar15 = (longlong)*(int *)(lVar22 + 0x60 + lVar15);
      if (0 < lVar15) {
        do {
          lVar1 = local_110 * 8;
          iVar3 = *(int *)((longlong)*(int *)(lVar8 + local_110 * 4) * 0xa8 + 0x50 +
                          *(longlong *)(*(longlong *)(this + 0x38) + 0x20));
          iVar19 = (int)((uVar2 - 1) + iVar3) / (int)uVar2;
          local_120 = 0;
          local_154 = 0;
          piVar18 = *(int **)(lVar1 + *(longlong *)
                                       (*(longlong *)(*(longlong *)(this + 0x40) + lVar23 * 8) +
                                       0xe8));
          if (0 < (longlong)iVar19) {
            do {
              iVar4 = *piVar18;
              lVar20 = (longlong)iVar4;
              lVar9 = *(longlong *)(piVar18 + 2);
              uVar13 = iVar3 - (iVar19 + -1) * uVar2;
              if (local_154 < iVar19 + -1) {
                uVar13 = uVar2;
              }
              pvVar16 = SMABasCamPool::Alloc
                                  (*(SMABasCamPool **)(lVar7 + 0x20),
                                   (longlong)(int)(uVar13 * uVar10) << 3);
              *(void **)(*(longlong *)
                          (*(longlong *)(lVar1 + *(longlong *)(lVar7 + 0x18)) + local_130 * 8) +
                        local_120 * 8) = pvVar16;
              pvVar16 = *(void **)(*(longlong *)
                                    (*(longlong *)(lVar1 + *(longlong *)(lVar7 + 0x18)) +
                                    local_130 * 8) + local_120 * 8);
              if (0 < iVar4) {
                piVar25 = (int *)(lVar9 + 8);
                do {
                  iVar4 = piVar25[1];
                  iVar5 = piVar25[-1];
                  iVar6 = *piVar25;
                  local_f8 = (int)((ulonglong)uVar11 >> 0x20);
                  iVar24 = piVar25[-2] * iVar12 + local_f8 + local_res10;
                  pdVar17 = pme_DmpBlockManager::AccessConstBlock(this_00,iVar24,param_3,0);
                  if (0 < (int)uVar10) {
                    pdVar17 = pdVar17 + iVar5;
                    uVar21 = (ulonglong)uVar10;
                    _Dst = pvVar16;
                    do {
                      memcpy(_Dst,pdVar17,(longlong)iVar4 << 3);
                      pdVar17 = pdVar17 + iVar6;
                      _Dst = (void *)((longlong)_Dst + (longlong)(int)uVar13 * 8);
                      uVar21 = uVar21 - 1;
                    } while (uVar21 != 0);
                  }
                  pme_DmpBlockManager::ReleaseBlock(this_00,iVar24,param_3);
                  piVar25 = piVar25 + 4;
                  lVar20 = lVar20 + -1;
                  pvVar16 = (void *)((longlong)pvVar16 + (longlong)iVar4 * 8);
                } while (lVar20 != 0);
              }
              local_120 = local_120 + 1;
              local_154 = local_154 + 1;
              piVar18 = piVar18 + 4;
            } while (local_120 < iVar19);
          }
          local_110 = local_110 + 1;
        } while (local_110 < lVar15);
      }
      local_res10 = local_res10 + 1;
      local_130 = local_130 + 1;
    } while (local_130 < lVar14);
  }
  return;
}

