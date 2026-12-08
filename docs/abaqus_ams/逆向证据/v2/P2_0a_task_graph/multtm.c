// ===== 0x18001eea0  SMAEqsPmeDampMultTaskManager::SMAEqsPmeDampMultTaskManager =====

/* public: __cdecl SMAEqsPmeDampMultTaskManager::SMAEqsPmeDampMultTaskManager(int,int,int,int,struct
   pme_SubstructureTransData * __ptr64,struct _iobuf * __ptr64) __ptr64 */

SMAEqsPmeDampMultTaskManager * __thiscall
SMAEqsPmeDampMultTaskManager::SMAEqsPmeDampMultTaskManager
          (SMAEqsPmeDampMultTaskManager *this,int param_1,int param_2,int param_3,int param_4,
          pme_SubstructureTransData *param_5,_iobuf *param_6)

{
                    /* 0x1eea0  35
                       ??0SMAEqsPmeDampMultTaskManager@@QEAA@HHHHPEAUpme_SubstructureTransData@@PEAU_iobuf@@@Z
                        */
  *(int *)this = param_1;
  *(int *)(this + 4) = param_2;
  *(int *)(this + 8) = param_3;
  *(int *)(this + 0xc) = param_4;
  *(pme_SubstructureTransData **)(this + 0x10) = param_5;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  *(_iobuf **)(this + 0x40) = param_6;
  if (param_6 != (_iobuf *)0x0) {
    fprintf(param_6,"======= DampMultTaskManager =======\n",param_2,param_3,0xfffffffffffffffe);
    fflush(*(FILE **)(this + 0x40));
  }
  Initialize(this);
  return this;
}



// ===== 0x18001ef70  SMAEqsPmeDampMultTaskManager::GrabTaskFromCpuQueue =====

/* private: bool __cdecl SMAEqsPmeDampMultTaskManager::GrabTaskFromCpuQueue(int,int & __ptr64)
   __ptr64 */

bool __thiscall
SMAEqsPmeDampMultTaskManager::GrabTaskFromCpuQueue
          (SMAEqsPmeDampMultTaskManager *this,int param_1,int *param_2)

{
  int iVar1;
  
                    /* 0x1ef70  1648
                       ?GrabTaskFromCpuQueue@SMAEqsPmeDampMultTaskManager@@AEAA_NHAEAH@Z */
  *param_2 = -1;
  iVar1 = pme_thrAtomicCounter::Increment((pme_thrAtomicCounter *)(this + 0x28),1);
  if (iVar1 < *(int *)(this + 0x1c)) {
    *param_2 = *(int *)(*(longlong *)(this + 0x20) + (longlong)iVar1 * 4);
    return true;
  }
  return false;
}



// ===== 0x18001efc0  SMAEqsPmeDampMultTaskManager::GrabTaskFromGpuQueue =====

/* private: bool __cdecl SMAEqsPmeDampMultTaskManager::GrabTaskFromGpuQueue(int,int & __ptr64)
   __ptr64 */

bool __thiscall
SMAEqsPmeDampMultTaskManager::GrabTaskFromGpuQueue
          (SMAEqsPmeDampMultTaskManager *this,int param_1,int *param_2)

{
  int iVar1;
  
                    /* 0x1efc0  1650
                       ?GrabTaskFromGpuQueue@SMAEqsPmeDampMultTaskManager@@AEAA_NHAEAH@Z */
  *param_2 = -1;
  iVar1 = pme_thrAtomicCounter::Increment((pme_thrAtomicCounter *)(this + 0x38),1);
  if (iVar1 < *(int *)(this + 0x2c)) {
    *param_2 = *(int *)(*(longlong *)(this + 0x30) + (longlong)iVar1 * 4);
    return true;
  }
  return false;
}



// ===== 0x18001f010  SMAEqsPmeDampMultTaskManager::Initialize =====

/* private: void __cdecl SMAEqsPmeDampMultTaskManager::Initialize(void) __ptr64 */

void __thiscall SMAEqsPmeDampMultTaskManager::Initialize(SMAEqsPmeDampMultTaskManager *this)

