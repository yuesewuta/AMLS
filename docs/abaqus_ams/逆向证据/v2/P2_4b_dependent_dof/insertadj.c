// ===== 0x1800e4f40  slv_NodeGraph::InsertAdjacency =====

/* private: void __cdecl slv_NodeGraph::InsertAdjacency(class omi_Set * __ptr64 * __ptr64,int const
   * __ptr64,int const * __ptr64,int,int) __ptr64 */

void __thiscall
slv_NodeGraph::InsertAdjacency
          (slv_NodeGraph *this,omi_Set **param_1,int *param_2,int *param_3,int param_4,int param_5)

{
  omi_Set **ppoVar1;
  int iVar2;
  int iVar3;
  omi_Set *this_00;
  omi_Set *poVar4;
  longlong lVar5;
  int iVar6;
  longlong lVar7;
  
                    /* 0xe4f40  1655  ?InsertAdjacency@slv_NodeGraph@@AEAAXPEAPEAVomi_Set@@PEBH1HH@Z
                        */
  iVar6 = param_5;
  if (param_5 < param_4) {
    iVar6 = param_4;
  }
  if (param_4 < param_5) {
    param_5 = param_4;
  }
  if (iVar6 != param_5) {
    if ((param_1 != (omi_Set **)0x0) && (ppoVar1 = param_1 + param_5, *ppoVar1 == (omi_Set *)0x0)) {
      this_00 = mem_OperatorNewThrow(0x60);
      poVar4 = (omi_Set *)0x0;
      if (this_00 != (omi_Set *)0x0) {
        poVar4 = (omi_Set *)omi_Set::omi_Set(this_00);
      }
      *ppoVar1 = poVar4;
      iVar3 = (**(code **)(**(longlong **)(this + 0x38) + 0x10))
                        (*(longlong **)(this + 0x38),param_5);
      lVar5 = (**(code **)(**(longlong **)(this + 0x38) + 0x18))
                        (*(longlong **)(this + 0x38),param_5);
      if (0 < iVar3) {
        lVar7 = 0;
        do {
          iVar2 = *(int *)(lVar5 + lVar7 * 4);
          if ((param_2[iVar2] < 3) || (param_3[(longlong)param_2[iVar2] + 1] == 0)) {
            omi_Set::Insert(*ppoVar1,iVar2);
          }
          lVar7 = lVar7 + 1;
        } while (lVar7 < iVar3);
      }
    }
    omi_Set::Insert(param_1[param_5],iVar6);
  }
  return;
}

