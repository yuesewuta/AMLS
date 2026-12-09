
/* public: __cdecl opr_SimpleAdjacency2::opr_SimpleAdjacency2(int,unsigned int * __ptr64,unsigned
   int * __ptr64 * __ptr64) __ptr64 */

opr_SimpleAdjacency2 * __thiscall
opr_SimpleAdjacency2::opr_SimpleAdjacency2
          (opr_SimpleAdjacency2 *this,int param_1,uint *param_2,uint **param_3)

{
                    /* 0x3901780  936  ??0opr_SimpleAdjacency2@@QEAA@HPEAIPEAPEAI@Z */
  *(undefined ***)this = opr_Adjacency::vftable;
  *(undefined ***)this = vftable;
  *(int *)(this + 8) = param_1;
  *(uint **)(this + 0x10) = param_2;
  *(uint ***)(this + 0x18) = param_3;
  return this;
}

