#include "petz.h"

/* 4e79e0 */
extern bool __thiscall Host__MoveAlpoInside(int4 *this, int4 *a1, int4 *a2);
bool __thiscall Sprite_Door__MoveAlpoInside(int4 *this, int4 *a1, int4 *a2);
bool __thiscall Sprite_Door__MoveAlpoInside(int4 *this, int4 *a1, int4 *a2)

{
  bool bVar1;
  
  if ((char)this[0x219] == '\0') {
    return false;
  }
  bVar1 = Host__MoveAlpoInside(this,a1,a2);
  return bVar1;
}

/* 4e7a10 */
extern int4 __thiscall Petz5Filmstrip__GetBounds_4391e0(int4 *this, int4 *ret, char *a1);
extern int4 __thiscall Petz5Filmstrip__GetBounds(int4 *this, int4 *ret, int2 a1);
extern void __cdecl PetzDelete(void *a1);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall Match__ctor(int4 *this, int4 a1);
extern int4 __thiscall sub_42c510(int4 *this, int4 a1);
extern int4 __thiscall Host__GetHostList(int4 *this, int4 *a1, int4 *a2, int4 a3);
extern void __thiscall XSmartObject__dtor(int4 *this);
void __thiscall Sprite_Door__FixRects(int4 *this, bool a1);
#define iStack_38 (*(int4 *)(_stk+0))
#define iStack_34 (*(int4 *)(_stk+4))
#define axStack_30 (*(xunknown1 (*) [8])(_stk+8))
#define aiStack_28 (*(int4 (*) [4])(_stk+16))
#define pvStack_18 (*(void **)(_stk+32))
#define iStack_14 (*(int4 *)(_stk+36))
#define xStack_10 (*(xunknown4 *)(_stk+40))
#define xStack_c (*(xunknown4 *)(_stk+44))
#define xStack_8 (*(xunknown4 *)(_stk+48))
#define iStack_4 (*(int4 *)(_stk+52))
void __thiscall Sprite_Door__FixRects(int4 *this, bool a1)

