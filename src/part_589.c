#include "petz.h"

/* 589110 */
extern void __thiscall Petz5Filmstrip__Reset(int4 *this, bool a1);
extern int4 __thiscall Petz5Filmstrip__GetBounds_4391e0(int4 *this, int4 *ret, char *a1);
extern void __thiscall Petz5Filmstrip__PushGroup_4351a0(int4 *this, char *a1);
int4 __thiscall sub_589110(int4 *this);
#define aiStack_110 (*(int4 (*) [4])(_stk+0))
#define acStack_100 (*(char (*) [256])(_stk+16))
int4 __thiscall sub_589110(int4 *this)

{
  char _stk[272] __attribute__((aligned(4)));

  int4 iVar1;


  
  iVar1 = this[0xf18];
  if (iVar1 == 1) {
    iVar1 = 1;
  }
  else if (iVar1 == 0) {
    iVar1 = 2;
  }
  else {
    iVar1 = iVar1 + 1;
  }
  ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)acStack_100),(int4)(A(0x655aa4)),(int4)(iVar1));
  Petz5Filmstrip__Reset((int4 *)this[0xf09],false);
  Petz5Filmstrip__PushGroup_4351a0((int4 *)this[0xf09],acStack_100);
  Petz5Filmstrip__GetBounds_4391e0((int4 *)this[0xf09],aiStack_110,acStack_100);
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2c))))((int4)(this),(int4)((int4)aiStack_110));
  iVar1 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x1f8))))((int4)(this));
  return iVar1;
}
#undef aiStack_110
#undef acStack_100

/* 5891a0 */
extern void __thiscall AlpoSprite__RunUpdate(int4 *this);
int4 __thiscall sub_5891a0(int4 *this);
int4 __thiscall sub_5891a0(int4 *this)

{
  xunknown4 extraout_EAX=0;
  int4 iVar1;
  int4 iVar2;
  int4 iVar3;
  
  AlpoSprite__RunUpdate(this);
  iVar2 = CONCAT31((unkint3)((uint4)extraout_EAX >> 8),(char)this[0x20d]);
  if ((char)this[0x20d] != '\0') {
    this = this + -0xd0c;
    iVar3 = 1;
    iVar2 = *this;
    iVar1 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar2 + 0x28))))((int4)(this));
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar2 + 0x48))))((int4)(this),(int4)(iVar1),(int4)(iVar3));
    iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x1f8))))((int4)(this));
  }
  return iVar2;
}

/* 5891e0 */
extern int4 __thiscall Petz5Filmstrip__GetBounds(int4 *this, int4 *ret, int2 a1);
extern void __thiscall AlpoSprite__Draw(int4 *this, int4 *a1, int4 *a2, int4 *a3, int4 a4);
int4 __thiscall sub_5891e0(int4 *this, int4 a1, int4 a2, int4 a3, int4 a4);
#define aiStack_10 (*(int4 (*) [4])(_stk+0))
int4 __thiscall sub_5891e0(int4 *this, int4 a1, int4 a2, int4 a3, int4 a4)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  char _stk[16] __attribute__((aligned(4)));

  xunknown4 in_EAX=_rEAX;
  int4 iVar1;
  int4 extraout_EAX=0;

  
  iVar1 = CONCAT31((unkint3)((uint4)in_EAX >> 8),(char)this[0xf19]);
  if ((char)this[0xf19] != '\0') {
    Petz5Filmstrip__GetBounds((int4 *)this[0xf09],aiStack_10,*(int2 *)(this[0xf09] + 0x112));
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2c))))((int4)(this),(int4)((int4)aiStack_10));
    AlpoSprite__Draw(this,(int4 *)a1,(int4 *)a2,(int4 *)a3,a4);
    iVar1 = extraout_EAX;
  }
  return iVar1;
}
#undef aiStack_10

