
void rectanglebackward(uint *param_1,uint *param_2,uint *param_3,longlong param_4,longlong param_5,
                      longlong param_6)

{
  while( true ) {
    if ((DAT_1801a52b8 & 0x9d97ff) == 0x9d97ff) {
      FUN_1800091e0(param_1,param_2,param_3,param_4,param_5,param_6);
      return;
    }
    if ((DAT_1801a52b8 & 0x117ff) == 0x117ff) break;
    if ((DAT_1801a52b8 & 1) != 0) {
      FUN_180012710(param_1,param_2,param_3,param_4,param_5,param_6);
      return;
    }
    FUN_180051050();
  }
  FUN_18000d9a0((int *)param_1,param_2,param_3,param_4,param_5,param_6);
  return;
}

