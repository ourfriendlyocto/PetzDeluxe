#include "petz.h"

/* 498280 */
#define xRam006699bc (*(xunknown4 *)A(0x6699bc))
#define iRam005ae3a8 (*(int4 *)A(0x5ae3a8))
#define xRam005ae3ac (*(xunknown4 *)A(0x5ae3ac))
#define iRam006699b8 (*(int4 *)A(0x6699b8))
int4 __cdecl sub_498280(void);
int4 __cdecl sub_498280(void)

{
  iRam006699b8 = iRam005ae3a8;
  xRam006699bc = xRam005ae3ac;
  return iRam005ae3a8;
}
#undef xRam006699bc
#undef iRam005ae3a8
#undef xRam005ae3ac
#undef iRam006699b8

/* 4982a0 */
#define xRam005ae3b4 (*(xunknown4 *)A(0x5ae3b4))
#define iRam006699d8 (*(int4 *)A(0x6699d8))
#define iRam005ae3b0 (*(int4 *)A(0x5ae3b0))
#define xRam006699dc (*(xunknown4 *)A(0x6699dc))
int4 __cdecl sub_4982a0(void);
int4 __cdecl sub_4982a0(void)

{
  iRam006699d8 = iRam005ae3b0;
  xRam006699dc = xRam005ae3b4;
  return iRam005ae3b0;
}
#undef xRam005ae3b4
#undef iRam006699d8
#undef iRam005ae3b0
#undef xRam006699dc

/* 4982c0 */
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define fRam006699c0 (*(float8 *)A(0x6699c0))
#define _iRam005ae3a0 (*(float8 *)A(0x5ae3a0))
int4 __cdecl sub_4982c0(void);
int4 __cdecl sub_4982c0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam006699c0 = fRam005a7668 / _iRam005ae3a0;
  return in_EAX;
}
#undef fRam005a7668
#undef fRam006699c0
#undef _iRam005ae3a0

/* 4982e0 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define fRam006699e8 (*(float8 *)A(0x6699e8))
#define _iRam005ae3a0 (*(float8 *)A(0x5ae3a0))
int4 __cdecl sub_4982e0(void);
int4 __cdecl sub_4982e0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam006699e8 = _iRam005ae3a0 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef fRam006699e8
#undef _iRam005ae3a0

/* 498300 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam006699d0 (*(float8 *)A(0x6699d0))
#define _iRam005ae3b0 (*(float8 *)A(0x5ae3b0))
int4 __cdecl sub_498300(void);
int4 __cdecl sub_498300(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam006699d0 = fRam005a7678 / _iRam005ae3b0;
  return in_EAX;
}
#undef fRam005a7678
#undef fRam006699d0
#undef _iRam005ae3b0

/* 498320 */
#define fRam006699e0 (*(float8 *)A(0x6699e0))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define _iRam005ae3b0 (*(float8 *)A(0x5ae3b0))
int4 __cdecl sub_498320(void);
int4 __cdecl sub_498320(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam006699e0 = _iRam005ae3b0 * fRam005a7680;
  return in_EAX;
}
#undef fRam006699e0
#undef fRam005a7680
#undef _iRam005ae3b0

/* 498450 */
int4 __stdcall sub_498450(int4 a1);
int4 __stdcall sub_498450(int4 a1)

{
  *(xunknown4 *)a1 = 0x97;
  *(xunknown4 *)(a1 + 4) = 0x5d;
  return a1;
}

/* 498470 */
extern void __thiscall Sprite_Crpt__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_498470(int4 *this, int4 a1);
int4 __thiscall sub_498470(int4 *this, int4 a1)

