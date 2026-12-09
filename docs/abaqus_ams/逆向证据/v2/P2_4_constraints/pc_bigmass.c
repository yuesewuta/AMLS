
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* void __cdecl SMAStaStdBigMass(class opr_NodeAndDofDefinition * __ptr64,double * __ptr64,class
   lnz_Eigensolver * __ptr64) */

void __cdecl
SMAStaStdBigMass(opr_NodeAndDofDefinition *param_1,double *param_2,lnz_Eigensolver *param_3)

{
  uint *puVar1;
  double dVar2;
  int iVar3;
  SMAFsmSystemDofDefinition *this;
  longlong lVar4;
  undefined1 auVar5 [16];
  double dVar6;
  lnz_Eigensolver *plVar7;
  bool bVar8;
  std_PartitionManager *this_00;
  SMASimPosition *pSVar9;
  SMAStsShrModelDofDef *this_01;
  SMAFsmSystemDofDefinition *pSVar10;
  std_ExecProcData *psVar11;
  longlong lVar12;
  elp_Manager *this_02;
  uint uVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  ulonglong uVar17;
  undefined1 auStack_348 [32];
  undefined1 local_328 [8];
  undefined8 local_320;
  undefined4 local_318;
  asu_StepTaskMapper local_310 [8];
  lnz_Eigensolver *local_308;
  int local_2f8 [2];
  longlong local_2f0;
  undefined8 local_2e8;
  int iStack_2e4;
  omi_BlkBitVect local_2d8 [40];
  int local_2b0;
  char local_2ac;
  omi_BlkBitVect local_2a8 [40];
  int local_280;
  char local_27c;
  undefined8 local_278;
  SMAFsmFrequencyTask local_270 [40];
  omi_BlkBitVect local_248 [48];
  omi_BlkBitVect local_218 [48];
  omi_SetIT local_1e8 [80];
  omi_BlkBitVectTrav local_198 [80];
  omi_SetIT local_148 [80];
  omi_BlkBitVectTrav local_f8 [104];
  double dStack_90;
  double local_88 [3];
  undefined1 local_70 [24];
  ulonglong local_58;
  
                    /* 0x37f5a10  6674
                       ?SMAStaStdBigMass@@YAXPEAVopr_NodeAndDofDefinition@@PEANPEAVlnz_Eigensolver@@@Z
                        */
  local_278 = 0xfffffffffffffffe;
  local_58 = DAT_183e26118 ^ (ulonglong)auStack_348;
  local_318 = 0;
  local_308 = param_3;
  if (param_3 != (lnz_Eigensolver *)0x0) {
    local_328[0] = 1;
    SMABasVectorGeneric::Assign
              ((SMABasVectorGeneric *)(param_3 + 0x60),
               (longlong)*(int *)(*(longlong *)param_1 + 0xb8),local_328);
  }
  this_00 = thr_ThreadSingleton<std_PartitionManager>::Instance();
  std_PartitionManager::StepTaskMapper(this_00);
  pSVar9 = (SMASimPosition *)asu_StepTaskMapper::GetCurrentTask(local_310);
  SMAFsmFrequencyTask::SMAFsmFrequencyTask(local_270,pSVar9);
  bVar8 = SMAFsmTask::IsNull((SMAFsmTask *)local_270);
  if ((((!bVar8) && (SMAFsmFrequencyTask::SecondaryBaseNodalDofs(local_270), local_2f0 != 0)) &&
      (local_2f8[0] != 0)) && (iStack_2e4 != -1)) {
    omi_BlkBitVect::omi_BlkBitVect(local_2d8);
    omi_BlkBitVect::omi_BlkBitVect(local_2a8);
    SMAMtxUtilities::GetDomain((SMASimCSetID *)local_2f8,(omi_Set *)local_2d8);
    this_01 = thr_GlobalSingleton<SMAStsShrModelDofDef>::Instance();
    pSVar10 = SMAStsShrModelDofDef::ConstGet(this_01);
    this = *(SMAFsmSystemDofDefinition **)param_1;
    omi_BlkBitVect::omi_BlkBitVect(local_248);
    omi_BlkBitVect::omi_BlkBitVect(local_218);
    iVar14 = 0;
    if (0 < *(int *)(this + 0xb8)) {
      do {
        SMAFsmSystemDofDefinition::NodeDofFromSolverDof(this,(int)&local_320);
        uVar13 = *(uint *)(*(longlong *)(this + 0x60) + (longlong)local_320._4_4_ * 4);
        if ((int)uVar13 < 0) {
          uVar13 = -uVar13;
          lVar12 = *(longlong *)(pSVar10 + 0x50);
        }
        else {
          lVar12 = *(longlong *)(pSVar10 + 0x58);
        }
        uVar15 = *(uint *)(lVar12 + 0x18) & uVar13;
        uVar13 = uVar13 >> ((byte)*(undefined4 *)(lVar12 + 0x1c) & 0x1f);
        if ((uVar13 < *(uint *)(lVar12 + 0x14)) &&
           (lVar12 = *(longlong *)(*(longlong *)(lVar12 + 8) + (ulonglong)uVar13 * 8), lVar12 != 0))
        {
          uVar13 = (uVar15 >> 5) >> ((byte)*(undefined4 *)(lVar12 + 0x3c) & 0x1f);
          if ((uVar13 < *(uint *)(lVar12 + 0x34)) &&
             ((lVar4 = *(longlong *)(*(longlong *)(lVar12 + 0x48) + (ulonglong)uVar13 * 8),
              lVar4 != 0 &&
              (puVar1 = (uint *)(lVar4 + (ulonglong)(*(uint *)(lVar12 + 0x40) & uVar15 >> 5) * 4),
              puVar1 != (uint *)0x0)))) {
            uVar13 = *puVar1;
          }
          else {
            uVar13 = 0;
          }
          if (((uVar13 >> (uVar15 & 0x1f) & 1) != 0) &&
             (iVar3 = *(int *)(*(longlong *)
                                (*(longlong *)(lVar12 + 0x20) +
                                (ulonglong)(uVar15 >> (*(byte *)(lVar12 + 0x14) & 0x3f)) * 8) +
                              (ulonglong)(*(uint *)(lVar12 + 0x18) & uVar15) * 4), -1 < iVar3)) {
            omi_Set::Insert((omi_Set *)local_248,
                            *(int *)(*(longlong *)(pSVar10 + 0x30) +
                                    (longlong)(*(int *)(pSVar10 + 0xc) * (int)local_320 + iVar3) * 4
                                    ));
          }
        }
        SMAFsmNodeDof::~SMAFsmNodeDof((SMAFsmNodeDof *)&local_320);
        iVar14 = iVar14 + 1;
      } while (iVar14 < *(int *)(this + 0xb8));
    }
    omi_Set::operator&=((omi_Set *)local_2d8,(omi_Set *)local_248);
    if (local_2ac != '\0') {
      omi_BlkBitVect::Recount(local_2d8);
    }
    if (local_27c != '\0') {
      omi_BlkBitVect::Recount(local_2a8);
    }
    if (local_280 + local_2b0 != 0) {
      psVar11 = thr_GlobalSingleton<std_ExecProcData>::Instance();
      dVar2 = *(double *)(*(longlong *)(psVar11 + 0x88) + 0x1b0);
      std_getcenegy(local_88,local_70);
      lVar12 = 0;
      do {
        dVar6 = local_88[lVar12 + 1] * dVar2;
        auVar5._8_4_ = SUB84(dVar6,0);
        auVar5._0_8_ = local_88[lVar12] * dVar2;
        auVar5._12_4_ = (int)((ulonglong)dVar6 >> 0x20);
        *(undefined1 (*) [16])(local_88 + lVar12) = auVar5;
        lVar12 = lVar12 + 2;
      } while (lVar12 < 6);
      this_02 = omi_Singleton<elp_Manager>::Instance();
      omi_SetIT::omi_SetIT(local_148,(omi_Set *)local_2d8);
      omi_SetIT::First(local_148);
      bVar8 = omi_SetIT::IsDone(local_148);
      plVar7 = local_308;
      while (local_308 = plVar7, !bVar8) {
        iVar14 = omi_SetIT::CurrentItem(local_148);
        uVar17 = *(ulonglong *)(*(longlong *)(pSVar10 + 0x90) + (longlong)iVar14 * 8);
        local_318 = 1;
        local_320 = uVar17;
        if (*(int *)(this_02 + 0x130) != 0) {
          uVar13 = elp_Manager::LocalNode(this_02,(uint)uVar17);
          uVar17 = (ulonglong)uVar13;
        }
        uVar13 = *(uint *)(*(longlong *)(pSVar10 + 0x60) + (longlong)local_320._4_4_ * 4);
        if ((int)uVar13 < 0) {
          lVar12 = *(longlong *)(this + 0x50);
          uVar16 = *(uint *)(lVar12 + 0x18) & -uVar13;
          uVar15 = -uVar13 >> ((byte)*(undefined4 *)(lVar12 + 0x1c) & 0x1f);
          if (*(uint *)(lVar12 + 0x14) <= uVar15) goto LAB_1837f5e30;
          lVar12 = *(longlong *)(*(longlong *)(lVar12 + 8) + (ulonglong)uVar15 * 8);
LAB_1837f5d99:
          if (lVar12 == 0) goto LAB_1837f5e30;
          uVar15 = (uVar16 >> 5) >> ((byte)*(undefined4 *)(lVar12 + 0x3c) & 0x1f);
          if (((uVar15 < *(uint *)(lVar12 + 0x34)) &&
              (lVar4 = *(longlong *)(*(longlong *)(lVar12 + 0x48) + (ulonglong)uVar15 * 8),
              lVar4 != 0)) &&
             (puVar1 = (uint *)(lVar4 + (ulonglong)(*(uint *)(lVar12 + 0x40) & uVar16 >> 5) * 4),
             puVar1 != (uint *)0x0)) {
            uVar15 = *puVar1;
          }
          else {
            uVar15 = 0;
          }
          if ((uVar15 >> (uVar16 & 0x1f) & 1) == 0) goto LAB_1837f5e30;
          iVar14 = *(int *)(*(longlong *)
                             (*(longlong *)(lVar12 + 0x20) +
                             (ulonglong)(uVar16 >> (*(byte *)(lVar12 + 0x14) & 0x3f)) * 8) +
                           (ulonglong)(*(uint *)(lVar12 + 0x18) & uVar16) * 4);
        }
        else {
          lVar12 = *(longlong *)(this + 0x58);
          uVar16 = *(uint *)(lVar12 + 0x18) & uVar13;
          uVar15 = uVar13 >> ((byte)*(undefined4 *)(lVar12 + 0x1c) & 0x1f);
          if (uVar15 < *(uint *)(lVar12 + 0x14)) {
            lVar12 = *(longlong *)(*(longlong *)(lVar12 + 8) + (ulonglong)uVar15 * 8);
            goto LAB_1837f5d99;
          }
LAB_1837f5e30:
          iVar14 = -1;
        }
        iVar14 = opr_NodeAndDofDefinition::SolverOrdinal(param_1,(int)uVar17,iVar14);
        if (((-1 < iVar14) && ((int)uVar13 < 7)) && (param_2[iVar14] == 0.0)) {
          param_2[iVar14] = (&dStack_90)[(int)uVar13];
        }
        local_318 = 0;
        SMAFsmNodeDof::~SMAFsmNodeDof((SMAFsmNodeDof *)&local_320);
        omi_SetIT::Next(local_148);
        bVar8 = omi_SetIT::IsDone(local_148);
        plVar7 = local_308;
      }
      if (plVar7 != (lnz_Eigensolver *)0x0) {
        omi_SetIT::omi_SetIT(local_1e8,(omi_Set *)local_2d8);
        omi_SetIT::First(local_1e8);
        bVar8 = omi_SetIT::IsDone(local_1e8);
        while (!bVar8) {
          iVar14 = omi_SetIT::CurrentItem(local_1e8);
          uVar17 = *(ulonglong *)(*(longlong *)(pSVar10 + 0x90) + (longlong)iVar14 * 8);
          local_318 = 2;
          local_320 = uVar17;
          if (*(int *)(this_02 + 0x130) != 0) {
            uVar13 = elp_Manager::LocalNode(this_02,(uint)uVar17);
            uVar17 = (ulonglong)uVar13;
          }
          uVar13 = *(uint *)(*(longlong *)(pSVar10 + 0x60) + (longlong)local_320._4_4_ * 4);
          if ((int)uVar13 < 0) {
            uVar13 = -uVar13;
            lVar12 = *(longlong *)(this + 0x50);
          }
          else {
            lVar12 = *(longlong *)(this + 0x58);
          }
          uVar15 = *(uint *)(lVar12 + 0x18) & uVar13;
          uVar13 = uVar13 >> ((byte)*(undefined4 *)(lVar12 + 0x1c) & 0x1f);
          if ((uVar13 < *(uint *)(lVar12 + 0x14)) &&
             (lVar12 = *(longlong *)(*(longlong *)(lVar12 + 8) + (ulonglong)uVar13 * 8), lVar12 != 0
             )) {
            uVar13 = (uVar15 >> 5) >> ((byte)*(undefined4 *)(lVar12 + 0x3c) & 0x1f);
            if ((uVar13 < *(uint *)(lVar12 + 0x34)) &&
               ((lVar4 = *(longlong *)(*(longlong *)(lVar12 + 0x48) + (ulonglong)uVar13 * 8),
                lVar4 != 0 &&
                (puVar1 = (uint *)(lVar4 + (ulonglong)(*(uint *)(lVar12 + 0x40) & uVar15 >> 5) * 4),
                puVar1 != (uint *)0x0)))) {
              uVar13 = *puVar1;
            }
            else {
              uVar13 = 0;
            }
            if ((uVar13 >> (uVar15 & 0x1f) & 1) == 0) goto LAB_1837f5fb9;
            iVar14 = *(int *)(*(longlong *)
                               (*(longlong *)(lVar12 + 0x20) +
                               (ulonglong)(uVar15 >> (*(byte *)(lVar12 + 0x14) & 0x3f)) * 8) +
                             (ulonglong)(*(uint *)(lVar12 + 0x18) & uVar15) * 4);
          }
          else {
LAB_1837f5fb9:
            iVar14 = -1;
          }
          iVar14 = opr_NodeAndDofDefinition::SolverOrdinal(param_1,(int)uVar17,iVar14);
          if (-1 < iVar14) {
            *(undefined1 *)((longlong)iVar14 + *(longlong *)(plVar7 + 0x80)) = 0;
          }
          local_318 = 0;
          SMAFsmNodeDof::~SMAFsmNodeDof((SMAFsmNodeDof *)&local_320);
          omi_SetIT::Next(local_1e8);
          bVar8 = omi_SetIT::IsDone(local_1e8);
        }
        omi_BlkBitVectTrav::~omi_BlkBitVectTrav(local_198);
        omi_BlkBitVectTrav::~omi_BlkBitVectTrav((omi_BlkBitVectTrav *)local_1e8);
      }
      omi_BlkBitVectTrav::~omi_BlkBitVectTrav(local_f8);
      omi_BlkBitVectTrav::~omi_BlkBitVectTrav((omi_BlkBitVectTrav *)local_148);
    }
    omi_BlkBitVect::~omi_BlkBitVect(local_218);
    omi_BlkBitVect::~omi_BlkBitVect(local_248);
    omi_BlkBitVect::~omi_BlkBitVect(local_2a8);
    omi_BlkBitVect::~omi_BlkBitVect(local_2d8);
  }
  SMAFsmFrequencyTask::~SMAFsmFrequencyTask(local_270);
  asu_RefHandle<asu_StepTaskMapperRepr>::~asu_RefHandle<asu_StepTaskMapperRepr>
            ((asu_RefHandle<asu_StepTaskMapperRepr> *)local_310);
  return;
}

