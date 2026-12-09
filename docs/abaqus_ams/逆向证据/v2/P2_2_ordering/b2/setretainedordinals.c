
/* void __cdecl std_SetRetainedDofOrdinals(int const * __ptr64,int) */

void __cdecl std_SetRetainedDofOrdinals(int *param_1,int param_2)

{
  sub_genDataManager *this;
  
                    /* 0x39a5af0  8426  ?std_SetRetainedDofOrdinals@@YAXPEBHH@Z */
  this = thr_GlobalSingleton<sub_genDataManager>::Instance();
  sub_genDataManager::SetRetainedDofOrdinals(this,param_1,param_2);
  return;
}

