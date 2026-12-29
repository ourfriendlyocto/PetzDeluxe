#include "petz.h"

/* 4a0af0 */
extern int4 __thiscall ToySprite__ctor(int4 *this, int4 x0);
int4 __thiscall Sprite_Pres__ctor(int4 *this, int4 x0);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall Sprite_Pres__ctor(int4 *this, int4 x0)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  if (x0 != 0) {
    piVar1 = this + 0xf1e;
    this[0x4c] = A(0x5b2a68);
    this[0xd0d] = A(0x5b2a60);
    this[0xf20] = (int4)piVar1;
    this[0xf1f] = (int4)piVar1;
    *piVar1 = A(0x5a76d0);
    xStack_4 = 0;
  }
  ToySprite__ctor(this,0);
  *this = A(0x5b2768);
  this[0xd0c] = A(0x5b2734);
  this[0xd93] = A(0x5b2724);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5b2714);
  *(xunknown1 *)((int4)this + 0x365d) = 1;
  this[0xd9d] = 0x19;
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

/* 4a0bd0 */
bool __thiscall Sprite_Pres__GetMoreRoom(int4 *this);
bool __thiscall Sprite_Pres__GetMoreRoom(int4 *this)

{
  return this[0xd4f] == 3;
}

/* 4a0be0 */
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
bool __thiscall Sprite_Pres__IsBasketLike(int4 *this);
bool __thiscall Sprite_Pres__IsBasketLike(int4 *this)

{
  int4 iVar1;
  
  if ((this[0xd4f] != 0) && ((int4 *)this[0xed9] != (int4 *)0x0)) {
    iVar1 = RTDynamicCast((int4 *)this[0xed9],0,A(0x63bf30),A(0x643c98),0);
    if (iVar1 != 0) {
      return true;
    }
  }
  return false;
}

/* 4a0c20 */
int4 __thiscall Sprite_Pres__GetInBasketPoint(int4 *this, int4 *ret);
#define axStack_8 (*(xunknown1 (*) [8])(_stk+0))
int4 __thiscall Sprite_Pres__GetInBasketPoint(int4 *this, int4 *ret)

{
  char _stk[8] __attribute__((aligned(4)));

  int4 *piVar1;

  
  piVar1 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x34))))((int4)(this),(int4)((int4)axStack_8));
  piVar1[1] = piVar1[1] + 0x14;
  *ret = *piVar1;
  ret[1] = piVar1[1];
  return (int4)ret;
}
#undef axStack_8

/* 4a0c50 */
int4 __thiscall Sprite_Pres__GetCenterLipPoint(int4 *this, int4 *ret);
#define axStack_8 (*(xunknown1 (*) [8])(_stk+0))
int4 __thiscall Sprite_Pres__GetCenterLipPoint(int4 *this, int4 *ret)

{
  char _stk[8] __attribute__((aligned(4)));

  int4 *piVar1;

  
  piVar1 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x34))))((int4)(this),(int4)((int4)axStack_8));
  *ret = *piVar1;
  ret[1] = piVar1[1];
  return (int4)ret;
}
#undef axStack_8

/* 4a0cb0 */
extern void __thiscall AlpoSprite__dtor(int4 *this);
void __thiscall Sprite_Pres__dtor(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
void __thiscall Sprite_Pres__dtor(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  *this = A(0x5ab954);
  this[0xd0c] = A(0x5ab920);
  this[0xd93] = A(0x5ab910);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5ab900);
  piVar1 = (int4 *)this[0xf18];
  xStack_4 = 0;
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[0xf18] = 0;
  }
  xStack_4 = 0xffffffff;
  AlpoSprite__dtor(this);
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4a0d40 */
void __thiscall Sprite_Pres__RealFillOnce(int4 *this, int4 a1, bool a2);
#define axStack_10 (*(xunknown1 (*) [8])(_stk+0))
#define axStack_8 (*(xunknown1 (*) [8])(_stk+8))
void __thiscall Sprite_Pres__RealFillOnce(int4 *this, int4 a1, bool a2)

{
  char _stk[16] __attribute__((aligned(4)));

  int4 iVar1;
  int4 *piVar2;
  int4 *piVar3;


  
  if (!a2) {
    piVar3 = this + -0xd0c;
    piVar2 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(this[-0xd0c] + 0x2f4))))((int4)(piVar3));
    if (piVar2 != (int4 *)0x0) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x2d8))))((int4)(piVar2),(int4)(1),(int4)(0));
      piVar3 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x34))))((int4)(piVar3),(int4)((int4)axStack_10));
      iVar1 = piVar3[1];
      piVar3[1] = iVar1 + -0x32;
      ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x38))))((int4)(piVar2),(int4)((int4)axStack_8),(int4)(*piVar3),(int4)(iVar1 + -0x32));
      ((((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x14))))((int4)(this),(int4)(piVar2),(int4)((int4 *)0x0))&0xff)!=0);
    }
  }
  return;
}
#undef axStack_10
#undef axStack_8

