
/* public: __cdecl SMAEqsPmeUpdateRemVecThreadTask::SMAEqsPmeUpdateRemVecThreadTask(class
   pme_SmpReducedEigenSolver & __ptr64,int,int,int const * __ptr64,double * __ptr64,double const *
   __ptr64,int,int,double const * __ptr64,int,double const * __ptr64,int,class thr_Barrier &
   __ptr64) __ptr64 */

SMAEqsPmeUpdateRemVecThreadTask * __thiscall
SMAEqsPmeUpdateRemVecThreadTask::SMAEqsPmeUpdateRemVecThreadTask
          (SMAEqsPmeUpdateRemVecThreadTask *this,pme_SmpReducedEigenSolver *param_1,int param_2,
          int param_3,int *param_4,double *param_5,double *param_6,int param_7,int param_8,
          double *param_9,int param_10,double *param_11,int param_12,thr_Barrier *param_13)

{
                    /* 0x8c610  139
                       ??0SMAEqsPmeUpdateRemVecThreadTask@@QEAA@AEAVpme_SmpReducedEigenSolver@@HHPEBHPEANPEBNHH3H3HAEAVthr_Barrier@@@Z
                        */
  *(undefined ***)this = SMABasAtiThreadTask::vftable;
  *(undefined ***)this = vftable;
  *(pme_SmpReducedEigenSolver **)(this + 8) = param_1;
  *(int *)(this + 0x10) = param_2;
  *(int *)(this + 0x14) = param_3;
  *(int **)(this + 0x18) = param_4;
  *(double **)(this + 0x20) = param_5;
  *(double **)(this + 0x28) = param_6;
  *(int *)(this + 0x30) = param_7;
  *(int *)(this + 0x34) = param_8;
  *(double **)(this + 0x38) = param_9;
  *(int *)(this + 0x40) = param_10;
  *(double **)(this + 0x48) = param_11;
  *(int *)(this + 0x50) = param_12;
  *(thr_Barrier **)(this + 0x58) = param_13;
  return this;
}

