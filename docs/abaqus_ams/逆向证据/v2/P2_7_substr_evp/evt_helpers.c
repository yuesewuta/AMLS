// ===== 0x18007cf90  SMAEqsPmeSubstrEVTask::FindGoodShiftValue =====

/* private: double __cdecl SMAEqsPmeSubstrEVTask::FindGoodShiftValue(int,double const *
   __ptr64,double const * __ptr64) __ptr64 */

double __thiscall
SMAEqsPmeSubstrEVTask::FindGoodShiftValue
          (SMAEqsPmeSubstrEVTask *this,int param_1,double *param_2,double *param_3)

{
  double *pdVar1;
  uint uVar2;
  longlong lVar3;
  longlong lVar4;
  double *pdVar5;
  longlong lVar6;
  int iVar7;
  int iVar8;
  ulonglong uVar9;
  int iVar10;
  longlong lVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  
                    /* 0x7cf90  1448  ?FindGoodShiftValue@SMAEqsPmeSubstrEVTask@@AEAANHPEBN0@Z */
  iVar10 = 0;
  lVar11 = (longlong)param_1;
  dVar13 = 0.0;
  iVar7 = 0;
  if (3 < param_1) {
    lVar6 = (longlong)(param_1 * 2) + 2;
    pdVar5 = param_2 + lVar6;
    uVar2 = (param_1 - 4U >> 2) + 1;
    uVar9 = (ulonglong)uVar2;
    iVar7 = uVar2 * 4;
    do {
      dVar12 = pdVar5[-lVar6];
      if (pdVar5[-lVar6] <= dVar13) {
        dVar12 = dVar13;
      }
      dVar13 = pdVar5[(lVar11 - lVar6) + 1];
      if (pdVar5[(lVar11 - lVar6) + 1] <= dVar12) {
        dVar13 = dVar12;
      }
      dVar12 = *pdVar5;
      if (*pdVar5 <= dVar13) {
        dVar12 = dVar13;
      }
      pdVar1 = pdVar5 + (param_1 * 3 - lVar6) + 3;
      pdVar5 = pdVar5 + (param_1 * 4 + 4);
      dVar13 = *pdVar1;
      if (*pdVar1 <= dVar12) {
        dVar13 = dVar12;
      }
      uVar9 = uVar9 - 1;
    } while (uVar9 != 0);
  }
  if (iVar7 < param_1) {
    pdVar5 = param_2 + (param_1 + 1) * iVar7;
    uVar9 = (ulonglong)(uint)(param_1 - iVar7);
    dVar12 = dVar13;
    do {
      dVar13 = *pdVar5;
      pdVar5 = pdVar5 + lVar11 + 1;
      if (dVar13 <= dVar12) {
        dVar13 = dVar12;
      }
      uVar9 = uVar9 - 1;
      dVar12 = dVar13;
    } while (uVar9 != 0);
  }
  dVar13 = dVar13 * 1e-09;
  iVar8 = 0;
  iVar7 = 0;
  if (3 < param_1) {
    lVar6 = lVar11 + 1;
    pdVar5 = param_3 + lVar6;
    lVar3 = param_1 * 2 - lVar6;
    lVar4 = param_1 * 3 - lVar6;
    uVar2 = (param_1 - 4U >> 2) + 1;
    uVar9 = (ulonglong)uVar2;
    iVar7 = uVar2 * 4;
    do {
      if ((*(double *)((longlong)param_2 + (lVar6 * -8 - (longlong)param_3) + (longlong)pdVar5) <=
           dVar13) && (pdVar5[-lVar6] <= 0.0)) {
        iVar8 = iVar8 + 1;
      }
      if ((*(double *)((longlong)pdVar5 + ((longlong)param_2 - (longlong)param_3)) <= dVar13) &&
         (*pdVar5 <= 0.0)) {
        iVar8 = iVar8 + 1;
      }
      if ((*(double *)
            (((lVar3 * 8 + 0x10) - (longlong)param_3) + (longlong)param_2 + (longlong)pdVar5) <=
           dVar13) && (pdVar5[lVar3 + 2] <= 0.0)) {
        iVar8 = iVar8 + 1;
      }
      if ((*(double *)
            ((longlong)pdVar5 + (longlong)param_2 + ((lVar4 * 8 + 0x18) - (longlong)param_3)) <=
           dVar13) && (pdVar5[lVar4 + 3] <= 0.0)) {
        iVar8 = iVar8 + 1;
      }
      pdVar5 = pdVar5 + (param_1 * 4 + 4);
      uVar9 = uVar9 - 1;
    } while (uVar9 != 0);
  }
  if (iVar7 < param_1) {
    pdVar5 = param_3 + (param_1 + 1) * iVar7;
    uVar9 = (ulonglong)(uint)(param_1 - iVar7);
    do {
      if ((*(double *)((longlong)pdVar5 + ((longlong)param_2 - (longlong)param_3)) <= dVar13) &&
         (*pdVar5 <= 0.0)) {
        iVar8 = iVar8 + 1;
      }
      pdVar5 = pdVar5 + (param_1 + 1);
      uVar9 = uVar9 - 1;
    } while (uVar9 != 0);
  }
  dVar12 = 0.0;
  if (iVar8 != param_1) {
    iVar7 = 0;
    if (3 < param_1) {
      lVar11 = lVar11 + 1;
      pdVar5 = param_3 + lVar11;
      lVar6 = param_1 * 2 - lVar11;
      lVar3 = param_1 * 3 - lVar11;
      uVar2 = (param_1 - 4U >> 2) + 1;
      uVar9 = (ulonglong)uVar2;
      iVar7 = uVar2 * 4;
      do {
        dVar14 = *(double *)
                  ((longlong)pdVar5 + (longlong)param_2 + (lVar11 * -8 - (longlong)param_3));
        if (((dVar13 < dVar14) && (0.0 < pdVar5[-lVar11])) &&
           (dVar14 = dVar14 / pdVar5[-lVar11], 0.1 < dVar14)) {
          dVar12 = dVar12 + dVar14;
          iVar10 = iVar10 + 1;
        }
        dVar14 = *(double *)((longlong)pdVar5 + ((longlong)param_2 - (longlong)param_3));
        if (((dVar13 < dVar14) && (0.0 < *pdVar5)) && (dVar14 = dVar14 / *pdVar5, 0.1 < dVar14)) {
          dVar12 = dVar12 + dVar14;
          iVar10 = iVar10 + 1;
        }
        dVar14 = *(double *)
                  ((longlong)pdVar5 + ((lVar6 * 8 + 0x10) - (longlong)param_3) + (longlong)param_2);
        if (((dVar13 < dVar14) && (0.0 < pdVar5[lVar6 + 2])) &&
           (dVar14 = dVar14 / pdVar5[lVar6 + 2], 0.1 < dVar14)) {
          dVar12 = dVar12 + dVar14;
          iVar10 = iVar10 + 1;
        }
        dVar14 = *(double *)
                  ((longlong)pdVar5 + ((lVar3 * 8 + 0x18) - (longlong)param_3) + (longlong)param_2);
        if (((dVar13 < dVar14) && (0.0 < pdVar5[lVar3 + 3])) &&
           (dVar14 = dVar14 / pdVar5[lVar3 + 3], 0.1 < dVar14)) {
          dVar12 = dVar12 + dVar14;
          iVar10 = iVar10 + 1;
        }
        pdVar5 = pdVar5 + (param_1 * 4 + 4);
        uVar9 = uVar9 - 1;
      } while (uVar9 != 0);
    }
    if (iVar7 < param_1) {
      pdVar5 = param_3 + (param_1 + 1) * iVar7;
      uVar9 = (ulonglong)(uint)(param_1 - iVar7);
      do {
        dVar14 = *(double *)((longlong)pdVar5 + ((longlong)param_2 - (longlong)param_3));
        if (((dVar13 < dVar14) && (0.0 < *pdVar5)) && (dVar14 = dVar14 / *pdVar5, 0.1 < dVar14)) {
          dVar12 = dVar12 + dVar14;
          iVar10 = iVar10 + 1;
        }
        pdVar5 = pdVar5 + (param_1 + 1);
        uVar9 = uVar9 - 1;
      } while (uVar9 != 0);
    }
    dVar12 = dVar12 / (double)iVar10;
  }
  return dVar12;
}



