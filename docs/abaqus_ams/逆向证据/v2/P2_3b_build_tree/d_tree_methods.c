// ===== 0x183815a70  SMAFsmSubstructureTreeIterator::~SMAFsmSubstructureTreeIterator =====

/* public: __cdecl SMAFsmSubstructureTreeIterator::~SMAFsmSubstructureTreeIterator(void) __ptr64 */

void __thiscall
SMAFsmSubstructureTreeIterator::~SMAFsmSubstructureTreeIterator
          (SMAFsmSubstructureTreeIterator *this)

{
  code *pcVar1;
  longlong lVar2;
  undefined8 in_R9;
  
                    /* 0x3815a70  1395  ??1SMAFsmSubstructureTreeIterator@@QEAA@XZ */
  lVar2 = *(longlong *)(this + 0xb0);
  pcVar1 = *(code **)(this + 0xa8);
  if (pcVar1 != (code *)0x0) {
    (*pcVar1)(lVar2,(*(longlong *)(this + 0xb8) - lVar2) / (longlong)*(int *)(this + 0x98),pcVar1,
              in_R9,0xfffffffffffffffe);
    lVar2 = *(longlong *)(this + 0xb0);
  }
  if (lVar2 != 0) {
    mem_Free();
  }
  SMAFsmSubstructureElement::~SMAFsmSubstructureElement((SMAFsmSubstructureElement *)(this + 8));
  return;
}



// ===== 0x183815c40  SMAFsmSubstructureTreeIterator::CurrentItem =====

/* public: struct SMAFsmSubstructureElement const & __ptr64 __cdecl
   SMAFsmSubstructureTreeIterator::CurrentItem(void)const __ptr64 */

SMAFsmSubstructureElement * __thiscall
SMAFsmSubstructureTreeIterator::CurrentItem(SMAFsmSubstructureTreeIterator *this)

{
  SMAFsmSubstructureElement *pSVar1;
  
                    /* 0x3815c40  3527
                       ?CurrentItem@SMAFsmSubstructureTreeIterator@@QEBAAEBUSMAFsmSubstructureElement@@XZ
                        */
  pSVar1 = (SMAFsmSubstructureElement *)(this + 8);
  if (*(int *)this !=
      (int)((*(longlong *)(this + 0xb8) - *(longlong *)(this + 0xb0)) /
           (longlong)*(int *)(this + 0x98))) {
    pSVar1 = *(SMAFsmSubstructureElement **)
              (*(longlong *)(this + 0xb0) + (longlong)*(int *)this * 8);
  }
  return pSVar1;
}



// ===== 0x183815d00  SMAFsmSubstructureTreeIterator::First =====

/* public: void __cdecl SMAFsmSubstructureTreeIterator::First(void) __ptr64 */

void __thiscall SMAFsmSubstructureTreeIterator::First(SMAFsmSubstructureTreeIterator *this)

{
                    /* 0x3815d00  4049  ?First@SMAFsmSubstructureTreeIterator@@QEAAXXZ */
  *(undefined4 *)this = 0;
  return;
}



// ===== 0x183815d10  SMAFsmSubstructureTreeIterator::IsDone =====

/* public: bool __cdecl SMAFsmSubstructureTreeIterator::IsDone(void)const __ptr64 */

bool __thiscall SMAFsmSubstructureTreeIterator::IsDone(SMAFsmSubstructureTreeIterator *this)

{
                    /* 0x3815d10  5269  ?IsDone@SMAFsmSubstructureTreeIterator@@QEBA_NXZ */
  return *(int *)this ==
         (int)((*(longlong *)(this + 0xb8) - *(longlong *)(this + 0xb0)) /
              (longlong)*(int *)(this + 0x98));
}



// ===== 0x183815d30  SMAFsmSubstructureTreeIterator::Next =====

/* public: void __cdecl SMAFsmSubstructureTreeIterator::Next(void) __ptr64 */

void __thiscall SMAFsmSubstructureTreeIterator::Next(SMAFsmSubstructureTreeIterator *this)

{
                    /* 0x3815d30  5790  ?Next@SMAFsmSubstructureTreeIterator@@QEAAXXZ */
  *(uint *)this =
       *(int *)this +
       (uint)(*(int *)this !=
             (int)((*(longlong *)(this + 0xb8) - *(longlong *)(this + 0xb0)) /
                  (longlong)*(int *)(this + 0x98)));
  return;
}



// ===== 0x183815d60  SMAFsmSubstructureTree::NoTree =====

/* public: bool __cdecl SMAFsmSubstructureTree::NoTree(void)const __ptr64 */

bool __thiscall SMAFsmSubstructureTree::NoTree(SMAFsmSubstructureTree *this)

{
                    /* 0x3815d60  5826  ?NoTree@SMAFsmSubstructureTree@@QEBA_NXZ */
  return *(int *)(this + 0x98) == 0;
}



// ===== 0x183816600  SMAFsmSubstructureTreeIterator::Size =====

/* public: int __cdecl SMAFsmSubstructureTreeIterator::Size(void)const __ptr64 */

int __thiscall SMAFsmSubstructureTreeIterator::Size(SMAFsmSubstructureTreeIterator *this)

{
                    /* 0x3816600  7263  ?Size@SMAFsmSubstructureTreeIterator@@QEBAHXZ */
  return (int)((*(longlong *)(this + 0xb8) - *(longlong *)(this + 0xb0)) /
              (longlong)*(int *)(this + 0x98));
}



// ===== 0x1837fb420  SMABasTreeIteratorGeneric::Next =====

/* public: void __cdecl SMABasTreeIteratorGeneric::Next(void) __ptr64 */

void __thiscall SMABasTreeIteratorGeneric::Next(SMABasTreeIteratorGeneric *this)

{
  longlong lVar1;
  longlong lVar2;
  
                    /* 0x37fb420  5789  ?Next@SMABasTreeIteratorGeneric@@QEAAXXZ */
  lVar2 = *(longlong *)this;
  lVar1 = *(longlong *)(lVar2 + 0x18);
  if (lVar1 == 0) {
    lVar1 = *(longlong *)(lVar2 + 8);
    if (lVar2 == *(longlong *)(lVar1 + 0x18)) {
      do {
        lVar2 = lVar1;
        *(longlong *)this = lVar2;
        lVar1 = *(longlong *)(lVar2 + 8);
      } while (lVar2 == *(longlong *)(lVar1 + 0x18));
    }
    if (*(longlong *)(lVar2 + 0x18) != lVar1) {
      *(longlong *)this = lVar1;
    }
  }
  else {
    *(longlong *)this = lVar1;
    if (*(longlong *)(lVar1 + 0x10) != 0) {
      do {
        lVar2 = *(longlong *)(*(longlong *)this + 0x10);
        *(longlong *)this = lVar2;
      } while (*(longlong *)(lVar2 + 0x10) != 0);
      return;
    }
  }
  return;
}

