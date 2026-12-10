
/* public: void __cdecl slv_NodeGraph::ComputeNodalAdjacencies(unsigned int const * __ptr64,unsigned
   int const * __ptr64,int,class opr_Adjacency * __ptr64 * __ptr64 const) __ptr64 */

void __thiscall
slv_NodeGraph::ComputeNodalAdjacencies
          (slv_NodeGraph *this,uint *param_1,uint *param_2,int param_3,opr_Adjacency **param_4)

{
  undefined1 *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  uint *_Dst;
  void *_Dst_00;
  uint *puVar6;
  longlong lVar7;
  uint *puVar8;
  char *pcVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  int *piVar12;
  uint *puVar13;
  longlong lVar14;
  ulonglong uVar15;
  uint uVar16;
  uint uVar17;
  ulonglong uVar18;
  opr_Adjacency **ppoVar19;
  uint uVar20;
  uint uVar21;
  ulonglong uVar22;
  undefined8 *puVar23;
  uint uVar24;
  ulonglong uVar25;
  uint local_78;
  uint local_74;
  
                    /* 0xe4860  1075
                       ?ComputeNodalAdjacencies@slv_NodeGraph@@QEAAXPEBI0HQEAPEAVopr_Adjacency@@@Z
                        */
  uVar24 = *(int *)(this + 0x14) * *(int *)(this + 0x10);
  uVar21 = uVar24;
  if ((param_3 != 0) && (uVar17 = 0, *(int *)(this + 0xc) != 0)) {
    do {
      uVar16 = uVar24;
      if (0 < param_3) {
        uVar18 = (ulonglong)(uint)param_3;
        ppoVar19 = param_4;
        do {
          iVar5 = (**(code **)(*(longlong *)*ppoVar19 + 0x10))(*ppoVar19,uVar17);
          uVar16 = uVar16 + iVar5;
          ppoVar19 = ppoVar19 + 1;
          uVar18 = uVar18 - 1;
        } while (uVar18 != 0);
      }
      if (uVar16 < uVar21) {
        uVar16 = uVar21;
      }
      uVar21 = uVar16;
      uVar17 = uVar17 + 1;
    } while (uVar17 < *(uint *)(this + 0xc));
  }
  _Dst = admC_GetTemporary((ulonglong)uVar21 << 2,0x22);
  _Dst_00 = admC_GetTemporary((ulonglong)*(uint *)(this + 0xc),0x22);
  puVar6 = admC_GetTemporary((ulonglong)(*(int *)(this + 0xc) + 1) << 2,0x22);
  *puVar6 = 0;
  memset(_Dst_00,0,(ulonglong)*(uint *)(this + 0xc));
  uVar24 = 0;
  local_74 = 0;
  uVar21 = 0;
  if (*(int *)(this + 0xc) != 0) {
    do {
      uVar24 = 0;
      uVar18 = (ulonglong)uVar21;
      *(undefined1 *)(uVar18 + (longlong)_Dst_00) = 1;
      uVar15 = 0;
      iVar5 = *(int *)(*(longlong *)(this + 0x20) + uVar18 * 4);
      uVar17 = uVar21 + 1;
      iVar2 = *(int *)((ulonglong)uVar17 * 4 + *(longlong *)(this + 0x20));
      if (iVar2 != iVar5) {
        do {
          uVar16 = *(uint *)(*(longlong *)(this + 0x28) + (ulonglong)(uVar24 + iVar5) * 4);
          uVar20 = param_1[uVar16];
          if (uVar20 < param_1[uVar16 + 1]) {
            do {
              uVar3 = param_2[uVar20];
              if (*(char *)((ulonglong)uVar3 + (longlong)_Dst_00) == '\0') {
                _Dst[uVar15] = uVar3;
                uVar15 = (ulonglong)((int)uVar15 + 1);
                *(undefined1 *)((ulonglong)uVar3 + (longlong)_Dst_00) = 1;
              }
              uVar20 = uVar20 + 1;
            } while (uVar20 < param_1[uVar16 + 1]);
          }
          uVar24 = uVar24 + 1;
        } while (uVar24 < (uint)(iVar2 - iVar5));
      }
      uVar16 = (uint)uVar15;
      if (0 < param_3) {
        uVar25 = (ulonglong)(uint)param_3;
        ppoVar19 = param_4;
        do {
          iVar5 = (**(code **)(*(longlong *)*ppoVar19 + 0x10))(*ppoVar19,uVar21);
          lVar7 = (**(code **)(*(longlong *)*ppoVar19 + 0x18))(*ppoVar19,uVar21);
          lVar14 = 0;
          if (0 < iVar5) {
            do {
              uVar24 = *(uint *)(lVar7 + lVar14 * 4);
              if (*(char *)((longlong)(int)uVar24 + (longlong)_Dst_00) == '\0') {
                _Dst[uVar15] = uVar24;
                uVar15 = (ulonglong)((int)uVar15 + 1);
                *(undefined1 *)((longlong)(int)uVar24 + (longlong)_Dst_00) = 1;
              }
              lVar14 = lVar14 + 1;
            } while (lVar14 < iVar5);
          }
          uVar16 = (uint)uVar15;
          ppoVar19 = ppoVar19 + 1;
          uVar25 = uVar25 - 1;
        } while (uVar25 != 0);
      }
      puVar6[uVar17] = puVar6[uVar18] + uVar16;
      uVar24 = local_74 + uVar16;
      if (uVar16 != 0) {
        uVar15 = (ulonglong)uVar16;
        puVar8 = _Dst;
        do {
          *(undefined1 *)((ulonglong)*puVar8 + (longlong)_Dst_00) = 0;
          puVar8 = puVar8 + 1;
          uVar15 = uVar15 - 1;
        } while (uVar15 != 0);
      }
      *(undefined1 *)(uVar18 + (longlong)_Dst_00) = 0;
      memset(_Dst,0,(ulonglong)uVar16 << 2);
      uVar21 = uVar17;
      local_74 = uVar24;
    } while (uVar17 < *(uint *)(this + 0xc));
  }
  puVar8 = admC_GetTemporary((ulonglong)uVar24 << 2,0x22);
  uVar18 = 0;
  uVar15 = 0;
  local_78 = 0;
  if (*(int *)(this + 0xc) != 0) {
    do {
      uVar25 = 0;
      puVar1 = (undefined1 *)(uVar15 + (longlong)_Dst_00);
      *puVar1 = 1;
      iVar5 = *(int *)(*(longlong *)(this + 0x20) + uVar15 * 4);
      uVar24 = (int)uVar15 + 1;
      iVar2 = *(int *)(*(longlong *)(this + 0x20) + (ulonglong)uVar24 * 4);
      uVar21 = 0;
      if (iVar2 != iVar5) {
        do {
          uVar17 = *(uint *)(*(longlong *)(this + 0x28) + (ulonglong)(iVar5 + uVar21) * 4);
          uVar16 = param_1[uVar17];
          if (uVar16 < param_1[uVar17 + 1]) {
            do {
              uVar20 = param_2[uVar16];
              if (*(char *)((ulonglong)uVar20 + (longlong)_Dst_00) == '\0') {
                puVar8[uVar18] = uVar20;
                uVar18 = (ulonglong)((int)uVar18 + 1);
                _Dst[uVar25] = uVar20;
                uVar25 = (ulonglong)((int)uVar25 + 1);
                *(undefined1 *)((ulonglong)uVar20 + (longlong)_Dst_00) = 1;
              }
              uVar16 = uVar16 + 1;
            } while (uVar16 < param_1[uVar17 + 1]);
          }
          uVar21 = uVar21 + 1;
        } while (uVar21 < (uint)(iVar2 - iVar5));
        uVar15 = (ulonglong)local_78;
      }
      uVar21 = (uint)uVar25;
      if (0 < param_3) {
        uVar22 = (ulonglong)(uint)param_3;
        ppoVar19 = param_4;
        do {
          iVar5 = (**(code **)(*(longlong *)*ppoVar19 + 0x10))(*ppoVar19,uVar15);
          lVar14 = (**(code **)(*(longlong *)*ppoVar19 + 0x18))();
          lVar7 = 0;
          if (0 < iVar5) {
            do {
              uVar21 = *(uint *)(lVar14 + lVar7 * 4);
              if (*(char *)((longlong)(int)uVar21 + (longlong)_Dst_00) == '\0') {
                puVar8[uVar18] = uVar21;
                uVar18 = (ulonglong)((int)uVar18 + 1);
                _Dst[uVar25] = uVar21;
                uVar25 = (ulonglong)((int)uVar25 + 1);
                *(undefined1 *)((longlong)(int)uVar21 + (longlong)_Dst_00) = 1;
              }
              lVar7 = lVar7 + 1;
            } while (lVar7 < iVar5);
          }
          uVar21 = (uint)uVar25;
          ppoVar19 = ppoVar19 + 1;
          uVar22 = uVar22 - 1;
          uVar15 = (ulonglong)local_78;
        } while (uVar22 != 0);
      }
      uVar15 = (ulonglong)uVar24;
      if (uVar21 != 0) {
        uVar25 = (ulonglong)uVar21;
        puVar13 = _Dst;
        do {
          *(undefined1 *)((ulonglong)*puVar13 + (longlong)_Dst_00) = 0;
          puVar13 = puVar13 + 1;
          uVar25 = uVar25 - 1;
        } while (uVar25 != 0);
      }
      *puVar1 = 0;
      memset(_Dst,0,(ulonglong)uVar21 << 2);
      local_78 = uVar24;
    } while (uVar24 < *(uint *)(this + 0xc));
  }
  puVar23 = (undefined8 *)0x0;
  pcVar9 = getenv("ABA_CHECK_GRAPH");
  if (pcVar9 != (char *)0x0) {
    CheckGraphSymmetry(this,puVar6,puVar8);
  }
  puVar10 = mem_OperatorNewThrow(0x20);
  puVar11 = puVar23;
  if (puVar10 != (undefined8 *)0x0) {
    uVar4 = *(undefined4 *)(this + 0xc);
    *puVar10 = opr_Adjacency::vftable;
    *puVar10 = opr_SimpleAdjacency::vftable;
    *(undefined4 *)(puVar10 + 1) = uVar4;
    puVar10[2] = puVar6;
    puVar10[3] = puVar8;
    puVar11 = puVar10;
  }
  *(undefined8 **)(this + 0x38) = puVar11;
  pcVar9 = getenv("ABA_DYN_NO_ADJ_SORT");
  if (*(int *)(this + 0xc) != 0) {
    do {
      if (pcVar9 != (char *)0x0) break;
      uVar21 = (**(code **)(**(longlong **)(this + 0x38) + 0x10))
                         (*(longlong **)(this + 0x38),puVar23);
      if (uVar21 != 0) {
        piVar12 = (int *)(**(code **)(**(longlong **)(this + 0x38) + 0x18))
                                   (*(longlong **)(this + 0x38),puVar23);
        SMABasSortSpecial(piVar12,piVar12 + uVar21);
      }
      uVar21 = (int)puVar23 + 1;
      puVar23 = (undefined8 *)(ulonglong)uVar21;
    } while (uVar21 < *(uint *)(this + 0xc));
  }
  admC_ReturnTemporary(_Dst_00,0x22);
  admC_ReturnTemporary(_Dst,0x22);
  return;
}

