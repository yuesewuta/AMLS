// ===== 0x1800e6dc0  pme_FixedSizeBlocks::pme_FixedSizeBlocks =====

/* public: __cdecl pme_FixedSizeBlocks::pme_FixedSizeBlocks(int,int,unsigned __int64,class
   pme_BlockMap2 * __ptr64,class pme_BlockMap2 * __ptr64,class SMABasCamPool * __ptr64,class
   thr_Mutex * __ptr64) __ptr64 */

pme_FixedSizeBlocks * __thiscall
pme_FixedSizeBlocks::pme_FixedSizeBlocks
          (pme_FixedSizeBlocks *this,int param_1,int param_2,__uint64 param_3,pme_BlockMap2 *param_4
          ,pme_BlockMap2 *param_5,SMABasCamPool *param_6,thr_Mutex *param_7)

{
  longlong lVar1;
  undefined4 uVar2;
  SMABasCamSimpleTBAllocator *this_00;
  undefined8 *puVar3;
  void *pvVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  longlong lVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  uint uVar10;
  
                    /* 0xe6dc0  247
                       ??0pme_FixedSizeBlocks@@QEAA@HH_KPEAVpme_BlockMap2@@1PEAVSMABasCamPool@@PEAVthr_Mutex@@@Z
                        */
  *(int *)this = param_1;
  *(int *)(this + 4) = param_2;
  puVar9 = (undefined8 *)0x0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(pme_BlockMap2 **)(this + 0x28) = param_4;
  *(pme_BlockMap2 **)(this + 0x30) = param_5;
  *(SMABasCamPool **)(this + 0x38) = param_6;
  *(thr_Mutex **)(this + 0x40) = param_7;
  uVar2 = (undefined4)(param_3 / (ulonglong)(longlong)param_2);
  *(undefined4 *)(this + 0x54) = uVar2;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x50) = uVar2;
  this_00 = mem_OperatorNewThrow(0x48);
  puVar3 = puVar9;
  if (this_00 != (SMABasCamSimpleTBAllocator *)0x0) {
    puVar3 = (undefined8 *)
             SMABasCamSimpleTBAllocator::SMABasCamSimpleTBAllocator
                       (this_00,*(SMABasCamPool **)(this + 0x38),true,0x28,1000);
  }
  *(undefined8 **)(this + 0x58) = puVar3;
  pvVar4 = SMABasCamPool::Alloc
                     (*(SMABasCamPool **)(this + 0x38),(longlong)*(int *)(this + 0x54) << 3);
  *(void **)(this + 8) = pvVar4;
  puVar5 = (undefined8 *)
           (**(code **)(**(longlong **)(this + 0x58) + 0x10))(*(longlong **)(this + 0x58),0);
  puVar3 = puVar9;
  if (puVar5 != (undefined8 *)0x0) {
    *puVar5 = 0;
    *(undefined4 *)(puVar5 + 1) = 0;
    *(undefined8 *)((longlong)puVar5 + 0xc) = 0xffffffffffffffff;
    puVar5[3] = 0;
    puVar5[4] = 0;
    puVar3 = puVar5;
  }
  *(undefined8 **)(this + 0x18) = puVar3;
  puVar5 = (undefined8 *)
           (**(code **)(**(longlong **)(this + 0x58) + 0x10))(*(longlong **)(this + 0x58),0);
  puVar3 = puVar9;
  if (puVar5 != (undefined8 *)0x0) {
    *puVar5 = 0;
    *(undefined4 *)(puVar5 + 1) = 0;
    *(undefined8 *)((longlong)puVar5 + 0xc) = 0xffffffffffffffff;
    puVar5[3] = 0;
    puVar5[4] = 0;
    puVar3 = puVar5;
  }
  *(undefined8 **)(this + 0x20) = puVar3;
  *(undefined8 **)(*(longlong *)(this + 0x18) + 0x18) = puVar3;
  *(undefined8 *)(*(longlong *)(this + 0x20) + 0x20) = *(undefined8 *)(this + 0x18);
  puVar5 = (undefined8 *)
           (**(code **)(**(longlong **)(this + 0x58) + 0x10))(*(longlong **)(this + 0x58),0);
  puVar3 = puVar9;
  if (puVar5 != (undefined8 *)0x0) {
    *puVar5 = 0;
    *(undefined4 *)(puVar5 + 1) = 0;
    *(undefined8 *)((longlong)puVar5 + 0xc) = 0xffffffffffffffff;
    puVar5[3] = 0;
    puVar5[4] = 0;
    puVar3 = puVar5;
  }
  *(undefined8 **)(this + 0x10) = puVar3;
  puVar3 = puVar9;
  puVar5 = puVar9;
  if (0 < *(int *)(this + 0x54)) {
    do {
      puVar6 = (undefined8 *)
               (**(code **)(**(longlong **)(this + 0x58) + 0x10))(*(longlong **)(this + 0x58),0);
      puVar8 = puVar9;
      if (puVar6 != (undefined8 *)0x0) {
        *puVar6 = 0;
        *(undefined4 *)(puVar6 + 1) = 0;
        *(int *)((longlong)puVar6 + 0xc) = (int)puVar5;
        *(undefined4 *)(puVar6 + 2) = 0xffffffff;
        puVar6[3] = 0;
        puVar6[4] = 0;
        puVar8 = puVar6;
      }
      *(undefined8 **)((longlong)puVar3 + *(longlong *)(this + 8)) = puVar8;
      lVar1 = *(longlong *)((longlong)puVar3 + *(longlong *)(this + 8));
      lVar7 = *(longlong *)(this + 0x10);
      if (*(longlong *)(lVar7 + 0x18) != 0) {
        *(longlong *)(*(longlong *)(lVar7 + 0x18) + 0x20) = lVar1;
        lVar7 = *(longlong *)(this + 0x10);
      }
      *(undefined8 *)(lVar1 + 0x18) = *(undefined8 *)(lVar7 + 0x18);
      *(undefined8 *)(lVar1 + 0x20) = *(undefined8 *)(this + 0x10);
      *(longlong *)(*(longlong *)(this + 0x10) + 0x18) = lVar1;
      *(int *)(this + 0x48) = *(int *)(this + 0x48) + 1;
      *(int *)(this + 0x50) = *(int *)(this + 0x50) + -1;
      uVar10 = (int)puVar5 + 1;
      puVar3 = puVar3 + 1;
      puVar5 = (undefined8 *)(ulonglong)uVar10;
    } while ((int)uVar10 < *(int *)(this + 0x54));
  }
  return this;
}



