#include "petz.h"

/* 4ff040 */
#define iRam0066b020 (*(int4 *)A(0x66b020))
#define xRam0066b024 (*(xunknown4 *)A(0x66b024))
#define xRam005be054 (*(xunknown4 *)A(0x5be054))
#define iRam005be050 (*(int4 *)A(0x5be050))
int4 __cdecl sub_4ff040(void);
int4 __cdecl sub_4ff040(void)

{
  iRam0066b020 = iRam005be050;
  xRam0066b024 = xRam005be054;
  return iRam005be050;
}
#undef iRam0066b020
#undef xRam0066b024
#undef xRam005be054
#undef iRam005be050

/* 4ff060 */
#define iRam005be058 (*(int4 *)A(0x5be058))
#define iRam0066b010 (*(int4 *)A(0x66b010))
#define xRam0066b014 (*(xunknown4 *)A(0x66b014))
#define xRam005be05c (*(xunknown4 *)A(0x5be05c))
int4 __cdecl sub_4ff060(void);
int4 __cdecl sub_4ff060(void)

{
  iRam0066b010 = iRam005be058;
  xRam0066b014 = xRam005be05c;
  return iRam005be058;
}
#undef iRam005be058
#undef iRam0066b010
#undef xRam0066b014
#undef xRam005be05c

/* 4ff080 */
#define xRam0066b034 (*(xunknown4 *)A(0x66b034))
#define iRam0066b030 (*(int4 *)A(0x66b030))
#define xRam005be064 (*(xunknown4 *)A(0x5be064))
#define iRam005be060 (*(int4 *)A(0x5be060))
int4 __cdecl sub_4ff080(void);
int4 __cdecl sub_4ff080(void)

{
  iRam0066b030 = iRam005be060;
  xRam0066b034 = xRam005be064;
  return iRam005be060;
}
#undef xRam0066b034
#undef iRam0066b030
#undef xRam005be064
#undef iRam005be060

/* 4ff0a0 */
#define fRam005be050 (*(float8 *)A(0x5be050))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define fRam0066b018 (*(float8 *)A(0x66b018))
int4 __cdecl sub_4ff0a0(void);
int4 __cdecl sub_4ff0a0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066b018 = fRam005a7668 / fRam005be050;
  return in_EAX;
}
#undef fRam005be050
#undef fRam005a7668
#undef fRam0066b018

/* 4ff0c0 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define fRam005be050 (*(float8 *)A(0x5be050))
#define fRam0066b040 (*(float8 *)A(0x66b040))
int4 __cdecl sub_4ff0c0(void);
int4 __cdecl sub_4ff0c0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066b040 = fRam005be050 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef fRam005be050
#undef fRam0066b040

/* 4ff0e0 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam0066b028 (*(float8 *)A(0x66b028))
#define fRam005be060 (*(float8 *)A(0x5be060))
int4 __cdecl sub_4ff0e0(void);
int4 __cdecl sub_4ff0e0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066b028 = fRam005a7678 / fRam005be060;
  return in_EAX;
}
#undef fRam005a7678
#undef fRam0066b028
#undef fRam005be060

/* 4ff100 */
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define fRam0066b038 (*(float8 *)A(0x66b038))
#define fRam005be060 (*(float8 *)A(0x5be060))
int4 __cdecl sub_4ff100(void);
int4 __cdecl sub_4ff100(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066b038 = fRam005be060 * fRam005a7680;
  return in_EAX;
}
#undef fRam005a7680
#undef fRam0066b038
#undef fRam005be060

/* 4ff400 */
extern void __thiscall EmotionManager__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_4ff400(int4 *this, int4 a1);
int4 __thiscall sub_4ff400(int4 *this, int4 a1)

