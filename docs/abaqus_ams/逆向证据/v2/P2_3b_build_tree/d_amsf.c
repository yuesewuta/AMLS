// ===== 0x1800a9150  pme_AmsSymbolicFactor::pme_AmsSymbolicFactor =====

/* public: __cdecl pme_AmsSymbolicFactor::pme_AmsSymbolicFactor(unsigned int,unsigned int,unsigned
   int,unsigned int,unsigned int const * __ptr64,unsigned int const * __ptr64,unsigned int const *
   __ptr64) __ptr64 */

pme_AmsSymbolicFactor * __thiscall
pme_AmsSymbolicFactor::pme_AmsSymbolicFactor
          (pme_AmsSymbolicFactor *this,uint param_1,uint param_2,uint param_3,uint param_4,
          uint *param_5,uint *param_6,uint *param_7)

{
  int iVar1;
  int iVar2;
  pmeSymbFctOption pVar3;
  bcu_ResourceMonitor *this_00;
  char *pcVar4;
  pme_SymbolicFactor *this_01;
  undefined8 uVar5;
  
                    /* 0xa9150  178  ??0pme_AmsSymbolicFactor@@QEAA@IIIIPEBI00@Z */
  this[8] = (pme_AmsSymbolicFactor)0x1;
  uVar5 = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0x14;
  *(undefined4 *)(this + 0x14) = 1000;
  iVar2 = 0x1000;
  *(undefined4 *)(this + 0x18) = 0x1000;
  *(undefined4 *)(this + 0x1c) = 1000;
  *(undefined4 *)(this + 0x20) = 0x708;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined8 *)(this + 0x60) = 0;
  this_00 = omi_Singleton<bcu_ResourceMonitor>::Instance();
  bcu_ResourceMonitor::Mark(this_00,"AmsSymbolicFactor-Start");
  pcVar4 = getenv("ABA_PAMS_FILL_PARAMETER");
  if (pcVar4 != (char *)0x0) {
    pcVar4 = getenv("ABA_PAMS_FILL_PARAMETER");
    iVar1 = atoi(pcVar4);
    *(int *)(this + 0xc) = iVar1;
  }
  pcVar4 = getenv("ABA_PAMS_UPPER_CUTOFF");
  if (pcVar4 != (char *)0x0) {
    pcVar4 = getenv("ABA_PAMS_UPPER_CUTOFF");
    iVar1 = atoi(pcVar4);
    *(int *)(this + 0x18) = iVar1;
  }
  pcVar4 = getenv("ABA_PAMS_LEAF_AGGR_LIMIT");
  if (pcVar4 != (char *)0x0) {
    pcVar4 = getenv("ABA_PAMS_LEAF_AGGR_LIMIT");
    iVar1 = atoi(pcVar4);
    *(int *)(this + 0x10) = iVar1;
  }
  pcVar4 = getenv("ABA_PAMS_LOWER_CUTOFF");
  if (pcVar4 != (char *)0x0) {
    pcVar4 = getenv("ABA_PAMS_LOWER_CUTOFF");
    iVar1 = atoi(pcVar4);
    *(int *)(this + 0x14) = iVar1;
  }
  pcVar4 = getenv("ABA_PAMS_LOWER_CUTOFF_LEAF");
  if (pcVar4 != (char *)0x0) {
    pcVar4 = getenv("ABA_PAMS_LOWER_CUTOFF_LEAF");
    iVar1 = atoi(pcVar4);
    *(int *)(this + 0x1c) = iVar1;
  }
  pcVar4 = getenv("ABA_PAMS_UPPER_CUTOFF_LEAF");
  if (pcVar4 != (char *)0x0) {
    pcVar4 = getenv("ABA_PAMS_UPPER_CUTOFF_LEAF");
    iVar1 = atoi(pcVar4);
    *(int *)(this + 0x20) = iVar1;
  }
  pcVar4 = getenv("ABA_PAMS_COLLAPSE_L2R");
  if (pcVar4 != (char *)0x0) {
    this[8] = (pme_AmsSymbolicFactor)0x0;
  }
  getenv("ABA_PAMS_OLD_AGGREGATION");
  pcVar4 = getenv("ABA_PAMS_SN_CUTOFF_LIMIT");
  if (pcVar4 != (char *)0x0) {
    pcVar4 = getenv("ABA_PAMS_SN_CUTOFF_LIMIT");
    iVar2 = atoi(pcVar4);
  }
  pcVar4 = getenv("ABA_PAMS_LEAF_SN_LIMIT");
  if (pcVar4 == (char *)0x0) {
    iVar1 = 0x78;
  }
  else {
    pcVar4 = getenv("ABA_PAMS_LEAF_SN_LIMIT");
    iVar1 = atoi(pcVar4);
  }
  pVar3 = 2;
  pcVar4 = getenv("ABA_PAMS_SN_COLLAPSE");
  if (pcVar4 != (char *)0x0) {
    pcVar4 = getenv("ABA_PAMS_SN_COLLAPSE");
    pVar3 = atoi(pcVar4);
  }
  this_01 = mem_OperatorNewThrow(0x90);
  if (this_01 != (pme_SymbolicFactor *)0x0) {
    uVar5 = pme_SymbolicFactor::pme_SymbolicFactor
                      (this_01,param_1,param_2,param_5,param_6,param_7,iVar2,iVar1,pVar3,true,
                       (char *)0x0,param_3,param_4,true);
  }
  *(undefined8 *)(this + 0x60) = uVar5;
  ComputeSubTreesNew(this);
  bcu_ResourceMonitor::Mark(this_00,"AmsSymbolicFactor-End");
  return this;
}



// ===== 0x1800a9450  pme_AmsSymbolicFactor::pme_AmsSymbolicFactor =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: __cdecl pme_AmsSymbolicFactor::pme_AmsSymbolicFactor(char const * __ptr64) __ptr64 */

pme_AmsSymbolicFactor * __thiscall
pme_AmsSymbolicFactor::pme_AmsSymbolicFactor(pme_AmsSymbolicFactor *this,char *param_1)

