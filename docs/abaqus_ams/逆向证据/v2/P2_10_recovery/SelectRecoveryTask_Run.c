
/* public: virtual void __cdecl SMAEqsPmeSelectRecoveryTask::Run(int) __ptr64 */

void __thiscall SMAEqsPmeSelectRecoveryTask::Run(SMAEqsPmeSelectRecoveryTask *this,int param_1)

{
                    /* 0x58450  2339  ?Run@SMAEqsPmeSelectRecoveryTask@@UEAAXH@Z */
  SMAEqsPmeSmpAmsRecovery::SelectRecoveryTask
            (*(SMAEqsPmeSmpAmsRecovery **)(this + 8),*(int *)(this + 0x10),
             *(SMAEqsPmeBlockedDenseMatrix **)(this + 0x18),*(int *)(this + 0x20),
             *(int *)(this + 0x24),*(pme_DmpBlockManager **)(this + 0x28),
             *(pme_DmpBlockManager **)(this + 0x30),*(int *)(this + 0x38),*(int *)(this + 0x3c));
                    /* WARNING: Could not recover jumptable at 0x0001800584a3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(longlong **)(this + 0x48) + 8))
            (*(longlong **)(this + 0x48),*(undefined4 *)(this + 0x40));
  return;
}

