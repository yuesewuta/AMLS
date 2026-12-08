// ===== 0x180031000  SMAEqsPmeWideTaskManager::~SMAEqsPmeWideTaskManager =====

/* public: __cdecl SMAEqsPmeWideTaskManager::~SMAEqsPmeWideTaskManager(void) __ptr64 */

void __thiscall SMAEqsPmeWideTaskManager::~SMAEqsPmeWideTaskManager(SMAEqsPmeWideTaskManager *this)

{
  undefined8 *puVar1;
  longlong lVar2;
  longlong lVar3;
  
                    /* 0x31000  387  ??1SMAEqsPmeWideTaskManager@@QEAA@XZ */
  lVar3 = 0;
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  do {
    lVar2 = *(longlong *)(this + 0x28);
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
      lVar2 = *(longlong *)(this + 0x28);
    }
    lVar3 = lVar3 + 8;
  } while (lVar3 < 0x138);
  mem_Free(lVar2);
  mem_Free(*(undefined8 *)(this + 0x18));
  *(undefined4 *)(this + 0x20) = 0xfffffffe;
  return;
}



// ===== 0x1800314a0  SMAEqsPmeWideTaskManager::GrabTask =====

/* public: void __cdecl SMAEqsPmeWideTaskManager::GrabTask(int) __ptr64 */

void __thiscall SMAEqsPmeWideTaskManager::GrabTask(SMAEqsPmeWideTaskManager *this,int param_1)

{
  longlong lVar1;
  int iVar2;
  longlong lVar3;
  int iVar4;
  bool bVar5;
  
                    /* 0x314a0  1647  ?GrabTask@SMAEqsPmeWideTaskManager@@QEAAXH@Z */
  iVar4 = 1;
  lVar3 = 8;
  do {
    iVar2 = pme_thrAtomicCounter::operator_int
                      ((pme_thrAtomicCounter *)
                       (*(longlong *)(lVar3 + *(longlong *)(this + 0x28)) + 0x10));
    if (iVar2 == 0) {
      lVar1 = *(longlong *)(lVar3 + *(longlong *)(this + 0x28));
      if (*(int *)(lVar1 + 8) < 1) {
        iVar2 = pme_thrAtomicCounter::operator_int((pme_thrAtomicCounter *)(lVar1 + 0xc));
        bVar5 = iVar2 == 0;
      }
      else {
        iVar2 = pme_thrAtomicCounter::operator_int((pme_thrAtomicCounter *)(lVar1 + 0x18));
        bVar5 = iVar2 < *(int *)(lVar1 + 8) + -1;
      }
      if (bVar5) {
        *(int *)(*(longlong *)(this + 0x18) + (longlong)param_1 * 4) = iVar4;
        return;
      }
    }
    iVar4 = iVar4 + 1;
    lVar3 = lVar3 + 8;
    if (0x137 < lVar3) {
      return;
    }
  } while( true );
}



// ===== 0x180031ad0  SMAEqsPmeWideTaskManager::NextTask =====

/* public: void __cdecl SMAEqsPmeWideTaskManager::NextTask(int & __ptr64,int) __ptr64 */

void __thiscall
SMAEqsPmeWideTaskManager::NextTask(SMAEqsPmeWideTaskManager *this,int *param_1,int param_2)