/* 589240 */
extern int4 __thiscall sub_588f60(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_589240(int4 *this, int4 a1);
int4 __thiscall sub_589240(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xd93;
  sub_588f60(this_00);
  XSmartObject__dtor(this + 0x187);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 589250 */
extern int4 __thiscall sub_588f60(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_589250(int4 *this, int4 a1);
int4 __thiscall sub_589250(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xf1a;
  sub_588f60(this_00);
  XSmartObject__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 589260 */
#define xRam0066bb1c (*(xunknown4 *)A(0x66bb1c))
#define iRam0066bb18 (*(int4 *)A(0x66bb18))
#define iRam005c3bc8 (*(int4 *)A(0x5c3bc8))
#define xRam005c3bcc (*(xunknown4 *)A(0x5c3bcc))
int4 __cdecl sub_589260(void);
int4 __cdecl sub_589260(void)

{
  iRam0066bb18 = iRam005c3bc8;
  xRam0066bb1c = xRam005c3bcc;
  return iRam005c3bc8;
}
#undef xRam0066bb1c
#undef iRam0066bb18
#undef iRam005c3bc8
#undef xRam005c3bcc

/* 589280 */
#define xRam005c3bd4 (*(xunknown4 *)A(0x5c3bd4))
#define iRam0066bb08 (*(int4 *)A(0x66bb08))
#define iRam005c3bd0 (*(int4 *)A(0x5c3bd0))
#define xRam0066bb0c (*(xunknown4 *)A(0x66bb0c))
int4 __cdecl sub_589280(void);
int4 __cdecl sub_589280(void)

{
  iRam0066bb08 = iRam005c3bd0;
  xRam0066bb0c = xRam005c3bd4;
  return iRam005c3bd0;
}
#undef xRam005c3bd4
#undef iRam0066bb08
#undef iRam005c3bd0
#undef xRam0066bb0c

/* 5892a0 */
#define xRam0066bb2c (*(xunknown4 *)A(0x66bb2c))
#define iRam0066bb28 (*(int4 *)A(0x66bb28))
#define xRam005c3bdc (*(xunknown4 *)A(0x5c3bdc))
#define iRam005c3bd8 (*(int4 *)A(0x5c3bd8))
int4 __cdecl sub_5892a0(void);
int4 __cdecl sub_5892a0(void)

{
  iRam0066bb28 = iRam005c3bd8;
  xRam0066bb2c = xRam005c3bdc;
  return iRam005c3bd8;
}
#undef xRam0066bb2c
#undef iRam0066bb28
#undef xRam005c3bdc
#undef iRam005c3bd8

/* 5892c0 */
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define _iRam005c3bc8 (*(float8 *)A(0x5c3bc8))
#define fRam0066bb10 (*(float8 *)A(0x66bb10))
int4 __cdecl sub_5892c0(void);
int4 __cdecl sub_5892c0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066bb10 = fRam005a7668 / _iRam005c3bc8;
  return in_EAX;
}
#undef fRam005a7668
#undef _iRam005c3bc8
#undef fRam0066bb10

/* 5892e0 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define _iRam005c3bc8 (*(float8 *)A(0x5c3bc8))
#define fRam0066bb38 (*(float8 *)A(0x66bb38))
int4 __cdecl sub_5892e0(void);
int4 __cdecl sub_5892e0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066bb38 = _iRam005c3bc8 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef _iRam005c3bc8
#undef fRam0066bb38

/* 589300 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define _iRam005c3bd8 (*(float8 *)A(0x5c3bd8))
#define fRam0066bb20 (*(float8 *)A(0x66bb20))
int4 __cdecl sub_589300(void);
int4 __cdecl sub_589300(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066bb20 = fRam005a7678 / _iRam005c3bd8;
  return in_EAX;
}
#undef fRam005a7678
#undef _iRam005c3bd8
#undef fRam0066bb20

/* 589320 */
#define _iRam005c3bd8 (*(float8 *)A(0x5c3bd8))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define fRam0066bb30 (*(float8 *)A(0x66bb30))
int4 __cdecl sub_589320(void);
int4 __cdecl sub_589320(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066bb30 = _iRam005c3bd8 * fRam005a7680;
  return in_EAX;
}
#undef _iRam005c3bd8
#undef fRam005a7680
#undef fRam0066bb30

/* 589340 */
extern int4 __thiscall AlpoSprite__ctor(int4 *this, int4 x0);
int4 __thiscall sub_589340(int4 *this, int4 a1);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall sub_589340(int4 *this, int4 a1)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  if (a1 != 0) {
    piVar1 = this + 0xf18;
    this[0x4c] = A(0x5c3f1c);
    this[0xd0d] = A(0x5c3f14);
    this[0xf1a] = (int4)piVar1;
    this[0xf19] = (int4)piVar1;
    *piVar1 = A(0x5a76d0);
    xStack_4 = 0;
  }
  AlpoSprite__ctor(this,0);
  *this = A(0x5c3c38);
  this[0xd0c] = A(0x5c3c04);
  this[0xd93] = A(0x5c3bf4);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5c3be4);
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

/* 589410 */
extern int4 __thiscall sub_589440(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_589410(int4 *this, int4 a1);
int4 __thiscall sub_589410(int4 *this, int4 a1)

{
  sub_589440(this);
  XSmartObject__dtor(this + 0xf18);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 589440 */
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
int4 __thiscall sub_589440(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define iStack_4 (*(int4 *)(_stk+8))
int4 __thiscall sub_589440(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 iVar2;
  xunknown4 *pxVar3;
  int4 extraout_EAX=0;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  *this = A(0x5c3c38);
  this[0xd0c] = A(0x5c3c04);
  this[0xd93] = A(0x5c3bf4);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5c3be4);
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

/* 589480 */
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
int4 __thiscall sub_589480(int4 *this, int4 a1, int4 a2);
#define aiStack_44c (*(int4 (*) [4])(_stk+0))
#define aiStack_43c (*(int4 (*) [268])(_stk+16))
#define xStack_c (*(xunknown4 *)(_stk+1088))
#define xStack_8 (*(xunknown4 *)(_stk+1092))
#define xStack_4 (*(xunknown4 *)(_stk+1096))
int4 __thiscall sub_589480(int4 *this, int4 a1, int4 a2)

{
  char _stk[1100] __attribute__((aligned(4)));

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
  piVar3 = (int4 *)LoadInfo__ctor(aiStack_43c,(int2)a1,(char *)A(0x655c48));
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
  Petz5Filmstrip__LoadFilmstrip(piVar3,(char *)A(0x655c24));
  Oberon__AddAlpo((int4 *)A(0x66a810),this);
  Oberon__MoveAlpoToHere((int4 *)A(0x66a810),this,-1);
  this[0xedb] = -40000;
  *(xunknown1 *)(this + 0xede) = 1;
  Petz5Filmstrip__Reset((int4 *)this[0xf09],false);
  Petz5Filmstrip__PushGroup_4351a0((int4 *)this[0xf09],(char *)A(0x655c10));
  Get_ShlGlobals();
  Petz5Filmstrip__GetBounds_4391e0((int4 *)this[0xf09],aiStack_44c,(char *)A(0x655c10));
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2c))))((int4)(this),(int4)((int4)aiStack_44c));
  iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x1f8))))((int4)(this));
  *unaff_FS_OFFSET = xStack_c;
  return iVar2;
}
#undef aiStack_44c
#undef aiStack_43c
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 5895c0 */
extern void __thiscall Petz5Filmstrip__Reset(int4 *this, bool a1);
extern int4 __thiscall Petz5Filmstrip__GetBounds_4391e0(int4 *this, int4 *ret, char *a1);
extern void __thiscall Petz5Filmstrip__PushGroup_4351a0(int4 *this, char *a1);
int4 __thiscall sub_5895c0(int4 *this);
#define aiStack_10 (*(int4 (*) [4])(_stk+0))
int4 __thiscall sub_5895c0(int4 *this)

