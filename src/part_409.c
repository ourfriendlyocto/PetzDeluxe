#include "petz.h"

/* 409bd0 */
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_409bd0(int4 *this);
int4 __thiscall sub_409bd0(int4 *this)

{
  int4 extraout_EAX=0;
  int4 iVar1;
  xunknown4 *pxVar2;
  
  iVar1 = this[1];
  pxVar2 = (xunknown4 *)*this;
  if (iVar1 != 0) {
    do {
      if ((void *)*pxVar2 != (void *)0x0) {
        PetzDelete((void *)*pxVar2);
        *pxVar2 = 0;
      }
      pxVar2 = pxVar2 + 1;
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

/* 409c20 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __stdcall sub_409cf0(int4 a1, int4 a2);
extern int4 __thiscall mystring__op(int4 *this, int4 *a1);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_409c20(int4 *this, int4 a1);
#define iStack_c (*(int4 *)(_stk+0))
#define iStack_8 (*(int4 *)(_stk+4))
#define piStack_4 (*(int4 **)(_stk+8))
int4 __thiscall sub_409c20(int4 *this, int4 a1)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 iVar1;
  int4 *piVar2;
  int4 iVar3;
  int4 *piVar4;



  
  iVar3 = a1;
  if (this[2] < a1) {
    iVar1 = this[2] * 2;
    iStack_c = iVar1;
    iStack_8 = a1;
    a1 = 1;
    piVar2 = &a1;
    if (0 < iVar1) {
      piVar2 = &iStack_c;
    }
    if (*piVar2 < iVar3) {
      piVar2 = &iStack_8;
    }
    iVar3 = *piVar2;
    piVar2 = (int4 *)*this;
    this[2] = iVar3;
    piStack_4 = piVar2;
    iVar3 = sub_463ff0(iVar3 << 2);
    *this = iVar3;
    sub_409cf0(iVar3,this[1]);
    iVar3 = this[1];
    if (0 < iVar3) {
      piVar4 = (int4 *)*this;
      do {
        mystring__op(piVar4,piVar2);
        iVar3 = iVar3 + -1;
        piVar4 = piVar4 + 1;
        piVar2 = piVar2 + 1;
      } while (iVar3 != 0);
      piVar2 = piStack_4;
    }
    iVar3 = this[1];
    if (iVar3 != 0) {
      piVar4 = piVar2;
      do {
        if ((void *)*piVar4 != (void *)0x0) {
          PetzDelete((void *)*piVar4);
          *piVar4 = 0;
        }
        piVar4 = piVar4 + 1;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
    if (piVar2 != (int4 *)0x0) {
      PetzDelete(piVar2);
    }
  }
  return (int4)this;
}
#undef iStack_c
#undef iStack_8
#undef piStack_4

/* 409cf0 */
extern int4 __cdecl sub_463ff0(int4 a1);
int4 __stdcall sub_409cf0(int4 a1, int4 a2);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __stdcall sub_409cf0(int4 a1, int4 a2)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 iVar1;
  xunknown4 *pxVar2;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_c = *unaff_FS_OFFSET;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  pxVar2 = (xunknown4 *)a1;
  for (iVar1 = a2; iVar1 != 0; iVar1 = iVar1 + -1) {
    *pxVar2 = 0;
    pxVar2 = pxVar2 + 1;
  }
  if (a2 != 0) {
    iVar1 = a2;
    do {
      xStack_4 = 0;
      if ((xunknown4 *)a1 != (xunknown4 *)0x0) {
        a2 = sub_463ff0(1);
        *(int4 *)a1 = a2;
        *(xunknown1 *)a2 = 0;
      }
      a1 = a1 + 4;
      iVar1 = iVar1 + -1;
      xStack_4 = 0xffffffff;
    } while (iVar1 != 0);
  }
  *unaff_FS_OFFSET = xStack_c;
  return a2;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 409d70 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __stdcall sub_409cf0(int4 a1, int4 a2);
extern int4 __thiscall mystring__op(int4 *this, int4 *a1);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_409d70(int4 *this, int4 a1);
int4 __thiscall sub_409d70(int4 *this, int4 a1)

{
  int4 *a1_00;
  int4 iVar1;
  int4 *piVar2;
  int4 *a1_01;
  
  a1_00 = (int4 *)*this;
  this[2] = a1;
  iVar1 = sub_463ff0(a1 << 2);
  *this = iVar1;
  sub_409cf0(iVar1,this[1]);
  iVar1 = this[1];
  if (0 < iVar1) {
    piVar2 = (int4 *)*this;
    a1_01 = a1_00;
    do {
      mystring__op(piVar2,a1_01);
      iVar1 = iVar1 + -1;
      piVar2 = piVar2 + 1;
      a1_01 = a1_01 + 1;
    } while (iVar1 != 0);
  }
  iVar1 = this[1];
  if (iVar1 != 0) {
    piVar2 = a1_00;
    do {
      if ((void *)*piVar2 != (void *)0x0) {
        PetzDelete((void *)*piVar2);
        *piVar2 = 0;
      }
      piVar2 = piVar2 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  if (a1_00 != (int4 *)0x0) {
    PetzDelete(a1_00);
  }
  return (int4)this;
}

/* 409e10 */
#define iRam005a7738 (*(int4 *)A(0x5a7738))
#define iRam00658f48 (*(int4 *)A(0x658f48))
#define xRam005a773c (*(xunknown4 *)A(0x5a773c))
#define xRam00658f4c (*(xunknown4 *)A(0x658f4c))
int4 __cdecl sub_409e10(void);
int4 __cdecl sub_409e10(void)

{
  iRam00658f48 = iRam005a7738;
  xRam00658f4c = xRam005a773c;
  return iRam005a7738;
}
#undef iRam005a7738
#undef iRam00658f48
#undef xRam005a773c
#undef xRam00658f4c

/* 409e30 */
#define xRam00658df4 (*(xunknown4 *)A(0x658df4))
#define iRam005a7740 (*(int4 *)A(0x5a7740))
#define xRam005a7744 (*(xunknown4 *)A(0x5a7744))
#define iRam00658df0 (*(int4 *)A(0x658df0))
int4 __cdecl sub_409e30(void);
int4 __cdecl sub_409e30(void)

{
  iRam00658df0 = iRam005a7740;
  xRam00658df4 = xRam005a7744;
  return iRam005a7740;
}
#undef xRam00658df4
#undef iRam005a7740
#undef xRam005a7744
#undef iRam00658df0

/* 409e50 */
#define xRam006590dc (*(xunknown4 *)A(0x6590dc))
#define xRam005a774c (*(xunknown4 *)A(0x5a774c))
#define iRam006590d8 (*(int4 *)A(0x6590d8))
#define iRam005a7748 (*(int4 *)A(0x5a7748))
int4 __cdecl sub_409e50(void);
int4 __cdecl sub_409e50(void)

{
  iRam006590d8 = iRam005a7748;
  xRam006590dc = xRam005a774c;
  return iRam005a7748;
}
#undef xRam006590dc
#undef xRam005a774c
#undef iRam006590d8
#undef iRam005a7748

/* 409e70 */
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define _iRam005a7738 (*(float8 *)A(0x5a7738))
#define fRam00658f30 (*(float8 *)A(0x658f30))
int4 __cdecl sub_409e70(void);
int4 __cdecl sub_409e70(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00658f30 = fRam005a7668 / _iRam005a7738;
  return in_EAX;
}
#undef fRam005a7668
#undef _iRam005a7738
#undef fRam00658f30

/* 409e90 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define _iRam005a7738 (*(float8 *)A(0x5a7738))
#define fRam00659528 (*(float8 *)A(0x659528))
int4 __cdecl sub_409e90(void);
int4 __cdecl sub_409e90(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00659528 = _iRam005a7738 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef _iRam005a7738
#undef fRam00659528

/* 409eb0 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam00658fa0 (*(float8 *)A(0x658fa0))
#define _iRam005a7748 (*(float8 *)A(0x5a7748))
int4 __cdecl sub_409eb0(void);
int4 __cdecl sub_409eb0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00658fa0 = fRam005a7678 / _iRam005a7748;
  return in_EAX;
}
#undef fRam005a7678
#undef fRam00658fa0
#undef _iRam005a7748

/* 409ed0 */
#define fRam00659208 (*(float8 *)A(0x659208))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define _iRam005a7748 (*(float8 *)A(0x5a7748))
int4 __cdecl sub_409ed0(void);
int4 __cdecl sub_409ed0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00659208 = _iRam005a7748 * fRam005a7680;
  return in_EAX;
}
#undef fRam00659208
#undef fRam005a7680
#undef _iRam005a7748

/* 409ef0 */
extern char fn_409f20[] __asm__("_sub_409f20");
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __cdecl sub_59428c(int4 a1);
#define xRam006590cc (*(xunknown4 *)A(0x6590cc))
#define xRam006590d0 (*(xunknown4 *)A(0x6590d0))
#define iRam006590c8 (*(int4 *)A(0x6590c8))
int4 __cdecl sub_409ef0(void);
int4 __cdecl sub_409ef0(void)

{
  int4 iVar1;
  
  iRam006590c8 = 0;
  xRam006590cc = 0;
  xRam006590d0 = 0;
  iRam006590c8 = sub_463ff0(0);
  iVar1 = sub_59428c(FN(fn_409f20));
  return iVar1;
}
#undef xRam006590cc
#undef xRam006590d0
#undef iRam006590c8

/* 409f20 */
extern void __cdecl PetzDelete(void *a1);
#define iRam006590c8 (*(void **)A(0x6590c8))
int4 __cdecl sub_409f20(void);
int4 __cdecl sub_409f20(void)

{
  int4 extraout_EAX=0;
  int4 iVar1;
  
  iVar1 = 0;
  if (iRam006590c8 != (void *)0x0) {
    PetzDelete(iRam006590c8);
    iRam006590c8 = (void *)0x0;
    iVar1 = extraout_EAX;
  }
  return iVar1;
}
#undef iRam006590c8

/* 409f40 */
extern void __thiscall PetzApp_CommandList__Push(int4 *this, int4 *a1);
void __cdecl DoShellRequestReadoptPetz(int4 *a1);
#define aiStack_14 (*(int4 (*) [4])(_stk+0))
#define piStack_4 (*(int4 **)(_stk+16))
void __cdecl DoShellRequestReadoptPetz(int4 *a1)

{
  char _stk[20] __attribute__((aligned(4)));



  
  aiStack_14[0] = 0x11;
  piStack_4 = a1;
  PetzApp_CommandList__Push((int4 *)A(0x6587e0),aiStack_14);
  return;
}
#undef aiStack_14
#undef piStack_4

/* 409f70 */
#define iRam006626a8 (*(int4 *)A(0x6626a8))
#define pcRam005a70c8 (*(code **)A(0x5a70c8))
void __cdecl InitPetzDialogPalette(int4 *a1);
#define aiStack_40 (*(int4 (*) [16])(_stk+0))
void __cdecl InitPetzDialogPalette(int4 *a1)

{
  char _stk[64] __attribute__((aligned(4)));

  code *pcVar1;
  int4 iVar2;

  
  ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a752c)))((int4)((int4)a1),(int4)((int4)aiStack_40));
  pcVar1 = pcRam005a70c8;
  if (iRam006626a8 != 0) {
    iVar2 = ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a70c8)))((int4)(aiStack_40[0]),(int4)(iRam006626a8),(int4)(0));
    ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70cc)))((int4)(aiStack_40[0]));
    ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a70c8)))((int4)(aiStack_40[0]),(int4)(iVar2),(int4)(0));
  }
  ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7530)))((int4)((int4)a1),(int4)((int4)aiStack_40));
  return;
}
#undef iRam006626a8
#undef pcRam005a70c8
#undef aiStack_40

