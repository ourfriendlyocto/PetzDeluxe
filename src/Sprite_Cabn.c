#include "petz.h"

/* 4df240 */
extern int4 __thiscall AlpoSprite__ctor(int4 *this, int4 x0);
extern int4 __cdecl sub_463ff0(int4 a1);
int4 __thiscall Sprite_Cabn__ctor(int4 *this, int4 x0);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall Sprite_Cabn__ctor(int4 *this, int4 x0)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 iVar2;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  if (x0 != 0) {
    piVar1 = this + 0xf32;
    this[0x4c] = A(0x5ba50c);
    this[0xd0d] = A(0x5ba504);
    this[0xf34] = (int4)piVar1;
    this[0xf33] = (int4)piVar1;
    *piVar1 = A(0x5a76d0);
    xStack_4 = 0;
  }
  AlpoSprite__ctor(this,0);
  xStack_4 = 1;
  this[0xf2a] = 0;
  this[0xf2b] = 0;
  this[0xf2c] = 0;
  iVar2 = sub_463ff0(0);
  this[0xf2a] = iVar2;
  (*(uint1*)((char*)&xStack_4+0)) = 2;
  xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),2);
  this[0xf2d] = 0;
  this[0xf2e] = 0;
  this[0xf2f] = 0;
  iVar2 = sub_463ff0(0);
  this[0xf2d] = iVar2;
  *this = A(0x5ba224);
  this[0xd0c] = A(0x5ba1f0);
  this[0xd93] = A(0x5ba1e0);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5ba1d0);
  *(xunknown1 *)((int4)this + 0x3665) = 0;
  *(xunknown1 *)((int4)this + 0x3667) = 0;
  *(xunknown1 *)(this + 0xd9a) = 0;
  *(xunknown1 *)((int4)this + 0x3669) = 0;
  *(xunknown1 *)((int4)this + 0x366a) = 0;
  this[0xf20] = 0;
  this[0xf21] = 0;
  this[0xf22] = 0;
  this[0xf23] = 0;
  this[0xf24] = 0;
  this[0xf25] = 0;
  this[0xf26] = 0;
  this[0xf27] = 0;
  this[0xf28] = 0;
  *unaff_FS_OFFSET = xStack_c;
  return (int4)this;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4df390 */
void __thiscall Sprite_Cabn__SetDoDropSound(int4 *this, bool a1);
void __thiscall Sprite_Cabn__SetDoDropSound(int4 *this, bool a1)

{
  *(bool *)(this + 0xf29) = a1;
  return;
}

/* 4df3d0 */
extern void __thiscall CDataFile__SetInstData(int4 *this, char *a1, void *a2, uint4 a3, uint4 a4);
extern void __thiscall AlpoSprite__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
void __thiscall Sprite_Cabn__dtor(int4 *this);
#define iStack_114 (*(int4 *)(_stk+0))
#define piStack_110 (*(int4 **)(_stk+4))
#define acStack_10c (*(char (*) [256])(_stk+8))
#define xStack_c (*(xunknown4 *)(_stk+264))
#define xStack_8 (*(xunknown4 *)(_stk+268))
#define iStack_4 (*(int4 *)(_stk+272))
void __thiscall Sprite_Cabn__dtor(int4 *this)

{
  char _stk[276] __attribute__((aligned(4)));

  void *pvVar1;
  int4 iVar2;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;






  
  iStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  piStack_110 = this;
  *this = A(0x5ba224);
  this[0xd0c] = A(0x5ba1f0);
  this[0xd93] = A(0x5ba1e0);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5ba1d0);
  iStack_114 = this[0xd4f];
  iVar2 = this[0xda5];
  iStack_4 = 2;
  ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)acStack_10c),(int4)(A(0x5ba1b8)),(int4)((int4)this + 0x3696),(int4)((int4)(int2)iVar2));
  CDataFile__SetInstData((int4 *)A(0x6658d0),acStack_10c,&iStack_114,4,3);
  pvVar1 = (void *)this[0xf2d];
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  if (pvVar1 != (void *)0x0) {
    PetzDelete(pvVar1);
    this[0xf2d] = 0;
  }
  pvVar1 = (void *)this[0xf2a];
  (*(uint1*)((char*)&iStack_4+0)) = 0;
  iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
  if (pvVar1 != (void *)0x0) {
    PetzDelete(pvVar1);
    this[0xf2a] = 0;
  }
  iStack_4 = 0xffffffff;
  AlpoSprite__dtor(this);
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef iStack_114
#undef piStack_110
#undef acStack_10c
#undef xStack_c
#undef xStack_8
#undef iStack_4