{
  Sprite_Crpt__dtor(this);
  XSmartObject__dtor(this + 0xf1e);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 4987f0 */
extern int4 __thiscall sub_48f9a0(int4 *this, int4 a1);
extern int4 __thiscall sub_48fae0(int4 *this);
extern int4 __stdcall sub_48ad00(int4 a1, int4 a2);
extern void __cdecl PetzDelete(void *a1);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __cdecl sub_41b990(int4 a1, int4 a2, int4 a3, int4 a4);
extern int4 __thiscall Match__ctor(int4 *this, int4 a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
#define piRam0066a820 (*(int4 *)A(0x66a820))
int4 __thiscall sub_4987f0(int4 *this, int4 a1);
#define iStack_34 (*(int4 *)(_stk+0))
#define iStack_30 (*(int4 *)(_stk+4))
#define xStack_2c (*(xunknown4 *)(_stk+8))
#define pvStack_28 (*(void **)(_stk+12))
#define iStack_24 (*(int4 *)(_stk+16))
#define xStack_20 (*(xunknown4 *)(_stk+20))
#define iStack_1c (*(int4 *)(_stk+24))
#define iStack_18 (*(int4 *)(_stk+28))
#define iStack_14 (*(int4 *)(_stk+32))
#define iStack_10 (*(int4 *)(_stk+36))
#define xStack_c (*(xunknown4 *)(_stk+40))
#define xStack_8 (*(xunknown4 *)(_stk+44))
#define uStack_4 (*(uint4 *)(_stk+48))
int4 __thiscall sub_4987f0(int4 *this, int4 a1)

{
  char _stk[52] __attribute__((aligned(4)));

  int4 *piVar1;
  uint4 uVar2;
  int4 iVar3;
  int4 iVar4;
  int4 *piVar5;
  xunknown4 *pxVar6;
  int4 extraout_EAX=0;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;













  
  uStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  pvStack_28 = (void *)0x0;
  iStack_24 = 0;
  xStack_20 = 0;
  pvStack_28 = (void *)sub_463ff0(0);
  uStack_4 = 0;
  iStack_34 = 0;
  iStack_30 = 0;
  xStack_2c = 0;
  iStack_34 = sub_463ff0(0);
  (*(uint1*)((char*)&uStack_4+0)) = 1;
  (*(uint1*)((char*)&uStack_4+0)) = 1;
  iVar3 = Match__ctor(&iStack_1c,0);
  (*(uint1*)((char*)&uStack_4+0)) = 2;
  (*(uint1*)((char*)&uStack_4+0)) = 2;
  sub_41b990(piRam0066a820,(int4)&iStack_34,iVar3,0);
  (*(uint1*)((char*)&uStack_4+0)) = 1;
  uStack_4 = CONCAT31((((uint4)uStack_4>>8)&0xffffff),1);
  XSmartObject__dtor(&iStack_1c);
  iVar3 = 0;
  if (0 < iStack_30) {
    do {
      piVar1 = *(int4 **)(iStack_34 + iVar3 * 4);
      if (piVar1 != this) {
        iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar1 + 0x20))))((int4)(piVar1));
        if ((char)iVar4 != '\0') {
          piVar5 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar1 + 0x28))))((int4)(piVar1));
          iStack_1c = *piVar5;
          iStack_18 = piVar5[1];
          iStack_14 = piVar5[2];
          iStack_10 = piVar5[3];
          iVar4 = sub_48f9a0(&iStack_1c,a1);
          if ((char)iVar4 != '\0') {
            pxVar6 = (xunknown4 *)sub_48fae0((int4 *)&pvStack_28);
            *pxVar6 = piVar1;
          }
        }
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iStack_30);
  }
  uVar2 = uStack_4;
  (*(uint1*)((char*)&uStack_4+0)) = 0;
  uStack_4 = uVar2 & 0xffffff00;
  sub_48ad00((int4)&iStack_34,iStack_30);
  iVar3 = 0;
  if (0 < iStack_24) {
    do {
      piVar1 = *(int4 **)((int4)pvStack_28 + iVar3 * 4);
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 0x274))))((int4)(piVar1),(int4)((int4 *)0x0));
      iVar3 = iVar3 + 1;
    } while (iVar3 < iStack_24);
  }
  uStack_4 = 0xffffffff;
  iVar3 = 0;
  if (pvStack_28 != (void *)0x0) {
    PetzDelete(pvStack_28);
    iVar3 = extraout_EAX;
  }
  *unaff_FS_OFFSET = xStack_c;
  return iVar3;
}
#undef piRam0066a820
#undef iStack_34
#undef iStack_30
#undef xStack_2c
#undef pvStack_28
#undef iStack_24
#undef xStack_20
#undef iStack_1c
#undef iStack_18
#undef iStack_14
#undef iStack_10
#undef xStack_c
#undef xStack_8
#undef uStack_4

