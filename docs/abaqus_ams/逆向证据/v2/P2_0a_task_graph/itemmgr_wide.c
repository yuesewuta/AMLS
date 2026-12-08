// ===== 0x1800a8770  SMAEqsPmeItemManagerWide::SMAEqsPmeItemManagerWide =====

/* public: __cdecl SMAEqsPmeItemManagerWide::SMAEqsPmeItemManagerWide(class pme_AmsDataLight const *
   __ptr64,class pme_AmsDataHeavy const * __ptr64,class SMAEqsPmeSMPAuxData * __ptr64 * __ptr64)
   __ptr64 */

SMAEqsPmeItemManagerWide * __thiscall
SMAEqsPmeItemManagerWide::SMAEqsPmeItemManagerWide
          (SMAEqsPmeItemManagerWide *this,pme_AmsDataLight *param_1,pme_AmsDataHeavy *param_2,
          SMAEqsPmeSMPAuxData **param_3)

{
                    /* 0xa8770  54
                       ??0SMAEqsPmeItemManagerWide@@QEAA@PEBVpme_AmsDataLight@@PEBVpme_AmsDataHeavy@@PEAPEAVSMAEqsPmeSMPAuxData@@@Z
                        */
  *(undefined8 *)(this + 8) = *(undefined8 *)(*(longlong *)(param_2 + 0x10) + 0x58);
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(this + 0x20) =
       *(undefined4 *)(*(longlong *)(*(longlong *)(param_2 + 0x10) + 0x60) + 0x2c);
  *(undefined4 *)(this + 0x48) = 0;
  Init(this,param_1,param_2,param_3);
  return this;
}



// ===== 0x180031600  SMAEqsPmeItemManagerWide::Init =====

/* private: void __cdecl SMAEqsPmeItemManagerWide::Init(class pme_AmsDataLight const * __ptr64,class
   pme_AmsDataHeavy const * __ptr64,class SMAEqsPmeSMPAuxData * __ptr64 * __ptr64) __ptr64 */

