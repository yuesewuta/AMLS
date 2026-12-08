
int * hstepe(undefined1 *param_1,longlong param_2,ulonglong param_3,int *param_4,int *param_5,
            undefined4 *param_6,undefined4 *param_7,int *param_8,int *param_9,uint *param_10)

{
  double dVar1;
  undefined8 uVar2;
  double dVar3;
  int iVar4;
  bool bVar5;
  int *piVar6;
  undefined1 *puVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;
  int *piVar11;
  int iVar12;
  undefined *puVar13;
  uint uVar14;
  longlong lVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined8 local_218;
  undefined8 local_210;
  undefined4 *local_1f8;
  undefined *local_1f0;
  undefined8 local_1c8;
  undefined8 local_1c0;
  int *local_1b8;
  undefined1 *local_1b0;
  undefined8 local_1a8;
  uint local_1a0 [2];
  undefined8 local_198;
  undefined8 local_190;
  double local_188;
  double local_180;
  double local_178;
  undefined8 local_170 [6];
  undefined8 local_140 [9];
  undefined8 local_f8;
  undefined8 local_f0;
  undefined4 local_e8 [2];
  double local_e0;
  double local_d8;
  double local_d0;
  double local_c8;
  uint local_c0 [2];
  uint local_b8 [2];
  undefined4 local_b0 [2];
  undefined4 local_a8 [2];
  undefined4 local_a0 [2];
  undefined4 local_98 [2];
  undefined4 local_90 [2];
  int local_88 [2];
  undefined4 local_80;
  undefined4 local_7c [9];
  int local_58;
  int local_54;
  undefined4 local_50;
  undefined4 local_4c;
  int local_40 [2];
  
                    /* 0x106c50  8122  hstepe */
  piVar11 = (int *)&local_218;
  local_1b0 = param_1;
  piVar6 = (int *)shr_getwritereq(local_40);
  if (local_40[0] == 0) {
    return piVar6;
  }
  local_98[0] = *param_6;
  local_1f8 = local_98;
  uVar10 = *param_7;
  local_140[0] = 0;
  local_1f0 = &DAT_180637688;
  for_write_seq_fmt(local_140,uVar10,0x1208384ff00,&DAT_1804b47e0);
  local_140[0] = 0;
  if (*param_5 == 0x2a) {
    puVar13 = &DAT_1804b47ec;
    local_1f0 = &DAT_180637638;
  }
  else {
    puVar13 = &DAT_1804b47e8;
    local_1f0 = &DAT_1806375e8;
  }
  local_1f8 = (undefined4 *)0x0;
  for_write_seq_fmt(local_140,uVar10,0x1208384ff00,puVar13);
  local_50 = 10;
  local_4c = 1;
  hstepu(param_3 + 0x28,&local_50,&local_4c,param_7);
  lVar15 = (longlong)*param_4;
  iVar12 = *param_9;
  dVar1 = *(double *)(param_3 + lVar15 * 8);
  if (iVar12 == 0) {
    uVar10 = *param_7;
    uVar16 = 0xcf7920e3;
    uVar17 = 0xc76812f9;
    local_140[0] = 0;
    local_1f8 = (undefined4 *)0x0;
    local_1f0 = &DAT_18063700c;
    for_write_seq_fmt(local_140,uVar10,0x1208384ff00,&DAT_1804b4850);
  }
  else {
    uVar2 = *(undefined8 *)(param_3 + 0x28 + lVar15 * 8);
    uVar16 = (undefined4)uVar2;
    uVar17 = (undefined4)((ulonglong)uVar2 >> 0x20);
    local_140[0] = 0;
    uVar10 = *param_7;
    if (iVar12 == 3) {
      local_1f8 = (undefined4 *)0x0;
      local_1f0 = &DAT_180636de8;
      for_write_seq_fmt(local_140,uVar10,0x1208384ff00,&DAT_1804b47f0);
      local_140[0] = 0;
      local_1f8 = (undefined4 *)0x0;
      local_1f0 = &DAT_1806369c0;
      for_write_seq_fmt(local_140,uVar10,0x1208384ff00,&DAT_1804b47f4);
      iVar4 = *(int *)(param_2 + 0x50 + lVar15 * 8);
      if (iVar4 == 3) {
        local_140[0] = 0;
        local_1f8 = (undefined4 *)0x0;
        local_1f0 = &DAT_180636a60;
        for_write_seq_fmt(local_140,uVar10,0x1208384ff00,&DAT_1804b48b0);
        local_140[0] = 0;
        local_1f8 = (undefined4 *)0x0;
        local_1f0 = &DAT_180636b30;
        for_write_seq_fmt(local_140,uVar10,0x1208384ff00,&DAT_1804b48b4);
        piVar11 = (int *)&local_218;
        if (*(int *)(param_2 + 200 + lVar15 * 8) != 0) {
          local_140[0] = 0;
          local_1f8 = (undefined4 *)0x0;
          local_1f0 = &DAT_180636a14;
          for_write_seq_fmt(local_140,uVar10,0x1208384ff00,&DAT_1804b48b8);
          piVar11 = (int *)&local_218;
        }
      }
      else {
        piVar11 = (int *)&local_218;
        if (iVar4 == 0) {
          local_140[0] = 0;
          local_1f8 = (undefined4 *)0x0;
          local_1f0 = &DAT_180636a60;
          for_write_seq_fmt(local_140,uVar10,0x1208384ff00,&DAT_1804b47f8);
          piVar11 = (int *)&local_218;
        }
      }
    }
    else {
      local_1f8 = (undefined4 *)0x0;
      local_1f0 = &DAT_180636fbc;
      for_write_seq_fmt(local_140,uVar10,0x1208384ff00,&DAT_1804b47fc);
      if (iVar12 == 2) {
        local_140[0] = 0;
        local_1f8 = (undefined4 *)0x0;
        local_1f0 = &DAT_1806369c0;
        for_write_seq_fmt(local_140,uVar10,0x1208384ff00,&DAT_1804b4800);
      }
      iVar4 = *(int *)(param_2 + 0x50 + lVar15 * 8);
      if (iVar4 == 1) {
        local_140[0] = 0;
        local_1f8 = (undefined4 *)0x0;
        local_1f0 = &DAT_180636acc;
        for_write_seq_fmt(local_140,uVar10,0x1208384ff00,&DAT_1804b48c0);
      }
      else if (iVar4 == 0) {
        local_140[0] = 0;
        local_1f8 = (undefined4 *)0x0;
        local_1f0 = &DAT_180636a60;
        for_write_seq_fmt(local_140,uVar10,0x1208384ff00,&DAT_1804b4804);
      }
      piVar11 = (int *)&local_218;
      if (DAT_18067cda8 != 0) {
        local_140[0] = 0;
        local_1f8 = (undefined4 *)0x0;
        local_1f0 = &DAT_180636f84;
        for_write_seq_fmt(local_140,uVar10,0x1208384ff00,&DAT_1804b4808);
        puVar7 = local_1b0;
        uVar9 = 0;
        uVar14 = 0;
        bVar5 = false;
        local_1a0[0] = 0;
        iVar12 = 1;
        local_58 = DAT_18067e1b8;
        local_1c8 = param_2;
        local_1c0 = param_3;
        local_1b8 = param_4;
        do {
          piVar11 = (int *)&local_218;
          param_2 = local_1c8;
          param_3 = local_1c0;
          piVar6 = local_1b8;
          if (DAT_18067e1bc <= local_58) goto LAB_1801070e7;
          local_80 = 0;
          local_7c[0] = 0x70;
          local_1f8 = local_7c;
          smaancadb_dbsl(puVar7,&local_80,param_10,&local_58);
          if (param_10[2] == 0x99) {
            uVar14 = param_10[6];
            local_1a0[0] = param_10[8];
            uVar9 = param_10[4];
            if (uVar14 == 0x7fffffff) {
              uVar14 = 0;
            }
            bVar5 = true;
          }
          uVar8 = (int)*param_10 >> 0x1f;
          local_54 = (*param_10 ^ uVar8) - uVar8;
          local_58 = adb_mdb_nextid(&local_58);
          piVar6 = local_1b8;
          param_3 = local_1c0;
          param_2 = local_1c8;
          iVar12 = iVar12 + 1;
        } while (iVar12 < 0x5f5e101);
        local_1a8 = &local_1f8;
        local_1b0 = (undefined1 *)&local_218;
        memmove(local_1a8,"SYSTEM ERROR IN HSTEPE - LOOP 150 LIMIT EXCEEDED",0x30);
        local_1b8 = (int *)0x0;
        local_218 = 0x30;
        local_210 = 1;
        local_1c8 = 0;
        local_1c0 = local_1c0 & 0xffffffff00000000;
        shr_errxit(local_1a8,&local_1c8,&local_1b8,&DAT_1804b4930,(longlong)&local_1c8 + 4,
                   &local_1c0);
        piVar11 = (int *)local_1b0;
LAB_1801070e7:
        if (!bVar5) {
          uVar14 = DAT_18067cda8 & 0x80000001;
          if ((int)uVar14 < 0) {
            uVar14 = (uVar14 - 1 | 0xfffffffe) + 1;
          }
          if (uVar14 == 0) {
            uVar14 = (int)DAT_18067cda8 / 2;
          }
          else {
            uVar14 = (int)((DAT_18067cda8 - 1) - ((int)(DAT_18067cda8 - 1) >> 0x1f)) >> 1;
          }
        }
        uVar10 = *param_7;
        local_140[0] = 0;
        local_c0[0] = uVar9;
        *(uint **)((longlong)piVar11 + 0x20) = local_c0;
        *(undefined **)((longlong)piVar11 + 0x28) = &DAT_180636f2c;
        *(undefined8 *)((longlong)piVar11 + -8) = 0x180107175;
        for_write_seq_fmt(local_140,uVar10,0x1208384ff00,&DAT_1804b4840);
        local_140[0] = 0;
        local_b8[0] = uVar14;
        *(uint **)((longlong)piVar11 + 0x20) = local_b8;
        *(undefined **)((longlong)piVar11 + 0x28) = &DAT_180636ed4;
        *(undefined8 *)((longlong)piVar11 + -8) = 0x1801071b4;
        for_write_seq_fmt(local_140,uVar10,0x1208384ff00,&DAT_1804b4848);
        if (local_1a0[0] == 1) {
          local_140[0] = 0;
          *(undefined8 *)((longlong)piVar11 + 0x20) = 0;
          *(undefined **)((longlong)piVar11 + 0x28) = &DAT_180636e90;
          *(undefined8 *)((longlong)piVar11 + -8) = 0x180107762;
          for_write_seq_fmt(local_140,uVar10,0x1208384ff00,&DAT_1804b48bc);
          lVar15 = (longlong)*piVar6;
          iVar12 = *param_9;
        }
        else {
          lVar15 = (longlong)*piVar6;
          iVar12 = *param_9;
        }
      }
    }
  }
  if (*(int *)(param_2 + 0x78 + lVar15 * 8) == 1) {
    local_140[0] = 0;
    piVar11[8] = 0;
    piVar11[9] = 0;
    *(undefined **)(piVar11 + 10) = &DAT_180637550;
    piVar11[-2] = -0x7fef84d5;
    piVar11[-1] = 1;
    for_write_seq_fmt(local_140,uVar10,0x1208384ff00,&DAT_1804b4908);
  }
  else {
    local_a0[0] = *(undefined4 *)(param_2 + -8 + lVar15 * 8);
    local_140[0] = 0;
    *(undefined4 **)(piVar11 + 8) = local_a0;
    *(undefined **)(piVar11 + 10) = &DAT_1806375a0;
    piVar11[-2] = -0x7fef8d9b;
    piVar11[-1] = 1;
    for_write_seq_fmt(local_140,uVar10,0x1208384ff00,&DAT_1804b4854);
  }
  iVar4 = *param_5;
  if (dVar1 <= 1e+19) {
    if (iVar4 == 0x29) {
      local_140[0] = 0;
      local_d0 = dVar1;
      *(double **)(piVar11 + 8) = &local_d0;
      *(undefined **)(piVar11 + 10) = &DAT_1806374f4;
      piVar11[-2] = -0x7fef8d37;
      piVar11[-1] = 1;
      for_write_seq_fmt(local_140,uVar10,0x1208384ff00,&DAT_1804b485c);
    }
    else if (iVar4 == 0x2a) {
      local_140[0] = 0;
      local_c8 = dVar1;
      *(double **)(piVar11 + 8) = &local_c8;
      *(undefined **)(piVar11 + 10) = &DAT_180637498;
      piVar11[-2] = -0x7fef8cee;
      piVar11[-1] = 1;
      for_write_seq_fmt(local_140,uVar10,0x1208384ff00,&DAT_1804b4864);
    }
  }
  if (iVar12 == 0) {
    local_b0[0] = *(undefined4 *)(param_2 + 8 + lVar15 * 8);
    local_140[0] = 0;
    *(undefined4 **)(piVar11 + 8) = local_b0;
    *(undefined **)(piVar11 + 10) = &DAT_180637448;
    piVar11[-2] = -0x7fef8bc7;
    piVar11[-1] = 1;
    for_write_seq_fmt(local_140,uVar10,0x1208384ff00,&DAT_1804b487c);
    local_90[0] = *(undefined4 *)(param_2 + 0x10 + lVar15 * 8);
    local_140[0] = 0;
    *(undefined4 **)(piVar11 + 8) = local_90;
    *(undefined **)(piVar11 + 10) = &DAT_1806373f8;
    piVar11[-2] = -0x7fef8b80;
    piVar11[-1] = 1;
    for_write_seq_fmt(local_140,uVar10,0x1208384ff00,&DAT_1804b4884);
LAB_180107480:
    puVar7 = (undefined1 *)(param_3 + lVar15 * 8);
    dVar3 = *(double *)(puVar7 + 0x18);
    if (dVar3 == 0.0) goto LAB_1801073d9;
    if (iVar4 != 0x29) {
      if (iVar4 != 0x2a) goto LAB_18010764f;
      local_140[0] = 0;
      local_178 = dVar3;
      *(double **)(piVar11 + 8) = &local_178;
      *(undefined **)(piVar11 + 10) = &DAT_18063733c;
      piVar11[-2] = -0x7fef89f6;
      piVar11[-1] = 1;
      for_write_seq_fmt(local_140,uVar10,0x1208384ff00,&DAT_1804b48a4);
      goto LAB_18010760a;
    }
    *(double **)(piVar11 + 8) = &local_180;
    *(undefined **)(piVar11 + 10) = &DAT_180637398;
    local_140[0] = 0;
    local_1b0 = puVar7;
    local_180 = dVar3;
    piVar11[-2] = -0x7fef8b1a;
    piVar11[-1] = 1;
    for_write_seq_fmt(local_140,uVar10,0x1208384ff00,&DAT_1804b488c);
    puVar7 = local_1b0;
LAB_1801074ea:
    local_1b0 = puVar7;
    if (*(int *)(param_2 + 0x30 + lVar15 * 8) == 0) {
      piVar11[8] = 0;
      piVar11[9] = 0;
      *(undefined **)(piVar11 + 10) = &DAT_180637060;
      local_140[0] = 0;
      piVar11[-2] = -0x7fef8ad4;
      piVar11[-1] = 1;
      for_write_seq_fmt(local_140,uVar10,0x1208384ff00,&DAT_1804b4894);
    }
    else {
      piVar11[8] = 0;
      piVar11[9] = 0;
      *(undefined **)(piVar11 + 10) = &DAT_1806370fc;
      local_140[0] = 0;
      piVar11[-2] = -0x7fef8a98;
      piVar11[-1] = 1;
      for_write_seq_fmt(local_140,uVar10,0x1208384ff00,&DAT_1804b4898);
    }
    if (*(double *)(local_1b0 + 0x40) != -1.0) {
      local_140[0] = 0;
      local_188 = *(double *)(local_1b0 + 0x40);
      *(double **)(piVar11 + 8) = &local_188;
      *(undefined **)(piVar11 + 10) = &DAT_180636e34;
      piVar11[-2] = -0x7fef8a42;
      piVar11[-1] = 1;
      for_write_seq_fmt(local_140,uVar10,0x1208384ff00,&DAT_1804b489c);
    }
  }
  else {
    if (iVar4 == 0x29) {
      if (-1e+18 <= (double)CONCAT44(uVar17,uVar16) && (double)CONCAT44(uVar17,uVar16) != -1e+18) {
        local_140[0] = 0;
        local_190 = CONCAT44(uVar17,uVar16);
        *(undefined8 **)(piVar11 + 8) = &local_190;
        *(undefined **)(piVar11 + 10) = &DAT_1806371d4;
        piVar11[-2] = -0x7fef879a;
        piVar11[-1] = 1;
        for_write_seq_fmt(local_140,uVar10,0x1208384ff00,&DAT_1804b48cc);
      }
    }
    else if ((iVar4 == 0x2a) &&
            (-1e+36 <= (double)CONCAT44(uVar17,uVar16) && (double)CONCAT44(uVar17,uVar16) != -1e+36)
            ) {
      local_140[0] = 0;
      local_198 = CONCAT44(uVar17,uVar16);
      *(undefined8 **)(piVar11 + 8) = &local_198;
      *(undefined **)(piVar11 + 10) = &DAT_180637178;
      piVar11[-2] = -0x7fef87ec;
      piVar11[-1] = 1;
      for_write_seq_fmt(local_140,uVar10,0x1208384ff00,&DAT_1804b48c4);
    }
    if (iVar12 - 1U < 2) {
      local_a8[0] = *(undefined4 *)(param_2 + 8 + lVar15 * 8);
      local_140[0] = 0;
      *(undefined4 **)(piVar11 + 8) = local_a8;
      *(undefined **)(piVar11 + 10) = &DAT_180637280;
      piVar11[-2] = -0x7fef8c7d;
      piVar11[-1] = 1;
      for_write_seq_fmt(local_140,uVar10,0x1208384ff00,&DAT_1804b486c);
      local_88[0] = *(int *)(param_2 + 0x10 + lVar15 * 8) - *(int *)(param_2 + -8 + lVar15 * 8);
      local_140[0] = 0;
      *(int **)(piVar11 + 8) = local_88;
      *(undefined **)(piVar11 + 10) = &DAT_180637230;
      piVar11[-2] = -0x7fef8c31;
      piVar11[-1] = 1;
      for_write_seq_fmt(local_140,uVar10,0x1208384ff00,&DAT_1804b4874);
    }
    if (iVar12 < 3) goto LAB_180107480;
LAB_1801073d9:
    if (iVar4 == 0x29) {
      puVar7 = (undefined1 *)(param_3 + lVar15 * 8);
      goto LAB_1801074ea;
    }
    if (iVar4 == 0x2a) {
LAB_18010760a:
      if (*(int *)(param_2 + 0x20 + lVar15 * 8) != 0) {
        local_140[0] = 0;
        piVar11[8] = 0;
        piVar11[9] = 0;
        *(undefined **)(piVar11 + 10) = &DAT_1806372d4;
        piVar11[-2] = -0x7fef89bb;
        piVar11[-1] = 1;
        for_write_seq_fmt(local_140,uVar10,0x1208384ff00,&DAT_1804b48ac);
      }
    }
  }
  if (iVar12 == 3) {
    local_170[0] = *(undefined8 *)(param_3 + 0x98 + lVar15 * 8);
    local_140[0] = 0;
    *(undefined8 **)(piVar11 + 8) = local_170;
    *(undefined **)(piVar11 + 10) = &DAT_180636d8c;
    piVar11[-2] = -0x7fef86bb;
    piVar11[-1] = 1;
    for_write_seq_fmt(local_140,uVar10,0x1208384ff00,&DAT_1804b48d4);
    local_f8 = *(undefined8 *)(param_3 + 0xa0 + lVar15 * 8);
    local_140[0] = 0;
    *(undefined8 **)(piVar11 + 8) = &local_f8;
    *(undefined **)(piVar11 + 10) = &DAT_180636d30;
    piVar11[-2] = -0x7fef8672;
    piVar11[-1] = 1;
    for_write_seq_fmt(local_140,uVar10,0x1208384ff00,&DAT_1804b48dc);
    local_f0 = *(undefined8 *)(param_3 + 0xa8 + lVar15 * 8);
    local_140[0] = 0;
    *(undefined8 **)(piVar11 + 8) = &local_f0;
    *(undefined **)(piVar11 + 10) = &DAT_180636cd4;
    piVar11[-2] = -0x7fef8629;
    piVar11[-1] = 1;
    for_write_seq_fmt(local_140,uVar10,0x1208384ff00,&DAT_1804b48e4);
    local_e8[0] = *(undefined4 *)(param_2 + 0xb0 + lVar15 * 8);
    local_140[0] = 0;
    *(undefined4 **)(piVar11 + 8) = local_e8;
    *(undefined **)(piVar11 + 10) = &DAT_180636c84;
    piVar11[-2] = -0x7fef85e0;
    piVar11[-1] = 1;
    for_write_seq_fmt(local_140,uVar10,0x1208384ff00,&DAT_1804b48ec);
    dVar3 = *(double *)(param_3 + 0xc0 + lVar15 * 8);
    local_140[0] = 0;
    local_e0 = dVar3;
    *(double **)(piVar11 + 8) = &local_e0;
    *(undefined **)(piVar11 + 10) = &DAT_180636bdc;
    piVar11[-2] = -0x7fef8595;
    piVar11[-1] = 1;
    for_write_seq_fmt(local_140,uVar10,0x1208384ff00,&DAT_1804b48f4);
    local_d8 = dVar3 * dVar1;
    local_140[0] = 0;
    *(double **)(piVar11 + 8) = &local_d8;
    *(undefined **)(piVar11 + 10) = &DAT_180636b78;
    piVar11[-2] = -0x7fef854f;
    piVar11[-1] = 1;
    for_write_seq_fmt(local_140,uVar10,0x1208384ff00,&DAT_1804b48fc);
    if (*(int *)(param_2 + 0x90 + lVar15 * 8) != 0) {
      local_140[0] = 0;
      piVar11[8] = 0;
      piVar11[9] = 0;
      *(undefined **)(piVar11 + 10) = &DAT_180636c38;
      piVar11[-2] = -0x7fef850d;
      piVar11[-1] = 1;
      for_write_seq_fmt(local_140,uVar10,0x1208384ff00,&DAT_1804b4904);
    }
  }
LAB_18010764f:
  if (*param_8 == 1) {
    piVar11[-0x1a] = -0x7fef8766;
    piVar11[-0x19] = 1;
    memmove(piVar11 + -4,
            "EIGENVALUE ANALYSIS REQUESTED WITH NON-SYMMETRIC MATRIX.  ONLY SYMMETRIC MATRICES ARE ALLOWED"
            ,0x5d);
    local_1c0 = CONCAT44(0xfffffffe,(undefined4)local_1c0);
    local_1b0 = (undefined1 *)0x0;
    local_1a8 = (undefined4 **)0x0;
    local_1a0[0] = 0;
    *(undefined **)(piVar11 + -0x10) = &DAT_1804b4934;
    *(longlong *)(piVar11 + -0xe) = (longlong)&local_1a8 + 4;
    *(uint **)(piVar11 + -0xc) = local_1a0;
    piVar11[-10] = 0x5d;
    piVar11[-9] = 0;
    piVar11[-8] = 1;
    piVar11[-7] = 0;
    piVar11[-0x1a] = -0x7fef870c;
    piVar11[-0x19] = 1;
    abqerr1((longlong)&local_1c0 + 4,piVar11 + -4);
    param_8 = piVar11;
  }
  return param_8;
}

