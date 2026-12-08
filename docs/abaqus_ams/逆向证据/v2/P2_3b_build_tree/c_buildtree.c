// ===== 0x1839a03b0  std_BuildTreeAfterMetis =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* void __cdecl std_BuildTreeAfterMetis(struct std_NodeNumbers & __ptr64,int,bool const *
   __ptr64,int,bool const * __ptr64,int,int * __ptr64,class opr_SimpleAdjacency const *
   __ptr64,struct _iobuf * __ptr64) */

void __cdecl
std_BuildTreeAfterMetis
          (std_NodeNumbers *param_1,int param_2,bool *param_3,int param_4,bool *param_5,int param_6,
          int *param_7,opr_SimpleAdjacency *param_8,_iobuf *param_9)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  size_t sVar12;
  int iVar13;
  __uint64 _Var14;
  int *piVar15;
  void *pvVar16;
  int *piVar17;
  longlong lVar18;
  int *piVar19;
  int *piVar20;
  int *piVar21;
  uint uVar22;
  longlong lVar23;
  int *piVar24;
  bool *pbVar25;
  opr_SimpleAdjacency *poVar26;
  uint uVar27;
  opr_SimpleAdjacency *poVar28;
  opr_SimpleAdjacency *_Dst;
  int *piVar29;
  undefined4 *puVar30;
  int iVar31;
  uint uVar32;
  uint uVar33;
  int iVar34;
  longlong lVar35;
  int iVar36;
  int iVar37;
  int *piVar38;
  int *piVar39;
  _iobuf *p_Var40;
  uint uVar41;
  undefined4 *puVar42;
  ulonglong uVar43;
  uint uVar44;
  uint uVar45;
  uint uVar46;
  uint uVar47;
  uint uVar48;
  uint uVar49;
  uint uVar50;
  uint uVar51;
  undefined1 auStack_4c8 [32];
  uint local_4a8;
  uint local_4a4;
  uint local_4a0;
  int local_49c;
  bool *local_498;
  ulonglong local_490;
  int *local_488;
  int local_480;
  opr_SimpleAdjacency *local_478;
  _iobuf *local_468;
  size_t local_460;
  longlong local_458;
  char local_448 [1024];
  ulonglong local_48;
  
                    /* 0x39a03b0  8353
                       ?std_BuildTreeAfterMetis@@YAXAEAUstd_NodeNumbers@@HPEB_NH1HPEAHPEBVopr_SimpleAdjacency@@PEAU_iobuf@@@Z
                        */
  local_48 = DAT_183e26118 ^ (ulonglong)auStack_4c8;
  uVar27 = *(uint *)param_1;
  uVar43 = (ulonglong)(int)uVar27;
  uVar41 = *(uint *)(param_1 + 4);
  uVar33 = *(uint *)(param_1 + 8);
  local_488 = param_7;
  local_478 = param_8;
  local_468 = param_9;
  local_4a8 = uVar41;
  local_4a4 = uVar27;
  local_4a0 = param_2;
  local_498 = param_3;
  local_480 = param_4;
  if (param_9 != (_iobuf *)0x0) {
    fprintf(param_9," numSolverNodes      = %10d | numActiveNodes   = %d\n",(ulonglong)uVar27,
            (ulonglong)uVar41);
    fprintf(param_9," numRetainedNodes    = %10d | numResidualNodes = %d\n",param_4,
            (ulonglong)(uint)param_2);
    fprintf(param_9," numUnconnectedNodes = %10d | numRetainedNodes(orderingHandler) = %d\n",
            (ulonglong)(uVar27 - uVar41),(ulonglong)uVar33);
    fprintf(param_9," numOverlapNodes     = %10d \n",(ulonglong)(uint)param_6);
    fflush(param_9);
  }
  auVar4._8_8_ = 0;
  auVar4._0_8_ = uVar43;
  _Var14 = SUB168(ZEXT816(4) * auVar4,0);
  if (SUB168(ZEXT816(4) * auVar4,8) != 0) {
    _Var14 = 0xffffffffffffffff;
  }
  local_490 = uVar43;
  piVar15 = mem_OperatorNewThrowBuiltin(_Var14);
  iVar37 = 0;
  iVar31 = 0;
  auVar5._8_8_ = 0;
  auVar5._0_8_ = uVar43;
  _Var14 = SUB168(ZEXT816(4) * auVar5,0);
  if (SUB168(ZEXT816(4) * auVar5,8) != 0) {
    _Var14 = 0xffffffffffffffff;
  }
  pvVar16 = mem_OperatorNewThrowBuiltin(_Var14);
  piVar24 = local_488;
  local_460 = uVar43 * 4;
  iVar34 = 1;
  local_49c = uVar27 + 1;
  local_458 = (longlong)(int)uVar27 + 1;
  local_488[uVar43 + (longlong)(int)uVar27] = local_49c;
  if (1 < local_458) {
    lVar35 = 1;
    do {
      iVar1 = local_488[lVar35 + -1];
      *(int *)((longlong)pvVar16 + (longlong)iVar1 * 4 + -4) = local_49c;
      piVar15[(longlong)iVar1 + -1] = local_49c;
      piVar17 = (int *)(**(code **)(*(longlong *)param_8 + 0x18))(param_8,iVar1 + -1);
      iVar13 = (**(code **)(*(longlong *)local_478 + 0x10))(local_478,iVar1 + -1);
      while (iVar13 != 0) {
        iVar36 = *piVar17;
        piVar17 = piVar17 + 1;
        iVar36 = iVar36 + 1;
        iVar13 = iVar13 + -1;
        lVar18 = (longlong)iVar36;
        if (piVar24[uVar43 + lVar18 + -1] < iVar34) {
          lVar23 = (longlong)*(int *)((longlong)pvVar16 + lVar18 * 4 + -4);
          iVar2 = piVar24[uVar43 + lVar23 + -1];
          while (piVar19 = (int *)((longlong)pvVar16 + lVar18 * 4 + -4), iVar2 < iVar34) {
            *piVar19 = iVar1;
            iVar36 = (int)lVar23;
            lVar18 = (longlong)iVar36;
            lVar23 = (longlong)*(int *)((longlong)pvVar16 + lVar18 * 4 + -4);
            iVar2 = piVar24[uVar43 + lVar23 + -1];
          }
          *piVar19 = iVar1;
          if (iVar34 < piVar24[uVar43 + (longlong)piVar15[(longlong)iVar36 + -1] + -1]) {
            piVar15[(longlong)iVar36 + -1] = iVar1;
          }
        }
      }
      iVar34 = iVar34 + 1;
      lVar35 = lVar35 + 1;
      param_3 = local_498;
      param_8 = local_478;
    } while (lVar35 < local_458);
  }
  uVar43 = local_490;
  piVar17 = (int *)0x0;
  uVar27 = 0;
  piVar24 = piVar17;
  if (0 < (longlong)local_490) {
    do {
      iVar31 = iVar37;
      if (piVar15[(longlong)local_488[(longlong)piVar24] + -1] == local_49c) {
        piVar15[(longlong)local_488[(longlong)piVar24] + -1] = 0;
        iVar31 = iVar37 + 1;
      }
      piVar24 = (int *)((longlong)piVar24 + 1);
      iVar37 = iVar31;
    } while ((longlong)piVar24 < (longlong)local_490);
  }
  mem_Free(pvVar16);
  p_Var40 = local_468;
  uVar33 = local_4a8;
  uVar41 = (uint)uVar43;
  uVar32 = iVar31 - (uVar41 - local_4a8);
  if (local_468 != (FILE *)0x0) {
    fprintf(local_468," numFreeNodes  = %d\n");
    fprintf(p_Var40," numberOfTrees = %d\n",(ulonglong)uVar32);
    fflush(p_Var40);
  }
  if (1 < (int)uVar32) {
    sprintf(local_448,"THERE ARE %d UNCONNECTED REGIONS IN THE MODEL.\n",(ulonglong)uVar32);
    cfi_WriteMessage(0xffffffffffffffff,local_448);
  }
  iVar37 = local_480;
  lVar35 = (longlong)local_480;
  uVar32 = 0;
  if (local_480 == 0) {
    lVar35 = (longlong)(int)local_4a0;
    if (local_4a0 == 0) goto LAB_1839a0b8b;
    auVar9._8_8_ = 0;
    auVar9._0_8_ = (longlong)(int)(local_4a0 + uVar41);
    _Var14 = SUB168(ZEXT816(4) * auVar9,0);
    if (SUB168(ZEXT816(4) * auVar9,8) != 0) {
      _Var14 = 0xffffffffffffffff;
    }
    piVar21 = mem_OperatorNewThrowBuiltin(_Var14);
    piVar24 = piVar17;
    piVar19 = piVar17;
    piVar39 = piVar17;
    piVar29 = piVar21 + lVar35;
    piVar20 = piVar21;
    piVar38 = piVar17;
    uVar27 = uVar32;
    uVar41 = uVar32;
    if (0 < (longlong)uVar43) {
      do {
        iVar37 = (int)piVar19;
        if (*(bool *)((longlong)piVar24 + (longlong)param_3) == false) {
          if ((piVar15[(longlong)piVar24] != 0) &&
             (param_3[(longlong)piVar15[(longlong)piVar24] + -1] != false)) {
            piVar38 = (int *)(ulonglong)((int)piVar38 + 1);
            *piVar29 = iVar37;
            piVar29 = piVar29 + 1;
          }
        }
        else {
          piVar39 = (int *)(ulonglong)((int)piVar39 + 1);
          *piVar20 = iVar37;
          piVar20 = piVar20 + 1;
        }
        uVar41 = (uint)piVar39;
        uVar27 = (uint)piVar38;
        piVar24 = (int *)((longlong)piVar24 + 1);
        piVar19 = (int *)(ulonglong)(iVar37 + 1);
      } while ((longlong)piVar24 < (longlong)uVar43);
    }
    piVar24 = piVar17;
    if (0 < (int)uVar27) {
      do {
        piVar19 = (int *)((longlong)piVar24 + 1);
        piVar15[(piVar21 + lVar35)[(longlong)piVar24]] = *piVar21 + 1;
        piVar24 = piVar19;
      } while ((longlong)piVar19 < (longlong)(int)uVar27);
    }
    lVar35 = (longlong)(int)uVar41 + -1;
    piVar24 = piVar17;
    if (0 < lVar35) {
      do {
        piVar19 = (int *)((longlong)piVar24 + 1);
        piVar15[piVar21[(longlong)piVar24]] = piVar21[(longlong)piVar24 + 1] + 1;
        piVar24 = piVar19;
      } while ((longlong)piVar19 < lVar35);
    }
LAB_1839a0b77:
    piVar15[piVar21[lVar35]] = 0;
    mem_Free(piVar21);
  }
  else {
    lVar18 = (longlong)(int)local_4a0;
    if (local_4a0 == 0) {
      auVar8._8_8_ = 0;
      auVar8._0_8_ = (longlong)(int)(local_480 + uVar41);
      _Var14 = SUB168(ZEXT816(4) * auVar8,0);
      if (SUB168(ZEXT816(4) * auVar8,8) != 0) {
        _Var14 = 0xffffffffffffffff;
      }
      piVar21 = mem_OperatorNewThrowBuiltin(_Var14);
      piVar24 = piVar17;
      piVar19 = piVar17;
      piVar39 = piVar17;
      piVar29 = piVar21 + lVar35;
      piVar20 = piVar21;
      piVar38 = piVar17;
      uVar27 = uVar32;
      uVar41 = uVar32;
      if (0 < (longlong)uVar43) {
        do {
          iVar37 = (int)piVar19;
          if (*(bool *)((longlong)piVar24 + (longlong)param_5) == false) {
            if ((piVar15[(longlong)piVar24] != 0) &&
               (param_5[(longlong)piVar15[(longlong)piVar24] + -1] != false)) {
              piVar38 = (int *)(ulonglong)((int)piVar38 + 1);
              *piVar29 = iVar37;
              piVar29 = piVar29 + 1;
            }
          }
          else {
            piVar39 = (int *)(ulonglong)((int)piVar39 + 1);
            *piVar20 = iVar37;
            piVar20 = piVar20 + 1;
          }
          uVar41 = (uint)piVar39;
          uVar27 = (uint)piVar38;
          piVar24 = (int *)((longlong)piVar24 + 1);
          piVar19 = (int *)(ulonglong)(iVar37 + 1);
        } while ((longlong)piVar24 < (longlong)uVar43);
      }
      piVar24 = piVar17;
      if (0 < (int)uVar27) {
        do {
          piVar19 = (int *)((longlong)piVar24 + 1);
          piVar15[(piVar21 + lVar35)[(longlong)piVar24]] = *piVar21 + 1;
          piVar24 = piVar19;
        } while ((longlong)piVar19 < (longlong)(int)uVar27);
      }
      lVar35 = (longlong)(int)uVar41 + -1;
      piVar24 = piVar17;
      if (0 < lVar35) {
        do {
          piVar19 = (int *)((longlong)piVar24 + 1);
          piVar15[piVar21[(longlong)piVar24]] = piVar21[(longlong)piVar24 + 1] + 1;
          piVar24 = piVar19;
        } while ((longlong)piVar19 < lVar35);
      }
      goto LAB_1839a0b77;
    }
    auVar6._8_8_ = 0;
    auVar6._0_8_ = (longlong)(int)(local_4a0 + uVar41);
    _Var14 = SUB168(ZEXT816(4) * auVar6,0);
    if (SUB168(ZEXT816(4) * auVar6,8) != 0) {
      _Var14 = 0xffffffffffffffff;
    }
    piVar24 = mem_OperatorNewThrowBuiltin(_Var14);
    _Dst = (opr_SimpleAdjacency *)(piVar24 + lVar18);
    local_478 = _Dst;
    memset(_Dst,0,local_460);
    if (0 < (longlong)local_490) {
      pbVar25 = param_5;
      poVar28 = _Dst;
      piVar19 = piVar17;
      piVar39 = piVar24;
      uVar43 = local_490;
      piVar29 = piVar17;
      do {
        if ((pbVar25[(longlong)local_498 - (longlong)param_5] == false) || (*pbVar25 != false)) {
          if ((*(int *)(poVar28 + ((longlong)piVar15 - (longlong)_Dst)) != 0) &&
             (local_498[(longlong)*(int *)(poVar28 + ((longlong)piVar15 - (longlong)_Dst)) + -1] !=
              false)) {
            *(int *)poVar28 = 1;
          }
        }
        else {
          piVar29 = (int *)(ulonglong)((int)piVar29 + 1);
          *piVar39 = (int)piVar19;
          piVar39 = piVar39 + 1;
        }
        uVar27 = (uint)piVar29;
        piVar19 = (int *)(ulonglong)((int)piVar19 + 1);
        pbVar25 = pbVar25 + 1;
        poVar28 = poVar28 + 4;
        uVar43 = uVar43 - 1;
        iVar37 = local_480;
      } while (uVar43 != 0);
    }
    auVar7._8_8_ = 0;
    auVar7._0_8_ = (longlong)iVar37;
    _Var14 = SUB168(ZEXT816(4) * auVar7,0);
    if (SUB168(ZEXT816(4) * auVar7,8) != 0) {
      _Var14 = 0xffffffffffffffff;
    }
    piVar19 = mem_OperatorNewThrowBuiltin(_Var14);
    p_Var40 = local_468;
    poVar28 = _Dst;
    if (param_6 == 0) {
      piVar39 = piVar17;
      if (0 < (longlong)local_490) {
        poVar26 = _Dst;
        piVar29 = piVar17;
        piVar20 = piVar17;
        piVar38 = piVar19;
        do {
          if (*(bool *)((longlong)piVar29 + (longlong)param_5) == false) {
            if ((*(int *)(poVar26 + ((longlong)piVar15 - (longlong)_Dst)) != 0) &&
               (param_5[(longlong)*(int *)(poVar26 + ((longlong)piVar15 - (longlong)_Dst)) + -1] !=
                false)) {
              *(int *)poVar26 = 1;
            }
          }
          else {
            piVar39 = (int *)(ulonglong)((int)piVar39 + 1);
            *piVar38 = (int)piVar20;
            piVar38 = piVar38 + 1;
          }
          piVar20 = (int *)(ulonglong)((int)piVar20 + 1);
          piVar29 = (int *)((longlong)piVar29 + 1);
          poVar26 = poVar26 + 4;
        } while ((longlong)piVar29 < (longlong)local_490);
      }
      iVar37 = (int)piVar39;
    }
    else {
      piVar39 = piVar17;
      if (0 < (longlong)local_490) {
        lVar35 = (longlong)piVar15 - (longlong)_Dst;
        pbVar25 = local_498;
        piVar29 = piVar17;
        piVar20 = piVar19;
        uVar43 = local_490;
        do {
          if ((pbVar25[(longlong)param_5 - (longlong)local_498] == false) || (*pbVar25 == false)) {
            if ((*(int *)(_Dst + lVar35) != 0) &&
               (param_5[(longlong)*(int *)(_Dst + lVar35) + -1] != false)) {
              *(int *)_Dst = 1;
            }
          }
          else {
            piVar39 = (int *)(ulonglong)((int)piVar39 + 1);
            *piVar20 = (int)piVar29;
            piVar20 = piVar20 + 1;
          }
          piVar29 = (int *)(ulonglong)((int)piVar29 + 1);
          pbVar25 = pbVar25 + 1;
          _Dst = _Dst + 4;
          uVar43 = uVar43 - 1;
          poVar28 = local_478;
        } while (uVar43 != 0);
      }
      iVar37 = (int)piVar39;
      if (0 < (longlong)local_490) {
        piVar29 = piVar19 + iVar37;
        uVar43 = local_490;
        pbVar25 = local_498;
        piVar20 = piVar17;
        do {
          if ((pbVar25[(longlong)param_5 - (longlong)local_498] != false) && (*pbVar25 == false)) {
            piVar39 = (int *)(ulonglong)((int)piVar39 + 1);
            *piVar29 = (int)piVar20;
            piVar29 = piVar29 + 1;
          }
          iVar37 = (int)piVar39;
          piVar20 = (int *)(ulonglong)((int)piVar20 + 1);
          pbVar25 = pbVar25 + 1;
          uVar43 = uVar43 - 1;
        } while (uVar43 != 0);
      }
    }
    piVar39 = piVar17;
    if (0 < (longlong)local_490) {
      piVar29 = piVar15;
      uVar43 = local_490;
      pbVar25 = local_498;
      do {
        if (((*(int *)(((longlong)poVar28 - (longlong)piVar15) + (longlong)piVar29) != 0) &&
            (pbVar25[(longlong)param_5 - (longlong)local_498] == false)) && (*pbVar25 == false)) {
          piVar20 = piVar19;
          if (uVar27 != 0) {
            piVar20 = piVar24;
          }
          *piVar29 = *piVar20 + 1;
          piVar39 = (int *)(ulonglong)((int)piVar39 + 1);
        }
        pbVar25 = pbVar25 + 1;
        piVar29 = piVar29 + 1;
        uVar43 = uVar43 - 1;
      } while (uVar43 != 0);
    }
    if (local_468 != (FILE *)0x0) {
      fprintf(local_468," ***NOTE: numChildrenOfSpecialNodes = %10d\n",piVar39);
      fprintf(p_Var40," ***NOTE: numResNodes               = %10d\n",(ulonglong)local_4a0);
      fprintf(p_Var40," ***NOTE: residualNodeCount         = %10d\n",(ulonglong)uVar27);
      fflush(p_Var40);
    }
    lVar35 = (longlong)(int)uVar27 + -1;
    piVar39 = piVar17;
    if (0 < lVar35) {
      do {
        piVar29 = (int *)((longlong)piVar39 + 1);
        piVar15[piVar24[(longlong)piVar39]] = piVar24[(longlong)piVar39 + 1] + 1;
        piVar39 = piVar29;
      } while ((longlong)piVar29 < lVar35);
    }
    if (uVar27 != 0) {
      piVar15[piVar24[lVar35]] = *piVar19 + 1;
    }
    lVar35 = (longlong)iVar37 + -1;
    piVar39 = piVar17;
    if (0 < lVar35) {
      do {
        piVar29 = (int *)((longlong)piVar39 + 1);
        piVar15[piVar19[(longlong)piVar39]] = piVar19[(longlong)piVar39 + 1] + 1;
        piVar39 = piVar29;
      } while ((longlong)piVar29 < lVar35);
    }
    piVar15[piVar19[lVar35]] = 0;
    mem_Free(piVar24);
    mem_Free(piVar19);
    p_Var40 = local_468;
    uVar43 = local_490;
  }
  uVar41 = (uint)uVar43;
  uVar33 = local_4a8;
