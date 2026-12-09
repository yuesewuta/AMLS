// ===== 0x18009ab50  pme_AmsDataHeavy::ExitDebugPrintout =====

/* public: void __cdecl pme_AmsDataHeavy::ExitDebugPrintout(void) __ptr64 */

void __thiscall pme_AmsDataHeavy::ExitDebugPrintout(pme_AmsDataHeavy *this)

{
  char *pcVar1;
  longlong lVar2;
  
                    /* 0x9ab50  1339  ?ExitDebugPrintout@pme_AmsDataHeavy@@QEAAXXZ */
  lVar2 = *(longlong *)this;
  if ((*(_iobuf **)(lVar2 + 0x848) != (_iobuf *)0x0) && (0 < *(int *)(lVar2 + 0x844))) {
    SMAEqsPmeDbgPrintItemStruct
              (*(_iobuf **)(lVar2 + 0x848),*(int *)(this + 0x58),
               *(SMAEqsPmeItemStructure **)(this + 0x20));
    lVar2 = *(longlong *)this;
  }
  if (*(_iobuf **)(lVar2 + 0x848) != (_iobuf *)0x0) {
    SMAEqsPmeDbgPrintItemStruct2
              (*(_iobuf **)(lVar2 + 0x848),*(int *)(this + 0x58),
               *(SMAEqsPmeItemStructure **)(this + 0x20));
  }
  pcVar1 = getenv("ABA_PAMS_PRINT_MRED");
  if (pcVar1 != (char *)0x0) {
    SMAEqsPmeDbgOutPrintMRed
              (*(int *)(this + 0x58),*(int *)(*(longlong *)this + 4),
               *(SMAEqsPmeItemStructure **)(this + 0x20),*(SMAEqsPmeSmpBlockData **)(this + 8),
               (char *)(*(longlong *)this + 0x30));
  }
  pcVar1 = getenv("ABA_PAMS_PRINT_KRED");
  if (pcVar1 != (char *)0x0) {
    SMAEqsPmeDbgOutPrintKRed
              (*(int *)(this + 0x58),*(int *)(*(longlong *)this + 4),
               *(SMAEqsPmeItemStructure **)(this + 0x20),*(SMAEqsPmeSmpBlockData **)(this + 8),
               (char *)(*(longlong *)this + 0x30));
  }
  pcVar1 = getenv("ABA_PAMS_PRINT_SDRED");
  if (pcVar1 != (char *)0x0) {
    SMAEqsPmeDbgOutPrintSDRed
              (*(int *)(this + 0x58),*(int *)(*(longlong *)this + 4),
               *(SMAEqsPmeItemStructure **)(this + 0x20),*(SMAEqsPmeSmpBlockData **)(this + 8),
               (char *)(*(longlong *)this + 0x30));
  }
  pcVar1 = getenv("ABA_PAMS_PRINT_VDRED");
  if (pcVar1 != (char *)0x0) {
    SMAEqsPmeDbgOutPrintVDRed
              (*(int *)(this + 0x58),*(int *)(*(longlong *)this + 4),
               *(SMAEqsPmeItemStructure **)(this + 0x20),*(SMAEqsPmeSmpBlockData **)(this + 8),
               (char *)(*(longlong *)this + 0x30));
  }
  pcVar1 = getenv("ABA_PAMS_PRINT_RHSRED");
  if (pcVar1 != (char *)0x0) {
    SMAEqsPmeDbgOutPrintRhsRed
              (*(int *)(this + 0x58),*(int *)(*(longlong *)this + 4),
               *(SMAEqsPmeItemStructure **)(this + 0x20),*(SMAEqsPmeSmpBlockData **)(this + 8),
               (char *)(*(longlong *)this + 0x30));
  }
  pcVar1 = getenv("ABA_PAMS_PRINT_PSI");
  if (pcVar1 != (char *)0x0) {
    SMAEqsPmeDbgOutPrintPsi
              (*(int *)(this + 0x58),*(int *)(*(longlong *)this + 4),
               *(SMAEqsPmeItemStructure **)(this + 0x20),*(SMAEqsPmeSmpBlockData **)(this + 8),
               (char *)(*(longlong *)this + 0x30));
  }
  return;
}

