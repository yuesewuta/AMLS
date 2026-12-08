// ===== 0x18002a650  SMAEqsPmeItemManagerFine::SMAEqsPmeItemManagerFine =====

/* public: __cdecl SMAEqsPmeItemManagerFine::SMAEqsPmeItemManagerFine(class pme_AmsDataLight const *
   __ptr64,class pme_AmsDataHeavy const * __ptr64,class SMAEqsPmeSMPAuxData * __ptr64 * __ptr64)
   __ptr64 */

SMAEqsPmeItemManagerFine * __thiscall
SMAEqsPmeItemManagerFine::SMAEqsPmeItemManagerFine
          (SMAEqsPmeItemManagerFine *this,pme_AmsDataLight *param_1,pme_AmsDataHeavy *param_2,
          SMAEqsPmeSMPAuxData **param_3)

{
                    /* 0x2a650  53
                       ??0SMAEqsPmeItemManagerFine@@QEAA@PEBVpme_AmsDataLight@@PEBVpme_AmsDataHeavy@@PEAPEAVSMAEqsPmeSMPAuxData@@@Z
                        */
  *(undefined8 *)this = *(undefined8 *)(*(longlong *)(param_2 + 0x10) + 0x58);
  *(undefined8 *)(this + 8) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(this + 0x18) = *(undefined4 *)(param_2 + 0x10c);
  *(undefined4 *)(this + 0x1c) =
       *(undefined4 *)(*(longlong *)(*(longlong *)(param_2 + 0x10) + 0x60) + 0x2c);
  *(undefined4 *)(this + 0x20) = *(undefined4 *)(param_2 + 0x110);
  *(undefined4 *)(this + 0x24) = 0;
  thr_CondVar::thr_CondVar((thr_CondVar *)(this + 0x50));
  *(undefined4 *)(this + 0xb0) = 0;
  *(undefined8 *)(this + 0xb8) = 0;
  *(undefined8 *)(this + 0xc0) = 0;
  *(undefined4 *)(this + 200) = 0;
  *(undefined8 *)(this + 0xd0) = *(undefined8 *)(param_2 + 0x50);
  *(undefined8 *)(this + 0xd8) = *(undefined8 *)(param_1 + 0x848);
  Init(this,param_1,param_2,param_3);
  return this;
}



// ===== 0x18002e850  SMAEqsPmeItemManagerFine::Init =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: void __cdecl SMAEqsPmeItemManagerFine::Init(class pme_AmsDataLight const * __ptr64,class
   pme_AmsDataHeavy const * __ptr64,class SMAEqsPmeSMPAuxData * __ptr64 * __ptr64) __ptr64 */

