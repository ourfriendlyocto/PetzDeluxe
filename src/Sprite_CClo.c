#include "petz.h"

/* 4e54a0 */
extern int4 __thiscall AlpoSprite__ctor(int4 *this, int4 x0);
extern int4 __thiscall sub_48d360(int4 *this, int4 a1);
extern void __thiscall CharacterSprite__DispatchGoals(int4 *this, int4 a1, int4 *a2);
extern int4 __thiscall sub_47bac0(int4 *this, int4 a1);
extern int4 __thiscall sub_4efa00(int4 *this, int4 a1);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall sub_4ca750(int4 *this, int4 a1);
int4 __thiscall Sprite_CClo__ctor(int4 *this, int4 x0);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall Sprite_CClo__ctor(int4 *this, int4 x0)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *this_00;
  int4 iVar1;
  int4 *piVar2;
  int4 *piVar3;
  int4 *piVar4;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  if (x0 != 0) {
    piVar3 = this + 0xf4a;
    this[0x4c] = A(0x5bac7c);
    this[0xd0d] = A(0x5bac74);
    this[0xf4c] = (int4)piVar3;
    this[0xf4b] = (int4)piVar3;
    *piVar3 = A(0x5a76d0);
    xStack_4 = 0;
  }
  AlpoSprite__ctor(this,0);
  xStack_4 = 1;
  this[0xf26] = 0;
  this[0xf27] = 0;
  this[0xf28] = 0;
  iVar1 = sub_463ff0(0);
  this[0xf26] = iVar1;
  (*(uint1*)((char*)&xStack_4+0)) = 2;
  (*(uint1*)((char*)&xStack_4+0)) = 2;
  this[0xf29] = 0;
  this[0xf2a] = 0;
  this[0xf2b] = 0;
  iVar1 = sub_463ff0(0);
  this[0xf29] = iVar1;
  piVar3 = this + 0xf2c;
  (*(uint1*)((char*)&xStack_4+0)) = 3;
  (*(uint1*)((char*)&xStack_4+0)) = 3;
  *piVar3 = 0;
  this[0xf2d] = 0;
  this[0xf2e] = 0;
  iVar1 = sub_463ff0(0);
  *piVar3 = iVar1;
  this_00 = this + 0xf2f;
  (*(uint1*)((char*)&xStack_4+0)) = 4;
  (*(uint1*)((char*)&xStack_4+0)) = 4;
  *this_00 = 0;
  this[0xf30] = 0;
  this[0xf31] = 0;
  iVar1 = sub_463ff0(0);
  *this_00 = iVar1;
  (*(uint1*)((char*)&xStack_4+0)) = 5;
  (*(uint1*)((char*)&xStack_4+0)) = 5;
  this[0xf40] = 0;
  this[0xf41] = 0;
  this[0xf42] = 0;
  iVar1 = sub_463ff0(0);
  this[0xf40] = iVar1;
  (*(uint1*)((char*)&xStack_4+0)) = 6;
  (*(uint1*)((char*)&xStack_4+0)) = 6;
  this[0xf43] = 0;
  this[0xf44] = 0;
  this[0xf45] = 0;
  iVar1 = sub_463ff0(0);
  this[0xf43] = iVar1;
  (*(uint1*)((char*)&xStack_4+0)) = 7;
  (*(uint1*)((char*)&xStack_4+0)) = 7;
  this[0xf46] = 0;
  this[0xf47] = 0;
  this[0xf48] = 0;
  iVar1 = sub_463ff0(0);
  this[0xf46] = iVar1;
  *this = A(0x5ba99c);
  this[0xd0c] = A(0x5ba968);
  this[0xd93] = A(0x5ba958);
  iVar1 = *(int4 *)(this[0x4c] + 4);
  (*(uint1*)((char*)&xStack_4+0)) = 8;
  xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),8);
  piVar4 = this + 0xf20;
  piVar2 = this + 0xf1a;
  *(xunknown4 *)(iVar1 + 0x130 + (int4)this) = A(0x5ba948);
  *(xunknown1 *)((int4)this + 0x3665) = 0;
  *(xunknown1 *)((int4)this + 0x3667) = 0;
  *(xunknown1 *)(this + 0xd9a) = 0;
  *(xunknown1 *)((int4)this + 0x3669) = 0;
  *(xunknown1 *)((int4)this + 0x366a) = 0;
  iVar1 = 0;
  do {
    piVar2[-2] = 0;
    piVar2[-1] = 0;
    *piVar2 = 0;
    piVar2[1] = 0;
    piVar4[2] = 0;
    *piVar4 = 0;
    *(xunknown1 *)((int4)this + iVar1 + 0x3c90) = 0;
    iVar1 = iVar1 + 1;
    piVar2 = piVar2 + 4;
    piVar4 = piVar4 + 1;
  } while (iVar1 < 2);
  this[0xf27] = 0;
  this[0xf2a] = 0;
  CharacterSprite__DispatchGoals(piVar3,*piVar3,(int4 *)this[0xf2d]);
  this[0xf2d] = 0;
  CharacterSprite__DispatchGoals(this_00,*this_00,(int4 *)this[0xf30]);
  this[0xf30] = 0;
  *(xunknown1 *)(this + 0xf32) = 1;
  this[0xf33] = 0;
  this[0xf34] = 0;
  this[0xf35] = 0;
  this[0xf36] = 0;
  this[0xf37] = 0;
  this[0xf38] = 0;
  this[0xf39] = 0;
  this[0xf3a] = 0;
  this[0xf3b] = 0;
  this[0xf3c] = 5;
  this[0xf3d] = 3;
  this[0xf3e] = 0;
  this[0xf3f] = 0;
  piVar3 = (int4 *)sub_47bac0(this + 0xf40,0xf);
  sub_48d360(piVar3,piVar3[2]);
  piVar3 = (int4 *)sub_4efa00(this + 0xf43,this[0xf3d] * this[0xf3c]);
  sub_4ca750(piVar3,piVar3[2]);
  *unaff_FS_OFFSET = xStack_c;
  return (int4)this;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4e5760 */
int2 __thiscall Sprite_CClo__GetClassID(int4 *this);
int2 __thiscall Sprite_CClo__GetClassID(int4 *this)

{
  return 0xca;
}

