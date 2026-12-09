
/* private: void __cdecl pme_SmpReducedEigenSolver::MultiplyDistilStiffByV1ColumnBlock(int,double *
   __ptr64,int,double) __ptr64 */

void __thiscall
pme_SmpReducedEigenSolver::MultiplyDistilStiffByV1ColumnBlock
          (pme_SmpReducedEigenSolver *this,int param_1,double *param_2,int param_3,double param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  longlong lVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  longlong lVar11;
  longlong lVar12;
  longlong lVar13;
  double *pdVar14;
  ulonglong uVar15;
  int iVar16;
  int iVar17;
  longlong lVar18;
  ulonglong uVar19;
  double *pdVar20;
  int iVar21;
  int iVar22;
  longlong lVar23;
  double dVar24;
  int local_res8;
  int local_d8;
  int local_d4;
  int local_c8;
  longlong local_88;
  
                    /* 0x124bd0  1868
                       ?MultiplyDistilStiffByV1ColumnBlock@pme_SmpReducedEigenSolver@@AEAAXHPEANHN@Z
                        */
  lVar11 = (longlong)param_1;
  uVar1 = *(uint *)(this + 0x310);
  lVar4 = *(longlong *)(this + 0x368);
  uVar2 = *(uint *)(this + 0x2d0);
  uVar19 = (ulonglong)(int)uVar2;
  iVar22 = *(int *)(lVar4 + lVar11 * 0x18);
  iVar7 = NumberOfBlocks(iVar22,uVar1);
  uVar8 = SizeOfLastBlock(iVar22,uVar1);
  memset(param_2,0,uVar19 * (longlong)iVar22 * 8);
  lVar12 = (longlong)*(int *)(lVar4 + 4 + lVar11 * 0x18);
  if (0 < lVar12) {
    local_88 = 0;
    do {
      iVar22 = *(int *)(*(longlong *)(lVar4 + 0x10 + lVar11 * 0x18) + local_88 * 4);
      lVar13 = (longlong)*(int *)(*(longlong *)(lVar4 + 8 + lVar11 * 0x18) + local_88 * 4);
      iVar16 = *(int *)(*(longlong *)(this + 0x2e0) + 0x28 + lVar13 * 0x30);
      iVar3 = *(int *)(*(longlong *)(this + 0x2e0) + 0x2c + lVar13 * 0x30);
      if (iVar16 != 0) {
        iVar9 = NumberOfBlocks(iVar16,uVar1);
        uVar10 = SizeOfLastBlock(iVar16,uVar1);
        local_res8 = 0;
        local_c8 = 0;
        if (0 < iVar7) {
          do {
            uVar5 = uVar8;
            if (local_c8 != iVar7 + -1) {
              uVar5 = uVar1;
            }
            local_d8 = 0;
            local_d4 = 0;
            if (0 < iVar9) {
              do {
                uVar15 = (ulonglong)uVar5;
                uVar6 = uVar10;
                if (local_d4 != iVar9 + -1) {
                  uVar6 = uVar1;
                }
                pdVar14 = pme_DmpBlockManager::AccessConstBlock
                                    (*(pme_DmpBlockManager **)(this + 0x360),local_d4 + iVar22,
                                     param_3,uVar6 * uVar5);
                if (0 < (int)uVar5) {
                  iVar16 = local_res8 * (int)uVar19;
                  lVar23 = (longlong)(int)uVar6;
                  iVar21 = -(iVar16 + iVar3);
                  iVar16 = local_d8 + iVar16 + iVar3;
                  do {
                    lVar18 = lVar23;
                    pdVar20 = pdVar14;
                    iVar17 = iVar16;
                    if (0 < lVar23) {
                      do {
                        dVar24 = pme_EigenvalueList::GetEigenvalue
                                           (*(pme_EigenvalueList **)
                                             (*(longlong *)(this + 0x328) + lVar13 * 8),
                                            iVar21 + iVar17);
                        param_2[iVar17] = (dVar24 / param_4) * *pdVar20;
                        lVar18 = lVar18 + -1;
                        pdVar20 = pdVar20 + 1;
                        iVar17 = iVar17 + 1;
                      } while (lVar18 != 0);
                      uVar19 = (ulonglong)uVar2;
                    }
                    pdVar14 = pdVar14 + lVar23;
                    iVar21 = iVar21 - (int)uVar19;
                    iVar16 = iVar16 + (int)uVar19;
                    uVar15 = uVar15 - 1;
                  } while (uVar15 != 0);
                }
                pme_DmpBlockManager::ReleaseBlock
                          (*(pme_DmpBlockManager **)(this + 0x360),local_d4 + iVar22,param_3);
                local_d4 = local_d4 + 1;
                local_d8 = local_d8 + uVar6;
              } while (local_d4 < iVar9);
            }
            local_res8 = local_res8 + uVar5;
            local_c8 = local_c8 + 1;
            iVar22 = iVar22 + iVar9;
          } while (local_c8 < iVar7);
        }
      }
      local_88 = local_88 + 1;
    } while (local_88 < lVar12);
  }
  return;
}