/* 4df4f0 */
extern bool __thiscall Petz5Filmstrip__LoadFilmstrip(int4 *this, char *a1);
extern int4 __thiscall Petz5Filmstrip__ctor(int4 *this, int4 *a1);
extern void __thiscall Petz5Filmstrip__JumpCut(int4 *this, int2 a1);
extern int4 __thiscall Petz5Filmstrip__GetBounds_4391e0(int4 *this, int4 *ret, char *a1);
extern int4 __stdcall sub_48ad00(int4 a1, int4 a2);
extern int4 __thiscall sub_48d360(int4 *this, int4 a1);
extern int4 __thiscall sub_4e0720(int4 *this, int4 a1);
extern int4 __thiscall Oberon__AddAlpo(int4 *this, int4 *a1);
extern bool __thiscall CDataFile__GetInstData(int4 *this, char *a1, void *a2, uint4 a3, uint4 a4, bool a5);
extern int4 __thiscall LoadInfo__ctor(int4 *this, int2 a1, char *a2);
extern int2 __thiscall Petz5Filmstrip__GetCommentIndex(int4 *this, char *a1);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __stdcall sub_47b910(int4 a1, int4 a2, int4 a3);
extern int4 __stdcall sub_4e06f0(int4 a1, int4 a2, int4 a3);
extern bool __thiscall XSound__XSoundInit(int4 *this, char *a1);
extern void __thiscall Host__InitHost(int4 *this, int4 a1, bool a2, int4 a3);
void __thiscall Sprite_Cabn__InitCabn(int4 *this, int2 a1, char *a2, int4 a3, int4 *a4, char *a5, int4 a6, int4 a7, char *a8);
#define piStack_568 (*(int4 **)(_stk+0))
#define iStack_564 (*(int4 *)(_stk+4))
#define iStack_560 (*(int4 *)(_stk+8))
#define iStack_55c (*(int4 *)(_stk+12))
#define iStack_558 (*(int4 *)(_stk+16))
#define iStack_550 (*(int4 *)(_stk+24))
#define aiStack_54c (*(int4 (*) [4])(_stk+28))
#define acStack_53c (*(char (*) [256])(_stk+44))
#define aiStack_43c (*(int4 (*) [268])(_stk+300))
#define xStack_c (*(xunknown4 *)(_stk+1372))
#define xStack_8 (*(xunknown4 *)(_stk+1376))
#define xStack_4 (*(xunknown4 *)(_stk+1380))
void __thiscall Sprite_Cabn__InitCabn(int4 *this, int2 a1, char *a2, int4 a3, int4 *a4, char *a5, int4 a6, int4 a7, char *a8)

{
  char _stk[1384] __attribute__((aligned(4)));

  int2 iVar1;
  int4 *piVar2;
  int4 iVar3;
  xunknown4 *pxVar4;
  int4 iVar5;
  int4 iVar6;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 iVar7;












  
  xStack_c = *unaff_FS_OFFSET;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  iVar3 = *this;
  iVar7 = 5;
  piVar2 = (int4 *)LoadInfo__ctor(aiStack_43c,a1,a2);
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar3 + 500))))((int4)(this),(int4)(piVar2),(int4)(iVar7));
  this[0xedb] = -50000;
  *(xunknown1 *)(this + 0xede) = 1;
  if (*(char *)((int4)this + 0x136) != ((char)0x01)) {
    *(xunknown1 *)((int4)this + 0x137) = 1;
    *(xunknown1 *)(this + 0x4f) = 1;
    *(xunknown1 *)((int4)this + 0x136) = 1;
  }
  this[0xf30] = a3;
  if (a4 == (int4 *)0x0) {
    iVar3 = 0;
  }
  else {
    iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a4 + 8))))((int4)(a4));
  }
  this[1] = iVar3;
  piStack_568 = (int4 *)sub_463ff0(0x150);
  xStack_4 = 0;
  if (piStack_568 == (int4 *)0x0) {
    piVar2 = (int4 *)0x0;
  }
  else {
    piVar2 = (int4 *)Petz5Filmstrip__ctor(piStack_568,(int4 *)this[1]);
  }
  xStack_4 = 0xffffffff;
  this[0xf09] = (int4)piVar2;
  Petz5Filmstrip__LoadFilmstrip(piVar2,a5);
  piVar2 = (int4 *)this[0xf09];
  iVar1 = Petz5Filmstrip__GetCommentIndex(piVar2,(char *)A(0x64a6ac));
  if (-1 < iVar1) {
    iVar1 = Petz5Filmstrip__GetCommentIndex(piVar2,(char *)A(0x64a6ac));
    Petz5Filmstrip__JumpCut(piVar2,iVar1);
  }
  iVar3 = *this;
  piVar2 = (int4 *)Petz5Filmstrip__GetBounds_4391e0
                             ((int4 *)this[0xf09],&iStack_55c,(char *)A(0x64a6ac));
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar3 + 0x2c))))((int4)(this),(int4)(piVar2));
  piVar2 = (int4 *)Petz5Filmstrip__GetBounds_4391e0
                             ((int4 *)this[0xf09],aiStack_54c,(char *)A(0x63e230));
  iVar3 = *piVar2;
  iVar7 = piVar2[2];
  iStack_558 = piVar2[1];
  iStack_550 = piVar2[3];
  iVar6 = a6 * a7;
  this[0xf24] = a6;
  this[0xf25] = a7;
  this[0xf26] = iVar6;
  this[0xf27] = (iVar7 - iVar3) / a6;
  piVar2 = this + 0xf2a;
  this[0xf28] = (iStack_550 - iStack_558) / a7;
  iStack_564 = *piVar2;
  this[0xf2c] = iVar6;
  pxVar4 = (xunknown4 *)sub_463ff0(iVar6 * 0x10);
  *piVar2 = (int4)pxVar4;
  for (iVar3 = (this[0xf2b] & 0xfffffffU) << 2; iVar3 != 0; iVar3 = iVar3 + -1) {
    *pxVar4 = 0;
    pxVar4 = pxVar4 + 1;
  }
  for (iVar3 = 0; iVar3 != 0; iVar3 = iVar3 + -1) {
    *(xunknown1 *)pxVar4 = 0;
    pxVar4 = (xunknown4 *)((int4)pxVar4 + 1);
  }
  sub_47b910(*piVar2,iStack_564,this[0xf2b]);
  sub_48ad00((int4)&iStack_564,this[0xf2b]);
  sub_48d360(piVar2,this[0xf2c]);
  piStack_568 = (int4 *)this[0xf2d];
  piVar2 = this + 0xf2d;
  this[0xf2f] = this[0xf26];
  pxVar4 = (xunknown4 *)sub_463ff0(this[0xf26] * 8);
  *piVar2 = (int4)pxVar4;
  for (iVar3 = (this[0xf2e] & 0x1fffffffU) << 1; iVar3 != 0; iVar3 = iVar3 + -1) {
    *pxVar4 = 0;
    pxVar4 = pxVar4 + 1;
  }
  for (iVar3 = 0; iVar3 != 0; iVar3 = iVar3 + -1) {
    *(xunknown1 *)pxVar4 = 0;
    pxVar4 = (xunknown4 *)((int4)pxVar4 + 1);
  }
  sub_4e06f0(*piVar2,(int4)piStack_568,this[0xf2e]);
  sub_48ad00((int4)&piStack_568,this[0xf2e]);
  sub_4e0720(piVar2,this[0xf2f]);
  iVar3 = 0;
  if (0 < this[0xf26]) {
    do {
      iVar6 = *piVar2;
      iVar7 = iVar3 * 8;
      iVar5 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
      iVar3 = iVar3 + 1;
      *(int4 *)(iVar7 + iVar6) = (int4)(CONCAT44(iVar5 >> 0x1f,iVar5 >> 2) % 6) + -3;
      *(xunknown4 *)(*piVar2 + -4 + iVar3 * 8) = 0xfffffffb;
    } while (iVar3 < this[0xf26]);
  }
  *(xunknown1 *)(this + 0xf29) = 0;
  XSound__XSoundInit(this,a8);
  Oberon__AddAlpo((int4 *)A(0x66a810),this);
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x1ac))))((int4)(this),(int4)(((int4)(true)&0xff)!=0));
  iVar3 = this[0xda5];
  iStack_560 = 0;
  ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)acStack_53c),(int4)(A(0x5ba1b8)),(int4)((int4)this + 0x3696),(int4)((int4)(int2)iVar3));
  CDataFile__GetInstData((int4 *)A(0x6658d0),acStack_53c,&iStack_560,4,3,false);
  piVar2 = this + 0xd0c;
  Host__InitHost(piVar2,iStack_560,true,this[0xf26]);
  *(xunknown1 *)((int4)this + 0x353a) = 1;
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0xc))))((int4)(piVar2));
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef piStack_568
#undef iStack_564
#undef iStack_560
#undef iStack_55c
#undef iStack_558
#undef iStack_550
#undef aiStack_54c
#undef acStack_53c
#undef aiStack_43c
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4df870 */
extern int4 __cdecl Get_EmptySprite(void);
extern void __thiscall AlpoSprite__RunClicks(int4 *this);
extern int4 __cdecl Get_ShlGlobals(void);
extern void __cdecl PushEventToAllPetz(int4 a1, int4 *a2, int4 *a3, int4 *a4);
extern int4 __cdecl Get_DlgGlobals(void);
#define iRam0066a0a4 (*(int4 *)A(0x66a0a4))
#define iRam0066a094 (*(int4 *)A(0x66a094))
void __thiscall Sprite_Cabn__RunClicks(int4 *this);
void __thiscall Sprite_Cabn__RunClicks(int4 *this)

