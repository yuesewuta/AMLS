// ===== 0x180050d70  SMAEqsPmeSMPAuxData::FormModeStrips =====

/* private: struct pme_ModeStrips * __ptr64 __cdecl
   SMAEqsPmeSMPAuxData::FormModeStrips(int,int,int,struct SMAEqsPmeItemStructure const * __ptr64)
   __ptr64 */

pme_ModeStrips * __thiscall
SMAEqsPmeSMPAuxData::FormModeStrips
          (SMAEqsPmeSMPAuxData *this,int param_1,int param_2,int param_3,
          SMAEqsPmeItemStructure *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  longlong lVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  pme_ModeStrips *ppVar13;
  void *pvVar14;
  longlong lVar15;
  pme_ModeStrips *ppVar16;
  int *piVar17;
  longlong lVar18;
  int iVar19;
  ulonglong uVar20;
  ulonglong uVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  int local_d4;
  int local_d0;
  longlong local_90;
  longlong local_80;
  undefined4 uStack_5c;
  
                    /* 0x50d70  1497
                       ?FormModeStrips@SMAEqsPmeSMPAuxData@@AEAAPEAUpme_ModeStrips@@HHHPEBUSMAEqsPmeItemStructure@@@Z
                        */
  iVar1 = *(int *)(this + 0x18);
  uVar20 = (ulonglong)param_3;
  iVar8 = (param_2 + -1 + iVar1) / iVar1;
  local_80 = (longlong)iVar8;
  iVar8 = iVar8 + -1;
  ppVar13 = SMABasCamPool::Alloc(*(SMABasCamPool **)(this + 0x188),local_80 << 4);
  pvVar14 = SMABasCamPool::Alloc(*(SMABasCamPool **)(this + 0x188),(longlong)param_2 * 0x28);
  local_d0 = 0;
  ppVar16 = ppVar13;
  uVar21 = uVar20;
  if (0 < local_80) {
    do {
      iVar6 = *(int *)(this + 0x18);
      if (iVar8 <= local_d0) {
        iVar6 = param_2 - iVar8 * iVar1;
      }
      iVar26 = *(int *)(this + 0x18) * local_d0;
      lVar5 = *(longlong *)(param_4 + uVar20 * 0xa8 + 0x68);
      iVar28 = 0;
      local_d4 = 0;
      lVar18 = 0;
      iVar9 = iVar6 + iVar26;
      local_90 = 0;
      iVar27 = 0;
      iVar2 = *(int *)(param_4 + uVar20 * 0xa8 + 0x60);
      lVar15 = (longlong)iVar2;
      if (0 < iVar2 + 1) {
        do {
          iVar22 = (int)uVar21;
          if (local_90 < lVar15) {
            iVar22 = *(int *)(lVar5 + local_90 * 4);
          }
          iVar19 = 0;
          if (param_1 == 0) {
            if (local_90 < lVar15) {
              iVar19 = *(int *)(param_4 + (longlong)iVar22 * 0xa8 + 0x8c);
            }
            else {
              iVar19 = *(int *)(param_4 + (longlong)iVar22 * 0xa8 + 0x80);
            }
          }
          else if (param_1 == 1) {
            if (local_90 < lVar15) {
              iVar19 = *(int *)(param_4 + (longlong)iVar22 * 0xa8 + 0x90);
            }
            else {
              iVar19 = *(int *)(param_4 + (longlong)iVar22 * 0xa8 + 0x84);
            }
          }
          else if (param_1 == 2) {
            if (local_90 < lVar15) {
              iVar19 = *(int *)(param_4 + (longlong)iVar22 * 0xa8 + 0x94);
            }
            else {
              iVar19 = *(int *)(param_4 + (longlong)iVar22 * 0xa8 + 0x88);
            }
          }
          if (iVar9 + -1 < local_d4) break;
          if (iVar26 <= iVar19 + local_d4) {
            iVar3 = *(int *)(this + 0x18);
            iVar7 = (iVar19 + -1 + iVar3) / iVar3;
            iVar4 = *(int *)(param_4 + (longlong)iVar22 * 0xa8 + 0x38);
            iVar22 = *(int *)(param_4 + (longlong)iVar22 * 0xa8 + 0x50);
            iVar10 = (iVar4 + -1 + iVar3) / iVar3;
            iVar11 = (iVar22 + -1 + iVar3) / iVar3;
            iVar24 = 0;
            if (0 < iVar7) {
              piVar17 = (int *)((longlong)pvVar14 + lVar18 * 0x28 + 0xc);
              do {
                iVar23 = *(int *)(this + 0x18) * iVar24 + local_d4;
                iVar12 = *(int *)(this + 0x18);
                if (iVar7 + -1 <= iVar24) {
                  iVar12 = iVar19 - (iVar7 + -1) * iVar3;
                }
                if (iVar9 <= iVar23) break;
                if (iVar26 < iVar23 + iVar12) {
                  piVar17[2] = iVar27;
                  piVar17[1] = iVar4 - (iVar10 + -1) * iVar3;
                  *(bool *)(piVar17 + -3) = iVar27 < iVar2;
                  *piVar17 = iVar10;
                  piVar17[-2] = iVar11;
                  piVar17[-1] = iVar22 - (iVar11 + -1) * iVar3;
                  piVar17[3] = iVar24;
                  piVar17[5] = iVar12;
                  iVar25 = 0;
                  if (iVar23 <= iVar26) {
                    iVar25 = iVar26 - iVar23;
                  }
                  piVar17[6] = iVar25;
                  if (iVar23 + iVar12 < iVar9) {
                    if (iVar23 <= iVar26) {
                      iVar12 = (iVar12 - iVar26) + iVar23;
                    }
                  }
                  else {
                    iVar12 = (iVar9 - iVar25) - iVar23;
                  }
                  iVar28 = iVar28 + 1;
                  lVar18 = lVar18 + 1;
                  piVar17[4] = iVar12;
                  piVar17 = piVar17 + 10;
                }
                iVar24 = iVar24 + 1;
              } while (iVar24 < iVar7);
            }
          }
          local_90 = local_90 + 1;
          uVar21 = (ulonglong)(uint)param_3;
          iVar27 = iVar27 + 1;
          local_d4 = iVar19 + local_d4;
        } while (iVar27 < iVar2 + 1);
        uVar21 = (ulonglong)(uint)param_3;
      }
      local_d0 = local_d0 + 1;
      *(ulonglong *)ppVar16 = CONCAT44(uStack_5c,iVar28);
      *(void **)(ppVar16 + 8) = pvVar14;
      local_80 = local_80 + -1;
      ppVar16 = ppVar16 + 0x10;
      pvVar14 = (void *)((longlong)pvVar14 + (longlong)iVar6 * 0x28);
    } while (local_80 != 0);
  }
  return ppVar13;
}