// ===== 0x18007e190  SMAEqsPmeSubstrEVTask::FormPhiBuffers =====

/* private: void __cdecl SMAEqsPmeSubstrEVTask::FormPhiBuffers(int,int) __ptr64 */

void __thiscall
SMAEqsPmeSubstrEVTask::FormPhiBuffers(SMAEqsPmeSubstrEVTask *this,int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  pme_DmpBlockManager *this_00;
  int iVar10;
  uint uVar11;
  undefined8 uVar12;
  int iVar13;
  void *pvVar14;
  double *pdVar15;
  uint uVar16;
  int *piVar17;
  uint uVar18;
  void *pvVar19;
  int iVar20;
  ulonglong uVar21;
  int iVar22;
  longlong lVar23;
  longlong lVar24;
  longlong lVar25;
  longlong lVar26;
  longlong lVar27;
  uint uVar28;
  int iVar29;
  int *piVar30;
  longlong lVar31;
  int local_178;
  int local_174;
  int local_16c;
  longlong local_160;
  longlong local_158;
  longlong local_130;
  longlong local_120;
  int *local_100;
  int iStack_a0;
  
                    /* 0x7e190  1503  ?FormPhiBuffers@SMAEqsPmeSubstrEVTask@@AEAAXHH@Z
                       0x7e190  1504  ?FormPhiBuffers@SMAEqsPmeSubstrEvpTask@@AEAAXHH@Z
                       0x7e190  1505  ?FormPhiBuffers@SMAEqsPmeSubstrExtraTask@@AEAAXHH@Z */
  lVar25 = (longlong)param_1;
  uVar1 = *(uint *)(*(longlong *)(this + 0x30) + 4);
  lVar26 = lVar25 * 0xa8 + *(longlong *)(*(longlong *)(this + 0x38) + 0x20);
  lVar6 = *(longlong *)(lVar25 * 8 + *(longlong *)(this + 0x40));
  lVar7 = *(longlong *)(lVar26 + 0x68);
  lVar8 = *(longlong *)(lVar6 + 0xf8);
  lVar9 = *(longlong *)(lVar6 + 0x100);
  lVar6 = *(longlong *)(lVar6 + 0x108);
  iVar13 = (int)((uVar1 - 1) + *(int *)(lVar26 + 0x80)) / (int)uVar1;
  lVar23 = (longlong)iVar13;
  iVar20 = iVar13 + -1;
  uVar28 = *(int *)(lVar26 + 0x80) - iVar20 * uVar1;
  lVar24 = *(longlong *)(*(longlong *)(this + 0x38) + 8);
  this_00 = *(pme_DmpBlockManager **)(lVar24 + 0xb0);
  iVar2 = *(int *)(lVar26 + 0x60);
  uVar12 = *(undefined8 *)(lVar25 * 0x68 + *(longlong *)(lVar24 + 0x1f0) + 0x18);
  if (0 < (longlong)iVar2) {
    local_130 = 0;
    do {
      lVar26 = (longlong)*(int *)(lVar7 + local_130 * 4);
      lVar24 = *(longlong *)(this + 0x38);
      local_16c = 0;
      iVar3 = *(int *)(lVar26 * 0xa8 + 0x50 + *(longlong *)(lVar24 + 0x20));
      iVar10 = (int)((uVar1 - 1) + iVar3) / (int)uVar1;
      iVar22 = iVar10 + -1;
      uVar18 = iVar3 - iVar22 * uVar1;
      local_158 = 0;
      local_100 = *(int **)(*(longlong *)
                             (*(longlong *)(lVar25 * 8 + *(longlong *)(this + 0x40)) + 0xe8) +
                           local_130 * 8);
      lVar27 = (longlong)iVar10;
      iStack_a0 = (int)uVar12;
      piVar17 = local_100;
      if (0 < iVar10) {
        do {
          lVar24 = *(longlong *)(piVar17 + 2);
          iVar3 = *piVar17;
          uVar16 = uVar18;
          if (local_16c < iVar22) {
            uVar16 = uVar1;
          }
          local_178 = 0;
          local_160 = 0;
          if (0 < lVar23) {
            do {
              uVar11 = uVar28;
              if (local_178 < iVar20) {
                uVar11 = uVar1;
              }
              pvVar14 = SMABasCamPool::Alloc
                                  (*(SMABasCamPool **)(lVar8 + 0x20),
                                   (longlong)(int)(uVar11 * uVar16) << 3);
              *(void **)(*(longlong *)
                          (*(longlong *)(*(longlong *)(lVar8 + 0x18) + local_130 * 8) +
                          local_160 * 8) + local_158 * 8) = pvVar14;
              pvVar14 = *(void **)(*(longlong *)
                                    (*(longlong *)(*(longlong *)(lVar8 + 0x18) + local_130 * 8) +
                                    local_160 * 8) + local_158 * 8);
              if (0 < (longlong)iVar3) {
                piVar30 = (int *)(lVar24 + 8);
                lVar31 = (longlong)iVar3;
                do {
                  iVar10 = *piVar30;
                  iVar4 = piVar30[1];
                  iVar29 = piVar30[-2] * iVar13 + iStack_a0 + local_178;
                  iVar5 = piVar30[-1];
                  pdVar15 = pme_DmpBlockManager::AccessConstBlock
                                      (this_00,iVar29,param_2,iVar10 * uVar11);
                  if (0 < (int)uVar11) {
                    pdVar15 = pdVar15 + iVar5;
                    uVar21 = (ulonglong)uVar11;
                    pvVar19 = pvVar14;
                    do {
                      memcpy(pvVar19,pdVar15,(longlong)iVar4 << 3);
                      pdVar15 = pdVar15 + iVar10;
                      pvVar19 = (void *)((longlong)pvVar19 + (longlong)(int)uVar16 * 8);
                      uVar21 = uVar21 - 1;
                    } while (uVar21 != 0);
                  }
                  pme_DmpBlockManager::ReleaseBlock(this_00,iVar29,param_2);
                  piVar30 = piVar30 + 4;
                  lVar31 = lVar31 + -1;
                  pvVar14 = (void *)((longlong)pvVar14 + (longlong)iVar4 * 8);
                } while (lVar31 != 0);
              }
              local_160 = local_160 + 1;
              local_178 = local_178 + 1;
            } while (local_160 < lVar23);
          }
          local_16c = local_16c + 1;
          local_158 = local_158 + 1;
          piVar17 = piVar17 + 4;
        } while (local_158 < lVar27);
        lVar24 = *(longlong *)(this + 0x38);
      }
      if (*(char *)(lVar26 * 0xa8 + *(longlong *)(lVar24 + 0x20)) != '\0') {
        local_174 = 0;
        local_120 = 0;
        piVar17 = local_100;
        if (0 < lVar27) {
          do {
            lVar24 = *(longlong *)(piVar17 + 2);
            iVar3 = *piVar17;
            uVar16 = uVar18;
            if (local_174 < iVar22) {
              uVar16 = uVar1;
            }
            local_178 = 0;
            local_160 = 0;
            if (0 < lVar23) {
              do {
                uVar11 = uVar28;
                if (local_178 < iVar20) {
                  uVar11 = uVar1;
                }
                pvVar14 = SMABasCamPool::Alloc
                                    (*(SMABasCamPool **)(lVar9 + 0x20),
                                     (longlong)(int)(uVar11 * uVar16) << 3);
                *(void **)(*(longlong *)
                            (*(longlong *)(*(longlong *)(lVar9 + 0x18) + local_130 * 8) +
                            local_160 * 8) + local_120 * 8) = pvVar14;
                pvVar14 = *(void **)(*(longlong *)
                                      (*(longlong *)(*(longlong *)(lVar9 + 0x18) + local_130 * 8) +
                                      local_160 * 8) + local_120 * 8);
                if (0 < (longlong)iVar3) {
                  piVar30 = (int *)(lVar24 + 8);
                  lVar31 = (longlong)iVar3;
                  do {
                    iVar10 = *piVar30;
                    iVar4 = piVar30[1];
                    iVar29 = piVar30[-2] * iVar13 + iStack_a0 + local_178;
                    iVar5 = piVar30[-1];
                    pdVar15 = pme_DmpBlockManager::AccessConstBlock
                                        (this_00,iVar29,param_2,iVar10 * uVar11);
                    if (0 < (int)uVar11) {
                      pdVar15 = pdVar15 + iVar5;
                      uVar21 = (ulonglong)uVar11;
                      pvVar19 = pvVar14;
                      do {
                        memcpy(pvVar19,pdVar15,(longlong)iVar4 << 3);
                        pdVar15 = pdVar15 + iVar10;
                        pvVar19 = (void *)((longlong)pvVar19 + (longlong)(int)uVar16 * 8);
                        uVar21 = uVar21 - 1;
                      } while (uVar21 != 0);
                    }
                    pme_DmpBlockManager::ReleaseBlock(this_00,iVar29,param_2);
                    piVar30 = piVar30 + 4;
                    lVar31 = lVar31 + -1;
                    pvVar14 = (void *)((longlong)pvVar14 + (longlong)iVar4 * 8);
                  } while (lVar31 != 0);
                }
                local_160 = local_160 + 1;
                local_178 = local_178 + 1;
              } while (local_160 < lVar23);
            }
            local_120 = local_120 + 1;
            local_174 = local_174 + 1;
            piVar17 = piVar17 + 4;
          } while (local_120 < lVar27);
          lVar24 = *(longlong *)(this + 0x38);
        }
      }
      if (*(char *)(lVar26 * 0xa8 + 1 + *(longlong *)(lVar24 + 0x20)) != '\0') {
        local_174 = 0;
        local_160 = 0;
        if (0 < lVar27) {
          do {
            lVar24 = *(longlong *)(local_100 + 2);
            iVar3 = *local_100;
            uVar16 = uVar18;
            if (local_174 < iVar22) {
              uVar16 = uVar1;
            }
            local_178 = 0;
            local_158 = 0;
            if (0 < lVar23) {
              do {
                uVar11 = uVar28;
                if (local_178 < iVar20) {
                  uVar11 = uVar1;
                }
                pvVar14 = SMABasCamPool::Alloc
                                    (*(SMABasCamPool **)(lVar6 + 0x20),
                                     (longlong)(int)(uVar11 * uVar16) << 3);
                *(void **)(*(longlong *)
                            (*(longlong *)(*(longlong *)(lVar6 + 0x18) + local_130 * 8) +
                            local_158 * 8) + local_160 * 8) = pvVar14;
                pvVar14 = *(void **)(*(longlong *)
                                      (*(longlong *)(*(longlong *)(lVar6 + 0x18) + local_130 * 8) +
                                      local_158 * 8) + local_160 * 8);
                if (0 < (longlong)iVar3) {
                  piVar17 = (int *)(lVar24 + 8);
                  lVar26 = (longlong)iVar3;
                  do {
                    iVar10 = *piVar17;
                    iVar4 = piVar17[1];
                    iVar29 = piVar17[-2] * iVar13 + iStack_a0 + local_178;
                    iVar5 = piVar17[-1];
                    pdVar15 = pme_DmpBlockManager::AccessConstBlock
                                        (this_00,iVar29,param_2,iVar10 * uVar11);
                    if (0 < (int)uVar11) {
                      pdVar15 = pdVar15 + iVar5;
                      uVar21 = (ulonglong)uVar11;
                      pvVar19 = pvVar14;
                      do {
                        memcpy(pvVar19,pdVar15,(longlong)iVar4 << 3);
                        pdVar15 = pdVar15 + iVar10;
                        pvVar19 = (void *)((longlong)pvVar19 + (longlong)(int)uVar16 * 8);
                        uVar21 = uVar21 - 1;
                      } while (uVar21 != 0);
                    }
                    pme_DmpBlockManager::ReleaseBlock(this_00,iVar29,param_2);
                    piVar17 = piVar17 + 4;
                    lVar26 = lVar26 + -1;
                    pvVar14 = (void *)((longlong)pvVar14 + (longlong)iVar4 * 8);
                  } while (lVar26 != 0);
                }
                local_158 = local_158 + 1;
                local_178 = local_178 + 1;
              } while (local_158 < lVar23);
            }
            local_160 = local_160 + 1;
            local_174 = local_174 + 1;
            local_100 = local_100 + 4;
          } while (local_160 < lVar27);
        }
      }
      local_130 = local_130 + 1;
    } while (local_130 < iVar2);
  }
  return;
}



