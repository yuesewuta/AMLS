
/* void __cdecl DmpFactorizationDriver(int,unsigned int,unsigned int,unsigned int,unsigned
   int,unsigned int,double * __ptr64 const,double * __ptr64 const,unsigned int,unsigned int,struct
   sol_NodeControl & __ptr64,unsigned int,class sol_DmpThreadTaskData & __ptr64,class
   sol_DiagonalUpdate * __ptr64,class sol_DmpBlockManager * __ptr64,class sol_DmpBlockManager *
   __ptr64,class sol_DmpBlockManager * __ptr64,class sol_DmpBlockManager * __ptr64,class
   sol_DmpBlockManager & __ptr64,class sol_DmpBlockManager & __ptr64,class admC_PkgHandler *
   __ptr64,class sol_DmpBlockManager & __ptr64,class sol_DmpBlockManager & __ptr64,class
   sol_DmpOperatorManager * __ptr64,class sol_DmpCheckSumCompare * __ptr64,class sol_Timer &
   __ptr64,struct sol_BlockOffset const & __ptr64,unsigned int,class sol_RegSolver * __ptr64,double
   * __ptr64,bool,int,unsigned int const * __ptr64) */

void __cdecl
DmpFactorizationDriver
          (int param_1,uint param_2,uint param_3,uint param_4,uint param_5,uint param_6,
          double *param_7,double *param_8,uint param_9,uint param_10,sol_NodeControl *param_11,
          uint param_12,sol_DmpThreadTaskData *param_13,sol_DiagonalUpdate *param_14,
          sol_DmpBlockManager *param_15,sol_DmpBlockManager *param_16,sol_DmpBlockManager *param_17,
          sol_DmpBlockManager *param_18,sol_DmpBlockManager *param_19,sol_DmpBlockManager *param_20,
          admC_PkgHandler *param_21,sol_DmpBlockManager *param_22,sol_DmpBlockManager *param_23,
          sol_DmpOperatorManager *param_24,sol_DmpCheckSumCompare *param_25,sol_Timer *param_26,
          sol_BlockOffset *param_27,uint param_28,sol_RegSolver *param_29,double *param_30,
          bool param_31,int param_32,uint *param_33)