{
  SMAEqsPmeDampMultTaskManager *pSVar1;
  SMAEqsPmeDampMultTaskManager *pSVar2;
  SMAEqsPmeDampMultTaskManager *pSVar3;
  SMAEqsPmeDampMultTaskManager *pSVar4;
  longlong lVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  uint uVar11;
  int iVar12;
  uint uVar13;
  __uint64 _Var14;
  int *_Src;
  int *_Src_00;
  void *_Dst;
  longlong lVar15;
  void *pvVar16;
  SMAEqsPmeDampMultTaskManager *pSVar17;
  int *piVar18;
  int iVar19;
  ulonglong uVar20;
  int iVar21;
  longlong lVar22;
  ulonglong uVar23;
  int iVar24;
  SMAEqsPmeDampMultTaskManager *pSVar25;
  int *piVar26;
  int iVar27;
  int iVar28;
  longlong lVar29;
  uint uVar30;
  longlong lVar31;
  uint local_res8;
  
                    /* 0x1f010  1681  ?Initialize@SMAEqsPmeDampMultTaskManager@@AEAAXXZ */
  auVar6._8_8_ = 0;
  auVar6._0_8_ = (longlong)*(int *)(this + 0xc);
  _Var14 = SUB168(ZEXT816(4) * auVar6,0);
  if (SUB168(ZEXT816(4) * auVar6,8) != 0) {
    _Var14 = 0xffffffffffffffff;
  }
  _Src = mem_OperatorNewThrowBuiltin(_Var14);
  auVar7._8_8_ = 0;
  auVar7._0_8_ = (longlong)*(int *)(this + 0xc);
  _Var14 = SUB168(ZEXT816(4) * auVar7,0);
  if (SUB168(ZEXT816(4) * auVar7,8) != 0) {
    _Var14 = 0xffffffffffffffff;
  }
  _Src_00 = mem_OperatorNewThrowBuiltin(_Var14);
  auVar8._8_8_ = 0;
  auVar8._0_8_ = (longlong)*(int *)(this + 0xc);
  _Var14 = SUB168(ZEXT816(4) * auVar8,0);
  if (SUB168(ZEXT816(4) * auVar8,8) != 0) {
    _Var14 = 0xffffffffffffffff;
  }
  _Dst = mem_OperatorNewThrowBuiltin(_Var14);
  iVar12 = *(int *)(this + 0xc);
  uVar30 = 0;
  iVar21 = 0;
  local_res8 = 0;
  if (0 < iVar12) {
    lVar22 = 0;
    lVar31 = 0;
    piVar26 = _Src;
    do {
      lVar5 = *(longlong *)(this + 0x10);
      uVar13 = *(uint *)(lVar5 + 4 + lVar31);
      lVar29 = (longlong)*(int *)(lVar5 + 0x28 + lVar31);
      uVar11 = uVar13;
      if ((int)uVar13 <= (int)uVar30) {
        uVar11 = uVar30;
      }
      uVar30 = uVar11;
      iVar24 = 0;
      iVar27 = 0;
      iVar19 = 0;
      iVar28 = iVar12;
      if (lVar29 <= lVar22) {
        if (1 < (lVar22 - lVar29) + 1) {
          piVar18 = (int *)(lVar5 + 0x94 + lVar29 * 0x90);
          lVar15 = ((lVar22 - lVar29) - 1U >> 1) + 1;
          lVar29 = lVar29 + lVar15 * 2;
          do {
            iVar24 = iVar24 + piVar18[-0x24];
            iVar27 = iVar27 + *piVar18;
            piVar18 = piVar18 + 0x48;
            lVar15 = lVar15 + -1;
          } while (lVar15 != 0);
          iVar28 = *(int *)(this + 0xc);
        }
        if (lVar29 <= lVar22) {
          iVar19 = *(int *)(lVar5 + 4 + lVar29 * 0x90);
        }
        iVar19 = iVar19 + iVar27 + iVar24;
      }
      iVar24 = *(int *)(lVar5 + 0x1c + lVar31);
      if (iVar24 < iVar28) {
        do {
          iVar19 = iVar19 + *(int *)(lVar5 + 4 + (longlong)iVar24 * 0x90);
          iVar24 = *(int *)(lVar5 + 0x1c + (longlong)iVar24 * 0x90);
        } while (iVar24 < iVar12);
      }
      *(int *)((longlong)piVar26 + ((longlong)_Src_00 - (longlong)_Src)) = iVar21;
      lVar22 = lVar22 + 1;
      iVar21 = iVar21 + 1;
      lVar31 = lVar31 + 0x90;
      *piVar26 = iVar19 * uVar13;
      piVar26 = piVar26 + 1;
      iVar12 = *(int *)(this + 0xc);
      local_res8 = uVar30;
    } while (iVar21 < iVar12);
  }
  sortInt2(_Src,_Src + iVar12,_Src_00,_Src_00 + iVar12);
  memcpy(_Dst,_Src_00,(longlong)*(int *)(this + 0xc) << 2);
  iVar12 = *(int *)(this + 0xc);
  iVar21 = 0;
  piVar26 = _Src_00;
  if (0 < iVar12) {
    do {
      iVar12 = *(int *)(this + 0xc) - iVar21;
      iVar21 = iVar21 + 1;
      *piVar26 = *(int *)((longlong)_Dst + (longlong)iVar12 * 4 + -4);
      iVar12 = *(int *)(this + 0xc);
      piVar26 = piVar26 + 1;
    } while (iVar21 < iVar12);
  }
  memcpy(_Dst,_Src,(longlong)iVar12 << 2);
  iVar12 = *(int *)(this + 0xc);
  iVar21 = 0;
  piVar26 = _Src;
  if (0 < iVar12) {
    do {
      iVar12 = *(int *)(this + 0xc) - iVar21;
      iVar21 = iVar21 + 1;
      *piVar26 = *(int *)((longlong)_Dst + (longlong)iVar12 * 4 + -4);
      iVar12 = *(int *)(this + 0xc);
      piVar26 = piVar26 + 1;
    } while (iVar21 < iVar12);
  }
  pSVar1 = this + 0x20;
  uVar30 = *(int *)(this + 8) * iVar12;
  uVar23 = (ulonglong)(int)uVar30;
  auVar9._8_8_ = 0;
  auVar9._0_8_ = uVar23;
  _Var14 = SUB168(ZEXT816(4) * auVar9,0);
  if (SUB168(ZEXT816(4) * auVar9,8) != 0) {
    _Var14 = 0xffffffffffffffff;
  }
  pvVar16 = mem_OperatorNewThrowBuiltin(_Var14);
  *(void **)pSVar1 = pvVar16;
  auVar10._8_8_ = 0;
  auVar10._0_8_ = uVar23;
  _Var14 = SUB168(ZEXT816(4) * auVar10,0);
  if (SUB168(ZEXT816(4) * auVar10,8) != 0) {
    _Var14 = 0xffffffffffffffff;
  }
  pSVar17 = mem_OperatorNewThrowBuiltin(_Var14);
  iVar28 = 0;
  iVar21 = 0;
  *(SMAEqsPmeDampMultTaskManager **)(this + 0x30) = pSVar17;
  pSVar2 = this + 0x30;
  iVar12 = iVar28;
  if ((0 < (int)uVar30) && (3 < uVar30)) {
    pSVar25 = *(SMAEqsPmeDampMultTaskManager **)pSVar1;
    pSVar3 = pSVar25 + (longlong)(int)(uVar30 - 1) * 4;
    pSVar4 = pSVar17 + (longlong)(int)(uVar30 - 1) * 4;
    if (((((pSVar3 < pSVar17) || (pSVar4 < pSVar25)) &&
         ((iVar12 = iVar21, pSVar1 < pSVar17 || (pSVar4 < pSVar1)))) &&
        ((pSVar2 < pSVar17 || (pSVar4 < pSVar2)))) &&
       (((pSVar1 < pSVar25 || (pSVar3 < pSVar1)) && ((pSVar2 < pSVar25 || (pSVar3 < pSVar2)))))) {
      uVar13 = uVar30 & 0x80000003;
      if ((int)uVar13 < 0) {
        uVar13 = (uVar13 - 1 | 0xfffffffc) + 1;
      }
      do {
        iVar28 = iVar28 + 4;
      } while (iVar28 < (int)(uVar30 - uVar13));
      iVar12 = (uVar30 - uVar13) + 3;
      uVar20 = (ulonglong)((int)(iVar12 + (iVar12 >> 0x1f & 3U)) >> 2);
      for (lVar22 = (uVar20 & 0xfffffffffffffff) << 2; lVar22 != 0; lVar22 = lVar22 + -1) {
        *(undefined4 *)pSVar25 = 0xffffffff;
        pSVar25 = pSVar25 + 4;
      }
      for (lVar22 = (uVar20 & 0xfffffffffffffff) << 2; iVar12 = iVar28, lVar22 != 0;
          lVar22 = lVar22 + -1) {
        *(undefined4 *)pSVar17 = 0xffffffff;
        pSVar17 = pSVar17 + 4;
      }
    }
  }
  for (lVar22 = (longlong)iVar12; lVar22 < (longlong)uVar23; lVar22 = lVar22 + 1) {
    *(undefined4 *)(*(longlong *)pSVar1 + lVar22 * 4) = 0xffffffff;
    *(undefined4 *)(*(longlong *)pSVar2 + lVar22 * 4) = 0xffffffff;
  }
  iVar12 = 0;
  iVar28 = 0;
  iVar21 = 0;
  if (0 < *(int *)(this + 8)) {
    lVar31 = 0;
    lVar22 = 0;
    do {
      iVar19 = *(int *)(this + 0xc);
      iVar24 = 0;
      if (0 < iVar19) {
        piVar26 = _Src;
        do {
          iVar27 = *(int *)((longlong)piVar26 + ((longlong)_Src_00 - (longlong)_Src));
          if (((*(int *)(this + 4) == 0) ||
              (*(int *)(*(longlong *)(this + 0x10) + 4 + (longlong)iVar27 * 0x90) < 0x240)) ||
             (*piVar26 < 0x144001)) {
            iVar12 = iVar12 + 1;
            *(int *)(*(longlong *)pSVar1 + lVar31 * 4) = iVar19 * iVar21 + iVar27;
            lVar31 = lVar31 + 1;
          }
          else {
            iVar28 = iVar28 + 1;
            *(int *)(*(longlong *)pSVar2 + lVar22 * 4) = iVar19 * iVar21 + iVar27;
            lVar22 = lVar22 + 1;
          }
          iVar19 = *(int *)(this + 0xc);
          iVar24 = iVar24 + 1;
          piVar26 = piVar26 + 1;
        } while (iVar24 < iVar19);
      }
      iVar21 = iVar21 + 1;
    } while (iVar21 < *(int *)(this + 8));
  }
  *(int *)(this + 0x18) = iVar28 + iVar12;
  *(int *)(this + 0x1c) = iVar12;
  *(int *)(this + 0x2c) = iVar28;
  mem_Free(_Dst);
  mem_Free(_Src);
  mem_Free(_Src_00);
  if (*(FILE **)(this + 0x40) != (FILE *)0x0) {
    fprintf(*(FILE **)(this + 0x40)," o Number of Threads     ................. %d\n",
            (ulonglong)*(uint *)this);
    fprintf(*(FILE **)(this + 0x40)," o Number of Gpus        ................. %d\n",
            (ulonglong)*(uint *)(this + 4));
    fprintf(*(FILE **)(this + 0x40)," o Number of Init. Tasks ................. %d\n",
            (ulonglong)uVar30);
    fprintf(*(FILE **)(this + 0x40)," o Number of GPU   Tasks ................. %d\n",
            (ulonglong)*(uint *)(this + 0x2c));
    fprintf(*(FILE **)(this + 0x40)," o Number of CPU   Tasks ................. %d\n",
            (ulonglong)*(uint *)(this + 0x1c));
    fprintf(*(FILE **)(this + 0x40)," o Number of Total Tasks ................. %d\n",
            (ulonglong)*(uint *)(this + 0x18));
    fprintf(*(FILE **)(this + 0x40)," o Max. Substrs Modes    ................. %d\n",
            (ulonglong)local_res8);
    fprintf(*(FILE **)(this + 0x40)," o Clique Limit .......................... %d\n",0x240);
    fflush(*(FILE **)(this + 0x40));
  }
  return;
}