{
  int iVar1;
  int _FileHandle;
  bcu_ResourceMonitor *this_00;
  undefined8 uVar2;
  srm_ResourceManager *this_01;
  SMABasCamPool *pSVar3;
  FILE *_File;
  __uint64 _Var4;
  void *pvVar5;
  undefined1 auStack_78 [32];
  undefined8 local_58;
  pme_SymbolicFactor *local_50;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  int local_2c;
  ulonglong local_28;
  
                    /* 0xa9450  179  ??0pme_AmsSymbolicFactor@@QEAA@PEBD@Z */
  local_58 = 0xfffffffffffffffe;
  local_28 = DAT_1801d78a8 ^ (ulonglong)auStack_78;
  this[8] = (pme_AmsSymbolicFactor)0x1;
  uVar2 = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0x14;
  *(undefined4 *)(this + 0x14) = 1000;
  *(undefined4 *)(this + 0x18) = 0x1000;
  *(undefined4 *)(this + 0x1c) = 1000;
  *(undefined4 *)(this + 0x20) = 0x708;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined8 *)(this + 0x60) = 0;
  this_00 = omi_Singleton<bcu_ResourceMonitor>::Instance();
  bcu_ResourceMonitor::Mark(this_00,"AmsSymbolicFactor-Start");
  local_50 = mem_OperatorNewThrow(0x90);
  if (local_50 != (pme_SymbolicFactor *)0x0) {
    uVar2 = pme_SymbolicFactor::pme_SymbolicFactor(local_50,param_1);
  }
  *(undefined8 *)(this + 0x60) = uVar2;
  this_01 = thr_GlobalSingleton<srm_ResourceManager>::Instance();
  pSVar3 = srm_ResourceManager::GetPool(this_01,0x1f);
  *(SMABasCamPool **)this = pSVar3;
  _FileHandle = _open(param_1,0x8000);
  if (_FileHandle == -1) {
    _File = (FILE *)__acrt_iob_func(2);
    fprintf(_File,"Unable to open %s.\n",param_1);
                    /* WARNING: Subroutine does not return */
    exit(0);
  }
  _Var4 = pme_SymbolicFactor::DataSize(*(pme_SymbolicFactor **)(this + 0x60));
  _lseek(_FileHandle,(long)_Var4,0);
  _read(_FileHandle,&local_48,0x20);
  *(undefined4 *)(this + 0xc) = local_48;
  *(undefined4 *)(this + 0x18) = local_44;
  *(undefined4 *)(this + 0x20) = local_40;
  *(undefined4 *)(this + 0x14) = local_3c;
  *(undefined4 *)(this + 0x1c) = local_38;
  *(undefined4 *)(this + 0x10) = local_34;
  *(undefined4 *)(this + 0x38) = local_30;
  this[8] = (pme_AmsSymbolicFactor)(local_2c != 0);
  iVar1 = *(int *)(*(longlong *)(this + 0x60) + 0x2c);
  pvVar5 = SMABasCamPool::Alloc(*(SMABasCamPool **)this,(longlong)(iVar1 + 1) << 2);
  *(void **)(this + 0x28) = pvVar5;
  _read(_FileHandle,pvVar5,iVar1 * 4 + 4);
  pvVar5 = SMABasCamPool::Alloc(*(SMABasCamPool **)this,(longlong)iVar1 << 2);
  *(void **)(this + 0x30) = pvVar5;
  _read(_FileHandle,pvVar5,iVar1 * 4);
  pvVar5 = SMABasCamPool::Alloc(*(SMABasCamPool **)this,(longlong)(*(int *)(this + 0x38) + 1) << 2);
  *(void **)(this + 0x40) = pvVar5;
  _read(_FileHandle,pvVar5,*(int *)(this + 0x38) * 4 + 4);
  pvVar5 = SMABasCamPool::Alloc(*(SMABasCamPool **)this,(longlong)*(int *)(this + 0x38) << 2);
  *(void **)(this + 0x48) = pvVar5;
  _read(_FileHandle,pvVar5,*(int *)(this + 0x38) << 2);
  pvVar5 = SMABasCamPool::Alloc(*(SMABasCamPool **)this,(longlong)(*(int *)(this + 0x38) + 1) << 2);
  *(void **)(this + 0x50) = pvVar5;
  _read(_FileHandle,pvVar5,*(int *)(this + 0x38) * 4 + 4);
  pvVar5 = SMABasCamPool::Alloc(*(SMABasCamPool **)this,(longlong)*(int *)(this + 0x38) << 2);
  *(void **)(this + 0x58) = pvVar5;
  _read(_FileHandle,pvVar5,*(int *)(this + 0x38) << 2);
  _close(_FileHandle);
  bcu_ResourceMonitor::Mark(this_00,"AmsSymbolicFactor-End");
  return this;
}



// ===== 0x1800aa0d0  pme_AmsSymbolicFactor::CreateMapsAndReorder =====

/* private: void __cdecl pme_AmsSymbolicFactor::CreateMapsAndReorder(int * __ptr64,int * __ptr64,int
   * __ptr64) __ptr64 */

