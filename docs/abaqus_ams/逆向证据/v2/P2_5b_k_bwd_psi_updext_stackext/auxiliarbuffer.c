
/* public: double * __ptr64 __cdecl SMAEqsPmeSMPAuxData::AuxiliarBuffer(int)const __ptr64 */

double * __thiscall SMAEqsPmeSMPAuxData::AuxiliarBuffer(SMAEqsPmeSMPAuxData *this,int param_1)

{
                    /* 0x3a440  868  ?AuxiliarBuffer@SMAEqsPmeSMPAuxData@@QEBAPEANH@Z
                       0x3a440  869  ?AuxiliarBufferConst@SMAEqsPmeSMPAuxData@@QEBAPEBNH@Z */
  return (double *)
         (*(longlong *)(this + 0x10) +
         (longlong)(*(int *)(this + 0x1c) * *(int *)(this + 0x18) * param_1) * 8);
}

