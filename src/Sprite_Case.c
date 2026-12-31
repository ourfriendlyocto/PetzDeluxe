#include "petz.h"
extern void __cdecl petz_skin_path(char *name);
extern int4 __cdecl dlx_door_busy(void);extern int4 __cdecl dlx_petmenu(int4,int4);extern int4 __cdecl dlx_petz_out(void);

extern void __cdecl dlx_cog_click(void);
/* 4e0a30 */
extern char fn_4acbf0[] __asm__("_XDLink__dtor");
extern char fn_4b9310[] __asm__("_sub_4b9310");
extern int4 __thiscall AlpoSprite__ctor(int4 *this, int4 x0);
extern void __thiscall XDLink__Detach(int4 *this);
extern int4 __stdcall sub_48ad00(int4 a1, int4 a2);
extern int4 __thiscall sub_48d360(int4 *this, int4 a1);
extern int4 __thiscall sub_4e0720(int4 *this, int4 a1);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __cdecl dlx_cols(void);
extern int4 __thiscall Host__ctor(int4 *this, int4 x0);
extern int4 __stdcall sub_594312(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __stdcall sub_47b910(int4 a1, int4 a2, int4 a3);
extern int4 __stdcall sub_4e06f0(int4 a1, int4 a2, int4 a3);
extern int4 __stdcall sub_481f90(int4 a1, int4 a2);
extern int4 __thiscall sub_4ca750(int4 *this, int4 a1);
int4 __thiscall Sprite_Case__ctor(int4 *this, int4 x0);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall Sprite_Case__ctor(int4 *this, int4 x0)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  xunknown4 xVar2;
  int4 iVar3;
  int4 iVar4;
  int4 *piVar5;
  xunknown4 *pxVar6;
  int4 iVar7;
  xunknown4 *pxVar8;
  int4 *piVar9;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  if (x0 != 0) {
    piVar1 = this + 0x10ec;
    this[0x4c] = A(0x5ba8c4);
    this[0xd0d] = A(0x5ba8bc);
    this[0x10ee] = (int4)piVar1;
    this[0x10ed] = (int4)piVar1;
    *piVar1 = A(0x5a76d0);
    xStack_4 = 0;
  }
  AlpoSprite__ctor(this,0);
  xStack_4 = 1;
  sub_594312((int4)(this + 0xf66),0x10,2,FN(fn_4b9310),FN(fn_4acbf0));
  (*(uint1*)((char*)&xStack_4+0)) = 2;
  (*(uint1*)((char*)&xStack_4+0)) = 2;
  this[0xf72] = 0;
  this[0xf73] = 0;
  this[0xf74] = 0;
  iVar4 = sub_463ff0(0);
  this[0xf72] = iVar4;
  (*(uint1*)((char*)&xStack_4+0)) = 3;
  (*(uint1*)((char*)&xStack_4+0)) = 3;
  this[0xf75] = 0;
  this[0xf76] = 0;
  this[0xf77] = 0;
  iVar4 = sub_463ff0(0);
  this[0xf75] = iVar4;
  (*(uint1*)((char*)&xStack_4+0)) = 4;
  (*(uint1*)((char*)&xStack_4+0)) = 4;
  this[0xf83] = 0;
  this[0xf84] = 0;
  this[0xf85] = 0;
  iVar4 = sub_463ff0(0);
  this[0xf83] = iVar4;
  piVar1 = this + 0xf86;
  (*(uint1*)((char*)&xStack_4+0)) = 5;
  (*(uint1*)((char*)&xStack_4+0)) = 5;
  *piVar1 = 0;
  this[0xf87] = 0;
  this[0xf88] = 0;
  iVar4 = sub_463ff0(0);
  *piVar1 = iVar4;
  (*(uint1*)((char*)&xStack_4+0)) = 6;
  (*(uint1*)((char*)&xStack_4+0)) = 6;
  this[0xf89] = 0;
  this[0xf8a] = 0;
  this[0xf8b] = 0;
  iVar4 = sub_463ff0(0);
  this[0xf89] = iVar4;
  (*(uint1*)((char*)&xStack_4+0)) = 7;
  (*(uint1*)((char*)&xStack_4+0)) = 7;
  Host__ctor(this + 0xfd3,1);
  (*(uint1*)((char*)&xStack_4+0)) = 8;
  (*(uint1*)((char*)&xStack_4+0)) = 8;
  Host__ctor(this + 0x105d,1);
  (*(uint1*)((char*)&xStack_4+0)) = 9;
  (*(uint1*)((char*)&xStack_4+0)) = 9;
  this[0x10e7] = 0;
  this[0x10e8] = 0;
  this[0x10e9] = 0;
  iVar4 = sub_463ff0(0);
  this[0x10e7] = iVar4;
  *this = A(0x5ba5c8);
  this[0xd0c] = A(0x5ba594);
  this[0xd93] = A(0x5ba584);
  iVar4 = *(int4 *)(this[0x4c] + 4);
  (*(uint1*)((char*)&xStack_4+0)) = 10;
  xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),10);
  *(xunknown4 *)(iVar4 + 0x130 + (int4)this) = A(0x5ba574);
  this[0xf09] = 0;
  this[0xf6e] = -1;
  this[0xf6f] = -1;
  *(xunknown1 *)(this + 0xd9a) = 0;
  *(xunknown1 *)((int4)this + 0x366a) = 0;
  *(xunknown1 *)(this + 0xeeb) = 0;
  this[0xf18] = 1;
  iVar4 = 0;
  piVar9 = this + 0xf45;
  piVar5 = this + 0xf1f;
  do {
    piVar5[-2] = 0;
    piVar5[-1] = 0;
    *piVar5 = 0;
    piVar5[1] = 0;
    piVar9[10] = 0;
    *piVar9 = 0;
    *(xunknown1 *)((int4)this + iVar4 + 0x3d64) = 0;
    iVar4 = iVar4 + 1;
    piVar9 = piVar9 + 1;
    piVar5 = piVar5 + 4;
  } while (iVar4 < 10);
  this[0xf8c] = 0;
  piVar9 = this + 0xf69;
  this[0xf8d] = 0;
  x0 = 2;
  *(xunknown2 *)(this + 0xf8e) = 0;
  *(xunknown4 *)((int4)this + 0x3d6e) = 0;
  *(xunknown4 *)((int4)this + 0x3d72) = 0;
  *(xunknown2 *)((int4)this + 0x3d76) = 0;
  do {
    if (*piVar9 != 0) {
      if ((int4 *)piVar9[-2] != piVar9 + -3) {
        XDLink__Detach(piVar9 + -3);
      }
      *piVar9 = 0;
    }
    piVar9 = piVar9 + 4;
    x0 = x0 + -1;
  } while (x0 != 0);
  this[0xf70] = -1;
  this[0xf71] = 0;
  this[0xf73] = 0;
  this[0xf76] = 0;
  *(xunknown1 *)(this + 0xf78) = 1;
  this[0xf79] = 0;
  this[0xf7a] = 0;
  this[0xf7b] = 0;
  this[0xf7c] = 0;
  this[0xf7d] = 0;
  this[0xf7e] = dlx_cols();   /* DELUXE: three to ten columns */
  this[0xf7f] = 3;
  this[0xf91] = 0;
  this[0xf80] = this[0xf7e] * 3;
  this[0xf81] = 0;
  this[0xf82] = 0;
  x0 = this[0xf83];
  this[0xf85] = this[0xf80];
  pxVar6 = (xunknown4 *)sub_463ff0(this[0xf80] * 0x10);
  this[0xf83] = (int4)pxVar6;
  for (iVar4 = (this[0xf84] & 0xfffffffU) << 2; iVar4 != 0; iVar4 = iVar4 + -1) {
    *pxVar6 = 0;
    pxVar6 = pxVar6 + 1;
  }
  for (iVar4 = 0; iVar4 != 0; iVar4 = iVar4 + -1) {
    *(xunknown1 *)pxVar6 = 0;
    pxVar6 = (xunknown4 *)((int4)pxVar6 + 1);
  }
  sub_47b910(this[0xf83],x0,this[0xf84]);
  sub_48ad00((int4)&x0,this[0xf84]);
  sub_48d360(this + 0xf83,this[0xf85]);
  x0 = *piVar1;
  this[0xf88] = this[0xf80];
  pxVar6 = (xunknown4 *)sub_463ff0(this[0xf80] * 8);
  *piVar1 = (int4)pxVar6;
  for (iVar4 = (this[0xf87] & 0x1fffffffU) << 1; iVar4 != 0; iVar4 = iVar4 + -1) {
    *pxVar6 = 0;
    pxVar6 = pxVar6 + 1;
  }
  for (iVar4 = 0; iVar4 != 0; iVar4 = iVar4 + -1) {
    *(xunknown1 *)pxVar6 = 0;
    pxVar6 = (xunknown4 *)((int4)pxVar6 + 1);
  }
  sub_4e06f0(*piVar1,x0,this[0xf87]);
  sub_48ad00((int4)&x0,this[0xf87]);
  sub_4e0720(piVar1,this[0xf88]);
  x0 = this[0xf89];
  this[0xf8b] = this[0xf80];
  iVar4 = sub_463ff0(this[0xf80] * 4);
  this[0xf89] = iVar4;
  sub_481f90(iVar4,this[0xf8a]);
  iVar4 = this[0xf8a];
  pxVar6 = (xunknown4 *)this[0xf89];
  if (0 < iVar4) {
    pxVar8 = (xunknown4 *)x0;
    do {
      xVar2 = *pxVar8;
      pxVar8 = pxVar8 + 1;
      *pxVar6 = xVar2;
      pxVar6 = pxVar6 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  sub_48ad00((int4)&x0,this[0xf8a]);
  sub_4ca750(this + 0xf89,this[0xf8b]);
  iVar4 = this[0xf80];
  x0 = 0;
  if (0 < iVar4) {
    do {
      iVar3 = *piVar1;
      iVar4 = x0 * 8;
      iVar7 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
      *(int4 *)(iVar4 + iVar3) = (int4)(CONCAT44(iVar7 >> 0x1f,iVar7 >> 2) % 6) + -3;
      *(xunknown4 *)(x0 * 8 + 4 + *piVar1) = 0xfffffffa;
      iVar4 = this[0xf80];
      x0 = x0 + 1;
    } while (x0 < iVar4);
  }
  *(xunknown1 *)((int4)this + 0x3663) = 0;
  *(xunknown1 *)(this + 0xf92) = 0;
  *(xunknown1 *)(this + 0x10ea) = 1;
  *unaff_FS_OFFSET = xStack_c;
  return (int4)this;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4e0f00 */
int2 __thiscall Sprite_Case__GetClassID(int4 *this);
int2 __thiscall Sprite_Case__GetClassID(int4 *this)

{
  return 0xc9;
}

/* 4e0f60 */
extern char fn_4acbf0[] __asm__("_XDLink__dtor");
extern void __thiscall Host__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall CDataFile__SetInstData(int4 *this, char *a1, void *a2, uint4 a3, uint4 a4);
extern int4 __cdecl sub_406510(int4 a1);
extern void __thiscall XDLink__dtor(int4 *this);
extern void __thiscall AlpoSprite__dtor(int4 *this);
extern int4 __stdcall sub_594394(int4 a1, int4 a2, int4 a3, int4 a4);
void __thiscall Sprite_Case__dtor(int4 *this);
#define iStack_14 (*(int4 *)(_stk+0))
#define iStack_10 (*(int4 *)(_stk+4))
#define xStack_c (*(xunknown4 *)(_stk+8))
#define xStack_8 (*(xunknown4 *)(_stk+12))
#define iStack_4 (*(int4 *)(_stk+16))
void __thiscall Sprite_Case__dtor(int4 *this)

{
  char _stk[20] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 *piVar2;
  void *pvVar3;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;





  
  iStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  *this = A(0x5ba5c8);
  this[0xd0c] = A(0x5ba594);
  this[0xd93] = A(0x5ba584);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5ba574);
  iStack_10 = (this[0x53] + this[0x51]) / 2;
  iStack_14 = (this[0x52] + this[0x50]) / 2;
  iStack_4 = 9;
  CDataFile__SetInstData((int4 *)A(0x6658d0),(char *)A(0x64a874),this + 0xf18,4,3);
  CDataFile__SetInstData((int4 *)A(0x6658d0),(char *)A(0x64a880),&iStack_14,8,3);
  CDataFile__SetInstData((int4 *)A(0x6658d0),"Case SkinName",this + 0xf92,0x104,3);
  (*(uint1*)((char*)&iStack_4+0)) = 8;
  (*(uint1*)((char*)&iStack_4+0)) = 8;
  sub_406510((int4)(this + 0x10e7));
  piVar1 = this + 0x10e4;
  (*(uint1*)((char*)&iStack_4+0)) = 7;
  (*(uint1*)((char*)&iStack_4+0)) = 7;
  Host__dtor(piVar1);
  *piVar1 = A(0x5a76d0);
  piVar2 = (int4 *)this[0x10e5];
  (*(uint1*)((char*)&iStack_4+0)) = 10;
  (*(uint1*)((char*)&iStack_4+0)) = 10;
  while (piVar2 != piVar1) {
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)*piVar2)))((int4)(piVar2));
    piVar2 = (int4 *)this[0x10e5];
  }
  XDLink__dtor(piVar1);
  piVar1 = this + 0x105a;
  (*(uint1*)((char*)&iStack_4+0)) = 6;
  (*(uint1*)((char*)&iStack_4+0)) = 6;
  Host__dtor(piVar1);
  *piVar1 = A(0x5a76d0);
  piVar2 = (int4 *)this[0x105b];
  (*(uint1*)((char*)&iStack_4+0)) = 0xb;
  (*(uint1*)((char*)&iStack_4+0)) = 0xb;
  while (piVar2 != piVar1) {
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)*piVar2)))((int4)(piVar2));
    piVar2 = (int4 *)this[0x105b];
  }
  XDLink__dtor(piVar1);
  (*(uint1*)((char*)&iStack_4+0)) = 5;
  (*(uint1*)((char*)&iStack_4+0)) = 5;
  sub_406510((int4)(this + 0xf89));
  (*(uint1*)((char*)&iStack_4+0)) = 4;
  (*(uint1*)((char*)&iStack_4+0)) = 4;
  sub_406510((int4)(this + 0xf86));
  pvVar3 = (void *)this[0xf83];
  (*(uint1*)((char*)&iStack_4+0)) = 3;
  (*(uint1*)((char*)&iStack_4+0)) = 3;
  if (pvVar3 != (void *)0x0) {
    PetzDelete(pvVar3);
    this[0xf83] = 0;
  }
  pvVar3 = (void *)this[0xf75];
  (*(uint1*)((char*)&iStack_4+0)) = 2;
  (*(uint1*)((char*)&iStack_4+0)) = 2;
  if (pvVar3 != (void *)0x0) {
    PetzDelete(pvVar3);
    this[0xf75] = 0;
  }
  pvVar3 = (void *)this[0xf72];
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  if (pvVar3 != (void *)0x0) {
    PetzDelete(pvVar3);
    this[0xf72] = 0;
  }
  (*(uint1*)((char*)&iStack_4+0)) = 0;
  iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
  sub_594394((int4)(this + 0xf66),0x10,2,FN(fn_4acbf0));
  iStack_4 = 0xffffffff;
  AlpoSprite__dtor(this);
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef iStack_14
#undef iStack_10
#undef xStack_c
#undef xStack_8
#undef iStack_4

