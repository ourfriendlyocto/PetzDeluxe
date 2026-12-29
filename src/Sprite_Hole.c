#include "petz.h"

/* 49b8d0 */
extern int4 __thiscall ToySprite__ctor(int4 *this, int4 x0);
int4 __thiscall Sprite_Hole__ctor(int4 *this, int4 x0);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall Sprite_Hole__ctor(int4 *this, int4 x0)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  if (x0 != 0) {
    piVar1 = this + 0xf20;
    this[0x4c] = A(0x5b0334);
    this[0xd0d] = A(0x5b032c);
    this[0xf22] = (int4)piVar1;
    this[0xf21] = (int4)piVar1;
    *piVar1 = A(0x5a76d0);
    xStack_4 = 0;
  }
  ToySprite__ctor(this,0);
  *this = A(0x5b0040);
  this[0xd0c] = A(0x5b000c);
  this[0xd93] = A(0x5afffc);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5affec);
  *(xunknown1 *)((int4)this + 0x3667) = 0;
  *(xunknown1 *)((int4)this + 0x3669) = 0;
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

/* 49b9a0 */
int2 __thiscall Sprite_Hole__GetClassID(int4 *this);
int2 __thiscall Sprite_Hole__GetClassID(int4 *this)

{
  return 0xcf;
}

/* 49b9b0 */
bool __thiscall Sprite_Hole__GetMoreRoom(int4 *this);
bool __thiscall Sprite_Hole__GetMoreRoom(int4 *this)

{
  int4 iVar1;
  
  iVar1 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x18c))))((int4)(this),(int4)(8));
  return 0x4f < iVar1;
}

/* 49c130 */
extern void __thiscall Petz5Filmstrip__PushFrame(int4 *this, int2 a1);
#define a1 (*(bool*)&a1_w)
#define _a1 a1_w
#define piStack_4 (*(int4 **)(_stk+0))
bool __thiscall Sprite_Hole__Dig(int4 *this, uint4 a1_w)

{
  char _stk[4] __attribute__((aligned(4)));

  int4 *piVar1;
  bool bVar2;
  int4 iVar3;
  int4 **ppiVar4;
  unkbyte3 in_stack_00000005=0;

  
  piStack_4 = this;
  iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x18c))))((int4)(this),(int4)(8));
  bVar2 = a1;
  if (a1 == false) {
    _a1 = (int4 *)(iVar3 + -6);
    piStack_4 = (int4 *)0x0;
    ppiVar4 = (int4 **)&a1;
    if ((int4)_a1 < 1) {
      ppiVar4 = &piStack_4;
    }
  }
  else {
    _a1 = (int4 *)(iVar3 + 3);
    piStack_4 = (int4 *)0x64;
    ppiVar4 = (int4 **)&a1;
    if (99 < (int4)_a1) {
      ppiVar4 = &piStack_4;
    }
  }
  piVar1 = *ppiVar4;
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 400))))((int4)(this),(int4)(8),(int4)((int4)piVar1));
  Petz5Filmstrip__PushFrame((int4 *)this[0xf09],(int2)((this[0xf1e] * (int4)piVar1) / 100));
  if (bVar2 == false) {
    return (int4)piVar1 < 1;
  }
  return 99 < (int4)piVar1;
}
#undef a1
#undef _a1
#undef piStack_4

/* 49c1e0 */
extern void __thiscall AlpoSprite__Draw(int4 *this, int4 *a1, int4 *a2, int4 *a3, int4 a4);
void __thiscall Sprite_Hole__Draw(int4 *this, int4 *a1, int4 *a2, int4 *a3, int4 a4);
void __thiscall Sprite_Hole__Draw(int4 *this, int4 *a1, int4 *a2, int4 *a3, int4 a4)

{
  int4 iVar1;
  
  iVar1 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x18c))))((int4)(this),(int4)(8));
  if (2 < iVar1) {
    AlpoSprite__Draw(this,a1,a2,a3,a4);
  }
  return;
}

