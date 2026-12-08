
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: void __cdecl SMAEqsPmeSmpBlockData::CreateReductionBlockManagers(void) __ptr64 */

void __thiscall SMAEqsPmeSmpBlockData::CreateReductionBlockManagers(SMAEqsPmeSmpBlockData *this)

{
  int iVar1;
  FILE *pFVar2;
  longlong lVar3;
  SMAEqsPmeRhsOperators *this_00;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  int *piVar9;
  pme_DmpBlockManager *ppVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  int *piVar13;
  void *_Dst;
  int iVar14;
  int iVar15;
  longlong lVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  int iVar20;
  int iVar21;
  ulonglong uVar22;
  uint uVar23;
  ulonglong uVar24;
  longlong lVar25;
  bool bVar26;
  undefined1 auStackY_578 [32];
  longlong local_498;
  int local_48c [3];
  omi_Timer local_480 [56];
  char local_448 [1024];
  ulonglong local_48;
  
                    /* 0x70f50  1153  ?CreateReductionBlockManagers@SMAEqsPmeSmpBlockData@@QEAAXXZ
                        */
  local_48c[1] = -2;
  local_48c[2] = -1;
  local_48 = DAT_1801d78a8 ^ (ulonglong)auStackY_578;
  pcVar8 = getenv("ABA_PAMS_REDUCTIONBLOCKMANAGER_OUTOFCORE");
  bVar26 = pcVar8 == (char *)0x0;
  pFVar2 = *(FILE **)(*(longlong *)(this + 0x210) + 0x848);
  if (pFVar2 != (FILE *)0x0) {
    pcVar8 = "FALSE";
    if (bVar26) {
      pcVar8 = "TRUE";
    }
    fprintf(pFVar2," ***LocalPkgIncore for BMs = %s\n",pcVar8);
    fflush(pFVar2);
  }
  omi_Timer::omi_Timer(local_480);
  omi_Timer::Reset(local_480);
  if (*(int *)(*(longlong *)(this + 0x210) + 0x840) != 0) {
    iVar15 = *(int *)((longlong)*(int *)(this + 0x218) * 0xa8 + -0x74 + *(longlong *)(this + 0x228))
    ;
    iVar1 = *(int *)(this + 0x21c);
    iVar4 = (iVar1 + -1 + iVar15) / iVar1;
    iVar5 = ((iVar4 + 1) * iVar4) / 2;
    local_48c[0] = iVar5;
    piVar9 = SMABasCamPool::Alloc(*(SMABasCamPool **)(this + 0x238),(longlong)iVar5 << 2);
    uVar18 = 0;
    if (0 < iVar4) {
      lVar16 = 0;
      do {
        iVar21 = (int)uVar18;
        iVar6 = iVar15 - (iVar4 + -1) * iVar1;
        if (iVar21 < iVar4 + -1) {
          iVar6 = *(int *)(this + 0x21c);
        }
        if (0 < iVar21) {
          do {
            piVar9[lVar16] = iVar6 * *(int *)(this + 0x21c);
            lVar16 = lVar16 + 1;
            uVar18 = uVar18 - 1;
          } while (uVar18 != 0);
        }
        piVar9[lVar16] = ((iVar6 + 1) * iVar6) / 2;
        lVar16 = lVar16 + 1;
        uVar18 = (ulonglong)(iVar21 + 1U);
      } while ((int)(iVar21 + 1U) < iVar4);
    }
    sprintf(local_448,"%s_factorLastK",*(longlong *)(this + 0x210) + 0x430);
    ppVar10 = mem_OperatorNewThrow(0x1b0);
    uVar12 = 0;
    uVar11 = uVar12;
    if (ppVar10 != (pme_DmpBlockManager *)0x0) {
      uVar11 = pme_DmpBlockManager::pme_DmpBlockManager
                         (ppVar10,(_iobuf *)0x0,local_448,(dmpC_CommManager *)0x0,0,0,iVar5,piVar9,
                          (int *)0x0,*(int *)(this + 0x220),0x32,0x32,0x1f,
                          *(__int64 *)(*(longlong *)(this + 0x240) + 8),0,0,bVar26,true,false,true,
                          false,true,true,true,false,false,false,0);
    }
    *(undefined8 *)(this + 0x68) = uVar11;
    sprintf(local_448,"%s_factorLastM",*(longlong *)(this + 0x210) + 0x430);
    ppVar10 = mem_OperatorNewThrow(0x1b0);
    uVar11 = uVar12;
    if (ppVar10 != (pme_DmpBlockManager *)0x0) {
      uVar11 = pme_DmpBlockManager::pme_DmpBlockManager
                         (ppVar10,(_iobuf *)0x0,local_448,(dmpC_CommManager *)0x0,0,0,iVar5,piVar9,
                          (int *)0x0,*(int *)(this + 0x220),0x32,0x32,0x1f,
                          *(__int64 *)(*(longlong *)(this + 0x240) + 8),0,0,bVar26,true,false,true,
                          false,true,true,true,false,false,false,0);
    }
    *(undefined8 *)(this + 0x70) = uVar11;
    SMABasCamPool::Free(*(SMABasCamPool **)(this + 0x238),piVar9);
    piVar9 = ComputeDampFactorLastBlockSize(this,local_48c,1);
    sprintf(local_448,"%s_factorLastSD",*(longlong *)(this + 0x210) + 0x430);
    ppVar10 = mem_OperatorNewThrow(0x1b0);
    uVar11 = uVar12;
    if (ppVar10 != (pme_DmpBlockManager *)0x0) {
      uVar11 = pme_DmpBlockManager::pme_DmpBlockManager
                         (ppVar10,(_iobuf *)0x0,local_448,(dmpC_CommManager *)0x0,0,0,local_48c[0],
                          piVar9,(int *)0x0,*(int *)(this + 0x220),0x32,0x32,0x1f,
                          *(__int64 *)(*(longlong *)(this + 0x240) + 8),0,0,bVar26,true,false,true,
                          false,true,true,true,false,false,false,0);
    }
    *(undefined8 *)(this + 0x78) = uVar11;
    SMABasCamPool::Free(*(SMABasCamPool **)(this + 0x238),piVar9);
    piVar9 = ComputeDampFactorLastBlockSize(this,local_48c,2);
    sprintf(local_448,"%s_factorLastVD",*(longlong *)(this + 0x210) + 0x430);
    ppVar10 = mem_OperatorNewThrow(0x1b0);
    if (ppVar10 != (pme_DmpBlockManager *)0x0) {
      uVar12 = pme_DmpBlockManager::pme_DmpBlockManager
                         (ppVar10,(_iobuf *)0x0,local_448,(dmpC_CommManager *)0x0,0,0,local_48c[0],
                          piVar9,(int *)0x0,*(int *)(this + 0x220),0x32,0x32,0x1f,
                          *(__int64 *)(*(longlong *)(this + 0x240) + 8),0,0,bVar26,true,false,true,
                          false,true,true,true,false,false,false,0);
    }
    *(undefined8 *)(this + 0x80) = uVar12;
    SMABasCamPool::Free(*(SMABasCamPool **)(this + 0x238),piVar9);
    iVar15 = *(int *)((longlong)*(int *)(this + 0x218) * 0xa8 + -0x6c + *(longlong *)(this + 0x228))
    ;
    iVar1 = *(int *)(this + 0x21c);
    iVar5 = (iVar1 + -1 + iVar15) / iVar1;
    iVar4 = *(int *)((longlong)*(int *)(this + 0x218) * 0xa8 + -0x74 + *(longlong *)(this + 0x228));
    iVar6 = (iVar1 + -1 + iVar4) / iVar1;
    local_48c[0] = iVar6 * iVar5;
    piVar9 = SMABasCamPool::Alloc(*(SMABasCamPool **)(this + 0x238),(longlong)local_48c[0] << 2);
    iVar21 = 0;
    if (0 < iVar6) {
      lVar16 = 0;
      do {
        iVar20 = iVar4 - (iVar6 + -1) * iVar1;
        if (iVar21 < iVar6 + -1) {
          iVar20 = *(int *)(this + 0x21c);
        }
        iVar14 = 0;
        if (0 < iVar5) {
          do {
            iVar7 = iVar15 - (iVar5 + -1) * iVar1;
            if (iVar14 < iVar5 + -1) {
              iVar7 = *(int *)(this + 0x21c);
            }
            piVar9[lVar16] = iVar7 * iVar20;
            lVar16 = lVar16 + 1;
            iVar14 = iVar14 + 1;
          } while (iVar14 < iVar5);
        }
        iVar21 = iVar21 + 1;
      } while (iVar21 < iVar6);
    }
    sprintf(local_448,"%s_rhsFctLast",*(longlong *)(this + 0x210) + 0x430);
    ppVar10 = mem_OperatorNewThrow(0x1b0);
    uVar12 = 0;
    uVar11 = uVar12;
    if (ppVar10 != (pme_DmpBlockManager *)0x0) {
      uVar11 = pme_DmpBlockManager::pme_DmpBlockManager
                         (ppVar10,(_iobuf *)0x0,local_448,(dmpC_CommManager *)0x0,0,0,local_48c[0],
                          piVar9,(int *)0x0,*(int *)(this + 0x220),0x32,0x32,0x1f,
                          *(__int64 *)(*(longlong *)(this + 0x240) + 0xb0),0,0,bVar26,true,false,
                          true,false,true,true,true,false,false,false,0);
    }
    *(undefined8 *)(this + 400) = uVar11;
    sprintf(local_448,"%s_redLastM",*(longlong *)(this + 0x210) + 0x430);
    ppVar10 = mem_OperatorNewThrow(0x1b0);
    uVar11 = uVar12;
    if (ppVar10 != (pme_DmpBlockManager *)0x0) {
      uVar11 = pme_DmpBlockManager::pme_DmpBlockManager
                         (ppVar10,(_iobuf *)0x0,local_448,(dmpC_CommManager *)0x0,0,0,
                          **(int **)(this + 0x200),(int *)0x0,(int *)0x0,*(int *)(this + 0x220),0x32
                          ,0x32,0x1f,*(__int64 *)(*(longlong *)(this + 0x240) + 0x80),0,0,bVar26,
                          true,false,true,false,true,true,true,false,false,false,0);
    }
    *(undefined8 *)(this + 0x138) = uVar11;
    sprintf(local_448,"%s_redLastSD",*(longlong *)(this + 0x210) + 0x430);
    ppVar10 = mem_OperatorNewThrow(0x1b0);
    uVar11 = uVar12;
    if (ppVar10 != (pme_DmpBlockManager *)0x0) {
      uVar11 = pme_DmpBlockManager::pme_DmpBlockManager
                         (ppVar10,(_iobuf *)0x0,local_448,(dmpC_CommManager *)0x0,0,0,
                          *(int *)(*(longlong *)(this + 0x200) + 4),(int *)0x0,(int *)0x0,
                          *(int *)(this + 0x220),0x3a,0x3a,0x1f,
                          *(__int64 *)(*(longlong *)(this + 0x240) + 0x80),0,0,bVar26,true,false,
                          true,false,true,true,true,false,false,false,0);
    }
    *(undefined8 *)(this + 0x140) = uVar11;
    sprintf(local_448,"%s_redLastVD",*(longlong *)(this + 0x210) + 0x430);
    ppVar10 = mem_OperatorNewThrow(0x1b0);
    uVar11 = uVar12;
    if (ppVar10 != (pme_DmpBlockManager *)0x0) {
      uVar11 = pme_DmpBlockManager::pme_DmpBlockManager
                         (ppVar10,(_iobuf *)0x0,local_448,(dmpC_CommManager *)0x0,0,0,
                          *(int *)(*(longlong *)(this + 0x200) + 8),(int *)0x0,(int *)0x0,
                          *(int *)(this + 0x220),0x3a,0x3a,0x1f,
                          *(__int64 *)(*(longlong *)(this + 0x240) + 0x80),0,0,bVar26,true,false,
                          true,false,true,true,true,false,false,false,0);
    }
    *(undefined8 *)(this + 0x148) = uVar11;
    if (*(int *)(*(longlong *)(this + 0x210) + 0x840) == 2) {
      sprintf(local_448,"%s_phiLast",*(longlong *)(this + 0x210) + 0x430);
      ppVar10 = mem_OperatorNewThrow(0x1b0);
      if (ppVar10 != (pme_DmpBlockManager *)0x0) {
        uVar12 = pme_DmpBlockManager::pme_DmpBlockManager
                           (ppVar10,(_iobuf *)0x0,local_448,(dmpC_CommManager *)0x0,0,0,
                            *(int *)(*(longlong *)(this + 0x200) + 0x14),(int *)0x0,(int *)0x0,
                            *(int *)(this + 0x220),0x33,0x33,0x1f,
                            *(__int64 *)(*(longlong *)(this + 0x240) + 0x90),0,0,bVar26,true,false,
                            true,false,true,true,true,false,false,false,0);
      }
      *(undefined8 *)(this + 0xb8) = uVar12;
    }
  }
  uVar18 = 0;
  piVar9 = SMABasCamPool::Alloc
                     (*(SMABasCamPool **)(this + 0x238),(longlong)**(int **)(this + 0x1f8) << 2);
  lVar16 = *(longlong *)(this + 0x210);
  iVar15 = *(int *)(this + 0x218) + -1;
  if (*(int *)(lVar16 + 0x840) != 1) {
    iVar15 = *(int *)(this + 0x218);
  }
  lVar25 = (longlong)iVar15;
  uVar22 = uVar18;
  uVar24 = uVar18;
  if (0 < iVar15) {
    do {
      iVar15 = *(int *)(*(longlong *)(this + 0x228) + 0x34 + uVar24);
      iVar1 = *(int *)(this + 0x21c);
      iVar4 = (iVar1 + -1 + iVar15) / iVar1;
      uVar19 = uVar18;
      if (0 < iVar4) {
        do {
          iVar6 = (int)uVar19;
          iVar5 = iVar15 - (iVar4 + -1) * iVar1;
          if (iVar6 < iVar4 + -1) {
            iVar5 = *(int *)(this + 0x21c);
          }
          if (0 < iVar6) {
            do {
              piVar9[uVar22] = iVar5 * *(int *)(this + 0x21c);
              uVar22 = uVar22 + 1;
              uVar19 = uVar19 - 1;
            } while (uVar19 != 0);
          }
          piVar9[uVar22] = iVar5 * iVar5;
          uVar22 = uVar22 + 1;
          uVar19 = (ulonglong)(iVar6 + 1U);
        } while ((int)(iVar6 + 1U) < iVar4);
      }
      lVar25 = lVar25 + -1;
      uVar24 = uVar24 + 0xa8;
    } while (lVar25 != 0);
    lVar16 = *(longlong *)(this + 0x210);
  }
  sprintf(local_448,"%s_stdA",lVar16 + 0x430);
  ppVar10 = mem_OperatorNewThrow(0x1b0);
  uVar22 = uVar18;
  if (ppVar10 != (pme_DmpBlockManager *)0x0) {
    uVar22 = pme_DmpBlockManager::pme_DmpBlockManager
                       (ppVar10,(_iobuf *)0x0,local_448,(dmpC_CommManager *)0x0,0,0,
                        **(int **)(this + 0x1f8),piVar9,(int *)0x0,*(int *)(this + 0x220),0x16,0x16,
                        0x1f,**(__int64 **)(this + 0x240),0,0,bVar26,true,false,true,false,true,true
                        ,true,false,false,false,0);
  }
  *(ulonglong *)(this + 8) = uVar22;
  sprintf(local_448,"%s_stdH",*(longlong *)(this + 0x210) + 0x430);
  ppVar10 = mem_OperatorNewThrow(0x1b0);
  uVar22 = uVar18;
  if (ppVar10 != (pme_DmpBlockManager *)0x0) {
    uVar22 = pme_DmpBlockManager::pme_DmpBlockManager
                       (ppVar10,(_iobuf *)0x0,local_448,(dmpC_CommManager *)0x0,0,0,
                        **(int **)(this + 0x1f8),piVar9,(int *)0x0,*(int *)(this + 0x220),0x16,0x16,
                        0x1f,**(__int64 **)(this + 0x240),0,0,bVar26,true,false,true,false,true,true
                        ,true,false,false,false,0);
  }
  *(ulonglong *)(this + 0x10) = uVar22;
  SMABasCamPool::Free(*(SMABasCamPool **)(this + 0x238),piVar9);
  iVar15 = *(int *)(this + 0x218);
  piVar13 = SMABasCamPool::Alloc(*(SMABasCamPool **)(this + 0x238),(longlong)iVar15 << 2);
  uVar22 = uVar18;
  piVar9 = piVar13;
  uVar24 = uVar18;
  if (0 < *(int *)(this + 0x218)) {
    do {
      iVar1 = *(int *)(*(longlong *)(this + 0x228) + 0x34 + uVar22);
      *piVar9 = iVar1 * iVar1;
      uVar23 = (int)uVar24 + 1;
      uVar22 = uVar22 + 0xa8;
      piVar9 = piVar9 + 1;
      uVar24 = (ulonglong)uVar23;
    } while ((int)uVar23 < *(int *)(this + 0x218));
  }
  sprintf(local_448,"%s_stdQ",*(longlong *)(this + 0x210) + 0x430);
  ppVar10 = mem_OperatorNewThrow(0x1b0);
  uVar22 = uVar18;
  if (ppVar10 != (pme_DmpBlockManager *)0x0) {
    uVar22 = pme_DmpBlockManager::pme_DmpBlockManager
                       (ppVar10,(_iobuf *)0x0,local_448,(dmpC_CommManager *)0x0,0,0,iVar15,piVar13,
                        (int *)0x0,*(int *)(this + 0x220),0x16,0x16,0x1f,
                        **(__int64 **)(this + 0x240),0,0,bVar26,true,false,true,false,true,true,true
                        ,false,false,false,0);
  }
  *(ulonglong *)(this + 0x18) = uVar22;
  SMABasCamPool::Free(*(SMABasCamPool **)(this + 0x238),piVar13);
  piVar13 = SMABasCamPool::Alloc
                      (*(SMABasCamPool **)(this + 0x238),(longlong)*(int *)(this + 0x218) << 2);
  uVar22 = uVar18;
  piVar9 = piVar13;
  uVar24 = uVar18;
  if (0 < *(int *)(this + 0x218)) {
    do {
      *piVar9 = *(int *)(*(longlong *)(this + 0x228) + 0x34 + uVar22) * 3;
      uVar23 = (int)uVar24 + 1;
      uVar22 = uVar22 + 0xa8;
      piVar9 = piVar9 + 1;
      uVar24 = (ulonglong)uVar23;
    } while ((int)uVar23 < *(int *)(this + 0x218));
  }
  sprintf(local_448,"%s_stdT",*(longlong *)(this + 0x210) + 0x430);
  ppVar10 = mem_OperatorNewThrow(0x1b0);
  uVar22 = uVar18;
  if (ppVar10 != (pme_DmpBlockManager *)0x0) {
    uVar22 = pme_DmpBlockManager::pme_DmpBlockManager
                       (ppVar10,(_iobuf *)0x0,local_448,(dmpC_CommManager *)0x0,0,0,iVar15,piVar13,
                        (int *)0x0,*(int *)(this + 0x220),0x16,0x16,0x1f,
                        **(__int64 **)(this + 0x240),0,0,bVar26,true,false,true,false,true,true,true
                        ,false,false,false,0);
  }
  *(ulonglong *)(this + 0x20) = uVar22;
  SMABasCamPool::Free(*(SMABasCamPool **)(this + 0x238),piVar13);
  sprintf(local_448,"%s_stdX",*(longlong *)(this + 0x210) + 0x430);
  ppVar10 = mem_OperatorNewThrow(0x1b0);
  uVar22 = uVar18;
  if (ppVar10 != (pme_DmpBlockManager *)0x0) {
    uVar22 = pme_DmpBlockManager::pme_DmpBlockManager
                       (ppVar10,(_iobuf *)0x0,local_448,(dmpC_CommManager *)0x0,0,0,
                        *(int *)(*(longlong *)(this + 0x1f8) + 0x18),(int *)0x0,(int *)0x0,
                        *(int *)(this + 0x220),0x33,0x33,0x1f,
                        *(__int64 *)(*(longlong *)(this + 0x240) + 0x88),0,0,bVar26,true,false,true,
                        false,true,true,true,false,false,false,0);
  }
  *(ulonglong *)(this + 0x28) = uVar22;
  sprintf(local_448,"%s_stdQX",*(longlong *)(this + 0x210) + 0x430);
  ppVar10 = mem_OperatorNewThrow(0x1b0);
  uVar22 = uVar18;
  if (ppVar10 != (pme_DmpBlockManager *)0x0) {
    uVar22 = pme_DmpBlockManager::pme_DmpBlockManager
                       (ppVar10,(_iobuf *)0x0,local_448,(dmpC_CommManager *)0x0,0,0,
                        *(int *)(*(longlong *)(this + 0x1f8) + 0x18),(int *)0x0,(int *)0x0,
                        *(int *)(this + 0x220),0x33,0x33,0x1f,
                        *(__int64 *)(*(longlong *)(this + 0x240) + 0x88),0,0,bVar26,true,false,true,
                        false,true,true,true,false,false,false,0);
  }
  *(ulonglong *)(this + 0x30) = uVar22;
  piVar9 = SMABasCamPool::Alloc
                     (*(SMABasCamPool **)(this + 0x238),(longlong)**(int **)(this + 0x1f8) << 2);
  lVar16 = *(longlong *)(this + 0x210);
  iVar15 = *(int *)(this + 0x218) + -1;
  if (*(int *)(lVar16 + 0x840) != 1) {
    iVar15 = *(int *)(this + 0x218);
  }
  lVar25 = (longlong)iVar15;
  uVar22 = uVar18;
  uVar24 = uVar18;
  if (0 < iVar15) {
    do {
      iVar15 = *(int *)(uVar24 + 0x34 + *(longlong *)(this + 0x228));
      iVar1 = *(int *)(this + 0x21c);
      iVar4 = (iVar1 + -1 + iVar15) / iVar1;
      uVar19 = uVar18;
      if (0 < iVar4) {
        do {
          iVar6 = (int)uVar19;
          iVar5 = iVar15 - (iVar4 + -1) * iVar1;
          if (iVar6 < iVar4 + -1) {
            iVar5 = *(int *)(this + 0x21c);
          }
          if (0 < iVar6) {
            do {
              piVar9[uVar22] = iVar5 * *(int *)(this + 0x21c);
              uVar22 = uVar22 + 1;
              uVar19 = uVar19 - 1;
            } while (uVar19 != 0);
          }
          piVar9[uVar22] = ((iVar5 + 1) * iVar5) / 2;
          uVar22 = uVar22 + 1;
          uVar19 = (ulonglong)(iVar6 + 1U);
        } while ((int)(iVar6 + 1U) < iVar4);
      }
      lVar25 = lVar25 + -1;
      uVar24 = uVar24 + 0xa8;
    } while (lVar25 != 0);
    lVar16 = *(longlong *)(this + 0x210);
  }
  sprintf(local_448,"%s_updatedK",lVar16 + 0x430);
  ppVar10 = mem_OperatorNewThrow(0x1b0);
  uVar22 = uVar18;
  if (ppVar10 != (pme_DmpBlockManager *)0x0) {
    uVar22 = pme_DmpBlockManager::pme_DmpBlockManager
                       (ppVar10,(_iobuf *)0x0,local_448,(dmpC_CommManager *)0x0,0,0,
                        **(int **)(this + 0x1f8),piVar9,(int *)0x0,*(int *)(this + 0x220),0x16,0x16,
                        0x1f,**(__int64 **)(this + 0x240),0,0,bVar26,true,false,true,false,true,true
                        ,true,false,false,false,0);
  }
  *(ulonglong *)this = uVar22;
  sprintf(local_448,"%s_factorK",*(longlong *)(this + 0x210) + 0x430);
  ppVar10 = mem_OperatorNewThrow(0x1b0);
  uVar22 = uVar18;
  if (ppVar10 != (pme_DmpBlockManager *)0x0) {
    uVar22 = pme_DmpBlockManager::pme_DmpBlockManager
                       (ppVar10,(_iobuf *)0x0,local_448,(dmpC_CommManager *)0x0,0,0,
                        **(int **)(this + 0x1f8),piVar9,(int *)0x0,*(int *)(this + 0x220),0x16,0x16,
                        0x1f,**(__int64 **)(this + 0x240),0,0,bVar26,true,false,true,false,true,true
                        ,true,false,false,false,0);
  }
  *(ulonglong *)(this + 0x38) = uVar22;
  sprintf(local_448,"%s_factorM",*(longlong *)(this + 0x210) + 0x430);
  ppVar10 = mem_OperatorNewThrow(0x1b0);
  uVar22 = uVar18;
  if (ppVar10 != (pme_DmpBlockManager *)0x0) {
    uVar22 = pme_DmpBlockManager::pme_DmpBlockManager
                       (ppVar10,(_iobuf *)0x0,local_448,(dmpC_CommManager *)0x0,0,0,
                        **(int **)(this + 0x1f8),piVar9,(int *)0x0,*(int *)(this + 0x220),0x16,0x16,
                        0x1f,**(__int64 **)(this + 0x240),0,0,bVar26,true,false,true,false,true,true
                        ,true,false,false,false,0);
  }
  *(ulonglong *)(this + 0x50) = uVar22;
  sprintf(local_448,"%s_factorSh",*(longlong *)(this + 0x210) + 0x430);
  ppVar10 = mem_OperatorNewThrow(0x1b0);
  uVar22 = uVar18;
  if (ppVar10 != (pme_DmpBlockManager *)0x0) {
    uVar22 = pme_DmpBlockManager::pme_DmpBlockManager
                       (ppVar10,(_iobuf *)0x0,local_448,(dmpC_CommManager *)0x0,0,0,
                        **(int **)(this + 0x1f8),piVar9,(int *)0x0,*(int *)(this + 0x220),0x16,0x16,
                        0x1f,**(__int64 **)(this + 0x240),0,0,bVar26,true,false,true,false,true,true
                        ,true,false,false,false,0);
  }
  *(ulonglong *)(this + 0x40) = uVar22;
  sprintf(local_448,"%s_factorEvp",*(longlong *)(this + 0x210) + 0x430);
  ppVar10 = mem_OperatorNewThrow(0x1b0);
  uVar22 = uVar18;
  if (ppVar10 != (pme_DmpBlockManager *)0x0) {
    uVar22 = pme_DmpBlockManager::pme_DmpBlockManager
                       (ppVar10,(_iobuf *)0x0,local_448,(dmpC_CommManager *)0x0,0,0,
                        **(int **)(this + 0x1f8),piVar9,(int *)0x0,*(int *)(this + 0x220),0x16,0x16,
                        0x1f,**(__int64 **)(this + 0x240),0,0,bVar26,true,false,true,false,true,true
                        ,true,false,false,false,0);
  }
  *(ulonglong *)(this + 0x48) = uVar22;
  SMABasCamPool::Free(*(SMABasCamPool **)(this + 0x238),piVar9);
  piVar9 = ComputeDampFactorBlockSize(this,1);
  sprintf(local_448,"%s_factorSD",*(longlong *)(this + 0x210) + 0x430);
  ppVar10 = mem_OperatorNewThrow(0x1b0);
  uVar22 = uVar18;
  if (ppVar10 != (pme_DmpBlockManager *)0x0) {
    uVar22 = pme_DmpBlockManager::pme_DmpBlockManager
                       (ppVar10,(_iobuf *)0x0,local_448,(dmpC_CommManager *)0x0,0,0,
                        *(int *)(*(longlong *)(this + 0x1f8) + 4),piVar9,(int *)0x0,
                        *(int *)(this + 0x220),0x16,0x16,0x1f,**(__int64 **)(this + 0x240),0,0,
                        bVar26,true,false,true,false,true,true,true,false,false,false,0);
  }
  *(ulonglong *)(this + 0x58) = uVar22;
  SMABasCamPool::Free(*(SMABasCamPool **)(this + 0x238),piVar9);
  piVar9 = SMABasCamPool::Alloc
                     (*(SMABasCamPool **)(this + 0x238),
                      (longlong)*(int *)(*(longlong *)(this + 0x1f8) + 8) << 2);
  lVar16 = *(longlong *)(this + 0x210);
  iVar15 = *(int *)(this + 0x218) + -1;
  if (*(int *)(lVar16 + 0x840) != 1) {
    iVar15 = *(int *)(this + 0x218);
  }
  lVar25 = (longlong)iVar15;
  uVar22 = uVar18;
  uVar24 = uVar18;
  if (0 < iVar15) {
    do {
      if (*(char *)(uVar24 + 1 + *(longlong *)(this + 0x228)) != '\0') {
        iVar15 = *(int *)(uVar24 + 0x34 + *(longlong *)(this + 0x228));
        iVar1 = *(int *)(this + 0x21c);
        iVar4 = (iVar1 + -1 + iVar15) / iVar1;
        uVar19 = uVar18;
        if (0 < iVar4) {
          do {
            iVar6 = (int)uVar19;
            iVar5 = iVar15 - (iVar4 + -1) * iVar1;
            if (iVar6 < iVar4 + -1) {
              iVar5 = *(int *)(this + 0x21c);
            }
            if (0 < iVar6) {
              do {
                piVar9[uVar22] = iVar5 * *(int *)(this + 0x21c);
                uVar22 = uVar22 + 1;
                uVar19 = uVar19 - 1;
              } while (uVar19 != 0);
            }
            piVar9[uVar22] = ((iVar5 + 1) * iVar5) / 2;
            uVar22 = uVar22 + 1;
            uVar19 = (ulonglong)(iVar6 + 1U);
          } while ((int)(iVar6 + 1U) < iVar4);
        }
      }
      lVar25 = lVar25 + -1;
      uVar24 = uVar24 + 0xa8;
    } while (lVar25 != 0);
    lVar16 = *(longlong *)(this + 0x210);
  }
  sprintf(local_448,"%s_factorVD",lVar16 + 0x430);
  ppVar10 = mem_OperatorNewThrow(0x1b0);
  uVar22 = uVar18;
  if (ppVar10 != (pme_DmpBlockManager *)0x0) {
    uVar22 = pme_DmpBlockManager::pme_DmpBlockManager
                       (ppVar10,(_iobuf *)0x0,local_448,(dmpC_CommManager *)0x0,0,0,
                        *(int *)(*(longlong *)(this + 0x1f8) + 8),piVar9,(int *)0x0,
                        *(int *)(this + 0x220),0x16,0x16,0x1f,**(__int64 **)(this + 0x240),0,0,
                        bVar26,true,false,true,false,true,true,true,false,false,false,0);
  }
  *(ulonglong *)(this + 0x60) = uVar22;
  SMABasCamPool::Free(*(SMABasCamPool **)(this + 0x238),piVar9);
  piVar9 = SMABasCamPool::Alloc
                     (*(SMABasCamPool **)(this + 0x238),
                      (longlong)*(int *)(*(longlong *)(this + 0x1f8) + 0xc) << 2);
  local_48c[0] = 0;
  if (0 < *(int *)(this + 0x218)) {
    local_498 = 0;
    do {
      iVar15 = *(int *)(local_498 + 0x34 + *(longlong *)(this + 0x228));
      iVar1 = *(int *)(this + 0x21c);
      iVar5 = (iVar1 + -1 + iVar15) / iVar1;
      iVar4 = *(int *)(local_498 + 0x38 + *(longlong *)(this + 0x228));
      iVar6 = (iVar1 + -1 + iVar4) / iVar1;
      if ((0 < iVar5) && (0 < iVar6)) {
        iVar21 = 0;
        do {
          iVar20 = iVar4 - (iVar6 + -1) * iVar1;
          if (iVar21 < iVar6 + -1) {
            iVar20 = *(int *)(this + 0x21c);
          }
          iVar14 = 0;
          if (0 < iVar5) {
            do {
              iVar7 = iVar15 - (iVar5 + -1) * iVar1;
              if (iVar14 < iVar5 + -1) {
                iVar7 = *(int *)(this + 0x21c);
              }
              piVar9[uVar18] = iVar7 * iVar20;
              uVar18 = uVar18 + 1;
              iVar14 = iVar14 + 1;
            } while (iVar14 < iVar5);
          }
          iVar21 = iVar21 + 1;
        } while (iVar21 < iVar6);
      }
      local_48c[0] = local_48c[0] + 1;
      local_498 = local_498 + 0xa8;
    } while (local_48c[0] < *(int *)(this + 0x218));
  }
  uVar22 = 0;
  sprintf(local_448,"%s_externalK",*(longlong *)(this + 0x210) + 0x430);
  ppVar10 = mem_OperatorNewThrow(0x1b0);
  uVar18 = uVar22;
  if (ppVar10 != (pme_DmpBlockManager *)0x0) {
    uVar18 = pme_DmpBlockManager::pme_DmpBlockManager
                       (ppVar10,(_iobuf *)0x0,local_448,(dmpC_CommManager *)0x0,0,0,
                        *(int *)(*(longlong *)(this + 0x1f8) + 0xc),piVar9,(int *)0x0,
                        *(int *)(this + 0x220),0x16,0x16,0x1f,
                        *(__int64 *)(*(longlong *)(this + 0x240) + 0x18),0,0,bVar26,true,false,true,
                        false,true,true,true,false,false,false,0);
  }
  *(ulonglong *)(this + 0x88) = uVar18;
  sprintf(local_448,"%s_externalM",*(longlong *)(this + 0x210) + 0x430);
  ppVar10 = mem_OperatorNewThrow(0x1b0);
  uVar18 = uVar22;
  if (ppVar10 != (pme_DmpBlockManager *)0x0) {
    uVar18 = pme_DmpBlockManager::pme_DmpBlockManager
                       (ppVar10,(_iobuf *)0x0,local_448,(dmpC_CommManager *)0x0,0,0,
                        *(int *)(*(longlong *)(this + 0x1f8) + 0xc),piVar9,(int *)0x0,
                        *(int *)(this + 0x220),0x16,0x16,0x1f,
                        *(__int64 *)(*(longlong *)(this + 0x240) + 0x18),0,0,bVar26,true,false,true,
                        false,true,true,true,false,false,false,0);
  }
  *(ulonglong *)(this + 0x90) = uVar18;
  sprintf(local_448,"%s_extTempM",*(longlong *)(this + 0x210) + 0x430);
  ppVar10 = mem_OperatorNewThrow(0x1b0);
  uVar18 = uVar22;
  if (ppVar10 != (pme_DmpBlockManager *)0x0) {
    uVar18 = pme_DmpBlockManager::pme_DmpBlockManager
                       (ppVar10,(_iobuf *)0x0,local_448,(dmpC_CommManager *)0x0,0,0,
                        *(int *)(*(longlong *)(this + 0x1f8) + 0xc),piVar9,(int *)0x0,
                        *(int *)(this + 0x220),0x16,0x16,0x1f,
                        *(__int64 *)(*(longlong *)(this + 0x240) + 0x18),0,0,bVar26,true,false,true,
                        false,true,true,true,false,false,false,0);
  }
  *(ulonglong *)(this + 0xc0) = uVar18;
  sprintf(local_448,"%s_psi",*(longlong *)(this + 0x210) + 0x430);
  SMABasCamPool::Free(*(SMABasCamPool **)(this + 0x238),piVar9);
  piVar9 = SMABasCamPool::Alloc
                     (*(SMABasCamPool **)(this + 0x238),
                      (longlong)*(int *)(*(longlong *)(this + 0x1f8) + 0xc) << 2);
  if (0 < *(int *)(this + 0x218)) {
    local_498 = 0;
    uVar18 = uVar22;
    do {
      iVar15 = *(int *)(local_498 + 0x34 + *(longlong *)(this + 0x228));
      iVar1 = *(int *)(this + 0x21c);
      iVar5 = (iVar1 + -1 + iVar15) / iVar1;
      iVar4 = *(int *)(local_498 + 0x38 + *(longlong *)(this + 0x228));
      iVar6 = (iVar1 + -1 + iVar4) / iVar1;
      if (((0 < iVar5) && (0 < iVar6)) && (iVar21 = 0, 0 < iVar5)) {
        do {
          iVar20 = iVar15 - (iVar5 + -1) * iVar1;
          if (iVar21 < iVar5 + -1) {
            iVar20 = *(int *)(this + 0x21c);
          }
          iVar14 = 0;
          if (0 < iVar6) {
            do {
              iVar7 = iVar4 - (iVar6 + -1) * iVar1;
              if (iVar14 < iVar6 + -1) {
                iVar7 = *(int *)(this + 0x21c);
              }
              piVar9[uVar22] = iVar7 * iVar20;
              uVar22 = uVar22 + 1;
              iVar14 = iVar14 + 1;
            } while (iVar14 < iVar6);
          }
          iVar21 = iVar21 + 1;
        } while (iVar21 < iVar5);
      }
      uVar23 = (int)uVar18 + 1;
      uVar18 = (ulonglong)uVar23;
      local_498 = local_498 + 0xa8;
    } while ((int)uVar23 < *(int *)(this + 0x218));
  }
  lVar25 = 0;
  ppVar10 = mem_OperatorNewThrow(0x1b0);
  lVar16 = lVar25;
  if (ppVar10 != (pme_DmpBlockManager *)0x0) {
    lVar16 = pme_DmpBlockManager::pme_DmpBlockManager
                       (ppVar10,(_iobuf *)0x0,local_448,(dmpC_CommManager *)0x0,0,0,
                        *(int *)(*(longlong *)(this + 0x1f8) + 0xc),piVar9,(int *)0x0,
                        *(int *)(this + 0x220),0x33,0x33,0x1f,
                        *(__int64 *)(*(longlong *)(this + 0x240) + 0x40),0,0,bVar26,true,false,true,
                        false,true,true,true,false,false,false,0);
  }
  *(longlong *)(this + 0xa8) = lVar16;
  SMABasCamPool::Free(*(SMABasCamPool **)(this + 0x238),piVar9);
  piVar9 = ComputeDampExternalBlockSize(this,1);
  sprintf(local_448,"%s_externalSD",*(longlong *)(this + 0x210) + 0x430);
  ppVar10 = mem_OperatorNewThrow(0x1b0);
  lVar16 = lVar25;
  if (ppVar10 != (pme_DmpBlockManager *)0x0) {
    lVar16 = pme_DmpBlockManager::pme_DmpBlockManager
                       (ppVar10,(_iobuf *)0x0,local_448,(dmpC_CommManager *)0x0,0,0,
                        *(int *)(*(longlong *)(this + 0x1f8) + 0x10),piVar9,(int *)0x0,
                        *(int *)(this + 0x220),0x16,0x16,0x1f,
                        *(__int64 *)(*(longlong *)(this + 0x240) + 0x18),0,0,bVar26,true,false,true,
                        false,true,true,true,false,false,false,0);
  }
  *(longlong *)(this + 0x98) = lVar16;
  sprintf(local_448,"%s_extTempSD",*(longlong *)(this + 0x210) + 0x430);
  ppVar10 = mem_OperatorNewThrow(0x1b0);
  lVar16 = lVar25;
  if (ppVar10 != (pme_DmpBlockManager *)0x0) {
    lVar16 = pme_DmpBlockManager::pme_DmpBlockManager
                       (ppVar10,(_iobuf *)0x0,local_448,(dmpC_CommManager *)0x0,0,0,
                        *(int *)(*(longlong *)(this + 0x1f8) + 0x10),piVar9,(int *)0x0,
                        *(int *)(this + 0x220),0x16,0x16,0x1f,
                        *(__int64 *)(*(longlong *)(this + 0x240) + 0x18),0,0,bVar26,true,false,true,
                        false,true,true,true,false,false,false,0);
  }
  *(longlong *)(this + 200) = lVar16;
  SMABasCamPool::Free(*(SMABasCamPool **)(this + 0x238),piVar9);
  piVar9 = SMABasCamPool::Alloc
                     (*(SMABasCamPool **)(this + 0x238),
                      (longlong)*(int *)(*(longlong *)(this + 0x1f8) + 0x14) << 2);
  local_48c[0] = 0;
  lVar16 = lVar25;
  if (0 < *(int *)(this + 0x218)) {
    do {
      lVar3 = *(longlong *)(this + 0x228);
      if (*(char *)(lVar3 + 1 + lVar16) != '\0') {
        iVar15 = *(int *)(lVar3 + 0x34 + lVar16);
        iVar1 = *(int *)(this + 0x21c);
        iVar5 = (iVar1 + -1 + iVar15) / iVar1;
        iVar4 = *(int *)(lVar3 + 0x38 + lVar16);
        iVar6 = (iVar1 + -1 + iVar4) / iVar1;
        if ((0 < iVar5) && (0 < iVar6)) {
          iVar21 = 0;
          do {
            iVar20 = iVar4 - iVar1 * (iVar6 + -1);
            if (iVar21 < iVar6 + -1) {
              iVar20 = *(int *)(this + 0x21c);
            }
            iVar14 = 0;
            if (0 < iVar5) {
              do {
                iVar7 = iVar15 - iVar1 * (iVar5 + -1);
                if (iVar14 < iVar5 + -1) {
                  iVar7 = *(int *)(this + 0x21c);
                }
                piVar9[lVar25] = iVar7 * iVar20;
                lVar25 = lVar25 + 1;
                iVar14 = iVar14 + 1;
              } while (iVar14 < iVar5);
            }
            iVar21 = iVar21 + 1;
          } while (iVar21 < iVar6);
        }
      }
      local_48c[0] = local_48c[0] + 1;
      lVar16 = lVar16 + 0xa8;
    } while (local_48c[0] < *(int *)(this + 0x218));
  }
  uVar11 = 0;
  sprintf(local_448,"%s_externalVD",*(longlong *)(this + 0x210) + 0x430);
  ppVar10 = mem_OperatorNewThrow(0x1b0);
  uVar18 = 0;
  if (ppVar10 != (pme_DmpBlockManager *)0x0) {
    uVar11 = pme_DmpBlockManager::pme_DmpBlockManager
                       (ppVar10,(_iobuf *)0x0,local_448,(dmpC_CommManager *)0x0,0,0,
                        *(int *)(*(longlong *)(this + 0x1f8) + 0x14),piVar9,(int *)0x0,
                        *(int *)(this + 0x220),0x16,0x16,0x1f,
                        *(__int64 *)(*(longlong *)(this + 0x240) + 0x18),0,0,bVar26,true,false,true,
                        false,true,true,true,false,false,false,0);
  }
  *(undefined8 *)(this + 0xa0) = uVar11;
  sprintf(local_448,"%s_extTempVD",*(longlong *)(this + 0x210) + 0x430);
  ppVar10 = mem_OperatorNewThrow(0x1b0);
  uVar22 = uVar18;
  if (ppVar10 != (pme_DmpBlockManager *)0x0) {
    uVar22 = pme_DmpBlockManager::pme_DmpBlockManager
                       (ppVar10,(_iobuf *)0x0,local_448,(dmpC_CommManager *)0x0,0,0,
                        *(int *)(*(longlong *)(this + 0x1f8) + 0x14),piVar9,(int *)0x0,
                        *(int *)(this + 0x220),0x16,0x16,0x1f,
                        *(__int64 *)(*(longlong *)(this + 0x240) + 0x18),0,0,bVar26,true,false,true,
                        false,true,true,true,false,false,false,0);
  }
  *(ulonglong *)(this + 0xd0) = uVar22;
  SMABasCamPool::Free(*(SMABasCamPool **)(this + 0x238),piVar9);
  piVar9 = SMABasCamPool::Alloc
                     (*(SMABasCamPool **)(this + 0x238),
                      (longlong)*(int *)(*(longlong *)(this + 0x1f8) + 0x1c) << 2);
  uVar22 = uVar18;
  uVar24 = uVar18;
  uVar19 = uVar18;
  if (0 < *(int *)(this + 0x218)) {
    do {
      iVar15 = *(int *)(uVar19 + 0x38 + *(longlong *)(this + 0x228));
      iVar1 = *(int *)(this + 0x21c);
      iVar4 = (iVar1 + -1 + iVar15) / iVar1;
      uVar17 = uVar18;
      if (0 < iVar4) {
        do {
          iVar6 = (int)uVar17;
          iVar5 = iVar15 - iVar1 * (iVar4 + -1);
          if (iVar6 < iVar4 + -1) {
            iVar5 = *(int *)(this + 0x21c);
          }
          if (0 < iVar6) {
            do {
              piVar9[uVar22] = iVar5 * *(int *)(this + 0x21c);
              uVar22 = uVar22 + 1;
              uVar17 = uVar17 - 1;
            } while (uVar17 != 0);
          }
          piVar9[uVar22] = ((iVar5 + 1) * iVar5) / 2;
          uVar22 = uVar22 + 1;
          uVar17 = (ulonglong)(iVar6 + 1U);
        } while ((int)(iVar6 + 1U) < iVar4);
      }
      uVar23 = (int)uVar24 + 1;
      uVar24 = (ulonglong)uVar23;
      uVar19 = uVar19 + 0xa8;
    } while ((int)uVar23 < *(int *)(this + 0x218));
  }
  sprintf(local_448,"%s_extStackK",*(longlong *)(this + 0x210) + 0x430);
  ppVar10 = mem_OperatorNewThrow(0x1b0);
  uVar22 = 0;
  uVar18 = uVar22;
  if (ppVar10 != (pme_DmpBlockManager *)0x0) {
    uVar18 = pme_DmpBlockManager::pme_DmpBlockManager
                       (ppVar10,(_iobuf *)0x0,local_448,(dmpC_CommManager *)0x0,0,0,
                        *(int *)(*(longlong *)(this + 0x1f8) + 0x1c),piVar9,(int *)0x0,
                        *(int *)(this + 0x220),0x19,0x19,0x1f,
                        *(__int64 *)(*(longlong *)(this + 0x240) + 0x20),0,0,bVar26,true,false,true,
                        false,true,true,true,false,false,false,0);
  }
  *(ulonglong *)(this + 0xd8) = uVar18;
  sprintf(local_448,"%s_extStackM",*(longlong *)(this + 0x210) + 0x430);
  ppVar10 = mem_OperatorNewThrow(0x1b0);
  uVar18 = uVar22;
  if (ppVar10 != (pme_DmpBlockManager *)0x0) {
    uVar18 = pme_DmpBlockManager::pme_DmpBlockManager
                       (ppVar10,(_iobuf *)0x0,local_448,(dmpC_CommManager *)0x0,0,0,
                        *(int *)(*(longlong *)(this + 0x1f8) + 0x1c),piVar9,(int *)0x0,
                        *(int *)(this + 0x220),0x19,0x19,0x1f,
                        *(__int64 *)(*(longlong *)(this + 0x240) + 0x20),0,0,bVar26,true,false,true,
                        false,true,true,true,false,false,false,0);
  }
  *(ulonglong *)(this + 0xe0) = uVar18;
  SMABasCamPool::Free(*(SMABasCamPool **)(this + 0x238),piVar9);
  piVar9 = ComputeDampExtStackBlockSize(this,1);
  sprintf(local_448,"%s_extStackSD",*(longlong *)(this + 0x210) + 0x430);
  ppVar10 = mem_OperatorNewThrow(0x1b0);
  uVar18 = uVar22;
  if (ppVar10 != (pme_DmpBlockManager *)0x0) {
    uVar18 = pme_DmpBlockManager::pme_DmpBlockManager
                       (ppVar10,(_iobuf *)0x0,local_448,(dmpC_CommManager *)0x0,0,0,
                        *(int *)(*(longlong *)(this + 0x1f8) + 0x20),piVar9,(int *)0x0,
                        *(int *)(this + 0x220),0x19,0x19,0x1f,
                        *(__int64 *)(*(longlong *)(this + 0x240) + 0x20),0,0,bVar26,true,false,true,
                        false,true,true,true,false,false,false,0);
  }
  *(ulonglong *)(this + 0xe8) = uVar18;
  SMABasCamPool::Free(*(SMABasCamPool **)(this + 0x238),piVar9);
  piVar9 = SMABasCamPool::Alloc
                     (*(SMABasCamPool **)(this + 0x238),
                      (longlong)*(int *)(*(longlong *)(this + 0x1f8) + 0x24) << 2);
  uVar18 = uVar22;
  uVar24 = uVar22;
  if (0 < *(int *)(this + 0x218)) {
    do {
      if (*(char *)(uVar18 + 1 + *(longlong *)(this + 0x228)) != '\0') {
        iVar15 = *(int *)(uVar18 + 0x38 + *(longlong *)(this + 0x228));
        iVar1 = *(int *)(this + 0x21c);
        iVar4 = (iVar1 + -1 + iVar15) / iVar1;
        if (0 < iVar4) {
          uVar19 = 0;
          do {
            iVar6 = (int)uVar19;
            iVar5 = iVar15 - iVar1 * (iVar4 + -1);
            if (iVar6 < iVar4 + -1) {
              iVar5 = *(int *)(this + 0x21c);
            }
            if (0 < iVar6) {
              do {
                piVar9[uVar22] = iVar5 * *(int *)(this + 0x21c);
                uVar22 = uVar22 + 1;
                uVar19 = uVar19 - 1;
              } while (uVar19 != 0);
            }
            piVar9[uVar22] = ((iVar5 + 1) * iVar5) / 2;
            uVar22 = uVar22 + 1;
            uVar19 = (ulonglong)(iVar6 + 1U);
          } while ((int)(iVar6 + 1U) < iVar4);
        }
      }
      uVar23 = (int)uVar24 + 1;
      uVar18 = uVar18 + 0xa8;
      uVar24 = (ulonglong)uVar23;
    } while ((int)uVar23 < *(int *)(this + 0x218));
  }
  uVar22 = 0;
  sprintf(local_448,"%s_extStackVD",*(longlong *)(this + 0x210) + 0x430);
  ppVar10 = mem_OperatorNewThrow(0x1b0);
  uVar18 = uVar22;
  if (ppVar10 != (pme_DmpBlockManager *)0x0) {
    uVar18 = pme_DmpBlockManager::pme_DmpBlockManager
                       (ppVar10,(_iobuf *)0x0,local_448,(dmpC_CommManager *)0x0,0,0,
                        *(int *)(*(longlong *)(this + 0x1f8) + 0x24),piVar9,(int *)0x0,
                        *(int *)(this + 0x220),0x19,0x19,0x1f,
                        *(__int64 *)(*(longlong *)(this + 0x240) + 0x20),0,0,bVar26,true,false,true,
                        false,true,true,true,false,false,false,0);
  }
  *(ulonglong *)(this + 0xf0) = uVar18;
  SMABasCamPool::Free(*(SMABasCamPool **)(this + 0x238),piVar9);
  _Dst = SMABasCamPool::Alloc
                   (*(SMABasCamPool **)(this + 0x238),(longlong)*(int *)(this + 0x218) << 3);
  *(void **)(this + 0x208) = _Dst;
  memset(_Dst,0,(longlong)*(int *)(this + 0x218) << 3);
  sprintf(local_448,"%s_phi",*(longlong *)(this + 0x210) + 0x430);
  ppVar10 = mem_OperatorNewThrow(0x1b0);
  uVar18 = uVar22;
  if (ppVar10 != (pme_DmpBlockManager *)0x0) {
    uVar18 = pme_DmpBlockManager::pme_DmpBlockManager
                       (ppVar10,(_iobuf *)0x0,local_448,(dmpC_CommManager *)0x0,0,0,
                        *(int *)(*(longlong *)(this + 0x1f8) + 0x18),(int *)0x0,(int *)0x0,
                        *(int *)(this + 0x220),0x33,0x33,0x1f,
                        *(__int64 *)(*(longlong *)(this + 0x240) + 0x88),0,0,bVar26,true,false,true,
                        false,true,true,true,false,false,false,0);
  }
  *(ulonglong *)(this + 0xb0) = uVar18;
  sprintf(local_448,"%s_muFwd",*(longlong *)(this + 0x210) + 0x430);
  ppVar10 = mem_OperatorNewThrow(0x1b0);
  uVar18 = uVar22;
  if (ppVar10 != (pme_DmpBlockManager *)0x0) {
    uVar18 = pme_DmpBlockManager::pme_DmpBlockManager
                       (ppVar10,(_iobuf *)0x0,local_448,(dmpC_CommManager *)0x0,0,0,
                        *(int *)(*(longlong *)(this + 0x1f8) + 0xc),(int *)0x0,(int *)0x0,
                        *(int *)(this + 0x220),0x19,0x19,0x1f,
                        *(__int64 *)(*(longlong *)(this + 0x240) + 0x50),0,0,bVar26,true,false,true,
                        false,true,true,true,false,false,false,0);
  }
  *(ulonglong *)(this + 0x150) = uVar18;
  sprintf(local_448,"%s_SDFwd",*(longlong *)(this + 0x210) + 0x430);
  ppVar10 = mem_OperatorNewThrow(0x1b0);
  uVar18 = uVar22;
  if (ppVar10 != (pme_DmpBlockManager *)0x0) {
    uVar18 = pme_DmpBlockManager::pme_DmpBlockManager
                       (ppVar10,(_iobuf *)0x0,local_448,(dmpC_CommManager *)0x0,0,0,
                        *(int *)(*(longlong *)(this + 0x1f8) + 0x10),(int *)0x0,(int *)0x0,
                        *(int *)(this + 0x220),0x19,0x19,0x1f,
                        *(__int64 *)(*(longlong *)(this + 0x240) + 0x50),0,0,bVar26,true,false,true,
                        false,true,true,true,false,false,false,0);
  }
  *(ulonglong *)(this + 0x158) = uVar18;
  sprintf(local_448,"%s_VDFwd",*(longlong *)(this + 0x210) + 0x430);
  ppVar10 = mem_OperatorNewThrow(0x1b0);
  uVar18 = uVar22;
  if (ppVar10 != (pme_DmpBlockManager *)0x0) {
    uVar18 = pme_DmpBlockManager::pme_DmpBlockManager
                       (ppVar10,(_iobuf *)0x0,local_448,(dmpC_CommManager *)0x0,0,0,
                        *(int *)(*(longlong *)(this + 0x1f8) + 0x14),(int *)0x0,(int *)0x0,
                        *(int *)(this + 0x220),0x19,0x19,0x1f,
                        *(__int64 *)(*(longlong *)(this + 0x240) + 0x50),0,0,bVar26,true,false,true,
                        false,true,true,true,false,false,false,0);
  }
  *(ulonglong *)(this + 0x160) = uVar18;
  sprintf(local_448,"%s_redM",*(longlong *)(this + 0x210) + 0x430);
  ppVar10 = mem_OperatorNewThrow(0x1b0);
  uVar18 = uVar22;
  if (ppVar10 != (pme_DmpBlockManager *)0x0) {
    uVar18 = pme_DmpBlockManager::pme_DmpBlockManager
                       (ppVar10,(_iobuf *)0x0,local_448,(dmpC_CommManager *)0x0,0,0,
                        *(int *)(*(longlong *)(this + 0x1f8) + 0x28),(int *)0x0,(int *)0x0,
                        *(int *)(this + 0x220),0x32,0x32,0x1f,
                        *(__int64 *)(*(longlong *)(this + 0x240) + 0x80),0,0,bVar26,true,false,true,
                        false,true,true,true,false,false,false,0);
  }
  *(ulonglong *)(this + 0x110) = uVar18;
  sprintf(local_448,"%s_redSD",*(longlong *)(this + 0x210) + 0x430);
  ppVar10 = mem_OperatorNewThrow(0x1b0);
  uVar18 = uVar22;
  if (ppVar10 != (pme_DmpBlockManager *)0x0) {
    uVar18 = pme_DmpBlockManager::pme_DmpBlockManager
                       (ppVar10,(_iobuf *)0x0,local_448,(dmpC_CommManager *)0x0,0,0,
                        *(int *)(*(longlong *)(this + 0x1f8) + 0x2c),(int *)0x0,(int *)0x0,
                        *(int *)(this + 0x220),0x3a,0x3a,0x1f,
                        *(__int64 *)(*(longlong *)(this + 0x240) + 0x80),0,0,bVar26,true,false,true,
                        false,true,true,true,false,false,false,0);
  }
  *(ulonglong *)(this + 0x118) = uVar18;
  sprintf(local_448,"%s_redVD",*(longlong *)(this + 0x210) + 0x430);
  ppVar10 = mem_OperatorNewThrow(0x1b0);
  uVar18 = uVar22;
  if (ppVar10 != (pme_DmpBlockManager *)0x0) {
    uVar18 = pme_DmpBlockManager::pme_DmpBlockManager
                       (ppVar10,(_iobuf *)0x0,local_448,(dmpC_CommManager *)0x0,0,0,
                        *(int *)(*(longlong *)(this + 0x1f8) + 0x30),(int *)0x0,(int *)0x0,
                        *(int *)(this + 0x220),0x3a,0x3a,0x1f,
                        *(__int64 *)(*(longlong *)(this + 0x240) + 0x80),0,0,bVar26,true,false,true,
                        false,true,true,true,false,false,false,0);
  }
  *(ulonglong *)(this + 0x120) = uVar18;
  sprintf(local_448,"%s_fctredSD",*(longlong *)(this + 0x210) + 0x430);
  ppVar10 = mem_OperatorNewThrow(0x1b0);
  uVar18 = uVar22;
  if (ppVar10 != (pme_DmpBlockManager *)0x0) {
    uVar18 = pme_DmpBlockManager::pme_DmpBlockManager
                       (ppVar10,(_iobuf *)0x0,local_448,(dmpC_CommManager *)0x0,0,0,
                        *(int *)(*(longlong *)(this + 0x1f8) + 0x34),(int *)0x0,(int *)0x0,
                        *(int *)(this + 0x220),0x3a,0x3a,0x1f,
                        *(__int64 *)(*(longlong *)(this + 0x240) + 0x58),0,0,bVar26,true,false,true,
                        false,true,true,true,false,false,false,0);
  }
  *(ulonglong *)(this + 0x128) = uVar18;
  sprintf(local_448,"%s_fctredVD",*(longlong *)(this + 0x210) + 0x430);
  ppVar10 = mem_OperatorNewThrow(0x1b0);
  uVar18 = uVar22;
  if (ppVar10 != (pme_DmpBlockManager *)0x0) {
    uVar18 = pme_DmpBlockManager::pme_DmpBlockManager
                       (ppVar10,(_iobuf *)0x0,local_448,(dmpC_CommManager *)0x0,0,0,
                        *(int *)(*(longlong *)(this + 0x1f8) + 0x38),(int *)0x0,(int *)0x0,
                        *(int *)(this + 0x220),0x3a,0x3a,0x1f,
                        *(__int64 *)(*(longlong *)(this + 0x240) + 0x58),0,0,bVar26,true,false,true,
                        false,true,true,true,false,false,false,0);
  }
  *(ulonglong *)(this + 0x130) = uVar18;
  sprintf(local_448,"%s_bwdUpdM",*(longlong *)(this + 0x210) + 0x430);
  ppVar10 = mem_OperatorNewThrow(0x1b0);
  uVar18 = uVar22;
  if (ppVar10 != (pme_DmpBlockManager *)0x0) {
    uVar18 = pme_DmpBlockManager::pme_DmpBlockManager
                       (ppVar10,(_iobuf *)0x0,local_448,(dmpC_CommManager *)0x0,0,0,
                        *(int *)(*(longlong *)(this + 0x1f8) + 0x48),(int *)0x0,(int *)0x0,
                        *(int *)(this + 0x220),0x30,0x30,0x1f,
                        *(__int64 *)(*(longlong *)(this + 0x240) + 0x78),0,0,bVar26,true,false,true,
                        false,true,true,true,false,false,false,0);
  }
  *(ulonglong *)(this + 0x168) = uVar18;
  sprintf(local_448,"%s_bwdUpdSD",*(longlong *)(this + 0x210) + 0x430);
  ppVar10 = mem_OperatorNewThrow(0x1b0);
  uVar18 = uVar22;
  if (ppVar10 != (pme_DmpBlockManager *)0x0) {
    uVar18 = pme_DmpBlockManager::pme_DmpBlockManager
                       (ppVar10,(_iobuf *)0x0,local_448,(dmpC_CommManager *)0x0,0,0,
                        *(int *)(*(longlong *)(this + 0x1f8) + 0x4c),(int *)0x0,(int *)0x0,
                        *(int *)(this + 0x220),0x30,0x30,0x1f,
                        *(__int64 *)(*(longlong *)(this + 0x240) + 0x78),0,0,bVar26,true,false,true,
                        false,true,true,true,false,false,false,0);
  }
  *(ulonglong *)(this + 0x170) = uVar18;
  sprintf(local_448,"%s_bwdUpdVD",*(longlong *)(this + 0x210) + 0x430);
  ppVar10 = mem_OperatorNewThrow(0x1b0);
  uVar18 = uVar22;
  if (ppVar10 != (pme_DmpBlockManager *)0x0) {
    uVar18 = pme_DmpBlockManager::pme_DmpBlockManager
                       (ppVar10,(_iobuf *)0x0,local_448,(dmpC_CommManager *)0x0,0,0,
                        *(int *)(*(longlong *)(this + 0x1f8) + 0x50),(int *)0x0,(int *)0x0,
                        *(int *)(this + 0x220),0x30,0x30,0x1f,
                        *(__int64 *)(*(longlong *)(this + 0x240) + 0x78),0,0,bVar26,true,false,true,
                        false,true,true,true,false,false,false,0);
  }
  *(ulonglong *)(this + 0x178) = uVar18;
  piVar9 = SMABasCamPool::Alloc
                     (*(SMABasCamPool **)(this + 0x238),
                      (longlong)*(int *)(*(longlong *)(this + 0x1f8) + 0x54) << 2);
  if (0 < *(int *)(this + 0x218)) {
    local_498 = 0;
    uVar18 = uVar22;
    do {
      iVar15 = *(int *)(local_498 + 0x34 + *(longlong *)(this + 0x228));
      iVar1 = *(int *)(this + 0x21c);
      iVar5 = (iVar1 + -1 + iVar15) / iVar1;
      iVar4 = *(int *)(local_498 + 0x3c + *(longlong *)(this + 0x228));
      iVar6 = (iVar1 + -1 + iVar4) / iVar1;
      iVar21 = 0;
      if (0 < iVar5) {
        do {
          iVar20 = iVar15 - iVar1 * (iVar5 + -1);
          if (iVar21 < iVar5 + -1) {
            iVar20 = *(int *)(this + 0x21c);
          }
          iVar14 = 0;
          if (0 < iVar6) {
            do {
              iVar7 = iVar4 - iVar1 * (iVar6 + -1);
              if (iVar14 < iVar6 + -1) {
                iVar7 = *(int *)(this + 0x21c);
              }
              piVar9[uVar22] = iVar7 * iVar20;
              uVar22 = uVar22 + 1;
              iVar14 = iVar14 + 1;
            } while (iVar14 < iVar6);
          }
          iVar21 = iVar21 + 1;
        } while (iVar21 < iVar5);
      }
      uVar23 = (int)uVar18 + 1;
      uVar18 = (ulonglong)uVar23;
      local_498 = local_498 + 0xa8;
    } while ((int)uVar23 < *(int *)(this + 0x218));
  }
  lVar25 = 0;
  sprintf(local_448,"%s_origRhs",*(longlong *)(this + 0x210) + 0x430);
  ppVar10 = mem_OperatorNewThrow(0x1b0);
  lVar16 = lVar25;
  if (ppVar10 != (pme_DmpBlockManager *)0x0) {
    lVar16 = pme_DmpBlockManager::pme_DmpBlockManager
                       (ppVar10,(_iobuf *)0x0,local_448,(dmpC_CommManager *)0x0,0,0,
                        *(int *)(*(longlong *)(this + 0x1f8) + 0x54),piVar9,(int *)0x0,
                        *(int *)(this + 0x220),0x16,0x16,0x1f,
                        *(__int64 *)(*(longlong *)(this + 0x240) + 0x98),0,0,bVar26,true,false,true,
                        false,true,true,true,false,false,false,0);
  }
  *(longlong *)(this + 0x180) = lVar16;
  omi_Timer::Start(local_480);
  FillOrigRhs(this);
  omi_Timer::Stop(local_480);
  omi_Timer::GetElapsedTime(local_480);
  sprintf(local_448,"%s_redRhs",*(longlong *)(this + 0x210) + 0x430);
  ppVar10 = mem_OperatorNewThrow(0x1b0);
  lVar16 = lVar25;
  if (ppVar10 != (pme_DmpBlockManager *)0x0) {
    lVar16 = pme_DmpBlockManager::pme_DmpBlockManager
                       (ppVar10,(_iobuf *)0x0,local_448,(dmpC_CommManager *)0x0,0,0,
                        *(int *)(*(longlong *)(this + 0x1f8) + 0x5c),(int *)0x0,(int *)0x0,
                        *(int *)(this + 0x220),0x32,0x32,0x1f,
                        *(__int64 *)(*(longlong *)(this + 0x240) + 0xa8),0,0,bVar26,true,false,true,
                        false,true,true,true,false,false,false,0);
  }
  *(longlong *)(this + 0x1a0) = lVar16;
  sprintf(local_448,"%s_fctRhs",*(longlong *)(this + 0x210) + 0x430);
  SMABasCamPool::Free(*(SMABasCamPool **)(this + 0x238),piVar9);
  piVar9 = SMABasCamPool::Alloc
                     (*(SMABasCamPool **)(this + 0x238),
                      (longlong)*(int *)(*(longlong *)(this + 0x1f8) + 0x5c) << 2);
  iVar15 = *(int *)(this + 0x218) + -1;
  if (*(int *)(*(longlong *)(this + 0x210) + 0x840) != 1) {
    iVar15 = *(int *)(this + 0x218);
  }
  local_498 = (longlong)iVar15;
  lVar16 = lVar25;
  if (0 < iVar15) {
    do {
      iVar15 = *(int *)(*(longlong *)(this + 0x228) + 0x34 + lVar16);
      iVar1 = *(int *)(this + 0x21c);
      iVar5 = (iVar1 + -1 + iVar15) / iVar1;
      iVar4 = *(int *)(*(longlong *)(this + 0x228) + 0x3c + lVar16);
      iVar6 = (iVar1 + -1 + iVar4) / iVar1;
      iVar21 = 0;
      if (0 < iVar5) {
        do {
          iVar20 = iVar15 - iVar1 * (iVar5 + -1);
          if (iVar21 < iVar5 + -1) {
            iVar20 = *(int *)(this + 0x21c);
          }
          iVar14 = 0;
          if (0 < iVar6) {
            do {
              iVar7 = iVar4 - iVar1 * (iVar6 + -1);
              if (iVar14 < iVar6 + -1) {
                iVar7 = *(int *)(this + 0x21c);
              }
              piVar9[lVar25] = iVar7 * iVar20;
              lVar25 = lVar25 + 1;
              iVar14 = iVar14 + 1;
            } while (iVar14 < iVar6);
          }
          iVar21 = iVar21 + 1;
        } while (iVar21 < iVar5);
      }
      local_498 = local_498 + -1;
      lVar16 = lVar16 + 0xa8;
    } while (local_498 != 0);
  }
  uVar22 = 0;
  ppVar10 = mem_OperatorNewThrow(0x1b0);
  uVar18 = uVar22;
  if (ppVar10 != (pme_DmpBlockManager *)0x0) {
    uVar18 = pme_DmpBlockManager::pme_DmpBlockManager
                       (ppVar10,(_iobuf *)0x0,local_448,(dmpC_CommManager *)0x0,0,0,
                        *(int *)(*(longlong *)(this + 0x1f8) + 0x5c),piVar9,(int *)0x0,
                        *(int *)(this + 0x220),0x16,0x16,0x1f,
                        *(__int64 *)(*(longlong *)(this + 0x240) + 0x98),0,0,bVar26,true,false,true,
                        false,true,true,true,false,false,false,0);
  }
  *(ulonglong *)(this + 0x188) = uVar18;
  SMABasCamPool::Free(*(SMABasCamPool **)(this + 0x238),piVar9);
  pFVar2 = *(FILE **)(*(longlong *)(this + 0x210) + 0x848);
  if (pFVar2 != (FILE *)0x0) {
    fprintf(pFVar2," o Elapsed Time for %-30s = %10.2f sec.\n","FILL ORIGINAL RHS BLOCKMANAGER");
    fflush(pFVar2);
  }
  piVar9 = SMABasCamPool::Alloc
                     (*(SMABasCamPool **)(this + 0x238),
                      (longlong)*(int *)(*(longlong *)(this + 0x1f8) + 0x58) << 2);
  if (0 < *(int *)(this + 0x218)) {
    local_498 = 0;
    uVar18 = uVar22;
    do {
      iVar15 = *(int *)(local_498 + 0x38 + *(longlong *)(this + 0x228));
      iVar1 = *(int *)(this + 0x21c);
      iVar5 = (iVar1 + -1 + iVar15) / iVar1;
      iVar4 = *(int *)(local_498 + 0x3c + *(longlong *)(this + 0x228));
      iVar6 = (iVar1 + -1 + iVar4) / iVar1;
      iVar21 = 0;
      if (0 < iVar5) {
        do {
          iVar20 = iVar15 - iVar1 * (iVar5 + -1);
          if (iVar21 < iVar5 + -1) {
            iVar20 = *(int *)(this + 0x21c);
          }
          iVar14 = 0;
          if (0 < iVar6) {
            do {
              iVar7 = iVar4 - iVar1 * (iVar6 + -1);
              if (iVar14 < iVar6 + -1) {
                iVar7 = *(int *)(this + 0x21c);
              }
              piVar9[uVar22] = iVar7 * iVar20;
              uVar22 = uVar22 + 1;
              iVar14 = iVar14 + 1;
            } while (iVar14 < iVar6);
          }
          iVar21 = iVar21 + 1;
        } while (iVar21 < iVar5);
      }
      uVar23 = (int)uVar18 + 1;
      uVar18 = (ulonglong)uVar23;
      local_498 = local_498 + 0xa8;
    } while ((int)uVar23 < *(int *)(this + 0x218));
  }
  uVar11 = 0;
  sprintf(local_448,"%s_stackRhs",*(longlong *)(this + 0x210) + 0x430);
  ppVar10 = mem_OperatorNewThrow(0x1b0);
  if (ppVar10 != (pme_DmpBlockManager *)0x0) {
    uVar11 = pme_DmpBlockManager::pme_DmpBlockManager
                       (ppVar10,(_iobuf *)0x0,local_448,(dmpC_CommManager *)0x0,0,0,
                        *(int *)(*(longlong *)(this + 0x1f8) + 0x58),piVar9,(int *)0x0,
                        *(int *)(this + 0x220),0x19,0x19,0x1f,
                        *(__int64 *)(*(longlong *)(this + 0x240) + 0xa0),0,0,bVar26,true,false,true,
                        false,true,true,true,false,false,false,0);
  }
  *(undefined8 *)(this + 0x198) = uVar11;
  SMABasCamPool::Free(*(SMABasCamPool **)(this + 0x238),piVar9);
  if (*(int *)(*(longlong *)(this + 0x210) + 0x24) != 0) {
    piVar9 = SMABasCamPool::Alloc
                       (*(SMABasCamPool **)(this + 0x238),
                        (longlong)*(int *)(*(longlong *)(this + 0x1f8) + 0x60) << 2);
    lVar16 = 0;
    local_48c[0] = 0;
    if (0 < *(int *)(this + 0x218)) {
      local_498 = 0;
      do {
        iVar15 = *(int *)(local_498 + 0x34 + *(longlong *)(this + 0x228));
        iVar1 = *(int *)(this + 0x21c);
        iVar5 = (iVar1 + -1 + iVar15) / iVar1;
        iVar4 = *(int *)(local_498 + 0x4c + *(longlong *)(this + 0x228));
        iVar6 = (iVar1 + -1 + iVar4) / iVar1;
        iVar21 = 0;
        if (0 < iVar6) {
          do {
            iVar20 = iVar4 - iVar1 * (iVar6 + -1);
            if (iVar21 < iVar6 + -1) {
              iVar20 = *(int *)(this + 0x21c);
            }
            iVar14 = 0;
            if (0 < iVar5) {
              do {
                iVar7 = iVar15 - iVar1 * (iVar5 + -1);
                if (iVar14 < iVar5 + -1) {
                  iVar7 = *(int *)(this + 0x21c);
                }
                piVar9[lVar16] = iVar7 * iVar20;
                lVar16 = lVar16 + 1;
                iVar14 = iVar14 + 1;
              } while (iVar14 < iVar5);
            }
            iVar21 = iVar21 + 1;
          } while (iVar21 < iVar6);
        }
        local_48c[0] = local_48c[0] + 1;
        local_498 = local_498 + 0xa8;
      } while (local_48c[0] < *(int *)(this + 0x218));
    }
    uVar12 = 0;
    sprintf(local_448,"%s_orgSolRhs",*(longlong *)(this + 0x210) + 0x430);
    ppVar10 = mem_OperatorNewThrow(0x1b0);
    uVar11 = uVar12;
    if (ppVar10 != (pme_DmpBlockManager *)0x0) {
      uVar11 = pme_DmpBlockManager::pme_DmpBlockManager
                         (ppVar10,(_iobuf *)0x0,local_448,(dmpC_CommManager *)0x0,0,0,
                          *(int *)(*(longlong *)(this + 0x1f8) + 0x60),piVar9,(int *)0x0,
                          *(int *)(this + 0x220),0x16,0x16,0x1f,
                          *(__int64 *)(*(longlong *)(this + 0x240) + 0xb8),0,0,bVar26,true,false,
                          true,false,true,true,true,false,false,false,0);
    }
    *(undefined8 *)(this + 0x1a8) = uVar11;
    FillOrigSolRhs(this);
    sprintf(local_448,"%s_fctSolRhs",*(longlong *)(this + 0x210) + 0x430);
    ppVar10 = mem_OperatorNewThrow(0x1b0);
    if (ppVar10 != (pme_DmpBlockManager *)0x0) {
      uVar12 = pme_DmpBlockManager::pme_DmpBlockManager
                         (ppVar10,(_iobuf *)0x0,local_448,(dmpC_CommManager *)0x0,0,0,
                          *(int *)(*(longlong *)(this + 0x1f8) + 0x60),piVar9,(int *)0x0,
                          *(int *)(this + 0x220),0x16,0x16,0x1f,
                          *(__int64 *)(*(longlong *)(this + 0x240) + 0xb8),0,0,bVar26,true,false,
                          true,false,true,true,true,false,false,false,0);
    }
    *(undefined8 *)(this + 0x1b0) = uVar12;
    SMABasCamPool::Free(*(SMABasCamPool **)(this + 0x238),piVar9);
    sprintf(local_448,"%s_fwdSolRhs",*(longlong *)(this + 0x210) + 0x430);
    ppVar10 = mem_OperatorNewThrow(0x1b0);
    uVar22 = 0;
    uVar18 = uVar22;
    if (ppVar10 != (pme_DmpBlockManager *)0x0) {
      uVar18 = pme_DmpBlockManager::pme_DmpBlockManager
                         (ppVar10,(_iobuf *)0x0,local_448,(dmpC_CommManager *)0x0,0,0,
                          *(int *)(*(longlong *)(this + 0x1f8) + 0x60),(int *)0x0,(int *)0x0,
                          *(int *)(this + 0x220),0x32,0x32,0x1f,
                          *(__int64 *)(*(longlong *)(this + 0x240) + 0xb8),0,0,bVar26,true,false,
                          true,false,true,true,true,false,false,false,0);
    }
    *(ulonglong *)(this + 0x1c0) = uVar18;
    piVar9 = SMABasCamPool::Alloc
                       (*(SMABasCamPool **)(this + 0x238),
                        (longlong)*(int *)(*(longlong *)(this + 0x1f8) + 100) << 2);
    if (0 < *(int *)(this + 0x218)) {
      local_498 = 0;
      uVar18 = uVar22;
      do {
        iVar15 = *(int *)(local_498 + 0x38 + *(longlong *)(this + 0x228));
        iVar1 = *(int *)(this + 0x21c);
        iVar5 = (iVar1 + -1 + iVar15) / iVar1;
        iVar4 = *(int *)(local_498 + 0x4c + *(longlong *)(this + 0x228));
        iVar6 = (iVar1 + -1 + iVar4) / iVar1;
        iVar21 = 0;
        if (0 < iVar5) {
          do {
            iVar20 = iVar15 - iVar1 * (iVar5 + -1);
            if (iVar21 < iVar5 + -1) {
              iVar20 = *(int *)(this + 0x21c);
            }
            iVar14 = 0;
            if (0 < iVar6) {
              do {
                iVar7 = iVar4 - iVar1 * (iVar6 + -1);
                if (iVar14 < iVar6 + -1) {
                  iVar7 = *(int *)(this + 0x21c);
                }
                piVar9[uVar22] = iVar7 * iVar20;
                uVar22 = uVar22 + 1;
                iVar14 = iVar14 + 1;
              } while (iVar14 < iVar6);
            }
            iVar21 = iVar21 + 1;
          } while (iVar21 < iVar5);
        }
        uVar23 = (int)uVar18 + 1;
        uVar18 = (ulonglong)uVar23;
        local_498 = local_498 + 0xa8;
      } while ((int)uVar23 < *(int *)(this + 0x218));
    }
    uVar11 = 0;
    sprintf(local_448,"%s_stackSolRhs",*(longlong *)(this + 0x210) + 0x430);
    ppVar10 = mem_OperatorNewThrow(0x1b0);
    if (ppVar10 != (pme_DmpBlockManager *)0x0) {
      uVar11 = pme_DmpBlockManager::pme_DmpBlockManager
                         (ppVar10,(_iobuf *)0x0,local_448,(dmpC_CommManager *)0x0,0,0,
                          *(int *)(*(longlong *)(this + 0x1f8) + 100),piVar9,(int *)0x0,
                          *(int *)(this + 0x220),0x19,0x19,0x1f,
                          *(__int64 *)(*(longlong *)(this + 0x240) + 0xc0),0,0,bVar26,true,false,
                          true,false,true,true,true,false,false,false,0);
    }
    *(undefined8 *)(this + 0x1b8) = uVar11;
    SMABasCamPool::Free(*(SMABasCamPool **)(this + 0x238),piVar9);
  }
  this_00 = *(SMAEqsPmeRhsOperators **)(this + 0x1e8);
  if (this_00 != (SMAEqsPmeRhsOperators *)0x0) {
    SMAEqsPmeRhsOperators::~SMAEqsPmeRhsOperators(this_00);
    mem_Free(this_00);
  }
  *(undefined8 *)(this + 0x1e8) = 0;
  return;
}

