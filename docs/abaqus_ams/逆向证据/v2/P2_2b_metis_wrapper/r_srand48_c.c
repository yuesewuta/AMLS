
void metC_srand48(longlong param_1)

{
  metC_Random *pmVar1;
  ulonglong uVar2;
  int iVar3;
  ulonglong uVar4;
  longlong lVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  
                    /* 0x17a0  367  metC_srand48 */
  pmVar1 = thr_ThreadSingleton<metC_Random>::Instance();
  uVar4 = 0x10;
  iVar7 = 0;
  uVar6 = 0;
  iVar8 = 1;
  do {
    iVar3 = (int)uVar4;
    lVar5 = param_1 - (param_1 % (longlong)uVar4 & 0xffffffffU);
    iVar9 = iVar8 << 4;
    iVar7 = iVar7 + (int)((param_1 % (longlong)uVar4 & 0xffffffffU) / (uVar4 >> 4)) * iVar8;
    if (uVar6 == 3) {
      *(short *)(pmVar1 + 2) = (short)iVar7;
      iVar9 = 1;
      iVar7 = 0;
    }
    uVar2 = lVar5 % (longlong)(ulonglong)(uint)(iVar3 << 4);
    lVar5 = lVar5 - (uVar2 & 0xffffffff);
    iVar8 = iVar9 << 4;
    iVar7 = iVar7 + (int)((uVar2 & 0xffffffff) / uVar4) * iVar9;
    if (uVar6 == 2) {
      *(short *)(pmVar1 + 2) = (short)iVar7;
      iVar8 = 1;
      iVar7 = 0;
    }
    uVar4 = lVar5 % (longlong)(ulonglong)(uint)(iVar3 << 8);
    lVar5 = lVar5 - (uVar4 & 0xffffffff);
    iVar9 = iVar8 << 4;
    iVar7 = iVar7 + (int)((uVar4 & 0xffffffff) / (ulonglong)(uint)(iVar3 << 4)) * iVar8;
    if (uVar6 == 1) {
      *(short *)(pmVar1 + 2) = (short)iVar7;
      iVar7 = 0;
      iVar9 = 1;
    }
    uVar4 = lVar5 % (longlong)(ulonglong)(uint)(iVar3 << 0xc);
    lVar5 = lVar5 - (uVar4 & 0xffffffff);
    iVar8 = iVar9 << 4;
    iVar7 = iVar7 + (int)((uVar4 & 0xffffffff) / (ulonglong)(uint)(iVar3 << 8)) * iVar9;
    if (uVar6 == 0) {
      *(short *)(pmVar1 + 2) = (short)iVar7;
      iVar8 = 1;
      iVar7 = 0;
    }
    uVar4 = lVar5 % (longlong)(ulonglong)(uint)(iVar3 << 0x10);
    lVar5 = lVar5 - (uVar4 & 0xffffffff);
    iVar9 = iVar8 << 4;
    iVar7 = iVar7 + (int)((uVar4 & 0xffffffff) / (ulonglong)(uint)(iVar3 << 0xc)) * iVar8;
    if (uVar6 == 0xffffffff) {
      *(short *)(pmVar1 + 2) = (short)iVar7;
      iVar9 = 1;
      iVar7 = 0;
    }
    uVar4 = lVar5 % (longlong)(ulonglong)(uint)(iVar3 << 0x14);
    lVar5 = lVar5 - (uVar4 & 0xffffffff);
    iVar10 = iVar9 << 4;
    iVar7 = iVar7 + (int)((uVar4 & 0xffffffff) / (ulonglong)(uint)(iVar3 << 0x10)) * iVar9;
    if (uVar6 == 0xfffffffe) {
      *(short *)(pmVar1 + 2) = (short)iVar7;
      iVar10 = 1;
      iVar7 = 0;
    }
    uVar2 = lVar5 % (longlong)(ulonglong)(uint)(iVar3 << 0x18);
    uVar4 = 0;
    param_1 = lVar5 - (uVar2 & 0xffffffff);
    iVar8 = iVar10 << 4;
    iVar7 = iVar7 + (int)((uVar2 & 0xffffffff) / (ulonglong)(uint)(iVar3 << 0x14)) * iVar10;
    if (uVar6 == 0xfffffffd) {
      *(short *)(pmVar1 + 2) = (short)iVar7;
      iVar8 = 1;
      iVar7 = 0;
    }
    uVar6 = uVar6 + 7;
  } while (uVar6 < 7);
  *(short *)(pmVar1 + 4) =
       (short)((longlong)(param_1 + (ulonglong)((uint)(param_1 >> 0x3f) & 0xfffffff)) >> 0x1c) *
       (short)iVar8 + (short)iVar7;
  return;
}

