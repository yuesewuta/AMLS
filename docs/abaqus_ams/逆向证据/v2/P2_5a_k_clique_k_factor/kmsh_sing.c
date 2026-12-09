// ===== 0x180034920  SMAEqsPmeKMShCliqueTask::CheckSingularity =====

/* private: int __cdecl SMAEqsPmeKMShCliqueTask::CheckSingularity(double const * __ptr64,double
   const * __ptr64,int) __ptr64 */

int __thiscall
SMAEqsPmeKMShCliqueTask::CheckSingularity
          (SMAEqsPmeKMShCliqueTask *this,double *param_1,double *param_2,int param_3)

{
  double dVar1;
  double dVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  double *pdVar6;
  int iVar7;
  longlong lVar8;
  ulonglong uVar9;
  
                    /* 0x34920  921  ?CheckSingularity@SMAEqsPmeKMShCliqueTask@@AEAAHPEBN0H@Z */
  iVar4 = 0;
  iVar7 = 0;
  if (3 < param_3) {
    pdVar6 = param_1 + 2;
    lVar8 = (longlong)param_2 - (longlong)param_1;
    uVar3 = (param_3 - 4U >> 2) + 1;
    uVar9 = (ulonglong)uVar3;
    iVar7 = uVar3 * 4;
    do {
      dVar1 = *(double *)(lVar8 + -0x10 + (longlong)pdVar6);
      dVar2 = pdVar6[-2];
      iVar5 = iVar4;
      if (dVar1 <= 1e-36) {
        if (dVar1 <= -1e-36) {
          if (-(dVar1 / dVar2) < 2.22e-10) goto LAB_1800349d1;
        }
        else if (dVar2 != 0.0) {
LAB_1800349d1:
          iVar5 = iVar4 + 1;
        }
      }
      else {
        iVar5 = iVar4 + 1;
        if (2.22e-10 <= dVar1 / dVar2) {
          iVar5 = iVar4;
        }
      }
      dVar1 = *(double *)(lVar8 + -8 + (longlong)pdVar6);
      dVar2 = pdVar6[-1];
      iVar4 = iVar5;
      if (dVar1 <= 1e-36) {
        if (dVar1 <= -1e-36) {
          if (-(dVar1 / dVar2) < 2.22e-10) goto LAB_180034a14;
        }
        else if (dVar2 != 0.0) {
LAB_180034a14:
          iVar4 = iVar5 + 1;
        }
      }
      else {
        iVar4 = iVar5 + 1;
        if (2.22e-10 <= dVar1 / dVar2) {
          iVar4 = iVar5;
        }
      }
      dVar1 = *(double *)(lVar8 + (longlong)pdVar6);
      dVar2 = *pdVar6;
      iVar5 = iVar4;
      if (dVar1 <= 1e-36) {
        if (dVar1 <= -1e-36) {
          if (-(dVar1 / dVar2) < 2.22e-10) goto LAB_180034a55;
        }
        else if (dVar2 != 0.0) {
LAB_180034a55:
          iVar5 = iVar4 + 1;
        }
      }
      else {
        iVar5 = iVar4 + 1;
        if (2.22e-10 <= dVar1 / dVar2) {
          iVar5 = iVar4;
        }
      }
      dVar1 = *(double *)(lVar8 + 8 + (longlong)pdVar6);
      dVar2 = pdVar6[1];
      iVar4 = iVar5;
      if (dVar1 <= 1e-36) {
        if (dVar1 <= -1e-36) {
          if (-(dVar1 / dVar2) < 2.22e-10) goto LAB_180034a98;
        }
        else if (dVar2 != 0.0) {
LAB_180034a98:
          iVar4 = iVar5 + 1;
        }
      }
      else {
        iVar4 = iVar5 + 1;
        if (2.22e-10 <= dVar1 / dVar2) {
          iVar4 = iVar5;
        }
      }
      pdVar6 = pdVar6 + 4;
      uVar9 = uVar9 - 1;
    } while (uVar9 != 0);
  }
  if (iVar7 < param_3) {
    uVar9 = (ulonglong)(uint)(param_3 - iVar7);
    pdVar6 = param_1 + iVar7;
    do {
      dVar1 = *(double *)((longlong)pdVar6 + ((longlong)param_2 - (longlong)param_1));
      dVar2 = *pdVar6;
      iVar7 = iVar4;
      if (dVar1 <= 1e-36) {
        if (dVar1 <= -1e-36) {
          if (-(dVar1 / dVar2) < 2.22e-10) goto LAB_180034afc;
        }
        else if (dVar2 != 0.0) {
LAB_180034afc:
          iVar7 = iVar4 + 1;
        }
      }
      else {
        iVar7 = iVar4 + 1;
        if (2.22e-10 <= dVar1 / dVar2) {
          iVar7 = iVar4;
        }
      }
      iVar4 = iVar7;
      pdVar6 = pdVar6 + 1;
      uVar9 = uVar9 - 1;
    } while (uVar9 != 0);
  }
  return iVar4;
}



