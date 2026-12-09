
/* private: void __cdecl SMAEqsPmeSMPAuxData::ComputeAssembleInfo(int,int,int,int,struct
   pme_DmpSource & __ptr64) __ptr64 */

void __thiscall
SMAEqsPmeSMPAuxData::ComputeAssembleInfo
          (SMAEqsPmeSMPAuxData *this,int param_1,int param_2,int param_3,int param_4,
          pme_DmpSource *param_5)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  longlong lVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  ulonglong uVar14;
  int *piVar16;
  ulonglong uVar15;
  
                    /* 0x4f2b0  953
                       ?ComputeAssembleInfo@SMAEqsPmeSMPAuxData@@AEAAXHHHHAEAUpme_DmpSource@@@Z */
  iVar12 = 0;
  iVar9 = 0;
  lVar4 = *(longlong *)(param_5 + 0x10);
  lVar5 = *(longlong *)(param_5 + 0x18);
  iVar2 = *(int *)(param_5 + 4);
  if (0 < param_4 + param_3) {
    lVar10 = 0;
    piVar16 = (int *)(*(longlong *)(param_5 + 0x20) + 8);
    do {
      if (iVar9 < param_3) {
        iVar11 = *(int *)(this + 0x18) * iVar9;
      }
      else {
        iVar11 = *(int *)(this + 0x18) * (iVar9 - param_3) + param_1;
      }
      if (lVar10 < iVar2) {
        piVar6 = (int *)(lVar5 + 4 + lVar10 * 4);
        do {
          if (iVar11 + 1U <=
              (uint)(*(int *)(lVar4 + 4 + (ulonglong)(*piVar6 - 1) * 8) +
                    *(int *)(lVar4 + (ulonglong)(*piVar6 - 1) * 8))) break;
          iVar12 = iVar12 + 1;
          lVar10 = lVar10 + 1;
          piVar6 = piVar6 + 1;
        } while (lVar10 < iVar2);
      }
      uVar13 = *(uint *)(lVar5 + lVar10 * 4);
      uVar14 = (ulonglong)(int)uVar13;
      iVar8 = 0;
      iVar3 = *(int *)(lVar4 + 4 + uVar14 * 8);
      uVar7 = *(int *)(lVar4 + uVar14 * 8) + iVar3;
      uVar15 = uVar14;
      while (uVar7 < iVar11 + 1U) {
        lVar1 = uVar14 * 8;
        uVar14 = uVar14 + 1;
        iVar8 = iVar8 + iVar3;
        uVar13 = (int)uVar15 + 1;
        uVar15 = (ulonglong)uVar13;
        iVar3 = *(int *)(lVar4 + 4 + uVar14 * 8);
        uVar7 = *(int *)(lVar4 + 8 + lVar1) + iVar3;
      }
      iVar9 = iVar9 + 1;
      piVar16[-2] = iVar12;
      piVar16[-1] = uVar13;
      *piVar16 = iVar8;
      piVar16 = piVar16 + 3;
    } while (iVar9 < param_4 + param_3);
  }
  return;
}