{
  char _stk[56] __attribute__((aligned(4)));

  int4 iVar1;
  int4 iVar2;
  int4 iVar3;
  int4 iVar4;
  int4 iVar5;
  bool bVar6;
  int4 *piVar7;
  int4 *piVar8;
  int4 iVar9;
  int4 iVar10;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;










  
  iStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  pvStack_18 = (void *)0x0;
  iStack_14 = 0;
  xStack_10 = 0;
  pvStack_18 = (void *)sub_463ff0(0);
  iVar1 = *this;
  iStack_4 = 0;
  bVar6 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar1 + 0x238))))((int4)(this))&0xff)!=0);
  if ((bVar6) || (a1)) {
    ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x23c))))((int4)(this),(int4)(((int4)(false)&0xff)!=0))&0xff)!=0);
    piVar7 = (int4 *)Petz5Filmstrip__GetBounds
                               ((int4 *)this[0xf09],aiStack_28,*(int2 *)(this[0xf09] + 0x112));
    iVar1 = piVar7[1];
    iVar2 = *piVar7;
    piVar7 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x28))))((int4)(this));
    iStack_34 = piVar7[1] - iVar1;
    iStack_38 = *piVar7 - iVar2;
    piVar7 = this + 0xf1a;
    iVar1 = this[0xf1d];
    iVar2 = this[0xf1b];
    iVar3 = *piVar7;
    iVar4 = this[0xf1c];
    piVar8 = (int4 *)Petz5Filmstrip__GetBounds_4391e0
                               ((int4 *)this[0xf09],aiStack_28,(char *)A(0x64a6ac));
    *piVar7 = *piVar8;
    this[0xf1c] = piVar8[2];
    this[0xf1b] = piVar8[1];
    this[0xf1d] = piVar8[3];
    sub_42c510(piVar7,(int4)&iStack_38);
    piVar8 = (int4 *)Petz5Filmstrip__GetBounds_4391e0
                               ((int4 *)this[0xf09],aiStack_28,(char *)A(0x64ac68));
    this[0xf1e] = *piVar8;
    this[0xf20] = piVar8[2];
    this[0xf1f] = piVar8[1];
    this[0xf21] = piVar8[3];
    sub_42c510(this + 0xf1e,(int4)&iStack_38);
    if (this[0xee9] != 0) {
      piVar8 = (int4 *)Match__ctor(aiStack_28,0);
      (*(uint1*)((char*)&iStack_4+0)) = 1;
      (*(uint1*)((char*)&iStack_4+0)) = 1;
      Host__GetHostList(this + 0xd0c,(int4 *)&pvStack_18,piVar8,0);
      (*(uint1*)((char*)&iStack_4+0)) = 0;
      iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
      XSmartObject__dtor(aiStack_28);
      iVar10 = 0;
      if (0 < iStack_14) {
        do {
          piVar8 = *(int4 **)((int4)pvStack_18 + iVar10 * 4);
          piVar8 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar8 + 0x34))))((int4)(piVar8),(int4)((int4)axStack_30));
          iVar9 = *piVar8;
          iVar5 = this[0xf1b];
          iStack_38 = iVar9;
          iStack_34 = piVar8[1] + ((this[0xf1d] + iVar5) / 2 - (iVar1 + iVar2) / 2);
          iStack_38 = iVar9 + ((this[0xf1c] + *piVar7) / 2 - (iVar4 + iVar3) / 2);
          piVar8 = *(int4 **)((int4)pvStack_18 + iVar10 * 4);
          ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*piVar8 + 0x38))))((int4)(piVar8),(int4)((int4)aiStack_28),(int4)(iStack_38),(int4)(iStack_34));
          piVar8 = *(int4 **)((int4)pvStack_18 + iVar10 * 4);
          iVar9 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar8 + 0x10))))((int4)(piVar8));
          if ((char)iVar9 != '\0') {
            iVar9 = *(int4 *)((int4)pvStack_18 + iVar10 * 4);
            *(int4 *)(iVar9 + 0x32a8) = *piVar7;
            *(int4 *)(iVar9 + 0x32b0) = this[0xf1c];
            *(int4 *)(iVar9 + 0x32ac) = this[0xf1b];
            *(int4 *)(iVar9 + 0x32b4) = this[0xf1d];
          }
          iVar10 = iVar10 + 1;
        } while (iVar10 < iStack_14);
      }
    }
  }
  iStack_4 = 0xffffffff;
  if (pvStack_18 != (void *)0x0) {
    PetzDelete(pvStack_18);
  }
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef iStack_38
#undef iStack_34
#undef axStack_30
#undef aiStack_28
#undef pvStack_18
#undef iStack_14
#undef xStack_10
#undef xStack_c
#undef xStack_8
#undef iStack_4

/* 4e7c60 */
extern void __thiscall Petz5Filmstrip__Reset(int4 *this, bool a1);
extern int2 __thiscall Petz5Filmstrip__GetCommentIndex(int4 *this, char *a1);
extern void __thiscall Petz5Filmstrip__JumpCut(int4 *this, int2 a1);
extern int4 __thiscall Petz5Filmstrip__GetBounds_4391e0(int4 *this, int4 *ret, char *a1);
void __thiscall Sprite_Door__SetDone(int4 *this);
#define aiStack_10 (*(int4 (*) [4])(_stk+0))
void __thiscall Sprite_Door__SetDone(int4 *this)

{
  char _stk[16] __attribute__((aligned(4)));

  int4 iVar1;
  int2 iVar2;
  int4 *piVar3;

  
  this[0xf18] = 0;
  *(xunknown1 *)((int4)this + 0x3c65) = 0;
  Petz5Filmstrip__Reset((int4 *)this[0xf09],false);
  piVar3 = (int4 *)this[0xf09];
  iVar2 = Petz5Filmstrip__GetCommentIndex(piVar3,(char *)A(0x64a6ac));
  if (-1 < iVar2) {
    iVar2 = Petz5Filmstrip__GetCommentIndex(piVar3,(char *)A(0x64a6ac));
    Petz5Filmstrip__JumpCut(piVar3,iVar2);
  }
  iVar1 = *this;
  piVar3 = (int4 *)Petz5Filmstrip__GetBounds_4391e0((int4 *)this[0xf09],aiStack_10,(char *)A(0x64a6ac))
  ;
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar1 + 0x2c))))((int4)(this),(int4)(piVar3));
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x1f8))))((int4)(this));
  return;
}
#undef aiStack_10

