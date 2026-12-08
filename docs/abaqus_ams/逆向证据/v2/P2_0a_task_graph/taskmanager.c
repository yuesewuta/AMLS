// ===== 0x18002e540  SMAEqsPmeTaskManager::~SMAEqsPmeTaskManager =====

/* public: __cdecl SMAEqsPmeTaskManager::~SMAEqsPmeTaskManager(void) __ptr64 */

void __thiscall SMAEqsPmeTaskManager::~SMAEqsPmeTaskManager(SMAEqsPmeTaskManager *this)

{
  undefined8 *puVar1;
  longlong lVar2;
  longlong lVar3;
  
                    /* 0x2e540  380  ??1SMAEqsPmeTaskManager@@QEAA@XZ */
  lVar3 = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x70) = 0;
  do {
    lVar2 = *(longlong *)(this + 0x60);
    puVar1 = *(undefined8 **)(lVar3 + lVar2);
    if (puVar1 != (undefined8 *)0x0) {
      *puVar1 = SMAEqsPmeBaseTask::vftable;
      *(undefined4 *)(puVar1 + 4) = 0xfffffffe;
      *(undefined4 *)((longlong)puVar1 + 0x1c) = 0xfffffffe;
      *(undefined4 *)(puVar1 + 3) = 0xfffffffe;
      *(undefined4 *)((longlong)puVar1 + 0x14) = 0xfffffffe;
      *(undefined4 *)(puVar1 + 2) = 0xfffffffe;
      *(undefined4 *)((longlong)puVar1 + 0xc) = 0xfffffffe;
      mem_Free();
      lVar2 = *(longlong *)(this + 0x60);
    }
    lVar3 = lVar3 + 8;
  } while (lVar3 < 0x1b8);
  mem_Free(lVar2);
  mem_Free(*(undefined8 *)(this + 0x50));
  *(undefined8 *)(this + 0x78) = 0;
  *(undefined4 *)(this + 0x58) = 0xfffffffe;
  return;
}



// ===== 0x180088520  SMAEqsPmeTaskManager::ActivateGpuTasks =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* private: void __cdecl SMAEqsPmeTaskManager::ActivateGpuTasks(int,int) __ptr64 */

void __thiscall
SMAEqsPmeTaskManager::ActivateGpuTasks(SMAEqsPmeTaskManager *this,int param_1,int param_2)

{
  double *pdVar1;
  int iVar2;
  longlong lVar3;
  uint uVar4;
  ulonglong uVar5;
  longlong lVar6;
  bool bVar7;
  
                    /* 0x88520  732  ?ActivateGpuTasks@SMAEqsPmeTaskManager@@AEAAXHH@Z */
  uVar5 = (ulonglong)*(int *)(this + 0x14);
  if (*(int *)(this + 0x14) < 0x37) {
    lVar6 = uVar5 * 8;
    do {
      iVar2 = pme_thrAtomicCounter::operator_int
                        ((pme_thrAtomicCounter *)
                         (*(longlong *)(lVar6 + *(longlong *)(this + 0x60)) + 0x10));
      uVar4 = (uint)uVar5;
      if (iVar2 == 0) {
        lVar3 = *(longlong *)(lVar6 + *(longlong *)(this + 0x60));
        if (*(int *)(lVar3 + 8) == 0) {
          iVar2 = pme_thrAtomicCounter::operator_int((pme_thrAtomicCounter *)(lVar3 + 0xc));
          bVar7 = iVar2 != 0;
        }
        else {
          iVar2 = pme_thrAtomicCounter::operator_int((pme_thrAtomicCounter *)(lVar3 + 0x14));
          bVar7 = *(int *)(lVar3 + 8) + -1 <= iVar2;
        }
        if (((!bVar7) &&
            (iVar2 = pme_thrAtomicCounter::operator_int
                               ((pme_thrAtomicCounter *)
                                (*(longlong *)(lVar6 + *(longlong *)(this + 0x60)) + 0x1c)),
            0 < iVar2)) &&
           (iVar2 = pme_thrAtomicCounter::Increment
                              ((pme_thrAtomicCounter *)
                               (*(longlong *)(lVar6 + *(longlong *)(this + 0x60)) + 0x20),1),
           iVar2 == 0)) {
          iVar2 = SMAEqsPmeActiveGpuQueue::CurrentQueueSize
                            (*(SMAEqsPmeActiveGpuQueue **)(this + 0x38));
          if ((*(int *)(this + 8) * DAT_1801d7040 < iVar2) && (uVar4 != 8)) {
            if ((uVar4 != 9) && (uVar4 != 0xb)) {
              pdVar1 = (double *)(*(longlong *)(lVar6 + *(longlong *)(this + 0x60)) + 0x28);
              if (*pdVar1 <= DAT_1801d7038 && DAT_1801d7038 != *pdVar1) {
                pme_thrAtomicCounter::operator=
                          ((pme_thrAtomicCounter *)
                           (*(longlong *)(lVar6 + *(longlong *)(this + 0x60)) + 0x1c),0);
                iVar2 = 1;
                if (((uVar4 - 0x24 & 0xfffffff9) == 0) && (uVar4 != 0x2a)) {
                  iVar2 = NumHitsforGpuBwdUpdOnlyTask(this,param_1,uVar4);
                }
                if (((((uVar4 == 0x1b) || (uVar4 == 0x1c)) || (uVar4 == 0x1d)) || (uVar4 == 0x1e))
                   && (_DAT_1801d7028 <=
                       *(double *)(*(longlong *)(lVar6 + *(longlong *)(this + 0x60)) + 0x28))) {
                  iVar2 = *(int *)(*(longlong *)(this + 0x80) + 0x110);
                }
                if (((uVar4 < 0x18) && ((0x920000U >> (uVar4 & 0x1f) & 1) != 0)) &&
                   (_DAT_1801d7030 <=
                    *(double *)(*(longlong *)(lVar6 + *(longlong *)(this + 0x60)) + 0x28))) {
                  iVar2 = *(int *)(*(longlong *)(this + 0x80) + 0x110);
                }
                SMAEqsPmeActiveGpuQueue::DecrementNumGpuItems
                          (*(SMAEqsPmeActiveGpuQueue **)(this + 0x38),iVar2);
                goto LAB_1800887ca;
              }
              goto LAB_1800886ed;
            }
LAB_18008870f:
            iVar2 = 1;
          }
          else {
LAB_1800886ed:
            if (((uVar4 - 0x24 & 0xfffffff9) != 0) || (uVar4 == 0x2a)) goto LAB_18008870f;
            iVar2 = NumHitsforGpuBwdUpdOnlyTask(this,param_1,uVar4);
          }
          if ((((uVar4 == 0x1b) || (uVar4 == 0x1c)) || (uVar4 == 0x1d)) || (uVar4 == 0x1e)) {
            lVar3 = *(longlong *)(this + 0x60);
            if (_DAT_1801d7028 <= *(double *)(*(longlong *)(lVar6 + lVar3) + 0x28)) {
              iVar2 = *(int *)(*(longlong *)(this + 0x80) + 0x110);
            }
          }
          else {
            lVar3 = *(longlong *)(this + 0x60);
          }
          if (((uVar4 < 0x18) && ((0x920000U >> (uVar4 & 0x1f) & 1) != 0)) &&
             (lVar3 = *(longlong *)(this + 0x60),
             _DAT_1801d7030 <= *(double *)(*(longlong *)(lVar6 + lVar3) + 0x28))) {
            iVar2 = *(int *)(*(longlong *)(this + 0x80) + 0x110);
          }
          *(int *)(*(longlong *)(lVar6 + lVar3) + 8) = iVar2;
          SMAEqsPmeActiveGpuQueue::InsertItem
                    (*(SMAEqsPmeActiveGpuQueue **)(this + 0x38),param_1,uVar4,iVar2);
          bVar7 = IsGpuThread(this,param_2);
          if (!bVar7) {
            (**(code **)(**(longlong **)(this + 0x18) + 8))();
            (**(code **)(**(longlong **)(this + 0x18) + 0x20))();
            (**(code **)(**(longlong **)(this + 0x18) + 0x10))();
          }
        }
      }
LAB_1800887ca:
      uVar5 = (ulonglong)(uVar4 + 1);
      lVar6 = lVar6 + 8;
    } while ((int)(uVar4 + 1) < 0x37);
  }
  return;
}