// ===== 0x1800e7180  pme_FixedSizeBlocks::Allocate =====

/* public: int const __cdecl pme_FixedSizeBlocks::Allocate(int) __ptr64 */

int __thiscall pme_FixedSizeBlocks::Allocate(pme_FixedSizeBlocks *this,int param_1)

{
  void *_Dst;
  undefined8 *puVar1;
  longlong lVar2;
  undefined8 *puVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  int iVar6;
  undefined8 *puVar7;
  
                    /* 0xe7180  787  ?Allocate@pme_FixedSizeBlocks@@QEAA?BHH@Z */
  puVar7 = (undefined8 *)0x0;
  puVar3 = *(undefined8 **)(*(longlong *)(this + 0x10) + 0x18);
  puVar1 = puVar7;
  if (puVar3 != (undefined8 *)0x0) {
    *(undefined8 *)(*(longlong *)(this + 0x10) + 0x18) = puVar3[3];
    if (puVar3[3] != 0) {
      *(undefined8 *)(puVar3[3] + 0x20) = *(undefined8 *)(this + 0x10);
    }
    puVar3[3] = 0;
    puVar3[4] = 0;
    *(int *)(this + 0x48) = *(int *)(this + 0x48) + -1;
    *(int *)(this + 0x50) = *(int *)(this + 0x50) + 1;
    puVar1 = puVar3;
  }
  if (puVar1 == (undefined8 *)0x0) {
    puVar3 = *(undefined8 **)(*(longlong *)(this + 0x20) + 0x20);
    puVar1 = puVar7;
    if (puVar3 != *(undefined8 **)(this + 0x18)) {
      *(undefined8 *)(*(longlong *)(this + 0x20) + 0x20) = puVar3[4];
      *(longlong *)(*(longlong *)(*(longlong *)(this + 0x20) + 0x20) + 0x18) =
           *(longlong *)(this + 0x20);
      puVar3[3] = 0;
      puVar3[4] = 0;
      pme_BlockMap2::Delete(*(pme_BlockMap2 **)(this + 0x28),*(uint *)(puVar3 + 2));
      pme_BlockMap2::Delete(*(pme_BlockMap2 **)(this + 0x30),*(uint *)(puVar3 + 2));
      *(int *)(this + 0x4c) = *(int *)(this + 0x4c) + -1;
      *(int *)(this + 0x50) = *(int *)(this + 0x50) + 1;
      puVar1 = puVar3;
    }
    if (puVar1 != (undefined8 *)0x0) {
      *(int *)(puVar1 + 2) = param_1;
      return *(int *)((longlong)puVar1 + 0xc);
    }
    iVar6 = *(int *)(this + 0x54) + 10;
    _Dst = SMABasCamPool::Alloc
                     (*(SMABasCamPool **)(this + 0x38),(longlong)*(int *)(this + 0x54) * 8 + 0x50);
    memcpy(_Dst,*(void **)(this + 8),(longlong)*(int *)(this + 0x54) << 3);
    *(int *)(this + 0x50) = *(int *)(this + 0x50) + 10;
    uVar4 = (ulonglong)*(int *)(this + 0x54);
    uVar5 = uVar4;
    for (; (longlong)uVar4 < (longlong)iVar6; uVar4 = uVar4 + 1) {
      puVar1 = (undefined8 *)
               (**(code **)(**(longlong **)(this + 0x58) + 0x10))(*(longlong **)(this + 0x58),0);
      puVar3 = puVar7;
      if (puVar1 != (undefined8 *)0x0) {
        *puVar1 = 0;
        *(undefined4 *)(puVar1 + 1) = 0;
        *(int *)((longlong)puVar1 + 0xc) = (int)uVar5;
        *(undefined4 *)(puVar1 + 2) = 0xffffffff;
        puVar1[3] = 0;
        puVar1[4] = 0;
        puVar3 = puVar1;
      }
      *(undefined8 **)((longlong)_Dst + uVar4 * 8) = puVar3;
      lVar2 = *(longlong *)(this + 0x10);
      if (*(longlong *)(lVar2 + 0x18) != 0) {
        *(undefined8 **)(*(longlong *)(lVar2 + 0x18) + 0x20) = puVar3;
        lVar2 = *(longlong *)(this + 0x10);
      }
      puVar3[3] = *(undefined8 *)(lVar2 + 0x18);
      puVar3[4] = *(undefined8 *)(this + 0x10);
      *(undefined8 **)(*(longlong *)(this + 0x10) + 0x18) = puVar3;
      *(int *)(this + 0x48) = *(int *)(this + 0x48) + 1;
      *(int *)(this + 0x50) = *(int *)(this + 0x50) + -1;
      uVar5 = (ulonglong)((int)uVar5 + 1);
    }
    SMABasCamPool::Free(*(SMABasCamPool **)(this + 0x38),*(void **)(this + 8));
    *(void **)(this + 8) = _Dst;
    *(int *)(this + 0x54) = iVar6;
    puVar3 = *(undefined8 **)(*(longlong *)(this + 0x10) + 0x18);
    puVar1 = puVar7;
    if (puVar3 != (undefined8 *)0x0) {
      *(undefined8 *)(*(longlong *)(this + 0x10) + 0x18) = puVar3[3];
      if (puVar3[3] != 0) {
        *(undefined8 *)(puVar3[3] + 0x20) = *(undefined8 *)(this + 0x10);
      }
      puVar3[3] = 0;
      puVar3[4] = 0;
      *(int *)(this + 0x48) = *(int *)(this + 0x48) + -1;
      *(int *)(this + 0x50) = *(int *)(this + 0x50) + 1;
      puVar1 = puVar3;
    }
  }
  *(int *)(puVar1 + 2) = param_1;
  return *(int *)((longlong)puVar1 + 0xc);
}