// ===== 0x18001f520  SMAEqsPmeDampMultTaskManager::IsGpuThread =====

/* private: bool __cdecl SMAEqsPmeDampMultTaskManager::IsGpuThread(int,int) __ptr64 */

bool __thiscall
SMAEqsPmeDampMultTaskManager::IsGpuThread
          (SMAEqsPmeDampMultTaskManager *this,int param_1,int param_2)

{
  bool bVar1;
  
                    /* 0x1f520  1711  ?IsGpuThread@SMAEqsPmeDampMultTaskManager@@AEAA_NHH@Z
                       0x1f520  1716  ?IsGpuThread@SMAEqsPmeTransMultTaskManager@@AEAA_NHH@Z */
  bVar1 = false;
  if (*(int *)(this + 4) != 0) {
    if (param_2 != 0) {
      return *(int *)this <= param_1;
    }
    bVar1 = false;
    if (param_1 < *(int *)(this + 4)) {
      bVar1 = true;
    }
  }
  return bVar1;
}



// ===== 0x18001f550  SMAEqsPmeDampMultTaskManager::NextTask =====

/* public: bool __cdecl SMAEqsPmeDampMultTaskManager::NextTask(int,int & __ptr64) __ptr64 */

bool __thiscall
SMAEqsPmeDampMultTaskManager::NextTask(SMAEqsPmeDampMultTaskManager *this,int param_1,int *param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  
                    /* 0x1f550  1886  ?NextTask@SMAEqsPmeDampMultTaskManager@@QEAA_NHAEAH@Z */
  bVar1 = false;
  if (*(int *)(this + 4) != 0) {
    if (*(int *)this == 0) {
      bVar1 = false;
      if (param_1 < *(int *)(this + 4)) {
        bVar1 = true;
      }
    }
    else {
      bVar1 = *(int *)this <= param_1;
    }
  }
  *param_2 = -1;
  if (!bVar1) {
    iVar2 = pme_thrAtomicCounter::Increment((pme_thrAtomicCounter *)(this + 0x28),1);
    if (iVar2 < *(int *)(this + 0x1c)) {
      *param_2 = *(int *)(*(longlong *)(this + 0x20) + (longlong)iVar2 * 4);
      return true;
    }
    *param_2 = -1;
  }
  iVar3 = pme_thrAtomicCounter::Increment((pme_thrAtomicCounter *)(this + 0x38),1);
  iVar2 = *(int *)(this + 0x2c);
  if (iVar3 < iVar2) {
    *param_2 = *(int *)(*(longlong *)(this + 0x30) + (longlong)iVar3 * 4);
  }
  return iVar3 < iVar2;
}



