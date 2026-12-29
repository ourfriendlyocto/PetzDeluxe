#include "petz.h"

/* 49e3b0 */
int4 __thiscall Sprite_PCan__GetColor(int4 *this);
int4 __thiscall Sprite_PCan__GetColor(int4 *this)

{
  return this[0xf1f];
}

/* 49e3f0 */
extern int4 __cdecl Get_SSvGlobals(void);
extern int4 __cdecl Get_ShlGlobals(void);
extern void __thiscall AlpoSprite__dtor(int4 *this);
extern void __thiscall CDataFile__SetInstData(int4 *this, char *a1, void *a2, uint4 a3, uint4 a4);
extern void __thiscall CDataFile__DelInstData(int4 *this, char *a1);
void __thiscall Sprite_PCan__dtor(int4 *this);
#define acStack_10c (*(char (*) [256])(_stk+0))
#define xStack_c (*(xunknown4 *)(_stk+256))
#define xStack_8 (*(xunknown4 *)(_stk+260))
#define xStack_4 (*(xunknown4 *)(_stk+264))
void __thiscall Sprite_PCan__dtor(int4 *this)

{
  char _stk[268] __attribute__((aligned(4)));

  int4 *piVar1;
  bool bVar2;
  int4 iVar3;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;




  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  *this = A(0x5b15e8);
  this[0xd0c] = A(0x5b15b4);
  this[0xd93] = A(0x5b15a4);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5b1594);
  xStack_4 = 0;
  iVar3 = Get_ShlGlobals();
  if (iVar3 != 0) {
    iVar3 = Get_ShlGlobals();
    if (*(char *)(iVar3 + 0x2c) != '\0') {
      iVar3 = Get_ShlGlobals();
      if (iVar3 != 0) {
        iVar3 = Get_ShlGlobals();
        if (*(int4 *)(iVar3 + 0x30) == 0) goto code_r0x0049e4fb;
      }
      iVar3 = Get_SSvGlobals();
      if (*(char *)(iVar3 + 0x10) == '\0') {
        bVar2 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x178))))((int4)(this))&0xff)!=0);
        if ((bVar2) && ((this[0xe6a] & 0x200U) == 0)) {
          ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)acStack_10c),(int4)(A(0x5b11ac)),(int4)((int4)this + 0x3696),(int4)((int4)(int2)this[0xda5]));
          iVar3 = Get_ShlGlobals();
          if (*(char *)(iVar3 + 0x2d) == '\0') {
            CDataFile__DelInstData((int4 *)A(0x6658d0),acStack_10c);
          }
          else {
            CDataFile__SetInstData((int4 *)A(0x6658d0),acStack_10c,this + 0xf1f,4,3);
          }
        }
      }
    }
  }
code_r0x0049e4fb:
  *this = A(0x5ab954);
  this[0xd0c] = A(0x5ab920);
  this[0xd93] = A(0x5ab910);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5ab900);
  piVar1 = (int4 *)this[0xf18];
  xStack_4 = 1;
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[0xf18] = 0;
  }
  xStack_4 = 0xffffffff;
  AlpoSprite__dtor(this);
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef acStack_10c
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 49e580 */
extern bool __thiscall CDataFile__GetInstData(int4 *this, char *a1, void *a2, uint4 a3, uint4 a4, bool a5);
void __thiscall Sprite_PCan__InitToyExtraCode(int4 *this, bool a1, int4 *a2);
#define acStack_100 (*(char (*) [256])(_stk+0))
void __thiscall Sprite_PCan__InitToyExtraCode(int4 *this, bool a1, int4 *a2)

{
  char _stk[256] __attribute__((aligned(4)));


  
  ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)acStack_100),(int4)(A(0x5b11ac)),(int4)((int4)this + 0x3696),(int4)((int4)(int2)this[0xda5]));
  CDataFile__GetInstData((int4 *)A(0x6658d0),acStack_100,this + 0xf1f,4,3,false);
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2f0))))((int4)(this),(int4)(this[0xf1f]));
  return;
}
#undef acStack_100

/* 49e5e0 */
extern void __thiscall Host__InitHost(int4 *this, int4 a1, bool a2, int4 a3);
void __thiscall Sprite_PCan__InitToyHostStuff(int4 *this);
void __thiscall Sprite_PCan__InitToyHostStuff(int4 *this)

{
  Host__InitHost(this + 0xd0c,2,false,0);
  return;
}

/* 49e600 */
void __thiscall Sprite_PCan__RealFillOnce(int4 *this, int4 a1, bool a2);
void __thiscall Sprite_PCan__RealFillOnce(int4 *this, int4 a1, bool a2)

