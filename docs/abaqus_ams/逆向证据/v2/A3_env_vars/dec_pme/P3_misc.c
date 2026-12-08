// ===== 0x18001cdf0  SMAEqsPmeComputeAllowances::SMAEqsPmeComputeAllowances =====

/* public: __cdecl SMAEqsPmeComputeAllowances::SMAEqsPmeComputeAllowances(int,int,int,int,struct
   pme_SuperNodeStructure const * __ptr64,struct pme_SubstructureData const * __ptr64,int,int)
   __ptr64 */

SMAEqsPmeComputeAllowances * __thiscall
SMAEqsPmeComputeAllowances::SMAEqsPmeComputeAllowances
          (SMAEqsPmeComputeAllowances *this,int param_1,int param_2,int param_3,int param_4,
          pme_SuperNodeStructure *param_5,pme_SubstructureData *param_6,int param_7,int param_8)

{
  int iVar1;
  longlong lVar2;
  char *pcVar3;
  ulonglong uVar4;
  longlong lVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  pme_SubstructureData *ppVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  longlong lVar15;
  ulonglong local_res8;
  ulonglong local_40;
  
                    /* 0x1cdf0  29
                       ??0SMAEqsPmeComputeAllowances@@QEAA@HHHHPEBUpme_SuperNodeStructure@@PEBUpme_SubstructureData@@HH@Z
                        */
  lVar15 = (longlong)param_4;
  uVar4 = 0;
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0xa0) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x48) = 0;
  uVar8 = uVar4;
  uVar12 = uVar4;
  if (0 < lVar15) {
    local_40 = 0;
    local_res8 = 0;
    ppVar9 = param_6 + 0x14;
    uVar6 = uVar4;
    uVar11 = uVar4;
    uVar10 = uVar4;
    do {
      lVar2 = (longlong)*(int *)(ppVar9 + -4);
      lVar5 = (longlong)*(int *)ppVar9;
      uVar14 = lVar5 * lVar2;
      uVar13 = (ulonglong)((lVar5 + 1) * lVar5) >> 1;
      uVar12 = ((ulonglong)((lVar2 + 1) * lVar2) >> 1) + uVar14;
      uVar11 = uVar11 + uVar13;
      if (0 < *(int *)(ppVar9 + 0x44)) {
        uVar7 = uVar4;
        do {
          lVar2 = uVar7 * 4;
          uVar7 = uVar7 + 1;
          uVar11 = uVar11 - ((ulonglong)
                             (((longlong)
                               *(int *)(param_6 +
                                       (longlong)*(int *)(*(longlong *)(ppVar9 + 0x4c) + lVar2) *
                                       0x80 + 0x14) + 1) *
                             (longlong)
                             *(int *)(param_6 +
                                     (longlong)*(int *)(*(longlong *)(ppVar9 + 0x4c) + lVar2) * 0x80
                                     + 0x14)) >> 1);
          uVar6 = local_res8;
        } while ((longlong)uVar7 < (longlong)*(int *)(ppVar9 + 0x44));
      }
      if (local_40 < uVar12) {
        *(ulonglong *)this = uVar12;
        local_40 = uVar12;
      }
      if (uVar6 < uVar13) {
        *(ulonglong *)(this + 0x10) = uVar13;
        uVar6 = uVar13;
        local_res8 = uVar13;
      }
      if (uVar8 <= uVar14 && uVar14 - uVar8 != 0) {
        *(ulonglong *)(this + 0x18) = uVar14;
        uVar8 = uVar14;
      }
      uVar12 = uVar11;
      if (uVar11 <= uVar10) {
        uVar12 = uVar10;
      }
      ppVar9 = ppVar9 + 0x80;
      lVar15 = lVar15 + -1;
      uVar10 = uVar12;
    } while (lVar15 != 0);
  }
  lVar15 = (longlong)param_4;
  *(ulonglong *)(this + 0x20) = uVar12;
  *(ulonglong *)(this + 0x40) = uVar8;
  *(undefined8 *)(this + 0x50) = 0;
  pcVar3 = getenv("ABA_PAMS_RED_FACTOR");
  if (pcVar3 == (char *)0x0) {
    iVar1 = 1000;
  }
  else {
    pcVar3 = getenv("ABA_PAMS_RED_FACTOR");
    iVar1 = atoi(pcVar3);
  }
  uVar12 = *(ulonglong *)(this + 0x50);
  uVar8 = uVar12;
  uVar11 = uVar4;
  uVar6 = uVar4;
  if (0 < lVar15) {
    ppVar9 = param_6 + 0x10;
    uVar10 = uVar4;
    uVar13 = uVar4;
    uVar14 = uVar4;
    do {
      uVar4 = (ulonglong)*(int *)ppVar9;
      uVar6 = (ulonglong)*(int *)(ppVar9 + 4);
      uVar8 = uVar4 * uVar6;
      uVar11 = (uVar4 + uVar6) * uVar4;
      if (uVar4 <= uVar10) {
        uVar4 = uVar10;
      }
      if (uVar6 <= uVar14) {
        uVar6 = uVar14;
      }
      if (uVar8 < uVar12 || uVar8 - uVar12 == 0) {
        uVar8 = *(ulonglong *)(this + 0x50);
      }
      else {
        *(ulonglong *)(this + 0x50) = uVar8;
        uVar12 = uVar8;
      }
      if (uVar11 < uVar13 || uVar11 - uVar13 == 0) {
        uVar11 = uVar13;
      }
      ppVar9 = ppVar9 + 0x80;
      lVar15 = lVar15 + -1;
      uVar10 = uVar4;
      uVar13 = uVar11;
      uVar14 = uVar6;
    } while (lVar15 != 0);
  }
  lVar15 = uVar4 * uVar4;
  *(ulonglong *)(this + 0x60) = uVar12;
  *(longlong *)(this + 0x58) = lVar15;
  *(longlong *)(this + 0x68) = lVar15;
  *(longlong *)(this + 0x70) = lVar15;
  *(longlong *)(this + 0x88) = lVar15;
  *(ulonglong *)(this + 0x78) = uVar6 * (longlong)(param_1 / iVar1);
  *(ulonglong *)(this + 200) = uVar11;
  *(ulonglong *)(this + 0x80) = uVar4 * (longlong)(param_1 / iVar1);
  lVar15 = (longlong)param_2 * uVar4;
  *(longlong *)(this + 0xa8) = lVar15;
  *(longlong *)(this + 0x98) = lVar15;
  *(ulonglong *)(this + 0xb8) = (longlong)param_8 * uVar4;
  *(longlong *)this = *(longlong *)this << 3;
  *(longlong *)(this + 0x10) = *(longlong *)(this + 0x10) << 3;
  *(longlong *)(this + 0x18) = *(longlong *)(this + 0x18) << 3;
  *(longlong *)(this + 0x20) = *(longlong *)(this + 0x20) << 3;
  *(longlong *)(this + 0x28) = *(longlong *)(this + 0x28) << 3;
  *(longlong *)(this + 0x30) = *(longlong *)(this + 0x30) << 3;
  *(longlong *)(this + 0x38) = *(longlong *)(this + 0x38) << 3;
  *(longlong *)(this + 0x40) = *(longlong *)(this + 0x40) << 3;
  *(ulonglong *)(this + 0xc0) = (longlong)param_8 * uVar6;
  *(ulonglong *)(this + 0xd0) = uVar11;
  *(ulonglong *)(this + 0xd8) = uVar11;
  *(ulonglong *)(this + 0xe0) = uVar11;
  *(ulonglong *)(this + 0xa0) = (longlong)param_2 * uVar6 * 8;
  *(longlong *)(this + 0x48) = (longlong)param_1 << 2;
  *(ulonglong *)(this + 0x50) = uVar8 * 8;
  *(longlong *)(this + 0x58) = *(longlong *)(this + 0x58) << 3;
  *(longlong *)(this + 0x60) = *(longlong *)(this + 0x60) << 3;
  *(longlong *)(this + 0x68) = *(longlong *)(this + 0x68) << 3;
  *(longlong *)(this + 0x70) = *(longlong *)(this + 0x70) << 3;
  *(longlong *)(this + 0x78) = *(longlong *)(this + 0x78) << 3;
  *(longlong *)(this + 0x80) = *(longlong *)(this + 0x80) << 3;
  *(longlong *)(this + 0x88) = *(longlong *)(this + 0x88) << 3;
  *(longlong *)(this + 0xa8) = *(longlong *)(this + 0xa8) * 8;
  *(longlong *)(this + 0x98) = *(longlong *)(this + 0x98) * 8;
  *(longlong *)(this + 200) = *(longlong *)(this + 200) << 3;
  *(longlong *)(this + 0xd0) = *(longlong *)(this + 0xd0) << 3;
  *(longlong *)(this + 0xd8) = *(longlong *)(this + 0xd8) << 3;
  *(longlong *)(this + 0xe0) = *(longlong *)(this + 0xe0) << 3;
  uVar12 = *(ulonglong *)(this + 0x78);
  *(undefined8 *)(this + 0x80) = 0x200000;
  if (0x80000000 < uVar12) {
    uVar12 = 0x80000000;
  }
  *(ulonglong *)(this + 0x78) = uVar12;
  uVar12 = *(ulonglong *)this;
  if (uVar12 < 0x200000) {
    uVar12 = 0x200000;
  }
  *(ulonglong *)this = uVar12;
  uVar12 = *(ulonglong *)(this + 0x10);
  if (uVar12 < 0x200000) {
    uVar12 = 0x200000;
  }
  *(ulonglong *)(this + 0x10) = uVar12;
  uVar12 = *(ulonglong *)(this + 0x18);
  if (uVar12 < 0x200000) {
    uVar12 = 0x200000;
  }
  *(ulonglong *)(this + 0x18) = uVar12;
  uVar12 = *(ulonglong *)(this + 0x20);
  if (uVar12 < 0x200000) {
    uVar12 = 0x200000;
  }
  *(ulonglong *)(this + 0x20) = uVar12;
  uVar12 = *(ulonglong *)(this + 0x28);
  if (uVar12 < 0x200000) {
    uVar12 = 0x200000;
  }
  *(ulonglong *)(this + 0x28) = uVar12;
  uVar12 = *(ulonglong *)(this + 0xa0);
  if (uVar12 < 0x200000) {
    uVar12 = 0x200000;
  }
  *(ulonglong *)(this + 0xa0) = uVar12;
  uVar12 = *(ulonglong *)(this + 0x30);
  if (uVar12 < 0x200000) {
    uVar12 = 0x200000;
  }
  *(ulonglong *)(this + 0x30) = uVar12;
  uVar12 = *(ulonglong *)(this + 0x38);
  if (uVar12 < 0x200000) {
    uVar12 = 0x200000;
  }
  *(ulonglong *)(this + 0x38) = uVar12;
  uVar12 = *(ulonglong *)(this + 0x40);
  if (uVar12 < 0x200000) {
    uVar12 = 0x200000;
  }
  *(ulonglong *)(this + 0x40) = uVar12;
  uVar12 = *(ulonglong *)(this + 0x48);
  if (uVar12 < 0x200000) {
    uVar12 = 0x200000;
  }
  *(ulonglong *)(this + 0x48) = uVar12;
  if (*(ulonglong *)(this + 0x50) < 0x200000) {
    *(undefined8 *)(this + 0x50) = 0x200000;
  }
  uVar12 = *(ulonglong *)(this + 0x58);
  *(undefined8 *)(this + 0xb8) = 0x200000;
  *(undefined8 *)(this + 0xc0) = 0x200000;
  if (uVar12 < 0x200000) {
    uVar12 = 0x200000;
  }
  *(ulonglong *)(this + 0x58) = uVar12;
  uVar12 = *(ulonglong *)(this + 0x60);
  if (uVar12 < 0x200000) {
    uVar12 = 0x200000;
  }
  *(ulonglong *)(this + 0x60) = uVar12;
  uVar12 = *(ulonglong *)(this + 0x68);
  if (uVar12 < 0x200000) {
    uVar12 = 0x200000;
  }
  *(ulonglong *)(this + 0x68) = uVar12;
  uVar12 = *(ulonglong *)(this + 0x70);
  if (uVar12 < 0x200000) {
    uVar12 = 0x200000;
  }
  *(ulonglong *)(this + 0x70) = uVar12;
  uVar12 = *(ulonglong *)(this + 0x78);
  if (uVar12 < 0x200000) {
    uVar12 = 0x200000;
  }
  *(ulonglong *)(this + 0x78) = uVar12;
  uVar12 = *(ulonglong *)(this + 0x88);
  if (uVar12 < 0x200000) {
    uVar12 = 0x200000;
  }
  *(ulonglong *)(this + 0x88) = uVar12;
  uVar12 = *(ulonglong *)(this + 0xa8);
  if (uVar12 < 0x200000) {
    uVar12 = 0x200000;
  }
  *(ulonglong *)(this + 0xa8) = uVar12;
  uVar12 = *(ulonglong *)(this + 0x98);
  if (uVar12 < 0x200000) {
    uVar12 = 0x200000;
  }
  *(ulonglong *)(this + 0x98) = uVar12;
  uVar12 = *(ulonglong *)(this + 200);
  if (uVar12 < 0x200000) {
    uVar12 = 0x200000;
  }
  *(ulonglong *)(this + 200) = uVar12;
  uVar12 = *(ulonglong *)(this + 0xd0);
  if (uVar12 < 0x200000) {
    uVar12 = 0x200000;
  }
  *(ulonglong *)(this + 0xd0) = uVar12;
  uVar12 = *(ulonglong *)(this + 0xd8);
  if (uVar12 < 0x200000) {
    uVar12 = 0x200000;
  }
  *(ulonglong *)(this + 0xd8) = uVar12;
  uVar12 = *(ulonglong *)(this + 0xe0);
  if (uVar12 < 0x200000) {
    uVar12 = 0x200000;
  }
  *(ulonglong *)(this + 0xe0) = uVar12;
  return this;
}



