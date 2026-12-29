#include "petz.h"

/* 494910 */
int4 __thiscall Sprite_PBru__GetColor(int4 *this);
int4 __thiscall Sprite_PBru__GetColor(int4 *this)

{
  return this[0xf1b];
}

/* 49dc10 */
extern void __thiscall AdjMatch__Append(int4 *this, int4 a1, int4 a2, int4 a3);
extern int4 __thiscall sub_4cf360(int4 *this, int4 a1);
extern int4 __stdcall sub_48ad00(int4 a1, int4 a2);
extern void __thiscall CharacterSprite__DispatchGoals(int4 *this, int4 a1, int4 *a2);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern void __thiscall ToySprite__AddInHostExtraCode(int4 *this, int4 *a1);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall Match__ctor(int4 *this, int4 a1);
extern int4 __cdecl sub_406510(int4 a1);
extern void __thiscall XDLink__dtor(int4 *this);
void __thiscall Sprite_PBru__AddInHostExtraCode(int4 *this, int4 *a1);
#define iStack_40 (*(int4 *)(_stk+0))
#define piStack_3c (*(int4 **)(_stk+4))
#define xStack_34 (*(xunknown4 *)(_stk+12))
#define iStack_30 (*(int4 *)(_stk+16))
#define piStack_2c (*(int4 **)(_stk+20))
#define xStack_28 (*(xunknown4 *)(_stk+24))
#define iStack_24 (*(int4 *)(_stk+28))
#define piStack_20 (*(int4 **)(_stk+32))
#define xStack_1c (*(xunknown4 *)(_stk+36))
#define iStack_18 (*(int4 *)(_stk+40))
#define iStack_14 (*(int4 *)(_stk+44))
#define xStack_c (*(xunknown4 *)(_stk+52))
#define xStack_8 (*(xunknown4 *)(_stk+56))
#define xStack_4 (*(xunknown4 *)(_stk+60))
void __thiscall Sprite_PBru__AddInHostExtraCode(int4 *this, int4 *a1)

{
  char _stk[64] __attribute__((aligned(4)));

  int4 iVar1;
  int4 *piVar2;
  int4 iVar3;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;














  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  ToySprite__AddInHostExtraCode(this,a1);
  Match__ctor(&iStack_40,0);
  iStack_40 = A(0x5b1574);
  xStack_34 = 0;
  xStack_4 = 0;
  iStack_30 = 0;
  piStack_2c = (int4 *)0x0;
  xStack_28 = 0;
  iStack_30 = sub_463ff0(0);
  (*(uint1*)((char*)&xStack_4+0)) = 1;
  (*(uint1*)((char*)&xStack_4+0)) = 1;
  iStack_24 = 0;
  piStack_20 = (int4 *)0x0;
  xStack_1c = 0;
  iStack_24 = sub_463ff0(0);
  (*(uint1*)((char*)&xStack_4+0)) = 2;
  (*(uint1*)((char*)&xStack_4+0)) = 2;
  sub_4cf360(&iStack_18,0);
  (*(uint1*)((char*)&xStack_4+0)) = 3;
  xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),3);
  iStack_40 = A(0x5b1554);
  xStack_34 = 0;
  AdjMatch__Append(&iStack_40,2,0,0x14);
  xStack_4 = 4;
  iVar1 = RTDynamicCast(a1,0,A(0x63bf30),A(0x63bfb0),0);
  iVar1 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iStack_40 + 0xc))))((int4)(&iStack_40),(int4)(iVar1));
  xStack_4 = 7;
  sub_48ad00((int4)&iStack_18,iStack_14);
  (*(uint1*)((char*)&xStack_4+0)) = 6;
  (*(uint1*)((char*)&xStack_4+0)) = 6;
  CharacterSprite__DispatchGoals(&iStack_24,iStack_24,piStack_20);
  sub_406510((int4)&iStack_24);
  (*(uint1*)((char*)&xStack_4+0)) = 5;
  xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),5);
  CharacterSprite__DispatchGoals(&iStack_30,iStack_30,piStack_2c);
  sub_406510((int4)&iStack_30);
  iStack_40 = A(0x5a76d0);
  xStack_4 = 8;
  if (piStack_3c != &iStack_40) {
    do {
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)*piStack_3c)))((int4)(piStack_3c));
    } while (piStack_3c != &iStack_40);
  }
  xStack_4 = 0xffffffff;
  XDLink__dtor(&iStack_40);
  if (iVar1 != 0) {
    piVar2 = (int4 *)RTDynamicCast(a1,0,A(0x63bf30),A(0x63bfb0),0);
    iVar1 = *this;
    iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x2ec))))((int4)(piVar2));
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar1 + 0x2ec))))((int4)(this),(int4)(iVar3));
  }
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef iStack_40
#undef piStack_3c
#undef xStack_34
#undef iStack_30
#undef piStack_2c
#undef xStack_28
#undef iStack_24
#undef piStack_20
#undef xStack_1c
#undef iStack_18
#undef iStack_14
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 49d3b0 */
extern int4 __thiscall ToySprite__ctor(int4 *this, int4 x0);
int4 __thiscall Sprite_PBru__ctor(int4 *this, int4 x0);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall Sprite_PBru__ctor(int4 *this, int4 x0)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  if (x0 != 0) {
    piVar1 = this + 0xf1c;
    this[0x4c] = A(0x5b1518);
    this[0xd0d] = A(0x5b1510);
    this[0xf1e] = (int4)piVar1;
    this[0xf1d] = (int4)piVar1;
    *piVar1 = A(0x5a76d0);
    xStack_4 = 0;
  }
  ToySprite__ctor(this,0);
  *this = A(0x5b1218);
  this[0xd0c] = A(0x5b11e4);
  this[0xd93] = A(0x5b11d4);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5b11c4);
  *(xunknown1 *)(this + 0xd97) = 1;
  *(xunknown1 *)((int4)this + 0x365d) = 1;
  *(xunknown1 *)((int4)this + 0x365e) = 1;
  *(xunknown1 *)((int4)this + 0x365f) = 1;
  *(xunknown1 *)(this + 0xd98) = 1;
  this[0xd9c] = 0x14;
  this[0xf1a] = 0;
  this[0xf1b] = 7;
  *unaff_FS_OFFSET = xStack_c;
  return (int4)this;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 49d4d0 */
