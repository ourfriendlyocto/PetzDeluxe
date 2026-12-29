#include "petz.h"
extern void __cdecl dlx_player(int4 *list, int4 pet);

/* 583230 */
extern int4 __stdcall sub_48ad00(int4 a1, int4 a2);
extern void __cdecl PetzDelete(void *a1);
extern int4 __thiscall sub_590200(int4 *this, int4 a1);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall sub_583410(int4 *this, int4 a1);
extern void __thiscall AlpoSprite__RunUpdate(int4 *this);
extern int4 __cdecl sub_41b990(int4 a1, int4 a2, int4 a3, int4 a4);
extern void __thiscall XSmartObject__dtor(int4 *this);
extern int4 __thiscall sub_590170(int4 *this, int4 a1);
extern int4 __cdecl sub_406510(int4 a1);
#define iRam0066a820 (*(int4 *)A(0x66a820))
int4 __thiscall sub_583230(int4 *this);
#define axStack_3c (*(xunknown1 (*) [8])(_stk+0))
#define piStack_34 (*(int4 **)(_stk+8))
#define iStack_30 (*(int4 *)(_stk+12))
#define xStack_2c (*(xunknown4 *)(_stk+16))
#define pvStack_28 (*(void **)(_stk+20))
#define xStack_24 (*(xunknown4 *)(_stk+24))
#define xStack_20 (*(xunknown4 *)(_stk+28))
#define aiStack_1c (*(int4 (*) [4])(_stk+32))
#define xStack_c (*(xunknown4 *)(_stk+48))
#define xStack_8 (*(xunknown4 *)(_stk+52))
#define iStack_4 (*(int4 *)(_stk+56))
int4 __thiscall sub_583230(int4 *this)

{
  char _stk[60] __attribute__((aligned(4)));

  int4 iVar1;
  int4 *piVar2;
  int4 extraout_EAX=0;
  int4 *piVar3;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;











  
  iStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  pvStack_28 = (void *)0x0;
  xStack_24 = 0;
  xStack_20 = 0;
  pvStack_28 = (void *)sub_463ff0(0);
  iStack_4 = 0;
  AlpoSprite__RunUpdate(this);
  piStack_34 = (int4 *)0x0;
  iStack_30 = 0;
  xStack_2c = 0;
  piStack_34 = (int4 *)sub_463ff0(0);
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  iVar1 = sub_583410(aiStack_1c,0);
  (*(uint1*)((char*)&iStack_4+0)) = 2;
  (*(uint1*)((char*)&iStack_4+0)) = 2;
  sub_41b990(iRam0066a820,(int4)&piStack_34,iVar1,0);
  dlx_player((int4 *)&piStack_34,(int4)this[0x221]);   /* DELUXE */
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  XSmartObject__dtor(aiStack_1c);
  if ((iStack_30 != 1) || (*piStack_34 != this[0x221])) {
    this[0x221] = 0;
    (*(uint1*)((char*)&iStack_4+0)) = 0;
    iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
    sub_48ad00((int4)&piStack_34,iStack_30);
    sub_590200((int4 *)this[0x20e],this[0x20f]);
    iStack_4 = 0xffffffff;
    iVar1 = sub_406510((int4)&pvStack_28);
    *unaff_FS_OFFSET = xStack_c;
    return iVar1;
  }
  (*(uint1*)((char*)&iStack_4+0)) = 0;
  iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
  sub_48ad00((int4)&piStack_34,1);
  if (*(int4 *)(this[0x221] + 0x367c) == this[0x20d]) {
    iVar1 = 0;
    piVar3 = this + 0x212;
    do {
      piVar2 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)this[0x221] + 0x34))))((int4)((int4 *)this[0x221]),(int4)((int4)axStack_3c));
      if ((((piVar3[-1] <= *piVar2) && (*piVar2 < piVar3[1])) && (*piVar3 <= piVar2[1])) &&
         (piVar2[1] < piVar3[2])) {
        *(xunknown1 *)((int4)this + iVar1 + 0x840) = 1;
      }
      iVar1 = iVar1 + 1;
      piVar3 = piVar3 + 4;
    } while (iVar1 < 4);
  }
  if (*(int4 *)(this[0x221] + 0x367c) != this[0x20d]) {
    iVar1 = 0;
    do {
      if (*(char *)((int4)this + iVar1 + 0x840) == '\0') goto code_r0x00583390;
      iVar1 = iVar1 + 1;
    } while (iVar1 < 4);
    sub_590170((int4 *)this[0x20e],this[0x20f]);
  }
