// ===== 0x18002a580  SMAEqsPmeBaseTask::SMAEqsPmeBaseTask =====

/* public: __cdecl SMAEqsPmeBaseTask::SMAEqsPmeBaseTask(int,int,class pme_AmsDataLight const *
   __ptr64,class pme_AmsDataHeavy const * __ptr64,class SMAEqsPmeSMPAuxData * __ptr64 * __ptr64)
   __ptr64 */

SMAEqsPmeBaseTask * __thiscall
SMAEqsPmeBaseTask::SMAEqsPmeBaseTask
          (SMAEqsPmeBaseTask *this,int param_1,int param_2,pme_AmsDataLight *param_3,
          pme_AmsDataHeavy *param_4,SMAEqsPmeSMPAuxData **param_5)

{
                    /* 0x2a580  18
                       ??0SMAEqsPmeBaseTask@@QEAA@HHPEBVpme_AmsDataLight@@PEBVpme_AmsDataHeavy@@PEAPEAVSMAEqsPmeSMPAuxData@@@Z
                        */
  *(undefined ***)this = vftable;
  *(int *)(this + 8) = param_1;
  *(undefined4 *)(this + 0xc) = 0;
  *(int *)(this + 0x10) = param_2;
  *(undefined4 *)(this + 0x14) = 0xffffffff;
  *(undefined4 *)(this + 0x18) = 0xffffffff;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(pme_AmsDataLight **)(this + 0x30) = param_3;
  *(pme_AmsDataHeavy **)(this + 0x38) = param_4;
  *(SMAEqsPmeSMPAuxData ***)(this + 0x40) = param_5;
  return this;
}



// ===== 0x18002e260  SMAEqsPmeBaseTask::~SMAEqsPmeBaseTask =====

/* public: __cdecl SMAEqsPmeBaseTask::~SMAEqsPmeBaseTask(void) __ptr64 */

void __thiscall SMAEqsPmeBaseTask::~SMAEqsPmeBaseTask(SMAEqsPmeBaseTask *this)

{
                    /* 0x2e260  319  ??1SMAEqsPmeBaseTask@@QEAA@XZ */
  *(undefined ***)this = vftable;
  *(undefined4 *)(this + 0x20) = 0xfffffffe;
  *(undefined4 *)(this + 0x1c) = 0xfffffffe;
  *(undefined4 *)(this + 0x18) = 0xfffffffe;
  *(undefined4 *)(this + 0x14) = 0xfffffffe;
  *(undefined4 *)(this + 0x10) = 0xfffffffe;
  *(undefined4 *)(this + 0xc) = 0xfffffffe;
  return;
}



// ===== 0x1800310c0  SMAEqsPmeBaseTask::operator-- =====

/* public: void __cdecl SMAEqsPmeBaseTask::operator--(void) __ptr64 */

void __thiscall SMAEqsPmeBaseTask::operator--(SMAEqsPmeBaseTask *this)

{
                    /* 0x310c0  550  ??FSMAEqsPmeBaseTask@@QEAAXXZ */
  pme_thrAtomicCounter::Decrement((pme_thrAtomicCounter *)(this + 0x10),1);
  return;
}



// ===== 0x180031550  SMAEqsPmeBaseTask::IncrementHitIn =====

/* public: bool __cdecl SMAEqsPmeBaseTask::IncrementHitIn(int & __ptr64) __ptr64 */

bool __thiscall SMAEqsPmeBaseTask::IncrementHitIn(SMAEqsPmeBaseTask *this,int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  
                    /* 0x31550  1671  ?IncrementHitIn@SMAEqsPmeBaseTask@@QEAA_NAEAH@Z */
  iVar2 = pme_thrAtomicCounter::operator_int((pme_thrAtomicCounter *)(this + 0x14));
  *param_1 = iVar2;
  iVar1 = *(int *)(this + 8);
  bVar4 = SBORROW4(iVar2,iVar1);
  iVar3 = iVar2 - iVar1;
  if (iVar2 < iVar1) {
    iVar3 = pme_thrAtomicCounter::Increment((pme_thrAtomicCounter *)(this + 0x14),1);
    iVar3 = iVar3 + 1;
    *param_1 = iVar3;
    bVar4 = SBORROW4(iVar3,*(int *)(this + 8));
    iVar3 = iVar3 - *(int *)(this + 8);
  }
  return bVar4 != iVar3 < 0;
}



