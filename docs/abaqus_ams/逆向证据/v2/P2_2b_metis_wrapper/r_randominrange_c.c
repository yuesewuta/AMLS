
int metC_RandomInRange(int param_1)

{
  double dVar1;
  
                    /* 0x1710  295  metC_RandomInRange */
  dVar1 = drand48();
  return (int)(dVar1 * (double)param_1);
}

