#include "petz.h"

/* 49cb30 */
extern int4 __thiscall AlpoSprite__ctor(int4 *this, int4 x0);
int4 __thiscall Sprite_Lair__ctor(int4 *this, int4 x0);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall Sprite_Lair__ctor(int4 *this, int4 x0)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  if (x0 != 0) {
    piVar1 = this + 0xf18;
    this[0x4c] = A(0x5b0da8);
    this[0xd0d] = A(0x5b0da0);
    this[0xf1a] = (int4)piVar1;
    this[0xf19] = (int4)piVar1;
    *piVar1 = A(0x5a76d0);
    xStack_4 = 0;
  }
  AlpoSprite__ctor(this,0);
  *this = A(0x5b0ac0);
  this[0xd0c] = A(0x5b0a8c);
  this[0xd93] = A(0x5b0a7c);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5b0a6c);
  *(xunknown1 *)((int4)this + 0x3665) = 0;
  *(xunknown1 *)((int4)this + 0x3667) = 0;
  *(xunknown1 *)(this + 0xd9a) = 0;
  *(xunknown1 *)((int4)this + 0x3669) = 0;
  *(xunknown1 *)((int4)this + 0x366a) = 0;
  *unaff_FS_OFFSET = xStack_c;
  return (int4)this;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 49cc00 */
int2 __thiscall Sprite_Lair__GetClassID(int4 *this);
int2 __thiscall Sprite_Lair__GetClassID(int4 *this)

{
  return 0xd0;
}

/* 49cc10 */
extern bool __thiscall Petz5Filmstrip__LoadFilmstrip(int4 *this, char *a1);
extern int4 __thiscall Petz5Filmstrip__ctor(int4 *this, int4 *a1);
extern void __thiscall Petz5Filmstrip__JumpCut(int4 *this, int2 a1);
extern int4 __thiscall Petz5Filmstrip__GetBounds_4391e0(int4 *this, int4 *ret, char *a1);
extern int4 __thiscall Oberon__AddAlpo(int4 *this, int4 *a1);
extern int4 __thiscall LoadInfo__ctor(int4 *this, int2 a1, char *a2);
extern int2 __thiscall Petz5Filmstrip__GetCommentIndex(int4 *this, char *a1);
extern int4 __cdecl sub_463ff0(int4 a1);
extern void __thiscall Host__InitHost(int4 *this, int4 a1, bool a2, int4 a3);
void __thiscall Sprite_Lair__InitLair(int4 *this, int2 a1, int4 *a2, char *a3, int4 *a4);
#define aiStack_44c (*(int4 (*) [4])(_stk+0))
#define aiStack_43c (*(int4 (*) [268])(_stk+16))
#define xStack_c (*(xunknown4 *)(_stk+1088))
#define xStack_8 (*(xunknown4 *)(_stk+1092))
#define xStack_4 (*(xunknown4 *)(_stk+1096))
void __thiscall Sprite_Lair__InitLair(int4 *this, int2 a1, int4 *a2, char *a3, int4 *a4)

