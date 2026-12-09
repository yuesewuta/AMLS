
/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: int * __ptr64 __cdecl std_OrderingHandler::DoParMetis(class slv_NodeGraph const *
   __ptr64,class SMAFsmNodalDofs const * __ptr64) __ptr64 */

int * __thiscall
std_OrderingHandler::DoParMetis
          (std_OrderingHandler *this,slv_NodeGraph *param_1,SMAFsmNodalDofs *param_2)

{
  int *piVar1;
  atr_StringBase *paVar2;
  __uint64 _Size;
  dmpC_Communicator *pdVar3;
  int iVar4;
  int iVar5;
  bcu_ResourceMonitor *pbVar6;
  elp_Manager *peVar7;
  char *pcVar8;
  atr_StringBase *paVar9;
  utl_CommandLine *puVar10;
  undefined8 *puVar11;
  FILE *pFVar12;
  FILE *_File;
  FILE *pFVar13;
  dmpC_CommContainer *pdVar14;
  SMAFsmNodalDofs *pSVar15;
  sol_Adjacency *this_00;
  sol_Adjacency *psVar16;
  int *piVar17;
  int *piVar18;
  uint *puVar19;
  void *pvVar20;
  atr_StringBase *paVar21;
  ulonglong uVar22;
  uint uVar23;
  int iVar24;
  longlong lVar25;
  slv_NodeGraph **ppsVar26;
  uint uVar27;
  uint uVar28;
  int iVar29;
  atr_StringBase *paVar30;
  slv_NodeGraph *_Size_00;
  int iVar31;
  char *pcVar32;
  ulonglong uVar33;
  atr_StringBase *paVar34;
  int *piVar35;
  ulonglong uVar36;
  undefined1 *puVar37;
  longlong lVar38;
  longlong lVar39;
  ulonglong uVar40;
  longlong lVar41;
  bool bVar42;
  undefined1 auStackY_1358 [32];
  slv_NodeGraph *local_1308;
  int *piStack_1300;
  int local_12f8;
  uint local_12f4;
  int local_12f0;
  uint local_12ec;
  int local_12e8 [2];
  atr_StringBase *local_12e0;
  SMAFsmNodalDofs *local_12d8;
  slv_NodeGraph *local_12c8;
  int *piStack_12c0;
  slv_NodeGraph *local_12b8;
  int *piStack_12b0;
  undefined8 local_12a8;
  int *piStack_12a0;
  char *local_1298;
  int *piStack_1290;
  slv_NodeGraph *local_1288;
  int *piStack_1280;
  int *local_1278;
  sol_Adjacency *local_1270;
  char *local_1268;
  int *piStack_1260;
  int *local_1258;
  dmpC_Communicator *local_1250;
  int *local_1248;
  int *local_1240;
  bcu_ResourceMonitor *local_1238;
  FILE *local_1230;
  elp_Manager *local_1228;
  ulonglong local_1220;
  int *local_1218;
  std_OrderingHandler *local_1210;
  int local_1208 [2];
  longlong local_1200;
  SMABasUtlFilePath local_11f8 [8];
  atr_StringBase local_11f0 [8];
  int *local_11e8;
  atr_StringBase local_11e0 [8];
  int *local_11d8;
  atr_StringBase local_11d0 [8];
  int *local_11c8;
  atr_StringBase local_11c0 [8];
  int *local_11b8;
  SMABasUtlFilePath local_11a8 [8];
  atr_StringBase local_11a0 [8];
  int *local_1198;
  atr_StringBase local_1190 [8];
  int *local_1188;
  atr_StringBase local_1180 [8];
  int *local_1178;
  atr_StringBase local_1170 [8];
  int *local_1168;
  atr_StringBase local_1158 [8];
  int *local_1150;
  SMABasUtlFilePath local_1148 [8];
  atr_StringBase local_1140 [8];
  int *local_1138;
  atr_StringBase local_1130 [8];
  int *local_1128;
  atr_StringBase local_1120 [8];
  int *local_1118;
  atr_StringBase local_1110 [8];
  int *local_1108;
  atr_StringBase local_10f8 [8];
  int *local_10f0;
  slv_NodeGraph *local_10e8;
  int *piStack_10e0;
  undefined8 local_10d8;
  SMAStsSlvNonOverlappingPart local_10c8 [1048];
  int local_cb0;
  longlong local_c88;
  int *local_c58;
  char local_c48 [1024];
  atr_StringBase local_848 [1024];
  char local_448 [1024];
  ulonglong local_48;
  undefined8 uStack_40;
  
                    /* 0x390bad0  3673
                       ?DoParMetis@std_OrderingHandler@@QEAAPEAHPEBVslv_NodeGraph@@PEBVSMAFsmNodalDofs@@@Z
                        */
  uStack_40 = 0x18390baee;
  local_10d8 = 0xfffffffffffffffe;
  local_48 = DAT_183e26118 ^ (ulonglong)auStackY_1358;
  local_12d8 = param_2;
  local_12c8 = param_1;
  local_1210 = this;
  pbVar6 = omi_Singleton<bcu_ResourceMonitor>::Instance();
  local_1238 = pbVar6;
  peVar7 = omi_Singleton<elp_Manager>::Instance();
  uVar23 = *(int *)(peVar7 + 0x184) + *(int *)(peVar7 + 0x140);
  local_12ec = uVar23;
  local_1228 = peVar7;
  pcVar8 = getenv("ABA_PARMETIS_IMPORT");
  uVar40 = (ulonglong)(int)uVar23;
  local_1220 = uVar40;
  if (pcVar8 == (char *)0x0) {
    pdVar14 = thr_GlobalSingleton<dmpC_CommContainer>::Instance();
    local_1250 = *(dmpC_Communicator **)pdVar14;
    if (local_1250 == (dmpC_Communicator *)0x0) {
      local_1250 = *(dmpC_Communicator **)(pdVar14 + 8);
    }
    local_12f4 = (**(code **)(*(longlong *)local_1250 + 0x10))();
    local_12e8[0] = *(int *)(peVar7 + 0x198);
    bcu_ResourceMonitor::Mark(pbVar6,"DoParMetis-Start");
    iVar4 = *(int *)(*(longlong *)(*(longlong *)(this + 0x40) + 0x4f8) + 0x10);
    iVar24 = *(int *)(*(longlong *)(*(longlong *)(this + 0x40) + 0x4f8) + 0x28);
    paVar9 = (atr_StringBase *)0x0;
    iVar5 = 0;
    local_1230 = (FILE *)0x0;
    pcVar8 = getenv("ABA_DBG_PARMETIS");
    paVar30 = paVar9;
    if (pcVar8 != (char *)0x0) {
      puVar10 = thr_GlobalSingleton<utl_CommandLine>::Instance();
      atr_StringBase::atr_StringBase((atr_StringBase *)&local_1308,"outdir");
      utl_CommandLine::ConstGetValue(puVar10,(cow_String *)&local_1288);
      if ((piStack_1300 != (int *)0x0) && (*piStack_1300 = *piStack_1300 + -1, *piStack_1300 == 0))
      {
        atr_StringBase::Delete((atr_StringBase *)&local_1308);
      }
      atr_StringBase::atr_StringBase((atr_StringBase *)&local_1308,"job");
      utl_CommandLine::ConstGetValue(puVar10,(cow_String *)&local_1298);
      if ((piStack_1300 != (int *)0x0) && (*piStack_1300 = *piStack_1300 + -1, *piStack_1300 == 0))
      {
        atr_StringBase::Delete((atr_StringBase *)&local_1308);
      }
      local_12e0 = (atr_StringBase *)&local_1308;
      local_12b8 = (slv_NodeGraph *)&local_1268;
      local_1308 = local_1288;
      piStack_1300 = piStack_1280;
      if (piStack_1280 != (int *)0x0) {
        *piStack_1280 = *piStack_1280 + 1;
      }
      pcVar8 = "";
      if (piStack_1290 != (int *)0x0) {
        pcVar8 = local_1298;
      }
      atr_StringBase::atr_StringBase((atr_StringBase *)&local_1268,pcVar8);
      SMABasUtlFilePath::SMABasUtlFilePath(local_1148,&local_1268,&local_1308);
      paVar30 = local_848;
      puVar11 = (undefined8 *)SMABasUtlFilePath::AbsolutePathName(local_1148);
      puVar37 = &DAT_1839f45e0;
      if (puVar11[1] != 0) {
        puVar37 = (undefined1 *)*puVar11;
      }
      sprintf((char *)local_848,"%s.nop",puVar37);
      if ((piStack_1300 != (int *)0x0) && (*piStack_1300 = *piStack_1300 + -1, *piStack_1300 == 0))
      {
        atr_StringBase::Delete((atr_StringBase *)&local_1308);
      }
      SMABasUtlFilePath::~SMABasUtlFilePath(local_1148);
      if ((piStack_1290 != (int *)0x0) && (*piStack_1290 = *piStack_1290 + -1, *piStack_1290 == 0))
      {
        atr_StringBase::Delete((atr_StringBase *)&local_1298);
      }
      if ((piStack_1280 != (int *)0x0) && (*piStack_1280 = *piStack_1280 + -1, *piStack_1280 == 0))
      {
        atr_StringBase::Delete((atr_StringBase *)&local_1288);
      }
    }
    lVar41 = (longlong)(iVar4 + iVar24);
    local_1200 = lVar41;
    pSVar15 = admC_GetTemporary(lVar41 * 8,0x22);
    memset(pSVar15,0,lVar41 * 8);
    paVar34 = paVar9;
    if (0 < lVar41) {
      do {
        bVar42 = true;
        paVar21 = paVar9;
        do {
          if (1 < (longlong)paVar21) break;
          paVar2 = paVar21 + (longlong)paVar34 * 2;
          bVar42 = *(int *)(param_2 + (longlong)paVar2 * 4) == 0;
          paVar21 = paVar21 + 1;
        } while (*(int *)(param_2 + (longlong)paVar2 * 4) == 0);
        if (!bVar42) {
          *(uint *)(pSVar15 + (longlong)paVar34 * 8) =
               *(uint *)(pSVar15 + (longlong)paVar34 * 8) | 1;
        }
        paVar34 = paVar34 + 1;
      } while ((longlong)paVar34 < lVar41);
    }
    SMAStsSlvNonOverlappingPart::SMAStsSlvNonOverlappingPart
              (local_10c8,*(int *)(local_1210 + 4),1,pSVar15,(char *)paVar30,1);
    admC_ReturnTemporary(pSVar15,0x22);
    this_00 = SMAStsSlvNonOverlappingPart::GetExtendedAdj
                        (local_10c8,*(opr_SimpleAdjacency **)(local_12c8 + 0x38));
    psVar16 = SMAStsSlvNonOverlappingPart::CreatePartBlockAdj(local_10c8,this_00);
    local_1270 = psVar16;
    if (this_00 != (sol_Adjacency *)0x0) {
      sol_Adjacency::~sol_Adjacency(this_00);
      mem_Free(this_00);
    }
    local_12f8 = local_cb0;
    piVar17 = admC_GetTemporary((longlong)local_cb0 << 2,0x22);
    local_1278 = piVar17;
    piVar18 = admC_GetTemporary((longlong)local_12f8 << 2,0x22);
    local_1240 = piVar18;
    if (0 < local_1200) {
      lVar38 = (longlong)local_1278 - (longlong)piVar18;
      paVar30 = paVar9;
      paVar34 = paVar9;
      lVar41 = local_1200;
      do {
        iVar4 = elp_Manager::IsMasterOfLocalNode(local_1228,(uint)paVar30);
        if (iVar4 != 0) {
          paVar21 = paVar9;
          for (uVar23 = *(uint *)param_2; uVar27 = (uint)paVar21, uVar23 != 0;
              uVar23 = uVar23 & uVar23 - 1) {
            paVar21 = (atr_StringBase *)(ulonglong)(uVar27 + 1);
          }
          for (uVar23 = *(uint *)(param_2 + 4); uVar23 != 0; uVar23 = uVar23 & uVar23 - 1) {
            uVar27 = (int)paVar21 + 1;
            paVar21 = (atr_StringBase *)(ulonglong)uVar27;
          }
          if (uVar27 != 0) {
            *(uint *)(lVar38 + (longlong)piVar18) = uVar27;
            *piVar18 = (int)paVar34;
            paVar34 = (atr_StringBase *)(ulonglong)((int)paVar34 + 1);
            piVar18 = piVar18 + 1;
          }
        }
        paVar30 = (atr_StringBase *)(ulonglong)((uint)paVar30 + 1);
        param_2 = param_2 + 8;
        lVar41 = lVar41 + -1;
        psVar16 = local_1270;
        piVar17 = local_1278;
      } while (lVar41 != 0);
    }
    local_12f0 = 1;
    local_1208[0] = 0;
    if (*(int *)(local_1228 + 0x130) != 0) {
      pdVar14 = thr_GlobalSingleton<dmpC_CommContainer>::Instance();
      lVar41 = *(longlong *)pdVar14;
      if (lVar41 == 0) {
        lVar41 = *(longlong *)(pdVar14 + 8);
      }
      local_12f0 = *(int *)(lVar41 + 0xc);
    }
    piVar18 = local_c58;
    local_1248 = local_c58;
    if ((double)(local_12f0 * local_12f0) * 1.2 <= (double)local_c58[local_12f0]) {
      piVar17 = admC_GetTemporary((longlong)(local_12f0 * 2 + 10) << 2,0x22);
      local_1218 = piVar17;
      memset(piVar17,0,(longlong)(local_12f0 * 2 + 10) << 2);
      psVar16 = local_1270;
      *piVar17 = 0;
      paVar30 = *(atr_StringBase **)(local_1270 + 8);
      piVar17 = *(int **)(local_1270 + 0x18);
      local_12e0 = paVar30;
      local_1258 = piVar17;
      pcVar8 = getenv("ABA_PARMETIS_CHECK_GRAPH");
      if (pcVar8 != (char *)0x0) {
        CheckGraphSymmetry(local_1210,piVar18,(int *)paVar30,piVar17);
      }
      pcVar8 = getenv("ABA_PARMETIS_DGRAPH");
      if (pcVar8 != (char *)0x0) {
        puVar10 = thr_GlobalSingleton<utl_CommandLine>::Instance();
        atr_StringBase::atr_StringBase((atr_StringBase *)&local_1308,"outdir");
        utl_CommandLine::ConstGetValue(puVar10,(cow_String *)&local_1288);
        if ((piStack_1300 != (int *)0x0) && (*piStack_1300 = *piStack_1300 + -1, *piStack_1300 == 0)
           ) {
          atr_StringBase::Delete((atr_StringBase *)&local_1308);
        }
        atr_StringBase::atr_StringBase((atr_StringBase *)&local_1308,"job");
        utl_CommandLine::ConstGetValue(puVar10,(cow_String *)&local_1268);
        if ((piStack_1300 != (int *)0x0) && (*piStack_1300 = *piStack_1300 + -1, *piStack_1300 == 0)
           ) {
          atr_StringBase::Delete((atr_StringBase *)&local_1308);
        }
        local_12b8 = (slv_NodeGraph *)&local_1308;
        local_12a8 = &local_1298;
        local_1308 = local_1288;
        piStack_1300 = piStack_1280;
        if (piStack_1280 != (int *)0x0) {
          *piStack_1280 = *piStack_1280 + 1;
        }
        puVar37 = &DAT_1839f45e0;
        pcVar8 = "";
        if (piStack_1260 != (int *)0x0) {
          pcVar8 = local_1268;
        }
        atr_StringBase::atr_StringBase((atr_StringBase *)&local_1298,pcVar8);
        SMABasUtlFilePath::SMABasUtlFilePath(local_11f8,&local_1298,&local_1308);
        puVar11 = (undefined8 *)SMABasUtlFilePath::AbsolutePathName(local_11f8);
        if (puVar11[1] != 0) {
          puVar37 = (undefined1 *)*puVar11;
        }
        uVar23 = (**(code **)(*(longlong *)local_1250 + 0x10))();
        sprintf(local_c48,"%s.mgr.%d",puVar37,(ulonglong)uVar23);
        if ((piStack_1300 != (int *)0x0) && (*piStack_1300 = *piStack_1300 + -1, *piStack_1300 == 0)
           ) {
          atr_StringBase::Delete((atr_StringBase *)&local_1308);
        }
        pFVar12 = fopen(local_c48,"w");
        uVar23 = *(uint *)psVar16;
        local_12a8 = (char **)CONCAT44(local_12a8._4_4_,uVar23);
        if (*(longlong *)(psVar16 + 8) == 0) {
          uVar27 = *(uint *)(*(longlong *)(psVar16 + 0x10) + (ulonglong)uVar23 * 8);
        }
        else {
          uVar27 = *(uint *)(*(longlong *)(psVar16 + 8) + (ulonglong)uVar23 * 4);
        }
        fprintf(pFVar12,"%d %d %d %d\n",(ulonglong)uVar23,(ulonglong)(uVar27 >> 1));
        if (0 < (int)uVar23) {
          local_12b8 = (slv_NodeGraph *)0x0;
          paVar30 = paVar9;
          paVar34 = paVar9;
          do {
            lVar41 = *(longlong *)(psVar16 + 8);
            iVar4 = (int)paVar34;
            if (lVar41 == 0) {
              lVar41 = *(longlong *)(psVar16 + 0x10);
              if (psVar16[0x20] == (sol_Adjacency)0x0) {
                iVar24 = *(int *)(lVar41 + (ulonglong)(iVar4 + 1) * 8) -
                         *(int *)(local_12b8 + lVar41);
                uVar40 = *(ulonglong *)(local_12b8 + lVar41);
              }
              else {
                iVar24 = *(int *)(local_12b8 + lVar41) -
                         *(int *)(lVar41 + (ulonglong)(iVar4 - 1) * 8);
                uVar40 = *(ulonglong *)(lVar41 + (ulonglong)(iVar4 - 1) * 8);
              }
LAB_18390c771:
              lVar41 = *(longlong *)(psVar16 + 0x18) + uVar40 * 4;
            }
            else {
              uVar23 = *(uint *)(paVar30 + lVar41);
              if (psVar16[0x20] == (sol_Adjacency)0x0) {
                iVar24 = *(int *)(lVar41 + (ulonglong)(iVar4 + 1) * 4) - uVar23;
                uVar40 = (ulonglong)uVar23;
                goto LAB_18390c771;
              }
              iVar24 = uVar23 - *(int *)(lVar41 + (ulonglong)(iVar4 - 1) * 4);
              lVar41 = *(longlong *)(psVar16 + 0x18) +
                       (ulonglong)*(uint *)(lVar41 + (ulonglong)(iVar4 - 1) * 4) * 4;
            }
            fprintf(pFVar12,"%d",(ulonglong)*(uint *)(paVar30 + (longlong)local_1278));
            paVar34 = paVar9;
            if (0 < (longlong)iVar24) {
              do {
                fprintf(pFVar12," %d",(ulonglong)(*(int *)(lVar41 + (longlong)paVar34 * 4) + 1));
                paVar34 = paVar34 + 1;
              } while ((longlong)paVar34 < (longlong)iVar24);
            }
            fprintf(pFVar12,"\n");
            paVar34 = (atr_StringBase *)(ulonglong)(iVar4 + 1U);
            local_12b8 = local_12b8 + 8;
            paVar30 = paVar30 + 4;
            psVar16 = local_1270;
          } while ((int)(iVar4 + 1U) < (int)(uint)local_12a8);
        }
        fclose(pFVar12);
        _Size = local_1220 * 4;
        puVar19 = admC_GetTemporary(_Size,0x22);
        pvVar20 = admC_GetTemporary(_Size,0x22);
        memset(puVar19,0,_Size);
        memset(pvVar20,0,_Size);
        piVar18 = local_1248;
        if (0 < local_12f8) {
          paVar34 = paVar9;
          paVar30 = paVar9;
          do {
            *(undefined4 *)
             ((longlong)pvVar20 + (longlong)(local_1248[(int)local_12f4] + (int)paVar34) * 4) =
                 *(undefined4 *)(paVar30 + local_c88);
            uVar23 = (int)paVar34 + 1;
            paVar34 = (atr_StringBase *)(ulonglong)uVar23;
            paVar30 = paVar30 + 4;
          } while ((int)uVar23 < local_12f8);
        }
        (**(code **)(*(longlong *)local_1250 + 0x90))(local_1250,pvVar20,puVar19);
        if (local_12f4 == 0) {
          puVar11 = (undefined8 *)SMABasUtlFilePath::AbsolutePathName(local_11f8);
          puVar37 = &DAT_1839f45e0;
          if (puVar11[1] != 0) {
            puVar37 = (undefined1 *)*puVar11;
          }
          sprintf(local_c48,"%s.actToGlobal",puVar37);
          if ((piStack_1300 != (int *)0x0) &&
             (*piStack_1300 = *piStack_1300 + -1, *piStack_1300 == 0)) {
            atr_StringBase::Delete((atr_StringBase *)&local_1308);
          }
          pFVar12 = fopen(local_c48,"w");
          fprintf(pFVar12,"%d\n",(ulonglong)(uint)piVar18[local_12f0]);
          paVar30 = paVar9;
          if (0 < piVar18[local_12f0]) {
            do {
              fprintf(pFVar12,"%d\n",(ulonglong)*puVar19);
              uVar23 = (int)paVar30 + 1;
              puVar19 = puVar19 + 1;
              paVar30 = (atr_StringBase *)(ulonglong)uVar23;
            } while ((int)uVar23 < piVar18[local_12f0]);
          }
          fclose(pFVar12);
          atr_StringBase::atr_StringBase((atr_StringBase *)&local_1308,"job");
          puVar10 = thr_GlobalSingleton<utl_CommandLine>::Instance();
          utl_CommandLine::ConstGetValue(puVar10,(cow_String *)&local_1298);
          if ((piStack_1300 != (int *)0x0) &&
             (*piStack_1300 = *piStack_1300 + -1, *piStack_1300 == 0)) {
            atr_StringBase::Delete((atr_StringBase *)&local_1308);
          }
          atr_StringBase::append((atr_StringBase *)&local_1298,".order",6,0,0x7fffffff);
          local_12b8 = (slv_NodeGraph *)&local_1308;
          local_1230 = (FILE *)&local_12a8;
          local_1308 = local_1288;
          piStack_1300 = piStack_1280;
          if (piStack_1280 != (int *)0x0) {
            *piStack_1280 = *piStack_1280 + 1;
          }
          local_12a8 = (char **)local_1298;
          piStack_12a0 = piStack_1290;
          if (piStack_1290 != (int *)0x0) {
            *piStack_1290 = *piStack_1290 + 1;
          }
          SMABasUtlFilePath::SMABasUtlFilePath(local_11a8,&local_12a8,&local_1308);
          puVar11 = (undefined8 *)SMABasUtlFilePath::AbsolutePathName(local_11a8);
          pcVar8 = "";
          if (puVar11[1] != 0) {
            pcVar8 = (char *)*puVar11;
          }
          local_1230 = fopen(pcVar8,"w");
          if ((local_10f0 != (int *)0x0) && (*local_10f0 = *local_10f0 + -1, *local_10f0 == 0)) {
            atr_StringBase::Delete(local_10f8);
          }
          local_12b8 = (slv_NodeGraph *)local_1170;
          if ((local_1168 != (int *)0x0) && (*local_1168 = *local_1168 + -1, *local_1168 == 0)) {
            atr_StringBase::Delete(local_1170);
          }
          local_12b8 = (slv_NodeGraph *)local_1180;
          if ((local_1178 != (int *)0x0) && (*local_1178 = *local_1178 + -1, *local_1178 == 0)) {
            atr_StringBase::Delete(local_1180);
          }
          local_12b8 = (slv_NodeGraph *)local_1190;
          if ((local_1188 != (int *)0x0) && (*local_1188 = *local_1188 + -1, *local_1188 == 0)) {
            atr_StringBase::Delete(local_1190);
          }
          local_12b8 = (slv_NodeGraph *)local_11a0;
          if ((local_1198 != (int *)0x0) && (*local_1198 = *local_1198 + -1, *local_1198 == 0)) {
            atr_StringBase::Delete(local_11a0);
          }
          if ((piStack_1290 != (int *)0x0) &&
             (*piStack_1290 = *piStack_1290 + -1, *piStack_1290 == 0)) {
            atr_StringBase::Delete((atr_StringBase *)&local_1298);
          }
        }
        local_12b8 = (slv_NodeGraph *)local_11c0;
        if ((local_11b8 != (int *)0x0) && (*local_11b8 = *local_11b8 + -1, *local_11b8 == 0)) {
          atr_StringBase::Delete(local_11c0);
        }
        local_12b8 = (slv_NodeGraph *)local_11d0;
        if ((local_11c8 != (int *)0x0) && (*local_11c8 = *local_11c8 + -1, *local_11c8 == 0)) {
          atr_StringBase::Delete(local_11d0);
        }
        local_12b8 = (slv_NodeGraph *)local_11e0;
        if ((local_11d8 != (int *)0x0) && (*local_11d8 = *local_11d8 + -1, *local_11d8 == 0)) {
          atr_StringBase::Delete(local_11e0);
        }
        local_12b8 = (slv_NodeGraph *)local_11f0;
        if ((local_11e8 != (int *)0x0) && (*local_11e8 = *local_11e8 + -1, *local_11e8 == 0)) {
          atr_StringBase::Delete(local_11f0);
        }
        if ((piStack_1260 != (int *)0x0) && (*piStack_1260 = *piStack_1260 + -1, *piStack_1260 == 0)
           ) {
          atr_StringBase::Delete((atr_StringBase *)&local_1268);
        }
        if ((piStack_1280 != (int *)0x0) && (*piStack_1280 = *piStack_1280 + -1, *piStack_1280 == 0)
           ) {
          atr_StringBase::Delete((atr_StringBase *)&local_1288);
        }
      }
      iVar4 = piVar18[(int)(local_12f4 + 1)];
      iVar24 = piVar18[(int)local_12f4];
      pcVar8 = getenv("ABA_PARMETIS_ISLAND_CHECK");
      if (pcVar8 != (char *)0x0) {
        iVar29 = 0;
        if (0 < iVar4 - iVar24) {
          piVar17 = *(int **)(local_1270 + 8);
          paVar30 = paVar9;
          piVar35 = piVar17;
          paVar34 = paVar9;
          paVar21 = paVar9;
          do {
            iVar31 = (int)paVar30;
            if (piVar17 == (int *)0x0) {
              lVar41 = *(longlong *)(local_1270 + 0x10);
              if (local_1270[0x20] == (sol_Adjacency)0x0) {
                iVar5 = *(int *)(lVar41 + (ulonglong)(iVar31 + 1) * 8) -
                        *(int *)(lVar41 + (longlong)paVar34 * 8);
              }
              else {
                iVar5 = *(int *)(lVar41 + (longlong)paVar34 * 8) -
                        *(int *)(lVar41 + (ulonglong)(iVar31 - 1) * 8);
              }
            }
            else if (local_1270[0x20] == (sol_Adjacency)0x0) {
              iVar5 = piVar17[iVar31 + 1] - *piVar35;
            }
            else {
              iVar5 = *piVar35 - piVar17[iVar31 - 1];
            }
            if (iVar5 < 1) {
              if (*(int *)(((longlong)local_1278 - (longlong)piVar17) + (longlong)piVar35) == 0) {
                paVar21 = (atr_StringBase *)(ulonglong)((int)paVar21 + 1);
              }
              else {
                paVar9 = (atr_StringBase *)(ulonglong)((int)paVar9 + 1);
              }
            }
            iVar5 = (int)paVar21;
            iVar29 = (int)paVar9;
            paVar30 = (atr_StringBase *)(ulonglong)(iVar31 + 1);
            paVar34 = paVar34 + 1;
            piVar35 = piVar35 + 1;
            piVar18 = local_1248;
          } while ((longlong)paVar34 < (longlong)(iVar4 - iVar24));
        }
        uVar23 = *(uint *)(local_12c8 + 0x18);
        if (((iVar5 != 0) || (uVar23 != 0)) || (iVar29 != 0)) {
          pFVar12 = (FILE *)__acrt_iob_func(2);
          fprintf(pFVar12,
                  "There are %d unused nodes in the parMetis graph and %d in metis graph on rank %d %d %d\n"
                  ,(ulonglong)(uint)(iVar29 + iVar5),(ulonglong)uVar23);
        }
      }
      piVar35 = (int *)0x0;
      pcVar8 = getenv("ABA_PARMETIS_NO_WEIGHTS");
      pbVar6 = local_1238;
      bcu_ResourceMonitor::Mark(local_1238,"ParMETIS_V3NodeND-Start");
      pcVar32 = getenv("ABA_PARMETIS_EXPORT_DATA");
      paVar30 = local_12e0;
      piVar17 = local_1258;
      if (pcVar32 != (char *)0x0) {
        bcu_ResourceMonitor::Mark(pbVar6,"ParMETIS_ExportData-Start");
        puVar10 = thr_GlobalSingleton<utl_CommandLine>::Instance();
        atr_StringBase::atr_StringBase((atr_StringBase *)&local_12c8,"outdir");
        utl_CommandLine::ConstGetValue(puVar10,(cow_String *)&local_1308);
        if ((piStack_12c0 != (int *)0x0) && (*piStack_12c0 = *piStack_12c0 + -1, *piStack_12c0 == 0)
           ) {
          atr_StringBase::Delete((atr_StringBase *)&local_12c8);
        }
        atr_StringBase::atr_StringBase((atr_StringBase *)&local_12c8,"job");
        utl_CommandLine::ConstGetValue(puVar10,(cow_String *)&local_12a8);
        if ((piStack_12c0 != (int *)0x0) && (*piStack_12c0 = *piStack_12c0 + -1, *piStack_12c0 == 0)
           ) {
          atr_StringBase::Delete((atr_StringBase *)&local_12c8);
        }
        local_12c8 = (slv_NodeGraph *)&local_10e8;
        local_12b8 = (slv_NodeGraph *)local_1158;
        local_10e8 = local_1308;
        piStack_10e0 = piStack_1300;
        if (piStack_1300 != (int *)0x0) {
          *piStack_1300 = *piStack_1300 + 1;
        }
        puVar37 = &DAT_1839f45e0;
        pcVar32 = "";
        if (piStack_12a0 != (int *)0x0) {
          pcVar32 = (char *)local_12a8;
        }
        atr_StringBase::atr_StringBase(local_1158,pcVar32);
        SMABasUtlFilePath::SMABasUtlFilePath(local_1148,local_1158,&local_10e8);
        puVar11 = (undefined8 *)SMABasUtlFilePath::AbsolutePathName(local_1148);
        if (puVar11[1] != 0) {
          puVar37 = (undefined1 *)*puVar11;
        }
        uVar23 = (**(code **)(*(longlong *)local_1250 + 0x10))();
        sprintf(local_448,"%s.pmetis.%d",puVar37,(ulonglong)uVar23);
        if ((local_1150 != (int *)0x0) && (*local_1150 = *local_1150 + -1, *local_1150 == 0)) {
          atr_StringBase::Delete(local_1158);
        }
        iVar4 = _open(local_448,0x8302);
        _write(iVar4,&local_12f0,4);
        _write(iVar4,&local_12f8,4);
        _write(iVar4,piVar18,local_12f0 * 4 + 4);
        paVar30 = local_12e0;
        _write(iVar4,local_12e0,local_12f8 * 4 + 4);
        piVar17 = local_1258;
        iVar24 = 0;
        paVar9 = paVar30;
        if (0 < local_12f8) {
          do {
            _write(iVar4,piVar17 + *(int *)paVar9,(*(int *)(paVar9 + 4) - *(int *)paVar9) * 4);
            iVar24 = iVar24 + 1;
            paVar9 = paVar9 + 4;
          } while (iVar24 < local_12f8);
        }
        _write(iVar4,local_1278,local_12f8 * 4);
        _close(iVar4);
        bcu_ResourceMonitor::Mark(local_1238,"ParMETIS_ExportData-End");
        local_12e0 = local_1110;
        if ((local_1108 != (int *)0x0) && (*local_1108 = *local_1108 + -1, *local_1108 == 0)) {
          atr_StringBase::Delete(local_1110);
        }
        local_12e0 = local_1120;
        if ((local_1118 != (int *)0x0) && (*local_1118 = *local_1118 + -1, *local_1118 == 0)) {
          atr_StringBase::Delete(local_1120);
        }
        local_12e0 = local_1130;
        if ((local_1128 != (int *)0x0) && (*local_1128 = *local_1128 + -1, *local_1128 == 0)) {
          atr_StringBase::Delete(local_1130);
        }
        local_12e0 = local_1140;
        if ((local_1138 != (int *)0x0) && (*local_1138 = *local_1138 + -1, *local_1138 == 0)) {
          atr_StringBase::Delete(local_1140);
        }
        if ((piStack_12a0 != (int *)0x0) && (*piStack_12a0 = *piStack_12a0 + -1, *piStack_12a0 == 0)
           ) {
          atr_StringBase::Delete((atr_StringBase *)&local_12a8);
        }
        if ((piStack_1300 != (int *)0x0) && (*piStack_1300 = *piStack_1300 + -1, *piStack_1300 == 0)
           ) {
          atr_StringBase::Delete((atr_StringBase *)&local_1308);
        }
      }
      pdVar3 = local_1250;
      piVar18 = piVar35;
      if (pcVar8 == (char *)0x0) {
        piVar18 = local_1278;
      }
      piVar1 = local_1218 + 5;
      dmp_ParMETIS_V3_NodeND
                (local_1248,(int *)paVar30,piVar17,piVar18,local_1208,local_1218,local_1240,piVar1,
                 local_1250);
      iVar4 = (**(code **)(*(longlong *)pdVar3 + 0x10))(pdVar3);
      if ((iVar4 == 0) && (pcVar8 = getenv("ABA_PARMETIS_SIZES"), pcVar8 != (char *)0x0)) {
        iVar4 = *(int *)(pdVar3 + 0xc);
        lVar41 = (longlong)iVar4;
        uVar40 = 0;
        if (0 < iVar4) {
          do {
            pFVar12 = (FILE *)__acrt_iob_func(2);
            fprintf(pFVar12,"Rank %d size = %d\n",uVar40,(ulonglong)(uint)piVar1[(longlong)piVar35])
            ;
            uVar40 = (ulonglong)((int)uVar40 + 1);
            piVar35 = (int *)((longlong)piVar35 + 1);
          } while ((longlong)piVar35 < lVar41);
        }
        piVar17 = local_1218;
        uVar40 = 0;
        lVar38 = (longlong)(iVar4 * 2 + -2);
        if (lVar41 <= lVar38) {
          lVar39 = 1;
          do {
            pFVar12 = (FILE *)__acrt_iob_func(2);
            fprintf(pFVar12,"Level %d: ",uVar40);
            uVar40 = (ulonglong)((int)uVar40 + 1);
            if (0 < lVar39) {
              puVar19 = (uint *)(piVar17 + lVar38 + 5);
              lVar25 = lVar39;
              do {
                pFVar12 = (FILE *)__acrt_iob_func(2);
                fprintf(pFVar12,"%d ",(ulonglong)*puVar19);
                puVar19 = puVar19 + 1;
                lVar25 = lVar25 + -1;
              } while (lVar25 != 0);
            }
            lVar38 = lVar38 + lVar39 * -2;
            lVar39 = lVar39 * 2;
          } while (lVar41 <= lVar38);
        }
        pFVar12 = (FILE *)__acrt_iob_func(2);
        fprintf(pFVar12,"\n");
      }
      uVar40 = 0;
      bcu_ResourceMonitor::Mark(local_1238,"ParMETIS_V3NodeND-End");
      sol_Adjacency::~sol_Adjacency(local_1270);
      mem_Free(local_1270);
      pdVar14 = thr_GlobalSingleton<dmpC_CommContainer>::Instance();
      ppsVar26 = *(slv_NodeGraph ***)pdVar14;
      if (ppsVar26 == (slv_NodeGraph **)0x0) {
        ppsVar26 = *(slv_NodeGraph ***)(pdVar14 + 8);
      }
      local_12e0 = (atr_StringBase *)ppsVar26;
      paVar9 = admC_GetTemporary((longlong)(int)local_12ec * 4 + 4,0x22);
      _Size_00 = (slv_NodeGraph *)(local_1220 * 4);
      local_12c8 = _Size_00;
      local_12b8 = (slv_NodeGraph *)paVar9;
      pvVar20 = admC_GetTemporary((__uint64)_Size_00,0x22);
      memset(paVar9,0,(size_t)_Size_00);
      memset(pvVar20,0,(size_t)_Size_00);
      local_1258 = admC_GetTemporary((longlong)local_12f0 << 2,0x22);
      uVar33 = (ulonglong)local_12a8 >> 0x20;
      local_12a8 = (char **)((ulonglong)local_12a8 & 0xffffffff00000000);
      piVar17 = local_1258;
      uVar36 = uVar40;
      uVar22 = uVar40;
      if (0 < local_12f0) {
        do {
          iVar4 = local_c58[1];
          iVar24 = *local_c58;
          *piVar17 = iVar4 - iVar24;
          uVar27 = (int)uVar22 + (iVar4 - iVar24);
          uVar22 = (ulonglong)uVar27;
          uVar23 = (int)uVar36 + 1;
          local_c58 = local_c58 + 1;
          piVar17 = piVar17 + 1;
          uVar36 = (ulonglong)uVar23;
        } while ((int)uVar23 < local_12f0);
        local_12a8 = (char **)CONCAT44((int)uVar33,uVar27);
      }
      uVar23 = (uint)uVar22;
      pcVar8 = getenv("ABA_PARMETIS_DGRAPH");
      if (pcVar8 != (char *)0x0) {
        memcpy((void *)((longlong)pvVar20 + (longlong)local_1248[(int)local_12f4] * 4),local_1240,
               (longlong)local_12f8 << 2);
        (**(code **)(*ppsVar26 + 0x90))(ppsVar26,pvVar20,paVar9,uVar22);
        pFVar12 = local_1230;
        if (local_1230 != (FILE *)0x0) {
          uVar33 = uVar40;
          if (0 < (int)uVar23) {
            do {
              fprintf(pFVar12,"%d\n",(ulonglong)*(uint *)(paVar9 + uVar33 * 4));
              uVar33 = uVar33 + 1;
              _Size_00 = local_12c8;
            } while ((longlong)uVar33 < (longlong)(int)uVar23);
          }
          fclose(local_1230);
        }
        memset(pvVar20,0,(size_t)_Size_00);
      }
      lVar41 = local_1200;
      peVar7 = local_1228;
      pSVar15 = local_12d8;
      uVar33 = uVar40;
      uVar36 = uVar40;
      if (0 < local_1200) {
        do {
          bVar42 = true;
          uVar22 = uVar40;
          do {
            if (1 < (longlong)uVar22) break;
            lVar38 = uVar22 + uVar36 * 2;
            bVar42 = *(int *)(pSVar15 + lVar38 * 4) == 0;
            uVar22 = uVar22 + 1;
          } while (*(int *)(pSVar15 + lVar38 * 4) == 0);
          uVar23 = (uint)uVar33;
          if ((bVar42) && (iVar4 = elp_Manager::IsMasterOfLocalNode(peVar7,uVar23), iVar4 != 0)) {
            lVar38 = *(longlong *)(peVar7 + 0x168);
            uVar27 = uVar23;
            if (lVar38 != 0) {
              uVar27 = *(uint *)(lVar38 + uVar36 * 4);
            }
            *(undefined4 *)((longlong)pvVar20 + (longlong)(int)uVar27 * 4) = 0xffffffff;
          }
          uVar36 = uVar36 + 1;
          uVar33 = (ulonglong)(uVar23 + 1);
        } while ((longlong)uVar36 < lVar41);
        paVar9 = (atr_StringBase *)local_12b8;
        uVar23 = (uint)local_12a8;
      }
      uVar27 = local_12ec;
      uVar33 = uVar40;
      uVar36 = uVar40;
      if (0 < local_12f8) {
        do {
          *(undefined4 *)((longlong)pvVar20 + (longlong)*(int *)(local_c88 + uVar33) * 4) =
               *(undefined4 *)((longlong)local_1240 + uVar33);
          uVar23 = (int)uVar36 + 1;
          uVar33 = uVar33 + 4;
          uVar36 = (ulonglong)uVar23;
        } while ((int)uVar23 < local_12f8);
        uVar23 = (uint)local_12a8;
      }
      uVar33 = (ulonglong)(int)local_12ec;
      (**(code **)(*(slv_NodeGraph **)local_12e0 + 0x90))(local_12e0,pvVar20,paVar9,local_12ec);
      if (((int)uVar23 < (int)uVar27) &&
         (*(int *)(local_1228 + 0x194) == *(int *)(local_1228 + 0x198))) {
        uVar36 = uVar40;
        uVar28 = uVar23;
        if (0 < (int)uVar27) {
          do {
            uVar27 = *(uint *)(paVar9 + uVar40 * 4);
            if ((int)uVar23 <= (int)uVar27) {
              pFVar12 = (FILE *)__acrt_iob_func(2);
              fprintf(pFVar12,"Error in order %d %d %d\n",uVar36,(ulonglong)uVar27);
              uVar27 = *(uint *)(paVar9 + uVar40 * 4);
              uVar33 = local_1220;
            }
            if ((int)uVar27 < 0) {
              *(uint *)(paVar9 + uVar40 * 4) = uVar28;
              uVar28 = uVar28 + 1;
            }
            uVar40 = uVar40 + 1;
            uVar36 = (ulonglong)((int)uVar36 + 1);
          } while ((longlong)uVar40 < (longlong)uVar33);
          uVar33 = (ulonglong)local_12ec;
        }
        uVar27 = (uint)uVar33;
        if (uVar28 != uVar27) {
          pFVar12 = (FILE *)__acrt_iob_func(2);
          fprintf(pFVar12,"Not all nodes ordered! %d %d\n",(ulonglong)uVar28,uVar33 & 0xffffffff);
        }
      }
      pcVar8 = getenv("ABA_PARMETIS_SEPS");
      if (pcVar8 != (char *)0x0) {
        OutputParallelSeparators(local_1210,uVar27,(int *)paVar9,local_1218 + 5);
      }
      admC_ReturnTemporary(pvVar20,0x22);
      admC_ReturnTemporary(local_1258,0x22);
      admC_ReturnTemporary(local_1240,0x22);
      admC_ReturnTemporary(local_1218,0x22);
      admC_ReturnTemporary(local_1278,0x22);
      bcu_ResourceMonitor::Mark(local_1238,"DoParMetis-End");
    }
    else {
      admC_ReturnTemporary(piVar17,0x22);
      admC_ReturnTemporary(local_1240,0x22);
      if (psVar16 != (sol_Adjacency *)0x0) {
        sol_Adjacency::~sol_Adjacency(psVar16);
        mem_Free(psVar16);
      }
      bcu_ResourceMonitor::Mark(local_1238,"DoParMetis-End");
    }
    SMAStsSlvNonOverlappingPart::~SMAStsSlvNonOverlappingPart(local_10c8);
  }
  else {
    uVar33 = 0;
    uVar27 = 0;
    paVar9 = admC_GetTemporary((longlong)(int)uVar23 * 4 + 4,0x22);
    memset(paVar9,0,uVar40 * 4);
    if (*(int *)(peVar7 + 0x194) == *(int *)(peVar7 + 0x198)) {
      atr_StringBase::atr_StringBase((atr_StringBase *)&local_1308,"indir");
      puVar10 = thr_GlobalSingleton<utl_CommandLine>::Instance();
      utl_CommandLine::ConstGetValue(puVar10,(cow_String *)&local_12c8);
      if ((piStack_1300 != (int *)0x0) && (*piStack_1300 = *piStack_1300 + -1, *piStack_1300 == 0))
      {
        atr_StringBase::Delete((atr_StringBase *)&local_1308);
      }
      atr_StringBase::atr_StringBase((atr_StringBase *)&local_1298,pcVar8);
      local_12d8 = (SMAFsmNodalDofs *)&local_1308;
      local_12e0 = (atr_StringBase *)&local_1268;
      local_1308 = local_12c8;
      piStack_1300 = piStack_12c0;
      if (piStack_12c0 != (int *)0x0) {
        *piStack_12c0 = *piStack_12c0 + 1;
      }
      local_1268 = local_1298;
      piStack_1260 = piStack_1290;
      if (piStack_1290 != (int *)0x0) {
        *piStack_1290 = *piStack_1290 + 1;
      }
      SMABasUtlFilePath::SMABasUtlFilePath(local_11a8,&local_1268,&local_1308);
      puVar11 = (undefined8 *)SMABasUtlFilePath::AbsolutePathName(local_11a8);
      pcVar32 = "";
      pcVar8 = "";
      if (puVar11[1] != 0) {
        pcVar8 = (char *)*puVar11;
      }
      pFVar12 = fopen(pcVar8,"r");
      if ((piStack_1260 != (int *)0x0) && (*piStack_1260 = *piStack_1260 + -1, *piStack_1260 == 0))
      {
        atr_StringBase::Delete((atr_StringBase *)&local_1268);
      }
      atr_StringBase::atr_StringBase((atr_StringBase *)&local_1308,"job");
      puVar10 = thr_GlobalSingleton<utl_CommandLine>::Instance();
      utl_CommandLine::ConstGetValue(puVar10,(cow_String *)&local_1288);
      if ((piStack_1300 != (int *)0x0) && (*piStack_1300 = *piStack_1300 + -1, *piStack_1300 == 0))
      {
        atr_StringBase::Delete((atr_StringBase *)&local_1308);
      }
      atr_StringBase::append((atr_StringBase *)&local_1288,".actToGlobal",0xc,0,0x7fffffff);
      local_12d8 = (SMAFsmNodalDofs *)&local_1308;
      local_12e0 = (atr_StringBase *)&local_12b8;
      local_1308 = local_12c8;
      piStack_1300 = piStack_12c0;
      if (piStack_12c0 != (int *)0x0) {
        *piStack_12c0 = *piStack_12c0 + 1;
      }
      local_12b8 = local_1288;
      piStack_12b0 = piStack_1280;
      if (piStack_1280 != (int *)0x0) {
        *piStack_1280 = *piStack_1280 + 1;
      }
      SMABasUtlFilePath::SMABasUtlFilePath(local_11f8,&local_12b8,&local_1308);
      puVar11 = (undefined8 *)SMABasUtlFilePath::AbsolutePathName(local_11f8);
      if (puVar11[1] != 0) {
        pcVar32 = (char *)*puVar11;
      }
      _File = fopen(pcVar32,"r");
      if ((piStack_1300 != (int *)0x0) && (*piStack_1300 = *piStack_1300 + -1, *piStack_1300 == 0))
      {
        atr_StringBase::Delete((atr_StringBase *)&local_1308);
      }
      local_12a8 = (char **)((ulonglong)local_12a8._4_4_ << 0x20);
      local_12e8[0] = 0;
      local_12f4 = 0;
      fscanf(_File,"%d",&local_12f4);
      uVar23 = local_12ec;
      if (0 < (int)local_12ec) {
        paVar30 = paVar9;
        for (uVar40 = uVar40 & 0x3fffffffffffffff; uVar40 != 0; uVar40 = uVar40 - 1) {
          *(int *)paVar30 = -1;
          paVar30 = paVar30 + 4;
        }
      }
      iVar4 = fscanf(pFVar12,"%d",&local_12a8);
      uVar40 = uVar33;
      while (iVar4 != -1) {
        fscanf(_File,"%d",local_12e8);
        *(uint *)(paVar9 + (longlong)local_12e8[0] * 4) = (uint)local_12a8;
        uVar27 = (int)uVar40 + 1;
        uVar40 = (ulonglong)uVar27;
        iVar4 = fscanf(pFVar12,"%d",&local_12a8);
      }
      pFVar13 = (FILE *)__acrt_iob_func(2);
      fprintf(pFVar13,"Read %d out of %d %d\n",(ulonglong)uVar27,(ulonglong)local_12f4);
      if ((int)local_12f4 < (int)uVar23) {
        uVar40 = (ulonglong)(int)uVar23;
        uVar36 = uVar33;
        uVar27 = local_12f4;
        uVar28 = local_12f4;
        if (0 < (int)uVar23) {
          do {
            uVar23 = *(uint *)(paVar9 + uVar33 * 4);
            if ((int)uVar27 <= (int)uVar23) {
              pFVar13 = (FILE *)__acrt_iob_func(2);
              fprintf(pFVar13,"Error in order %d %d %d\n",uVar36,(ulonglong)uVar23);
              uVar23 = *(uint *)(paVar9 + uVar33 * 4);
              uVar40 = local_1220;
              uVar27 = local_12f4;
            }
            if ((int)uVar23 < 0) {
              *(uint *)(paVar9 + uVar33 * 4) = uVar28;
              uVar28 = uVar28 + 1;
            }
            uVar33 = uVar33 + 1;
            uVar36 = (ulonglong)((int)uVar36 + 1);
            uVar23 = local_12ec;
          } while ((longlong)uVar33 < (longlong)uVar40);
        }
        if (uVar28 != uVar23) {
          pFVar13 = (FILE *)__acrt_iob_func(2);
          fprintf(pFVar13,"Not all nodes ordered! %d %d\n",(ulonglong)uVar28,(ulonglong)uVar23);
        }
      }
      fclose(pFVar12);
      fclose(_File);
      local_12d8 = (SMAFsmNodalDofs *)local_11c0;
      if ((local_11b8 != (int *)0x0) && (*local_11b8 = *local_11b8 + -1, *local_11b8 == 0)) {
        atr_StringBase::Delete(local_11c0);
      }
      local_12d8 = (SMAFsmNodalDofs *)local_11d0;
      if ((local_11c8 != (int *)0x0) && (*local_11c8 = *local_11c8 + -1, *local_11c8 == 0)) {
        atr_StringBase::Delete(local_11d0);
      }
      local_12d8 = (SMAFsmNodalDofs *)local_11e0;
      if ((local_11d8 != (int *)0x0) && (*local_11d8 = *local_11d8 + -1, *local_11d8 == 0)) {
        atr_StringBase::Delete(local_11e0);
      }
      local_12d8 = (SMAFsmNodalDofs *)local_11f0;
      if ((local_11e8 != (int *)0x0) && (*local_11e8 = *local_11e8 + -1, *local_11e8 == 0)) {
        atr_StringBase::Delete(local_11f0);
      }
      if ((piStack_1280 != (int *)0x0) && (*piStack_1280 = *piStack_1280 + -1, *piStack_1280 == 0))
      {
        atr_StringBase::Delete((atr_StringBase *)&local_1288);
      }
      local_12d8 = (SMAFsmNodalDofs *)local_1170;
      if ((local_1168 != (int *)0x0) && (*local_1168 = *local_1168 + -1, *local_1168 == 0)) {
        atr_StringBase::Delete(local_1170);
      }
      local_12d8 = (SMAFsmNodalDofs *)local_1180;
      if ((local_1178 != (int *)0x0) && (*local_1178 = *local_1178 + -1, *local_1178 == 0)) {
        atr_StringBase::Delete(local_1180);
      }
      local_12d8 = (SMAFsmNodalDofs *)local_1190;
      if ((local_1188 != (int *)0x0) && (*local_1188 = *local_1188 + -1, *local_1188 == 0)) {
        atr_StringBase::Delete(local_1190);
      }
      local_12d8 = (SMAFsmNodalDofs *)local_11a0;
      if ((local_1198 != (int *)0x0) && (*local_1198 = *local_1198 + -1, *local_1198 == 0)) {
        atr_StringBase::Delete(local_11a0);
      }
      if ((piStack_1290 != (int *)0x0) && (*piStack_1290 = *piStack_1290 + -1, *piStack_1290 == 0))
      {
        atr_StringBase::Delete((atr_StringBase *)&local_1298);
      }
      if ((piStack_12c0 != (int *)0x0) && (*piStack_12c0 = *piStack_12c0 + -1, *piStack_12c0 == 0))
      {
        atr_StringBase::Delete((atr_StringBase *)&local_12c8);
      }
    }
  }
  return (int *)paVar9;
}

