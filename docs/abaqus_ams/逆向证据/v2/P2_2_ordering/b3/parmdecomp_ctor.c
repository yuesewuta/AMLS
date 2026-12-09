
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: __cdecl SMAStaParMetisDecomposition::SMAStaParMetisDecomposition(int,int,int) __ptr64 */

SMAStaParMetisDecomposition * __thiscall
SMAStaParMetisDecomposition::SMAStaParMetisDecomposition
          (SMAStaParMetisDecomposition *this,int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  elp_Manager *peVar3;
  dmpC_CommContainer *pdVar4;
  SMAStsSSTDecomposition *this_00;
  int *piVar5;
  int iVar6;
  SMAStsSSTDecomposition *pSVar7;
  dmpC_Communicator *pdVar8;
  undefined1 auStackY_428 [32];
  int local_3e8 [2];
  char local_3e0;
  uint local_3dc;
  int local_3d8;
  int local_3d4;
  int local_3d0 [2];
  SMAStsSSTDecomposition *local_3c8;
  undefined **local_3c0;
  omi_UintTable<int,SMABasOmiDefaultAllocator> *local_3b8;
  omi_UintTable<int,SMABasOmiDefaultAllocator> *local_3b0;
  elp_ExternalDecomposition local_3a8 [24];
  undefined8 local_390;
  SMAStaParMetisDecomposition *local_388;
  SMAStsParDecomposition local_380 [56];
  SMAAspSet local_348 [80];
  SMAAspSet local_2f8 [80];
  SMAAspMesh local_2a8 [56];
  int local_270;
  SMAAspDomainModel local_228 [448];
  undefined1 local_68 [4];
  int local_64;
  int local_5c;
  int local_58;
  ulonglong local_40;
  
                    /* 0x37e3490  499  ??0SMAStaParMetisDecomposition@@QEAA@HHH@Z */
  local_390 = 0xfffffffffffffffe;
  local_40 = DAT_183e26118 ^ (ulonglong)auStackY_428;
  local_3e8[0] = param_1;
  local_3d0[0] = param_3;
  local_388 = this;
  elp_Decomposition::elp_Decomposition((elp_Decomposition *)this,param_1);
  *(undefined ***)this = vftable;
  SMAStsPoolAllocator::SMAStsPoolAllocator((SMAStsPoolAllocator *)(this + 0x18),0x22);
  peVar3 = omi_Singleton<elp_Manager>::Instance();
  local_3d8 = *(int *)(peVar3 + 0x198);
  pdVar4 = thr_GlobalSingleton<dmpC_CommContainer>::Instance();
  pdVar8 = *(dmpC_Communicator **)pdVar4;
  if (pdVar8 == (dmpC_Communicator *)0x0) {
    pdVar8 = *(dmpC_Communicator **)(pdVar4 + 8);
  }
  (**(code **)(*(longlong *)pdVar8 + 0xa0))(pdVar8,local_68,5);
  local_3e0 = local_5c != 0;
  local_3d4 = local_64;
  iVar1 = local_64 / local_3e8[0];
  iVar6 = local_3e8[0] + -1;
  if ((local_58 == 0) || (iVar2 = SMAStsGetDecompositionType(&local_3d4,local_3e8), iVar2 != 2)) {
    pSVar7 = (SMAStsSSTDecomposition *)0x0;
    this_00 = (SMAStsSSTDecomposition *)0x0;
    if ((local_3e0 != '\0') &&
       (local_3c8 = mem_OperatorNewThrow(0x48), this_00 = pSVar7,
       local_3c8 != (SMAStsSSTDecomposition *)0x0)) {
      this_00 = (SMAStsSSTDecomposition *)
                SMAStsSSTDecomposition::SMAStsSSTDecomposition
                          (local_3c8,pdVar8,(SMAFeoAllocator *)(this + 0x18),local_3d8,local_3e8[0])
      ;
    }
    elp_ExternalDecomposition::elp_ExternalDecomposition(local_3a8,local_3e8[0]);
    SMAAspSet::SMAAspSet(local_2f8);
    local_3dc = 0;
    if (0 < local_3e8[0]) {
      do {
        iVar2 = iVar1;
        if ((int)pSVar7 == local_3e8[0] + -1) {
          iVar2 = local_64 - iVar6 * iVar1;
        }
        local_3c8 = (SMAStsSSTDecomposition *)CONCAT44(local_3c8._4_4_,(int)pSVar7 * iVar1);
        SMAAspSet::SMAAspSet(local_348,(int *)&local_3c8,iVar2);
        elp_ExternalDecomposition::DefineDomain(local_3a8,(int *)&local_3dc,local_348,local_2f8);
        SMAAspSet::~SMAAspSet(local_348);
        local_3dc = local_3dc + 1;
        pSVar7 = (SMAStsSSTDecomposition *)(ulonglong)local_3dc;
      } while ((int)local_3dc < local_3e8[0]);
    }
    SMAAspMesh::SMAAspMesh(local_2a8,(SMAFeoAllocator *)(this + 0x18),false);
    SMAAspDomainModel::SetNumberOfDomains(local_228,local_3e8[0]);
    SMAStsDomainMeshBuilder::ReceiveDomainMesh(local_2a8,(SMAFeoAllocator *)(this + 0x18),local_3d8)
    ;
    piVar5 = SMAFeoAllocator::AllocInt((SMAFeoAllocator *)(this + 0x18),(longlong)local_270);
    (**(code **)(*(longlong *)pdVar8 + 0xc0))(pdVar8,piVar5,local_270,0);
    SMAStsParDecomposition::SMAStsParDecomposition
              (local_380,(SMAFeoAllocator *)(this + 0x18),this_00);
    omi_IntTable<int,SMABasOmiDefaultAllocator>::omi_IntTable<int,SMABasOmiDefaultAllocator>
              ((omi_IntTable<int,SMABasOmiDefaultAllocator> *)&local_3c0);
    SMAStsParDecomposition::Decompose
              (local_380,(elp_Decomposition *)local_3a8,local_2a8,piVar5,&local_3d4,local_3d0,
               local_3e8,(omi_IntTable<int,SMABasOmiDefaultAllocator> *)&local_3c0);
    (**(code **)(*(longlong *)(this + 0x18) + 0x10))(this + 0x18,piVar5);
    CreateDomainModels(this,(elp_Decomposition *)local_380,local_3e8[0]);
    if (this_00 != (SMAStsSSTDecomposition *)0x0) {
      SMAStsSSTDecomposition::~SMAStsSSTDecomposition(this_00);
      mem_Free(this_00);
    }
    local_3c0 = omi_IntTable<int,SMABasOmiDefaultAllocator>::vftable;
    if (local_3b8 != (omi_UintTable<int,SMABasOmiDefaultAllocator> *)0x0) {
      omi_UintTable<int,SMABasOmiDefaultAllocator>::~omi_UintTable<int,SMABasOmiDefaultAllocator>
                (local_3b8);
      mem_Free(local_3b8);
    }
    if (local_3b0 != (omi_UintTable<int,SMABasOmiDefaultAllocator> *)0x0) {
      omi_UintTable<int,SMABasOmiDefaultAllocator>::~omi_UintTable<int,SMABasOmiDefaultAllocator>
                (local_3b0);
      mem_Free(local_3b0);
    }
    SMAStsParDecomposition::~SMAStsParDecomposition(local_380);
    SMAAspMesh::~SMAAspMesh(local_2a8);
    SMAAspSet::~SMAAspSet(local_2f8);
    elp_ExternalDecomposition::~elp_ExternalDecomposition(local_3a8);
  }
  return this;
}

