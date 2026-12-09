
void metC_RandomPermute(uint param_1,longlong param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  ulonglong uVar5;
  uint uVar6;
  int *piVar7;
  ulonglong uVar8;
  
                    /* 0x36e80  297  metC_RandomPermute */
  if ((param_3 == 1) && (iVar3 = 0, 0 < (int)param_1)) {
    if (0xf < param_1) {
      uVar6 = param_1 & 0x8000000f;
      if ((int)uVar6 < 0) {
        uVar6 = (uVar6 - 1 | 0xfffffff0) + 1;
      }
      piVar7 = (int *)(param_2 + 0x20);
      iVar4 = 8;
      do {
        piVar7[-8] = iVar3;
        piVar7[-7] = iVar3 + 1;
        piVar7[-6] = iVar3 + 2;
        piVar7[-5] = iVar3 + 3;
        iVar3 = iVar3 + 0x10;
        piVar7[-4] = iVar4 + -4;
        piVar7[-3] = iVar4 + -3;
        piVar7[-2] = iVar4 + -2;
        piVar7[-1] = iVar4 + -1;
        *piVar7 = iVar4;
        piVar7[1] = iVar4 + 1;
        piVar7[2] = iVar4 + 2;
        piVar7[3] = iVar4 + 3;
        piVar7[4] = iVar4 + 4;
        piVar7[5] = iVar4 + 5;
        piVar7[6] = iVar4 + 6;
        piVar7[7] = iVar4 + 7;
        piVar7 = piVar7 + 0x10;
        iVar4 = iVar4 + 0x10;
      } while (iVar3 < (int)(param_1 - uVar6));
    }
    if (iVar3 < (int)param_1) {
      piVar7 = (int *)(param_2 + (longlong)iVar3 * 4);
      do {
        *piVar7 = iVar3;
        piVar7 = piVar7 + 1;
        iVar3 = iVar3 + 1;
      } while (iVar3 < (int)param_1);
    }
  }
  if (4 < (int)param_1) {
    uVar8 = (ulonglong)((param_1 - 1 >> 4) + 1);
    do {
      uVar5 = metC_RandomInRangeFast(param_1 - 4);
      iVar3 = (int)uVar5;
      uVar5 = metC_RandomInRangeFast(param_1 - 4);
      iVar4 = (int)uVar5;
      uVar2 = *(undefined4 *)(param_2 + (longlong)iVar4 * 4);
      *(undefined4 *)(param_2 + (longlong)iVar4 * 4) =
           *(undefined4 *)(param_2 + (longlong)iVar3 * 4);
      *(undefined4 *)(param_2 + (longlong)iVar3 * 4) = uVar2;
      uVar2 = *(undefined4 *)(param_2 + (longlong)(iVar4 + 1) * 4);
      *(undefined4 *)(param_2 + (longlong)(iVar4 + 1) * 4) =
           *(undefined4 *)(param_2 + (longlong)(iVar3 + 1) * 4);
      *(undefined4 *)(param_2 + (longlong)(iVar3 + 1) * 4) = uVar2;
      puVar1 = (undefined4 *)(param_2 + (longlong)(iVar4 + 2) * 4);
      uVar2 = *puVar1;
      *puVar1 = *(undefined4 *)(param_2 + (longlong)(iVar3 + 2) * 4);
      *(undefined4 *)(param_2 + (longlong)(iVar3 + 2) * 4) = uVar2;
      uVar2 = *(undefined4 *)(param_2 + (longlong)(iVar4 + 3) * 4);
      *(undefined4 *)(param_2 + (longlong)(iVar4 + 3) * 4) =
           *(undefined4 *)(param_2 + (longlong)(iVar3 + 3) * 4);
      *(undefined4 *)(param_2 + (longlong)(iVar3 + 3) * 4) = uVar2;
      uVar8 = uVar8 - 1;
    } while (uVar8 != 0);
  }
  return;
}