/* 4e7ce0 */
extern void __thiscall Petz5Filmstrip__Reset(int4 *this, bool a1);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern void __thiscall Petz5Filmstrip__PushGroup_4351a0(int4 *this, char *a1);
int4 __thiscall Sprite_Door__SetOpen(int4 *this, int4 a1, bool a2);
#define aiStack_14 (*(int4 (*) [5])(_stk+0))
int4 __thiscall Sprite_Door__SetOpen(int4 *this, int4 a1, bool a2)

{
  char _stk[20] __attribute__((aligned(4)));

  char *pcVar1;
  int4 iVar2;
  uint4 uVar3;
  int4 iVar4;
  int4 *piVar5;
  bool bVar6;
  int4 iVar7;
  int4 iVar8;
  int4 iVar9;

  
  if (a1 == 0) {
    *(xunknown1 *)((int4)this + 0x3c65) = 0;
  }
  else {
    this[0xf18] = a1;
    *(bool *)((int4)this + 0x3c65) = a2;
    Petz5Filmstrip__Reset((int4 *)this[0xf09],true);
    pcVar1 = (char *)A(0x64acc0);
    if (this[0xf18] != 1) {
      pcVar1 = (char *)A(0x64acb4);
    }
    Petz5Filmstrip__PushGroup_4351a0((int4 *)this[0xf09],pcVar1);
    pcVar1 = (char *)A(0x64a6f0);
    if (this[0xf18] != 1) {
      pcVar1 = (char *)A(0x64acac);
    }
    Petz5Filmstrip__PushGroup_4351a0((int4 *)this[0xf09],pcVar1);
    iVar4 = *this;
    iVar9 = 0;
    iVar8 = 0;
    iVar7 = 100;
    bVar6 = false;
    iVar2 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    uVar3 = iVar2 >> 2 & 0x80000007;
    if ((int4)uVar3 < 0) {
      uVar3 = (uVar3 - 1 | 0xfffffff8) + 1;
    }
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(iVar4 + 0x2a4))))((int4)(this),(int4)(aiStack_14),(int4)(uVar3 + 8),(int4)(((int4)(bVar6)&0xff)!=0),(int4)(iVar7),(int4)(iVar8),(int4)(iVar9));
    if ((int4 *)this[0xed9] != (int4 *)0x0) {
      iVar4 = RTDynamicCast((int4 *)this[0xed9],0,A(0x63bf30),A(0x63bfb0),0);
      if (iVar4 != 0) {
        if ((int4 *)this[0xed9] == (int4 *)0x0) {
          piVar5 = (int4 *)0x0;
        }
        else {
          piVar5 = (int4 *)RTDynamicCast((int4 *)this[0xed9],0,A(0x63bf30),A(0x63bfb0),0);
        }
        iVar4 = *piVar5;
        iVar7 = 1;
        iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x28))))((int4)(this));
        ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar4 + 0x48))))((int4)(piVar5),(int4)(iVar2),(int4)(iVar7));
        return this[0xf18];
      }
    }
  }
  return this[0xf18];
}
#undef aiStack_14

