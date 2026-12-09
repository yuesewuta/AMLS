// ===== 0x18003e1b0  SMAEqsPmeMBwdUpdTask::PerformTask =====

/* public: virtual void __cdecl SMAEqsPmeMBwdUpdTask::PerformTask(int,int,int) __ptr64 */

void __thiscall
SMAEqsPmeMBwdUpdTask::PerformTask(SMAEqsPmeMBwdUpdTask *this,int param_1,int param_2,int param_3)

{
  undefined8 *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  double *pdVar5;
  double *pdVar6;
  ulonglong uVar7;
  longlong lVar8;
  longlong lVar9;
  int *piVar10;
  pme_DmpBlockManager *this_00;
  int iVar11;
  uint uVar12;
  uint uVar13;
  longlong lVar14;
  uint *puVar15;
  longlong lVar16;
  longlong lVar17;
  int iVar18;
  uint local_res10 [2];
  int local_res18 [2];
  int local_res20;
  uint local_1e8;
  uint local_1e4;
  uint local_1e0;
  int local_1dc;
  uint local_1d8;
  double *local_1d0;
  uint local_1c8;
  pme_DmpBlockManager *local_1c0;
  longlong local_1b8;
  uint *local_1b0;
  int local_1a8;
  int local_1a4;
  int local_1a0;
  int local_19c;
  double *local_198;
  longlong local_190;
  longlong local_188;
  int *local_180;
  longlong local_178;
  pme_DmpBlockManager *local_170;
  longlong local_168;
  ulonglong local_160;
  longlong local_158;
  longlong local_150;
  longlong local_148;
  undefined8 local_100;
  undefined8 uStack_f8;
  
                    /* 0x3e1b0  2066  ?PerformTask@SMAEqsPmeMBwdUpdTask@@UEAAXHHH@Z */
  lVar16 = *(longlong *)(this + 0x38);
  local_1c8 = *(uint *)(*(longlong *)(this + 0x30) + 4);
  local_188 = (longlong)param_1;
  lVar8 = local_188 * 0xa8;
  iVar18 = *(int *)(*(longlong *)(lVar16 + 0x20) + 0x8c + lVar8);
  iVar4 = *(int *)(*(longlong *)(lVar16 + 0x20) + 0x38 + lVar8);
  iVar11 = (int)((local_1c8 - 1) + iVar18) / (int)local_1c8 + -1;
  local_res18[0] = (int)((local_1c8 - 1) + iVar4) / (int)local_1c8;
  iVar2 = param_2 / local_res18[0];
  local_1e4 = param_2 % local_res18[0];
  uVar12 = iVar18 - iVar11 * local_1c8;
  if (iVar2 < iVar11) {
    uVar12 = local_1c8;
  }
  local_1e8 = iVar4 - (local_res18[0] + -1) * local_1c8;
  if ((int)local_1e4 < local_res18[0] + -1) {
    local_1e8 = local_1c8;
  }
  lVar14 = local_188 * 0x68;
  local_168 = *(longlong *)(*(longlong *)(lVar16 + 0x20) + 0x68 + lVar8);
  lVar8 = *(longlong *)(*(longlong *)(this + 0x40) + local_188 * 8);
  lVar9 = *(longlong *)(lVar8 + 0x70);
  lVar17 = *(longlong *)(lVar9 + 8 + (longlong)iVar2 * 0x10);
  iVar18 = *(int *)(lVar9 + (longlong)iVar2 * 0x10);
  lVar9 = (longlong)iVar18;
  lVar16 = *(longlong *)(lVar16 + 8);
  local_170 = *(pme_DmpBlockManager **)(lVar16 + 0x150);
  this_00 = *(pme_DmpBlockManager **)(lVar16 + 0x168);
  local_148 = *(longlong *)(lVar8 + 0xf0);
  local_19c = *(int *)(*(longlong *)(lVar16 + 0x1f0) + lVar14 + 0x48) + iVar2 * local_res18[0] +
              local_1e4;
  local_res20 = param_3;
  local_1c0 = this_00;
  local_190 = lVar14;
  local_150 = lVar17;
  local_198 = pme_DmpBlockManager::AccessBlock(this_00,local_19c,local_1e8 * uVar12,param_3,false,0)
  ;
  memset(local_198,0,(longlong)(int)(local_1e8 * uVar12) << 3);
  uVar7 = (ulonglong)(int)local_1e4;
  local_1d0 = local_198;
  local_res10[0] = 0;
  uVar12 = local_1e8;
  local_160 = uVar7;
  local_158 = lVar9;
  if (0 < iVar18) {
    puVar15 = (uint *)(lVar17 + 0x24);
    pdVar5 = local_198;
    local_1b8 = lVar9;
    do {
      local_1d0 = pdVar5;
      local_1b0 = puVar15;
      if ((char)puVar15[-9] == '\0') {
        uVar3 = *puVar15;
        uVar13 = puVar15[-2];
        iVar18 = puVar15[-3] * local_res18[0] +
                 *(int *)(*(longlong *)(*(longlong *)(*(longlong *)(this + 0x38) + 8) + 0x1f0) +
                          lVar14 + 0x3c) + (int)uVar7;
        pdVar6 = pme_DmpBlockManager::AccessConstBlock
                           (local_170,iVar18,param_3,puVar15[-1] * uVar12);
        memcpy(pdVar5,pdVar6 + (int)(uVar3 * local_1e8),(longlong)(int)(uVar13 * local_1e8) << 3);
        pme_DmpBlockManager::ReleaseBlock(local_170,iVar18,param_3);
        pme_DmpBlockManager::SetUsedSize(local_170,iVar18,uVar13 * local_1e8,param_3);
        uVar12 = local_1e8;
      }
      else {
        local_1e0 = *puVar15;
        local_1d8 = puVar15[-1];
        uVar13 = puVar15[-2];
        puVar1 = (undefined8 *)
                 ((longlong)*(int *)(local_168 + (longlong)(int)puVar15[-4] * 4) * 0x68 + 0x40 +
                 *(longlong *)(*(longlong *)(*(longlong *)(this + 0x38) + 8) + 0x1f0));
        local_100 = *puVar1;
        uStack_f8 = puVar1[1];
        uVar3 = puVar15[-8];
        if ((int)puVar15[-8] <= (int)local_res10[0]) {
          uVar3 = local_res10[0];
        }
        lVar16 = *(longlong *)
                  (*(longlong *)(*(longlong *)(*(longlong *)(this + 0x40) + local_188 * 8) + 0xe0) +
                  (longlong)(int)puVar15[-4] * 8);
        local_178 = (longlong)*(int *)(lVar16 + local_160 * 0x10);
        local_res10[0] = uVar3;
        if (0 < local_178) {
          local_1a0 = puVar15[-6] * puVar15[-3];
          piVar10 = (int *)(*(longlong *)(lVar16 + 8 + local_160 * 0x10) + 8);
          do {
            iVar11 = 0;
            local_1a8 = piVar10[-1];
            iVar18 = piVar10[1];
            iVar2 = piVar10[-2] + (int)uStack_f8 + local_1a0;
            iVar4 = piVar10[2];
            local_1dc = *piVar10;
            local_1a4 = iVar2;
            local_180 = piVar10;
            pdVar5 = pme_DmpBlockManager::AccessConstBlock
                               (local_1c0,iVar2,local_res20,iVar18 * local_1d8);
            pdVar6 = local_1d0;
            if (0 < (int)uVar13) {
              lVar16 = (longlong)local_1dc;
              pdVar5 = pdVar5 + (longlong)(int)(iVar18 * local_1e0) + (longlong)local_1a8;
              do {
                memcpy(pdVar6 + (int)(iVar11 * local_1e8) + lVar16,pdVar5,(longlong)iVar4 << 3);
                iVar11 = iVar11 + 1;
                pdVar5 = pdVar5 + iVar18;
                piVar10 = local_180;
                iVar2 = local_1a4;
              } while (iVar11 < (int)uVar13);
            }
            pme_DmpBlockManager::ReleaseBlock(local_1c0,iVar2,local_res20);
            piVar10 = piVar10 + 5;
            local_178 = local_178 + -1;
          } while (local_178 != 0);
          local_178 = 0;
          pdVar5 = local_1d0;
          puVar15 = local_1b0;
          param_3 = local_res20;
          uVar12 = local_1e8;
          local_180 = piVar10;
        }
      }
      puVar15 = puVar15 + 10;
      uVar7 = (ulonglong)local_1e4;
      local_1b8 = local_1b8 + -1;
      pdVar5 = pdVar5 + (int)(uVar13 * uVar12);
      this_00 = local_1c0;
      lVar14 = local_190;
      lVar17 = local_150;
      local_1d0 = pdVar5;
      local_1b0 = puVar15;
    } while (local_1b8 != 0);
  }
  iVar18 = 0;
  lVar16 = (longlong)(int)local_res10[0];
  local_1b8 = lVar16;
  if (0 < (int)local_res10[0]) {
    local_1d0 = (double *)0x0;
    lVar8 = local_158;
    pdVar5 = local_198;
    do {
      if (0 < lVar8) {
        piVar10 = (int *)(lVar17 + 0x14);
        lVar9 = lVar8;
        pdVar6 = pdVar5;
        do {
          if (iVar18 < piVar10[-4]) {
            if ((char)piVar10[-5] != '\0') {
              local_1dc = piVar10[2];
              local_1d8 = piVar10[4];
              local_1e0 = local_1c8;
              if (piVar10[-4] + -1 <= iVar18) {
                local_1e0 = piVar10[-3];
              }
              local_1e4 = local_1c8;
              if (piVar10[-2] + -1 <= iVar18) {
                local_1e4 = piVar10[-1];
              }
              iVar4 = *piVar10;
              iVar11 = piVar10[1] * piVar10[-2];
              iVar2 = *(int *)((longlong)*(int *)(local_168 + (longlong)iVar4 * 4) * 0x68 +
                               *(longlong *)(*(longlong *)(*(longlong *)(this + 0x38) + 8) + 0x1f0)
                              + 0x48);
              pdVar5 = pme_DmpBlockManager::AccessConstBlock
                                 (local_1c0,iVar11 + iVar2 + iVar18,local_res20,
                                  local_1e4 * piVar10[3]);
              local_190 = 0x3ff0000000000000;
              local_1b0 = (uint *)0xbff0000000000000;
              local_res10[0] = CONCAT31(local_res10[0]._1_3_,0x4e);
              local_res18[0] = CONCAT31(local_res18[0]._1_3_,0x54);
              blac_dgemm(local_res18,local_res10,&local_1e8,&local_1dc,&local_1e0,&local_1b0,
                         *(undefined8 *)
                          (*(longlong *)
                            (*(longlong *)(*(longlong *)(local_148 + 0x18) + (longlong)iVar4 * 8) +
                            local_160 * 8) + (longlong)local_1d0 * 8),&local_1e0,
                         pdVar5 + (int)(local_1e4 * local_1d8),&local_1e4,&local_190,pdVar6,
                         &local_1e8);
              this_00 = local_1c0;
              pme_DmpBlockManager::ReleaseBlock(local_1c0,iVar11 + iVar2 + iVar18,local_res20);
              uVar12 = local_1e8;
              iVar4 = local_1dc;
              goto LAB_18003e7bb;
            }
          }
          else {
            iVar4 = piVar10[2];
LAB_18003e7bb:
            pdVar6 = pdVar6 + (int)(iVar4 * uVar12);
          }
          piVar10 = piVar10 + 10;
          lVar9 = lVar9 + -1;
          lVar16 = local_1b8;
          lVar8 = local_158;
          pdVar5 = local_198;
        } while (lVar9 != 0);
      }
      local_1d0 = (double *)((longlong)local_1d0 + 1);
      iVar18 = iVar18 + 1;
      lVar17 = local_150;
    } while ((longlong)local_1d0 < lVar16);
  }
  pme_DmpBlockManager::ReleaseBlock(this_00,local_19c,local_res20);
  return;
}