void __thiscall
SMAEqsPmeItemManagerFine::Init
          (SMAEqsPmeItemManagerFine *this,pme_AmsDataLight *param_1,pme_AmsDataHeavy *param_2,
          SMAEqsPmeSMPAuxData **param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  longlong lVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  uint uVar9;
  uint uVar10;
  SMAEqsPmeTaskTree *this_00;
  ulonglong uVar11;
  SMAEqsPmeActiveQueue *this_01;
  SMAEqsPmeActiveGpuQueue *this_02;
  SMAEqsPmeDynamicQueue *this_03;
  undefined8 uVar12;
  SMAEqsPmeTaskManager *this_04;
  char *pcVar13;
  _iobuf *_File;
  __uint64 _Var14;
  void *pvVar15;
  longlong lVar16;
  int *piVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  ulonglong uVar21;
  ulonglong uVar22;
  ulonglong uVar23;
  uint uVar24;
  ulonglong uVar25;
  undefined1 auStackY_548 [32];
  char local_448 [1024];
  ulonglong local_48;
  
                    /* 0x2e850  1676
                       ?Init@SMAEqsPmeItemManagerFine@@AEAAXPEBVpme_AmsDataLight@@PEBVpme_AmsDataHeavy@@PEAPEAVSMAEqsPmeSMPAuxData@@@Z
                        */
  local_48 = DAT_1801d78a8 ^ (ulonglong)auStackY_548;
  iVar1 = *(int *)(*(longlong *)(param_2 + 0x38) + 4);
  this_00 = mem_OperatorNewThrow(0x434);
  uVar19 = 0;
  uVar11 = uVar19;
  if (this_00 != (SMAEqsPmeTaskTree *)0x0) {
    uVar11 = SMAEqsPmeTaskTree::SMAEqsPmeTaskTree(this_00);
  }
  *(ulonglong *)(this + 0x38) = uVar11;
  this_01 = mem_OperatorNewThrow(0x20);
  uVar11 = uVar19;
  if (this_01 != (SMAEqsPmeActiveQueue *)0x0) {
    uVar11 = SMAEqsPmeActiveQueue::SMAEqsPmeActiveQueue
                       (this_01,*(int *)(this + 0x1c),*(int *)(this + 0x18));
  }
  *(ulonglong *)(this + 0x40) = uVar11;
  this_02 = mem_OperatorNewThrow(0x68);
  uVar11 = uVar19;
  if (this_02 != (SMAEqsPmeActiveGpuQueue *)0x0) {
    uVar11 = SMAEqsPmeActiveGpuQueue::SMAEqsPmeActiveGpuQueue
                       (this_02,*(int *)(this + 0x1c),iVar1,*(int *)(this + 0x18));
  }
  *(ulonglong *)(this + 0x48) = uVar11;
  this_03 = mem_OperatorNewThrow(0x50);
  uVar11 = uVar19;
  if (this_03 != (SMAEqsPmeDynamicQueue *)0x0) {
    uVar11 = SMAEqsPmeDynamicQueue::SMAEqsPmeDynamicQueue(this_03,*(int *)(this + 0x1c));
  }
  *(ulonglong *)(this + 0xa8) = uVar11;
  uVar12 = mem_Malloc((longlong)*(int *)(this + 0x1c) << 3);
  *(undefined8 *)(this + 0x30) = uVar12;
  lVar6 = *(longlong *)(param_2 + 0x20);
  iVar1 = *(int *)(param_1 + 4);
  iVar2 = *(int *)(param_1 + 0x24);
  uVar11 = uVar19;
  if (0 < *(int *)(this + 0x1c)) {
    piVar17 = (int *)(lVar6 + 0x38);
    uVar23 = uVar19;
    uVar22 = uVar19;
    do {
      iVar3 = piVar17[-1];
      iVar4 = *piVar17;
      iVar5 = piVar17[1];
      uVar18 = uVar19;
      uVar20 = uVar19;
      uVar21 = uVar19;
      uVar25 = uVar19;
      uVar10 = 0;
      uVar9 = 0;
      uVar24 = 0;
      if (0 < (longlong)piVar17[10]) {
        do {
          lVar16 = (longlong)*(int *)(*(longlong *)(piVar17 + 0xc) + uVar18 * 4) * 0xa8;
          uVar24 = (uint)uVar21 + 1;
          if (*(char *)(lVar16 + lVar6) == '\0') {
            uVar24 = (uint)uVar21;
          }
          uVar9 = (uint)uVar20 + 1;
          if (*(char *)(lVar16 + 1 + lVar6) == '\0') {
            uVar9 = (uint)uVar20;
          }
          uVar10 = (uint)uVar25 + 1;
          if (*(int *)(lVar16 + 0x3c + lVar6) < 1) {
            uVar10 = (uint)uVar25;
          }
          uVar18 = uVar18 + 1;
          uVar20 = (ulonglong)uVar9;
          uVar21 = (ulonglong)uVar24;
          uVar25 = (ulonglong)uVar10;
        } while ((longlong)uVar18 < (longlong)piVar17[10]);
      }
      this_04 = mem_OperatorNewThrow(0x90);
      uVar18 = uVar19;
      if (this_04 != (SMAEqsPmeTaskManager *)0x0) {
        uVar18 = SMAEqsPmeTaskManager::SMAEqsPmeTaskManager
                           (this_04,(int)uVar22,SUB41(piVar17[-0xe],0),
                            *(bool *)((longlong)piVar17 + -0x37),(iVar1 + -1 + iVar3) / iVar1,
                            (iVar1 + -1 + iVar4) / iVar1,(iVar1 + -1 + iVar5) / iVar1,
                            (iVar2 + -1 + iVar1) / iVar1,piVar17[10],uVar24,uVar9,uVar10,
                            *(int **)this,*(SMAEqsPmeActiveQueue **)(this + 0x40),
                            *(SMAEqsPmeActiveGpuQueue **)(this + 0x48),
                            *(SMAEqsPmeDynamicQueue **)(this + 0xa8),(thr_CondVar *)(this + 0x50),
                            (pme_thrAtomicCounter *)(this + 200),
                            *(SMAEqsPmeTaskTree **)(this + 0x38),param_1,param_2,param_3);
      }
      *(ulonglong *)(uVar23 + *(longlong *)(this + 0x30)) = uVar18;
      iVar3 = *(int *)(*(longlong *)(*(longlong *)(this + 0x30) + uVar23) + 0xc);
      uVar24 = iVar3 + (uint)uVar11;
      if (iVar3 == 0) {
        uVar24 = (uint)uVar11;
      }
      uVar11 = (ulonglong)uVar24;
      uVar24 = (int)uVar22 + 1;
      uVar22 = (ulonglong)uVar24;
      piVar17 = piVar17 + 0x2a;
      uVar23 = uVar23 + 8;
    } while ((int)uVar24 < *(int *)(this + 0x1c));
  }
  SMAEqsPmeActiveGpuQueue::ResetNumGpuItems(*(SMAEqsPmeActiveGpuQueue **)(this + 0x48),(int)uVar11);
  if (*(FILE **)(this + 0xd8) != (FILE *)0x0) {
    fprintf(*(FILE **)(this + 0xd8)," o Initial Number of GPU Tasks ............ %d\n",uVar11);
    uVar24 = SMAEqsPmeActiveGpuQueue::NumGpuItems(*(SMAEqsPmeActiveGpuQueue **)(this + 0x48));
    fprintf(*(FILE **)(this + 0xd8)," o Number of GPU Tasks In GPU Queue ....... %d\n",
            (ulonglong)uVar24);
    fflush(*(FILE **)(this + 0xd8));
  }
  uVar11 = uVar19;
  uVar23 = uVar19;
  uVar22 = uVar19;
  if (0 < *(int *)(this + 0x1c)) {
    do {
      if (-1 < *(int *)(uVar23 + *(longlong *)this)) {
        *(undefined8 *)(*(longlong *)(*(longlong *)(this + 0x30) + uVar22) + 0x68) =
             *(undefined8 *)
              (*(longlong *)
                (*(longlong *)(this + 0x30) + (longlong)*(int *)(uVar23 + *(longlong *)this) * 8) +
              0x60);
      }
      uVar24 = (int)uVar11 + 1;
      uVar11 = (ulonglong)uVar24;
      uVar23 = uVar23 + 4;
      uVar22 = uVar22 + 8;
    } while ((int)uVar24 < *(int *)(this + 0x1c));
  }
  pcVar13 = getenv("ABA_PAMS_WRITE_PARENTS");
  if (pcVar13 != (char *)0x0) {
    sprintf(local_448,"%s.parent",param_1 + 0x30);
    _File = SMABasFileOps::Fopen(local_448,"w");
    uVar11 = uVar19;
    uVar23 = uVar19;
    if (0 < *(int *)(this + 0x1c)) {
      do {
        fprintf(_File,"%d ",(ulonglong)(*(int *)(uVar23 + *(longlong *)this) + 1));
        uVar24 = (int)uVar11 + 1;
        uVar11 = (ulonglong)uVar24;
        uVar23 = uVar23 + 4;
      } while ((int)uVar24 < *(int *)(this + 0x1c));
    }
    fclose(_File);
  }
  auVar7._8_8_ = 0;
  auVar7._0_8_ = (longlong)*(int *)(this + 0x18) << 2;
  _Var14 = SUB168(ZEXT816(4) * auVar7,0);
  if (SUB168(ZEXT816(4) * auVar7,8) != 0) {
    _Var14 = 0xffffffffffffffff;
  }
  pvVar15 = mem_OperatorNewThrowBuiltin(_Var14);
  *(void **)(this + 0x28) = pvVar15;
  uVar11 = uVar19;
  uVar23 = uVar19;
  if (0 < *(int *)(this + 0x18)) {
    do {
      *(undefined4 *)(uVar11 + *(longlong *)(this + 0x28)) = 0xffffffff;
      uVar24 = (int)uVar23 + 1;
      uVar11 = uVar11 + 4;
      uVar23 = (ulonglong)uVar24;
    } while ((int)uVar24 < *(int *)(this + 0x18));
  }
  if ((int)*(uint *)(this + 0x1c) < 1) {
    uVar24 = *(uint *)(this + 0x10);
  }
  else {
    piVar17 = (int *)(*(longlong *)(param_2 + 0x20) + 0x60);
    uVar11 = (ulonglong)*(uint *)(this + 0x1c);
    do {
      if (*piVar17 == 0) {
        *(int *)(this + 0x10) = *(int *)(this + 0x10) + 1;
      }
      uVar24 = *(uint *)(this + 0x10);
      piVar17 = piVar17 + 0x2a;
      uVar11 = uVar11 - 1;
    } while (uVar11 != 0);
  }
  if (*(FILE **)(this + 0xd8) != (FILE *)0x0) {
    fprintf(*(FILE **)(this + 0xd8)," o Number of Leave  Items ................. %d\n",
            (ulonglong)uVar24);
    fprintf(*(FILE **)(this + 0xd8)," o Number of Branch Items ................. %d\n",
            (ulonglong)(uint)(*(int *)(this + 0x1c) - *(int *)(this + 0x10)));
    fflush(*(FILE **)(this + 0xd8));
    uVar24 = *(uint *)(this + 0x10);
  }
  lVar6 = *(longlong *)(param_2 + 0x20);
  auVar8._8_8_ = 0;
  auVar8._0_8_ = (longlong)(int)uVar24;
  _Var14 = SUB168(ZEXT816(4) * auVar8,0);
  if (SUB168(ZEXT816(4) * auVar8,8) != 0) {
    _Var14 = 0xffffffffffffffff;
  }
  pvVar15 = mem_OperatorNewThrowBuiltin(_Var14);
  *(void **)(this + 8) = pvVar15;
  if (0 < *(int *)(this + 0x1c)) {
    piVar17 = (int *)(lVar6 + 0x60);
    uVar11 = uVar19;
    do {
      if (*piVar17 == 0) {
        *(int *)(uVar19 + *(longlong *)(this + 8)) = (int)uVar11;
        uVar19 = uVar19 + 4;
      }
      uVar24 = (int)uVar11 + 1;
      uVar11 = (ulonglong)uVar24;
      piVar17 = piVar17 + 0x2a;
    } while ((int)uVar24 < *(int *)(this + 0x1c));
  }
  return;
}



