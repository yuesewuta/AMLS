
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: void __cdecl GPUContext::processTaskQueue(bool) __ptr64 */

void __thiscall GPUContext::processTaskQueue(GPUContext *this,bool param_1)

{
  uint uVar1;
  GPUSolBlock *this_00;
  longlong lVar2;
  StreamEvent *pSVar3;
  longlong *plVar4;
  int iVar5;
  FILE *pFVar6;
  undefined8 *puVar7;
  uint uVar8;
  ulonglong uVar9;
  uint uVar10;
  undefined1 auStack_138 [96];
  undefined8 local_d8 [20];
  ulonglong local_38;
  
                    /* 0x5bc80  2476  ?processTaskQueue@GPUContext@@AEAAX_N@Z */
  local_38 = DAT_1801a48f8 ^ (ulonglong)auStack_138;
  uVar10 = 0;
  uVar9 = 0;
  uVar1 = *(uint *)(this + 0x2d4);
  if (param_1) {
    pFVar6 = (FILE *)__acrt_iob_func(2);
    fprintf(pFVar6,"dumping task queue\n");
  }
  uVar8 = uVar10;
  if ((*(uint *)this < *(uint *)(this + 0x2d0)) &&
     (uVar8 = 0, *(int *)(*(longlong *)(this + 0x2c8) + 8) != 0)) {
    do {
      puVar7 = (undefined8 *)
               GPUSolTaskQueueInternal::getTask((GPUSolTaskQueueInternal *)(this + 0xb0));
      this_00 = (GPUSolBlock *)*puVar7;
      if (this_00 == (GPUSolBlock *)0x0) break;
      if (param_1) {
        uVar10 = uVar10 + 1;
      }
      else {
        lVar2 = *(longlong *)(this + 0x2c8);
        iVar5 = *(int *)(lVar2 + 8);
        *(int *)(lVar2 + 8) = iVar5 + -1;
        pSVar3 = *(StreamEvent **)(*(longlong *)(lVar2 + 0x20) + -8 + (longlong)iVar5 * 8);
        iVar5 = GPUSolBlock::launchKernel(this_00,this,pSVar3);
        if (iVar5 < 1) {
          pFVar6 = (FILE *)__acrt_iob_func(2);
          fprintf(pFVar6,"launchKernel did not run\n");
          pFVar6 = (FILE *)__acrt_iob_func(2);
          fflush(pFVar6);
          lVar2 = *(longlong *)(this + 0x2c8);
          *(StreamEvent **)(*(longlong *)(lVar2 + 0x20) + (ulonglong)*(uint *)(lVar2 + 8) * 8) =
               pSVar3;
          *(int *)(lVar2 + 8) = *(int *)(lVar2 + 8) + 1;
          break;
        }
        plVar4 = *(longlong **)(this + 0x2c8);
        local_d8[uVar9] = pSVar3;
        (**(code **)(*plVar4 + 0x30))(plVar4,pSVar3,this);
        (**(code **)(**(longlong **)(this + 0x2c8) + 0x38))
                  (*(longlong **)(this + 0x2c8),pSVar3,this_00,GPUSolBlock::KernelCallback);
        uVar8 = (int)uVar9 + 1;
        uVar9 = (ulonglong)uVar8;
        iVar5 = *(int *)this + 1;
        *(int *)this = iVar5;
        if (uVar8 == uVar1) {
          if (uVar8 != 0) {
            puVar7 = local_d8;
            do {
              (**(code **)(**(longlong **)(this + 0x2c8) + 0x28))
                        (*(longlong **)(this + 0x2c8),*puVar7);
              puVar7 = puVar7 + 1;
              uVar9 = uVar9 - 1;
            } while (uVar9 != 0);
            iVar5 = *(int *)this;
          }
          uVar9 = 0;
        }
        if (iVar5 == *(int *)(this + 0x2d0)) break;
      }
    } while (*(int *)(*(longlong *)(this + 0x2c8) + 8) != 0);
    uVar8 = uVar10;
    if ((int)uVar9 != 0) {
      puVar7 = local_d8;
      do {
        (**(code **)(**(longlong **)(this + 0x2c8) + 0x28))(*(longlong **)(this + 0x2c8),*puVar7);
        puVar7 = puVar7 + 1;
        uVar9 = uVar9 - 1;
      } while (uVar9 != 0);
    }
  }
  if (param_1) {
    pFVar6 = (FILE *)__acrt_iob_func(2);
    fprintf(pFVar6,"%d\n",(ulonglong)uVar8);
  }
  return;
}

