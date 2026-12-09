
/* public: virtual void __cdecl pme_FullRecoveryThreadTask::Run(int) __ptr64 */

void __thiscall pme_FullRecoveryThreadTask::Run(pme_FullRecoveryThreadTask *this,int param_1)

{
                    /* 0xe7f50  2356  ?Run@pme_FullRecoveryThreadTask@@UEAAXH@Z */
  pme_SmpAmsRecovery::FullRecoveryThreadTask
            (*(pme_SmpAmsRecovery **)(this + 8),*(int *)(this + 0x10),
             *(pme_DmpBlockManager **)(this + 0x18),*(int **)(this + 0x20),
             *(pme_DmpBlockManager **)(this + 0x28),*(pme_DmpBlockManager **)(this + 0x30),
             *(pme_DmpBlockManager **)(this + 0x38),*(int **)(this + 0x40),*(int *)(this + 0x48),
             *(int *)(this + 0x4c));
                    /* WARNING: Could not recover jumptable at 0x0001800e7fae. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(longlong **)(this + 0x58) + 8))
            (*(longlong **)(this + 0x58),*(undefined4 *)(this + 0x50));
  return;
}

