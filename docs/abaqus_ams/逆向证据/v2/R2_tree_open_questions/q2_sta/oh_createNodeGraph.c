
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: class slv_NodeGraph * __ptr64 __cdecl std_OperatorHandler::CreateNodeGraph(class
   SMAFsmNodalDofs const * __ptr64,int,class opr_SimpleAdjacency const * __ptr64)const __ptr64 */

slv_NodeGraph * __thiscall
std_OperatorHandler::CreateNodeGraph
          (std_OperatorHandler *this,SMAFsmNodalDofs *param_1,int param_2,
          opr_SimpleAdjacency *param_3)

{
  uint uVar1;
  opr_SimSparseData *poVar2;
  opr_Adjacency *poVar3;
  slv_NodeGraph *this_00;
  FILE *_File;
  int iVar4;
  opr_Adjacency **ppoVar5;
  int iVar6;
  int iVar7;
  slv_NodeGraph **ppsVar8;
  longlong lVar9;
  opr_SimpleAdjacency *poVar10;
  std_OperatorHandler *psVar11;
  undefined1 auStackY_e8 [32];
  slv_NodeGraph *local_a8 [2];
  opr_Adjacency *local_98 [8];
  ulonglong local_58;
  
                    /* 0x3907e00  3462
                       ?CreateNodeGraph@std_OperatorHandler@@QEBAPEAVslv_NodeGraph@@PEBVSMAFsmNodalDofs@@HPEBVopr_SimpleAdjacency@@@Z
                        */
  local_58 = DAT_183e26118 ^ (ulonglong)auStackY_e8;
  poVar10 = (opr_SimpleAdjacency *)0x0;
  if (param_3 == (opr_SimpleAdjacency *)0x0) {
    param_3 = DetermineElementConnectivity(this,param_2);
    poVar10 = param_3;
  }
  iVar7 = 0;
  iVar6 = 0;
  if (param_2 == -1) {
    iVar4 = 0;
    ppsVar8 = local_a8;
    psVar11 = this + 0x450;
    do {
      if ((*(longlong *)(*(opr_SparseDataHandler **)psVar11 + 0x408) != 0) ||
         (poVar2 = opr_SparseDataHandler::External(*(opr_SparseDataHandler **)psVar11),
         poVar2 != (opr_SimSparseData *)0x0)) {
        *(int *)ppsVar8 = iVar4;
        iVar6 = iVar6 + 1;
        ppsVar8 = (slv_NodeGraph **)((longlong)ppsVar8 + 4);
      }
      iVar4 = iVar4 + 1;
      psVar11 = psVar11 + 8;
    } while (iVar4 < 4);
  }
  else {
    local_a8[0] = (slv_NodeGraph *)CONCAT44(local_a8[0]._4_4_,param_2);
    iVar6 = 1;
  }
  local_98[0] = (opr_Adjacency *)0x0;
  local_98[1] = (opr_Adjacency *)0x0;
  local_98[2] = (opr_Adjacency *)0x0;
  local_98[3] = (opr_Adjacency *)0x0;
  local_98[4] = (opr_Adjacency *)0x0;
  local_98[5] = (opr_Adjacency *)0x0;
  local_98[6] = (opr_Adjacency *)0x0;
  local_98[7] = (opr_Adjacency *)0x0;
  if (0 < iVar6) {
    lVar9 = 0;
    ppoVar5 = local_98;
    iVar7 = 0;
    do {
      iVar4 = *(int *)((longlong)local_a8 + lVar9 * 4);
      if ((*(longlong *)(*(opr_SparseDataHandler **)(this + (longlong)iVar4 * 8 + 0x450) + 0x408) !=
           0) && (poVar3 = opr_SparseDataHandler::DetermineAdjacency
                                     (*(opr_SparseDataHandler **)
                                       (this + (longlong)iVar4 * 8 + 0x450),0,
                                      *(int *)(*(longlong *)(this + 0x4f8) + 0x28) +
                                      *(int *)(*(longlong *)(this + 0x4f8) + 0x10)),
                 poVar3 != (opr_Adjacency *)0x0)) {
        *ppoVar5 = poVar3;
        iVar7 = iVar7 + 1;
        ppoVar5 = ppoVar5 + 1;
      }
      poVar3 = DetermineAdjacencyExternal(this,iVar4);
      if (poVar3 != (opr_Adjacency *)0x0) {
        *ppoVar5 = poVar3;
        iVar7 = iVar7 + 1;
        ppoVar5 = ppoVar5 + 1;
      }
      lVar9 = lVar9 + 1;
    } while (lVar9 < iVar6);
  }
  iVar6 = *(int *)(*(longlong *)(this + 0x4f8) + 0x10);
  iVar4 = *(int *)(*(longlong *)(this + 0x4f8) + 0x28);
  uVar1 = (**(code **)(*(longlong *)param_3 + 8))(param_3);
  local_a8[0] = mem_OperatorNewThrow(0x50);
  if (local_a8[0] == (slv_NodeGraph *)0x0) {
    this_00 = (slv_NodeGraph *)0x0;
  }
  else {
    this_00 = (slv_NodeGraph *)
              slv_NodeGraph::slv_NodeGraph
                        (local_a8[0],uVar1,iVar6 + iVar4,*(uint **)(param_3 + 0x10),
                         *(uint **)(param_3 + 0x18),param_1);
  }
  lVar9 = 0;
  slv_NodeGraph::ComputeNodalAdjacencies
            (this_00,*(uint **)(param_3 + 0x10),*(uint **)(param_3 + 0x18),iVar7,local_98);
  if (*(longlong *)ABA_SOLVER_ADJACENCY_WEIGHTS_exref != 0) {
    _File = (FILE *)__acrt_iob_func(2);
    fprintf(_File,"Computing solver adjacency weights ...\n");
    slv_NodeGraph::ComputeAdjacencyWeights
              (this_00,*(admC_PkgHandler **)(*(longlong *)(this + 0x430) + 0x18),
               *(admC_PkgHandler **)(*(longlong *)(this + 0x430) + 0x20));
  }
  if (poVar10 != (opr_SimpleAdjacency *)0x0) {
    (*(code *)**(undefined8 **)poVar10)(poVar10,1);
  }
  if (0 < iVar7) {
    do {
      poVar3 = local_98[lVar9];
      if (poVar3 != (opr_Adjacency *)0x0) {
        (*(code *)**(undefined8 **)poVar3)(poVar3,1);
      }
      local_98[lVar9] = (opr_Adjacency *)0x0;
      lVar9 = lVar9 + 1;
    } while (lVar9 < iVar7);
  }
  return this_00;
}