// ===== 0x18001d3d0  SMAEqsPmeComputeAllowances::SMAEqsPmeComputeAllowances =====

/* public: __cdecl SMAEqsPmeComputeAllowances::SMAEqsPmeComputeAllowances(int,int,int,struct
   SMAEqsPmeItemStructure const * __ptr64,int,int) __ptr64 */

SMAEqsPmeComputeAllowances * __thiscall
SMAEqsPmeComputeAllowances::SMAEqsPmeComputeAllowances
          (SMAEqsPmeComputeAllowances *this,int param_1,int param_2,int param_3,
          SMAEqsPmeItemStructure *param_4,int param_5,int param_6)

{
  int iVar1;
  int iVar2;
  longlong lVar3;
  char *pcVar4;
  SMAEqsPmeItemStructure *pSVar5;
  ulonglong uVar6;
  longlong lVar7;
  SMAEqsPmeItemStructure *pSVar8;
  SMAEqsPmeItemStructure *pSVar9;
  ulonglong uVar10;
  SMAEqsPmeItemStructure *pSVar11;
  longlong lVar12;
  longlong lVar13;
  SMAEqsPmeItemStructure *pSVar14;
  SMAEqsPmeItemStructure *pSVar15;
  SMAEqsPmeItemStructure *pSVar16;
  SMAEqsPmeItemStructure *pSVar17;
  SMAEqsPmeItemStructure *pSVar18;
  SMAEqsPmeItemStructure *pSVar19;
  SMAEqsPmeItemStructure *pSVar20;
  SMAEqsPmeItemStructure *local_48;
  
                    /* 0x1d3d0  30
                       ??0SMAEqsPmeComputeAllowances@@QEAA@HHHPEBUSMAEqsPmeItemStructure@@HH@Z */
  pSVar20 = param_4;
  pSVar5 = (SMAEqsPmeItemStructure *)0x0;
  lVar12 = (longlong)param_3;
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0xa0) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x48) = 0;
  pSVar15 = pSVar5;
  pSVar16 = pSVar5;
  if (0 < param_3) {
    local_48 = (SMAEqsPmeItemStructure *)0x0;
    param_4 = (SMAEqsPmeItemStructure *)0x0;
    pSVar11 = pSVar20 + 0x38;
    pSVar9 = pSVar5;
    lVar13 = lVar12;
    pSVar14 = pSVar5;
    pSVar19 = pSVar5;
    do {
      lVar3 = (longlong)*(int *)(pSVar11 + -4);
      lVar7 = (longlong)*(int *)pSVar11;
      pSVar18 = (SMAEqsPmeItemStructure *)(lVar7 * lVar3);
      pSVar17 = (SMAEqsPmeItemStructure *)((ulonglong)((lVar7 + 1) * lVar7) >> 1);
      pSVar16 = pSVar18 + ((ulonglong)((lVar3 + 1) * lVar3) >> 1);
      pSVar14 = pSVar14 + (longlong)pSVar17;
      if (0 < *(int *)(pSVar11 + 0x28)) {
        pSVar8 = pSVar5;
        do {
          lVar3 = (longlong)pSVar8 * 4;
          pSVar8 = pSVar8 + 1;
          pSVar14 = pSVar14 + -((ulonglong)
                                (((longlong)
                                  *(int *)(pSVar20 +
                                          (longlong)*(int *)(*(longlong *)(pSVar11 + 0x30) + lVar3)
                                          * 0xa8 + 0x38) + 1) *
                                (longlong)
                                *(int *)(pSVar20 +
                                        (longlong)*(int *)(*(longlong *)(pSVar11 + 0x30) + lVar3) *
                                        0xa8 + 0x38)) >> 1);
          pSVar9 = param_4;
        } while ((longlong)pSVar8 < (longlong)*(int *)(pSVar11 + 0x28));
      }
      if (local_48 < pSVar16) {
        *(SMAEqsPmeItemStructure **)this = pSVar16;
        local_48 = pSVar16;
      }
      if (pSVar9 < pSVar17) {
        *(SMAEqsPmeItemStructure **)(this + 0x10) = pSVar17;
        pSVar9 = pSVar17;
        param_4 = pSVar17;
      }
      if (pSVar15 <= pSVar18 && (longlong)pSVar18 - (longlong)pSVar15 != 0) {
        *(SMAEqsPmeItemStructure **)(this + 0x18) = pSVar18;
        pSVar15 = pSVar18;
      }
      pSVar16 = pSVar14;
      if (pSVar14 <= pSVar19) {
        pSVar16 = pSVar19;
      }
      pSVar11 = pSVar11 + 0xa8;
      lVar13 = lVar13 + -1;
      pSVar19 = pSVar16;
    } while (lVar13 != 0);
  }
  iVar2 = *(int *)(pSVar20 + lVar12 * 0xa8 + -0x74);
  iVar1 = *(int *)(pSVar20 + lVar12 * 0xa8 + -0x6c);
  *(SMAEqsPmeItemStructure **)(this + 0x20) = pSVar16;
  *(SMAEqsPmeItemStructure **)(this + 0x40) = pSVar15;
  *(undefined8 *)(this + 0x50) = 0;
  *(longlong *)(this + 0xb0) = (longlong)(iVar1 * iVar2);
  *(longlong *)(this + 8) = (longlong)(((iVar2 + 1) * iVar2) / 2);
  *(longlong *)(this + 0x90) = (longlong)(iVar2 * iVar2);
  pcVar4 = getenv("ABA_PAMS_RED_FACTOR");
  if (pcVar4 == (char *)0x0) {
    iVar2 = 1000;
  }
  else {
    pcVar4 = getenv("ABA_PAMS_RED_FACTOR");
    iVar2 = atoi(pcVar4);
  }
  uVar6 = *(ulonglong *)(this + 0x50);
  pSVar15 = pSVar5;
  pSVar16 = pSVar5;
  if (0 < lVar12) {
    pSVar20 = pSVar20 + 0x34;
    pSVar11 = pSVar5;
    pSVar9 = pSVar5;
    pSVar14 = pSVar5;
    do {
      pSVar5 = (SMAEqsPmeItemStructure *)(longlong)*(int *)pSVar20;
      pSVar16 = (SMAEqsPmeItemStructure *)(longlong)*(int *)(pSVar20 + 4);
      uVar10 = (longlong)pSVar5 * (longlong)pSVar16;
      pSVar15 = (SMAEqsPmeItemStructure *)
                ((longlong)(pSVar5 + (longlong)pSVar16) * (longlong)pSVar5);
      if (pSVar5 <= pSVar11) {
        pSVar5 = pSVar11;
      }
      if (pSVar16 <= pSVar14) {
        pSVar16 = pSVar14;
      }
      if (uVar6 <= uVar10 && uVar10 - uVar6 != 0) {
        *(ulonglong *)(this + 0x50) = uVar10;
        uVar6 = uVar10;
      }
      if (pSVar15 < pSVar9 || (longlong)pSVar15 - (longlong)pSVar9 == 0) {
        pSVar15 = pSVar9;
      }
      pSVar20 = pSVar20 + 0xa8;
      lVar12 = lVar12 + -1;
      pSVar11 = pSVar5;
      pSVar9 = pSVar15;
      pSVar14 = pSVar16;
    } while (lVar12 != 0);
  }
  *(ulonglong *)(this + 0x60) = uVar6;
  lVar12 = (longlong)pSVar5 * (longlong)pSVar5;
  *(SMAEqsPmeItemStructure **)(this + 200) = pSVar15;
  *(longlong *)(this + 0x58) = lVar12;
  *(longlong *)(this + 0x68) = lVar12;
  *(longlong *)(this + 0x70) = lVar12;
  *(longlong *)(this + 0x88) = lVar12;
  *(SMAEqsPmeItemStructure **)(this + 0xd0) = pSVar15;
  *(longlong *)(this + 0x78) = (longlong)pSVar16 * (longlong)(param_1 / iVar2);
  *(SMAEqsPmeItemStructure **)(this + 0xd8) = pSVar15;
  *(longlong *)(this + 0x80) = (longlong)pSVar5 * (longlong)(param_1 / iVar2);
  *(SMAEqsPmeItemStructure **)(this + 0xe0) = pSVar15;
  lVar12 = (longlong)param_2 * (longlong)pSVar5;
  *(longlong *)(this + 0xa0) = (longlong)param_2 * (longlong)pSVar16;
  *(longlong *)(this + 0xa8) = lVar12;
  *(longlong *)(this + 0x98) = lVar12;
  *(longlong *)(this + 0xb8) = (longlong)param_6 * (longlong)pSVar5;
  *(longlong *)(this + 0xc0) = (longlong)param_6 * (longlong)pSVar16;
  *(longlong *)this = *(longlong *)this << 3;
  *(longlong *)(this + 8) = *(longlong *)(this + 8) << 3;
  *(longlong *)(this + 0x10) = *(longlong *)(this + 0x10) << 3;
  *(longlong *)(this + 0x18) = *(longlong *)(this + 0x18) << 3;
  *(longlong *)(this + 0x20) = *(longlong *)(this + 0x20) << 3;
  *(longlong *)(this + 0x28) = *(longlong *)(this + 0x28) << 3;
  *(longlong *)(this + 0xa0) = *(longlong *)(this + 0xa0) * 8;
  *(longlong *)(this + 0x30) = *(longlong *)(this + 0x30) << 3;
  *(longlong *)(this + 0x38) = *(longlong *)(this + 0x38) << 3;
  *(longlong *)(this + 0x40) = *(longlong *)(this + 0x40) << 3;
  *(longlong *)(this + 0x48) = (longlong)param_1 << 2;
  *(longlong *)(this + 0x50) = *(longlong *)(this + 0x50) << 3;
  *(longlong *)(this + 0x58) = *(longlong *)(this + 0x58) << 3;
  *(longlong *)(this + 0x60) = *(longlong *)(this + 0x60) << 3;
  *(longlong *)(this + 0x68) = *(longlong *)(this + 0x68) << 3;
  *(longlong *)(this + 0x70) = *(longlong *)(this + 0x70) << 3;
  *(longlong *)(this + 0x78) = *(longlong *)(this + 0x78) << 3;
  *(longlong *)(this + 0x80) = *(longlong *)(this + 0x80) << 3;
  *(longlong *)(this + 0x88) = *(longlong *)(this + 0x88) << 3;
  *(longlong *)(this + 0xa8) = *(longlong *)(this + 0xa8) << 3;
  *(longlong *)(this + 0x90) = *(longlong *)(this + 0x90) << 3;
  *(longlong *)(this + 0xb0) = *(longlong *)(this + 0xb0) << 3;
  *(longlong *)(this + 0x98) = *(longlong *)(this + 0x98) << 3;
  *(longlong *)(this + 0xb8) = *(longlong *)(this + 0xb8) << 3;
  *(longlong *)(this + 0xc0) = *(longlong *)(this + 0xc0) << 3;
  *(longlong *)(this + 200) = *(longlong *)(this + 200) << 3;
  *(longlong *)(this + 0xd0) = *(longlong *)(this + 0xd0) << 3;
  *(longlong *)(this + 0xd8) = *(longlong *)(this + 0xd8) << 3;
  *(longlong *)(this + 0xe0) = *(longlong *)(this + 0xe0) << 3;
  uVar6 = *(ulonglong *)(this + 0x78);
  *(undefined8 *)(this + 0x80) = 0x200000;
  if (0x80000000 < uVar6) {
    uVar6 = 0x80000000;
  }
  *(ulonglong *)(this + 0x78) = uVar6;
  if (*(ulonglong *)this < 0x200000) {
    *(undefined8 *)this = 0x200000;
  }
  if (*(ulonglong *)(this + 8) < 0x200000) {
    *(undefined8 *)(this + 8) = 0x200000;
  }
  if (*(ulonglong *)(this + 0x10) < 0x200000) {
    *(undefined8 *)(this + 0x10) = 0x200000;
  }
  if (*(ulonglong *)(this + 0x18) < 0x200000) {
    *(undefined8 *)(this + 0x18) = 0x200000;
  }
  if (*(ulonglong *)(this + 0x20) < 0x200000) {
    *(undefined8 *)(this + 0x20) = 0x200000;
  }
  if (*(ulonglong *)(this + 0x28) < 0x200000) {
    *(undefined8 *)(this + 0x28) = 0x200000;
  }
  uVar6 = *(ulonglong *)(this + 0xa0);
  if (uVar6 < 0x200000) {
    uVar6 = 0x200000;
  }
  *(ulonglong *)(this + 0xa0) = uVar6;
  uVar6 = *(ulonglong *)(this + 0x30);
  if (uVar6 < 0x200000) {
    uVar6 = 0x200000;
  }
  *(ulonglong *)(this + 0x30) = uVar6;
  uVar6 = *(ulonglong *)(this + 0x38);
  if (uVar6 < 0x200000) {
    uVar6 = 0x200000;
  }
  *(ulonglong *)(this + 0x38) = uVar6;
  uVar6 = *(ulonglong *)(this + 0x40);
  if (uVar6 < 0x200000) {
    uVar6 = 0x200000;
  }
  *(ulonglong *)(this + 0x40) = uVar6;
  uVar6 = *(ulonglong *)(this + 0x48);
  if (uVar6 < 0x200000) {
    uVar6 = 0x200000;
  }
  *(ulonglong *)(this + 0x48) = uVar6;
  if (*(ulonglong *)(this + 0x50) < 0x200000) {
    *(undefined8 *)(this + 0x50) = 0x200000;
  }
  uVar6 = *(ulonglong *)(this + 0x58);
  if (uVar6 < 0x200000) {
    uVar6 = 0x200000;
  }
  *(ulonglong *)(this + 0x58) = uVar6;
  uVar6 = *(ulonglong *)(this + 0x60);
  if (uVar6 < 0x200000) {
    uVar6 = 0x200000;
  }
  *(ulonglong *)(this + 0x60) = uVar6;
  uVar6 = *(ulonglong *)(this + 0x68);
  if (uVar6 < 0x200000) {
    uVar6 = 0x200000;
  }
  *(ulonglong *)(this + 0x68) = uVar6;
  uVar6 = *(ulonglong *)(this + 0x70);
  if (uVar6 < 0x200000) {
    uVar6 = 0x200000;
  }
  *(ulonglong *)(this + 0x70) = uVar6;
  uVar6 = *(ulonglong *)(this + 0x78);
  if (uVar6 < 0x200000) {
    uVar6 = 0x200000;
  }
  *(ulonglong *)(this + 0x78) = uVar6;
  uVar6 = *(ulonglong *)(this + 0x88);
  if (uVar6 < 0x200000) {
    uVar6 = 0x200000;
  }
  *(ulonglong *)(this + 0x88) = uVar6;
  uVar6 = *(ulonglong *)(this + 0xa8);
  if (uVar6 < 0x200000) {
    uVar6 = 0x200000;
  }
  *(ulonglong *)(this + 0xa8) = uVar6;
  uVar6 = *(ulonglong *)(this + 0x90);
  if (uVar6 < 0x200000) {
    uVar6 = 0x200000;
  }
  *(ulonglong *)(this + 0x90) = uVar6;
  uVar6 = *(ulonglong *)(this + 0x98);
  if (uVar6 < 0x200000) {
    uVar6 = 0x200000;
  }
  *(ulonglong *)(this + 0x98) = uVar6;
  uVar6 = *(ulonglong *)(this + 0xb0);
  if (uVar6 < 0x200000) {
    uVar6 = 0x200000;
  }
  *(ulonglong *)(this + 0xb0) = uVar6;
  uVar6 = *(ulonglong *)(this + 0xb8);
  if (uVar6 < 0x200000) {
    uVar6 = 0x200000;
  }
  *(ulonglong *)(this + 0xb8) = uVar6;
  uVar6 = *(ulonglong *)(this + 0xc0);
  if (uVar6 < 0x200000) {
    uVar6 = 0x200000;
  }
  *(ulonglong *)(this + 0xc0) = uVar6;
  uVar6 = *(ulonglong *)(this + 200);
  if (uVar6 < 0x200000) {
    uVar6 = 0x200000;
  }
  *(ulonglong *)(this + 200) = uVar6;
  uVar6 = *(ulonglong *)(this + 0xd0);
  if (uVar6 < 0x200000) {
    uVar6 = 0x200000;
  }
  *(ulonglong *)(this + 0xd0) = uVar6;
  uVar6 = *(ulonglong *)(this + 0xd8);
  if (uVar6 < 0x200000) {
    uVar6 = 0x200000;
  }
  *(ulonglong *)(this + 0xd8) = uVar6;
  uVar6 = *(ulonglong *)(this + 0xe0);
  if (uVar6 < 0x200000) {
    uVar6 = 0x200000;
  }
  *(ulonglong *)(this + 0xe0) = uVar6;
  return this;
}