/* 4a0db0 */
extern int4 __thiscall XDLink__ctor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern int4 __cdecl sub_463ff0(int4 a1);
extern void __thiscall AlpoSprite__RunClicks(int4 *this);
extern int4 __thiscall Host__GetHostList(int4 *this, int4 *a1, int4 *a2, int4 a3);
extern void __thiscall XSmartObject__dtor(int4 *this);
void __thiscall Sprite_Pres__RunClicks(int4 *this);
#define pvStack_28 (*(void **)(_stk+0))
#define iStack_24 (*(int4 *)(_stk+4))
#define xStack_20 (*(xunknown4 *)(_stk+8))
#define aiStack_1c (*(int4 (*) [3])(_stk+12))
#define xStack_10 (*(xunknown4 *)(_stk+24))
#define xStack_c (*(xunknown4 *)(_stk+28))
#define xStack_8 (*(xunknown4 *)(_stk+32))
#define iStack_4 (*(int4 *)(_stk+36))
void __thiscall Sprite_Pres__RunClicks(int4 *this)

{
  char _stk[40] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 iVar2;
  int4 iVar3;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;








  
  iStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  pvStack_28 = (void *)0x0;
  iStack_24 = 0;
  xStack_20 = 0;
  pvStack_28 = (void *)sub_463ff0(0);
  iVar3 = this[0x43];
  iStack_4 = 0;
  if (iVar3 == 0) {
    XDLink__ctor(aiStack_1c);
    aiStack_1c[0] = A(0x5a79b8);
    xStack_10 = 0;
    (*(uint1*)((char*)&iStack_4+0)) = 1;
    (*(uint1*)((char*)&iStack_4+0)) = 1;
    Host__GetHostList(this,(int4 *)&pvStack_28,aiStack_1c,0);
    (*(uint1*)((char*)&iStack_4+0)) = 0;
    iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
    XSmartObject__dtor(aiStack_1c);
    iVar3 = 0;
    if (0 < iStack_24) {
      do {
        piVar1 = *(int4 **)((int4)pvStack_28 + iVar3 * 4);
        iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 0x18c))))((int4)(piVar1),(int4)(2));
        if (iVar2 == 0x19) {
          iVar2 = *(int4 *)((int4)pvStack_28 + iVar3 * 4);
          ((int4(__attribute__((thiscall))*)(int4))((int4)((code *)**(xunknown4 **)(iVar2 + 0x3430))))((int4)((int4 *)(iVar2 + 0x3430)));
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < iStack_24);
    }
  }
  AlpoSprite__RunClicks(this);
  iStack_4 = 0xffffffff;
  if (pvStack_28 != (void *)0x0) {
    PetzDelete(pvStack_28);
  }
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef pvStack_28
#undef iStack_24
#undef xStack_20
#undef aiStack_1c
#undef xStack_10
#undef xStack_c
#undef xStack_8
#undef iStack_4

/* 4a0ea0 */
extern void __thiscall AlpoSprite__RunUpdate(int4 *this);
extern void __thiscall Petz5Filmstrip__PushGroup_4351a0(int4 *this, char *a1);
void __thiscall Sprite_Pres__RunUpdate(int4 *this);
void __thiscall Sprite_Pres__RunUpdate(int4 *this)

{
  int4 *piVar1;
  bool bVar2;
  
  AlpoSprite__RunUpdate(this);
  if (this[0x43] == 0) {
    piVar1 = this + -0xd0c;
    bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(this[-0xd0c] + 0x2b8))))((int4)(piVar1),(int4)(2))&0xff)!=0);
    if ((bVar2) &&
       (*(int4 *)(*(int4 *)(this[0x1fd] + 0x114) + 0x90) <=
        *(int4 *)(*(int4 *)(this[0x1fd] + 0x114) + 0x98))) {
      bVar2 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar1 + 0x210))))((int4)(piVar1))&0xff)!=0);
      if (bVar2) {
        Petz5Filmstrip__PushGroup_4351a0((int4 *)this[0x1fd],(char *)A(0x64510c));
      }
    }
  }
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(this[-0xd0c] + 0x1f8))))((int4)(this + -0xd0c));
  return;
}

/* 4a0f20 */
extern void __thiscall ToySprite__RunClicksGrabbed(int4 *this, char *a1);
void __thiscall Sprite_Pres__RunClicksGrabbed(int4 *this, char *a1);
void __thiscall Sprite_Pres__RunClicksGrabbed(int4 *this, char *a1)

{
  char *a1_00;
  
  a1_00 = (char *)A(0x645420);
  if (this[0xd4f] == 0) {
    a1_00 = (char *)A(0x64524c);
  }
  ToySprite__RunClicksGrabbed(this,a1_00);
  return;
}

/* 4a0f40 */
extern void __thiscall ToySprite__RunClicksDropped(int4 *this, char *a1, char *a2);
void __thiscall Sprite_Pres__RunClicksDropped(int4 *this, char *a1, char *a2);
void __thiscall Sprite_Pres__RunClicksDropped(int4 *this, char *a1, char *a2)

{
  char *a1_00;
  char *a2_00;
  
  a2_00 = (char *)A(0x64542c);
  if (this[0xd4f] == 0) {
    a2_00 = (char *)A(0x6453f4);
  }
  a1_00 = (char *)A(0x646524);
  if (this[0xd4f] == 0) {
    a1_00 = (char *)A(0x645400);
  }
  ToySprite__RunClicksDropped(this,a1_00,a2_00);
  return;
}

