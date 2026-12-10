
/* public: double * __ptr64 __cdecl SMAEqsPmeBufferManager::AccessBlockW(int,int,int,int) __ptr64 */

double * __thiscall
SMAEqsPmeBufferManager::AccessBlockW
          (SMAEqsPmeBufferManager *this,int param_1,int param_2,int param_3,int param_4)

{
  void *pvVar1;
  
                    /* 0x32130  721  ?AccessBlockW@SMAEqsPmeBufferManager@@QEAAPEANHHHH@Z
                       0x32130  722  ?AccessBlockW@pme_BufferManager@@QEAAPEANHHHH@Z */
  pvVar1 = SMABasCamPool::Alloc(*(SMABasCamPool **)(this + 0x20),(longlong)param_4 << 3);
  *(void **)((longlong)param_3 * 8 +
            *(longlong *)
             (*(longlong *)(*(longlong *)(this + 0x18) + (longlong)param_1 * 8) +
             (longlong)param_2 * 8)) = pvVar1;
  return *(double **)
          ((longlong)param_3 * 8 +
          *(longlong *)
           (*(longlong *)(*(longlong *)(this + 0x18) + (longlong)param_1 * 8) +
           (longlong)param_2 * 8));
}