{
  char _stk[16] __attribute__((aligned(4)));

  int4 iVar1;

  
  Petz5Filmstrip__Reset((int4 *)this[0xf09],false);
  Petz5Filmstrip__PushGroup_4351a0((int4 *)this[0xf09],(char *)A(0x655c68));
  Petz5Filmstrip__GetBounds_4391e0((int4 *)this[0xf09],aiStack_10,(char *)A(0x655c68));
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2c))))((int4)(this),(int4)((int4)aiStack_10));
  iVar1 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x1f8))))((int4)(this));
  return iVar1;
}
#undef aiStack_10

/* 589620 */
extern void __thiscall Petz5Filmstrip__Reset(int4 *this, bool a1);
extern int4 __thiscall Petz5Filmstrip__GetBounds_4391e0(int4 *this, int4 *ret, char *a1);
extern void __thiscall Petz5Filmstrip__PushGroup_4351a0(int4 *this, char *a1);
int4 __thiscall sub_589620(int4 *this);
#define aiStack_10 (*(int4 (*) [4])(_stk+0))
int4 __thiscall sub_589620(int4 *this)

{
  char _stk[16] __attribute__((aligned(4)));

  int4 iVar1;

  
  Petz5Filmstrip__Reset((int4 *)this[0xf09],false);
  Petz5Filmstrip__PushGroup_4351a0((int4 *)this[0xf09],(char *)A(0x655c7c));
  Petz5Filmstrip__GetBounds_4391e0((int4 *)this[0xf09],aiStack_10,(char *)A(0x655c7c));
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2c))))((int4)(this),(int4)((int4)aiStack_10));
  iVar1 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x1f8))))((int4)(this));
  return iVar1;
}
#undef aiStack_10

