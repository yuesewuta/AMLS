
/* public: __cdecl pme_AmsRecoveryPhase::pme_AmsRecoveryPhase(struct pme_SolverParameters const *
   __ptr64,class pme_AmsDataLight const * __ptr64,class pme_AmsDataHeavy * __ptr64) __ptr64 */

pme_AmsRecoveryPhase * __thiscall
pme_AmsRecoveryPhase::pme_AmsRecoveryPhase
          (pme_AmsRecoveryPhase *this,pme_SolverParameters *param_1,pme_AmsDataLight *param_2,
          pme_AmsDataHeavy *param_3)

{
                    /* 0xa6e50  173
                       ??0pme_AmsRecoveryPhase@@QEAA@PEBUpme_SolverParameters@@PEBVpme_AmsDataLight@@PEAVpme_AmsDataHeavy@@@Z
                        */
  *(undefined ***)this = pme_AmsPhase::vftable;
  this[8] = (pme_AmsRecoveryPhase)0x0;
  *(pme_SolverParameters **)(this + 0x10) = param_1;
  *(pme_AmsDataLight **)(this + 0x18) = param_2;
  *(pme_AmsDataHeavy **)(this + 0x20) = param_3;
  *(undefined ***)this = vftable;
  return this;
}