{
  int4 *a2;
  int4 iVar1;
  int4 *piVar2;
  int4 iVar3;
  int4 iVar4;
  int4 iVar5;
  int4 *piVar6;
  
  AlpoSprite__RunClicks(this);
  a2 = this + -0xd0c;
  iVar1 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(this[-0xd0c] + 0x21c))))((int4)(a2));
  if (((iVar1 == 0) && (iRam0066a094 == 0)) && (iRam0066a0a4 == 0)) {
    iVar1 = Get_ShlGlobals();
    if (*(char *)(iVar1 + 0x2da) != '\0') {
      iVar1 = Get_ShlGlobals();
      if (*(char *)(iVar1 + 0x2db) == '\0') {
        if (this[0x43] == 2) {
          iVar1 = Get_ShlGlobals();
          if ((((this[0x210] <= *(int4 *)(iVar1 + 0x2f8)) &&
               (*(int4 *)(iVar1 + 0x2f8) < this[0x212])) &&
              (this[0x211] <= *(int4 *)(iVar1 + 0x2fc))) && (*(int4 *)(iVar1 + 0x2fc) < this[0x213])
             ) {
            ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a2 + 0x4c))))((int4)(a2),(int4)(1));
            iVar1 = Get_DlgGlobals();
            if ((*(int4 *)(iVar1 + 0x24) != 0) && (this[0x43] != 0)) {
              iVar5 = 0;
              iVar4 = -0x7b5b0000;
              iVar3 = 0x85d;
              iVar1 = Get_DlgGlobals();
              ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a755c)))((int4)(*(int4 *)(iVar1 + 0x24)),(int4)(iVar3),(int4)(iVar4),(int4)(iVar5));
            }
            this[0x43] = 0;
            ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*a2 + 0x2a8))))((int4)(a2),(int4)(1),(int4)(-1));
            iVar1 = Get_ShlGlobals();
            piVar6 = (int4 *)0x0;
            *(xunknown4 *)(iVar1 + 0x514) = 10;
            piVar2 = (int4 *)Get_EmptySprite();
            PushEventToAllPetz(0x12,a2,piVar2,piVar6);
            return;
          }
        }
        else {
          iVar1 = Get_ShlGlobals();
          if (((this[0x20c] <= *(int4 *)(iVar1 + 0x2f8)) && (*(int4 *)(iVar1 + 0x2f8) < this[0x20e])
              ) && ((this[0x20d] <= *(int4 *)(iVar1 + 0x2fc) &&
                    (*(int4 *)(iVar1 + 0x2fc) < this[0x20f])))) {
            ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a2 + 0x4c))))((int4)(a2),(int4)(1));
            iVar1 = Get_DlgGlobals();
            if ((*(int4 *)(iVar1 + 0x24) != 0) && (this[0x43] != 2)) {
              iVar5 = 0;
              iVar4 = -0x7b5b0000;
              iVar3 = 0x85d;
              iVar1 = Get_DlgGlobals();
              ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a755c)))((int4)(*(int4 *)(iVar1 + 0x24)),(int4)(iVar3),(int4)(iVar4),(int4)(iVar5));
            }
            this[0x43] = 2;
            ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*a2 + 0x2a8))))((int4)(a2),(int4)(0),(int4)(-1));
            iVar1 = Get_ShlGlobals();
            piVar6 = (int4 *)0x0;
            *(xunknown4 *)(iVar1 + 0x514) = 10;
            piVar2 = (int4 *)Get_EmptySprite();
            PushEventToAllPetz(0x11,a2,piVar2,piVar6);
          }
        }
      }
    }
  }
  return;
}
#undef iRam0066a0a4
#undef iRam0066a094