// ===== 0x18002eec0  SMAEqsPmeItemManagerFine::NextItem =====

/* public: bool __cdecl SMAEqsPmeItemManagerFine::NextItem(int) __ptr64 */

bool __thiscall SMAEqsPmeItemManagerFine::NextItem(SMAEqsPmeItemManagerFine *this,int param_1)

{
  bool bVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  int iVar5;
  int local_res8 [4];
  int local_res18 [2];
  int local_res20 [2];
  int local_38 [4];
  
                    /* 0x2eec0  1881  ?NextItem@SMAEqsPmeItemManagerFine@@QEAA_NH@Z */
  lVar4 = (longlong)param_1;
  iVar5 = 0;
  if ((*(int *)(this + 0x20) == 0) || (param_1 < *(int *)(this + 0x14))) {
    lVar3 = *(longlong *)(this + 0x28);
    iVar2 = *(int *)(lVar3 + lVar4 * 4);
    if (*(int *)(this + 0x20) == 0) {
      if ((iVar2 == -1) &&
         (iVar2 = pme_thrAtomicCounter::operator_int((pme_thrAtomicCounter *)(this + 200)),
         iVar2 != 0)) {
        GrabItemFromLeaves(this,param_1);
      }
      if ((*(int *)(*(longlong *)(this + 0x28) + lVar4 * 4) == -1) &&
         (GrabItemFromActiveQueue(this,param_1),
         *(int *)(*(longlong *)(this + 0x28) + lVar4 * 4) == -1)) {
        GrabItemFromLeaves(this,param_1);
      }
    }
    else {
      if (iVar2 == -1) {
        iVar2 = SMAEqsPmeDynamicQueue::ExtractItem(*(SMAEqsPmeDynamicQueue **)(this + 0xa8));
        *(int *)(*(longlong *)(this + 0x28) + lVar4 * 4) = iVar2;
        lVar3 = *(longlong *)(this + 0x28);
      }
      if ((*(int *)(lVar3 + lVar4 * 4) == -1) &&
         (GrabItemFromLeaves(this,param_1), *(int *)(*(longlong *)(this + 0x28) + lVar4 * 4) == -1))
      {
        GrabItemFromActiveQueue(this,param_1);
      }
    }
  }
  else {
    bVar1 = SMAEqsPmeTaskManager::AllTasksDone
                      (*(SMAEqsPmeTaskManager **)
                        (*(longlong *)(this + 0x30) + -8 + (longlong)*(int *)(this + 0x1c) * 8));
    if (bVar1) {
      return false;
    }
    bVar1 = SMAEqsPmeActiveGpuQueue::NoWork(*(SMAEqsPmeActiveGpuQueue **)(this + 0x48));
    if (bVar1) {
      (**(code **)(*(longlong *)(this + 0x50) + 8))(this + 0x50);
      (**(code **)(*(longlong *)(this + 0x50) + 0x18))(this + 0x50,0);
      (**(code **)(*(longlong *)(this + 0x50) + 0x10))(this + 0x50);
    }
    local_res8[0] = -1;
    local_res18[0] = -1;
    local_res20[0] = -1;
    if (*(int *)(this + 0x20) == 1) {
      SMAEqsPmeActiveGpuQueue::ExtractItem
                (*(SMAEqsPmeActiveGpuQueue **)(this + 0x48),local_res8,local_res18,local_res20);
      *(int *)(*(longlong *)(this + 0x28) + lVar4 * 4) = local_res8[0];
      iVar5 = local_res18[0];
    }
    else {
      iVar5 = local_res18[0];
      if (1 < *(int *)(this + 0x20)) {
        if (param_1 == *(int *)(this + 0x14)) {
          SMAEqsPmeActiveGpuQueue::ExtractMagmaTask
                    (*(SMAEqsPmeActiveGpuQueue **)(this + 0x48),local_res8,local_res18,local_res20);
          *(int *)(lVar4 * 4 + *(longlong *)(this + 0x28)) = local_res8[0];
          iVar5 = local_res18[0];
          if (local_res8[0] != -1) goto LAB_18002f078;
          SMAEqsPmeActiveGpuQueue::ExtractItem
                    (*(SMAEqsPmeActiveGpuQueue **)(this + 0x48),local_res8,local_res18,local_res20);
        }
        else {
          SMAEqsPmeActiveGpuQueue::ExtractNonMagmaTask
                    (*(SMAEqsPmeActiveGpuQueue **)(this + 0x48),local_res8,local_res18,local_res20);
        }
        *(int *)(lVar4 * 4 + *(longlong *)(this + 0x28)) = local_res8[0];
        iVar5 = local_res18[0];
      }
    }
  }
LAB_18002f078:
  local_38[0] = *(int *)(*(longlong *)(this + 0x28) + lVar4 * 4);
  if ((*(int *)(this + 0x20) == 0) || (param_1 < *(int *)(this + 0x14))) {
    if (local_38[0] == -1) {
      return true;
    }
    if (*(int *)(this + 0x1c) <= local_38[0]) {
      if (*(int *)(this + 0x20) != 0) {
        (**(code **)(*(longlong *)(this + 0x50) + 8))(this + 0x50);
        (**(code **)(*(longlong *)(this + 0x50) + 0x20))(this + 0x50);
        (**(code **)(*(longlong *)(this + 0x50) + 0x10))(this + 0x50);
      }
      return false;
    }
  }
  else if ((local_38[0] < 0) || (*(int *)(this + 0x1c) <= local_38[0])) {
    bVar1 = SMAEqsPmeTaskManager::AllTasksDone
                      (*(SMAEqsPmeTaskManager **)
                        (*(longlong *)(this + 0x30) + -8 + (longlong)*(int *)(this + 0x1c) * 8));
    if (!bVar1) {
      return true;
    }
    return false;
  }
  SMAEqsPmeTaskManager::NextTask
            (*(SMAEqsPmeTaskManager **)(*(longlong *)(this + 0x30) + (longlong)local_38[0] * 8),
             local_38,param_1,iVar5);
  *(int *)(*(longlong *)(this + 0x28) + lVar4 * 4) = local_38[0];
  return true;
}