/* 4e1330 */
extern int4 __thiscall Petz5Filmstrip__ctor(int4 *this, int4 *a1);
extern int4 __thiscall Oberon__MoveAlpoToHost(int4 *this, int4 *a1, int4 *a2, int4 a3);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __thiscall Sprite_Case__SetSize(int4 *this, int4 a1);
extern int4 __thiscall sub_438790(int4 *this, int4 a1);
extern int2 __thiscall Petz5Filmstrip__GetCommentIndex(int4 *this, char *a1);
extern bool __thiscall XSound__XSoundInit(int4 *this, char *a1);
extern void __thiscall Host__InitHost(int4 *this, int4 a1, bool a2, int4 a3);
extern int4 __thiscall Oberon__AddAlpo(int4 *this, int4 *a1);
extern int2 __cdecl GetNewSessionID(int2 a1);
extern bool __thiscall CDataFile__GetInstData(int4 *this, char *a1, void *a2, uint4 a3, uint4 a4, bool a5);
extern int4 __thiscall Ledge__ctor(int4 *this, int4 *a1, bool a2, bool a3);
extern int4 __thiscall AlpoSprite__SetLedge(int4 *this, int4 *a1);
extern void __thiscall Petz5Filmstrip__JumpCut(int4 *this, int2 a1);
extern int4 __thiscall Petz5Filmstrip__GetBounds_4391e0(int4 *this, int4 *ret, char *a1);
extern void __thiscall Sprite_Door__InitDoor(int4 *this, int2 a1, char *a2);
extern int4 __thiscall LoadInfo__ctor(int4 *this, int2 a1, char *a2);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall Sprite_Door__ctor(int4 *this, int4 x0);
extern int4 __thiscall sub_4e49f0(int4 *this);
void __thiscall Sprite_Case__InitCase(int4 *this, int2 a1);
#define iStack_474 (*(int4 *)(_stk+0))
#define iStack_470 (*(int4 *)(_stk+4))
#define iStack_46c (*(int4 *)(_stk+8))
#define iStack_468 (*(int4 *)(_stk+12))
#define piStack_464 (*(int4 **)(_stk+16))
#define iStack_460 (*(int4 *)(_stk+20))
#define apiStack_45c (*(int4 *(*) [4])(_stk+24))
#define aiStack_44c (*(int4 (*) [4])(_stk+40))
#define aiStack_43c (*(int4 (*) [268])(_stk+56))
#define xStack_c (*(xunknown4 *)(_stk+1128))
#define xStack_8 (*(xunknown4 *)(_stk+1132))
#define xStack_4 (*(xunknown4 *)(_stk+1136))
void __thiscall Sprite_Case__InitCase(int4 *this, int2 a1)

{
  char _stk[1140] __attribute__((aligned(4)));

  char cVar1;
  bool bVar2;
  int2 iVar3;
  int4 *piVar4;
  int4 *piVar5;
  int4 iVar6;
  uint4 uVar7;
  uint4 uVar8;
  char *pcVar9;
  int4 *piVar10;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 iVar11;
  char *pcVar12;












  
  xStack_c = *unaff_FS_OFFSET;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  iVar11 = 4;
  iVar6 = *this;
  piVar4 = (int4 *)LoadInfo__ctor(aiStack_43c,a1,(char *)A(0x64aa84));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar6 + 500))))((int4)(this),(int4)(piVar4),(int4)(iVar11));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 400))))((int4)(this),(int4)(6),(int4)(4));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 400))))((int4)(this),(int4)(7),(int4)(8));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 400))))((int4)(this),(int4)(8),(int4)(100));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 400))))((int4)(this),(int4)(9),(int4)(100));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 400))))((int4)(this),(int4)(10),(int4)(0x46));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 400))))((int4)(this),(int4)(0x16),(int4)(0x14));
  CDataFile__GetInstData((int4 *)A(0x6658d0),(char *)A(0x64a874),this + 0xf18,4,3,false);
  piVar4 = this + 0xf92;
  bVar2 = CDataFile__GetInstData((int4 *)A(0x6658d0),"Case SkinName",piVar4,0x104,3,false);
  if (bVar2) petz_skin_path((char *)piVar4);   /* a remembered skin that is gone must not stop the game (skin_path.c) */
  if (!bVar2) {
    uVar7 = 0xffffffff;
    pcVar12 = (char *)A(0x64aa70);
    do {
      pcVar9 = pcVar12;
      if (uVar7 == 0) break;
      uVar7 = uVar7 - 1;
      pcVar9 = pcVar12 + 1;
      cVar1 = *pcVar12;
      pcVar12 = pcVar9;
    } while (cVar1 != '\0');
    uVar7 = ~uVar7;
    piVar5 = (int4 *)(pcVar9 + -uVar7);
    piVar10 = piVar4;
    for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
      *piVar10 = *piVar5;
      piVar5 = piVar5 + 1;
      piVar10 = piVar10 + 1;
    }
    for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(char *)piVar10 = (char)*piVar5;
      piVar5 = (int4 *)((int4)piVar5 + 1);
      piVar10 = (int4 *)((int4)piVar10 + 1);
    }
  }
  apiStack_45c[0] = (int4 *)sub_463ff0(0x150);
  xStack_4 = 0;
  if (apiStack_45c[0] == (int4 *)0x0) {
    piVar5 = (int4 *)0x0;
  }
  else {
    piVar5 = (int4 *)Petz5Filmstrip__ctor(apiStack_45c[0],(int4 *)this[1]);
  }
  xStack_4 = 0xffffffff;
  this[0xf09] = (int4)piVar5;
  iVar6 = sub_438790(piVar5,(int4)piVar4);
  if ((char)iVar6 == '\0') {
    uVar7 = 0xffffffff;
    pcVar12 = (char *)A(0x64aa70);
    do {
      pcVar9 = pcVar12;
      if (uVar7 == 0) break;
      uVar7 = uVar7 - 1;
      pcVar9 = pcVar12 + 1;
      cVar1 = *pcVar12;
      pcVar12 = pcVar9;
    } while (cVar1 != '\0');
    uVar7 = ~uVar7;
    piVar5 = (int4 *)(pcVar9 + -uVar7);
    piVar10 = piVar4;
    for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
      *piVar10 = *piVar5;
      piVar5 = piVar5 + 1;
      piVar10 = piVar10 + 1;
    }
    for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(char *)piVar10 = (char)*piVar5;
      piVar5 = (int4 *)((int4)piVar5 + 1);
      piVar10 = (int4 *)((int4)piVar10 + 1);
    }
    sub_438790((int4 *)this[0xf09],(int4)piVar4);
  }
  if ((int4 *)this[0xed9] != (int4 *)0x0) {
    RTDynamicCast((int4 *)this[0xed9],0,A(0x63bf30),A(0x643c98),0);
  }
  piVar4 = (int4 *)this[0xf09];
  *(xunknown1 *)((int4)this + 0x3e3a) = 0;
  *(xunknown1 *)((int4)this + 0x3e3b) = 0;
  *(xunknown1 *)(this + 0xf8f) = 0;
  pcVar12 = *(char **)(this[0xf18] * 4 + A(0x64a88c));
  iVar3 = Petz5Filmstrip__GetCommentIndex(piVar4,pcVar12);
  if (-1 < iVar3) {
    iVar3 = Petz5Filmstrip__GetCommentIndex(piVar4,pcVar12);
    Petz5Filmstrip__JumpCut(piVar4,iVar3);
  }
  piVar4 = (int4 *)Petz5Filmstrip__GetBounds_4391e0
                             ((int4 *)this[0xf09],(int4 *)apiStack_45c,pcVar12);
  iStack_474 = *piVar4;
  iStack_46c = piVar4[2];
  iStack_470 = piVar4[1];
  iStack_468 = piVar4[3];
  apiStack_45c[0] = (int4 *)((iStack_46c + iStack_474) / 2);
  iStack_460 = (iStack_468 + iStack_470) / 2 + 400;
  piStack_464 = apiStack_45c[0] + 5;
  CDataFile__GetInstData((int4 *)A(0x6658d0),(char *)A(0x64a880),&piStack_464,8,3,false);
  iVar6 = (iStack_46c + iStack_474) / 2;
  iVar11 = iStack_460 - (iStack_470 + iStack_468) / 2;
  iStack_474 = (int4)piStack_464 + (iStack_474 - iVar6);
  iStack_470 = iStack_470 + iVar11;
  iStack_46c = (int4)piStack_464 + (iStack_46c - iVar6);
  iVar6 = *this;
  iStack_468 = iStack_468 + iVar11;
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar6 + 0x2c))))((int4)(this),(int4)(&iStack_474));
  iStack_468 = iStack_470 + 1;
  apiStack_45c[0] = (int4 *)sub_463ff0(0x30);
  xStack_4 = 1;
  if (apiStack_45c[0] == (int4 *)0x0) {
    piVar4 = (int4 *)0x0;
  }
  else {
    piVar4 = (int4 *)Ledge__ctor(apiStack_45c[0],&iStack_474,false,true);
  }
  xStack_4 = 0xffffffff;
  AlpoSprite__SetLedge(this,piVar4);
  piVar4 = (int4 *)Petz5Filmstrip__GetBounds_4391e0
                             ((int4 *)this[0xf09],aiStack_44c,(char *)A(0x63e230));
  iStack_474 = *piVar4;
  iStack_46c = piVar4[2];
  iStack_470 = piVar4[1];
  iStack_468 = piVar4[3];
  this[0xf81] = (iStack_46c - iStack_474) / this[0xf7e];
  this[0xf82] = (iStack_468 - iStack_470) / this[0xf7f];
  XSound__XSoundInit(this,(char *)A(0x64aa4c));
  Oberon__AddAlpo((int4 *)A(0x66a810),this);
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x1ac))))((int4)(this),(int4)(((int4)(true)&0xff)!=0));
  Host__InitHost(this + 0xd0c,2,true,this[0xf80] + 1);
  apiStack_45c[0] = (int4 *)sub_463ff0(0x3ca4);
  xStack_4 = 2;
  if (apiStack_45c[0] == (int4 *)0x0) {
    iVar6 = 0;
  }
  else {
    iVar6 = Sprite_Door__ctor(apiStack_45c[0],1);
  }
  pcVar12 = (char *)A(0x64aa84);
  xStack_4 = 0xffffffff;
  this[0xf71] = iVar6;
  iVar3 = GetNewSessionID(a1);
  Sprite_Door__InitDoor((int4 *)this[0xf71],iVar3,pcVar12);
  Oberon__MoveAlpoToHost
            ((int4 *)A(0x66a810),(int4 *)this[0xf71],
             (int4 *)(-(uint4)(this != (int4 *)0x0) & (uint4)(this + 0xd0c)),this[0xf80]);
  apiStack_45c[0] = (int4 *)sub_463ff0(0x30);
  xStack_4 = 3;
  if (apiStack_45c[0] == (int4 *)0x0) {
    piVar4 = (int4 *)0x0;
  }
  else {
    piVar4 = (int4 *)Ledge__ctor(apiStack_45c[0],&iStack_474,false,true);
  }
  xStack_4 = 0xffffffff;
  AlpoSprite__SetLedge(this,piVar4);
  Sprite_Case__SetSize(this,this[0xf18]);
  sub_4e49f0(this);
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef iStack_474
#undef iStack_470
#undef iStack_46c
#undef iStack_468
#undef piStack_464
#undef iStack_460
#undef apiStack_45c
#undef aiStack_44c
#undef aiStack_43c
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4e17a0 */
extern int4 __cdecl XDownload__DLLNew(int4 a1, char *a2, int4 a3);
extern int4 __cdecl Get_g_CursorSprite(void);
extern int4 __thiscall Oberon__MoveAlpoToHost(int4 *this, int4 *a1, int4 *a2, int4 a3);
extern int4 __thiscall Oberon__MoveAlpoToHere(int4 *this, int4 *a1, int4 a2);
extern int4 __thiscall sub_4e4880(int4 *this);
extern int4 __cdecl WarnErr__WarningMessageWithShutoff(int4 a1, uint4 a2, uint4 a3, bool *a4, uint4 a5, char *a6, char *a7, int4 a8);
extern void __thiscall Oberon__PickArea(int4 *this, int4 a1_0, int4 a1_1);
extern void __thiscall PetzApp_CommandList__Push(int4 *this, int4 *a1);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern void __thiscall AlpoSprite__RunClicks(int4 *this);
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __cdecl Get_DlgGlobals(void);
extern int4 __thiscall sub_4ceb10(int4 *this, int4 a1);
extern int4 __thiscall Sprite_Case__SetSize(int4 *this, int4 a1);
extern int4 __cdecl Get_g_Case(int4 *ret);
#define piRam0066a0a4 (*(int4 **)A(0x66a0a4))
#define iRam0066a820 (*(int4 *)A(0x66a820))
#define iRam0066a094 (*(int4 *)A(0x66a094))
#define iRam0066aa04 (*(int4 *)A(0x66aa04))
extern void __cdecl dlx_inv_open(void);
void __thiscall Sprite_Case__RunClicks(int4 *this);
#define iStack_d0 (*(int4 *)(_stk+0))
#define piStack_cc (*(int4 **)(_stk+4))
#define piStack_c8 (*(int4 **)(_stk+8))
#define aiStack_c0 (*(int4 (*) [2])(_stk+16))
#define iStack_b8 (*(int4 *)(_stk+24))
#define aiStack_ac (*(int4 (*) [2])(_stk+36))
#define xStack_a4 (*(xunknown4 *)(_stk+44))
#define aiStack_98 (*(int4 (*) [2])(_stk+56))
#define iStack_90 (*(int4 *)(_stk+64))
#define aiStack_84 (*(int4 (*) [5])(_stk+76))
#define aiStack_70 (*(int4 (*) [5])(_stk+96))
#define aiStack_5c (*(int4 (*) [5])(_stk+116))
#define aiStack_48 (*(int4 (*) [5])(_stk+136))
#define aiStack_34 (*(int4 (*) [5])(_stk+156))
#define aiStack_20 (*(int4 (*) [5])(_stk+176))
#define xStack_c (*(xunknown4 *)(_stk+196))
#define xStack_8 (*(xunknown4 *)(_stk+200))
#define xStack_4 (*(xunknown4 *)(_stk+204))
void __thiscall Sprite_Case__RunClicks(int4 *this)

