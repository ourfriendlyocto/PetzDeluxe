#include "petz.h"

/* 58a010 */
extern void __thiscall Petz5Filmstrip__Reset(int4 *this, bool a1);
extern int4 __thiscall Petz5Filmstrip__GetBounds_4391e0(int4 *this, int4 *ret, char *a1);
extern void __thiscall Petz5Filmstrip__PushGroup_4351a0(int4 *this, char *a1);
#define pcRam00655f38 (*(char **)A(0x655f38))
int4 __thiscall sub_58a010(int4 *this);
#define aiStack_10 (*(int4 (*) [4])(_stk+0))
int4 __thiscall sub_58a010(int4 *this)

{
  char _stk[16] __attribute__((aligned(4)));

  char *a1;
  int4 iVar1;

  
  a1 = pcRam00655f38;
  Petz5Filmstrip__Reset((int4 *)this[0xf09],false);
  Petz5Filmstrip__PushGroup_4351a0((int4 *)this[0xf09],a1);
  Petz5Filmstrip__GetBounds_4391e0((int4 *)this[0xf09],aiStack_10,a1);
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2c))))((int4)(this),(int4)((int4)aiStack_10));
  iVar1 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x1f8))))((int4)(this));
  return iVar1;
}
#undef pcRam00655f38
#undef aiStack_10

/* 58a070 */
extern void __thiscall Petz5Filmstrip__Reset(int4 *this, bool a1);
extern int4 __thiscall Petz5Filmstrip__GetBounds_4391e0(int4 *this, int4 *ret, char *a1);
extern void __thiscall Petz5Filmstrip__PushGroup_4351a0(int4 *this, char *a1);
#define pcRam00655f30 (*(char **)A(0x655f30))
int4 __thiscall sub_58a070(int4 *this);
#define aiStack_10 (*(int4 (*) [4])(_stk+0))
int4 __thiscall sub_58a070(int4 *this)

{
  char _stk[16] __attribute__((aligned(4)));

  char *a1;
  int4 iVar1;

  
  a1 = pcRam00655f30;
  Petz5Filmstrip__Reset((int4 *)this[0xf09],false);
  Petz5Filmstrip__PushGroup_4351a0((int4 *)this[0xf09],a1);
  Petz5Filmstrip__GetBounds_4391e0((int4 *)this[0xf09],aiStack_10,a1);
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2c))))((int4)(this),(int4)((int4)aiStack_10));
  iVar1 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x1f8))))((int4)(this));
  return iVar1;
}
#undef pcRam00655f30
#undef aiStack_10

/* 58a0d0 */
extern int4 __thiscall Petz5Filmstrip__GetBounds(int4 *this, int4 *ret, int2 a1);
extern void __thiscall AlpoSprite__Draw(int4 *this, int4 *a1, int4 *a2, int4 *a3, int4 a4);
int4 __thiscall sub_58a0d0(int4 *this, int4 a1, int4 a2, int4 a3, int4 a4);
#define aiStack_10 (*(int4 (*) [4])(_stk+0))
int4 __thiscall sub_58a0d0(int4 *this, int4 a1, int4 a2, int4 a3, int4 a4)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  char _stk[16] __attribute__((aligned(4)));

  int2 a1_00;
  xunknown4 in_EAX=_rEAX;
  int4 iVar1;
  int4 extraout_EAX=0;

  
  a1_00 = *(int2 *)(this[0xf09] + 0x112);
  iVar1 = CONCAT22((int2)((uint4)in_EAX >> 0x10),a1_00);
  if (-1 < a1_00) {
    Petz5Filmstrip__GetBounds((int4 *)this[0xf09],aiStack_10,a1_00);
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2c))))((int4)(this),(int4)((int4)aiStack_10));
    AlpoSprite__Draw(this,(int4 *)a1,(int4 *)a2,(int4 *)a3,a4);
    iVar1 = extraout_EAX;
  }
  return iVar1;
}
#undef aiStack_10

