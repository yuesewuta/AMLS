// ===== 0x180021910  SMAEqsPmeDbgPrintItemStruct =====

/* void __cdecl SMAEqsPmeDbgPrintItemStruct(struct _iobuf * __ptr64,int,struct
   SMAEqsPmeItemStructure const * __ptr64) */

void __cdecl
SMAEqsPmeDbgPrintItemStruct(_iobuf *param_1,int param_2,SMAEqsPmeItemStructure *param_3)

{
  char *_Format;
  SMAEqsPmeItemStructure *pSVar1;
  uint uVar2;
  
                    /* 0x21910  2391
                       ?SMAEqsPmeDbgPrintItemStruct@@YAXPEAU_iobuf@@HPEBUSMAEqsPmeItemStructure@@@Z
                        */
  fprintf(param_1,"-----------------------------------------------------------------------------\n")
  ;
  fprintf(param_1,"sID\tIntSize\tExtSize\tLevel\tFillIn\tnModes\tnNeg\tnSing\tnSPCs\tacoustic\n");
  fprintf(param_1,"-----------------------------------------------------------------------------\n")
  ;
  uVar2 = 0;
  if (0 < param_2) {
    pSVar1 = param_3 + 8;
    do {
      fprintf(param_1,"%d\t%d\t%d\t%d\t%3.2f\t%d\t%d\t%d\t%d\t%d",(ulonglong)uVar2,
              (ulonglong)*(uint *)(pSVar1 + 0x2c),*(undefined4 *)(pSVar1 + 0x30),
              *(undefined4 *)(pSVar1 + 0x54),0x3ff0000000000000,*(undefined4 *)(pSVar1 + 0x78),
              *(undefined4 *)(pSVar1 + 0x70),*(undefined4 *)(pSVar1 + 0x74),*(undefined4 *)pSVar1,
              (uint)(pSVar1[0x28] != (SMAEqsPmeItemStructure)0x0));
      _Format = " Possible Sturm sequence problem!\n";
      if (*(int *)(pSVar1 + 0x78) == *(int *)(pSVar1 + 0x70)) {
        _Format = "\n";
      }
      fprintf(param_1,_Format);
      uVar2 = uVar2 + 1;
      pSVar1 = pSVar1 + 0xa8;
    } while ((int)uVar2 < param_2);
  }
  return;
}