{
  char _stk[1100] __attribute__((aligned(4)));

  int2 iVar1;
  int4 *piVar2;
  int4 iVar3;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 iVar4;





  
  xStack_c = *unaff_FS_OFFSET;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  iVar4 = 3;
  iVar3 = *this;
  piVar2 = (int4 *)LoadInfo__ctor(aiStack_43c,a1,(char *)A(0x64632c));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar3 + 500))))((int4)(this),(int4)(piVar2),(int4)(iVar4));
  this[0xedb] = -50000;
  *(xunknown1 *)(this + 0xede) = 1;
  if (*(char *)((int4)this + 0x136) != ((char)0x01)) {
    *(xunknown1 *)((int4)this + 0x137) = 1;
    *(xunknown1 *)(this + 0x4f) = 1;
    *(xunknown1 *)((int4)this + 0x136) = 1;
  }
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 400))))((int4)(this),(int4)(6),(int4)(1));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 400))))((int4)(this),(int4)(7),(int4)(-1));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 400))))((int4)(this),(int4)(8),(int4)(0));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 400))))((int4)(this),(int4)(9),(int4)(0));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 400))))((int4)(this),(int4)(0x19),(int4)(0x3c));
  if ((a2 == (int4 *)0x0) || (a3 == (char *)0x0)) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2c))))((int4)(this),(int4)(a4));
  }
  else {
    iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a2 + 8))))((int4)(a2));
    this[1] = iVar3;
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
    Petz5Filmstrip__LoadFilmstrip(piVar2,a3);
    piVar2 = (int4 *)this[0xf09];
    iVar1 = Petz5Filmstrip__GetCommentIndex(piVar2,(char *)A(0x646324));
    if (-1 < iVar1) {
      iVar1 = Petz5Filmstrip__GetCommentIndex(piVar2,(char *)A(0x646324));
      Petz5Filmstrip__JumpCut(piVar2,iVar1);
    }
    iVar3 = *this;
    piVar2 = (int4 *)Petz5Filmstrip__GetBounds_4391e0
                               ((int4 *)this[0xf09],aiStack_44c,(char *)A(0x646324));
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar3 + 0x2c))))((int4)(this),(int4)(piVar2));
  }
  Oberon__AddAlpo((int4 *)A(0x66a810),this);
  Host__InitHost(this + 0xd0c,3,false,0);
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef aiStack_44c
#undef aiStack_43c
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 49cdd0 */
extern bool __thiscall Host__MoveAlpoInside(int4 *this, int4 *a1, int4 *a2);
bool __thiscall Sprite_Lair__MoveAlpoInside(int4 *this, int4 *a1, int4 *a2);
#define axStack_10 (*(xunknown1 (*) [8])(_stk+0))
#define axStack_8 (*(xunknown1 (*) [8])(_stk+8))
bool __thiscall Sprite_Lair__MoveAlpoInside(int4 *this, int4 *a1, int4 *a2)

{
  char _stk[16] __attribute__((aligned(4)));

  int4 iVar1;
  bool bVar2;
  int4 *piVar3;


  
  iVar1 = *a1;
  piVar3 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(this[-0xd0c] + 0x34))))((int4)(this + -0xd0c),(int4)((int4)axStack_10));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(iVar1 + 0x38))))((int4)(a1),(int4)((int4)axStack_8),(int4)(*piVar3),(int4)(piVar3[1]));
  bVar2 = Host__MoveAlpoInside(this,a1,a2);
  return bVar2;
}
#undef axStack_10
#undef axStack_8

/* 49ce20 */
extern int4 __thiscall XSmartObject__ctor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall Host__GetHostList(int4 *this, int4 *a1, int4 *a2, int4 a3);
extern void __thiscall XSmartObject__dtor(int4 *this);
void __thiscall Sprite_Lair__FixRects(int4 *this, bool a1);
#define axStack_30 (*(xunknown1 (*) [8])(_stk+0))
#define aiStack_28 (*(int4 (*) [3])(_stk+8))
#define xStack_1c (*(xunknown4 *)(_stk+20))
#define pvStack_18 (*(void **)(_stk+24))
#define iStack_14 (*(int4 *)(_stk+28))
#define xStack_10 (*(xunknown4 *)(_stk+32))
#define xStack_c (*(xunknown4 *)(_stk+36))
#define xStack_8 (*(xunknown4 *)(_stk+40))
#define iStack_4 (*(int4 *)(_stk+44))
void __thiscall Sprite_Lair__FixRects(int4 *this, bool a1)