/* 4dfa60 */
extern void __thiscall AlpoSprite__RunUpdate(int4 *this);
void __thiscall Sprite_Cabn__RunUpdate(int4 *this);
void __thiscall Sprite_Cabn__RunUpdate(int4 *this)

{
  int4 *piVar1;
  
  AlpoSprite__RunUpdate(this);
  piVar1 = this + -0xd0c;
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(this[-0xd0c] + 0x1ac))))((int4)(piVar1),(int4)(0));
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 0x4c))))((int4)(piVar1),(int4)(1));
  return;
}

/* 4dfa90 */
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
int4 __thiscall Sprite_Cabn__GetDropTest(int4 *this, int4 *a1);
#define axStack_8 (*(xunknown1 (*) [8])(_stk+0))
int4 __thiscall Sprite_Cabn__GetDropTest(int4 *this, int4 *a1)

{
  char _stk[8] __attribute__((aligned(4)));

  bool bVar1;
  int4 *piVar2;
  int4 *piVar3;
  int4 iVar4;

  
  piVar2 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a1 + 0x34))))((int4)(a1),(int4)((int4)axStack_8));
  piVar3 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x28))))((int4)(this));
  if ((((*piVar2 < *piVar3) || (piVar3[2] <= *piVar2)) || (piVar2[1] < piVar3[1])) ||
     (piVar3[3] <= piVar2[1])) {
    iVar4 = Get_ShlGlobals();
    piVar2 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x28))))((int4)(this));
    if (*(int4 *)(iVar4 + 0x2f8) < *piVar2) {
      return 0;
    }
    if (piVar2[2] <= *(int4 *)(iVar4 + 0x2f8)) {
      return 0;
    }
    if (*(int4 *)(iVar4 + 0x2fc) < piVar2[1]) {
      return 0;
    }
    if (piVar2[3] <= *(int4 *)(iVar4 + 0x2fc)) {
      return 0;
    }
  }
  bVar1 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a1 + 0x144))))((int4)(a1))&0xff)!=0);
  if (((bVar1) && (bVar1 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a1 + 0x210))))((int4)(a1))&0xff)!=0), !bVar1)) && (this[0xd4f] == 2)) {
    piVar2 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a1 + 0x34))))((int4)(a1),(int4)((int4)axStack_8));
    if (((this[0xf20] <= *piVar2) && (*piVar2 < this[0xf22])) &&
       ((this[0xf21] <= piVar2[1] && (piVar2[1] < this[0xf23])))) {
      return 2;
    }
    iVar4 = Get_ShlGlobals();
    if ((((this[0xf20] <= *(int4 *)(iVar4 + 0x2f8)) && (*(int4 *)(iVar4 + 0x2f8) < this[0xf22])) &&
        (this[0xf21] <= *(int4 *)(iVar4 + 0x2fc))) && (*(int4 *)(iVar4 + 0x2fc) < this[0xf23])) {
      return 2;
    }
  }
  if (((int4 *)this[0xed9] == (int4 *)0x0) ||
     (iVar4 = RTDynamicCast((int4 *)this[0xed9],0,A(0x63bf30),A(0x643c98),0), iVar4 == 0)) {
    return 0;
  }
  return 1;
}
#undef axStack_8

