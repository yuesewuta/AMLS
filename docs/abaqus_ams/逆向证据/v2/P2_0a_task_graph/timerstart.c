// ===== 0x18009ae70  pme_AmsDataHeavy::TimerStart =====

/* public: void __cdecl pme_AmsDataHeavy::TimerStart(int,int,int,int)const __ptr64 */

void __thiscall
pme_AmsDataHeavy::TimerStart(pme_AmsDataHeavy *this,int param_1,int param_2,int param_3,int param_4)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  double dVar5;
  
                    /* 0x9ae70  2752  ?TimerStart@pme_AmsDataHeavy@@QEBAXHHHH@Z */
  if (this[0x40] != (pme_AmsDataHeavy)0x0) {
    lVar1 = *(longlong *)(this + 0x48);
    lVar3 = (longlong)param_1 * 0x30;
    omi_Timer::Stop((omi_Timer *)(*(longlong *)(lVar1 + 0x10) + lVar3));
    lVar2 = *(longlong *)(lVar1 + 8);
    lVar4 = (longlong)(*(int *)(lVar1 + 4) * param_1);
    dVar5 = omi_Timer::GetElapsedTime((omi_Timer *)(*(longlong *)(lVar1 + 0x10) + lVar3));
    *(double *)(lVar2 + lVar4 * 8) = dVar5 + *(double *)(lVar2 + lVar4 * 8);
    omi_Timer::Start((omi_Timer *)(*(longlong *)(lVar1 + 0x10) + lVar3));
    return;
  }
  SMAEqsPmeTimeStructure::Start
            (*(SMAEqsPmeTimeStructure **)(this + 0x38),param_1,param_2,param_3,param_4);
  return;
}



// ===== 0x18009af00  pme_AmsDataHeavy::TimerStop =====

/* public: void __cdecl pme_AmsDataHeavy::TimerStop(int,int,int,int)const __ptr64 */

void __thiscall
pme_AmsDataHeavy::TimerStop(pme_AmsDataHeavy *this,int param_1,int param_2,int param_3,int param_4)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  double dVar5;
  
                    /* 0x9af00  2753  ?TimerStop@pme_AmsDataHeavy@@QEBAXHHHH@Z */
  if (this[0x40] != (pme_AmsDataHeavy)0x0) {
    lVar1 = *(longlong *)(this + 0x48);
    lVar3 = (longlong)param_1 * 0x30;
    omi_Timer::Stop((omi_Timer *)(*(longlong *)(lVar1 + 0x10) + lVar3));
    lVar2 = *(longlong *)(lVar1 + 8);
    lVar4 = (longlong)(*(int *)(lVar1 + 4) * param_1 + param_2);
    dVar5 = omi_Timer::GetElapsedTime((omi_Timer *)(*(longlong *)(lVar1 + 0x10) + lVar3));
    *(double *)(lVar2 + lVar4 * 8) = dVar5 + *(double *)(lVar2 + lVar4 * 8);
    omi_Timer::Start((omi_Timer *)(*(longlong *)(lVar1 + 0x10) + lVar3));
    return;
  }
  SMAEqsPmeTimeStructure::Stop
            (*(SMAEqsPmeTimeStructure **)(this + 0x38),param_1,param_2,param_3,param_4);
  return;
}

