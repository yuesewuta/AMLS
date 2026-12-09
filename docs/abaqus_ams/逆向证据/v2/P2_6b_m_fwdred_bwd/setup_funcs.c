// ===== 0x18004f5d0  SMAEqsPmeSMPAuxData::CreateMCModeStrips =====

/* public: void __cdecl SMAEqsPmeSMPAuxData::CreateMCModeStrips(int,struct SMAEqsPmeItemStructure
   const * __ptr64) __ptr64 */

void __thiscall
SMAEqsPmeSMPAuxData::CreateMCModeStrips
          (SMAEqsPmeSMPAuxData *this,int param_1,SMAEqsPmeItemStructure *param_2)

{
  pme_ModeStrips *ppVar1;
  
                    /* 0x4f5d0  1131
                       ?CreateMCModeStrips@SMAEqsPmeSMPAuxData@@QEAAXHPEBUSMAEqsPmeItemStructure@@@Z
                        */
  ppVar1 = FormChildModeStrips(this,0,*(int *)(param_2 + (longlong)param_1 * 0xa8 + 0x98),param_1,
                               param_2);
  *(pme_ModeStrips **)(this + 0x68) = ppVar1;
  return;
}



// ===== 0x18004f610  SMAEqsPmeSMPAuxData::CreateMLastModeStrips =====

/* public: void __cdecl SMAEqsPmeSMPAuxData::CreateMLastModeStrips(int,struct SMAEqsPmeItemStructure
   const * __ptr64) __ptr64 */

void __thiscall
SMAEqsPmeSMPAuxData::CreateMLastModeStrips
          (SMAEqsPmeSMPAuxData *this,int param_1,SMAEqsPmeItemStructure *param_2)

{
  pme_ModeStrips2 *ppVar1;
  
                    /* 0x4f610  1132
                       ?CreateMLastModeStrips@SMAEqsPmeSMPAuxData@@QEAAXHPEBUSMAEqsPmeItemStructure@@@Z
                        */
  ppVar1 = FormScatModeLastStrips
                     (this,0,*(int *)(param_2 + (longlong)param_1 * 0xa8 + 0x8c) -
                             *(int *)(param_2 + (longlong)param_1 * 0xa8 + 0x80),param_1,param_2);
  *(pme_ModeStrips2 **)(this + 0x88) = ppVar1;
  return;
}



// ===== 0x18004f660  SMAEqsPmeSMPAuxData::CreateMModeStrips =====

/* public: void __cdecl SMAEqsPmeSMPAuxData::CreateMModeStrips(int,struct SMAEqsPmeItemStructure
   const * __ptr64) __ptr64 */

void __thiscall
SMAEqsPmeSMPAuxData::CreateMModeStrips
          (SMAEqsPmeSMPAuxData *this,int param_1,SMAEqsPmeItemStructure *param_2)