void __thiscall
SMAEqsPmeItemManagerWide::Init
          (SMAEqsPmeItemManagerWide *this,pme_AmsDataLight *param_1,pme_AmsDataHeavy *param_2,
          SMAEqsPmeSMPAuxData **param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  uint uVar7;
  uint uVar8;
  SMAEqsPmeWideTaskTree *this_00;
  ulonglong uVar9;
  SMAEqsPmeActiveQueue *this_01;
  undefined8 uVar10;
  SMAEqsPmeWideTaskManager *this_02;
  __uint64 _Var11;
  void *pvVar12;
  int iVar13;
  longlong lVar14;
  int *piVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  longlong lVar20;
  uint uVar21;
  ulonglong uVar22;
  ulonglong uVar23;
  
                    /* 0x31600  1677
                       ?Init@SMAEqsPmeItemManagerWide@@AEAAXPEBVpme_AmsDataLight@@PEBVpme_AmsDataHeavy@@PEAPEAVSMAEqsPmeSMPAuxData@@@Z
                        */
  this_00 = mem_OperatorNewThrow(0x27c);
  uVar18 = 0;
  uVar9 = uVar18;
  if (this_00 != (SMAEqsPmeWideTaskTree *)0x0) {
    uVar9 = SMAEqsPmeWideTaskTree::SMAEqsPmeWideTaskTree(this_00);
  }
  *(ulonglong *)(this + 0x38) = uVar9;
  this_01 = mem_OperatorNewThrow(0x20);
  uVar9 = uVar18;
  if (this_01 != (SMAEqsPmeActiveQueue *)0x0) {
    uVar9 = SMAEqsPmeActiveQueue::SMAEqsPmeActiveQueue
                      (this_01,*(int *)(this + 0x20),*(int *)(this + 0x1c));
  }
  *(ulonglong *)(this + 0x40) = uVar9;
  uVar10 = mem_Malloc((longlong)*(int *)(this + 0x20) << 3);
  *(undefined8 *)(this + 0x30) = uVar10;
  lVar20 = *(longlong *)(param_2 + 0x20);
  iVar1 = *(int *)(param_1 + 4);
  iVar2 = *(int *)(param_1 + 0x24);
  iVar13 = *(int *)(this + 0x20);
  if (0 < iVar13) {
    piVar15 = (int *)(lVar20 + 0x38);
    uVar9 = uVar18;
    uVar17 = uVar18;
    do {
      iVar13 = piVar15[-1];
      iVar3 = *piVar15;
      iVar4 = piVar15[1];
      uVar7 = 0;
      uVar16 = uVar18;
      uVar19 = uVar18;
      uVar22 = uVar18;
      uVar23 = uVar18;
      uVar8 = 0;
      uVar21 = uVar7;
      if (0 < (longlong)piVar15[10]) {
        do {
          lVar14 = (longlong)*(int *)(*(longlong *)(piVar15 + 0xc) + uVar16 * 4) * 0xa8;
          uVar21 = (uint)uVar19 + 1;
          if (*(char *)(lVar14 + lVar20) == '\0') {
            uVar21 = (uint)uVar19;
          }
          uVar19 = (ulonglong)uVar21;
          uVar7 = (uint)uVar22 + 1;
          if (*(char *)(lVar14 + 1 + lVar20) == '\0') {
            uVar7 = (uint)uVar22;
          }
          uVar22 = (ulonglong)uVar7;
          uVar8 = (uint)uVar23 + 1;
          if (*(int *)(lVar14 + 0x3c + lVar20) < 1) {
            uVar8 = (uint)uVar23;
          }
          uVar23 = (ulonglong)uVar8;
          uVar16 = uVar16 + 1;
        } while ((longlong)uVar16 < (longlong)piVar15[10]);
      }
      this_02 = mem_OperatorNewThrow(0x40);
      uVar16 = uVar18;
      if (this_02 != (SMAEqsPmeWideTaskManager *)0x0) {
        uVar16 = SMAEqsPmeWideTaskManager::SMAEqsPmeWideTaskManager
                           (this_02,*(int *)(this + 0x1c),SUB41(piVar15[-0xe],0),
                            *(bool *)((longlong)piVar15 + -0x37),(iVar1 + -1 + iVar13) / iVar1,
                            (iVar1 + -1 + iVar3) / iVar1,(iVar1 + -1 + iVar4) / iVar1,
                            (iVar2 + -1 + iVar1) / iVar1,piVar15[10],uVar21,uVar7,uVar8,
                            *(int **)(this + 8),*(SMAEqsPmeActiveQueue **)(this + 0x40),
                            *(SMAEqsPmeWideTaskTree **)(this + 0x38),param_1,param_2,param_3);
      }
      *(ulonglong *)(uVar9 + *(longlong *)(this + 0x30)) = uVar16;
      uVar21 = (int)uVar17 + 1;
      uVar17 = (ulonglong)uVar21;
      piVar15 = piVar15 + 0x2a;
      uVar9 = uVar9 + 8;
      iVar13 = *(int *)(this + 0x20);
    } while ((int)uVar21 < iVar13);
  }
  uVar9 = uVar18;
  uVar17 = uVar18;
  uVar16 = uVar18;
  if (0 < iVar13) {
    do {
      if (-1 < *(int *)(uVar17 + *(longlong *)(this + 8))) {
        *(undefined8 *)(*(longlong *)(*(longlong *)(this + 0x30) + uVar16) + 0x30) =
             *(undefined8 *)
              (*(longlong *)
                (*(longlong *)(this + 0x30) +
                (longlong)*(int *)(uVar17 + *(longlong *)(this + 8)) * 8) + 0x28);
      }
      uVar21 = (int)uVar9 + 1;
      uVar9 = (ulonglong)uVar21;
      uVar17 = uVar17 + 4;
      uVar16 = uVar16 + 8;
    } while ((int)uVar21 < *(int *)(this + 0x20));
  }
  auVar5._8_8_ = 0;
  auVar5._0_8_ = (longlong)*(int *)(this + 0x1c) << 2;
  _Var11 = SUB168(ZEXT816(4) * auVar5,0);
  if (SUB168(ZEXT816(4) * auVar5,8) != 0) {
    _Var11 = 0xffffffffffffffff;
  }
  pvVar12 = mem_OperatorNewThrowBuiltin(_Var11);
  *(void **)(this + 0x28) = pvVar12;
  uVar9 = uVar18;
  uVar17 = uVar18;
  if (0 < *(int *)(this + 0x1c)) {
    do {
      *(undefined4 *)(uVar9 + *(longlong *)(this + 0x28)) = 0xffffffff;
      uVar21 = (int)uVar17 + 1;
      uVar9 = uVar9 + 4;
      uVar17 = (ulonglong)uVar21;
    } while ((int)uVar21 < *(int *)(this + 0x1c));
  }
  lVar20 = *(longlong *)(param_2 + 0x20);
  if (0 < (int)*(uint *)(this + 0x20)) {
    piVar15 = (int *)(lVar20 + 0x60);
    uVar9 = (ulonglong)*(uint *)(this + 0x20);
    do {
      if (*piVar15 == 0) {
        *(int *)(this + 0x18) = *(int *)(this + 0x18) + 1;
      }
      piVar15 = piVar15 + 0x2a;
      uVar9 = uVar9 - 1;
    } while (uVar9 != 0);
    lVar20 = *(longlong *)(param_2 + 0x20);
  }
  auVar6._8_8_ = 0;
  auVar6._0_8_ = (longlong)*(int *)(this + 0x18);
  _Var11 = SUB168(ZEXT816(4) * auVar6,0);
  if (SUB168(ZEXT816(4) * auVar6,8) != 0) {
    _Var11 = 0xffffffffffffffff;
  }
  pvVar12 = mem_OperatorNewThrowBuiltin(_Var11);
  *(void **)(this + 0x10) = pvVar12;
  if (0 < *(int *)(this + 0x20)) {
    piVar15 = (int *)(lVar20 + 0x60);
    uVar9 = uVar18;
    do {
      if (*piVar15 == 0) {
        *(int *)(uVar18 + *(longlong *)(this + 0x10)) = (int)uVar9;
        uVar18 = uVar18 + 4;
      }
      uVar21 = (int)uVar9 + 1;
      uVar9 = (ulonglong)uVar21;
      piVar15 = piVar15 + 0x2a;
    } while ((int)uVar21 < *(int *)(this + 0x20));
  }
  return;
}



