
/* public: virtual void __cdecl SMAEqsPmeKCleanUpTask::PerformTask(int,int,int) __ptr64 */

void __thiscall
SMAEqsPmeKCleanUpTask::PerformTask(SMAEqsPmeKCleanUpTask *this,int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  pme_DmpBlockManager *ppVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  longlong lVar7;
  int iVar8;
  longlong lVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  longlong lVar13;
  int iVar14;
  int local_res10;
  int local_58;
  
                    /* 0x32f30  2054  ?PerformTask@SMAEqsPmeKCleanUpTask@@UEAAXHHH@Z */
  iVar10 = 0;
  lVar9 = *(longlong *)(this + 0x38);
  iVar1 = *(int *)(*(longlong *)(this + 0x30) + 4);
  lVar13 = (longlong)param_1 * 0xa8 + *(longlong *)(lVar9 + 0x20);
  iVar14 = *(int *)(lVar13 + 0x34);
  iVar2 = *(int *)(lVar13 + 0x38);
  iVar4 = (iVar1 + -1 + iVar14) / iVar1;
  iVar5 = (iVar1 + -1 + iVar2) / iVar1;
  iVar14 = iVar14 - (iVar4 + -1) * iVar1;
  lVar7 = (longlong)param_1 * 0x68;
  lVar13 = *(longlong *)(*(longlong *)(lVar9 + 8) + 0x1f0);
  ppVar3 = *(pme_DmpBlockManager **)(*(longlong *)(lVar9 + 8) + 0x38);
  iVar11 = *(int *)(lVar13 + lVar7);
  local_58 = *(int *)(lVar13 + 0xc + lVar7);
  if (0 < iVar4) {
    do {
      iVar12 = iVar14;
      if (iVar10 < iVar4 + -1) {
        iVar12 = iVar1;
      }
      iVar8 = 0;
      if (0 < iVar10) {
        iVar6 = (iVar10 + 1) * iVar10;
        if (iVar6 < 0) {
          iVar6 = iVar6 + 1;
        }
        do {
          pme_DmpBlockManager::SetUsedSize
                    (ppVar3,(iVar6 >> 1) + iVar11 + iVar8,iVar12 * iVar1,param_3);
          iVar8 = iVar8 + 1;
        } while (iVar8 < iVar10);
      }
      iVar8 = iVar10 + 1;
      pme_DmpBlockManager::SetUsedSize
                (ppVar3,iVar10 + (iVar8 * iVar10) / 2 + iVar11,((iVar12 + 1) * iVar12) / 2,param_3);
      iVar10 = iVar8;
    } while (iVar8 < iVar4);
    lVar9 = *(longlong *)(this + 0x38);
  }
  iVar10 = 0;
  ppVar3 = (pme_DmpBlockManager *)**(undefined8 **)(lVar9 + 8);
  if (0 < iVar4) {
    do {
      iVar12 = iVar14;
      if (iVar10 < iVar4 + -1) {
        iVar12 = iVar1;
      }
      iVar8 = 0;
      if (0 < iVar10) {
        iVar6 = (iVar10 + 1) * iVar10;
        if (iVar6 < 0) {
          iVar6 = iVar6 + 1;
        }
        do {
          pme_DmpBlockManager::SetUsedSize
                    (ppVar3,(iVar6 >> 1) + iVar11 + iVar8,iVar12 * iVar1,param_3);
          iVar8 = iVar8 + 1;
        } while (iVar8 < iVar10);
      }
      iVar8 = iVar10 + 1;
      pme_DmpBlockManager::SetUsedSize
                (ppVar3,iVar10 + (iVar8 * iVar10) / 2 + iVar11,((iVar12 + 1) * iVar12) / 2,param_3);
      iVar10 = iVar8;
    } while (iVar8 < iVar4);
    lVar9 = *(longlong *)(this + 0x38);
  }
  local_res10 = 0;
  ppVar3 = *(pme_DmpBlockManager **)(*(longlong *)(lVar9 + 8) + 0x88);
  if (0 < iVar5) {
    do {
      iVar11 = iVar2 - (iVar5 + -1) * iVar1;
      if (local_res10 < iVar5 + -1) {
        iVar11 = iVar1;
      }
      iVar10 = 0;
      if (0 < iVar4) {
        do {
          iVar12 = iVar14;
          if (iVar10 < iVar4 + -1) {
            iVar12 = iVar1;
          }
          pme_DmpBlockManager::SetUsedSize(ppVar3,local_58 + iVar10,iVar12 * iVar11,param_3);
          iVar10 = iVar10 + 1;
        } while (iVar10 < iVar4);
      }
      local_res10 = local_res10 + 1;
      local_58 = local_58 + iVar4;
    } while (local_res10 < iVar5);
  }
  return;
}

