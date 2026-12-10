// ===== 0x1800c6590  SMAStsDetermineLMNodes =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* int * __ptr64 __cdecl SMAStsDetermineLMNodes(class opr_NodeAndDofDefinition * __ptr64,class
   SMAFsmNodalDofs const * __ptr64,class SMAFsmNodalDofs * __ptr64,int * __ptr64,class adb_NodeDb &
   __ptr64,int,int & __ptr64,int & __ptr64,int & __ptr64,bool,int * __ptr64 * __ptr64,int) */

int * __cdecl
SMAStsDetermineLMNodes
          (opr_NodeAndDofDefinition *param_1,SMAFsmNodalDofs *param_2,SMAFsmNodalDofs *param_3,
          int *param_4,adb_NodeDb *param_5,int param_6,int *param_7,int *param_8,int *param_9,
          bool param_10,int **param_11,int param_12)

{
  uint *puVar1;
  longlong lVar2;
  SMAFsmNodalDofs *pSVar3;
  adb_Access *paVar4;
  uint *puVar5;
  adb_Access *paVar6;
  adb_OpenPackage *paVar7;
  elp_Manager *peVar8;
  int *_Dst;
  int *piVar9;
  adb_Node *paVar10;
  byte bVar11;
  uint uVar12;
  longlong lVar13;
  int iVar14;
  longlong lVar15;
  SMAFsmNodalDofs *pSVar16;
  ulonglong uVar17;
  int iVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  bool bVar23;
  undefined1 auStack_568 [32];
  uint local_548;
  uint local_544;
  uint local_540;
  int *local_538;
  uint local_530;
  int *local_528;
  SMAFsmNodalDofs *local_520;
  SMAFsmNodalDofs *local_518;
  opr_NodeAndDofDefinition *local_510;
  adb_NodeDb *local_508;
  adb_Package *local_500;
  SMAFsmNodalDofs *local_4f8;
  int **local_4f0;
  uint local_4e8 [4];
  uint auStack_4d8 [36];
  adb_Access local_448 [59];
  undefined4 local_35c;
  uint local_248 [59];
  undefined4 local_15c;
  ulonglong local_48;
  
                    /* 0xc6590  2374
                       ?SMAStsDetermineLMNodes@@YAPEAHPEAVopr_NodeAndDofDefinition@@PEBVSMAFsmNodalDofs@@PEAV2@PEAHAEAVadb_NodeDb@@HAEAH55_NPEAPEAHH@Z
                        */
  local_48 = DAT_1801820b8 ^ (ulonglong)auStack_568;
  lVar13 = 7;
  local_528 = param_8;
  lVar15 = 7;
  local_508 = param_5;
  local_4f0 = param_11;
  puVar1 = local_248;
  do {
    puVar5 = puVar1;
    puVar5[0] = 0;
    puVar5[1] = 0;
    puVar5[2] = 0;
    puVar5[3] = 0;
    puVar5[4] = 0;
    puVar5[5] = 0;
    puVar1 = puVar5 + 0x10;
    puVar5[6] = 0;
    puVar5[7] = 0;
    puVar5[8] = 0;
    puVar5[9] = 0;
    puVar5[10] = 0;
    puVar5[0xb] = 0;
    puVar5[0xc] = 0;
    puVar5[0xd] = 0;
    puVar5[0xe] = 0;
    puVar5[0xf] = 0;
    lVar15 = lVar15 + -1;
  } while (lVar15 != 0);
  puVar1[0] = 0;
  puVar1[1] = 0;
  puVar5[0x12] = 0;
  puVar5[0x13] = 0;
  puVar5[0x14] = 0;
  puVar5[0x15] = 0;
  puVar5[0x16] = 0;
  puVar5[0x17] = 0;
  puVar5[0x18] = 0;
  puVar5[0x19] = 0;
  puVar5[0x1a] = 0;
  puVar5[0x1b] = 0;
  puVar5[0x1c] = 0;
  puVar5[0x1d] = 0;
  puVar5[0x1e] = 0;
  paVar4 = local_448;
  do {
    paVar6 = paVar4;
    paVar6[0] = 0;
    paVar6[1] = 0;
    paVar6[2] = 0;
    paVar6[3] = 0;
    paVar6[4] = 0;
    paVar6[5] = 0;
    paVar4 = paVar6 + 0x10;
    paVar6[6] = 0;
    paVar6[7] = 0;
    paVar6[8] = 0;
    paVar6[9] = 0;
    paVar6[10] = 0;
    paVar6[0xb] = 0;
    paVar6[0xc] = 0;
    paVar6[0xd] = 0;
    paVar6[0xe] = 0;
    paVar6[0xf] = 0;
    lVar13 = lVar13 + -1;
  } while (lVar13 != 0);
  paVar4[0] = 0;
  paVar4[1] = 0;
  paVar6[0x12] = 0;
  paVar6[0x13] = 0;
  paVar6[0x14] = 0;
  paVar6[0x15] = 0;
  paVar6[0x16] = 0;
  paVar6[0x17] = 0;
  paVar6[0x18] = 0;
  paVar6[0x19] = 0;
  paVar6[0x1a] = 0;
  paVar6[0x1b] = 0;
  paVar6[0x1c] = 0;
  paVar6[0x1d] = 0;
  paVar6[0x1e] = 0;
  local_35c = 2;
  local_15c = 1;
  local_538 = param_4;
  local_520 = param_2;
  local_518 = param_3;
  local_510 = param_1;
  paVar7 = adb_NodeDb::OpenPackages(param_5,local_448);
  local_500 = (adb_Package *)(*(longlong *)paVar7 + 0x2c40);
  peVar8 = omi_Singleton<elp_Manager>::Instance();
  lVar13 = (longlong)param_6;
  iVar18 = *param_7;
  uVar21 = *(uint *)(peVar8 + 0x148);
  if (0 < param_6) {
    do {
      iVar14 = 0;
      for (uVar12 = *(uint *)param_2; uVar12 != 0; uVar12 = uVar12 & uVar12 - 1) {
        iVar14 = iVar14 + 1;
      }
      for (uVar12 = *(uint *)(param_2 + 4); uVar12 != 0; uVar12 = uVar12 & uVar12 - 1) {
        iVar14 = iVar14 + 1;
      }
      iVar18 = iVar18 + iVar14;
      param_2 = param_2 + 8;
      *param_7 = iVar18;
      lVar13 = lVar13 + -1;
    } while (lVar13 != 0);
  }
  local_530 = uVar21;
  _Dst = admC_GetTemporary((longlong)iVar18 << 2,0x22);
  memset(_Dst,0,(longlong)*param_7 << 2);
  if (param_10) {
    piVar9 = admC_GetTemporary((longlong)*param_7 << 2,0x22);
    iVar18 = 0;
    *param_11 = piVar9;
    if (0 < *param_7) {
      lVar13 = 0;
      do {
        iVar18 = iVar18 + 1;
        *(undefined4 *)(lVar13 + (longlong)*param_11) = 0xffffffff;
        lVar13 = lVar13 + 4;
      } while (iVar18 < *param_7);
    }
  }
  uVar17 = 0;
  local_548 = 0;
  local_540 = 0;
  if (0 < param_6) {
    local_4f8 = local_520 + (-4 - (longlong)param_3);
    do {
      pSVar16 = local_520;
      uVar12 = local_540;
      if (uVar21 <= local_540) {
        uVar12 = opr_NodeAndDofDefinition::OriginalNode(param_1,local_540);
      }
      uVar22 = 0;
      local_544 = uVar12;
      piVar9 = adb_Package::AccessIR(local_500,uVar12);
      pSVar3 = local_518;
      uVar20 = 0;
      iVar18 = 0;
      uVar19 = 0;
      local_4e8[0] = 0;
      local_4e8[1] = 0;
      *(undefined8 *)param_3 = *(undefined8 *)(param_3 + (longlong)(local_4f8 + 4));
      lVar13 = 0;
      uVar21 = *(uint *)pSVar16;
      if (uVar21 != 0) {
        do {
          uVar19 = uVar19 + 1;
          if ((uVar21 & 1) != 0) {
            iVar18 = iVar18 + 1;
            auStack_4d8[lVar13] = uVar19;
            lVar13 = lVar13 + 1;
          }
          bVar23 = 1 < uVar21;
          uVar21 = uVar21 >> 1;
        } while (bVar23);
      }
      uVar21 = *(uint *)(pSVar16 + 4);
      uVar19 = 0x20;
      if (uVar21 != 0) {
        do {
          uVar19 = uVar19 + 1;
          if ((uVar21 & 1) != 0) {
            iVar18 = iVar18 + 1;
            auStack_4d8[lVar13] = uVar19;
            lVar13 = lVar13 + 1;
          }
          bVar23 = 1 < uVar21;
          uVar21 = uVar21 >> 1;
        } while (bVar23);
      }
      lVar13 = 0;
      if (0 < iVar18) {
        do {
          uVar21 = auStack_4d8[lVar13];
          if ((int)uVar21 < 0) {
            lVar15 = *(longlong *)(*(longlong *)local_510 + 0x50);
            uVar20 = *(uint *)(lVar15 + 0x18) & -uVar21;
            uVar12 = -uVar21 >> ((byte)*(undefined4 *)(lVar15 + 0x1c) & 0x1f);
            if (*(uint *)(lVar15 + 0x14) <= uVar12) goto LAB_1800c6978;
            lVar15 = *(longlong *)(*(longlong *)(lVar15 + 8) + (ulonglong)uVar12 * 8);
LAB_1800c68e1:
            if (lVar15 == 0) goto LAB_1800c6978;
            uVar12 = (uVar20 >> 5) >> ((byte)*(undefined4 *)(lVar15 + 0x3c) & 0x1f);
            if (((uVar12 < *(uint *)(lVar15 + 0x34)) &&
                (lVar2 = *(longlong *)(*(longlong *)(lVar15 + 0x48) + (ulonglong)uVar12 * 8),
                lVar2 != 0)) &&
               (puVar1 = (uint *)(lVar2 + (ulonglong)(*(uint *)(lVar15 + 0x40) & uVar20 >> 5) * 4),
               puVar1 != (uint *)0x0)) {
              uVar12 = *puVar1;
            }
            else {
              uVar12 = 0;
            }
            if ((uVar12 >> (uVar20 & 0x1f) & 1) == 0) goto LAB_1800c6978;
            iVar14 = *(int *)(*(longlong *)
                               (*(longlong *)(lVar15 + 0x20) +
                               (ulonglong)(uVar20 >> (*(byte *)(lVar15 + 0x14) & 0x3f)) * 8) +
                             (ulonglong)(*(uint *)(lVar15 + 0x18) & uVar20) * 4);
          }
          else {
            lVar15 = *(longlong *)(*(longlong *)local_510 + 0x58);
            uVar20 = *(uint *)(lVar15 + 0x18) & uVar21;
            uVar12 = uVar21 >> ((byte)*(undefined4 *)(lVar15 + 0x1c) & 0x1f);
            if (uVar12 < *(uint *)(lVar15 + 0x14)) {
              lVar15 = *(longlong *)(*(longlong *)(lVar15 + 8) + (ulonglong)uVar12 * 8);
              goto LAB_1800c68e1;
            }
LAB_1800c6978:
            iVar14 = -1;
          }
          if (piVar9[iVar14] == 0) {
            if ((param_10) && (uVar21 == 8)) {
              *param_9 = *param_9 + 1;
              _Dst[uVar17] = *param_9;
              *local_528 = *local_528 + 1;
              (*local_4f0)[uVar17] = (int)uVar17;
            }
          }
          else {
            iVar14 = uVar21 - 1;
            bVar11 = (byte)iVar14 & 0x1f;
            if (iVar14 < 0) {
              iVar14 = uVar21 + 0x1e;
              bVar11 = bVar11 - 0x20;
            }
            _Dst[uVar17] = -1;
            local_4e8[iVar14 >> 5] = local_4e8[iVar14 >> 5] | 1 << (bVar11 & 0x1f);
            if ((param_10) && (uVar21 == 8)) {
              _Dst[local_548 + 1 + uVar22] = -1;
            }
          }
          uVar22 = uVar22 + 1;
          uVar17 = (ulonglong)((int)uVar17 + 1);
          lVar13 = lVar13 + 1;
        } while (lVar13 < iVar18);
        uVar20 = (uint)local_4e8._0_8_;
        uVar17 = (ulonglong)local_548;
        uVar12 = local_544;
      }
      *(uint *)local_518 = *(uint *)local_518 & ~uVar20;
      *(uint *)(local_518 + 4) = *(uint *)(local_518 + 4) & ~local_4e8[1];
      paVar10 = adb_NodeDb::GetNode(local_508,uVar12);
      iVar18 = (int)uVar17;
      if (*(int *)(paVar10 + 0x34) - 1U < 0x32) {
        bVar23 = true;
        lVar13 = 0;
        pSVar16 = pSVar3;
        do {
          if (1 < lVar13) break;
          uVar21 = *(uint *)pSVar16;
          bVar23 = uVar21 == 0;
          lVar13 = lVar13 + 1;
          pSVar16 = pSVar16 + 4;
        } while (uVar21 == 0);
        if (bVar23) goto LAB_1800c6ac5;
        *local_528 = *local_528 + 1;
        *local_538 = *local_528;
        if (uVar22 != 0) {
          uVar17 = (ulonglong)uVar22;
          piVar9 = _Dst + iVar18;
          do {
            *piVar9 = *param_9 + 1;
            *param_9 = *param_9 + 1;
            uVar17 = uVar17 - 1;
            piVar9 = piVar9 + 1;
          } while (uVar17 != 0);
        }
      }
      else {
LAB_1800c6ac5:
        if (((byte)paVar10[4] & 0x80) != 0) {
          bVar23 = true;
          lVar13 = 0;
          pSVar16 = pSVar3;
          do {
            if (1 < lVar13) break;
            uVar21 = *(uint *)pSVar16;
            bVar23 = uVar21 == 0;
            lVar13 = lVar13 + 1;
            pSVar16 = pSVar16 + 4;
          } while (uVar21 == 0);
          if (!bVar23) {
            *local_528 = *local_528 + 1;
            *local_538 = *local_528;
            if (uVar22 != 0) {
              uVar17 = (ulonglong)uVar22;
              piVar9 = _Dst + iVar18;
              do {
                *piVar9 = *param_9 + 1;
                *param_9 = *param_9 + 1;
                uVar17 = uVar17 - 1;
                piVar9 = piVar9 + 1;
              } while (uVar17 != 0);
            }
            goto LAB_1800c6b31;
          }
        }
        *local_538 = 0;
      }
LAB_1800c6b31:
      local_548 = iVar18 + uVar22;
      uVar17 = (ulonglong)local_548;
      local_540 = local_540 + 1;
      local_538 = local_538 + 1;
      local_520 = local_520 + 8;
      param_3 = pSVar3 + 8;
      param_1 = local_510;
      uVar21 = local_530;
      local_518 = param_3;
    } while ((int)local_540 < param_6);
  }
  adb_NodeDb::ClosePackages(local_508,local_248);
  return _Dst;
}



