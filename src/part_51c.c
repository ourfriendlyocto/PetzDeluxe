#include "petz.h"

/* 51cda0 */
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_51cda0(int4 *this);
int4 __thiscall sub_51cda0(int4 *this)

{
  int4 extraout_EAX=0;
  int4 iVar1;
  int4 *piVar2;
  
  iVar1 = this[1];
  piVar2 = (int4 *)*this;
  if (iVar1 != 0) {
    do {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar2)))((int4)(piVar2),(int4)(0));
      piVar2 = piVar2 + 0xf;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  iVar1 = 0;
  if ((void *)*this != (void *)0x0) {
    PetzDelete((void *)*this);
    *this = 0;
    iVar1 = extraout_EAX;
  }
  return iVar1;
}

/* 51cde0 */
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_51cde0(int4 *this);
int4 __thiscall sub_51cde0(int4 *this)

{
  int4 extraout_EAX=0;
  int4 iVar1;
  int4 *piVar2;
  
  iVar1 = this[1];
  piVar2 = (int4 *)*this;
  if (iVar1 != 0) {
    do {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar2)))((int4)(piVar2),(int4)(0));
      piVar2 = piVar2 + 0x50;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  iVar1 = 0;
  if ((void *)*this != (void *)0x0) {
    PetzDelete((void *)*this);
    *this = 0;
    iVar1 = extraout_EAX;
  }
  return iVar1;
}

/* 51ce20 */
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_51ce20(int4 *this);
int4 __thiscall sub_51ce20(int4 *this)

{
  int4 extraout_EAX=0;
  int4 iVar1;
  int4 *piVar2;
  
  iVar1 = this[1];
  piVar2 = (int4 *)*this;
  if (iVar1 != 0) {
    do {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar2)))((int4)(piVar2),(int4)(0));
      piVar2 = piVar2 + 3;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  iVar1 = 0;
  if ((void *)*this != (void *)0x0) {
    PetzDelete((void *)*this);
    *this = 0;
    iVar1 = extraout_EAX;
  }
  return iVar1;
}

/* 51ce60 */
extern void __thiscall XDLink__Detach(int4 *this);
extern int4 __thiscall sub_481e80(int4 *this, int4 a1);
extern void __cdecl PetzDelete(void *a1);
extern int4 __stdcall sub_51cfc0(int4 a1, int4 a2);
extern int4 __cdecl sub_463ff0(int4 a1);
int4 __thiscall sub_51ce60(int4 *this, int4 a1);
#define piStack_10 (*(int4 **)(_stk+0))
#define piStack_c (*(int4 **)(_stk+4))
#define iStack_8 (*(int4 *)(_stk+8))
#define piStack_4 (*(int4 **)(_stk+12))
int4 __thiscall sub_51ce60(int4 *this, int4 a1)

{
  char _stk[16] __attribute__((aligned(4)));

  int4 *this_00;
  int4 *piVar1;
  int4 **ppiVar2;
  int4 iVar3;
  int4 *a1_00;




  
  iVar3 = a1;
  if (this[2] < a1) {
    piVar1 = (int4 *)(this[2] * 2);
    piStack_10 = piVar1;
    piStack_c = (int4 *)a1;
    a1 = 1;
    ppiVar2 = (int4 **)&a1;
    if (0 < (int4)piVar1) {
      ppiVar2 = &piStack_10;
    }
    if ((int4)*ppiVar2 < iVar3) {
      ppiVar2 = &piStack_c;
    }
    piVar1 = *ppiVar2;
    a1_00 = (int4 *)*this;
    this[2] = (int4)piVar1;
    piStack_4 = a1_00;
    iVar3 = sub_463ff0((int4)piVar1 * 0x3c);
    *this = iVar3;
    sub_51cfc0(iVar3,this[1]);
    iVar3 = this[1];
    piVar1 = (int4 *)*this;
    if (0 < iVar3) {
      a1 = iVar3;
      while( true ) {
        piStack_c = a1_00 + 0xf;
        piStack_10 = piVar1 + 0xf;
        iVar3 = a1_00[1];
        piVar1[1] = iVar3;
        iVar3 = a1_00[5];
        sub_481e80(piVar1 + 2,iVar3);
        iStack_8 = a1_00[9];
        iVar3 = piVar1[9];
        this_00 = piVar1 + 6;
        if (iStack_8 != iVar3) {
          if ((int4 *)piVar1[7] != this_00) {
            XDLink__Detach(this_00);
          }
          piVar1[9] = iStack_8;
          if (iStack_8 != 0) {
            ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 4))))((int4)(this_00),(int4)(*(int4 *)(*(int4 *)(iStack_8 + 0x130) + 4) + 0x130 + iStack_8));
          }
        }
        piVar1[10] = a1_00[10];
        piVar1[0xb] = a1_00[0xb];
        piVar1[0xc] = a1_00[0xc];
        piVar1[0xe] = a1_00[0xe];
        a1 = a1 + -1;
        piVar1[0xd] = a1_00[0xd];
        if (a1 == 0) break;
        a1_00 = piStack_c;
        piVar1 = piStack_10;
      }
      a1 = 0;
      a1_00 = piStack_4;
    }
    iVar3 = this[1];
    if (iVar3 != 0) {
      piVar1 = a1_00;
      do {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(0));
        piVar1 = piVar1 + 0xf;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
    if (a1_00 != (int4 *)0x0) {
      PetzDelete(a1_00);
    }
  }
  return (int4)this;
}
#undef piStack_10
#undef piStack_c
#undef iStack_8
#undef piStack_4

