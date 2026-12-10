
/* public: void __cdecl SMAStaAmsSubOperatorManager::GenerateFlexibleBody(void) __ptr64 */

void __thiscall SMAStaAmsSubOperatorManager::GenerateFlexibleBody(SMAStaAmsSubOperatorManager *this)

{
  int iVar1;
  double dVar2;
  uint uVar3;
  SMAMtxDenseMatrix *pSVar4;
  bcu_ResourceMonitor *pbVar5;
  undefined *puVar6;
  omi_Timer local_70 [48];
  SMABasVector<int> local_40 [8];
  int local_38;
  code *local_30;
  code *local_28;
  longlong local_20;
  longlong lStack_18;
  undefined8 local_10;
  
                    /* 0x37b3d30  4134  ?GenerateFlexibleBody@SMAStaAmsSubOperatorManager@@QEAAXXZ
                        */
  omi_Timer::omi_Timer(local_70);
  if ((*(int *)(this + 0x78) != 1) && (this[0x6c] != (SMAStaAmsSubOperatorManager)0x0)) {
    sub_genDataManager::SetSubstructureModes
              (*(sub_genDataManager **)this,*(SMAMtxDenseMatrix **)(this + 0xf0));
    local_38 = 4;
    local_30 = SMABasPODCopy<int>;
    local_28 = (code *)0x0;
    local_20 = 0;
    lStack_18 = 0;
    local_10 = 0;
    uVar3 = std_SubGenUtilities::NumberOfFullMpcSlaveDofs
                      (*(SMABasVector<int> **)(this + 0xb0),local_40);
    pSVar4 = sub_genDataManager::SubstructureModes(*(sub_genDataManager **)this);
    iVar1 = *(int *)(pSVar4 + 0x2c);
    *(uint *)(*(longlong *)this + 8) = iVar1 - uVar3;
    if (*(FILE **)(this + 0xf8) != (FILE *)0x0) {
      fprintf(*(FILE **)(this + 0xf8),
              " ===== Recover MPC Slave Dofs for Flexible Body Generation === \n");
      fprintf(*(FILE **)(this + 0xf8)," Number of solver dofs    = %d\n",
              (ulonglong)*(uint *)(pSVar4 + 0x2c));
      fprintf(*(FILE **)(this + 0xf8)," Number of master dofs    = %d\n",(ulonglong)(iVar1 - uVar3))
      ;
      fprintf(*(FILE **)(this + 0xf8)," Number of mpc slave dofs = %d\n",(ulonglong)uVar3);
      puVar6 = &DAT_183a1531c;
      if (uVar3 != 0) {
        puVar6 = &DAT_183a15318;
      }
      fprintf(*(FILE **)(this + 0xf8)," MPC Slave Dof Recovery?  = %s\n",puVar6);
      fflush(*(FILE **)(this + 0xf8));
    }
    if (uVar3 != 0) {
      if (*(longlong *)(this + 0xf8) != 0) {
        omi_Timer::Start(local_70);
        if (*(FILE **)(this + 0xf8) != (FILE *)0x0) {
          fprintf(*(FILE **)(this + 0xf8)," *%s\n","RECOVER MPC SLAVE DOFS FOR FLEXIBLE BODY-START")
          ;
          fflush(*(FILE **)(this + 0xf8));
        }
      }
      pbVar5 = omi_Singleton<bcu_ResourceMonitor>::Instance();
      bcu_ResourceMonitor::Mark(pbVar5,"RecoverMPCSlaveDofsForFlexibleBody-Start");
      std_SubGenUtilities::MpcRecovery();
      pbVar5 = omi_Singleton<bcu_ResourceMonitor>::Instance();
      bcu_ResourceMonitor::Mark(pbVar5,"RecoverMPCSlaveDofsForFlexibleBody-End");
      if (*(FILE **)(this + 0xf8) != (FILE *)0x0) {
        fprintf(*(FILE **)(this + 0xf8)," *%s\n","RECOVER MPC SLAVE DOFS FOR FLEXIBLE BODY-END");
        fflush(*(FILE **)(this + 0xf8));
        if (*(longlong *)(this + 0xf8) != 0) {
          omi_Timer::Stop(local_70);
          dVar2 = omi_Timer::GetElapsedTime(local_70);
          fprintf(*(FILE **)(this + 0xf8)," *ELAPSED TIME: %-35s = %10.2f sec\n",
                  "Recovery MPC slave dofs for flexible body generation",dVar2);
          fflush(*(FILE **)(this + 0xf8));
        }
      }
    }
    if (local_28 != (code *)0x0) {
      (*local_28)(local_20,(lStack_18 - local_20) / (longlong)local_38);
    }
    if (local_20 != 0) {
      mem_Free();
    }
  }
  if (*(longlong *)(this + 0xf8) != 0) {
    omi_Timer::Start(local_70);
    if (*(FILE **)(this + 0xf8) != (FILE *)0x0) {
      fprintf(*(FILE **)(this + 0xf8)," *%s\n","FLEXIBLE BODY GENERATION-START");
      fflush(*(FILE **)(this + 0xf8));
    }
  }
  pbVar5 = omi_Singleton<bcu_ResourceMonitor>::Instance();
  bcu_ResourceMonitor::Mark(pbVar5,"FlexibleBodyGeneration-Start");
  std_FlexibleBody::Generate();
  pbVar5 = omi_Singleton<bcu_ResourceMonitor>::Instance();
  bcu_ResourceMonitor::Mark(pbVar5,"FlexibleBodyGeneration-End");
  if (*(FILE **)(this + 0xf8) != (FILE *)0x0) {
    fprintf(*(FILE **)(this + 0xf8)," *%s\n","FLEXIBLE BODY GENERATION-END");
    fflush(*(FILE **)(this + 0xf8));
    if (*(longlong *)(this + 0xf8) != 0) {
      omi_Timer::Stop(local_70);
      dVar2 = omi_Timer::GetElapsedTime(local_70);
      fprintf(*(FILE **)(this + 0xf8)," *ELAPSED TIME: %-35s = %10.2f sec\n",
              "Flexible body generation",dVar2);
      fflush(*(FILE **)(this + 0xf8));
    }
  }
  return;
}