code_r0x00583390:
  iStack_4 = 0xffffffff;
  iVar1 = 0;
  if (pvStack_28 != (void *)0x0) {
    PetzDelete(pvStack_28);
    iVar1 = extraout_EAX;
  }
  *unaff_FS_OFFSET = xStack_c;
  return iVar1;
}
#undef iRam0066a820
#undef axStack_3c
#undef piStack_34
#undef iStack_30
#undef xStack_2c
#undef pvStack_28
#undef xStack_24
#undef xStack_20
#undef aiStack_1c
#undef xStack_c
#undef xStack_8
#undef iStack_4

/* 583410 */
int4 __thiscall sub_583410(int4 *this, int4 a1);
int4 __thiscall sub_583410(int4 *this, int4 a1)

{
  this[2] = (int4)this;
  this[1] = (int4)this;
  *this = A(0x5a76e0);
  this[3] = a1;
  return (int4)this;
}

/* 583430 */
extern int4 __thiscall sub_582e70(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_583430(int4 *this, int4 a1);
int4 __thiscall sub_583430(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xd93;
  sub_582e70(this_00);
  XSmartObject__dtor(this + 0x19b);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 583440 */
extern int4 __thiscall sub_582e70(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_583440(int4 *this, int4 a1);
int4 __thiscall sub_583440(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xf2e;
  sub_582e70(this_00);
  XSmartObject__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 583450 */
#define xRam005bfbd4 (*(xunknown4 *)A(0x5bfbd4))
#define iRam005bfbd0 (*(int4 *)A(0x5bfbd0))
#define iRam0066b830 (*(int4 *)A(0x66b830))
#define xRam0066b834 (*(xunknown4 *)A(0x66b834))
int4 __cdecl sub_583450(void);
int4 __cdecl sub_583450(void)

{
  iRam0066b830 = iRam005bfbd0;
  xRam0066b834 = xRam005bfbd4;
  return iRam005bfbd0;
}
#undef xRam005bfbd4
#undef iRam005bfbd0
#undef iRam0066b830
#undef xRam0066b834

/* 583470 */
#define xRam005bfbdc (*(xunknown4 *)A(0x5bfbdc))
#define iRam005bfbd8 (*(int4 *)A(0x5bfbd8))
#define iRam0066b820 (*(int4 *)A(0x66b820))
#define xRam0066b824 (*(xunknown4 *)A(0x66b824))
int4 __cdecl sub_583470(void);
int4 __cdecl sub_583470(void)

{
  iRam0066b820 = iRam005bfbd8;
  xRam0066b824 = xRam005bfbdc;
  return iRam005bfbd8;
}
#undef xRam005bfbdc
#undef iRam005bfbd8
#undef iRam0066b820
#undef xRam0066b824

/* 583490 */
#define xRam0066b844 (*(xunknown4 *)A(0x66b844))
#define xRam005bfbe4 (*(xunknown4 *)A(0x5bfbe4))
#define iRam005bfbe0 (*(int4 *)A(0x5bfbe0))
#define iRam0066b840 (*(int4 *)A(0x66b840))
int4 __cdecl sub_583490(void);
int4 __cdecl sub_583490(void)

{
  iRam0066b840 = iRam005bfbe0;
  xRam0066b844 = xRam005bfbe4;
  return iRam005bfbe0;
}
#undef xRam0066b844
#undef xRam005bfbe4
#undef iRam005bfbe0
#undef iRam0066b840

/* 5834b0 */
#define fRam005bfbd0 (*(float8 *)A(0x5bfbd0))
#define fRam0066b828 (*(float8 *)A(0x66b828))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
int4 __cdecl sub_5834b0(void);
int4 __cdecl sub_5834b0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066b828 = fRam005a7668 / fRam005bfbd0;
  return in_EAX;
}
#undef fRam005bfbd0
#undef fRam0066b828
#undef fRam005a7668

/* 5834d0 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define fRam005bfbd0 (*(float8 *)A(0x5bfbd0))
#define fRam0066b850 (*(float8 *)A(0x66b850))
int4 __cdecl sub_5834d0(void);
int4 __cdecl sub_5834d0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066b850 = fRam005bfbd0 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef fRam005bfbd0
#undef fRam0066b850

/* 5834f0 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam0066b838 (*(float8 *)A(0x66b838))
#define _iRam005bfbe0 (*(float8 *)A(0x5bfbe0))
int4 __cdecl sub_5834f0(void);
int4 __cdecl sub_5834f0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066b838 = fRam005a7678 / _iRam005bfbe0;
  return in_EAX;
}
#undef fRam005a7678
#undef fRam0066b838
#undef _iRam005bfbe0

/* 583510 */
#define _iRam005bfbe0 (*(float8 *)A(0x5bfbe0))
#define fRam0066b848 (*(float8 *)A(0x66b848))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
int4 __cdecl sub_583510(void);
int4 __cdecl sub_583510(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066b848 = _iRam005bfbe0 * fRam005a7680;
  return in_EAX;
}
#undef _iRam005bfbe0
#undef fRam0066b848
#undef fRam005a7680

/* 583530 */
#define xRam0066b86c (*(xunknown4 *)A(0x66b86c))
#define iRam005bfbf0 (*(int4 *)A(0x5bfbf0))
#define iRam0066b868 (*(int4 *)A(0x66b868))
#define xRam005bfbf4 (*(xunknown4 *)A(0x5bfbf4))
int4 __cdecl sub_583530(void);
int4 __cdecl sub_583530(void)

{
  iRam0066b868 = iRam005bfbf0;
  xRam0066b86c = xRam005bfbf4;
  return iRam005bfbf0;
}
#undef xRam0066b86c
#undef iRam005bfbf0
#undef iRam0066b868
#undef xRam005bfbf4

/* 583550 */
#define iRam005bfbf8 (*(int4 *)A(0x5bfbf8))
#define xRam0066b85c (*(xunknown4 *)A(0x66b85c))
#define iRam0066b858 (*(int4 *)A(0x66b858))
#define xRam005bfbfc (*(xunknown4 *)A(0x5bfbfc))
int4 __cdecl sub_583550(void);
int4 __cdecl sub_583550(void)

{
  iRam0066b858 = iRam005bfbf8;
  xRam0066b85c = xRam005bfbfc;
  return iRam005bfbf8;
}
#undef iRam005bfbf8
#undef xRam0066b85c
#undef iRam0066b858
#undef xRam005bfbfc

/* 583570 */
#define iRam005bfc00 (*(int4 *)A(0x5bfc00))
#define xRam0066b87c (*(xunknown4 *)A(0x66b87c))
#define iRam0066b878 (*(int4 *)A(0x66b878))
#define xRam005bfc04 (*(xunknown4 *)A(0x5bfc04))
int4 __cdecl sub_583570(void);
int4 __cdecl sub_583570(void)

{
  iRam0066b878 = iRam005bfc00;
  xRam0066b87c = xRam005bfc04;
  return iRam005bfc00;
}
#undef iRam005bfc00
#undef xRam0066b87c
#undef iRam0066b878
#undef xRam005bfc04

/* 583590 */
#define _iRam005bfbf0 (*(float8 *)A(0x5bfbf0))
#define fRam0066b860 (*(float8 *)A(0x66b860))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
int4 __cdecl sub_583590(void);
int4 __cdecl sub_583590(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066b860 = fRam005a7668 / _iRam005bfbf0;
  return in_EAX;
}
#undef _iRam005bfbf0
#undef fRam0066b860
#undef fRam005a7668

/* 5835b0 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define _iRam005bfbf0 (*(float8 *)A(0x5bfbf0))
#define fRam0066b888 (*(float8 *)A(0x66b888))
int4 __cdecl sub_5835b0(void);
int4 __cdecl sub_5835b0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066b888 = _iRam005bfbf0 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef _iRam005bfbf0
#undef fRam0066b888

/* 5835d0 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam0066b870 (*(float8 *)A(0x66b870))
#define _iRam005bfc00 (*(float8 *)A(0x5bfc00))
int4 __cdecl sub_5835d0(void);
int4 __cdecl sub_5835d0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066b870 = fRam005a7678 / _iRam005bfc00;
  return in_EAX;
}
#undef fRam005a7678
#undef fRam0066b870
#undef _iRam005bfc00

/* 5835f0 */
#define fRam0066b880 (*(float8 *)A(0x66b880))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define _iRam005bfc00 (*(float8 *)A(0x5bfc00))
int4 __cdecl sub_5835f0(void);
int4 __cdecl sub_5835f0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066b880 = _iRam005bfc00 * fRam005a7680;
  return in_EAX;
}
#undef fRam0066b880
#undef fRam005a7680
#undef _iRam005bfc00

/* 583610 */
extern int4 __thiscall AlpoSprite__ctor(int4 *this, int4 x0);
int4 __thiscall sub_583610(int4 *this, int4 a1, int4 a2, int4 a3);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall sub_583610(int4 *this, int4 a1, int4 a2, int4 a3)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  if (a3 != 0) {
    piVar1 = this + 0xf1c;
    this[0x4c] = A(0x5bff44);
    this[0xd0d] = A(0x5bff3c);
    this[0xf1e] = (int4)piVar1;
    this[0xf1d] = (int4)piVar1;
    *piVar1 = A(0x5a76d0);
    xStack_4 = 0;
  }
  AlpoSprite__ctor(this,0);
  *this = A(0x5bfc60);
  this[0xd0c] = A(0x5bfc2c);
  this[0xd93] = A(0x5bfc1c);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5bfc0c);
  this[0xf19] = a2;
  this[0xf18] = a1;
  *(xunknown1 *)((int4)this + 0x3665) = 0;
  *(xunknown1 *)(this + 0xd9a) = 1;
  *(xunknown1 *)((int4)this + 0x3669) = 1;
  *(xunknown1 *)((int4)this + 0x3667) = 0;
  this[0xf1a] = 0;
  *unaff_FS_OFFSET = xStack_c;
  return (int4)this;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 5836f0 */
extern int4 __thiscall sub_583720(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_5836f0(int4 *this, int4 a1);
int4 __thiscall sub_5836f0(int4 *this, int4 a1)

{
  sub_583720(this);
  XSmartObject__dtor(this + 0xf1c);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 583720 */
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
int4 __thiscall sub_583720(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define iStack_4 (*(int4 *)(_stk+8))
int4 __thiscall sub_583720(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 iVar2;
  xunknown4 *pxVar3;
  int4 extraout_EAX=0;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  *this = A(0x5bfc60);
  this[0xd0c] = A(0x5bfc2c);
  this[0xd93] = A(0x5bfc1c);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5bfc0c);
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

/* 583760 */
extern int4 __thiscall Petz5Filmstrip__ctor(int4 *this, int4 *a1);
extern bool __thiscall Petz5Filmstrip__LoadFilmstrip(int4 *this, char *a1);
extern int4 __thiscall Oberon__AddAlpo(int4 *this, int4 *a1);
extern int4 __thiscall Oberon__MoveAlpoToHere(int4 *this, int4 *a1, int4 a2);
extern void __thiscall Petz5Filmstrip__Reset(int4 *this, bool a1);
extern void __thiscall Petz5Filmstrip__PushGroup_4351a0(int4 *this, char *a1);
extern int4 __thiscall Petz5Filmstrip__GetBounds_4391e0(int4 *this, int4 *ret, char *a1);
extern int4 __thiscall Ledge__SetBounds(int4 *this, int4 *a1);
extern void __thiscall Area__AddLedge(int4 *this, int4 *a1);
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __thiscall LoadInfo__ctor(int4 *this, int2 a1, char *a2);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall Ledge__ctor(int4 *this, int4 *a1, bool a2, bool a3);
int4 __thiscall sub_583760(int4 *this, int4 a1, int4 a2);
#define iStack_56c (*(int4 *)(_stk+0))
#define iStack_568 (*(int4 *)(_stk+4))
#define iStack_564 (*(int4 *)(_stk+8))
#define iStack_560 (*(int4 *)(_stk+12))
#define aiStack_55c (*(int4 (*) [3])(_stk+16))
#define xStack_550 (*(xunknown4 *)(_stk+28))
#define aiStack_54c (*(int4 (*) [4])(_stk+32))
#define acStack_53c (*(char (*) [256])(_stk+48))
#define aiStack_43c (*(int4 (*) [268])(_stk+304))
#define xStack_c (*(xunknown4 *)(_stk+1376))
#define xStack_8 (*(xunknown4 *)(_stk+1380))
#define xStack_4 (*(xunknown4 *)(_stk+1384))
int4 __thiscall sub_583760(int4 *this, int4 a1, int4 a2)

{
  char _stk[1388] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 iVar2;
  int4 *piVar3;
  int4 extraout_EAX=0;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 iVar4;












  
  xStack_c = *unaff_FS_OFFSET;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  Get_ShlGlobals();
  ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)acStack_53c),(int4)(A(0x63be54)),(int4)(A(0x654840)),(int4)(this[0xf19]));
  iVar2 = *this;
  iVar4 = 4;
  piVar1 = (int4 *)LoadInfo__ctor(aiStack_43c,(int2)a1,acStack_53c);
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar2 + 500))))((int4)(this),(int4)(piVar1),(int4)(iVar4));
  piVar1 = (int4 *)this[1];
  if (piVar1 == (int4 *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar1 + 8))))((int4)(piVar1));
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
  Petz5Filmstrip__LoadFilmstrip(piVar1,(char *)A(0x654568));
  Oberon__AddAlpo((int4 *)A(0x66a810),this);
  Oberon__MoveAlpoToHere((int4 *)A(0x66a810),this,-1);
  this[0xedb] = -40000;
  *(xunknown1 *)(this + 0xede) = 1;
  Petz5Filmstrip__Reset((int4 *)this[0xf09],false);
  Petz5Filmstrip__PushGroup_4351a0((int4 *)this[0xf09],*(char **)(this[0xf19] * 4 + A(0x6547c4)));
  Petz5Filmstrip__GetBounds_4391e0
            ((int4 *)this[0xf09],aiStack_54c,*(char **)(this[0xf19] * 4 + A(0x6547c4)));
  iVar2 = *this;
  aiStack_55c[0] = this[0xf19] * 0x96 + 0x138;
  aiStack_55c[2] = aiStack_55c[0];
  aiStack_55c[1] = 0x226;
  xStack_550 = 0x226;
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar2 + 0x2c))))((int4)(this),(int4)((int4)aiStack_55c));
  iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x1f8))))((int4)(this));
  piVar1 = (int4 *)this[0xf18];
  if (piVar1 != (int4 *)0x0) {
    piVar3 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x28))))((int4)(this));
    iStack_56c = *piVar3;
    iStack_568 = piVar3[1];
    iStack_564 = piVar3[2];
    iStack_560 = piVar3[3];
    piVar3 = (int4 *)sub_463ff0(0x30);
    xStack_4 = 1;
    if (piVar3 == (int4 *)0x0) {
      piVar3 = (int4 *)0x0;
    }
    else {
      piVar3 = (int4 *)Ledge__ctor(piVar3,&iStack_56c,true,true);
    }
    xStack_4 = 0xffffffff;
    this[0xf1a] = (int4)piVar3;
    Ledge__SetBounds(piVar3,&iStack_56c);
    Area__AddLedge(piVar1,(int4 *)this[0xf1a]);
    iVar2 = extraout_EAX;
  }
  *unaff_FS_OFFSET = xStack_c;
  return iVar2;
}
#undef iStack_56c
#undef iStack_568
#undef iStack_564
#undef iStack_560
#undef aiStack_55c
#undef xStack_550
#undef aiStack_54c
#undef acStack_53c
#undef aiStack_43c
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 583980 */
extern int4 __thiscall AlpoSprite__ctor(int4 *this, int4 x0);
int4 __thiscall sub_583980(int4 *this, int4 a1, int4 a2);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall sub_583980(int4 *this, int4 a1, int4 a2)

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
    this[0x4c] = A(0x5c0288);
    this[0xd0d] = A(0x5c0280);
    this[0xf1e] = (int4)piVar1;
    this[0xf1d] = (int4)piVar1;
    *piVar1 = A(0x5a76d0);
    xStack_4 = 0;
  }
  AlpoSprite__ctor(this,0);
  *this = A(0x5bffa4);
  this[0xd0c] = A(0x5bff70);
  this[0xd93] = A(0x5bff60);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5bff50);
  this[0xf1b] = a1;
  *(xunknown1 *)((int4)this + 0x3665) = 0;
  *(xunknown1 *)((int4)this + 0x3667) = 0;
  *(xunknown1 *)(this + 0xd9a) = 0;
  this[0xf18] = 0;
  this[0xf19] = 0;
  this[0xf1a] = 0;
  *unaff_FS_OFFSET = xStack_c;
  return (int4)this;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 583a60 */