// ===== 0x18008bd40  SMAEqsPmeTransMultTaskManager::SMAEqsPmeTransMultTaskManager =====

/* public: __cdecl SMAEqsPmeTransMultTaskManager::SMAEqsPmeTransMultTaskManager(int,int,int,struct
   _iobuf * __ptr64) __ptr64 */

SMAEqsPmeTransMultTaskManager * __thiscall
SMAEqsPmeTransMultTaskManager::SMAEqsPmeTransMultTaskManager
          (SMAEqsPmeTransMultTaskManager *this,int param_1,int param_2,int param_3,_iobuf *param_4)

{
                    /* 0x8bd40  138  ??0SMAEqsPmeTransMultTaskManager@@QEAA@HHHPEAU_iobuf@@@Z */
  *(int *)this = param_1;
  *(int *)(this + 4) = param_2;
  *(int *)(this + 8) = param_3;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  *(_iobuf **)(this + 0x40) = param_4;
  if (param_4 != (_iobuf *)0x0) {
    fprintf(param_4,"======= TransMultTaskManager =======\n",param_2,param_3,0xfffffffffffffffe);
    fflush(*(FILE **)(this + 0x40));
  }
  Initialize(this);
  return this;
}



// ===== 0x18008be10  SMAEqsPmeTransMultTaskManager::GrabTaskFromCpuQueue =====

