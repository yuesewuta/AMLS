
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* public: bool __cdecl std_PamsOperatorManager::ProcessConstraints(int const & __ptr64,class
   std_OrderingHandler & __ptr64,bool * __ptr64,int,int * __ptr64,int,int * __ptr64,bool,bool)
   __ptr64 */

bool __thiscall
std_PamsOperatorManager::ProcessConstraints
          (std_PamsOperatorManager *this,int *param_1,std_OrderingHandler *param_2,bool *param_3,
          int param_4,int *param_5,int param_6,int *param_7,bool param_8,bool param_9)

{
  std_PamsOperatorManager *psVar1;
  __uint64 _Size;
  int iVar2;
  SMAFsmSystemDofDefinition *pSVar3;
  pme_SolverSparseData *ppVar4;
  FILE *_File;
  SMAEqsConstraintEquations *pSVar5;
  bool bVar6;
  uint uVar7;
  char *pcVar8;
  adb_Manager *paVar9;
  int *piVar10;
  longlong lVar11;
  std_PamsOperatorManager *psVar12;
  bcu_ResourceMonitor *pbVar13;
  FILE *pFVar14;
  double *pdVar15;
  longlong lVar16;
  SMAEqsConstraintEquations *pSVar17;
  srm_ResourceManager *psVar18;
  void *_Dst;
  byte bVar19;
  uint uVar20;
  int iVar21;
  ulonglong uVar22;
  ulonglong uVar23;
  std_PamsOperatorManager sVar24;
  int iVar25;
  slv_NodeGraph *psVar26;
  SMAEqsConstraintSolver *this_00;
  opr_NodeAndDofDefinition *poVar27;
  __uint64 _Var28;
  pme_SolverSparseData *ppVar29;
  bool *pbVar30;
  longlong lVar31;
  SMAFsmNodalDofs *pSVar32;
  uint uVar33;
  __uint64 _Var34;
  undefined4 uVar35;
  double dVar36;
  double dVar37;
  undefined1 auVar38 [16];
  undefined4 uVar40;
  undefined1 auVar39 [16];
  uint uVar41;
  uint uVar44;
  uint uVar45;
  uint uVar46;
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  uint uVar47;
  uint uVar48;
  double dVar49;
  undefined1 auVar50 [16];
  undefined1 auStackY_c58 [32];
  bool local_be8;
  uint local_be4;
  uint local_be0 [2];
  srm_ResourceManager *local_bd8;
  int *local_bd0;
  int local_bc8;
  uint local_bc4;
  uint local_bc0 [2];
  pme_SolverSparseData *local_bb8;
  int local_bb0 [2];
  SMAEqsConstraintEquations *local_ba8;
  uint local_ba0 [2];
  bool *local_b98;
  uint local_b90;
  int local_b8c;
  int *local_b88;
  pme_SolverSparseData *local_b80;
  opr_NodeAndDofDefinition *local_b78;
  FILE *local_b70;
  int local_b68 [2];
  FILE *local_b60;
  int local_b58 [2];
  __uint64 local_b50;
  slv_NodeGraph *local_b48;
  SMABasVectorGeneric local_b40 [8];
  int local_b38;
  code *local_b30;
  code *local_b28;
  SMAFsmNodalDofs *local_b20;
  longlong lStack_b18;
  undefined8 local_b10;
  SMAEqsConstraintEquations *local_b08;
  omi_Timer local_b00 [48];
  SMABasVectorGeneric local_ad0 [8];
  int local_ac8;
  code *local_ac0;
  code *local_ab8;
  int *local_ab0;
  longlong lStack_aa8;
  undefined8 local_aa0;
  std_OrderingHandler *local_a98;
  SMABasVector<SMAFsmNodalDofs> local_a90 [8];
  int local_a88;
  code *local_a80;
  code *local_a78;
  SMAFsmNodalDofs *local_a70;
  longlong lStack_a68;
  undefined8 local_a60;
  std_PmeAssembledOperators local_a58 [16];
  pme_SolverSparseData *local_a48;
  undefined8 local_9f8;
  SMABasVector<int> local_9f0 [8];
  int local_9e8;
  code *local_9d8;
  int *local_9d0;
  longlong local_9c8;
  SMABasVector<int> local_9b8 [8];
  int local_9b0;
  code *local_9a0;
  SMAEqsConstraintEquations *local_998;
  longlong local_990;
  std_PmeAssembledOperators local_978 [16];
  pme_SolverSparseData *local_968;
  std_PmeAssembledOperators local_918 [16];
  pme_SolverSparseData *local_908;
  int *local_8b8;
  char local_8b0 [8];
  char local_8a8 [1024];
  char local_4a8 [1024];
  ulonglong local_a8;
  
                    /* 0x3918810  6291
                       ?ProcessConstraints@std_PamsOperatorManager@@QEAA_NAEBHAEAVstd_OrderingHandler@@PEA_NHPEAHH3_N4@Z
                        */
  local_9f8 = 0xfffffffffffffffe;
  local_a8 = DAT_183e26118 ^ (ulonglong)auStackY_c58;
  local_bc4 = param_4;
  local_be4 = param_6;
  local_b70 = (FILE *)param_7;
  local_b98 = param_3;
  local_a98 = param_2;
  if ((param_6 != 0) && (pcVar8 = getenv("ABA_PAMS_FULL_RETAINED"), pcVar8 == (char *)0x0)) {
    std_SubGenUtilities::SetupAuxiliaryNodes(false);
  }
  iVar25 = *(int *)(*(longlong *)(*(longlong *)(this + 0x150) + 0x4f8) + 0x10) +
           *(int *)(*(longlong *)(*(longlong *)(this + 0x150) + 0x4f8) + 0x28);
  local_be0[0] = 0;
  local_b68[0] = 0;
  local_ba0[0] = 0;
  local_a88 = 8;
  local_a80 = SMABasStandardCopy<SMAFsmNodalDofs>;
  local_a78 = SMABasStandardDestroy<FieldInfo>;
  local_a70 = (SMAFsmNodalDofs *)0x0;
  lStack_a68 = 0;
  local_a60 = 0;
  std_OperatorHandler::NodalBlockArray(*(std_OperatorHandler **)(this + 0x150),local_a90,-1);
  local_b48 = (slv_NodeGraph *)0x0;
  local_bb0[0] = 0;
  local_ac8 = 4;
  local_ac0 = SMABasPODCopy<int>;
  local_ab8 = (code *)0x0;
  local_ab0 = (int *)0x0;
  lStack_aa8 = 0;
  local_aa0 = 0;
  _Var34 = (__uint64)iVar25;
  local_b50 = _Var34;
  SMABasVectorGeneric::Init(local_ad0,_Var34,local_bb0);
  local_b38 = 8;
  local_b30 = SMABasStandardCopy<SMAFsmNodalDofs>;
  local_b28 = SMABasStandardDestroy<FieldInfo>;
  local_b20 = (SMAFsmNodalDofs *)0x0;
  lStack_b18 = 0;
  local_b10 = 0;
  local_8b8 = (int *)0x0;
  SMABasVectorGeneric::Resize(local_b40,_Var34,&local_8b8);
  paVar9 = omi_Singleton<adb_Manager>::Instance();
  poVar27 = *(opr_NodeAndDofDefinition **)(*(longlong *)(this + 0x150) + 0x4f8);
  local_b78 = poVar27;
  piVar10 = SMAStsDetermineLMNodes
                      (poVar27,local_a70,local_b20,local_ab0,
                       *(adb_NodeDb **)
                        (*(longlong *)(*(longlong *)(paVar9 + 0x28) + (longlong)*param_1 * 8) + 0x10
                        ),iVar25,(int *)local_be0,local_b68,(int *)local_ba0,param_9,
                       (int **)(this + 400),0);
  *(int **)(this + 0x160) = piVar10;
  if (local_b68[0] != 0) {
    this[0x180] = (std_PamsOperatorManager)0x1;
  }
  if (*(FILE **)(this + 0x170) != (FILE *)0x0) {
    iVar21 = 0;
    if (0 < (int)local_be0[0]) {
      if (7 < local_be0[0]) {
        uVar20 = local_be0[0] & 0x80000007;
        if ((int)uVar20 < 0) {
          uVar20 = (uVar20 - 1 | 0xfffffff8) + 1;
        }
        lVar11 = 0;
        do {
          iVar21 = iVar21 + 8;
          lVar11 = lVar11 + 8;
        } while (lVar11 < (int)(local_be0[0] - uVar20));
      }
      if (iVar21 < (int)local_be0[0]) {
        uVar22 = (ulonglong)(local_be0[0] - iVar21);
        do {
          uVar22 = uVar22 - 1;
        } while (uVar22 != 0);
      }
    }
    fprintf(*(FILE **)(this + 0x170)," %-45s | %10d \n","Number of equations to be formed         ")
    ;
    fprintf(*(FILE **)(this + 0x170)," %-45s | %10d \n","Number of Lagrange multiplier constraints",
            (ulonglong)local_ba0[0]);
    fprintf(*(FILE **)(this + 0x170)," %-45s | %10d \n","Number of boundary constraints           ")
    ;
    fflush(*(FILE **)(this + 0x170));
    poVar27 = local_b78;
  }
  if (this[0x180] == (std_PamsOperatorManager)0x0) {
    opr_NodeAndDofDefinition::SetupSolverMap(poVar27,iVar25,local_a70,(int *)0x0);
  }
  else {
    local_b48 = std_OperatorHandler::CreateNodeGraph
                          (*(std_OperatorHandler **)(this + 0x150),(SMAFsmNodalDofs *)0x0,-1,
                           (opr_SimpleAdjacency *)0x0);
    std_OperatorHandler::BeginAssemblyPhase
              (*(std_OperatorHandler **)(this + 0x150),local_b48,local_a70,(int *)0x0,true);
  }
  local_ba8 = (SMAEqsConstraintEquations *)0x0;
  local_8b8 = (int *)0x0;
  _Var34 = (__uint64)(int)local_be4;
  SMABasVector<int>::SMABasVector<int>(local_9b8,_Var34);
  uVar20 = local_bc4;
  _Var28 = (__uint64)(int)local_bc4;
  SMABasVector<int>::SMABasVector<int>(local_9f0,_Var28);
  piVar10 = local_9d0;
  poVar27 = local_b78;
  pSVar17 = (SMAEqsConstraintEquations *)0x0;
  if ((uVar20 != 0) && (local_8b8 = local_9d0, 0 < (int)uVar20)) {
    lVar11 = 0;
    do {
      iVar25 = opr_NodeAndDofDefinition::SystemToSolverOrdinal(poVar27,param_5[lVar11]);
      piVar10[lVar11] = iVar25;
      lVar11 = lVar11 + 1;
      param_7 = (int *)local_b70;
      pSVar17 = local_ba8;
    } while (lVar11 < (longlong)_Var28);
  }
  pSVar5 = local_998;
  poVar27 = local_b78;
  uVar20 = local_be4;
  if (local_be4 != 0) {
    local_ba8 = local_998;
    if (0 < (longlong)_Var34) {
      lVar11 = 0;
      do {
        iVar25 = opr_NodeAndDofDefinition::SystemToSolverOrdinal(poVar27,param_7[lVar11]);
        *(int *)(pSVar5 + lVar11 * 4) = iVar25;
        lVar11 = lVar11 + 1;
      } while (lVar11 < (longlong)_Var34);
    }
    uVar20 = local_be4;
    pSVar17 = pSVar5;
    if (param_8) {
      psVar12 = admC_GetTemporary(_Var34,0x22);
      psVar1 = this + 0x188;
      *(std_PamsOperatorManager **)psVar1 = psVar12;
      iVar21 = 0;
      iVar25 = iVar21;
      if (((0 < (int)uVar20) && (iVar25 = 0, 0xf < uVar20)) &&
         ((psVar1 < psVar12 || (psVar12 + (int)(uVar20 - 1) < psVar1)))) {
        uVar7 = uVar20 & 0x8000000f;
        if ((int)uVar7 < 0) {
          uVar7 = (uVar7 - 1 | 0xfffffff0) + 1;
        }
        do {
          iVar21 = iVar21 + 0x10;
        } while (iVar21 < (int)(uVar20 - uVar7));
        iVar25 = (uVar20 - uVar7) + 0xf;
        for (lVar11 = (longlong)((int)(iVar25 + (iVar25 >> 0x1f & 0xfU)) >> 4) << 4; iVar25 = iVar21
            , lVar11 != 0; lVar11 = lVar11 + -1) {
          *psVar12 = (std_PamsOperatorManager)0x0;
          psVar12 = psVar12 + 1;
        }
      }
      for (lVar11 = (longlong)iVar25; lVar11 < (longlong)_Var34; lVar11 = lVar11 + 1) {
        *(undefined1 *)(lVar11 + *(longlong *)psVar1) = 0;
      }
      uVar22 = 0;
      if (0 < (longlong)_Var34) {
        lVar11 = 0;
        do {
          if (*(int *)(*(longlong *)(this + 0x160) + (longlong)*(int *)(pSVar5 + lVar11 * 4) * 4) ==
              -1) {
            uVar22 = (ulonglong)((int)uVar22 + 1);
            *(undefined1 *)(lVar11 + *(longlong *)psVar1) = 1;
          }
          lVar11 = lVar11 + 1;
        } while (lVar11 < (longlong)_Var34);
      }
      if (*(FILE **)(this + 0x170) != (FILE *)0x0) {
        fprintf(*(FILE **)(this + 0x170)," %-45s | %10d \n",
                "Number of boundary constraints at retained",uVar22);
        fflush(*(FILE **)(this + 0x170));
      }
    }
  }
  *(uint *)(this + 0x184) = uVar20;
  if ((this[0x180] == (std_PamsOperatorManager)0x0) && (uVar20 != 0)) {
    if (0 < (longlong)_Var34) {
      lVar11 = 0;
      do {
        if (*(int *)(*(longlong *)(this + 0x160) + (longlong)*(int *)(pSVar17 + lVar11 * 4) * 4) ==
            -1) {
          *(undefined4 *)
           (*(longlong *)(this + 0x160) + (longlong)*(int *)(pSVar17 + lVar11 * 4) * 4) = 0;
        }
        lVar11 = lVar11 + 1;
      } while (lVar11 < (longlong)_Var34);
    }
    if (*(FILE **)(this + 0x170) != (FILE *)0x0) {
      uVar22 = 0;
      iVar25 = 0;
      if (0 < (int)local_be0[0]) {
        if (7 < local_be0[0]) {
          uVar7 = 0;
          uVar33 = 0;
          uVar47 = 0;
          uVar48 = 0;
          auVar50 = ZEXT816(0);
          uVar20 = local_be0[0] & 0x80000007;
          if ((int)uVar20 < 0) {
            uVar20 = (uVar20 - 1 | 0xfffffff8) + 1;
          }
          lVar11 = 0;
          do {
            piVar10 = (int *)(*(longlong *)(this + 0x160) + lVar11 * 4);
            uVar41 = -(uint)(*piVar10 == (int)DAT_183a03610);
            uVar44 = -(uint)(piVar10[1] == DAT_183a03610._4_4_);
            uVar45 = -(uint)(piVar10[2] == DAT_183a03610._8_4_);
            uVar46 = -(uint)(piVar10[3] == DAT_183a03610._12_4_);
            uVar7 = uVar7 + 1 & uVar41 | ~uVar41 & uVar7;
            uVar33 = uVar33 + 1 & uVar44 | ~uVar44 & uVar33;
            uVar47 = uVar47 + 1 & uVar45 | ~uVar45 & uVar47;
            uVar48 = uVar48 + 1 & uVar46 | ~uVar46 & uVar48;
            piVar10 = (int *)(*(longlong *)(this + 0x160) + 0x10 + lVar11 * 4);
            auVar42._0_4_ = -(uint)(*piVar10 == (int)DAT_183a03610);
            auVar42._4_4_ = -(uint)(piVar10[1] == DAT_183a03610._4_4_);
            auVar42._8_4_ = -(uint)(piVar10[2] == DAT_183a03610._8_4_);
            auVar42._12_4_ = -(uint)(piVar10[3] == DAT_183a03610._12_4_);
            auVar38._0_4_ = auVar50._0_4_ + 1;
            auVar38._4_4_ = auVar50._4_4_ + 1;
            auVar38._8_4_ = auVar50._8_4_ + 1;
            auVar38._12_4_ = auVar50._12_4_ + 1;
            auVar50 = auVar38 & auVar42 | ~auVar42 & auVar50;
            iVar25 = iVar25 + 8;
            lVar11 = lVar11 + 8;
          } while (lVar11 < (int)(local_be0[0] - uVar20));
          uVar22 = (ulonglong)
                   (uVar7 + auVar50._0_4_ + uVar47 + auVar50._8_4_ +
                   uVar33 + auVar50._4_4_ + uVar48 + auVar50._12_4_);
        }
        if (iVar25 < (int)local_be0[0]) {
          lVar11 = (longlong)iVar25 * 4;
          uVar23 = (ulonglong)(local_be0[0] - iVar25);
          do {
            uVar20 = (uint)uVar22 + 1;
            if (*(int *)(*(longlong *)(this + 0x160) + lVar11) != -1) {
              uVar20 = (uint)uVar22;
            }
            uVar22 = (ulonglong)uVar20;
            lVar11 = lVar11 + 4;
            uVar23 = uVar23 - 1;
          } while (uVar23 != 0);
        }
      }
      fprintf(*(FILE **)(this + 0x170)," %-45s | %10d \n",
              "Number of boundary constraints w/o retained",uVar22);
      fflush(*(FILE **)(this + 0x170));
    }
  }
  pFVar14 = *(FILE **)(this + 0x170);
  local_b60 = (FILE *)0x0;
  local_b70 = pFVar14;
  omi_Timer::omi_Timer(local_b00);
  builtin_strncpy(local_8b0,"orig",5);
  pcVar8 = getenv("ABA_PAMS_SKIP_CONSTRAINT");
  sVar24 = this[0x180];
  if ((sVar24 == (std_PamsOperatorManager)0x0) || (pcVar8 != (char *)0x0)) goto LAB_18391a6e8;
  local_bd8 = thr_GlobalSingleton<srm_ResourceManager>::Instance();
  _Var28 = *(__uint64 *)(*(longlong *)(local_bd8 + 0xd8) + 0x30);
  piVar10 = *(int **)(*(longlong *)(local_bd8 + 0xd8) + 0x20);
  local_bd0 = piVar10;
  srm_ResourceManager::EnterPhase(local_bd8,2);
  pbVar13 = omi_Singleton<bcu_ResourceMonitor>::Instance();
  bcu_ResourceMonitor::Mark(pbVar13,"AMS-InitialAssembly-Start");
  if (pFVar14 != (FILE *)0x0) {
    omi_Timer::Start(local_b00);
    fprintf(pFVar14," *%s\n","INITIAL ASSEMBLY-START");
    fflush(pFVar14);
  }
  std_PmeAssembledOperators::std_PmeAssembledOperators
            (local_978,(int *)0x0,0x13,_Var28,(__uint64)piVar10,0xffffffff,0,local_8b0);
  std_OperatorHandler::Assemble
            (*(std_OperatorHandler **)(this + 0x150),(sol_AssembledOperators *)local_978,0,true,
             false,true,true,(std_ScalingData *)0x0);
  ppVar29 = local_968;
  local_bb8 = local_968;
  local_968 = (pme_SolverSparseData *)0x0;
  if (!param_9) {
    (**(code **)(*(longlong *)ppVar29 + 0x78))();
    if (ABA_PAMS_OPERATORS_EXPORT != (char *)0x0) {
      sprintf(local_8a8,"%s.orgK",this + 0x1a0);
      (**(code **)(*(longlong *)local_bb8 + 0xb8))(local_bb8,local_8a8);
    }
    pcVar8 = getenv("ABA_PAMS_ORTHOGONALITY_CHECK");
    if (pcVar8 != (char *)0x0) {
      sprintf(local_8a8,"%s_orgK",this + 0x1a0);
      (**(code **)(*(longlong *)local_bb8 + 0xc0))(local_bb8,local_8a8);
      pFVar14 = (FILE *)__acrt_iob_func(2);
      fprintf(pFVar14,"Dumped out binary orgK\n");
    }
  }
  if ((*(longlong *)(this + 0x170) != 0) && (!param_9)) {
    iVar25 = *(int *)(local_bb8 + 0x408);
    iVar21 = (**(code **)(*(longlong *)local_bb8 + 0x20))();
    fprintf(*(FILE **)(this + 0x170)," Number of Nonzeros in orignal K  = %u\n",
            (ulonglong)(uint)(iVar25 + iVar21));
    fflush(*(FILE **)(this + 0x170));
  }
  std_PmeAssembledOperators::~std_PmeAssembledOperators(local_978);
  _Size = local_b50 * 4;
  local_b88 = admC_GetTemporary(_Size,0x22);
  memset(local_b88,0,_Size);
  iVar25 = 0;
  if (0 < (longlong)local_b50) {
    lVar11 = 0;
    do {
      lVar16 = 0;
      if (local_ab0[lVar11] == 0) {
        bVar6 = true;
        do {
          if (1 < lVar16) break;
          lVar31 = lVar16 + lVar11 * 2;
          bVar6 = *(int *)(local_b20 + lVar31 * 4) == 0;
          lVar16 = lVar16 + 1;
        } while (*(int *)(local_b20 + lVar31 * 4) == 0);
        local_b88[lVar11] = (uint)bVar6;
      }
      else {
        *(undefined8 *)(local_b20 + (longlong)iVar25 * 8) = 0;
        local_b88[lVar11] = 1;
      }
      iVar25 = iVar25 + 1;
      lVar11 = lVar11 + 1;
    } while (lVar11 < (longlong)local_b50);
  }
  std_PmeAssembledOperators::std_PmeAssembledOperators
            (local_918,(int *)0x0,0x13,_Var28,(__uint64)piVar10,0xffffffff,0,local_8b0);
  std_OperatorHandler::Assemble
            (*(std_OperatorHandler **)(this + 0x150),(sol_AssembledOperators *)local_918,1,true,
             false,true,true,(std_ScalingData *)0x0);
  ppVar29 = local_908;
  local_b80 = local_908;
  local_908 = (pme_SolverSparseData *)0x0;
  poVar27 = *(opr_NodeAndDofDefinition **)(*(longlong *)(this + 0x150) + 0x4f8);
  pdVar15 = (double *)(**(code **)(*(longlong *)ppVar29 + 0x60))();
  SMAStaStdBigMass(poVar27,pdVar15,(lnz_Eigensolver *)0x0);
  ppVar29 = local_b80;
  (**(code **)(*(longlong *)local_b80 + 0x78))(local_b80);
  if (param_9) {
    uVar35 = 0xa0b5ed8d;
    uVar40 = 0x3eb0c6f7;
    pcVar8 = getenv("ABA_PAMS_SINGULARACOUSTICMODESSHIFT");
    if (pcVar8 != (char *)0x0) {
      pcVar8 = getenv("ABA_PAMS_SINGULARACOUSTICMODESSHIFT");
      dVar36 = atof(pcVar8);
      uVar35 = SUB84(dVar36,0);
      uVar40 = (undefined4)((ulonglong)dVar36 >> 0x20);
    }
    ppVar4 = local_bb8;
    (**(code **)(*(longlong *)local_bb8 + 200))(local_bb8);
    if (*(FILE **)(this + 0x170) != (FILE *)0x0) {
      fprintf(*(FILE **)(this + 0x170)," Shift value for singular acoustic modes = %e\n",
              CONCAT44(uVar40,uVar35));
      fflush(*(FILE **)(this + 0x170));
    }
    (**(code **)(*(longlong *)ppVar4 + 0x78))(ppVar4);
    if (*(longlong *)(this + 0x170) != 0) {
      iVar25 = *(int *)(ppVar4 + 0x408);
      iVar21 = (**(code **)(*(longlong *)ppVar4 + 0x20))(ppVar4);
      fprintf(*(FILE **)(this + 0x170)," Number of Nonzeros in orignal K after shifting = %u\n",
              (ulonglong)(uint)(iVar25 + iVar21));
      fflush(*(FILE **)(this + 0x170));
    }
    if (ABA_PAMS_OPERATORS_EXPORT != (char *)0x0) {
      sprintf(local_8a8,"%s.orgK",this + 0x1a0);
      (**(code **)(*(longlong *)ppVar4 + 0xb8))(ppVar4);
    }
    pcVar8 = getenv("ABA_PAMS_ORTHOGONALITY_CHECK");
    ppVar29 = local_b80;
    if (pcVar8 != (char *)0x0) {
      sprintf(local_8a8,"%s_orgK",this + 0x1a0);
      (**(code **)(*(longlong *)ppVar4 + 0xc0))(ppVar4,local_8a8);
      pFVar14 = (FILE *)__acrt_iob_func(2);
      fprintf(pFVar14,"Dumped out binary orgK\n");
      ppVar29 = local_b80;
    }
  }
  if (ABA_PAMS_OPERATORS_EXPORT != (char *)0x0) {
    sprintf(local_8a8,"%s.orgM",this + 0x1a0);
    (**(code **)(*(longlong *)ppVar29 + 0xb8))(ppVar29);
  }
  pcVar8 = getenv("ABA_PAMS_ORTHOGONALITY_CHECK");
  if (pcVar8 != (char *)0x0) {
    sprintf(local_8a8,"%s_orgM",this + 0x1a0);
    (**(code **)(*(longlong *)ppVar29 + 0xc0))(ppVar29,local_8a8);
    pFVar14 = (FILE *)__acrt_iob_func(2);
    fprintf(pFVar14,"Dumped out binary orgM\n");
  }
  if (*(longlong *)(this + 0x170) != 0) {
    iVar25 = *(int *)(ppVar29 + 0x408);
    iVar21 = (**(code **)(*(longlong *)local_b80 + 0x20))();
    fprintf(*(FILE **)(this + 0x170)," Number of Nonzeros in orignal M  = %u\n",
            (ulonglong)(uint)(iVar25 + iVar21));
    fflush(*(FILE **)(this + 0x170));
  }
  std_PmeAssembledOperators::~std_PmeAssembledOperators(local_918);
  pbVar30 = local_b98;
  if (*local_b98 != false) {
    std_PmeAssembledOperators::std_PmeAssembledOperators
              (local_a58,(int *)0x0,0x13,_Var28,(__uint64)piVar10,0xffffffff,0,local_8b0);
    std_OperatorHandler::Assemble
              (*(std_OperatorHandler **)(this + 0x150),(sol_AssembledOperators *)local_a58,2,true,
               false,true,true,(std_ScalingData *)0x0);
    ppVar29 = local_a48;
    local_a48 = (pme_SolverSparseData *)0x0;
    (**(code **)(*(longlong *)ppVar29 + 0x78))(ppVar29);
    if ((*(longlong *)(this + 0x170) != 0) &&
       (bVar6 = pme_SolverSparseData::IsNull(ppVar29), !bVar6)) {
      iVar25 = *(int *)(ppVar29 + 0x408);
      iVar21 = (**(code **)(*(longlong *)ppVar29 + 0x20))(ppVar29);
      fprintf(*(FILE **)(this + 0x170)," Number of Nonzeros in orignal B  = %u\n",
              (ulonglong)(uint)(iVar25 + iVar21));
      fflush(*(FILE **)(this + 0x170));
      pbVar30 = local_b98;
    }
    bVar6 = pme_SolverSparseData::IsNull(ppVar29);
    if (bVar6) {
      *pbVar30 = false;
    }
    else {
      DumpOperator(this,ppVar29,2);
    }
    (*(code *)**(undefined8 **)ppVar29)(ppVar29);
    std_PmeAssembledOperators::~std_PmeAssembledOperators(local_a58);
    piVar10 = local_bd0;
  }
  if (pbVar30[1] != false) {
    std_PmeAssembledOperators::std_PmeAssembledOperators
              (local_a58,(int *)0x0,0x13,_Var28,(__uint64)piVar10,0xffffffff,0,local_8b0);
    std_OperatorHandler::Assemble
              (*(std_OperatorHandler **)(this + 0x150),(sol_AssembledOperators *)local_a58,3,true,
               false,true,true,(std_ScalingData *)0x0);
    ppVar29 = local_a48;
    local_a48 = (pme_SolverSparseData *)0x0;
    (**(code **)(*(longlong *)ppVar29 + 0x78))(ppVar29);
    if ((*(longlong *)(this + 0x170) != 0) &&
       (bVar6 = pme_SolverSparseData::IsNull(ppVar29), !bVar6)) {
      iVar25 = *(int *)(ppVar29 + 0x408);
      iVar21 = (**(code **)(*(longlong *)ppVar29 + 0x20))(ppVar29);
      fprintf(*(FILE **)(this + 0x170)," Number of Nonzeros in orignal K4 = %u\n",
              (ulonglong)(uint)(iVar25 + iVar21));
      fflush(*(FILE **)(this + 0x170));
      pbVar30 = local_b98;
    }
    bVar6 = pme_SolverSparseData::IsNull(ppVar29);
    if (bVar6) {
      pbVar30[1] = false;
    }
    else {
      DumpOperator(this,ppVar29,3);
    }
    (*(code *)**(undefined8 **)ppVar29)(ppVar29,1);
    std_PmeAssembledOperators::~std_PmeAssembledOperators(local_a58);
  }
  pFVar14 = local_b70;
  if (local_b70 != (FILE *)0x0) {
    fprintf(local_b70," *%s\n","INITIAL ASSEMBLY-END");
    fflush(pFVar14);
    omi_Timer::Stop(local_b00);
    dVar36 = omi_Timer::GetElapsedTime(local_b00);
    fprintf(pFVar14," *ELAPSED TIME: %-35s = %10.2f sec\n\n","initial assembly",dVar36);
    fflush(pFVar14);
    omi_Timer::Start(local_b00);
  }
  pbVar13 = omi_Singleton<bcu_ResourceMonitor>::Instance();
  bcu_ResourceMonitor::Mark(pbVar13,"AMS-InitialAssembly-End");
  srm_ResourceManager::ExitPhase(local_bd8,2);
  pbVar13 = omi_Singleton<bcu_ResourceMonitor>::Instance();
  bcu_ResourceMonitor::Mark(pbVar13,"AMS-ConstraintSolver-Start");
  poVar27 = local_b78;
  pSVar3 = (SMAFsmSystemDofDefinition *)**(undefined8 **)(*(longlong *)(this + 0x150) + 0x4f8);
  if (0 < (longlong)_Var34) {
    lVar11 = (longlong)local_ba8 - (longlong)param_7;
    do {
      lVar16 = (longlong)*(int *)(lVar11 + (longlong)param_7);
      if (*(int *)(*(longlong *)(this + 0x160) + lVar16 * 4) == -1) {
        *(undefined4 *)(*(longlong *)(this + 0x160) + lVar16 * 4) = 0;
        opr_NodeAndDofDefinition::NodeDofFromSystemOrdinal(poVar27,(int)&local_b90);
        iVar25 = *(int *)(*(longlong *)(pSVar3 + 0x60) + (longlong)local_b8c * 4);
        local_b88[(int)local_b90] = 0;
        iVar21 = iVar25 + -1;
        bVar19 = (byte)iVar21 & 0x1f;
        if (iVar21 < 0) {
          iVar21 = iVar25 + 0x1e;
          bVar19 = bVar19 - 0x20;
        }
        *(uint *)(local_b20 + (longlong)(iVar21 >> 5) * 4 + (longlong)(int)local_b90 * 8) =
             *(uint *)(local_b20 + (longlong)(iVar21 >> 5) * 4 + (longlong)(int)local_b90 * 8) |
             1 << (bVar19 & 0x1f);
        SMAFsmNodeDof::~SMAFsmNodeDof((SMAFsmNodeDof *)&local_b90);
      }
      param_7 = param_7 + 1;
      _Var34 = _Var34 - 1;
    } while (_Var34 != 0);
  }
  if (ABA_PAMS_OPERATORS_EXPORT != (char *)0x0) {
    sprintf(local_8a8,"%s.lmnodes",this + 0x1a0);
    SMAEqsSolUtils::DumpVector<int>
              (local_8a8,*(int **)(this + 0x160),local_be0[0],7,
               "This is ictlma array which marks the Lagrange Mode Equations",(char *)0x0);
    sprintf(local_4a8,"%s.constraints",this + 0x1a0);
    local_b60 = fopen(local_4a8,"w");
  }
  if (*(FILE **)(this + 0x170) != (FILE *)0x0) {
    uVar22 = 0;
    iVar25 = 0;
    if (0 < (int)local_be0[0]) {
      if (7 < local_be0[0]) {
        uVar7 = 0;
        uVar33 = 0;
        uVar47 = 0;
        uVar48 = 0;
        auVar50 = ZEXT816(0);
        uVar20 = local_be0[0] & 0x80000007;
        if ((int)uVar20 < 0) {
          uVar20 = (uVar20 - 1 | 0xfffffff8) + 1;
        }
        lVar11 = 0;
        do {
          piVar10 = (int *)(*(longlong *)(this + 0x160) + lVar11 * 4);
          uVar41 = -(uint)(*piVar10 == (int)DAT_183a03610);
          uVar44 = -(uint)(piVar10[1] == DAT_183a03610._4_4_);
          uVar45 = -(uint)(piVar10[2] == DAT_183a03610._8_4_);
          uVar46 = -(uint)(piVar10[3] == DAT_183a03610._12_4_);
          uVar7 = uVar7 + 1 & uVar41 | ~uVar41 & uVar7;
          uVar33 = uVar33 + 1 & uVar44 | ~uVar44 & uVar33;
          uVar47 = uVar47 + 1 & uVar45 | ~uVar45 & uVar47;
          uVar48 = uVar48 + 1 & uVar46 | ~uVar46 & uVar48;
          piVar10 = (int *)(*(longlong *)(this + 0x160) + 0x10 + lVar11 * 4);
          auVar43._0_4_ = -(uint)(*piVar10 == (int)DAT_183a03610);
          auVar43._4_4_ = -(uint)(piVar10[1] == DAT_183a03610._4_4_);
          auVar43._8_4_ = -(uint)(piVar10[2] == DAT_183a03610._8_4_);
          auVar43._12_4_ = -(uint)(piVar10[3] == DAT_183a03610._12_4_);
          auVar39._0_4_ = auVar50._0_4_ + 1;
          auVar39._4_4_ = auVar50._4_4_ + 1;
          auVar39._8_4_ = auVar50._8_4_ + 1;
          auVar39._12_4_ = auVar50._12_4_ + 1;
          auVar50 = auVar39 & auVar43 | ~auVar43 & auVar50;
          iVar25 = iVar25 + 8;
          lVar11 = lVar11 + 8;
        } while (lVar11 < (int)(local_be0[0] - uVar20));
        uVar22 = (ulonglong)
                 (uVar7 + auVar50._0_4_ + uVar47 + auVar50._8_4_ +
                 uVar33 + auVar50._4_4_ + uVar48 + auVar50._12_4_);
      }
      if (iVar25 < (int)local_be0[0]) {
        lVar11 = (longlong)iVar25 * 4;
        uVar23 = (ulonglong)(local_be0[0] - iVar25);
        do {
          uVar20 = (uint)uVar22 + 1;
          if (*(int *)(lVar11 + *(longlong *)(this + 0x160)) != -1) {
            uVar20 = (uint)uVar22;
          }
          uVar22 = (ulonglong)uVar20;
          lVar11 = lVar11 + 4;
          uVar23 = uVar23 - 1;
        } while (uVar23 != 0);
      }
    }
    fprintf(*(FILE **)(this + 0x170)," %-45s | %10d \n",
            "Number of boundary constraints w/o retained ",uVar22);
    fflush(*(FILE **)(this + 0x170));
  }
  ppVar29 = local_bb8;
  uVar20 = local_be4;
  if (local_be4 != 0) {
    ApplyBoundaryConditions
              (this,local_be0[0],*(int **)(this + 0x160),local_bb8,*(_iobuf **)(this + 0x170),pSVar3
              );
  }
  omi_Timer::omi_Timer((omi_Timer *)local_a58);
  pFVar14 = local_b70;
  if (local_b70 != (FILE *)0x0) {
    omi_Timer::Start((omi_Timer *)local_a58);
    omi_Timer::Start(local_b00);
    fprintf(pFVar14," *%s\n","** CONSTRAINT SOLVER-START *** ");
    fflush(pFVar14);
  }
  pdVar15 = (double *)(**(code **)(*(longlong *)ppVar29 + 0x60))();
  iVar25 = 0;
  if (0 < (int)local_be0[0]) {
    lVar11 = 0;
    do {
      if (1e+35 < *pdVar15) {
        *(undefined4 *)(lVar11 + *(longlong *)(this + 0x160)) = 0xffffffff;
      }
      iVar25 = iVar25 + 1;
      pdVar15 = pdVar15 + 1;
      lVar11 = lVar11 + 4;
    } while (iVar25 < (int)local_be0[0]);
  }
  iVar25 = SMAEqsConstraintSolver::Init
                     ((SMAEqsConstraintSolver *)(this + 0x20),local_ba0[0],local_be0[0],
                      *(int *)(this + 0x178),*(int **)(this + 0x160),*(_iobuf **)(this + 0x170),
                      local_bc4,local_8b8,uVar20,(int *)local_ba8,0);
  iVar21 = (**(code **)(*(longlong *)ppVar29 + 0x70))(ppVar29);
  local_bd0 = admC_GetTemporary((longlong)iVar21 * 4,0x22);
  local_bd8 = admC_GetTemporary((longlong)iVar21 * 8,0x22);
  local_b08 = mem_OperatorNewThrow(0x78);
  if (local_b08 == (SMAEqsConstraintEquations *)0x0) {
    pSVar17 = (SMAEqsConstraintEquations *)0x0;
  }
  else {
    pSVar17 = (SMAEqsConstraintEquations *)
              SMAEqsConstraintEquations::SMAEqsConstraintEquations(local_b08,local_ba0[0],0);
  }
  local_ba8 = pSVar17;
  if (*(longlong *)(this + 0x170) == 0) {
LAB_183919bea:
    local_be8 = false;
  }
  else {
    pcVar8 = getenv("ABA_PAMS_CONSTRAINT_DEBUG");
    local_be8 = true;
    if (pcVar8 == (char *)0x0) goto LAB_183919bea;
  }
  uVar20 = 0;
  local_b90 = 0;
  iVar21 = 0;
  if (0 < (int)local_be0[0]) {
    local_8b8 = (int *)0x0;
    local_b08 = (SMAEqsConstraintEquations *)(longlong)iVar25;
    do {
      ppVar29 = local_bb8;
      lVar11 = 0;
      local_bc4 = uVar20;
      if (*(int *)((longlong)local_8b8 + *(longlong *)(this + 0x160)) < 1) {
        pSVar17 = local_ba8;
        if (*(int *)((longlong)local_8b8 + *(longlong *)(this + 0x160)) == 0) {
          (**(code **)(*(longlong *)local_bb8 + 0x30))(local_bb8,iVar21,&local_be4,local_bd0);
          (**(code **)(*(longlong *)ppVar29 + 0x50))(ppVar29,iVar21,&local_be4,local_bd8);
          pSVar17 = local_ba8;
          iVar25 = 1;
          uVar20 = local_b90;
          if (1 < (int)local_be4) {
            lVar11 = *(longlong *)(this + 0x160);
            lVar31 = 4;
            lVar16 = 8;
            psVar18 = local_bd8;
            uVar7 = local_be4;
            do {
              if (0 < *(int *)(lVar11 + (longlong)*(int *)(lVar31 + (longlong)local_bd0) * 4)) {
                dVar36 = *(double *)(psVar18 + lVar16);
                if (dVar36 < 0.0) {
                  dVar36 = -dVar36;
                }
                if (1e-30 <= dVar36) {
                  local_bc4 = iVar21 + 1;
                  SMAEqsConstraintEquations::AddCoeffs
                            (pSVar17,*(int *)(*(longlong *)(this + 0x160) +
                                             (longlong)*(int *)(lVar31 + (longlong)local_bd0) * 4) +
                                     -1,1,(int *)&local_bc4,
                             (double *)(psVar18 + (longlong)iVar25 * 8));
                  lVar11 = *(longlong *)(this + 0x160);
                  psVar18 = local_bd8;
                  uVar7 = local_be4;
                }
              }
              iVar25 = iVar25 + 1;
              lVar16 = lVar16 + 8;
              lVar31 = lVar31 + 4;
              ppVar29 = local_bb8;
              uVar20 = local_b90;
            } while (iVar25 < (int)uVar7);
          }
        }
      }
      else {
        local_b90 = uVar20 + 1;
        (**(code **)(*(longlong *)local_bb8 + 0x30))(local_bb8,iVar21,&local_be4,local_bd0);
        (**(code **)(*(longlong *)ppVar29 + 0x50))(ppVar29,iVar21);
        uVar7 = 0;
        if (*local_bd0 == iVar21) {
          dVar36 = *(double *)local_bd8;
          if (dVar36 == 0.0) {
            lVar11 = 1;
            uVar7 = 1;
          }
          else {
            auVar50 = ZEXT816(0);
            dVar49 = 0.0;
            if (0 < (int)local_be4) {
              uVar22 = (ulonglong)local_be4;
              psVar18 = local_bd8;
              do {
                dVar49 = *(double *)psVar18;
                dVar37 = dVar49;
                if (dVar49 < 0.0) {
                  dVar37 = -dVar49;
                }
                if (auVar50._0_8_ < dVar37) {
                  if (0.0 <= dVar49) {
                    auVar50._8_8_ = 0;
                    auVar50._0_8_ = dVar49;
                  }
                  else {
                    auVar50._8_8_ = 0;
                    auVar50._0_8_ = -dVar49;
                  }
                }
                dVar49 = auVar50._0_8_;
                psVar18 = psVar18 + 8;
                uVar22 = uVar22 - 1;
              } while (uVar22 != 0);
            }
            dVar37 = dVar36;
            if (dVar36 < 0.0) {
              dVar37 = -dVar36;
            }
            if (dVar37 / dVar49 < 1e-16) {
              *(double *)local_bd8 = dVar36 * 10000000.0;
              (**(code **)(*(longlong *)ppVar29 + 0x10))
                        (ppVar29,iVar21,iVar21,dVar36 * 10000000.0 - dVar36);
              uVar7 = 0;
            }
          }
        }
        iVar25 = 0;
        lVar16 = 0;
        lVar31 = lVar11;
        for (uVar33 = uVar7; (int)uVar33 < (int)local_be4; uVar33 = uVar33 + 1) {
          iVar2 = local_bd0[lVar31];
          local_bd0[lVar31] = iVar2 + 1;
          if (lVar31 < 1) {
LAB_183919d99:
            if (lVar16 != 0) {
              local_bd0[lVar31 - lVar16] = local_bd0[lVar31];
              *(undefined8 *)(local_bd8 + (lVar31 - lVar16) * 8) =
                   *(undefined8 *)(local_bd8 + lVar31 * 8);
            }
          }
          else if (*(int *)(*(longlong *)(this + 0x160) + (longlong)iVar2 * 4) == 0) {
            dVar36 = *(double *)(local_bd8 + lVar31 * 8);
            if (dVar36 < 0.0) {
              dVar36 = -dVar36;
            }
            if (1e-30 <= dVar36) goto LAB_183919d99;
            iVar25 = iVar25 + 1;
            lVar16 = lVar16 + 1;
          }
          else {
            iVar25 = iVar25 + 1;
            lVar16 = lVar16 + 1;
          }
          lVar31 = lVar31 + 1;
        }
        local_be4 = local_be4 - iVar25;
        if ((*(longlong *)(this + 0x170) != 0) && (local_be8 != false)) {
          uVar20 = local_be4 - uVar7;
          pFVar14 = (FILE *)__acrt_iob_func(2);
          fprintf(pFVar14,"Added constraint %d size %d\n",(ulonglong)(iVar21 + 1),(ulonglong)uVar20)
          ;
          iVar25 = 0;
          if (0 < (int)(local_be4 - uVar7)) {
            lVar16 = lVar11 * 4;
            lVar31 = lVar11 * 8;
            do {
              pFVar14 = (FILE *)__acrt_iob_func(2);
              fprintf(pFVar14,"%d %f ",(ulonglong)*(uint *)(lVar16 + (longlong)local_bd0),
                      *(undefined8 *)(local_bd8 + lVar31));
              iVar25 = iVar25 + 1;
              lVar31 = lVar31 + 8;
              lVar16 = lVar16 + 4;
            } while (iVar25 < (int)(local_be4 - uVar7));
          }
          pFVar14 = (FILE *)__acrt_iob_func(2);
          fprintf(pFVar14,"\n");
          uVar20 = local_bc4;
          if (local_b60 != (FILE *)0x0) {
            fprintf(local_b60,"Constraint # %d size %d\n",(ulonglong)local_bc4,
                    (ulonglong)(local_be4 - uVar7));
            pFVar14 = local_b60;
            iVar25 = 0;
            if (0 < (int)(local_be4 - uVar7)) {
              lVar16 = lVar11 * 4;
              lVar11 = lVar11 * 8;
              do {
                fprintf(pFVar14,"    %10d %16.8f\n",
                        (ulonglong)*(uint *)(lVar16 + (longlong)local_bd0),
                        *(undefined8 *)(local_bd8 + lVar11));
                iVar25 = iVar25 + 1;
                lVar11 = lVar11 + 8;
                lVar16 = lVar16 + 4;
              } while (iVar25 < (int)(local_be4 - uVar7));
            }
            fprintf(pFVar14,"\n");
            uVar20 = local_bc4;
          }
        }
        if (local_b08 != (SMAEqsConstraintEquations *)0x0) {
          admC_ReturnTemporary(local_bd0,0x22);
          admC_ReturnTemporary(local_bd8,0x22);
        }
        pSVar17 = local_ba8;
        SMAEqsConstraintEquations::AddCoeffs
                  (local_ba8,uVar20,local_be4 - uVar7,local_bd0 + uVar7,
                   (double *)(local_bd8 + (ulonglong)uVar7 * 8));
        ppVar29 = local_bb8;
        uVar20 = local_b90;
      }
      iVar21 = iVar21 + 1;
      local_8b8 = local_8b8 + 1;
      pFVar14 = local_b70;
    } while (iVar21 < (int)local_be0[0]);
  }
  this_00 = (SMAEqsConstraintSolver *)(this + 0x20);
  SMAEqsConstraintEquations::AddToConstraintSolver(pSVar17,this_00);
  if (pSVar17 != (SMAEqsConstraintEquations *)0x0) {
    SMAEqsConstraintEquations::~SMAEqsConstraintEquations(pSVar17);
    mem_Free(pSVar17);
  }
  _File = local_b60;
  if (local_b60 != (FILE *)0x0) {
    fflush(local_b60);
    fclose(_File);
  }
  DumpOperator(this,ppVar29,0);
  _Dst = admC_GetTemporary((longlong)(int)local_be0[0] << 2,0x22);
  *(void **)(this + 0x158) = _Dst;
  memcpy(_Dst,*(void **)(this + 0x160),(longlong)(int)local_be0[0] << 2);
  iVar25 = 0;
  if (0 < (int)local_be0[0]) {
    lVar11 = 0;
    do {
      if (0 < *(int *)(lVar11 + *(longlong *)(this + 0x158))) {
        *(undefined4 *)(lVar11 + *(longlong *)(this + 0x158)) = 0xffffffff;
      }
      iVar25 = iVar25 + 1;
      lVar11 = lVar11 + 4;
    } while (iVar25 < (int)local_be0[0]);
  }
  if (pFVar14 != (FILE *)0x0) {
    omi_Timer::Stop(local_b00);
    dVar36 = omi_Timer::GetElapsedTime(local_b00);
    fprintf(pFVar14," *ELAPSED TIME: %-35s = %10.2f sec\n\n","Constraints initialization",dVar36);
    fflush(pFVar14);
    omi_Timer::Start(local_b00);
  }
  iVar25 = SMAEqsConstraintSolver::Reduce(this_00,-1);
  local_bc8 = 0;
  local_bb0[0] = 0;
  local_b58[0] = 0;
  SMAEqsConstraintSolver::GetFinalSizes(this_00,&local_bc8,local_bb0,local_b58);
  if (local_bc8 == 0) {
    *(undefined4 *)(this + 0x178) = 0;
  }
  if (*(FILE **)(this + 0x170) != (FILE *)0x0) {
    fprintf(*(FILE **)(this + 0x170)," Number of dependent dofs        = %d\n");
  }
  if (pFVar14 != (FILE *)0x0) {
    omi_Timer::Stop(local_b00);
    dVar36 = omi_Timer::GetElapsedTime(local_b00);
    fprintf(pFVar14," *ELAPSED TIME: %-35s = %10.2f sec\n\n","Determine dependant DOFs",dVar36);
    fflush(pFVar14);
    omi_Timer::Start(local_b00);
  }
  admC_ReturnTemporary(local_bd0,0x22);
  admC_ReturnTemporary(local_bd8,0x22);
  local_bd0 = (int *)0x0;
  local_bd8 = (srm_ResourceManager *)0x0;
  if (iVar25 == 0) {
    local_bc0[0] = SMAEqsConstraintSolver::GetMaxSize(this_00);
    piVar10 = SMAEqsConstraintSolver::GetOrderedConstraintsPermutation(this_00);
    local_b98 = (bool *)0x0;
    pFVar14 = *(FILE **)(this + 0x170);
    local_8b8 = piVar10;
    if ((pFVar14 != (FILE *)0x0) && (local_be8 != false)) {
      iVar25 = 0;
      if (0 < local_bc8) {
        do {
          iVar21 = SMAEqsConstraintSolver::GetConstraint
                             ((SMAEqsConstraintSolver *)(this + 0x20),iVar25,(int *)local_bc0,
                              &local_bd0,(double **)&local_bd8);
          fprintf(*(FILE **)(this + 0x170)," Dependent dof = %d; numIndepDofs = %d\n",
                  (ulonglong)(iVar21 - 1),(ulonglong)local_bc0[0]);
          iVar21 = 0;
          if (0 < (int)local_bc0[0]) {
            lVar16 = 0;
            lVar11 = 0;
            do {
              fprintf(*(FILE **)(this + 0x170),"%d (%f) | ",
                      (ulonglong)(*(int *)(lVar16 + (longlong)local_bd0) - 1),
                      *(undefined8 *)(local_bd8 + lVar11));
              iVar21 = iVar21 + 1;
              lVar11 = lVar11 + 8;
              lVar16 = lVar16 + 4;
            } while (iVar21 < (int)local_bc0[0]);
          }
          fprintf(*(FILE **)(this + 0x170),"\n");
          iVar25 = iVar25 + 1;
        } while (iVar25 < local_bc8);
        pFVar14 = *(FILE **)(this + 0x170);
      }
      fflush(pFVar14);
      iVar25 = 0;
      ppVar29 = local_bb8;
      if (0 < local_bc8) {
        do {
          uVar20 = SMAEqsConstraintSolver::GetConstraint
                             ((SMAEqsConstraintSolver *)(this + 0x20),iVar25,(int *)local_bc0,
                              &local_bd0,(double **)&local_bd8);
          pFVar14 = (FILE *)__acrt_iob_func(2);
          fprintf(pFVar14,"Dependent dof = %d\n",(ulonglong)uVar20);
          iVar21 = 0;
          if (0 < (int)local_bc0[0]) {
            lVar16 = 0;
            lVar11 = 0;
            do {
              pFVar14 = (FILE *)__acrt_iob_func(2);
              fprintf(pFVar14,"%d %f ",(ulonglong)*(uint *)(lVar16 + (longlong)local_bd0),
                      *(undefined8 *)(local_bd8 + lVar11));
              iVar21 = iVar21 + 1;
              lVar11 = lVar11 + 8;
              lVar16 = lVar16 + 4;
            } while (iVar21 < (int)local_bc0[0]);
          }
          pFVar14 = (FILE *)__acrt_iob_func(2);
          fprintf(pFVar14,"\n");
          iVar25 = iVar25 + 1;
          piVar10 = local_8b8;
          ppVar29 = local_bb8;
        } while (iVar25 < local_bc8);
      }
    }
    if (local_bc8 != 0) {
      pcVar8 = getenv("ABA_NEW_NODAL_CONSTRAINTS");
      if (pcVar8 == (char *)0x0) {
        local_b98 = (bool *)GenerateNodalConstraints
                                      (this,local_bc8,local_bb0[0],local_b88,local_b20,local_bd0,
                                       (double *)local_bd8,piVar10,local_ab0,local_b78,ppVar29,
                                       local_b80,local_be8);
      }
      else {
        local_b98 = (bool *)GenerateNodalConstraintsNew
                                      (this,local_bc8,local_bb0[0],local_b88,local_b20,local_bd0,
                                       (double *)local_bd8,piVar10,local_ab0,local_b78,ppVar29,
                                       local_b80,local_be8);
      }
    }
    (*(code *)**(undefined8 **)ppVar29)(ppVar29,1);
    ppVar29 = local_b80;
    DumpOperator(this,local_b80,1);
    (*(code *)**(undefined8 **)ppVar29)(ppVar29);
    mem_Free(piVar10);
    _Var34 = local_b50;
    if ((local_be8 != false) && (uVar22 = 0, 0 < (longlong)local_b50)) {
      lVar11 = 0;
      pSVar32 = local_b20;
      do {
        bVar6 = true;
        lVar16 = 0;
        do {
          if (1 < lVar16) break;
          lVar31 = lVar16 + lVar11 * 2;
          bVar6 = *(int *)(pSVar32 + lVar31 * 4) == 0;
          lVar16 = lVar16 + 1;
        } while (*(int *)(pSVar32 + lVar31 * 4) == 0);
        if (!bVar6) {
          uVar23 = *(ulonglong *)(pSVar32 + lVar11 * 8);
          pFVar14 = (FILE *)__acrt_iob_func(2);
          fprintf(pFVar14,"Node %d dofMask %d\n",uVar22,uVar23 & 0xffffffff);
          pSVar32 = local_b20;
        }
        uVar22 = (ulonglong)((int)uVar22 + 1);
        lVar11 = lVar11 + 1;
      } while (lVar11 < (longlong)_Var34);
    }
    pcVar8 = getenv("ABA_NEW_APPLY_CONSTRAINTS");
    if ((pcVar8 == (char *)0x0) || (iVar25 = atoi(pcVar8), psVar26 = local_b48, iVar25 == 0)) {
      psVar26 = local_b48;
      iVar25 = slv_NodeGraph::ApplyConstraints(local_b48,&local_b88,(int **)&local_b98,local_b20);
    }
    else {
      iVar25 = slv_NodeGraph::ApplyConstraintsNew(local_b48,&local_b88,(int **)&local_b98,local_b20)
      ;
    }
    if (iVar25 == 0) {
      if (local_b88 != (int *)0x0) {
        admC_ReturnTemporary(local_b88,0x22);
      }
      if (local_b98 != (bool *)0x0) {
        admC_ReturnTemporary(local_b98,0x22);
      }
      pFVar14 = local_b70;
      if (local_b70 != (FILE *)0x0) {
        omi_Timer::Stop(local_b00);
        dVar36 = omi_Timer::GetElapsedTime(local_b00);
        fprintf(pFVar14," *ELAPSED TIME: %-35s = %10.2f sec\n\n","Apply Constraints",dVar36);
        fflush(pFVar14);
        fprintf(pFVar14," *%s\n","** CONSTRAINT SOLVER-END ***");
        fflush(pFVar14);
        omi_Timer::Stop((omi_Timer *)local_a58);
        dVar36 = omi_Timer::GetElapsedTime((omi_Timer *)local_a58);
        fprintf(pFVar14," *ELAPSED TIME: %-35s = %10.2f sec\n\n","CONSTRAINT SOLVER",dVar36);
        fflush(pFVar14);
      }
      std_OrderingHandler::SetExternalData(local_a98,psVar26,local_b20);
      pbVar13 = omi_Singleton<bcu_ResourceMonitor>::Instance();
      bcu_ResourceMonitor::Mark(pbVar13,"AMS-ConstraintSolver-End");
    }
    else {
      cfi_WriteMessage(0xfffffffd,
                       "A fatal error occurred during applying constraints for the ams eigensolver due to a huge coupling among constraints. This may be caused by the hard contact related to gasket elements. to avoid this issue, please try penalty contact instead. Otherwise, please contact your local office.\n"
                      );
    }
    sVar24 = this[0x180];
  }
  else {
    sVar24 = (std_PamsOperatorManager)0x1;
  }
LAB_18391a6e8:
  if (local_9d8 != (code *)0x0) {
    (*local_9d8)(local_9d0,(local_9c8 - (longlong)local_9d0) / (longlong)local_9e8);
  }
  if (local_9d0 != (int *)0x0) {
    mem_Free();
  }
  if (local_9a0 != (code *)0x0) {
    (*local_9a0)(local_998,(local_990 - (longlong)local_998) / (longlong)local_9b0);
  }
  if (local_998 != (SMAEqsConstraintEquations *)0x0) {
    mem_Free();
  }
  if (local_b28 != (code *)0x0) {
    (*local_b28)(local_b20,(lStack_b18 - (longlong)local_b20) / (longlong)local_b38);
  }
  if (local_b20 != (SMAFsmNodalDofs *)0x0) {
    mem_Free();
  }
  if (local_ab8 != (code *)0x0) {
    (*local_ab8)(local_ab0,(lStack_aa8 - (longlong)local_ab0) / (longlong)local_ac8);
  }
  if (local_ab0 != (int *)0x0) {
    mem_Free();
  }
  if (local_a78 != (code *)0x0) {
    (*local_a78)(local_a70,(lStack_a68 - (longlong)local_a70) / (longlong)local_a88);
  }
  if (local_a70 != (SMAFsmNodalDofs *)0x0) {
    mem_Free();
  }
  return (bool)sVar24;
}