extern int4 __thiscall sub_583a90(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_583a60(int4 *this, int4 a1);
int4 __thiscall sub_583a60(int4 *this, int4 a1)

{
  sub_583a90(this);
  XSmartObject__dtor(this + 0xf1c);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 583a90 */
extern void __thiscall AlpoSprite__dtor(int4 *this);
int4 __thiscall sub_583a90(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall sub_583a90(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 extraout_EAX=0;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  *this = A(0x5bffa4);
  this[0xd0c] = A(0x5bff70);
  this[0xd93] = A(0x5bff60);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5bff50);
  piVar1 = (int4 *)this[0xf18];
  xStack_4 = 0;
  if (piVar1 != (int4 *)0x0) {
    if (piVar1 != (int4 *)0x0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
      this[0xf18] = 0;
    }
    this[0xf18] = 0;
  }
  piVar1 = (int4 *)this[0xf19];
  if (piVar1 != (int4 *)0x0) {
    if (piVar1 != (int4 *)0x0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
      this[0xf19] = 0;
    }
    this[0xf19] = 0;
  }
  piVar1 = (int4 *)this[0xf1a];
  if (piVar1 != (int4 *)0x0) {
    if (piVar1 != (int4 *)0x0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
      this[0xf1a] = 0;
    }
    this[0xf1a] = 0;
  }
  xStack_4 = 0xffffffff;
  AlpoSprite__dtor(this);
  *unaff_FS_OFFSET = xStack_c;
  return extraout_EAX;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 583b70 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall sub_583610(int4 *this, int4 a1, int4 a2, int4 a3);
extern int2 __cdecl GetNewSessionID(int2 a1);
int4 __thiscall sub_583b70(int4 *this, int4 a1, int4 a2);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall sub_583b70(int4 *this, int4 a1, int4 a2)

{
  char _stk[12] __attribute__((aligned(4)));

  int2 iVar1;
  int4 *piVar2;
  int4 iVar3;
  xunknown2 extraout_var=0;
  xunknown2 extraout_var_00=0;
  xunknown2 extraout_var_01=0;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 iVar4;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  piVar2 = (int4 *)sub_463ff0(0x3c7c);
  xStack_4 = 0;
  if (piVar2 == (int4 *)0x0) {
    iVar3 = 0;
  }
  else {
    iVar3 = sub_583610(piVar2,this[0xf1b],0,1);
  }
  xStack_4 = 0xffffffff;
  this[0xf18] = iVar3;
  piVar2 = (int4 *)sub_463ff0(0x3c7c);
  xStack_4 = 1;
  if (piVar2 == (int4 *)0x0) {
    iVar3 = 0;
  }
  else {
    iVar3 = sub_583610(piVar2,this[0xf1b],1,1);
  }
  xStack_4 = 0xffffffff;
  this[0xf19] = iVar3;
  piVar2 = (int4 *)sub_463ff0(0x3c7c);
  xStack_4 = 2;
  if (piVar2 == (int4 *)0x0) {
    iVar3 = 0;
  }
  else {
    iVar3 = sub_583610(piVar2,this[0xf1b],2,1);
  }
  piVar2 = (int4 *)this[0xf18];
  xStack_4 = 0xffffffff;
  this[0xf1a] = iVar3;
  iVar3 = *piVar2;
  iVar4 = a2;
  iVar1 = GetNewSessionID(4000);
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar3 + 0x2d8))))((int4)((int4 *)this[0xf18]),(int4)(CONCAT22(extraout_var,iVar1)),(int4)(iVar4));
  iVar3 = *(int4 *)this[0xf19];
  iVar4 = a2;
  iVar1 = GetNewSessionID(4000);
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar3 + 0x2d8))))((int4)((int4 *)this[0xf19]),(int4)(CONCAT22(extraout_var_00,iVar1)),(int4)(iVar4));
  iVar3 = *(int4 *)this[0xf1a];
  iVar1 = GetNewSessionID(4000);
  iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar3 + 0x2d8))))((int4)((int4 *)this[0xf1a]),(int4)(CONCAT22(extraout_var_01,iVar1)),(int4)(a2));
  *unaff_FS_OFFSET = xStack_c;
  return iVar3;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 583cd0 */
