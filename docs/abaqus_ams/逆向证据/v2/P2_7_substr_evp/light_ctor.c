// ===== 0x18009afb0  pme_AmsDataLight::pme_AmsDataLight =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: __cdecl pme_AmsDataLight::pme_AmsDataLight(int,int,struct pme_SolverParameters const *
   __ptr64,char const * __ptr64,char const * __ptr64) __ptr64 */

pme_AmsDataLight * __thiscall
pme_AmsDataLight::pme_AmsDataLight
          (pme_AmsDataLight *this,int param_1,int param_2,pme_SolverParameters *param_3,
          char *param_4,char *param_5)

{
  pme_AmsDataLight pVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  _iobuf *p_Var7;
  double dVar8;
  undefined1 auStack_438 [32];
  char local_418 [1024];
  ulonglong local_18;
  
                    /* 0x9afb0  169  ??0pme_AmsDataLight@@QEAA@HHPEBUpme_SolverParameters@@PEBD1@Z
                        */
  local_18 = DAT_1801d78a8 ^ (ulonglong)auStack_438;
  *this = (pme_AmsDataLight)(*(int *)(param_3 + 0xa4) == 0);
  pVar1 = *(pme_AmsDataLight *)(param_3 + 2);
  *(int *)(this + 8) = param_2;
  *(int *)(this + 0xc) = param_1;
  this[1] = pVar1;
  *(undefined2 *)(this + 2) = 0;
  *(undefined4 *)(this + 0x10) = *(undefined4 *)(param_3 + 0x70);
  *(int *)(this + 0x1c) = *(int *)(param_3 + 0x54) - *(int *)(param_3 + 0x4c);
  *(undefined4 *)(this + 0x20) = *(undefined4 *)(param_3 + 0x54);
  *(undefined4 *)(this + 0x24) = *(undefined4 *)(param_3 + 0x58);
  *(undefined4 *)(this + 0x28) = *(undefined4 *)(param_3 + 0xa0);
  *(undefined4 *)(this + 0x2c) = 0;
  *(ulonglong *)(this + 0x830) = *(ulonglong *)(param_3 + 0x78) ^ 0x8000000000000000;
  *(undefined8 *)(this + 0x838) = *(undefined8 *)(param_3 + 0x90);
  uVar2 = *(undefined4 *)(param_3 + 0xa8);
  *(undefined4 *)(this + 0x844) = 0;
  *(undefined8 *)(this + 0x848) = 0;
  *(undefined4 *)(this + 0x840) = uVar2;
  sprintf((char *)(this + 0x30),"%s",param_4);
  sprintf((char *)(this + 0x430),"%s",param_5);
  pcVar6 = getenv("ABA_PAMS_BLOCK_SIZE");
  if (pcVar6 == (char *)0x0) {
    iVar4 = 0x90;
  }
  else {
    pcVar6 = getenv("ABA_PAMS_BLOCK_SIZE");
    iVar4 = atoi(pcVar6);
  }
  *(int *)(this + 4) = iVar4;
  *(int *)(this + 0x14) = iVar4 * 4;
  *(int *)(this + 0x18) = iVar4 << 7;
  if (0x90 < iVar4) {
    iVar3 = iVar4 / 0x90;
    iVar5 = iVar4;
    if (iVar3 < 4) {
      iVar5 = (int)(4 / (longlong)iVar3) * iVar4;
    }
    *(int *)(this + 0x14) = iVar5;
    *(int *)(this + 0x18) = (int)(0x80 / (longlong)iVar3) * iVar4;
  }
  if ((*(double *)(param_3 + 0x60) == 0.0) &&
     (this[3] = (pme_AmsDataLight)0x1, *this != (pme_AmsDataLight)0x0)) {
    this[2] = (pme_AmsDataLight)0x1;
  }
  if ((this[1] != (pme_AmsDataLight)0x0) &&
     (pcVar6 = getenv("ABA_PAMS_ROOT_FACTOR_M"), pcVar6 != (char *)0x0)) {
    *(undefined4 *)(this + 0x2c) = 1;
  }
  pcVar6 = getenv("ABA_PAMS_ROOT_SHIFT");
  if (pcVar6 != (char *)0x0) {
    pcVar6 = getenv("ABA_PAMS_ROOT_SHIFT");
    dVar8 = atof(pcVar6);
    *(double *)(this + 0x838) = dVar8;
  }
  pcVar6 = getenv("ABA_DYN_DIAGNOSTICS");
  if (pcVar6 != (char *)0x0) {
    sprintf(local_418,"%s.ams",param_4);
    p_Var7 = SMABasFileOps::Fopen(local_418,"w");
    *(_iobuf **)(this + 0x848) = p_Var7;
  }
  pcVar6 = getenv("ABA_PAMS_VERBOSE");
  if (pcVar6 != (char *)0x0) {
    pcVar6 = getenv("ABA_PAMS_VERBOSE");
    iVar4 = atoi(pcVar6);
    *(int *)(this + 0x844) = iVar4;
  }
  if (*(FILE **)(this + 0x848) != (FILE *)0x0) {
    fprintf(*(FILE **)(this + 0x848),
            "======================================================================\n");
    fprintf(*(FILE **)(this + 0x848),
            "===                     Start of PAMS Solver                       ===\n");
    fprintf(*(FILE **)(this + 0x848),
            "======================================================================\n");
    fflush(*(FILE **)(this + 0x848));
  }
  return this;
}



// ===== 0x18007cf80  pme_AmsDataLight::DistLimit =====

/* public: int __cdecl pme_AmsDataLight::DistLimit(void)const __ptr64 */

int __thiscall pme_AmsDataLight::DistLimit(pme_AmsDataLight *this)

{
                    /* 0x7cf80  1290  ?DistLimit@pme_AmsDataLight@@QEBAHXZ
                       0x7cf80  1634  ?GpuQueueSize@SMAEqsPmeSmpTaskScheduler@@QEAAHXZ
                       0x7cf80  1974  ?NumberOfRows@pme_DmpScatterRhsBlock@@UEBAIXZ */
  return *(int *)(this + 0x28);
}