// ===== 0x1800e7100  pme_FixedSizeBlocks::Access =====

/* public: void * __ptr64 __cdecl pme_FixedSizeBlocks::Access(int) __ptr64 */

void * __thiscall pme_FixedSizeBlocks::Access(pme_FixedSizeBlocks *this,int param_1)

{
  longlong *plVar1;
  void *pvVar2;
  
                    /* 0xe7100  713  ?Access@pme_FixedSizeBlocks@@QEAAPEAXH@Z */
  plVar1 = *(longlong **)(*(longlong *)(this + 8) + (longlong)param_1 * 8);
  if ((plVar1[3] != 0) && (plVar1[4] != 0)) {
    *(longlong *)(plVar1[3] + 0x20) = plVar1[4];
    *(longlong *)(plVar1[4] + 0x18) = plVar1[3];
    plVar1[3] = 0;
    plVar1[4] = 0;
    *(int *)(this + 0x4c) = *(int *)(this + 0x4c) + -1;
    *(int *)(this + 0x50) = *(int *)(this + 0x50) + 1;
  }
  *(uint *)(plVar1 + 1) = (int)plVar1[1] + ((int)plVar1[1] >> 0x1f & 0xfffffffeU) + 1;
  pvVar2 = (void *)*plVar1;
  if (pvVar2 == (void *)0x0) {
    pvVar2 = SMABasCamPool::Alloc(*(SMABasCamPool **)(this + 0x38),(longlong)*(int *)(this + 4));
    *plVar1 = (longlong)pvVar2;
  }
  return pvVar2;
}



