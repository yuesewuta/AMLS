
/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: void __cdecl pme_Phase5Timer::ReportTimes(void) __ptr64 */

void __thiscall pme_Phase5Timer::ReportTimes(pme_Phase5Timer *this)

{
  double dVar1;
  double dVar2;
  longlong lVar3;
  char *pcVar4;
  longlong lVar5;
  undefined1 auStack_5068 [32];
  char local_5048 [1024];
  char local_4c48 [1024];
  char local_4848 [1024];
  char local_4448 [1024];
  char local_4048 [1024];
  char local_3c48 [1024];
  char local_3848 [1024];
  char local_3448 [1024];
  char local_3048 [1024];
  char local_2c48 [1024];
  char local_2848 [1024];
  char local_2448 [1024];
  char local_2048 [1024];
  char local_1c48 [1024];
  char local_1848 [1024];
  char local_1448 [1024];
  char local_1048 [1024];
  char local_c48 [1024];
  char local_848 [1024];
  char local_448 [1024];
  ulonglong local_48;
  
                    /* 0x101580  2253  ?ReportTimes@pme_Phase5Timer@@QEAAXXZ */
  local_48 = DAT_1801d78a8 ^ (ulonglong)auStack_5068;
  if ((*(FILE **)(this + 0x10) != (FILE *)0x0) && (this[0x50] != (pme_Phase5Timer)0x0)) {
    builtin_strncpy(local_5048,"(CS) Copy Reduced EigenModes to BM",0x23);
    builtin_strncpy(local_4c48 + 0x20,"Operator",9);
    builtin_strncpy(local_4848,"(M2) Project Viscous Damping Operator",0x26);
    builtin_strncpy(local_4448,"(M3) Project Rhs Vectors",0x19);
    builtin_strncpy(local_4c48,"(M1) Project Structural Damping ",0x20);
    builtin_strncpy(local_4048 + 0x10,"Data",5);
    builtin_strncpy(local_3c48,"(R2) Compute global modes",0x1a);
    builtin_strncpy(local_3848 + 0x18,"ack",4);
    builtin_strncpy(local_3448,"(R4) Write Global Modes to BM",0x1e);
    builtin_strncpy(local_4048,"(R1) Form Trans ",0x10);
    builtin_strncpy(local_3048 + 0x18,"BDM",4);
    builtin_strncpy(local_3848,"(R3) Push to Children St",0x18);
    builtin_strncpy(local_2c48,"(R6) Delete Psi or Stack data",0x1e);
    builtin_strncpy(local_3048,"(R5) Move Eigenmodes to ",0x18);
    builtin_strncpy(local_2848,"(R7) Delete Trans data",0x17);
    builtin_strncpy(local_2448,"(R8) Compute Static Modes",0x1a);
    builtin_strncpy(local_2048,"(R9) Compute Rhs Solution",0x1a);
    builtin_strncpy(local_1848,"(R1) Compute Trans Data",0x18);
    builtin_strncpy(local_1448,"(R1) Write Trans Data",0x16);
    builtin_strncpy(local_1c48,"(R12) Read Psi & Trans D",0x18);
    builtin_strncpy(local_1c48 + 0x18,"ata",4);
    builtin_strncpy(local_1048,"(R2) Read Reduced EigenM",0x18);
    builtin_strncpy(local_1048 + 0x18,"odes",5);
    builtin_strncpy(local_c48,"(R2) Read Trans (ss modes) Data",0x20);
    builtin_strncpy(local_848,"(R2) Compute Global Modes - dgemm",0x22);
    builtin_strncpy(local_448,"(R2) Read Global Modes from Stack",0x22);
    fprintf(*(FILE **)(this + 0x10),"\n");
    fprintf(*(FILE **)(this + 0x10),
            " ==================== Phase5 Timing Data ====================\n");
    fprintf(*(FILE **)(this + 0x10)," %-40s | Time (sec.)\n"," STEP ");
    fprintf(*(FILE **)(this + 0x10),
            " ------------------------------------------------------------\n");
    lVar3 = 0;
    pcVar4 = local_5048;
    dVar2 = 0.0;
    lVar5 = 0x14;
    do {
      dVar1 = *(double *)(*(longlong *)this + lVar3 * 8);
      if (dVar1 <= 0.0) {
LAB_180101a04:
        if (lVar3 == 0xc) {
          fprintf(*(FILE **)(this + 0x10),
                  " --- Detailed timing data -----------------------------------\n");
        }
      }
      else {
        fprintf(*(FILE **)(this + 0x10)," %-40s | %10.2f\n",pcVar4,dVar1);
        if (lVar3 < 0xd) {
          dVar2 = dVar2 + *(double *)(*(longlong *)this + lVar3 * 8);
          goto LAB_180101a04;
        }
      }
      pcVar4 = pcVar4 + 0x400;
      lVar3 = lVar3 + 1;
      lVar5 = lVar5 + -1;
    } while (lVar5 != 0);
    fprintf(*(FILE **)(this + 0x10),
            " ------------------------------------------------------------\n");
    fprintf(*(FILE **)(this + 0x10)," Total Elapsed Time                       | %10.2f\n",dVar2);
    fprintf(*(FILE **)(this + 0x10),
            " ------------------------------------------------------------\n");
    fflush(*(FILE **)(this + 0x10));
  }
  return;
}

