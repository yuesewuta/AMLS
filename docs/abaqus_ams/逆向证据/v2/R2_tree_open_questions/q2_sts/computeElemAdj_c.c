
/* public: class opr_SimpleAdjacency * __ptr64 __cdecl
   slv_NodeGraph::ComputeElementAdjacencies(unsigned int const * __ptr64,unsigned int const *
   __ptr64)const __ptr64 */

opr_SimpleAdjacency * __thiscall
slv_NodeGraph::ComputeElementAdjacencies(slv_NodeGraph *this,uint *param_1,uint *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  void *pvVar6;
  void *pvVar7;
  opr_SimpleAdjacency *poVar8;
  uint uVar9;
  int iVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  uint uVar13;
  
                    /* 0xe4550  1063
                       ?ComputeElementAdjacencies@slv_NodeGraph@@QEBAPEAVopr_SimpleAdjacency@@PEBI0@Z
                        */
  pvVar6 = admC_GetTemporary((ulonglong)(*(int *)(this + 8) + 1) << 2,0x22);
  pvVar7 = admC_GetTemporary((ulonglong)
                             (*(int *)(this + 0x14) * *(int *)(this + 0x10) * *(int *)(this + 8) + 1
                             ) << 2,0x22);
  uVar12 = 0;
  uVar11 = 0;
  uVar9 = 0;
  if (*(int *)(this + 8) != 0) {
    do {
      iVar10 = (int)uVar11;
      *(int *)((longlong)pvVar6 + uVar11 * 4) = (int)uVar12;
      uVar9 = param_1[uVar11];
      uVar13 = iVar10 + 1;
      uVar11 = (ulonglong)uVar13;
      if (uVar9 < param_1[uVar11]) {
        do {
          iVar1 = *(int *)(*(longlong *)(this + 0x20) + (ulonglong)param_2[uVar9] * 4);
          iVar2 = *(int *)(*(longlong *)(this + 0x20) + (ulonglong)(param_2[uVar9] + 1) * 4);
          uVar5 = 0;
          if (iVar2 != iVar1) {
            do {
              iVar3 = *(int *)(*(longlong *)(this + 0x28) + (ulonglong)(uVar5 + iVar1) * 4);
              if (iVar3 != iVar10) {
                *(int *)((longlong)pvVar7 + uVar12 * 4) = iVar3;
                uVar12 = (ulonglong)((int)uVar12 + 1);
              }
              uVar5 = uVar5 + 1;
            } while (uVar5 < (uint)(iVar2 - iVar1));
          }
          uVar9 = uVar9 + 1;
        } while (uVar9 < param_1[uVar11]);
      }
      uVar9 = *(uint *)(this + 8);
    } while (uVar13 < uVar9);
  }
  *(int *)((longlong)pvVar6 + (ulonglong)uVar9 * 4) = (int)uVar12;
  *(undefined4 *)((longlong)pvVar7 + uVar12 * 4) = 0;
  poVar8 = mem_OperatorNewThrow(0x20);
  if (poVar8 == (opr_SimpleAdjacency *)0x0) {
    poVar8 = (opr_SimpleAdjacency *)0x0;
  }
  else {
    uVar4 = *(undefined4 *)(this + 8);
    *(undefined ***)poVar8 = opr_Adjacency::vftable;
    *(undefined ***)poVar8 = opr_SimpleAdjacency::vftable;
    *(undefined4 *)(poVar8 + 8) = uVar4;
    *(void **)(poVar8 + 0x10) = pvVar6;
    *(void **)(poVar8 + 0x18) = pvVar7;
  }
  return poVar8;
}

