
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* public: __cdecl std_MetisDecomposition::std_MetisDecomposition(class slv_MeshStructure const &
   __ptr64,int,unsigned int,class rdmC_Memory & __ptr64,bool & __ptr64,int const * __ptr64) __ptr64
    */

std_MetisDecomposition * __thiscall
std_MetisDecomposition::std_MetisDecomposition
          (std_MetisDecomposition *this,slv_MeshStructure *param_1,int param_2,uint param_3,
          rdmC_Memory *param_4,bool *param_5,int *param_6)

{
  uint *puVar1;
  uint uVar2;
  Layout *this_00;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  uint *puVar8;
  adb_VectorVoidP *paVar9;
  bool bVar10;
  undefined4 uVar11;
  uint uVar12;
  uint uVar13;
  __uint64 _Var14;
  int *piVar15;
  char *pcVar16;
  adb_Manager *paVar17;
  undefined8 *puVar18;
  shr_ContactVarDBContainer *psVar19;
  Element *pEVar20;
  double *pdVar21;
  slv_Connectivity *psVar22;
  ElementDb *pEVar23;
  uint *puVar24;
  omi_IntTable<int,SMABasOmiDefaultAllocator> *poVar25;
  undefined1 (*pauVar26) [16];
  FILE *_File;
  omi_UintTable<int,SMABasOmiDefaultAllocator> *this_01;
  longlong lVar27;
  longlong lVar28;
  uint *puVar29;
  int iVar30;
  uint *puVar31;
  uint uVar32;
  int *piVar33;
  int iVar34;
  ulonglong uVar35;
  uint *puVar36;
  uint *puVar37;
  float *pfVar38;
  longlong lVar39;
  uint *puVar40;
  ulonglong uVar41;
  uint *puVar42;
  int iVar43;
  ReusablePool *pRVar44;
  uint uVar45;
  ulonglong uVar46;
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auStackY_5b8 [32];
  uint local_558;
  int local_554;
  int local_550;
  uint local_54c;
  uint *local_548;
  adb_VectorVoidP *local_540;
  uint *local_538;
  int *local_530;
  std_MetisDecomposition *local_528;
  omi_IntTable<int,SMABasOmiDefaultAllocator> *local_520;
  slv_Connectivity *local_518;
  uint local_510;
  int local_50c [3];
  ReusablePool *local_500;
  uint *local_4f8;
  int local_4f0;
  uint local_4ec;
  omi_IntTable<int,SMABasOmiDefaultAllocator> *local_4e8;
  slv_MeshStructure *local_4e0;
  undefined4 local_4d8;
  int *local_4d0;
  ElementDb *local_4c8;
  adb_VectorVoidP local_4c0 [8];
  uint local_4b8;
  undefined8 local_4a8;
  std_MetisDecomposition *local_4a0;
  int local_498 [4];
  undefined4 local_488;
  char local_468 [1024];
  ulonglong local_68;
  
                    /* 0x38e3550  1018
                       ??0std_MetisDecomposition@@QEAA@AEBVslv_MeshStructure@@HIAEAVrdmC_Memory@@AEA_NPEBH@Z
                        */
  local_4a8 = 0xfffffffffffffffe;
  local_68 = DAT_183e26118 ^ (ulonglong)auStackY_5b8;
  local_518 = (slv_Connectivity *)param_5;
  local_4d0 = param_6;
  local_54c = param_2;
  local_528 = this;
  local_4ec = param_3;
  local_4e0 = param_1;
  local_4a0 = this;
  elp_Decomposition::elp_Decomposition((elp_Decomposition *)this,param_2);
  *(undefined ***)this = vftable;
  uVar11 = (**(code **)(*(longlong *)param_1 + 0x18))(param_1);
  *(undefined4 *)(this + 0x18) = uVar11;
  *param_5 = false;
  local_510 = (**(code **)(*(longlong *)param_1 + 0x20))(param_1);
  auVar48._8_8_ = 0;
  auVar48._0_8_ = (longlong)*(int *)(this + 0x18);
  _Var14 = SUB168(ZEXT816(4) * auVar48,0);
  if (SUB168(ZEXT816(4) * auVar48,8) != 0) {
    _Var14 = 0xffffffffffffffff;
  }
  local_4f8 = mem_OperatorNewThrowBuiltin(_Var14);
  auVar3._8_8_ = 0;
  auVar3._0_8_ = (longlong)*(int *)(this + 0x18);
  _Var14 = SUB168(ZEXT816(4) * auVar3,0);
  if (SUB168(ZEXT816(4) * auVar3,8) != 0) {
    _Var14 = 0xffffffffffffffff;
  }
  piVar15 = mem_OperatorNewThrowBuiltin(_Var14);
  puVar18 = (undefined8 *)0x0;
  iVar43 = 0;
  local_548._0_4_ = 0;
  local_530 = piVar15;
  pcVar16 = getenv("ABA_METIS_WEIGHT");
  if (pcVar16 != (char *)0x0) {
    pcVar16 = getenv("ABA_METIS_WEIGHT");
    local_548._0_4_ = atoi(pcVar16);
  }
  paVar17 = omi_Singleton<adb_Manager>::Instance();
  pEVar23 = *(ElementDb **)
             (*(longlong *)(*(longlong *)(paVar17 + 0x28) + (longlong)(int)param_3 * 8) + 8);
  local_4c8 = pEVar23;
  paVar17 = omi_Singleton<adb_Manager>::Instance();
  local_500 = adb_Manager::MainReusablePool(paVar17);
  local_520 = mem_OperatorNewThrow(0x18);
  if (local_520 == (omi_IntTable<int,SMABasOmiDefaultAllocator> *)0x0) {
    local_4e8 = (omi_IntTable<int,SMABasOmiDefaultAllocator> *)0x0;
  }
  else {
    local_4e8 = (omi_IntTable<int,SMABasOmiDefaultAllocator> *)
                omi_IntTable<int,SMABasOmiDefaultAllocator>::
                omi_IntTable<int,SMABasOmiDefaultAllocator>(local_520);
  }
  local_520 = mem_OperatorNewThrow(0x18);
  if (local_520 != (omi_IntTable<int,SMABasOmiDefaultAllocator> *)0x0) {
    puVar18 = (undefined8 *)
              omi_IntTable<int,SMABasOmiDefaultAllocator>::
              omi_IntTable<int,SMABasOmiDefaultAllocator>(local_520);
  }
  local_554 = 0;
  local_550 = 0;
  local_4f0 = *local_4d0;
  psVar19 = omi_Singleton<shr_ContactVarDBContainer>::Instance();
  local_520 = *(omi_IntTable<int,SMABasOmiDefaultAllocator> **)(psVar19 + 0x20);
  local_558 = 0;
  iVar30 = *(int *)(this + 0x18);
  if (0 < iVar30) {
    do {
      piVar15[(int)local_558] = 0;
      local_558 = local_558 + 1;
      iVar30 = *(int *)(this + 0x18);
    } while ((int)local_558 < iVar30);
  }
  local_558 = 0;
  iVar34 = iVar43;
  if (0 < iVar30) {
    do {
      pEVar20 = ElementDb::GetElement(pEVar23,local_558);
      piVar15 = *(int **)(*(longlong *)(pEVar20 + 0x38) + 0x18);
      iVar30 = *piVar15;
      iVar43 = piVar15[3];
      iVar34 = piVar15[0x44];
      local_538 = (uint *)CONCAT44(local_538._4_4_,piVar15[0x23]);
      uVar12 = *(uint *)(pEVar20 + 0x54);
      if ((uint)local_548 == 1) {
        local_4f8[(int)local_558] = piVar15[0xd];
      }
      else {
        this_00 = *(Layout **)(pEVar20 + 0x20);
        adb_VectorVoidP::adb_VectorVoidP(local_4c0,(Pool *)local_500);
        Layout::FlattenToVector(this_00,(adb_VectorLayoutP *)local_4c0);
        local_4f8[(int)local_558] = local_4b8;
        local_540 = local_4c0;
        adb_Vector<void*___ptr64>::~adb_Vector<void*___ptr64>
                  ((adb_Vector<void*___ptr64> *)local_4c0);
      }
      if ((iVar43 - 0x134U < 2) || ((uVar12 & 0x20000) != 0)) {
        local_50c[0] = *(int *)(pEVar20 + 0x70);
        local_50c[1] = 0;
        local_540 = (adb_VectorVoidP *)CONCAT44(local_540._4_4_,1);
        pdVar21 = shr_ContactVarDB::GetContVarW
                            ((shr_ContactVarDB *)local_520,(int *)&local_540,local_50c + 1,local_50c
                             ,local_498);
        lVar28 = 0xc;
        if (*(int *)pdVar21 == 0) {
          lVar28 = 0x74;
        }
        uVar12 = *(uint *)(lVar28 + (longlong)pdVar21);
        shr_ContactVarDB::ReleaseContRecord((shr_ContactVarDB *)local_520,local_498);
      }
      else {
        uVar12 = **(uint **)(pEVar20 + 0x40);
      }
      piVar15 = local_530;
      iVar43 = local_550;
      if ((iVar30 - 0x109U < 0x15) && ((0x14000fU >> (iVar30 - 0x109U & 0x1f) & 1) != 0)) {
        local_530[(int)local_558] = local_54c;
        local_554 = local_554 + 1;
      }
      else if ((iVar34 != 0) && ((int)local_538 == 1)) {
        if ((int)uVar12 < 0) {
          bVar10 = omi_UintTable<int,SMABasOmiDefaultAllocator>::IsMember
                             ((omi_UintTable<int,SMABasOmiDefaultAllocator> *)puVar18[1],-uVar12);
        }
        else {
          bVar10 = omi_UintTable<int,SMABasOmiDefaultAllocator>::IsMember
                             ((omi_UintTable<int,SMABasOmiDefaultAllocator> *)puVar18[2],uVar12);
        }
        piVar15 = local_530;
        uVar45 = -uVar12;
        if (bVar10 == false) {
          if ((int)uVar12 < 0) {
            this_01 = (omi_UintTable<int,SMABasOmiDefaultAllocator> *)puVar18[1];
            uVar12 = uVar45;
          }
          else {
            this_01 = (omi_UintTable<int,SMABasOmiDefaultAllocator> *)puVar18[2];
          }
          omi_UintTable<int,SMABasOmiDefaultAllocator>::Insert(this_01,uVar12,(int *)&local_558);
          piVar15 = local_530;
          iVar43 = local_550;
        }
        else {
          local_550 = 1;
          local_530[(int)local_558] = -1;
          if ((int)uVar12 < 0) {
            lVar28 = puVar18[1];
            uVar12 = uVar45 >> ((byte)*(undefined4 *)(lVar28 + 0x1c) & 0x1f);
            if (uVar12 < *(uint *)(lVar28 + 0x14)) {
              lVar39 = *(longlong *)(*(longlong *)(lVar28 + 8) + (ulonglong)uVar12 * 8);
              uVar45 = *(uint *)(lVar28 + 0x18) & uVar45;
            }
            else {
              lVar39 = 0;
              uVar45 = *(uint *)(lVar28 + 0x18) & uVar45;
            }
          }
          else {
            lVar28 = puVar18[2];
            uVar45 = uVar12 >> ((byte)*(undefined4 *)(lVar28 + 0x1c) & 0x1f);
            if (uVar45 < *(uint *)(lVar28 + 0x14)) {
              lVar39 = *(longlong *)(*(longlong *)(lVar28 + 8) + (ulonglong)uVar45 * 8);
            }
            else {
              lVar39 = 0;
            }
            uVar45 = *(uint *)(lVar28 + 0x18) & uVar12;
          }
          piVar33 = (int *)(*(longlong *)
                             (*(longlong *)(lVar39 + 0x20) +
                             (ulonglong)(uVar45 >> (*(byte *)(lVar39 + 0x14) & 0x3f)) * 8) +
                           (ulonglong)(*(uint *)(lVar39 + 0x18) & uVar45) * 4);
          iVar43 = 1;
          if ((int)local_558 < 0) {
            omi_UintTable<int,SMABasOmiDefaultAllocator>::Insert
                      (*(omi_UintTable<int,SMABasOmiDefaultAllocator> **)(local_4e8 + 8),-local_558,
                       piVar33);
          }
          else {
            omi_UintTable<int,SMABasOmiDefaultAllocator>::Insert
                      (*(omi_UintTable<int,SMABasOmiDefaultAllocator> **)(local_4e8 + 0x10),
                       local_558,piVar33);
          }
        }
      }
      local_558 = local_558 + 1;
      pEVar23 = local_4c8;
      param_5 = (bool *)local_518;
      this = local_528;
      iVar34 = local_554;
    } while ((int)local_558 < *(int *)(local_528 + 0x18));
  }
  if (puVar18 != (undefined8 *)0x0) {
    (**(code **)*puVar18)(puVar18,1);
  }
  if (((iVar34 == 0) && (iVar43 == 0)) && (local_4f0 == 0)) {
    mem_Free(piVar15);
    piVar15 = (int *)0x0;
    local_530 = (int *)0x0;
  }
  uVar12 = 0x32;
  local_548._0_4_ = 0x32;
  pcVar16 = getenv("ABA_DDM_MAX_CONNECTIONS");
  if (pcVar16 != (char *)0x0) {
    pcVar16 = getenv("ABA_DDM_MAX_CONNECTIONS");
    uVar12 = atoi(pcVar16);
    local_548._0_4_ = uVar12;
  }
  local_518 = mem_OperatorNewThrow(0x18);
  if (local_518 == (slv_Connectivity *)0x0) {
    psVar22 = (slv_Connectivity *)0x0;
  }
  else {
    psVar22 = (slv_Connectivity *)slv_Connectivity::slv_Connectivity(local_518,local_4e0);
  }
  auVar4._8_8_ = 0;
  auVar4._0_8_ = (longlong)*(int *)(this + 0x18) + 1;
  _Var14 = SUB168(ZEXT816(4) * auVar4,0);
  if (SUB168(ZEXT816(4) * auVar4,8) != 0) {
    _Var14 = 0xffffffffffffffff;
  }
  local_540 = (adb_VectorVoidP *)psVar22;
  pEVar23 = mem_OperatorNewThrowBuiltin(_Var14);
  local_4c8 = pEVar23;
  memset(pEVar23,0,(longlong)(*(int *)(this + 0x18) + 1) << 2);
  paVar9 = local_540;
  if (0 < (int)local_510) {
    uVar45 = 1;
    uVar46 = (ulonglong)local_510;
    do {
      lVar39 = *(longlong *)(psVar22 + 0x10);
      uVar32 = *(uint *)(lVar39 + (ulonglong)(uVar45 - 1) * 4);
      lVar28 = lVar39 + ((ulonglong)*(uint *)psVar22 + (ulonglong)uVar32) * 4;
      uVar32 = *(int *)(lVar39 + (ulonglong)uVar45 * 4) - uVar32;
      if (uVar32 != 0) {
        uVar13 = uVar12;
        if (uVar32 < uVar12) {
          uVar13 = uVar32;
        }
        if (uVar13 != 0) {
          lVar39 = 0;
          uVar41 = (ulonglong)uVar13;
          do {
            uVar2 = *(uint *)(lVar28 + lVar39);
            lVar27 = 0;
            uVar35 = (ulonglong)uVar13;
            do {
              if (*(uint *)(lVar28 + lVar27) != uVar2) {
                *(int *)((longlong)pEVar23 + (ulonglong)uVar2 * 4) =
                     *(int *)((longlong)pEVar23 + (ulonglong)uVar2 * 4) + 1;
              }
              lVar27 = lVar27 + 4;
              uVar35 = uVar35 - 1;
            } while (uVar35 != 0);
            lVar39 = lVar39 + 4;
            uVar41 = uVar41 - 1;
          } while (uVar41 != 0);
        }
        if (1 < uVar32) {
          *param_5 = true;
        }
      }
      uVar45 = uVar45 + 1;
      uVar46 = uVar46 - 1;
      psVar22 = (slv_Connectivity *)local_540;
      piVar15 = local_530;
      this = local_528;
    } while (uVar46 != 0);
  }
  if (*param_5 == false) {
    if (local_540 != (adb_VectorVoidP *)0x0) {
      slv_Connectivity::~slv_Connectivity((slv_Connectivity *)local_540);
      mem_Free(paVar9);
    }
    if (local_4e8 != (omi_IntTable<int,SMABasOmiDefaultAllocator> *)0x0) {
      (*(code *)**(undefined8 **)local_4e8)(local_4e8,1);
    }
    mem_Free(pEVar23);
    mem_Free(piVar15);
    mem_Free(local_4f8);
  }
  else {
    *param_5 = true;
    iVar30 = 0;
    *(int *)pEVar23 = 0;
    iVar43 = *(int *)(this + 0x18);
    piVar15 = (int *)pEVar23;
    if (0 < iVar43) {
      do {
        piVar33 = piVar15 + 1;
        *piVar33 = *piVar33 + *piVar15;
        iVar30 = iVar30 + 1;
        iVar43 = *(int *)(this + 0x18);
        piVar15 = piVar33;
      } while (iVar30 < iVar43);
    }
    _Var14 = SUB168(ZEXT816(4) * ZEXT416(*(uint *)((longlong)pEVar23 + (longlong)iVar43 * 4)),0);
    if (SUB168(ZEXT816(4) * ZEXT416(*(uint *)((longlong)pEVar23 + (longlong)iVar43 * 4)),8) != 0) {
      _Var14 = 0xffffffffffffffff;
    }
    puVar24 = mem_OperatorNewThrowBuiltin(_Var14);
    _Var14 = SUB168(ZEXT816(4) *
                    ZEXT416(*(uint *)((longlong)pEVar23 + (longlong)*(int *)(this + 0x18) * 4)),0);
    if (SUB168(ZEXT816(4) *
               ZEXT416(*(uint *)((longlong)pEVar23 + (longlong)*(int *)(this + 0x18) * 4)),8) != 0)
    {
      _Var14 = 0xffffffffffffffff;
    }
    local_500 = (ReusablePool *)puVar24;
    poVar25 = mem_OperatorNewThrowBuiltin(_Var14);
    local_520 = poVar25;
    if ((puVar24 == (uint *)0x0) || (poVar25 == (void *)0x0)) {
      sprintf(local_468,"FAILED TO ALLOCATE %llu BYTES DURING DOMAIN DECOMPOSITION",
              (ulonglong)*(uint *)((longlong)pEVar23 + (longlong)*(int *)(this + 0x18) * 4) << 2);
      cfi_WriteMessage(0xfffffffd,local_468);
    }
    if (0 < (int)local_510) {
      uVar45 = 1;
      uVar46 = (ulonglong)local_510;
      do {
        lVar39 = *(longlong *)(local_540 + 0x10);
        uVar32 = *(uint *)(lVar39 + (ulonglong)(uVar45 - 1) * 4);
        lVar28 = lVar39 + ((ulonglong)*(uint *)local_540 + (ulonglong)uVar32) * 4;
        uVar32 = *(int *)(lVar39 + (ulonglong)uVar45 * 4) - uVar32;
        if (uVar32 != 0) {
          uVar13 = uVar12;
          if (uVar32 < uVar12) {
            uVar13 = uVar32;
          }
          if (uVar13 != 0) {
            lVar39 = 0;
            local_518 = (slv_Connectivity *)(ulonglong)uVar13;
            uVar41 = (ulonglong)uVar13;
            do {
              uVar12 = *(int *)(lVar28 + lVar39) - 1;
              lVar27 = 0;
              psVar22 = local_518;
              do {
                uVar32 = *(int *)(lVar28 + lVar27) - 1;
                if (uVar32 != uVar12) {
                  *(uint *)((longlong)local_500 +
                           (longlong)*(int *)((longlong)pEVar23 + (ulonglong)uVar12 * 4) * 4) =
                       uVar32;
                  *(int *)((longlong)pEVar23 + (ulonglong)uVar12 * 4) =
                       *(int *)((longlong)pEVar23 + (ulonglong)uVar12 * 4) + 1;
                }
                lVar27 = lVar27 + 4;
                psVar22 = psVar22 + -1;
              } while (psVar22 != (slv_Connectivity *)0x0);
              lVar39 = lVar39 + 4;
              uVar41 = uVar41 - 1;
              uVar12 = (uint)local_548;
            } while (uVar41 != 0);
          }
        }
        uVar45 = uVar45 + 1;
        uVar46 = uVar46 - 1;
        poVar25 = local_520;
        this = local_528;
      } while (uVar46 != 0);
    }
    lVar28 = (longlong)(*(int *)(this + 0x18) + -1);
    if (-1 < *(int *)(this + 0x18) + -1) {
      do {
        *(int *)((longlong)pEVar23 + (lVar28 + 1) * 4) = *(int *)((longlong)pEVar23 + lVar28 * 4);
        lVar28 = lVar28 + -1;
      } while (-1 < lVar28);
    }
    *(int *)pEVar23 = 0;
    auVar5._8_8_ = 0;
    auVar5._0_8_ = (longlong)*(int *)(this + 0x18) + 1;
    _Var14 = SUB168(ZEXT816(4) * auVar5,0);
    if (SUB168(ZEXT816(4) * auVar5,8) != 0) {
      _Var14 = 0xffffffffffffffff;
    }
    local_548 = mem_OperatorNewThrowBuiltin(_Var14);
    pRVar44 = local_500;
    *local_548 = 0;
    local_554 = 0;
    if (0 < *(int *)(this + 0x18)) {
      local_518 = (slv_Connectivity *)((longlong)pEVar23 - (longlong)local_548);
      puVar24 = local_548;
      do {
        puVar42 = puVar24 + 1;
        uVar12 = *(uint *)(local_518 + -4 + (longlong)puVar42);
        iVar43 = *(int *)(local_518 + (longlong)puVar42) - uVar12;
        if (iVar43 == 0) {
          *puVar42 = *puVar24;
        }
        else {
          local_538 = (uint *)((longlong)pRVar44 + (ulonglong)*puVar24 * 4);
          puVar1 = (uint *)((longlong)pRVar44 + (ulonglong)uVar12 * 4);
          piVar15 = (int *)((longlong)poVar25 + (ulonglong)*puVar24 * 4);
          if (1 < iVar43) {
            FUN_1838e5a90(puVar1,(uint *)((longlong)pRVar44 +
                                         ((longlong)iVar43 + (ulonglong)uVar12) * 4));
            puVar40 = puVar1 + 1;
            puVar31 = puVar1;
            puVar36 = puVar1;
            if (puVar1 < puVar40) {
              do {
                puVar31 = puVar31 + 1;
                puVar29 = puVar31;
                if ((int)*puVar36 <= (int)*puVar31) {
                  puVar29 = puVar36;
                }
                puVar36 = puVar29;
              } while (puVar31 < puVar40);
              if (puVar29 != puVar1) {
                uVar45 = *puVar1;
                *puVar1 = *puVar29;
                *puVar29 = uVar45;
              }
            }
            for (; poVar25 = local_520,
                puVar40 < (uint *)((longlong)pRVar44 + ((longlong)iVar43 + (ulonglong)uVar12) * 4);
                puVar40 = puVar40 + 1) {
                    /* WARNING: Read-only address (ram,0x000183ae0890) is written */
              puVar31 = puVar40;
              do {
                puVar36 = puVar31;
                puVar31 = puVar36 + -1;
              } while ((int)*puVar40 < (int)puVar36[-1]);
              puVar31 = puVar40;
              if (puVar36 != puVar40) {
                do {
                  uVar45 = *puVar31;
                  puVar37 = puVar31 + -1;
                  puVar29 = puVar37;
                  while (puVar8 = puVar29, puVar36 <= puVar8) {
                    /* WARNING: Read-only address (ram,0x000183ae0890) is written */
                    *puVar31 = *puVar8;
                    puVar31 = puVar8;
                    puVar29 = puVar8 + -1;
                  }
                    /* WARNING: Read-only address (ram,0x000183ae0890) is written */
                  *puVar31 = uVar45;
                  puVar31 = puVar37;
                } while (puVar40 <= puVar37);
              }
            }
          }
          iVar30 = 1;
          *piVar15 = 1;
          *local_538 = *puVar1;
          lVar28 = 1;
          if (1 < (longlong)iVar43) {
            piVar33 = piVar15;
            do {
              if (puVar1[lVar28] == puVar1[lVar28 + -1]) {
                *piVar33 = *piVar33 + 1;
              }
              else {
                *(uint *)((longlong)local_538 + (4 - (longlong)piVar15) + (longlong)piVar33) =
                     puVar1[lVar28];
                piVar33[1] = 1;
                iVar30 = iVar30 + 1;
                piVar33 = piVar33 + 1;
              }
              lVar28 = lVar28 + 1;
            } while (lVar28 < iVar43);
          }
          *puVar42 = *puVar24 + iVar30;
        }
        local_554 = local_554 + 1;
        pEVar23 = local_4c8;
        this = local_528;
        puVar24 = puVar42;
      } while (local_554 < *(int *)(local_528 + 0x18));
    }
    puVar24 = local_548;
    lVar28 = 0;
    mem_Free(pEVar23);
    uVar12 = local_54c;
    uVar46 = (ulonglong)(int)local_54c;
    auVar6._8_8_ = 0;
    auVar6._0_8_ = uVar46;
    _Var14 = SUB168(ZEXT816(4) * auVar6,0);
    if (SUB168(ZEXT816(4) * auVar6,8) != 0) {
      _Var14 = 0xffffffffffffffff;
    }
    psVar22 = mem_OperatorNewThrowBuiltin(_Var14);
    paVar9 = local_540;
    iVar43 = 0;
    if ((0 < (int)uVar12) && (0xf < uVar12)) {
      uVar45 = uVar12 & 0x8000000f;
      if ((int)uVar45 < 0) {
        uVar45 = (uVar45 - 1 | 0xfffffff0) + 1;
      }
      auVar47._0_4_ = (float)param_2;
      auVar47._4_4_ = (float)param_2;
      auVar47._8_4_ = (float)param_2;
      auVar47._12_4_ = (float)param_2;
      auVar48 = divps(_DAT_183ae0890,auVar47);
      pauVar26 = (undefined1 (*) [16])((longlong)psVar22 + 0x20);
      iVar43 = 0;
      do {
        pauVar26[-2] = auVar48;
        pauVar26[-1] = auVar48;
        *pauVar26 = auVar48;
        pauVar26[1] = auVar48;
        iVar43 = iVar43 + 0x10;
        lVar28 = lVar28 + 0x10;
        pauVar26 = pauVar26 + 4;
      } while (lVar28 < (int)(uVar12 - uVar45));
    }
    lVar28 = (longlong)iVar43;
    if (lVar28 < (longlong)uVar46) {
      local_538 = (uint *)CONCAT44(local_538._4_4_,1.0 / (float)(int)uVar12);
      pfVar38 = (float *)(lVar28 * 4 + (longlong)psVar22);
      for (lVar39 = uVar46 - lVar28; lVar39 != 0; lVar39 = lVar39 + -1) {
        *pfVar38 = 1.0 / (float)(int)uVar12;
        pfVar38 = pfVar38 + 1;
      }
    }
    local_518 = psVar22;
    if (local_540 != (adb_VectorVoidP *)0x0) {
      slv_Connectivity::~slv_Connectivity((slv_Connectivity *)local_540);
      mem_Free(paVar9);
    }
    pcVar16 = getenv("SMA_PRE_ADJACENCY");
    if (pcVar16 != (char *)0x0) {
      pcVar16 = getenv("SMA_PRE_ADJACENCY");
      iVar43 = atoi(pcVar16);
      if (iVar43 != 0) {
        _File = fopen("adjacency.out","w");
        fprintf(_File,"Rank 0  # Elements %d  # Adjacencies %d\n",(longlong)*(int *)(this + 0x18),
                (ulonglong)puVar24[*(int *)(this + 0x18)]);
        if (iVar43 == 2) {
          uVar46 = 0;
          puVar42 = (uint *)(longlong)*(int *)(local_528 + 0x18);
          this = local_528;
          uVar12 = local_54c;
          local_538 = puVar42;
          if (0 < (longlong)puVar42) {
            lVar28 = 0;
            pRVar44 = local_500;
            do {
              fprintf(_File,"El %d Adj ",uVar46);
              puVar1 = local_548;
              iVar43 = puVar24[lVar28 + 1] - local_548[lVar28];
              iVar30 = 0;
              if (0 < iVar43) {
                do {
                  fprintf(_File,"%d ",
                          (ulonglong)
                          *(uint *)((longlong)pRVar44 + (ulonglong)(puVar1[lVar28] + iVar30) * 4));
                  iVar30 = iVar30 + 1;
                  puVar42 = local_538;
                } while (iVar30 < iVar43);
              }
              fprintf(_File,"\nEl %d Wts ",uVar46);
              poVar25 = local_520;
              puVar24 = local_548;
              iVar30 = 0;
              if (0 < iVar43) {
                do {
                  fprintf(_File,"%d ",
                          (ulonglong)
                          *(uint *)((longlong)poVar25 + (ulonglong)(puVar24[lVar28] + iVar30) * 4));
                  iVar30 = iVar30 + 1;
                  puVar42 = local_538;
                  pRVar44 = local_500;
                } while (iVar30 < iVar43);
              }
              fprintf(_File,"\n");
              uVar46 = (ulonglong)((int)uVar46 + 1);
              lVar28 = lVar28 + 1;
              puVar24 = local_548;
              psVar22 = local_518;
              this = local_528;
              uVar12 = local_54c;
            } while (lVar28 < (longlong)puVar42);
          }
        }
        fclose(_File);
      }
    }
    puVar42 = admC_GetTemporary((longlong)*(int *)(this + 0x18) << 2,0x22);
    pRVar44 = local_500;
    poVar25 = local_520;
    puVar24 = local_548;
    local_488 = 0;
    local_4d8 = 0;
    local_538 = (uint *)CONCAT44(local_538._4_4_,uVar12);
    local_540 = (adb_VectorVoidP *)((ulonglong)local_540 & 0xffffffff00000000);
    local_50c[1] = 3;
    local_50c[0] = *(int *)(this + 0x18);
    metC_METIS_WPartGraphKway(local_50c,local_548,local_500,local_4f8);
    mem_Free(psVar22);
    mem_Free(poVar25);
    this = local_528;
    auVar7._8_8_ = 0;
    auVar7._0_8_ = (longlong)*(int *)(local_528 + 0x18);
    _Var14 = SUB168(ZEXT816(4) * auVar7,0);
    if (SUB168(ZEXT816(4) * auVar7,8) != 0) {
      _Var14 = 0xffffffffffffffff;
    }
    piVar15 = mem_OperatorNewThrowBuiltin(_Var14);
    local_558 = 0;
    if (0 < *(int *)(this + 0x18)) {
      do {
        piVar15[(int)local_558] = 0;
        local_558 = local_558 + 1;
      } while ((int)local_558 < *(int *)(this + 0x18));
    }
    pcVar16 = getenv("ABA_SST_USE_METIS");
    if (pcVar16 == (char *)0x0) {
      iVar43 = 1;
    }
    else {
      iVar43 = atoi(pcVar16);
    }
    piVar33 = local_530;
    if (local_4f0 != 0) {
      if (iVar43 == 0) {
        SSTDomainData(this,local_4e0,local_530,local_54c,local_4ec,*(int *)(this + 0x18),local_4d0,
                      piVar15,param_4);
      }
      else {
        SMGSSTDecomposition(this,local_4e0,local_530,local_54c,local_4ec,*(int *)(this + 0x18),
                            local_4d0,piVar15,param_4,puVar24,(uint *)pRVar44,local_4f8);
      }
    }
    mem_Free(pRVar44);
    mem_Free(puVar24);
    mem_Free(local_4f8);
    poVar25 = local_4e8;
    GatherDomainData(this,local_4e0,puVar42,local_54c,*(int *)(this + 0x18),local_510,piVar33,
                     local_550,local_4e8,param_4,piVar15);
    if (poVar25 != (omi_IntTable<int,SMABasOmiDefaultAllocator> *)0x0) {
      (*(code *)**(undefined8 **)poVar25)(poVar25,1);
    }
    admC_ReturnTemporary(puVar42,0x22);
    mem_Free(piVar33);
    mem_Free(piVar15);
  }
  return this;
}