/* 49ba00 */
extern void __thiscall AlpoSprite__dtor(int4 *this);
void __thiscall Sprite_Hole__dtor(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
void __thiscall Sprite_Hole__dtor(int4 *this)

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

/* 49ba90 */
extern bool __thiscall Petz5Filmstrip__LoadFilmstrip(int4 *this, char *a1);
extern int4 __thiscall Petz5Filmstrip__ctor(int4 *this, int4 *a1);
extern void __thiscall Petz5Filmstrip__PushFrame(int4 *this, int2 a1);
extern int4 __thiscall Petz5Filmstrip__GetBounds_4391e0(int4 *this, int4 *ret, char *a1);
extern int4 __thiscall Oberon__AddAlpo(int4 *this, int4 *a1);
extern int4 __thiscall LoadInfo__ctor(int4 *this, int2 a1, char *a2);
extern int2 __thiscall Petz5Filmstrip__GetCommentIndex(int4 *this, char *a1);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall Petz5Filmstrip__GetCommentCount(int4 *this, int2 a1);
extern void __thiscall Host__InitHost(int4 *this, int4 a1, bool a2, int4 a3);
#define xRam00658824 (*(char *)A(0x658824))
void __thiscall Sprite_Hole__InitHole(int4 *this, int2 a1, int4 *a2, char *a3);
#define apiStack_554 (*(int4 *(*) [2])(_stk+0))
#define aiStack_54c (*(int4 (*) [4])(_stk+8))
#define cStack_53c (*(char *)(_stk+24))
#define xStack_53b (*(xunknown4 *)(_stk+25))
#define aiStack_43c (*(int4 (*) [268])(_stk+280))
#define xStack_c (*(xunknown4 *)(_stk+1352))
#define xStack_8 (*(xunknown4 *)(_stk+1356))
#define xStack_4 (*(xunknown4 *)(_stk+1360))
void __thiscall Sprite_Hole__InitHole(int4 *this, int2 a1, int4 *a2, char *a3)

{
  char _stk[1364] __attribute__((aligned(4)));

  int2 a1_00;
  int4 *piVar1;
  int4 iVar2;
  xunknown4 *pxVar3;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 iVar4;








  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  cStack_53c = xRam00658824;
  pxVar3 = &xStack_53b;
  for (iVar2 = 0x3f; iVar2 != 0; iVar2 = iVar2 + -1) {
    *pxVar3 = 0;
    pxVar3 = pxVar3 + 1;
  }
  iVar4 = 4;
  *(xunknown2 *)pxVar3 = 0;
  *(xunknown1 *)((int4)pxVar3 + 2) = 0;
  iVar2 = *this;
  piVar1 = (int4 *)LoadInfo__ctor(aiStack_43c,a1,(char *)A(0x646114));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar2 + 500))))((int4)(this),(int4)(piVar1),(int4)(iVar4));
  this[0xedb] = -40000;
  *(xunknown1 *)(this + 0xede) = 1;
  ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)&cStack_53c),(int4)(A(0x6460f4)),(int4)((int4)a3));
  apiStack_554[0] = (int4 *)sub_463ff0(0x150);
  xStack_4 = 0;
  if (apiStack_554[0] == (int4 *)0x0) {
    piVar1 = (int4 *)0x0;
  }
  else {
    piVar1 = (int4 *)Petz5Filmstrip__ctor(apiStack_554[0],(int4 *)this[1]);
  }
  xStack_4 = 0xffffffff;
  this[0xf09] = (int4)piVar1;
  Petz5Filmstrip__LoadFilmstrip(piVar1,&cStack_53c);
  piVar1 = (int4 *)this[0xf09];
  a1_00 = Petz5Filmstrip__GetCommentIndex(piVar1,(char *)A(0x6460ec));
  iVar2 = Petz5Filmstrip__GetCommentCount(piVar1,a1_00);
  this[0xf1e] = iVar2 + -6;
  *(xunknown2 *)(this[0xf09] + 0x112) = 0;
  iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x18c))))((int4)(this),(int4)(8));
  Petz5Filmstrip__PushFrame((int4 *)this[0xf09],(int2)((iVar2 * this[0xf1e]) / 100));
  iVar2 = *this;
  piVar1 = (int4 *)Petz5Filmstrip__GetBounds_4391e0
                             ((int4 *)this[0xf09],aiStack_54c,(char *)A(0x6460ec));
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar2 + 0x2c))))((int4)(this),(int4)(piVar1));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0x38))))((int4)(this),(int4)((int4 *)apiStack_554),(int4)(*a2),(int4)(a2[1]));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 400))))((int4)(this),(int4)(2),(int4)(0x10));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 400))))((int4)(this),(int4)(6),(int4)(1));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 400))))((int4)(this),(int4)(7),(int4)(-1));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 400))))((int4)(this),(int4)(9),(int4)(0));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 400))))((int4)(this),(int4)(0x19),(int4)(0x3c));
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x1cc))))((int4)(this));
  Oberon__AddAlpo((int4 *)A(0x66a810),this);
  Host__InitHost(this + 0xd0c,1,false,0);
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef xRam00658824
#undef apiStack_554
#undef aiStack_54c
#undef cStack_53c
#undef xStack_53b
#undef aiStack_43c
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 49bc90 */
extern void __thiscall AlpoSprite__RunAlways(int4 *this);
extern int4 __cdecl Get_DlgGlobals(void);
void __thiscall Sprite_Hole__RunAlways(int4 *this);
void __thiscall Sprite_Hole__RunAlways(int4 *this)

