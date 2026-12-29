#include "petz.h"
extern void __cdecl dlx_pict_fit(int4 *p);

/* 49fcb0 */
extern int4 __thiscall sub_439320(int4 *this, int4 a1);
extern int4 __thiscall sub_42ae80(int4 *this, int4 a1, int4 a2);
extern void __thiscall Petz5Filmstrip__DrawBitmapScaled(int4 *this, int4 *a1, int4 *a2, int4 a3, bool a4);
extern void __thiscall Petz5Filmstrip__DrawFilmstripImage(int4 *this, int2 a1, int4 *a2, int4 *a3, int4 *a4, int4 a5);
extern int4 __thiscall sub_42c510(int4 *this, int4 a1);
extern int4 __thiscall sub_439310(int4 *this);
extern int4 __thiscall sub_4364b0(int4 *this, int4 a1, int4 a2);
void __thiscall Sprite_Pict__DrawPictureTo(int4 *this, int4 *a1, int4 *a2);
#define iStack_50 (*(int4 *)(_stk+0))
#define iStack_4c (*(int4 *)(_stk+4))
#define axStack_48 (*(xunknown1 (*) [8])(_stk+8))
#define axStack_40 (*(xunknown1 (*) [16])(_stk+16))
#define iStack_30 (*(int4 *)(_stk+32))
#define iStack_2c (*(int4 *)(_stk+36))
#define iStack_28 (*(int4 *)(_stk+40))
#define iStack_24 (*(int4 *)(_stk+44))
#define iStack_20 (*(int4 *)(_stk+48))
#define iStack_1c (*(int4 *)(_stk+52))
#define iStack_18 (*(int4 *)(_stk+56))
#define iStack_14 (*(int4 *)(_stk+60))
#define iStack_10 (*(int4 *)(_stk+64))
#define iStack_c (*(int4 *)(_stk+68))
#define iStack_8 (*(int4 *)(_stk+72))
#define iStack_4 (*(int4 *)(_stk+76))
void __thiscall Sprite_Pict__DrawPictureTo(int4 *this, int4 *a1, int4 *a2)

{
  char _stk[80] __attribute__((aligned(4)));

  int4 iVar1;
  bool bVar2;
  int4 *piVar3;
  int4 *this_00;
  int4 iVar4;
  int4 iVar5;
  int4 iVar6;
  xunknown1 *a1_00;
















  
  bVar2 = false;
  iStack_20 = *a2;
  iStack_1c = a2[1];
  iStack_18 = a2[2];
  iStack_14 = a2[3];
  iVar4 = this[0xf61];
  piVar3 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar4 + 0xc))))((int4)(this + 0xf61),(int4)((int4)axStack_40));
  iStack_30 = *piVar3;
  iStack_28 = piVar3[2];
  iStack_2c = piVar3[1];
  iStack_24 = piVar3[3];
  iStack_4c = (iStack_2c + iStack_24) / 2;
  iStack_50 = (iStack_28 + iStack_30) / 2;
  piVar3 = &iStack_50;
  a1_00 = axStack_48;
  this_00 = (int4 *)sub_439320(&iStack_20,(int4)axStack_40);
  iVar4 = sub_42ae80(this_00,(int4)a1_00,(int4)piVar3);
  sub_42c510(&iStack_30,iVar4);
  if (((((iStack_30 < iStack_20) || (iStack_18 < iStack_30)) || (iStack_2c < iStack_1c)) ||
      ((iStack_14 < iStack_2c || (iStack_28 < iStack_20)))) ||
     ((iStack_18 < iStack_28 || ((iStack_24 < iStack_1c || (iStack_14 < iStack_24)))))) {
    iStack_20 = iStack_20 + 6;
    iStack_1c = iStack_1c + 6;
    iStack_18 = iStack_18 + -6;
    iStack_14 = iStack_14 + -6;
    bVar2 = true;
    piVar3 = (int4 *)sub_4364b0(this + 0xf5f,(int4)axStack_40,(int4)&iStack_20);
    iStack_30 = *piVar3;
    iStack_28 = piVar3[2];
    iStack_2c = piVar3[1];
    iStack_24 = piVar3[3];
  }
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*a1 + 0x18))))((int4)(a1),(int4)((int4)a2),(int4)(0x28));
  iStack_10 = iStack_30 + -3;
  iStack_c = iStack_2c + -3;
  iStack_8 = iStack_28 + 3;
  iStack_4 = iStack_24 + 3;
  iVar4 = a2[2];
  if ((iStack_10 < iVar4) && (iVar5 = a2[3], iStack_c < iVar5)) {
    iVar1 = *a2;
    if ((iVar1 < iStack_8) && (iVar6 = a2[1], iVar6 < iStack_4)) {
      if (iStack_10 < iVar1) {
        iStack_10 = iVar1;
      }
      if (iVar6 <= iStack_c) {
        iVar6 = iStack_c;
      }
      iStack_c = iVar6;
      if (iStack_8 <= iVar4) {
        iVar4 = iStack_8;
      }
      iStack_8 = iVar4;
      if (iStack_4 <= iVar5) {
        iVar5 = iStack_4;
      }
      iStack_4 = iVar5;
      goto code_r0x0049fe7a;
    }
  }
  sub_439310(&iStack_10);