// ===== 0x18002e630  SMAEqsPmeItemManagerFine::GrabItemFromActiveQueue =====

/* private: void __cdecl SMAEqsPmeItemManagerFine::GrabItemFromActiveQueue(int) __ptr64 */

void __thiscall
SMAEqsPmeItemManagerFine::GrabItemFromActiveQueue(SMAEqsPmeItemManagerFine *this,int param_1)

{
  int iVar1;
  pme_thrAtomicCounter *this_00;
  int iVar2;
  longlong lVar3;
  int iVar4;
  int local_res10;
  
                    /* 0x2e630  1641  ?GrabItemFromActiveQueue@SMAEqsPmeItemManagerFine@@AEAAXH@Z
                       0x2e630  1642  ?GrabItemFromActiveQueue@SMAEqsPmeItemManagerWide@@AEAAXH@Z */
  this_00 = *(pme_thrAtomicCounter **)(this + 0x40);
  lVar3 = (longlong)param_1;
  local_res10 = -1;
  iVar2 = pme_thrAtomicCounter::operator_int(this_00);
  iVar4 = *(int *)(this_00 + 0x18);
  if (iVar2 != *(int *)(this_00 + 0x18) + -1) {
    iVar1 = *(int *)(*(longlong *)(this_00 + 0x10) + lVar3 * 4);
    iVar4 = local_res10;
    if (iVar1 <= iVar2) {
      *(int *)(*(longlong *)(this_00 + 0x10) + lVar3 * 4) = iVar1 + 1;
      iVar4 = *(int *)((longlong)iVar1 * 4 + *(longlong *)(this_00 + 8));
      while (iVar4 == -1) {
        iVar4 = *(int *)((longlong)iVar1 * 4 + *(longlong *)(this_00 + 8));
      }
    }
  }
  *(int *)(*(longlong *)(this + 0x28) + lVar3 * 4) = iVar4;
  return;
}