/* 589680 */
extern int4 __thiscall sub_589440(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_589680(int4 *this, int4 a1);
int4 __thiscall sub_589680(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xd93;
  sub_589440(this_00);
  XSmartObject__dtor(this + 0x185);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 589690 */
extern int4 __thiscall sub_589440(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_589690(int4 *this, int4 a1);
int4 __thiscall sub_589690(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xf18;
  sub_589440(this_00);
  XSmartObject__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 5896a0 */
#define iRam005c3f30 (*(int4 *)A(0x5c3f30))
#define xRam005c3f34 (*(xunknown4 *)A(0x5c3f34))
#define xRam0066bb54 (*(xunknown4 *)A(0x66bb54))
#define iRam0066bb50 (*(int4 *)A(0x66bb50))
int4 __cdecl sub_5896a0(void);
int4 __cdecl sub_5896a0(void)

{
  iRam0066bb50 = iRam005c3f30;
  xRam0066bb54 = xRam005c3f34;
  return iRam005c3f30;
}
#undef iRam005c3f30
#undef xRam005c3f34
#undef xRam0066bb54
#undef iRam0066bb50

/* 5896c0 */
#define iRam0066bb40 (*(int4 *)A(0x66bb40))
#define xRam005c3f3c (*(xunknown4 *)A(0x5c3f3c))
#define iRam005c3f38 (*(int4 *)A(0x5c3f38))
#define xRam0066bb44 (*(xunknown4 *)A(0x66bb44))
int4 __cdecl sub_5896c0(void);
int4 __cdecl sub_5896c0(void)

{
  iRam0066bb40 = iRam005c3f38;
  xRam0066bb44 = xRam005c3f3c;
  return iRam005c3f38;
}
#undef iRam0066bb40
#undef xRam005c3f3c
#undef iRam005c3f38
#undef xRam0066bb44

/* 5896e0 */
#define iRam005c3f40 (*(int4 *)A(0x5c3f40))
#define iRam0066bb60 (*(int4 *)A(0x66bb60))
#define xRam005c3f44 (*(xunknown4 *)A(0x5c3f44))
#define xRam0066bb64 (*(xunknown4 *)A(0x66bb64))
int4 __cdecl sub_5896e0(void);
int4 __cdecl sub_5896e0(void)

{
  iRam0066bb60 = iRam005c3f40;
  xRam0066bb64 = xRam005c3f44;
  return iRam005c3f40;
}
#undef iRam005c3f40
#undef iRam0066bb60
#undef xRam005c3f44
#undef xRam0066bb64

/* 589b90 */
extern int4 __thiscall sub_5898b0(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_589b90(int4 *this, int4 a1);
int4 __thiscall sub_589b90(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xd93;
  sub_5898b0(this_00);
  XSmartObject__dtor(this + 0x18b);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 589ba0 */
extern int4 __thiscall sub_5898b0(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_589ba0(int4 *this, int4 a1);
int4 __thiscall sub_589ba0(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xf1e;
  sub_5898b0(this_00);
  XSmartObject__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 589bb0 */
#define iRam0066bb88 (*(int4 *)A(0x66bb88))
#define iRam005c4290 (*(int4 *)A(0x5c4290))
#define xRam0066bb8c (*(xunknown4 *)A(0x66bb8c))
#define xRam005c4294 (*(xunknown4 *)A(0x5c4294))
int4 __cdecl sub_589bb0(void);
int4 __cdecl sub_589bb0(void)

{
  iRam0066bb88 = iRam005c4290;
  xRam0066bb8c = xRam005c4294;
  return iRam005c4290;
}
#undef iRam0066bb88
#undef iRam005c4290
#undef xRam0066bb8c
#undef xRam005c4294

/* 589bd0 */
#define xRam0066bb7c (*(xunknown4 *)A(0x66bb7c))
#define iRam005c4298 (*(int4 *)A(0x5c4298))
#define iRam0066bb78 (*(int4 *)A(0x66bb78))
#define xRam005c429c (*(xunknown4 *)A(0x5c429c))
int4 __cdecl sub_589bd0(void);
int4 __cdecl sub_589bd0(void)

{
  iRam0066bb78 = iRam005c4298;
  xRam0066bb7c = xRam005c429c;
  return iRam005c4298;
}
#undef xRam0066bb7c
#undef iRam005c4298
#undef iRam0066bb78
#undef xRam005c429c

/* 589bf0 */
#define iRam005c42a0 (*(int4 *)A(0x5c42a0))
#define iRam0066bb98 (*(int4 *)A(0x66bb98))
#define xRam0066bb9c (*(xunknown4 *)A(0x66bb9c))
#define xRam005c42a4 (*(xunknown4 *)A(0x5c42a4))
int4 __cdecl sub_589bf0(void);
int4 __cdecl sub_589bf0(void)

{
  iRam0066bb98 = iRam005c42a0;
  xRam0066bb9c = xRam005c42a4;
  return iRam005c42a0;
}
#undef iRam005c42a0
#undef iRam0066bb98
#undef xRam0066bb9c
#undef xRam005c42a4

/* 589c10 */
#define fRam0066bb80 (*(float8 *)A(0x66bb80))
#define _iRam005c4290 (*(float8 *)A(0x5c4290))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
int4 __cdecl sub_589c10(void);
int4 __cdecl sub_589c10(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066bb80 = fRam005a7668 / _iRam005c4290;
  return in_EAX;
}
#undef fRam0066bb80
#undef _iRam005c4290
#undef fRam005a7668

/* 589c30 */
#define fRam0066bba8 (*(float8 *)A(0x66bba8))
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define fRam005c4290 (*(float8 *)A(0x5c4290))
int4 __cdecl sub_589c30(void);
int4 __cdecl sub_589c30(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066bba8 = fRam005c4290 * fRam005a7670;
  return in_EAX;
}
#undef fRam0066bba8
#undef fRam005a7670
#undef fRam005c4290

/* 589c50 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam0066bb90 (*(float8 *)A(0x66bb90))
#define fRam005c42a0 (*(float8 *)A(0x5c42a0))
int4 __cdecl sub_589c50(void);
int4 __cdecl sub_589c50(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066bb90 = fRam005a7678 / fRam005c42a0;
  return in_EAX;
}
#undef fRam005a7678
#undef fRam0066bb90
#undef fRam005c42a0

/* 589700 */
#define fRam0066bb48 (*(float8 *)A(0x66bb48))
#define _iRam005c3f30 (*(float8 *)A(0x5c3f30))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
int4 __cdecl sub_589700(void);
int4 __cdecl sub_589700(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066bb48 = fRam005a7668 / _iRam005c3f30;
  return in_EAX;
}
#undef fRam0066bb48
#undef _iRam005c3f30
#undef fRam005a7668

/* 589720 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define _iRam005c3f30 (*(float8 *)A(0x5c3f30))
#define fRam0066bb70 (*(float8 *)A(0x66bb70))
int4 __cdecl sub_589720(void);
int4 __cdecl sub_589720(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066bb70 = _iRam005c3f30 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef _iRam005c3f30
#undef fRam0066bb70

/* 589740 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam0066bb58 (*(float8 *)A(0x66bb58))
#define _iRam005c3f40 (*(float8 *)A(0x5c3f40))
int4 __cdecl sub_589740(void);
int4 __cdecl sub_589740(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066bb58 = fRam005a7678 / _iRam005c3f40;
  return in_EAX;
}
#undef fRam005a7678
#undef fRam0066bb58
#undef _iRam005c3f40

/* 589760 */
#define _iRam005c3f40 (*(float8 *)A(0x5c3f40))
#define fRam0066bb68 (*(float8 *)A(0x66bb68))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
int4 __cdecl sub_589760(void);
int4 __cdecl sub_589760(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066bb68 = _iRam005c3f40 * fRam005a7680;
  return in_EAX;
}
#undef _iRam005c3f40
#undef fRam0066bb68
#undef fRam005a7680

/* 589780 */
extern int4 __thiscall AlpoSprite__ctor(int4 *this, int4 x0);
int4 __thiscall sub_589780(int4 *this, int4 a1, int4 a2);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall sub_589780(int4 *this, int4 a1, int4 a2)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  if (a2 != 0) {
    piVar1 = this + 0xf1e;
    this[0x4c] = A(0x5c4280);
    this[0xd0d] = A(0x5c4278);
    this[0xf20] = (int4)piVar1;
    this[0xf1f] = (int4)piVar1;
    *piVar1 = A(0x5a76d0);
    xStack_4 = 0;
  }
  AlpoSprite__ctor(this,0);
  *this = A(0x5c3fa0);
  this[0xd0c] = A(0x5c3f6c);
  this[0xd93] = A(0x5c3f5c);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5c3f4c);
  this[0xf18] = a1;
  *(xunknown1 *)(this + 0xf19) = 0;
  *(xunknown1 *)((int4)this + 0x3665) = 0;
  *(xunknown1 *)((int4)this + 0x3667) = 0;
  *(xunknown1 *)(this + 0xd9a) = 1;
  *(xunknown1 *)((int4)this + 0x3669) = 0;
  *(xunknown1 *)((int4)this + 0x366a) = 0;
  this[0xf1a] = 0;
  this[0xf1b] = 0;
  this[0xf1c] = 0;
  this[0xf1d] = 0;
  *unaff_FS_OFFSET = xStack_c;
  return (int4)this;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 589880 */
extern int4 __thiscall sub_5898b0(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_589880(int4 *this, int4 a1);
int4 __thiscall sub_589880(int4 *this, int4 a1)

{
  sub_5898b0(this);
  XSmartObject__dtor(this + 0xf1e);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 5898b0 */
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
int4 __thiscall sub_5898b0(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define iStack_4 (*(int4 *)(_stk+8))
int4 __thiscall sub_5898b0(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 iVar2;
  xunknown4 *pxVar3;
  int4 extraout_EAX=0;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  *this = A(0x5c3fa0);
  this[0xd0c] = A(0x5c3f6c);
  this[0xd93] = A(0x5c3f5c);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5c3f4c);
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

/* 5898f0 */
extern bool __thiscall Petz5Filmstrip__LoadFilmstrip(int4 *this, char *a1);
extern int4 __thiscall Petz5Filmstrip__ctor(int4 *this, int4 *a1);
extern int4 __thiscall Oberon__AddAlpo(int4 *this, int4 *a1);
extern int4 __thiscall Oberon__MoveAlpoToHere(int4 *this, int4 *a1, int4 a2);
extern void __thiscall Petz5Filmstrip__Reset(int4 *this, bool a1);
extern void __thiscall Petz5Filmstrip__PushGroup_4351a0(int4 *this, char *a1);
extern int4 __thiscall Petz5Filmstrip__GetBounds_4391e0(int4 *this, int4 *ret, char *a1);
extern int4 __thiscall LoadInfo__ctor(int4 *this, int2 a1, char *a2);
extern int4 __cdecl sub_463ff0(int4 a1);
int4 __thiscall sub_5898f0(int4 *this, int4 a1, int4 a2);
#define iStack_550 (*(int4 *)(_stk+0))
#define aiStack_54c (*(int4 (*) [4])(_stk+4))
#define acStack_53c (*(char (*) [256])(_stk+20))
#define aiStack_43c (*(int4 (*) [268])(_stk+276))
#define xStack_c (*(xunknown4 *)(_stk+1348))
#define xStack_8 (*(xunknown4 *)(_stk+1352))
#define xStack_4 (*(xunknown4 *)(_stk+1356))
int4 __thiscall sub_5898f0(int4 *this, int4 a1, int4 a2)

{
  char _stk[1360] __attribute__((aligned(4)));

  int4 iVar1;
  int4 *piVar2;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 iVar3;







  
  xStack_c = *unaff_FS_OFFSET;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  switch(this[0xf18]) {
  case 0:
    iStack_550 = A(0x64af10);
    this[0xf1a] = 0x164;
    this[0xf1b] = 400;
    this[0xf1c] = 0x1c6;
    this[0xf1d] = 0x1ba;
    break;
  case 1:
    iStack_550 = A(0x64af08);
    this[0xf1a] = 0x24e;
    this[0xf1b] = 0x285;
    this[0xf1c] = 0x2fe;
    this[0xf1d] = 0x2e9;
    break;
  case 2:
    iStack_550 = A(0x64aefc);
    this[0xf1a] = 0x113;
    this[0xf1b] = 0x285;
    this[0xf1c] = 0x1a8;
    this[0xf1d] = 0x2e9;
    break;
  case 3:
    iStack_550 = A(0x655e0c);
    this[0xf1a] = 0x3c;
    this[0xf1b] = 500;
    this[0xf1c] = 0xac;
    this[0xf1d] = 0x230;
    break;
  case 4:
    iStack_550 = A(0x64af00);
    this[0xf1a] = 0x233;
    this[0xf1b] = 400;
    this[0xf1c] = 0x2a8;
    this[0xf1d] = 0x1ba;
    break;
  case 5:
    iStack_550 = A(0x655e14);
    this[0xf1a] = 0x344;
    this[0xf1b] = 500;
    this[0xf1c] = 0x3d4;
    this[0xf1d] = 0x230;
    break;
  default:
  }
  if (a2 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)a2 + 8))))((int4)((int4 *)a2));
  }
  this[1] = iVar1;
  ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)acStack_53c),(int4)(A(0x655e00)),(int4)(iStack_550));
  iVar1 = *this;
  iVar3 = 4;
  piVar2 = (int4 *)LoadInfo__ctor(aiStack_43c,(int2)a1,(char *)A(0x655df4));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar1 + 500))))((int4)(this),(int4)(piVar2),(int4)(iVar3));
  piVar2 = (int4 *)sub_463ff0(0x150);
  xStack_4 = 0;
  if (piVar2 == (int4 *)0x0) {
    piVar2 = (int4 *)0x0;
  }
  else {
    piVar2 = (int4 *)Petz5Filmstrip__ctor(piVar2,(int4 *)this[1]);
  }
  xStack_4 = 0xffffffff;
  this[0xf09] = (int4)piVar2;
  Petz5Filmstrip__LoadFilmstrip(piVar2,(char *)A(0x655dc8));
  Oberon__AddAlpo((int4 *)A(0x66a810),this);
  Oberon__MoveAlpoToHere((int4 *)A(0x66a810),this,-1);
  this[0xedb] = -50000;
  *(xunknown1 *)(this + 0xede) = 1;
  Petz5Filmstrip__Reset((int4 *)this[0xf09],false);
  Petz5Filmstrip__PushGroup_4351a0((int4 *)this[0xf09],acStack_53c);
  Petz5Filmstrip__GetBounds_4391e0((int4 *)this[0xf09],aiStack_54c,acStack_53c);
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2c))))((int4)(this),(int4)((int4)aiStack_54c));
  iVar1 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x1f8))))((int4)(this));
  *unaff_FS_OFFSET = xStack_c;
  return iVar1;
}
#undef iStack_550
#undef aiStack_54c
#undef acStack_53c
#undef aiStack_43c
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 589c70 */
#define fRam005c42a0 (*(float8 *)A(0x5c42a0))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define fRam0066bba0 (*(float8 *)A(0x66bba0))
int4 __cdecl sub_589c70(void);
int4 __cdecl sub_589c70(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066bba0 = fRam005c42a0 * fRam005a7680;
  return in_EAX;
}
#undef fRam005c42a0
#undef fRam005a7680
#undef fRam0066bba0