void __thiscall
pme_AmsSymbolicFactor::CreateMapsAndReorder
          (pme_AmsSymbolicFactor *this,int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  bcu_ResourceMonitor *this_00;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  __uint64 _Var6;
  undefined4 *puVar7;
  int *piVar8;
  int *piVar9;
  void *pvVar10;
  longlong lVar11;
  int iVar12;
  int *piVar13;
  ulonglong uVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  longlong lVar20;
  ulonglong uVar21;
  uint uVar22;
  int iVar23;
  
                    /* 0xaa0d0  1135  ?CreateMapsAndReorder@pme_AmsSymbolicFactor@@AEAAXPEAH00@Z */
  this_00 = omi_Singleton<bcu_ResourceMonitor>::Instance();
  bcu_ResourceMonitor::Mark(this_00,"CreateMapsAndReorder-Start");
  piVar9 = *(int **)(*(longlong *)(this + 0x60) + 0x48);
  uVar22 = *(uint *)(*(longlong *)(this + 0x60) + 0x2c);
  uVar21 = (ulonglong)uVar22;
  puVar2 = SMABasCamPool::Alloc(*(SMABasCamPool **)this,(longlong)*(int *)(this + 0x38) << 2);
  iVar23 = *(int *)(this + 0x38);
  uVar14 = 0;
  puVar4 = puVar2;
  uVar19 = uVar14;
  if (0 < iVar23) {
    do {
      *puVar4 = 0xffffffff;
      iVar23 = *(int *)(this + 0x38);
      uVar15 = (int)uVar19 + 1;
      puVar4 = puVar4 + 1;
      uVar19 = (ulonglong)uVar15;
    } while ((int)uVar15 < iVar23);
  }
  if (0 < (int)uVar22) {
    uVar19 = uVar21;
    piVar8 = param_1 + (int)uVar22;
    do {
      iVar23 = *(int *)((longlong)piVar8 + ((longlong)param_2 - (longlong)param_1) + -4);
      uVar15 = (int)uVar19 - 1;
      uVar19 = (ulonglong)uVar15;
      iVar16 = piVar8[-1];
      iVar1 = *(int *)((longlong)piVar8 + ((longlong)param_2 - (longlong)param_1)) - iVar23;
      uVar18 = uVar14;
      if (0 < iVar1) {
        do {
          if (param_1[param_3[(longlong)iVar23 + uVar18]] < 1) {
            param_1[param_3[(longlong)iVar23 + uVar18]] = iVar16;
          }
          else {
            puVar2[(longlong)param_1[param_3[(longlong)iVar23 + uVar18]] + -1] = iVar16 + -1;
          }
          uVar18 = uVar18 + 1;
        } while ((longlong)uVar18 < (longlong)iVar1);
      }
      piVar8 = piVar8 + -1;
    } while (0 < (int)uVar15);
    iVar23 = *(int *)(this + 0x38);
  }
  piVar3 = SMABasCamPool::Alloc(*(SMABasCamPool **)this,(longlong)iVar23 << 2);
  memset(piVar3,0,(longlong)*(int *)(this + 0x38) << 2);
  piVar8 = param_1;
  uVar19 = uVar21;
  if (uVar22 != 0) {
    do {
      piVar3[(longlong)*piVar8 + -1] = piVar3[(longlong)*piVar8 + -1] + 1;
      uVar19 = uVar19 - 1;
      piVar8 = piVar8 + 1;
    } while (uVar19 != 0);
  }
  puVar4 = SMABasCamPool::Alloc(*(SMABasCamPool **)this,(longlong)*(int *)(this + 0x38) * 4 + 4);
  iVar16 = 1;
  *puVar4 = 0;
  iVar23 = *(int *)(this + 0x38);
  if (1 < iVar23 + 1) {
    piVar8 = piVar3;
    do {
      iVar16 = iVar16 + 1;
      *(int *)(((longlong)puVar4 - (longlong)piVar3) + 4 + (longlong)piVar8) =
           *(int *)(((longlong)puVar4 - (longlong)piVar3) + (longlong)piVar8) + *piVar8;
      piVar8 = piVar8 + 1;
      iVar23 = *(int *)(this + 0x38);
    } while (iVar16 < iVar23 + 1);
  }
  memset(piVar3,0,(longlong)iVar23 << 2);
  piVar5 = SMABasCamPool::Alloc(*(SMABasCamPool **)this,uVar21 * 4);
  uVar19 = uVar14;
  piVar8 = param_1;
  if (uVar22 != 0) {
    do {
      lVar20 = (longlong)*piVar8;
      piVar5[puVar4[lVar20 + -1] + piVar3[lVar20 + -1]] = (int)uVar19;
      uVar15 = (int)uVar19 + 1;
      piVar3[lVar20 + -1] = piVar3[lVar20 + -1] + 1;
      uVar19 = (ulonglong)uVar15;
      piVar8 = piVar8 + 1;
    } while (uVar15 < uVar22);
  }
  SMABasCamPool::Free(*(SMABasCamPool **)this,piVar3);
  SMABasCamPool::Free(*(SMABasCamPool **)this,param_1);
  _Var6 = (ulonglong)(uVar22 + 1) << 2;
  puVar7 = SMABasCamPool::Alloc(*(SMABasCamPool **)this,_Var6);
  *puVar7 = 0;
  if (uVar22 != 0) {
    piVar8 = piVar9;
    uVar19 = uVar21;
    do {
      *(int *)(((longlong)puVar7 - (longlong)piVar9) + 4 + (longlong)piVar8) =
           *(int *)(((longlong)puVar7 - (longlong)piVar9) + (longlong)piVar8) + *piVar8;
      piVar8 = piVar8 + 1;
      uVar19 = uVar19 - 1;
    } while (uVar19 != 0);
  }
  uVar15 = *(uint *)(*(longlong *)(this + 0x60) + 0x20);
  piVar3 = SMABasCamPool::Alloc(*(SMABasCamPool **)this,(ulonglong)(uVar15 * 2) << 2);
  uVar19 = uVar14;
  piVar8 = piVar5;
  uVar18 = uVar21;
  if (uVar22 != 0) {
    do {
      lVar20 = (longlong)piVar9[*piVar8];
      if (0 < lVar20) {
        piVar13 = piVar3 + (int)puVar7[*piVar8];
        do {
          *piVar13 = (int)uVar19;
          piVar13 = piVar13 + 1;
          uVar19 = (ulonglong)((int)uVar19 + 1);
          lVar20 = lVar20 + -1;
        } while (lVar20 != 0);
      }
      uVar18 = uVar18 - 1;
      piVar8 = piVar8 + 1;
    } while (uVar18 != 0);
  }
  SMABasCamPool::Free(*(SMABasCamPool **)this,puVar7);
  piVar8 = SMABasCamPool::Alloc(*(SMABasCamPool **)this,uVar21 * 4);
  piVar9 = piVar5;
  uVar19 = uVar14;
  if (uVar22 != 0) {
    do {
      piVar8[*piVar9] = (int)uVar19;
      uVar17 = (int)uVar19 + 1;
      piVar9 = piVar9 + 1;
      uVar19 = (ulonglong)uVar17;
    } while (uVar17 < uVar22);
  }
  piVar9 = piVar3;
  if (uVar15 != 0) {
    do {
      (piVar3 + uVar15)[*piVar9] = (int)uVar14;
      uVar17 = (int)uVar14 + 1;
      uVar14 = (ulonglong)uVar17;
      piVar9 = piVar9 + 1;
    } while (uVar17 < uVar15);
  }
  pme_SymbolicFactor::SubTreePostOrder
            (*(pme_SymbolicFactor **)(this + 0x60),piVar3,piVar3 + uVar15,piVar5,piVar8);
  SMABasCamPool::Free(*(SMABasCamPool **)this,piVar3);
  pvVar10 = SMABasCamPool::Alloc(*(SMABasCamPool **)this,_Var6);
  *(void **)(this + 0x28) = pvVar10;
  pvVar10 = SMABasCamPool::Alloc(*(SMABasCamPool **)this,uVar21 * 4);
  *(void **)(this + 0x30) = pvVar10;
  **(undefined4 **)(this + 0x28) = 0;
  if (1 < uVar22 + 1) {
    lVar20 = 4;
    do {
      iVar23 = 0;
      lVar11 = (longlong)*(int *)((longlong)piVar5 + lVar20 + -4);
      iVar16 = param_2[lVar11 + 1] - param_2[lVar11];
      *(int *)(*(longlong *)(this + 0x28) + lVar20) =
           *(int *)(*(longlong *)(this + 0x28) + -4 + lVar20) + iVar16;
      if (0 < iVar16) {
        do {
          iVar1 = param_2[lVar11] + iVar23;
          iVar12 = *(int *)(*(longlong *)(this + 0x28) + -4 + lVar20) + iVar23;
          iVar23 = iVar23 + 1;
          *(int *)(*(longlong *)(this + 0x30) + (longlong)iVar12 * 4) = piVar8[param_3[iVar1]];
        } while (iVar23 < iVar16);
      }
      lVar20 = lVar20 + 4;
      uVar21 = uVar21 - 1;
    } while (uVar21 != 0);
  }
  uVar21 = 0;
  SMABasCamPool::Free(*(SMABasCamPool **)this,piVar8);
  SMABasCamPool::Free(*(SMABasCamPool **)this,param_2);
  SMABasCamPool::Free(*(SMABasCamPool **)this,param_3);
  *(undefined4 **)(this + 0x58) = puVar2;
  *(undefined4 **)(this + 0x40) = puVar4;
  pvVar10 = SMABasCamPool::Alloc(*(SMABasCamPool **)this,(longlong)(*(int *)(this + 0x38) + 1) << 2)
  ;
  *(void **)(this + 0x50) = pvVar10;
  memset(pvVar10,0,(longlong)(*(int *)(this + 0x38) + 1) << 2);
  pvVar10 = SMABasCamPool::Alloc(*(SMABasCamPool **)this,(longlong)*(int *)(this + 0x38) << 2);
  *(void **)(this + 0x48) = pvVar10;
  uVar19 = uVar21;
  uVar14 = uVar21;
  if (0 < *(int *)(this + 0x38)) {
    do {
      if (-1 < *(int *)(uVar19 + *(longlong *)(this + 0x58))) {
        piVar9 = (int *)(*(longlong *)(this + 0x50) +
                        (longlong)*(int *)(uVar19 + *(longlong *)(this + 0x58)) * 4);
        *piVar9 = *piVar9 + 1;
      }
      uVar22 = (int)uVar14 + 1;
      uVar19 = uVar19 + 4;
      uVar14 = (ulonglong)uVar22;
    } while ((int)uVar22 < *(int *)(this + 0x38));
  }
  iVar16 = **(int **)(this + 0x50);
  **(int **)(this + 0x50) = 0;
  iVar23 = *(int *)(this + 0x38);
  uVar19 = uVar21;
  uVar14 = uVar21;
  if (0 < iVar23) {
    do {
      lVar20 = *(longlong *)(this + 0x50);
      uVar19 = uVar19 + 4;
      uVar22 = (int)uVar14 + 1;
      iVar23 = iVar16 + *(int *)(lVar20 + -4 + uVar19);
      iVar16 = *(int *)(lVar20 + uVar19);
      *(int *)(lVar20 + uVar19) = iVar23;
      iVar23 = *(int *)(this + 0x38);
      uVar14 = (ulonglong)uVar22;
    } while ((int)uVar22 < iVar23);
  }
  pvVar10 = SMABasCamPool::Alloc(*(SMABasCamPool **)this,(longlong)iVar23 << 2);
  memset(pvVar10,0,(longlong)*(int *)(this + 0x38) << 2);
  uVar19 = uVar21;
  if (0 < *(int *)(this + 0x38)) {
    do {
      if (-1 < *(int *)(uVar19 + *(longlong *)(this + 0x58))) {
        lVar20 = (longlong)*(int *)(uVar19 + *(longlong *)(this + 0x58)) * 4;
        piVar9 = (int *)(lVar20 + (longlong)pvVar10);
        *(int *)(*(longlong *)(this + 0x48) +
                (longlong)(*(int *)(lVar20 + *(longlong *)(this + 0x50)) + *piVar9) * 4) =
             (int)uVar21;
        *piVar9 = *piVar9 + 1;
      }
      uVar22 = (int)uVar21 + 1;
      uVar21 = (ulonglong)uVar22;
      uVar19 = uVar19 + 4;
    } while ((int)uVar22 < *(int *)(this + 0x38));
  }
  SMABasCamPool::Free(*(SMABasCamPool **)this,pvVar10);
  bcu_ResourceMonitor::Mark(this_00,"CreateMapsAndReorder-End");
  return;
}