{
  char _stk[208] __attribute__((aligned(4)));

  int4 iVar1;
  int4 iVar2;
  int4 iVar3;
  int4 *piVar4;
  int4 iVar5;
  int4 *piVar6;
  int4 iVar7;
  xunknown4 *pxVar8;
  uint4 uVar9;
  xunknown4 *pxVar10;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 a2;
  int4 a3;
  char *a6;
  int4 a4;
  char *a7;
  int4 a5;
  int4 *piVar11;


















  
  xStack_c = *unaff_FS_OFFSET;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  if (((this[0x43] == 0) && (iVar7 = this[0x265], iVar7 != 0)) && (this[0x20c] != 2)) {
    ((int4(__attribute__((thiscall))*)(int4))((int4)((code *)**(xunknown4 **)(iVar7 + 0x3430))))((int4)((int4 *)(iVar7 + 0x3430)));
  }
  AlpoSprite__RunClicks(this);
  if ((iRam0066a094 == 0) &&
     ((piRam0066a0a4 == (int4 *)0x0 || (piRam0066a0a4 == this + -0xd0c)))) {
    iVar1 = Get_ShlGlobals();
    iVar7 = *(int4 *)(iVar1 + 0x2f8);
    iVar1 = *(int4 *)(iVar1 + 0x2fc);
    iVar2 = Get_ShlGlobals();
    if ((*(char *)(iVar2 + 0x2da) != '\0') &&
       (iVar2 = Get_ShlGlobals(), *(char *)(iVar2 + 0x2db) == '\0')) {
      iVar2 = 0;
      piVar4 = this + 0x211;
      piVar11 = this + 0x239;
      do {
        if ((((*(char *)(iVar2 + 0xa00 + (int4)this) == '\0') || (iVar7 < *piVar4)) ||
            (piVar4[2] <= iVar7)) || ((iVar1 < piVar4[1] || (piVar4[3] <= iVar1)))) {
          if (*piVar11 == 1) {
            *piVar11 = 0;
            if (*(char *)(iVar2 + 0x934 + (int4)this) == '\0') {
              piVar11[10] = piVar11[10] + -1;
              ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(this[-0xd0c] + 0x48))))((int4)(this + -0xd0c),(int4)((int4)piVar4),(int4)(1));
            }
            else {
              *(xunknown1 *)(iVar2 + 0x934 + (int4)this) = 0;
            }
          }
        }
        else {
          iVar3 = Get_ShlGlobals();
          *(xunknown4 *)(iVar3 + 0x514) = 10;
          *piVar11 = *piVar11 + 1;
          piVar11[10] = piVar11[10] + 1;
          ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(this[-0xd0c] + 0x48))))((int4)(this + -0xd0c),(int4)((int4)piVar4),(int4)(1));
        }
        iVar2 = iVar2 + 1;
        piVar11 = piVar11 + 1;
        piVar4 = piVar4 + 4;
      } while (iVar2 < 10);
      if (((this[0x20c] == 1) && (this[0x26e] <= iVar7)) &&
         ((iVar7 < this[0x270] &&
          (((this[0x26f] <= iVar1 && (iVar1 < this[0x271])) && (iVar2 = 0, 0 < this[0x278])))))) {
        iVar3 = 0;
code_r0x004e196e:
        piVar4 = (int4 *)(iVar3 + this[0x277]);
        if (((iVar7 < *piVar4) || (piVar4[2] <= iVar7)) ||
           ((((iVar1 < piVar4[1] ||
              ((piVar4[3] <= iVar1 || (*(int4 *)(this[0x27d] + iVar2 * 4) != 0)))) ||
             (iVar5 = this[0x273] * this[0x26d] + iVar2, iVar5 < 0)) || (this[0x267] <= iVar5))))
        goto code_r0x004e1a34;
        a5 = 0;
        a4 = A(0x6450a8);
        a3 = A(0x63bf48);
        a2 = 0;
        iVar5 = this[0x266] + iVar5 * 0x430;
        piVar4 = (int4 *)XDownload__DLLNew(2,(char *)(iVar5 + 0x202),*(int4 *)(iVar5 + 0x308));
        piVar4 = (int4 *)RTDynamicCast(piVar4,a2,a3,a4,a5);
        iVar5 = RTDynamicCast(piVar4,0,A(0x6450a8),A(0x646ca8),0);
        if (iVar5 != 0) {
          *(xunknown1 *)(iVar5 + 0x3c68) = 0;
        }
        if (piVar4 == (int4 *)0x0) goto code_r0x004e1a34;
        ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar4 + 0x2d8))))((int4)(piVar4),(int4)(1),(int4)(0));
        piVar11 = (int4 *)0x0;
        pxVar8 = (xunknown4 *)piVar4[0xd94];
        pxVar10 = (xunknown4 *)A(0x647d28);
        for (iVar3 = 0x90; iVar3 != 0; iVar3 = iVar3 + -1) {
          *pxVar10 = *pxVar8;
          pxVar8 = pxVar8 + 1;
          pxVar10 = pxVar10 + 1;
        }
        iVar3 = *piVar4;
        piVar6 = (int4 *)Get_g_CursorSprite();
        ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar3 + 0x220))))((int4)(piVar4),(int4)(piVar6),(int4)(piVar11));
        ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar4 + 0x2a8))))((int4)(piVar4),(int4)(0),(int4)(-1));
        Oberon__MoveAlpoToHost
                  ((int4 *)A(0x66a810),piVar4,(int4 *)(-(uint4)(this != (int4 *)0x3430) & (uint4)this),
                   iVar2);
        Oberon__MoveAlpoToHere((int4 *)A(0x66a810),piVar4,-1);
        iVar3 = Get_ShlGlobals();
        *(xunknown4 *)(iVar3 + 0x514) = 10;
        *(xunknown4 *)(this[0x27d] + iVar2 * 4) = 0xe;
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(this[-0xd0c] + 0x4c))))((int4)(this + -0xd0c),(int4)(1));
      }
    }
code_r0x004e1aea:
    iVar2 = Get_ShlGlobals();
    if ((*(char *)(iVar2 + 0x2da) != '\0') && (this[0x240] != 0)) {
      if ((this[0x22d] + -0x3c <= iVar7) &&
         (((iVar7 < this[0x22f] + 0x3c && (this[0x22e] + -0x3c <= iVar1)) &&
          (iVar1 < this[0x230] + 0x3c)))) {
        sub_4e4880(this + -0xd0c);
      }
    }
    iVar2 = Get_ShlGlobals();
    if ((*(char *)(iVar2 + 0x2da) == '\0') &&
       (iVar2 = Get_ShlGlobals(), *(char *)(iVar2 + 0x2db) != '\0')) {
      iVar2 = 0;
      piVar4 = this + 0x239;
      piVar11 = this + 0x212;
      do {
        if (*piVar4 == 1) {
          if (((iVar7 < piVar11[-1]) || (piVar11[1] <= iVar7)) ||
             ((iVar1 < *piVar11 || (piVar11[2] <= iVar1)))) {
            iVar3 = 0;
          }
          else {
            iVar3 = 2;
          }
          *piVar4 = iVar3;
          if (*(char *)(iVar2 + 0x934 + (int4)this) == '\0') {
            piVar4[10] = piVar4[10] + -1;
            ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(this[-0xd0c] + 0x48))))((int4)(this + -0xd0c),(int4)((int4)(piVar11 + -1)),(int4)(1));
          }
          else {
            *(xunknown1 *)(iVar2 + 0x934 + (int4)this) = 0;
          }
        }
        iVar2 = iVar2 + 1;
        piVar4 = piVar4 + 1;
        piVar11 = piVar11 + 4;
      } while (iVar2 < 10);
    }
    iVar2 = 0;
    piVar4 = this + 0x211;
    piVar11 = this + 0x243;
    do {
      if (piVar11[-10] == 1) {
        if ((((iVar7 < *piVar4) || (piVar4[2] <= iVar7)) || (iVar1 < piVar4[1])) ||
           (piVar4[3] <= iVar1)) {
          if (*(char *)(iVar2 + 0x934 + (int4)this) == '\0') {
            *(xunknown1 *)(iVar2 + 0x934 + (int4)this) = 1;
            *piVar11 = *piVar11 + -1;
            ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(this[-0xd0c] + 0x48))))((int4)(this + -0xd0c),(int4)((int4)piVar4),(int4)(1));
          }
        }
        else if (*(char *)(iVar2 + 0x934 + (int4)this) != '\0') {
          *(xunknown1 *)(iVar2 + 0x934 + (int4)this) = 0;
          *piVar11 = *piVar11 + 1;
          ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(this[-0xd0c] + 0x48))))((int4)(this + -0xd0c),(int4)((int4)piVar4),(int4)(1));
        }
      }
      iVar2 = iVar2 + 1;
      piVar11 = piVar11 + 1;
      piVar4 = piVar4 + 4;
    } while (iVar2 < 10);
    iVar7 = 0;
    do {
      if (this[iVar7 + 0x239] == 2) {
        this[iVar7 + 0x239] = 0;
        switch((int4)(iVar7)) {
        case 0:
        case 1:
          iVar1 = ((int4(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a7350)))((int4)(iRam0066a820 + 0x32a),(int4)(A(0x63b2b0)));
          if (iVar1 == 0) {
            iVar1 = Get_ShlGlobals();
            piVar4 = aiStack_ac;
            *(xunknown4 *)(iVar1 + 0x758) = 0x20b9;
            aiStack_ac[0] = 0xf;
            xStack_a4 = 0;
            goto code_r0x004e1f6a;
          }
          if ((*(int4 *)(iRam0066a820 + 0x9d4) == 0) ||
             (*(char *)(*(int4 *)(iRam0066a820 + 0x9d4) + 0x14) == '\0')) {
            if (iRam0066aa04 == 0) {
              sub_4ceb10((int4 *)A(0x66a810),A(0x63ac10));
            }
            else if (dlx_petmenu(this[0x213] + 4,this[0x212] - 8)) {   /* DELUXE: the list with check marks */
            }
            else if (1) {
              piVar4 = this + -0xd0c;
              ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(this[-0xd0c] + 0x2d8))))((int4)(piVar4),(int4)(iVar7));
              ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar4 + 0x48))))((int4)(piVar4),(int4)((int4)(this + iVar7 * 4 + 0x211)),(int4)(1));
            }
            else {
              iVar2 = 0;
              a7 = (char *)0x0;
              a6 = (char *)0x0;
              uVar9 = 0;
              iVar1 = Get_DlgGlobals();
              WarnErr__WarningMessageWithShutoff
                        (0x13,0x1586,0x1589,(bool *)(iVar1 + 0x167),uVar9,a6,a7,iVar2);
            }
            ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(this[-0xd0c] + 0x2a4))))((int4)(this + -0xd0c),(int4)(aiStack_70),(int4)(0),(int4)(((int4)(false)&0xff)!=0),(int4)(100),(int4)(0),(int4)(0));
          }
          break;
        case 2:
          piVar4 = aiStack_84;
          aiStack_84[0] = 5;
code_r0x004e1f6a:
          PetzApp_CommandList__Push((int4 *)A(0x6587e0),piVar4);
          break;
        case 3:
          Oberon__PickArea((int4 *)A(0x66a810),this[0x21f],this[0x21e]);
          ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(this[-0xd0c] + 0x2a4))))((int4)(this + -0xd0c),(int4)(aiStack_34),(int4)(0),(int4)(((int4)(false)&0xff)!=0),(int4)(100),(int4)(0),(int4)(0));
          break;
        case 4:                                              /* DELUXE: the settings cog */
          /* DELUXE: play the case travel click on mouse release. */
          ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(this[-0xd0c] + 0x2a4))))((int4)(this + -0xd0c),(int4)(aiStack_34),(int4)(0),(int4)(((int4)(false)&0xff)!=0),(int4)(100),(int4)(0),(int4)(0));
          dlx_cog_click();
          break;
        case 5:
          Sprite_Case__SetSize(this + -0xd0c,(uint4)(this[0x20c] == 0));
          iVar3 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
          iVar2 = Get_g_Case(&iStack_d0);
          iVar1 = this[0x20c];
          piVar4 = *(int4 **)(iVar2 + 0xc);
          iVar2 = *piVar4;
          xStack_4 = 0;
          uVar9 = iVar3 >> 2 & 0x80000001;
          if ((int4)uVar9 < 0) {
            uVar9 = (uVar9 - 1 | 0xfffffffe) + 1;
          }
          ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(iVar2 + 0x2a4))))((int4)(piVar4),(int4)(aiStack_5c),(int4)((-(uint4)(iVar1 != 1) & 2) + 1 + uVar9),(int4)(((int4)(false)&0xff)!=0),(int4)(100),(int4)(0),(int4)(0));
          xStack_4 = 0xffffffff;
          iStack_d0 = A(0x5a76ac);
          if (piStack_cc != &iStack_d0) {
            piStack_cc[2] = (int4)piStack_c8;
            piStack_c8[1] = (int4)piStack_cc;
            piStack_cc = &iStack_d0;
            piStack_c8 = &iStack_d0;
          }
          break;
        case 6:
          if ((this[0x20c] == 0) || (this[0x20c] == 1)) {
            iVar1 = 2;
          }
          else {
            iVar1 = 0;
          }
          piVar4 = this + -0xd0c;
          Sprite_Case__SetSize(piVar4,iVar1);
          ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*piVar4 + 0x2a4))))((int4)(piVar4),(int4)(aiStack_48),(int4)(0),(int4)(((int4)(false)&0xff)!=0),(int4)(100),(int4)(0),(int4)(0));
          break;
        case 8:
          iVar1 = this[0x262];
          if (iVar1 != -1) {
            piVar4 = aiStack_98;
            aiStack_98[0] = 0xe;
            iStack_90 = iVar1;
            goto code_r0x004e1f6a;
          }
          break;
        case 9:   /* DELUXE: the button for everything in the case */
          /* DELUXE: the same click as Go To. */
          ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(this[-0xd0c] + 0x2a4))))((int4)(this + -0xd0c),(int4)(aiStack_34),(int4)(0),(int4)(((int4)(false)&0xff)!=0),(int4)(100),(int4)(0),(int4)(0));
          dlx_inv_open();
          iVar1 = -1;
          if (iVar1 != -1) {
            piVar4 = aiStack_c0;
            aiStack_c0[0] = 0xe;
            iStack_b8 = iVar1;
            goto code_r0x004e1f6a;
          }
        }
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < 10);
  }
  else {
    iVar7 = 0;
    piVar4 = this + 0x211;
    piVar11 = this + 0x243;
    do {
      if (piVar11[-10] == 1) {
        piVar11[-10] = 0;
        if (*(char *)(iVar7 + 0x934 + (int4)this) == '\0') {
          *piVar11 = *piVar11 + -1;
        }
        else {
          *(xunknown1 *)(iVar7 + 0x934 + (int4)this) = 0;
        }
        ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(this[-0xd0c] + 0x48))))((int4)(this + -0xd0c),(int4)((int4)piVar4),(int4)(1));
      }
      iVar7 = iVar7 + 1;
      piVar11 = piVar11 + 1;
      piVar4 = piVar4 + 4;
    } while (iVar7 < 10);
  }
  *unaff_FS_OFFSET = xStack_c;
  return;
code_r0x004e1a34:
  iVar2 = iVar2 + 1;
  iVar3 = iVar3 + 0x10;
  if (this[0x278] <= iVar2) goto code_r0x004e1aea;
  goto code_r0x004e196e;
}
#undef piRam0066a0a4
#undef iRam0066a820
#undef iRam0066a094
#undef iRam0066aa04
#undef iStack_d0
#undef piStack_cc
#undef piStack_c8
#undef aiStack_c0
#undef iStack_b8
#undef aiStack_ac
#undef xStack_a4
#undef aiStack_98
#undef iStack_90
#undef aiStack_84
#undef aiStack_70
#undef aiStack_5c
#undef aiStack_48
#undef aiStack_34
#undef aiStack_20
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4e2020 */
extern void __thiscall AlpoSprite__RunUpdate(int4 *this);
void __thiscall Sprite_Case__RunUpdate(int4 *this);
void __thiscall Sprite_Case__RunUpdate(int4 *this)

{
  int4 iVar1;
  
  AlpoSprite__RunUpdate(this);
  iVar1 = this[0x265];
  if ((iVar1 != 0) && (this[0x20c] != 2)) {
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)(iVar1 + 0x3430) + 8))))((int4)((int4 *)(iVar1 + 0x3430)));
  }
  if (this[0x25d] == 0) {
    this[0x262] = -1;
  }
  if (this[0x261] == 0) {
    this[0x263] = -1;
  }
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(this[-0xd0c] + 0x1ac))))((int4)(this + -0xd0c),(int4)(0));
  return;
}