{
  int4 *piVar1;
  
  if (!a2) {
    piVar1 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(this[-0xd0c] + 0x2f8))))((int4)(this + -0xd0c));
    if (piVar1 != (int4 *)0x0) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar1 + 0x2d8))))((int4)(piVar1),(int4)(1),(int4)(0));
      ((((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x14))))((int4)(this),(int4)(piVar1),(int4)((int4 *)0x0))&0xff)!=0);
    }
  }
  return;
}

/* 49e650 */
extern void __thiscall AlpoSprite__RunUpdate(int4 *this);
void __thiscall Sprite_PCan__RunUpdate(int4 *this);
#define iStack_8 (*(int4 *)(_stk+0))
#define iStack_4 (*(int4 *)(_stk+4))
void __thiscall Sprite_PCan__RunUpdate(int4 *this)

{
  char _stk[8] __attribute__((aligned(4)));

  int4 iVar1;
  int4 *piVar2;


  
  AlpoSprite__RunUpdate(this);
  iVar1 = this[0x212];
  iStack_8 = 0;
  iStack_4 = iVar1 + -1;
  piVar2 = &iStack_8;
  if (-1 < iVar1 + -1) {
    piVar2 = &iStack_4;
  }
  this[0x212] = *piVar2;
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(this[-0xd0c] + 0x1f8))))((int4)(this + -0xd0c));
  return;
}
#undef iStack_8
#undef iStack_4

/* 49e6a0 */
extern void __thiscall BiorhythmInfo__dtor(int4 *this);
extern int4 __cdecl Get_ShlGlobals(void);
extern void __thiscall PetzApp_CommandList__Push(int4 *this, int4 *a1);
#define pcRam005a749c (*(code **)A(0x5a749c))
void __thiscall Sprite_PCan__RunClicksClicked(int4 *this);
#define iStack_48 (*(int4 *)(_stk+0))
#define iStack_44 (*(int4 *)(_stk+4))
#define iStack_40 (*(int4 *)(_stk+8))
#define xStack_3c (*(xunknown4 *)(_stk+12))
#define aiStack_2c (*(int4 (*) [5])(_stk+28))
#define xStack_18 (*(xunknown4 *)(_stk+48))
#define xStack_14 (*(xunknown4 *)(_stk+52))
#define xStack_10 (*(xunknown4 *)(_stk+56))
#define xStack_c (*(xunknown4 *)(_stk+60))
#define xStack_8 (*(xunknown4 *)(_stk+64))
#define xStack_4 (*(xunknown4 *)(_stk+68))
void __thiscall Sprite_PCan__RunClicksClicked(int4 *this)