// ===== 0x1800a9890  pme_AmsSymbolicFactor::ComputeSubTrees =====

/* private: void __cdecl pme_AmsSymbolicFactor::ComputeSubTrees(void) __ptr64 */

void __thiscall pme_AmsSymbolicFactor::ComputeSubTrees(pme_AmsSymbolicFactor *this)

{
  int *piVar1;
  __uint64 _Size;
  uint uVar2;
  longlong lVar3;
  longlong lVar4;
  bcu_ResourceMonitor *this_00;
  srm_ResourceManager *this_01;
  SMABasCamPool *this_02;
  int *_Dst;
  void *_Dst_00;
  int *piVar5;
  int *_Dst_01;
  int *piVar6;
  int *piVar7;
  char *_Dst_02;
  ulonglong uVar8;
  int *piVar9;
  int iVar10;
  longlong lVar11;
  int *piVar12;
  longlong lVar13;
  uint uVar14;
  int *piVar15;
  int iVar16;
  ulonglong uVar17;
  char cVar18;
  longlong lVar19;
  uint uVar20;
  int *piVar21;
  uint uVar22;
  ulonglong uVar23;
  longlong lVar24;
  char *pcVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  int iVar33;
  uint local_res18;
  uint local_res20;
  
                    /* 0xa9890  1016  ?ComputeSubTrees@pme_AmsSymbolicFactor@@AEAAXXZ */
  this_00 = omi_Singleton<bcu_ResourceMonitor>::Instance();
  bcu_ResourceMonitor::Mark(this_00,"ComputeSubTrees-Start");
  lVar3 = *(longlong *)(this + 0x60);
  lVar19 = *(longlong *)(lVar3 + 0x48);
  uVar2 = *(uint *)(lVar3 + 0x2c);
  piVar9 = *(int **)(lVar3 + 0x18);
  lVar3 = *(longlong *)(lVar3 + 0x50);
  this_01 = thr_GlobalSingleton<srm_ResourceManager>::Instance();
  this_02 = srm_ResourceManager::GetPool(this_01,0x1f);
  uVar20 = uVar2 + 1;
  *(SMABasCamPool **)this = this_02;
  _Dst = SMABasCamPool::Alloc(this_02,(ulonglong)uVar20 << 2);
  memset(_Dst,0,(ulonglong)uVar20 << 2);
  _Size = (ulonglong)uVar2 * 4;
  uVar17 = (ulonglong)uVar2;
  _Dst_00 = SMABasCamPool::Alloc(*(SMABasCamPool **)this,_Size);
  memset(_Dst_00,0,_Size);
  piVar5 = SMABasCamPool::Alloc(*(SMABasCamPool **)this,_Size);
  _Dst_01 = SMABasCamPool::Alloc(*(SMABasCamPool **)this,_Size);
  memset(_Dst_01,0,_Size);
  piVar6 = SMABasCamPool::Alloc(*(SMABasCamPool **)this,_Size);
  piVar7 = SMABasCamPool::Alloc(*(SMABasCamPool **)this,(ulonglong)(uVar2 * 2) << 2);
  _Dst_02 = SMABasCamPool::Alloc(*(SMABasCamPool **)this,uVar17);
  memset(_Dst_02,0,(ulonglong)uVar2);
  uVar23 = (ulonglong)(int)uVar2;
  uVar8 = uVar23;
  piVar21 = piVar6;
  if (uVar2 != 0) {
    for (; piVar15 = piVar9, uVar8 != 0; uVar8 = uVar8 - 1) {
      *piVar21 = -1;
      piVar21 = piVar21 + 1;
    }
    do {
      if (-1 < *piVar15) {
        _Dst[*piVar15] = _Dst[*piVar15] + 1;
      }
      piVar15 = piVar15 + 1;
      uVar17 = uVar17 - 1;
    } while (uVar17 != 0);
  }
  uVar22 = 1;
  iVar16 = *_Dst;
  *_Dst = 0;
  piVar21 = _Dst;
  if (1 < uVar20) {
    do {
      piVar15 = piVar21 + 1;
      iVar10 = iVar16 + *piVar21;
      uVar22 = uVar22 + 1;
      iVar16 = *piVar15;
      *piVar15 = iVar10;
      piVar21 = piVar15;
    } while (uVar22 < uVar20);
  }
  iVar16 = 0;
  local_res18 = 0;
  local_res20 = 0;
  if (uVar2 != 0) {
    lVar11 = (longlong)piVar6 - (longlong)_Dst_01;
    lVar19 = lVar19 - (longlong)_Dst_01;
    pcVar25 = _Dst_02;
    piVar21 = _Dst_01;
    do {
      piVar15 = (int *)(((longlong)_Dst_00 - (longlong)_Dst_01) + (longlong)piVar21);
      iVar10 = *(int *)((longlong)piVar15 + ((longlong)piVar9 - (longlong)_Dst_00));
      if (iVar10 < 0) {
        iVar16 = iVar16 + 1;
        *(int *)(lVar11 + (longlong)piVar21) = iVar16;
        *pcVar25 = '\0';
      }
      else {
        piVar1 = (int *)((longlong)_Dst_00 + (longlong)iVar10 * 4);
        piVar5[_Dst[iVar10] + *piVar1] = local_res20;
        lVar24 = (longlong)*piVar15;
        iVar10 = *(int *)((longlong)piVar15 + ((longlong)_Dst - (longlong)_Dst_00));
        uVar22 = *(uint *)((longlong)piVar21 + lVar19);
        uVar20 = uVar22 + local_res18;
        iVar26 = 0;
        uVar14 = local_res18;
        if ((local_res18 < uVar20) && (iVar26 = 0, 7 < uVar22)) {
          iVar30 = 0;
          iVar31 = 0;
          iVar32 = 0;
          iVar33 = 0;
          iVar26 = 0;
          iVar27 = 0;
          iVar28 = 0;
          iVar29 = 0;
          piVar12 = (int *)((longlong)(int)local_res18 * 4 + lVar3);
          do {
            uVar14 = uVar14 + 8;
            iVar30 = iVar30 + *piVar12;
            iVar31 = iVar31 + piVar12[1];
            iVar32 = iVar32 + piVar12[2];
            iVar33 = iVar33 + piVar12[3];
            iVar26 = piVar12[4] + iVar26;
            iVar27 = piVar12[5] + iVar27;
            iVar28 = piVar12[6] + iVar28;
            iVar29 = piVar12[7] + iVar29;
            piVar12 = piVar12 + 8;
          } while (uVar14 < uVar20 - (uVar22 & 7));
          iVar26 = iVar26 + iVar30 + iVar28 + iVar32 + iVar27 + iVar31 + iVar29 + iVar33;
        }
        iVar27 = 0;
        iVar28 = 0;
        if (uVar14 < uVar20) {
          if (1 < uVar20 - uVar14) {
            piVar12 = (int *)((longlong)(int)uVar14 * 4 + lVar3);
            uVar22 = ((uVar20 - uVar14) - 2 >> 1) + 1;
            uVar8 = (ulonglong)uVar22;
            uVar14 = uVar14 + uVar22 * 2;
            do {
              iVar27 = iVar27 + *piVar12;
              iVar28 = iVar28 + piVar12[1];
              piVar12 = piVar12 + 2;
              uVar8 = uVar8 - 1;
            } while (uVar8 != 0);
          }
          if (uVar14 < uVar20) {
            iVar26 = iVar26 + *(int *)(lVar3 + (longlong)(int)uVar14 * 4);
          }
          iVar26 = iVar26 + iVar28 + iVar27;
        }
        lVar13 = 0;
        cVar18 = '\x01';
        if (0 < *piVar15) {
          do {
            if (_Dst_02[piVar5[iVar10 + lVar13]] == '\0') {
              cVar18 = '\0';
              break;
            }
            lVar13 = lVar13 + 1;
          } while (lVar13 < lVar24);
        }
        iVar27 = 0;
        iVar28 = 0;
        lVar13 = 0;
        *pcVar25 = cVar18;
        if (1 < lVar24) {
          do {
            iVar27 = iVar27 + _Dst_01[piVar5[iVar10 + lVar13]];
            lVar4 = lVar13 + 1;
            lVar13 = lVar13 + 2;
            iVar28 = iVar28 + _Dst_01[piVar5[iVar10 + lVar4]];
          } while (lVar13 < lVar24 + -1);
        }
        iVar29 = iVar26;
        if (lVar13 < lVar24) {
          iVar29 = _Dst_01[piVar5[iVar10 + lVar13]] + iVar26;
        }
        iVar29 = iVar29 + iVar28 + iVar27;
        if (cVar18 == '\0') {
          iVar27 = *(int *)(this + 0x14);
          iVar28 = *(int *)(this + 0x18);
        }
        else {
          iVar27 = *(int *)(this + 0x1c);
          iVar28 = *(int *)(this + 0x20);
        }
        if (iVar27 <= iVar29) {
          if (iVar28 < iVar29) {
            iVar27 = 0;
            piVar15 = piVar7 + lVar24;
            if (this[8] == (pme_AmsSymbolicFactor)0x0) {
              lVar13 = 0;
              if (0 < lVar24) {
                piVar12 = piVar15;
                do {
                  if (piVar6[piVar5[iVar10 + lVar13]] == -1) {
                    *(int *)(((longlong)piVar7 - (longlong)piVar15) + (longlong)piVar12) =
                         piVar5[iVar10 + lVar13];
                    iVar27 = iVar27 + 1;
                    *piVar12 = _Dst_01[piVar5[iVar10 + lVar13]];
                    piVar12 = piVar12 + 1;
                  }
                  lVar13 = lVar13 + 1;
                } while (lVar13 < lVar24);
              }
            }
            else if (0 < lVar24) {
              piVar12 = piVar15;
              do {
                lVar13 = lVar24 + -1;
                lVar24 = lVar24 + -1;
                if (piVar6[piVar5[iVar10 + lVar13]] == -1) {
                  *(int *)(((longlong)piVar7 - (longlong)piVar15) + (longlong)piVar12) =
                       piVar5[iVar10 + lVar13];
                  iVar27 = iVar27 + 1;
                  *piVar12 = _Dst_01[piVar5[iVar10 + lVar24]];
                  piVar12 = piVar12 + 1;
                }
              } while (0 < lVar24);
            }
            lVar13 = (longlong)iVar27;
            sortInt2(piVar15,piVar15 + lVar13,piVar7,piVar7 + lVar13);
            iVar10 = 0;
            lVar24 = 0;
            if (0 < lVar13) {
              do {
                iVar26 = iVar26 + piVar15[lVar24];
                if (iVar28 < iVar26) {
                  if (-1 < iVar10) {
                    for (; lVar24 < lVar13; lVar24 = lVar24 + 1) {
                      iVar16 = iVar16 + 1;
                      piVar6[piVar7[lVar24]] = iVar16;
                      _Dst_02[piVar7[lVar24]] = '\0';
                      _Dst_01[piVar7[lVar24]] = 0;
                    }
                  }
                  break;
                }
                iVar10 = iVar10 + 1;
                lVar24 = lVar24 + 1;
              } while (lVar24 < lVar13);
            }
            iVar16 = iVar16 + 1;
            iVar29 = 0;
            *(int *)(lVar11 + (longlong)piVar21) = iVar16;
            *pcVar25 = '\0';
          }
          else {
            iVar16 = iVar16 + 1;
            iVar29 = 0;
            *(int *)(lVar11 + (longlong)piVar21) = iVar16;
            *pcVar25 = '\0';
          }
        }
        *piVar21 = iVar29;
        *piVar1 = *piVar1 + 1;
        uVar23 = (ulonglong)uVar2;
      }
      local_res18 = local_res18 + *(int *)((longlong)piVar21 + lVar19);
      local_res20 = local_res20 + 1;
      pcVar25 = pcVar25 + 1;
      piVar21 = piVar21 + 1;
    } while (local_res20 < (uint)uVar23);
  }
  SMABasCamPool::Free(*(SMABasCamPool **)this,piVar7);
  SMABasCamPool::Free(*(SMABasCamPool **)this,_Dst_00);
  SMABasCamPool::Free(*(SMABasCamPool **)this,_Dst_01);
  SMABasCamPool::Free(*(SMABasCamPool **)this,_Dst_02);
  *(int *)(this + 0x38) = iVar16;
  uVar8 = (ulonglong)*(uint *)(*(longlong *)(this + 0x60) + 0x2c);
  if (*(uint *)(*(longlong *)(this + 0x60) + 0x2c) != 0) {
    iVar16 = 1;
    piVar9 = piVar6;
    do {
      if (0 < *piVar9) {
        *piVar9 = iVar16;
        iVar16 = iVar16 + 1;
      }
      piVar9 = piVar9 + 1;
      uVar8 = uVar8 - 1;
    } while (uVar8 != 0);
  }
  CreateMapsAndReorder(this,piVar6,_Dst,piVar5);
  bcu_ResourceMonitor::Mark(this_00,"ComputeSubTrees-End");
  return;
}



