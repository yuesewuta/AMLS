// ===== 0x18003ce10  SMAEqsPmeMBwdUpdOnlyTask::AssembleMuBwdBlock =====

/* private: void __cdecl SMAEqsPmeMBwdUpdOnlyTask::AssembleMuBwdBlock(double *
   __ptr64,int,int,int,int,struct pme_ModeStrip * __ptr64,int const * __ptr64,class
   pme_DmpBlockManager * __ptr64,int,int) __ptr64 */

void __thiscall
SMAEqsPmeMBwdUpdOnlyTask::AssembleMuBwdBlock
          (SMAEqsPmeMBwdUpdOnlyTask *this,double *param_1,int param_2,int param_3,int param_4,
          int param_5,pme_ModeStrip *param_6,int *param_7,pme_DmpBlockManager *param_8,int param_9,
          int param_10)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  longlong lVar10;
  undefined8 uVar11;
  double *pdVar12;
  ulonglong uVar13;
  double *_Dst;
  pme_ModeStrip *ppVar14;
  longlong lVar15;
  int *piVar16;
  longlong lVar17;
  double *local_res10;
  int iStack_68;
  
                    /* 0x3ce10  840
                       ?AssembleMuBwdBlock@SMAEqsPmeMBwdUpdOnlyTask@@AEAAXPEANHHHHPEAUpme_ModeStrip@@PEBHPEAVpme_DmpBlockManager@@HH@Z
                        */
  lVar15 = (longlong)param_5;
  if (0 < lVar15) {
    ppVar14 = param_6 + 0x1c;
    local_res10 = param_1;
    do {
      if (ppVar14[-0x1c] != (pme_ModeStrip)0x0) {
        uVar1 = *(uint *)(ppVar14 + 8);
        uVar2 = *(uint *)ppVar14;
        uVar3 = *(uint *)(ppVar14 + 4);
        uVar11 = *(undefined8 *)
                  ((longlong)param_7[(int)*(uint *)(ppVar14 + -8)] * 0x68 +
                   *(longlong *)(*(longlong *)(*(longlong *)(this + 0x38) + 8) + 0x1f0) + 0x48);
        uVar4 = *(uint *)(ppVar14 + -0x10);
        lVar10 = *(longlong *)
                  (*(longlong *)
                    (*(longlong *)(*(longlong *)(this + 0x40) + (longlong)param_4 * 8) + 0xe0) +
                  (longlong)(int)*(uint *)(ppVar14 + -8) * 8);
        lVar17 = (longlong)*(int *)(lVar10 + (longlong)param_2 * 0x10);
        if (0 < lVar17) {
          uVar5 = *(uint *)(ppVar14 + -4);
          piVar16 = (int *)(*(longlong *)(lVar10 + 8 + (longlong)param_2 * 0x10) + 0xc);
          do {
            iVar6 = *piVar16;
            iVar7 = piVar16[-1];
            iStack_68 = (int)uVar11;
            iStack_68 = piVar16[-3] + uVar4 * uVar5 + iStack_68;
            iVar8 = piVar16[-2];
            iVar9 = piVar16[1];
            pdVar12 = pme_DmpBlockManager::AccessConstBlock
                                (param_8,iStack_68,param_10,iVar6 * uVar3);
            if (0 < (int)uVar2) {
              _Dst = local_res10 + iVar7;
              uVar13 = (ulonglong)uVar2;
              pdVar12 = pdVar12 + (longlong)(int)(iVar6 * uVar1) + (longlong)iVar8;
              do {
                memcpy(_Dst,pdVar12,(longlong)iVar9 << 3);
                pdVar12 = pdVar12 + iVar6;
                _Dst = _Dst + param_3;
                uVar13 = uVar13 - 1;
              } while (uVar13 != 0);
            }
            pme_DmpBlockManager::ReleaseBlock(param_8,iStack_68,param_10);
            piVar16 = piVar16 + 5;
            lVar17 = lVar17 + -1;
            param_1 = local_res10;
          } while (lVar17 != 0);
        }
        param_1 = param_1 + (int)(uVar2 * param_3);
        local_res10 = param_1;
      }
      ppVar14 = ppVar14 + 0x28;
      lVar15 = lVar15 + -1;
    } while (lVar15 != 0);
  }
  return;
}



