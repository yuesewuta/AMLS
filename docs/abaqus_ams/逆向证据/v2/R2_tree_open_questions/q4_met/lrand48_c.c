
int lrand48(void)

{
  ushort uVar1;
  metC_Random *pmVar2;
  ushort uVar3;
  uint uVar4;
  
                    /* 0x2ce60  69  lrand48 */
  pmVar2 = thr_ThreadSingleton<metC_Random>::metC_Random_GetSeed();
  uVar3 = *(ushort *)pmVar2;
  uVar1 = *(ushort *)(pmVar2 + 2);
  uVar4 = (uint)uVar3 * 0xe66d + 0xb;
  *(short *)pmVar2 = (short)uVar4;
  uVar4 = (uint)uVar3 * 0xdeec + (uint)uVar1 * 0xe66d + (uVar4 >> 0x10);
  *(short *)(pmVar2 + 2) = (short)uVar4;
  uVar3 = *(short *)(pmVar2 + 4) * -0x1993 + uVar1 * -0x2114 + (short)(uVar4 >> 0x10) + uVar3 * 5;
  *(ushort *)(pmVar2 + 4) = uVar3;
  return ((uVar4 & 0xffff) >> 1) + (uint)uVar3 * 0x8000;
}

