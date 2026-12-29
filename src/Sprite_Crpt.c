#include "petz.h"

/* 498340 */
extern int4 __thiscall ToySprite__ctor(int4 *this, int4 x0);
int4 __thiscall Sprite_Crpt__ctor(int4 *this, int4 x0);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall Sprite_Crpt__ctor(int4 *this, int4 x0)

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
    this[0x4c] = A(0x5ae724);
    this[0xd0d] = A(0x5ae71c);
    this[0xf20] = (int4)piVar1;
    this[0xf1f] = (int4)piVar1;
    *piVar1 = A(0x5a76d0);
    xStack_4 = 0;
  }
  ToySprite__ctor(this,0);
  this[0xf1a] = A(0x5ae718);
  this[0xf1b] = 5;
  this[0xf1c] = 0;
  *this = A(0x5ae428);
  this[0xd0c] = A(0x5ae3f4);
  this[0xd93] = A(0x5ae3e4);
  this[0xf1a] = A(0x5ae3dc);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5ae3cc);
  *(xunknown1 *)((int4)this + 0x3669) = 1;
  *(xunknown1 *)((int4)this + 0x365d) = 1;
  *(xunknown1 *)(this + 0xd97) = 0;
  *(xunknown1 *)((int4)this + 0x365e) = 0;
  *(xunknown1 *)(this + 0xd98) = 0;
  *(xunknown1 *)((int4)this + 0x366a) = 1;
  *(xunknown1 *)((int4)this + 0x3667) = 1;
  this[0xd9b] = 4;
  *unaff_FS_OFFSET = xStack_c;
  return (int4)this;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4984a0 */
extern int4 __cdecl Get_SSvGlobals(void);
extern int4 __cdecl Get_ShlGlobals(void);
extern void __thiscall AlpoSprite__dtor(int4 *this);
extern void __thiscall CDataFile__SetInstData(int4 *this, char *a1, void *a2, uint4 a3, uint4 a4);
extern void __thiscall CDataFile__DelInstData(int4 *this, char *a1);
void __thiscall Sprite_Crpt__dtor(int4 *this);
#define acStack_10c (*(char (*) [256])(_stk+0))
#define xStack_c (*(xunknown4 *)(_stk+256))
#define xStack_8 (*(xunknown4 *)(_stk+260))
#define xStack_4 (*(xunknown4 *)(_stk+264))
void __thiscall Sprite_Crpt__dtor(int4 *this)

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
  *this = A(0x5ae428);
  this[0xd0c] = A(0x5ae3f4);
  this[0xd93] = A(0x5ae3e4);
  this[0xf1a] = A(0x5ae3dc);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5ae3cc);
  xStack_4 = 0;
  iVar3 = Get_ShlGlobals();
  if (iVar3 != 0) {
    iVar3 = Get_ShlGlobals();
    if (*(char *)(iVar3 + 0x2c) != '\0') {
      iVar3 = Get_ShlGlobals();
      if (iVar3 != 0) {
        iVar3 = Get_ShlGlobals();
        if (*(int4 *)(iVar3 + 0x30) == 0) goto code_r0x004985ce;
      }
      iVar3 = Get_SSvGlobals();
      if (*(char *)(iVar3 + 0x10) == '\0') {
        bVar2 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x178))))((int4)(this))&0xff)!=0);
        if ((bVar2) && ((this[0xe6a] & 0x200U) == 0)) {
          ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)acStack_10c),(int4)(A(0x5ae3b8)),(int4)((int4)this + 0x3696),(int4)((int4)(int2)this[0xda5]));
          iVar3 = Get_ShlGlobals();
          if (*(char *)(iVar3 + 0x2d) == '\0') {
            CDataFile__DelInstData((int4 *)A(0x6658d0),acStack_10c);
          }
          else {
            this[0xf1c] = (this[0xf1b] != 5) + 1;
            CDataFile__SetInstData((int4 *)A(0x6658d0),acStack_10c,this + 0xf1c,4,3);
          }
        }
      }
    }
  }
code_r0x004985ce:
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

/* 498650 */
extern bool __thiscall CDataFile__GetInstData(int4 *this, char *a1, void *a2, uint4 a3, uint4 a4, bool a5);
void __thiscall Sprite_Crpt__InitToyExtraCode(int4 *this, bool a1, int4 *a2);
#define acStack_100 (*(char (*) [256])(_stk+0))
void __thiscall Sprite_Crpt__InitToyExtraCode(int4 *this, bool a1, int4 *a2)

