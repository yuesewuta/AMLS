
/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void std_amssol(longlong param_1,double *param_2,uint *param_3,undefined8 param_4,longlong param_5,
               undefined8 param_6,double *param_7,int *param_8,int *param_9)

{
  SMAEqsPmeBlockedDenseMatrix *pSVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  std_OperatorHandler sVar7;
  ElementDb *pEVar8;
  std_OperatorHandler *psVar9;
  uint *puVar10;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  int iVar27;
  SMAFsmSystemDofDefinition *pSVar28;
  pme_ModalOperators *ppVar29;
  pme_EigenPairData *ppVar30;
  SMAEqsPmeCondensedOperators *pSVar31;
  bool bVar32;
  char cVar33;
  bool bVar34;
  int iVar35;
  uint uVar36;
  int iVar37;
  bcu_ResourceMonitor *pbVar38;
  std_PartitionManager *psVar39;
  SMASimPosition *pSVar40;
  utl_CommandLine *this;
  char *pcVar41;
  _iobuf *_File;
  dmpC_CommContainer *this_00;
  elp_Manager *peVar42;
  SMAFsmSystemDofDefinition *pSVar43;
  _iobuf *p_Var44;
  adb_Manager *paVar45;
  __uint64 _Var46;
  int *piVar47;
  Element *pEVar48;
  SMAFsmNodalDofs *pSVar49;
  int *piVar50;
  SMAMtxMatrix *pSVar51;
  SMAMtxMatrix *pSVar52;
  SMAStsShrModelDofDef *pSVar53;
  SMAMtxSparseMatrix *pSVar54;
  FILE *pFVar55;
  FILE *pFVar56;
  FILE *pFVar57;
  SMAFsmSystemDofDefinition *pSVar58;
  SMAMtxDenseMatrix *pSVar59;
  SMASimCSetID *pSVar60;
  pme_2DBlockedDenseArray *ppVar61;
  double *pdVar62;
  sub_GenericSystem *psVar63;
  void *pvVar64;
  FILE *this_01;
  SMAMtxDenseMatrix *pSVar65;
  longlong *plVar66;
  SMABasCamCacheManager *this_02;
  ulonglong uVar67;
  int *piVar68;
  SMAEqsPmeBlockedDenseMatrix *pSVar69;
  uint uVar70;
  std_OperatorHandler *psVar71;
  _iobuf *p_Var72;
  SMADynModalSystem *pSVar73;
  uint uVar74;
  longlong lVar75;
  uint uVar76;
  uint uVar77;
  _iobuf *p_Var78;
  opr_NodeAndDofDefinition *poVar79;
  FILE *pFVar80;
  double *pdVar81;
  SMAEqsPmeBlockedDenseMatrix *pSVar82;
  SMAEqsPmeBlockedDenseMatrix *pSVar83;
  SMAEqsPmeBlockedDenseMatrix *pSVar84;
  SMABasVector<int> *pSVar85;
  SMAEqsPmeBlockedDenseMatrix *pSVar86;
  SMADynModalSystem *this_03;
  _iobuf *p_Var87;
  bool bVar88;
  double dVar89;
  double dVar90;
  int *in_stack_00000068;
  uint *in_stack_00000070;
  uint *in_stack_00000078;
  uint *in_stack_00000080;
  SMAMtxDenseMatrix *in_stack_00000088;
  int *in_stack_00000090;
  uint *in_stack_00000098;
  int *in_stack_000000a0;
  uint *in_stack_000000a8;
  int *in_stack_000000b0;
  int *in_stack_000000b8;
  undefined1 auStackY_11d8 [32];
  bool local_10d4;
  bool local_10d3;
  undefined2 local_10d2;
  bool local_10d0;
  uint local_10cc;
  int local_10c8;
  bool local_10c4;
  int local_10c0;
  uint local_10bc;
  uint local_10b8;
  int local_10b4;
  uint local_10b0;
  int local_10ac;
  int local_10a8 [2];
  SMAEqsPmeBlockedDenseMatrix *local_10a0;
  SMADynModalSystem *local_1098;
  uint local_1090 [2];
  uint local_1088;
  int local_1084;
  uint local_1080;
  uint local_107c;
  SMAMtxDenseMatrix *local_1078;
  uint *local_1070;
  uint local_1068;
  FILE *local_1060;
  SMAFsmSystemDofDefinition *local_1058;
  FILE *local_1050;
  uint local_1048;
  uint local_1044;
  uint local_1040;
  int local_103c;
  uint *local_1038;
  uint local_1030 [2];
  pme_ModalOperators *local_1028;
  uint local_1020 [2];
  FILE *local_1018;
  undefined8 local_1010;
  pme_EigenPairData *local_1008;
  FILE *local_1000;
  double *local_ff8;
  int local_ff0 [2];
  pme_2DBlockedDenseArray *local_fe8;
  pme_EigenPairData *local_fe0;
  int *local_fd8;
  undefined8 local_fd0;
  int iStack_fcc;
  omi_Timer local_fb8 [48];
  FILE *local_f88;
  uint *local_f80;
  SMAMtxDenseMatrix *local_f78;
  SMAMtxMatrix local_f70 [8];
  int local_f68;
  double *local_f60;
  code *local_f58;
  longlong local_f50;
  longlong local_f48;
  SMABasVector<int> local_f38 [8];
  int local_f30;
  code *local_f28;
  code *local_f20;
  int *local_f18;
  longlong lStack_f10;
  undefined8 local_f08;
  int local_f00 [6];
  int *local_ee8;
  int *piStack_ee0;
  SMAEqsPmeBlockedDenseMatrix *local_ed8;
  std_DynManager *local_ed0;
  _iobuf *local_ec8;
  SMAEqsPmeCondensedOperators *local_ec0;
  undefined8 local_eb8;
  undefined8 local_eb0;
  code *local_ea8;
  undefined8 local_ea0;
  longlong local_e98;
  double dStack_e90;
  undefined8 local_e88;
  undefined8 local_e80;
  undefined8 uStack_e78;
  undefined8 local_e70;
  undefined8 local_e68;
  undefined4 local_e60;
  undefined2 local_e5c;
  undefined1 local_e5a;
  undefined8 local_e58;
  int *piStack_e50;
  opr_NodeAndDofDefinition *local_e28;
  asu_StepTaskMapper local_e20 [8];
  SMADynLogFile local_e18 [8];
  SMAMtxSparseMatrix *local_e10;
  SMABasVector<int> local_e08 [8];
  int local_e00;
  code *local_df8;
  code *local_df0;
  longlong local_de8;
  longlong lStack_de0;
  undefined8 local_dd8;
  SMAEqsPmeBlockedDenseMatrix *local_dc8;
  int *piStack_dc0;
  undefined8 local_db8;
  int iStack_db4;
  code *local_db0;
  longlong local_da8;
  longlong local_da0;
  int *local_d88;
  SMAMtxSparseMatrix *local_d78;
  int *piStack_d70;
  SMABasVector<int> local_d58 [8];
  int local_d50;
  code *local_d48;
  code *local_d40;
  int *local_d38;
  longlong lStack_d30;
  undefined8 local_d28;
  undefined **local_d20;
  omi_UintTable<int,SMABasOmiDefaultAllocator> *local_d18;
  omi_UintTable<int,SMABasOmiDefaultAllocator> *local_d10;
  undefined **local_d08;
  omi_UintTable<int,SMABasOmiDefaultAllocator> *local_d00;
  omi_UintTable<int,SMABasOmiDefaultAllocator> *local_cf8;
  SMABasVector<int> local_cf0 [8];
  int local_ce8;
  code *local_ce0;
  code *local_cd8;
  longlong local_cd0;
  longlong lStack_cc8;
  undefined8 local_cc0;
  uint local_cb8;
  uint local_cb4;
  undefined4 local_cb0;
  undefined4 local_cac;
  _iobuf *local_ca8;
  undefined4 local_ca0;
  undefined8 local_c98;
  double local_c90;
  undefined1 local_c88;
  undefined1 local_c87;
  undefined2 local_c86;
  undefined1 local_c84;
  undefined8 local_c80;
  undefined8 uStack_c78;
  undefined8 local_c70;
  undefined8 local_c68;
  int local_c60;
  undefined2 local_c5c;
  undefined1 local_c5a;
  uint local_c58;
  undefined4 local_c54;
  undefined4 local_c50;
  uint local_c4c;
  int *local_c48;
  undefined4 local_c40;
  undefined8 local_c38;
  double local_c30;
  undefined1 local_c28;
  undefined1 local_c27;
  undefined2 local_c26;
  undefined1 local_c24;
  undefined8 local_c20;
  undefined8 uStack_c18;
  undefined8 local_c10;
  undefined8 local_c08;
  int local_c00;
  undefined2 local_bfc;
  undefined1 local_bfa;
  SMABasVector<int> local_bf8 [8];
  int local_bf0;
  code *local_be8;
  code *local_be0;
  longlong local_bd8;
  longlong lStack_bd0;
  undefined8 local_bc8;
  SMABasVector<int> local_bc0 [8];
  int local_bb8;
  code *local_bb0;
  code *local_ba8;
  longlong local_ba0;
  longlong lStack_b98;
  undefined8 local_b90;
  SMABasVector<int> local_b88 [8];
  int local_b80;
  code *local_b78;
  code *local_b70;
  int *local_b68;
  longlong lStack_b60;
  undefined8 local_b58;
  SMABasVector<SMAFsmNodalDofs> local_b50 [8];
  int local_b48;
  code *local_b40;
  code *local_b38;
  SMAFsmNodalDofs *local_b30;
  longlong lStack_b28;
  undefined8 local_b20;
  SMAMtxMatrix local_b18 [4];
  uint local_b14;
  longlong local_b08;
  SMAFsmModalSystem local_af0 [40];
  SMABasUtlFilePath local_ac8 [8];
  pme_EigenPairData local_ac0 [8];
  int *local_ab8;
  atr_StringBase local_ab0 [8];
  int *local_aa8;
  atr_StringBase local_aa0 [8];
  int *local_a98;
  atr_StringBase local_a90 [8];
  int *local_a88;
  SMAMtxMatrix local_a78 [16];
  longlong local_a68;
  undefined8 local_a50;
  opr_NodeAndDofDefinition local_a48 [40];
  int local_a20;
  SMAMtxMatrix local_a08 [40];
  SMAFsmFrequencyTask local_9e0 [40];
  longlong local_9b8;
  int local_9ac;
  uint local_9a8;
  void *local_938;
  void *local_900;
  SMAStaAmsSubOperatorManager local_8d8 [24];
  longlong local_8c0;
  int local_8b8;
  uint local_8b4;
  SMAStaStdSubGenTaskInfo local_7b8 [24];
  longlong local_7a0;
  int local_798;
  uint local_794;
  SMAStaStdSubGenTaskInfo local_698 [12];
  uint local_68c;
  void *local_618;
  SMAFsmSystemDofDefinition local_5b8 [224];
  char local_4d8 [1024];
  ulonglong local_d8;
  
                    /* 0x395d510  12321  std_amssol */
  local_a50 = 0xfffffffffffffffe;
  local_d8 = DAT_183e26118 ^ (ulonglong)auStackY_11d8;
  local_ff8 = param_7;
  local_d88 = param_8;
  local_1010 = param_9;
  local_1038 = in_stack_00000078;
  local_1070 = in_stack_00000080;
  local_f78 = in_stack_00000088;
  local_ed8 = (SMAEqsPmeBlockedDenseMatrix *)in_stack_00000090;
  local_f80 = in_stack_000000a8;
  local_fe8 = (pme_2DBlockedDenseArray *)in_stack_000000b0;
  local_ed0 = (std_DynManager *)in_stack_000000b8;
  local_1078 = (SMAMtxDenseMatrix *)param_3;
  pbVar38 = omi_Singleton<bcu_ResourceMonitor>::Instance();
  bcu_ResourceMonitor::Mark(pbVar38,"AMSSOL-Start");
  omi_Timer::omi_Timer(local_fb8);
  psVar39 = thr_ThreadSingleton<std_PartitionManager>::Instance();
  std_PartitionManager::StepTaskMapper(psVar39);
  asu_StepTaskMapper::CurrentStep(local_e20);
  pSVar40 = (SMASimPosition *)asu_StepTaskMapper::GetTask(local_e20,(int)&local_d78);
  SMAFsmFrequencyTask::SMAFsmFrequencyTask(local_9e0,pSVar40);
  bVar32 = SMAFsmTask::IsNull((SMAFsmTask *)local_9e0);
  if (bVar32) {
    SMAMtxUtilities::ReportAndAbort
              ("0","G:\\R422\\BSF\\SMAStandard\\SMAStaStd.m\\src\\std_amsSol.cpp",0x197);
  }
  dVar90 = *param_2;
  dVar2 = param_2[1];
  dVar3 = param_2[2];
  dVar4 = param_2[3];
  dVar5 = param_2[4];
  dVar6 = param_2[5];
  local_103c = *in_stack_00000068;
  bVar32 = local_103c != 0;
  local_1040 = *in_stack_00000080;
  local_10c4 = 1 < (int)local_1040;
  local_10d4 = (bool)((byte)*in_stack_00000070 & 1);
  uVar77 = *in_stack_00000070;
  local_10d3 = (bool)((byte)(uVar77 >> 1) & 1);
  local_10d2 = CONCAT11((char)(uVar77 >> 3),(char)(uVar77 >> 2)) & 0x101;
  local_10ac = *(int *)(param_1 + 0xc);
  p_Var78 = (_iobuf *)0x0;
  local_1048 = 0;
  local_fe0 = mem_OperatorNewThrow(0x78);
  if (local_fe0 == (pme_EigenPairData *)0x0) {
    local_1008 = (pme_EigenPairData *)0x0;
  }
  else {
    local_1008 = (pme_EigenPairData *)pme_EigenPairData::pme_EigenPairData(local_fe0);
  }
  local_1028 = (pme_ModalOperators *)0x0;
  local_ec0 = (SMAEqsPmeCondensedOperators *)0x0;
  local_1084 = 0;
  uVar77 = 0;
  this = thr_GlobalSingleton<utl_CommandLine>::Instance();
  atr_StringBase::atr_StringBase((atr_StringBase *)&local_d78,"job");
  utl_CommandLine::ConstGetValue(this,(cow_String *)&local_ee8);
  if ((piStack_d70 != (int *)0x0) && (*piStack_d70 = *piStack_d70 + -1, *piStack_d70 == 0)) {
    atr_StringBase::Delete((atr_StringBase *)&local_d78);
  }
  local_1018 = (FILE *)0x0;
  pcVar41 = getenv("ABA_DYN_DIAGNOSTICS");
  _File = p_Var78;
  if (pcVar41 != (char *)0x0) {
    atr_StringBase::atr_StringBase((atr_StringBase *)&local_fe0,"outdir");
    utl_CommandLine::ConstGetValue(this,(cow_String *)&local_d78);
    if ((local_fd8 != (int *)0x0) && (*local_fd8 = *local_fd8 + -1, *local_fd8 == 0)) {
      atr_StringBase::Delete((atr_StringBase *)&local_fe0);
    }
    local_fe0 = (pme_EigenPairData *)&local_dc8;
    local_e10 = (SMAMtxSparseMatrix *)&local_e58;
    local_dc8 = (SMAEqsPmeBlockedDenseMatrix *)local_d78;
    piStack_dc0 = piStack_d70;
    if (piStack_d70 != (int *)0x0) {
      *piStack_d70 = *piStack_d70 + 1;
    }
    local_e58 = local_ee8;
    piStack_e50 = piStack_ee0;
    if (piStack_ee0 != (int *)0x0) {
      *piStack_ee0 = *piStack_ee0 + 1;
    }
    SMABasUtlFilePath::SMABasUtlFilePath(local_ac8,&local_e58,&local_dc8);
    SMABasUtlFilePath::AbsolutePathName(local_ac8);
    sprintf(local_4d8,"%s.pme");
    if ((local_fd8 != (int *)0x0) && (*local_fd8 = *local_fd8 + -1, *local_fd8 == 0)) {
      atr_StringBase::Delete((atr_StringBase *)&local_fe0);
    }
    _File = fopen(local_4d8,"w");
    local_1018 = _File;
    fprintf(_File," ====================================================================\n");
    fprintf(_File," ==                        Start of AMSSOL                        ===\n");
    fprintf(_File," ====================================================================\n");
    fflush(_File);
    local_fe0 = (pme_EigenPairData *)local_a90;
    if ((local_a88 != (int *)0x0) && (*local_a88 = *local_a88 + -1, *local_a88 == 0)) {
      atr_StringBase::Delete(local_a90);
    }
    local_fe0 = (pme_EigenPairData *)local_aa0;
    if ((local_a98 != (int *)0x0) && (*local_a98 = *local_a98 + -1, *local_a98 == 0)) {
      atr_StringBase::Delete(local_aa0);
    }
    local_fe0 = (pme_EigenPairData *)local_ab0;
    if ((local_aa8 != (int *)0x0) && (*local_aa8 = *local_aa8 + -1, *local_aa8 == 0)) {
      atr_StringBase::Delete(local_ab0);
    }
    local_fe0 = local_ac0;
    if ((local_ab8 != (int *)0x0) && (*local_ab8 = *local_ab8 + -1, *local_ab8 == 0)) {
      atr_StringBase::Delete((atr_StringBase *)local_ac0);
    }
    if ((piStack_d70 != (int *)0x0) && (*piStack_d70 = *piStack_d70 + -1, *piStack_d70 == 0)) {
      atr_StringBase::Delete((atr_StringBase *)&local_d78);
    }
  }
  this_00 = thr_GlobalSingleton<dmpC_CommContainer>::Instance();
  dmpC_CommContainer::CreateCommManager(this_00,(_iobuf *)0x0,0);
  local_10c8 = *(int *)(param_5 + 0x1f0);
  bVar88 = local_10c8 == 1;
  local_ec8 = (_iobuf *)0x0;
  local_10d0 = bVar88;
  peVar42 = omi_Singleton<elp_Manager>::Instance();
  pSVar43 = SMAStaCreateDofDef(peVar42,0,true,bVar88);
  local_1058 = pSVar43;
  opr_NodeAndDofDefinition::opr_NodeAndDofDefinition(local_a48,pSVar43,false);
  uVar76 = *(uint *)(pSVar43 + 0xc);
  iVar35 = *(int *)pSVar43;
  local_10c0 = iVar35;
  if (local_10c8 == 1) {
    uVar76 = uVar76 - 1;
    local_fe0 = mem_OperatorNewThrow(0x30);
    p_Var44 = p_Var78;
    if (local_fe0 != (pme_EigenPairData *)0x0) {
      p_Var44 = (_iobuf *)
                lnz_CoupledAcousticExtension::lnz_CoupledAcousticExtension
                          ((lnz_CoupledAcousticExtension *)local_fe0,*in_stack_000000a0,*local_f80,
                           (int *)local_fe8,(int *)local_ed0,iVar35);
    }
    *(_iobuf **)(param_1 + 0x70) = p_Var44;
    local_ec8 = p_Var44;
  }
  local_f00[2] = 0;
  std_getnndof(local_f00 + 2);
  if (local_f00[2] != uVar76) {
    cfi_WriteMessage(0xfffffffd,
                     "SIM AND Abaqus/Standard HAVE INCONSISTENT DOF NUMBERING. PLEASE CONTACT YOUR LOCAL OFFICE."
                    );
  }
  pSVar40 = (SMASimPosition *)std_createSimModalSystem(SUB81(&local_fe0,0));
  SMAFsmModalSystem::SMAFsmModalSystem(local_af0,pSVar40);
  local_ed0 = thr_GlobalSingleton<std_DynManager>::Instance();
  std_DynManager::Initialize(local_ed0);
  local_1080 = uVar76 & 0xffffff00;
  local_10a8[0] = -1;
  pcVar41 = getenv("ABA_PAMS_NOSUBSTRUCTUREGENERATE");
  pSVar59 = local_1078;
  if (pcVar41 == (char *)0x0) {
    std_SetupSubstructureGenerate(local_10a8,_File,*(uint *)local_1078);
    local_1080 = (uint)(-1 < local_10a8[0]);
  }
  _Var46 = (longlong)iVar35 * 8 + 8;
  local_10a0 = admC_GetTemporary(_Var46,0x22);
  memset(local_10a0,0,_Var46);
  local_f00[0] = 0;
  if ((int)local_1040 < 2) {
    local_10d2 = 0;
    p_Var44 = p_Var78;
    if (*local_1070 == 1) {
      *local_1070 = 0;
      paVar45 = omi_Singleton<adb_Manager>::Instance();
      pEVar8 = *(ElementDb **)
                (*(longlong *)(*(longlong *)(paVar45 + 0x28) + (longlong)(int)*(uint *)pSVar59 * 8)
                + 8);
      iVar35 = *(int *)(pEVar8 + 0x98);
      auVar15._8_8_ = 0;
      auVar15._0_8_ = (longlong)iVar35;
      _Var46 = SUB168(ZEXT816(4) * auVar15,0);
      if (SUB168(ZEXT816(4) * auVar15,8) != 0) {
        _Var46 = 0xffffffffffffffff;
      }
      p_Var44 = mem_OperatorNewThrowBuiltin(_Var46);
      p_Var72 = p_Var44;
      p_Var87 = p_Var78;
      if (0 < iVar35) {
        do {
          iVar37 = (int)p_Var78;
          pEVar48 = ElementDb::GetElement(pEVar8,iVar37);
          if (*(int *)(*(longlong *)(*(longlong *)(pEVar48 + 0x38) + 0x18) + 0xc) != 0x130) {
            *(int *)&p_Var72->_ptr = iVar37 + 1;
            p_Var87 = (_iobuf *)(ulonglong)((int)p_Var87 + 1);
            p_Var72 = (_iobuf *)((longlong)&p_Var72->_ptr + 4);
          }
          p_Var78 = (_iobuf *)(ulonglong)(iVar37 + 1U);
        } while ((int)(iVar37 + 1U) < iVar35);
        local_1084 = (int)p_Var87;
      }
    }
    cVar33 = (char)local_1080;
  }
  else {
    *local_1070 = 0;
    atr_StringBase::append((atr_StringBase *)&local_ee8,"_ac",3,0,0x7fffffff);
    paVar45 = omi_Singleton<adb_Manager>::Instance();
    pEVar8 = *(ElementDb **)
              (*(longlong *)(*(longlong *)(paVar45 + 0x28) + (longlong)(int)*(uint *)pSVar59 * 8) +
              8);
    iVar35 = *(int *)(pEVar8 + 0x98);
    auVar11._8_8_ = 0;
    auVar11._0_8_ = (longlong)iVar35;
    _Var46 = SUB168(ZEXT816(4) * auVar11,0);
    if (SUB168(ZEXT816(4) * auVar11,8) != 0) {
      _Var46 = 0xffffffffffffffff;
    }
    local_1000 = mem_OperatorNewThrowBuiltin(_Var46);
    auVar12._8_8_ = 0;
    auVar12._0_8_ = (longlong)iVar35;
    _Var46 = SUB168(ZEXT816(4) * auVar12,0);
    if (SUB168(ZEXT816(4) * auVar12,8) != 0) {
      _Var46 = 0xffffffffffffffff;
    }
    piVar47 = mem_OperatorNewThrowBuiltin(_Var46);
    p_Var44 = local_1000;
    p_Var72 = p_Var78;
    p_Var87 = p_Var78;
    local_e58 = piVar47;
    if (0 < iVar35) {
      do {
        iVar37 = (int)p_Var78;
        pEVar48 = ElementDb::GetElement(pEVar8,iVar37);
        if (*(int *)(*(longlong *)(*(longlong *)(pEVar48 + 0x38) + 0x18) + 0xc) != 0x130) {
          if (*(int *)(*(longlong *)(*(longlong *)(pEVar48 + 0x38) + 0x18) + 0xec) == 0) {
            *(int *)&p_Var44->_ptr = iVar37 + 1;
            p_Var72 = (_iobuf *)(ulonglong)((int)p_Var72 + 1);
            p_Var44 = (_iobuf *)((longlong)&p_Var44->_ptr + 4);
          }
          else {
            *piVar47 = iVar37 + 1;
            p_Var87 = (_iobuf *)(ulonglong)((int)p_Var87 + 1);
            piVar47 = piVar47 + 1;
          }
        }
        p_Var78 = (_iobuf *)(ulonglong)(iVar37 + 1U);
      } while ((int)(iVar37 + 1U) < iVar35);
      local_1084 = (int)p_Var72;
      uVar77 = (uint)p_Var87;
      _File = local_1018;
      local_10b8 = uVar77;
    }
    piVar47 = local_e58;
    piVar50 = (int *)0x0;
    if (_File != (_iobuf *)0x0) {
      omi_Timer::Start(local_fb8);
      fprintf(_File," **%s\n","PAMS DRIVER FOR ACOUSTIC DOMAIN-START");
      fflush(_File);
    }
    pbVar38 = omi_Singleton<bcu_ResourceMonitor>::Instance();
    bcu_ResourceMonitor::Mark(pbVar38,"AmsDriverAcousticDomain-Start");
    local_c54 = 0;
    local_c50 = 0;
    local_c40 = 0;
    local_c38 = 0;
    local_c28 = 0;
    local_c26 = 0x100;
    local_c24 = 1;
    local_c20 = 0x3ff0000000000000;
    uStack_c18 = 0x3ff0000000000000;
    local_c10 = 0;
    local_c08 = 0;
    local_bfc = 0x101;
    local_bfa = 0;
    local_c58 = 3;
    if (local_10d2._0_1_ != false) {
      local_c58 = 7;
    }
    if (local_10d2._1_1_ != '\0') {
      local_c58 = local_c58 | 8;
    }
    if ((char)local_1080 != '\0') {
      local_c54 = 4;
    }
    local_c27 = 1;
    local_c30 = *local_ff8;
    local_c00 = local_10a8[0];
    local_c4c = uVar77;
    local_c48 = piVar47;
    std_MtxGenDriver((SMAStaStdMtxGenData *)&local_c58,(char *)0x0);
    mem_Free(piVar47);
    psVar39 = thr_ThreadSingleton<std_PartitionManager>::Instance();
    psVar9 = *(std_OperatorHandler **)(psVar39 + 0x1370);
    if (*in_stack_00000098 != 0) {
      uVar77 = 1;
      psVar71 = psVar9 + 0x450;
      lVar75 = 4;
      do {
        if ((*in_stack_00000098 & uVar77) != 0) {
          opr_SparseDataHandler::UnRegisterExternal(*(opr_SparseDataHandler **)psVar71);
        }
        uVar77 = uVar77 << 1 | (uint)((int)uVar77 < 0);
        psVar71 = psVar71 + 8;
        lVar75 = lVar75 + -1;
      } while (lVar75 != 0);
    }
    pSVar49 = std_OperatorHandler::NodalBlockArray(psVar9,-1);
    poVar79 = *(opr_NodeAndDofDefinition **)(psVar9 + 0x4f8);
    local_b80 = 4;
    local_b78 = SMABasPODCopy<int>;
    local_b70 = (code *)0x0;
    local_b68 = (int *)0x0;
    lStack_b60 = 0;
    local_b58 = 0;
    local_1090[0] = 0;
    local_10b8 = 0;
    local_10b4 = 0;
    local_10b0 = 0;
    local_10cc = 0;
    uVar67 = (ulonglong)local_10c0;
    auVar13._8_8_ = 0;
    auVar13._0_8_ = uVar67;
    _Var46 = SUB168(ZEXT816(4) * auVar13,0);
    if (SUB168(ZEXT816(4) * auVar13,8) != 0) {
      _Var46 = 0xffffffffffffffff;
    }
    piVar47 = mem_OperatorNewThrowBuiltin(_Var46);
    std_pamsAcousOrder_C
              ((int *)local_1078,piVar47,pSVar49,(int *)local_1090,(int *)&local_10b8,&local_10b4,
               (int *)&local_10b0,(int *)&local_10cc);
    iVar35 = local_10c0;
    opr_NodeAndDofDefinition::SetupSolverMap(poVar79,local_10c0,pSVar49,piVar47);
    opr_NodeAndDofDefinition::GetMaps(poVar79,local_b88);
    uVar77 = *(uint *)(*(longlong *)poVar79 + 0xb8);
    if (0 < (longlong)uVar67) {
      piVar47 = piVar50;
      pSVar82 = local_10a0;
      do {
        bVar88 = true;
        piVar68 = piVar50;
        do {
          if (1 < (longlong)piVar68) break;
          pvVar64 = (void *)((longlong)piVar68 + (longlong)piVar47 * 2);
          bVar88 = *(int *)(pSVar49 + (longlong)pvVar64 * 4) == 0;
          piVar68 = (int *)((longlong)piVar68 + 1);
        } while (*(int *)(pSVar49 + (longlong)pvVar64 * 4) == 0);
        if (!bVar88) {
          *(undefined8 *)pSVar82 =
               *(undefined8 *)(pSVar82 + ((longlong)pSVar49 - (longlong)local_10a0));
        }
        piVar47 = (int *)((longlong)piVar47 + 1);
        pSVar82 = pSVar82 + 8;
        iVar35 = local_10c0;
      } while ((longlong)piVar47 < (longlong)uVar67);
    }
    dVar89 = dVar6 * dVar2;
    if (dVar6 == 0.0) {
      dVar89 = dVar2;
    }
    local_fe0 = mem_OperatorNewThrow(0x28);
    if (local_fe0 == (pme_EigenPairData *)0x0) {
      local_1028 = (pme_ModalOperators *)0x0;
    }
    else {
      local_1028 = (pme_ModalOperators *)
                   pme_ModalOperators::pme_ModalOperators
                             ((pme_ModalOperators *)local_fe0,0,local_10d2._0_1_,
                              (bool)local_10d2._1_1_);
    }
    local_1048 = 0;
    cVar33 = (char)local_1080;
    if (cVar33 != '\0') {
      if (_File != (_iobuf *)0x0) {
        fprintf(_File," === AMS-based Substr Generate (Acoustic Domain) ===\n");
      }
      local_e00 = 4;
      local_df8 = SMABasPODCopy<int>;
      local_df0 = (code *)0x0;
      local_de8 = 0;
      lStack_de0 = 0;
      local_dd8 = 0;
      SMAStaStdSubGenTaskInfo::SMAStaStdSubGenTaskInfo(local_698,iVar35,pSVar49,local_e08,_File);
      local_1048 = local_68c;
      if (local_68c != 0) {
        auVar14._8_8_ = 0;
        auVar14._0_8_ = (longlong)(int)local_68c;
        _Var46 = SUB168(ZEXT816(4) * auVar14,0);
        if (SUB168(ZEXT816(4) * auVar14,8) != 0) {
          _Var46 = 0xffffffffffffffff;
        }
        piVar50 = mem_OperatorNewThrowBuiltin(_Var46);
        memcpy(piVar50,local_618,(longlong)(int)local_68c * 4);
      }
      if (_File != (_iobuf *)0x0) {
        fprintf(_File," Number of equations for acoustic domain    = %d\n",(ulonglong)uVar77);
        fprintf(_File," Number of retained dofs in acoustic domain = %d\n");
        fflush(_File);
      }
      local_ec0 = std_SetupCondensedOperators(local_698,(bool *)&local_10d2,0,true);
      SMAEqsPmeCondensedOperators::PrintCondensedOperatorsInfo(local_ec0,_File);
      SMAStaStdSubGenTaskInfo::~SMAStaStdSubGenTaskInfo(local_698);
      if (local_df0 != (code *)0x0) {
        (*local_df0)(local_de8,(lStack_de0 - local_de8) / (longlong)local_e00);
      }
      if (local_de8 != 0) {
        mem_Free();
      }
    }
    cfi_WriteFort();
    ppVar30 = local_1008;
    local_f00[1] = 0;
    piVar47 = (int *)&DAT_1839f45e0;
    if (piStack_ee0 != (int *)0x0) {
      piVar47 = local_ee8;
    }
    iVar35 = std_pamsDriver(false,*local_d88,(char *)piVar47,local_10ac,dVar89,dVar90,dVar3,dVar4,
                            dVar5,*local_1010,local_f00 + 1,(int *)0x0,(SMAMtxSparseMatrix *)0x0,
                            local_f00 + 1,(int *)0x0,0,(SMAEqsPmeBlockedDenseMatrix *)0x0,0,
                            (SMAEqsPmeBlockedDenseMatrix *)0x0,0,(SMAEqsPmeBlockedDenseMatrix *)0x0,
                            (bool *)&local_10d2,(int *)local_1078,local_b68,local_1008,local_1028,
                            local_f00,local_1048,piVar50,local_ec0,local_10d0,1.0);
    puVar10 = local_1070;
    *local_1070 = *(uint *)(ppVar30 + 4);
    mem_Free(piVar50);
    if (iVar35 == 0) {
      if (*puVar10 == 0) {
        pcVar41 = "AMS EIGENSOLVER HAS FOUND NO EIGENVALUES IN ACOUSTIC DOMAIN.";
        goto LAB_18395e242;
      }
    }
    else {
      pcVar41 = 
      "AMS EIGENSOLVER FAILED ON ACOUSTIC DOMAIN. PLEASE LOOK FOR ADDITIONAL ERROR MESSAGES. IF NO OTHER ERROR IS ISSUED, PLEASE CONTACT YOUR LOCAL OFFICE."
      ;
LAB_18395e242:
      cfi_WriteMessage(0xfffffffd,pcVar41);
    }
    iVar35 = 0;
    if (piStack_ee0 != (int *)0x0) {
      iVar35 = piStack_ee0[2];
    }
    atr_StringBase::Erase((atr_StringBase *)&local_ee8,iVar35 + -3,3);
    pbVar38 = omi_Singleton<bcu_ResourceMonitor>::Instance();
    bcu_ResourceMonitor::Mark(pbVar38,"AmsDriverAcousticDomain-End");
    if (_File != (_iobuf *)0x0) {
      fprintf(_File," **%s\n","PAMS DRIVER FOR ACOUSTIC DOMAIN-END");
      fflush(_File);
      omi_Timer::Stop(local_fb8);
      omi_Timer::GetElapsedTime(local_fb8);
      fprintf(_File," **ELAPSED TIME: %-35s = %10.2f sec\n\n","PAMS driver for acoustic domain");
      fflush(_File);
    }
    if (local_b70 != (code *)0x0) {
      (*local_b70)(local_b68,(lStack_b60 - (longlong)local_b68) / (longlong)local_b80);
    }
    p_Var44 = local_1000;
    if (local_b68 != (int *)0x0) {
      mem_Free();
      p_Var44 = local_1000;
    }
  }
  pSVar82 = (SMAEqsPmeBlockedDenseMatrix *)0x0;
  uVar77 = 0;
  pdVar62 = local_ff8;
  if (*local_1070 != 0) {
    pbVar38 = omi_Singleton<bcu_ResourceMonitor>::Instance();
    bcu_ResourceMonitor::Mark(pbVar38,"CreateAcousticCoupling-Start");
    pdVar62 = local_ff8;
    local_eb8 = 1;
    local_eb0 = 9;
    local_ea8 = (code *)0x0;
    local_ea0 = (code *)((ulonglong)local_ea0._4_4_ << 0x20);
    local_e98 = 0;
    local_e88 = CONCAT35(local_e88._5_3_,0x101000000);
    local_e80 = 0x3ff0000000000000;
    uStack_e78 = 0x3ff0000000000000;
    local_e70 = 0;
    local_e68 = 0;
    local_e60 = 0xffffffff;
    local_e5c = 0x101;
    local_e5a = 0;
    dStack_e90 = *local_ff8;
    std_MtxGenDriver((SMAStaStdMtxGenData *)&local_eb8,(char *)0x0);
    pbVar38 = omi_Singleton<bcu_ResourceMonitor>::Instance();
    bcu_ResourceMonitor::Mark(pbVar38,"CreateAcousticCoupling-End");
  }
  pbVar38 = omi_Singleton<bcu_ResourceMonitor>::Instance();
  bcu_ResourceMonitor::Mark(pbVar38,"AmsDriver-Start");
  SMAMtxMatrix::SMAMtxMatrix(local_b18);
  SMAMtxMatrix::SMAMtxMatrix(local_a08);
  local_1050 = (FILE *)0x0;
  local_1060 = (FILE *)0x0;
  if (local_10c8 == 1) {
    local_fe0 = mem_OperatorNewThrow(0x28);
    pSVar51 = (SMAMtxMatrix *)pSVar82;
    if (local_fe0 != (pme_EigenPairData *)0x0) {
      pSVar51 = (SMAMtxMatrix *)SMAMtxMatrix::SMAMtxMatrix((SMAMtxMatrix *)local_fe0);
    }
    local_1050 = (FILE *)pSVar51;
    local_fe0 = mem_OperatorNewThrow(0x28);
    pSVar52 = (SMAMtxMatrix *)pSVar82;
    if (local_fe0 != (pme_EigenPairData *)0x0) {
      pSVar52 = (SMAMtxMatrix *)SMAMtxMatrix::SMAMtxMatrix((SMAMtxMatrix *)local_fe0);
    }
    local_1060 = (FILE *)pSVar52;
    if (dVar90 <= 0.0) {
      local_10b4 = 0;
      local_10cc = 0;
      local_10b0 = 0;
      std_ModalUtilities::ZeroFrequencyModes
                (local_b18,local_a08,&local_10b4,(int *)&local_10cc,(int *)&local_10b0);
      if (0 < (int)local_10cc) {
        pSVar53 = thr_GlobalSingleton<SMAStsShrModelDofDef>::Instance();
        pSVar43 = SMAStsShrModelDofDef::ConstGet(pSVar53);
        std_ModalUtilities::SMAStaDampingProjOnSingAcousModes
                  (local_b18,pSVar51,pSVar52,&local_10d4,pSVar43,local_1058);
      }
    }
  }
  local_cb0 = 0;
  local_ca0 = 0;
  local_c98 = 0;
  local_c88 = 0;
  local_c86 = 0x100;
  local_c84 = 1;
  local_c80 = 0x3ff0000000000000;
  uStack_c78 = 0x3ff0000000000000;
  local_c70 = 0;
  local_c68 = 0;
  local_c5c = 0x101;
  local_c5a = 0;
  local_cb8 = 3;
  if (local_10d4 != false) {
    local_cb8 = 7;
  }
  if (local_10d3 != false) {
    local_cb8 = local_cb8 | 8;
  }
  local_cb4 = uVar77;
  if (cVar33 != '\0') {
    local_cb4 = 4;
  }
  if (local_10c8 == 1) {
    local_cb4 = local_cb4 | 0xe0;
  }
  local_cac = local_1084;
  local_c87 = 1;
  local_c90 = *pdVar62;
  local_c60 = local_10a8[0];
  local_ca8 = p_Var44;
  std_MtxGenDriver((SMAStaStdMtxGenData *)&local_cb8,(char *)0x0);
  mem_Free(p_Var44);
  psVar39 = thr_ThreadSingleton<std_PartitionManager>::Instance();
  psVar9 = *(std_OperatorHandler **)(psVar39 + 0x1370);
  local_e28 = *(opr_NodeAndDofDefinition **)(psVar9 + 0x4f8);
  pSVar49 = std_OperatorHandler::NodalBlockArray(psVar9,-1);
  if (0 < *(int *)local_1058) {
    pSVar83 = pSVar82;
    pSVar84 = local_10a0;
    pSVar86 = pSVar82;
    do {
      bVar88 = true;
      pSVar69 = pSVar82;
      do {
        if (1 < (longlong)pSVar69) break;
        pSVar1 = pSVar83 + (longlong)pSVar69;
        bVar88 = *(int *)(pSVar49 + (longlong)pSVar1 * 4) == 0;
        pSVar69 = pSVar69 + 1;
      } while (*(int *)(pSVar49 + (longlong)pSVar1 * 4) == 0);
      if (!bVar88) {
        *(undefined8 *)pSVar84 =
             *(undefined8 *)(pSVar84 + ((longlong)pSVar49 - (longlong)local_10a0));
      }
      uVar76 = (int)pSVar86 + 1;
      pSVar86 = (SMAEqsPmeBlockedDenseMatrix *)(ulonglong)uVar76;
      pSVar83 = pSVar83 + 2;
      pSVar84 = pSVar84 + 8;
    } while ((int)uVar76 < *(int *)local_1058);
  }
  local_1068 = 6;
  local_fe0 = (pme_EigenPairData *)pSVar49;
  SMAMtxMatrix::SMAMtxMatrix(local_a78);
  local_bf0 = 4;
  local_be8 = SMABasPODCopy<int>;
  local_be0 = (code *)0x0;
  local_bd8 = 0;
  lStack_bd0 = 0;
  local_bc8 = 0;
  local_10bc = 0;
  pcVar41 = getenv("ABA_SKIP_PF_CALCULATION_FOR_AMS");
  if (pcVar41 == (char *)0x0) {
LAB_18395e78d:
    sVar7 = psVar9[0x40d];
    psVar9[0x40d] = (std_OperatorHandler)0x0;
    pbVar38 = omi_Singleton<bcu_ResourceMonitor>::Instance();
    bcu_ResourceMonitor::Mark(pbVar38,"RigidBodyInertiaLoad-Start");
    std_ModalUtilities::RigidBodyInertiaLoad(local_a78,local_bf8,local_10d0);
    pbVar38 = omi_Singleton<bcu_ResourceMonitor>::Instance();
    bcu_ResourceMonitor::Mark(pbVar38,"RigidBodyInertiaLoad-End");
    std_OperatorHandler::EndAssemblyPhase(psVar9);
    psVar9[0x40d] = sVar7;
  }
  else {
    pcVar41 = getenv("ABA_SKIP_PF_CALCULATION_FOR_AMS");
    local_10bc = atoi(pcVar41);
    if (local_10bc < 3) {
      if (local_10bc == 0) goto LAB_18395e78d;
    }
    else {
      local_10bc = 1;
    }
  }
  poVar79 = local_e28;
  uVar76 = local_1040;
  iVar35 = local_10c0;
  if (local_a68 == 0) {
    local_10bc = 1;
    local_1068 = 0;
  }
  uVar70 = local_10bc;
  local_e58 = (int *)0x0;
  local_d50 = 4;
  local_d48 = SMABasPODCopy<int>;
  local_d40 = (code *)0x0;
  local_d38 = (int *)0x0;
  lStack_d30 = 0;
  local_d28 = 0;
  local_bb8 = 4;
  local_bb0 = SMABasPODCopy<int>;
  local_ba8 = (code *)0x0;
  local_ba0 = 0;
  lStack_b98 = 0;
  local_b90 = 0;
  if ((int)local_1040 < 2) {
    opr_NodeAndDofDefinition::SetupSolverMap(local_e28,local_10c0,pSVar49,(int *)0x0);
    if ((char)local_1080 != '\0') {
      opr_NodeAndDofDefinition::GetMaps(poVar79,local_d58);
      local_e58 = local_d38;
    }
    opr_NodeAndDofDefinition::GetMaps(poVar79,local_bc0);
  }
  else {
    local_10b8 = 0;
    local_10a8[0] = 0;
    local_10b4 = 0;
    local_10b0 = 0;
    local_10cc = 0;
    auVar16._8_8_ = 0;
    auVar16._0_8_ = (longlong)local_10c0;
    _Var46 = SUB168(ZEXT816(4) * auVar16,0);
    if (SUB168(ZEXT816(4) * auVar16,8) != 0) {
      _Var46 = 0xffffffffffffffff;
    }
    piVar47 = mem_OperatorNewThrowBuiltin(_Var46);
    std_pamsAcousOrder_C
              ((int *)local_1078,piVar47,pSVar49,(int *)&local_10b8,local_10a8,&local_10b4,
               (int *)&local_10b0,(int *)&local_10cc);
    poVar79 = local_e28;
    opr_NodeAndDofDefinition::SetupSolverMap(local_e28,iVar35,pSVar49,piVar47);
    opr_NodeAndDofDefinition::GetMaps(poVar79,local_d58);
    local_e58 = local_d38;
    uVar76 = local_1040;
  }
  local_107c = *(uint *)(*(longlong *)poVar79 + 0xb8);
  uVar67 = (ulonglong)(int)local_107c;
  local_1090[0] = *(uint *)local_1078;
  local_10b0 = 0;
  local_10cc = 0;
  local_10b4 = 0;
  local_10b8 = 0;
  local_10a8[0] = 0;
  pSVar83 = pSVar82;
  if (1 < (int)uVar76) {
    auVar17._8_8_ = 0;
    auVar17._0_8_ = (longlong)local_a20;
    _Var46 = SUB168(ZEXT816(4) * auVar17,0);
    if (SUB168(ZEXT816(4) * auVar17,8) != 0) {
      _Var46 = 0xffffffffffffffff;
    }
    pSVar83 = mem_OperatorNewThrowBuiltin(_Var46);
  }
  pSVar84 = local_10a0;
  if (1 < (int)uVar76) {
    std_pamsAcousOrder_C
              ((int *)local_1090,(int *)pSVar83,(SMAFsmNodalDofs *)local_10a0,(int *)&local_10b8,
               local_10a8,&local_10b4,(int *)&local_10b0,(int *)&local_10cc);
  }
  opr_NodeAndDofDefinition::SetupSolverMap
            (local_a48,local_a20,(SMAFsmNodalDofs *)pSVar84,(int *)pSVar83);
  uVar76 = local_1040;
  if (1 < (int)local_1040) {
    mem_Free(pSVar83);
  }
  pSVar43 = local_1058;
  if (local_10c8 == 1) {
    SMAStaReorderDampSing((SMAMtxMatrix *)local_1050,(SMAMtxMatrix *)local_1060,local_1058);
  }
  local_ce8 = 4;
  local_ce0 = SMABasPODCopy<int>;
  local_cd8 = (code *)0x0;
  local_cd0 = 0;
  lStack_cc8 = 0;
  local_cc0 = 0;
  if ((char)local_1080 != '\0') {
    SMAFsmSystemDofDefinition::SolverToSystemDofs(pSVar43,local_cf0);
  }
  local_ff0[0] = 0;
  auVar18._8_8_ = 0;
  auVar18._0_8_ = (longlong)*(int *)pSVar43;
  _Var46 = SUB168(ZEXT816(4) * auVar18,0);
  if (SUB168(ZEXT816(4) * auVar18,8) != 0) {
    _Var46 = 0xffffffffffffffff;
  }
  piVar47 = mem_OperatorNewThrowBuiltin(_Var46);
  pSVar83 = local_10a0;
  if (local_103c != 0) {
    local_10cc = (uint)(1 < (int)uVar76);
    std_markamsmpcnodes(local_ff0,piVar47);
  }
  local_1088 = 0;
  auVar19._8_8_ = 0;
  auVar19._0_8_ = (longlong)*(int *)(pSVar43 + 8);
  _Var46 = SUB168(ZEXT816(4) * auVar19,0);
  if (SUB168(ZEXT816(4) * auVar19,8) != 0) {
    _Var46 = 0xffffffffffffffff;
  }
  local_f88 = mem_OperatorNewThrowBuiltin(_Var46);
  auVar20._8_8_ = 0;
  auVar20._0_8_ = uVar67;
  _Var46 = SUB168(ZEXT816(4) * auVar20,0);
  if (SUB168(ZEXT816(4) * auVar20,8) != 0) {
    _Var46 = 0xffffffffffffffff;
  }
  local_1098 = (SMADynModalSystem *)uVar67;
  piVar50 = mem_OperatorNewThrowBuiltin(_Var46);
  local_1020[0] = *local_1038;
  local_e10 = (SMAMtxSparseMatrix *)0x0;
  local_fe8 = (pme_2DBlockedDenseArray *)piVar50;
  pcVar41 = getenv("ABA_FREQ_NO_LC");
  if (pcVar41 == (char *)0x0) {
    pSVar54 = (SMAMtxSparseMatrix *)pSVar82;
    if (*local_1038 != 0) {
      local_dc8 = mem_OperatorNewThrow(0x120);
      if (local_dc8 != (SMAEqsPmeBlockedDenseMatrix *)0x0) {
        pSVar54 = (SMAMtxSparseMatrix *)
                  SMAMtxSparseMatrix::SMAMtxSparseMatrix((SMAMtxSparseMatrix *)local_dc8,0,0,0);
      }
      SMAStaLCUtilities::GetLCDataForAMS(local_af0,pSVar54);
      if (*(longlong *)(pSVar54 + 0x18) != 0) {
        uVar77 = *(uint *)(pSVar54 + 0x24);
      }
      if (uVar77 + *(int *)(pSVar54 + 0x20) == 0) {
        SMAMtxSparseMatrix::~SMAMtxSparseMatrix(pSVar54);
        mem_Free(pSVar54);
        *local_1038 = 0;
        local_1020[0] = 0;
        pSVar83 = local_10a0;
        pSVar54 = (SMAMtxSparseMatrix *)0x0;
      }
      else {
        if (_File != (_iobuf *)0x0) {
          fprintf(_File,"DATA SPECIFIED IN *FREQUENCY PROCEDURE TO DEFINE RESIDUAL MODES\n");
          SMAStaLCUtilities::PrintLCDataForAMS(pSVar54,_File,6,0.0);
          fflush(_File);
        }
        SMAMtxSparseMatrix::Transpose(pSVar54);
        iVar35 = SMAMtxSparseMatrix::NumberOfRows(pSVar54);
        piVar68 = SMAMtxSparseMatrix::GetRowOrdinals(pSVar54);
        memcpy(piVar50,piVar68,(longlong)iVar35 << 2);
        local_1020[0] = SMAMtxSparseMatrix::NumberOfRows(pSVar54);
        uVar77 = SMAMtxSparseMatrix::NumberOfColumns(pSVar54);
        *local_1038 = uVar77;
        pSVar83 = local_10a0;
        local_e10 = pSVar54;
        if (_File != (_iobuf *)0x0) {
          fprintf(_File," *** RESIDUAL VECTORS IN SPARSE MATRIX ***\n");
          fprintf(_File," numResVecMatRows  = %d \n",(ulonglong)local_1020[0]);
          fprintf(_File," numResVecMatCols  = %d \n",(ulonglong)*local_1038);
          fflush(_File);
          pSVar83 = local_10a0;
        }
      }
    }
    std_SetSelectiveRecoveryDofs
              (local_af0,local_a48,pSVar54,(SMAFsmNodalDofs *)pSVar83,(int *)local_1078,local_10c4,
               bVar32,local_ff0[0],piVar47,(int *)&local_1088,(int *)local_f88,piVar50);
  }
  else {
    std_SetSelectiveRecoveryAndResidualVectorDofs
              (local_af0,local_a48,(SMAFsmNodalDofs *)pSVar83,(int *)local_1078,local_10c4,bVar32,
               local_ff0[0],piVar47,(int *)&local_1088,(int *)local_f88,(int *)local_1020,piVar50);
  }
  mem_Free(piVar47);
  admC_ReturnTemporary(pSVar83,0x22);
  puVar10 = local_1070;
  local_dc8 = (SMAEqsPmeBlockedDenseMatrix *)0x0;
  pSVar43 = local_1058;
  if (*local_1070 != 0) {
    if (_File != (_iobuf *)0x0) {
      omi_Timer::Start(local_fb8);
      fprintf(_File," **%s\n","PROJECT ACOUSTIC COUPLING MATRIX-START");
      fflush(_File);
    }
    pbVar38 = omi_Singleton<bcu_ResourceMonitor>::Instance();
    bcu_ResourceMonitor::Mark(pbVar38,"RightProjectAcousticCoupling-Start");
    uVar77 = local_1048;
    pSVar43 = local_1058;
    pSVar83 = pSVar82;
    if (local_1048 != 0) {
      pSVar83 = *(SMAEqsPmeBlockedDenseMatrix **)(local_1008 + 0x40);
    }
    local_dc8 = std_ProjectAcousticCouplingOnAcousticModes
                          (*puVar10,*(SMAEqsPmeBlockedDenseMatrix **)(local_1008 + 0x30),local_1058,
                           local_af0,*(int *)local_ed8,local_1048,pSVar83,_File);
    if (_File != (_iobuf *)0x0) {
      fprintf(_File," numSolidEqns  = %d ; ",(ulonglong)local_107c);
      fprintf(_File," numAcousModes = %d ; ",(ulonglong)*puVar10);
      fprintf(_File," numAcousRetainedDofs = %d \n",(ulonglong)uVar77);
      fflush(_File);
      fprintf(_File," **%s\n","PROJECT ACOUSTIC COUPLING MATRIX-END");
      fflush(_File);
      omi_Timer::Stop(local_fb8);
      dVar89 = omi_Timer::GetElapsedTime(local_fb8);
      fprintf(_File," **ELAPSED TIME: %-35s = %10.2f sec\n\n","Acoustic coupling matrix projection",
              dVar89);
      fflush(_File);
    }
    pbVar38 = omi_Singleton<bcu_ResourceMonitor>::Instance();
    bcu_ResourceMonitor::Mark(pbVar38,"RightProjectAcousticCoupling-End");
  }
  puVar10 = local_f80;
  local_1090[0] = *local_f80;
  if ((0.0 < dVar90) ||
     (pSVar83 = (SMAEqsPmeBlockedDenseMatrix *)(ulonglong)local_1090[0], local_103c != 0)) {
    local_1090[0] = 0;
    pSVar83 = pSVar82;
  }
  local_ed8 = (SMAEqsPmeBlockedDenseMatrix *)0x0;
  if ((local_10c8 == 1) && (iVar35 = (int)pSVar83, 0 < iVar35)) {
    if (_File != (_iobuf *)0x0) {
      omi_Timer::Start(local_fb8);
      fprintf(_File," **%s\n","BUILD RHS FOR SINGULAR ACOUSTIC MODES-START");
      fflush(_File);
    }
    pbVar38 = omi_Singleton<bcu_ResourceMonitor>::Instance();
    bcu_ResourceMonitor::Mark(pbVar38,"BuildRhsForSingularAcousticModes-Start");
    uVar77 = *(uint *)(pSVar43 + 0xb8);
    local_10cc = uVar77;
    SMAMtxMatrix::SMAMtxMatrix(local_f70,uVar77,iVar35,3);
    pdVar62 = local_f60;
    lnz_CoupledAcousticExtension::AmsSingularAcousticRhs
              ((lnz_CoupledAcousticExtension *)local_ec8,local_f60,uVar77,local_1058);
    pSVar84 = SMAStaAMSUtilities::CreateBlockedDenseMatrix(uVar77,*puVar10,"admFAC");
    local_ed8 = pSVar84;
    SMAEqsPmeBlockedDenseMatrix::ClearData(pSVar84);
    SMAEqsPmeBlockedDenseMatrix::SetColumns(pSVar84,0,iVar35 - 1,pdVar62);
    if (_File != (_iobuf *)0x0) {
      fprintf(_File,"--- Original Singular Acoustic Modes ---\n");
      fprintf(_File," numSolRhsVectors  = %d\n",pSVar83);
      if (0 < (int)uVar77) {
        do {
          fprintf(_File," %5d:",pSVar82);
          pdVar81 = pdVar62;
          if (0 < (int)pSVar83) {
            do {
              fprintf(_File," %7.4f,",*pdVar81);
              pSVar83 = pSVar83 + -1;
              pdVar81 = pdVar81 + (int)uVar77;
            } while (pSVar83 != (SMAEqsPmeBlockedDenseMatrix *)0x0);
            pSVar83 = (SMAEqsPmeBlockedDenseMatrix *)(ulonglong)local_1090[0];
          }
          fprintf(_File,"\n");
          uVar76 = (int)pSVar82 + 1;
          pSVar82 = (SMAEqsPmeBlockedDenseMatrix *)(ulonglong)uVar76;
          pdVar62 = pdVar62 + 1;
        } while ((int)uVar76 < (int)uVar77);
      }
      fflush(_File);
      fprintf(_File," **%s\n","BUILD RHS FOR SINGULAR ACOUSTIC MODES-END");
      fflush(_File);
      omi_Timer::Stop(local_fb8);
      dVar89 = omi_Timer::GetElapsedTime(local_fb8);
      fprintf(_File," **ELAPSED TIME: %-35s = %10.2f sec\n\n",
              "Build Rhs for singular acoustic modes",dVar89);
      fflush(_File);
      uVar70 = local_10bc;
    }
    pbVar38 = omi_Singleton<bcu_ResourceMonitor>::Instance();
    bcu_ResourceMonitor::Mark(pbVar38,"BuildRhsForSingularAcousticModes-End");
    SMAMtxMatrix::~SMAMtxMatrix(local_f70);
  }
  this_01 = (FILE *)0x0;
  if (_File != (_iobuf *)0x0) {
    omi_Timer::Start(local_fb8);
    fprintf(_File," **%s\n","PAMS DRIVER FOR STRUCTURAL DOMAIN-START");
    fflush(_File);
  }
  uVar77 = 0;
  local_10b8 = 0;
  local_10cc = 0;
  local_10a0 = (SMAEqsPmeBlockedDenseMatrix *)0x0;
  pSVar53 = thr_GlobalSingleton<SMAStsShrModelDofDef>::Instance();
  pSVar43 = SMAStsShrModelDofDef::ConstGet(pSVar53);
  if (uVar70 == 2) {
    local_1068 = 6;
  }
  uVar76 = uVar77;
  if (local_1050 != (FILE *)0x0) {
    uVar76 = *(uint *)((longlong)local_1050 + 4);
  }
  uVar70 = uVar77;
  if (local_1060 != (FILE *)0x0) {
    uVar70 = *(uint *)((longlong)local_1060 + 4);
  }
  iVar35 = uVar70 + uVar76 + local_1068;
  uVar74 = uVar77;
  if (iVar35 != 0) {
    pbVar38 = omi_Singleton<bcu_ResourceMonitor>::Instance();
    bcu_ResourceMonitor::Mark(pbVar38,"AddDenseVectors-Start");
    local_10a0 = SMAStaAMSUtilities::CreateBlockedDenseMatrix(local_107c,iVar35,"admDenseRhs");
    uVar36 = local_10bc;
    if (local_10bc == 2) {
      SMAEqsPmeBlockedDenseMatrix::ClearData(local_10a0);
    }
    uVar74 = local_1068;
    pSVar85 = local_bc0;
    if (1 < (int)local_1040) {
      pSVar85 = local_d58;
    }
    if ((local_1068 != 0) && (uVar36 == 0)) {
      if (local_10c8 == 1) {
        SMAStaAMSUtilities::AddDenseVectors(local_a78,local_bf8,pSVar43,0,local_10a0,local_1058);
      }
      else {
        SMAStaAMSUtilities::AddDenseVectors(local_a78,local_bf8,0,pSVar85,local_10a0);
      }
    }
    pbVar38 = omi_Singleton<bcu_ResourceMonitor>::Instance();
    bcu_ResourceMonitor::Mark(pbVar38,"AddDenseVectors-End");
  }
  pFVar55 = local_1050;
  pFVar56 = local_1060;
  if (local_10c8 == 1) {
    local_10b8 = *(uint *)((longlong)local_1050 + 4);
    local_10cc = *(uint *)((longlong)local_1060 + 4);
    if (_File != (_iobuf *)0x0) {
      omi_Timer::Start(local_fb8);
      fprintf(_File," **%s\n","COPY DENSE RHS VECTORS-START");
      fflush(_File);
    }
    pbVar38 = omi_Singleton<bcu_ResourceMonitor>::Instance();
    bcu_ResourceMonitor::Mark(pbVar38,"CopyDenseRhsVectors-Start");
    pSVar82 = local_10a0;
    if (uVar76 != 0) {
      SMAEqsPmeBlockedDenseMatrix::SetColumns
                (local_10a0,uVar74,(uVar74 + uVar76) - 1,*(double **)((longlong)pFVar55 + 0x10));
      pFVar56 = local_1060;
      uVar74 = uVar74 + uVar76;
    }
    if (uVar70 != 0) {
      SMAEqsPmeBlockedDenseMatrix::SetColumns
                (pSVar82,uVar74,(uVar70 - 1) + uVar74,*(double **)((longlong)pFVar56 + 0x10));
    }
    if (_File != (_iobuf *)0x0) {
      fprintf(_File," numDenseRhsVectors    = %d\n",0);
      fprintf(_File," - numVDampSingVectors = %d\n",(ulonglong)local_10b8);
      fprintf(_File," - numSDampSingVectors = %d\n",(ulonglong)local_10cc);
      fflush(_File);
    }
    SMAMtxMatrix::~SMAMtxMatrix((SMAMtxMatrix *)pFVar55);
    mem_Free(pFVar55);
    SMAMtxMatrix::~SMAMtxMatrix((SMAMtxMatrix *)pFVar56);
    mem_Free(pFVar56);
    if (_File != (_iobuf *)0x0) {
      fprintf(_File," **%s\n","COPY DENSE RHS VECTORS-END");
      fflush(_File);
      omi_Timer::Stop(local_fb8);
      dVar89 = omi_Timer::GetElapsedTime(local_fb8);
      fprintf(_File," **ELAPSED TIME: %-35s = %10.2f sec\n\n","Copy dense Rhs vectors",dVar89);
      fflush(_File);
    }
    pbVar38 = omi_Singleton<bcu_ResourceMonitor>::Instance();
    bcu_ResourceMonitor::Mark(pbVar38,"CopyDenseRhsVectors-End");
  }
  pSVar82 = local_10a0;
  if (local_10a0 == (SMAEqsPmeBlockedDenseMatrix *)0x0) {
    local_10a8[0] = 0;
  }
  else {
    local_10a8[0] = (**(code **)(*(longlong *)local_10a0 + 8))(local_10a0);
  }
  local_10b4 = 0;
  local_f80 = (uint *)0x0;
  local_1000 = (FILE *)0x0;
  local_10b0 = 0;
  local_1044 = 0;
  local_ff8 = (double *)0x0;
  local_1050 = (FILE *)0x0;
  local_1084 = 0;
  local_1030[0] = local_1088;
  local_1060 = local_f88;
  pFVar56 = this_01;
  if ((char)local_1080 != '\0') {
    local_eb0 = CONCAT44(local_eb0._4_4_,4);
    local_ea8 = SMABasPODCopy<int>;
    local_ea0 = (code *)0x0;
    local_e98 = 0;
    dStack_e90 = 0.0;
    local_e88 = 0;
    std_SubGenUtilities::SetActiveNodalDofs(local_cf0,(SMABasVector<int> *)&local_eb8);
    if (_File != (_iobuf *)0x0) {
      fprintf(_File," === AMS-based Substr Generate (Structural Domain) ===\n");
    }
    SMAStaStdSubGenTaskInfo::SMAStaStdSubGenTaskInfo
              ((SMAStaStdSubGenTaskInfo *)&local_9b8,local_10c0,(SMAFsmNodalDofs *)local_fe0,
               local_cf0,_File);
    uVar67 = (ulonglong)local_9ac;
    local_10b4 = local_9ac;
    if (local_9ac != 0) {
      auVar21._8_8_ = 0;
      auVar21._0_8_ = uVar67;
      _Var46 = SUB168(ZEXT816(4) * auVar21,0);
      if (SUB168(ZEXT816(4) * auVar21,8) != 0) {
        _Var46 = 0xffffffffffffffff;
      }
      local_f80 = mem_OperatorNewThrowBuiltin(_Var46);
      memcpy(local_f80,local_938,uVar67 * 4);
    }
    uVar76 = local_9a8;
    uVar67 = (ulonglong)(int)local_9a8;
    local_10b0 = local_9a8;
    bVar32 = SMAStaStdSubGenTaskInfo::RecoveryFlag((SMAStaStdSubGenTaskInfo *)&local_9b8);
    if ((bVar32) && (uVar76 == 0)) {
      local_1084 = 1;
    }
    iVar35 = local_1084;
    bVar32 = SMAStaStdSubGenTaskInfo::RecoveryFlag((SMAStaStdSubGenTaskInfo *)&local_9b8);
    uVar74 = local_107c;
    uVar70 = local_1088;
    pSVar73 = local_1098;
    if ((bVar32) && (local_1084 = iVar35, uVar76 != 0)) {
      iVar35 = 2;
      local_1084 = 2;
    }
    if (iVar35 == 2) {
      auVar22._8_8_ = 0;
      auVar22._0_8_ = uVar67;
      _Var46 = SUB168(ZEXT816(4) * auVar22,0);
      if (SUB168(ZEXT816(4) * auVar22,8) != 0) {
        _Var46 = 0xffffffffffffffff;
      }
      piVar47 = mem_OperatorNewThrowBuiltin(_Var46);
      local_ff8 = (double *)piVar47;
      memcpy(piVar47,local_900,uVar67 * 4);
      uVar70 = local_1088;
      if (local_1088 == 0) {
        local_1030[0] = 0;
        local_1060 = this_01;
      }
      else {
        local_1044 = *(uint *)(*(longlong *)local_e28 + 8);
        auVar23._8_8_ = 0;
        auVar23._0_8_ = (longlong)(int)local_1044;
        _Var46 = SUB168(ZEXT816(4) * auVar23,0);
        if (SUB168(ZEXT816(4) * auVar23,8) != 0) {
          _Var46 = 0xffffffffffffffff;
        }
        pFVar55 = mem_OperatorNewThrowBuiltin(_Var46);
        local_1050 = pFVar55;
        std_MergeSelectiveRecoveryDofs
                  ((int *)&local_1044,(int *)pFVar55,uVar70,(int *)local_f88,uVar76,piVar47);
        local_1030[0] = local_1044;
        local_1060 = pFVar55;
      }
LAB_18395f5ac:
      uVar74 = (uint)local_1098;
      pSVar73 = local_1098;
    }
    else {
      if (iVar35 != 1) goto LAB_18395f5ac;
      local_1030[0] = 0;
      local_1060 = (FILE *)0x0;
      if (local_1088 == 0) goto LAB_18395f5ac;
      local_1044 = local_107c;
      auVar25._8_8_ = 0;
      auVar25._0_8_ = local_1098;
      _Var46 = SUB168(ZEXT816(4) * auVar25,0);
      if (SUB168(ZEXT816(4) * auVar25,8) != 0) {
        _Var46 = 0xffffffffffffffff;
      }
      local_1050 = mem_OperatorNewThrowBuiltin(_Var46);
      pFVar55 = this_01;
      if ((0 < (int)uVar74) && (0xf < uVar74)) {
        uVar36 = uVar74 & 0x8000000f;
        if ((int)uVar36 < 0) {
          uVar36 = (uVar36 - 1 | 0xfffffff0) + 1;
        }
        iVar35 = 8;
        piVar47 = &local_1050->_charbuf;
        do {
          iVar37 = (int)pFVar55;
          *(int *)&((FILE *)(piVar47 + -8))->_ptr = iVar37;
          piVar47[-7] = iVar37 + 1;
          piVar47[-6] = iVar37 + 2;
          piVar47[-5] = iVar37 + 3;
          piVar47[-4] = iVar35 + -4;
          piVar47[-3] = iVar35 + -3;
          piVar47[-2] = iVar35 + -2;
          piVar47[-1] = iVar35 + -1;
          *piVar47 = iVar35;
          piVar47[1] = iVar35 + 1;
          piVar47[2] = iVar35 + 2;
          piVar47[3] = iVar35 + 3;
          piVar47[4] = iVar35 + 4;
          piVar47[5] = iVar35 + 5;
          piVar47[6] = iVar35 + 6;
          piVar47[7] = iVar35 + 7;
          pFVar55 = (FILE *)(ulonglong)(iVar37 + 0x10U);
          iVar35 = iVar35 + 0x10;
          piVar47 = piVar47 + 0x10;
          uVar70 = local_1088;
        } while ((int)(iVar37 + 0x10U) < (int)(uVar74 - uVar36));
      }
      for (lVar75 = (longlong)(int)pFVar55; lVar75 < (longlong)pSVar73; lVar75 = lVar75 + 1) {
        *(int *)((longlong)&local_1050->_ptr + lVar75 * 4) = (int)pFVar55;
        pFVar55 = (FILE *)(ulonglong)((int)pFVar55 + 1);
      }
    }
    iVar35 = SMAStaStdSubGenTaskInfo::FlexibleBodyFlag((SMAStaStdSubGenTaskInfo *)&local_9b8);
    if (iVar35 == 2) {
      local_1030[0] = 0;
      local_1060 = (FILE *)0x0;
      if (uVar70 != 0) {
        auVar24._8_8_ = 0;
        auVar24._0_8_ = pSVar73;
        _Var46 = SUB168(ZEXT816(4) * auVar24,0);
        if (SUB168(ZEXT816(4) * auVar24,8) != 0) {
          _Var46 = 0xffffffffffffffff;
        }
        local_1044 = uVar74;
        local_1050 = mem_OperatorNewThrowBuiltin(_Var46);
        pFVar55 = this_01;
        if ((0 < (int)uVar74) && (0xf < uVar74)) {
          uVar36 = uVar74 & 0x8000000f;
          if ((int)uVar36 < 0) {
            uVar36 = (uVar36 - 1 | 0xfffffff0) + 1;
          }
          iVar35 = 8;
          piVar47 = &local_1050->_charbuf;
          do {
            iVar37 = (int)pFVar55;
            *(int *)&((FILE *)(piVar47 + -8))->_ptr = iVar37;
            piVar47[-7] = iVar37 + 1;
            piVar47[-6] = iVar37 + 2;
            piVar47[-5] = iVar37 + 3;
            piVar47[-4] = iVar35 + -4;
            piVar47[-3] = iVar35 + -3;
            piVar47[-2] = iVar35 + -2;
            piVar47[-1] = iVar35 + -1;
            *piVar47 = iVar35;
            piVar47[1] = iVar35 + 1;
            piVar47[2] = iVar35 + 2;
            piVar47[3] = iVar35 + 3;
            piVar47[4] = iVar35 + 4;
            piVar47[5] = iVar35 + 5;
            piVar47[6] = iVar35 + 6;
            piVar47[7] = iVar35 + 7;
            pFVar55 = (FILE *)(ulonglong)(iVar37 + 0x10U);
            iVar35 = iVar35 + 0x10;
            piVar47 = piVar47 + 0x10;
            uVar70 = local_1088;
          } while ((int)(iVar37 + 0x10U) < (int)(uVar74 - uVar36));
        }
        for (lVar75 = (longlong)(int)pFVar55; lVar75 < (longlong)pSVar73; lVar75 = lVar75 + 1) {
          *(int *)((longlong)&local_1050->_ptr + lVar75 * 4) = (int)pFVar55;
          pFVar55 = (FILE *)(ulonglong)((int)pFVar55 + 1);
        }
      }
    }
    if (_File != (_iobuf *)0x0) {
      fprintf(_File," Number of equations for structural domain   = %d\n",(ulonglong)uVar74);
      fprintf(_File," Number of AMS       selective recovery dofs = %d\n",(ulonglong)uVar70);
      fprintf(_File," Number of SubGen    selective recovery dofs = %d\n",(ulonglong)uVar76);
      fprintf(_File," Number of Augmented selective recovery dofs = %d\n");
      fflush(_File);
    }
    local_10bc = *local_1070 + local_1048;
    local_10c0 = local_9ac;
    local_10c4 = (bool)(**(code **)(local_9b8 + 0x10))(&local_9b8);
    if ((local_10d4 == false) ||
       (cVar33 = (**(code **)(local_9b8 + 0x18))(&local_9b8), cVar33 == '\0')) {
      bVar32 = false;
    }
    else {
      bVar32 = true;
    }
    if ((local_10d3 == false) ||
       (cVar33 = (**(code **)(local_9b8 + 0x20))(&local_9b8), cVar33 == '\0')) {
      bVar88 = false;
    }
    else {
      bVar88 = true;
    }
    cVar33 = (**(code **)(local_9b8 + 0x28))(&local_9b8);
    uVar76 = (uint)(cVar33 != '\0');
    if ((cVar33 != '\0') && (local_9a8 != 0)) {
      uVar76 = 2;
    }
    bVar34 = SMAStaStdSubGenTaskInfo::FixedInterfaceFlag((SMAStaStdSubGenTaskInfo *)&local_9b8);
    iVar35 = SMAStaStdSubGenTaskInfo::FlexibleBodyFlag((SMAStaStdSubGenTaskInfo *)&local_9b8);
    local_fe0 = mem_OperatorNewThrow(0x50);
    if (local_fe0 != (pme_EigenPairData *)0x0) {
      pFVar56 = (FILE *)SMAEqsPmeCondensedOperators::SMAEqsPmeCondensedOperators
                                  ((SMAEqsPmeCondensedOperators *)local_fe0,local_10c0,0,local_10bc,
                                   local_10c4,bVar32,bVar88,uVar76,2 - (uint)bVar34,iVar35 == 2);
    }
    local_1000 = pFVar56;
    SMAEqsPmeCondensedOperators::PrintCondensedOperatorsInfo
              ((SMAEqsPmeCondensedOperators *)pFVar56,_File);
    SMAStaStdSubGenTaskInfo::~SMAStaStdSubGenTaskInfo((SMAStaStdSubGenTaskInfo *)&local_9b8);
    if (local_ea0 != (code *)0x0) {
      (*local_ea0)(local_e98,((longlong)dStack_e90 - local_e98) / (longlong)(int)local_eb0);
    }
    pSVar82 = local_10a0;
    if (local_e98 != 0) {
      mem_Free();
      pSVar82 = local_10a0;
    }
  }
  puVar10 = local_f80;
  pFVar55 = local_1060;
  local_fe0 = mem_OperatorNewThrow(0x78);
  pFVar57 = this_01;
  if (local_fe0 != (pme_EigenPairData *)0x0) {
    pFVar57 = (FILE *)pme_EigenPairData::pme_EigenPairData(local_fe0);
  }
  local_1060 = pFVar57;
  local_fe0 = mem_OperatorNewThrow(0x28);
  if (local_fe0 == (pme_EigenPairData *)0x0) {
    local_10a0 = (SMAEqsPmeBlockedDenseMatrix *)0x0;
  }
  else {
    local_10a0 = (SMAEqsPmeBlockedDenseMatrix *)
                 pme_ModalOperators::pme_ModalOperators
                           ((pme_ModalOperators *)local_fe0,local_10a8[0] + *local_1070,local_10d4,
                            local_10d3);
  }
  pcVar41 = "\n     AMS EIGENSOLVER FOR COUPLED ACOUSTIC-STRUCTURAL DOMAIN";
  if (local_10c8 != 1) {
    pcVar41 = "\n     AMS EIGENSOLVER FOR STRUCTURAL DOMAIN";
  }
  cfi_WriteFort(pcVar41);
  pSVar54 = local_e10;
  piVar47 = (int *)&DAT_1839f45e0;
  if (piStack_ee0 != (int *)0x0) {
    piVar47 = local_ee8;
  }
  iVar35 = std_pamsDriver(true,*local_d88,(char *)piVar47,local_10ac,dVar2,dVar90,dVar3,dVar4,dVar5,
                          *local_1010,(int *)local_1020,(int *)local_fe8,local_e10,(int *)local_1030
                          ,(int *)pFVar55,local_1048 + *local_1070,local_dc8,local_10a8[0],pSVar82,
                          local_1090[0],local_ed8,&local_10d4,(int *)local_1078,local_e58,
                          (pme_EigenPairData *)pFVar57,(pme_ModalOperators *)local_10a0,local_f00,
                          local_10b4,(int *)puVar10,(SMAEqsPmeCondensedOperators *)pFVar56,
                          local_10d0,dVar6);
  uVar76 = *(uint *)((longlong)&pFVar57->_ptr + 4);
  *local_1038 = *(uint *)((longlong)&pFVar57->_base + 4);
  local_1090[0] = uVar76;
  mem_Free(puVar10);
  if (pSVar54 != (SMAMtxSparseMatrix *)0x0) {
    SMAMtxSparseMatrix::~SMAMtxSparseMatrix(pSVar54);
    mem_Free(pSVar54);
  }
  if (iVar35 == 0) {
    if (uVar76 == 0) {
      pcVar41 = "AMS EIGENSOLVER HAS FOUND NO EIGENVALUES.";
      goto LAB_18395fbab;
    }
  }
  else {
    pcVar41 = 
    "AMS EIGENSOLVER FAILED. PLEASE LOOK FOR ADDITIONAL ERROR MESSAGES. IF NO OTHER ERROR IS ISSUED, PLEASE CONTACT YOUR LOCAL OFFICE."
    ;
LAB_18395fbab:
    cfi_WriteMessage(0xfffffffd,pcVar41);
  }
  mem_Free(local_fe8);
  if (_File != (_iobuf *)0x0) {
    fprintf(_File," **%s\n","PAMS DRIVER FOR STRUCTURAL DOMAIN-END");
    fflush(_File);
    omi_Timer::Stop(local_fb8);
    omi_Timer::GetElapsedTime(local_fb8);
    fprintf(_File," **ELAPSED TIME: %-35s = %10.2f sec\n\n","PAMS driver for structural domain");
    fflush(_File);
  }
  pbVar38 = omi_Singleton<bcu_ResourceMonitor>::Instance();
  bcu_ResourceMonitor::Mark(pbVar38,"AmsDriver-End");
  if (_File != (_iobuf *)0x0) {
    omi_Timer::Start(local_fb8);
    fprintf(_File," **%s\n","COPY EIGENVALUES TO SIM-START");
    fflush(_File);
  }
  pbVar38 = omi_Singleton<bcu_ResourceMonitor>::Instance();
  bcu_ResourceMonitor::Mark(pbVar38,"CopyEigenValuesToSim-Start");
  std_DynManager::LogFile(local_ed0);
  if (local_10c8 == 1) {
    pSVar53 = thr_GlobalSingleton<SMAStsShrModelDofDef>::Instance();
    pSVar58 = SMAStsShrModelDofDef::ConstGet(pSVar53);
    local_b48 = 8;
    local_b40 = SMABasStandardCopy<SMAFsmNodalDofs>;
    local_b38 = SMABasStandardDestroy<FieldInfo>;
    local_b30 = (SMAFsmNodalDofs *)0x0;
    lStack_b28 = 0;
    local_b20 = 0;
    SMAFsmSystemDofDefinition::NodalDofs(pSVar58,local_b50);
    SMAFsmSystemDofDefinition::SMAFsmSystemDofDefinition
              (local_5b8,local_b30,*(int *)pSVar58,0,false);
    pSVar43 = local_1058;
    if (local_103c != 0) {
      SMABasVector<int>::SMABasVector<int>(local_f38,(longlong)*(int *)(local_1058 + 0xb8));
      pSVar28 = local_1058;
      pFVar56 = this_01;
      pFVar55 = this_01;
      pFVar80 = this_01;
      if (0 < *(int *)(pSVar43 + 0xb8)) {
        do {
          SMAFsmSystemDofDefinition::NodeDofFromSolverDof(pSVar28,(int)&local_e58);
          if (*(int *)(*(longlong *)(pSVar28 + 0x60) + (longlong)local_e58._4_4_ * 4) != 10) {
            *(undefined4 *)((longlong)local_f18 + (longlong)pFVar56) =
                 *(undefined4 *)
                  (*(longlong *)(pSVar58 + 0x30) +
                  (longlong)(*(int *)(pSVar58 + 0xc) * (int)local_e58 + local_e58._4_4_) * 4);
            pFVar80 = (FILE *)(ulonglong)((int)pFVar80 + 1);
            pFVar56 = (FILE *)((longlong)&pFVar56->_ptr + 4);
          }
          SMAFsmNodeDof::~SMAFsmNodeDof((SMAFsmNodeDof *)&local_e58);
          uVar76 = (int)pFVar55 + 1;
          pFVar55 = (FILE *)(ulonglong)uVar76;
          _File = local_1018;
        } while ((int)uVar76 < *(int *)(pSVar28 + 0xb8));
      }
      SMAFsmSystemDofDefinition::SetupSolverDofs(local_5b8,(int)pFVar80,local_f18);
      if (local_f20 != (code *)0x0) {
        (*local_f20)(local_f18,(lStack_f10 - (longlong)local_f18) / (longlong)local_f30);
      }
      if (local_f18 != (int *)0x0) {
        mem_Free();
      }
    }
    local_fe0 = mem_OperatorNewThrow(0x2c8);
    if (local_fe0 == (pme_EigenPairData *)0x0) {
      local_1098 = (SMADynModalSystem *)0x0;
    }
    else {
      local_1098 = (SMADynModalSystem *)
                   SMADynModalSystem::SMADynModalSystem
                             ((SMADynModalSystem *)local_fe0,local_af0,local_5b8,local_e18);
    }
    SMAFsmSystemDofDefinition::~SMAFsmSystemDofDefinition(local_5b8);
    if (local_b38 != (code *)0x0) {
      (*local_b38)(local_b30,(lStack_b28 - (longlong)local_b30) / (longlong)local_b48);
    }
    if (local_b30 != (SMAFsmNodalDofs *)0x0) {
      mem_Free();
    }
  }
  else {
    local_fe0 = mem_OperatorNewThrow(0x2c8);
    if (local_fe0 == (pme_EigenPairData *)0x0) {
      local_1098 = (SMADynModalSystem *)0x0;
    }
    else {
      local_1098 = (SMADynModalSystem *)
                   SMADynModalSystem::SMADynModalSystem
                             ((SMADynModalSystem *)local_fe0,local_af0,local_1058,local_e18);
    }
  }
  pSVar73 = local_1098;
  pSVar43 = SMADynModalSystem::DofDefinition(local_1098);
  local_10c0 = -1;
  local_10bc = 0xffffffff;
  pFVar56 = (FILE *)(ulonglong)local_b14;
  if (local_b08 == 0) {
    pFVar56 = this_01;
  }
  iVar35 = (int)pFVar56;
  pFVar56 = this_01;
  if (*local_1070 != 0) {
    pFVar56 = *(FILE **)(local_1008 + 0x18);
  }
  local_10ac = iVar35;
  std_CopyEigenValuesToSim
            (pSVar73,local_1010,(int *)local_f78,dVar90,dVar2,(int *)local_1090,&local_10c0,
             *(double **)&pFVar57->_flag,(int *)local_1038,(int *)local_1070,(int *)&local_10bc,
             (double *)pFVar56,iVar35);
  iVar37 = local_10c0;
  if (local_10c0 < 0) {
    cfi_WriteMessage(0xfffffffd,
                     "AMS EIGENSOLVER HAS FOUND NO EIGENVALUES WITHIN THE SPECIFIED RANGE.");
  }
  if ((int)local_10bc < 0) {
    cfi_WriteMessage(0xfffffffd,
                     "AMS EIGENSOLVER HAS FOUND NO EIGENVALUES IN ACOUSTIC DOMAIN WITHIN THE SPECIFIED RANGE."
                    );
  }
  uVar76 = local_1090[0];
  if (iVar35 + local_1090[0] == 0) {
    cfi_WriteMessage(0xfffffffd,"ALL REQUESTED MODES ARE ACOUSTIC MODES.");
  }
  if ((1 < (int)local_1040) && (*local_1070 == 0)) {
    cfi_WriteMessage(0xfffffffd,"ALL REQUESTED MODES ARE STRUCTRUAL MODES.");
  }
  if ((*local_1038 != 0) && (iVar37 != 0)) {
    cfi_WriteMessage(0xfffffffd,
                     "THE MINIMUM FREQUENCY OF INTEREST WAS SPECIFIED AND THE RESIDUAL MODES ARE NOT STATICALLY COMPLETE. RERUN THE ANALYSIS WITHOUT THE MINIMUM FREQUENCY OF INTEREST OR DO NOT REQUEST RESIDUAL MODES."
                    );
  }
  pbVar38 = omi_Singleton<bcu_ResourceMonitor>::Instance();
  bcu_ResourceMonitor::Mark(pbVar38,"CopyEigenValuesToSim-End");
  if (_File != (FILE *)0x0) {
    fprintf(_File," **%s\n","COPY EIGENVALUES TO SIM-END");
    fflush(_File);
    omi_Timer::Stop(local_fb8);
    dVar90 = omi_Timer::GetElapsedTime(local_fb8);
    fprintf(_File," **ELAPSED TIME: %-35s = %10.2f sec\n\n","Copy eigenvalues to sim",dVar90);
    fflush(_File);
    omi_Timer::Start(local_fb8);
    fprintf(_File," **%s\n","COPY EIGENMODES TO SIM-START");
    fflush(_File);
  }
  pbVar38 = omi_Singleton<bcu_ResourceMonitor>::Instance();
  bcu_ResourceMonitor::Mark(pbVar38,"CopyEigenModesToSim-Start");
  psVar39 = thr_ThreadSingleton<std_PartitionManager>::Instance();
  bVar32 = psVar39[0x1321] == (std_PartitionManager)0x0;
  if (local_103c == 0) {
    iVar37 = *(int *)(pSVar43 + 8);
  }
  else {
    iVar37 = *(int *)(pSVar43 + 0xb8);
  }
  pSVar59 = SMADynModalSystem::CreateModeShapes(pSVar73,iVar37,bVar32);
  local_1038 = (uint *)0x0;
  local_1078 = pSVar59;
  if (((char)local_1080 != '\0') && (local_1044 != 0)) {
    local_1038 = (uint *)std_CreateMappingFromUnionArray
                                   (local_1088,(int *)local_f88,local_1044,(int *)local_1050);
  }
  if (_File != (FILE *)0x0) {
    omi_Timer::Start(local_fb8);
  }
  omi_IntTable<int,SMABasOmiDefaultAllocator>::omi_IntTable<int,SMABasOmiDefaultAllocator>
            ((omi_IntTable<int,SMABasOmiDefaultAllocator> *)&local_d08);
  omi_IntTable<int,SMABasOmiDefaultAllocator>::omi_IntTable<int,SMABasOmiDefaultAllocator>
            ((omi_IntTable<int,SMABasOmiDefaultAllocator> *)&local_d20);
  uVar70 = local_107c;
  if (local_10c8 == 1) {
    if (0 < *(int *)&local_1060->_base) {
      pSVar82 = (SMAEqsPmeBlockedDenseMatrix *)local_1060[2]._ptr;
      iVar35 = (*(code *)**(undefined8 **)pSVar82)(pSVar82);
      iVar37 = (**(code **)(*(longlong *)pSVar82 + 8))(pSVar82);
      SMAMtxMatrix::SMAMtxMatrix(local_f70,iVar35,iVar37,3);
      SMAEqsPmeBlockedDenseMatrix::GetColumns(pSVar82,0,iVar37 - 1,local_f60);
      SMAMtxMatrix::~SMAMtxMatrix(local_f70);
      pSVar59 = local_1078;
      iVar35 = local_10ac;
    }
    pSVar58 = local_1058;
    local_f30 = 4;
    local_f28 = SMABasPODCopy<int>;
    local_f20 = (code *)0x0;
    local_f18 = (int *)0x0;
    lStack_f10 = 0;
    local_f08 = 0;
    SMABasVector<int>::SMABasVector<int>
              ((SMABasVector<int> *)&local_dc8,(longlong)*(int *)(local_1058 + 0xb8));
    pSVar60 = (SMASimCSetID *)(**(code **)(*(longlong *)pSVar59 + 8))(pSVar59,&local_fe0);
    SMAMtxUtilities::GetOrdinals(pSVar60,local_f38);
    pSVar28 = local_1058;
    pFVar56 = this_01;
    pFVar55 = this_01;
    if (0 < *(int *)(pSVar58 + 0xb8)) {
      do {
        SMAFsmSystemDofDefinition::NodeDofFromSolverDof(pSVar28,(int)&local_1010);
        if (*(int *)(*(longlong *)(pSVar28 + 0x60) + (longlong)local_1010._4_4_ * 4) == 10) {
          *(undefined4 *)((longlong)&pFVar55->_ptr + local_da8) = 0xffffffff;
        }
        else {
          *(undefined4 *)((longlong)&pFVar55->_ptr + local_da8) =
               *(undefined4 *)
                (*(longlong *)(pSVar43 + 0x30) +
                (longlong)(*(int *)(pSVar43 + 0xc) * (int)local_1010 + local_1010._4_4_) * 4);
        }
        SMAFsmNodeDof::~SMAFsmNodeDof((SMAFsmNodeDof *)&local_1010);
        uVar70 = (int)pFVar56 + 1;
        pFVar56 = (FILE *)(ulonglong)uVar70;
        pFVar55 = (FILE *)((longlong)&pFVar55->_ptr + 4);
        _File = local_1018;
        uVar76 = local_1090[0];
      } while ((int)uVar70 < *(int *)(pSVar28 + 0xb8));
    }
    SMAMtxUtilities::MapIntVectors
              ((SMABasVector<int> *)&local_dc8,local_f38,
               (omi_IntTable<int,SMABasOmiDefaultAllocator> *)&local_d08);
    uVar70 = *(uint *)(local_1078 + 0x2c);
    local_107c = uVar70;
    if (local_db0 != (code *)0x0) {
      (*local_db0)(local_da8,(local_da0 - local_da8) / (longlong)(int)piStack_dc0);
    }
    if (local_da8 != 0) {
      mem_Free();
    }
    if (local_f20 != (code *)0x0) {
      (*local_f20)(local_f18,(lStack_f10 - (longlong)local_f18) / (longlong)local_f30);
    }
    pSVar73 = local_1098;
    if (local_f18 != (int *)0x0) {
      mem_Free();
      pSVar73 = local_1098;
    }
  }
  pFVar56 = this_01;
  if (*local_1070 != 0) {
    pFVar56 = *(FILE **)(local_1008 + 0x30);
  }
  if (local_103c != 0) {
    uVar70 = local_1088;
  }
  local_1040 = uVar70;
  std_CopyEigenModesToSim
            (local_1078,uVar76,local_10c0,(SMAEqsPmeBlockedDenseMatrix *)local_1060[1]._ptr,
             *local_1070,local_10bc,(SMAEqsPmeBlockedDenseMatrix *)pFVar56,uVar70,(int *)local_1038,
             local_10d0,local_b18,(omi_IntTable<int,SMABasOmiDefaultAllocator> *)&local_d08,_File);
  pFVar56 = local_1060;
  this_03 = local_1098;
  if (local_10c8 == 1) {
    pSVar59 = SMADynModalSystem::CreateAcousticLeftModeShapes(pSVar73,iVar35,bVar32);
    local_f78 = pSVar59;
    SMABasVector<int>::SMABasVector<int>
              ((SMABasVector<int> *)local_f70,(longlong)*(int *)(local_1058 + 0xb8));
    local_f30 = 4;
    local_f28 = SMABasPODCopy<int>;
    local_f20 = (code *)0x0;
    local_f18 = (int *)0x0;
    lStack_f10 = 0;
    local_f08 = 0;
    pSVar60 = (SMASimCSetID *)(**(code **)(*(longlong *)pSVar59 + 8))(pSVar59,&local_fe0);
    SMAMtxUtilities::GetOrdinals(pSVar60,local_f38);
    pSVar58 = local_1058;
    pFVar56 = this_01;
    pFVar55 = this_01;
    if (0 < *(int *)(local_1058 + 0xb8)) {
      do {
        SMAFsmSystemDofDefinition::NodeDofFromSolverDof(pSVar58,(int)&local_1010);
        iVar35 = -1;
        if (*(int *)(*(longlong *)(pSVar58 + 0x60) + (longlong)local_1010._4_4_ * 4) == 10) {
          lVar75 = *(longlong *)(pSVar43 + 0x58);
          uVar70 = *(uint *)(lVar75 + 0x18) & 8;
          uVar76 = 8 >> ((byte)*(undefined4 *)(lVar75 + 0x1c) & 0x1f);
          if ((uVar76 < *(uint *)(lVar75 + 0x14)) &&
             (lVar75 = *(longlong *)(*(longlong *)(lVar75 + 8) + (ulonglong)uVar76 * 8), lVar75 != 0
             )) {
            uVar74 = 0 >> ((byte)*(undefined4 *)(lVar75 + 0x3c) & 0x1f);
            uVar76 = uVar77;
            if ((uVar74 < *(uint *)(lVar75 + 0x34)) &&
               ((puVar10 = *(uint **)(*(longlong *)(lVar75 + 0x48) + (ulonglong)uVar74 * 8),
                puVar10 != (uint *)0x0 && (puVar10 != (uint *)0x0)))) {
              uVar76 = *puVar10;
            }
            if ((uVar76 >> uVar70 & 1) != 0) {
              iVar35 = *(int *)(*(longlong *)
                                 (*(longlong *)(lVar75 + 0x20) +
                                 (ulonglong)(uVar70 >> (*(byte *)(lVar75 + 0x14) & 0x3f)) * 8) +
                               (ulonglong)(*(uint *)(lVar75 + 0x18) & uVar70) * 4);
            }
          }
          *(undefined4 *)((longlong)&pFVar56->_ptr + local_f50) =
               *(undefined4 *)
                (*(longlong *)(pSVar43 + 0x30) +
                (longlong)(*(int *)(pSVar43 + 0xc) * (int)local_1010 + iVar35) * 4);
        }
        else {
          *(undefined4 *)((longlong)&pFVar56->_ptr + local_f50) = 0xffffffff;
        }
        SMAFsmNodeDof::~SMAFsmNodeDof((SMAFsmNodeDof *)&local_1010);
        uVar74 = (int)pFVar55 + 1;
        pFVar56 = (FILE *)((longlong)&pFVar56->_ptr + 4);
        pFVar55 = (FILE *)(ulonglong)uVar74;
        pSVar59 = local_f78;
        _File = local_1018;
        uVar76 = local_1090[0];
        uVar70 = local_1040;
      } while ((int)uVar74 < *(int *)(pSVar58 + 0xb8));
    }
    SMAMtxUtilities::MapIntVectors
              ((SMABasVector<int> *)local_f70,local_f38,
               (omi_IntTable<int,SMABasOmiDefaultAllocator> *)&local_d20);
    pFVar56 = local_1060;
    pFVar55 = this_01;
    if (*local_1070 != 0) {
      pFVar55 = *(FILE **)(local_1008 + 0x30);
    }
    std_CopyPsiToSim(pSVar59,uVar76,local_10c0,(SMAEqsPmeBlockedDenseMatrix *)local_1060[1]._ptr,
                     *local_1070,local_10bc,(SMAEqsPmeBlockedDenseMatrix *)pFVar55,uVar70,
                     (int *)local_1038,local_10d0,local_b18,
                     (omi_IntTable<int,SMABasOmiDefaultAllocator> *)&local_d20);
    this_03 = local_1098;
    if (0 < local_10ac) {
      std_ModalUtilities::AdjustAcousticLeftModeShapes
                (*(double **)&pFVar56->_flag,local_1078,pSVar59,
                 (lnz_CoupledAcousticExtension *)local_ec8,pSVar43,local_1058,local_1098,local_10ac,
                 true);
      this_03 = local_1098;
      iVar35 = SMADynModalSystem::NumberOfSingularAcousticModes(local_1098);
      std_ModalUtilities::CopySingularAcousticVecs(pSVar59,local_a08,iVar35);
    }
    std_ModalUtilities::AcousticEigenData(this_03,true);
    if (local_f20 != (code *)0x0) {
      (*local_f20)(local_f18,(lStack_f10 - (longlong)local_f18) / (longlong)local_f30);
    }
    if (local_f18 != (int *)0x0) {
      mem_Free();
    }
    if (local_f58 != (code *)0x0) {
      (*local_f58)(local_f50,(local_f48 - local_f50) / (longlong)local_f68);
    }
    if (local_f50 != 0) {
      mem_Free();
    }
  }
  mem_Free(local_1038);
  pbVar38 = omi_Singleton<bcu_ResourceMonitor>::Instance();
  bcu_ResourceMonitor::Mark(pbVar38,"CopyEigenModesToSim-End");
  if (_File != (FILE *)0x0) {
    fprintf(_File," **%s\n","COPY EIGENMODES TO SIM-END");
    fflush(_File);
    omi_Timer::Stop(local_fb8);
    dVar90 = omi_Timer::GetElapsedTime(local_fb8);
    fprintf(_File," **ELAPSED TIME: %-35s = %10.2f sec\n\n","Copy eigenmodes to sim",dVar90);
    fflush(_File);
    omi_Timer::Start(local_fb8);
    fprintf(_File," **%s\n","EIGEN RF CALCULATION-START");
    fflush(_File);
  }
  pbVar38 = omi_Singleton<bcu_ResourceMonitor>::Instance();
  bcu_ResourceMonitor::Mark(pbVar38,"EigenRFCalculation-Start");
  SMAStaRFUtilities::SetEigenRFRecoveryMatrices(this_03,false);
  SMAStaRFUtilities::RecoverEigenRF(this_03);
  pbVar38 = omi_Singleton<bcu_ResourceMonitor>::Instance();
  bcu_ResourceMonitor::Mark(pbVar38,"EigenRFCalculation-End");
  if (_File != (FILE *)0x0) {
    fprintf(_File," **%s\n","EIGEN RF CALCULATION-END");
    fflush(_File);
    omi_Timer::Stop(local_fb8);
    dVar90 = omi_Timer::GetElapsedTime(local_fb8);
    fprintf(_File," **ELAPSED TIME: %-35s = %10.2f sec\n\n","Eigen RF Calculation",dVar90);
    fflush(_File);
  }
  if (((local_103c == 0) &&
      (piVar47 = (int *)SMAFsmFrequencyTask::CompositeModalDamping(local_9e0),
      *(longlong *)(piVar47 + 2) != 0)) && (*piVar47 != 0)) {
    if (_File != (FILE *)0x0) {
      omi_Timer::Start(local_fb8);
      fprintf(_File," **%s\n","COMPOSITE MODAL DAMPING CALCULATION-START");
      fflush(_File);
    }
    pbVar38 = omi_Singleton<bcu_ResourceMonitor>::Instance();
    bcu_ResourceMonitor::Mark(pbVar38,"CompositeModalDampingCalculation-Start");
    std_ModalUtilities::CompositeModalDamping(this_03);
    pbVar38 = omi_Singleton<bcu_ResourceMonitor>::Instance();
    bcu_ResourceMonitor::Mark(pbVar38,"CompositeModalDampingCalculation-End");
    if (_File != (FILE *)0x0) {
      fprintf(_File," **%s\n","COMPOSITE MODAL DAMPING CALCULATION-END");
      fflush(_File);
      omi_Timer::Stop(local_fb8);
      dVar90 = omi_Timer::GetElapsedTime(local_fb8);
      fprintf(_File," **ELAPSED TIME: %-35s = %10.2f sec\n\n","Composite Modal Damping Calculation",
              dVar90);
      fflush(_File);
    }
  }
  if ((char)local_1080 == '\0') goto LAB_183960c74;
  if (_File != (FILE *)0x0) {
    omi_Timer::Start(local_fb8);
    fprintf(_File," **%s\n","COPY SUBSTRUCTURE MODES TO SIM-START");
    fflush(_File);
  }
  pbVar38 = omi_Singleton<bcu_ResourceMonitor>::Instance();
  bcu_ResourceMonitor::Mark(pbVar38,"CopySubstructureModesToSim-Start");
  SMAStaStdSubGenTaskInfo::SMAStaStdSubGenTaskInfo(local_7b8);
  SMAStaAmsSubOperatorManager::SMAStaAmsSubOperatorManager
            (local_8d8,local_cf0,local_7b8,local_10b4,(pme_EigenPairData *)pFVar56,
             (pme_ModalOperators *)local_10a0,(SMAEqsPmeCondensedOperators *)local_1000,local_1048,
             local_1008,local_1028,local_ec0,_File);
  pFVar55 = (FILE *)0x0;
  if (local_1084 == 2) {
    if (local_1088 == 0) {
      if (_File != (FILE *)0x0) {
        fprintf(_File," **%s\n","**NOTE:FULL RECOVERY IN AMS AND SELECTIVE RECOVERY IN SUBGEN.");
        fflush(_File);
      }
      uVar70 = local_107c;
      uVar67 = (ulonglong)(int)local_107c;
      auVar26._8_8_ = 0;
      auVar26._0_8_ = uVar67;
      _Var46 = SUB168(ZEXT816(4) * auVar26,0);
      if (SUB168(ZEXT816(4) * auVar26,8) != 0) {
        _Var46 = 0xffffffffffffffff;
      }
      pFVar57 = mem_OperatorNewThrowBuiltin(_Var46);
      pdVar62 = local_ff8;
      pFVar56 = pFVar57;
      if (0 < (int)uVar70) {
        for (; uVar67 != 0; uVar67 = uVar67 - 1) {
          *(undefined4 *)&pFVar56->_ptr = 0xffffffff;
          pFVar56 = (FILE *)((longlong)&pFVar56->_ptr + 4);
        }
      }
      lVar75 = (longlong)(int)local_10b0;
      pFVar55 = this_01;
      pFVar56 = local_1060;
      pFVar80 = this_01;
      this_03 = local_1098;
      if (0 < lVar75) {
        do {
          iVar35 = opr_NodeAndDofDefinition::SystemToSolverOrdinal
                             (local_a48,*(int *)((longlong)pdVar62 + pFVar80 * 4));
          *(int *)((longlong)&pFVar57->_ptr + (longlong)iVar35 * 4) = (int)pFVar55;
          pFVar80 = (FILE *)((longlong)&pFVar80->_ptr + 1);
          pFVar55 = (FILE *)(ulonglong)((int)pFVar55 + 1);
          pFVar56 = local_1060;
          this_03 = local_1098;
          uVar76 = local_1090[0];
        } while ((longlong)pFVar80 < lVar75);
      }
    }
    else {
      if (_File != (FILE *)0x0) {
        fprintf(_File," **%s\n","**NOTE:SELECTIVE RECOVERY IN BOTH AMS AND SUBGEN.");
        fflush(_File);
      }
      pFVar57 = (FILE *)std_CreateMappingFromUnionArray
                                  (local_10b0,(int *)local_ff8,local_1044,(int *)local_1050);
    }
  }
  else {
    pFVar57 = pFVar55;
    if (local_1084 == 1) {
      if (local_1088 == 0) {
        if (_File != (FILE *)0x0) {
          pcVar41 = "**NOTE:FULL RECOVERY IN BOTH AMS AND SUBGEN.";
          goto LAB_183960e53;
        }
      }
      else {
        pFVar57 = this_01;
        if (_File != (FILE *)0x0) {
          pcVar41 = "**NOTE:SELECTIVE RECOVERY IN AMS AND FULL RECOVERY IN SUBGEN.";
LAB_183960e53:
          fprintf(_File," **%s\n",pcVar41);
          fflush(_File);
          pFVar57 = pFVar55;
        }
      }
    }
    else if (_File != (FILE *)0x0) {
      pcVar41 = "**NOTE:NO RECOVERY MATRIX IN SUBGEN.";
      goto LAB_183960e53;
    }
  }
  iVar35 = SMAStaStdSubGenTaskInfo::FlexibleBodyFlag(local_7b8);
  if ((local_1084 != 0) || (iVar35 == 2)) {
    SMAStaAmsSubOperatorManager::CopySubstructureModesToSubSystem(local_8d8,(int *)pFVar57);
  }
  mem_Free(pFVar57);
  pbVar38 = omi_Singleton<bcu_ResourceMonitor>::Instance();
  bcu_ResourceMonitor::Mark(pbVar38,"CopySubstructureModesToSim-End");
  if (_File != (FILE *)0x0) {
    fprintf(_File," **%s\n","COPY SUBSTRUCTURE MODES TO SIM-END");
    fflush(_File);
    omi_Timer::Stop(local_fb8);
    dVar90 = omi_Timer::GetElapsedTime(local_fb8);
    fprintf(_File," **ELAPSED TIME: %-35s = %10.2f sec\n\n","Copy substructure modes to sim",dVar90)
    ;
    fflush(_File);
    omi_Timer::Start(local_fb8);
    fprintf(_File," **%s\n","COPY CONDENSED OPERATORS TO SIM-START");
    fflush(_File);
  }
  pbVar38 = omi_Singleton<bcu_ResourceMonitor>::Instance();
  bcu_ResourceMonitor::Mark(pbVar38,"CopyCondensedOperatorsToSim-Start");
  SMAStaAmsSubOperatorManager::CopyCondensedOperatorsToSim(local_8d8);
  pbVar38 = omi_Singleton<bcu_ResourceMonitor>::Instance();
  bcu_ResourceMonitor::Mark(pbVar38,"CopyCondensedOperatorsToSim-End");
  if (_File != (FILE *)0x0) {
    fprintf(_File," **%s\n","COPY CONDENSED OPERATORS TO SIM-END");
    fflush(_File);
    omi_Timer::Stop(local_fb8);
    dVar90 = omi_Timer::GetElapsedTime(local_fb8);
    fprintf(_File," **ELAPSED TIME: %-35s = %10.2f sec\n\n","Copy condensed operators to sim",dVar90
           );
    fflush(_File);
  }
  if (iVar35 != 0) {
    SMAStaAmsSubOperatorManager::GenerateFlexibleBody(local_8d8);
  }
  SMAStaAmsSubOperatorManager::~SMAStaAmsSubOperatorManager(local_8d8);
  SMAStaStdSubGenTaskInfo::~SMAStaStdSubGenTaskInfo(local_7b8);
LAB_183960c74:
  mem_Free(local_f88);
  mem_Free(local_ff8);
  mem_Free(local_1050);
  pFVar55 = local_1000;
  if (local_1000 != (FILE *)0x0) {
    SMAEqsPmeCondensedOperators::~SMAEqsPmeCondensedOperators
              ((SMAEqsPmeCondensedOperators *)local_1000);
    mem_Free(pFVar55);
  }
  pSVar31 = local_ec0;
  if (local_ec0 != (SMAEqsPmeCondensedOperators *)0x0) {
    SMAEqsPmeCondensedOperators::~SMAEqsPmeCondensedOperators(local_ec0);
    mem_Free(pSVar31);
  }
  pme_EigenPairData::~pme_EigenPairData((pme_EigenPairData *)pFVar56);
  mem_Free(pFVar56);
  ppVar30 = local_1008;
  if (local_1008 != (pme_EigenPairData *)0x0) {
    pme_EigenPairData::~pme_EigenPairData(local_1008);
    mem_Free(ppVar30);
  }
  ppVar61 = pme_ModalOperators::GetModalOperator((pme_ModalOperators *)local_10a0,2);
  local_10b0 = 0;
  local_fe8 = ppVar61;
  if ((ppVar61 != (pme_2DBlockedDenseArray *)0x0) && (local_1068 != 0)) {
    iVar35 = *(int *)(local_1078 + 0x30);
    local_10b0 = local_1068;
    pdVar62 = admC_GetTemporary((longlong)(int)(local_1068 * iVar35) << 3,0x22);
    local_10b4 = SMADynModalSystem::NumberOfSingularAcousticModes(local_1098);
    if (((int)uVar76 < iVar35) && (0 < (int)uVar76)) {
      uVar70 = (*(code *)**(undefined8 **)ppVar61)(ppVar61);
      if (uVar70 < uVar76) {
        SMAMtxUtilities::ReportAndAbort
                  ("numSolidModes <= pmeProjectedVectors->NumberOfRows()",
                   "G:\\R422\\BSF\\SMAStandard\\SMAStaStd.m\\src\\std_amsSol.cpp",0x660);
      }
      SMAMtxMatrix::SMAMtxMatrix((SMAMtxMatrix *)&local_fe0,uVar76,local_1068,3);
      (**(code **)(*(longlong *)ppVar61 + 0x10))(ppVar61,0,uVar76 - 1,0);
      SMAMtxMatrix::SMAMtxMatrix(local_f70,iVar35,local_1068,pdVar62,3);
      SMAMtxMatrix::Assign(local_f70,0.0);
      SMAMtxMatrix::SetRows
                (local_f70,local_10b4,local_10b4 + -1 + uVar76,(SMAMtxMatrix *)&local_fe0);
      SMAMtxMatrix::~SMAMtxMatrix(local_f70);
      SMAMtxMatrix::~SMAMtxMatrix((SMAMtxMatrix *)&local_fe0);
    }
    else {
      (**(code **)(*(longlong *)ppVar61 + 0x10))(ppVar61,local_10c0,local_10c0 + -1 + iVar35,0);
    }
    this_03 = local_1098;
    SMADynModalSystem::SetParticipationFactors(local_1098,pdVar62,0);
  }
  if (*in_stack_00000070 != 0) {
    if (_File != (FILE *)0x0) {
      omi_Timer::Start(local_fb8);
      fprintf(_File," **%s\n","COPY MODAL OPERATORS TO SIM-START");
      fflush(_File);
    }
    pbVar38 = omi_Singleton<bcu_ResourceMonitor>::Instance();
    bcu_ResourceMonitor::Mark(pbVar38,"CopyModalDampingOperatorsToSim-Start");
    local_1018 = (FILE *)0x0;
    local_1050 = (FILE *)0x0;
    if (local_10c8 == 1) {
      pbVar38 = omi_Singleton<bcu_ResourceMonitor>::Instance();
      bcu_ResourceMonitor::Mark(pbVar38,"AcousDampingProjection-Start");
      local_eb8 = 0xc;
      local_eb0 = 10;
      local_ea8 = (code *)0x0;
      local_ea0 = (code *)((ulonglong)local_ea0 & 0xffffffff00000000);
      local_e98 = 0;
      dStack_e90 = 0.0;
      local_e88 = CONCAT35(local_e88._5_3_,0x101000000);
      local_e80 = 0x3ff0000000000000;
      uStack_e78 = 0x3ff0000000000000;
      local_e70 = 0;
      local_e68 = 0;
      local_e60 = 0xffffffff;
      local_e5c = 0x101;
      local_e5a = 0;
      dStack_e90 = SMADynModalSystem::PropertyEvaluation(this_03);
      local_eb0 = CONCAT44(0xffffffff,(int)local_eb0);
      psVar63 = std_MtxGenDriver((SMAStaStdMtxGenData *)&local_eb8,(char *)0x0);
      pSVar59 = *(SMAMtxDenseMatrix **)(this_03 + 0x68);
      local_f30 = 4;
      local_f28 = SMABasPODCopy<int>;
      local_f20 = (code *)0x0;
      local_f18 = (int *)0x0;
      lStack_f10 = 0;
      local_f08 = 0;
      local_e00 = 4;
      local_df8 = SMABasPODCopy<int>;
      local_df0 = (code *)0x0;
      local_de8 = 0;
      lStack_de0 = 0;
      local_dd8 = 0;
      pSVar60 = (SMASimCSetID *)(**(code **)(*(longlong *)pSVar59 + 0x10))(pSVar59,&local_e58);
      SMAMtxUtilities::GetOrdinals(pSVar60,local_f38);
      pSVar65 = local_1078;
      pSVar60 = (SMASimCSetID *)(**(code **)(*(longlong *)local_1078 + 0x10))(local_1078,local_f70);
      SMAMtxUtilities::GetOrdinals(pSVar60,local_e08);
      SMAFsmGenericSystem::ViscousDamping((SMAFsmGenericSystem *)(psVar63 + 8));
      if (((local_fd8 != (int *)0x0) && ((int)local_fe0 != 0)) && (iStack_fcc != -1)) {
        SMAMtxSparseMatrix::SMAMtxSparseMatrix
                  ((SMAMtxSparseMatrix *)local_8d8,(SMASimDistributionID *)&local_fe0);
        uVar70 = uVar77;
        if (local_8c0 != 0) {
          uVar70 = local_8b4;
        }
        if ((uVar70 + local_8b8 != 0) &&
           (bVar88 = SMAMtxSparseMatrix::IsZero((SMAMtxSparseMatrix *)local_8d8), !bVar88)) {
          local_f78 = mem_OperatorNewThrow(0x100);
          pFVar56 = this_01;
          if (local_f78 != (SMAMtxDenseMatrix *)0x0) {
            pFVar56 = (FILE *)SMAMtxScratchDenseMatrix::SMAMtxScratchDenseMatrix
                                        ((SMAMtxScratchDenseMatrix *)local_f78,local_f38,local_e08,
                                         0x1000,0x20,0);
          }
          pSVar65 = local_1078;
          local_1018 = pFVar56;
          SMAMtxMappedOperations::Project
                    (pSVar59,(SMAMtxSparseMatrix *)local_8d8,local_1078,(SMAMtxDenseMatrix *)pFVar56
                     ,0);
        }
        SMAMtxSparseMatrix::~SMAMtxSparseMatrix((SMAMtxSparseMatrix *)local_8d8);
      }
      SMAFsmGenericSystem::StructuralDamping((SMAFsmGenericSystem *)(psVar63 + 8));
      if (((piStack_dc0 != (int *)0x0) && ((int)local_dc8 != 0)) && (iStack_db4 != -1)) {
        SMAMtxSparseMatrix::SMAMtxSparseMatrix
                  ((SMAMtxSparseMatrix *)local_7b8,(SMASimDistributionID *)&local_dc8);
        if (local_7a0 != 0) {
          uVar77 = local_794;
        }
        if ((uVar77 + local_798 != 0) &&
           (bVar88 = SMAMtxSparseMatrix::IsZero((SMAMtxSparseMatrix *)local_7b8), !bVar88)) {
          local_f78 = mem_OperatorNewThrow(0x100);
          pFVar56 = this_01;
          if (local_f78 != (SMAMtxDenseMatrix *)0x0) {
            pFVar56 = (FILE *)SMAMtxScratchDenseMatrix::SMAMtxScratchDenseMatrix
                                        ((SMAMtxScratchDenseMatrix *)local_f78,local_f38,local_e08,
                                         0x1000,0x20,0);
          }
          local_1050 = pFVar56;
          SMAMtxMappedOperations::Project
                    (pSVar59,(SMAMtxSparseMatrix *)local_7b8,pSVar65,(SMAMtxDenseMatrix *)pFVar56,0)
          ;
        }
        SMAMtxSparseMatrix::~SMAMtxSparseMatrix((SMAMtxSparseMatrix *)local_7b8);
      }
      if (psVar63 != (sub_GenericSystem *)0x0) {
        (*(code *)**(undefined8 **)psVar63)(psVar63,1);
      }
      pbVar38 = omi_Singleton<bcu_ResourceMonitor>::Instance();
      bcu_ResourceMonitor::Mark(pbVar38,"AcousDampingProjection-End");
      if (local_df0 != (code *)0x0) {
        (*local_df0)(local_de8,(lStack_de0 - local_de8) / (longlong)local_e00);
      }
      if (local_de8 != 0) {
        mem_Free();
      }
      if (local_f20 != (code *)0x0) {
        (*local_f20)();
      }
      this_03 = local_1098;
      if (local_f18 != (int *)0x0) {
        mem_Free();
        this_03 = local_1098;
      }
    }
    pFVar56 = local_1018;
    pSVar82 = local_10a0;
    if (((local_10d4 != false) &&
        (*(pme_ModalOperators *)(local_10a0 + 1) != (pme_ModalOperators)0x0)) ||
       (local_1018 != (FILE *)0x0)) {
      pSVar59 = SMADynModalSystem::CreateDamping(this_03,0,bVar32);
      if ((local_10d4 == false) || (*(pme_ModalOperators *)(pSVar82 + 1) == (pme_ModalOperators)0x0)
         ) {
        SMAMtxDenseMatrix::CopyValues(pSVar59,(SMAMtxDenseMatrix *)pFVar56);
      }
      else {
        ppVar61 = pme_ModalOperators::GetModalOperator((pme_ModalOperators *)pSVar82,0);
        iVar35 = local_10ac;
        std_CopyModalOperatorToSim(pSVar59,ppVar61,local_10c0,local_10ac);
        if (0 < (int)local_10b8) {
          iVar37 = *(int *)(local_1078 + 0x30);
          SMAMtxMatrix::SMAMtxMatrix((SMAMtxMatrix *)&local_e58,iVar37 - iVar35,local_10b8,3);
          (**(code **)(*(longlong *)local_fe8 + 0x10))
                    (local_fe8,local_10c0,local_10c0 + -1 + (iVar37 - iVar35));
          iVar27 = local_10ac;
          iVar35 = local_10ac + -1;
          SMAMtxDenseMatrix::SetValues
                    (pSVar59,local_10ac,iVar37 + -1,0,iVar35,(SMAMtxMatrix *)&local_e58);
          SMAMtxMatrix::SMAMtxMatrix(local_f70,iVar27,iVar37,3);
          memset(local_f60,0,(longlong)(iVar27 * iVar37) << 3);
          SMAMtxDenseMatrix::SetValues(pSVar59,0,iVar35,0,*(int *)(pSVar59 + 0x30) + -1,local_f70);
          SMAMtxMatrix::~SMAMtxMatrix(local_f70);
          SMAMtxMatrix::~SMAMtxMatrix((SMAMtxMatrix *)&local_e58);
          pSVar82 = local_10a0;
        }
        if (local_1018 != (FILE *)0x0) {
          SMAMtxDenseMatrix::AddAssign(pSVar59,(SMAMtxDenseMatrix *)local_1018);
        }
      }
      pcVar41 = getenv("ABA_PAMS_EXPORT_MODALOPERATORS");
      if (pcVar41 != (char *)0x0) {
        local_10b4 = uVar76 * uVar76;
        pdVar62 = (double *)adb_globalmemopen(&local_10b4);
        SMAMtxMatrix::SMAMtxMatrix(local_f70,uVar76,uVar76,pdVar62,3);
        SMAMtxDenseMatrix::GetValues(pSVar59,0,uVar76 - 1,0,uVar76 - 1,local_f70);
        std_ExportDenseMatrix("_modalViscDampingSIM",uVar76,uVar76,pdVar62);
        adb_memclose(pdVar62);
        SMAMtxMatrix::~SMAMtxMatrix(local_f70);
      }
    }
    pFVar56 = local_1050;
    if (((local_10d3 != false) && (*(pme_ModalOperators *)(pSVar82 + 2) != (pme_ModalOperators)0x0))
       || (local_1050 != (FILE *)0x0)) {
      pSVar59 = SMADynModalSystem::CreateDamping(local_1098,1,bVar32);
      if ((local_10d3 == false) || (*(pme_ModalOperators *)(pSVar82 + 2) == (pme_ModalOperators)0x0)
         ) {
        SMAMtxDenseMatrix::CopyValues(pSVar59,(SMAMtxDenseMatrix *)pFVar56);
      }
      else {
        ppVar61 = pme_ModalOperators::GetModalOperator((pme_ModalOperators *)pSVar82,1);
        iVar35 = local_10ac;
        std_CopyModalOperatorToSim(pSVar59,ppVar61,local_10c0,local_10ac);
        if (0 < (int)local_10cc) {
          iVar37 = *(int *)(local_1078 + 0x30);
          SMAMtxMatrix::SMAMtxMatrix((SMAMtxMatrix *)&local_e58,iVar37 - iVar35,local_10cc,3);
          (**(code **)(*(longlong *)local_fe8 + 0x10))
                    (local_fe8,local_10c0,local_10c0 + -1 + (iVar37 - iVar35));
          iVar27 = local_10ac;
          iVar35 = local_10ac + -1;
          SMAMtxDenseMatrix::SetValues
                    (pSVar59,local_10ac,iVar37 + -1,0,iVar35,(SMAMtxMatrix *)&local_e58);
          SMAMtxMatrix::SMAMtxMatrix(local_f70,iVar27,iVar37,3);
          memset(local_f60,0,(longlong)(iVar27 * iVar37) << 3);
          SMAMtxDenseMatrix::SetValues(pSVar59,0,iVar35,0,*(int *)(pSVar59 + 0x30) + -1,local_f70);
          SMAMtxMatrix::~SMAMtxMatrix(local_f70);
          SMAMtxMatrix::~SMAMtxMatrix((SMAMtxMatrix *)&local_e58);
        }
        if (local_1050 != (FILE *)0x0) {
          SMAMtxDenseMatrix::AddAssign(pSVar59,(SMAMtxDenseMatrix *)local_1050);
        }
      }
      pcVar41 = getenv("ABA_PAMS_EXPORT_MODALOPERATORS");
      if (pcVar41 != (char *)0x0) {
        local_10cc = uVar76 * uVar76;
        pdVar62 = (double *)adb_globalmemopen(&local_10cc);
        SMAMtxMatrix::SMAMtxMatrix(local_f70,uVar76,uVar76,pdVar62,3);
        SMAMtxDenseMatrix::GetValues(pSVar59,0,uVar76 - 1,0,uVar76 - 1,local_f70);
        std_ExportDenseMatrix("_modalStrDampingSIM",uVar76,uVar76,pdVar62);
        adb_memclose(pdVar62);
        SMAMtxMatrix::~SMAMtxMatrix(local_f70);
      }
    }
    this_03 = local_1098;
    iVar35 = local_10ac;
    uVar77 = local_10bc;
    if (((local_10d2._0_1_ != false) && (local_1028[1] != (pme_ModalOperators)0x0)) &&
       (local_10c8 != 1)) {
      pSVar59 = SMADynModalSystem::CreateDamping(local_1098,2,bVar32);
      ppVar61 = pme_ModalOperators::GetModalOperator(local_1028,0);
      iVar35 = local_10ac;
      uVar77 = local_10bc;
      std_CopyModalOperatorToSim(pSVar59,ppVar61,local_10bc,local_10ac);
      pcVar41 = getenv("ABA_PAMS_EXPORT_MODALOPERATORS");
      if (pcVar41 != (char *)0x0) {
        local_10cc = *local_1070 * *local_1070;
        pdVar62 = (double *)adb_globalmemopen(&local_10cc);
        SMAMtxMatrix::SMAMtxMatrix(local_f70,*local_1070,*local_1070,pdVar62,3);
        SMAMtxDenseMatrix::GetValues(pSVar59,0,*local_1070 - 1,0,*local_1070 - 1,local_f70);
        std_ExportDenseMatrix("_modalAcousViscDampingSIM",*local_1070,*local_1070,pdVar62);
        adb_memclose(pdVar62);
        SMAMtxMatrix::~SMAMtxMatrix(local_f70);
        iVar35 = local_10ac;
      }
    }
    if (((local_10d2._1_1_ != '\0') && (local_1028[2] != (pme_ModalOperators)0x0)) &&
       (local_10c8 != 1)) {
      pSVar59 = SMADynModalSystem::CreateDamping(this_03,3,bVar32);
      ppVar61 = pme_ModalOperators::GetModalOperator(local_1028,1);
      std_CopyModalOperatorToSim(pSVar59,ppVar61,uVar77,iVar35);
      pcVar41 = getenv("ABA_PAMS_EXPORT_MODALOPERATORS");
      puVar10 = local_1070;
      if (pcVar41 != (char *)0x0) {
        local_10cc = *local_1070 * *local_1070;
        pdVar62 = (double *)adb_globalmemopen(&local_10cc);
        SMAMtxMatrix::SMAMtxMatrix(local_f70,*puVar10,*puVar10,pdVar62,3);
        SMAMtxDenseMatrix::GetValues(pSVar59,0,*puVar10 - 1,0,*puVar10 - 1,local_f70);
        std_ExportDenseMatrix("_modalAcousStrucDampingSIM",*puVar10,*puVar10,pdVar62);
        adb_memclose(pdVar62);
        SMAMtxMatrix::~SMAMtxMatrix(local_f70);
      }
    }
    pbVar38 = omi_Singleton<bcu_ResourceMonitor>::Instance();
    bcu_ResourceMonitor::Mark(pbVar38,"CopyModalDampingOperatorsToSim-End");
    if (_File != (FILE *)0x0) {
      fprintf(_File," **%s\n","COPY MODAL OPERATORS TO SIM-END");
      fflush(_File);
      omi_Timer::Stop(local_fb8);
      dVar90 = omi_Timer::GetElapsedTime(local_fb8);
      fprintf(_File," **ELAPSED TIME: %-35s = %10.2f sec\n\n","Copy modal operators to sim",dVar90);
      fflush(_File);
    }
  }
  iVar35 = local_10a8[0];
  if ((local_10c8 == 1) && (local_10a8[0] != 0)) {
    if (_File != (FILE *)0x0) {
      omi_Timer::Start(local_fb8);
      fprintf(_File," **%s\n","COPY MODAL RHS VECTORS TO SIM-START");
      fflush(_File);
    }
    pbVar38 = omi_Singleton<bcu_ResourceMonitor>::Instance();
    bcu_ResourceMonitor::Mark(pbVar38,"CopyModalRhsVectorsToSim-Start");
    ppVar61 = pme_ModalOperators::GetModalOperator((pme_ModalOperators *)local_10a0,2);
    pbVar38 = omi_Singleton<bcu_ResourceMonitor>::Instance();
    bcu_ResourceMonitor::Mark(pbVar38,"CopyModalRhsVectorsToSim-End");
    if (_File != (FILE *)0x0) {
      fprintf(_File," **%s\n","COPY MODAL RHS VECTORS TO SIM-END");
      fflush(_File);
      omi_Timer::Stop(local_fb8);
      dVar90 = omi_Timer::GetElapsedTime(local_fb8);
      fprintf(_File," **ELAPSED TIME: %-35s = %10.2f sec\n\n","Copy modal rhs vectors to sim",dVar90
             );
      fflush(_File);
    }
    pcVar41 = getenv("ABA_PAMS_EXPORT_MODALOPERATORS");
    if (pcVar41 != (char *)0x0) {
      SMAMtxMatrix::SMAMtxMatrix(local_f70,uVar76,iVar35,3);
      pdVar62 = local_f60;
      pme_2DBlockedDenseArray::GetColumns(ppVar61,0,iVar35 - 1,local_f60);
      std_ExportDenseMatrix("_modalRhsDampSing",uVar76,iVar35,pdVar62);
      SMAMtxMatrix::~SMAMtxMatrix(local_f70);
    }
  }
  puVar10 = local_1070;
  if ((*local_1070 != 0) && (uVar76 != 0)) {
    if (_File != (FILE *)0x0) {
      omi_Timer::Start(local_fb8);
      fprintf(_File," **%s\n","COPY MODAL RHS VECTORS TO SIM-START");
      fflush(_File);
    }
    pbVar38 = omi_Singleton<bcu_ResourceMonitor>::Instance();
    bcu_ResourceMonitor::Mark(pbVar38,"CopyModalRhsVectorsToSim-Start");
    pvVar64 = admC_GetTemporary((longlong)(int)*puVar10 * (longlong)(int)uVar76 * 0x10,0x22);
    pdVar62 = (double *)((longlong)pvVar64 + (longlong)(int)*puVar10 * (longlong)(int)uVar76 * 8);
    ppVar61 = pme_ModalOperators::GetModalOperator((pme_ModalOperators *)local_10a0,2);
    (**(code **)(*(longlong *)ppVar61 + 0x10))(ppVar61,0,uVar76 - 1);
    uVar77 = *local_1070;
    pFVar56 = this_01;
    pFVar55 = this_01;
    if (0 < (int)uVar77) {
      do {
        if (0 < (int)uVar76) {
          pdVar81 = (double *)((longlong)pvVar64 + (longlong)(int)pFVar55 * 8);
          pFVar57 = this_01;
          do {
            pdVar62[(int)((int)pFVar57 * *local_1070 + (int)pFVar56)] = *pdVar81;
            uVar77 = (int)pFVar57 + 1;
            pFVar57 = (FILE *)(ulonglong)uVar77;
            pdVar81 = pdVar81 + 1;
          } while ((int)uVar77 < (int)uVar76);
          uVar77 = *local_1070;
        }
        uVar70 = (int)pFVar56 + 1;
        pFVar56 = (FILE *)(ulonglong)uVar70;
        pFVar55 = (FILE *)(ulonglong)((int)pFVar55 + uVar76);
      } while ((int)uVar70 < (int)uVar77);
    }
    SMAMtxMatrix::SMAMtxMatrix((SMAMtxMatrix *)&local_fe0,uVar77,uVar76,pdVar62,3);
    pSVar59 = SMADynModalSystem::CreateAcousticCoupling(this_03,bVar32);
    puVar10 = local_1070;
    SMAMtxDenseMatrix::SetValues(pSVar59,0,*local_1070 - 1,0,uVar76 - 1,(SMAMtxMatrix *)&local_fe0);
    pbVar38 = omi_Singleton<bcu_ResourceMonitor>::Instance();
    bcu_ResourceMonitor::Mark(pbVar38,"CopyModalRhsVectorsToSim-End");
    if (_File != (FILE *)0x0) {
      fprintf(_File," **%s\n","COPY MODAL RHS VECTORS TO SIM-END");
      fflush(_File);
      omi_Timer::Stop(local_fb8);
      dVar90 = omi_Timer::GetElapsedTime(local_fb8);
      fprintf(_File," **ELAPSED TIME: %-35s = %10.2f sec\n\n","Copy modal rhs vectors to sim",dVar90
             );
      fflush(_File);
    }
    pcVar41 = getenv("ABA_PAMS_EXPORT_MODALOPERATORS");
    if ((pcVar41 != (char *)0x0) &&
       (std_ExportDenseMatrix("_modalRhs",*puVar10,uVar76,pdVar62), local_103c == 0)) {
      local_f78 = mem_OperatorNewThrow(0x120);
      if (local_f78 != (SMAMtxDenseMatrix *)0x0) {
        this_01 = (FILE *)SMAMtxSparseMatrix::SMAMtxSparseMatrix
                                    ((SMAMtxSparseMatrix *)local_f78,0,0,0);
      }
      SMAMtxSparseMatrix::Import((SMAMtxSparseMatrix *)this_01,"ams_ac.ea",2);
      iVar35 = SMAMtxSparseMatrix::NumberOfRows((SMAMtxSparseMatrix *)this_01);
      iVar37 = SMAMtxSparseMatrix::NumberOfColumns((SMAMtxSparseMatrix *)this_01);
      pSVar59 = local_1078;
      pSVar65 = (SMAMtxDenseMatrix *)
                (**(code **)(*(longlong *)local_1078 + 0x18))
                          (local_1078,local_107c - iVar37,local_107c - 1,0);
      SMAMtxScratchDenseMatrix::SMAMtxScratchDenseMatrix
                ((SMAMtxScratchDenseMatrix *)local_8d8,iVar35,uVar76,0x1000,0x20);
      SMAMtxSparseMatrix::MultiplyDense
                ((SMAMtxSparseMatrix *)this_01,pSVar65,(SMAMtxDenseMatrix *)local_8d8,false);
      if (pSVar65 != (SMAMtxDenseMatrix *)0x0) {
        (*(code *)**(undefined8 **)pSVar65)(pSVar65,1);
      }
      if (this_01 != (FILE *)0x0) {
        SMAMtxSparseMatrix::~SMAMtxSparseMatrix((SMAMtxSparseMatrix *)this_01);
        mem_Free(this_01);
      }
      plVar66 = (longlong *)
                (**(code **)(*(longlong *)pSVar59 + 0x18))
                          (pSVar59,local_107c,(local_107c - 1) + iVar35,uVar76);
      puVar10 = local_1070;
      SMAMtxMatrix::SMAMtxMatrix(local_f70,*local_1070,uVar76,3);
      memset(local_f60,0,(longlong)(int)(*puVar10 * uVar76) << 3);
      (**(code **)(*plVar66 + 0x78))(plVar66,local_8d8,local_f60,0);
      (**(code **)*plVar66)(plVar66,1);
      std_ExportDenseMatrix("_modalRhsF",*puVar10,uVar76,local_f60);
      SMAMtxMatrix::~SMAMtxMatrix(local_f70);
      SMAMtxScratchDenseMatrix::~SMAMtxScratchDenseMatrix((SMAMtxScratchDenseMatrix *)local_8d8);
    }
    admC_ReturnTemporary(pvVar64,0x22);
    SMAMtxMatrix::~SMAMtxMatrix((SMAMtxMatrix *)&local_fe0);
  }
  ppVar29 = local_1028;
  if (local_1028 != (pme_ModalOperators *)0x0) {
    pme_ModalOperators::~pme_ModalOperators(local_1028);
    mem_Free(ppVar29);
  }
  pSVar82 = local_10a0;
  if (local_10a0 != (SMAEqsPmeBlockedDenseMatrix *)0x0) {
    pme_ModalOperators::~pme_ModalOperators((pme_ModalOperators *)local_10a0);
    mem_Free(pSVar82);
  }
  this_02 = SMABasAtiGlobalSingleton<SMABasCamCacheManager>::Instance();
  SMABasCamCacheManager::ClearFreeList(this_02);
  std_DynManager::AdoptModalSystem(local_ed0,local_1098);
  if (_File != (FILE *)0x0) {
    fprintf(_File," ====================================================================\n");
    fprintf(_File," ==                        End   of AMSSOL                        ===\n");
    fprintf(_File," ====================================================================\n");
    fclose(_File);
  }
  pbVar38 = omi_Singleton<bcu_ResourceMonitor>::Instance();
  bcu_ResourceMonitor::Mark(pbVar38,"AMSSOL-End");
  local_d20 = omi_IntTable<int,SMABasOmiDefaultAllocator>::vftable;
  if (local_d18 != (omi_UintTable<int,SMABasOmiDefaultAllocator> *)0x0) {
    omi_UintTable<int,SMABasOmiDefaultAllocator>::~omi_UintTable<int,SMABasOmiDefaultAllocator>
              (local_d18);
    mem_Free(local_d18);
  }
  if (local_d10 != (omi_UintTable<int,SMABasOmiDefaultAllocator> *)0x0) {
    omi_UintTable<int,SMABasOmiDefaultAllocator>::~omi_UintTable<int,SMABasOmiDefaultAllocator>
              (local_d10);
    mem_Free(local_d10);
  }
  local_d08 = omi_IntTable<int,SMABasOmiDefaultAllocator>::vftable;
  if (local_d00 != (omi_UintTable<int,SMABasOmiDefaultAllocator> *)0x0) {
    omi_UintTable<int,SMABasOmiDefaultAllocator>::~omi_UintTable<int,SMABasOmiDefaultAllocator>
              (local_d00);
    mem_Free(local_d00);
  }
  if (local_cf8 != (omi_UintTable<int,SMABasOmiDefaultAllocator> *)0x0) {
    omi_UintTable<int,SMABasOmiDefaultAllocator>::~omi_UintTable<int,SMABasOmiDefaultAllocator>
              (local_cf8);
    mem_Free(local_cf8);
  }
  SMADynLogFile::~SMADynLogFile(local_e18);
  if (local_cd8 != (code *)0x0) {
    (*local_cd8)(local_cd0,(lStack_cc8 - local_cd0) / (longlong)local_ce8);
  }
  if (local_cd0 != 0) {
    mem_Free();
  }
  if (local_ba8 != (code *)0x0) {
    (*local_ba8)(local_ba0,(lStack_b98 - local_ba0) / (longlong)local_bb8);
  }
  if (local_ba0 != 0) {
    mem_Free();
  }
  if (local_d40 != (code *)0x0) {
    (*local_d40)(local_d38,(lStack_d30 - (longlong)local_d38) / (longlong)local_d50);
  }
  if (local_d38 != (int *)0x0) {
    mem_Free();
  }
  if (local_be0 != (code *)0x0) {
    (*local_be0)(local_bd8,(lStack_bd0 - local_bd8) / (longlong)local_bf0);
  }
  if (local_bd8 != 0) {
    mem_Free();
  }
  SMAMtxMatrix::~SMAMtxMatrix(local_a78);
  SMAMtxMatrix::~SMAMtxMatrix(local_a08);
  SMAMtxMatrix::~SMAMtxMatrix(local_b18);
  SMAFsmModalSystem::~SMAFsmModalSystem(local_af0);
  opr_NodeAndDofDefinition::~opr_NodeAndDofDefinition(local_a48);
  if ((piStack_ee0 != (int *)0x0) && (*piStack_ee0 = *piStack_ee0 + -1, *piStack_ee0 == 0)) {
    atr_StringBase::Delete((atr_StringBase *)&local_ee8);
  }
  SMAFsmFrequencyTask::~SMAFsmFrequencyTask(local_9e0);
  asu_RefHandle<asu_StepTaskMapperRepr>::~asu_RefHandle<asu_StepTaskMapperRepr>
            ((asu_RefHandle<asu_StepTaskMapperRepr> *)local_e20);
  return;
}