// ===== 0x18003d3c0  SMAEqsPmeMBwdUpdOnlyTask::FormCompleteMuBlock =====

/* private: void __cdecl SMAEqsPmeMBwdUpdOnlyTask::FormCompleteMuBlock(double *
   __ptr64,int,int,int,struct pme_ModeStrip * __ptr64,int const * __ptr64,class pme_DmpBlockManager
   * __ptr64,int,int) __ptr64 */

void __thiscall
SMAEqsPmeMBwdUpdOnlyTask::FormCompleteMuBlock
          (SMAEqsPmeMBwdUpdOnlyTask *this,double *param_1,int param_2,int param_3,int param_4,
          pme_ModeStrip *param_5,int *param_6,pme_DmpBlockManager *param_7,int param_8,int param_9)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  double *pdVar4;
  pme_ModeStrip *ppVar5;
  ulonglong uVar6;
  int iVar7;
  int iVar8;
  double *_Dst;
  longlong lVar9;
  
                    /* 0x3d3c0  1490
                       ?FormCompleteMuBlock@SMAEqsPmeMBwdUpdOnlyTask@@AEAAXPEANHHHPEAUpme_ModeStrip@@PEBHPEAVpme_DmpBlockManager@@HH@Z
                        */
  lVar9 = (longlong)param_4;
  if (0 < lVar9) {
    ppVar5 = param_5 + 0x14;
    do {
      if (param_2 < *(int *)(ppVar5 + -0x10)) {
        if (ppVar5[-0x14] != (pme_ModeStrip)0x0) {
          uVar1 = *(uint *)(ppVar5 + 8);
          uVar6 = (ulonglong)uVar1;
          iVar2 = *(int *)(ppVar5 + 0x10);
          iVar8 = param_8;
          if (*(int *)(ppVar5 + -0x10) + -1 <= param_2) {
            iVar8 = *(int *)(ppVar5 + -0xc);
          }
          iVar7 = param_8;
          if (*(int *)(ppVar5 + -8) + -1 <= param_2) {
            iVar7 = *(int *)(ppVar5 + -4);
          }
          iVar3 = *(int *)((longlong)param_6[*(int *)ppVar5] * 0x68 +
                           *(longlong *)(*(longlong *)(*(longlong *)(this + 0x38) + 8) + 0x1f0) +
                          0x48) + *(int *)(ppVar5 + 4) * *(int *)(ppVar5 + -8) + param_2;
          pdVar4 = pme_DmpBlockManager::AccessConstBlock
                             (param_7,iVar3,param_9,iVar7 * *(int *)(ppVar5 + 0xc));
          if (0 < (int)uVar1) {
            pdVar4 = pdVar4 + iVar7 * iVar2;
            _Dst = param_1;
            do {
              memcpy(_Dst,pdVar4,(longlong)iVar8 << 3);
              pdVar4 = pdVar4 + iVar7;
              _Dst = _Dst + param_3;
              uVar6 = uVar6 - 1;
            } while (uVar6 != 0);
          }
          pme_DmpBlockManager::ReleaseBlock(param_7,iVar3,param_9);
          goto LAB_18003d570;
        }
      }
      else {
        uVar1 = *(uint *)(ppVar5 + 8);
LAB_18003d570:
        param_1 = param_1 + (int)(uVar1 * param_3);
      }
      ppVar5 = ppVar5 + 0x28;
      lVar9 = lVar9 + -1;
    } while (lVar9 != 0);
  }
  return;
}



// ===== 0x18003da70  SMAEqsPmeMBwdUpdOnlyTask::UpdateMuBwdBlock =====

/* private: void __cdecl SMAEqsPmeMBwdUpdOnlyTask::UpdateMuBwdBlock(double *
   __ptr64,int,int,int,struct pme_ModeStrip * __ptr64,int const * __ptr64,class pme_DmpBlockManager
   * __ptr64,class SMAEqsPmeBufferManager * __ptr64,int,int) __ptr64 */