// ===== 0x1800a9f00  pme_AmsSymbolicFactor::ComputeSubTreesNew =====

/* private: void __cdecl pme_AmsSymbolicFactor::ComputeSubTreesNew(void) __ptr64 */

void __thiscall pme_AmsSymbolicFactor::ComputeSubTreesNew(pme_AmsSymbolicFactor *this)

{
  __uint64 _Size;
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  bcu_ResourceMonitor *this_00;
  srm_ResourceManager *this_01;
  SMABasCamPool *this_02;
  int *piVar5;
  int *piVar6;
  void *_Dst;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  __uint64 _Size_00;
  uint uVar10;
  int *piVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  
                    /* 0xa9f00  1017  ?ComputeSubTreesNew@pme_AmsSymbolicFactor@@AEAAXXZ */
  this_00 = omi_Singleton<bcu_ResourceMonitor>::Instance();
  bcu_ResourceMonitor::Mark(this_00,"ComputeSubTrees-Start");
  uVar1 = *(uint *)(*(longlong *)(this + 0x60) + 0x2c);
  piVar7 = *(int **)(*(longlong *)(this + 0x60) + 0x18);
  this_01 = thr_GlobalSingleton<srm_ResourceManager>::Instance();
  this_02 = srm_ResourceManager::GetPool(this_01,0x1f);
  _Size = (ulonglong)uVar1 * 4;
  *(SMABasCamPool **)this = this_02;
  uVar13 = (ulonglong)uVar1;
  piVar5 = SMABasCamPool::Alloc(this_02,_Size);
  piVar6 = SMABasCamPool::Alloc(*(SMABasCamPool **)this,(ulonglong)(uVar1 + 1) << 2);
  _Size_00 = (ulonglong)uVar1 * 0x38;
  uVar10 = 0;
  *piVar6 = 0;
  _Dst = SMABasCamPool::Alloc(*(SMABasCamPool **)this,_Size_00);
  memset(_Dst,0,_Size_00);
  if (uVar1 != 0) {
    piVar8 = (int *)((longlong)_Dst + 0x18);
    piVar11 = piVar7;
    uVar12 = 0;
    do {
      iVar2 = *piVar11;
      iVar3 = *piVar8;
      *(int **)(piVar8 + 6) = piVar5 + uVar12;
      if (0 < iVar2) {
        piVar9 = (int *)((longlong)iVar2 * 0x38 + 0x18 + (longlong)_Dst);
        *piVar9 = *piVar9 + 1;
      }
      piVar11 = piVar11 + 1;
      piVar8 = piVar8 + 0xe;
      uVar13 = uVar13 - 1;
      uVar12 = (ulonglong)(uint)((int)uVar12 + iVar3);
    } while (uVar13 != 0);
  }
  uVar4 = 0;
  if (uVar1 != 0) {
    do {
      iVar2 = *piVar7;
      if (0 < iVar2) {
        *(uint *)(*(longlong *)((longlong)_Dst + (longlong)iVar2 * 0x38 + 0x30) +
                 (ulonglong)*(uint *)((longlong)_Dst + (longlong)iVar2 * 0x38 + 0x2c) * 4) = uVar4;
        piVar8 = (int *)((longlong)_Dst + (longlong)iVar2 * 0x38 + 0x2c);
        *piVar8 = *piVar8 + 1;
      }
      uVar4 = uVar4 + 1;
      piVar7 = piVar7 + 1;
    } while (uVar4 < uVar1);
  }
  piVar7 = SMABasCamPool::Alloc(*(SMABasCamPool **)this,_Size);
  memset(piVar7,0,_Size);
  if (uVar1 != 0) {
    piVar8 = piVar6;
    piVar9 = (int *)((longlong)_Dst + 0x18);
    piVar11 = piVar6;
    do {
      piVar11 = piVar11 + 1;
      uVar10 = uVar10 + 1;
      *(uint *)(((longlong)piVar7 - (longlong)piVar6) + (longlong)piVar8) = uVar10;
      iVar2 = *piVar8;
      piVar8 = piVar8 + 1;
      *piVar11 = iVar2 + *piVar9;
      piVar9 = piVar9 + 0xe;
    } while (uVar10 < uVar1);
  }
  *(uint *)(this + 0x38) = uVar10;
  SMABasCamPool::Free(*(SMABasCamPool **)this,_Dst);
  CreateMapsAndReorder(this,piVar7,piVar6,piVar5);
  bcu_ResourceMonitor::Mark(this_00,"ComputeSubTrees-End");
  return;
}



