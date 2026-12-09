
/* public: virtual void __cdecl pme_RitzProjectionThreadTask::Run(int) __ptr64 */

void __thiscall pme_RitzProjectionThreadTask::Run(pme_RitzProjectionThreadTask *this,int param_1)

{
                    /* 0x10bff0  2359  ?Run@pme_RitzProjectionThreadTask@@UEAAXH@Z */
  pme_SmpReducedEigenSolver::RitzProjectionThreadTask
            (*(pme_SmpReducedEigenSolver **)(this + 8),*(int *)(this + 0x34),*(int *)(this + 0x10),
             (char)this[0x14],*(double **)(this + 0x18),*(int *)(this + 0x20),
             (int)*(double *)(this + 0x28));
                    /* WARNING: Could not recover jumptable at 0x00018010c036. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(longlong **)(this + 0x38) + 8))
            (*(longlong **)(this + 0x38),*(undefined4 *)(this + 0x30));
  return;
}

