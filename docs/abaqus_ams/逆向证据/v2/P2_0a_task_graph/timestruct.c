// ===== 0x180089d30  SMAEqsPmeTaskTimer::SMAEqsPmeTaskTimer =====

/* public: __cdecl SMAEqsPmeTaskTimer::SMAEqsPmeTaskTimer(int,int,int,int) __ptr64 */

SMAEqsPmeTaskTimer * __thiscall
SMAEqsPmeTaskTimer::SMAEqsPmeTaskTimer
          (SMAEqsPmeTaskTimer *this,int param_1,int param_2,int param_3,int param_4)

{
                    /* 0x89d30  134  ??0SMAEqsPmeTaskTimer@@QEAA@HHHH@Z */
  *(int *)(this + 0xc) = param_4;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x48) = 0;
  *(int *)this = param_1;
  *(int *)(this + 4) = param_2;
  *(int *)(this + 8) = param_3;
  return this;
}



// ===== 0x1800976d0  SMAEqsPmeTimeStructure::SMAEqsPmeTimeStructure =====

/* public: __cdecl SMAEqsPmeTimeStructure::SMAEqsPmeTimeStructure(int,int) __ptr64 */

SMAEqsPmeTimeStructure * __thiscall
SMAEqsPmeTimeStructure::SMAEqsPmeTimeStructure(SMAEqsPmeTimeStructure *this,int param_1,int param_2)

