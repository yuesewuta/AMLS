// ===== 0x180021a60  SMAEqsPmeDenseSched::SMAEqsPmeDenseSched =====

/* public: __cdecl SMAEqsPmeDenseSched::SMAEqsPmeDenseSched(int,int,int,class SMABasCamPool *
   __ptr64) __ptr64 */

SMAEqsPmeDenseSched * __thiscall
SMAEqsPmeDenseSched::SMAEqsPmeDenseSched
          (SMAEqsPmeDenseSched *this,int param_1,int param_2,int param_3,SMABasCamPool *param_4)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  ulonglong uVar7;
  int iVar8;
  uint uVar9;
  __uint64 _Var10;
  void *pvVar11;
  ulonglong uVar12;
  __uint64 _Var13;
  __uint64 _Var14;
  longlong lVar15;
  longlong lVar16;
  longlong lVar17;
  int *piVar18;
  longlong lVar19;
  longlong lVar20;
  uint uVar21;
  int iVar22;
  int iVar23;
  ulonglong uVar24;
  undefined1 *puVar25;
  undefined1 *puVar26;
  uint uVar27;
  int iVar28;
  int iVar29;
  uint uVar30;
  ulonglong uVar31;
  int iVar32;
  int iVar33;
  uint uVar34;
  int local_res18;
  int local_res20;
  ulonglong local_90;
  
                    /* 0x21a60  37  ??0SMAEqsPmeDenseSched@@QEAA@HHHPEAVSMABasCamPool@@@Z */
  uVar7 = (ulonglong)(uint)param_2;
  uVar31 = (ulonglong)(uint)param_1;
  *(SMABasCamPool **)(this + 0x40) = param_4;
  iVar32 = 0;
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0x60) = 0;
  auVar1._8_8_ = 0;
  auVar1._0_8_ = (longlong)param_3;
  _Var10 = SUB168(ZEXT816(4) * auVar1,0);
  if (SUB168(ZEXT816(4) * auVar1,8) != 0) {
    _Var10 = 0xffffffffffffffff;
  }
  pvVar11 = mem_OperatorNewThrowBuiltin(_Var10);
  *(void **)(this + 0x38) = pvVar11;
  *(longlong *)(this + 0x60) = *(longlong *)(this + 0x60) + (longlong)param_3 * 4;
  iVar33 = param_1 + 1;
  uVar21 = ((param_1 + 2) * iVar33 * param_1) / 6 + iVar33 * param_1 * param_2;
  *(uint *)this = uVar21;
  _Var10 = (__uint64)(int)uVar21;
  if (*(SMABasCamPool **)(this + 0x40) == (SMABasCamPool *)0x0) {
    pvVar11 = mem_OperatorNewThrowBuiltin(_Var10);
    *(void **)(this + 8) = pvVar11;
    uVar24 = (ulonglong)(int)(uVar21 + 1);
    auVar2._8_8_ = 0;
    auVar2._0_8_ = uVar24;
    _Var14 = SUB168(ZEXT816(4) * auVar2,0);
    if (SUB168(ZEXT816(4) * auVar2,8) != 0) {
      _Var14 = 0xffffffffffffffff;
    }
    pvVar11 = mem_OperatorNewThrowBuiltin(_Var14);
  }
  else {
    pvVar11 = SMABasCamPool::Alloc(*(SMABasCamPool **)(this + 0x40),_Var10);
    *(void **)(this + 8) = pvVar11;
    uVar24 = (ulonglong)(int)(uVar21 + 1);
    pvVar11 = SMABasCamPool::Alloc(*(SMABasCamPool **)(this + 0x40),uVar24 * 4);
  }
  *(void **)(this + 0x10) = pvVar11;
  *(__uint64 *)(this + 0x60) = *(longlong *)(this + 0x60) + _Var10 + uVar24 * 4;
  puVar26 = *(undefined1 **)(this + 8);
  if (0 < param_1) {
    do {
      uVar27 = (param_1 - iVar32) - 1;
      *puVar26 = 1;
      puVar26 = puVar26 + 1;
      if (0 < (int)uVar27) {
        puVar25 = puVar26;
        for (lVar15 = (longlong)(int)uVar27; lVar15 != 0; lVar15 = lVar15 + -1) {
          *puVar25 = 2;
          puVar25 = puVar25 + 1;
        }
        puVar26 = puVar26 + (int)uVar27;
      }
      lVar19 = (longlong)param_2;
      lVar15 = lVar19;
      puVar25 = puVar26;
      if (0 < param_2) {
        for (; lVar15 != 0; lVar15 = lVar15 + -1) {
          *puVar25 = 3;
          puVar25 = puVar25 + 1;
        }
        puVar26 = puVar26 + lVar19;
      }
      if (0 < (int)uVar27) {
        lVar15 = (longlong)(int)uVar27;
        uVar24 = (ulonglong)uVar27;
        do {
          lVar16 = lVar15;
          puVar25 = puVar26;
          if (0 < (int)uVar27) {
            for (; lVar16 != 0; lVar16 = lVar16 + -1) {
              *puVar25 = 4;
              puVar25 = puVar25 + 1;
            }
            puVar26 = puVar26 + lVar15;
          }
          if (0 < param_2) {
            puVar25 = puVar26;
            for (lVar16 = (longlong)param_2; lVar16 != 0; lVar16 = lVar16 + -1) {
              *puVar25 = 5;
              puVar25 = puVar25 + 1;
            }
            puVar26 = puVar26 + param_2;
          }
          uVar27 = uVar27 - 1;
          lVar15 = lVar15 + -1;
          uVar24 = uVar24 - 1;
        } while (uVar24 != 0);
      }
      iVar32 = iVar32 + 1;
    } while (iVar32 < param_1);
    iVar32 = (param_1 + -1) * param_2;
    lVar15 = (longlong)iVar32;
    do {
      lVar16 = lVar19;
      puVar25 = puVar26;
      if (0 < param_2) {
        for (; lVar16 != 0; lVar16 = lVar16 + -1) {
          *puVar25 = 6;
          puVar25 = puVar25 + 1;
        }
        puVar26 = puVar26 + lVar19;
      }
      lVar16 = lVar15;
      puVar25 = puVar26;
      if (0 < iVar32) {
        for (; lVar16 != 0; lVar16 = lVar16 + -1) {
          *puVar25 = 7;
          puVar25 = puVar25 + 1;
        }
        puVar26 = puVar26 + lVar15;
      }
      iVar32 = iVar32 + -param_2;
      lVar15 = lVar15 + -param_2;
      uVar31 = uVar31 - 1;
    } while (uVar31 != 0);
  }
  uVar27 = param_1 - 1;
  uVar31 = (ulonglong)
           (int)((int)(uVar27 * iVar33 * param_1) / 6 +
                 (int)((param_1 * 2 + -1) * uVar27 * param_1) / 6 +
                 (param_2 * 3 + 1) * ((int)(uVar27 * param_1) / 2) +
                (iVar33 + uVar27 * param_1) * param_2);
  if (*(SMABasCamPool **)(this + 0x40) == (SMABasCamPool *)0x0) {
    auVar3._8_8_ = 0;
    auVar3._0_8_ = uVar31;
    _Var14 = SUB168(ZEXT816(4) * auVar3,0);
    if (SUB168(ZEXT816(4) * auVar3,8) != 0) {
      _Var14 = 0xffffffffffffffff;
    }
    pvVar11 = mem_OperatorNewThrowBuiltin(_Var14);
  }
  else {
    pvVar11 = SMABasCamPool::Alloc(*(SMABasCamPool **)(this + 0x40),uVar31 * 4);
  }
  *(void **)(this + 0x18) = pvVar11;
  *(ulonglong *)(this + 0x60) = *(longlong *)(this + 0x60) + uVar31 * 4;
  **(undefined4 **)(this + 0x10) = 0;
  local_res20 = 0;
  local_res18 = 0;
  lVar15 = *(longlong *)(this + 0x18);
  param_4._0_4_ = 0;
  uVar12 = (ulonglong)param_1;
  uVar24 = uVar12;
  local_90 = uVar12;
  if (0 < param_1) {
    do {
      iVar32 = (int)uVar12 - (int)param_4;
      uVar30 = iVar32 - 1;
      iVar33 = (int)(iVar32 * uVar30) / 2;
      iVar8 = uVar30 * param_2;
      lVar19 = lVar15 + ((longlong)param_2 + -1 + uVar24) * 4;
      uVar34 = uVar30 + param_2;
      lVar20 = (longlong)(int)(uVar34 * uVar30);
      lVar16 = lVar19 + (iVar8 + lVar20) * 4;
      lVar17 = (longlong)local_res20;
      local_res20 = local_res20 + 1;
      if ((int)param_4 < (int)uVar27) {
        piVar18 = (int *)(*(longlong *)(this + 0x10) + lVar17 * 4);
        piVar18[1] = *piVar18 + uVar30 + param_2;
        if (0 < (int)uVar30) {
          lVar17 = (longlong)local_res20 * 4;
          uVar12 = (ulonglong)uVar30;
          local_res20 = local_res20 + uVar30;
          do {
            *(uint *)(*(longlong *)(this + 0x10) + 4 + lVar17) =
                 uVar30 + param_2 + *(int *)(*(longlong *)(this + 0x10) + lVar17);
            lVar17 = lVar17 + 4;
            uVar12 = uVar12 - 1;
          } while (uVar12 != 0);
        }
        if (0 < param_2) {
          lVar17 = (longlong)local_res20 * 4;
          local_res20 = local_res20 + param_2;
          uVar12 = uVar7;
          do {
            *(uint *)(*(longlong *)(this + 0x10) + 4 + lVar17) =
                 *(int *)(*(longlong *)(this + 0x10) + lVar17) + uVar30;
            lVar17 = lVar17 + 4;
            uVar12 = uVar12 - 1;
          } while (uVar12 != 0);
        }
        iVar28 = 0;
        if (0 < (int)uVar30) {
          lVar17 = (longlong)local_res20;
          do {
            if (iVar28 < (int)uVar34) {
              uVar12 = (ulonglong)(uVar34 - iVar28);
              local_res20 = local_res20 + (uVar34 - iVar28);
              do {
                piVar18 = (int *)(*(longlong *)(this + 0x10) + lVar17 * 4);
                piVar18[1] = *piVar18 + 1;
                lVar17 = lVar17 + 1;
                uVar12 = uVar12 - 1;
              } while (uVar12 != 0);
            }
            iVar28 = iVar28 + 1;
          } while (iVar28 < (int)uVar30);
        }
      }
      else {
        piVar18 = (int *)(*(longlong *)(this + 0x10) + lVar17 * 4);
        piVar18[1] = *piVar18 + param_2;
        if (0 < param_2) {
          lVar17 = (longlong)local_res20 * 4;
          local_res20 = local_res20 + param_2;
          uVar12 = uVar7;
          do {
            *(int *)(*(longlong *)(this + 0x10) + 4 + lVar17) =
                 *(int *)(*(longlong *)(this + 0x10) + lVar17) + 1;
            lVar17 = lVar17 + 4;
            uVar12 = uVar12 - 1;
          } while (uVar12 != 0);
        }
      }
      lVar17 = 0;
      if ((int)param_4 < (int)uVar27) {
        iVar29 = 0;
        iVar28 = iVar29;
        if ((0 < (int)uVar34) && (iVar28 = 0, 0xf < uVar34)) {
          uVar9 = uVar34 & 0x8000000f;
          if ((int)uVar9 < 0) {
            uVar9 = (uVar9 - 1 | 0xfffffff0) + 1;
          }
          iVar22 = 8;
          piVar18 = (int *)(lVar15 + 0x20);
          do {
            piVar18[-8] = iVar29 + 1 + local_res18;
            piVar18[-7] = iVar29 + 2 + local_res18;
            piVar18[-6] = iVar29 + 3 + local_res18;
            piVar18[-5] = iVar29 + 4 + local_res18;
            piVar18[-4] = iVar22 + -3 + local_res18;
            piVar18[-3] = iVar22 + -2 + local_res18;
            piVar18[-2] = iVar22 + -1 + local_res18;
            piVar18[-1] = iVar22 + local_res18;
            *piVar18 = iVar22 + 1 + local_res18;
            piVar18[1] = iVar22 + 2 + local_res18;
            piVar18[2] = iVar22 + 3 + local_res18;
            piVar18[3] = iVar22 + 4 + local_res18;
            piVar18[4] = iVar22 + 5 + local_res18;
            piVar18[5] = iVar22 + 6 + local_res18;
            piVar18[6] = iVar22 + 7 + local_res18;
            piVar18[7] = iVar22 + 8 + local_res18;
            iVar29 = iVar29 + 0x10;
            iVar22 = iVar22 + 0x10;
            lVar17 = lVar17 + 0x10;
            piVar18 = piVar18 + 0x10;
            iVar28 = iVar29;
          } while (iVar29 < (int)(uVar34 - uVar9));
        }
        if (lVar17 < (int)uVar34) {
          iVar28 = local_res18 + 1 + iVar28;
          do {
            *(int *)(lVar15 + lVar17 * 4) = iVar28;
            iVar28 = iVar28 + 1;
            lVar17 = lVar17 + 1;
          } while (lVar17 < (int)uVar34);
        }
        iVar29 = local_res18 + 1 + uVar34;
        lVar15 = 0;
        iVar28 = 0;
        uVar9 = uVar34;
        if (0 < (int)uVar30) {
          do {
            iVar22 = 0;
            if (-1 < iVar28) {
              iVar23 = uVar34 * 2;
              do {
                iVar23 = iVar23 + -1;
                *(int *)(lVar19 + lVar15 * 4) = (iVar23 * iVar22) / 2 + iVar29 + iVar28;
                lVar15 = lVar15 + 1;
                iVar22 = iVar22 + 1;
              } while (iVar22 <= iVar28);
            }
            iVar22 = 1;
            if (1 < (int)uVar9) {
              do {
                *(int *)(lVar19 + lVar15 * 4) =
                     iVar22 + iVar29 + (int)(((uVar34 * 2 - iVar28) + -1) * iVar28) / 2 + iVar28;
                lVar15 = lVar15 + 1;
                iVar22 = iVar22 + 1;
              } while (iVar22 < (int)uVar9);
            }
            iVar28 = iVar28 + 1;
            uVar9 = uVar9 - 1;
          } while (iVar28 < (int)uVar30);
        }
        lVar15 = 0;
        iVar28 = 0;
        if (0 < param_2) {
          do {
            iVar22 = 0;
            if (0 < (int)uVar30) {
              piVar18 = (int *)(lVar19 + (lVar15 + lVar20) * 4);
              iVar23 = uVar34 * 2;
              lVar15 = lVar15 + (ulonglong)uVar30;
              do {
                iVar23 = iVar23 + -1;
                *piVar18 = (iVar23 * iVar22) / 2 + iVar29 + iVar28 + uVar30;
                piVar18 = piVar18 + 1;
                iVar22 = iVar22 + 1;
              } while (iVar22 < (int)uVar30);
            }
            iVar28 = iVar28 + 1;
          } while (iVar28 < param_2);
        }
        uVar34 = iVar8 + iVar33;
        iVar28 = 0;
        lVar15 = 0;
        if ((0 < (int)uVar34) && (0xf < uVar34)) {
          uVar9 = uVar34 & 0x8000000f;
          if ((int)uVar9 < 0) {
            uVar9 = (uVar9 - 1 | 0xfffffff0) + 1;
          }
          iVar29 = 8;
          piVar18 = (int *)(lVar16 + 0x20);
          iVar28 = 0;
          do {
            piVar18[-8] = iVar28 + iVar8 + iVar33 + param_2 + uVar30 + 1 + local_res18;
            piVar18[-7] = iVar28 + iVar8 + iVar33 + param_2 + uVar30 + 2 + local_res18;
            piVar18[-6] = iVar28 + iVar8 + iVar33 + param_2 + uVar30 + 3 + local_res18;
            piVar18[-5] = iVar28 + iVar8 + iVar33 + param_2 + uVar30 + 4 + local_res18;
            iVar22 = iVar29 + -4;
            piVar18[-4] = iVar22 + iVar8 + iVar33 + param_2 + uVar30 + 1 + local_res18;
            piVar18[-3] = iVar22 + iVar8 + iVar33 + param_2 + uVar30 + 2 + local_res18;
            piVar18[-2] = iVar22 + iVar8 + iVar33 + param_2 + uVar30 + 3 + local_res18;
            piVar18[-1] = iVar22 + iVar8 + iVar33 + param_2 + uVar30 + 4 + local_res18;
            *piVar18 = iVar29 + iVar8 + iVar33 + param_2 + uVar30 + 1 + local_res18;
            piVar18[1] = iVar29 + iVar8 + iVar33 + param_2 + uVar30 + 2 + local_res18;
            piVar18[2] = iVar29 + iVar8 + iVar33 + param_2 + uVar30 + 3 + local_res18;
            piVar18[3] = iVar29 + iVar8 + iVar33 + param_2 + uVar30 + 4 + local_res18;
            iVar22 = iVar29 + 4;
            piVar18[4] = iVar22 + iVar8 + iVar33 + param_2 + uVar30 + 1 + local_res18;
            piVar18[5] = iVar22 + iVar8 + iVar33 + param_2 + uVar30 + 2 + local_res18;
            piVar18[6] = iVar22 + iVar8 + iVar33 + param_2 + uVar30 + 3 + local_res18;
            piVar18[7] = iVar22 + iVar8 + iVar33 + param_2 + uVar30 + 4 + local_res18;
            iVar28 = iVar28 + 0x10;
            iVar29 = iVar29 + 0x10;
            lVar15 = lVar15 + 0x10;
            piVar18 = piVar18 + 0x10;
          } while (iVar28 < (int)(uVar34 - uVar9));
        }
        if (lVar15 < (int)uVar34) {
          iVar28 = iVar32 + iVar28 + iVar8 + iVar33 + local_res18 + param_2;
          do {
            *(int *)(lVar16 + lVar15 * 4) = iVar28;
            iVar28 = iVar28 + 1;
            lVar15 = lVar15 + 1;
          } while (lVar15 < (int)uVar34);
        }
        lVar15 = lVar16 + ((longlong)iVar8 + (longlong)iVar33) * 4;
        iVar32 = iVar32 + uVar34 + param_2;
      }
      else {
        iVar32 = 0;
        if ((0 < param_2) && (0xf < (uint)param_2)) {
          uVar30 = param_2 & 0x8000000f;
          if ((int)uVar30 < 0) {
            uVar30 = (uVar30 - 1 | 0xfffffff0) + 1;
          }
          iVar33 = 8;
          piVar18 = (int *)(lVar15 + 0x20);
          do {
            piVar18[-8] = iVar32 + 1 + local_res18;
            piVar18[-7] = iVar32 + 2 + local_res18;
            piVar18[-6] = iVar32 + 3 + local_res18;
            piVar18[-5] = iVar32 + 4 + local_res18;
            piVar18[-4] = iVar33 + -3 + local_res18;
            piVar18[-3] = iVar33 + -2 + local_res18;
            piVar18[-2] = iVar33 + -1 + local_res18;
            piVar18[-1] = iVar33 + local_res18;
            *piVar18 = iVar33 + 1 + local_res18;
            piVar18[1] = iVar33 + 2 + local_res18;
            piVar18[2] = iVar33 + 3 + local_res18;
            piVar18[3] = iVar33 + 4 + local_res18;
            piVar18[4] = iVar33 + 5 + local_res18;
            piVar18[5] = iVar33 + 6 + local_res18;
            piVar18[6] = iVar33 + 7 + local_res18;
            piVar18[7] = iVar33 + 8 + local_res18;
            iVar32 = iVar32 + 0x10;
            iVar33 = iVar33 + 0x10;
            lVar17 = lVar17 + 0x10;
            piVar18 = piVar18 + 0x10;
          } while (iVar32 < (int)(param_2 - uVar30));
        }
        lVar16 = (longlong)param_2;
        if (lVar17 < lVar16) {
          iVar32 = local_res18 + 1 + iVar32;
          do {
            *(int *)(lVar15 + lVar17 * 4) = iVar32;
            iVar32 = iVar32 + 1;
            lVar17 = lVar17 + 1;
          } while (lVar17 < lVar16);
        }
        iVar32 = 0;
        lVar15 = 0;
        if ((0 < param_2) && (0xf < (uint)param_2)) {
          uVar30 = param_2 & 0x8000000f;
          if ((int)uVar30 < 0) {
            uVar30 = (uVar30 - 1 | 0xfffffff0) + 1;
          }
          iVar33 = 8;
          piVar18 = (int *)(lVar19 + (lVar20 + 4) * 4);
          do {
            piVar18[-4] = iVar32 + param_2 + 1 + local_res18;
            piVar18[-3] = iVar32 + param_2 + 2 + local_res18;
            piVar18[-2] = iVar32 + param_2 + 3 + local_res18;
            piVar18[-1] = iVar32 + param_2 + 4 + local_res18;
            iVar8 = iVar33 + -4;
            *piVar18 = iVar8 + param_2 + 1 + local_res18;
            piVar18[1] = iVar8 + param_2 + 2 + local_res18;
            piVar18[2] = iVar8 + param_2 + 3 + local_res18;
            piVar18[3] = iVar8 + param_2 + 4 + local_res18;
            piVar18[4] = iVar33 + param_2 + 1 + local_res18;
            piVar18[5] = iVar33 + param_2 + 2 + local_res18;
            piVar18[6] = iVar33 + param_2 + 3 + local_res18;
            piVar18[7] = iVar33 + param_2 + 4 + local_res18;
            iVar8 = iVar33 + 4;
            piVar18[8] = iVar8 + param_2 + 1 + local_res18;
            piVar18[9] = iVar8 + param_2 + 2 + local_res18;
            piVar18[10] = iVar8 + param_2 + 3 + local_res18;
            piVar18[0xb] = iVar8 + param_2 + 4 + local_res18;
            iVar32 = iVar32 + 0x10;
            iVar33 = iVar33 + 0x10;
            lVar15 = lVar15 + 0x10;
            piVar18 = piVar18 + 0x10;
          } while (iVar32 < (int)(param_2 - uVar30));
        }
        if (lVar15 < lVar16) {
          iVar32 = param_2 + 1 + iVar32 + local_res18;
          piVar18 = (int *)(lVar19 + (lVar15 + lVar20) * 4);
          lVar15 = lVar16 - lVar15;
          do {
            *piVar18 = iVar32;
            iVar32 = iVar32 + 1;
            piVar18 = piVar18 + 1;
            lVar15 = lVar15 + -1;
          } while (lVar15 != 0);
        }
        lVar15 = lVar19 + (lVar16 + lVar20) * 4;
        iVar32 = param_2 + 1;
      }
      local_res18 = local_res18 + iVar32;
      param_4._0_4_ = (int)param_4 + 1;
      local_90 = local_90 - 1;
      uVar12 = (ulonglong)(uint)param_1;
      uVar24 = uVar24 - 1;
    } while (local_90 != 0);
  }
  if (-1 < (int)uVar27) {
    lVar19 = (longlong)local_res20;
    uVar30 = uVar27;
    do {
      uVar34 = uVar30 * param_2;
      lVar17 = (longlong)(int)uVar34;
      lVar16 = lVar15 + lVar17 * 4;
      uVar24 = uVar7;
      if (0 < param_2) {
        do {
          piVar18 = (int *)(*(longlong *)(this + 0x10) + lVar19 * 4);
          piVar18[1] = *piVar18 + uVar30;
          lVar19 = lVar19 + 1;
          uVar24 = uVar24 - 1;
        } while (uVar24 != 0);
      }
      if (0 < (int)uVar34) {
        uVar24 = (ulonglong)uVar34;
        do {
          piVar18 = (int *)(*(longlong *)(this + 0x10) + lVar19 * 4);
          piVar18[1] = *piVar18 + 1;
          lVar19 = lVar19 + 1;
          uVar24 = uVar24 - 1;
        } while (uVar24 != 0);
      }
      lVar20 = 0;
      iVar32 = 0;
      if (0 < param_2) {
        do {
          if (0 < (int)uVar30) {
            iVar33 = local_res18 + param_2 + iVar32;
            uVar24 = (ulonglong)uVar30;
            do {
              *(int *)(lVar15 + lVar20 * 4) = iVar33;
              lVar20 = lVar20 + 1;
              iVar33 = iVar33 + param_2;
              uVar24 = uVar24 - 1;
            } while (uVar24 != 0);
          }
          iVar32 = iVar32 + 1;
        } while (iVar32 < param_2);
      }
      iVar32 = 0;
      lVar15 = 0;
      if ((0 < (int)uVar34) && (0xf < uVar34)) {
        uVar9 = uVar34 & 0x8000000f;
        if ((int)uVar9 < 0) {
          uVar9 = (uVar9 - 1 | 0xfffffff0) + 1;
        }
        iVar33 = 8;
        piVar18 = (int *)(lVar16 + 0x20);
        do {
          piVar18[-8] = iVar32 + uVar34 + param_2 + local_res18;
          piVar18[-7] = iVar32 + 1 + uVar34 + param_2 + local_res18;
          piVar18[-6] = iVar32 + 2 + uVar34 + param_2 + local_res18;
          piVar18[-5] = iVar32 + 3 + uVar34 + param_2 + local_res18;
          piVar18[-4] = iVar33 + -4 + uVar34 + param_2 + local_res18;
          piVar18[-3] = iVar33 + -3 + uVar34 + param_2 + local_res18;
          piVar18[-2] = iVar33 + -2 + uVar34 + param_2 + local_res18;
          piVar18[-1] = iVar33 + -1 + uVar34 + param_2 + local_res18;
          *piVar18 = iVar33 + uVar34 + param_2 + local_res18;
          piVar18[1] = iVar33 + 1 + uVar34 + param_2 + local_res18;
          piVar18[2] = iVar33 + 2 + uVar34 + param_2 + local_res18;
          piVar18[3] = iVar33 + 3 + uVar34 + param_2 + local_res18;
          piVar18[4] = iVar33 + 4 + uVar34 + param_2 + local_res18;
          piVar18[5] = iVar33 + 5 + uVar34 + param_2 + local_res18;
          piVar18[6] = iVar33 + 6 + uVar34 + param_2 + local_res18;
          piVar18[7] = iVar33 + 7 + uVar34 + param_2 + local_res18;
          iVar32 = iVar32 + 0x10;
          iVar33 = iVar33 + 0x10;
          lVar15 = lVar15 + 0x10;
          piVar18 = piVar18 + 0x10;
        } while (iVar32 < (int)(uVar34 - uVar9));
      }
      if (lVar15 < lVar17) {
        iVar32 = iVar32 + uVar34 + local_res18 + param_2;
        do {
          *(int *)(lVar16 + lVar15 * 4) = iVar32;
          iVar32 = iVar32 + 1;
          lVar15 = lVar15 + 1;
        } while (lVar15 < lVar17);
      }
      local_res18 = local_res18 + uVar34 + param_2;
      lVar15 = lVar16 + lVar17 * 4;
      uVar30 = uVar30 - 1;
    } while (-1 < (int)uVar30);
  }
  _Var14 = _Var10 * 4;
  if (*(SMABasCamPool **)(this + 0x40) == (SMABasCamPool *)0x0) {
    pvVar11 = (void *)mem_Malloc(_Var14);
  }
  else {
    pvVar11 = SMABasCamPool::Alloc(*(SMABasCamPool **)(this + 0x40),_Var14);
  }
  *(void **)(this + 0x50) = pvVar11;
  *(__uint64 *)(this + 0x60) = *(longlong *)(this + 0x60) + _Var14;
  if (0 < (int)uVar21) {
    lVar15 = 0;
    uVar24 = (ulonglong)uVar21;
    do {
      pme_thrAtomicCounter::operator=
                ((pme_thrAtomicCounter *)(*(longlong *)(this + 0x50) + lVar15),0);
      lVar15 = lVar15 + 4;
      uVar24 = uVar24 - 1;
    } while (uVar24 != 0);
  }
  if (0 < (longlong)uVar31) {
    lVar15 = 0;
    do {
      pme_thrAtomicCounter::Increment
                ((pme_thrAtomicCounter *)
                 (*(longlong *)(this + 0x50) +
                 (longlong)*(int *)(*(longlong *)(this + 0x18) + lVar15 * 4) * 4),1);
      lVar15 = lVar15 + 1;
    } while (lVar15 < (longlong)uVar31);
  }
  lVar15 = (longlong)param_2;
  if (*(SMABasCamPool **)(this + 0x40) == (SMABasCamPool *)0x0) {
    pvVar11 = (void *)mem_Malloc(lVar15 * 4);
  }
  else {
    pvVar11 = SMABasCamPool::Alloc(*(SMABasCamPool **)(this + 0x40),lVar15 * 4);
  }
  *(void **)(this + 0x58) = pvVar11;
  if (0 < param_2) {
    lVar19 = 0;
    uVar31 = uVar7;
    do {
      pme_thrAtomicCounter::operator=
                ((pme_thrAtomicCounter *)(*(longlong *)(this + 0x58) + lVar19),0);
      lVar19 = lVar19 + 4;
      uVar31 = uVar31 - 1;
    } while (uVar31 != 0);
  }
  if (*(SMABasCamPool **)(this + 0x40) == (SMABasCamPool *)0x0) {
    auVar4._8_8_ = 0;
    auVar4._0_8_ = _Var10;
    _Var13 = SUB168(ZEXT816(4) * auVar4,0);
    if (SUB168(ZEXT816(4) * auVar4,8) != 0) {
      _Var13 = 0xffffffffffffffff;
    }
    pvVar11 = mem_OperatorNewThrowBuiltin(_Var13);
  }
  else {
    pvVar11 = SMABasCamPool::Alloc(*(SMABasCamPool **)(this + 0x40),_Var14);
  }
  *(void **)(this + 0x20) = pvVar11;
  if (*(SMABasCamPool **)(this + 0x40) == (SMABasCamPool *)0x0) {
    auVar5._8_8_ = 0;
    auVar5._0_8_ = _Var10;
    _Var13 = SUB168(ZEXT816(4) * auVar5,0);
    if (SUB168(ZEXT816(4) * auVar5,8) != 0) {
      _Var13 = 0xffffffffffffffff;
    }
    pvVar11 = mem_OperatorNewThrowBuiltin(_Var13);
  }
  else {
    pvVar11 = SMABasCamPool::Alloc(*(SMABasCamPool **)(this + 0x40),_Var14);
  }
  *(void **)(this + 0x28) = pvVar11;
  if (*(SMABasCamPool **)(this + 0x40) == (SMABasCamPool *)0x0) {
    auVar6._8_8_ = 0;
    auVar6._0_8_ = _Var10;
    _Var14 = SUB168(ZEXT816(4) * auVar6,0);
    if (SUB168(ZEXT816(4) * auVar6,8) != 0) {
      _Var14 = 0xffffffffffffffff;
    }
    pvVar11 = mem_OperatorNewThrowBuiltin(_Var14);
  }
  else {
    pvVar11 = SMABasCamPool::Alloc(*(SMABasCamPool **)(this + 0x40),_Var14);
  }
  *(void **)(this + 0x30) = pvVar11;
  iVar32 = 0;
  local_res18 = 0;
  iVar33 = 0;
  if (0 < param_1) {
    do {
      iVar8 = param_1 - iVar33;
      iVar32 = iVar8 + -1;
      lVar19 = (longlong)local_res18;
      *(int *)(*(longlong *)(this + 0x20) + lVar19 * 4) = iVar33;
      *(int *)(*(longlong *)(this + 0x28) + lVar19 * 4) = iVar33;
      *(int *)(*(longlong *)(this + 0x30) + lVar19 * 4) = iVar33;
      lVar16 = (longlong)iVar32;
      if (0 < iVar32) {
        lVar17 = lVar19 * 4;
        lVar20 = lVar16;
        iVar28 = iVar33;
        do {
          iVar28 = iVar28 + 1;
          lVar17 = lVar17 + 4;
          *(int *)(lVar17 + *(longlong *)(this + 0x20)) = iVar28;
          *(int *)(lVar17 + *(longlong *)(this + 0x28)) = iVar33;
          *(int *)(lVar17 + *(longlong *)(this + 0x30)) = iVar33;
          lVar20 = lVar20 + -1;
        } while (lVar20 != 0);
      }
      iVar28 = 0;
      if (0 < param_2) {
        lVar17 = (lVar16 + lVar19) * 4;
        do {
          lVar17 = lVar17 + 4;
          *(int *)(lVar17 + *(longlong *)(this + 0x20)) = iVar28;
          *(int *)(lVar17 + *(longlong *)(this + 0x28)) = iVar33;
          *(int *)(lVar17 + *(longlong *)(this + 0x30)) = iVar33;
          iVar28 = iVar28 + 1;
        } while (iVar28 < param_2);
      }
      iVar28 = 0;
      iVar29 = 0;
      if (0 < iVar32) {
        iVar22 = iVar33 + 1;
        do {
          if (iVar29 < iVar32) {
            lVar17 = (iVar28 + lVar15 + lVar16 + lVar19) * 4;
            iVar28 = iVar28 + (iVar32 - iVar29);
            iVar23 = iVar29;
            do {
              lVar17 = lVar17 + 4;
              *(int *)(lVar17 + *(longlong *)(this + 0x20)) = iVar22 + iVar23;
              *(int *)(lVar17 + *(longlong *)(this + 0x28)) = iVar22 + iVar29;
              *(int *)(lVar17 + *(longlong *)(this + 0x30)) = iVar33;
              iVar23 = iVar23 + 1;
            } while (iVar23 < iVar32);
          }
          iVar23 = 0;
          if (0 < param_2) {
            lVar17 = (iVar28 + lVar15 + lVar16 + lVar19) * 4;
            iVar28 = iVar28 + param_2;
            do {
              lVar17 = lVar17 + 4;
              *(int *)(lVar17 + *(longlong *)(this + 0x20)) = iVar23;
              *(int *)(lVar17 + *(longlong *)(this + 0x28)) = iVar22 + iVar29;
              *(int *)(lVar17 + *(longlong *)(this + 0x30)) = iVar33;
              iVar23 = iVar23 + 1;
            } while (iVar23 < param_2);
          }
          iVar29 = iVar29 + 1;
        } while (iVar29 < iVar32);
      }
      iVar32 = local_res18 + iVar32 * param_2 + (iVar32 * iVar8) / 2 + iVar8 + param_2;
      iVar33 = iVar33 + 1;
      local_res18 = iVar32;
    } while (iVar33 < param_1);
  }
  if (-1 < (int)uVar27) {
    iVar33 = uVar27 * param_2;
    do {
      iVar8 = 0;
      if (0 < param_2) {
        lVar19 = (longlong)iVar32 * 4;
        do {
          *(uint *)(lVar19 + *(longlong *)(this + 0x20)) = uVar27;
          *(int *)(lVar19 + *(longlong *)(this + 0x28)) = iVar8;
          *(uint *)(lVar19 + *(longlong *)(this + 0x30)) = uVar27;
          iVar8 = iVar8 + 1;
          lVar19 = lVar19 + 4;
        } while (iVar8 < param_2);
      }
      if (0 < (int)uVar27) {
        lVar19 = 0;
        uVar31 = (ulonglong)uVar27;
        uVar21 = uVar27;
        do {
          uVar21 = uVar21 - 1;
          iVar8 = 0;
          if (0 < param_2) {
            lVar16 = (lVar15 + iVar32 + lVar19) * 4;
            lVar19 = lVar19 + uVar7;
            do {
              *(uint *)(lVar16 + *(longlong *)(this + 0x20)) = uVar21;
              *(int *)(lVar16 + *(longlong *)(this + 0x28)) = iVar8;
              *(uint *)(lVar16 + *(longlong *)(this + 0x30)) = uVar27;
              lVar16 = lVar16 + 4;
              iVar8 = iVar8 + 1;
            } while (iVar8 < param_2);
          }
          uVar31 = uVar31 - 1;
        } while (uVar31 != 0);
      }
      iVar32 = iVar32 + iVar33 + param_2;
      iVar33 = iVar33 - param_2;
      uVar27 = uVar27 - 1;
    } while (-1 < (int)uVar27);
  }
  *(__uint64 *)(this + 0x60) = *(longlong *)(this + 0x60) + _Var10 * 0xc;
  return this;
}



