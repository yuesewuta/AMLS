// ===== 0x183829290  SMAStaSubUseManager::BuildTree =====

/* public: void __cdecl SMAStaSubUseManager::BuildTree(void) __ptr64 */

void __thiscall SMAStaSubUseManager::BuildTree(SMAStaSubUseManager *this)

{
  utl_CommandLine *this_00;
  asu_SimAccess *this_01;
  SMAObjDocumentMap *pSVar1;
  SMAFsmSubstructureTree *this_02;
  char *pcVar2;
  undefined4 local_res10 [2];
  char *local_30;
  int *local_28;
  atr_StringBase local_20 [8];
  int *local_18;
  
                    /* 0x3829290  3017  ?BuildTree@SMAStaSubUseManager@@QEAAXXZ */
  atr_StringBase::atr_StringBase(local_20,"outdir");
  this_00 = thr_GlobalSingleton<utl_CommandLine>::Instance();
  utl_CommandLine::ConstGetValue(this_00,(cow_String *)&local_30);
  if ((local_18 != (int *)0x0) && (*local_18 = *local_18 + -1, *local_18 == 0)) {
    atr_StringBase::Delete(local_20);
  }
  pcVar2 = "";
  if (local_28 != (int *)0x0) {
    pcVar2 = local_30;
  }
  this_01 = thr_GlobalSingleton<asu_SimAccess>::Instance();
  pSVar1 = asu_SimAccess::SimAccess(this_01);
  this_02 = omi_Singleton<SMAFsmSubstructureTree>::Instance();
  SMAFsmSubstructureTree::BuildTree(this_02,pcVar2,pSVar1);
  local_res10[0] = 1;
  smastastd_writehead(local_res10);
  PrintTree(this,false);
  if ((local_28 != (int *)0x0) && (*local_28 = *local_28 + -1, *local_28 == 0)) {
    atr_StringBase::Delete((atr_StringBase *)&local_30);
  }
  return;
}



// ===== 0x183828d40  SMAStaSubUseManager::SMAStaSubUseManager =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: __cdecl SMAStaSubUseManager::SMAStaSubUseManager(void) __ptr64 */

SMAStaSubUseManager * __thiscall SMAStaSubUseManager::SMAStaSubUseManager(SMAStaSubUseManager *this)

