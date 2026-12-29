#include "petz.h"

/* 58b150 */
extern void __thiscall AlpoSprite__RunUpdate(int4 *this);
int4 __thiscall sub_58b150(int4 *this);
int4 __thiscall sub_58b150(int4 *this)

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
  }
  AlpoSprite__RunUpdate(this);
  return extraout_EAX;
}

/* 58b180 */
extern void __thiscall AlpoSprite__Draw(int4 *this, int4 *a1, int4 *a2, int4 *a3, int4 a4);
int4 __thiscall sub_58b180(int4 *this, int4 a1, int4 a2, int4 a3, int4 a4);
int4 __thiscall sub_58b180(int4 *this, int4 a1, int4 a2, int4 a3, int4 a4)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  xunknown4 in_EAX=_rEAX;
  int4 iVar1;
  int4 extraout_EAX=0;
  
  iVar1 = CONCAT31((unkint3)((uint4)in_EAX >> 8),(char)this[0xf19]);
  if ((char)this[0xf19] != '\0') {
    AlpoSprite__Draw(this,(int4 *)a1,(int4 *)a2,(int4 *)a3,a4);
    iVar1 = extraout_EAX;
  }
  return iVar1;
}

/* 58b1b0 */
extern int4 __thiscall sub_58afb0(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_58b1b0(int4 *this, int4 a1);
int4 __thiscall sub_58b1b0(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xd93;
  sub_58afb0(this_00);
  XSmartObject__dtor(this + 0x187);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 58b1c0 */
extern int4 __thiscall sub_58afb0(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_58b1c0(int4 *this, int4 a1);
int4 __thiscall sub_58b1c0(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xf1a;
  sub_58afb0(this_00);
  XSmartObject__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 58b1d0 */
#define iRam005c5380 (*(int4 *)A(0x5c5380))
#define xRam005c5384 (*(xunknown4 *)A(0x5c5384))
#define iRam0066bca0 (*(int4 *)A(0x66bca0))
#define xRam0066bca4 (*(xunknown4 *)A(0x66bca4))
int4 __cdecl sub_58b1d0(void);
int4 __cdecl sub_58b1d0(void)

{
  iRam0066bca0 = iRam005c5380;
  xRam0066bca4 = xRam005c5384;
  return iRam005c5380;
}
#undef iRam005c5380
#undef xRam005c5384
#undef iRam0066bca0
#undef xRam0066bca4

/* 58b1f0 */
#define xRam0066bc94 (*(xunknown4 *)A(0x66bc94))
#define iRam005c5388 (*(int4 *)A(0x5c5388))
#define iRam0066bc90 (*(int4 *)A(0x66bc90))
#define xRam005c538c (*(xunknown4 *)A(0x5c538c))
int4 __cdecl sub_58b1f0(void);
int4 __cdecl sub_58b1f0(void)

{
  iRam0066bc90 = iRam005c5388;
  xRam0066bc94 = xRam005c538c;
  return iRam005c5388;
}
#undef xRam0066bc94
#undef iRam005c5388
#undef iRam0066bc90
#undef xRam005c538c

/* 58b210 */
#define xRam0066bcb4 (*(xunknown4 *)A(0x66bcb4))
#define iRam005c5390 (*(int4 *)A(0x5c5390))
#define xRam005c5394 (*(xunknown4 *)A(0x5c5394))
#define iRam0066bcb0 (*(int4 *)A(0x66bcb0))
int4 __cdecl sub_58b210(void);
int4 __cdecl sub_58b210(void)

{
  iRam0066bcb0 = iRam005c5390;
  xRam0066bcb4 = xRam005c5394;
  return iRam005c5390;
}
#undef xRam0066bcb4
#undef iRam005c5390
#undef xRam005c5394
#undef iRam0066bcb0

/* 58b230 */
#define fRam005c5380 (*(float8 *)A(0x5c5380))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define fRam0066bc98 (*(float8 *)A(0x66bc98))
int4 __cdecl sub_58b230(void);
int4 __cdecl sub_58b230(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066bc98 = fRam005a7668 / fRam005c5380;
  return in_EAX;
}
#undef fRam005c5380
#undef fRam005a7668
#undef fRam0066bc98

/* 58b250 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define fRam005c5380 (*(float8 *)A(0x5c5380))
#define fRam0066bcc0 (*(float8 *)A(0x66bcc0))
int4 __cdecl sub_58b250(void);
int4 __cdecl sub_58b250(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066bcc0 = fRam005c5380 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef fRam005c5380
#undef fRam0066bcc0

/* 58b270 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam0066bca8 (*(float8 *)A(0x66bca8))
#define fRam005c5390 (*(float8 *)A(0x5c5390))
int4 __cdecl sub_58b270(void);
int4 __cdecl sub_58b270(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066bca8 = fRam005a7678 / fRam005c5390;
  return in_EAX;
}
#undef fRam005a7678
#undef fRam0066bca8
#undef fRam005c5390

/* 58b290 */
#define fRam0066bcb8 (*(float8 *)A(0x66bcb8))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define fRam005c5390 (*(float8 *)A(0x5c5390))
int4 __cdecl sub_58b290(void);
int4 __cdecl sub_58b290(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066bcb8 = fRam005c5390 * fRam005a7680;
  return in_EAX;
}
#undef fRam0066bcb8
#undef fRam005a7680
#undef fRam005c5390

/* 58b3a0 */
extern void __thiscall Sprite_StaticVaseLid__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_58b3a0(int4 *this, int4 a1);
int4 __thiscall sub_58b3a0(int4 *this, int4 a1)

{
  Sprite_StaticVaseLid__dtor(this);
  XSmartObject__dtor(this + 0xf1a);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 58b600 */
#define iRam0066bce8 (*(int4 *)A(0x66bce8))
#define iRam005c56f8 (*(int4 *)A(0x5c56f8))
#define xRam005c56fc (*(xunknown4 *)A(0x5c56fc))
#define xRam0066bcec (*(xunknown4 *)A(0x66bcec))
int4 __cdecl sub_58b600(void);
int4 __cdecl sub_58b600(void)

{
  iRam0066bce8 = iRam005c56f8;
  xRam0066bcec = xRam005c56fc;
  return iRam005c56f8;
}
#undef iRam0066bce8
#undef iRam005c56f8
#undef xRam005c56fc
#undef xRam0066bcec

/* 58b620 */
#define _iRam005c56e8 (*(float8 *)A(0x5c56e8))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define fRam0066bcd0 (*(float8 *)A(0x66bcd0))
int4 __cdecl sub_58b620(void);
int4 __cdecl sub_58b620(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066bcd0 = fRam005a7668 / _iRam005c56e8;
  return in_EAX;
}
#undef _iRam005c56e8
#undef fRam005a7668
#undef fRam0066bcd0

/* 58b640 */
#define fRam0066bcf8 (*(float8 *)A(0x66bcf8))
#define _iRam005c56e8 (*(float8 *)A(0x5c56e8))
#define fRam005a7670 (*(float8 *)A(0x5a7670))
int4 __cdecl sub_58b640(void);
int4 __cdecl sub_58b640(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066bcf8 = _iRam005c56e8 * fRam005a7670;
  return in_EAX;
}
#undef fRam0066bcf8
#undef _iRam005c56e8
#undef fRam005a7670

/* 58b660 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam0066bce0 (*(float8 *)A(0x66bce0))
#define _iRam005c56f8 (*(float8 *)A(0x5c56f8))
int4 __cdecl sub_58b660(void);
int4 __cdecl sub_58b660(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066bce0 = fRam005a7678 / _iRam005c56f8;
  return in_EAX;
}
#undef fRam005a7678
#undef fRam0066bce0
#undef _iRam005c56f8

/* 58b680 */
#define fRam0066bcf0 (*(float8 *)A(0x66bcf0))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define _iRam005c56f8 (*(float8 *)A(0x5c56f8))
int4 __cdecl sub_58b680(void);
int4 __cdecl sub_58b680(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066bcf0 = _iRam005c56f8 * fRam005a7680;
  return in_EAX;
}
#undef fRam0066bcf0
#undef fRam005a7680
#undef _iRam005c56f8

/* 58b6a0 */
extern int4 __thiscall AlpoSprite__ctor(int4 *this, int4 x0);
int4 __thiscall sub_58b6a0(int4 *this, int4 a1, int4 a2);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall sub_58b6a0(int4 *this, int4 a1, int4 a2)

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
    this[0x4c] = A(0x5c5a40);
    this[0xd0d] = A(0x5c5a38);
    this[0xf1c] = (int4)piVar1;
    this[0xf1b] = (int4)piVar1;
    *piVar1 = A(0x5a76d0);
    xStack_4 = 0;
  }
  AlpoSprite__ctor(this,0);
  *this = A(0x5c5758);
  this[0xd0c] = A(0x5c5724);
  this[0xd93] = A(0x5c5714);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5c5704);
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

/* 58b780 */
extern int4 __thiscall sub_58b7b0(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_58b780(int4 *this, int4 a1);
int4 __thiscall sub_58b780(int4 *this, int4 a1)

{
  sub_58b7b0(this);
  XSmartObject__dtor(this + 0xf1a);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 58b7b0 */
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
int4 __thiscall sub_58b7b0(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define iStack_4 (*(int4 *)(_stk+8))
int4 __thiscall sub_58b7b0(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 iVar2;
  xunknown4 *pxVar3;
  int4 extraout_EAX=0;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  *this = A(0x5c5758);
  this[0xd0c] = A(0x5c5724);
  this[0xd93] = A(0x5c5714);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5c5704);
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

/* 58b5a0 */
extern void __thiscall Sprite_StaticVaseLid__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_58b5a0(int4 *this, int4 a1);
int4 __thiscall sub_58b5a0(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xd93;
  Sprite_StaticVaseLid__dtor(this_00);
  XSmartObject__dtor(this + 0x187);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 58b5b0 */
extern void __thiscall Sprite_StaticVaseLid__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_58b5b0(int4 *this, int4 a1);
int4 __thiscall sub_58b5b0(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xf1a;
  Sprite_StaticVaseLid__dtor(this_00);
  XSmartObject__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 58b5c0 */
#define iRam0066bcd8 (*(int4 *)A(0x66bcd8))
#define xRam005c56ec (*(xunknown4 *)A(0x5c56ec))
#define xRam0066bcdc (*(xunknown4 *)A(0x66bcdc))
#define iRam005c56e8 (*(int4 *)A(0x5c56e8))
int4 __cdecl sub_58b5c0(void);
int4 __cdecl sub_58b5c0(void)

{
  iRam0066bcd8 = iRam005c56e8;
  xRam0066bcdc = xRam005c56ec;
  return iRam005c56e8;
}
#undef iRam0066bcd8
#undef xRam005c56ec
#undef xRam0066bcdc
#undef iRam005c56e8

/* 58b5e0 */
#define xRam005c56f4 (*(xunknown4 *)A(0x5c56f4))
#define iRam005c56f0 (*(int4 *)A(0x5c56f0))
#define xRam0066bccc (*(xunknown4 *)A(0x66bccc))
#define iRam0066bcc8 (*(int4 *)A(0x66bcc8))
int4 __cdecl sub_58b5e0(void);
int4 __cdecl sub_58b5e0(void)

{
  iRam0066bcc8 = iRam005c56f0;
  xRam0066bccc = xRam005c56f4;
  return iRam005c56f0;
}
#undef xRam005c56f4
#undef iRam005c56f0
#undef xRam0066bccc
#undef iRam0066bcc8

/* 58b7f0 */
extern bool __thiscall Petz5Filmstrip__LoadFilmstrip(int4 *this, char *a1);
extern int4 __thiscall Petz5Filmstrip__ctor(int4 *this, int4 *a1);
extern int4 __thiscall Oberon__AddAlpo(int4 *this, int4 *a1);
extern int4 __thiscall Oberon__MoveAlpoToHere(int4 *this, int4 *a1, int4 a2);
extern int4 __thiscall LoadInfo__ctor(int4 *this, int2 a1, char *a2);
extern int4 __cdecl sub_463ff0(int4 a1);
int4 __thiscall sub_58b7f0(int4 *this, int4 a1, int4 a2);
#define aiStack_43c (*(int4 (*) [268])(_stk+0))
#define xStack_c (*(xunknown4 *)(_stk+1072))
#define xStack_8 (*(xunknown4 *)(_stk+1076))
#define xStack_4 (*(xunknown4 *)(_stk+1080))
int4 __thiscall sub_58b7f0(int4 *this, int4 a1, int4 a2)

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
  piVar3 = (int4 *)LoadInfo__ctor(aiStack_43c,(int2)a1,(char *)A(0x656c5c));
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
  Petz5Filmstrip__LoadFilmstrip(piVar3,(char *)A(0x656c34));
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

/* 58b8e0 */
extern void __thiscall Petz5Filmstrip__Reset(int4 *this, bool a1);
extern int4 __thiscall Petz5Filmstrip__GetBounds_4391e0(int4 *this, int4 *ret, char *a1);
extern void __thiscall Petz5Filmstrip__PushGroup_4351a0(int4 *this, char *a1);
int4 __thiscall sub_58b8e0(int4 *this, int4 a1);
#define aiStack_10 (*(int4 (*) [4])(_stk+0))
int4 __thiscall sub_58b8e0(int4 *this, int4 a1)

{
  char _stk[16] __attribute__((aligned(4)));

  int4 iVar1;
  int4 iVar2;
  int4 iVar3;

  
  iVar3 = 1;
  iVar2 = *this;
  iVar1 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar2 + 0x28))))((int4)(this));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar2 + 0x48))))((int4)(this),(int4)(iVar1),(int4)(iVar3));
  Petz5Filmstrip__Reset((int4 *)this[0xf09],false);
  Petz5Filmstrip__PushGroup_4351a0((int4 *)this[0xf09],*(char **)(a1 * 4 + A(0x656ba8)));
  Petz5Filmstrip__GetBounds_4391e0((int4 *)this[0xf09],aiStack_10,*(char **)(a1 * 4 + A(0x656ba8)));
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2c))))((int4)(this),(int4)((int4)aiStack_10));
  iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x1f8))))((int4)(this));
  return iVar2;
}
#undef aiStack_10

