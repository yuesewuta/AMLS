
/* public: virtual void __cdecl pme_DistillationThreadTask::Run(int) __ptr64 */

void __thiscall pme_DistillationThreadTask::Run(pme_DistillationThreadTask *this,int param_1)

{
                    /* 0xbc730  2346  ?Run@pme_DistillationThreadTask@@UEAAXH@Z */
  pme_SmpReducedEigenSolver::DistillationThreadTask
            (*(pme_SmpReducedEigenSolver **)(this + 8),*(int *)(this + 0x14));
                    /* WARNING: Could not recover jumptable at 0x0001800bc754. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(longlong **)(this + 0x18) + 8))
            (*(longlong **)(this + 0x18),*(undefined4 *)(this + 0x10));
  return;
}