// ===== 0x1800889a0  SMAEqsPmeTaskManager::AdjustTaskNumHits =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* public: void __cdecl SMAEqsPmeTaskManager::AdjustTaskNumHits(int,int,bool) __ptr64 */

void __thiscall
SMAEqsPmeTaskManager::AdjustTaskNumHits
          (SMAEqsPmeTaskManager *this,int param_1,int param_2,bool param_3)

{
  double dVar1;
  longlong lVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  longlong lVar7;
  ulonglong uVar8;
  undefined1 local_78 [36];
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  
                    /* 0x889a0  781  ?AdjustTaskNumHits@SMAEqsPmeTaskManager@@QEAAXHH_N@Z */
  if (param_2 == 10) {
    lVar7 = *(longlong *)(this + 0x60);
    SMAEqsPmeBaseTask::NumHits(*(SMAEqsPmeBaseTask **)(lVar7 + 0x50),(int)local_78);
    iVar6 = SUB84(local_78._8_8_,4);
    *(int *)(*(longlong *)(lVar7 + 0x58) + 8) = iVar6;
    *(int *)(*(longlong *)(lVar7 + 0x60) + 8) = iVar6;
    iVar3 = (int)local_78._16_8_;
    *(int *)(*(longlong *)(lVar7 + 0x98) + 8) = ((iVar3 + 1) * iVar3) / 2;
    iVar4 = SUB84(local_78._16_8_,4);
    *(int *)(*(longlong *)(lVar7 + 0xb0) + 8) = ((iVar4 + 1) * iVar4) / 2;
    iVar5 = SUB84(local_78._0_8_,4);
    *(int *)(*(longlong *)(lVar7 + 0x108) + 8) = iVar5 * iVar6;
    *(int *)(*(longlong *)(lVar7 + 0x110) + 8) = iVar3 * iVar5;
    *(int *)(*(longlong *)(lVar7 + 0x118) + 8) = iVar5 * iVar4;
    *(int *)(*(longlong *)(lVar7 + 0x128) + 8) = (iVar6 + 1) * iVar5;
    *(int *)(*(longlong *)(lVar7 + 0x138) + 8) = (iVar3 + 1) * iVar5;
    *(int *)(*(longlong *)(lVar7 + 0x148) + 8) = (iVar4 + 1) * iVar5;
    *(int *)(*(longlong *)(lVar7 + 0x150) + 8) = local_54 * iVar6;
    *(int *)(*(longlong *)(lVar7 + 0x160) + 8) = local_50 * iVar3;
    *(int *)(*(longlong *)(lVar7 + 0x170) + 8) = local_4c * iVar4;
    *(int *)(*(longlong *)(lVar7 + 0x180) + 8) = (int)local_78._8_8_ * iVar6;
    lVar7 = *(longlong *)(this + 0x60);
    if ((param_1 + 1 ==
         *(int *)(*(longlong *)
                   (*(longlong *)(*(longlong *)(*(longlong *)(lVar7 + 0x50) + 0x38) + 0x10) + 0x60)
                 + 0x2c)) && (param_3)) {
      iVar3 = (int)local_78._0_8_;
      *(int *)(*(longlong *)(lVar7 + 0x158) + 8) = iVar3 * local_54;
      *(int *)(*(longlong *)(lVar7 + 0x168) + 8) = iVar3 * local_50;
      *(int *)(*(longlong *)(lVar7 + 0x178) + 8) = iVar3 * local_4c;
    }
    if (*(int *)(this + 8) != 0) {
      iVar3 = *(int *)(this + 0x14);
      if ((longlong)iVar3 < 0x37) {
        lVar7 = (longlong)iVar3 * 8;
        do {
          (**(code **)(**(longlong **)(lVar7 + *(longlong *)(this + 0x60)) + 0x10))
                    (*(longlong **)(lVar7 + *(longlong *)(this + 0x60)),*(undefined4 *)(this + 0x10)
                    );
          lVar7 = lVar7 + 8;
        } while (lVar7 < 0x1b8);
        iVar3 = *(int *)(this + 0x14);
      }
      for (lVar7 = (longlong)iVar3; lVar7 < 0x37; lVar7 = lVar7 + 1) {
        lVar2 = *(longlong *)(*(longlong *)(this + 0x60) + lVar7 * 8);
        dVar1 = *(double *)(lVar2 + 0x28);
        if ((((dVar1 != 0.0) &&
             (iVar3 = pme_thrAtomicCounter::operator_int((pme_thrAtomicCounter *)(lVar2 + 0x1c)),
             iVar3 < 1)) && (lVar7 == 0xb)) &&
           ((DAT_1801d7010 <= dVar1 &&
            (iVar3 = pme_thrAtomicCounter::Increment
                               ((pme_thrAtomicCounter *)
                                (*(longlong *)(*(longlong *)(this + 0x60) + 0x58) + 0x1c),1),
            iVar3 == 0)))) {
          SMAEqsPmeActiveGpuQueue::IncrementNumGpuItems
                    (*(SMAEqsPmeActiveGpuQueue **)(this + 0x38),1);
          *(int *)(this + 0xc) = *(int *)(this + 0xc) + 1;
        }
      }
    }
  }
  else if (param_2 == 6) {
    lVar7 = *(longlong *)(this + 0x60);
    SMAEqsPmeBaseTask::NumHits(*(SMAEqsPmeBaseTask **)(lVar7 + 0x30),(int)local_78);
    iVar3 = SUB84(local_78._0_8_,4);
    *(int *)(*(longlong *)(lVar7 + 0x120) + 8) = local_48 * iVar3;
    *(int *)(*(longlong *)(lVar7 + 0x130) + 8) = local_44 * iVar3;
    *(int *)(*(longlong *)(lVar7 + 0x140) + 8) = local_40 * iVar3;
    if (*(int *)(this + 8) != 0) {
      uVar8 = (ulonglong)*(int *)(this + 0x14);
      if ((longlong)uVar8 < 0x37) {
        lVar7 = uVar8 * 8;
        do {
          (**(code **)(**(longlong **)(lVar7 + *(longlong *)(this + 0x60)) + 0x10))
                    (*(longlong **)(lVar7 + *(longlong *)(this + 0x60)),*(undefined4 *)(this + 0x10)
                    );
          lVar7 = lVar7 + 8;
        } while (lVar7 < 0x1b8);
        uVar8 = (ulonglong)*(uint *)(this + 0x14);
      }
      if ((int)uVar8 < 0x37) {
        lVar7 = (longlong)(int)uVar8 * 8;
        do {
          dVar1 = *(double *)(*(longlong *)(lVar7 + *(longlong *)(this + 0x60)) + 0x28);
          iVar3 = (int)uVar8;
          if ((((dVar1 != 0.0) &&
               (iVar4 = pme_thrAtomicCounter::operator_int
                                  ((pme_thrAtomicCounter *)
                                   (*(longlong *)(lVar7 + *(longlong *)(this + 0x60)) + 0x1c)),
               iVar4 < 1)) && ((iVar3 - 0x24U & 0xfffffff9) == 0)) &&
             (((iVar3 != 0x2a && (_DAT_1801d7018 <= dVar1)) &&
              (iVar4 = pme_thrAtomicCounter::Increment
                                 ((pme_thrAtomicCounter *)
                                  (*(longlong *)(lVar7 + *(longlong *)(this + 0x60)) + 0x1c),1),
              iVar4 == 0)))) {
            iVar4 = NumHitsforGpuBwdUpdOnlyTask(this,*(int *)(this + 0x10),iVar3);
            SMAEqsPmeActiveGpuQueue::IncrementNumGpuItems
                      (*(SMAEqsPmeActiveGpuQueue **)(this + 0x38),iVar4);
            *(int *)(this + 0xc) = *(int *)(this + 0xc) + iVar4;
          }
          uVar8 = (ulonglong)(iVar3 + 1U);
          lVar7 = lVar7 + 8;
        } while ((int)(iVar3 + 1U) < 0x37);
      }
    }
  }
  return;
}