/* 58a130 */
extern int4 __thiscall sub_589d90(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_58a130(int4 *this, int4 a1);
int4 __thiscall sub_58a130(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xd93;
  sub_589d90(this_00);
  XSmartObject__dtor(this + 0x185);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 58a140 */
extern int4 __thiscall sub_589d90(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_58a140(int4 *this, int4 a1);
int4 __thiscall sub_58a140(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xf18;
  sub_589d90(this_00);
  XSmartObject__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 58a150 */
#define xRam0066bbc4 (*(xunknown4 *)A(0x66bbc4))
#define xRam005c45fc (*(xunknown4 *)A(0x5c45fc))
#define iRam005c45f8 (*(int4 *)A(0x5c45f8))
#define iRam0066bbc0 (*(int4 *)A(0x66bbc0))
int4 __cdecl sub_58a150(void);
int4 __cdecl sub_58a150(void)

{
  iRam0066bbc0 = iRam005c45f8;
  xRam0066bbc4 = xRam005c45fc;
  return iRam005c45f8;
}
#undef xRam0066bbc4
#undef xRam005c45fc
#undef iRam005c45f8
#undef iRam0066bbc0

/* 58a170 */
#define xRam005c4604 (*(xunknown4 *)A(0x5c4604))
#define iRam005c4600 (*(int4 *)A(0x5c4600))
#define xRam0066bbb4 (*(xunknown4 *)A(0x66bbb4))
#define iRam0066bbb0 (*(int4 *)A(0x66bbb0))
int4 __cdecl sub_58a170(void);
int4 __cdecl sub_58a170(void)

{
  iRam0066bbb0 = iRam005c4600;
  xRam0066bbb4 = xRam005c4604;
  return iRam005c4600;
}
#undef xRam005c4604
#undef iRam005c4600
#undef xRam0066bbb4
#undef iRam0066bbb0

/* 58a190 */
#define xRam005c460c (*(xunknown4 *)A(0x5c460c))
#define iRam0066bbd0 (*(int4 *)A(0x66bbd0))
#define iRam005c4608 (*(int4 *)A(0x5c4608))
#define xRam0066bbd4 (*(xunknown4 *)A(0x66bbd4))
int4 __cdecl sub_58a190(void);
int4 __cdecl sub_58a190(void)

{
  iRam0066bbd0 = iRam005c4608;
  xRam0066bbd4 = xRam005c460c;
  return iRam005c4608;
}
#undef xRam005c460c
#undef iRam0066bbd0
#undef iRam005c4608
#undef xRam0066bbd4

/* 58a1b0 */
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define _iRam005c45f8 (*(float8 *)A(0x5c45f8))
#define fRam0066bbb8 (*(float8 *)A(0x66bbb8))
int4 __cdecl sub_58a1b0(void);
int4 __cdecl sub_58a1b0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066bbb8 = fRam005a7668 / _iRam005c45f8;
  return in_EAX;
}
#undef fRam005a7668
#undef _iRam005c45f8
#undef fRam0066bbb8

/* 58a1d0 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define _iRam005c45f8 (*(float8 *)A(0x5c45f8))
#define fRam0066bbe0 (*(float8 *)A(0x66bbe0))
int4 __cdecl sub_58a1d0(void);
int4 __cdecl sub_58a1d0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066bbe0 = _iRam005c45f8 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef _iRam005c45f8
#undef fRam0066bbe0

/* 58a1f0 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define _iRam005c4608 (*(float8 *)A(0x5c4608))
#define fRam0066bbc8 (*(float8 *)A(0x66bbc8))
int4 __cdecl sub_58a1f0(void);
int4 __cdecl sub_58a1f0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066bbc8 = fRam005a7678 / _iRam005c4608;
  return in_EAX;
}
#undef fRam005a7678
#undef _iRam005c4608
#undef fRam0066bbc8

/* 58a210 */
#define _iRam005c4608 (*(float8 *)A(0x5c4608))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define fRam0066bbd8 (*(float8 *)A(0x66bbd8))
int4 __cdecl sub_58a210(void);
int4 __cdecl sub_58a210(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066bbd8 = _iRam005c4608 * fRam005a7680;
  return in_EAX;
}
#undef _iRam005c4608
#undef fRam005a7680
#undef fRam0066bbd8

/* 58a230 */
extern int4 __thiscall AlpoSprite__ctor(int4 *this, int4 x0);
int4 __thiscall sub_58a230(int4 *this, int4 a1, int4 a2);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall sub_58a230(int4 *this, int4 a1, int4 a2)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  if (a2 != 0) {
    piVar1 = this + 0xf1c;
    this[0x4c] = A(0x5c4948);
    this[0xd0d] = A(0x5c4940);
    this[0xf1e] = (int4)piVar1;
    this[0xf1d] = (int4)piVar1;
    *piVar1 = A(0x5a76d0);
    xStack_4 = 0;
  }
  AlpoSprite__ctor(this,0);
  *this = A(0x5c4668);
  this[0xd0c] = A(0x5c4634);
  this[0xd93] = A(0x5c4624);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5c4614);
  this[0xf18] = a1;
  *(xunknown1 *)(this + 0xf19) = 0;
  *(xunknown1 *)((int4)this + 0x3665) = 0;
  *(xunknown1 *)((int4)this + 0x3667) = 0;
  *(xunknown1 *)(this + 0xd9a) = 1;
  *(xunknown1 *)((int4)this + 0x3669) = 0;
  *(xunknown1 *)((int4)this + 0x366a) = 0;
  *unaff_FS_OFFSET = xStack_c;
  return (int4)this;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 58a310 */
extern int4 __thiscall sub_58a340(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_58a310(int4 *this, int4 a1);
int4 __thiscall sub_58a310(int4 *this, int4 a1)

{
  sub_58a340(this);
  XSmartObject__dtor(this + 0xf1c);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 58a340 */
extern void __thiscall XDLink__Detach(int4 *this);
extern int4 __thiscall Oberon__RemAlpo(int4 *this, int4 *a1);
extern void __thiscall CharacterSprite__DispatchGoals(int4 *this, int4 a1, int4 *a2);
extern void __thiscall Host__dtor(int4 *this);
extern void __thiscall ScriptSprite__dtor(int4 *this);
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __cdecl sub_406510(int4 a1);
extern void __cdecl PushEventToAllPetz(int4 a1, int4 *a2, int4 *a3, int4 *a4);
#define piRam0066a094 (*(int4 **)A(0x66a094))
#define iRam0066a08c (*(int4 *)A(0x66a08c))
int4 __thiscall sub_58a340(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define iStack_4 (*(int4 *)(_stk+8))
int4 __thiscall sub_58a340(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 iVar2;
  xunknown4 *pxVar3;
  int4 extraout_EAX=0;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  *this = A(0x5c4668);
  this[0xd0c] = A(0x5c4634);
  this[0xd93] = A(0x5c4624);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5c4614);
  iStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  *this = A(0x5b5510);
  this[0xd0c] = A(0x5b54dc);
  this[0xd93] = A(0x5b54cc);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5b54bc);
  iStack_4 = 9;
  if ((piRam0066a094 == this) && (piRam0066a094 != (int4 *)0x0)) {
    if (iRam0066a08c != A(0x66a088)) {
      XDLink__Detach((int4 *)A(0x66a088));
    }
    piRam0066a094 = (int4 *)0x0;
  }
  piVar1 = (int4 *)this[0xf09];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[0xf09] = 0;
  }
  iVar2 = Get_ShlGlobals();
  if (*(char *)(iVar2 + 0x2d) == '\0') {
    PushEventToAllPetz(0xb,this,this,this);
  }
  piVar1 = (int4 *)this[0xd9e];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 8))))((int4)(piVar1),(int4)(1));
    this[0xd9e] = 0;
  }
  Oberon__RemAlpo((int4 *)A(0x66a810),this);
  piVar1 = this + 0xf13;
  *piVar1 = A(0x5a76ac);
  if ((int4 *)this[0xf14] != piVar1) {
    XDLink__Detach(piVar1);
  }
  piVar1 = this + 0xf0f;
  *piVar1 = A(0x5a76ac);
  if ((int4 *)this[0xf10] != piVar1) {
    XDLink__Detach(piVar1);
  }
  piVar1 = this + 0xf0b;
  *piVar1 = A(0x5a76ac);
  if ((int4 *)this[0xf0c] != piVar1) {
    XDLink__Detach(piVar1);
  }
  (*(uint1*)((char*)&iStack_4+0)) = 5;
  (*(uint1*)((char*)&iStack_4+0)) = 5;
  sub_406510((int4)(this + 0xf06));
  (*(uint1*)((char*)&iStack_4+0)) = 4;
  iStack_4 = CONCAT31((((uint4)iStack_4>>8)&0xffffff),4);
  sub_406510((int4)(this + 0xee8));
  piVar1 = this + 0xedf;
  *piVar1 = A(0x5a76ac);
  if ((int4 *)this[0xee0] != piVar1) {
    XDLink__Detach(piVar1);
  }
  piVar1 = this + 0xed6;
  *piVar1 = A(0x5a76ac);
  if ((int4 *)this[0xed7] != piVar1) {
    XDLink__Detach(piVar1);
  }
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  pxVar3 = (xunknown4 *)(-(uint4)(this != (int4 *)0x0) & (uint4)(this + 0xd93));
  piVar1 = pxVar3 + 1;
  *pxVar3 = A(0x5b5814);
  CharacterSprite__DispatchGoals(piVar1,*piVar1,(int4 *)pxVar3[2]);
  sub_406510((int4)piVar1);
  (*(uint1*)((char*)&iStack_4+0)) = 0;
  iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
  Host__dtor((int4 *)((-(uint4)(this != (int4 *)0x0) & (uint4)(this + 0xd0c)) + 0x21c));
  iStack_4 = 0xffffffff;
  ScriptSprite__dtor(this);
  *unaff_FS_OFFSET = xStack_c;
  return extraout_EAX;
}
#undef piRam0066a094
#undef iRam0066a08c
#undef xStack_c
#undef xStack_8
#undef iStack_4

/* 58a380 */
extern bool __thiscall Petz5Filmstrip__LoadFilmstrip(int4 *this, char *a1);
extern int4 __thiscall Petz5Filmstrip__ctor(int4 *this, int4 *a1);
extern int4 __thiscall Oberon__AddAlpo(int4 *this, int4 *a1);
extern int4 __thiscall Oberon__MoveAlpoToHere(int4 *this, int4 *a1, int4 a2);
extern void __thiscall Petz5Filmstrip__Reset(int4 *this, bool a1);
extern void __thiscall Petz5Filmstrip__PushGroup_4351a0(int4 *this, char *a1);
extern int4 __thiscall Petz5Filmstrip__GetBounds_4391e0(int4 *this, int4 *ret, char *a1);
extern int4 __thiscall LoadInfo__ctor(int4 *this, int2 a1, char *a2);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __cdecl Get_ShlGlobals(void);
int4 __thiscall sub_58a380(int4 *this, int4 a1, int4 a2);
#define aiStack_54c (*(int4 (*) [4])(_stk+0))
#define acStack_53c (*(char (*) [256])(_stk+16))
#define aiStack_43c (*(int4 (*) [268])(_stk+272))
#define xStack_c (*(xunknown4 *)(_stk+1344))
#define xStack_8 (*(xunknown4 *)(_stk+1348))
#define xStack_4 (*(xunknown4 *)(_stk+1352))
int4 __thiscall sub_58a380(int4 *this, int4 a1, int4 a2)