/* 4e7e10 */
extern int4 __thiscall XSmartObject__ctor(int4 *this);
extern void __thiscall AlpoSprite__Draw(int4 *this, int4 *a1, int4 *a2, int4 *a3, int4 a4);
extern void __thiscall Petz5Filmstrip__DrawFilmstripImage(int4 *this, int2 a1, int4 *a2, int4 *a3, int4 *a4, int4 a5);
extern void __cdecl PetzDelete(void *a1);
extern int4 __cdecl sub_463ff0(int4 a1);
extern void __thiscall XDLink__dtor(int4 *this);
extern int4 __thiscall Host__GetHostList(int4 *this, int4 *a1, int4 *a2, int4 a3);
void __thiscall Sprite_Door__Draw(int4 *this, int4 *a1, int4 *a2, int4 *a3, int4 a4);
#define pvStack_28 (*(void **)(_stk+0))
#define iStack_24 (*(int4 *)(_stk+4))
#define xStack_20 (*(xunknown4 *)(_stk+8))
#define iStack_1c (*(int4 *)(_stk+12))
#define piStack_18 (*(int4 **)(_stk+16))
#define xStack_10 (*(xunknown4 *)(_stk+24))
#define xStack_c (*(xunknown4 *)(_stk+28))
#define xStack_8 (*(xunknown4 *)(_stk+32))
#define iStack_4 (*(int4 *)(_stk+36))
void __thiscall Sprite_Door__Draw(int4 *this, int4 *a1, int4 *a2, int4 *a3, int4 a4)

{
  char _stk[40] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 iVar2;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;









  
  iStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  pvStack_28 = (void *)0x0;
  iStack_24 = 0;
  xStack_20 = 0;
  pvStack_28 = (void *)sub_463ff0(0);
  iVar2 = this[0xf25];
  iStack_4 = 0;
  if ((char)iVar2 == '\0') {
    iStack_4 = 0xffffffff;
  }
  else {
    XSmartObject__ctor(&iStack_1c);
    iStack_1c = A(0x5a79b8);
    xStack_10 = 0;
    (*(uint1*)((char*)&iStack_4+0)) = 1;
    (*(uint1*)((char*)&iStack_4+0)) = 1;
    Host__GetHostList(this + 0xd0c,(int4 *)&pvStack_28,&iStack_1c,0);
    iStack_1c = A(0x5a76d0);
    (*(uint1*)((char*)&iStack_4+0)) = 2;
    (*(uint1*)((char*)&iStack_4+0)) = 2;
    if (piStack_18 != &iStack_1c) {
      do {
        ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)*piStack_18)))((int4)(piStack_18));
      } while (piStack_18 != &iStack_1c);
    }
    (*(uint1*)((char*)&iStack_4+0)) = 0;
    iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
    XDLink__dtor(&iStack_1c);
    iVar2 = 0;
    if (0 < iStack_24) {
      do {
        piVar1 = *(int4 **)((int4)pvStack_28 + iVar2 * 4);
        ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar1 + 0x70))))((int4)(piVar1),(int4)((int4)a3),(int4)(0));
        iVar2 = iVar2 + 1;
      } while (iVar2 < iStack_24);
    }
    AlpoSprite__Draw(this,a1,a2,a3,a4);
    if ((this[0xf18] == 0) &&
       (iVar2 = ((int4 *)this[0xf09])[0x45], *(int4 *)(iVar2 + 0x90) <= *(int4 *)(iVar2 + 0x98))) {
      Petz5Filmstrip__DrawFilmstripImage
                ((int4 *)this[0xf09],(int2)this[0xf22],a3,this + 0xf1e,this + 0xf1e,0xfd);
    }
    iStack_4 = 0xffffffff;
  }
  if (pvStack_28 != (void *)0x0) {
    iStack_4 = 0xffffffff;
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
#undef xStack_10
#undef xStack_c
#undef xStack_8
#undef iStack_4

/* 4e71f0 */
extern int4 __thiscall AlpoSprite__ctor(int4 *this, int4 x0);
int4 __thiscall Sprite_Door__ctor(int4 *this, int4 x0);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall Sprite_Door__ctor(int4 *this, int4 x0)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  if (x0 != 0) {
    piVar1 = this + 0xf26;
    this[0x4c] = A(0x5baff8);
    this[0xd0d] = A(0x5baff0);
    this[0xf28] = (int4)piVar1;
    this[0xf27] = (int4)piVar1;
    *piVar1 = A(0x5a76d0);
    xStack_4 = 0;
  }
  AlpoSprite__ctor(this,0);
  *this = A(0x5bad18);
  this[0xd0c] = A(0x5bace4);
  this[0xd93] = A(0x5bacd4);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5bacc4);
  *(xunknown1 *)((int4)this + 0x3665) = 0;
  *(xunknown1 *)((int4)this + 0x3667) = 0;
  *(xunknown1 *)(this + 0xd9a) = 0;
  *(xunknown1 *)((int4)this + 0x3669) = 0;
  *(xunknown1 *)((int4)this + 0x366a) = 0;
  this[0xf18] = 0;
  *(xunknown1 *)((int4)this + 0x3c65) = 0;
  *(xunknown1 *)((int4)this + 0x3c66) = 0;
  this[0xf1a] = 0;
  this[0xf1b] = 0;
  this[0xf1c] = 0;
  this[0xf1d] = 0;
  this[0xf1e] = 0;
  this[0xf1f] = 0;
  this[0xf20] = 0;
  this[0xf21] = 0;
  this[0xf22] = 0;
  this[0xf23] = 0;
  this[0xf24] = 0;
  *(xunknown1 *)(this + 0xf25) = 1;
  *unaff_FS_OFFSET = xStack_c;
  return (int4)this;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4e7320 */