// ===== 0x180042060  SMAEqsPmeMemoryMap::StartPhase3 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: void __cdecl SMAEqsPmeMemoryMap::StartPhase3(int,int) __ptr64 */

void __thiscall SMAEqsPmeMemoryMap::StartPhase3(SMAEqsPmeMemoryMap *this,int param_1,int param_2)

{
  undefined1 auVar1 [16];
  int iVar2;
  char *pcVar3;
  void *pvVar4;
  _iobuf *p_Var5;
  __uint64 _Var6;
  longlong lVar7;
  uint uVar8;
  undefined1 auStack_448 [32];
  char local_428 [1024];
  ulonglong local_28;
  
                    /* 0x42060  2674  ?StartPhase3@SMAEqsPmeMemoryMap@@QEAAXHH@Z */
  local_28 = DAT_1801d78a8 ^ (ulonglong)auStack_448;
  *(int *)this = param_1;
  *(int *)(this + 4) = param_2;
  pcVar3 = getenv("ABA_PAMS_MEMORY_MAP_INTER");
  if (pcVar3 != (char *)0x0) {
    pcVar3 = getenv("ABA_PAMS_MEMORY_MAP_INTER");
    iVar2 = atoi(pcVar3);
    if ((iVar2 == 3) || (iVar2 == 0)) {
      this[0x428] = (SMAEqsPmeMemoryMap)0x1;
    }
  }
  if (this[0x428] == (SMAEqsPmeMemoryMap)0x0) {
    auVar1._8_8_ = 0;
    auVar1._0_8_ = (longlong)(param_1 * 0xd);
    _Var6 = SUB168(ZEXT816(8) * auVar1,0);
    if (SUB168(ZEXT816(8) * auVar1,8) != 0) {
      _Var6 = 0xffffffffffffffff;
    }
    pvVar4 = mem_OperatorNewThrowBuiltin(_Var6);
    *(void **)(this + 8) = pvVar4;
  }
  else {
    pvVar4 = mem_OperatorNewThrowBuiltin((longlong)*(int *)(this + 4) << 3);
    uVar8 = 0;
    *(void **)(this + 0x20) = pvVar4;
    if (0 < *(int *)(this + 4)) {
      lVar7 = 0;
      do {
        sprintf(local_428,"%s.ph3.thr%d",this + 0x28,(ulonglong)uVar8);
        p_Var5 = SMABasFileOps::Fopen(local_428,"w");
        *(_iobuf **)(lVar7 + *(longlong *)(this + 0x20)) = p_Var5;
        fprintf(*(FILE **)(*(longlong *)(this + 0x20) + lVar7),
                "id,Operator,SolverMisc,LocalStack,MuBwdStack,LocalFactor,Householder,MA,PSI,TA,Total,cam_avail_lim,cam_avail_up,cam_avail_down\n"
               );
        fflush(*(FILE **)(*(longlong *)(this + 0x20) + lVar7));
        uVar8 = uVar8 + 1;
        lVar7 = lVar7 + 8;
      } while ((int)uVar8 < *(int *)(this + 4));
    }
  }
  return;
}