// ===== 0x18003c770  SMAEqsPmeMBwdUpdFwdTask::PerformTask =====

/* public: virtual void __cdecl SMAEqsPmeMBwdUpdFwdTask::PerformTask(int,int,int) __ptr64 */

void __thiscall
SMAEqsPmeMBwdUpdFwdTask::PerformTask
          (SMAEqsPmeMBwdUpdFwdTask *this,int param_1,int param_2,int param_3)

{
  undefined8 *puVar1;
  double *pdVar2;
  double *pdVar3;
  ulonglong uVar4;
  longlong lVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  longlong lVar9;
  longlong lVar10;
  int iVar11;
  longlong lVar12;
  int iVar13;
  int iVar14;
  int *piVar15;
  int *piVar16;
  uint local_res10 [2];
  int local_res18 [2];
  int local_res20;
  int local_1d8;
  int local_1d4;
  int local_1d0;
  int local_1cc;
  int local_1c8;
  int local_1c4;
  double *local_1c0;
  pme_DmpBlockManager *local_1b8;
  longlong local_1b0;
  int local_1a8;
  int local_1a4;
  int local_1a0;
  int local_19c;
  longlong local_198;
  longlong local_190;
  int *local_188;
  longlong local_180;
  pme_DmpBlockManager *local_178;
  int *local_170;
  longlong local_168;
  longlong local_160;
  ulonglong local_158;
  longlong local_150;
  double *local_148;
  longlong local_140;
  undefined8 local_f8;
  undefined8 uStack_f0;
  
                    /* 0x3c770  2064  ?PerformTask@SMAEqsPmeMBwdUpdFwdTask@@UEAAXHHH@Z */
  local_198 = (longlong)param_1;
  lVar9 = local_198 * 0xa8;
  iVar6 = *(int *)(*(longlong *)(this + 0x30) + 4);
  lVar12 = *(longlong *)(*(longlong *)(this + 0x38) + 0x20);
  iVar8 = *(int *)(lVar9 + 0x8c + lVar12);
  local_160 = *(longlong *)(lVar9 + 0x68 + lVar12);
  iVar14 = *(int *)(lVar9 + 0x38 + lVar12);
  iVar13 = (iVar6 + -1 + iVar8) / iVar6 + -1;
  iVar7 = (iVar6 + -1 + (iVar8 - *(int *)(lVar9 + 0x80 + lVar12))) / iVar6;
  local_1d4 = (iVar6 + -1 + iVar14) / iVar6;
  local_res10[0] = param_2 % local_1d4;
  iVar11 = param_2 / local_1d4;
  if (iVar7 != 0) {
    iVar11 = param_2 / local_1d4 + -1 + iVar7;
  }
  if (iVar11 <= iVar13) {
    iVar8 = iVar8 - iVar13 * iVar6;
    if (iVar11 < iVar13) {
      iVar8 = iVar6;
    }
    local_1d8 = iVar14 - (local_1d4 + -1) * iVar6;
    if ((int)local_res10[0] < local_1d4 + -1) {
      local_1d8 = iVar6;
    }
    lVar12 = *(longlong *)(*(longlong *)(this + 0x40) + local_198 * 8);
    lVar10 = local_198 * 0x68;
    lVar9 = *(longlong *)(lVar12 + 0x70);
    iVar14 = *(int *)(lVar9 + (longlong)iVar11 * 0x10);
    lVar5 = (longlong)iVar14;
    local_168 = *(longlong *)(lVar9 + 8 + (longlong)iVar11 * 0x10);
    lVar9 = *(longlong *)(*(longlong *)(this + 0x38) + 8);
    local_178 = *(pme_DmpBlockManager **)(lVar9 + 0x150);
    local_1b8 = *(pme_DmpBlockManager **)(lVar9 + 0x168);
    local_140 = *(longlong *)(lVar12 + 0xf0);
    local_19c = local_res10[0] +
                iVar11 * local_1d4 + *(int *)(*(longlong *)(lVar9 + 0x1f0) + lVar10 + 0x48);
    local_res20 = param_3;
    local_1c8 = iVar6;
    local_190 = lVar10;
    pdVar2 = pme_DmpBlockManager::AccessBlock(local_1b8,local_19c,local_1d8 * iVar8,param_3,false,0)
    ;
    local_148 = pdVar2;
    memset(pdVar2,0,(longlong)(local_1d8 * iVar8) << 3);
    uVar4 = (ulonglong)(int)local_res10[0];
    local_res18[0] = 0;
    pdVar3 = pdVar2;
    iVar8 = local_1d8;
    local_1c0 = pdVar2;
    local_158 = uVar4;
    local_150 = lVar5;
    if (0 < iVar14) {
      piVar15 = (int *)(local_168 + 0x24);
      local_1b0 = lVar5;
      do {
        local_1c0 = pdVar2;
        local_170 = piVar15;
        if ((char)piVar15[-9] == '\0') {
          iVar6 = *piVar15;
          iVar14 = piVar15[-2];
          iVar11 = piVar15[-3] * local_1d4 +
                   *(int *)(*(longlong *)(*(longlong *)(*(longlong *)(this + 0x38) + 8) + 0x1f0) +
                            lVar10 + 0x3c) + (int)uVar4;
          pdVar3 = pme_DmpBlockManager::AccessConstBlock
                             (local_178,iVar11,param_3,piVar15[-1] * iVar8);
          memcpy(pdVar2,pdVar3 + iVar6 * local_1d8,(longlong)(iVar14 * local_1d8) << 3);
          pme_DmpBlockManager::ReleaseBlock(local_178,iVar11,param_3);
          pme_DmpBlockManager::SetUsedSize(local_178,iVar11,iVar14 * local_1d8,param_3);
          iVar8 = local_1d8;
        }
        else {
          local_1d0 = *piVar15;
          local_1c4 = piVar15[-1];
          iVar14 = piVar15[-2];
          puVar1 = (undefined8 *)
                   ((longlong)*(int *)(local_160 + (longlong)piVar15[-4] * 4) * 0x68 + 0x40 +
                   *(longlong *)(*(longlong *)(*(longlong *)(this + 0x38) + 8) + 0x1f0));
          local_f8 = *puVar1;
          uStack_f0 = puVar1[1];
          iVar6 = piVar15[-8];
          if (piVar15[-8] <= local_res18[0]) {
            iVar6 = local_res18[0];
          }
          lVar12 = *(longlong *)
                    (*(longlong *)(*(longlong *)(*(longlong *)(this + 0x40) + local_198 * 8) + 0xe0)
                    + (longlong)piVar15[-4] * 8);
          local_180 = (longlong)*(int *)(lVar12 + local_158 * 0x10);
          local_res18[0] = iVar6;
          if (0 < local_180) {
            local_1a0 = piVar15[-6] * piVar15[-3];
            piVar16 = (int *)(*(longlong *)(lVar12 + 8 + local_158 * 0x10) + 0xc);
            do {
              iVar7 = 0;
              local_1a8 = piVar16[-2];
              iVar8 = *piVar16;
              iVar11 = piVar16[-3] + (int)uStack_f0 + local_1a0;
              iVar6 = piVar16[1];
              local_1cc = piVar16[-1];
              local_1a4 = iVar11;
              local_188 = piVar16;
              pdVar2 = pme_DmpBlockManager::AccessConstBlock
                                 (local_1b8,iVar11,local_res20,iVar8 * local_1c4);
              pdVar3 = local_1c0;
              if (0 < iVar14) {
                lVar12 = (longlong)local_1cc;
                pdVar2 = pdVar2 + (longlong)(iVar8 * local_1d0) + (longlong)local_1a8;
                do {
                  memcpy(pdVar3 + iVar7 * local_1d8 + lVar12,pdVar2,(longlong)iVar6 << 3);
                  iVar7 = iVar7 + 1;
                  pdVar2 = pdVar2 + iVar8;
                  piVar16 = local_188;
                  iVar11 = local_1a4;
                } while (iVar7 < iVar14);
              }
              pme_DmpBlockManager::ReleaseBlock(local_1b8,iVar11,local_res20);
              piVar16 = piVar16 + 5;
              local_180 = local_180 + -1;
            } while (local_180 != 0);
            local_180 = 0;
            pdVar2 = local_1c0;
            piVar15 = local_170;
            param_3 = local_res20;
            iVar8 = local_1d8;
            local_188 = piVar16;
          }
        }
        piVar15 = piVar15 + 10;
        uVar4 = (ulonglong)local_res10[0];
        local_1b0 = local_1b0 + -1;
        pdVar2 = pdVar2 + iVar14 * iVar8;
        lVar10 = local_190;
        pdVar3 = local_148;
        iVar6 = local_1c8;
        local_1c0 = pdVar2;
        local_170 = piVar15;
      } while (local_1b0 != 0);
    }
    iVar14 = 0;
    lVar12 = (longlong)local_res18[0];
    local_1b0 = lVar12;
    if (0 < local_res18[0]) {
      local_1c0 = (double *)0x0;
      lVar9 = local_150;
      do {
        if (0 < lVar9) {
          piVar15 = (int *)(local_168 + 0x14);
          lVar10 = lVar9;
          do {
            if (iVar14 < piVar15[-4]) {
              if ((char)piVar15[-5] != '\0') {
                local_1cc = piVar15[2];
                local_1c4 = piVar15[4];
                local_1d0 = iVar6;
                if (piVar15[-4] + -1 <= iVar14) {
                  local_1d0 = piVar15[-3];
                }
                if (piVar15[-2] + -1 <= iVar14) {
                  iVar6 = piVar15[-1];
                }
                iVar8 = *piVar15;
                iVar7 = piVar15[1] * piVar15[-2];
                iVar11 = *(int *)((longlong)*(int *)(local_160 + (longlong)iVar8 * 4) * 0x68 +
                                  *(longlong *)
                                   (*(longlong *)(*(longlong *)(this + 0x38) + 8) + 0x1f0) + 0x48);
                local_1d4 = iVar6;
                pdVar2 = pme_DmpBlockManager::AccessConstBlock
                                   (local_1b8,iVar11 + iVar7 + iVar14,local_res20,iVar6 * piVar15[3]
                                   );
                local_190 = 0x3ff0000000000000;
                local_198 = -0x4010000000000000;
                local_res10[0] = CONCAT31(local_res10[0]._1_3_,0x4e);
                local_res18[0] = CONCAT31(local_res18[0]._1_3_,0x54);
                blac_dgemm(local_res18,local_res10,&local_1d8,&local_1cc,&local_1d0,&local_198,
                           *(undefined8 *)
                            (*(longlong *)
                              (*(longlong *)(*(longlong *)(local_140 + 0x18) + (longlong)iVar8 * 8)
                              + local_158 * 8) + (longlong)local_1c0 * 8),&local_1d0,
                           pdVar2 + local_1d4 * local_1c4,&local_1d4,&local_190,pdVar3,&local_1d8);
                param_3 = local_res20;
                pme_DmpBlockManager::ReleaseBlock(local_1b8,iVar11 + iVar7 + iVar14,local_res20);
                iVar8 = local_1d8;
                iVar6 = local_1cc;
                goto LAB_18003cd95;
              }
            }
            else {
              iVar6 = piVar15[2];
LAB_18003cd95:
              pdVar3 = pdVar3 + iVar6 * iVar8;
            }
            piVar15 = piVar15 + 10;
            lVar10 = lVar10 + -1;
            lVar12 = local_1b0;
            lVar9 = local_150;
            iVar6 = local_1c8;
          } while (lVar10 != 0);
        }
        local_1c0 = (double *)((longlong)local_1c0 + 1);
        iVar14 = iVar14 + 1;
        pdVar3 = local_148;
        iVar6 = local_1c8;
      } while ((longlong)local_1c0 < lVar12);
    }
    pme_DmpBlockManager::ReleaseBlock(local_1b8,local_19c,param_3);
  }
  return;
}