/* 4e57a0 */
extern void __thiscall CharacterSprite__DispatchGoals(int4 *this, int4 a1, int4 *a2);
extern int4 __thiscall sub_406460(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern int4 __stdcall sub_42c660(int4 a1, int4 a2);
extern int4 __cdecl sub_406510(int4 a1);
extern void __thiscall AlpoSprite__dtor(int4 *this);
void __thiscall Sprite_CClo__dtor(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define iStack_4 (*(int4 *)(_stk+8))
void __thiscall Sprite_CClo__dtor(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *this_00;
  int4 *this_01;
  int4 *piVar1;
  int4 a1;
  void *pvVar2;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  iStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  *this = A(0x5ba99c);
  this[0xd0c] = A(0x5ba968);
  this[0xd93] = A(0x5ba958);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5ba948);
  piVar1 = (int4 *)this[0xf2a];
  a1 = this[0xf29];
  this_00 = this + 0xf29;
  iStack_4 = 7;
  CharacterSprite__DispatchGoals(this_00,a1,piVar1);
  piVar1 = this + 0xf2c;
  this[0xf2a] = 0;
  sub_406460(piVar1);
  this_01 = this + 0xf2f;
  sub_42c660(this[0xf2f],this[0xf30]);
  sub_406460(this_01);
  (*(uint1*)((char*)&iStack_4+0)) = 6;
  (*(uint1*)((char*)&iStack_4+0)) = 6;
  sub_406510((int4)(this + 0xf46));
  (*(uint1*)((char*)&iStack_4+0)) = 5;
  (*(uint1*)((char*)&iStack_4+0)) = 5;
  sub_406510((int4)(this + 0xf43));
  pvVar2 = (void *)this[0xf40];
  (*(uint1*)((char*)&iStack_4+0)) = 4;
  (*(uint1*)((char*)&iStack_4+0)) = 4;
  if (pvVar2 != (void *)0x0) {
    PetzDelete(pvVar2);
    this[0xf40] = 0;
  }
  pvVar2 = (void *)*this_01;
  (*(uint1*)((char*)&iStack_4+0)) = 3;
  (*(uint1*)((char*)&iStack_4+0)) = 3;
  if (pvVar2 != (void *)0x0) {
    PetzDelete(pvVar2);
    *this_01 = 0;
  }
  pvVar2 = (void *)*piVar1;
  (*(uint1*)((char*)&iStack_4+0)) = 2;
  (*(uint1*)((char*)&iStack_4+0)) = 2;
  if (pvVar2 != (void *)0x0) {
    PetzDelete(pvVar2);
    *piVar1 = 0;
  }
  pvVar2 = (void *)*this_00;
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  if (pvVar2 != (void *)0x0) {
    PetzDelete(pvVar2);
    *this_00 = 0;
  }
  pvVar2 = (void *)this[0xf26];
  (*(uint1*)((char*)&iStack_4+0)) = 0;
  iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
  if (pvVar2 != (void *)0x0) {
    PetzDelete(pvVar2);
    this[0xf26] = 0;
  }
  iStack_4 = 0xffffffff;
  AlpoSprite__dtor(this);
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef xStack_c
#undef xStack_8
#undef iStack_4

/* 4e5930 */
extern bool __thiscall Petz5Filmstrip__LoadFilmstrip(int4 *this, char *a1);
extern int4 __thiscall Petz5Filmstrip__ctor(int4 *this, int4 *a1);
extern void __thiscall Petz5Filmstrip__JumpCut(int4 *this, int2 a1);
extern int4 __thiscall Petz5Filmstrip__GetBounds_4391e0(int4 *this, int4 *ret, char *a1);
extern int4 __thiscall Oberon__AddAlpo(int4 *this, int4 *a1);
extern int4 __thiscall LoadInfo__ctor(int4 *this, int2 a1, char *a2);
extern int2 __thiscall Petz5Filmstrip__GetCommentIndex(int4 *this, char *a1);
extern int4 __cdecl sub_463ff0(int4 a1);
extern bool __thiscall XSound__XSoundInit(int4 *this, char *a1);
extern void __thiscall Host__InitHost(int4 *this, int4 a1, bool a2, int4 a3);
void __thiscall Sprite_CClo__InitCClo(int4 *this, int2 a1, int4 *a2);
#define aiStack_44c (*(int4 (*) [4])(_stk+0))
#define aiStack_43c (*(int4 (*) [268])(_stk+16))
#define xStack_c (*(xunknown4 *)(_stk+1088))
#define xStack_8 (*(xunknown4 *)(_stk+1092))
#define xStack_4 (*(xunknown4 *)(_stk+1096))
void __thiscall Sprite_CClo__InitCClo(int4 *this, int2 a1, int4 *a2)

{
  char _stk[1100] __attribute__((aligned(4)));

  int4 iVar1;
  int2 iVar2;
  int4 iVar3;
  int4 *piVar4;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 iVar5;





  
  xStack_c = *unaff_FS_OFFSET;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  if (a2 == (int4 *)0x0) {
    iVar3 = 0;
  }
  else {
    iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a2 + 8))))((int4)(a2));
  }
  iVar1 = *this;
  iVar5 = 4;
  this[1] = iVar3;
  piVar4 = (int4 *)LoadInfo__ctor(aiStack_43c,a1,(char *)A(0x6459f8));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar1 + 500))))((int4)(this),(int4)(piVar4),(int4)(iVar5));
  this[0xedb] = 0;
  *(xunknown1 *)(this + 0xede) = 1;
  if (*(char *)((int4)this + 0x136) != ((char)0x01)) {
    *(xunknown1 *)((int4)this + 0x137) = 1;
    *(xunknown1 *)(this + 0x4f) = 1;
    *(xunknown1 *)((int4)this + 0x136) = 1;
  }
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 400))))((int4)(this),(int4)(6),(int4)(9));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 400))))((int4)(this),(int4)(7),(int4)(0xc));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 400))))((int4)(this),(int4)(8),(int4)(100));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 400))))((int4)(this),(int4)(9),(int4)(100));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 400))))((int4)(this),(int4)(10),(int4)(100));
  piVar4 = (int4 *)sub_463ff0(0x150);
  xStack_4 = 0;
  if (piVar4 == (int4 *)0x0) {
    piVar4 = (int4 *)0x0;
  }
  else {
    piVar4 = (int4 *)Petz5Filmstrip__ctor(piVar4,(int4 *)this[1]);
  }
  xStack_4 = 0xffffffff;
  this[0xf09] = (int4)piVar4;
  Petz5Filmstrip__LoadFilmstrip(piVar4,(char *)A(0x64aac4));
  piVar4 = (int4 *)this[0xf09];
  iVar2 = Petz5Filmstrip__GetCommentIndex(piVar4,(char *)A(0x64a4e8));
  if (-1 < iVar2) {
    iVar2 = Petz5Filmstrip__GetCommentIndex(piVar4,(char *)A(0x64a4e8));
    Petz5Filmstrip__JumpCut(piVar4,iVar2);
  }
  iVar3 = *this;
  piVar4 = (int4 *)Petz5Filmstrip__GetBounds_4391e0
                             ((int4 *)this[0xf09],aiStack_44c,(char *)A(0x64a4e8));
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar3 + 0x2c))))((int4)(this),(int4)(piVar4));
  XSound__XSoundInit(this,(char *)A(0x64aa4c));
  Oberon__AddAlpo((int4 *)A(0x66a810),this);
  Host__InitHost(this + 0xd0c,0,false,0);
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x1ac))))((int4)(this),(int4)(((int4)(false)&0xff)!=0));
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef aiStack_44c
#undef aiStack_43c
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4e5ae0 */
extern void __thiscall AlpoSprite__RunAlways(int4 *this);
extern int4 __thiscall sub_406460(int4 *this);
extern void __thiscall CharacterSprite__DispatchGoals(int4 *this, int4 a1, int4 *a2);
extern int4 __stdcall sub_42c660(int4 a1, int4 a2);
extern void __thiscall Sprite_CClo__LoadClotData(int4 *this);
void __thiscall Sprite_CClo__RunAlways(int4 *this);
#define iStack_1c (*(int4 *)(_stk+0))
#define iStack_18 (*(int4 *)(_stk+4))
#define aiStack_14 (*(int4 (*) [5])(_stk+8))
void __thiscall Sprite_CClo__RunAlways(int4 *this)

{
  char _stk[28] __attribute__((aligned(4)));

  int4 iVar1;
  int4 iVar2;
  int4 iVar3;
  int4 iVar4;
  int4 *piVar5;
  xunknown4 *pxVar6;



  
  AlpoSprite__RunAlways(this);
  if ((char)this[0x226] != '\0') {
    *(xunknown1 *)(this + 0x226) = 0;
    pxVar6 = (xunknown4 *)this[0x237];
    for (iVar3 = this[0x238]; iVar3 != 0; iVar3 = iVar3 + -1) {
      *pxVar6 = 0;
      pxVar6 = pxVar6 + 1;
    }
    piVar5 = this + -0xd0c;
    CharacterSprite__DispatchGoals(this + 0x21d,this[0x21d],(int4 *)this[0x21e]);
    this[0x21e] = 0;
    sub_406460(this + 0x220);
    sub_42c660(this[0x223],this[0x224]);
    sub_406460(this + 0x223);
    Sprite_CClo__LoadClotData(piVar5);
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar5 + 0x4c))))((int4)(piVar5),(int4)(1));
  }
  iVar3 = 0;
  if (0 < this[0x238]) {
    iStack_1c = 0;
    do {
      if (*(int4 *)(this[0x237] + iVar3 * 4) == 1) {
        piVar5 = this + -0xd0c;
        ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(this[-0xd0c] + 0x2a4))))((int4)(piVar5),(int4)(aiStack_14),(int4)(1),(int4)(((int4)(false)&0xff)!=0),(int4)(100),(int4)(0),(int4)(0));
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar5 + 0x4c))))((int4)(piVar5),(int4)(1));
      }
      iVar2 = this[0x237];
      iVar1 = iVar3 * 4;
      iVar4 = *(int4 *)(iVar2 + iVar3 * 4) + -1;
      iStack_18 = iVar4;
      piVar5 = &iStack_1c;
      if (-1 < iVar4) {
        piVar5 = &iStack_18;
      }
      iVar3 = iVar3 + 1;
      *(int4 *)(iVar2 + iVar1) = *piVar5;
    } while (iVar3 < this[0x238]);
  }
  return;
}
#undef iStack_1c
#undef iStack_18
#undef aiStack_14

