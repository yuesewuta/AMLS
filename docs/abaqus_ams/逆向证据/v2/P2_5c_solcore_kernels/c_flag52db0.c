
void FUN_180052db0(undefined1 (*param_1) [64],undefined1 (*param_2) [64],size_t param_3)

{
  ulonglong uVar1;
  
  uVar1 = 0x7389d97ff;
  while( true ) {
    if ((CONCAT44(uRam00000001801a52bc,DAT_1801a52b8) & uVar1) == uVar1) {
      thunk_FUN_180055700(param_1,param_2,param_3);
      return;
    }
    if ((DAT_1801a52b8 & 0x9d97ff) == 0x9d97ff) {
      thunk_FUN_1800514e0((undefined1 (*) [32])param_1,(undefined1 (*) [32])param_2,param_3);
      return;
    }
    if (((byte)DAT_1801a52b8 & 0x7f) == 0x7f) {
      thunk_FUN_180054630((undefined8 *)param_1,(undefined8 *)param_2,param_3);
      return;
    }
    if ((DAT_1801a52b8 & 1) != 0) break;
    FUN_180051050();
  }
  memcpy(param_1,param_2,param_3);
  return;
}