// ===== 0x1800421b0  SMAEqsPmeMemoryMap::StartPhase5 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: void __cdecl SMAEqsPmeMemoryMap::StartPhase5(int,int) __ptr64 */

void __thiscall SMAEqsPmeMemoryMap::StartPhase5(SMAEqsPmeMemoryMap *this,int param_1,int param_2)

{
  undefined1 auVar1 [16];
  int iVar2;
  char *pcVar3;
  void *pvVar4;
  _iobuf *p_Var5;
  __uint64 _Var6;
  longlong lVar7;
  uint uVar8;
  undefined1 auStack_448 [32];
  char local_428 [1024];
  ulonglong local_28;
  
                    /* 0x421b0  2676  ?StartPhase5@SMAEqsPmeMemoryMap@@QEAAXHH@Z */
  local_28 = DAT_1801d78a8 ^ (ulonglong)auStack_448;
  *(int *)this = param_1;
  *(int *)(this + 4) = param_2;
  pcVar3 = getenv("ABA_PAMS_MEMORY_MAP_INTER");
  if (pcVar3 != (char *)0x0) {
    pcVar3 = getenv("ABA_PAMS_MEMORY_MAP_INTER");
    iVar2 = atoi(pcVar3);
    if ((iVar2 == 5) || (iVar2 == 0)) {
      this[0x428] = (SMAEqsPmeMemoryMap)0x1;
    }
  }
  if (this[0x428] == (SMAEqsPmeMemoryMap)0x0) {
    auVar1._8_8_ = 0;
    auVar1._0_8_ = (longlong)(param_1 * 10);
    _Var6 = SUB168(ZEXT816(8) * auVar1,0);
    if (SUB168(ZEXT816(8) * auVar1,8) != 0) {
      _Var6 = 0xffffffffffffffff;
    }
    pvVar4 = mem_OperatorNewThrowBuiltin(_Var6);
    *(void **)(this + 0x18) = pvVar4;
  }
  else {
    pvVar4 = mem_OperatorNewThrowBuiltin((longlong)*(int *)(this + 4) << 3);
    uVar8 = 0;
    *(void **)(this + 0x20) = pvVar4;
    if (0 < *(int *)(this + 4)) {
      lVar7 = 0;
      do {
        sprintf(local_428,"%s.ph5.thr%d",this + 0x28,(ulonglong)uVar8);
        p_Var5 = SMABasFileOps::Fopen(local_428,"w");
        *(_iobuf **)(lVar7 + *(longlong *)(this + 0x20)) = p_Var5;
        fprintf(*(FILE **)(*(longlong *)(this + 0x20) + lVar7),
                "id,modesA,stackG,redMed,redLong,modesG,modalOps,total,cam_limit,cam_up,cam_down\n")
        ;
        fflush(*(FILE **)(*(longlong *)(this + 0x20) + lVar7));
        uVar8 = uVar8 + 1;
        lVar7 = lVar7 + 8;
      } while ((int)uVar8 < *(int *)(this + 4));
    }
  }
  return;
}



// ===== 0x180016200  FUN_180016200 =====

void FUN_180016200(void)

{
  DAT_1801d95c0 = getenv("ABA_PAMS_NULL_VECTOR_TOL");
  return;
}



// ===== 0x180016220  FUN_180016220 =====

void FUN_180016220(void)

{
  DAT_1801d95c8 = getenv("ABA_PAMS_RIGIDBODY_EIGENVALUE_LIMIT");
  return;
}



// ===== 0x180070f50  SMAEqsPmeSmpBlockData::CreateReductionBlockManagers =====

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



// ===== 0x18002e850  SMAEqsPmeItemManagerFine::Init =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: void __cdecl SMAEqsPmeItemManagerFine::Init(class pme_AmsDataLight const * __ptr64,class
   pme_AmsDataHeavy const * __ptr64,class SMAEqsPmeSMPAuxData * __ptr64 * __ptr64) __ptr64 */