/* 4e5bf0 */
extern int4 __cdecl XDownload__DLLNew(int4 a1, char *a2, int4 a3);
extern int4 __cdecl Get_g_CursorSprite(void);
extern void __thiscall XCursor__PushTransitionToNeutral(int4 *this, int4 a1);
extern int4 __thiscall Oberon__MoveAlpoToHost(int4 *this, int4 *a1, int4 *a2, int4 a3);
extern int4 __thiscall Oberon__MoveAlpoToHere(int4 *this, int4 *a1, int4 a2);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern void __thiscall AlpoSprite__RunClicks(int4 *this);
extern int4 __cdecl Get_ShlGlobals(void);
extern void __thiscall XCursor__JumpCutToCursor(int4 *this, int4 a1, bool a2);
#define piRam0066a0a4 (*(int4 **)A(0x66a0a4))
#define piRam00663238 (*(int4 **)A(0x663238))
#define iRam0066a094 (*(int4 *)A(0x66a094))
void __thiscall Sprite_CClo__RunClicks(int4 *this);
#define aiStack_14 (*(int4 (*) [5])(_stk+0))
void __thiscall Sprite_CClo__RunClicks(int4 *this)

{
  char _stk[20] __attribute__((aligned(4)));

  int4 iVar1;
  int4 iVar2;
  int4 *piVar3;
  int4 iVar4;
  int4 iVar5;
  int4 *piVar6;
  uint4 uVar7;
  int4 iVar8;
  xunknown4 *pxVar9;
  int4 iVar10;
  xunknown4 *pxVar11;
  bool bVar12;
  int4 a2;
  int4 a3;
  int4 a4;
  int4 a5;
  int4 *piVar13;

  
  AlpoSprite__RunClicks(this);
  if ((iRam0066a094 == 0) &&
     ((piRam0066a0a4 == (int4 *)0x0 || (piRam0066a0a4 == this + -0xd0c)))) {
    iVar1 = Get_ShlGlobals();
    iVar8 = *(int4 *)(iVar1 + 0x2f8);
    iVar1 = *(int4 *)(iVar1 + 0x2fc);
    iVar2 = Get_ShlGlobals();
    if ((*(char *)(iVar2 + 0x2da) != '\0') &&
       (iVar2 = Get_ShlGlobals(), *(char *)(iVar2 + 0x2db) == '\0')) {
      /* DELUXE: the columns stick out half a column at both ends; use the place the clothes are drawn in, but not the arrows */
      if ((((this[0x22c] < this[0x228] ? this[0x22c] : this[0x228]) <= iVar8) &&
          (((iVar8 < (this[0x22e] > this[0x22a] ? this[0x22e] : this[0x22a]) && (this[0x229] <= iVar1)) && (iVar1 < this[0x22b])))) &&
         !(iVar8 >= this[0x20c] && iVar8 < this[0x20e] && iVar1 >= this[0x20d] && iVar1 < this[0x20f]) &&
         !(iVar8 >= this[0x210] && iVar8 < this[0x212] && iVar1 >= this[0x211] && iVar1 < this[0x213]) &&
         (iVar2 = 0, 0 < this[0x235])) {
        iVar10 = 0;
code_r0x004e5ca7:
        piVar3 = (int4 *)(this[0x234] + iVar10);
        if ((((iVar8 < *piVar3) || (piVar3[2] <= iVar8)) ||
            ((iVar1 < piVar3[1] ||
             ((piVar3[3] <= iVar1 || (*(int4 *)(this[0x237] + iVar2 * 4) != 0)))))) ||
           ((iVar4 = this[0x231] * this[0x227] + iVar2, iVar4 < 0 || (this[0x21e] <= iVar4))))
        goto code_r0x004e5d46;
        a5 = 0;
        a4 = A(0x6450a8);
        a3 = A(0x63bf48);
        a2 = 0;
        iVar5 = this[0x21d] + iVar4 * 0x430;
        piVar3 = (int4 *)XDownload__DLLNew(2,(char *)(iVar5 + 0x202),*(int4 *)(iVar5 + 0x308));
        piVar3 = (int4 *)RTDynamicCast(piVar3,a2,a3,a4,a5);
        if (piVar3 == (int4 *)0x0) goto code_r0x004e5d46;
        ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar3 + 0x2d8))))((int4)(piVar3),(int4)(1),(int4)(0));
        piVar13 = (int4 *)0x0;
        pxVar9 = (xunknown4 *)piVar3[0xd94];
        pxVar11 = (xunknown4 *)A(0x647d28);
        for (iVar10 = 0x90; iVar10 != 0; iVar10 = iVar10 + -1) {
          *pxVar11 = *pxVar9;
          pxVar9 = pxVar9 + 1;
          pxVar11 = pxVar11 + 1;
        }
        iVar10 = *piVar3;
        piVar6 = (int4 *)Get_g_CursorSprite();
        ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar10 + 0x220))))((int4)(piVar3),(int4)(piVar6),(int4)(piVar13));
        ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar3 + 0x2a8))))((int4)(piVar3),(int4)(0),(int4)(-1));
        XCursor__JumpCutToCursor(piRam00663238,0,false);
        iVar10 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar3 + 0x180))))((int4)(piVar3));
        XCursor__PushTransitionToNeutral(piRam00663238,iVar10);
        Oberon__MoveAlpoToHost
                  ((int4 *)A(0x66a810),piVar3,(int4 *)(-(uint4)(this != (int4 *)0x3430) & (uint4)this),
                   -1);
        Oberon__MoveAlpoToHere((int4 *)A(0x66a810),piVar3,-1);
        iVar10 = Get_ShlGlobals();
        *(xunknown4 *)(iVar10 + 0x514) = 10;
        *(xunknown4 *)(this[0x237] + iVar2 * 4) = 0xe;
        *(xunknown1 *)(this[0x220] + iVar4) = 0;
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(this[-0xd0c] + 0x4c))))((int4)(this + -0xd0c),(int4)(1));
      }
