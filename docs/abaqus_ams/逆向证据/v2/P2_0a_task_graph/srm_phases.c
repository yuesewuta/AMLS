// ===== 0x1801e9a0  FAILED: {"code":"invalid_request","category":"invalid_input","message":"Analysis input is invalid. Check the arguments and try again.","retryable":true,"remediation":{"action":"Correct the listed arguments and retry."},"details":{"operation":"procedure_pseudo_code","issues":[{"path":[],"reason":"invalid_val =====


// ===== 0x18015c1a0  pme_srm_Phases::EnterRecoveryPhase =====

/* public: void __cdecl pme_srm_Phases::EnterRecoveryPhase(void) __ptr64 */

void __thiscall pme_srm_Phases::EnterRecoveryPhase(pme_srm_Phases *this)

{
  undefined8 *puVar1;
  pme_srm_AmsRecPhaseHandler *this_00;
  SMAEqsDynGpu *this_01;
  srm_ResourceManager *this_02;
  undefined8 in_R9;
  undefined8 uVar2;
  
                    /* 0x15c1a0  1327  ?EnterRecoveryPhase@pme_srm_Phases@@QEAAXXZ */
  uVar2 = 0xfffffffffffffffe;
  this_00 = mem_OperatorNewThrow(0x10);
  if (this_00 == (pme_srm_AmsRecPhaseHandler *)0x0) {
    this_01 = (SMAEqsDynGpu *)0x0;
  }
  else {
    this_01 = (SMAEqsDynGpu *)pme_srm_AmsRecPhaseHandler::pme_srm_AmsRecPhaseHandler(this_00);
  }
  SMAEqsDynGpu::~SMAEqsDynGpu(this_01);
  this_02 = thr_GlobalSingleton<srm_ResourceManager>::Instance();
  puVar1 = *(undefined8 **)(this_02 + 0x1760);
  if (puVar1 != (undefined8 *)0x0) {
    (**(code **)*puVar1)(puVar1,1,(undefined8 *)*puVar1,in_R9,uVar2);
  }
  *(SMAEqsDynGpu **)(this_02 + 0x1760) = this_01;
  srm_ResourceManager::EnterPhase(this_02,0x10);
  return;
}



// ===== 0x18015c220  pme_srm_Phases::EnterReducedSolvePhase =====

/* public: void __cdecl pme_srm_Phases::EnterReducedSolvePhase(void) __ptr64 */

void __thiscall pme_srm_Phases::EnterReducedSolvePhase(pme_srm_Phases *this)

{
  undefined8 *puVar1;
  pme_srm_AmsRSlvPhaseHandler *this_00;
  SMAEqsDynGpu *this_01;
  srm_ResourceManager *this_02;
  undefined8 in_R9;
  undefined8 uVar2;
  
                    /* 0x15c220  1328  ?EnterReducedSolvePhase@pme_srm_Phases@@QEAAXXZ */
  uVar2 = 0xfffffffffffffffe;
  this_00 = mem_OperatorNewThrow(0x10);
  if (this_00 == (pme_srm_AmsRSlvPhaseHandler *)0x0) {
    this_01 = (SMAEqsDynGpu *)0x0;
  }
  else {
    this_01 = (SMAEqsDynGpu *)pme_srm_AmsRSlvPhaseHandler::pme_srm_AmsRSlvPhaseHandler(this_00);
  }
  SMAEqsDynGpu::~SMAEqsDynGpu(this_01);
  this_02 = thr_GlobalSingleton<srm_ResourceManager>::Instance();
  puVar1 = *(undefined8 **)(this_02 + 0x1758);
  if (puVar1 != (undefined8 *)0x0) {
    (**(code **)*puVar1)(puVar1,1,(undefined8 *)*puVar1,in_R9,uVar2);
  }
  *(SMAEqsDynGpu **)(this_02 + 0x1758) = this_01;
  srm_ResourceManager::EnterPhase(this_02,0xf);
  return;
}



// ===== 0x18015c2a0  pme_srm_Phases::EnterReductionPhase =====

/* public: void __cdecl pme_srm_Phases::EnterReductionPhase(void) __ptr64 */

void __thiscall pme_srm_Phases::EnterReductionPhase(pme_srm_Phases *this)

{
  undefined8 *puVar1;
  pme_srm_AmsRedPhaseHandler *this_00;
  SMAEqsDynGpu *this_01;
  srm_ResourceManager *this_02;
  undefined8 in_R9;
  undefined8 uVar2;
  
                    /* 0x15c2a0  1329  ?EnterReductionPhase@pme_srm_Phases@@QEAAXXZ */
  uVar2 = 0xfffffffffffffffe;
  this_00 = mem_OperatorNewThrow(0x10);
  if (this_00 == (pme_srm_AmsRedPhaseHandler *)0x0) {
    this_01 = (SMAEqsDynGpu *)0x0;
  }
  else {
    this_01 = (SMAEqsDynGpu *)pme_srm_AmsRedPhaseHandler::pme_srm_AmsRedPhaseHandler(this_00);
  }
  SMAEqsDynGpu::~SMAEqsDynGpu(this_01);
  this_02 = thr_GlobalSingleton<srm_ResourceManager>::Instance();
  puVar1 = *(undefined8 **)(this_02 + 0x1750);
  if (puVar1 != (undefined8 *)0x0) {
    (**(code **)*puVar1)(puVar1,1,(undefined8 *)*puVar1,in_R9,uVar2);
  }
  *(SMAEqsDynGpu **)(this_02 + 0x1750) = this_01;
  srm_ResourceManager::EnterPhase(this_02,0xe);
  return;
}