{
  longlong lVar1;
  longlong lVar2;
  undefined8 *puVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  longlong lVar7;
  int iVar8;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined4 local_88;
  int iStack_84;
  int iStack_80;
  int iStack_7c;
  undefined8 local_78;
  undefined4 local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined4 local_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  undefined8 local_38;
  undefined4 local_30;
  
                    /* 0x31ad0  1889  ?NextTask@SMAEqsPmeWideTaskManager@@QEAAXAEAHH@Z */
  lVar1 = (longlong)param_2 * 4;
  if (*(int *)(lVar1 + *(longlong *)(this + 0x18)) == 0) {
    lVar7 = 8;
    iVar8 = 1;
    do {
      iVar5 = pme_thrAtomicCounter::operator_int
                        ((pme_thrAtomicCounter *)
                         (*(longlong *)(lVar7 + *(longlong *)(this + 0x28)) + 0x10));
      if (iVar5 == 0) {
        lVar2 = *(longlong *)(lVar7 + *(longlong *)(this + 0x28));
        if (*(int *)(lVar2 + 8) < 1) {
          iVar5 = pme_thrAtomicCounter::operator_int((pme_thrAtomicCounter *)(lVar2 + 0xc));
          bVar4 = iVar5 == 0;
        }
        else {
          iVar5 = pme_thrAtomicCounter::operator_int((pme_thrAtomicCounter *)(lVar2 + 0x18));
          bVar4 = iVar5 < *(int *)(lVar2 + 8) + -1;
        }
        if (bVar4) {
          *(int *)(lVar1 + *(longlong *)(this + 0x18)) = iVar8;
          break;
        }
      }
      iVar8 = iVar8 + 1;
      lVar7 = lVar7 + 8;
    } while (lVar7 < 0x138);
  }
  iVar8 = *(int *)(lVar1 + *(longlong *)(this + 0x18));
  lVar7 = (longlong)iVar8;
  if (iVar8 == 0) {
    *param_1 = -1;
    return;
  }
  lVar2 = *(longlong *)(*(longlong *)(this + 0x28) + lVar7 * 8);
  iVar5 = pme_thrAtomicCounter::operator_int((pme_thrAtomicCounter *)(lVar2 + 0x14));
  if (iVar5 < *(int *)(lVar2 + 8)) {
    iVar6 = pme_thrAtomicCounter::Increment((pme_thrAtomicCounter *)(lVar2 + 0x14),1);
    iVar5 = iVar6 + 1;
    if (*(int *)(lVar2 + 8) <= iVar5) goto LAB_180031d41;
    if ((iVar5 == 0) &&
       (iVar6 = pme_thrAtomicCounter::Increment((pme_thrAtomicCounter *)(this + 0x20),iVar6 + 2),
       iVar6 == 0)) {
      SMAEqsPmeActiveQueue::AddItem(*(SMAEqsPmeActiveQueue **)(this + 8),*param_1);
    }
    pme_AmsDataHeavy::TimerStart
              (*(pme_AmsDataHeavy **)(*(longlong *)(*(longlong *)(this + 0x28) + lVar7 * 8) + 0x38),
               param_2,iVar8,*param_1,iVar5);
    puVar3 = *(undefined8 **)(*(longlong *)(this + 0x28) + lVar7 * 8);
    (**(code **)*puVar3)(puVar3,*param_1,iVar5,param_2);
    pme_AmsDataHeavy::TimerStop
              (*(pme_AmsDataHeavy **)(*(longlong *)(*(longlong *)(this + 0x28) + lVar7 * 8) + 0x38),
               param_2,iVar8,*param_1,iVar5);
    lVar2 = *(longlong *)(*(longlong *)(this + 0x28) + lVar7 * 8);
    iVar5 = pme_thrAtomicCounter::operator_int((pme_thrAtomicCounter *)(lVar2 + 0x18));
    iVar6 = *(int *)(lVar2 + 8);
    if (iVar5 < iVar6) {
      iVar5 = pme_thrAtomicCounter::Increment((pme_thrAtomicCounter *)(lVar2 + 0x18),1);
      iVar5 = iVar5 + 1;
      iVar6 = *(int *)(lVar2 + 8);
    }
    if (iVar5 != iVar6 + -1) {
      return;
    }
    if (iVar8 == 2) {
      lVar2 = *(longlong *)(this + 0x28);
      SMAEqsPmeBaseTask::NumHits(*(SMAEqsPmeBaseTask **)(lVar2 + 0x10),(int)&local_a8);
      local_68 = local_a8;
      uStack_60 = uStack_a0;
      local_30 = local_70;
      local_58 = local_98;
      uStack_50 = uStack_90;
      local_48 = local_88;
      iStack_44 = iStack_84;
      iStack_40 = iStack_80;
      iStack_3c = iStack_7c;
      local_38 = local_78;
      SMAEqsPmeWideTaskTree::AdjustNumHits(*(SMAEqsPmeWideTaskTree **)(this + 0x38),lVar2,&local_68)
      ;
      lVar2 = *(longlong *)(this + 0x28);
      if (*param_1 + 1 ==
          *(int *)(*(longlong *)
                    (*(longlong *)(*(longlong *)(*(longlong *)(lVar2 + 0x10) + 0x38) + 0x10) + 0x60)
                  + 0x2c)) {
        *(int *)(*(longlong *)(lVar2 + 0xd8) + 8) = iStack_84 * (int)local_a8;
        *(int *)(*(longlong *)(lVar2 + 0xe8) + 8) = iStack_80 * (int)local_a8;
        *(int *)(*(longlong *)(lVar2 + 0xf8) + 8) = iStack_7c * (int)local_a8;
      }
    }
LAB_180031dd8:
    SMAEqsPmeWideTaskTree::DecrementCurrent
              (*(SMAEqsPmeWideTaskTree **)(this + 0x38),*(SMAEqsPmeBaseTask ***)(this + 0x28),iVar8)
    ;
    if (*(SMAEqsPmeBaseTask ***)(this + 0x30) != (SMAEqsPmeBaseTask **)0x0) {
      SMAEqsPmeWideTaskTree::DecrementParent
                (*(SMAEqsPmeWideTaskTree **)(this + 0x38),*(SMAEqsPmeBaseTask ***)(this + 0x30),
                 iVar8);
    }
    iVar8 = *(int *)(*(longlong *)(this + 0x38) + 0x1dc + lVar7 * 4);
    if (iVar8 != 0) {
      iVar5 = pme_thrAtomicCounter::operator_int
                        ((pme_thrAtomicCounter *)
                         (*(longlong *)((longlong)iVar8 * 8 + *(longlong *)(this + 0x28)) + 0x10));
      if ((iVar5 == 0) &&
         (bVar4 = SMAEqsPmeBaseTask::TaskUnfinished
                            (*(SMAEqsPmeBaseTask **)
                              (*(longlong *)(this + 0x28) + (longlong)iVar8 * 8)), bVar4)) {
        bVar4 = true;
      }
      else {
        bVar4 = false;
      }
      iVar5 = 0;
      if (bVar4) {
        iVar5 = iVar8;
      }
      *(int *)(lVar1 + *(longlong *)(this + 0x18)) = iVar5;
    }
    iVar8 = pme_thrAtomicCounter::operator_int((pme_thrAtomicCounter *)(this + 0x20));
    if ((iVar8 == *(int *)(this + 0x10)) && (bVar4 = ParentUnlocked(this), bVar4)) {
      *param_1 = *(int *)(*(longlong *)this + (longlong)*param_1 * 4);
    }
  }
  else {
LAB_180031d41:
    lVar2 = *(longlong *)(*(longlong *)(this + 0x28) + lVar7 * 8);
    if (*(int *)(lVar2 + 8) == 0) {
      iVar5 = pme_thrAtomicCounter::Increment((pme_thrAtomicCounter *)(lVar2 + 0xc),1);
      if (iVar5 == 0) {
        iVar5 = pme_thrAtomicCounter::Increment((pme_thrAtomicCounter *)(this + 0x20),1);
        if (iVar5 == 0) {
          SMAEqsPmeActiveQueue::AddItem(*(SMAEqsPmeActiveQueue **)(this + 8),*param_1);
        }
        if (iVar8 == 2) {
          lVar2 = *(longlong *)(this + 0x28);
          SMAEqsPmeBaseTask::NumHits(*(SMAEqsPmeBaseTask **)(lVar2 + 0x10),(int)&local_68);
          local_a8 = local_68;
          uStack_a0 = uStack_60;
          local_70 = local_30;
          local_98 = local_58;
          uStack_90 = uStack_50;
          local_88 = local_48;
          iStack_84 = iStack_44;
          iStack_80 = iStack_40;
          iStack_7c = iStack_3c;
          local_78 = local_38;
          SMAEqsPmeWideTaskTree::AdjustNumHits
                    (*(SMAEqsPmeWideTaskTree **)(this + 0x38),lVar2,&local_a8);
        }
        goto LAB_180031dd8;
      }
    }
    iVar8 = pme_thrAtomicCounter::operator_int((pme_thrAtomicCounter *)(this + 0x20));
    if ((iVar8 == *(int *)(this + 0x10)) && (bVar4 = ParentUnlocked(this), bVar4)) {
      *param_1 = *(int *)(*(longlong *)this + (longlong)*param_1 * 4);
    }
    *(undefined4 *)(lVar1 + *(longlong *)(this + 0x18)) = 0;
  }
  return;
}



