
/* public: __cdecl SMAEqsPmeRhsOperators::SMAEqsPmeRhsOperators(int,int,int,int,int,class
   pme_SymbolicFactor * __ptr64) __ptr64 */

SMAEqsPmeRhsOperators * __thiscall
SMAEqsPmeRhsOperators::SMAEqsPmeRhsOperators
          (SMAEqsPmeRhsOperators *this,int param_1,int param_2,int param_3,int param_4,int param_5,
          pme_SymbolicFactor *param_6)

{
                    /* 0x44d40  89  ??0SMAEqsPmeRhsOperators@@QEAA@HHHHHPEAVpme_SymbolicFactor@@@Z
                        */
  *(int *)(this + 0xc) = param_4;
  *(int *)(this + 0x10) = param_5;
  *(int *)this = param_1;
  *(undefined8 *)(this + 0x14) = 0;
  *(undefined8 *)(this + 0x1c) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0x50) = 0;
  *(int *)(this + 4) = param_2;
  *(int *)(this + 8) = param_3;
  CreateItemStructures(this,param_6);
  return this;
}