// ===== 0x180022ca0  SMAEqsPmeDenseSchedUnsymm::SMAEqsPmeDenseSchedUnsymm =====

/* public: __cdecl SMAEqsPmeDenseSchedUnsymm::SMAEqsPmeDenseSchedUnsymm(int,int,int,class
   SMABasCamPool * __ptr64) __ptr64 */

SMAEqsPmeDenseSchedUnsymm * __thiscall
SMAEqsPmeDenseSchedUnsymm::SMAEqsPmeDenseSchedUnsymm
          (SMAEqsPmeDenseSchedUnsymm *this,int param_1,int param_2,int param_3,
          SMABasCamPool *param_4)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  int iVar6;
  uint uVar7;
  uint uVar8;
  __uint64 _Var9;
  void *pvVar10;
  __uint64 _Var11;
  longlong lVar12;
  int *piVar13;
  uint uVar14;
  undefined1 *puVar15;
  int *piVar16;
  uint uVar17;
  ulonglong uVar18;
  longlong lVar19;
  ulonglong uVar20;
  ulonglong uVar21;
  undefined1 *puVar22;
  uint uVar23;
  longlong lVar24;
  longlong lVar25;
  int iVar26;
  uint uVar27;
  SMABasCamPool *pSVar28;
  bool bVar29;
  ulonglong uVar30;
  longlong lVar31;
  int iVar32;
  ulonglong uVar33;
  int iVar34;
  ulonglong uVar35;
  ulonglong uVar36;
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  int local_res18;
  uint local_res20;
  uint local_a8;
  int local_a4;
  int local_a0;
  int local_98;
  int local_94;
  int local_90;
  int local_8c;
  int local_88;
  uint local_84;
  longlong local_80;
  SMABasCamPool *local_78;
  
                    /* 0x22ca0  38  ??0SMAEqsPmeDenseSchedUnsymm@@QEAA@HHHPEAVSMABasCamPool@@@Z */
  lVar19 = (longlong)param_2;
  pSVar28 = (SMABasCamPool *)(ulonglong)(uint)param_1;
  auVar51._4_4_ = param_2;
  auVar51._0_4_ = param_2;
  auVar51._8_4_ = param_2;
  auVar51._12_4_ = param_2;
  *(SMABasCamPool **)(this + 0x40) = param_4;
  uVar18 = 0;
  uVar17 = 0;
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined8 *)(this + 0x60) = 0;
  auVar42._8_8_ = 0;
  auVar42._0_8_ = (longlong)param_3;
  _Var9 = SUB168(ZEXT816(4) * auVar42,0);
  if (SUB168(ZEXT816(4) * auVar42,8) != 0) {
    _Var9 = 0xffffffffffffffff;
  }
  pvVar10 = mem_OperatorNewThrowBuiltin(_Var9);
  *(void **)(this + 0x38) = pvVar10;
  *(longlong *)(this + 0x60) = *(longlong *)(this + 0x60) + (longlong)param_3 * 4;
  iVar34 = param_1 + -1;
  uVar14 = ((param_1 * 2 + -1) * iVar34 * param_1) / 6 +
           ((param_1 + 1) * param_2 + param_1) * param_1;
  uVar30 = (ulonglong)(int)uVar14;
  if (*(SMABasCamPool **)(this + 0x40) == (SMABasCamPool *)0x0) {
    auVar1._8_8_ = 0;
    auVar1._0_8_ = uVar30;
    _Var9 = SUB168(ZEXT816(4) * auVar1,0);
    if (SUB168(ZEXT816(4) * auVar1,8) != 0) {
      _Var9 = 0xffffffffffffffff;
    }
    pvVar10 = mem_OperatorNewThrowBuiltin(_Var9);
  }
  else {
    pvVar10 = SMABasCamPool::Alloc(*(SMABasCamPool **)(this + 0x40),uVar30 * 4);
  }
  *(void **)(this + 0x20) = pvVar10;
  if (*(SMABasCamPool **)(this + 0x40) == (SMABasCamPool *)0x0) {
    auVar2._8_8_ = 0;
    auVar2._0_8_ = uVar30;
    _Var9 = SUB168(ZEXT816(4) * auVar2,0);
    if (SUB168(ZEXT816(4) * auVar2,8) != 0) {
      _Var9 = 0xffffffffffffffff;
    }
    pvVar10 = mem_OperatorNewThrowBuiltin(_Var9);
  }
  else {
    pvVar10 = SMABasCamPool::Alloc(*(SMABasCamPool **)(this + 0x40),uVar30 * 4);
  }
  _Var9 = uVar30 * 4;
  *(void **)(this + 0x28) = pvVar10;
  if (*(SMABasCamPool **)(this + 0x40) == (SMABasCamPool *)0x0) {
    auVar3._8_8_ = 0;
    auVar3._0_8_ = uVar30;
    _Var11 = SUB168(ZEXT816(4) * auVar3,0);
    if (SUB168(ZEXT816(4) * auVar3,8) != 0) {
      _Var11 = 0xffffffffffffffff;
    }
    pvVar10 = mem_OperatorNewThrowBuiltin(_Var11);
  }
  else {
    pvVar10 = SMABasCamPool::Alloc(*(SMABasCamPool **)(this + 0x40),_Var9);
  }
  *(void **)(this + 0x30) = pvVar10;
  *(uint *)this = uVar14;
  if (*(SMABasCamPool **)(this + 0x40) == (SMABasCamPool *)0x0) {
    pvVar10 = mem_OperatorNewThrowBuiltin(uVar30);
    *(void **)(this + 8) = pvVar10;
    uVar21 = (ulonglong)(int)(uVar14 + 1);
    auVar4._8_8_ = 0;
    auVar4._0_8_ = uVar21;
    _Var11 = SUB168(ZEXT816(4) * auVar4,0);
    if (SUB168(ZEXT816(4) * auVar4,8) != 0) {
      _Var11 = 0xffffffffffffffff;
    }
    pvVar10 = mem_OperatorNewThrowBuiltin(_Var11);
  }
  else {
    pvVar10 = SMABasCamPool::Alloc(*(SMABasCamPool **)(this + 0x40),uVar30);
    *(void **)(this + 8) = pvVar10;
    uVar21 = (ulonglong)(int)(uVar14 + 1);
    pvVar10 = SMABasCamPool::Alloc(*(SMABasCamPool **)(this + 0x40),uVar21 * 4);
  }
  *(void **)(this + 0x10) = pvVar10;
  *(ulonglong *)(this + 0x60) = *(longlong *)(this + 0x60) + uVar30 * 0xd + uVar21 * 4;
  puVar15 = *(undefined1 **)(this + 8);
  if (0 < param_1) {
    iVar26 = iVar34 * param_2;
    lVar24 = (longlong)iVar34;
    uVar23 = -param_2;
    lVar25 = (longlong)iVar26;
    lVar31 = lVar25;
    iVar32 = iVar26;
    param_4 = pSVar28;
    do {
      *puVar15 = 1;
      puVar15 = puVar15 + 1;
      lVar12 = lVar24;
      puVar22 = puVar15;
      if (0 < iVar34) {
        for (; lVar12 != 0; lVar12 = lVar12 + -1) {
          *puVar22 = 2;
          puVar22 = puVar22 + 1;
        }
        puVar22 = puVar15 + lVar24;
        for (lVar12 = lVar24; lVar12 != 0; lVar12 = lVar12 + -1) {
          *puVar22 = 3;
          puVar22 = puVar22 + 1;
        }
        puVar15 = puVar15 + lVar24 + lVar24;
      }
      lVar12 = lVar19;
      puVar22 = puVar15;
      if (0 < param_2) {
        for (; lVar12 != 0; lVar12 = lVar12 + -1) {
          *puVar22 = 4;
          puVar22 = puVar22 + 1;
        }
        puVar15 = puVar15 + lVar19;
      }
      iVar6 = iVar34 * iVar34;
      if (0 < iVar6) {
        puVar22 = puVar15;
        for (lVar12 = (longlong)iVar6; lVar12 != 0; lVar12 = lVar12 + -1) {
          *puVar22 = 5;
          puVar22 = puVar22 + 1;
        }
        puVar15 = puVar15 + iVar6;
      }
      lVar12 = lVar31;
      puVar22 = puVar15;
      if (0 < iVar32) {
        for (; lVar12 != 0; lVar12 = lVar12 + -1) {
          *puVar22 = 6;
          puVar22 = puVar22 + 1;
        }
        puVar15 = puVar15 + lVar31;
      }
      iVar34 = iVar34 + -1;
      lVar24 = lVar24 + -1;
      uVar30 = (ulonglong)(int)uVar23;
      iVar32 = iVar32 + uVar23;
      lVar31 = lVar31 + uVar30;
      param_4 = param_4 + -1;
      uVar21 = uVar30;
      local_78 = pSVar28;
    } while (param_4 != (SMABasCamPool *)0x0);
    do {
      lVar31 = lVar19;
      puVar22 = puVar15;
      if (0 < param_2) {
        for (; lVar31 != 0; lVar31 = lVar31 + -1) {
          *puVar22 = 7;
          puVar22 = puVar22 + 1;
        }
        puVar15 = puVar15 + lVar19;
        uVar21 = (ulonglong)uVar23;
        uVar30 = (longlong)(int)uVar23;
      }
      lVar31 = lVar25;
      puVar22 = puVar15;
      if (0 < iVar26) {
        for (; lVar31 != 0; lVar31 = lVar31 + -1) {
          *puVar22 = 8;
          puVar22 = puVar22 + 1;
        }
        puVar15 = puVar15 + lVar25;
        uVar30 = (ulonglong)(int)uVar21;
      }
      iVar26 = iVar26 + (int)uVar21;
      lVar25 = lVar25 + uVar30;
      local_78 = local_78 + -1;
    } while (local_78 != (SMABasCamPool *)0x0);
  }
  **(undefined4 **)(this + 0x10) = 0;
  local_res18 = 0;
  local_res20 = 0;
  param_4 = (SMABasCamPool *)0x0;
  bVar29 = false;
  uVar30 = uVar18;
  uVar21 = uVar18;
  uVar20 = uVar18;
  uVar33 = uVar18;
  uVar35 = uVar18;
  uVar36 = uVar18;
  iVar34 = param_1;
  if (0 < (int)uVar14) {
    do {
      iVar32 = (int)uVar21;
      uVar23 = (uint)pSVar28;
      switch(*(undefined1 *)(uVar30 + *(longlong *)(this + 8))) {
      case 1:
        iVar34 = iVar34 + -1;
        *(int *)(*(longlong *)(this + 0x20) + uVar30 * 4) = iVar32;
        *(int *)(*(longlong *)(this + 0x28) + uVar30 * 4) = iVar32;
        *(int *)(*(longlong *)(this + 0x30) + uVar30 * 4) = iVar32;
        uVar21 = (ulonglong)(iVar32 + 1);
        *(int *)(*(longlong *)(this + 0x10) + 4 + uVar30 * 4) =
             *(int *)(*(longlong *)(this + 0x10) + uVar30 * 4) + iVar34 * 2 + param_2;
        local_res18 = 0;
        uVar20 = uVar18;
        uVar33 = uVar18;
        uVar35 = uVar18;
        uVar36 = uVar18;
        break;
      case 2:
        *(int *)(*(longlong *)(this + 0x20) + uVar30 * 4) = iVar32 + (int)uVar20;
        *(int *)(*(longlong *)(this + 0x28) + uVar30 * 4) = iVar32 + -1;
        *(int *)(*(longlong *)(this + 0x30) + uVar30 * 4) = iVar32 + -1;
        lVar31 = *(longlong *)(this + 0x10);
        iVar32 = *(int *)(lVar31 + uVar30 * 4) + iVar34 + param_2;
        uVar20 = (ulonglong)((int)uVar20 + 1);
        goto LAB_180023223;
      case 3:
        *(int *)(*(longlong *)(this + 0x20) + uVar30 * 4) = iVar32 + -1;
        *(int *)(*(longlong *)(this + 0x28) + uVar30 * 4) = iVar32 + (int)uVar33;
        *(int *)(*(longlong *)(this + 0x30) + uVar30 * 4) = iVar32 + -1;
        *(int *)(*(longlong *)(this + 0x10) + 4 + uVar30 * 4) =
             *(int *)(*(longlong *)(this + 0x10) + uVar30 * 4) + iVar34;
        uVar33 = (ulonglong)((int)uVar33 + 1);
        break;
      case 4:
        *(int *)(*(longlong *)(this + 0x20) + uVar30 * 4) = (int)uVar35;
        *(int *)(*(longlong *)(this + 0x28) + uVar30 * 4) = iVar32 + -1;
        *(int *)(*(longlong *)(this + 0x30) + uVar30 * 4) = iVar32 + -1;
        *(int *)(*(longlong *)(this + 0x10) + 4 + uVar30 * 4) =
             *(int *)(*(longlong *)(this + 0x10) + uVar30 * 4) + iVar34;
        if (iVar34 == 0) {
          *(int *)(*(longlong *)(this + 0x10) + 4 + uVar30 * 4) =
               *(int *)(*(longlong *)(this + 0x10) + uVar30 * 4) + 1;
        }
        uVar35 = (ulonglong)((int)uVar35 + 1);
        break;
      case 5:
        *(int *)(*(longlong *)(this + 0x20) + uVar30 * 4) = local_res18 % iVar34 + iVar32;
        *(int *)(*(longlong *)(this + 0x28) + uVar30 * 4) = local_res18 / iVar34 + iVar32;
        *(int *)(*(longlong *)(this + 0x30) + uVar30 * 4) = iVar32 + -1;
        lVar31 = *(longlong *)(this + 0x10);
        iVar32 = *(int *)(lVar31 + uVar30 * 4) + 1;
        local_res18 = local_res18 + 1;
        goto LAB_180023223;
      case 6:
        iVar26 = (int)uVar36;
        *(int *)(*(longlong *)(this + 0x20) + uVar30 * 4) = iVar26 % param_2;
        *(int *)(*(longlong *)(this + 0x28) + uVar30 * 4) = iVar26 / param_2 + iVar32;
        *(int *)(*(longlong *)(this + 0x30) + uVar30 * 4) = iVar32 + -1;
        lVar31 = *(longlong *)(this + 0x10);
        iVar32 = *(int *)(lVar31 + uVar30 * 4) + 1;
        uVar36 = (ulonglong)(iVar26 + 1);
        goto LAB_180023223;
      case 7:
        if (!bVar29) {
          bVar29 = true;
          uVar23 = uVar23 - 1;
        }
        pSVar28 = (SMABasCamPool *)(ulonglong)uVar23;
        *(uint *)(*(longlong *)(this + 0x20) + uVar30 * 4) = uVar23;
        *(uint *)(*(longlong *)(this + 0x28) + uVar30 * 4) = local_res20;
        *(uint *)(*(longlong *)(this + 0x30) + uVar30 * 4) = uVar23;
        *(uint *)(*(longlong *)(this + 0x10) + 4 + uVar30 * 4) =
             *(int *)(*(longlong *)(this + 0x10) + uVar30 * 4) + uVar23;
        local_res20 = local_res20 + 1;
        param_4 = (SMABasCamPool *)0x0;
        break;
      case 8:
        *(uint *)(*(longlong *)(this + 0x20) + uVar30 * 4) =
             (uVar23 - (int)(uint)param_4 / param_2) + -1;
        *(int *)(*(longlong *)(this + 0x28) + uVar30 * 4) = (int)(uint)param_4 % param_2;
        *(uint *)(*(longlong *)(this + 0x30) + uVar30 * 4) = uVar23;
        lVar31 = *(longlong *)(this + 0x10);
        iVar32 = *(int *)(lVar31 + uVar30 * 4) + 1;
        bVar29 = false;
        local_res20 = 0;
        param_4 = (SMABasCamPool *)(ulonglong)((uint)param_4 + 1);
LAB_180023223:
        *(int *)(lVar31 + 4 + uVar30 * 4) = iVar32;
      }
      uVar30 = uVar30 + 1;
    } while ((longlong)uVar30 < (longlong)(int)uVar14);
  }
  iVar34 = param_2;
  if (0 < param_1) {
    iVar32 = param_2 * 5 + 2;
    uVar30 = uVar18;
    do {
      iVar34 = iVar34 + iVar32 * (int)uVar30 + param_2;
      uVar23 = (int)uVar30 + 1;
      uVar30 = (ulonglong)uVar23;
      iVar32 = iVar32 + 3;
    } while ((int)uVar23 < param_1);
  }
  uVar30 = (ulonglong)iVar34;
  if (*(SMABasCamPool **)(this + 0x40) == (SMABasCamPool *)0x0) {
    auVar5._8_8_ = 0;
    auVar5._0_8_ = uVar30;
    _Var11 = SUB168(ZEXT816(4) * auVar5,0);
    if (SUB168(ZEXT816(4) * auVar5,8) != 0) {
      _Var11 = 0xffffffffffffffff;
    }
    pvVar10 = mem_OperatorNewThrowBuiltin(_Var11);
  }
  else {
    pvVar10 = SMABasCamPool::Alloc(*(SMABasCamPool **)(this + 0x40),uVar30 * 4);
  }
  *(void **)(this + 0x18) = pvVar10;
  *(ulonglong *)(this + 0x60) = *(longlong *)(this + 0x60) + uVar30 * 4;
  bVar29 = false;
  local_94 = 0;
  local_98 = 0;
  local_res18 = 0;
  param_4 = (SMABasCamPool *)0x0;
  local_res20 = 0;
  local_a4 = 0;
  local_a0 = 0;
  local_8c = 0;
  local_90 = 0;
  local_88 = 0;
  local_a8 = 0;
  if (0 < (int)uVar14) {
    lVar31 = (longlong)param_1;
    local_80 = 0;
    local_78 = (SMABasCamPool *)(lVar31 * 4 + 0x10);
    uVar21 = uVar18;
    uVar20 = uVar18;
    local_84 = param_1;
    do {
      uVar23 = (uint)uVar20;
      auVar50._4_4_ = param_1;
      auVar50._0_4_ = param_1;
      auVar50._8_4_ = param_1;
      auVar50._12_4_ = param_1;
      piVar16 = (int *)(*(longlong *)(this + 0x18) +
                       (longlong)*(int *)(*(longlong *)(this + 0x10) + local_80 * 4) * 4);
      uVar8 = 0;
      switch(*(undefined1 *)(local_80 + *(longlong *)(this + 8))) {
      case 1:
        uVar23 = local_98 + (uint)param_4;
        if (local_94 < 1) {
          uVar23 = (uint)param_4;
        }
        param_4 = (SMABasCamPool *)(ulonglong)uVar23;
        lVar31 = lVar31 + -1;
        local_78 = (SMABasCamPool *)((longlong)local_78 + -4);
        uVar27 = param_2 + (param_1 - 1U) * 2;
        uVar21 = uVar18;
        uVar7 = uVar17;
        if ((0 < (int)uVar27) && (uVar7 = uVar8, 0xf < uVar27)) {
          uVar8 = uVar27 & 0x8000000f;
          if ((int)uVar8 < 0) {
            uVar8 = (uVar8 - 1 | 0xfffffff0) + 1;
          }
          iVar34 = 8;
          piVar13 = piVar16 + 8;
          uVar20 = uVar18;
          do {
            iVar32 = (int)uVar20;
            piVar13[-8] = iVar32 + uVar23 + 1;
            piVar13[-7] = iVar32 + uVar23 + 2;
            piVar13[-6] = iVar32 + uVar23 + 3;
            piVar13[-5] = iVar32 + uVar23 + 4;
            piVar13[-4] = iVar34 + uVar23 + -3;
            piVar13[-3] = iVar34 + uVar23 + -2;
            piVar13[-2] = iVar34 + uVar23 + -1;
            piVar13[-1] = iVar34 + uVar23;
            *piVar13 = iVar34 + uVar23 + 1;
            piVar13[1] = iVar34 + uVar23 + 2;
            piVar13[2] = iVar34 + uVar23 + 3;
            piVar13[3] = iVar34 + uVar23 + 4;
            piVar13[4] = iVar34 + uVar23 + 5;
            piVar13[5] = iVar34 + uVar23 + 6;
            piVar13[6] = iVar34 + uVar23 + 7;
            piVar13[7] = iVar34 + uVar23 + 8;
            uVar7 = iVar32 + 0x10;
            uVar20 = (ulonglong)uVar7;
            iVar34 = iVar34 + 0x10;
            uVar21 = uVar21 + 0x10;
            piVar13 = piVar13 + 0x10;
          } while ((int)uVar7 < (int)(uVar27 - uVar8));
        }
        if ((longlong)uVar21 < (longlong)(int)uVar27) {
          iVar34 = uVar23 + 1 + uVar7;
          do {
            piVar16[uVar21] = iVar34;
            iVar34 = iVar34 + 1;
            uVar21 = uVar21 + 1;
          } while ((longlong)uVar21 < (longlong)(int)uVar27);
        }
        local_98 = (param_1 + param_2) * param_1;
        local_res18 = local_res18 + local_98;
        local_94 = local_94 + 1;
        local_res20 = 0;
        local_a4 = 0;
        local_a0 = 0;
        local_8c = 0;
        local_90 = 0;
        local_88 = 0;
        uVar21 = uVar18;
        uVar23 = local_a8;
        param_1 = param_1 - 1U;
        break;
      case 2:
        local_res20 = (int)uVar21 + 1;
        iVar32 = local_res20 + param_1 * 2 + (uint)param_4 + param_2;
        iVar34 = (param_1 + 1U) * (param_1 + 1U) + (uint)param_4 + (int)uVar21 * param_2 + param_2;
        if (0 < param_1) {
          uVar21 = uVar18;
          if ((0xf < (uint)param_1) && (1 < DAT_1801d78b8)) {
            uVar23 = param_1 & 0x8000000f;
            if ((int)uVar23 < 0) {
              uVar23 = (uVar23 - 1 | 0xfffffff0) + 1;
            }
            iVar26 = 8;
            piVar13 = piVar16 + 8;
            uVar20 = uVar18;
            do {
              iVar6 = (int)uVar20;
              auVar37._4_4_ = iVar6 + 1;
              auVar37._0_4_ = iVar6;
              auVar37._8_4_ = iVar6 + 2;
              auVar37._12_4_ = iVar6 + 3;
              auVar42 = pmulld(auVar37,auVar50);
              piVar13[-8] = auVar42._0_4_ + iVar32;
              piVar13[-7] = auVar42._4_4_ + iVar32;
              piVar13[-6] = auVar42._8_4_ + iVar32;
              piVar13[-5] = auVar42._12_4_ + iVar32;
              auVar44._4_4_ = iVar26 + -3;
              auVar44._0_4_ = iVar26 + -4;
              auVar44._8_4_ = iVar26 + -2;
              auVar44._12_4_ = iVar26 + -1;
              auVar42 = pmulld(auVar44,auVar50);
              piVar13[-4] = auVar42._0_4_ + iVar32;
              piVar13[-3] = auVar42._4_4_ + iVar32;
              piVar13[-2] = auVar42._8_4_ + iVar32;
              piVar13[-1] = auVar42._12_4_ + iVar32;
              auVar38._4_4_ = iVar26 + 1;
              auVar38._0_4_ = iVar26;
              auVar38._8_4_ = iVar26 + 2;
              auVar38._12_4_ = iVar26 + 3;
              auVar42 = pmulld(auVar38,auVar50);
              *piVar13 = auVar42._0_4_ + iVar32;
              piVar13[1] = auVar42._4_4_ + iVar32;
              piVar13[2] = auVar42._8_4_ + iVar32;
              piVar13[3] = auVar42._12_4_ + iVar32;
              auVar45._4_4_ = iVar26 + 5;
              auVar45._0_4_ = iVar26 + 4;
              auVar45._8_4_ = iVar26 + 6;
              auVar45._12_4_ = iVar26 + 7;
              auVar42 = pmulld(auVar45,auVar50);
              piVar13[4] = auVar42._0_4_ + iVar32;
              piVar13[5] = auVar42._4_4_ + iVar32;
              piVar13[6] = auVar42._8_4_ + iVar32;
              piVar13[7] = auVar42._12_4_ + iVar32;
              uVar8 = iVar6 + 0x10;
              uVar20 = (ulonglong)uVar8;
              iVar26 = iVar26 + 0x10;
              uVar21 = uVar21 + 0x10;
              piVar13 = piVar13 + 0x10;
            } while ((int)uVar8 < (int)(param_1 - uVar23));
          }
          if ((int)uVar8 < param_1) {
            piVar13 = piVar16 + uVar21;
            iVar32 = uVar8 * param_1 + iVar32;
            uVar21 = (ulonglong)(param_1 - uVar8);
            do {
              *piVar13 = iVar32;
              iVar32 = iVar32 + param_1;
              piVar13 = piVar13 + 1;
              uVar21 = uVar21 - 1;
            } while (uVar21 != 0);
          }
        }
        uVar21 = uVar18;
        uVar23 = uVar17;
        if ((0 < param_2) && (0xf < (uint)param_2)) {
          uVar8 = param_2 & 0x8000000f;
          if ((int)uVar8 < 0) {
            uVar8 = (uVar8 - 1 | 0xfffffff0) + 1;
          }
          iVar32 = 8;
          piVar13 = (int *)((longlong)local_78 + (longlong)piVar16);
          do {
            piVar13[-4] = uVar23 + iVar34;
            piVar13[-3] = uVar23 + 1 + iVar34;
            piVar13[-2] = uVar23 + 2 + iVar34;
            piVar13[-1] = uVar23 + 3 + iVar34;
            *piVar13 = iVar32 + -4 + iVar34;
            piVar13[1] = iVar32 + -3 + iVar34;
            piVar13[2] = iVar32 + -2 + iVar34;
            piVar13[3] = iVar32 + -1 + iVar34;
            piVar13[4] = iVar32 + iVar34;
            piVar13[5] = iVar32 + 1 + iVar34;
            piVar13[6] = iVar32 + 2 + iVar34;
            piVar13[7] = iVar32 + 3 + iVar34;
            piVar13[8] = iVar32 + 4 + iVar34;
            piVar13[9] = iVar32 + 5 + iVar34;
            piVar13[10] = iVar32 + 6 + iVar34;
            piVar13[0xb] = iVar32 + 7 + iVar34;
            uVar23 = uVar23 + 0x10;
            iVar32 = iVar32 + 0x10;
            uVar21 = uVar21 + 0x10;
            piVar13 = piVar13 + 0x10;
          } while ((int)uVar23 < (int)(param_2 - uVar8));
        }
        if ((longlong)uVar21 < lVar19) {
          iVar34 = uVar23 + iVar34;
          piVar16 = piVar16 + lVar31 + uVar21;
          lVar24 = lVar19 - uVar21;
          do {
            *piVar16 = iVar34;
            iVar34 = iVar34 + 1;
            piVar16 = piVar16 + 1;
            lVar24 = lVar24 + -1;
          } while (lVar24 != 0);
        }
        uVar21 = (ulonglong)local_res20;
        uVar23 = local_a8;
        break;
      case 3:
        iVar34 = param_2 + 1 + (local_a4 + 2) * param_1 + (uint)param_4;
        uVar20 = uVar18;
        uVar23 = uVar17;
        if ((0 < param_1) && (0xf < (uint)param_1)) {
          uVar8 = param_1 & 0x8000000f;
          if ((int)uVar8 < 0) {
            uVar8 = (uVar8 - 1 | 0xfffffff0) + 1;
          }
          iVar32 = 8;
          piVar13 = piVar16 + 8;
          do {
            piVar13[-8] = uVar23 + iVar34;
            piVar13[-7] = uVar23 + 1 + iVar34;
            piVar13[-6] = uVar23 + 2 + iVar34;
            piVar13[-5] = uVar23 + 3 + iVar34;
            piVar13[-4] = iVar32 + -4 + iVar34;
            piVar13[-3] = iVar32 + -3 + iVar34;
            piVar13[-2] = iVar32 + -2 + iVar34;
            piVar13[-1] = iVar32 + -1 + iVar34;
            *piVar13 = iVar32 + iVar34;
            piVar13[1] = iVar32 + 1 + iVar34;
            piVar13[2] = iVar32 + 2 + iVar34;
            piVar13[3] = iVar32 + 3 + iVar34;
            piVar13[4] = iVar32 + 4 + iVar34;
            piVar13[5] = iVar32 + 5 + iVar34;
            piVar13[6] = iVar32 + 6 + iVar34;
            piVar13[7] = iVar32 + 7 + iVar34;
            uVar23 = uVar23 + 0x10;
            iVar32 = iVar32 + 0x10;
            uVar20 = uVar20 + 0x10;
            piVar13 = piVar13 + 0x10;
          } while ((int)uVar23 < (int)(param_1 - uVar8));
          uVar21 = (ulonglong)local_res20;
        }
        if ((longlong)uVar20 < lVar31) {
          iVar34 = uVar23 + iVar34;
          do {
            piVar16[uVar20] = iVar34;
            iVar34 = iVar34 + 1;
            uVar20 = uVar20 + 1;
          } while ((longlong)uVar20 < lVar31);
        }
        local_a4 = local_a4 + 1;
        uVar23 = local_a8;
        break;
      case 4:
        iVar34 = (param_1 + 1U) * (param_1 + 1U) + local_a0 + (uint)param_4 + param_2;
        uVar21 = uVar18;
        uVar8 = 0;
        if (((0 < param_1) && (uVar8 = 0, 0xf < (uint)param_1)) && (uVar21 = 0, 1 < DAT_1801d78b8))
        {
          uVar7 = param_1 & 0x8000000f;
          if ((int)uVar7 < 0) {
            uVar7 = (uVar7 - 1 | 0xfffffff0) + 1;
          }
          iVar32 = 8;
          piVar13 = piVar16 + 8;
          uVar21 = uVar18;
          uVar20 = uVar18;
          do {
            iVar26 = (int)uVar20;
            auVar39._4_4_ = iVar26 + 1;
            auVar39._0_4_ = iVar26;
            auVar39._8_4_ = iVar26 + 2;
            auVar39._12_4_ = iVar26 + 3;
            auVar42 = pmulld(auVar39,auVar51);
            piVar13[-8] = auVar42._0_4_ + iVar34;
            piVar13[-7] = auVar42._4_4_ + iVar34;
            piVar13[-6] = auVar42._8_4_ + iVar34;
            piVar13[-5] = auVar42._12_4_ + iVar34;
            auVar46._4_4_ = iVar32 + -3;
            auVar46._0_4_ = iVar32 + -4;
            auVar46._8_4_ = iVar32 + -2;
            auVar46._12_4_ = iVar32 + -1;
            auVar42 = pmulld(auVar46,auVar51);
            piVar13[-4] = auVar42._0_4_ + iVar34;
            piVar13[-3] = auVar42._4_4_ + iVar34;
            piVar13[-2] = auVar42._8_4_ + iVar34;
            piVar13[-1] = auVar42._12_4_ + iVar34;
            auVar40._4_4_ = iVar32 + 1;
            auVar40._0_4_ = iVar32;
            auVar40._8_4_ = iVar32 + 2;
            auVar40._12_4_ = iVar32 + 3;
            auVar42 = pmulld(auVar40,auVar51);
            *piVar13 = auVar42._0_4_ + iVar34;
            piVar13[1] = auVar42._4_4_ + iVar34;
            piVar13[2] = auVar42._8_4_ + iVar34;
            piVar13[3] = auVar42._12_4_ + iVar34;
            auVar47._4_4_ = iVar32 + 5;
            auVar47._0_4_ = iVar32 + 4;
            auVar47._8_4_ = iVar32 + 6;
            auVar47._12_4_ = iVar32 + 7;
            auVar42 = pmulld(auVar47,auVar51);
            piVar13[4] = auVar42._0_4_ + iVar34;
            piVar13[5] = auVar42._4_4_ + iVar34;
            piVar13[6] = auVar42._8_4_ + iVar34;
            piVar13[7] = auVar42._12_4_ + iVar34;
            uVar8 = iVar26 + 0x10;
            uVar20 = (ulonglong)uVar8;
            iVar32 = iVar32 + 0x10;
            uVar21 = uVar21 + 0x10;
            piVar13 = piVar13 + 0x10;
            uVar23 = local_a8;
          } while ((int)uVar8 < (int)(param_1 - uVar7));
        }
        if ((longlong)uVar21 < lVar31) {
          iVar34 = uVar8 * param_2 + iVar34;
          do {
            piVar16[uVar21] = iVar34;
            iVar34 = iVar34 + param_2;
            uVar21 = uVar21 + 1;
          } while ((longlong)uVar21 < lVar31);
        }
        if (param_1 == 0) {
          *piVar16 = uVar23 + param_2;
        }
        local_a0 = local_a0 + 1;
        uVar21 = (ulonglong)local_res20;
        break;
      case 5:
        if (local_8c / param_1 == 0) {
          *piVar16 = local_res18 + local_8c % param_1;
          local_8c = local_8c + 1;
        }
        else if (local_8c % param_1 == 0) {
          *piVar16 = (param_1 - 1U) + local_8c / param_1 + local_res18;
          local_8c = local_8c + 1;
        }
        else {
          *piVar16 = local_90 + -1 + param_1 * 2 + local_res18 + param_2;
          local_8c = local_8c + 1;
          local_90 = local_90 + 1;
        }
        break;
      case 6:
        if (local_88 / param_2 == 0) {
          *piVar16 = local_res18 + -1 + local_88 % param_2 + param_1 * 2;
          local_88 = local_88 + 1;
        }
        else {
          *piVar16 = (local_88 / param_2) * param_2 + param_1 * param_1 + local_88 % param_2 +
                     local_res18;
          local_88 = local_88 + 1;
        }
        break;
      case 7:
        if (!bVar29) {
          bVar29 = true;
          local_84 = local_84 - 1;
        }
        lVar24 = 1;
        if (0 < (int)local_84) {
          iVar34 = 1;
          if ((0xf < local_84) && (iVar34 = 1, 1 < DAT_1801d78b8)) {
            uVar8 = local_84 & 0x8000000f;
            if ((int)uVar8 < 0) {
              uVar8 = (uVar8 - 1 | 0xfffffff0) + 1;
            }
            iVar32 = 9;
            piVar13 = piVar16 + 4;
            iVar34 = 1;
            do {
              auVar41._4_4_ = iVar34 + 1;
              auVar41._0_4_ = iVar34;
              auVar41._8_4_ = iVar34 + 2;
              auVar41._12_4_ = iVar34 + 3;
              auVar42 = pmulld(auVar41,auVar51);
              piVar13[-4] = auVar42._0_4_ + uVar23;
              piVar13[-3] = auVar42._4_4_ + uVar23;
              piVar13[-2] = auVar42._8_4_ + uVar23;
              piVar13[-1] = auVar42._12_4_ + uVar23;
              auVar48._4_4_ = iVar32 + -3;
              auVar48._0_4_ = iVar32 + -4;
              auVar48._8_4_ = iVar32 + -2;
              auVar48._12_4_ = iVar32 + -1;
              auVar42 = pmulld(auVar48,auVar51);
              *piVar13 = auVar42._0_4_ + uVar23;
              piVar13[1] = auVar42._4_4_ + uVar23;
              piVar13[2] = auVar42._8_4_ + uVar23;
              piVar13[3] = auVar42._12_4_ + uVar23;
              auVar43._4_4_ = iVar32 + 1;
              auVar43._0_4_ = iVar32;
              auVar43._8_4_ = iVar32 + 2;
              auVar43._12_4_ = iVar32 + 3;
              auVar42 = pmulld(auVar43,auVar51);
              piVar13[4] = auVar42._0_4_ + uVar23;
              piVar13[5] = auVar42._4_4_ + uVar23;
              piVar13[6] = auVar42._8_4_ + uVar23;
              piVar13[7] = auVar42._12_4_ + uVar23;
              auVar49._4_4_ = iVar32 + 5;
              auVar49._0_4_ = iVar32 + 4;
              auVar49._8_4_ = iVar32 + 6;
              auVar49._12_4_ = iVar32 + 7;
              auVar42 = pmulld(auVar49,auVar51);
              piVar13[8] = auVar42._0_4_ + uVar23;
              piVar13[9] = auVar42._4_4_ + uVar23;
              piVar13[10] = auVar42._8_4_ + uVar23;
              piVar13[0xb] = auVar42._12_4_ + uVar23;
              iVar34 = iVar34 + 0x10;
              iVar32 = iVar32 + 0x10;
              lVar24 = lVar24 + 0x10;
              piVar13 = piVar13 + 0x10;
            } while (iVar34 <= (int)(local_84 - uVar8));
            uVar21 = (ulonglong)local_res20;
          }
          if (iVar34 <= (int)local_84) {
            iVar32 = iVar34 * param_2 + uVar23;
            piVar16 = piVar16 + lVar24 + -1;
            uVar20 = (ulonglong)((local_84 - iVar34) + 1);
            do {
              *piVar16 = iVar32;
              iVar32 = iVar32 + param_2;
              piVar16 = piVar16 + 1;
              uVar20 = uVar20 - 1;
            } while (uVar20 != 0);
          }
        }
        break;
      case 8:
        *piVar16 = local_84 * param_2 + uVar23;
        bVar29 = false;
      }
      local_a8 = uVar23 + 1;
      uVar20 = (ulonglong)local_a8;
      local_80 = local_80 + 1;
    } while (local_80 < (int)uVar14);
  }
  if (*(SMABasCamPool **)(this + 0x40) == (SMABasCamPool *)0x0) {
    pvVar10 = (void *)mem_Malloc(_Var9);
  }
  else {
    pvVar10 = SMABasCamPool::Alloc(*(SMABasCamPool **)(this + 0x40),_Var9);
  }
  *(void **)(this + 0x50) = pvVar10;
  *(__uint64 *)(this + 0x60) = *(longlong *)(this + 0x60) + _Var9;
  if (0 < (int)uVar14) {
    uVar20 = (ulonglong)uVar14;
    uVar21 = uVar18;
    do {
      pme_thrAtomicCounter::operator=
                ((pme_thrAtomicCounter *)(*(longlong *)(this + 0x50) + uVar21),0);
      uVar21 = uVar21 + 4;
      uVar20 = uVar20 - 1;
    } while (uVar20 != 0);
  }
  if (0 < (longlong)uVar30) {
    do {
      pme_thrAtomicCounter::Increment
                ((pme_thrAtomicCounter *)
                 (*(longlong *)(this + 0x50) +
                 (longlong)*(int *)(*(longlong *)(this + 0x18) + uVar18 * 4) * 4),1);
      uVar18 = uVar18 + 1;
    } while ((longlong)uVar18 < (longlong)uVar30);
  }
  return this;
}



