// ===== 0x180140740  pme_SuperNodeSparseData::pme_SuperNodeSparseData =====

/* public: __cdecl pme_SuperNodeSparseData::pme_SuperNodeSparseData(int,bool,int,int,class
   pme_BlockedData & __ptr64) __ptr64 */

pme_SuperNodeSparseData * __thiscall
pme_SuperNodeSparseData::pme_SuperNodeSparseData
          (pme_SuperNodeSparseData *this,int param_1,bool param_2,int param_3,int param_4,
          pme_BlockedData *param_5)

{
  int iVar1;
  int iVar2;
  rdmC_MemoryManager *this_00;
  rdmC_Memory *prVar3;
  char *pcVar4;
  void *pvVar5;
  ulonglong uVar6;
  int iVar7;
  int iVar8;
  __uint64 _Var9;
  ulonglong uVar10;
  ulonglong uVar11;
  uint uVar12;
  int iVar13;
  
                    /* 0x140740  283  ??0pme_SuperNodeSparseData@@QEAA@H_NHHAEAVpme_BlockedData@@@Z
                        */
  uVar6 = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  *(int *)this = param_1;
  this[4] = (pme_SuperNodeSparseData)param_2;
  *(undefined4 *)(this + 8) = 0x20000;
  *(undefined4 *)(this + 0xc) = 0x1ffff;
  *(undefined8 *)(this + 0x10) = 0x11;
  *(int *)(this + 0x18) = param_3;
  *(int *)(this + 0x1c) = param_4;
  this_00 = thr_GlobalSingleton<rdmC_MemoryManager>::Instance();
  prVar3 = rdmC_MemoryManager::GetPtrToMemoryObj(this_00);
  *(rdmC_Memory **)(this + 0x50) = prVar3;
  _Var9 = (longlong)(*(int *)this + 1) << 2;
  pcVar4 = admC_GetTemporary(_Var9,0x22);
  *(char **)(this + 0x20) = pcVar4;
  pme_BlockedData::GetData(param_5,pcVar4,_Var9);
  iVar7 = *(int *)this;
  pcVar4 = admC_GetTemporary((longlong)iVar7 << 3,0x22);
  *(char **)(this + 0x30) = pcVar4;
  pme_BlockedData::GetData(param_5,pcVar4,(longlong)iVar7 << 3);
  iVar7 = *(int *)(*(longlong *)(this + 0x20) + (longlong)*(int *)this * 4);
  if (iVar7 != 0) {
    iVar2 = (*(int *)(this + 8) + -1 + iVar7) / *(int *)(this + 8);
    *(int *)(this + 0x14) = iVar2;
    pvVar5 = admC_GetTemporary((longlong)iVar2 << 3,0x22);
    *(void **)(this + 0x28) = pvVar5;
    iVar2 = *(int *)(this + 0x14);
    uVar10 = uVar6;
    uVar11 = uVar6;
    if (0 < iVar2) {
      do {
        pvVar5 = admC_GetTemporary((longlong)*(int *)(this + 8) << 2,0x22);
        uVar12 = (int)uVar11 + 1;
        *(void **)(uVar10 + *(longlong *)(this + 0x28)) = pvVar5;
        iVar2 = *(int *)(this + 0x14);
        uVar10 = uVar10 + 8;
        uVar11 = (ulonglong)uVar12;
      } while ((int)uVar12 < iVar2);
    }
    pvVar5 = admC_GetTemporary((longlong)iVar2 << 3,0x22);
    *(void **)(this + 0x38) = pvVar5;
    iVar2 = *(int *)(this + 0x14);
    uVar10 = uVar6;
    uVar11 = uVar6;
    if (0 < iVar2) {
      do {
        pvVar5 = admC_GetTemporary((longlong)*(int *)(this + 8) << 3,0x22);
        uVar12 = (int)uVar11 + 1;
        *(void **)(uVar10 + *(longlong *)(this + 0x38)) = pvVar5;
        iVar2 = *(int *)(this + 0x14);
        uVar10 = uVar10 + 8;
        uVar11 = (ulonglong)uVar12;
      } while ((int)uVar12 < iVar2);
    }
    if (this[4] != (pme_SuperNodeSparseData)0x0) {
      pvVar5 = admC_GetTemporary((longlong)iVar2 << 3,0x22);
      *(void **)(this + 0x40) = pvVar5;
      iVar2 = *(int *)(this + 0x14);
      uVar10 = uVar6;
      uVar11 = uVar6;
      if (0 < iVar2) {
        do {
          pvVar5 = admC_GetTemporary((longlong)*(int *)(this + 8) << 3,0x22);
          uVar12 = (int)uVar11 + 1;
          *(void **)(uVar10 + *(longlong *)(this + 0x40)) = pvVar5;
          iVar2 = *(int *)(this + 0x14);
          uVar10 = uVar10 + 8;
          uVar11 = (ulonglong)uVar12;
        } while ((int)uVar12 < iVar2);
      }
    }
    iVar8 = *(int *)(this + 8);
    if (0 < iVar2) {
      uVar10 = uVar6;
      uVar11 = uVar6;
      iVar13 = iVar7;
      iVar1 = iVar8;
      if (iVar7 <= iVar8) {
        iVar1 = iVar7;
      }
      do {
        pme_BlockedData::GetData
                  (param_5,*(char **)(*(longlong *)(this + 0x28) + uVar10),(longlong)iVar1 << 2);
        iVar8 = *(int *)(this + 8);
        iVar2 = *(int *)(this + 0x14);
        iVar13 = iVar13 - iVar1;
        uVar12 = (int)uVar11 + 1;
        iVar1 = iVar8;
        if (iVar13 <= iVar8) {
          iVar1 = iVar13;
        }
        uVar10 = uVar10 + 8;
        uVar11 = (ulonglong)uVar12;
      } while ((int)uVar12 < iVar2);
    }
    if (0 < iVar2) {
      uVar10 = uVar6;
      uVar11 = uVar6;
      iVar13 = iVar7;
      iVar1 = iVar8;
      if (iVar7 <= iVar8) {
        iVar1 = iVar7;
      }
      do {
        pme_BlockedData::GetData
                  (param_5,*(char **)(*(longlong *)(this + 0x38) + uVar10),(longlong)iVar1 << 3);
        iVar8 = *(int *)(this + 8);
        iVar2 = *(int *)(this + 0x14);
        iVar13 = iVar13 - iVar1;
        uVar12 = (int)uVar11 + 1;
        iVar1 = iVar8;
        if (iVar13 <= iVar8) {
          iVar1 = iVar13;
        }
        uVar10 = uVar10 + 8;
        uVar11 = (ulonglong)uVar12;
      } while ((int)uVar12 < iVar2);
    }
    if ((this[4] != (pme_SuperNodeSparseData)0x0) && (0 < iVar2)) {
      uVar10 = uVar6;
      if (iVar7 <= iVar8) {
        iVar8 = iVar7;
      }
      do {
        pme_BlockedData::GetData
                  (param_5,*(char **)(*(longlong *)(this + 0x40) + uVar10),(longlong)iVar8 << 3);
        iVar7 = iVar7 - iVar8;
        uVar12 = (int)uVar6 + 1;
        uVar6 = (ulonglong)uVar12;
        iVar8 = *(int *)(this + 8);
        if (iVar7 <= *(int *)(this + 8)) {
          iVar8 = iVar7;
        }
        uVar10 = uVar10 + 8;
      } while ((int)uVar12 < *(int *)(this + 0x14));
    }
  }
  _Var9 = (longlong)(*(int *)(this + 0x18) * *(int *)(this + 0x1c) * 2) << 2;
  pcVar4 = admC_GetTemporary(_Var9,0x22);
  *(char **)(this + 0x48) = pcVar4;
  pme_BlockedData::GetData(param_5,pcVar4,_Var9);
  return this;
}