/* 409fd0 */
int4 __cdecl sub_409fd0(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5, int4 a6, int4 a7);
#define xStack_1c (*(xunknown4 *)(_stk+0))
#define xStack_18 (*(xunknown4 *)(_stk+4))
#define xStack_8 (*(xunknown4 *)(_stk+20))
int4 __cdecl sub_409fd0(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5, int4 a6, int4 a7)

{
  char _stk[28] __attribute__((aligned(4)));

  int4 iVar1;



  
  switch(a2 & 0xffff) {
  case 0:
    goto code_r0x0040a012;
  case 1:
    goto code_r0x00409ff9;
  case 2:
    *(int4 *)a7 = *(int4 *)a7 - a6;
code_r0x0040a012:
    iVar1 = *(int4 *)a7;
    *(int4 *)a7 = iVar1 + -1;
    a5 = a4;
    if (iVar1 + -1 <= a4) {
code_r0x0040a024:
      *(int4 *)a7 = a5;
    }
code_r0x0040a026:
    xStack_8 = *(xunknown4 *)a7;
    xStack_1c = 0x1c;
    xStack_18 = 4;
    ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7608)))((int4)(a3),(int4)(2),(int4)((int4)&xStack_1c),(int4)(1));
    return 1;
  case 3:
    *(int4 *)a7 = *(int4 *)a7 + a6;
code_r0x00409ff9:
    iVar1 = *(int4 *)a7;
    *(int4 *)a7 = iVar1 + 1;
    if (iVar1 + 1 < a5) goto code_r0x0040a026;
    goto code_r0x0040a024;
  default:
    goto code_r0x0040a026;
  case 5:
    a5 = (uint4)a2 >> 0x10;
    goto code_r0x0040a024;
  }
}
#undef xStack_1c
#undef xStack_18
#undef xStack_8
