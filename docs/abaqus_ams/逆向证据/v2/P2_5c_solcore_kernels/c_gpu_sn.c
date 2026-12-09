
/* public: class thr_AtomicCounter & __ptr64 __cdecl GPUSolSupernode::Run(void) __ptr64 */

thr_AtomicCounter * __thiscall GPUSolSupernode::Run(GPUSolSupernode *this)

{
                    /* 0x5a720  1719  ?Run@GPUSolSupernode@@QEAAAEAVthr_AtomicCounter@@XZ */
  thr_AtomicCounter::Increment((thr_AtomicCounter *)(*(longlong *)(this + 0xd8) + 0x584),1);
  return (thr_AtomicCounter *)(*(longlong *)(this + 0xd8) + 0x584);
}