// ===== 0x1800e7460  pme_FixedSizeBlocks::GetFromFreeItem =====

/* private: struct pme_BlockRecord * __ptr64 __cdecl pme_FixedSizeBlocks::GetFromFreeItem(void)
   __ptr64 */

pme_BlockRecord * __thiscall pme_FixedSizeBlocks::GetFromFreeItem(pme_FixedSizeBlocks *this)

{
  pme_BlockRecord *ppVar1;
  
                    /* 0xe7460  1569
                       ?GetFromFreeItem@pme_FixedSizeBlocks@@AEAAPEAUpme_BlockRecord@@XZ */
  ppVar1 = *(pme_BlockRecord **)(*(longlong *)(this + 0x10) + 0x18);
  if (ppVar1 != (pme_BlockRecord *)0x0) {
    *(undefined8 *)(*(longlong *)(this + 0x10) + 0x18) = *(undefined8 *)(ppVar1 + 0x18);
    if (*(longlong *)(ppVar1 + 0x18) != 0) {
      *(undefined8 *)(*(longlong *)(ppVar1 + 0x18) + 0x20) = *(undefined8 *)(this + 0x10);
    }
    *(undefined8 *)(ppVar1 + 0x18) = 0;
    *(undefined8 *)(ppVar1 + 0x20) = 0;
    *(int *)(this + 0x48) = *(int *)(this + 0x48) + -1;
    *(int *)(this + 0x50) = *(int *)(this + 0x50) + 1;
    return ppVar1;
  }
  return (pme_BlockRecord *)0x0;
}



// ===== 0x1800e7750  pme_FixedSizeLocalBlocks::pme_FixedSizeLocalBlocks =====

/* public: __cdecl pme_FixedSizeLocalBlocks::pme_FixedSizeLocalBlocks(int,int,unsigned __int64,class
   pme_BlockMap2 * __ptr64,class SMABasCamPool * __ptr64,class thr_Mutex * __ptr64) __ptr64 */

pme_FixedSizeLocalBlocks * __thiscall
pme_FixedSizeLocalBlocks::pme_FixedSizeLocalBlocks
          (pme_FixedSizeLocalBlocks *this,int param_1,int param_2,__uint64 param_3,
          pme_BlockMap2 *param_4,SMABasCamPool *param_5,thr_Mutex *param_6)