{
  undefined1 auVar1 [16];
  undefined8 *puVar2;
  void *_Dst;
  __uint64 _Var3;
  omi_Timer *poVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  omi_Timer *this_00;
  longlong lVar7;
  
                    /* 0x976d0  137  ??0SMAEqsPmeTimeStructure@@QEAA@HH@Z */
  uVar6 = (ulonglong)(uint)param_1;
  *(int *)this = param_1;
  *(undefined4 *)(this + 4) = 0x37;
  *(int *)(this + 8) = param_2;
  puVar2 = (undefined8 *)mem_Malloc(0x1b8);
  *(undefined8 **)(this + 0x20) = puVar2;
  *puVar2 = &DAT_18016b408;
  *(char **)(*(longlong *)(this + 0x20) + 8) = "k_clique";
  *(char **)(*(longlong *)(this + 0x20) + 0x10) = "m_clique";
  *(char **)(*(longlong *)(this + 0x20) + 0x18) = "k_factor";
  *(char **)(*(longlong *)(this + 0x20) + 0x20) = "sturm_factor";
  *(char **)(*(longlong *)(this + 0x20) + 0x28) = "sturm_check";
  *(char **)(*(longlong *)(this + 0x20) + 0x30) = "mode_check";
  *(char **)(*(longlong *)(this + 0x20) + 0x38) = "ksh_factor";
  *(char **)(*(longlong *)(this + 0x20) + 0x40) = "substr_sygst";
  *(char **)(*(longlong *)(this + 0x20) + 0x48) = "substr_sytrd";
  *(char **)(*(longlong *)(this + 0x20) + 0x50) = "substr_stev";
  *(char **)(*(longlong *)(this + 0x20) + 0x58) = "substr_ormtr";
  *(char **)(*(longlong *)(this + 0x20) + 0x60) = "substr_trsm";
  *(char **)(*(longlong *)(this + 0x20) + 0x68) = "substr_extra";
  *(char **)(*(longlong *)(this + 0x20) + 0x70) = "substr_clean";
  *(char **)(*(longlong *)(this + 0x20) + 0x78) = "k_updext";
  *(char **)(*(longlong *)(this + 0x20) + 0x80) = "k_bwd_psi";
  *(char **)(*(longlong *)(this + 0x20) + 0x88) = "m_updext";
  *(char **)(*(longlong *)(this + 0x20) + 0x90) = "sd_clique";
  *(char **)(*(longlong *)(this + 0x20) + 0x98) = "sd_cliquered";
  *(char **)(*(longlong *)(this + 0x20) + 0xa0) = "sd_updext";
  *(char **)(*(longlong *)(this + 0x20) + 0xa8) = "vd_clique";
  *(char **)(*(longlong *)(this + 0x20) + 0xb0) = "vd_cliquered";
  *(char **)(*(longlong *)(this + 0x20) + 0xb8) = "vd_updext";
  *(char **)(*(longlong *)(this + 0x20) + 0xc0) = "rhs_clique";
  *(char **)(*(longlong *)(this + 0x20) + 200) = "rhs_solclique";
  *(char **)(*(longlong *)(this + 0x20) + 0xd0) = "rhs_fwdbwd";
  *(char **)(*(longlong *)(this + 0x20) + 0xd8) = "k_stackext";
  *(char **)(*(longlong *)(this + 0x20) + 0xe0) = "m_stackext";
  *(char **)(*(longlong *)(this + 0x20) + 0xe8) = "sd_stackext";
  *(char **)(*(longlong *)(this + 0x20) + 0xf0) = "vd_stackext";
  *(char **)(*(longlong *)(this + 0x20) + 0xf8) = "rhs_stack";
  *(char **)(*(longlong *)(this + 0x20) + 0x100) = "rhs_solstack";
  *(char **)(*(longlong *)(this + 0x20) + 0x108) = "m_fwdred";
  *(char **)(*(longlong *)(this + 0x20) + 0x110) = "sd_fwdred";
  *(char **)(*(longlong *)(this + 0x20) + 0x118) = "vd_fwdred";
  *(char **)(*(longlong *)(this + 0x20) + 0x120) = "m_bwdupdonly";
  *(char **)(*(longlong *)(this + 0x20) + 0x128) = "m_bwdupdfwd";
  *(char **)(*(longlong *)(this + 0x20) + 0x130) = "sd_bwdupdonly";
  *(char **)(*(longlong *)(this + 0x20) + 0x138) = "sd_bwdupdfwd";
  *(char **)(*(longlong *)(this + 0x20) + 0x140) = "vd_bwdupdonly";
  *(char **)(*(longlong *)(this + 0x20) + 0x148) = "vd_bwdupdfwd";
  *(char **)(*(longlong *)(this + 0x20) + 0x150) = "m_bwdred";
  *(char **)(*(longlong *)(this + 0x20) + 0x158) = "m_bwdredlast";
  *(char **)(*(longlong *)(this + 0x20) + 0x160) = "sd_bwdred";
  *(char **)(*(longlong *)(this + 0x20) + 0x168) = "sd_bwdredlast";
  *(char **)(*(longlong *)(this + 0x20) + 0x170) = "vd_bwdred";
  *(char **)(*(longlong *)(this + 0x20) + 0x178) = "vd_bwdredlast";
  *(char **)(*(longlong *)(this + 0x20) + 0x180) = "rhs_fwdred";
  *(char **)(*(longlong *)(this + 0x20) + 0x188) = "destroy_aux";
  *(char **)(*(longlong *)(this + 0x20) + 400) = "k_cleanup";
  *(char **)(*(longlong *)(this + 0x20) + 0x198) = "m_cleanup";
  *(char **)(*(longlong *)(this + 0x20) + 0x1a0) = "sd_cleanup";
  *(char **)(*(longlong *)(this + 0x20) + 0x1a8) = "vd_cleanup";
  *(char **)(*(longlong *)(this + 0x20) + 0x1b0) = "psi_cleanup";
  uVar5 = (ulonglong)param_1;
  _Dst = (void *)mem_Malloc((longlong)*(int *)(this + 4) * uVar5 * 8);
  *(void **)(this + 0x10) = _Dst;
  memset(_Dst,0,(longlong)(*(int *)(this + 4) * param_1) << 3);
  auVar1._8_8_ = 0;
  auVar1._0_8_ = uVar5;
  _Var3 = SUB168(ZEXT816(0x30) * auVar1,0);
  if (SUB168(ZEXT816(0x30) * auVar1,8) != 0) {
    _Var3 = 0xffffffffffffffff;
  }
  poVar4 = mem_OperatorNewTinyThrow(_Var3);
  lVar7 = 0;
  if (poVar4 == (omi_Timer *)0x0) {
    poVar4 = (omi_Timer *)0x0;
  }
  else {
    this_00 = poVar4;
    if (param_1 != 0) {
      do {
        omi_Timer::omi_Timer(this_00);
        this_00 = this_00 + 0x30;
        uVar5 = uVar5 - 1;
      } while (uVar5 != 0);
    }
  }
  *(omi_Timer **)(this + 0x18) = poVar4;
  if (0 < param_1) {
    do {
      omi_Timer::Reset((omi_Timer *)(*(longlong *)(this + 0x18) + lVar7));
      lVar7 = lVar7 + 0x30;
      uVar6 = uVar6 - 1;
    } while (uVar6 != 0);
  }
  return this;
}



// ===== 0x18008ba00  SMAEqsPmeTimeStructure::ReportTimes =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: void __cdecl SMAEqsPmeTimeStructure::ReportTimes(char const * __ptr64) __ptr64 */

void __thiscall SMAEqsPmeTimeStructure::ReportTimes(SMAEqsPmeTimeStructure *this,char *param_1)

