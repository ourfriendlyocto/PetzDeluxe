#include "petz.h"

/* 50f080 */
extern void __thiscall GoalFollowSprite__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_50f080(int4 *this, int4 a1);
int4 __thiscall sub_50f080(int4 *this, int4 a1)

{
  GoalFollowSprite__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 50f110 */
extern void __thiscall GoalGiveGiftSolo__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_50f110(int4 *this, int4 a1);
int4 __thiscall sub_50f110(int4 *this, int4 a1)

{
  GoalGiveGiftSolo__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 50f1a0 */
extern void __thiscall GoalGivingGiftsTogether__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_50f1a0(int4 *this, int4 a1);
int4 __thiscall sub_50f1a0(int4 *this, int4 a1)

{
  GoalGivingGiftsTogether__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 50f230 */
extern void __thiscall GoalGoToOpenFullscreenArea__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_50f230(int4 *this, int4 a1);
int4 __thiscall sub_50f230(int4 *this, int4 a1)

{
  GoalGoToOpenFullscreenArea__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 50f2c0 */
extern void __thiscall GoalGoToSprite__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_50f2c0(int4 *this, int4 a1);
int4 __thiscall sub_50f2c0(int4 *this, int4 a1)

{
  GoalGoToSprite__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 50f350 */
extern void __thiscall GoalGravityGame__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_50f350(int4 *this, int4 a1);
int4 __thiscall sub_50f350(int4 *this, int4 a1)

{
  GoalGravityGame__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 50f3e0 */
extern void __thiscall GoalGreetNewSpecies__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_50f3e0(int4 *this, int4 a1);
int4 __thiscall sub_50f3e0(int4 *this, int4 a1)

{
  GoalGreetNewSpecies__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 50f470 */
extern void __thiscall GoalGreetPet__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_50f470(int4 *this, int4 a1);
int4 __thiscall sub_50f470(int4 *this, int4 a1)

{
  GoalGreetPet__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 50f500 */
extern void __thiscall GoalGreetUser__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_50f500(int4 *this, int4 a1);
int4 __thiscall sub_50f500(int4 *this, int4 a1)

{
  GoalGreetUser__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 50f590 */
extern void __thiscall GoalGroom__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_50f590(int4 *this, int4 a1);
int4 __thiscall sub_50f590(int4 *this, int4 a1)

{
  GoalGroom__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 50f740 */
extern void __thiscall GoalHairball__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_50f740(int4 *this, int4 a1);
int4 __thiscall sub_50f740(int4 *this, int4 a1)

{
  GoalHairball__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 50f7d0 */
extern void __thiscall GoalHoardSprites__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_50f7d0(int4 *this, int4 a1);
int4 __thiscall sub_50f7d0(int4 *this, int4 a1)

{
  GoalHoardSprites__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 50f7f0 */
int4 __thiscall sub_50f7f0(int4 *this);
int4 __thiscall sub_50f7f0(int4 *this)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 *piVar1;
  int4 in_EAX=_rEAX;
  
  *this = A(0x5be524);
  *this = A(0x5b9cc0);
  piVar1 = (int4 *)this[1];
  if (piVar1 != (int4 *)0x0) {
    in_EAX = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[1] = 0;
  }
  return in_EAX;
}

/* 50f800 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall sub_5407c0(int4 *this, int4 a1);
int4 __thiscall sub_50f800(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall sub_50f800(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *this_00;
  int4 iVar1;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  this_00 = (int4 *)sub_463ff0(0x2c);
  xStack_4 = 0;
  if (this_00 == (int4 *)0x0) {
    *unaff_FS_OFFSET = xStack_c;
    return 0;
  }
  iVar1 = sub_5407c0(this_00,(int4)this);
  *unaff_FS_OFFSET = xStack_c;
  return iVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 50f860 */
extern int4 __thiscall sub_50f7f0(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_50f860(int4 *this, int4 a1);
int4 __thiscall sub_50f860(int4 *this, int4 a1)

{
  sub_50f7f0(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 50f620 */
extern void __thiscall GoalGroomCapturedSprite__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_50f620(int4 *this, int4 a1);
int4 __thiscall sub_50f620(int4 *this, int4 a1)

{
  GoalGroomCapturedSprite__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 50f6b0 */
extern void __thiscall GoalGroomOther__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_50f6b0(int4 *this, int4 a1);
int4 __thiscall sub_50f6b0(int4 *this, int4 a1)

{
  GoalGroomOther__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 50f8f0 */
extern void __thiscall GoalIdle__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_50f8f0(int4 *this, int4 a1);
int4 __thiscall sub_50f8f0(int4 *this, int4 a1)

{
  GoalIdle__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 50f980 */
extern void __thiscall GoalIdleWithPet__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_50f980(int4 *this, int4 a1);
int4 __thiscall sub_50f980(int4 *this, int4 a1)

{
  GoalIdleWithPet__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 50fa10 */
extern void __thiscall GoalInBasket__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_50fa10(int4 *this, int4 a1);
int4 __thiscall sub_50fa10(int4 *this, int4 a1)

{
  GoalInBasket__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 50faa0 */
extern void __thiscall GoalInsanity__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_50faa0(int4 *this, int4 a1);
int4 __thiscall sub_50faa0(int4 *this, int4 a1)

{
  GoalInsanity__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 50fb30 */
extern void __thiscall GoalInvestigateSprite__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_50fb30(int4 *this, int4 a1);
int4 __thiscall sub_50fb30(int4 *this, int4 a1)

{
  GoalInvestigateSprite__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 50fb50 */
int4 __thiscall sub_50fb50(int4 *this);
int4 __thiscall sub_50fb50(int4 *this)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 *piVar1;
  int4 in_EAX=_rEAX;
  
  *this = A(0x5be59c);
  *this = A(0x5b9cc0);
  piVar1 = (int4 *)this[1];
  if (piVar1 != (int4 *)0x0) {
    in_EAX = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[1] = 0;
  }
  return in_EAX;
}

/* 50fb60 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall sub_541b70(int4 *this, int4 a1);
int4 __thiscall sub_50fb60(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall sub_50fb60(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *this_00;
  int4 iVar1;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  this_00 = (int4 *)sub_463ff0(0x2c);
  xStack_4 = 0;
  if (this_00 == (int4 *)0x0) {
    *unaff_FS_OFFSET = xStack_c;
    return 0;
  }
  iVar1 = sub_541b70(this_00,(int4)this);
  *unaff_FS_OFFSET = xStack_c;
  return iVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 50fbc0 */
extern int4 __thiscall sub_50fb50(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_50fbc0(int4 *this, int4 a1);
int4 __thiscall sub_50fbc0(int4 *this, int4 a1)

{
  sub_50fb50(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 50fc50 */
extern void __thiscall GoalLickNoses__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_50fc50(int4 *this, int4 a1);
int4 __thiscall sub_50fc50(int4 *this, int4 a1)

{
  GoalLickNoses__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 50fce0 */
extern void __thiscall GoalLonely__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_50fce0(int4 *this, int4 a1);
int4 __thiscall sub_50fce0(int4 *this, int4 a1)

{
  GoalLonely__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 50ff20 */
extern void __thiscall GoalLureMouse__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_50ff20(int4 *this, int4 a1);
int4 __thiscall sub_50ff20(int4 *this, int4 a1)

{
  GoalLureMouse__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 50ffb0 */
extern void __thiscall GoalMarkTerritory__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_50ffb0(int4 *this, int4 a1);
int4 __thiscall sub_50ffb0(int4 *this, int4 a1)

{
  GoalMarkTerritory__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 50fd70 */
extern void __thiscall GoalLookAroundAtToys__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_50fd70(int4 *this, int4 a1);
int4 __thiscall sub_50fd70(int4 *this, int4 a1)

{
  GoalLookAroundAtToys__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 50fe00 */
extern void __thiscall GoalLookAtLover__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_50fe00(int4 *this, int4 a1);
int4 __thiscall sub_50fe00(int4 *this, int4 a1)

{
  GoalLookAtLover__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 50fe90 */
extern void __thiscall GoalLoveEyes__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_50fe90(int4 *this, int4 a1);
int4 __thiscall sub_50fe90(int4 *this, int4 a1)

{
  GoalLoveEyes__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}
