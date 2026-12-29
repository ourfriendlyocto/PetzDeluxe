#include "petz.h"

/* 4d79d0 */
extern int4 __thiscall PetzInfoPOD__ctor(int4 *this);
int4 __thiscall PetzInfoPODandThumb__ctor(int4 *this);
int4 __thiscall PetzInfoPODandThumb__ctor(int4 *this)

{
  PetzInfoPOD__ctor(this);
  this[0x501] = 0;
  *this = A(0x5b9d80);
  return (int4)this;
}

/* 4d7a10 */
extern void __thiscall XDib__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
void __thiscall PetzInfoPODandThumb__dtor(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
void __thiscall PetzInfoPODandThumb__dtor(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 iVar1;
  int4 *piVar2;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  *this = A(0x5b9d80);
  piVar2 = (int4 *)this[0x501];
  xStack_4 = 0;
  if (piVar2 != (int4 *)0x0) {
    XDib__dtor(piVar2);
    PetzDelete(piVar2);
    this[0x501] = 0;
  }
  *this = A(0x5b9d70);
  iVar1 = this[0x26d];
  piVar2 = (int4 *)this[0x26c];
  xStack_4 = 0xffffffff;
  if (iVar1 != 0) {
    do {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar2)))((int4)(piVar2),(int4)(0));
      piVar2 = piVar2 + 0xb;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  if ((void *)this[0x26c] != (void *)0x0) {
    PetzDelete((void *)this[0x26c]);
    this[0x26c] = 0;
  }
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4dc4c0 */
extern void __thiscall PetzInfoPOD__StreamOut(int4 *this, int4 *a1);
void __thiscall PetzInfoPODandThumb__StreamOut(int4 *this, int4 *a1);
void __thiscall PetzInfoPODandThumb__StreamOut(int4 *this, int4 *a1)

{
  PetzInfoPOD__StreamOut(this,a1);
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72e0)))((int4)(a1),(int4)((int4)(this + 0x501)),(int4)(4));
  return;
}

/* 4dc4f0 */
extern void __thiscall PetzInfoPOD__StreamIn(int4 *this, int4 *a1);
void __thiscall PetzInfoPODandThumb__StreamIn(int4 *this, int4 *a1);
void __thiscall PetzInfoPODandThumb__StreamIn(int4 *this, int4 *a1)

{
  int4 *piVar1;
  
  piVar1 = a1;
  PetzInfoPOD__StreamIn(this,a1);
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72dc)))((int4)(piVar1),(int4)((int4)&a1),(int4)(4));
  return;
}