/* 589c90 */
extern int4 __thiscall AlpoSprite__ctor(int4 *this, int4 x0);
int4 __thiscall sub_589c90(int4 *this, int4 a1);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall sub_589c90(int4 *this, int4 a1)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  if (a1 != 0) {
    piVar1 = this + 0xf18;
    this[0x4c] = A(0x5c45e4);
    this[0xd0d] = A(0x5c45dc);
    this[0xf1a] = (int4)piVar1;
    this[0xf19] = (int4)piVar1;
    *piVar1 = A(0x5a76d0);
    xStack_4 = 0;
  }
  AlpoSprite__ctor(this,0);
  *this = A(0x5c4300);
  this[0xd0c] = A(0x5c42cc);
  this[0xd93] = A(0x5c42bc);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5c42ac);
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

/* 589d60 */
extern int4 __thiscall sub_589d90(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_589d60(int4 *this, int4 a1);
int4 __thiscall sub_589d60(int4 *this, int4 a1)

{
  sub_589d90(this);
  XSmartObject__dtor(this + 0xf18);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 589d90 */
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
int4 __thiscall sub_589d90(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define iStack_4 (*(int4 *)(_stk+8))
int4 __thiscall sub_589d90(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 iVar2;
  xunknown4 *pxVar3;
  int4 extraout_EAX=0;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  *this = A(0x5c4300);
  this[0xd0c] = A(0x5c42cc);
  this[0xd93] = A(0x5c42bc);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5c42ac);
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

/* 589dd0 */
extern bool __thiscall Petz5Filmstrip__LoadFilmstrip(int4 *this, char *a1);
extern int4 __thiscall Petz5Filmstrip__ctor(int4 *this, int4 *a1);
extern int4 __thiscall Oberon__AddAlpo(int4 *this, int4 *a1);
extern int4 __thiscall Oberon__MoveAlpoToHere(int4 *this, int4 *a1, int4 a2);
extern void __thiscall Petz5Filmstrip__Reset(int4 *this, bool a1);
extern void __thiscall Petz5Filmstrip__PushGroup_4351a0(int4 *this, char *a1);
extern int4 __thiscall Petz5Filmstrip__GetBounds_4391e0(int4 *this, int4 *ret, char *a1);
extern int4 __thiscall LoadInfo__ctor(int4 *this, int2 a1, char *a2);
extern int4 __cdecl sub_463ff0(int4 a1);
#define pcRam00655f34 (*(char **)A(0x655f34))
int4 __thiscall sub_589dd0(int4 *this, int4 a1, int4 a2);
#define aiStack_44c (*(int4 (*) [4])(_stk+0))
#define aiStack_43c (*(int4 (*) [268])(_stk+16))
#define xStack_c (*(xunknown4 *)(_stk+1088))
#define xStack_8 (*(xunknown4 *)(_stk+1092))
#define xStack_4 (*(xunknown4 *)(_stk+1096))
int4 __thiscall sub_589dd0(int4 *this, int4 a1, int4 a2)

{
  char _stk[1100] __attribute__((aligned(4)));

  char *a1_00;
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
  piVar1 = (int4 *)LoadInfo__ctor(aiStack_43c,(int2)a1,(char *)A(0x656034));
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
  Petz5Filmstrip__LoadFilmstrip(piVar1,(char *)A(0x656010));
  Oberon__AddAlpo((int4 *)A(0x66a810),this);
  Oberon__MoveAlpoToHere((int4 *)A(0x66a810),this,-1);
  this[0xedb] = -50000;
  *(xunknown1 *)(this + 0xede) = 1;
  a1_00 = pcRam00655f34;
  Petz5Filmstrip__Reset((int4 *)this[0xf09],false);
  Petz5Filmstrip__PushGroup_4351a0((int4 *)this[0xf09],a1_00);
  Petz5Filmstrip__GetBounds_4391e0((int4 *)this[0xf09],aiStack_44c,a1_00);
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2c))))((int4)(this),(int4)((int4)aiStack_44c));
  iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x1f8))))((int4)(this));
  *unaff_FS_OFFSET = xStack_c;
  return iVar2;
}
#undef pcRam00655f34
#undef aiStack_44c
#undef aiStack_43c
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 589f00 */
extern void __thiscall AlpoSprite__RunUpdate(int4 *this);
extern int4 __thiscall Petz5Filmstrip__GetBounds(int4 *this, int4 *ret, int2 a1);
int4 __thiscall sub_589f00(int4 *this);
#define aiStack_10 (*(int4 (*) [4])(_stk+0))
int4 __thiscall sub_589f00(int4 *this)

