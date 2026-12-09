
/* public: double * __ptr64 __cdecl pme_DmpBlockManager::AccessBlock(int,int,int,bool,int) __ptr64
    */

double * __thiscall
pme_DmpBlockManager::AccessBlock
          (pme_DmpBlockManager *this,int param_1,int param_2,int param_3,bool param_4,int param_5)

{
  double *pdVar1;
  longlong lVar2;
  
                    /* 0xd7fd0  717  ?AccessBlock@pme_DmpBlockManager@@QEAAPEANHHH_NH@Z */
  lVar2 = (longlong)param_3;
  if (this[0x1ac] != (pme_DmpBlockManager)0x0) {
    *(int *)((longlong)param_1 * 4 + *(longlong *)(this + 0x18)) = param_2;
  }
  if (param_4) {
    if (this[0x170] == (pme_DmpBlockManager)0x0) {
      (**(code **)(**(longlong **)(this + 0x150) + 0x30))();
    }
    else {
      admC_Pkg_Accessor::AllocateInGroup
                (*(admC_Pkg_Accessor **)(*(longlong *)(this + 0x168) + lVar2 * 8),param_1,
                 param_2 * 8,param_5);
    }
  }
  else if (this[0x170] == (pme_DmpBlockManager)0x0) {
    (**(code **)(**(longlong **)(this + 0x150) + 0x28))();
  }
  else {
    admC_Pkg_Accessor::Allocate
              (*(admC_Pkg_Accessor **)(*(longlong *)(this + 0x168) + lVar2 * 8),param_1,param_2 * 8)
    ;
  }
  thr_SynchedInt::SetValue((thr_SynchedInt *)(*(longlong *)(this + 0x20) + (longlong)param_1 * 4),1)
  ;
  if (this[0x170] == (pme_DmpBlockManager)0x0) {
    pdVar1 = (double *)(**(code **)(**(longlong **)(this + 0x150) + 0x18))();
  }
  else {
    pdVar1 = admC_Pkg_Accessor::Access
                       (*(admC_Pkg_Accessor **)(*(longlong *)(this + 0x168) + lVar2 * 8),param_1);
  }
  return pdVar1;
}