{
  char _stk[1356] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 iVar2;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 iVar3;






  
  xStack_c = *unaff_FS_OFFSET;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)acStack_53c),(int4)(A(0x63b758)),(int4)(*(int4 *)(this[0xf18] * 4 + A(0x656154))));
  iVar2 = *this;
  iVar3 = 4;
  piVar1 = (int4 *)LoadInfo__ctor(aiStack_43c,(int2)a1,(char *)A(0x6562c0));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar2 + 500))))((int4)(this),(int4)(piVar1),(int4)(iVar3));
  if (a2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)a2 + 8))))((int4)((int4 *)a2));
  }
  this[1] = iVar2;
  piVar1 = (int4 *)sub_463ff0(0x150);
  xStack_4 = 0;
  if (piVar1 == (int4 *)0x0) {
    piVar1 = (int4 *)0x0;
  }
  else {
    piVar1 = (int4 *)Petz5Filmstrip__ctor(piVar1,(int4 *)this[1]);
  }
  xStack_4 = 0xffffffff;
  this[0xf09] = (int4)piVar1;
  Petz5Filmstrip__LoadFilmstrip(piVar1,(char *)A(0x656298));
  Oberon__AddAlpo((int4 *)A(0x66a810),this);
  Oberon__MoveAlpoToHere((int4 *)A(0x66a810),this,-1);
  this[0xedb] = -50000;
  *(xunknown1 *)(this + 0xede) = 1;
  Petz5Filmstrip__Reset((int4 *)this[0xf09],false);
  Petz5Filmstrip__PushGroup_4351a0((int4 *)this[0xf09],acStack_53c);
  Get_ShlGlobals();
  Petz5Filmstrip__GetBounds_4391e0((int4 *)this[0xf09],aiStack_54c,acStack_53c);
  iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2c))))((int4)(this),(int4)((int4)aiStack_54c));
  *unaff_FS_OFFSET = xStack_c;
  return iVar2;
}
#undef aiStack_54c
#undef acStack_53c
#undef aiStack_43c
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 58a4d0 */
extern void __thiscall AlpoSprite__RunUpdate(int4 *this);
int4 __thiscall sub_58a4d0(int4 *this);
int4 __thiscall sub_58a4d0(int4 *this)

{
  int4 *piVar1;
  int4 iVar2;
  int4 iVar3;
  int4 extraout_EAX=0;
  int4 iVar4;
  
  if ((char)this[0x20d] != '\0') {
    piVar1 = this + -0xd0c;
    iVar4 = 1;
    iVar2 = *piVar1;
    iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar2 + 0x28))))((int4)(piVar1));
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar2 + 0x48))))((int4)(piVar1),(int4)(iVar3),(int4)(iVar4));
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar1 + 0x1f8))))((int4)(piVar1));
  }
  AlpoSprite__RunUpdate(this);
  return extraout_EAX;
}

/* 58a510 */
extern int4 __thiscall sub_58a340(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_58a510(int4 *this, int4 a1);
int4 __thiscall sub_58a510(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xd93;
  sub_58a340(this_00);
  XSmartObject__dtor(this + 0x189);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 58a520 */
extern int4 __thiscall sub_58a340(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_58a520(int4 *this, int4 a1);
int4 __thiscall sub_58a520(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xf1c;
  sub_58a340(this_00);
  XSmartObject__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 58a530 */
#define iRam005c4958 (*(int4 *)A(0x5c4958))
#define xRam0066bbfc (*(xunknown4 *)A(0x66bbfc))
#define xRam005c495c (*(xunknown4 *)A(0x5c495c))
#define iRam0066bbf8 (*(int4 *)A(0x66bbf8))
int4 __cdecl sub_58a530(void);
int4 __cdecl sub_58a530(void)

{
  iRam0066bbf8 = iRam005c4958;
  xRam0066bbfc = xRam005c495c;
  return iRam005c4958;
}
#undef iRam005c4958
#undef xRam0066bbfc
#undef xRam005c495c
#undef iRam0066bbf8

/* 58a550 */
#define iRam0066bbe8 (*(int4 *)A(0x66bbe8))
#define xRam005c4964 (*(xunknown4 *)A(0x5c4964))
#define iRam005c4960 (*(int4 *)A(0x5c4960))
#define xRam0066bbec (*(xunknown4 *)A(0x66bbec))
int4 __cdecl sub_58a550(void);
int4 __cdecl sub_58a550(void)

{
  iRam0066bbe8 = iRam005c4960;
  xRam0066bbec = xRam005c4964;
  return iRam005c4960;
}
#undef iRam0066bbe8
#undef xRam005c4964
#undef iRam005c4960
#undef xRam0066bbec

/* 58a570 */
#define iRam0066bc08 (*(int4 *)A(0x66bc08))
#define xRam005c496c (*(xunknown4 *)A(0x5c496c))
#define xRam0066bc0c (*(xunknown4 *)A(0x66bc0c))
#define iRam005c4968 (*(int4 *)A(0x5c4968))
int4 __cdecl sub_58a570(void);
int4 __cdecl sub_58a570(void)

{
  iRam0066bc08 = iRam005c4968;
  xRam0066bc0c = xRam005c496c;
  return iRam005c4968;
}
#undef iRam0066bc08
#undef xRam005c496c
#undef xRam0066bc0c
#undef iRam005c4968

/* 58a590 */
#define fRam0066bbf0 (*(float8 *)A(0x66bbf0))
#define _iRam005c4958 (*(float8 *)A(0x5c4958))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
int4 __cdecl sub_58a590(void);
int4 __cdecl sub_58a590(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066bbf0 = fRam005a7668 / _iRam005c4958;
  return in_EAX;
}
#undef fRam0066bbf0
#undef _iRam005c4958
#undef fRam005a7668

/* 58a5b0 */
#define fRam0066bc18 (*(float8 *)A(0x66bc18))
#define _iRam005c4958 (*(float8 *)A(0x5c4958))
#define fRam005a7670 (*(float8 *)A(0x5a7670))
int4 __cdecl sub_58a5b0(void);
int4 __cdecl sub_58a5b0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066bc18 = _iRam005c4958 * fRam005a7670;
  return in_EAX;
}
#undef fRam0066bc18
#undef _iRam005c4958
#undef fRam005a7670

/* 58a5d0 */
#define fRam0066bc00 (*(float8 *)A(0x66bc00))
#define _iRam005c4968 (*(float8 *)A(0x5c4968))
#define fRam005a7678 (*(float8 *)A(0x5a7678))
int4 __cdecl sub_58a5d0(void);
int4 __cdecl sub_58a5d0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066bc00 = fRam005a7678 / _iRam005c4968;
  return in_EAX;
}
#undef fRam0066bc00
#undef _iRam005c4968
#undef fRam005a7678

/* 58a5f0 */
#define _iRam005c4968 (*(float8 *)A(0x5c4968))
#define fRam0066bc10 (*(float8 *)A(0x66bc10))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
int4 __cdecl sub_58a5f0(void);
int4 __cdecl sub_58a5f0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066bc10 = _iRam005c4968 * fRam005a7680;
  return in_EAX;
}
#undef _iRam005c4968
#undef fRam0066bc10
#undef fRam005a7680

/* 58a610 */
extern int4 __thiscall AlpoSprite__ctor(int4 *this, int4 x0);
int4 __thiscall sub_58a610(int4 *this, int4 a1, int4 a2);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall sub_58a610(int4 *this, int4 a1, int4 a2)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  if (a2 != 0) {
    piVar1 = this + 0xf1a;
    this[0x4c] = A(0x5c4cb0);
    this[0xd0d] = A(0x5c4ca8);
    this[0xf1c] = (int4)piVar1;
    this[0xf1b] = (int4)piVar1;
    *piVar1 = A(0x5a76d0);
    xStack_4 = 0;
  }
  AlpoSprite__ctor(this,0);
  *this = A(0x5c49c8);
  this[0xd0c] = A(0x5c4994);
  this[0xd93] = A(0x5c4984);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5c4974);
  this[0xf18] = a1;
  *(xunknown1 *)(this + 0xf19) = 1;
  *(xunknown1 *)((int4)this + 0x3665) = 0;
  *(xunknown1 *)((int4)this + 0x3667) = 0;
  *(xunknown1 *)(this + 0xd9a) = 0;
  *(xunknown1 *)((int4)this + 0x3669) = 0;
  *unaff_FS_OFFSET = xStack_c;
  return (int4)this;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 58a6f0 */
