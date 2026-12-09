
/* void __cdecl DmpSymmetricBackwardDriver(int,unsigned int,unsigned int,unsigned int,unsigned
   int,struct sol_GlobalBlockID * __ptr64,class sol_DmpBlockManager * __ptr64,class
   sol_DmpBlockManager & __ptr64,class sol_DmpBlockManager & __ptr64,class sol_DmpBlockManager &
   __ptr64,class sol_DmpBlockManager & __ptr64,class sol_RegSolver * __ptr64,class
   sol_DmpCheckSumCompare * __ptr64,class sol_Timer & __ptr64,unsigned int,unsigned int const *
   __ptr64 const,int,unsigned int,unsigned int,unsigned int,unsigned int,unsigned int,unsigned
   int,int,class sol_DependencyClient * __ptr64,int,unsigned int const * __ptr64,bool) */

void __cdecl
DmpSymmetricBackwardDriver
          (int param_1,uint param_2,uint param_3,uint param_4,uint param_5,
          sol_GlobalBlockID *param_6,sol_DmpBlockManager *param_7,sol_DmpBlockManager *param_8,
          sol_DmpBlockManager *param_9,sol_DmpBlockManager *param_10,sol_DmpBlockManager *param_11,
          sol_RegSolver *param_12,sol_DmpCheckSumCompare *param_13,sol_Timer *param_14,uint param_15
          ,uint *param_16,int param_17,uint param_18,uint param_19,uint param_20,uint param_21,
          uint param_22,uint param_23,int param_24,sol_DependencyClient *param_25,int param_26,
          uint *param_27,bool param_28)