{
  char _stk[16] __attribute__((aligned(4)));

  int2 a1;
  xunknown2 extraout_var=0;
  int4 iVar1;
  int4 *piVar2;

  
  AlpoSprite__RunUpdate(this);
  a1 = *(int2 *)(this[0x1fd] + 0x112);
  iVar1 = CONCAT22(extraout_var,a1);
  if (-1 < a1) {
    Petz5Filmstrip__GetBounds((int4 *)this[0x1fd],aiStack_10,a1);
    piVar2 = this + -0xd0c;
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(this[-0xd0c] + 0x2c))))((int4)(piVar2),(int4)((int4)aiStack_10));
    iVar1 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x1f8))))((int4)(piVar2));
  }
  return iVar1;
}
#undef aiStack_10

/* 589f50 */
extern void __thiscall Petz5Filmstrip__Reset(int4 *this, bool a1);
extern int4 __thiscall Petz5Filmstrip__GetBounds_4391e0(int4 *this, int4 *ret, char *a1);
extern void __thiscall Petz5Filmstrip__PushGroup_4351a0(int4 *this, char *a1);
#define pcRam00655f44 (*(char **)A(0x655f44))
int4 __thiscall sub_589f50(int4 *this);
#define aiStack_10 (*(int4 (*) [4])(_stk+0))
int4 __thiscall sub_589f50(int4 *this)