int2 __thiscall Sprite_Door__GetClassID(int4 *this);
int2 __thiscall Sprite_Door__GetClassID(int4 *this)

{
  return 0xcc;
}

/* 4e7360 */
extern bool __thiscall Petz5Filmstrip__LoadFilmstrip(int4 *this, char *a1);
extern int4 __thiscall Petz5Filmstrip__ctor(int4 *this, int4 *a1);
extern void __thiscall Petz5Filmstrip__JumpCut(int4 *this, int2 a1);
extern int4 __thiscall Petz5Filmstrip__GetBounds_4391e0(int4 *this, int4 *ret, char *a1);
extern int4 __thiscall Oberon__AddAlpo(int4 *this, int4 *a1);
extern int4 __thiscall LoadInfo__ctor(int4 *this, int2 a1, char *a2);
extern int2 __thiscall Petz5Filmstrip__GetCommentIndex(int4 *this, char *a1);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall Petz5Filmstrip__GetCommentCount(int4 *this, int2 a1);
extern bool __thiscall XSound__XSoundInit(int4 *this, char *a1);
extern void __thiscall Host__InitHost(int4 *this, int4 a1, bool a2, int4 a3);
#define xRam00658824 (*(char *)A(0x658824))
void __thiscall Sprite_Door__InitDoor(int4 *this, int2 a1, char *a2);
#define aiStack_54c (*(int4 (*) [4])(_stk+0))
#define cStack_53c (*(char *)(_stk+16))
#define xStack_53b (*(xunknown4 *)(_stk+17))
#define aiStack_43c (*(int4 (*) [268])(_stk+272))
#define xStack_c (*(xunknown4 *)(_stk+1344))
#define xStack_8 (*(xunknown4 *)(_stk+1348))
#define xStack_4 (*(xunknown4 *)(_stk+1352))
void __thiscall Sprite_Door__InitDoor(int4 *this, int2 a1, char *a2)

