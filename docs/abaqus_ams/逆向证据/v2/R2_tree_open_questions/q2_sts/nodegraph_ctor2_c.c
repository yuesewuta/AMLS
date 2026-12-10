
/* public: __cdecl slv_NodeGraph::slv_NodeGraph(unsigned int,unsigned int,class SMAFsmNodalDofs
   const * __ptr64,class opr_SimpleAdjacency * __ptr64) __ptr64 */

slv_NodeGraph * __thiscall
slv_NodeGraph::slv_NodeGraph
          (slv_NodeGraph *this,uint param_1,uint param_2,SMAFsmNodalDofs *param_3,
          opr_SimpleAdjacency *param_4)

{
  int iVar1;
  uint uVar2;
  
                    /* 0xe11f0  296
                       ??0slv_NodeGraph@@QEAA@IIPEBVSMAFsmNodalDofs@@PEAVopr_SimpleAdjacency@@@Z */
  uVar2 = 0;
  *this = (slv_NodeGraph)0x0;
  *(undefined4 *)(this + 4) = 0;
  *(uint *)(this + 8) = param_1;
  *(uint *)(this + 0xc) = param_2;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(SMAFsmNodalDofs **)(this + 0x30) = param_3;
  *(opr_SimpleAdjacency **)(this + 0x38) = param_4;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x48) = 0;
  if (param_2 != 0) {
    do {
      iVar1 = (**(code **)(**(longlong **)(this + 0x38) + 0x10))(*(longlong **)(this + 0x38),uVar2);
      if (iVar1 == 0) {
        *(int *)(this + 0x18) = *(int *)(this + 0x18) + 1;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(uint *)(this + 0xc));
  }
  return this;
}