extern int4 __thiscall sub_58a720(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_58a6f0(int4 *this, int4 a1);
int4 __thiscall sub_58a6f0(int4 *this, int4 a1)

{
  sub_58a720(this);
  XSmartObject__dtor(this + 0xf1a);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 58a720 */
extern void __thiscall XDLink__Detach(int4 *this);
extern int4 __thiscall Oberon__RemAlpo(int4 *this, int4 *a1);
extern void __thiscall CharacterSprite__DispatchGoals(int4 *this, int4 a1, int4 *a2);
extern void __thiscall Host__dtor(int4 *this);
extern void __thiscall ScriptSprite__dtor(int4 *this);
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __cdecl sub_406510(int4 a1);
extern void __cdecl PushEventToAllPetz(int4 a1, int4 *a2, int4 *a3, int4 *a4);
#define piRam0066a094 (*(int4 **)A(0x66a094))
#define iRam0066a08c (*(int4 *)A(0x66a08c))
int4 __thiscall sub_58a720(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define iStack_4 (*(int4 *)(_stk+8))
int4 __thiscall sub_58a720(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 iVar2;
  xunknown4 *pxVar3;
  int4 extraout_EAX=0;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  *this = A(0x5c49c8);
  this[0xd0c] = A(0x5c4994);
  this[0xd93] = A(0x5c4984);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5c4974);
  iStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  *this = A(0x5b5510);
  this[0xd0c] = A(0x5b54dc);
  this[0xd93] = A(0x5b54cc);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5b54bc);
  iStack_4 = 9;
  if ((piRam0066a094 == this) && (piRam0066a094 != (int4 *)0x0)) {
    if (iRam0066a08c != A(0x66a088)) {
      XDLink__Detach((int4 *)A(0x66a088));
    }
    piRam0066a094 = (int4 *)0x0;
  }
  piVar1 = (int4 *)this[0xf09];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[0xf09] = 0;
  }
  iVar2 = Get_ShlGlobals();
  if (*(char *)(iVar2 + 0x2d) == '\0') {
    PushEventToAllPetz(0xb,this,this,this);
  }
  piVar1 = (int4 *)this[0xd9e];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 8))))((int4)(piVar1),(int4)(1));
    this[0xd9e] = 0;
  }
  Oberon__RemAlpo((int4 *)A(0x66a810),this);
  piVar1 = this + 0xf13;
  *piVar1 = A(0x5a76ac);
  if ((int4 *)this[0xf14] != piVar1) {
    XDLink__Detach(piVar1);
  }
  piVar1 = this + 0xf0f;
  *piVar1 = A(0x5a76ac);
  if ((int4 *)this[0xf10] != piVar1) {
    XDLink__Detach(piVar1);
  }
  piVar1 = this + 0xf0b;
  *piVar1 = A(0x5a76ac);
  if ((int4 *)this[0xf0c] != piVar1) {
    XDLink__Detach(piVar1);
  }
  (*(uint1*)((char*)&iStack_4+0)) = 5;
  (*(uint1*)((char*)&iStack_4+0)) = 5;
  sub_406510((int4)(this + 0xf06));
  (*(uint1*)((char*)&iStack_4+0)) = 4;
  iStack_4 = CONCAT31((((uint4)iStack_4>>8)&0xffffff),4);
  sub_406510((int4)(this + 0xee8));
  piVar1 = this + 0xedf;
  *piVar1 = A(0x5a76ac);
  if ((int4 *)this[0xee0] != piVar1) {
    XDLink__Detach(piVar1);
  }
  piVar1 = this + 0xed6;
  *piVar1 = A(0x5a76ac);
  if ((int4 *)this[0xed7] != piVar1) {
    XDLink__Detach(piVar1);
  }
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  pxVar3 = (xunknown4 *)(-(uint4)(this != (int4 *)0x0) & (uint4)(this + 0xd93));
  piVar1 = pxVar3 + 1;
  *pxVar3 = A(0x5b5814);
  CharacterSprite__DispatchGoals(piVar1,*piVar1,(int4 *)pxVar3[2]);
  sub_406510((int4)piVar1);
  (*(uint1*)((char*)&iStack_4+0)) = 0;
  iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
  Host__dtor((int4 *)((-(uint4)(this != (int4 *)0x0) & (uint4)(this + 0xd0c)) + 0x21c));
  iStack_4 = 0xffffffff;
  ScriptSprite__dtor(this);
  *unaff_FS_OFFSET = xStack_c;
  return extraout_EAX;
}
#undef piRam0066a094
#undef iRam0066a08c
#undef xStack_c
#undef xStack_8
#undef iStack_4

/* 58a760 */
extern bool __thiscall Petz5Filmstrip__LoadFilmstrip(int4 *this, char *a1);
extern int4 __thiscall Petz5Filmstrip__ctor(int4 *this, int4 *a1);
extern int4 __thiscall Oberon__AddAlpo(int4 *this, int4 *a1);
extern int4 __thiscall Oberon__MoveAlpoToHere(int4 *this, int4 *a1, int4 a2);
extern int4 __thiscall LoadInfo__ctor(int4 *this, int2 a1, char *a2);
extern int4 __cdecl sub_463ff0(int4 a1);
int4 __thiscall sub_58a760(int4 *this, int4 a1, int4 a2);
#define aiStack_43c (*(int4 (*) [268])(_stk+0))
#define xStack_c (*(xunknown4 *)(_stk+1072))
#define xStack_8 (*(xunknown4 *)(_stk+1076))
#define xStack_4 (*(xunknown4 *)(_stk+1080))
int4 __thiscall sub_58a760(int4 *this, int4 a1, int4 a2)

{
  char _stk[1084] __attribute__((aligned(4)));

  int4 iVar1;
  int4 iVar2;
  int4 *piVar3;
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
  piVar3 = (int4 *)LoadInfo__ctor(aiStack_43c,(int2)a1,(char *)A(0x656468));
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
  Petz5Filmstrip__LoadFilmstrip(piVar3,(char *)A(0x65643c));
  Oberon__AddAlpo((int4 *)A(0x66a810),this);
  iVar2 = Oberon__MoveAlpoToHere((int4 *)A(0x66a810),this,-1);
  this[0xedb] = -50000;
  *(xunknown1 *)(this + 0xede) = 1;
  *unaff_FS_OFFSET = xStack_c;
  return iVar2;
}
#undef aiStack_43c
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 58a850 */
extern void __thiscall Petz5Filmstrip__Reset(int4 *this, bool a1);
extern int4 __thiscall Petz5Filmstrip__GetBounds_4391e0(int4 *this, int4 *ret, char *a1);
extern void __thiscall Petz5Filmstrip__PushGroup_4351a0(int4 *this, char *a1);
int4 __thiscall sub_58a850(int4 *this, int4 a1);
#define aiStack_10 (*(int4 (*) [4])(_stk+0))
int4 __thiscall sub_58a850(int4 *this, int4 a1)