// ===== 0x180032020  SMAEqsPmeWideTaskManager::ParentUnlocked =====

/* public: bool __cdecl SMAEqsPmeWideTaskManager::ParentUnlocked(void)const __ptr64 */

bool __thiscall SMAEqsPmeWideTaskManager::ParentUnlocked(SMAEqsPmeWideTaskManager *this)

{
  int iVar1;
  
                    /* 0x32020  2017  ?ParentUnlocked@SMAEqsPmeWideTaskManager@@QEBA_NXZ */
  if (*(longlong *)(this + 0x30) != 0) {
    iVar1 = pme_thrAtomicCounter::operator_int
                      ((pme_thrAtomicCounter *)
                       (*(longlong *)(*(longlong *)(this + 0x30) + 8) + 0x10));
    return iVar1 == 0;
  }
  return false;
}



// ===== 0x180032070  SMAEqsPmeWideTaskManager::SetParentTasks =====

/* public: void __cdecl SMAEqsPmeWideTaskManager::SetParentTasks(class SMAEqsPmeBaseTask * __ptr64 *
   __ptr64) __ptr64 */

void __thiscall
SMAEqsPmeWideTaskManager::SetParentTasks(SMAEqsPmeWideTaskManager *this,SMAEqsPmeBaseTask **param_1)

{
                    /* 0x32070  2504
                       ?SetParentTasks@SMAEqsPmeWideTaskManager@@QEAAXPEAPEAVSMAEqsPmeBaseTask@@@Z
                        */
  *(SMAEqsPmeBaseTask ***)(this + 0x30) = param_1;
  return;
}

