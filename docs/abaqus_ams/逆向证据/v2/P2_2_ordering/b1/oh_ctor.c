
/* public: __cdecl std_OrderingHandler::std_OrderingHandler(int,bool) __ptr64 */

std_OrderingHandler * __thiscall
std_OrderingHandler::std_OrderingHandler(std_OrderingHandler *this,int param_1,bool param_2)

{
  std_PartitionManager *psVar1;
  slv_SolverOptimizer *psVar2;
  slv_SolverOptimizer *psVar3;
  
                    /* 0x390ab80  1040  ??0std_OrderingHandler@@QEAA@H_N@Z */
  psVar3 = (slv_SolverOptimizer *)0x0;
  *this = (std_OrderingHandler)param_2;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(int *)(this + 4) = param_1;
  psVar1 = thr_ThreadSingleton<std_PartitionManager>::Instance();
  *(undefined8 *)(this + 0x40) = *(undefined8 *)(psVar1 + 0x1370);
  psVar2 = psVar3;
  if (*this != (std_OrderingHandler)0x0) {
    psVar1 = thr_ThreadSingleton<std_PartitionManager>::Instance();
    psVar2 = std_PartitionManager::SolverOptimizer(psVar1);
  }
  *(slv_SolverOptimizer **)(this + 0x48) = psVar2;
  *(undefined4 *)(this + 0x50) = 0;
  *(undefined8 *)(this + 0x58) = 0;
  psVar2 = mem_OperatorNewTinyThrow(0xc);
  if (psVar2 != (slv_SolverOptimizer *)0x0) {
    *(undefined8 *)psVar2 = 0;
    *(undefined4 *)(psVar2 + 8) = 0;
    psVar3 = psVar2;
  }
  *(slv_SolverOptimizer **)(this + 0x60) = psVar3;
  this[0x68] = (std_OrderingHandler)0x0;
  return this;
}

