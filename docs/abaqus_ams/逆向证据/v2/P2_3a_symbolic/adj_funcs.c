// ===== 0x180094920  pme_Adjacency::pme_Adjacency =====

/* public: __cdecl pme_Adjacency::pme_Adjacency(unsigned int,unsigned int const * __ptr64,unsigned
   int const * __ptr64,bool) __ptr64 */

pme_Adjacency * __thiscall
pme_Adjacency::pme_Adjacency
          (pme_Adjacency *this,uint param_1,uint *param_2,uint *param_3,bool param_4)

{
  uint uVar1;
  rdmC_MemoryManager *this_00;
  void *pvVar2;
  
                    /* 0x94920  166  ??0pme_Adjacency@@QEAA@IPEBI0_N@Z */
  *(uint *)this = param_1;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  this[0x18] = (pme_Adjacency)param_4;
  this_00 = thr_GlobalSingleton<rdmC_MemoryManager>::Instance();
  rdmC_MemoryManager::GetPtrToMemoryObj(this_00);
  pvVar2 = admC_GetTemporary((ulonglong)(*(int *)this + 1) << 2,0x22);
  *(void **)(this + 8) = pvVar2;
  memcpy(pvVar2,param_2,(ulonglong)(*(int *)this + 1) << 2);
  uVar1 = param_2[*(uint *)this];
  pvVar2 = admC_GetTemporary((ulonglong)uVar1 << 2,0x22);
  *(void **)(this + 0x10) = pvVar2;
  memcpy(pvVar2,param_3,(ulonglong)uVar1 << 2);
  return this;
}



// ===== 0x180094b10  pme_Adjacency::CompressAdjacency =====

/* public: class pme_Adjacency * __ptr64 __cdecl pme_Adjacency::CompressAdjacency(void) __ptr64 */

pme_Adjacency * __thiscall pme_Adjacency::CompressAdjacency(pme_Adjacency *this)

{
  uint uVar1;
  rdmC_MemoryManager *this_00;
  uint *puVar2;
  uint *puVar3;
  pme_Adjacency *ppVar4;
  pme_Adjacency *ppVar5;
  ulonglong uVar6;
  uint uVar7;
  uint *puVar8;
  pme_Adjacency *ppVar9;
  uint uVar10;
  
                    /* 0x94b10  952  ?CompressAdjacency@pme_Adjacency@@QEAAPEAV1@XZ */
  this_00 = thr_GlobalSingleton<rdmC_MemoryManager>::Instance();
  rdmC_MemoryManager::GetPtrToMemoryObj(this_00);
  puVar2 = admC_GetTemporary((ulonglong)(*(int *)this + 1) << 2,0x22);
  puVar3 = admC_GetTemporary((ulonglong)
                             (*(uint *)(*(longlong *)(this + 8) + (ulonglong)*(uint *)this * 4) >> 1
                             ) << 2,0x22);
  ppVar5 = (pme_Adjacency *)0x0;
  *puVar2 = 0;
  ppVar4 = ppVar5;
  ppVar9 = ppVar5;
  if (*(int *)this != 0) {
    do {
      uVar7 = (uint)ppVar9 + 1;
      uVar1 = *(uint *)(*(longlong *)(this + 8) + (longlong)ppVar9 * 4);
      uVar10 = *(int *)((ulonglong)uVar7 * 4 + *(longlong *)(this + 8)) - uVar1;
      puVar8 = (uint *)(*(longlong *)(this + 0x10) + (ulonglong)uVar1 * 4);
      if (uVar10 != 0) {
        uVar6 = (ulonglong)uVar10;
        do {
          uVar1 = *puVar8;
          uVar10 = uVar1 - 1;
          if (this[0x18] == (pme_Adjacency)0x0) {
            uVar10 = uVar1;
          }
          if ((uint)ppVar9 < uVar10) {
            puVar3[(longlong)ppVar4] = uVar1;
            ppVar4 = (pme_Adjacency *)(ulonglong)((int)ppVar4 + 1);
          }
          puVar8 = puVar8 + 1;
          uVar6 = uVar6 - 1;
        } while (uVar6 != 0);
      }
      puVar2[uVar7] = (uint)ppVar4;
      ppVar9 = (pme_Adjacency *)(ulonglong)uVar7;
    } while (uVar7 < *(uint *)this);
  }
  ppVar4 = mem_OperatorNewThrow(0x20);
  if (ppVar4 != (pme_Adjacency *)0x0) {
    ppVar5 = (pme_Adjacency *)pme_Adjacency(ppVar4,*(uint *)this,puVar2,puVar3,(bool)this[0x18]);
  }
  admC_ReturnTemporary(puVar2,0x22);
  admC_ReturnTemporary(puVar3,0x22);
  return ppVar5;
}