{
  omi_BlkBitVect *this_00;
  int iVar1;
  ElementDb *this_01;
  elp_Manager *peVar2;
  adb_Manager *paVar3;
  Element *pEVar4;
  SMAFsmSubstructureTree *this_02;
  uint uVar5;
  longlong lVar6;
  int iVar8;
  char *pcVar9;
  undefined1 auStack_188 [32];
  int local_168;
  int local_164;
  omi_BlkBitVect *local_160;
  char *local_158;
  int *local_150;
  undefined8 local_148;
  SMAStaSubUseManager *local_140;
  char local_138 [256];
  ulonglong local_38;
  ulonglong uVar7;
  
                    /* 0x3828d40  559  ??0SMAStaSubUseManager@@QEAA@XZ */
  local_148 = 0xfffffffffffffffe;
  local_38 = DAT_183e26118 ^ (ulonglong)auStack_188;
  local_140 = this;
  thr_GlobalSingletonBase<SMAStaSubUseManager>::thr_GlobalSingletonBase<SMAStaSubUseManager>
            ((thr_GlobalSingletonBase<SMAStaSubUseManager> *)this);
  uVar7 = 0;
  *(undefined8 *)this = 0;
  *(undefined4 *)(this + 0x10) = 8;
  *(code **)(this + 0x18) = SMABasPODCopy<double>;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x50) = 4;
  *(code **)(this + 0x58) = SMABasPODCopy<int>;
  *(undefined8 *)(this + 0x60) = 0;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined8 *)(this + 0x70) = 0;
  *(undefined8 *)(this + 0x78) = 0;
  *(undefined4 *)(this + 0x88) = 4;
  *(code **)(this + 0x90) = SMABasPODCopy<int>;
  *(undefined8 *)(this + 0x98) = 0;
  *(undefined8 *)(this + 0xa0) = 0;
  *(undefined8 *)(this + 0xa8) = 0;
  *(undefined8 *)(this + 0xb0) = 0;
  *(undefined4 *)(this + 0xc0) = 4;
  *(code **)(this + 200) = SMABasPODCopy<int>;
  *(undefined8 *)(this + 0xd0) = 0;
  *(undefined8 *)(this + 0xd8) = 0;
  *(undefined8 *)(this + 0xe0) = 0;
  *(undefined8 *)(this + 0xe8) = 0;
  *(undefined4 *)(this + 0xf8) = 8;
  *(code **)(this + 0x100) = SMABasPODCopy<double>;
  *(undefined8 *)(this + 0x108) = 0;
  *(undefined8 *)(this + 0x110) = 0;
  *(undefined8 *)(this + 0x118) = 0;
  *(undefined8 *)(this + 0x120) = 0;
  *(undefined4 *)(this + 0x130) = 0x18;
  *(code **)(this + 0x138) = SMABasStandardCopy<SMAString>;
  *(code **)(this + 0x140) = SMABasStandardDestroy<SMAString>;
  *(undefined8 *)(this + 0x148) = 0;
  *(undefined8 *)(this + 0x150) = 0;
  *(undefined8 *)(this + 0x158) = 0;
  *(undefined4 *)(this + 0x160) = 0;
  this_00 = (omi_BlkBitVect *)(this + 0x168);
  local_160 = this_00;
  omi_BlkBitVect::omi_BlkBitVect(this_00);
  omi_BlkBitVect::omi_BlkBitVect((omi_BlkBitVect *)(this + 0x198));
  peVar2 = omi_Singleton<elp_Manager>::Instance();
  if (*(int *)(peVar2 + 0x194) == *(int *)(peVar2 + 0x198)) {
    peVar2 = omi_Singleton<elp_Manager>::Instance();
    local_164 = *(int *)(peVar2 + 0x138);
    lVar6 = (longlong)local_164;
    paVar3 = omi_Singleton<adb_Manager>::Instance();
    this_01 = *(ElementDb **)(*(longlong *)(*(longlong *)(paVar3 + 0x28) + lVar6 * 8) + 8);
    peVar2 = omi_Singleton<elp_Manager>::Instance();
    if (*(int *)(peVar2 + 0x144) != 0) {
      do {
        peVar2 = omi_Singleton<elp_Manager>::Instance();
        iVar8 = (int)uVar7;
        if (*(longlong *)(peVar2 + 0x160) != 0) {
          iVar8 = *(int *)(*(longlong *)(peVar2 + 0x160) + uVar7 * 4);
        }
        pEVar4 = ElementDb::GetElement(this_01,iVar8);
        if (*(int *)(*(longlong *)(*(longlong *)(pEVar4 + 0x38) + 0x18) + 0xc) == 0x19d) {
          omi_Set::Insert((omi_Set *)this_00,iVar8);
          local_168 = 0;
          local_160 = (omi_BlkBitVect *)CONCAT44(local_160._4_4_,iVar8 + 1);
          smastastd_subname(local_138,&local_168,&local_160,&local_164);
          atr_StringBase::atr_StringBase((atr_StringBase *)&local_158,local_138,local_168);
          pcVar9 = "";
          if (local_150 != (int *)0x0) {
            pcVar9 = local_158;
          }
          iVar1 = *(int *)(pEVar4 + 0x70);
          this_02 = omi_Singleton<SMAFsmSubstructureTree>::Instance();
          SMAFsmSubstructureTree::AddRootSuperElement(this_02,iVar8,iVar1,pcVar9);
          if ((local_150 != (int *)0x0) && (*local_150 = *local_150 + -1, *local_150 == 0)) {
            atr_StringBase::Delete((atr_StringBase *)&local_158);
          }
        }
        uVar5 = (int)uVar7 + 1;
        uVar7 = (ulonglong)uVar5;
        peVar2 = omi_Singleton<elp_Manager>::Instance();
      } while (uVar5 < *(uint *)(peVar2 + 0x144));
    }
  }
  return this;
}



// ===== 0x18382b3e0  SMAStaSubUseManager::PrintTree =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: void __cdecl SMAStaSubUseManager::PrintTree(bool) __ptr64 */