// ===== 0x180088d80  SMAEqsPmeTaskManager::AllTasksDone =====

/* public: bool __cdecl SMAEqsPmeTaskManager::AllTasksDone(void) __ptr64 */

bool __thiscall SMAEqsPmeTaskManager::AllTasksDone(SMAEqsPmeTaskManager *this)

{
  int iVar1;
  
                    /* 0x88d80  783  ?AllTasksDone@SMAEqsPmeTaskManager@@QEAA_NXZ */
  iVar1 = pme_thrAtomicCounter::operator_int((pme_thrAtomicCounter *)(this + 0x58));
  return iVar1 == *(int *)(this + 0x48);
}



// ===== 0x180089010  SMAEqsPmeTaskManager::GrabCpuTask =====

/* private: bool __cdecl SMAEqsPmeTaskManager::GrabCpuTask(int,int & __ptr64) __ptr64 */

bool __thiscall
SMAEqsPmeTaskManager::GrabCpuTask(SMAEqsPmeTaskManager *this,int param_1,int *param_2)

{
  longlong lVar1;
  int iVar2;
  longlong lVar3;
  int iVar4;
  ulonglong uVar5;
  bool bVar6;
  
                    /* 0x89010  1640  ?GrabCpuTask@SMAEqsPmeTaskManager@@AEAA_NHAEAH@Z */
  uVar5 = (ulonglong)*(int *)(this + 0x14);
  if ((longlong)uVar5 < 0x37) {
    lVar3 = uVar5 * 8;
    do {
      iVar2 = pme_thrAtomicCounter::operator_int
                        ((pme_thrAtomicCounter *)
                         (*(longlong *)(lVar3 + *(longlong *)(this + 0x60)) + 0x10));
      iVar4 = (int)uVar5;
      if (iVar2 == 0) {
        lVar1 = *(longlong *)(lVar3 + *(longlong *)(this + 0x60));
        if (*(int *)(lVar1 + 8) == 0) {
          iVar2 = pme_thrAtomicCounter::operator_int((pme_thrAtomicCounter *)(lVar1 + 0xc));
          bVar6 = iVar2 != 0;
        }
        else {
          iVar2 = pme_thrAtomicCounter::operator_int((pme_thrAtomicCounter *)(lVar1 + 0x14));
          bVar6 = *(int *)(lVar1 + 8) + -1 <= iVar2;
        }
        if ((!bVar6) &&
           (iVar2 = pme_thrAtomicCounter::operator_int
                              ((pme_thrAtomicCounter *)
                               (*(longlong *)(lVar3 + *(longlong *)(this + 0x60)) + 0x1c)),
           iVar2 < 1)) {
          lVar3 = *(longlong *)(*(longlong *)(this + 0x60) + (longlong)iVar4 * 8);
          iVar2 = pme_thrAtomicCounter::operator_int((pme_thrAtomicCounter *)(lVar3 + 0x14));
          *param_2 = iVar2;
          if (iVar2 < *(int *)(lVar3 + 8)) {
            iVar2 = pme_thrAtomicCounter::Increment((pme_thrAtomicCounter *)(lVar3 + 0x14),1);
            *param_2 = iVar2 + 1;
          }
          *(int *)(*(longlong *)(this + 0x50) + (longlong)param_1 * 4) = iVar4;
          return true;
        }
      }
      uVar5 = (ulonglong)(iVar4 + 1);
      lVar3 = lVar3 + 8;
    } while (lVar3 < 0x1b8);
  }
  return false;
}