{
  undefined1 auVar1 [16];
  __uint64 _Var2;
  double *_Dst;
  _iobuf *_File;
  char *_Format;
  uint uVar3;
  int iVar4;
  ulonglong uVar6;
  double *pdVar7;
  int iVar8;
  ulonglong uVar9;
  undefined1 auStack_468 [32];
  char local_448 [1024];
  ulonglong local_48;
  ulonglong uVar5;
  
                    /* 0x8ba00  2249  ?ReportTimes@SMAEqsPmeTimeStructure@@QEAAXPEBD@Z */
  local_48 = DAT_1801d78a8 ^ (ulonglong)auStack_468;
  auVar1._8_8_ = 0;
  auVar1._0_8_ = (longlong)*(int *)this;
  _Var2 = SUB168(ZEXT816(8) * auVar1,0);
  if (SUB168(ZEXT816(8) * auVar1,8) != 0) {
    _Var2 = 0xffffffffffffffff;
  }
  _Dst = mem_OperatorNewThrowBuiltin(_Var2);
  memset(_Dst,0,(longlong)*(int *)this << 3);
  sprintf(local_448,"%s.times",param_1);
  _File = SMABasFileOps::Fopen(local_448,"w");
  fprintf(_File,"%-9s\t",&DAT_18016ae0c);
  uVar9 = 0;
  uVar5 = uVar9;
  if (0 < *(int *)this) {
    do {
      fprintf(_File,"thread %2d\t",uVar5);
      uVar3 = (int)uVar5 + 1;
      uVar5 = (ulonglong)uVar3;
    } while ((int)uVar3 < *(int *)this);
  }
  fprintf(_File,"\n");
  uVar5 = uVar9;
  uVar6 = uVar9;
  if (0 < *(int *)(this + 4)) {
    do {
      _Format = "%-9s\t";
      if (uVar5 != 0) {
        _Format = "%s\t";
      }
      fprintf(_File,_Format,*(undefined8 *)(*(longlong *)(this + 0x20) + uVar5 * 8));
      iVar8 = (int)uVar6;
      uVar6 = uVar9;
      pdVar7 = _Dst;
      if (0 < *(int *)this) {
        do {
          iVar4 = (int)uVar6;
          fprintf(_File,"%9.4e\t",
                  *(undefined8 *)
                   (*(longlong *)(this + 0x10) + (longlong)(*(int *)(this + 4) * iVar4 + iVar8) * 8)
                 );
          *pdVar7 = *(double *)
                     (*(longlong *)(this + 0x10) +
                     (longlong)(*(int *)(this + 4) * iVar4 + iVar8) * 8) + *pdVar7;
          uVar6 = (ulonglong)(iVar4 + 1U);
          pdVar7 = pdVar7 + 1;
        } while ((int)(iVar4 + 1U) < *(int *)this);
      }
      fprintf(_File,"\n");
      uVar5 = uVar5 + 1;
      uVar6 = (ulonglong)(iVar8 + 1U);
    } while ((int)(iVar8 + 1U) < *(int *)(this + 4));
  }
  fprintf(_File,"%-9s\t","total");
  pdVar7 = _Dst;
  if (0 < *(int *)this) {
    do {
      fprintf(_File,"%9.4e\t",*pdVar7);
      uVar3 = (int)uVar9 + 1;
      uVar9 = (ulonglong)uVar3;
      pdVar7 = pdVar7 + 1;
    } while ((int)uVar3 < *(int *)this);
  }
  fprintf(_File,"\n");
  fclose(_File);
  mem_Free(_Dst);
  return;
}



// ===== 0x180016ba0  pme_AmsDataLight::BlockSize =====

/* public: int __cdecl pme_AmsDataLight::BlockSize(void)const __ptr64 */

int __thiscall pme_AmsDataLight::BlockSize(pme_AmsDataLight *this)

{
                    /* 0x16ba0  904  ?BlockSize@pme_AmsDataLight@@QEBAHXZ
                       0x16ba0  1902  ?NumEntries@pme_IntStack2@@QEBAHXZ
                       0x16ba0  1933  ?NumberOfColumns@SMAMtxComplexMatrix@@QEBAHXZ
                       0x16ba0  1939  ?NumberOfDenseVectors@SMAEqsPmeRhsOperators@@QEBA?BHXZ
                       0x16ba0  1942  ?NumberOfEquations@SMAEqsPmeRigidBodyModesManager@@QEAA?BHXZ
                       0x16ba0  1947  ?NumberOfGpuDevices@SMAEqsPmeGpuDeviceManager@@QEAAHXZ
                       0x16ba0  1954  ?NumberOfModes@pme_ModalOperators@@QEBA?BHXZ
                       0x16ba0  1981  ?NumberOfTasks@SMAEqsPmeTimeStructure@@QEAAHXZ
                       0x16ba0  1982  ?NumberOfTotalDofs@pme_TrimSubstructureTree@@QEBA?BHXZ */
  return *(int *)(this + 4);
}



// ===== 0x18008bc50  SMAEqsPmeTimeStructure::Start =====

/* public: void __cdecl SMAEqsPmeTimeStructure::Start(int,int,int,int) __ptr64 */

void __thiscall
SMAEqsPmeTimeStructure::Start
          (SMAEqsPmeTimeStructure *this,int param_1,int param_2,int param_3,int param_4)