{
  int4 iVar1;
  int4 iVar2;
  int4 iVar3;
  int4 iVar4;
  int4 iVar5;
  
  AlpoSprite__RunAlways(this);
  iVar1 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(this[-0xd0c] + 0x18c))))((int4)(this + -0xd0c),(int4)(8));
  iVar2 = Get_DlgGlobals();
  if ((*(int4 *)(iVar2 + 0x24) != 0) && (this[0x43] != (uint4)(0x4f < iVar1))) {
    iVar5 = 0;
    iVar4 = -0x7b5b0000;
    iVar3 = 0x85d;
    iVar2 = Get_DlgGlobals();
    ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a755c)))((int4)(*(int4 *)(iVar2 + 0x24)),(int4)(iVar3),(int4)(iVar4),(int4)(iVar5));
  }
  this[0x43] = (uint4)(0x4f < iVar1);
  return;
}

/* 49bcf0 */
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
int4 __thiscall Sprite_Hole__GetDropTest(int4 *this, int4 *a1);
#define axStack_8 (*(xunknown1 (*) [8])(_stk+0))
int4 __thiscall Sprite_Hole__GetDropTest(int4 *this, int4 *a1)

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
  bVar1 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a1 + 0x14c))))((int4)(a1))&0xff)!=0);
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

/* 49bdd0 */
extern bool __thiscall Host__MoveAlpoInside(int4 *this, int4 *a1, int4 *a2);
bool __thiscall Sprite_Hole__MoveAlpoInside(int4 *this, int4 *a1, int4 *a2);
#define axStack_8 (*(xunknown1 (*) [8])(_stk+0))
bool __thiscall Sprite_Hole__MoveAlpoInside(int4 *this, int4 *a1, int4 *a2)

{
  char _stk[8] __attribute__((aligned(4)));

  bool bVar1;

  
  ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*a1 + 0x38))))((int4)(a1),(int4)((int4)axStack_8),(int4)((this[0x210] + this[0x20e]) / 2),(int4)((this[0x211] + this[0x20f]) / 2));
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a1 + 0x22c))))((int4)(a1),(int4)(this + 0x20e));
  bVar1 = Host__MoveAlpoInside(this,a1,a2);
  return bVar1;
}
#undef axStack_8