{
  EmotionManager__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 4ff830 */
int4 __thiscall sub_4ff830(int4 *this, int4 a1);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall sub_4ff830(int4 *this, int4 a1)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 iVar1;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  this[2] = (int4)this;
  this[1] = (int4)this;
  this[3] = 0;
  *this = A(0x5b57ec);
  iVar1 = *(int4 *)(a1 + 0xc);
  xStack_4 = 0;
  if (iVar1 != 0) {
    this[3] = iVar1;
    ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5b57f0)))((int4)(this),(int4)(*(int4 *)(*(int4 *)(iVar1 + 0x130) + 4) + 0x130 + iVar1));
  }
  *unaff_FS_OFFSET = xStack_c;
  return (int4)this;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4ff8a0 */
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_4ff8a0(int4 *this);
int4 __thiscall sub_4ff8a0(int4 *this)

{
  int4 extraout_EAX=0;
  int4 iVar1;
  int4 *piVar2;
  
  iVar1 = this[1];
  piVar2 = (int4 *)*this;
  if (iVar1 != 0) {
    do {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar2)))((int4)(piVar2),(int4)(0));
      piVar2 = piVar2 + 0xc;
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

/* 4ff8e0 */
extern int4 __thiscall InteractionToken__ctor_519270(int4 *this);
int4 __stdcall sub_4ff8e0(int4 a1, int4 a2);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __stdcall sub_4ff8e0(int4 a1, int4 a2)

{
  char _stk[12] __attribute__((aligned(4)));

  uint4 uVar1;
  int4 iVar2;
  xunknown4 *pxVar3;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_c = *unaff_FS_OFFSET;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  pxVar3 = (xunknown4 *)a1;
  for (uVar1 = (uint4)(a2 * 0x30) >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
    *pxVar3 = 0;
    pxVar3 = pxVar3 + 1;
  }
  for (iVar2 = 0; iVar2 != 0; iVar2 = iVar2 + -1) {
    *(xunknown1 *)pxVar3 = 0;
    pxVar3 = (xunknown4 *)((int4)pxVar3 + 1);
  }
  if (a2 != 0) {
    iVar2 = a2;
    do {
      xStack_4 = 0;
      if ((int4 *)a1 != (int4 *)0x0) {
        a2 = InteractionToken__ctor_519270((int4 *)a1);
        *(int4 *)(a1 + 0x28) = 0;
        *(int4 *)(a1 + 0x2c) = 0;
        *(int4 *)a1 = A(0x5be06c);
      }
      a1 = a1 + 0x30;
      iVar2 = iVar2 + -1;
      xStack_4 = 0xffffffff;
    } while (iVar2 != 0);
  }
  *unaff_FS_OFFSET = xStack_c;
  return a2;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4ff970 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall InteractionToken__op(int4 *this, int4 *a1);
extern void __cdecl PetzDelete(void *a1);
extern int4 __stdcall sub_4ff8e0(int4 a1, int4 a2);
int4 __thiscall sub_4ff970(int4 *this, int4 a1);
int4 __thiscall sub_4ff970(int4 *this, int4 a1)

{
  int4 *a1_00;
  int4 iVar1;
  int4 *piVar2;
  int4 *a1_01;
  
  a1_00 = (int4 *)*this;
  this[2] = a1;
  iVar1 = sub_463ff0(a1 * 0x30);
  *this = iVar1;
  sub_4ff8e0(iVar1,this[1]);
  a1 = this[1];
  if (0 < a1) {
    piVar2 = (int4 *)*this;
    a1_01 = a1_00;
    while( true ) {
      InteractionToken__op(piVar2,a1_01);
      piVar2[10] = a1_01[10];
      a1 = a1 + -1;
      piVar2[0xb] = a1_01[0xb];
      if (a1 == 0) break;
      piVar2 = piVar2 + 0xc;
      a1_01 = a1_01 + 0xc;
    }
  }
  iVar1 = this[1];
  if (iVar1 != 0) {
    piVar2 = a1_00;
    do {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar2)))((int4)(piVar2),(int4)(0));
      piVar2 = piVar2 + 0xc;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  if (a1_00 != (int4 *)0x0) {
    PetzDelete(a1_00);
  }
  return (int4)this;
}