code_r0x0049fe7a:
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*a1 + 0x18))))((int4)(a1),(int4)((int4)&iStack_10),(int4)(0x60));
  if (bVar2) {
    Petz5Filmstrip__DrawBitmapScaled(this + 0xf5f,a1,&iStack_20,-1,true);
    return;
  }
  Petz5Filmstrip__DrawFilmstripImage
            (this + 0xf5f,*(int2 *)((int4)this + 0x3e8e),a1,&iStack_30,&iStack_30,-1);
  return;
}
#undef iStack_50
#undef iStack_4c
#undef axStack_48
#undef axStack_40
#undef iStack_30
#undef iStack_2c
#undef iStack_28
#undef iStack_24
#undef iStack_20
#undef iStack_1c
#undef iStack_18
#undef iStack_14
#undef iStack_10
#undef iStack_c
#undef iStack_8
#undef iStack_4

/* 49fee0 */
extern int4 __thiscall sub_436560(int4 *this, int4 a1, int4 a2, int4 a3);
void __thiscall Sprite_Pict__CreateScaled(int4 *this);
#define aiStack_10 (*(int4 (*) [3])(_stk+0))
#define iStack_4 (*(int4 *)(_stk+12))
void __thiscall Sprite_Pict__CreateScaled(int4 *this)

{
  char _stk[16] __attribute__((aligned(4)));

  int4 iVar1;
  int4 *piVar2;
  int4 a2;
  int4 a1;


  
  dlx_pict_fit(this);   /* DELUXE: made to fit the frame, good quality (deluxe_image.c) */
  a2 = this[0xf1d] - this[0xf1b];
  a1 = this[0xf1c] - this[0xf1a];
  sub_436560(this + 0xfb3,a1,a2,0x18);
  *(xunknown2 *)((int4)this + 0x3fde) = 0;
  if (this + 0xfb3 == (int4 *)0x0) {
    piVar2 = (int4 *)0x0;
  }
  else {
    piVar2 = this + 0xfb5;
  }
  iVar1 = *this;
  aiStack_10[0] = 0;
  aiStack_10[1] = 0;
  aiStack_10[2] = a1;
  iStack_4 = a2;
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar1 + 0x2f4))))((int4)(this),(int4)(piVar2),(int4)(aiStack_10));
  return;
}
#undef aiStack_10
#undef iStack_4

/* 49ff60 */
extern void __thiscall AlpoSprite__Draw(int4 *this, int4 *a1, int4 *a2, int4 *a3, int4 a4);
extern void __thiscall Petz5Filmstrip__DrawFilmstripImage(int4 *this, int2 a1, int4 *a2, int4 *a3, int4 *a4, int4 a5);
void __thiscall Sprite_Pict__Draw(int4 *this, int4 *a1, int4 *a2, int4 *a3, int4 a4);
#define iStack_20 (*(int4 *)(_stk+0))
#define iStack_1c (*(int4 *)(_stk+4))
#define iStack_18 (*(int4 *)(_stk+8))
#define iStack_14 (*(int4 *)(_stk+12))
#define axStack_10 (*(xunknown1 (*) [16])(_stk+16))
void __thiscall Sprite_Pict__Draw(int4 *this, int4 *a1, int4 *a2, int4 *a3, int4 a4)

