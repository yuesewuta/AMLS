
/* private: void __cdecl pme_AmsDataHeavy::ApplyClassicCutoffs(struct pme_SolverParameters const *
   __ptr64) __ptr64 */

void __thiscall
pme_AmsDataHeavy::ApplyClassicCutoffs(pme_AmsDataHeavy *this,pme_SolverParameters *param_1)

{
  uint uVar1;
  int iVar2;
  longlong lVar3;
  uint uVar4;
  ulonglong uVar5;
  int iVar6;
  longlong lVar7;
  ulonglong uVar8;
  longlong lVar9;
  longlong lVar10;
  int *piVar11;
  char *pcVar12;
  int *piVar13;
  undefined8 uVar14;
  
                    /* 0x98980  812
                       ?ApplyClassicCutoffs@pme_AmsDataHeavy@@AEAAXPEBUpme_SolverParameters@@@Z */
  lVar7 = 0;
  lVar9 = *(longlong *)(*(longlong *)(this + 0x10) + 0x60);
  piVar13 = *(int **)(*(longlong *)(this + 0x10) + 0x58);
  uVar1 = *(uint *)(lVar9 + 0x2c);
  uVar5 = (ulonglong)uVar1;
  lVar3 = *(longlong *)(lVar9 + 0x68);
  iVar6 = 0;
  if (*(int *)(lVar9 + 0x30) < 1) {
    iVar6 = 0;
    if (3 < (int)uVar1) {
      uVar4 = (uVar1 - 4 >> 2) + 1;
      uVar8 = (ulonglong)uVar4;
      iVar6 = uVar4 * 4;
      lVar9 = lVar7;
      do {
        if (*(char *)(lVar9 + 0x30 + *(longlong *)(this + 0x20)) == '\0') {
          uVar14 = *(undefined8 *)(param_1 + 0x78);
        }
        else {
          uVar14 = *(undefined8 *)(param_1 + 0x98);
        }
        *(undefined8 *)(lVar9 + 0x18 + *(longlong *)(this + 0x20)) = uVar14;
        *(undefined8 *)(lVar9 + 0x20 + *(longlong *)(this + 0x20)) = *(undefined8 *)(param_1 + 0x88)
        ;
        *(undefined1 *)(lVar9 + 3 + *(longlong *)(this + 0x20)) = 0;
        if (*(char *)(lVar9 + 0xd8 + *(longlong *)(this + 0x20)) == '\0') {
          uVar14 = *(undefined8 *)(param_1 + 0x78);
        }
        else {
          uVar14 = *(undefined8 *)(param_1 + 0x98);
        }
        *(undefined8 *)(lVar9 + 0xc0 + *(longlong *)(this + 0x20)) = uVar14;
        *(undefined8 *)(lVar9 + 200 + *(longlong *)(this + 0x20)) = *(undefined8 *)(param_1 + 0x88);
        *(undefined1 *)(lVar9 + 0xab + *(longlong *)(this + 0x20)) = 0;
        if (*(char *)(lVar9 + 0x180 + *(longlong *)(this + 0x20)) == '\0') {
          uVar14 = *(undefined8 *)(param_1 + 0x78);
        }
        else {
          uVar14 = *(undefined8 *)(param_1 + 0x98);
        }
        *(undefined8 *)(lVar9 + 0x168 + *(longlong *)(this + 0x20)) = uVar14;
        *(undefined8 *)(lVar9 + 0x170 + *(longlong *)(this + 0x20)) =
             *(undefined8 *)(param_1 + 0x88);
        *(undefined1 *)(lVar9 + 0x153 + *(longlong *)(this + 0x20)) = 0;
        if (*(char *)(lVar9 + 0x228 + *(longlong *)(this + 0x20)) == '\0') {
          uVar14 = *(undefined8 *)(param_1 + 0x78);
        }
        else {
          uVar14 = *(undefined8 *)(param_1 + 0x98);
        }
        *(undefined8 *)(lVar9 + 0x210 + *(longlong *)(this + 0x20)) = uVar14;
        *(undefined8 *)(lVar9 + 0x218 + *(longlong *)(this + 0x20)) =
             *(undefined8 *)(param_1 + 0x88);
        *(undefined1 *)(lVar9 + 0x1fb + *(longlong *)(this + 0x20)) = 0;
        lVar9 = lVar9 + 0x2a0;
        uVar8 = uVar8 - 1;
      } while (uVar8 != 0);
    }
    if (iVar6 < (int)uVar1) {
      lVar9 = (longlong)iVar6 * 0xa8;
      uVar8 = (ulonglong)(uVar1 - iVar6);
      do {
        if (*(char *)(lVar9 + 0x30 + *(longlong *)(this + 0x20)) == '\0') {
          uVar14 = *(undefined8 *)(param_1 + 0x78);
        }
        else {
          uVar14 = *(undefined8 *)(param_1 + 0x98);
        }
        *(undefined8 *)(lVar9 + 0x18 + *(longlong *)(this + 0x20)) = uVar14;
        *(undefined8 *)(lVar9 + 0x20 + *(longlong *)(this + 0x20)) = *(undefined8 *)(param_1 + 0x88)
        ;
        *(undefined1 *)(lVar9 + 3 + *(longlong *)(this + 0x20)) = 0;
        lVar9 = lVar9 + 0xa8;
        uVar8 = uVar8 - 1;
      } while (uVar8 != 0);
    }
  }
  else {
    if (3 < (int)uVar1) {
      pcVar12 = (char *)(lVar3 + 1);
      uVar4 = (uVar1 - 4 >> 2) + 1;
      piVar11 = piVar13 + 2;
      uVar8 = (ulonglong)uVar4;
      iVar6 = uVar4 * 4;
      lVar9 = lVar7;
      do {
        if (*(char *)(lVar9 + 0x30 + *(longlong *)(this + 0x20)) == '\0') {
          uVar14 = *(undefined8 *)(param_1 + 0x78);
        }
        else {
          uVar14 = *(undefined8 *)(param_1 + 0x98);
        }
        *(undefined8 *)(lVar9 + 0x18 + *(longlong *)(this + 0x20)) = uVar14;
        *(undefined8 *)(lVar9 + 0x20 + *(longlong *)(this + 0x20)) = *(undefined8 *)(param_1 + 0x88)
        ;
        *(undefined1 *)(lVar9 + 3 + *(longlong *)(this + 0x20)) = 0;
        if (pcVar12[-1] == '\0') {
          iVar2 = piVar11[-2];
          if (((0 < iVar2) && (iVar2 < (int)uVar1)) && (*(char *)(iVar2 + lVar3) != '\0')) {
            *(undefined8 *)(lVar9 + 0x18 + *(longlong *)(this + 0x20)) =
                 *(undefined8 *)(param_1 + 0x80);
            *(undefined8 *)(lVar9 + 0x20 + *(longlong *)(this + 0x20)) =
                 *(undefined8 *)(param_1 + 0x80);
          }
        }
        else {
          *(undefined8 *)(lVar9 + 0x18 + *(longlong *)(this + 0x20)) = 0;
          *(undefined8 *)(lVar9 + 0x20 + *(longlong *)(this + 0x20)) = 0;
          *(undefined1 *)(lVar9 + 3 + *(longlong *)(this + 0x20)) = 1;
        }
        if (*(char *)(lVar9 + 0xd8 + *(longlong *)(this + 0x20)) == '\0') {
          uVar14 = *(undefined8 *)(param_1 + 0x78);
        }
        else {
          uVar14 = *(undefined8 *)(param_1 + 0x98);
        }
        *(undefined8 *)(lVar9 + 0xc0 + *(longlong *)(this + 0x20)) = uVar14;
        *(undefined8 *)(lVar9 + 200 + *(longlong *)(this + 0x20)) = *(undefined8 *)(param_1 + 0x88);
        *(undefined1 *)(lVar9 + 0xab + *(longlong *)(this + 0x20)) = 0;
        if (*pcVar12 == '\0') {
          iVar2 = piVar11[-1];
          if (((0 < iVar2) && (iVar2 < (int)uVar1)) && (*(char *)(iVar2 + lVar3) != '\0')) {
            *(undefined8 *)(lVar9 + 0xc0 + *(longlong *)(this + 0x20)) =
                 *(undefined8 *)(param_1 + 0x80);
            *(undefined8 *)(lVar9 + 200 + *(longlong *)(this + 0x20)) =
                 *(undefined8 *)(param_1 + 0x80);
          }
        }
        else {
          *(undefined8 *)(lVar9 + 0xc0 + *(longlong *)(this + 0x20)) = 0;
          *(undefined8 *)(lVar9 + 200 + *(longlong *)(this + 0x20)) = 0;
          *(undefined1 *)(lVar9 + 0xab + *(longlong *)(this + 0x20)) = 1;
        }
        if (*(char *)(lVar9 + 0x180 + *(longlong *)(this + 0x20)) == '\0') {
          uVar14 = *(undefined8 *)(param_1 + 0x78);
        }
        else {
          uVar14 = *(undefined8 *)(param_1 + 0x98);
        }
        *(undefined8 *)(lVar9 + 0x168 + *(longlong *)(this + 0x20)) = uVar14;
        *(undefined8 *)(lVar9 + 0x170 + *(longlong *)(this + 0x20)) =
             *(undefined8 *)(param_1 + 0x88);
        *(undefined1 *)(lVar9 + 0x153 + *(longlong *)(this + 0x20)) = 0;
        if (pcVar12[1] == '\0') {
          iVar2 = *piVar11;
          if (((0 < iVar2) && (iVar2 < (int)uVar1)) && (*(char *)(iVar2 + lVar3) != '\0')) {
            *(undefined8 *)(lVar9 + 0x168 + *(longlong *)(this + 0x20)) =
                 *(undefined8 *)(param_1 + 0x80);
            *(undefined8 *)(lVar9 + 0x170 + *(longlong *)(this + 0x20)) =
                 *(undefined8 *)(param_1 + 0x80);
          }
        }
        else {
          *(undefined8 *)(lVar9 + 0x168 + *(longlong *)(this + 0x20)) = 0;
          *(undefined8 *)(lVar9 + 0x170 + *(longlong *)(this + 0x20)) = 0;
          *(undefined1 *)(lVar9 + 0x153 + *(longlong *)(this + 0x20)) = 1;
        }
        if (*(char *)(lVar9 + 0x228 + *(longlong *)(this + 0x20)) == '\0') {
          uVar14 = *(undefined8 *)(param_1 + 0x78);
        }
        else {
          uVar14 = *(undefined8 *)(param_1 + 0x98);
        }
        *(undefined8 *)(lVar9 + 0x210 + *(longlong *)(this + 0x20)) = uVar14;
        *(undefined8 *)(lVar9 + 0x218 + *(longlong *)(this + 0x20)) =
             *(undefined8 *)(param_1 + 0x88);
        *(undefined1 *)(lVar9 + 0x1fb + *(longlong *)(this + 0x20)) = 0;
        if (pcVar12[2] == '\0') {
          iVar2 = piVar11[1];
          if (((0 < iVar2) && (iVar2 < (int)uVar1)) && (*(char *)(iVar2 + lVar3) != '\0')) {
            *(undefined8 *)(lVar9 + 0x210 + *(longlong *)(this + 0x20)) =
                 *(undefined8 *)(param_1 + 0x80);
            *(undefined8 *)(lVar9 + 0x218 + *(longlong *)(this + 0x20)) =
                 *(undefined8 *)(param_1 + 0x80);
          }
        }
        else {
          *(undefined8 *)(lVar9 + 0x210 + *(longlong *)(this + 0x20)) = 0;
          *(undefined8 *)(lVar9 + 0x218 + *(longlong *)(this + 0x20)) = 0;
          *(undefined1 *)(lVar9 + 0x1fb + *(longlong *)(this + 0x20)) = 1;
        }
        pcVar12 = pcVar12 + 4;
        piVar11 = piVar11 + 4;
        lVar9 = lVar9 + 0x2a0;
        uVar8 = uVar8 - 1;
      } while (uVar8 != 0);
    }
    if (iVar6 < (int)uVar1) {
      lVar9 = (longlong)iVar6;
      lVar10 = lVar9 * 0xa8;
      pcVar12 = (char *)(lVar9 + lVar3);
      uVar8 = (ulonglong)(uVar1 - iVar6);
      piVar11 = piVar13 + lVar9;
      do {
        if (*(char *)(lVar10 + 0x30 + *(longlong *)(this + 0x20)) == '\0') {
          uVar14 = *(undefined8 *)(param_1 + 0x78);
        }
        else {
          uVar14 = *(undefined8 *)(param_1 + 0x98);
        }
        *(undefined8 *)(lVar10 + 0x18 + *(longlong *)(this + 0x20)) = uVar14;
        *(undefined8 *)(lVar10 + 0x20 + *(longlong *)(this + 0x20)) =
             *(undefined8 *)(param_1 + 0x88);
        *(undefined1 *)(lVar10 + 3 + *(longlong *)(this + 0x20)) = 0;
        if (*pcVar12 == '\0') {
          iVar6 = *piVar11;
          if (((0 < iVar6) && (iVar6 < (int)uVar1)) && (*(char *)(iVar6 + lVar3) != '\0')) {
            *(undefined8 *)(lVar10 + 0x18 + *(longlong *)(this + 0x20)) =
                 *(undefined8 *)(param_1 + 0x80);
            *(undefined8 *)(lVar10 + 0x20 + *(longlong *)(this + 0x20)) =
                 *(undefined8 *)(param_1 + 0x80);
          }
        }
        else {
          *(undefined8 *)(lVar10 + 0x18 + *(longlong *)(this + 0x20)) = 0;
          *(undefined8 *)(lVar10 + 0x20 + *(longlong *)(this + 0x20)) = 0;
          *(undefined1 *)(lVar10 + 3 + *(longlong *)(this + 0x20)) = 1;
        }
        pcVar12 = pcVar12 + 1;
        piVar11 = piVar11 + 1;
        lVar10 = lVar10 + 0xa8;
        uVar8 = uVar8 - 1;
      } while (uVar8 != 0);
    }
  }
  if ((*(char *)(*(longlong *)this + 1) != '\0') && (0 < (int)uVar1)) {
    do {
      if ((*piVar13 < 0) || ((int)uVar1 <= *piVar13)) {
        *(undefined1 *)(*(longlong *)(this + 0x20) + 5 + lVar7) = 1;
      }
      piVar13 = piVar13 + 1;
      lVar7 = lVar7 + 0xa8;
      uVar5 = uVar5 - 1;
    } while (uVar5 != 0);
  }
  return;
}

