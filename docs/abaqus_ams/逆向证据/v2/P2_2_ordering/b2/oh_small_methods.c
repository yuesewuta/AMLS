// ===== 0x18390ba30  std_OrderingHandler::ComputeNumDof =====

/* private: int * __ptr64 __cdecl std_OrderingHandler::ComputeNumDof(int,int & __ptr64) __ptr64 */

int * __thiscall
std_OrderingHandler::ComputeNumDof(std_OrderingHandler *this,int param_1,int *param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  
                    /* 0x390ba30  3278  ?ComputeNumDof@std_OrderingHandler@@AEAAPEAHHAEAH@Z */
  lVar4 = (longlong)param_1;
  piVar1 = admC_GetTemporary(lVar4 * 4,0x22);
  *param_2 = 0;
  if (0 < lVar4) {
    lVar5 = 0;
    lVar6 = 0;
    do {
      iVar3 = 0;
      for (uVar2 = *(uint *)(*(longlong *)(this + 8) + lVar6); uVar2 != 0; uVar2 = uVar2 & uVar2 - 1
          ) {
        iVar3 = iVar3 + 1;
      }
      for (uVar2 = *(uint *)(*(longlong *)(this + 8) + 4 + lVar6); uVar2 != 0;
          uVar2 = uVar2 & uVar2 - 1) {
        iVar3 = iVar3 + 1;
      }
      piVar1[lVar5] = iVar3;
      if (iVar3 != 0) {
        *param_2 = *param_2 + 1;
      }
      lVar5 = lVar5 + 1;
      lVar6 = lVar6 + 8;
    } while (lVar5 < lVar4);
  }
  return piVar1;
}



// ===== 0x18390e860  std_OrderingHandler::NodalBlockArray =====

/* public: class SMAFsmNodalDofs * __ptr64 __cdecl std_OrderingHandler::NodalBlockArray(void)const
   __ptr64 */

SMAFsmNodalDofs * __thiscall std_OrderingHandler::NodalBlockArray(std_OrderingHandler *this)

{
  SMAFsmNodalDofs *pSVar1;
  
                    /* 0x390e860  5830
                       ?NodalBlockArray@std_OrderingHandler@@QEBAPEAVSMAFsmNodalDofs@@XZ */
  pSVar1 = (SMAFsmNodalDofs *)0x0;
  if (*(SMAFsmNodalDofs **)(this + 8) != (SMAFsmNodalDofs *)0x0) {
    pSVar1 = *(SMAFsmNodalDofs **)(this + 8);
  }
  return pSVar1;
}



// ===== 0x18390f7f0  std_OrderingHandler::SetExternalData =====

/* public: void __cdecl std_OrderingHandler::SetExternalData(class slv_NodeGraph * __ptr64,class
   SMAFsmNodalDofs * __ptr64) __ptr64 */

void __thiscall
std_OrderingHandler::SetExternalData
          (std_OrderingHandler *this,slv_NodeGraph *param_1,SMAFsmNodalDofs *param_2)

{
  void *_Dst;
  __uint64 _Size;
  
                    /* 0x390f7f0  6986
                       ?SetExternalData@std_OrderingHandler@@QEAAXPEAVslv_NodeGraph@@PEAVSMAFsmNodalDofs@@@Z
                        */
  *(slv_NodeGraph **)(this + 0x18) = param_1;
  std_commActiveDofs(param_2,(opr_NodeAndDofDefinition *)0x0);
  if (*(void **)(this + 8) != (void *)0x0) {
    admC_ReturnTemporary(*(void **)(this + 8),0x22);
  }
  _Size = (longlong)*(int *)(*(longlong *)(this + 0x18) + 0xc) << 3;
  _Dst = admC_GetTemporary(_Size,0x22);
  *(void **)(this + 8) = _Dst;
  memcpy(_Dst,param_2,_Size);
  this[0x68] = (std_OrderingHandler)0x1;
  return;
}



// ===== 0x18390f710  std_OrderingHandler::Reset =====

/* public: void __cdecl std_OrderingHandler::Reset(class std_stp_StepThread & __ptr64,int,int)
   __ptr64 */

void __thiscall
std_OrderingHandler::Reset
          (std_OrderingHandler *this,std_stp_StepThread *param_1,int param_2,int param_3)

