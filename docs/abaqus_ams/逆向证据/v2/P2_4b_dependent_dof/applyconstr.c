// ===== 0x1800e1c60  slv_NodeGraph::ApplyConstraints =====

/* public: int __cdecl slv_NodeGraph::ApplyConstraints(int * __ptr64 & __ptr64,int * __ptr64 &
   __ptr64,class SMAFsmNodalDofs const * __ptr64) __ptr64 */

int __thiscall
slv_NodeGraph::ApplyConstraints
          (slv_NodeGraph *this,int **param_1,int **param_2,SMAFsmNodalDofs *param_3)

{
  uint uVar1;
  undefined4 uVar2;
  double dVar3;
  double dVar4;
  bool bVar5;
  bool bVar6;
  uint *puVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint *_Dst;
  utl_CommandLine **_Dst_00;
  uint *_Dst_01;
  utl_CommandLine *puVar11;
  char *pcVar12;
  opr_SimpleAdjacency *poVar13;
  undefined8 *puVar14;
  undefined8 uVar15;
  longlong lVar16;
  longlong lVar17;
  longlong *plVar18;
  FILE *_File;
  int *piVar19;
  uint *puVar20;
  int *piVar21;
  ulonglong uVar22;
  utl_CommandLine **ppuVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  longlong lVar28;
  int iVar30;
  uint uVar31;
  ulonglong local_res20;
  uint *local_188;
  utl_CommandLine **local_178;
  int *piStack_170;
  uint *local_168;
  int local_160;
  utl_CommandLine *local_158;
  int *piStack_150;
  uint *local_148;
  int *local_140;
  utl_CommandLine *local_138;
  int *piStack_130;
  uint local_128;
  uint local_124;
  utl_CommandLine **local_118;
  int *piStack_110;
  ulonglong local_108;
  int *piStack_100;
  uchar *local_f8;
  undefined4 local_f0;
  longlong local_e8;
  utl_CommandLine *local_d8;
  int *piStack_d0;
  ulonglong local_c8;
  int *piStack_c0;
  SMABasUtlFilePath local_b8 [8];
  atr_StringBase local_b0 [8];
  int *local_a8;
  atr_StringBase local_a0 [8];
  int *local_98;
  atr_StringBase local_90 [8];
  int *local_88;
  atr_StringBase local_80 [8];
  int *local_78;
  undefined8 local_68;
  ulonglong uVar29;
  
                    /* 0xe1c60  883
                       ?ApplyConstraints@slv_NodeGraph@@QEAAHAEAPEAH0PEBVSMAFsmNodalDofs@@@Z */
  local_68 = 0xfffffffffffffffe;
  bVar5 = false;
  local_f0 = 0;
  if (param_3 != (SMAFsmNodalDofs *)0x0) {
    *(SMAFsmNodalDofs **)(this + 0x30) = param_3;
  }
  uVar25 = *(uint *)(this + 0xc);
  _Dst = admC_GetTemporary((ulonglong)(uVar25 + 1) << 2,0x22);
  _Dst_00 = admC_GetTemporary((ulonglong)(uint)(*(int *)(this + 0xc) * 2),0x22);
  local_f8 = (uchar *)((longlong)_Dst_00 + (ulonglong)*(uint *)(this + 0xc));
  local_118 = _Dst_00;
  _Dst_01 = admC_GetTemporary((ulonglong)(*(uint *)(this + 0xc) + 1) << 2,0x22);
  local_148 = _Dst_01;
  memset(_Dst_00,0,(ulonglong)(uint)(*(int *)(this + 0xc) * 2));
  memset(_Dst_01,0,(ulonglong)(*(int *)(this + 0xc) + 1) << 2);
  if (*param_1 == (int *)0x0) {
    local_188 = (uint *)0x0;
  }
  else {
    local_188 = admC_GetTemporary((ulonglong)uVar25 << 2,0x22);
  }
  local_124 = 0;
  local_128 = 0;
  puVar11 = thr_GlobalSingleton<utl_CommandLine>::Instance();
  local_158 = puVar11;
  pcVar12 = getenv("ABA_CONTRAINTED_ADJ_IMPORT");
  if ((pcVar12 == (char *)0x0) || (iVar9 = atoi(pcVar12), iVar9 == 0)) {
LAB_1800e1f94:
    uVar22 = 0;
    local_res20 = 0;
    uVar25 = 0;
    if (*(int *)(this + 0xc) != 0) {
      do {
        uVar29 = 0;
        iVar9 = (*param_1)[uVar22];
        local_160 = iVar9;
        local_108 = uVar22;
        if ((iVar9 == 0) || (2 < iVar9)) {
          *(uchar *)((longlong)_Dst_00 + uVar22) = '\x01';
          iVar10 = (**(code **)(**(longlong **)(this + 0x38) + 0x10))
                             (*(longlong **)(this + 0x38),uVar22);
          lVar16 = (**(code **)(**(longlong **)(this + 0x38) + 0x18))();
          iVar30 = 0;
          if (iVar9 == 0) {
            local_168 = (uint *)0x0;
LAB_1800e202d:
            bVar5 = true;
          }
          else {
            local_168 = (uint *)(*param_2 + iVar9);
            if ((local_168 == (uint *)0x0) || (local_168[1] == 0)) goto LAB_1800e202d;
            bVar5 = false;
          }
          if ((local_168 == (uint *)0x0) || (1 < (int)local_168[1])) {
            lVar17 = 0;
          }
          else {
            *local_188 = (uint)local_res20;
            lVar17 = 4;
            iVar30 = 1;
          }
          lVar28 = 0;
          if (0 < (longlong)iVar10) {
            puVar20 = (uint *)(lVar17 + (longlong)local_188);
            do {
              uVar25 = *(uint *)(lVar16 + lVar28 * 4);
              uVar22 = (ulonglong)uVar25;
              if (*(uchar *)((longlong)_Dst_00 + uVar22) == '\0') {
                iVar9 = (*param_1)[uVar22];
                piVar19 = *param_2;
                if (piVar19 != (int *)0x0) {
                  piVar19 = piVar19 + iVar9;
                }
                if ((iVar9 == 0) || ((piVar19 != (int *)0x0 && (piVar19[1] == 0)))) {
                  bVar6 = true;
                }
                else {
                  bVar6 = false;
                }
                if (1 < iVar9) {
                  local_f8[uVar22] = '\x01';
                  *puVar20 = uVar25;
                  iVar30 = iVar30 + 1;
                  puVar20 = puVar20 + 1;
                }
                if ((bVar6) && (bVar5)) {
                  *(uchar *)((longlong)_Dst_00 + uVar22) = '\x01';
                  _Dst[uVar29] = uVar25;
                  uVar29 = (ulonglong)((int)uVar29 + 1);
                  _Dst_01[(uint)local_res20 + 1] = _Dst_01[(uint)local_res20 + 1] + 1;
                }
              }
              lVar28 = lVar28 + 1;
            } while (lVar28 < iVar10);
          }
          if (*param_2 != (int *)0x0) {
            local_e8 = (longlong)iVar30;
            if (bVar5) {
              local_140 = (int *)0x0;
              if (0 < iVar30) {
                do {
                  iVar9 = (*param_1)[(int)local_188[(longlong)local_140]];
                  piVar19 = *param_2;
                  iVar10 = piVar19[iVar9];
                  *(uchar *)((longlong)_Dst_00 + (longlong)(int)local_188[(longlong)local_140]) =
                       '\x01';
                  lVar16 = 0;
                  if (0 < iVar10) {
                    do {
                      uVar25 = (piVar19 + iVar9)[lVar16 + 2];
                      lVar17 = (longlong)(int)uVar25;
                      piVar21 = *param_2;
                      if (piVar21 != (int *)0x0) {
                        piVar21 = piVar21 + (*param_1)[lVar17];
                      }
                      if (((*param_1)[lVar17] == 0) ||
                         ((piVar21 != (int *)0x0 && (piVar21[1] == 0)))) {
                        bVar5 = true;
                      }
                      else {
                        bVar5 = false;
                      }
                      if ((*(uchar *)((longlong)_Dst_00 + lVar17) == '\0') && (bVar5)) {
                        *(uchar *)((longlong)_Dst_00 + lVar17) = '\x01';
                        _Dst[uVar29] = uVar25;
                        uVar29 = (ulonglong)((int)uVar29 + 1);
                        _Dst_01[(uint)local_res20 + 1] = _Dst_01[(uint)local_res20 + 1] + 1;
                        _Dst_01[lVar17 + 1] = _Dst_01[lVar17 + 1] + 1;
                      }
                      lVar16 = lVar16 + 1;
                    } while (lVar16 < iVar10);
                  }
                  local_140 = (int *)((longlong)local_140 + 1);
                } while ((longlong)local_140 < (longlong)iVar30);
              }
              lVar16 = 0;
              if (0 < (longlong)iVar30) {
                do {
                  *(uchar *)((longlong)_Dst_00 + (longlong)(int)local_188[lVar16]) = '\0';
                  lVar16 = lVar16 + 1;
                  _Dst_01 = local_148;
                } while (lVar16 < iVar30);
              }
            }
            lVar16 = (longlong)iVar30;
            if ((local_168 != (uint *)0x0) && (iVar30 != 0)) {
              local_178 = (utl_CommandLine **)(longlong)(int)*local_168;
              puVar20 = local_168 + 2;
              local_c8 = 0;
              local_168 = puVar20;
              if (0 < (longlong)local_178) {
                do {
                  uVar25 = puVar20[local_c8];
                  lVar17 = (longlong)(int)uVar25;
                  piVar19 = *param_2;
                  if (piVar19 != (int *)0x0) {
                    piVar19 = piVar19 + (*param_1)[lVar17];
                  }
                  if ((local_160 == 0) || ((piVar19 != (int *)0x0 && (piVar19[1] == 0)))) {
                    puVar20 = _Dst;
                    uVar22 = uVar29;
                    if ((int)uVar29 != 0) {
                      do {
                        *(uchar *)((longlong)_Dst_00 + (ulonglong)*puVar20) = '\0';
                        uVar22 = uVar22 - 1;
                        puVar20 = puVar20 + 1;
                      } while (uVar22 != 0);
                    }
                    *(uchar *)((longlong)_Dst_00 + local_108) = '\0';
                    memset(_Dst,0,uVar29 << 2);
                    uVar29 = 0;
                    *(uchar *)((longlong)_Dst_00 + lVar17) = '\x01';
                    iVar9 = (**(code **)(**(longlong **)(this + 0x38) + 0x10))
                                      (*(longlong **)(this + 0x38),uVar25);
                    puVar11 = (utl_CommandLine *)(longlong)iVar9;
                    local_d8 = (utl_CommandLine *)
                               (**(code **)(**(longlong **)(this + 0x38) + 0x18))();
                    lVar16 = 0;
                    if (0 < iVar9) {
                      do {
                        *(uchar *)((longlong)_Dst_00 + (ulonglong)*(uint *)(local_d8 + lVar16 * 4))
                             = '\x01';
                        lVar16 = lVar16 + 1;
                      } while (lVar16 < (longlong)puVar11);
                    }
                    local_140 = (int *)0x0;
                    if (0 < local_e8) {
                      do {
                        local_160 = (*param_1)[(int)local_188[(longlong)local_140]];
                        piVar19 = *param_2;
                        iVar9 = piVar19[local_160];
                        lVar16 = 0;
                        if (0 < iVar9) {
                          do {
                            uVar25 = (piVar19 + local_160)[lVar16 + 2];
                            lVar28 = (longlong)(int)uVar25;
                            piVar21 = *param_2;
                            if (piVar21 != (int *)0x0) {
                              piVar21 = piVar21 + (*param_1)[lVar28];
                            }
                            if (((*param_1)[lVar28] == 0) ||
                               ((piVar21 != (int *)0x0 && (piVar21[1] == 0)))) {
                              bVar5 = true;
                            }
                            else {
                              bVar5 = false;
                            }
                            if ((*(uchar *)((longlong)_Dst_00 + lVar28) == '\0') && (bVar5)) {
                              *(uchar *)((longlong)_Dst_00 + lVar28) = '\x01';
                              _Dst[uVar29] = uVar25;
                              uVar29 = (ulonglong)((int)uVar29 + 1);
                              _Dst_01[lVar17 + 1] = _Dst_01[lVar17 + 1] + 1;
                              _Dst_01[lVar28 + 1] = _Dst_01[lVar28 + 1] + 1;
                            }
                            lVar16 = lVar16 + 1;
                          } while (lVar16 < iVar9);
                        }
                        local_140 = (int *)((longlong)local_140 + 1);
                      } while ((longlong)local_140 < local_e8);
                    }
                    lVar16 = 0;
                    if (0 < (longlong)puVar11) {
                      do {
                        *(uchar *)((longlong)_Dst_00 + (ulonglong)*(uint *)(local_d8 + lVar16 * 4))
                             = '\0';
                        lVar16 = lVar16 + 1;
                      } while (lVar16 < (longlong)puVar11);
                    }
                    lVar16 = 0;
                    if (0 < local_e8) {
                      do {
                        *(uchar *)((longlong)_Dst_00 + (longlong)(int)local_188[lVar16]) = '\0';
                        lVar16 = lVar16 + 1;
                        _Dst_01 = local_148;
                      } while (lVar16 < local_e8);
                    }
                    *(uchar *)((longlong)_Dst_00 + lVar17) = '\0';
                    puVar20 = local_168;
                    lVar16 = local_e8;
                    local_138 = puVar11;
                  }
                  local_c8 = local_c8 + 1;
                } while ((longlong)local_c8 < (longlong)local_178);
              }
            }
            lVar17 = 0;
            if (0 < lVar16) {
              do {
                local_f8[(int)local_188[lVar17]] = '\0';
                lVar17 = lVar17 + 1;
                _Dst_01 = local_148;
              } while (lVar17 < lVar16);
            }
          }
          puVar20 = _Dst;
          uVar22 = uVar29;
          if ((int)uVar29 != 0) {
            do {
              *(uchar *)((longlong)_Dst_00 + (ulonglong)*puVar20) = '\0';
              uVar22 = uVar22 - 1;
              puVar20 = puVar20 + 1;
            } while (uVar22 != 0);
          }
          *(uchar *)((longlong)_Dst_00 + local_108) = '\0';
          memset(_Dst,0,uVar29 << 2);
          uVar22 = local_res20;
        }
        uVar24 = (int)uVar22 + 1;
        uVar22 = (ulonglong)uVar24;
        local_res20 = (ulonglong)uVar24;
        uVar25 = *(uint *)(this + 0xc);
      } while (uVar24 < uVar25);
    }
    bVar5 = false;
    memcpy(_Dst,_Dst_01,(ulonglong)(uVar25 + 1) << 2);
    dVar3 = 0.0;
    uVar22 = 0;
    dVar4 = 0.0;
    if (*(int *)(this + 0xc) == 0) {
LAB_1800e2558:
      pcVar12 = getenv("ABA_AMS_NEW_APPLY_CST");
      if (pcVar12 == (char *)0x0) {
        local_168 = admC_GetTemporary((ulonglong)_Dst_01[*(uint *)(this + 0xc)] << 2,0x22);
        uVar25 = 0;
        if (*(int *)(this + 0xc) != 0) {
          do {
            uVar22 = (ulonglong)uVar25;
            iVar9 = (*param_1)[uVar22];
            local_160 = iVar9;
            if ((iVar9 == 0) || (2 < iVar9)) {
              *(uchar *)((longlong)_Dst_00 + uVar22) = '\x01';
              uVar29 = 0;
              iVar10 = (**(code **)(**(longlong **)(this + 0x38) + 0x10))
                                 (*(longlong **)(this + 0x38),uVar22);
              lVar16 = (**(code **)(**(longlong **)(this + 0x38) + 0x18))();
              iVar30 = 0;
              if (iVar9 == 0) {
                local_140 = (int *)0x0;
LAB_1800e2615:
                bVar5 = true;
              }
              else {
                local_140 = *param_2 + iVar9;
                if ((local_140 == (int *)0x0) || (local_140[1] == 0)) goto LAB_1800e2615;
                bVar5 = false;
              }
              if ((local_140 == (int *)0x0) || (1 < local_140[1])) {
                lVar17 = 0;
              }
              else {
                *local_188 = uVar25;
                lVar17 = 4;
                iVar30 = 1;
              }
              lVar28 = 0;
              if (0 < (longlong)iVar10) {
                puVar20 = (uint *)(lVar17 + (longlong)local_188);
                do {
                  uVar24 = *(uint *)(lVar16 + lVar28 * 4);
                  uVar22 = (ulonglong)uVar24;
                  if (*(uchar *)((longlong)_Dst_00 + uVar22) == '\0') {
                    iVar9 = (*param_1)[uVar22];
                    piVar19 = *param_2;
                    if (piVar19 != (int *)0x0) {
                      piVar19 = piVar19 + iVar9;
                    }
                    if ((iVar9 == 0) || ((piVar19 != (int *)0x0 && (piVar19[1] == 0)))) {
                      bVar6 = true;
                    }
                    else {
                      bVar6 = false;
                    }
                    if (1 < iVar9) {
                      local_f8[uVar22] = '\x01';
                      *puVar20 = uVar24;
                      iVar30 = iVar30 + 1;
                      puVar20 = puVar20 + 1;
                    }
                    if ((bVar6) && (bVar5)) {
                      *(uchar *)((longlong)_Dst_00 + uVar22) = '\x01';
                      _Dst[uVar29] = uVar24;
                      uVar29 = (ulonglong)((int)uVar29 + 1);
                      local_168[_Dst_01[uVar25]] = uVar24;
                      _Dst_01[uVar25] = _Dst_01[uVar25] + 1;
                    }
                  }
                  lVar28 = lVar28 + 1;
                } while (lVar28 < iVar10);
              }
              if (*param_2 != (int *)0x0) {
                local_c8 = (ulonglong)iVar30;
                if (bVar5) {
                  local_108 = 0;
                  if (0 < iVar30) {
                    do {
                      iVar9 = (*param_1)[(int)local_188[local_108]];
                      piVar19 = *param_2;
                      iVar10 = piVar19[iVar9];
                      *(uchar *)((longlong)_Dst_00 + (longlong)(int)local_188[local_108]) = '\x01';
                      lVar16 = 0;
                      if (0 < iVar10) {
                        do {
                          uVar24 = (piVar19 + iVar9)[lVar16 + 2];
                          lVar17 = (longlong)(int)uVar24;
                          piVar21 = *param_2;
                          if (piVar21 != (int *)0x0) {
                            piVar21 = piVar21 + (*param_1)[lVar17];
                          }
                          if (((*param_1)[lVar17] == 0) ||
                             ((piVar21 != (int *)0x0 && (piVar21[1] == 0)))) {
                            bVar5 = true;
                          }
                          else {
                            bVar5 = false;
                          }
                          if ((*(uchar *)((longlong)_Dst_00 + lVar17) == '\0') && (bVar5)) {
                            local_168[_Dst_01[uVar25]] = uVar24;
                            _Dst_01[uVar25] = _Dst_01[uVar25] + 1;
                            _Dst[uVar29] = uVar24;
                            uVar29 = (ulonglong)((int)uVar29 + 1);
                            *(uchar *)((longlong)_Dst_00 + lVar17) = '\x01';
                            local_168[_Dst_01[lVar17]] = uVar25;
                            _Dst_01[lVar17] = _Dst_01[lVar17] + 1;
                            local_f8[lVar17] = '\x01';
                          }
                          lVar16 = lVar16 + 1;
                        } while (lVar16 < iVar10);
                      }
                      local_108 = local_108 + 1;
                    } while ((longlong)local_108 < (longlong)iVar30);
                  }
                  lVar16 = 0;
                  if (0 < (longlong)iVar30) {
                    do {
                      *(uchar *)((longlong)_Dst_00 + (longlong)(int)local_188[lVar16]) = '\0';
                      lVar16 = lVar16 + 1;
                      _Dst_01 = local_148;
                    } while (lVar16 < iVar30);
                  }
                }
                uVar22 = (ulonglong)iVar30;
                if ((local_140 != (int *)0x0) && (iVar30 != 0)) {
                  local_e8 = (longlong)*local_140;
                  piVar19 = local_140 + 2;
                  local_d8 = (utl_CommandLine *)0x0;
                  local_140 = piVar19;
                  if (0 < local_e8) {
                    do {
                      uVar24 = piVar19[(longlong)local_d8];
                      lVar16 = (longlong)(int)uVar24;
                      piVar21 = *param_2;
                      if (piVar21 != (int *)0x0) {
                        piVar21 = piVar21 + (*param_1)[lVar16];
                      }
                      if ((local_160 == 0) || ((piVar21 != (int *)0x0 && (piVar21[1] == 0)))) {
                        puVar20 = _Dst;
                        uVar22 = uVar29;
                        if ((int)uVar29 != 0) {
                          do {
                            *(uchar *)((longlong)_Dst_00 + (ulonglong)*puVar20) = '\0';
                            uVar22 = uVar22 - 1;
                            puVar20 = puVar20 + 1;
                          } while (uVar22 != 0);
                        }
                        *(uchar *)((longlong)_Dst_00 + (ulonglong)uVar25) = '\0';
                        memset(_Dst,0,uVar29 << 2);
                        uVar29 = 0;
                        *(uchar *)((longlong)_Dst_00 + lVar16) = '\x01';
                        iVar9 = (**(code **)(**(longlong **)(this + 0x38) + 0x10))
                                          (*(longlong **)(this + 0x38),uVar24);
                        ppuVar23 = (utl_CommandLine **)(longlong)iVar9;
                        local_138 = (utl_CommandLine *)
                                    (**(code **)(**(longlong **)(this + 0x38) + 0x18))();
                        lVar17 = 0;
                        if (0 < iVar9) {
                          do {
                            *(uchar *)((longlong)_Dst_00 +
                                      (ulonglong)*(uint *)(local_138 + lVar17 * 4)) = '\x01';
                            lVar17 = lVar17 + 1;
                          } while (lVar17 < (longlong)ppuVar23);
                        }
                        local_108 = 0;
                        if (0 < (longlong)local_c8) {
                          do {
                            local_160 = (*param_1)[(int)local_188[local_108]];
                            piVar19 = *param_2;
                            iVar9 = piVar19[local_160];
                            lVar17 = 0;
                            if (0 < iVar9) {
                              do {
                                uVar27 = (piVar19 + local_160)[lVar17 + 2];
                                lVar28 = (longlong)(int)uVar27;
                                piVar21 = *param_2;
                                if (piVar21 != (int *)0x0) {
                                  piVar21 = piVar21 + (*param_1)[lVar28];
                                }
                                if (((*param_1)[lVar28] == 0) ||
                                   ((piVar21 != (int *)0x0 && (piVar21[1] == 0)))) {
                                  bVar5 = true;
                                }
                                else {
                                  bVar5 = false;
                                }
                                if ((*(uchar *)((longlong)_Dst_00 + lVar28) == '\0') && (bVar5)) {
                                  *(uchar *)((longlong)_Dst_00 + lVar28) = '\x01';
                                  _Dst[uVar29] = uVar27;
                                  uVar29 = (ulonglong)((int)uVar29 + 1);
                                  local_168[_Dst_01[lVar16]] = uVar27;
                                  _Dst_01[lVar16] = _Dst_01[lVar16] + 1;
                                  local_168[_Dst_01[lVar28]] = uVar24;
                                  _Dst_01[lVar28] = _Dst_01[lVar28] + 1;
                                  local_f8[lVar28] = '\x01';
                                }
                                lVar17 = lVar17 + 1;
                              } while (lVar17 < iVar9);
                            }
                            local_108 = local_108 + 1;
                          } while ((longlong)local_108 < (longlong)local_c8);
                        }
                        lVar17 = 0;
                        if (0 < (longlong)local_c8) {
                          do {
                            *(uchar *)((longlong)_Dst_00 + (longlong)(int)local_188[lVar17]) = '\0';
                            lVar17 = lVar17 + 1;
                            _Dst_01 = local_148;
                          } while (lVar17 < (longlong)local_c8);
                        }
                        lVar17 = 0;
                        if (0 < (longlong)ppuVar23) {
                          do {
                            *(uchar *)((longlong)_Dst_00 +
                                      (ulonglong)*(uint *)(local_138 + lVar17 * 4)) = '\0';
                            lVar17 = lVar17 + 1;
                          } while (lVar17 < (longlong)ppuVar23);
                        }
                        *(uchar *)((longlong)_Dst_00 + lVar16) = '\0';
                        piVar19 = local_140;
                        uVar22 = local_c8;
                        local_178 = ppuVar23;
                      }
                      local_d8 = local_d8 + 1;
                    } while ((longlong)local_d8 < local_e8);
                  }
                }
                lVar16 = 0;
                if (0 < (longlong)uVar22) {
                  do {
                    local_f8[(int)local_188[lVar16]] = '\0';
                    lVar16 = lVar16 + 1;
                    _Dst_01 = local_148;
                  } while (lVar16 < (longlong)uVar22);
                }
              }
              puVar20 = _Dst;
              uVar22 = uVar29;
              if ((int)uVar29 != 0) {
                do {
                  *(uchar *)((longlong)_Dst_00 + (ulonglong)*puVar20) = '\0';
                  uVar22 = uVar22 - 1;
                  puVar20 = puVar20 + 1;
                } while (uVar22 != 0);
              }
              *(uchar *)((longlong)_Dst_00 + (ulonglong)uVar25) = '\0';
              memset(_Dst,0,uVar29 << 2);
            }
            uVar25 = uVar25 + 1;
            uVar24 = *(uint *)(this + 0xc);
          } while (uVar25 < uVar24);
          if (uVar24 != 0) {
            puVar20 = _Dst_01 + uVar24;
            do {
              uVar24 = uVar24 - 1;
              *puVar20 = _Dst_01[uVar24];
              puVar20 = puVar20 + -1;
            } while (uVar24 != 0);
          }
        }
        puVar20 = local_168;
        *_Dst_01 = 0;
        admC_ReturnTemporary(local_188,0x22);
        if (*(int *)(this + 0xc) != 0) {
          lVar16 = 0;
          uVar25 = 0;
          uVar24 = local_128;
          uVar27 = local_128;
          do {
            puVar7 = local_168;
            uVar1 = uVar25 + 1;
            local_178 = (utl_CommandLine **)(ulonglong)uVar25;
            uVar25 = _Dst_01[(longlong)local_178];
            uVar26 = _Dst_01[uVar1] - uVar25;
            uVar31 = uVar27;
            if (0 < (int)uVar26) {
              puVar20 = puVar20 + uVar25;
              SMABasSortSpecial((int *)puVar20,
                                (int *)(local_168 + (longlong)(int)uVar26 + (ulonglong)uVar25));
              uVar25 = 0xffffffff;
              uVar22 = (ulonglong)uVar26;
              uVar24 = local_128;
              uVar31 = local_124;
              do {
                uVar26 = *puVar20;
                uVar8 = 1;
                if (uVar26 != uVar25) {
                  uVar25 = uVar26;
                  if (uVar24 != 0) {
                    puVar7[lVar16] = uVar26;
                    uVar25 = *puVar20;
                  }
                  uVar31 = uVar31 + 1;
                  lVar16 = lVar16 + 1;
                  uVar8 = uVar24;
                }
                uVar24 = uVar8;
                puVar20 = puVar20 + 1;
                uVar22 = uVar22 - 1;
                local_128 = uVar24;
                local_124 = uVar31;
              } while (uVar22 != 0);
            }
            if (uVar24 != 0) {
              local_148[(longlong)local_178] = uVar27;
            }
            puVar20 = local_168;
            _Dst_01 = local_148;
            uVar25 = uVar1;
            uVar27 = uVar31;
          } while (uVar1 < *(uint *)(this + 0xc));
          _Dst_00 = local_118;
          if (uVar24 != 0) {
            local_148[uVar1] = uVar31;
          }
        }
        pcVar12 = getenv("ABA_CHECK_GRAPH");
        puVar20 = local_168;
        if (pcVar12 != (char *)0x0) {
          CheckGraphSymmetry(this,_Dst_01,local_168);
        }
        goto LAB_1800e2ce9;
      }
    }
    else {
      do {
        uVar27 = (int)uVar22 + 1;
        uVar29 = (ulonglong)uVar27;
        dVar3 = dVar3 + (double)_Dst_01[uVar29];
        uVar25 = _Dst_01[uVar22];
        uVar24 = _Dst_01[uVar29] + uVar25;
        _Dst_01[uVar29] = uVar24;
        if (uVar24 < uVar25) {
          bVar5 = true;
        }
        uVar22 = uVar29;
      } while (uVar27 < *(uint *)(this + 0xc));
      dVar4 = dVar3;
      if (!bVar5) goto LAB_1800e2558;
    }
    printf("WARNING: Interger overflow detected in ApplyConstraints\n");
    printf("         Allocation size = %f\n",dVar4);
    _File = (FILE *)__acrt_iob_func(1);
    fflush(_File);
    memcpy(_Dst_01,_Dst,(ulonglong)(*(int *)(this + 0xc) + 1) << 2);
    iVar9 = ApplyConstraints2(this,param_1,param_2,(int *)local_188,_Dst_01,_Dst,(uchar *)_Dst_00);
  }
  else {
    puVar14 = *(undefined8 **)(this + 0x38);
    if (puVar14 != (undefined8 *)0x0) {
      (**(code **)*puVar14)(puVar14,1);
    }
    atr_StringBase::atr_StringBase((atr_StringBase *)&local_178,"outdir");
    utl_CommandLine::ConstGetValue(puVar11,(cow_String *)&local_108);
    if ((piStack_170 != (int *)0x0) && (*piStack_170 = *piStack_170 + -1, *piStack_170 == 0)) {
      atr_StringBase::Delete((atr_StringBase *)&local_178);
    }
    atr_StringBase::atr_StringBase((atr_StringBase *)&local_178,"job");
    utl_CommandLine::ConstGetValue(puVar11,(cow_String *)&local_138);
    if ((piStack_170 != (int *)0x0) && (*piStack_170 = *piStack_170 + -1, *piStack_170 == 0)) {
      atr_StringBase::Delete((atr_StringBase *)&local_178);
    }
    atr_StringBase::append((atr_StringBase *)&local_138,".origAdj",8,0,0x7fffffff);
    local_178 = &local_d8;
    local_c8 = local_108;
    piStack_c0 = piStack_100;
    if (piStack_100 != (int *)0x0) {
      *piStack_100 = *piStack_100 + 1;
    }
    local_d8 = local_138;
    piStack_d0 = piStack_130;
    if (piStack_130 != (int *)0x0) {
      *piStack_130 = *piStack_130 + 1;
    }
    SMABasUtlFilePath::SMABasUtlFilePath(local_b8,&local_d8,&local_c8);
    poVar13 = mem_OperatorNewThrow(0x20);
    uVar15 = 0;
    if (poVar13 != (opr_SimpleAdjacency *)0x0) {
      puVar14 = (undefined8 *)SMABasUtlFilePath::AbsolutePathName(local_b8);
      bVar5 = true;
      local_f0 = 1;
      pcVar12 = "";
      if (puVar14[1] != 0) {
        pcVar12 = (char *)*puVar14;
      }
      uVar15 = opr_SimpleAdjacency::opr_SimpleAdjacency(poVar13,pcVar12);
    }
    *(undefined8 *)(this + 0x38) = uVar15;
    if (((bVar5) && (local_f0 = 0, piStack_170 != (int *)0x0)) &&
       (*piStack_170 = *piStack_170 + -1, *piStack_170 == 0)) {
      atr_StringBase::Delete((atr_StringBase *)&local_178);
    }
    SMABasUtlFilePath::~SMABasUtlFilePath(local_b8);
    if (iVar9 != 1) {
      if ((piStack_130 != (int *)0x0) && (*piStack_130 = *piStack_130 + -1, *piStack_130 == 0)) {
        atr_StringBase::Delete((atr_StringBase *)&local_138);
      }
      if ((piStack_100 != (int *)0x0) && (*piStack_100 = *piStack_100 + -1, *piStack_100 == 0)) {
        atr_StringBase::Delete((atr_StringBase *)&local_108);
      }
      goto LAB_1800e1f94;
    }
    if ((piStack_130 != (int *)0x0) && (*piStack_130 = *piStack_130 + -1, *piStack_130 == 0)) {
      atr_StringBase::Delete((atr_StringBase *)&local_138);
    }
    puVar20 = (uint *)0x0;
    if ((piStack_100 != (int *)0x0) && (*piStack_100 = *piStack_100 + -1, *piStack_100 == 0)) {
      atr_StringBase::Delete((atr_StringBase *)&local_108);
      puVar20 = (uint *)0x0;
    }
LAB_1800e2ce9:
    pcVar12 = getenv("ABA_CONTRAINTED_ADJ_EXPORT");
    if ((pcVar12 == (char *)0x0) || (iVar9 = atoi(pcVar12), iVar9 == 0)) {
      puVar14 = *(undefined8 **)(this + 0x38);
      if (puVar14 != (undefined8 *)0x0) {
        (**(code **)*puVar14)(puVar14,1);
      }
      puVar14 = mem_OperatorNewThrow(0x20);
      if (puVar14 != (undefined8 *)0x0) {
        uVar2 = *(undefined4 *)(this + 0xc);
        *puVar14 = opr_Adjacency::vftable;
        *puVar14 = opr_SimpleAdjacency::vftable;
        *(undefined4 *)(puVar14 + 1) = uVar2;
        puVar14[2] = _Dst_01;
        puVar14[3] = puVar20;
      }
      *(undefined8 **)(this + 0x38) = puVar14;
    }
    else {
      if (iVar9 == 1) {
        puVar14 = *(undefined8 **)(this + 0x38);
        if (puVar14 != (undefined8 *)0x0) {
          (**(code **)*puVar14)(puVar14,1);
        }
        plVar18 = mem_OperatorNewThrow(0x20);
        if (plVar18 == (longlong *)0x0) {
          plVar18 = (longlong *)0x0;
        }
        else {
          uVar2 = *(undefined4 *)(this + 0xc);
          *plVar18 = (longlong)opr_Adjacency::vftable;
          *plVar18 = (longlong)opr_SimpleAdjacency::vftable;
          *(undefined4 *)(plVar18 + 1) = uVar2;
          plVar18[2] = (longlong)_Dst_01;
          plVar18[3] = (longlong)puVar20;
        }
        *(longlong **)(this + 0x38) = plVar18;
        poVar13 = (opr_SimpleAdjacency *)(**(code **)(*plVar18 + 0x30))();
        atr_StringBase::atr_StringBase((atr_StringBase *)&local_118,"outdir");
        puVar11 = local_158;
        utl_CommandLine::ConstGetValue(local_158,(cow_String *)&local_138);
        if ((piStack_110 != (int *)0x0) && (*piStack_110 = *piStack_110 + -1, *piStack_110 == 0)) {
          atr_StringBase::Delete((atr_StringBase *)&local_118);
        }
        atr_StringBase::atr_StringBase((atr_StringBase *)&local_158,"job");
        utl_CommandLine::ConstGetValue(puVar11,(cow_String *)&local_178);
        if ((piStack_150 != (int *)0x0) && (*piStack_150 = *piStack_150 + -1, *piStack_150 == 0)) {
          atr_StringBase::Delete((atr_StringBase *)&local_158);
        }
        atr_StringBase::append((atr_StringBase *)&local_178,".newAdj",7,0,0x7fffffff);
        pcVar12 = getenv("OPR_ADJ_ASCII");
        if (pcVar12 != (char *)0x0) {
          atr_StringBase::append((atr_StringBase *)&local_178,".ascii",6,0,0x7fffffff);
        }
        local_158 = local_138;
        piStack_150 = piStack_130;
        if (piStack_130 != (int *)0x0) {
          *piStack_130 = *piStack_130 + 1;
        }
        local_118 = local_178;
        piStack_110 = piStack_170;
        if (piStack_170 != (int *)0x0) {
          *piStack_170 = *piStack_170 + 1;
        }
        SMABasUtlFilePath::SMABasUtlFilePath(local_b8,&local_118);
        puVar14 = (undefined8 *)SMABasUtlFilePath::AbsolutePathName(local_b8);
        if (puVar14[1] == 0) {
          pcVar12 = "";
        }
        else {
          pcVar12 = (char *)*puVar14;
        }
        opr_SimpleAdjacency::Export(poVar13,pcVar12,(char *)0x0,0);
        if ((piStack_150 != (int *)0x0) && (*piStack_150 = *piStack_150 + -1, *piStack_150 == 0)) {
          atr_StringBase::Delete((atr_StringBase *)&local_158);
        }
        if (poVar13 != (opr_SimpleAdjacency *)0x0) {
          (*(code *)**(undefined8 **)poVar13)(poVar13,1);
        }
        if ((local_78 != (int *)0x0) && (*local_78 = *local_78 + -1, *local_78 == 0)) {
          atr_StringBase::Delete(local_80);
        }
        if ((local_88 != (int *)0x0) && (*local_88 = *local_88 + -1, *local_88 == 0)) {
          atr_StringBase::Delete(local_90);
        }
        if ((local_98 != (int *)0x0) && (*local_98 = *local_98 + -1, *local_98 == 0)) {
          atr_StringBase::Delete(local_a0);
        }
        if ((local_a8 != (int *)0x0) && (*local_a8 = *local_a8 + -1, *local_a8 == 0)) {
          atr_StringBase::Delete(local_b0);
        }
        if ((piStack_170 != (int *)0x0) && (*piStack_170 = *piStack_170 + -1, *piStack_170 == 0)) {
          atr_StringBase::Delete((atr_StringBase *)&local_178);
        }
      }
      else {
        atr_StringBase::atr_StringBase((atr_StringBase *)&local_118,"outdir");
        puVar11 = local_158;
        utl_CommandLine::ConstGetValue(local_158,(cow_String *)&local_138);
        if ((piStack_110 != (int *)0x0) && (*piStack_110 = *piStack_110 + -1, *piStack_110 == 0)) {
          atr_StringBase::Delete((atr_StringBase *)&local_118);
        }
        atr_StringBase::atr_StringBase((atr_StringBase *)&local_158,"job");
        utl_CommandLine::ConstGetValue(puVar11,(cow_String *)&local_178);
        if ((piStack_150 != (int *)0x0) && (*piStack_150 = *piStack_150 + -1, *piStack_150 == 0)) {
          atr_StringBase::Delete((atr_StringBase *)&local_158);
        }
        atr_StringBase::append((atr_StringBase *)&local_178,".origAdj",8,0,0x7fffffff);
        pcVar12 = getenv("OPR_ADJ_ASCII");
        if (pcVar12 != (char *)0x0) {
          atr_StringBase::append((atr_StringBase *)&local_178,".ascii",6,0,0x7fffffff);
        }
        local_158 = local_138;
        piStack_150 = piStack_130;
        if (piStack_130 != (int *)0x0) {
          *piStack_130 = *piStack_130 + 1;
        }
        local_118 = local_178;
        piStack_110 = piStack_170;
        if (piStack_170 != (int *)0x0) {
          *piStack_170 = *piStack_170 + 1;
        }
        SMABasUtlFilePath::SMABasUtlFilePath(local_b8,&local_118);
        puVar14 = (undefined8 *)SMABasUtlFilePath::AbsolutePathName(local_b8);
        if (puVar14[1] == 0) {
          pcVar12 = "";
        }
        else {
          pcVar12 = (char *)*puVar14;
        }
        opr_SimpleAdjacency::Export(*(opr_SimpleAdjacency **)(this + 0x38),pcVar12,(char *)0x0,0);
        if ((piStack_150 != (int *)0x0) && (*piStack_150 = *piStack_150 + -1, *piStack_150 == 0)) {
          atr_StringBase::Delete((atr_StringBase *)&local_158);
        }
        puVar14 = *(undefined8 **)(this + 0x38);
        if (puVar14 != (undefined8 *)0x0) {
          (**(code **)*puVar14)(puVar14,1);
        }
        puVar14 = mem_OperatorNewThrow(0x20);
        if (puVar14 != (undefined8 *)0x0) {
          uVar2 = *(undefined4 *)(this + 0xc);
          *puVar14 = opr_Adjacency::vftable;
          *puVar14 = opr_SimpleAdjacency::vftable;
          *(undefined4 *)(puVar14 + 1) = uVar2;
          puVar14[2] = _Dst_01;
          puVar14[3] = puVar20;
        }
        *(undefined8 **)(this + 0x38) = puVar14;
        if ((local_78 != (int *)0x0) && (*local_78 = *local_78 + -1, *local_78 == 0)) {
          atr_StringBase::Delete(local_80);
        }
        if ((local_88 != (int *)0x0) && (*local_88 = *local_88 + -1, *local_88 == 0)) {
          atr_StringBase::Delete(local_90);
        }
        if ((local_98 != (int *)0x0) && (*local_98 = *local_98 + -1, *local_98 == 0)) {
          atr_StringBase::Delete(local_a0);
        }
        if ((local_a8 != (int *)0x0) && (*local_a8 = *local_a8 + -1, *local_a8 == 0)) {
          atr_StringBase::Delete(local_b0);
        }
        if ((piStack_170 != (int *)0x0) && (*piStack_170 = *piStack_170 + -1, *piStack_170 == 0)) {
          atr_StringBase::Delete((atr_StringBase *)&local_178);
        }
      }
      if ((piStack_130 != (int *)0x0) && (*piStack_130 = *piStack_130 + -1, *piStack_130 == 0)) {
        atr_StringBase::Delete((atr_StringBase *)&local_138);
      }
    }
    admC_ReturnTemporary(_Dst_00,0x22);
    admC_ReturnTemporary(_Dst,0x22);
    iVar9 = 0;
  }
  return iVar9;
}



