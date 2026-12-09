// ===== 0x1800c1980  pme_DmpBlockAssembleNoaux =====

/* void __cdecl pme_DmpBlockAssembleNoaux(int,struct pme_DmpTargetBlock const & __ptr64,struct
   pme_DmpSource const * __ptr64 const,unsigned int,unsigned int,class SMAEqsPmeSmpOperatorManager *
   __ptr64,class pme_DmpBlockManager * __ptr64,struct pme_SourceAssemblyInfo * __ptr64,unsigned int
   * __ptr64,unsigned int * __ptr64,int) */

void __cdecl
pme_DmpBlockAssembleNoaux
          (int param_1,pme_DmpTargetBlock *param_2,pme_DmpSource *param_3,uint param_4,uint param_5,
          SMAEqsPmeSmpOperatorManager *param_6,pme_DmpBlockManager *param_7,
          pme_SourceAssemblyInfo *param_8,uint *param_9,uint *param_10,int param_11)

{
  longlong lVar1;
  bool bVar2;
  ulonglong uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  pme_SourceAssemblyInfo *ppVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  ulonglong uVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  ulonglong uVar18;
  double *_Dst;
  ulonglong uVar19;
  double *pdVar20;
  uint uVar21;
  int iVar22;
  uint local_148;
  int local_144;
  uint local_140;
  uint local_13c;
  uint local_138;
  uint local_134;
  double *local_130;
  double *local_128;
  uint local_120;
  int local_11c;
  uint local_118;
  uint local_114;
  undefined8 local_110;
  undefined1 local_108;
  uint local_104;
  ulonglong local_100;
  pme_SourceAssemblyInfo *local_f8;
  pme_SourceAssemblyInfo *local_f0;
  int local_e8;
  int local_e4;
  pme_SourceAssemblyInfo *local_e0;
  uint local_d8;
  uint local_d4;
  uint local_d0;
  ulonglong local_c8;
  int local_c0;
  uint local_bc;
  uint local_b8;
  int local_b4;
  longlong local_b0;
  uint local_a8;
  int local_a4;
  ulonglong local_a0;
  uint local_98;
  uint local_94;
  uint local_90;
  uint local_8c;
  pme_DmpSource *local_88;
  longlong local_80;
  double *local_78;
  longlong local_70;
  undefined8 local_68;
  pme_SourceAssemblyInfo *local_60;
  
                    /* 0xc1980  2944
                       ?pme_DmpBlockAssembleNoaux@@YAXHAEBUpme_DmpTargetBlock@@QEBUpme_DmpSource@@IIPEAVSMAEqsPmeSmpOperatorManager@@PEAVpme_DmpBlockManager@@PEAUpme_SourceAssemblyInfo@@PEAI5H@Z
                        */
  _Dst = *(double **)param_2;
  pdVar20 = *(double **)(param_2 + 8);
  uVar21 = *(uint *)(param_2 + 0x2c) & 1;
  local_144 = *(int *)(param_2 + 0x18);
  local_d0 = *(uint *)(param_2 + 0x2c) & 2;
  iVar4 = *(int *)(param_2 + 0x1c);
  uVar17 = *(uint *)(param_2 + 0x20);
  uVar9 = *(uint *)(param_2 + 0x24);
  uVar5 = (uint)(1 < local_d0);
  local_68 = 0;
  if (uVar21 == 0) {
    uVar14 = local_144 * iVar4;
  }
  else {
    uVar14 = ((local_144 - uVar5) + 1) * (local_144 - uVar5) >> 1;
  }
  local_140 = uVar5;
  local_138 = uVar9;
  local_130 = _Dst;
  local_118 = uVar17;
  local_104 = uVar21;
  local_e4 = iVar4;
  local_78 = pdVar20;
  memset(_Dst,0,(ulonglong)uVar14 << 3);
  local_114 = 0;
  if (param_4 != 0) {
    local_70 = 0;
    do {
      local_88 = param_3 + local_70 * 0x98;
      if (local_88[0x40] == (pme_DmpSource)0x0) {
        local_b0 = *(longlong *)(local_88 + 0x18);
        local_80 = *(longlong *)(local_88 + 0x10);
        lVar1 = *(longlong *)(local_88 + 0x20);
        uVar15 = local_144 + uVar17;
        uVar18 = (ulonglong)*(uint *)(param_2 + 0x10);
        uVar12 = (ulonglong)*(uint *)(param_2 + 0x14);
        uVar3 = (ulonglong)*(uint *)(lVar1 + 4 + uVar18 * 0xc);
        local_90 = *(uint *)(lVar1 + uVar12 * 0xc);
        uVar14 = *(uint *)(local_80 + uVar3 * 8);
        uVar21 = local_104;
        iVar4 = local_e4;
        if (uVar14 + 1 <= uVar15) {
          local_98 = *(uint *)(lVar1 + 4 + uVar12 * 0xc);
          uVar10 = *(uint *)(local_80 + (ulonglong)local_98 * 8);
          local_bc = local_e4 + uVar9;
          if (uVar10 + 1 <= local_bc) {
            local_b4 = uVar17 - uVar14;
            if (uVar17 <= uVar14) {
              local_b4 = (int)local_68;
            }
            local_a4 = uVar9 - uVar10;
            if (uVar9 <= uVar10) {
              local_a4 = 0;
            }
            local_94 = *(int *)(lVar1 + 8 + uVar12 * 0xc) + local_a4;
            local_d8 = *(uint *)(lVar1 + uVar18 * 0xc);
            local_e8 = *(int *)(lVar1 + 8 + uVar18 * 0xc) + local_b4;
            if (uVar14 < uVar15) {
              do {
                uVar18 = 0;
                local_a8 = local_d8 + 1;
                local_134 = 0;
                local_a0 = uVar18;
                if ((uint)uVar3 < *(uint *)(local_b0 + (ulonglong)local_a8 * 4)) {
                  do {
                    uVar5 = *(uint *)(local_80 + uVar3 * 8);
                    local_a0 = uVar18;
                    if (uVar15 <= uVar5) break;
                    iVar4 = uVar5 + local_b4;
                    uVar21 = *(int *)(local_80 + 4 + uVar3 * 8) - local_b4;
                    uVar5 = (uVar17 - iVar4) + local_144;
                    *(int *)(param_8 + uVar18 * 8) = iVar4;
                    if (uVar21 < uVar5) {
                      uVar5 = uVar21;
                    }
                    local_a0 = (ulonglong)((int)uVar18 + 1);
                    *(uint *)(param_8 + uVar18 * 8 + 4) = uVar5;
                    uVar5 = (int)uVar3 + 1;
                    uVar3 = (ulonglong)uVar5;
                    local_b4 = 0;
                    uVar18 = local_a0;
                  } while (uVar5 < *(uint *)(local_b0 + (ulonglong)local_a8 * 4));
                  local_134 = (uint)local_a0;
                  _Dst = local_130;
                  uVar5 = local_140;
                }
                uVar12 = (ulonglong)local_90;
                uVar18 = (ulonglong)local_98;
                local_148 = local_94;
                local_c0 = local_a4;
                local_60 = param_8 + local_a0 * 8;
                local_b8 = local_90;
                do {
                  uVar3 = local_c8;
                  uVar17 = local_148;
                  uVar19 = 0;
                  local_8c = (uint)uVar12;
                  iVar4 = 2;
                  if (local_d8 != local_8c) {
                    iVar4 = 0;
                  }
                  local_c8 = local_c8 & 0xffffffff00000000;
                  uVar12 = local_c8;
                  bVar2 = true;
                  local_110 = CONCAT44(local_110._4_4_,iVar4);
                  local_108 = 1;
                  local_c8._4_4_ = SUB84(uVar3,4);
                  if (iVar4 * local_104 == 0) {
                    uVar3 = uVar19;
                    if ((uint)uVar18 < *(uint *)(local_b0 + (ulonglong)(local_8c + 1) * 4)) {
                      do {
                        uVar5 = *(uint *)(local_80 + uVar18 * 8);
                        uVar3 = uVar19;
                        if (local_bc <= uVar5) break;
                        iVar7 = uVar5 + local_c0;
                        uVar21 = *(int *)(local_80 + 4 + uVar18 * 8) - local_c0;
                        uVar5 = (uVar9 - iVar7) + local_e4;
                        *(int *)(local_60 + uVar19 * 8) = iVar7;
                        if (uVar21 < uVar5) {
                          uVar5 = uVar21;
                        }
                        uVar3 = (ulonglong)((int)uVar19 + 1);
                        *(uint *)(local_60 + uVar19 * 8 + 4) = uVar5;
                        uVar5 = (int)uVar18 + 1;
                        uVar18 = (ulonglong)uVar5;
                        local_c0 = 0;
                        uVar19 = uVar3;
                      } while (uVar5 < *(uint *)(local_b0 + (ulonglong)(local_8c + 1) * 4));
                      local_c8 = CONCAT44(local_c8._4_4_,(int)uVar3);
                      _Dst = local_130;
                      uVar12 = local_c8;
                      uVar5 = local_140;
                    }
                    local_c8 = uVar12;
                    bVar2 = true;
                    local_f8 = local_60;
                  }
                  else {
                    local_f8 = param_8;
                    local_c8 = CONCAT44(local_c8._4_4_,local_134);
                    uVar3 = (ulonglong)local_134;
                    local_c0 = 0;
                    if (((local_134 == 1) && (*(int *)(param_8 + 4) == 1)) && (1 < local_d0)) {
                      bVar2 = false;
                    }
                  }
                  local_11c = param_1;
                  if (*(int *)(local_88 + 4) - 1U <= local_d8) {
                    local_11c = *(int *)local_88;
                  }
                  iVar7 = (int)uVar3;
                  if (((char)((*(double **)(local_88 + 0x28) != (double *)0x0) +
                             (*(double **)(local_88 + 0x30) != (double *)0x0)) == '\0') && (bVar2))
                  {
                    uVar9 = 0;
                    local_13c = 0;
                    local_d4 = (int)(local_a8 * local_d8) / 2 + *(int *)(local_88 + 100) + local_b8;
                    local_128 = pme_DmpBlockManager::AccessConstBlock(param_7,local_d4,param_11,0);
                    iVar4 = local_104 + iVar4;
                    if (iVar4 == 0) {
                      local_e0 = (pme_SourceAssemblyInfo *)CONCAT44(local_e0._4_4_,local_e8);
                      local_13c = 0;
                      local_148 = 0;
                      uVar18 = local_a0;
                      ppVar8 = param_8;
                      if (local_134 != 0) {
                        do {
                          iVar4 = *(int *)ppVar8;
                          uVar9 = *(uint *)(ppVar8 + 4);
                          uVar5 = 0;
                          if (uVar9 != 0) {
                            do {
                              uVar21 = uVar5 + 1;
                              param_9[uVar5 + local_148] = uVar5 + (iVar4 - local_118) + 1;
                              uVar5 = uVar21;
                            } while (uVar21 < uVar9);
                          }
                          local_148 = local_148 + uVar9;
                          uVar18 = uVar18 - 1;
                          ppVar8 = ppVar8 + 8;
                        } while (uVar18 != 0);
                      }
                      ppVar8 = local_f8;
                      if (iVar7 != 0) {
                        do {
                          iVar4 = *(int *)ppVar8;
                          uVar5 = 0;
                          uVar9 = *(uint *)(ppVar8 + 4);
                          if (uVar9 != 0) {
                            do {
                              uVar14 = local_13c + uVar5;
                              uVar21 = uVar5 + (iVar4 - local_138) + 1;
                              uVar5 = uVar5 + 1;
                              param_10[uVar14] = uVar21;
                            } while (uVar5 < uVar9);
                          }
                          local_13c = local_13c + uVar9;
                          uVar3 = uVar3 - 1;
                          ppVar8 = ppVar8 + 8;
                        } while (uVar3 != 0);
                      }
                      uVar9 = local_148 * local_13c;
                      local_110 = CONCAT44(local_110._4_4_,local_11c);
                      local_120 = uVar17;
                      assemblesquare((int *)&local_110,&local_144,(int *)&local_e0,(int *)&local_120
                                     ,(int *)&local_148,&local_13c,(longlong)param_9,
                                     (longlong)param_10,(longlong)local_128,(longlong)_Dst);
                    }
                    else if (iVar4 == 1) {
                      if (iVar7 != 0) {
                        do {
                          iVar4 = *(int *)local_f8;
                          local_120 = *(uint *)(local_f8 + 4);
                          local_e0 = (pme_SourceAssemblyInfo *)
                                     CONCAT44(local_e0._4_4_,iVar4 - local_138);
                          uVar18 = local_a0;
                          ppVar8 = param_8;
                          iVar7 = local_e8;
                          if (local_134 != 0) {
                            do {
                              uVar5 = *(uint *)(ppVar8 + 4);
                              iVar11 = (*(int *)ppVar8 - local_140) - local_118;
                              uVar9 = uVar9 + uVar5 * local_120;
                              if (local_120 != 0) {
                                iVar13 = (iVar4 - local_138) - uVar17;
                                uVar12 = (ulonglong)local_120;
                                do {
                                  iVar16 = iVar13 + uVar17;
                                  iVar16 = (local_144 - local_140) * iVar16 -
                                           ((uint)((iVar16 + 1) * iVar16) >> 1);
                                  uVar21 = 0;
                                  if (3 < uVar5) {
                                    uVar14 = iVar16 + iVar11;
                                    iVar22 = ((uVar17 * local_11c - iVar16) - iVar11) + iVar7;
                                    uVar21 = (uVar5 - 4 >> 2) + 1;
                                    uVar19 = (ulonglong)uVar21;
                                    uVar21 = uVar21 * 4;
                                    do {
                                      local_130[uVar14] =
                                           local_128[iVar22 + uVar14] + local_130[uVar14];
                                      local_130[uVar14 + 1] =
                                           local_128[iVar22 + 1 + uVar14] + local_130[uVar14 + 1];
                                      uVar15 = iVar22 + 3 + uVar14;
                                      local_130[uVar14 + 2] =
                                           local_128[iVar22 + 2 + uVar14] + local_130[uVar14 + 2];
                                      uVar10 = uVar14 + 3;
                                      uVar14 = uVar14 + 4;
                                      local_130[uVar10] = local_128[uVar15] + local_130[uVar10];
                                      uVar19 = uVar19 - 1;
                                    } while (uVar19 != 0);
                                  }
                                  if (uVar21 < uVar5) {
                                    uVar14 = uVar21 + iVar16 + iVar11;
                                    uVar19 = (ulonglong)(uVar5 - uVar21);
                                    do {
                                      local_130[uVar14] =
                                           local_128[((uVar17 * local_11c - iVar16) - iVar11) +
                                                     iVar7 + uVar14] + local_130[uVar14];
                                      uVar14 = uVar14 + 1;
                                      uVar19 = uVar19 - 1;
                                    } while (uVar19 != 0);
                                  }
                                  uVar17 = uVar17 + 1;
                                  uVar12 = uVar12 - 1;
                                } while (uVar12 != 0);
                                local_f0 = (pme_SourceAssemblyInfo *)0x0;
                                uVar17 = local_148;
                              }
                              uVar18 = uVar18 - 1;
                              ppVar8 = ppVar8 + 8;
                              iVar7 = iVar7 + uVar5;
                            } while (uVar18 != 0);
                            local_110 = 0;
                            local_13c = uVar9;
                          }
                          uVar17 = uVar17 + local_120;
                          local_f8 = local_f8 + 8;
                          uVar3 = uVar3 - 1;
                          local_148 = uVar17;
                        } while (uVar3 != 0);
                        local_100 = 0;
                      }
                    }
                    else if (iVar4 == 2) {
                      if (iVar7 != 0) {
                        local_110 = CONCAT44(local_110._4_4_,local_e8 - local_140);
                        do {
                          local_120 = *(uint *)(local_f8 + 4);
                          iVar7 = *(int *)local_f8 - local_138;
                          local_e0 = (pme_SourceAssemblyInfo *)CONCAT44(local_e0._4_4_,iVar7);
                          ppVar8 = param_8;
                          uVar18 = local_a0;
                          iVar4 = local_e8 - local_140;
                          if (local_134 != 0) {
                            do {
                              uVar17 = *(uint *)(ppVar8 + 4);
                              iVar11 = *(int *)ppVar8 - local_118;
                              local_13c = local_13c + uVar17 * local_120;
                              if (local_120 != 0) {
                                uVar12 = (ulonglong)local_120;
                                iVar13 = iVar7;
                                do {
                                  iVar16 = (local_148 - iVar7) + iVar13;
                                  uVar9 = 0;
                                  iVar16 = iVar16 * local_11c - ((uint)((iVar16 + 1) * iVar16) >> 1)
                                  ;
                                  if (3 < uVar17) {
                                    do {
                                      uVar21 = uVar9 + iVar4 + 1 + iVar16;
                                      uVar5 = iVar13 * local_144 + uVar9 + iVar11;
                                      local_130[uVar5] = local_128[uVar21 - 1] + local_130[uVar5];
                                      uVar5 = iVar13 * local_144 + 1 + uVar9 + iVar11;
                                      local_130[uVar5] = local_128[uVar21] + local_130[uVar5];
                                      uVar5 = iVar13 * local_144 + 2 + uVar9 + iVar11;
                                      local_130[uVar5] = local_128[uVar21 + 1] + local_130[uVar5];
                                      uVar5 = iVar13 * local_144 + 3 + uVar9 + iVar11;
                                      uVar9 = uVar9 + 4;
                                      local_130[uVar5] = local_128[uVar21 + 2] + local_130[uVar5];
                                      _Dst = local_130;
                                    } while (uVar9 < uVar17 - 3);
                                  }
                                  if (uVar9 < uVar17) {
                                    uVar5 = uVar9 + iVar16 + iVar4;
                                    do {
                                      uVar19 = (ulonglong)uVar5;
                                      uVar5 = uVar5 + 1;
                                      iVar16 = iVar13 * local_144 + uVar9;
                                      uVar9 = uVar9 + 1;
                                      uVar21 = iVar16 + iVar11;
                                      _Dst[uVar21] = local_128[uVar19] + _Dst[uVar21];
                                    } while (uVar9 < uVar17);
                                  }
                                  iVar13 = iVar13 + 1;
                                  uVar12 = uVar12 - 1;
                                } while (uVar12 != 0);
                                local_f0 = (pme_SourceAssemblyInfo *)0x0;
                              }
                              uVar18 = uVar18 - 1;
                              ppVar8 = ppVar8 + 8;
                              iVar4 = iVar4 + uVar17;
                            } while (uVar18 != 0);
                            local_100 = 0;
                          }
                          local_148 = local_148 + local_120;
                          local_f8 = local_f8 + 8;
                          uVar3 = uVar3 - 1;
                        } while (uVar3 != 0);
                        local_c8 = 0;
                        uVar9 = local_13c;
                      }
                    }
                    else if (iVar4 == 3) {
                      uVar18 = 0;
                      local_100 = local_100 & 0xffffffff00000000;
                      if (iVar7 != 0) {
                        do {
                          local_120 = *(uint *)(local_f8 + 4);
                          iVar4 = *(int *)local_f8 - local_138;
                          local_110 = CONCAT44(local_110._4_4_,iVar4);
                          uVar5 = (uint)uVar18;
                          if (uVar5 < local_134) {
                            local_f0 = param_8 + uVar18 * 8;
                            uVar12 = uVar18;
                            do {
                              iVar11 = (int)uVar12;
                              iVar7 = iVar4;
                              if (iVar11 != (int)uVar18) {
                                iVar7 = (*(int *)local_f0 - local_140) - local_118;
                              }
                              uVar21 = *(uint *)(local_f0 + 4);
                              uVar5 = uVar21 - local_140;
                              if (iVar11 == (int)uVar18) {
                                uVar14 = (uVar5 + 1) * uVar5 >> 1;
                                uVar21 = uVar5;
                              }
                              else {
                                uVar14 = local_120 * uVar21;
                              }
                              uVar9 = uVar9 + uVar14;
                              uVar5 = 0;
                              if (local_120 != 0) {
                                do {
                                  iVar13 = uVar5 + iVar4;
                                  iVar16 = local_148 + uVar5;
                                  iVar13 = (local_144 - local_140) * iVar13 -
                                           ((uint)((iVar13 + 1) * iVar13) >> 1);
                                  iVar16 = iVar16 * local_11c - ((uint)((iVar16 + 1) * iVar16) >> 1)
                                  ;
                                  local_e0 = (pme_SourceAssemblyInfo *)
                                             CONCAT44(local_e0._4_4_,iVar16);
                                  uVar14 = 0;
                                  if (iVar11 == (int)uVar18) {
                                    uVar14 = uVar5;
                                  }
                                  if (uVar14 < uVar21) {
                                    if (3 < uVar21 - uVar14) {
                                      iVar22 = ((iVar13 - iVar16) - uVar17) + iVar7;
                                      uVar10 = uVar14 + iVar16 + uVar17;
                                      uVar15 = ((uVar21 - uVar14) - 4 >> 2) + 1;
                                      uVar18 = (ulonglong)uVar15;
                                      uVar14 = uVar14 + uVar15 * 4;
                                      do {
                                        uVar15 = iVar22 + 1 + uVar10;
                                        local_130[iVar22 + uVar10] =
                                             local_128[uVar10] + local_130[iVar22 + uVar10];
                                        local_130[uVar15] =
                                             local_128[uVar10 + 1] + local_130[uVar15];
                                        uVar6 = iVar22 + 2 + uVar10;
                                        uVar15 = uVar10 + 3;
                                        local_130[uVar6] = local_128[uVar10 + 2] + local_130[uVar6];
                                        uVar6 = iVar22 + 3 + uVar10;
                                        uVar10 = uVar10 + 4;
                                        local_130[uVar6] = local_128[uVar15] + local_130[uVar6];
                                        uVar18 = uVar18 - 1;
                                        _Dst = local_130;
                                      } while (uVar18 != 0);
                                    }
                                    if (uVar14 < uVar21) {
                                      uVar14 = uVar14 + iVar16 + uVar17;
                                      do {
                                        uVar18 = (ulonglong)uVar14;
                                        uVar15 = uVar14 + ((iVar13 - iVar16) - uVar17) + iVar7;
                                        uVar14 = uVar14 + 1;
                                        _Dst[uVar15] = local_128[uVar18] + _Dst[uVar15];
                                      } while (uVar14 - (iVar16 + uVar17) < uVar21);
                                    }
                                  }
                                  uVar18 = local_100 & 0xffffffff;
                                  uVar5 = uVar5 + 1;
                                } while (uVar5 < local_120);
                              }
                              uVar5 = (uint)uVar18;
                              uVar17 = uVar17 + uVar21;
                              local_f0 = local_f0 + 8;
                              uVar12 = (ulonglong)(iVar11 + 1U);
                              local_13c = uVar9;
                            } while (iVar11 + 1U < local_134);
                          }
                          uVar5 = uVar5 + 1;
                          uVar18 = (ulonglong)uVar5;
                          uVar17 = local_148 + local_120;
                          local_100 = CONCAT44(local_100._4_4_,uVar5);
                          local_f8 = local_f8 + 8;
                          local_148 = uVar17;
                        } while (uVar5 < (uint)local_c8);
                      }
                    }
                    pme_DmpBlockManager::ReleaseBlock(param_7,local_d4,param_11);
                    pme_DmpBlockManager::SetUsedSize(param_7,local_d4,uVar9,param_11);
                    uVar5 = local_140;
                  }
                  else {
                    local_128 = *(double **)(local_88 + 0x28);
                    if (1 < local_d0) {
                      local_128 = *(double **)(local_88 + 0x30);
                    }
                    if (local_104 + iVar4 == 2) {
                      if (iVar7 != 0) {
                        iVar4 = local_e8 - uVar5;
                        local_e0 = (pme_SourceAssemblyInfo *)CONCAT44(local_e0._4_4_,iVar4);
                        do {
                          local_d4 = *(int *)local_f8 - local_138;
                          local_120 = *(uint *)(local_f8 + 4);
                          uVar18 = local_a0;
                          ppVar8 = param_8;
                          iVar7 = iVar4;
                          if (local_134 != 0) {
                            do {
                              uVar17 = *(uint *)(ppVar8 + 4);
                              iVar11 = *(int *)ppVar8 - local_118;
                              if (local_120 != 0) {
                                uVar12 = (ulonglong)local_120;
                                uVar9 = local_d4;
                                do {
                                  iVar13 = (local_148 - local_d4) + uVar9;
                                  iVar13 = iVar13 * local_11c - ((uint)((iVar13 + 1) * iVar13) >> 1)
                                  ;
                                  uVar5 = 0;
                                  if (3 < uVar17) {
                                    do {
                                      uVar21 = uVar5 + iVar7 + 1 + iVar13;
                                      uVar14 = uVar9 * local_144 + uVar5 + iVar11;
                                      local_130[uVar14] = local_128[uVar21 - 1] + local_130[uVar14];
                                      uVar14 = uVar9 * local_144 + 1 + uVar5 + iVar11;
                                      local_130[uVar14] = local_128[uVar21] + local_130[uVar14];
                                      uVar14 = uVar9 * local_144 + 2 + uVar5 + iVar11;
                                      local_130[uVar14] = local_128[uVar21 + 1] + local_130[uVar14];
                                      uVar14 = uVar9 * local_144 + 3 + uVar5 + iVar11;
                                      uVar5 = uVar5 + 4;
                                      local_130[uVar14] = local_128[uVar21 + 2] + local_130[uVar14];
                                      _Dst = local_130;
                                    } while (uVar5 < uVar17 - 3);
                                  }
                                  if (uVar5 < uVar17) {
                                    uVar21 = uVar5 + iVar13 + iVar7;
                                    do {
                                      uVar19 = (ulonglong)uVar21;
                                      uVar21 = uVar21 + 1;
                                      iVar13 = uVar9 * local_144 + uVar5;
                                      uVar5 = uVar5 + 1;
                                      uVar14 = iVar13 + iVar11;
                                      _Dst[uVar14] = local_128[uVar19] + _Dst[uVar14];
                                    } while (uVar5 < uVar17);
                                  }
                                  uVar9 = uVar9 + 1;
                                  uVar12 = uVar12 - 1;
                                } while (uVar12 != 0);
                                local_f0 = (pme_SourceAssemblyInfo *)0x0;
                              }
                              uVar18 = uVar18 - 1;
                              ppVar8 = ppVar8 + 8;
                              iVar7 = iVar7 + uVar17;
                            } while (uVar18 != 0);
                            local_110 = 0;
                          }
                          local_148 = local_148 + local_120;
                          local_f8 = local_f8 + 8;
                          uVar3 = uVar3 - 1;
                          local_100 = uVar3;
                          uVar5 = local_140;
                        } while (uVar3 != 0);
                      }
                    }
                    else if (local_104 + iVar4 == 3) {
                      local_100 = local_100 & 0xffffffff00000000;
                      uVar17 = 0;
                      if (iVar7 != 0) {
                        do {
                          local_d4 = *(uint *)(local_f8 + 4);
                          iVar4 = *(int *)local_f8 - local_138;
                          local_110 = CONCAT44(local_110._4_4_,iVar4);
                          if (uVar17 < local_134) {
                            local_e0 = param_8 + (ulonglong)uVar17 * 8;
                            uVar9 = uVar17;
                            uVar5 = local_148;
                            do {
                              iVar7 = iVar4;
                              if (uVar9 != uVar17) {
                                iVar7 = (*(int *)local_e0 - local_140) - local_118;
                              }
                              uVar14 = 0;
                              uVar21 = *(uint *)(local_e0 + 4) - local_140;
                              if (uVar9 != uVar17) {
                                uVar21 = *(uint *)(local_e0 + 4);
                              }
                              if (local_d4 != 0) {
                                local_120 = 0;
                                if (uVar9 == uVar17) {
                                  local_120 = 1 - local_140;
                                }
                                do {
                                  uVar15 = iVar4 + uVar14;
                                  iVar11 = local_148 + uVar14;
                                  iVar13 = (local_144 - local_140) * uVar15 -
                                           ((uVar15 + 1) * uVar15 >> 1);
                                  iVar11 = iVar11 * local_11c - ((uint)((iVar11 + 1) * iVar11) >> 1)
                                  ;
                                  if (local_120 != 0) {
                                    local_78[uVar15] =
                                         ABS(local_128[iVar11 + uVar14 + uVar5]) + local_78[uVar15];
                                  }
                                  uVar15 = 0;
                                  if (uVar9 == uVar17) {
                                    uVar15 = uVar14;
                                  }
                                  if (uVar15 < uVar21) {
                                    if (3 < uVar21 - uVar15) {
                                      iVar16 = ((iVar13 - iVar11) - uVar5) + iVar7;
                                      uVar10 = uVar15 + iVar11 + uVar5;
                                      uVar17 = ((uVar21 - uVar15) - 4 >> 2) + 1;
                                      local_f0 = (pme_SourceAssemblyInfo *)(ulonglong)uVar17;
                                      uVar15 = uVar15 + uVar17 * 4;
                                      do {
                                        uVar17 = iVar16 + 1 + uVar10;
                                        local_130[iVar16 + uVar10] =
                                             local_128[uVar10] + local_130[iVar16 + uVar10];
                                        local_130[uVar17] =
                                             local_128[uVar10 + 1] + local_130[uVar17];
                                        uVar6 = iVar16 + 2 + uVar10;
                                        uVar17 = uVar10 + 3;
                                        local_130[uVar6] = local_128[uVar10 + 2] + local_130[uVar6];
                                        uVar6 = iVar16 + 3 + uVar10;
                                        uVar10 = uVar10 + 4;
                                        local_f0 = (pme_SourceAssemblyInfo *)
                                                   ((longlong)local_f0 - 1);
                                        local_130[uVar6] = local_128[uVar17] + local_130[uVar6];
                                      } while (local_f0 != (pme_SourceAssemblyInfo *)0x0);
                                      local_f0 = (pme_SourceAssemblyInfo *)0x0;
                                      uVar17 = (uint)local_100;
                                    }
                                    if (uVar15 < uVar21) {
                                      uVar15 = uVar15 + iVar11 + uVar5;
                                      do {
                                        uVar18 = (ulonglong)uVar15;
                                        uVar10 = uVar15 + ((iVar13 - iVar11) - uVar5) + iVar7;
                                        uVar15 = uVar15 + 1;
                                        local_130[uVar10] = local_128[uVar18] + local_130[uVar10];
                                      } while (uVar15 - (iVar11 + uVar5) < uVar21);
                                    }
                                  }
                                  uVar14 = uVar14 + 1;
                                } while (uVar14 < local_d4);
                              }
                              uVar5 = uVar5 + uVar21;
                              local_e0 = local_e0 + 8;
                              uVar9 = uVar9 + 1;
                            } while (uVar9 < local_134);
                            uVar3 = local_c8 & 0xffffffff;
                          }
                          uVar17 = uVar17 + 1;
                          local_148 = local_148 + local_d4;
                          local_f8 = local_f8 + 8;
                          local_100 = CONCAT44(local_100._4_4_,uVar17);
                          uVar5 = local_140;
                        } while (uVar17 < (uint)uVar3);
                      }
                    }
                  }
                  local_b8 = local_b8 + 1;
                  uVar12 = (ulonglong)local_b8;
                  uVar18 = (ulonglong)*(uint *)(local_b0 + uVar12 * 4);
                  local_148 = 0;
                  _Dst = local_130;
                  uVar9 = local_138;
                } while (local_d8 != local_8c && *(uint *)(local_80 + uVar18 * 8) < local_bc);
                uVar15 = local_144 + local_118;
                local_d8 = local_a8;
                uVar3 = (ulonglong)*(uint *)(local_b0 + (ulonglong)local_a8 * 4);
                local_e8 = 0;
                pdVar20 = local_78;
                uVar21 = local_104;
                iVar4 = local_e4;
                uVar17 = local_118;
              } while (*(uint *)(local_80 + uVar3 * 8) < uVar15);
            }
          }
        }
      }
      else if (*(int *)(param_2 + 0x30) == 0) {
        iVar7 = *(int *)(param_2 + 0x10);
        iVar11 = ((uint)((iVar7 + 1) * iVar7) >> 1) + *(int *)(param_2 + 0x14);
        if (uVar21 * 3 == 0) {
          iVar7 = -iVar4;
          if (local_d0 < 2) {
            iVar7 = iVar4;
          }
          SMAEqsPmeSmpOperatorManager::AssembleSolverBlock
                    (param_6,param_5,iVar11,iVar7,local_144,_Dst,param_11);
        }
        else if (uVar21 * 3 == 3) {
          iVar13 = -iVar4;
          if (local_d0 < 2) {
            iVar13 = iVar4;
          }
          SMAEqsPmeSmpOperatorManager::AssembleSolverTriangle
                    (param_6,param_5,iVar11,iVar7,iVar13,_Dst,pdVar20,param_11);
        }
      }
      local_114 = local_114 + 1;
      local_70 = local_70 + 1;
    } while (local_114 < param_4);
  }
  return;
}

