
/* public: void __cdecl pme_DmpBlockManager::SetUsedSize(int,int,int) __ptr64 */

void __thiscall
pme_DmpBlockManager::SetUsedSize(pme_DmpBlockManager *this,int param_1,int param_2,int param_3)

{
  int iVar1;
  
                    /* 0xd87b0  2534  ?SetUsedSize@pme_DmpBlockManager@@QEAAXHHH@Z */
  if (0 < param_2) {
    (**(code **)(*(longlong *)(this + 0x60) + 8))(this + 0x60);
    iVar1 = pme_BlockMap2::operator[]((pme_BlockMap2 *)(this + 0x98),param_1);
    if (iVar1 != -1) {
      param_2 = iVar1 + param_2;
    }
    pme_BlockMap2::SetVal((pme_BlockMap2 *)(this + 0x98),param_1,param_2);
    iVar1 = pme_BlockMap2::operator[]((pme_BlockMap2 *)(this + 0x98),param_1);
    if (iVar1 == *(int *)(*(longlong *)(this + 0x18) + (longlong)param_1 * 4)) {
      if (this[0x170] == (pme_DmpBlockManager)0x0) {
        (**(code **)(**(longlong **)(this + 0x150) + 0x38))();
      }
      else {
        admC_Pkg_Accessor::Delete
                  (*(admC_Pkg_Accessor **)(*(longlong *)(this + 0x168) + (longlong)param_3 * 8),
                   param_1);
      }
      pme_BlockMap2::Delete((pme_BlockMap2 *)(this + 0x98),param_1);
      *(int *)(this + 0x198) = *(int *)(this + 0x198) + 1;
    }
    (**(code **)(*(longlong *)(this + 0x60) + 0x10))(this + 0x60);
  }
  return;
}