// ===== 0x1800891e0  SMAEqsPmeTaskManager::NextTask =====

/* public: void __cdecl SMAEqsPmeTaskManager::NextTask(int & __ptr64,int,int) __ptr64 */

void __thiscall
SMAEqsPmeTaskManager::NextTask(SMAEqsPmeTaskManager *this,int *param_1,int param_2,int param_3)

{
  pme_thrAtomicCounter *ppVar1;
  longlong lVar2;
  longlong lVar3;
  undefined8 *puVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  ulonglong uVar9;
  longlong lVar10;
  longlong lVar11;
  
                    /* 0x891e0  1887  ?NextTask@SMAEqsPmeTaskManager@@QEAAXAEAHHH@Z */
  lVar11 = (longlong)param_2;
  if ((*(int *)(this + 8) == 0) || (param_2 < *(int *)this)) {
    lVar2 = lVar11 * 4;
    iVar7 = *(int *)(*(longlong *)(this + 0x50) + lVar2);
    if (iVar7 == 0) {
      uVar9 = (ulonglong)*(int *)(this + 0x14);
      if ((longlong)uVar9 < 0x37) {
        lVar10 = uVar9 * 8;
        do {
          iVar7 = pme_thrAtomicCounter::operator_int
                            ((pme_thrAtomicCounter *)
                             (*(longlong *)(lVar10 + *(longlong *)(this + 0x60)) + 0x10));
          iVar8 = (int)uVar9;
          if (iVar7 == 0) {
            lVar3 = *(longlong *)(lVar10 + *(longlong *)(this + 0x60));
            if (*(int *)(lVar3 + 8) == 0) {
              iVar7 = pme_thrAtomicCounter::operator_int((pme_thrAtomicCounter *)(lVar3 + 0xc));
              bVar5 = iVar7 != 0;
            }
            else {
              iVar7 = pme_thrAtomicCounter::operator_int((pme_thrAtomicCounter *)(lVar3 + 0x14));
              bVar5 = *(int *)(lVar3 + 8) + -1 <= iVar7;
            }
            if ((!bVar5) &&
               (iVar7 = pme_thrAtomicCounter::operator_int
                                  ((pme_thrAtomicCounter *)
                                   (*(longlong *)(lVar10 + *(longlong *)(this + 0x60)) + 0x1c)),
               iVar7 < 1)) {
              lVar10 = *(longlong *)(*(longlong *)(this + 0x60) + (longlong)iVar8 * 8);
              ppVar1 = (pme_thrAtomicCounter *)(lVar10 + 0x14);
              iVar6 = pme_thrAtomicCounter::operator_int(ppVar1);
              if (iVar6 < *(int *)(lVar10 + 8)) {
                iVar6 = pme_thrAtomicCounter::Increment(ppVar1,1);
                iVar6 = iVar6 + 1;
              }
              *(int *)(*(longlong *)(this + 0x50) + lVar2) = iVar8;
              iVar7 = *(int *)(*(longlong *)(this + 0x50) + lVar2);
              goto LAB_18008936d;
            }
          }
          uVar9 = (ulonglong)(iVar8 + 1);
          lVar10 = lVar10 + 8;
        } while (lVar10 < 0x1b8);
      }
      goto LAB_180089374;
    }
    lVar2 = *(longlong *)(*(longlong *)(this + 0x60) + (longlong)iVar7 * 8);
    ppVar1 = (pme_thrAtomicCounter *)(lVar2 + 0x14);
    iVar6 = pme_thrAtomicCounter::operator_int(ppVar1);
    if (iVar6 < *(int *)(lVar2 + 8)) {
      iVar6 = pme_thrAtomicCounter::Increment(ppVar1,1);
      iVar6 = iVar6 + 1;
    }
LAB_18008936d:
    bVar5 = false;
  }
  else {
    if (param_3 == 0) goto LAB_180089374;
    *(int *)(*(longlong *)(this + 0x50) + lVar11 * 4) = param_3;
    iVar7 = *(int *)(*(longlong *)(this + 0x50) + lVar11 * 4);
    lVar2 = *(longlong *)(*(longlong *)(this + 0x60) + (longlong)iVar7 * 8);
    ppVar1 = (pme_thrAtomicCounter *)(lVar2 + 0x14);
    iVar6 = pme_thrAtomicCounter::operator_int(ppVar1);
    if (iVar6 < *(int *)(lVar2 + 8)) {
      iVar6 = pme_thrAtomicCounter::Increment(ppVar1,1);
      iVar6 = iVar6 + 1;
    }
    bVar5 = true;
  }
  if (iVar7 == 0) {
LAB_180089374:
    iVar7 = pme_thrAtomicCounter::operator_int((pme_thrAtomicCounter *)(this + 0x58));
    if (iVar7 == *(int *)(this + 0x48)) {
      *param_1 = -1;
    }
    return;
  }
  lVar2 = (longlong)iVar7 * 8;
  iVar8 = *(int *)(*(longlong *)(lVar2 + *(longlong *)(this + 0x60)) + 8);
  if (iVar8 == 0) {
    iVar6 = pme_thrAtomicCounter::Increment
                      ((pme_thrAtomicCounter *)
                       (*(longlong *)(lVar2 + *(longlong *)(this + 0x60)) + 0xc),1);
    if (iVar6 == 0) {
      iVar6 = pme_thrAtomicCounter::Increment((pme_thrAtomicCounter *)(this + 0x58),1);
      if (iVar6 == 0) {
        SetEvpFlag(this);
        SMAEqsPmeActiveQueue::AddItem(*(SMAEqsPmeActiveQueue **)(this + 0x30),*param_1);
      }
      AdjustTaskNumHits(this,*param_1,iVar7,false);
      SMAEqsPmeTaskTree::DecrementCurrent
                (*(SMAEqsPmeTaskTree **)(this + 0x70),*(SMAEqsPmeBaseTask ***)(this + 0x60),iVar7);
      if (*(SMAEqsPmeBaseTask ***)(this + 0x68) != (SMAEqsPmeBaseTask **)0x0) {
        SMAEqsPmeTaskTree::DecrementParent
                  (*(SMAEqsPmeTaskTree **)(this + 0x70),*(SMAEqsPmeBaseTask ***)(this + 0x68),iVar7)
        ;
      }
      if (*(int *)(this + 8) != 0) {
        ActivateGpuTasks(this,*param_1,param_2);
      }
    }
    iVar7 = pme_thrAtomicCounter::operator_int((pme_thrAtomicCounter *)(this + 0x58));
    if ((iVar7 != *(int *)(this + 0x48)) || (bVar5 = ParentUnlocked(this), !bVar5))
    goto LAB_180089684;
    bVar5 = false;
    if (*(int *)(this + 8) != 0) {
      bVar5 = *(int *)this <= param_2;
    }
  }
  else if ((iVar6 < 0) || (iVar8 <= iVar6)) {
    iVar7 = pme_thrAtomicCounter::operator_int((pme_thrAtomicCounter *)(this + 0x58));
    if ((iVar7 != *(int *)(this + 0x48)) || (bVar5 = ParentUnlocked(this), !bVar5))
    goto LAB_180089684;
    bVar5 = false;
    if ((*(int *)(this + 8) != 0) && (bVar5 = false, *(int *)this <= param_2)) {
      bVar5 = true;
    }
  }
  else {
    if ((iVar6 == 0) &&
       (iVar8 = pme_thrAtomicCounter::Increment((pme_thrAtomicCounter *)(this + 0x58),1), iVar8 == 0
       )) {
      SetEvpFlag(this);
      SMAEqsPmeActiveQueue::AddItem(*(SMAEqsPmeActiveQueue **)(this + 0x30),*param_1);
    }
    SMAEqsDynGpu::~SMAEqsDynGpu(*(SMAEqsDynGpu **)(this + 0x88));
    pme_AmsDataHeavy::TimerStart
              (*(pme_AmsDataHeavy **)(*(longlong *)(lVar2 + *(longlong *)(this + 0x60)) + 0x38),
               param_2,iVar7,*param_1,iVar6);
    puVar4 = (undefined8 *)**(longlong **)(lVar2 + *(longlong *)(this + 0x60));
    if (bVar5) {
      (*(code *)puVar4[1])();
    }
    else {
      (*(code *)*puVar4)(*(longlong **)(lVar2 + *(longlong *)(this + 0x60)),*param_1,iVar6,param_2);
    }
    pme_AmsDataHeavy::TimerStop
              (*(pme_AmsDataHeavy **)(*(longlong *)(lVar2 + *(longlong *)(this + 0x60)) + 0x38),
               param_2,iVar7,*param_1,iVar6);
    SMAEqsDynGpu::~SMAEqsDynGpu(*(SMAEqsDynGpu **)(this + 0x88));
    if (((iVar7 == 10) &&
        (DAT_1801d7044 <
         *(int *)((longlong)*(int *)(this + 0x10) * 0xa8 + 0x34 +
                 *(longlong *)(*(longlong *)(this + 0x80) + 0x20)))) &&
       (iVar6 = pme_thrAtomicCounter::operator_int(*(pme_thrAtomicCounter **)(this + 0x20)),
       iVar6 != 0)) {
      pme_thrAtomicCounter::operator=(*(pme_thrAtomicCounter **)(this + 0x20),0);
    }
    lVar2 = *(longlong *)(lVar2 + *(longlong *)(this + 0x60));
    iVar6 = pme_thrAtomicCounter::operator_int((pme_thrAtomicCounter *)(lVar2 + 0x18));
    iVar8 = *(int *)(lVar2 + 8);
    if (iVar6 < iVar8) {
      iVar6 = pme_thrAtomicCounter::Increment((pme_thrAtomicCounter *)(lVar2 + 0x18),1);
      iVar6 = iVar6 + 1;
      iVar8 = *(int *)(lVar2 + 8);
    }
    if (iVar6 != iVar8 + -1) {
      return;
    }
    AdjustTaskNumHits(this,*param_1,iVar7,true);
    SMAEqsPmeTaskTree::DecrementCurrent
              (*(SMAEqsPmeTaskTree **)(this + 0x70),*(SMAEqsPmeBaseTask ***)(this + 0x60),iVar7);
    if (*(SMAEqsPmeBaseTask ***)(this + 0x68) != (SMAEqsPmeBaseTask **)0x0) {
      SMAEqsPmeTaskTree::DecrementParent
                (*(SMAEqsPmeTaskTree **)(this + 0x70),*(SMAEqsPmeBaseTask ***)(this + 0x68),iVar7);
    }
    if (*(int *)(this + 8) != 0) {
      ActivateGpuTasks(this,*param_1,param_2);
    }
    iVar7 = pme_thrAtomicCounter::operator_int((pme_thrAtomicCounter *)(this + 0x58));
    if ((iVar7 != *(int *)(this + 0x48)) || (bVar5 = ParentUnlocked(this), !bVar5))
    goto LAB_180089684;
    bVar5 = false;
    if (*(int *)(this + 8) != 0) {
      bVar5 = *(int *)this <= param_2;
    }
  }
  iVar7 = *(int *)(*(longlong *)(this + 0x28) + (longlong)*param_1 * 4);
  if (bVar5) {
    SMAEqsPmeDynamicQueue::InsertItem(*(SMAEqsPmeDynamicQueue **)(this + 0x40),iVar7);
    *param_1 = -1;
  }
  else {
    *param_1 = iVar7;
  }
LAB_180089684:
  *(undefined4 *)(*(longlong *)(this + 0x50) + lVar11 * 4) = 0;
  return;
}