extern int4 __cdecl Get_SSvGlobals(void);
extern int4 __cdecl Get_ShlGlobals(void);
extern void __thiscall AlpoSprite__dtor(int4 *this);
extern void __thiscall CDataFile__SetInstData(int4 *this, char *a1, void *a2, uint4 a3, uint4 a4);
extern void __thiscall CDataFile__DelInstData(int4 *this, char *a1);
void __thiscall Sprite_PBru__dtor(int4 *this);
#define acStack_10c (*(char (*) [256])(_stk+0))
#define xStack_c (*(xunknown4 *)(_stk+256))
#define xStack_8 (*(xunknown4 *)(_stk+260))
#define xStack_4 (*(xunknown4 *)(_stk+264))
void __thiscall Sprite_PBru__dtor(int4 *this)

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
  *this = A(0x5b1218);
  this[0xd0c] = A(0x5b11e4);
  this[0xd93] = A(0x5b11d4);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5b11c4);
  xStack_4 = 0;
  iVar3 = Get_ShlGlobals();
  if (iVar3 != 0) {
    iVar3 = Get_ShlGlobals();
    if (*(char *)(iVar3 + 0x2c) != '\0') {
      iVar3 = Get_ShlGlobals();
      if (iVar3 != 0) {
        iVar3 = Get_ShlGlobals();
        if (*(int4 *)(iVar3 + 0x30) == 0) goto code_r0x0049d5db;
      }
      iVar3 = Get_SSvGlobals();
      if (*(char *)(iVar3 + 0x10) == '\0') {
        bVar2 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x178))))((int4)(this))&0xff)!=0);
        if ((bVar2) && ((this[0xe6a] & 0x200U) == 0)) {
          ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)acStack_10c),(int4)(A(0x5b1198)),(int4)((int4)this + 0x3696),(int4)((int4)(int2)this[0xda5]));
          iVar3 = Get_ShlGlobals();
          if (*(char *)(iVar3 + 0x2d) == '\0') {
            CDataFile__DelInstData((int4 *)A(0x6658d0),acStack_10c);
          }
          else {
            CDataFile__SetInstData((int4 *)A(0x6658d0),acStack_10c,this + 0xf1b,4,3);
          }
        }
      }
    }
  }
code_r0x0049d5db:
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

/* 49d660 */
extern bool __thiscall CDataFile__GetInstData(int4 *this, char *a1, void *a2, uint4 a3, uint4 a4, bool a5);
void __thiscall Sprite_PBru__InitToyExtraCode(int4 *this, bool a1, int4 *a2);
#define acStack_100 (*(char (*) [256])(_stk+0))
void __thiscall Sprite_PBru__InitToyExtraCode(int4 *this, bool a1, int4 *a2)

{
  char _stk[256] __attribute__((aligned(4)));


  
  ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)acStack_100),(int4)(A(0x5b1198)),(int4)((int4)this + 0x3696),(int4)((int4)(int2)this[0xda5]));
  CDataFile__GetInstData((int4 *)A(0x6658d0),acStack_100,this + 0xf1b,4,3,false);
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2ec))))((int4)(this),(int4)(this[0xf1b]));
  return;
}
#undef acStack_100

