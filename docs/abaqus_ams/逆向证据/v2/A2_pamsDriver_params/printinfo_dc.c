
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* void __cdecl std_AmsPrintInfo(struct pme_SolverParameters const * __ptr64,int) */

void __cdecl std_AmsPrintInfo(pme_SolverParameters *param_1,int param_2)

{
  undefined1 auStack_438 [32];
  char local_418 [1024];
  ulonglong local_18;
  
                    /* 0x38aae70  8346  ?std_AmsPrintInfo@@YAXPEBUpme_SolverParameters@@H@Z */
  local_18 = DAT_183e26118 ^ (ulonglong)auStack_438;
  sprintf(local_418,"\t\tNUMBER OF EQUATIONS:\t%u",(ulonglong)(uint)param_2);
  cfi_WriteFort(local_418);
  if (*(int *)(param_1 + 0x50) == 0) {
    sprintf(local_418,"\t\tSELECTED DOFS:\t\tALL");
  }
  else {
    sprintf(local_418,"\t\tSELECTED DOFS:\t\t%u");
  }
  cfi_WriteFort(local_418);
  sprintf(local_418,"\t\tRESIDUAL DOFS:\t\t%u",(ulonglong)*(uint *)(param_1 + 0x4c));
  cfi_WriteFort(local_418);
  if (param_1[1] != (pme_SolverParameters)0x0) {
    sprintf(local_418,"\t\tMODEL CONTAINS VISCOUS DAMPING");
    cfi_WriteFort(local_418);
  }
  if (*param_1 != (pme_SolverParameters)0x0) {
    sprintf(local_418,"\t\tMODEL CONTAINS STRUCTURAL DAMPING");
    cfi_WriteFort(local_418);
  }
  return;
}