// ===== 0x1800e3350  slv_NodeGraph::ApplyConstraintsNew =====

/* public: int __cdecl slv_NodeGraph::ApplyConstraintsNew(int * __ptr64 & __ptr64,int * __ptr64 &
   __ptr64,class SMAFsmNodalDofs const * __ptr64) __ptr64 */

int __thiscall
slv_NodeGraph::ApplyConstraintsNew
          (slv_NodeGraph *this,int **param_1,int **param_2,SMAFsmNodalDofs *param_3)

{
  longlong *plVar1;
  int iVar2;
  undefined4 uVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  int iVar7;
  omi_Set **_Dst;
  undefined8 *puVar8;
  undefined8 uVar9;
  omi_BlkBitVect *this_00;
  omi_BlkBitVect *poVar10;
  int *piVar11;
  int *piVar12;
  void *_Src;
  undefined8 *puVar13;
  char *pcVar14;
  utl_CommandLine *this_01;
  undefined8 *puVar15;
  int *piVar16;
  uint uVar17;
  longlong lVar19;
  longlong lVar20;
  longlong lVar21;
  omi_Set *poVar22;
  longlong lVar23;
  uint uVar24;
  omi_Set **ppoVar25;
  ulonglong uVar26;
  uint local_1f4;
  longlong local_1e8;
  omi_BlkBitVect *local_1d8;
  int *piStack_1d0;
  longlong local_1c8;
  longlong local_1c0;
  omi_Set **local_1b8;
  undefined8 *local_1b0;
  omi_BlkBitVect *local_1a8;
  int *piStack_1a0;
  int local_198;
  int local_194;
  longlong local_190;
  longlong local_188;
  int *local_180;
  longlong local_178;
  omi_BlkBitVect *local_168;
  int *piStack_160;
  omi_BlkBitVect *local_158;
  int *piStack_150;
  SMABasUtlFilePath local_148 [8];
  atr_StringBase local_140 [8];
  int *local_138;
  atr_StringBase local_130 [8];
  int *local_128;
  atr_StringBase local_120 [8];
  int *local_118;
  atr_StringBase local_110 [8];
  int *local_108;
  undefined8 local_f8;
  omi_SetIT local_e8 [80];
  omi_BlkBitVectTrav local_98 [88];
  ulonglong uVar18;
  
                    /* 0xe3350  884
                       ?ApplyConstraintsNew@slv_NodeGraph@@QEAAHAEAPEAH0PEBVSMAFsmNodalDofs@@@Z */
  local_f8 = 0xfffffffffffffffe;
  if (param_3 != (SMAFsmNodalDofs *)0x0) {
    *(SMAFsmNodalDofs **)(this + 0x30) = param_3;
  }
  _Dst = admC_GetTemporary((ulonglong)*(uint *)(this + 0xc) << 3,0x22);
  memset(_Dst,0,(ulonglong)*(uint *)(this + 0xc) << 3);
  puVar8 = admC_GetTemporary((ulonglong)*(uint *)(this + 0xc) << 3,0x22);
  local_1b0 = puVar8;
  memset(puVar8,0,(ulonglong)*(uint *)(this + 0xc) << 3);
  uVar9 = (**(code **)(**(longlong **)(this + 0x38) + 0x30))();
  puVar15 = *(undefined8 **)(this + 0x38);
  if (puVar15 != (undefined8 *)0x0) {
    (**(code **)*puVar15)(puVar15,1);
  }
  *(undefined8 *)(this + 0x38) = uVar9;
  local_1f4 = 0;
  uVar17 = 0;
  if (*(int *)(this + 0xc) != 0) {
    local_178 = 0;
    local_1b8 = _Dst;
    do {
      lVar23 = local_178;
      poVar10 = (omi_BlkBitVect *)0x0;
      iVar7 = (**(code **)(**(longlong **)(this + 0x38) + 0x10))
                        (*(longlong **)(this + 0x38),local_1f4);
      lVar19 = (longlong)iVar7;
      local_188 = (**(code **)(**(longlong **)(this + 0x38) + 0x18))
                            (*(longlong **)(this + 0x38),local_1f4);
      local_198 = *(int *)(lVar23 + (longlong)*param_1);
      lVar23 = (longlong)local_198;
      if (((local_198 == 0) || (*param_2 + lVar23 == (int *)0x0)) || ((*param_2 + lVar23)[1] != 0))
      {
        bVar6 = false;
      }
      else {
        bVar6 = true;
      }
      bVar5 = true;
      local_1c0 = lVar19;
      if (local_198 == 0) {
        poVar22 = (omi_Set *)poVar10;
        if (0 < iVar7) {
          do {
            bVar4 = false;
            if ((*param_1)[*(int *)(local_188 + (longlong)poVar22 * 4)] == 0) {
              bVar4 = bVar5;
            }
            poVar22 = poVar22 + 1;
            bVar5 = bVar4;
          } while ((longlong)poVar22 < lVar19);
          if (!bVar4) goto LAB_1800e34cb;
        }
      }
      else {
LAB_1800e34cb:
        if ((bVar6) || (bVar6 = false, local_198 == 0)) {
          bVar6 = true;
        }
        if (local_198 != 1) {
          if (*local_1b8 == (omi_Set *)0x0) {
            this_00 = mem_OperatorNewThrow(0x60);
            local_1d8 = this_00;
            if (this_00 != (omi_BlkBitVect *)0x0) {
              omi_BlkBitVect::omi_BlkBitVect(this_00);
              omi_BlkBitVect::omi_BlkBitVect(this_00 + 0x30);
              poVar10 = this_00;
            }
            *local_1b8 = (omi_Set *)poVar10;
          }
          local_1e8 = 0;
          local_158 = (omi_BlkBitVect *)(longlong)(iVar7 + 1);
          if (0 < (longlong)local_158) {
            do {
              local_1c8 = lVar23;
              lVar23 = local_1c8;
              lVar20 = 0;
              uVar17 = local_1f4;
              if (local_1e8 < lVar19) {
                uVar17 = *(uint *)(local_188 + local_1e8 * 4);
              }
              iVar7 = (*param_1)[(int)uVar17];
              local_190 = (longlong)iVar7;
              piVar16 = *param_2;
              local_180 = piVar16 + local_190;
              local_194 = *local_180;
              if ((iVar7 == 0) || (bVar5 = false, local_180[1] == 0)) {
                bVar5 = true;
              }
              local_180 = local_180 + 2;
              if (local_198 < 3) {
LAB_1800e3767:
                lVar23 = local_190;
                if ((bVar6) && (local_1e8 < lVar19)) {
                  if (2 < iVar7) {
                    piVar16 = *param_2;
                    lVar19 = 0;
                    lVar20 = (longlong)piVar16[local_190];
                    if (0 < lVar20) {
                      do {
                        iVar7 = piVar16[lVar23 + lVar19 + 2];
                        if ((*param_1)[iVar7] != 1) {
                          InsertAdjacency(this,_Dst,*param_1,*param_2,iVar7,local_1f4);
                        }
                        lVar19 = lVar19 + 1;
                      } while (lVar19 < lVar20);
                    }
                  }
                  if (bVar5) {
                    InsertAdjacency(this,_Dst,*param_1,*param_2,uVar17,local_1f4);
                  }
                }
              }
              else {
                if (iVar7 < 3) {
LAB_1800e36fb:
                  lVar23 = local_1c8;
                  lVar19 = local_1c0;
                  if (bVar5) {
                    piVar16 = *param_2;
                    lVar20 = 0;
                    lVar21 = (longlong)piVar16[local_1c8];
                    if (0 < lVar21) {
                      do {
                        iVar2 = piVar16[lVar23 + lVar20 + 2];
                        if ((*param_1)[iVar2] != 1) {
                          InsertAdjacency(this,_Dst,*param_1,*param_2,iVar2,uVar17);
                        }
                        lVar20 = lVar20 + 1;
                        lVar19 = local_1c0;
                      } while (lVar20 < lVar21);
                    }
                  }
                  goto LAB_1800e3767;
                }
                iVar2 = piVar16[local_1c8];
                if (0 < (longlong)iVar2) {
                  do {
                    if ((*param_1)[piVar16[lVar23 + lVar20 + 2]] != 1) {
                      plVar1 = local_1b0 + piVar16[lVar23 + lVar20 + 2];
                      poVar22 = (omi_Set *)*plVar1;
                      if (poVar22 == (omi_Set *)0x0) {
                        poVar10 = mem_OperatorNewThrow(0x60);
                        local_168 = poVar10;
                        if (poVar10 == (omi_BlkBitVect *)0x0) {
                          poVar22 = (omi_Set *)0x0;
                        }
                        else {
                          omi_BlkBitVect::omi_BlkBitVect(poVar10);
                          omi_BlkBitVect::omi_BlkBitVect(poVar10 + 0x30);
                          poVar22 = (omi_Set *)poVar10;
                        }
                        *plVar1 = (longlong)poVar22;
                      }
                      omi_Set::Insert(poVar22,uVar17);
                    }
                    lVar20 = lVar20 + 1;
                  } while (lVar20 < iVar2);
                }
                lVar23 = 0;
                if (local_1f4 == uVar17) goto LAB_1800e36fb;
                if (iVar7 != 1) {
                  lVar19 = (longlong)local_194;
                  if (0 < local_194) {
                    do {
                      if ((*param_1)[local_180[lVar23]] != 1) {
                        plVar1 = local_1b0 + local_180[lVar23];
                        poVar22 = (omi_Set *)*plVar1;
                        if (poVar22 == (omi_Set *)0x0) {
                          poVar10 = mem_OperatorNewThrow(0x60);
                          local_1a8 = poVar10;
                          if (poVar10 == (omi_BlkBitVect *)0x0) {
                            poVar22 = (omi_Set *)0x0;
                          }
                          else {
                            omi_BlkBitVect::omi_BlkBitVect(poVar10);
                            omi_BlkBitVect::omi_BlkBitVect(poVar10 + 0x30);
                            poVar22 = (omi_Set *)poVar10;
                          }
                          *plVar1 = (longlong)poVar22;
                        }
                        omi_Set::Insert(poVar22,local_1f4);
                      }
                      lVar23 = lVar23 + 1;
                    } while (lVar23 < lVar19);
                  }
                  goto LAB_1800e36fb;
                }
              }
              local_1e8 = local_1e8 + 1;
              lVar19 = local_1c0;
              lVar23 = local_1c8;
            } while (local_1e8 < (longlong)local_158);
          }
        }
      }
      local_1f4 = local_1f4 + 1;
      local_178 = local_178 + 4;
      local_1b8 = local_1b8 + 1;
      uVar17 = *(uint *)(this + 0xc);
      puVar8 = local_1b0;
    } while (local_1f4 < uVar17);
  }
  uVar24 = 0;
  if (uVar17 != 0) {
    do {
      if ((omi_Set *)*puVar8 != (omi_Set *)0x0) {
        omi_SetIT::omi_SetIT(local_e8,(omi_Set *)*puVar8);
        omi_SetIT::First(local_e8);
        bVar6 = omi_SetIT::IsDone(local_e8);
        while (!bVar6) {
          iVar7 = omi_SetIT::CurrentItem(local_e8);
          iVar7 = (*param_1)[iVar7];
          piVar16 = *param_2;
          if (2 < iVar7) {
            lVar23 = 0;
            lVar19 = (longlong)piVar16[iVar7];
            if (0 < lVar19) {
              do {
                iVar2 = piVar16[(longlong)iVar7 + lVar23 + 2];
                if ((*param_1)[iVar2] != 1) {
                  InsertAdjacency(this,_Dst,*param_1,*param_2,iVar2,uVar24);
                }
                lVar23 = lVar23 + 1;
              } while (lVar23 < lVar19);
            }
          }
          omi_SetIT::Next(local_e8);
          bVar6 = omi_SetIT::IsDone(local_e8);
        }
        poVar10 = (omi_BlkBitVect *)*puVar8;
        if (poVar10 != (omi_BlkBitVect *)0x0) {
          omi_BlkBitVect::~omi_BlkBitVect(poVar10 + 0x30);
          omi_BlkBitVect::~omi_BlkBitVect(poVar10);
          mem_Free(poVar10);
        }
        *puVar8 = 0;
        omi_BlkBitVectTrav::~omi_BlkBitVectTrav(local_98);
        omi_BlkBitVectTrav::~omi_BlkBitVectTrav((omi_BlkBitVectTrav *)local_e8);
      }
      uVar24 = uVar24 + 1;
      puVar8 = puVar8 + 1;
    } while (uVar24 < *(uint *)(this + 0xc));
  }
  uVar24 = 0;
  admC_ReturnTemporary(local_1b0,0x22);
  piVar11 = admC_GetTemporary((ulonglong)(*(int *)(this + 0xc) + 1) << 2,0x22);
  *piVar11 = 0;
  uVar17 = 0;
  piVar16 = piVar11;
  ppoVar25 = _Dst;
  if (*(int *)(this + 0xc) != 0) {
    do {
      poVar10 = (omi_BlkBitVect *)*ppoVar25;
      if (poVar10 == (omi_BlkBitVect *)0x0) {
        if (*(int *)(((longlong)piVar16 - (longlong)piVar11) + (longlong)*param_1) == 0) {
          iVar7 = (**(code **)(**(longlong **)(this + 0x38) + 0x10))
                            (*(longlong **)(this + 0x38),uVar24);
          iVar7 = iVar7 + *piVar16;
        }
        else {
          iVar7 = *piVar16;
        }
        piVar16[1] = iVar7;
      }
      else {
        if (poVar10[0x2c] != (omi_BlkBitVect)0x0) {
          omi_BlkBitVect::Recount(poVar10);
        }
        piVar16[1] = *(int *)(poVar10 + 0x28) + *piVar16;
      }
      uVar24 = uVar24 + 1;
      uVar17 = *(uint *)(this + 0xc);
      piVar16 = piVar16 + 1;
      ppoVar25 = ppoVar25 + 1;
    } while (uVar24 < uVar17);
  }
  piVar12 = admC_GetTemporary((ulonglong)(uint)piVar11[uVar17] << 2,0x22);
  uVar18 = 0;
  piVar16 = piVar12;
  ppoVar25 = _Dst;
  uVar26 = uVar18;
  if (*(int *)(this + 0xc) != 0) {
    do {
      if (*ppoVar25 == (omi_Set *)0x0) {
        if (*(int *)(uVar26 + (longlong)*param_1) == 0) {
          iVar7 = (**(code **)(**(longlong **)(this + 0x38) + 0x10))
                            (*(longlong **)(this + 0x38),uVar18);
          if (iVar7 != 0) {
            _Src = (void *)(**(code **)(**(longlong **)(this + 0x38) + 0x18))
                                     (*(longlong **)(this + 0x38),uVar18);
            memcpy(piVar16,_Src,(longlong)iVar7 * 4);
            piVar16 = piVar16 + iVar7;
          }
        }
      }
      else {
        omi_SetIT::omi_SetIT(local_e8,*ppoVar25);
        omi_SetIT::First(local_e8);
        bVar6 = omi_SetIT::IsDone(local_e8);
        while (!bVar6) {
          iVar7 = omi_SetIT::CurrentItem(local_e8);
          *piVar16 = iVar7;
          piVar16 = piVar16 + 1;
          omi_SetIT::Next(local_e8);
          bVar6 = omi_SetIT::IsDone(local_e8);
        }
        poVar10 = (omi_BlkBitVect *)*ppoVar25;
        local_1a8 = poVar10;
        if (poVar10 != (omi_BlkBitVect *)0x0) {
          omi_BlkBitVect::~omi_BlkBitVect(poVar10 + 0x30);
          omi_BlkBitVect::~omi_BlkBitVect(poVar10);
          mem_Free(poVar10);
        }
        omi_BlkBitVectTrav::~omi_BlkBitVectTrav(local_98);
        omi_BlkBitVectTrav::~omi_BlkBitVectTrav((omi_BlkBitVectTrav *)local_e8);
      }
      uVar17 = (int)uVar18 + 1;
      uVar18 = (ulonglong)uVar17;
      ppoVar25 = ppoVar25 + 1;
      uVar26 = uVar26 + 4;
    } while (uVar17 < *(uint *)(this + 0xc));
  }
  puVar8 = (undefined8 *)0x0;
  puVar15 = *(undefined8 **)(this + 0x38);
  if (puVar15 != (undefined8 *)0x0) {
    (**(code **)*puVar15)(puVar15,1);
  }
  *(undefined8 *)(this + 0x38) = 0;
  admC_ReturnTemporary(_Dst,0x22);
  puVar13 = mem_OperatorNewThrow(0x20);
  puVar15 = puVar8;
  if (puVar13 != (undefined8 *)0x0) {
    uVar3 = *(undefined4 *)(this + 0xc);
    *puVar13 = opr_Adjacency::vftable;
    *puVar13 = opr_SimpleAdjacency::vftable;
    *(undefined4 *)(puVar13 + 1) = uVar3;
    puVar13[2] = piVar11;
    puVar13[3] = piVar12;
    puVar15 = puVar13;
  }
  *(undefined8 **)(this + 0x38) = puVar15;
  pcVar14 = getenv("ABA_CONTRAINTED_ADJ_EXPORT");
  if (pcVar14 != (char *)0x0) {
    uVar17 = atoi(pcVar14);
    puVar8 = (undefined8 *)(ulonglong)uVar17;
  }
  uVar9 = (**(code **)(**(longlong **)(this + 0x38) + 0x38))();
  puVar15 = *(undefined8 **)(this + 0x38);
  if (puVar15 != (undefined8 *)0x0) {
    (**(code **)*puVar15)(puVar15,1);
  }
  *(undefined8 *)(this + 0x38) = uVar9;
  if ((int)puVar8 != 0) {
    this_01 = thr_GlobalSingleton<utl_CommandLine>::Instance();
    atr_StringBase::atr_StringBase((atr_StringBase *)&local_1d8,"outdir");
    utl_CommandLine::ConstGetValue(this_01,(cow_String *)&local_168);
    if ((piStack_1d0 != (int *)0x0) && (*piStack_1d0 = *piStack_1d0 + -1, *piStack_1d0 == 0)) {
      atr_StringBase::Delete((atr_StringBase *)&local_1d8);
    }
    atr_StringBase::atr_StringBase((atr_StringBase *)&local_1d8,"job");
    utl_CommandLine::ConstGetValue(this_01,(cow_String *)&local_1a8);
    if ((piStack_1d0 != (int *)0x0) && (*piStack_1d0 = *piStack_1d0 + -1, *piStack_1d0 == 0)) {
      atr_StringBase::Delete((atr_StringBase *)&local_1d8);
    }
    atr_StringBase::append((atr_StringBase *)&local_1a8,".newAdj",7,0,0x7fffffff);
    pcVar14 = getenv("OPR_ADJ_ASCII");
    if (pcVar14 != (char *)0x0) {
      atr_StringBase::append((atr_StringBase *)&local_1a8,".ascii",6,0,0x7fffffff);
    }
    local_1d8 = local_168;
    piStack_1d0 = piStack_160;
    if (piStack_160 != (int *)0x0) {
      *piStack_160 = *piStack_160 + 1;
    }
    local_158 = local_1a8;
    piStack_150 = piStack_1a0;
    if (piStack_1a0 != (int *)0x0) {
      *piStack_1a0 = *piStack_1a0 + 1;
    }
    SMABasUtlFilePath::SMABasUtlFilePath(local_148,&local_158);
    puVar15 = (undefined8 *)SMABasUtlFilePath::AbsolutePathName(local_148);
    pcVar14 = "";
    if (puVar15[1] != 0) {
      pcVar14 = (char *)*puVar15;
    }
    opr_SimpleAdjacency::Export(*(opr_SimpleAdjacency **)(this + 0x38),pcVar14,(char *)0x0,0);
    if ((piStack_1d0 != (int *)0x0) && (*piStack_1d0 = *piStack_1d0 + -1, *piStack_1d0 == 0)) {
      atr_StringBase::Delete((atr_StringBase *)&local_1d8);
    }
    if ((local_108 != (int *)0x0) && (*local_108 = *local_108 + -1, *local_108 == 0)) {
      atr_StringBase::Delete(local_110);
    }
    if ((local_118 != (int *)0x0) && (*local_118 = *local_118 + -1, *local_118 == 0)) {
      atr_StringBase::Delete(local_120);
    }
    if ((local_128 != (int *)0x0) && (*local_128 = *local_128 + -1, *local_128 == 0)) {
      atr_StringBase::Delete(local_130);
    }
    if ((local_138 != (int *)0x0) && (*local_138 = *local_138 + -1, *local_138 == 0)) {
      atr_StringBase::Delete(local_140);
    }
    if ((piStack_1a0 != (int *)0x0) && (*piStack_1a0 = *piStack_1a0 + -1, *piStack_1a0 == 0)) {
      atr_StringBase::Delete((atr_StringBase *)&local_1a8);
    }
    if ((piStack_160 != (int *)0x0) && (*piStack_160 = *piStack_160 + -1, *piStack_160 == 0)) {
      atr_StringBase::Delete((atr_StringBase *)&local_168);
    }
  }
  return 0;
}