{
  char _stk[16] __attribute__((aligned(4)));

  char *a1;
  int4 iVar1;

  
  a1 = pcRam00655f44;
  Petz5Filmstrip__Reset((int4 *)this[0xf09],false);
  Petz5Filmstrip__PushGroup_4351a0((int4 *)this[0xf09],a1);
  Petz5Filmstrip__GetBounds_4391e0((int4 *)this[0xf09],aiStack_10,a1);
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2c))))((int4)(this),(int4)((int4)aiStack_10));
  iVar1 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x1f8))))((int4)(this));
  return iVar1;
}
#undef pcRam00655f44
#undef aiStack_10

/* 589fb0 */
extern void __thiscall Petz5Filmstrip__Reset(int4 *this, bool a1);
extern int4 __thiscall Petz5Filmstrip__GetBounds_4391e0(int4 *this, int4 *ret, char *a1);
extern void __thiscall Petz5Filmstrip__PushGroup_4351a0(int4 *this, char *a1);
#define pcRam00655f48 (*(char **)A(0x655f48))
int4 __thiscall sub_589fb0(int4 *this);
#define aiStack_10 (*(int4 (*) [4])(_stk+0))
int4 __thiscall sub_589fb0(int4 *this)

{
  char _stk[16] __attribute__((aligned(4)));

  char *a1;
  int4 iVar1;

  
  a1 = pcRam00655f48;
  Petz5Filmstrip__Reset((int4 *)this[0xf09],false);
  Petz5Filmstrip__PushGroup_4351a0((int4 *)this[0xf09],a1);
  Petz5Filmstrip__GetBounds_4391e0((int4 *)this[0xf09],aiStack_10,a1);
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2c))))((int4)(this),(int4)((int4)aiStack_10));
  iVar1 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x1f8))))((int4)(this));
  return iVar1;
}
#undef pcRam00655f48
#undef aiStack_10