// ===== 0x1800896c0  SMAEqsPmeTaskManager::NumHitsforGpuBwdUpdOnlyTask =====

/* private: int __cdecl SMAEqsPmeTaskManager::NumHitsforGpuBwdUpdOnlyTask(int,int) __ptr64 */

int __thiscall
SMAEqsPmeTaskManager::NumHitsforGpuBwdUpdOnlyTask
          (SMAEqsPmeTaskManager *this,int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  int iVar5;
  
                    /* 0x896c0  1910  ?NumHitsforGpuBwdUpdOnlyTask@SMAEqsPmeTaskManager@@AEAAHHH@Z
                        */
  lVar4 = (longlong)param_1;
  iVar5 = 0;
  if (param_2 == 0x24) {
    iVar5 = *(int *)(lVar4 * 0xa8 + 0x98 + *(longlong *)(*(longlong *)(this + 0x80) + 0x20));
  }
  else if (param_2 == 0x26) {
    iVar5 = *(int *)(lVar4 * 0xa8 + 0x9c + *(longlong *)(*(longlong *)(this + 0x80) + 0x20));
  }
  else if (param_2 == 0x28) {
    iVar5 = *(int *)(lVar4 * 0xa8 + 0xa0 + *(longlong *)(*(longlong *)(this + 0x80) + 0x20));
  }
  iVar1 = *(int *)(*(longlong *)(this + 0x78) + 0x18);
  iVar2 = *(int *)(*(longlong *)(this + 0x78) + 4);
  iVar5 = (iVar5 + -1 + iVar2) / iVar2;
  iVar3 = 0;
  if (iVar5 != 0) {
    iVar3 = (iVar5 + -1) * iVar2;
  }
  iVar5 = ((iVar1 + -1 +
           *(int *)(lVar4 * 0xa8 + 0x38 + *(longlong *)(*(longlong *)(this + 0x80) + 0x20))) / iVar1
          ) * ((iVar1 + -1 + iVar3) / iVar1);
  if (iVar5 == 0) {
    iVar5 = 1;
  }
  return iVar5;
}



