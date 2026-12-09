
/* private: int * __ptr64 __cdecl
   SMAEqsPmeSmpAmsRecovery::CreateMapChildrenFrontToCurrentSubstr(int,struct
   pme_SubstructureTransData * __ptr64,class pme_SymbolicFactor * __ptr64,class SMABasCamPool *
   __ptr64) __ptr64 */

int * __thiscall
SMAEqsPmeSmpAmsRecovery::CreateMapChildrenFrontToCurrentSubstr
          (SMAEqsPmeSmpAmsRecovery *this,int param_1,pme_SubstructureTransData *param_2,
          pme_SymbolicFactor *param_3,SMABasCamPool *param_4)

{
  longlong lVar1;
  uint uVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  int *piVar7;
  void *pvVar8;
  longlong lVar9;
  int *piVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  int *piVar14;
  longlong lVar15;
  longlong lVar16;
  longlong lVar17;
  int iVar18;
  int iVar19;
  longlong lVar20;
  longlong lVar21;
  longlong lVar22;
  ulonglong uVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  longlong local_60;
  
                    /* 0x5ee40  1134
                       ?CreateMapChildrenFrontToCurrentSubstr@SMAEqsPmeSmpAmsRecovery@@AEAAPEAHHPEAUpme_SubstructureTransData@@PEAVpme_SymbolicFactor@@PEAVSMABasCamPool@@@Z
                        */
  lVar3 = *(longlong *)(param_3 + 0x38);
  lVar22 = (longlong)param_1;
  lVar4 = *(longlong *)(param_2 + lVar22 * 0x90 + 0x50);
  uVar2 = *(uint *)(param_2 + lVar22 * 0x90 + 0x24);
  lVar21 = (longlong)(int)uVar2;
  lVar5 = *(longlong *)(param_3 + 0x50);
  lVar6 = *(longlong *)(param_3 + 0x40);
  iVar18 = *(int *)(*(longlong *)(param_3 + 0x48) + (ulonglong)(uint)param_1 * 4);
  uVar23 = (ulonglong)iVar18;
  lVar15 = (ulonglong)(uint)param_1 * 4;
  lVar16 = (ulonglong)(param_1 + 1) * 4;
  iVar18 = *(int *)(*(longlong *)(param_3 + 0x48) + (ulonglong)(param_1 + 1) * 4) - iVar18;
  lVar17 = (longlong)((*(int *)(lVar3 + lVar16) - *(int *)(lVar3 + lVar15)) + iVar18);
  piVar7 = SMABasCamPool::Alloc(param_4,lVar17 * 4);
  pvVar8 = SMABasCamPool::Alloc(param_4,lVar17 * 4);
  iVar13 = 0;
  lVar20 = (longlong)iVar18;
  if (0 < iVar18) {
    lVar1 = uVar23 * 4;
    lVar9 = lVar20;
    piVar10 = piVar7;
    do {
      *piVar10 = (int)uVar23;
      uVar23 = (ulonglong)((int)uVar23 + 1);
      *(int *)(((longlong)pvVar8 - (longlong)piVar7) + (longlong)piVar10) = iVar13;
      iVar13 = iVar13 + *(int *)((lVar1 - (longlong)piVar7) + lVar5 + (longlong)piVar10);
      piVar10 = piVar10 + 1;
      lVar9 = lVar9 + -1;
    } while (lVar9 != 0);
  }
  uVar11 = *(int *)(*(longlong *)(param_3 + 0x38) + lVar16) -
           *(int *)(*(longlong *)(param_3 + 0x38) + lVar15);
  uVar12 = *(uint *)(lVar3 + lVar22 * 4);
  if (uVar11 != 0) {
    uVar23 = (ulonglong)uVar11;
    piVar10 = (int *)(lVar20 * 4 + (longlong)pvVar8);
    do {
      iVar18 = *(int *)(((lVar6 + (ulonglong)uVar12 * 4) - (longlong)(lVar20 * 4 + (longlong)pvVar8)
                        ) + -4 + (longlong)piVar10);
      *(int *)((longlong)piVar7 + (-4 - (longlong)pvVar8) + (longlong)(piVar10 + 1)) = iVar18 + -1;
      *piVar10 = iVar13;
      iVar13 = iVar13 + *(int *)(lVar5 + -4 + (longlong)iVar18 * 4);
      uVar23 = uVar23 - 1;
      piVar10 = piVar10 + 1;
    } while (uVar23 != 0);
  }
  iVar13 = 0;
  iVar19 = 0;
  iVar18 = 0;
  if ((0 < (int)uVar2) && (7 < uVar2)) {
    iVar18 = 0;
    iVar24 = 0;
    iVar26 = 0;
    iVar28 = 0;
    iVar13 = 0;
    iVar25 = 0;
    iVar27 = 0;
    iVar29 = 0;
    uVar12 = uVar2 & 0x80000007;
    if ((int)uVar12 < 0) {
      uVar12 = (uVar12 - 1 | 0xfffffff8) + 1;
    }
    lVar15 = 0;
    piVar10 = (int *)(lVar4 + 8);
    do {
      iVar19 = iVar19 + 8;
      lVar15 = lVar15 + 8;
      iVar18 = *(int *)(param_2 + (longlong)piVar10[-2] * 0x90 + 8) + iVar18;
      iVar24 = *(int *)(param_2 + (longlong)piVar10[-1] * 0x90 + 8) + iVar24;
      iVar26 = *(int *)(param_2 + (longlong)*piVar10 * 0x90 + 8) + iVar26;
      iVar28 = *(int *)(param_2 + (longlong)piVar10[1] * 0x90 + 8) + iVar28;
      iVar13 = *(int *)(param_2 + (longlong)piVar10[2] * 0x90 + 8) + iVar13;
      iVar25 = *(int *)(param_2 + (longlong)piVar10[3] * 0x90 + 8) + iVar25;
      iVar27 = *(int *)(param_2 + (longlong)piVar10[4] * 0x90 + 8) + iVar27;
      iVar29 = *(int *)(param_2 + (longlong)piVar10[5] * 0x90 + 8) + iVar29;
      piVar10 = piVar10 + 8;
    } while (lVar15 < (int)(uVar2 - uVar12));
    iVar13 = iVar13 + iVar18 + iVar27 + iVar26 + iVar25 + iVar24 + iVar29 + iVar28;
    iVar18 = iVar19;
  }
  iVar19 = 0;
  lVar15 = (longlong)iVar18;
  iVar18 = 0;
  if (lVar15 < lVar21) {
    if (1 < lVar21 - lVar15) {
      do {
        lVar16 = lVar15 * 4;
        lVar20 = lVar15 * 4;
        lVar15 = lVar15 + 2;
        iVar19 = iVar19 + *(int *)(param_2 + (longlong)*(int *)(lVar4 + lVar16) * 0x90 + 8);
        iVar18 = iVar18 + *(int *)(param_2 + (longlong)*(int *)(lVar4 + 4 + lVar20) * 0x90 + 8);
      } while (lVar15 < lVar21 + -1);
    }
    if (lVar15 < lVar21) {
      iVar13 = iVar13 + *(int *)(param_2 + (longlong)*(int *)(lVar4 + lVar15 * 4) * 0x90 + 8);
    }
    iVar13 = iVar13 + iVar18 + iVar19;
  }
  piVar10 = SMABasCamPool::Alloc(param_4,(longlong)iVar13 << 2);
  iVar18 = 0;
  if (0 < lVar21) {
    local_60 = 0;
    do {
      uVar2 = *(uint *)(lVar4 + local_60 * 4);
      lVar15 = 0;
      uVar12 = *(int *)(*(longlong *)(param_3 + 0x38) + (ulonglong)(uVar2 + 1) * 4) -
               *(int *)(*(longlong *)(param_3 + 0x38) + (ulonglong)uVar2 * 4);
      uVar2 = *(uint *)(lVar3 + (longlong)(int)uVar2 * 4);
      if (uVar12 != 0) {
        lVar16 = 0;
        uVar23 = (ulonglong)uVar12;
        do {
          iVar13 = *(int *)(lVar6 + (ulonglong)uVar2 * 4 + -4 + lVar16);
          lVar20 = lVar15;
          if (lVar15 < lVar17) {
LAB_18005f214:
            if (iVar13 + -1 != piVar7[lVar20]) goto code_r0x00018005f21a;
            iVar13 = *(int *)(lVar5 + -4 + (longlong)iVar13 * 4);
            lVar15 = (longlong)iVar13;
            iVar19 = *(int *)((longlong)pvVar8 + lVar20 * 4);
            if (0 < iVar13) {
              piVar14 = piVar10 + iVar18;
              do {
                iVar19 = iVar19 + 1;
                *piVar14 = iVar19;
                piVar14 = piVar14 + 1;
                lVar15 = lVar15 + -1;
              } while (lVar15 != 0);
            }
            iVar18 = iVar18 + iVar13;
            lVar15 = lVar20 + 1;
          }
LAB_18005f26b:
          lVar16 = lVar16 + 4;
          uVar23 = uVar23 - 1;
        } while (uVar23 != 0);
      }
      local_60 = local_60 + 1;
    } while (local_60 < lVar21);
  }
  SMABasCamPool::Free(param_4,piVar7);
  SMABasCamPool::Free(param_4,pvVar8);
  return piVar10;
code_r0x00018005f21a:
  lVar20 = lVar20 + 1;
  if (lVar17 <= lVar20) goto LAB_18005f26b;
  goto LAB_18005f214;
}