// ===== 0x18001b050  SMAEqsPmeDenseSched::Base =====

/* public: int __cdecl SMAEqsPmeDenseSched::Base(int)const __ptr64 */

int __thiscall SMAEqsPmeDenseSched::Base(SMAEqsPmeDenseSched *this,int param_1)

{
                    /* 0x1b050  881  ?Base@SMAEqsPmeDenseSched@@QEBAHH@Z
                       0x1b050  882  ?Base@SMAEqsPmeDenseSchedUnsymm@@QEBAHH@Z
                       0x1b050  1188  ?CurrentSubstr@SMAEqsPmeSmpFullRecoveryManager@@QEBAHH@Z */
  return *(int *)(*(longlong *)(this + 0x30) + (longlong)param_1 * 4);
}



// ===== 0x18001b060  SMAEqsPmeDenseSched::Col =====

/* public: int __cdecl SMAEqsPmeDenseSched::Col(int)const __ptr64 */

int __thiscall SMAEqsPmeDenseSched::Col(SMAEqsPmeDenseSched *this,int param_1)

{
                    /* 0x1b060  938  ?Col@SMAEqsPmeDenseSched@@QEBAHH@Z
                       0x1b060  939  ?Col@SMAEqsPmeDenseSchedUnsymm@@QEBAHH@Z */
  return *(int *)(*(longlong *)(this + 0x28) + (longlong)param_1 * 4);
}