/* 4a18f0 */
extern void __thiscall Petz5Filmstrip__PushGroup_4351a0(int4 *this, char *a1);
void __thiscall Sprite_Pres__SetUsed(int4 *this, int4 *a1);
void __thiscall Sprite_Pres__SetUsed(int4 *this, int4 *a1)

{
  int4 *this_00;
  char *pcVar1;
  
  this_00 = (int4 *)this[0xf09];
  if (this_00 == (int4 *)0x0) {
    if (a1 != (int4 *)0x0) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x220))))((int4)(this),(int4)((int4 *)0x0),(int4)(a1));
    }
    return;
  }
  if (*(int4 *)(this_00[0x45] + 0x90) <= *(int4 *)(this_00[0x45] + 0x98)) {
    pcVar1 = (char *)A(0x645114);
    if (this[0xd4f] == 0) {
      pcVar1 = (char *)A(0x64510c);
    }
    Petz5Filmstrip__PushGroup_4351a0(this_00,pcVar1);
    pcVar1 = (char *)A(0x64542c);
    if (this[0xd4f] == 0) {
      pcVar1 = (char *)A(0x6453f4);
    }
    Petz5Filmstrip__PushGroup_4351a0((int4 *)this[0xf09],pcVar1);
  }
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x2a8))))((int4)(this),(int4)(1),(int4)(-1));
  return;
}

/* 4a1980 */
extern int2 __thiscall Petz5Filmstrip__GetCommentIndex(int4 *this, char *a1);
void __thiscall Sprite_Pres__MoveAwayFrameTo(int4 *this, int4 a1, int4 *a2, int4 *a3);
void __thiscall Sprite_Pres__MoveAwayFrameTo(int4 *this, int4 a1, int4 *a2, int4 *a3)

{
  int4 iVar1;
  int2 iVar2;
  char *a1_00;
  
  a1_00 = (char *)A(0x646530);
  if (this[0xd4f] == 0) {
    a1_00 = (char *)A(0x646538);
  }
  iVar1 = *this;
  iVar2 = Petz5Filmstrip__GetCommentIndex((int4 *)this[0xf18],a1_00);
  ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(iVar1 + 0x2d0))))((int4)(this),(int4)(iVar2 + (int2)a1),(int4)(a2),(int4)(a3));
  return;
}

/* 4a19d0 */
extern int4 __thiscall XSmartObject__ctor(int4 *this);
extern void __thiscall AlpoSprite__Draw(int4 *this, int4 *a1, int4 *a2, int4 *a3, int4 a4);
extern void __thiscall Petz5Filmstrip__DrawFilmstripImage(int4 *this, int2 a1, int4 *a2, int4 *a3, int4 *a4, int4 a5);
extern void __cdecl PetzDelete(void *a1);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall Host__GetHostList(int4 *this, int4 *a1, int4 *a2, int4 a3);
extern void __thiscall XSmartObject__dtor(int4 *this);
extern int2 __thiscall Petz5Filmstrip__GetCommentIndex(int4 *this, char *a1);
extern int4 __thiscall Petz5Filmstrip__GetCommentCount(int4 *this, int2 a1);
extern int4 __thiscall Petz5Filmstrip__MoveFrameRect(int4 *this, int4 *a1, int2 a2, int2 a3);
void __thiscall Sprite_Pres__Draw(int4 *this, int4 *a1, int4 *a2, int4 *a3, int4 a4);
#define pvStack_13c (*(void **)(_stk+0))
#define iStack_138 (*(int4 *)(_stk+4))
#define xStack_134 (*(xunknown4 *)(_stk+8))
#define piStack_130 (*(int4 **)(_stk+12))
#define iStack_12c (*(int4 *)(_stk+16))
#define iStack_128 (*(int4 *)(_stk+20))
#define iStack_124 (*(int4 *)(_stk+24))
#define iStack_120 (*(int4 *)(_stk+28))
#define aiStack_11c (*(int4 (*) [3])(_stk+32))
#define xStack_110 (*(xunknown4 *)(_stk+44))
#define acStack_10c (*(char (*) [256])(_stk+48))
#define xStack_c (*(xunknown4 *)(_stk+304))
#define xStack_8 (*(xunknown4 *)(_stk+308))
#define iStack_4 (*(int4 *)(_stk+312))
void __thiscall Sprite_Pres__Draw(int4 *this, int4 *a1, int4 *a2, int4 *a3, int4 a4)