code_r0x004e5e2c:
      iVar2 = 0;
      piVar3 = this + 0x20c;
      piVar13 = this + 0x214;
      do {
        if ((((iVar8 < *piVar3) || (piVar3[2] <= iVar8)) || (iVar1 < piVar3[1])) ||
           (piVar3[3] <= iVar1)) {
          if (*piVar13 == 1) {
            *piVar13 = 0;
            if (*(char *)(iVar2 + 0x860 + (int4)this) == '\0') {
              piVar13[2] = piVar13[2] + -1;
              ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(this[-0xd0c] + 0x48))))((int4)(this + -0xd0c),(int4)((int4)piVar3),(int4)(1));
            }
            else {
              *(xunknown1 *)(iVar2 + 0x860 + (int4)this) = 0;
            }
          }
        }
        else {
          iVar10 = Get_ShlGlobals();
          *(xunknown4 *)(iVar10 + 0x514) = 10;
          *piVar13 = *piVar13 + 1;
          piVar13[2] = piVar13[2] + 1;
          this[0x219] = 0;
          ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(this[-0xd0c] + 0x48))))((int4)(this + -0xd0c),(int4)((int4)piVar3),(int4)(1));
        }
        iVar2 = iVar2 + 1;
        piVar13 = piVar13 + 1;
        piVar3 = piVar3 + 4;
      } while (iVar2 < 2);
    }
    iVar2 = Get_ShlGlobals();
    if ((*(char *)(iVar2 + 0x2da) == '\0') &&
       (iVar2 = Get_ShlGlobals(), *(char *)(iVar2 + 0x2db) != '\0')) {
      iVar2 = 0;
      piVar3 = this + 0x214;
      piVar13 = this + 0x20d;
      do {
        if (*piVar3 == 1) {
          if (((iVar8 < piVar13[-1]) || (piVar13[1] <= iVar8)) ||
             ((iVar1 < *piVar13 || (piVar13[2] <= iVar1)))) {
            iVar10 = 0;
          }
          else {
            iVar10 = 2;
          }
          *piVar3 = iVar10;
          if (*(char *)(iVar2 + 0x860 + (int4)this) == '\0') {
            piVar3[2] = piVar3[2] + -1;
            ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(this[-0xd0c] + 0x48))))((int4)(this + -0xd0c),(int4)((int4)(piVar13 + -1)),(int4)(1));
          }
          else {
            *(xunknown1 *)(iVar2 + 0x860 + (int4)this) = 0;
          }
        }
        iVar2 = iVar2 + 1;
        piVar3 = piVar3 + 1;
        piVar13 = piVar13 + 4;
      } while (iVar2 < 2);
    }
    iVar2 = 0;
    piVar3 = this + 0x20c;
    piVar13 = this + 0x216;
    do {
      if (piVar13[-2] == 1) {
        if ((((iVar8 < *piVar3) || (piVar3[2] <= iVar8)) || (iVar1 < piVar3[1])) ||
           (piVar3[3] <= iVar1)) {
          if (*(char *)(iVar2 + 0x860 + (int4)this) == '\0') {
            *(xunknown1 *)(iVar2 + 0x860 + (int4)this) = 1;
            *piVar13 = *piVar13 + -1;
            ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(this[-0xd0c] + 0x48))))((int4)(this + -0xd0c),(int4)((int4)piVar3),(int4)(1));
          }
        }
        else if (*(char *)(iVar2 + 0x860 + (int4)this) != '\0') {
          *(xunknown1 *)(iVar2 + 0x860 + (int4)this) = 0;
          *piVar13 = *piVar13 + 1;
          ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(this[-0xd0c] + 0x48))))((int4)(this + -0xd0c),(int4)((int4)piVar3),(int4)(1));
        }
      }
      iVar2 = iVar2 + 1;
      piVar13 = piVar13 + 1;
      piVar3 = piVar3 + 4;
    } while (iVar2 < 2);
    if (this[0x214] == 1) {
      uVar7 = this[0x219] & 0x80000003;
      bVar12 = uVar7 == 0;
      if ((int4)uVar7 < 0) {
        bVar12 = (uVar7 - 1 | 0xfffffffc) == 0xffffffff;
      }
      if (bVar12) {
        iVar1 = this[0x227];
        iVar8 = iVar1 + -1;
        this[0x227] = iVar8;
        if (iVar8 < 2 - this[0x230]) {
          this[0x227] = 2 - this[0x230];
        }
        if (iVar1 != this[0x227]) {
          piVar3 = this + -0xd0c;
          ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(this[-0xd0c] + 0x2a4))))((int4)(piVar3),(int4)(aiStack_14),(int4)(0),(int4)(((int4)(false)&0xff)!=0),(int4)(100),(int4)(0),(int4)(0));
          ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar3 + 0x48))))((int4)(piVar3),(int4)((int4)(this + 0x22c)),(int4)(1));
        }
        pxVar9 = (xunknown4 *)this[0x237];
        for (iVar8 = this[0x238]; iVar8 != 0; iVar8 = iVar8 + -1) {
          *pxVar9 = 0;
          pxVar9 = pxVar9 + 1;
        }
      }
      this[0x219] = this[0x219] + 1;
    }
    if (this[0x214] == 2) {
      this[0x214] = 0;
    }
    if (this[0x215] == 1) {
      uVar7 = this[0x219] & 0x80000003;
      bVar12 = uVar7 == 0;
      if ((int4)uVar7 < 0) {
        bVar12 = (uVar7 - 1 | 0xfffffffc) == 0xffffffff;
      }
      if (bVar12) {
        iVar1 = this[0x227];
        iVar8 = iVar1 + 1;
        this[0x227] = iVar8;
        iVar2 = this[0x21e] / this[0x231] + -1;
        if (iVar2 < iVar8) {
          this[0x227] = iVar2;
        }
        if (iVar1 != this[0x227]) {
          piVar3 = this + -0xd0c;
          ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(this[-0xd0c] + 0x2a4))))((int4)(piVar3),(int4)(aiStack_14),(int4)(0),(int4)(((int4)(false)&0xff)!=0),(int4)(100),(int4)(0),(int4)(0));
          ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar3 + 0x48))))((int4)(piVar3),(int4)((int4)(this + 0x22c)),(int4)(1));
        }
        pxVar9 = (xunknown4 *)this[0x237];
        for (iVar8 = this[0x238]; iVar8 != 0; iVar8 = iVar8 + -1) {
          *pxVar9 = 0;
          pxVar9 = pxVar9 + 1;
        }
      }
      this[0x219] = this[0x219] + 1;
    }
    if (this[0x215] == 2) {
      this[0x215] = 0;
      return;
    }
  }
  else {
    iVar8 = 0;
    piVar3 = this + 0x20c;
    piVar13 = this + 0x216;
    do {
      if (piVar13[-2] == 1) {
        piVar13[-2] = 0;
        if (*(char *)(iVar8 + 0x860 + (int4)this) == '\0') {
          *piVar13 = *piVar13 + -1;
        }
        else {
          *(xunknown1 *)(iVar8 + 0x860 + (int4)this) = 0;
        }
        ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(this[-0xd0c] + 0x48))))((int4)(this + -0xd0c),(int4)((int4)piVar3),(int4)(1));
      }
      iVar8 = iVar8 + 1;
      piVar13 = piVar13 + 1;
      piVar3 = piVar3 + 4;
    } while (iVar8 < 2);
  }
  return;
code_r0x004e5d46:
  iVar2 = iVar2 + 1;
  iVar10 = iVar10 + 0x10;
  if (this[0x235] <= iVar2) goto code_r0x004e5e2c;
  goto code_r0x004e5ca7;
}
#undef piRam0066a0a4
#undef piRam00663238
#undef iRam0066a094
#undef aiStack_14

/* 4e61c0 */
extern void __thiscall AlpoSprite__RunUpdate(int4 *this);
void __thiscall Sprite_CClo__RunUpdate(int4 *this);
void __thiscall Sprite_CClo__RunUpdate(int4 *this)

{
  AlpoSprite__RunUpdate(this);
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(this[-0xd0c] + 0x1ac))))((int4)(this + -0xd0c),(int4)(0));
  return;
}

/* 4e61e0 */
extern int4 __thiscall Petz5Filmstrip__GetBounds(int4 *this, int4 *ret, int2 a1);
extern int4 __thiscall sub_42c510(int4 *this, int4 a1);
extern int4 __thiscall Petz5Filmstrip__GetBounds_4391e0(int4 *this, int4 *ret, char *a1);
#define a1 (*(bool*)&a1_w)
#define _a1 (*(int4*)&a1_w)
#define iStack_28 (*(int4 *)(_stk+0))
#define iStack_18 (*(int4 *)(_stk+16))
#define iStack_14 (*(int4 *)(_stk+20))
#define aiStack_10 (*(int4 (*) [4])(_stk+24))
void __thiscall Sprite_CClo__FixRects(int4 *this, uint4 a1_w)