// ===== 0x1800fd900  determineLMNodes =====

/* char * __ptr64 __cdecl determineLMNodes(class SMAFsmNodalDofs const * __ptr64,unsigned char *
   __ptr64,unsigned char * __ptr64,unsigned int,unsigned int & __ptr64,unsigned int & __ptr64) */

char * __cdecl
determineLMNodes(SMAFsmNodalDofs *param_1,uchar *param_2,uchar *param_3,uint param_4,uint *param_5,
                uint *param_6)

{
  uint uVar1;
  int iVar2;
  elp_Manager *peVar3;
  char *pcVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  uint uVar7;
  uint uVar8;
  char *pcVar9;
  longlong lVar10;
  
                    /* 0xfd900  2673  ?determineLMNodes@@YAPEADPEBVSMAFsmNodalDofs@@PEAE1IAEAI2@Z */
  uVar5 = (ulonglong)param_4;
  peVar3 = omi_Singleton<elp_Manager>::Instance();
  uVar8 = 0;
  uVar1 = *(uint *)(peVar3 + 0x148);
  uVar6 = (ulonglong)uVar1;
  if (param_4 != 0) {
    lVar10 = (longlong)param_3 - (longlong)param_2;
    do {
      if (uVar8 < uVar1) {
        omi_Singleton<elp_Manager>::Instance();
      }
      iVar2 = 0;
      for (uVar7 = *(uint *)param_1; uVar7 != 0; uVar7 = uVar7 & uVar7 - 1) {
        iVar2 = iVar2 + 1;
      }
      for (uVar7 = *(uint *)(param_1 + 4); uVar7 != 0; uVar7 = uVar7 & uVar7 - 1) {
        iVar2 = iVar2 + 1;
      }
      *param_5 = *param_5 + iVar2;
      uVar8 = uVar8 + 1;
      param_2[lVar10] = (uchar)iVar2;
      param_1 = param_1 + 8;
      *param_2 = (uchar)iVar2;
      param_2 = param_2 + 1;
    } while (uVar8 < param_4);
  }
  pcVar4 = mem_OperatorNewThrowBuiltin(uVar5);
  pcVar9 = pcVar4;
  if (param_4 != 0) {
    for (; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pcVar9 = '\0';
      pcVar9 = pcVar9 + 1;
    }
  }
  pcVar9 = pcVar4;
  if (uVar1 != 0) {
    for (; uVar6 != 0; uVar6 = uVar6 - 1) {
      *pcVar9 = '\0';
      pcVar9 = pcVar9 + 1;
    }
  }
  return pcVar4;
}