/* 4e2090 */
extern void __cdecl PushEventToAllPetz(int4 a1, int4 *a2, int4 *a3, int4 *a4);
void __thiscall Sprite_Case__RunClicksGrabbed(int4 *this, char *a1);
void __thiscall Sprite_Case__RunClicksGrabbed(int4 *this, char *a1)

{
  PushEventToAllPetz(2,this,(int4 *)this[0xf0e],(int4 *)0x0);
  return;
}

/* 4e20b0 */
extern void __cdecl PushEventToAllPetz(int4 a1, int4 *a2, int4 *a3, int4 *a4);
#define fRam005ba538 (*(float8 *)A(0x5ba538))
void __thiscall Sprite_Case__RunClicksDropped(int4 *this, char *a1, char *a2);
void __thiscall Sprite_Case__RunClicksDropped(int4 *this, char *a1, char *a2)

{
  if (*(float8 *)(this + 0xef4) < fRam005ba538) {
    PushEventToAllPetz(3,this,(int4 *)this[0xf12],(int4 *)0x0);
    return;
  }
  PushEventToAllPetz(5,this,(int4 *)this[0xf12],(int4 *)0x0);
  return;
}
#undef fRam005ba538

/* 4e20f0 */
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
int4 __thiscall Sprite_Case__GetDropTest(int4 *this, int4 *a1);
#define axStack_8 (*(xunknown1 (*) [8])(_stk+0))
int4 __thiscall Sprite_Case__GetDropTest(int4 *this, int4 *a1)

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
  if ((bVar1) && (bVar1 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a1 + 0x210))))((int4)(a1))&0xff)!=0), !bVar1)) {
    { extern int4 __cdecl dlx_case_wants(int4*,int4*); if (dlx_case_wants(this,a1)) return 2; }   /* DELUXE: a new find goes in when the case is folded, too */
    piVar2 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a1 + 0x34))))((int4)(a1),(int4)((int4)axStack_8));
    if (((this[0xf7a] <= *piVar2) && ((*piVar2 < this[0xf7c] && (this[0xf7b] <= piVar2[1])))) &&
       (piVar2[1] < this[0xf7d])) {
      return 2;
    }
    iVar4 = Get_ShlGlobals();
    if ((((this[0xf7a] <= *(int4 *)(iVar4 + 0x2f8)) && (*(int4 *)(iVar4 + 0x2f8) < this[0xf7c])) &&
        (this[0xf7b] <= *(int4 *)(iVar4 + 0x2fc))) && (*(int4 *)(iVar4 + 0x2fc) < this[0xf7d])) {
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

/* 4e2560 */
extern int4 __thiscall sub_4e5300(int4 *this, int4 a1);
extern bool __thiscall LoadInfo__IsClothingSpec(int4 *this);
extern int4 __thiscall sub_4e2250(int4 *this, int4 a1);
extern int4 __stdcall sub_45ada0(int4 a1, int4 a2);
bool __thiscall Sprite_Case__MoveAlpoInside(int4 *this, int4 *a1, int4 *a2);
bool __thiscall Sprite_Case__MoveAlpoInside(int4 *this, int4 *a1, int4 *a2)

{
  xunknown2 *a1_00;
  uint1 uVar1;
  uint4 uVar2;
  int4 iVar3;
  int4 iVar4;
  uint4 uVar5;
  uint1 *puVar6;
  int2 *piVar7;
  uint1 *puVar8;
  uint1 *puVar9;
  bool bVar10;
  
  { extern int4 __cdecl dlx_brush_home(int4*,int4*); int4 k = dlx_brush_home(a1,a2);   /* DELUXE: the paint brush goes into its can, or away when the can is put away */
    if (k == 1) return true;
    if (k == 2) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a1 + 0x6c))))((int4)(a1),(int4)(1));
      if (a2 != (int4 *)0x0) ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*a1 + 0x2a8))))((int4)(a1),(int4)(1),(int4)(-1));
      return true;
    } }
  if (((*(uint1 *)(a1 + 0xe6a) & 2) == 0) ||
     (iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a1 + 0x20))))((int4)(a1)), (char)iVar4 == '\0')) {
    return false;
  }
  { extern int4 __cdecl dlx_mount_home(int4*);                       /* DELUXE: a fish in a frame goes back to the fish */
    if (dlx_mount_home(a1)) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a1 + 0x6c))))((int4)(a1),(int4)(1));
      if (a2 != (int4 *)0x0) ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*a1 + 0x2a8))))((int4)(a1),(int4)(1),(int4)(-1));
      return true;
    } }
  uVar2 = this[0x3dc];
  uVar5 = 0;
  if (uVar2 != 0) {
    piVar7 = (int2 *)this[0x3db];
    do {
      if (*piVar7 == (int2)a1[0xda5]) break;
      uVar5 = uVar5 + 1;
      piVar7 = piVar7 + 1;
    } while (uVar5 < uVar2);
  }
  if (uVar5 == uVar2) {
    iVar3 = a1[0xda5];
    sub_4e5300(this + 0x3db,this[0x3dc] + 1);
    iVar4 = this[0x3dc];
    this[0x3dc] = iVar4 + 1;
    a1_00 = (xunknown2 *)(this[0x3db] + -2 + (iVar4 + 1) * 2);
    sub_45ada0((int4)a1_00,1);
    *a1_00 = (int2)iVar3;
  }
  uVar2 = this[0x267];
  uVar5 = 0;
  if (uVar2 != 0) {
    puVar9 = (uint1 *)(this[0x266] + 0x202);
    do {
      puVar6 = (uint1 *)((int4)a1 + 0x3896);
      puVar8 = puVar9;
      do {
        uVar1 = *puVar6;
        bVar10 = uVar1 < *puVar8;
        if (uVar1 != *puVar8) {
code_r0x004e263a:
          iVar4 = (1 - (uint4)bVar10) - (uint4)(bVar10 != 0);
          goto code_r0x004e263f;
        }
        if (uVar1 == 0) break;
        uVar1 = puVar6[1];
        bVar10 = uVar1 < puVar8[1];
        if (uVar1 != puVar8[1]) goto code_r0x004e263a;
        puVar6 = puVar6 + 2;
        puVar8 = puVar8 + 2;
      } while (uVar1 != 0);
      iVar4 = 0;
code_r0x004e263f:
      if (iVar4 == 0) break;
      uVar5 = uVar5 + 1;
      puVar9 = puVar9 + 0x430;
    } while (uVar5 < uVar2);
  }
  if (((uVar5 == uVar2) && ((*(uint1 *)(a1 + 0xe6a) & 2) != 0)) &&
     (bVar10 = LoadInfo__IsClothingSpec(a1 + 0xda5), !bVar10)) {
    sub_4e2250(this + -0xd0c,(int4)a1);
    /* DELUXE: this is the successful new case item path. */
    if(this[0x267]>(int4)uVar2){
      extern void __cdecl dlx_unlock(char*,char*,int4);
      dlx_unlock((char*)a1+0x3696,(char*)a1+0x3896,*(int4*)((char*)a1+0x399c));
    }
  }
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a1 + 0x6c))))((int4)(a1),(int4)(1));
  if (a2 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*a1 + 0x2a8))))((int4)(a1),(int4)(1),(int4)(-1));
  }
  return true;
}

/* 4e26c0 */
extern int4 __thiscall Petz5Filmstrip__GetBounds_4391e0(int4 *this, int4 *ret, char *a1);
extern int4 __thiscall Petz5Filmstrip__GetBounds(int4 *this, int4 *ret, int2 a1);
extern int4 __thiscall XDLink__ctor(int4 *this);
extern int4 __thiscall Ledge__SetBounds(int4 *this, int4 *a1);
extern void __cdecl PetzDelete(void *a1);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall sub_42c510(int4 *this, int4 a1);
extern int2 __thiscall Sprite_Case__GetButtIndex(int4 *this, int4 a1);
extern int4 __thiscall Host__GetHostList(int4 *this, int4 *a1, int4 *a2, int4 a3);
extern void __thiscall XDLink__dtor(int4 *this);
#define a1 (*(bool*)&a1_w)
#define _a1 (*(int4*)&a1_w)
#define iStack_50 (*(int4 *)(_stk+0))
#define piStack_4c (*(int4 **)(_stk+4))
#define xStack_44 (*(xunknown4 *)(_stk+12))
#define iStack_40 (*(int4 *)(_stk+16))
#define iStack_3c (*(int4 *)(_stk+20))
#define pvStack_38 (*(void **)(_stk+24))
#define xStack_34 (*(xunknown4 *)(_stk+28))
#define xStack_30 (*(xunknown4 *)(_stk+32))
#define iStack_2c (*(int4 *)(_stk+36))
#define iStack_28 (*(int4 *)(_stk+40))
#define iStack_24 (*(int4 *)(_stk+44))
#define iStack_20 (*(int4 *)(_stk+48))
#define aiStack_1c (*(int4 (*) [4])(_stk+52))
#define xStack_c (*(xunknown4 *)(_stk+68))
#define xStack_8 (*(xunknown4 *)(_stk+72))
#define iStack_4 (*(int4 *)(_stk+76))
void __thiscall Sprite_Case__FixRects(int4 *this, uint4 a1_w)

{
  char _stk[80] __attribute__((aligned(4)));

  int4 iVar1;
  int4 iVar2;
  int4 iVar3;
  int4 iVar4;
  int4 iVar5;
  bool bVar6;
  int2 a1_00;
  int4 *piVar7;
  int4 *piVar8;
  int4 iVar9;
  int4 iVar10;
  int4 iVar11;
  int4 iVar12;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
















  
  iStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  iVar11 = 0;
  pvStack_38 = (void *)0x0;
  xStack_34 = 0;
  xStack_30 = 0;
  pvStack_38 = (void *)sub_463ff0(0);
  iVar12 = *this;
  iStack_4 = 0;
  bVar6 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar12 + 0x238))))((int4)(this))&0xff)!=0);
  if ((bVar6) || (a1)) {
    ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x23c))))((int4)(this),(int4)(((int4)(false)&0xff)!=0))&0xff)!=0);
    piVar7 = (int4 *)Petz5Filmstrip__GetBounds
                               ((int4 *)this[0xf09],&iStack_50,*(int2 *)(this[0xf09] + 0x112));
    iVar12 = piVar7[1];
    iVar1 = *piVar7;
    piVar7 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x28))))((int4)(this));
    iStack_3c = piVar7[1] - iVar12;
    iStack_40 = *piVar7 - iVar1;
    iVar12 = 0;
    piVar7 = this + 0xf1e;
    do {
      a1_00 = Sprite_Case__GetButtIndex(this,iVar12);
      piVar8 = (int4 *)Petz5Filmstrip__GetBounds((int4 *)this[0xf09],&iStack_50,a1_00);
      piVar7[-1] = *piVar8;
      piVar7[1] = piVar8[2];
      *piVar7 = piVar8[1];
      piVar7[2] = piVar8[3];
      sub_42c510(piVar7 + -1,(int4)&iStack_40);
      iVar12 = iVar12 + 1;
      piVar7 = piVar7 + 4;
    } while (iVar12 < 10);
    iVar12 = this[0xf71];
    if ((iVar12 != 0) && (this[0xf18] != 2)) {
      iStack_50 = iStack_40;
      iStack_50 = iStack_40 + -9;
      piStack_4c = (int4 *)(iStack_3c + -6);
      piVar7 = *(int4 **)(iVar12 + 0x3c24);
      piVar7 = (int4 *)Petz5Filmstrip__GetBounds(piVar7,aiStack_1c,*(int2 *)((int4)piVar7 + 0x112));
      iStack_2c = *piVar7;
      iStack_24 = piVar7[2];
      iStack_28 = piVar7[1];
      iStack_20 = piVar7[3];
      sub_42c510(&iStack_2c,(int4)&iStack_50);
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)this[0xf71] + 0x2c))))((int4)((int4 *)this[0xf71]),(int4)((int4)&iStack_2c));
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)this[0xf71] + 0x1ac))))((int4)((int4 *)this[0xf71]),(int4)(0));
    }
    piVar7 = (int4 *)Petz5Filmstrip__GetBounds_4391e0
                               ((int4 *)this[0xf09],aiStack_1c,(char *)A(0x63e230));
    this[0xf7a] = *piVar7;
    this[0xf7c] = piVar7[2];
    this[0xf7b] = piVar7[1];
    this[0xf7d] = piVar7[3];
    this[0xf7a] = this[0xf7a] + iStack_40;
    this[0xf7b] = this[0xf7b] + iStack_3c;
    this[0xf7c] = this[0xf7c] + iStack_40;
    this[0xf7d] = this[0xf7d] + iStack_3c;
    if (0 < this[0xf84]) {
      _a1 = 0;
      do {
        iVar10 = iVar11 % this[0xf7f];
        iVar12 = this[0xf82];
        iVar1 = this[0xf7b];
        iVar9 = iVar11 / this[0xf7f];
        iVar2 = this[0xf81];
        iVar3 = this[0xf7a];
        iStack_50 = iVar9;
        iVar4 = this[0xf7b];
        iStack_50 = iVar2 * iVar9 + this[0xf7a];
        iVar5 = this[0xf83];
        piVar7 = (int4 *)(iVar5 + _a1);
        iVar11 = iVar11 + 1;
        piVar7[1] = iVar12 * iVar10 + iVar4;
        *piVar7 = iStack_50;
        piVar7[2] = (iVar9 + 1) * iVar2 + iVar3;
        piVar7[3] = (iVar10 + 1) * iVar12 + iVar1;
        _a1 = _a1 + 0x10;
      } while (iVar11 < this[0xf84]);
    }
    if ((char)this[0xd0e] != '\0') {
      XDLink__ctor(&iStack_50);
      iStack_50 = A(0x5b696c);
      xStack_44 = 0;
      (*(uint1*)((char*)&iStack_4+0)) = 1;
      (*(uint1*)((char*)&iStack_4+0)) = 1;
      Host__GetHostList(this + 0xd0c,(int4 *)&pvStack_38,&iStack_50,1);
      iStack_50 = A(0x5a76d0);
      (*(uint1*)((char*)&iStack_4+0)) = 2;
      (*(uint1*)((char*)&iStack_4+0)) = 2;
      if (piStack_4c != &iStack_50) {
        do {
          ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)*piStack_4c)))((int4)(piStack_4c));
        } while (piStack_4c != &iStack_50);
      }
      (*(uint1*)((char*)&iStack_4+0)) = 0;
      iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
      XDLink__dtor(&iStack_50);
      iVar12 = 0;
      if (0 < this[0xf80]) {
        iVar11 = 0;
        do {
          piVar7 = *(int4 **)((int4)pvStack_38 + iVar12 * 4);
          if (piVar7 != (int4 *)0x0) {
            ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*piVar7 + 0x2cc))))((int4)(piVar7),(int4)((iVar12 / this[0xf7e] - this[0xf7f]) + 5),(int4)(this[0xf83] + iVar11),(int4)(this[0xf86] + iVar12 * 8));
          }
          iVar12 = iVar12 + 1;
          iVar11 = iVar11 + 0x10;
        } while (iVar12 < this[0xf80]);
      }
    }
    if (this[0xd9e] != 0) {
      piVar7 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x28))))((int4)(this));
      iStack_2c = *piVar7;
      iStack_24 = piVar7[2];
      iVar12 = piVar7[1];
      iStack_28 = iVar12 + 0x19;
      piVar7 = (int4 *)this[0xd9e];
      iStack_20 = iVar12 + 0x32;
      { extern void __cdecl dlx_off_case(int4*,int4*); dlx_off_case(piVar7,&iStack_2c); }   /* DELUXE: petz do not ride on it */
      Ledge__SetBounds(piVar7,&iStack_2c);
    }
  }
  iVar12 = this[0xf18];
  if ((iVar12 == 0) || (iVar12 == 1)) {
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x28))))((int4)(this));
    piVar7 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x28))))((int4)(this));
    iVar12 = ((piVar7[2] - *piVar7) + -0x50) / 2;
    piVar7 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x28))))((int4)(this));
    this[0xeec] = *piVar7;
    this[0xeee] = piVar7[2];
    this[0xeed] = piVar7[1];
    this[0xeef] = piVar7[3];
    this[0xeec] = this[0xeec] + iVar12;
    this[0xeee] = this[0xeee] - iVar12;
    this[0xeef] = this[0xeed] + 0x19;
  }
  else if (iVar12 == 2) {
    iVar12 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x28))))((int4)(this));
    iVar11 = ((*(int4 *)(iVar12 + 0xc) - *(int4 *)(iVar12 + 4)) + -0x1a) / 2;
    piVar7 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x28))))((int4)(this));
    this[0xeec] = *piVar7;
    this[0xeee] = piVar7[2];
    iVar12 = piVar7[1];
    this[0xeed] = iVar12;
    this[0xeef] = piVar7[3];
    this[0xeed] = iVar12 + iVar11;
    this[0xeef] = this[0xeef] - iVar11;
    this[0xeee] = this[0xeec] + 0x16;
  }
  iStack_4 = 0xffffffff;
  if (pvStack_38 != (void *)0x0) {
    PetzDelete(pvStack_38);
  }
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef a1
#undef _a1
#undef iStack_50
#undef piStack_4c
#undef xStack_44
#undef iStack_40
#undef iStack_3c
#undef pvStack_38
#undef xStack_34
#undef xStack_30
#undef iStack_2c
#undef iStack_28
#undef iStack_24
#undef iStack_20
#undef aiStack_1c
#undef xStack_c
#undef xStack_8
#undef iStack_4