{
  char _stk[1356] __attribute__((aligned(4)));

  int2 iVar1;
  int4 *piVar2;
  int4 iVar3;
  xunknown4 *pxVar4;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 iVar5;







  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  cStack_53c = xRam00658824;
  pxVar4 = &xStack_53b;
  for (iVar3 = 0x3f; iVar3 != 0; iVar3 = iVar3 + -1) {
    *pxVar4 = 0;
    pxVar4 = pxVar4 + 1;
  }
  iVar5 = 2;
  *(xunknown2 *)pxVar4 = 0;
  *(xunknown1 *)((int4)pxVar4 + 2) = 0;
  iVar3 = *this;
  piVar2 = (int4 *)LoadInfo__ctor(aiStack_43c,a1,(char *)A(0x64ac8c));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar3 + 500))))((int4)(this),(int4)(piVar2),(int4)(iVar5));
  ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)&cStack_53c),(int4)(A(0x64ac70)),(int4)((int4)a2),(int4)((int4)a2));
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
  Petz5Filmstrip__LoadFilmstrip(piVar2,&cStack_53c);
  piVar2 = (int4 *)this[0xf09];
  iVar1 = Petz5Filmstrip__GetCommentIndex(piVar2,(char *)A(0x64a6ac));
  if (-1 < iVar1) {
    iVar1 = Petz5Filmstrip__GetCommentIndex(piVar2,(char *)A(0x64a6ac));
    Petz5Filmstrip__JumpCut(piVar2,iVar1);
  }
  iVar3 = *this;
  piVar2 = (int4 *)Petz5Filmstrip__GetBounds_4391e0
                             ((int4 *)this[0xf09],aiStack_54c,(char *)A(0x64a6ac));
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar3 + 0x2c))))((int4)(this),(int4)(piVar2));
  iVar1 = Petz5Filmstrip__GetCommentIndex((int4 *)this[0xf09],(char *)A(0x64ac68));
  piVar2 = (int4 *)this[0xf09];
  this[0xf22] = (int4)iVar1;
  this[0xf23] = (int4)iVar1;
  iVar1 = Petz5Filmstrip__GetCommentIndex(piVar2,(char *)A(0x64ac68));
  iVar3 = Petz5Filmstrip__GetCommentCount(piVar2,iVar1);
  this[0xf24] = this[0xf22] + -1 + iVar3;
  XSound__XSoundInit(this,(char *)A(0x64ac44));
  Oberon__AddAlpo((int4 *)A(0x66a810),this);
  Host__InitHost(this + 0xd0c,3,false,0);
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x1ac))))((int4)(this),(int4)(((int4)(false)&0xff)!=0));
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef xRam00658824
#undef aiStack_54c
#undef cStack_53c
#undef xStack_53b
#undef aiStack_43c
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4e7510 */
extern void __thiscall XCursor__PushTransitionToNeutral(int4 *this, int4 a1);
extern void __thiscall XDLink__Detach(int4 *this);
extern int4 __thiscall Sprite_Door__SetOpen(int4 *this, int4 a1, bool a2);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern void __thiscall AlpoSprite__RunClicks(int4 *this);
extern int4 __cdecl Get_ShlGlobals(void);
#define iRam0066a098 (*(int4 *)A(0x66a098))
#define iRam0066a09c (*(int4 **)A(0x66a09c))
#define iRam0066a094 (*(int4 *)A(0x66a094))
#define piRam0066a0a4 (*(int4 **)A(0x66a0a4))
#define piRam00663238 (*(int4 **)A(0x663238))
void __thiscall Sprite_Door__RunClicks(int4 *this);
void __thiscall Sprite_Door__RunClicks(int4 *this)

{
  int4 *this_00;
  char cVar1;
  int4 iVar2;
  int4 *piVar3;
  
  if ((char)this[0x219] != '\0') {
    AlpoSprite__RunClicks(this);
    this_00 = this + -0xd0c;
    iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(this[-0xd0c] + 0x21c))))((int4)(this_00));
    if (((iVar2 == 0) && (iRam0066a094 == 0)) && (piRam0066a0a4 == (int4 *)0x0)) {
      iVar2 = Get_ShlGlobals();
      piVar3 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x28))))((int4)(this_00));
      if (((*piVar3 <= *(int4 *)(iVar2 + 0x2f8)) && (*(int4 *)(iVar2 + 0x2f8) < piVar3[2])) &&
         ((piVar3[1] <= *(int4 *)(iVar2 + 0x2fc) && (*(int4 *)(iVar2 + 0x2fc) < piVar3[3])))) {
        if ((int4 *)this[0x1cd] != (int4 *)0x0) {
          iVar2 = RTDynamicCast((int4 *)this[0x1cd],0,A(0x63bf30),A(0x643c98),0);
          if ((iVar2 != 0) && (this_00 != piRam0066a0a4)) {
            if (iRam0066a09c != &iRam0066a098) {
              XDLink__Detach(&iRam0066a098);
            }
            piRam0066a0a4 = this_00;
            if (this_00 != (int4 *)0x0) {
              ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iRam0066a098 + 4))))((int4)(&iRam0066a098),(int4)(*(int4 *)(this[-0xcc0] + 4) + 0x130 + (int4)this_00));
            }
          }
        }
        iVar2 = Get_ShlGlobals();
        if (*(char *)(iVar2 + 0x2da) != '\0') {
          iVar2 = Get_ShlGlobals();
          if (*(char *)(iVar2 + 0x2db) == '\0') {
            iVar2 = Get_ShlGlobals();
            *(xunknown4 *)(iVar2 + 0x514) = 10;
            if (*(int4 *)(*(int4 *)(this[0x1fd] + 0x114) + 0x90) <=
                *(int4 *)(*(int4 *)(this[0x1fd] + 0x114) + 0x98)) {
              iVar2 = Get_ShlGlobals();
              if ((((this[0x212] <= *(int4 *)(iVar2 + 0x2f8)) &&
                   (*(int4 *)(iVar2 + 0x2f8) < this[0x214])) &&
                  (this[0x213] <= *(int4 *)(iVar2 + 0x2fc))) &&
                 (*(int4 *)(iVar2 + 0x2fc) < this[0x215])) {
                cVar1 = *(char *)((int4)this + 0x836);
                iVar2 = Get_ShlGlobals();
                *(bool *)(iVar2 + 0x3f2) = cVar1 == '\0';
                *(bool *)((int4)this + 0x836) = *(char *)((int4)this + 0x836) == '\0';
                return;
              }
              if (*(char *)((int4)this + 0x836) == '\0') {
                XCursor__PushTransitionToNeutral(piRam00663238,7);
                Sprite_Door__SetOpen(this_00,2,false);
              }
            }
          }
        }
      }
    }
  }
  return;
}
#undef iRam0066a098
#undef iRam0066a09c
#undef iRam0066a094
#undef piRam0066a0a4
#undef piRam00663238

