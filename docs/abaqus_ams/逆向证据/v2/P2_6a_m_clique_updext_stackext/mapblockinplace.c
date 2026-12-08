
/* void __cdecl pme_MapBlockInPlace(double const * __ptr64,double * __ptr64,int) */

void __cdecl pme_MapBlockInPlace(double *param_1,double *param_2,int param_3)

{
  size_t _Size;
  double *_Dst;
  int iVar1;
  double *_Src;
  int iVar2;
  int iVar3;
  
                    /* 0x153180  3037  ?pme_MapBlockInPlace@@YAXPEBNPEANH@Z */
  iVar3 = param_3 + -1;
  iVar1 = 1;
  _Src = param_1 + (longlong)(((param_3 + 1) * param_3) / 2) + -1;
  _Dst = param_2 + (longlong)(param_3 * param_3) + -1;
  if (-1 < iVar3) {
    _Size = 8;
    iVar2 = iVar3;
    do {
      memcpy(_Dst,_Src,_Size);
      memset(_Dst + -(longlong)iVar2,0,(longlong)iVar2 * 8);
      iVar1 = iVar1 + 1;
      _Dst = _Dst + -(longlong)(param_3 + 1);
      iVar2 = iVar2 + -1;
      _Size = (longlong)iVar1 * 8;
      _Src = _Src + -(longlong)iVar1;
      iVar3 = iVar3 + -1;
    } while (-1 < iVar3);
  }
  return;
}