{
  char _stk[32] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 iVar2;
  int4 iVar3;
  int4 *piVar4;
  int4 iVar5;
  int4 iVar6;





  
  { extern int4 __cdecl dlx_fish_board(int4*,int4*); if (dlx_fish_board(this,a3)) return; }   /* DELUXE: a fish on its board */
  iVar5 = this[0xf1c];
  iVar6 = this[0xf1a];
  iVar2 = this[0xf1b];
  iVar3 = this[0xf1d];
  piVar1 = this + 0xfb5;
  piVar4 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(this[0xfb5] + 0xc))))((int4)(piVar1),(int4)((int4)axStack_10));
  if ((piVar4[2] - *piVar4 != iVar5 - iVar6) || (piVar4[3] - piVar4[1] != iVar3 - iVar2)) {
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x2f8))))((int4)(this));
  }
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 0xc))))((int4)(piVar1),(int4)((int4)&iStack_20));
  iVar5 = (this[0xf1d] + this[0xf1b]) / 2 - (iStack_1c + iStack_14) / 2;
  iVar6 = (this[0xf1c] + this[0xf1a]) / 2 - (iStack_20 + iStack_18) / 2;
  iStack_20 = iStack_20 + iVar6;
  iStack_1c = iStack_1c + iVar5;
  iStack_14 = iStack_14 + iVar5;
  iStack_18 = iStack_18 + iVar6;
  AlpoSprite__Draw(this,a1,a2,a3,a4);
  Petz5Filmstrip__DrawFilmstripImage
            (this + 0xfb3,*(int2 *)((int4)this + 0x3fde),a3,&iStack_20,&iStack_20,-1);
  return;
}
#undef iStack_20
#undef iStack_1c
#undef iStack_18
#undef iStack_14
#undef axStack_10

/* 4a0080 */
extern void __thiscall ToySprite__DrawAwayFrameTo(int4 *this, int4 *a1);
extern void __thiscall Petz5Filmstrip__DrawBitmapScaled(int4 *this, int4 *a1, int4 *a2, int4 a3, bool a4);
void __thiscall Sprite_Pict__DrawAwayFrameTo(int4 *this, int4 *a1);
#define iStack_10 (*(int4 *)(_stk+0))
#define iStack_c (*(int4 *)(_stk+4))
#define iStack_8 (*(int4 *)(_stk+8))
#define iStack_4 (*(int4 *)(_stk+12))
void __thiscall Sprite_Pict__DrawAwayFrameTo(int4 *this, int4 *a1)

{
  char _stk[16] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 iVar2;
  int4 iVar3;




  
  iStack_10 = 0;
  iStack_c = 0;
  iStack_8 = 0x21;
  iStack_4 = 0x19;
  ToySprite__DrawAwayFrameTo(this,a1);
  piVar1 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x28))))((int4)(this));
  iVar3 = (piVar1[2] + *piVar1) / 2 - (iStack_8 + iStack_10) / 2;
  iStack_10 = iStack_10 + iVar3;
  iVar2 = (piVar1[3] + piVar1[1]) / 2 - (iStack_c + iStack_4) / 2;
  iStack_8 = iStack_8 + iVar3;
  iStack_c = iStack_c + iVar2;
  iStack_4 = iStack_4 + iVar2;
  iVar2 = *a1;
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar2 + 0x18))))((int4)(a1),(int4)((int4)&iStack_10),(int4)(0x28));
  Petz5Filmstrip__DrawBitmapScaled(this + 0xf5f,a1,&iStack_10,-1,false);
  return;
}
#undef iStack_10
#undef iStack_c
#undef iStack_8
#undef iStack_4