/* private: bool __cdecl SMAEqsPmeTransMultTaskManager::GrabTaskFromCpuQueue(int,int & __ptr64,int &
   __ptr64) __ptr64 */

bool __thiscall
SMAEqsPmeTransMultTaskManager::GrabTaskFromCpuQueue
          (SMAEqsPmeTransMultTaskManager *this,int param_1,int *param_2,int *param_3)

{
  int iVar1;
  
                    /* 0x8be10  1649
                       ?GrabTaskFromCpuQueue@SMAEqsPmeTransMultTaskManager@@AEAA_NHAEAH0@Z */
  *param_2 = -1;
  *param_3 = -1;
  iVar1 = pme_thrAtomicCounter::Increment((pme_thrAtomicCounter *)(this + 0x28),1);
  if (iVar1 < *(int *)(this + 0x18)) {
    iVar1 = *(int *)(*(longlong *)(this + 0x20) + (longlong)iVar1 * 4);
    *param_2 = iVar1;
    *param_3 = *(int *)(*(longlong *)(this + 0x10) + (longlong)iVar1 * 4);
    return true;
  }
  return false;
}



// ===== 0x18008be90  SMAEqsPmeTransMultTaskManager::GrabTaskFromGpuQueue =====

/* private: bool __cdecl SMAEqsPmeTransMultTaskManager::GrabTaskFromGpuQueue(int,int & __ptr64,int &
   __ptr64) __ptr64 */

