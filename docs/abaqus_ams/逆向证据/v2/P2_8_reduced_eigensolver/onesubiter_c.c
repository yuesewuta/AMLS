
/* private: int __cdecl pme_SmpReducedEigenSolver::OneSubspaceIteration(int,double) __ptr64 */

int __thiscall
pme_SmpReducedEigenSolver::OneSubspaceIteration
          (pme_SmpReducedEigenSolver *this,int param_1,double param_2)

{
  uint uVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  int iVar20;
  __uint64 _Var21;
  void *pvVar22;
  ulonglong uVar23;
  ulonglong *puVar24;
  uint *puVar25;
  FILE *pFVar26;
  pme_DmpBlockManager *ppVar27;
  void *_Dst;
  longlong lVar28;
  void *pvVar29;
  double *pdVar30;
  longlong lVar31;
  char *pcVar32;
  double *pdVar33;
  int iVar34;
  uint uVar35;
  int iVar36;
  uint *puVar37;
  ulonglong uVar38;
  longlong lVar39;
  double *pdVar40;
  double *pdVar41;
  longlong lVar42;
  longlong lVar43;
  int iVar44;
  ulonglong uVar45;
  longlong lVar46;
  longlong lVar47;
  uint uVar48;
  longlong *plVar49;
  longlong lVar50;
  uint uVar51;
  int iVar52;
  longlong lVar53;
  int iVar54;
  bool bVar55;
  double dVar56;
  code *in_stack_fffffffffffffe88;
  undefined8 uVar57;
  undefined4 uVar58;
  int local_168;
  int local_164;
  uint local_160;
  uint local_15c;
  uint local_154;
  int local_150;
  int local_14c;
  uint local_148;
  int local_144;
  int local_13c;
  int local_138;
  int local_120;
  int local_10c;
  longlong local_108;
  longlong local_f0;
  longlong local_e8;
  longlong local_e0;
  longlong local_d8;
  
                    /* 0x124f50  1991  ?OneSubspaceIteration@pme_SmpReducedEigenSolver@@AEAAHHN@Z */
  uVar1 = *(uint *)(this + 0x310);
  auVar2._8_8_ = 0;
  auVar2._0_8_ = (longlong)*(int *)(this + 0x2cc);
  _Var21 = SUB168(ZEXT816(4) * auVar2,0);
  if (SUB168(ZEXT816(4) * auVar2,8) != 0) {
    _Var21 = 0xffffffffffffffff;
  }
  pvVar22 = mem_OperatorNewThrowBuiltin(_Var21);
  *(void **)(this + 0x358) = pvVar22;
  uVar45 = (ulonglong)*(int *)(this + 0x2cc);
  auVar3._8_8_ = 0;
  auVar3._0_8_ = uVar45;
  uVar23 = SUB168(ZEXT816(0x18) * auVar3,0);
  if (SUB168(ZEXT816(0x18) * auVar3,8) != 0) {
    uVar23 = 0xffffffffffffffff;
  }
  _Var21 = uVar23 + 8;
  if (0xfffffffffffffff7 < uVar23) {
    _Var21 = 0xffffffffffffffff;
  }
  puVar24 = mem_OperatorNewThrow(_Var21);
  if (puVar24 == (ulonglong *)0x0) {
    puVar24 = (ulonglong *)0x0;
  }
  else {
    *puVar24 = uVar45;
    puVar24 = puVar24 + 1;
    in_stack_fffffffffffffe88 = pme_V1SparseColumnBlockData::~pme_V1SparseColumnBlockData;
    _eh_vector_constructor_iterator_
              (puVar24,0x18,uVar45,pme_V1SparseColumnBlockData::pme_V1SparseColumnBlockData,
               pme_V1SparseColumnBlockData::~pme_V1SparseColumnBlockData);
  }
  *(ulonglong **)(this + 0x368) = puVar24;
  iVar54 = 0;
  local_168 = 0;
  if (0 < *(int *)(this + 0x2cc)) {
    lVar50 = 0;
    lVar53 = 0;
    lVar39 = 0;
    local_e0 = 0;
    do {
      *(int *)(local_e0 + *(longlong *)(this + 0x358)) = iVar54;
      iVar34 = 0;
      iVar52 = *(int *)(*(longlong *)(this + 0x2e0) + 0x28 + lVar39);
      iVar44 = 0;
      if (*(char *)(*(longlong *)(this + 0x2e0) + 0x24 + lVar39) == '\0') {
        iVar20 = 0;
        if (0 < iVar52) {
          do {
            dVar56 = pme_EigenvalueList::GetEigenvalue
                               (*(pme_EigenvalueList **)(lVar53 + *(longlong *)(this + 0x328)),
                                iVar44);
            if (dVar56 <= *(double *)(this + 0x2a8)) {
              iVar34 = iVar34 + 1;
            }
            iVar44 = iVar44 + 1;
            iVar20 = iVar34;
          } while (iVar44 < iVar52);
        }
      }
      else {
        iVar20 = iVar34;
        if (0 < iVar52) {
          do {
            dVar56 = pme_EigenvalueList::GetEigenvalue
                               (*(pme_EigenvalueList **)(lVar53 + *(longlong *)(this + 0x328)),
                                iVar44);
            if (dVar56 <= *(double *)(this + 0x2a0)) {
              iVar34 = iVar34 + 1;
            }
            iVar44 = iVar44 + 1;
            iVar20 = iVar34;
          } while (iVar44 < iVar52);
        }
      }
      *(int *)(*(longlong *)(this + 0x368) + lVar50) = iVar20;
      iVar54 = iVar54 + iVar20;
      local_168 = local_168 + 1;
      local_e0 = local_e0 + 4;
      lVar39 = lVar39 + 0x30;
      lVar53 = lVar53 + 8;
      lVar50 = lVar50 + 0x18;
    } while (local_168 < *(int *)(this + 0x2cc));
  }
  *(int *)(this + 0x350) = iVar54;
  pFVar26 = *(FILE **)(this + 0x378);
  if (pFVar26 != (FILE *)0x0) {
    uVar23 = 0;
    uVar45 = 0;
    if (0 < *(int *)(this + 0x2cc)) {
      lVar39 = 0;
      lVar50 = 0;
      do {
        iVar54 = 0;
        if (0 < *(int *)(*(longlong *)(this + 0x2e0) + 0x28 + lVar39)) {
          do {
            dVar56 = pme_EigenvalueList::GetEigenvalue
                               (*(pme_EigenvalueList **)(lVar50 + *(longlong *)(this + 0x328)),
                                iVar54);
            if (dVar56 < *(double *)(this + 0x2b8)) {
              fprintf(*(FILE **)(this + 0x378)," LowFrequencyModes Detected In Superstr %d\n",uVar45
                     );
              dVar56 = pme_EigenvalueList::GetEigenvalue
                                 (*(pme_EigenvalueList **)(lVar50 + *(longlong *)(this + 0x328)),
                                  iVar54);
              fprintf(*(FILE **)(this + 0x378)," - eigenvalue %15.8e\n",dVar56);
              uVar23 = (ulonglong)((int)uVar23 + 1);
            }
            iVar54 = iVar54 + 1;
          } while (iVar54 < *(int *)(*(longlong *)(this + 0x2e0) + 0x28 + lVar39));
        }
        uVar51 = (int)uVar45 + 1;
        uVar45 = (ulonglong)uVar51;
        lVar50 = lVar50 + 8;
        lVar39 = lVar39 + 0x30;
      } while ((int)uVar51 < *(int *)(this + 0x2cc));
      pFVar26 = *(FILE **)(this + 0x378);
    }
    if ((int)uVar23 != 0) {
      fprintf(pFVar26,"* ====================================== *\n");
      fprintf(*(FILE **)(this + 0x378),"* WARNING: numLowFrequencyModes = %5d\n",uVar23);
      fprintf(*(FILE **)(this + 0x378),"* ====================================== *\n");
      pFVar26 = *(FILE **)(this + 0x378);
    }
    fprintf(pFVar26," Total number of v1 columns = %d\n",(ulonglong)*(uint *)(this + 0x350));
    fflush(*(FILE **)(this + 0x378));
  }
  iVar52 = 0;
  iVar54 = *(int *)(this + 0x2cc);
  if (0 < iVar54) {
    lVar39 = *(longlong *)(this + 0x2e0);
    lVar50 = 0;
    lVar53 = 0;
    do {
      iVar34 = 0;
      uVar51 = *(uint *)(lVar39 + 0x1c + lVar50);
      uVar23 = (ulonglong)uVar51;
      iVar54 = 0;
      if (0 < (int)uVar51) {
        pcVar32 = *(char **)(*(longlong *)(this + 0x340) + 0x10 + lVar53);
        do {
          iVar54 = iVar34 + 1;
          if (*pcVar32 == '\0') {
            iVar54 = iVar34;
          }
          iVar34 = iVar54;
          pcVar32 = pcVar32 + 1;
          uVar23 = uVar23 - 1;
          iVar54 = iVar34;
        } while (uVar23 != 0);
      }
      iVar54 = (iVar54 - *(int *)(lVar39 + 0x20 + lVar50)) + 1 + iVar52;
      *(int *)(lVar53 + 4 + *(longlong *)(this + 0x368)) = iVar54;
      auVar4._8_8_ = 0;
      auVar4._0_8_ = (longlong)iVar54;
      _Var21 = SUB168(ZEXT816(4) * auVar4,0);
      if (SUB168(ZEXT816(4) * auVar4,8) != 0) {
        _Var21 = 0xffffffffffffffff;
      }
      pvVar22 = mem_OperatorNewThrowBuiltin(_Var21);
      *(void **)(lVar53 + 8 + *(longlong *)(this + 0x368)) = pvVar22;
      auVar5._8_8_ = 0;
      auVar5._0_8_ = (longlong)iVar54;
      _Var21 = SUB168(ZEXT816(4) * auVar5,0);
      if (SUB168(ZEXT816(4) * auVar5,8) != 0) {
        _Var21 = 0xffffffffffffffff;
      }
      pvVar22 = mem_OperatorNewThrowBuiltin(_Var21);
      *(void **)(lVar53 + 0x10 + *(longlong *)(this + 0x368)) = pvVar22;
      lVar39 = *(longlong *)(this + 0x2e0);
      iVar54 = *(int *)(lVar39 + 0x20 + lVar50);
      lVar46 = 0;
      iVar34 = (iVar52 - iVar54) + 1;
      if (0 < iVar34) {
        do {
          *(int *)(*(longlong *)(lVar53 + 8 + *(longlong *)(this + 0x368)) + lVar46 * 4) = iVar54;
          iVar54 = iVar54 + 1;
          lVar46 = lVar46 + 1;
        } while (lVar46 < iVar34);
        lVar39 = *(longlong *)(this + 0x2e0);
      }
      iVar54 = *(int *)(lVar39 + 0x14 + lVar50);
      iVar44 = 0;
      lVar46 = 0;
      if (0 < *(int *)(lVar39 + 0x1c + lVar50)) {
        lVar47 = (longlong)iVar34 * 4;
        do {
          if (*(char *)(lVar46 + *(longlong *)(*(longlong *)(this + 0x340) + 0x10 + lVar53)) != '\0'
             ) {
            *(int *)(lVar47 + *(longlong *)(lVar53 + 8 + *(longlong *)(this + 0x368))) = iVar54;
            lVar47 = lVar47 + 4;
          }
          lVar39 = *(longlong *)(this + 0x2e0);
          iVar54 = *(int *)(lVar39 + 0x14 + (longlong)iVar54 * 0x30);
          iVar44 = iVar44 + 1;
          lVar46 = lVar46 + 1;
        } while (iVar44 < *(int *)(lVar39 + 0x1c + lVar50));
      }
      iVar52 = iVar52 + 1;
      lVar53 = lVar53 + 0x18;
      lVar50 = lVar50 + 0x30;
      iVar54 = *(int *)(this + 0x2cc);
    } while (iVar52 < iVar54);
  }
  auVar6._8_8_ = 0;
  auVar6._0_8_ = (longlong)iVar54;
  _Var21 = SUB168(ZEXT816(4) * auVar6,0);
  if (SUB168(ZEXT816(4) * auVar6,8) != 0) {
    _Var21 = 0xffffffffffffffff;
  }
  puVar25 = mem_OperatorNewThrowBuiltin(_Var21);
  local_164 = 0;
  iVar52 = 0;
  _Var21 = 0;
  local_168 = 0;
  iVar54 = *(int *)(this + 0x2cc);
  if (0 < iVar54) {
    lVar39 = 0;
    puVar37 = puVar25;
    do {
      iVar54 = *(int *)(lVar39 + *(longlong *)(this + 0x368));
      iVar34 = NumberOfBlocks(iVar54,uVar1);
      iVar44 = 0;
      lVar53 = 0;
      lVar50 = (longlong)*(int *)(lVar39 + 4 + *(longlong *)(this + 0x368));
      if (0 < lVar50) {
        do {
          *(int *)(*(longlong *)(lVar39 + 0x10 + *(longlong *)(this + 0x368)) + lVar53 * 4) = iVar52
          ;
          iVar20 = *(int *)(*(longlong *)(this + 0x2e0) + 0x28 +
                           (longlong)
                           *(int *)(*(longlong *)(lVar39 + 8 + *(longlong *)(this + 0x368)) +
                                   lVar53 * 4) * 0x30);
          iVar15 = NumberOfBlocks(iVar20,uVar1);
          iVar44 = iVar44 + iVar15;
          _Var21 = _Var21 + (longlong)(iVar20 * iVar54);
          iVar52 = iVar52 + iVar15 * iVar34;
          lVar53 = lVar53 + 1;
        } while (lVar53 < lVar50);
      }
      *puVar37 = iVar44 * iVar34;
      local_164 = local_164 + iVar44 * iVar34;
      local_168 = local_168 + 1;
      lVar39 = lVar39 + 0x18;
      puVar37 = puVar37 + 1;
      iVar54 = *(int *)(this + 0x2cc);
    } while (local_168 < iVar54);
  }
  pFVar26 = *(FILE **)(this + 0x378);
  if ((pFVar26 != (FILE *)0x0) && (2 < *(int *)(this + 0x370))) {
    uVar51 = 0;
    if (0 < iVar54) {
      lVar39 = 0;
      lVar50 = 0;
      do {
        fprintf(*(FILE **)(this + 0x378)," v1ColumnBlockData[%d].numColumns   = %d\n",
                (ulonglong)uVar51,(ulonglong)*(uint *)(lVar39 + *(longlong *)(this + 0x368)));
        fprintf(*(FILE **)(this + 0x378)," v1ColumnBlockOffsets[%d]           = %d\n",
                (ulonglong)uVar51,(ulonglong)*(uint *)(*(longlong *)(this + 0x358) + lVar50));
        fprintf(*(FILE **)(this + 0x378)," v1ColumnBlockData[%d].numRowBlocks = %d\n",
                (ulonglong)uVar51,(ulonglong)*(uint *)(lVar39 + 4 + *(longlong *)(this + 0x368)));
        uVar23 = 0;
        if (0 < *(int *)(lVar39 + 4 + *(longlong *)(this + 0x368))) {
          lVar53 = 0;
          do {
            uVar57 = CONCAT44((int)((ulonglong)in_stack_fffffffffffffe88 >> 0x20),
                              *(undefined4 *)
                               (*(longlong *)(lVar39 + 8 + *(longlong *)(this + 0x368)) + lVar53));
            fprintf(*(FILE **)(this + 0x378)," v1ColumnBlockData[%d].RowBlockSuperstrIds[%d] = %d\n"
                    ,(ulonglong)uVar51,uVar23,uVar57);
            in_stack_fffffffffffffe88 =
                 (code *)CONCAT44((int)((ulonglong)uVar57 >> 0x20),
                                  *(undefined4 *)
                                   (*(longlong *)(lVar39 + 0x10 + *(longlong *)(this + 0x368)) +
                                   lVar53));
            fprintf(*(FILE **)(this + 0x378)," v1ColumnBlockData[%d].RowBlockOffsets[%d]     = %d\n"
                    ,(ulonglong)uVar51,uVar23,in_stack_fffffffffffffe88);
            uVar35 = (int)uVar23 + 1;
            uVar23 = (ulonglong)uVar35;
            lVar53 = lVar53 + 4;
          } while ((int)uVar35 < *(int *)(lVar39 + 4 + *(longlong *)(this + 0x368)));
        }
        uVar51 = uVar51 + 1;
        lVar50 = lVar50 + 4;
        lVar39 = lVar39 + 0x18;
        iVar54 = *(int *)(this + 0x2cc);
      } while ((int)uVar51 < iVar54);
      pFVar26 = *(FILE **)(this + 0x378);
    }
    uVar23 = 0;
    puVar37 = puVar25;
    if (0 < iVar54) {
      do {
        fprintf(*(FILE **)(this + 0x378)," numV1Blocks[%d] = %d\n",uVar23,(ulonglong)*puVar37);
        uVar51 = (int)uVar23 + 1;
        uVar23 = (ulonglong)uVar51;
        puVar37 = puVar37 + 1;
      } while ((int)uVar51 < *(int *)(this + 0x2cc));
      pFVar26 = *(FILE **)(this + 0x378);
    }
    fflush(pFVar26);
    iVar54 = *(int *)(this + 0x2cc);
    pFVar26 = *(FILE **)(this + 0x378);
  }
  if ((pFVar26 != (FILE *)0x0) && (1 < *(int *)(this + 0x370))) {
    uVar51 = 0;
    if (0 < iVar54) {
      lVar39 = 0;
      do {
        fprintf(*(FILE **)(this + 0x378)," v1ColumnBlockData[%d].numColumns = %d\n",
                (ulonglong)uVar51,(ulonglong)*(uint *)(lVar39 + *(longlong *)(this + 0x368)));
        uVar51 = uVar51 + 1;
        lVar39 = lVar39 + 0x18;
      } while ((int)uVar51 < *(int *)(this + 0x2cc));
      pFVar26 = *(FILE **)(this + 0x378);
    }
    fflush(pFVar26);
  }
  ppVar27 = CreateV1BlockManager(this,local_164,_Var21);
  *(pme_DmpBlockManager **)(this + 0x360) = ppVar27;
  local_160 = 0;
  if (0 < *(int *)(this + 0x2cc)) {
    local_e0 = 0;
    do {
      if ((*(FILE **)(this + 0x378) != (FILE *)0x0) && (1 < *(int *)(this + 0x370))) {
        fprintf(*(FILE **)(this + 0x378)," Forming V1 Column Block: Superstr %d\n",
                (ulonglong)local_160);
        fflush(*(FILE **)(this + 0x378));
      }
      iVar54 = *(int *)(*(longlong *)(this + 0x368) + local_e0 * 0x18);
      uVar23 = (ulonglong)iVar54;
      if (iVar54 != 0) {
        iVar52 = NumberOfBlocks(iVar54,uVar1);
        uVar35 = SizeOfLastBlock(iVar54,uVar1);
        uVar51 = puVar25[local_e0];
        auVar7._8_8_ = 0;
        auVar7._0_8_ = (longlong)(int)uVar51;
        _Var21 = SUB168(ZEXT816(8) * auVar7,0);
        if (SUB168(ZEXT816(8) * auVar7,8) != 0) {
          _Var21 = 0xffffffffffffffff;
        }
        pvVar22 = mem_OperatorNewThrowBuiltin(_Var21);
        auVar8._8_8_ = 0;
        auVar8._0_8_ = uVar23;
        _Var21 = SUB168(ZEXT816(8) * auVar8,0);
        if (SUB168(ZEXT816(8) * auVar8,8) != 0) {
          _Var21 = 0xffffffffffffffff;
        }
        _Dst = mem_OperatorNewThrowBuiltin(_Var21);
        memset(_Dst,0,uVar23 * 8);
        local_15c = 0;
        uVar38 = 0;
        local_154 = 0;
        local_d8 = 0;
        lVar39 = local_e0 * 0x30;
        local_148 = *(uint *)(*(longlong *)(this + 0x2e0) + 0x20 + lVar39);
        uVar45 = (ulonglong)(int)local_148;
        if ((int)local_148 < (int)local_160) {
          lVar50 = uVar45 * 8;
          lVar46 = uVar45 * 0x18;
          lVar53 = uVar45 * 0x30;
          do {
            uVar19 = (uint)uVar45;
            iVar54 = *(int *)(*(longlong *)(this + 0x2e0) + 0x28 + lVar53);
            if (iVar54 != 0) {
              uVar16 = NumberOfBlocks(iVar54,uVar1);
              uVar17 = SizeOfLastBlock(iVar54,uVar1);
              iVar54 = *(int *)(*(longlong *)(this + 0x2e0) + 0x28 + lVar39);
              iVar34 = NumberOfBlocks(iVar54,uVar1);
              uVar18 = SizeOfLastBlock(iVar54,uVar1);
              uVar58 = (undefined4)((ulonglong)in_stack_fffffffffffffe88 >> 0x20);
              iVar54 = *(int *)(*(longlong *)(this + 0x2e0) + 0x18 + lVar53) -
                       *(int *)(*(longlong *)(this + 0x2e0) + 0x18 + lVar39);
              if (iVar54 + -1 < 0) {
                if (*(FILE **)(this + 0x378) == (FILE *)0x0) goto LAB_180126b68;
                fprintf(*(FILE **)(this + 0x378),"***ERROR: M_D coupling Id is negative (%d).\n");
                fprintf(*(FILE **)(this + 0x378),
                        "          Please check the first descendant of superstr %d.\n",
                        (ulonglong)local_160);
LAB_180126b56:
                pFVar26 = *(FILE **)(this + 0x378);
                goto LAB_180126b5d;
              }
              iVar44 = *(int *)(*(longlong *)(*(longlong *)(this + 0x340) + 8 + lVar46) + -4 +
                               (longlong)iVar54 * 4);
              if (*(char *)((longlong)iVar54 + -1 +
                           *(longlong *)(*(longlong *)(this + 0x340) + 0x10 + lVar46)) == '\0') {
                if ((*(FILE **)(this + 0x378) != (FILE *)0x0) && (*(int *)(this + 0x370) != 0)) {
                  fprintf(*(FILE **)(this + 0x378),
                          "***WARNING: No Mass Coupling between superstrs %d and %d\n",
                          uVar45 & 0xffffffff,(ulonglong)local_160);
                  fprintf(*(FILE **)(this + 0x378),
                          "            Please double-check superstructure tree.\n");
                  fflush(*(FILE **)(this + 0x378));
                }
                local_15c = local_15c + uVar16 * iVar52;
              }
              else {
                if (uVar19 != *(uint *)(*(longlong *)
                                         (*(longlong *)(this + 0x368) + 8 + local_e0 * 0x18) +
                                       local_d8 * 4)) {
                  if (*(FILE **)(this + 0x378) != (FILE *)0x0) {
                    fprintf(*(FILE **)(this + 0x378),
                            "***ERROR: v1ColumnBlockData.rowBlockSuperstrId is not matched.\n");
                    fprintf(*(FILE **)(this + 0x378),
                            "          ichild = %d, rowBlockSuperstrIds[%d] = %d\n",
                            uVar45 & 0xffffffff,(ulonglong)local_154,
                            CONCAT44(uVar58,*(undefined4 *)
                                             (*(longlong *)
                                               (*(longlong *)(this + 0x368) + 8 +
                                               (longlong)(int)local_160 * 0x18) +
                                             (longlong)(int)local_154 * 4)));
                    goto LAB_180126b56;
                  }
                  goto LAB_180126b68;
                }
                local_120 = 0;
                local_150 = 0;
                if (0 < iVar52) {
                  uVar38 = (ulonglong)(int)local_15c;
                  uVar45 = uVar38;
                  do {
                    uVar19 = uVar35;
                    if (local_150 != iVar52 + -1) {
                      uVar19 = uVar1;
                    }
                    uVar14 = uVar18;
                    if (local_150 != iVar34 + -1) {
                      uVar14 = uVar1;
                    }
                    local_164 = 0;
                    local_10c = 0;
                    if (0 < (int)uVar16) {
                      plVar49 = (longlong *)((longlong)pvVar22 + uVar45 * 8);
                      local_15c = (int)uVar38 + uVar16;
                      uVar45 = uVar45 + uVar16;
                      do {
                        uVar38 = (ulonglong)uVar19;
                        uVar12 = uVar17;
                        if (local_10c != uVar16 - 1) {
                          uVar12 = uVar1;
                        }
                        pdVar30 = pme_DmpBlockManager::AccessConstBlock
                                            (*(pme_DmpBlockManager **)(this + 0x348),
                                             iVar44 + local_10c,param_1,uVar12 * uVar14);
                        auVar9._8_8_ = 0;
                        auVar9._0_8_ = (longlong)(int)(uVar12 * uVar19);
                        _Var21 = SUB168(ZEXT816(8) * auVar9,0);
                        if (SUB168(ZEXT816(8) * auVar9,8) != 0) {
                          _Var21 = 0xffffffffffffffff;
                        }
                        pvVar29 = mem_OperatorNewThrowBuiltin(_Var21);
                        *plVar49 = (longlong)pvVar29;
                        memset(pvVar29,0,(longlong)(int)(uVar12 * uVar19) * 8);
                        if (0 < (int)uVar19) {
                          pdVar41 = (double *)((longlong)_Dst + (longlong)local_120 * 8);
                          lVar47 = 0;
                          lVar43 = (longlong)(int)uVar12;
                          do {
                            lVar31 = lVar47;
                            lVar42 = lVar43;
                            iVar54 = local_164;
                            if (lVar43 < 1) {
                              lVar28 = *plVar49;
                            }
                            else {
                              do {
                                dVar56 = pme_EigenvalueList::GetEigenvalue
                                                   (*(pme_EigenvalueList **)
                                                     (lVar50 + *(longlong *)(this + 0x328)),iVar54);
                                if (*(double *)(this + 0x2b8) <= dVar56) {
                                  dVar56 = param_2 / dVar56;
                                }
                                else {
                                  dVar56 = 0.0;
                                }
                                lVar28 = *plVar49;
                                *(double *)(lVar28 + lVar31) =
                                     dVar56 * *(double *)(lVar31 + (longlong)pdVar30);
                                lVar42 = lVar42 + -1;
                                lVar31 = lVar31 + 8;
                                iVar54 = iVar54 + 1;
                              } while (lVar42 != 0);
                            }
                            dVar56 = MaximumAbsoluteValueInArray((double *)(lVar47 + lVar28),uVar12)
                            ;
                            if (*pdVar41 <= dVar56 && dVar56 != *pdVar41) {
                              *pdVar41 = dVar56;
                            }
                            lVar47 = lVar47 + lVar43 * 8;
                            pdVar41 = pdVar41 + 1;
                            uVar38 = uVar38 - 1;
                          } while (uVar38 != 0);
                        }
                        pme_DmpBlockManager::ReleaseBlock
                                  (*(pme_DmpBlockManager **)(this + 0x348),iVar44 + local_10c,
                                   param_1);
                        plVar49 = plVar49 + 1;
                        local_164 = local_164 + uVar12;
                        local_10c = local_10c + 1;
                      } while (local_10c < (int)uVar16);
                      uVar38 = (ulonglong)local_15c;
                    }
                    local_120 = local_120 + uVar19;
                    local_150 = local_150 + 1;
                    iVar44 = iVar44 + uVar16;
                    uVar19 = local_148;
                  } while (local_150 < iVar52);
                }
              }
            }
            local_148 = uVar19 + 1;
            uVar45 = (ulonglong)local_148;
            lVar53 = lVar53 + 0x30;
            lVar46 = lVar46 + 0x18;
            lVar50 = lVar50 + 8;
            local_154 = local_154 + 1;
            local_d8 = local_d8 + 1;
          } while ((int)local_148 < (int)local_160);
          uVar38 = (ulonglong)local_154;
        }
        iVar54 = *(int *)(*(longlong *)(this + 0x2e0) + 0x28 + lVar39);
        uVar19 = local_15c;
        if (iVar54 < 1) {
          if ((*(FILE **)(this + 0x378) != (FILE *)0x0) && (*(int *)(this + 0x370) != 0)) {
            fprintf(*(FILE **)(this + 0x378),"***WARNING: Diagnonal block of V1 is empty.\n");
            fflush(*(FILE **)(this + 0x378));
          }
LAB_180126091:
          local_154 = local_154 + 1;
          lVar50 = *(longlong *)(this + 0x2e0);
          uVar16 = *(uint *)(lVar50 + 0x14 + lVar39);
          local_144 = 0;
          local_108 = 0;
          if (0 < *(int *)(lVar50 + 0x1c + lVar39)) {
            lVar53 = (longlong)(int)uVar19;
            local_e8 = local_d8 * 4 + 4;
            local_f0 = lVar53;
            do {
              lVar46 = (longlong)(int)uVar16 * 0x30;
              iVar54 = *(int *)(lVar50 + 0x28 + lVar46);
              iVar44 = NumberOfBlocks(iVar54,uVar1);
              uVar19 = SizeOfLastBlock(iVar54,uVar1);
              uVar58 = (undefined4)((ulonglong)in_stack_fffffffffffffe88 >> 0x20);
              iVar34 = *(int *)(*(longlong *)(*(longlong *)(this + 0x340) + 8 + local_e0 * 0x18) +
                               local_108 * 4);
              if ((*(char *)(local_108 +
                            *(longlong *)(*(longlong *)(this + 0x340) + 0x10 + local_e0 * 0x18)) ==
                   '\0') || (iVar54 == 0)) {
                if ((*(FILE **)(this + 0x378) != (FILE *)0x0) && (*(int *)(this + 0x370) != 0)) {
                  fprintf(*(FILE **)(this + 0x378),
                          "***WARNING: No Mass Coupling between Superstrs %d and %d\n",
                          (ulonglong)local_160,(ulonglong)uVar16);
                  fflush(*(FILE **)(this + 0x378));
                }
              }
              else {
                if (uVar16 != *(uint *)(local_e8 +
                                       *(longlong *)
                                        (*(longlong *)(this + 0x368) + 8 + local_e0 * 0x18))) {
                  if (*(FILE **)(this + 0x378) == (FILE *)0x0) goto LAB_180126b68;
                  fprintf(*(FILE **)(this + 0x378),
                          "***ERROR: v1ColumnBlockData.rowBlockSuperstrId is not matched.\n");
                  fprintf(*(FILE **)(this + 0x378),
                          "          currentParent = %d, rowBlockSuperstrIds[%d] = %d\n",
                          (ulonglong)uVar16,(ulonglong)local_154,
                          CONCAT44(uVar58,*(undefined4 *)
                                           (*(longlong *)
                                             (*(longlong *)(this + 0x368) + 8 +
                                             (longlong)(int)local_160 * 0x18) +
                                           (longlong)(int)local_154 * 4)));
                  pFVar26 = *(FILE **)(this + 0x378);
                  goto LAB_180126b5d;
                }
                iVar54 = *(int *)(*(longlong *)(this + 0x2e0) + 0x28 + lVar39);
                iVar20 = NumberOfBlocks(iVar54,uVar1);
                uVar17 = SizeOfLastBlock(iVar54,uVar1);
                iVar54 = *(int *)(*(longlong *)(this + 0x2e0) + 0x28 + lVar46);
                iVar15 = NumberOfBlocks(iVar54,uVar1);
                uVar18 = SizeOfLastBlock(iVar54,uVar1);
                local_13c = 0;
                local_138 = 0;
                if (0 < iVar52) {
                  do {
                    uVar14 = uVar35;
                    if (local_138 != iVar52 + -1) {
                      uVar14 = uVar1;
                    }
                    uVar12 = uVar17;
                    if (local_138 != iVar20 + -1) {
                      uVar12 = uVar1;
                    }
                    local_164 = 0;
                    local_14c = 0;
                    if (0 < iVar44) {
                      iVar54 = iVar34 + local_138;
                      local_15c = local_15c + iVar44;
                      do {
                        uVar13 = uVar19;
                        if (local_14c != iVar44 + -1) {
                          uVar13 = uVar1;
                        }
                        uVar48 = uVar18;
                        if (local_14c != iVar15 + -1) {
                          uVar48 = uVar1;
                        }
                        pdVar30 = pme_DmpBlockManager::AccessConstBlock
                                            (*(pme_DmpBlockManager **)(this + 0x348),iVar54,param_1,
                                             uVar48 * uVar12);
                        auVar11._8_8_ = 0;
                        auVar11._0_8_ = (longlong)(int)(uVar13 * uVar14);
                        _Var21 = SUB168(ZEXT816(8) * auVar11,0);
                        if (SUB168(ZEXT816(8) * auVar11,8) != 0) {
                          _Var21 = 0xffffffffffffffff;
                        }
                        pvVar29 = mem_OperatorNewThrowBuiltin(_Var21);
                        *(void **)((longlong)pvVar22 + lVar53 * 8) = pvVar29;
                        memset(pvVar29,0,(longlong)(int)(uVar13 * uVar14) * 8);
                        if (0 < (int)uVar14) {
                          pdVar41 = (double *)((longlong)_Dst + (longlong)local_13c * 8);
                          lVar50 = 0;
                          uVar45 = (ulonglong)uVar14;
                          do {
                            iVar36 = 0;
                            if ((int)uVar13 < 1) {
                              lVar47 = *(longlong *)((longlong)pvVar22 + lVar53 * 8);
                            }
                            else {
                              pdVar40 = pdVar30;
                              lVar43 = lVar50;
                              do {
                                dVar56 = pme_EigenvalueList::GetEigenvalue
                                                   (*(pme_EigenvalueList **)
                                                     (*(longlong *)(this + 0x328) +
                                                     (longlong)(int)uVar16 * 8),local_164 + iVar36);
                                if (*(double *)(this + 0x2b8) <= dVar56) {
                                  dVar56 = param_2 / dVar56;
                                }
                                else {
                                  dVar56 = 0.0;
                                }
                                lVar47 = *(longlong *)((longlong)pvVar22 + local_f0 * 8);
                                *(double *)(lVar43 + lVar47) = dVar56 * *pdVar40;
                                iVar36 = iVar36 + 1;
                                pdVar40 = pdVar40 + (int)uVar12;
                                lVar43 = lVar43 + 8;
                                lVar53 = local_f0;
                              } while (iVar36 < (int)uVar13);
                            }
                            dVar56 = MaximumAbsoluteValueInArray((double *)(lVar50 + lVar47),uVar13)
                            ;
                            if (*pdVar41 <= dVar56 && dVar56 != *pdVar41) {
                              *pdVar41 = dVar56;
                            }
                            pdVar30 = pdVar30 + 1;
                            lVar50 = lVar50 + (longlong)(int)uVar13 * 8;
                            pdVar41 = pdVar41 + 1;
                            uVar45 = uVar45 - 1;
                          } while (uVar45 != 0);
                        }
                        pme_DmpBlockManager::ReleaseBlock
                                  (*(pme_DmpBlockManager **)(this + 0x348),iVar54,param_1);
                        lVar53 = lVar53 + 1;
                        local_164 = local_164 + uVar13;
                        local_14c = local_14c + 1;
                        iVar54 = iVar54 + iVar20;
                        local_f0 = lVar53;
                      } while (local_14c < iVar44);
                    }
                    local_13c = local_13c + uVar14;
                    local_138 = local_138 + 1;
                  } while (local_138 < iVar52);
                }
                local_154 = local_154 + 1;
                local_e8 = local_e8 + 4;
              }
              lVar50 = *(longlong *)(this + 0x2e0);
              uVar16 = *(uint *)(lVar50 + 0x14 + lVar46);
              local_144 = local_144 + 1;
              local_108 = local_108 + 1;
            } while (local_144 < *(int *)(lVar50 + 0x1c + lVar39));
          }
          if ((local_15c == uVar51) &&
             (local_154 == *(uint *)(*(longlong *)(this + 0x368) + 4 + local_e0 * 0x18))) {
            iVar54 = 0;
            lVar39 = 0;
            if (3 < (longlong)uVar23) {
              pdVar30 = (double *)((longlong)_Dst + 0x10);
              lVar50 = (uVar23 - 4 >> 2) + 1;
              lVar39 = lVar50 * 4;
              do {
                iVar34 = iVar54 + 1;
                if (2.22e-16 < pdVar30[-2]) {
                  iVar34 = iVar54;
                }
                iVar54 = iVar34 + 1;
                if (2.22e-16 < pdVar30[-1]) {
                  iVar54 = iVar34;
                }
                iVar34 = iVar54 + 1;
                if (2.22e-16 < *pdVar30) {
                  iVar34 = iVar54;
                }
                iVar54 = iVar34 + 1;
                if (2.22e-16 < pdVar30[1]) {
                  iVar54 = iVar34;
                }
                pdVar30 = pdVar30 + 4;
                lVar50 = lVar50 + -1;
              } while (lVar50 != 0);
            }
            for (; lVar39 < (longlong)uVar23; lVar39 = lVar39 + 1) {
              iVar34 = iVar54 + 1;
              if (2.22e-16 < *(double *)((longlong)_Dst + lVar39 * 8)) {
                iVar34 = iVar54;
              }
              iVar54 = iVar34;
            }
            pFVar26 = *(FILE **)(this + 0x378);
            if (iVar54 != 0) {
              if (pFVar26 != (FILE *)0x0) {
                fprintf(pFVar26,"***ERROR: %5d NULL VECTOR(S) ARE DETECTED IN V1\n");
                fflush(*(FILE **)(this + 0x378));
              }
              mem_Free(pvVar22);
              goto LAB_180126b72;
            }
            if ((pFVar26 != (FILE *)0x0) && (1 < *(int *)(this + 0x370))) {
              fprintf(pFVar26," scaling of V1 Column Block for superstr %d\n",(ulonglong)local_160);
              fflush(*(FILE **)(this + 0x378));
            }
            lVar50 = 0;
            local_108 = 0;
            lVar39 = (longlong)*(int *)(*(longlong *)(this + 0x368) + 4 + local_e0 * 0x18);
            if (0 < lVar39) {
              do {
                iVar54 = *(int *)(*(longlong *)
                                   (*(longlong *)(this + 0x368) + 0x10 + local_e0 * 0x18) +
                                 local_108 * 4);
                iVar34 = *(int *)(*(longlong *)(this + 0x2e0) + 0x28 +
                                 (longlong)
                                 *(int *)(*(longlong *)
                                           (*(longlong *)(this + 0x368) + 8 + local_e0 * 0x18) +
                                         local_108 * 4) * 0x30);
                if (iVar34 != 0) {
                  iVar44 = NumberOfBlocks(iVar34,uVar1);
                  uVar51 = SizeOfLastBlock(iVar34,uVar1);
                  local_138 = 0;
                  local_13c = 0;
                  if (0 < iVar52) {
                    do {
                      uVar19 = uVar1;
                      if (local_13c == iVar52 + -1) {
                        uVar19 = uVar35;
                      }
                      iVar34 = 0;
                      if (0 < iVar44) {
                        do {
                          uVar23 = (ulonglong)uVar19;
                          uVar16 = uVar1;
                          if (iVar34 == iVar44 + -1) {
                            uVar16 = uVar51;
                          }
                          in_stack_fffffffffffffe88 =
                               (code *)((ulonglong)in_stack_fffffffffffffe88 & 0xffffffffffffff00);
                          pdVar30 = pme_DmpBlockManager::AccessBlock
                                              (*(pme_DmpBlockManager **)(this + 0x360),
                                               iVar54 + iVar34,uVar16 * uVar19,param_1,false,0);
                          if (0 < (int)uVar19) {
                            lVar53 = *(longlong *)((longlong)pvVar22 + lVar50 * 8);
                            lVar46 = (longlong)(int)uVar16;
                            pdVar40 = (double *)((longlong)_Dst + (longlong)local_138 * 8);
                            lVar47 = 3;
                            pdVar41 = pdVar30 + 1;
                            do {
                              lVar43 = 0;
                              if (3 < lVar46) {
                                pdVar33 = pdVar41;
                                do {
                                  dVar56 = *pdVar40;
                                  bVar55 = dVar56 == 0.0;
                                  if (!bVar55) {
                                    pdVar33[-1] = *(double *)
                                                   ((lVar53 - (longlong)pdVar30) + -8 +
                                                   (longlong)pdVar33) / dVar56;
                                    dVar56 = *pdVar40;
                                    bVar55 = dVar56 == 0.0;
                                  }
                                  if ((NAN(dVar56)) || (!bVar55)) {
                                    *pdVar33 = *(double *)
                                                ((lVar53 - (longlong)pdVar30) + (longlong)pdVar33) /
                                               dVar56;
                                    dVar56 = *pdVar40;
                                  }
                                  if (dVar56 != 0.0) {
                                    pdVar30[lVar47 + lVar43 + -1] =
                                         *(double *)(lVar53 + -8 + (lVar47 + lVar43) * 8) / dVar56;
                                    if (*pdVar40 != 0.0) {
                                      pdVar30[lVar47 + lVar43] =
                                           *(double *)(lVar53 + (lVar47 + lVar43) * 8) / *pdVar40;
                                    }
                                  }
                                  lVar43 = lVar43 + 4;
                                  pdVar33 = pdVar33 + 4;
                                } while (lVar43 < lVar46 + -3);
                              }
                              if (lVar43 < lVar46) {
                                lVar31 = (lVar47 + lVar43) * 8 + -0x18;
                                lVar43 = lVar46 - lVar43;
                                do {
                                  if (*pdVar40 != 0.0) {
                                    *(double *)((longlong)pdVar30 + lVar31) =
                                         *(double *)(lVar53 + lVar31) / *pdVar40;
                                  }
                                  lVar31 = lVar31 + 8;
                                  lVar43 = lVar43 + -1;
                                } while (lVar43 != 0);
                              }
                              lVar47 = lVar47 + lVar46;
                              pdVar41 = pdVar41 + lVar46;
                              pdVar40 = pdVar40 + 1;
                              uVar23 = uVar23 - 1;
                            } while (uVar23 != 0);
                          }
                          pme_DmpBlockManager::ReleaseBlock
                                    (*(pme_DmpBlockManager **)(this + 0x360),iVar54 + iVar34,param_1
                                    );
                          mem_Free(*(undefined8 *)((longlong)pvVar22 + lVar50 * 8));
                          lVar50 = lVar50 + 1;
                          iVar34 = iVar34 + 1;
                        } while (iVar34 < iVar44);
                      }
                      local_138 = local_138 + uVar19;
                      local_13c = local_13c + 1;
                      iVar54 = iVar54 + iVar44;
                    } while (local_13c < iVar52);
                  }
                }
                local_108 = local_108 + 1;
              } while (local_108 < lVar39);
            }
            mem_Free(pvVar22);
            mem_Free(_Dst);
            goto LAB_180126a6e;
          }
          if (*(FILE **)(this + 0x378) != (FILE *)0x0) {
            fprintf(*(FILE **)(this + 0x378),
                    "***ERROR: The number of buffers or row blocks in V1 is not matched.\n");
            fprintf(*(FILE **)(this + 0x378),"          v1BufferId   = %d, numV1Buffers = %d\n",
                    (ulonglong)local_15c,(ulonglong)uVar51);
            fprintf(*(FILE **)(this + 0x378),"          v1CouplingId = %d, numRowBlocks = %d\n",
                    (ulonglong)local_154,
                    (ulonglong)
                    *(uint *)(*(longlong *)(this + 0x368) + 4 + (longlong)(int)local_160 * 0x18));
            pFVar26 = *(FILE **)(this + 0x378);
LAB_180126b5d:
            fflush(pFVar26);
          }
        }
        else {
          uVar16 = NumberOfBlocks(iVar54,uVar1);
          uVar17 = SizeOfLastBlock(iVar54,uVar1);
          uVar58 = (undefined4)((ulonglong)in_stack_fffffffffffffe88 >> 0x20);
          if (local_160 ==
              *(uint *)(*(longlong *)(*(longlong *)(this + 0x368) + 8 + local_e0 * 0x18) +
                       local_d8 * 4)) {
            iVar54 = 0;
            local_150 = 0;
            if (0 < iVar52) {
              lVar50 = (longlong)(int)local_15c;
              do {
                uVar18 = uVar35;
                if (local_150 != iVar52 + -1) {
                  uVar18 = uVar1;
                }
                local_164 = 0;
                local_148 = 0;
                if (0 < (int)uVar16) {
                  plVar49 = (longlong *)((longlong)pvVar22 + lVar50 * 8);
                  local_15c = uVar19 + uVar16;
                  lVar50 = lVar50 + (ulonglong)uVar16;
                  do {
                    uVar19 = uVar17;
                    if (local_148 != uVar16 - 1) {
                      uVar19 = uVar1;
                    }
                    auVar10._8_8_ = 0;
                    auVar10._0_8_ = (longlong)(int)(uVar19 * uVar18);
                    _Var21 = SUB168(ZEXT816(8) * auVar10,0);
                    if (SUB168(ZEXT816(8) * auVar10,8) != 0) {
                      _Var21 = 0xffffffffffffffff;
                    }
                    pvVar29 = mem_OperatorNewThrowBuiltin(_Var21);
                    *plVar49 = (longlong)pvVar29;
                    memset(pvVar29,0,(longlong)(int)(uVar19 * uVar18) * 8);
                    iVar34 = 0;
                    if (0 < (int)uVar18) {
                      pdVar30 = (double *)((longlong)_Dst + (longlong)iVar54 * 8);
                      local_e8 = 0;
                      lVar53 = (longlong)(int)uVar19;
                      do {
                        lVar46 = lVar53;
                        lVar47 = local_e8;
                        iVar44 = local_164;
                        if (0 < lVar53) {
                          do {
                            if (iVar44 == iVar34 + iVar54) {
                              dVar56 = pme_EigenvalueList::GetEigenvalue
                                                 (*(pme_EigenvalueList **)
                                                   (*(longlong *)(this + 0x328) + local_e0 * 8),
                                                  iVar44);
                              if (dVar56 == 0.0) {
                                dVar56 = 1.0;
                              }
                              else {
                                dVar56 = param_2 / dVar56;
                              }
                              *(double *)(lVar47 + *plVar49) = dVar56;
                            }
                            lVar46 = lVar46 + -1;
                            lVar47 = lVar47 + 8;
                            iVar44 = iVar44 + 1;
                          } while (lVar46 != 0);
                        }
                        dVar56 = MaximumAbsoluteValueInArray((double *)(*plVar49 + local_e8),uVar19)
                        ;
                        if (*pdVar30 <= dVar56 && dVar56 != *pdVar30) {
                          *pdVar30 = dVar56;
                        }
                        iVar34 = iVar34 + 1;
                        local_e8 = local_e8 + lVar53 * 8;
                        pdVar30 = pdVar30 + 1;
                      } while (iVar34 < (int)uVar18);
                    }
                    plVar49 = plVar49 + 1;
                    local_164 = local_164 + uVar19;
                    local_148 = local_148 + 1;
                    uVar19 = local_15c;
                  } while ((int)local_148 < (int)uVar16);
                }
                iVar54 = iVar54 + uVar18;
                local_150 = local_150 + 1;
              } while (local_150 < iVar52);
            }
            goto LAB_180126091;
          }
          if (*(FILE **)(this + 0x378) != (FILE *)0x0) {
            fprintf(*(FILE **)(this + 0x378),
                    "***ERROR: v1ColumnBlockData.rowBlockSuperstrId is not matched.\n");
            fprintf(*(FILE **)(this + 0x378),
                    "          isprstr = %d, rowBlockSuperstrIds[%d] = %d\n",(ulonglong)local_160,
                    uVar38,CONCAT44(uVar58,*(undefined4 *)
                                            (*(longlong *)
                                              (*(longlong *)(this + 0x368) + 8 +
                                              (longlong)(int)local_160 * 0x18) +
                                            (longlong)(int)uVar38 * 4)));
            fflush(*(FILE **)(this + 0x378));
          }
        }
LAB_180126b68:
        mem_Free(pvVar22);
LAB_180126b72:
        mem_Free(_Dst);
        mem_Free(puVar25);
        return -3;
      }
LAB_180126a6e:
      local_160 = local_160 + 1;
      local_e0 = local_e0 + 1;
    } while ((int)local_160 < *(int *)(this + 0x2cc));
  }
  mem_Free(puVar25);
  return 0;
}