// ===== 0x180039800  SMAEqsPmeKMShCliqueTask::SetupSingularDofs =====

/* private: void __cdecl SMAEqsPmeKMShCliqueTask::SetupSingularDofs(int,int,double const *
   __ptr64,double const * __ptr64) __ptr64 */

void __thiscall
SMAEqsPmeKMShCliqueTask::SetupSingularDofs
          (SMAEqsPmeKMShCliqueTask *this,int param_1,int param_2,double *param_3,double *param_4)

{
  double dVar1;
  double dVar2;
  int iVar3;
  FILE *pFVar4;
  bool bVar5;
  srm_ResourceManager *this_00;
  SMABasCamPool *this_01;
  void *pvVar6;
  longlong lVar7;
  longlong lVar8;
  uint uVar9;
  longlong lVar10;
  longlong lVar11;
  
                    /* 0x39800  2545  ?SetupSingularDofs@SMAEqsPmeKMShCliqueTask@@AEAAXHHPEBN0@Z */
  this_00 = thr_GlobalSingleton<srm_ResourceManager>::Instance();
  this_01 = srm_ResourceManager::GetPool(this_00,0x1f);
  lVar7 = (longlong)param_1 * 0xa8;
  iVar3 = *(int *)(*(longlong *)(*(longlong *)(this + 0x38) + 0x20) + 0x34 + lVar7);
  *(int *)(*(longlong *)(*(longlong *)(this + 0x38) + 0x20) + 8 + lVar7) = param_2;
  lVar8 = *(longlong *)(*(longlong *)(this + 0x38) + 0x20);
  pvVar6 = SMABasCamPool::Alloc(this_01,(longlong)param_2 * 4);
  *(void **)(lVar7 + 0x10 + lVar8) = pvVar6;
  pFVar4 = *(FILE **)(*(longlong *)(this + 0x30) + 0x848);
  if (pFVar4 != (FILE *)0x0) {
    fprintf(pFVar4," Item %d: nsingular = %d\n",(ulonglong)(uint)param_1,(ulonglong)(uint)param_2);
    fflush(pFVar4);
  }
  uVar9 = 0;
  if (0 < iVar3) {
    lVar8 = 0;
    lVar10 = 0;
    lVar11 = (longlong)param_3 - (longlong)param_4;
    do {
      dVar1 = *param_4;
      bVar5 = false;
      dVar2 = *(double *)((longlong)param_4 + lVar11);
      if (dVar1 <= 1e-36) {
        if (dVar1 <= -1e-36) {
          if (-(dVar1 / dVar2) < 2.22e-10) {
            bVar5 = true;
          }
        }
        else if (dVar2 != 0.0) {
          bVar5 = true;
        }
      }
      else {
        bVar5 = dVar1 / dVar2 < 2.22e-10;
      }
      if (param_2 <= lVar10) {
        return;
      }
      if (bVar5) {
        *(uint *)(*(longlong *)(*(longlong *)(*(longlong *)(this + 0x38) + 0x20) + 0x10 + lVar7) +
                 lVar10 * 4) = uVar9;
        lVar10 = lVar10 + 1;
        pFVar4 = *(FILE **)(*(longlong *)(this + 0x30) + 0x848);
        if (pFVar4 != (FILE *)0x0) {
          dVar1 = *(double *)((longlong)param_4 + lVar11);
          if (dVar1 == 0.0) {
            fprintf(pFVar4," Item %d: singDof = %d; diags = % 9.6e; origDiags = % 9.6e \n",
                    (ulonglong)(uint)param_1,(ulonglong)uVar9,*param_4,dVar1);
          }
          else {
            fprintf(pFVar4," Item %d: singDof = %d; ratio = % 9.6e \n",(ulonglong)(uint)param_1,
                    (ulonglong)uVar9,*param_4 / dVar1);
          }
          fflush(pFVar4);
        }
      }
      uVar9 = uVar9 + 1;
      lVar8 = lVar8 + 1;
      param_4 = param_4 + 1;
    } while (lVar8 < iVar3);
  }
  return;
}

