
void metC_METIS_NodeWND(uint *param_1,longlong *param_2,longlong param_3,int *param_4,int *param_5,
                       int *param_6,ulonglong param_7,int *param_8,int param_9)

{
  char *_Str;
  ulonglong uVar1;
  int *piVar2;
  int iVar3;
  undefined8 uVar4;
  double dVar5;
  uint local_1f8;
  uint local_1f4;
  int local_1f0;
  int local_1ec;
  int local_1e8;
  int local_1e4;
  undefined4 local_1dc;
  undefined4 local_1d8;
  int local_1d4;
  undefined4 local_1d0;
  double local_190;
  longlong local_108 [4];
  longlong local_e8;
  
                    /* 0x28c30  204  metC_METIS_NodeWND */
  if (*param_5 == 1) {
    metC_Change2CNumbering(*param_1,(longlong)param_2,param_3);
  }
  iVar3 = 0;
  uVar4 = 1;
  metC_SetUpGraph(local_108,4,(ulonglong)*param_1,1,param_2,param_3,param_4,(undefined4 *)0x0,2);
  if (*param_6 == 0) {
    local_1f0 = 3;
    local_1ec = 1;
    local_1e8 = 2;
    local_1f4 = 0;
  }
  else {
    local_1f0 = param_6[1];
    local_1ec = param_6[2];
    local_1e8 = param_6[3];
    local_1f4 = param_6[4];
  }
  local_1d0 = 1;
  local_1d8 = 0;
  _Str = getenv("ABA_MET_NSEPS");
  if (_Str != (char *)0x0) {
    param_9 = atoi(_Str);
    if (param_9 < 2) {
      param_9 = 2;
    }
    else if (5 < param_9) {
      param_9 = 5;
    }
  }
  local_1dc = 4;
  local_1f8 = 100;
  local_1d4 = param_9;
  uVar1 = metC_idxsum(*param_1,local_e8);
  local_1e4 = (int)((double)(int)((longlong)
                                  ((ulonglong)(uint)((int)uVar1 >> 0x1f) << 0x20 |
                                  uVar1 & 0xffffffff) / (longlong)(int)local_1f8) * 1.5);
  metC_InitRandom(-1);
  metC_AllocateWorkSpace((longlong)&local_1f8,(longlong)local_108,2,uVar4);
  if (((local_1f4 & 1) != 0) && (metC_InitTimers((longlong)&local_1f8), (local_1f4 & 1) != 0)) {
    dVar5 = metC_seconds();
    local_190 = local_190 - dVar5;
  }
  metC_MlevelNestedDissection(&local_1f8,local_108,(longlong)param_8,1.1,*param_1);
  if ((local_1f4 & 1) != 0) {
    dVar5 = metC_seconds();
    local_190 = local_190 + dVar5;
    if ((local_1f4 & 1) != 0) {
      metC_PrintTimers((longlong)&local_1f8);
    }
  }
  piVar2 = param_8;
  if (0 < (int)*param_1) {
    do {
      *(int *)(param_7 + (longlong)*piVar2 * 4) = iVar3;
      iVar3 = iVar3 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar3 < (int)*param_1);
  }
  metC_FreeWorkSpace((longlong)&local_1f8);
  if (*param_5 == 1) {
    metC_Change2FNumberingOrder(*param_1,(longlong)param_2,param_3,param_7,(ulonglong)param_8);
  }
  return;
}

