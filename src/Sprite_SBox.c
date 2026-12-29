#include "petz.h"

/* 4a2700 */
extern int4 __thiscall ToySprite__ctor(int4 *this, int4 x0);
int4 __thiscall Sprite_SBox__ctor(int4 *this, int4 x0);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall Sprite_SBox__ctor(int4 *this, int4 x0)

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
    this[0x4c] = A(0x5b3148);
    this[0xd0d] = A(0x5b3140);
    this[0xf20] = (int4)piVar1;
    this[0xf1f] = (int4)piVar1;
    *piVar1 = A(0x5a76d0);
    xStack_4 = 0;
  }
  ToySprite__ctor(this,0);
  *this = A(0x5b2e4c);
  this[0xd0c] = A(0x5b2e18);
  this[0xd93] = A(0x5b2e08);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5b2df8);
  *(xunknown1 *)(this + 0xd97) = 1;
  *(xunknown1 *)((int4)this + 0x365d) = 1;
  *(xunknown1 *)((int4)this + 0x365e) = 1;
  *(xunknown1 *)(this + 0xd98) = 1;
  this[0xd9b] = 5;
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

/* 4a2820 */
extern void __thiscall AlpoSprite__dtor(int4 *this);
void __thiscall Sprite_SBox__dtor(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
void __thiscall Sprite_SBox__dtor(int4 *this)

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

/* 4a28b0 */
extern void __thiscall Host__InitHost(int4 *this, int4 a1, bool a2, int4 a3);
void __thiscall Sprite_SBox__InitToyHostStuff(int4 *this);
void __thiscall Sprite_SBox__InitToyHostStuff(int4 *this)

{
  Host__InitHost(this + 0xd0c,1,false,0);
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x2ec))))((int4)(this));
  return;
}

/* 4a28d0 */
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
int4 __thiscall Sprite_SBox__GetDropTest(int4 *this, int4 *a1);
#define axStack_8 (*(xunknown1 (*) [8])(_stk+0))
int4 __thiscall Sprite_SBox__GetDropTest(int4 *this, int4 *a1)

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
  bVar1 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a1 + 0x158))))((int4)(a1))&0xff)!=0);
  if ((bVar1) && (bVar1 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x1a8))))((int4)(this))&0xff)!=0), bVar1)) {
    return 2;
  }
  if (((int4 *)this[0xed9] == (int4 *)0x0) ||
     (iVar3 = RTDynamicCast((int4 *)this[0xed9],0,A(0x63bf30),A(0x643c98),0), iVar3 == 0)) {
    return 0;
  }
  return 1;
}
#undef axStack_8

/* 4a29b0 */
extern bool __thiscall Host__MoveAlpoInside(int4 *this, int4 *a1, int4 *a2);
bool __thiscall Sprite_SBox__MoveAlpoInside(int4 *this, int4 *a1, int4 *a2);
#define axStack_8 (*(xunknown1 (*) [8])(_stk+0))
bool __thiscall Sprite_SBox__MoveAlpoInside(int4 *this, int4 *a1, int4 *a2)

{
  char _stk[8] __attribute__((aligned(4)));

  bool bVar1;
  int4 iVar2;

  
  iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a1 + 0x18c))))((int4)(a1),(int4)(2));
  if ((iVar2 == 0x1f) && (a2 != (int4 *)0x0)) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a1 + 0x6c))))((int4)(a1),(int4)(1));
    return true;
  }
  ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*a1 + 0x38))))((int4)(a1),(int4)((int4)axStack_8),(int4)((this[0x210] + this[0x20e]) / 2),(int4)((this[0x211] + this[0x20f]) / 2));
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a1 + 0x22c))))((int4)(a1),(int4)(this + 0x20e));
  bVar1 = Host__MoveAlpoInside(this,a1,a2);
  return bVar1;
}
#undef axStack_8

