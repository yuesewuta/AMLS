// ===== 0x1800c5ea0  pme_DmpBlockAssembleShiftNoaux =====

/* void __cdecl pme_DmpBlockAssembleShiftNoaux(double,int,struct pme_DmpTargetBlockShift const &
   __ptr64,struct pme_DmpSource const * __ptr64 const,unsigned int,unsigned int,class
   SMAEqsPmeSmpOperatorManager * __ptr64,class SMAEqsPmeSmpOperatorManager * __ptr64,class
   pme_DmpBlockManager * __ptr64,class pme_DmpBlockManager * __ptr64,struct pme_SourceAssemblyInfo *
   __ptr64,unsigned int * __ptr64,unsigned int * __ptr64,int) */

void __cdecl
pme_DmpBlockAssembleShiftNoaux
          (double param_1,int param_2,pme_DmpTargetBlockShift *param_3,pme_DmpSource *param_4,
          uint param_5,uint param_6,SMAEqsPmeSmpOperatorManager *param_7,
          SMAEqsPmeSmpOperatorManager *param_8,pme_DmpBlockManager *param_9,
          pme_DmpBlockManager *param_10,pme_SourceAssemblyInfo *param_11,uint *param_12,
          uint *param_13,int param_14)

{
  longlong lVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  double *pdVar5;
  double *pdVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  ulonglong uVar12;
  size_t _Size;
  pme_SourceAssemblyInfo *ppVar13;
  int iVar14;
  uint uVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  uint uVar19;
  int iVar20;
  double *_Dst;
  double *_Dst_00;
  int iVar21;
  double *_Dst_01;
  double local_res8;
  uint local_res10;
  pme_DmpTargetBlockShift *local_res18;
  pme_DmpSource *local_res20;
  int local_188;
  uint local_184;
  uint local_180;
  uint local_17c;
  uint local_178;
  uint local_174;
  uint local_170;
  ulonglong local_168;
  int local_160;
  undefined1 local_15c;
  uint local_158;
  int local_154;
  ulonglong local_150;
  uint local_148;
  uint local_144;
  uint local_140;
  undefined8 local_138;
  pme_SourceAssemblyInfo *local_130;
  uint local_128;
  double *local_120;
  uint local_118;
  uint local_114;
  uint local_110;
  int local_10c;
  pme_SourceAssemblyInfo *local_108;
  pme_SourceAssemblyInfo *local_100;
  int local_f8;
  uint local_f4;
  int local_f0;
  uint local_ec;
  uint local_e8;
  int local_e4;
  uint local_e0;
  uint local_dc;
  longlong local_d8;
  uint local_d0;
  uint local_cc;
  uint local_c8;
  int local_c4;
  uint local_c0;
  ulonglong local_b8;
  longlong local_b0;
  double *local_a8;
  double *local_a0;
  double *local_98;
  ulonglong local_90;
  ulonglong local_88;
  longlong local_80;
  double *local_78;
  double *local_70;
  undefined8 local_68;
  pme_DmpSource *local_60;
  pme_SourceAssemblyInfo *local_58;
  
                    /* 0xc5ea0  2948
                       ?pme_DmpBlockAssembleShiftNoaux@@YAXNHAEBUpme_DmpTargetBlockShift@@QEBUpme_DmpSource@@IIPEAVSMAEqsPmeSmpOperatorManager@@2PEAVpme_DmpBlockManager@@3PEAUpme_SourceAssemblyInfo@@PEAI5H@Z
                        */
  local_188 = *(int *)(param_3 + 0x38);
  local_10c = *(int *)(param_3 + 0x3c);
  uVar19 = *(uint *)(param_3 + 0x40);
  uVar9 = *(uint *)(param_3 + 0x44);
  _Dst_00 = *(double **)param_3;
  local_f4 = *(uint *)(param_3 + 0x4c) & 2;
  _Dst_01 = *(double **)(param_3 + 8);
  local_ec = *(uint *)(param_3 + 0x4c) & 1;
  _Dst = *(double **)(param_3 + 0x10);
  local_78 = *(double **)(param_3 + 0x18);
  local_70 = *(double **)(param_3 + 0x20);
  local_a8 = *(double **)(param_3 + 0x28);
  local_68 = 0;
  local_148 = (uint)(1 < local_f4);
  if (local_ec == 0) {
    uVar7 = local_188 * local_10c;
  }
  else {
    uVar7 = ((local_188 - local_148) + 1) * (local_188 - local_148) >> 1;
  }
  _Size = (ulonglong)uVar7 << 3;
  local_res8 = param_1;
  local_res10 = param_2;
  local_res18 = param_3;
  local_res20 = param_4;
  local_170 = uVar19;
  local_158 = uVar9;
  local_120 = _Dst_01;
  local_a0 = _Dst;
  local_98 = _Dst_00;
  memset(_Dst_00,0,_Size);
  memset(_Dst_01,0,_Size);
  memset(_Dst,0,_Size);
  local_dc = 0;
  if (param_5 != 0) {
    local_80 = 0;
    iVar21 = local_188;
    do {
      local_60 = local_res20 + local_80 * 0x98;
      if (local_60[0x40] == (pme_DmpSource)0x0) {
        uVar7 = uVar19 + iVar21;
        local_d8 = *(longlong *)(local_60 + 0x18);
        local_b0 = *(longlong *)(local_60 + 0x10);
        lVar1 = *(longlong *)(local_60 + 0x20);
        uVar18 = (ulonglong)*(uint *)(local_res18 + 0x30);
        uVar12 = (ulonglong)*(uint *)(local_res18 + 0x34);
        uVar17 = (ulonglong)*(uint *)(lVar1 + 4 + uVar18 * 0xc);
        local_c8 = *(uint *)(lVar1 + uVar12 * 0xc);
        uVar15 = *(uint *)(local_b0 + uVar17 * 8);
        if (uVar15 + 1 <= uVar7) {
          local_d0 = *(uint *)(lVar1 + 4 + uVar12 * 0xc);
          uVar3 = *(uint *)(local_b0 + (ulonglong)local_d0 * 8);
          local_e8 = local_10c + uVar9;
          if (uVar3 + 1 <= local_e8) {
            local_f8 = uVar19 - uVar15;
            if (uVar19 <= uVar15) {
              local_f8 = (int)local_68;
            }
            local_e4 = uVar9 - uVar3;
            if (uVar9 <= uVar3) {
              local_e4 = 0;
            }
            local_114 = *(uint *)(lVar1 + uVar18 * 0xc);
            local_cc = *(int *)(lVar1 + 8 + uVar12 * 0xc) + local_e4;
            local_110 = *(int *)(lVar1 + 8 + uVar18 * 0xc) + local_f8;
            if (uVar15 < uVar7) {
              do {
                local_e0 = local_114 + 1;
                local_88 = (ulonglong)local_e0;
                uVar18 = 0;
                local_174 = 0;
                if ((uint)uVar17 < *(uint *)(local_d8 + local_88 * 4)) {
                  do {
                    uVar9 = *(uint *)(local_b0 + uVar17 * 8);
                    _Dst = local_a0;
                    _Dst_00 = local_98;
                    _Dst_01 = local_120;
                    if (uVar7 <= uVar9) break;
                    iVar8 = uVar9 + local_f8;
                    uVar15 = *(int *)(local_b0 + 4 + uVar17 * 8) - local_f8;
                    local_f8 = 0;
                    uVar9 = (uVar19 - iVar8) + iVar21;
                    *(int *)(param_11 + (ulonglong)local_174 * 8) = iVar8;
                    if (uVar15 < uVar9) {
                      uVar9 = uVar15;
                    }
                    uVar15 = (int)uVar17 + 1;
                    uVar17 = (ulonglong)uVar15;
                    *(uint *)(param_11 + (ulonglong)local_174 * 8 + 4) = uVar9;
                    local_174 = local_174 + 1;
                    uVar18 = (ulonglong)local_174;
                  } while (uVar15 < *(uint *)(local_d8 + (ulonglong)local_e0 * 4));
                }
                uVar17 = (ulonglong)local_c8;
                uVar12 = (ulonglong)local_d0;
                local_f0 = local_e4;
                local_180 = local_cc;
                local_118 = local_c8;
                local_58 = param_11 + uVar18 * 8;
                local_b8 = uVar18;
                do {
                  uVar16 = local_168;
                  uVar19 = local_180;
                  local_c0 = (uint)uVar17;
                  uVar9 = 0;
                  local_168 = local_168 & 0xffffffff00000000;
                  uVar17 = local_168;
                  local_160 = 2;
                  if (local_114 != local_c0) {
                    local_160 = 0;
                  }
                  bVar2 = true;
                  local_15c = 1;
                  local_168._4_4_ = SUB84(uVar16,4);
                  if (local_160 * local_ec == 0) {
                    if ((uint)uVar12 < *(uint *)(local_d8 + (ulonglong)(local_c0 + 1) * 4)) {
                      do {
                        uVar7 = *(uint *)(local_b0 + uVar12 * 8);
                        if (local_e8 <= uVar7) break;
                        iVar21 = uVar7 + local_f0;
                        uVar15 = *(int *)(local_b0 + 4 + uVar12 * 8) - local_f0;
                        uVar18 = (ulonglong)uVar9;
                        uVar7 = (local_158 - iVar21) + local_10c;
                        *(int *)(local_58 + uVar18 * 8) = iVar21;
                        if (uVar15 < uVar7) {
                          uVar7 = uVar15;
                        }
                        uVar9 = uVar9 + 1;
                        *(uint *)(local_58 + uVar18 * 8 + 4) = uVar7;
                        uVar7 = (int)uVar12 + 1;
                        uVar12 = (ulonglong)uVar7;
                        local_f0 = 0;
                      } while (uVar7 < *(uint *)(local_d8 + (ulonglong)(local_c0 + 1) * 4));
                      local_168 = CONCAT44(local_168._4_4_,uVar9);
                      _Dst = local_a0;
                      _Dst_00 = local_98;
                      _Dst_01 = local_120;
                      iVar21 = local_188;
                      uVar17 = local_168;
                    }
                    local_168 = uVar17;
                    bVar2 = true;
                    uVar9 = local_118;
                    local_130 = local_58;
                  }
                  else {
                    local_130 = param_11;
                    local_168 = CONCAT44(local_168._4_4_,(int)uVar18);
                    local_f0 = 0;
                    uVar9 = local_c0;
                    if ((((int)uVar18 == 1) && (*(int *)(param_11 + 4) == 1)) && (1 < local_f4)) {
                      bVar2 = false;
                    }
                  }
                  local_144 = local_res10;
                  if (*(uint *)(local_60 + 4) - 1 <= local_114) {
                    local_144 = *(uint *)local_60;
                  }
                  if (((char)((*(longlong *)(local_60 + 0x30) != 0) +
                             (*(longlong *)(local_60 + 0x28) != 0)) == '\0') && (bVar2)) {
                    uVar7 = 0;
                    local_184 = 0;
                    iVar21 = (int)(local_114 * local_e0) / 2 + *(uint *)(local_60 + 100) + uVar9;
                    local_c4 = iVar21;
                    pdVar5 = pme_DmpBlockManager::AccessConstBlock(param_9,iVar21,param_14,0);
                    pdVar6 = pme_DmpBlockManager::AccessConstBlock(param_10,iVar21,param_14,0);
                    uVar9 = local_144;
                    iVar21 = local_160 + local_ec;
                    if (iVar21 == 0) {
                      local_150 = CONCAT44(local_150._4_4_,local_110);
                      local_138 = CONCAT44(local_138._4_4_,uVar19);
                      local_180 = 0;
                      local_184 = 0;
                      uVar18 = local_b8;
                      ppVar13 = param_11;
                      if (local_174 != 0) {
                        do {
                          uVar7 = 0;
                          iVar21 = *(int *)ppVar13;
                          uVar19 = *(uint *)(ppVar13 + 4);
                          if (uVar19 != 0) {
                            do {
                              uVar15 = uVar7 + local_184;
                              uVar3 = uVar7 + (iVar21 - local_170) + 1;
                              uVar7 = uVar7 + 1;
                              param_12[uVar15] = uVar3;
                            } while (uVar7 < uVar19);
                          }
                          local_184 = local_184 + uVar19;
                          uVar18 = uVar18 - 1;
                          ppVar13 = ppVar13 + 8;
                          _Dst_01 = local_120;
                        } while (uVar18 != 0);
                      }
                      if ((uint)local_168 != 0) {
                        uVar18 = local_168 & 0xffffffff;
                        ppVar13 = local_130;
                        do {
                          uVar7 = 0;
                          iVar21 = *(int *)ppVar13;
                          uVar19 = *(uint *)(ppVar13 + 4);
                          if (uVar19 != 0) {
                            do {
                              uVar15 = local_180 + uVar7;
                              uVar3 = uVar7 + (iVar21 - local_158) + 1;
                              uVar7 = uVar7 + 1;
                              param_13[uVar15] = uVar3;
                            } while (uVar7 < uVar19);
                          }
                          local_180 = local_180 + uVar19;
                          ppVar13 = ppVar13 + 8;
                          uVar18 = uVar18 - 1;
                        } while (uVar18 != 0);
                      }
                      uVar7 = local_184 * local_180;
                      local_178 = local_144;
                      assemblesquare((int *)&local_178,&local_188,(int *)&local_150,
                                     (int *)&local_138,(int *)&local_184,&local_180,
                                     (longlong)param_12,(longlong)param_13,(longlong)pdVar5,
                                     (longlong)_Dst_00);
                      local_178 = uVar9;
                      assemblesquare((int *)&local_178,&local_188,(int *)&local_150,
                                     (int *)&local_138,(int *)&local_184,&local_180,
                                     (longlong)param_12,(longlong)param_13,(longlong)pdVar6,
                                     (longlong)_Dst_01);
                      local_178 = uVar9;
                      assembleshiftedsquare
                                ((int *)&local_178,&local_188,(int *)&local_150,(int *)&local_138,
                                 (int *)&local_184,&local_180,(longlong)param_12,(longlong)param_13,
                                 (longlong)pdVar5,(longlong)pdVar6,&local_res8,(longlong)_Dst);
                    }
                    else if (iVar21 == 1) {
                      uVar18 = local_168 & 0xffffffff;
                      if ((uint)local_168 != 0) {
                        do {
                          local_90 = uVar18;
                          local_178 = *(int *)local_130 - local_158;
                          uVar9 = *(uint *)(local_130 + 4);
                          local_138 = CONCAT44(local_138._4_4_,uVar9);
                          local_17c = local_110;
                          ppVar13 = param_11;
                          uVar18 = local_b8;
                          if (local_174 != 0) {
                            do {
                              uVar12 = (ulonglong)uVar9;
                              uVar15 = *(uint *)(ppVar13 + 4);
                              iVar21 = (*(int *)ppVar13 - local_148) - local_170;
                              uVar7 = uVar7 + uVar15 * uVar9;
                              if (uVar9 != 0) {
                                local_140 = local_178 - uVar19;
                                do {
                                  iVar8 = local_140 + uVar19;
                                  iVar8 = (local_188 - local_148) * iVar8 -
                                          ((uint)((iVar8 + 1) * iVar8) >> 1);
                                  uVar3 = 0;
                                  if (3 < uVar15) {
                                    local_184 = iVar8 + iVar21;
                                    local_160 = local_17c + ((uVar19 * local_144 - iVar8) - iVar21);
                                    local_154 = local_160 + 1;
                                    local_128 = local_160 + 2;
                                    uVar3 = (uVar15 - 4 >> 2) + 1;
                                    local_100 = (pme_SourceAssemblyInfo *)(ulonglong)uVar3;
                                    uVar3 = uVar3 * 4;
                                    do {
                                      uVar4 = local_184 + local_160;
                                      _Dst_00[local_184] = _Dst_00[local_184] + pdVar5[uVar4];
                                      _Dst_01[local_184] = pdVar6[uVar4] + _Dst_01[local_184];
                                      _Dst[local_184] =
                                           local_res8 * pdVar6[uVar4] + pdVar5[uVar4] +
                                           _Dst[local_184];
                                      uVar10 = local_184 + local_154;
                                      uVar4 = local_184 + 1;
                                      _Dst_00[uVar4] = pdVar5[uVar10] + _Dst_00[uVar4];
                                      _Dst_01[uVar4] = pdVar6[uVar10] + _Dst_01[uVar4];
                                      uVar11 = local_128 + local_184;
                                      _Dst[uVar4] = local_res8 * pdVar6[uVar10] + pdVar5[uVar10] +
                                                    _Dst[uVar4];
                                      uVar4 = local_184 + 2;
                                      _Dst_00[uVar4] = pdVar5[uVar11] + _Dst_00[uVar4];
                                      _Dst_01[uVar4] = pdVar6[uVar11] + _Dst_01[uVar4];
                                      uVar10 = local_160 + 3 + local_184;
                                      _Dst[uVar4] = local_res8 * pdVar6[uVar11] + pdVar5[uVar11] +
                                                    _Dst[uVar4];
                                      uVar4 = local_184 + 3;
                                      _Dst_00[uVar4] = _Dst_00[uVar4] + pdVar5[uVar10];
                                      _Dst_01[uVar4] = _Dst_01[uVar4] + pdVar6[uVar10];
                                      local_184 = local_184 + 4;
                                      local_100 = (pme_SourceAssemblyInfo *)
                                                  ((longlong)local_100 - 1);
                                      _Dst[uVar4] = local_res8 * pdVar6[uVar10] + pdVar5[uVar10] +
                                                    _Dst[uVar4];
                                    } while (local_100 != (pme_SourceAssemblyInfo *)0x0);
                                    local_100 = (pme_SourceAssemblyInfo *)0x0;
                                  }
                                  if (uVar3 < uVar15) {
                                    uVar4 = uVar3 + iVar8 + iVar21;
                                    local_154 = local_17c + ((uVar19 * local_144 - iVar8) - iVar21);
                                    uVar17 = (ulonglong)(uVar15 - uVar3);
                                    do {
                                      uVar3 = local_154 + uVar4;
                                      _Dst_00[uVar4] = _Dst_00[uVar4] + pdVar5[uVar3];
                                      _Dst_01[uVar4] = pdVar6[uVar3] + _Dst_01[uVar4];
                                      _Dst[uVar4] = local_res8 * pdVar6[uVar3] + pdVar5[uVar3] +
                                                    _Dst[uVar4];
                                      uVar4 = uVar4 + 1;
                                      uVar17 = uVar17 - 1;
                                    } while (uVar17 != 0);
                                  }
                                  uVar19 = uVar19 + 1;
                                  uVar12 = uVar12 - 1;
                                } while (uVar12 != 0);
                                local_150 = 0;
                                uVar19 = local_180;
                              }
                              local_17c = local_17c + uVar15;
                              local_108 = ppVar13 + 8;
                              uVar18 = uVar18 - 1;
                              ppVar13 = local_108;
                            } while (uVar18 != 0);
                            local_168 = 0;
                          }
                          uVar19 = uVar19 + uVar9;
                          local_130 = local_130 + 8;
                          local_180 = uVar19;
                          uVar18 = local_90 - 1;
                        } while (local_90 - 1 != 0);
                        local_90 = 0;
                      }
                    }
                    else if (iVar21 == 2) {
                      if ((uint)local_168 != 0) {
                        local_140 = local_110 - local_148;
                        local_150 = local_168 & 0xffffffff;
                        do {
                          local_160 = *(int *)local_130 - local_158;
                          local_128 = *(uint *)(local_130 + 4);
                          ppVar13 = param_11;
                          uVar18 = local_b8;
                          local_17c = local_140;
                          if (local_174 != 0) {
                            do {
                              uVar12 = (ulonglong)local_128;
                              uVar19 = *(uint *)(ppVar13 + 4);
                              iVar21 = *(uint *)ppVar13 - local_170;
                              local_168 = CONCAT44(local_168._4_4_,iVar21);
                              uVar7 = uVar7 + uVar19 * local_128;
                              if (local_128 != 0) {
                                local_154 = local_180 - local_160;
                                iVar8 = local_160;
                                do {
                                  iVar14 = local_154 + iVar8;
                                  iVar14 = iVar14 * local_144 - ((uint)((iVar14 + 1) * iVar14) >> 1)
                                  ;
                                  uVar9 = 0;
                                  if (3 < uVar19) {
                                    local_178 = local_17c + 3 + iVar14;
                                    do {
                                      uVar15 = local_178 + uVar9;
                                      uVar4 = iVar8 * local_188 + uVar9 + iVar21;
                                      uVar10 = uVar15 - 2;
                                      uVar3 = uVar15 - 3;
                                      _Dst_00[uVar4] = pdVar5[uVar3] + _Dst_00[uVar4];
                                      uVar4 = iVar8 * local_188 + uVar9 + iVar21;
                                      _Dst_01[uVar4] = pdVar6[uVar3] + _Dst_01[uVar4];
                                      uVar4 = iVar8 * local_188 + uVar9 + iVar21;
                                      _Dst[uVar4] = local_res8 * pdVar6[uVar3] + pdVar5[uVar3] +
                                                    _Dst[uVar4];
                                      uVar3 = iVar8 * local_188 + uVar9 + iVar21 + 1;
                                      _Dst_00[uVar3] = _Dst_00[uVar3] + pdVar5[uVar10];
                                      uVar3 = iVar8 * local_188 + uVar9 + iVar21 + 1;
                                      _Dst_01[uVar3] = _Dst_01[uVar3] + pdVar6[uVar10];
                                      uVar3 = iVar8 * local_188 + uVar9 + iVar21 + 1;
                                      _Dst[uVar3] = local_res8 * pdVar6[uVar10] + pdVar5[uVar10] +
                                                    _Dst[uVar3];
                                      uVar4 = iVar21 + 2 + iVar8 * local_188 + uVar9;
                                      uVar3 = uVar15 - 1;
                                      _Dst_00[uVar4] = _Dst_00[uVar4] + pdVar5[uVar3];
                                      uVar4 = iVar8 * local_188 + 2 + uVar9 + iVar21;
                                      _Dst_01[uVar4] = _Dst_01[uVar4] + pdVar6[uVar3];
                                      uVar4 = iVar8 * local_188 + 2 + uVar9 + iVar21;
                                      _Dst[uVar4] = local_res8 * pdVar6[uVar3] + pdVar5[uVar3] +
                                                    _Dst[uVar4];
                                      uVar3 = iVar8 * local_188 + 3 + uVar9 + iVar21;
                                      _Dst_00[uVar3] = pdVar5[uVar15] + _Dst_00[uVar3];
                                      uVar3 = iVar8 * local_188 + 3 + uVar9 + iVar21;
                                      _Dst_01[uVar3] = pdVar6[uVar15] + _Dst_01[uVar3];
                                      iVar20 = iVar8 * local_188 + 3 + uVar9;
                                      uVar9 = uVar9 + 4;
                                      uVar3 = iVar20 + iVar21;
                                      _Dst[uVar3] = local_res8 * pdVar6[uVar15] + pdVar5[uVar15] +
                                                    _Dst[uVar3];
                                    } while (uVar9 < uVar19 - 3);
                                  }
                                  if (uVar9 < uVar19) {
                                    uVar15 = uVar9 + iVar14 + local_17c;
                                    do {
                                      uVar3 = iVar8 * local_188 + uVar9 + iVar21;
                                      _Dst_00[uVar3] = _Dst_00[uVar3] + pdVar5[uVar15];
                                      uVar3 = iVar8 * local_188 + uVar9 + iVar21;
                                      _Dst_01[uVar3] = _Dst_01[uVar3] + pdVar6[uVar15];
                                      uVar17 = (ulonglong)uVar15;
                                      iVar14 = iVar8 * local_188 + uVar9;
                                      uVar9 = uVar9 + 1;
                                      uVar3 = iVar14 + iVar21;
                                      uVar16 = (ulonglong)uVar15;
                                      uVar15 = uVar15 + 1;
                                      _Dst[uVar3] = local_res8 * pdVar6[uVar17] + pdVar5[uVar16] +
                                                    _Dst[uVar3];
                                    } while (uVar9 < uVar19);
                                  }
                                  iVar8 = iVar8 + 1;
                                  uVar12 = uVar12 - 1;
                                } while (uVar12 != 0);
                                local_138 = 0;
                              }
                              local_17c = local_17c + uVar19;
                              local_100 = ppVar13 + 8;
                              uVar18 = uVar18 - 1;
                              ppVar13 = local_100;
                            } while (uVar18 != 0);
                            local_108 = (pme_SourceAssemblyInfo *)0x0;
                            uVar19 = local_180;
                            local_184 = uVar7;
                          }
                          uVar19 = uVar19 + local_128;
                          local_130 = local_130 + 8;
                          local_150 = local_150 - 1;
                          local_180 = uVar19;
                        } while (local_150 != 0);
                        local_150 = 0;
                      }
                    }
                    else if (iVar21 == 3) {
                      uVar19 = 0;
                      local_138 = (ulonglong)local_138._4_4_ << 0x20;
                      if ((uint)local_168 != 0) {
                        do {
                          local_160 = *(int *)local_130 - local_158;
                          local_178 = *(uint *)(local_130 + 4);
                          local_150 = CONCAT44(local_150._4_4_,uVar19);
                          local_17c = local_180;
                          if (uVar19 < local_174) {
                            local_100 = param_11 + (ulonglong)uVar19 * 8 + 4;
                            uVar9 = uVar19;
                            do {
                              iVar21 = local_160;
                              if (uVar9 != uVar19) {
                                iVar21 = (*(uint *)(local_100 + -4) - local_148) - local_170;
                              }
                              uVar7 = *(uint *)local_100;
                              uVar15 = uVar7 - local_148;
                              if (uVar9 == uVar19) {
                                uVar3 = (uVar15 + 1) * uVar15 >> 1;
                                uVar7 = uVar15;
                              }
                              else {
                                uVar3 = uVar7 * local_178;
                              }
                              local_184 = local_184 + uVar3;
                              uVar15 = 0;
                              if (local_178 != 0) {
                                do {
                                  iVar8 = uVar15 + local_160;
                                  iVar14 = local_180 + uVar15;
                                  iVar20 = (local_188 - local_148) * iVar8 -
                                           ((uint)((iVar8 + 1) * iVar8) >> 1);
                                  iVar8 = iVar14 * local_144 - ((uint)((iVar14 + 1) * iVar14) >> 1);
                                  uVar19 = 0;
                                  if (uVar9 == (uint)local_138) {
                                    uVar19 = uVar15;
                                  }
                                  if (uVar19 < uVar7) {
                                    if (3 < uVar7 - uVar19) {
                                      uVar3 = uVar19 + iVar20 + iVar21;
                                      local_140 = local_17c + ((iVar8 - iVar20) - iVar21);
                                      local_128 = local_140 + 1;
                                      local_154 = local_140 + 2;
                                      uVar9 = ((uVar7 - uVar19) - 4 >> 2) + 1;
                                      local_108 = (pme_SourceAssemblyInfo *)(ulonglong)uVar9;
                                      uVar19 = uVar19 + uVar9 * 4;
                                      do {
                                        uVar9 = local_140 + uVar3;
                                        _Dst_00[uVar3] = pdVar5[uVar9] + _Dst_00[uVar3];
                                        local_120[uVar3] = local_120[uVar3] + pdVar6[uVar9];
                                        uVar10 = local_128 + uVar3;
                                        uVar4 = uVar3 + 1;
                                        _Dst[uVar3] = local_res8 * pdVar6[uVar9] + pdVar5[uVar9] +
                                                      _Dst[uVar3];
                                        _Dst_00[uVar4] = pdVar5[uVar10] + _Dst_00[uVar4];
                                        local_120[uVar4] = local_120[uVar4] + pdVar6[uVar10];
                                        uVar9 = uVar3 + 2;
                                        uVar11 = local_154 + uVar3;
                                        _Dst[uVar4] = local_res8 * pdVar6[uVar10] + pdVar5[uVar10] +
                                                      _Dst[uVar4];
                                        _Dst_00[uVar9] = _Dst_00[uVar9] + pdVar5[uVar11];
                                        local_120[uVar9] = pdVar6[uVar11] + local_120[uVar9];
                                        uVar4 = uVar3 + 3;
                                        uVar10 = local_140 + 3 + uVar3;
                                        uVar3 = uVar3 + 4;
                                        local_108 = (pme_SourceAssemblyInfo *)
                                                    ((longlong)local_108 - 1);
                                        _Dst[uVar9] = local_res8 * pdVar6[uVar11] + pdVar5[uVar11] +
                                                      _Dst[uVar9];
                                        _Dst_00[uVar4] = pdVar5[uVar10] + _Dst_00[uVar4];
                                        local_120[uVar4] = local_120[uVar4] + pdVar6[uVar10];
                                        _Dst[uVar4] = local_res8 * pdVar6[uVar10] + pdVar5[uVar10] +
                                                      _Dst[uVar4];
                                      } while (local_108 != (pme_SourceAssemblyInfo *)0x0);
                                      local_108 = (pme_SourceAssemblyInfo *)0x0;
                                    }
                                    if (uVar19 < uVar7) {
                                      uVar9 = uVar19 + iVar20 + iVar21;
                                      uVar18 = (ulonglong)(uVar7 - uVar19);
                                      do {
                                        uVar19 = uVar9 + local_17c + ((iVar8 - iVar20) - iVar21);
                                        _Dst_00[uVar9] = pdVar5[uVar19] + _Dst_00[uVar9];
                                        local_120[uVar9] = pdVar6[uVar19] + local_120[uVar9];
                                        _Dst[uVar9] = local_res8 * pdVar6[uVar19] + pdVar5[uVar19] +
                                                      _Dst[uVar9];
                                        uVar9 = uVar9 + 1;
                                        uVar18 = uVar18 - 1;
                                      } while (uVar18 != 0);
                                    }
                                  }
                                  uVar15 = uVar15 + 1;
                                  uVar19 = (uint)local_138;
                                  uVar9 = (uint)local_150;
                                } while (uVar15 < local_178);
                              }
                              local_17c = local_17c + uVar7;
                              local_100 = local_100 + 8;
                              uVar9 = uVar9 + 1;
                              local_150 = CONCAT44(local_150._4_4_,uVar9);
                            } while (uVar9 < local_174);
                          }
                          local_180 = local_180 + local_178;
                          local_130 = local_130 + 8;
                          uVar19 = uVar19 + 1;
                          local_138 = CONCAT44(local_138._4_4_,uVar19);
                          _Dst_01 = local_120;
                          uVar7 = local_184;
                        } while (uVar19 < (uint)local_168);
                      }
                    }
                    iVar21 = local_c4;
                    pme_DmpBlockManager::ReleaseBlock(param_9,local_c4,param_14);
                    pme_DmpBlockManager::SetUsedSize(param_9,iVar21,uVar7,param_14);
                    pme_DmpBlockManager::ReleaseBlock(param_10,iVar21,param_14);
                    pme_DmpBlockManager::SetUsedSize(param_10,iVar21,uVar7,param_14);
                    iVar21 = local_188;
                    uVar9 = local_118;
                  }
                  local_118 = uVar9 + 1;
                  uVar17 = (ulonglong)local_118;
                  uVar12 = (ulonglong)*(uint *)(local_d8 + uVar17 * 4);
                  local_180 = 0;
                  uVar18 = (ulonglong)local_174;
                } while (local_114 != local_c0 && *(uint *)(local_b0 + uVar12 * 8) < local_e8);
                local_114 = local_e0;
                uVar17 = (ulonglong)*(uint *)(local_d8 + local_88 * 4);
                uVar7 = local_170 + iVar21;
                local_110 = 0;
                uVar19 = local_170;
                uVar9 = local_158;
              } while (*(uint *)(local_b0 + uVar17 * 8) < uVar7);
            }
          }
        }
      }
      else if (*(int *)(local_res18 + 0x50) == 0) {
        iVar8 = *(int *)(local_res18 + 0x30);
        iVar14 = ((uint)((iVar8 + 1) * iVar8) >> 1) + *(int *)(local_res18 + 0x34);
        if (local_ec * 3 == 0) {
          iVar8 = -local_10c;
          if (local_f4 < 2) {
            iVar8 = local_10c;
          }
          SMAEqsPmeSmpOperatorManager::AssembleDoubleSolverBlock
                    (param_7,param_6,iVar14,iVar8,iVar21,_Dst_00,_Dst,param_14);
          SMAEqsPmeSmpOperatorManager::AssembleDoubleSolverBlockShift
                    (param_8,local_res8,param_6,iVar14,iVar8,local_188,_Dst_01,_Dst,param_14);
          iVar21 = local_188;
          uVar19 = local_170;
        }
        else {
          uVar19 = local_170;
          if (local_ec * 3 == 3) {
            iVar21 = -local_10c;
            if (local_f4 < 2) {
              iVar21 = local_10c;
            }
            SMAEqsPmeSmpOperatorManager::AssembleDoubleSolverTriangle
                      (param_7,param_6,iVar14,iVar8,iVar21,_Dst_00,_Dst,local_78,local_a8,param_14);
            SMAEqsPmeSmpOperatorManager::AssembleDoubleSolverTriangleShift
                      (param_8,local_res8,param_6,iVar14,*(int *)(local_res18 + 0x30),iVar21,_Dst_01
                       ,_Dst,local_70,local_a8,param_14);
            iVar21 = local_188;
            uVar19 = local_170;
          }
        }
      }
      local_dc = local_dc + 1;
      local_80 = local_80 + 1;
    } while (local_dc < param_5);
  }
  return;
}