void __thiscall
SMAEqsPmeItemManagerFine::Init
          (SMAEqsPmeItemManagerFine *this,pme_AmsDataLight *param_1,pme_AmsDataHeavy *param_2,
          SMAEqsPmeSMPAuxData **param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  longlong lVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  uint uVar9;
  uint uVar10;
  SMAEqsPmeTaskTree *this_00;
  ulonglong uVar11;
  SMAEqsPmeActiveQueue *this_01;
  SMAEqsPmeActiveGpuQueue *this_02;
  SMAEqsPmeDynamicQueue *this_03;
  undefined8 uVar12;
  SMAEqsPmeTaskManager *this_04;
  char *pcVar13;
  _iobuf *_File;
  __uint64 _Var14;
  void *pvVar15;
  longlong lVar16;
  int *piVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  ulonglong uVar21;
  ulonglong uVar22;
  ulonglong uVar23;
  uint uVar24;
  ulonglong uVar25;
  undefined1 auStackY_548 [32];
  char local_448 [1024];
  ulonglong local_48;
  
                    /* 0x2e850  1676
                       ?Init@SMAEqsPmeItemManagerFine@@AEAAXPEBVpme_AmsDataLight@@PEBVpme_AmsDataHeavy@@PEAPEAVSMAEqsPmeSMPAuxData@@@Z
                        */
  local_48 = DAT_1801d78a8 ^ (ulonglong)auStackY_548;
  iVar1 = *(int *)(*(longlong *)(param_2 + 0x38) + 4);
  this_00 = mem_OperatorNewThrow(0x434);
  uVar19 = 0;
  uVar11 = uVar19;
  if (this_00 != (SMAEqsPmeTaskTree *)0x0) {
    uVar11 = SMAEqsPmeTaskTree::SMAEqsPmeTaskTree(this_00);
  }
  *(ulonglong *)(this + 0x38) = uVar11;
  this_01 = mem_OperatorNewThrow(0x20);
  uVar11 = uVar19;
  if (this_01 != (SMAEqsPmeActiveQueue *)0x0) {
    uVar11 = SMAEqsPmeActiveQueue::SMAEqsPmeActiveQueue
                       (this_01,*(int *)(this + 0x1c),*(int *)(this + 0x18));
  }
  *(ulonglong *)(this + 0x40) = uVar11;
  this_02 = mem_OperatorNewThrow(0x68);
  uVar11 = uVar19;
  if (this_02 != (SMAEqsPmeActiveGpuQueue *)0x0) {
    uVar11 = SMAEqsPmeActiveGpuQueue::SMAEqsPmeActiveGpuQueue
                       (this_02,*(int *)(this + 0x1c),iVar1,*(int *)(this + 0x18));
  }
  *(ulonglong *)(this + 0x48) = uVar11;
  this_03 = mem_OperatorNewThrow(0x50);
  uVar11 = uVar19;
  if (this_03 != (SMAEqsPmeDynamicQueue *)0x0) {
    uVar11 = SMAEqsPmeDynamicQueue::SMAEqsPmeDynamicQueue(this_03,*(int *)(this + 0x1c));
  }
  *(ulonglong *)(this + 0xa8) = uVar11;
  uVar12 = mem_Malloc((longlong)*(int *)(this + 0x1c) << 3);
  *(undefined8 *)(this + 0x30) = uVar12;
  lVar6 = *(longlong *)(param_2 + 0x20);
  iVar1 = *(int *)(param_1 + 4);
  iVar2 = *(int *)(param_1 + 0x24);
  uVar11 = uVar19;
  if (0 < *(int *)(this + 0x1c)) {
    piVar17 = (int *)(lVar6 + 0x38);
    uVar23 = uVar19;
    uVar22 = uVar19;
    do {
      iVar3 = piVar17[-1];
      iVar4 = *piVar17;
      iVar5 = piVar17[1];
      uVar18 = uVar19;
      uVar20 = uVar19;
      uVar21 = uVar19;
      uVar25 = uVar19;
      uVar10 = 0;
      uVar9 = 0;
      uVar24 = 0;
      if (0 < (longlong)piVar17[10]) {
        do {
          lVar16 = (longlong)*(int *)(*(longlong *)(piVar17 + 0xc) + uVar18 * 4) * 0xa8;
          uVar24 = (uint)uVar21 + 1;
          if (*(char *)(lVar16 + lVar6) == '\0') {
            uVar24 = (uint)uVar21;
          }
          uVar9 = (uint)uVar20 + 1;
          if (*(char *)(lVar16 + 1 + lVar6) == '\0') {
            uVar9 = (uint)uVar20;
          }
          uVar10 = (uint)uVar25 + 1;
          if (*(int *)(lVar16 + 0x3c + lVar6) < 1) {
            uVar10 = (uint)uVar25;
          }
          uVar18 = uVar18 + 1;
          uVar20 = (ulonglong)uVar9;
          uVar21 = (ulonglong)uVar24;
          uVar25 = (ulonglong)uVar10;
        } while ((longlong)uVar18 < (longlong)piVar17[10]);
      }
      this_04 = mem_OperatorNewThrow(0x90);
      uVar18 = uVar19;
      if (this_04 != (SMAEqsPmeTaskManager *)0x0) {
        uVar18 = SMAEqsPmeTaskManager::SMAEqsPmeTaskManager
                           (this_04,(int)uVar22,SUB41(piVar17[-0xe],0),
                            *(bool *)((longlong)piVar17 + -0x37),(iVar1 + -1 + iVar3) / iVar1,
                            (iVar1 + -1 + iVar4) / iVar1,(iVar1 + -1 + iVar5) / iVar1,
                            (iVar2 + -1 + iVar1) / iVar1,piVar17[10],uVar24,uVar9,uVar10,
                            *(int **)this,*(SMAEqsPmeActiveQueue **)(this + 0x40),
                            *(SMAEqsPmeActiveGpuQueue **)(this + 0x48),
                            *(SMAEqsPmeDynamicQueue **)(this + 0xa8),(thr_CondVar *)(this + 0x50),
                            (pme_thrAtomicCounter *)(this + 200),
                            *(SMAEqsPmeTaskTree **)(this + 0x38),param_1,param_2,param_3);
      }
      *(ulonglong *)(uVar23 + *(longlong *)(this + 0x30)) = uVar18;
      iVar3 = *(int *)(*(longlong *)(*(longlong *)(this + 0x30) + uVar23) + 0xc);
      uVar24 = iVar3 + (uint)uVar11;
      if (iVar3 == 0) {
        uVar24 = (uint)uVar11;
      }
      uVar11 = (ulonglong)uVar24;
      uVar24 = (int)uVar22 + 1;
      uVar22 = (ulonglong)uVar24;
      piVar17 = piVar17 + 0x2a;
      uVar23 = uVar23 + 8;
    } while ((int)uVar24 < *(int *)(this + 0x1c));
  }
  SMAEqsPmeActiveGpuQueue::ResetNumGpuItems(*(SMAEqsPmeActiveGpuQueue **)(this + 0x48),(int)uVar11);
  if (*(FILE **)(this + 0xd8) != (FILE *)0x0) {
    fprintf(*(FILE **)(this + 0xd8)," o Initial Number of GPU Tasks ............ %d\n",uVar11);
    uVar24 = SMAEqsPmeActiveGpuQueue::NumGpuItems(*(SMAEqsPmeActiveGpuQueue **)(this + 0x48));
    fprintf(*(FILE **)(this + 0xd8)," o Number of GPU Tasks In GPU Queue ....... %d\n",
            (ulonglong)uVar24);
    fflush(*(FILE **)(this + 0xd8));
  }
  uVar11 = uVar19;
  uVar23 = uVar19;
  uVar22 = uVar19;
  if (0 < *(int *)(this + 0x1c)) {
    do {
      if (-1 < *(int *)(uVar23 + *(longlong *)this)) {
        *(undefined8 *)(*(longlong *)(*(longlong *)(this + 0x30) + uVar22) + 0x68) =
             *(undefined8 *)
              (*(longlong *)
                (*(longlong *)(this + 0x30) + (longlong)*(int *)(uVar23 + *(longlong *)this) * 8) +
              0x60);
      }
      uVar24 = (int)uVar11 + 1;
      uVar11 = (ulonglong)uVar24;
      uVar23 = uVar23 + 4;
      uVar22 = uVar22 + 8;
    } while ((int)uVar24 < *(int *)(this + 0x1c));
  }
  pcVar13 = getenv("ABA_PAMS_WRITE_PARENTS");
  if (pcVar13 != (char *)0x0) {
    sprintf(local_448,"%s.parent",param_1 + 0x30);
    _File = SMABasFileOps::Fopen(local_448,"w");
    uVar11 = uVar19;
    uVar23 = uVar19;
    if (0 < *(int *)(this + 0x1c)) {
      do {
        fprintf(_File,"%d ",(ulonglong)(*(int *)(uVar23 + *(longlong *)this) + 1));
        uVar24 = (int)uVar11 + 1;
        uVar11 = (ulonglong)uVar24;
        uVar23 = uVar23 + 4;
      } while ((int)uVar24 < *(int *)(this + 0x1c));
    }
    fclose(_File);
  }
  auVar7._8_8_ = 0;
  auVar7._0_8_ = (longlong)*(int *)(this + 0x18) << 2;
  _Var14 = SUB168(ZEXT816(4) * auVar7,0);
  if (SUB168(ZEXT816(4) * auVar7,8) != 0) {
    _Var14 = 0xffffffffffffffff;
  }
  pvVar15 = mem_OperatorNewThrowBuiltin(_Var14);
  *(void **)(this + 0x28) = pvVar15;
  uVar11 = uVar19;
  uVar23 = uVar19;
  if (0 < *(int *)(this + 0x18)) {
    do {
      *(undefined4 *)(uVar11 + *(longlong *)(this + 0x28)) = 0xffffffff;
      uVar24 = (int)uVar23 + 1;
      uVar11 = uVar11 + 4;
      uVar23 = (ulonglong)uVar24;
    } while ((int)uVar24 < *(int *)(this + 0x18));
  }
  if ((int)*(uint *)(this + 0x1c) < 1) {
    uVar24 = *(uint *)(this + 0x10);
  }
  else {
    piVar17 = (int *)(*(longlong *)(param_2 + 0x20) + 0x60);
    uVar11 = (ulonglong)*(uint *)(this + 0x1c);
    do {
      if (*piVar17 == 0) {
        *(int *)(this + 0x10) = *(int *)(this + 0x10) + 1;
      }
      uVar24 = *(uint *)(this + 0x10);
      piVar17 = piVar17 + 0x2a;
      uVar11 = uVar11 - 1;
    } while (uVar11 != 0);
  }
  if (*(FILE **)(this + 0xd8) != (FILE *)0x0) {
    fprintf(*(FILE **)(this + 0xd8)," o Number of Leave  Items ................. %d\n",
            (ulonglong)uVar24);
    fprintf(*(FILE **)(this + 0xd8)," o Number of Branch Items ................. %d\n",
            (ulonglong)(uint)(*(int *)(this + 0x1c) - *(int *)(this + 0x10)));
    fflush(*(FILE **)(this + 0xd8));
    uVar24 = *(uint *)(this + 0x10);
  }
  lVar6 = *(longlong *)(param_2 + 0x20);
  auVar8._8_8_ = 0;
  auVar8._0_8_ = (longlong)(int)uVar24;
  _Var14 = SUB168(ZEXT816(4) * auVar8,0);
  if (SUB168(ZEXT816(4) * auVar8,8) != 0) {
    _Var14 = 0xffffffffffffffff;
  }
  pvVar15 = mem_OperatorNewThrowBuiltin(_Var14);
  *(void **)(this + 8) = pvVar15;
  if (0 < *(int *)(this + 0x1c)) {
    piVar17 = (int *)(lVar6 + 0x60);
    uVar11 = uVar19;
    do {
      if (*piVar17 == 0) {
        *(int *)(uVar19 + *(longlong *)(this + 8)) = (int)uVar11;
        uVar19 = uVar19 + 4;
      }
      uVar24 = (int)uVar11 + 1;
      uVar11 = (ulonglong)uVar24;
      piVar17 = piVar17 + 0x2a;
    } while ((int)uVar24 < *(int *)(this + 0x1c));
  }
  return;
}



// ===== 0x180029ae0  SMAEqsPmeGpuDenseEigenSolver::Solve =====

