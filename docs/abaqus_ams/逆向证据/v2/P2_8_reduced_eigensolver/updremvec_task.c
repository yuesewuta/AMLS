
/* private: void __cdecl pme_SmpReducedEigenSolver::UpdateRemainingVectorsTask(double *
   __ptr64,int,int,double const * __ptr64,int,double const * __ptr64,int,double const * __ptr64)
   __ptr64 */

void __thiscall
pme_SmpReducedEigenSolver::UpdateRemainingVectorsTask
          (pme_SmpReducedEigenSolver *this,double *param_1,int param_2,int param_3,double *param_4,
          int param_5,double *param_6,int param_7,double *param_8)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  __uint64 _Var3;
  double *pdVar4;
  void *pvVar5;
  int local_res18 [2];
  int local_res20 [2];
  undefined1 local_48;
  undefined1 local_47;
  undefined1 local_46;
  undefined1 local_45 [5];
  undefined8 local_40;
  undefined8 local_38 [4];
  
                    /* 0x133d40  2789
                       ?UpdateRemainingVectorsTask@pme_SmpReducedEigenSolver@@AEAAXPEANHHPEBNH1H1@Z
                        */
  auVar1._8_8_ = 0;
  auVar1._0_8_ = (longlong)(param_2 * param_3);
  _Var3 = SUB168(ZEXT816(8) * auVar1,0);
  if (SUB168(ZEXT816(8) * auVar1,8) != 0) {
    _Var3 = 0xffffffffffffffff;
  }
  local_res18[0] = param_2;
  local_res20[0] = param_3;
  pdVar4 = mem_OperatorNewThrowBuiltin(_Var3);
  auVar2._8_8_ = 0;
  auVar2._0_8_ = (longlong)(local_res20[0] * param_5);
  _Var3 = SUB168(ZEXT816(8) * auVar2,0);
  if (SUB168(ZEXT816(8) * auVar2,8) != 0) {
    _Var3 = 0xffffffffffffffff;
  }
  pvVar5 = mem_OperatorNewThrowBuiltin(_Var3);
  pme_MultiplySubstrStiffByVectors
            (pdVar4,local_res18[0],param_1,local_res18[0],local_res20[0],param_8,1.0);
  local_38[0] = 0x3ff0000000000000;
  local_40 = 0;
  local_48 = 0x4e;
  local_47 = 0x54;
  blac_dgemm(&local_47,&local_48,&param_5,local_res20,local_res18,local_38,param_4,local_res18,
             pdVar4,local_res18,&local_40,pvVar5,&param_5);
  local_38[0] = 0x3ff0000000000000;
  local_47 = 0x4e;
  local_48 = 0x4e;
  local_46 = 0x55;
  local_45[0] = 0x4c;
  blac_dtrmm(local_45,&local_46,&local_48,&local_47,&param_5,local_res20,local_38,param_6,&param_7,
             pvVar5,&param_5);
  local_38[0] = 0x3ff0000000000000;
  local_40 = 0xbff0000000000000;
  local_45[0] = 0x4e;
  local_46 = 0x4e;
  blac_dgemm(&local_46,local_45,local_res18,local_res20,&param_5,&local_40,param_4,local_res18,
             pvVar5,&param_5,local_38,param_1,local_res18);
  mem_Free(pvVar5);
  mem_Free(pdVar4);
  return;
}