{
  char _stk[316] __attribute__((aligned(4)));

  int2 iVar1;
  int2 iVar2;
  int4 *piVar3;
  uint4 uVar4;
  uint4 uVar5;
  int4 iVar6;
  char *pcVar7;
  int4 *piVar8;
  char *pcVar9;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;














  
  iStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  pvStack_13c = (void *)0x0;
  iStack_138 = 0;
  xStack_134 = 0;
  pvStack_13c = (void *)sub_463ff0(0);
  iStack_4 = 0;
  AlpoSprite__Draw(this,a1,a2,a3,a4);
  if (this[0xd4f] != 0) {
    XSmartObject__ctor(aiStack_11c);
    aiStack_11c[0] = A(0x5a79b8);
    xStack_110 = 0;
    (*(uint1*)((char*)&iStack_4+0)) = 1;
    (*(uint1*)((char*)&iStack_4+0)) = 1;
    Host__GetHostList(this + 0xd0c,(int4 *)&pvStack_13c,aiStack_11c,0);
    (*(uint1*)((char*)&iStack_4+0)) = 0;
    iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
    XSmartObject__dtor(aiStack_11c);
    iVar6 = 0;
    if (0 < iStack_138) {
      do {
        piVar8 = *(int4 **)((int4)pvStack_13c + iVar6 * 4);
        ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar8 + 0x70))))((int4)(piVar8),(int4)((int4)a3),(int4)(0));
        iVar6 = iVar6 + 1;
      } while (iVar6 < iStack_138);
    }
    piStack_130 = (int4 *)this[0xf09];
    uVar4 = 0xffffffff;
    piVar8 = piStack_130 + 4;
    do {
      piVar3 = piVar8;
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      piVar3 = (int4 *)((int4)piVar8 + 1);
      iVar6 = *piVar8;
      piVar8 = piVar3;
    } while ((char)iVar6 != '\0');
    uVar4 = ~uVar4;
    pcVar7 = (char *)((int4)piVar3 - uVar4);
    pcVar9 = acStack_10c;
    for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(xunknown4 *)pcVar9 = *(xunknown4 *)pcVar7;
      pcVar7 = pcVar7 + 4;
      pcVar9 = pcVar9 + 4;
    }
    for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *pcVar9 = *pcVar7;
      pcVar7 = pcVar7 + 1;
      pcVar9 = pcVar9 + 1;
    }
    iVar1 = Petz5Filmstrip__GetCommentIndex((int4 *)this[0xf09],acStack_10c);
    iVar2 = Petz5Filmstrip__GetCommentIndex(piStack_130,(char *)A(0x64692c));
    if (iVar2 < iVar1) {
      piVar3 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x28))))((int4)(this));
      iStack_12c = *piVar3;
      piVar8 = (int4 *)this[0xf09];
      iStack_124 = piVar3[2];
      iStack_128 = piVar3[1];
      iStack_120 = piVar3[3];
      iVar1 = *(int2 *)((int4)piVar8 + 0x112);
      iVar2 = Petz5Filmstrip__GetCommentIndex(piVar8,acStack_10c);
      iVar6 = Petz5Filmstrip__GetCommentCount(piVar8,iVar2);
      iVar2 = (int2)iVar6 + iVar1;
      Petz5Filmstrip__MoveFrameRect((int4 *)this[0xf09],&iStack_12c,iVar2,iVar1);
      Petz5Filmstrip__DrawFilmstripImage((int4 *)this[0xf09],iVar2,a3,&iStack_12c,&iStack_12c,0xfd);
    }
  }
  iStack_4 = 0xffffffff;
  if (pvStack_13c != (void *)0x0) {
    PetzDelete(pvStack_13c);
  }
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef pvStack_13c
#undef iStack_138
#undef xStack_134
#undef piStack_130
#undef iStack_12c
#undef iStack_128
#undef iStack_124
#undef iStack_120
#undef aiStack_11c
#undef xStack_110
#undef acStack_10c
#undef xStack_c
#undef xStack_8
#undef iStack_4

/* 4a0f70 */
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
int4 __thiscall Sprite_Pres__GetDropTest(int4 *this, int4 *a1);
#define axStack_8 (*(xunknown1 (*) [8])(_stk+0))
int4 __thiscall Sprite_Pres__GetDropTest(int4 *this, int4 *a1)

{
  char _stk[8] __attribute__((aligned(4)));

  bool bVar1;
  int4 *piVar2;
  int4 iVar3;

  
  piVar2 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a1 + 0x34))))((int4)(a1),(int4)((int4)axStack_8));
  if ((((*piVar2 < this[0xf1a]) || (this[0xf1c] <= *piVar2)) || (piVar2[1] < this[0xf1b])) ||
     (this[0xf1d] <= piVar2[1])) {
    iVar3 = Get_ShlGlobals();
    if (*(int4 *)(iVar3 + 0x2f8) < this[0xf1a]) {
      return 0;
    }
    if (this[0xf1c] <= *(int4 *)(iVar3 + 0x2f8)) {
      return 0;
    }
    if (*(int4 *)(iVar3 + 0x2fc) < this[0xf1b]) {
      return 0;
    }
    if (this[0xf1d] <= *(int4 *)(iVar3 + 0x2fc)) {
      return 0;
    }
  }
  if (((int4 *)this[0xed9] == (int4 *)0x0) ||
     (iVar3 = RTDynamicCast((int4 *)this[0xed9],0,A(0x63bf30),A(0x643c98),0), iVar3 == 0)) {
    return 0;
  }
  bVar1 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a1 + 0x154))))((int4)(a1))&0xff)!=0);
  if ((bVar1) && (bVar1 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x1a8))))((int4)(this))&0xff)!=0), bVar1)) {
    return 2;
  }
  return 1;
}
#undef axStack_8

/* 4a1050 */
extern bool __thiscall Host__MoveAlpoInside(int4 *this, int4 *a1, int4 *a2);
bool __thiscall Sprite_Pres__MoveAlpoInside(int4 *this, int4 *a1, int4 *a2);
bool __thiscall Sprite_Pres__MoveAlpoInside(int4 *this, int4 *a1, int4 *a2)