{
  int iVar1;
  int iVar2;
  pme_ModeStrips *ppVar3;
  pme_ModeStrips2 *ppVar4;
  longlong lVar5;
  
                    /* 0x4f660  1133
                       ?CreateMModeStrips@SMAEqsPmeSMPAuxData@@QEAAXHPEBUSMAEqsPmeItemStructure@@@Z
                        */
  lVar5 = (longlong)param_1 * 0xa8;
  ppVar3 = FormModeStrips(this,0,*(int *)(param_2 + lVar5 + 0x8c),param_1,param_2);
  *(pme_ModeStrips **)(this + 0x70) = ppVar3;
  iVar1 = *(int *)(param_2 + lVar5 + 0x8c);
  iVar2 = *(int *)(param_2 + lVar5 + 0x80);
  ppVar3 = FormModeStrips(this,0,iVar1 - iVar2,param_1,param_2);
  *(pme_ModeStrips **)(this + 0x78) = ppVar3;
  ppVar4 = FormScatModeStrips(this,0,iVar1 - iVar2,param_1,param_2);
  *(pme_ModeStrips2 **)(this + 0x80) = ppVar4;
  return;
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



// ===== 0x18004f9e0  SMAEqsPmeSMPAuxData::FormChildModeStrips =====

/* private: struct pme_ModeStrips * __ptr64 __cdecl
   SMAEqsPmeSMPAuxData::FormChildModeStrips(int,int,int,struct SMAEqsPmeItemStructure const *
   __ptr64) __ptr64 */

pme_ModeStrips * __thiscall
SMAEqsPmeSMPAuxData::FormChildModeStrips
          (SMAEqsPmeSMPAuxData *this,int param_1,int param_2,int param_3,
          SMAEqsPmeItemStructure *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  longlong lVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  pme_ModeStrips *ppVar13;
  void *pvVar14;
  int *piVar15;
  int iVar16;
  longlong lVar17;
  int iVar18;
  pme_ModeStrips *ppVar19;
  int iVar20;
  longlong lVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  int local_b8;
  longlong local_88;
  longlong local_78;
  undefined4 uStack_4c;
  
                    /* 0x4f9e0  1487
                       ?FormChildModeStrips@SMAEqsPmeSMPAuxData@@AEAAPEAUpme_ModeStrips@@HHHPEBUSMAEqsPmeItemStructure@@@Z
                        */
  iVar1 = *(int *)(this + 0x18);
  iVar9 = (param_2 + -1 + iVar1) / iVar1;
  local_78 = (longlong)iVar9;
  iVar9 = iVar9 + -1;
  ppVar13 = SMABasCamPool::Alloc(*(SMABasCamPool **)(this + 0x188),local_78 << 4);
  pvVar14 = SMABasCamPool::Alloc(*(SMABasCamPool **)(this + 0x188),(longlong)param_2 * 0x28);
  local_b8 = 0;
  ppVar19 = ppVar13;
  if (0 < local_78) {
    do {
      iVar7 = *(int *)(this + 0x18);
      if (iVar9 <= local_b8) {
        iVar7 = param_2 - iVar9 * iVar1;
      }
      iVar24 = *(int *)(this + 0x18) * local_b8;
      iVar16 = 0;
      local_88 = 0;
      lVar17 = 0;
      iVar26 = 0;
      iVar25 = iVar24 + iVar7;
      iVar2 = *(int *)(param_4 + (longlong)param_3 * 0xa8 + 0x60);
      lVar6 = *(longlong *)(param_4 + (longlong)param_3 * 0xa8 + 0x68);
      iVar27 = 0;
      if (0 < (longlong)iVar2) {
        do {
          lVar21 = (longlong)*(int *)(lVar6 + local_88 * 4);
          iVar18 = 0;
          if (param_1 == 0) {
            iVar18 = *(int *)(param_4 + lVar21 * 0xa8 + 0x8c);
          }
          else if (param_1 == 1) {
            iVar18 = *(int *)(param_4 + lVar21 * 0xa8 + 0x90);
          }
          else if (param_1 == 2) {
            iVar18 = *(int *)(param_4 + lVar21 * 0xa8 + 0x94);
          }
          if (iVar25 + -1 < iVar27) break;
          if (iVar24 <= iVar18 + iVar27) {
            iVar3 = *(int *)(this + 0x18);
            iVar8 = (iVar18 + -1 + iVar3) / iVar3;
            iVar4 = *(int *)(param_4 + lVar21 * 0xa8 + 0x38);
            iVar5 = *(int *)(param_4 + lVar21 * 0xa8 + 0x50);
            iVar10 = (iVar4 + -1 + iVar3) / iVar3;
            iVar11 = (iVar5 + -1 + iVar3) / iVar3;
            iVar22 = 0;
            if (0 < iVar8) {
              piVar15 = (int *)((longlong)pvVar14 + lVar17 * 0x28 + 0xc);
              do {
                iVar20 = *(int *)(this + 0x18) * iVar22 + iVar27;
                iVar12 = *(int *)(this + 0x18);
                if (iVar8 + -1 <= iVar22) {
                  iVar12 = iVar18 - (iVar8 + -1) * iVar3;
                }
                if (iVar25 <= iVar20) break;
                if (iVar24 < iVar12 + iVar20) {
                  piVar15[2] = iVar26;
                  piVar15[3] = iVar22;
                  *(bool *)(piVar15 + -3) = iVar26 < iVar2;
                  *piVar15 = iVar10;
                  piVar15[-2] = iVar11;
                  piVar15[1] = iVar4 - (iVar10 + -1) * iVar3;
                  piVar15[-1] = iVar5 - (iVar11 + -1) * iVar3;
                  piVar15[5] = iVar12;
                  iVar23 = 0;
                  if (iVar20 <= iVar24) {
                    iVar23 = iVar24 - iVar20;
                  }
                  piVar15[6] = iVar23;
                  if (iVar12 + iVar20 < iVar25) {
                    if (iVar20 <= iVar24) {
                      iVar12 = (iVar12 - iVar24) + iVar20;
                    }
                  }
                  else {
                    iVar12 = (iVar25 - iVar23) - iVar20;
                  }
                  iVar16 = iVar16 + 1;
                  piVar15[4] = iVar12;
                  lVar17 = lVar17 + 1;
                  piVar15 = piVar15 + 10;
                }
                iVar22 = iVar22 + 1;
              } while (iVar22 < iVar8);
            }
          }
          local_88 = local_88 + 1;
          iVar26 = iVar26 + 1;
          iVar27 = iVar18 + iVar27;
        } while (local_88 < iVar2);
      }
      local_b8 = local_b8 + 1;
      *(ulonglong *)ppVar19 = CONCAT44(uStack_4c,iVar16);
      *(void **)(ppVar19 + 8) = pvVar14;
      local_78 = local_78 + -1;
      ppVar19 = ppVar19 + 0x10;
      pvVar14 = (void *)((longlong)pvVar14 + (longlong)iVar7 * 0x28);
    } while (local_78 != 0);
  }
  return ppVar13;
}

