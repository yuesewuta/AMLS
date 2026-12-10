
/* public: unsigned int const * __ptr64 __cdecl slv_NodeGraph::ElemsAttachedToNode(unsigned
   int)const __ptr64 */

uint * __thiscall slv_NodeGraph::ElemsAttachedToNode(slv_NodeGraph *this,uint param_1)

{
                    /* 0x1090e0  1236  ?ElemsAttachedToNode@slv_NodeGraph@@QEBAPEBII@Z */
  return (uint *)(*(longlong *)(this + 0x28) +
                 (ulonglong)*(uint *)(*(longlong *)(this + 0x20) + (ulonglong)param_1 * 4) * 4);
}