{
  int4 *piVar1;
  int4 iVar2;
  bool bVar3;
  int4 iVar4;
  int4 iVar5;
  
  piVar1 = this + -0xd0c;
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(this[-0xd0c] + 0x2f0))))((int4)(piVar1),(int4)((int4)a1),(int4)(1));
  iVar2 = *piVar1;
  iVar5 = 0;
  iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a1 + 0x28))))((int4)(a1));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar2 + 0x48))))((int4)(piVar1),(int4)(iVar4),(int4)(iVar5));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar1 + 0x44))))((int4)(piVar1),(int4)((int4)(a1 + 0x58)),(int4)(0));
  if (a2 != (int4 *)0x0) {
    iVar2 = *piVar1;
    iVar5 = -1;
    iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a1 + 0x18c))))((int4)(a1),(int4)(2));
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar2 + 0x2a8))))((int4)(piVar1),(int4)((-(uint4)(iVar4 != 0x19) & 2) + 9),(int4)(iVar5));
  }
  bVar3 = Host__MoveAlpoInside(this,a1,a2);
  return bVar3;
}

/* 4a10e0 */
extern int4 __thiscall XSmartObject__ctor(int4 *this);
extern int4 __thiscall Oberon__MoveAlpoToHere(int4 *this, int4 *a1, int4 a2);
extern void __cdecl PetzDelete(void *a1);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __cdecl Get_g_Case(int4 *ret);
extern int4 __thiscall Host__GetHostList(int4 *this, int4 *a1, int4 *a2, int4 a3);
extern void __thiscall XSmartObject__dtor(int4 *this);
void __thiscall Sprite_Pres__PutStuffInShelf(int4 *this);
#define pvStack_28 (*(void **)(_stk+0))
#define iStack_24 (*(int4 *)(_stk+4))
#define xStack_20 (*(xunknown4 *)(_stk+8))
#define iStack_1c (*(int4 *)(_stk+12))
#define piStack_18 (*(int4 **)(_stk+16))
#define piStack_14 (*(int4 **)(_stk+20))
#define xStack_10 (*(xunknown4 *)(_stk+24))
#define xStack_c (*(xunknown4 *)(_stk+28))
#define xStack_8 (*(xunknown4 *)(_stk+32))
#define iStack_4 (*(int4 *)(_stk+36))
void __thiscall Sprite_Pres__PutStuffInShelf(int4 *this)

{
  char _stk[40] __attribute__((aligned(4)));

  int4 *piVar1;
  bool bVar2;
  int4 iVar3;
  int4 iVar4;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;










  
  iStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  pvStack_28 = (void *)0x0;
  iStack_24 = 0;
  xStack_20 = 0;
  pvStack_28 = (void *)sub_463ff0(0);
  iVar3 = this[0xd0e];
  iStack_4 = 0;
  if ((char)iVar3 != '\0') {
    XSmartObject__ctor(&iStack_1c);
    iStack_1c = A(0x5a79b8);
    xStack_10 = 0;
    (*(uint1*)((char*)&iStack_4+0)) = 1;
    (*(uint1*)((char*)&iStack_4+0)) = 1;
    iVar3 = Host__GetHostList(this + 0xd0c,(int4 *)&pvStack_28,&iStack_1c,0);
    (*(uint1*)((char*)&iStack_4+0)) = 0;
    iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
    XSmartObject__dtor(&iStack_1c);
    if ((iVar3 != 0) && (iVar3 = 0, 0 < iStack_24)) {
      do {
        piVar1 = *(int4 **)((int4)pvStack_28 + iVar3 * 4);
        iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 0x18c))))((int4)(piVar1),(int4)(2));
        if (iVar4 != 0x19) {
          piVar1 = *(int4 **)((int4)pvStack_28 + iVar3 * 4);
          bVar2 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar1 + 0x144))))((int4)(piVar1))&0xff)!=0);
          if (bVar2) {
            iVar4 = Get_g_Case(&iStack_1c);
            iVar4 = *(int4 *)(iVar4 + 0xc);
            (*(uint1*)((char*)&iStack_4+0)) = 2;
            (*(uint1*)((char*)&iStack_4+0)) = 2;
            iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)(iVar4 + 0x3430) + 0x14))))((int4)((int4 *)(iVar4 + 0x3430)),(int4)(*(int4 *)((int4)pvStack_28 + iVar3 * 4)),(int4)((int4)this));
            (*(uint1*)((char*)&iStack_4+0)) = 0;
            iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
            iStack_1c = A(0x5a76ac);
            if (piStack_18 != &iStack_1c) {
              piStack_18[2] = (int4)piStack_14;
              piStack_14[1] = (int4)piStack_18;
              piStack_14 = &iStack_1c;
              piStack_18 = &iStack_1c;
            }
            if ((char)iVar4 != '\0') goto code_r0x004a1230;
          }
          Oberon__MoveAlpoToHere((int4 *)A(0x66a810),*(int4 **)((int4)pvStack_28 + iVar3 * 4),-1);
        }
