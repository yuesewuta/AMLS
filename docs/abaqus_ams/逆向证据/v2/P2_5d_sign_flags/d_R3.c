
/* public: double const * __ptr64 __cdecl SMAEqsPmeBufferManager::AccessBlockR(int,int,int)const
   __ptr64 */

double * __thiscall
SMAEqsPmeBufferManager::AccessBlockR
          (SMAEqsPmeBufferManager *this,int param_1,int param_2,int param_3)

{
                    /* 0x3bac0  719  ?AccessBlockR@SMAEqsPmeBufferManager@@QEBAPEBNHHH@Z
                       0x3bac0  720  ?AccessBlockR@pme_BufferManager@@QEBAPEBNHHH@Z */
  return *(double **)
          (*(longlong *)
            (*(longlong *)(*(longlong *)(this + 0x18) + (longlong)param_1 * 8) +
            (longlong)param_2 * 8) + (longlong)param_3 * 8);
}