/* 4e2b90 */
extern int4 __thiscall sub_4e7f80(int4 *this, int4 a1);
extern void __thiscall Petz5Filmstrip__PushGroup_4351a0(int4 *this, char *a1);
extern int4 __thiscall Petz5Filmstrip__GetBounds(int4 *this, int4 *ret, int2 a1);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __cdecl Get_DlgGlobals(void);
extern int2 __thiscall Petz5Filmstrip__GetCommentIndex(int4 *this, char *a1);
#define iRam0066a820 (*(int4 *)A(0x66a820))
int4 __thiscall Sprite_Case__SetSize(int4 *this, int4 a1);
#define aiStack_10 (*(int4 (*) [4])(_stk+0))
int4 __thiscall Sprite_Case__SetSize(int4 *this, int4 a1)

{
  char _stk[16] __attribute__((aligned(4)));

  int2 a1_00;
  int4 iVar1;
  int4 *piVar2;
  uint4 uVar3;
  int4 iVar4;
  int4 iVar5;
  int4 iVar6;

  
  if (a1 == 2) {
    if (iRam0066a820 != 0) {
      iVar1 = ((int4(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a7350)))((int4)(iRam0066a820 + 0x32a),(int4)(A(0x63b2b0)));
      if (iVar1 == 0) {
        iVar1 = Get_ShlGlobals();
        if (*(char *)(iVar1 + 0x500) == '\0') goto code_r0x004e2dd0;
      }
    }
    if (dlx_door_busy()) goto code_r0x004e2dd0;   /* DELUXE: any pet in the door, not only the two with name tags */
  }
  this[0xf18] = a1;
  if ((a1 == 0) || (a1 == 1)) {
    *(xunknown1 *)(this + 0xf8c) = 1;
    *(xunknown1 *)((int4)this + 0x3e31) = 0;   /* DELUXE: one pet button */
    *(xunknown1 *)((int4)this + 0x3e33) = 1;
    *(xunknown1 *)((int4)this + 0x3e35) = 1;
    *(xunknown1 *)((int4)this + 0x3e36) = 1;
    *(xunknown1 *)(this + 0xf8e) = 0;   /* DELUXE: one pet button */
    *(xunknown1 *)((int4)this + 0x3e39) = 1;   /* DELUXE: the inventory button */
    *(xunknown1 *)((int4)this + 0x3e32) = 1;   /* DELUXE: photo button and cog are always there */
    *(xunknown1 *)(this + 0xf8d) = 1;
    this[0xf55] = 2;
    if (a1 == 1) {
      *(xunknown1 *)((int4)this + 0x3e37) = 1;
    }
    else {
      *(xunknown1 *)((int4)this + 0x3e37) = 0;
    }
    iVar1 = 1;
code_r0x004e2cb4:
    sub_4e7f80((int4 *)this[0xf71],iVar1);
  }
  else if (a1 == 2) {
    *(xunknown1 *)((int4)this + 0x3e36) = 1;
    *(xunknown1 *)((int4)this + 0x3e32) = 1;
    *(xunknown1 *)(this + 0xf8d) = 1;
    *(xunknown1 *)(this + 0xf8c) = 0;
    *(xunknown1 *)((int4)this + 0x3e31) = 0;
    *(xunknown1 *)((int4)this + 0x3e33) = 1;   /* DELUXE: slot 3 is Go To for the folded case too */
    *(xunknown1 *)((int4)this + 0x3e35) = 0;
    *(xunknown1 *)((int4)this + 0x3e37) = 0;
    *(xunknown1 *)(this + 0xf8e) = 0;
    *(xunknown1 *)((int4)this + 0x3e39) = 1;   /* DELUXE: the inventory button */
    this[0xf55] = 0;
    iVar1 = 0;
    goto code_r0x004e2cb4;
  }
  uVar3 = -(uint4)(this[0xf18] != 0) & 2;
  iVar1 = Get_DlgGlobals();
  if ((*(int4 *)(iVar1 + 0x24) != 0) && (this[0xd4f] != uVar3)) {
    iVar6 = 0;
    iVar5 = -0x7b5b0000;
    iVar4 = 0x85d;
    iVar1 = Get_DlgGlobals();
    ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a755c)))((int4)(*(int4 *)(iVar1 + 0x24)),(int4)(iVar4),(int4)(iVar5),(int4)(iVar6));
  }
  this[0xd4f] = uVar3;
  if ((int4 *)this[0xed9] != (int4 *)0x0) {
    RTDynamicCast((int4 *)this[0xed9],0,A(0x63bf30),A(0x643c98),0);
  }
  *(xunknown1 *)((int4)this + 0x3e3a) = 0;
  *(xunknown1 *)((int4)this + 0x3e3b) = 0;
  *(xunknown1 *)(this + 0xf8f) = 0;
  Petz5Filmstrip__PushGroup_4351a0((int4 *)this[0xf09],*(char **)(this[0xf18] * 4 + A(0x64a88c)));
  if ((int4 *)this[0xed9] != (int4 *)0x0) {
    RTDynamicCast((int4 *)this[0xed9],0,A(0x63bf30),A(0x643c98),0);
  }
  *(xunknown1 *)((int4)this + 0x3e3a) = 0;
  *(xunknown1 *)((int4)this + 0x3e3b) = 0;
  *(xunknown1 *)(this + 0xf8f) = 0;
  a1_00 = Petz5Filmstrip__GetCommentIndex
                    ((int4 *)this[0xf09],*(char **)(this[0xf18] * 4 + A(0x64a88c)));
  piVar2 = (int4 *)Petz5Filmstrip__GetBounds((int4 *)this[0xf09],aiStack_10,a1_00);
  this[0xf19] = *piVar2;
  this[0xf1b] = piVar2[2];
  this[0xf1a] = piVar2[1];
  this[0xf1c] = piVar2[3];
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x1f8))))((int4)(this));
code_r0x004e2dd0:
  return this[0xf18];
}
#undef iRam0066a820
#undef aiStack_10

/* 4e2de0 */
extern int4 __thiscall XSmartObject__ctor(int4 *this);
extern int4 __thiscall Oberon__MoveAlpoToHere(int4 *this, int4 *a1, int4 a2);
extern void __cdecl PetzDelete(void *a1);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall Host__GetHostList(int4 *this, int4 *a1, int4 *a2, int4 a3);
extern void __thiscall XSmartObject__dtor(int4 *this);
#define pcRam005a73a8 (*(code **)A(0x5a73a8))
void __thiscall Sprite_Case__SetUsed(int4 *this, int4 *a1);
#define pvStack_2c (*(void **)(_stk+0))
#define iStack_28 (*(int4 *)(_stk+4))
#define xStack_24 (*(xunknown4 *)(_stk+8))
#define aiStack_20 (*(int4 (*) [3])(_stk+12))
#define xStack_14 (*(xunknown4 *)(_stk+24))
#define xStack_c (*(xunknown4 *)(_stk+32))
#define xStack_8 (*(xunknown4 *)(_stk+36))
#define iStack_4 (*(int4 *)(_stk+40))
void __thiscall Sprite_Case__SetUsed(int4 *this, int4 *a1)

{
  char _stk[44] __attribute__((aligned(4)));

  int4 *a1_00;
  code *pcVar1;
  int4 iVar2;
  int4 iVar3;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  bool bVar4;
  int4 iVar5;
  int4 iVar6;
  int4 iVar7;








  
  iStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  pvStack_2c = (void *)0x0;
  iStack_28 = 0;
  xStack_24 = 0;
  pvStack_2c = (void *)sub_463ff0(0);
  pcVar1 = pcRam005a73a8;
  iVar3 = *this;
  iVar7 = 0;
  iVar6 = 0;
  iVar5 = 100;
  bVar4 = false;
  iStack_4 = 0;
  iVar2 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
  ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(iVar3 + 0x2a4))))((int4)(this),(int4)(aiStack_20),(int4)((int4)(CONCAT44(iVar2 >> 0x1f,iVar2 >> 2) % 7) + 5),(int4)(((int4)(bVar4)&0xff)!=0),(int4)(iVar5),(int4)(iVar6),(int4)(iVar7));
  if (this[0xf18] == 1) {
    iVar3 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    if ((int4)(CONCAT44(iVar3 >> 0x1f,iVar3 >> 2) % 10) == 0) {
      XSmartObject__ctor(aiStack_20);
      aiStack_20[0] = A(0x5b696c);
      xStack_14 = 0;
      (*(uint1*)((char*)&iStack_4+0)) = 1;
      (*(uint1*)((char*)&iStack_4+0)) = 1;
      iVar2 = Host__GetHostList(this + 0xd0c,(int4 *)&pvStack_2c,aiStack_20,0);
      (*(uint1*)((char*)&iStack_4+0)) = 0;
      iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
      XSmartObject__dtor(aiStack_20);
      iVar3 = iStack_28;
      if (iVar2 != 0) {
        iVar2 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
        a1_00 = *(int4 **)((int4)pvStack_2c +
                          (int4)(CONCAT44(iVar2 >> 0x1f,iVar2 >> 2) % (int8)iVar3) * 4);
        Oberon__MoveAlpoToHere((int4 *)A(0x66a810),a1_00,-1);
        iVar3 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
        iVar2 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
        ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*a1_00 + 0x298))))((int4)(a1_00),(int4)(aiStack_20),(int4)((int4)(CONCAT44(iVar3 >> 0x1f,iVar3 >> 2) % 0xb) + -5),(int4)((int4)(CONCAT44(iVar2 >> 0x1f,iVar2 >> 2) % 0xb) + -5));
      }
    }
  }
  iVar3 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
  iVar2 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
  ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0x298))))((int4)(this),(int4)(aiStack_20),(int4)((int4)(CONCAT44(iVar3 >> 0x1f,iVar3 >> 2) % 3) + -1),(int4)((int4)(CONCAT44(iVar2 >> 0x1f,iVar2 >> 2) % 3) + -1));
  iStack_4 = 0xffffffff;
  if (pvStack_2c != (void *)0x0) {
    PetzDelete(pvStack_2c);
  }
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef pcRam005a73a8
#undef pvStack_2c
#undef iStack_28
#undef xStack_24
#undef aiStack_20
#undef xStack_14
#undef xStack_c
#undef xStack_8
#undef iStack_4

/* 4e2f70 */
extern void __cdecl PetzDelete(void *a1);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __cdecl sub_41b990(int4 a1, int4 a2, int4 a3, int4 a4);
extern int4 __thiscall Match__ctor(int4 *this, int4 a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
extern int4 __thiscall Sprite_Case__SetSize(int4 *this, int4 a1);
#define iRam0066a820 (*(int4 *)A(0x66a820))
void __thiscall Sprite_Case__CleanUpPlaypen(int4 *this, bool a1);
#define pvStack_28 (*(void **)(_stk+0))
#define iStack_24 (*(int4 *)(_stk+4))
#define xStack_20 (*(xunknown4 *)(_stk+8))
#define aiStack_1c (*(int4 (*) [3])(_stk+12))
#define xStack_10 (*(xunknown4 *)(_stk+24))
#define xStack_c (*(xunknown4 *)(_stk+28))
#define xStack_8 (*(xunknown4 *)(_stk+32))
#define iStack_4 (*(int4 *)(_stk+36))
void __thiscall Sprite_Case__CleanUpPlaypen(int4 *this, bool a1)

{
  char _stk[40] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 iVar2;
  bool bVar3;
  int4 iVar4;
  int4 iVar5;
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
  Match__ctor(aiStack_1c,0);
  aiStack_1c[0] = A(0x5a76e0);
  xStack_10 = 0;
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  sub_41b990(iRam0066a820,(int4)&pvStack_28,(int4)aiStack_1c,2);
  (*(uint1*)((char*)&iStack_4+0)) = 0;
  iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
  XSmartObject__dtor(aiStack_1c);
  iVar2 = iStack_24;
  while (iVar2 = iVar2 + -1, -1 < iVar2) {
    piVar1 = *(int4 **)(*(int4 *)((int4)pvStack_28 + iVar2 * 4) + 0x3b64);
    if ((((piVar1 != (int4 *)0x0) &&
         (iVar4 = RTDynamicCast(piVar1,0,A(0x63bf30),A(0x63bfb0),0), iVar4 != 0)) ||
        (*(int4 *)(*(int4 *)((int4)pvStack_28 + iVar2 * 4) + 0x330c) != 0)) &&
       (piVar1 = *(int4 **)((int4)pvStack_28 + iVar2 * 4), (char)piVar1[0xf83] == '\0')) {
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar1 + 0x918))))((int4)(piVar1));
    }
  }
  Match__ctor(aiStack_1c,0);
  aiStack_1c[0] = A(0x5b696c);
  xStack_10 = 0;
  (*(uint1*)((char*)&iStack_4+0)) = 2;
  (*(uint1*)((char*)&iStack_4+0)) = 2;
  sub_41b990(iRam0066a820,(int4)&pvStack_28,(int4)aiStack_1c,0x18);
  (*(uint1*)((char*)&iStack_4+0)) = 0;
  iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
  XSmartObject__dtor(aiStack_1c);
  iVar4 = 0;
  iVar2 = iStack_24;
  do {
    while (iVar2 = iVar2 + -1, -1 < iVar2) {
      piVar1 = *(int4 **)((int4)pvStack_28 + iVar2 * 4);
      {extern int4 __cdecl dlx_is_kind(int4*,int4); if((dlx_is_kind(piVar1,0)||dlx_is_kind(piVar1,1))&&piVar1[0xedb]==-50000)continue;}
      bVar3 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar1 + 0x144))))((int4)(piVar1))&0xff)!=0);
      if (((bVar3) &&
          (piVar1 = *(int4 **)((int4)pvStack_28 + iVar2 * 4),
          iVar5 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar1 + 0x1c4))))((int4)(piVar1)), iVar5 == iVar4)) &&
         (piVar1 = *(int4 **)((int4)pvStack_28 + iVar2 * 4),
         bVar3 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 0x1bc))))((int4)(piVar1),(int4)(this))&0xff)!=0), !bVar3)) {
        ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(this[0xd0c] + 0x14))))((int4)(this + 0xd0c),(int4)(*(int4 *)((int4)pvStack_28 + iVar2 * 4)),(int4)(0));
      }
      piVar1 = *(int4 **)((int4)pvStack_28 + iVar2 * 4);
      iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 0x18c))))((int4)(piVar1),(int4)(2));
      if (iVar5 == 0x10) {
        piVar1 = *(int4 **)((int4)pvStack_28 + iVar2 * 4);
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 0x6c))))((int4)(piVar1),(int4)(1));
      }
    }
    iVar4 = iVar4 + 1;
    iVar2 = iStack_24;
  } while (iVar4 < 4);
  if (a1) {
    while (iVar2 = iVar2 + -1, -1 < iVar2) {
      piVar1 = *(int4 **)((int4)pvStack_28 + iVar2 * 4);
      {extern int4 __cdecl dlx_is_kind(int4*,int4); if((dlx_is_kind(piVar1,0)||dlx_is_kind(piVar1,1))&&piVar1[0xedb]==-50000)continue;}
      bVar3 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar1 + 0x178))))((int4)(piVar1))&0xff)!=0);
      if (!bVar3) {
        piVar1 = *(int4 **)((int4)pvStack_28 + iVar2 * 4);
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 0x6c))))((int4)(piVar1),(int4)(1));
      }
    }
  }
  Sprite_Case__SetSize(this,this[0xf18]);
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
#undef aiStack_1c
#undef xStack_10
#undef xStack_c
#undef xStack_8
#undef iStack_4

