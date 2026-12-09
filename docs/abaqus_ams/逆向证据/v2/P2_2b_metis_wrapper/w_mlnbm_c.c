
void metC_MlevelNodeBisectionMultiple(uint *param_1,longlong param_2,uint *param_3,float param_4)

{
  int iVar1;
  void *pvVar2;
  ulonglong uVar3;
  longlong lVar4;
  ulonglong uVar5;
  uint uVar6;
  uint *puVar7;
  ulonglong in_R9;
  int iVar8;
  
                    /* 0x297e0  245  metC_MlevelNodeBisectionMultiple */
  if (param_1[9] != 1) {
    uVar6 = *(uint *)(param_2 + 0x10);
    uVar5 = (ulonglong)(int)uVar6;
    iVar8 = 2000;
    if ((param_1[10] & 1) != 0) {
      iVar8 = 1000;
    }
    if (iVar8 <= (int)uVar6) {
      if ((param_1[10] & 1) == 0) {
        *param_1 = uVar6 - 1;
        puVar7 = param_3;
        lVar4 = metC_Coarsen2Way(param_1,param_2,(ulonglong)param_3,in_R9);
        iVar8 = *(int *)(lVar4 + 0x10);
        pvVar2 = (void *)metC_fmalloc(iVar8,"MlevelNodeBisection2: bestwhere",puVar7,in_R9);
        for (uVar6 = param_1[9]; 0 < (int)uVar6; uVar6 = uVar6 - 1) {
          param_1[2] = param_1[2] + 0x14;
          puVar7 = param_3;
          metC_MlevelNodeBisection(param_1,lVar4,param_3,param_4);
          if ((int)*(uint *)(lVar4 + 0x58) < (int)uVar5) {
            puVar7 = (uint *)((longlong)iVar8 << 2);
            uVar5 = (ulonglong)*(uint *)(lVar4 + 0x58);
            memcpy(pvVar2,*(void **)(lVar4 + 0x60),(size_t)puVar7);
          }
          metC_GKfree((undefined8 *)(lVar4 + 8),(undefined8 *)0x0,puVar7,in_R9);
          if ((int)uVar5 == 0) break;
        }
        metC_Allocate2WayNodePartitionMemory(param_1,lVar4,puVar7,in_R9);
        memcpy(*(void **)(lVar4 + 0x60),pvVar2,(longlong)iVar8 << 2);
        metC_Free(pvVar2);
        metC_Compute2WayNodePartitionParams(param_1,lVar4);
        metC_Refine2WayNode((longlong)param_1,param_2,lVar4,param_4);
      }
      else {
        puVar7 = param_3;
        pvVar2 = (void *)metC_fmalloc(uVar6,"MlevelNodeBisection2: bestwhere",param_3,in_R9);
        uVar3 = metC_idxsum(uVar6,*(longlong *)(param_2 + 0x20));
        iVar8 = (int)uVar3 + 1;
        for (uVar6 = param_1[9]; 0 < (int)uVar6; uVar6 = uVar6 - 1) {
          puVar7 = param_3;
          metC_MlevelNodeBisection(param_1,param_2,param_3,param_4);
          iVar1 = *(int *)(param_2 + 0x58);
          if (iVar1 < iVar8) {
            puVar7 = (uint *)(uVar5 << 2);
            memcpy(pvVar2,*(void **)(param_2 + 0x60),(size_t)puVar7);
            iVar8 = iVar1;
          }
          metC_GKfree((undefined8 *)(param_2 + 8),(undefined8 *)0x0,puVar7,in_R9);
          if (iVar8 == 0) break;
        }
        metC_Allocate2WayNodePartitionMemory(param_1,param_2,puVar7,in_R9);
        memcpy(*(void **)(param_2 + 0x60),pvVar2,uVar5 << 2);
        metC_Free(pvVar2);
        metC_Compute2WayNodePartitionParams(param_1,param_2);
      }
      return;
    }
  }
  metC_MlevelNodeBisection(param_1,param_2,param_3,param_4);
  return;
}

