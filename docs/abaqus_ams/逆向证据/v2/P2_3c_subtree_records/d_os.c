
/* private: void __cdecl pme_SymbolicFactor::OptimizeStack(unsigned int * __ptr64,unsigned int *
   __ptr64,unsigned int * __ptr64,unsigned int const * __ptr64,unsigned int const * __ptr64,unsigned
   int const * __ptr64,unsigned int const * __ptr64,unsigned int) __ptr64 */

void __thiscall
pme_SymbolicFactor::OptimizeStack
          (pme_SymbolicFactor *this,uint *param_1,uint *param_2,uint *param_3,uint *param_4,
          uint *param_5,uint *param_6,uint *param_7,uint param_8)

{
  uint *puVar1;
  uint *puVar2;
  void *_Src;
  uint uVar3;
  int *piVar4;
  longlong lVar5;
  uint uVar6;
  void *_Src_00;
  void *pvVar7;
  int *_Src_01;
  void *_Dst;
  uint *puVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint *puVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  ulonglong uVar18;
  int *piVar19;
  longlong lVar20;
  uint uVar21;
  ulonglong uVar22;
  longlong lVar23;
  int iVar24;
  
                    /* 0x1456e0  2006  ?OptimizeStack@pme_SymbolicFactor@@AEAAXPEAI00PEBI111I@Z */
  uVar9 = *(uint *)(this + 0x2c);
  iVar24 = *(int *)(this + 0x20);
  uVar6 = uVar9 * 2;
  uVar15 = iVar24 + uVar9;
  if ((iVar24 + uVar9) * 2 < uVar9 * 4) {
    uVar15 = uVar6;
  }
  uVar9 = *(int *)(*(longlong *)(this + 0x38) + (ulonglong)uVar9 * 4) + iVar24;
  if (uVar9 < uVar15 * 2) {
    uVar9 = uVar15 * 2;
  }
  _Src_00 = SMABasCamPool::Alloc
                      (*(SMABasCamPool **)(this + 0x88),(ulonglong)(iVar24 + 3 + uVar6 + uVar9) << 2
                      );
  pvVar7 = SMABasCamPool::Alloc(*(SMABasCamPool **)(this + 0x88),(ulonglong)*(uint *)(this + 0x2c));
  *(void **)(this + 0x68) = pvVar7;
  uVar21 = 0;
  uVar15 = 0;
  if (*(int *)(this + 0x2c) != 0) {
    do {
      uVar3 = uVar21 + 1;
      uVar13 = (ulonglong)uVar21;
      puVar12 = (uint *)((longlong)_Src_00 + uVar13 * 8);
      puVar8 = (uint *)((longlong)_Src_00 + uVar13 * 8 + (ulonglong)uVar6 * 4);
      uVar15 = param_5[uVar13];
      uVar17 = param_4[uVar13];
      puVar1 = param_1 + uVar3;
      *puVar12 = (uVar15 + 1) * uVar15 >> 1;
      puVar8[0] = 0;
      puVar8[1] = 0;
      uVar16 = 0;
      uVar11 = *puVar1;
      uVar15 = (uVar17 + uVar15 + 1) * (uVar17 + uVar15) >> 1;
      if (uVar11 != 0) {
        do {
          uVar13 = (ulonglong)uVar21;
          lVar23 = (ulonglong)(uVar11 - 1) * 8;
          uVar17 = *(uint *)(lVar23 + 4 + (longlong)_Src_00);
          if (uVar17 < uVar15) {
            uVar17 = uVar15;
          }
          uVar16 = *puVar8;
          puVar2 = puVar8;
          while (uVar17 < uVar16) {
            uVar13 = (ulonglong)(puVar2[1] - 1);
            puVar2 = (uint *)((longlong)_Src_00 + uVar13 * 8 + (ulonglong)uVar6 * 4);
            uVar16 = *(uint *)((longlong)_Src_00 + uVar13 * 8 + (ulonglong)uVar6 * 4);
          }
          puVar2 = (uint *)((longlong)_Src_00 + uVar13 * 8 + (ulonglong)uVar6 * 4);
          *(undefined4 *)((longlong)_Src_00 + lVar23 + (ulonglong)uVar6 * 4) =
               *(undefined4 *)((longlong)_Src_00 + uVar13 * 8 + (ulonglong)uVar6 * 4);
          *(uint *)((longlong)_Src_00 + lVar23 + 4 + (ulonglong)uVar6 * 4) = puVar2[1];
          puVar2[1] = uVar11;
          *puVar2 = uVar17;
          uVar11 = param_2[uVar11];
        } while (uVar11 != 0);
        uVar16 = puVar8[1];
      }
      *puVar1 = uVar16;
      uVar21 = 0;
      if (uVar16 != 0) {
        do {
          uVar21 = *(uint *)((longlong)_Src_00 +
                            (ulonglong)(uVar16 - 1) * 8 + (ulonglong)uVar6 * 4 + 4);
          param_2[uVar16] = uVar21;
          uVar16 = uVar21;
        } while (uVar21 != 0);
        uVar21 = *puVar1;
      }
      iVar24 = 0;
      uVar17 = 0;
      for (; uVar21 != 0; uVar21 = param_2[uVar21]) {
        uVar11 = *(int *)((longlong)_Src_00 + (ulonglong)(uVar21 - 1) * 8 + 4) + iVar24;
        iVar24 = iVar24 + *(int *)((longlong)_Src_00 + (ulonglong)(uVar21 - 1) * 8);
        if (uVar17 < uVar11) {
          uVar17 = uVar11;
        }
      }
      if (uVar17 < iVar24 + uVar15) {
        uVar17 = iVar24 + uVar15;
      }
      puVar12[1] = uVar17;
      uVar15 = *(uint *)(this + 0x2c);
      uVar21 = uVar3;
    } while (uVar3 < uVar15);
  }
  uVar13 = 1;
  lVar23 = (ulonglong)*(uint *)(this + 0x20) * 4;
  pvVar7 = (void *)((longlong)_Src_00 + (ulonglong)*(uint *)(this + 0x20) * 8);
  _Src = (void *)((ulonglong)uVar15 * 4 + (longlong)pvVar7);
  lVar5 = lVar23 + (ulonglong)uVar9 * 4;
  _Src_01 = (int *)((longlong)_Src_00 + (ulonglong)uVar15 * 4 + lVar5 + 8);
  uVar6 = 0;
  *(undefined4 *)((longlong)_Src_00 + lVar5 + 4) = 0;
  iVar24 = 0;
  do {
    uVar15 = param_3[uVar13 - 1];
    uVar14 = uVar13;
    while (iVar10 = (int)uVar14, uVar15 != 0) {
      uVar14 = (ulonglong)(iVar10 + 1);
      uVar15 = param_3[uVar14 - 1];
    }
    uVar13 = (ulonglong)(iVar10 + 1);
    uVar15 = param_1[uVar14];
    puVar12 = *(uint **)(*(longlong *)(this + 0x80) + (ulonglong)(iVar10 - 1) * 8);
    uVar21 = *puVar12;
    do {
      uVar3 = *puVar12;
      puVar12 = *(uint **)(puVar12 + 2);
      if (uVar3 < uVar21) {
        uVar3 = uVar21;
      }
      uVar21 = uVar3;
    } while (puVar12 != (uint *)0x0);
    do {
      if (uVar15 == 0) {
        iVar24 = iVar24 + 1;
        *(int *)((longlong)_Src_00 + uVar14 * 4 + 4 + lVar5) = iVar24;
        for (piVar4 = *(int **)(*(longlong *)(this + 0x80) + (ulonglong)((int)uVar14 - 1) * 8);
            piVar4 != (int *)0x0; piVar4 = *(int **)(piVar4 + 2)) {
          iVar10 = *piVar4;
          uVar22 = (ulonglong)uVar6;
          uVar6 = uVar6 + 1;
          *(int *)((longlong)_Src_00 + uVar22 * 4) = iVar10;
          *(uint *)((longlong)_Src_00 + (ulonglong)(iVar10 - 1) * 4 + lVar23) = uVar6;
        }
        uVar17 = param_2[uVar14];
        uVar3 = param_3[uVar14 - 1];
      }
      else {
        uVar17 = param_1[uVar15];
        uVar3 = uVar15;
      }
      uVar15 = uVar17;
      uVar14 = (ulonglong)uVar3;
    } while (uVar6 < uVar21);
  } while (uVar21 < *(uint *)(this + 0x20));
  if (uVar6 < *(uint *)(this + 0x20)) {
    do {
      uVar13 = (ulonglong)uVar6;
      uVar6 = uVar6 + 1;
      *(uint *)((longlong)_Src_00 + uVar13 * 4) = uVar6;
      *(uint *)((longlong)_Src_00 + uVar13 * 4 + lVar23) = uVar6;
    } while (uVar6 < *(uint *)(this + 0x20));
  }
  uVar6 = *(uint *)(this + 0x2c);
  uVar14 = 0;
  iVar24 = *(int *)(this + 0x28);
  uVar15 = 0;
  uVar13 = uVar14;
  if (uVar6 != 0) {
    do {
      uVar21 = (uint)uVar13;
      uVar22 = (ulonglong)(uVar21 + 1);
      iVar10 = *(int *)((longlong)_Src_00 + uVar22 * 4 + 4 + lVar5);
      if ((uVar21 < (uVar6 - *(int *)(this + 0x30)) - (uint)(iVar24 != 0)) ||
         (uVar6 - (iVar24 != 0) <= uVar21)) {
        uVar18 = (ulonglong)(iVar10 - 1);
        *(undefined1 *)(uVar18 + *(longlong *)(this + 0x68)) = 0;
      }
      else {
        uVar18 = (ulonglong)(iVar10 - 1);
        *(undefined1 *)(uVar18 + *(longlong *)(this + 0x68)) = 1;
      }
      *(undefined4 *)((longlong)pvVar7 + uVar18 * 4) =
           *(undefined4 *)((longlong)_Src_00 + (ulonglong)param_3[uVar22 - 1] * 4 + lVar5 + 4);
      *(undefined4 *)((longlong)_Src + uVar18 * 4) =
           *(undefined4 *)(*(longlong *)(this + 0x48) + uVar13 * 4);
      uVar15 = *(uint *)(this + 0x2c);
      uVar13 = uVar22;
      uVar6 = uVar15;
    } while (uVar21 + 1 < uVar15);
  }
  if (param_8 != 0) {
    *(undefined1 *)((ulonglong)(uVar15 - 1) + *(longlong *)(this + 0x68)) = 1;
  }
  _Dst = admC_GetTemporary((ulonglong)*(uint *)(this + 0x20) << 2,0x22);
  *(void **)(this + 0x58) = _Dst;
  memcpy(_Dst,_Src_00,(ulonglong)*(uint *)(this + 0x20) << 2);
  memcpy(param_3,pvVar7,(ulonglong)*(uint *)(this + 0x2c) << 2);
  memcpy(*(void **)(this + 0x48),_Src,(ulonglong)*(uint *)(this + 0x2c) << 2);
  puVar8 = SMABasCamPool::Alloc
                     (*(SMABasCamPool **)(this + 0x88),(ulonglong)(*(int *)(this + 0x2c) + 1) << 2);
  *puVar8 = 0;
  uVar6 = 0;
  puVar12 = puVar8;
  uVar13 = uVar14;
  uVar22 = uVar14;
  if (*(int *)(this + 0x2c) != 0) {
    do {
      uVar21 = (int)uVar22 + 1;
      uVar15 = (int)uVar13 +
               *(int *)((longlong)puVar12 + (*(longlong *)(this + 0x48) - (longlong)puVar8));
      puVar12[1] = uVar15;
      uVar6 = *(uint *)(this + 0x2c);
      puVar12 = puVar12 + 1;
      uVar13 = (ulonglong)uVar15;
      uVar22 = (ulonglong)uVar21;
    } while (uVar21 < uVar6);
  }
  if (uVar6 != 0) {
    puVar12 = (uint *)((longlong)_Src_00 + lVar5 + 8);
    uVar13 = uVar14;
    uVar22 = uVar14;
    do {
      uVar6 = puVar8[*puVar12 - 1];
      if (uVar6 < puVar8[*puVar12]) {
        do {
          *(uint *)((longlong)_Src_00 + uVar22 * 4 + (ulonglong)uVar9 * 4) = uVar6;
          uVar22 = uVar22 + 1;
          uVar6 = uVar6 + 1;
        } while (uVar6 < puVar8[*puVar12]);
      }
      uVar6 = (int)uVar13 + 1;
      uVar13 = (ulonglong)uVar6;
      puVar12 = puVar12 + 1;
    } while (uVar6 < *(uint *)(this + 0x2c));
  }
  SMABasCamPool::Free(*(SMABasCamPool **)(this + 0x88),puVar8);
  pvVar7 = SMABasCamPool::Alloc
                     (*(SMABasCamPool **)(this + 0x88),(ulonglong)*(uint *)(this + 0x20) << 2);
  uVar13 = uVar14;
  uVar22 = uVar14;
  if (*(int *)(this + 0x20) != 0) {
    do {
      uVar6 = (int)uVar22 + 1;
      *(undefined4 *)
       ((longlong)pvVar7 +
       (ulonglong)*(uint *)((longlong)_Src_00 + uVar13 + (ulonglong)uVar9 * 4) * 4) =
           *(undefined4 *)(uVar13 + *(longlong *)(this + 0x50));
      uVar13 = uVar13 + 4;
      uVar22 = (ulonglong)uVar6;
    } while (uVar6 < *(uint *)(this + 0x20));
  }
  SMABasCamPool::Free(*(SMABasCamPool **)(this + 0x88),*(void **)(this + 0x50));
  *(void **)(this + 0x50) = pvVar7;
  uVar13 = uVar14;
  uVar22 = uVar14;
  if (*(int *)(this + 0x2c) != 0) {
    do {
      uVar6 = (int)uVar22 + 1;
      _Src_01[(longlong)*(int *)((longlong)_Src_00 + uVar13 + 8 + lVar5) + -1] =
           *(int *)(uVar13 + 4 + *(longlong *)(this + 0x38)) -
           *(int *)(uVar13 + *(longlong *)(this + 0x38));
      uVar13 = uVar13 + 4;
      uVar22 = (ulonglong)uVar6;
    } while (uVar6 < *(uint *)(this + 0x2c));
  }
  iVar24 = *_Src_01;
  uVar15 = 1;
  *_Src_01 = 1;
  uVar6 = 0;
  piVar4 = _Src_01;
  if (*(int *)(this + 0x2c) != 0) {
    do {
      piVar19 = piVar4 + 1;
      iVar10 = iVar24 + *piVar4;
      uVar15 = uVar15 + 1;
      iVar24 = *piVar19;
      *piVar19 = iVar10;
      uVar6 = *(uint *)(this + 0x2c);
      piVar4 = piVar19;
    } while (uVar15 <= uVar6);
  }
  pvVar7 = SMABasCamPool::Alloc
                     (*(SMABasCamPool **)(this + 0x88),
                      (ulonglong)(*(int *)(*(longlong *)(this + 0x38) + (ulonglong)uVar6 * 4) - 1)
                      << 2);
  uVar6 = 0;
  uVar13 = uVar14;
  if (*(int *)(this + 0x2c) != 0) {
    do {
      iVar24 = *(int *)(*(longlong *)(this + 0x38) + uVar13);
      iVar10 = *(int *)(*(longlong *)(this + 0x38) + 4 + uVar13) - iVar24;
      lVar23 = (longlong)iVar10;
      if (0 < iVar10) {
        lVar20 = (longlong)iVar24 * 4;
        iVar10 = _Src_01[(longlong)*(int *)((longlong)_Src_00 + uVar13 + 8 + lVar5) + -1];
        do {
          lVar20 = lVar20 + 4;
          *(int *)((longlong)pvVar7 + lVar20 + ((longlong)iVar10 - (longlong)iVar24) * 4 + -8) =
               *(int *)((longlong)_Src_00 +
                       (ulonglong)(*(int *)(*(longlong *)(this + 0x40) + -8 + lVar20) - 1) * 4 +
                       (ulonglong)uVar9 * 4) + 1;
          lVar23 = lVar23 + -1;
        } while (lVar23 != 0);
      }
      uVar6 = *(uint *)(this + 0x2c);
      uVar15 = (int)uVar14 + 1;
      uVar14 = (ulonglong)uVar15;
      uVar13 = uVar13 + 4;
    } while (uVar15 < uVar6);
  }
  memcpy(*(void **)(this + 0x38),_Src_01,(ulonglong)(uVar6 + 1) << 2);
  SMABasCamPool::Free(*(SMABasCamPool **)(this + 0x88),*(void **)(this + 0x40));
  *(void **)(this + 0x40) = pvVar7;
  SMABasCamPool::Free(*(SMABasCamPool **)(this + 0x88),_Src_00);
  return;
}