// ===== 0x18007ea90  SMAEqsPmeSubstrEVTask::FormPhiLastBuffers =====

/* private: void __cdecl SMAEqsPmeSubstrEVTask::FormPhiLastBuffers(int,int) __ptr64 */

void __thiscall
SMAEqsPmeSubstrEVTask::FormPhiLastBuffers(SMAEqsPmeSubstrEVTask *this,int param_1,int param_2)

{
  longlong lVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  pme_DmpBlockManager *this_00;
  int iVar11;
  uint uVar12;
  int iVar13;
  longlong lVar14;
  void *pvVar15;
  double *pdVar16;
  uint uVar17;
  longlong lVar18;
  int *piVar19;
  uint uVar20;
  void *pvVar21;
  longlong lVar22;
  ulonglong uVar23;
  int iVar24;
  longlong lVar25;
  longlong lVar26;
  uint uVar27;
  int *piVar28;
  int iVar29;
  int iVar30;
  int local_108;
  int local_104;
  int local_fc;
  longlong local_f0;
  longlong local_e8;
  longlong local_b8;
  int *local_90;
  
                    /* 0x7ea90  1506  ?FormPhiLastBuffers@SMAEqsPmeSubstrEVTask@@AEAAXHH@Z
                       0x7ea90  1507  ?FormPhiLastBuffers@SMAEqsPmeSubstrEvpTask@@AEAAXHH@Z
                       0x7ea90  1508  ?FormPhiLastBuffers@SMAEqsPmeSubstrExtraTask@@AEAAXHH@Z */
  uVar2 = *(uint *)(*(longlong *)(this + 0x30) + 4);
  lVar1 = (longlong)param_1 * 8;
  lVar25 = (longlong)param_1 * 0xa8 + *(longlong *)(*(longlong *)(this + 0x38) + 0x20);
  lVar7 = *(longlong *)(lVar1 + *(longlong *)(this + 0x40));
  lVar8 = *(longlong *)(lVar25 + 0x68);
  lVar9 = *(longlong *)(lVar7 + 0x110);
  lVar10 = *(longlong *)(lVar7 + 0x118);
  lVar7 = *(longlong *)(lVar7 + 0x120);
  iVar13 = (int)((uVar2 - 1) + *(int *)(lVar25 + 0x34)) / (int)uVar2;
  lVar18 = (longlong)iVar13;
  iVar30 = iVar13 + -1;
  uVar27 = *(int *)(lVar25 + 0x34) - iVar30 * uVar2;
  this_00 = *(pme_DmpBlockManager **)(*(longlong *)(*(longlong *)(this + 0x38) + 8) + 0xb8);
  iVar3 = *(int *)(lVar25 + 0x60);
  if (0 < (longlong)iVar3) {
    local_b8 = 0;
    do {
      lVar14 = (longlong)*(int *)(lVar8 + local_b8 * 4);
      lVar25 = *(longlong *)(this + 0x38);
      iVar4 = *(int *)(lVar14 * 0xa8 + 0x50 + *(longlong *)(lVar25 + 0x20));
      iVar11 = (int)((uVar2 - 1) + iVar4) / (int)uVar2;
      iVar24 = iVar11 + -1;
      uVar20 = iVar4 - iVar24 * uVar2;
      local_e8 = 0;
      local_fc = 0;
      local_90 = *(int **)(*(longlong *)(*(longlong *)(lVar1 + *(longlong *)(this + 0x40)) + 0xe8) +
                          local_b8 * 8);
      lVar26 = (longlong)iVar11;
      piVar19 = local_90;
      if (0 < iVar11) {
        do {
          lVar25 = *(longlong *)(piVar19 + 2);
          iVar4 = *piVar19;
          uVar17 = uVar20;
          if (local_fc < iVar24) {
            uVar17 = uVar2;
          }
          local_108 = 0;
          local_f0 = 0;
          if (0 < lVar18) {
            do {
              uVar12 = uVar27;
              if (local_108 < iVar30) {
                uVar12 = uVar2;
              }
              pvVar15 = SMABasCamPool::Alloc
                                  (*(SMABasCamPool **)(lVar9 + 0x20),
                                   (longlong)(int)(uVar12 * uVar17) << 3);
              *(void **)(*(longlong *)
                          (*(longlong *)(*(longlong *)(lVar9 + 0x18) + local_b8 * 8) + local_f0 * 8)
                        + local_e8 * 8) = pvVar15;
              pvVar15 = *(void **)(*(longlong *)
                                    (*(longlong *)(*(longlong *)(lVar9 + 0x18) + local_b8 * 8) +
                                    local_f0 * 8) + local_e8 * 8);
              if (0 < (longlong)iVar4) {
                piVar28 = (int *)(lVar25 + 8);
                lVar22 = (longlong)iVar4;
                do {
                  iVar11 = *piVar28;
                  iVar5 = piVar28[1];
                  iVar6 = piVar28[-1];
                  iVar29 = piVar28[-2] * iVar13 + local_108;
                  pdVar16 = pme_DmpBlockManager::AccessConstBlock
                                      (this_00,iVar29,param_2,iVar11 * uVar12);
                  if (0 < (int)uVar12) {
                    pdVar16 = pdVar16 + iVar6;
                    uVar23 = (ulonglong)uVar12;
                    pvVar21 = pvVar15;
                    do {
                      memcpy(pvVar21,pdVar16,(longlong)iVar5 << 3);
                      pdVar16 = pdVar16 + iVar11;
                      pvVar21 = (void *)((longlong)pvVar21 + (longlong)(int)uVar17 * 8);
                      uVar23 = uVar23 - 1;
                    } while (uVar23 != 0);
                  }
                  pme_DmpBlockManager::ReleaseBlock(this_00,iVar29,param_2);
                  piVar28 = piVar28 + 4;
                  lVar22 = lVar22 + -1;
                  pvVar15 = (void *)((longlong)pvVar15 + (longlong)iVar5 * 8);
                } while (lVar22 != 0);
              }
              local_f0 = local_f0 + 1;
              local_108 = local_108 + 1;
            } while (local_f0 < lVar18);
          }
          local_fc = local_fc + 1;
          local_e8 = local_e8 + 1;
          piVar19 = piVar19 + 4;
        } while (local_e8 < lVar26);
        lVar25 = *(longlong *)(this + 0x38);
      }
      if (*(char *)(lVar14 * 0xa8 + *(longlong *)(lVar25 + 0x20)) != '\0') {
        local_104 = 0;
        local_f0 = 0;
        piVar19 = local_90;
        if (0 < lVar26) {
          do {
            lVar25 = *(longlong *)(piVar19 + 2);
            iVar4 = *piVar19;
            uVar17 = uVar20;
            if (local_104 < iVar24) {
              uVar17 = uVar2;
            }
            local_108 = 0;
            local_e8 = 0;
            if (0 < lVar18) {
              do {
                uVar12 = uVar27;
                if (local_108 < iVar30) {
                  uVar12 = uVar2;
                }
                pvVar15 = SMABasCamPool::Alloc
                                    (*(SMABasCamPool **)(lVar10 + 0x20),
                                     (longlong)(int)(uVar12 * uVar17) << 3);
                *(void **)(*(longlong *)
                            (*(longlong *)(*(longlong *)(lVar10 + 0x18) + local_b8 * 8) +
                            local_e8 * 8) + local_f0 * 8) = pvVar15;
                pvVar15 = *(void **)(*(longlong *)
                                      (*(longlong *)(*(longlong *)(lVar10 + 0x18) + local_b8 * 8) +
                                      local_e8 * 8) + local_f0 * 8);
                if (0 < (longlong)iVar4) {
                  piVar28 = (int *)(lVar25 + 8);
                  lVar22 = (longlong)iVar4;
                  do {
                    iVar11 = *piVar28;
                    iVar5 = piVar28[1];
                    iVar6 = piVar28[-1];
                    iVar29 = piVar28[-2] * iVar13 + local_108;
                    pdVar16 = pme_DmpBlockManager::AccessConstBlock
                                        (this_00,iVar29,param_2,iVar11 * uVar12);
                    if (0 < (int)uVar12) {
                      pdVar16 = pdVar16 + iVar6;
                      uVar23 = (ulonglong)uVar12;
                      pvVar21 = pvVar15;
                      do {
                        memcpy(pvVar21,pdVar16,(longlong)iVar5 << 3);
                        pdVar16 = pdVar16 + iVar11;
                        pvVar21 = (void *)((longlong)pvVar21 + (longlong)(int)uVar17 * 8);
                        uVar23 = uVar23 - 1;
                      } while (uVar23 != 0);
                    }
                    pme_DmpBlockManager::ReleaseBlock(this_00,iVar29,param_2);
                    piVar28 = piVar28 + 4;
                    lVar22 = lVar22 + -1;
                    pvVar15 = (void *)((longlong)pvVar15 + (longlong)iVar5 * 8);
                  } while (lVar22 != 0);
                }
                local_e8 = local_e8 + 1;
                local_108 = local_108 + 1;
              } while (local_e8 < lVar18);
            }
            local_f0 = local_f0 + 1;
            local_104 = local_104 + 1;
            piVar19 = piVar19 + 4;
          } while (local_f0 < lVar26);
          lVar25 = *(longlong *)(this + 0x38);
        }
      }
      if (*(char *)(lVar14 * 0xa8 + 1 + *(longlong *)(lVar25 + 0x20)) != '\0') {
        local_104 = 0;
        local_f0 = 0;
        if (0 < lVar26) {
          do {
            lVar25 = *(longlong *)(local_90 + 2);
            iVar4 = *local_90;
            uVar17 = uVar20;
            if (local_104 < iVar24) {
              uVar17 = uVar2;
            }
            local_108 = 0;
            local_e8 = 0;
            if (0 < lVar18) {
              do {
                uVar12 = uVar27;
                if (local_108 < iVar30) {
                  uVar12 = uVar2;
                }
                pvVar15 = SMABasCamPool::Alloc
                                    (*(SMABasCamPool **)(lVar7 + 0x20),
                                     (longlong)(int)(uVar12 * uVar17) << 3);
                *(void **)(*(longlong *)
                            (*(longlong *)(*(longlong *)(lVar7 + 0x18) + local_b8 * 8) +
                            local_e8 * 8) + local_f0 * 8) = pvVar15;
                pvVar15 = *(void **)(*(longlong *)
                                      (*(longlong *)(*(longlong *)(lVar7 + 0x18) + local_b8 * 8) +
                                      local_e8 * 8) + local_f0 * 8);
                if (0 < (longlong)iVar4) {
                  piVar19 = (int *)(lVar25 + 8);
                  lVar14 = (longlong)iVar4;
                  do {
                    iVar11 = *piVar19;
                    iVar5 = piVar19[1];
                    iVar6 = piVar19[-1];
                    iVar29 = piVar19[-2] * iVar13 + local_108;
                    pdVar16 = pme_DmpBlockManager::AccessConstBlock
                                        (this_00,iVar29,param_2,iVar11 * uVar12);
                    if (0 < (int)uVar12) {
                      pdVar16 = pdVar16 + iVar6;
                      uVar23 = (ulonglong)uVar12;
                      pvVar21 = pvVar15;
                      do {
                        memcpy(pvVar21,pdVar16,(longlong)iVar5 << 3);
                        pdVar16 = pdVar16 + iVar11;
                        pvVar21 = (void *)((longlong)pvVar21 + (longlong)(int)uVar17 * 8);
                        uVar23 = uVar23 - 1;
                      } while (uVar23 != 0);
                    }
                    pme_DmpBlockManager::ReleaseBlock(this_00,iVar29,param_2);
                    piVar19 = piVar19 + 4;
                    lVar14 = lVar14 + -1;
                    pvVar15 = (void *)((longlong)pvVar15 + (longlong)iVar5 * 8);
                  } while (lVar14 != 0);
                }
                local_e8 = local_e8 + 1;
                local_108 = local_108 + 1;
              } while (local_e8 < lVar18);
            }
            local_f0 = local_f0 + 1;
            local_104 = local_104 + 1;
            local_90 = local_90 + 4;
          } while (local_f0 < lVar26);
        }
      }
      local_b8 = local_b8 + 1;
    } while (local_b8 < iVar3);
  }
  return;
}



