
/* private: void __cdecl pme_SmpReducedEigenSolver::RitzProjectionThreadTask(int,int,char,double *
   __ptr64,int,int) __ptr64 */

void __thiscall
pme_SmpReducedEigenSolver::RitzProjectionThreadTask
          (pme_SmpReducedEigenSolver *this,int param_1,int param_2,char param_3,double *param_4,
          int param_5,int param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  thr_ThreadId *ptVar4;
  double *pdVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  omi_Timer local_68 [48];
  
                    /* 0x12bab0  2303
                       ?RitzProjectionThreadTask@pme_SmpReducedEigenSolver@@AEAAXHHDPEANHH@Z */
  ptVar4 = thr_ThreadSingleton<thr_ThreadId>::Instance();
  *(int *)ptVar4 = param_1;
  iVar1 = *(int *)(*(longlong *)(this + 0x1c0) + 0x18);
  iVar3 = (**(code **)(*(longlong *)(this + 0x1c8) + 0x50))(this + 0x1c8);
  if ((param_3 + 0xb4U & 0xdf) == 0) {
    while (iVar3 < iVar1) {
      iVar3 = (**(code **)(*(longlong *)(this + 0x1c8) + 0x28))(this + 0x1c8);
      if (iVar1 <= iVar3 + -1) {
        return;
      }
      iVar3 = *(int *)(*(longlong *)(*(longlong *)(this + 0x1c0) + 0x20) +
                      (longlong)(iVar3 + -1) * 4);
      lVar6 = (longlong)iVar3;
      iVar2 = *(int *)(*(longlong *)(this + 0x368) + lVar6 * 0x18);
      if (iVar2 != 0) {
        pdVar5 = admC_GetTemporary((longlong)(*(int *)(this + 0x2d0) * iVar2) << 3,0x22);
        if (param_2 == 1) {
          MultiplyDistilStiffByV1ColumnBlock(this,iVar3,pdVar5,param_1,(double)param_6);
        }
        else if (param_2 == 2) {
          MultiplyDistilMassByV1ColumnBlock(this,iVar3,pdVar5,param_1);
        }
        iVar3 = 0;
        lVar7 = 0;
        if (-1 < lVar6) {
          lVar8 = 0;
          do {
            if (*(int *)(lVar8 + *(longlong *)(this + 0x368)) != 0) {
              PostmultiplyV1ColumnBlockByDenseVectorsTranspose
                        (this,iVar3,pdVar5,iVar2,
                         param_4 + (longlong)*(int *)(*(longlong *)(this + 0x358) + lVar7 * 4) *
                                   (longlong)param_5 +
                                   (longlong)*(int *)(*(longlong *)(this + 0x358) + lVar6 * 4),
                         param_5,param_1);
            }
            iVar3 = iVar3 + 1;
            lVar7 = lVar7 + 1;
            lVar8 = lVar8 + 0x18;
          } while (lVar7 <= lVar6);
        }
        admC_ReturnTemporary(pdVar5,0x22);
      }
      iVar3 = (**(code **)(*(longlong *)(this + 0x1c8) + 0x50))(this + 0x1c8);
    }
  }
  else {
    while (iVar3 < iVar1) {
      iVar3 = (**(code **)(*(longlong *)(this + 0x1c8) + 0x28))(this + 0x1c8);
      if (iVar1 <= iVar3 + -1) {
        return;
      }
      iVar3 = *(int *)(*(longlong *)(*(longlong *)(this + 0x1c0) + 0x20) +
                      (longlong)(iVar3 + -1) * 4);
      lVar6 = (longlong)iVar3;
      iVar2 = *(int *)(*(longlong *)(this + 0x368) + lVar6 * 0x18);
      if (iVar2 != 0) {
        omi_Timer::omi_Timer(local_68);
        pdVar5 = admC_GetTemporary((longlong)(*(int *)(this + 0x2d0) * iVar2) << 3,0x22);
        if (param_2 == 1) {
          MultiplyDistilStiffByV1ColumnBlock(this,iVar3,pdVar5,param_1,(double)param_6);
        }
        else if (param_2 == 2) {
          MultiplyDistilMassByV1ColumnBlock(this,iVar3,pdVar5,param_1);
        }
        iVar3 = 0;
        lVar7 = 0;
        if (-1 < lVar6) {
          lVar8 = 0;
          do {
            if (*(int *)(lVar8 + *(longlong *)(this + 0x368)) != 0) {
              PremultiplyV1ColumnBlockTransposeByDenseVectors
                        (this,iVar3,pdVar5,iVar2,
                         param_4 + (longlong)*(int *)(*(longlong *)(this + 0x358) + lVar6 * 4) *
                                   (longlong)param_5 +
                                   (longlong)*(int *)(*(longlong *)(this + 0x358) + lVar7 * 4),
                         param_5,param_1);
            }
            iVar3 = iVar3 + 1;
            lVar7 = lVar7 + 1;
            lVar8 = lVar8 + 0x18;
          } while (lVar7 <= lVar6);
        }
        admC_ReturnTemporary(pdVar5,0x22);
      }
      iVar3 = (**(code **)(*(longlong *)(this + 0x1c8) + 0x50))(this + 0x1c8);
    }
  }
  return;
}