// ===== 0x18003c140  SMAEqsPmeMBwdRedTask::PerformTask =====

/* public: virtual void __cdecl SMAEqsPmeMBwdRedTask::PerformTask(int,int,int) __ptr64 */

void __thiscall
SMAEqsPmeMBwdRedTask::PerformTask(SMAEqsPmeMBwdRedTask *this,int param_1,int param_2,int param_3)

{
  undefined8 *puVar1;
  double *pdVar2;
  uint uVar3;
  ulonglong uVar4;
  uint uVar5;
  longlong lVar6;
  uint *puVar7;
  int *piVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  uint uVar11;
  longlong lVar12;
  longlong lVar13;
  longlong lVar14;
  longlong lVar15;
  uint uVar16;
  longlong lVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  undefined1 local_res10 [8];
  int local_res18 [2];
  int local_res20;
  int local_138;
  int local_134;
  int local_130;
  int local_12c;
  longlong local_128;
  longlong local_120;
  int local_118;
  int local_114;
  int local_110 [2];
  pme_DmpBlockManager *local_108;
  longlong local_100;
  longlong local_f8;
  longlong local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  longlong local_d8;
  longlong local_d0;
  undefined8 local_88;
  undefined8 uStack_80;
  
                    /* 0x3c140  2063  ?PerformTask@SMAEqsPmeMBwdRedTask@@UEAAXHHH@Z */
  uVar10 = 0;
  uVar11 = 0;
  local_134 = *(int *)(*(longlong *)(this + 0x30) + 4);
  lVar15 = *(longlong *)(*(longlong *)(this + 0x38) + 0x20);
  lVar13 = (longlong)param_1 * 0xa8;
  uVar5 = *(uint *)(lVar13 + 0x60 + lVar15);
  lVar14 = (longlong)(int)uVar5;
  local_100 = *(longlong *)(lVar13 + 0x68 + lVar15);
  uVar9 = uVar10;
  uVar16 = uVar11;
  if ((0 < (int)uVar5) && (uVar9 = 0, 7 < uVar5)) {
    iVar18 = 0;
    iVar20 = 0;
    iVar22 = 0;
    iVar24 = 0;
    iVar19 = 0;
    iVar21 = 0;
    iVar23 = 0;
    iVar25 = 0;
    uVar3 = uVar5 & 0x80000007;
    if ((int)uVar3 < 0) {
      uVar3 = (uVar3 - 1 | 0xfffffff8) + 1;
    }
    uVar9 = uVar10;
    piVar8 = (int *)(local_100 + 8);
    uVar4 = uVar10;
    do {
      uVar16 = (int)uVar4 + 8;
      uVar4 = (ulonglong)uVar16;
      uVar9 = uVar9 + 8;
      iVar18 = *(int *)((longlong)piVar8[-2] * 0xa8 + 0x8c + lVar15) + iVar18;
      iVar20 = *(int *)((longlong)piVar8[-1] * 0xa8 + 0x8c + lVar15) + iVar20;
      iVar22 = *(int *)((longlong)*piVar8 * 0xa8 + 0x8c + lVar15) + iVar22;
      iVar24 = *(int *)((longlong)piVar8[1] * 0xa8 + 0x8c + lVar15) + iVar24;
      iVar19 = *(int *)((longlong)piVar8[2] * 0xa8 + 0x8c + lVar15) + iVar19;
      iVar21 = *(int *)((longlong)piVar8[3] * 0xa8 + 0x8c + lVar15) + iVar21;
      iVar23 = *(int *)((longlong)piVar8[4] * 0xa8 + 0x8c + lVar15) + iVar23;
      iVar25 = *(int *)((longlong)piVar8[5] * 0xa8 + 0x8c + lVar15) + iVar25;
      piVar8 = piVar8 + 8;
    } while ((longlong)uVar9 < (longlong)(int)(uVar5 - uVar3));
    uVar9 = (ulonglong)(uint)(iVar19 + iVar18 + iVar23 + iVar22 + iVar21 + iVar20 + iVar25 + iVar24)
    ;
  }
  iVar18 = (int)uVar9;
  lVar6 = (longlong)(int)uVar16;
  uVar5 = 0;
  if (lVar6 < lVar14) {
    uVar16 = uVar5;
    if (1 < lVar14 - lVar6) {
      uVar9 = uVar10;
      uVar4 = uVar10;
      do {
        lVar17 = lVar6 * 4;
        lVar12 = lVar6 * 4;
        lVar6 = lVar6 + 2;
        uVar11 = (int)uVar9 +
                 *(int *)((longlong)*(int *)(local_100 + lVar17) * 0xa8 + 0x8c + lVar15);
        uVar9 = (ulonglong)uVar11;
        uVar16 = (int)uVar4 +
                 *(int *)((longlong)*(int *)(local_100 + 4 + lVar12) * 0xa8 + 0x8c + lVar15);
        uVar4 = (ulonglong)uVar16;
      } while (lVar6 < lVar14 + -1);
    }
    if (lVar6 < lVar14) {
      iVar18 = iVar18 + *(int *)((longlong)*(int *)(local_100 + lVar6 * 4) * 0xa8 + 0x8c + lVar15);
    }
    iVar18 = iVar18 + uVar16 + uVar11;
  }
  iVar19 = *(int *)(lVar13 + 0x80 + lVar15);
  iVar23 = (local_134 + -1 + iVar18) / local_134 + -1;
  iVar20 = (local_134 + -1 + iVar19) / local_134;
  iVar21 = param_2 / iVar20;
  iVar22 = param_2 % iVar20;
  local_f0 = (longlong)iVar22;
  local_110[0] = iVar19 - (iVar20 + -1) * local_134;
  if (iVar22 < iVar20 + -1) {
    local_110[0] = local_134;
  }
  local_114 = iVar18 - iVar23 * local_134;
  if (iVar21 < iVar23) {
    local_114 = local_134;
  }
  lVar13 = *(longlong *)(*(longlong *)(this + 0x40) + (longlong)param_1 * 8);
  uVar16 = *(uint *)(*(longlong *)(lVar13 + 0x78) + (longlong)iVar21 * 0x10);
  lVar6 = (longlong)(int)uVar16;
  lVar14 = *(longlong *)(*(longlong *)(lVar13 + 0x78) + 8 + (longlong)iVar21 * 0x10);
  local_108 = *(pme_DmpBlockManager **)(*(longlong *)(*(longlong *)(this + 0x38) + 8) + 0x168);
  lVar15 = *(longlong *)
            (*(longlong *)(lVar13 + 0x128) +
            (longlong)
            ((*(int **)(lVar13 + 0x158))[2] * iVar22 + **(int **)(lVar13 + 0x158) + iVar21) * 8);
  local_f8 = *(longlong *)(lVar13 + 0xf8);
  uVar9 = uVar10;
  if (((0 < (int)uVar16) && (uVar9 = 0, 7 < uVar16)) && (1 < DAT_1801d78b8)) {
    uVar3 = 0;
    uVar26 = 0;
    uVar27 = 0;
    uVar28 = 0;
    uVar29 = 0;
    uVar30 = 0;
    uVar31 = 0;
    uVar32 = 0;
    uVar11 = uVar16 & 0x80000007;
    if ((int)uVar11 < 0) {
      uVar11 = (uVar11 - 1 | 0xfffffff8) + 1;
    }
    piVar8 = (int *)(lVar14 + 0x54);
    uVar9 = uVar10;
    uVar4 = uVar10;
    do {
      iVar18 = piVar8[10];
      uVar5 = (int)uVar4 + 8;
      uVar4 = (ulonglong)uVar5;
      iVar19 = *piVar8;
      uVar9 = uVar9 + 8;
      iVar20 = piVar8[-10];
      iVar21 = piVar8[-0x14];
      iVar22 = piVar8[0x28];
      iVar23 = piVar8[0x32];
      iVar24 = piVar8[0x1e];
      uVar3 = (uint)((int)uVar3 < iVar21) * iVar21 | ((int)uVar3 >= iVar21) * uVar3;
      uVar26 = (uint)((int)uVar26 < iVar20) * iVar20 | ((int)uVar26 >= iVar20) * uVar26;
      uVar27 = (uint)((int)uVar27 < iVar19) * iVar19 | ((int)uVar27 >= iVar19) * uVar27;
      uVar28 = (uint)((int)uVar28 < iVar18) * iVar18 | ((int)uVar28 >= iVar18) * uVar28;
      iVar18 = piVar8[0x14];
      uVar29 = (uint)((int)uVar29 < iVar18) * iVar18 | ((int)uVar29 >= iVar18) * uVar29;
      uVar30 = (uint)((int)uVar30 < iVar24) * iVar24 | ((int)uVar30 >= iVar24) * uVar30;
      uVar31 = (uint)((int)uVar31 < iVar22) * iVar22 | ((int)uVar31 >= iVar22) * uVar31;
      uVar32 = (uint)((int)uVar32 < iVar23) * iVar23 | ((int)uVar32 >= iVar23) * uVar32;
      piVar8 = piVar8 + 0x50;
    } while ((longlong)uVar9 < (longlong)(int)(uVar16 - uVar11));
    uVar16 = ((int)uVar3 < (int)uVar29) * uVar29 | ((int)uVar3 >= (int)uVar29) * uVar3;
    uVar11 = ((int)uVar26 < (int)uVar30) * uVar30 | ((int)uVar26 >= (int)uVar30) * uVar26;
    uVar3 = ((int)uVar27 < (int)uVar31) * uVar31 | ((int)uVar27 >= (int)uVar31) * uVar27;
    uVar26 = ((int)uVar28 < (int)uVar32) * uVar32 | ((int)uVar28 >= (int)uVar32) * uVar28;
    uVar16 = ((int)uVar16 < (int)uVar3) * uVar3 | ((int)uVar16 >= (int)uVar3) * uVar16;
    uVar11 = ((int)uVar11 < (int)uVar26) * uVar26 | ((int)uVar11 >= (int)uVar26) * uVar11;
    uVar9 = (ulonglong)
            (((int)uVar16 < (int)uVar11) * uVar11 | ((int)uVar16 >= (int)uVar11) * uVar16);
  }
  iVar18 = (int)uVar9;
  lVar13 = (longlong)(int)uVar5;
  if (lVar13 < lVar6) {
    lVar12 = lVar6 - lVar13;
    puVar7 = (uint *)(lVar14 + 4 + lVar13 * 0x28);
    do {
      uVar5 = *puVar7;
      puVar7 = puVar7 + 10;
      uVar4 = (ulonglong)uVar5;
      if ((int)uVar5 <= (int)uVar9) {
        uVar4 = uVar9;
      }
      iVar18 = (int)uVar4;
      lVar12 = lVar12 + -1;
      uVar9 = uVar4;
    } while (lVar12 != 0);
  }
  lVar13 = (longlong)iVar18;
  uVar9 = uVar10;
  local_res18[0] = param_2;
  local_res20 = param_3;
  local_12c = local_134;
  local_128 = lVar6;
  local_120 = lVar13;
  local_d8 = lVar14;
  local_d0 = lVar15;
  if (0 < iVar18) {
    do {
      iVar18 = (int)uVar10;
      lVar12 = lVar15;
      if (0 < lVar6) {
        piVar8 = (int *)(lVar14 + 0x14);
        lVar17 = lVar6;
        do {
          if (iVar18 < piVar8[-4]) {
            if ((longlong)uVar9 < 1) {
              local_e8 = 0;
            }
            else {
              local_e8 = 0x3ff0000000000000;
            }
            iVar19 = *piVar8;
            puVar1 = (undefined8 *)
                     ((longlong)*(int *)(local_100 + (longlong)iVar19 * 4) * 0x68 + 0x40 +
                     *(longlong *)(*(longlong *)(*(longlong *)(this + 0x38) + 8) + 0x1f0));
            local_88 = *puVar1;
            uStack_80 = puVar1[1];
            local_130 = piVar8[2];
            local_118 = piVar8[4];
            local_138 = local_134;
            if (piVar8[-2] + -1 <= iVar18) {
              local_138 = piVar8[-1];
            }
            if (piVar8[-4] + -1 <= iVar18) {
              local_134 = piVar8[-3];
            }
            iVar20 = piVar8[1] * piVar8[-2] + (int)uStack_80 + iVar18;
            pdVar2 = pme_DmpBlockManager::AccessConstBlock
                               (local_108,iVar20,local_res20,local_138 * piVar8[3]);
            local_e0 = 0x3ff0000000000000;
            local_res18[0] = CONCAT31(local_res18[0]._1_3_,0x4e);
            local_res10[0] = 0x54;
            blac_dgemm(local_res10,local_res18,&local_130,local_110,&local_134,&local_e0,
                       pdVar2 + local_138 * local_118,&local_138,
                       *(undefined8 *)
                        (*(longlong *)
                          (*(longlong *)(*(longlong *)(local_f8 + 0x18) + (longlong)iVar19 * 8) +
                          local_f0 * 8) + uVar9 * 8),&local_134,&local_e8,lVar15,&local_114);
            pme_DmpBlockManager::ReleaseBlock(local_108,iVar20,local_res20);
            local_134 = local_12c;
          }
          else {
            local_130 = piVar8[2];
          }
          piVar8 = piVar8 + 10;
          lVar15 = lVar15 + (longlong)local_130 * 8;
          lVar17 = lVar17 + -1;
          lVar13 = local_120;
          lVar14 = local_d8;
          lVar6 = local_128;
          lVar12 = local_d0;
        } while (lVar17 != 0);
      }
      uVar10 = (ulonglong)(iVar18 + 1);
      uVar9 = uVar9 + 1;
      lVar15 = lVar12;
    } while ((longlong)uVar9 < lVar13);
  }
  return;
}