// ===== 0x1800315b0  SMAEqsPmeBaseTask::IncrementHitOut =====

/* public: bool __cdecl SMAEqsPmeBaseTask::IncrementHitOut(void) __ptr64 */

bool __thiscall SMAEqsPmeBaseTask::IncrementHitOut(SMAEqsPmeBaseTask *this)

{
  int iVar1;
  int iVar2;
  
                    /* 0x315b0  1672  ?IncrementHitOut@SMAEqsPmeBaseTask@@QEAA_NXZ */
  iVar1 = pme_thrAtomicCounter::operator_int((pme_thrAtomicCounter *)(this + 0x18));
  iVar2 = *(int *)(this + 8);
  if (iVar1 < iVar2) {
    iVar1 = pme_thrAtomicCounter::Increment((pme_thrAtomicCounter *)(this + 0x18),1);
    iVar1 = iVar1 + 1;
    iVar2 = *(int *)(this + 8);
  }
  return iVar1 == iVar2 + -1;
}



// ===== 0x180031ed0  SMAEqsPmeBaseTask::NumHits =====

/* public: struct SMAEqsPmeTaskNumHits __cdecl SMAEqsPmeBaseTask::NumHits(int) __ptr64 */

int * __thiscall SMAEqsPmeBaseTask::NumHits(SMAEqsPmeBaseTask *this,int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 in_register_00000014;
  int *piVar8;
  longlong lVar9;
  int in_R8D;
  
                    /* 0x31ed0  1908  ?NumHits@SMAEqsPmeBaseTask@@QEAA?AUSMAEqsPmeTaskNumHits@@H@Z
                        */
  piVar8 = (int *)CONCAT44(in_register_00000014,param_1);
  iVar1 = *(int *)(*(longlong *)(this + 0x30) + 4);
  lVar9 = (longlong)in_R8D * 0xa8 + *(longlong *)(*(longlong *)(this + 0x38) + 0x20);
  iVar2 = *(int *)(lVar9 + 0x80);
  iVar3 = *(int *)(lVar9 + 0x84);
  iVar4 = *(int *)(lVar9 + 0x88);
  iVar5 = *(int *)(lVar9 + 0x8c);
  *piVar8 = (*(int *)(lVar9 + 0x34) + -1 + iVar1) / iVar1;
  iVar6 = *(int *)(lVar9 + 0x90);
  iVar7 = *(int *)(lVar9 + 0x94);
  piVar8[1] = (*(int *)(lVar9 + 0x38) + -1 + iVar1) / iVar1;
  piVar8[2] = (*(int *)(lVar9 + 0x3c) + -1 + iVar1) / iVar1;
  piVar8[3] = (iVar1 + -1 + iVar2) / iVar1;
  piVar8[4] = (iVar1 + -1 + iVar3) / iVar1;
  piVar8[5] = (iVar1 + -1 + iVar4) / iVar1;
  piVar8[6] = (iVar1 + -1 + iVar5) / iVar1;
  piVar8[7] = (iVar1 + -1 + iVar6) / iVar1;
  piVar8[8] = (iVar1 + -1 + iVar7) / iVar1;
  piVar8[9] = (iVar1 + -1 + (iVar5 - iVar2)) / iVar1;
  piVar8[10] = (iVar1 + -1 + (iVar6 - iVar3)) / iVar1;
  piVar8[0xb] = (iVar1 + -1 + (iVar7 - iVar4)) / iVar1;
  piVar8[0xc] = (*(int *)(lVar9 + 0x98) + -1 + iVar1) / iVar1;
  piVar8[0xd] = (*(int *)(lVar9 + 0x9c) + -1 + iVar1) / iVar1;
  piVar8[0xe] = (*(int *)(lVar9 + 0xa0) + -1 + iVar1) / iVar1;
  return piVar8;
}



