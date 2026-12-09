// ===== 0x18004e920  SMAEqsPmeSMPAuxData::AllocateRedBuffers =====

/* public: void __cdecl SMAEqsPmeSMPAuxData::AllocateRedBuffers(int,struct SMAEqsPmeItemStructure
   const * __ptr64) __ptr64 */

void __thiscall
SMAEqsPmeSMPAuxData::AllocateRedBuffers
          (SMAEqsPmeSMPAuxData *this,int param_1,SMAEqsPmeItemStructure *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  void *pvVar5;
  undefined4 *puVar6;
  longlong lVar7;
  int iVar8;
  longlong lVar9;
  SMAEqsPmeItemStructure *pSVar10;
  longlong lVar11;
  longlong lVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  
                    /* 0x4e920  798
                       ?AllocateRedBuffers@SMAEqsPmeSMPAuxData@@QEAAXHPEBUSMAEqsPmeItemStructure@@@Z
                        */
  iVar14 = 0;
  iVar15 = 0;
  pSVar10 = param_2 + (longlong)param_1 * 0xa8;
  iVar17 = *(int *)(this + 0x18);
  iVar1 = (iVar17 + -1 + *(int *)(pSVar10 + 0x80)) / iVar17;
  iVar2 = iVar1 + -1;
  iVar8 = *(int *)(pSVar10 + 0x80) - iVar2 * iVar17;
  lVar12 = *(longlong *)(pSVar10 + 0x70);
  iVar16 = 0;
  lVar9 = (longlong)(*(int *)(pSVar10 + 100) + -1);
  lVar7 = 0;
  if (1 < lVar9) {
    iVar15 = 0;
    do {
      iVar14 = iVar14 + *(int *)(param_2 + (longlong)*(int *)(lVar12 + lVar7 * 4) * 0xa8 + 0x80);
      iVar15 = iVar15 + *(int *)(param_2 + (longlong)*(int *)(lVar12 + 4 + lVar7 * 4) * 0xa8 + 0x80)
      ;
      lVar7 = lVar7 + 2;
    } while (lVar7 < lVar9 + -1);
  }
  if (lVar7 < lVar9) {
    iVar16 = *(int *)(param_2 + (longlong)*(int *)(lVar12 + lVar7 * 4) * 0xa8 + 0x80);
  }
  iVar16 = iVar16 + iVar15 + iVar14;
  iVar15 = (iVar17 + -1 + iVar16) / iVar17;
  lVar7 = (longlong)iVar1;
  pvVar5 = SMABasCamPool::Alloc(*(SMABasCamPool **)(this + 0x188),iVar15 * lVar7 * 8);
  *(void **)(this + 0x128) = pvVar5;
  iVar14 = 0;
  if (0 < iVar1) {
    lVar11 = 0;
    do {
      iVar3 = iVar8;
      if (iVar14 < iVar2) {
        iVar3 = *(int *)(this + 0x18);
      }
      iVar13 = 0;
      if (0 < iVar15) {
        do {
          iVar4 = iVar16 - (iVar15 + -1) * iVar17;
          if (iVar13 < iVar15 + -1) {
            iVar4 = *(int *)(this + 0x18);
          }
          pvVar5 = SMABasCamPool::Alloc
                             (*(SMABasCamPool **)(this + 0x188),
                              (longlong)iVar4 * (longlong)iVar3 * 8);
          *(void **)(*(longlong *)(this + 0x128) + lVar11 * 8) = pvVar5;
          lVar11 = lVar11 + 1;
          iVar13 = iVar13 + 1;
        } while (iVar13 < iVar15);
      }
      iVar14 = iVar14 + 1;
    } while (iVar14 < iVar1);
  }
  puVar6 = mem_OperatorNewThrow(0xc);
  if (puVar6 != (undefined4 *)0x0) {
    *puVar6 = 0;
    puVar6[1] = iVar1;
    puVar6[2] = iVar15;
  }
  *(undefined4 **)(this + 0x158) = puVar6;
  if (*pSVar10 != (SMAEqsPmeItemStructure)0x0) {
    iVar16 = 0;
    iVar15 = 0;
    iVar17 = 0;
    lVar11 = 0;
    if (1 < lVar9) {
      do {
        iVar16 = iVar16 + *(int *)(param_2 + (longlong)*(int *)(lVar12 + lVar11 * 4) * 0xa8 + 0x84);
        iVar15 = iVar15 + *(int *)(param_2 +
                                  (longlong)*(int *)(lVar12 + 4 + lVar11 * 4) * 0xa8 + 0x84);
        lVar11 = lVar11 + 2;
      } while (lVar11 < lVar9 + -1);
    }
    if (lVar11 < lVar9) {
      iVar17 = *(int *)(param_2 + (longlong)*(int *)(lVar12 + lVar11 * 4) * 0xa8 + 0x84);
    }
    iVar17 = iVar17 + iVar15 + iVar16;
    iVar16 = *(int *)(this + 0x18);
    iVar15 = (iVar16 + -1 + iVar17) / iVar16;
    pvVar5 = SMABasCamPool::Alloc(*(SMABasCamPool **)(this + 0x188),iVar15 * lVar7 * 8);
    *(void **)(this + 0x130) = pvVar5;
    iVar14 = 0;
    if (0 < iVar1) {
      lVar11 = 0;
      do {
        iVar3 = iVar8;
        if (iVar14 < iVar2) {
          iVar3 = *(int *)(this + 0x18);
        }
        iVar13 = 0;
        if (0 < iVar15) {
          do {
            iVar4 = iVar17 - (iVar15 + -1) * iVar16;
            if (iVar13 < iVar15 + -1) {
              iVar4 = *(int *)(this + 0x18);
            }
            pvVar5 = SMABasCamPool::Alloc
                               (*(SMABasCamPool **)(this + 0x188),
                                (longlong)iVar4 * (longlong)iVar3 * 8);
            *(void **)(*(longlong *)(this + 0x130) + lVar11 * 8) = pvVar5;
            lVar11 = lVar11 + 1;
            iVar13 = iVar13 + 1;
          } while (iVar13 < iVar15);
        }
        iVar14 = iVar14 + 1;
      } while (iVar14 < iVar1);
    }
    puVar6 = mem_OperatorNewThrow(0xc);
    if (puVar6 != (undefined4 *)0x0) {
      *puVar6 = 0;
      puVar6[1] = iVar1;
      puVar6[2] = iVar15;
    }
    *(undefined4 **)(this + 0x160) = puVar6;
  }
  if (pSVar10[1] != (SMAEqsPmeItemStructure)0x0) {
    iVar16 = 0;
    iVar15 = 0;
    iVar17 = 0;
    lVar11 = 0;
    if (1 < lVar9) {
      do {
        iVar16 = iVar16 + *(int *)(param_2 + (longlong)*(int *)(lVar12 + lVar11 * 4) * 0xa8 + 0x88);
        iVar15 = iVar15 + *(int *)(param_2 +
                                  (longlong)*(int *)(lVar12 + 4 + lVar11 * 4) * 0xa8 + 0x88);
        lVar11 = lVar11 + 2;
      } while (lVar11 < lVar9 + -1);
    }
    if (lVar11 < lVar9) {
      iVar17 = *(int *)(param_2 + (longlong)*(int *)(lVar12 + lVar11 * 4) * 0xa8 + 0x88);
    }
    iVar17 = iVar17 + iVar15 + iVar16;
    iVar16 = *(int *)(this + 0x18);
    iVar15 = (iVar16 + -1 + iVar17) / iVar16;
    pvVar5 = SMABasCamPool::Alloc(*(SMABasCamPool **)(this + 0x188),iVar15 * lVar7 * 8);
    *(void **)(this + 0x138) = pvVar5;
    iVar14 = 0;
    if (0 < iVar1) {
      lVar12 = 0;
      do {
        iVar3 = iVar8;
        if (iVar14 < iVar2) {
          iVar3 = *(int *)(this + 0x18);
        }
        iVar13 = 0;
        if (0 < iVar15) {
          do {
            iVar4 = iVar17 - (iVar15 + -1) * iVar16;
            if (iVar13 < iVar15 + -1) {
              iVar4 = *(int *)(this + 0x18);
            }
            pvVar5 = SMABasCamPool::Alloc
                               (*(SMABasCamPool **)(this + 0x188),
                                (longlong)iVar4 * (longlong)iVar3 * 8);
            *(void **)(*(longlong *)(this + 0x138) + lVar12 * 8) = pvVar5;
            lVar12 = lVar12 + 1;
            iVar13 = iVar13 + 1;
          } while (iVar13 < iVar15);
        }
        iVar14 = iVar14 + 1;
      } while (iVar14 < iVar1);
    }
    puVar6 = mem_OperatorNewThrow(0xc);
    if (puVar6 != (undefined4 *)0x0) {
      *puVar6 = 0;
      puVar6[1] = iVar1;
      puVar6[2] = iVar15;
    }
    *(undefined4 **)(this + 0x168) = puVar6;
  }
  return;
}