code_r0x004a1230:
        iVar3 = iVar3 + 1;
      } while (iVar3 < iStack_24);
    }
  }
  iStack_4 = 0xffffffff;
  if (pvStack_28 != (void *)0x0) {
    PetzDelete(pvStack_28);
  }
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef pvStack_28
#undef iStack_24
#undef xStack_20
#undef iStack_1c
#undef piStack_18
#undef piStack_14
#undef xStack_10
#undef xStack_c
#undef xStack_8
#undef iStack_4

/* 4a1270 */
extern int4 __cdecl Get_DlgGlobals(void);
extern void __thiscall AlpoSprite__AddAlpoExtraCode(int4 *this, int4 *a1);
extern void __thiscall Petz5Filmstrip__PushGroup_4351a0(int4 *this, char *a1);
void __thiscall Sprite_Pres__AddAlpoExtraCode(int4 *this, int4 *a1);
void __thiscall Sprite_Pres__AddAlpoExtraCode(int4 *this, int4 *a1)

{
  int4 iVar1;
  int4 iVar2;
  int4 iVar3;
  int4 iVar4;
  
  iVar1 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a1 + 0x18c))))((int4)(a1),(int4)(2));
  if (iVar1 == 0x19) {
    iVar1 = Get_DlgGlobals();
    if ((*(int4 *)(iVar1 + 0x24) != 0) && (this[0x43] != 0)) {
      iVar4 = 0;
      iVar3 = -0x7b5b0000;
      iVar2 = 0x85d;
      iVar1 = Get_DlgGlobals();
      ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a755c)))((int4)(*(int4 *)(iVar1 + 0x24)),(int4)(iVar2),(int4)(iVar3),(int4)(iVar4));
    }
    this[0x43] = 0;
    Petz5Filmstrip__PushGroup_4351a0((int4 *)this[0x1fd],(char *)A(0x6453f4));
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(this[-0xd0c] + 0x1f8))))((int4)(this + -0xd0c));
  }
  this[-0xcbe] = this[-0xcbe] + a1[0x4e];
  AlpoSprite__AddAlpoExtraCode(this,a1);
  return;
}

/* 4a1310 */
extern int4 __cdecl Get_DlgGlobals(void);
extern void __thiscall AlpoSprite__AddAlpoExtraCode(int4 *this, int4 *a1);
extern void __thiscall Petz5Filmstrip__PushGroup_4351a0(int4 *this, char *a1);
void __thiscall Sprite_Pres__RemAlpoExtraCode(int4 *this, int4 *a1);
void __thiscall Sprite_Pres__RemAlpoExtraCode(int4 *this, int4 *a1)

{
  int4 *piVar1;
  int4 iVar2;
  int4 iVar3;
  int4 iVar4;
  int4 iVar5;
  
  iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a1 + 0x18c))))((int4)(a1),(int4)(2));
  if (iVar2 == 0x19) {
    iVar2 = Get_DlgGlobals();
    if ((*(int4 *)(iVar2 + 0x24) != 0) && (this[0x43] != 3)) {
      iVar5 = 0;
      iVar4 = -0x7b5b0000;
      iVar3 = 0x85d;
      iVar2 = Get_DlgGlobals();
      ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a755c)))((int4)(*(int4 *)(iVar2 + 0x24)),(int4)(iVar3),(int4)(iVar4),(int4)(iVar5));
    }
    this[0x43] = 3;
    Petz5Filmstrip__PushGroup_4351a0((int4 *)this[0x1fd],(char *)A(0x64542c));
    piVar1 = this + -0xd0c;
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(this[-0xd0c] + 0x1f8))))((int4)(piVar1));
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar1 + 0x2a8))))((int4)(piVar1),(int4)(10),(int4)(-1));
  }
  this[-0xcbe] = this[-0xcbe] - a1[0x4e];
  AlpoSprite__AddAlpoExtraCode(this,a1);
  return;
}

/* 4a13c0 */
extern int4 __cdecl Get_g_Case(int4 *ret);
extern void __thiscall Petz5Filmstrip__Reset(int4 *this, bool a1);
extern void __thiscall ToySprite__RemInHostExtraCode(int4 *this, int4 *a1, char *a2, char *a3);
extern void __thiscall Petz5Filmstrip__PushGroup_4351a0(int4 *this, char *a1);
void __thiscall Sprite_Pres__RemInHostExtraCode(int4 *this, int4 *a1, char *a2, char *a3);
#define iStack_10 (*(int4 *)(_stk+0))
#define piStack_c (*(int4 **)(_stk+4))
#define iStack_8 (*(int4 *)(_stk+8))
void __thiscall Sprite_Pres__RemInHostExtraCode(int4 *this, int4 *a1, char *a2, char *a3)