// ===== 0x18003bb00  SMAEqsPmeMBwdRedLastTask::PerformTask =====

/* public: virtual void __cdecl SMAEqsPmeMBwdRedLastTask::PerformTask(int,int,int) __ptr64 */

void __thiscall
SMAEqsPmeMBwdRedLastTask::PerformTask
          (SMAEqsPmeMBwdRedLastTask *this,int param_1,int param_2,int param_3)

{
  undefined8 *puVar1;
  double *pdVar2;
  uint uVar3;
  ulonglong uVar4;
  uint uVar5;
  longlong lVar6;
  uint *puVar7;
  int *piVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  uint uVar11;
  longlong lVar12;
  longlong lVar13;
  longlong lVar14;
  longlong lVar15;
  uint uVar16;
  longlong lVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  undefined1 local_128;
  undefined1 local_127 [3];
  int local_124;
  int local_120;
  int local_11c;
  int local_118;
  longlong local_110;
  longlong local_108;
  int local_100;
  int local_fc;
  int local_f8 [2];
  pme_DmpBlockManager *local_f0;
  longlong local_e8;
  longlong local_e0;
  longlong local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  longlong local_c0;
  longlong local_b8;
  undefined8 local_70;
  undefined8 uStack_68;
  
                    /* 0x3bb00  2062  ?PerformTask@SMAEqsPmeMBwdRedLastTask@@UEAAXHHH@Z */
  if (*(int *)(*(longlong *)(this + 0x30) + 0x840) == 2) {
    local_120 = *(int *)(*(longlong *)(this + 0x30) + 4);
    uVar10 = 0;
    uVar11 = 0;
    lVar15 = *(longlong *)(*(longlong *)(this + 0x38) + 0x20);
    lVar13 = (longlong)param_1 * 0xa8;
    uVar5 = *(uint *)(lVar13 + 0x60 + lVar15);
    lVar14 = (longlong)(int)uVar5;
    local_e8 = *(longlong *)(lVar13 + 0x68 + lVar15);
    uVar9 = uVar10;
    uVar16 = uVar11;
    if ((0 < (int)uVar5) && (uVar9 = 0, 7 < uVar5)) {
      iVar18 = 0;
      iVar20 = 0;
      iVar22 = 0;
      iVar24 = 0;
      iVar19 = 0;
      iVar21 = 0;
      iVar23 = 0;
      iVar25 = 0;
      uVar3 = uVar5 & 0x80000007;
      if ((int)uVar3 < 0) {
        uVar3 = (uVar3 - 1 | 0xfffffff8) + 1;
      }
      uVar9 = uVar10;
      piVar8 = (int *)(local_e8 + 8);
      uVar4 = uVar10;
      do {
        uVar16 = (int)uVar4 + 8;
        uVar4 = (ulonglong)uVar16;
        uVar9 = uVar9 + 8;
        iVar18 = *(int *)((longlong)piVar8[-2] * 0xa8 + 0x8c + lVar15) + iVar18;
        iVar20 = *(int *)((longlong)piVar8[-1] * 0xa8 + 0x8c + lVar15) + iVar20;
        iVar22 = *(int *)((longlong)*piVar8 * 0xa8 + 0x8c + lVar15) + iVar22;
        iVar24 = *(int *)((longlong)piVar8[1] * 0xa8 + 0x8c + lVar15) + iVar24;
        iVar19 = *(int *)((longlong)piVar8[2] * 0xa8 + 0x8c + lVar15) + iVar19;
        iVar21 = *(int *)((longlong)piVar8[3] * 0xa8 + 0x8c + lVar15) + iVar21;
        iVar23 = *(int *)((longlong)piVar8[4] * 0xa8 + 0x8c + lVar15) + iVar23;
        iVar25 = *(int *)((longlong)piVar8[5] * 0xa8 + 0x8c + lVar15) + iVar25;
        piVar8 = piVar8 + 8;
      } while ((longlong)uVar9 < (longlong)(int)(uVar5 - uVar3));
      uVar9 = (ulonglong)
              (uint)(iVar19 + iVar18 + iVar23 + iVar22 + iVar21 + iVar20 + iVar25 + iVar24);
    }
    iVar18 = (int)uVar9;
    lVar6 = (longlong)(int)uVar16;
    uVar5 = 0;
    if (lVar6 < lVar14) {
      uVar16 = uVar5;
      if (1 < lVar14 - lVar6) {
        uVar9 = uVar10;
        uVar4 = uVar10;
        do {
          lVar17 = lVar6 * 4;
          lVar12 = lVar6 * 4;
          lVar6 = lVar6 + 2;
          uVar11 = (int)uVar9 +
                   *(int *)((longlong)*(int *)(local_e8 + lVar17) * 0xa8 + 0x8c + lVar15);
          uVar9 = (ulonglong)uVar11;
          uVar16 = (int)uVar4 +
                   *(int *)((longlong)*(int *)(local_e8 + 4 + lVar12) * 0xa8 + 0x8c + lVar15);
          uVar4 = (ulonglong)uVar16;
        } while (lVar6 < lVar14 + -1);
      }
      if (lVar6 < lVar14) {
        iVar18 = iVar18 + *(int *)((longlong)*(int *)(local_e8 + lVar6 * 4) * 0xa8 + 0x8c + lVar15);
      }
      iVar18 = iVar18 + uVar16 + uVar11;
    }
    iVar19 = *(int *)(lVar13 + 0x34 + lVar15);
    iVar23 = (local_120 + -1 + iVar18) / local_120 + -1;
    iVar20 = (local_120 + -1 + iVar19) / local_120;
    iVar21 = param_2 / iVar20;
    iVar22 = param_2 % iVar20;
    local_d8 = (longlong)iVar22;
    local_f8[0] = iVar19 - (iVar20 + -1) * local_120;
    if (iVar22 < iVar20 + -1) {
      local_f8[0] = local_120;
    }
    local_fc = iVar18 - iVar23 * local_120;
    if (iVar21 < iVar23) {
      local_fc = local_120;
    }
    lVar13 = *(longlong *)(*(longlong *)(this + 0x40) + (longlong)param_1 * 8);
    uVar16 = *(uint *)(*(longlong *)(lVar13 + 0x78) + (longlong)iVar21 * 0x10);
    lVar6 = (longlong)(int)uVar16;
    lVar14 = *(longlong *)(*(longlong *)(lVar13 + 0x78) + 8 + (longlong)iVar21 * 0x10);
    local_f0 = *(pme_DmpBlockManager **)(*(longlong *)(*(longlong *)(this + 0x38) + 8) + 0x168);
    lVar15 = *(longlong *)
              (*(longlong *)(lVar13 + 0x140) +
              (longlong)
              ((*(int **)(lVar13 + 0x170))[2] * iVar22 + **(int **)(lVar13 + 0x170) + iVar21) * 8);
    local_e0 = *(longlong *)(lVar13 + 0x110);
    uVar9 = uVar10;
    if (((0 < (int)uVar16) && (uVar9 = 0, 7 < uVar16)) && (1 < DAT_1801d78b8)) {
      uVar3 = 0;
      uVar26 = 0;
      uVar27 = 0;
      uVar28 = 0;
      uVar29 = 0;
      uVar30 = 0;
      uVar31 = 0;
      uVar32 = 0;
      uVar11 = uVar16 & 0x80000007;
      if ((int)uVar11 < 0) {
        uVar11 = (uVar11 - 1 | 0xfffffff8) + 1;
      }
      piVar8 = (int *)(lVar14 + 0x54);
      uVar9 = uVar10;
      uVar4 = uVar10;
      do {
        iVar18 = piVar8[10];
        uVar5 = (int)uVar4 + 8;
        uVar4 = (ulonglong)uVar5;
        iVar19 = *piVar8;
        uVar9 = uVar9 + 8;
        iVar20 = piVar8[-10];
        iVar21 = piVar8[-0x14];
        iVar22 = piVar8[0x28];
        iVar23 = piVar8[0x32];
        iVar24 = piVar8[0x1e];
        uVar3 = (uint)((int)uVar3 < iVar21) * iVar21 | ((int)uVar3 >= iVar21) * uVar3;
        uVar26 = (uint)((int)uVar26 < iVar20) * iVar20 | ((int)uVar26 >= iVar20) * uVar26;
        uVar27 = (uint)((int)uVar27 < iVar19) * iVar19 | ((int)uVar27 >= iVar19) * uVar27;
        uVar28 = (uint)((int)uVar28 < iVar18) * iVar18 | ((int)uVar28 >= iVar18) * uVar28;
        iVar18 = piVar8[0x14];
        uVar29 = (uint)((int)uVar29 < iVar18) * iVar18 | ((int)uVar29 >= iVar18) * uVar29;
        uVar30 = (uint)((int)uVar30 < iVar24) * iVar24 | ((int)uVar30 >= iVar24) * uVar30;
        uVar31 = (uint)((int)uVar31 < iVar22) * iVar22 | ((int)uVar31 >= iVar22) * uVar31;
        uVar32 = (uint)((int)uVar32 < iVar23) * iVar23 | ((int)uVar32 >= iVar23) * uVar32;
        piVar8 = piVar8 + 0x50;
      } while ((longlong)uVar9 < (longlong)(int)(uVar16 - uVar11));
      uVar16 = ((int)uVar3 < (int)uVar29) * uVar29 | ((int)uVar3 >= (int)uVar29) * uVar3;
      uVar11 = ((int)uVar26 < (int)uVar30) * uVar30 | ((int)uVar26 >= (int)uVar30) * uVar26;
      uVar3 = ((int)uVar27 < (int)uVar31) * uVar31 | ((int)uVar27 >= (int)uVar31) * uVar27;
      uVar26 = ((int)uVar28 < (int)uVar32) * uVar32 | ((int)uVar28 >= (int)uVar32) * uVar28;
      uVar16 = ((int)uVar16 < (int)uVar3) * uVar3 | ((int)uVar16 >= (int)uVar3) * uVar16;
      uVar11 = ((int)uVar11 < (int)uVar26) * uVar26 | ((int)uVar11 >= (int)uVar26) * uVar11;
      uVar9 = (ulonglong)
              (((int)uVar16 < (int)uVar11) * uVar11 | ((int)uVar16 >= (int)uVar11) * uVar16);
    }
    iVar18 = (int)uVar9;
    lVar13 = (longlong)(int)uVar5;
    if (lVar13 < lVar6) {
      lVar12 = lVar6 - lVar13;
      puVar7 = (uint *)(lVar14 + 4 + lVar13 * 0x28);
      do {
        uVar5 = *puVar7;
        puVar7 = puVar7 + 10;
        uVar4 = (ulonglong)uVar5;
        if ((int)uVar5 <= (int)uVar9) {
          uVar4 = uVar9;
        }
        iVar18 = (int)uVar4;
        lVar12 = lVar12 + -1;
        uVar9 = uVar4;
      } while (lVar12 != 0);
    }
    lVar13 = (longlong)iVar18;
    uVar9 = uVar10;
    local_118 = local_120;
    local_110 = lVar6;
    local_108 = lVar13;
    local_c0 = lVar14;
    local_b8 = lVar15;
    if (0 < iVar18) {
      do {
        iVar18 = (int)uVar10;
        lVar12 = lVar15;
        if (0 < lVar6) {
          piVar8 = (int *)(lVar14 + 0x14);
          lVar17 = lVar6;
          do {
            if (iVar18 < piVar8[-4]) {
              if ((longlong)uVar9 < 1) {
                local_d0 = 0;
              }
              else {
                local_d0 = 0x3ff0000000000000;
              }
              iVar19 = *piVar8;
              puVar1 = (undefined8 *)
                       ((longlong)*(int *)(local_e8 + (longlong)iVar19 * 4) * 0x68 + 0x40 +
                       *(longlong *)(*(longlong *)(*(longlong *)(this + 0x38) + 8) + 0x1f0));
              local_70 = *puVar1;
              uStack_68 = puVar1[1];
              local_11c = piVar8[2];
              local_100 = piVar8[4];
              local_124 = local_120;
              if (piVar8[-2] + -1 <= iVar18) {
                local_124 = piVar8[-1];
              }
              if (piVar8[-4] + -1 <= iVar18) {
                local_120 = piVar8[-3];
              }
              iVar20 = piVar8[1] * piVar8[-2] + (int)uStack_68 + iVar18;
              pdVar2 = pme_DmpBlockManager::AccessConstBlock
                                 (local_f0,iVar20,param_3,local_124 * piVar8[3]);
              local_c8 = 0x3ff0000000000000;
              local_128 = 0x4e;
              local_127[0] = 0x54;
              blac_dgemm(local_127,&local_128,&local_11c,local_f8,&local_120,&local_c8,
                         pdVar2 + local_124 * local_100,&local_124,
                         *(undefined8 *)
                          (*(longlong *)
                            (*(longlong *)(*(longlong *)(local_e0 + 0x18) + (longlong)iVar19 * 8) +
                            local_d8 * 8) + uVar9 * 8),&local_120,&local_d0,lVar15,&local_fc);
              pme_DmpBlockManager::ReleaseBlock(local_f0,iVar20,param_3);
              local_120 = local_118;
            }
            else {
              local_11c = piVar8[2];
            }
            piVar8 = piVar8 + 10;
            lVar15 = lVar15 + (longlong)local_11c * 8;
            lVar17 = lVar17 + -1;
            lVar13 = local_108;
            lVar14 = local_c0;
            lVar6 = local_110;
            lVar12 = local_b8;
          } while (lVar17 != 0);
        }
        uVar10 = (ulonglong)(iVar18 + 1);
        uVar9 = uVar9 + 1;
        lVar15 = lVar12;
      } while ((longlong)uVar9 < lVar13);
    }
  }
  return;
}