/* public: int __cdecl SMAEqsPmeGpuDenseEigenSolver::Solve(int & __ptr64,double * __ptr64,double *
   __ptr64) __ptr64 */

int __thiscall
SMAEqsPmeGpuDenseEigenSolver::Solve
          (SMAEqsPmeGpuDenseEigenSolver *this,int *param_1,double *param_2,double *param_3)

{
  double dVar1;
  omi_Timer local_68 [48];
  omi_Timer local_38 [48];
  
                    /* 0x29ae0  2616  ?Solve@SMAEqsPmeGpuDenseEigenSolver@@QEAAHAEAHPEAN1@Z */
  omi_Timer::omi_Timer(local_68);
  if (*(int *)this != 0) {
    if (*(longlong *)(this + 0x50) != 0) {
      omi_Timer::Reset(local_68);
      omi_Timer::Start(local_68);
    }
    getenv("ABA_PAMS_MAGMA_1STAGE");
    if ((*(int *)(this + 0x20) == 1) || (*(int *)(this + 0x20) == 0)) {
      omi_Timer::omi_Timer(local_38);
    }
    if (*(longlong *)(this + 0x50) != 0) {
      omi_Timer::Stop(local_68);
      dVar1 = omi_Timer::GetElapsedTime(local_68);
      fprintf(*(FILE **)(this + 0x50)," GDESOL: %-35s = %10.2f sec.\n","GPU SOLVE TIME",dVar1);
      fflush(*(FILE **)(this + 0x50));
    }
    return 0;
  }
  return -3;
}



// ===== 0x180130a80  pme_SmpReducedEigenSolver::Solve =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: class pme_EigenSolutionData * __ptr64 __cdecl pme_SmpReducedEigenSolver::Solve(class
   pme_DmpBlockManager * __ptr64,double const * __ptr64,int & __ptr64,int,class
   pme_2DBlockedDenseArray * __ptr64,bool) __ptr64 */

pme_EigenSolutionData * __thiscall
pme_SmpReducedEigenSolver::Solve
          (pme_SmpReducedEigenSolver *this,pme_DmpBlockManager *param_1,double *param_2,int *param_3
          ,int param_4,pme_2DBlockedDenseArray *param_5,bool param_6)