{
  longlong lVar1;
  undefined4 uVar2;
  SMABasCamSimpleTBAllocator *this_00;
  undefined8 *puVar3;
  void *pvVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  longlong lVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  uint uVar10;
  
                    /* 0xe7750  248
                       ??0pme_FixedSizeLocalBlocks@@QEAA@HH_KPEAVpme_BlockMap2@@PEAVSMABasCamPool@@PEAVthr_Mutex@@@Z
                        */
  *(int *)this = param_1;
  *(int *)(this + 4) = param_2;
  puVar9 = (undefined8 *)0x0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(pme_BlockMap2 **)(this + 0x18) = param_4;
  *(SMABasCamPool **)(this + 0x20) = param_5;
  *(thr_Mutex **)(this + 0x28) = param_6;
  uVar2 = (undefined4)(param_3 / (ulonglong)(longlong)param_2);
  *(undefined4 *)(this + 0x38) = uVar2;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x34) = uVar2;
  this_00 = mem_OperatorNewThrow(0x48);
  puVar3 = puVar9;
  if (this_00 != (SMABasCamSimpleTBAllocator *)0x0) {
    puVar3 = (undefined8 *)
             SMABasCamSimpleTBAllocator::SMABasCamSimpleTBAllocator
                       (this_00,*(SMABasCamPool **)(this + 0x20),true,0x20,1000);
  }
  *(undefined8 **)(this + 0x40) = puVar3;
  pvVar4 = SMABasCamPool::Alloc
                     (*(SMABasCamPool **)(this + 0x20),(longlong)*(int *)(this + 0x38) << 3);
  *(void **)(this + 8) = pvVar4;
  puVar5 = (undefined8 *)
           (**(code **)(**(longlong **)(this + 0x40) + 0x10))(*(longlong **)(this + 0x40),0);
  puVar3 = puVar9;
  if (puVar5 != (undefined8 *)0x0) {
    *puVar5 = 0;
    *(undefined4 *)(puVar5 + 1) = 0;
    *(undefined4 *)((longlong)puVar5 + 0xc) = 0xffffffff;
    puVar5[2] = 0;
    puVar5[3] = 0;
    puVar3 = puVar5;
  }
  *(undefined8 **)(this + 0x10) = puVar3;
  puVar3 = puVar9;
  puVar5 = puVar9;
  if (0 < *(int *)(this + 0x38)) {
    do {
      puVar6 = (undefined8 *)
               (**(code **)(**(longlong **)(this + 0x40) + 0x10))(*(longlong **)(this + 0x40),0);
      puVar8 = puVar9;
      if (puVar6 != (undefined8 *)0x0) {
        *puVar6 = 0;
        *(undefined4 *)(puVar6 + 1) = 0;
        *(int *)((longlong)puVar6 + 0xc) = (int)puVar5;
        puVar6[2] = 0;
        puVar6[3] = 0;
        puVar8 = puVar6;
      }
      *(undefined8 **)((longlong)puVar3 + *(longlong *)(this + 8)) = puVar8;
      lVar1 = *(longlong *)((longlong)puVar3 + *(longlong *)(this + 8));
      lVar7 = *(longlong *)(this + 0x10);
      if (*(longlong *)(lVar7 + 0x10) != 0) {
        *(longlong *)(*(longlong *)(lVar7 + 0x10) + 0x18) = lVar1;
        lVar7 = *(longlong *)(this + 0x10);
      }
      *(undefined8 *)(lVar1 + 0x10) = *(undefined8 *)(lVar7 + 0x10);
      *(undefined8 *)(lVar1 + 0x18) = *(undefined8 *)(this + 0x10);
      *(longlong *)(*(longlong *)(this + 0x10) + 0x10) = lVar1;
      *(int *)(this + 0x30) = *(int *)(this + 0x30) + 1;
      *(int *)(this + 0x34) = *(int *)(this + 0x34) + -1;
      uVar10 = (int)puVar5 + 1;
      puVar3 = puVar3 + 1;
      puVar5 = (undefined8 *)(ulonglong)uVar10;
    } while ((int)uVar10 < *(int *)(this + 0x38));
  }
  return this;
}



// ===== 0x1800e7a10  pme_FixedSizeLocalBlocks::Allocate =====

/* public: int const __cdecl pme_FixedSizeLocalBlocks::Allocate(int) __ptr64 */

int __thiscall pme_FixedSizeLocalBlocks::Allocate(pme_FixedSizeLocalBlocks *this,int param_1)

