
/* class elp_Decomposition * __ptr64 __cdecl std_getDecomposition(class rdmC_Memory & __ptr64,int &
   __ptr64,int const & __ptr64,int,int const * __ptr64,int const & __ptr64) */

elp_Decomposition * __cdecl
std_getDecomposition
          (rdmC_Memory *param_1,int *param_2,int *param_3,int param_4,int *param_5,int *param_6)

{
  int iVar1;
  int *piVar2;
  elp_Manager *peVar3;
  SMAStaParMetisDecomposition *this;
  elp_Decomposition *peVar4;
  std_BasicDecomposition *psVar5;
  std_MetisDecomposition *this_00;
  std_BasicMeshStructure *this_01;
  std_BasicMeshStructure local_88 [56];
  std_BasicMeshStructure local_50 [56];
  
  piVar2 = param_6;
                    /* 0x398fc10  8502
                       ?std_getDecomposition@@YAPEAVelp_Decomposition@@AEAVrdmC_Memory@@AEAHAEBHHPEBH2@Z
                        */
  if ((*param_6 == 6) ||
     (peVar3 = omi_Singleton<elp_Manager>::Instance(), *(int *)(peVar3 + 0x134) != 0)) {
    peVar4 = (elp_Decomposition *)0x0;
  }
  else {
    peVar4 = (elp_Decomposition *)0x0;
    param_6._0_1_ = '\x01';
    if (*piVar2 == 4) {
      this = mem_OperatorNewThrow(0x38);
      if (this == (SMAStaParMetisDecomposition *)0x0) {
        peVar4 = (elp_Decomposition *)0x0;
      }
      else {
        peVar4 = (elp_Decomposition *)
                 SMAStaParMetisDecomposition::SMAStaParMetisDecomposition
                           (this,param_4,*param_2,param_1,(bool *)&param_6,param_5);
      }
      if ((char)param_6 != '\0') {
        return peVar4;
      }
      if (peVar4 != (elp_Decomposition *)0x0) {
        (*(code *)**(undefined8 **)peVar4)(peVar4,1);
      }
      std_BasicMeshStructure::std_BasicMeshStructure(local_50,param_1,*param_3,*param_2);
      psVar5 = mem_OperatorNewThrow(0x20);
      if (psVar5 == (std_BasicDecomposition *)0x0) {
        peVar4 = (elp_Decomposition *)0x0;
      }
      else {
        peVar4 = (elp_Decomposition *)
                 std_BasicDecomposition::std_BasicDecomposition
                           (psVar5,(slv_MeshStructure *)local_50,param_4,*param_2,param_1,
                            (bool *)&param_6);
      }
      this_01 = local_50;
    }
    else {
      std_BasicMeshStructure::std_BasicMeshStructure(local_88,param_1,*param_3,*param_2);
      iVar1 = *piVar2;
      if (iVar1 == 3) {
        this_00 = mem_OperatorNewThrow(0x20);
        if (this_00 == (std_MetisDecomposition *)0x0) {
          peVar4 = (elp_Decomposition *)0x0;
        }
        else {
          peVar4 = (elp_Decomposition *)
                   std_MetisDecomposition::std_MetisDecomposition
                             (this_00,(slv_MeshStructure *)local_88,param_4,*param_2,param_1,
                              (bool *)&param_6,param_5);
        }
      }
      else if (iVar1 == 2) {
        psVar5 = mem_OperatorNewThrow(0x20);
        if (psVar5 == (std_BasicDecomposition *)0x0) {
          peVar4 = (elp_Decomposition *)0x0;
        }
        else {
          peVar4 = (elp_Decomposition *)
                   std_BasicDecomposition::std_BasicDecomposition
                             (psVar5,(slv_MeshStructure *)local_88,param_4,*param_2,param_1,
                              (bool *)&param_6);
        }
      }
      if ((char)param_6 == '\0') {
        if (peVar4 != (elp_Decomposition *)0x0) {
          (*(code *)**(undefined8 **)peVar4)(peVar4,1);
        }
        psVar5 = mem_OperatorNewThrow(0x20);
        if (psVar5 == (std_BasicDecomposition *)0x0) {
          peVar4 = (elp_Decomposition *)0x0;
        }
        else {
          peVar4 = (elp_Decomposition *)
                   std_BasicDecomposition::std_BasicDecomposition
                             (psVar5,(slv_MeshStructure *)local_88,param_4,*param_2,param_1,
                              (bool *)&param_6);
        }
      }
      this_01 = local_88;
    }
    std_BasicMeshStructure::~std_BasicMeshStructure(this_01);
    if ((char)param_6 == '\0') {
      if (peVar4 != (elp_Decomposition *)0x0) {
        (*(code *)**(undefined8 **)peVar4)(peVar4,1);
      }
      peVar4 = (elp_Decomposition *)0x0;
    }
  }
  return peVar4;
}