// ===== 0x18003e850  SMAEqsPmeMCleanUpTask::PerformTask =====

/* public: virtual void __cdecl SMAEqsPmeMCleanUpTask::PerformTask(int,int,int) __ptr64 */

void __thiscall
SMAEqsPmeMCleanUpTask::PerformTask(SMAEqsPmeMCleanUpTask *this,int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  pme_DmpBlockManager *ppVar3;
  pme_DmpBlockManager *this_00;
  int iVar4;
  int iVar5;
  int iVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  longlong lVar13;
  int iVar14;
  int iVar15;
  int local_res10;
  longlong local_70;
  int local_60;
  
                    /* 0x3e850  2067  ?PerformTask@SMAEqsPmeMCleanUpTask@@UEAAXHHH@Z */
  lVar7 = *(longlong *)(this + 0x38);
  lVar8 = (longlong)param_1 * 0xa8;
  iVar1 = *(int *)(*(longlong *)(this + 0x30) + 4);
  lVar13 = *(longlong *)(lVar7 + 0x20) + lVar8;
  iVar14 = *(int *)(lVar13 + 0x34);
  iVar2 = *(int *)(lVar13 + 0x38);
  iVar4 = (iVar1 + -1 + iVar14) / iVar1;
  iVar5 = (iVar1 + -1 + iVar2) / iVar1;
  iVar14 = iVar14 - (iVar4 + -1) * iVar1;
  lVar9 = (longlong)param_1 * 0x68;
  lVar13 = *(longlong *)(*(longlong *)(lVar7 + 8) + 0x1f0);
  ppVar3 = *(pme_DmpBlockManager **)(*(longlong *)(lVar7 + 8) + 0x50);
  local_res10 = *(int *)(lVar13 + 0xc + lVar9);
  iVar15 = *(int *)(lVar13 + lVar9);
  iVar11 = 0;
  if (0 < iVar4) {
    do {
      iVar10 = iVar14;
      if (iVar11 < iVar4 + -1) {
        iVar10 = iVar1;
      }
      iVar12 = 0;
      if (0 < iVar11) {
        iVar6 = (iVar11 + 1) * iVar11;
        if (iVar6 < 0) {
          iVar6 = iVar6 + 1;
        }
        do {
          pme_DmpBlockManager::SetUsedSize
                    (ppVar3,(iVar6 >> 1) + iVar15 + iVar12,iVar10 * iVar1,param_3);
          iVar12 = iVar12 + 1;
        } while (iVar12 < iVar11);
      }
      iVar12 = iVar11 + 1;
      pme_DmpBlockManager::SetUsedSize
                (ppVar3,(iVar12 * iVar11) / 2 + iVar11 + iVar15,((iVar10 + 1) * iVar10) / 2,param_3)
      ;
      iVar11 = iVar12;
    } while (iVar12 < iVar4);
    lVar7 = *(longlong *)(this + 0x38);
  }
  local_60 = 0;
  ppVar3 = *(pme_DmpBlockManager **)(*(longlong *)(lVar7 + 8) + 0x90);
  this_00 = *(pme_DmpBlockManager **)(*(longlong *)(lVar7 + 8) + 0xc0);
  if (0 < iVar5) {
    do {
      iVar15 = iVar2 - (iVar5 + -1) * iVar1;
      if (local_60 < iVar5 + -1) {
        iVar15 = iVar1;
      }
      iVar11 = 0;
      if (0 < iVar4) {
        do {
          iVar10 = iVar14;
          if (iVar11 < iVar4 + -1) {
            iVar10 = iVar1;
          }
          pme_DmpBlockManager::SetUsedSize(ppVar3,local_res10 + iVar11,iVar10 * iVar15,param_3);
          pme_DmpBlockManager::SetUsedSize(this_00,local_res10 + iVar11,iVar10 * iVar15,param_3);
          iVar11 = iVar11 + 1;
        } while (iVar11 < iVar4);
      }
      local_60 = local_60 + 1;
      local_res10 = local_res10 + iVar4;
    } while (local_60 < iVar5);
    lVar7 = *(longlong *)(this + 0x38);
  }
  ppVar3 = *(pme_DmpBlockManager **)(*(longlong *)(lVar7 + 8) + 0x168);
  lVar13 = *(longlong *)(*(longlong *)(lVar7 + 0x20) + 0x68 + lVar8);
  lVar7 = (longlong)*(int *)(*(longlong *)(lVar7 + 0x20) + 0x60 + lVar8);
  if (0 < lVar7) {
    local_70 = 0;
    do {
      lVar9 = (longlong)*(int *)(lVar13 + local_70 * 4);
      local_res10 = 0;
      lVar8 = lVar9 * 0xa8 + *(longlong *)(*(longlong *)(this + 0x38) + 0x20);
      iVar14 = *(int *)(lVar8 + 0x38);
      iVar2 = *(int *)(lVar8 + 0x8c);
      iVar11 = (iVar1 + -1 + iVar14) / iVar1;
      iVar4 = (iVar1 + -1 + iVar2) / iVar1;
      iVar15 = *(int *)(*(longlong *)(*(longlong *)(*(longlong *)(this + 0x38) + 8) + 0x1f0) + 0x48
                       + lVar9 * 0x68);
      if (0 < iVar4) {
        do {
          iVar5 = iVar2 - (iVar4 + -1) * iVar1;
          if (local_res10 < iVar4 + -1) {
            iVar5 = iVar1;
          }
          iVar10 = 0;
          if (0 < iVar11) {
            do {
              iVar12 = iVar14 - (iVar11 + -1) * iVar1;
              if (iVar10 < iVar11 + -1) {
                iVar12 = iVar1;
              }
              pme_DmpBlockManager::SetUsedSize(ppVar3,iVar10 + iVar15,iVar12 * iVar5,param_3);
              iVar10 = iVar10 + 1;
            } while (iVar10 < iVar11);
          }
          local_res10 = local_res10 + 1;
          iVar15 = iVar15 + iVar11;
        } while (local_res10 < iVar4);
      }
      local_70 = local_70 + 1;
    } while (local_70 < lVar7);
  }
  return;
}