void __thiscall
SMAEqsPmeMBwdUpdOnlyTask::UpdateMuBwdBlock
          (SMAEqsPmeMBwdUpdOnlyTask *this,double *param_1,int param_2,int param_3,int param_4,
          pme_ModeStrip *param_5,int *param_6,pme_DmpBlockManager *param_7,
          SMAEqsPmeBufferManager *param_8,int param_9,int param_10)

{
  double *pdVar1;
  longlong lVar2;
  pme_ModeStrip *ppVar3;
  int iVar4;
  int iVar5;
  longlong lVar6;
  int iVar7;
  double *pdVar8;
  int local_res20 [2];
  undefined1 local_108;
  undefined1 local_107 [3];
  int local_104;
  int local_100;
  int local_fc;
  int local_f8;
  int local_f4;
  longlong local_f0;
  longlong local_e8;
  undefined8 local_e0;
  undefined8 local_d8 [19];
  
                    /* 0x3da70  2787
                       ?UpdateMuBwdBlock@SMAEqsPmeMBwdUpdOnlyTask@@AEAAXPEANHHHPEAUpme_ModeStrip@@PEBHPEAVpme_DmpBlockManager@@PEAVSMAEqsPmeBufferManager@@HH@Z
                        */
  iVar7 = 0;
  lVar2 = (longlong)param_4;
  iVar4 = 0;
  ppVar3 = param_5;
  iVar5 = iVar7;
  if (0 < lVar2) {
    do {
      iVar4 = iVar5;
      if ((*ppVar3 != (pme_ModeStrip)0x0) && (iVar5 < *(int *)(ppVar3 + 4))) {
        iVar4 = *(int *)(ppVar3 + 4);
      }
      lVar2 = lVar2 + -1;
      ppVar3 = ppVar3 + 0x28;
      iVar5 = iVar4;
    } while (lVar2 != 0);
  }
  lVar2 = (longlong)iVar4;
  if (0 < iVar4) {
    local_f0 = 0;
    local_res20[0] = param_3;
    local_e8 = lVar2;
    do {
      lVar6 = (longlong)param_4;
      if (0 < lVar6) {
        ppVar3 = param_5 + 0x14;
        pdVar8 = param_1;
        do {
          if (iVar7 < *(int *)(ppVar3 + -0x10)) {
            if (ppVar3[-0x14] != (pme_ModeStrip)0x0) {
              local_fc = *(int *)(ppVar3 + 8);
              local_f8 = *(int *)(ppVar3 + 0x10);
              local_100 = param_9;
              if (*(int *)(ppVar3 + -0x10) + -1 <= iVar7) {
                local_100 = *(int *)(ppVar3 + -0xc);
              }
              local_104 = param_9;
              if (*(int *)(ppVar3 + -8) + -1 <= iVar7) {
                local_104 = *(int *)(ppVar3 + -4);
              }
              iVar5 = *(int *)ppVar3;
              local_f4 = *(int *)(ppVar3 + 4) * *(int *)(ppVar3 + -8);
              iVar4 = *(int *)((longlong)param_6[iVar5] * 0x68 +
                               *(longlong *)(*(longlong *)(*(longlong *)(this + 0x38) + 8) + 0x1f0)
                              + 0x48);
              pdVar1 = pme_DmpBlockManager::AccessConstBlock
                                 (param_7,local_f4 + iVar4 + iVar7,param_10,
                                  local_104 * *(int *)(ppVar3 + 0xc));
              local_e0 = 0x3ff0000000000000;
              local_d8[0] = 0xbff0000000000000;
              local_108 = 0x4e;
              local_107[0] = 0x54;
              blac_dgemm(local_107,&local_108,local_res20,&local_fc,&local_100,local_d8,
                         *(undefined8 *)
                          (*(longlong *)
                            (*(longlong *)(*(longlong *)(param_8 + 0x18) + (longlong)iVar5 * 8) +
                            (longlong)param_2 * 8) + local_f0 * 8),&local_100,
                         pdVar1 + local_104 * local_f8,&local_104,&local_e0,pdVar8,local_res20);
              pme_DmpBlockManager::ReleaseBlock(param_7,local_f4 + iVar4 + iVar7,param_10);
              param_3 = local_res20[0];
              goto LAB_18003dce1;
            }
          }
          else {
            local_fc = *(int *)(ppVar3 + 8);
LAB_18003dce1:
            pdVar8 = pdVar8 + local_fc * param_3;
          }
          ppVar3 = ppVar3 + 0x28;
          lVar6 = lVar6 + -1;
          lVar2 = local_e8;
        } while (lVar6 != 0);
      }
      local_f0 = local_f0 + 1;
      iVar7 = iVar7 + 1;
    } while (local_f0 < lVar2);
  }
  return;
}



