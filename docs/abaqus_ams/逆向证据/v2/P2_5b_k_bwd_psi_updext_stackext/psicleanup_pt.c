
/* public: virtual void __cdecl SMAEqsPmePsiCleanUpTask::PerformTask(int,int,int) __ptr64 */

void __thiscall
SMAEqsPmePsiCleanUpTask::PerformTask
          (SMAEqsPmePsiCleanUpTask *this,int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  pme_DmpBlockManager *this_00;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  longlong lVar10;
  int local_res10;
  
                    /* 0x43220  2073  ?PerformTask@SMAEqsPmePsiCleanUpTask@@UEAAXHHH@Z */
  iVar1 = *(int *)(*(longlong *)(this + 0x30) + 4);
  lVar10 = (longlong)param_1 * 0xa8 + *(longlong *)(*(longlong *)(this + 0x38) + 0x20);
  iVar2 = *(int *)(lVar10 + 0x34);
  iVar3 = *(int *)(lVar10 + 0x38);
  iVar5 = (iVar1 + -1 + iVar2) / iVar1;
  iVar4 = (iVar1 + -1 + iVar3) / iVar1;
  if (*(char *)(lVar10 + 2) != '\0') {
    lVar10 = *(longlong *)(*(longlong *)(this + 0x38) + 8);
    this_00 = *(pme_DmpBlockManager **)(lVar10 + 0xa8);
    local_res10 = 0;
    iVar7 = *(int *)(*(longlong *)(lVar10 + 0x1f0) + 0xc + (longlong)param_1 * 0x68);
    if (0 < iVar5) {
      do {
        iVar8 = iVar2 - (iVar5 + -1) * iVar1;
        if (local_res10 < iVar5 + -1) {
          iVar8 = iVar1;
        }
        iVar6 = 0;
        if (0 < iVar4) {
          do {
            iVar9 = iVar3 - (iVar4 + -1) * iVar1;
            if (iVar6 < iVar4 + -1) {
              iVar9 = iVar1;
            }
            pme_DmpBlockManager::SetUsedSize(this_00,iVar7 + iVar6,iVar9 * iVar8,param_3);
            iVar6 = iVar6 + 1;
          } while (iVar6 < iVar4);
        }
        local_res10 = local_res10 + 1;
        iVar7 = iVar7 + iVar4;
      } while (local_res10 < iVar5);
    }
  }
  return;
}