/* 4dfc00 */
extern void __thiscall CharacterSprite__DispatchGoals(int4 *this, int4 a1, int4 *a2);
extern int4 __thiscall Oberon__MoveAlpoToHost(int4 *this, int4 *a1, int4 *a2, int4 a3);
extern void __cdecl PetzDelete(void *a1);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall Host__GetHostList(int4 *this, int4 *a1, int4 *a2, int4 a3);
extern int4 __thiscall Match__ctor(int4 *this, int4 a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
extern int4 __cdecl sub_406510(int4 a1);
extern void __cdecl PushEventToAllPetz(int4 a1, int4 *a2, int4 *a3, int4 *a4);
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
bool __thiscall Sprite_Cabn__MoveAlpoInside(int4 *this, int4 *a1, int4 *a2);
#define piStack_40 (*(int4 **)(_stk+0))
#define piStack_3c (*(int4 **)(_stk+4))
#define xStack_34 (*(xunknown8 *)(_stk+12))
#define iStack_20 (*(int4 *)(_stk+32))
#define iStack_1c (*(int4 *)(_stk+36))
#define piStack_18 (*(int4 **)(_stk+40))
#define piStack_14 (*(int4 **)(_stk+44))
#define xStack_10 (*(xunknown4 *)(_stk+48))
#define xStack_c (*(xunknown4 *)(_stk+52))
#define xStack_8 (*(xunknown4 *)(_stk+56))
#define iStack_4 (*(int4 *)(_stk+60))
bool __thiscall Sprite_Cabn__MoveAlpoInside(int4 *this, int4 *a1, int4 *a2)

{
  char _stk[64] __attribute__((aligned(4)));

  float8 fVar1;
  float8 fVar2;
  int4 *a1_00;
  int4 *piVar3;
  int4 iVar4;
  int4 iVar5;
  uint4 uVar6;
  int4 *extraout_ECX=0;
  int4 *extraout_ECX_00=0;
  xunknown1 xVar7;
  int4 *piVar8;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  bool bVar9;
  int4 iVar10;
  int4 iVar11;
  int4 iVar12;











  
  a1_00 = a1;
  iStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  piVar8 = (int4 *)0x0;
  piStack_18 = (int4 *)0x0;
  piStack_14 = (int4 *)0x0;
  xStack_10 = 0;
  piStack_18 = (int4 *)sub_463ff0(0);
  iVar5 = *a1;
  iStack_4 = 0;
  piStack_40 = (int4 *)0xffffffff;
  piVar3 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar5 + 0x34))))((int4)(a1),(int4)((int4)&xStack_34));
  iStack_20 = *piVar3;
  iStack_1c = piVar3[1];
  piVar3 = (int4 *)Match__ctor((int4 *)&xStack_34,0);
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  Host__GetHostList(this,(int4 *)&piStack_18,piVar3,1);
  (*(uint1*)((char*)&iStack_4+0)) = 0;
  iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
  XSmartObject__dtor((int4 *)&xStack_34);
  iVar5 = a1[0xd9c];
  (*(uint4*)((char*)&xStack_34+0)) = 0;
  (*(uint4*)((char*)&xStack_34+0)) = 0;
  (*(uint4*)((char*)&xStack_34+4)) = 0x40df4000;
  xStack_34 = B8(32000.0);
  piVar3 = extraout_ECX;
  if ((iVar5 != -1) && (0 < this[0x21a])) {
    a1 = (int4 *)0x0;
    do {
      piVar3 = (int4 *)piStack_18[(int4)piVar8];
      if (((piVar3 != (int4 *)0x0) &&
          (iVar5 = a1_00[0xd9c], iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x18c))))((int4)(piVar3),(int4)(2)), iVar4 == iVar5))
         && (iVar5 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piStack_18[(int4)piVar8] + 0x1a8))))((int4)((int4 *)piStack_18[(int4)piVar8])), (char)iVar5 != '\0')) {
        piVar3 = (int4 *)(this[0x21e] + (int4)a1);
        fVar2 = (float8)((piVar3[2] + *piVar3) / 2 - iStack_20);
        fVar1 = (float8)((piVar3[3] + piVar3[1]) / 2 - iStack_1c);
        fVar1 = SQRT(fVar2 * fVar2 + fVar1 * fVar1);
        if (fVar1 < f8_(xStack_34)) {
          xStack_34 = B8(fVar1);
          piStack_40 = piVar8;
        }
      }
      piVar8 = (int4 *)((int4)piVar8 + 1);
      piVar3 = a1 + 4;
      a1 = piVar3;
    } while ((int4)piVar8 < this[0x21a]);
    if (piStack_40 != (int4 *)0xffffffff) {
      iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)(piStack_18[(int4)piStack_40] + 0x3430) + 0x14))))((int4)((int4 *)(piStack_18[(int4)piStack_40] + 0x3430)),(int4)((int4)a1_00),(int4)(0));
      xVar7 = (xunknown1)iVar5;
      iStack_4 = 0xffffffff;
      CharacterSprite__DispatchGoals((int4 *)&piStack_18,(int4)piStack_18,piStack_14);
      sub_406510((int4)&piStack_18);
      goto code_r0x004dffe5;
    }
  }
  fVar1 = f8_(xStack_34);
  iVar5 = a1_00[0xd9d];
  (*(uint4*)((char*)&xStack_34+0)) = 0;
  xStack_34 = B8(F8(B8(fVar1) & 0xffffffff00000000));
  (*(uint4*)((char*)&xStack_34+0)) = 0;
  (*(uint4*)((char*)&xStack_34+4)) = 0x40df4000;
  xStack_34 = B8(32000.0);
  if ((iVar5 == -1) ||
     (iVar5 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a1_00 + 0x1a8))))((int4)(a1_00)), piVar3 = extraout_ECX_00, (char)iVar5 == '\0'))
  {
code_r0x004dfffa:
    fVar1 = f8_(xStack_34);
    iVar5 = this[0x21a];
    iVar4 = 0;
    (*(uint4*)((char*)&xStack_34+0)) = 0;
    xStack_34 = B8(F8(B8(fVar1) & 0xffffffff00000000));
    (*(uint4*)((char*)&xStack_34+0)) = 0;
    (*(uint4*)((char*)&xStack_34+4)) = 0x40df4000;
    xStack_34 = B8(32000.0);
    a1 = (int4 *)0x0;
    if (0 < iVar5) {
      piStack_3c = piStack_18;
      do {
        if (*piStack_3c == 0) {
          piVar3 = (int4 *)(this[0x21e] + iVar4);
          fVar2 = (float8)((piVar3[2] + *piVar3) / 2 - iStack_20);
          fVar1 = (float8)((piVar3[3] + piVar3[1]) / 2 - iStack_1c);
          fVar1 = SQRT(fVar2 * fVar2 + fVar1 * fVar1);
          if (fVar1 < f8_(xStack_34)) {
            xStack_34 = B8(fVar1);
            piStack_40 = a1;
          }
        }
        piVar3 = (int4 *)this[0x21a];
        a1 = (int4 *)((int4)a1 + 1);
        piStack_3c = piStack_3c + 1;
        iVar4 = iVar4 + 0x10;
      } while ((int4)a1 < (int4)piVar3);
    }
    if (piStack_40 == (int4 *)0xffffffff) {
      AffinityDescriptor__dtor(piVar3);
      if ((a2 != (int4 *)0x0) && (iVar5 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a2 + 0x240))))((int4)(a2)), (char)iVar5 != '\0')) {
        iVar5 = *a1_00;
        iVar4 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
        uVar6 = iVar4 >> 2 & 0x800000ff;
        if ((int4)uVar6 < 0) {
          uVar6 = (uVar6 - 1 | 0xffffff00) + 1;
        }
        ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar5 + 0x1f0))))((int4)(a1_00),(int4)(0x1e),(int4)(uVar6 - 0x80));
      }
      iStack_4 = 0xffffffff;
      if (piStack_18 != (int4 *)0x0) {
        PetzDelete(piStack_18);
      }
      xVar7 = 0;
      goto code_r0x004dffe5;
    }
  }
  else {
    piVar8 = (int4 *)0x0;
    if (0 < this[0x21a]) {
      a1 = (int4 *)0x0;
      do {
        piVar3 = (int4 *)piStack_18[(int4)piVar8];
        if ((piVar3 != (int4 *)0x0) &&
           (iVar5 = a1_00[0xd9d], iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x18c))))((int4)(piVar3),(int4)(2)), iVar4 == iVar5))
        {
          piVar3 = (int4 *)(this[0x21e] + (int4)a1);
          fVar2 = (float8)((piVar3[2] + *piVar3) / 2 - iStack_20);
          fVar1 = (float8)((piVar3[3] + piVar3[1]) / 2 - iStack_1c);
          fVar1 = SQRT(fVar2 * fVar2 + fVar1 * fVar1);
          if (fVar1 < f8_(xStack_34)) {
            xStack_34 = B8(fVar1);
            piStack_40 = piVar8;
          }
        }
        piVar8 = (int4 *)((int4)piVar8 + 1);
        piVar3 = a1 + 4;
        a1 = piVar3;
      } while ((int4)piVar8 < this[0x21a]);
    }
    if (piStack_40 == (int4 *)0xffffffff) goto code_r0x004dfffa;
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(a1_00[0xd0c] + 0x14))))((int4)(a1_00 + 0xd0c),(int4)(piStack_18[(int4)piStack_40]),(int4)(0));
  }
  Oberon__MoveAlpoToHost
            ((int4 *)A(0x66a810),a1_00,(int4 *)(-(uint4)(this != (int4 *)0x3430) & (uint4)this),
             (int4)piStack_40);
  if ((a2 != (int4 *)0x0) && (PushEventToAllPetz(1,a1_00,a2,(int4 *)0x0), (char)this[0x21d] != '\0')
     ) {
    iVar5 = this[-0xd0c];
    iVar12 = 0;
    iVar11 = 0;
    iVar10 = 100;
    bVar9 = false;
    iVar4 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    uVar6 = iVar4 >> 2 & 0x80000001;
    if ((int4)uVar6 < 0) {
      uVar6 = (uVar6 - 1 | 0xfffffffe) + 1;
    }
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(iVar5 + 0x2a4))))((int4)(this + -0xd0c),(int4)((int4 *)&xStack_34),(int4)(uVar6 + 7),(int4)(((int4)(bVar9)&0xff)!=0),(int4)(iVar10),(int4)(iVar11),(int4)(iVar12));
  }
  iVar5 = (int4)piStack_40 * 8;
  iVar4 = this[0x221];
  iVar10 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
  *(int4 *)(iVar5 + iVar4) = (int4)(CONCAT44(iVar10 >> 0x1f,iVar10 >> 2) % 6) + -3;
  *(xunknown4 *)(iVar5 + 4 + this[0x221]) = 0xfffffffb;
  ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*a1_00 + 0x2cc))))((int4)(a1_00),(int4)(((int4)piStack_40 / this[0x218] - this[0x219]) + 5),(int4)(this[0x21e] + (int4)piStack_40 * 0x10),(int4)(iVar5 + this[0x221]));
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a1_00 + 0x1cc))))((int4)(a1_00));
  iStack_4 = 0xffffffff;
  if (piStack_18 != (int4 *)0x0) {
    PetzDelete(piStack_18);
  }
  xVar7 = 1;