// ===== 0x18003dd80  SMAEqsPmeMBwdUpdOnlyTask::UpdateMuBwdOneChildMultipleStrips =====

/* private: void __cdecl SMAEqsPmeMBwdUpdOnlyTask::UpdateMuBwdOneChildMultipleStrips(double *
   __ptr64,int,int,int,int,struct pme_ModeStrip * __ptr64,int const * __ptr64,class
   pme_DmpBlockManager * __ptr64,class SMAEqsPmeBufferManager * __ptr64,int,int) __ptr64 */

void __thiscall
SMAEqsPmeMBwdUpdOnlyTask::UpdateMuBwdOneChildMultipleStrips
          (SMAEqsPmeMBwdUpdOnlyTask *this,double *param_1,int param_2,int param_3,int param_4,
          int param_5,pme_ModeStrip *param_6,int *param_7,pme_DmpBlockManager *param_8,
          SMAEqsPmeBufferManager *param_9,int param_10,int param_11)

{
  undefined1 auVar1 [16];
  int iVar2;
  int iVar3;
  longlong lVar4;
  __uint64 _Var5;
  void *_Dst;
  double *pdVar6;
  pme_ModeStrip *ppVar7;
  int iVar8;
  uint uVar9;
  ulonglong uVar10;
  uint uVar11;
  void *_Dst_00;
  ulonglong uVar12;
  ulonglong uVar13;
  longlong lVar14;
  uint uVar15;
  ulonglong uVar16;
  int local_res20 [2];
  undefined1 local_128;
  undefined1 local_127 [3];
  uint local_124;
  uint local_120;
  uint local_11c;
  ulonglong local_118;
  longlong local_110;
  int local_108;
  uint local_104;
  int local_100;
  int local_fc;
  longlong local_f8;
  longlong local_f0;
  longlong local_e8;
  void *local_e0;
  longlong local_d8;
  size_t local_d0;
  
                    /* 0x3dd80  2788
                       ?UpdateMuBwdOneChildMultipleStrips@SMAEqsPmeMBwdUpdOnlyTask@@AEAAXPEANHHHHPEAUpme_ModeStrip@@PEBHPEAVpme_DmpBlockManager@@PEAVSMAEqsPmeBufferManager@@HH@Z
                        */
  lVar14 = (longlong)param_5;
  uVar10 = 0;
  iVar3 = 0;
  local_118 = 0;
  local_11c = 0;
  ppVar7 = param_6;
  uVar12 = uVar10;
  uVar13 = uVar10;
  uVar16 = uVar10;
  iVar8 = 0;
  if (0 < lVar14) {
    do {
      if (*ppVar7 != (pme_ModeStrip)0x0) {
        lVar4 = (longlong)(int)uVar13;
        local_11c = *(uint *)(param_6 + lVar4 * 0x28 + 8);
        iVar3 = *(int *)(param_6 + lVar4 * 0x28 + 4);
        uVar16 = (ulonglong)local_11c;
        iVar8 = *(int *)(param_6 + lVar4 * 0x28 + 0x14);
        break;
      }
      uVar12 = uVar12 + 1;
      ppVar7 = ppVar7 + 0x28;
      uVar13 = (ulonglong)((int)uVar13 + 1);
      uVar16 = 0;
      iVar8 = iVar3;
    } while ((longlong)uVar12 < lVar14);
  }
  iVar2 = param_10 * param_10;
  auVar1._8_8_ = 0;
  auVar1._0_8_ = (longlong)iVar2;
  _Var5 = SUB168(ZEXT816(8) * auVar1,0);
  if (SUB168(ZEXT816(8) * auVar1,8) != 0) {
    _Var5 = 0xffffffffffffffff;
  }
  local_res20[0] = param_3;
  _Dst = mem_OperatorNewThrowBuiltin(_Var5);
  local_d8 = (longlong)iVar3;
  local_e0 = _Dst;
  if (0 < iVar3) {
    local_d0 = (longlong)iVar2 * 8;
    local_fc = iVar3 + -1;
    local_f0 = (longlong)iVar8;
    local_110 = 0;
    uVar11 = param_10;
    local_e8 = (longlong)param_2;
    do {
      lVar4 = local_110;
      iVar3 = (int)uVar10;
      if (iVar3 < local_fc) {
        uVar16 = (ulonglong)uVar11;
      }
      local_124 = (uint)uVar16;
      local_104 = local_124;
      memset(_Dst,0,local_d0);
      if (0 < lVar14) {
        ppVar7 = param_6 + 0x14;
        do {
          iVar3 = (int)uVar10;
          if (iVar3 < *(int *)(ppVar7 + -0x10)) {
            if (ppVar7[-0x14] != (pme_ModeStrip)0x0) {
              uVar15 = *(uint *)(ppVar7 + 8);
              local_108 = *(int *)(ppVar7 + 0x10);
              uVar9 = uVar11;
              if (*(int *)(ppVar7 + -0x10) + -1 <= iVar3) {
                uVar9 = *(uint *)(ppVar7 + -0xc);
              }
              if (*(int *)(ppVar7 + -8) + -1 <= iVar3) {
                uVar11 = *(uint *)(ppVar7 + -4);
              }
              local_100 = *(int *)((longlong)param_7[*(int *)ppVar7] * 0x68 +
                                   *(longlong *)
                                    (*(longlong *)(*(longlong *)(this + 0x38) + 8) + 0x1f0) + 0x48)
                          + *(int *)(ppVar7 + 4) * *(int *)(ppVar7 + -8) + iVar3;
              local_120 = uVar15;
              local_f8 = lVar14;
              pdVar6 = pme_DmpBlockManager::AccessConstBlock
                                 (param_8,local_100,param_11,uVar11 * *(int *)(ppVar7 + 0xc));
              if (0 < (int)uVar15) {
                uVar10 = (ulonglong)local_120;
                pdVar6 = pdVar6 + (int)(uVar11 * local_108);
                _Dst_00 = _Dst;
                do {
                  memcpy(_Dst_00,pdVar6,(longlong)(int)uVar9 << 3);
                  pdVar6 = pdVar6 + (int)uVar11;
                  _Dst_00 = (void *)((longlong)_Dst_00 + (longlong)(int)uVar16 * 8);
                  uVar10 = uVar10 - 1;
                } while (uVar10 != 0);
                uVar16 = (ulonglong)local_104;
                uVar10 = local_118;
                lVar14 = local_f8;
                uVar15 = local_120;
              }
              pme_DmpBlockManager::ReleaseBlock(param_8,local_100,param_11);
              iVar3 = (int)uVar16 * uVar15;
              uVar11 = param_10;
              goto LAB_18003e04a;
            }
          }
          else {
            iVar3 = *(int *)(ppVar7 + 8) * (int)uVar16;
LAB_18003e04a:
            _Dst = (void *)((longlong)_Dst + (longlong)iVar3 * 8);
          }
          iVar3 = (int)uVar10;
          ppVar7 = ppVar7 + 0x28;
          lVar14 = lVar14 + -1;
        } while (lVar14 != 0);
        lVar14 = (longlong)param_5;
        local_f8 = 0;
        lVar4 = local_110;
      }
      _Dst = local_e0;
      local_110 = 0x3ff0000000000000;
      local_118 = 0xbff0000000000000;
      local_128 = 0x4e;
      local_127[0] = 0x54;
      blac_dgemm(local_127,&local_128,local_res20,&param_4,&local_124,&local_118,
                 *(undefined8 *)
                  (*(longlong *)
                    (*(longlong *)(*(longlong *)(param_9 + 0x18) + local_f0 * 8) + local_e8 * 8) +
                  lVar4 * 8),&local_124,local_e0,&local_124,&local_110,param_1,local_res20);
      uVar16 = (ulonglong)local_11c;
      uVar10 = (ulonglong)(iVar3 + 1);
      local_110 = lVar4 + 1;
      local_118 = uVar10;
    } while (local_110 < local_d8);
  }
  mem_Free(_Dst);
  return;
}