{
  char _stk[256] __attribute__((aligned(4)));


  
  ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)acStack_100),(int4)(A(0x5ae3b8)),(int4)((int4)this + 0x3696),(int4)((int4)(int2)this[0xda5]));
  CDataFile__GetInstData((int4 *)A(0x6658d0),acStack_100,this + 0xf1c,4,3,false);
  if (this[0xf1c] == 2) {
    this[0xedb] = -50000;
    *(xunknown1 *)(this + 0xede) = 1;
    this[0xf1b] = 1;
    return;
  }
  this[0xf1b] = 5;
  return;
}
#undef acStack_100

/* 4986e0 */
extern int4 __cdecl Get_g_Case(int4 *ret);
extern void __thiscall ToySprite__AddInHostExtraCode(int4 *this, int4 *a1);
void __thiscall Sprite_Crpt__AddInHostExtraCode(int4 *this, int4 *a1);
#define iStack_10 (*(int4 *)(_stk+0))
#define piStack_c (*(int4 **)(_stk+4))
#define iStack_8 (*(int4 *)(_stk+8))
void __thiscall Sprite_Crpt__AddInHostExtraCode(int4 *this, int4 *a1)

{
  char _stk[16] __attribute__((aligned(4)));

  int4 iVar1;
  int4 *piVar2;



  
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
    *(xunknown1 *)((int4)this + 0x3667) = 1;
    this[0xf1b] = 5;
  }
  ToySprite__AddInHostExtraCode(this,a1);
  return;
}
#undef iStack_10
#undef piStack_c
#undef iStack_8

/* 498750 */
extern void __thiscall ToySprite__RemInHostExtraCode(int4 *this, int4 *a1, char *a2, char *a3);
void __thiscall Sprite_Crpt__RemInHostExtraCode(int4 *this, int4 *a1, char *a2, char *a3);
void __thiscall Sprite_Crpt__RemInHostExtraCode(int4 *this, int4 *a1, char *a2, char *a3)

{
  char *a3_00;
  
  a3_00 = (char *)A(0x64542c);
  if (this[0xf1b] != 1) {
    a3_00 = a3;
  }
  ToySprite__RemInHostExtraCode(this,a1,a2,a3_00);
  return;
}

/* 498780 */
extern bool __thiscall AlpoSprite__WasClicked(int4 *this);
extern void __thiscall AlpoSprite__RunClicks(int4 *this);
extern void __thiscall Petz5Filmstrip__PushGroup_4351a0(int4 *this, char *a1);
void __thiscall Sprite_Crpt__RunClicks(int4 *this);
void __thiscall Sprite_Crpt__RunClicks(int4 *this)

{
  bool bVar1;
  
  if (this[0x20f] == 1) {
    bVar1 = AlpoSprite__WasClicked(this + -0xd0c);
    if (bVar1) {
      Petz5Filmstrip__PushGroup_4351a0((int4 *)this[0x1fd],(char *)A(0x645cf4));
      this[0x20f] = 2;
      return;
    }
  }
  else {
    AlpoSprite__RunClicks(this);
  }
  return;
}

/* 4987c0 */
extern void __thiscall Petz5Filmstrip__PushGroup_4351a0(int4 *this, char *a1);
void __thiscall Sprite_Crpt__RunClicksDropped(int4 *this, char *a1, char *a2);
void __thiscall Sprite_Crpt__RunClicksDropped(int4 *this, char *a1, char *a2)

{
  Petz5Filmstrip__PushGroup_4351a0((int4 *)this[0xf09],(char *)A(0x645400));
  this[0xf1b] = 0;
  *(xunknown1 *)((int4)this + 0x3667) = 0;
  return;
}

/* 498b20 */
extern void __thiscall AlpoSprite__RunUpdate(int4 *this);
extern int4 __thiscall sub_498950(int4 *this);
extern void __thiscall Petz5Filmstrip__PushGroup_4351a0(int4 *this, char *a1);
void __thiscall Sprite_Crpt__RunUpdate(int4 *this);
void __thiscall Sprite_Crpt__RunUpdate(int4 *this)

{
  int4 *this_00;
  int4 iVar1;
  
  AlpoSprite__RunUpdate(this);
  if (*(int4 *)(*(int4 *)(this[0x1fd] + 0x114) + 0x90) <=
      *(int4 *)(*(int4 *)(this[0x1fd] + 0x114) + 0x98)) {
    iVar1 = this[0x20f];
    this_00 = this + -0xd0c;
    if (iVar1 == 0) {
      sub_498950(this_00);
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(this[-0xd0c] + 0x1f8))))((int4)(this + -0xd0c));
      return;
    }
    if (iVar1 == 2) {
      *(xunknown1 *)((int4)this + 0x237) = 1;
      this[0x1cf] = 0;
      *(xunknown1 *)(this + 0x1d2) = 1;
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x4c))))((int4)(this_00),(int4)(1));
      this[0x20f] = 5;
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(this[-0xd0c] + 0x1f8))))((int4)(this + -0xd0c));
      return;
    }
    if (iVar1 == 4) {
      Petz5Filmstrip__PushGroup_4351a0((int4 *)this[0x1fd],(char *)A(0x645d04));
      this[0x20f] = 1;
    }
  }
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(this[-0xd0c] + 0x1f8))))((int4)(this + -0xd0c));
  return;
}