/* 498240 */
extern void __thiscall Sprite_Crab__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_498240(int4 *this, int4 a1);
int4 __thiscall sub_498240(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xd93;
  Sprite_Crab__dtor(this_00);
  XSmartObject__dtor(this + 0x18d);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 498250 */
extern void __thiscall Sprite_Crab__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_498250(int4 *this, int4 a1);
int4 __thiscall sub_498250(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xf20;
  Sprite_Crab__dtor(this_00);
  XSmartObject__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 498260 */
#define iRam006699c8 (*(int4 *)A(0x6699c8))
#define xRam005ae3a4 (*(xunknown4 *)A(0x5ae3a4))
#define xRam006699cc (*(xunknown4 *)A(0x6699cc))
#define iRam005ae3a0 (*(int4 *)A(0x5ae3a0))
int4 __cdecl sub_498260(void);
int4 __cdecl sub_498260(void)

{
  iRam006699c8 = iRam005ae3a0;
  xRam006699cc = xRam005ae3a4;
  return iRam005ae3a0;
}
#undef iRam006699c8
#undef xRam005ae3a4
#undef xRam006699cc
#undef iRam005ae3a0

/* 498950 */
extern int4 __thiscall sub_42ae80(int4 *this, int4 a1, int4 a2);
extern int4 __thiscall Petz5Filmstrip__GetBounds(int4 *this, int4 *ret, int2 a1);
extern void __thiscall Petz5Filmstrip__PushGroup_4351a0(int4 *this, char *a1);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int2 __thiscall Petz5Filmstrip__GetCommentIndex(int4 *this, char *a1);
extern int4 __thiscall sub_498d70(int4 *this, int4 a1);
extern int4 __thiscall Petz5Filmstrip__GetCommentCount(int4 *this, int2 a1);
extern int4 __thiscall sub_42c510(int4 *this, int4 a1);
extern int4 __thiscall sub_4987f0(int4 *this, int4 a1);
int4 __thiscall sub_498950(int4 *this);
#define iStack_58 (*(int4 *)(_stk+0))
#define xStack_54 (*(xunknown4 *)(_stk+4))
#define axStack_50 (*(xunknown1 (*) [8])(_stk+8))
#define axStack_48 (*(xunknown1 (*) [8])(_stk+16))
#define iStack_40 (*(int4 *)(_stk+24))
#define xStack_3c (*(xunknown4 *)(_stk+28))
#define iStack_38 (*(int4 *)(_stk+32))
#define xStack_34 (*(xunknown4 *)(_stk+36))
#define iStack_30 (*(int4 *)(_stk+40))
#define xStack_2c (*(xunknown4 *)(_stk+44))
#define iStack_28 (*(int4 *)(_stk+48))
#define xStack_24 (*(xunknown4 *)(_stk+52))
#define iStack_20 (*(int4 *)(_stk+56))
#define iStack_1c (*(int4 *)(_stk+60))
#define iStack_18 (*(int4 *)(_stk+64))
#define iStack_14 (*(int4 *)(_stk+68))
#define iStack_10 (*(int4 *)(_stk+72))
#define xStack_c (*(xunknown4 *)(_stk+76))
int4 __thiscall sub_498950(int4 *this)

{
  char _stk[88] __attribute__((aligned(4)));

  int2 iVar1;
  int4 iVar2;
  int4 *piVar3;
  int4 *piVar4;
  int4 extraout_EAX=0;
  xunknown1 *a1;


















  
  piVar4 = (int4 *)this[0xf09];
  iVar1 = Petz5Filmstrip__GetCommentIndex(piVar4,(char *)A(0x645cfc));
  iVar2 = Petz5Filmstrip__GetCommentCount(piVar4,iVar1);
  iVar1 = Petz5Filmstrip__GetCommentIndex((int4 *)this[0xf09],(char *)A(0x645cfc));
  piVar3 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x28))))((int4)(this));
  iStack_20 = *piVar3;
  iStack_1c = piVar3[1];
  iStack_18 = piVar3[2];
  piVar4 = (int4 *)this[0xf09];
  iStack_14 = piVar3[3];
  Petz5Filmstrip__GetBounds(piVar4,&iStack_10,*(int2 *)((int4)piVar4 + 0x112));
  Petz5Filmstrip__GetBounds((int4 *)this[0xf09],&iStack_30,(int2)iVar2 + -1 + iVar1);
  iStack_58 = iStack_10;
  piVar4 = &iStack_58;
  xStack_54 = xStack_c;
  a1 = axStack_50;
  piVar3 = (int4 *)sub_498d70(&iStack_20,(int4)axStack_48);
  iVar2 = sub_42ae80(piVar3,(int4)a1,(int4)piVar4);
  sub_42c510(&iStack_30,iVar2);
  xStack_3c = xStack_2c;
  piVar4 = (int4 *)this[0xed9];
  iStack_40 = iStack_30;
  iStack_38 = iStack_28;
  xStack_34 = xStack_24;
  if (piVar4 == (int4 *)0x0) {
    piVar4 = (int4 *)0x0;
  }
  else {
    piVar4 = (int4 *)RTDynamicCast(piVar4,0,A(0x63bf30),A(0x643c98),0);
  }
  iVar2 = *piVar4;
  iStack_58 = iStack_40;
  xStack_54 = xStack_3c;
  iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar2 + 0xb4))))((int4)(piVar4),(int4)((int4)&iStack_58));
  if ((iVar2 != 0xd) && (iVar2 != 0xe)) {
    iVar2 = *piVar4;
    iStack_58 = iStack_38;
    xStack_54 = xStack_3c;
    iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar2 + 0xb4))))((int4)(piVar4),(int4)((int4)&iStack_58));
    if ((iVar2 != 0xd) && (iVar2 != 0xe)) {
      Petz5Filmstrip__PushGroup_4351a0((int4 *)this[0xf09],(char *)A(0x645cfc));
      this[0xf1b] = 1;
      sub_4987f0(this,(int4)&iStack_40);
      iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 400))))((int4)(this),(int4)(2),(int4)(0x44));
      this[0xedb] = -50000;
      *(xunknown1 *)(this + 0xede) = 1;
      return iVar2;
    }
  }
  Petz5Filmstrip__PushGroup_4351a0((int4 *)this[0xf09],(char *)A(0x6453f4));
  this[0xf1b] = 5;
  *(xunknown1 *)((int4)this + 0x3667) = 1;
  return extraout_EAX;
}
#undef iStack_58
#undef xStack_54
#undef axStack_50
#undef axStack_48
#undef iStack_40
#undef xStack_3c
#undef iStack_38
#undef xStack_34
#undef iStack_30
#undef xStack_2c
#undef iStack_28
#undef xStack_24
#undef iStack_20
#undef iStack_1c
#undef iStack_18
#undef iStack_14
#undef iStack_10
#undef xStack_c