bool __thiscall
SMAEqsPmeTransMultTaskManager::GrabTaskFromGpuQueue
          (SMAEqsPmeTransMultTaskManager *this,int param_1,int *param_2,int *param_3)

{
  int iVar1;
  
                    /* 0x8be90  1651
                       ?GrabTaskFromGpuQueue@SMAEqsPmeTransMultTaskManager@@AEAA_NHAEAH0@Z */
  *param_2 = -1;
  *param_3 = -1;
  iVar1 = pme_thrAtomicCounter::Increment((pme_thrAtomicCounter *)(this + 0x38),1);
  if (iVar1 < *(int *)(this + 0x2c)) {
    iVar1 = *(int *)(*(longlong *)(this + 0x30) + (longlong)iVar1 * 4);
    *param_2 = iVar1;
    *param_3 = *(int *)(*(longlong *)(this + 0x10) + (longlong)iVar1 * 4);
    return true;
  }
  return false;
}



// ===== 0x18008bf10  SMAEqsPmeTransMultTaskManager::Initialize =====

/* private: void __cdecl SMAEqsPmeTransMultTaskManager::Initialize(void) __ptr64 */

void __thiscall SMAEqsPmeTransMultTaskManager::Initialize(SMAEqsPmeTransMultTaskManager *this)

