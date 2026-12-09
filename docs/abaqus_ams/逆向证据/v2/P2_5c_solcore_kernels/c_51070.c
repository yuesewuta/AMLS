
/* WARNING: Removing unreachable block (ram,0x00018005123e) */
/* WARNING: Removing unreachable block (ram,0x000180051214) */
/* WARNING: Removing unreachable block (ram,0x0001800511d4) */
/* WARNING: Removing unreachable block (ram,0x0001800510b8) */
/* WARNING: Removing unreachable block (ram,0x000180051089) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180051070(void)

{
  int *piVar1;
  uint *puVar2;
  longlong lVar3;
  uint uVar4;
  uint uVar5;
  undefined8 uVar6;
  bool bVar7;
  int in_EAX;
  int iVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  uint unaff_R12D;
  uint unaff_R14D;
  uint in_XCR0;
  
  piVar1 = (int *)cpuid_basic_info(0);
  bVar7 = false;
  if ((*piVar1 == 0) ||
     ((in_EAX == 1 &&
      (((piVar1[1] != 0x756e6547 || (piVar1[2] != 0x49656e69)) || (piVar1[3] != 0x6c65746e)))))) {
    _DAT_1801a52b8 = 1;
    return;
  }
  puVar2 = (uint *)cpuid_Version_info(1);
  uVar4 = puVar2[2];
  uVar5 = puVar2[3];
  uVar10 = (ulonglong)(uVar4 & 1) * 2 + 1;
  if ((uVar4 & 0x8000) != 0) {
    uVar10 = uVar10 | 4;
  }
  if ((uVar4 & 0x800000) != 0) {
    uVar10 = uVar10 | 8;
  }
  if ((uVar4 & 0x1000000) != 0) {
    uVar9 = uVar10 | 0x10;
    if ((uVar4 & 0x2000000) != 0) {
      uVar9 = uVar10 | 0x30;
    }
    if ((uVar4 & 0x4000000) != 0) {
      uVar9 = uVar9 | 0x40;
    }
    if ((uVar5 & 1) != 0) {
      uVar9 = uVar9 | 0x80;
    }
    bVar7 = true;
    if ((uVar5 & 0x200) != 0) {
      uVar9 = uVar9 | 0x100;
    }
    if ((uVar5 & 0x400000) != 0) {
      uVar9 = uVar9 | 0x800;
    }
    if ((uVar5 & 0x80000) != 0) {
      uVar9 = uVar9 | 0x200;
    }
    if ((uVar5 & 0x100000) != 0) {
      uVar9 = uVar9 | 0x400;
    }
    if ((uVar5 & 0x800000) != 0) {
      uVar9 = uVar9 | 0x1000;
    }
    if ((uVar5 & 2) != 0) {
      uVar9 = uVar9 | 0x2000;
    }
    if ((uVar5 & 0x2000000) != 0) {
      uVar9 = uVar9 | 0x4000;
    }
    lVar3 = cpuid_Extended_Feature_Enumeration_info(7);
    unaff_R14D = *(uint *)(lVar3 + 4);
    unaff_R12D = *(uint *)(lVar3 + 0xc);
    uVar10 = uVar9;
    if ((unaff_R14D & 0x20000000) != 0) {
      uVar10 = uVar9 | 0x800000000;
    }
  }
  if ((uVar5 & 0x40000000) != 0) {
    uVar10 = uVar10 | 0x20000;
  }
  if (!bVar7) {
    lVar3 = cpuid_Extended_Feature_Enumeration_info(7);
    unaff_R14D = *(uint *)(lVar3 + 4);
    unaff_R12D = *(uint *)(lVar3 + 0xc);
  }
  if ((unaff_R14D & 0x108) == 0x108) {
    uVar10 = uVar10 | 0x80000;
  }
  lVar3 = cpuid(0x80000001);
  if ((*(uint *)(lVar3 + 0xc) & 0x20) != 0) {
    uVar10 = uVar10 | 0x100000;
  }
  if ((unaff_R14D & 0x10) != 0) {
    uVar10 = uVar10 | 0x200000;
  }
  if ((unaff_R14D & 0x800) != 0) {
    uVar10 = uVar10 | 0x400000;
  }
  if ((unaff_R14D & 0x80000) != 0) {
    uVar10 = uVar10 | 0x10000000;
  }
  if ((unaff_R14D & 0x40000) != 0) {
    uVar10 = uVar10 | 0x20000000;
  }
  DAT_1801a52c0 = uVar10;
  if ((uVar5 & 0x8000000) != 0) {
    uVar6 = xinuse(0);
    uVar4 = in_XCR0 & (uint)uVar6;
    DAT_1801a52c0 = uVar10 | 1;
    if ((uVar4 & 6) == 6) {
      uVar9 = uVar10 | 1;
      if ((uVar5 & 0x10000000) != 0) {
        uVar9 = uVar10 | 0x10001;
      }
      if ((uVar5 & 0x20000000) != 0) {
        uVar9 = uVar9 | 0x8000;
      }
      if ((unaff_R14D & 0x20) != 0) {
        uVar9 = uVar9 | 0x800000;
      }
      if ((uVar5 & 0x1000) != 0) {
        uVar9 = uVar9 | 0x40000;
      }
      DAT_1801a52c0 = uVar9;
      if ((uVar4 & 0x18) == 0x18) {
        DAT_1801a52c0 = uVar9 | 1;
        if ((unaff_R14D & 0x4000) != 0) {
          DAT_1801a52c0 = uVar9 | 0x1000000001;
        }
      }
      if ((uVar4 & 0xe0) == 0xe0) {
        uVar10 = DAT_1801a52c0 | 1;
        if ((unaff_R14D & 0x10000) != 0) {
          uVar10 = DAT_1801a52c0 | 0x8000001;
        }
        if ((unaff_R14D & 0x10000000) != 0) {
          uVar10 = uVar10 | 0x400000000;
        }
        if ((unaff_R14D & 0x8000000) != 0) {
          uVar10 = uVar10 | 0x100000000;
        }
        if ((unaff_R14D & 0x4000000) != 0) {
          uVar10 = uVar10 | 0x200000000;
        }
        if ((unaff_R14D & 0x20000) != 0) {
          uVar10 = uVar10 | 0x1000000;
        }
        if ((unaff_R14D & 0x40000000) != 0) {
          uVar10 = uVar10 | 0x2000000000;
        }
        if ((unaff_R14D & 0x80000000) == 0x80000000) {
          uVar10 = uVar10 | 0x4000000000;
        }
        if ((unaff_R14D & 0x200000) != 0) {
          uVar10 = uVar10 | 0x40000000;
        }
        DAT_1801a52c0 = uVar10;
        if ((unaff_R12D & 2) != 0) {
          DAT_1801a52c0 = uVar10 | 0x8000000000;
        }
      }
    }
  }
  iVar8 = (*puVar2 >> 0xc & 0xf0) + (*puVar2 >> 4 & 0xf);
  if (((iVar8 == 0x1c) || (iVar8 == 0x26)) || (iVar8 == 0x27)) {
    DAT_1801a52c0 = DAT_1801a52c0 | 0x80000000;
  }
  if (in_EAX != 1) {
    return;
  }
  _DAT_1801a52b8 = DAT_1801a52c0;
  return;
}