// ===== 0x18003d5c0  SMAEqsPmeMBwdUpdOnlyTask::NumberOfChildrenInBlock =====

/* private: int __cdecl SMAEqsPmeMBwdUpdOnlyTask::NumberOfChildrenInBlock(int,struct pme_ModeStrip *
   __ptr64) __ptr64 */

int __thiscall
SMAEqsPmeMBwdUpdOnlyTask::NumberOfChildrenInBlock
          (SMAEqsPmeMBwdUpdOnlyTask *this,int param_1,pme_ModeStrip *param_2)

{
  int iVar1;
  longlong lVar2;
  int iVar3;
  
                    /* 0x3d5c0  1929
                       ?NumberOfChildrenInBlock@SMAEqsPmeMBwdUpdOnlyTask@@AEAAHHPEAUpme_ModeStrip@@@Z
                       0x3d5c0  1930
                       ?NumberOfChildrenInBlock@SMAEqsPmeSDBwdUpdOnlyTask@@AEAAHHPEAUpme_ModeStrip@@@Z
                       0x3d5c0  1931
                       ?NumberOfChildrenInBlock@SMAEqsPmeVDBwdUpdOnlyTask@@AEAAHHPEAUpme_ModeStrip@@@Z
                        */
  iVar1 = 0;
  lVar2 = (longlong)param_1;
  iVar3 = -1;
  if (0 < param_1) {
    do {
      if ((*param_2 != (pme_ModeStrip)0x0) && (iVar3 != *(int *)(param_2 + 0x14))) {
        iVar1 = iVar1 + 1;
        iVar3 = *(int *)(param_2 + 0x14);
      }
      param_2 = param_2 + 0x28;
      lVar2 = lVar2 + -1;
    } while (lVar2 != 0);
  }
  return iVar1;
}