{
  char _stk[72] __attribute__((aligned(4)));

  code *pcVar1;
  int4 iVar2;
  int4 iVar3;
  int4 iVar4;
  int4 *piVar5;











  
  BiorhythmInfo__dtor(this);
  iVar2 = Get_ShlGlobals();
  if (*(int4 *)(iVar2 + 0x75c) != 0) {
    ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a757c)))((int4)(*(int4 *)(iVar2 + 0x75c)));
  }
  iVar3 = ((int4(__attribute__((stdcall))*)(void))(*(int4*)A(0x5a74a4)))();
  *(int4 *)(iVar2 + 0x75c) = iVar3;
  pcVar1 = pcRam005a749c;
  iVar4 = 0;
  piVar5 = aiStack_2c;
  for (iVar2 = 0xb; iVar2 != 0; iVar2 = iVar2 + -1) {
    *piVar5 = 0;
    piVar5 = piVar5 + 1;
  }
  do {
    aiStack_2c[4] = iVar4 + 100;
    aiStack_2c[0] = 0x2c;
    aiStack_2c[1] = 0x13;
    aiStack_2c[2] = 0x100;
    aiStack_2c[3] = 0;
    xStack_18 = 0;
    xStack_14 = 0;
    xStack_10 = 0;
    xStack_c = 0;
    xStack_8 = 0;
    xStack_4 = 0;
    ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a749c)))((int4)(iVar3),(int4)(iVar4),(int4)(1),(int4)((int4)aiStack_2c));
    iVar4 = iVar4 + 1;
  } while (iVar4 < 0xe);
  iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x28))))((int4)(this));
  iVar2 = *this;
  iStack_48 = *(int4 *)(iVar3 + 8) + -3;
  iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar2 + 0x28))))((int4)(this));
  iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x28))))((int4)(this));
  piVar5 = &iStack_48;
  iStack_44 = (*(int4 *)(iVar2 + 0xc) + *(int4 *)(iVar3 + 4)) / 2;
  iVar2 = Get_ShlGlobals();
  ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7554)))((int4)(*(int4 *)(iVar2 + 0x540)),(int4)((int4)piVar5));
  iVar3 = iStack_44;
  iVar2 = iStack_48;
  iStack_40 = 9;
  iVar4 = Get_ShlGlobals();
  *(int4 *)(iVar4 + 0x504) = iVar2;
  *(int4 *)(iVar4 + 0x508) = iVar3;
  iVar2 = Get_ShlGlobals();
  *(xunknown1 *)(iVar2 + 0x50c) = 0;
  iVar2 = Get_ShlGlobals();
  *(int4 **)(iVar2 + 0x510) = this;
  iVar2 = Get_ShlGlobals();
  xStack_3c = *(xunknown4 *)(iVar2 + 0x75c);
  PetzApp_CommandList__Push((int4 *)A(0x6587e0),&iStack_40);
  return;
}
#undef pcRam005a749c
#undef iStack_48
#undef iStack_44
#undef iStack_40
#undef xStack_3c
#undef aiStack_2c
#undef xStack_18
#undef xStack_14
#undef xStack_10
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 49e1f0 */
extern int4 __thiscall ToySprite__ctor(int4 *this, int4 x0);
int4 __thiscall Sprite_PCan__ctor(int4 *this, int4 x0);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall Sprite_PCan__ctor(int4 *this, int4 x0)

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
    this[0x4c] = A(0x5b18ec);
    this[0xd0d] = A(0x5b18e4);
    this[0xf22] = (int4)piVar1;
    this[0xf21] = (int4)piVar1;
    *piVar1 = A(0x5a76d0);
    xStack_4 = 0;
  }
  ToySprite__ctor(this,0);
  *this = A(0x5b15e8);
  this[0xd0c] = A(0x5b15b4);
  this[0xd93] = A(0x5b15a4);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5b1594);
  *(xunknown1 *)(this + 0xd97) = 1;
  *(xunknown1 *)((int4)this + 0x365d) = 1;
  *(xunknown1 *)((int4)this + 0x365e) = 1;
  *(xunknown1 *)(this + 0xd98) = 1;
  this[0xd9b] = 5;
  this[0xd9d] = 0x13;
  this[0xf1a] = 0;
  this[0xf1b] = 0;
  this[0xf1c] = 0;
  this[0xf1d] = 0;
  this[0xf1e] = 0;
  this[0xf1f] = 7;
  *unaff_FS_OFFSET = xStack_c;
  return (int4)this;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 49e300 */
extern int4 __thiscall Host__GetHostSize_49e320(int4 *this, int4 a1);
bool __thiscall Sprite_PCan__GetMoreRoom(int4 *this);
bool __thiscall Sprite_PCan__GetMoreRoom(int4 *this)

{
  int4 iVar1;
  
  iVar1 = Host__GetHostSize_49e320(this + 0xd0c,0);
  return (bool)(((char)0x01) - (iVar1 != 0));
}

/* 49ef30 */
extern void __thiscall Petz5Filmstrip__PushGroup_4351a0(int4 *this, char *a1);
extern void __thiscall AlpoSprite__AddAlpoExtraCode(int4 *this, int4 *a1);
void __thiscall Sprite_PCan__AddAlpoExtraCode(int4 *this, int4 *a1);
void __thiscall Sprite_PCan__AddAlpoExtraCode(int4 *this, int4 *a1)

{
  Petz5Filmstrip__PushGroup_4351a0((int4 *)this[0x1fd],(char *)A(0x64542c));
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(this[-0xd0c] + 0x1f8))))((int4)(this + -0xd0c));
  AlpoSprite__AddAlpoExtraCode(this,a1);
  return;
}

/* 49ef70 */
extern void __thiscall Petz5Filmstrip__PushGroup_4351a0(int4 *this, char *a1);
extern void __thiscall AlpoSprite__AddAlpoExtraCode(int4 *this, int4 *a1);
void __thiscall Sprite_PCan__RemAlpoExtraCode(int4 *this, int4 *a1);
void __thiscall Sprite_PCan__RemAlpoExtraCode(int4 *this, int4 *a1)

{
  int4 *piVar1;
  
  Petz5Filmstrip__PushGroup_4351a0((int4 *)this[0x1fd],(char *)A(0x6453f4));
  piVar1 = this + -0xd0c;
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(this[-0xd0c] + 0x1f8))))((int4)(piVar1));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar1 + 0x2a8))))((int4)(piVar1),(int4)(3),(int4)(-1));
  AlpoSprite__AddAlpoExtraCode(this,a1);
  return;
}