{
  char _stk[16] __attribute__((aligned(4)));

  int4 iVar1;

  
  Petz5Filmstrip__Reset((int4 *)this[0xf09],false);
  Petz5Filmstrip__PushGroup_4351a0((int4 *)this[0xf09],*(char **)(a1 * 4 + A(0x6563ec)));
  Petz5Filmstrip__GetBounds_4391e0((int4 *)this[0xf09],aiStack_10,*(char **)(a1 * 4 + A(0x6563ec)));
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2c))))((int4)(this),(int4)((int4)aiStack_10));
  iVar1 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x1f8))))((int4)(this));
  return iVar1;
}
#undef aiStack_10

/* 58a8c0 */
extern int4 __thiscall sub_58a720(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_58a8c0(int4 *this, int4 a1);
int4 __thiscall sub_58a8c0(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xd93;
  sub_58a720(this_00);
  XSmartObject__dtor(this + 0x187);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 58a8d0 */
extern int4 __thiscall sub_58a720(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_58a8d0(int4 *this, int4 a1);
int4 __thiscall sub_58a8d0(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xf1a;
  sub_58a720(this_00);
  XSmartObject__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 58a8e0 */
#define xRam005c4cc4 (*(xunknown4 *)A(0x5c4cc4))
#define iRam0066bc30 (*(int4 *)A(0x66bc30))
#define xRam0066bc34 (*(xunknown4 *)A(0x66bc34))
#define iRam005c4cc0 (*(int4 *)A(0x5c4cc0))
int4 __cdecl sub_58a8e0(void);
int4 __cdecl sub_58a8e0(void)

{
  iRam0066bc30 = iRam005c4cc0;
  xRam0066bc34 = xRam005c4cc4;
  return iRam005c4cc0;
}
#undef xRam005c4cc4
#undef iRam0066bc30
#undef xRam0066bc34
#undef iRam005c4cc0

/* 58a900 */
#define xRam0066bc24 (*(xunknown4 *)A(0x66bc24))
#define iRam0066bc20 (*(int4 *)A(0x66bc20))
#define xRam005c4ccc (*(xunknown4 *)A(0x5c4ccc))
#define iRam005c4cc8 (*(int4 *)A(0x5c4cc8))
int4 __cdecl sub_58a900(void);
int4 __cdecl sub_58a900(void)

{
  iRam0066bc20 = iRam005c4cc8;
  xRam0066bc24 = xRam005c4ccc;
  return iRam005c4cc8;
}
#undef xRam0066bc24
#undef iRam0066bc20
#undef xRam005c4ccc
#undef iRam005c4cc8

/* 58a920 */
#define iRam0066bc40 (*(int4 *)A(0x66bc40))
#define xRam0066bc44 (*(xunknown4 *)A(0x66bc44))
#define xRam005c4cd4 (*(xunknown4 *)A(0x5c4cd4))
#define iRam005c4cd0 (*(int4 *)A(0x5c4cd0))
int4 __cdecl sub_58a920(void);
int4 __cdecl sub_58a920(void)

{
  iRam0066bc40 = iRam005c4cd0;
  xRam0066bc44 = xRam005c4cd4;
  return iRam005c4cd0;
}
#undef iRam0066bc40
#undef xRam0066bc44
#undef xRam005c4cd4
#undef iRam005c4cd0

/* 58a940 */
#define _iRam005c4cc0 (*(float8 *)A(0x5c4cc0))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define fRam0066bc28 (*(float8 *)A(0x66bc28))
int4 __cdecl sub_58a940(void);
int4 __cdecl sub_58a940(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066bc28 = fRam005a7668 / _iRam005c4cc0;
  return in_EAX;
}
#undef _iRam005c4cc0
#undef fRam005a7668
#undef fRam0066bc28

/* 58a960 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define _iRam005c4cc0 (*(float8 *)A(0x5c4cc0))
#define fRam0066bc50 (*(float8 *)A(0x66bc50))
int4 __cdecl sub_58a960(void);
int4 __cdecl sub_58a960(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066bc50 = _iRam005c4cc0 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef _iRam005c4cc0
#undef fRam0066bc50

/* 58a980 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam0066bc38 (*(float8 *)A(0x66bc38))
#define _iRam005c4cd0 (*(float8 *)A(0x5c4cd0))
int4 __cdecl sub_58a980(void);
int4 __cdecl sub_58a980(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066bc38 = fRam005a7678 / _iRam005c4cd0;
  return in_EAX;
}
#undef fRam005a7678
#undef fRam0066bc38
#undef _iRam005c4cd0

/* 58a9a0 */
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define fRam0066bc48 (*(float8 *)A(0x66bc48))
#define _iRam005c4cd0 (*(float8 *)A(0x5c4cd0))
int4 __cdecl sub_58a9a0(void);
int4 __cdecl sub_58a9a0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066bc48 = _iRam005c4cd0 * fRam005a7680;
  return in_EAX;
}
#undef fRam005a7680
#undef fRam0066bc48
#undef _iRam005c4cd0

/* 58ade0 */
#define xRam005c502c (*(xunknown4 *)A(0x5c502c))
#define iRam005c5028 (*(int4 *)A(0x5c5028))
#define xRam0066bc5c (*(xunknown4 *)A(0x66bc5c))
#define iRam0066bc58 (*(int4 *)A(0x66bc58))
int4 __cdecl sub_58ade0(void);
int4 __cdecl sub_58ade0(void)

{
  iRam0066bc58 = iRam005c5028;
  xRam0066bc5c = xRam005c502c;
  return iRam005c5028;
}
#undef xRam005c502c
#undef iRam005c5028
#undef xRam0066bc5c
#undef iRam0066bc58

/* 58ae00 */
#define xRam005c5034 (*(xunknown4 *)A(0x5c5034))
#define xRam0066bc7c (*(xunknown4 *)A(0x66bc7c))
#define iRam005c5030 (*(int4 *)A(0x5c5030))
#define iRam0066bc78 (*(int4 *)A(0x66bc78))
int4 __cdecl sub_58ae00(void);
int4 __cdecl sub_58ae00(void)

{
  iRam0066bc78 = iRam005c5030;
  xRam0066bc7c = xRam005c5034;
  return iRam005c5030;
}
#undef xRam005c5034
#undef xRam0066bc7c
#undef iRam005c5030
#undef iRam0066bc78

/* 58ae20 */
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define _iRam005c5020 (*(float8 *)A(0x5c5020))
#define fRam0066bc60 (*(float8 *)A(0x66bc60))
int4 __cdecl sub_58ae20(void);
int4 __cdecl sub_58ae20(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066bc60 = fRam005a7668 / _iRam005c5020;
  return in_EAX;
}
#undef fRam005a7668
#undef _iRam005c5020
#undef fRam0066bc60

/* 58ae40 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define fRam0066bc88 (*(float8 *)A(0x66bc88))
#define _iRam005c5020 (*(float8 *)A(0x5c5020))
int4 __cdecl sub_58ae40(void);
int4 __cdecl sub_58ae40(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066bc88 = _iRam005c5020 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef fRam0066bc88
#undef _iRam005c5020

/* 58ae60 */
#define fRam0066bc70 (*(float8 *)A(0x66bc70))
#define _iRam005c5030 (*(float8 *)A(0x5c5030))
#define fRam005a7678 (*(float8 *)A(0x5a7678))
int4 __cdecl sub_58ae60(void);
int4 __cdecl sub_58ae60(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066bc70 = fRam005a7678 / _iRam005c5030;
  return in_EAX;
}
#undef fRam0066bc70
#undef _iRam005c5030
#undef fRam005a7678

/* 58ae80 */
#define _iRam005c5030 (*(float8 *)A(0x5c5030))
#define fRam0066bc80 (*(float8 *)A(0x66bc80))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
int4 __cdecl sub_58ae80(void);
int4 __cdecl sub_58ae80(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066bc80 = _iRam005c5030 * fRam005a7680;
  return in_EAX;
}
#undef _iRam005c5030
#undef fRam0066bc80
#undef fRam005a7680

/* 58aea0 */
extern int4 __thiscall AlpoSprite__ctor(int4 *this, int4 x0);
int4 __thiscall sub_58aea0(int4 *this, int4 a1, int4 a2);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall sub_58aea0(int4 *this, int4 a1, int4 a2)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  if (a2 != 0) {
    piVar1 = this + 0xf1a;
    this[0x4c] = A(0x5c5370);
    this[0xd0d] = A(0x5c5368);
    this[0xf1c] = (int4)piVar1;
    this[0xf1b] = (int4)piVar1;
    *piVar1 = A(0x5a76d0);
    xStack_4 = 0;
  }
  AlpoSprite__ctor(this,0);
  *this = A(0x5c5090);
  this[0xd0c] = A(0x5c505c);
  this[0xd93] = A(0x5c504c);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5c503c);
  this[0xf18] = a1;
  *(xunknown1 *)(this + 0xf19) = 0;
  *(xunknown1 *)((int4)this + 0x3665) = 0;
  *(xunknown1 *)((int4)this + 0x3667) = 0;
  *(xunknown1 *)(this + 0xd9a) = 1;
  *(xunknown1 *)((int4)this + 0x3669) = 0;
  *(xunknown1 *)((int4)this + 0x366a) = 0;
  *unaff_FS_OFFSET = xStack_c;
  return (int4)this;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 58af80 */
extern int4 __thiscall sub_58afb0(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_58af80(int4 *this, int4 a1);
int4 __thiscall sub_58af80(int4 *this, int4 a1)

{
  sub_58afb0(this);
  XSmartObject__dtor(this + 0xf1a);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 58a9c0 */
extern int4 __thiscall AlpoSprite__ctor(int4 *this, int4 x0);
extern int4 __thiscall sub_58ab30(int4 *this);
int4 __thiscall sub_58a9c0(int4 *this, int4 a1, int4 a2);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall sub_58a9c0(int4 *this, int4 a1, int4 a2)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 iVar2;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  if (a2 != 0) {
    piVar1 = this + 0xf1c;
    this[0x4c] = A(0x5c5010);
    this[0xd0d] = A(0x5c5008);
    this[0xf1e] = (int4)piVar1;
    this[0xf1d] = (int4)piVar1;
    *piVar1 = A(0x5a76d0);
    xStack_4 = 0;
  }
  AlpoSprite__ctor(this,0);
  *this = A(0x5c4d30);
  this[0xd0c] = A(0x5c4cfc);
  this[0xd93] = A(0x5c4cec);
  iVar2 = *(int4 *)(this[0x4c] + 4);
  xStack_4 = 1;
  *(xunknown4 *)(iVar2 + 0x130 + (int4)this) = A(0x5c4cdc);
  this[0xf18] = a1;
  *(xunknown1 *)(this + 0xf19) = 0;
  this[0xf1a] = 0;
  this[0xf1b] = 0;
  *(xunknown1 *)((int4)this + 0x3665) = 0;
  *(xunknown1 *)((int4)this + 0x3667) = 0;
  *(xunknown1 *)(this + 0xd9a) = 1;
  *(xunknown1 *)((int4)this + 0x3669) = 0;
  *(xunknown1 *)((int4)this + 0x366a) = 0;
  sub_58ab30(this);
  *unaff_FS_OFFSET = xStack_c;
  return (int4)this;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 58aac0 */
extern int4 __thiscall sub_58aaf0(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_58aac0(int4 *this, int4 a1);
int4 __thiscall sub_58aac0(int4 *this, int4 a1)

{
  sub_58aaf0(this);
  XSmartObject__dtor(this + 0xf1c);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 58aaf0 */
extern void __thiscall XDLink__Detach(int4 *this);
extern int4 __thiscall Oberon__RemAlpo(int4 *this, int4 *a1);
extern void __thiscall CharacterSprite__DispatchGoals(int4 *this, int4 a1, int4 *a2);
extern void __thiscall Host__dtor(int4 *this);
extern void __thiscall ScriptSprite__dtor(int4 *this);
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __cdecl sub_406510(int4 a1);
extern void __cdecl PushEventToAllPetz(int4 a1, int4 *a2, int4 *a3, int4 *a4);
#define piRam0066a094 (*(int4 **)A(0x66a094))
#define iRam0066a08c (*(int4 *)A(0x66a08c))
int4 __thiscall sub_58aaf0(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define iStack_4 (*(int4 *)(_stk+8))
int4 __thiscall sub_58aaf0(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 iVar2;
  xunknown4 *pxVar3;
  int4 extraout_EAX=0;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  *this = A(0x5c4d30);
  this[0xd0c] = A(0x5c4cfc);
  this[0xd93] = A(0x5c4cec);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5c4cdc);
  iStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  *this = A(0x5b5510);
  this[0xd0c] = A(0x5b54dc);
  this[0xd93] = A(0x5b54cc);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5b54bc);
  iStack_4 = 9;
  if ((piRam0066a094 == this) && (piRam0066a094 != (int4 *)0x0)) {
    if (iRam0066a08c != A(0x66a088)) {
      XDLink__Detach((int4 *)A(0x66a088));
    }
    piRam0066a094 = (int4 *)0x0;
  }
  piVar1 = (int4 *)this[0xf09];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[0xf09] = 0;
  }
  iVar2 = Get_ShlGlobals();
  if (*(char *)(iVar2 + 0x2d) == '\0') {
    PushEventToAllPetz(0xb,this,this,this);
  }
  piVar1 = (int4 *)this[0xd9e];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 8))))((int4)(piVar1),(int4)(1));
    this[0xd9e] = 0;
  }
  Oberon__RemAlpo((int4 *)A(0x66a810),this);
  piVar1 = this + 0xf13;
  *piVar1 = A(0x5a76ac);
  if ((int4 *)this[0xf14] != piVar1) {
    XDLink__Detach(piVar1);
  }
  piVar1 = this + 0xf0f;
  *piVar1 = A(0x5a76ac);
  if ((int4 *)this[0xf10] != piVar1) {
    XDLink__Detach(piVar1);
  }
  piVar1 = this + 0xf0b;
  *piVar1 = A(0x5a76ac);
  if ((int4 *)this[0xf0c] != piVar1) {
    XDLink__Detach(piVar1);
  }
  (*(uint1*)((char*)&iStack_4+0)) = 5;
  (*(uint1*)((char*)&iStack_4+0)) = 5;
  sub_406510((int4)(this + 0xf06));
  (*(uint1*)((char*)&iStack_4+0)) = 4;
  iStack_4 = CONCAT31((((uint4)iStack_4>>8)&0xffffff),4);
  sub_406510((int4)(this + 0xee8));
  piVar1 = this + 0xedf;
  *piVar1 = A(0x5a76ac);
  if ((int4 *)this[0xee0] != piVar1) {
    XDLink__Detach(piVar1);
  }
  piVar1 = this + 0xed6;
  *piVar1 = A(0x5a76ac);
  if ((int4 *)this[0xed7] != piVar1) {
    XDLink__Detach(piVar1);
  }
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  pxVar3 = (xunknown4 *)(-(uint4)(this != (int4 *)0x0) & (uint4)(this + 0xd93));
  piVar1 = pxVar3 + 1;
  *pxVar3 = A(0x5b5814);
  CharacterSprite__DispatchGoals(piVar1,*piVar1,(int4 *)pxVar3[2]);
  sub_406510((int4)piVar1);
  (*(uint1*)((char*)&iStack_4+0)) = 0;
  iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
  Host__dtor((int4 *)((-(uint4)(this != (int4 *)0x0) & (uint4)(this + 0xd0c)) + 0x21c));
  iStack_4 = 0xffffffff;
  ScriptSprite__dtor(this);
  *unaff_FS_OFFSET = xStack_c;
  return extraout_EAX;
}
#undef piRam0066a094
#undef iRam0066a08c
#undef xStack_c
#undef xStack_8
#undef iStack_4