{
  longlong lVar1;
  double dVar2;
  
                    /* 0x8bc50  2670  ?Start@SMAEqsPmeTimeStructure@@QEAAXHHHH@Z */
  lVar1 = (longlong)param_1 * 0x30;
  omi_Timer::Stop((omi_Timer *)(*(longlong *)(this + 0x18) + lVar1));
  dVar2 = omi_Timer::GetElapsedTime((omi_Timer *)(*(longlong *)(this + 0x18) + lVar1));
  *(double *)(*(longlong *)(this + 0x10) + (longlong)(*(int *)(this + 4) * param_1) * 8) =
       dVar2 + *(double *)
                (*(longlong *)(this + 0x10) + (longlong)(*(int *)(this + 4) * param_1) * 8);
  omi_Timer::Start((omi_Timer *)(*(longlong *)(this + 0x18) + lVar1));
  return;
}



// ===== 0x18008bcc0  SMAEqsPmeTimeStructure::Stop =====

/* public: void __cdecl SMAEqsPmeTimeStructure::Stop(int,int,int,int) __ptr64 */

void __thiscall
SMAEqsPmeTimeStructure::Stop
          (SMAEqsPmeTimeStructure *this,int param_1,int param_2,int param_3,int param_4)

{
  longlong lVar1;
  longlong lVar2;
  double dVar3;
  
                    /* 0x8bcc0  2689  ?Stop@SMAEqsPmeTimeStructure@@QEAAXHHHH@Z */
  lVar2 = (longlong)param_1 * 0x30;
  omi_Timer::Stop((omi_Timer *)(*(longlong *)(this + 0x18) + lVar2));
  dVar3 = omi_Timer::GetElapsedTime((omi_Timer *)(*(longlong *)(this + 0x18) + lVar2));
  lVar1 = (longlong)(*(int *)(this + 4) * param_1 + param_2);
  *(double *)(*(longlong *)(this + 0x10) + lVar1 * 8) =
       dVar3 + *(double *)(*(longlong *)(this + 0x10) + lVar1 * 8);
  omi_Timer::Start((omi_Timer *)(*(longlong *)(this + 0x18) + lVar2));
  return;
}



// ===== 0x180097b80  SMAEqsPmeWideTimeStructure::SMAEqsPmeWideTimeStructure =====

/* public: __cdecl SMAEqsPmeWideTimeStructure::SMAEqsPmeWideTimeStructure(int) __ptr64 */

SMAEqsPmeWideTimeStructure * __thiscall
SMAEqsPmeWideTimeStructure::SMAEqsPmeWideTimeStructure(SMAEqsPmeWideTimeStructure *this,int param_1)

