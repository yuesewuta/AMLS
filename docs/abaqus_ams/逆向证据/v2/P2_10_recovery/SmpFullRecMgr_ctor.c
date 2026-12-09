
/* public: __cdecl SMAEqsPmeSmpFullRecoveryManager::SMAEqsPmeSmpFullRecoveryManager(int,int,struct
   pme_SubstructureTransData * __ptr64,struct _iobuf * __ptr64) __ptr64 */

SMAEqsPmeSmpFullRecoveryManager * __thiscall
SMAEqsPmeSmpFullRecoveryManager::SMAEqsPmeSmpFullRecoveryManager
          (SMAEqsPmeSmpFullRecoveryManager *this,int param_1,int param_2,
          pme_SubstructureTransData *param_3,_iobuf *param_4)

{
                    /* 0x77250  119
                       ??0SMAEqsPmeSmpFullRecoveryManager@@QEAA@HHPEAUpme_SubstructureTransData@@PEAU_iobuf@@@Z
                        */
  *(pme_SubstructureTransData **)this = param_3;
  *(int *)(this + 8) = param_1;
  *(int *)(this + 0xc) = param_2;
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x58) = 0;
  *(undefined4 *)(this + 0x70) = 0;
  *(_iobuf **)(this + 0x90) = param_4;
  Init(this);
  return this;
}

