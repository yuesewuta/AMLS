
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: class pme_2DBlockedDenseArray * __ptr64 __cdecl
   pme_AmsRecovery::RecoverFullEigenModesWithImpTrans(class pme_DmpBlockManager * __ptr64,class
   pme_DmpBlockManager * __ptr64) __ptr64 */

pme_2DBlockedDenseArray * __thiscall
pme_AmsRecovery::RecoverFullEigenModesWithImpTrans
          (pme_AmsRecovery *this,pme_DmpBlockManager *param_1,pme_DmpBlockManager *param_2)

{
  uint uVar1;
  int iVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  int iVar6;
  int iVar7;
  SMABasCamCacheManager *pSVar8;
  __uint64 _Var9;
  void *pvVar10;
  pme_DmpBlockManager *this_00;
  pme_2DBlockedDenseArray *ppVar11;
  char *pcVar12;
  double *_Dst;
  int *piVar13;
  uint uVar14;
  int iVar15;
  longlong lVar16;
  bool *pbVar17;
  longlong lVar18;
  int iVar19;
  int iVar20;
  uint *puVar21;
  int iVar22;
  int iVar23;
  ulonglong uVar24;
  ulonglong uVar25;
  longlong lVar26;
  longlong lVar27;
  double dVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  uint uVar34;
  uint uVar35;
  uint uVar36;
  uint uVar37;
  uint uVar38;
  uint uVar39;
  uint uVar40;
  uint uVar41;
  uint uVar42;
  uint uVar43;
  uint uVar44;
  undefined1 auStackY_998 [32];
  uint local_938;
  uint local_930;
  int local_92c;
  omi_Timer local_908 [48];
  int local_8d8;
  int local_8d4;
  int local_8d0;
  int *local_8c8;
  int *local_8c0;
  bool *local_8b8;
  longlong local_8b0;
  _iobuf *local_8a8;
  pme_2DBlockedDenseArray *local_8a0;
  pme_2DBlockedDenseArray *local_898;
  pme_DmpBlockManager *local_890;
  pme_DmpBlockManager *local_888;
  longlong local_880;
  undefined8 local_878;
  char local_868 [1024];
  char local_468 [1024];
  ulonglong local_68;
  
                    /* 0xa0820  2199
                       ?RecoverFullEigenModesWithImpTrans@pme_AmsRecovery@@AEAAPEAVpme_2DBlockedDenseArray@@PEAVpme_DmpBlockManager@@0@Z
                        */
  local_878 = 0xfffffffffffffffe;
  local_68 = DAT_1801d78a8 ^ (ulonglong)auStackY_998;
  local_890 = param_2;
  local_888 = param_1;
  omi_Timer::omi_Timer(local_908);
  omi_Timer::Reset(local_908);
  if (*(FILE **)(this + 0x80) != (FILE *)0x0) {
    fprintf(*(FILE **)(this + 0x80),"%s\n");
    fflush(*(FILE **)(this + 0x80));
  }
  local_938 = 0;
  local_930 = 0;
  uVar1 = *(uint *)(this + 0x18);
  iVar19 = 0;
  iVar23 = iVar19;
  if (((0 < (int)uVar1) && (iVar23 = 0, 7 < uVar1)) && (1 < DAT_1801d78b8)) {
    uVar29 = 0;
    uVar30 = 0;
    uVar31 = 0;
    uVar32 = 0;
    uVar37 = 0;
    uVar38 = 0;
    uVar39 = 0;
    uVar40 = 0;
    uVar41 = 0;
    uVar42 = 0;
    uVar43 = 0;
    uVar44 = 0;
    uVar14 = uVar1 & 0x80000007;
    if ((int)uVar14 < 0) {
      uVar14 = (uVar14 - 1 | 0xfffffff8) + 1;
    }
    uVar33 = 0;
    uVar34 = 0;
    uVar35 = 0;
    uVar36 = 0;
    lVar16 = 0;
    piVar13 = (int *)(*(longlong *)(this + 0x48) + 0x120);
    do {
      iVar23 = piVar13[0x24];
      iVar15 = *piVar13;
      iVar6 = piVar13[-0x24];
      iVar20 = piVar13[-0x48];
      uVar29 = (uint)((int)uVar29 < iVar20) * iVar20 | ((int)uVar29 >= iVar20) * uVar29;
      uVar30 = (uint)((int)uVar30 < iVar6) * iVar6 | ((int)uVar30 >= iVar6) * uVar30;
      uVar31 = (uint)((int)uVar31 < iVar15) * iVar15 | ((int)uVar31 >= iVar15) * uVar31;
      uVar32 = (uint)((int)uVar32 < iVar23) * iVar23 | ((int)uVar32 >= iVar23) * uVar32;
      iVar23 = piVar13[0x25];
      iVar15 = piVar13[1];
      iVar6 = piVar13[-0x23];
      iVar20 = piVar13[-0x47];
      uVar33 = (uint)((int)uVar33 < iVar20) * iVar20 | ((int)uVar33 >= iVar20) * uVar33;
      uVar34 = (uint)((int)uVar34 < iVar6) * iVar6 | ((int)uVar34 >= iVar6) * uVar34;
      uVar35 = (uint)((int)uVar35 < iVar15) * iVar15 | ((int)uVar35 >= iVar15) * uVar35;
      uVar36 = (uint)((int)uVar36 < iVar23) * iVar23 | ((int)uVar36 >= iVar23) * uVar36;
      iVar23 = piVar13[0xb4];
      iVar15 = piVar13[0x90];
      iVar6 = piVar13[0x6c];
      iVar20 = piVar13[0x48];
      uVar37 = (uint)((int)uVar37 < iVar20) * iVar20 | ((int)uVar37 >= iVar20) * uVar37;
      uVar38 = (uint)((int)uVar38 < iVar6) * iVar6 | ((int)uVar38 >= iVar6) * uVar38;
      uVar39 = (uint)((int)uVar39 < iVar15) * iVar15 | ((int)uVar39 >= iVar15) * uVar39;
      uVar40 = (uint)((int)uVar40 < iVar23) * iVar23 | ((int)uVar40 >= iVar23) * uVar40;
      iVar23 = piVar13[0xb5];
      iVar15 = piVar13[0x91];
      iVar6 = piVar13[0x6d];
      iVar20 = piVar13[0x49];
      uVar41 = (uint)((int)uVar41 < iVar20) * iVar20 | ((int)uVar41 >= iVar20) * uVar41;
      uVar42 = (uint)((int)uVar42 < iVar6) * iVar6 | ((int)uVar42 >= iVar6) * uVar42;
      uVar43 = (uint)((int)uVar43 < iVar15) * iVar15 | ((int)uVar43 >= iVar15) * uVar43;
      uVar44 = (uint)((int)uVar44 < iVar23) * iVar23 | ((int)uVar44 >= iVar23) * uVar44;
      iVar19 = iVar19 + 8;
      lVar16 = lVar16 + 8;
      piVar13 = piVar13 + 0x120;
    } while (lVar16 < (int)(uVar1 - uVar14));
    uVar14 = ((int)uVar33 < (int)uVar41) * uVar41 | ((int)uVar33 >= (int)uVar41) * uVar33;
    uVar41 = ((int)uVar34 < (int)uVar42) * uVar42 | ((int)uVar34 >= (int)uVar42) * uVar34;
    uVar42 = ((int)uVar35 < (int)uVar43) * uVar43 | ((int)uVar35 >= (int)uVar43) * uVar35;
    uVar43 = ((int)uVar36 < (int)uVar44) * uVar44 | ((int)uVar36 >= (int)uVar44) * uVar36;
    uVar14 = ((int)uVar14 < (int)uVar42) * uVar42 | ((int)uVar14 >= (int)uVar42) * uVar14;
    uVar41 = ((int)uVar41 < (int)uVar43) * uVar43 | ((int)uVar41 >= (int)uVar43) * uVar41;
    local_930 = ((int)uVar14 < (int)uVar41) * uVar41 | ((int)uVar14 >= (int)uVar41) * uVar14;
    uVar14 = ((int)uVar29 < (int)uVar37) * uVar37 | ((int)uVar29 >= (int)uVar37) * uVar29;
    uVar29 = ((int)uVar30 < (int)uVar38) * uVar38 | ((int)uVar30 >= (int)uVar38) * uVar30;
    uVar30 = ((int)uVar31 < (int)uVar39) * uVar39 | ((int)uVar31 >= (int)uVar39) * uVar31;
    uVar31 = ((int)uVar32 < (int)uVar40) * uVar40 | ((int)uVar32 >= (int)uVar40) * uVar32;
    uVar14 = ((int)uVar14 < (int)uVar30) * uVar30 | ((int)uVar14 >= (int)uVar30) * uVar14;
    uVar29 = ((int)uVar29 < (int)uVar31) * uVar31 | ((int)uVar29 >= (int)uVar31) * uVar29;
    local_938 = ((int)uVar14 < (int)uVar29) * uVar29 | ((int)uVar14 >= (int)uVar29) * uVar14;
    iVar23 = iVar19;
  }
  lVar16 = (longlong)iVar23;
  if (lVar16 < (int)uVar1) {
    puVar21 = (uint *)(lVar16 * 0x90 + *(longlong *)(this + 0x48));
    lVar16 = (int)uVar1 - lVar16;
    do {
      uVar1 = *puVar21;
      if ((int)*puVar21 <= (int)local_938) {
        uVar1 = local_938;
      }
      local_938 = uVar1;
      uVar1 = puVar21[1];
      if ((int)puVar21[1] <= (int)local_930) {
        uVar1 = local_930;
      }
      local_930 = uVar1;
      puVar21 = puVar21 + 0x24;
      lVar16 = lVar16 + -1;
    } while (lVar16 != 0);
  }
  if (*(longlong *)(this + 0x80) != 0) {
    pSVar8 = SMABasAtiGlobalSingleton<SMABasCamCacheManager>::Instance();
    lVar16 = *(longlong *)(pSVar8 + 0x50);
    lVar18 = *(longlong *)(pSVar8 + 0x20);
    fprintf(*(FILE **)(this + 0x80)," %-48s = %15.6f MB\n","memory allowance for global eigenmodes",
            0x4000000000000000);
    dVar28 = (double)(lVar16 - lVar18);
    if (lVar16 - lVar18 < 0) {
      dVar28 = dVar28 + 1.8446744073709552e+19;
    }
    fprintf(*(FILE **)(this + 0x80)," %-48s = %15.6f MB\n","memory available from purgeUp",
            dVar28 * 0.0009765625 * 0.0009765625);
    fflush(*(FILE **)(this + 0x80));
  }
  sprintf(local_868,"%s_admGModes",*(undefined8 *)(this + 0x68));
  local_898 = mem_OperatorNewThrow(0xa8);
  local_8a0 = (pme_2DBlockedDenseArray *)0x0;
  if (local_898 != (pme_2DBlockedDenseArray *)0x0) {
    local_8a0 = (pme_2DBlockedDenseArray *)
                pme_2DBlockedDenseArray::pme_2DBlockedDenseArray
                          (local_898,local_868,*(uint *)(this + 0x20),*(uint *)(this + 0x24),0x400,
                           0x20,0x200000,0x39);
  }
  if (*(int *)(this + 0x24) != 0) {
    lVar16 = 0;
    iVar23 = 0;
    local_92c = 0;
    if (0 < *(int *)(this + 0x18)) {
      lVar18 = *(longlong *)(this + 0x48);
      lVar27 = 0;
      do {
        iVar19 = *(int *)(lVar27 + lVar18);
        iVar6 = NumberOfBlocks(iVar19,*(int *)(this + 0x28));
        lVar18 = *(longlong *)(this + 0x48);
        iVar15 = *(int *)(lVar27 + 0x20 + lVar18);
        if (0 < iVar15) {
          auVar3._8_8_ = 0;
          auVar3._0_8_ = (longlong)iVar15;
          _Var9 = SUB168(ZEXT816(4) * auVar3,0);
          if (SUB168(ZEXT816(4) * auVar3,8) != 0) {
            _Var9 = 0xffffffffffffffff;
          }
          pvVar10 = mem_OperatorNewThrowBuiltin(_Var9);
          *(void **)(lVar27 + 0x40 + *(longlong *)(this + 0x48)) = pvVar10;
          lVar18 = *(longlong *)(this + 0x48);
        }
        iVar15 = *(int *)(lVar27 + 0x1c + lVar18);
        iVar20 = *(int *)(this + 0x18);
        if (iVar15 < iVar20) {
          lVar26 = 0;
          do {
            iVar20 = *(int *)(*(longlong *)(this + 0x48) + 4 + (longlong)iVar15 * 0x90);
            iVar7 = NumberOfBlocks(iVar20,*(int *)(this + 0x28));
            *(int *)(lVar26 + *(longlong *)(lVar27 + 0x40 + *(longlong *)(this + 0x48))) = iVar23;
            iVar23 = iVar23 + iVar7 * iVar6;
            lVar16 = lVar16 + iVar20 * iVar19;
            lVar18 = *(longlong *)(this + 0x48);
            iVar15 = *(int *)(lVar18 + 0x1c + (longlong)iVar15 * 0x90);
            lVar26 = lVar26 + 4;
            iVar20 = *(int *)(this + 0x18);
          } while (iVar15 < iVar20);
        }
        local_92c = local_92c + 1;
        lVar27 = lVar27 + 0x90;
      } while (local_92c < iVar20);
    }
    if (*(FILE **)(this + 0x80) != (FILE *)0x0) {
      fprintf(*(FILE **)(this + 0x80)," %-48s = %15.6f MB\n",
              "memory required for keeping T_A in-core",
              (double)(lVar16 * 8) * 0.0009765625 * 0.0009765625);
      fflush(*(FILE **)(this + 0x80));
    }
    this_00 = pme_CreateTransBlockManager
                        (*(char **)(this + 0x68),*(int *)(this + 8),*(int *)(this + 0x28),iVar23,
                         0x200000);
    if (*(FILE **)(this + 0x80) != (FILE *)0x0) {
      lVar16 = (longlong)(int)(*(int *)(this + 0x24) * local_938) << 3;
      dVar28 = (double)lVar16;
      if (lVar16 < 0) {
        dVar28 = dVar28 + 1.8446744073709552e+19;
      }
      fprintf(*(FILE **)(this + 0x80)," %-48s = %15.6f MB\n","memory for temporary work space",
              dVar28 * 0.0009765625 * 0.0009765625);
      fprintf(*(FILE **)(this + 0x80)," %-48s = %15d \n","maximum substructure dofs  ",
              (ulonglong)local_938);
      fprintf(*(FILE **)(this + 0x80)," %-48s = %15d \n","maximum substructure modes ",
              (ulonglong)local_930);
      fprintf(*(FILE **)(this + 0x80)," %-48s = %15d \n","2DBDA::RowBlockSize      ",0x400);
      fprintf(*(FILE **)(this + 0x80)," %-48s = %15d \n","2DBDA::ColBlockSize      ",0x20);
      fflush(*(FILE **)(this + 0x80));
    }
    iVar23 = NumberOfBlocks(*(int *)(this + 0x24),0x20);
    local_8d0 = SizeOfLastBlock(*(int *)(this + 0x24),0x20);
    ppVar11 = admC_GetTemporary((longlong)*(int *)(this + 0x18),0x22);
    iVar19 = 0;
    pbVar17 = (bool *)ppVar11;
    if (0 < *(int *)(this + 0x18)) {
      do {
        *pbVar17 = false;
        iVar19 = iVar19 + 1;
        pbVar17 = pbVar17 + 1;
      } while (iVar19 < *(int *)(this + 0x18));
    }
    local_8a8 = (_iobuf *)0x0;
    local_898 = ppVar11;
    pcVar12 = getenv("ABA_PAMS_TRANSREMOVALLIST");
    if (pcVar12 != (char *)0x0) {
      sprintf(local_468,"%s_taRemoved",*(undefined8 *)(this + 0x70));
      local_8a8 = SMABasFileOps::Fopen(local_468,"w");
    }
    _Dst = admC_GetTemporary((longlong)(int)(*(int *)(this + 0x24) * local_938) << 3,0x22);
    iVar19 = *(int *)(this + 0x18) + -1;
    if (-1 < iVar19) {
      lVar18 = (longlong)iVar19;
      lVar16 = lVar18 * 0x90;
      local_8b0 = lVar18 * 4;
      local_8b8 = (bool *)(ppVar11 + lVar18);
      do {
        lVar18 = *(longlong *)(this + 0x48);
        iVar15 = *(int *)(lVar16 + lVar18);
        iVar6 = *(int *)(lVar16 + 4 + lVar18);
        iVar20 = *(int *)(lVar16 + 0x14 + lVar18);
        iVar7 = *(int *)(lVar16 + 0x24 + lVar18);
        if (iVar7 == 0) {
          *local_8b8 = true;
        }
        if (iVar15 != 0) {
          local_880 = lVar16;
          memset(_Dst,0,(longlong)(*(int *)(this + 0x24) * iVar15) << 3);
          if (iVar6 != 0) {
            omi_Timer::Reset(local_908);
            omi_Timer::Start(local_908);
            MultiplyBmTransByBmPhiA
                      (this,_Dst,iVar15,*(int *)(this + 0x24),iVar6,local_890,
                       *(int *)(lVar16 + 0x30 + *(longlong *)(this + 0x48)),
                       *(pme_DmpBlockManager **)(this + 0x58),
                       *(int *)(*(longlong *)(this + 0x40) + local_8b0),*(int *)(this + 0x28),0,
                       iVar7 == 0);
            omi_Timer::Stop(local_908);
            dVar28 = omi_Timer::GetElapsedTime(local_908);
            pme_Phase5Timer::ComputeModeGTime(*(pme_Phase5Timer **)(this + 0x88),dVar28);
          }
          lVar18 = *(longlong *)(this + 0x48);
          local_8d4 = *(int *)(lVar16 + 8 + lVar18);
          iVar6 = *(int *)(lVar16 + 0x34 + lVar18);
          iVar22 = *(int *)(lVar16 + 0x20 + lVar18);
          local_8c0 = (int *)0x0;
          local_8c8 = (int *)0x0;
          local_8d8 = iVar22;
          if (iVar22 != 0) {
            auVar4._8_8_ = 0;
            auVar4._0_8_ = (longlong)local_8d4;
            _Var9 = SUB168(ZEXT816(4) * auVar4,0);
            if (SUB168(ZEXT816(4) * auVar4,8) != 0) {
              _Var9 = 0xffffffffffffffff;
            }
            piVar13 = mem_OperatorNewThrowBuiltin(_Var9);
            auVar5._8_8_ = 0;
            auVar5._0_8_ = (longlong)(iVar22 + 1);
            _Var9 = SUB168(ZEXT816(4) * auVar5,0);
            if (SUB168(ZEXT816(4) * auVar5,8) != 0) {
              _Var9 = 0xffffffffffffffff;
            }
            local_8c0 = piVar13;
            local_8c8 = mem_OperatorNewThrowBuiltin(_Var9);
            pme_CreateMapSubstrFrontDofToParentLocalDof
                      (iVar19,*(pme_SymbolicFactor **)(this + 0x30),
                       *(pme_SubstructureTransData **)(this + 0x48),*(int *)(this + 0x18),piVar13,
                       local_8c8,*(_iobuf **)(this + 0x80));
            lVar18 = *(longlong *)(this + 0x48);
          }
          uVar24 = 0;
          iVar22 = *(int *)(lVar16 + 0x1c + lVar18);
          uVar25 = uVar24;
          if (iVar22 < *(int *)(this + 0x18)) {
            do {
              lVar27 = (longlong)iVar22;
              iVar2 = *(int *)(lVar18 + 4 + lVar27 * 0x90);
              if (iVar2 != 0) {
                omi_Timer::Reset(local_908);
                omi_Timer::Start(local_908);
                ComputeTransCouplingij
                          (this,iVar19,iVar22,(int)uVar25,local_8c0,local_8c8,local_888,local_890,
                           this_00,*(int *)(this + 0x28),0);
                omi_Timer::Stop(local_908);
                dVar28 = omi_Timer::GetElapsedTime(local_908);
                pme_AmsTimer::AmsModalProjectionTime(*(pme_AmsTimer **)(this + 0x88),dVar28);
                omi_Timer::Reset(local_908);
                omi_Timer::Start(local_908);
                MultiplyBmTransByBmPhiA
                          (this,_Dst,iVar15,*(int *)(this + 0x24),iVar2,this_00,
                           *(int *)(*(longlong *)(lVar16 + 0x40 + *(longlong *)(this + 0x48)) +
                                   uVar24),*(pme_DmpBlockManager **)(this + 0x58),
                           *(int *)(*(longlong *)(this + 0x40) + lVar27 * 4),*(int *)(this + 0x28),0
                           ,iVar7 == 0);
                omi_Timer::Stop(local_908);
                dVar28 = omi_Timer::GetElapsedTime(local_908);
                pme_Phase5Timer::ComputeModeGTime(*(pme_Phase5Timer **)(this + 0x88),dVar28);
                lVar18 = *(longlong *)(this + 0x48);
              }
              iVar22 = *(int *)(lVar18 + 0x1c + lVar27 * 0x90);
              uVar24 = uVar24 + 4;
              uVar25 = (ulonglong)((int)uVar25 + 1);
            } while (iVar22 < *(int *)(this + 0x18));
          }
          if (local_8d8 != 0) {
            mem_Free(local_8c8);
            mem_Free(local_8c0);
          }
          omi_Timer::Reset(local_908);
          omi_Timer::Start(local_908);
          pme_DeleteSubstrPsiBlocks
                    (local_888,iVar6,local_8d4,*(int *)(lVar16 + 0xc + *(longlong *)(this + 0x48)),
                     *(int *)(lVar16 + 0x10 + *(longlong *)(this + 0x48)),*(int **)(this + 0x38),
                     *(int *)(this + 0x28),0);
          omi_Timer::Stop(local_908);
          dVar28 = omi_Timer::GetElapsedTime(local_908);
          pme_Phase5Timer::DeletePsiTime(*(pme_Phase5Timer **)(this + 0x88),dVar28);
          omi_Timer::Reset(local_908);
          omi_Timer::Start(local_908);
          SetUsedSizeTransForParentSubstrs
                    (this,iVar19,(bool *)local_898,this_00,*(int *)(this + 0x28),0,local_8a8);
          omi_Timer::Stop(local_908);
          dVar28 = omi_Timer::GetElapsedTime(local_908);
          pme_Phase5Timer::DeleteTransTime(*(pme_Phase5Timer **)(this + 0x88),dVar28);
          iVar6 = 0;
          if (0 < iVar23) {
            iVar7 = 0;
            do {
              omi_Timer::Reset(local_908);
              omi_Timer::Start(local_908);
              (**(code **)(*(longlong *)local_8a0 + 0x18))
                        (local_8a0,iVar20,iVar20 + -1 + iVar15,iVar7);
              omi_Timer::Stop(local_908);
              dVar28 = omi_Timer::GetElapsedTime(local_908);
              pme_Phase5Timer::WriteModeGTime(*(pme_Phase5Timer **)(this + 0x88),dVar28);
              iVar6 = iVar6 + 1;
              iVar7 = iVar7 + 0x20;
              lVar16 = local_880;
            } while (iVar6 < iVar23);
          }
        }
        iVar19 = iVar19 + -1;
        local_8b8 = local_8b8 + -1;
        local_8b0 = local_8b0 + -4;
        lVar16 = lVar16 + -0x90;
        ppVar11 = local_898;
        local_880 = lVar16;
      } while (-1 < iVar19);
    }
    admC_ReturnTemporary(_Dst,0x22);
    admC_ReturnTemporary(ppVar11,0x22);
    if (this_00 != (pme_DmpBlockManager *)0x0) {
      pme_DmpBlockManager::~pme_DmpBlockManager(this_00);
      mem_Free(this_00);
    }
    if (local_8a8 != (FILE *)0x0) {
      fclose(local_8a8);
    }
  }
  return local_8a0;
}