// ===== 0x1800aa7e0  pme_AmsSymbolicFactor::ReorderSubTreeRoots =====

/* private: void __cdecl pme_AmsSymbolicFactor::ReorderSubTreeRoots(int * __ptr64) __ptr64 */

void __thiscall pme_AmsSymbolicFactor::ReorderSubTreeRoots(pme_AmsSymbolicFactor *this,int *param_1)

{
  int iVar1;
  ulonglong uVar2;
  
                    /* 0xaa7e0  2245  ?ReorderSubTreeRoots@pme_AmsSymbolicFactor@@AEAAXPEAH@Z */
  uVar2 = (ulonglong)*(uint *)(*(longlong *)(this + 0x60) + 0x2c);
  iVar1 = 1;
  if (*(uint *)(*(longlong *)(this + 0x60) + 0x2c) != 0) {
    do {
      if (0 < *param_1) {
        *param_1 = iVar1;
        iVar1 = iVar1 + 1;
      }
      param_1 = param_1 + 1;
      uVar2 = uVar2 - 1;
    } while (uVar2 != 0);
  }
  return;
}



// ===== 0x1800a97b0  pme_AmsSymbolicFactor::AggregateLeaves =====

/* private: void __cdecl pme_AmsSymbolicFactor::AggregateLeaves(unsigned int,int const *
   __ptr64,struct pme_superNodeInfo * __ptr64,unsigned int const * __ptr64,int * __ptr64) __ptr64 */