{
  undefined1 auVar1 [16];
  undefined8 *puVar2;
  void *_Dst;
  __uint64 _Var3;
  omi_Timer *poVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  omi_Timer *this_00;
  longlong lVar7;
  
                    /* 0x97b80  154  ??0SMAEqsPmeWideTimeStructure@@QEAA@H@Z */
  uVar6 = (ulonglong)(uint)param_1;
  *(int *)this = param_1;
  *(undefined4 *)(this + 4) = 0x27;
  puVar2 = (undefined8 *)mem_Malloc(0x138);
  *(undefined8 **)(this + 0x18) = puVar2;
  *puVar2 = &DAT_18016b408;
  *(char **)(*(longlong *)(this + 0x18) + 8) = "kmsh_clique";
  *(char **)(*(longlong *)(this + 0x18) + 0x10) = "substr_ev";
  *(char **)(*(longlong *)(this + 0x18) + 0x18) = "k_updext";
  *(char **)(*(longlong *)(this + 0x18) + 0x20) = "k_bwd_psi";
  *(char **)(*(longlong *)(this + 0x18) + 0x28) = "m_updext";
  *(char **)(*(longlong *)(this + 0x18) + 0x30) = "sd_clique";
  *(char **)(*(longlong *)(this + 0x18) + 0x38) = "sd_cliquered";
  *(char **)(*(longlong *)(this + 0x18) + 0x40) = "sd_updext";
  *(char **)(*(longlong *)(this + 0x18) + 0x48) = "vd_clique";
  *(char **)(*(longlong *)(this + 0x18) + 0x50) = "vd_cliquered";
  *(char **)(*(longlong *)(this + 0x18) + 0x58) = "vd_updext";
  *(char **)(*(longlong *)(this + 0x18) + 0x60) = "rhs_clique";
  *(char **)(*(longlong *)(this + 0x18) + 0x68) = "rhs_fwdbwd";
  *(char **)(*(longlong *)(this + 0x18) + 0x70) = "k_stackext";
  *(char **)(*(longlong *)(this + 0x18) + 0x78) = "m_stackext";
  *(char **)(*(longlong *)(this + 0x18) + 0x80) = "sd_stackext";
  *(char **)(*(longlong *)(this + 0x18) + 0x88) = "vd_stackext";
  *(char **)(*(longlong *)(this + 0x18) + 0x90) = "rhs_stack";
  *(char **)(*(longlong *)(this + 0x18) + 0x98) = "rhs_solstack";
  *(char **)(*(longlong *)(this + 0x18) + 0xa0) = "m_fwdred";
  *(char **)(*(longlong *)(this + 0x18) + 0xa8) = "sd_fwdred";
  *(char **)(*(longlong *)(this + 0x18) + 0xb0) = "vd_fwdred";
  *(char **)(*(longlong *)(this + 0x18) + 0xb8) = "m_bwdupd";
  *(char **)(*(longlong *)(this + 0x18) + 0xc0) = "sd_bwdupd";
  *(char **)(*(longlong *)(this + 0x18) + 200) = "vd_bwdupd";
  *(char **)(*(longlong *)(this + 0x18) + 0xd0) = "m_bwdred";
  *(char **)(*(longlong *)(this + 0x18) + 0xd8) = "m_bwdredlast";
  *(char **)(*(longlong *)(this + 0x18) + 0xe0) = "sd_bwdred";
  *(char **)(*(longlong *)(this + 0x18) + 0xe8) = "sd_bwdredlast";
  *(char **)(*(longlong *)(this + 0x18) + 0xf0) = "vd_bwdred";
  *(char **)(*(longlong *)(this + 0x18) + 0xf8) = "vd_bwdredlast";
  *(char **)(*(longlong *)(this + 0x18) + 0x100) = "rhs_fwdred";
  *(char **)(*(longlong *)(this + 0x18) + 0x108) = "destroy_aux";
  *(char **)(*(longlong *)(this + 0x18) + 0x110) = "k_cleanup";
  *(char **)(*(longlong *)(this + 0x18) + 0x118) = "m_cleanup";
  *(char **)(*(longlong *)(this + 0x18) + 0x120) = "sd_cleanup";
  *(char **)(*(longlong *)(this + 0x18) + 0x128) = "vd_cleanup";
  *(char **)(*(longlong *)(this + 0x18) + 0x130) = "psi_cleanup";
  uVar5 = (ulonglong)param_1;
  _Dst = (void *)mem_Malloc((longlong)*(int *)(this + 4) * uVar5 * 8);
  *(void **)(this + 8) = _Dst;
  memset(_Dst,0,(longlong)(*(int *)(this + 4) * param_1) << 3);
  auVar1._8_8_ = 0;
  auVar1._0_8_ = uVar5;
  _Var3 = SUB168(ZEXT816(0x30) * auVar1,0);
  if (SUB168(ZEXT816(0x30) * auVar1,8) != 0) {
    _Var3 = 0xffffffffffffffff;
  }
  poVar4 = mem_OperatorNewTinyThrow(_Var3);
  lVar7 = 0;
  if (poVar4 == (omi_Timer *)0x0) {
    poVar4 = (omi_Timer *)0x0;
  }
  else {
    this_00 = poVar4;
    if (param_1 != 0) {
      do {
        omi_Timer::omi_Timer(this_00);
        this_00 = this_00 + 0x30;
        uVar5 = uVar5 - 1;
      } while (uVar5 != 0);
    }
  }
  *(omi_Timer **)(this + 0x10) = poVar4;
  if (0 < param_1) {
    do {
      omi_Timer::Reset((omi_Timer *)(*(longlong *)(this + 0x10) + lVar7));
      lVar7 = lVar7 + 0x30;
      uVar6 = uVar6 - 1;
    } while (uVar6 != 0);
  }
  return this;
}



// ===== 0x180091c90  SMAEqsPmeWideTimeStructure::ReportTimes =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: void __cdecl SMAEqsPmeWideTimeStructure::ReportTimes(char const * __ptr64) __ptr64 */

void __thiscall
SMAEqsPmeWideTimeStructure::ReportTimes(SMAEqsPmeWideTimeStructure *this,char *param_1)