{
  char _stk[16] __attribute__((aligned(4)));

  int4 iVar1;
  int4 *piVar2;
  char *pcVar3;
  char *a2_00;



  
  if (this[0xf0e] != 0) {
    iVar1 = Get_g_Case(&iStack_10);
    if (*(int4 *)(iVar1 + 0xc) == 0) {
      piVar2 = (int4 *)0x0;
    }
    else {
      piVar2 = (int4 *)(*(int4 *)(iVar1 + 0xc) + 0x3430);
    }
    if (piStack_c != &iStack_10) {
      piStack_c[2] = iStack_8;
      *(int4 **)(iStack_8 + 4) = piStack_c;
    }
    if (a1 == piVar2) {
      Petz5Filmstrip__Reset((int4 *)this[0xf09],false);
      pcVar3 = (char *)A(0x64692c);
      if (this[0xd4f] == 0) {
        pcVar3 = (char *)A(0x645258);
      }
      Petz5Filmstrip__PushGroup_4351a0((int4 *)this[0xf09],pcVar3);
      pcVar3 = (char *)A(0x645420);
      if (this[0xd4f] == 0) {
        pcVar3 = (char *)A(0x64524c);
      }
      Petz5Filmstrip__PushGroup_4351a0((int4 *)this[0xf09],pcVar3);
      *(xunknown1 *)((int4)this + 0x3666) = 0;
    }
  }
  pcVar3 = (char *)A(0x64542c);
  if (this[0xd4f] == 0) {
    pcVar3 = (char *)A(0x6453f4);
  }
  a2_00 = (char *)A(0x645420);
  if (this[0xd4f] == 0) {
    a2_00 = (char *)A(0x64524c);
  }
  ToySprite__RemInHostExtraCode(this,a1,a2_00,pcVar3);
  return;
}
#undef iStack_10
#undef piStack_c
#undef iStack_8

/* 4a14b0 */
extern int4 __thiscall sub_439320(int4 *this, int4 a1);
extern void __cdecl PetzDelete(void *a1);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall Host__GetHostList(int4 *this, int4 *a1, int4 *a2, int4 a3);
extern int4 __thiscall Match__ctor(int4 *this, int4 a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
void __thiscall Sprite_Pres__FixRects(int4 *this, bool a1);
#define iStack_40 (*(int4 *)(_stk+0))
#define iStack_3c (*(int4 *)(_stk+4))
#define axStack_38 (*(xunknown1 (*) [8])(_stk+8))
#define axStack_30 (*(xunknown1 (*) [8])(_stk+16))
#define aiStack_28 (*(int4 (*) [4])(_stk+24))
#define pvStack_18 (*(void **)(_stk+40))
#define iStack_14 (*(int4 *)(_stk+44))
#define xStack_10 (*(xunknown4 *)(_stk+48))
#define xStack_c (*(xunknown4 *)(_stk+52))
#define xStack_8 (*(xunknown4 *)(_stk+56))
#define iStack_4 (*(int4 *)(_stk+60))
void __thiscall Sprite_Pres__FixRects(int4 *this, bool a1)

{
  char _stk[64] __attribute__((aligned(4)));

  bool bVar1;
  int4 *piVar2;
  int4 *piVar3;
  int4 iVar4;
  int4 iVar5;
  int4 iVar6;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;











  
  iStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  iVar6 = 0;
  pvStack_18 = (void *)0x0;
  iStack_14 = 0;
  xStack_10 = 0;
  pvStack_18 = (void *)sub_463ff0(0);
  iStack_4 = 0;
  piVar2 = (int4 *)Match__ctor(aiStack_28,0);
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  Host__GetHostList(this + 0xd0c,(int4 *)&pvStack_18,piVar2,0);
  (*(uint1*)((char*)&iStack_4+0)) = 0;
  iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
  XSmartObject__dtor(aiStack_28);
  bVar1 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x238))))((int4)(this))&0xff)!=0);
  if (((bVar1) && (this[0xee9] != 0)) && (0 < iStack_14)) {
    do {
      sub_439320((int4 *)this[0xee8],(int4)&iStack_40);
      piVar2 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x34))))((int4)(this),(int4)((int4)axStack_38));
      iVar5 = piVar2[1] - iStack_3c;
      iVar4 = *piVar2 - iStack_40;
      piVar2 = *(int4 **)((int4)pvStack_18 + iVar6 * 4);
      piVar3 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x34))))((int4)(piVar2),(int4)((int4)axStack_30));
      *piVar3 = *piVar3 + iVar4;
      piVar3[1] = piVar3[1] + iVar5;
      piVar2 = *(int4 **)((int4)pvStack_18 + iVar6 * 4);
      ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x38))))((int4)(piVar2),(int4)((int4)aiStack_28),(int4)(*piVar3),(int4)(piVar3[1]));
      iVar6 = iVar6 + 1;
    } while (iVar6 < iStack_14);
  }
  bVar1 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x238))))((int4)(this))&0xff)!=0);
  if ((bVar1) || (a1)) {
    a1 = true;
    ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x23c))))((int4)(this),(int4)(((int4)(false)&0xff)!=0))&0xff)!=0);
    piVar2 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x28))))((int4)(this));
    this[0xf1a] = *piVar2;
    this[0xf1c] = piVar2[2];
    this[0xf1b] = piVar2[1];
    this[0xf1d] = piVar2[3];
    if (((int4 *)this[0xed9] == (int4 *)0x0) ||
       (iVar6 = RTDynamicCast((int4 *)this[0xed9],0,A(0x63bf30),A(0x63bfb0),0), iVar6 == 0)) {
      iVar6 = this[0xf1b];
      if (this[0xd4f] == 0) {
        this[0xf1d] = iVar6 + 0x2d;
      }
      else {
        this[0xf1d] = iVar6 + 0x1e;
      }
      this[0xf1b] = iVar6 + -10;
    }
    else {
      this[0xf1d] = this[0xf1b] + 10;
    }
  }
  iVar6 = 0;
  if (0 < iStack_14) {
    do {
      piVar2 = *(int4 **)((int4)pvStack_18 + iVar6 * 4);
      iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x20))))((int4)(piVar2));
      if ((char)iVar4 != '\0') {
        ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x2f0))))((int4)(this),(int4)(*(int4 **)((int4)pvStack_18 + iVar6 * 4)),(int4)(((int4)(a1)&0xff)!=0));
      }
      iVar4 = *this;
      bVar1 = false;
      piVar2 = *(int4 **)((int4)pvStack_18 + iVar6 * 4);
      piVar2 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x28))))((int4)(piVar2));
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar4 + 0x48))))((int4)(this),(int4)(piVar2),(int4)(((int4)(bVar1)&0xff)!=0));
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x44))))((int4)(this),(int4)((int4 *)(*(int4 *)((int4)pvStack_18 + iVar6 * 4) + 0x160)),(int4)(((int4)(false)&0xff)!=0));
      iVar6 = iVar6 + 1;
    } while (iVar6 < iStack_14);
  }
  piVar2 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x28))))((int4)(this));
  iVar6 = *piVar2;
  iStack_4 = 0xffffffff;
  this[0xeec] = iVar6;
  this[0xeee] = piVar2[2];
  this[0xeed] = piVar2[1];
  this[0xeef] = piVar2[3];
  this[0xeed] = this[0xf1d];
  if (pvStack_18 != (void *)0x0) {
    PetzDelete(pvStack_18);
  }
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef iStack_40
#undef iStack_3c
#undef axStack_38
#undef axStack_30
#undef aiStack_28
#undef pvStack_18
#undef iStack_14
#undef xStack_10
#undef xStack_c
#undef xStack_8
#undef iStack_4