// ===== 0x18003d080  SMAEqsPmeMBwdUpdOnlyTask::ComputeTaskFlops =====

/* public: virtual void __cdecl SMAEqsPmeMBwdUpdOnlyTask::ComputeTaskFlops(int) __ptr64 */

void __thiscall
SMAEqsPmeMBwdUpdOnlyTask::ComputeTaskFlops(SMAEqsPmeMBwdUpdOnlyTask *this,int param_1)

{
  longlong lVar1;
  longlong lVar2;
  uint uVar3;
  longlong lVar4;
  longlong lVar5;
  uint uVar6;
  longlong lVar7;
  longlong lVar8;
  int iVar9;
  int *piVar10;
  longlong lVar11;
  double dVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  
                    /* 0x3d080  1022  ?ComputeTaskFlops@SMAEqsPmeMBwdUpdOnlyTask@@UEAAXH@Z */
  iVar9 = 0;
  lVar4 = *(longlong *)(*(longlong *)(this + 0x38) + 0x20);
  lVar11 = (longlong)param_1 * 0xa8;
  uVar3 = *(uint *)(lVar11 + 0x60 + lVar4);
  lVar7 = (longlong)(int)uVar3;
  lVar5 = *(longlong *)(lVar11 + 0x68 + lVar4);
  iVar13 = iVar9;
  iVar14 = 0;
  if ((0 < (int)uVar3) && (iVar13 = 0, iVar14 = 0, 7 < uVar3)) {
    iVar13 = 0;
    iVar15 = 0;
    iVar17 = 0;
    iVar19 = 0;
    iVar14 = 0;
    iVar16 = 0;
    iVar18 = 0;
    iVar20 = 0;
    uVar6 = uVar3 & 0x80000007;
    if ((int)uVar6 < 0) {
      uVar6 = (uVar6 - 1 | 0xfffffff8) + 1;
    }
    lVar8 = 0;
    piVar10 = (int *)(lVar5 + 8);
    do {
      iVar9 = iVar9 + 8;
      lVar8 = lVar8 + 8;
      iVar13 = *(int *)((longlong)piVar10[-2] * 0xa8 + 0x8c + lVar4) + iVar13;
      iVar15 = *(int *)((longlong)piVar10[-1] * 0xa8 + 0x8c + lVar4) + iVar15;
      iVar17 = *(int *)((longlong)*piVar10 * 0xa8 + 0x8c + lVar4) + iVar17;
      iVar19 = *(int *)((longlong)piVar10[1] * 0xa8 + 0x8c + lVar4) + iVar19;
      iVar14 = *(int *)((longlong)piVar10[2] * 0xa8 + 0x8c + lVar4) + iVar14;
      iVar16 = *(int *)((longlong)piVar10[3] * 0xa8 + 0x8c + lVar4) + iVar16;
      iVar18 = *(int *)((longlong)piVar10[4] * 0xa8 + 0x8c + lVar4) + iVar18;
      iVar20 = *(int *)((longlong)piVar10[5] * 0xa8 + 0x8c + lVar4) + iVar20;
      piVar10 = piVar10 + 8;
    } while (lVar8 < (int)(uVar3 - uVar6));
    iVar14 = iVar14 + iVar13 + iVar18 + iVar17 + iVar16 + iVar15 + iVar20 + iVar19;
    iVar13 = iVar9;
  }
  iVar9 = 0;
  lVar8 = (longlong)iVar13;
  iVar13 = 0;
  if (lVar8 < lVar7) {
    if (1 < lVar7 - lVar8) {
      do {
        lVar1 = lVar8 * 4;
        lVar2 = lVar8 * 4;
        lVar8 = lVar8 + 2;
        iVar9 = iVar9 + *(int *)((longlong)*(int *)(lVar5 + lVar1) * 0xa8 + 0x8c + lVar4);
        iVar13 = iVar13 + *(int *)((longlong)*(int *)(lVar5 + 4 + lVar2) * 0xa8 + 0x8c + lVar4);
      } while (lVar8 < lVar7 + -1);
    }
    if (lVar8 < lVar7) {
      iVar14 = iVar14 + *(int *)((longlong)*(int *)(lVar5 + lVar8 * 4) * 0xa8 + 0x8c + lVar4);
    }
    iVar14 = iVar14 + iVar13 + iVar9;
  }
  iVar13 = *(int *)(lVar11 + 0x34 + lVar4);
  iVar9 = *(int *)(lVar11 + 0x38 + lVar4);
  dVar12 = (((double)iVar9 + (double)iVar9) * (double)iVar14 * (double)(iVar13 + 1)) / 1000000000.0;
  *(double *)(this + 0x28) = dVar12;
  iVar14 = *(int *)(*(longlong *)(this + 0x30) + 0x14);
  iVar15 = *(int *)(*(longlong *)(this + 0x30) + 0x18);
  if (((199 < iVar13) && (iVar14 * 5 <= iVar9)) && ((int)uVar3 < 0xb)) {
    if (dVar12 == 0.0) {
      return;
    }
    if (iVar15 < iVar9) {
      iVar9 = iVar15;
    }
    lVar4 = *(longlong *)(*(longlong *)(*(longlong *)(this + 0x38) + 0x118) + 0x18);
    dVar12 = (double)lVar4;
    if (lVar4 < 0) {
      dVar12 = dVar12 + 1.8446744073709552e+19;
    }
    if (((double)iVar9 * (double)iVar13 * (double)(int)uVar3 +
        (double)(iVar14 + iVar13) * (double)iVar14 * 5.0) * 8.0 * 0.0009765625 * 0.0009765625 *
        0.0009765625 < dVar12 * 0.9 * 0.0009765625 * 0.0009765625 * 0.0009765625) {
      return;
    }
  }
  *(undefined8 *)(this + 0x28) = 0;
  return;
}

