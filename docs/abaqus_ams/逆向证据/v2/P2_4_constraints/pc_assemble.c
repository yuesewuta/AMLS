
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: void __cdecl std_OperatorHandler::Assemble(class sol_AssembledOperators &
   __ptr64,int,bool,bool,bool,bool,struct std_ScalingData * __ptr64) __ptr64 */

void __thiscall
std_OperatorHandler::Assemble
          (std_OperatorHandler *this,sol_AssembledOperators *param_1,int param_2,bool param_3,
          bool param_4,bool param_5,bool param_6,std_ScalingData *param_7)

{
  std_OperatorHandler sVar1;
  bcu_ResourceMonitor *pbVar2;
  char *pcVar3;
  SMASimDistributionID *pSVar4;
  std_ExecProcData *psVar5;
  longlong lVar6;
  bool bVar7;
  double *pdVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined1 auStackY_2c8 [32];
  int local_288 [2];
  longlong local_280;
  SMAFsmGenericSystem local_268 [48];
  SMAStaStdCdynData local_238 [8];
  undefined8 local_230;
  double local_228;
  double local_220;
  int local_1e4;
  undefined1 local_1c8 [32];
  SMAMtxSparseMatrix local_1a8 [288];
  double local_88;
  undefined8 local_80;
  double local_78;
  double local_70 [3];
  ulonglong local_58;
  
                    /* 0x3903b60  2936
                       ?Assemble@std_OperatorHandler@@QEAAXAEAVsol_AssembledOperators@@H_N111PEAUstd_ScalingData@@@Z
                        */
  local_58 = DAT_183e26118 ^ (ulonglong)auStackY_2c8;
  lVar6 = (longlong)param_2;
  AssembleInitialize(this,param_1,param_2,param_3,param_4);
  pbVar2 = omi_Singleton<bcu_ResourceMonitor>::Instance();
  bcu_ResourceMonitor::Mark(pbVar2,"AssembleElements-Start");
  if (((*(longlong *)ABA_PAMG_CONSTRAINT_SOLVER_exref == 0) ||
      (pcVar3 = getenv("ABA_GLOBAL_CONSTRAINTS"), pcVar3 != (char *)0x0)) ||
     (ABA_TRANSFORMATION_DELAYED != (char *)0x0)) {
    if ((param_3) && (param_5)) {
      bVar7 = true;
    }
    else {
      bVar7 = false;
    }
    AssembleElements(this,param_1,param_2,bVar7,param_4,param_7);
  }
  else {
    printf("STARTING ASSEMBLY WITH CONSTRAINTS\n");
    fflush((FILE *)0x0);
    if ((param_3) && (param_5)) {
      bVar7 = true;
    }
    else {
      bVar7 = false;
    }
    AssembleElementsConstrained(this,param_1,param_2,bVar7,param_4,param_7);
  }
  pbVar2 = omi_Singleton<bcu_ResourceMonitor>::Instance();
  bcu_ResourceMonitor::Mark(pbVar2,"AssembleElements-End");
  if ((!param_3) || (!param_6)) goto LAB_183903e50;
  AssembleSparseInternal(this,param_1,param_2,param_7);
  if (*(int *)(this + lVar6 * 4 + 0x470) != 0) {
    psVar5 = thr_GlobalSingleton<std_ExecProcData>::Instance();
    if (*(int *)psVar5 == 0x5f) {
      AssembleSparseExtSSDD(this,param_1,param_2,param_7);
      goto LAB_183903e50;
    }
    if (*(int *)psVar5 - 0xbU < 2) {
      if (param_7 == (std_ScalingData *)0x0) {
        uVar10 = 0;
        uVar11 = 0x3ff00000;
      }
      else {
        uVar10 = (undefined4)*(undefined8 *)(param_7 + 8);
        uVar11 = (undefined4)((ulonglong)*(undefined8 *)(param_7 + 8) >> 0x20);
      }
      sVar1 = this[lVar6 + 0x408];
      SMAStaStdGetCdyn(local_238);
      local_70[0] = 0.0;
      local_70[1] = 1.0;
      local_70[2] = 0.0;
      local_88 = local_228;
      local_80 = local_230;
      local_78 = local_220 * local_228;
      pdVar8 = local_70;
      if (local_1e4 < 1) {
        pdVar8 = &local_88;
      }
      SMAStsShrUtilities::MatrixInput();
      if ((local_280 == 0) || (local_288[0] == 0)) {
        SMAMtxUtilities::ReportAndAbort
                  ("!syspos.IsNull() && \"Generic System not found on job or old SIM\"",
                   "G:\\R422\\BSF\\SMAStandard\\SMAStaStd.m\\src\\std_OperatorHandler.cpp",0x580);
      }
      SMAFsmGenericSystem::SMAFsmGenericSystem(local_268,(SMASimPosition *)local_288);
      iVar9 = 0;
      do {
        pSVar4 = (SMASimDistributionID *)SMAFsmGenericSystem::OperatorById(local_268,(int)local_1c8)
        ;
        SMAMtxSparseMatrix::SMAMtxSparseMatrix(local_1a8,pSVar4);
        AddMatrix(this,param_1,sVar1 == (std_OperatorHandler)0x0,
                  (double)CONCAT44(uVar11,uVar10) * *pdVar8,local_1a8);
        SMAMtxSparseMatrix::~SMAMtxSparseMatrix(local_1a8);
        iVar9 = iVar9 + 1;
        pdVar8 = pdVar8 + 1;
      } while (iVar9 < 3);
      SMAFsmGenericSystem::~SMAFsmGenericSystem(local_268);
      goto LAB_183903e50;
    }
    printf("***   Special processing for AssembleSparse not yet implemented - regular is used\n");
  }
  AssembleSparseExternal(this,param_1,param_2,param_7);
LAB_183903e50:
  if ((((param_4) && (param_6)) && (*(int *)(this + lVar6 * 4 + 0x470) != 0)) &&
     (psVar5 = thr_GlobalSingleton<std_ExecProcData>::Instance(), *(int *)psVar5 - 0xbU < 2)) {
    AssembleSparseExtIDYNrhs(this,param_1,param_2,param_7);
  }
  return;
}

