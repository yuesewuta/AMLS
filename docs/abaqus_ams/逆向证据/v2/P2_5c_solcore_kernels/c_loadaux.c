// ===== 0x1800013b0  loadauxiliar =====

void loadauxiliar(longlong param_1,ulonglong param_2,double *param_3,uint *param_4,uint *param_5)

{
  while( true ) {
    if ((DAT_1801a52b8 & 0x9d97ff) == 0x9d97ff) {
      FUN_180001410(param_1,param_2,param_3,param_4,param_5);
      return;
    }
    if ((DAT_1801a52b8 & 0x117ff) == 0x117ff) break;
    if ((DAT_1801a52b8 & 1) != 0) {
      FUN_180003730(param_1,param_2,param_3,param_4,(int *)param_5);
      return;
    }
    FUN_180051050();
  }
  FUN_180002610(param_1,param_2,param_3,param_4,param_5);
  return;
}



// ===== 0x1800046a0  loadauxiliar_rowaux =====

void loadauxiliar_rowaux(longlong param_1,longlong param_2,longlong param_3,int *param_4,
                        uint *param_5)

{
  while( true ) {
    if ((DAT_1801a52b8 & 0x9d97ff) == 0x9d97ff) {
      FUN_1800046e0(param_1,param_2,param_3,param_4,param_5);
      return;
    }
    if ((DAT_1801a52b8 & 1) != 0) break;
    FUN_180051050();
  }
  FUN_180004990(param_1,param_2,param_3,param_4,(int *)param_5);
  return;
}

