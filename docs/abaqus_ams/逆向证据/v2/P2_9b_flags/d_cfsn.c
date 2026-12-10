
/* private: void __cdecl pme_SymbolicFactor::CreateFundamentalSuperNodes(class pme_Adjacency &
   __ptr64,unsigned int const * __ptr64,unsigned int const * __ptr64,char const * __ptr64,unsigned
   int,unsigned int,unsigned int) __ptr64 */

void __thiscall
pme_SymbolicFactor::CreateFundamentalSuperNodes
          (pme_SymbolicFactor *this,pme_Adjacency *param_1,uint *param_2,uint *param_3,char *param_4
          ,uint param_5,uint param_6,uint param_7)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  pme_SymbolicFactor *ppVar4;
  uint *puVar5;
  uint *puVar6;
  char *_Str;
  void *pvVar7;
  uint *puVar8;
  longlong lVar9;
  undefined4 *puVar10;
  pme_SymbolicFactor *ppVar11;
  bcu_ResourceMonitor *pbVar12;
  int iVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  uint uVar16;
  uint *puVar17;
  uint uVar18;
  int iVar19;
  ulonglong uVar20;
  uint *puVar21;
  int iVar22;
  uint uVar23;
  uint *puVar24;
  uint uVar25;
  longlong lVar26;
  byte *pbVar27;
  pme_SymbolicFactor *local_res8;
  pme_Adjacency *local_res10;
  pme_SymbolicFactor *local_res18;
  uint *local_res20;
  uint *local_78;
  uint *local_70;
  uint *local_68;
  uint *local_60;
  uint *local_58 [3];
  
                    /* 0x1444c0  1118
                       ?CreateFundamentalSuperNodes@pme_SymbolicFactor@@AEAAXAEAVpme_Adjacency@@PEBI1PEBDIII@Z
                        */
  local_res8 = this;
  local_res10 = param_1;
  local_res18 = (pme_SymbolicFactor *)param_2;
  local_res20 = param_3;
  puVar5 = SMABasCamPool::Alloc
                     (*(SMABasCamPool **)(this + 0x88),(ulonglong)(*(int *)(this + 0x20) + 1) << 3);
  uVar23 = *(uint *)(this + 0x20);
  local_78 = puVar5;
  puVar6 = SMABasCamPool::Alloc(*(SMABasCamPool **)(this + 0x88),(ulonglong)(uVar23 + 1) * 2);
  pbVar27 = (byte *)((ulonglong)*(uint *)(this + 0x20) + 1 + (longlong)puVar6);
  local_58[0] = puVar6;
  memset(puVar6,0,(ulonglong)(*(uint *)(this + 0x20) * 2 + 2));
  memset(puVar5,0,(ulonglong)(*(int *)(this + 0x20) * 2 + 2) << 2);
  uVar18 = 0;
  if (*(int *)(this + 0x20) != 0) {
    puVar8 = puVar5;
    do {
      uVar16 = puVar8[1];
      puVar8 = puVar8 + 1;
      uVar25 = *(uint *)((longlong)param_2 + (-4 - (longlong)puVar5) + (longlong)puVar8);
      uVar18 = uVar18 + 1;
      *puVar8 = uVar16 + 1;
      if (uVar25 != 0) {
        puVar5[uVar25] = puVar5[uVar25] + uVar16 + 1;
        pbVar27[uVar25] = (pbVar27[uVar25] != 0) + 1;
      }
    } while (uVar18 < *(uint *)(this + 0x20));
  }
  uVar14 = 0;
  *(undefined1 *)((longlong)puVar6 + 1) = 1;
  puVar8 = puVar5;
  puVar17 = puVar6;
  if (*(int *)(this + 0x20) != 0) {
    do {
      lVar26 = *(longlong *)(param_1 + 8);
      uVar18 = (int)uVar14 + 1;
      uVar20 = (ulonglong)uVar18;
      if (param_1[0x18] == (pme_Adjacency)0x0) {
        puVar24 = (uint *)(*(longlong *)(param_1 + 0x10) +
                          (ulonglong)*(uint *)(lVar26 + uVar20 * 4) * 4);
        uVar16 = *(int *)(lVar26 + (ulonglong)((int)uVar14 + 2) * 4) - *(int *)(lVar26 + uVar20 * 4)
        ;
      }
      else {
        puVar24 = (uint *)(*(longlong *)(param_1 + 0x10) +
                          (ulonglong)*(uint *)(lVar26 + uVar14 * 4) * 4);
        uVar16 = *(int *)(lVar26 + uVar20 * 4) - *(int *)(lVar26 + uVar14 * 4);
      }
      uVar25 = 0;
      if (uVar16 == 0) {
LAB_180144658:
        *(undefined1 *)((longlong)puVar17 + 1) = 1;
      }
      else {
        do {
          uVar2 = *puVar24;
          puVar24 = puVar24 + 1;
          if ((uVar18 < uVar2) &&
             (uVar3 = puVar5[(ulonglong)uVar23 + (ulonglong)uVar2 + 1],
             puVar5[(ulonglong)uVar23 + (ulonglong)uVar2 + 1] = uVar18,
             uVar3 < (uVar18 - puVar8[1]) + 1)) goto LAB_180144658;
          uVar25 = uVar25 + 1;
        } while (uVar25 < uVar16);
      }
      if (uVar25 + 1 < uVar16) {
        uVar14 = (ulonglong)(uVar16 - (uVar25 + 1));
        do {
          uVar16 = *puVar24;
          puVar24 = puVar24 + 1;
          if (uVar18 < uVar16) {
            puVar5[(ulonglong)uVar23 + (ulonglong)uVar16 + 1] = uVar18;
          }
          uVar14 = uVar14 - 1;
        } while (uVar14 != 0);
      }
      puVar8 = puVar8 + 1;
      uVar14 = uVar20;
      puVar17 = (uint *)((longlong)puVar17 + 1);
    } while (uVar18 < *(uint *)(this + 0x20));
  }
  _Str = getenv("ABA_SYMBOLIC_SIMPLE_MINIMUMRATIO");
  if (_Str != (char *)0x0) {
    atoi(_Str);
  }
  pvVar7 = SMABasCamPool::Alloc
                     (*(SMABasCamPool **)(this + 0x88),(ulonglong)*(uint *)(this + 0x20) << 2);
  memset(pvVar7,0,(ulonglong)*(uint *)(this + 0x20) << 2);
  puVar5 = SMABasCamPool::Alloc
                     (*(SMABasCamPool **)(this + 0x88),(ulonglong)*(uint *)(this + 0x20) << 2);
  memset(puVar5,0,(ulonglong)*(uint *)(this + 0x20) << 2);
  puVar8 = SMABasCamPool::Alloc
                     (*(SMABasCamPool **)(this + 0x88),(ulonglong)*(uint *)(this + 0x20) << 2);
  local_70 = puVar8;
  memset(puVar8,0,(ulonglong)*(uint *)(this + 0x20) << 2);
  uVar23 = *(uint *)(this + 0x20);
  uVar14 = 0;
  uVar18 = 0;
  if (uVar23 - param_5 != param_6) {
    puVar17 = local_res20 + -1;
    lVar26 = (longlong)puVar6 - (longlong)pbVar27;
    do {
      uVar18 = uVar18 + 1;
      pbVar27 = pbVar27 + 1;
      puVar17 = puVar17 + 1;
      if (((pbVar27[lVar26] != 0) || (1 < *pbVar27)) ||
         (*(uint *)(this + 0xc) < puVar5[uVar14 - 1] + *puVar17)) {
        uVar14 = (ulonglong)((int)uVar14 + 1);
      }
      piVar1 = (int *)(uVar14 * 4 + -4 + (longlong)pvVar7);
      *piVar1 = *piVar1 + 1;
      puVar5[uVar14 - 1] = puVar5[uVar14 - 1] + *puVar17;
      uVar23 = *(uint *)(this + 0x20);
    } while (uVar18 < (uVar23 - param_5) - param_6);
  }
  uVar18 = (uint)uVar14;
  iVar19 = 0;
  if (param_5 != 0) {
    uVar25 = (uVar23 - param_5) - param_6;
    uVar16 = (uVar23 - param_6) - 1;
    uVar18 = uVar18 + 1;
    iVar22 = 0;
    iVar19 = 1;
    if (uVar25 <= uVar16) {
      uVar14 = (ulonglong)((uVar16 - uVar25) + 1);
      puVar6 = local_res20 + (int)uVar16;
      uVar23 = uVar18;
      do {
        iVar13 = *puVar6 + iVar22;
        puVar6 = puVar6 + -1;
        uVar18 = uVar23 + 1;
        iVar22 = iVar19 + 1;
        if (iVar13 < *(int *)(this + 0xc)) {
          uVar18 = uVar23;
          iVar22 = iVar19;
        }
        iVar19 = iVar22;
        iVar22 = 0;
        if (iVar13 < *(int *)(this + 0xc)) {
          iVar22 = iVar13;
        }
        uVar14 = uVar14 - 1;
        uVar23 = uVar18;
      } while (uVar14 != 0);
      uVar23 = *(uint *)(this + 0x20);
    }
    if (uVar25 <= uVar16) {
      uVar14 = (ulonglong)((uVar16 - uVar25) + 1);
      puVar6 = local_res20 + (int)uVar16;
      lVar26 = (longlong)(int)uVar18;
      do {
        uVar23 = *puVar6;
        puVar6 = puVar6 + -1;
        puVar5[lVar26 + -1] = puVar5[lVar26 + -1] + uVar23;
        piVar1 = (int *)((longlong)pvVar7 + lVar26 * 4 + -4);
        *piVar1 = *piVar1 + 1;
        lVar9 = lVar26 + -1;
        if (puVar5[lVar26 + -1] < *(uint *)(this + 0xc)) {
          lVar9 = lVar26;
        }
        uVar14 = uVar14 - 1;
        lVar26 = lVar9;
      } while (uVar14 != 0);
      uVar23 = *(uint *)(this + 0x20);
    }
  }
  if (param_6 != 0) {
    uVar18 = uVar18 + 1;
    uVar14 = (ulonglong)uVar18;
    *(uint *)(uVar14 * 4 + -4 + (longlong)pvVar7) = param_6;
    uVar23 = *(uint *)(this + 0x20);
    uVar16 = uVar23 - param_6;
    if (uVar16 < uVar23) {
      uVar25 = puVar5[uVar14 - 1];
      puVar6 = local_res20 + (int)uVar16;
      do {
        uVar25 = uVar25 + *puVar6;
        puVar6 = puVar6 + 1;
        puVar5[uVar14 - 1] = uVar25;
        uVar16 = uVar16 + 1;
        uVar23 = *(uint *)(this + 0x20);
      } while (uVar16 < uVar23);
    }
  }
  local_68 = puVar5;
  puVar5 = SMABasCamPool::Alloc(*(SMABasCamPool **)(this + 0x88),(ulonglong)uVar23 << 2);
  puVar10 = SMABasCamPool::Alloc
                      (*(SMABasCamPool **)(this + 0x88),(ulonglong)(*(int *)(this + 0x20) + 1) << 2)
  ;
  puVar17 = local_78;
  uVar16 = *(uint *)(this + 0x20);
  *(uint *)(this + 0x2c) = uVar18;
  *(void **)(this + 0x48) = pvVar7;
  *(int *)(this + 0x30) = iVar19;
  SMABasCamPool::Free(*(SMABasCamPool **)(this + 0x88),local_58[0]);
  puVar24 = local_78;
  uVar14 = 0;
  uVar23 = 0;
  puVar6 = local_78;
  if (*(int *)(this + 0x2c) != 0) {
    do {
      uVar18 = (int)uVar14 + 1;
      uVar23 = *(uint *)((longlong)pvVar7 + uVar14 * 4);
      uVar14 = (ulonglong)uVar23;
      if (uVar23 != 0) {
        puVar21 = puVar6;
        for (; uVar14 != 0; uVar14 = uVar14 - 1) {
          *puVar21 = uVar18;
          puVar21 = puVar21 + 1;
        }
        puVar6 = puVar6 + uVar23;
      }
      uVar23 = *(uint *)(this + 0x2c);
      uVar14 = (ulonglong)uVar18;
    } while (uVar18 < uVar23);
  }
  uVar23 = uVar23 - 1;
  iVar19 = 1;
  if (uVar23 != 0) {
    puVar6 = puVar5;
    uVar14 = (ulonglong)uVar23;
    do {
      iVar19 = iVar19 + *(int *)(((longlong)pvVar7 - (longlong)puVar5) + (longlong)puVar6);
      if (*(uint *)(local_res18 + ((ulonglong)(iVar19 - 1) - 1) * 4) == 0) {
        uVar18 = 0;
      }
      else {
        uVar18 = local_78[(ulonglong)*(uint *)(local_res18 + ((ulonglong)(iVar19 - 1) - 1) * 4) - 1]
        ;
      }
      *puVar6 = uVar18;
      puVar6 = puVar6 + 1;
      uVar14 = uVar14 - 1;
    } while (uVar14 != 0);
  }
  puVar5[uVar23] = 0;
  memset(puVar8,0,(ulonglong)*(uint *)(this + 0x2c) << 2);
  memset(puVar17 + (ulonglong)uVar16 + 1,0,(ulonglong)*(uint *)(this + 0x2c) << 2);
  memset(puVar10,0,(ulonglong)(*(int *)(this + 0x2c) + 1) << 2);
  puVar6 = puVar24;
  if (*(int *)(this + 0x20) != 0) {
    puVar21 = local_res20 + -1;
    uVar14 = 0;
    do {
      puVar21 = puVar21 + 1;
      uVar23 = (int)uVar14 + 1;
      uVar20 = (ulonglong)uVar23;
      lVar26 = *(longlong *)(local_res10 + 8);
      if (local_res10[0x18] == (pme_Adjacency)0x0) {
        puVar6 = (uint *)(*(longlong *)(local_res10 + 0x10) +
                         (ulonglong)*(uint *)(lVar26 + uVar20 * 4) * 4);
        uVar18 = *(int *)(lVar26 + (ulonglong)((int)uVar14 + 2) * 4) - *(int *)(lVar26 + uVar20 * 4)
        ;
      }
      else {
        puVar6 = (uint *)(*(longlong *)(local_res10 + 0x10) +
                         (ulonglong)*(uint *)(lVar26 + uVar14 * 4) * 4);
        uVar18 = *(int *)(lVar26 + uVar20 * 4) - *(int *)(lVar26 + uVar14 * 4);
      }
      uVar14 = (ulonglong)uVar18;
      puVar17[(ulonglong)uVar16 +
              (ulonglong)*(uint *)((longlong)puVar21 + ((longlong)puVar24 - (longlong)local_res20))]
           = uVar23;
      if (uVar18 != 0) {
        do {
          uVar18 = *puVar6;
          puVar6 = puVar6 + 1;
          if (uVar18 < uVar23) {
            uVar15 = (ulonglong)local_78[(ulonglong)uVar18 - 1];
            uVar18 = puVar17[uVar16 + uVar15];
            while (uVar18 != uVar23) {
              puVar10[uVar15] = puVar10[uVar15] + 1;
              puVar8[(int)uVar15 - 1] = puVar8[(int)uVar15 - 1] + *puVar21;
              puVar17[uVar16 + uVar15] = uVar23;
              uVar15 = (ulonglong)puVar5[uVar15 - 1];
              uVar18 = puVar17[uVar16 + uVar15];
            }
          }
          uVar14 = uVar14 - 1;
          this = local_res8;
        } while (uVar14 != 0);
      }
      uVar14 = uVar20;
      puVar6 = local_78;
    } while (uVar23 < *(uint *)(this + 0x20));
  }
  *(undefined4 **)(this + 0x38) = puVar10;
  uVar23 = 0;
  *puVar10 = 1;
  if (*(int *)(this + 0x2c) != 0) {
    lVar26 = 0;
    do {
      lVar26 = lVar26 + 4;
      uVar23 = uVar23 + 1;
      piVar1 = (int *)(*(longlong *)(this + 0x38) + lVar26);
      *piVar1 = *piVar1 + *(int *)(*(longlong *)(this + 0x38) + -4 + lVar26);
    } while (uVar23 < *(uint *)(this + 0x2c));
  }
  local_60 = puVar5;
  SMABasCamPool::Free(*(SMABasCamPool **)(this + 0x88),puVar6);
  ppVar11 = SMABasCamPool::Alloc
                      (*(SMABasCamPool **)(this + 0x88),(ulonglong)(*(int *)(this + 0x20) + 1) << 3)
  ;
  uVar23 = *(uint *)(this + 0x2c);
  local_res8 = ppVar11;
  local_res18 = ppVar11 + ((ulonglong)uVar23 + 1) * 4;
  memset(ppVar11,0,(ulonglong)(uVar23 * 2 + 2) << 2);
  puVar5 = puVar5 + -1;
  pvVar7 = SMABasCamPool::Alloc
                     (*(SMABasCamPool **)(this + 0x88),(ulonglong)(*(int *)(this + 0x20) + 1) << 2);
  uVar18 = 0;
  if (*(int *)(this + 0x2c) != 0) {
    do {
      uVar14 = (ulonglong)puVar5[1];
      puVar5 = puVar5 + 1;
      uVar18 = uVar18 + 1;
      if (*(int *)(ppVar11 + uVar14 * 4) == 0) {
        *(uint *)((longlong)pvVar7 + uVar14 * 4) = uVar18;
        *(uint *)(ppVar11 + uVar14 * 4) = uVar18;
      }
      else {
        *(uint *)(ppVar11 + ((ulonglong)uVar23 + 1) * 4 +
                 (ulonglong)*(uint *)((longlong)pvVar7 + uVar14 * 4) * 4) = uVar18;
        *(uint *)((longlong)pvVar7 + uVar14 * 4) = uVar18;
      }
    } while (uVar18 < *(uint *)(this + 0x2c));
  }
  SMABasCamPool::Free(*(SMABasCamPool **)(this + 0x88),pvVar7);
  pbVar12 = omi_Singleton<bcu_ResourceMonitor>::Instance();
  bcu_ResourceMonitor::Mark(pbVar12,"Collapse-Start");
  local_58[0] = (uint *)0x0;
  local_78 = (uint *)0x0;
  Collapse2(this,&local_68,&local_70,(uint **)&local_res8,(uint **)&local_res18,&local_60,local_58,
            &local_78);
  pbVar12 = omi_Singleton<bcu_ResourceMonitor>::Instance();
  bcu_ResourceMonitor::Mark(pbVar12,"Collapse-End");
  pbVar12 = omi_Singleton<bcu_ResourceMonitor>::Instance();
  bcu_ResourceMonitor::Mark(pbVar12,"FrontNodes-Start");
  puVar5 = local_78;
  ppVar4 = local_res18;
  ppVar11 = local_res8;
  Factorize2(this,local_78,(uint *)local_res8,(uint *)local_res18,local_res10);
  pbVar12 = omi_Singleton<bcu_ResourceMonitor>::Instance();
  bcu_ResourceMonitor::Mark(pbVar12,"FrontNodes-End");
  puVar17 = local_58[0];
  puVar8 = local_60;
  puVar6 = local_68;
  if (this[0x70] == (pme_SymbolicFactor)0x0) {
    pvVar7 = admC_GetTemporary((ulonglong)*(uint *)(this + 0x20) << 2,0x22);
    uVar14 = 0;
    *(void **)(this + 0x58) = pvVar7;
    uVar23 = 0;
    if (*(int *)(this + 0x2c) != 0) {
      lVar26 = 0;
      do {
        for (puVar10 = *(undefined4 **)(lVar26 + *(longlong *)(this + 0x80));
            puVar10 != (undefined4 *)0x0; puVar10 = *(undefined4 **)(puVar10 + 2)) {
          *(undefined4 *)(*(longlong *)(this + 0x58) + uVar14 * 4) = *puVar10;
          uVar14 = (ulonglong)((int)uVar14 + 1);
        }
        uVar23 = uVar23 + 1;
        lVar26 = lVar26 + 8;
      } while (uVar23 < *(uint *)(this + 0x2c));
    }
  }
  else {
    pbVar12 = omi_Singleton<bcu_ResourceMonitor>::Instance();
    bcu_ResourceMonitor::Mark(pbVar12,"OptimizeStack-Start");
    OptimizeStack(this,(uint *)ppVar11,(uint *)ppVar4,puVar8,puVar6,local_70,puVar5,puVar17,param_7)
    ;
    pbVar12 = omi_Singleton<bcu_ResourceMonitor>::Instance();
    bcu_ResourceMonitor::Mark(pbVar12,"OptimizeStack-End");
  }
  SMABasCamPool::Free(*(SMABasCamPool **)(this + 0x88),puVar17);
  SMABasCamPool::Free(*(SMABasCamPool **)(this + 0x88),puVar5);
  uVar18 = 0;
  uVar23 = 0;
  if (*(int *)(this + 0x2c) != 0) {
    lVar26 = 0;
    do {
      lVar9 = *(longlong *)(lVar26 + *(longlong *)(this + 0x80));
      while (lVar9 != 0) {
        lVar9 = *(longlong *)(lVar9 + 8);
        mem_Free();
      }
      uVar23 = *(uint *)(this + 0x2c);
      uVar18 = uVar18 + 1;
      lVar26 = lVar26 + 8;
    } while (uVar18 < uVar23);
  }
  if (this[0x10] != (pme_SymbolicFactor)0x0) {
    pvVar7 = SMABasCamPool::Alloc(*(SMABasCamPool **)(this + 0x88),(ulonglong)uVar23 << 2);
    uVar23 = 0;
    *(void **)(this + 0x18) = pvVar7;
    if (*(int *)(this + 0x2c) != 0) {
      lVar26 = 0;
      do {
        uVar23 = uVar23 + 1;
        *(int *)(lVar26 + *(longlong *)(this + 0x18)) = *(int *)((longlong)puVar8 + lVar26) + -1;
        lVar26 = lVar26 + 4;
      } while (uVar23 < *(uint *)(this + 0x2c));
    }
  }
  SMABasCamPool::Free(*(SMABasCamPool **)(this + 0x88),*(void **)(this + 0x80));
  *(undefined8 *)(this + 0x80) = 0;
  SMABasCamPool::Free(*(SMABasCamPool **)(this + 0x88),puVar8);
  SMABasCamPool::Free(*(SMABasCamPool **)(this + 0x88),ppVar11);
  SMABasCamPool::Free(*(SMABasCamPool **)(this + 0x88),ppVar4);
  SMABasCamPool::Free(*(SMABasCamPool **)(this + 0x88),local_70);
  SMABasCamPool::Free(*(SMABasCamPool **)(this + 0x88),puVar6);
  return;
}