// ===== 0x18002e6e0  SMAEqsPmeItemManagerFine::GrabItemFromLeaves =====

/* private: void __cdecl SMAEqsPmeItemManagerFine::GrabItemFromLeaves(int) __ptr64 */

void __thiscall
SMAEqsPmeItemManagerFine::GrabItemFromLeaves(SMAEqsPmeItemManagerFine *this,int param_1)

{
  int iVar1;
  
                    /* 0x2e6e0  1643  ?GrabItemFromLeaves@SMAEqsPmeItemManagerFine@@AEAAXH@Z */
  iVar1 = pme_thrAtomicCounter::operator_int((pme_thrAtomicCounter *)(this + 0xb0));
  if (iVar1 <= *(int *)(this + 0x10)) {
    iVar1 = pme_thrAtomicCounter::Increment((pme_thrAtomicCounter *)(this + 0xb0),1);
    if (iVar1 < *(int *)(this + 0x10)) {
      *(undefined4 *)(*(longlong *)(this + 0x28) + (longlong)param_1 * 4) =
           *(undefined4 *)(*(longlong *)(this + 8) + (longlong)iVar1 * 4);
    }
  }
  return;
}



// ===== 0x18002e740  SMAEqsPmeItemManagerFine::GrabItemFromParentQueue =====