/* 49f370 */
extern int4 __thiscall ToySprite__ctor(int4 *this, int4 x0);
extern int4 __thiscall Petz5Filmstrip__ctor(int4 *this, int4 *a1);
int4 __thiscall Sprite_Pict__ctor(int4 *this, int4 x0);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall Sprite_Pict__ctor(int4 *this, int4 x0)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  if (x0 != 0) {
    piVar1 = this + 0x1008;
    this[0x4c] = A(0x5b1c9c);
    this[0xd0d] = A(0x5b1c94);
    this[0x100a] = (int4)piVar1;
    this[0x1009] = (int4)piVar1;
    *piVar1 = A(0x5a76d0);
    xStack_4 = 0;
  }
  ToySprite__ctor(this,0);
  xStack_4 = 1;
  Petz5Filmstrip__ctor(this + 0xf5f,(int4 *)0x0);
  (*(uint1*)((char*)&xStack_4+0)) = 2;
  xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),2);
  Petz5Filmstrip__ctor(this + 0xfb3,(int4 *)0x0);
  *this = A(0x5b1998);
  this[0xd0c] = A(0x5b1964);
  this[0xd93] = A(0x5b1954);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5b1944);
  *(xunknown1 *)((int4)this + 0x365d) = 1;
  this[0xd9b] = 5;
  *(xunknown1 *)((int4)this + 0x3669) = 0;
  this[0xf1a] = 0;
  this[0xf1b] = 0;
  this[0xf1c] = 0;
  this[0xf1d] = 0;
  *(xunknown1 *)(this + 0xf1e) = 0;
  *unaff_FS_OFFSET = xStack_c;
  return (int4)this;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 49f480 */
int4 __thiscall Sprite_Pict__GetPictName(int4 *this);
int4 __thiscall Sprite_Pict__GetPictName(int4 *this)

{
  return (int4)(this + 0xf1e);
}

/* 49f4c0 */
extern int4 __cdecl Get_SSvGlobals(void);
extern void __thiscall CDataFile__SetInstCString(int4 *this, char *a1, char *a2);
extern int4 __cdecl Get_ShlGlobals(void);
extern void __thiscall CDataFile__SetInstData(int4 *this, char *a1, void *a2, uint4 a3, uint4 a4);
extern void __thiscall CDataFile__DelInstData(int4 *this, char *a1);
extern void __thiscall Petz5Filmstrip__dtor(int4 *this);
extern void __thiscall AlpoSprite__dtor(int4 *this);
#define pcRam005a7324 (*(code **)A(0x5a7324))
void __thiscall Sprite_Pict__dtor(int4 *this);
#define acStack_20c (*(char (*) [256])(_stk+0))
#define acStack_10c (*(char (*) [256])(_stk+256))
#define xStack_c (*(xunknown4 *)(_stk+512))
#define xStack_8 (*(xunknown4 *)(_stk+516))
#define iStack_4 (*(int4 *)(_stk+520))
void __thiscall Sprite_Pict__dtor(int4 *this)

{
  char _stk[524] __attribute__((aligned(4)));

  int4 *piVar1;
  code *pcVar2;
  bool bVar3;
  int4 iVar4;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;





  
  iStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  *this = A(0x5b1998);
  this[0xd0c] = A(0x5b1964);
  this[0xd93] = A(0x5b1954);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5b1944);
  iStack_4 = 2;
  iVar4 = Get_ShlGlobals();
  if ((((iVar4 != 0) && (iVar4 = Get_ShlGlobals(), *(char *)(iVar4 + 0x2c) != '\0')) &&
      ((iVar4 = Get_ShlGlobals(), iVar4 == 0 ||
       (iVar4 = Get_ShlGlobals(), *(int4 *)(iVar4 + 0x30) != 0)))) &&
     (((iVar4 = Get_SSvGlobals(), *(char *)(iVar4 + 0x10) == '\0' &&
       (bVar3 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x178))))((int4)(this))&0xff)!=0), pcVar2 = pcRam005a7324, bVar3)) &&
      ((this[0xe6a] & 0x200U) == 0)))) {
    ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)acStack_10c),(int4)(A(0x5b1918)),(int4)((int4)this + 0x3696),(int4)((int4)(int2)this[0xda5]));
    ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)acStack_20c),(int4)(A(0x5b192c)),(int4)((int4)this + 0x3696),(int4)((int4)(int2)this[0xda5]));
    iVar4 = Get_ShlGlobals();
    if (*(char *)(iVar4 + 0x2d) == '\0') {
      CDataFile__DelInstData((int4 *)A(0x6658d0),acStack_10c);
    }
    else {
      CDataFile__SetInstData((int4 *)A(0x6658d0),acStack_10c,(void *)((int4)this + 0x3669),1,3);
      if ((char)this[0xf1e] != 0x2f30) {
        CDataFile__SetInstCString((int4 *)A(0x6658d0),acStack_20c,(char *)(this + 0xf1e));
        goto code_r0x0049f640;
      }
    }
    CDataFile__DelInstData((int4 *)A(0x6658d0),acStack_20c);
  }
