
/* public: __cdecl pme_SMPAmsEigenSolver::pme_SMPAmsEigenSolver(char const * __ptr64,char const *
   __ptr64,struct pme_SolverParameters const * __ptr64,class pme_AmsSymbolicFactor const *
   __ptr64,class pme_SolverSparseData * __ptr64,class pme_SolverSparseData * __ptr64,class
   pme_SolverSparseData * __ptr64,class pme_SolverSparseData * __ptr64,class SMAEqsPmeRhsOperators *
   __ptr64,int const * __ptr64,class pme_EigenPairData * __ptr64,class pme_ModalOperators *
   __ptr64,class SMAEqsPmeCondensedOperators * __ptr64,bool const * __ptr64,int const * __ptr64)
   __ptr64 */

pme_SMPAmsEigenSolver * __thiscall
pme_SMPAmsEigenSolver::pme_SMPAmsEigenSolver
          (pme_SMPAmsEigenSolver *this,char *param_1,char *param_2,pme_SolverParameters *param_3,
          pme_AmsSymbolicFactor *param_4,pme_SolverSparseData *param_5,pme_SolverSparseData *param_6
          ,pme_SolverSparseData *param_7,pme_SolverSparseData *param_8,
          SMAEqsPmeRhsOperators *param_9,int *param_10,pme_EigenPairData *param_11,
          pme_ModalOperators *param_12,SMAEqsPmeCondensedOperators *param_13,bool *param_14,
          int *param_15)

{
  undefined8 uVar1;
  undefined8 uVar2;
  pme_AmsDataLight *this_00;
  undefined8 *puVar3;
  pme_AmsDataHeavy *this_01;
  undefined8 *puVar4;
  pme_AmsRedEigSolPhase *this_02;
  pme_AmsRecoveryPhase *this_03;
  undefined8 *puVar5;
  
                    /* 0x10c090  272
                       ??0pme_SMPAmsEigenSolver@@QEAA@PEBD0PEBUpme_SolverParameters@@PEBVpme_AmsSymbolicFactor@@PEAVpme_SolverSparseData@@333PEAVSMAEqsPmeRhsOperators@@PEBHPEAVpme_EigenPairData@@PEAVpme_ModalOperators@@PEAVSMAEqsPmeCondensedOperators@@PEB_N5@Z
                        */
  this_00 = mem_OperatorNewTinyThrow(0x850);
  puVar5 = (undefined8 *)0x0;
  puVar3 = puVar5;
  if (this_00 != (pme_AmsDataLight *)0x0) {
    puVar3 = (undefined8 *)
             pme_AmsDataLight::pme_AmsDataLight
                       (this_00,*(int *)(param_3 + 0x6c),*(int *)(param_5 + 0x408),param_3,param_1,
                        param_2);
  }
  *(undefined8 **)this = puVar3;
  this_01 = mem_OperatorNewThrow(0x120);
  puVar3 = puVar5;
  if (this_01 != (pme_AmsDataHeavy *)0x0) {
    puVar3 = (undefined8 *)
             pme_AmsDataHeavy::pme_AmsDataHeavy
                       (this_01,*(pme_AmsDataLight **)this,param_3,param_5,param_6,param_7,param_8,
                        param_9,param_4,param_10,param_11,param_12,param_13,param_14,param_15);
  }
  *(undefined8 **)(this + 8) = puVar3;
  if (*(double *)(param_3 + 0x60) != 0.0) {
    (**(code **)(*(longlong *)param_5 + 200))(param_5,param_6);
  }
  puVar4 = mem_OperatorNewThrow(0xf0);
  puVar3 = puVar5;
  if (puVar4 != (undefined8 *)0x0) {
    uVar1 = *(undefined8 *)(this + 8);
    uVar2 = *(undefined8 *)this;
    *puVar4 = pme_AmsPhase::vftable;
    *(undefined1 *)(puVar4 + 1) = 0;
    puVar4[2] = param_3;
    puVar4[3] = uVar2;
    puVar4[4] = uVar1;
    *puVar4 = pme_AmsReductionPhase::vftable;
    thr_Barrier::thr_Barrier((thr_Barrier *)(puVar4 + 6));
    puVar3 = puVar4;
  }
  *(undefined8 **)(this + 0x10) = puVar3;
  this_02 = mem_OperatorNewThrow(0x28);
  puVar3 = puVar5;
  if (this_02 != (pme_AmsRedEigSolPhase *)0x0) {
    puVar3 = (undefined8 *)
             pme_AmsRedEigSolPhase::pme_AmsRedEigSolPhase
                       (this_02,param_3,*(pme_AmsDataLight **)this,*(pme_AmsDataHeavy **)(this + 8))
    ;
  }
  *(undefined8 **)(this + 0x18) = puVar3;
  this_03 = mem_OperatorNewThrow(0x28);
  if (this_03 != (pme_AmsRecoveryPhase *)0x0) {
    puVar5 = (undefined8 *)
             pme_AmsRecoveryPhase::pme_AmsRecoveryPhase
                       (this_03,param_3,*(pme_AmsDataLight **)this,*(pme_AmsDataHeavy **)(this + 8))
    ;
  }
  *(undefined8 **)(this + 0x20) = puVar5;
  return this;
}