// ===== 0x18001b070  SMAEqsPmeDenseSched::Decrement =====

/* public: void __cdecl SMAEqsPmeDenseSched::Decrement(int) __ptr64 */

void __thiscall SMAEqsPmeDenseSched::Decrement(SMAEqsPmeDenseSched *this,int param_1)

{
  int iVar1;
  longlong lVar2;
  int iVar3;
  longlong lVar4;
  
                    /* 0x1b070  1210  ?Decrement@SMAEqsPmeDenseSched@@QEAAXH@Z
                       0x1b070  1211  ?Decrement@SMAEqsPmeDenseSchedUnsymm@@QEAAXH@Z */
  iVar1 = *(int *)(*(longlong *)(this + 0x10) + (longlong)param_1 * 4);
  lVar2 = *(longlong *)(this + 0x18);
  iVar3 = *(int *)(*(longlong *)(this + 0x10) + (longlong)param_1 * 4 + 4) - iVar1;
  if (0 < iVar3) {
    lVar4 = 0;
    do {
      pme_thrAtomicCounter::Decrement
                ((pme_thrAtomicCounter *)
                 (*(longlong *)(this + 0x50) +
                 (longlong)*(int *)(lVar2 + (longlong)iVar1 * 4 + lVar4 * 4) * 4),1);
      lVar4 = lVar4 + 1;
    } while (lVar4 < iVar3);
  }
  return;
}



