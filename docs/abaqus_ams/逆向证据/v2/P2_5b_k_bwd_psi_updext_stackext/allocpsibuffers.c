
/* public: void __cdecl SMAEqsPmeSMPAuxData::AllocatePsiBuffers(int,struct SMAEqsPmeItemStructure
   const * __ptr64) __ptr64 */

void __thiscall
SMAEqsPmeSMPAuxData::AllocatePsiBuffers
          (SMAEqsPmeSMPAuxData *this,int param_1,SMAEqsPmeItemStructure *param_2)

{
  SMAEqsPmeBufferManager *this_00;
  undefined8 uVar1;
  
                    /* 0x4e880  797
                       ?AllocatePsiBuffers@SMAEqsPmeSMPAuxData@@QEAAXHPEBUSMAEqsPmeItemStructure@@@Z
                        */
  this_00 = mem_OperatorNewThrow(0x28);
  if (this_00 != (SMAEqsPmeBufferManager *)0x0) {
    uVar1 = SMAEqsPmeBufferManager::SMAEqsPmeBufferManager
                      (this_00,*(SMABasCamPool **)(this + 0x188),*(int *)(this + 0x18),param_1,
                       *(int *)(param_2 + (longlong)param_1 * 0xa8 + 0x38),param_2);
    *(undefined8 *)(this + 0xf0) = uVar1;
    return;
  }
  *(undefined8 *)(this + 0xf0) = 0;
  return;
}