// ===== 0x1800897f0  SMAEqsPmeTaskManager::ResetEvpFlag =====

/* private: void __cdecl SMAEqsPmeTaskManager::ResetEvpFlag(void) __ptr64 */

void __thiscall SMAEqsPmeTaskManager::ResetEvpFlag(SMAEqsPmeTaskManager *this)

{
  int iVar1;
  
                    /* 0x897f0  2261  ?ResetEvpFlag@SMAEqsPmeTaskManager@@AEAAXXZ */
  if (DAT_1801d7044 <
      *(int *)((longlong)*(int *)(this + 0x10) * 0xa8 + 0x34 +
              *(longlong *)(*(longlong *)(this + 0x80) + 0x20))) {
    iVar1 = pme_thrAtomicCounter::operator_int(*(pme_thrAtomicCounter **)(this + 0x20));
    if (iVar1 != 0) {
      pme_thrAtomicCounter::operator=(*(pme_thrAtomicCounter **)(this + 0x20),0);
      return;
    }
  }
  return;
}



// ===== 0x180089a50  SMAEqsPmeTaskManager::SendSignal =====

/* private: void __cdecl SMAEqsPmeTaskManager::SendSignal(int) __ptr64 */

void __thiscall SMAEqsPmeTaskManager::SendSignal(SMAEqsPmeTaskManager *this,int param_1)