{
  SMAEqsPmeTransMultTaskManager *pSVar1;
  SMAEqsPmeTransMultTaskManager *pSVar2;
  SMAEqsPmeTransMultTaskManager *pSVar3;
  SMAEqsPmeTransMultTaskManager *pSVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  uint uVar8;
  uint uVar9;
  __uint64 _Var10;
  void *pvVar11;
  SMAEqsPmeTransMultTaskManager *pSVar12;
  longlong lVar13;
  ulonglong uVar14;
  int iVar15;
  ulonglong uVar16;
  uint uVar17;
  SMAEqsPmeTransMultTaskManager *pSVar18;
  uint uVar19;
  ulonglong uVar20;
  ulonglong uVar21;
  ulonglong uVar22;
  ulonglong uVar23;
  
                    /* 0x8bf10  1683  ?Initialize@SMAEqsPmeTransMultTaskManager@@AEAAXXZ */
  pSVar1 = this + 0x20;
  uVar8 = ((*(int *)(this + 8) + 1) * *(int *)(this + 8)) / 2;
  uVar22 = (ulonglong)uVar8;
  uVar23 = (ulonglong)(int)uVar8;
  auVar5._8_8_ = 0;
  auVar5._0_8_ = uVar23;
  _Var10 = SUB168(ZEXT816(4) * auVar5,0);
  if (SUB168(ZEXT816(4) * auVar5,8) != 0) {
    _Var10 = 0xffffffffffffffff;
  }
  pvVar11 = mem_OperatorNewThrowBuiltin(_Var10);
  *(void **)pSVar1 = pvVar11;
  auVar6._8_8_ = 0;
  auVar6._0_8_ = uVar23;
  _Var10 = SUB168(ZEXT816(4) * auVar6,0);
  if (SUB168(ZEXT816(4) * auVar6,8) != 0) {
    _Var10 = 0xffffffffffffffff;
  }
  pSVar12 = mem_OperatorNewThrowBuiltin(_Var10);
  uVar14 = 0;
  *(SMAEqsPmeTransMultTaskManager **)(this + 0x30) = pSVar12;
  pSVar2 = this + 0x30;
  uVar17 = 0;
  uVar19 = uVar17;
  if ((0 < (int)uVar8) && (3 < uVar8)) {
    pSVar18 = *(SMAEqsPmeTransMultTaskManager **)pSVar1;
    pSVar3 = pSVar18 + (longlong)(int)(uVar8 - 1) * 4;
    pSVar4 = pSVar12 + (longlong)(int)(uVar8 - 1) * 4;
    if (((((pSVar3 < pSVar12) || (pSVar4 < pSVar18)) && ((pSVar1 < pSVar12 || (pSVar4 < pSVar1))))
        && ((pSVar2 < pSVar12 || (pSVar4 < pSVar2)))) &&
       (((pSVar1 < pSVar18 || (pSVar3 < pSVar1)) && ((pSVar2 < pSVar18 || (pSVar3 < pSVar2)))))) {
      uVar9 = uVar8 & 0x80000003;
      if ((int)uVar9 < 0) {
        uVar9 = (uVar9 - 1 | 0xfffffffc) + 1;
      }
      uVar16 = uVar14;
      do {
        uVar19 = (int)uVar16 + 4;
        uVar16 = (ulonglong)uVar19;
      } while ((int)uVar19 < (int)(uVar8 - uVar9));
      iVar15 = (uVar8 - uVar9) + 3;
      uVar16 = (ulonglong)((int)(iVar15 + (iVar15 >> 0x1f & 3U)) >> 2);
      for (lVar13 = (uVar16 & 0xfffffffffffffff) << 2; lVar13 != 0; lVar13 = lVar13 + -1) {
        *(undefined4 *)pSVar18 = 0xffffffff;
        pSVar18 = pSVar18 + 4;
      }
      for (lVar13 = (uVar16 & 0xfffffffffffffff) << 2; lVar13 != 0; lVar13 = lVar13 + -1) {
        *(undefined4 *)pSVar12 = 0xffffffff;
        pSVar12 = pSVar12 + 4;
      }
    }
  }
  for (lVar13 = (longlong)(int)uVar19; lVar13 < (longlong)uVar23; lVar13 = lVar13 + 1) {
    *(undefined4 *)(*(longlong *)pSVar1 + lVar13 * 4) = 0xffffffff;
    *(undefined4 *)(*(longlong *)pSVar2 + lVar13 * 4) = 0xffffffff;
  }
  auVar7._8_8_ = 0;
  auVar7._0_8_ = uVar23;
  _Var10 = SUB168(ZEXT816(4) * auVar7,0);
  if (SUB168(ZEXT816(4) * auVar7,8) != 0) {
    _Var10 = 0xffffffffffffffff;
  }
  pvVar11 = mem_OperatorNewThrowBuiltin(_Var10);
  *(void **)(this + 0x10) = pvVar11;
  uVar23 = uVar14;
  uVar16 = uVar14;
  if (0 < *(int *)(this + 8)) {
    do {
      iVar15 = (int)uVar16;
      if (-1 < iVar15) {
        lVar13 = (longlong)(iVar15 + 1);
        do {
          *(int *)(*(longlong *)(this + 0x10) + uVar23 * 4) = iVar15;
          uVar23 = uVar23 + 1;
          lVar13 = lVar13 + -1;
        } while (lVar13 != 0);
      }
      uVar16 = (ulonglong)(iVar15 + 1U);
    } while ((int)(iVar15 + 1U) < *(int *)(this + 8));
  }
  uVar23 = uVar14;
  uVar16 = uVar14;
  uVar20 = uVar14;
  uVar21 = uVar14;
  if (0 < (int)uVar8) {
    do {
      iVar15 = (int)uVar23;
      if ((*(int *)(this + 4) == 0) || ((int)(uVar8 + ((int)uVar8 >> 0x1f & 3U)) >> 2 <= iVar15)) {
        uVar20 = (ulonglong)((int)uVar20 + 1);
        *(int *)(uVar14 + *(longlong *)pSVar1) = iVar15;
        uVar14 = uVar14 + 4;
      }
      else {
        uVar21 = (ulonglong)((int)uVar21 + 1);
        *(int *)(uVar16 + *(longlong *)pSVar2) = iVar15;
        uVar16 = uVar16 + 4;
      }
      uVar17 = (uint)uVar20;
      uVar22 = uVar22 - 1;
      uVar23 = (ulonglong)(iVar15 + 1);
    } while (uVar22 != 0);
  }
  *(uint *)(this + 0x18) = uVar17;
  *(int *)(this + 0x2c) = (int)uVar21;
  *(uint *)(this + 0xc) = (int)uVar21 + uVar17;
  if (*(FILE **)(this + 0x40) != (FILE *)0x0) {
    fprintf(*(FILE **)(this + 0x40)," o Number of Threads     ................. %d\n",
            (ulonglong)*(uint *)this);
    fprintf(*(FILE **)(this + 0x40)," o Number of Gpus        ................. %d\n",
            (ulonglong)*(uint *)(this + 4));
    fprintf(*(FILE **)(this + 0x40)," o Number of Init. Tasks ................. %d\n",
            (ulonglong)uVar8);
    fprintf(*(FILE **)(this + 0x40)," o Number of GPU   Tasks ................. %d\n",
            (ulonglong)*(uint *)(this + 0x2c));
    fprintf(*(FILE **)(this + 0x40)," o Number of CPU   Tasks ................. %d\n",
            (ulonglong)*(uint *)(this + 0x18));
    fprintf(*(FILE **)(this + 0x40)," o Number of Total Tasks ................. %d\n",
            (ulonglong)*(uint *)(this + 0xc));
    fflush(*(FILE **)(this + 0x40));
  }
  return;
}