// ===== 0x1800e1320  slv_NodeGraph::ApplyConstraints2 =====

/* private: int __cdecl slv_NodeGraph::ApplyConstraints2(int * __ptr64 & __ptr64,int * __ptr64 &
   __ptr64,int * __ptr64,unsigned int * __ptr64,unsigned int * __ptr64,unsigned char * __ptr64)
   __ptr64 */

int __thiscall
slv_NodeGraph::ApplyConstraints2
          (slv_NodeGraph *this,int **param_1,int **param_2,int *param_3,uint *param_4,uint *param_5,
          uchar *param_6)

{
  int iVar1;
  undefined4 uVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  void *_Dst;
  void *pvVar7;
  longlong lVar8;
  longlong lVar9;
  uint *puVar10;
  char *pcVar11;
  undefined8 *puVar12;
  uint uVar13;
  ulonglong uVar14;
  int *piVar15;
  int *piVar16;
  int *piVar17;
  int *piVar18;
  int *piVar19;
  uint uVar20;
  longlong lVar21;
  longlong lVar22;
  uint uVar23;
  ulonglong uVar24;
  ulonglong uVar25;
  longlong lVar26;
  ulonglong uVar27;
  uint local_e8;
  uint local_e4;
  int local_c8;
  ulonglong local_b0;
  int *local_98;
  longlong local_90;
  
                    /* 0xe1320  882  ?ApplyConstraints2@slv_NodeGraph@@AEAAHAEAPEAH0PEAHPEAI2PEAE@Z
                        */
  uVar14 = (ulonglong)*(uint *)(this + 0xc);
  _Dst = admC_GetTemporary(uVar14 * 8,0x22);
  memset(_Dst,0,(ulonglong)*(uint *)(this + 0xc) << 3);
  uVar25 = 0;
  uVar23 = 0;
  if (*(int *)(this + 0xc) != 0) {
    do {
      if (param_4[uVar25 + 1] != 0) {
        pvVar7 = admC_GetTemporary((ulonglong)param_4[uVar25 + 1] << 2,0x22);
        *(void **)((longlong)_Dst + uVar25 * 8) = pvVar7;
        param_4[uVar25 + 1] = 0;
      }
      uVar20 = (int)uVar25 + 1;
      uVar25 = (ulonglong)uVar20;
      uVar23 = *(uint *)(this + 0xc);
    } while (uVar20 < uVar23);
  }
  uVar25 = 0;
  local_e4 = 0;
  if (uVar23 != 0) {
    do {
      local_c8 = (*param_1)[uVar25];
      if ((local_c8 == 0) || (2 < local_c8)) {
        param_6[uVar25] = '\x01';
        uVar25 = 0;
        iVar5 = (**(code **)(**(longlong **)(this + 0x38) + 0x10))();
        lVar8 = (**(code **)(**(longlong **)(this + 0x38) + 0x18))();
        local_e8 = 0;
        if (local_c8 == 0) {
          local_98 = (int *)0x0;
LAB_1800e1486:
          bVar4 = true;
        }
        else {
          local_98 = *param_2 + local_c8;
          if ((local_98 == (int *)0x0) || (local_98[1] == 0)) goto LAB_1800e1486;
          bVar4 = false;
        }
        if ((local_98 == (int *)0x0) || (1 < local_98[1])) {
          lVar9 = 0;
        }
        else {
          *param_3 = local_e4;
          local_e8 = 1;
          lVar9 = 4;
        }
        lVar26 = 0;
        if (0 < (longlong)iVar5) {
          puVar10 = (uint *)(lVar9 + (longlong)param_3);
          do {
            uVar23 = *(uint *)(lVar8 + lVar26 * 4);
            if (param_6[uVar23] == '\0') {
              iVar1 = (*param_1)[uVar23];
              piVar16 = *param_2;
              if (piVar16 != (int *)0x0) {
                piVar16 = piVar16 + iVar1;
              }
              if ((iVar1 == 0) || ((piVar16 != (int *)0x0 && (piVar16[1] == 0)))) {
                bVar3 = true;
              }
              else {
                bVar3 = false;
              }
              if (1 < iVar1) {
                param_6[uVar23 + uVar14] = '\x01';
                *puVar10 = uVar23;
                local_e8 = local_e8 + 1;
                puVar10 = puVar10 + 1;
              }
              if ((bVar3) && (bVar4)) {
                param_6[uVar23] = '\x01';
                param_5[uVar25] = uVar23;
                uVar25 = (ulonglong)((int)uVar25 + 1);
                *(uint *)(*(longlong *)((longlong)_Dst + (ulonglong)local_e4 * 8) +
                         (ulonglong)param_4[(ulonglong)local_e4 + 1] * 4) = uVar23;
                param_4[(ulonglong)local_e4 + 1] = param_4[(ulonglong)local_e4 + 1] + 1;
              }
            }
            lVar26 = lVar26 + 1;
          } while (lVar26 < iVar5);
        }
        if (*param_2 != (int *)0x0) {
          if ((bVar4) &&
             (uVar24 = (ulonglong)local_e8, piVar16 = param_3, local_b0 = uVar24, local_e8 != 0)) {
            do {
              piVar19 = *param_2;
              piVar18 = piVar19 + (*param_1)[*piVar16];
              iVar5 = *piVar18;
              lVar8 = 0;
              if (0 < iVar5) {
                do {
                  uVar23 = piVar18[lVar8 + 2];
                  lVar9 = (longlong)(int)uVar23;
                  if (piVar19 == (int *)0x0) {
                    piVar15 = (int *)0x0;
                    piVar19 = (int *)0x0;
                  }
                  else {
                    piVar15 = piVar19 + (*param_1)[lVar9];
                  }
                  if (((*param_1)[lVar9] == 0) || ((piVar15 != (int *)0x0 && (piVar15[1] == 0)))) {
                    bVar4 = true;
                  }
                  else {
                    bVar4 = false;
                  }
                  if ((param_6[lVar9] == '\0') && (bVar4)) {
                    uVar27 = (ulonglong)local_e4;
                    *(uint *)(*(longlong *)((longlong)_Dst + uVar27 * 8) +
                             (ulonglong)param_4[uVar27 + 1] * 4) = uVar23;
                    param_4[uVar27 + 1] = param_4[uVar27 + 1] + 1;
                    param_5[uVar25] = uVar23;
                    uVar25 = (ulonglong)((int)uVar25 + 1);
                    param_6[lVar9] = '\x01';
                    *(uint *)(*(longlong *)((longlong)_Dst + lVar9 * 8) +
                             (ulonglong)param_4[lVar9 + 1] * 4) = local_e4;
                    param_4[lVar9 + 1] = param_4[lVar9 + 1] + 1;
                    piVar19 = *param_2;
                  }
                  lVar8 = lVar8 + 1;
                } while (lVar8 < iVar5);
              }
              local_b0 = local_b0 - 1;
              piVar18 = param_3;
              piVar16 = piVar16 + 1;
            } while (local_b0 != 0);
            do {
              param_6[*piVar18] = '\0';
              uVar24 = uVar24 - 1;
              piVar18 = piVar18 + 1;
            } while (uVar24 != 0);
          }
          if ((local_98 != (int *)0x0) && (local_e8 != 0)) {
            iVar5 = *local_98;
            local_90 = 0;
            if (0 < iVar5) {
              do {
                puVar10 = param_5;
                uVar24 = uVar25;
                if ((int)uVar25 != 0) {
                  do {
                    param_6[*puVar10] = '\0';
                    uVar24 = uVar24 - 1;
                    puVar10 = puVar10 + 1;
                  } while (uVar24 != 0);
                }
                param_6[local_e4] = '\0';
                memset(param_5,0,uVar25 << 2);
                uVar25 = 0;
                uVar23 = 0;
                iVar1 = local_98[local_90 + 2];
                lVar8 = (longlong)iVar1;
                piVar16 = *param_2;
                if (piVar16 != (int *)0x0) {
                  piVar16 = piVar16 + (*param_1)[lVar8];
                }
                if ((local_c8 == 0) || ((piVar16 != (int *)0x0 && (piVar16[1] == 0)))) {
                  param_6[lVar8] = '\x01';
                  iVar6 = (**(code **)(**(longlong **)(this + 0x38) + 0x10))
                                    (*(longlong **)(this + 0x38),iVar1);
                  lVar21 = (longlong)iVar6;
                  lVar9 = (**(code **)(**(longlong **)(this + 0x38) + 0x18))();
                  lVar26 = 0;
                  if (0 < iVar6) {
                    do {
                      param_6[*(uint *)(lVar9 + lVar26 * 4)] = '\x01';
                      lVar26 = lVar26 + 1;
                    } while (lVar26 < lVar21);
                  }
                  uVar27 = (ulonglong)local_e8;
                  uVar24 = uVar27;
                  piVar16 = param_3;
                  if (local_e8 != 0) {
                    do {
                      piVar19 = *param_1;
                      local_c8 = piVar19[*piVar16];
                      piVar15 = *param_2;
                      piVar18 = piVar15 + local_c8;
                      iVar6 = *piVar18;
                      lVar26 = 0;
                      if (0 < iVar6) {
                        do {
                          uVar20 = piVar18[lVar26 + 2];
                          lVar22 = (longlong)(int)uVar20;
                          if (piVar15 == (int *)0x0) {
                            piVar17 = (int *)0x0;
                            piVar15 = (int *)0x0;
                          }
                          else {
                            piVar17 = piVar15 + piVar19[lVar22];
                          }
                          if ((piVar19[lVar22] == 0) ||
                             ((piVar17 != (int *)0x0 && (piVar17[1] == 0)))) {
                            bVar4 = true;
                          }
                          else {
                            bVar4 = false;
                          }
                          if ((param_6[lVar22] == '\0') && (bVar4)) {
                            param_6[lVar22] = '\x01';
                            param_5[uVar23] = uVar20;
                            uVar23 = uVar23 + 1;
                            *(uint *)(*(longlong *)((longlong)_Dst + lVar8 * 8) +
                                     (ulonglong)param_4[lVar8 + 1] * 4) = uVar20;
                            param_4[lVar8 + 1] = param_4[lVar8 + 1] + 1;
                            *(int *)(*(longlong *)((longlong)_Dst + lVar22 * 8) +
                                    (ulonglong)param_4[lVar22 + 1] * 4) = iVar1;
                            param_4[lVar22 + 1] = param_4[lVar22 + 1] + 1;
                            piVar19 = *param_1;
                            piVar15 = *param_2;
                          }
                          lVar26 = lVar26 + 1;
                        } while (lVar26 < iVar6);
                      }
                      uVar24 = uVar24 - 1;
                      piVar18 = param_3;
                      piVar16 = piVar16 + 1;
                    } while (uVar24 != 0);
                    do {
                      param_6[*piVar18] = '\0';
                      uVar27 = uVar27 - 1;
                      piVar18 = piVar18 + 1;
                    } while (uVar27 != 0);
                    uVar25 = (ulonglong)uVar23;
                  }
                  lVar26 = 0;
                  if (0 < lVar21) {
                    do {
                      param_6[*(uint *)(lVar9 + lVar26 * 4)] = '\0';
                      lVar26 = lVar26 + 1;
                    } while (lVar26 < lVar21);
                  }
                  param_6[lVar8] = '\0';
                }
                local_90 = local_90 + 1;
              } while (local_90 < iVar5);
            }
          }
          if (local_e8 != 0) {
            uVar24 = (ulonglong)local_e8;
            piVar16 = param_3;
            do {
              param_6[(longlong)*piVar16 + uVar14] = '\0';
              piVar16 = piVar16 + 1;
              uVar24 = uVar24 - 1;
            } while (uVar24 != 0);
          }
        }
        puVar10 = param_5;
        uVar24 = uVar25;
        if ((int)uVar25 != 0) {
          do {
            param_6[*puVar10] = '\0';
            uVar24 = uVar24 - 1;
            puVar10 = puVar10 + 1;
          } while (uVar24 != 0);
        }
        param_6[local_e4] = '\0';
        memset(param_5,0,uVar25 << 2);
        uVar25 = (ulonglong)local_e4;
      }
      local_e4 = (int)uVar25 + 1;
      uVar25 = (ulonglong)local_e4;
    } while (local_e4 < *(uint *)(this + 0xc));
  }
  puVar12 = *(undefined8 **)(this + 0x38);
  if (puVar12 != (undefined8 *)0x0) {
    (**(code **)*puVar12)(puVar12,1);
  }
  *(undefined8 *)(this + 0x38) = 0;
  admC_ReturnTemporary(param_3,0x22);
  admC_ReturnTemporary(param_6,0x22);
  admC_ReturnTemporary(param_5,0x22);
  admC_ReturnTemporary(*param_1,0x22);
  admC_ReturnTemporary(*param_2,0x22);
  *param_1 = (int *)0x0;
  *param_2 = (int *)0x0;
  bVar4 = false;
  uVar14 = 0;
  uVar23 = 0;
  if (*(int *)(this + 0xc) != 0) {
    do {
      uVar20 = 0;
      uVar23 = param_4[uVar14 + 1];
      if (0 < (int)uVar23) {
        piVar16 = *(int **)((longlong)_Dst + uVar14 * 8);
        SMABasSortSpecial(piVar16,piVar16 + (int)uVar23);
        iVar5 = -1;
        lVar8 = 0;
        uVar25 = (ulonglong)uVar23;
        do {
          iVar1 = *piVar16;
          if (iVar1 == iVar5) {
            bVar4 = true;
          }
          else {
            iVar5 = iVar1;
            if (bVar4) {
              *(int *)(lVar8 + *(longlong *)((longlong)_Dst + uVar14 * 8)) = iVar1;
              iVar5 = *piVar16;
            }
            uVar20 = uVar20 + 1;
            lVar8 = lVar8 + 4;
          }
          piVar16 = piVar16 + 1;
          uVar25 = uVar25 - 1;
        } while (uVar25 != 0);
      }
      if (bVar4) {
        param_4[uVar14 + 1] = uVar20;
      }
      uVar20 = (int)uVar14 + 1;
      uVar14 = (ulonglong)uVar20;
      uVar23 = *(uint *)(this + 0xc);
    } while (uVar20 < uVar23);
  }
  uVar20 = 0;
  uVar13 = 0;
  if (uVar23 != 0) {
    do {
      uVar23 = uVar13 + 1;
      param_4[uVar23] = param_4[uVar23] + param_4[uVar13];
      if (param_4[uVar23] < param_4[uVar13]) {
        return 1;
      }
      uVar20 = *(uint *)(this + 0xc);
      uVar13 = uVar23;
    } while (uVar23 < uVar20);
  }
  puVar10 = admC_GetTemporary((ulonglong)param_4[uVar20] << 2,0x22);
  uVar25 = 0;
  uVar14 = 0;
  if (*(int *)(this + 0xc) != 0) {
    do {
      pvVar7 = *(void **)((longlong)_Dst + uVar14 * 8);
      if (pvVar7 != (void *)0x0) {
        iVar5 = param_4[(int)uVar14 + 1] - param_4[uVar14];
        if (iVar5 != 0) {
          memcpy(puVar10 + uVar25,pvVar7,(longlong)iVar5 << 2);
          pvVar7 = *(void **)((longlong)_Dst + uVar14 * 8);
        }
        admC_ReturnTemporary(pvVar7,0x22);
        uVar25 = (ulonglong)(uint)((int)uVar25 + iVar5);
      }
      uVar23 = (int)uVar14 + 1;
      uVar14 = (ulonglong)uVar23;
    } while (uVar23 < *(uint *)(this + 0xc));
  }
  admC_ReturnTemporary(_Dst,0x22);
  pcVar11 = getenv("ABA_CHECK_GRAPH");
  if (pcVar11 != (char *)0x0) {
    CheckGraphSymmetry(this,param_4,puVar10);
  }
  puVar12 = mem_OperatorNewThrow(0x20);
  if (puVar12 != (undefined8 *)0x0) {
    uVar2 = *(undefined4 *)(this + 0xc);
    *puVar12 = opr_Adjacency::vftable;
    *puVar12 = opr_SimpleAdjacency::vftable;
    *(undefined4 *)(puVar12 + 1) = uVar2;
    puVar12[2] = param_4;
    puVar12[3] = puVar10;
  }
  *(undefined8 **)(this + 0x38) = puVar12;
  return 0;
}