/* 4e7700 */
extern void __thiscall XCursor__PushTransitionToNeutral(int4 *this, int4 a1);
extern void __thiscall Petz5Filmstrip__PushGroup_4351a0(int4 *this, char *a1);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern void __thiscall AlpoSprite__RunUpdate(int4 *this);
extern int4 __cdecl Get_ShlGlobals(void);
#define piRam00663238 (*(int4 **)A(0x663238))
void __thiscall Sprite_Door__RunUpdate(int4 *this);
#define iStack_18 (*(int4 *)(_stk+0))
#define aiStack_14 (*(int4 (*) [5])(_stk+4))
void __thiscall Sprite_Door__RunUpdate(int4 *this)

{
  char _stk[24] __attribute__((aligned(4)));

  int4 iVar1;
  int4 *piVar2;
  char *a1;
  int4 iVar3;
  uint4 uVar4;
  bool bVar5;
  xunknown1 xVar6;
  int4 iVar7;
  int4 iVar8;
  int4 iVar9;


  
  if ((char)this[0x219] == '\0') {
    return;
  }
  AlpoSprite__RunUpdate(this);
  iVar1 = Get_ShlGlobals();
  if (*(char *)((int4)this + 0x836) != *(char *)(iVar1 + 0x3f2)) {
    iVar1 = Get_ShlGlobals();
    *(xunknown1 *)((int4)this + 0x836) = *(xunknown1 *)(iVar1 + 0x3f2);
  }
  if (*(int4 *)(*(int4 *)(this[0x1fd] + 0x114) + 0x98) <
      *(int4 *)(*(int4 *)(this[0x1fd] + 0x114) + 0x90)) goto code_r0x004e79b9;
  if (this[0x20c] != 0) {
    if (*(char *)((int4)this + 0x835) == '\0') {
      iVar1 = Get_ShlGlobals();
      if (*(char *)(iVar1 + 0x2da) != '\0') {
        iVar1 = Get_ShlGlobals();
        piVar2 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(this[-0xd0c] + 0x28))))((int4)(this + -0xd0c));
        if ((((*piVar2 <= *(int4 *)(iVar1 + 0x2f8)) && (*(int4 *)(iVar1 + 0x2f8) < piVar2[2])) &&
            (piVar2[1] <= *(int4 *)(iVar1 + 0x2fc))) && (*(int4 *)(iVar1 + 0x2fc) < piVar2[3]))
        goto code_r0x004e79b9;
      }
      a1 = (char *)A(0x64aca0);
      if (this[0x20c] != 1) {
        a1 = (char *)A(0x64ac94);
      }
      Petz5Filmstrip__PushGroup_4351a0((int4 *)this[0x1fd],a1);
      Petz5Filmstrip__PushGroup_4351a0((int4 *)this[0x1fd],(char *)A(0x64a6ac));
      iVar1 = this[-0xd0c];
      iVar9 = 0;
      iVar8 = 0;
      iVar7 = 100;
      bVar5 = false;
      iVar3 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
      uVar4 = iVar3 >> 2 & 0x80000007;
      if ((int4)uVar4 < 0) {
        uVar4 = (uVar4 - 1 | 0xfffffff8) + 1;
      }
      ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(iVar1 + 0x2a4))))((int4)(this + -0xd0c),(int4)(aiStack_14),(int4)(uVar4 + 8),(int4)(((int4)(bVar5)&0xff)!=0),(int4)(iVar7),(int4)(iVar8),(int4)(iVar9));
      XCursor__PushTransitionToNeutral(piRam00663238,0);
      this[0x20c] = 0;
      this[0x216] = this[0x217];
    }
    goto code_r0x004e79b9;
  }
  iVar1 = this[0x216];
  if (*(char *)((int4)this + 0x836) == '\0') {
    iVar3 = this[0x217];
    piVar2 = this + 0x217;
    iStack_18 = iVar1 + -1;
    if (iVar3 < iVar1 + -1) {
      piVar2 = &iStack_18;
    }
  }
  else {
    iVar3 = this[0x218];
    piVar2 = this + 0x218;
    iStack_18 = iVar1 + 1;
    if (iVar1 + 1 < iVar3) {
      piVar2 = &iStack_18;
    }
  }
  iVar3 = *piVar2;
  this[0x216] = iVar3;
  if (iVar1 == iVar3) goto code_r0x004e79b9;
  if (*(char *)((int4)this + 0x836) == '\0') {
    if (iVar1 == this[0x218] + -1) {
      iVar1 = this[-0xd0c];
      iVar9 = 0;
      iVar8 = 0;
      iVar7 = 100;
      xVar6 = 0;
      iVar3 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
      iVar3 = (int4)(CONCAT44(iVar3 >> 0x1f,iVar3 >> 2) % 3) + 0x17;
      goto code_r0x004e792f;
    }
  }
  else if (iVar1 == this[0x217] + 1) {
    iVar1 = this[-0xd0c];
    iVar9 = 0;
    iVar8 = 0;
    iVar7 = 100;
    xVar6 = 0;
    iVar3 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    iVar3 = (int4)(CONCAT44(iVar3 >> 0x1f,iVar3 >> 2) % 3) + 0x14;
code_r0x004e792f:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(iVar1 + 0x2a4))))((int4)(this + -0xd0c),(int4)(aiStack_14),(int4)(iVar3),(int4)(((int4)((bool)xVar6)&0xff)!=0),(int4)(iVar7),(int4)(iVar8),(int4)(iVar9));
  }
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(this[-0xd0c] + 0x48))))((int4)(this + -0xd0c),(int4)((int4)(this + 0x212)),(int4)(1));
  if ((((int4 *)this[0x1cd] != (int4 *)0x0) &&
      (iVar1 = RTDynamicCast((int4 *)this[0x1cd],0,A(0x63bf30),A(0x63bfb0),0), iVar1 != 0)) &&
     ((this[0x1cd] == 0 || (*(int4 *)(this[0x1cd] + 0x10c) != 3)))) {
    if ((int4 *)this[0x1cd] == (int4 *)0x0) {
      piVar2 = (int4 *)0x0;
    }
    else {
      piVar2 = (int4 *)RTDynamicCast((int4 *)this[0x1cd],0,A(0x63bf30),A(0x63bfb0),0);
    }
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x48))))((int4)(piVar2),(int4)((int4)(this + 0x212)),(int4)(1));
  }
code_r0x004e79b9:
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(this[-0xd0c] + 0x1f8))))((int4)(this + -0xd0c));
  return;
}
#undef piRam00663238
#undef iStack_18
#undef aiStack_14