// ===== 0x18004edf0  SMAEqsPmeSMPAuxData::AllocateRedLastBuffers =====

/* public: void __cdecl SMAEqsPmeSMPAuxData::AllocateRedLastBuffers(int,struct
   SMAEqsPmeItemStructure const * __ptr64) __ptr64 */

void __thiscall
SMAEqsPmeSMPAuxData::AllocateRedLastBuffers
          (SMAEqsPmeSMPAuxData *this,int param_1,SMAEqsPmeItemStructure *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  void *pvVar5;
  undefined4 *puVar6;
  longlong lVar7;
  int iVar8;
  longlong lVar9;
  SMAEqsPmeItemStructure *pSVar10;
  longlong lVar11;
  longlong lVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  
                    /* 0x4edf0  799
                       ?AllocateRedLastBuffers@SMAEqsPmeSMPAuxData@@QEAAXHPEBUSMAEqsPmeItemStructure@@@Z
                        */
  iVar14 = 0;
  iVar15 = 0;
  pSVar10 = param_2 + (longlong)param_1 * 0xa8;
  iVar17 = *(int *)(this + 0x18);
  iVar1 = (iVar17 + -1 + *(int *)(pSVar10 + 0x34)) / iVar17;
  iVar2 = iVar1 + -1;
  iVar8 = *(int *)(pSVar10 + 0x34) - iVar2 * iVar17;
  lVar12 = *(longlong *)(pSVar10 + 0x70);
  iVar16 = 0;
  lVar9 = (longlong)(*(int *)(pSVar10 + 100) + -1);
  lVar7 = 0;
  if (1 < lVar9) {
    iVar15 = 0;
    do {
      iVar14 = iVar14 + *(int *)(param_2 + (longlong)*(int *)(lVar12 + lVar7 * 4) * 0xa8 + 0x80);
      iVar15 = iVar15 + *(int *)(param_2 + (longlong)*(int *)(lVar12 + 4 + lVar7 * 4) * 0xa8 + 0x80)
      ;
      lVar7 = lVar7 + 2;
    } while (lVar7 < lVar9 + -1);
  }
  if (lVar7 < lVar9) {
    iVar16 = *(int *)(param_2 + (longlong)*(int *)(lVar12 + lVar7 * 4) * 0xa8 + 0x80);
  }
  iVar16 = iVar16 + iVar15 + iVar14;
  iVar15 = (iVar17 + -1 + iVar16) / iVar17;
  lVar7 = (longlong)iVar1;
  pvVar5 = SMABasCamPool::Alloc(*(SMABasCamPool **)(this + 0x188),iVar15 * lVar7 * 8);
  *(void **)(this + 0x140) = pvVar5;
  iVar14 = 0;
  if (0 < iVar1) {
    lVar11 = 0;
    do {
      iVar3 = iVar8;
      if (iVar14 < iVar2) {
        iVar3 = *(int *)(this + 0x18);
      }
      iVar13 = 0;
      if (0 < iVar15) {
        do {
          iVar4 = iVar16 - (iVar15 + -1) * iVar17;
          if (iVar13 < iVar15 + -1) {
            iVar4 = *(int *)(this + 0x18);
          }
          pvVar5 = SMABasCamPool::Alloc
                             (*(SMABasCamPool **)(this + 0x188),
                              (longlong)iVar4 * (longlong)iVar3 * 8);
          *(void **)(*(longlong *)(this + 0x140) + lVar11 * 8) = pvVar5;
          lVar11 = lVar11 + 1;
          iVar13 = iVar13 + 1;
        } while (iVar13 < iVar15);
      }
      iVar14 = iVar14 + 1;
    } while (iVar14 < iVar1);
  }
  puVar6 = mem_OperatorNewThrow(0xc);
  if (puVar6 != (undefined4 *)0x0) {
    *puVar6 = 0;
    puVar6[1] = iVar1;
    puVar6[2] = iVar15;
  }
  *(undefined4 **)(this + 0x170) = puVar6;
  if (*pSVar10 != (SMAEqsPmeItemStructure)0x0) {
    iVar16 = 0;
    iVar15 = 0;
    iVar17 = 0;
    lVar11 = 0;
    if (1 < lVar9) {
      do {
        iVar16 = iVar16 + *(int *)(param_2 + (longlong)*(int *)(lVar12 + lVar11 * 4) * 0xa8 + 0x84);
        iVar15 = iVar15 + *(int *)(param_2 +
                                  (longlong)*(int *)(lVar12 + 4 + lVar11 * 4) * 0xa8 + 0x84);
        lVar11 = lVar11 + 2;
      } while (lVar11 < lVar9 + -1);
    }
    if (lVar11 < lVar9) {
      iVar17 = *(int *)(param_2 + (longlong)*(int *)(lVar12 + lVar11 * 4) * 0xa8 + 0x84);
    }
    iVar17 = iVar17 + iVar15 + iVar16;
    iVar16 = *(int *)(this + 0x18);
    iVar15 = (iVar16 + -1 + iVar17) / iVar16;
    pvVar5 = SMABasCamPool::Alloc(*(SMABasCamPool **)(this + 0x188),iVar15 * lVar7 * 8);
    *(void **)(this + 0x148) = pvVar5;
    iVar14 = 0;
    if (0 < iVar1) {
      lVar11 = 0;
      do {
        iVar3 = iVar8;
        if (iVar14 < iVar2) {
          iVar3 = *(int *)(this + 0x18);
        }
        iVar13 = 0;
        if (0 < iVar15) {
          do {
            iVar4 = iVar17 - (iVar15 + -1) * iVar16;
            if (iVar13 < iVar15 + -1) {
              iVar4 = *(int *)(this + 0x18);
            }
            pvVar5 = SMABasCamPool::Alloc
                               (*(SMABasCamPool **)(this + 0x188),
                                (longlong)iVar4 * (longlong)iVar3 * 8);
            *(void **)(*(longlong *)(this + 0x148) + lVar11 * 8) = pvVar5;
            lVar11 = lVar11 + 1;
            iVar13 = iVar13 + 1;
          } while (iVar13 < iVar15);
        }
        iVar14 = iVar14 + 1;
      } while (iVar14 < iVar1);
    }
    puVar6 = mem_OperatorNewThrow(0xc);
    if (puVar6 != (undefined4 *)0x0) {
      *puVar6 = 0;
      puVar6[1] = iVar1;
      puVar6[2] = iVar15;
    }
    *(undefined4 **)(this + 0x178) = puVar6;
  }
  if (pSVar10[1] != (SMAEqsPmeItemStructure)0x0) {
    iVar16 = 0;
    iVar15 = 0;
    iVar17 = 0;
    lVar11 = 0;
    if (1 < lVar9) {
      do {
        iVar16 = iVar16 + *(int *)(param_2 + (longlong)*(int *)(lVar12 + lVar11 * 4) * 0xa8 + 0x88);
        iVar15 = iVar15 + *(int *)(param_2 +
                                  (longlong)*(int *)(lVar12 + 4 + lVar11 * 4) * 0xa8 + 0x88);
        lVar11 = lVar11 + 2;
      } while (lVar11 < lVar9 + -1);
    }
    if (lVar11 < lVar9) {
      iVar17 = *(int *)(param_2 + (longlong)*(int *)(lVar12 + lVar11 * 4) * 0xa8 + 0x88);
    }
    iVar17 = iVar17 + iVar15 + iVar16;
    iVar16 = *(int *)(this + 0x18);
    iVar15 = (iVar16 + -1 + iVar17) / iVar16;
    pvVar5 = SMABasCamPool::Alloc(*(SMABasCamPool **)(this + 0x188),iVar15 * lVar7 * 8);
    *(void **)(this + 0x150) = pvVar5;
    iVar14 = 0;
    if (0 < iVar1) {
      lVar12 = 0;
      do {
        iVar3 = iVar8;
        if (iVar14 < iVar2) {
          iVar3 = *(int *)(this + 0x18);
        }
        iVar13 = 0;
        if (0 < iVar15) {
          do {
            iVar4 = iVar17 - (iVar15 + -1) * iVar16;
            if (iVar13 < iVar15 + -1) {
              iVar4 = *(int *)(this + 0x18);
            }
            pvVar5 = SMABasCamPool::Alloc
                               (*(SMABasCamPool **)(this + 0x188),
                                (longlong)iVar4 * (longlong)iVar3 * 8);
            *(void **)(*(longlong *)(this + 0x150) + lVar12 * 8) = pvVar5;
            lVar12 = lVar12 + 1;
            iVar13 = iVar13 + 1;
          } while (iVar13 < iVar15);
        }
        iVar14 = iVar14 + 1;
      } while (iVar14 < iVar1);
    }
    puVar6 = mem_OperatorNewThrow(0xc);
    if (puVar6 != (undefined4 *)0x0) {
      *puVar6 = 0;
      puVar6[1] = iVar1;
      puVar6[2] = iVar15;
    }
    *(undefined4 **)(this + 0x180) = puVar6;
  }
  return;
}



