
/* public: __cdecl slv_NodeGraph::slv_NodeGraph(unsigned int,unsigned int,unsigned int const *
   __ptr64,unsigned int const * __ptr64,class SMAFsmNodalDofs const * __ptr64) __ptr64 */

slv_NodeGraph * __thiscall
slv_NodeGraph::slv_NodeGraph
          (slv_NodeGraph *this,uint param_1,uint param_2,uint *param_3,uint *param_4,
          SMAFsmNodalDofs *param_5)

{
                    /* 0xe1190  295  ??0slv_NodeGraph@@QEAA@IIPEBI0PEBVSMAFsmNodalDofs@@@Z */
  *this = (slv_NodeGraph)0x0;
  *(undefined4 *)(this + 4) = 0;
  *(uint *)(this + 8) = param_1;
  *(uint *)(this + 0xc) = param_2;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x48) = 0;
  *(SMAFsmNodalDofs **)(this + 0x30) = param_5;
  ComputeInverseConnectivity(this,param_3,param_4);
  return this;
}

