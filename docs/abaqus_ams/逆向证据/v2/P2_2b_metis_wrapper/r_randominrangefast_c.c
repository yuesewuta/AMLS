
ulonglong metC_RandomInRangeFast(int param_1)

{
  uint uVar1;
  
                    /* 0x1740  296  metC_RandomInRangeFast */
  uVar1 = lrand48();
  uVar1 = uVar1 & 0x80007fff;
  if ((int)uVar1 < 0) {
    uVar1 = (uVar1 - 1 | 0xffff8000) + 1;
  }
  return CONCAT44((int)uVar1 >> 0x1f,(int)uVar1 >> 3) % (longlong)param_1 & 0xffffffff;
}