{
  char _stk[40] __attribute__((aligned(4)));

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
  xunknown4 *pxVar11;




  
  bVar6 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x238))))((int4)(this))&0xff)!=0);
  if ((bVar6) || (a1)) {
    ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x23c))))((int4)(this),(int4)(((int4)(false)&0xff)!=0))&0xff)!=0);
    piVar7 = (int4 *)Petz5Filmstrip__GetBounds
                               ((int4 *)this[0xf09],aiStack_10,*(int2 *)(this[0xf09] + 0x112));
    iVar1 = *piVar7;
    iVar2 = piVar7[1];
    piVar7 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x28))))((int4)(this));
    iStack_14 = piVar7[1] - iVar2;
    iStack_18 = *piVar7 - iVar1;
    piVar8 = (int4 *)Petz5Filmstrip__GetBounds_4391e0
                               ((int4 *)this[0xf09],aiStack_10,(char *)A(0x64aaf0));
    piVar7 = this + 0xf34;
    *piVar7 = *piVar8;
    this[0xf36] = piVar8[2];
    this[0xf35] = piVar8[1];
    this[0xf37] = piVar8[3];
    sub_42c510(piVar7,(int4)&iStack_18);
    piVar8 = (int4 *)Petz5Filmstrip__GetBounds_4391e0
                               ((int4 *)this[0xf09],aiStack_10,(char *)A(0x64a4e8));
    this[0xf38] = *piVar8;
    this[0xf3a] = piVar8[2];
    this[0xf39] = piVar8[1];
    this[0xf3b] = piVar8[3];
    this[0xf3e] = (this[0xf36] - *piVar7) / (this[0xf3c] + -1) + 1;
    this[0xf3f] = (this[0xf37] - this[0xf35]) / this[0xf3d] + 1;
    _a1 = 0;
    if (0 < this[0xf41]) {
      iStack_28 = 0;
      do {
        iVar10 = _a1 % this[0xf3d];
        iVar1 = this[0xf3f];
        iVar2 = this[0xf35];
        iVar9 = _a1 / this[0xf3d];
        iVar3 = this[0xf3e];
        iVar4 = *piVar7;
        iVar5 = this[0xf35];
        piVar8 = (int4 *)(iStack_28 + this[0xf40]);
        iStack_28 = iStack_28 + 0x10;
        *piVar8 = (iVar3 * iVar9 - iVar3 / 2) + -2 + iVar4;
        piVar8[2] = ((iVar9 + 1) * iVar3 - iVar3 / 2) + -2 + iVar4;
        piVar8[1] = iVar1 * iVar10 + iVar5;
        piVar8[3] = (iVar10 + 1) * iVar1 + iVar2;
        _a1 = _a1 + 1;
      } while (_a1 < this[0xf41]);
    }
    pxVar11 = (xunknown4 *)A(0x64aa9c);
    piVar7 = this + 0xf1a;
    do {
      piVar8 = (int4 *)Petz5Filmstrip__GetBounds_4391e0
                                 ((int4 *)this[0xf09],aiStack_10,(char *)*pxVar11);
      pxVar11 = pxVar11 + 1;
      piVar7[-2] = *piVar8;
      *piVar7 = piVar8[2];
      piVar7[-1] = piVar8[1];
      piVar7[1] = piVar8[3];
      piVar7[-2] = piVar7[-2] + iStack_18;
      piVar7[-1] = piVar7[-1] + iStack_14;
      *piVar7 = *piVar7 + iStack_18;
      piVar7[1] = piVar7[1] + iStack_14;
      piVar7 = piVar7 + 4;
    } while ((int4)pxVar11 < A(0x64aaa4));
  }
  return;
}
#undef a1
#undef _a1
#undef iStack_28
#undef iStack_18
#undef iStack_14
#undef aiStack_10

/* 4e6420 */
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
int4 __thiscall Sprite_CClo__GetDropTest(int4 *this, int4 *a1);
#define axStack_8 (*(xunknown1 (*) [8])(_stk+0))
int4 __thiscall Sprite_CClo__GetDropTest(int4 *this, int4 *a1)

{
  char _stk[8] __attribute__((aligned(4)));

  bool bVar1;
  int4 *piVar2;
  int4 iVar3;

  
  piVar2 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a1 + 0x34))))((int4)(a1),(int4)((int4)axStack_8));
  if ((((*piVar2 < this[0xf34]) || (this[0xf36] <= *piVar2)) || (piVar2[1] < this[0xf35])) ||
     (this[0xf37] <= piVar2[1])) {
    iVar3 = Get_ShlGlobals();
    if (*(int4 *)(iVar3 + 0x2f8) < this[0xf34]) {
      return 0;
    }
    if (this[0xf36] <= *(int4 *)(iVar3 + 0x2f8)) {
      return 0;
    }
    if (*(int4 *)(iVar3 + 0x2fc) < this[0xf35]) {
      return 0;
    }
    if (this[0xf37] <= *(int4 *)(iVar3 + 0x2fc)) {
      return 0;
    }
  }
  bVar1 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a1 + 0x144))))((int4)(a1))&0xff)!=0);
  if (((bVar1) || (bVar1 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a1 + 0x178))))((int4)(a1))&0xff)!=0), !bVar1)) &&
     (bVar1 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a1 + 0x210))))((int4)(a1))&0xff)!=0), !bVar1)) {
    return 2;
  }
  if (((int4 *)this[0xed9] == (int4 *)0x0) ||
     (iVar3 = RTDynamicCast((int4 *)this[0xed9],0,A(0x63bf30),A(0x643c98),0), iVar3 == 0)) {
    return 0;
  }
  return 1;
}
#undef axStack_8