// ===== 0x1800319b0  SMAEqsPmeItemManagerWide::NextItem =====

/* public: bool __cdecl SMAEqsPmeItemManagerWide::NextItem(int) __ptr64 */

bool __thiscall SMAEqsPmeItemManagerWide::NextItem(SMAEqsPmeItemManagerWide *this,int param_1)

{
  longlong lVar1;
  int iVar2;
  pme_thrAtomicCounter *this_00;
  int iVar3;
  int iVar4;
  longlong lVar5;
  int local_res8 [2];
  int local_res10;
  
                    /* 0x319b0  1882  ?NextItem@SMAEqsPmeItemManagerWide@@QEAA_NH@Z */
  lVar1 = (longlong)param_1 * 4;
  if (((*(int *)(lVar1 + *(longlong *)(this + 0x28)) == -1) &&
      (iVar3 = pme_thrAtomicCounter::operator_int((pme_thrAtomicCounter *)(this + 0x48)),
      iVar3 <= *(int *)(this + 0x18))) &&
     (iVar3 = pme_thrAtomicCounter::Increment((pme_thrAtomicCounter *)(this + 0x48),1),
     iVar3 < *(int *)(this + 0x18))) {
    *(undefined4 *)(lVar1 + *(longlong *)(this + 0x28)) =
         *(undefined4 *)(*(longlong *)(this + 0x10) + (longlong)iVar3 * 4);
  }
  lVar5 = *(longlong *)(this + 0x28);
  if (*(int *)(lVar1 + lVar5) == -1) {
    this_00 = *(pme_thrAtomicCounter **)(this + 0x40);
    local_res10 = -1;
    iVar4 = pme_thrAtomicCounter::operator_int(this_00);
    iVar3 = *(int *)(this_00 + 0x18);
    if (iVar4 != *(int *)(this_00 + 0x18) + -1) {
      iVar2 = *(int *)(*(longlong *)(this_00 + 0x10) + lVar1);
      iVar3 = local_res10;
      if (iVar2 <= iVar4) {
        *(int *)(*(longlong *)(this_00 + 0x10) + lVar1) = iVar2 + 1;
        iVar3 = *(int *)((longlong)iVar2 * 4 + *(longlong *)(this_00 + 8));
        while (local_res10 = iVar3, iVar3 == -1) {
          iVar3 = *(int *)((longlong)iVar2 * 4 + *(longlong *)(this_00 + 8));
        }
      }
    }
    *(int *)(lVar1 + *(longlong *)(this + 0x28)) = iVar3;
    lVar5 = *(longlong *)(this + 0x28);
  }
  local_res8[0] = *(int *)(lVar1 + lVar5);
  if (local_res8[0] != -1) {
    if (*(int *)(this + 0x20) <= local_res8[0]) {
      return false;
    }
    SMAEqsPmeWideTaskManager::NextTask
              (*(SMAEqsPmeWideTaskManager **)
                (*(longlong *)(this + 0x30) + (longlong)local_res8[0] * 8),local_res8,param_1);
    *(int *)(lVar1 + *(longlong *)(this + 0x28)) = local_res8[0];
  }
  return true;
}