// ===== 0x18010f2a0  slv_determineLMNodes =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* char * __ptr64 __cdecl slv_determineLMNodes(class SMAFsmNodalDofs const * __ptr64,unsigned char *
   __ptr64,unsigned char * __ptr64,class adb_NodeDb & __ptr64,unsigned int,unsigned int &
   __ptr64,unsigned int & __ptr64) */

char * __cdecl
slv_determineLMNodes
          (SMAFsmNodalDofs *param_1,uchar *param_2,uchar *param_3,adb_NodeDb *param_4,uint param_5,
          uint *param_6,uint *param_7)

{
  uint uVar1;
  int iVar2;
  adb_NodeDb *this;
  adb_Access *paVar3;
  uint *puVar4;
  SMAStsShrModelDofDef *this_00;
  SMAFsmSystemDofDefinition *pSVar5;
  adb_Access *paVar6;
  adb_OpenPackage *paVar7;
  elp_Manager *peVar8;
  int *piVar9;
  adb_Node *paVar10;
  byte *pbVar11;
  char cVar12;
  uint uVar13;
  uint *puVar14;
  int *piVar15;
  int *piVar16;
  ulonglong uVar17;
  longlong lVar18;
  uint uVar19;
  int *piVar20;
  uint uVar21;
  uint uVar22;
  longlong lVar23;
  byte *pbVar24;
  int *piVar25;
  int *piVar26;
  undefined1 auStack_4a8 [32];
  uint local_488;
  uchar *local_480;
  adb_NodeDb *local_478;
  uint *local_470;
  adb_Package *local_468;
  longlong local_460;
  uint *local_458;
  adb_Access local_448 [59];
  undefined4 local_35c;
  uint local_248 [59];
  undefined4 local_15c;
  ulonglong local_48;
  
                    /* 0x10f2a0  2749
                       ?slv_determineLMNodes@@YAPEADPEBVSMAFsmNodalDofs@@PEAE1AEAVadb_NodeDb@@IAEAI3@Z
                        */
  local_48 = DAT_1801820b8 ^ (ulonglong)auStack_4a8;
  local_470 = param_6;
  local_458 = param_7;
  local_488 = param_5;
  local_480 = param_3;
  local_478 = param_4;
  this_00 = thr_GlobalSingleton<SMAStsShrModelDofDef>::Instance();
  pSVar5 = SMAStsShrModelDofDef::ConstGet(this_00);
  lVar18 = 7;
  lVar23 = 7;
  piVar20 = (int *)0x0;
  puVar4 = local_248;
  do {
    puVar14 = puVar4;
    puVar14[0] = 0;
    puVar14[1] = 0;
    puVar14[2] = 0;
    puVar14[3] = 0;
    puVar14[4] = 0;
    puVar14[5] = 0;
    puVar4 = puVar14 + 0x10;
    puVar14[6] = 0;
    puVar14[7] = 0;
    puVar14[8] = 0;
    puVar14[9] = 0;
    puVar14[10] = 0;
    puVar14[0xb] = 0;
    puVar14[0xc] = 0;
    puVar14[0xd] = 0;
    puVar14[0xe] = 0;
    puVar14[0xf] = 0;
    lVar23 = lVar23 + -1;
  } while (lVar23 != 0);
  puVar4[0] = 0;
  puVar4[1] = 0;
  puVar14[0x12] = 0;
  puVar14[0x13] = 0;
  puVar14[0x14] = 0;
  puVar14[0x15] = 0;
  puVar14[0x16] = 0;
  puVar14[0x17] = 0;
  puVar14[0x18] = 0;
  puVar14[0x19] = 0;
  puVar14[0x1a] = 0;
  puVar14[0x1b] = 0;
  puVar14[0x1c] = 0;
  puVar14[0x1d] = 0;
  puVar14[0x1e] = 0;
  paVar3 = local_448;
  do {
    paVar6 = paVar3;
    paVar6[0] = 0;
    paVar6[1] = 0;
    paVar6[2] = 0;
    paVar6[3] = 0;
    paVar6[4] = 0;
    paVar6[5] = 0;
    paVar3 = paVar6 + 0x10;
    paVar6[6] = 0;
    paVar6[7] = 0;
    paVar6[8] = 0;
    paVar6[9] = 0;
    paVar6[10] = 0;
    paVar6[0xb] = 0;
    paVar6[0xc] = 0;
    paVar6[0xd] = 0;
    paVar6[0xe] = 0;
    paVar6[0xf] = 0;
    lVar18 = lVar18 + -1;
  } while (lVar18 != 0);
  paVar3[0] = 0;
  paVar3[1] = 0;
  paVar6[0x12] = 0;
  paVar6[0x13] = 0;
  paVar6[0x14] = 0;
  paVar6[0x15] = 0;
  paVar6[0x16] = 0;
  paVar6[0x17] = 0;
  paVar6[0x18] = 0;
  paVar6[0x19] = 0;
  paVar6[0x1a] = 0;
  paVar6[0x1b] = 0;
  paVar6[0x1c] = 0;
  paVar6[0x1d] = 0;
  paVar6[0x1e] = 0;
  local_35c = 2;
  local_15c = 1;
  paVar7 = adb_NodeDb::OpenPackages(param_4,local_448);
  local_468 = (adb_Package *)(*(longlong *)paVar7 + 0x2c40);
  peVar8 = omi_Singleton<elp_Manager>::Instance();
  uVar1 = *(uint *)(peVar8 + 0x148);
  local_460 = (longlong)*(int *)(pSVar5 + 0xc);
  if (param_5 != 0) {
    local_480 = local_480 + -(longlong)param_2;
    piVar9 = piVar20;
    piVar26 = piVar20;
    do {
      uVar19 = (uint)piVar9;
      if (uVar19 < uVar1) {
        peVar8 = omi_Singleton<elp_Manager>::Instance();
        uVar21 = uVar19;
        if (*(longlong *)(peVar8 + 0x168) != 0) {
          uVar21 = *(uint *)(*(longlong *)(peVar8 + 0x168) + (longlong)piVar26);
        }
      }
      else {
        uVar21 = 0xffffffff;
      }
      piVar9 = piVar20;
      for (uVar13 = *(uint *)param_1; uVar22 = (uint)piVar9, uVar13 != 0;
          uVar13 = uVar13 & uVar13 - 1) {
        piVar9 = (int *)(ulonglong)(uVar22 + 1);
      }
      for (uVar13 = *(uint *)(param_1 + 4); uVar13 != 0; uVar13 = uVar13 & uVar13 - 1) {
        uVar22 = (int)piVar9 + 1;
        piVar9 = (int *)(ulonglong)uVar22;
      }
      *local_470 = *local_470 + uVar22;
      local_480[(longlong)param_2] = (uchar)uVar22;
      piVar9 = piVar20;
      if (uVar19 < uVar1) {
        piVar9 = adb_Package::AccessIR(local_468,uVar21);
      }
      cVar12 = '\0';
      if ((piVar9 != (int *)0x0) && (piVar15 = piVar20, piVar25 = piVar20, 0 < local_460)) {
        do {
          piVar16 = (int *)(ulonglong)((int)piVar15 + 1);
          if (piVar9[(longlong)piVar25] == 0) {
            piVar16 = piVar15;
          }
          cVar12 = (char)piVar16;
          piVar25 = (int *)((longlong)piVar25 + 1);
          piVar15 = piVar16;
        } while ((longlong)piVar25 < local_460);
      }
      *param_2 = (uchar)uVar22 - cVar12;
      if ((uVar19 < uVar1) &&
         (paVar10 = adb_NodeDb::GetNode(local_478,uVar21), *(int *)(paVar10 + 0x34) - 1U < 0x32)) {
        *local_458 = *local_458 + 1;
      }
      piVar9 = (int *)(ulonglong)(uVar19 + 1);
      piVar26 = piVar26 + 1;
      param_1 = param_1 + 8;
      param_2 = param_2 + 1;
      param_5 = local_488;
    } while (uVar19 + 1 < local_488);
  }
  this = local_478;
  adb_NodeDb::ClosePackages(local_478,local_248);
  uVar17 = (ulonglong)param_5;
  pbVar11 = mem_OperatorNewThrowBuiltin((ulonglong)param_5);
  pbVar24 = pbVar11;
  if (param_5 != 0) {
    for (; uVar17 != 0; uVar17 = uVar17 - 1) {
      *pbVar24 = 0;
      pbVar24 = pbVar24 + 1;
    }
  }
  piVar9 = piVar20;
  pbVar24 = pbVar11;
  if (uVar1 != 0) {
    do {
      peVar8 = omi_Singleton<elp_Manager>::Instance();
      uVar19 = (uint)piVar20;
      if (*(longlong *)(peVar8 + 0x168) != 0) {
        uVar19 = *(uint *)((longlong)piVar9 + *(longlong *)(peVar8 + 0x168));
      }
      paVar10 = adb_NodeDb::GetNode(this,uVar19);
      iVar2 = *(int *)(paVar10 + 0x34);
      if (iVar2 - 0x15U < 10) {
        *pbVar24 = 1;
      }
      else if (iVar2 - 1U < 10) {
        *pbVar24 = 2;
      }
      else if (iVar2 - 0x1fU < 10) {
        *pbVar24 = 3;
      }
      else if (iVar2 == 0xb) {
        *pbVar24 = 4;
      }
      else {
        *pbVar24 = -((*(uint *)(paVar10 + 4) & 0x20000000) != 0) & 7;
      }
      uVar19 = (uint)piVar20 + 1;
      piVar20 = (int *)(ulonglong)uVar19;
      piVar9 = piVar9 + 1;
      pbVar24 = pbVar24 + 1;
    } while (uVar19 < uVar1);
  }
  return (char *)pbVar11;
}