/* 49efc0 */
extern int4 __thiscall Host__GetHostSize_49e320(int4 *this, int4 a1);
extern void __thiscall ToySprite__RemInHostExtraCode(int4 *this, int4 *a1, char *a2, char *a3);
void __thiscall Sprite_PCan__RemInHostExtraCode(int4 *this, int4 *a1, char *a2, char *a3);
void __thiscall Sprite_PCan__RemInHostExtraCode(int4 *this, int4 *a1, char *a2, char *a3)

{
  int4 iVar1;
  char *a2_00;
  char *a3_00;
  
  iVar1 = Host__GetHostSize_49e320(this + 0xd0c,0);
  a3_00 = (char *)A(0x64542c);
  if (iVar1 == 0) {
    a3_00 = (char *)A(0x6453f4);
  }
  iVar1 = Host__GetHostSize_49e320(this + 0xd0c,0);
  a2_00 = (char *)A(0x645420);
  if (iVar1 == 0) {
    a2_00 = (char *)A(0x64524c);
  }
  ToySprite__RemInHostExtraCode(this,a1,a2_00,a3_00);
  return;
}

/* 49f010 */
extern void __thiscall XDLink__Detach(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __cdecl Get_g_Case(int4 *ret);
extern int4 __thiscall Match__ctor(int4 *this, int4 a1);
extern int4 __thiscall Host__GetHostList(int4 *this, int4 *a1, int4 *a2, int4 a3);
extern void __thiscall XSmartObject__dtor(int4 *this);
void __thiscall Sprite_PCan__FixRects(int4 *this, bool a1);
#define iStack_28 (*(int4 *)(_stk+0))
#define piStack_24 (*(int4 **)(_stk+4))
#define pvStack_18 (*(void **)(_stk+16))
#define iStack_14 (*(int4 *)(_stk+20))
#define xStack_10 (*(xunknown4 *)(_stk+24))
#define xStack_c (*(xunknown4 *)(_stk+28))
#define xStack_8 (*(xunknown4 *)(_stk+32))
#define iStack_4 (*(int4 *)(_stk+36))
void __thiscall Sprite_PCan__FixRects(int4 *this, bool a1)

{
  char _stk[40] __attribute__((aligned(4)));

  bool bVar1;
  int4 iVar2;
  int4 iVar3;
  int4 *piVar4;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;








  
  iStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  pvStack_18 = (void *)0x0;
  iStack_14 = 0;
  xStack_10 = 0;
  pvStack_18 = (void *)sub_463ff0(0);
  piVar4 = (int4 *)this[0xed9];
  iStack_4 = 0;
  if (piVar4 == (int4 *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = RTDynamicCast(piVar4,0,A(0x63bf30),A(0x63bfb0),0);
  }
  iVar3 = Get_g_Case(&iStack_28);
  iVar3 = *(int4 *)(iVar3 + 0xc);
  iStack_28 = A(0x5a76ac);
  if (piStack_24 != &iStack_28) {
    XDLink__Detach(&iStack_28);
  }
  if (iVar2 == iVar3) {
    piVar4 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x28))))((int4)(this));
    this[0xf1a] = *piVar4;
    this[0xf1c] = piVar4[2];
    this[0xf1b] = piVar4[1];
    this[0xf1d] = piVar4[3];
    iVar2 = this[0xf1b] + 0xf;
  }
  else {
    piVar4 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x28))))((int4)(this));
    this[0xf1a] = *piVar4;
    this[0xf1c] = piVar4[2];
    this[0xf1b] = piVar4[1];
    this[0xf1d] = piVar4[3];
    iVar2 = this[0xf1b] + 0x1e;
  }
  this[0xf1d] = iVar2;
  piVar4 = (int4 *)Match__ctor(&iStack_28,0);
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  Host__GetHostList(this + 0xd0c,(int4 *)&pvStack_18,piVar4,0);
  (*(uint1*)((char*)&iStack_4+0)) = 0;
  iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
  XSmartObject__dtor(&iStack_28);
  bVar1 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x238))))((int4)(this))&0xff)!=0);
  if ((bVar1) || (a1)) {
    ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x23c))))((int4)(this),(int4)(((int4)(false)&0xff)!=0))&0xff)!=0);
    iVar2 = 0;
    if (0 < iStack_14) {
      do {
        piVar4 = *(int4 **)((int4)pvStack_18 + iVar2 * 4);
        ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*piVar4 + 0x38))))((int4)(piVar4),(int4)((int4)&iStack_28),(int4)((this[0xf1a] + this[0xf1c]) / 2),(int4)((this[0xf1b] + this[0xf1d]) / 2));
        iVar2 = iVar2 + 1;
      } while (iVar2 < iStack_14);
    }
  }
  iVar2 = 0;
  if (0 < iStack_14) {
    do {
      piVar4 = *(int4 **)((int4)pvStack_18 + iVar2 * 4);
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 0x22c))))((int4)(piVar4),(int4)(this + 0xf1a));
      iVar3 = *this;
      bVar1 = false;
      piVar4 = *(int4 **)((int4)pvStack_18 + iVar2 * 4);
      piVar4 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar4 + 0x28))))((int4)(piVar4));
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar3 + 0x48))))((int4)(this),(int4)(piVar4),(int4)(((int4)(bVar1)&0xff)!=0));
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x44))))((int4)(this),(int4)((int4 *)(*(int4 *)((int4)pvStack_18 + iVar2 * 4) + 0x160)),(int4)(((int4)(false)&0xff)!=0));
      iVar2 = iVar2 + 1;
    } while (iVar2 < iStack_14);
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
#undef pvStack_18
#undef iStack_14
#undef xStack_10
#undef xStack_c
#undef xStack_8
#undef iStack_4

