
/* void __cdecl SMAEqsPmeDbgOutPrintHead(struct _iobuf *
   __ptr64,int,int,int,int,int,int,double,double,double,double,bool,double,int,struct
   pme_SolverParameters const * __ptr64,class pme_AmsDataLight const * __ptr64,int,bool,int) */

void __cdecl
SMAEqsPmeDbgOutPrintHead
          (_iobuf *param_1,int param_2,int param_3,int param_4,int param_5,int param_6,int param_7,
          double param_8,double param_9,double param_10,double param_11,bool param_12,
          double param_13,int param_14,pme_SolverParameters *param_15,pme_AmsDataLight *param_16,
          int param_17,bool param_18,int param_19)

{
  undefined *puVar1;
  undefined4 in_register_00000084;
  undefined *puVar2;
  
                    /* 0x1f8f0  2382
                       ?SMAEqsPmeDbgOutPrintHead@@YAXPEAU_iobuf@@HHHHHHNNNN_NNHPEBUpme_SolverParameters@@PEBVpme_AmsDataLight@@H1H@Z
                        */
  fprintf(param_1,"=== PAMS Reduction Phase Information ===============================\n",
          CONCAT44(in_register_00000084,param_3));
  fprintf(param_1,"Number of equations ................... %d\n",(ulonglong)*(uint *)(param_16 + 8))
  ;
  fprintf(param_1,"Maximum frequency of interest ......... %f\n",*(undefined8 *)(param_15 + 8));
  fprintf(param_1,"Minimum frequency of interest ......... %f\n",*(undefined8 *)(param_15 + 0x10));
  fprintf(param_1,"AMS cutoff1 ........................... %f\n",*(undefined8 *)(param_15 + 0x18));
  fprintf(param_1,"AMS cutoff2 ........................... %f\n",*(undefined8 *)(param_15 + 0x30));
  fprintf(param_1,"AMS cutoff3 ........................... %f\n",*(undefined8 *)(param_15 + 0x38));
  fprintf(param_1,"AMS cutoff1 for acoustic supernodes ... %f\n",*(undefined8 *)(param_15 + 0x28));
  fprintf(param_1,"Distillation cutoff ................... %f\n",*(undefined8 *)(param_15 + 0x40));
  if (param_12) {
    fprintf(param_1,"Enhanced cutoff ....................... %f\n",param_13);
    fprintf(param_1,"Number of levels for enhanced cutoff .. %d\n",(ulonglong)(uint)param_14);
  }
  if (param_15[2] != (pme_SolverParameters)0x0) {
    fprintf(param_1,"Enhanced reduction cutoff frequency ... %f\n",*(undefined8 *)(param_15 + 0x90))
    ;
  }
  fprintf(param_1,"Number of requested modes ............. %d\n",
          (ulonglong)*(uint *)(param_15 + 0x48));
  fprintf(param_1,"Number of selected dofs ............... %d\n",
          (ulonglong)*(uint *)(param_15 + 0x50));
  fprintf(param_1,"Number of residual vectors ............ %d\n",
          (ulonglong)*(uint *)(param_15 + 0x4c));
  fprintf(param_1,"Number of rhs vectors ................. %d\n",
          (ulonglong)*(uint *)(param_15 + 0x54));
  fprintf(param_1,"Number of rhs solution vectors ........ %d\n",
          (ulonglong)*(uint *)(param_15 + 0x58));
  puVar1 = &DAT_180163d88;
  puVar2 = &DAT_180163d88;
  if (*param_15 != (pme_SolverParameters)0x0) {
    puVar2 = &DAT_180163d84;
  }
  fprintf(param_1,"Structural damping .................... %s\n",puVar2);
  puVar2 = &DAT_180163d88;
  if (param_15[1] != (pme_SolverParameters)0x0) {
    puVar2 = &DAT_180163d84;
  }
  fprintf(param_1,"Viscous damping ....................... %s\n",puVar2);
  fprintf(param_1,"Global shift value .................... %f\n\n",*(undefined8 *)(param_15 + 0x60))
  ;
  fprintf(param_1,"Number of supernodes .................. %d\n",(ulonglong)(uint)param_2);
  fprintf(param_1,"Number of residual supernodes ......... %d\n",(ulonglong)(uint)param_3);
  fprintf(param_1,"Largest internal size ................. %d\n",(ulonglong)(uint)param_4);
  fprintf(param_1,"Smallest internal size ................ %d\n",(ulonglong)(uint)param_6);
  fprintf(param_1,"Largest external size ................. %d\n\n",(ulonglong)(uint)param_5);
  fprintf(param_1,"Number of separate trees .............. %d\n",(ulonglong)(uint)param_7);
  fprintf(param_1,"Factorization flop count stiffness .... %5.3e\n",param_8);
  fprintf(param_1,"Factorization flop count mass ......... %5.3e\n",param_9);
  fprintf(param_1,"Factorization flop count s-damping .... %5.3e\n",param_10);
  fprintf(param_1,"Factorization flop count v-damping .... %5.3e\n\n",param_11);
  fprintf(param_1,"Number of threads ..................... %d\n",
          (ulonglong)*(uint *)(param_15 + 0x6c));
  fprintf(param_1,"Number of gpus ........................ %d\n\n",
          (ulonglong)*(uint *)(param_15 + 0x70));
  fprintf(param_1,"Number of retained dofs ............... %d\n",
          (ulonglong)*(uint *)(param_15 + 0xa4));
  fprintf(param_1,"Last supernode size ................... %d\n",(ulonglong)(uint)param_17);
  if (param_18) {
    puVar1 = &DAT_180163d84;
  }
  fprintf(param_1,"Wide scheduler ........................ %s\n\n",puVar1);
  fprintf(param_1,"Block size for CPU .................... %d\n",(ulonglong)*(uint *)(param_16 + 4))
  ;
  fprintf(param_1,"Block size for GPU .................... %d\n",
          (ulonglong)*(uint *)(param_16 + 0x14));
  fprintf(param_1,"Block size for GPU BwdUpdOnly ......... %d\n\n",
          (ulonglong)*(uint *)(param_16 + 0x18));
  fprintf(param_1,"Number of acoustic dofs (FCA) ......... %d\n",
          (ulonglong)*(uint *)(param_15 + 0xac));
  fprintf(param_1,"Acoustic Factor         (FCA) ......... %f\n",*(undefined8 *)(param_15 + 0xb0));
  fprintf(param_1,"Number of acoustic supnernodes ........ %d\n",(ulonglong)(uint)param_19);
  fprintf(param_1,"====================================================================\n");
                    /* WARNING: Could not recover jumptable at 0x00018001fd19. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  fflush(param_1);
  return;
}