/* 4e31a0 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern void __thiscall XDLink__Detach(int4 *this);
extern int4 __thiscall Host__GetHostList(int4 *this, int4 *a1, int4 *a2, int4 a3);
extern void __cdecl PetzDelete(void *a1);
void __thiscall Sprite_Case__DestroyAllToys(int4 *this);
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
void __thiscall Sprite_Case__DestroyAllToys(int4 *this)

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
  piStack_14 = &iStack_1c;
  piStack_18 = &iStack_1c;
  iStack_4 = 0;
  iStack_1c = A(0x5b696c);
  xStack_10 = 0;
  ((struct{uint4 l:8,h:24;}*)&iStack_4)->h = 0;
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  iStack_4 = 1;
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
  iStack_1c = A(0x5a76ac);
  if (piStack_18 != &iStack_1c) {
    XDLink__Detach(&iStack_1c);
  }
  iVar2 = 0;
  if (0 < iStack_24) {
    do {
      piVar1 = *(int4 **)((int4)pvStack_28 + iVar2 * 4);
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 0x6c))))((int4)(piVar1),(int4)(1));
      iVar2 = iVar2 + 1;
    } while (iVar2 < iStack_24);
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

/* 4e32b0 */
extern void __thiscall Sprite_Door__SetDone(int4 *this);
extern void __thiscall Petz5Filmstrip__JumpCut(int4 *this, int2 a1);
extern int4 __thiscall Petz5Filmstrip__GetBounds(int4 *this, int4 *ret, int2 a1);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int2 __thiscall Petz5Filmstrip__GetCommentIndex(int4 *this, char *a1);
void __thiscall Sprite_Case__AreaMoveCode(int4 *this);
#define iStack_20 (*(int4 *)(_stk+0))
#define iStack_1c (*(int4 *)(_stk+4))
#define iStack_18 (*(int4 *)(_stk+8))
#define iStack_14 (*(int4 *)(_stk+12))
#define iStack_8 (*(int4 *)(_stk+24))
#define iStack_4 (*(int4 *)(_stk+28))
void __thiscall Sprite_Case__AreaMoveCode(int4 *this)

{
  char _stk[32] __attribute__((aligned(4)));

  int4 iVar1;
  int4 *this_00;
  int2 a1;
  int4 *piVar2;
  int4 iVar3;
  int4 iVar4;






  
  if (((int4 *)this[0xf71] != (int4 *)0x0) && (this[0xf18] != 2)) {
    Sprite_Door__SetDone((int4 *)this[0xf71]);
  }
  if ((int4 *)this[0xed9] != (int4 *)0x0) {
    RTDynamicCast((int4 *)this[0xed9],0,A(0x63bf30),A(0x643c98),0);
  }
  *(xunknown1 *)((int4)this + 0x3e3a) = 0;
  *(xunknown1 *)((int4)this + 0x3e3b) = 0;
  *(xunknown1 *)(this + 0xf8f) = 0;
  a1 = Petz5Filmstrip__GetCommentIndex((int4 *)this[0xf09],*(char **)(this[0xf18] * 4 + A(0x64a88c)));
  Petz5Filmstrip__JumpCut((int4 *)this[0xf09],a1);
  piVar2 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x28))))((int4)(this));
  iVar4 = *piVar2;
  iVar1 = piVar2[1];
  iStack_8 = piVar2[2];
  this_00 = (int4 *)this[0xf09];
  iStack_4 = piVar2[3];
  Petz5Filmstrip__GetBounds(this_00,&iStack_20,a1);
  iVar3 = (iStack_8 + iVar4) / 2 - (iStack_20 + iStack_18) / 2;
  iStack_20 = iStack_20 + iVar3;
  iVar4 = (iStack_4 + iVar1) / 2 - (iStack_14 + iStack_1c) / 2;
  iStack_1c = iStack_1c + iVar4;
  iStack_14 = iStack_14 + iVar4;
  iVar4 = *this;
  iStack_18 = iStack_18 + iVar3;
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar4 + 0x2c))))((int4)(this),(int4)(&iStack_20));
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x1ac))))((int4)(this),(int4)(((int4)(true)&0xff)!=0));
  *(xunknown1 *)(this + 0x10ea) = 1;
  return;
}
#undef iStack_20
#undef iStack_1c
#undef iStack_18
#undef iStack_14
#undef iStack_8
#undef iStack_4

/* 4e33f0 */
bool __thiscall Sprite_Case__PickLoadPetz(int4 *this);
bool __thiscall Sprite_Case__PickLoadPetz(int4 *this)

{
  int4 iVar1;
  int4 *piVar2;
  
  this[0xf70] = 0;   /* DELUXE: eight, see deluxe_petz.c */
  return dlx_petz_out() < 8;
  iVar1 = 0;
  piVar2 = this + 0xf69;
  do {
    if (*piVar2 == 0) {
      this[0xf70] = iVar1;
      return true;
    }
    iVar1 = iVar1 + 1;
    piVar2 = piVar2 + 4;
  } while (iVar1 < 2);
  return false;
}

/* 4e3420 */
extern int4 __thiscall Match__ScreenList_4c9720(int4 *this, int4 *a1, int4 *a2, bool a3);
extern bool __thiscall PetzInfo__GetIsDependent(int4 *this);
extern int4 __cdecl PetzInfo__GetBreedText(int4 a1);
extern int4 __thiscall sub_47b0a0(int4 *this, int4 a1);
extern int4 __thiscall XDib__GetBitmap(int4 *this);
extern int4 __thiscall PetzIcons__GetIcon(int4 *this, int4 *a1);
extern void __thiscall PetzApp_CommandList__Push(int4 *this, int4 *a1);
extern void __cdecl PetzDelete(void *a1);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __cdecl Get_ShlGlobals(void);
extern void __cdecl GetPetzString(int4 a1, char *a2, uint4 a3);
extern int4 __thiscall Match__ctor(int4 *this, int4 a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
extern bool __thiscall PetzInfo__GetIsRunaway(int4 *this);
#define iRam0066aa00 (*(int4 *)A(0x66aa00))
#define iRam0066aa10 (*(int4 *)A(0x66aa10))
#define iRam0066aa04 (*(int4 *)A(0x66aa04))
void __thiscall Sprite_Case__PickPetz(int4 *this, int4 a1);
#define iStack_2d8 (*(int4 *)(_stk+0))
#define iStack_2d4 (*(int4 *)(_stk+4))
#define piStack_2d0 (*(int4 **)(_stk+8))
#define iStack_2cc (*(int4 *)(_stk+12))
#define xStack_2c8 (*(xunknown4 *)(_stk+16))
#define iStack_2c4 (*(int4 *)(_stk+20))
#define iStack_2c0 (*(int4 *)(_stk+24))
#define iStack_2bc (*(int4 *)(_stk+28))
#define piStack_2b8 (*(int4 **)(_stk+32))
#define iStack_2b4 (*(int4 *)(_stk+36))
#define xStack_2b0 (*(xunknown4 *)(_stk+40))
#define xStack_2a8 (*(xunknown4 *)(_stk+48))
#define auStack_2a0 (*(uint4 (*) [4])(_stk+56))
#define iStack_290 (*(int4 *)(_stk+72))
#define xStack_28c (*(xunknown4 *)(_stk+76))
#define iStack_288 (*(int4 *)(_stk+80))
#define iStack_284 (*(int4 *)(_stk+84))
#define iStack_280 (*(int4 *)(_stk+88))
#define pcStack_27c (*(char **)(_stk+92))
#define iStack_278 (*(int4 *)(_stk+96))
#define acStack_274 (*(char (*) [52])(_stk+100))
#define acStack_240 (*(char (*) [52])(_stk+152))
#define acStack_20c (*(char (*) [256])(_stk+204))
#define acStack_10c (*(char (*) [256])(_stk+460))
#define xStack_c (*(xunknown4 *)(_stk+716))
#define xStack_8 (*(xunknown4 *)(_stk+720))
#define iStack_4 (*(int4 *)(_stk+724))
void __thiscall Sprite_Case__PickPetz(int4 *this, int4 a1)

{
  char _stk[728] __attribute__((aligned(4)));

  char cVar1;
  xunknown4 xVar2;
  uint1 uVar3;
  bool bVar4;
  int4 iVar5;
  char *pcVar6;
  int4 *piVar7;
  int4 iVar8;
  int4 iVar9;
  uint4 uVar10;
  uint4 uVar11;
  uint4 *puVar12;
  char *pcVar13;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



























  
  iStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  piStack_2b8 = this;
  piStack_2d0 = (int4 *)0x0;
  iStack_2cc = 0;
  xStack_2c8 = 0;
  piStack_2d0 = (int4 *)sub_463ff0(0);
  iStack_4 = 0;
  this[0xf70] = a1;
  iVar5 = Get_ShlGlobals();
  if (*(int4 *)(iVar5 + 0x75c) != 0) {
    ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a757c)))((int4)(*(int4 *)(iVar5 + 0x75c)));
  }
  iStack_2bc = ((int4(__attribute__((stdcall))*)(void))(*(int4*)A(0x5a74a4)))();
  *(int4 *)(iVar5 + 0x75c) = iStack_2bc;
  puVar12 = auStack_2a0;
  for (iVar5 = 0xb; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar12 = 0;
    puVar12 = puVar12 + 1;
  }
  GetPetzString(0x1b5f,acStack_240,0x32);
  GetPetzString(0x1b59,acStack_274,0x32);
  Match__ctor(&iStack_2b4,0);
  iStack_2b4 = A(0x5a76e0);
  xStack_2a8 = 0;
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  Match__ScreenList_4c9720(&iStack_2b4,(int4 *)A(0x66a85c),(int4 *)&piStack_2d0,false);
  (*(uint1*)((char*)&iStack_4+0)) = 0;
  iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
  XSmartObject__dtor(&iStack_2b4);
  iStack_2d8 = 0;
  if (0 < iRam0066aa04) {
    iStack_2d4 = 0;
    iVar5 = 0;
    do {
      bVar4 = PetzInfo__GetIsDependent(*(int4 **)(iStack_2d4 + 0xc + iRam0066aa10));
      if (!bVar4) {
        uVar3 = 0;
        iVar9 = 0;
        if (0 < iStack_2cc) {
          piVar7 = piStack_2d0;
          do {
            if (*(int2 *)(*piVar7 + 0x3694) == *(int2 *)(iRam0066aa00 + iVar5)) {
              uVar3 = 1;
              break;
            }
            iVar9 = iVar9 + 1;
            piVar7 = piVar7 + 1;
          } while (iVar9 < iStack_2cc);
        }
        pcVar6 = (char *)PetzInfo__GetBreedText(iStack_2d8);
        uVar10 = 0xffffffff;
        do {
          pcVar13 = pcVar6;
          if (uVar10 == 0) break;
          uVar10 = uVar10 - 1;
          pcVar13 = pcVar6 + 1;
          cVar1 = *pcVar6;
          pcVar6 = pcVar13;
        } while (cVar1 != '\0');
        uVar10 = ~uVar10;
        pcVar6 = pcVar13 + -uVar10;
        pcVar13 = acStack_20c;
        for (uVar11 = uVar10 >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {
          *(xunknown4 *)pcVar13 = *(xunknown4 *)pcVar6;
          pcVar6 = pcVar6 + 4;
          pcVar13 = pcVar13 + 4;
        }
        for (uVar10 = uVar10 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
          *pcVar13 = *pcVar6;
          pcVar6 = pcVar6 + 1;
          pcVar13 = pcVar13 + 1;
        }
        pcVar6 = acStack_20c;
        piVar7 = (int4 *)Get_ShlGlobals();
        sub_47b0a0(piVar7,(int4)pcVar6);
        ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)acStack_10c),(int4)((int4)acStack_274),(int4)(iRam0066aa00 + 2 + iVar5),(int4)((int4)acStack_20c));
        auStack_2a0[0] = 0x2c;
        auStack_2a0[3] = -(uint4)uVar3 & 3;
        auStack_2a0[1] = 0x3b;
        auStack_2a0[2] = 0;
        iStack_290 = (int4)*(int2 *)(iRam0066aa00 + iVar5);
        xStack_28c = 0;
        piVar7 = *(int4 **)(*(int4 *)(iStack_2d4 + 0xc + iRam0066aa10) + 0x1404);
        if (piVar7 == (int4 *)0x0) {
          iStack_288 = 0;
        }
        else {
          iStack_288 = XDib__GetBitmap(piVar7);
        }
        iStack_284 = PetzIcons__GetIcon((int4 *)A(0x66a968),(int4 *)(iRam0066aa00 + iVar5));
        pcStack_27c = acStack_10c;
        uVar10 = 0xffffffff;
        pcVar6 = acStack_10c;
        do {
          if (uVar10 == 0) break;
          uVar10 = uVar10 - 1;
          cVar1 = *pcVar6;
          pcVar6 = pcVar6 + 1;
        } while (cVar1 != '\0');
        iStack_278 = ~uVar10 - 1;
        piVar7 = *(int4 **)(iStack_2d4 + 0xc + iRam0066aa10);
        bVar4 = PetzInfo__GetIsRunaway(piVar7);
        iStack_280 = bVar4 + 4 + (-(uint4)((char)piVar7[0x16eec] != '\0') & 2);
        ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a749c)))((int4)(iStack_2bc),(int4)(iStack_2d8),(int4)(1),(int4)((int4)auStack_2a0));
        this = piStack_2b8;
      }
      iStack_2d8 = iStack_2d8 + 1;
      iVar5 = iVar5 + 0x430;
      iStack_2d4 = iStack_2d4 + 0x10;
    } while (iStack_2d8 < iRam0066aa04);
  }
  iVar5 = this[0xf70];
  iStack_2c4 = this[(uint4)(iVar5 != 0) * 4 + 0xf1f];
  piVar7 = &iStack_2c4;
  iStack_2c0 = this[(uint4)(iVar5 != 0) * 4 + 0xf1e];
  iVar5 = Get_ShlGlobals();
  ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7554)))((int4)(*(int4 *)(iVar5 + 0x540)),(int4)((int4)piVar7));
  iVar8 = Get_ShlGlobals();
  iVar9 = iStack_2c0;
  iVar5 = iStack_2c4;
  xVar2 = *(xunknown4 *)(iVar8 + 0x75c);
  iStack_2b4 = 9;
  iVar8 = Get_ShlGlobals();
  *(int4 *)(iVar8 + 0x504) = iVar5;
  *(int4 *)(iVar8 + 0x508) = iVar9;
  iVar5 = Get_ShlGlobals();
  *(xunknown1 *)(iVar5 + 0x50c) = 1;
  xStack_2b0 = xVar2;
  PetzApp_CommandList__Push((int4 *)A(0x6587e0),&iStack_2b4);
  iStack_4 = 0xffffffff;
  if (piStack_2d0 != (int4 *)0x0) {
    PetzDelete(piStack_2d0);
  }
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef iRam0066aa00
#undef iRam0066aa10
#undef iRam0066aa04
#undef iStack_2d8
#undef iStack_2d4
#undef piStack_2d0
#undef iStack_2cc
#undef xStack_2c8
#undef iStack_2c4
#undef iStack_2c0
#undef iStack_2bc
#undef piStack_2b8
#undef iStack_2b4
#undef xStack_2b0
#undef xStack_2a8
#undef auStack_2a0
#undef iStack_290
#undef xStack_28c
#undef iStack_288
#undef iStack_284
#undef iStack_280
#undef pcStack_27c
#undef iStack_278
#undef acStack_274
#undef acStack_240
#undef acStack_20c
#undef acStack_10c
#undef xStack_c
#undef xStack_8
#undef iStack_4