code_r0x004dffe5:
  *unaff_FS_OFFSET = xStack_c;
  return (bool)xVar7;
}
#undef piStack_40
#undef piStack_3c
#undef xStack_34
#undef iStack_20
#undef iStack_1c
#undef piStack_18
#undef piStack_14
#undef xStack_10
#undef xStack_c
#undef xStack_8
#undef iStack_4

/* 4e0140 */
extern int4 __thiscall Petz5Filmstrip__GetBounds_4391e0(int4 *this, int4 *ret, char *a1);
extern int4 __thiscall Petz5Filmstrip__GetBounds(int4 *this, int4 *ret, int2 a1);
extern int4 __thiscall XSmartObject__ctor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall sub_42c510(int4 *this, int4 a1);
extern int4 __thiscall Host__GetHostList(int4 *this, int4 *a1, int4 *a2, int4 a3);
extern void __thiscall XDLink__dtor(int4 *this);
#define a1 (*(bool*)&a1_w)
#define _a1 (*(int4*)&a1_w)
#define iStack_30 (*(int4 *)(_stk+0))
#define iStack_2c (*(int4 *)(_stk+4))
#define pvStack_28 (*(void **)(_stk+8))
#define xStack_24 (*(xunknown4 *)(_stk+12))
#define xStack_20 (*(xunknown4 *)(_stk+16))
#define iStack_1c (*(int4 *)(_stk+20))
#define piStack_18 (*(int4 **)(_stk+24))
#define xStack_10 (*(xunknown4 *)(_stk+32))
#define xStack_c (*(xunknown4 *)(_stk+36))
#define xStack_8 (*(xunknown4 *)(_stk+40))
#define iStack_4 (*(int4 *)(_stk+44))
void __thiscall Sprite_Cabn__FixRects(int4 *this, uint4 a1_w)