/* 49e7f0 */
extern int4 __thiscall Host__GetHostSize_49e320(int4 *this, int4 a1);
extern void __thiscall ToySprite__RunClicksGrabbed(int4 *this, char *a1);
void __thiscall Sprite_PCan__RunClicksGrabbed(int4 *this, char *a1);
void __thiscall Sprite_PCan__RunClicksGrabbed(int4 *this, char *a1)

{
  int4 iVar1;
  char *a1_00;
  
  iVar1 = Host__GetHostSize_49e320(this + 0xd0c,0);
  a1_00 = (char *)A(0x645420);
  if (iVar1 == 0) {
    a1_00 = (char *)A(0x64524c);
  }
  ToySprite__RunClicksGrabbed(this,a1_00);
  return;
}

/* 49e820 */
extern int4 __thiscall Host__GetHostSize_49e320(int4 *this, int4 a1);
extern void __thiscall ToySprite__RunClicksDropped(int4 *this, char *a1, char *a2);
void __thiscall Sprite_PCan__RunClicksDropped(int4 *this, char *a1, char *a2);
void __thiscall Sprite_PCan__RunClicksDropped(int4 *this, char *a1, char *a2)

{
  int4 iVar1;
  char *a1_00;
  char *a2_00;
  
  iVar1 = Host__GetHostSize_49e320(this + 0xd0c,0);
  a2_00 = (char *)A(0x64542c);
  if (iVar1 == 0) {
    a2_00 = (char *)A(0x6453f4);
  }
  iVar1 = Host__GetHostSize_49e320(this + 0xd0c,0);
  a1_00 = (char *)A(0x646524);
  if (iVar1 == 0) {
    a1_00 = (char *)A(0x645400);
  }
  ToySprite__RunClicksDropped(this,a1_00,a2_00);
  return;
}

/* 49e870 */
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
int4 __thiscall Sprite_PCan__GetDropTest(int4 *this, int4 *a1);
#define axStack_8 (*(xunknown1 (*) [8])(_stk+0))
int4 __thiscall Sprite_PCan__GetDropTest(int4 *this, int4 *a1)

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
  bVar1 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a1 + 0x150))))((int4)(a1))&0xff)!=0);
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

/* 49e950 */
extern bool __thiscall Host__MoveAlpoInside(int4 *this, int4 *a1, int4 *a2);
bool __thiscall Sprite_PCan__MoveAlpoInside(int4 *this, int4 *a1, int4 *a2);
#define axStack_8 (*(xunknown1 (*) [8])(_stk+0))
bool __thiscall Sprite_PCan__MoveAlpoInside(int4 *this, int4 *a1, int4 *a2)

{
  char _stk[8] __attribute__((aligned(4)));

  bool bVar1;

  
  ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*a1 + 0x38))))((int4)(a1),(int4)((int4)axStack_8),(int4)((this[0x210] + this[0x20e]) / 2),(int4)((this[0x211] + this[0x20f]) / 2));
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a1 + 0x22c))))((int4)(a1),(int4)(this + 0x20e));
  if (a2 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(this[-0xd0c] + 0x2a8))))((int4)(this + -0xd0c),(int4)(5),(int4)(-1));
  }
  bVar1 = Host__MoveAlpoInside(this,a1,a2);
  return bVar1;
}
#undef axStack_8