{
  int iVar1;
  uint uVar2;
  sol_DmpTaskCoordinator *psVar3;
  uint uVar4;
  sol_DmpThreadTaskData *this;
  sol_DiagonalUpdate *psVar5;
  admC_PkgHandler *paVar6;
  sol_RegSolver *this_00;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  double *pdVar12;
  double *pdVar13;
  thr_ThreadId *ptVar14;
  void *_Dst;
  sol_DmpBlockManager *psVar15;
  longlong lVar16;
  undefined8 uVar17;
  ulonglong uVar18;
  sol_DmpBlockManager *psVar19;
  double *pdVar20;
  uint uVar21;
  uint uVar22;
  longlong lVar23;
  longlong lVar24;
  uint local_res20 [2];
  uint local_198;
  uint local_194;
  uint local_190;
  uint local_18c;
  uint local_188;
  uint local_184;
  sol_DmpBlockManager *local_180;
  int local_178;
  int local_174;
  uint local_170;
  uint local_16c;
  uint local_168;
  uint local_164;
  sol_DmpBlockManager *local_160;
  uint local_158;
  double *local_150;
  uint local_148 [2];
  sol_DmpBlockManager *local_140;
  sol_DmpBlockManager *local_138;
  double *local_130;
  double *local_128;
  sol_DmpBlockManager *local_120;
  sol_DmpBlockManager *local_118;
  uint local_110;
  uint local_10c;
  uint local_108;
  double *local_100;
  double *local_f8;
  sol_DmpBlockManager *local_f0;
  sol_DmpBlockManager *psStack_e8;
  uint local_e0;
  uint local_dc;
  uint local_d8;
  uint local_d4;
  uint local_d0;
  uint local_cc;
  uint local_c8;
  int local_c4;
  undefined4 local_c0;
  longlong local_b8;
  sol_DmpBlockManager *local_b0;
  double local_a8;
  int local_a0;
  double *local_98;
  sol_DmpBlockManager *local_90;
  
  this = param_13;
  uVar4 = param_12;
                    /* 0xc2270  1082
                       ?DmpFactorizationDriver@@YAXHIIIIIQEAN0IIAEAUsol_NodeControl@@IAEAVsol_DmpThreadTaskData@@PEAVsol_DiagonalUpdate@@PEAVsol_DmpBlockManager@@444AEAV4@5PEAVadmC_PkgHandler@@55PEAVsol_DmpOperatorManager@@PEAVsol_DmpCheckSumCompare@@AEAVsol_Timer@@AEBUsol_BlockOffset@@IPEAVsol_RegSolver@@PEAN_NHPEBI@Z
                        */
  lVar24 = (longlong)(int)param_12;
  local_194 = *(uint *)(param_27 + 0xc);
  uVar2 = *(uint *)param_27;
  lVar23 = *(longlong *)(param_13 + 0x290);
  local_a0 = *(int *)(param_27 + 4);
  local_110 = *(uint *)(param_27 + 8);
  local_90 = *(sol_DmpBlockManager **)(param_13 + 0x288);
  local_108 = ((param_3 - 1) + param_1) / (uint)param_1;
  local_a8 = 0.0;
  uVar18 = (ulonglong)((param_2 - 1) + param_1) / (ulonglong)(uint)param_1;
  param_13._0_4_ = (uint)uVar18;
  local_158 = (uint)param_13 - 1;
  local_168 = param_1 * local_158;
  local_170 = param_2 - local_168;
  local_178 = param_1 * param_1;
  uVar21 = param_3 - param_1 * (local_108 - 1);
  local_150 = param_30 + local_178 * param_12;
  local_10c = (param_4 != 0) + 1;
  local_148[0] = (uint)(param_4 != 0);
  uVar10 = 0;
  param_27._0_4_ = 0;
  local_res20[0] = param_4;
  local_b8 = lVar23;
  if ((uint)param_13 != 0) {
    do {
      param_12 = local_170;
      if ((uint)param_27 < local_158) {
        param_12 = param_1;
      }
      param_30._0_4_ = (uint)param_27 * param_1;
      local_dc = 0;
      local_cc = 0;
      local_c8 = param_6;
      local_f0 = (sol_DmpBlockManager *)0x0;
      psStack_e8 = (sol_DmpBlockManager *)0x0;
      local_c0 = 0;
      psVar15 = param_15;
      uVar8 = (uint)param_27;
      local_184 = local_10c;
      local_e0 = (uint)param_27;
      local_d8 = param_12;
      local_d4 = param_1;
      local_d0 = (uint)param_30;
      do {
        local_184 = local_184 - 1;
        local_18c = 0;
        if (local_184 == 0) {
          local_100 = *(double **)(param_11 + 8);
          local_118 = (sol_DmpBlockManager *)param_7;
        }
        else {
          local_100 = *(double **)(param_11 + 0x18);
          local_118 = (sol_DmpBlockManager *)param_8;
        }
        local_198 = 0;
        local_c4 = local_184 * 2;
        local_140 = psVar15;
        local_b0 = param_18;
        psVar19 = param_17;
        if (local_184 == 0) {
          local_140 = param_17;
          local_b0 = param_16;
          psVar19 = psVar15;
        }
        local_138 = psVar19;
        if (uVar8 != 0) {
          uVar7 = (uVar8 + 1) * uVar8 >> 1;
          local_174 = uVar2 + uVar7;
          local_164 = local_174 - 1;
          local_130 = (double *)CONCAT44(local_130._4_4_,uVar7 - 1);
          do {
            uVar7 = local_198;
            uVar8 = sol_DmpThreadTaskData::TryReserve(this,uVar8,local_198,0,local_184,uVar4);
            if (uVar8 != 0) {
              iVar9 = (**(code **)(*(longlong *)(this + 0x5a0) + 0x28))();
              if (iVar9 == 1) {
                psVar3 = *(sol_DmpTaskCoordinator **)(this + 0x460);
                if (psVar3[0x2d0] == (sol_DmpTaskCoordinator)0x0) {
                  sol_DmpTaskCoordinator::GetSourceFronts(psVar3,this,uVar4);
                }
                else {
                  sol_DmpTaskCoordinator::GetSourceFrontsNew(psVar3,this,uVar4);
                }
                thr_SynchedInt::SetValue((thr_SynchedInt *)(this + 0x598),1);
              }
              else {
                thr_SynchedInt::WaitForValue((thr_SynchedInt *)(this + 0x598),1);
              }
              local_128 = (double *)CONCAT44(local_128._4_4_,uVar7 + 1);
              local_16c = uVar7 + 1 + local_164;
              local_98 = sol_DmpBlockManager::AccessBlock
                                   (psVar19,local_16c,param_12 * param_1,uVar4,false,0);
              local_188 = uVar7 * param_1;
              local_f0 = (sol_DmpBlockManager *)local_150;
              local_dc = uVar7;
              local_cc = local_188;
              DmpBlockAssembleCliqueRect
                        (&local_a8,param_26,param_1,(sol_DmpTargetBlock *)&local_f0,
                         *(sol_DmpSourceMatrix **)(this + 0x4d0),param_5,param_28,param_24,local_b0,
                         uVar4);
              if (uVar7 != 0) {
                local_190 = (uVar2 - 1) + (uVar7 * (uVar7 + 1) >> 1);
                uVar8 = 0;
                do {
                  uVar22 = uVar8 + 1;
                  if (uVar10 < uVar22) {
                    uVar10 = (**(code **)(*(longlong *)(this + 0x40) + 0x50))(this + 0x40);
                    if (uVar10 < uVar22) {
                      uVar10 = loadDiagonals(this,param_15,uVar2,uVar8,param_1,
                                             (double *)(local_b8 + (ulonglong)(uVar8 * param_1) * 8)
                                             ,(double *)
                                              (local_b8 +
                                              ((ulonglong)param_2 + (ulonglong)(uVar8 * param_1)) *
                                              8),uVar4);
                      uVar7 = local_198;
                    }
                  }
                  local_180 = (sol_DmpBlockManager *)
                              sol_DmpBlockManager::AccessConstBlock
                                        (local_140,local_190 + uVar22,uVar4,0);
                  if (local_18c < uVar22) {
                    iVar9 = local_174 + uVar8;
                    pdVar12 = sol_DmpBlockManager::AccessConstBlock(local_138,iVar9,uVar4,0);
                    local_18c = param_1;
                    loadauxiliar_rowaux((longlong)pdVar12,
                                        local_b8 + (ulonglong)(uVar8 * param_1) * 8,
                                        (longlong)
                                        ((longlong)local_118 + (ulonglong)(uVar8 * local_178) * 8),
                                        (int *)&param_12,&local_18c);
                    sol_DmpBlockManager::ReleaseBlock(local_138,iVar9,uVar4);
                    uVar7 = local_198;
                    local_18c = uVar22;
                  }
                  local_160 = (sol_DmpBlockManager *)CONCAT44(local_160._4_4_,param_1);
                  local_120 = (sol_DmpBlockManager *)CONCAT44(local_120._4_4_,param_1);
                  rect_rectupdate(&param_12,&local_120,&local_160,
                                  (double *)
                                  ((longlong)local_118 + (ulonglong)(uVar8 * local_178) * 8),
                                  local_180,local_150);
                  lVar23 = *(longlong *)(*(longlong *)(param_26 + 0x18) + lVar24 * 8);
                  *(double *)(lVar23 + 0x10) =
                       (double)(int)(param_12 * param_1 * param_1 * 2) + *(double *)(lVar23 + 0x10);
                  sol_DmpBlockManager::ReleaseBlock(local_140,local_190 + uVar22,uVar4);
                  lVar23 = local_b8;
                  uVar8 = uVar22;
                } while (uVar22 < uVar7);
              }
              uVar8 = uVar7 + 1;
              if (uVar10 < uVar8) {
                uVar10 = (**(code **)(*(longlong *)(this + 0x40) + 0x50))(this + 0x40);
                if (uVar10 < uVar8) {
                  uVar10 = loadDiagonals(this,param_15,uVar2,uVar7,param_1,
                                         (double *)(lVar23 + (ulonglong)local_188 * 8),
                                         (double *)
                                         (lVar23 + ((ulonglong)param_2 + (ulonglong)local_188) * 8),
                                         uVar4);
                }
              }
              iVar9 = (uVar8 * uVar7 >> 1) + uVar7 + uVar2;
              pdVar12 = sol_DmpBlockManager::AccessConstBlock(local_140,iVar9,uVar4,0);
              local_120 = (sol_DmpBlockManager *)CONCAT44(local_120._4_4_,param_1);
              tri_rectupdate((int *)&local_120,&param_12,(longlong)pdVar12,(longlong)local_150,
                             lVar23 + (ulonglong)local_188 * 8,
                             lVar23 + ((ulonglong)param_2 + (ulonglong)local_188) * 8,
                             (double *)((longlong)local_118 + (ulonglong)(uVar7 * local_178) * 8));
              lVar16 = *(longlong *)(*(longlong *)(param_26 + 0x18) + lVar24 * 8);
              *(double *)(lVar16 + 0x10) =
                   (double)(int)(param_12 * param_1 * param_1) + *(double *)(lVar16 + 0x10);
              sol_DmpBlockManager::ReleaseBlock(local_140,iVar9,uVar4);
              CopyFactor(local_98,local_150,param_12,param_1);
              thr_WriteMemoryBarrier();
              psVar19 = local_138;
              *(undefined4 *)(local_100 + ((int)local_128 + (uint)local_130)) = 3;
              sol_DmpBlockManager::ReleaseBlock(local_138,local_16c,uVar4);
              uVar7 = local_198;
            }
            local_198 = uVar7 + 1;
            psVar15 = param_15;
            uVar8 = (uint)param_27;
          } while (local_198 < (uint)param_27);
        }
      } while (local_184 != 0);
      uVar7 = uVar8 + 1;
      lVar16 = *(longlong *)(param_11 + 8);
      local_16c = uVar8 * uVar7 >> 1;
      local_160 = (sol_DmpBlockManager *)CONCAT44(local_160._4_4_,local_16c + uVar8);
      local_190 = uVar7;
      local_140 = (sol_DmpBlockManager *)lVar16;
      uVar8 = sol_DmpThreadTaskData::TryReserve(this,uVar8,uVar8,0,local_148[0],uVar4);
      if (uVar8 != 0) {
        iVar9 = (int)local_160;
        if (local_res20[0] != 0) {
          *(undefined4 *)(lVar16 + ((ulonglong)local_160 & 0xffffffff) * 8) = 1;
        }
        iVar11 = (**(code **)(*(longlong *)(this + 0x5a0) + 0x28))();
        if (iVar11 == 1) {
          psVar3 = *(sol_DmpTaskCoordinator **)(this + 0x460);
          if (psVar3[0x2d0] == (sol_DmpTaskCoordinator)0x0) {
            sol_DmpTaskCoordinator::GetSourceFronts(psVar3,this,uVar4);
          }
          else {
            sol_DmpTaskCoordinator::GetSourceFrontsNew(psVar3,this,uVar4);
          }
          thr_SynchedInt::SetValue((thr_SynchedInt *)(this + 0x598),1);
        }
        else {
          thr_SynchedInt::WaitForValue((thr_SynchedInt *)(this + 0x598),1);
        }
        if (param_29 != (sol_RegSolver *)0x0) {
          sol_RegSolver::FormBlock
                    (param_29,uVar4,(uint)param_13,(uint)((uint)param_27 != 0),param_12,
                     (uint)param_30,(uint)param_27,local_194,param_5,
                     *(sol_DmpSourceMatrix **)(this + 0x4d0),param_28,param_32,param_33,true);
        }
        local_dc = (uint)param_27;
        local_d0 = (uint)param_30;
        local_cc = (uint)param_30;
        psStack_e8 = local_90 + (ulonglong)(uint)param_30 * 8;
        local_d8 = param_12;
        local_d4 = param_12;
        local_b0 = psStack_e8;
        memset(psStack_e8,0,(ulonglong)param_12 << 3);
        uVar8 = (param_12 + 1) * param_12 >> 1;
        local_138 = (sol_DmpBlockManager *)
                    sol_DmpBlockManager::AccessBlock(param_15,iVar9 + uVar2,uVar8,uVar4,false,0);
        if (((*(longlong *)MC_RESULT_exref != 0) && (local_138 != (sol_DmpBlockManager *)0x0)) &&
           (lVar16 = (ulonglong)uVar8 << 1, pdVar12 = (double *)local_138, (ulonglong)uVar8 != 0)) {
          for (; lVar16 != 0; lVar16 = lVar16 + -1) {
            *(undefined4 *)pdVar12 = 0;
            pdVar12 = (double *)((longlong)pdVar12 + 4);
          }
        }
        if (local_res20[0] == 0) {
          local_118 = (sol_DmpBlockManager *)0x0;
        }
        else {
          local_118 = (sol_DmpBlockManager *)
                      sol_DmpBlockManager::AccessBlock
                                (param_17,iVar9 + uVar2,(param_12 - 1) * param_12 >> 1,uVar4,false,0
                                );
        }
        pdVar12 = (double *)0x0;
        local_128 = (double *)0x0;
        if (param_9 != 0) {
          uVar8 = local_194 + (uint)param_27;
          pdVar12 = sol_DmpBlockManager::AccessBlock
                              (param_20,uVar8,param_12 * param_9,uVar4,false,0);
          local_128 = pdVar12;
          memset(pdVar12,0,(ulonglong)(param_12 * param_9) << 3);
          local_f0 = (sol_DmpBlockManager *)pdVar12;
          sol_assembleRhs2(param_5,*(sol_DmpSourceMatrix **)(this + 0x4d0),param_9,uVar8,
                           (sol_DmpTargetBlock *)&local_f0,param_19,param_23,uVar4);
          memcpy((void *)(*(longlong *)(this + 0x298) + (ulonglong)((uint)param_30 * param_9) * 8),
                 pdVar12,(ulonglong)(param_12 * param_9) << 3);
        }
        local_198 = 0;
        pdVar13 = local_150;
        do {
          local_164 = 0;
          local_180 = param_17;
          local_120 = param_15;
          local_100 = param_8;
          if (local_198 == 0) {
            local_180 = param_15;
            local_120 = param_17;
            local_100 = param_7;
          }
          local_f0 = (sol_DmpBlockManager *)(pdVar13 + ((param_12 + 1) * param_12 >> 1) * local_198)
          ;
          local_c4 = local_198 * 2 + 1;
          psVar15 = param_18;
          if (local_198 == 0) {
            psVar15 = param_16;
          }
          local_98 = (double *)local_f0;
          DmpBlockAssembleCliqueTri
                    (&local_a8,param_26,param_1,(sol_DmpTargetBlock *)&local_f0,
                     *(sol_DmpSourceMatrix **)(this + 0x4d0),param_5,param_28,param_24,psVar15,uVar4
                    );
          if ((uint)param_27 != 0) {
            local_188 = (1 - uVar2) - local_16c;
            local_174 = (local_194 - uVar2) - local_16c;
            uVar8 = uVar2 + local_16c;
            local_184 = -uVar8;
            do {
              local_18c = uVar8;
              if (uVar10 < local_188 + uVar8) {
                uVar10 = (**(code **)(*(longlong *)(this + 0x40) + 0x50))(this + 0x40);
                if (uVar10 < local_188 + uVar8) {
                  uVar18 = (ulonglong)((local_184 + uVar8) * param_1);
                  uVar10 = loadDiagonals(this,param_15,uVar2,local_184 + uVar8,param_1,
                                         (double *)(lVar23 + uVar18 * 8),
                                         (double *)(lVar23 + (param_2 + uVar18) * 8),uVar4);
                }
              }
              local_f8 = sol_DmpBlockManager::AccessConstBlock(local_120,uVar8,uVar4,0);
              if (local_164 < local_188 + uVar8) {
                pdVar13 = sol_DmpBlockManager::AccessConstBlock(local_180,uVar8,uVar4,0);
                local_130 = (double *)CONCAT44(local_130._4_4_,param_1);
                loadauxiliar_rowaux((longlong)pdVar13,
                                    lVar23 + (ulonglong)((local_184 + uVar8) * param_1) * 8,
                                    (longlong)(local_100 + (local_184 + uVar8) * local_178),
                                    (int *)&param_12,(uint *)&local_130);
                sol_DmpBlockManager::ReleaseBlock(local_180,uVar8,uVar4);
                local_164 = local_188 + uVar8;
              }
              local_130 = (double *)CONCAT44(local_130._4_4_,param_1);
              rect_triupdate((int *)&param_12,(uint *)&local_130,(int *)&local_198,
                             (longlong)local_f8,
                             (longlong)(local_100 + (local_184 + uVar8) * local_178),
                             (longlong)local_98);
              lVar16 = *(longlong *)(*(longlong *)(param_26 + 0x18) + lVar24 * 8);
              *(double *)(lVar16 + 0x10) =
                   (double)(int)((param_12 + 1) * param_12 * param_1) + *(double *)(lVar16 + 0x10);
              if (param_29 == (sol_RegSolver *)0x0) {
                if ((local_198 == 0) && (param_9 != 0)) {
                  iVar9 = local_174 + uVar8;
                  pdVar12 = sol_DmpBlockManager::AccessConstBlock(param_20,iVar9,uVar4,0);
                  pdVar13 = sol_DmpBlockManager::AccessConstBlock(local_180,local_18c,uVar4,0);
                  RectangleForward_Blocked
                            (param_12,param_1,param_9,param_1,pdVar13,pdVar12,local_128);
                  uVar8 = local_18c;
                  sol_DmpBlockManager::ReleaseBlock(local_180,local_18c,uVar4);
                  goto LAB_1800c2fc3;
                }
              }
              else {
                if (param_9 == 0) {
                  local_130 = (double *)0x0;
                }
                else {
                  local_130 = sol_DmpBlockManager::AccessConstBlock
                                        (param_20,local_174 + uVar8,uVar4,0);
                }
                pdVar13 = sol_DmpBlockManager::AccessConstBlock(local_180,uVar8,uVar4,0);
                sol_RegSolver::RectFwdBlock
                          (param_29,uVar4,0,local_198 == 0,local_174 + uVar8,param_1,pdVar13,
                           local_130,pdVar12);
                sol_DmpBlockManager::ReleaseBlock(local_180,uVar8,uVar4);
                if (param_9 != 0) {
                  iVar9 = local_174 + uVar8;
LAB_1800c2fc3:
                  sol_DmpBlockManager::ReleaseBlock(param_20,iVar9,uVar4);
                }
              }
              sol_DmpBlockManager::ReleaseBlock(local_120,uVar8,uVar4);
              uVar8 = uVar8 + 1;
              pdVar12 = local_128;
              pdVar13 = local_150;
              local_18c = uVar8;
            } while (local_184 + uVar8 < (uint)param_27);
          }
          pdVar20 = local_150;
          uVar7 = (uint)param_30;
          uVar8 = param_12;
          local_198 = local_198 + 1;
          pdVar12 = local_128;
        } while (local_198 < local_10c);
        if (local_res20[0] == 0) {
          if (param_14 == (sol_DiagonalUpdate *)0x0) {
            local_180 = (sol_DmpBlockManager *)
                        (lVar23 + ((ulonglong)param_2 + (ulonglong)(uint)param_30) * 8);
            selim(param_12,(longlong)pdVar13,(double *)local_180,
                  lVar23 + (ulonglong)(uint)param_30 * 8);
          }
          else {
            if (param_29 != (sol_RegSolver *)0x0) {
              if (*(longlong *)(param_29 + 0x708) == 0) {
                uVar17 = 0;
              }
              else {
                uVar17 = *(undefined8 *)
                          (*(longlong *)(*(longlong *)(param_29 + 0x708) + 0x28) + 0x10 +
                          (longlong)(int)((uint)param_27 + local_194) * 0x18);
              }
              *(undefined8 *)(*(longlong *)(param_14 + 0x4d8) + lVar24 * 8) = uVar17;
            }
            pdVar12 = (double *)
                      (lVar23 + ((ulonglong)(param_2 * 2) + (ulonglong)(uint)param_30) * 8);
            memset(pdVar12,0,(ulonglong)param_12 << 3);
            local_180 = (sol_DmpBlockManager *)
                        (lVar23 + ((ulonglong)(uint)param_30 + (ulonglong)param_2) * 8);
            sol_selim(uVar8,local_150,(double *)local_180,
                      (double *)(lVar23 + (ulonglong)(uint)param_30 * 8),pdVar12,(double *)local_b0,
                      param_14,param_6 + (uint)param_30,uVar4);
            if (param_29 != (sol_RegSolver *)0x0) {
              *(undefined8 *)(*(longlong *)(param_14 + 0x4d8) + lVar24 * 8) = 0;
            }
          }
          psVar19 = local_138;
          lVar16 = *(longlong *)(*(longlong *)(param_26 + 0x18) + lVar24 * 8);
          *(double *)(lVar16 + 0x10) =
               (double)(int)(param_12 * param_12 * param_12) / 3.0 +
               (double)(int)(param_12 * param_12) * 0.5 + (double)(int)param_12 / 6.0 +
               *(double *)(lVar16 + 0x10);
          CopyClique((double *)local_138,local_150,param_12);
          psVar15 = local_180;
        }
        else {
          if (param_14 == (sol_DiagonalUpdate *)0x0) {
            psVar15 = (sol_DmpBlockManager *)
                      (lVar23 + ((ulonglong)param_2 + (ulonglong)(uint)param_30) * 8);
            uelim(param_12,(longlong)local_150,
                  (longlong)(local_150 + ((param_12 + 1) * param_12 >> 1)),(double *)psVar15,
                  lVar23 + (ulonglong)(uint)param_30 * 8);
          }
          else {
            if (param_29 != (sol_RegSolver *)0x0) {
              if (*(longlong *)(param_29 + 0x708) == 0) {
                uVar17 = 0;
              }
              else {
                uVar17 = *(undefined8 *)
                          (*(longlong *)(*(longlong *)(param_29 + 0x708) + 0x28) + 0x10 +
                          (longlong)(int)((uint)param_27 + local_194) * 0x18);
              }
              *(undefined8 *)(*(longlong *)(param_14 + 0x4d8) + lVar24 * 8) = uVar17;
            }
            uVar18 = (ulonglong)(uint)param_30;
            pdVar12 = (double *)(lVar23 + (param_2 * 2 + uVar18) * 8);
            memset(pdVar12,0,(ulonglong)param_12 << 3);
            pdVar20 = local_150;
            psVar5 = param_14;
            local_180 = (sol_DmpBlockManager *)(lVar23 + (param_2 + uVar18) * 8);
            sol_uelim(uVar8,local_150,local_150 + ((uVar8 + 1) * uVar8 >> 1),(double *)local_180,
                      (double *)(lVar23 + uVar18 * 8),pdVar12,(double *)local_b0,param_14,
                      uVar7 + param_6,uVar4);
            psVar15 = local_180;
            if (param_29 != (sol_RegSolver *)0x0) {
              *(undefined8 *)(*(longlong *)(psVar5 + 0x4d8) + lVar24 * 8) = 0;
            }
          }
          psVar19 = local_138;
          lVar16 = *(longlong *)(*(longlong *)(param_26 + 0x18) + lVar24 * 8);
          *(double *)(lVar16 + 0x10) =
               ((double)(int)(param_12 * param_12 * param_12) / 3.0 -
               (double)(int)(param_12 * param_12) * 0.5) + ((double)(int)param_12 * 7.0) / 6.0 +
               *(double *)(lVar16 + 0x10);
          CopyUnsymClique((double *)local_138,(double *)local_118,pdVar20,
                          pdVar20 + ((param_12 + 1) * param_12 >> 1),param_12);
        }
        thr_WriteMemoryBarrier();
        uVar7 = local_190;
        thr_AtomicType<unsigned___int64>::operator=
                  ((thr_AtomicType<unsigned___int64> *)(this + 0x40),(ulonglong)local_190);
        thr_WriteMemoryBarrier();
        pdVar12 = local_128;
        *(undefined4 *)((longlong)local_140 + ((ulonglong)local_160 & 0xffffffff) * 8) = 3;
        if (param_29 == (sol_RegSolver *)0x0) {
          if (param_9 != 0) {
            TriangleForward_Blocked(param_12,param_9,param_1,(double *)psVar19,local_128);
            lVar16 = *(longlong *)(*(longlong *)(param_26 + 0x18) + lVar24 * 8);
            *(double *)(lVar16 + 0x10) =
                 (double)(int)((param_12 + 1) * param_12 * param_9) + *(double *)(lVar16 + 0x10);
            if (2 < param_9) goto LAB_1800c35df;
            pdVar13 = sol_DmpBlockManager::AccessBlock
                                (param_22,(uint)param_27 + local_194,param_12 * param_9,uVar4,false,
                                 0);
            uVar18 = 0;
            if (param_9 == 1) {
              if (param_12 != 0) {
                do {
                  pdVar13[uVar18] =
                       *(double *)(lVar23 + (ulonglong)(param_2 + (uint)param_30 + (int)uVar18) * 8)
                       * pdVar12[uVar18];
                  uVar10 = (int)uVar18 + 1;
                  uVar18 = (ulonglong)uVar10;
                } while (uVar10 < param_12);
              }
            }
            else if (param_12 != 0) {
              do {
                uVar10 = 0;
                iVar9 = (int)uVar18;
                if (3 < param_9) {
                  uVar18 = (ulonglong)(param_2 + (uint)param_30 + iVar9);
                  iVar11 = 2;
                  uVar8 = uVar10;
                  do {
                    uVar10 = uVar8 + 4;
                    uVar8 = uVar8 * param_12 + iVar9;
                    pdVar13[uVar8] = pdVar12[uVar8] * *(double *)(lVar23 + uVar18 * 8);
                    uVar8 = (iVar11 + -1) * param_12 + iVar9;
                    pdVar13[uVar8] = pdVar12[uVar8] * *(double *)(lVar23 + uVar18 * 8);
                    uVar8 = iVar11 * param_12 + iVar9;
                    pdVar13[uVar8] = pdVar12[uVar8] * *(double *)(lVar23 + uVar18 * 8);
                    iVar1 = iVar11 + 1;
                    iVar11 = iVar11 + 4;
                    uVar8 = iVar1 * param_12 + iVar9;
                    pdVar13[uVar8] = pdVar12[uVar8] * *(double *)(lVar23 + uVar18 * 8);
                    uVar8 = uVar10;
                  } while (uVar10 < param_9 - 3);
                }
                if (uVar10 < param_9) {
                  do {
                    uVar8 = uVar10 + 1;
                    uVar10 = uVar10 * param_12 + iVar9;
                    pdVar13[uVar10] =
                         pdVar12[uVar10] *
                         *(double *)(lVar23 + (ulonglong)(param_2 + (uint)param_30 + iVar9) * 8);
                    uVar10 = uVar8;
                  } while (uVar8 < param_9);
                }
                uVar18 = (ulonglong)(iVar9 + 1U);
              } while (iVar9 + 1U < param_12);
            }
            uVar10 = (uint)param_27 + local_194;
            sol_DmpBlockManager::ReleaseBlock(param_22,uVar10,uVar4);
            goto LAB_1800c38db;
          }
        }
        else {
          uVar10 = (uint)param_27 + local_194;
          sol_RegSolver::TriFwdBlock
                    (param_29,0,uVar4,param_31,param_28,uVar10,(uint)param_30 + param_6,
                     (double *)local_138,(double *)local_118,local_128);
          uVar7 = local_190;
          if (param_9 != 0) {
            if (*(int *)(*(longlong *)(param_29 + 0x158) + lVar24 * 4) == 0) {
              if (param_9 < 3) {
                pdVar13 = sol_DmpBlockManager::AccessBlock
                                    (param_22,uVar10,param_12 * param_9,uVar4,false,0);
                uVar18 = 0;
                if (param_9 == 1) {
                  if (param_12 != 0) {
                    do {
                      pdVar13[uVar18] =
                           *(double *)
                            (lVar23 + (ulonglong)(param_2 + (uint)param_30 + (int)uVar18) * 8) *
                           pdVar12[uVar18];
                      uVar10 = (int)uVar18 + 1;
                      uVar18 = (ulonglong)uVar10;
                    } while (uVar10 < param_12);
                  }
                }
                else if (param_12 != 0) {
                  do {
                    uVar10 = 0;
                    iVar9 = (int)uVar18;
                    if (3 < param_9) {
                      uVar18 = (ulonglong)(param_2 + (uint)param_30 + iVar9);
                      iVar11 = 2;
                      uVar8 = uVar10;
                      do {
                        uVar10 = uVar8 + 4;
                        uVar8 = uVar8 * param_12 + iVar9;
                        pdVar13[uVar8] = pdVar12[uVar8] * *(double *)(lVar23 + uVar18 * 8);
                        uVar8 = (iVar11 + -1) * param_12 + iVar9;
                        pdVar13[uVar8] = pdVar12[uVar8] * *(double *)(lVar23 + uVar18 * 8);
                        uVar8 = iVar11 * param_12 + iVar9;
                        pdVar13[uVar8] = pdVar12[uVar8] * *(double *)(lVar23 + uVar18 * 8);
                        iVar1 = iVar11 + 1;
                        iVar11 = iVar11 + 4;
                        uVar8 = iVar1 * param_12 + iVar9;
                        pdVar13[uVar8] = pdVar12[uVar8] * *(double *)(lVar23 + uVar18 * 8);
                        uVar8 = uVar10;
                      } while (uVar10 < param_9 - 3);
                    }
                    if (uVar10 < param_9) {
                      do {
                        uVar8 = uVar10 + 1;
                        uVar10 = uVar10 * param_12 + iVar9;
                        pdVar13[uVar10] =
                             pdVar12[uVar10] *
                             *(double *)(lVar23 + (ulonglong)(param_2 + (uint)param_30 + iVar9) * 8)
                        ;
                        uVar10 = uVar8;
                      } while (uVar8 < param_9);
                    }
                    uVar18 = (ulonglong)(iVar9 + 1U);
                  } while (iVar9 + 1U < param_12);
                }
                uVar10 = (uint)param_27 + local_194;
                sol_DmpBlockManager::ReleaseBlock(param_22,uVar10,uVar4);
              }
              else {
LAB_1800c35df:
                iVar9 = param_12 * 8;
                ptVar14 = thr_ThreadSingleton<thr_ThreadId>::Instance();
                uVar8 = local_194;
                uVar10 = (uint)param_27;
                paVar6 = param_21;
                if ((*(int *)ptVar14 == -1) || (*(int *)(param_21 + 0x24) == -1)) {
                  (**(code **)(**(longlong **)(param_21 + 0x10) + 0x28))
                            (*(longlong **)(param_21 + 0x10),(uint)param_27 + local_194,iVar9);
                }
                else {
                  admC_Pkg_Accessor::Allocate
                            (*(admC_Pkg_Accessor **)
                              (*(longlong *)(param_21 + 0x18) + (longlong)*(int *)ptVar14 * 8),
                             (uint)param_27 + local_194,iVar9);
                }
                uVar10 = uVar10 + uVar8;
                ptVar14 = thr_ThreadSingleton<thr_ThreadId>::Instance();
                if ((*(int *)ptVar14 == -1) || (*(int *)(paVar6 + 0x24) == -1)) {
                  _Dst = (void *)(**(code **)(**(longlong **)(paVar6 + 0x10) + 0x18))
                                           (*(longlong **)(paVar6 + 0x10),uVar10);
                }
                else {
                  _Dst = admC_Pkg_Accessor::Access
                                   (*(admC_Pkg_Accessor **)
                                     (*(longlong *)(paVar6 + 0x18) + (longlong)*(int *)ptVar14 * 8),
                                    uVar10);
                }
                memcpy(_Dst,psVar15,(ulonglong)param_12 << 3);
                ptVar14 = thr_ThreadSingleton<thr_ThreadId>::Instance();
                if ((*(int *)ptVar14 == -1) || (*(int *)(paVar6 + 0x24) == -1)) {
                  (**(code **)(**(longlong **)(paVar6 + 0x10) + 0x50))
                            (*(longlong **)(paVar6 + 0x10),uVar10);
                }
                else {
                  admC_Pkg_Accessor::Release
                            (*(admC_Pkg_Accessor **)
                              (*(longlong *)(paVar6 + 0x18) + (longlong)*(int *)ptVar14 * 8),uVar10)
                  ;
                }
              }
            }
            else if (2 < param_9) goto LAB_1800c35df;
LAB_1800c38db:
            sol_DmpBlockManager::ReleaseBlock(param_20,uVar10,uVar4);
            thr_WriteMemoryBarrier();
            *(undefined4 *)((longlong)local_140 + ((ulonglong)local_160 & 0xffffffff) * 8) = 7;
            uVar7 = local_190;
          }
        }
        iVar9 = (int)local_160 + uVar2;
        sol_DmpBlockManager::ReleaseBlock(param_15,iVar9,uVar4);
        if (local_res20[0] != 0) {
          sol_DmpBlockManager::ReleaseBlock(param_17,iVar9,uVar4);
        }
        this_00 = param_29;
        uVar8 = param_28;
        uVar10 = uVar7;
        if ((param_29 != (sol_RegSolver *)0x0) && ((uint)param_27 == local_158)) {
          sol_RegSolver::FormBlock
                    (param_29,uVar4,(uint)param_13,2,param_12,(uint)param_30,(uint)param_13,
                     local_194,param_5,*(sol_DmpSourceMatrix **)(this + 0x4d0),param_28,param_32,
                     param_33,true);
          sol_RegSolver::TriFwdBlock
                    (this_00,1,uVar4,param_31,uVar8,0,0,(double *)0x0,(double *)0x0,(double *)0x0);
        }
      }
      uVar18 = (ulonglong)(uint)param_13;
      param_27._0_4_ = uVar7;
    } while (uVar7 < (uint)param_13);
  }
  uVar8 = 0;
  if ((int)uVar18 != 0) {
    uVar8 = local_108;
  }
  param_27._0_4_ = 0;
  local_120 = (sol_DmpBlockManager *)CONCAT44(local_120._4_4_,uVar8);
  psVar15 = param_15;
  pdVar12 = param_30;
  do {
    if ((uint)param_27 == 0) {
      local_180 = *(sol_DmpBlockManager **)(param_11 + 8);
      local_160 = param_17;
      local_138 = psVar15;
      local_b0 = param_16;
      local_140 = (sol_DmpBlockManager *)param_7;
    }
    else {
      local_180 = *(sol_DmpBlockManager **)(param_11 + 0x18);
      local_160 = psVar15;
      local_138 = param_17;
      local_b0 = param_18;
      local_140 = (sol_DmpBlockManager *)param_8;
    }
    local_198 = 0;
    if (uVar8 != 0) {
      local_188 = (uint)(((int)uVar18 + 1) * (int)uVar18) >> 1;
      local_190 = param_2;
      do {
        uVar8 = local_198;
        iVar9 = local_198 * (int)uVar18;
        local_18c = local_188 + iVar9;
        local_128 = (double *)CONCAT44(local_128._4_4_,iVar9);
        param_30 = pdVar12;
        uVar7 = sol_DmpThreadTaskData::TryReserve(this,local_198,0,1,(uint)param_27,uVar4);
        pdVar12 = param_30;
        if (uVar7 != 0) {
          uVar7 = 1;
          if (1 < (uint)param_13) {
            do {
              uVar22 = uVar7 + local_18c;
              uVar7 = uVar7 + 1;
              *(undefined4 *)((longlong)local_180 + (ulonglong)uVar22 * 8) = 1;
              lVar23 = local_b8;
            } while (uVar7 < (uint)param_13);
          }
          iVar11 = (**(code **)(*(longlong *)(this + 0x5a0) + 0x28))();
          if (iVar11 == 1) {
            psVar3 = *(sol_DmpTaskCoordinator **)(this + 0x460);
            if (psVar3[0x2d0] == (sol_DmpTaskCoordinator)0x0) {
              sol_DmpTaskCoordinator::GetSourceFronts(psVar3,this,uVar4);
            }
            else {
              sol_DmpTaskCoordinator::GetSourceFrontsNew(psVar3,this,uVar4);
            }
            thr_SynchedInt::SetValue((thr_SynchedInt *)(this + 0x598),1);
            pdVar12 = param_30;
          }
          else {
            thr_SynchedInt::WaitForValue((thr_SynchedInt *)(this + 0x598),1);
            pdVar12 = param_30;
          }
          param_30._4_4_ = (undefined4)((ulonglong)pdVar12 >> 0x20);
          local_res20[0] = uVar21;
          if (uVar8 < local_108 - 1) {
            local_res20[0] = param_1;
          }
          local_e0 = (uint)param_13 + uVar8;
          local_d0 = local_190;
          local_c8 = param_6;
          local_c4 = (uint)param_27 * 2;
          local_dc = 0;
          local_cc = 0;
          local_f0 = (sol_DmpBlockManager *)0x0;
          psStack_e8 = (sol_DmpBlockManager *)0x0;
          local_c0 = 0;
          param_12 = 0;
          local_d8 = local_res20[0];
          local_d4 = param_1;
          if (local_158 != 0) {
            local_174 = (uVar2 - 1) + local_188 + iVar9;
            do {
              uVar8 = param_12;
              param_30._0_4_ = param_12 + 1;
              local_f8 = sol_DmpBlockManager::AccessBlock
                                   (local_138,(uint)param_30 + local_174,local_res20[0] * param_1,
                                    uVar4,false,0);
              local_184 = uVar8 * param_1;
              local_f0 = (sol_DmpBlockManager *)local_150;
              local_dc = uVar8;
              local_cc = local_184;
              DmpBlockAssembleUpdateRect
                        (&local_a8,param_26,param_1,(sol_DmpTargetBlock *)&local_f0,
                         *(sol_DmpSourceMatrix **)(this + 0x4d0),param_5,param_28,param_24,local_b0,
                         uVar4);
              uVar7 = 0;
              if (uVar8 != 0) {
                local_164 = (uint)param_30 * uVar8 >> 1;
                iVar9 = (1 - local_164) - uVar2;
                local_130 = (double *)CONCAT44(local_130._4_4_,iVar9);
                local_164 = local_164 + uVar2;
                do {
                  uVar8 = uVar7 + local_164 + iVar9;
                  if (uVar10 < uVar8) {
                    uVar10 = (**(code **)(*(longlong *)(this + 0x40) + 0x50))(this + 0x40);
                    if (uVar10 < uVar8) {
                      uVar10 = loadDiagonals(this,param_15,uVar2,uVar7,param_1,
                                             (double *)(lVar23 + (ulonglong)(uVar7 * param_1) * 8),
                                             (double *)
                                             (lVar23 + ((ulonglong)param_2 +
                                                       (ulonglong)(uVar7 * param_1)) * 8),uVar4);
                    }
                  }
                  iVar9 = local_164 + uVar7;
                  pdVar12 = sol_DmpBlockManager::AccessConstBlock(local_160,iVar9,uVar4,0);
                  local_16c = param_1;
                  local_148[0] = param_1;
                  rect_rectupdate(local_res20,&local_16c,local_148,
                                  (double *)
                                  ((longlong)local_140 + (ulonglong)(uVar7 * local_178) * 8),pdVar12
                                  ,local_150);
                  lVar16 = *(longlong *)(*(longlong *)(param_26 + 0x18) + lVar24 * 8);
                  *(double *)(lVar16 + 0x10) =
                       (double)(int)(local_res20[0] * param_1 * param_1 * 2) +
                       *(double *)(lVar16 + 0x10);
                  sol_DmpBlockManager::ReleaseBlock(local_160,iVar9,uVar4);
                  uVar7 = uVar7 + 1;
                  uVar8 = param_12;
                  iVar9 = (uint)local_130;
                } while (uVar7 < param_12);
              }
              uVar7 = (uint)param_30;
              if (uVar10 < (uint)param_30) {
                uVar10 = (**(code **)(*(longlong *)(this + 0x40) + 0x50))(this + 0x40);
                if (uVar10 < uVar7) {
                  uVar10 = loadDiagonals(this,param_15,uVar2,uVar8,param_1,
                                         (double *)(lVar23 + (ulonglong)local_184 * 8),
                                         (double *)
                                         (lVar23 + ((ulonglong)param_2 + (ulonglong)local_184) * 8),
                                         uVar4);
                }
              }
              uVar8 = param_12;
              iVar9 = (uVar7 * param_12 >> 1) + param_12 + uVar2;
              pdVar12 = sol_DmpBlockManager::AccessConstBlock(local_160,iVar9,uVar4,0);
              param_12 = param_1;
              tri_rectupdate((int *)&param_12,local_res20,(longlong)pdVar12,(longlong)local_150,
                             lVar23 + (ulonglong)local_184 * 8,
                             lVar23 + ((ulonglong)param_2 + (ulonglong)local_184) * 8,
                             (double *)((longlong)local_140 + (ulonglong)(uVar8 * local_178) * 8));
              lVar16 = *(longlong *)(*(longlong *)(param_26 + 0x18) + lVar24 * 8);
              *(double *)(lVar16 + 0x10) =
                   (double)(int)(local_res20[0] * param_1 * param_1) + *(double *)(lVar16 + 0x10);
              sol_DmpBlockManager::ReleaseBlock(local_160,iVar9,uVar4);
              CopyFactor(local_f8,local_150,local_res20[0],param_1);
              thr_WriteMemoryBarrier();
              uVar8 = (uint)param_30;
              *(undefined4 *)
               ((longlong)local_180 + (ulonglong)((local_18c - 1) + (uint)param_30) * 8) = 3;
              sol_DmpBlockManager::ReleaseBlock(local_138,local_174 + (uint)param_30,uVar4);
              pdVar12 = (double *)CONCAT44(param_30._4_4_,(uint)param_30);
              param_12 = uVar8;
            } while (uVar8 < local_158);
            iVar9 = (int)local_128;
          }
          iVar9 = local_188 + param_12 + iVar9 + uVar2;
          local_130 = (double *)CONCAT44(local_130._4_4_,iVar9);
          param_30 = pdVar12;
          local_f8 = sol_DmpBlockManager::AccessBlock
                               (local_138,iVar9,local_res20[0] * local_170,uVar4,false,0);
          local_dc = local_158;
          local_cc = local_168;
          local_f0 = (sol_DmpBlockManager *)local_150;
          local_d4 = local_170;
          DmpBlockAssembleUpdateRect
                    (&local_a8,param_26,param_1,(sol_DmpTargetBlock *)&local_f0,
                     *(sol_DmpSourceMatrix **)(this + 0x4d0),param_5,param_28,param_24,local_b0,
                     uVar4);
          uVar8 = 0;
          if (local_158 != 0) {
            uVar7 = (uint)param_13 * local_158 >> 1;
            local_16c = (1 - uVar7) - uVar2;
            param_30._0_4_ = uVar7 + uVar2;
            do {
              uVar7 = uVar8 + (uint)param_30 + local_16c;
              if (uVar10 < uVar7) {
                uVar10 = (**(code **)(*(longlong *)(this + 0x40) + 0x50))(this + 0x40);
                if (uVar10 < uVar7) {
                  uVar10 = loadDiagonals(this,param_15,uVar2,uVar8,param_1,
                                         (double *)(lVar23 + (ulonglong)(uVar8 * param_1) * 8),
                                         (double *)
                                         (lVar23 + ((ulonglong)param_2 +
                                                   (ulonglong)(uVar8 * param_1)) * 8),uVar4);
                }
              }
              iVar9 = (uint)param_30 + uVar8;
              pdVar12 = sol_DmpBlockManager::AccessConstBlock(local_160,iVar9,uVar4,0);
              local_148[0] = param_1;
              rect_rectupdate(local_res20,&local_170,local_148,
                              (double *)((longlong)local_140 + (ulonglong)(uVar8 * local_178) * 8),
                              pdVar12,local_150);
              lVar16 = *(longlong *)(*(longlong *)(param_26 + 0x18) + lVar24 * 8);
              *(double *)(lVar16 + 0x10) =
                   (double)(int)(local_res20[0] * local_170 * param_1 * 2) +
                   *(double *)(lVar16 + 0x10);
              sol_DmpBlockManager::ReleaseBlock(local_160,iVar9,uVar4);
              uVar8 = uVar8 + 1;
            } while (uVar8 < local_158);
          }
          uVar8 = (uint)param_13;
          if (uVar10 < (uint)param_13) {
            uVar10 = (**(code **)(*(longlong *)(this + 0x40) + 0x50))(this + 0x40);
            if (uVar10 < uVar8) {
              uVar10 = loadDiagonals(this,param_15,uVar2,uVar8 - 1,local_170,
                                     (double *)(lVar23 + (ulonglong)local_168 * 8),
                                     (double *)
                                     (lVar23 + ((ulonglong)param_2 + (ulonglong)local_168) * 8),
                                     uVar4);
            }
          }
          iVar9 = uVar2 + (uVar8 * (uVar8 - 1) >> 1) + uVar8;
          pdVar12 = sol_DmpBlockManager::AccessConstBlock(local_160,iVar9 + -1,uVar4,0);
          tri_rectupdate((int *)&local_170,local_res20,(longlong)pdVar12,(longlong)local_150,
                         lVar23 + (ulonglong)local_168 * 8,
                         lVar23 + ((ulonglong)param_2 + (ulonglong)local_168) * 8,
                         (double *)((longlong)local_140 + (ulonglong)(local_178 * (uVar8 - 1)) * 8))
          ;
          lVar16 = *(longlong *)(*(longlong *)(param_26 + 0x18) + lVar24 * 8);
          *(double *)(lVar16 + 0x10) =
               (double)(int)(local_res20[0] * local_170 * local_170) + *(double *)(lVar16 + 0x10);
          CopyFactor(local_f8,local_150,local_res20[0],local_170);
          sol_DmpBlockManager::ReleaseBlock(local_160,iVar9 + -1,uVar4);
          thr_WriteMemoryBarrier();
          *(undefined4 *)((longlong)local_180 + (ulonglong)(local_18c + param_12) * 8) = 3;
          sol_DmpBlockManager::ReleaseBlock(local_138,(uint)local_130,uVar4);
          uVar8 = local_198;
          pdVar12 = param_30;
        }
        local_190 = local_190 + param_1;
        local_198 = uVar8 + 1;
        uVar18 = (ulonglong)(uint)param_13;
        psVar15 = param_15;
        uVar8 = (uint)local_120;
      } while (local_198 < (uint)local_120);
    }
    param_30._4_4_ = (undefined4)((ulonglong)pdVar12 >> 0x20);
    param_27._0_4_ = (uint)param_27 + 1;
  } while ((uint)param_27 < local_10c);
  local_res20[0] = 0;
  psVar19 = param_17;
  do {
    if (local_res20[0] == 0) {
      local_100 = *(double **)(param_11 + 0x10);
      local_118 = psVar19;
      local_180 = psVar15;
      local_140 = param_16;
      local_138 = (sol_DmpBlockManager *)param_7;
    }
    else {
      local_100 = *(double **)(param_11 + 0x20);
      local_118 = psVar15;
      local_180 = psVar19;
      local_140 = param_18;
      local_138 = (sol_DmpBlockManager *)param_8;
    }
    local_198 = 0;
    if (local_108 != 0) {
      iVar9 = (int)uVar18 + -1;
      local_150 = (double *)CONCAT44(local_150._4_4_,iVar9);
      local_184 = param_2;
      do {
        param_30._0_4_ = local_198 + 1;
        param_12 = uVar21;
        if (local_198 < local_108 - 1) {
          param_12 = param_1;
        }
        local_e0 = iVar9 + (uint)param_30;
        local_c8 = param_6;
        local_c4 = local_res20[0] * 2;
        local_120 = (sol_DmpBlockManager *)CONCAT44(local_120._4_4_,local_e0);
        local_dc = 0;
        local_cc = 0;
        local_c0 = 1;
        local_188 = 1;
        local_f0 = (sol_DmpBlockManager *)0x0;
        psStack_e8 = (sol_DmpBlockManager *)0x0;
        iVar9 = local_e0;
        uVar8 = local_198;
        local_d8 = param_12;
        local_d4 = param_1;
        local_d0 = local_184;
        if (local_198 != 0) {
          uVar7 = local_198 * (uint)param_30 >> 1;
          local_148[0] = ((int)uVar18 - uVar7) - local_a0;
          iVar11 = uVar7 + local_a0;
          local_128 = (double *)CONCAT44(local_128._4_4_,-local_a0);
          local_160 = (sol_DmpBlockManager *)CONCAT44(local_160._4_4_,-iVar11);
          uVar7 = uVar2;
          iVar9 = -iVar11;
          local_168 = param_2;
          do {
            local_18c = uVar7;
            local_174 = iVar11;
            uVar22 = sol_DmpThreadTaskData::TryReserve
                               (this,uVar8,iVar9 + iVar11,2,local_res20[0],uVar4);
            if (uVar22 != 0) {
              iVar9 = (**(code **)(*(longlong *)(this + 0x5a0) + 0x28))();
              if (iVar9 == 1) {
                psVar3 = *(sol_DmpTaskCoordinator **)(this + 0x460);
                if (psVar3[0x2d0] == (sol_DmpTaskCoordinator)0x0) {
                  sol_DmpTaskCoordinator::GetSourceFronts(psVar3,this,uVar4);
                }
                else {
                  sol_DmpTaskCoordinator::GetSourceFrontsNew(psVar3,this,uVar4);
                }
                thr_SynchedInt::SetValue((thr_SynchedInt *)(this + 0x598),1);
              }
              else {
                thr_SynchedInt::WaitForValue((thr_SynchedInt *)(this + 0x598),1);
              }
              psVar15 = local_140;
              local_f0 = (sol_DmpBlockManager *)
                         sol_DmpBlockManager::AccessBlock
                                   (local_140,iVar11,param_12 * param_1,uVar4,true,param_28);
              local_dc = local_148[0] + iVar11;
              local_cc = local_168;
              local_90 = local_f0;
              DmpBlockAssembleStackRect
                        (&local_a8,param_26,param_1,(sol_DmpTargetBlock *)&local_f0,
                         *(sol_DmpSourceMatrix **)(this + 0x4d0),param_5,param_28,param_24,psVar15,
                         uVar4);
              if ((uint)param_13 != 0) {
                local_16c = ((uint)param_13 + 1) * (uint)param_13 >> 1;
                local_164 = local_16c + (local_18c - 1);
                uVar7 = 0;
                do {
                  uVar22 = uVar7 + 1;
                  local_98 = sol_DmpBlockManager::AccessConstBlock
                                       (local_118,uVar22 + local_164,uVar4,0);
                  local_190 = local_170;
                  if (uVar7 < local_158) {
                    local_190 = param_1;
                  }
                  if (local_188 == 0) {
                    uVar7 = uVar7 * local_178;
                  }
                  else {
                    if (uVar10 < uVar22) {
                      uVar10 = (**(code **)(*(longlong *)(this + 0x40) + 0x50))(this + 0x40);
                      if (uVar10 < uVar22) {
                        uVar10 = loadDiagonals(this,param_15,uVar2,uVar7,local_190,
                                               (double *)
                                               (local_b8 + (ulonglong)(uVar7 * param_1) * 8),
                                               (double *)
                                               (local_b8 +
                                               ((ulonglong)param_2 + (ulonglong)(uVar7 * param_1)) *
                                               8),uVar4);
                      }
                    }
                    iVar9 = local_198 * (uint)param_13 + uVar7 + uVar2 + local_16c;
                    pdVar12 = sol_DmpBlockManager::AccessConstBlock(local_180,iVar9,uVar4,0);
                    local_f8 = (double *)(ulonglong)(uVar7 * local_178);
                    loadauxiliar_rowaux((longlong)pdVar12,
                                        local_b8 + (ulonglong)(uVar7 * param_1) * 8,
                                        (longlong)((longlong)local_138 + local_f8 * 8),
                                        (int *)&param_12,&local_190);
                    sol_DmpBlockManager::ReleaseBlock(local_180,iVar9,uVar4);
                    uVar7 = (uint)local_f8;
                  }
                  local_130 = (double *)CONCAT44(local_130._4_4_,param_1);
                  rect_rectupdate(&param_12,&local_130,&local_190,
                                  (double *)((longlong)local_138 + (ulonglong)uVar7 * 8),local_98,
                                  local_90);
                  lVar23 = *(longlong *)(*(longlong *)(param_26 + 0x18) + lVar24 * 8);
                  *(double *)(lVar23 + 0x10) =
                       (double)(int)(local_190 * param_12 * param_1 * 2) +
                       *(double *)(lVar23 + 0x10);
                  sol_DmpBlockManager::ReleaseBlock(local_118,local_164 + uVar22,uVar4);
                  uVar7 = uVar22;
                  uVar8 = local_198;
                  iVar11 = local_174;
                } while (uVar22 < (uint)param_13);
              }
              local_188 = 0;
              thr_WriteMemoryBarrier();
              *(undefined4 *)((longlong)local_100 + (ulonglong)(uint)((int)local_128 + iVar11) * 8)
                   = 3;
              sol_DmpBlockManager::ReleaseBlock(local_140,iVar11,uVar4);
              uVar7 = local_18c;
            }
            uVar7 = uVar7 + (uint)param_13;
            iVar11 = iVar11 + 1;
            local_168 = local_168 + param_1;
            iVar9 = (int)local_160;
          } while ((uint)((int)local_160 + iVar11) < uVar8);
          iVar9 = (uint)local_120;
          local_18c = uVar7;
          local_174 = iVar11;
        }
        uVar7 = (uVar8 * (uint)param_30 >> 1) + uVar8;
        local_130 = (double *)CONCAT44(local_130._4_4_,uVar7);
        uVar22 = sol_DmpThreadTaskData::TryReserve(this,uVar8,uVar8,2,local_res20[0],uVar4);
        if (uVar22 != 0) {
          iVar11 = (**(code **)(*(longlong *)(this + 0x5a0) + 0x28))();
          if (iVar11 == 1) {
            psVar3 = *(sol_DmpTaskCoordinator **)(this + 0x460);
            if (psVar3[0x2d0] == (sol_DmpTaskCoordinator)0x0) {
              sol_DmpTaskCoordinator::GetSourceFronts(psVar3,this,uVar4);
            }
            else {
              sol_DmpTaskCoordinator::GetSourceFrontsNew(psVar3,this,uVar4);
            }
            thr_SynchedInt::SetValue((thr_SynchedInt *)(this + 0x598),1);
          }
          else {
            thr_SynchedInt::WaitForValue((thr_SynchedInt *)(this + 0x598),1);
          }
          local_d8 = param_12;
          local_d4 = param_12;
          local_d0 = local_184;
          local_cc = local_184;
          local_dc = iVar9;
          if (param_29 != (sol_RegSolver *)0x0) {
            sol_RegSolver::FormBlock
                      (param_29,uVar4,(uint)param_13,3,param_12,local_184,uVar8,local_110,param_5,
                       *(sol_DmpSourceMatrix **)(this + 0x4d0),param_28,param_32,param_33,
                       local_res20[0] == 0);
          }
          local_120 = (sol_DmpBlockManager *)0x0;
          if ((local_res20[0] == 0) && (param_9 != 0)) {
            psVar15 = (sol_DmpBlockManager *)
                      sol_DmpBlockManager::AccessBlock
                                (param_19,local_110 + ((uint)param_30 - 1),param_12 * param_9,uVar4,
                                 false,param_28);
            local_120 = psVar15;
            memset(psVar15,0,(ulonglong)(param_12 * param_9) << 3);
            local_f0 = psVar15;
            sol_assembleRhs2(param_5,*(sol_DmpSourceMatrix **)(this + 0x4d0),param_9,
                             local_e0 + *(int *)(this + 0x4c8),(sol_DmpTargetBlock *)&local_f0,
                             param_19,param_23,uVar4);
          }
          iVar9 = param_12 + 1;
          iVar11 = local_a0 + uVar7;
          local_128 = (double *)CONCAT44(local_128._4_4_,iVar11);
          if (local_res20[0] != 0) {
            iVar9 = param_12 - 1;
          }
          local_f8 = sol_DmpBlockManager::AccessBlock
                               (local_140,iVar11,iVar9 * param_12 >> 1,uVar4,true,param_28);
          local_c4 = local_res20[0] * 2 + 1;
          local_f0 = (sol_DmpBlockManager *)local_f8;
          DmpBlockAssembleStackTri
                    (&local_a8,param_26,param_1,(sol_DmpTargetBlock *)&local_f0,
                     *(sol_DmpSourceMatrix **)(this + 0x4d0),param_5,param_28,param_24,local_140,
                     uVar4);
          if ((uint)param_13 != 0) {
            local_198 = uVar8 * (uint)param_13;
            uVar8 = ((uint)param_13 + 1) * (uint)param_13 >> 1;
            local_16c = ((1 - local_198) - uVar8) - uVar2;
            local_168 = ((local_194 - local_198) - uVar8) - uVar2;
            iVar9 = local_198 + uVar8 + uVar2;
            local_148[0] = -iVar9;
            do {
              uVar7 = local_148[0];
              uVar8 = local_16c;
              local_90 = (sol_DmpBlockManager *)
                         sol_DmpBlockManager::AccessConstBlock(local_118,iVar9,uVar4,0);
              uVar7 = uVar7 + iVar9;
              param_27._0_4_ = local_170;
              if (uVar7 < local_158) {
                param_27._0_4_ = param_1;
              }
              if (local_188 == 0) {
                uVar18 = (ulonglong)(uVar7 * local_178);
              }
              else {
                if (uVar10 < uVar8 + iVar9) {
                  uVar10 = (**(code **)(*(longlong *)(this + 0x40) + 0x50))(this + 0x40);
                  if (uVar10 < uVar8 + iVar9) {
                    uVar10 = loadDiagonals(this,param_15,uVar2,uVar7,(uint)param_27,
                                           (double *)(local_b8 + (ulonglong)(uVar7 * param_1) * 8),
                                           (double *)
                                           (local_b8 +
                                           ((ulonglong)param_2 + (ulonglong)(uVar7 * param_1)) * 8),
                                           uVar4);
                  }
                }
                pdVar12 = sol_DmpBlockManager::AccessConstBlock(local_180,iVar9,uVar4,0);
                uVar18 = (ulonglong)(uVar7 * local_178);
                loadauxiliar_rowaux((longlong)pdVar12,local_b8 + (ulonglong)(uVar7 * param_1) * 8,
                                    (longlong)((longlong)local_138 + uVar18 * 8),(int *)&param_12,
                                    (uint *)&param_27);
                sol_DmpBlockManager::ReleaseBlock(local_180,iVar9,uVar4);
              }
              rect_triupdate((int *)&param_12,(uint *)&param_27,(int *)local_res20,
                             (longlong)local_90,(longlong)((longlong)local_138 + uVar18 * 8),
                             (longlong)local_f8);
              lVar23 = *(longlong *)(*(longlong *)(param_26 + 0x18) + lVar24 * 8);
              *(double *)(lVar23 + 0x10) =
                   (double)(int)((param_12 + 1) * (uint)param_27 * param_12) +
                   *(double *)(lVar23 + 0x10);
              if (param_29 == (sol_RegSolver *)0x0) {
                if ((local_res20[0] == 0) && (param_9 != 0)) {
                  uVar8 = local_168 + iVar9;
                  pdVar12 = sol_DmpBlockManager::AccessConstBlock(param_20,uVar8,uVar4,0);
                  pdVar13 = sol_DmpBlockManager::AccessConstBlock(local_180,iVar9,uVar4,0);
                  RectangleForward_Blocked
                            (param_12,(uint)param_27,param_9,param_1,pdVar13,pdVar12,
                             (double *)local_120);
                  goto LAB_1800c4cd3;
                }
              }
              else {
                if (param_9 == 0) {
                  pdVar12 = (double *)0x0;
                }
                else {
                  pdVar12 = sol_DmpBlockManager::AccessConstBlock
                                      (param_20,local_168 + iVar9,uVar4,0);
                }
                pdVar13 = sol_DmpBlockManager::AccessConstBlock(local_180,iVar9,uVar4,0);
                uVar8 = local_168 + iVar9;
                sol_RegSolver::RectFwdBlock
                          (param_29,uVar4,1,local_res20[0] == 0,uVar8,(uint)param_27,pdVar13,pdVar12
                           ,(double *)local_120);
                if (param_9 != 0) {
LAB_1800c4cd3:
                  sol_DmpBlockManager::ReleaseBlock(param_20,uVar8,uVar4);
                }
                sol_DmpBlockManager::ReleaseBlock(local_180,iVar9,uVar4);
              }
              sol_DmpBlockManager::ReleaseBlock(local_118,iVar9,uVar4);
              iVar9 = iVar9 + 1;
            } while (local_148[0] + iVar9 < (uint)param_13);
            uVar7 = (uint)local_130;
            iVar11 = (int)local_128;
          }
          uVar8 = (uint)param_30;
          if (param_29 != (sol_RegSolver *)0x0) {
            sol_RegSolver::WriteFrontBlock
                      (param_29,local_res20[0],(local_110 - 1) + (uint)param_30,uVar4);
          }
          thr_WriteMemoryBarrier();
          *(undefined4 *)((longlong)local_100 + (ulonglong)uVar7 * 8) = 3;
          sol_DmpBlockManager::ReleaseBlock(local_140,iVar11,uVar4);
          if ((local_res20[0] == 0) && (param_9 != 0)) {
            sol_DmpBlockManager::ReleaseBlock(param_19,(local_110 - 1) + uVar8,uVar4);
          }
        }
        local_198 = (uint)param_30;
        local_184 = local_184 + param_1;
        uVar18 = (ulonglong)(uint)param_13;
        psVar19 = param_17;
        psVar15 = param_15;
        iVar9 = (int)local_150;
      } while ((uint)param_30 < local_108);
    }
    uVar18 = (ulonglong)(uint)param_13;
    local_res20[0] = local_res20[0] + 1;
    if (local_10c <= local_res20[0]) {
      return;
    }
  } while( true );
}

