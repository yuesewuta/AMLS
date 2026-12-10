
/* public: void __cdecl SMAEqsPmeSmpBlockData::CreateReductionOffsets(void) __ptr64 */

void __thiscall SMAEqsPmeSmpBlockData::CreateReductionOffsets(SMAEqsPmeSmpBlockData *this)

{
  undefined1 auVar1 [16];
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  __uint64 _Var10;
  void *pvVar11;
  int *piVar12;
  longlong lVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  longlong lVar17;
  int iVar18;
  int *piVar19;
  ulonglong uVar20;
  uint uVar21;
  int iVar22;
  int local_res8;
  int local_res10;
  int local_res18;
  int local_res20;
  int local_c8;
  int local_c4;
  int local_c0;
  int local_bc;
  int local_b8;
  int local_b4;
  int local_b0;
  int local_ac;
  int local_a8;
  int local_a4;
  int local_a0;
  int local_9c;
  int local_98;
  int local_94;
  int local_90;
  int local_8c;
  int local_88;
  int local_84;
  int local_80;
  int local_7c;
  int local_74;
  int local_70;
  longlong local_58;
  longlong local_50;
  
                    /* 0x75af0  1155  ?CreateReductionOffsets@SMAEqsPmeSmpBlockData@@QEAAXXZ */
  auVar1._8_8_ = 0;
  auVar1._0_8_ = (longlong)*(int *)(this + 0x218);
  _Var10 = SUB168(ZEXT816(0x68) * auVar1,0);
  if (SUB168(ZEXT816(0x68) * auVar1,8) != 0) {
    _Var10 = 0xffffffffffffffff;
  }
  pvVar11 = mem_OperatorNewThrow(_Var10);
  *(void **)(this + 0x1f0) = pvVar11;
  local_74 = 0;
  local_res10 = 0;
  local_c8 = 0;
  local_res20 = 0;
  local_c4 = 0;
  local_c0 = 0;
  local_bc = 0;
  local_b8 = 0;
  local_b4 = 0;
  local_b0 = 0;
  local_res8 = 0;
  local_84 = 0;
  local_80 = 0;
  local_res18 = 0;
  local_7c = 0;
  local_ac = 0;
  local_a8 = 0;
  local_a4 = 0;
  local_a0 = 0;
  local_9c = 0;
  local_98 = 0;
  local_94 = 0;
  local_90 = 0;
  local_8c = 0;
  local_88 = 0;
  local_70 = 0;
  iVar22 = 0;
  iVar14 = 0;
  if (0 < *(int *)(this + 0x218)) {
    lVar17 = *(longlong *)(this + 0x228);
    local_50 = 0;
    local_58 = 0;
    do {
      iVar22 = *(int *)(this + 0x21c);
      iVar14 = *(int *)(local_50 + 0x34 + lVar17);
      piVar12 = *(int **)(local_50 + 0x70 + lVar17);
      iVar2 = (iVar22 + -1 + iVar14) / iVar22;
      iVar3 = (iVar22 + -1 + *(int *)(local_50 + 0x38 + lVar17)) / iVar22;
      iVar4 = (iVar22 + -1 + *(int *)(local_50 + 0x3c + lVar17)) / iVar22;
      iVar5 = (iVar22 + -1 + *(int *)(local_50 + 0x4c + lVar17)) / iVar22;
      iVar6 = 0;
      if (*(char *)(local_50 + lVar17) != '\0') {
        iVar6 = iVar14;
      }
      iVar7 = 0;
      if (*(char *)(local_50 + 1 + lVar17) != '\0') {
        iVar7 = iVar14;
      }
      uVar21 = *(int *)(local_50 + 100 + lVar17) - 1;
      if (0 < (int)uVar21) {
        uVar20 = (ulonglong)uVar21;
        piVar19 = piVar12;
        iVar18 = iVar6;
        iVar16 = iVar7;
        do {
          iVar6 = *piVar19;
          piVar19 = piVar19 + 1;
          lVar13 = (longlong)iVar6 * 0xa8;
          iVar7 = *(int *)(lVar13 + 0x34 + lVar17);
          iVar14 = iVar14 + iVar7;
          iVar6 = iVar7 + iVar18;
          if (*(char *)(lVar13 + lVar17) == '\0') {
            iVar6 = iVar18;
          }
          iVar7 = iVar7 + iVar16;
          if (*(char *)(lVar13 + 1 + lVar17) == '\0') {
            iVar7 = iVar16;
          }
          uVar20 = uVar20 - 1;
          iVar18 = iVar6;
          iVar16 = iVar7;
        } while (uVar20 != 0);
      }
      iVar15 = 0;
      iVar18 = iVar15;
      iVar16 = iVar15;
      if (0 < (int)uVar21) {
        uVar20 = (ulonglong)uVar21;
        iVar16 = 0;
        iVar15 = 0;
        iVar18 = 0;
        do {
          iVar9 = *piVar12;
          piVar12 = piVar12 + 1;
          lVar13 = (longlong)iVar9 * 0xa8;
          iVar8 = (*(int *)(lVar13 + 0x34 + lVar17) + -1 + iVar22) / iVar22;
          iVar15 = iVar15 + iVar8;
          iVar9 = iVar18 + iVar8;
          if (*(char *)(lVar13 + lVar17) == '\0') {
            iVar9 = iVar18;
          }
          iVar18 = iVar9;
          iVar9 = iVar8 + iVar16;
          if (*(char *)(lVar13 + 1 + lVar17) == '\0') {
            iVar9 = iVar16;
          }
          iVar16 = iVar9;
          uVar20 = uVar20 - 1;
        } while (uVar20 != 0);
      }
      lVar17 = *(longlong *)(this + 0x1f0);
      *(int *)(local_58 + 4 + lVar17) = local_c8;
      *(int *)(local_58 + 8 + lVar17) = local_res20;
      *(int *)(local_58 + 0xc + lVar17) = local_c4;
      *(int *)(local_58 + 0x10 + lVar17) = local_c0;
      *(int *)(local_58 + 0x14 + lVar17) = local_bc;
      *(int *)(local_58 + 0x18 + lVar17) = local_res10;
      *(int *)(local_58 + 0x1c + lVar17) = local_b8;
      *(int *)(local_58 + 0x20 + lVar17) = local_b4;
      *(int *)(local_58 + 0x24 + lVar17) = local_b0;
      *(int *)(local_58 + 0x28 + lVar17) = local_res8;
      *(int *)(local_58 + 0x34 + lVar17) = local_res18;
      *(int *)(local_58 + 0x3c + lVar17) = local_ac;
      *(int *)(local_58 + 0x40 + lVar17) = local_a8;
      *(int *)(local_58 + 0x44 + lVar17) = local_a4;
      *(int *)(local_58 + 0x48 + lVar17) = local_a0;
      *(int *)(local_58 + 0x4c + lVar17) = local_9c;
      *(int *)(local_58 + 0x50 + lVar17) = local_98;
      *(int *)(local_58 + 0x54 + lVar17) = local_94;
      *(int *)(local_58 + 0x58 + lVar17) = local_90;
      *(int *)(local_58 + 0x60 + lVar17) = local_8c;
      *(int *)(local_58 + lVar17) = local_74;
      *(int *)(local_58 + 100 + lVar17) = local_88;
      *(int *)(local_58 + 0x2c + lVar17) = local_84;
      *(int *)(local_58 + 0x30 + lVar17) = local_80;
      *(int *)(local_58 + 0x38 + lVar17) = local_7c;
      local_res10 = local_res10 + iVar2 * iVar2;
      local_res8 = local_res8 + iVar15 * iVar2;
      iVar15 = ((iVar2 + 1) * iVar2) / 2;
      local_74 = local_74 + iVar15;
      iVar8 = iVar3 * iVar2;
      local_c4 = local_c4 + iVar8;
      local_ac = local_ac + iVar8;
      iVar9 = ((iVar3 + 1) * iVar3) / 2;
      local_b8 = local_b8 + iVar9;
      local_a0 = local_a0 + ((iVar22 + -1 + iVar14) / iVar22) * iVar3;
      local_90 = local_90 + iVar4 * iVar3;
      local_94 = local_94 + iVar4 * iVar2;
      lVar17 = *(longlong *)(this + 0x228);
      local_88 = local_88 + iVar5 * iVar3;
      local_8c = local_8c + iVar5 * iVar2;
      if (*(char *)(local_50 + lVar17) != '\0') {
        local_c8 = local_c8 + iVar15;
        local_c0 = local_c0 + iVar8;
        local_b4 = local_b4 + iVar9;
        local_a8 = local_a8 + iVar8;
        local_84 = local_84 + iVar18 * iVar2;
        local_9c = local_9c + ((iVar22 + -1 + iVar6) / iVar22) * iVar3;
        local_res18 = local_res18 + iVar15;
      }
      if (*(char *)(local_50 + 1 + lVar17) != '\0') {
        local_res20 = local_res20 + iVar15;
        local_bc = local_bc + iVar8;
        local_b0 = local_b0 + iVar9;
        local_a4 = local_a4 + iVar8;
        local_98 = local_98 + ((iVar22 + -1 + iVar7) / iVar22) * iVar3;
        local_80 = local_80 + iVar16 * iVar2;
        local_7c = local_7c + iVar15;
      }
      local_50 = local_50 + 0xa8;
      local_58 = local_58 + 0x68;
      local_70 = local_70 + 1;
      iVar22 = local_res20;
      iVar14 = local_res18;
    } while (local_70 < *(int *)(this + 0x218));
  }
  piVar12 = mem_OperatorNewThrow(0x68);
  if (piVar12 != (int *)0x0) {
    piVar12[0x17] = 0;
  }
  *(int **)(this + 0x1f8) = piVar12;
  *piVar12 = local_74;
  piVar12[1] = local_c8;
  piVar12[3] = local_c4;
  piVar12[4] = local_c0;
  piVar12[5] = local_bc;
  piVar12[7] = local_b8;
  piVar12[8] = local_b4;
  piVar12[9] = local_b0;
  piVar12[0xf] = local_ac;
  piVar12[0x10] = local_a8;
  piVar12[0x11] = local_a4;
  piVar12[0x12] = local_a0;
  piVar12[0x13] = local_9c;
  piVar12[0x14] = local_98;
  piVar12[0x15] = local_94;
  piVar12[0x16] = local_90;
  piVar12[0x18] = local_8c;
  piVar12[0x19] = local_88;
  piVar12[2] = iVar22;
  piVar12[6] = local_res10;
  piVar12[10] = local_res8;
  piVar12[0xb] = local_84;
  piVar12[0xc] = local_80;
  piVar12[0xd] = iVar14;
  piVar12[0xe] = local_7c;
  *(undefined4 *)(*(longlong *)(this + 0x1f8) + 0x5c) =
       *(undefined4 *)(*(longlong *)(this + 0x1f8) + 0x54);
  if (*(int *)(*(longlong *)(this + 0x210) + 0x840) == 1) {
    lVar13 = (longlong)*(int *)(this + 0x218) * 0x68;
    lVar17 = *(longlong *)(this + 0x1f0);
    iVar22 = *(int *)(lVar13 + -0x40 + lVar17);
    iVar6 = *(int *)(lVar13 + -0x3c + lVar17);
    iVar2 = *(int *)(lVar13 + -0x38 + lVar17);
    iVar3 = *(int *)(lVar13 + -0x34 + lVar17);
    iVar4 = *(int *)(lVar13 + -0x30 + lVar17);
    iVar5 = *(int *)(lVar13 + -0x50 + lVar17);
    piVar12 = mem_OperatorNewThrow(0x18);
    *(int **)(this + 0x200) = piVar12;
    *piVar12 = local_res8 - iVar22;
    piVar12[3] = iVar14 - iVar3;
    piVar12[1] = local_84 - iVar6;
    piVar12[2] = local_80 - iVar2;
    piVar12[4] = local_7c - iVar4;
    piVar12[5] = local_res10 - iVar5;
    lVar17 = (longlong)*(int *)(this + 0x218) * 0x68 + *(longlong *)(this + 0x1f0);
    *(undefined4 *)(lVar17 + -0x14) = *(undefined4 *)(lVar17 + -0x14);
    *(undefined8 *)(lVar17 + -0x68) = 0xffffffffffffffff;
    *(undefined8 *)(lVar17 + -0x60) = 0xffffffffffffffff;
    *(undefined8 *)(lVar17 + -0x58) = 0xffffffffffffffff;
    *(undefined4 *)(lVar17 + -0x50) = *(undefined4 *)(lVar17 + -0x50);
    *(undefined8 *)(lVar17 + -0x4c) = 0xffffffffffffffff;
    *(undefined8 *)(lVar17 + -0x44) = 0xffffffffffffffff;
    *(undefined8 *)(lVar17 + -0x3c) = 0xffffffffffffffff;
    *(undefined8 *)(lVar17 + -0x34) = 0xffffffffffffffff;
    *(undefined8 *)(lVar17 + -0x2c) = 0xffffffffffffffff;
    *(undefined8 *)(lVar17 + -0x24) = 0xffffffffffffffff;
    *(undefined8 *)(lVar17 + -0x1c) = 0xffffffffffffffff;
    *(undefined4 *)(lVar17 + -0x10) = 0xffffffff;
    *(undefined4 *)(lVar17 + -8) = *(undefined4 *)(lVar17 + -8);
    *(undefined4 *)(lVar17 + -4) = *(undefined4 *)(lVar17 + -4);
    *(undefined4 *)((longlong)*(int *)(this + 0x218) * 0x68 + -0xc + *(longlong *)(this + 0x1f0)) =
         0xffffffff;
  }
  else if (*(int *)(*(longlong *)(this + 0x210) + 0x840) == 2) {
    lVar13 = (longlong)*(int *)(this + 0x218) * 0x68;
    lVar17 = *(longlong *)(this + 0x1f0);
    iVar22 = *(int *)(lVar13 + -0x40 + lVar17);
    iVar6 = *(int *)(lVar13 + -0x3c + lVar17);
    iVar2 = *(int *)(lVar13 + -0x38 + lVar17);
    iVar3 = *(int *)(lVar13 + -0x34 + lVar17);
    iVar4 = *(int *)(lVar13 + -0x30 + lVar17);
    iVar5 = *(int *)(lVar13 + -0x50 + lVar17);
    piVar12 = mem_OperatorNewThrow(0x18);
    *(int **)(this + 0x200) = piVar12;
    *piVar12 = local_res8 - iVar22;
    piVar12[3] = iVar14 - iVar3;
    piVar12[1] = local_84 - iVar6;
    piVar12[2] = local_80 - iVar2;
    piVar12[4] = local_7c - iVar4;
    piVar12[5] = local_res10 - iVar5;
  }
  return;
}

