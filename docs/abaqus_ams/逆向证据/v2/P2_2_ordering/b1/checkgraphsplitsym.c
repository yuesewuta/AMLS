
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: void __cdecl std_OrderingHandler::CheckGraphSymmetry(int const * __ptr64,int const *
   __ptr64,int const * __ptr64) __ptr64 */

void __thiscall
std_OrderingHandler::CheckGraphSymmetry
          (std_OrderingHandler *this,int *param_1,int *param_2,int *param_3)

{
  uint uVar1;
  uint uVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  bool bVar11;
  bool bVar12;
  uint uVar13;
  dmpC_CommContainer *pdVar14;
  bcu_ImplicitAnalysisState *pbVar15;
  utl_CommandLine *this_00;
  undefined8 *puVar16;
  FILE *_File;
  __uint64 _Var17;
  int *_Dst;
  longlong lVar18;
  int *piVar19;
  void *pvVar20;
  undefined8 *puVar21;
  longlong *plVar22;
  longlong *plVar23;
  void *pvVar24;
  longlong lVar25;
  int iVar26;
  longlong lVar27;
  int *piVar28;
  int iVar29;
  int iVar30;
  char *pcVar31;
  longlong *plVar32;
  longlong *plVar33;
  undefined8 *puVar34;
  uint uVar35;
  char *pcVar36;
  uint *puVar37;
  int iVar38;
  ulonglong uVar39;
  uint uVar40;
  undefined1 uVar41;
  longlong lVar42;
  int *piVar43;
  ulonglong uVar44;
  ulonglong uVar45;
  ulonglong uVar46;
  undefined4 *puVar47;
  undefined1 auStackY_1f8 [32];
  int *local_190;
  int *local_178;
  longlong local_168;
  longlong local_110 [3];
  int *local_f8;
  int *piStack_f0;
  char *local_e8;
  int *local_e0;
  int *local_d8;
  int *piStack_d0;
  SMABasUtlFilePath local_c8 [8];
  atr_StringBase local_c0 [8];
  int *local_b8;
  atr_StringBase local_b0 [8];
  int *local_a8;
  atr_StringBase local_a0 [8];
  int *local_98;
  atr_StringBase local_90 [8];
  int *local_88;
  atr_StringBase local_78 [8];
  int *local_70;
  atr_StringBase local_68 [8];
  int *local_60;
  undefined8 local_58;
  atr_StringBase *local_50;
  int *local_48;
  ulonglong local_40;
  
                    /* 0x390ada0  3053  ?CheckGraphSymmetry@std_OrderingHandler@@AEAAXPEBH00@Z */
  local_58 = 0xfffffffffffffffe;
  local_40 = DAT_183e26118 ^ (ulonglong)auStackY_1f8;
  uVar45 = 0;
  iVar26 = 0;
  pdVar14 = thr_GlobalSingleton<dmpC_CommContainer>::Instance();
  plVar32 = *(longlong **)pdVar14;
  if (plVar32 == (longlong *)0x0) {
    plVar32 = *(longlong **)(pdVar14 + 8);
  }
  uVar13 = (**(code **)(*plVar32 + 0x10))(plVar32);
  uVar1 = *(uint *)((longlong)plVar32 + 0xc);
  uVar44 = (ulonglong)(int)uVar1;
  pbVar15 = thr_GlobalSingleton<bcu_ImplicitAnalysisState>::Instance();
  uVar2 = *(uint *)(*(longlong *)pbVar15 + 0x18);
  this_00 = thr_GlobalSingleton<utl_CommandLine>::Instance();
  atr_StringBase::atr_StringBase((atr_StringBase *)&local_50,"outdir");
  utl_CommandLine::ConstGetValue(this_00,(cow_String *)&local_d8);
  if ((local_48 != (int *)0x0) && (*local_48 = *local_48 + -1, *local_48 == 0)) {
    atr_StringBase::Delete((atr_StringBase *)&local_50);
  }
  atr_StringBase::atr_StringBase((atr_StringBase *)&local_50,"job");
  utl_CommandLine::ConstGetValue(this_00,(cow_String *)&local_e8);
  if ((local_48 != (int *)0x0) && (*local_48 = *local_48 + -1, *local_48 == 0)) {
    atr_StringBase::Delete((atr_StringBase *)&local_50);
  }
  atr_StringBase::atr_StringBase((atr_StringBase *)&local_50,uVar13);
  atr_StringBase::append((atr_StringBase *)&local_e8,"_graphSymm_",0xb,0,0x7fffffff);
  pcVar36 = "";
  if (local_48 == (int *)0x0) {
    local_50 = (atr_StringBase *)0x1839f45e0;
  }
  else {
    iVar26 = local_48[2];
  }
  atr_StringBase::append((atr_StringBase *)&local_e8,(char *)local_50,iVar26,0,0x7fffffff);
  if ((local_48 != (int *)0x0) && (*local_48 = *local_48 + -1, *local_48 == 0)) {
    atr_StringBase::Delete((atr_StringBase *)&local_50);
  }
  local_f8 = local_d8;
  piStack_f0 = piStack_d0;
  if (piStack_d0 != (int *)0x0) {
    *piStack_d0 = *piStack_d0 + 1;
  }
  pcVar31 = "";
  if (local_e0 != (int *)0x0) {
    pcVar31 = local_e8;
  }
  local_50 = (atr_StringBase *)&local_f8;
  atr_StringBase::atr_StringBase((atr_StringBase *)local_110,pcVar31);
  SMABasUtlFilePath::SMABasUtlFilePath(local_c8,local_110,&local_f8);
  bVar12 = true;
  bVar11 = false;
  if (uVar2 == 1) {
    puVar16 = (undefined8 *)SMABasUtlFilePath::AbsolutePathName(local_c8);
    if (puVar16[1] != 0) {
      pcVar36 = (char *)*puVar16;
    }
    pcVar31 = "w";
  }
  else {
    puVar16 = (undefined8 *)SMABasUtlFilePath::AbsolutePathName(local_c8);
    bVar12 = false;
    bVar11 = true;
    if (puVar16[1] != 0) {
      pcVar36 = (char *)*puVar16;
    }
    pcVar31 = "a";
  }
  _File = fopen(pcVar36,pcVar31);
  if (((bVar11) && (local_70 != (int *)0x0)) && (*local_70 = *local_70 + -1, *local_70 == 0)) {
    atr_StringBase::Delete(local_78);
  }
  if (((bVar12) && (local_60 != (int *)0x0)) && (*local_60 = *local_60 + -1, *local_60 == 0)) {
    atr_StringBase::Delete(local_68);
  }
  local_110[0] = (longlong)(int)uVar13 * 4;
  piVar28 = param_1 + (int)uVar13;
  uVar35 = param_1[(int)(uVar13 + 1)] - *piVar28;
  uVar40 = param_1[uVar44];
  local_f8 = piVar28;
  fprintf(_File,"******** CHECKING GRAPH SYMMETRY FOR SOLVER PASS %d ***********\n",(ulonglong)uVar2
         );
  fprintf(_File,"globalNumNodes=%d, localNumNodes=%d\n",(ulonglong)uVar40,(ulonglong)uVar35);
  auVar3._8_8_ = 0;
  auVar3._0_8_ = uVar44;
  _Var17 = SUB168(ZEXT816(4) * auVar3,0);
  if (SUB168(ZEXT816(4) * auVar3,8) != 0) {
    _Var17 = 0xffffffffffffffff;
  }
  _Dst = mem_OperatorNewThrowBuiltin(_Var17);
  memset(_Dst,0,uVar44 * 4);
  lVar18 = (longlong)(int)uVar35;
  if (0 < (int)uVar35) {
    local_168 = 0;
    uVar46 = uVar45;
    do {
      iVar26 = param_2[local_168 + 1] - param_2[local_168];
      puVar37 = (uint *)(param_3 + param_2[local_168]);
      lVar42 = (longlong)iVar26;
      if (0 < iVar26) {
        do {
          uVar40 = *puVar37;
          if ((int)uVar40 < param_1[uVar44]) {
            iVar26 = *piVar28;
            if (((int)uVar40 < iVar26) || (piVar28[1] <= (int)uVar40)) {
              if (0 < (longlong)uVar44) {
                piVar19 = _Dst;
                uVar39 = uVar45;
                do {
                  if ((*(int *)(((longlong)param_1 - (longlong)_Dst) + (longlong)piVar19) <=
                       (int)*puVar37) &&
                     ((int)*puVar37 <
                      *(int *)(((longlong)param_1 - (longlong)_Dst) + 4 + (longlong)piVar19))) {
                    *piVar19 = *piVar19 + 1;
                  }
                  uVar39 = uVar39 + 1;
                  piVar19 = piVar19 + 1;
                } while ((longlong)uVar39 < (longlong)uVar44);
              }
            }
            else {
              uVar40 = uVar40 - iVar26;
              iVar30 = param_2[(longlong)(int)uVar40 + 1] - param_2[(int)uVar40];
              if (0 < iVar30) {
                uVar39 = uVar45;
                do {
                  if ((int)uVar46 == param_3[(longlong)param_2[(int)uVar40] + uVar39] - iVar26)
                  goto LAB_18390b289;
                  uVar39 = uVar39 + 1;
                } while ((longlong)uVar39 < (longlong)iVar30);
              }
              fprintf(_File,"***GRAPH ISSUE: Adjacency of local node %d contains global node %d\n",
                      uVar46,(ulonglong)uVar40);
              fprintf(_File,"***GRAPH ISSUE: but the reverse is not true (local check).\n\n",
                      (ulonglong)uVar13,uVar46);
            }
          }
          else {
            fprintf(_File,"***GRAPH ISSUE: Adjacency of local node %d contains global node %d\n",
                    uVar46,(ulonglong)uVar40);
            fprintf(_File,"***GRAPH ISSUE: which is beyond globalNumNodes.\n\n");
          }
LAB_18390b289:
          puVar37 = puVar37 + 1;
          lVar42 = lVar42 + -1;
        } while (lVar42 != 0);
      }
      uVar46 = (ulonglong)((int)uVar46 + 1);
      local_168 = local_168 + 1;
    } while (local_168 < lVar18);
  }
  iVar26 = 1;
  auVar4._8_8_ = 0;
  auVar4._0_8_ = (longlong)(int)(uVar1 * uVar1);
  _Var17 = SUB168(ZEXT816(4) * auVar4,0);
  if (SUB168(ZEXT816(4) * auVar4,8) != 0) {
    _Var17 = 0xffffffffffffffff;
  }
  pvVar20 = mem_OperatorNewThrowBuiltin(_Var17);
  (**(code **)(*plVar32 + 0x78))(plVar32,_Dst,uVar1,0);
  uVar46 = uVar45;
  if (0 < (int)uVar1) {
    do {
      iVar30 = (int)uVar46;
      if (iVar26 < (int)uVar1) {
        iVar29 = (int)uVar45 + iVar30;
        piVar19 = (int *)((longlong)pvVar20 + ((longlong)iVar26 + (longlong)iVar30) * 4);
        iVar38 = iVar26;
        do {
          iVar29 = iVar29 + uVar1;
          if (*piVar19 != *(int *)((longlong)pvVar20 + (longlong)iVar29 * 4)) {
            pcVar36 = "***NOTE: Preliminary symmetry check did not pass.\n";
            goto LAB_18390b362;
          }
          iVar38 = iVar38 + 1;
          piVar19 = piVar19 + 1;
        } while (iVar38 < (int)uVar1);
      }
      uVar40 = (int)uVar45 + 1;
      uVar45 = (ulonglong)uVar40;
      iVar26 = iVar26 + 1;
      uVar46 = (ulonglong)(iVar30 + uVar1);
    } while ((int)uVar40 < (int)uVar1);
  }
  pcVar36 = "***NOTE: Preliminary symmetry check passed.\n";
LAB_18390b362:
  fprintf(_File,pcVar36);
  memset(_Dst,0,uVar44 * 4);
  auVar5._8_8_ = 0;
  auVar5._0_8_ = uVar44;
  _Var17 = SUB168(ZEXT816(8) * auVar5,0);
  if (SUB168(ZEXT816(8) * auVar5,8) != 0) {
    _Var17 = 0xffffffffffffffff;
  }
  puVar16 = mem_OperatorNewThrowBuiltin(_Var17);
  auVar6._8_8_ = 0;
  auVar6._0_8_ = uVar44;
  _Var17 = SUB168(ZEXT816(8) * auVar6,0);
  if (SUB168(ZEXT816(8) * auVar6,8) != 0) {
    _Var17 = 0xffffffffffffffff;
  }
  puVar21 = mem_OperatorNewThrowBuiltin(_Var17);
  auVar7._8_8_ = 0;
  auVar7._0_8_ = uVar44;
  _Var17 = SUB168(ZEXT816(8) * auVar7,0);
  if (SUB168(ZEXT816(8) * auVar7,8) != 0) {
    _Var17 = 0xffffffffffffffff;
  }
  plVar22 = mem_OperatorNewThrowBuiltin(_Var17);
  auVar8._8_8_ = 0;
  auVar8._0_8_ = uVar44;
  _Var17 = SUB168(ZEXT816(8) * auVar8,0);
  if (SUB168(ZEXT816(8) * auVar8,8) != 0) {
    _Var17 = 0xffffffffffffffff;
  }
  plVar23 = mem_OperatorNewThrowBuiltin(_Var17);
  if (0 < (int)uVar1) {
    piVar19 = (int *)((longlong)pvVar20 + (longlong)(int)(uVar1 * uVar13) * 4);
    piVar43 = (int *)(local_110[0] + (longlong)pvVar20);
    uVar45 = (ulonglong)uVar1;
    puVar34 = puVar21;
    do {
      auVar9._8_8_ = 0;
      auVar9._0_8_ = (longlong)(*piVar19 * 2);
      _Var17 = SUB168(ZEXT816(4) * auVar9,0);
      if (SUB168(ZEXT816(4) * auVar9,8) != 0) {
        _Var17 = 0xffffffffffffffff;
      }
      pvVar24 = mem_OperatorNewThrowBuiltin(_Var17);
      *(void **)(((longlong)puVar16 - (longlong)puVar21) + (longlong)puVar34) = pvVar24;
      auVar10._8_8_ = 0;
      auVar10._0_8_ = (longlong)(*piVar43 * 2);
      _Var17 = SUB168(ZEXT816(4) * auVar10,0);
      if (SUB168(ZEXT816(4) * auVar10,8) != 0) {
        _Var17 = 0xffffffffffffffff;
      }
      pvVar24 = mem_OperatorNewThrowBuiltin(_Var17);
      *puVar34 = pvVar24;
      pvVar24 = mem_OperatorNewThrowBuiltin((longlong)*piVar43);
      *(void **)(((longlong)plVar22 - (longlong)puVar21) + (longlong)puVar34) = pvVar24;
      pvVar24 = mem_OperatorNewThrowBuiltin((longlong)*piVar19);
      *(void **)(((longlong)plVar23 - (longlong)puVar21) + (longlong)puVar34) = pvVar24;
      piVar19 = piVar19 + 1;
      piVar43 = piVar43 + uVar44;
      puVar34 = puVar34 + 1;
      uVar45 = uVar45 - 1;
      piVar28 = local_f8;
    } while (uVar45 != 0);
  }
  uVar45 = 0;
  if (0 < lVar18) {
    local_50 = (atr_StringBase *)0x0;
    uVar46 = uVar45;
    do {
      iVar26 = param_2[(longlong)local_50 + 1] - param_2[(longlong)local_50];
      piVar19 = param_3 + param_2[(longlong)local_50];
      lVar42 = (longlong)iVar26;
      if (0 < iVar26) {
        do {
          if (((*piVar19 < *piVar28) || (piVar28[1] <= *piVar19)) && (0 < (longlong)uVar44)) {
            piVar43 = _Dst;
            uVar39 = uVar45;
            do {
              iVar26 = *(int *)(((longlong)param_1 - (longlong)_Dst) + (longlong)piVar43);
              iVar30 = *piVar19;
              if ((iVar26 <= iVar30) &&
                 (iVar30 < *(int *)(((longlong)param_1 - (longlong)_Dst) + 4 + (longlong)piVar43)))
              {
                *(int *)(puVar16[uVar39] + (longlong)(*piVar43 * 2) * 4) = iVar30 - iVar26;
                *(int *)(puVar16[uVar39] + 4 + (longlong)(*piVar43 * 2) * 4) =
                     *piVar28 + (int)uVar46;
                *piVar43 = *piVar43 + 1;
              }
              uVar39 = uVar39 + 1;
              piVar43 = piVar43 + 1;
            } while ((longlong)uVar39 < (longlong)uVar44);
          }
          piVar19 = piVar19 + 1;
          lVar42 = lVar42 + -1;
        } while (lVar42 != 0);
      }
      uVar46 = (ulonglong)((int)uVar46 + 1);
      local_50 = (atr_StringBase *)((longlong)local_50 + 1);
    } while ((longlong)local_50 < lVar18);
  }
  if (0 < (int)uVar1) {
    piVar28 = (int *)((longlong)pvVar20 + (longlong)(int)(uVar1 * uVar13) * 4);
    local_190 = (int *)(local_110[0] + (longlong)pvVar20);
    uVar46 = (ulonglong)uVar1;
    puVar34 = puVar16;
    do {
      (**(code **)(*plVar32 + 0xd0))(plVar32,*puVar34,*piVar28 * 2,0);
      uVar40 = (int)uVar45 + 1;
      uVar45 = (ulonglong)uVar40;
      piVar28 = piVar28 + 1;
      puVar34 = puVar34 + 1;
    } while ((int)uVar40 < (int)uVar1);
    plVar33 = plVar22;
    do {
      iVar26 = *local_190;
      lVar18 = 0;
      if (0 < (longlong)iVar26) {
        do {
          lVar42 = *(longlong *)(((longlong)puVar21 - (longlong)plVar22) + (longlong)plVar33);
          lVar27 = (longlong)*(int *)(lVar42 + lVar18 * 8);
          iVar30 = param_2[lVar27 + 1] - param_2[lVar27];
          uVar41 = 0;
          lVar25 = 0;
          if (0 < iVar30) {
            do {
              if (param_3[param_2[lVar27] + lVar25] == *(int *)(lVar42 + 4 + lVar18 * 8)) {
                uVar41 = 1;
                break;
              }
              lVar25 = lVar25 + 1;
            } while (lVar25 < iVar30);
          }
          *(undefined1 *)(lVar18 + *plVar33) = uVar41;
          lVar18 = lVar18 + 1;
        } while (lVar18 < iVar26);
      }
      local_190 = local_190 + uVar44;
      plVar33 = plVar33 + 1;
      uVar46 = uVar46 - 1;
    } while (uVar46 != 0);
  }
  iVar26 = 0;
  if (0 < (int)uVar1) {
    local_190 = (int *)((longlong)pvVar20 + (longlong)(int)(uVar1 * uVar13) * 4);
    puVar47 = (undefined4 *)(local_110[0] + (longlong)pvVar20);
    plVar33 = plVar22;
    do {
      (**(code **)(*plVar32 + 0xd0))(plVar32,*plVar33,*puVar47,3);
      iVar26 = iVar26 + 1;
      puVar47 = puVar47 + uVar44;
      plVar33 = plVar33 + 1;
    } while (iVar26 < (int)uVar1);
    local_50 = (atr_StringBase *)(ulonglong)uVar1;
    plVar32 = plVar23;
    local_178 = param_1;
    do {
      uVar46 = 0;
      iVar26 = *local_190;
      piVar28 = local_f8;
      uVar45 = uVar46;
      if (0 < (longlong)iVar26) {
        do {
          lVar18 = *(longlong *)(((longlong)puVar16 - (longlong)plVar23) + (longlong)plVar32);
          if (*(char *)(uVar46 + *plVar32) == '\0') {
            fprintf(_File,"***GRAPH ISSUE: Adjacency of local node %d contains global node %d\n",
                    (ulonglong)(uint)(*(int *)(lVar18 + 4 + uVar46 * 8) - *piVar28),
                    (ulonglong)(uint)(*local_178 + *(int *)(lVar18 + uVar46 * 8)));
            fprintf(_File,"***GRAPH ISSUE: but the reverse is not true (remote check).\n\n",
                    (ulonglong)uVar13,uVar45);
            piVar28 = local_f8;
          }
          uVar46 = uVar46 + 1;
          uVar45 = (ulonglong)((int)uVar45 + 1);
        } while ((longlong)uVar46 < (longlong)iVar26);
      }
      local_190 = local_190 + 1;
      local_178 = local_178 + 1;
      plVar32 = plVar32 + 1;
      local_50 = (atr_StringBase *)((longlong)local_50 - 1);
    } while (local_50 != (atr_StringBase *)0x0);
    local_50 = (atr_StringBase *)0x0;
  }
  lVar18 = 0;
  fprintf(_File,"******** DONE CHECKING GRAPH SYMMETRY FOR SOLVER PASS %d*******\n\n",
          (ulonglong)uVar2);
  if (0 < (longlong)uVar44) {
    puVar34 = puVar21;
    do {
      mem_Free(*(undefined8 *)((longlong)puVar34 + ((longlong)puVar16 - (longlong)puVar21)));
      mem_Free(*puVar34);
      mem_Free(*(undefined8 *)((longlong)puVar34 + ((longlong)plVar22 - (longlong)puVar21)));
      mem_Free(*(undefined8 *)((longlong)puVar34 + ((longlong)plVar23 - (longlong)puVar21)));
      lVar18 = lVar18 + 1;
      puVar34 = puVar34 + 1;
    } while (lVar18 < (longlong)uVar44);
  }
  mem_Free(puVar16);
  mem_Free(puVar21);
  mem_Free(plVar22);
  mem_Free(plVar23);
  mem_Free(_Dst);
  mem_Free(pvVar20);
  fclose(_File);
  local_50 = local_90;
  if ((local_88 != (int *)0x0) && (*local_88 = *local_88 + -1, *local_88 == 0)) {
    atr_StringBase::Delete(local_90);
  }
  local_50 = local_a0;
  if ((local_98 != (int *)0x0) && (*local_98 = *local_98 + -1, *local_98 == 0)) {
    atr_StringBase::Delete(local_a0);
  }
  local_50 = local_b0;
  if ((local_a8 != (int *)0x0) && (*local_a8 = *local_a8 + -1, *local_a8 == 0)) {
    atr_StringBase::Delete(local_b0);
  }
  local_50 = local_c0;
  if ((local_b8 != (int *)0x0) && (*local_b8 = *local_b8 + -1, *local_b8 == 0)) {
    atr_StringBase::Delete(local_c0);
  }
  if ((local_e0 != (int *)0x0) && (*local_e0 = *local_e0 + -1, *local_e0 == 0)) {
    atr_StringBase::Delete((atr_StringBase *)&local_e8);
  }
  if ((piStack_d0 != (int *)0x0) && (*piStack_d0 = *piStack_d0 + -1, *piStack_d0 == 0)) {
    atr_StringBase::Delete((atr_StringBase *)&local_d8);
  }
  return;
}