/* 4e6510 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __cdecl sub_406510(int4 a1);
bool __thiscall Sprite_CClo__MoveAlpoInside(int4 *this, int4 *a1, int4 *a2);
#define aiStack_c (*(int4 (*) [3])(_stk+0))
bool __thiscall Sprite_CClo__MoveAlpoInside(int4 *this, int4 *a1, int4 *a2)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 iVar2;
  int4 iVar3;
  int4 *piVar4;
  xunknown4 *pxVar5;
  int4 iVar6;
  uint4 uVar7;
  uint4 uVar8;
  xunknown2 *pxVar9;
  int2 *piVar10;
  int4 *piVar11;

  
  piVar1 = a1;
  iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a1 + 0x24))))((int4)(a1));
  if ((char)iVar2 == '\0') {
    return false;
  }
  iVar2 = this[0x23b];
  iVar3 = 0;
  if (0 < iVar2) {
    piVar10 = (int2 *)this[0x23a];
    do {
      if (*piVar10 == (int2)piVar1[0xda5]) break;
      iVar3 = iVar3 + 1;
      piVar10 = piVar10 + 1;
    } while (iVar3 < iVar2);
  }
  if (iVar3 == iVar2) {
    iVar3 = this[0x23b] + 1;
    iVar2 = piVar1[0xda5];
    if (this[0x23c] < iVar3) {
      iVar6 = this[0x23c] * 2;
      aiStack_c[1] = iVar6;
      aiStack_c[2] = iVar3;
      aiStack_c[0] = 1;
      piVar11 = aiStack_c;
      if (0 < iVar6) {
        piVar11 = aiStack_c + 1;
      }
      piVar4 = aiStack_c + 2;
      if (iVar3 <= *piVar11) {
        piVar4 = piVar11;
      }
      iVar3 = *piVar4;
      a1 = (int4 *)this[0x23a];
      this[0x23c] = iVar3;
      pxVar5 = (xunknown4 *)sub_463ff0(iVar3 * 2);
      uVar8 = this[0x23b];
      this[0x23a] = (int4)pxVar5;
      for (uVar7 = (uVar8 & 0x7fffffff) >> 1; uVar7 != 0; uVar7 = uVar7 - 1) {
        *pxVar5 = 0;
        pxVar5 = pxVar5 + 1;
      }
      for (uVar8 = uVar8 * 2 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
        *(xunknown1 *)pxVar5 = 0;
        pxVar5 = (xunknown4 *)((int4)pxVar5 + 1);
      }
      iVar3 = this[0x23b];
      pxVar9 = (xunknown2 *)this[0x23a];
      if (0 < iVar3) {
        piVar11 = a1;
        do {
          iVar6 = *piVar11;
          piVar11 = (int4 *)((int4)piVar11 + 2);
          *pxVar9 = (int2)iVar6;
          pxVar9 = pxVar9 + 1;
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
      }
      sub_406510((int4)&a1);
    }
    iVar3 = this[0x23b];
    this[0x23b] = iVar3 + 1;
    pxVar9 = (xunknown2 *)(this[0x23a] + -2 + (iVar3 + 1) * 2);
    *pxVar9 = 0;
    *pxVar9 = (int2)iVar2;
  }
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 0x6c))))((int4)(piVar1),(int4)(1));
  if (a2 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar1 + 0x2a8))))((int4)(piVar1),(int4)(1),(int4)(-1));
  }
  return true;
}
#undef aiStack_c

/* 4e6670 */
extern void __thiscall CharacterSprite__DispatchGoals(int4 *this, int4 a1, int4 *a2);
extern int4 __thiscall sub_41de80(int4 *this);
extern int4 __cdecl XDownload__DLLNew(int4 a1, char *a2, int4 a3);
extern int4 __thiscall sub_4efa00(int4 *this, int4 a1);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __thiscall sub_4e5110(int4 *this, int4 a1);
extern int4 __stdcall sub_481f90(int4 a1, int4 a2);
extern bool __thiscall LoadInfo__IsClothingSpec(int4 *this);
extern void __thiscall CDataFile__SetInstData(int4 *this, char *a1, void *a2, uint4 a3, uint4 a4);
extern int4 __thiscall sub_42e0b0(int4 *this, int4 a1);
extern bool __thiscall CDataFile__GetInstData(int4 *this, char *a1, void *a2, uint4 a3, uint4 a4, bool a5);
extern int4 __thiscall sub_4e7040(int4 *this);
extern int4 __stdcall sub_4e52d0(int4 a1, int4 a2);
extern void __thiscall CDataFile__DelInstData(int4 *this, char *a1);
extern int4 __thiscall sub_4e51e0(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern int4 __cdecl sub_463ff0(int4 a1);
extern void __thiscall XCursor__JumpCutToCursor(int4 *this, int4 a1, bool a2);
extern int4 __cdecl Get_ShlGlobals(void);
#define xRam005ba8d0 (*(xunknown1 *)A(0x5ba8d0))
#define piRam00663238 (*(int4 **)A(0x663238))
#define iRam0066a34c (*(int4 *)A(0x66a34c))
#define iRam0066a348 (*(int4 *)A(0x66a348))
void __thiscall Sprite_CClo__LoadClotData(int4 *this);
#define iStack_140 (*(int4 *)(_stk+0))
#define puStack_13c (*(uint1 **)(_stk+4))
#define iStack_138 (*(int4 *)(_stk+8))
#define xStack_134 (*(xunknown4 *)(_stk+12))
#define iStack_130 (*(int4 *)(_stk+16))
#define iStack_12c (*(int4 *)(_stk+20))
#define pvStack_128 (*(void **)(_stk+24))
#define iStack_124 (*(int4 *)(_stk+28))
#define xStack_120 (*(xunknown4 *)(_stk+32))
#define pvStack_11c (*(void **)(_stk+36))
#define iStack_118 (*(int4 *)(_stk+40))
#define xStack_114 (*(xunknown4 *)(_stk+44))
#define acStack_110 (*(char (*) [260])(_stk+48))
#define xStack_c (*(xunknown4 *)(_stk+308))
#define xStack_8 (*(xunknown4 *)(_stk+312))
#define iStack_4 (*(int4 *)(_stk+316))
void __thiscall Sprite_CClo__LoadClotData(int4 *this)

{
  char _stk[320] __attribute__((aligned(4)));

  char cVar1;
  uint1 uVar2;
  bool bVar3;
  uint1 *puVar4;
  int4 iVar5;
  int4 *piVar6;
  xunknown4 *pxVar7;
  xunknown1 *pxVar8;
  xunknown4 *pxVar9;
  void **this_00;
  int4 iVar10;
  uint4 uVar11;
  uint4 uVar12;
  int4 *piVar13;
  uint1 *puVar14;
  int4 iVar15;
  char *pcVar16;
  uint1 *puVar17;
  char *pcVar18;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 a4;
  int4 a5;
















  
  iStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  iStack_12c = 0;
  puStack_13c = (uint1 *)0x0;
  iStack_138 = 0;
  xStack_134 = 0;
  puStack_13c = (uint1 *)sub_463ff0(0);
  iStack_4 = 0;
  pvStack_11c = (void *)0x0;
  iStack_118 = 0;
  xStack_114 = 0;
  pvStack_11c = (void *)sub_463ff0(0);
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  pvStack_128 = (void *)0x0;
  iStack_124 = 0;
  xStack_120 = 0;
  pvStack_128 = (void *)sub_463ff0(0);
  (*(uint1*)((char*)&iStack_4+0)) = 2;
  iStack_4 = CONCAT31((((uint4)iStack_4>>8)&0xffffff),2);
  XCursor__JumpCutToCursor(piRam00663238,-99,false);
  CDataFile__GetInstData((int4 *)A(0x6658d0),"Clothes Closet\'s ListSize",&iStack_12c,4,3,false);
  iVar15 = iStack_12c;
  if (0 < iStack_12c) {
    sub_4e5110((int4 *)&puStack_13c,iStack_12c);
    if (iStack_138 < iVar15) {
      sub_4e52d0((int4)(puStack_13c + iStack_138 * 0x104),iVar15 - iStack_138);
    }
    else if (iVar15 < iStack_138) {
      CharacterSprite__DispatchGoals
                ((int4 *)&puStack_13c,(int4)(puStack_13c + iVar15 * 0x104),
                 (int4 *)(iStack_138 - iVar15));
    }
    iStack_138 = iVar15;
    CDataFile__GetInstData
              ((int4 *)A(0x6658d0),"Clothes Closet\'s NameInfo",puStack_13c,iStack_12c * 0x104,3,false)
    ;
  }
  iStack_140 = 0;
  if (0 < iRam0066a34c) {
    iStack_130 = 0;
    do {
      piVar13 = (int4 *)(iStack_130 + iRam0066a348);
      if (((*(uint1 *)(piVar13 + 0xc5) & 2) != 0) &&
         (bVar3 = LoadInfo__IsClothingSpec(piVar13), bVar3)) {
        iVar15 = 0;
        if (0 < iStack_138) {
          puVar14 = puStack_13c;
          do {
            puVar4 = (uint1 *)((int4)piVar13 + 0x202);
            puVar17 = puVar14;
            do {
              uVar2 = *puVar4;
              bVar3 = uVar2 < *puVar17;
              if (uVar2 != *puVar17) {
code_r0x004e680b:
                iVar5 = (1 - (uint4)bVar3) - (uint4)(bVar3 != 0);
                goto code_r0x004e6810;
              }
              if (uVar2 == 0) break;
              uVar2 = puVar4[1];
              bVar3 = uVar2 < puVar17[1];
              if (uVar2 != puVar17[1]) goto code_r0x004e680b;
              puVar4 = puVar4 + 2;
              puVar17 = puVar17 + 2;
            } while (uVar2 != 0);
            iVar5 = 0;
code_r0x004e6810:
            if (iVar5 == 0) break;
            iVar15 = iVar15 + 1;
            puVar14 = puVar14 + 0x104;
          } while (iVar15 < iStack_138);
        }
        this_00 = &pvStack_11c;
        if (iVar15 != iStack_138) {
          this_00 = &pvStack_128;
        }
        piVar6 = (int4 *)sub_41de80((int4 *)this_00);
        for (iVar15 = 0x10c; iVar15 != 0; iVar15 = iVar15 + -1) {
          *piVar6 = *piVar13;
          piVar13 = piVar13 + 1;
          piVar6 = piVar6 + 1;
        }
      }
      iStack_140 = iStack_140 + 1;
      iStack_130 = iStack_130 + 0x430;
    } while (iStack_140 < iRam0066a34c);
  }
  iVar15 = 0;
  iStack_140 = 0;
  if (0 < (iStack_124 + 1) / 2) {
    iVar5 = 0;
    do {
      pxVar9 = (xunknown4 *)(iVar5 + (int4)pvStack_128);
      pxVar7 = (xunknown4 *)sub_41de80(this + 0xf29);
      for (iVar10 = 0x10c; iVar10 != 0; iVar10 = iVar10 + -1) {
        *pxVar7 = *pxVar9;
        pxVar9 = pxVar9 + 1;
        pxVar7 = pxVar7 + 1;
      }
      pxVar8 = (xunknown1 *)sub_4e7040(this + 0xf2c);
      iVar15 = iVar15 + 1;
      *pxVar8 = xRam005ba8d0;
      iVar5 = iVar5 + 0x430;
    } while (iVar15 < (iStack_124 + 1) / 2);
    iStack_140 = iVar15;
  }
  iStack_130 = 0;
  if (0 < iStack_118) {
    iVar15 = 0;
    do {
      uVar11 = 0xffffffff;
      pcVar16 = (char *)((int4)pvStack_11c + iVar15 + 0x202);
      do {
        pcVar18 = pcVar16;
        if (uVar11 == 0) break;
        uVar11 = uVar11 - 1;
        pcVar18 = pcVar16 + 1;
        cVar1 = *pcVar16;
        pcVar16 = pcVar18;
      } while (cVar1 != '\0');
      uVar11 = ~uVar11;
      pcVar16 = pcVar18 + -uVar11;
      pcVar18 = acStack_110;
      for (uVar12 = uVar11 >> 2; uVar12 != 0; uVar12 = uVar12 - 1) {
        *(xunknown4 *)pcVar18 = *(xunknown4 *)pcVar16;
        pcVar16 = pcVar16 + 4;
        pcVar18 = pcVar18 + 4;
      }
      for (uVar11 = uVar11 & 3; uVar11 != 0; uVar11 = uVar11 - 1) {
        *pcVar18 = *pcVar16;
        pcVar16 = pcVar16 + 1;
        pcVar18 = pcVar18 + 1;
      }
      pxVar9 = (xunknown4 *)sub_4e51e0((int4 *)&puStack_13c);
      pcVar16 = acStack_110;
      for (iVar5 = 0x41; iVar5 != 0; iVar5 = iVar5 + -1) {
        *pxVar9 = *(xunknown4 *)pcVar16;
        pcVar16 = pcVar16 + 4;
        pxVar9 = pxVar9 + 1;
      }
      pxVar9 = (xunknown4 *)((int4)pvStack_11c + iVar15);
      pxVar7 = (xunknown4 *)sub_41de80(this + 0xf29);
      for (iVar5 = 0x10c; iVar5 != 0; iVar5 = iVar5 + -1) {
        *pxVar7 = *pxVar9;
        pxVar9 = pxVar9 + 1;
        pxVar7 = pxVar7 + 1;
      }
      uVar2 = *(uint1 *)((int4)pvStack_11c + iVar15 + 0x314);
      puVar14 = (uint1 *)sub_4e7040(this + 0xf2c);
      *puVar14 = ~uVar2 & 1;
      iStack_130 = iStack_130 + 1;
      iVar15 = iVar15 + 0x430;
    } while (iStack_130 < iStack_118);
  }
  if (iStack_140 < iStack_124) {
    iVar15 = iStack_140 * 0x430;
    do {
      pxVar9 = (xunknown4 *)(iVar15 + (int4)pvStack_128);
      pxVar7 = (xunknown4 *)sub_41de80(this + 0xf29);
      for (iVar5 = 0x10c; iVar5 != 0; iVar5 = iVar5 + -1) {
        *pxVar7 = *pxVar9;
        pxVar9 = pxVar9 + 1;
        pxVar7 = pxVar7 + 1;
      }
      pxVar8 = (xunknown1 *)sub_4e7040(this + 0xf2c);
      iStack_140 = iStack_140 + 1;
      *pxVar8 = xRam005ba8d0;
      iVar15 = iVar15 + 0x430;
    } while (iStack_140 < iStack_124);
  }
  iStack_12c = iStack_138;
  if (iStack_138 < 1) {
    CDataFile__DelInstData((int4 *)A(0x6658d0),"Clothes Closet\'s ListSize");
    CDataFile__DelInstData((int4 *)A(0x6658d0),"Clothes Closet\'s NameInfo");
  }
  else {
    CDataFile__SetInstData((int4 *)A(0x6658d0),"Clothes Closet\'s ListSize",&iStack_12c,4,3);
    CDataFile__SetInstData
              ((int4 *)A(0x6658d0),"Clothes Closet\'s NameInfo",puStack_13c,iStack_138 * 0x104,3);
  }
  iStack_140 = 0;
  if (0 < this[0xf2a]) {
    piVar13 = this + 0xf2f;
    iVar15 = 0;
    do {
      a5 = 0;
      a4 = A(0x63e158);
      iVar10 = A(0x63bf48);
      iVar5 = 0;
      piVar6 = (int4 *)XDownload__DLLNew(3,(char *)(this[0xf29] + iVar15 + 0x202),
                                         *(int4 *)(this[0xf29] + 0x308 + iVar15));
      iVar5 = RTDynamicCast(piVar6,iVar5,iVar10,a4,a5);
      if (this[0xf31] < this[0xf30] + 1) {
        iVar10 = sub_42e0b0(piVar13,this[0xf30] + 1);
        sub_4efa00(piVar13,iVar10);
      }
      iVar10 = this[0xf30];
      this[0xf30] = iVar10 + 1;
      piVar6 = (int4 *)(*piVar13 + -4 + (iVar10 + 1) * 4);
      sub_481f90((int4)piVar6,1);
      *piVar6 = iVar5;
      iStack_140 = iStack_140 + 1;
      iVar15 = iVar15 + 0x430;
    } while (iStack_140 < this[0xf2a]);
  }
  this[0xf33] = (this[0xf2a] / this[0xf3d]) / 2 - this[0xf3c] / 2;
  iVar15 = Get_ShlGlobals();
  *(xunknown1 *)(iVar15 + 0x2c4) = 1;
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  if (pvStack_128 != (void *)0x0) {
    PetzDelete(pvStack_128);
    pvStack_128 = (void *)0x0;
  }
  (*(uint1*)((char*)&iStack_4+0)) = 0;
  iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
  if (pvStack_11c != (void *)0x0) {
    PetzDelete(pvStack_11c);
    pvStack_11c = (void *)0x0;
  }
  iStack_4 = 0xffffffff;
  if (puStack_13c != (uint1 *)0x0) {
    PetzDelete(puStack_13c);
  }
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef xRam005ba8d0
#undef piRam00663238
#undef iRam0066a34c
#undef iRam0066a348
#undef iStack_140
#undef puStack_13c
#undef iStack_138
#undef xStack_134
#undef iStack_130
#undef iStack_12c
#undef pvStack_128
#undef iStack_124
#undef xStack_120
#undef pvStack_11c
#undef iStack_118
#undef xStack_114
#undef acStack_110
#undef xStack_c
#undef xStack_8
#undef iStack_4

/* 4e6bc0 */
void __thiscall Sprite_CClo__KillClotData(int4 *this);
void __thiscall Sprite_CClo__KillClotData(int4 *this)

{
  int4 *piVar1;
  int4 iVar2;
  xunknown4 *pxVar3;
  
  this[0xf2a] = 0;
  this[0xf2d] = 0;
  iVar2 = this[0xf30];
  pxVar3 = (xunknown4 *)this[0xf2f];
  if (iVar2 == 0) {
    this[0xf30] = 0;
    return;
  }
  do {
    piVar1 = (int4 *)*pxVar3;
    if (piVar1 != (int4 *)0x0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
      *pxVar3 = 0;
    }
    pxVar3 = pxVar3 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  this[0xf30] = 0;
  return;
}

/* 4e6c20 */
extern void __thiscall XDLink__Detach(int4 *this);
extern int4 __thiscall XDLink__ctor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __cdecl sub_41b990(int4 a1, int4 a2, int4 a3, int4 a4);
#define iRam0066a820 (*(int4 *)A(0x66a820))
void __thiscall Sprite_CClo__NukeClot(int4 *this);
#define pvStack_28 (*(void **)(_stk+0))
#define iStack_24 (*(int4 *)(_stk+4))
#define xStack_20 (*(xunknown4 *)(_stk+8))
#define iStack_1c (*(int4 *)(_stk+12))
#define piStack_18 (*(int4 **)(_stk+16))
#define xStack_10 (*(xunknown4 *)(_stk+24))
#define xStack_c (*(xunknown4 *)(_stk+28))
#define xStack_8 (*(xunknown4 *)(_stk+32))
#define iStack_4 (*(int4 *)(_stk+36))
void __thiscall Sprite_CClo__NukeClot(int4 *this)

{
  char _stk[40] __attribute__((aligned(4)));

  int4 iVar1;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;









  
  iStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  pvStack_28 = (void *)0x0;
  iStack_24 = 0;
  xStack_20 = 0;
  pvStack_28 = (void *)sub_463ff0(0);
  iStack_4 = 0;
  XDLink__ctor(&iStack_1c);
  iStack_1c = A(0x5bac88);
  xStack_10 = 0;
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  sub_41b990(iRam0066a820,(int4)&pvStack_28,(int4)&iStack_1c,8);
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
  iVar1 = 0;
  if (0 < iStack_24) {
    do {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(this[0xd0c] + 0x14))))((int4)(this + 0xd0c),(int4)(*(int4 *)((int4)pvStack_28 + iVar1 * 4)),(int4)(0));
      iVar1 = iVar1 + 1;
    } while (iVar1 < iStack_24);
  }
  iStack_4 = 0xffffffff;
  if (pvStack_28 != (void *)0x0) {
    PetzDelete(pvStack_28);
  }
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef iRam0066a820
#undef pvStack_28
#undef iStack_24
#undef xStack_20
#undef iStack_1c
#undef piStack_18
#undef xStack_10
#undef xStack_c
#undef xStack_8
#undef iStack_4

/* 4e6e00 */
extern void __thiscall Petz5Filmstrip__DrawFilmstripImage(int4 *this, int2 a1, int4 *a2, int4 *a3, int4 *a4, int4 a5);
extern int4 __thiscall Petz5Filmstrip__GetBounds(int4 *this, int4 *ret, int2 a1);
extern int4 __thiscall sub_42ae80(int4 *this, int4 a1, int4 a2);
extern int2 __thiscall Petz5Filmstrip__GetCommentIndex(int4 *this, char *a1);
extern int4 __thiscall sub_42c510(int4 *this, int4 a1);
void __thiscall Sprite_CClo__Draw(int4 *this, int4 *a1, int4 *a2, int4 *a3, int4 a4);
#define iStack_40 (*(int4 *)(_stk+0))
#define iStack_38 (*(int4 *)(_stk+8))
#define iStack_34 (*(int4 *)(_stk+12))
#define iStack_30 (*(int4 *)(_stk+16))
#define iStack_2c (*(int4 *)(_stk+20))
#define axStack_28 (*(xunknown1 (*) [8])(_stk+24))
#define iStack_20 (*(int4 *)(_stk+32))
#define iStack_1c (*(int4 *)(_stk+36))
#define iStack_18 (*(int4 *)(_stk+40))
#define iStack_14 (*(int4 *)(_stk+44))
#define aiStack_10 (*(int4 (*) [4])(_stk+48))
void __thiscall Sprite_CClo__Draw(int4 *this, int4 *a1, int4 *a2, int4 *a3, int4 a4)

{
  char _stk[64] __attribute__((aligned(4)));

  int4 iVar1;
  int4 iVar2;
  int2 iVar3;
  int4 *piVar4;
  int4 iVar5;
  int4 iVar6;
  xunknown4 *pxVar7;
  int4 iVar8;
  int4 *piVar9;











  
  iVar8 = 0;
  if (0 < this[0xf41]) {
    iStack_40 = 0;
    do {
      iVar6 = this[0xf33] * this[0xf3d] + iVar8;
      if ((((-1 < iVar6) && (iVar6 < this[0xf2a])) &&
          (piVar4 = *(int4 **)(this[0xf2f] + iVar6 * 4), piVar4 != (int4 *)0x0)) &&
         ((piVar4[3] != 0 && (*(int4 *)(this[0xf43] + iVar8 * 4) == 0)))) {
        iVar3 = Petz5Filmstrip__GetCommentIndex(piVar4,(char *)A(0x646538));
        iVar3 = iVar3 + (int2)(iVar8 % this[0xf3d]);
        piVar4 = (int4 *)Petz5Filmstrip__GetBounds
                                   (*(int4 **)(this[0xf2f] + iVar6 * 4),aiStack_10,iVar3);
        iStack_20 = *piVar4;
        iStack_18 = piVar4[2];
        iStack_1c = piVar4[1];
        iStack_14 = piVar4[3];
        piVar4 = (int4 *)(iStack_40 + this[0xf40]);
        iVar5 = *piVar4;
        iStack_34 = (iStack_14 + iStack_1c) / 2;
        iVar1 = piVar4[2];
        iStack_38 = (iStack_18 + iStack_20) / 2;
        iVar2 = piVar4[1];
        iStack_30 = (iVar1 + iVar5) / 2;
        iStack_2c = (piVar4[3] + iVar2) / 2;
        iVar5 = sub_42ae80(&iStack_30,(int4)axStack_28,(int4)&iStack_38);
        sub_42c510(&iStack_20,iVar5);
        iVar5 = (*(int4 *)(iStack_40 + 0xc + this[0xf40]) -
                *(int4 *)((iVar8 % this[0xf3d]) * 4 + A(0x5ba930))) - iStack_14;
        iStack_1c = iStack_1c + iVar5;
        iStack_14 = iStack_14 + iVar5;
        if (((iStack_20 < a1[2]) && ((iStack_1c < a1[3] && (*a1 < iStack_18)))) &&
           (a1[1] < iStack_14)) {
          Petz5Filmstrip__DrawFilmstripImage
                    (*(int4 **)(this[0xf2f] + iVar6 * 4),iVar3,a3,&iStack_20,this + 0xf38,0xfd);
        }
      }
      iVar8 = iVar8 + 1;
      iStack_40 = iStack_40 + 0x10;
    } while (iVar8 < this[0xf41]);
  }
  pxVar7 = (xunknown4 *)A(0x64aa9c);
  piVar4 = this + 0xf18;
  piVar9 = this + 0xf22;
  do {
    if ((((*piVar4 < a1[2]) && (piVar4[1] < a1[3])) && (*a1 < piVar4[2])) && (a1[1] < piVar4[3])) {
      iVar3 = Petz5Filmstrip__GetCommentIndex((int4 *)this[0xf09],(char *)*pxVar7);
      Petz5Filmstrip__DrawFilmstripImage
                ((int4 *)this[0xf09],iVar3 + (int2)*piVar9,a3,piVar4,piVar4,0xfd);
    }
    pxVar7 = pxVar7 + 1;
    piVar4 = piVar4 + 4;
    piVar9 = piVar9 + 1;
  } while ((int4)pxVar7 < A(0x64aaa4));
  return;
}
#undef iStack_40
#undef iStack_38
#undef iStack_34
#undef iStack_30
#undef iStack_2c
#undef axStack_28
#undef iStack_20
#undef iStack_1c
#undef iStack_18
#undef iStack_14
#undef aiStack_10