{
  char _stk[48] __attribute__((aligned(4)));

  int4 iVar1;
  int4 iVar2;
  int4 iVar3;
  int4 iVar4;
  bool bVar5;
  int4 *piVar6;
  int4 iVar7;
  int4 iVar8;
  int4 iVar9;
  int4 iVar10;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;











  
  iStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  iVar9 = 0;
  pvStack_28 = (void *)0x0;
  xStack_24 = 0;
  xStack_20 = 0;
  pvStack_28 = (void *)sub_463ff0(0);
  iVar10 = *this;
  iStack_4 = 0;
  bVar5 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar10 + 0x238))))((int4)(this))&0xff)!=0);
  if ((bVar5) || (a1)) {
    ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x23c))))((int4)(this),(int4)(((int4)(false)&0xff)!=0))&0xff)!=0);
    piVar6 = (int4 *)Petz5Filmstrip__GetBounds
                               ((int4 *)this[0xf09],&iStack_1c,*(int2 *)(this[0xf09] + 0x112));
    iVar10 = piVar6[1];
    iVar1 = *piVar6;
    piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x28))))((int4)(this));
    iStack_30 = *piVar6 - iVar1;
    iStack_2c = piVar6[1] - iVar10;
    piVar6 = (int4 *)Petz5Filmstrip__GetBounds_4391e0
                               ((int4 *)this[0xf09],&iStack_1c,(char *)A(0x64a6f0));
    this[0xf18] = *piVar6;
    this[0xf1a] = piVar6[2];
    this[0xf19] = piVar6[1];
    this[0xf1b] = piVar6[3];
    sub_42c510(this + 0xf18,(int4)&iStack_30);
    piVar6 = (int4 *)Petz5Filmstrip__GetBounds_4391e0
                               ((int4 *)this[0xf09],&iStack_1c,(char *)A(0x64a6e8));
    this[0xf1c] = *piVar6;
    this[0xf1e] = piVar6[2];
    this[0xf1d] = piVar6[1];
    this[0xf1f] = piVar6[3];
    sub_42c510(this + 0xf1c,(int4)&iStack_30);
    piVar6 = (int4 *)Petz5Filmstrip__GetBounds_4391e0
                               ((int4 *)this[0xf09],&iStack_1c,(char *)A(0x63e230));
    this[0xf20] = *piVar6;
    this[0xf22] = piVar6[2];
    this[0xf21] = piVar6[1];
    this[0xf23] = piVar6[3];
    sub_42c510(this + 0xf20,(int4)&iStack_30);
    if (0 < this[0xf2b]) {
      _a1 = 0;
      do {
        iVar7 = iVar9 / this[0xf24];
        iVar10 = this[0xf28];
        iVar1 = this[0xf21];
        iVar8 = iVar9 % this[0xf24];
        iVar2 = this[0xf27];
        iVar3 = this[0xf20];
        iVar4 = this[0xf21];
        piVar6 = (int4 *)(this[0xf2a] + _a1);
        iVar9 = iVar9 + 1;
        _a1 = _a1 + 0x10;
        *piVar6 = iVar2 * iVar8 + this[0xf20];
        piVar6[1] = iVar10 * iVar7 + iVar4;
        piVar6[2] = (iVar8 + 1) * iVar2 + iVar3;
        piVar6[3] = (iVar7 + 1) * iVar10 + iVar1;
      } while (iVar9 < this[0xf2b]);
    }
    if ((char)this[0xd0e] != '\0') {
      XSmartObject__ctor(&iStack_1c);
      iStack_1c = A(0x5b696c);
      xStack_10 = 0;
      (*(uint1*)((char*)&iStack_4+0)) = 1;
      (*(uint1*)((char*)&iStack_4+0)) = 1;
      Host__GetHostList(this + 0xd0c,(int4 *)&pvStack_28,&iStack_1c,1);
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
      iVar10 = 0;
      if (0 < this[0xf26]) {
        iVar9 = 0;
        do {
          piVar6 = *(int4 **)((int4)pvStack_28 + iVar10 * 4);
          if (piVar6 != (int4 *)0x0) {
            ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*piVar6 + 0x2cc))))((int4)(piVar6),(int4)((iVar10 / this[0xf24] - this[0xf25]) + 5),(int4)(this[0xf2a] + iVar9),(int4)(this[0xf2d] + iVar10 * 8));
          }
          iVar10 = iVar10 + 1;
          iVar9 = iVar9 + 0x10;
        } while (iVar10 < this[0xf26]);
      }
    }
  }
  iStack_4 = 0xffffffff;
  if (pvStack_28 != (void *)0x0) {
    PetzDelete(pvStack_28);
  }
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef a1
#undef _a1
#undef iStack_30
#undef iStack_2c
#undef pvStack_28
#undef xStack_24
#undef xStack_20
#undef iStack_1c
#undef piStack_18
#undef xStack_10
#undef xStack_c
#undef xStack_8
#undef iStack_4

/* 4e0430 */
void __thiscall Sprite_Cabn__RealFillOnce(int4 *this, int4 a1, bool a2);
void __thiscall Sprite_Cabn__RealFillOnce(int4 *this, int4 a1, bool a2)

{
  int4 iVar1;
  char *pcVar2;
  int4 iVar3;
  
  switch(this[0x224]) {
  case 0:
    if (!a2) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0x24))))((int4)(this),(int4)((char *)A(0x64a74c)),(int4)(0),(int4)(4));
    }
    if ((a1 != 0) && (a1 != 2)) goto code_r0x004e04fc;
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0x24))))((int4)(this),(int4)((char *)A(0x64a740)),(int4)(0),(int4)(0));
    iVar1 = *this;
    iVar3 = 2;
    pcVar2 = (char *)A(0x64a738);
    break;
  case 1:
    if (!a2) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0x24))))((int4)(this),(int4)((char *)A(0x64a724)),(int4)(0),(int4)(0));
    }
  default:
    goto code_r0x004e04fc;
  case 3:
    if ((a1 != 1) && (a1 != 2)) goto code_r0x004e04fc;
    iVar1 = *this;
    iVar3 = 1;
    pcVar2 = (char *)A(0x64a71c);
    break;
  case 4:
    if ((a1 == 0) || (a1 == 2)) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0x24))))((int4)(this),(int4)((char *)A(0x64a70c)),(int4)(0),(int4)(2));
    }
    if ((a1 != 1) && (a1 != 2)) goto code_r0x004e04fc;
    iVar1 = *this;
    iVar3 = 1;
    pcVar2 = (char *)A(0x64a6f8);
  }
  ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(iVar1 + 0x24))))((int4)(this),(int4)(pcVar2),(int4)(0),(int4)(iVar3));
