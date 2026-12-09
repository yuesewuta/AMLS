
/* public: virtual void __cdecl SMAEqsPmeKCleanUpWideTask::PerformTask(int,int,int) __ptr64 */

void __thiscall
SMAEqsPmeKCleanUpWideTask::PerformTask
          (SMAEqsPmeKCleanUpWideTask *this,int param_1,int param_2,int param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  pme_DmpBlockManager *ppVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  longlong lVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  longlong lVar14;
  longlong lVar15;
  int local_res10;
  int local_60;
  
                    /* 0x33660  2055  ?PerformTask@SMAEqsPmeKCleanUpWideTask@@UEAAXHHH@Z */
  lVar15 = *(longlong *)(this + 0x38);
  iVar2 = *(int *)(*(longlong *)(this + 0x30) + 4);
  lVar14 = (longlong)param_1 * 0xa8 + *(longlong *)(lVar15 + 0x20);
  iVar3 = *(int *)(lVar14 + 0x38);
  iVar5 = (iVar2 + -1 + *(int *)(lVar14 + 0x34)) / iVar2;
  iVar6 = (iVar2 + -1 + iVar3) / iVar2;
  iVar9 = *(int *)(lVar14 + 0x34) - (iVar5 + -1) * iVar2;
  lVar8 = (longlong)param_1 * 0x68;
  cVar1 = *(char *)(lVar14 + 5);
  lVar14 = *(longlong *)(*(longlong *)(lVar15 + 8) + 0x1f0);
  ppVar4 = *(pme_DmpBlockManager **)(*(longlong *)(lVar15 + 8) + 0x38);
  iVar12 = *(int *)(lVar14 + lVar8);
  local_60 = *(int *)(lVar14 + 0xc + lVar8);
  iVar11 = 0;
  if (0 < iVar5) {
    do {
      iVar13 = iVar9;
      if (iVar11 < iVar5 + -1) {
        iVar13 = iVar2;
      }
      iVar10 = 0;
      if (0 < iVar11) {
        iVar7 = (iVar11 + 1) * iVar11;
        if (iVar7 < 0) {
          iVar7 = iVar7 + 1;
        }
        do {
          pme_DmpBlockManager::SetUsedSize
                    (ppVar4,(iVar7 >> 1) + iVar12 + iVar10,iVar13 * iVar2,param_3);
          iVar10 = iVar10 + 1;
        } while (iVar10 < iVar11);
      }
      iVar10 = iVar11 + 1;
      pme_DmpBlockManager::SetUsedSize
                (ppVar4,(iVar10 * iVar11) / 2 + iVar11 + iVar12,((iVar13 + 1) * iVar13) / 2,param_3)
      ;
      iVar11 = iVar10;
    } while (iVar10 < iVar5);
    lVar15 = *(longlong *)(this + 0x38);
  }
  if (cVar1 == '\0') {
    ppVar4 = *(pme_DmpBlockManager **)(*(longlong *)(lVar15 + 8) + 0x40);
    iVar11 = 0;
    if (0 < iVar5) {
      do {
        iVar13 = iVar9;
        if (iVar11 < iVar5 + -1) {
          iVar13 = iVar2;
        }
        iVar10 = 0;
        if (0 < iVar11) {
          iVar7 = (iVar11 + 1) * iVar11;
          if (iVar7 < 0) {
            iVar7 = iVar7 + 1;
          }
          do {
            pme_DmpBlockManager::SetUsedSize
                      (ppVar4,(iVar7 >> 1) + iVar12 + iVar10,iVar13 * iVar2,param_3);
            iVar10 = iVar10 + 1;
          } while (iVar10 < iVar11);
        }
        iVar10 = iVar11 + 1;
        pme_DmpBlockManager::SetUsedSize
                  (ppVar4,iVar11 + (iVar10 * iVar11) / 2 + iVar12,((iVar13 + 1) * iVar13) / 2,
                   param_3);
        iVar11 = iVar10;
      } while (iVar10 < iVar5);
      lVar15 = *(longlong *)(this + 0x38);
    }
  }
  local_res10 = 0;
  ppVar4 = *(pme_DmpBlockManager **)(*(longlong *)(lVar15 + 8) + 0x88);
  if (0 < iVar6) {
    do {
      iVar12 = iVar3 - (iVar6 + -1) * iVar2;
      if (local_res10 < iVar6 + -1) {
        iVar12 = iVar2;
      }
      iVar11 = 0;
      if (0 < iVar5) {
        do {
          iVar13 = iVar9;
          if (iVar11 < iVar5 + -1) {
            iVar13 = iVar2;
          }
          pme_DmpBlockManager::SetUsedSize(ppVar4,local_60 + iVar11,iVar13 * iVar12,param_3);
          iVar11 = iVar11 + 1;
        } while (iVar11 < iVar5);
      }
      local_res10 = local_res10 + 1;
      local_60 = local_60 + iVar5;
    } while (local_res10 < iVar6);
  }
  return;
}