/* 58b950 */
extern int4 __thiscall sub_58b7b0(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_58b950(int4 *this, int4 a1);
int4 __thiscall sub_58b950(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xd93;
  sub_58b7b0(this_00);
  XSmartObject__dtor(this + 0x187);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 58b960 */
extern int4 __thiscall sub_58b7b0(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_58b960(int4 *this, int4 a1);
int4 __thiscall sub_58b960(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xf1a;
  sub_58b7b0(this_00);
  XSmartObject__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 58b970 */
#define xRam0066bd14 (*(xunknown4 *)A(0x66bd14))
#define iRam005c5a50 (*(int4 *)A(0x5c5a50))
#define xRam005c5a54 (*(xunknown4 *)A(0x5c5a54))
#define iRam0066bd10 (*(int4 *)A(0x66bd10))
int4 __cdecl sub_58b970(void);
int4 __cdecl sub_58b970(void)

{
  iRam0066bd10 = iRam005c5a50;
  xRam0066bd14 = xRam005c5a54;
  return iRam005c5a50;
}
#undef xRam0066bd14
#undef iRam005c5a50
#undef xRam005c5a54
#undef iRam0066bd10

/* 58b990 */
#define iRam0066bd00 (*(int4 *)A(0x66bd00))
#define xRam0066bd04 (*(xunknown4 *)A(0x66bd04))
#define xRam005c5a5c (*(xunknown4 *)A(0x5c5a5c))
#define iRam005c5a58 (*(int4 *)A(0x5c5a58))
int4 __cdecl sub_58b990(void);
int4 __cdecl sub_58b990(void)

{
  iRam0066bd00 = iRam005c5a58;
  xRam0066bd04 = xRam005c5a5c;
  return iRam005c5a58;
}
#undef iRam0066bd00
#undef xRam0066bd04
#undef xRam005c5a5c
#undef iRam005c5a58

/* 58b9b0 */
#define iRam0066bd20 (*(int4 *)A(0x66bd20))
#define iRam005c5a60 (*(int4 *)A(0x5c5a60))
#define xRam0066bd24 (*(xunknown4 *)A(0x66bd24))
#define xRam005c5a64 (*(xunknown4 *)A(0x5c5a64))
int4 __cdecl sub_58b9b0(void);
int4 __cdecl sub_58b9b0(void)

{
  iRam0066bd20 = iRam005c5a60;
  xRam0066bd24 = xRam005c5a64;
  return iRam005c5a60;
}
#undef iRam0066bd20
#undef iRam005c5a60
#undef xRam0066bd24
#undef xRam005c5a64

/* 58b9d0 */
#define fRam0066bd08 (*(float8 *)A(0x66bd08))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define _iRam005c5a50 (*(float8 *)A(0x5c5a50))
int4 __cdecl sub_58b9d0(void);
int4 __cdecl sub_58b9d0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066bd08 = fRam005a7668 / _iRam005c5a50;
  return in_EAX;
}
#undef fRam0066bd08
#undef fRam005a7668
#undef _iRam005c5a50

/* 58b9f0 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define fRam0066bd30 (*(float8 *)A(0x66bd30))
#define _iRam005c5a50 (*(float8 *)A(0x5c5a50))
int4 __cdecl sub_58b9f0(void);
int4 __cdecl sub_58b9f0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066bd30 = _iRam005c5a50 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef fRam0066bd30
#undef _iRam005c5a50

/* 58ba10 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define _iRam005c5a60 (*(float8 *)A(0x5c5a60))
#define fRam0066bd18 (*(float8 *)A(0x66bd18))
int4 __cdecl sub_58ba10(void);
int4 __cdecl sub_58ba10(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066bd18 = fRam005a7678 / _iRam005c5a60;
  return in_EAX;
}
#undef fRam005a7678
#undef _iRam005c5a60
#undef fRam0066bd18

/* 58ba30 */
#define _iRam005c5a60 (*(float8 *)A(0x5c5a60))
#define fRam0066bd28 (*(float8 *)A(0x66bd28))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
int4 __cdecl sub_58ba30(void);
int4 __cdecl sub_58ba30(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066bd28 = _iRam005c5a60 * fRam005a7680;
  return in_EAX;
}
#undef _iRam005c5a60
#undef fRam0066bd28
#undef fRam005a7680

/* 58ba50 */
extern int4 __thiscall AlpoSprite__ctor(int4 *this, int4 x0);
int4 __thiscall sub_58ba50(int4 *this, int4 a1, int4 a2);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall sub_58ba50(int4 *this, int4 a1, int4 a2)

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
    this[0x4c] = A(0x5c5da8);
    this[0xd0d] = A(0x5c5da0);
    this[0xf1c] = (int4)piVar1;
    this[0xf1b] = (int4)piVar1;
    *piVar1 = A(0x5a76d0);
    xStack_4 = 0;
  }
  AlpoSprite__ctor(this,0);
  *this = A(0x5c5ac0);
  this[0xd0c] = A(0x5c5a8c);
  this[0xd93] = A(0x5c5a7c);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5c5a6c);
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

/* 58bb30 */
extern int4 __thiscall sub_58bb60(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_58bb30(int4 *this, int4 a1);
int4 __thiscall sub_58bb30(int4 *this, int4 a1)

{
  sub_58bb60(this);
  XSmartObject__dtor(this + 0xf1a);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 58bb60 */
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
int4 __thiscall sub_58bb60(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define iStack_4 (*(int4 *)(_stk+8))
int4 __thiscall sub_58bb60(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 iVar2;
  xunknown4 *pxVar3;
  int4 extraout_EAX=0;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  *this = A(0x5c5ac0);
  this[0xd0c] = A(0x5c5a8c);
  this[0xd93] = A(0x5c5a7c);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5c5a6c);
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

/* 58bba0 */
extern bool __thiscall Petz5Filmstrip__LoadFilmstrip(int4 *this, char *a1);
extern int4 __thiscall Petz5Filmstrip__ctor(int4 *this, int4 *a1);
extern int4 __thiscall Oberon__AddAlpo(int4 *this, int4 *a1);
extern int4 __thiscall Oberon__MoveAlpoToHere(int4 *this, int4 *a1, int4 a2);
extern int4 __thiscall LoadInfo__ctor(int4 *this, int2 a1, char *a2);
extern int4 __cdecl sub_463ff0(int4 a1);
int4 __thiscall sub_58bba0(int4 *this, int4 a1, int4 a2);
#define aiStack_43c (*(int4 (*) [268])(_stk+0))
#define xStack_c (*(xunknown4 *)(_stk+1072))
#define xStack_8 (*(xunknown4 *)(_stk+1076))
#define xStack_4 (*(xunknown4 *)(_stk+1080))
int4 __thiscall sub_58bba0(int4 *this, int4 a1, int4 a2)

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
  piVar3 = (int4 *)LoadInfo__ctor(aiStack_43c,(int2)a1,(char *)A(0x656dec));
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
  Petz5Filmstrip__LoadFilmstrip(piVar3,(char *)A(0x656dc8));
  Oberon__AddAlpo((int4 *)A(0x66a810),this);
  iVar2 = Oberon__MoveAlpoToHere((int4 *)A(0x66a810),this,-1);
  this[0xedb] = -30000;
  *(xunknown1 *)(this + 0xede) = 1;
  *unaff_FS_OFFSET = xStack_c;
  return iVar2;
}
#undef aiStack_43c
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 58bc90 */
extern void __thiscall Petz5Filmstrip__Reset(int4 *this, bool a1);
extern int4 __thiscall Petz5Filmstrip__GetBounds_4391e0(int4 *this, int4 *ret, char *a1);
extern void __thiscall Petz5Filmstrip__PushGroup_4351a0(int4 *this, char *a1);
int4 __thiscall sub_58bc90(int4 *this, int4 a1);
#define aiStack_10 (*(int4 (*) [4])(_stk+0))
int4 __thiscall sub_58bc90(int4 *this, int4 a1)

{
  char _stk[16] __attribute__((aligned(4)));

  int4 iVar1;
  int4 iVar2;
  int4 iVar3;

  
  iVar3 = 1;
  iVar2 = *this;
  iVar1 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar2 + 0x28))))((int4)(this));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar2 + 0x48))))((int4)(this),(int4)(iVar1),(int4)(iVar3));
  Petz5Filmstrip__Reset((int4 *)this[0xf09],false);
  Petz5Filmstrip__PushGroup_4351a0((int4 *)this[0xf09],*(char **)(a1 * 4 + A(0x656d7c)));
  Petz5Filmstrip__GetBounds_4391e0((int4 *)this[0xf09],aiStack_10,*(char **)(a1 * 4 + A(0x656d7c)));
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2c))))((int4)(this),(int4)((int4)aiStack_10));
  iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x1f8))))((int4)(this));
  return iVar2;
}
#undef aiStack_10