// ===== 0x18008c1b0  SMAEqsPmeTransMultTaskManager::NextTask =====

/* public: bool __cdecl SMAEqsPmeTransMultTaskManager::NextTask(int,int & __ptr64,int & __ptr64)
   __ptr64 */

bool __thiscall
SMAEqsPmeTransMultTaskManager::NextTask
          (SMAEqsPmeTransMultTaskManager *this,int param_1,int *param_2,int *param_3)

{
  bool bVar1;
  int iVar2;
  
                    /* 0x8c1b0  1888  ?NextTask@SMAEqsPmeTransMultTaskManager@@QEAA_NHAEAH0@Z */
  if (*(int *)(this + 4) != 0) {
    if (*(int *)this == 0) {
      if (param_1 < *(int *)(this + 4)) {
LAB_18008c240:
        bVar1 = GrabTaskFromGpuQueue(this,param_1,param_2,param_3);
        return bVar1;
      }
    }
    else if (*(int *)this <= param_1) goto LAB_18008c240;
  }
  *param_2 = -1;
  *param_3 = -1;
  iVar2 = pme_thrAtomicCounter::Increment((pme_thrAtomicCounter *)(this + 0x28),1);
  if (iVar2 < *(int *)(this + 0x18)) {
    iVar2 = *(int *)(*(longlong *)(this + 0x20) + (longlong)iVar2 * 4);
    *param_2 = iVar2;
    *param_3 = *(int *)(*(longlong *)(this + 0x10) + (longlong)iVar2 * 4);
    bVar1 = true;
  }
  else {
    bVar1 = GrabTaskFromGpuQueue(this,param_1,param_2,param_3);
  }
  return bVar1;
}

