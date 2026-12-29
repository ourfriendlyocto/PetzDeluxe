#include "petz.h"

/* 515030 */
extern void __thiscall PlanHideBehindSprite__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_515030(int4 *this, int4 a1);
int4 __thiscall sub_515030(int4 *this, int4 a1)

{
  PlanHideBehindSprite__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 5150c0 */
extern void __thiscall PlanHoardSprites__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_5150c0(int4 *this, int4 a1);
int4 __thiscall sub_5150c0(int4 *this, int4 a1)

{
  PlanHoardSprites__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 515150 */
extern void __thiscall PlanInBasket__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_515150(int4 *this, int4 a1);
int4 __thiscall sub_515150(int4 *this, int4 a1)

{
  PlanInBasket__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 5151e0 */
extern void __thiscall PlanInsanity__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_5151e0(int4 *this, int4 a1);
int4 __thiscall sub_5151e0(int4 *this, int4 a1)

{
  PlanInsanity__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 515270 */
extern void __thiscall PlanInvestigateSprite__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_515270(int4 *this, int4 a1);
int4 __thiscall sub_515270(int4 *this, int4 a1)

{
  PlanInvestigateSprite__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 515290 */
int4 __thiscall sub_515290(int4 *this);
int4 __thiscall sub_515290(int4 *this)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 *piVar1;
  int4 in_EAX=_rEAX;
  
  *this = A(0x5becf8);
  *this = A(0x5b9cc0);
  piVar1 = (int4 *)this[1];
  if (piVar1 != (int4 *)0x0) {
    in_EAX = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[1] = 0;
  }
  return in_EAX;
}

/* 5152a0 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall sub_55df30(int4 *this, int4 a1);
int4 __thiscall sub_5152a0(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall sub_5152a0(int4 *this)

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
  iVar1 = sub_55df30(this_00,(int4)this);
  *unaff_FS_OFFSET = xStack_c;
  return iVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 515300 */
extern int4 __thiscall sub_515290(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_515300(int4 *this, int4 a1);
int4 __thiscall sub_515300(int4 *this, int4 a1)

{
  sub_515290(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 515390 */
extern void __thiscall PlanJumpToCeiling__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_515390(int4 *this, int4 a1);
int4 __thiscall sub_515390(int4 *this, int4 a1)

{
  PlanJumpToCeiling__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 515420 */
extern void __thiscall PlanLeanOnLedge__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_515420(int4 *this, int4 a1);
int4 __thiscall sub_515420(int4 *this, int4 a1)

{
  PlanLeanOnLedge__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 5154b0 */
extern void __thiscall PlanLonely__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_5154b0(int4 *this, int4 a1);
int4 __thiscall sub_5154b0(int4 *this, int4 a1)

{
  PlanLonely__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 515540 */
extern void __thiscall PlanLookAroundAtToys__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_515540(int4 *this, int4 a1);
int4 __thiscall sub_515540(int4 *this, int4 a1)

{
  PlanLookAroundAtToys__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 5155d0 */
extern void __thiscall PlanLookAtLover__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_5155d0(int4 *this, int4 a1);
int4 __thiscall sub_5155d0(int4 *this, int4 a1)

{
  PlanLookAtLover__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 515660 */
extern void __thiscall PlanLureMouse__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_515660(int4 *this, int4 a1);
int4 __thiscall sub_515660(int4 *this, int4 a1)

{
  PlanLureMouse__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 5156f0 */
extern void __thiscall PlanMaltoscript__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_5156f0(int4 *this, int4 a1);
int4 __thiscall sub_5156f0(int4 *this, int4 a1)

{
  PlanMaltoscript__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 515780 */
extern void __thiscall PlanMarkTerritory__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_515780(int4 *this, int4 a1);
int4 __thiscall sub_515780(int4 *this, int4 a1)

{
  PlanMarkTerritory__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 515810 */
extern void __thiscall PlanMate__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_515810(int4 *this, int4 a1);
int4 __thiscall sub_515810(int4 *this, int4 a1)

{
  PlanMate__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 5158a0 */
extern void __thiscall PlanMetascript__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_5158a0(int4 *this, int4 a1);
int4 __thiscall sub_5158a0(int4 *this, int4 a1)

{
  PlanMetascript__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 515930 */
extern void __thiscall PlanMothering__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_515930(int4 *this, int4 a1);
int4 __thiscall sub_515930(int4 *this, int4 a1)

{
  PlanMothering__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 5159c0 */
extern void __thiscall PlanMountSprite__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_5159c0(int4 *this, int4 a1);
int4 __thiscall sub_5159c0(int4 *this, int4 a1)

{
  PlanMountSprite__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 515a50 */
extern void __thiscall PlanNaughtyHideAllToys__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_515a50(int4 *this, int4 a1);
int4 __thiscall sub_515a50(int4 *this, int4 a1)

{
  PlanNaughtyHideAllToys__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 515ae0 */
extern void __thiscall PlanNaughtyMakeAMess__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_515ae0(int4 *this, int4 a1);
int4 __thiscall sub_515ae0(int4 *this, int4 a1)

{
  PlanNaughtyMakeAMess__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 515b70 */
extern void __thiscall PlanNaughtyMetascript__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_515b70(int4 *this, int4 a1);
int4 __thiscall sub_515b70(int4 *this, int4 a1)

{
  PlanNaughtyMetascript__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 515c00 */
extern void __thiscall PlanNewbornCrawl__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_515c00(int4 *this, int4 a1);
int4 __thiscall sub_515c00(int4 *this, int4 a1)

{
  PlanNewbornCrawl__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 515c90 */
extern void __thiscall PlanNipAtPet__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_515c90(int4 *this, int4 a1);
int4 __thiscall sub_515c90(int4 *this, int4 a1)

{
  PlanNipAtPet__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 515d20 */
extern void __thiscall PlanNudged__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_515d20(int4 *this, int4 a1);
int4 __thiscall sub_515d20(int4 *this, int4 a1)

{
  PlanNudged__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 515db0 */
extern void __thiscall PlanNurse__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_515db0(int4 *this, int4 a1);
int4 __thiscall sub_515db0(int4 *this, int4 a1)

{
  PlanNurse__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 515e40 */
extern void __thiscall PlanPainted__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_515e40(int4 *this, int4 a1);
int4 __thiscall sub_515e40(int4 *this, int4 a1)

{
  PlanPainted__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 515ed0 */
extern void __thiscall PlanPickUpSprite__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_515ed0(int4 *this, int4 a1);
int4 __thiscall sub_515ed0(int4 *this, int4 a1)

{
  PlanPickUpSprite__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 515f60 */
extern void __thiscall PlanPlayFetch__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_515f60(int4 *this, int4 a1);
int4 __thiscall sub_515f60(int4 *this, int4 a1)

{
  PlanPlayFetch__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 515ff0 */
extern void __thiscall PlanPlayWithCapturedSprite__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_515ff0(int4 *this, int4 a1);
int4 __thiscall sub_515ff0(int4 *this, int4 a1)

{
  PlanPlayWithCapturedSprite__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}