// ===== 0x1800e1190  slv_NodeGraph::slv_NodeGraph =====

/* public: __cdecl slv_NodeGraph::slv_NodeGraph(unsigned int,unsigned int,unsigned int const *
   __ptr64,unsigned int const * __ptr64,class SMAFsmNodalDofs const * __ptr64) __ptr64 */

slv_NodeGraph * __thiscall
slv_NodeGraph::slv_NodeGraph
          (slv_NodeGraph *this,uint param_1,uint param_2,uint *param_3,uint *param_4,
          SMAFsmNodalDofs *param_5)

{
                    /* 0xe1190  295  ??0slv_NodeGraph@@QEAA@IIPEBI0PEBVSMAFsmNodalDofs@@@Z */
  *this = (slv_NodeGraph)0x0;
  *(undefined4 *)(this + 4) = 0;
  *(uint *)(this + 8) = param_1;
  *(uint *)(this + 0xc) = param_2;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x48) = 0;
  *(SMAFsmNodalDofs **)(this + 0x30) = param_5;
  ComputeInverseConnectivity(this,param_3,param_4);
  return this;
}



// ===== 0x1800e11f0  slv_NodeGraph::slv_NodeGraph =====

/* public: __cdecl slv_NodeGraph::slv_NodeGraph(unsigned int,unsigned int,class SMAFsmNodalDofs
   const * __ptr64,class opr_SimpleAdjacency * __ptr64) __ptr64 */

slv_NodeGraph * __thiscall
slv_NodeGraph::slv_NodeGraph
          (slv_NodeGraph *this,uint param_1,uint param_2,SMAFsmNodalDofs *param_3,
          opr_SimpleAdjacency *param_4)

{
  int iVar1;
  uint uVar2;
  
                    /* 0xe11f0  296
                       ??0slv_NodeGraph@@QEAA@IIPEBVSMAFsmNodalDofs@@PEAVopr_SimpleAdjacency@@@Z */
  uVar2 = 0;
  *this = (slv_NodeGraph)0x0;
  *(undefined4 *)(this + 4) = 0;
  *(uint *)(this + 8) = param_1;
  *(uint *)(this + 0xc) = param_2;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(SMAFsmNodalDofs **)(this + 0x30) = param_3;
  *(opr_SimpleAdjacency **)(this + 0x38) = param_4;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x48) = 0;
  if (param_2 != 0) {
    do {
      iVar1 = (**(code **)(**(longlong **)(this + 0x38) + 0x10))(*(longlong **)(this + 0x38),uVar2);
      if (iVar1 == 0) {
        *(int *)(this + 0x18) = *(int *)(this + 0x18) + 1;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(uint *)(this + 0xc));
  }
  return this;
}