/* 49d6c0 */
extern void __thiscall AlpoSprite__RunUpdate(int4 *this);
void __thiscall Sprite_PBru__RunUpdate(int4 *this);
#define iStack_8 (*(int4 *)(_stk+0))
#define iStack_4 (*(int4 *)(_stk+4))
void __thiscall Sprite_PBru__RunUpdate(int4 *this)

{
  char _stk[8] __attribute__((aligned(4)));

  int4 iVar1;
  int4 *piVar2;


  
  AlpoSprite__RunUpdate(this);
  iVar1 = this[0x20e];
  iStack_8 = 0;
  iStack_4 = iVar1 + -1;
  piVar2 = &iStack_8;
  if (-1 < iVar1 + -1) {
    piVar2 = &iStack_4;
  }
  iVar1 = *piVar2;
  this[0x20e] = iVar1;
  if ((this[0x202] != 0) && (iVar1 == 0)) {
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(this[-0xd0c] + 0x2f4))))((int4)(this + -0xd0c));
  }
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(this[-0xd0c] + 0x1f8))))((int4)(this + -0xd0c));
  return;
}
#undef iStack_8
#undef iStack_4

/* 49d730 */
extern void __thiscall AlpoSprite__SetUsed(int4 *this, int4 *a1);
void __thiscall Sprite_PBru__SetUsed(int4 *this, int4 *a1);
void __thiscall Sprite_PBru__SetUsed(int4 *this, int4 *a1)

{
  if (this[0xf1a] == 0) {
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x2f4))))((int4)(this));
  }
  AlpoSprite__SetUsed(this,a1);
  return;
}

/* 49d760 */
extern void __thiscall Petz5Filmstrip__RemapColor(int4 *this, int4 a1, int4 a2, int4 a3);
int4 __thiscall Sprite_PBru__SetColor(int4 *this, int4 a1);
int4 __thiscall Sprite_PBru__SetColor(int4 *this, int4 a1)

{
  int4 a2;
  
  this[0xf1b] = a1;
  a2 = (a1 * 5 + 5) * 2;
  Petz5Filmstrip__RemapColor((int4 *)this[0xf09],0x50,a2,10);
  Petz5Filmstrip__RemapColor((int4 *)this[0xf18],0x50,a2,10);
  ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x4c))))((int4)(this),(int4)(((int4)(true)&0xff)!=0))&0xff)!=0);
  return this[0xf1b];
}

/* 49d7b0 */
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
extern int2 __thiscall Petz5Filmstrip__GetCommentIndex(int4 *this, char *a1);
extern int4 __thiscall Petz5Filmstrip__GetCommentCount(int4 *this, int2 a1);
#define iRam0066a820 (*(int4 *)A(0x66a820))
#define iRam005b1194 (*(int4 *)A(0x5b1194))
#define iRam005b1190 (*(int4 *)A(0x5b1190))
void __thiscall Sprite_PBru__Paint(int4 *this);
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
void __thiscall Sprite_PBru__Paint(int4 *this)

{
  char _stk[80] __attribute__((aligned(4)));

  bool bVar1;
  bool bVar2;
  bool bVar3;
  int2 a1;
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
  *piVar5 = *piVar5 + iRam005b1190;
  piVar5[1] = piVar5[1] + iRam005b1194;
  iStack_50 = *piVar5;
  iStack_4c = piVar5[1];
  iVar4 = iStack_34;
  do {
    iVar4 = iVar4 + -1;
    if (iVar4 < 0) goto code_r0x0049db0e;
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
    if (!bVar3) goto code_r0x0049d985;
  }
  else {
code_r0x0049d985:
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
        XBallz__SetGroupColor((int4 *)piVar5[0xc20],iVar6,this[0xf1b]);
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
      if (!bVar2) goto code_r0x0049db0e;
    }
    else {
      XBallz__SetGroupBallColor
                (*(int4 **)(*(int4 *)((int4)pvStack_38 + iVar4 * 4) + 0x3080),9,this[0xf1b]);
    }
    piVar5 = (int4 *)this[0xf09];
    a1 = Petz5Filmstrip__GetCommentIndex(piVar5,(char *)A(0x64510c));
    iVar4 = Petz5Filmstrip__GetCommentCount(piVar5,a1);
    this[0xf1a] = iVar4;
    if ((this[0xf0e] != 0) &&
       (iVar4 = ((int4 *)this[0xf09])[0x45], *(int4 *)(iVar4 + 0x90) <= *(int4 *)(iVar4 + 0x98))) {
      Petz5Filmstrip__PushGroup_4351a0((int4 *)this[0xf09],(char *)A(0x64510c));
    }
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x2a8))))((int4)(this),(int4)(8),(int4)(-1));
  }
code_r0x0049db0e:
  iStack_4 = 0xffffffff;
  if (pvStack_38 != (void *)0x0) {
    PetzDelete(pvStack_38);
  }
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef iRam0066a820
#undef iRam005b1194
#undef iRam005b1190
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