/* 58bd20 */
extern int4 __thiscall sub_58bb60(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_58bd20(int4 *this, int4 a1);
int4 __thiscall sub_58bd20(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xd93;
  sub_58bb60(this_00);
  XSmartObject__dtor(this + 0x187);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 58bd30 */
extern int4 __thiscall sub_58bb60(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_58bd30(int4 *this, int4 a1);
int4 __thiscall sub_58bd30(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xf1a;
  sub_58bb60(this_00);
  XSmartObject__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 58bd40 */
#define xRam005c5dbc (*(xunknown4 *)A(0x5c5dbc))
#define xRam0066bd4c (*(xunknown4 *)A(0x66bd4c))
#define iRam005c5db8 (*(int4 *)A(0x5c5db8))
#define iRam0066bd48 (*(int4 *)A(0x66bd48))
int4 __cdecl sub_58bd40(void);
int4 __cdecl sub_58bd40(void)

{
  iRam0066bd48 = iRam005c5db8;
  xRam0066bd4c = xRam005c5dbc;
  return iRam005c5db8;
}
#undef xRam005c5dbc
#undef xRam0066bd4c
#undef iRam005c5db8
#undef iRam0066bd48

/* 58bd60 */
#define xRam0066bd3c (*(xunknown4 *)A(0x66bd3c))
#define xRam005c5dc4 (*(xunknown4 *)A(0x5c5dc4))
#define iRam005c5dc0 (*(int4 *)A(0x5c5dc0))
#define iRam0066bd38 (*(int4 *)A(0x66bd38))
int4 __cdecl sub_58bd60(void);
int4 __cdecl sub_58bd60(void)

{
  iRam0066bd38 = iRam005c5dc0;
  xRam0066bd3c = xRam005c5dc4;
  return iRam005c5dc0;
}
#undef xRam0066bd3c
#undef xRam005c5dc4
#undef iRam005c5dc0
#undef iRam0066bd38

/* 58bd80 */
#define iRam005c5dc8 (*(int4 *)A(0x5c5dc8))
#define xRam0066bd5c (*(xunknown4 *)A(0x66bd5c))
#define xRam005c5dcc (*(xunknown4 *)A(0x5c5dcc))
#define iRam0066bd58 (*(int4 *)A(0x66bd58))
int4 __cdecl sub_58bd80(void);
int4 __cdecl sub_58bd80(void)

{
  iRam0066bd58 = iRam005c5dc8;
  xRam0066bd5c = xRam005c5dcc;
  return iRam005c5dc8;
}
#undef iRam005c5dc8
#undef xRam0066bd5c
#undef xRam005c5dcc
#undef iRam0066bd58

/* 58bda0 */
#define _iRam005c5db8 (*(float8 *)A(0x5c5db8))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define fRam0066bd40 (*(float8 *)A(0x66bd40))
int4 __cdecl sub_58bda0(void);
int4 __cdecl sub_58bda0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066bd40 = fRam005a7668 / _iRam005c5db8;
  return in_EAX;
}
#undef _iRam005c5db8
#undef fRam005a7668
#undef fRam0066bd40

/* 58bdc0 */
#define fRam0066bd68 (*(float8 *)A(0x66bd68))
#define _iRam005c5db8 (*(float8 *)A(0x5c5db8))
#define fRam005a7670 (*(float8 *)A(0x5a7670))
int4 __cdecl sub_58bdc0(void);
int4 __cdecl sub_58bdc0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066bd68 = _iRam005c5db8 * fRam005a7670;
  return in_EAX;
}
#undef fRam0066bd68
#undef _iRam005c5db8
#undef fRam005a7670

/* 58bde0 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam0066bd50 (*(float8 *)A(0x66bd50))
#define _iRam005c5dc8 (*(float8 *)A(0x5c5dc8))
int4 __cdecl sub_58bde0(void);
int4 __cdecl sub_58bde0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066bd50 = fRam005a7678 / _iRam005c5dc8;
  return in_EAX;
}
#undef fRam005a7678
#undef fRam0066bd50
#undef _iRam005c5dc8

/* 58be00 */
#define fRam0066bd60 (*(float8 *)A(0x66bd60))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define _iRam005c5dc8 (*(float8 *)A(0x5c5dc8))
int4 __cdecl sub_58be00(void);
int4 __cdecl sub_58be00(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066bd60 = _iRam005c5dc8 * fRam005a7680;
  return in_EAX;
}
#undef fRam0066bd60
#undef fRam005a7680
#undef _iRam005c5dc8

/* 58be20 */
extern int4 __thiscall AlpoSprite__ctor(int4 *this, int4 x0);
int4 __thiscall sub_58be20(int4 *this, int4 a1, int4 a2);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall sub_58be20(int4 *this, int4 a1, int4 a2)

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
    this[0x4c] = A(0x5c6110);
    this[0xd0d] = A(0x5c6108);
    this[0xf1c] = (int4)piVar1;
    this[0xf1b] = (int4)piVar1;
    *piVar1 = A(0x5a76d0);
    xStack_4 = 0;
  }
  AlpoSprite__ctor(this,0);
  *this = A(0x5c5e28);
  this[0xd0c] = A(0x5c5df4);
  this[0xd93] = A(0x5c5de4);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5c5dd4);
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

