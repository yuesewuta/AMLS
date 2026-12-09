
/* private: void __cdecl SMAEqsPmeKBwdPsiTask::BwdPassLeftHandSide(int,int,int,class
   pme_DmpBlockManager * __ptr64,int,class pme_DmpBlockManager * __ptr64,int,class
   pme_DmpBlockManager * __ptr64,int,int,int) __ptr64 */

void __thiscall
SMAEqsPmeKBwdPsiTask::BwdPassLeftHandSide
          (SMAEqsPmeKBwdPsiTask *this,int param_1,int param_2,int param_3,
          pme_DmpBlockManager *param_4,int param_5,pme_DmpBlockManager *param_6,int param_7,
          pme_DmpBlockManager *param_8,int param_9,int param_10,int param_11)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  double *_Dst;
  double *pdVar6;
  double *pdVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int local_res18 [2];
  int local_res20 [2];
  undefined8 local_70;
  undefined8 local_68 [6];
  
                    /* 0x321b0  912
                       ?BwdPassLeftHandSide@SMAEqsPmeKBwdPsiTask@@AEAAXHHHPEAVpme_DmpBlockManager@@H0H0HHH@Z
                        */
  iVar2 = param_11;
  iVar3 = (param_1 + -1 + param_10) / param_10;
  iVar9 = iVar3 + -1;
  iVar4 = (param_10 + -1 + param_2) / param_10;
  iVar13 = param_1 - iVar9 * param_10;
  local_res18[0] = param_2 - (iVar4 + -1) * param_10;
  if (param_3 < iVar4 + -1) {
    local_res18[0] = param_10;
  }
  if (-1 < iVar9) {
    iVar11 = iVar9 * iVar4 + param_3 + param_9;
    iVar8 = (2 - iVar3 * param_3) - param_5;
    iVar5 = param_5 + -1;
    iVar17 = iVar9;
    iVar15 = iVar3;
    do {
      iVar1 = iVar13;
      if (iVar17 < iVar9) {
        iVar1 = param_10;
      }
      _Dst = pme_DmpBlockManager::AccessBlock(param_8,iVar11,iVar1 * local_res18[0],iVar2,false,0);
      iVar10 = iVar5 + iVar3 * param_3 + iVar15;
      pdVar6 = pme_DmpBlockManager::AccessConstBlock(param_4,iVar10,iVar2,0);
      memcpy(_Dst,pdVar6,(longlong)(iVar1 * local_res18[0]) << 3);
      pme_DmpBlockManager::ReleaseBlock(param_4,iVar10,iVar2);
      if (iVar15 < iVar3) {
        iVar10 = iVar8 + iVar10;
        iVar16 = iVar15;
        iVar14 = iVar11;
        do {
          iVar14 = iVar14 + iVar4;
          local_res20[0] = iVar13;
          if (iVar16 < iVar9) {
            local_res20[0] = param_10;
          }
          pdVar6 = pme_DmpBlockManager::AccessConstBlock(param_8,iVar14,iVar2,0);
          iVar12 = iVar17 + (iVar10 * iVar16) / 2 + param_7;
          pdVar7 = pme_DmpBlockManager::AccessConstBlock(param_6,iVar12,iVar2,0);
          local_70 = 0x3ff0000000000000;
          local_68[0] = 0xbff0000000000000;
          param_9 = CONCAT31(param_9._1_3_,0x4e);
          param_5 = CONCAT31(param_5._1_3_,0x4e);
          blac_dgemm(&param_5,&param_9,&param_10,local_res18,local_res20,local_68,pdVar7,&param_10,
                     pdVar6,local_res20,&local_70,_Dst,&param_10);
          pme_DmpBlockManager::ReleaseBlock(param_6,iVar12,iVar2);
          pme_DmpBlockManager::ReleaseBlock(param_8,iVar14,iVar2);
          iVar16 = iVar16 + 1;
          iVar10 = iVar10 + 1;
        } while (iVar16 < iVar3);
      }
      iVar10 = iVar17 + (iVar15 * iVar17) / 2 + param_7;
      pdVar6 = pme_DmpBlockManager::AccessConstBlock(param_6,iVar10,iVar2,0);
      param_9 = local_res18[0];
      param_5 = iVar1;
      trianglebackward(&param_5,&param_9,pdVar6,_Dst);
      pme_DmpBlockManager::ReleaseBlock(param_6,iVar10,iVar2);
      pme_DmpBlockManager::ReleaseBlock(param_8,iVar11,iVar2);
      iVar11 = iVar11 - iVar4;
      iVar15 = iVar15 + -1;
      iVar17 = iVar17 + -1;
    } while (-1 < iVar17);
  }
  return;
}

