// ===== 0x18009b380  pme_AmsErrorHandler::pme_AmsErrorHandler =====

/* public: __cdecl pme_AmsErrorHandler::pme_AmsErrorHandler(struct _iobuf * __ptr64) __ptr64 */

pme_AmsErrorHandler * __thiscall
pme_AmsErrorHandler::pme_AmsErrorHandler(pme_AmsErrorHandler *this,_iobuf *param_1)

{
                    /* 0x9b380  170  ??0pme_AmsErrorHandler@@QEAA@PEAU_iobuf@@@Z
                       0x9b380  203  ??0pme_DebugMessageHandler@@QEAA@PEAU_iobuf@@@Z */
  *(_iobuf **)this = param_1;
  return this;
}



// ===== 0x18009b400  pme_AmsErrorHandler::RecoveryErrors =====

/* public: void __cdecl pme_AmsErrorHandler::RecoveryErrors(int) __ptr64 */

void __thiscall pme_AmsErrorHandler::RecoveryErrors(pme_AmsErrorHandler *this,int param_1)

{
  char *pcVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined *local_20;
  int *local_18;
  
                    /* 0x9b400  2202  ?RecoveryErrors@pme_AmsErrorHandler@@QEAAXH@Z */
  if (param_1 == 0) {
    return;
  }
  atr_StringBase::atr_StringBase((atr_StringBase *)&local_20,"AMS RECOVERY PHASE FAILED ");
  uVar3 = 0;
  if (param_1 == 1) {
    iVar4 = 0x1b;
    pcVar1 = "DURING EIGENMODE RECOVERY. ";
  }
  else {
    if (param_1 != 2) goto LAB_18009b477;
    iVar4 = 0x37;
    pcVar1 = "DURING MODAL PROJECTION OF REDUCED AUXILIARY MATRICES. ";
  }
  uVar3 = 0xfffffffe;
  atr_StringBase::append((atr_StringBase *)&local_20,pcVar1,iVar4,0,0x7fffffff);
LAB_18009b477:
  puVar2 = &DAT_18016bc30;
  if (local_18 != (int *)0x0) {
    puVar2 = local_20;
  }
  if (*(FILE **)this != (FILE *)0x0) {
    fprintf(*(FILE **)this,"\n ***ERROR: %s\n\n\n",puVar2);
    fflush(*(FILE **)this);
  }
  puVar2 = &DAT_18016bc30;
  if (local_18 != (int *)0x0) {
    puVar2 = local_20;
  }
  cfi_WriteMessage(uVar3,puVar2);
  if ((local_18 != (int *)0x0) && (*local_18 = *local_18 + -1, *local_18 == 0)) {
    atr_StringBase::Delete((atr_StringBase *)&local_20);
  }
  return;
}



// ===== 0x18009b500  pme_AmsErrorHandler::ReducedSolveErrors =====

/* public: void __cdecl pme_AmsErrorHandler::ReducedSolveErrors(int) __ptr64 */

void __thiscall pme_AmsErrorHandler::ReducedSolveErrors(pme_AmsErrorHandler *this,int param_1)

{
  char *pcVar1;
  undefined8 uVar2;
  undefined *puVar3;
  int iVar4;
  undefined *local_20;
  int *local_18;
  
                    /* 0x9b500  2223  ?ReducedSolveErrors@pme_AmsErrorHandler@@QEAAXH@Z */
  if (param_1 == 0) {
    return;
  }
  atr_StringBase::atr_StringBase
            ((atr_StringBase *)&local_20,"AMS REDUCED EIGENSOLUTION PHASE FAILED ");
  uVar2 = 0;
  switch(param_1) {
  default:
    goto switchD_18009b559_caseD_0;
  case 1:
    iVar4 = 0x1e;
    pcVar1 = "DURING TRIDIAGONAL REDUCTION. ";
    break;
  case 2:
    iVar4 = 0x29;
    pcVar1 = "DURING SOLVING TRIDIAGONAL EIGENPROBLEM. ";
    break;
  case 3:
    iVar4 = 0x24;
    pcVar1 = "DURING BACKTRANSFORM OF EIGENMODES. ";
    break;
  case 4:
    atr_StringBase::append
              ((atr_StringBase *)&local_20,
               "DURING FACTORIZATION. PLEASE LOOK FOR ANY ERROR/WARNING ",0x38,0,0x7fffffff);
    iVar4 = 0x3d;
    pcVar1 = "MESSAGES BELOW, WHICH MAY INDICATE THE CAUSE OF THE PROBLEM. ";
    break;
  case 5:
    iVar4 = 0x3d;
    pcVar1 = "DURING TRANSFORMING A GENERAL EIGENPROBLEM TO STANDARD FORM. ";
    break;
  case 10:
    atr_StringBase::append
              ((atr_StringBase *)&local_20,
               "DUE TO THE FACT THAT THE SIZE OF FINAL DENSE EIGENPROBLEM EXCEEDS 16GB MEMORY LIMIT. "
               ,0x55,0,0x7fffffff);
    atr_StringBase::append
              ((atr_StringBase *)&local_20,
               "THIS INDICATES THAT THE NUMBER OF MODES EXTRACTED MAY BE LARGER THAN 37000. ",0x4c,0
               ,0x7fffffff);
    iVar4 = 0x38;
    pcVar1 = "PLEASE LOWER THE MAXIMUM FREQUENCY TO AVOID THIS ERROR. ";
    break;
  case -3:
    iVar4 = 0x1b;
    pcVar1 = "DURING SUBSPACE ITERATION. ";
    break;
  case -2:
    iVar4 = 0x24;
    pcVar1 = "DURING SOLVING SMALL EIGENPROBLEMS. ";
    break;
  case -1:
    iVar4 = 0x33;
    pcVar1 = "DUE TO INSUFFICIENT MEMORY FOR STORING EIGENMODES. ";
  }
  uVar2 = 0xfffffffe;
  atr_StringBase::append((atr_StringBase *)&local_20,pcVar1,iVar4,0,0x7fffffff);
switchD_18009b559_caseD_0:
  puVar3 = &DAT_18016bc30;
  if (local_18 != (int *)0x0) {
    puVar3 = local_20;
  }
  if (*(FILE **)this != (FILE *)0x0) {
    fprintf(*(FILE **)this,"\n ***ERROR: %s\n\n\n",puVar3);
    fflush(*(FILE **)this);
  }
  puVar3 = &DAT_18016bc30;
  if (local_18 != (int *)0x0) {
    puVar3 = local_20;
  }
  cfi_WriteMessage(uVar2,puVar3);
  if ((local_18 != (int *)0x0) && (*local_18 = *local_18 + -1, *local_18 == 0)) {
    atr_StringBase::Delete((atr_StringBase *)&local_20);
  }
  return;
}



