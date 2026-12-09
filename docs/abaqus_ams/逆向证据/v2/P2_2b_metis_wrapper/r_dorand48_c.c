
void metC_dorand48(ushort *param_1)

{
  ushort uVar1;
  ushort uVar2;
  uint uVar3;
  int iVar4;
  
                    /* 0x2cef0  328  metC_dorand48 */
  uVar1 = *param_1;
  uVar2 = param_1[1];
  uVar3 = (uint)uVar1 * 0xe66d + 0xb;
  *param_1 = (ushort)uVar3;
  iVar4 = (uint)uVar2 * 0xe66d + (uint)uVar1 * 0xdeec + (uVar3 >> 0x10);
  param_1[1] = (ushort)iVar4;
  param_1[2] = param_1[2] * -0x1993 + uVar2 * -0x2114 + (short)((uint)iVar4 >> 0x10) + uVar1 * 5;
  return;
}

