
/* private: void __cdecl pme_SmpReducedEigenSolver::MultiplyDistilMassByV1ColumnBlock(int,double *
   __ptr64,int) __ptr64 */

void __thiscall
pme_SmpReducedEigenSolver::MultiplyDistilMassByV1ColumnBlock
          (pme_SmpReducedEigenSolver *this,int param_1,double *param_2,int param_3)

{
  double dVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  longlong lVar6;
  int *piVar7;
  double *pdVar8;
  double *pdVar9;
  ulonglong uVar10;
  longlong lVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  longlong lVar17;
  int iVar18;
  int iVar19;
  longlong lVar20;
  int iVar21;
  int iVar22;
  int local_res10 [2];
  double *local_res18;
  int local_res20;
  undefined1 local_118 [4];
  uint local_114;
  uint local_110;
  uint local_10c;
  uint local_108;
  uint local_104;
  uint local_100;
  int local_fc;
  int local_f8;
  int local_f4;
  int local_f0;
  uint local_ec;
  uint local_e8;
  int local_e4;
  uint local_e0;
  uint local_dc;
  int local_d8;
  int local_d4;
  int local_d0;
  uint local_cc;
  double *local_c8;
  uint local_c0;
  longlong local_b8;
  longlong local_b0;
  longlong local_a8;
  longlong local_a0;
  longlong local_98;
  int local_90;
  undefined8 local_88;
  undefined8 local_80;
  double *local_78;
  double *local_70;
  undefined8 local_68;
  undefined8 local_60 [4];
  
                    /* 0x124140  1867
                       ?MultiplyDistilMassByV1ColumnBlock@pme_SmpReducedEigenSolver@@AEAAXHPEANH@Z
                        */
  uVar15 = *(uint *)(this + 0x310);
  lVar6 = (longlong)param_1;
  lVar11 = lVar6 * 3;
  local_a8 = *(longlong *)(this + 0x368);
  iVar12 = *(int *)(local_a8 + lVar6 * 0x18);
  local_fc = *(int *)(this + 0x2d0);
  local_res18 = param_2;
  local_res20 = param_3;
  local_10c = uVar15;
  local_b0 = lVar11;
  local_f0 = NumberOfBlocks(iVar12,uVar15);
  local_cc = SizeOfLastBlock(iVar12,uVar15);
  memset(param_2,0,(longlong)local_fc * (longlong)iVar12 * 8);
  local_f4 = 0;
  if (0 < *(int *)(local_a8 + 4 + lVar6 * 0x18)) {
    local_b8 = 0;
    do {
      iVar18 = local_f4;
      local_114 = *(uint *)(local_b8 + *(longlong *)(local_a8 + 0x10 + lVar11 * 8));
      lVar6 = (longlong)*(int *)(local_b8 + *(longlong *)(local_a8 + 8 + lVar11 * 8));
      iVar12 = *(int *)(*(longlong *)(this + 0x2e0) + 0x28 + lVar6 * 0x30);
      local_res10[0] = *(int *)(*(longlong *)(this + 0x2e0) + 0x2c + lVar6 * 0x30);
      if (iVar12 != 0) {
        uVar2 = NumberOfBlocks(iVar12,uVar15);
        local_e8 = uVar2;
        uVar3 = SizeOfLastBlock(iVar12,uVar15);
        local_110 = 0;
        local_108 = 0;
        lVar11 = local_b0;
        local_104 = uVar3;
        if (0 < local_f0) {
          uVar14 = local_f0 - 1;
          iVar12 = local_f0;
          local_ec = uVar14;
          uVar16 = local_cc;
          do {
            uVar13 = uVar16;
            if (local_108 != uVar14) {
              uVar13 = uVar15;
            }
            local_f8 = 0;
            local_100 = 0;
            local_e0 = uVar13;
            if (0 < (int)uVar2) {
              do {
                iVar12 = local_f8;
                if (local_100 != uVar2 - 1) {
                  uVar3 = uVar15;
                }
                local_e4 = local_100 + local_114;
                local_dc = uVar3;
                local_c8 = pme_DmpBlockManager::AccessConstBlock
                                     (*(pme_DmpBlockManager **)(this + 0x360),local_e4,param_3,
                                      uVar3 * uVar13);
                if (0 < (int)uVar13) {
                  lVar6 = 0;
                  uVar10 = (ulonglong)local_e0;
                  lVar11 = (longlong)(int)uVar3;
                  local_d8 = local_res10[0] + local_f8;
                  iVar12 = local_110 * local_fc;
                  pdVar8 = local_c8;
                  do {
                    iVar18 = 0;
                    lVar20 = 0;
                    if (3 < lVar11) {
                      lVar17 = (lVar11 - 4U >> 2) + 1;
                      iVar18 = (int)lVar17 * 4;
                      lVar20 = lVar17 * 4;
                      pdVar9 = pdVar8;
                      iVar5 = local_d8 + iVar12;
                      do {
                        param_2[iVar5] = *pdVar9;
                        param_2[(longlong)iVar5 + 1] = pdVar9[1];
                        param_2[(longlong)iVar5 + 2] = pdVar9[2];
                        param_2[(longlong)iVar5 + 3] = pdVar9[3];
                        lVar17 = lVar17 + -1;
                        pdVar9 = pdVar9 + 4;
                        iVar5 = iVar5 + 4;
                      } while (lVar17 != 0);
                    }
                    if (lVar20 < lVar11) {
                      iVar18 = iVar12 + iVar18 + local_f8 + local_res10[0];
                      pdVar9 = local_c8 + lVar20 + lVar6;
                      lVar20 = lVar11 - lVar20;
                      do {
                        dVar1 = *pdVar9;
                        pdVar9 = pdVar9 + 1;
                        lVar17 = (longlong)iVar18;
                        iVar18 = iVar18 + 1;
                        param_2[lVar17] = dVar1;
                        lVar20 = lVar20 + -1;
                      } while (lVar20 != 0);
                    }
                    iVar12 = iVar12 + local_fc;
                    lVar6 = lVar6 + lVar11;
                    pdVar8 = pdVar8 + lVar11;
                    uVar10 = uVar10 - 1;
                  } while (uVar10 != 0);
                  local_c8 = (double *)0x0;
                  uVar15 = local_10c;
                  param_3 = local_res20;
                  iVar12 = local_f8;
                  uVar3 = local_dc;
                  uVar13 = local_e0;
                }
                pme_DmpBlockManager::ReleaseBlock
                          (*(pme_DmpBlockManager **)(this + 0x360),local_e4,param_3);
                local_f8 = iVar12 + uVar3;
                local_100 = local_100 + 1;
                uVar2 = local_e8;
                uVar3 = local_104;
                iVar12 = local_f0;
                uVar14 = local_ec;
                uVar16 = local_cc;
              } while ((int)local_100 < (int)local_e8);
            }
            local_110 = local_110 + uVar13;
            local_114 = local_114 + uVar2;
            local_108 = local_108 + 1;
            lVar11 = local_b0;
            iVar18 = local_f4;
          } while ((int)local_108 < iVar12);
        }
      }
      local_f4 = iVar18 + 1;
      local_b8 = local_b8 + 4;
    } while (local_f4 < *(int *)(local_a8 + 4 + lVar11 * 8));
  }
  local_f8 = 0;
  if (0 < *(int *)(this + 0x2cc)) {
    local_98 = 0;
    local_c8 = (double *)0x0;
    do {
      lVar11 = *(longlong *)(this + 0x2e0);
      pdVar8 = local_c8;
      lVar6 = local_98;
      iVar12 = local_f8;
      if (*(int *)(local_98 + 0x28 + lVar11) != 0) {
        iVar18 = *(int *)(local_98 + 0x14 + lVar11);
        local_e0 = 0;
        local_a0 = 0;
        if (0 < *(int *)(local_98 + 0x1c + lVar11)) {
          do {
            local_b8 = (longlong)iVar18 * 0x30;
            iVar5 = *(int *)(local_b8 + 0x28 + lVar11);
            if ((iVar5 == 0) ||
               (*(char *)(local_a0 +
                         *(longlong *)((longlong)pdVar8 + 0x10 + *(longlong *)(this + 0x340))) ==
                '\0')) {
              iVar18 = *(int *)(local_b8 + 0x14 + lVar11);
            }
            else {
              lVar11 = 0;
              iVar4 = *(int *)(local_a8 + 4 + local_b0 * 8);
              local_res10[0] = iVar5;
              if (0 < iVar4) {
                piVar7 = *(int **)(local_a8 + 8 + local_b0 * 8);
                do {
                  if (iVar18 == *piVar7) {
                    iVar12 = *(int *)(lVar6 + 0x28 + *(longlong *)(this + 0x2e0));
                    iVar4 = NumberOfBlocks(iVar12,uVar15);
                    local_f4 = iVar4;
                    iVar5 = NumberOfBlocks(iVar5,uVar15);
                    uVar3 = SizeOfLastBlock(iVar12,uVar15);
                    local_dc = uVar3;
                    uVar2 = SizeOfLastBlock(local_res10[0],uVar15);
                    local_ec = 0;
                    iVar18 = *(int *)(local_98 + 0x2c + *(longlong *)(this + 0x2e0));
                    uVar15 = *(uint *)(*(longlong *)(local_a8 + 0x10 + local_b0 * 8) + lVar11 * 4);
                    local_e8 = 0;
                    local_d8 = *(int *)(*(longlong *)
                                         ((longlong)local_c8 + 8 + *(longlong *)(this + 0x340)) +
                                       local_a0 * 4);
                    lVar6 = local_98;
                    iVar12 = local_f8;
                    local_104 = uVar15;
                    local_100 = uVar2;
                    local_e4 = iVar18;
                    if (0 < local_f0) {
                      local_c0 = local_f0 - 1;
                      uVar14 = local_10c;
                      do {
                        local_108 = local_cc;
                        if (local_e8 != local_c0) {
                          local_108 = uVar14;
                        }
                        local_d4 = 0;
                        local_d0 = 0;
                        uVar16 = local_ec;
                        local_104 = uVar15;
                        if (0 < iVar4) {
                          do {
                            iVar12 = local_f4;
                            local_114 = uVar3;
                            if (local_d0 != iVar4 + -1) {
                              local_114 = uVar14;
                            }
                            iVar19 = 0;
                            if (0 < iVar5) {
                              iVar21 = local_d8 + local_d0;
                              local_78 = param_2 + (int)(uVar16 * local_fc + local_d4 + iVar18);
                              iVar22 = local_res20;
                              do {
                                local_110 = uVar2;
                                if (iVar19 != iVar5 + -1) {
                                  local_110 = uVar14;
                                }
                                pdVar8 = pme_DmpBlockManager::AccessConstBlock
                                                   (*(pme_DmpBlockManager **)(this + 0x360),
                                                    uVar15 + iVar19,iVar22,local_110 * local_108);
                                pdVar9 = pme_DmpBlockManager::AccessConstBlock
                                                   (*(pme_DmpBlockManager **)(this + 0x348),iVar21,
                                                    local_res20,local_110 * local_114);
                                local_80 = 0x3ff0000000000000;
                                local_88 = 0x3ff0000000000000;
                                local_res10[0] = CONCAT31(local_res10[0]._1_3_,0x4e);
                                local_118[0] = 0x4e;
                                blac_dgemm(local_118,local_res10,&local_114,&local_108,&local_110,
                                           &local_88,pdVar9,&local_114,pdVar8,&local_110,&local_80,
                                           local_78,&local_fc);
                                iVar22 = local_res20;
                                pme_DmpBlockManager::ReleaseBlock
                                          (*(pme_DmpBlockManager **)(this + 0x360),uVar15 + iVar19,
                                           local_res20);
                                pme_DmpBlockManager::ReleaseBlock
                                          (*(pme_DmpBlockManager **)(this + 0x348),iVar21,iVar22);
                                iVar19 = iVar19 + 1;
                                iVar21 = iVar21 + iVar12;
                                param_2 = local_res18;
                                iVar18 = local_e4;
                                iVar4 = local_f4;
                                uVar3 = local_dc;
                                uVar2 = local_100;
                                uVar16 = local_ec;
                                uVar14 = local_10c;
                                uVar15 = local_104;
                              } while (iVar19 < iVar5);
                            }
                            local_d4 = local_d4 + local_114;
                            local_d0 = local_d0 + 1;
                          } while (local_d0 < iVar4);
                        }
                        local_ec = uVar16 + local_108;
                        local_e8 = local_e8 + 1;
                        uVar15 = uVar15 + iVar5;
                        lVar6 = local_98;
                        iVar12 = local_f8;
                        local_104 = uVar15;
                      } while ((int)local_e8 < local_f0);
                    }
                    break;
                  }
                  lVar11 = lVar11 + 1;
                  piVar7 = piVar7 + 1;
                } while (lVar11 < iVar4);
              }
              uVar15 = local_10c;
              lVar11 = 0;
              iVar18 = *(int *)(local_a8 + 4 + local_b0 * 8);
              if (0 < iVar18) {
                piVar7 = *(int **)(local_a8 + 8 + local_b0 * 8);
                do {
                  if (iVar12 == *piVar7) {
                    iVar12 = *(int *)(local_b8 + 0x28 + *(longlong *)(this + 0x2e0));
                    iVar18 = *(int *)(lVar6 + 0x28 + *(longlong *)(this + 0x2e0));
                    local_e4 = NumberOfBlocks(iVar12,local_10c);
                    iVar5 = NumberOfBlocks(iVar18,uVar15);
                    local_c0 = SizeOfLastBlock(iVar12,uVar15);
                    uVar3 = SizeOfLastBlock(iVar18,uVar15);
                    local_dc = 0;
                    local_ec = *(uint *)(local_b8 + 0x2c + *(longlong *)(this + 0x2e0));
                    local_110 = *(uint *)(*(longlong *)(local_a8 + 0x10 + local_b0 * 8) + lVar11 * 4
                                         );
                    local_d8 = 0;
                    iVar12 = *(int *)(*(longlong *)
                                       ((longlong)local_c8 + 8 + *(longlong *)(this + 0x340)) +
                                     local_a0 * 4);
                    local_80 = CONCAT44(local_80._4_4_,iVar12);
                    local_e8 = uVar3;
                    if (0 < local_f0) {
                      iVar18 = local_f0 + -1;
                      local_110 = local_110 - iVar12;
                      local_78 = (double *)CONCAT44(local_78._4_4_,iVar18);
                      do {
                        local_100 = local_cc;
                        if (local_d8 != iVar18) {
                          local_100 = uVar15;
                        }
                        local_d0 = 0;
                        local_d4 = 0;
                        uVar2 = local_dc;
                        if (0 < local_e4) {
                          iVar19 = -iVar5;
                          local_88 = CONCAT44(local_88._4_4_,local_e4 + -1);
                          iVar22 = -iVar12;
                          uVar14 = local_110;
                          uVar16 = local_ec;
                          iVar4 = local_e4 + -1;
                          iVar18 = iVar12;
                          local_90 = iVar19;
                          do {
                            local_104 = local_c0;
                            if (local_d4 != iVar4) {
                              local_104 = uVar15;
                            }
                            local_108 = uVar14;
                            local_f4 = iVar18;
                            if (0 < iVar5) {
                              local_70 = param_2 + (int)(uVar2 * local_fc + local_d0 + uVar16);
                              iVar12 = local_res20;
                              do {
                                local_114 = uVar3;
                                if (iVar22 + iVar18 != iVar5 + -1) {
                                  local_114 = uVar15;
                                }
                                pdVar8 = pme_DmpBlockManager::AccessConstBlock
                                                   (*(pme_DmpBlockManager **)(this + 0x360),
                                                    uVar14 + iVar18,iVar12,local_114 * local_100);
                                pdVar9 = pme_DmpBlockManager::AccessConstBlock
                                                   (*(pme_DmpBlockManager **)(this + 0x348),iVar18,
                                                    local_res20,local_114 * local_104);
                                local_68 = 0x3ff0000000000000;
                                local_60[0] = 0x3ff0000000000000;
                                local_res10[0] = CONCAT31(local_res10[0]._1_3_,0x4e);
                                local_118[0] = 0x54;
                                blac_dgemm(local_118,local_res10,&local_104,&local_100,&local_114,
                                           local_60,pdVar9,&local_114,pdVar8,&local_114,&local_68,
                                           local_70,&local_fc);
                                iVar12 = local_res20;
                                pme_DmpBlockManager::ReleaseBlock
                                          (*(pme_DmpBlockManager **)(this + 0x360),uVar14 + iVar18,
                                           local_res20);
                                pme_DmpBlockManager::ReleaseBlock
                                          (*(pme_DmpBlockManager **)(this + 0x348),iVar18,iVar12);
                                iVar18 = iVar18 + 1;
                                param_2 = local_res18;
                                uVar3 = local_e8;
                                uVar2 = local_dc;
                                uVar15 = local_10c;
                                uVar16 = local_ec;
                                iVar19 = local_90;
                              } while (iVar22 + iVar18 < iVar5);
                            }
                            local_d0 = local_d0 + local_104;
                            local_d4 = local_d4 + 1;
                            uVar14 = local_108 + iVar19;
                            iVar18 = local_f4 + iVar5;
                            iVar22 = iVar22 + iVar19;
                            iVar4 = (int)local_88;
                          } while (local_d4 < local_e4);
                          iVar12 = (int)local_80;
                          local_108 = uVar14;
                          local_f4 = iVar18;
                          iVar18 = (int)local_78;
                        }
                        local_dc = uVar2 + local_100;
                        local_d8 = local_d8 + 1;
                        local_110 = local_110 + iVar5;
                      } while (local_d8 < local_f0);
                    }
                    break;
                  }
                  lVar11 = lVar11 + 1;
                  piVar7 = piVar7 + 1;
                } while (lVar11 < iVar18);
              }
              lVar11 = *(longlong *)(this + 0x2e0);
              iVar18 = *(int *)(local_b8 + 0x14 + lVar11);
              pdVar8 = local_c8;
              lVar6 = local_98;
              iVar12 = local_f8;
            }
            local_e0 = local_e0 + 1;
            local_a0 = local_a0 + 1;
            uVar15 = local_10c;
          } while ((int)local_e0 < *(int *)(lVar6 + 0x1c + lVar11));
        }
      }
      local_f8 = iVar12 + 1;
      local_98 = lVar6 + 0x30;
      local_c8 = (double *)((longlong)pdVar8 + 0x18);
      uVar15 = local_10c;
    } while (local_f8 < *(int *)(this + 0x2cc));
  }
  return;
}