// ===== 0x18004e630  SMAEqsPmeSMPAuxData::AllocatePhiBuffers =====

/* public: void __cdecl SMAEqsPmeSMPAuxData::AllocatePhiBuffers(int,struct SMAEqsPmeItemStructure
   const * __ptr64) __ptr64 */

void __thiscall
SMAEqsPmeSMPAuxData::AllocatePhiBuffers
          (SMAEqsPmeSMPAuxData *this,int param_1,SMAEqsPmeItemStructure *param_2)

{
  SMAEqsPmeBufferManager *pSVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  SMAEqsPmeItemStructure *pSVar4;
  
                    /* 0x4e630  793
                       ?AllocatePhiBuffers@SMAEqsPmeSMPAuxData@@QEAAXHPEBUSMAEqsPmeItemStructure@@@Z
                        */
  pSVar1 = mem_OperatorNewThrow(0x28);
  uVar3 = 0;
  uVar2 = uVar3;
  if (pSVar1 != (SMAEqsPmeBufferManager *)0x0) {
    uVar2 = SMAEqsPmeBufferManager::SMAEqsPmeBufferManager
                      (pSVar1,*(SMABasCamPool **)(this + 0x188),*(int *)(this + 0x18),param_1,
                       *(int *)(param_2 + (longlong)param_1 * 0xa8 + 0x80),param_2);
  }
  *(undefined8 *)(this + 0xf8) = uVar2;
  pSVar4 = param_2 + (longlong)param_1 * 0xa8;
  if (*pSVar4 != (SMAEqsPmeItemStructure)0x0) {
    pSVar1 = mem_OperatorNewThrow(0x28);
    uVar2 = uVar3;
    if (pSVar1 != (SMAEqsPmeBufferManager *)0x0) {
      uVar2 = SMAEqsPmeBufferManager::SMAEqsPmeBufferManager
                        (pSVar1,*(SMABasCamPool **)(this + 0x188),*(int *)(this + 0x18),param_1,
                         *(int *)(pSVar4 + 0x80),param_2);
    }
    *(undefined8 *)(this + 0x100) = uVar2;
  }
  if (pSVar4[1] != (SMAEqsPmeItemStructure)0x0) {
    pSVar1 = mem_OperatorNewThrow(0x28);
    if (pSVar1 != (SMAEqsPmeBufferManager *)0x0) {
      uVar3 = SMAEqsPmeBufferManager::SMAEqsPmeBufferManager
                        (pSVar1,*(SMABasCamPool **)(this + 0x188),*(int *)(this + 0x18),param_1,
                         *(int *)(pSVar4 + 0x80),param_2);
    }
    *(undefined8 *)(this + 0x108) = uVar3;
  }
  return;
}