{
  slv_NodeGraph *this_00;
  
                    /* 0x390f710  6509
                       ?Reset@std_OrderingHandler@@QEAAXAEAVstd_stp_StepThread@@HH@Z */
  ReleaseGlobalData(this);
  admC_ReturnTemporary(*(void **)(this + 8),0x22);
  this_00 = *(slv_NodeGraph **)(this + 0x18);
  if (this_00 != (slv_NodeGraph *)0x0) {
    slv_NodeGraph::~slv_NodeGraph(this_00);
    mem_Free(this_00);
  }
  *(undefined8 *)(this + 0x18) = 0;
  mem_Free(*(undefined8 *)(this + 0x28));
  return;
}



// ===== 0x18390f770  std_OrderingHandler::Reset =====

/* public: void __cdecl std_OrderingHandler::Reset(int) __ptr64 */

void __thiscall std_OrderingHandler::Reset(std_OrderingHandler *this,int param_1)

{
  slv_NodeGraph *this_00;
  
                    /* 0x390f770  6510  ?Reset@std_OrderingHandler@@QEAAXH@Z */
  ReleaseGlobalData(this);
  admC_ReturnTemporary(*(void **)(this + 8),0x22);
  this_00 = *(slv_NodeGraph **)(this + 0x18);
  if (this_00 != (slv_NodeGraph *)0x0) {
    slv_NodeGraph::~slv_NodeGraph(this_00);
    mem_Free(this_00);
  }
  mem_Free(*(undefined8 *)(this + 0x28));
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 8) = 0;
  GenerateOrder(this,false,false,param_1);
  return;
}



// ===== 0x18390ad70  std_OrderingHandler::BeginAssemblyPhase =====

/* public: void __cdecl std_OrderingHandler::BeginAssemblyPhase(int const * __ptr64) __ptr64 */

void __thiscall std_OrderingHandler::BeginAssemblyPhase(std_OrderingHandler *this,int *param_1)

{
                    /* 0x390ad70  2993  ?BeginAssemblyPhase@std_OrderingHandler@@QEAAXPEBH@Z */
  std_OperatorHandler::BeginAssemblyPhase
            (*(std_OperatorHandler **)(this + 0x40),*(slv_NodeGraph **)(this + 0x18),
             *(SMAFsmNodalDofs **)(this + 8),param_1,true);
  return;
}



// ===== 0x18390f6a0  std_OrderingHandler::ReleaseGlobalData =====

/* public: void __cdecl std_OrderingHandler::ReleaseGlobalData(void) __ptr64 */

void __thiscall std_OrderingHandler::ReleaseGlobalData(std_OrderingHandler *this)

{
  slv_NodeGraph *this_00;
  
                    /* 0x390f6a0  6464  ?ReleaseGlobalData@std_OrderingHandler@@QEAAXXZ */
  if (*(void **)(this + 0x10) != *(void **)(this + 8)) {
    admC_ReturnTemporary(*(void **)(this + 0x10),0x22);
    *(undefined8 *)(this + 0x10) = 0;
  }
  this_00 = *(slv_NodeGraph **)(this + 0x20);
  if (this_00 != *(slv_NodeGraph **)(this + 0x18)) {
    if (this_00 != (slv_NodeGraph *)0x0) {
      slv_NodeGraph::~slv_NodeGraph(this_00);
      mem_Free(this_00);
    }
    *(undefined8 *)(this + 0x20) = 0;
  }
  mem_Free(*(undefined8 *)(this + 0x28));
  *(undefined8 *)(this + 0x28) = 0;
  return;
}



// ===== 0x18390e920  std_OrderingHandler::OutputParallelSeparators =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: void __cdecl std_OrderingHandler::OutputParallelSeparators(int,int const * __ptr64,int
   const * __ptr64) __ptr64 */

