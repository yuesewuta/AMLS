
/* public: __cdecl SMAEqsPmeRigidBodyModesManager::SMAEqsPmeRigidBodyModesManager(int,double const *
   __ptr64,double,struct pme_TreeNodeStructure * __ptr64,int,class pme_DmpBlockManager *
   __ptr64,struct pme_MassCouplingBlockData * __ptr64,int,int,struct _iobuf * __ptr64) __ptr64 */

SMAEqsPmeRigidBodyModesManager * __thiscall
SMAEqsPmeRigidBodyModesManager::SMAEqsPmeRigidBodyModesManager
          (SMAEqsPmeRigidBodyModesManager *this,int param_1,double *param_2,double param_3,
          pme_TreeNodeStructure *param_4,int param_5,pme_DmpBlockManager *param_6,
          pme_MassCouplingBlockData *param_7,int param_8,int param_9,_iobuf *param_10)

{
  double dVar1;
  char cVar2;
  int iVar3;
  void *pvVar4;
  ulonglong uVar5;
  uint uVar6;
  ulonglong uVar7;
  uint uVar8;
  ulonglong uVar9;
  longlong lVar10;
  char *pcVar11;
  ulonglong uVar12;
  pme_TreeNodeStructure *ppVar13;
  uint uVar14;
  ulonglong uVar15;
  
                    /* 0x46c40  93
                       ??0SMAEqsPmeRigidBodyModesManager@@QEAA@HPEBNNPEAUpme_TreeNodeStructure@@HPEAVpme_DmpBlockManager@@PEAUpme_MassCouplingBlockData@@HHPEAU_iobuf@@@Z
                        */
  uVar15 = 0;
  *(int *)(this + 4) = param_1;
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(_iobuf **)(this + 0x28) = param_10;
  pvVar4 = admC_GetTemporary((longlong)param_1,0x22);
  *(void **)(this + 0x10) = pvVar4;
  uVar14 = 0;
  iVar3 = *(int *)(this + 4);
  uVar5 = uVar15;
  uVar7 = uVar15;
  if (0 < iVar3) {
    do {
      uVar6 = (int)uVar7 + 1;
      *(undefined1 *)(uVar5 + *(longlong *)(this + 0x10)) = 0;
      iVar3 = *(int *)(this + 4);
      uVar5 = uVar5 + 1;
      uVar7 = (ulonglong)uVar6;
    } while ((int)uVar6 < iVar3);
  }
  uVar5 = uVar15;
  uVar7 = uVar15;
  uVar12 = uVar15;
  uVar6 = uVar14;
  if (0 < iVar3) {
    do {
      dVar1 = param_2[uVar12];
      uVar9 = uVar7;
      if (dVar1 <= param_3) {
        uVar9 = (ulonglong)((int)uVar7 + 1);
        *(undefined1 *)(uVar12 + *(longlong *)(this + 0x10)) = 1;
        if (*(FILE **)(this + 0x28) != (FILE *)0x0) {
          fprintf(*(FILE **)(this + 0x28),"RBM %d: %20.15e\n",uVar7,dVar1);
        }
      }
      uVar6 = (uint)uVar9;
      uVar8 = (int)uVar5 + 1;
      uVar5 = (ulonglong)uVar8;
      uVar7 = uVar9;
      uVar12 = uVar12 + 1;
    } while ((int)uVar8 < *(int *)(this + 4));
  }
  *(uint *)this = uVar6;
  *(uint *)(this + 8) = *(int *)(this + 4) - uVar6;
  if (*(FILE **)(this + 0x28) != (FILE *)0x0) {
    fprintf(*(FILE **)(this + 0x28),"*============= Rigid Body Modes Manager =============*\n");
    fprintf(*(FILE **)(this + 0x28)," RBM: Upper limit for rigid body eigenvalues = %10.5e\n",
            param_3);
    fprintf(*(FILE **)(this + 0x28)," RBM: numRigidBodyModes = %10d\n",(ulonglong)*(uint *)this);
    fprintf(*(FILE **)(this + 0x28)," RBM: numDofs           = %10d\n",
            (ulonglong)*(uint *)(this + 4));
    fprintf(*(FILE **)(this + 0x28)," RBM: numDeflatedDofs   = %10d\n",
            (ulonglong)*(uint *)(this + 8));
    fflush(*(FILE **)(this + 0x28));
  }
  if (uVar6 != 0) {
    pvVar4 = admC_GetTemporary((longlong)*(int *)(this + 8) << 3,0x22);
    *(void **)(this + 0x20) = pvVar4;
    uVar5 = uVar15;
    uVar7 = uVar15;
    uVar12 = uVar15;
    if (0 < *(int *)(this + 4)) {
      do {
        if (*(char *)(uVar5 + *(longlong *)(this + 0x10)) == '\0') {
          *(double *)(uVar12 + *(longlong *)(this + 0x20)) = param_2[uVar5];
          uVar12 = uVar12 + 8;
        }
        uVar6 = (int)uVar7 + 1;
        uVar5 = uVar5 + 1;
        uVar7 = (ulonglong)uVar6;
      } while ((int)uVar6 < *(int *)(this + 4));
    }
    lVar10 = (longlong)param_5;
    uVar6 = uVar14;
    if (0 < param_5) {
      ppVar13 = param_4 + 4;
      uVar5 = uVar15;
      do {
        *(int *)(ppVar13 + 0x1c) = (int)uVar5;
        uVar6 = uVar14;
        if (0 < (int)*(uint *)(ppVar13 + -4)) {
          uVar12 = (ulonglong)*(uint *)(ppVar13 + -4);
          pcVar11 = (char *)((longlong)*(int *)ppVar13 + *(longlong *)(this + 0x10));
          uVar7 = uVar15;
          do {
            cVar2 = *pcVar11;
            pcVar11 = pcVar11 + 1;
            uVar6 = (uint)uVar7 + 1;
            if (cVar2 == '\0') {
              uVar6 = (uint)uVar7;
            }
            uVar7 = (ulonglong)uVar6;
            uVar12 = uVar12 - 1;
          } while (uVar12 != 0);
        }
        *(uint *)(ppVar13 + 0x18) = uVar6;
        uVar6 = (int)uVar5 + uVar6;
        uVar5 = (ulonglong)uVar6;
        ppVar13 = ppVar13 + 0x24;
        lVar10 = lVar10 + -1;
      } while (lVar10 != 0);
    }
    if ((*(FILE **)(this + 0x28) != (FILE *)0x0) && (*(uint *)this != uVar6)) {
      fprintf(*(FILE **)(this + 0x28),
              "***ERROR: Wrong number of rigid body modes is detected: %5d\n",(ulonglong)uVar6);
      fflush(*(FILE **)(this + 0x28));
    }
    CreateRigidBodyMassData(this,param_6,param_7,param_8,param_4,param_5,param_9);
  }
  return this;
}