{
  char _stk[48] __attribute__((aligned(4)));

  int4 iVar1;
  bool bVar2;
  int4 *piVar3;
  int4 *piVar4;
  int4 iVar5;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;









  
  iStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  pvStack_18 = (void *)0x0;
  iStack_14 = 0;
  xStack_10 = 0;
  pvStack_18 = (void *)sub_463ff0(0);
  iStack_4 = 0;
  XSmartObject__ctor(aiStack_28);
  aiStack_28[0] = A(0x5a79b8);
  xStack_1c = 0;
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  Host__GetHostList(this + 0xd0c,(int4 *)&pvStack_18,aiStack_28,0);
  (*(uint1*)((char*)&iStack_4+0)) = 0;
  iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
  XSmartObject__dtor(aiStack_28);
  bVar2 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x238))))((int4)(this))&0xff)!=0);
  if ((bVar2) || (a1)) {
    ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x23c))))((int4)(this),(int4)(((int4)(false)&0xff)!=0))&0xff)!=0);
    iVar5 = 0;
    if (0 < iStack_14) {
      do {
        piVar4 = *(int4 **)((int4)pvStack_18 + iVar5 * 4);
        iVar1 = *piVar4;
        piVar3 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x34))))((int4)(this),(int4)((int4)axStack_30));
        ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(iVar1 + 0x38))))((int4)(piVar4),(int4)((int4)aiStack_28),(int4)(*piVar3),(int4)(piVar3[1]));
        iVar5 = iVar5 + 1;
      } while (iVar5 < iStack_14);
    }
  }
  iVar5 = 0;
  if (0 < iStack_14) {
    do {
      iVar1 = *this;
      bVar2 = false;
      piVar4 = *(int4 **)((int4)pvStack_18 + iVar5 * 4);
      piVar4 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar4 + 0x28))))((int4)(piVar4));
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar1 + 0x48))))((int4)(this),(int4)(piVar4),(int4)(((int4)(bVar2)&0xff)!=0));
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x44))))((int4)(this),(int4)((int4 *)(*(int4 *)((int4)pvStack_18 + iVar5 * 4) + 0x160)),(int4)(((int4)(false)&0xff)!=0));
      iVar5 = iVar5 + 1;
    } while (iVar5 < iStack_14);
  }
  iStack_4 = 0xffffffff;
  if (pvStack_18 != (void *)0x0) {
    PetzDelete(pvStack_18);
  }
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef axStack_30
#undef aiStack_28
#undef xStack_1c
#undef pvStack_18
#undef iStack_14
#undef xStack_10
#undef xStack_c
#undef xStack_8
#undef iStack_4

/* 49cf70 */
extern int2 __thiscall Petz5Filmstrip__GetCommentIndex(int4 *this, char *a1);
extern void __thiscall Petz5Filmstrip__JumpCut(int4 *this, int2 a1);
extern int4 __thiscall Petz5Filmstrip__GetBounds_4391e0(int4 *this, int4 *ret, char *a1);
void __thiscall Sprite_Lair__FixFrame(int4 *this, bool a1);
#define aiStack_10 (*(int4 (*) [4])(_stk+0))
void __thiscall Sprite_Lair__FixFrame(int4 *this, bool a1)

{
  char _stk[16] __attribute__((aligned(4)));

  int4 iVar1;
  int2 iVar2;
  int4 *piVar3;
  char *pcVar4;

  
  piVar3 = (int4 *)this[0xf09];
  if (piVar3 != (int4 *)0x0) {
    pcVar4 = (char *)A(0x646334);
    if (!a1) {
      pcVar4 = (char *)A(0x646324);
    }
    iVar2 = Petz5Filmstrip__GetCommentIndex(piVar3,pcVar4);
    if (-1 < iVar2) {
      iVar2 = Petz5Filmstrip__GetCommentIndex(piVar3,pcVar4);
      Petz5Filmstrip__JumpCut(piVar3,iVar2);
    }
    pcVar4 = (char *)A(0x646334);
    if (!a1) {
      pcVar4 = (char *)A(0x646324);
    }
    iVar1 = *this;
    piVar3 = (int4 *)Petz5Filmstrip__GetBounds_4391e0((int4 *)this[0xf09],aiStack_10,pcVar4);
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar1 + 0x2c))))((int4)(this),(int4)(piVar3));
    ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x4c))))((int4)(this),(int4)(((int4)(true)&0xff)!=0))&0xff)!=0);
  }
  return;
}
#undef aiStack_10
