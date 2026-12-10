
/* private: void __cdecl pme_AmsDataHeavy::CreateStructure(class pme_AmsDataLight const *
   __ptr64,class pme_SolverSparseData const * __ptr64,class pme_SolverSparseData const *
   __ptr64,class SMAEqsPmeRhsOperators * __ptr64,struct pme_SolverParameters const * __ptr64)
   __ptr64 */

void __thiscall
pme_AmsDataHeavy::CreateStructure
          (pme_AmsDataHeavy *this,pme_AmsDataLight *param_1,pme_SolverSparseData *param_2,
          pme_SolverSparseData *param_3,SMAEqsPmeRhsOperators *param_4,pme_SolverParameters *param_5
          )

{
  __uint64 _Size;
  int *piVar1;
  undefined4 uVar2;
  pme_SymbolicFactor *this_00;
  uint *puVar3;
  longlong lVar4;
  uint *puVar5;
  char cVar6;
  char cVar7;
  undefined1 uVar8;
  bool bVar9;
  srm_ResourceManager *this_01;
  SMABasCamPool *this_02;
  void *pvVar10;
  void *pvVar11;
  int *piVar12;
  FILE *_File;
  longlong lVar13;
  uint uVar14;
  uint uVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  int *piVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  ulonglong uVar21;
  int *piVar22;
  ulonglong uVar23;
  int iVar24;
  ulonglong uVar25;
  longlong lVar26;
  longlong lVar27;
  ulonglong uVar28;
  uint uVar29;
  uint uVar30;
  uint *puVar31;
  longlong lVar32;
  uint uVar33;
  uint uVar34;
  char *pcVar35;
  int iVar36;
  int iVar37;
  int iVar39;
  int iVar40;
  double dVar38;
  int iVar41;
  int iVar42;
  int iVar43;
  int iVar44;
  double dVar45;
  uint uVar46;
  uint uVar47;
  uint uVar48;
  uint uVar49;
  uint uVar50;
  uint uVar52;
  double dVar51;
  uint uVar53;
  uint uVar54;
  double dVar55;
  int local_res8;
  int local_114;
  uint local_110;
  longlong local_c0;
  
                    /* 0x99950  1175
                       ?CreateStructure@pme_AmsDataHeavy@@AEAAXPEBVpme_AmsDataLight@@PEBVpme_SolverSparseData@@1PEAVSMAEqsPmeRhsOperators@@PEBUpme_SolverParameters@@@Z
                        */
  this_01 = thr_GlobalSingleton<srm_ResourceManager>::Instance();
  this_02 = srm_ResourceManager::GetPool(this_01,0x1f);
  this_00 = *(pme_SymbolicFactor **)(*(longlong *)(this + 0x10) + 0x60);
  uVar34 = *(uint *)(this_00 + 0x2c);
  uVar21 = (ulonglong)(int)uVar34;
  piVar18 = *(int **)(this_00 + 0x48);
  lVar32 = *(longlong *)(this_00 + 0x50);
  puVar3 = *(uint **)(this_00 + 0x38);
  lVar27 = *(longlong *)(this_00 + 0x40);
  _Size = uVar21 * 4;
  lVar4 = *(longlong *)(*(longlong *)(this + 0x10) + 0x28);
  pvVar10 = SMABasCamPool::Alloc(this_02,(longlong)*(int *)(_Size + lVar4) << 2);
  pvVar11 = SMABasCamPool::Alloc(this_02,_Size);
  memset(pvVar11,0,_Size);
  uVar16 = 0;
  iVar24 = 0;
  uVar25 = uVar16;
  uVar19 = uVar16;
  if (0 < (int)uVar34) {
    do {
      iVar36 = *(int *)(uVar19 + *(longlong *)(this_00 + 0x18));
      lVar13 = (longlong)iVar36;
      if ((0 < iVar36) && (iVar36 < (int)uVar34)) {
        *(int *)((longlong)pvVar10 +
                (longlong)(*(int *)(lVar4 + lVar13 * 4) + *(int *)((longlong)pvVar11 + lVar13 * 4))
                * 4) = (int)uVar25;
        piVar12 = (int *)((longlong)pvVar11 + lVar13 * 4);
        *piVar12 = *piVar12 + 1;
      }
      uVar14 = (int)uVar25 + 1;
      uVar25 = (ulonglong)uVar14;
      uVar19 = uVar19 + 4;
    } while ((int)uVar14 < (int)uVar34);
  }
  SMABasCamPool::Free(this_02,pvVar11);
  pvVar11 = SMABasCamPool::Alloc(this_02,uVar21 * 8);
  *(void **)(this + 0x30) = pvVar11;
  memset(pvVar11,0,uVar21 * 8);
  pvVar11 = SMABasCamPool::Alloc(this_02,uVar21 * 0xa8);
  *(void **)(this + 0x20) = pvVar11;
  pvVar11 = SMABasCamPool::Alloc(this_02,uVar21 * 0x3c);
  *(void **)(this + 0x28) = pvVar11;
  piVar12 = SMABasCamPool::Alloc(this_02,_Size);
  *piVar12 = *piVar18;
  if (1 < (int)uVar34) {
    uVar25 = (ulonglong)(uVar34 - 1);
    piVar22 = piVar18;
    do {
      piVar22 = piVar22 + 1;
      *(int *)(((longlong)piVar12 - (longlong)piVar18) + (longlong)piVar22) =
           *(int *)(((longlong)piVar12 - (longlong)piVar18) + -4 + (longlong)piVar22) + *piVar22;
      uVar25 = uVar25 - 1;
    } while (uVar25 != 0);
  }
  local_110 = 0;
  local_114 = 0;
  *(undefined8 *)(this + 100) = 0;
  *(undefined8 *)(this + 0x6c) = 100000;
  *(undefined4 *)(this + 0x74) = 0;
  *(undefined8 *)(this + 0x90) = 0;
  *(undefined8 *)(this + 0x98) = 0;
  *(undefined8 *)(this + 0xa0) = 0;
  *(undefined8 *)(this + 0xa8) = 0;
  if (0 < (int)uVar34) {
    lVar13 = *(longlong *)(this + 0x20);
    local_c0 = 0;
    uVar25 = uVar16;
    uVar19 = uVar16;
    puVar5 = puVar3;
    iVar24 = 0;
    do {
      puVar31 = puVar5 + 1;
      uVar20 = 0;
      uVar33 = (uint)uVar19;
      uVar14 = 0;
      *(undefined4 *)(lVar13 + 0x78 + uVar25) = 0;
      *(undefined4 *)(uVar25 + 0x7c + *(longlong *)(this + 0x20)) = 0;
      *(undefined4 *)(uVar25 + 0x80 + *(longlong *)(this + 0x20)) = 0;
      *(undefined4 *)(uVar25 + 0x84 + *(longlong *)(this + 0x20)) = 0;
      *(undefined4 *)(uVar25 + 0x88 + *(longlong *)(this + 0x20)) = 0;
      *(undefined4 *)(uVar25 + 0x8c + *(longlong *)(this + 0x20)) = 0;
      *(undefined4 *)(uVar25 + 0x90 + *(longlong *)(this + 0x20)) = 0;
      *(undefined4 *)(uVar25 + 0x94 + *(longlong *)(this + 0x20)) = 0;
      *(undefined4 *)(uVar25 + 0x98 + *(longlong *)(this + 0x20)) = 0;
      *(undefined4 *)(uVar25 + 0x9c + *(longlong *)(this + 0x20)) = 0;
      *(undefined4 *)(uVar25 + 0xa0 + *(longlong *)(this + 0x20)) = 0;
      *(undefined1 *)(uVar25 + 4 + *(longlong *)(this + 0x20)) = 1;
      *(undefined1 *)(uVar25 + 5 + *(longlong *)(this + 0x20)) = 0;
      *(undefined1 *)(uVar25 + 6 + *(longlong *)(this + 0x20)) = 0;
      *(undefined4 *)(uVar25 + 8 + *(longlong *)(this + 0x20)) = 0;
      *(undefined8 *)(uVar25 + 0x10 + *(longlong *)(this + 0x20)) = 0;
      *(undefined8 *)(uVar25 + 0x28 + *(longlong *)(this + 0x20)) = 0;
      *(undefined1 *)(uVar25 + 0x30 + *(longlong *)(this + 0x20)) = 0;
      if ((0 < *(int *)(param_5 + 0xa4)) && ((int)uVar16 == (int)uVar21 + -1)) {
        *(undefined1 *)(uVar25 + 4 + *(longlong *)(this + 0x20)) = 0;
      }
      thr_SynchedInt::SetValue((thr_SynchedInt *)(*(longlong *)(this + 0x20) + 0xa4 + local_c0),0);
      uVar15 = *(uint *)((longlong)piVar18 + (-4 - (longlong)puVar3) + (longlong)puVar31);
      uVar29 = uVar15 + uVar33;
      uVar16 = uVar20;
      if (((int)uVar33 < (int)uVar29) && (uVar16 = 0, 7 < uVar15)) {
        lVar13 = (longlong)(int)uVar33;
        iVar36 = 0;
        iVar39 = 0;
        iVar41 = 0;
        iVar43 = 0;
        iVar37 = 0;
        iVar40 = 0;
        iVar42 = 0;
        iVar44 = 0;
        uVar15 = uVar15 & 0x80000007;
        if ((int)uVar15 < 0) {
          uVar15 = (uVar15 - 1 | 0xfffffff8) + 1;
        }
        do {
          piVar22 = (int *)(lVar32 + lVar13 * 4);
          uVar33 = (int)uVar19 + 8;
          uVar19 = (ulonglong)uVar33;
          iVar36 = *piVar22 + iVar36;
          iVar39 = piVar22[1] + iVar39;
          iVar41 = piVar22[2] + iVar41;
          iVar43 = piVar22[3] + iVar43;
          piVar22 = (int *)(lVar32 + 0x10 + lVar13 * 4);
          lVar13 = lVar13 + 8;
          iVar37 = *piVar22 + iVar37;
          iVar40 = piVar22[1] + iVar40;
          iVar42 = piVar22[2] + iVar42;
          iVar44 = piVar22[3] + iVar44;
        } while (lVar13 < (int)(uVar29 - uVar15));
        uVar16 = (ulonglong)
                 (uint)(iVar37 + iVar36 + iVar42 + iVar41 + iVar40 + iVar39 + iVar44 + iVar43);
      }
      iVar36 = (int)uVar16;
      lVar13 = (longlong)(int)uVar33;
      lVar26 = (longlong)(int)uVar29;
      if (lVar13 < lVar26) {
        uVar19 = uVar20;
        uVar33 = uVar14;
        if (1 < lVar26 - lVar13) {
          uVar16 = uVar20;
          do {
            uVar19 = (ulonglong)(uint)((int)uVar19 + *(int *)(lVar32 + lVar13 * 4));
            uVar33 = (int)uVar16 + *(int *)(lVar32 + 4 + lVar13 * 4);
            uVar16 = (ulonglong)uVar33;
            lVar13 = lVar13 + 2;
          } while (lVar13 < lVar26 + -1);
        }
        if (lVar13 < lVar26) {
          iVar36 = iVar36 + *(int *)(lVar32 + lVar13 * 4);
        }
        iVar36 = iVar36 + uVar33 + (int)uVar19;
      }
      iVar37 = *(int *)((lVar4 - (longlong)puVar3) + -4 + (longlong)puVar31);
      pvVar11 = (void *)((longlong)pvVar10 + (longlong)iVar37 * 4);
      uVar33 = *(int *)((lVar4 - (longlong)puVar3) + (longlong)puVar31) - iVar37;
      if (uVar33 == 0) {
        *(undefined4 *)(uVar25 + 0x5c + *(longlong *)(this + 0x20)) = 0;
      }
      else {
        uVar15 = uVar14;
        if (0 < (int)uVar33) {
          uVar19 = uVar20;
          uVar16 = uVar20;
          uVar30 = uVar14;
          if ((7 < uVar33) && (uVar16 = 0, 1 < DAT_1801d78b8)) {
            lVar13 = *(longlong *)(this + 0x20);
            uVar46 = 0;
            uVar47 = 0;
            uVar48 = 0;
            uVar49 = 0;
            uVar50 = 0;
            uVar52 = 0;
            uVar53 = 0;
            uVar54 = 0;
            uVar15 = uVar33 & 0x80000007;
            if ((int)uVar15 < 0) {
              uVar15 = (uVar15 - 1 | 0xfffffff8) + 1;
            }
            piVar22 = (int *)((longlong)pvVar11 + 8);
            uVar16 = uVar20;
            do {
              uVar30 = (int)uVar16 + 8;
              uVar16 = (ulonglong)uVar30;
              iVar37 = *(int *)((longlong)piVar22[1] * 0xa8 + 0x5c + lVar13);
              uVar19 = uVar19 + 8;
              iVar39 = *(int *)((longlong)*piVar22 * 0xa8 + 0x5c + lVar13);
              iVar40 = *(int *)((longlong)piVar22[-1] * 0xa8 + 0x5c + lVar13);
              iVar41 = *(int *)((longlong)piVar22[-2] * 0xa8 + 0x5c + lVar13);
              uVar46 = (uint)((int)uVar46 < iVar41) * iVar41 | ((int)uVar46 >= iVar41) * uVar46;
              uVar47 = (uint)((int)uVar47 < iVar40) * iVar40 | ((int)uVar47 >= iVar40) * uVar47;
              uVar48 = (uint)((int)uVar48 < iVar39) * iVar39 | ((int)uVar48 >= iVar39) * uVar48;
              uVar49 = (uint)((int)uVar49 < iVar37) * iVar37 | ((int)uVar49 >= iVar37) * uVar49;
              iVar37 = *(int *)((longlong)piVar22[5] * 0xa8 + 0x5c + lVar13);
              iVar39 = *(int *)((longlong)piVar22[4] * 0xa8 + 0x5c + lVar13);
              iVar40 = *(int *)((longlong)piVar22[3] * 0xa8 + 0x5c + lVar13);
              iVar41 = *(int *)((longlong)piVar22[2] * 0xa8 + 0x5c + lVar13);
              uVar50 = (uint)((int)uVar50 < iVar41) * iVar41 | ((int)uVar50 >= iVar41) * uVar50;
              uVar52 = (uint)((int)uVar52 < iVar40) * iVar40 | ((int)uVar52 >= iVar40) * uVar52;
              uVar53 = (uint)((int)uVar53 < iVar39) * iVar39 | ((int)uVar53 >= iVar39) * uVar53;
              uVar54 = (uint)((int)uVar54 < iVar37) * iVar37 | ((int)uVar54 >= iVar37) * uVar54;
              piVar22 = piVar22 + 8;
            } while ((longlong)uVar19 < (longlong)(int)(uVar33 - uVar15));
            uVar15 = ((int)uVar46 < (int)uVar50) * uVar50 | ((int)uVar46 >= (int)uVar50) * uVar46;
            uVar46 = ((int)uVar47 < (int)uVar52) * uVar52 | ((int)uVar47 >= (int)uVar52) * uVar47;
            uVar47 = ((int)uVar48 < (int)uVar53) * uVar53 | ((int)uVar48 >= (int)uVar53) * uVar48;
            uVar48 = ((int)uVar49 < (int)uVar54) * uVar54 | ((int)uVar49 >= (int)uVar54) * uVar49;
            uVar15 = ((int)uVar15 < (int)uVar47) * uVar47 | ((int)uVar15 >= (int)uVar47) * uVar15;
            uVar46 = ((int)uVar46 < (int)uVar48) * uVar48 | ((int)uVar46 >= (int)uVar48) * uVar46;
            uVar21 = (ulonglong)uVar34;
            uVar16 = (ulonglong)
                     (((int)uVar15 < (int)uVar46) * uVar46 | ((int)uVar15 >= (int)uVar46) * uVar15);
          }
          uVar15 = (uint)uVar16;
          if ((int)uVar30 < (int)uVar33) {
            piVar22 = (int *)((longlong)pvVar11 + uVar19 * 4);
            uVar19 = (ulonglong)(uVar33 - uVar30);
            do {
              iVar37 = *piVar22;
              piVar22 = piVar22 + 1;
              uVar15 = *(uint *)((longlong)iVar37 * 0xa8 + 0x5c + *(longlong *)(this + 0x20));
              uVar17 = (ulonglong)uVar15;
              if ((int)uVar15 <= (int)uVar16) {
                uVar17 = uVar16;
              }
              uVar15 = (uint)uVar17;
              uVar19 = uVar19 - 1;
              uVar16 = uVar17;
            } while (uVar19 != 0);
          }
        }
        *(uint *)(uVar25 + 0x5c + *(longlong *)(this + 0x20)) = uVar15 + 1;
      }
      *(uint *)(uVar25 + 0x60 + *(longlong *)(this + 0x20)) = uVar33;
      *(int *)(uVar25 + 0x34 + *(longlong *)(this + 0x20)) = iVar36;
      *(int *)(uVar25 + 0x54 + *(longlong *)(this + 0x20)) = local_114;
      *(void **)(uVar25 + 0x68 + *(longlong *)(this + 0x20)) = pvVar11;
      if (*(int *)(this + 100) < iVar36) {
        *(int *)(this + 100) = iVar36;
      }
      if (iVar36 < *(int *)(this + 0x6c)) {
        *(int *)(this + 0x6c) = iVar36;
      }
      if (*(int *)(this + 0x74) < (int)uVar33) {
        *(uint *)(this + 0x74) = uVar33;
      }
      *(undefined4 *)(uVar25 + 100 + *(longlong *)(this + 0x20)) = 1;
      lVar13 = *(longlong *)(this + 0x20);
      uVar19 = uVar20;
      uVar16 = uVar20;
      if (0 < *(int *)(lVar13 + 0x60 + uVar25)) {
        do {
          lVar13 = *(longlong *)(this + 0x20);
          uVar33 = (int)uVar16 + 1;
          piVar22 = (int *)(lVar13 + 100 + uVar25);
          *piVar22 = *piVar22 +
                     *(int *)((longlong)
                              *(int *)(*(longlong *)(lVar13 + 0x68 + uVar25) + -4 + uVar19 + 4) *
                              0xa8 + 100 + lVar13);
          lVar13 = *(longlong *)(this + 0x20);
          uVar19 = uVar19 + 4;
          uVar16 = (ulonglong)uVar33;
        } while ((int)uVar33 < *(int *)(lVar13 + 0x60 + uVar25));
      }
      local_114 = local_114 + iVar36;
      iVar24 = iVar24 + *(int *)(lVar13 + 100 + uVar25);
      iVar36 = *(int *)((longlong)puVar31 + *(longlong *)(this_00 + 0x18) + (-4 - (longlong)puVar3))
      ;
      iVar37 = (int)uVar21;
      if ((iVar36 < 0) || (iVar37 <= iVar36)) {
        *(int *)(this + 0x70) = *(int *)(this + 0x70) + 1;
      }
      iVar39 = *puVar31 - *puVar5;
      lVar13 = (longlong)iVar39;
      uVar19 = uVar20;
      if (0 < iVar39) {
        piVar22 = (int *)(lVar27 + -4 + (ulonglong)*puVar5 * 4);
        do {
          iVar39 = *(int *)(lVar32 + -4 + (longlong)*piVar22 * 4);
          uVar19 = (ulonglong)(uint)((int)uVar19 + iVar39);
          if ((iVar36 < 1) || (iVar37 <= iVar36)) {
            iVar40 = -1;
          }
          else {
            iVar40 = piVar12[iVar36];
          }
          uVar14 = (uint)uVar20 + iVar39;
          if (iVar40 <= *piVar22 + -1) {
            uVar14 = (uint)uVar20;
          }
          piVar22 = piVar22 + 1;
          uVar20 = (ulonglong)uVar14;
          lVar13 = lVar13 + -1;
        } while (lVar13 != 0);
      }
      iVar36 = (int)uVar19;
      *(int *)(uVar25 + 0x38 + *(longlong *)(this + 0x20)) = iVar36;
      *(uint *)(uVar25 + 0x50 + *(longlong *)(this + 0x20)) = uVar14;
      if (*(int *)(this + 0x68) < iVar36) {
        *(int *)(this + 0x68) = iVar36;
      }
      lVar13 = *(longlong *)(this + 0x20);
      local_110 = local_110 + 1;
      uVar16 = (ulonglong)local_110;
      uVar19 = (ulonglong)uVar29;
      local_c0 = local_c0 + 0xa8;
      piVar22 = (int *)(lVar13 + 0x34 + uVar25);
      piVar1 = (int *)(lVar13 + 0x38 + uVar25);
      uVar25 = uVar25 + 0xa8;
      dVar51 = (double)*piVar22;
      dVar55 = (double)*piVar1;
      dVar45 = dVar55 * dVar51;
      dVar38 = dVar51 * (dVar51 - 1.0);
      *(double *)(this + 0x90) =
           ((dVar51 + 1.0) * dVar38) / 3.0 + dVar38 + dVar51 + dVar45 + (dVar51 - 1.0) * dVar45 +
           (dVar55 + 1.0) * dVar45 + *(double *)(this + 0x90);
      *(double *)(this + 0x98) =
           (dVar51 + dVar51) * dVar55 * (dVar55 + 1.0) + (dVar51 + dVar51) * dVar51 * dVar55 +
           *(double *)(this + 0x98);
      puVar5 = puVar31;
    } while ((int)local_110 < iVar37);
  }
  uVar25 = 0;
  SMABasCamPool::Free(this_02,piVar12);
  pvVar10 = SMABasCamPool::Alloc(this_02,(longlong)iVar24 << 2);
  local_res8 = 1;
  *(void **)(*(longlong *)(this + 0x20) + 0x70) = pvVar10;
  **(undefined4 **)(*(longlong *)(this + 0x20) + 0x70) = 0;
  iVar24 = (int)uVar21;
  if (1 < iVar24) {
    lVar32 = 0xa8;
    do {
      lVar27 = *(longlong *)(this + 0x20);
      *(longlong *)(lVar32 + 0x70 + lVar27) =
           *(longlong *)(lVar32 + -0x38 + lVar27) + (longlong)*(int *)(lVar32 + -0x44 + lVar27) * 4;
      lVar27 = *(longlong *)(this + 0x20);
      lVar13 = (longlong)*(int *)(lVar27 + 0x60 + lVar32);
      lVar4 = *(longlong *)(lVar27 + 0x68 + lVar32);
      uVar19 = uVar25;
      uVar16 = uVar25;
      if (0 < lVar13) {
        do {
          lVar26 = (longlong)*(int *)(lVar4 + uVar19 * 4) * 0xa8;
          memcpy((void *)(*(longlong *)(lVar27 + 0x70 + lVar32) + (longlong)(int)uVar16 * 4),
                 *(void **)(lVar26 + 0x70 + lVar27),(longlong)*(int *)(lVar26 + 100 + lVar27) << 2);
          lVar26 = uVar19 * 4;
          uVar19 = uVar19 + 1;
          lVar27 = *(longlong *)(this + 0x20);
          uVar16 = (ulonglong)
                   (uint)((int)uVar16 +
                         *(int *)((longlong)*(int *)(lVar4 + lVar26) * 0xa8 + 100 + lVar27));
        } while ((longlong)uVar19 < lVar13);
      }
      lVar4 = lVar32 + 100;
      lVar13 = lVar32 + 0x70;
      lVar32 = lVar32 + 0xa8;
      *(int *)(*(longlong *)(lVar13 + lVar27) + -4 + (longlong)*(int *)(lVar4 + lVar27) * 4) =
           local_res8;
      local_res8 = local_res8 + 1;
    } while (local_res8 < iVar24);
  }
  if (0 < iVar24) {
    if (*param_5 == (pme_SolverParameters)0x0) {
      uVar16 = uVar21 & 0xffffffff;
      uVar19 = uVar25;
      do {
        *(undefined1 *)(uVar19 + *(longlong *)(this + 0x20)) = 0;
        uVar16 = uVar16 - 1;
        uVar19 = uVar19 + 0xa8;
      } while (uVar16 != 0);
    }
    else {
      lVar32 = *(longlong *)(this + 0x20);
      uVar21 = uVar21 & 0xffffffff;
      uVar19 = uVar25;
      do {
        iVar24 = *(int *)(uVar19 + 0x54 + lVar32);
        cVar7 = (**(code **)(*(longlong *)param_2 + 0x28))
                          (param_2,iVar24,*(int *)(uVar19 + 0x34 + lVar32) + -1 + iVar24);
        lVar32 = *(longlong *)(this + 0x20);
        bVar9 = false;
        iVar24 = *(int *)(uVar19 + 0x60 + lVar32);
        uVar16 = uVar25;
        if (0 < iVar24) {
          do {
            if (*(char *)((longlong)*(int *)(*(longlong *)(uVar19 + 0x68 + lVar32) + uVar16 * 4) *
                          0xa8 + lVar32) != '\0') {
              bVar9 = true;
              break;
            }
            uVar16 = uVar16 + 1;
          } while ((longlong)uVar16 < (longlong)iVar24);
        }
        if ((cVar7 != '\0') || (bVar9)) {
          uVar8 = 1;
        }
        else {
          uVar8 = 0;
        }
        *(undefined1 *)(uVar19 + lVar32) = uVar8;
        lVar32 = *(longlong *)(this + 0x20);
        if (*(char *)(uVar19 + lVar32) != '\0') {
          dVar45 = (double)*(int *)(uVar19 + 0x34 + lVar32);
          dVar38 = (double)*(int *)(uVar19 + 0x38 + lVar32);
          *(double *)(this + 0xa0) =
               (dVar45 + dVar45) * dVar38 * (dVar38 + 1.0) + (dVar45 + dVar45) * dVar45 * dVar38 +
               *(double *)(this + 0xa0);
        }
        uVar19 = uVar19 + 0xa8;
        uVar21 = uVar21 - 1;
      } while (uVar21 != 0);
      uVar21 = (ulonglong)uVar34;
    }
    if (0 < (int)uVar21) {
      uVar16 = uVar21 & 0xffffffff;
      uVar19 = uVar25;
      if (param_5[1] == (pme_SolverParameters)0x0) {
        uVar17 = uVar21 & 0xffffffff;
        uVar20 = uVar25;
        do {
          *(undefined1 *)(uVar20 + 1 + *(longlong *)(this + 0x20)) = 0;
          uVar17 = uVar17 - 1;
          uVar20 = uVar20 + 0xa8;
        } while (uVar17 != 0);
      }
      else {
        lVar32 = *(longlong *)(this + 0x20);
        uVar21 = uVar21 & 0xffffffff;
        uVar20 = uVar25;
        do {
          iVar24 = *(int *)(lVar32 + 0x54 + uVar20);
          cVar7 = (**(code **)(*(longlong *)param_3 + 0x28))
                            (param_3,iVar24,*(int *)(lVar32 + 0x34 + uVar20) + -1 + iVar24);
          lVar32 = *(longlong *)(this + 0x20);
          bVar9 = false;
          iVar24 = *(int *)(lVar32 + 0x60 + uVar20);
          uVar17 = uVar25;
          if (0 < iVar24) {
            do {
              if (*(char *)((longlong)*(int *)(*(longlong *)(lVar32 + 0x68 + uVar20) + uVar17 * 4) *
                            0xa8 + 1 + lVar32) != '\0') {
                bVar9 = true;
                break;
              }
              uVar17 = uVar17 + 1;
            } while ((longlong)uVar17 < (longlong)iVar24);
          }
          if ((cVar7 != '\0') || (bVar9)) {
            uVar8 = 1;
          }
          else {
            uVar8 = 0;
          }
          *(undefined1 *)(lVar32 + 1 + uVar20) = uVar8;
          lVar32 = *(longlong *)(this + 0x20);
          if (*(char *)(lVar32 + 1 + uVar20) != '\0') {
            dVar45 = (double)*(int *)(lVar32 + 0x34 + uVar20);
            dVar38 = (double)*(int *)(lVar32 + 0x38 + uVar20);
            *(double *)(this + 0xa8) =
                 dVar38 * (dVar45 + dVar45) * (dVar38 + 1.0) + (dVar45 + dVar45) * dVar45 * dVar38 +
                 *(double *)(this + 0xa8);
          }
          uVar20 = uVar20 + 0xa8;
          uVar21 = uVar21 - 1;
        } while (uVar21 != 0);
        uVar21 = (ulonglong)uVar34;
      }
      do {
        *(undefined4 *)(uVar19 + 0x3c + *(longlong *)(this + 0x20)) = 0;
        *(undefined4 *)(uVar19 + 0x40 + *(longlong *)(this + 0x20)) = 0;
        *(undefined4 *)(uVar19 + 0x44 + *(longlong *)(this + 0x20)) = 0;
        *(undefined4 *)(uVar19 + 0x48 + *(longlong *)(this + 0x20)) = 0;
        *(undefined4 *)(uVar19 + 0x4c + *(longlong *)(this + 0x20)) = 0;
        uVar16 = uVar16 - 1;
        uVar19 = uVar19 + 0xa8;
      } while (uVar16 != 0);
    }
  }
  iVar24 = (int)uVar21;
  if ((*(int *)(param_5 + 0x58) != 0) && (uVar2 = *(undefined4 *)(param_4 + 0x10), 0 < iVar24)) {
    uVar16 = uVar21 & 0xffffffff;
    uVar19 = uVar25;
    do {
      *(undefined4 *)(uVar19 + 0x4c + *(longlong *)(this + 0x20)) = uVar2;
      uVar16 = uVar16 - 1;
      uVar19 = uVar19 + 0xa8;
    } while (uVar16 != 0);
  }
  if (*(int *)(param_5 + 0x54) != 0) {
    iVar36 = *(int *)(param_4 + 4);
    iVar37 = *(int *)(param_4 + 8);
    iVar39 = *(int *)(param_4 + 0xc);
    if ((iVar36 != 0) && (0 < iVar24)) {
      uVar16 = uVar21 & 0xffffffff;
      uVar19 = uVar25;
      do {
        piVar18 = (int *)(uVar19 + 0x3c + *(longlong *)(this + 0x20));
        *piVar18 = *piVar18 + iVar36;
        *(int *)(uVar19 + 0x40 + *(longlong *)(this + 0x20)) = iVar36;
        uVar16 = uVar16 - 1;
        uVar19 = uVar19 + 0xa8;
      } while (uVar16 != 0);
    }
    if ((iVar37 != 0) && (uVar19 = uVar25, uVar16 = uVar25, 0 < iVar24)) {
      do {
        bVar9 = SMAEqsPmeRhsOperators::ItemHasData(param_4,1,(int)uVar16);
        lVar32 = *(longlong *)(this + 0x20);
        if (bVar9) {
LAB_18009a67d:
          piVar18 = (int *)(lVar32 + 0x3c + uVar19);
          *piVar18 = *piVar18 + iVar37;
          *(int *)(uVar19 + 0x44 + *(longlong *)(this + 0x20)) = iVar37;
        }
        else {
          iVar36 = *(int *)(lVar32 + 0x60 + uVar19);
          uVar20 = uVar25;
          if (0 < iVar36) {
            do {
              if (*(int *)((longlong)*(int *)(*(longlong *)(lVar32 + 0x68 + uVar19) + uVar20 * 4) *
                           0xa8 + 0x44 + lVar32) != 0) goto LAB_18009a67d;
              uVar20 = uVar20 + 1;
            } while ((longlong)uVar20 < (longlong)iVar36);
          }
        }
        uVar34 = (int)uVar16 + 1;
        uVar19 = uVar19 + 0xa8;
        uVar16 = (ulonglong)uVar34;
      } while ((int)uVar34 < iVar24);
    }
    if ((iVar39 != 0) &&
       (pcVar35 = *(char **)(this_00 + 0x68), uVar19 = uVar25, uVar16 = uVar25, 0 < iVar24)) {
      do {
        if ((*pcVar35 != '\0') &&
           (bVar9 = SMAEqsPmeRhsOperators::ItemHasData(param_4,2,(int)uVar16), bVar9)) {
          piVar18 = (int *)(uVar19 + 0x3c + *(longlong *)(this + 0x20));
          *piVar18 = *piVar18 + iVar39;
          *(int *)(uVar19 + 0x48 + *(longlong *)(this + 0x20)) = iVar39;
        }
        uVar34 = (int)uVar16 + 1;
        pcVar35 = pcVar35 + 1;
        uVar19 = uVar19 + 0xa8;
        uVar16 = (ulonglong)uVar34;
      } while ((int)uVar34 < iVar24);
    }
  }
  iVar36 = *(int *)(param_5 + 0x50);
  if (iVar36 < 1) {
    if (0 < iVar24) {
      uVar16 = uVar21 & 0xffffffff;
      uVar19 = uVar25;
      do {
        *(undefined1 *)(uVar19 + 2 + *(longlong *)(this + 0x20)) = 0;
        uVar16 = uVar16 - 1;
        uVar19 = uVar19 + 0xa8;
      } while (uVar16 != 0);
    }
    *(undefined4 *)(this + 0x60) = *(undefined4 *)(this + 0x58);
  }
  else if (0 < iVar24) {
    uVar20 = uVar21 & 0xffffffff;
    uVar16 = uVar25;
    uVar19 = uVar25;
    do {
      lVar32 = *(longlong *)(this + 0x20);
      iVar37 = *(int *)(lVar32 + 0x60 + uVar16);
      uVar17 = uVar25;
      if (0 < iVar37) {
        do {
          if (*(char *)((longlong)*(int *)(*(longlong *)(lVar32 + 0x68 + uVar16) + uVar17 * 4) *
                        0xa8 + 2 + lVar32) == '\0') {
            cVar7 = '\0';
            goto LAB_18009a7a4;
          }
          uVar17 = uVar17 + 1;
        } while ((longlong)uVar17 < (longlong)iVar37);
      }
      iVar37 = *(int *)(lVar32 + 0x54 + uVar16);
      iVar39 = *(int *)(*(longlong *)(this + 0xb8) + uVar19 * 4);
      cVar6 = '\x01';
      while ((cVar7 = cVar6, iVar39 < *(int *)(lVar32 + 0x34 + uVar16) + iVar37 &&
             ((longlong)uVar19 < (longlong)iVar36))) {
        uVar19 = uVar19 + 1;
        iVar40 = *(int *)(*(longlong *)(this + 0xb8) + uVar19 * 4);
        bVar9 = iVar39 < iVar37;
        iVar39 = iVar40;
        cVar6 = '\0';
        if (bVar9) {
          cVar6 = cVar7;
        }
      }
LAB_18009a7a4:
      *(char *)(lVar32 + 2 + uVar16) = cVar7;
      if (cVar7 == '\0') {
        *(int *)(this + 0x60) = *(int *)(this + 0x60) + 1;
      }
      uVar16 = uVar16 + 0xa8;
      uVar20 = uVar20 - 1;
    } while (uVar20 != 0);
  }
  if (*(int *)(param_5 + 0xac) != 0) {
    uVar19 = uVar25;
    uVar16 = uVar25;
    uVar20 = uVar25;
    uVar17 = uVar25;
    if (0 < *(int *)(param_5 + 0xac)) {
      do {
        lVar32 = *(longlong *)(this + 0x20);
        uVar34 = *(uint *)(uVar17 + *(longlong *)(this + 0xf0));
        if (*(int *)(uVar19 * 0xa8 + 0x54 + lVar32) <= (int)uVar34) {
          if ((int)uVar16 < iVar24) {
            piVar18 = (int *)(lVar32 + 0x34 + uVar19 * 0xa8);
            uVar23 = uVar16;
            uVar28 = uVar19;
            do {
              iVar36 = (int)uVar23;
              if ((piVar18[8] <= (int)uVar34) && ((int)uVar34 < piVar18[8] + *piVar18)) {
                if (-1 < (longlong)uVar28) {
                  if (iVar36 != iVar24 + -1) {
                    uVar16 = (ulonglong)(iVar36 + 1);
                    uVar19 = uVar28 + 1;
                    *(undefined1 *)(uVar28 * 0xa8 + 0x30 + lVar32) = 1;
                    goto LAB_18009a89c;
                  }
                  *(undefined1 *)((longlong)iVar36 * 0xa8 + 0x30 + lVar32) = 1;
                  goto LAB_18009a8ee;
                }
                break;
              }
              uVar23 = (ulonglong)(iVar36 + 1U);
              uVar28 = uVar28 + 1;
              piVar18 = piVar18 + 0x2a;
            } while ((int)(iVar36 + 1U) < iVar24);
          }
          _File = (FILE *)__acrt_iob_func(2);
          fprintf(_File,
                  "***ERROR: A SUBSTRUCTURE THAT CONTAINS ACOUSTIC SOLVER DOF %d CANNOT BE FOUND.\n"
                  ,(ulonglong)uVar34);
        }
LAB_18009a89c:
        uVar34 = (int)uVar20 + 1;
        uVar20 = (ulonglong)uVar34;
        uVar17 = uVar17 + 4;
      } while ((int)uVar34 < *(int *)(param_5 + 0xac));
    }
LAB_18009a8ee:
    if (0 < iVar24) {
      uVar16 = uVar21 & 0xffffffff;
      uVar21 = uVar21 & 0xffffffff;
      uVar19 = uVar25;
      do {
        if (*(char *)(uVar19 + 0x30 + *(longlong *)(this + 0x20)) != '\0') {
          for (iVar36 = *(int *)(uVar25 + *(longlong *)(this_00 + 0x18));
              (0 < iVar36 && (iVar36 < iVar24));
              iVar36 = *(int *)(*(longlong *)(this_00 + 0x18) + (longlong)iVar36 * 4)) {
            *(undefined1 *)((longlong)iVar36 * 0xa8 + 0x30 + *(longlong *)(this + 0x20)) = 1;
          }
        }
        uVar19 = uVar19 + 0xa8;
        uVar25 = uVar25 + 4;
        uVar21 = uVar21 - 1;
      } while (uVar21 != 0);
      pcVar35 = (char *)(*(longlong *)(this + 0x20) + 0x30);
      do {
        if (*pcVar35 != '\0') {
          *(int *)(this + 0xf8) = *(int *)(this + 0xf8) + 1;
        }
        pcVar35 = pcVar35 + 0xa8;
        uVar16 = uVar16 - 1;
      } while (uVar16 != 0);
    }
  }
  pme_SymbolicFactor::SuperNodeSizeMap(this_00);
  return;
}