/* private: void __cdecl SMAEqsPmeItemManagerFine::GrabItemFromParentQueue(int) __ptr64 */

void __thiscall
SMAEqsPmeItemManagerFine::GrabItemFromParentQueue(SMAEqsPmeItemManagerFine *this,int param_1)

{
  int iVar1;
  
                    /* 0x2e740  1645  ?GrabItemFromParentQueue@SMAEqsPmeItemManagerFine@@AEAAXH@Z */
  iVar1 = SMAEqsPmeDynamicQueue::ExtractItem(*(SMAEqsPmeDynamicQueue **)(this + 0xa8));
  *(int *)(*(longlong *)(this + 0x28) + (longlong)param_1 * 4) = iVar1;
  return;
}



// ===== 0x18002e770  SMAEqsPmeItemManagerFine::GrabItemTaskFromActiveGpuQueue =====

/* private: int __cdecl SMAEqsPmeItemManagerFine::GrabItemTaskFromActiveGpuQueue(int) __ptr64 */

int __thiscall
SMAEqsPmeItemManagerFine::GrabItemTaskFromActiveGpuQueue(SMAEqsPmeItemManagerFine *this,int param_1)

{
  longlong lVar1;
  int local_res8 [2];
  int local_res18 [2];
  int local_res20 [2];
  
                    /* 0x2e770  1646
                       ?GrabItemTaskFromActiveGpuQueue@SMAEqsPmeItemManagerFine@@AEAAHH@Z */
  local_res8[0] = -1;
  local_res18[0] = -1;
  local_res20[0] = -1;
  if (*(int *)(this + 0x20) == 1) {
    SMAEqsPmeActiveGpuQueue::ExtractItem
              (*(SMAEqsPmeActiveGpuQueue **)(this + 0x48),local_res8,local_res18,local_res20);
    *(int *)(*(longlong *)(this + 0x28) + (longlong)param_1 * 4) = local_res8[0];
    return local_res18[0];
  }
  if (1 < *(int *)(this + 0x20)) {
    lVar1 = (longlong)param_1 * 4;
    if (param_1 == *(int *)(this + 0x14)) {
      SMAEqsPmeActiveGpuQueue::ExtractMagmaTask
                (*(SMAEqsPmeActiveGpuQueue **)(this + 0x48),local_res8,local_res18,local_res20);
      *(int *)(lVar1 + *(longlong *)(this + 0x28)) = local_res8[0];
      if (local_res8[0] != -1) {
        return local_res18[0];
      }
      SMAEqsPmeActiveGpuQueue::ExtractItem
                (*(SMAEqsPmeActiveGpuQueue **)(this + 0x48),local_res8,local_res18,local_res20);
    }
    else {
      SMAEqsPmeActiveGpuQueue::ExtractNonMagmaTask
                (*(SMAEqsPmeActiveGpuQueue **)(this + 0x48),local_res8,local_res18,local_res20);
    }
    *(int *)(lVar1 + *(longlong *)(this + 0x28)) = local_res8[0];
    return local_res18[0];
  }
  return -1;
}



