
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: class pme_2DBlockedDenseArray * __ptr64 __cdecl
   pme_AmsRecovery::RecoverFullEigenModesUsingTrans(class pme_DmpBlockManager * __ptr64,class
   pme_DmpBlockManager * __ptr64) __ptr64 */

pme_2DBlockedDenseArray * __thiscall
pme_AmsRecovery::RecoverFullEigenModesUsingTrans
          (pme_AmsRecovery *this,pme_DmpBlockManager *param_1,pme_DmpBlockManager *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  SMABasCamCacheManager *pSVar7;
  pme_2DBlockedDenseArray *ppVar8;
  double *_Dst;
  uint uVar9;
  longlong lVar10;
  uint *puVar11;
  longlong lVar12;
  int iVar13;
  longlong lVar14;
  int iVar15;
  double dVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  undefined1 auStackY_548 [32];
  int local_4e4;
  longlong local_4d0;
  longlong local_4c0;
  omi_Timer local_498 [48];
  char local_468 [1024];
  ulonglong local_68;
  
                    /* 0x9fe20  2197
                       ?RecoverFullEigenModesUsingTrans@pme_AmsRecovery@@AEAAPEAVpme_2DBlockedDenseArray@@PEAVpme_DmpBlockManager@@0@Z
                        */
  local_68 = DAT_1801d78a8 ^ (ulonglong)auStackY_548;
  omi_Timer::omi_Timer(local_498);
  omi_Timer::Reset(local_498);
  iVar1 = *(int *)(this + 0x28);
  uVar2 = *(uint *)(this + 0x18);
  iVar15 = 0;
  iVar5 = iVar15;
  uVar9 = 0;
  uVar17 = 0;
  if (((0 < (int)uVar2) && (iVar5 = 0, uVar9 = 0, uVar17 = 0, 7 < uVar2)) && (1 < DAT_1801d78b8)) {
    uVar17 = 0;
    uVar18 = 0;
    uVar19 = 0;
    uVar20 = 0;
    uVar25 = 0;
    uVar26 = 0;
    uVar27 = 0;
    uVar28 = 0;
    uVar29 = 0;
    uVar30 = 0;
    uVar31 = 0;
    uVar32 = 0;
    uVar9 = uVar2 & 0x80000007;
    if ((int)uVar9 < 0) {
      uVar9 = (uVar9 - 1 | 0xfffffff8) + 1;
    }
    uVar21 = 0;
    uVar22 = 0;
    uVar23 = 0;
    uVar24 = 0;
    lVar10 = 0;
    piVar6 = (int *)(*(longlong *)(this + 0x48) + 0x124);
    do {
      iVar5 = piVar6[0x23];
      iVar3 = piVar6[-1];
      iVar13 = piVar6[-0x25];
      iVar4 = piVar6[-0x49];
      uVar17 = (uint)((int)uVar17 < iVar4) * iVar4 | ((int)uVar17 >= iVar4) * uVar17;
      uVar18 = (uint)((int)uVar18 < iVar13) * iVar13 | ((int)uVar18 >= iVar13) * uVar18;
      uVar19 = (uint)((int)uVar19 < iVar3) * iVar3 | ((int)uVar19 >= iVar3) * uVar19;
      uVar20 = (uint)((int)uVar20 < iVar5) * iVar5 | ((int)uVar20 >= iVar5) * uVar20;
      iVar5 = piVar6[0x24];
      iVar3 = *piVar6;
      iVar13 = piVar6[-0x24];
      iVar4 = piVar6[-0x48];
      uVar21 = (uint)((int)uVar21 < iVar4) * iVar4 | ((int)uVar21 >= iVar4) * uVar21;
      uVar22 = (uint)((int)uVar22 < iVar13) * iVar13 | ((int)uVar22 >= iVar13) * uVar22;
      uVar23 = (uint)((int)uVar23 < iVar3) * iVar3 | ((int)uVar23 >= iVar3) * uVar23;
      uVar24 = (uint)((int)uVar24 < iVar5) * iVar5 | ((int)uVar24 >= iVar5) * uVar24;
      iVar5 = piVar6[0xb3];
      iVar3 = piVar6[0x8f];
      iVar13 = piVar6[0x6b];
      iVar4 = piVar6[0x47];
      uVar25 = (uint)((int)uVar25 < iVar4) * iVar4 | ((int)uVar25 >= iVar4) * uVar25;
      uVar26 = (uint)((int)uVar26 < iVar13) * iVar13 | ((int)uVar26 >= iVar13) * uVar26;
      uVar27 = (uint)((int)uVar27 < iVar3) * iVar3 | ((int)uVar27 >= iVar3) * uVar27;
      uVar28 = (uint)((int)uVar28 < iVar5) * iVar5 | ((int)uVar28 >= iVar5) * uVar28;
      iVar5 = piVar6[0xb4];
      iVar3 = piVar6[0x90];
      iVar13 = piVar6[0x6c];
      iVar4 = piVar6[0x48];
      uVar29 = (uint)((int)uVar29 < iVar4) * iVar4 | ((int)uVar29 >= iVar4) * uVar29;
      uVar30 = (uint)((int)uVar30 < iVar13) * iVar13 | ((int)uVar30 >= iVar13) * uVar30;
      uVar31 = (uint)((int)uVar31 < iVar3) * iVar3 | ((int)uVar31 >= iVar3) * uVar31;
      uVar32 = (uint)((int)uVar32 < iVar5) * iVar5 | ((int)uVar32 >= iVar5) * uVar32;
      iVar15 = iVar15 + 8;
      lVar10 = lVar10 + 8;
      piVar6 = piVar6 + 0x120;
    } while (lVar10 < (int)(uVar2 - uVar9));
    uVar9 = ((int)uVar21 < (int)uVar29) * uVar29 | ((int)uVar21 >= (int)uVar29) * uVar21;
    uVar29 = ((int)uVar22 < (int)uVar30) * uVar30 | ((int)uVar22 >= (int)uVar30) * uVar22;
    uVar30 = ((int)uVar23 < (int)uVar31) * uVar31 | ((int)uVar23 >= (int)uVar31) * uVar23;
    uVar31 = ((int)uVar24 < (int)uVar32) * uVar32 | ((int)uVar24 >= (int)uVar32) * uVar24;
    uVar9 = ((int)uVar9 < (int)uVar30) * uVar30 | ((int)uVar9 >= (int)uVar30) * uVar9;
    uVar29 = ((int)uVar29 < (int)uVar31) * uVar31 | ((int)uVar29 >= (int)uVar31) * uVar29;
    uVar9 = ((int)uVar9 < (int)uVar29) * uVar29 | ((int)uVar9 >= (int)uVar29) * uVar9;
    uVar17 = ((int)uVar17 < (int)uVar25) * uVar25 | ((int)uVar17 >= (int)uVar25) * uVar17;
    uVar18 = ((int)uVar18 < (int)uVar26) * uVar26 | ((int)uVar18 >= (int)uVar26) * uVar18;
    uVar19 = ((int)uVar19 < (int)uVar27) * uVar27 | ((int)uVar19 >= (int)uVar27) * uVar19;
    uVar20 = ((int)uVar20 < (int)uVar28) * uVar28 | ((int)uVar20 >= (int)uVar28) * uVar20;
    uVar17 = ((int)uVar17 < (int)uVar19) * uVar19 | ((int)uVar17 >= (int)uVar19) * uVar17;
    uVar18 = ((int)uVar18 < (int)uVar20) * uVar20 | ((int)uVar18 >= (int)uVar20) * uVar18;
    uVar17 = ((int)uVar17 < (int)uVar18) * uVar18 | ((int)uVar17 >= (int)uVar18) * uVar17;
    iVar5 = iVar15;
  }
  lVar10 = (longlong)iVar5;
  if (lVar10 < (int)uVar2) {
    puVar11 = (uint *)(lVar10 * 0x90 + *(longlong *)(this + 0x48));
    lVar10 = (int)uVar2 - lVar10;
    do {
      uVar2 = *puVar11;
      if ((int)*puVar11 <= (int)uVar17) {
        uVar2 = uVar17;
      }
      uVar17 = uVar2;
      uVar2 = puVar11[1];
      if ((int)puVar11[1] <= (int)uVar9) {
        uVar2 = uVar9;
      }
      uVar9 = uVar2;
      puVar11 = puVar11 + 0x24;
      lVar10 = lVar10 + -1;
    } while (lVar10 != 0);
  }
  if (*(longlong *)(this + 0x80) != 0) {
    pSVar7 = SMABasAtiGlobalSingleton<SMABasCamCacheManager>::Instance();
    lVar10 = *(longlong *)(pSVar7 + 0x50);
    lVar14 = *(longlong *)(pSVar7 + 0x20);
    fprintf(*(FILE **)(this + 0x80)," %-48s = %15.6f MB\n","memory allowance for global eigenmodes",
            0x4000000000000000);
    dVar16 = (double)(lVar10 - lVar14);
    if (lVar10 - lVar14 < 0) {
      dVar16 = dVar16 + 1.8446744073709552e+19;
    }
    fprintf(*(FILE **)(this + 0x80)," %-48s = %15.6f MB\n","memory available from cache manager   ",
            dVar16 * 0.0009765625 * 0.0009765625);
    fflush(*(FILE **)(this + 0x80));
  }
  sprintf(local_468,"%s_admGModes",*(undefined8 *)(this + 0x68));
  ppVar8 = mem_OperatorNewThrow(0xa8);
  if (ppVar8 == (pme_2DBlockedDenseArray *)0x0) {
    ppVar8 = (pme_2DBlockedDenseArray *)0x0;
  }
  else {
    ppVar8 = (pme_2DBlockedDenseArray *)
             pme_2DBlockedDenseArray::pme_2DBlockedDenseArray
                       (ppVar8,local_468,*(uint *)(this + 0x20),*(uint *)(this + 0x24),0x400,0x20,
                        0x200000,0x39);
  }
  if (*(int *)(this + 0x24) != 0) {
    iVar5 = NumberOfBlocks(*(int *)(this + 0x24),0x20);
    SizeOfLastBlock(*(int *)(this + 0x24),0x20);
    if (*(FILE **)(this + 0x80) != (FILE *)0x0) {
      lVar10 = (longlong)(int)(*(int *)(this + 0x24) * uVar17) << 3;
      dVar16 = (double)lVar10;
      if (lVar10 < 0) {
        dVar16 = dVar16 + 1.8446744073709552e+19;
      }
      fprintf(*(FILE **)(this + 0x80)," %-48s = %15.6f MB\n","memory needed for work space",
              dVar16 * 0.0009765625 * 0.0009765625);
      fprintf(*(FILE **)(this + 0x80)," %-48s = %15d \n","maximum substructure dofs  ",
              (ulonglong)uVar17);
      fprintf(*(FILE **)(this + 0x80)," %-48s = %15d \n","maximum substructure modes ",
              (ulonglong)uVar9);
      fprintf(*(FILE **)(this + 0x80)," %-48s = %15d \n","2DBDA::RowBlockSize        ",0x400);
      fprintf(*(FILE **)(this + 0x80)," %-48s = %15d \n","2DBDA::ColBlockSize        ",0x20);
      fflush(*(FILE **)(this + 0x80));
    }
    _Dst = admC_GetTemporary((longlong)(int)(*(int *)(this + 0x24) * uVar17) << 3,0x22);
    local_4e4 = 0;
    iVar15 = *(int *)(this + 0x18);
    if (0 < iVar15) {
      local_4c0 = 0;
      local_4d0 = 0;
      do {
        lVar10 = *(longlong *)(this + 0x48);
        iVar3 = *(int *)(lVar10 + local_4c0);
        iVar13 = *(int *)(lVar10 + 4 + local_4c0);
        iVar4 = *(int *)(lVar10 + 0x14 + local_4c0);
        if (iVar3 != 0) {
          memset(_Dst,0,(longlong)(*(int *)(this + 0x24) * iVar3) << 3);
          if (iVar13 != 0) {
            MultiplyBmTransByBmPhiA
                      (this,_Dst,iVar3,*(int *)(this + 0x24),iVar13,param_2,
                       *(int *)(*(longlong *)(this + 0x48) + 0x30 + local_4c0),
                       *(pme_DmpBlockManager **)(this + 0x58),
                       *(int *)(*(longlong *)(this + 0x40) + local_4d0),iVar1,0,true);
          }
          lVar10 = *(longlong *)(this + 0x48);
          iVar13 = *(int *)(lVar10 + 0x1c + local_4c0);
          iVar15 = *(int *)(this + 0x18);
          if (iVar13 < iVar15) {
            lVar14 = 0;
            do {
              lVar12 = (longlong)iVar13;
              iVar15 = *(int *)(lVar10 + 4 + lVar12 * 0x90);
              if (iVar15 != 0) {
                MultiplyBmTransByBmPhiA
                          (this,_Dst,iVar3,*(int *)(this + 0x24),iVar15,param_1,
                           *(int *)(*(longlong *)(lVar10 + 0x40 + local_4c0) + lVar14),
                           *(pme_DmpBlockManager **)(this + 0x58),
                           *(int *)(*(longlong *)(this + 0x40) + lVar12 * 4),iVar1,0,true);
                lVar10 = *(longlong *)(this + 0x48);
              }
              iVar13 = *(int *)(lVar10 + 0x1c + lVar12 * 0x90);
              lVar14 = lVar14 + 4;
              iVar15 = *(int *)(this + 0x18);
            } while (iVar13 < iVar15);
          }
          iVar13 = 0;
          if (0 < iVar5) {
            iVar15 = 0;
            do {
              omi_Timer::Reset(local_498);
              omi_Timer::Start(local_498);
              (**(code **)(*(longlong *)ppVar8 + 0x18))(ppVar8,iVar4,iVar4 + -1 + iVar3,iVar15);
              omi_Timer::Stop(local_498);
              dVar16 = omi_Timer::GetElapsedTime(local_498);
              pme_Phase5Timer::WriteModeGTime(*(pme_Phase5Timer **)(this + 0x88),dVar16);
              iVar13 = iVar13 + 1;
              iVar15 = iVar15 + 0x20;
            } while (iVar13 < iVar5);
            iVar15 = *(int *)(this + 0x18);
          }
        }
        local_4e4 = local_4e4 + 1;
        local_4d0 = local_4d0 + 4;
        local_4c0 = local_4c0 + 0x90;
      } while (local_4e4 < iVar15);
    }
    admC_ReturnTemporary(_Dst,0x22);
  }
  return ppVar8;
}