// ===== 0x180031440  SMAEqsPmeItemManagerWide::GrabItemFromLeaves =====

/* private: void __cdecl SMAEqsPmeItemManagerWide::GrabItemFromLeaves(int) __ptr64 */

void __thiscall
SMAEqsPmeItemManagerWide::GrabItemFromLeaves(SMAEqsPmeItemManagerWide *this,int param_1)

{
  int iVar1;
  
                    /* 0x31440  1644  ?GrabItemFromLeaves@SMAEqsPmeItemManagerWide@@AEAAXH@Z */
  iVar1 = pme_thrAtomicCounter::operator_int((pme_thrAtomicCounter *)(this + 0x48));
  if (iVar1 <= *(int *)(this + 0x18)) {
    iVar1 = pme_thrAtomicCounter::Increment((pme_thrAtomicCounter *)(this + 0x48),1);
    if (iVar1 < *(int *)(this + 0x18)) {
      *(undefined4 *)(*(longlong *)(this + 0x28) + (longlong)param_1 * 4) =
           *(undefined4 *)(*(longlong *)(this + 0x10) + (longlong)iVar1 * 4);
    }
  }
  return;
}



// ===== 0x180030e80  SMAEqsPmeItemManagerWide::~SMAEqsPmeItemManagerWide =====

/* public: __cdecl SMAEqsPmeItemManagerWide::~SMAEqsPmeItemManagerWide(void) __ptr64 */

void __thiscall SMAEqsPmeItemManagerWide::~SMAEqsPmeItemManagerWide(SMAEqsPmeItemManagerWide *this)

{
  SMAEqsPmeActiveQueue *this_00;
  undefined8 *puVar1;
  undefined8 *puVar2;
  longlong lVar3;
  ulonglong uVar4;
  uint uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  
                    /* 0x30e80  351  ??1SMAEqsPmeItemManagerWide@@QEAA@XZ */
  if (*(longlong *)(this + 0x38) != 0) {
    mem_Free();
  }
  this_00 = *(SMAEqsPmeActiveQueue **)(this + 0x40);
  if (this_00 != (SMAEqsPmeActiveQueue *)0x0) {
    SMAEqsPmeActiveQueue::~SMAEqsPmeActiveQueue(this_00);
    mem_Free(this_00);
  }
  uVar8 = 0;
  *(undefined8 *)(this + 8) = 0;
  uVar6 = uVar8;
  uVar7 = uVar8;
  if (0 < *(int *)(this + 0x20)) {
    do {
      puVar1 = *(undefined8 **)(uVar7 + *(longlong *)(this + 0x30));
      if (puVar1 != (undefined8 *)0x0) {
        *puVar1 = 0;
        puVar1[1] = 0;
        puVar1[7] = 0;
        uVar4 = uVar8;
        do {
          lVar3 = puVar1[5];
          puVar2 = *(undefined8 **)(uVar4 + lVar3);
          if (puVar2 != (undefined8 *)0x0) {
            *puVar2 = SMAEqsPmeBaseTask::vftable;
            *(undefined4 *)(puVar2 + 4) = 0xfffffffe;
            *(undefined4 *)((longlong)puVar2 + 0x1c) = 0xfffffffe;
            *(undefined4 *)(puVar2 + 3) = 0xfffffffe;
            *(undefined4 *)((longlong)puVar2 + 0x14) = 0xfffffffe;
            *(undefined4 *)(puVar2 + 2) = 0xfffffffe;
            *(undefined4 *)((longlong)puVar2 + 0xc) = 0xfffffffe;
            mem_Free();
            lVar3 = puVar1[5];
          }
          uVar4 = uVar4 + 8;
        } while ((longlong)uVar4 < 0x138);
        mem_Free(lVar3);
        mem_Free(puVar1[3]);
        *(undefined4 *)(puVar1 + 4) = 0xfffffffe;
        mem_Free(puVar1);
      }
      uVar5 = (int)uVar6 + 1;
      uVar6 = (ulonglong)uVar5;
      uVar7 = uVar7 + 8;
    } while ((int)uVar5 < *(int *)(this + 0x20));
  }
  mem_Free(*(undefined8 *)(this + 0x30));
  mem_Free(*(undefined8 *)(this + 0x28));
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x48) = 0xfffffffe;
  return;
}