/* 49be40 */
extern int4 __thiscall XSmartObject__ctor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall Host__GetHostList(int4 *this, int4 *a1, int4 *a2, int4 a3);
extern void __thiscall XSmartObject__dtor(int4 *this);
void __thiscall Sprite_Hole__FixRects(int4 *this, bool a1);
#define aiStack_28 (*(int4 (*) [3])(_stk+0))
#define xStack_1c (*(xunknown4 *)(_stk+12))
#define pvStack_18 (*(void **)(_stk+16))
#define iStack_14 (*(int4 *)(_stk+20))
#define xStack_10 (*(xunknown4 *)(_stk+24))
#define xStack_c (*(xunknown4 *)(_stk+28))
#define xStack_8 (*(xunknown4 *)(_stk+32))
#define iStack_4 (*(int4 *)(_stk+36))
void __thiscall Sprite_Hole__FixRects(int4 *this, bool a1)

{
  char _stk[40] __attribute__((aligned(4)));

  int4 iVar1;
  bool bVar2;
  int4 *piVar3;
  int4 iVar4;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;








  
  iStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  pvStack_18 = (void *)0x0;
  iStack_14 = 0;
  xStack_10 = 0;
  pvStack_18 = (void *)sub_463ff0(0);
  iVar4 = *this;
  iStack_4 = 0;
  piVar3 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar4 + 0x28))))((int4)(this));
  this[0xf1a] = *piVar3;
  this[0xf1c] = piVar3[2];
  this[0xf1b] = piVar3[1];
  this[0xf1d] = piVar3[3];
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
    iVar4 = 0;
    if (0 < iStack_14) {
      do {
        piVar3 = *(int4 **)((int4)pvStack_18 + iVar4 * 4);
        ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*piVar3 + 0x38))))((int4)(piVar3),(int4)((int4)aiStack_28),(int4)((this[0xf1a] + this[0xf1c]) / 2),(int4)((this[0xf1b] + this[0xf1d]) / 2));
        iVar4 = iVar4 + 1;
      } while (iVar4 < iStack_14);
    }
  }
  iVar4 = 0;
  if (0 < iStack_14) {
    do {
      iVar1 = *this;
      bVar2 = false;
      piVar3 = *(int4 **)((int4)pvStack_18 + iVar4 * 4);
      piVar3 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar3 + 0x28))))((int4)(piVar3));
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar1 + 0x48))))((int4)(this),(int4)(piVar3),(int4)(((int4)(bVar2)&0xff)!=0));
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x44))))((int4)(this),(int4)((int4 *)(*(int4 *)((int4)pvStack_18 + iVar4 * 4) + 0x160)),(int4)(((int4)(false)&0xff)!=0));
      iVar4 = iVar4 + 1;
    } while (iVar4 < iStack_14);
  }
  iStack_4 = 0xffffffff;
  if (pvStack_18 != (void *)0x0) {
    PetzDelete(pvStack_18);
  }
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef aiStack_28
#undef xStack_1c
#undef pvStack_18
#undef iStack_14
#undef xStack_10
#undef xStack_c
#undef xStack_8
#undef iStack_4

/* 49bfc0 */
extern int4 __thiscall XSmartObject__ctor(int4 *this);
extern int4 __thiscall Oberon__MoveAlpoToHere(int4 *this, int4 *a1, int4 a2);
extern void __cdecl PetzDelete(void *a1);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __cdecl Get_g_Case(int4 *ret);
extern int4 __thiscall Host__GetHostList(int4 *this, int4 *a1, int4 *a2, int4 a3);
extern void __thiscall XSmartObject__dtor(int4 *this);
void __thiscall Sprite_Hole__PutStuffInShelf(int4 *this);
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
void __thiscall Sprite_Hole__PutStuffInShelf(int4 *this)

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
          if ((char)iVar4 == '\0') goto code_r0x0049c0e2;
        }
        else {
code_r0x0049c0e2:
          Oberon__MoveAlpoToHere((int4 *)A(0x66a810),*(int4 **)((int4)pvStack_28 + iVar3 * 4),-1);
        }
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
