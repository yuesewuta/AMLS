// ===== 0x1800324f0  SMAEqsPmeKBwdPsiTask::FormPsiBuffers =====

/* private: void __cdecl SMAEqsPmeKBwdPsiTask::FormPsiBuffers(int,int,int) __ptr64 */

void __thiscall
SMAEqsPmeKBwdPsiTask::FormPsiBuffers(SMAEqsPmeKBwdPsiTask *this,int param_1,int param_2,int param_3)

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
  uint uVar9;
  int iVar10;
  undefined8 uVar11;
  int iVar12;
  uint uVar13;
  void *pvVar14;
  double *pdVar15;
  int *piVar16;
  int iVar17;
  longlong lVar18;
  longlong lVar19;
  int iVar20;
  ulonglong uVar21;
  void *_Dst;
  longlong lVar22;
  int *piVar23;
  int local_144;
  longlong local_110;
  longlong local_100;
  int local_f8;
  
                    /* 0x324f0  1509  ?FormPsiBuffers@SMAEqsPmeKBwdPsiTask@@AEAAXHHH@Z */
  lVar22 = (longlong)param_1;
  uVar2 = *(uint *)(*(longlong *)(this + 0x30) + 4);
  lVar18 = lVar22 * 0xa8 + *(longlong *)(*(longlong *)(this + 0x38) + 0x20);
  iVar12 = (int)((uVar2 - 1) + *(int *)(lVar18 + 0x38)) / (int)uVar2;
  iVar17 = iVar12 + -1;
  uVar9 = *(int *)(lVar18 + 0x38) - iVar17 * uVar2;
  if (param_2 < iVar17) {
    uVar9 = uVar2;
  }
  lVar7 = *(longlong *)(*(longlong *)(this + 0x38) + 8);
  uVar11 = *(undefined8 *)(*(longlong *)(lVar7 + 0x1f0) + lVar22 * 0x68 + 8);
  this_00 = *(pme_DmpBlockManager **)(lVar7 + 0xa8);
  iVar17 = *(int *)(lVar18 + 0x60);
  lVar7 = *(longlong *)(*(longlong *)(lVar22 * 8 + *(longlong *)(this + 0x40)) + 0xf0);
  lVar18 = *(longlong *)(lVar18 + 0x68);
  if (0 < (longlong)iVar17) {
    local_100 = 0;
    do {
      lVar1 = local_100 * 8;
      iVar3 = *(int *)((longlong)*(int *)(lVar18 + local_100 * 4) * 0xa8 + 0x50 +
                      *(longlong *)(*(longlong *)(this + 0x38) + 0x20));
      iVar10 = (int)((uVar2 - 1) + iVar3) / (int)uVar2;
      local_110 = 0;
      local_144 = 0;
      piVar16 = *(int **)(lVar1 + *(longlong *)
                                   (*(longlong *)(lVar22 * 8 + *(longlong *)(this + 0x40)) + 0xe8));
      if (0 < (longlong)iVar10) {
        do {
          iVar4 = *piVar16;
          lVar19 = (longlong)iVar4;
          lVar8 = *(longlong *)(piVar16 + 2);
          uVar13 = iVar3 - (iVar10 + -1) * uVar2;
          if (local_144 < iVar10 + -1) {
            uVar13 = uVar2;
          }
          pvVar14 = SMABasCamPool::Alloc
                              (*(SMABasCamPool **)(lVar7 + 0x20),
                               (longlong)(int)(uVar13 * uVar9) << 3);
          *(void **)(*(longlong *)
                      (*(longlong *)(lVar1 + *(longlong *)(lVar7 + 0x18)) + (longlong)param_2 * 8) +
                    local_110 * 8) = pvVar14;
          pvVar14 = *(void **)(*(longlong *)
                                (*(longlong *)(lVar1 + *(longlong *)(lVar7 + 0x18)) +
                                (longlong)param_2 * 8) + local_110 * 8);
          if (0 < iVar4) {
            piVar23 = (int *)(lVar8 + 8);
            do {
              iVar4 = piVar23[1];
              iVar5 = piVar23[-1];
              iVar6 = *piVar23;
              local_f8 = (int)((ulonglong)uVar11 >> 0x20);
              iVar20 = piVar23[-2] * iVar12 + local_f8 + param_2;
              pdVar15 = pme_DmpBlockManager::AccessConstBlock(this_00,iVar20,param_3,0);
              if (0 < (int)uVar9) {
                pdVar15 = pdVar15 + iVar5;
                uVar21 = (ulonglong)uVar9;
                _Dst = pvVar14;
                do {
                  memcpy(_Dst,pdVar15,(longlong)iVar4 << 3);
                  pdVar15 = pdVar15 + iVar6;
                  _Dst = (void *)((longlong)_Dst + (longlong)(int)uVar13 * 8);
                  uVar21 = uVar21 - 1;
                } while (uVar21 != 0);
              }
              pme_DmpBlockManager::ReleaseBlock(this_00,iVar20,param_3);
              piVar23 = piVar23 + 4;
              lVar19 = lVar19 + -1;
              pvVar14 = (void *)((longlong)pvVar14 + (longlong)iVar4 * 8);
            } while (lVar19 != 0);
          }
          local_144 = local_144 + 1;
          local_110 = local_110 + 1;
          piVar16 = piVar16 + 4;
        } while (local_110 < iVar10);
      }
      local_100 = local_100 + 1;
    } while (local_100 < iVar17);
  }
  return;
}

