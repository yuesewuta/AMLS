
/* private: void __cdecl pme_SmpReducedEigenSolver::UpdateDistilMassBlocks(int,int) __ptr64 */

void __thiscall
pme_SmpReducedEigenSolver::UpdateDistilMassBlocks
          (pme_SmpReducedEigenSolver *this,int param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  longlong lVar8;
  double *pdVar9;
  double *pdVar10;
  longlong lVar11;
  double *pdVar12;
  longlong lVar13;
  int iVar14;
  uint uVar15;
  longlong lVar16;
  uint uVar17;
  longlong lVar18;
  double *pdVar19;
  longlong lVar20;
  uint uVar21;
  uint uVar22;
  int iVar23;
  uint uVar24;
  uint uVar25;
  ulonglong uVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  uint local_res8 [2];
  uint local_res10;
  int local_res18;
  int local_res20 [2];
  int local_124;
  int local_120;
  uint local_11c;
  uint local_118;
  int local_114;
  uint local_110;
  int local_10c;
  uint local_108;
  uint local_104;
  int local_100;
  uint local_fc;
  int local_f8;
  uint local_f4;
  uint local_f0;
  uint local_ec;
  uint local_e8;
  int local_e4;
  uint local_e0;
  uint local_dc;
  uint local_d8;
  int local_d4;
  uint local_d0;
  uint local_cc;
  uint local_c8;
  longlong local_c0;
  longlong local_b8;
  longlong local_b0;
  longlong local_a8;
  longlong local_a0;
  longlong local_98;
  longlong local_90;
  longlong local_88;
  longlong local_80;
  double *local_78;
  undefined8 local_70;
  undefined8 local_68 [5];
  
                    /* 0x133070  2783  ?UpdateDistilMassBlocks@pme_SmpReducedEigenSolver@@AEAAXHH@Z
                        */
  uVar2 = *(uint *)(this + 0x310);
  uVar26 = (ulonglong)param_1;
  local_res10 = param_1;
  local_res18 = param_2;
  if ((*(FILE **)(this + 0x378) != (FILE *)0x0) && (1 < *(int *)(this + 0x370))) {
    fprintf(*(FILE **)(this + 0x378)," Updating superstr %d starts\n",(ulonglong)(uint)param_1);
    fflush(*(FILE **)(this + 0x378));
  }
  iVar28 = *(int *)(*(longlong *)(this + 0x2e0) + 0x28 + uVar26 * 0x30);
  if (*(char *)(*(longlong *)(this + 0x2e0) + 0x24 + uVar26 * 0x30) == '\0') {
    if (iVar28 == 0) {
      return;
    }
    local_res20[0] = NumberOfBlocks(iVar28,uVar2);
    local_d8 = SizeOfLastBlock(iVar28,uVar2);
    iVar28 = *(int *)(*(longlong *)(this + 0x2e0) + uVar26 * 0x30);
    local_d0 = NumberOfBlocks(iVar28,uVar2);
    local_dc = SizeOfLastBlock(iVar28,uVar2);
    lVar16 = *(longlong *)(this + 0x2e0);
    local_c8 = *(uint *)(lVar16 + 0xc + uVar26 * 0x30);
    uVar24 = *(uint *)(lVar16 + 0x14 + uVar26 * 0x30);
    uVar6 = *(uint *)(lVar16 + 0x10 + uVar26 * 0x30);
    local_b8 = (longlong)*(int *)(lVar16 + 0x1c + uVar26 * 0x30);
    if (local_b8 < 1) goto LAB_180133ced;
    local_a0 = uVar26 * 3;
    local_c0 = 0;
    do {
      lVar8 = local_c0;
      if ((*(FILE **)(this + 0x378) != (FILE *)0x0) && (1 < *(int *)(this + 0x370))) {
        fprintf(*(FILE **)(this + 0x378)," Updating mass coupling between Superstrs %d and %d\n",
                uVar26 & 0xffffffff,(ulonglong)uVar24);
        fflush(*(FILE **)(this + 0x378));
        lVar16 = *(longlong *)(this + 0x2e0);
      }
      lVar18 = (longlong)(int)uVar24 * 0x30;
      iVar28 = *(int *)(lVar16 + 0x28 + lVar18);
      local_b0 = lVar18;
      uVar24 = NumberOfBlocks(iVar28,uVar2);
      local_e8 = uVar24;
      local_cc = SizeOfLastBlock(iVar28,uVar2);
      local_118 = *(uint *)(*(longlong *)(*(longlong *)(this + 0x340) + 8 + local_a0 * 8) +
                           lVar8 * 4);
      iVar3 = local_c8 - *(int *)(*(longlong *)(this + 0x2d8) + 0x10 + (longlong)(int)uVar6 * 0x24);
      if (((iVar3 < 0) ||
          (*(char *)(lVar8 + *(longlong *)(*(longlong *)(this + 0x340) + 0x10 + local_a0 * 8)) ==
           '\0')) || (iVar28 == 0)) {
        if ((*(FILE **)(this + 0x378) != (FILE *)0x0) && (*(int *)(this + 0x370) != 0)) {
          fprintf(*(FILE **)(this + 0x378),
                  "***WARNING: No mass coupling between Substrs %d and %d\n",(ulonglong)local_c8,
                  (ulonglong)uVar6);
          fflush(*(FILE **)(this + 0x378));
        }
      }
      else {
        local_d4 = *(int *)(*(longlong *)
                             (*(longlong *)(this + 0x2f0) + 8 + (longlong)(int)uVar6 * 0x18) +
                           (longlong)iVar3 * 4);
        iVar28 = *(int *)(lVar18 + *(longlong *)(this + 0x2e0));
        iVar3 = NumberOfBlocks(iVar28,uVar2);
        uVar6 = SizeOfLastBlock(iVar28,uVar2);
        local_11c = 0;
        lVar8 = local_c0;
        local_108 = uVar6;
        if (0 < (int)uVar24) {
          local_f0 = iVar3 - 1;
          local_ec = uVar24 - 1;
          local_10c = -local_res20[0];
          iVar3 = -local_118;
          uVar17 = local_118;
          iVar28 = local_res20[0];
          uVar7 = local_118;
          uVar22 = local_f0;
          uVar21 = local_ec;
          do {
            local_res8[0] = local_cc;
            if (local_11c != uVar21) {
              local_res8[0] = uVar2;
            }
            local_e0 = uVar6;
            if (local_11c != uVar22) {
              local_e0 = uVar2;
            }
            if (0 < iVar28) {
              local_e4 = local_d0 - 1;
              local_114 = (local_11c * (local_d0 - iVar28) - uVar17) + local_d4;
              uVar25 = uVar7;
              uVar15 = local_res8[0];
              do {
                uVar24 = local_d8;
                if (iVar3 + uVar25 != iVar28 + -1) {
                  uVar24 = uVar2;
                }
                uVar6 = local_dc;
                if (iVar3 + uVar25 != local_e4) {
                  uVar6 = uVar2;
                }
                pdVar9 = pme_DmpBlockManager::AccessConstBlock
                                   (*(pme_DmpBlockManager **)(this + 0x2f8),local_114 + uVar25,
                                    param_2,uVar6 * local_e0);
                pdVar10 = pme_DmpBlockManager::AccessBlock
                                    (*(pme_DmpBlockManager **)(this + 0x348),uVar25,uVar24 * uVar15,
                                     param_2,false,0);
                param_2 = local_res18;
                if (0 < (int)uVar15) {
                  lVar18 = (longlong)(int)uVar24;
                  lVar8 = 0;
                  local_a8 = (longlong)(int)uVar6;
                  pdVar19 = pdVar10 + 1;
                  uVar26 = (ulonglong)local_res8[0];
                  lVar16 = 0;
                  do {
                    lVar13 = 0;
                    if (3 < lVar18) {
                      lVar20 = ((lVar8 - lVar16) * 8 - (longlong)pdVar10) + (longlong)pdVar9;
                      lVar11 = (lVar18 - 4U >> 2) + 1;
                      lVar13 = lVar11 * 4;
                      pdVar12 = pdVar19;
                      do {
                        pdVar12[-1] = *(double *)((longlong)pdVar12 + lVar20 + -8);
                        *pdVar12 = *(double *)((longlong)pdVar12 + lVar20);
                        pdVar12[1] = *(double *)((longlong)pdVar12 + lVar20 + 8);
                        pdVar12[2] = *(double *)
                                      ((longlong)pdVar12 +
                                      (((lVar8 - lVar16) * 8 + 0x10) - (longlong)pdVar10) +
                                      (longlong)pdVar9);
                        pdVar12 = pdVar12 + 4;
                        lVar11 = lVar11 + -1;
                      } while (lVar11 != 0);
                    }
                    if (lVar13 < lVar18) {
                      pdVar12 = pdVar10 + lVar13 + lVar16;
                      lVar13 = lVar18 - lVar13;
                      do {
                        *pdVar12 = *(double *)
                                    ((longlong)pdVar12 +
                                    ((lVar8 - lVar16) * 8 - (longlong)pdVar10) + (longlong)pdVar9);
                        pdVar12 = pdVar12 + 1;
                        lVar13 = lVar13 + -1;
                      } while (lVar13 != 0);
                    }
                    lVar16 = lVar16 + lVar18;
                    pdVar19 = pdVar19 + lVar18;
                    lVar8 = lVar8 + local_a8;
                    uVar26 = uVar26 - 1;
                    uVar15 = local_res8[0];
                  } while (uVar26 != 0);
                }
                pme_DmpBlockManager::ReleaseBlock
                          (*(pme_DmpBlockManager **)(this + 0x348),uVar25,local_res18);
                pme_DmpBlockManager::ReleaseBlock
                          (*(pme_DmpBlockManager **)(this + 0x2f8),local_114 + uVar25,param_2);
                uVar25 = uVar25 + 1;
                uVar24 = local_e8;
                uVar6 = local_108;
                uVar17 = local_118;
                iVar28 = local_res20[0];
                uVar22 = local_f0;
                uVar21 = local_ec;
              } while ((int)(iVar3 + uVar25) < local_res20[0]);
            }
            iVar3 = iVar3 + local_10c;
            local_11c = local_11c + 1;
            uVar7 = uVar7 + iVar28;
            lVar8 = local_c0;
            lVar18 = local_b0;
          } while ((int)local_11c < (int)uVar24);
        }
      }
      lVar16 = *(longlong *)(this + 0x2e0);
      local_c0 = lVar8 + 1;
      uVar26 = (ulonglong)local_res10;
      uVar24 = *(uint *)(lVar16 + 0x14 + lVar18);
      uVar6 = *(uint *)(lVar16 + 0x10 + lVar18);
    } while (local_c0 < local_b8);
  }
  else {
    iVar3 = NumberOfBlocks(iVar28,uVar2);
    local_ec = SizeOfLastBlock(iVar28,uVar2);
    iVar28 = 0;
    local_120 = 0;
    local_e4 = *(int *)(*(longlong *)(this + 0x330) + uVar26 * 4);
    lVar16 = *(longlong *)(this + 0x2e0);
    local_e8 = *(uint *)(lVar16 + 8 + uVar26 * 0x30);
    lVar8 = (longlong)(int)local_e8;
    local_80 = (longlong)*(int *)(lVar16 + 0xc + uVar26 * 0x30);
    local_88 = lVar8;
    if (lVar8 <= local_80) {
      lVar16 = lVar8 * 0x24;
      lVar18 = (local_80 - lVar8) + 1;
      do {
        iVar4 = NumberOfBlocks(*(int *)(lVar16 + *(longlong *)(this + 0x2d8)),uVar2);
        iVar28 = iVar28 + iVar4;
        lVar16 = lVar16 + 0x24;
        lVar18 = lVar18 + -1;
      } while (lVar18 != 0);
      lVar16 = *(longlong *)(this + 0x2e0);
      local_120 = iVar28;
    }
    local_a8 = (longlong)*(int *)(lVar16 + 0x1c + uVar26 * 0x30);
    uVar24 = *(uint *)(lVar16 + 0x10 + uVar26 * 0x30);
    uVar6 = *(uint *)(lVar16 + 0x14 + uVar26 * 0x30);
    local_f4 = uVar24;
    if (0 < local_a8) {
      local_a0 = uVar26 * 3;
      local_c0 = 0;
      do {
        lVar13 = local_a0;
        lVar18 = local_c0;
        local_f4 = uVar24;
        if ((*(FILE **)(this + 0x378) != (FILE *)0x0) && (1 < *(int *)(this + 0x370))) {
          fprintf(*(FILE **)(this + 0x378)," Updating mass coupling between Superstrs %d and %d\n",
                  (ulonglong)local_res10,(ulonglong)uVar6);
          fflush(*(FILE **)(this + 0x378));
          lVar16 = *(longlong *)(this + 0x2e0);
        }
        iVar28 = *(int *)(*(longlong *)(*(longlong *)(this + 0x340) + 8 + lVar13 * 8) + lVar18 * 4);
        cVar1 = *(char *)(lVar18 + *(longlong *)(*(longlong *)(this + 0x340) + 0x10 + lVar13 * 8));
        lVar18 = (longlong)(int)uVar6 * 0x30;
        iVar4 = *(int *)(lVar16 + 0x28 + lVar18);
        local_f8 = iVar28;
        local_b0 = lVar18;
        local_114 = NumberOfBlocks(iVar4,uVar2);
        local_f0 = SizeOfLastBlock(iVar4,uVar2);
        if ((iVar4 == 0) || (cVar1 == '\0')) {
          lVar16 = *(longlong *)(this + 0x2e0);
          uVar24 = *(uint *)(lVar16 + 0x10 + lVar18);
          uVar6 = *(uint *)(lVar16 + 0x14 + lVar18);
        }
        else {
          iVar4 = *(int *)(*(longlong *)(this + 0x2e0) + lVar18);
          iVar5 = NumberOfBlocks(iVar4,uVar2);
          uVar6 = SizeOfLastBlock(iVar4,uVar2);
          local_fc = 0;
          local_cc = uVar6;
          if (0 < local_114) {
            local_d0 = iVar5 - 1;
            lVar16 = (longlong)(int)uVar24;
            local_c8 = local_114 - 1;
            local_b8 = lVar16;
            uVar24 = local_d0;
            do {
              local_118 = local_f0;
              if (local_fc != local_c8) {
                local_118 = uVar2;
              }
              local_e0 = uVar6;
              if (local_fc != uVar24) {
                local_e0 = uVar2;
              }
              local_124 = 0;
              if (0 < iVar3) {
                local_d4 = iVar3 + -1;
                local_100 = 0;
                iVar4 = local_res18;
                do {
                  iVar28 = local_100;
                  local_104 = local_ec;
                  if (local_124 != local_d4) {
                    local_104 = uVar2;
                  }
                  local_d8 = local_124 + local_f8;
                  iVar5 = local_104 * local_118;
                  local_78 = pme_DmpBlockManager::AccessBlock
                                       (*(pme_DmpBlockManager **)(this + 0x348),local_d8,iVar5,iVar4
                                        ,false,0);
                  memset(local_78,0,(longlong)iVar5 << 3);
                  iVar5 = 0;
                  local_10c = 0;
                  local_108 = local_e8;
                  if (lVar8 <= local_80) {
                    lVar18 = lVar8 * 0x24;
                    lVar8 = (local_80 - local_88) + 1;
                    uVar24 = local_e8;
                    do {
                      iVar28 = *(int *)(*(longlong *)(this + 0x2d8) + lVar18);
                      if (iVar28 != 0) {
                        local_108 = uVar24;
                        local_98 = lVar18;
                        local_90 = lVar8;
                        iVar4 = NumberOfBlocks(iVar28,uVar2);
                        local_dc = SizeOfLastBlock(iVar28,uVar2);
                        iVar28 = uVar24 - *(int *)(*(longlong *)(this + 0x2d8) + 0x10 +
                                                  lVar16 * 0x24);
                        if (iVar28 < 0) {
                          if ((*(FILE **)(this + 0x378) != (FILE *)0x0) &&
                             (*(int *)(this + 0x370) != 0)) {
                            fprintf(*(FILE **)(this + 0x378),
                                    "***WARNING: No mass coupling between substrs %d and %d\n",
                                    (ulonglong)uVar24,(ulonglong)local_f4);
                            fflush(*(FILE **)(this + 0x378));
                          }
                        }
                        else {
                          iVar28 = *(int *)(*(longlong *)
                                             (*(longlong *)(this + 0x2f0) + 8 + lVar16 * 0x18) +
                                           (longlong)iVar28 * 4);
                          if (0 < iVar4) {
                            iVar27 = local_100 + iVar5 + local_e4;
                            iVar23 = ((iVar4 * local_fc - local_100) - iVar5) - local_e4;
                            iVar29 = -iVar27;
                            iVar14 = local_res18;
                            do {
                              iVar5 = iVar23 + iVar28 + iVar27;
                              local_110 = local_dc;
                              if (iVar29 + iVar27 != iVar4 + -1) {
                                local_110 = uVar2;
                              }
                              pdVar9 = pme_DmpBlockManager::AccessConstBlock
                                                 (*(pme_DmpBlockManager **)(this + 0x2f8),iVar5,
                                                  iVar14,local_110 * local_e0);
                              pdVar10 = pme_DmpBlockManager::AccessConstBlock
                                                  (*(pme_DmpBlockManager **)(this + 0x338),iVar27,
                                                   local_res18,local_110 * local_104);
                              local_70 = 0x3ff0000000000000;
                              local_68[0] = 0x3ff0000000000000;
                              local_res8[0] = CONCAT31(local_res8[0]._1_3_,0x4e);
                              local_res20[0] = CONCAT31(local_res20[0]._1_3_,0x54);
                              blac_dgemm(local_res20,local_res8,&local_104,&local_118,&local_110,
                                         local_68,pdVar10,&local_110,pdVar9,&local_110,&local_70,
                                         local_78,&local_104);
                              iVar14 = local_res18;
                              pme_DmpBlockManager::ReleaseBlock
                                        (*(pme_DmpBlockManager **)(this + 0x338),iVar27,local_res18)
                              ;
                              pme_DmpBlockManager::ReleaseBlock
                                        (*(pme_DmpBlockManager **)(this + 0x2f8),iVar5,iVar14);
                              iVar27 = iVar27 + 1;
                              lVar18 = local_98;
                              lVar8 = local_90;
                              lVar16 = local_b8;
                              iVar5 = local_10c;
                              uVar24 = local_108;
                            } while (iVar29 + iVar27 < iVar4);
                          }
                          iVar5 = iVar5 + iVar4;
                          local_10c = iVar5;
                        }
                      }
                      uVar24 = uVar24 + 1;
                      lVar18 = lVar18 + 0x24;
                      lVar8 = lVar8 + -1;
                    } while (lVar8 != 0);
                    local_90 = 0;
                    lVar8 = local_88;
                    iVar4 = local_res18;
                    iVar28 = local_100;
                    local_108 = uVar24;
                    local_98 = lVar18;
                  }
                  pme_DmpBlockManager::ReleaseBlock
                            (*(pme_DmpBlockManager **)(this + 0x348),local_d8,iVar4);
                  local_100 = iVar28 + local_120;
                  local_124 = local_124 + 1;
                  iVar28 = local_f8;
                  uVar6 = local_cc;
                  uVar24 = local_d0;
                } while (local_124 < iVar3);
              }
              local_fc = local_fc + 1;
              iVar28 = iVar28 + iVar3;
              local_f8 = iVar28;
            } while ((int)local_fc < local_114);
          }
          lVar16 = *(longlong *)(this + 0x2e0);
          uVar24 = *(uint *)(local_b0 + 0x10 + lVar16);
          uVar6 = *(uint *)(local_b0 + 0x14 + lVar16);
        }
        local_c0 = local_c0 + 1;
        local_f4 = uVar24;
      } while (local_c0 < local_a8);
    }
  }
  uVar26 = (ulonglong)local_res10;
LAB_180133ced:
  if ((*(FILE **)(this + 0x378) != (FILE *)0x0) && (1 < *(int *)(this + 0x370))) {
    fprintf(*(FILE **)(this + 0x378)," Updating superstr %d ends\n",uVar26 & 0xffffffff);
    fflush(*(FILE **)(this + 0x378));
  }
  return;
}