// ===== 0x18001b100  SMAEqsPmeDenseSched::GotWork =====

/* public: bool __cdecl SMAEqsPmeDenseSched::GotWork(int) __ptr64 */

bool __thiscall SMAEqsPmeDenseSched::GotWork(SMAEqsPmeDenseSched *this,int param_1)

{
  int iVar1;
  
                    /* 0x1b100  1623  ?GotWork@SMAEqsPmeDenseSched@@QEAA_NH@Z
                       0x1b100  1624  ?GotWork@SMAEqsPmeDenseSchedUnsymm@@QEAA_NH@Z */
  iVar1 = pme_thrAtomicCounter::Increment((pme_thrAtomicCounter *)(this + 0x48),1);
  if (iVar1 + 1 <= *(int *)this) {
    pme_thrAtomicCounter::WaitForValue
              ((pme_thrAtomicCounter *)(*(longlong *)(this + 0x50) + (longlong)iVar1 * 4),0);
    *(int *)(*(longlong *)(this + 0x38) + (longlong)param_1 * 4) = iVar1;
    return true;
  }
  return false;
}



// ===== 0x18001b180  SMAEqsPmeDenseSched::Item =====

/* public: int __cdecl SMAEqsPmeDenseSched::Item(int)const __ptr64 */

int __thiscall SMAEqsPmeDenseSched::Item(SMAEqsPmeDenseSched *this,int param_1)

{
                    /* 0x1b180  1737  ?Item@SMAEqsPmeDenseSched@@QEBAHH@Z
                       0x1b180  1738  ?Item@SMAEqsPmeDenseSchedUnsymm@@QEBAHH@Z */
  return *(int *)(*(longlong *)(this + 0x38) + (longlong)param_1 * 4);
}



// ===== 0x18001ba20  SMAEqsPmeDenseSched::Type =====

/* public: int __cdecl SMAEqsPmeDenseSched::Type(int)const __ptr64 */

int __thiscall SMAEqsPmeDenseSched::Type(SMAEqsPmeDenseSched *this,int param_1)

{
                    /* 0x1ba20  2770  ?Type@SMAEqsPmeDenseSched@@QEBAHH@Z
                       0x1ba20  2771  ?Type@SMAEqsPmeDenseSchedUnsymm@@QEBAHH@Z */
  return (int)*(char *)(*(longlong *)(this + 8) + (longlong)param_1);
}

