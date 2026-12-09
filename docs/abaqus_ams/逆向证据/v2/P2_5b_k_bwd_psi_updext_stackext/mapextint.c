
/* public: struct pme_BlockAssemble2 const * __ptr64 __cdecl
   SMAEqsPmeSMPAuxData::MapExtInt(int)const __ptr64 */

pme_BlockAssemble2 * __thiscall
SMAEqsPmeSMPAuxData::MapExtInt(SMAEqsPmeSMPAuxData *this,int param_1)

{
                    /* 0x32880  1783
                       ?MapExtInt@SMAEqsPmeSMPAuxData@@QEBAPEBUpme_BlockAssemble2@@H@Z */
  return *(pme_BlockAssemble2 **)(*(longlong *)(this + 0xe8) + (longlong)param_1 * 8);
}