{
  bool bVar1;
  int iVar2;
  pme_EigenSolutionData *ppVar3;
  pme_DmpBlockManager *ppVar4;
  double *pdVar5;
  double *pdVar6;
  char *pcVar7;
  _iobuf *_File;
  pme_SmpDenseEigenSolver *this_00;
  pme_EigenSolutionData *this_01;
  char *pcVar8;
  uint uVar9;
  uint uVar11;
  ulonglong uVar13;
  __uint64 _Var14;
  longlong lVar15;
  SMAEqsPmeRigidBodyModesManager *pSVar16;
  double dVar17;
  undefined1 auStackY_558 [32];
  int local_4f4;
  int local_4f0;
  int local_4ec;
  omi_Timer local_4e8 [48];
  SMAEqsPmeRigidBodyModesManager *local_4b8;
  double *local_4b0;
  double *local_4a8;
  pme_2DBlockedDenseArray *local_4a0;
  double local_498;
  pme_SmpDenseEigenSolver *local_490;
  SMABasCamCacheManager *local_488;
  undefined8 local_480;
  pme_TextErrorHandler local_478 [1040];
  ulonglong local_68;
  pme_EigenSolutionData *ppVar10;
  pme_EigenSolutionData *ppVar12;
  
                    /* 0x130a80  2620
                       ?Solve@pme_SmpReducedEigenSolver@@QEAAPEAVpme_EigenSolutionData@@PEAVpme_DmpBlockManager@@PEBNAEAHHPEAVpme_2DBlockedDenseArray@@_N@Z
                        */
  local_480 = 0xfffffffffffffffe;
  local_68 = DAT_1801d78a8 ^ (ulonglong)auStackY_558;
  local_4a0 = param_5;
  omi_Timer::omi_Timer(local_4e8);
  omi_Timer::Reset(local_4e8);
  this_01 = (pme_EigenSolutionData *)0x0;
  *param_3 = 0;
  local_488 = SMABasAtiGlobalSingleton<SMABasCamCacheManager>::Instance();
  pme_TextErrorHandler::pme_TextErrorHandler(local_478,"Phase4 Solve-Start");
  pme_TextErrorHandler::Report(local_478,*(_iobuf **)(this + 0x378));
  SMAEqsDynGpu::~SMAEqsDynGpu((SMAEqsDynGpu *)local_478);
  *(pme_DmpBlockManager **)(this + 0x2f8) = param_1;
  *(double **)(this + 0x2e8) = param_2;
  local_4ec = param_4;
  local_4b8 = mem_OperatorNewThrow(0x30);
  ppVar3 = this_01;
  if (local_4b8 != (SMAEqsPmeRigidBodyModesManager *)0x0) {
    ppVar3 = (pme_EigenSolutionData *)
             SMAEqsPmeRigidBodyModesManager::SMAEqsPmeRigidBodyModesManager
                       (local_4b8,*(int *)(this + 0x2c8),*(double **)(this + 0x2e8),
                        *(double *)(this + 0x308),*(pme_TreeNodeStructure **)(this + 0x2d8),
                        *(int *)(this + 0x2c4),*(pme_DmpBlockManager **)(this + 0x2f8),
                        *(pme_MassCouplingBlockData **)(this + 0x2f0),*(int *)(this + 0x310),0,
                        *(_iobuf **)(this + 0x378));
  }
  *(pme_EigenSolutionData **)(this + 0x300) = ppVar3;
  if (*(int *)(this + 0x2c4) == 1) {
    ppVar3 = OneSubstructureSolve(this,&local_4ec,param_5,false);
    return ppVar3;
  }
  omi_Timer::Reset(local_4e8);
  omi_Timer::Start(local_4e8);
  GroupSubstrsToSubtree(this);
  omi_Timer::Stop(local_4e8);
  dVar17 = omi_Timer::GetElapsedTime(local_4e8);
  pme_AmsTimer::AmsReductionTime(*(pme_AmsTimer **)(this + 0x380),dVar17);
  if (*(int *)(this + 0x2cc) == 1) {
    ppVar3 = OneSuperstructureSolve(this,&local_4ec,param_5,param_6,param_3);
    return ppVar3;
  }
  ppVar4 = CreateDistilMassBlockManager(this);
  *(pme_DmpBlockManager **)(this + 0x348) = ppVar4;
  ppVar4 = CreateDistilOperatorBlockManager(this);
  *(pme_DmpBlockManager **)(this + 0x338) = ppVar4;
  local_4b8 = mem_OperatorNewThrow(0x50);
  ppVar3 = this_01;
  if (local_4b8 != (SMAEqsPmeRigidBodyModesManager *)0x0) {
    ppVar3 = (pme_EigenSolutionData *)
             SMAEqsPmeSmpTaskScheduler::SMAEqsPmeSmpTaskScheduler
                       ((SMAEqsPmeSmpTaskScheduler *)local_4b8,*(int *)(this + 8),
                        *(int *)(this + 0xc),*(int *)(this + 0x2cc),
                        *(SMAEqsPmeGpuDeviceManager **)(this + 0x18),*(_iobuf **)(this + 0x378));
  }
  *(pme_EigenSolutionData **)(this + 0x1c0) = ppVar3;
  pme_TextErrorHandler::pme_TextErrorHandler(local_478,"Distillation-Start");
  pme_TextErrorHandler::Report(local_478,*(_iobuf **)(this + 0x378));
  SMAEqsDynGpu::~SMAEqsDynGpu((SMAEqsDynGpu *)local_478);
  omi_Timer::Reset(local_4e8);
  omi_Timer::Start(local_4e8);
  SmpDistillation(this);
  if (*param_3 != 0) {
    local_4a0 = mem_OperatorNewThrow(0x440);
    if (local_4a0 == (pme_2DBlockedDenseArray *)0x0) {
      return (pme_EigenSolutionData *)0x0;
    }
    ppVar3 = (pme_EigenSolutionData *)
             pme_EigenSolutionData::pme_EigenSolutionData((pme_EigenSolutionData *)local_4a0);
    return ppVar3;
  }
  omi_Timer::Stop(local_4e8);
  dVar17 = omi_Timer::GetElapsedTime(local_4e8);
  pme_AmsTimer::AmsReducedSolveTime(*(pme_AmsTimer **)(this + 0x380),dVar17);
  pme_TextErrorHandler::pme_TextErrorHandler(local_478,"Distillation-End");
  pme_TextErrorHandler::Report(local_478,*(_iobuf **)(this + 0x378));
  SMAEqsDynGpu::~SMAEqsDynGpu((SMAEqsDynGpu *)local_478);
  uVar9 = 0;
  if (0 < *(int *)(this + 0x2cc)) {
    lVar15 = *(longlong *)(this + 0x2e0);
    ppVar3 = this_01;
    ppVar10 = this_01;
    ppVar12 = this_01;
    do {
      *(int *)(ppVar3 + lVar15 + 0x2c) = (int)ppVar10;
      lVar15 = *(longlong *)(this + 0x2e0);
      uVar9 = (int)ppVar10 + *(int *)(ppVar3 + lVar15 + 0x28);
      ppVar10 = (pme_EigenSolutionData *)(ulonglong)uVar9;
      uVar11 = (int)ppVar12 + 1;
      ppVar12 = (pme_EigenSolutionData *)(ulonglong)uVar11;
      ppVar3 = ppVar3 + 0x30;
    } while ((int)uVar11 < *(int *)(this + 0x2cc));
  }
  *(uint *)(this + 0x2d0) = uVar9;
  if (*(_iobuf **)(this + 0x378) != (_iobuf *)0x0) {
    pme_PrintSuperstructureData
              (*(int *)(this + 0x2cc),*(pme_SuperStructure **)(this + 0x2e0),
               *(pme_EigenvalueList ***)(this + 0x328),*(_iobuf **)(this + 0x378),
               *(int *)(this + 0x370));
    uVar9 = *(uint *)(this + 0x2d0);
  }
  if (uVar9 == 0) {
    if (*(FILE **)(this + 0x378) != (FILE *)0x0) {
      fprintf(*(FILE **)(this + 0x378),"***WARNING: No eigenvalues found from distillation\n");
      fflush(*(FILE **)(this + 0x378));
    }
    local_4a0 = mem_OperatorNewThrow(0x440);
    if (local_4a0 == (pme_2DBlockedDenseArray *)0x0) {
      return (pme_EigenSolutionData *)0x0;
    }
    ppVar3 = (pme_EigenSolutionData *)
             pme_EigenSolutionData::pme_EigenSolutionData((pme_EigenSolutionData *)local_4a0);
    return ppVar3;
  }
  pme_TextErrorHandler::pme_TextErrorHandler(local_478,"One Subspace Iteration-Start");
  pme_TextErrorHandler::Report(local_478,*(_iobuf **)(this + 0x378));
  SMAEqsDynGpu::~SMAEqsDynGpu((SMAEqsDynGpu *)local_478);
  omi_Timer::Reset(local_4e8);
  omi_Timer::Start(local_4e8);
  OneSubspaceIterationWithRigidBodyModes(this,0,1.0);
  omi_Timer::Stop(local_4e8);
  dVar17 = omi_Timer::GetElapsedTime(local_4e8);
  pme_AmsTimer::AmsFormTransTime(*(pme_AmsTimer **)(this + 0x380),dVar17);
  pme_TextErrorHandler::pme_TextErrorHandler(local_478,"One Subspace Iteration-End");
  pme_TextErrorHandler::Report(local_478,*(_iobuf **)(this + 0x378));
  SMAEqsDynGpu::~SMAEqsDynGpu((SMAEqsDynGpu *)local_478);
  local_4f0 = *(int *)(this + 0x350);
  uVar13 = (longlong)local_4f0 * (longlong)local_4f0;
  _Var14 = uVar13 * 8;
  if (*(FILE **)(this + 0x378) != (FILE *)0x0) {
    dVar17 = (double)(longlong)_Var14;
    if ((longlong)_Var14 < 0) {
      dVar17 = dVar17 + 1.8446744073709552e+19;
    }
    fprintf(*(FILE **)(this + 0x378),
            "***NOTE: Amount of memory required for dense eigenproblem = %lf MB\n",
            dVar17 * 0.0009765625 * 0.0009765625);
    fflush(*(FILE **)(this + 0x378));
  }
  if (0x7ffffffe < uVar13) {
    *param_3 = 10;
    pme_TextErrorHandler::pme_TextErrorHandler(local_478,10);
    pme_TextErrorHandler::Report(local_478,*(_iobuf **)(this + 0x378));
    SMAEqsDynGpu::~SMAEqsDynGpu((SMAEqsDynGpu *)local_478);
    local_4a0 = mem_OperatorNewThrow(0x440);
    if (local_4a0 == (pme_2DBlockedDenseArray *)0x0) {
      return (pme_EigenSolutionData *)0x0;
    }
    ppVar3 = (pme_EigenSolutionData *)
             pme_EigenSolutionData::pme_EigenSolutionData((pme_EigenSolutionData *)local_4a0);
    return ppVar3;
  }
  pdVar5 = admC_GetTemporary(_Var14,0x22);
  local_4a8 = pdVar5;
  pdVar6 = admC_GetTemporary(_Var14,0x22);
  iVar2 = 0x4c;
  if (this[0x10] == (pme_SmpReducedEigenSolver)0x0) {
    iVar2 = 0x55;
  }
  local_4ec = iVar2;
  local_4b0 = pdVar6;
  pme_TextErrorHandler::pme_TextErrorHandler(local_478,"Stiffness Matrix Projection-Start");
  pme_TextErrorHandler::Report(local_478,*(_iobuf **)(this + 0x378));
  SMAEqsDynGpu::~SMAEqsDynGpu((SMAEqsDynGpu *)local_478);
  omi_Timer::Reset(local_4e8);
  omi_Timer::Start(local_4e8);
  SmpRitzProjectionOnV1(this,1,(char)iVar2,pdVar5,local_4f0,local_4f0,1.0);
  omi_Timer::Stop(local_4e8);
  dVar17 = omi_Timer::GetElapsedTime(local_4e8);
  pme_AmsTimer::AmsRecoveryTime(*(pme_AmsTimer **)(this + 0x380),dVar17);
  pme_TextErrorHandler::pme_TextErrorHandler(local_478,"Stiffness Matrix Projection-End");
  pme_TextErrorHandler::Report(local_478,*(_iobuf **)(this + 0x378));
  SMAEqsDynGpu::~SMAEqsDynGpu((SMAEqsDynGpu *)local_478);
  pme_TextErrorHandler::pme_TextErrorHandler(local_478,"Mass Matrix Projection-Start");
  pme_TextErrorHandler::Report(local_478,*(_iobuf **)(this + 0x378));
  SMAEqsDynGpu::~SMAEqsDynGpu((SMAEqsDynGpu *)local_478);
  omi_Timer::Reset(local_4e8);
  omi_Timer::Start(local_4e8);
  SmpRitzProjectionOnV1(this,2,(char)iVar2,pdVar6,local_4f0,local_4f0,1.0);
  omi_Timer::Stop(local_4e8);
  dVar17 = omi_Timer::GetElapsedTime(local_4e8);
  pme_AmsTimer::AmsModalProjectionTime(*(pme_AmsTimer **)(this + 0x380),dVar17);
  pme_TextErrorHandler::pme_TextErrorHandler(local_478,"Mass Matrix Projection-End");
  pme_TextErrorHandler::Report(local_478,*(_iobuf **)(this + 0x378));
  SMAEqsDynGpu::~SMAEqsDynGpu((SMAEqsDynGpu *)local_478);
  ppVar4 = *(pme_DmpBlockManager **)(this + 0x348);
  if (ppVar4 != (pme_DmpBlockManager *)0x0) {
    pme_DmpBlockManager::~pme_DmpBlockManager(ppVar4);
    mem_Free(ppVar4);
  }
  *(undefined8 *)(this + 0x348) = 0;
  pme_TextErrorHandler::pme_TextErrorHandler(local_478,"Solve Ritz Eigenproblem-Start");
  pme_TextErrorHandler::Report(local_478,*(_iobuf **)(this + 0x378));
  SMAEqsDynGpu::~SMAEqsDynGpu((SMAEqsDynGpu *)local_478);
  local_4f4 = 0;
  local_498 = *(double *)(this + 0x288);
  pdVar5 = admC_GetTemporary(((longlong)local_4f0 + 1) * (longlong)local_4f0 * 8,0x22);
  lVar15 = (longlong)local_4f0;
  local_4b8 = (SMAEqsPmeRigidBodyModesManager *)(pdVar5 + lVar15);
  pcVar7 = getenv("ABA_PAMS_EXPORT_RITZMATRICES");
  if (pcVar7 != (char *)0x0) {
    sprintf((char *)local_478,"%s.ritz",*(undefined8 *)(this + 800));
    _File = SMABasFileOps::Fopen((char *)local_478,"wb");
    fwrite(&local_4f0,4,1,_File);
    fwrite(&local_498,8,1,_File);
    fwrite(local_4a8,8,(longlong)(local_4f0 * local_4f0),_File);
    fwrite(local_4b0,8,(longlong)(local_4f0 * local_4f0),_File);
    fclose(_File);
  }
  omi_Timer::Reset(local_4e8);
  omi_Timer::Start(local_4e8);
  if (this[0x10] != (pme_SmpReducedEigenSolver)0x0) {
    _Var14 = (((ulonglong)(lVar15 * lVar15 * 3) >> 1) + (longlong)(local_4f0 * 0x14)) * 8;
    bVar1 = SMAEqsPmeGpuDeviceManager::CheckAvailableResource
                      (*(SMAEqsPmeGpuDeviceManager **)(this + 0x18),_Var14,0);
    if (!bVar1) {
      cfi_WriteMessage(0xffffffff,
                       "GPU DENSE EIGENSOLVER CANNOT BE USED BECAUSE OF LACK OF GPU DEVICE MEMORY. INSTEAD, SMP DENSE EIGENSOLVER WILL BE USED."
                      );
    }
    if (*(FILE **)(this + 0x378) != (FILE *)0x0) {
      dVar17 = (double)(longlong)_Var14;
      if ((longlong)_Var14 < 0) {
        dVar17 = dVar17 + 1.8446744073709552e+19;
      }
      fprintf(*(FILE **)(this + 0x378),
              "***NOTE: Required device memory size for GPU dense eigensolver = %9.3f MB\n",
              dVar17 * 0.0009765625 * 0.0009765625);
      pcVar7 = "false";
      if (bVar1) {
        pcVar7 = "true";
      }
      fprintf(*(FILE **)(this + 0x378),"         fitOnGpu = %s\n",pcVar7);
      if (!bVar1) {
        fprintf(*(FILE **)(this + 0x378),
                "***NOTE: CANNOT CALL GPU SOLVER DUE TO LACK OF DEVICE MEMORY.\n");
        fprintf(*(FILE **)(this + 0x378),
                "         NOW, SWITCH TO SMP SOLVER WITH UPPER TRIANGULAR MATRIX.\n");
      }
      pcVar7 = getenv("OMP_NUM_THREADS");
      uVar9 = atoi(pcVar7);
      fprintf(*(FILE **)(this + 0x378),"***NOTE: ENVIRONMENT VARIABLE [OMP_NUM_THREAD] = %d\n",
              (ulonglong)uVar9);
      fflush(*(FILE **)(this + 0x378));
    }
    pSVar16 = local_4b8;
    if (bVar1) goto LAB_180131474;
  }
  local_490 = mem_OperatorNewThrow(0x198);
  this_00 = (pme_SmpDenseEigenSolver *)this_01;
  if (local_490 != (pme_SmpDenseEigenSolver *)0x0) {
    this_00 = (pme_SmpDenseEigenSolver *)
              pme_SmpDenseEigenSolver::pme_SmpDenseEigenSolver
                        (local_490,(char)local_4ec,local_4f0,local_4a8,local_4b0,0.0,local_498,true,
                         *(int *)(this + 8),*(_iobuf **)(this + 0x378),*(int *)(this + 0x370));
  }
  pSVar16 = local_4b8;
  iVar2 = pme_SmpDenseEigenSolver::Solve(this_00,&local_4f4,pdVar5,(double *)local_4b8);
  *param_3 = iVar2;
  if (this_00 != (pme_SmpDenseEigenSolver *)0x0) {
    pme_SmpDenseEigenSolver::~pme_SmpDenseEigenSolver(this_00);
    mem_Free(this_00);
  }
LAB_180131474:
  omi_Timer::Stop(local_4e8);
  dVar17 = omi_Timer::GetElapsedTime(local_4e8);
  pme_AmsTimer::AmsSeparateResVectorsTime(*(pme_AmsTimer **)(this + 0x380),dVar17);
  if (*param_3 == 0) {
    admC_ReturnTemporary(local_4b0,0x22);
    admC_ReturnTemporary(local_4a8,0x22);
    pme_TextErrorHandler::pme_TextErrorHandler(local_478,"Solve Ritz Eigenproblem-End");
    pme_TextErrorHandler::Report(local_478,*(_iobuf **)(this + 0x378));
    SMAEqsDynGpu::~SMAEqsDynGpu((SMAEqsDynGpu *)local_478);
    TruncateEigenSolution(this,&local_4f4,pdVar5,(double *)pSVar16,local_4f0);
    if (1 < *(int *)(this + 0x370)) {
      pme_PrintNamedEigenvalues(*(_iobuf **)(this + 0x378),local_4f4,pdVar5,"Global");
    }
    local_490 = mem_OperatorNewThrow(0x440);
    if (local_490 != (pme_SmpDenseEigenSolver *)0x0) {
      this_01 = (pme_EigenSolutionData *)
                pme_EigenSolutionData::pme_EigenSolutionData
                          ((pme_EigenSolutionData *)local_490,*(char **)(this + 0x318),
                           *(int *)(this + 0x2c8),local_4f4 + param_4);
    }
    if (local_4f4 == 0) {
      if (*(FILE **)(this + 0x378) != (FILE *)0x0) {
        fprintf(*(FILE **)(this + 0x378),
                "***WARNING: No eigenvalues found below global cutoff frequency\n");
        fflush(*(FILE **)(this + 0x378));
      }
      admC_ReturnTemporary(pdVar5,0x22);
      pme_EigenSolutionData::ResetNumberOfModes(this_01,local_4f4);
    }
    else {
      lVar15 = (longlong)*(int *)(this + 0x2c8) * (longlong)(local_4f4 + param_4) * 8;
      dVar17 = (double)(*(longlong *)(local_488 + 0x50) - *(longlong *)(local_488 + 0x20));
      if (*(longlong *)(local_488 + 0x50) - *(longlong *)(local_488 + 0x20) < 0) {
        dVar17 = dVar17 + 1.8446744073709552e+19;
      }
      if (dVar17 * 0.7 < (double)lVar15) {
        lVar15 = (longlong)(dVar17 * 0.7);
      }
      if (*(FILE **)(this + 0x378) != (FILE *)0x0) {
        fprintf(*(FILE **)(this + 0x378)," memory allowance for eigenvectors: %15.6f MB\n",
                (double)lVar15 * 0.0009765625 * 0.0009765625);
        fflush(*(FILE **)(this + 0x378));
      }
      pme_EigenSolutionData::Initialize(this_01,lVar15,0x36,*(int *)(this + 8));
      pme_EigenSolutionData::SetEigenvalues(this_01,pdVar5,local_4f4,0);
      pme_TextErrorHandler::pme_TextErrorHandler(local_478,"Recover Reduced Eigenvectors-Start");
      pme_TextErrorHandler::Report(local_478,*(_iobuf **)(this + 0x378));
      SMAEqsDynGpu::~SMAEqsDynGpu((SMAEqsDynGpu *)local_478);
      omi_Timer::Reset(local_4e8);
      omi_Timer::Start(local_4e8);
      SmpRecoverEigenvectorsFromRitzVectors(this,this_01,local_4f4,(double *)local_4b8);
      omi_Timer::Stop(local_4e8);
      dVar17 = omi_Timer::GetElapsedTime(local_4e8);
      pme_Phase4Timer::EigenvectorRecoveryTime(*(pme_Phase4Timer **)(this + 0x380),dVar17);
      pme_TextErrorHandler::pme_TextErrorHandler(local_478,"Recover Reduced Eigenvectors-End");
      pme_TextErrorHandler::Report(local_478,*(_iobuf **)(this + 0x378));
      SMAEqsDynGpu::~SMAEqsDynGpu((SMAEqsDynGpu *)local_478);
      admC_ReturnTemporary(pdVar5,0x22);
      ppVar4 = *(pme_DmpBlockManager **)(this + 0x338);
      if (ppVar4 != (pme_DmpBlockManager *)0x0) {
        pme_DmpBlockManager::~pme_DmpBlockManager(ppVar4);
        mem_Free(ppVar4);
      }
      *(undefined8 *)(this + 0x338) = 0;
      ppVar4 = *(pme_DmpBlockManager **)(this + 0x360);
      if (ppVar4 != (pme_DmpBlockManager *)0x0) {
        pme_DmpBlockManager::~pme_DmpBlockManager(ppVar4);
        mem_Free(ppVar4);
      }
      *(undefined8 *)(this + 0x360) = 0;
      if ((param_4 != 0) && (local_4f4 != 0)) {
        pme_TextErrorHandler::pme_TextErrorHandler(local_478,"Compute Residual Modes-Start");
        pme_TextErrorHandler::Report(local_478,*(_iobuf **)(this + 0x378));
        SMAEqsDynGpu::~SMAEqsDynGpu((SMAEqsDynGpu *)local_478);
        pcVar7 = getenv("ABA_PME_BMGS");
        pcVar8 = getenv("ABA_PME_NUMBGSITERATIONS");
        if (pcVar8 == (char *)0x0) {
          iVar2 = 2;
        }
        else {
          pcVar8 = getenv("ABA_PME_NUMBGSITERATIONS");
          iVar2 = atoi(pcVar8);
        }
        omi_Timer::Reset(local_4e8);
        omi_Timer::Start(local_4e8);
        SmpComputeResidualModes
                  (this,this_01,local_4f4,local_4a0,param_4,iVar2,pcVar7 != (char *)0x0);
        omi_Timer::Stop(local_4e8);
        dVar17 = omi_Timer::GetElapsedTime(local_4e8);
        pme_Phase4Timer::ResidualModesTime(*(pme_Phase4Timer **)(this + 0x380),dVar17);
        pme_TextErrorHandler::pme_TextErrorHandler(local_478,"Compute Residual Modes-End");
        pme_TextErrorHandler::Report(local_478,*(_iobuf **)(this + 0x378));
        SMAEqsDynGpu::~SMAEqsDynGpu((SMAEqsDynGpu *)local_478);
      }
      if ((param_6) && (local_4f4 != 0)) {
        pme_TextErrorHandler::pme_TextErrorHandler(local_478,"Compute Dynamic Modes-Start");
        pme_TextErrorHandler::Report(local_478,*(_iobuf **)(this + 0x378));
        SMAEqsDynGpu::~SMAEqsDynGpu((SMAEqsDynGpu *)local_478);
        omi_Timer::Reset(local_4e8);
        omi_Timer::Start(local_4e8);
        SmpComputeDynamicModes(this,this_01);
        omi_Timer::Stop(local_4e8);
        dVar17 = omi_Timer::GetElapsedTime(local_4e8);
        pme_Phase4Timer::DynamicModesTime(*(pme_Phase4Timer **)(this + 0x380),dVar17);
        pme_TextErrorHandler::pme_TextErrorHandler(local_478,"Compute Dynamic Modes-End");
        pme_TextErrorHandler::Report(local_478,*(_iobuf **)(this + 0x378));
        SMAEqsDynGpu::~SMAEqsDynGpu((SMAEqsDynGpu *)local_478);
      }
      pcVar7 = getenv("ABA_PME_CHECKMASSORTH");
      if (pcVar7 != (char *)0x0) {
        pme_CheckMassOrthoNormality
                  (this_01,*(pme_TreeNodeStructure **)(this + 0x2d8),*(int *)(this + 0x2c4),
                   *(pme_DmpBlockManager **)(this + 0x2f8),
                   *(pme_MassCouplingBlockData **)(this + 0x2f0),*(int *)(this + 0x310),
                   *(_iobuf **)(this + 0x378),*(char **)(this + 800));
      }
      pcVar7 = getenv("ABA_PME_CHECKSTIFFORTH");
      if (pcVar7 != (char *)0x0) {
        pme_CheckStiffOrthoNormality
                  (this_01,*(double **)(this + 0x2e8),*(_iobuf **)(this + 0x378),
                   *(char **)(this + 800));
      }
      pme_TextErrorHandler::pme_TextErrorHandler(local_478,"Phase4 Solve-End");
      pme_TextErrorHandler::Report(local_478,*(_iobuf **)(this + 0x378));
      SMAEqsDynGpu::~SMAEqsDynGpu((SMAEqsDynGpu *)local_478);
    }
  }
  else {
    pme_TextErrorHandler::pme_TextErrorHandler(local_478,*param_3);
    pme_TextErrorHandler::Report(local_478,*(_iobuf **)(this + 0x378));
    SMAEqsDynGpu::~SMAEqsDynGpu((SMAEqsDynGpu *)local_478);
    admC_ReturnTemporary(pdVar5,0x22);
    admC_ReturnTemporary(local_4b0,0x22);
    admC_ReturnTemporary(local_4a8,0x22);
    local_490 = mem_OperatorNewThrow(0x440);
    if (local_490 != (pme_SmpDenseEigenSolver *)0x0) {
      this_01 = (pme_EigenSolutionData *)
                pme_EigenSolutionData::pme_EigenSolutionData((pme_EigenSolutionData *)local_490);
    }
  }
  return this_01;
}