// ===== 0x18015c320  pme_srm_Phases::ExitRecoveryPhase =====

/* public: void __cdecl pme_srm_Phases::ExitRecoveryPhase(void) __ptr64 */

void __thiscall pme_srm_Phases::ExitRecoveryPhase(pme_srm_Phases *this)

{
  undefined8 *puVar1;
  pme_srm_AmsRecPhaseHandler *this_00;
  SMAEqsDynGpu *this_01;
  srm_ResourceManager *this_02;
  undefined8 in_R9;
  undefined8 uVar2;
  
                    /* 0x15c320  1345  ?ExitRecoveryPhase@pme_srm_Phases@@QEAAXXZ */
  uVar2 = 0xfffffffffffffffe;
  this_00 = mem_OperatorNewThrow(0x10);
  if (this_00 == (pme_srm_AmsRecPhaseHandler *)0x0) {
    this_01 = (SMAEqsDynGpu *)0x0;
  }
  else {
    this_01 = (SMAEqsDynGpu *)pme_srm_AmsRecPhaseHandler::pme_srm_AmsRecPhaseHandler(this_00);
  }
  SMAEqsDynGpu::~SMAEqsDynGpu(this_01);
  this_02 = thr_GlobalSingleton<srm_ResourceManager>::Instance();
  puVar1 = *(undefined8 **)(this_02 + 0x1760);
  if (puVar1 != (undefined8 *)0x0) {
    (**(code **)*puVar1)(puVar1,1,(undefined8 *)*puVar1,in_R9,uVar2);
  }
  *(SMAEqsDynGpu **)(this_02 + 0x1760) = this_01;
  srm_ResourceManager::ExitPhase(this_02,0x10);
  return;
}



// ===== 0x18015c3a0  pme_srm_Phases::ExitReducedSolvePhase =====

/* public: void __cdecl pme_srm_Phases::ExitReducedSolvePhase(void) __ptr64 */

void __thiscall pme_srm_Phases::ExitReducedSolvePhase(pme_srm_Phases *this)

{
  undefined8 *puVar1;
  pme_srm_AmsRSlvPhaseHandler *this_00;
  SMAEqsDynGpu *this_01;
  srm_ResourceManager *this_02;
  undefined8 in_R9;
  undefined8 uVar2;
  
                    /* 0x15c3a0  1346  ?ExitReducedSolvePhase@pme_srm_Phases@@QEAAXXZ */
  uVar2 = 0xfffffffffffffffe;
  this_00 = mem_OperatorNewThrow(0x10);
  if (this_00 == (pme_srm_AmsRSlvPhaseHandler *)0x0) {
    this_01 = (SMAEqsDynGpu *)0x0;
  }
  else {
    this_01 = (SMAEqsDynGpu *)pme_srm_AmsRSlvPhaseHandler::pme_srm_AmsRSlvPhaseHandler(this_00);
  }
  SMAEqsDynGpu::~SMAEqsDynGpu(this_01);
  this_02 = thr_GlobalSingleton<srm_ResourceManager>::Instance();
  puVar1 = *(undefined8 **)(this_02 + 0x1758);
  if (puVar1 != (undefined8 *)0x0) {
    (**(code **)*puVar1)(puVar1,1,(undefined8 *)*puVar1,in_R9,uVar2);
  }
  *(SMAEqsDynGpu **)(this_02 + 0x1758) = this_01;
  srm_ResourceManager::ExitPhase(this_02,0xf);
  return;
}



// ===== 0x18015c420  pme_srm_Phases::ExitReductionPhase =====

/* public: void __cdecl pme_srm_Phases::ExitReductionPhase(void) __ptr64 */

void __thiscall pme_srm_Phases::ExitReductionPhase(pme_srm_Phases *this)

{
  undefined8 *puVar1;
  pme_srm_AmsRedPhaseHandler *this_00;
  SMAEqsDynGpu *this_01;
  srm_ResourceManager *this_02;
  undefined8 in_R9;
  undefined8 uVar2;
  
                    /* 0x15c420  1347  ?ExitReductionPhase@pme_srm_Phases@@QEAAXXZ */
  uVar2 = 0xfffffffffffffffe;
  this_00 = mem_OperatorNewThrow(0x10);
  if (this_00 == (pme_srm_AmsRedPhaseHandler *)0x0) {
    this_01 = (SMAEqsDynGpu *)0x0;
  }
  else {
    this_01 = (SMAEqsDynGpu *)pme_srm_AmsRedPhaseHandler::pme_srm_AmsRedPhaseHandler(this_00);
  }
  SMAEqsDynGpu::~SMAEqsDynGpu(this_01);
  this_02 = thr_GlobalSingleton<srm_ResourceManager>::Instance();
  puVar1 = *(undefined8 **)(this_02 + 0x1750);
  if (puVar1 != (undefined8 *)0x0) {
    (**(code **)*puVar1)(puVar1,1,(undefined8 *)*puVar1,in_R9,uVar2);
  }
  *(SMAEqsDynGpu **)(this_02 + 0x1750) = this_01;
  srm_ResourceManager::ExitPhase(this_02,0xe);
  return;
}