/* 4a2a40 */
extern int4 __thiscall XSmartObject__ctor(int4 *this);
extern void __thiscall XDLink__Detach(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall Host__GetHostList(int4 *this, int4 *a1, int4 *a2, int4 a3);
extern void __thiscall XSmartObject__dtor(int4 *this);
extern int4 __cdecl Get_g_Case(int4 *ret);
void __thiscall Sprite_SBox__FixRects(int4 *this, bool a1);
#define iStack_28 (*(int4 *)(_stk+0))
#define piStack_24 (*(int4 **)(_stk+4))
#define xStack_1c (*(xunknown4 *)(_stk+12))
#define pvStack_18 (*(void **)(_stk+16))
#define iStack_14 (*(int4 *)(_stk+20))
#define xStack_10 (*(xunknown4 *)(_stk+24))
#define xStack_c (*(xunknown4 *)(_stk+28))
#define xStack_8 (*(xunknown4 *)(_stk+32))
#define iStack_4 (*(int4 *)(_stk+36))
void __thiscall Sprite_SBox__FixRects(int4 *this, bool a1)

{
  char _stk[40] __attribute__((aligned(4)));

  bool bVar1;
  int4 *piVar2;
  int4 iVar3;
  int4 iVar4;
  int4 iVar5;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;









  
  iStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  iVar5 = 0;
  pvStack_18 = (void *)0x0;
  iStack_14 = 0;
  xStack_10 = 0;
  pvStack_18 = (void *)sub_463ff0(0);
  iStack_4 = 0;
  XSmartObject__ctor(&iStack_28);
  iStack_28 = A(0x5a79b8);
  xStack_1c = 0;
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  Host__GetHostList(this + 0xd0c,(int4 *)&pvStack_18,&iStack_28,0);
  (*(uint1*)((char*)&iStack_4+0)) = 0;
  iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
  XSmartObject__dtor(&iStack_28);
  bVar1 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x238))))((int4)(this))&0xff)!=0);
  if ((bVar1) || (a1)) {
    ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x23c))))((int4)(this),(int4)(((int4)(false)&0xff)!=0))&0xff)!=0);
    piVar2 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x28))))((int4)(this));
    this[0xf1a] = *piVar2;
    this[0xf1c] = piVar2[2];
    this[0xf1b] = piVar2[1];
    this[0xf1d] = piVar2[3];
    if ((int4 *)this[0xed9] == (int4 *)0x0) {
      iVar3 = 0;
    }
    else {
      iVar3 = RTDynamicCast((int4 *)this[0xed9],0,A(0x63bf30),A(0x63bfb0),0);
    }
    iVar4 = Get_g_Case(&iStack_28);
    iVar4 = *(int4 *)(iVar4 + 0xc);
    iStack_28 = A(0x5a76ac);
    if (piStack_24 != &iStack_28) {
      XDLink__Detach(&iStack_28);
    }
    if (iVar3 == iVar4) {
      this[0xf1d] = this[0xf1b] + 0xf;
    }
    else {
      this[0xf1d] = this[0xf1b] + 0x14;
    }
    if (0 < iStack_14) {
      do {
        piVar2 = *(int4 **)((int4)pvStack_18 + iVar5 * 4);
        ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x38))))((int4)(piVar2),(int4)((int4)&iStack_28),(int4)((this[0xf1a] + this[0xf1c]) / 2),(int4)((this[0xf1b] + this[0xf1d]) / 2));
        iVar5 = iVar5 + 1;
      } while (iVar5 < iStack_14);
    }
  }
  if (iStack_14 != 0) {
    piVar2 = *(int4 **)((int4)pvStack_18 + iStack_14 * 4 + -4);
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x22c))))((int4)(piVar2),(int4)(this + 0xf1a));
  }
  iStack_4 = 0xffffffff;
  if (pvStack_18 != (void *)0x0) {
    PetzDelete(pvStack_18);
  }
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef iStack_28
#undef piStack_24
#undef xStack_1c
#undef pvStack_18
#undef iStack_14
#undef xStack_10
#undef xStack_c
#undef xStack_8
#undef iStack_4

/* 4a2c30 */
void __thiscall Sprite_SBox__GetNewSeed(int4 *this);
void __thiscall Sprite_SBox__GetNewSeed(int4 *this)

{
  int4 *piVar1;
  
  piVar1 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x2f0))))((int4)(this));
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar1 + 0x2d8))))((int4)(piVar1),(int4)(1),(int4)(0));
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(this[0xd0c] + 0x14))))((int4)(this + 0xd0c),(int4)((int4)piVar1),(int4)(0));
  }
  return;
}

/* 4a4d20 */
extern int4 __thiscall Host__GetHostSize_49e320(int4 *this, int4 a1);
extern void __thiscall AlpoSprite__AddAlpoExtraCode(int4 *this, int4 *a1);
void __thiscall Sprite_SBox__RemAlpoExtraCode(int4 *this, int4 *a1);
void __thiscall Sprite_SBox__RemAlpoExtraCode(int4 *this, int4 *a1)

{
  int4 iVar1;
  
  iVar1 = Host__GetHostSize_49e320(this,0);
  if (iVar1 == 0) {
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(this[-0xd0c] + 0x2ec))))((int4)(this + -0xd0c));
  }
  AlpoSprite__AddAlpoExtraCode(this,a1);
  return;
}