// ===== 0x180094c60  pme_Adjacency::ExpandAdjacency =====

/* public: class pme_Adjacency * __ptr64 __cdecl pme_Adjacency::ExpandAdjacency(void) __ptr64 */

pme_Adjacency * __thiscall pme_Adjacency::ExpandAdjacency(pme_Adjacency *this)

{
  int *piVar1;
  longlong lVar2;
  pme_Adjacency pVar3;
  uint uVar4;
  rdmC_MemoryManager *this_00;
  uint *_Dst;
  uint *puVar5;
  void *_Dst_00;
  pme_Adjacency *this_01;
  pme_Adjacency *ppVar6;
  uint uVar7;
  uint *puVar8;
  ulonglong uVar9;
  uint uVar10;
  ulonglong uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar15;
  ulonglong uVar14;
  
                    /* 0x94c60  1348  ?ExpandAdjacency@pme_Adjacency@@QEAAPEAV1@XZ */
  this_00 = thr_GlobalSingleton<rdmC_MemoryManager>::Instance();
  rdmC_MemoryManager::GetPtrToMemoryObj(this_00);
  _Dst = admC_GetTemporary((ulonglong)(*(int *)this + 1) << 2,0x22);
  puVar5 = admC_GetTemporary((ulonglong)
                             (uint)(*(int *)(*(longlong *)(this + 8) + (ulonglong)*(uint *)this * 4)
                                   * 2) << 2,0x22);
  _Dst_00 = admC_GetTemporary((ulonglong)*(uint *)this << 2,0x22);
  memset(_Dst,0,(ulonglong)(*(int *)this + 1) << 2);
  memset(_Dst_00,0,(ulonglong)*(uint *)this << 2);
  uVar9 = 0;
  uVar12 = 0;
  uVar11 = uVar9;
  if (*(int *)this != 0) {
    do {
      uVar13 = (int)uVar11 + 1;
      uVar14 = (ulonglong)uVar13;
      uVar12 = *(int *)(uVar14 * 4 + *(longlong *)(this + 8)) -
               *(int *)(uVar11 * 4 + *(longlong *)(this + 8));
      _Dst[uVar14] = _Dst[uVar14] + uVar12;
      puVar8 = (uint *)(*(longlong *)(this + 0x10) +
                       (ulonglong)*(uint *)(*(longlong *)(this + 8) + uVar11 * 4) * 4);
      if (uVar12 != 0) {
        uVar11 = (ulonglong)uVar12;
        do {
          uVar12 = *puVar8;
          if (this[0x18] == (pme_Adjacency)0x0) {
            uVar12 = *puVar8 + 1;
          }
          _Dst[uVar12] = _Dst[uVar12] + 1;
          puVar8 = puVar8 + 1;
          uVar11 = uVar11 - 1;
        } while (uVar11 != 0);
      }
      uVar12 = *(uint *)this;
      uVar11 = uVar14;
    } while (uVar13 < uVar12);
  }
  uVar13 = 0;
  uVar11 = uVar9;
  if (uVar12 != 0) {
    do {
      uVar12 = (int)uVar11 + 1;
      _Dst[uVar12] = _Dst[uVar12] + _Dst[uVar11];
      uVar13 = *(uint *)this;
      uVar11 = (ulonglong)uVar12;
    } while (uVar12 < uVar13);
  }
  if (uVar13 != 0) {
    do {
      uVar10 = 0;
      uVar15 = (uint)uVar9 + 1;
      uVar12 = *(uint *)(*(longlong *)(this + 8) + uVar9 * 4);
      uVar13 = *(uint *)(*(longlong *)(this + 8) + (ulonglong)uVar15 * 4);
      puVar8 = (uint *)(*(longlong *)(this + 0x10) + (ulonglong)uVar12 * 4);
      if (uVar13 != uVar12) {
        do {
          uVar7 = *puVar8;
          pVar3 = this[0x18];
          puVar5[*(int *)(uVar9 * 4 + (longlong)_Dst_00) + _Dst[uVar9] + uVar10] = uVar7;
          uVar4 = uVar7 - 1;
          if (pVar3 == (pme_Adjacency)0x0) {
            uVar4 = uVar7;
          }
          lVar2 = (ulonglong)uVar4 * 4;
          uVar7 = uVar15;
          if (this[0x18] == (pme_Adjacency)0x0) {
            uVar7 = (uint)uVar9;
          }
          puVar5[_Dst[uVar4] + *(int *)(lVar2 + (longlong)_Dst_00)] = uVar7;
          piVar1 = (int *)(lVar2 + (longlong)_Dst_00);
          *piVar1 = *piVar1 + 1;
          uVar10 = uVar10 + 1;
          puVar8 = puVar8 + 1;
        } while (uVar10 < uVar13 - uVar12);
      }
      uVar9 = (ulonglong)uVar15;
    } while (uVar15 < *(uint *)this);
  }
  ppVar6 = (pme_Adjacency *)0x0;
  admC_ReturnTemporary(_Dst_00,0x22);
  this_01 = mem_OperatorNewThrow(0x20);
  if (this_01 != (pme_Adjacency *)0x0) {
    ppVar6 = (pme_Adjacency *)pme_Adjacency(this_01,*(uint *)this,_Dst,puVar5,(bool)this[0x18]);
  }
  admC_ReturnTemporary(_Dst,0x22);
  admC_ReturnTemporary(puVar5,0x22);
  return ppVar6;
}