// ===== 0x18009b740  pme_AmsErrorHandler::ReductionErrors =====

/* public: void __cdecl pme_AmsErrorHandler::ReductionErrors(int) __ptr64 */

void __thiscall pme_AmsErrorHandler::ReductionErrors(pme_AmsErrorHandler *this,int param_1)

{
  char *pcVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined *local_20;
  int *local_18;
  
                    /* 0x9b740  2226  ?ReductionErrors@pme_AmsErrorHandler@@QEAAXH@Z */
  if (param_1 == 0) {
    return;
  }
  atr_StringBase::atr_StringBase((atr_StringBase *)&local_20,"AMS REDUCTION PHASE FAILED ");
  uVar3 = 0;
  if (param_1 == 1) {
    iVar4 = 0x2c;
    pcVar1 = "DURING SOLVING A SUBSTRUCTURE EIGENPROBLEM. ";
  }
  else {
    if (param_1 != 2) goto LAB_18009b7d8;
    atr_StringBase::append
              ((atr_StringBase *)&local_20,
               "DURING FACTORIZATION. PLEASE RUN LANCZOS EIGENSOLVER AND LOOK FOR ERROR/WARNING ",
               0x50,0,0x7fffffff);
    iVar4 = 0x37;
    pcVar1 = "MESSAGES, WHICH MAY INDICATE THE CAUSE OF THE PROBLEM. ";
  }
  uVar3 = 0xfffffffe;
  atr_StringBase::append((atr_StringBase *)&local_20,pcVar1,iVar4,0,0x7fffffff);
LAB_18009b7d8:
  puVar2 = &DAT_18016bc30;
  if (local_18 != (int *)0x0) {
    puVar2 = local_20;
  }
  if (*(FILE **)this != (FILE *)0x0) {
    fprintf(*(FILE **)this,"\n ***ERROR: %s\n\n\n",puVar2);
    fflush(*(FILE **)this);
  }
  puVar2 = &DAT_18016bc30;
  if (local_18 != (int *)0x0) {
    puVar2 = local_20;
  }
  cfi_WriteMessage(uVar3,puVar2);
  if ((local_18 != (int *)0x0) && (*local_18 = *local_18 + -1, *local_18 == 0)) {
    atr_StringBase::Delete((atr_StringBase *)&local_20);
  }
  return;
}



// ===== 0x18009b860  pme_AmsErrorHandler::ReportToDebugFile =====

/* private: void __cdecl pme_AmsErrorHandler::ReportToDebugFile(char const * __ptr64,char const *
   __ptr64) __ptr64 */

void __thiscall
pme_AmsErrorHandler::ReportToDebugFile(pme_AmsErrorHandler *this,char *param_1,char *param_2)

{
                    /* 0x9b860  2255  ?ReportToDebugFile@pme_AmsErrorHandler@@AEAAXPEBD0@Z */
  if (*(FILE **)this != (FILE *)0x0) {
    fprintf(*(FILE **)this,"\n ***ERROR: %s\n\n\n");
                    /* WARNING: Could not recover jumptable at 0x00018009b885. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    fflush(*(FILE **)this);
    return;
  }
  return;
}