// ===== 0x180081310  SMAEqsPmeSubstrEVTask::UpdateTreeData =====

/* private: void __cdecl SMAEqsPmeSubstrEVTask::UpdateTreeData(int,int) __ptr64 */

void __thiscall
SMAEqsPmeSubstrEVTask::UpdateTreeData(SMAEqsPmeSubstrEVTask *this,int param_1,int param_2)

{
  longlong lVar1;
  longlong lVar2;
  uint uVar3;
  longlong lVar4;
  uint uVar5;
  longlong lVar6;
  longlong lVar7;
  int *piVar8;
  longlong lVar9;
  uint uVar10;
  uint uVar11;
  uint uVar13;
  uint uVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  ulonglong uVar12;
  
                    /* 0x81310  2793  ?UpdateTreeData@SMAEqsPmeSubstrEVTask@@AEAAXHH@Z
                       0x81310  2794  ?UpdateTreeData@SMAEqsPmeSubstrEvpTask@@AEAAXHH@Z
                       0x81310  2795  ?UpdateTreeData@SMAEqsPmeSubstrStevTask@@AEAAXHH@Z */
  uVar12 = 0;
  uVar11 = 0;
  lVar6 = (longlong)param_1 * 0xa8;
  uVar13 = 0;
  lVar9 = *(longlong *)(*(longlong *)(this + 0x38) + 0x20);
  uVar3 = *(uint *)(lVar9 + 0x60 + lVar6);
  lVar7 = (longlong)(int)uVar3;
  lVar4 = *(longlong *)(lVar9 + 0x68 + lVar6);
  *(int *)(lVar9 + 0x80 + lVar6) = param_2;
  uVar14 = uVar13;
  uVar5 = uVar11;
  if ((0 < (int)uVar3) && (uVar5 = 0, 7 < uVar3)) {
    iVar17 = 0;
    iVar19 = 0;
    iVar21 = 0;
    iVar23 = 0;
    iVar18 = 0;
    iVar20 = 0;
    iVar22 = 0;
    iVar24 = 0;
    lVar9 = *(longlong *)(*(longlong *)(this + 0x38) + 0x20);
    uVar5 = uVar3 & 0x80000007;
    if ((int)uVar5 < 0) {
      uVar5 = (uVar5 - 1 | 0xfffffff8) + 1;
    }
    piVar8 = (int *)(lVar4 + 8);
    uVar16 = uVar12;
    uVar15 = uVar12;
    do {
      uVar14 = (int)uVar16 + 8;
      uVar16 = (ulonglong)uVar14;
      uVar15 = uVar15 + 8;
      iVar17 = *(int *)((longlong)piVar8[-2] * 0xa8 + 0x8c + lVar9) + iVar17;
      iVar19 = *(int *)((longlong)piVar8[-1] * 0xa8 + 0x8c + lVar9) + iVar19;
      iVar21 = *(int *)((longlong)*piVar8 * 0xa8 + 0x8c + lVar9) + iVar21;
      iVar23 = *(int *)((longlong)piVar8[1] * 0xa8 + 0x8c + lVar9) + iVar23;
      iVar18 = *(int *)((longlong)piVar8[2] * 0xa8 + 0x8c + lVar9) + iVar18;
      iVar20 = *(int *)((longlong)piVar8[3] * 0xa8 + 0x8c + lVar9) + iVar20;
      iVar22 = *(int *)((longlong)piVar8[4] * 0xa8 + 0x8c + lVar9) + iVar22;
      iVar24 = *(int *)((longlong)piVar8[5] * 0xa8 + 0x8c + lVar9) + iVar24;
      piVar8 = piVar8 + 8;
    } while ((longlong)uVar15 < (longlong)(int)(uVar3 - uVar5));
    uVar5 = iVar18 + iVar17 + iVar22 + iVar21 + iVar20 + iVar19 + iVar24 + iVar23;
  }
  lVar9 = (longlong)(int)uVar14;
  if (lVar9 < lVar7) {
    uVar14 = uVar13;
    uVar10 = uVar13;
    if (1 < lVar7 - lVar9) {
      uVar16 = uVar12;
      uVar15 = uVar12;
      do {
        lVar1 = lVar9 * 4;
        lVar2 = lVar9 * 4;
        lVar9 = lVar9 + 2;
        uVar10 = (int)uVar16 +
                 *(int *)((longlong)*(int *)(lVar4 + lVar1) * 0xa8 + 0x8c +
                         *(longlong *)(*(longlong *)(this + 0x38) + 0x20));
        uVar16 = (ulonglong)uVar10;
        uVar14 = (int)uVar15 +
                 *(int *)((longlong)*(int *)(lVar4 + 4 + lVar2) * 0xa8 + 0x8c +
                         *(longlong *)(*(longlong *)(this + 0x38) + 0x20));
        uVar15 = (ulonglong)uVar14;
      } while (lVar9 < lVar7 + -1);
    }
    if (lVar9 < lVar7) {
      uVar5 = uVar5 + *(int *)((longlong)*(int *)(lVar4 + lVar9 * 4) * 0xa8 + 0x8c +
                              *(longlong *)(*(longlong *)(this + 0x38) + 0x20));
    }
    uVar5 = uVar5 + uVar14 + uVar10;
  }
  *(uint *)(*(longlong *)(*(longlong *)(this + 0x38) + 0x20) + 0x8c + lVar6) = uVar5 + param_2;
  if (*(char *)(*(longlong *)(*(longlong *)(this + 0x38) + 0x20) + lVar6) != '\0') {
    *(int *)(*(longlong *)(*(longlong *)(this + 0x38) + 0x20) + 0x84 + lVar6) = param_2;
    uVar16 = uVar12;
    uVar14 = uVar11;
    if ((0 < (int)uVar3) && (uVar16 = 0, 7 < uVar3)) {
      iVar17 = 0;
      iVar19 = 0;
      iVar21 = 0;
      iVar23 = 0;
      iVar18 = 0;
      iVar20 = 0;
      iVar22 = 0;
      iVar24 = 0;
      lVar9 = *(longlong *)(*(longlong *)(this + 0x38) + 0x20);
      uVar5 = uVar3 & 0x80000007;
      if ((int)uVar5 < 0) {
        uVar5 = (uVar5 - 1 | 0xfffffff8) + 1;
      }
      piVar8 = (int *)(lVar4 + 8);
      uVar16 = uVar12;
      uVar15 = uVar12;
      do {
        uVar14 = (int)uVar16 + 8;
        uVar16 = (ulonglong)uVar14;
        uVar15 = uVar15 + 8;
        iVar17 = *(int *)((longlong)piVar8[-2] * 0xa8 + 0x90 + lVar9) + iVar17;
        iVar19 = *(int *)((longlong)piVar8[-1] * 0xa8 + 0x90 + lVar9) + iVar19;
        iVar21 = *(int *)((longlong)*piVar8 * 0xa8 + 0x90 + lVar9) + iVar21;
        iVar23 = *(int *)((longlong)piVar8[1] * 0xa8 + 0x90 + lVar9) + iVar23;
        iVar18 = *(int *)((longlong)piVar8[2] * 0xa8 + 0x90 + lVar9) + iVar18;
        iVar20 = *(int *)((longlong)piVar8[3] * 0xa8 + 0x90 + lVar9) + iVar20;
        iVar22 = *(int *)((longlong)piVar8[4] * 0xa8 + 0x90 + lVar9) + iVar22;
        iVar24 = *(int *)((longlong)piVar8[5] * 0xa8 + 0x90 + lVar9) + iVar24;
        piVar8 = piVar8 + 8;
      } while ((longlong)uVar15 < (longlong)(int)(uVar3 - uVar5));
      uVar16 = (ulonglong)
               (uint)(iVar18 + iVar17 + iVar22 + iVar21 + iVar20 + iVar19 + iVar24 + iVar23);
    }
    iVar17 = (int)uVar16;
    lVar9 = (longlong)(int)uVar14;
    if (lVar9 < lVar7) {
      uVar14 = uVar11;
      uVar5 = uVar13;
      if (1 < lVar7 - lVar9) {
        uVar16 = uVar12;
        uVar15 = uVar12;
        do {
          lVar1 = lVar9 * 4;
          lVar2 = lVar9 * 4;
          lVar9 = lVar9 + 2;
          uVar5 = (int)uVar16 +
                  *(int *)((longlong)*(int *)(lVar4 + lVar1) * 0xa8 + 0x90 +
                          *(longlong *)(*(longlong *)(this + 0x38) + 0x20));
          uVar16 = (ulonglong)uVar5;
          uVar14 = (int)uVar15 +
                   *(int *)((longlong)*(int *)(lVar4 + 4 + lVar2) * 0xa8 + 0x90 +
                           *(longlong *)(*(longlong *)(this + 0x38) + 0x20));
          uVar15 = (ulonglong)uVar14;
        } while (lVar9 < lVar7 + -1);
      }
      if (lVar9 < lVar7) {
        iVar17 = iVar17 + *(int *)((longlong)*(int *)(lVar4 + lVar9 * 4) * 0xa8 + 0x90 +
                                  *(longlong *)(*(longlong *)(this + 0x38) + 0x20));
      }
      iVar17 = iVar17 + uVar14 + uVar5;
    }
    *(int *)(*(longlong *)(*(longlong *)(this + 0x38) + 0x20) + 0x90 + lVar6) = iVar17 + param_2;
  }
  if (*(char *)(*(longlong *)(*(longlong *)(this + 0x38) + 0x20) + 1 + lVar6) != '\0') {
    *(int *)(*(longlong *)(*(longlong *)(this + 0x38) + 0x20) + 0x88 + lVar6) = param_2;
    uVar16 = uVar12;
    uVar14 = uVar11;
    if ((0 < (int)uVar3) && (uVar16 = 0, 7 < uVar3)) {
      iVar17 = 0;
      iVar19 = 0;
      iVar21 = 0;
      iVar23 = 0;
      iVar18 = 0;
      iVar20 = 0;
      iVar22 = 0;
      iVar24 = 0;
      lVar9 = *(longlong *)(*(longlong *)(this + 0x38) + 0x20);
      uVar5 = uVar3 & 0x80000007;
      if ((int)uVar5 < 0) {
        uVar5 = (uVar5 - 1 | 0xfffffff8) + 1;
      }
      piVar8 = (int *)(lVar4 + 8);
      uVar16 = uVar12;
      uVar15 = uVar12;
      do {
        uVar14 = (int)uVar15 + 8;
        uVar15 = (ulonglong)uVar14;
        uVar16 = uVar16 + 8;
        iVar17 = *(int *)((longlong)piVar8[-2] * 0xa8 + 0x94 + lVar9) + iVar17;
        iVar19 = *(int *)((longlong)piVar8[-1] * 0xa8 + 0x94 + lVar9) + iVar19;
        iVar21 = *(int *)((longlong)*piVar8 * 0xa8 + 0x94 + lVar9) + iVar21;
        iVar23 = *(int *)((longlong)piVar8[1] * 0xa8 + 0x94 + lVar9) + iVar23;
        iVar18 = *(int *)((longlong)piVar8[2] * 0xa8 + 0x94 + lVar9) + iVar18;
        iVar20 = *(int *)((longlong)piVar8[3] * 0xa8 + 0x94 + lVar9) + iVar20;
        iVar22 = *(int *)((longlong)piVar8[4] * 0xa8 + 0x94 + lVar9) + iVar22;
        iVar24 = *(int *)((longlong)piVar8[5] * 0xa8 + 0x94 + lVar9) + iVar24;
        piVar8 = piVar8 + 8;
      } while ((longlong)uVar16 < (longlong)(int)(uVar3 - uVar5));
      uVar16 = (ulonglong)
               (uint)(iVar18 + iVar17 + iVar22 + iVar21 + iVar20 + iVar19 + iVar24 + iVar23);
    }
    iVar17 = (int)uVar16;
    lVar9 = (longlong)(int)uVar14;
    if (lVar9 < lVar7) {
      if (1 < lVar7 - lVar9) {
        uVar16 = uVar12;
        do {
          lVar1 = lVar9 * 4;
          lVar2 = lVar9 * 4;
          lVar9 = lVar9 + 2;
          uVar13 = (int)uVar16 +
                   *(int *)((longlong)*(int *)(lVar4 + lVar1) * 0xa8 + 0x94 +
                           *(longlong *)(*(longlong *)(this + 0x38) + 0x20));
          uVar16 = (ulonglong)uVar13;
          uVar11 = (int)uVar12 +
                   *(int *)((longlong)*(int *)(lVar4 + 4 + lVar2) * 0xa8 + 0x94 +
                           *(longlong *)(*(longlong *)(this + 0x38) + 0x20));
          uVar12 = (ulonglong)uVar11;
        } while (lVar9 < lVar7 + -1);
      }
      if (lVar9 < lVar7) {
        iVar17 = iVar17 + *(int *)((longlong)*(int *)(lVar4 + lVar9 * 4) * 0xa8 + 0x94 +
                                  *(longlong *)(*(longlong *)(this + 0x38) + 0x20));
      }
      iVar17 = iVar17 + uVar11 + uVar13;
    }
    *(int *)(*(longlong *)(*(longlong *)(this + 0x38) + 0x20) + 0x94 + lVar6) = iVar17 + param_2;
  }
  return;
}