// ===== 0x18003ec20  SMAEqsPmeMCleanUpTask::WriteOutOrgM =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: void __cdecl SMAEqsPmeMCleanUpTask::WriteOutOrgM(int,int) __ptr64 */

void __thiscall
SMAEqsPmeMCleanUpTask::WriteOutOrgM(SMAEqsPmeMCleanUpTask *this,int param_1,int param_2)

{
  srm_ResourceManager *this_00;
  void *pvVar1;
  double *pdVar2;
  _iobuf *_File;
  uint uVar3;
  uint uVar4;
  ulonglong uVar5;
  size_t _Size;
  ulonglong uVar6;
  uint uVar7;
  ulonglong uVar8;
  longlong lVar9;
  pme_DmpBlockManager *this_01;
  undefined8 *puVar10;
  uint uVar11;
  longlong lVar12;
  longlong lVar13;
  ulonglong uVar14;
  int iVar15;
  undefined1 auStack_538 [32];
  undefined8 local_518;
  uint local_508;
  uint local_500;
  uint local_4fc;
  int local_4f8;
  uint local_4f4;
  void *local_4f0;
  pme_DmpBlockManager *local_4e8;
  int local_4e0;
  uint local_4dc;
  int local_4d8;
  uint local_4d4;
  longlong local_4d0;
  ulonglong local_4c8;
  SMAEqsPmeMCleanUpTask *local_4c0;
  SMABasCamPool *local_4b8;
  undefined8 local_4b0;
  undefined8 uStack_4a8;
  char local_448 [1024];
  ulonglong local_48;
  
                    /* 0x3ec20  2837  ?WriteOutOrgM@SMAEqsPmeMCleanUpTask@@AEAAXHH@Z */
  local_48 = DAT_1801d78a8 ^ (ulonglong)auStack_538;
  uVar7 = *(uint *)(*(longlong *)(this + 0x30) + 4);
  uVar4 = *(uint *)((longlong)param_1 * 0xa8 + 0x34 +
                   *(longlong *)(*(longlong *)(this + 0x38) + 0x20));
  lVar13 = (longlong)(int)uVar4;
  this_01 = *(pme_DmpBlockManager **)(*(longlong *)(*(longlong *)(this + 0x38) + 8) + 0x50);
  local_4f8 = param_2;
  local_4f4 = uVar7;
  local_4e8 = this_01;
  local_4d4 = param_1;
  local_4c0 = this;
  this_00 = thr_GlobalSingleton<srm_ResourceManager>::Instance();
  local_4b8 = srm_ResourceManager::GetPool(this_00,0x16);
  pvVar1 = SMABasCamPool::Alloc(local_4b8,lVar13 * lVar13 * 8);
  local_4e0 = (int)((uVar7 - 1) + uVar4) / (int)uVar7;
  local_4d8 = local_4e0 + -1;
  local_4dc = uVar4 - local_4d8 * uVar7;
  uVar6 = 0;
  local_500 = 0;
  puVar10 = (undefined8 *)
            (*(longlong *)(*(longlong *)(*(longlong *)(this + 0x38) + 8) + 0x1f0) +
            (longlong)param_1 * 0x68);
  local_4b0 = *puVar10;
  uStack_4a8 = puVar10[1];
  local_4f0 = pvVar1;
  if (0 < local_4e0) {
    local_508 = 0;
    uVar5 = uVar6;
    do {
      uVar8 = (ulonglong)uVar7;
      lVar12 = 0;
      uVar11 = (uint)uVar5;
      uVar14 = (ulonglong)local_4dc;
      if ((int)uVar11 < local_4d8) {
        uVar14 = uVar8;
      }
      local_4fc = (uint)uVar14;
      iVar15 = (int)local_4b0;
      uVar3 = (uint)uVar6;
      if (0 < (int)uVar11) {
        iVar15 = (int)local_4b0 + (int)((uVar11 + 1) * uVar11) / 2;
        local_4d0 = (longlong)(int)(uVar4 * uVar7);
        do {
          local_4c8 = uVar5;
          pdVar2 = pme_DmpBlockManager::AccessConstBlock(this_01,iVar15,param_2,0);
          if (0 < (int)uVar8) {
            pvVar1 = (void *)((longlong)local_4f0 + ((int)local_508 + lVar12) * 8);
            do {
              memcpy(pvVar1,pdVar2,(longlong)(int)uVar14 * 8);
              pvVar1 = (void *)((longlong)pvVar1 + lVar13 * 8);
              pdVar2 = pdVar2 + (int)uVar14;
              uVar8 = uVar8 - 1;
            } while (uVar8 != 0);
            uVar8 = (ulonglong)local_4f4;
            uVar14 = (ulonglong)local_4fc;
            uVar5 = local_4c8;
            param_2 = local_4f8;
          }
          this_01 = local_4e8;
          pme_DmpBlockManager::ReleaseBlock(local_4e8,iVar15,param_2);
          lVar12 = lVar12 + local_4d0;
          iVar15 = iVar15 + 1;
          uVar5 = uVar5 - 1;
        } while (uVar5 != 0);
        local_4c8 = 0;
        pvVar1 = local_4f0;
        iVar15 = (int)local_4b0;
        uVar11 = local_500;
        uVar3 = local_508;
      }
      lVar12 = 0;
      local_500 = uVar11 + 1;
      local_4fc = (int)(local_500 * uVar11) / 2 + iVar15 + uVar11;
      pdVar2 = pme_DmpBlockManager::AccessConstBlock(this_01,local_4fc,param_2,0);
      uVar7 = uVar3;
      if (0 < (int)uVar14) {
        _Size = (longlong)(int)uVar14 << 3;
        lVar9 = (longlong)(int)(uVar3 * uVar4);
        do {
          memcpy((void *)((longlong)pvVar1 + (lVar9 + lVar12 + (longlong)(int)uVar3) * 8),pdVar2,
                 _Size);
          pdVar2 = (double *)((longlong)pdVar2 + _Size);
          lVar12 = lVar12 + 1;
          _Size = _Size - 8;
          lVar9 = lVar9 + lVar13;
          uVar14 = uVar14 - 1;
          this_01 = local_4e8;
          uVar7 = local_508;
          param_2 = local_4f8;
        } while (uVar14 != 0);
      }
      pme_DmpBlockManager::ReleaseBlock(this_01,local_4fc,param_2);
      uVar5 = (ulonglong)local_500;
      local_508 = uVar7 + local_4f4;
      uVar6 = (ulonglong)local_508;
      uVar7 = local_4f4;
    } while ((int)local_500 < local_4e0);
  }
  lVar12 = 0;
  sprintf(local_448,"%s.m%d",*(longlong *)(local_4c0 + 0x30) + 0x30,(ulonglong)local_4d4);
  _File = SMABasFileOps::Fopen(local_448,"w");
  if (0 < (int)uVar4) {
    local_4e8 = (pme_DmpBlockManager *)0x0;
    uVar7 = 1;
    local_4f0 = (void *)(ulonglong)uVar4;
    do {
      if (lVar12 < lVar13) {
        lVar9 = lVar13 - lVar12;
        puVar10 = (undefined8 *)((longlong)pvVar1 + (longlong)(local_4e8 + lVar12) * 8);
        uVar4 = uVar7;
        do {
          local_518 = *puVar10;
          fprintf(_File,"%d, %d, %20.16e\n",(ulonglong)uVar4,(ulonglong)uVar7);
          uVar4 = uVar4 + 1;
          puVar10 = puVar10 + 1;
          lVar9 = lVar9 + -1;
        } while (lVar9 != 0);
      }
      local_4e8 = local_4e8 + lVar13;
      uVar7 = uVar7 + 1;
      lVar12 = lVar12 + 1;
      local_4f0 = (void *)((longlong)local_4f0 + -1);
    } while (local_4f0 != (void *)0x0);
  }
  fclose(_File);
  SMABasCamPool::Free(local_4b8,pvVar1);
  return;
}