// ===== 0x180094eb0  pme_Adjacency::Export =====

/* public: void __cdecl pme_Adjacency::Export(char const * __ptr64)const __ptr64 */

void __thiscall pme_Adjacency::Export(pme_Adjacency *this,char *param_1)

{
  int iVar1;
  int _FileHandle;
  undefined4 local_res8;
  uint local_resc;
  
                    /* 0x94eb0  1350  ?Export@pme_Adjacency@@QEBAXPEBD@Z */
  iVar1 = *(int *)(*(longlong *)(this + 8) + (ulonglong)*(uint *)this * 4);
  _FileHandle = _open(param_1,0x8101);
  local_res8 = *(undefined4 *)this;
  local_resc = (uint)(this[0x18] != (pme_Adjacency)0x0);
  _write(_FileHandle,&local_res8,8);
  _write(_FileHandle,*(void **)(this + 8),*(int *)this * 4 + 4);
  _write(_FileHandle,*(void **)(this + 0x10),iVar1 * 4);
  _close(_FileHandle);
  return;
}



// ===== 0x180094f60  pme_Adjacency::StartAdjAtOne =====

/* public: void __cdecl pme_Adjacency::StartAdjAtOne(void) __ptr64 */

void __thiscall pme_Adjacency::StartAdjAtOne(pme_Adjacency *this)