{
  longlong lVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  double *pdVar7;
  double *pdVar8;
  double *pdVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
  ulonglong uVar20;
  int iVar21;
  uint uVar22;
  uint uVar23;
  uint local_6c;
  uint local_68;
  uint local_64;
  uint local_60;
  uint local_5c;
  uint local_58;
  uint local_54;
  
                    /* 0xc5c50  1085
                       ?DmpSymmetricBackwardDriver@@YAXHIIIIPEAUsol_GlobalBlockID@@PEAVsol_DmpBlockManager@@AEAV2@222PEAVsol_RegSolver@@PEAVsol_DmpCheckSumCompare@@AEAVsol_Timer@@IQEBIHIIIIIIHPEAVsol_DependencyClient@@HPEBI_N@Z
                        */
  uVar15 = (ulonglong)((param_2 - 1) + param_1) / (ulonglong)(uint)param_1;
  uVar17 = (uint)uVar15;
  uVar16 = (ulonglong)(param_1 + -1 + param_3) / (ulonglong)(uint)param_1;
  local_60 = uVar17 - 1;
  local_58 = (uint)uVar16;
  uVar18 = local_58 - 1;
  local_64 = param_2 - local_60 * param_1;
  uVar12 = param_3 - uVar18 * param_1;
  if (param_2 == 0) {
    uVar17 = 0;
    if (local_58 != 0) {
      uVar23 = 0;
      do {
        iVar11 = param_19 + uVar17;
        bVar2 = sol_DmpBlockManager::CheckOwnerShip(param_11,iVar11);
        if (bVar2) {
          uVar10 = uVar12;
          if (uVar17 < uVar18) {
            uVar10 = param_1;
          }
          pdVar7 = sol_DmpBlockManager::AccessBlock
                             (param_11,iVar11,uVar10 * param_5,param_24,false,0);
          assembleBackStack(param_1,pdVar7,param_16,param_10,param_11,param_22,param_23,param_20,
                            param_21,uVar23,uVar10,param_5,param_24);
          sol_DmpBlockManager::ReleaseBlock(param_11,iVar11,param_24);
          if ((param_25 != (sol_DependencyClient *)0x0) && (uVar17 == uVar18)) {
            sol_DependencyClient::DecrementDependencies(param_25,param_15,param_24);
          }
        }
        uVar23 = uVar23 + param_1;
        uVar17 = uVar17 + 1;
      } while (uVar17 < local_58);
    }
  }
  else {
    if (local_58 != 0) {
      iVar21 = param_19 + local_58;
      local_6c = local_58 * param_1;
      local_68 = (uVar17 + 1) * uVar17 >> 1;
      iVar11 = local_58 * uVar17 + local_68;
      do {
        uVar13 = local_6c - param_1;
        iVar11 = iVar11 - uVar17;
        uVar10 = (int)uVar16 - 1;
        iVar21 = iVar21 + -1;
        uVar23 = uVar12;
        if (uVar10 < uVar18) {
          uVar23 = param_1;
        }
        uVar22 = param_17 + -1 + (int)uVar16 * uVar17 + local_68;
        local_6c = uVar13;
        local_5c = uVar23;
        if (((byte)param_6[(ulonglong)uVar22 * 8] & 8) == 0) {
          uVar3 = local_64 * param_5;
          pdVar7 = sol_DmpBlockManager::AccessBlock(param_9,uVar22,uVar3,param_24,false,0);
          memset(pdVar7,0,(ulonglong)uVar3 << 3);
          pdVar8 = sol_DmpBlockManager::AccessBlock
                             (param_11,iVar21,uVar23 * param_5,param_24,false,0);
          assembleBackStack(param_1,pdVar8,param_16,param_10,param_11,param_22,param_23,param_20,
                            param_21,uVar13,uVar23,param_5,param_24);
          sol_DmpBlockManager::ReleaseBlock(param_11,iVar21,param_24);
          pdVar8 = sol_DmpBlockManager::AccessConstBlock(param_11,iVar21,param_24,0);
          pdVar9 = sol_DmpBlockManager::AccessConstBlock(param_7,uVar22,param_24,0);
          RectangleBackward_Blocked(uVar23,local_64,param_5,param_1,pdVar9,pdVar8,pdVar7);
          lVar1 = *(longlong *)(*(longlong *)(param_14 + 0x18) + (longlong)param_24 * 8);
          *(double *)(lVar1 + 0x20) =
               (double)(int)(uVar23 * local_64 * param_5 * 2) + *(double *)(lVar1 + 0x20);
          sol_DmpBlockManager::ReleaseBlock(param_7,uVar22,param_24);
          sol_DmpBlockManager::ReleaseBlock(param_11,iVar21,param_24);
          sol_DmpBlockManager::ReleaseBlock(param_9,uVar22,param_24);
        }
        if (local_60 != 0) {
          iVar14 = local_60 + param_17 + iVar11;
          uVar23 = local_60;
          do {
            iVar14 = iVar14 + -1;
            uVar23 = uVar23 - 1;
            if (((byte)param_6[(longlong)iVar14 * 8] & 8) == 0) {
              pdVar7 = sol_DmpBlockManager::AccessBlock
                                 (param_9,iVar14,param_1 * param_5,param_24,false,0);
              memset(pdVar7,0,(ulonglong)(param_1 * param_5) << 3);
              pdVar8 = sol_DmpBlockManager::AccessConstBlock(param_7,iVar14,param_24,0);
              pdVar9 = sol_DmpBlockManager::AccessConstBlock(param_11,iVar21,param_24,0);
              RectangleBackward_Blocked(local_5c,param_1,param_5,param_1,pdVar8,pdVar9,pdVar7);
              lVar1 = *(longlong *)(*(longlong *)(param_14 + 0x18) + (longlong)param_24 * 8);
              *(double *)(lVar1 + 0x20) =
                   (double)(int)(local_5c * param_1 * param_5 * 2) + *(double *)(lVar1 + 0x20);
              sol_DmpBlockManager::ReleaseBlock(param_11,iVar21,param_24);
              sol_DmpBlockManager::ReleaseBlock(param_9,iVar14,param_24);
              sol_DmpBlockManager::ReleaseBlock(param_7,iVar14,param_24);
            }
          } while (uVar23 != 0);
        }
        uVar16 = (ulonglong)uVar10;
      } while (uVar10 != 0);
    }
    if (uVar17 != 0) {
      uVar16 = (ulonglong)(uint)param_24;
      do {
        uVar18 = (uint)uVar15;
        uVar23 = uVar18 - 1;
        uVar12 = local_64;
        if (uVar23 < local_60) {
          uVar12 = param_1;
        }
        iVar11 = uVar23 + (uVar18 * uVar23 >> 1) + param_17;
        if (((byte)param_6[(longlong)iVar11 * 8] & 8) == 0) {
          uVar10 = param_18 + uVar23;
          iVar21 = (int)uVar16;
          local_54 = uVar10;
          if (param_12 == (sol_RegSolver *)0x0) {
            pdVar7 = sol_DmpBlockManager::AccessConstBlock(param_8,uVar10,iVar21,0);
          }
          else {
            pdVar7 = sol_RegSolver::GetBwdBlock
                               (param_12,param_15,param_18,uVar23,uVar17,iVar21,param_26,param_27,
                                param_8,param_28);
          }
          iVar14 = uVar12 * param_5;
          pdVar8 = sol_DmpBlockManager::AccessBlock(param_10,uVar10,iVar14,iVar21,false,0);
          uVar13 = 0;
          if (uVar12 != 0) {
            do {
              uVar22 = 0;
              if (3 < param_5) {
                iVar19 = 2;
                uVar3 = uVar22;
                do {
                  uVar22 = uVar3 + 4;
                  uVar3 = uVar3 * uVar12 + uVar13;
                  pdVar8[uVar3] = pdVar7[uVar3];
                  uVar3 = (iVar19 + -1) * uVar12 + uVar13;
                  pdVar8[uVar3] = pdVar7[uVar3];
                  uVar3 = uVar12 * iVar19 + uVar13;
                  pdVar8[uVar3] = pdVar7[uVar3];
                  iVar4 = iVar19 + 1;
                  iVar19 = iVar19 + 4;
                  uVar3 = iVar4 * uVar12 + uVar13;
                  pdVar8[uVar3] = pdVar7[uVar3];
                  uVar3 = uVar22;
                } while (uVar22 < param_5 - 3);
              }
              for (; uVar22 < param_5; uVar22 = uVar22 + 1) {
                uVar3 = uVar22 * uVar12 + uVar13;
                pdVar8[uVar3] = pdVar7[uVar3];
              }
              uVar13 = uVar13 + 1;
            } while (uVar13 < uVar12);
          }
          if (param_12 == (sol_RegSolver *)0x0) {
            sol_DmpBlockManager::ReleaseBlock(param_8,uVar10,iVar21);
            iVar19 = 0;
          }
          else {
            iVar19 = sol_RegSolver::ReleaseBlock(param_12,param_8,param_15,uVar10,iVar21);
          }
          if ((2 < param_5) && (iVar19 == 0)) {
            sol_DmpBlockManager::SetUsedSize(param_8,uVar10,uVar12 * param_4,iVar21);
          }
          uVar10 = uVar17;
          if (local_58 != 0) {
            iVar19 = local_58 * uVar17 + ((uVar17 + 1) * uVar17 >> 1) + uVar23 + param_17;
            uVar13 = local_58;
            do {
              iVar19 = iVar19 - uVar17;
              uVar13 = uVar13 - 1;
              pdVar7 = sol_DmpBlockManager::AccessConstBlock(param_9,iVar19,iVar21,0);
              uVar22 = 0;
              if (uVar12 != 0) {
                do {
                  uVar3 = 0;
                  if (3 < param_5) {
                    iVar4 = 2;
                    uVar5 = uVar3;
                    do {
                      uVar3 = uVar5 + 4;
                      uVar5 = uVar5 * uVar12 + uVar22;
                      pdVar8[uVar5] = pdVar7[uVar5] + pdVar8[uVar5];
                      uVar5 = (iVar4 + -1) * uVar12 + uVar22;
                      pdVar8[uVar5] = pdVar7[uVar5] + pdVar8[uVar5];
                      uVar5 = iVar4 * uVar12 + uVar22;
                      pdVar8[uVar5] = pdVar7[uVar5] + pdVar8[uVar5];
                      iVar6 = iVar4 + 1;
                      iVar4 = iVar4 + 4;
                      uVar5 = iVar6 * uVar12 + uVar22;
                      pdVar8[uVar5] = pdVar7[uVar5] + pdVar8[uVar5];
                      uVar5 = uVar3;
                    } while (uVar3 < param_5 - 3);
                  }
                  for (; uVar3 < param_5; uVar3 = uVar3 + 1) {
                    uVar5 = uVar3 * uVar12 + uVar22;
                    pdVar8[uVar5] = pdVar7[uVar5] + pdVar8[uVar5];
                  }
                  uVar22 = uVar22 + 1;
                } while (uVar22 < uVar12);
              }
              sol_DmpBlockManager::ReleaseBlock(param_9,iVar19,iVar21);
              if (2 < param_5) {
                sol_DmpBlockManager::SetUsedSize(param_9,iVar19,iVar14,iVar21);
              }
            } while (uVar13 != 0);
          }
          while (uVar18 < uVar10) {
            uVar13 = uVar10 - 1;
            iVar19 = (uVar10 * uVar13 >> 1) + uVar23 + param_17;
            pdVar7 = sol_DmpBlockManager::AccessConstBlock(param_9,iVar19,iVar21,0);
            uVar10 = 0;
            if (uVar12 != 0) {
              do {
                uVar22 = 0;
                if (3 < param_5) {
                  iVar4 = 2;
                  uVar3 = uVar22;
                  do {
                    uVar22 = uVar3 + 4;
                    uVar3 = uVar3 * uVar12 + uVar10;
                    pdVar8[uVar3] = pdVar7[uVar3] + pdVar8[uVar3];
                    uVar3 = (iVar4 + -1) * uVar12 + uVar10;
                    pdVar8[uVar3] = pdVar7[uVar3] + pdVar8[uVar3];
                    uVar3 = iVar4 * uVar12 + uVar10;
                    pdVar8[uVar3] = pdVar7[uVar3] + pdVar8[uVar3];
                    iVar6 = iVar4 + 1;
                    iVar4 = iVar4 + 4;
                    uVar3 = iVar6 * uVar12 + uVar10;
                    pdVar8[uVar3] = pdVar7[uVar3] + pdVar8[uVar3];
                    uVar3 = uVar22;
                  } while (uVar22 < param_5 - 3);
                }
                for (; uVar22 < param_5; uVar22 = uVar22 + 1) {
                  uVar3 = uVar22 * uVar12 + uVar10;
                  pdVar8[uVar3] = pdVar7[uVar3] + pdVar8[uVar3];
                }
                uVar10 = uVar10 + 1;
              } while (uVar10 < uVar12);
            }
            sol_DmpBlockManager::ReleaseBlock(param_9,iVar19,iVar21);
            uVar10 = uVar13;
            if (2 < param_5) {
              sol_DmpBlockManager::SetUsedSize(param_9,iVar19,iVar14,iVar21);
            }
          }
          pdVar7 = sol_DmpBlockManager::AccessConstBlock(param_7,iVar11,iVar21,0);
          iVar14 = (int)((longlong)(int)param_5 / (longlong)param_1);
          local_5c = param_5 - iVar14 * param_1;
          iVar21 = 0;
          if (0 < iVar14) {
            iVar21 = 0;
            uVar15 = (longlong)(int)param_5 / (longlong)param_1 & 0xffffffff;
            do {
              local_6c = uVar12;
              local_68 = param_1;
              trianglebackward(&local_6c,&local_68,(longlong)pdVar7,(longlong)(pdVar8 + iVar21));
              iVar21 = iVar21 + uVar12 * param_1;
              uVar15 = uVar15 - 1;
            } while (uVar15 != 0);
            uVar16 = (ulonglong)(uint)param_24;
            iVar21 = iVar14;
          }
          if (0 < (int)local_5c) {
            local_6c = uVar12;
            local_68 = local_5c;
            trianglebackward(&local_6c,&local_68,(longlong)pdVar7,
                             (longlong)(pdVar8 + (int)(iVar21 * uVar12 * param_1)));
          }
          iVar21 = (int)uVar16;
          lVar1 = *(longlong *)(*(longlong *)(param_14 + 0x18) + (longlong)iVar21 * 8);
          *(double *)(lVar1 + 0x20) =
               (double)(int)((uVar12 + 1) * uVar12 * param_5) + *(double *)(lVar1 + 0x20);
          sol_DmpBlockManager::ReleaseBlock(param_10,local_54,iVar21);
          sol_DmpBlockManager::ReleaseBlock(param_7,iVar11,iVar21);
          if ((param_25 != (sol_DependencyClient *)0x0) && (uVar23 == 0)) {
            sol_DependencyClient::DecrementDependencies(param_25,param_15,iVar21);
            return;
          }
        }
        uVar20 = (ulonglong)uVar23;
        if (uVar23 == 0) {
          return;
        }
        do {
          iVar11 = iVar11 + -1;
          if (((byte)param_6[(longlong)iVar11 * 8] & 8) == 0) {
            pdVar7 = sol_DmpBlockManager::AccessConstBlock(param_10,param_18 + uVar23,(int)uVar16,0)
            ;
            pdVar8 = sol_DmpBlockManager::AccessBlock
                               (param_9,iVar11,param_1 * param_5,param_24,false,0);
            memset(pdVar8,0,(ulonglong)(param_1 * param_5) << 3);
            pdVar9 = sol_DmpBlockManager::AccessConstBlock(param_7,iVar11,param_24,0);
            RectangleBackward_Blocked(uVar12,param_1,param_5,param_1,pdVar9,pdVar7,pdVar8);
            uVar16 = (ulonglong)param_24;
            lVar1 = *(longlong *)(*(longlong *)(param_14 + 0x18) + uVar16 * 8);
            *(double *)(lVar1 + 0x20) =
                 (double)(int)(uVar12 * param_1 * param_5 * 2) + *(double *)(lVar1 + 0x20);
            sol_DmpBlockManager::ReleaseBlock(param_9,iVar11,param_24);
            sol_DmpBlockManager::ReleaseBlock(param_7,iVar11,param_24);
            sol_DmpBlockManager::ReleaseBlock(param_10,param_18 + uVar23,param_24);
          }
          uVar15 = (ulonglong)uVar23;
          uVar20 = uVar20 - 1;
        } while (uVar20 != 0);
      } while( true );
    }
  }
  return;
}

