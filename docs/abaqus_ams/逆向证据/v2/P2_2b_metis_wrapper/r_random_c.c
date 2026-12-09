
/* private: __cdecl metC_Random::metC_Random(void) __ptr64 */

metC_Random * __thiscall metC_Random::metC_Random(metC_Random *this)

{
  thr_ThrSingletonRegistry *this_00;
  
                    /* 0x1490  7  ??0metC_Random@@AEAA@XZ */
  thr_ThreadSingletonBase<metC_Random>::thr_ThreadSingletonBase<metC_Random>
            ((thr_ThreadSingletonBase<metC_Random> *)this);
  this_00 = thr_GlobalSingleton<thr_ThrSingletonRegistry>::Instance();
  thr_ThrSingletonRegistry::SetDestructLevel
            (this_00,thr_ThreadSingletonBase<metC_Random>::Finalize,0x1f);
  return this;
}

