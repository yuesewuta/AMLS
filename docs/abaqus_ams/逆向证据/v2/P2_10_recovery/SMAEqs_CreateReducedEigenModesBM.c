
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: void __cdecl SMAEqsPmeSmpAmsRecovery::CreateReducedEigenModesBlockManager(void) __ptr64
    */

void __thiscall
SMAEqsPmeSmpAmsRecovery::CreateReducedEigenModesBlockManager(SMAEqsPmeSmpAmsRecovery *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  dmpC_CommManager *pdVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  pme_DmpBlockManager *this_00;
  undefined8 uVar9;
  void *pvVar10;
  double *pdVar11;
  char *pcVar12;
  int *piVar13;
  longlong lVar14;
  int iVar15;
  int iVar16;
  ulonglong uVar17;
  int iVar18;
  int iVar19;
  double dVar20;
  undefined1 auStackY_998 [32];
  int local_8b8;
  int local_8b0;
  int local_8a4;
  longlong local_890;
  longlong local_888;
  omi_Timer local_870 [56];
  char local_838 [1024];
  char local_438 [1024];
  ulonglong local_38;
  
                    /* 0x5f550  1150
                       ?CreateReducedEigenModesBlockManager@SMAEqsPmeSmpAmsRecovery@@AEAAXXZ */
  local_38 = DAT_1801d78a8 ^ (ulonglong)auStackY_998;
  omi_Timer::omi_Timer(local_870);
  omi_Timer::Reset(local_870);
  iVar1 = *(int *)(this + 0x38);
  iVar2 = *(int *)(this + 0x34);
  iVar7 = (iVar1 + -1 + iVar2) / iVar1;
  iVar16 = 0;
  if (0 < (int)*(uint *)(this + 0x28)) {
    piVar13 = (int *)(*(longlong *)(this + 0x50) + 4);
    uVar17 = (ulonglong)*(uint *)(this + 0x28);
    do {
      iVar16 = iVar16 + ((*piVar13 + iVar1 + -1) / iVar1) * iVar7;
      piVar13 = piVar13 + 0x24;
      uVar17 = uVar17 - 1;
    } while (uVar17 != 0);
  }
  pdVar5 = *(dmpC_CommManager **)(*(longlong *)this + 0x10);
  piVar13 = admC_GetTemporary((longlong)iVar16 << 2,0x22);
  memset(piVar13,0,(longlong)iVar16 << 2);
  lVar14 = (longlong)(*(int *)(this + 0x2c) * *(int *)(this + 0x34)) << 3;
  sprintf(local_838,"%s_admRedPhi",*(undefined8 *)(this + 0x198));
  this_00 = mem_OperatorNewThrow(0x1b0);
  uVar9 = 0;
  if (this_00 != (pme_DmpBlockManager *)0x0) {
    uVar9 = pme_DmpBlockManager::pme_DmpBlockManager
                      (this_00,(_iobuf *)0x0,local_838,pdVar5,0,1,iVar16,(int *)0x0,piVar13,
                       *(int *)(this + 8),0x36,0x36,0x1f,lVar14,lVar14,lVar14,true,true,false,true,
                       false,true,true,true,false,false,false,0);
  }
  *(undefined8 *)(this + 0x60) = uVar9;
  pvVar10 = admC_GetTemporary((longlong)*(int *)(this + 0x28) << 2,0x22);
  *(void **)(this + 0x68) = pvVar10;
  omi_Timer::Reset(local_870);
  omi_Timer::Start(local_870);
  iVar16 = 0;
  local_8b8 = 0;
  local_8a4 = 0;
  if (0 < *(int *)(this + 0x28)) {
    local_890 = 0;
    local_888 = 0;
    do {
      iVar3 = *(int *)(local_888 + 4 + *(longlong *)(this + 0x50));
      iVar4 = *(int *)(local_888 + 0x18 + *(longlong *)(this + 0x50));
      iVar8 = (iVar1 + -1 + iVar3) / iVar1;
      *(int *)(local_890 + *(longlong *)(this + 0x68)) = iVar16;
      if ((iVar3 != 0) && (local_8b0 = 0, 0 < iVar7)) {
        iVar15 = 0;
        do {
          iVar16 = iVar2 - (iVar7 + -1) * iVar1;
          if (local_8b0 < iVar7 + -1) {
            iVar16 = iVar1;
          }
          iVar18 = 0;
          if (0 < iVar8) {
            iVar19 = 0;
            do {
              iVar6 = iVar3 - (iVar8 + -1) * iVar1;
              if (iVar18 < iVar8 + -1) {
                iVar6 = iVar1;
              }
              pdVar11 = pme_DmpBlockManager::AccessBlock
                                  (*(pme_DmpBlockManager **)(this + 0x60),local_8b8,iVar6 * iVar16,0
                                   ,false,0);
              pme_EigenSolutionData::GetEigenvectorData
                        (*(pme_EigenSolutionData **)(this + 0x58),iVar19 + iVar4,
                         iVar4 + -1 + iVar19 + iVar6,iVar15,iVar16 + -1 + iVar15,pdVar11);
              pme_DmpBlockManager::ReleaseBlock(*(pme_DmpBlockManager **)(this + 0x60),local_8b8,0);
              local_8b8 = local_8b8 + 1;
              iVar18 = iVar18 + 1;
              iVar19 = iVar19 + iVar1;
            } while (iVar18 < iVar8);
          }
          local_8b0 = local_8b0 + 1;
          iVar15 = iVar15 + iVar1;
          iVar16 = local_8b8;
        } while (local_8b0 < iVar7);
      }
      local_8a4 = local_8a4 + 1;
      local_888 = local_888 + 0x90;
      local_890 = local_890 + 4;
    } while (local_8a4 < *(int *)(this + 0x28));
  }
  omi_Timer::Stop(local_870);
  dVar20 = omi_Timer::GetElapsedTime(local_870);
  pme_AmsTimer::AmsReductionTime(*(pme_AmsTimer **)(this + 0x1b8),dVar20);
  admC_ReturnTemporary(piVar13,0x22);
  pcVar12 = getenv("ABA_PAMS_EXPORT_REDUCEDPHI");
  if (pcVar12 != (char *)0x0) {
    sprintf(local_438,"%s_redPhi");
    pme_Export2DBlockedDenseArray
              (*(pme_2DBlockedDenseArray **)(*(longlong *)(this + 0x58) + 0x420),local_438,false);
  }
  *(undefined8 *)(this + 0x70) = *(undefined8 *)(*(longlong *)(this + 0x58) + 0x420);
  return;
}