/* 4e3d20 */
extern int4 __thiscall sub_42e0b0(int4 *this, int4 a1);
extern int4 __stdcall sub_4b9460(int4 a1, int4 a2);
extern int4 __thiscall sub_4ca670(int4 *this, int4 a1);
void __thiscall Sprite_Case__GetIconList(int4 *this, int4 *a1);
void __thiscall Sprite_Case__GetIconList(int4 *this, int4 *a1)

{
  int4 iVar1;
  int4 *piVar2;
  int4 iVar3;
  
  iVar3 = a1[1];
  piVar2 = (int4 *)*a1;
  if (iVar3 != 0) {
    do {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 8))))((int4)(piVar2),(int4)(0));
      piVar2 = piVar2 + 4;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  a1[1] = 0;
  if (a1[2] < 2) {
    iVar3 = sub_42e0b0(a1,2);
    sub_4ca670(a1,iVar3);
  }
  iVar3 = a1[1];
  if (iVar3 < 2) {
    sub_4b9460(iVar3 * 0x10 + *a1,2 - iVar3);
  }
  else if (2 < iVar3) {
    iVar3 = iVar3 + -2;
    piVar2 = (int4 *)(*a1 + 0x20);
    if (iVar3 != 0) {
      do {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 8))))((int4)(piVar2),(int4)(0));
        piVar2 = piVar2 + 4;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
  }
  a1[1] = 2;
  iVar3 = 0;
  this = this + 0xf69;
  do {
    iVar1 = *this;
    piVar2 = (int4 *)(iVar3 + *a1);
    if (iVar1 != piVar2[3]) {
      if ((int4 *)piVar2[1] != piVar2) {
        ((int4 *)piVar2[1])[2] = piVar2[2];
        *(int4 *)(piVar2[2] + 4) = piVar2[1];
        piVar2[2] = (int4)piVar2;
        piVar2[1] = (int4)piVar2;
      }
      piVar2[3] = iVar1;
      if (iVar1 != 0) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 4))))((int4)(piVar2),(int4)(iVar1 + 0x130 + *(int4 *)(*(int4 *)(iVar1 + 0x130) + 4)));
      }
    }
    iVar3 = iVar3 + 0x10;
    this = this + 4;
  } while (iVar3 < 0x20);
  return;
}

/* 4e3e20 */
#define iRam0066aa00 (*(int2 **)A(0x66aa00))
#define iRam0066aa04 (*(int4 *)A(0x66aa04))
void __thiscall Sprite_Case__SetIconList(int4 *this, int4 *a1);
#define iStack_4 (*(int4 *)(_stk+0))
void __thiscall Sprite_Case__SetIconList(int4 *this, int4 *a1)

{
  char _stk[4] __attribute__((aligned(4)));

  int4 iVar1;
  int2 *piVar2;
  int4 *piVar3;
  int4 *piVar4;

  
  if (a1[1] != 0) {
    piVar3 = this + 0xf6e;
    piVar4 = this + 0xf67;
    iStack_4 = 2;
    do {
      iVar1 = *(int4 *)((int4)piVar4 + *a1 + (-0x3d90 - (int4)this));
      if (iVar1 != piVar4[2]) {
        if ((int4 *)*piVar4 != piVar4 + -1) {
          ((int4 *)*piVar4)[2] = piVar4[1];
          *(int4 *)(piVar4[1] + 4) = *piVar4;
          piVar4[1] = (int4)(piVar4 + -1);
          *piVar4 = (int4)(piVar4 + -1);
        }
        piVar4[2] = iVar1;
        if (iVar1 != 0) {
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(piVar4[-1] + 4))))((int4)(piVar4 + -1),(int4)(*(int4 *)(*(int4 *)(iVar1 + 0x130) + 4) + 0x130 + iVar1));
        }
      }
      if (piVar4[2] == 0) {
        *piVar3 = -1;
      }
      else {
        iVar1 = 0;
        if (0 < iRam0066aa04) {
          piVar2 = iRam0066aa00;
          do {
            if (*(int2 *)(piVar4[2] + 0x3694) == *piVar2) break;
            iVar1 = iVar1 + 1;
            piVar2 = piVar2 + 0x218;
          } while (iVar1 < iRam0066aa04);
        }
        *piVar3 = iVar1;
      }
      piVar3 = piVar3 + 1;
      piVar4 = piVar4 + 4;
      iStack_4 = iStack_4 + -1;
    } while (iStack_4 != 0);
  }
  return;
}
#undef iRam0066aa00
#undef iRam0066aa04
#undef iStack_4

/* 4e3f00 */
void __thiscall Sprite_Case__FixIconList(int4 *this, int4 *a1, int4 *a2);
void __thiscall Sprite_Case__FixIconList(int4 *this, int4 *a1, int4 *a2)

{
  int4 iVar1;
  int4 *piVar2;
  
  iVar1 = 0;
  piVar2 = this + 0xf69;
  do {
    if ((int4 *)*piVar2 == a1) {
      piVar2 = this + iVar1 * 4 + 0xf66;
      if (a2 != (int4 *)this[iVar1 * 4 + 0xf69]) {
        if ((int4 *)piVar2[1] != piVar2) {
          ((int4 *)piVar2[1])[2] = piVar2[2];
          *(int4 *)(piVar2[2] + 4) = piVar2[1];
          piVar2[2] = (int4)piVar2;
          piVar2[1] = (int4)piVar2;
        }
        piVar2[3] = (int4)a2;
        if (a2 != (int4 *)0x0) {
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 4))))((int4)(piVar2),(int4)(*(int4 *)(a2[0x4c] + 4) + 0x130 + (int4)a2));
        }
      }
      return;
    }
    iVar1 = iVar1 + 1;
    piVar2 = piVar2 + 4;
  } while (iVar1 < 2);
  return;
}

/* 4e3fd0 */
extern int2 __thiscall Petz5Filmstrip__GetCommentIndex(int4 *this, char *a1);
int2 __thiscall Sprite_Case__GetButtIndex(int4 *this, int4 a1);
int2 __thiscall Sprite_Case__GetButtIndex(int4 *this, int4 a1)

{
  int4 *piVar1;
  char cVar2;
  int2 iVar3;
  int4 iVar4;
  char cVar5;
  
  iVar3 = Petz5Filmstrip__GetCommentIndex((int4 *)this[0xf09],*(char **)(a1 * 4 + A(0x64a8a4)));
  if (iVar3 == -1) {
    return -1;
  }
  if (a1 == 8) {
    piVar1 = (int4 *)this[0xf69];
    if (piVar1 != (int4 *)0x0) {
      iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar1 + 0x14))))((int4)(piVar1));
      cVar2 = (char)iVar4;
      cVar5 = *(char *)(*(int4 *)(this[0xf69] + 0x4b64) + 0x5bbb0);
code_r0x004e4053:
      return (int2)this[a1 + 0xf4f] + (-(uint2)(cVar5 != '\0') & 0xfffc) +
             (-(uint2)(cVar2 != '\0') & 0xfffe) + 6 + iVar3;
    }
  }
  else if (a1 == 9) {
    return (int2)this[a1 + 0xf4f] + iVar3 + (this[0xf18] != 2 ? 2 : 0);   /* DELUXE: the inventory button */
    piVar1 = (int4 *)this[0xf6d];
    if (piVar1 != (int4 *)0x0) {
      iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar1 + 0x14))))((int4)(piVar1));
      cVar2 = (char)iVar4;
      cVar5 = *(char *)(*(int4 *)(this[0xf6d] + 0x4b64) + 0x5bbb0);
      goto code_r0x004e4053;
    }
  }
  else {
    if ((a1 == 0) || (a1 == 1)) {
      return (int2)this[a1 + 0xf4f] + iVar3;   /* DELUXE: always 'Pick a Pet' */
      return (-(uint2)(this[a1 * 4 + 0xf69] != 0) & 2) + (int2)this[a1 + 0xf4f] + iVar3;
    }
    if (((a1 >= 2) && (a1 <= 4)) && (this[0xf18] != 2)) {   /* DELUXE: these sit elsewhere when the case is open */
      return (int2)this[a1 + 0xf4f] + iVar3 + 2;
    }
    if ((a1 == 5) && (this[0xf18] == 1)) {
      return (int2)this[0xf54] + iVar3 + 2;
    }
  }
  return (int2)this[a1 + 0xf4f] + iVar3;
}

/* 4e40e0 */
extern void __thiscall Petz5Filmstrip__DrawFilmstripImage(int4 *this, int2 a1, int4 *a2, int4 *a3, int4 *a4, int4 a5);
extern int4 __thiscall sub_47b0a0(int4 *this, int4 a1);
extern int4 __thiscall Petz5Filmstrip__GetBounds(int4 *this, int4 *ret, int2 a1);
extern int4 __thiscall sub_439320(int4 *this, int4 a1);
extern int4 __thiscall sub_42ae80(int4 *this, int4 a1, int4 a2);
extern int4 __thiscall Petz5Filmstrip__GetBounds_4391e0(int4 *this, int4 *ret, char *a1);
extern void __thiscall XDrawPort__XDrawText(int4 *this, char *a1, int4 *a2, int4 a3, int4 a4, int4 a5, int4 a6, int4 a7);
extern void __cdecl PetzDelete(void *a1);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __cdecl Get_ShlGlobals(void);
extern int2 __thiscall Sprite_Case__GetButtIndex(int4 *this, int4 a1);
extern int4 __thiscall XDrawPort__GetTextRect(int4 *this, int4 *ret, char *a1, int4 a2, int4 a3);
extern int4 __thiscall sub_42c510(int4 *this, int4 a1);
extern int2 __thiscall Petz5Filmstrip__GetCommentIndex(int4 *this, char *a1);
void __thiscall Sprite_Case__Draw(int4 *this, int4 *a1, int4 *a2, int4 *a3, int4 a4);
#define iStack_1dc (*(int4 *)(_stk+0))
#define iStack_1d8 (*(int4 *)(_stk+4))
#define iStack_1d4 (*(int4 *)(_stk+8))
#define iStack_1d0 (*(int4 *)(_stk+12))
#define iStack_1cc (*(int4 *)(_stk+16))
#define piStack_1c8 (*(int4 **)(_stk+20))
#define iStack_1c4 (*(int4 *)(_stk+24))
#define iStack_1c0 (*(int4 *)(_stk+28))
#define iStack_1bc (*(int4 *)(_stk+32))
#define iStack_1b8 (*(int4 *)(_stk+36))
#define iStack_1b4 (*(int4 *)(_stk+40))
#define iStack_1b0 (*(int4 *)(_stk+44))
#define iStack_1ac (*(int4 *)(_stk+48))
#define iStack_1a8 (*(int4 *)(_stk+52))
#define iStack_1a4 (*(int4 *)(_stk+56))
#define iStack_1a0 (*(int4 *)(_stk+60))
#define pvStack_19c (*(void **)(_stk+64))
#define iStack_198 (*(int4 *)(_stk+68))
#define iStack_194 (*(int4 *)(_stk+72))
#define pvStack_190 (*(void **)(_stk+76))
#define xStack_18c (*(xunknown4 *)(_stk+80))
#define xStack_188 (*(xunknown4 *)(_stk+84))
#define axStack_184 (*(xunknown1 (*) [8])(_stk+88))
#define axStack_17c (*(xunknown1 (*) [8])(_stk+96))
#define aiStack_174 (*(int4 (*) [4])(_stk+104))
#define axStack_164 (*(xunknown1 (*) [8])(_stk+120))
#define axStack_15c (*(xunknown1 (*) [8])(_stk+128))
#define axStack_154 (*(xunknown1 (*) [8])(_stk+136))
#define aiStack_14c (*(int4 (*) [4])(_stk+144))
#define aiStack_13c (*(int4 (*) [4])(_stk+160))
#define aiStack_12c (*(int4 (*) [4])(_stk+176))
#define aiStack_11c (*(int4 (*) [4])(_stk+192))
#define aiStack_10c (*(int4 (*) [64])(_stk+208))
#define xStack_c (*(xunknown4 *)(_stk+464))
#define xStack_8 (*(xunknown4 *)(_stk+468))
#define xStack_4 (*(xunknown4 *)(_stk+472))
void __thiscall Sprite_Case__Draw(int4 *this, int4 *a1, int4 *a2, int4 *a3, int4 a4)

