
/* private: void __cdecl SMAEqsPmeSmpAmsRecovery::SetupSubstructureTransData(struct
   SMAEqsPmeItemStructure * __ptr64,struct SMAEqsPmeItemOffsets * __ptr64,int const * __ptr64,int)
   __ptr64 */

void __thiscall
SMAEqsPmeSmpAmsRecovery::SetupSubstructureTransData
          (SMAEqsPmeSmpAmsRecovery *this,SMAEqsPmeItemStructure *param_1,
          SMAEqsPmeItemOffsets *param_2,int *param_3,int param_4)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  int iVar6;
  __uint64 _Var7;
  void *pvVar8;
  void *pvVar9;
  uint uVar10;
  ulonglong uVar11;
  int *piVar12;
  uint uVar13;
  uint uVar14;
  ulonglong uVar15;
  longlong lVar16;
  ulonglong uVar18;
  SMAEqsPmeItemStructure *pSVar19;
  ulonglong uVar20;
  longlong lVar21;
  uint uVar22;
  SMAEqsPmeItemOffsets *pSVar23;
  uint *puVar24;
  int iVar25;
  ulonglong uVar26;
  longlong lVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  uint uVar34;
  uint uVar35;
  undefined8 in_stack_ffffffffffffff68;
  char *pcVar36;
  char *pcVar37;
  char *pcVar38;
  char *pcVar39;
  char *pcVar40;
  char *pcVar41;
  char *pcVar42;
  char *pcVar43;
  char *pcVar44;
  char *pcVar45;
  char *pcVar46;
  ulonglong uVar17;
  
                    /* 0x68870  2547
                       ?SetupSubstructureTransData@SMAEqsPmeSmpAmsRecovery@@AEAAXPEAUSMAEqsPmeItemStructure@@PEAUSMAEqsPmeItemOffsets@@PEBHH@Z
                        */
  auVar1._8_8_ = 0;
  auVar1._0_8_ = (longlong)*(int *)(this + 0x28);
  _Var7 = SUB168(ZEXT816(0x90) * auVar1,0);
  if (SUB168(ZEXT816(0x90) * auVar1,8) != 0) {
    _Var7 = 0xffffffffffffffff;
  }
  pvVar8 = mem_OperatorNewTinyThrow(_Var7);
  uVar18 = 0;
  *(void **)(this + 0x50) = pvVar8;
  iVar6 = *(int *)(this + 0x28);
  if (0 < iVar6) {
    pSVar23 = param_2 + 0xc;
    pSVar19 = param_1 + 0x80;
    uVar15 = uVar18;
    uVar26 = uVar18;
    do {
      *(undefined4 *)(uVar15 + *(longlong *)(this + 0x50)) = *(undefined4 *)(pSVar19 + -0x4c);
      *(undefined4 *)(uVar15 + 4 + *(longlong *)(this + 0x50)) = *(undefined4 *)pSVar19;
      *(undefined4 *)(uVar15 + 8 + *(longlong *)(this + 0x50)) = *(undefined4 *)(pSVar19 + -0x48);
      iVar25 = (int)uVar26;
      *(int *)(uVar15 + 0xc + *(longlong *)(this + 0x50)) = iVar25;
      *(int *)(uVar15 + 0x10 + *(longlong *)(this + 0x50)) = iVar25;
      *(undefined4 *)(uVar15 + 0x14 + *(longlong *)(this + 0x50)) = *(undefined4 *)(pSVar19 + -0x2c)
      ;
      *(undefined4 *)(uVar15 + 0x18 + *(longlong *)(this + 0x50)) = 0;
      *(undefined4 *)(uVar15 + 0x1c + *(longlong *)(this + 0x50)) = 0xffffffff;
      *(undefined4 *)(uVar15 + 0x48 + *(longlong *)(this + 0x50)) = 0xffffffff;
      *(undefined4 *)(uVar15 + 0x20 + *(longlong *)(this + 0x50)) = 0;
      *(undefined4 *)(uVar15 + 0x24 + *(longlong *)(this + 0x50)) = *(undefined4 *)(pSVar19 + -0x20)
      ;
      *(undefined4 *)(uVar15 + 0x28 + *(longlong *)(this + 0x50)) =
           **(undefined4 **)(pSVar19 + -0x10);
      *(undefined4 *)(uVar15 + 0x30 + *(longlong *)(this + 0x50)) = *(undefined4 *)(pSVar23 + 0xc);
      *(undefined4 *)(uVar15 + 0x34 + *(longlong *)(this + 0x50)) = *(undefined4 *)pSVar23;
      *(undefined4 *)(uVar15 + 0x38 + *(longlong *)(this + 0x50)) = *(undefined4 *)(pSVar23 + 0x48);
      *(undefined8 *)(uVar15 + 0x40 + *(longlong *)(this + 0x50)) = 0;
      *(undefined8 *)(uVar15 + 0x50 + *(longlong *)(this + 0x50)) = *(undefined8 *)(pSVar19 + -0x18)
      ;
      *(undefined4 *)(uVar15 + 0x58 + *(longlong *)(this + 0x50)) = *(undefined4 *)(pSVar19 + -0x1c)
      ;
      *(undefined8 *)(uVar15 + 0x60 + *(longlong *)(this + 0x50)) = *(undefined8 *)(pSVar19 + -0x10)
      ;
      *(undefined4 *)(uVar15 + 0x2c + *(longlong *)(this + 0x50)) = *(undefined4 *)(pSVar19 + -0x44)
      ;
      *(undefined4 *)(uVar15 + 0x68 + *(longlong *)(this + 0x50)) = 0;
      *(undefined4 *)(uVar15 + 0x6c + *(longlong *)(this + 0x50)) = 0;
      *(undefined1 *)(uVar15 + 0x78 + *(longlong *)(this + 0x50)) = 0;
      *(undefined8 *)(uVar15 + 0x70 + *(longlong *)(this + 0x50)) = 0;
      *(SMAEqsPmeItemStructure *)(uVar15 + 0x79 + *(longlong *)(this + 0x50)) = pSVar19[-0x80];
      *(undefined4 *)(uVar15 + 0x7c + *(longlong *)(this + 0x50)) = 0;
      *(undefined4 *)(uVar15 + 0x80 + *(longlong *)(this + 0x50)) = 0;
      lVar16 = *(longlong *)(this + 0x50);
      if (*(char *)(uVar15 + 0x79 + lVar16) != '\0') {
        *(undefined4 *)(uVar15 + lVar16 + 0x7c) = *(undefined4 *)(pSVar23 + 0x28);
        *(undefined4 *)(uVar15 + 0x80 + *(longlong *)(this + 0x50)) =
             *(undefined4 *)(pSVar23 + 0x20);
        lVar16 = *(longlong *)(this + 0x50);
      }
      *(SMAEqsPmeItemStructure *)(lVar16 + 0x84 + uVar15) = pSVar19[-0x7f];
      *(undefined4 *)(uVar15 + 0x88 + *(longlong *)(this + 0x50)) = 0;
      *(undefined4 *)(uVar15 + 0x8c + *(longlong *)(this + 0x50)) = 0;
      if (*(char *)(*(longlong *)(this + 0x50) + 0x84 + uVar15) != '\0') {
        *(undefined4 *)(*(longlong *)(this + 0x50) + 0x88 + uVar15) =
             *(undefined4 *)(pSVar23 + 0x2c);
        *(undefined4 *)(uVar15 + 0x8c + *(longlong *)(this + 0x50)) =
             *(undefined4 *)(pSVar23 + 0x24);
      }
      iVar6 = *(int *)(this + 0x28);
      uVar26 = (ulonglong)(iVar25 + 1U);
      pSVar19 = pSVar19 + 0xa8;
      pSVar23 = pSVar23 + 0x68;
      uVar15 = uVar15 + 0x90;
    } while ((int)(iVar25 + 1U) < iVar6);
  }
  uVar15 = uVar18;
  uVar26 = uVar18;
  uVar17 = uVar18;
  if (0 < iVar6) {
    do {
      lVar27 = *(longlong *)(this + 0x50);
      uVar22 = (int)uVar17 + 1;
      *(int *)(uVar15 + 0x18 + lVar27) = (int)uVar26;
      lVar16 = uVar15 + 4;
      iVar6 = *(int *)(this + 0x28);
      uVar15 = uVar15 + 0x90;
      uVar26 = (ulonglong)(uint)((int)uVar26 + *(int *)(lVar16 + lVar27));
      uVar17 = (ulonglong)uVar22;
    } while ((int)uVar22 < iVar6);
  }
  auVar2._8_8_ = 0;
  auVar2._0_8_ = (longlong)iVar6;
  _Var7 = SUB168(ZEXT816(4) * auVar2,0);
  if (SUB168(ZEXT816(4) * auVar2,8) != 0) {
    _Var7 = 0xffffffffffffffff;
  }
  pvVar8 = mem_OperatorNewThrowBuiltin(_Var7);
  memset(pvVar8,0,(longlong)*(int *)(this + 0x28) << 2);
  if (0 < *(int *)(this + 0x28)) {
    lVar16 = -1;
    uVar15 = uVar18;
    uVar26 = uVar18;
    do {
      iVar6 = (int)uVar15;
      uVar15 = uVar18;
      if (0 < *(int *)(uVar26 + 0x24 + *(longlong *)(this + 0x50))) {
        do {
          lVar27 = lVar16 * 4;
          uVar22 = (int)uVar15 + 1;
          uVar15 = (ulonglong)uVar22;
          lVar16 = lVar16 + -1;
          *(int *)(*(longlong *)(this + 0x50) + 0x1c +
                  (longlong)*(int *)((longlong)pvVar8 + lVar27) * 0x90) = iVar6;
        } while ((int)uVar22 < *(int *)(uVar26 + 0x24 + *(longlong *)(this + 0x50)));
      }
      lVar16 = lVar16 + 1;
      uVar26 = uVar26 + 0x90;
      *(int *)((longlong)pvVar8 + lVar16 * 4) = iVar6;
      uVar15 = (ulonglong)(iVar6 + 1U);
    } while ((int)(iVar6 + 1U) < *(int *)(this + 0x28));
  }
  mem_Free(pvVar8);
  iVar6 = *(int *)(this + 0x28);
  uVar15 = uVar18;
  uVar26 = uVar18;
  if (0 < iVar6 + -1) {
    do {
      lVar16 = *(longlong *)(this + 0x50);
      iVar25 = *(int *)(lVar16 + 0x1c + uVar15);
      if (iVar25 == -1) {
        *(int *)(lVar16 + 0x1c + uVar15) = iVar6 + -1;
        *(undefined4 *)(uVar15 + 0x48 + *(longlong *)(this + 0x50)) = *(undefined4 *)(this + 0x28);
      }
      else {
        *(int *)(lVar16 + 0x48 + uVar15) = iVar25;
      }
      iVar6 = *(int *)(this + 0x28);
      uVar22 = (int)uVar26 + 1;
      uVar15 = uVar15 + 0x90;
      uVar26 = (ulonglong)uVar22;
    } while ((int)uVar22 < iVar6 + -1);
  }
  *(int *)(*(longlong *)(this + 0x50) + -0x74 + (longlong)iVar6 * 0x90) = iVar6;
  *(int *)(*(longlong *)(this + 0x50) + -0x48 + (longlong)*(int *)(this + 0x28) * 0x90) =
       *(int *)(this + 0x28);
  uVar22 = *(uint *)(this + 0x28);
  uVar13 = 0;
  uVar15 = uVar18;
  uVar26 = uVar18;
  if (0 < (int)(uVar22 - 1)) {
    do {
      lVar16 = *(longlong *)(this + 0x50);
      uVar17 = uVar18;
      uVar14 = uVar13;
      for (iVar6 = *(int *)(lVar16 + 0x1c + uVar26); iVar6 < (int)uVar22;
          iVar6 = *(int *)(lVar16 + 0x1c + (longlong)iVar6 * 0x90)) {
        uVar14 = (int)uVar17 + 1;
        uVar17 = (ulonglong)uVar14;
      }
      *(uint *)(lVar16 + uVar26 + 0x20) = uVar14;
      auVar3._8_8_ = 0;
      auVar3._0_8_ = (longlong)(int)uVar14;
      _Var7 = SUB168(ZEXT816(4) * auVar3,0);
      if (SUB168(ZEXT816(4) * auVar3,8) != 0) {
        _Var7 = 0xffffffffffffffff;
      }
      pvVar8 = mem_OperatorNewThrowBuiltin(_Var7);
      uVar14 = (int)uVar15 + 1;
      *(void **)(uVar26 + 0x40 + *(longlong *)(this + 0x50)) = pvVar8;
      uVar22 = *(uint *)(this + 0x28);
      uVar15 = (ulonglong)uVar14;
      uVar26 = uVar26 + 0x90;
    } while ((int)uVar14 < (int)(uVar22 - 1));
  }
  if (param_4 != 0) {
    uVar14 = uVar13;
    if (0 < (int)uVar22) {
      piVar12 = *(int **)(this + 0x50);
      uVar26 = (ulonglong)uVar22;
      uVar15 = uVar18;
      do {
        uVar14 = (int)uVar15 + *piVar12;
        uVar15 = (ulonglong)uVar14;
        piVar12 = piVar12 + 0x24;
        uVar26 = uVar26 - 1;
      } while (uVar26 != 0);
    }
    auVar4._8_8_ = 0;
    auVar4._0_8_ = (longlong)(int)uVar14;
    _Var7 = SUB168(ZEXT816(4) * auVar4,0);
    if (SUB168(ZEXT816(4) * auVar4,8) != 0) {
      _Var7 = 0xffffffffffffffff;
    }
    pvVar8 = mem_OperatorNewThrowBuiltin(_Var7);
    memset(pvVar8,0,(longlong)(int)uVar14 * 4);
    uVar15 = uVar18;
    if (0 < param_4) {
      do {
        if (param_3[uVar15] < (int)uVar14) {
          *(undefined4 *)((longlong)pvVar8 + (longlong)param_3[uVar15] * 4) = 1;
        }
        uVar15 = uVar15 + 1;
      } while ((longlong)uVar15 < (longlong)param_4);
    }
    iVar6 = *(int *)(this + 0x28);
    uVar15 = uVar18;
    uVar26 = uVar18;
    uVar17 = uVar18;
    if (0 < iVar6) {
      do {
        lVar16 = *(longlong *)(this + 0x50);
        uVar22 = *(uint *)(uVar17 + lVar16);
        lVar27 = (longlong)*(int *)(uVar17 + 0x14 + lVar16);
        *(int *)(uVar17 + 0x6c + lVar16) = (int)uVar15;
        uVar11 = uVar18;
        uVar14 = uVar13;
        if ((0 < (int)uVar22) && (uVar11 = 0, 7 < uVar22)) {
          uVar32 = 0;
          uVar33 = 0;
          uVar34 = 0;
          uVar35 = 0;
          uVar28 = 0;
          uVar29 = 0;
          uVar30 = 0;
          uVar31 = 0;
          uVar10 = uVar22 & 0x80000007;
          if ((int)uVar10 < 0) {
            uVar10 = (uVar10 - 1 | 0xfffffff8) + 1;
          }
          piVar12 = (int *)((longlong)pvVar8 + (lVar27 + 4) * 4);
          uVar11 = uVar18;
          uVar20 = uVar18;
          do {
            uVar14 = (int)uVar20 + 8;
            uVar20 = (ulonglong)uVar14;
            uVar11 = uVar11 + 8;
            uVar32 = uVar32 + 1 & ~-(uint)(piVar12[-4] == 0) | -(uint)(piVar12[-4] == 0) & uVar32;
            uVar33 = uVar33 + 1 & ~-(uint)(piVar12[-3] == 0) | -(uint)(piVar12[-3] == 0) & uVar33;
            uVar34 = uVar34 + 1 & ~-(uint)(piVar12[-2] == 0) | -(uint)(piVar12[-2] == 0) & uVar34;
            uVar35 = uVar35 + 1 & ~-(uint)(piVar12[-1] == 0) | -(uint)(piVar12[-1] == 0) & uVar35;
            uVar28 = uVar28 + 1 & ~-(uint)(*piVar12 == 0) | -(uint)(*piVar12 == 0) & uVar28;
            uVar29 = uVar29 + 1 & ~-(uint)(piVar12[1] == 0) | -(uint)(piVar12[1] == 0) & uVar29;
            uVar30 = uVar30 + 1 & ~-(uint)(piVar12[2] == 0) | -(uint)(piVar12[2] == 0) & uVar30;
            uVar31 = uVar31 + 1 & ~-(uint)(piVar12[3] == 0) | -(uint)(piVar12[3] == 0) & uVar31;
            piVar12 = piVar12 + 8;
          } while ((longlong)uVar11 < (longlong)(int)(uVar22 - uVar10));
          uVar11 = (ulonglong)
                   (uVar28 + uVar32 + uVar30 + uVar34 + uVar29 + uVar33 + uVar31 + uVar35);
        }
        uVar10 = (uint)uVar11;
        lVar16 = (longlong)(int)uVar14;
        if (lVar16 < (int)uVar22) {
          lVar21 = (int)uVar22 - lVar16;
          piVar12 = (int *)((longlong)pvVar8 + (lVar16 + lVar27) * 4);
          do {
            iVar6 = *piVar12;
            piVar12 = piVar12 + 1;
            uVar10 = (uint)uVar11 + 1;
            if (iVar6 == 0) {
              uVar10 = (uint)uVar11;
            }
            uVar11 = (ulonglong)uVar10;
            lVar21 = lVar21 + -1;
          } while (lVar21 != 0);
        }
        uVar22 = (int)uVar26 + 1;
        *(uint *)(uVar17 + 0x68 + *(longlong *)(this + 0x50)) = uVar10;
        iVar6 = *(int *)(this + 0x28);
        uVar15 = (ulonglong)((int)uVar15 + uVar10);
        uVar26 = (ulonglong)uVar22;
        uVar17 = uVar17 + 0x90;
      } while ((int)uVar22 < iVar6);
    }
    uVar15 = uVar18;
    uVar26 = uVar18;
    if (0 < iVar6) {
      do {
        piVar12 = (int *)(*(longlong *)(this + 0x50) + uVar26);
        iVar6 = *piVar12;
        lVar16 = (longlong)iVar6;
        iVar25 = piVar12[5];
        if (piVar12[0x1a] == 0) {
          piVar12[0x1c] = 0;
          piVar12[0x1d] = 0;
        }
        else {
          auVar5._8_8_ = 0;
          auVar5._0_8_ = (longlong)piVar12[0x1a];
          _Var7 = SUB168(ZEXT816(4) * auVar5,0);
          if (SUB168(ZEXT816(4) * auVar5,8) != 0) {
            _Var7 = 0xffffffffffffffff;
          }
          pvVar9 = mem_OperatorNewThrowBuiltin(_Var7);
          *(void **)(uVar26 + 0x70 + *(longlong *)(this + 0x50)) = pvVar9;
          if (0 < iVar6) {
            piVar12 = (int *)((longlong)pvVar8 + (longlong)iVar25 * 4);
            uVar17 = uVar18;
            uVar11 = uVar18;
            do {
              if (*piVar12 != 0) {
                *(int *)(uVar11 + *(longlong *)(uVar26 + 0x70 + *(longlong *)(this + 0x50))) =
                     (int)uVar17;
                uVar11 = uVar11 + 4;
              }
              uVar17 = (ulonglong)((int)uVar17 + 1);
              piVar12 = piVar12 + 1;
              lVar16 = lVar16 + -1;
            } while (lVar16 != 0);
          }
        }
        iVar6 = *(int *)(this + 0x28);
        uVar22 = (int)uVar15 + 1;
        uVar15 = (ulonglong)uVar22;
        uVar26 = uVar26 + 0x90;
      } while ((int)uVar22 < iVar6);
    }
    if (0 < iVar6) {
      lVar16 = *(longlong *)(this + 0x50);
      uVar15 = uVar18;
      uVar26 = uVar18;
      do {
        if ((*(int *)(uVar15 + 0x68 + lVar16) != 0) &&
           (iVar25 = *(int *)(uVar15 + 0x1c + lVar16), iVar25 < iVar6)) {
          do {
            *(undefined1 *)(lVar16 + 0x78 + (longlong)iVar25 * 0x90) = 1;
            lVar16 = *(longlong *)(this + 0x50);
            iVar25 = *(int *)(lVar16 + 0x1c + (longlong)iVar25 * 0x90);
            iVar6 = *(int *)(this + 0x28);
          } while (iVar25 < iVar6);
        }
        uVar22 = (int)uVar26 + 1;
        uVar26 = (ulonglong)uVar22;
        uVar15 = uVar15 + 0x90;
      } while ((int)uVar22 < iVar6);
    }
    mem_Free(pvVar8);
  }
  if (*(FILE **)(this + 0x1b0) != (FILE *)0x0) {
    if (*(int *)(this + 0x1a8) < 3) {
      if (0 < *(int *)(this + 0x1a8)) {
        fprintf(*(FILE **)(this + 0x1b0)," %8s %8s %8s %8s %8s %8s %8s %8s %8s %8s %8s %8s %8s\n",
                "--------","--------","--------","--------","--------","--------","--------",
                "--------","--------","--------","--------","--------","--------");
        fprintf(*(FILE **)(this + 0x1b0)," %8s %8s %8s %8s %8s %8s %8s %8s %8s %8s %8s %8s %8s\n",
                &DAT_180169460,&DAT_180169458,"nModes","nFront","nChild","parent","height","fChild",
                "isViscD","isStrD","isMarked","nMarked",&DAT_180169400);
        pcVar46 = "--------";
        pcVar45 = "--------";
        pcVar44 = "--------";
        pcVar43 = "--------";
        pcVar42 = "--------";
        pcVar41 = "--------";
        pcVar40 = "--------";
        pcVar39 = "--------";
        pcVar38 = "--------";
        pcVar37 = "--------";
        pcVar36 = "--------";
        fprintf(*(FILE **)(this + 0x1b0)," %8s %8s %8s %8s %8s %8s %8s %8s %8s %8s %8s %8s %8s\n",
                "--------","--------","--------","--------","--------","--------","--------",
                "--------","--------","--------","--------","--------","--------");
        uVar15 = uVar18;
        if (0 < *(int *)(this + 0x28)) {
          do {
            puVar24 = (uint *)(*(longlong *)(this + 0x50) + uVar15);
            pcVar46 = (char *)CONCAT44((int)((ulonglong)pcVar46 >> 0x20),puVar24[0xb]);
            pcVar45 = (char *)CONCAT44((int)((ulonglong)pcVar45 >> 0x20),puVar24[0x1a]);
            pcVar44 = (char *)CONCAT44((int)((ulonglong)pcVar44 >> 0x20),(uint)(byte)puVar24[0x1e]);
            pcVar43 = (char *)CONCAT44((int)((ulonglong)pcVar43 >> 0x20),
                                       (uint)*(byte *)((longlong)puVar24 + 0x79));
            pcVar42 = (char *)CONCAT44((int)((ulonglong)pcVar42 >> 0x20),(uint)(byte)puVar24[0x21]);
            pcVar41 = (char *)CONCAT44((int)((ulonglong)pcVar41 >> 0x20),puVar24[10]);
            pcVar40 = (char *)CONCAT44((int)((ulonglong)pcVar40 >> 0x20),puVar24[8]);
            pcVar39 = (char *)CONCAT44((int)((ulonglong)pcVar39 >> 0x20),puVar24[7]);
            pcVar38 = (char *)CONCAT44((int)((ulonglong)pcVar38 >> 0x20),puVar24[9]);
            pcVar37 = (char *)CONCAT44((int)((ulonglong)pcVar37 >> 0x20),puVar24[2]);
            pcVar36 = (char *)CONCAT44((int)((ulonglong)pcVar36 >> 0x20),puVar24[1]);
            fprintf(*(FILE **)(this + 0x1b0),
                    " %8d %8d %8d %8d %8d %8d %8d %8d %8d %8d %8d %8d %8d\n",uVar18,
                    (ulonglong)*puVar24,pcVar36,pcVar37,pcVar38,pcVar39,pcVar40,pcVar41,pcVar42,
                    pcVar43,pcVar44,pcVar45,pcVar46);
            uVar22 = (int)uVar18 + 1;
            uVar18 = (ulonglong)uVar22;
            uVar15 = uVar15 + 0x90;
          } while ((int)uVar22 < *(int *)(this + 0x28));
        }
        fprintf(*(FILE **)(this + 0x1b0)," %8s %8s %8s %8s %8s %8s %8s %8s %8s %8s %8s %8s %8s\n",
                "--------","--------","--------","--------","--------","--------","--------",
                "--------","--------","--------","--------","--------","--------");
      }
    }
    else {
      uVar15 = uVar18;
      uVar26 = uVar18;
      if (0 < *(int *)(this + 0x28)) {
        do {
          fprintf(*(FILE **)(this + 0x1b0),"\n");
          fprintf(*(FILE **)(this + 0x1b0)," substrs[%d].numDofs        = %d\n",uVar26,
                  (ulonglong)*(uint *)(uVar15 + *(longlong *)(this + 0x50)));
          fprintf(*(FILE **)(this + 0x1b0)," substrs[%d].numModes       = %d\n",uVar26,
                  (ulonglong)*(uint *)(uVar15 + 4 + *(longlong *)(this + 0x50)));
          fprintf(*(FILE **)(this + 0x1b0)," substrs[%d].numFrontDofs   = %d\n",uVar26,
                  (ulonglong)*(uint *)(uVar15 + 8 + *(longlong *)(this + 0x50)));
          fprintf(*(FILE **)(this + 0x1b0)," substrs[%d].dofOffset      = %d\n",uVar26,
                  (ulonglong)*(uint *)(uVar15 + 0x14 + *(longlong *)(this + 0x50)));
          fprintf(*(FILE **)(this + 0x1b0)," substrs[%d].modeOffset     = %d\n",uVar26,
                  (ulonglong)*(uint *)(uVar15 + 0x18 + *(longlong *)(this + 0x50)));
          fprintf(*(FILE **)(this + 0x1b0)," substrs[%d].parent         = %d\n",uVar26,
                  (ulonglong)*(uint *)(uVar15 + 0x1c + *(longlong *)(this + 0x50)));
          fprintf(*(FILE **)(this + 0x1b0)," substrs[%d].height         = %d\n",uVar26,
                  (ulonglong)*(uint *)(uVar15 + 0x20 + *(longlong *)(this + 0x50)));
          fprintf(*(FILE **)(this + 0x1b0)," substrs[%d].numChildren    = %d\n",uVar26,
                  (ulonglong)*(uint *)(uVar15 + 0x24 + *(longlong *)(this + 0x50)));
          fprintf(*(FILE **)(this + 0x1b0)," substrs[%d].numDescendants = %d\n",uVar26,
                  (ulonglong)*(uint *)(uVar15 + 0x58 + *(longlong *)(this + 0x50)));
          fprintf(*(FILE **)(this + 0x1b0)," substrs[%d].firstChild     = %d\n",uVar26,
                  (ulonglong)*(uint *)(uVar15 + 0x28 + *(longlong *)(this + 0x50)));
          fprintf(*(FILE **)(this + 0x1b0)," substrs[%d].numRhs         = %d\n",uVar26,
                  (ulonglong)*(uint *)(uVar15 + 0x2c + *(longlong *)(this + 0x50)));
          fprintf(*(FILE **)(this + 0x1b0)," substrs[%d].phiBmOffset    = %d\n",uVar26,
                  (ulonglong)*(uint *)(uVar15 + 0x30 + *(longlong *)(this + 0x50)));
          fprintf(*(FILE **)(this + 0x1b0)," substrs[%d].psiBmOffset    = %d\n",uVar26,
                  (ulonglong)*(uint *)(uVar15 + 0x34 + *(longlong *)(this + 0x50)));
          fprintf(*(FILE **)(this + 0x1b0)," substrs[%d].redRhsBmOffset = %d\n",uVar26,
                  (ulonglong)*(uint *)(uVar15 + 0x38 + *(longlong *)(this + 0x50)));
          fprintf(*(FILE **)(this + 0x1b0)," substrs[%d].isStrDamped           = %d\n",uVar26,
                  (ulonglong)*(byte *)(uVar15 + 0x79 + *(longlong *)(this + 0x50)));
          fprintf(*(FILE **)(this + 0x1b0)," substrs[%d].strDampDiagOffset     = %d\n",uVar26,
                  (ulonglong)*(uint *)(uVar15 + 0x7c + *(longlong *)(this + 0x50)));
          fprintf(*(FILE **)(this + 0x1b0)," substrs[%d].strDampOffdiagOffset  = %d\n",uVar26,
                  (ulonglong)*(uint *)(uVar15 + 0x80 + *(longlong *)(this + 0x50)));
          fprintf(*(FILE **)(this + 0x1b0)," substrs[%d].isViscDamped          = %d\n",uVar26,
                  (ulonglong)*(byte *)(uVar15 + 0x84 + *(longlong *)(this + 0x50)));
          fprintf(*(FILE **)(this + 0x1b0)," substrs[%d].viscDampDiagOffset    = %d\n",uVar26,
                  (ulonglong)*(uint *)(uVar15 + 0x88 + *(longlong *)(this + 0x50)));
          fprintf(*(FILE **)(this + 0x1b0)," substrs[%d].viscDampOffdiagOffset = %d\n",uVar26,
                  (ulonglong)*(uint *)(uVar15 + 0x8c + *(longlong *)(this + 0x50)));
          fprintf(*(FILE **)(this + 0x1b0)," substrs[%d].numMarkedDofs  = %d\n",uVar26,
                  (ulonglong)*(uint *)(uVar15 + 0x68 + *(longlong *)(this + 0x50)));
          fprintf(*(FILE **)(this + 0x1b0)," substrs[%d].markedOffset   = %d\n",uVar26,
                  (ulonglong)*(uint *)(uVar15 + 0x6c + *(longlong *)(this + 0x50)));
          fprintf(*(FILE **)(this + 0x1b0)," substrs[%d].isMarked       = %d\n",uVar26,
                  (ulonglong)*(byte *)(uVar15 + 0x78 + *(longlong *)(this + 0x50)));
          uVar17 = uVar18;
          uVar11 = uVar18;
          if (0 < *(int *)(uVar15 + 0x68 + *(longlong *)(this + 0x50))) {
            do {
              in_stack_ffffffffffffff68 =
                   CONCAT44((int)((ulonglong)in_stack_ffffffffffffff68 >> 0x20),
                            *(undefined4 *)
                             (*(longlong *)(uVar15 + 0x70 + *(longlong *)(this + 0x50)) + uVar17));
              fprintf(*(FILE **)(this + 0x1b0)," substrs[%d].mapMarkedToDofs[%d] = %d\n",uVar26,
                      uVar11,in_stack_ffffffffffffff68);
              uVar22 = (int)uVar11 + 1;
              uVar17 = uVar17 + 4;
              uVar11 = (ulonglong)uVar22;
            } while ((int)uVar22 < *(int *)(uVar15 + 0x68 + *(longlong *)(this + 0x50)));
          }
          uVar22 = (int)uVar26 + 1;
          uVar15 = uVar15 + 0x90;
          uVar26 = (ulonglong)uVar22;
        } while ((int)uVar22 < *(int *)(this + 0x28));
      }
    }
  }
  return;
}