{
  void *_Dst;
  undefined8 *puVar1;
  longlong lVar2;
  undefined8 *puVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  undefined8 *puVar6;
  int iVar7;
  
                    /* 0xe7a10  788  ?Allocate@pme_FixedSizeLocalBlocks@@QEAA?BHH@Z */
  puVar6 = (undefined8 *)0x0;
  puVar3 = *(undefined8 **)(*(longlong *)(this + 0x10) + 0x10);
  puVar1 = puVar6;
  if (puVar3 != (undefined8 *)0x0) {
    *(undefined8 *)(*(longlong *)(this + 0x10) + 0x10) = puVar3[2];
    if (puVar3[2] != 0) {
      *(undefined8 *)(puVar3[2] + 0x18) = *(undefined8 *)(this + 0x10);
    }
    puVar3[2] = 0;
    puVar3[3] = 0;
    *(int *)(this + 0x30) = *(int *)(this + 0x30) + -1;
    *(int *)(this + 0x34) = *(int *)(this + 0x34) + 1;
    puVar1 = puVar3;
  }
  if (puVar1 == (undefined8 *)0x0) {
    iVar7 = *(int *)(this + 0x38) + 10;
    _Dst = SMABasCamPool::Alloc
                     (*(SMABasCamPool **)(this + 0x20),(longlong)*(int *)(this + 0x38) * 8 + 0x50);
    memcpy(_Dst,*(void **)(this + 8),(longlong)*(int *)(this + 0x38) << 3);
    *(int *)(this + 0x34) = *(int *)(this + 0x34) + 10;
    uVar4 = (ulonglong)*(int *)(this + 0x38);
    uVar5 = uVar4;
    for (; (longlong)uVar4 < (longlong)iVar7; uVar4 = uVar4 + 1) {
      puVar1 = (undefined8 *)
               (**(code **)(**(longlong **)(this + 0x40) + 0x10))(*(longlong **)(this + 0x40),0);
      puVar3 = puVar6;
      if (puVar1 != (undefined8 *)0x0) {
        *puVar1 = 0;
        *(undefined4 *)(puVar1 + 1) = 0;
        *(int *)((longlong)puVar1 + 0xc) = (int)uVar5;
        puVar1[2] = 0;
        puVar1[3] = 0;
        puVar3 = puVar1;
      }
      *(undefined8 **)((longlong)_Dst + uVar4 * 8) = puVar3;
      lVar2 = *(longlong *)(this + 0x10);
      if (*(longlong *)(lVar2 + 0x10) != 0) {
        *(undefined8 **)(*(longlong *)(lVar2 + 0x10) + 0x18) = puVar3;
        lVar2 = *(longlong *)(this + 0x10);
      }
      puVar3[2] = *(undefined8 *)(lVar2 + 0x10);
      puVar3[3] = *(undefined8 *)(this + 0x10);
      *(undefined8 **)(*(longlong *)(this + 0x10) + 0x10) = puVar3;
      *(int *)(this + 0x30) = *(int *)(this + 0x30) + 1;
      *(int *)(this + 0x34) = *(int *)(this + 0x34) + -1;
      uVar5 = (ulonglong)((int)uVar5 + 1);
    }
    SMABasCamPool::Free(*(SMABasCamPool **)(this + 0x20),*(void **)(this + 8));
    *(void **)(this + 8) = _Dst;
    *(int *)(this + 0x38) = iVar7;
    puVar3 = *(undefined8 **)(*(longlong *)(this + 0x10) + 0x10);
    puVar1 = puVar6;
    if (puVar3 != (undefined8 *)0x0) {
      *(undefined8 *)(*(longlong *)(this + 0x10) + 0x10) = puVar3[2];
      if (puVar3[2] != 0) {
        *(undefined8 *)(puVar3[2] + 0x18) = *(undefined8 *)(this + 0x10);
      }
      puVar3[2] = 0;
      puVar3[3] = 0;
      *(int *)(this + 0x30) = *(int *)(this + 0x30) + -1;
      *(int *)(this + 0x34) = *(int *)(this + 0x34) + 1;
      puVar1 = puVar3;
    }
  }
  return *(int *)((longlong)puVar1 + 0xc);
}