/* 4ffa30 */
#define iRam005be0a8 (*(int4 *)A(0x5be0a8))
#define xRam0066b05c (*(xunknown4 *)A(0x66b05c))
#define iRam0066b058 (*(int4 *)A(0x66b058))
#define xRam005be0ac (*(xunknown4 *)A(0x5be0ac))
int4 __cdecl sub_4ffa30(void);
int4 __cdecl sub_4ffa30(void)

{
  iRam0066b058 = iRam005be0a8;
  xRam0066b05c = xRam005be0ac;
  return iRam005be0a8;
}
#undef iRam005be0a8
#undef xRam0066b05c
#undef iRam0066b058
#undef xRam005be0ac

/* 4ffa50 */
#define iRam005be0b0 (*(int4 *)A(0x5be0b0))
#define xRam0066b04c (*(xunknown4 *)A(0x66b04c))
#define xRam005be0b4 (*(xunknown4 *)A(0x5be0b4))
#define iRam0066b048 (*(int4 *)A(0x66b048))
int4 __cdecl sub_4ffa50(void);
int4 __cdecl sub_4ffa50(void)

{
  iRam0066b048 = iRam005be0b0;
  xRam0066b04c = xRam005be0b4;
  return iRam005be0b0;
}
#undef iRam005be0b0
#undef xRam0066b04c
#undef xRam005be0b4
#undef iRam0066b048

/* 4ffa70 */
#define iRam005be0b8 (*(int4 *)A(0x5be0b8))
#define xRam005be0bc (*(xunknown4 *)A(0x5be0bc))
#define xRam0066b06c (*(xunknown4 *)A(0x66b06c))
#define iRam0066b068 (*(int4 *)A(0x66b068))
int4 __cdecl sub_4ffa70(void);
int4 __cdecl sub_4ffa70(void)

{
  iRam0066b068 = iRam005be0b8;
  xRam0066b06c = xRam005be0bc;
  return iRam005be0b8;
}
#undef iRam005be0b8
#undef xRam005be0bc
#undef xRam0066b06c
#undef iRam0066b068

/* 4ffa90 */
#define fRam0066b050 (*(float8 *)A(0x66b050))
#define _iRam005be0a8 (*(float8 *)A(0x5be0a8))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
int4 __cdecl sub_4ffa90(void);
int4 __cdecl sub_4ffa90(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066b050 = fRam005a7668 / _iRam005be0a8;
  return in_EAX;
}
#undef fRam0066b050
#undef _iRam005be0a8
#undef fRam005a7668

/* 4ffab0 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define _iRam005be0a8 (*(float8 *)A(0x5be0a8))
#define fRam0066b078 (*(float8 *)A(0x66b078))
int4 __cdecl sub_4ffab0(void);
int4 __cdecl sub_4ffab0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066b078 = _iRam005be0a8 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef _iRam005be0a8
#undef fRam0066b078

/* 4ffad0 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define _iRam005be0b8 (*(float8 *)A(0x5be0b8))
#define fRam0066b060 (*(float8 *)A(0x66b060))
int4 __cdecl sub_4ffad0(void);
int4 __cdecl sub_4ffad0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066b060 = fRam005a7678 / _iRam005be0b8;
  return in_EAX;
}
#undef fRam005a7678
#undef _iRam005be0b8
#undef fRam0066b060

/* 4ffaf0 */
#define _iRam005be0b8 (*(float8 *)A(0x5be0b8))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define fRam0066b070 (*(float8 *)A(0x66b070))
int4 __cdecl sub_4ffaf0(void);
int4 __cdecl sub_4ffaf0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066b070 = _iRam005be0b8 * fRam005a7680;
  return in_EAX;
}
#undef _iRam005be0b8
#undef fRam005a7680
#undef fRam0066b070