code_r0x0049f640:
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  Petz5Filmstrip__dtor(this + 0xfb3);
  (*(uint1*)((char*)&iStack_4+0)) = 0;
  iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
  Petz5Filmstrip__dtor(this + 0xf5f);
  *this = A(0x5ab954);
  this[0xd0c] = A(0x5ab920);
  this[0xd93] = A(0x5ab910);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5ab900);
  piVar1 = (int4 *)this[0xf18];
  iStack_4 = 3;
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[0xf18] = 0;
  }
  iStack_4 = 0xffffffff;
  AlpoSprite__dtor(this);
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef pcRam005a7324
#undef acStack_20c
#undef acStack_10c
#undef xStack_c
#undef xStack_8
#undef iStack_4

/* 49f6f0 */
extern bool __thiscall CDataFile__GetInstData(int4 *this, char *a1, void *a2, uint4 a3, uint4 a4, bool a5);
extern bool __thiscall CDataFile__GetInstCString(int4 *this, char *a1, char *a2, uint4 a3, bool a4);
extern void __thiscall Petz5Filmstrip__PushGroup_4351a0(int4 *this, char *a1);
#define pcRam005a7324 (*(code **)A(0x5a7324))
void __thiscall Sprite_Pict__InitToyExtraCode(int4 *this, bool a1, int4 *a2);
#define acStack_100 (*(char (*) [256])(_stk+0))
void __thiscall Sprite_Pict__InitToyExtraCode(int4 *this, bool a1, int4 *a2)

{
  char _stk[256] __attribute__((aligned(4)));

  code *pcVar1;

  
  pcVar1 = pcRam005a7324;
  ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)acStack_100),(int4)(A(0x5b1918)),(int4)((int4)this + 0x3696),(int4)((int4)(int2)this[0xda5]));
  CDataFile__GetInstData((int4 *)A(0x6658d0),acStack_100,(char *)((int4)this + 0x3669),1,3,false);
  if (*(char *)((int4)this + 0x3669) == '\0') {
    Petz5Filmstrip__PushGroup_4351a0((int4 *)this[0xf09],(char *)A(0x6458a4));
    this[0xedb] = -50000;
    *(xunknown1 *)(this + 0xede) = 1;
  }
  ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)acStack_100),(int4)(A(0x5b192c)),(int4)((int4)this + 0x3696),(int4)((int4)(int2)this[0xda5]));
  CDataFile__GetInstCString((int4 *)A(0x6658d0),acStack_100,(char *)(this + 0xf1e),0x104,false);
  { extern int4 __cdecl dlx_fish_frame(char*); extern void __cdecl dlx_fish_picture(int4,char*);   /* DELUXE: a caught fish */
    int4 fish = dlx_fish_frame((char *)(this + 0xf1e)); if (fish >= 0) dlx_fish_picture(fish,(char *)(this + 0xf1e)); }
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x2ec))))((int4)(this),(int4)((char *)(this + 0xf1e)),(int4)(((int4)(false)&0xff)!=0));
  return;
}
#undef pcRam005a7324
#undef acStack_100

/* 49f7c0 */
extern void __thiscall BiorhythmInfo__dtor(int4 *this);
extern void __thiscall PetzApp_CommandList__Push(int4 *this, int4 *a1);
void __thiscall Sprite_Pict__RunClicksClicked(int4 *this);
#define aiStack_14 (*(int4 (*) [3])(_stk+0))
#define piStack_8 (*(int4 **)(_stk+12))
void __thiscall Sprite_Pict__RunClicksClicked(int4 *this)

{
  char _stk[20] __attribute__((aligned(4)));



  
  { extern int4 __cdecl dlx_fish_frame(char*); if (dlx_fish_frame((char *)(this + 0xf1e)) >= 0) return; }   /* DELUXE: no other picture into the frame of a fish */
  BiorhythmInfo__dtor(this);
  aiStack_14[0] = 0xd;
  piStack_8 = this;
  PetzApp_CommandList__Push((int4 *)A(0x6587e0),aiStack_14);
  return;
}
#undef aiStack_14
#undef piStack_8

