
/* public: __cdecl pme_TrimSubstructureTree::pme_TrimSubstructureTree(int,struct
   SMAEqsPmeItemStructure * __ptr64,struct SMAEqsPmeItemOffsets * __ptr64,struct _iobuf * __ptr64)
   __ptr64 */

pme_TrimSubstructureTree * __thiscall
pme_TrimSubstructureTree::pme_TrimSubstructureTree
          (pme_TrimSubstructureTree *this,int param_1,SMAEqsPmeItemStructure *param_2,
          SMAEqsPmeItemOffsets *param_3,_iobuf *param_4)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  __uint64 _Var14;
  int *_Src;
  int *piVar15;
  void *pvVar16;
  int *piVar17;
  void *_Dst;
  void *_Dst_00;
  void *pvVar18;
  ulonglong uVar19;
  longlong lVar20;
  uint uVar21;
  int iVar22;
  SMAEqsPmeItemStructure *pSVar24;
  ulonglong uVar25;
  longlong lVar26;
  int iVar27;
  SMAEqsPmeItemOffsets *pSVar28;
  ulonglong _Size;
  ulonglong uVar23;
  
                    /* 0x147bd0  294
                       ??0pme_TrimSubstructureTree@@QEAA@HPEAUSMAEqsPmeItemStructure@@PEAUSMAEqsPmeItemOffsets@@PEAU_iobuf@@@Z
                        */
  uVar19 = 0;
  *(_iobuf **)(this + 0x28) = param_4;
  _Size = (ulonglong)param_1;
  auVar4._8_8_ = 0;
  auVar4._0_8_ = _Size;
  _Var14 = SUB168(ZEXT816(4) * auVar4,0);
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  if (SUB168(ZEXT816(4) * auVar4,8) != 0) {
    _Var14 = 0xffffffffffffffff;
  }
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  _Src = mem_OperatorNewThrowBuiltin(_Var14);
  auVar5._8_8_ = 0;
  auVar5._0_8_ = _Size + 1;
  _Var14 = SUB168(ZEXT816(4) * auVar5,0);
  if (SUB168(ZEXT816(4) * auVar5,8) != 0) {
    _Var14 = 0xffffffffffffffff;
  }
  piVar15 = mem_OperatorNewThrowBuiltin(_Var14);
  uVar21 = 0;
  if (0 < param_1) {
    piVar17 = piVar15;
    pSVar24 = param_2 + 0x80;
    uVar23 = uVar19;
    uVar25 = _Size;
    do {
      *(int *)(((longlong)_Src - (longlong)piVar15) + (longlong)piVar17) = *(int *)(pSVar24 + -0x20)
      ;
      *piVar17 = (int)uVar23;
      piVar17 = piVar17 + 1;
      uVar21 = (int)uVar23 + *(int *)pSVar24;
      uVar23 = (ulonglong)uVar21;
      uVar25 = uVar25 - 1;
      pSVar24 = pSVar24 + 0xa8;
    } while (uVar25 != 0);
  }
  *(uint *)(this + 4) = uVar21;
  piVar15[_Size] = uVar21;
  auVar6._8_8_ = 0;
  auVar6._0_8_ = _Size;
  _Var14 = SUB168(ZEXT816(4) * auVar6,0);
  if (SUB168(ZEXT816(4) * auVar6,8) != 0) {
    _Var14 = 0xffffffffffffffff;
  }
  pvVar16 = mem_OperatorNewThrowBuiltin(_Var14);
  if (0 < param_1) {
    pSVar24 = param_2 + 0x70;
    do {
      piVar17 = *(int **)pSVar24;
      pSVar24 = pSVar24 + 0xa8;
      *(int *)((longlong)pvVar16 + uVar19 * 4) = piVar15[*piVar17];
      uVar19 = uVar19 + 1;
    } while ((longlong)uVar19 < (longlong)_Size);
  }
  auVar7._8_8_ = 0;
  auVar7._0_8_ = _Size;
  _Var14 = SUB168(ZEXT816(4) * auVar7,0);
  if (SUB168(ZEXT816(4) * auVar7,8) != 0) {
    _Var14 = 0xffffffffffffffff;
  }
  piVar17 = mem_OperatorNewThrowBuiltin(_Var14);
  BuildParentArrayFromNumberOfChildren(this,param_1,_Src,piVar17,false);
  _Dst = mem_OperatorNewThrowBuiltin(_Size);
  memset(_Dst,0,_Size);
  auVar8._8_8_ = 0;
  auVar8._0_8_ = _Size;
  _Var14 = SUB168(ZEXT816(4) * auVar8,0);
  if (SUB168(ZEXT816(4) * auVar8,8) != 0) {
    _Var14 = 0xffffffffffffffff;
  }
  _Dst_00 = mem_OperatorNewThrowBuiltin(_Var14);
  memcpy(_Dst_00,_Src,_Size * 4);
  if (0 < (longlong)_Size) {
    lVar20 = 0;
    pSVar24 = param_2 + 0x80;
    lVar26 = (longlong)_Dst_00 - (longlong)piVar17;
    do {
      if ((*(int *)(lVar26 + (longlong)piVar17) == 0) && (*(int *)pSVar24 == 0)) {
        *(undefined1 *)(lVar20 + (longlong)_Dst) = 1;
        if (*piVar17 != -1) {
          piVar1 = (int *)((longlong)_Dst_00 + (longlong)*piVar17 * 4);
          *piVar1 = *piVar1 + -1;
        }
      }
      lVar20 = lVar20 + 1;
      pSVar24 = pSVar24 + 0xa8;
      piVar17 = piVar17 + 1;
    } while (lVar20 < (longlong)_Size);
  }
  mem_Free();
  iVar27 = 0;
  if (0 < (longlong)_Size) {
    lVar20 = 0;
    do {
      iVar22 = iVar27 + 1;
      if (*(char *)(lVar20 + (longlong)_Dst) != '\0') {
        iVar22 = iVar27;
      }
      iVar27 = iVar22;
      lVar20 = lVar20 + 1;
    } while (lVar20 < (longlong)_Size);
  }
  *(int *)this = iVar27;
  auVar9._8_8_ = 0;
  auVar9._0_8_ = (longlong)(iVar27 + 1);
  _Var14 = SUB168(ZEXT816(4) * auVar9,0);
  if (SUB168(ZEXT816(4) * auVar9,8) != 0) {
    _Var14 = 0xffffffffffffffff;
  }
  pvVar18 = mem_OperatorNewThrowBuiltin(_Var14);
  *(void **)(this + 0x10) = pvVar18;
  auVar10._8_8_ = 0;
  auVar10._0_8_ = (longlong)*(int *)this;
  _Var14 = SUB168(ZEXT816(4) * auVar10,0);
  if (SUB168(ZEXT816(4) * auVar10,8) != 0) {
    _Var14 = 0xffffffffffffffff;
  }
  pvVar18 = mem_OperatorNewThrowBuiltin(_Var14);
  *(void **)(this + 0x20) = pvVar18;
  auVar11._8_8_ = 0;
  auVar11._0_8_ = (longlong)*(int *)this;
  _Var14 = SUB168(ZEXT816(4) * auVar11,0);
  if (SUB168(ZEXT816(4) * auVar11,8) != 0) {
    _Var14 = 0xffffffffffffffff;
  }
  pvVar18 = mem_OperatorNewThrowBuiltin(_Var14);
  memset(_Src,0,(longlong)*(int *)this << 2);
  if (0 < (longlong)_Size) {
    pSVar28 = param_3 + 0x28;
    lVar20 = 0;
    lVar26 = 0;
    piVar17 = piVar15;
    do {
      if (*(char *)(lVar20 + (longlong)_Dst) == '\0') {
        puVar2 = (undefined4 *)(lVar26 + (longlong)pvVar18);
        *(undefined4 *)(((longlong)_Src - (longlong)pvVar18) + (longlong)puVar2) =
             *(undefined4 *)(((longlong)_Dst_00 - (longlong)piVar15) + (longlong)piVar17);
        *(int *)(lVar26 + *(longlong *)(this + 0x10)) = *piVar17;
        *(undefined4 *)(lVar26 + *(longlong *)(this + 0x20)) = *(undefined4 *)pSVar28;
        lVar26 = lVar26 + 4;
        *puVar2 = *(undefined4 *)((longlong)piVar17 + ((longlong)pvVar16 - (longlong)piVar15));
      }
      lVar20 = lVar20 + 1;
      pSVar28 = pSVar28 + 0x68;
      piVar17 = piVar17 + 1;
    } while (lVar20 < (longlong)_Size);
  }
  *(int *)(*(longlong *)(this + 0x10) + (longlong)*(int *)this * 4) = piVar15[_Size];
  mem_Free(piVar15);
  mem_Free(pvVar16);
  mem_Free(_Dst_00);
  auVar12._8_8_ = 0;
  auVar12._0_8_ = (longlong)*(int *)this;
  _Var14 = SUB168(ZEXT816(4) * auVar12,0);
  if (SUB168(ZEXT816(4) * auVar12,8) != 0) {
    _Var14 = 0xffffffffffffffff;
  }
  piVar15 = mem_OperatorNewThrowBuiltin(_Var14);
  *(int **)(this + 8) = piVar15;
  BuildParentArrayFromNumberOfChildren(this,*(int *)this,_Src,piVar15,true);
  auVar13._8_8_ = 0;
  auVar13._0_8_ = (longlong)*(int *)this;
  _Var14 = SUB168(ZEXT816(4) * auVar13,0);
  if (SUB168(ZEXT816(4) * auVar13,8) != 0) {
    _Var14 = 0xffffffffffffffff;
  }
  pvVar16 = mem_OperatorNewThrowBuiltin(_Var14);
  iVar27 = 0;
  *(void **)(this + 0x18) = pvVar16;
  if (0 < *(int *)this) {
    lVar20 = 0;
    do {
      piVar15 = (int *)((longlong)pvVar18 + lVar20 * 4);
      *(int *)(*(longlong *)(this + 0x18) + lVar20 * 4) = iVar27;
      if (*(int *)((longlong)piVar15 + ((longlong)_Src - (longlong)pvVar18)) != 0) {
        iVar22 = 0;
        lVar26 = 0;
        if (0 < iVar27) {
          do {
            iVar3 = *(int *)(*(longlong *)(this + 0x10) + lVar26 * 4);
            if ((*piVar15 == iVar3) &&
               (*(int *)(*(longlong *)(this + 0x10) + 4 + lVar26 * 4) != iVar3)) {
              *(int *)(*(longlong *)(this + 0x18) + lVar20 * 4) = iVar22;
              break;
            }
            iVar22 = iVar22 + 1;
            lVar26 = lVar26 + 1;
          } while (lVar26 < lVar20);
        }
      }
      iVar27 = iVar27 + 1;
      lVar20 = lVar20 + 1;
    } while (iVar27 < *(int *)this);
  }
  if (*(FILE **)(this + 0x28) != (FILE *)0x0) {
    fprintf(*(FILE **)(this + 0x28),
            "=====================   Substructure Tree Data   =====================\n");
    fprintf(*(FILE **)(this + 0x28)," number of original substructures = %10d\n",
            (ulonglong)(uint)param_1);
    fprintf(*(FILE **)(this + 0x28)," number of trimmed substructures  = %10d\n",
            (ulonglong)*(uint *)this);
    fprintf(*(FILE **)(this + 0x28)," number of total dofs             = %10d\n",
            (ulonglong)*(uint *)(this + 4));
    fflush(*(FILE **)(this + 0x28));
  }
  mem_Free(pvVar18);
  mem_Free(_Src);
  return this;
}