LAB_1839a0b8b:
  piVar24 = piVar17;
  uVar27 = uVar32;
  if ((0 < (int)uVar41) && (piVar24 = (int *)0x0, 7 < uVar41)) {
    uVar48 = 0;
    uVar49 = 0;
    uVar50 = 0;
    uVar51 = 0;
    uVar44 = 0;
    uVar45 = 0;
    uVar46 = 0;
    uVar47 = 0;
    uVar22 = uVar41 & 0x80000007;
    if ((int)uVar22 < 0) {
      uVar22 = (uVar22 - 1 | 0xfffffff8) + 1;
    }
    piVar24 = piVar17;
    piVar19 = piVar17;
    do {
      piVar39 = piVar15 + (longlong)piVar24;
      uVar27 = (int)piVar19 + 8;
      piVar19 = (int *)(ulonglong)uVar27;
      uVar48 = uVar48 + 1 & -(uint)(*piVar39 == 0) | ~-(uint)(*piVar39 == 0) & uVar48;
      uVar49 = uVar49 + 1 & -(uint)(piVar39[1] == 0) | ~-(uint)(piVar39[1] == 0) & uVar49;
      uVar50 = uVar50 + 1 & -(uint)(piVar39[2] == 0) | ~-(uint)(piVar39[2] == 0) & uVar50;
      uVar51 = uVar51 + 1 & -(uint)(piVar39[3] == 0) | ~-(uint)(piVar39[3] == 0) & uVar51;
      piVar39 = piVar15 + (longlong)(piVar24 + 1);
      piVar24 = piVar24 + 2;
      uVar44 = uVar44 + 1 & -(uint)(*piVar39 == 0) | ~-(uint)(*piVar39 == 0) & uVar44;
      uVar45 = uVar45 + 1 & -(uint)(piVar39[1] == 0) | ~-(uint)(piVar39[1] == 0) & uVar45;
      uVar46 = uVar46 + 1 & -(uint)(piVar39[2] == 0) | ~-(uint)(piVar39[2] == 0) & uVar46;
      uVar47 = uVar47 + 1 & -(uint)(piVar39[3] == 0) | ~-(uint)(piVar39[3] == 0) & uVar47;
    } while ((longlong)piVar24 < (longlong)(int)(uVar41 - uVar22));
    piVar24 = (int *)(ulonglong)
                     (uVar44 + uVar48 + uVar46 + uVar50 + uVar45 + uVar49 + uVar47 + uVar51);
  }
  uVar22 = (uint)piVar24;
  for (lVar35 = (longlong)(int)uVar27; lVar35 < (longlong)uVar43; lVar35 = lVar35 + 1) {
    uVar22 = (uint)piVar24 + 1;
    if (piVar15[lVar35] != 0) {
      uVar22 = (uint)piVar24;
    }
    piVar24 = (int *)(ulonglong)uVar22;
  }
  uVar33 = (uVar22 - uVar41) + uVar33;
  piVar24 = piVar17;
  if (0 < (int)uVar33) {
    auVar10._8_8_ = 0;
    auVar10._0_8_ = (longlong)(int)uVar33;
    _Var14 = SUB168(ZEXT816(8) * auVar10,0);
    if (SUB168(ZEXT816(8) * auVar10,8) != 0) {
      _Var14 = 0xffffffffffffffff;
    }
    piVar24 = mem_OperatorNewTinyThrow(_Var14);
  }
  piVar19 = piVar17;
  piVar39 = piVar24;
  piVar29 = piVar17;
  if (0 < (longlong)(int)local_4a8) {
    do {
      if (piVar15[(longlong)local_488[(longlong)piVar19] + -1] == 0) {
        piVar29 = (int *)(ulonglong)((int)piVar29 + 1);
        *piVar39 = local_488[(longlong)piVar19];
        piVar39 = piVar39 + 2;
      }
      uVar32 = (uint)piVar29;
      piVar19 = (int *)((longlong)piVar19 + 1);
    } while ((longlong)piVar19 < (longlong)(int)local_4a8);
  }
  if (p_Var40 != (FILE *)0x0) {
    fprintf(p_Var40," ntrees = %d\n",(ulonglong)uVar22);
    fflush(p_Var40);
    if (uVar33 != uVar32) {
      fprintf(p_Var40," numComponents = %d\n",(ulonglong)uVar33);
      fprintf(p_Var40," crtComponent  = %d\n",(ulonglong)uVar32);
    }
    fflush(p_Var40);
  }
  uVar43 = (longlong)(int)(local_4a4 * 3) + 2;
  auVar11._8_8_ = 0;
  auVar11._0_8_ = uVar43;
  _Var14 = SUB168(ZEXT816(4) * auVar11,0);
  if (SUB168(ZEXT816(4) * auVar11,8) != 0) {
    _Var14 = 0xffffffffffffffff;
  }
  pvVar16 = mem_OperatorNewThrowBuiltin(_Var14);
  sVar12 = local_460;
  puVar42 = (undefined4 *)(local_460 + 4 + (longlong)pvVar16);
  memset(pvVar16,0,uVar43 * 4);
  iVar37 = 1;
  if (1 < local_49c) {
    puVar30 = puVar42;
    do {
      puVar30 = puVar30 + 1;
      lVar35 = (longlong)*(int *)((longlong)piVar15 + (-4 - (longlong)puVar42) + (longlong)puVar30);
      uVar3 = *(undefined4 *)((longlong)pvVar16 + lVar35 * 4);
      *(int *)((longlong)pvVar16 + lVar35 * 4) = iVar37;
      iVar37 = iVar37 + 1;
      *puVar30 = uVar3;
    } while (iVar37 < local_49c);
  }
  piVar19 = piVar17;
  piVar39 = piVar17;
  if (0 < (int)uVar33) {
    do {
      iVar37 = piVar24[(longlong)piVar39 * 2];
      iVar31 = iVar37;
      do {
        lVar35 = (longlong)iVar31;
        if (*(int *)((longlong)puVar42 + lVar35 * 4 + sVar12) == 0) {
          iVar34 = *(int *)((longlong)pvVar16 + lVar35 * 4);
          *(undefined4 *)((longlong)puVar42 + lVar35 * 4 + sVar12) = 1;
          if (iVar34 != 0) {
            iVar31 = iVar34;
          }
        }
        else {
          iVar34 = puVar42[lVar35];
          uVar27 = (int)piVar19 + 1;
          piVar19 = (int *)(ulonglong)uVar27;
          local_488[(longlong)piVar17] = iVar31;
          piVar17 = (int *)((longlong)piVar17 + 1);
          *(uint *)((longlong)local_488 + lVar35 * 4 + (local_460 - 4)) = uVar27;
          iVar31 = iVar34;
          if (iVar34 == 0) {
            iVar31 = piVar15[lVar35 + -1];
          }
        }
      } while (iVar31 != iVar37);
      uVar27 = (int)piVar19 + 1;
      local_488[(longlong)piVar17] = iVar37;
      piVar17 = (int *)((longlong)piVar17 + 1);
      *(uint *)((longlong)local_488 + (longlong)iVar37 * 4 + (local_460 - 4)) = uVar27;
      piVar39 = (int *)((longlong)piVar39 + 1);
      piVar19 = (int *)(ulonglong)uVar27;
    } while ((longlong)piVar39 < (longlong)(int)uVar33);
  }
  mem_Free(pvVar16);
  mem_Free(piVar24);
  mem_Free(piVar15);
  return;
}