/* 49e9d0 */
extern void __thiscall AlpoSprite__SetUsed(int4 *this, int4 *a1);
void __thiscall Sprite_PCan__SetUsed(int4 *this, int4 *a1);
void __thiscall Sprite_PCan__SetUsed(int4 *this, int4 *a1)

{
  if (this[0xf1e] == 0) {
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x2f4))))((int4)(this));
  }
  AlpoSprite__SetUsed(this,a1);
  return;
}

/* 49ea00 */
extern int4 __thiscall XSmartObject__ctor(int4 *this);
extern void __thiscall Petz5Filmstrip__RemapColor(int4 *this, int4 a1, int4 a2, int4 a3);
extern void __cdecl PetzDelete(void *a1);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall Host__GetHostList(int4 *this, int4 *a1, int4 *a2, int4 a3);
extern void __thiscall XDLink__dtor(int4 *this);
int4 __thiscall Sprite_PCan__SetColor(int4 *this, int4 a1);
#define pvStack_28 (*(void **)(_stk+0))
#define iStack_24 (*(int4 *)(_stk+4))
#define xStack_20 (*(xunknown4 *)(_stk+8))
#define iStack_1c (*(int4 *)(_stk+12))
#define piStack_18 (*(int4 **)(_stk+16))
#define xStack_10 (*(xunknown4 *)(_stk+24))
#define xStack_c (*(xunknown4 *)(_stk+28))
#define xStack_8 (*(xunknown4 *)(_stk+32))
#define iStack_4 (*(int4 *)(_stk+36))
int4 __thiscall Sprite_PCan__SetColor(int4 *this, int4 a1)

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
  piVar1 = (int4 *)this[0xf09];
  iStack_4 = 0;
  this[0xf1f] = a1;
  iVar3 = (a1 * 5 + 5) * 2;
  Petz5Filmstrip__RemapColor(piVar1,0x50,iVar3,10);
  Petz5Filmstrip__RemapColor((int4 *)this[0xf18],0x50,iVar3,10);
  if ((char)this[0xd0e] != '\0') {
    XSmartObject__ctor(&iStack_1c);
    iStack_1c = A(0x5a79b8);
    xStack_10 = 0;
    (*(uint1*)((char*)&iStack_4+0)) = 1;
    (*(uint1*)((char*)&iStack_4+0)) = 1;
    iVar3 = Host__GetHostList(this + 0xd0c,(int4 *)&pvStack_28,&iStack_1c,0);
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
    if ((iVar3 != 0) && (iVar3 = 0, 0 < iStack_24)) {
      do {
        piVar1 = *(int4 **)((int4)pvStack_28 + iVar3 * 4);
        iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 0x18c))))((int4)(piVar1),(int4)(2));
        if (iVar2 == 0x13) {
          piVar1 = *(int4 **)((int4)pvStack_28 + iVar3 * 4);
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 0x2ec))))((int4)(piVar1),(int4)(this[0xf1f]));
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < iStack_24);
    }
  }
  ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x4c))))((int4)(this),(int4)(((int4)(true)&0xff)!=0))&0xff)!=0);
  iVar3 = this[0xf1f];
  iStack_4 = 0xffffffff;
  if (pvStack_28 != (void *)0x0) {
    PetzDelete(pvStack_28);
  }
  *unaff_FS_OFFSET = xStack_c;
  return iVar3;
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

/* 49eb70 */
extern int4 __cdecl Get_g_CursorSprite(void);
extern int4 __stdcall sub_48ad00(int4 a1, int4 a2);
extern int4 __thiscall XBallz__HitColorGroupTest(int4 *this, int4 *a1, int4 *a2, int4 *a3);
extern void __thiscall XBallz__SetGroupColor(int4 *this, int4 a1, int4 a2);
extern void __thiscall XBallz__SetGroupBallColor(int4 *this, int4 a1, int4 a2);
extern void __thiscall Petz5Filmstrip__PushGroup_4351a0(int4 *this, char *a1);
extern void __cdecl PetzDelete(void *a1);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __thiscall Match__ctor(int4 *this, int4 a1);
extern int4 __cdecl sub_41b990(int4 a1, int4 a2, int4 a3, int4 a4);
extern void __thiscall XSmartObject__dtor(int4 *this);
extern int4 __cdecl Get_g_Case(int4 *ret);
extern void __thiscall XDLink__dtor(int4 *this);
#define iRam0066a820 (*(int4 *)A(0x66a820))
void __thiscall Sprite_PCan__Paint(int4 *this);
#define iStack_50 (*(int4 *)(_stk+0))
#define iStack_4c (*(int4 *)(_stk+4))
#define aiStack_48 (*(int4 (*) [3])(_stk+8))
#define xStack_3c (*(xunknown4 *)(_stk+20))
#define pvStack_38 (*(void **)(_stk+24))
#define iStack_34 (*(int4 *)(_stk+28))
#define xStack_30 (*(xunknown4 *)(_stk+32))
#define iStack_2c (*(int4 *)(_stk+36))
#define iStack_28 (*(int4 *)(_stk+40))
#define iStack_24 (*(int4 *)(_stk+44))
#define iStack_20 (*(int4 *)(_stk+48))
#define aiStack_1c (*(int4 (*) [4])(_stk+52))
#define xStack_c (*(xunknown4 *)(_stk+68))
#define xStack_8 (*(xunknown4 *)(_stk+72))
#define iStack_4 (*(int4 *)(_stk+76))
void __thiscall Sprite_PCan__Paint(int4 *this)

