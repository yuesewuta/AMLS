
/* public: class opr_Adjacency * __ptr64 __cdecl opr_SparseDataHandler::DetermineAdjacency(int,int)
   __ptr64 */

opr_Adjacency * __thiscall
opr_SparseDataHandler::DetermineAdjacency(opr_SparseDataHandler *this,int param_1,int param_2)

{
  int *piVar1;
  __uint64 _Size;
  char cVar2;
  undefined1 auVar3 [16];
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int *_Dst;
  longlong *_Dst_00;
  elp_Manager *this_00;
  SMAMtxSparseMatrix *pSVar9;
  SMASimCSet *this_01;
  SMAStsShrModelDofDef *pSVar10;
  SMAFsmSystemDofDefinition *pSVar11;
  void *pvVar12;
  int *piVar13;
  longlong *plVar14;
  __uint64 _Var15;
  int *piVar16;
  longlong lVar17;
  int iVar18;
  opr_Adjacency *poVar19;
  longlong *plVar20;
  longlong lVar21;
  ulonglong uVar22;
  undefined8 local_res20;
  uint local_120;
  int local_11c;
  uint local_110;
  int local_10c;
  opr_Adjacency *local_108;
  int local_100;
  longlong local_f8;
  int local_f0;
  SMABasVectorGeneric local_e0 [8];
  int local_d8;
  code *local_d0;
  code *local_c8;
  int *local_c0;
  longlong lStack_b8;
  undefined8 local_b0;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined8 local_80;
  SMASimCSet local_78 [48];
  SMASimIndexSetPtr local_48 [8];
  SMASimIndexSetPtr local_40 [8];
  
                    /* 0xb2140  1186
                       ?DetermineAdjacency@opr_SparseDataHandler@@QEAAPEAVopr_Adjacency@@HH@Z */
  local_80 = 0xfffffffffffffffe;
  _Var15 = (longlong)param_2 * 8;
  _Size = (longlong)param_2 * 4;
  local_108 = (opr_Adjacency *)_Size;
  _Dst = admC_GetTemporary(_Size,0x22);
  _Dst_00 = admC_GetTemporary(_Var15,0x22);
  memset(_Dst,0,_Size);
  memset(_Dst_00,0,_Var15);
  if (param_1 == 0) {
    cVar2 = *(char *)(*(longlong *)(this + 0x408) + 8);
  }
  else {
    cVar2 = *(char *)(*(longlong *)(this + 0x410) + 0x20);
  }
  if (param_1 == 0) {
    iVar4 = *(int *)(*(longlong *)(this + 0x408) + 4);
    if (*(char *)(*(longlong *)(this + 0x408) + 8) != '\0') {
      iVar4 = iVar4 * 2;
    }
  }
  else {
    iVar4 = opr_SimSparseData::NumberOfEntries(*(opr_SimSparseData **)(this + 0x410));
  }
  iVar4 = iVar4 / (int)((cVar2 != '\0') + 1);
  this_00 = omi_Singleton<elp_Manager>::Instance();
  local_d8 = 4;
  local_d0 = SMABasPODCopy<int>;
  iVar5 = 0;
  local_c8 = (code *)0x0;
  local_c0 = (int *)0x0;
  lStack_b8 = 0;
  local_b0 = 0;
  if (param_1 == 0) {
    if (0 < iVar4) {
      do {
        opr_SimpleSparseData::GetEntry(*(opr_SimpleSparseData **)(this + 0x408),(int)&local_120);
        iVar18 = local_11c % 100;
        iVar8 = opr_NodeAndDofDefinition::SolverNode
                          (*(opr_NodeAndDofDefinition **)(this + 0x420),(int)local_120 / 100,
                           (int)local_120 % 100);
        iVar18 = opr_NodeAndDofDefinition::SolverNode
                           (*(opr_NodeAndDofDefinition **)(this + 0x420),local_11c / 100,iVar18);
        if (iVar18 != iVar8) {
          _Dst[iVar18] = _Dst[iVar18] + 1;
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < iVar4);
    }
  }
  else {
    pSVar9 = opr_SimSparseData::Matrix(*(opr_SimSparseData **)(this + 0x410));
    iVar5 = SMAMtxSparseMatrix::NumberOfRows(pSVar9);
    local_res20 = (longlong *)((ulonglong)local_res20._4_4_ << 0x20);
    SMABasVectorGeneric::Resize(local_e0,(longlong)iVar5,&local_res20);
    local_a8 = *(undefined4 *)(pSVar9 + 0x30);
    uStack_a4 = *(undefined4 *)(pSVar9 + 0x34);
    uStack_a0 = *(undefined4 *)(pSVar9 + 0x38);
    uStack_9c = *(undefined4 *)(pSVar9 + 0x3c);
    local_98 = *(undefined4 *)(pSVar9 + 0x40);
    uStack_94 = *(undefined4 *)(pSVar9 + 0x44);
    uStack_90 = *(undefined4 *)(pSVar9 + 0x48);
    uStack_8c = *(undefined4 *)(pSVar9 + 0x4c);
    this_01 = (SMASimCSet *)SMASimCSet::SMASimCSet(local_78,&local_a8);
    SMASimCSet::OrderedMembers(this_01,local_c0);
    SMASimIndexSetPtr::~SMASimIndexSetPtr(local_40);
    SMASimIndexSetPtr::~SMASimIndexSetPtr(local_48);
    pSVar10 = thr_GlobalSingleton<SMAStsShrModelDofDef>::Instance();
    pSVar11 = SMAStsShrModelDofDef::ConstGet(pSVar10);
    SMAMtxSparseMatrixIterator::SMAMtxSparseMatrixIterator
              ((SMAMtxSparseMatrixIterator *)&local_f8,pSVar9);
    SMAMtxSparseMatrixIterator::First((SMAMtxSparseMatrixIterator *)&local_f8);
    while( true ) {
      if (*(longlong *)(local_f8 + 0x18) == 0) {
        iVar5 = 0;
      }
      else {
        iVar5 = *(int *)(local_f8 + 0x24);
      }
      if ((iVar5 + *(int *)(local_f8 + 0x20) == 0) || (*(int *)(local_f8 + 0x24) <= local_f0))
      break;
      SMAMtxSparseMatrixIterator::CurrentEntry((SMAMtxSparseMatrixIterator *)&local_f8);
      SMAFsmSystemDofDefinition::NodeDofFromSystemDof(pSVar11,(int)&local_120);
      SMAFsmSystemDofDefinition::NodeDofFromSystemDof(pSVar11,(int)&local_110);
      local_res20 = (longlong *)
                    CONCAT44(local_res20._4_4_,
                             *(undefined4 *)
                              (*(longlong *)(pSVar11 + 0x60) + (longlong)local_11c * 4));
      local_100 = *(int *)(*(longlong *)(pSVar11 + 0x60) + (longlong)local_10c * 4);
      uVar6 = local_120;
      uVar7 = local_110;
      if ((*(int *)(this_00 + 0x130) != 0) &&
         (uVar6 = elp_Manager::LocalNode(this_00,local_120), uVar7 = local_110,
         *(int *)(this_00 + 0x130) != 0)) {
        uVar7 = elp_Manager::LocalNode(this_00,local_110);
      }
      iVar5 = opr_NodeAndDofDefinition::SolverNode
                        (*(opr_NodeAndDofDefinition **)(this + 0x420),uVar6,(uint)local_res20);
      iVar8 = opr_NodeAndDofDefinition::SolverNode
                        (*(opr_NodeAndDofDefinition **)(this + 0x420),uVar7,local_100);
      if (iVar8 != iVar5) {
        _Dst[iVar8] = _Dst[iVar8] + 1;
      }
      SMAFsmNodeDof::~SMAFsmNodeDof((SMAFsmNodeDof *)&local_110);
      SMAFsmNodeDof::~SMAFsmNodeDof((SMAFsmNodeDof *)&local_120);
      SMAMtxSparseMatrixIterator::Next((SMAMtxSparseMatrixIterator *)&local_f8);
    }
  }
  if (0 < param_2) {
    uVar22 = (ulonglong)(uint)param_2;
    piVar13 = _Dst;
    plVar14 = _Dst_00;
    do {
      pvVar12 = admC_GetTemporary((longlong)*piVar13 << 2,0x22);
      *plVar14 = (longlong)pvVar12;
      memset(pvVar12,0,(longlong)*piVar13 << 2);
      plVar14 = plVar14 + 1;
      piVar13 = piVar13 + 1;
      uVar22 = uVar22 - 1;
    } while (uVar22 != 0);
  }
  memset(_Dst,0,(size_t)local_108);
  if (param_1 == 0) {
    iVar5 = 0;
    if (0 < iVar4) {
      do {
        opr_SimpleSparseData::GetEntry(*(opr_SimpleSparseData **)(this + 0x408),(int)&local_120);
        iVar18 = local_11c % 100;
        iVar8 = opr_NodeAndDofDefinition::SolverNode
                          (*(opr_NodeAndDofDefinition **)(this + 0x420),(int)local_120 / 100,
                           (int)local_120 % 100);
        iVar18 = opr_NodeAndDofDefinition::SolverNode
                           (*(opr_NodeAndDofDefinition **)(this + 0x420),local_11c / 100,iVar18);
        if (iVar18 != iVar8) {
          piVar13 = _Dst + iVar18;
          *(int *)(_Dst_00[iVar18] + (longlong)*piVar13 * 4) = iVar8;
          *piVar13 = *piVar13 + 1;
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < iVar4);
    }
  }
  else {
    pSVar10 = thr_GlobalSingleton<SMAStsShrModelDofDef>::Instance();
    pSVar11 = SMAStsShrModelDofDef::ConstGet(pSVar10);
    pSVar9 = opr_SimSparseData::Matrix(*(opr_SimSparseData **)(this + 0x410));
    SMAMtxSparseMatrixIterator::SMAMtxSparseMatrixIterator
              ((SMAMtxSparseMatrixIterator *)&local_f8,pSVar9);
    SMAMtxSparseMatrixIterator::First((SMAMtxSparseMatrixIterator *)&local_f8);
    while( true ) {
      if (*(longlong *)(local_f8 + 0x18) == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)(local_f8 + 0x24);
      }
      if ((iVar4 + *(int *)(local_f8 + 0x20) == 0) || (*(int *)(local_f8 + 0x24) <= local_f0))
      break;
      SMAMtxSparseMatrixIterator::CurrentEntry((SMAMtxSparseMatrixIterator *)&local_f8);
      SMAFsmSystemDofDefinition::NodeDofFromSystemDof(pSVar11,(int)&local_120);
      SMAFsmSystemDofDefinition::NodeDofFromSystemDof(pSVar11,(int)&local_res20);
      iVar4 = *(int *)(*(longlong *)(pSVar11 + 0x60) + (longlong)local_11c * 4);
      iVar5 = *(int *)(*(longlong *)(pSVar11 + 0x60) + (longlong)(int)local_res20._4_4_ * 4);
      uVar6 = local_120;
      if ((*(int *)(this_00 + 0x130) == 0) ||
         (uVar6 = elp_Manager::LocalNode(this_00,local_120), *(int *)(this_00 + 0x130) == 0)) {
        uVar7 = (uint)local_res20;
      }
      else {
        uVar7 = elp_Manager::LocalNode(this_00,(uint)local_res20);
      }
      iVar4 = opr_NodeAndDofDefinition::SolverNode
                        (*(opr_NodeAndDofDefinition **)(this + 0x420),uVar6,iVar4);
      iVar5 = opr_NodeAndDofDefinition::SolverNode
                        (*(opr_NodeAndDofDefinition **)(this + 0x420),uVar7,iVar5);
      if (iVar5 != iVar4) {
        piVar13 = _Dst + iVar5;
        *(int *)(_Dst_00[iVar5] + (longlong)*piVar13 * 4) = iVar4;
        *piVar13 = *piVar13 + 1;
      }
      SMAFsmNodeDof::~SMAFsmNodeDof((SMAFsmNodeDof *)&local_res20);
      SMAFsmNodeDof::~SMAFsmNodeDof((SMAFsmNodeDof *)&local_120);
      SMAMtxSparseMatrixIterator::Next((SMAMtxSparseMatrixIterator *)&local_f8);
    }
  }
  if (0 < param_2) {
    uVar22 = (ulonglong)(uint)param_2;
    piVar13 = _Dst;
    plVar14 = _Dst_00;
    do {
      if (0 < *piVar13) {
        SMABasSortSpecial((int *)*plVar14,(int *)*plVar14 + *piVar13);
      }
      piVar13 = piVar13 + 1;
      plVar14 = plVar14 + 1;
      uVar22 = uVar22 - 1;
    } while (uVar22 != 0);
  }
  poVar19 = local_108;
  piVar13 = admC_GetTemporary((__uint64)local_108,0x22);
  plVar14 = admC_GetTemporary((longlong)param_2 * 8,0x22);
  local_res20 = plVar14;
  memset(piVar13,0,(size_t)poVar19);
  iVar4 = 0;
  if (0 < param_2) {
    plVar14 = _Dst_00;
    piVar16 = _Dst;
    do {
      if ((int *)*plVar14 != (int *)0x0) {
        iVar5 = *(int *)*plVar14;
        *(int *)(((longlong)piVar13 - (longlong)_Dst) + (longlong)piVar16) = *piVar16;
        iVar8 = 1;
        if (1 < *piVar16) {
          lVar17 = 4;
          do {
            iVar18 = *(int *)(*plVar14 + lVar17);
            if (iVar18 == iVar5) {
              *(int *)(*plVar14 + lVar17) = iVar4;
              piVar1 = (int *)(((longlong)piVar13 - (longlong)_Dst) + (longlong)piVar16);
              *piVar1 = *piVar1 + -1;
              iVar18 = iVar5;
            }
            iVar5 = iVar18;
            iVar8 = iVar8 + 1;
            lVar17 = lVar17 + 4;
          } while (iVar8 < *piVar16);
        }
      }
      iVar4 = iVar4 + 1;
      plVar14 = plVar14 + 1;
      piVar16 = piVar16 + 1;
    } while (iVar4 < param_2);
    uVar22 = (ulonglong)(uint)param_2;
    piVar16 = piVar13;
    plVar20 = local_res20;
    do {
      auVar3._8_8_ = 0;
      auVar3._0_8_ = (longlong)*piVar16;
      _Var15 = SUB168(ZEXT816(4) * auVar3,0);
      if (SUB168(ZEXT816(4) * auVar3,8) != 0) {
        _Var15 = 0xffffffffffffffff;
      }
      pvVar12 = mem_OperatorNewThrowBuiltin(_Var15);
      *plVar20 = (longlong)pvVar12;
      memset(pvVar12,0,(longlong)*piVar16 << 2);
      plVar20 = plVar20 + 1;
      piVar16 = piVar16 + 1;
      uVar22 = uVar22 - 1;
      poVar19 = local_108;
      plVar14 = local_res20;
    } while (uVar22 != 0);
  }
  memset(piVar13,0,(size_t)poVar19);
  iVar4 = 0;
  if (0 < param_2) {
    lVar17 = (longlong)_Dst_00 - (longlong)plVar14;
    piVar16 = piVar13;
    do {
      iVar5 = 0;
      if (0 < *(int *)(((longlong)_Dst - (longlong)piVar13) + (longlong)piVar16)) {
        lVar21 = 0;
        do {
          iVar8 = *(int *)(lVar21 + *(longlong *)(lVar17 + (longlong)plVar14));
          if (iVar8 != iVar4) {
            *(int *)(*plVar14 + (longlong)*piVar16 * 4) = iVar8;
            *piVar16 = *piVar16 + 1;
          }
          iVar5 = iVar5 + 1;
          lVar21 = lVar21 + 4;
        } while (iVar5 < *(int *)(((longlong)_Dst - (longlong)piVar13) + (longlong)piVar16));
      }
      iVar4 = iVar4 + 1;
      plVar14 = plVar14 + 1;
      piVar16 = piVar16 + 1;
    } while (iVar4 < param_2);
    if (0 < param_2) {
      lVar17 = 0;
      do {
        admC_ReturnTemporary((void *)_Dst_00[lVar17],0x22);
        lVar17 = lVar17 + 1;
      } while (lVar17 < param_2);
    }
  }
  admC_ReturnTemporary(_Dst_00,0x22);
  admC_ReturnTemporary(_Dst,0x22);
  local_108 = mem_OperatorNewThrow(0x20);
  if (local_108 == (opr_Adjacency *)0x0) {
    poVar19 = (opr_Adjacency *)0x0;
  }
  else {
    *(undefined ***)local_108 = opr_Adjacency::vftable;
    *(undefined ***)local_108 = opr_SimpleAdjacency2::vftable;
    *(int *)(local_108 + 8) = param_2;
    *(int **)(local_108 + 0x10) = piVar13;
    *(longlong **)(local_108 + 0x18) = local_res20;
    poVar19 = local_108;
  }
  (**(code **)(*(longlong *)poVar19 + 0x28))(poVar19);
  if (local_c8 != (code *)0x0) {
    (*local_c8)(local_c0,(lStack_b8 - (longlong)local_c0) / (longlong)local_d8);
  }
  if (local_c0 != (int *)0x0) {
    mem_Free();
  }
  return poVar19;
}

