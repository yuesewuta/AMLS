
void metC_InitRandom(int param_1)

{
  metC_Random *pmVar1;
  longlong lVar2;
  
                    /* 0x16d0  163  metC_InitRandom */
  pmVar1 = thr_ThreadSingleton<metC_Random>::Instance();
  *(undefined2 *)(pmVar1 + 4) = 0x1234;
  *(undefined4 *)pmVar1 = 0xabcd330e;
  lVar2 = 0x74cbb1;
  if (param_1 != -1) {
    lVar2 = (longlong)param_1;
  }
  metC_srand48(lVar2);
  return;
}