{
  undefined1 auVar1 [16];
  __uint64 _Var2;
  double *_Dst;
  _iobuf *_File;
  int iVar3;
  double *pdVar4;
  int iVar5;
  int iVar6;
  longlong lVar7;
  int iVar8;
  undefined1 auStack_468 [32];
  char local_448 [1024];
  ulonglong local_48;
  
                    /* 0x91c90  2250  ?ReportTimes@SMAEqsPmeWideTimeStructure@@QEAAXPEBD@Z */
  local_48 = DAT_1801d78a8 ^ (ulonglong)auStack_468;
  sprintf(local_448,"%s.times",param_1);
  auVar1._8_8_ = 0;
  auVar1._0_8_ = (longlong)*(int *)this;
  _Var2 = SUB168(ZEXT816(8) * auVar1,0);
  if (SUB168(ZEXT816(8) * auVar1,8) != 0) {
    _Var2 = 0xffffffffffffffff;
  }
  _Dst = mem_OperatorNewThrowBuiltin(_Var2);
  memset(_Dst,0,(longlong)*(int *)this << 3);
  _File = SMABasFileOps::Fopen(local_448,"w");
  iVar8 = 0;
  iVar3 = 0;
  if (0 < *(int *)(this + 4)) {
    lVar7 = 0;
    do {
      fprintf(_File,"%s\t",*(undefined8 *)(*(longlong *)(this + 0x18) + lVar7 * 8));
      iVar5 = 0;
      pdVar4 = _Dst;
      if (0 < *(int *)this) {
        do {
          fprintf(_File,"%9.4e\t",
                  *(undefined8 *)
                   (*(longlong *)(this + 8) + (longlong)(iVar5 * *(int *)(this + 4) + iVar3) * 8));
          iVar6 = iVar5 + 1;
          *pdVar4 = *(double *)
                     (*(longlong *)(this + 8) + (longlong)(iVar5 * *(int *)(this + 4) + iVar3) * 8)
                    + *pdVar4;
          pdVar4 = pdVar4 + 1;
          iVar5 = iVar6;
        } while (iVar6 < *(int *)this);
      }
      fprintf(_File,"\n");
      iVar3 = iVar3 + 1;
      lVar7 = lVar7 + 1;
    } while (iVar3 < *(int *)(this + 4));
  }
  fprintf(_File,"total\t\t");
  pdVar4 = _Dst;
  if (0 < *(int *)this) {
    do {
      fprintf(_File,"%9.4e\t",*pdVar4);
      iVar8 = iVar8 + 1;
      pdVar4 = pdVar4 + 1;
    } while (iVar8 < *(int *)this);
  }
  fprintf(_File,"\n");
  fclose(_File);
  mem_Free(_Dst);
  return;
}



// ===== 0x180146650  pme_Timer::pme_Timer =====

/* public: __cdecl pme_Timer::pme_Timer(struct _iobuf * __ptr64,int const & __ptr64,int) __ptr64 */

pme_Timer * __thiscall
pme_Timer::pme_Timer(pme_Timer *this,_iobuf *param_1,int *param_2,int param_3)

{
                    /* 0x146650  291  ??0pme_Timer@@QEAA@PEAU_iobuf@@AEBHH@Z */
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  *(int *)(this + 0x10) = *param_2;
  *(_iobuf **)(this + 0x18) = param_1;
  thr_Mutex::thr_Mutex((thr_Mutex *)(this + 0x20),0);
  *(int *)(this + 0x58) = param_3;
  *(undefined8 *)(this + 0x60) = 0;
  this[0x68] = (pme_Timer)0x0;
  return this;
}



// ===== 0x180147180  pme_Timer::ReportTimes =====

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: void __cdecl pme_Timer::ReportTimes(void) __ptr64 */

