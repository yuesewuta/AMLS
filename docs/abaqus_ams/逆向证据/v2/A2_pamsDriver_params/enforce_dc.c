
/* int __cdecl std_EnforceSpecialDofsToLast(int const * __ptr64,int & __ptr64,bool * __ptr64,int,int
   const * __ptr64,int,class SMAFsmNodalDofs const * __ptr64,class opr_NodeAndDofDefinition const *
   __ptr64,struct _iobuf * __ptr64,int,bool * __ptr64) */

int __cdecl
std_EnforceSpecialDofsToLast
          (int *param_1,int *param_2,bool *param_3,int param_4,int *param_5,int param_6,
          SMAFsmNodalDofs *param_7,opr_NodeAndDofDefinition *param_8,_iobuf *param_9,int param_10,
          bool *param_11)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  int iVar4;
  __uint64 _Var5;
  void *_Dst;
  int *_Dst_00;
  int *piVar6;
  int *piVar7;
  longlong lVar8;
  int *piVar9;
  uint uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  uint uVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  longlong lVar18;
  bool bVar19;
  int local_res20;
  ulonglong local_58;
  size_t local_50;
  undefined8 local_48;
  
                    /* 0x39a3ac0  8374
                       ?std_EnforceSpecialDofsToLast@@YAHPEBHAEAHPEA_NH0HPEBVSMAFsmNodalDofs@@PEBVopr_NodeAndDofDefinition@@PEAU_iobuf@@H2@Z
                        */
  local_48 = 0xfffffffffffffffe;
  uVar11 = (ulonglong)param_4;
  uVar15 = 0;
  uVar10 = 0;
  local_res20 = 0;
  uVar16 = (ulonglong)(*(int *)(param_8 + 0x10) + *(int *)(param_8 + 0x28));
  auVar1._8_8_ = 0;
  auVar1._0_8_ = uVar16;
  _Var5 = SUB168(ZEXT816(4) * auVar1,0);
  if (SUB168(ZEXT816(4) * auVar1,8) != 0) {
    _Var5 = 0xffffffffffffffff;
  }
  _Dst = mem_OperatorNewThrowBuiltin(_Var5);
  local_50 = uVar16 * 4;
  memset(_Dst,0,local_50);
  uVar12 = uVar15;
  if (0 < param_4) {
    do {
      uVar13 = param_5[uVar12];
      opr_NodeAndDofDefinition::NodeDofFromSystemOrdinal(param_8,(int)&local_58);
      bVar19 = true;
      lVar18 = (longlong)(int)local_58;
      uVar17 = uVar15;
      do {
        if (1 < (longlong)uVar17) break;
        lVar8 = uVar17 + lVar18 * 2;
        bVar19 = *(int *)(param_7 + lVar8 * 4) == 0;
        uVar17 = uVar17 + 1;
      } while (*(int *)(param_7 + lVar8 * 4) == 0);
      if (bVar19) {
        local_res20 = local_res20 + 1;
        if (param_9 != (_iobuf *)0x0) {
          fprintf(param_9," ***WARNING: Special system dof %d is not active (Node No = %8d)\n",
                  (ulonglong)uVar13,local_58 & 0xffffffff);
          fprintf(param_9,"             because of elimination by Constraint Solver.\n");
          fflush(param_9);
        }
      }
      else {
        *(undefined4 *)((longlong)_Dst + lVar18 * 4) = 1;
        param_3[lVar18] = true;
      }
      SMAFsmNodeDof::~SMAFsmNodeDof((SMAFsmNodeDof *)&local_58);
      uVar12 = uVar12 + 1;
    } while ((longlong)uVar12 < (longlong)uVar11);
  }
  auVar2._8_8_ = 0;
  auVar2._0_8_ = uVar11;
  _Var5 = SUB168(ZEXT816(4) * auVar2,0);
  if (SUB168(ZEXT816(4) * auVar2,8) != 0) {
    _Var5 = 0xffffffffffffffff;
  }
  _Dst_00 = mem_OperatorNewThrowBuiltin(_Var5);
  memset(_Dst_00,0,uVar11 * 4);
  if (param_10 == 0) {
    uVar11 = uVar15;
    uVar12 = uVar15;
    piVar6 = _Dst_00;
    uVar17 = uVar15;
    uVar13 = 0;
    uVar10 = 0;
    if (0 < (longlong)uVar16) {
      do {
        if (*(int *)((longlong)_Dst + uVar11 * 4) != 0) {
          *piVar6 = (int)uVar12;
          uVar17 = (ulonglong)((int)uVar17 + 1);
          piVar6 = piVar6 + 1;
        }
        uVar13 = (uint)uVar17;
        uVar11 = uVar11 + 1;
        uVar12 = (ulonglong)((int)uVar12 + 1);
        uVar10 = 0;
      } while ((longlong)uVar11 < (longlong)uVar16);
    }
  }
  else {
    uVar11 = uVar15;
    uVar12 = uVar15;
    piVar6 = _Dst_00;
    uVar17 = uVar15;
    uVar14 = uVar15;
    if (0 < (longlong)uVar16) {
      do {
        if ((*(int *)((longlong)_Dst + uVar11 * 4) != 0) && (param_11[uVar11] != false)) {
          *piVar6 = (int)uVar12;
          uVar14 = (ulonglong)((int)uVar14 + 1);
          piVar6 = piVar6 + 1;
          uVar17 = (ulonglong)((int)uVar17 + 1);
        }
        uVar10 = (uint)uVar17;
        uVar11 = uVar11 + 1;
        uVar12 = (ulonglong)((int)uVar12 + 1);
      } while ((longlong)uVar11 < (longlong)uVar16);
    }
    uVar13 = (uint)uVar14;
    if (0 < (longlong)uVar16) {
      piVar6 = _Dst_00 + (int)(uint)uVar14;
      uVar11 = uVar15;
      uVar12 = uVar15;
      do {
        if ((*(int *)((longlong)_Dst + uVar11 * 4) != 0) && (param_11[uVar11] == false)) {
          *piVar6 = (int)uVar12;
          uVar14 = (ulonglong)((int)uVar14 + 1);
          piVar6 = piVar6 + 1;
        }
        uVar13 = (uint)uVar14;
        uVar12 = (ulonglong)((int)uVar12 + 1);
        uVar11 = uVar11 + 1;
      } while ((longlong)uVar11 < (longlong)uVar16);
    }
  }
  *param_2 = uVar13;
  lVar18 = (longlong)(int)uVar13;
  if (param_9 != (_iobuf *)0x0) {
    fprintf(param_9," Number of special nodes = %d\n",(ulonglong)uVar13);
    fprintf(param_9," Number of overlap nodes = %d\n",(ulonglong)uVar10);
    fprintf(param_9," - List of special nodes in system order\n");
    uVar11 = uVar15;
    uVar12 = uVar15;
    if (0 < (int)uVar13) {
      do {
        iVar4 = (int)uVar11;
        if ((iVar4 == (iVar4 / 10) * 10) && (iVar4 != 0)) {
          fprintf(param_9,"\n");
        }
        fprintf(param_9," %d,",(ulonglong)(uint)_Dst_00[uVar12]);
        uVar12 = uVar12 + 1;
        uVar11 = (ulonglong)(iVar4 + 1);
      } while ((longlong)uVar12 < lVar18);
    }
    fprintf(param_9,"\n");
    fflush(param_9);
  }
  auVar3._8_8_ = 0;
  auVar3._0_8_ = uVar16;
  _Var5 = SUB168(ZEXT816(4) * auVar3,0);
  if (SUB168(ZEXT816(4) * auVar3,8) != 0) {
    _Var5 = 0xffffffffffffffff;
  }
  piVar6 = mem_OperatorNewThrowBuiltin(_Var5);
  memcpy(piVar6,param_1,uVar16 * 4);
  if (0 < (int)uVar13) {
    piVar7 = _Dst_00;
    lVar8 = lVar18;
    do {
      *(int *)(((param_6 - lVar18) * 4 - (longlong)_Dst_00) + (longlong)piVar6 + (longlong)piVar7) =
           *piVar7 + 1;
      piVar7 = piVar7 + 1;
      lVar8 = lVar8 + -1;
    } while (lVar8 != 0);
  }
  memset(_Dst,0,local_50);
  uVar11 = uVar15;
  if (0 < (int)uVar13) {
    do {
      bVar19 = true;
      uVar12 = uVar15;
      do {
        if (1 < (longlong)uVar12) break;
        lVar8 = uVar12 + (longlong)_Dst_00[uVar11] * 2;
        bVar19 = *(int *)(param_7 + lVar8 * 4) == 0;
        uVar12 = uVar12 + 1;
      } while (*(int *)(param_7 + lVar8 * 4) == 0);
      if (!bVar19) {
        *(undefined4 *)
         ((longlong)_Dst + (longlong)param_1[uVar16 + (longlong)_Dst_00[uVar11]] * 4 + -4) = 1;
      }
      uVar11 = uVar11 + 1;
    } while ((longlong)uVar11 < lVar18);
  }
  lVar18 = (longlong)param_6;
  uVar11 = uVar15;
  if (0 < lVar18) {
    piVar7 = param_1;
    piVar9 = piVar6;
    do {
      if (*(int *)(((longlong)_Dst - (longlong)param_1) + (longlong)piVar7) == 0) {
        *piVar9 = *piVar7;
        uVar11 = (ulonglong)((int)uVar11 + 1);
        piVar9 = piVar9 + 1;
      }
      piVar7 = piVar7 + 1;
      lVar18 = lVar18 + -1;
    } while (lVar18 != 0);
  }
  if ((int)uVar11 != param_6 - uVar13) {
    local_res20 = -1;
    if (param_9 != (_iobuf *)0x0) {
      fprintf(param_9,"***ERROR: Incorrect new order in EnforceSpecialDofToLast\n");
      fflush(param_9);
    }
    cfi_WriteMessage(0xfffffffd,
                     "INCORRECT RESIDUAL OR RETAINED NODES REORDERING. PLEASE CONTACT YOUR LOCAL OFFICE."
                    );
  }
  memcpy(param_1,piVar6,local_50);
  if (0 < (longlong)uVar16) {
    iVar4 = 1;
    do {
      param_1[uVar16 + (longlong)param_1[uVar15] + -1] = iVar4;
      iVar4 = iVar4 + 1;
      uVar15 = uVar15 + 1;
    } while ((longlong)uVar15 < (longlong)uVar16);
  }
  mem_Free(_Dst);
  mem_Free(piVar6);
  mem_Free(_Dst_00);
  return local_res20;
}