{
  char _stk[476] __attribute__((aligned(4)));

  char cVar1;
  int4 iVar2;
  int4 iVar3;
  int4 iVar4;
  int2 iVar5;
  int4 *piVar6;
  int4 *piVar7;
  int4 *piVar8;
  int4 *piVar9;
  int4 iVar10;
  uint4 uVar11;
  uint4 uVar12;
  int4 iVar13;
  int4 iVar14;
  int4 *piVar15;
  char *pcVar16;
  char *pcVar17;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  xunknown1 *pxVar18;




































  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  xStack_18c = 0;
  xStack_188 = 0;
  pvStack_19c = (void *)sub_463ff0(0);
  pvStack_190 = pvStack_19c;
  piVar9 = (int4 *)this[0xf09];
  xStack_4 = 0;
  if (piVar9 != (int4 *)0x0) {
    Petz5Filmstrip__DrawFilmstripImage(piVar9,*(int2 *)((int4)piVar9 + 0x112),a3,a2,a1,0xfd);
  }
  iStack_1dc = 0;
  do {
    if (*(char *)(iStack_1dc + 0x3e30 + (int4)this) != ((char)0x01)) goto code_r0x004e464f;
    switch((int4)(iStack_1dc)) {
    case 0:
    case 1:
      if ((char)this[0x10ea] != '\0') {
        *(xunknown1 *)(this + 0x10ea) = 0;
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x1ac))))((int4)(this),(int4)(((int4)(true)&0xff)!=0));
      }
      iVar13 = 0;   /* DELUXE: no names on the case */
      piVar7 = this + iStack_1dc * 4;
      piStack_1c8 = piVar7;
      piVar9 = piVar7 + 0xf1d;
      if (iVar13 == 0) {
        iStack_1d8 = *piVar9;
        iStack_1d0 = piVar7[0xf1f];
        iStack_1d4 = piVar7[0xf1e];
        iStack_1cc = piVar7[0xf20];
        if (iStack_1dc == 0) {
          *(xunknown1 *)(this + 0xf8e) = 0;
        }
        else {
          *(xunknown1 *)((int4)this + 0x3e39) = 0;
        }
        uVar11 = 0xffffffff;
        pcVar16 = "Petz";   /* DELUXE: was Pick a Pet */
        do {
          pcVar17 = pcVar16;
          if (uVar11 == 0) break;
          uVar11 = uVar11 - 1;
          pcVar17 = pcVar16 + 1;
          cVar1 = *pcVar16;
          pcVar16 = pcVar17;
        } while (cVar1 != '\0');
        uVar11 = ~uVar11;
        piVar8 = (int4 *)(pcVar17 + -uVar11);
        piVar6 = aiStack_10c;
        for (uVar12 = uVar11 >> 2; uVar12 != 0; uVar12 = uVar12 - 1) {
          *piVar6 = *piVar8;
          piVar8 = piVar8 + 1;
          piVar6 = piVar6 + 1;
        }
        for (uVar11 = uVar11 & 3; uVar11 != 0; uVar11 = uVar11 - 1) {
          *(char *)piVar6 = (char)*piVar8;
          piVar8 = (int4 *)((int4)piVar8 + 1);
          piVar6 = (int4 *)((int4)piVar6 + 1);
        }
        piVar8 = aiStack_10c;
        piVar6 = (int4 *)Get_ShlGlobals();
        sub_47b0a0(piVar6,(int4)piVar8);
        piVar8 = piStack_1c8;
      }
      else {
        iStack_1d8 = *piVar9;
        iStack_1d0 = piVar7[0xf1f];
        iStack_1d4 = piVar7[0xf1e];
        iStack_1cc = piVar7[0xf20];
        if (iStack_1dc == 0) {
          *(xunknown1 *)(this + 0xf8e) = 1;
        }
        else {
          *(xunknown1 *)((int4)this + 0x3e39) = 1;
        }
        uVar11 = 0xffffffff;
        piStack_1c8 = aiStack_10c;
        pcVar16 = (char *)(piVar7[0xf69] + 0x3696);
        do {
          pcVar17 = pcVar16;
          if (uVar11 == 0) break;
          uVar11 = uVar11 - 1;
          pcVar17 = pcVar16 + 1;
          cVar1 = *pcVar16;
          pcVar16 = pcVar17;
        } while (cVar1 != '\0');
        uVar11 = ~uVar11;
        piVar6 = (int4 *)(pcVar17 + -uVar11);
        piVar15 = piStack_1c8;
        for (uVar12 = uVar11 >> 2; uVar12 != 0; uVar12 = uVar12 - 1) {
          *piVar15 = *piVar6;
          piVar6 = piVar6 + 1;
          piVar15 = piVar15 + 1;
        }
        for (uVar11 = uVar11 & 3; piVar8 = piVar7, uVar11 != 0; uVar11 = uVar11 - 1) {
          *(char *)piVar15 = (char)*piVar6;
          piVar6 = (int4 *)((int4)piVar6 + 1);
          piVar15 = (int4 *)((int4)piVar15 + 1);
        }
      }
      if (0) {
        *(xunknown1 *)(iStack_1dc + 0x3d6e + (int4)this) = 0;
        iVar5 = Sprite_Case__GetButtIndex(this,iStack_1dc + -2);
        piVar8 = (int4 *)Petz5Filmstrip__GetBounds((int4 *)this[0xf09],aiStack_14c,iVar5);
        *piVar9 = *piVar8;
        piVar7[0xf1f] = piVar8[2];
        piVar7[0xf1e] = piVar8[1];
        piVar7[0xf20] = piVar8[3];
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x1ac))))((int4)(this),(int4)(((int4)(true)&0xff)!=0));
        iStack_1d8 = *piVar9;
        iStack_1d0 = piVar7[0xf1f];
        iStack_1d4 = piVar7[0xf1e];
        iStack_1cc = piVar7[0xf20];
      }
      iVar13 = 0xfd;
      piVar7 = a3;
      piVar8 = piVar9;
      iVar5 = Sprite_Case__GetButtIndex(this,iStack_1dc);
      Petz5Filmstrip__DrawFilmstripImage((int4 *)this[0xf09],iVar5,piVar7,piVar9,piVar8,iVar13);
      piVar9 = (int4 *)XDrawPort__GetTextRect(a3,aiStack_12c,(char *)aiStack_10c,1,1);
      iStack_1c4 = *piVar9;
      iStack_1bc = piVar9[2];
      iStack_1c0 = piVar9[1];
      iStack_1b8 = piVar9[3];
      iStack_1b0 = (iStack_1b8 + iStack_1c0) / 2;
      iStack_1b4 = (iStack_1bc + iStack_1c4) / 2;
      piVar9 = &iStack_1b4;
      pxVar18 = axStack_164;
      piVar7 = (int4 *)sub_439320(&iStack_1d8,(int4)axStack_15c);
      iVar13 = sub_42ae80(piVar7,(int4)pxVar18,(int4)piVar9);
      sub_42c510(&iStack_1c4,iVar13);
      if (iStack_1c4 < iStack_1d8) {
        iVar13 = iStack_1d8 - iStack_1c4;
        iStack_1c4 = iStack_1c4 + iVar13;
        iStack_1bc = iStack_1bc + iVar13;
      }
      iVar13 = iStack_1d0 - iStack_1d8;
      iVar10 = 1;
      break;
    case 2:
    case 4:
    case 5:
    case 6:
    case 8:
    case 9:
      piVar9 = this + iStack_1dc * 4 + 0xf1d;
      iVar13 = iStack_1dc;
      goto code_r0x004e44c5;
    case 3:
      iVar13 = this[iStack_1dc * 4 + 0xf20];
      piVar9 = this + iStack_1dc * 4 + 0xf1d;
      iStack_1cc = iVar13;
      iVar10 = this[iStack_1dc + 0xf4f];
      iVar2 = piVar9[2];
      iVar3 = piVar9[1];
      iStack_1d8 = *piVar9 + iVar10;
      iStack_1cc = iVar13 + iVar10;
      iStack_1d4 = iVar3 + iVar10;
      iStack_1d0 = iVar2 + iVar10;
      uVar11 = 0xffffffff;
      pcVar16 = (char *)A(0x64a530);
      do {
        pcVar17 = pcVar16;
        if (uVar11 == 0) break;
        uVar11 = uVar11 - 1;
        pcVar17 = pcVar16 + 1;
        cVar1 = *pcVar16;
        pcVar16 = pcVar17;
      } while (cVar1 != '\0');
      uVar11 = ~uVar11;
      piVar7 = (int4 *)(pcVar17 + -uVar11);
      piVar8 = aiStack_10c;
      for (uVar12 = uVar11 >> 2; uVar12 != 0; uVar12 = uVar12 - 1) {
        *piVar8 = *piVar7;
        piVar7 = piVar7 + 1;
        piVar8 = piVar8 + 1;
      }
      for (uVar11 = uVar11 & 3; uVar11 != 0; uVar11 = uVar11 - 1) {
        *(char *)piVar8 = (char)*piVar7;
        piVar7 = (int4 *)((int4)piVar7 + 1);
        piVar8 = (int4 *)((int4)piVar8 + 1);
      }
      piVar7 = aiStack_10c;
      piVar8 = (int4 *)Get_ShlGlobals();
      sub_47b0a0(piVar8,(int4)piVar7);
      piVar7 = (int4 *)XDrawPort__GetTextRect(a3,aiStack_174,(char *)aiStack_10c,1,2);
      iStack_1c4 = *piVar7;
      iStack_1bc = piVar7[2];
      iStack_1c0 = piVar7[1];
      iStack_1b8 = piVar7[3];
      iStack_194 = (iStack_1b8 + iStack_1c0) / 2;
      iStack_198 = (iStack_1bc + iStack_1c4) / 2;
      piVar7 = &iStack_198;
      pxVar18 = axStack_184;
      piVar8 = (int4 *)sub_439320(&iStack_1d8,(int4)axStack_154);
      iVar13 = sub_42ae80(piVar8,(int4)pxVar18,(int4)piVar7);
      sub_42c510(&iStack_1c4,iVar13);
      if (iStack_1c4 < iStack_1d8) {
        iVar13 = iStack_1d8 - iStack_1c4;
        iStack_1c4 = iStack_1c4 + iVar13;
        iStack_1bc = iStack_1bc + iVar13;
      }
      iVar13 = 0xfd;
      piVar7 = a3;
      piVar8 = piVar9;
      iVar5 = Sprite_Case__GetButtIndex(this,iStack_1dc);
      Petz5Filmstrip__DrawFilmstripImage((int4 *)this[0xf09],iVar5,piVar7,piVar9,piVar8,iVar13);
      iVar13 = iStack_1d0 - iStack_1d8;
      iVar10 = 2;
      break;
    case 7:
      Petz5Filmstrip__GetBounds_4391e0((int4 *)this[0xf09],aiStack_11c,(char *)A(0x63e230));
      piVar9 = (int4 *)Petz5Filmstrip__GetBounds
                                 ((int4 *)this[0xf09],aiStack_13c,*(int2 *)(this[0xf09] + 0x112));
      iVar13 = *piVar9;
      piVar7 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x28))))((int4)(this));
      iVar10 = this[0xf3a];
      piVar9 = this + 0xf39;
      iStack_1a4 = this[0xf91] + (*piVar7 - iVar13);
      iVar13 = this[0xf3a];
      iStack_1a0 = (this[0xf3c] + iVar10) / 2;
      iVar10 = *piVar9;
      iVar2 = this[0xf3b];
      iStack_1a8 = (this[0xf3c] + iVar13) / 2;
      iStack_1ac = (iVar2 + iVar10) / 2;
      iVar13 = sub_42ae80(&iStack_1a4,(int4)axStack_17c,(int4)&iStack_1ac);
      sub_42c510(piVar9,iVar13);
      iVar13 = 7;
code_r0x004e44c5:
      iVar10 = 0xfd;
      piVar7 = a3;
      piVar8 = piVar9;
      iVar5 = Sprite_Case__GetButtIndex(this,iVar13);
      Petz5Filmstrip__DrawFilmstripImage((int4 *)this[0xf09],iVar5,piVar7,piVar9,piVar8,iVar10);
    default:
      goto code_r0x004e464f;
    }
    XDrawPort__XDrawText(a3,(char *)aiStack_10c,&iStack_1c4,0xf5,-1,1,iVar10,iVar13);
code_r0x004e464f:
    iStack_1dc = iStack_1dc + 1;
    if (9 < iStack_1dc) {
      if ((this[0xf18] == 1) && (iStack_1dc = 0, 0 < this[0xf84])) {
        piStack_1c8 = (int4 *)0x0;
        do {
          extern int4 dlx_shelf_index(int4*,int);
          iVar13 = dlx_shelf_index(this,this[0xf79]*this[0xf7f]+iStack_1dc);
          iStack_1b4 = iVar13;
          if ((-1 < iVar13) && (iVar13 < this[0xf73])) {
            piVar9 = *(int4 **)(this[0xf75] + iVar13 * 4);
            if ((piVar9 != (int4 *)0x0) &&
               ((piVar9[3] != 0 && (*(int4 *)(this[0xf89] + iStack_1dc * 4) == 0)))) {
              iVar5 = Petz5Filmstrip__GetCommentIndex(piVar9,(char *)A(0x646538));
              piVar9 = (int4 *)Petz5Filmstrip__GetBounds
                                         (*(int4 **)(this[0xf75] + iVar13 * 4),aiStack_174,iVar5 + 1
                                         );
              iVar13 = *piVar9;
              iVar10 = this[0xf83];
              iStack_1d8 = iVar13;
              iVar2 = piVar9[2];
              iStack_1d0 = iVar2;
              iVar3 = piVar9[1];
              iStack_1d4 = iVar3;
              iVar4 = piVar9[3];
              iStack_1cc = iVar4;
              piVar9 = (int4 *)(iVar10 + (int4)piStack_1c8);
              iStack_1a4 = (iVar4 + iVar3) / 2;
              iVar10 = piVar9[1];
              iStack_1ac = (iVar2 + iVar13) / 2;
              iVar14 = (piVar9[3] + iVar10) / 2 - iStack_1a4;
              iVar10 = (piVar9[2] + *piVar9) / 2 - iStack_1ac;
              iStack_1d8 = iVar13 + iVar10;
              iStack_1d4 = iVar3 + iVar14;
              iStack_1d0 = iVar2 + iVar10;
              iVar13 = a1[2];
              iStack_1cc = iVar4 + iVar14;
              if ((iStack_1d8 < iVar13) &&
                 (((iStack_1d4 < a1[3] && (*a1 < iStack_1d0)) && (a1[1] < iStack_1cc)))) {
                Petz5Filmstrip__DrawFilmstripImage
                          (*(int4 **)(this[0xf75] + iStack_1b4 * 4),iVar5 + 1,a3,&iStack_1d8,
                           this + 0xf7a,0xfd);
              }
            }
          }
          iVar13 = this[0xf84];
          iStack_1dc = iStack_1dc + 1;
          piStack_1c8 = piStack_1c8 + 4;
        } while (iStack_1dc < iVar13);
      }
      piVar9 = (int4 *)this[0xf71];
      if ((piVar9 != (int4 *)0x0) && (this[0xf18] != 2)) {
        ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar9 + 0x70))))((int4)(piVar9),(int4)((int4)a3),(int4)(0));
      }
      xStack_4 = 0xffffffff;
      if (pvStack_19c != (void *)0x0) {
        PetzDelete(pvStack_19c);
      }
      *unaff_FS_OFFSET = xStack_c;
      return;
    }
  } while( true );
}
#undef iStack_1dc
#undef iStack_1d8
#undef iStack_1d4
#undef iStack_1d0
#undef iStack_1cc
#undef piStack_1c8
#undef iStack_1c4
#undef iStack_1c0
#undef iStack_1bc
#undef iStack_1b8
#undef iStack_1b4
#undef iStack_1b0
#undef iStack_1ac
#undef iStack_1a8
#undef iStack_1a4
#undef iStack_1a0
#undef pvStack_19c
#undef iStack_198
#undef iStack_194
#undef pvStack_190
#undef xStack_18c
#undef xStack_188
#undef axStack_184
#undef axStack_17c
#undef aiStack_174
#undef axStack_164
#undef axStack_15c
#undef axStack_154
#undef aiStack_14c
#undef aiStack_13c
#undef aiStack_12c
#undef aiStack_11c
#undef aiStack_10c
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4e4fd0 */
int4 __thiscall Sprite_Case__GetGlobalPetzIndex(int4 *this, int4 a1);
int4 __thiscall Sprite_Case__GetGlobalPetzIndex(int4 *this, int4 a1)

{
  if ((a1 < 0) || (1 < a1)) {
    return -1;
  }
  return this[a1 + 0xf6e];
}