/* 49f7f0 */
extern int4 __cdecl Get_g_CursorSprite(void);
extern void __cdecl PetzDelete(void *a1);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __cdecl sub_41b990(int4 a1, int4 a2, int4 a3, int4 a4);
extern int4 __thiscall Match__ctor(int4 *this, int4 a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
extern int4 __thiscall sub_496690(int4 *this, int4 a1);
extern int4 __thiscall sub_47b6b0(int4 *this, int4 a1, int4 a2);
extern void __thiscall ToySprite__RunClicksDropped(int4 *this, char *a1, char *a2);
#define iRam0066a820 (*(int4 *)A(0x66a820))
#define fRam005a9540 (*(float8 *)A(0x5a9540))
void __thiscall Sprite_Pict__RunClicksDropped(int4 *this, char *a1, char *a2);
#define iStack_40 (*(int4 *)(_stk+0))
#define iStack_3c (*(int4 *)(_stk+4))
#define pvStack_38 (*(void **)(_stk+8))
#define iStack_34 (*(int4 *)(_stk+12))
#define xStack_30 (*(xunknown4 *)(_stk+16))
#define iStack_2c (*(int4 *)(_stk+20))
#define iStack_28 (*(int4 *)(_stk+24))
#define iStack_24 (*(int4 *)(_stk+28))
#define iStack_20 (*(int4 *)(_stk+32))
#define aiStack_1c (*(int4 (*) [4])(_stk+36))
#define xStack_c (*(xunknown4 *)(_stk+52))
#define xStack_8 (*(xunknown4 *)(_stk+56))
#define iStack_4 (*(int4 *)(_stk+60))
void __thiscall Sprite_Pict__RunClicksDropped(int4 *this, char *a1, char *a2)

{
  char _stk[64] __attribute__((aligned(4)));

  bool bVar1;
  int4 *piVar2;
  int4 iVar3;
  int4 *piVar4;
  void *pvVar5;
  int4 iVar6;
  int4 iVar7;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;













  
  iStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  iVar6 = 0;
  pvStack_38 = (void *)0x0;
  iStack_34 = 0;
  xStack_30 = 0;
  pvStack_38 = (void *)sub_463ff0(0);
  iVar3 = *this;
  iStack_4 = 0;
  piVar2 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar3 + 0x28))))((int4)(this));
  iStack_2c = *piVar2;
  iStack_24 = piVar2[2];
  iStack_28 = piVar2[1];
  iStack_20 = piVar2[3] + 7;
  iVar3 = Match__ctor(aiStack_1c,0);
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  sub_41b990(iRam0066a820,(int4)&pvStack_38,iVar3,0);
  (*(uint1*)((char*)&iStack_4+0)) = 0;
  iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
  XSmartObject__dtor(aiStack_1c);
  iVar3 = 0;
  if (0 < iStack_34) {
    pvVar5 = pvStack_38;
    do {
      piVar2 = *(int4 **)((int4)pvVar5 + iVar3 * 4);
      if (piVar2 != this) {
        piVar4 = (int4 *)Get_g_CursorSprite();
        if ((((piVar2 != piVar4) && (bVar1 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x214))))((int4)(piVar2))&0xff)!=0), bVar1)) &&
            (piVar2 = *(int4 **)((int4)pvStack_38 + iVar3 * 4),
            piVar2 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x28))))((int4)(piVar2)), *piVar2 < iStack_24)) &&
           (((piVar2[1] < iStack_20 && (iStack_2c < piVar2[2])) && (iStack_28 < piVar2[3]))))
        goto code_r0x0049f9e4;
        pvVar5 = pvStack_38;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iStack_34);
  }
  if (*(float8 *)(this + 0xef4) <= fRam005a9540) {
    if ((int4 *)this[0xed9] == (int4 *)0x0) {
      piVar2 = (int4 *)0x0;
    }
    else {
      piVar2 = (int4 *)RTDynamicCast((int4 *)this[0xed9],0,A(0x63bf30),A(0x643c98),0);
    }
    piVar4 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0xb0))))((int4)(piVar2),(int4)(3));
    /* DELUXE: original wall regions can end short of the image edge. */
    extern int4 __cdecl dlx_side_wall(int4*);
    int wall=dlx_side_wall(&iStack_2c);
    if(wall>0)goto code_r0x0049fa37;
    if(wall<0)goto blocked24;
    piVar2 = (int4 *)piVar4[0xb];
    if (piVar2 == (int4 *)0x0) {
      iVar3 = sub_496690(piVar4 + 7,(int4)&iStack_2c);
      if ((char)iVar3 != '\0') {
        iVar7 = iStack_20 - iStack_28;
        iVar3 = iStack_24 - iStack_2c;
        iStack_40 = 0;
        iStack_3c = 0;
        if (0 < piVar4[1]) {
          do {
            piVar2 = (int4 *)sub_47b6b0(aiStack_1c,(int4)&iStack_2c,iVar6 + *piVar4);
            iStack_40 = iStack_40 + (piVar2[3] - piVar2[1]) * (piVar2[2] - *piVar2);
            if (iVar7 * iVar3 <= iStack_40) goto code_r0x0049fa37;
            iStack_3c = iStack_3c + 1;
            iVar6 = iVar6 + 0x10;
          } while (iStack_3c < piVar4[1]);
        }
      }
    }
    else {
      iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)*piVar2)))((int4)(piVar2),(int4)(piVar4[0xc]),(int4)((int4)&iStack_2c));
      if ((char)iVar3 != '\0') {
code_r0x0049fa37:
        ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x174))))((int4)(this),(int4)(((int4)(false)&0xff)!=0))&0xff)!=0);
        this[0xedb] = -50000;
        *(xunknown1 *)(this + 0xede) = 1;
        ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x2a8))))((int4)(this),(int4)(5),(int4)(-1));
        a2 = (char *)A(0x6458a4);
        a1 = (char *)A(0x6458b0);
        goto code_r0x0049fa00;
      }
    }
  }
