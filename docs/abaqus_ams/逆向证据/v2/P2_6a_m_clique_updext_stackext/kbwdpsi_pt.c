
/* public: virtual void __cdecl SMAEqsPmeKBwdPsiTask::PerformTask(int,int,int) __ptr64 */

void __thiscall
SMAEqsPmeKBwdPsiTask::PerformTask(SMAEqsPmeKBwdPsiTask *this,int param_1,int param_2,int param_3)

{
  int *piVar1;
  longlong lVar2;
  int iVar3;
  longlong lVar4;
  
                    /* 0x32cf0  2053  ?PerformTask@SMAEqsPmeKBwdPsiTask@@UEAAXHHH@Z */
  lVar2 = *(longlong *)(*(longlong *)(this + 0x38) + 8);
  lVar4 = (longlong)param_1 * 0xa8 + *(longlong *)(*(longlong *)(this + 0x38) + 0x20);
  piVar1 = (int *)(*(longlong *)(lVar2 + 0x1f0) + (longlong)param_1 * 0x68);
  iVar3 = piVar1[3];
  BwdPassLeftHandSide(this,*(int *)(lVar4 + 0x34),*(int *)(lVar4 + 0x38),param_2,
                      *(pme_DmpBlockManager **)(lVar2 + 0x88),iVar3,
                      *(pme_DmpBlockManager **)(lVar2 + 0x38),*piVar1,
                      *(pme_DmpBlockManager **)(lVar2 + 0xa8),iVar3,
                      *(int *)(*(longlong *)(this + 0x30) + 4),param_3);
  FormPsiBuffers(this,param_1,param_2,param_3);
  return;
}