extern int4 __thiscall sub_583a90(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_583cd0(int4 *this, int4 a1);
int4 __thiscall sub_583cd0(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xd93;
  sub_583a90(this_00);
  XSmartObject__dtor(this + 0x189);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 583ce0 */
extern int4 __thiscall sub_583a90(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_583ce0(int4 *this, int4 a1);
int4 __thiscall sub_583ce0(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xf1c;
  sub_583a90(this_00);
  XSmartObject__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 583cf0 */
extern int4 __thiscall sub_583720(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_583cf0(int4 *this, int4 a1);
int4 __thiscall sub_583cf0(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xd93;
  sub_583720(this_00);
  XSmartObject__dtor(this + 0x189);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 583d00 */
extern int4 __thiscall sub_583720(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_583d00(int4 *this, int4 a1);
int4 __thiscall sub_583d00(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xf1c;
  sub_583720(this_00);
  XSmartObject__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 583d10 */
#define xRam0066b8a4 (*(xunknown4 *)A(0x66b8a4))
#define iRam005c0298 (*(int4 *)A(0x5c0298))
#define xRam005c029c (*(xunknown4 *)A(0x5c029c))
#define iRam0066b8a0 (*(int4 *)A(0x66b8a0))
int4 __cdecl sub_583d10(void);
int4 __cdecl sub_583d10(void)

{
  iRam0066b8a0 = iRam005c0298;
  xRam0066b8a4 = xRam005c029c;
  return iRam005c0298;
}
#undef xRam0066b8a4
#undef iRam005c0298
#undef xRam005c029c
#undef iRam0066b8a0

/* 583d30 */
#define iRam0066b890 (*(int4 *)A(0x66b890))
#define iRam005c02a0 (*(int4 *)A(0x5c02a0))
#define xRam005c02a4 (*(xunknown4 *)A(0x5c02a4))
#define xRam0066b894 (*(xunknown4 *)A(0x66b894))
int4 __cdecl sub_583d30(void);
int4 __cdecl sub_583d30(void)

{
  iRam0066b890 = iRam005c02a0;
  xRam0066b894 = xRam005c02a4;
  return iRam005c02a0;
}
#undef iRam0066b890
#undef iRam005c02a0
#undef xRam005c02a4
#undef xRam0066b894

/* 583d50 */
#define iRam005c02a8 (*(int4 *)A(0x5c02a8))
#define xRam0066b8b4 (*(xunknown4 *)A(0x66b8b4))
#define iRam0066b8b0 (*(int4 *)A(0x66b8b0))
#define xRam005c02ac (*(xunknown4 *)A(0x5c02ac))
int4 __cdecl sub_583d50(void);
int4 __cdecl sub_583d50(void)

{
  iRam0066b8b0 = iRam005c02a8;
  xRam0066b8b4 = xRam005c02ac;
  return iRam005c02a8;
}
#undef iRam005c02a8
#undef xRam0066b8b4
#undef iRam0066b8b0
#undef xRam005c02ac

/* 583d70 */
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define _iRam005c0298 (*(float8 *)A(0x5c0298))
#define fRam0066b898 (*(float8 *)A(0x66b898))
int4 __cdecl sub_583d70(void);
int4 __cdecl sub_583d70(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066b898 = fRam005a7668 / _iRam005c0298;
  return in_EAX;
}
#undef fRam005a7668
#undef _iRam005c0298
#undef fRam0066b898

/* 583d90 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define fRam0066b8c0 (*(float8 *)A(0x66b8c0))
#define _iRam005c0298 (*(float8 *)A(0x5c0298))
int4 __cdecl sub_583d90(void);
int4 __cdecl sub_583d90(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066b8c0 = _iRam005c0298 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef fRam0066b8c0
#undef _iRam005c0298

/* 583db0 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define _iRam005c02a8 (*(float8 *)A(0x5c02a8))
#define fRam0066b8a8 (*(float8 *)A(0x66b8a8))
int4 __cdecl sub_583db0(void);
int4 __cdecl sub_583db0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066b8a8 = fRam005a7678 / _iRam005c02a8;
  return in_EAX;
}
#undef fRam005a7678
#undef _iRam005c02a8
#undef fRam0066b8a8

/* 583dd0 */
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define fRam0066b8b8 (*(float8 *)A(0x66b8b8))
#define _iRam005c02a8 (*(float8 *)A(0x5c02a8))
int4 __cdecl sub_583dd0(void);
int4 __cdecl sub_583dd0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066b8b8 = _iRam005c02a8 * fRam005a7680;
  return in_EAX;
}
#undef fRam005a7680
#undef fRam0066b8b8
#undef _iRam005c02a8

/* 583df0 */
extern int4 __thiscall AlpoSprite__ctor(int4 *this, int4 x0);
int4 __thiscall sub_583df0(int4 *this, int4 a1, int4 a2, int4 a3);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall sub_583df0(int4 *this, int4 a1, int4 a2, int4 a3)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  if (a3 != 0) {
    piVar1 = this + 0xf1c;
    this[0x4c] = A(0x5c05ec);
    this[0xd0d] = A(0x5c05e4);
    this[0xf1e] = (int4)piVar1;
    this[0xf1d] = (int4)piVar1;
    *piVar1 = A(0x5a76d0);
    xStack_4 = 0;
  }
  AlpoSprite__ctor(this,0);
  *this = A(0x5c0308);
  this[0xd0c] = A(0x5c02d4);
  this[0xd93] = A(0x5c02c4);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5c02b4);
  this[0xf18] = a1;
  this[0xf1a] = a2;
  *(xunknown1 *)((int4)this + 0x3665) = 0;
  *(xunknown1 *)((int4)this + 0x3667) = 0;
  *(xunknown1 *)(this + 0xd9a) = 1;
  *unaff_FS_OFFSET = xStack_c;
  return (int4)this;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 583ed0 */
extern int4 __thiscall sub_583f00(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_583ed0(int4 *this, int4 a1);
int4 __thiscall sub_583ed0(int4 *this, int4 a1)

{
  sub_583f00(this);
  XSmartObject__dtor(this + 0xf1c);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 583f00 */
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
int4 __thiscall sub_583f00(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define iStack_4 (*(int4 *)(_stk+8))
int4 __thiscall sub_583f00(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 iVar2;
  xunknown4 *pxVar3;
  int4 extraout_EAX=0;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  *this = A(0x5c0308);
  this[0xd0c] = A(0x5c02d4);
  this[0xd93] = A(0x5c02c4);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5c02b4);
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

/* 583f40 */
extern bool __thiscall Petz5Filmstrip__LoadFilmstrip(int4 *this, char *a1);
extern int4 __thiscall Petz5Filmstrip__ctor(int4 *this, int4 *a1);
extern int4 __thiscall Oberon__AddAlpo(int4 *this, int4 *a1);
extern int4 __thiscall Oberon__MoveAlpoToHere(int4 *this, int4 *a1, int4 a2);
extern void __thiscall Petz5Filmstrip__Reset(int4 *this, bool a1);
extern void __thiscall Petz5Filmstrip__PushGroup_4351a0(int4 *this, char *a1);
extern int4 __thiscall Petz5Filmstrip__GetBounds_4391e0(int4 *this, int4 *ret, char *a1);
extern int4 __thiscall Ledge__SetBounds(int4 *this, int4 *a1);
extern void __thiscall Area__AddLedge(int4 *this, int4 *a1);
extern int4 __thiscall LoadInfo__ctor(int4 *this, int2 a1, char *a2);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __thiscall Ledge__ctor(int4 *this, int4 *a1, bool a2, bool a3);
int4 __thiscall sub_583f40(int4 *this, int4 a1, int4 a2);
#define iStack_460 (*(int4 *)(_stk+0))
#define iStack_45c (*(int4 *)(_stk+4))
#define iStack_458 (*(int4 *)(_stk+8))
#define iStack_454 (*(int4 *)(_stk+12))
#define piStack_450 (*(int4 **)(_stk+16))
#define iStack_44c (*(int4 *)(_stk+20))
#define iStack_448 (*(int4 *)(_stk+24))
#define iStack_444 (*(int4 *)(_stk+28))
#define iStack_440 (*(int4 *)(_stk+32))
#define aiStack_43c (*(int4 (*) [268])(_stk+36))
#define xStack_c (*(xunknown4 *)(_stk+1108))
#define xStack_8 (*(xunknown4 *)(_stk+1112))
#define xStack_4 (*(xunknown4 *)(_stk+1116))
int4 __thiscall sub_583f40(int4 *this, int4 a1, int4 a2)

{
  char _stk[1120] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 iVar2;
  int4 *piVar3;
  int4 extraout_EAX=0;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 iVar4;













  
  xStack_c = *unaff_FS_OFFSET;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  iVar4 = 4;
  iVar2 = *this;
  piVar1 = (int4 *)LoadInfo__ctor(aiStack_43c,(int2)a1,(char *)A(0x6549c0));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar2 + 500))))((int4)(this),(int4)(piVar1),(int4)(iVar4));
  if (a2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)a2 + 8))))((int4)((int4 *)a2));
  }
  this[1] = iVar2;
  piStack_450 = (int4 *)sub_463ff0(0x150);
  xStack_4 = 0;
  if (piStack_450 == (int4 *)0x0) {
    piVar1 = (int4 *)0x0;
  }
  else {
    piVar1 = (int4 *)Petz5Filmstrip__ctor(piStack_450,(int4 *)this[1]);
  }
  xStack_4 = 0xffffffff;
  this[0xf09] = (int4)piVar1;
  Petz5Filmstrip__LoadFilmstrip(piVar1,(char *)A(0x654568));
  Oberon__AddAlpo((int4 *)A(0x66a810),this);
  Oberon__MoveAlpoToHere((int4 *)A(0x66a810),this,-1);
  this[0xedb] = -40000;
  *(xunknown1 *)(this + 0xede) = 1;
  Petz5Filmstrip__Reset((int4 *)this[0xf09],false);
  Petz5Filmstrip__PushGroup_4351a0((int4 *)this[0xf09],(char *)A(0x6549ac));
  Get_ShlGlobals();
  Petz5Filmstrip__GetBounds_4391e0((int4 *)this[0xf09],&iStack_460,(char *)A(0x6549ac));
  iStack_460 = iStack_460 + 0x142;
  iStack_458 = iStack_458 + 0x142;
  iStack_45c = iStack_45c + 600;
  iStack_454 = iStack_454 + 600;
  iVar2 = *this;
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar2 + 0x2c))))((int4)(this),(int4)((int4)&iStack_460));
  iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x1f8))))((int4)(this));
  piVar1 = (int4 *)this[0xf1a];
  if (piVar1 != (int4 *)0x0) {
    piVar3 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x28))))((int4)(this));
    iStack_44c = *piVar3;
    iStack_448 = piVar3[1];
    iStack_444 = piVar3[2];
    iStack_440 = piVar3[3];
    piStack_450 = (int4 *)sub_463ff0(0x30);
    xStack_4 = 1;
    if (piStack_450 == (int4 *)0x0) {
      piVar3 = (int4 *)0x0;
    }
    else {
      piVar3 = (int4 *)Ledge__ctor(piStack_450,&iStack_44c,true,true);
    }
    xStack_4 = 0xffffffff;
    this[0xf19] = (int4)piVar3;
    Ledge__SetBounds(piVar3,&iStack_44c);
    Area__AddLedge(piVar1,(int4 *)this[0xf19]);
    iVar2 = extraout_EAX;
  }
  *unaff_FS_OFFSET = xStack_c;
  return iVar2;
}
#undef iStack_460
#undef iStack_45c
#undef iStack_458
#undef iStack_454
#undef piStack_450
#undef iStack_44c
#undef iStack_448
#undef iStack_444
#undef iStack_440
#undef aiStack_43c
#undef xStack_c
#undef xStack_8
#undef xStack_4