blocked24:
code_r0x0049f9e4:
  ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x174))))((int4)(this),(int4)(((int4)(true)&0xff)!=0))&0xff)!=0);
  this[0xedb] = 0;
code_r0x0049fa00:
  ToySprite__RunClicksDropped(this,a1,a2);
  iStack_4 = 0xffffffff;
  if (pvStack_38 != (void *)0x0) {
    PetzDelete(pvStack_38);
  }
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef iRam0066a820
#undef fRam005a9540
#undef iStack_40
#undef iStack_3c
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

/* 49fa70 */
extern int4 __thiscall Petz5Filmstrip__GetBounds(int4 *this, int4 *ret, int2 a1);
void __thiscall Sprite_Pict__FixRects(int4 *this, bool a1);
#define aiStack_10 (*(int4 (*) [4])(_stk+0))
void __thiscall Sprite_Pict__FixRects(int4 *this, bool a1)

{
  char _stk[16] __attribute__((aligned(4)));

  int2 a1_00;
  int4 iVar1;
  int4 iVar2;
  int4 iVar3;
  int4 iVar4;
  bool bVar5;
  int4 *piVar6;

  
  bVar5 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x238))))((int4)(this))&0xff)!=0);
  if ((bVar5) || (a1)) {
    ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x23c))))((int4)(this),(int4)(((int4)(false)&0xff)!=0))&0xff)!=0);
    a1_00 = *(int2 *)(this[0xf09] + 0x112);
    piVar6 = (int4 *)Petz5Filmstrip__GetBounds((int4 *)this[0xf09],aiStack_10,a1_00);
    iVar1 = *piVar6;
    iVar2 = piVar6[1];
    piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x28))))((int4)(this));
    iVar3 = *piVar6;
    iVar4 = piVar6[1];
    piVar6 = (int4 *)Petz5Filmstrip__GetBounds((int4 *)this[0xf09],aiStack_10,a1_00 + 9);
    this[0xf1a] = *piVar6;
    this[0xf1c] = piVar6[2];
    this[0xf1b] = piVar6[1];
    this[0xf1d] = piVar6[3];
    this[0xf1a] = this[0xf1a] + (iVar3 - iVar1);
    this[0xf1b] = this[0xf1b] + (iVar4 - iVar2);
    this[0xf1c] = this[0xf1c] + (iVar3 - iVar1);
    this[0xf1d] = this[0xf1d] + (iVar4 - iVar2);
  }
  return;
}
#undef aiStack_10
