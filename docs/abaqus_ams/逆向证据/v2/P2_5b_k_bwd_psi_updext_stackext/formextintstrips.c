
/* private: struct pme_BlockAssemble2 * __ptr64 * __ptr64 __cdecl
   SMAEqsPmeSMPAuxData::FormExtIntStrips(int,struct SMAEqsPmeItemStructure const * __ptr64) __ptr64
    */

pme_BlockAssemble2 ** __thiscall
SMAEqsPmeSMPAuxData::FormExtIntStrips
          (SMAEqsPmeSMPAuxData *this,int param_1,SMAEqsPmeItemStructure *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  longlong lVar6;
  int iVar7;
  undefined8 uVar8;
  int iVar9;
  int iVar10;
  pme_BlockAssemble2 **_Dst;
  longlong lVar11;
  pme_BlockAssemble2 *ppVar12;
  undefined8 *puVar13;
  int iVar14;
  pme_BlockAssemble2 *ppVar15;
  longlong lVar16;
  int iVar17;
  longlong lVar18;
  undefined4 in_stack_ffffffffffffff6c;
  longlong local_80;
  int local_58 [6];
  
                    /* 0x50b70  1496
                       ?FormExtIntStrips@SMAEqsPmeSMPAuxData@@AEAAPEAPEAUpme_BlockAssemble2@@HPEBUSMAEqsPmeItemStructure@@@Z
                        */
  lVar18 = (longlong)param_1 * 0xa8;
  iVar1 = *(int *)(this + 0x18);
  iVar2 = *(int *)(param_2 + lVar18 + 0x34);
  lVar16 = (longlong)*(int *)(param_2 + lVar18 + 0x60);
  lVar6 = *(longlong *)(param_2 + lVar18 + 0x68);
  iVar9 = (iVar1 + -1 + iVar2) / iVar1;
  _Dst = SMABasCamPool::Alloc(*(SMABasCamPool **)(this + 0x188),lVar16 * 8);
  memset(_Dst,0,lVar16 * 8);
  lVar18 = *(longlong *)(this + 0x30);
  if (0 < lVar16) {
    local_80 = 0;
    do {
      iVar3 = *(int *)(this + 0x18);
      lVar11 = (longlong)*(int *)(lVar6 + local_80 * 4) * 0xa8;
      iVar4 = *(int *)(param_2 + lVar11 + 0x38);
      iVar5 = *(int *)(param_2 + lVar11 + 0x50);
      iVar10 = (iVar3 + -1 + iVar5) / iVar3;
      ppVar12 = SMABasCamPool::Alloc(*(SMABasCamPool **)(this + 0x188),(longlong)iVar10 << 4);
      SMABasCamPool::Alloc(*(SMABasCamPool **)(this + 0x188),(longlong)iVar5 << 4);
      iVar14 = 0;
      ppVar15 = ppVar12;
      if (0 < iVar10) {
        do {
          iVar7 = *(int *)(this + 0x18);
          if (iVar10 + -1 <= iVar14) {
            iVar7 = iVar5 - (iVar10 + -1) * iVar3;
          }
          iVar17 = *(int *)(this + 0x18) * iVar14;
          puVar13 = (undefined8 *)
                    FormExtIntStrip(this,local_58,(int)lVar18,iVar17,iVar7 + -1 + iVar17,iVar9,
                                    (pme_Strip2 *)
                                    CONCAT44(in_stack_ffffffffffffff6c,iVar2 - (iVar9 + -1) * iVar1)
                                   );
          iVar14 = iVar14 + 1;
          uVar8 = puVar13[1];
          *(undefined8 *)ppVar15 = *puVar13;
          *(undefined8 *)(ppVar15 + 8) = uVar8;
          ppVar15 = ppVar15 + 0x10;
        } while (iVar14 < iVar10);
      }
      _Dst[local_80] = ppVar12;
      local_80 = local_80 + 1;
      lVar18 = lVar18 + (longlong)iVar4 * 4;
    } while (local_80 < lVar16);
  }
  return _Dst;
}

