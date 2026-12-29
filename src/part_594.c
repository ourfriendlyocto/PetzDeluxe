#include "petz.h"

/* 594030 */
extern bool __thiscall Petz5Filmstrip__LoadFilmstrip(int4 *this, char *a1);
extern int4 __thiscall Petz5Filmstrip__ctor(int4 *this, int4 *a1);
extern int4 __thiscall Oberon__AddAlpo(int4 *this, int4 *a1);
extern int4 __thiscall Oberon__MoveAlpoToHere(int4 *this, int4 *a1, int4 a2);
extern void __thiscall Petz5Filmstrip__Reset(int4 *this, bool a1);
extern void __thiscall Petz5Filmstrip__PushGroup_4351a0(int4 *this, char *a1);
extern int4 __thiscall LoadInfo__ctor(int4 *this, int2 a1, char *a2);
extern int4 __cdecl sub_463ff0(int4 a1);
int4 __thiscall sub_594030(int4 *this, int4 a1, int4 a2);
#define aiStack_43c (*(int4 (*) [268])(_stk+0))
#define xStack_c (*(xunknown4 *)(_stk+1072))
#define xStack_8 (*(xunknown4 *)(_stk+1076))
#define xStack_4 (*(xunknown4 *)(_stk+1080))
int4 __thiscall sub_594030(int4 *this, int4 a1, int4 a2)

{
  char _stk[1084] __attribute__((aligned(4)));

  int4 iVar1;
  int4 iVar2;
  int4 *piVar3;
  int4 extraout_EAX=0;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 iVar4;




  
  xStack_c = *unaff_FS_OFFSET;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  if (a2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)a2 + 8))))((int4)((int4 *)a2));
  }
  iVar1 = *this;
  iVar4 = 4;
  this[1] = iVar2;
  piVar3 = (int4 *)LoadInfo__ctor(aiStack_43c,(int2)a1,(char *)A(0x6585f8));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar1 + 500))))((int4)(this),(int4)(piVar3),(int4)(iVar4));
  piVar3 = (int4 *)sub_463ff0(0x150);
  xStack_4 = 0;
  if (piVar3 == (int4 *)0x0) {
    piVar3 = (int4 *)0x0;
  }
  else {
    piVar3 = (int4 *)Petz5Filmstrip__ctor(piVar3,(int4 *)this[1]);
  }
  xStack_4 = 0xffffffff;
  this[0xf09] = (int4)piVar3;
  Petz5Filmstrip__LoadFilmstrip(piVar3,(char *)A(0x655930));
  Oberon__AddAlpo((int4 *)A(0x66a810),this);
  Oberon__MoveAlpoToHere((int4 *)A(0x66a810),this,-1);
  this[0xedb] = 20000;
  *(xunknown1 *)(this + 0xede) = 1;
  Petz5Filmstrip__Reset((int4 *)this[0xf09],false);
  Petz5Filmstrip__PushGroup_4351a0((int4 *)this[0xf09],(char *)A(0x655924));
  *unaff_FS_OFFSET = xStack_c;
  return extraout_EAX;
}
#undef aiStack_43c
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 594160 */
extern int4 __thiscall sub_593ff0(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_594160(int4 *this, int4 a1);
int4 __thiscall sub_594160(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xd93;
  sub_593ff0(this_00);
  XSmartObject__dtor(this + 0x187);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 594170 */
extern int4 __thiscall sub_593ff0(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_594170(int4 *this, int4 a1);
int4 __thiscall sub_594170(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xf1a;
  sub_593ff0(this_00);
  XSmartObject__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 594180 */
#define iRam005c8ed8 (*(int4 *)A(0x5c8ed8))
#define xRam0066c12c (*(xunknown4 *)A(0x66c12c))
#define xRam005c8edc (*(xunknown4 *)A(0x5c8edc))
#define iRam0066c128 (*(int4 *)A(0x66c128))
int4 __cdecl sub_594180(void);
int4 __cdecl sub_594180(void)

{
  iRam0066c128 = iRam005c8ed8;
  xRam0066c12c = xRam005c8edc;
  return iRam005c8ed8;
}
#undef iRam005c8ed8
#undef xRam0066c12c
#undef xRam005c8edc
#undef iRam0066c128

/* 5941a0 */
#define iRam0066c118 (*(int4 *)A(0x66c118))
#define xRam0066c11c (*(xunknown4 *)A(0x66c11c))
#define iRam005c8ee0 (*(int4 *)A(0x5c8ee0))
#define xRam005c8ee4 (*(xunknown4 *)A(0x5c8ee4))
int4 __cdecl sub_5941a0(void);
int4 __cdecl sub_5941a0(void)

{
  iRam0066c118 = iRam005c8ee0;
  xRam0066c11c = xRam005c8ee4;
  return iRam005c8ee0;
}
#undef iRam0066c118
#undef xRam0066c11c
#undef iRam005c8ee0
#undef xRam005c8ee4

/* 5941c0 */
#define iRam0066c138 (*(int4 *)A(0x66c138))
#define iRam005c8ee8 (*(int4 *)A(0x5c8ee8))
#define xRam0066c13c (*(xunknown4 *)A(0x66c13c))
#define xRam005c8eec (*(xunknown4 *)A(0x5c8eec))
int4 __cdecl sub_5941c0(void);
int4 __cdecl sub_5941c0(void)

{
  iRam0066c138 = iRam005c8ee8;
  xRam0066c13c = xRam005c8eec;
  return iRam005c8ee8;
}
#undef iRam0066c138
#undef iRam005c8ee8
#undef xRam0066c13c
#undef xRam005c8eec

/* 5941e0 */
#define _iRam005c8ed8 (*(float8 *)A(0x5c8ed8))
#define fRam0066c120 (*(float8 *)A(0x66c120))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
int4 __cdecl sub_5941e0(void);
int4 __cdecl sub_5941e0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066c120 = fRam005a7668 / _iRam005c8ed8;
  return in_EAX;
}
#undef _iRam005c8ed8
#undef fRam0066c120
#undef fRam005a7668

/* 594200 */
#define _iRam005c8ed8 (*(float8 *)A(0x5c8ed8))
#define fRam0066c148 (*(float8 *)A(0x66c148))
#define fRam005a7670 (*(float8 *)A(0x5a7670))
int4 __cdecl sub_594200(void);
int4 __cdecl sub_594200(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066c148 = _iRam005c8ed8 * fRam005a7670;
  return in_EAX;
}
#undef _iRam005c8ed8
#undef fRam0066c148
#undef fRam005a7670

/* 594220 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam0066c130 (*(float8 *)A(0x66c130))
#define _iRam005c8ee8 (*(float8 *)A(0x5c8ee8))
int4 __cdecl sub_594220(void);
int4 __cdecl sub_594220(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066c130 = fRam005a7678 / _iRam005c8ee8;
  return in_EAX;
}
#undef fRam005a7678
#undef fRam0066c130
#undef _iRam005c8ee8

/* 594240 */
#define _iRam005c8ee8 (*(float8 *)A(0x5c8ee8))
#define fRam0066c140 (*(float8 *)A(0x66c140))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
int4 __cdecl sub_594240(void);
int4 __cdecl sub_594240(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066c140 = _iRam005c8ee8 * fRam005a7680;
  return in_EAX;
}
#undef _iRam005c8ee8
#undef fRam0066c140
#undef fRam005a7680