/* 498d70 */
int4 __thiscall sub_498d70(int4 *this, int4 a1);
int4 __thiscall sub_498d70(int4 *this, int4 a1)

{
  int4 iVar1;
  
  iVar1 = this[1];
  *(int4 *)a1 = *this;
  *(int4 *)(a1 + 4) = iVar1;
  return a1;
}

/* 498d90 */
extern void __thiscall Sprite_Crpt__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_498d90(int4 *this, int4 a1);
int4 __thiscall sub_498d90(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xd93;
  Sprite_Crpt__dtor(this_00);
  XSmartObject__dtor(this + 0x18b);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 498da0 */
extern void __thiscall Sprite_Crpt__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_498da0(int4 *this, int4 a1);
int4 __thiscall sub_498da0(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xf1e;
  Sprite_Crpt__dtor(this_00);
  XSmartObject__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 498db0 */
#define iRam00669a00 (*(int4 *)A(0x669a00))
#define xRam005ae73c (*(xunknown4 *)A(0x5ae73c))
#define xRam00669a04 (*(xunknown4 *)A(0x669a04))
#define iRam005ae738 (*(int4 *)A(0x5ae738))
int4 __cdecl sub_498db0(void);
int4 __cdecl sub_498db0(void)

{
  iRam00669a00 = iRam005ae738;
  xRam00669a04 = xRam005ae73c;
  return iRam005ae738;
}
#undef iRam00669a00
#undef xRam005ae73c
#undef xRam00669a04
#undef iRam005ae738

/* 498dd0 */
#define iRam005ae740 (*(int4 *)A(0x5ae740))
#define xRam006699f4 (*(xunknown4 *)A(0x6699f4))
#define iRam006699f0 (*(int4 *)A(0x6699f0))
#define xRam005ae744 (*(xunknown4 *)A(0x5ae744))
int4 __cdecl sub_498dd0(void);
int4 __cdecl sub_498dd0(void)

{
  iRam006699f0 = iRam005ae740;
  xRam006699f4 = xRam005ae744;
  return iRam005ae740;
}
#undef iRam005ae740
#undef xRam006699f4
#undef iRam006699f0
#undef xRam005ae744

/* 498df0 */
#define xRam005ae74c (*(xunknown4 *)A(0x5ae74c))
#define iRam00669a10 (*(int4 *)A(0x669a10))
#define iRam005ae748 (*(int4 *)A(0x5ae748))
#define xRam00669a14 (*(xunknown4 *)A(0x669a14))
int4 __cdecl sub_498df0(void);
int4 __cdecl sub_498df0(void)

{
  iRam00669a10 = iRam005ae748;
  xRam00669a14 = xRam005ae74c;
  return iRam005ae748;
}
#undef xRam005ae74c
#undef iRam00669a10
#undef iRam005ae748
#undef xRam00669a14

/* 498e10 */
#define fRam006699f8 (*(float8 *)A(0x6699f8))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define _iRam005ae738 (*(float8 *)A(0x5ae738))
int4 __cdecl sub_498e10(void);
int4 __cdecl sub_498e10(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam006699f8 = fRam005a7668 / _iRam005ae738;
  return in_EAX;
}
#undef fRam006699f8
#undef fRam005a7668
#undef _iRam005ae738

/* 498e30 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define fRam00669a20 (*(float8 *)A(0x669a20))
#define _iRam005ae738 (*(float8 *)A(0x5ae738))
int4 __cdecl sub_498e30(void);
int4 __cdecl sub_498e30(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00669a20 = _iRam005ae738 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef fRam00669a20
#undef _iRam005ae738

/* 498e50 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define _iRam005ae748 (*(float8 *)A(0x5ae748))
#define fRam00669a08 (*(float8 *)A(0x669a08))
int4 __cdecl sub_498e50(void);
int4 __cdecl sub_498e50(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00669a08 = fRam005a7678 / _iRam005ae748;
  return in_EAX;
}
#undef fRam005a7678
#undef _iRam005ae748
#undef fRam00669a08

/* 498e70 */
#define _iRam005ae748 (*(float8 *)A(0x5ae748))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define fRam00669a18 (*(float8 *)A(0x669a18))
int4 __cdecl sub_498e70(void);
int4 __cdecl sub_498e70(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00669a18 = _iRam005ae748 * fRam005a7680;
  return in_EAX;
}
#undef _iRam005ae748
#undef fRam005a7680
#undef fRam00669a18

/* 498f50 */
extern void __thiscall Sprite_PPom__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_498f50(int4 *this, int4 a1);
int4 __thiscall sub_498f50(int4 *this, int4 a1)

{
  Sprite_PPom__dtor(this);
  XSmartObject__dtor(this + 0xf1c);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}