/* 58ab30 */
int4 __thiscall sub_58ab30(int4 *this);
int4 __thiscall sub_58ab30(int4 *this)

{
  int4 iVar1;
  
  iVar1 = this[0xf18];
  switch(this[0xf18]) {
  case 0:
    this[0xf1b] = 0x163;
    this[0xf1a] = 0x148;
    return iVar1;
  case 1:
    this[0xf1b] = 0x203;
    this[0xf1a] = 0x148;
    return iVar1;
  case 2:
    this[0xf1b] = 0x28a;
    this[0xf1a] = 0x148;
    return iVar1;
  case 3:
    this[0xf1b] = 0x163;
    this[0xf1a] = 0x1a4;
    return iVar1;
  case 4:
    this[0xf1b] = 0x203;
    this[0xf1a] = 0x1a4;
    return iVar1;
  case 5:
    this[0xf1b] = 0x28a;
    this[0xf1a] = 0x1a4;
    return iVar1;
  case 6:
    this[0xf1b] = 0x163;
    this[0xf1a] = 0x217;
    return iVar1;
  case 7:
    this[0xf1b] = 0x203;
    this[0xf1a] = 0x217;
    return iVar1;
  case 8:
    this[0xf1b] = 0x28a;
    this[0xf1a] = 0x217;
  }
  return iVar1;
}