void __thiscall pme_Timer::ReportTimes(pme_Timer *this)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double *pdVar5;
  longlong lVar6;
  longlong lVar7;
  char *pcVar8;
  longlong lVar9;
  longlong lVar10;
  undefined1 auStack_6238 [32];
  double local_6218;
  double local_6210;
  char local_6088 [1024];
  char local_5c88 [1024];
  char local_5888 [1024];
  undefined4 local_5488;
  undefined2 local_5484;
  undefined1 local_5482;
  undefined4 local_5088;
  undefined2 local_5084;
  undefined1 local_5082;
  char local_4c88 [1024];
  char local_4888 [1024];
  undefined8 local_4488;
  undefined1 local_4480;
  undefined8 local_4088;
  char local_3c88 [1024];
  undefined8 local_3888;
  undefined1 local_3880;
  undefined8 local_3488;
  undefined8 local_3088;
  char local_2c88 [1024];
  undefined8 local_2888;
  undefined1 local_2880;
  undefined8 local_2488;
  undefined1 local_2480;
  char local_2088 [1024];
  char local_1c88 [1024];
  undefined8 local_1888;
  undefined2 local_1880;
  char local_1488 [1024];
  char local_1088 [1024];
  undefined4 local_c88;
  undefined2 local_c84;
  char local_888 [1024];
  char local_488 [1024];
  ulonglong local_88;
  
                    /* 0x147180  2254  ?ReportTimes@pme_Timer@@QEAAXXZ */
  local_88 = DAT_1801d78a8 ^ (ulonglong)auStack_6238;
  if ((*(FILE **)(this + 0x18) != (FILE *)0x0) && (this[0x68] != (pme_Timer)0x0)) {
    builtin_strncpy(local_6088,"RectRect",9);
    builtin_strncpy(local_5c88,"TriRect ",9);
    builtin_strncpy(local_5888,"RectTri ",9);
    local_5488 = 0x696c6553;
    local_5484 = 0x206d;
    local_5482 = 0;
    local_5088 = 0x696c6555;
    local_5084 = 0x206d;
    local_5082 = 0;
    builtin_strncpy(local_4c88,"AssembleBlock ",0xf);
    builtin_strncpy(local_4888 + 8,"Rhs ",5);
    builtin_strncpy(local_3c88 + 8,"Bwd ",5);
    local_4480 = 0;
    local_4088 = 0x20647746697254;
    builtin_strncpy(local_4888,"Assemble",8);
    local_3880 = 0;
    builtin_strncpy(local_3c88,"Assemble",8);
    local_3488 = 0x20647742697254;
    local_4488 = 0x2064774674636552;
    local_3088 = 0x206b6c426c6f43;
    local_3888 = 0x2064774274636552;
    builtin_strncpy(local_2c88,"MtxUpdate ",0xb);
    local_2888 = 0x2073676e4d706c46;
    local_2880 = 0;
    local_2488 = 0x2072726f4378744d;
    local_2480 = 0;
    dVar3 = 0.0;
    dVar4 = 0.0;
    builtin_strncpy(local_2088,"MtxTimeV ",10);
    builtin_strncpy(local_1c88,"TmpCorr ",9);
    local_1880 = 0x20;
    builtin_strncpy(local_1488,"DgemvOne ",10);
    local_1888 = 0x6f7754766d656744;
    builtin_strncpy(local_1088,"DiagMult ",10);
    local_c88 = 0x79706f43;
    local_c84 = 0x20;
    builtin_strncpy(local_888,"TriRefl ",9);
    builtin_strncpy(local_488 + 8,"te ",4);
    builtin_strncpy(local_488,"ModeUpda",8);
    fprintf(*(FILE **)(this + 0x18),"Solver Kernel Times for rank %d\n",
            (ulonglong)*(uint *)(this + 0x10));
    pcVar8 = local_6088;
    lVar7 = 0;
    lVar10 = 0x18;
    do {
      lVar6 = (longlong)*(int *)(this + 0x58);
      if (0 < *(int *)(this + 0x58)) {
        dVar1 = 0.0;
        dVar2 = 0.0;
        pdVar5 = *(double **)(lVar7 + *(longlong *)this);
        lVar9 = *(longlong *)(lVar7 + *(longlong *)(this + 8)) - (longlong)pdVar5;
        do {
          dVar2 = dVar2 + *(double *)(lVar9 + (longlong)pdVar5);
          dVar1 = dVar1 + *pdVar5;
          pdVar5 = pdVar5 + 1;
          lVar6 = lVar6 + -1;
        } while (lVar6 != 0);
        if (dVar2 <= 0.0) {
          if (0.0 < dVar1) {
            fprintf(*(FILE **)(this + 0x18),"   %s  --  time = %f\n",pcVar8,dVar1);
          }
        }
        else if (0.0 < dVar1) {
          local_6210 = dVar2 / (dVar1 * 1000000.0);
          local_6218 = dVar2;
          fprintf(*(FILE **)(this + 0x18),
                  "   %s  --  time = %f  --  FLOPS = %e  --  MFLOPS/sec = %f\n",pcVar8,dVar1);
          dVar3 = dVar3 + dVar2;
          dVar4 = dVar4 + dVar1;
        }
      }
      pcVar8 = pcVar8 + 0x400;
      lVar7 = lVar7 + 8;
      lVar10 = lVar10 + -1;
    } while (lVar10 != 0);
    fprintf(*(FILE **)(this + 0x18),"\n");
    fprintf(*(FILE **)(this + 0x18),"TOTAL time %f -- FLOPS  %e\n",dVar4,dVar3);
    fprintf(*(FILE **)(this + 0x18),"\n");
    fflush(*(FILE **)(this + 0x18));
  }
  return;
}



// ===== 0x1800a87d0  SMAEqsPmeTimeStructure::Begin =====

/* public: void __cdecl SMAEqsPmeTimeStructure::Begin(int) __ptr64 */

void __thiscall SMAEqsPmeTimeStructure::Begin(SMAEqsPmeTimeStructure *this,int param_1)

{
                    /* 0xa87d0  884  ?Begin@SMAEqsPmeTimeStructure@@QEAAXH@Z */
  omi_Timer::Start((omi_Timer *)((longlong)param_1 * 0x30 + *(longlong *)(this + 0x18)));
  return;
}



// ===== 0x1800a8870  SMAEqsPmeTimeStructure::End =====

/* public: void __cdecl SMAEqsPmeTimeStructure::End(int) __ptr64 */

void __thiscall SMAEqsPmeTimeStructure::End(SMAEqsPmeTimeStructure *this,int param_1)

