#include "petz.h"

/* 516080 */
extern void __thiscall PlanPostMating__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_516080(int4 *this, int4 a1);
int4 __thiscall sub_516080(int4 *this, int4 a1)

{
  PlanPostMating__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 516110 */
extern void __thiscall PlanPotatoBug__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_516110(int4 *this, int4 a1);
int4 __thiscall sub_516110(int4 *this, int4 a1)

{
  PlanPotatoBug__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 5161a0 */
extern void __thiscall PlanPushWithNose__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_5161a0(int4 *this, int4 a1);
int4 __thiscall sub_5161a0(int4 *this, int4 a1)

{
  PlanPushWithNose__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 516230 */
extern void __thiscall PlanPutToBed__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_516230(int4 *this, int4 a1);
int4 __thiscall sub_516230(int4 *this, int4 a1)

{
  PlanPutToBed__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 516250 */
int4 __thiscall sub_516250(int4 *this);
int4 __thiscall sub_516250(int4 *this)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 *piVar1;
  int4 in_EAX=_rEAX;
  
  *this = A(0x5beeb8);
  *this = A(0x5b9cc0);
  piVar1 = (int4 *)this[1];
  if (piVar1 != (int4 *)0x0) {
    in_EAX = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[1] = 0;
  }
  return in_EAX;
}

/* 516260 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall sub_565620(int4 *this, int4 a1);
int4 __thiscall sub_516260(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall sub_516260(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *this_00;
  int4 iVar1;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  this_00 = (int4 *)sub_463ff0(0x18);
  xStack_4 = 0;
  if (this_00 == (int4 *)0x0) {
    *unaff_FS_OFFSET = xStack_c;
    return 0;
  }
  iVar1 = sub_565620(this_00,(int4)this);
  *unaff_FS_OFFSET = xStack_c;
  return iVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 5162c0 */
extern int4 __thiscall sub_516250(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_5162c0(int4 *this, int4 a1);
int4 __thiscall sub_5162c0(int4 *this, int4 a1)

{
  sub_516250(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 516350 */
extern void __thiscall PlanRideOnSprite__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_516350(int4 *this, int4 a1);
int4 __thiscall sub_516350(int4 *this, int4 a1)

{
  PlanRideOnSprite__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 5163e0 */
extern void __thiscall PlanRollOnGround__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_5163e0(int4 *this, int4 a1);
int4 __thiscall sub_5163e0(int4 *this, int4 a1)

{
  PlanRollOnGround__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 516470 */
extern void __thiscall PlanRunAround__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_516470(int4 *this, int4 a1);
int4 __thiscall sub_516470(int4 *this, int4 a1)

{
  PlanRunAround__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 516500 */
extern void __thiscall PlanRunAwayFlirt__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_516500(int4 *this, int4 a1);
int4 __thiscall sub_516500(int4 *this, int4 a1)

{
  PlanRunAwayFlirt__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 516590 */
extern void __thiscall PlanRunAwayFromSprite__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_516590(int4 *this, int4 a1);
int4 __thiscall sub_516590(int4 *this, int4 a1)

{
  PlanRunAwayFromSprite__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 516620 */
extern void __thiscall PlanScarePet__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_516620(int4 *this, int4 a1);
int4 __thiscall sub_516620(int4 *this, int4 a1)

{
  PlanScarePet__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 5166b0 */
extern void __thiscall PlanSharpenClawsOnSprite__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_5166b0(int4 *this, int4 a1);
int4 __thiscall sub_5166b0(int4 *this, int4 a1)

{
  PlanSharpenClawsOnSprite__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 516740 */
extern void __thiscall PlanSinkDrink__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_516740(int4 *this, int4 a1);
int4 __thiscall sub_516740(int4 *this, int4 a1)

{
  PlanSinkDrink__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 5167d0 */
extern void __thiscall PlanSleepOnSprite__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_5167d0(int4 *this, int4 a1);
int4 __thiscall sub_5167d0(int4 *this, int4 a1)

{
  PlanSleepOnSprite__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 516860 */
extern void __thiscall PlanSleepTogether__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_516860(int4 *this, int4 a1);
int4 __thiscall sub_516860(int4 *this, int4 a1)

{
  PlanSleepTogether__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 5168f0 */
extern void __thiscall PlanSleepWalk__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_5168f0(int4 *this, int4 a1);
int4 __thiscall sub_5168f0(int4 *this, int4 a1)

{
  PlanSleepWalk__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 516980 */
extern void __thiscall PlanSnagHangFromSprite__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_516980(int4 *this, int4 a1);
int4 __thiscall sub_516980(int4 *this, int4 a1)

{
  PlanSnagHangFromSprite__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 516a10 */
extern void __thiscall PlanSniffPet__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_516a10(int4 *this, int4 a1);
int4 __thiscall sub_516a10(int4 *this, int4 a1)

{
  PlanSniffPet__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 516aa0 */
extern void __thiscall PlanSniffSprite__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_516aa0(int4 *this, int4 a1);
int4 __thiscall sub_516aa0(int4 *this, int4 a1)

{
  PlanSniffSprite__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 516b30 */
extern void __thiscall PlanSnubSprite__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_516b30(int4 *this, int4 a1);
int4 __thiscall sub_516b30(int4 *this, int4 a1)

{
  PlanSnubSprite__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 516bc0 */
extern void __thiscall PlanSnubSpriteFinicky__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_516bc0(int4 *this, int4 a1);
int4 __thiscall sub_516bc0(int4 *this, int4 a1)

{
  PlanSnubSpriteFinicky__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 516c50 */
extern void __thiscall PlanSprayed__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_516c50(int4 *this, int4 a1);
int4 __thiscall sub_516c50(int4 *this, int4 a1)

{
  PlanSprayed__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 516ce0 */
extern void __thiscall PlanSpraySprite__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_516ce0(int4 *this, int4 a1);
int4 __thiscall sub_516ce0(int4 *this, int4 a1)

{
  PlanSpraySprite__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 516d70 */
extern void __thiscall PlanSSBringProp__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_516d70(int4 *this, int4 a1);
int4 __thiscall sub_516d70(int4 *this, int4 a1)

{
  PlanSSBringProp__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 516e00 */
extern void __thiscall PlanSSIdle__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_516e00(int4 *this, int4 a1);
int4 __thiscall sub_516e00(int4 *this, int4 a1)

{
  PlanSSIdle__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 516e90 */
extern void __thiscall PlanStalkAttackSprite__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_516e90(int4 *this, int4 a1);
int4 __thiscall sub_516e90(int4 *this, int4 a1)

{
  PlanStalkAttackSprite__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 516f20 */
extern void __thiscall PlanStealToy__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_516f20(int4 *this, int4 a1);
int4 __thiscall sub_516f20(int4 *this, int4 a1)

{
  PlanStealToy__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 516fb0 */
extern void __thiscall PlanSuckleSprite__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_516fb0(int4 *this, int4 a1);
int4 __thiscall sub_516fb0(int4 *this, int4 a1)

{
  PlanSuckleSprite__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}