{
  uint uVar1;
  pme_Adjacency *ppVar2;
  pme_Adjacency *ppVar3;
  uint uVar4;
  pme_Adjacency *ppVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  longlong lVar9;
  uint uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  uint uVar13;
  
                    /* 0x94f60  2672  ?StartAdjAtOne@pme_Adjacency@@QEAAXXZ */
  if (this[0x18] == (pme_Adjacency)0x0) {
    uVar4 = *(uint *)(*(longlong *)(this + 8) + (ulonglong)*(uint *)this * 4);
    uVar11 = 0;
    if (uVar4 != 0) {
      if (0xf < uVar4) {
        ppVar5 = *(pme_Adjacency **)(this + 0x10);
        if ((this + 0x10 < ppVar5) || (ppVar5 + (ulonglong)(uVar4 - 1) * 4 < this + 0x10)) {
          uVar13 = 8;
          do {
            ppVar2 = ppVar5 + uVar11 * 4;
            iVar6 = *(int *)(ppVar2 + 4);
            iVar7 = *(int *)(ppVar2 + 8);
            iVar8 = *(int *)(ppVar2 + 0xc);
            ppVar3 = ppVar5 + uVar11 * 4;
            *(int *)ppVar3 = *(int *)ppVar2 + 1;
            *(int *)(ppVar3 + 4) = iVar6 + 1;
            *(int *)(ppVar3 + 8) = iVar7 + 1;
            *(int *)(ppVar3 + 0xc) = iVar8 + 1;
            uVar10 = (int)uVar11 + 0x10;
            uVar11 = (ulonglong)uVar10;
            ppVar2 = ppVar5 + (ulonglong)(uVar13 - 4) * 4;
            iVar6 = *(int *)(ppVar2 + 4);
            iVar7 = *(int *)(ppVar2 + 8);
            iVar8 = *(int *)(ppVar2 + 0xc);
            ppVar3 = ppVar5 + (ulonglong)(uVar13 - 4) * 4;
            *(int *)ppVar3 = *(int *)ppVar2 + 1;
            *(int *)(ppVar3 + 4) = iVar6 + 1;
            *(int *)(ppVar3 + 8) = iVar7 + 1;
            *(int *)(ppVar3 + 0xc) = iVar8 + 1;
            ppVar2 = ppVar5 + (ulonglong)uVar13 * 4;
            iVar6 = *(int *)(ppVar2 + 4);
            iVar7 = *(int *)(ppVar2 + 8);
            iVar8 = *(int *)(ppVar2 + 0xc);
            ppVar3 = ppVar5 + (ulonglong)uVar13 * 4;
            *(int *)ppVar3 = *(int *)ppVar2 + 1;
            *(int *)(ppVar3 + 4) = iVar6 + 1;
            *(int *)(ppVar3 + 8) = iVar7 + 1;
            *(int *)(ppVar3 + 0xc) = iVar8 + 1;
            uVar1 = uVar13 + 4;
            uVar13 = uVar13 + 0x10;
            ppVar2 = ppVar5 + (ulonglong)uVar1 * 4;
            iVar6 = *(int *)(ppVar2 + 4);
            iVar7 = *(int *)(ppVar2 + 8);
            iVar8 = *(int *)(ppVar2 + 0xc);
            ppVar3 = ppVar5 + (ulonglong)uVar1 * 4;
            *(int *)ppVar3 = *(int *)ppVar2 + 1;
            *(int *)(ppVar3 + 4) = iVar6 + 1;
            *(int *)(ppVar3 + 8) = iVar7 + 1;
            *(int *)(ppVar3 + 0xc) = iVar8 + 1;
          } while (uVar10 < (uVar4 & 0xfffffff0));
        }
      }
      if ((uint)uVar11 < uVar4) {
        uVar12 = (ulonglong)(uVar4 - (uint)uVar11);
        lVar9 = uVar11 * 4;
        do {
          *(int *)(lVar9 + *(longlong *)(this + 0x10)) =
               *(int *)(lVar9 + *(longlong *)(this + 0x10)) + 1;
          uVar12 = uVar12 - 1;
          lVar9 = lVar9 + 4;
        } while (uVar12 != 0);
      }
    }
    this[0x18] = (pme_Adjacency)0x1;
  }
  return;
}



// ===== 0x180095070  pme_Adjacency::StartAdjAtZero =====

/* public: void __cdecl pme_Adjacency::StartAdjAtZero(void) __ptr64 */

void __thiscall pme_Adjacency::StartAdjAtZero(pme_Adjacency *this)