/* 4a1730 */
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
void __thiscall Sprite_Pres__SetRects(int4 *this, int4 *a1, bool a2);
#define iStack_10 (*(int4 *)(_stk+0))
#define iStack_c (*(int4 *)(_stk+4))
#define iStack_8 (*(int4 *)(_stk+8))
#define iStack_4 (*(int4 *)(_stk+12))
void __thiscall Sprite_Pres__SetRects(int4 *this, int4 *a1, bool a2)

{
  char _stk[16] __attribute__((aligned(4)));

  int4 iVar1;
  int4 iVar2;
  int4 *piVar3;
  int4 iVar4;
  int4 iVar5;




  
  if ((int4 *)this[0xed9] != (int4 *)0x0) {
    iVar2 = RTDynamicCast((int4 *)this[0xed9],0,A(0x63bf30),A(0x63bfb0),0);
    if (iVar2 != 0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a1 + 0x22c))))((int4)(a1),(int4)(this + 0xf1a));
      return;
    }
  }
  piVar3 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a1 + 0x28))))((int4)(a1));
  iStack_10 = *piVar3;
  iStack_8 = piVar3[2];
  iStack_c = piVar3[1];
  iStack_4 = piVar3[3];
  if (a2) {
    piVar3 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x28))))((int4)(this));
    iVar2 = *piVar3;
    iVar5 = piVar3[1];
    iVar1 = piVar3[3];
    iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a1 + 0x18c))))((int4)(a1),(int4)(2));
    if (iVar4 == 0x19) {
      iVar2 = iVar2 - iStack_10;
      iVar5 = iVar5 - iStack_c;
      iStack_10 = iStack_10 + iVar2;
      iStack_c = iStack_c + iVar5;
      iStack_8 = iStack_8 + iVar2;
      iStack_4 = iStack_4 + iVar5;
    }
    else {
      if (iStack_10 < this[0xf1a] + 10) {
        iVar2 = (this[0xf1a] - iStack_10) + 10;
        iStack_10 = iStack_10 + iVar2;
        iStack_8 = iStack_8 + iVar2;
      }
      if (this[0xf1c] + -10 < iStack_8) {
        iVar2 = (this[0xf1c] - iStack_8) + -10;
        iStack_10 = iStack_10 + iVar2;
        iStack_8 = iStack_8 + iVar2;
      }
      if (this[0xf1d] + -0x14 < iStack_c) {
        iVar2 = (this[0xf1d] - iStack_c) + -0x14;
        iStack_c = iStack_c + iVar2;
        iStack_4 = iStack_4 + iVar2;
      }
      if (iStack_c < this[0xf1b] + -5) {
        iVar2 = (this[0xf1b] - iStack_c) + -5;
        iStack_c = iStack_c + iVar2;
        iStack_4 = iStack_4 + iVar2;
      }
      if (iVar1 + -10 < iStack_4) {
        iVar2 = (iVar1 - iStack_4) + -10;
        iStack_c = iStack_c + iVar2;
        iStack_4 = iStack_4 + iVar2;
      }
    }
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a1 + 0x2c))))((int4)(a1),(int4)((int4)&iStack_10));
  }
  iStack_4 = this[0xf1d];
  iVar2 = *a1;
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar2 + 0x22c))))((int4)(a1),(int4)(&iStack_10));
  return;
}
#undef iStack_10
#undef iStack_c
#undef iStack_8
#undef iStack_4