// ===== 0x180019f50  SMABasAtiAtomicTemplate<int>::operator_int =====

/* public: virtual __cdecl SMABasAtiAtomicTemplate<int>::operator int(void)const __ptr64 */

int __thiscall SMABasAtiAtomicTemplate<int>::operator_int(SMABasAtiAtomicTemplate<int> *this)

{
                    /* 0x19f50  527  ??B?$SMABasAtiAtomicTemplate@H@@UEBAHXZ
                       0x19f50  1909  ?NumHits@SMAEqsPmeBaseTask@@QEBAHXZ
                       0x19f50  1921  ?NumSourceFronts@SMAEqsPmeSMPAuxData@@QEBAHXZ
                       0x19f50  1927  ?NumberOfAcousticVectors@SMAEqsPmeRhsOperators@@QEBA?BHXZ
                       0x19f50  1952  ?NumberOfLoadVectors@pme_ModalOperators@@QEBA?BHXZ
                       0x19f50  1958  ?NumberOfNegativePivots@pme_DmpThreadExceptions@@QEBAHXZ
                       0x19f50  1969  ?NumberOfRows@SMAEqsPmeBlockedDenseMatrix@@UEBAIXZ
                       0x19f50  1971  ?NumberOfRows@pme_2DBlockedDenseArray@@UEBAIXZ
                       0x19f50  2203  ?RecoveryRequest@SMAEqsPmeCondensedOperators@@QEBA?BHXZ
                       0x19f50  2558  ?Size@pme_1DDenseIntArray@@UEBAIXZ
                       0x19f50  2729  ?SystemSize@pme_AmsDataLight@@QEBAHXZ
                       0x19f50  3142  ?queryNumberOfDevices@SMAEqsDeviceManager@@QEBAIXZ */
  return *(int *)(this + 8);
}



// ===== 0x180031980  SMAEqsPmeBaseTask::LastItem =====

/* public: bool __cdecl SMAEqsPmeBaseTask::LastItem(int) __ptr64 */

bool __thiscall SMAEqsPmeBaseTask::LastItem(SMAEqsPmeBaseTask *this,int param_1)

{
                    /* 0x31980  1751  ?LastItem@SMAEqsPmeBaseTask@@QEAA_NH@Z */
  return param_1 + 1 ==
         *(int *)(*(longlong *)(*(longlong *)(*(longlong *)(this + 0x38) + 0x10) + 0x60) + 0x2c);
}



// ===== 0x180016b60  SMAMtxMatrix::IsDiagonal =====

/* public: bool __cdecl SMAMtxMatrix::IsDiagonal(void)const __ptr64 */

bool __thiscall SMAMtxMatrix::IsDiagonal(SMAMtxMatrix *this)

{
                    /* 0x16b60  1710  ?IsDiagonal@SMAMtxMatrix@@QEBA_NXZ
                       0x16b60  1891  ?NoWork@SMAEqsPmeBaseTask@@QEBA_NXZ */
  return *(int *)(this + 8) == 0;
}



// ===== 0x180032060  SMAEqsPmeBaseTask::SetNumHits =====

/* public: void __cdecl SMAEqsPmeBaseTask::SetNumHits(int) __ptr64 */

void __thiscall SMAEqsPmeBaseTask::SetNumHits(SMAEqsPmeBaseTask *this,int param_1)

{
                    /* 0x32060  2497  ?SetNumHits@SMAEqsPmeBaseTask@@QEAAXH@Z */
  *(int *)(this + 8) = param_1;
  return;
}



// ===== 0x180032080  SMAEqsPmeBaseTask::Start =====

/* public: void __cdecl SMAEqsPmeBaseTask::Start(int,int,int,int) __ptr64 */

void __thiscall
SMAEqsPmeBaseTask::Start(SMAEqsPmeBaseTask *this,int param_1,int param_2,int param_3,int param_4)

