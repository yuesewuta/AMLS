
/* public: virtual void __cdecl SMAEqsPmeMBwdUpdOnlyTask::PerformTask(int,int,int) __ptr64 */

void __thiscall
SMAEqsPmeMBwdUpdOnlyTask::PerformTask
          (SMAEqsPmeMBwdUpdOnlyTask *this,int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  longlong lVar3;
  int *piVar4;
  pme_ModeStrip *ppVar5;
  pme_DmpBlockManager *this_00;
  SMAEqsPmeBufferManager *pSVar6;
  longlong lVar7;
  pme_ModeStrip *ppVar8;
  double *_Dst;
  uint uVar9;
  longlong lVar10;
  int iVar11;
  longlong lVar12;
  int *piVar13;
  longlong lVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  
                    /* 0x3d5f0  2065  ?PerformTask@SMAEqsPmeMBwdUpdOnlyTask@@UEAAXHHH@Z */
  lVar12 = 0;
  iVar16 = 0;
  iVar11 = 0;
  iVar1 = *(int *)(*(longlong *)(this + 0x30) + 4);
  lVar3 = *(longlong *)(*(longlong *)(this + 0x38) + 0x20);
  lVar14 = (longlong)param_1 * 0xa8;
  uVar2 = *(uint *)(lVar14 + 0x60 + lVar3);
  lVar10 = (longlong)(int)uVar2;
  piVar4 = *(int **)(lVar14 + 0x68 + lVar3);
  iVar15 = iVar11;
  if ((0 < (int)uVar2) && (iVar15 = 0, 7 < uVar2)) {
    iVar15 = 0;
    iVar17 = 0;
    iVar19 = 0;
    iVar21 = 0;
    iVar16 = 0;
    iVar18 = 0;
    iVar20 = 0;
    iVar22 = 0;
    uVar9 = uVar2 & 0x80000007;
    if ((int)uVar9 < 0) {
      uVar9 = (uVar9 - 1 | 0xfffffff8) + 1;
    }
    piVar13 = piVar4 + 2;
    do {
      iVar11 = iVar11 + 8;
      lVar12 = lVar12 + 8;
      iVar15 = *(int *)((longlong)piVar13[-2] * 0xa8 + 0x8c + lVar3) + iVar15;
      iVar17 = *(int *)((longlong)piVar13[-1] * 0xa8 + 0x8c + lVar3) + iVar17;
      iVar19 = *(int *)((longlong)*piVar13 * 0xa8 + 0x8c + lVar3) + iVar19;
      iVar21 = *(int *)((longlong)piVar13[1] * 0xa8 + 0x8c + lVar3) + iVar21;
      iVar16 = *(int *)((longlong)piVar13[2] * 0xa8 + 0x8c + lVar3) + iVar16;
      iVar18 = *(int *)((longlong)piVar13[3] * 0xa8 + 0x8c + lVar3) + iVar18;
      iVar20 = *(int *)((longlong)piVar13[4] * 0xa8 + 0x8c + lVar3) + iVar20;
      iVar22 = *(int *)((longlong)piVar13[5] * 0xa8 + 0x8c + lVar3) + iVar22;
      piVar13 = piVar13 + 8;
    } while (lVar12 < (int)(uVar2 - uVar9));
    iVar16 = iVar16 + iVar15 + iVar20 + iVar19 + iVar18 + iVar17 + iVar22 + iVar21;
    iVar15 = iVar11;
  }
  iVar11 = 0;
  lVar12 = (longlong)iVar15;
  iVar15 = 0;
  if (lVar12 < lVar10) {
    if (1 < lVar10 - lVar12) {
      do {
        piVar13 = piVar4 + lVar12;
        lVar7 = lVar12 + 1;
        lVar12 = lVar12 + 2;
        iVar11 = iVar11 + *(int *)((longlong)*piVar13 * 0xa8 + 0x8c + lVar3);
        iVar15 = iVar15 + *(int *)((longlong)piVar4[lVar7] * 0xa8 + 0x8c + lVar3);
      } while (lVar12 < lVar10 + -1);
    }
    if (lVar12 < lVar10) {
      iVar16 = iVar16 + *(int *)((longlong)piVar4[lVar12] * 0xa8 + 0x8c + lVar3);
    }
    iVar16 = iVar16 + iVar15 + iVar11;
  }
  iVar15 = *(int *)(lVar14 + 0x38 + lVar3);
  iVar19 = (iVar1 + -1 + iVar16) / iVar1 + -1;
  iVar11 = (iVar1 + -1 + iVar15) / iVar1;
  iVar17 = param_2 / iVar11;
  iVar18 = param_2 % iVar11;
  if (iVar17 != iVar19) {
    iVar16 = iVar16 - iVar19 * iVar1;
    if (iVar17 < iVar19) {
      iVar16 = iVar1;
    }
    iVar15 = iVar15 - (iVar11 + -1) * iVar1;
    if (iVar18 < iVar11 + -1) {
      iVar15 = iVar1;
    }
    iVar21 = 0;
    lVar3 = *(longlong *)(*(longlong *)(this + 0x40) + (longlong)param_1 * 8);
    iVar20 = -1;
    lVar10 = *(longlong *)(lVar3 + 0x68);
    iVar19 = *(int *)(lVar10 + (longlong)iVar17 * 0x10);
    lVar12 = (longlong)iVar19;
    ppVar5 = *(pme_ModeStrip **)(lVar10 + 8 + (longlong)iVar17 * 0x10);
    ppVar8 = ppVar5;
    if (0 < iVar19) {
      do {
        if ((*ppVar8 != (pme_ModeStrip)0x0) && (iVar20 != *(int *)(ppVar8 + 0x14))) {
          iVar21 = iVar21 + 1;
          iVar20 = *(int *)(ppVar8 + 0x14);
        }
        lVar12 = lVar12 + -1;
        ppVar8 = ppVar8 + 0x28;
      } while (lVar12 != 0);
    }
    lVar10 = *(longlong *)(*(longlong *)(this + 0x38) + 8);
    this_00 = *(pme_DmpBlockManager **)(lVar10 + 0x168);
    iVar20 = *(int *)((longlong)param_1 * 0x68 + *(longlong *)(lVar10 + 0x1f0) + 0x48);
    pSVar6 = *(SMAEqsPmeBufferManager **)(lVar3 + 0xf0);
    _Dst = pme_DmpBlockManager::AccessBlock
                     (this_00,iVar17 * iVar11 + iVar20 + iVar18,iVar15 * iVar16,param_3,false,0);
    memset(_Dst,0,(longlong)(iVar15 * iVar16) << 3);
    AssembleMuBwdBlock(this,_Dst,iVar18,iVar15,param_1,iVar19,ppVar5,piVar4,this_00,iVar1,param_3);
    if ((iVar21 == 1) && (1 < iVar19)) {
      UpdateMuBwdOneChildMultipleStrips
                (this,_Dst,iVar18,iVar15,iVar16,iVar19,ppVar5,piVar4,this_00,pSVar6,iVar1,param_3);
    }
    else {
      UpdateMuBwdBlock(this,_Dst,iVar18,iVar15,iVar19,ppVar5,piVar4,this_00,pSVar6,iVar1,param_3);
    }
    pme_DmpBlockManager::ReleaseBlock(this_00,iVar17 * iVar11 + iVar20 + iVar18,param_3);
  }
  return;
}