// ===== 0x180140bb0  pme_SuperNodeSparseData::AllocateBlocks =====

/* private: void __cdecl pme_SuperNodeSparseData::AllocateBlocks(void) __ptr64 */

void __thiscall pme_SuperNodeSparseData::AllocateBlocks(pme_SuperNodeSparseData *this)

{
  int iVar1;
  void *pvVar2;
  uint uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  
                    /* 0x140bb0  791  ?AllocateBlocks@pme_SuperNodeSparseData@@AEAAXXZ */
  pvVar2 = admC_GetTemporary((longlong)*(int *)(this + 0x14) << 3,0x22);
  uVar6 = 0;
  *(void **)(this + 0x28) = pvVar2;
  iVar1 = *(int *)(this + 0x14);
  uVar4 = uVar6;
  uVar5 = uVar6;
  if (0 < iVar1) {
    do {
      pvVar2 = admC_GetTemporary((longlong)*(int *)(this + 8) << 2,0x22);
      uVar3 = (int)uVar4 + 1;
      *(void **)(uVar5 + *(longlong *)(this + 0x28)) = pvVar2;
      iVar1 = *(int *)(this + 0x14);
      uVar4 = (ulonglong)uVar3;
      uVar5 = uVar5 + 8;
    } while ((int)uVar3 < iVar1);
  }
  pvVar2 = admC_GetTemporary((longlong)iVar1 << 3,0x22);
  *(void **)(this + 0x38) = pvVar2;
  iVar1 = *(int *)(this + 0x14);
  uVar4 = uVar6;
  uVar5 = uVar6;
  if (0 < iVar1) {
    do {
      pvVar2 = admC_GetTemporary((longlong)*(int *)(this + 8) << 3,0x22);
      uVar3 = (int)uVar4 + 1;
      *(void **)(uVar5 + *(longlong *)(this + 0x38)) = pvVar2;
      iVar1 = *(int *)(this + 0x14);
      uVar4 = (ulonglong)uVar3;
      uVar5 = uVar5 + 8;
    } while ((int)uVar3 < iVar1);
  }
  if (this[4] != (pme_SuperNodeSparseData)0x0) {
    pvVar2 = admC_GetTemporary((longlong)iVar1 << 3,0x22);
    *(void **)(this + 0x40) = pvVar2;
    uVar4 = uVar6;
    if (0 < *(int *)(this + 0x14)) {
      do {
        pvVar2 = admC_GetTemporary((longlong)*(int *)(this + 8) << 3,0x22);
        uVar3 = (int)uVar4 + 1;
        *(void **)(uVar6 + *(longlong *)(this + 0x40)) = pvVar2;
        uVar6 = uVar6 + 8;
        uVar4 = (ulonglong)uVar3;
      } while ((int)uVar3 < *(int *)(this + 0x14));
    }
  }
  return;
}



// ===== 0x180142740  pme_SuperNodeSparseData::Blk =====

/* private: int __cdecl pme_SuperNodeSparseData::Blk(int)const __ptr64 */

int __thiscall pme_SuperNodeSparseData::Blk(pme_SuperNodeSparseData *this,int param_1)

{
                    /* 0x142740  887  ?Blk@pme_SuperNodeSparseData@@AEBAHH@Z */
  return param_1 >> ((byte)*(undefined4 *)(this + 0x10) & 0x1f);
}



// ===== 0x180142750  pme_SuperNodeSparseData::Off =====

/* private: int __cdecl pme_SuperNodeSparseData::Off(int)const __ptr64 */

int __thiscall pme_SuperNodeSparseData::Off(pme_SuperNodeSparseData *this,int param_1)

{
                    /* 0x142750  1990  ?Off@pme_SuperNodeSparseData@@AEBAHH@Z */
  return *(uint *)(this + 0xc) & param_1;
}