{
                    /* 0x89a50  2442  ?SendSignal@SMAEqsPmeTaskManager@@AEAAXH@Z */
  (**(code **)(**(longlong **)(this + 0x18) + 8))();
  (**(code **)(**(longlong **)(this + 0x18) + 0x20))();
                    /* WARNING: Could not recover jumptable at 0x000180089a79. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(longlong **)(this + 0x18) + 0x10))();
  return;
}



// ===== 0x180089a80  SMAEqsPmeTaskManager::SetEvpFlag =====

/* private: void __cdecl SMAEqsPmeTaskManager::SetEvpFlag(void) __ptr64 */

void __thiscall SMAEqsPmeTaskManager::SetEvpFlag(SMAEqsPmeTaskManager *this)

{
                    /* 0x89a80  2484  ?SetEvpFlag@SMAEqsPmeTaskManager@@AEAAXXZ */
  if (DAT_1801d7044 <
      *(int *)((longlong)*(int *)(this + 0x10) * 0xa8 + 0x34 +
              *(longlong *)(*(longlong *)(this + 0x80) + 0x20))) {
    pme_thrAtomicCounter::operator=(*(pme_thrAtomicCounter **)(this + 0x20),1);
    return;
  }
  return;
}



// ===== 0x18002f1c0  SMAEqsPmeTaskManager::SetParentTasks =====

/* public: void __cdecl SMAEqsPmeTaskManager::SetParentTasks(class SMAEqsPmeBaseTask * __ptr64 *
   __ptr64) __ptr64 */

void __thiscall
SMAEqsPmeTaskManager::SetParentTasks(SMAEqsPmeTaskManager *this,SMAEqsPmeBaseTask **param_1)

{
                    /* 0x2f1c0  2503
                       ?SetParentTasks@SMAEqsPmeTaskManager@@QEAAXPEAPEAVSMAEqsPmeBaseTask@@@Z */
  *(SMAEqsPmeBaseTask ***)(this + 0x68) = param_1;
  return;
}



// ===== 0x180089ac0  SMAEqsPmeTaskManager::SetUpGpuTasks =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* private: void __cdecl SMAEqsPmeTaskManager::SetUpGpuTasks(void) __ptr64 */

void __thiscall SMAEqsPmeTaskManager::SetUpGpuTasks(SMAEqsPmeTaskManager *this)

{
  longlong lVar1;
  double dVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  ulonglong uVar7;
  longlong lVar8;
  double dVar9;
  
                    /* 0x89ac0  2529  ?SetUpGpuTasks@SMAEqsPmeTaskManager@@AEAAXXZ */
  uVar7 = (ulonglong)*(int *)(this + 0x14);
  iVar5 = 0;
  if (0x36 < *(int *)(this + 0x14)) {
    *(undefined4 *)(this + 0xc) = 0;
    return;
  }
  lVar8 = uVar7 * 8;
  do {
    (**(code **)(**(longlong **)(lVar8 + *(longlong *)(this + 0x60)) + 0x10))
              (*(longlong **)(lVar8 + *(longlong *)(this + 0x60)),*(undefined4 *)(this + 0x10));
    lVar1 = *(longlong *)(lVar8 + *(longlong *)(this + 0x60));
    dVar9 = (double)(int)*(double *)(lVar1 + 0x28);
    uVar6 = (uint)uVar7;
    iVar3 = iVar5;
    if (dVar9 != 0.0) {
      if ((((((uVar6 == 8) || (uVar6 == 9)) || (uVar6 == 0xb)) && (_DAT_1801d7008 <= dVar9)) ||
          (((uVar6 == 0xf || (uVar6 == 0x10)) && (_DAT_1801d7020 <= dVar9)))) ||
         ((((uVar6 - 0x24 & 0xfffffff9) == 0 && (uVar6 != 0x2a)) && (_DAT_1801d7018 <= dVar9)))) {
        iVar4 = pme_thrAtomicCounter::Increment((pme_thrAtomicCounter *)(lVar1 + 0x1c),1);
        iVar3 = iVar5 + 1;
        if (iVar4 != 0) {
          iVar3 = iVar5;
        }
      }
      else if (((((uVar6 != 0x1b) && (uVar6 != 0x1c)) && (uVar6 != 0x1d)) && (uVar6 != 0x1e)) ||
              (dVar9 < DAT_1801d7010)) {
        if ((uVar6 < 0x18) && ((0x920000U >> (uVar6 & 0x1f) & 1) != 0)) {
          if (DAT_1801d7010 <= dVar9) {
            iVar4 = pme_thrAtomicCounter::Increment((pme_thrAtomicCounter *)(lVar1 + 0x1c),1);
            dVar2 = _DAT_1801d7030;
            goto joined_r0x000180089c21;
          }
        }
        else if ((DAT_1801d7010 <= dVar9) &&
                (iVar4 = pme_thrAtomicCounter::Increment((pme_thrAtomicCounter *)(lVar1 + 0x1c),1),
                iVar4 == 0)) goto LAB_180089c48;
      }
      else {
        iVar4 = pme_thrAtomicCounter::Increment((pme_thrAtomicCounter *)(lVar1 + 0x1c),1);
        dVar2 = _DAT_1801d7028;
joined_r0x000180089c21:
        if (iVar4 == 0) {
          if (dVar9 < dVar2) {
LAB_180089c48:
            iVar3 = iVar5 + 1;
          }
          else {
            iVar3 = iVar5 + *(int *)(*(longlong *)(this + 0x80) + 0x110);
          }
        }
      }
    }
    iVar5 = iVar3;
    uVar7 = (ulonglong)(uVar6 + 1);
    lVar8 = lVar8 + 8;
    if (0x36 < (int)(uVar6 + 1)) {
      *(int *)(this + 0xc) = iVar5;
      return;
    }
  } while( true );
}



// ===== 0x180089140  SMAEqsPmeTaskManager::IsGpuThread =====

/* private: bool __cdecl SMAEqsPmeTaskManager::IsGpuThread(int) __ptr64 */

bool __thiscall SMAEqsPmeTaskManager::IsGpuThread(SMAEqsPmeTaskManager *this,int param_1)

{
  bool bVar1;
  
                    /* 0x89140  1715  ?IsGpuThread@SMAEqsPmeTaskManager@@AEAA_NH@Z */
  bVar1 = false;
  if (*(int *)(this + 8) != 0) {
    bVar1 = false;
    if (*(int *)this <= param_1) {
      bVar1 = true;
    }
  }
  return bVar1;
}



// ===== 0x180089160  SMAEqsPmeTaskManager::IsKUpdateTask =====

/* private: bool __cdecl SMAEqsPmeTaskManager::IsKUpdateTask(int) __ptr64 */

bool __thiscall SMAEqsPmeTaskManager::IsKUpdateTask(SMAEqsPmeTaskManager *this,int param_1)

{
                    /* 0x89160  1719  ?IsKUpdateTask@SMAEqsPmeTaskManager@@AEAA_NH@Z */
  if ((param_1 != 0xf) && (param_1 != 0x10)) {
    return false;
  }
  return true;
}



// ===== 0x1800185f0  SMAEqsPmeActiveGpuQueue::IsMagmaTask =====

/* public: bool __cdecl SMAEqsPmeActiveGpuQueue::IsMagmaTask(int) __ptr64 */

bool __thiscall SMAEqsPmeActiveGpuQueue::IsMagmaTask(SMAEqsPmeActiveGpuQueue *this,int param_1)

{
                    /* 0x185f0  1721  ?IsMagmaTask@SMAEqsPmeActiveGpuQueue@@QEAA_NH@Z
                       0x185f0  1722  ?IsMagmaTask@SMAEqsPmeTaskManager@@AEAA_NH@Z */
  if (((param_1 != 8) && (param_1 != 9)) && (param_1 != 0xb)) {
    return false;
  }
  return true;
}



// ===== 0x180089170  SMAEqsPmeTaskManager::IsStackRelatedTask =====

/* private: bool __cdecl SMAEqsPmeTaskManager::IsStackRelatedTask(int) __ptr64 */

bool __thiscall SMAEqsPmeTaskManager::IsStackRelatedTask(SMAEqsPmeTaskManager *this,int param_1)

{
                    /* 0x89170  1730  ?IsStackRelatedTask@SMAEqsPmeTaskManager@@AEAA_NH@Z */
  if ((((param_1 != 0x1b) && (param_1 != 0x1c)) && (param_1 != 0x1d)) && (param_1 != 0x1e)) {
    return false;
  }
  return true;
}



// ===== 0x180089190  SMAEqsPmeTaskManager::IsSubstrModeRelatedTask =====

/* private: bool __cdecl SMAEqsPmeTaskManager::IsSubstrModeRelatedTask(int) __ptr64 */

bool __thiscall
SMAEqsPmeTaskManager::IsSubstrModeRelatedTask(SMAEqsPmeTaskManager *this,int param_1)

{
                    /* 0x89190  1732  ?IsSubstrModeRelatedTask@SMAEqsPmeTaskManager@@AEAA_NH@Z */
  return param_1 == 0xb;
}



// ===== 0x1800891a0  SMAEqsPmeTaskManager::IsTreeModeRelatedTask =====

/* private: bool __cdecl SMAEqsPmeTaskManager::IsTreeModeRelatedTask(int) __ptr64 */

bool __thiscall SMAEqsPmeTaskManager::IsTreeModeRelatedTask(SMAEqsPmeTaskManager *this,int param_1)

{
                    /* 0x891a0  1734  ?IsTreeModeRelatedTask@SMAEqsPmeTaskManager@@AEAA_NH@Z */
  if (((param_1 - 0x24U & 0xfffffff9) == 0) && (param_1 != 0x2a)) {
    return true;
  }
  return false;
}



// ===== 0x1800891c0  SMAEqsPmeTaskManager::IsUpdExtRelatedTask =====

/* private: bool __cdecl SMAEqsPmeTaskManager::IsUpdExtRelatedTask(int) __ptr64 */

bool __thiscall SMAEqsPmeTaskManager::IsUpdExtRelatedTask(SMAEqsPmeTaskManager *this,int param_1)

{
                    /* 0x891c0  1735  ?IsUpdExtRelatedTask@SMAEqsPmeTaskManager@@AEAA_NH@Z */
  if (((uint)param_1 < 0x18) && ((0x920000U >> (param_1 & 0x1fU) & 1) != 0)) {
    return true;
  }
  return false;
}



// ===== 0x180089840  SMAEqsPmeTaskManager::ResetGpuSubstrModeTasks =====

/* private: void __cdecl SMAEqsPmeTaskManager::ResetGpuSubstrModeTasks(void) __ptr64 */

void __thiscall SMAEqsPmeTaskManager::ResetGpuSubstrModeTasks(SMAEqsPmeTaskManager *this)

{
  double dVar1;
  longlong lVar2;
  int iVar3;
  longlong lVar4;
  
                    /* 0x89840  2262  ?ResetGpuSubstrModeTasks@SMAEqsPmeTaskManager@@AEAAXXZ */
  iVar3 = *(int *)(this + 0x14);
  if ((longlong)iVar3 < 0x37) {
    lVar4 = (longlong)iVar3 * 8;
    do {
      (**(code **)(**(longlong **)(lVar4 + *(longlong *)(this + 0x60)) + 0x10))
                (*(longlong **)(lVar4 + *(longlong *)(this + 0x60)),*(undefined4 *)(this + 0x10));
      lVar4 = lVar4 + 8;
    } while (lVar4 < 0x1b8);
    iVar3 = *(int *)(this + 0x14);
  }
  for (lVar4 = (longlong)iVar3; lVar4 < 0x37; lVar4 = lVar4 + 1) {
    lVar2 = *(longlong *)(*(longlong *)(this + 0x60) + lVar4 * 8);
    dVar1 = *(double *)(lVar2 + 0x28);
    if ((((dVar1 != 0.0) &&
         (iVar3 = pme_thrAtomicCounter::operator_int((pme_thrAtomicCounter *)(lVar2 + 0x1c)),
         iVar3 < 1)) && (lVar4 == 0xb)) &&
       ((DAT_1801d7010 <= dVar1 &&
        (iVar3 = pme_thrAtomicCounter::Increment
                           ((pme_thrAtomicCounter *)
                            (*(longlong *)(*(longlong *)(this + 0x60) + 0x58) + 0x1c),1), iVar3 == 0
        )))) {
      SMAEqsPmeActiveGpuQueue::IncrementNumGpuItems(*(SMAEqsPmeActiveGpuQueue **)(this + 0x38),1);
      *(int *)(this + 0xc) = *(int *)(this + 0xc) + 1;
    }
  }
  return;
}



// ===== 0x180089920  SMAEqsPmeTaskManager::ResetGpuTreeModeTasks =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* private: void __cdecl SMAEqsPmeTaskManager::ResetGpuTreeModeTasks(void) __ptr64 */

void __thiscall SMAEqsPmeTaskManager::ResetGpuTreeModeTasks(SMAEqsPmeTaskManager *this)

{
  double dVar1;
  int iVar2;
  longlong lVar3;
  int iVar4;
  ulonglong uVar5;
  
                    /* 0x89920  2263  ?ResetGpuTreeModeTasks@SMAEqsPmeTaskManager@@AEAAXXZ */
  uVar5 = (ulonglong)*(int *)(this + 0x14);
  if ((longlong)uVar5 < 0x37) {
    lVar3 = uVar5 * 8;
    do {
      (**(code **)(**(longlong **)(lVar3 + *(longlong *)(this + 0x60)) + 0x10))
                (*(longlong **)(lVar3 + *(longlong *)(this + 0x60)),*(undefined4 *)(this + 0x10));
      lVar3 = lVar3 + 8;
    } while (lVar3 < 0x1b8);
    uVar5 = (ulonglong)*(uint *)(this + 0x14);
  }
  if ((int)uVar5 < 0x37) {
    lVar3 = (longlong)(int)uVar5 * 8;
    do {
      dVar1 = *(double *)(*(longlong *)(lVar3 + *(longlong *)(this + 0x60)) + 0x28);
      iVar4 = (int)uVar5;
      if ((((dVar1 != 0.0) &&
           (iVar2 = pme_thrAtomicCounter::operator_int
                              ((pme_thrAtomicCounter *)
                               (*(longlong *)(lVar3 + *(longlong *)(this + 0x60)) + 0x1c)),
           iVar2 < 1)) && ((iVar4 - 0x24U & 0xfffffff9) == 0)) &&
         (((iVar4 != 0x2a && (_DAT_1801d7018 <= dVar1)) &&
          (iVar2 = pme_thrAtomicCounter::Increment
                             ((pme_thrAtomicCounter *)
                              (*(longlong *)(lVar3 + *(longlong *)(this + 0x60)) + 0x1c),1),
          iVar2 == 0)))) {
        iVar2 = NumHitsforGpuBwdUpdOnlyTask(this,*(int *)(this + 0x10),iVar4);
        SMAEqsPmeActiveGpuQueue::IncrementNumGpuItems
                  (*(SMAEqsPmeActiveGpuQueue **)(this + 0x38),iVar2);
        *(int *)(this + 0xc) = *(int *)(this + 0xc) + iVar2;
      }
      uVar5 = (ulonglong)(iVar4 + 1U);
      lVar3 = lVar3 + 8;
    } while ((int)(iVar4 + 1U) < 0x37);
  }
  return;
}



// ===== 0x1800897b0  SMAEqsPmeTaskManager::ParentUnlocked =====

/* public: bool __cdecl SMAEqsPmeTaskManager::ParentUnlocked(void)const __ptr64 */

bool __thiscall SMAEqsPmeTaskManager::ParentUnlocked(SMAEqsPmeTaskManager *this)

{
  int iVar1;
  
                    /* 0x897b0  2016  ?ParentUnlocked@SMAEqsPmeTaskManager@@QEBA_NXZ */
  if (*(longlong *)(this + 0x68) != 0) {
    iVar1 = pme_thrAtomicCounter::operator_int
                      ((pme_thrAtomicCounter *)
                       (*(longlong *)(*(longlong *)(this + 0x68) + 8) + 0x10));
    return iVar1 == 0;
  }
  return false;
}



// ===== 0x180019f40  dmpC_Communicator::GetNumCpus =====

/* public: int __cdecl dmpC_Communicator::GetNumCpus(void)const __ptr64 */

int __thiscall dmpC_Communicator::GetNumCpus(dmpC_Communicator *this)

{
                    /* 0x19f40  1582  ?GetNumCpus@dmpC_Communicator@@QEBAHXZ
                       0x19f40  1906  ?NumGpuTasks@SMAEqsPmeTaskManager@@QEBAHXZ
                       0x19f40  1912  ?NumPartitions@pme_DmpAll2AllNodePartitioner@@UEBAHI@Z
                       0x19f40  1920  ?NumSolverThreads@pme_AmsDataLight@@QEBAHXZ
                       0x19f40  1932  ?NumberOfColumns@SMAEqsPmeBlockedDenseMatrix@@UEBAIXZ
                       0x19f40  1934  ?NumberOfColumns@pme_2DBlockedDenseArray@@UEBAIXZ
                       0x19f40  1965  ?NumberOfResidualVectors@SMAEqsPmeRhsOperators@@QEBA?BHXZ
                       0x19f40  2706  ?SubstructureType@SMAEqsPmeCondensedOperators@@QEBA?BHXZ */
  return *(int *)(this + 0xc);
}