void __thiscall SMAStaSubUseManager::PrintTree(SMAStaSubUseManager *this,bool param_1)

{
  int iVar1;
  SMAFsmSubstructureTree *pSVar2;
  SMAFsmSubstructureElement *pSVar3;
  char *pcVar4;
  longlong lVar5;
  ulonglong uVar6;
  longlong lVar7;
  longlong lVar8;
  undefined1 auStack_248 [32];
  undefined1 *local_228;
  undefined4 local_220;
  undefined4 local_218;
  undefined1 *local_210;
  undefined1 *local_208;
  undefined8 local_1f8;
  int local_1e8 [2];
  SMAFsmSubstructureElement local_1e0 [144];
  uint local_150;
  code *local_140;
  longlong local_138;
  longlong local_130;
  undefined1 local_118 [256];
  ulonglong local_18;
  
                    /* 0x382b3e0  6252  ?PrintTree@SMAStaSubUseManager@@AEAAX_N@Z */
  local_1f8 = 0xfffffffffffffffe;
  local_18 = DAT_183e26118 ^ (ulonglong)auStack_248;
  pSVar2 = omi_Singleton<SMAFsmSubstructureTree>::Instance();
  if (*(int *)(pSVar2 + 0x98) != 0) {
    if (param_1) {
      cfi_WriteFort(&DAT_1839f45e0);
      pcVar4 = "SUBSTRUCTURE ELEMENTS USED IN RESULTS RECOVERY: [id] label Z-name (suffix)";
    }
    else {
      pcVar4 = "SUBSTRUCTURE ELEMENTS OF THE MODEL: [id] label Z-name (suffix)";
    }
    cfi_WriteFort(pcVar4);
    cfi_WriteFort(&DAT_1839f45e0);
    SMAFsmSubstructureTreeIterator::SMAFsmSubstructureTreeIterator
              ((SMAFsmSubstructureTreeIterator *)local_1e8,pSVar2);
    local_1e8[0] = 0;
    uVar6 = (ulonglong)(int)local_150;
    lVar5 = (local_130 - local_138) % (longlong)uVar6;
    iVar1 = (int)((local_130 - local_138) / (longlong)uVar6);
    if (iVar1 != 0) {
      lVar7 = local_138;
      lVar8 = local_130;
      if (iVar1 != 0) goto LAB_18382b4a7;
      pSVar3 = local_1e0;
      while( true ) {
        if ((!param_1) || (*(int *)(pSVar3 + 0x84) != 0)) {
          local_208 = &DAT_1839f45e0;
          if (*(longlong *)(pSVar3 + 0x30) != 0) {
            local_208 = *(undefined1 **)(pSVar3 + 0x28);
          }
          local_210 = &DAT_1839f45e0;
          if (*(longlong *)(pSVar3 + 0x10) != 0) {
            local_210 = *(undefined1 **)(pSVar3 + 8);
          }
          local_218 = *(undefined4 *)(pSVar3 + 4);
          local_220 = *(undefined4 *)pSVar3;
          local_228 = &DAT_1839f45e0;
          snprintf(local_118,0x100,"%*s[%i] %i %s (%s)",*(int *)(pSVar3 + 0x20) << 3);
          cfi_WriteFort(local_118);
          uVar6 = (ulonglong)local_150;
          lVar7 = local_138;
          lVar8 = local_130;
        }
        lVar5 = (lVar8 - lVar7) % (longlong)(int)uVar6;
        iVar1 = (int)((lVar8 - lVar7) / (longlong)(int)uVar6);
        local_1e8[0] = local_1e8[0] + (uint)(local_1e8[0] != iVar1);
        if (local_1e8[0] == iVar1) break;
LAB_18382b4a7:
        pSVar3 = *(SMAFsmSubstructureElement **)(lVar7 + (longlong)local_1e8[0] * 8);
      }
    }
    cfi_WriteFort(&DAT_1839f45e0,lVar5);
    if (local_140 != (code *)0x0) {
      (*local_140)(local_138,(local_130 - local_138) / (longlong)(int)local_150);
    }
    if (local_138 != 0) {
      mem_Free();
    }
    SMAFsmSubstructureElement::~SMAFsmSubstructureElement(local_1e0);
  }
  return;
}