void __thiscall
std_OrderingHandler::OutputParallelSeparators
          (std_OrderingHandler *this,int param_1,int *param_2,int *param_3)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  int iVar4;
  int iVar5;
  int iVar6;
  adb_NodeDb *this_00;
  elp_Manager *peVar7;
  dmpC_CommContainer *pdVar8;
  utl_CommandLine *puVar9;
  undefined8 *puVar10;
  FILE *pFVar11;
  adb_Manager *paVar12;
  __uint64 _Var13;
  void *pvVar14;
  int *piVar15;
  adb_Node *paVar16;
  int *_Dst;
  undefined4 *puVar17;
  FILE *_File;
  uint uVar18;
  longlong lVar19;
  uint *puVar20;
  int iVar21;
  int iVar22;
  int *piVar23;
  char *_Format;
  longlong lVar24;
  int *piVar25;
  ulonglong uVar26;
  ulonglong uVar27;
  uint uVar28;
  undefined1 *puVar29;
  longlong *plVar30;
  ulonglong uVar31;
  undefined1 *puVar32;
  double dVar33;
  double dVar34;
  uint uVar35;
  uint uVar36;
  uint uVar37;
  uint uVar38;
  uint uVar39;
  uint uVar40;
  uint uVar41;
  uint uVar42;
  undefined1 auStackY_e18 [32];
  int local_dc8;
  uint local_dc4;
  uint local_dc0 [2];
  FILE *local_db8;
  int *local_db0;
  int *local_da8;
  int *piStack_da0;
  uint local_d98;
  uint local_d94;
  int local_d90;
  uint local_d8c;
  int local_d88;
  int *local_d80;
  int local_d78;
  int local_d74;
  elp_Manager *local_d70;
  ulonglong local_d68;
  int *local_d58;
  int *piStack_d50;
  void *local_d48;
  FILE *local_d40;
  int local_d38;
  int **local_d30;
  longlong *local_d28;
  int *local_d20;
  int *local_d18;
  int *local_d10;
  extC_DdbAccess *local_d08;
  int *piStack_d00;
  SMABasUtlFilePath local_cf8 [8];
  undefined1 local_cf0 [16];
  atr_StringBase local_ce0 [8];
  int *local_cd8;
  atr_StringBase local_cd0 [8];
  int *local_cc8;
  atr_StringBase local_cc0 [8];
  int *local_cb8;
  uint *local_ca8;
  longlong local_ca0;
  void *local_c98;
  int *local_c90 [2];
  adb_NodeDb *local_c80;
  undefined8 local_c78;
  char local_c68 [1024];
  char local_868 [1024];
  char local_468 [1024];
  ulonglong local_68;
  
                    /* 0x390e920  6121  ?OutputParallelSeparators@std_OrderingHandler@@AEAAXHPEBH0@Z
                        */
  local_c78 = 0xfffffffffffffffe;
  local_68 = DAT_183e26118 ^ (ulonglong)auStackY_e18;
  lVar24 = (longlong)param_1;
  local_d80 = param_3;
  peVar7 = omi_Singleton<elp_Manager>::Instance();
  local_d70 = peVar7;
  pdVar8 = thr_GlobalSingleton<dmpC_CommContainer>::Instance();
  plVar30 = *(longlong **)pdVar8;
  if (plVar30 == (longlong *)0x0) {
    plVar30 = *(longlong **)(pdVar8 + 8);
  }
  local_d90 = *(int *)((longlong)plVar30 + 0xc);
  local_d28 = plVar30;
  local_c98 = admC_GetTemporary(lVar24 * 4,0x22);
  if ((*(int *)(peVar7 + 0x194) == *(int *)(peVar7 + 0x198)) && (iVar21 = 0, 0 < param_1)) {
    lVar19 = 0;
    do {
      *(int *)((longlong)local_c98 + (longlong)param_2[lVar19] * 4) = iVar21;
      iVar21 = iVar21 + 1;
      lVar19 = lVar19 + 1;
    } while (lVar19 < lVar24);
  }
  (**(code **)(*plVar30 + 0xa0))(plVar30,local_c98,param_1,0);
  puVar32 = &DAT_1839f45e0;
  if (*(int *)(peVar7 + 0x194) == *(int *)(peVar7 + 0x198)) {
    puVar9 = thr_GlobalSingleton<utl_CommandLine>::Instance();
    atr_StringBase::atr_StringBase((atr_StringBase *)&local_da8,"outdir");
    utl_CommandLine::ConstGetValue(puVar9,(cow_String *)&local_d08);
    if ((piStack_da0 != (int *)0x0) && (*piStack_da0 = *piStack_da0 + -1, *piStack_da0 == 0)) {
      atr_StringBase::Delete((atr_StringBase *)&local_da8);
    }
    atr_StringBase::atr_StringBase((atr_StringBase *)&local_da8,"job");
    utl_CommandLine::ConstGetValue(puVar9,(cow_String *)&local_d58);
    if ((piStack_da0 != (int *)0x0) && (*piStack_da0 = *piStack_da0 + -1, *piStack_da0 == 0)) {
      atr_StringBase::Delete((atr_StringBase *)&local_da8);
    }
    local_db8 = (FILE *)&local_da8;
    local_d30 = &local_d20;
    local_da8 = (int *)local_d08;
    piStack_da0 = piStack_d00;
    if (piStack_d00 != (int *)0x0) {
      *piStack_d00 = *piStack_d00 + 1;
    }
    piVar25 = (int *)&DAT_1839f45e0;
    if (piStack_d50 != (int *)0x0) {
      piVar25 = local_d58;
    }
    atr_StringBase::atr_StringBase((atr_StringBase *)&local_d20,(char *)piVar25);
    SMABasUtlFilePath::SMABasUtlFilePath(local_cf8,&local_d20,&local_da8);
    puVar10 = (undefined8 *)SMABasUtlFilePath::AbsolutePathName(local_cf8);
    puVar29 = &DAT_1839f45e0;
    if (puVar10[1] != 0) {
      puVar29 = (undefined1 *)*puVar10;
    }
    sprintf(local_c68,"%s.pm_order",puVar29);
    if ((piStack_da0 != (int *)0x0) && (*piStack_da0 = *piStack_da0 + -1, *piStack_da0 == 0)) {
      atr_StringBase::Delete((atr_StringBase *)&local_da8);
    }
    pFVar11 = fopen(local_c68,"w");
    fprintf(pFVar11,"%d\n",(ulonglong)(uint)param_1);
    if (0 < param_1) {
      lVar19 = 0;
      do {
        fprintf(pFVar11,"%d\n",(ulonglong)(uint)param_2[lVar19]);
        lVar19 = lVar19 + 1;
      } while (lVar19 < lVar24);
    }
    fclose(pFVar11);
    puVar10 = (undefined8 *)SMABasUtlFilePath::AbsolutePathName(local_cf8);
    puVar29 = &DAT_1839f45e0;
    if (puVar10[1] != 0) {
      puVar29 = (undefined1 *)*puVar10;
    }
    sprintf(local_c68,"%s.pm_sizes",puVar29);
    if ((piStack_da0 != (int *)0x0) && (*piStack_da0 = *piStack_da0 + -1, *piStack_da0 == 0)) {
      atr_StringBase::Delete((atr_StringBase *)&local_da8);
    }
    pFVar11 = fopen(local_c68,"w");
    uVar28 = local_d90 * 2;
    fprintf(pFVar11,"%d\n",(ulonglong)uVar28);
    piVar25 = local_d80;
    if (0 < (int)uVar28) {
      lVar24 = 0;
      do {
        fprintf(pFVar11,"%d\n",(ulonglong)(uint)piVar25[lVar24]);
        lVar24 = lVar24 + 1;
      } while (lVar24 < (int)uVar28);
    }
    fclose(pFVar11);
    local_db8 = (FILE *)local_cc0;
    if ((local_cb8 != (int *)0x0) && (*local_cb8 = *local_cb8 + -1, *local_cb8 == 0)) {
      atr_StringBase::Delete(local_cc0);
    }
    local_db8 = (FILE *)local_cd0;
    if ((local_cc8 != (int *)0x0) && (*local_cc8 = *local_cc8 + -1, *local_cc8 == 0)) {
      atr_StringBase::Delete(local_cd0);
    }
    local_db8 = (FILE *)local_ce0;
    if ((local_cd8 != (int *)0x0) && (*local_cd8 = *local_cd8 + -1, *local_cd8 == 0)) {
      atr_StringBase::Delete(local_ce0);
    }
    local_db8 = (FILE *)local_cf0;
    if (((int *)local_cf0._8_8_ != (int *)0x0) &&
       (*(int *)local_cf0._8_8_ = *(int *)local_cf0._8_8_ + -1, *(int *)local_cf0._8_8_ == 0)) {
      atr_StringBase::Delete((atr_StringBase *)local_cf0);
    }
    if ((piStack_d50 != (int *)0x0) && (*piStack_d50 = *piStack_d50 + -1, *piStack_d50 == 0)) {
      atr_StringBase::Delete((atr_StringBase *)&local_d58);
    }
    if ((piStack_d00 != (int *)0x0) && (*piStack_d00 = *piStack_d00 + -1, *piStack_d00 == 0)) {
      atr_StringBase::Delete((atr_StringBase *)&local_d08);
    }
  }
  iVar21 = local_d90;
  uVar27 = (ulonglong)local_d90;
  dVar33 = log((double)local_d90);
  dVar34 = log(2.0);
  local_d88 = (int)(dVar33 / dVar34);
  paVar12 = omi_Singleton<adb_Manager>::Instance();
  local_c80 = *(adb_NodeDb **)
               (*(longlong *)(*(longlong *)(paVar12 + 0x28) + (longlong)*(int *)(this + 4) * 8) +
               0x10);
  local_d08 = omi_Singleton<extC_DdbAccess>::Instance();
  local_d38 = *(int *)(local_d08 + 8);
  if (*(int *)(peVar7 + 0x194) == *(int *)(peVar7 + 0x198)) {
    puVar9 = thr_GlobalSingleton<utl_CommandLine>::Instance();
    atr_StringBase::atr_StringBase((atr_StringBase *)&local_db8,"outdir");
    utl_CommandLine::ConstGetValue(puVar9,(cow_String *)&local_da8);
    if ((local_db0 != (int *)0x0) && (*local_db0 = *local_db0 + -1, *local_db0 == 0)) {
      atr_StringBase::Delete((atr_StringBase *)&local_db8);
    }
    atr_StringBase::atr_StringBase((atr_StringBase *)&local_db8,"job");
    utl_CommandLine::ConstGetValue(puVar9,(cow_String *)&local_d20);
    if ((local_db0 != (int *)0x0) && (*local_db0 = *local_db0 + -1, *local_db0 == 0)) {
      atr_StringBase::Delete((atr_StringBase *)&local_db8);
    }
    local_db8 = (FILE *)&local_d58;
    local_d30 = local_c90;
    local_d58 = local_da8;
    piStack_d50 = piStack_da0;
    if (piStack_da0 != (int *)0x0) {
      *piStack_da0 = *piStack_da0 + 1;
    }
    piVar25 = (int *)&DAT_1839f45e0;
    if (local_d18 != (int *)0x0) {
      piVar25 = local_d20;
    }
    atr_StringBase::atr_StringBase((atr_StringBase *)local_c90,(char *)piVar25);
    SMABasUtlFilePath::SMABasUtlFilePath(local_cf8,local_c90,&local_d58);
    puVar10 = (undefined8 *)SMABasUtlFilePath::AbsolutePathName(local_cf8);
    if (puVar10[1] != 0) {
      puVar32 = (undefined1 *)*puVar10;
    }
    sprintf(local_468,"%s_seps.inp",puVar32);
    if ((local_db0 != (int *)0x0) && (*local_db0 = *local_db0 + -1, *local_db0 == 0)) {
      atr_StringBase::Delete((atr_StringBase *)&local_db8);
    }
    local_d40 = fopen(local_468,"w");
    local_db8 = (FILE *)local_cc0;
    if ((local_cb8 != (int *)0x0) && (*local_cb8 = *local_cb8 + -1, *local_cb8 == 0)) {
      atr_StringBase::Delete(local_cc0);
    }
    local_db8 = (FILE *)local_cd0;
    if ((local_cc8 != (int *)0x0) && (*local_cc8 = *local_cc8 + -1, *local_cc8 == 0)) {
      atr_StringBase::Delete(local_cd0);
    }
    local_db8 = (FILE *)local_ce0;
    if ((local_cd8 != (int *)0x0) && (*local_cd8 = *local_cd8 + -1, *local_cd8 == 0)) {
      atr_StringBase::Delete(local_ce0);
    }
    local_db8 = (FILE *)local_cf0;
    if (((int *)local_cf0._8_8_ != (int *)0x0) &&
       (*(int *)local_cf0._8_8_ = *(int *)local_cf0._8_8_ + -1, *(int *)local_cf0._8_8_ == 0)) {
      atr_StringBase::Delete((atr_StringBase *)local_cf0);
    }
    if ((local_d18 != (int *)0x0) && (*local_d18 = *local_d18 + -1, *local_d18 == 0)) {
      atr_StringBase::Delete((atr_StringBase *)&local_d20);
    }
    if ((piStack_da0 != (int *)0x0) && (*piStack_da0 = *piStack_da0 + -1, *piStack_da0 == 0)) {
      atr_StringBase::Delete((atr_StringBase *)&local_da8);
    }
  }
  else {
    local_d40 = local_db8;
  }
  piVar25 = local_d80;
  local_d98 = 0;
  uVar28 = iVar21 - 1;
  iVar22 = 0;
  iVar21 = 0;
  if (((0 < (int)uVar28) && (7 < uVar28)) && (1 < DAT_183e26100)) {
    uVar35 = 0;
    uVar36 = 0;
    uVar37 = 0;
    uVar38 = 0;
    uVar39 = 0;
    uVar40 = 0;
    uVar41 = 0;
    uVar42 = 0;
    uVar18 = uVar28 & 0x80000007;
    if ((int)uVar18 < 0) {
      uVar18 = (uVar18 - 1 | 0xfffffff8) + 1;
    }
    lVar24 = 0;
    piVar15 = local_d80 + uVar27 + 4;
    do {
      iVar21 = piVar15[-4];
      iVar4 = piVar15[-3];
      iVar5 = piVar15[-2];
      iVar6 = piVar15[-1];
      uVar35 = (uint)((int)uVar35 < iVar21) * iVar21 | ((int)uVar35 >= iVar21) * uVar35;
      uVar36 = (uint)((int)uVar36 < iVar4) * iVar4 | ((int)uVar36 >= iVar4) * uVar36;
      uVar37 = (uint)((int)uVar37 < iVar5) * iVar5 | ((int)uVar37 >= iVar5) * uVar37;
      uVar38 = (uint)((int)uVar38 < iVar6) * iVar6 | ((int)uVar38 >= iVar6) * uVar38;
      iVar21 = *piVar15;
      iVar4 = piVar15[1];
      iVar5 = piVar15[2];
      iVar6 = piVar15[3];
      uVar39 = (uint)((int)uVar39 < iVar21) * iVar21 | ((int)uVar39 >= iVar21) * uVar39;
      uVar40 = (uint)((int)uVar40 < iVar4) * iVar4 | ((int)uVar40 >= iVar4) * uVar40;
      uVar41 = (uint)((int)uVar41 < iVar5) * iVar5 | ((int)uVar41 >= iVar5) * uVar41;
      uVar42 = (uint)((int)uVar42 < iVar6) * iVar6 | ((int)uVar42 >= iVar6) * uVar42;
      iVar22 = iVar22 + 8;
      lVar24 = lVar24 + 8;
      piVar15 = piVar15 + 8;
    } while (lVar24 < (int)(uVar28 - uVar18));
    uVar18 = ((int)uVar35 < (int)uVar39) * uVar39 | ((int)uVar35 >= (int)uVar39) * uVar35;
    uVar35 = ((int)uVar36 < (int)uVar40) * uVar40 | ((int)uVar36 >= (int)uVar40) * uVar36;
    uVar36 = ((int)uVar37 < (int)uVar41) * uVar41 | ((int)uVar37 >= (int)uVar41) * uVar37;
    uVar37 = ((int)uVar38 < (int)uVar42) * uVar42 | ((int)uVar38 >= (int)uVar42) * uVar38;
    uVar18 = ((int)uVar18 < (int)uVar36) * uVar36 | ((int)uVar18 >= (int)uVar36) * uVar18;
    uVar35 = ((int)uVar35 < (int)uVar37) * uVar37 | ((int)uVar35 >= (int)uVar37) * uVar35;
    local_d98 = ((int)uVar18 < (int)uVar35) * uVar35 | ((int)uVar18 >= (int)uVar35) * uVar18;
    iVar21 = iVar22;
  }
  lVar24 = (longlong)iVar21;
  if (lVar24 < (int)uVar28) {
    puVar20 = (uint *)(local_d80 + lVar24 + uVar27);
    lVar24 = (int)uVar28 - lVar24;
    do {
      uVar28 = *puVar20;
      if ((int)*puVar20 <= (int)local_d98) {
        uVar28 = local_d98;
      }
      local_d98 = uVar28;
      puVar20 = puVar20 + 1;
      lVar24 = lVar24 + -1;
    } while (lVar24 != 0);
  }
  auVar1._8_8_ = 0;
  auVar1._0_8_ = uVar27;
  _Var13 = SUB168(ZEXT816(4) * auVar1,0);
  if (SUB168(ZEXT816(4) * auVar1,8) != 0) {
    _Var13 = 0xffffffffffffffff;
  }
  local_d68 = uVar27;
  pvVar14 = mem_OperatorNewThrowBuiltin(_Var13);
  local_d48 = pvVar14;
  memcpy(pvVar14,piVar25,uVar27 * 4);
  iVar21 = 2;
  uVar26 = 0;
  iVar22 = (int)(dVar33 / dVar34);
  if (0 < iVar22) {
    lVar24 = 2;
    uVar31 = uVar27;
    do {
      uVar28 = iVar21 - 1;
      lVar19 = lVar24 + -1;
      peVar7 = local_d70;
      if (lVar19 < (longlong)uVar27) {
        do {
          iVar22 = local_d80[uVar31];
          uVar31 = uVar31 + 1;
          if (*(int *)(peVar7 + 0x194) == *(int *)(peVar7 + 0x198)) {
            pFVar11 = (FILE *)__acrt_iob_func(2);
            fprintf(pFVar11,"Incrementing level %d sep %d by %d\n",uVar26,(ulonglong)uVar28);
            peVar7 = local_d70;
          }
          piVar25 = (int *)((longlong)local_d48 + lVar19 * 4);
          *piVar25 = *piVar25 + iVar22;
          uVar28 = uVar28 + iVar21;
          lVar19 = lVar19 + lVar24;
          uVar27 = local_d68;
          iVar22 = local_d88;
        } while (lVar19 < (longlong)local_d68);
      }
      iVar21 = iVar21 * 2;
      lVar24 = lVar24 * 2;
      uVar28 = (int)uVar26 + 1;
      uVar26 = (ulonglong)uVar28;
      pvVar14 = local_d48;
    } while ((int)uVar28 < iVar22);
  }
  uVar27 = local_d68;
  peVar7 = local_d70;
  uVar28 = 0;
  if (0 < (longlong)local_d68) {
    lVar24 = 0;
    do {
      if (uVar28 != 0) {
        piVar25 = (int *)((longlong)pvVar14 + lVar24 * 4);
        *piVar25 = *piVar25 + *(int *)((longlong)pvVar14 + lVar24 * 4 + -4);
      }
      if (*(int *)(peVar7 + 0x194) == *(int *)(peVar7 + 0x198)) {
        pFVar11 = (FILE *)__acrt_iob_func(2);
        fprintf(pFVar11,"levelOffset %d = %d\n",(ulonglong)uVar28,
                (ulonglong)*(uint *)((longlong)pvVar14 + lVar24 * 4));
      }
      uVar28 = uVar28 + 1;
      lVar24 = lVar24 + 1;
      iVar22 = local_d88;
    } while (lVar24 < (longlong)uVar27);
  }
  local_dc8 = 0;
  local_d74 = local_d90;
  local_d8c = 0;
  if (0 < iVar22) {
    local_ca0 = -2;
    iVar21 = local_d90;
    do {
      uVar26 = 0;
      local_d94 = 0;
      local_d78 = local_d74 + -1;
      if (local_d78 < iVar21) {
        local_db8 = (FILE *)((longlong)(int)local_d98 * 8);
        local_d30 = (int **)((longlong)local_d74 * 4);
        piVar25 = (int *)((longlong)pvVar14 + (longlong)local_d78 * 4);
        local_ca8 = (uint *)(local_d80 + local_ca0 + uVar27 * 2);
        do {
          pFVar11 = local_db8;
          local_d10 = piVar25;
          piVar15 = admC_GetTemporary((__uint64)local_db8,0x22);
          local_c90[0] = (int *)0x0;
          local_d58 = piVar15;
          memset(piVar15,0,(size_t)pFVar11);
          iVar21 = *piVar25;
          local_dc4 = *local_ca8;
          local_ca8 = local_ca8 + 1;
          iVar22 = iVar21 - local_dc4;
          *local_d10 = iVar22;
          sprintf(local_868,"parMetis_sep_level_%d_%d",(ulonglong)local_d8c,uVar26);
          this_00 = local_c80;
          pvVar14 = local_c98;
          local_dc0[0] = 0;
          local_dc8 = 0;
          piVar25 = (int *)0x0;
          for (lVar24 = (longlong)iVar22; lVar24 < iVar21; lVar24 = lVar24 + 1) {
            uVar28 = *(uint *)((longlong)pvVar14 + lVar24 * 4);
            iVar22 = elp_Manager::IsMasterOfNode(peVar7,uVar28);
            if (iVar22 != 0) {
              paVar16 = adb_NodeDb::GetNode(this_00,uVar28);
              piVar15[local_dc8] = *(int *)(paVar16 + 0x30);
              local_dc8 = local_dc8 + 1;
            }
            uVar27 = local_d68;
            piVar25 = local_c90[0];
          }
          auVar2._8_8_ = 0;
          auVar2._0_8_ = uVar27;
          _Var13 = SUB168(ZEXT816(4) * auVar2,0);
          if (SUB168(ZEXT816(4) * auVar2,8) != 0) {
            _Var13 = 0xffffffffffffffff;
          }
          _Dst = mem_OperatorNewThrowBuiltin(_Var13);
          memset(_Dst,0,uVar27 * 4);
          plVar30 = local_d28;
          (**(code **)(*local_d28 + 0x70))(local_d28,&local_dc8,1);
          puVar17 = (undefined4 *)0x0;
          if (*(int *)(peVar7 + 0x194) == *(int *)(peVar7 + 0x198)) {
            auVar3._8_8_ = 0;
            auVar3._0_8_ = uVar27;
            _Var13 = SUB168(ZEXT816(4) * auVar3,0);
            if (SUB168(ZEXT816(4) * auVar3,8) != 0) {
              _Var13 = 0xffffffffffffffff;
            }
            puVar17 = mem_OperatorNewThrowBuiltin(_Var13);
            *puVar17 = 0;
            if (1 < (longlong)uVar27) {
              lVar24 = uVar27 - 1;
              piVar23 = _Dst;
              do {
                *(int *)(((longlong)puVar17 - (longlong)_Dst) + 4 + (longlong)piVar23) =
                     *(int *)(((longlong)puVar17 - (longlong)_Dst) + (longlong)piVar23) + *piVar23;
                piVar23 = piVar23 + 1;
                lVar24 = lVar24 + -1;
              } while (lVar24 != 0);
            }
          }
          SMABasSortSpecial(piVar15,piVar15 + local_dc8);
          if (*(int *)(peVar7 + 0x194) == *(int *)(peVar7 + 0x198)) {
            piVar25 = piVar15 + (int)local_d98;
            memset(piVar25,0,(longlong)(int)local_d98 * 4);
          }
          (**(code **)(*plVar30 + 0x80))(plVar30,piVar15,local_dc8,0);
          mem_Free(_Dst);
          mem_Free(puVar17);
          pFVar11 = local_d40;
          if (*(int *)(peVar7 + 0x194) == *(int *)(peVar7 + 0x198)) {
            fprintf(local_d40,"*nset,nset=parMetis_sep_level_%d_%d\n",(ulonglong)local_d8c,
                    (ulonglong)local_d94);
            iVar21 = 0;
            lVar19 = 0;
            SMABasSortSpecial(piVar25,piVar25 + (int)local_dc4);
            iVar22 = 0;
            lVar24 = 0;
            uVar28 = 0xffffffff;
            if (0 < (int)local_dc4) {
              do {
                uVar18 = piVar25[lVar24];
                if (uVar18 == uVar28) {
                  _File = (FILE *)__acrt_iob_func(2);
                  fprintf(_File,"Duplicate %d\n",(ulonglong)uVar28);
                  uVar18 = piVar25[lVar24];
                }
                if ((int)uVar18 < 1) {
                  iVar21 = iVar21 + 1;
                  lVar19 = lVar19 + 1;
                }
                else {
                  if (local_dc0[0] != 0) {
                    fprintf(pFVar11,",");
                  }
                  local_dc0[0] = local_dc0[0] + 1;
                  uVar28 = local_dc0[0] & 0x80000007;
                  if ((int)uVar28 < 0) {
                    uVar28 = (uVar28 - 1 | 0xfffffff8) + 1;
                  }
                  _Format = "\n";
                  if (uVar28 != 0) {
                    _Format = " ";
                  }
                  fprintf(pFVar11,_Format);
                  fprintf(pFVar11,"%d",(ulonglong)(uint)piVar25[lVar24]);
                  if (lVar19 != 0) {
                    piVar25[lVar24 - lVar19] = piVar25[lVar24];
                  }
                }
                iVar22 = iVar22 + 1;
                lVar24 = lVar24 + 1;
                uVar28 = uVar18;
              } while (iVar22 < (int)local_dc4);
            }
            fprintf(pFVar11,"\n");
            if (local_d38 != 0) {
              local_dc4 = local_dc4 - iVar21;
              pFVar11 = (FILE *)__acrt_iob_func(2);
              fprintf(pFVar11,"Writing set %s size = %d\n",local_868,(ulonglong)local_dc4);
              local_dc0[0] = 0;
              extC_DdbAccess::WriteNodeElemSet
                        (local_d08,piVar25,(int *)&local_dc4,local_868,(int *)local_dc0);
            }
            local_d94 = local_d94 + 1;
            piVar15 = local_d58;
            uVar27 = local_d68;
            peVar7 = local_d70;
          }
          uVar26 = (ulonglong)local_d94;
          (**(code **)(*local_d28 + 0x60))(local_d28);
          admC_ReturnTemporary(piVar15,0x22);
          local_d78 = local_d78 + local_d74;
          piVar25 = (int *)((longlong)local_d10 + (longlong)local_d30);
          local_d10 = piVar25;
          iVar21 = local_d90;
        } while (local_d78 < local_d90);
      }
      local_d74 = local_d74 / 2;
      local_ca0 = local_ca0 * 2;
      local_d8c = local_d8c + 1;
      pvVar14 = local_d48;
    } while ((int)local_d8c < local_d88);
  }
  if (*(int *)(peVar7 + 0x194) == *(int *)(peVar7 + 0x198)) {
    fclose(local_d40);
  }
  admC_ReturnTemporary(local_c98,0x22);
  return;
}