/* 51cfc0 */
extern int4 __thiscall sub_481e80(int4 *this, int4 a1);
int4 __stdcall sub_51cfc0(int4 a1, int4 a2);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __stdcall sub_51cfc0(int4 a1, int4 a2)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *this;
  int4 *this_00;
  uint4 uVar1;
  int4 iVar2;
  xunknown4 *pxVar3;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  pxVar3 = (xunknown4 *)a1;
  for (uVar1 = a2 * 0xf & 0x3fffffff; uVar1 != 0; uVar1 = uVar1 - 1) {
    *pxVar3 = 0;
    pxVar3 = pxVar3 + 1;
  }
  for (iVar2 = 0; iVar2 != 0; iVar2 = iVar2 + -1) {
    *(xunknown1 *)pxVar3 = 0;
    pxVar3 = (xunknown4 *)((int4)pxVar3 + 1);
  }
  if (a2 != 0) {
    do {
      xStack_4 = 0;
      if ((xunknown4 *)a1 != (xunknown4 *)0x0) {
        this = (int4 *)(a1 + 8);
        *(int4 **)(a1 + 0x10) = this;
        *(int4 **)(a1 + 0xc) = this;
        *(xunknown4 *)(a1 + 0x14) = 0;
        *this = A(0x5b57ec);
        this_00 = (int4 *)(a1 + 0x18);
        *(int4 **)(a1 + 0x20) = this_00;
        *(int4 **)(a1 + 0x1c) = this_00;
        *(xunknown4 *)(a1 + 0x24) = 0;
        *this_00 = A(0x5b57ec);
        ((struct{uint4 l:8,h:24;}*)&xStack_4)->h = 0;
        (*(uint1*)((char*)&xStack_4+0)) = 2;
        xStack_4 = 2;
        *(xunknown4 *)a1 = A(0x5b87c8);
        *(xunknown4 *)(a1 + 4) = 0xffffffff;
        sub_481e80(this,0);
        sub_481e80(this_00,0);
        *(xunknown4 *)(a1 + 0x28) = 0xffffffff;
        *(xunknown4 *)(a1 + 0x2c) = 0xffffffff;
        *(xunknown4 *)(a1 + 0x30) = 0xffffffff;
        *(xunknown4 *)a1 = A(0x5bf1b4);
        *(xunknown4 *)(a1 + 0x38) = 0;
        *(xunknown4 *)(a1 + 0x34) = 0xffffffff;
      }
      a1 = a1 + 0x3c;
      a2 = a2 + -1;
      xStack_4 = 0xffffffff;
    } while (a2 != 0);
  }
  *unaff_FS_OFFSET = xStack_c;
  return 0;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 51cb80 */
int4 __thiscall sub_51cb80(int4 *this);
int4 __thiscall sub_51cb80(int4 *this)

{
  int4 *piVar1;
  
  piVar1 = this + 0x1c;
  this[0x1e] = (int4)piVar1;
  this[0x1d] = (int4)piVar1;
  this[0x1f] = 0;
  *piVar1 = A(0x5b5a3c);
  piVar1 = this + 0x20;
  this[0x22] = (int4)piVar1;
  this[0x21] = (int4)piVar1;
  this[0x23] = 0;
  *piVar1 = A(0x5b5a3c);
  piVar1 = this + 0x25;
  this[0x27] = (int4)piVar1;
  this[0x26] = (int4)piVar1;
  this[0x28] = 0;
  *piVar1 = A(0x5b57ec);
  return (int4)this;
}