{
                    /* 0x32080  2668  ?Start@SMAEqsPmeBaseTask@@QEAAXHHHH@Z */
  pme_AmsDataHeavy::TimerStart(*(pme_AmsDataHeavy **)(this + 0x38),param_1,param_2,param_3,param_4);
  return;
}



// ===== 0x180032090  SMAEqsPmeBaseTask::Stop =====

/* public: void __cdecl SMAEqsPmeBaseTask::Stop(int,int,int,int) __ptr64 */

void __thiscall
SMAEqsPmeBaseTask::Stop(SMAEqsPmeBaseTask *this,int param_1,int param_2,int param_3,int param_4)

{
                    /* 0x32090  2687  ?Stop@SMAEqsPmeBaseTask@@QEAAXHHHH@Z */
  pme_AmsDataHeavy::TimerStop(*(pme_AmsDataHeavy **)(this + 0x38),param_1,param_2,param_3,param_4);
  return;
}



// ===== 0x1800320a0  SMAEqsPmeBaseTask::TaskUnfinished =====

/* public: bool __cdecl SMAEqsPmeBaseTask::TaskUnfinished(void)const __ptr64 */

bool __thiscall SMAEqsPmeBaseTask::TaskUnfinished(SMAEqsPmeBaseTask *this)

{
  int iVar1;
  
                    /* 0x320a0  2743  ?TaskUnfinished@SMAEqsPmeBaseTask@@QEBA_NXZ */
  if (0 < *(int *)(this + 8)) {
    iVar1 = pme_thrAtomicCounter::operator_int((pme_thrAtomicCounter *)(this + 0x18));
    return iVar1 < *(int *)(this + 8) + -1;
  }
  iVar1 = pme_thrAtomicCounter::operator_int((pme_thrAtomicCounter *)(this + 0xc));
  return iVar1 == 0;
}



// ===== 0x1800320e0  SMAEqsPmeBaseTask::TaskUnlocked =====

/* public: bool __cdecl SMAEqsPmeBaseTask::TaskUnlocked(void)const __ptr64 */

bool __thiscall SMAEqsPmeBaseTask::TaskUnlocked(SMAEqsPmeBaseTask *this)

{
  int iVar1;
  
                    /* 0x320e0  2744  ?TaskUnlocked@SMAEqsPmeBaseTask@@QEBA_NXZ */
  iVar1 = pme_thrAtomicCounter::operator_int((pme_thrAtomicCounter *)(this + 0x10));
  return iVar1 == 0;
}



// ===== 0x180089cc0  SMAEqsPmeBaseTask::TaskDone =====

/* public: bool __cdecl SMAEqsPmeBaseTask::TaskDone(void) __ptr64 */

bool __thiscall SMAEqsPmeBaseTask::TaskDone(SMAEqsPmeBaseTask *this)

{
  int iVar1;
  
                    /* 0x89cc0  2741  ?TaskDone@SMAEqsPmeBaseTask@@QEAA_NXZ */
  if (*(int *)(this + 8) == 0) {
    iVar1 = pme_thrAtomicCounter::operator_int((pme_thrAtomicCounter *)(this + 0xc));
    return iVar1 != 0;
  }
  iVar1 = pme_thrAtomicCounter::operator_int((pme_thrAtomicCounter *)(this + 0x14));
  return *(int *)(this + 8) + -1 <= iVar1;
}



// ===== 0x180032110  SMAEqsPmeBaseTask::Visit =====

/* public: bool __cdecl SMAEqsPmeBaseTask::Visit(void) __ptr64 */

bool __thiscall SMAEqsPmeBaseTask::Visit(SMAEqsPmeBaseTask *this)

{
  int iVar1;
  
                    /* 0x32110  2826  ?Visit@SMAEqsPmeBaseTask@@QEAA_NXZ */
  iVar1 = pme_thrAtomicCounter::Increment((pme_thrAtomicCounter *)(this + 0xc),1);
  return iVar1 == 0;
}



