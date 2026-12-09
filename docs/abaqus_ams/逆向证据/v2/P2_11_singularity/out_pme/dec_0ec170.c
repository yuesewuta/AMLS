
/* void __cdecl pme_FwdCliqueKMSh(int,int,int,unsigned int,unsigned int,unsigned int,unsigned
   int,unsigned int,class pme_AuxiliaryData * __ptr64,class pme_DmpBlockData * __ptr64,class
   pme_Phase3Timer * __ptr64,class pme_AmsReductionExceptions * __ptr64,int) */

void __cdecl
pme_FwdCliqueKMSh(int param_1,int param_2,int param_3,uint param_4,uint param_5,uint param_6,
                 uint param_7,uint param_8,pme_AuxiliaryData *param_9,pme_DmpBlockData *param_10,
                 pme_Phase3Timer *param_11,pme_AmsReductionExceptions *param_12,int param_13)

{
  undefined8 *puVar1;
  double *pdVar2;
  double dVar3;
  longlong lVar4;
  int iVar5;
  double *pdVar6;
  double *pdVar7;
  longlong lVar8;
  double *pdVar9;
  longlong lVar10;
  double *pdVar11;
  double *pdVar12;
  uint uVar13;
  ulonglong uVar14;
  int iVar15;
  pme_DmpBlockManager *ppVar16;
  uint uVar17;
  pme_DmpBlockManager *ppVar18;
  int iVar19;
  uint local_218;
  uint local_214;
  int local_210;
  uint local_20c;
  int local_208;
  uint local_204;
  uint local_200;
  double *local_1f8;
  uint local_1f0;
  int local_1ec;
  pme_DmpBlockManager *local_1e8;
  pme_DmpBlockManager *local_1e0;
  double *local_1d8;
  double *local_1d0;
  int local_1c8;
  longlong local_1c0;
  uint local_1b8;
  int local_1b4;
  int local_1b0 [2];
  longlong local_1a8;
  longlong local_1a0;
  longlong local_198;
  longlong local_190;
  double *local_188;
  double *local_180;
  pme_DmpSourceMatrix *local_178;
  pme_DmpSourceMatrix *local_170;
  pme_DmpBlockManager *local_168;
  uint local_160;
  pme_DmpBlockManager *local_158;
  pme_DmpBlockManager *local_150;
  pme_DmpBlockManager *local_148;
  pme_DmpBlockManager *local_140;
  pme_DmpOperatorManager *local_138;
  pme_DmpOperatorManager *local_130;
  longlong local_128;
  pme_DmpBlockManager *local_120;
  double *local_118;
  double *local_110;
  double *local_108;
  double *local_100;
  double *local_f8;
  double *pdStack_f0;
  uint local_e8;
  uint local_e4;
  uint local_e0;
  uint local_dc;
  uint local_d8;
  uint local_d4;
  uint local_d0;
  undefined8 local_cc;
  double *local_b8;
  double *local_b0;
  void *local_a8;
  double *local_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  
                    /* 0xec170  2997
                       ?pme_FwdCliqueKMSh@@YAXHHHIIIIIPEAVpme_AuxiliaryData@@PEAVpme_DmpBlockData@@PEAVpme_Phase3Timer@@PEAVpme_AmsReductionExceptions@@H@Z
                        */
  local_140 = *(pme_DmpBlockManager **)(param_10 + 0x880);
  iVar19 = *(int *)(param_9 + 0x184);
  ppVar18 = *(pme_DmpBlockManager **)(param_10 + 0x850);
  ppVar16 = *(pme_DmpBlockManager **)(param_10 + 0x860);
  dVar3 = *(double *)(param_9 + 0x50);
  local_148 = *(pme_DmpBlockManager **)(param_10 + 0x8b8);
  local_130 = *(pme_DmpOperatorManager **)(param_10 + 0x928);
  local_150 = *(pme_DmpBlockManager **)(param_10 + 0x888);
  local_158 = *(pme_DmpBlockManager **)(param_10 + 0x8c0);
  local_168 = *(pme_DmpBlockManager **)(param_10 + 0x858);
  local_138 = *(pme_DmpOperatorManager **)(param_10 + 0x930);
  local_120 = *(pme_DmpBlockManager **)(param_10 + 0x890);
  puVar1 = (undefined8 *)((longlong)param_1 * 0x34 + *(longlong *)(param_10 + 0xae8));
  local_98 = *puVar1;
  uStack_90 = puVar1[1];
  if (param_1 < *(int *)(param_9 + 0x188) + iVar19) {
    local_170 = *(pme_DmpSourceMatrix **)
                 (*(longlong *)(param_9 + 0x228) + (longlong)(param_1 - iVar19) * 8);
    local_178 = *(pme_DmpSourceMatrix **)
                 (*(longlong *)(param_9 + 0x230) + (longlong)(param_1 - iVar19) * 8);
  }
  else {
    local_170 = (pme_DmpSourceMatrix *)0x0;
    local_178 = (pme_DmpSourceMatrix *)0x0;
  }
  local_1a8 = *(longlong *)(param_9 + 0xb0);
  lVar8 = *(longlong *)(param_9 + 0x60);
  local_1a0 = *(longlong *)(param_9 + 0xb8);
  local_198 = *(longlong *)(param_9 + 0x68);
  local_1e8 = ppVar16;
  local_1e0 = ppVar18;
  local_1c0 = lVar8;
  local_a0 = pme_AuxiliaryData::SingularitiesPtrK(param_9,param_5);
  local_b8 = pme_AuxiliaryData::SingularitiesPtrM(param_9,param_5);
  local_b0 = pme_AuxiliaryData::SingularitiesPtrSh(param_9,param_5);
  local_1d8 = *(double **)(param_9 + 0xc0);
  local_1f0 = 0;
  local_1d0 = local_1d8 + param_3 * param_3;
  if (param_6 != 0) {
    local_160 = param_6 - 1;
    iVar19 = param_13;
    do {
      param_10._0_4_ = param_7;
      if (local_1f0 < local_160) {
        param_10._0_4_ = param_3;
      }
      local_e4 = 0;
      local_1b8 = local_1f0 * param_3;
      local_d4 = 0;
      local_d0 = param_8;
      local_cc = 0;
      local_100 = (double *)0x0;
      local_f8 = (double *)0x0;
      pdStack_f0 = (double *)0x0;
      local_20c = 0;
      local_200 = 0;
      local_e8 = local_1f0;
      local_e0 = (uint)param_10;
      local_dc = param_3;
      local_d8 = local_1b8;
      if (local_1f0 != 0) {
        local_190 = (longlong)param_3;
        iVar5 = (param_3 + -1) * param_3;
        uVar13 = (local_1f0 + 1) * local_1f0 >> 1;
        if (iVar5 < 0) {
          iVar5 = iVar5 + 1;
        }
        local_204 = iVar5 >> 1;
        local_1ec = (1 - uVar13) - (int)local_98;
        local_210 = uVar13 + (int)local_98;
        iVar5 = (int)local_98;
        while( true ) {
          uVar13 = local_200;
          iVar15 = local_210 + local_200;
          local_110 = pme_DmpBlockManager::AccessBlock
                                (local_168,iVar15,(uint)param_10 * param_3,iVar19,false,0);
          local_108 = local_1d0;
          local_218 = uVar13 * param_3;
          local_118 = local_1d8;
          local_e4 = uVar13;
          local_d4 = local_218;
          pme_DmpBlockAssembleShift
                    (dVar3,(pme_DmpTargetBlockShift *)&local_118,local_170,local_178,param_2,param_1
                     ,local_130,local_138,local_140,local_148,local_150,local_158,local_120,param_9,
                     iVar19);
          pme_DmpBlockManager::ReleaseBlock(local_168,iVar15,iVar19);
          uVar17 = 0;
          ppVar16 = local_1e8;
          if (uVar13 != 0) {
            uVar13 = (local_1ec + iVar15) * uVar13 >> 1;
            local_1c8 = (1 - uVar13) - iVar5;
            local_208 = uVar13 + iVar5;
            do {
              local_214 = local_208 + uVar17 + local_1c8;
              iVar5 = (local_214 * uVar17 >> 1) + uVar17 + iVar5;
              pdVar6 = pme_DmpBlockManager::AccessConstBlock(local_1e0,iVar5,iVar19,0);
              pdVar7 = pme_DmpBlockManager::AccessConstBlock(ppVar16,iVar5,iVar19,0);
              uVar13 = uVar17 * param_3;
              local_188 = (double *)(local_1c0 + (ulonglong)uVar13 * 8);
              memcpy(local_188,pdVar6 + (int)local_204,(longlong)param_3 * 8);
              pdVar6 = (double *)(local_198 + (ulonglong)uVar13 * 8);
              local_180 = pdVar6;
              memcpy(pdVar6,pdVar7 + (int)local_204,(longlong)param_3 * 8);
              lVar8 = (ulonglong)param_5 + (ulonglong)uVar13;
              pme_InvertDoubleDiagonals
                        (local_188,(double *)(local_1c0 + lVar8 * 8),pdVar6,
                         (double *)(local_198 + lVar8 * 8),param_3);
              ppVar18 = local_1e0;
              pme_DmpBlockManager::ReleaseBlock(local_1e0,iVar5,iVar19);
              ppVar16 = local_1e8;
              pme_DmpBlockManager::ReleaseBlock(local_1e8,iVar5,iVar19);
              uVar14 = (ulonglong)(uVar17 * param_4);
              if (local_20c < local_214) {
                iVar5 = local_210 + uVar17;
                pdVar6 = pme_DmpBlockManager::AccessConstBlock(ppVar18,iVar5,iVar19,0);
                pdVar7 = pme_DmpBlockManager::AccessConstBlock(ppVar16,iVar5,iVar19,0);
                local_20c = param_3;
                loadauxiliar_rowaux(pdVar6,local_188,local_1a8 + uVar14 * 8,&param_10,&local_20c);
                local_20c = param_3;
                loadauxiliar_rowaux(pdVar7,local_180,local_1a0 + uVar14 * 8,&param_10,&local_20c);
                pme_DmpBlockManager::ReleaseBlock(local_1e0,iVar5,iVar19);
                ppVar16 = local_1e8;
                pme_DmpBlockManager::ReleaseBlock(local_1e8,iVar5,iVar19);
                local_20c = local_214;
              }
              ppVar18 = local_1e0;
              pdVar6 = pme_DmpBlockManager::AccessConstBlock(local_1e0,local_208 + uVar17,iVar19,0);
              pdVar7 = pme_DmpBlockManager::AccessConstBlock(ppVar16,local_208 + uVar17,iVar19,0);
              local_214 = param_3;
              local_1f8._0_4_ = param_3;
              rect_rectupdate(&param_10,&local_214,&local_1f8,local_1a8 + uVar14 * 8,pdVar6,
                              local_1d8);
              local_1f8 = (double *)CONCAT44(local_1f8._4_4_,param_3);
              local_214 = param_3;
              rect_rectupdate(&param_10,&local_214,&local_1f8,local_1a0 + uVar14 * 8,pdVar7,
                              local_1d0);
              iVar5 = local_208 + uVar17;
              pme_DmpBlockManager::ReleaseBlock(ppVar18,iVar5,iVar19);
              ppVar16 = local_1e8;
              pme_DmpBlockManager::ReleaseBlock(local_1e8,iVar5,iVar19);
              uVar17 = uVar17 + 1;
              iVar5 = (int)local_98;
              uVar13 = local_200;
            } while (uVar17 < local_200);
          }
          uVar13 = uVar13 + ((local_210 + uVar13 + local_1ec) * uVar13 >> 1) + iVar5;
          local_214 = uVar13;
          pdVar7 = pme_DmpBlockManager::AccessConstBlock(ppVar18,uVar13,iVar19,0);
          pdVar9 = pme_DmpBlockManager::AccessConstBlock(ppVar16,uVar13,iVar19,0);
          lVar8 = local_1c0;
          lVar10 = (longlong)(int)local_204;
          uVar14 = (ulonglong)local_218;
          pdVar6 = (double *)(local_1c0 + uVar14 * 8);
          memcpy(pdVar6,pdVar7 + lVar10,local_190 * 8);
          lVar4 = local_198;
          pdVar7 = (double *)(local_198 + uVar14 * 8);
          memcpy(pdVar7,pdVar9 + lVar10,local_190 * 8);
          pdVar9 = (double *)(lVar4 + (param_5 + uVar14) * 8);
          pdVar2 = (double *)(lVar8 + (param_5 + uVar14) * 8);
          pme_InvertDoubleDiagonals(pdVar6,pdVar2,pdVar7,pdVar9,param_3);
          uVar13 = local_214;
          iVar19 = param_13;
          pme_DmpBlockManager::ReleaseBlock(local_1e0,local_214,param_13);
          pme_DmpBlockManager::ReleaseBlock(local_1e8,uVar13,iVar19);
          pdVar11 = pme_DmpBlockManager::AccessConstBlock(local_1e0,uVar13,iVar19,0);
          pdVar12 = pme_DmpBlockManager::AccessConstBlock(local_1e8,uVar13,iVar19,0);
          uVar13 = local_200 * param_4;
          local_218 = param_3;
          tri_rectupdate(&local_218,&param_10,pdVar11,local_1d8,pdVar6,pdVar2,
                         local_1a8 + (ulonglong)uVar13 * 8);
          local_218 = param_3;
          tri_rectupdate(&local_218,&param_10,pdVar12,local_1d0,pdVar7,pdVar9,
                         local_1a0 + (ulonglong)uVar13 * 8);
          ppVar18 = local_1e0;
          iVar19 = param_13;
          pme_DmpBlockManager::ReleaseBlock(local_1e0,local_214,param_13);
          ppVar16 = local_1e8;
          pme_DmpBlockManager::ReleaseBlock(local_1e8,local_214,iVar19);
          iVar5 = local_210 + local_200;
          pdVar6 = pme_DmpBlockManager::AccessBlock
                             (ppVar18,iVar5,(uint)param_10 * param_3,iVar19,false,0);
          pdVar7 = pme_DmpBlockManager::AccessBlock
                             (ppVar16,iVar5,(uint)param_10 * param_3,iVar19,false,0);
          CopyFactor(pdVar6,local_1d8,(uint)param_10,param_3);
          CopyFactor(pdVar7,local_1d0,(uint)param_10,param_3);
          pme_DmpBlockManager::ReleaseBlock(ppVar18,iVar5,iVar19);
          pme_DmpBlockManager::ReleaseBlock(ppVar16,iVar5,iVar19);
          local_200 = local_200 + 1;
          lVar8 = local_1c0;
          if (local_1f0 <= local_200) break;
          iVar5 = (int)local_98;
        }
      }
      iVar5 = (int)local_98;
      local_188 = (double *)CONCAT44(local_188._4_4_,local_1f0 + 1);
      uVar13 = (local_1f0 + 1) * local_1f0 >> 1;
      local_208 = uVar13 + local_1f0 + (int)local_98;
      local_218 = uVar13;
      local_110 = pme_DmpBlockManager::AccessBlock
                            (local_168,local_208,((uint)param_10 + 1) * (uint)param_10 >> 1,iVar19,
                             false,0);
      uVar14 = (ulonglong)local_1b8;
      local_108 = local_1d0;
      local_e4 = local_1f0;
      local_100 = local_a0 + uVar14;
      local_e0 = (uint)param_10;
      local_dc = (uint)param_10;
      local_d8 = local_1b8;
      local_f8 = local_b8 + uVar14;
      local_d4 = local_1b8;
      local_cc = CONCAT44(local_cc._4_4_,1);
      local_118 = local_1d8;
      pdStack_f0 = local_b0 + uVar14;
      pme_DmpBlockAssembleShift
                (dVar3,(pme_DmpTargetBlockShift *)&local_118,local_170,local_178,param_2,param_1,
                 local_130,local_138,local_140,local_148,local_150,local_158,local_120,param_9,
                 iVar19);
      pme_DmpBlockManager::ReleaseBlock(local_168,local_208,iVar19);
      local_214 = 0;
      if (local_1f0 != 0) {
        local_180 = (double *)((longlong)param_3 * 8);
        iVar15 = (param_3 + -1) * param_3;
        if (iVar15 < 0) {
          iVar15 = iVar15 + 1;
        }
        local_210 = uVar13 + iVar5;
        local_128 = (longlong)(iVar15 >> 1);
        iVar15 = (1 - local_218) - iVar5;
        local_200 = -local_210;
        local_190 = CONCAT44(local_190._4_4_,iVar15);
        local_1c8 = local_210;
        do {
          local_20c = iVar15 + local_210;
          iVar15 = local_200 + local_210;
          iVar5 = iVar15 + (local_20c * iVar15 >> 1) + iVar5;
          local_1ec = iVar15;
          pdVar6 = pme_DmpBlockManager::AccessConstBlock(local_1e0,iVar5,iVar19,0);
          pdVar7 = pme_DmpBlockManager::AccessConstBlock(local_1e8,iVar5,iVar19,0);
          uVar14 = (ulonglong)(uint)(iVar15 * param_3);
          local_1f8 = (double *)(local_1c0 + (ulonglong)(uint)(iVar15 * param_3) * 8);
          memcpy(local_1f8,pdVar6 + local_128,(size_t)local_180);
          lVar8 = local_198;
          local_a8 = (void *)(local_198 + uVar14 * 8);
          memcpy(local_a8,pdVar7 + local_128,(size_t)local_180);
          pme_InvertDoubleDiagonals
                    (local_1f8,(double *)(local_1c0 + (param_5 + uVar14) * 8),
                     (double *)(lVar8 + uVar14 * 8),(double *)(lVar8 + (param_5 + uVar14) * 8),
                     param_3);
          pme_DmpBlockManager::ReleaseBlock(local_1e0,iVar5,iVar19);
          ppVar16 = local_1e8;
          pme_DmpBlockManager::ReleaseBlock(local_1e8,iVar5,iVar19);
          ppVar18 = local_1e0;
          local_204 = local_1ec * param_4;
          if (local_214 < local_20c) {
            pdVar6 = pme_DmpBlockManager::AccessConstBlock(local_1e0,local_210,iVar19,0);
            pdVar7 = pme_DmpBlockManager::AccessConstBlock(ppVar16,local_210,iVar19,0);
            uVar14 = (ulonglong)local_204;
            local_218 = param_3;
            loadauxiliar_rowaux(pdVar6,local_1f8,local_1a8 + uVar14 * 8,&param_10,&local_218);
            local_218 = param_3;
            loadauxiliar_rowaux(pdVar7,local_a8,local_1a0 + uVar14 * 8,&param_10,&local_218);
            iVar5 = local_1c8 + local_1ec;
            pme_DmpBlockManager::ReleaseBlock(ppVar18,iVar5,iVar19);
            pme_DmpBlockManager::ReleaseBlock(ppVar16,iVar5,iVar19);
            local_214 = local_20c;
          }
          pdVar6 = pme_DmpBlockManager::AccessConstBlock(ppVar18,local_210,iVar19,0);
          pdVar7 = pme_DmpBlockManager::AccessConstBlock(ppVar16,local_210,iVar19,0);
          uVar14 = (ulonglong)local_204;
          local_218 = 0;
          local_1f8._0_4_ = param_3;
          rect_triupdate(&param_10,&local_1f8,&local_218,pdVar6,local_1a8 + uVar14 * 8,local_1d8);
          local_218 = 0;
          local_1f8 = (double *)CONCAT44(local_1f8._4_4_,param_3);
          rect_triupdate(&param_10,&local_1f8,&local_218,pdVar7,local_1a0 + uVar14 * 8,local_1d0);
          iVar5 = local_210;
          pme_DmpBlockManager::ReleaseBlock(ppVar18,local_210,iVar19);
          pme_DmpBlockManager::ReleaseBlock(ppVar16,iVar5,iVar19);
          local_210 = iVar5 + 1;
          lVar8 = local_1c0;
          iVar15 = (int)local_190;
          iVar5 = (int)local_98;
        } while (local_200 + local_210 < local_1f0);
      }
      uVar13 = local_1b8;
      uVar14 = (ulonglong)local_1b8;
      local_1b4 = 0;
      local_1b0[0] = 0;
      pdVar6 = (double *)(lVar8 + uVar14 * 8);
      pme_DoubleSelim((uint)param_10,local_1d8,local_1d0,(double *)(lVar8 + (param_5 + uVar14) * 8),
                      (double *)(local_198 + (param_5 + uVar14) * 8),pdVar6,
                      (double *)(local_198 + uVar14 * 8),pdStack_f0,&local_1b4,local_1b0);
      pme_AmsReductionExceptions::VerifyExceptions
                (param_12,local_100,pdVar6,param_8 + uVar13,(uint)param_10,iVar19);
      if (0 < local_1b4) {
        *(int *)(param_9 + 0x178) = *(int *)(param_9 + 0x178) + local_1b4;
      }
      if (0 < local_1b0[0]) {
        *(int *)(param_9 + 0x17c) = *(int *)(param_9 + 0x17c) + local_1b0[0];
      }
      pdVar6 = pme_DmpBlockManager::AccessBlock
                         (ppVar18,local_208,((uint)param_10 + 1) * (uint)param_10 >> 1,iVar19,false,
                          0);
      pdVar7 = pme_DmpBlockManager::AccessBlock
                         (ppVar16,local_208,((uint)param_10 + 1) * (uint)param_10 >> 1,iVar19,false,
                          0);
      CopyClique(pdVar6,local_1d8,(uint)param_10);
      CopyClique(pdVar7,local_1d0,(uint)param_10);
      pme_DmpBlockManager::ReleaseBlock(ppVar18,local_208,iVar19);
      pme_DmpBlockManager::ReleaseBlock(ppVar16,local_208,iVar19);
      local_1f0 = (uint)local_188;
    } while ((uint)local_188 < param_6);
  }
  return;
}

