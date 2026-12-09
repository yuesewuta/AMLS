
/* private: void __cdecl pme_SmpReducedEigenSolver::SmpUpdateRemainingVectors(double *
   __ptr64,int,double const * __ptr64,int,int,double const * __ptr64,int,double const *
   __ptr64,int,struct _iobuf * __ptr64) __ptr64 */

void __thiscall
pme_SmpReducedEigenSolver::SmpUpdateRemainingVectors
          (pme_SmpReducedEigenSolver *this,double *param_1,int param_2,double *param_3,int param_4,
          int param_5,double *param_6,int param_7,double *param_8,int param_9,_iobuf *param_10)

{
  undefined1 auVar1 [16];
  int iVar2;
  __uint64 _Var3;
  int *piVar4;
  SMAEqsPmeUpdateRemVecThreadTask *this_00;
  SMABasAtiThreadTask *pSVar5;
  thr_ThreadPool *this_01;
  longlong lVar6;
  int iVar7;
  ulonglong uVar8;
  
                    /* 0x130890  2610
                       ?SmpUpdateRemainingVectors@pme_SmpReducedEigenSolver@@AEAAXPEANHPEBNHH1H1HPEAU_iobuf@@@Z
                        */
  iVar2 = (param_2 + -1 + param_9) / param_9;
  uVar8 = (longlong)iVar2 + 1;
  auVar1._8_8_ = 0;
  auVar1._0_8_ = uVar8;
  _Var3 = SUB168(ZEXT816(4) * auVar1,0);
  if (SUB168(ZEXT816(4) * auVar1,8) != 0) {
    _Var3 = 0xffffffffffffffff;
  }
  piVar4 = mem_OperatorNewThrowBuiltin(_Var3);
  iVar7 = 0;
  if (0 < (longlong)uVar8) {
    lVar6 = 0;
    do {
      if (iVar7 < param_2) {
        piVar4[lVar6] = iVar7;
        iVar7 = iVar7 + param_9;
      }
      else {
        piVar4[lVar6] = param_2;
      }
      lVar6 = lVar6 + 1;
    } while (lVar6 < (longlong)uVar8);
  }
  thr_AtomicType<int>::operator=((thr_AtomicType<int> *)(this + 0x170),0);
  iVar7 = 1;
  if (1 < *(int *)(this + 8)) {
    do {
      this_00 = mem_OperatorNewThrow(0x60);
      if (this_00 == (SMAEqsPmeUpdateRemVecThreadTask *)0x0) {
        pSVar5 = (SMABasAtiThreadTask *)0x0;
      }
      else {
        pSVar5 = (SMABasAtiThreadTask *)
                 SMAEqsPmeUpdateRemVecThreadTask::SMAEqsPmeUpdateRemVecThreadTask
                           (this_00,this,iVar7,iVar2,piVar4,param_1,param_3,param_4,param_5,param_6,
                            param_7,param_8,*(int *)(this + 8),(thr_Barrier *)(this + 0x20));
      }
      this_01 = thr_GlobalSingleton<thr_ThreadPool>::Instance();
      thr_ThreadPool::RunTask(this_01,pSVar5,false,0);
      iVar7 = iVar7 + 1;
    } while (iVar7 < *(int *)(this + 8));
  }
  UpdateRemainingVectorsThreadTask
            (this,0,iVar2,piVar4,param_1,param_3,param_4,param_5,param_6,param_7,param_8);
  (**(code **)(*(longlong *)(this + 0x20) + 8))(this + 0x20,*(undefined4 *)(this + 8));
  mem_Free(piVar4);
  return;
}