/* 58bf00 */
extern int4 __thiscall sub_58bf30(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_58bf00(int4 *this, int4 a1);
int4 __thiscall sub_58bf00(int4 *this, int4 a1)

{
  sub_58bf30(this);
  XSmartObject__dtor(this + 0xf1a);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 58bf30 */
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
int4 __thiscall sub_58bf30(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define iStack_4 (*(int4 *)(_stk+8))
int4 __thiscall sub_58bf30(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 iVar2;
  xunknown4 *pxVar3;
  int4 extraout_EAX=0;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  *this = A(0x5c5e28);
  this[0xd0c] = A(0x5c5df4);
  this[0xd93] = A(0x5c5de4);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5c5dd4);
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

/* 58bf70 */
extern bool __thiscall Petz5Filmstrip__LoadFilmstrip(int4 *this, char *a1);
extern int4 __thiscall Petz5Filmstrip__ctor(int4 *this, int4 *a1);
extern int4 __thiscall Oberon__AddAlpo(int4 *this, int4 *a1);
extern int4 __thiscall Oberon__MoveAlpoToHere(int4 *this, int4 *a1, int4 a2);
extern int4 __thiscall LoadInfo__ctor(int4 *this, int2 a1, char *a2);
extern int4 __cdecl sub_463ff0(int4 a1);
int4 __thiscall sub_58bf70(int4 *this, int4 a1, int4 a2);
#define aiStack_43c (*(int4 (*) [268])(_stk+0))
#define xStack_c (*(xunknown4 *)(_stk+1072))
#define xStack_8 (*(xunknown4 *)(_stk+1076))
#define xStack_4 (*(xunknown4 *)(_stk+1080))
int4 __thiscall sub_58bf70(int4 *this, int4 a1, int4 a2)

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
  piVar3 = (int4 *)LoadInfo__ctor(aiStack_43c,(int2)a1,(char *)A(0x656fe4));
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
  Petz5Filmstrip__LoadFilmstrip(piVar3,(char *)A(0x656fbc));
  Oberon__AddAlpo((int4 *)A(0x66a810),this);
  iVar2 = Oberon__MoveAlpoToHere((int4 *)A(0x66a810),this,-1);
  this[0xedb] = -30000;
  *(xunknown1 *)(this + 0xede) = 1;
  *unaff_FS_OFFSET = xStack_c;
  return iVar2;
}
#undef aiStack_43c
#undef xStack_c
#undef xStack_8
#undef xStack_4
