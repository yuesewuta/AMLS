
void trianglebackward(uint *param_1,uint *param_2,longlong param_3,longlong param_4)

{
  while( true ) {
    if ((DAT_1801a52b8 & 0x9d97ff) == 0x9d97ff) {
      FUN_180032990(param_1,param_2,param_3,param_4);
      return;
    }
    if ((DAT_1801a52b8 & 0x117ff) == 0x117ff) break;
    if ((DAT_1801a52b8 & 1) != 0) {
      FUN_180035a10(param_1,param_2,param_3,param_4);
      return;
    }
    FUN_180051050();
  }
  FUN_1800341d0(param_1,param_2,param_3,param_4);
  return;
}

