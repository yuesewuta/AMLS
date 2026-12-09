
/* void __cdecl SMAEqsSolCore_initialize(int & __ptr64) */

void __cdecl SMAEqsSolCore_initialize(int *param_1)

{
  int iVar1;
  bool bVar2;
  
                    /* 0x135f50  1752  ?SMAEqsSolCore_initialize@@YAXAEAH@Z */
  iVar1 = DAT_1801a52b0 + 1;
  bVar2 = DAT_1801a52b0 == 0;
  DAT_1801a52b0 = iVar1;
  if (bVar2) {
    *param_1 = *param_1 + 1;
    SMAEqsItrDataMod_initialize(param_1);
    SMAMtxCoreModule_initialize(param_1);
    SMABlaModule_initialize(param_1);
    SMAIomCore_initialize(param_1);
    SMAAmmSrmCore_initialize(param_1);
    SMAAspSupport_initialize(param_1);
    SMAEliLicenseModule_initialize(param_1);
    SMADmpDefault_initialize(param_1);
    SMAAbuBasicUtils_initialize(param_1);
    SMASimInterface_initialize(param_1);
    SMABasShared_initialize(param_1);
    SMABasCoreUtils_initialize(param_1);
    SMABasGenericsLib_initialize(param_1);
    SMABasAlloc_initialize(param_1);
    SMAEqsSol_initialize(param_1);
    iVar1 = DAT_1801a52a8 + 1;
    bVar2 = DAT_1801a52a8 == 0;
    DAT_1801a52a8 = iVar1;
    if (bVar2) {
      *param_1 = *param_1 + 1;
    }
  }
  return;
}

