// ===== 0x1800217c0  SMAEqsPmeDbgPrintItemStruct2 =====

/* void __cdecl SMAEqsPmeDbgPrintItemStruct2(struct _iobuf * __ptr64,int,struct
   SMAEqsPmeItemStructure const * __ptr64) */

void __cdecl
SMAEqsPmeDbgPrintItemStruct2(_iobuf *param_1,int param_2,SMAEqsPmeItemStructure *param_3)

{
  SMAEqsPmeItemStructure *pSVar1;
  uint uVar2;
  ulonglong uVar3;
  SMAEqsPmeItemStructure *pSVar4;
  longlong lVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  undefined *puVar9;
  char *pcVar10;
  char *pcVar11;
  char *pcVar12;
  char *pcVar13;
  
                    /* 0x21760  2390
                       ?SMAEqsPmeDbgPrintItemStruct2@@YAXPEAU_iobuf@@HPEBUSMAEqsPmeItemStructure@@@Z
                        */
  if (0 < param_2) {
    pSVar1 = param_3 + 0x78;
    lVar5 = 0;
    pSVar4 = pSVar1;
    while (((*(int *)(pSVar4 + 8) == *(int *)pSVar4 ||
            (pSVar4[-0x72] != (SMAEqsPmeItemStructure)0x0)) && (*(int *)(pSVar4 + -0x70) == 0))) {
      lVar5 = lVar5 + 1;
      pSVar4 = pSVar4 + 0xa8;
      if (param_2 <= lVar5) {
        return;
      }
    }
    fprintf(param_1,"\n***WARNING: Sturm sequence check failed on the following supernodes.\n");
    fprintf(param_1,
            "------------------------------------------------------------------------------------------\n"
           );
    pcVar13 = "acoustic";
    pcVar12 = "cutoffD";
    pcVar11 = "nSPCs";
    pcVar10 = "nSing";
    puVar9 = &DAT_180164478;
    pcVar8 = "nModes";
    pcVar7 = "Level";
    pcVar6 = "ExtSize";
    fprintf(param_1,"%8s %8s %8s %8s %8s %8s %8s %8s %8s %8s\n",&DAT_1801644a0,"IntSize","ExtSize",
            "Level","nModes",&DAT_180164478,"nSing","nSPCs","cutoffD","acoustic");
    fprintf(param_1,
            "------------------------------------------------------------------------------------------\n"
           );
    uVar3 = 0;
    if (0 < param_2) {
      do {
        if (((*(int *)(pSVar1 + 8) != *(int *)pSVar1) &&
            (pSVar1[-0x72] == (SMAEqsPmeItemStructure)0x0)) || (*(int *)(pSVar1 + -0x70) != 0)) {
          pcVar13 = (char *)CONCAT44((int)((ulonglong)pcVar13 >> 0x20),
                                     (uint)(pSVar1[-0x48] != (SMAEqsPmeItemStructure)0x0));
          pcVar12 = (char *)CONCAT44((int)((ulonglong)pcVar12 >> 0x20),
                                     (uint)(pSVar1[-0x72] != (SMAEqsPmeItemStructure)0x0));
          pcVar11 = (char *)CONCAT44((int)((ulonglong)pcVar11 >> 0x20),*(int *)(pSVar1 + -0x70));
          pcVar10 = (char *)CONCAT44((int)((ulonglong)pcVar10 >> 0x20),*(int *)(pSVar1 + 4));
          puVar9 = (undefined *)CONCAT44((int)((ulonglong)puVar9 >> 0x20),*(int *)pSVar1);
          pcVar8 = (char *)CONCAT44((int)((ulonglong)pcVar8 >> 0x20),*(int *)(pSVar1 + 8));
          pcVar7 = (char *)CONCAT44((int)((ulonglong)pcVar7 >> 0x20),*(int *)(pSVar1 + -0x1c));
          pcVar6 = (char *)CONCAT44((int)((ulonglong)pcVar6 >> 0x20),*(int *)(pSVar1 + -0x40));
          fprintf(param_1,"%8d %8d %8d %8d %8d %8d %8d %8d %8d %8d\n",uVar3,
                  (ulonglong)*(uint *)(pSVar1 + -0x44),pcVar6,pcVar7,pcVar8,puVar9,pcVar10,pcVar11,
                  pcVar12,pcVar13);
        }
        uVar2 = (int)uVar3 + 1;
        uVar3 = (ulonglong)uVar2;
        pSVar1 = pSVar1 + 0xa8;
      } while ((int)uVar2 < param_2);
    }
    fprintf(param_1,
            "------------------------------------------------------------------------------------------\n"
           );
  }
  return;
}



// ===== 0x18004f5d0  SMAEqsPmeSMPAuxData::CreateMCModeStrips =====

/* public: void __cdecl SMAEqsPmeSMPAuxData::CreateMCModeStrips(int,struct SMAEqsPmeItemStructure
   const * __ptr64) __ptr64 */

void __thiscall
SMAEqsPmeSMPAuxData::CreateMCModeStrips
          (SMAEqsPmeSMPAuxData *this,int param_1,SMAEqsPmeItemStructure *param_2)

{
  pme_ModeStrips *ppVar1;
  
                    /* 0x4f5d0  1131
                       ?CreateMCModeStrips@SMAEqsPmeSMPAuxData@@QEAAXHPEBUSMAEqsPmeItemStructure@@@Z
                        */
  ppVar1 = FormChildModeStrips(this,0,*(int *)(param_2 + (longlong)param_1 * 0xa8 + 0x98),param_1,
                               param_2);
  *(pme_ModeStrips **)(this + 0x68) = ppVar1;
  return;
}



// ===== 0x18004f710  SMAEqsPmeSMPAuxData::CreateSDCModeStrips =====

/* public: void __cdecl SMAEqsPmeSMPAuxData::CreateSDCModeStrips(int,struct SMAEqsPmeItemStructure
   const * __ptr64) __ptr64 */

void __thiscall
SMAEqsPmeSMPAuxData::CreateSDCModeStrips
          (SMAEqsPmeSMPAuxData *this,int param_1,SMAEqsPmeItemStructure *param_2)

{
  pme_ModeStrips *ppVar1;
  
                    /* 0x4f710  1161
                       ?CreateSDCModeStrips@SMAEqsPmeSMPAuxData@@QEAAXHPEBUSMAEqsPmeItemStructure@@@Z
                        */
  ppVar1 = FormChildModeStrips(this,1,*(int *)(param_2 + (longlong)param_1 * 0xa8 + 0x9c),param_1,
                               param_2);
  *(pme_ModeStrips **)(this + 0x90) = ppVar1;
  return;
}



// ===== 0x18004f860  SMAEqsPmeSMPAuxData::CreateVDCModeStrips =====

/* public: void __cdecl SMAEqsPmeSMPAuxData::CreateVDCModeStrips(int,struct SMAEqsPmeItemStructure
   const * __ptr64) __ptr64 */

void __thiscall
SMAEqsPmeSMPAuxData::CreateVDCModeStrips
          (SMAEqsPmeSMPAuxData *this,int param_1,SMAEqsPmeItemStructure *param_2)

{
  pme_ModeStrips *ppVar1;
  
                    /* 0x4f860  1184
                       ?CreateVDCModeStrips@SMAEqsPmeSMPAuxData@@QEAAXHPEBUSMAEqsPmeItemStructure@@@Z
                        */
  ppVar1 = FormChildModeStrips(this,2,*(int *)(param_2 + (longlong)param_1 * 0xa8 + 0xa0),param_1,
                               param_2);
  *(pme_ModeStrips **)(this + 0xb8) = ppVar1;
  return;
}