{
  int iVar1;
  longlong lVar2;
  double dVar3;
  
                    /* 0xa8870  1316  ?End@SMAEqsPmeTimeStructure@@QEAAXH@Z */
  omi_Timer::Stop((omi_Timer *)(*(longlong *)(this + 0x18) + (longlong)param_1 * 0x30));
  iVar1 = *(int *)(this + 4);
  lVar2 = *(longlong *)(this + 0x10);
  dVar3 = omi_Timer::GetElapsedTime
                    ((omi_Timer *)(*(longlong *)(this + 0x18) + (longlong)param_1 * 0x30));
  *(double *)(lVar2 + (longlong)(iVar1 * param_1) * 8) =
       dVar3 + *(double *)(lVar2 + (longlong)(iVar1 * param_1) * 8);
  return;
}



// ===== 0x18008b810  SMAEqsPmeThreadTimer::Begin =====

/* public: void __cdecl SMAEqsPmeThreadTimer::Begin(int) __ptr64 */

void __thiscall SMAEqsPmeThreadTimer::Begin(SMAEqsPmeThreadTimer *this,int param_1)

{
                    /* 0x8b810  883  ?Begin@SMAEqsPmeThreadTimer@@QEAAXH@Z
                       0x8b810  885  ?Begin@SMAEqsPmeWideTimeStructure@@QEAAXH@Z */
  omi_Timer::Start((omi_Timer *)((longlong)param_1 * 0x30 + *(longlong *)(this + 0x10)));
  return;
}



// ===== 0x1800a88e0  SMAEqsPmeWideTimeStructure::End =====

/* public: void __cdecl SMAEqsPmeWideTimeStructure::End(int) __ptr64 */

void __thiscall SMAEqsPmeWideTimeStructure::End(SMAEqsPmeWideTimeStructure *this,int param_1)

{
  int iVar1;
  longlong lVar2;
  double dVar3;
  
                    /* 0xa88e0  1317  ?End@SMAEqsPmeWideTimeStructure@@QEAAXH@Z */
  omi_Timer::Stop((omi_Timer *)(*(longlong *)(this + 0x10) + (longlong)param_1 * 0x30));
  iVar1 = *(int *)(this + 4);
  lVar2 = *(longlong *)(this + 8);
  dVar3 = omi_Timer::GetElapsedTime
                    ((omi_Timer *)(*(longlong *)(this + 0x10) + (longlong)param_1 * 0x30));
  *(double *)(lVar2 + (longlong)(iVar1 * param_1) * 8) =
       dVar3 + *(double *)(lVar2 + (longlong)(iVar1 * param_1) * 8);
  return;
}



// ===== 0x18009ad70  SMAEqsPmeWideTimeStructure::Start =====

/* public: void __cdecl SMAEqsPmeWideTimeStructure::Start(int) __ptr64 */

void __thiscall SMAEqsPmeWideTimeStructure::Start(SMAEqsPmeWideTimeStructure *this,int param_1)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  double dVar4;
  
                    /* 0x9ad70  2671  ?Start@SMAEqsPmeWideTimeStructure@@QEAAXH@Z */
  lVar3 = (longlong)param_1 * 0x30;
  omi_Timer::Stop((omi_Timer *)(*(longlong *)(this + 0x10) + lVar3));
  iVar1 = *(int *)(this + 4);
  lVar2 = *(longlong *)(this + 8);
  dVar4 = omi_Timer::GetElapsedTime((omi_Timer *)(*(longlong *)(this + 0x10) + lVar3));
  *(double *)(lVar2 + (longlong)(iVar1 * param_1) * 8) =
       dVar4 + *(double *)(lVar2 + (longlong)(iVar1 * param_1) * 8);
  omi_Timer::Start((omi_Timer *)(*(longlong *)(this + 0x10) + lVar3));
  return;
}



// ===== 0x18009adf0  SMAEqsPmeWideTimeStructure::Stop =====

/* public: void __cdecl SMAEqsPmeWideTimeStructure::Stop(int,int) __ptr64 */

void __thiscall
SMAEqsPmeWideTimeStructure::Stop(SMAEqsPmeWideTimeStructure *this,int param_1,int param_2)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  double dVar4;
  
                    /* 0x9adf0  2690  ?Stop@SMAEqsPmeWideTimeStructure@@QEAAXHH@Z */
  lVar2 = (longlong)param_1 * 0x30;
  omi_Timer::Stop((omi_Timer *)(*(longlong *)(this + 0x10) + lVar2));
  lVar1 = *(longlong *)(this + 8);
  lVar3 = (longlong)(*(int *)(this + 4) * param_1 + param_2);
  dVar4 = omi_Timer::GetElapsedTime((omi_Timer *)(*(longlong *)(this + 0x10) + lVar2));
  *(double *)(lVar1 + lVar3 * 8) = dVar4 + *(double *)(lVar1 + lVar3 * 8);
  omi_Timer::Start((omi_Timer *)(*(longlong *)(this + 0x10) + lVar2));
  return;
}