/* 498bf0 */
extern int4 __thiscall XSmartObject__ctor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern int4 __cdecl sub_463ff0(int4 a1);
extern void __thiscall XDLink__dtor(int4 *this);
extern int4 __cdecl sub_41b990(int4 a1, int4 a2, int4 a3, int4 a4);
#define iRam0066a820 (*(int4 *)A(0x66a820))
bool __thiscall Sprite_Crpt__DoFloatCarpet(int4 *this);
#define pvStack_38 (*(void **)(_stk+0))
#define iStack_34 (*(int4 *)(_stk+4))
#define xStack_30 (*(xunknown4 *)(_stk+8))
#define iStack_2c (*(int4 *)(_stk+12))
#define piStack_28 (*(int4 **)(_stk+16))
#define xStack_20 (*(xunknown4 *)(_stk+24))
#define iStack_1c (*(int4 *)(_stk+28))
#define iStack_18 (*(int4 *)(_stk+32))
#define iStack_14 (*(int4 *)(_stk+36))
#define iStack_10 (*(int4 *)(_stk+40))
#define xStack_c (*(xunknown4 *)(_stk+44))
#define xStack_8 (*(xunknown4 *)(_stk+48))
#define iStack_4 (*(int4 *)(_stk+52))
bool __thiscall Sprite_Crpt__DoFloatCarpet(int4 *this)

{
  char _stk[56] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 iVar2;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  bool bVar3;













  
  xStack_c = *unaff_FS_OFFSET;
  iStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  bVar3 = this[1] == 1;
  if (bVar3) {
    piVar1 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(this[-0xf1a] + 0x28))))((int4)(this + -0xf1a));
    iStack_1c = *piVar1;
    iStack_18 = piVar1[1];
    iStack_14 = piVar1[2];
    iStack_10 = piVar1[3];
    pvStack_38 = (void *)0x0;
    iStack_34 = 0;
    xStack_30 = 0;
    pvStack_38 = (void *)sub_463ff0(0);
    iStack_4 = 0;
    XSmartObject__ctor(&iStack_2c);
    iStack_2c = A(0x5a79b8);
    xStack_20 = 0;
    (*(uint1*)((char*)&iStack_4+0)) = 1;
    (*(uint1*)((char*)&iStack_4+0)) = 1;
    sub_41b990(iRam0066a820,(int4)&pvStack_38,(int4)&iStack_2c,0);
    iStack_2c = A(0x5a76d0);
    (*(uint1*)((char*)&iStack_4+0)) = 2;
    (*(uint1*)((char*)&iStack_4+0)) = 2;
    if (piStack_28 != &iStack_2c) {
      do {
        ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)*piStack_28)))((int4)(piStack_28));
      } while (piStack_28 != &iStack_2c);
    }
    (*(uint1*)((char*)&iStack_4+0)) = 0;
    iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
    XDLink__dtor(&iStack_2c);
    iVar2 = 0;
    if (0 < iStack_34) {
      do {
        if (!bVar3) goto code_r0x00498d42;
        piVar1 = *(int4 **)((int4)pvStack_38 + iVar2 * 4);
        if (piVar1 != this + -0xf1a) {
          piVar1 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar1 + 0x28))))((int4)(piVar1));
          if ((((*piVar1 < iStack_14) && (piVar1[1] < iStack_10)) && (iStack_1c < piVar1[2])) &&
             (iStack_18 < piVar1[3])) {
            bVar3 = false;
          }
          else {
            bVar3 = true;
          }
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 < iStack_34);
    }
    if (bVar3) {
      this[1] = 4;
    }
code_r0x00498d42:
    iStack_4 = 0xffffffff;
    if (pvStack_38 != (void *)0x0) {
      PetzDelete(pvStack_38);
    }
  }
  *unaff_FS_OFFSET = xStack_c;
  return bVar3;
}
#undef iRam0066a820
#undef pvStack_38
#undef iStack_34
#undef xStack_30
#undef iStack_2c
#undef piStack_28
#undef xStack_20
#undef iStack_1c
#undef iStack_18
#undef iStack_14
#undef iStack_10
#undef xStack_c
#undef xStack_8
#undef iStack_4