code_r0x004e04fc:
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(this[-0xd0c] + 0x1ac))))((int4)(this + -0xd0c),(int4)(1));
  return;
}

/* 4e0530 */
void __thiscall Sprite_Cabn__PlayFoleySound(int4 *this, int4 a1, int4 a2);
#define aiStack_28 (*(int4 (*) [5])(_stk+0))
#define aiStack_14 (*(int4 (*) [5])(_stk+20))
void __thiscall Sprite_Cabn__PlayFoleySound(int4 *this, int4 a1, int4 a2)

{
  char _stk[40] __attribute__((aligned(4)));

  int4 iVar1;
  int4 iVar2;
  uint4 uVar3;
  bool bVar4;
  int4 iVar5;
  int4 iVar6;
  int4 iVar7;


  
  if (a1 == 0) {
    iVar1 = *this;
    iVar7 = 0;
    iVar6 = 0;
    iVar5 = 100;
    bVar4 = false;
    iVar2 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    uVar3 = iVar2 >> 2 & 0x80000003;
    if ((int4)uVar3 < 0) {
      uVar3 = (uVar3 - 1 | 0xfffffffc) + 1;
    }
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(iVar1 + 0x2a4))))((int4)(this),(int4)(aiStack_14),(int4)(uVar3),(int4)(((int4)(bVar4)&0xff)!=0),(int4)(iVar5),(int4)(iVar6),(int4)(iVar7));
  }
  else if (a1 == 1) {
    iVar1 = *this;
    iVar7 = 0;
    iVar6 = 0;
    iVar5 = 100;
    bVar4 = false;
    iVar2 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(iVar1 + 0x2a4))))((int4)(this),(int4)(aiStack_28),(int4)((int4)(CONCAT44(iVar2 >> 0x1f,iVar2 >> 2) % 3) + 4),(int4)(((int4)(bVar4)&0xff)!=0),(int4)(iVar5),(int4)(iVar6),(int4)(iVar7));
    return;
  }
  return;
}
#undef aiStack_28
#undef aiStack_14

/* 4e05b0 */
extern void __thiscall AlpoSprite__Draw(int4 *this, int4 *a1, int4 *a2, int4 *a3, int4 a4);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XDLink__Detach(int4 *this);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall Host__GetHostList(int4 *this, int4 *a1, int4 *a2, int4 a3);
void __thiscall Sprite_Cabn__Draw(int4 *this, int4 *a1, int4 *a2, int4 *a3, int4 a4);
#define pvStack_28 (*(void **)(_stk+0))
#define xStack_24 (*(xunknown4 *)(_stk+4))
#define xStack_20 (*(xunknown4 *)(_stk+8))
#define iStack_1c (*(int4 *)(_stk+12))
#define piStack_18 (*(int4 **)(_stk+16))
#define piStack_14 (*(int4 **)(_stk+20))
#define xStack_10 (*(xunknown4 *)(_stk+24))
#define xStack_c (*(xunknown4 *)(_stk+28))
#define xStack_8 (*(xunknown4 *)(_stk+32))
#define iStack_4 (*(int4 *)(_stk+36))
void __thiscall Sprite_Cabn__Draw(int4 *this, int4 *a1, int4 *a2, int4 *a3, int4 a4)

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
  xStack_24 = 0;
  xStack_20 = 0;
  pvStack_28 = (void *)sub_463ff0(0);
  iVar2 = this[0xd4f];
  iStack_4 = 0;
  if (iVar2 == 2) {
    AlpoSprite__Draw(this,a1,a2,a3,a4);
    piStack_14 = &iStack_1c;
    piStack_18 = &iStack_1c;
    iStack_1c = A(0x5b696c);
    xStack_10 = 0;
    (*(uint1*)((char*)&iStack_4+0)) = 1;
    (*(uint1*)((char*)&iStack_4+0)) = 1;
    Host__GetHostList(this + 0xd0c,(int4 *)&pvStack_28,&iStack_1c,1);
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
    iStack_1c = A(0x5a76ac);
    if (piStack_18 != &iStack_1c) {
      XDLink__Detach(&iStack_1c);
    }
    iVar2 = 0;
    if (0 < this[0xf26]) {
      do {
        piVar1 = *(int4 **)((int4)pvStack_28 + iVar2 * 4);
        if (piVar1 != (int4 *)0x0) {
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 0x2d4))))((int4)(piVar1),(int4)((int4)a3));
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 < this[0xf26]);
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
#undef xStack_24
#undef xStack_20
#undef iStack_1c
#undef piStack_18
#undef piStack_14
#undef xStack_10
#undef xStack_c
#undef xStack_8
#undef iStack_4

/* 4e3f80 */
extern void __thiscall AlpoSprite__AddAlpoExtraCode(int4 *this, int4 *a1);
void __thiscall Sprite_Cabn__AddAlpoExtraCode(int4 *this, int4 *a1);
void __thiscall Sprite_Cabn__AddAlpoExtraCode(int4 *this, int4 *a1)

{
  int4 iVar1;
  
  iVar1 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a1 + 0x1c4))))((int4)(a1));
  if (iVar1 == 1) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a1 + 0x1c8))))((int4)(a1),(int4)(0));
  }
  iVar1 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a1 + 0x18c))))((int4)(a1),(int4)(0xe));
  if (iVar1 == 1) {
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*a1 + 400))))((int4)(a1),(int4)(0xe),(int4)(0));
  }
  AlpoSprite__AddAlpoExtraCode(this,a1);
  return;
}

/* 584210 */
int2 __thiscall Sprite_Cabn__GetClassID(int4 *this);
int2 __thiscall Sprite_Cabn__GetClassID(int4 *this)

{
  return 0xd1;
}
