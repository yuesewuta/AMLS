
/* private: void __cdecl SMAEqsPmeSmpAmsRecovery::PushCurrentStackToChildrenStack(double *
   __ptr64,int,int,int,struct pme_SubstructureTransData * __ptr64,class pme_DmpBlockManager *
   __ptr64,int const * __ptr64,int const * __ptr64,int,int) __ptr64 */

void __thiscall
SMAEqsPmeSmpAmsRecovery::PushCurrentStackToChildrenStack
          (SMAEqsPmeSmpAmsRecovery *this,double *param_1,int param_2,int param_3,int param_4,
          pme_SubstructureTransData *param_5,pme_DmpBlockManager *param_6,int *param_7,int *param_8,
          int param_9,int param_10)

{
  double *pdVar1;
  int iVar2;
  int iVar3;
  double dVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  longlong *plVar17;
  double *pdVar18;
  longlong lVar19;
  longlong *plVar20;
  longlong lVar21;
  int *piVar22;
  int iVar23;
  longlong lVar24;
  ulonglong uVar25;
  ulonglong uVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  longlong lVar30;
  double *pdVar31;
  longlong lVar32;
  double *pdVar33;
  longlong lVar34;
  int iVar35;
  int local_100;
  int local_fc;
  int local_f8;
  int local_ec;
  int local_e8;
  int local_e4;
  int local_d4;
  longlong local_70;
  
                    /* 0x66fb0  2172
                       ?PushCurrentStackToChildrenStack@SMAEqsPmeSmpAmsRecovery@@AEAAXPEANHHHPEAUpme_SubstructureTransData@@PEAVpme_DmpBlockManager@@PEBH3HH@Z
                       0x66fb0  2173
                       ?PushCurrentStackToChildrenStack@pme_SmpAmsRecovery@@AEAAXPEANHHHPEAUpme_SubstructureTransData@@PEAVpme_DmpBlockManager@@PEBH3HH@Z
                        */
  lVar19 = (longlong)param_4 * 0x90;
  iVar2 = *(int *)(param_5 + lVar19 + 0x24);
  iVar8 = *(int *)(param_5 + lVar19 + 8);
  iVar7 = NumberOfBlocks(iVar8,param_9);
  iVar8 = SizeOfLastBlock(iVar8,param_9);
  iVar9 = NumberOfBlocks(param_3,param_9);
  uVar10 = SizeOfLastBlock(param_3,param_9);
  local_e4 = 0;
  if (0 < iVar2) {
    local_70 = 0;
    do {
      lVar24 = (longlong)*(int *)(*(longlong *)(param_5 + lVar19 + 0x50) + local_70 * 4);
      iVar3 = *(int *)(param_5 + lVar24 * 0x90 + 8);
      uVar11 = NumberOfBlocks(iVar3,param_9);
      iVar12 = SizeOfLastBlock(iVar3,param_9);
      if (iVar3 != 0) {
        iVar27 = 0;
        lVar21 = 0;
        if (0 < iVar3) {
          do {
            if (param_2 <= param_8[local_e4 + lVar21] + -1) break;
            iVar27 = iVar27 + 1;
            lVar21 = lVar21 + 1;
          } while (lVar21 < iVar3);
        }
        iVar13 = NumberOfBlocks(iVar27,param_9);
        iVar27 = pme_IndexBlockID(iVar27,param_9);
        local_f8 = param_7[lVar24];
        uVar25 = (ulonglong)(int)uVar11;
        local_e8 = param_7[param_4];
        local_d4 = 0;
        if (0 < iVar9) {
          local_ec = 0;
          uVar26 = uVar25;
          do {
            uVar5 = uVar10;
            if (local_d4 < iVar9 + -1) {
              uVar5 = param_9;
            }
            plVar17 = admC_GetTemporary(uVar25 * 8,0x22);
            iVar23 = 0;
            lVar24 = 0;
            if (0 < (int)uVar26) {
              do {
                iVar29 = iVar12;
                if (iVar23 < (int)uVar26 + -1) {
                  iVar29 = param_9;
                }
                pdVar18 = pme_DmpBlockManager::AccessBlock
                                    (param_6,local_f8 + iVar23,iVar29 * uVar5,param_10,false,0);
                iVar23 = iVar23 + 1;
                plVar17[lVar24] = (longlong)pdVar18;
                lVar24 = lVar24 + 1;
              } while (lVar24 < (longlong)uVar25);
            }
            local_100 = 0;
            if (0 < (longlong)iVar13) {
              local_fc = 0;
              lVar24 = (longlong)iVar13;
              plVar20 = plVar17;
              do {
                uVar26 = (ulonglong)uVar5;
                iVar23 = iVar12;
                if (local_100 < (int)(uVar11 - 1)) {
                  iVar23 = param_9;
                }
                if (0 < (int)uVar5) {
                  lVar21 = 0;
                  lVar34 = (longlong)iVar23;
                  iVar23 = local_ec;
                  do {
                    lVar32 = 0;
                    if (0 < lVar34) {
                      piVar22 = param_8 + (longlong)local_e4 + (longlong)local_fc;
                      lVar30 = lVar21;
                      do {
                        iVar29 = *piVar22;
                        if (param_2 <= iVar29 + -1) break;
                        lVar32 = lVar32 + 1;
                        piVar22 = piVar22 + 1;
                        *(double *)(lVar30 + *plVar20) = param_1[iVar29 + -1 + iVar23];
                        lVar30 = lVar30 + 8;
                      } while (lVar32 < lVar34);
                    }
                    lVar21 = lVar21 + lVar34 * 8;
                    iVar23 = iVar23 + param_2;
                    uVar26 = uVar26 - 1;
                  } while (uVar26 != 0);
                }
                local_100 = local_100 + 1;
                local_fc = local_fc + param_9;
                plVar20 = plVar20 + 1;
                lVar24 = lVar24 + -1;
              } while (lVar24 != 0);
            }
            lVar24 = (longlong)iVar27;
            if (lVar24 < (longlong)uVar25) {
              iVar29 = iVar27 * param_9;
              lVar21 = uVar25 - lVar24;
              plVar20 = plVar17 + lVar24;
              iVar23 = iVar27;
              do {
                iVar6 = iVar12;
                if (iVar23 < (int)(uVar11 - 1)) {
                  iVar6 = param_9;
                }
                local_100 = 0;
                if (0 < iVar6) {
                  piVar22 = param_8 + (longlong)local_e4 + (longlong)iVar29;
                  lVar24 = (longlong)iVar6;
                  do {
                    if (param_2 <= *piVar22 + -1) {
                      iVar28 = (*piVar22 + -1) - param_2;
                      iVar14 = pme_IndexBlockID(iVar28,param_9);
                      iVar15 = pme_LocalBlockOffset(iVar28,param_9);
                      iVar28 = iVar8;
                      if (iVar14 < iVar7 + -1) {
                        iVar28 = param_9;
                      }
                      pdVar18 = pme_DmpBlockManager::AccessConstBlock
                                          (param_6,iVar14 + local_e8,param_10,iVar28 * uVar5);
                      iVar35 = 0;
                      if (3 < (int)uVar5) {
                        lVar32 = (longlong)(local_100 + iVar6 * 2);
                        pdVar31 = (double *)(*plVar20 + lVar32 * 8);
                        lVar34 = (longlong)(iVar15 + iVar28 * 2);
                        pdVar33 = pdVar18 + lVar34;
                        uVar16 = (uVar5 - 4 >> 2) + 1;
                        uVar26 = (ulonglong)uVar16;
                        iVar35 = uVar16 * 4;
                        do {
                          pdVar31[local_100 - lVar32] = pdVar33[iVar15 - lVar34];
                          pdVar31[(local_100 + iVar6) - lVar32] =
                               pdVar33[(iVar28 + iVar15) - lVar34];
                          *pdVar31 = *pdVar33;
                          pdVar1 = pdVar33 + ((iVar15 + iVar28 * 3) - lVar34);
                          pdVar33 = pdVar33 + iVar28 * 4;
                          pdVar31[(local_100 + iVar6 * 3) - lVar32] = *pdVar1;
                          pdVar31 = pdVar31 + iVar6 * 4;
                          uVar26 = uVar26 - 1;
                        } while (uVar26 != 0);
                      }
                      if (iVar35 < (int)uVar5) {
                        pdVar31 = (double *)(*plVar20 + (longlong)(iVar35 * iVar6 + local_100) * 8);
                        uVar26 = (ulonglong)(uVar5 - iVar35);
                        pdVar18 = pdVar18 + (iVar35 * iVar28 + iVar15);
                        do {
                          dVar4 = *pdVar18;
                          pdVar18 = pdVar18 + iVar28;
                          *pdVar31 = dVar4;
                          pdVar31 = pdVar31 + iVar6;
                          uVar26 = uVar26 - 1;
                        } while (uVar26 != 0);
                      }
                      pme_DmpBlockManager::ReleaseBlock(param_6,iVar14 + local_e8,param_10);
                    }
                    local_100 = local_100 + 1;
                    piVar22 = piVar22 + 1;
                    lVar24 = lVar24 + -1;
                  } while (lVar24 != 0);
                }
                iVar29 = iVar29 + param_9;
                iVar23 = iVar23 + 1;
                plVar20 = plVar20 + 1;
                lVar21 = lVar21 + -1;
              } while (lVar21 != 0);
            }
            iVar23 = 0;
            if (0 < (int)uVar11) {
              do {
                pme_DmpBlockManager::ReleaseBlock(param_6,local_f8 + iVar23,param_10);
                iVar23 = iVar23 + 1;
              } while (iVar23 < (int)uVar11);
            }
            admC_ReturnTemporary(plVar17,0x22);
            local_f8 = local_f8 + uVar11;
            local_ec = local_ec + param_2 * param_9;
            local_d4 = local_d4 + 1;
            local_e8 = local_e8 + iVar7;
            uVar26 = (ulonglong)uVar11;
          } while (local_d4 < iVar9);
        }
        local_e4 = local_e4 + iVar3;
      }
      local_70 = local_70 + 1;
    } while (local_70 < iVar2);
  }
  return;
}