{
  uint uVar1;
  pme_Adjacency *ppVar2;
  pme_Adjacency *ppVar3;
  uint uVar4;
  pme_Adjacency *ppVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  longlong lVar9;
  uint uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  uint uVar13;
  
                    /* 0x95070  2673  ?StartAdjAtZero@pme_Adjacency@@QEAAXXZ */
  if (this[0x18] != (pme_Adjacency)0x0) {
    uVar4 = *(uint *)(*(longlong *)(this + 8) + (ulonglong)*(uint *)this * 4);
    uVar11 = 0;
    if (uVar4 != 0) {
      if (0xf < uVar4) {
        ppVar5 = *(pme_Adjacency **)(this + 0x10);
        if ((this + 0x10 < ppVar5) || (ppVar5 + (ulonglong)(uVar4 - 1) * 4 < this + 0x10)) {
          uVar13 = 8;
          do {
            ppVar2 = ppVar5 + uVar11 * 4;
            iVar6 = *(int *)(ppVar2 + 4);
            iVar7 = *(int *)(ppVar2 + 8);
            iVar8 = *(int *)(ppVar2 + 0xc);
            ppVar3 = ppVar5 + uVar11 * 4;
            *(int *)ppVar3 = *(int *)ppVar2 + -1;
            *(int *)(ppVar3 + 4) = iVar6 + -1;
            *(int *)(ppVar3 + 8) = iVar7 + -1;
            *(int *)(ppVar3 + 0xc) = iVar8 + -1;
            uVar10 = (int)uVar11 + 0x10;
            uVar11 = (ulonglong)uVar10;
            ppVar2 = ppVar5 + (ulonglong)(uVar13 - 4) * 4;
            iVar6 = *(int *)(ppVar2 + 4);
            iVar7 = *(int *)(ppVar2 + 8);
            iVar8 = *(int *)(ppVar2 + 0xc);
            ppVar3 = ppVar5 + (ulonglong)(uVar13 - 4) * 4;
            *(int *)ppVar3 = *(int *)ppVar2 + -1;
            *(int *)(ppVar3 + 4) = iVar6 + -1;
            *(int *)(ppVar3 + 8) = iVar7 + -1;
            *(int *)(ppVar3 + 0xc) = iVar8 + -1;
            ppVar2 = ppVar5 + (ulonglong)uVar13 * 4;
            iVar6 = *(int *)(ppVar2 + 4);
            iVar7 = *(int *)(ppVar2 + 8);
            iVar8 = *(int *)(ppVar2 + 0xc);
            ppVar3 = ppVar5 + (ulonglong)uVar13 * 4;
            *(int *)ppVar3 = *(int *)ppVar2 + -1;
            *(int *)(ppVar3 + 4) = iVar6 + -1;
            *(int *)(ppVar3 + 8) = iVar7 + -1;
            *(int *)(ppVar3 + 0xc) = iVar8 + -1;
            uVar1 = uVar13 + 4;
            uVar13 = uVar13 + 0x10;
            ppVar2 = ppVar5 + (ulonglong)uVar1 * 4;
            iVar6 = *(int *)(ppVar2 + 4);
            iVar7 = *(int *)(ppVar2 + 8);
            iVar8 = *(int *)(ppVar2 + 0xc);
            ppVar3 = ppVar5 + (ulonglong)uVar1 * 4;
            *(int *)ppVar3 = *(int *)ppVar2 + -1;
            *(int *)(ppVar3 + 4) = iVar6 + -1;
            *(int *)(ppVar3 + 8) = iVar7 + -1;
            *(int *)(ppVar3 + 0xc) = iVar8 + -1;
          } while (uVar10 < (uVar4 & 0xfffffff0));
        }
      }
      if ((uint)uVar11 < uVar4) {
        uVar12 = (ulonglong)(uVar4 - (uint)uVar11);
        lVar9 = uVar11 * 4;
        do {
          *(int *)(lVar9 + *(longlong *)(this + 0x10)) =
               *(int *)(lVar9 + *(longlong *)(this + 0x10)) + -1;
          uVar12 = uVar12 - 1;
          lVar9 = lVar9 + 4;
        } while (uVar12 != 0);
      }
    }
    this[0x18] = (pme_Adjacency)0x0;
  }
  return;
}



// ===== 0x18013f5d0  pme_Adjacency::NumberAdjacent =====

/* public: unsigned int __cdecl pme_Adjacency::NumberAdjacent(unsigned int)const __ptr64 */

uint __thiscall pme_Adjacency::NumberAdjacent(pme_Adjacency *this,uint param_1)

{
  int *piVar1;
  longlong lVar2;
  
                    /* 0x13f5d0  1925  ?NumberAdjacent@pme_Adjacency@@QEBAII@Z */
  lVar2 = *(longlong *)(this + 8);
  piVar1 = (int *)(lVar2 + (ulonglong)param_1 * 4);
  if (this[0x18] != (pme_Adjacency)0x0) {
    return *piVar1 - *(int *)(lVar2 + (ulonglong)(param_1 - 1) * 4);
  }
  return *(int *)(lVar2 + (ulonglong)(param_1 + 1) * 4) - *piVar1;
}



// ===== 0x180138010  pme_Adjacency::Adjacencies =====

/* public: unsigned int const * __ptr64 __cdecl pme_Adjacency::Adjacencies(unsigned int)const
   __ptr64 */

uint * __thiscall pme_Adjacency::Adjacencies(pme_Adjacency *this,uint param_1)

{
                    /* 0x138010  774  ?Adjacencies@pme_Adjacency@@QEBAPEBII@Z */
  if (this[0x18] != (pme_Adjacency)0x0) {
    return (uint *)(*(longlong *)(this + 0x10) +
                   (ulonglong)*(uint *)(*(longlong *)(this + 8) + (ulonglong)(param_1 - 1) * 4) * 4)
    ;
  }
  return (uint *)(*(longlong *)(this + 0x10) +
                 (ulonglong)*(uint *)(*(longlong *)(this + 8) + (ulonglong)param_1 * 4) * 4);
}