// ===== 0x18002edf0  SMAEqsPmeItemManagerFine::IsGpuThread =====

/* private: bool __cdecl SMAEqsPmeItemManagerFine::IsGpuThread(int) __ptr64 */

bool __thiscall SMAEqsPmeItemManagerFine::IsGpuThread(SMAEqsPmeItemManagerFine *this,int param_1)

{
  bool bVar1;
  
                    /* 0x2edf0  1713  ?IsGpuThread@SMAEqsPmeItemManagerFine@@AEAA_NH@Z */
  bVar1 = false;
  if (*(int *)(this + 0x20) != 0) {
    bVar1 = false;
    if (*(int *)(this + 0x14) <= param_1) {
      bVar1 = true;
    }
  }
  return bVar1;
}



// ===== 0x18002ee10  SMAEqsPmeItemManagerFine::IsMagmaThread =====

/* private: bool __cdecl SMAEqsPmeItemManagerFine::IsMagmaThread(int) __ptr64 */

bool __thiscall SMAEqsPmeItemManagerFine::IsMagmaThread(SMAEqsPmeItemManagerFine *this,int param_1)

{
  bool bVar1;
  
                    /* 0x2ee10  1723  ?IsMagmaThread@SMAEqsPmeItemManagerFine@@AEAA_NH@Z */
  bVar1 = false;
  if (1 < *(int *)(this + 0x20)) {
    bVar1 = false;
    if (param_1 == *(int *)(this + 0x14)) {
      bVar1 = true;
    }
  }
  return bVar1;
}



// ===== 0x18002f190  SMAEqsPmeItemManagerFine::SendSignal =====

/* private: void __cdecl SMAEqsPmeItemManagerFine::SendSignal(void) __ptr64 */

void __thiscall SMAEqsPmeItemManagerFine::SendSignal(SMAEqsPmeItemManagerFine *this)