// ===== 0x18004e880  SMAEqsPmeSMPAuxData::AllocatePsiBuffers =====

/* public: void __cdecl SMAEqsPmeSMPAuxData::AllocatePsiBuffers(int,struct SMAEqsPmeItemStructure
   const * __ptr64) __ptr64 */

void __thiscall
SMAEqsPmeSMPAuxData::AllocatePsiBuffers
          (SMAEqsPmeSMPAuxData *this,int param_1,SMAEqsPmeItemStructure *param_2)

{
  SMAEqsPmeBufferManager *this_00;
  undefined8 uVar1;
  
                    /* 0x4e880  797
                       ?AllocatePsiBuffers@SMAEqsPmeSMPAuxData@@QEAAXHPEBUSMAEqsPmeItemStructure@@@Z
                        */
  this_00 = mem_OperatorNewThrow(0x28);
  if (this_00 != (SMAEqsPmeBufferManager *)0x0) {
    uVar1 = SMAEqsPmeBufferManager::SMAEqsPmeBufferManager
                      (this_00,*(SMABasCamPool **)(this + 0x188),*(int *)(this + 0x18),param_1,
                       *(int *)(param_2 + (longlong)param_1 * 0xa8 + 0x38),param_2);
    *(undefined8 *)(this + 0xf0) = uVar1;
    return;
  }
  *(undefined8 *)(this + 0xf0) = 0;
  return;
}

