
std_OrderingHandler * std_createorderinghandler(int *param_1,int *param_2)

{
  int iVar1;
  bool bVar2;
  std_PartitionManager *psVar3;
  elp_Manager *peVar4;
  std_OrderingHandler *this;
  std_OrderingHandler *this_00;
  slv_SolverOptimizer *psVar5;
  
                    /* 0x38b5120  12678  std_createorderinghandler */
  this_00 = (std_OrderingHandler *)0x0;
  psVar3 = thr_ThreadSingleton<std_PartitionManager>::Instance();
  if (*(longlong *)(psVar3 + 0x1370) != 0) {
    omi_Singleton<bcu_ResourceMonitor>::Instance();
    peVar4 = omi_Singleton<elp_Manager>::Instance();
    if ((*(int *)(peVar4 + 0x78) == 2) ||
       (peVar4 = omi_Singleton<elp_Manager>::Instance(), *(int *)(peVar4 + 0x78) == 1)) {
      bVar2 = true;
    }
    else {
      bVar2 = false;
    }
    iVar1 = *param_2;
    this = mem_OperatorNewThrow(0x70);
    if (this != (std_OrderingHandler *)0x0) {
      this_00 = (std_OrderingHandler *)std_OrderingHandler::std_OrderingHandler(this,*param_1,true);
    }
    psVar3 = thr_ThreadSingleton<std_PartitionManager>::Instance();
    psVar5 = std_PartitionManager::SolverOptimizer(psVar3);
    if (bVar2) {
      std_OrderingHandler::GenerateOrder(this_00,iVar1 == 1,(bool)psVar5[0x4c],-1);
    }
    return this_00;
  }
  return (std_OrderingHandler *)0x0;
}

