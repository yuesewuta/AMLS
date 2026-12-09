
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: int const * __ptr64 __cdecl std_OrderingHandler::GenerateOrderWithoutOptimizer(int,int &
   __ptr64,int * __ptr64) __ptr64 */

int * __thiscall
std_OrderingHandler::GenerateOrderWithoutOptimizer
          (std_OrderingHandler *this,int param_1,int *param_2,int *param_3)

{
  uint uVar1;
  int *piVar2;
  undefined1 auVar3 [16];
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  bcu_ResourceMonitor *pbVar10;
  elp_Manager *peVar11;
  void *pvVar12;
  int *piVar13;
  longlong lVar14;
  int *piVar15;
  uint *puVar16;
  uint *puVar17;
  __uint64 _Var18;
  int *piVar19;
  uint uVar20;
  int *piVar21;
  void *pvVar22;
  uint *puVar23;
  uint uVar24;
  uint uVar25;
  ulonglong uVar26;
  uint *puVar27;
  void *pvVar28;
  uint uVar29;
  undefined4 *puVar30;
  uint uVar31;
  void *pvVar32;
  int iVar33;
  uint uVar34;
  ulonglong uVar35;
  void *pvVar36;
  uint uVar37;
  int iVar38;
  ulonglong uVar39;
  undefined1 auStack_4e8 [32];
  uint *local_4c8;
  undefined4 *local_4c0;
  uint *local_4b8;
  longlong local_4b0;
  undefined4 local_4a8;
  uint local_498;
  uint local_494;
  int local_490 [2];
  void *local_488;
  int *local_480;
  int *local_478;
  int *local_470;
  ulonglong local_468;
  __uint64 local_460;
  std_OrderingHandler *local_458;
  undefined4 local_450 [6];
  char local_438 [1008];
  ulonglong local_48;
  
                    /* 0x390de60  4141
                       ?GenerateOrderWithoutOptimizer@std_OrderingHandler@@AEAAPEBHHAEAHPEAH@Z */
  local_48 = DAT_183e26118 ^ (ulonglong)auStack_4e8;
  local_480 = param_3;
  local_458 = this;
  pbVar10 = omi_Singleton<bcu_ResourceMonitor>::Instance();
  bcu_ResourceMonitor::Mark(pbVar10,"GenerateOrderNoOptimizer-Start");
  peVar11 = omi_Singleton<elp_Manager>::Instance();
  pvVar28 = (void *)0x0;
  uVar37 = *(int *)(peVar11 + 0x180) + *(int *)(peVar11 + 0x148);
  iVar38 = uVar37 - *param_2;
  pvVar12 = pvVar28;
  local_494 = uVar37;
  local_490[0] = iVar38;
  if ((0 < iVar38) &&
     (pvVar12 = admC_GetTemporary((ulonglong)(uVar37 * 2) << 2,0x22), pvVar32 = pvVar28,
     pvVar22 = pvVar28, uVar20 = 0, uVar37 != 0)) {
    do {
      if (*param_3 == 0) {
        iVar33 = (int)pvVar22;
        pvVar22 = (void *)(ulonglong)(iVar33 + 1);
        *(uint *)((longlong)pvVar12 + (ulonglong)((iVar33 - iVar38) + uVar37) * 4) = uVar20;
        pvVar36 = pvVar32;
        uVar29 = 0;
      }
      else {
        uVar29 = (int)pvVar32 + 1;
        pvVar36 = (void *)(ulonglong)uVar29;
        *(uint *)((longlong)pvVar12 + (longlong)pvVar32 * 4) = uVar20;
      }
      uVar24 = uVar20 + 1;
      *(uint *)((longlong)pvVar12 + (ulonglong)(uVar20 + uVar37) * 4) = uVar29;
      param_3 = param_3 + 1;
      pvVar32 = pvVar36;
      uVar20 = uVar24;
    } while (uVar24 < uVar37);
  }
  lVar14 = *(longlong *)(this + 0x18);
  uVar20 = *(uint *)(*(longlong *)(*(longlong *)(lVar14 + 0x38) + 0x10) +
                    (longlong)*(int *)(*(longlong *)(lVar14 + 0x38) + 8) * 4);
  uVar39 = (ulonglong)uVar20;
  if (0x7fffffff < uVar20) {
    local_498 = 0;
    local_468 = 0;
    sprintf(local_438,
            "THIS MODEL IS TOO LARGE OR TOO HIGHLY CONNECTED TO BE SOLVED WITH THE AMS EIGENSOLVER DUE TO CONSTRAINTS."
           );
    local_4b8 = (uint *)0x0;
    local_4c0 = (undefined4 *)0x0;
    local_4c8 = (uint *)&DAT_183a02e98;
    abqerrC(0xfffffffd,local_438,&local_498,&local_468);
    lVar14 = *(longlong *)(this + 0x18);
  }
  uVar29 = *(uint *)(lVar14 + 0xc);
  uVar35 = (ulonglong)uVar29;
  piVar13 = *(int **)(*(longlong *)(lVar14 + 0x38) + 0x10);
  piVar15 = *(int **)(*(longlong *)(lVar14 + 0x38) + 0x18);
  local_498 = uVar29;
  local_478 = admC_GetTemporary((ulonglong)(uVar20 + 1 + uVar29) << 2,0x22);
  local_460 = uVar35 * 4;
  uVar24 = 0;
  uVar34 = 8;
  piVar19 = local_478 + uVar35 + 1;
  uVar29 = uVar29 + 1;
  if (uVar29 != 0) {
    uVar25 = uVar24;
    if ((0xf < uVar29) && ((piVar13 + uVar35 < local_478 || (local_478 + uVar35 < piVar13)))) {
      uVar31 = 8;
      pvVar32 = pvVar28;
      do {
        uVar25 = (int)pvVar32 + 0x10;
        piVar21 = piVar13 + (longlong)pvVar32;
        iVar38 = piVar21[1];
        iVar33 = piVar21[2];
        iVar4 = piVar21[3];
        piVar2 = local_478 + (longlong)pvVar32;
        *piVar2 = *piVar21 + 1;
        piVar2[1] = iVar38 + 1;
        piVar2[2] = iVar33 + 1;
        piVar2[3] = iVar4 + 1;
        piVar21 = piVar13 + (uVar31 - 4);
        iVar38 = piVar21[1];
        iVar33 = piVar21[2];
        iVar4 = piVar21[3];
        piVar2 = local_478 + (uVar31 - 4);
        *piVar2 = *piVar21 + 1;
        piVar2[1] = iVar38 + 1;
        piVar2[2] = iVar33 + 1;
        piVar2[3] = iVar4 + 1;
        piVar21 = piVar13 + uVar31;
        iVar38 = piVar21[1];
        iVar33 = piVar21[2];
        iVar4 = piVar21[3];
        piVar2 = local_478 + uVar31;
        *piVar2 = *piVar21 + 1;
        piVar2[1] = iVar38 + 1;
        piVar2[2] = iVar33 + 1;
        piVar2[3] = iVar4 + 1;
        uVar1 = uVar31 + 4;
        uVar31 = uVar31 + 0x10;
        piVar21 = piVar13 + uVar1;
        iVar38 = piVar21[1];
        iVar33 = piVar21[2];
        iVar4 = piVar21[3];
        piVar2 = local_478 + uVar1;
        *piVar2 = *piVar21 + 1;
        piVar2[1] = iVar38 + 1;
        piVar2[2] = iVar33 + 1;
        piVar2[3] = iVar4 + 1;
        pvVar32 = (void *)(ulonglong)uVar25;
      } while (uVar25 < (uVar29 & 0xfffffff0));
    }
    if (uVar25 < uVar29) {
      uVar26 = (ulonglong)(uVar29 - uVar25);
      piVar21 = local_478 + uVar25;
      do {
        *piVar21 = *(int *)(((longlong)piVar13 - (longlong)local_478) + (longlong)piVar21) + 1;
        uVar26 = uVar26 - 1;
        piVar21 = piVar21 + 1;
      } while (uVar26 != 0);
    }
  }
  if (uVar20 != 0) {
    uVar25 = uVar24;
    if ((0xf < uVar20) && ((piVar15 + (uVar20 - 1) < piVar19 || (piVar19 + (uVar20 - 1) < piVar15)))
       ) {
      pvVar32 = pvVar28;
      do {
        uVar25 = (int)pvVar32 + 0x10;
        piVar13 = piVar15 + (longlong)pvVar32;
        iVar38 = piVar13[1];
        iVar33 = piVar13[2];
        iVar4 = piVar13[3];
        piVar21 = piVar19 + (longlong)pvVar32;
        *piVar21 = *piVar13 + 1;
        piVar21[1] = iVar38 + 1;
        piVar21[2] = iVar33 + 1;
        piVar21[3] = iVar4 + 1;
        piVar13 = piVar15 + (uVar34 - 4);
        iVar38 = piVar13[1];
        iVar33 = piVar13[2];
        iVar4 = piVar13[3];
        piVar21 = piVar19 + (uVar34 - 4);
        *piVar21 = *piVar13 + 1;
        piVar21[1] = iVar38 + 1;
        piVar21[2] = iVar33 + 1;
        piVar21[3] = iVar4 + 1;
        piVar13 = piVar15 + uVar34;
        iVar38 = piVar13[1];
        iVar33 = piVar13[2];
        iVar4 = piVar13[3];
        piVar21 = piVar19 + uVar34;
        *piVar21 = *piVar13 + 1;
        piVar21[1] = iVar38 + 1;
        piVar21[2] = iVar33 + 1;
        piVar21[3] = iVar4 + 1;
        uVar31 = uVar34 + 4;
        uVar34 = uVar34 + 0x10;
        piVar13 = piVar15 + uVar31;
        iVar38 = piVar13[1];
        iVar33 = piVar13[2];
        iVar4 = piVar13[3];
        piVar21 = piVar19 + uVar31;
        *piVar21 = *piVar13 + 1;
        piVar21[1] = iVar38 + 1;
        piVar21[2] = iVar33 + 1;
        piVar21[3] = iVar4 + 1;
        pvVar32 = (void *)(ulonglong)uVar25;
      } while (uVar25 < (uVar20 & 0xfffffff0));
    }
    if (uVar25 < uVar20) {
      uVar26 = (ulonglong)(uVar20 - uVar25);
      piVar13 = piVar19 + uVar25;
      do {
        *piVar13 = *(int *)(((longlong)piVar15 - (longlong)piVar19) + (longlong)piVar13) + 1;
        uVar26 = uVar26 - 1;
        piVar13 = piVar13 + 1;
      } while (uVar26 != 0);
    }
  }
  local_468 = uVar35;
  piVar13 = admC_GetTemporary((ulonglong)uVar29 << 2,0x22);
  local_470 = admC_GetTemporary(uVar39 * 4,0x22);
  local_488 = admC_GetTemporary(local_460,0x22);
  uVar34 = uVar24;
  if (pvVar12 == (void *)0x0) {
    if (uVar29 != 0) {
      uVar25 = uVar24;
      if ((0xf < uVar29) &&
         ((local_478 + (int)local_498 < piVar13 || (piVar13 + (int)local_498 < local_478)))) {
        lVar14 = (longlong)local_478 - (longlong)piVar13;
        piVar15 = piVar13 + 4;
        pvVar32 = pvVar28;
        do {
          piVar2 = (int *)(lVar14 + -0x10 + (longlong)piVar15);
          iVar38 = piVar2[1];
          iVar33 = piVar2[2];
          iVar4 = piVar2[3];
          uVar25 = (int)pvVar32 + 0x10;
          pvVar32 = (void *)(ulonglong)uVar25;
          piVar21 = (int *)(lVar14 + (longlong)piVar15);
          iVar5 = *piVar21;
          iVar6 = piVar21[1];
          iVar7 = piVar21[2];
          iVar8 = piVar21[3];
          piVar21 = piVar15 + 0x10;
          piVar15[-4] = *piVar2 + -1;
          piVar15[-3] = iVar38 + -1;
          piVar15[-2] = iVar33 + -1;
          piVar15[-1] = iVar4 + -1;
          piVar2 = (int *)(lVar14 + -0x30 + (longlong)piVar21);
          iVar38 = *piVar2;
          iVar33 = piVar2[1];
          iVar4 = piVar2[2];
          iVar9 = piVar2[3];
          *piVar15 = iVar5 + -1;
          piVar15[1] = iVar6 + -1;
          piVar15[2] = iVar7 + -1;
          piVar15[3] = iVar8 + -1;
          piVar2 = (int *)(lVar14 + -0x20 + (longlong)piVar21);
          iVar5 = *piVar2;
          iVar6 = piVar2[1];
          iVar7 = piVar2[2];
          iVar8 = piVar2[3];
          piVar15[4] = iVar38 + -1;
          piVar15[5] = iVar33 + -1;
          piVar15[6] = iVar4 + -1;
          piVar15[7] = iVar9 + -1;
          piVar15[8] = iVar5 + -1;
          piVar15[9] = iVar6 + -1;
          piVar15[10] = iVar7 + -1;
          piVar15[0xb] = iVar8 + -1;
          piVar15 = piVar21;
        } while (uVar25 < (uVar29 & 0xfffffff0));
      }
      if (uVar25 < uVar29) {
        uVar39 = (ulonglong)(uVar29 - uVar25);
        piVar15 = piVar13 + (int)uVar25;
        do {
          *piVar15 = *(int *)((longlong)piVar15 + ((longlong)local_478 - (longlong)piVar13)) + -1;
          uVar39 = uVar39 - 1;
          piVar15 = piVar15 + 1;
        } while (uVar39 != 0);
      }
    }
    if (uVar20 != 0) {
      if ((0xf < uVar20) &&
         ((piVar19 + (int)(uVar20 - 1) < local_470 || (local_470 + (int)(uVar20 - 1) < piVar19)))) {
        lVar14 = (longlong)piVar19 - (longlong)local_470;
        piVar15 = local_470 + 4;
        pvVar32 = pvVar28;
        do {
          piVar2 = (int *)(lVar14 + -0x10 + (longlong)piVar15);
          iVar38 = piVar2[1];
          iVar33 = piVar2[2];
          iVar4 = piVar2[3];
          uVar24 = (int)pvVar32 + 0x10;
          pvVar32 = (void *)(ulonglong)uVar24;
          piVar21 = (int *)((longlong)piVar15 + lVar14);
          iVar5 = *piVar21;
          iVar6 = piVar21[1];
          iVar7 = piVar21[2];
          iVar8 = piVar21[3];
          piVar21 = piVar15 + 0x10;
          piVar15[-4] = *piVar2 + -1;
          piVar15[-3] = iVar38 + -1;
          piVar15[-2] = iVar33 + -1;
          piVar15[-1] = iVar4 + -1;
          piVar2 = (int *)(lVar14 + -0x30 + (longlong)piVar21);
          iVar38 = *piVar2;
          iVar33 = piVar2[1];
          iVar4 = piVar2[2];
          iVar9 = piVar2[3];
          *piVar15 = iVar5 + -1;
          piVar15[1] = iVar6 + -1;
          piVar15[2] = iVar7 + -1;
          piVar15[3] = iVar8 + -1;
          piVar2 = (int *)(lVar14 + -0x20 + (longlong)piVar21);
          iVar5 = *piVar2;
          iVar6 = piVar2[1];
          iVar7 = piVar2[2];
          iVar8 = piVar2[3];
          piVar15[4] = iVar38 + -1;
          piVar15[5] = iVar33 + -1;
          piVar15[6] = iVar4 + -1;
          piVar15[7] = iVar9 + -1;
          piVar15[8] = iVar5 + -1;
          piVar15[9] = iVar6 + -1;
          piVar15[10] = iVar7 + -1;
          piVar15[0xb] = iVar8 + -1;
          piVar15 = piVar21;
        } while (uVar24 < (uVar20 & 0xfffffff0));
      }
      if (uVar24 < uVar20) {
        uVar39 = (ulonglong)(uVar20 - uVar24);
        piVar15 = local_470 + (int)uVar24;
        do {
          *piVar15 = *(int *)(((longlong)piVar19 - (longlong)local_470) + (longlong)piVar15) + -1;
          uVar39 = uVar39 - 1;
          piVar15 = piVar15 + 1;
        } while (uVar39 != 0);
      }
    }
    if (local_498 != 0) {
      uVar39 = (ulonglong)local_498;
      piVar19 = piVar13;
      pvVar32 = pvVar28;
      do {
        pvVar22 = pvVar28;
        for (uVar37 = *(uint *)(*(longlong *)(local_458 + 8) + (longlong)pvVar32);
            uVar20 = (uint)pvVar22, uVar37 != 0; uVar37 = uVar37 & uVar37 - 1) {
          pvVar22 = (void *)(ulonglong)(uVar20 + 1);
        }
        for (uVar37 = *(uint *)(*(longlong *)(local_458 + 8) + 4 + (longlong)pvVar32); uVar37 != 0;
            uVar37 = uVar37 & uVar37 - 1) {
          uVar20 = (int)pvVar22 + 1;
          pvVar22 = (void *)(ulonglong)uVar20;
        }
        if ((uVar20 == 0) && (piVar19[1] == *piVar19)) {
          uVar20 = 1;
        }
        pvVar32 = (void *)((longlong)pvVar32 + 8);
        lVar14 = (longlong)piVar19 - (longlong)piVar13;
        piVar19 = piVar19 + 1;
        *(uint *)(lVar14 + (longlong)local_488) = uVar20;
        uVar39 = uVar39 - 1;
        uVar37 = local_494;
        uVar34 = local_498;
      } while (uVar39 != 0);
    }
    if (uVar37 <= uVar34) goto LAB_18390e524;
    uVar39 = (ulonglong)(int)(uVar37 - uVar34);
  }
  else {
    if (local_498 != 0) {
      piVar15 = local_480;
      piVar21 = piVar13;
      uVar35 = local_468;
      do {
        if (*piVar15 != 0) {
          *piVar21 = *(int *)(((longlong)local_478 - (longlong)local_480) + (longlong)piVar15) + -1;
          piVar21 = piVar21 + 1;
          *piVar21 = *(int *)(((longlong)local_478 - (longlong)local_480) + 4 + (longlong)piVar15) +
                     -1;
        }
        piVar15 = piVar15 + 1;
        uVar35 = uVar35 - 1;
      } while (uVar35 != 0);
    }
    if (uVar20 != 0) {
      piVar15 = local_470;
      do {
        *piVar15 = *(int *)((longlong)pvVar12 +
                           (ulonglong)
                           ((local_498 - 1) +
                           *(int *)(((longlong)piVar19 - (longlong)local_470) + (longlong)piVar15))
                           * 4) + -1;
        uVar39 = uVar39 - 1;
        piVar15 = piVar15 + 1;
      } while (uVar39 != 0);
    }
    if (local_498 != 0) {
      uVar24 = (uint)local_468;
      uVar39 = local_468;
      piVar19 = piVar13;
      pvVar32 = pvVar28;
      piVar15 = local_480;
      pvVar22 = pvVar28;
      do {
        if (*piVar15 != 0) {
          pvVar36 = pvVar28;
          for (uVar37 = *(uint *)(*(longlong *)(local_458 + 8) + (longlong)pvVar32);
              uVar20 = (uint)pvVar36, uVar37 != 0; uVar37 = uVar37 & uVar37 - 1) {
            pvVar36 = (void *)(ulonglong)(uVar20 + 1);
          }
          for (uVar37 = *(uint *)(*(longlong *)(local_458 + 8) + 4 + (longlong)pvVar32); uVar37 != 0
              ; uVar37 = uVar37 & uVar37 - 1) {
            uVar20 = (int)pvVar36 + 1;
            pvVar36 = (void *)(ulonglong)uVar20;
          }
          if ((uVar20 == 0) && (piVar19[1] == *piVar19)) {
            uVar20 = 1;
          }
          pvVar22 = (void *)(ulonglong)((int)pvVar22 + 1);
          lVar14 = (longlong)piVar19 - (longlong)piVar13;
          piVar19 = piVar19 + 1;
          *(uint *)(lVar14 + (longlong)local_488) = uVar20;
        }
        uVar34 = (uint)pvVar22;
        piVar15 = piVar15 + 1;
        pvVar32 = (void *)((longlong)pvVar32 + 8);
        uVar39 = uVar39 - 1;
        uVar37 = local_494;
      } while (uVar39 != 0);
    }
    if (uVar37 <= uVar24) goto LAB_18390e524;
    uVar39 = (ulonglong)(uVar37 - uVar24);
  }
  puVar30 = (undefined4 *)((longlong)local_488 + (longlong)(int)uVar34 * 4);
  for (; uVar39 != 0; uVar39 = uVar39 - 1) {
    *puVar30 = 1;
    puVar30 = puVar30 + 1;
  }
LAB_18390e524:
  admC_ReturnTemporary(local_478,0x22);
  uVar37 = local_498;
  uVar39 = (ulonglong)local_498;
  local_450[0] = 0;
  uVar20 = local_498 * 2;
  puVar16 = admC_GetTemporary((ulonglong)uVar20 << 2,0x22);
  pbVar10 = omi_Singleton<bcu_ResourceMonitor>::Instance();
  bcu_ResourceMonitor::Mark(pbVar10,"Metis-Start");
  local_4c0 = local_450;
  local_490[0] = uVar37 - local_490[0];
  local_4a8 = 5;
  local_4b0 = local_460 + (longlong)puVar16;
  local_4c8 = &local_494;
  local_494 = 0;
  local_4b8 = puVar16;
  metC_METIS_NodeWND(local_490,piVar13,local_470,local_488);
  pbVar10 = omi_Singleton<bcu_ResourceMonitor>::Instance();
  bcu_ResourceMonitor::Mark(pbVar10,"Metis-End");
  admC_ReturnTemporary(piVar13,0x22);
  admC_ReturnTemporary(local_470,0x22);
  admC_ReturnTemporary(local_488,0x22);
  puVar17 = admC_GetTemporary(local_460,0x22);
  auVar3 = ZEXT816(4) * ZEXT416(uVar20 + 1);
  _Var18 = auVar3._0_8_;
  if (auVar3._8_8_ != 0) {
    _Var18 = 0xffffffffffffffff;
  }
  piVar19 = mem_OperatorNewThrowBuiltin(_Var18);
  if (uVar37 != 0) {
    local_480 = (int *)((longlong)local_480 - (longlong)puVar16);
    puVar27 = puVar16;
    pvVar32 = pvVar28;
    pvVar22 = pvVar28;
    do {
      if (*(int *)((longlong)local_480 + (longlong)puVar27) == 0) {
        pvVar36 = (void *)(ulonglong)((int)pvVar22 + 1);
        puVar17[(longlong)pvVar22] = (uint)pvVar32;
      }
      else {
        puVar23 = puVar27;
        if (pvVar12 != (void *)0x0) {
          puVar23 = (uint *)((longlong)pvVar12 + (ulonglong)puVar16[(longlong)pvVar28] * 4);
        }
        uVar20 = *puVar23;
        uVar29 = (int)pvVar28 + 1;
        piVar19[(longlong)pvVar28] = uVar20 + 1;
        piVar19[uVar20 + uVar39] = uVar29;
        pvVar28 = (void *)(ulonglong)uVar29;
        pvVar36 = pvVar22;
      }
      uVar20 = (uint)pvVar32 + 1;
      pvVar32 = (void *)(ulonglong)uVar20;
      puVar27 = puVar27 + 1;
      pvVar22 = pvVar36;
    } while (uVar20 < uVar37);
    puVar27 = puVar17;
    if ((int)pvVar36 != 0) {
      do {
        uVar37 = *puVar27;
        uVar20 = (int)pvVar28 + 1;
        piVar19[(longlong)pvVar28] = uVar37 + 1;
        piVar19[uVar39 + uVar37] = uVar20;
        pvVar36 = (void *)((longlong)pvVar36 - 1);
        pvVar28 = (void *)(ulonglong)uVar20;
        puVar27 = puVar27 + 1;
      } while (pvVar36 != (void *)0x0);
    }
  }
  admC_ReturnTemporary(puVar17,0x22);
  admC_ReturnTemporary(pvVar12,0x22);
  admC_ReturnTemporary(puVar16,0x22);
  pbVar10 = omi_Singleton<bcu_ResourceMonitor>::Instance();
  bcu_ResourceMonitor::Mark(pbVar10,"GenerateOrderNoOptimizer-End");
  return piVar19;
}