/* 58ac30 */
extern bool __thiscall Petz5Filmstrip__LoadFilmstrip(int4 *this, char *a1);
extern int4 __thiscall Petz5Filmstrip__ctor(int4 *this, int4 *a1);
extern int4 __thiscall Oberon__AddAlpo(int4 *this, int4 *a1);
extern int4 __thiscall Oberon__MoveAlpoToHere(int4 *this, int4 *a1, int4 a2);
extern void __thiscall Petz5Filmstrip__Reset(int4 *this, bool a1);
extern void __thiscall Petz5Filmstrip__PushGroup_4351a0(int4 *this, char *a1);
extern int4 __thiscall Petz5Filmstrip__GetBounds_4391e0(int4 *this, int4 *ret, char *a1);
extern int4 __thiscall LoadInfo__ctor(int4 *this, int2 a1, char *a2);
extern int4 __cdecl sub_463ff0(int4 a1);
int4 __thiscall sub_58ac30(int4 *this, int4 a1, int4 a2);
#define aiStack_54c (*(int4 (*) [4])(_stk+0))
#define acStack_53c (*(char (*) [256])(_stk+16))
#define aiStack_43c (*(int4 (*) [268])(_stk+272))
#define xStack_c (*(xunknown4 *)(_stk+1344))
#define xStack_8 (*(xunknown4 *)(_stk+1348))
#define xStack_4 (*(xunknown4 *)(_stk+1352))
int4 __thiscall sub_58ac30(int4 *this, int4 a1, int4 a2)

