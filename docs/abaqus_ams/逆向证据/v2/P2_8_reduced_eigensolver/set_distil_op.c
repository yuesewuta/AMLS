
/* private: void __cdecl pme_SmpReducedEigenSolver::SetDistilOperatorBlock(int,int,double const *
   __ptr64) __ptr64 */

void __thiscall
pme_SmpReducedEigenSolver::SetDistilOperatorBlock
          (pme_SmpReducedEigenSolver *this,int param_1,int param_2,double *param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  double *pdVar9;
  longlong lVar10;
  double *pdVar11;
  uint uVar12;
  int iVar13;
  longlong lVar14;
  longlong lVar15;
  double *pdVar16;
  int iVar17;
  longlong lVar18;
  longlong lVar19;
  longlong lVar20;
  longlong lVar21;
  int iVar22;
  ulonglong uVar23;
  int local_98;
  int local_8c;
  int local_88;
  int local_80;
  longlong local_58;
  
                    /* 0x12c4d0  2467
                       ?SetDistilOperatorBlock@pme_SmpReducedEigenSolver@@AEAAXHHPEBN@Z */
  uVar1 = *(uint *)(this + 0x310);
  lVar18 = (longlong)param_1;
  iVar13 = *(int *)(*(longlong *)(this + 0x2e0) + 0x28 + lVar18 * 0x30);
  iVar2 = *(int *)(*(longlong *)(this + 0x2e0) + lVar18 * 0x30);
  iVar5 = NumberOfBlocks(iVar13,uVar1);
  uVar6 = SizeOfLastBlock(iVar13,uVar1);
  local_80 = 0;
  iVar13 = *(int *)(*(longlong *)(this + 0x330) + lVar18 * 4);
  lVar19 = (longlong)*(int *)(*(longlong *)(this + 0x2e0) + 0xc + lVar18 * 0x30);
  local_98 = 0;
  if (0 < iVar5) {
    lVar18 = (longlong)*(int *)(*(longlong *)(this + 0x2e0) + 8 + lVar18 * 0x30);
    local_8c = iVar13;
    do {
      uVar3 = uVar6;
      if (local_80 != iVar5 + -1) {
        uVar3 = uVar1;
      }
      iVar22 = 0;
      if (lVar18 <= lVar19) {
        lVar14 = lVar18 * 0x24;
        local_58 = (lVar19 - lVar18) + 1;
        do {
          iVar17 = *(int *)(lVar14 + *(longlong *)(this + 0x2d8));
          if (iVar17 != 0) {
            iVar7 = NumberOfBlocks(iVar17,uVar1);
            uVar8 = SizeOfLastBlock(iVar17,uVar1);
            local_88 = 0;
            if (0 < iVar7) {
              do {
                uVar12 = uVar8;
                if (local_88 != iVar7 + -1) {
                  uVar12 = uVar1;
                }
                pdVar9 = pme_DmpBlockManager::AccessBlock
                                   (*(pme_DmpBlockManager **)(this + 0x338),iVar13,uVar12 * uVar3,
                                    param_2,false,0);
                if (0 < (int)uVar3) {
                  lVar15 = 0;
                  lVar21 = (longlong)(int)uVar12;
                  iVar17 = local_98 * iVar2;
                  uVar23 = (ulonglong)uVar3;
                  pdVar16 = pdVar9;
                  do {
                    iVar13 = 0;
                    lVar10 = 0;
                    if (3 < lVar21) {
                      lVar20 = (lVar21 - 4U >> 2) + 1;
                      iVar13 = (int)lVar20 * 4;
                      lVar10 = lVar20 * 4;
                      pdVar11 = pdVar16;
                      iVar4 = iVar17 + iVar22;
                      do {
                        *pdVar11 = param_3[iVar4];
                        pdVar11[1] = param_3[(longlong)iVar4 + 1];
                        pdVar11[2] = param_3[(longlong)iVar4 + 2];
                        pdVar11[3] = param_3[(longlong)iVar4 + 3];
                        lVar20 = lVar20 + -1;
                        pdVar11 = pdVar11 + 4;
                        iVar4 = iVar4 + 4;
                      } while (lVar20 != 0);
                    }
                    if (lVar10 < lVar21) {
                      iVar13 = iVar17 + iVar13 + iVar22;
                      lVar20 = lVar21 - lVar10;
                      pdVar11 = pdVar9 + lVar10 + lVar15;
                      do {
                        lVar10 = (longlong)iVar13;
                        iVar13 = iVar13 + 1;
                        *pdVar11 = param_3[lVar10];
                        lVar20 = lVar20 + -1;
                        pdVar11 = pdVar11 + 1;
                      } while (lVar20 != 0);
                    }
                    iVar17 = iVar17 + iVar2;
                    lVar15 = lVar15 + lVar21;
                    pdVar16 = pdVar16 + lVar21;
                    uVar23 = uVar23 - 1;
                    iVar13 = local_8c;
                  } while (uVar23 != 0);
                }
                pme_DmpBlockManager::ReleaseBlock
                          (*(pme_DmpBlockManager **)(this + 0x338),iVar13,param_2);
                local_88 = local_88 + 1;
                iVar13 = iVar13 + 1;
                iVar22 = iVar22 + uVar12;
                local_8c = iVar13;
              } while (local_88 < iVar7);
            }
          }
          lVar14 = lVar14 + 0x24;
          local_58 = local_58 + -1;
        } while (local_58 != 0);
      }
      local_98 = local_98 + uVar3;
      local_80 = local_80 + 1;
    } while (local_80 < iVar5);
  }
  return;
}