{
  char _stk[80] __attribute__((aligned(4)));

  bool bVar1;
  bool bVar2;
  bool bVar3;
  int4 iVar4;
  int4 *piVar5;
  int4 iVar6;
  int4 *piVar7;
  int4 iVar8;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;















  
  iStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  pvStack_38 = (void *)0x0;
  iStack_34 = 0;
  xStack_30 = 0;
  pvStack_38 = (void *)sub_463ff0(0);
  iStack_4 = 0;
  iVar4 = Get_g_CursorSprite();
  if ((0x20d0 < *(int4 *)(iVar4 + 0x3cbc)) &&
     ((iVar4 = Get_ShlGlobals(), iVar4 == 0 ||
      (iVar4 = Get_ShlGlobals(), *(char *)(iVar4 + 0x2b) == '\0')))) {
    iStack_4 = 0xffffffff;
    sub_48ad00((int4)&pvStack_38,iStack_34);
    *unaff_FS_OFFSET = xStack_c;
    return;
  }
  Match__ctor(aiStack_48,0);
  aiStack_48[0] = A(0x5b1538);
  xStack_3c = 0;
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  sub_41b990(iRam0066a820,(int4)&pvStack_38,(int4)aiStack_48,0);
  (*(uint1*)((char*)&iStack_4+0)) = 0;
  iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
  XSmartObject__dtor(aiStack_48);
  bVar2 = false;
  piVar5 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x34))))((int4)(this),(int4)((int4)aiStack_48));
  iStack_50 = *piVar5;
  iStack_4c = piVar5[1];
  iVar4 = iStack_34;
  do {
    iVar4 = iVar4 + -1;
    if (iVar4 < 0) goto code_r0x0049eeb0;
    piVar5 = *(int4 **)((int4)pvStack_38 + iVar4 * 4);
    piVar5 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar5 + 0x28))))((int4)(piVar5));
  } while ((((iStack_50 < *piVar5) || (piVar5[2] <= iStack_50)) || (iStack_4c < piVar5[1])) ||
          (piVar5[3] <= iStack_4c));
  iVar6 = Get_g_Case(aiStack_1c);
  piVar5 = *(int4 **)(iVar6 + 0xc);
  piVar7 = *(int4 **)((int4)pvStack_38 + iVar4 * 4);
  (*(uint1*)((char*)&iStack_4+0)) = 2;
  (*(uint1*)((char*)&iStack_4+0)) = 2;
  bVar3 = ((((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar7 + 0x1b8))))((int4)(piVar7),(int4)(piVar5),(int4)(((int4)(true)&0xff)!=0))&0xff)!=0);
  if (bVar3) {
    iVar6 = Get_g_Case(aiStack_48);
    piVar5 = *(int4 **)(iVar6 + 0xc);
    (*(uint1*)((char*)&iStack_4+0)) = 3;
    (*(uint1*)((char*)&iStack_4+0)) = 3;
    piVar5 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar5 + 0x28))))((int4)(piVar5));
    if (((iStack_50 < *piVar5) || (piVar5[2] <= iStack_50)) ||
       ((iStack_4c < piVar5[1] || (piVar5[3] <= iStack_4c)))) {
      bVar3 = false;
    }
    else {
      bVar3 = true;
    }
    aiStack_48[0] = A(0x5b1524);
    XDLink__dtor(aiStack_48);
    bVar1 = false;
    if (!bVar3) goto code_r0x0049ed36;
  }
  else {
code_r0x0049ed36:
    bVar1 = true;
  }
  (*(uint1*)((char*)&iStack_4+0)) = 0;
  iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
  aiStack_1c[0] = A(0x5b1524);
  XDLink__dtor(aiStack_1c);
  if (bVar1) {
    piVar5 = *(int4 **)((int4)pvStack_38 + iVar4 * 4);
    iVar6 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar5 + 0x10))))((int4)(piVar5));
    if ((char)iVar6 != '\0') {
      piVar5 = *(int4 **)((int4)pvStack_38 + iVar4 * 4);
      piVar7 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar5 + 0x28))))((int4)(piVar5));
      iStack_2c = *piVar7;
      iStack_24 = piVar7[2];
      iStack_28 = piVar7[1];
      iStack_20 = piVar7[3];
      iVar6 = XBallz__HitColorGroupTest((int4 *)piVar5[0xc20],&iStack_2c,piVar5 + 0xc6e,&iStack_50);
      if ((-1 < iVar6) &&
         (((iVar8 = Get_ShlGlobals(), iVar8 == 0 ||
           (iVar8 = Get_ShlGlobals(), *(char *)(iVar8 + 0x2b) == '\0')) ||
          ((piVar5[0xe6a] & 0x200U) != 0)))) {
        XBallz__SetGroupColor((int4 *)piVar5[0xc20],iVar6,this[0xf1f]);
        piVar7 = (int4 *)this[0xf0e];
        if (piVar7 == (int4 *)0x0) {
          piVar7 = (int4 *)Get_g_CursorSprite();
        }
        ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*piVar5 + 0x790))))((int4)(piVar5),(int4)(0xe),(int4)(this),(int4)(piVar7));
        iVar6 = Get_ShlGlobals();
        if ((iVar6 == 0) || (iVar6 = Get_ShlGlobals(), *(char *)(iVar6 + 0x2b) == '\0')) {
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar5 + 0x474))))((int4)(piVar5),(int4)(0xf3));
        }
        bVar2 = true;
      }
    }
    piVar5 = *(int4 **)((int4)pvStack_38 + iVar4 * 4);
    iVar6 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar5 + 0x1c))))((int4)(piVar5));
    if ((char)iVar6 == '\0') {
      if (!bVar2) goto code_r0x0049eeb0;
    }
    else {
      XBallz__SetGroupBallColor
                (*(int4 **)(*(int4 *)((int4)pvStack_38 + iVar4 * 4) + 0x3080),9,this[0xf1f]);
    }
    this[0xf1e] = 0xe;
    if ((this[0xf0e] != 0) &&
       (iVar4 = ((int4 *)this[0xf09])[0x45], *(int4 *)(iVar4 + 0x90) <= *(int4 *)(iVar4 + 0x98))) {
      Petz5Filmstrip__PushGroup_4351a0((int4 *)this[0xf09],(char *)A(0x64510c));
    }
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x2a8))))((int4)(this),(int4)(8),(int4)(-1));
  }