{
  char _stk[1356] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 iVar2;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 iVar3;






  
  xStack_c = *unaff_FS_OFFSET;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  iVar3 = 4;
  iVar2 = *this;
  piVar1 = (int4 *)LoadInfo__ctor(aiStack_43c,(int2)a1,(char *)A(0x656720));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar2 + 500))))((int4)(this),(int4)(piVar1),(int4)(iVar3));
  if (a2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)a2 + 8))))((int4)((int4 *)a2));
  }
  this[1] = iVar2;
  piVar1 = (int4 *)sub_463ff0(0x150);
  xStack_4 = 0;
  if (piVar1 == (int4 *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = Petz5Filmstrip__ctor(piVar1,(int4 *)this[1]);
  }
  iVar3 = this[0xf18];
  this[0xf09] = iVar2;
  xStack_4 = 0xffffffff;
  ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)acStack_53c),(int4)(A(0x63b298)),(int4)(A(0x654dbc)),(int4)(*(int4 *)(iVar3 * 4 + A(0x65658c))));
  Petz5Filmstrip__LoadFilmstrip((int4 *)this[0xf09],acStack_53c);
  Oberon__AddAlpo((int4 *)A(0x66a810),this);
  Oberon__MoveAlpoToHere((int4 *)A(0x66a810),this,-1);
  this[0xedb] = -50000;
  *(xunknown1 *)(this + 0xede) = 1;
  Petz5Filmstrip__Reset((int4 *)this[0xf09],false);
  Petz5Filmstrip__PushGroup_4351a0((int4 *)this[0xf09],*(char **)(this[0xf18] * 4 + A(0x6565b0)));
  Petz5Filmstrip__GetBounds_4391e0
            ((int4 *)this[0xf09],aiStack_54c,*(char **)(this[0xf18] * 4 + A(0x6565b0)));
  iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2c))))((int4)(this),(int4)((int4)aiStack_54c));
  *unaff_FS_OFFSET = xStack_c;
  return iVar2;
}
#undef aiStack_54c
#undef acStack_53c
#undef aiStack_43c
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 58ada0 */
extern int4 __thiscall sub_58aaf0(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_58ada0(int4 *this, int4 a1);
int4 __thiscall sub_58ada0(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xd93;
  sub_58aaf0(this_00);
  XSmartObject__dtor(this + 0x189);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 58adb0 */
extern int4 __thiscall sub_58aaf0(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_58adb0(int4 *this, int4 a1);
int4 __thiscall sub_58adb0(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xf1c;
  sub_58aaf0(this_00);
  XSmartObject__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 58adc0 */
#define iRam005c5020 (*(int4 *)A(0x5c5020))
#define iRam0066bc68 (*(int4 *)A(0x66bc68))
#define xRam0066bc6c (*(xunknown4 *)A(0x66bc6c))
#define xRam005c5024 (*(xunknown4 *)A(0x5c5024))
int4 __cdecl sub_58adc0(void);
int4 __cdecl sub_58adc0(void)

{
  iRam0066bc68 = iRam005c5020;
  xRam0066bc6c = xRam005c5024;
  return iRam005c5020;
}
#undef iRam005c5020
#undef iRam0066bc68
#undef xRam0066bc6c
#undef xRam005c5024

/* 58afb0 */
extern void __thiscall XDLink__Detach(int4 *this);
extern int4 __thiscall Oberon__RemAlpo(int4 *this, int4 *a1);
extern void __thiscall CharacterSprite__DispatchGoals(int4 *this, int4 a1, int4 *a2);
extern void __thiscall Host__dtor(int4 *this);
extern void __thiscall ScriptSprite__dtor(int4 *this);
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __cdecl sub_406510(int4 a1);
extern void __cdecl PushEventToAllPetz(int4 a1, int4 *a2, int4 *a3, int4 *a4);
#define piRam0066a094 (*(int4 **)A(0x66a094))
#define iRam0066a08c (*(int4 *)A(0x66a08c))
int4 __thiscall sub_58afb0(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define iStack_4 (*(int4 *)(_stk+8))
int4 __thiscall sub_58afb0(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 iVar2;
  xunknown4 *pxVar3;
  int4 extraout_EAX=0;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  *this = A(0x5c5090);
  this[0xd0c] = A(0x5c505c);
  this[0xd93] = A(0x5c504c);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5c503c);
  iStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  *this = A(0x5b5510);
  this[0xd0c] = A(0x5b54dc);
  this[0xd93] = A(0x5b54cc);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5b54bc);
  iStack_4 = 9;
  if ((piRam0066a094 == this) && (piRam0066a094 != (int4 *)0x0)) {
    if (iRam0066a08c != A(0x66a088)) {
      XDLink__Detach((int4 *)A(0x66a088));
    }
    piRam0066a094 = (int4 *)0x0;
  }
  piVar1 = (int4 *)this[0xf09];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[0xf09] = 0;
  }
  iVar2 = Get_ShlGlobals();
  if (*(char *)(iVar2 + 0x2d) == '\0') {
    PushEventToAllPetz(0xb,this,this,this);
  }
  piVar1 = (int4 *)this[0xd9e];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 8))))((int4)(piVar1),(int4)(1));
    this[0xd9e] = 0;
  }
  Oberon__RemAlpo((int4 *)A(0x66a810),this);
  piVar1 = this + 0xf13;
  *piVar1 = A(0x5a76ac);
  if ((int4 *)this[0xf14] != piVar1) {
    XDLink__Detach(piVar1);
  }
  piVar1 = this + 0xf0f;
  *piVar1 = A(0x5a76ac);
  if ((int4 *)this[0xf10] != piVar1) {
    XDLink__Detach(piVar1);
  }
  piVar1 = this + 0xf0b;
  *piVar1 = A(0x5a76ac);
  if ((int4 *)this[0xf0c] != piVar1) {
    XDLink__Detach(piVar1);
  }
  (*(uint1*)((char*)&iStack_4+0)) = 5;
  (*(uint1*)((char*)&iStack_4+0)) = 5;
  sub_406510((int4)(this + 0xf06));
  (*(uint1*)((char*)&iStack_4+0)) = 4;
  iStack_4 = CONCAT31((((uint4)iStack_4>>8)&0xffffff),4);
  sub_406510((int4)(this + 0xee8));
  piVar1 = this + 0xedf;
  *piVar1 = A(0x5a76ac);
  if ((int4 *)this[0xee0] != piVar1) {
    XDLink__Detach(piVar1);
  }
  piVar1 = this + 0xed6;
  *piVar1 = A(0x5a76ac);
  if ((int4 *)this[0xed7] != piVar1) {
    XDLink__Detach(piVar1);
  }
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  pxVar3 = (xunknown4 *)(-(uint4)(this != (int4 *)0x0) & (uint4)(this + 0xd93));
  piVar1 = pxVar3 + 1;
  *pxVar3 = A(0x5b5814);
  CharacterSprite__DispatchGoals(piVar1,*piVar1,(int4 *)pxVar3[2]);
  sub_406510((int4)piVar1);
  (*(uint1*)((char*)&iStack_4+0)) = 0;
  iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
  Host__dtor((int4 *)((-(uint4)(this != (int4 *)0x0) & (uint4)(this + 0xd0c)) + 0x21c));
  iStack_4 = 0xffffffff;
  ScriptSprite__dtor(this);
  *unaff_FS_OFFSET = xStack_c;
  return extraout_EAX;
}
#undef piRam0066a094
#undef iRam0066a08c
#undef xStack_c
#undef xStack_8
#undef iStack_4

/* 58aff0 */
extern bool __thiscall Petz5Filmstrip__LoadFilmstrip(int4 *this, char *a1);
extern int4 __thiscall Petz5Filmstrip__ctor(int4 *this, int4 *a1);
extern int4 __thiscall Oberon__AddAlpo(int4 *this, int4 *a1);
extern int4 __thiscall Oberon__MoveAlpoToHere(int4 *this, int4 *a1, int4 a2);
extern void __thiscall Petz5Filmstrip__Reset(int4 *this, bool a1);
extern void __thiscall Petz5Filmstrip__PushGroup_4351a0(int4 *this, char *a1);
extern int4 __thiscall Petz5Filmstrip__GetBounds_4391e0(int4 *this, int4 *ret, char *a1);
extern int4 __thiscall LoadInfo__ctor(int4 *this, int2 a1, char *a2);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __cdecl Get_ShlGlobals(void);
int4 __thiscall sub_58aff0(int4 *this, int4 a1, int4 a2);
#define aiStack_54c (*(int4 (*) [4])(_stk+0))
#define acStack_53c (*(char (*) [256])(_stk+16))
#define aiStack_43c (*(int4 (*) [268])(_stk+272))
#define xStack_c (*(xunknown4 *)(_stk+1344))
#define xStack_8 (*(xunknown4 *)(_stk+1348))
#define xStack_4 (*(xunknown4 *)(_stk+1352))
int4 __thiscall sub_58aff0(int4 *this, int4 a1, int4 a2)

{
  char _stk[1356] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 iVar2;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 iVar3;






  
  xStack_c = *unaff_FS_OFFSET;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)acStack_53c),(int4)(A(0x63b758)),(int4)(*(int4 *)(this[0xf18] * 4 + A(0x65684c))));
  iVar2 = *this;
  iVar3 = 4;
  piVar1 = (int4 *)LoadInfo__ctor(aiStack_43c,(int2)a1,(char *)A(0x6569c0));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar2 + 500))))((int4)(this),(int4)(piVar1),(int4)(iVar3));
  if (a2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)a2 + 8))))((int4)((int4 *)a2));
  }
  this[1] = iVar2;
  piVar1 = (int4 *)sub_463ff0(0x150);
  xStack_4 = 0;
  if (piVar1 == (int4 *)0x0) {
    piVar1 = (int4 *)0x0;
  }
  else {
    piVar1 = (int4 *)Petz5Filmstrip__ctor(piVar1,(int4 *)this[1]);
  }
  xStack_4 = 0xffffffff;
  this[0xf09] = (int4)piVar1;
  Petz5Filmstrip__LoadFilmstrip(piVar1,(char *)A(0x656994));
  Oberon__AddAlpo((int4 *)A(0x66a810),this);
  Oberon__MoveAlpoToHere((int4 *)A(0x66a810),this,-1);
  this[0xedb] = -50000;
  *(xunknown1 *)(this + 0xede) = 1;
  Petz5Filmstrip__Reset((int4 *)this[0xf09],false);
  Petz5Filmstrip__PushGroup_4351a0((int4 *)this[0xf09],acStack_53c);
  Get_ShlGlobals();
  Petz5Filmstrip__GetBounds_4391e0((int4 *)this[0xf09],aiStack_54c,acStack_53c);
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2c))))((int4)(this),(int4)((int4)aiStack_54c));
  iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x1f8))))((int4)(this));
  *unaff_FS_OFFSET = xStack_c;
  return iVar2;
}
#undef aiStack_54c
#undef acStack_53c
#undef aiStack_43c
#undef xStack_c
#undef xStack_8
#undef xStack_4
