
/* private: void __cdecl pme_AmsDataHeavy::ApplyEnhancedCutoffs(struct pme_SolverParameters const *
   __ptr64) __ptr64 */

void __thiscall
pme_AmsDataHeavy::ApplyEnhancedCutoffs(pme_AmsDataHeavy *this,pme_SolverParameters *param_1)

{
  double dVar1;
  double dVar2;
  int iVar3;
  char *pcVar4;
  longlong lVar5;
  int iVar6;
  undefined4 uVar7;
  double dVar8;
  undefined4 uVar9;
  
                    /* 0x98f40  813
                       ?ApplyEnhancedCutoffs@pme_AmsDataHeavy@@AEAAXPEBUpme_SolverParameters@@@Z */
  this[0x78] = (pme_AmsDataHeavy)0x1;
  dVar1 = *(double *)(param_1 + 8);
  dVar2 = *(double *)(param_1 + 0x60);
  pcVar4 = getenv("ABA_PAMS_ENHANCED_CUTOFF");
  if (pcVar4 == (char *)0x0) {
    uVar7 = 0;
    uVar9 = 0x40490000;
  }
  else {
    pcVar4 = getenv("ABA_PAMS_ENHANCED_CUTOFF");
    dVar8 = atof(pcVar4);
    uVar7 = SUB84(dVar8,0);
    uVar9 = (undefined4)((ulonglong)dVar8 >> 0x20);
  }
  dVar1 = (dVar1 * 39.478417604357354 * dVar1 + dVar2) *
          (double)CONCAT44(uVar9,uVar7) * (double)CONCAT44(uVar9,uVar7);
  pcVar4 = getenv("ABA_PAMS_ENHANCED_LEVEL");
  if (pcVar4 == (char *)0x0) {
    iVar3 = 3;
  }
  else {
    pcVar4 = getenv("ABA_PAMS_ENHANCED_LEVEL");
    iVar3 = atoi(pcVar4);
  }
  iVar6 = 0;
  *(ulonglong *)(this + 0x80) = CONCAT44(uVar9,uVar7);
  *(int *)(this + 0x88) = iVar3;
  if (0 < *(int *)(this + 0x58)) {
    lVar5 = 0;
    do {
      if (*(int *)(*(longlong *)(this + 0x20) + 0x5c + lVar5) <= iVar3) {
        *(double *)(*(longlong *)(this + 0x20) + 0x18 + lVar5) = dVar1;
        *(double *)(*(longlong *)(this + 0x20) + 0x20 + lVar5) = dVar1;
      }
      iVar6 = iVar6 + 1;
      lVar5 = lVar5 + 0xa8;
    } while (iVar6 < *(int *)(this + 0x58));
  }
  return;
}