// ===== 0x180089120  SMAEqsPmeBaseTask::InGpuQueue =====

/* public: bool __cdecl SMAEqsPmeBaseTask::InGpuQueue(void) __ptr64 */

bool __thiscall SMAEqsPmeBaseTask::InGpuQueue(SMAEqsPmeBaseTask *this)

{
  int iVar1;
  
                    /* 0x89120  1663  ?InGpuQueue@SMAEqsPmeBaseTask@@QEAA_NXZ */
  iVar1 = pme_thrAtomicCounter::Increment((pme_thrAtomicCounter *)(this + 0x20),1);
  return iVar1 == 0;
}



// ===== 0x180089ca0  SMAEqsPmeBaseTask::SetUseGpu =====

/* public: bool __cdecl SMAEqsPmeBaseTask::SetUseGpu(void) __ptr64 */

bool __thiscall SMAEqsPmeBaseTask::SetUseGpu(SMAEqsPmeBaseTask *this)

{
  int iVar1;
  
                    /* 0x89ca0  2531  ?SetUseGpu@SMAEqsPmeBaseTask@@QEAA_NXZ */
  iVar1 = pme_thrAtomicCounter::Increment((pme_thrAtomicCounter *)(this + 0x1c),1);
  return iVar1 == 0;
}



// ===== 0x180089d00  SMAEqsPmeBaseTask::UnsetUseGpu =====

/* public: void __cdecl SMAEqsPmeBaseTask::UnsetUseGpu(void) __ptr64 */

void __thiscall SMAEqsPmeBaseTask::UnsetUseGpu(SMAEqsPmeBaseTask *this)

{
                    /* 0x89d00  2781  ?UnsetUseGpu@SMAEqsPmeBaseTask@@QEAAXXZ */
  pme_thrAtomicCounter::operator=((pme_thrAtomicCounter *)(this + 0x1c),0);
  return;
}



// ===== 0x180089d10  SMAEqsPmeBaseTask::UseGpu =====

/* public: bool __cdecl SMAEqsPmeBaseTask::UseGpu(void) __ptr64 */

bool __thiscall SMAEqsPmeBaseTask::UseGpu(SMAEqsPmeBaseTask *this)

{
  int iVar1;
  
                    /* 0x89d10  2805  ?UseGpu@SMAEqsPmeBaseTask@@QEAA_NXZ */
  iVar1 = pme_thrAtomicCounter::operator_int((pme_thrAtomicCounter *)(this + 0x1c));
  return 0 < iVar1;
}



// ===== 0x18002e610  SMAEqsPmeBaseTask::ComputeTaskFlops =====

/* public: virtual void __cdecl SMAEqsPmeBaseTask::ComputeTaskFlops(int) __ptr64 */

void __thiscall SMAEqsPmeBaseTask::ComputeTaskFlops(SMAEqsPmeBaseTask *this,int param_1)

{
                    /* 0x2e610  1018  ?ComputeTaskFlops@SMAEqsPmeBaseTask@@UEAAXH@Z
                       0x2e610  1019  ?ComputeTaskFlops@SMAEqsPmeKBwdPsiTask@@UEAAXH@Z
                       0x2e610  1021  ?ComputeTaskFlops@SMAEqsPmeKUpdExtTask@@UEAAXH@Z
                       0x2e610  1029  ?ComputeTaskFlops@SMAEqsPmeSubstrStevTask@@UEAAXH@Z */
  *(undefined8 *)(this + 0x28) = 0;
  return;
}



// ===== 0x1800896b0  SMAEqsPmeBaseTask::NumGFlops =====

/* public: double __cdecl SMAEqsPmeBaseTask::NumGFlops(void) __ptr64 */

double __thiscall SMAEqsPmeBaseTask::NumGFlops(SMAEqsPmeBaseTask *this)

{
                    /* 0x896b0  1904  ?NumGFlops@SMAEqsPmeBaseTask@@QEAANXZ */
  return *(double *)(this + 0x28);
}