void __thiscall
pme_AmsSymbolicFactor::AggregateLeaves
          (pme_AmsSymbolicFactor *this,uint param_1,int *param_2,pme_superNodeInfo *param_3,
          uint *param_4,int *param_5)

{
  uint uVar1;
  ulonglong uVar2;
  uint *puVar3;
  pme_superNodeInfo pVar4;
  pme_superNodeInfo *ppVar5;
  longlong lVar6;
  longlong lVar7;
  
                    /* 0xa97b0  782
                       ?AggregateLeaves@pme_AmsSymbolicFactor@@AEAAXIPEBHPEAUpme_superNodeInfo@@PEBIPEAH@Z
                        */
  if (param_1 != 0) {
    ppVar5 = param_3 + 4;
    lVar7 = (longlong)param_4 - (longlong)param_2;
    uVar2 = (ulonglong)param_1;
    lVar6 = (longlong)param_5 - (longlong)param_2;
    do {
      uVar1 = 0;
      puVar3 = *(uint **)(ppVar5 + 0x2c);
      pVar4 = (pme_superNodeInfo)((byte)((uint)*param_2 >> 0x1f) ^ 1);
      if (*(uint *)(ppVar5 + 0x14) != 0) {
        do {
          if (param_3[(ulonglong)*puVar3 * 0x38] == (pme_superNodeInfo)0x0) {
            pVar4 = (pme_superNodeInfo)0x0;
            break;
          }
          uVar1 = uVar1 + 1;
          puVar3 = puVar3 + 1;
        } while (uVar1 < *(uint *)(ppVar5 + 0x14));
      }
      ppVar5[-4] = pVar4;
      if (pVar4 != (pme_superNodeInfo)0x0) {
        uVar1 = *(int *)(lVar7 + (longlong)param_2) + *(uint *)ppVar5;
        *(uint *)ppVar5 = uVar1;
        if (-1 < *param_2) {
          *(uint *)(param_3 + (longlong)*param_2 * 0x38 + 4) =
               *(int *)(param_3 + (longlong)*param_2 * 0x38 + 4) + uVar1;
          uVar1 = *(uint *)ppVar5;
        }
        if (*(uint *)(this + 0x10) < uVar1) {
          ppVar5[-4] = (pme_superNodeInfo)0x0;
        }
        else {
          *(undefined4 *)(lVar6 + (longlong)param_2) = 1;
        }
      }
      param_2 = param_2 + 1;
      ppVar5 = ppVar5 + 0x38;
      uVar2 = uVar2 - 1;
    } while (uVar2 != 0);
  }
  return;
}



