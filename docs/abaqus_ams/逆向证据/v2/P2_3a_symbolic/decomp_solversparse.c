
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: __cdecl pme_SolverSparseData::pme_SolverSparseData(char const * __ptr64,class
   pme_Adjacency const & __ptr64,unsigned int const * __ptr64,bool,enum srm_ResourceEnums,unsigned
   int const * __ptr64,unsigned int,bool,class SMAFsmNodalDofs const * __ptr64,unsigned int const *
   __ptr64,unsigned __int64,unsigned __int64) __ptr64 */

pme_Adjacency * __thiscall
pme_SolverSparseData::pme_SolverSparseData
          (pme_SolverSparseData *this,char *param_1,pme_Adjacency *param_2,uint *param_3,
          bool param_4,srm_ResourceEnums param_5,uint *param_6,uint param_7,bool param_8,
          SMAFsmNodalDofs *param_9,uint *param_10,__uint64 param_11,__uint64 param_12)

{
  longlong lVar1;
  __uint64 _Size;
  __uint64 _Var2;
  int iVar3;
  uint uVar4;
  rdmC_MemoryManager *this_00;
  rdmC_Memory *prVar5;
  srm_ResourceManager *psVar6;
  bcu_ResourceMonitor *pbVar7;
  char *pcVar8;
  void *pvVar9;
  uint *puVar10;
  undefined8 uVar11;
  undefined4 *puVar12;
  ulonglong uVar13;
  admC_Package *paVar14;
  e_admPackageType eVar15;
  longlong lVar16;
  uint uVar17;
  longlong lVar18;
  uint *puVar19;
  SMAFsmNodalDofs *pSVar20;
  uint *puVar21;
  longlong lVar22;
  uint uVar23;
  uint uVar24;
  int iVar25;
  uint *puVar26;
  ulonglong uVar27;
  uint uVar28;
  int iVar29;
  uint uVar30;
  longlong lVar31;
  longlong lVar32;
  ulonglong uVar33;
  bool bVar34;
  undefined1 auStack_168 [32];
  uint local_138;
  uint *local_130;
  pme_Adjacency *local_128;
  uint *local_120;
  pme_Adjacency *local_118;
  uint *local_110;
  uint *local_108;
  undefined8 local_100;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined1 local_f0;
  undefined4 uStack_ef;
  undefined2 uStack_eb;
  undefined1 uStack_e9;
  longlong local_e8;
  int local_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  uint uStack_d4;
  undefined8 local_d0;
  undefined4 local_c8;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined4 local_a0;
  undefined8 local_98;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined8 local_78;
  mrm_Label local_68 [16];
  pme_PkgLabel local_58 [16];
  ulonglong local_48;
  
                    /* 0x134260  280
                       ??0pme_SolverSparseData@@QEAA@PEBDAEBVpme_Adjacency@@PEBI_NW4srm_ResourceEnums@@2I_NPEBVSMAFsmNodalDofs@@2_K7@Z
                        */
  local_98 = 0xfffffffffffffffe;
  local_48 = DAT_1801d78a8 ^ (ulonglong)auStack_168;
  *(undefined ***)this = vftable;
  *(undefined8 *)(this + 0x408) = 0;
  *(undefined4 *)(this + 0x410) = 0;
  this[0x414] = (pme_SolverSparseData)param_4;
  *(undefined4 *)(this + 0x418) = 0;
  *(undefined4 *)(this + 0x41c) = 0x20000;
  *(undefined4 *)(this + 0x424) = 0x11;
  *(undefined8 *)(this + 0x428) = 0;
  *(undefined8 *)(this + 0x430) = 0;
  *(undefined8 *)(this + 0x438) = 0;
  *(undefined8 *)(this + 0x440) = 0;
  *(undefined8 *)(this + 0x490) = 0;
  *(undefined8 *)(this + 0x498) = 0;
  *(undefined4 *)(this + 0x4a0) = 0;
  *(undefined4 *)(this + 0x4a4) = 2;
  local_128 = param_2;
  local_118 = (pme_Adjacency *)this;
  local_108 = param_3;
  this_00 = thr_GlobalSingleton<rdmC_MemoryManager>::Instance();
  prVar5 = rdmC_MemoryManager::GetPtrToMemoryObj(this_00);
  *(rdmC_Memory **)(this + 0x4b0) = prVar5;
  *(undefined8 *)(this + 0x4b8) = 0;
  *(undefined8 *)(this + 0x4c0) = 0;
  *(undefined8 *)(this + 0x4c8) = 0;
  *(srm_ResourceEnums *)(this + 0x4d4) = param_5;
  *(__uint64 *)(this + 0x4d8) = param_11;
  *(__uint64 *)(this + 0x4e0) = param_12;
  psVar6 = thr_GlobalSingleton<srm_ResourceManager>::Instance();
  *(srm_ResourceManager *)(this + 0x4d0) = psVar6[0x17c0];
  *(srm_ResourceManager *)(this + 0x4d1) = psVar6[0x17c2];
  sprintf((char *)(this + 8),"%s");
  *(int *)(this + 0x420) = *(int *)(this + 0x41c) + -1;
  *(undefined8 *)(this + 0x450) = 0;
  *(undefined8 *)(this + 0x458) = 0;
  *(undefined8 *)(this + 0x460) = 0;
  *(undefined8 *)(this + 0x468) = 0;
  *(undefined8 *)(this + 0x470) = 0;
  *(undefined8 *)(this + 0x478) = 0;
  OpenFiles(this,param_7,0);
  pbVar7 = omi_Singleton<bcu_ResourceMonitor>::Instance();
  bcu_ResourceMonitor::Mark(pbVar7,"GenBlockedAdj-Start");
  pcVar8 = getenv("ABA_NEW_ELM_ASM");
  if (pcVar8 == (char *)0x0) {
    pcVar8 = getenv("ABA_OLD_ELM_ASM");
    *(uint *)(this + 0x4a8) = -(uint)(pcVar8 != (char *)0x0) & 2;
  }
  else {
    *(undefined4 *)(this + 0x4a8) = 1;
  }
  iVar3 = *(int *)param_2;
  lVar31 = (longlong)iVar3;
  _Var2 = lVar31 * 4;
  uVar17 = param_3[lVar31];
  *(uint *)(this + 0x408) = uVar17;
  if (param_8) {
    pvVar9 = admC_GetTemporary(lVar31 * 8,0x22);
    *(void **)(this + 0x4c0) = pvVar9;
    pvVar9 = admC_GetTemporary(_Var2,0x22);
    *(void **)(this + 0x4c8) = pvVar9;
    uVar17 = *(uint *)(*(longlong *)(param_2 + 8) + (ulonglong)*(uint *)param_2 * 4);
    _Size = lVar31 * 4 + 4;
    puVar10 = admC_GetTemporary(_Size,0x22);
    local_110 = puVar10;
    local_130 = admC_GetTemporary((ulonglong)uVar17 << 2,0x22);
    memset(puVar10,0,_Size);
    puVar10 = admC_GetTemporary((longlong)(iVar3 * 2) << 2,0x22);
    local_138 = 0;
    iVar25 = 0;
    if (0 < iVar3) {
      lVar18 = 0;
      lVar32 = 0;
      lVar22 = 0;
      pSVar20 = param_9;
      puVar21 = puVar10;
      do {
        bVar34 = true;
        lVar16 = 0;
        do {
          if (1 < lVar16) break;
          lVar1 = lVar22 + lVar16;
          bVar34 = *(int *)(param_9 + lVar1 * 4) == 0;
          lVar16 = lVar16 + 1;
        } while (*(int *)(param_9 + lVar1 * 4) == 0);
        if (bVar34) {
          *puVar21 = 0xffffffff;
          puVar21[lVar31] = 0xffffffff;
        }
        else {
          *puVar21 = local_138;
          *(int *)((longlong)puVar10 + lVar18 + _Var2) = iVar25;
          *(undefined8 *)(lVar32 + *(longlong *)(this + 0x4c0)) = *(undefined8 *)pSVar20;
          iVar29 = iVar25;
          if (param_10 != (uint *)0x0) {
            iVar29 = *(int *)(((longlong)param_10 - (longlong)puVar10) + (longlong)puVar21);
          }
          *(int *)(lVar18 + *(longlong *)(this + 0x4c8)) = iVar29;
          local_138 = local_138 + 1;
          lVar32 = lVar32 + 8;
          lVar18 = lVar18 + 4;
        }
        iVar25 = iVar25 + 1;
        lVar22 = lVar22 + 2;
        pSVar20 = pSVar20 + 8;
        puVar21 = puVar21 + 1;
        param_3 = local_108;
      } while (iVar25 < iVar3);
    }
    uVar13 = 0;
    lVar31 = (longlong)(int)local_138;
    if (0 < (int)local_138) {
      puVar21 = local_110;
      do {
        puVar19 = puVar21 + 1;
        uVar17 = *(uint *)((longlong)puVar10 + (_Var2 - (longlong)local_110) + -4 +
                          (longlong)puVar19);
        lVar18 = *(longlong *)(local_128 + 8);
        if (local_128[0x18] == (pme_Adjacency)0x0) {
          uVar23 = *(uint *)(lVar18 + (ulonglong)uVar17 * 4);
          iVar25 = *(int *)(lVar18 + (ulonglong)(uVar17 + 1) * 4);
        }
        else {
          uVar23 = *(uint *)(lVar18 + (ulonglong)(uVar17 - 1) * 4);
          iVar25 = *(int *)(lVar18 + (ulonglong)uVar17 * 4);
        }
        puVar26 = (uint *)(*(longlong *)(local_128 + 0x10) + (ulonglong)uVar23 * 4);
        if (iVar25 - uVar23 != 0) {
          uVar33 = (ulonglong)(iVar25 - uVar23);
          do {
            uVar17 = *puVar26;
            bVar34 = true;
            lVar18 = 0;
            do {
              if (1 < lVar18) break;
              lVar22 = lVar18 + (ulonglong)uVar17 * 2;
              bVar34 = *(int *)(param_9 + lVar22 * 4) == 0;
              lVar18 = lVar18 + 1;
            } while (*(int *)(param_9 + lVar22 * 4) == 0);
            if (!bVar34) {
              *puVar19 = *puVar19 + 1;
              local_130[uVar13] = puVar10[uVar17];
              uVar13 = (ulonglong)((int)uVar13 + 1);
            }
            puVar26 = puVar26 + 1;
            uVar33 = uVar33 - 1;
          } while (uVar33 != 0);
        }
        *puVar19 = *puVar19 + *puVar21;
        lVar31 = lVar31 + -1;
        this = (pme_SolverSparseData *)local_118;
        param_3 = local_108;
        puVar21 = puVar19;
      } while (lVar31 != 0);
    }
    local_120 = puVar10;
    local_118 = mem_OperatorNewThrow(0x20);
    puVar21 = local_110;
    if (local_118 == (pme_Adjacency *)0x0) {
      uVar11 = 0;
    }
    else {
      uVar11 = pme_Adjacency::pme_Adjacency(local_118,local_138,local_110,local_130,false);
    }
    *(undefined8 *)(this + 0x4b8) = uVar11;
    admC_ReturnTemporary(puVar10,0x22);
    admC_ReturnTemporary(puVar21,0x22);
    admC_ReturnTemporary(local_130,0x22);
    uVar17 = *(uint *)(this + 0x408);
    param_2 = local_128;
  }
  puVar12 = admC_GetTemporary((longlong)(int)uVar17 * 4 + 4,0x22);
  *(undefined4 **)(this + 0x448) = puVar12;
  *puVar12 = 0;
  local_138 = 0;
  uVar17 = 0;
  if (0 < iVar3) {
    local_118 = (pme_Adjacency *)((longlong)param_3 - (longlong)param_6);
    local_120 = param_6;
    do {
      uVar23 = uVar17;
      if (param_6 != (uint *)0x0) {
        uVar23 = *local_120;
      }
      lVar18 = *(longlong *)(param_2 + 8);
      lVar31 = (ulonglong)uVar23 * 4;
      if (param_2[0x18] == (pme_Adjacency)0x0) {
        iVar25 = *(int *)(lVar18 + (ulonglong)(uVar23 + 1) * 4) - *(int *)(lVar18 + lVar31);
      }
      else {
        iVar25 = *(int *)(lVar18 + lVar31) - *(int *)(lVar18 + (ulonglong)(uVar23 - 1) * 4);
      }
      uVar28 = *(int *)((longlong)(local_120 + 1) + (longlong)local_118) -
               *(int *)((longlong)local_120 + (longlong)local_118);
      if (param_2[0x18] == (pme_Adjacency)0x0) {
        lVar31 = *(longlong *)(local_128 + 0x10) + (ulonglong)*(uint *)(lVar18 + lVar31) * 4;
      }
      else {
        lVar31 = *(longlong *)(local_128 + 0x10) +
                 (ulonglong)*(uint *)(lVar18 + (ulonglong)(uVar23 - 1) * 4) * 4;
      }
      if (0 < (int)uVar28) {
        uVar33 = (ulonglong)uVar28;
        uVar13 = (ulonglong)local_138;
        do {
          uVar28 = uVar28 - 1;
          lVar18 = 0;
          uVar23 = uVar28;
          if (0 < (longlong)iVar25) {
            do {
              uVar30 = *(uint *)(lVar31 + lVar18 * 4);
              if ((param_6 == (uint *)0x0) || (uVar17 <= uVar30)) {
                uVar23 = uVar23 + (param_3[uVar30 + 1] - param_3[uVar30]);
              }
              lVar18 = lVar18 + 1;
            } while (lVar18 < iVar25);
            uVar13 = (ulonglong)local_138;
          }
          local_138 = (int)uVar13 + 1;
          *(uint *)(*(longlong *)(this + 0x448) + (ulonglong)local_138 * 4) =
               *(int *)(*(longlong *)(this + 0x448) + uVar13 * 4) + uVar23;
          if ((int)uVar23 <= (int)*(uint *)(this + 0x40c)) {
            uVar23 = *(uint *)(this + 0x40c);
          }
          *(uint *)(this + 0x40c) = uVar23;
          uVar33 = uVar33 - 1;
          uVar13 = (ulonglong)local_138;
        } while (uVar33 != 0);
      }
      uVar17 = uVar17 + 1;
      local_120 = local_120 + 1;
      param_2 = local_128;
    } while ((int)uVar17 < iVar3);
  }
  uVar13 = 0;
  uVar17 = *(uint *)(*(longlong *)(this + 0x448) + (longlong)*(int *)(this + 0x408) * 4);
  *(uint *)(this + 0x410) = uVar17;
  if (uVar17 == 0) goto LAB_180134c13;
  iVar25 = uVar17 / *(uint *)(this + 0x41c) + 1;
  *(int *)(this + 0x418) = iVar25;
  pvVar9 = admC_GetTemporary((longlong)iVar25 << 3,0x22);
  *(void **)(this + 0x440) = pvVar9;
  iVar29 = *(int *)(this + 0x41c) << 2;
  admC_PackageCreateArgs::admC_PackageCreateArgs((admC_PackageCreateArgs *)&local_e0);
  uStack_d4 = uStack_d4 & 0xffffff00;
  local_c8 = *(undefined4 *)(this + 0x4d4);
  local_130 = (uint *)((ulonglong)local_130 & 0xffffffff00000000);
  local_e0 = iVar29;
  pme_PkgLabel::pme_PkgLabel(local_58,(int *)&local_130);
  local_b8 = CONCAT44(uStack_dc,local_e0);
  uStack_b0 = CONCAT44(uStack_d4,uStack_d8);
  local_a8 = local_d0;
  local_a0 = local_c8;
  uVar11 = mrm_Label::mrm_Label(local_68,(mrm_Label *)local_58);
  iVar25 = admC_File::CreatePackage(*(admC_File **)(this + 0x468),uVar11,&local_b8);
  *(int *)(this + 0x480) = iVar25;
  local_100 = 0;
  uStack_ef = 0x1010000;
  uStack_eb = 1;
  psVar6 = thr_GlobalSingleton<srm_ResourceManager>::Instance();
  eVar15 = 8;
  uStack_f8 = 1;
  if (psVar6[0x17c0] != (srm_ResourceManager)0x0) {
    uStack_f8 = 8;
  }
  local_f0 = psVar6[0x17c3] != (srm_ResourceManager)0x0;
  if (*(pme_Adjacency *)(this + 0x4d0) == (pme_Adjacency)0x0) {
    if (*(pme_Adjacency *)(this + 0x4d1) != (pme_Adjacency)0x0) {
      eVar15 = 1;
      goto LAB_1801349ab;
    }
    admC_PackageOpenArgs::SetPackageType((admC_PackageOpenArgs *)&local_100,3);
  }
  else {
LAB_1801349ab:
    admC_PackageOpenArgs::SetPackageType((admC_PackageOpenArgs *)&local_100,eVar15);
    local_100 = *(undefined8 *)(this + 0x4d8);
    uStack_ef = CONCAT31(uStack_ef._1_3_,1);
  }
  local_88 = (undefined4)local_100;
  uStack_84 = local_100._4_4_;
  uStack_80 = uStack_f8;
  uStack_7c = uStack_f4;
  local_78 = CONCAT17(uStack_e9,CONCAT25(uStack_eb,CONCAT41(uStack_ef,local_f0)));
  paVar14 = admC_File::CheckOut(*(admC_File **)(this + 0x468),*(undefined4 *)(this + 0x480),
                                &local_88);
  *(admC_Package **)(this + 0x450) = paVar14;
  uVar33 = uVar13;
  if (0 < *(int *)(this + 0x418)) {
    do {
      (**(code **)(**(longlong **)(this + 0x450) + 0x28))
                (*(longlong **)(this + 0x450),uVar13,iVar29);
      uVar11 = (**(code **)(**(longlong **)(this + 0x450) + 0x10))
                         (*(longlong **)(this + 0x450),uVar13,iVar29);
      *(undefined8 *)(uVar33 + *(longlong *)(this + 0x440)) = uVar11;
      uVar17 = (int)uVar13 + 1;
      uVar13 = (ulonglong)uVar17;
      uVar33 = uVar33 + 8;
    } while ((int)uVar17 < *(int *)(this + 0x418));
  }
  uVar13 = 0;
  if (0 < iVar3) {
    local_118 = (pme_Adjacency *)((longlong)param_3 + (4 - (longlong)param_6));
    local_e8 = (longlong)param_6 - (longlong)param_3;
    local_108 = param_3;
    uVar33 = uVar13;
    do {
      uVar23 = (uint)uVar33;
      uVar17 = uVar23;
      if (param_6 != (uint *)0x0) {
        uVar17 = *(uint *)((longlong)local_108 + local_e8);
      }
      lVar18 = *(longlong *)(local_128 + 8);
      lVar31 = (ulonglong)uVar17 * 4;
      if (local_128[0x18] == (pme_Adjacency)0x0) {
        uVar28 = *(int *)(lVar18 + (ulonglong)(uVar17 + 1) * 4) - *(int *)(lVar18 + lVar31);
      }
      else {
        uVar28 = *(int *)(lVar18 + lVar31) - *(int *)(lVar18 + (ulonglong)(uVar17 - 1) * 4);
      }
      uVar30 = *(int *)(local_118 + local_e8 + (longlong)local_108) - *local_108;
      local_130 = (uint *)CONCAT44(local_130._4_4_,uVar30);
      if (local_128[0x18] == (pme_Adjacency)0x0) {
        local_120 = (uint *)(*(longlong *)(local_128 + 0x10) +
                            (ulonglong)*(uint *)(lVar18 + lVar31) * 4);
      }
      else {
        local_120 = (uint *)(*(longlong *)(local_128 + 0x10) +
                            (ulonglong)*(uint *)(lVar18 + (ulonglong)(uVar17 - 1) * 4) * 4);
      }
      iVar25 = 0;
      uVar17 = uVar30;
      if (0 < (int)uVar30) {
        do {
          uVar33 = (ulonglong)uVar28;
          uVar17 = uVar17 - 1;
          local_110 = (uint *)CONCAT44(local_110._4_4_,uVar17);
          iVar29 = iVar25 + 1 + *local_108;
          if (0 < (int)uVar17) {
            uVar27 = (ulonglong)uVar17;
            do {
              *(int *)(*(longlong *)
                        (*(longlong *)(this + 0x440) +
                        (uVar13 >> ((byte)*(pme_Adjacency *)(this + 0x424) & 0x3f)) * 8) +
                      (*(uint *)(this + 0x420) & uVar13) * 4) = iVar29;
              iVar29 = iVar29 + 1;
              uVar13 = (ulonglong)((int)uVar13 + 1);
              uVar27 = uVar27 - 1;
            } while (uVar27 != 0);
          }
          puVar10 = local_120;
          if (uVar28 != 0) {
            do {
              uVar4 = *puVar10;
              if ((param_6 == (uint *)0x0) || ((int)uVar23 <= (int)uVar4)) {
                uVar24 = param_3[(int)uVar4];
                if (0 < (int)(param_3[(longlong)(int)uVar4 + 1] - uVar24)) {
                  uVar27 = (ulonglong)(param_3[(longlong)(int)uVar4 + 1] - uVar24);
                  do {
                    *(uint *)(*(longlong *)
                               (*(longlong *)(this + 0x440) +
                               (uVar13 >> ((byte)*(pme_Adjacency *)(this + 0x424) & 0x3f)) * 8) +
                             (*(uint *)(this + 0x420) & uVar13) * 4) = uVar24;
                    uVar24 = uVar24 + 1;
                    uVar13 = (ulonglong)((int)uVar13 + 1);
                    uVar27 = uVar27 - 1;
                  } while (uVar27 != 0);
                }
              }
              uVar33 = uVar33 - 1;
              puVar10 = puVar10 + 1;
            } while (uVar33 != 0);
          }
          iVar25 = iVar25 + 1;
        } while (iVar25 < (int)uVar30);
      }
      uVar33 = (ulonglong)(uVar23 + 1);
      local_108 = local_108 + 1;
    } while ((int)(uVar23 + 1) < iVar3);
  }
LAB_180134c13:
  pbVar7 = omi_Singleton<bcu_ResourceMonitor>::Instance();
  bcu_ResourceMonitor::Mark(pbVar7,"GenBlockedAdj-End");
  return (pme_Adjacency *)this;
}