// ===== 0x180081100  pme_HouseholderEigenSolver::SelectiveSortEigenSolution =====

/* private: void __cdecl pme_HouseholderEigenSolver::SelectiveSortEigenSolution(int,double *
   __ptr64,double * __ptr64,int) __ptr64 */

void __thiscall
pme_HouseholderEigenSolver::SelectiveSortEigenSolution
          (pme_HouseholderEigenSolver *this,int param_1,double *param_2,double *param_3,int param_4)

{
  int iVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  longlong lVar13;
  longlong lVar14;
  double *pdVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  undefined4 local_res10 [4];
  double *local_res20;
  undefined4 local_48 [4];
  
                    /* 0x81100  2438
                       ?SelectiveSortEigenSolution@pme_HouseholderEigenSolver@@AEAAXHPEAN0H@Z
                       0x81100  2645  ?SortEigenSolution@SMAEqsPmeSubstrEVTask@@AEAAXHPEAN0H@Z
                       0x81100  2646  ?SortEigenSolution@SMAEqsPmeSubstrEvpTask@@AEAAXHPEAN0H@Z
                       0x81100  2647  ?SortEigenSolution@SMAEqsPmeSubstrStevTask@@AEAAXHPEAN0H@Z */
  iVar9 = param_1 + -1;
  if (0 < iVar9) {
    lVar14 = 1;
    pdVar15 = param_2;
    iVar10 = 0;
    local_res20 = param_3;
    do {
      dVar2 = *pdVar15;
      iVar1 = iVar10 + 1;
      iVar8 = 0;
      lVar13 = 0;
      if (iVar1 < param_1) {
        lVar7 = lVar14;
        dVar16 = dVar2;
        iVar11 = iVar1;
        if (3 < iVar9) {
          do {
            dVar17 = param_2[lVar7];
            lVar6 = lVar7;
            dVar18 = dVar17;
            if (dVar16 <= dVar17) {
              lVar6 = lVar13;
              dVar18 = dVar16;
            }
            dVar3 = param_2[lVar7 + 1];
            iVar12 = iVar11;
            if (dVar16 <= dVar17) {
              iVar12 = iVar8;
            }
            dVar17 = dVar18;
            if (dVar3 < dVar18) {
              dVar17 = dVar3;
            }
            dVar4 = param_2[lVar7 + 2];
            iVar8 = iVar11 + 1;
            lVar5 = lVar7 + 1;
            if (dVar18 <= dVar3) {
              iVar8 = iVar12;
              lVar5 = lVar6;
            }
            dVar18 = dVar17;
            if (dVar4 < dVar17) {
              dVar18 = dVar4;
            }
            lVar13 = lVar7 + 3;
            dVar16 = param_2[lVar13];
            iVar12 = iVar11 + 2;
            lVar6 = lVar7 + 2;
            if (dVar17 <= dVar4) {
              iVar12 = iVar8;
              lVar6 = lVar5;
            }
            iVar8 = iVar11 + 3;
            if (dVar18 <= dVar16) {
              iVar8 = iVar12;
              lVar13 = lVar6;
              dVar16 = dVar18;
            }
            lVar7 = lVar7 + 4;
            iVar11 = iVar11 + 4;
          } while (iVar11 < param_1 + -3);
        }
        for (; iVar11 < param_1; iVar11 = iVar11 + 1) {
          dVar17 = param_2[lVar7];
          iVar12 = iVar11;
          lVar6 = lVar7;
          if (dVar16 <= dVar17) {
            iVar12 = iVar8;
            lVar6 = lVar13;
            dVar17 = dVar16;
          }
          lVar7 = lVar7 + 1;
          lVar13 = lVar6;
          dVar16 = dVar17;
          iVar8 = iVar12;
        }
        if (iVar8 != 0) {
          param_2[lVar13] = dVar2;
          *pdVar15 = dVar16;
          local_res10[0] = 1;
          local_48[0] = 1;
          blac_dswap(&param_4,local_res20 + iVar8 * param_4,local_48,local_res20 + iVar10 * param_4,
                     local_res10);
        }
      }
      iVar9 = iVar9 + -1;
      lVar14 = lVar14 + 1;
      pdVar15 = pdVar15 + 1;
      iVar10 = iVar1;
    } while (iVar1 < param_1 + -1);
  }
  return;
}



// ===== 0x18006faa0  SMAEqsPmeSmpBlockData::AllocEV =====

/* public: void __cdecl SMAEqsPmeSmpBlockData::AllocEV(int,int)const __ptr64 */

void __thiscall SMAEqsPmeSmpBlockData::AllocEV(SMAEqsPmeSmpBlockData *this,int param_1,int param_2)

{
  void *pvVar1;
  
                    /* 0x6faa0  784  ?AllocEV@SMAEqsPmeSmpBlockData@@QEBAXHH@Z */
  pvVar1 = SMABasCamPool::Alloc(*(SMABasCamPool **)(this + 0x238),(longlong)param_2 << 3);
  *(void **)(*(longlong *)(this + 0x208) + (longlong)param_1 * 8) = pvVar1;
  return;
}

