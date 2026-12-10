
/* private: void __cdecl SMAEqsPmeSmpTaskScheduler::CpuEvpTask(int) __ptr64 */

void __thiscall SMAEqsPmeSmpTaskScheduler::CpuEvpTask(SMAEqsPmeSmpTaskScheduler *this,int param_1)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  int iVar4;
  __uint64 _Var5;
  double *pdVar6;
  double *pdVar7;
  double *pdVar8;
  FILE *_File;
  ulonglong uVar9;
  char local_res10 [8];
  int local_res18 [4];
  
                    /* 0x78cb0  1077  ?CpuEvpTask@SMAEqsPmeSmpTaskScheduler@@AEAAXH@Z */
  local_res10[0] = 'U';
  uVar9 = (ulonglong)(param_1 * param_1);
  auVar1._8_8_ = 0;
  auVar1._0_8_ = uVar9;
  _Var5 = SUB168(ZEXT816(8) * auVar1,0);
  if (SUB168(ZEXT816(8) * auVar1,8) != 0) {
    _Var5 = 0xffffffffffffffff;
  }
  pdVar6 = mem_OperatorNewThrowBuiltin(_Var5);
  auVar2._8_8_ = 0;
  auVar2._0_8_ = (longlong)param_1;
  _Var5 = SUB168(ZEXT816(8) * auVar2,0);
  if (SUB168(ZEXT816(8) * auVar2,8) != 0) {
    _Var5 = 0xffffffffffffffff;
  }
  pdVar7 = mem_OperatorNewThrowBuiltin(_Var5);
  auVar3._8_8_ = 0;
  auVar3._0_8_ = uVar9;
  _Var5 = SUB168(ZEXT816(8) * auVar3,0);
  if (SUB168(ZEXT816(8) * auVar3,8) != 0) {
    _Var5 = 0xffffffffffffffff;
  }
  pdVar8 = mem_OperatorNewThrowBuiltin(_Var5);
  FillMatrix(this,pdVar6,param_1,param_1);
  local_res18[0] = 0;
  iVar4 = pme_DenseStdEigenSolver
                    (local_res10,pdVar6,param_1,0.0,1e+36,local_res18,pdVar7,pdVar8,uVar9,
                     (_iobuf *)0x0);
  if (iVar4 != 0) {
    _File = (FILE *)__acrt_iob_func(2);
    fprintf(_File,"***ERROR: TESTING DENSE STANDARD EIGENSOLVER WAS FAILED\n");
  }
  mem_Free(pdVar8);
  mem_Free(pdVar7);
  mem_Free(pdVar6);
  return;
}