{
  SMAEqsPmeItemManagerFine *pSVar1;
  
                    /* 0x2f190  2441  ?SendSignal@SMAEqsPmeItemManagerFine@@AEAAXXZ */
  pSVar1 = this + 0x50;
  (**(code **)(*(longlong *)(this + 0x50) + 8))(pSVar1);
  (**(code **)(*(longlong *)pSVar1 + 0x20))(pSVar1);
                    /* WARNING: Could not recover jumptable at 0x00018002f1b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(longlong *)pSVar1 + 0x10))(pSVar1);
  return;
}



// ===== 0x18002f1e0  SMAEqsPmeItemManagerFine::WaitForSignal =====

/* private: void __cdecl SMAEqsPmeItemManagerFine::WaitForSignal(void) __ptr64 */

void __thiscall SMAEqsPmeItemManagerFine::WaitForSignal(SMAEqsPmeItemManagerFine *this)

{
  SMAEqsPmeItemManagerFine *pSVar1;
  
                    /* 0x2f1e0  2827  ?WaitForSignal@SMAEqsPmeItemManagerFine@@AEAAXXZ */
  pSVar1 = this + 0x50;
  (**(code **)(*(longlong *)(this + 0x50) + 8))(pSVar1);
  (**(code **)(*(longlong *)pSVar1 + 0x18))(pSVar1,0);
                    /* WARNING: Could not recover jumptable at 0x00018002f20a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(longlong *)pSVar1 + 0x10))(pSVar1);
  return;
}



// ===== 0x18002e2b0  SMAEqsPmeItemManagerFine::~SMAEqsPmeItemManagerFine =====

/* public: __cdecl SMAEqsPmeItemManagerFine::~SMAEqsPmeItemManagerFine(void) __ptr64 */

void __thiscall SMAEqsPmeItemManagerFine::~SMAEqsPmeItemManagerFine(SMAEqsPmeItemManagerFine *this)

{
  SMAEqsPmeActiveQueue *this_00;
  SMAEqsPmeActiveGpuQueue *this_01;
  SMAEqsPmeDynamicQueue *this_02;
  longlong lVar1;
  undefined8 *puVar2;
  uint uVar3;
  longlong lVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  
                    /* 0x2e2b0  350  ??1SMAEqsPmeItemManagerFine@@QEAA@XZ */
  uVar8 = 0;
  if (*(FILE **)(this + 0xd8) != (FILE *)0x0) {
    if (0 < (int)*(uint *)(this + 0x1c)) {
      uVar6 = (ulonglong)*(uint *)(this + 0x1c);
      do {
        uVar6 = uVar6 - 1;
      } while (uVar6 != 0);
    }
    fprintf(*(FILE **)(this + 0xd8)," o Final  number of GPU Tasks ............. %d\n");
    uVar3 = SMAEqsPmeActiveGpuQueue::NumGpuItems(*(SMAEqsPmeActiveGpuQueue **)(this + 0x48));
    fprintf(*(FILE **)(this + 0xd8)," o Actual number of GPU Tasks ............. %d\n",
            (ulonglong)uVar3);
    fprintf(*(FILE **)(this + 0xd8)," o Maximum Gpu Queue Size ................. %d\n",
            (ulonglong)*(uint *)(*(longlong *)(this + 0x48) + 0x14));
    fflush(*(FILE **)(this + 0xd8));
  }
  if (*(longlong *)(this + 0x38) != 0) {
    mem_Free();
  }
  this_00 = *(SMAEqsPmeActiveQueue **)(this + 0x40);
  if (this_00 != (SMAEqsPmeActiveQueue *)0x0) {
    SMAEqsPmeActiveQueue::~SMAEqsPmeActiveQueue(this_00);
    mem_Free(this_00);
  }
  this_01 = *(SMAEqsPmeActiveGpuQueue **)(this + 0x48);
  if (this_01 != (SMAEqsPmeActiveGpuQueue *)0x0) {
    SMAEqsPmeActiveGpuQueue::~SMAEqsPmeActiveGpuQueue(this_01);
    mem_Free(this_01);
  }
  this_02 = *(SMAEqsPmeDynamicQueue **)(this + 0xa8);
  if (this_02 != (SMAEqsPmeDynamicQueue *)0x0) {
    SMAEqsPmeDynamicQueue::~SMAEqsPmeDynamicQueue(this_02);
    mem_Free(this_02);
  }
  *(undefined8 *)this = 0;
  uVar6 = uVar8;
  uVar7 = uVar8;
  if (0 < *(int *)(this + 0x1c)) {
    do {
      lVar1 = *(longlong *)(uVar7 + *(longlong *)(this + 0x30));
      if (lVar1 != 0) {
        *(undefined8 *)(lVar1 + 0x28) = 0;
        *(undefined8 *)(lVar1 + 0x30) = 0;
        *(undefined8 *)(lVar1 + 0x38) = 0;
        *(undefined8 *)(lVar1 + 0x40) = 0;
        *(undefined8 *)(lVar1 + 0x70) = 0;
        uVar5 = uVar8;
        do {
          lVar4 = *(longlong *)(lVar1 + 0x60);
          puVar2 = *(undefined8 **)(uVar5 + lVar4);
          if (puVar2 != (undefined8 *)0x0) {
            *puVar2 = SMAEqsPmeBaseTask::vftable;
            *(undefined4 *)(puVar2 + 4) = 0xfffffffe;
            *(undefined4 *)((longlong)puVar2 + 0x1c) = 0xfffffffe;
            *(undefined4 *)(puVar2 + 3) = 0xfffffffe;
            *(undefined4 *)((longlong)puVar2 + 0x14) = 0xfffffffe;
            *(undefined4 *)(puVar2 + 2) = 0xfffffffe;
            *(undefined4 *)((longlong)puVar2 + 0xc) = 0xfffffffe;
            mem_Free();
            lVar4 = *(longlong *)(lVar1 + 0x60);
          }
          uVar5 = uVar5 + 8;
        } while ((longlong)uVar5 < 0x1b8);
        mem_Free(lVar4);
        mem_Free(*(undefined8 *)(lVar1 + 0x50));
        *(undefined8 *)(lVar1 + 0x78) = 0;
        *(undefined4 *)(lVar1 + 0x58) = 0xfffffffe;
        mem_Free(lVar1);
      }
      uVar3 = (int)uVar6 + 1;
      uVar6 = (ulonglong)uVar3;
      uVar7 = uVar7 + 8;
    } while ((int)uVar3 < *(int *)(this + 0x1c));
  }
  mem_Free(*(undefined8 *)(this + 0x30));
  mem_Free(*(undefined8 *)(this + 0x28));
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0xa8) = 0;
  *(undefined8 *)(this + 0xb8) = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0xc0) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0xd8) = 0;
  *(undefined8 *)(this + 0xd0) = 0;
  *(undefined4 *)(this + 200) = 0xfffffffe;
  *(undefined4 *)(this + 0xb0) = 0xfffffffe;
  thr_CondVar::~thr_CondVar((thr_CondVar *)(this + 0x50));
  return;
}

