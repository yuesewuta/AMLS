
double drand48(void)

{
  ushort uVar1;
  ushort uVar2;
  metC_Random *pmVar3;
  uint uVar4;
  uint uVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  
                    /* 0x2cca0  66  drand48 */
  pmVar3 = thr_ThreadSingleton<metC_Random>::metC_Random_GetSeed();
  uVar1 = *(ushort *)pmVar3;
  uVar2 = *(ushort *)(pmVar3 + 2);
  uVar5 = (uint)uVar1 * 0xe66d + 0xb;
  *(short *)pmVar3 = (short)uVar5;
  uVar4 = (uint)uVar1 * 0xdeec + (uint)uVar2 * 0xe66d + (uVar5 >> 0x10);
  *(short *)(pmVar3 + 2) = (short)uVar4;
  *(ushort *)(pmVar3 + 4) =
       *(short *)(pmVar3 + 4) * -0x1993 + uVar2 * -0x2114 + (short)(uVar4 >> 0x10) + uVar1 * 5;
  dVar6 = ldexp((double)(uVar5 & 0xffff),-0x30);
  dVar7 = ldexp((double)(uVar4 & 0xffff),-0x20);
  dVar8 = ldexp((double)*(ushort *)(pmVar3 + 4),-0x10);
  return dVar8 + dVar6 + dVar7;
}