code_r0x0049eeb0:
  iStack_4 = 0xffffffff;
  if (pvStack_38 != (void *)0x0) {
    PetzDelete(pvStack_38);
  }
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef iRam0066a820
#undef iStack_50
#undef iStack_4c
#undef aiStack_48
#undef xStack_3c
#undef pvStack_38
#undef iStack_34
#undef xStack_30
#undef iStack_2c
#undef iStack_28
#undef iStack_24
#undef iStack_20
#undef aiStack_1c
#undef xStack_c
#undef xStack_8
#undef iStack_4

/* 49eee0 */
extern int4 __thiscall Host__GetHostSize_49e320(int4 *this, int4 a1);
extern int2 __thiscall Petz5Filmstrip__GetCommentIndex(int4 *this, char *a1);
void __thiscall Sprite_PCan__MoveAwayFrameTo(int4 *this, int4 a1, int4 *a2, int4 *a3);
void __thiscall Sprite_PCan__MoveAwayFrameTo(int4 *this, int4 a1, int4 *a2, int4 *a3)

{
  int2 iVar1;
  int4 iVar2;
  char *a1_00;
  
  iVar2 = Host__GetHostSize_49e320(this + 0xd0c,0);
  a1_00 = (char *)A(0x646538);
  if (iVar2 == 0) {
    a1_00 = (char *)A(0x646530);
  }
  iVar2 = *this;
  iVar1 = Petz5Filmstrip__GetCommentIndex((int4 *)this[0xf18],a1_00);
  ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(iVar2 + 0x2d0))))((int4)(this),(int4)(iVar1 + (int2)a1),(int4)(a2),(int4)(a3));
  return;
}