// ===== 0x180032100  pme_AmsSymbolicFactor::ChildrenMap =====

/* public: int const * __ptr64 __cdecl pme_AmsSymbolicFactor::ChildrenMap(void)const __ptr64 */

int * __thiscall pme_AmsSymbolicFactor::ChildrenMap(pme_AmsSymbolicFactor *this)

{
                    /* 0x32100  927  ?ChildrenMap@pme_AmsSymbolicFactor@@QEBAPEBHXZ
                       0x32100  1580
                       ?GetNegativePivots@pme_DmpThreadExceptions@@QEBAPEAUpme_ExceptionStruct@@XZ
                       0x32100  1757  ?LocalNativeItems@pme_DmpEquationPartitioner@@UEBAPEBIXZ
                       0x32100  2686  ?StdX@SMAEqsPmeSmpBlockData@@QEBAPEAVpme_DmpBlockManager@@XZ
                       0x32100  2746
                       ?Tasks@SMAEqsPmeWideTaskManager@@QEBAPEAPEAVSMAEqsPmeBaseTask@@XZ */
  return *(int **)(this + 0x28);
}



// ===== 0x180062530  pme_AmsSymbolicFactor::ChildrenArray =====

/* public: int const * __ptr64 __cdecl pme_AmsSymbolicFactor::ChildrenArray(void)const __ptr64 */

int * __thiscall pme_AmsSymbolicFactor::ChildrenArray(pme_AmsSymbolicFactor *this)

{
                    /* 0x62530  926  ?ChildrenArray@pme_AmsSymbolicFactor@@QEBAPEBHXZ
                       0x62530  1558
                       ?GetEigenModes@pme_EigenPairData@@QEBAPEAVSMAEqsPmeBlockedDenseMatrix@@XZ
                       0x62530  1590
                       ?GetNumericalSingularities@pme_DmpThreadExceptions@@QEBAPEAUpme_ExceptionStruct@@XZ
                       0x62530  1759  ?LocalWraiths@pme_DmpEquationPartitioner@@UEBAPEBIXZ
                       0x62530  2684  ?StdQX@SMAEqsPmeSmpBlockData@@QEBAPEAVpme_DmpBlockManager@@XZ
                        */
  return *(int **)(this + 0x30);
}



// ===== 0x1800d7450  pme_AmsSymbolicFactor::NumSNInSubTree =====

/* public: int __cdecl pme_AmsSymbolicFactor::NumSNInSubTree(int)const __ptr64 */

int __thiscall pme_AmsSymbolicFactor::NumSNInSubTree(pme_AmsSymbolicFactor *this,int param_1)

{
                    /* 0xd7450  1917  ?NumSNInSubTree@pme_AmsSymbolicFactor@@QEBAHH@Z */
  return *(int *)(*(longlong *)(this + 0x40) + 4 + (longlong)param_1 * 4) -
         *(int *)(*(longlong *)(this + 0x40) + (longlong)param_1 * 4);
}

