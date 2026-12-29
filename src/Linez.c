#include "petz.h"

/* 46d9c0 */
extern char fn_46dc10[] __asm__("_TextureInfo__dtor");
extern char fn_474c10[] __asm__("_TextureInfo__ctor");
extern int4 __thiscall sub_41b300(int4 *this, int4 a1);
extern int4 __thiscall sub_4cf360(int4 *this, int4 a1);
extern void __thiscall LinezCache__ClearCache(int4 *this);
extern void __thiscall XDLink__Detach(int4 *this);
extern int4 __thiscall XSpeciesInfo__SetDefaults(int4 *this);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __stdcall sub_594312(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __thiscall BallState__ctor_451190(int4 *this);
extern void __thiscall LinezDict__Clear(int4 *this);
int4 __thiscall Linez__ctor(int4 *this, int4 *a1);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall Linez__ctor(int4 *this, int4 *a1)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *this_00;
  int4 iVar1;
  int4 *piVar2;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  *this = A(0x5aa4c0);
  XSpeciesInfo__SetDefaults(this);
  this_00 = this + 0x22f;
  xStack_4 = 0;
  this[0x231] = (int4)this_00;
  this[0x230] = (int4)this_00;
  this[0x232] = 0;
  *this_00 = A(0x5aa4ac);
  ((struct{uint4 l:8,h:24;}*)&xStack_4)->h = 0;
  (*(uint1*)((char*)&xStack_4+0)) = 1;
  xStack_4 = 1;
  this[0x233] = 0;
  this[0x234] = 0;
  this[0x235] = 0;
  iVar1 = sub_463ff0(0);
  this[0x233] = iVar1;
  (*(uint1*)((char*)&xStack_4+0)) = 2;
  (*(uint1*)((char*)&xStack_4+0)) = 2;
  sub_594312((int4)(this + 0x237),0x14,0x200,FN(fn_474c10),FN(fn_46dc10));
  (*(uint1*)((char*)&xStack_4+0)) = 3;
  (*(uint1*)((char*)&xStack_4+0)) = 3;
  BallState__ctor_451190(this + 0xc37);
  (*(uint1*)((char*)&xStack_4+0)) = 4;
  (*(uint1*)((char*)&xStack_4+0)) = 4;
  *this = A(0x5aa4a0);
  piVar2 = (int4 *)sub_463ff0(0x1a4);
  (*(uint1*)((char*)&xStack_4+0)) = 5;
  (*(uint1*)((char*)&xStack_4+0)) = 5;
  if (piVar2 == (int4 *)0x0) {
    piVar2 = (int4 *)0x0;
  }
  else {
    piVar2[0x5c] = 0;
    piVar2[0x5d] = 0;
    piVar2[0x5e] = 4;
    iVar1 = sub_463ff0(0x80);
    piVar2[0x5c] = iVar1;
    (*(uint1*)((char*)&xStack_4+0)) = 6;
    (*(uint1*)((char*)&xStack_4+0)) = 6;
    sub_41b300(piVar2 + 0x5f,8);
    (*(uint1*)((char*)&xStack_4+0)) = 7;
    (*(uint1*)((char*)&xStack_4+0)) = 7;
    LinezDict__Clear(piVar2 + 0x5f);
    (*(uint1*)((char*)&xStack_4+0)) = 8;
    (*(uint1*)((char*)&xStack_4+0)) = 8;
    sub_4cf360(piVar2 + 0x66,0);
    (*(uint1*)((char*)&xStack_4+0)) = 9;
    (*(uint1*)((char*)&xStack_4+0)) = 9;
    *(xunknown1 *)piVar2 = 0;
    piVar2[0x41] = 0;
    LinezCache__ClearCache(piVar2);
  }
  this[0x22c] = (int4)piVar2;
  this[0x22d] = 0;
  this[0xc86] = 0;
  this[0xc84] = 0;
  this[0xc85] = 0;
  piVar2 = (int4 *)this[0x232];
  (*(uint1*)((char*)&xStack_4+0)) = 4;
  xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),4);
  if (piVar2 != (int4 *)0x0) {
    if ((int4 *)this[0x230] != this_00) {
      piVar2[0x5d] = piVar2[0x5d] + -1;
      XDLink__Detach(this_00);
    }
    this[0x232] = 0;
    if ((piVar2 != (int4 *)0x0) && (piVar2[0x5d] < 1)) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 8))))((int4)(piVar2),(int4)(1));
    }
  }
  if (a1 == (int4 *)0x0) {
    this[0x22e] = 0;
  }
  else {
    iVar1 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a1 + 8))))((int4)(a1));
    this[0x22e] = iVar1;
  }
  *unaff_FS_OFFSET = xStack_c;
  return (int4)this;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 46dc30 */
extern char fn_46dc10[] __asm__("_TextureInfo__dtor");
extern void __thiscall XFurInfo__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern int4 __stdcall sub_42c660(int4 a1, int4 a2);
extern int4 __cdecl sub_474e20(int4 a1);
extern void __thiscall BallState__dtor(int4 *this);
extern int4 __thiscall sub_45aca0(int4 *this, int4 a1);
extern void __thiscall XDLink__Detach(int4 *this);
extern void __thiscall Clothing__dtor(int4 *this);
extern void __thiscall LinezCache__dtor(int4 *this);
extern int4 __thiscall sub_42def0(int4 *this, int4 a1);
extern int4 __cdecl sub_406510(int4 a1);
extern int4 __stdcall sub_594394(int4 a1, int4 a2, int4 a3, int4 a4);
void __thiscall Linez__dtor(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define iStack_4 (*(int4 *)(_stk+8))
void __thiscall Linez__dtor(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 iVar2;
  int4 *piVar3;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  iStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  *this = A(0x5aa4a0);
  piVar3 = (int4 *)this[0xc86];
  iStack_4 = 4;
  if (piVar3 != (int4 *)0x0) {
    Clothing__dtor(piVar3);
    PetzDelete(piVar3);
    this[0xc86] = 0;
  }
  if ((void *)this[0xc84] != (void *)0x0) {
    PetzDelete((void *)this[0xc84]);
    this[0xc84] = 0;
  }
  piVar3 = (int4 *)this[0xc85];
  if (piVar3 != (int4 *)0x0) {
    XFurInfo__dtor(piVar3);
    PetzDelete(piVar3);
    this[0xc85] = 0;
  }
  sub_42c660(this[0x233],this[0x234]);
  this[0x234] = 0;
  this[0x236] = 0;
  piVar3 = (int4 *)this[0x22e];
  if (piVar3 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar3)))((int4)(piVar3),(int4)(1));
    this[0x22e] = 0;
  }
  piVar3 = (int4 *)this[0x22c];
  if (piVar3 != (int4 *)0x0) {
    LinezCache__dtor(piVar3);
    PetzDelete(piVar3);
    this[0x22c] = 0;
  }
  piVar3 = (int4 *)this[0x22d];
  if ((piVar3 != (int4 *)0x0) && (*(int4 *)(*(int4 *)(*piVar3 + 4) + 4 + (int4)piVar3) != 0)) {
    ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7258)))((int4)(*(int4 **)(*(int4 *)(*piVar3 + 4) + 4 + (int4)piVar3)),(int4)(0));
  }
  sub_474e20((int4)(this + 0x22d));
  (*(uint1*)((char*)&iStack_4+0)) = 3;
  (*(uint1*)((char*)&iStack_4+0)) = 3;
  BallState__dtor(this + 0xc37);
  (*(uint1*)((char*)&iStack_4+0)) = 2;
  (*(uint1*)((char*)&iStack_4+0)) = 2;
  sub_594394((int4)(this + 0x237),0x14,0x200,FN(fn_46dc10));
  iVar2 = this[0x234];
  piVar3 = (int4 *)this[0x233];
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  if (iVar2 != 0) {
    do {
      sub_42def0(piVar3,0);
      piVar3 = piVar3 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  sub_406510((int4)(this + 0x233));
  piVar3 = this + 0x22f;
  *piVar3 = A(0x5aa4ac);
  (*(uint1*)((char*)&iStack_4+0)) = 5;
  (*(uint1*)((char*)&iStack_4+0)) = 5;
  sub_45aca0(piVar3,0);
  piVar1 = (int4 *)this[0x230];
  (*(uint1*)((char*)&iStack_4+0)) = 0;
  iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
  *piVar3 = A(0x5a76ac);
  if (piVar1 != piVar3) {
    XDLink__Detach(piVar3);
  }
  *this = A(0x5aa4c0);
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef xStack_c
#undef xStack_8
#undef iStack_4

/* 46de00 */
extern bool __thiscall XSpeciesInfo__IsBallPartOf(int4 *this, int4 a1, int4 a2);
bool __thiscall Linez__IsBallPartOf(int4 *this, int4 a1, int4 a2);
bool __thiscall Linez__IsBallPartOf(int4 *this, int4 a1, int4 a2)

{
  int4 *piVar1;
  bool bVar2;
  int4 iVar3;
  
  bVar2 = XSpeciesInfo__IsBallPartOf(this,a1,a2);
  if (a2 == 10) {
    if (((this[2] <= a1) && (piVar1 = (int4 *)this[0xc85], piVar1 != (int4 *)0x0)) &&
       ((*(int4 *)(*piVar1 + 8) <= a1 &&
        ((iVar3 = a1 - *(int4 *)(*piVar1 + 8), iVar3 < piVar1[0x1e] &&
         (*(char *)(piVar1[0x1d] + iVar3) != '\0')))))) {
      return true;
    }
  }
  else if (((((bVar2) && (this[2] <= a1)) && (piVar1 = (int4 *)this[0xc85], piVar1 != (int4 *)0x0))
           && ((*(int4 *)(*piVar1 + 8) <= a1 &&
               (iVar3 = a1 - *(int4 *)(*piVar1 + 8), iVar3 < piVar1[0x1e])))) &&
          (*(char *)(piVar1[0x1d] + iVar3) != '\0')) {
    bVar2 = false;
  }
  return bVar2;
}

/* 46de90 */
int4 __thiscall Linez__GetFileName(int4 *this);
int4 __thiscall Linez__GetFileName(int4 *this)

{
  return this[0x22c];
}

/* 46dea0 */
uint4 __thiscall Linez__GetRandSeed(int4 *this);
uint4 __thiscall Linez__GetRandSeed(int4 *this)

{
  return *(uint4 *)(this[0x22c] + 0x104);
}

/* 46deb0 */
int4 __thiscall Linez__GetKittenLnzFileName(int4 *this, char *a1);
int4 __thiscall Linez__GetKittenLnzFileName(int4 *this, char *a1)

{
  char cVar1;
  int4 iVar2;
  uint4 uVar3;
  uint4 uVar4;
  char *pcVar5;
  int4 *piVar6;
  int4 *piVar7;
  char *pcVar8;
  
  pcVar5 = (char *)this[0x22c];
  iVar2 = ((int4(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a7358)))((int4)((int4)pcVar5),(int4)(0x5c));
  if (iVar2 == 0) {
    uVar3 = 0xffffffff;
    piVar6 = this + 0xcea;
    do {
      piVar7 = piVar6;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      piVar7 = (int4 *)((int4)piVar6 + 1);
      iVar2 = *piVar6;
      piVar6 = piVar7;
    } while ((char)iVar2 != '\0');
    uVar3 = ~uVar3;
    pcVar5 = (char *)((int4)piVar7 - uVar3);
    pcVar8 = a1;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(xunknown4 *)pcVar8 = *(xunknown4 *)pcVar5;
      pcVar5 = pcVar5 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar8 = *pcVar5;
      pcVar5 = pcVar5 + 1;
      pcVar8 = pcVar8 + 1;
    }
    return (int4)a1;
  }
  uVar3 = 0xffffffff;
  do {
    pcVar8 = pcVar5;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar8 = pcVar5 + 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar8;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3;
  pcVar5 = pcVar8 + -uVar3;
  pcVar8 = a1;
  for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(xunknown4 *)pcVar8 = *(xunknown4 *)pcVar5;
    pcVar5 = pcVar5 + 4;
    pcVar8 = pcVar8 + 4;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *pcVar8 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    pcVar8 = pcVar8 + 1;
  }
  iVar2 = ((int4(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a7358)))((int4)((int4)a1),(int4)(0x5c));
  *(xunknown1 *)(iVar2 + 1) = 0;
  uVar3 = 0xffffffff;
  piVar6 = this + 0xcea;
  do {
    piVar7 = piVar6;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    piVar7 = (int4 *)((int4)piVar6 + 1);
    iVar2 = *piVar6;
    piVar6 = piVar7;
  } while ((char)iVar2 != '\0');
  uVar3 = ~uVar3;
  iVar2 = -1;
  pcVar5 = a1;
  do {
    pcVar8 = pcVar5;
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    pcVar8 = pcVar5 + 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar8;
  } while (cVar1 != '\0');
  pcVar5 = (char *)((int4)piVar7 - uVar3);
  pcVar8 = pcVar8 + -1;
  for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(xunknown4 *)pcVar8 = *(xunknown4 *)pcVar5;
    pcVar5 = pcVar5 + 4;
    pcVar8 = pcVar8 + 4;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *pcVar8 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    pcVar8 = pcVar8 + 1;
  }
  return (int4)a1;
}

/* 46df60 */
int4 __thiscall Linez__SetExtraFuzz(int4 *this, int4 a1, int4 a2);
int4 __thiscall Linez__SetExtraFuzz(int4 *this, int4 a1, int4 a2)

{
  if (((this[a1 + 0x1d] != 0x13) && (this[a1 + 0x1d] != 0x14)) &&
     ((this[0xc86] == 0 || (*(char *)(this[0xc86] + 0x18 + a1) == '\0')))) {
    this[a1 + 0x769c] = a2;
  }
  return (int4)this;
}

/* 46dfa0 */
int4 __thiscall Linez__ClearExtraFuzz(int4 *this);
int4 __thiscall Linez__ClearExtraFuzz(int4 *this)

{
  int4 iVar1;
  int4 *piVar2;
  
  piVar2 = this + 0x769c;
  for (iVar1 = this[3] + this[2]; iVar1 != 0; iVar1 = iVar1 + -1) {
    *piVar2 = 0;
    piVar2 = piVar2 + 1;
  }
  return (int4)this;
}

/* 46dfc0 */
extern int4 __thiscall XTexture__ctor_491f80(int4 *this, int4 *a1, char *a2, int4 a3, int4 a4, bool a5, int4 a6);
extern bool __thiscall XTexture__VerifyActualLoad(int4 *this);
extern int4 __stdcall sub_42c620(int4 a1, int4 a2);
extern int4 __thiscall sub_42def0(int4 *this, int4 a1);
extern int4 __thiscall LinezDict__GetNextLine(int4 *this);
extern int4 __cdecl sub_463ff0(int4 a1);
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
extern int4 __thiscall sub_42c550(int4 *this, int4 a1);
extern int4 __thiscall TextureLookup__op(int4 *this, int4 *a1);
#define pcRam005a7298 (*(code **)A(0x5a7298))
#define pcRam005a728c (*(code **)A(0x5a728c))
void __cdecl Linez__ParseTexture(int4 *a1, int4 *a2, int4 *a3);
#define piStack_18c (*(int4 **)(_stk+0))
#define uStack_188 (*(uint4 *)(_stk+4))
#define iStack_184 (*(int4 *)(_stk+8))
#define iStack_180 (*(int4 *)(_stk+12))
#define iStack_17c (*(int4 *)(_stk+16))
#define piStack_178 (*(int4 **)(_stk+20))
#define iStack_174 (*(int4 *)(_stk+24))
#define xStack_170 (*(xunknown4 *)(_stk+28))
#define aiStack_16c (*(int4 (*) [2])(_stk+32))
#define auStack_164 (*(uint1 (*) [4])(_stk+40))
#define aiStack_160 (*(int4 (*) [20])(_stk+44))
#define acStack_110 (*(char (*) [260])(_stk+124))
#define xStack_c (*(xunknown4 *)(_stk+384))
#define xStack_8 (*(xunknown4 *)(_stk+388))
#define xStack_4 (*(xunknown4 *)(_stk+392))
void __cdecl Linez__ParseTexture(int4 *a1, int4 *a2, int4 *a3)

{
  char _stk[396] __attribute__((aligned(4)));

  code *pcVar1;
  bool bVar2;
  int4 *piVar3;
  int4 *piVar4;
  int4 *this;
  int4 iVar5;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;















  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  uStack_188 = 0;
  iVar5 = a2[1];
  piVar4 = (int4 *)*a2;
  if (iVar5 != 0) {
    do {
      sub_42def0(piVar4,0);
      piVar4 = piVar4 + 1;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  a2[1] = 0;
  piStack_178 = a1 + 0x5f;
  iVar5 = LinezDict__GetNextLine(piStack_178);
  do {
    if (iVar5 == 0) {
code_r0x0046e28e:
      *unaff_FS_OFFSET = xStack_c;
      return;
    }
    iStack_180 = 0x100;
    iStack_184 = 0x100;
    aiStack_16c[0] = A(0x5a8980);
    ((int4(__attribute__((thiscall))*)(int4))(*(int4*)A(0x5a7290)))((int4)(aiStack_160));
    uStack_188 = uStack_188 | 1;
    xStack_4 = 0;
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a7294)))((int4)(aiStack_16c),(int4)(iVar5),(int4)(0));
    *(xunknown4 *)((int4)aiStack_16c + *(int4 *)(aiStack_16c[0] + 4)) = A(0x5a897c);
    piVar4 = &iStack_17c;
    xStack_4 = 1;
    piVar3 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a729c)))((int4)(aiStack_16c),(int4)((int4)acStack_110));
    pcVar1 = pcRam005a728c;
    ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a728c)))((int4)(piVar3),(int4)((int4)piVar4));
    iVar5 = ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7398)))((int4)((int4)acStack_110),(int4)(A(0x63c258)),(int4)(3));
    if (iVar5 == 0) {
      xStack_4 = 0xffffffff;
      ((int4(__attribute__((thiscall))*)(int4))(*(int4*)A(0x5a72b0)))((int4)(aiStack_160));
      ((int4(__attribute__((thiscall))*)(int4))(*(int4*)A(0x5a72cc)))((int4)(aiStack_160));
      goto code_r0x0046e28e;
    }
    (*(uint1*)((char*)&xStack_170+0)) = 0 < iStack_17c;
    xStack_170 = CONCAT31((((uint4)xStack_170>>8)&0xffffff),0 < iStack_17c);
    if (iStack_17c < 2) {
      iVar5 = -1;
    }
    else {
      iVar5 = 0;
      if ((9 < iStack_17c) && (iStack_17c < 0x96)) {
        iVar5 = (iStack_17c + -10) / 10;
      }
    }
    ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a7298)))((int4)((int4)aiStack_16c));
    if ((auStack_164[*(int4 *)(aiStack_16c[0] + 4)] & 1) == 0) {
      piVar4 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a728c)))((int4)(aiStack_16c),(int4)((int4)&iStack_180));
      piVar3 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a72f0)))((int4)(piVar4),(int4)((int4)pcRam005a7298));
      if (((*(uint1 *)(*(int4 *)(*piVar3 + 4) + 8 + (int4)piVar3) & 1) == 0) &&
         (((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a72a0)))((int4)(piVar4),(int4)((int4)&iStack_174)), (char)iStack_174 != ',')) {
        ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7288)))((int4)(piVar4),(int4)(iStack_174));
      }
      ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a728c)))((int4)(piVar4),(int4)((int4)&iStack_184));
    }
    piStack_18c = (int4 *)sub_463ff0(0x144);
    (*(uint1*)((char*)&xStack_4+0)) = 2;
    (*(uint1*)((char*)&xStack_4+0)) = 2;
    if (piStack_18c == (int4 *)0x0) {
      piVar4 = (int4 *)0x0;
    }
    else {
      piVar4 = (int4 *)XTexture__ctor_491f80
                                 (piStack_18c,a3,acStack_110,iStack_180,iStack_184,
                                  SUB41(xStack_170,0),iVar5);
    }
    (*(uint1*)((char*)&xStack_4+0)) = 1;
    xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),1);
    bVar2 = XTexture__VerifyActualLoad(piVar4);
    if ((!bVar2) && (AffinityDescriptor__dtor(this), piVar4 != (int4 *)0x0)) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar4)))((int4)(piVar4),(int4)(1));
      piVar4 = (int4 *)0x0;
    }
    piStack_18c = piVar4;
    iVar5 = a2[1];
    (*(uint1*)((char*)&xStack_4+0)) = 3;
    (*(uint1*)((char*)&xStack_4+0)) = 3;
    sub_42c550(a2,iVar5 + 1);
    iVar5 = a2[1];
    a2[1] = iVar5 + 1;
    piVar4 = (int4 *)(*a2 + -4 + (iVar5 + 1) * 4);
    sub_42c620((int4)piVar4,1);
    TextureLookup__op(piVar4,(int4 *)&piStack_18c);
    (*(uint1*)((char*)&xStack_4+0)) = 1;
    xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),1);
    if (piStack_18c != (int4 *)0x0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piStack_18c)))((int4)(piStack_18c),(int4)(1));
      piStack_18c = (int4 *)0x0;
    }
    xStack_4 = 0xffffffff;
    ((int4(__attribute__((thiscall))*)(int4))(*(int4*)A(0x5a72b0)))((int4)(aiStack_160));
    ((int4(__attribute__((thiscall))*)(int4))(*(int4*)A(0x5a72cc)))((int4)(aiStack_160));
    iVar5 = LinezDict__GetNextLine(piStack_178);
  } while( true );
}
#undef pcRam005a7298
#undef pcRam005a728c
#undef piStack_18c
#undef uStack_188
#undef iStack_184
#undef iStack_180
#undef iStack_17c
#undef piStack_178
#undef iStack_174
#undef xStack_170
#undef aiStack_16c
#undef auStack_164
#undef aiStack_160
#undef acStack_110
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 46e2b0 */
void __thiscall Linez__ClearTextures(int4 *this);
void __thiscall Linez__ClearTextures(int4 *this)

{
  int4 *piVar1;
  int4 iVar2;
  xunknown4 *pxVar3;
  
  iVar2 = this[0x234];
  pxVar3 = (xunknown4 *)this[0x233];
  if (iVar2 == 0) {
    this[0x234] = 0;
    this[0x236] = 0;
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
  this[0x234] = 0;
  this[0x236] = 0;
  return;
}

/* 46e310 */
extern int4 __thiscall sub_42e010(int4 *this, int4 a1);
extern int4 __stdcall sub_42c620(int4 a1, int4 a2);
extern int4 __thiscall TextureLookup__op(int4 *this, int4 *a1);
extern int4 __cdecl sub_45b3a0(int4 a1);
void __thiscall Linez__CopyTextures(int4 *this, int4 *a1);
#define aiStack_c (*(int4 (*) [3])(_stk+0))
void __thiscall Linez__CopyTextures(int4 *this, int4 *a1)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 iVar2;
  int4 *piVar3;
  int4 iVar4;
  int4 a1_00;

  
  piVar3 = this + 0x233;
  iVar4 = a1[0x234];
  if (this[0x235] < iVar4) {
    iVar2 = this[0x235] * 2;
    aiStack_c[2] = iVar4;
    aiStack_c[1] = iVar2;
    aiStack_c[0] = 1;
    piVar1 = aiStack_c;
    if (0 < iVar2) {
      piVar1 = aiStack_c + 1;
    }
    if (*piVar1 < iVar4) {
      piVar1 = aiStack_c + 2;
    }
    sub_42e010(piVar3,*piVar1);
  }
  iVar2 = this[0x234];
  if (iVar2 < iVar4) {
    sub_42c620(*piVar3 + iVar2 * 4,iVar4 - iVar2);
  }
  else if (iVar4 < iVar2) {
    iVar2 = iVar2 - iVar4;
    a1_00 = *piVar3 + iVar4 * 4;
    if (iVar2 != 0) {
      do {
        sub_45b3a0(a1_00);
        a1_00 = a1_00 + 4;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
  }
  this[0x234] = iVar4;
  piVar3 = (int4 *)*piVar3;
  piVar1 = (int4 *)a1[0x233];
  if (iVar4 < 1) {
    this[0x236] = a1[0x236];
    return;
  }
  do {
    TextureLookup__op(piVar3,piVar1);
    iVar4 = iVar4 + -1;
    piVar3 = piVar3 + 1;
    piVar1 = piVar1 + 1;
  } while (iVar4 != 0);
  this[0x236] = a1[0x236];
  return;
}
#undef aiStack_c

/* 46e400 */
void __thiscall Linez__ClearTextureInfo(int4 *this);
void __thiscall Linez__ClearTextureInfo(int4 *this)

{
  int4 iVar1;
  
  this = this + 0xc35;
  iVar1 = 0x200;
  do {
    this[-3] = -1;
    *(xunknown1 *)(this + -2) = 1;
    *this = 0;
    this = this + -5;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}

/* 46e430 */
extern int4 __thiscall sub_42c6f0(int4 *this, int4 a1);
extern int4 __stdcall sub_42ca90(int4 a1, int4 a2);
void __thiscall Linez__CopyTextureInfo(int4 *this, int4 *a1);
#define iStack_18 (*(int4 *)(_stk+0))
#define piStack_14 (*(int4 **)(_stk+4))
#define iStack_10 (*(int4 *)(_stk+8))
#define iStack_c (*(int4 *)(_stk+12))
#define iStack_8 (*(int4 *)(_stk+16))
#define iStack_4 (*(int4 *)(_stk+20))
void __thiscall Linez__CopyTextureInfo(int4 *this, int4 *a1)

{
  char _stk[24] __attribute__((aligned(4)));

  int4 iVar1;
  int4 *piVar2;
  int4 iVar3;
  xunknown4 *pxVar4;
  xunknown4 *pxVar5;
  xunknown4 *pxVar6;
  int4 *piVar7;
  xunknown4 *pxVar8;






  
  piVar7 = this + 0xc35;
  piStack_14 = piVar7;
  iStack_c = (int4)a1 - (int4)this;
  iStack_10 = 0x200;
  a1 = a1 + 0xc34;
  do {
    piVar7[-3] = a1[-2];
    *(char *)(piVar7 + -2) = (char)a1[-1];
    iVar3 = *(int4 *)(iStack_c + (int4)piVar7);
    piStack_14 = piVar7;
    if (piVar7[1] < iVar3) {
      iVar1 = piVar7[1] * 2;
      iStack_4 = iVar3;
      iStack_8 = iVar1;
      iStack_18 = 1;
      piVar2 = &iStack_18;
      if (0 < iVar1) {
        piVar2 = &iStack_8;
      }
      if (*piVar2 < iVar3) {
        piVar2 = &iStack_4;
      }
      sub_42c6f0(piVar7 + -1,*piVar2);
    }
    iVar1 = *piVar7;
    if (iVar1 < iVar3) {
      sub_42ca90(iVar1 * 0x90 + piVar7[-1],iVar3 - iVar1);
    }
    else if (iVar3 < iVar1) {
      iStack_4 = iVar1 - iVar3;
    }
    *piVar7 = iVar3;
    pxVar5 = (xunknown4 *)*a1;
    pxVar4 = (xunknown4 *)piVar7[-1];
    if (0 < iVar3) {
      iStack_18 = iVar3;
      do {
        pxVar6 = pxVar5;
        pxVar8 = pxVar4;
        for (iVar3 = 6; iVar3 != 0; iVar3 = iVar3 + -1) {
          *pxVar8 = *pxVar6;
          pxVar6 = pxVar6 + 1;
          pxVar8 = pxVar8 + 1;
        }
        pxVar4[6] = pxVar5[6];
        pxVar4[7] = pxVar5[7];
        pxVar4[8] = pxVar5[8];
        pxVar4[9] = pxVar5[9];
        pxVar4[10] = pxVar5[10];
        pxVar4[0xb] = pxVar5[0xb];
        pxVar4[0xc] = pxVar5[0xc];
        pxVar4[0xd] = pxVar5[0xd];
        pxVar4[0xe] = pxVar5[0xe];
        pxVar4[0xf] = pxVar5[0xf];
        pxVar4[0x10] = pxVar5[0x10];
        *(xunknown1 *)(pxVar4 + 0x11) = *(xunknown1 *)(pxVar5 + 0x11);
        pxVar4[0x12] = pxVar5[0x12];
        pxVar6 = pxVar5 + 0x13;
        pxVar8 = pxVar4 + 0x13;
        for (iVar3 = 7; iVar3 != 0; iVar3 = iVar3 + -1) {
          *pxVar8 = *pxVar6;
          pxVar6 = pxVar6 + 1;
          pxVar8 = pxVar8 + 1;
        }
        pxVar4[0x1a] = pxVar5[0x1a];
        pxVar4[0x1b] = pxVar5[0x1b];
        pxVar4[0x1d] = pxVar5[0x1d];
        pxVar4[0x1c] = pxVar5[0x1c];
        pxVar4[0x1e] = pxVar5[0x1e];
        pxVar4[0x1f] = pxVar5[0x1f];
        pxVar4[0x20] = pxVar5[0x20];
        pxVar4[0x21] = pxVar5[0x21];
        pxVar4[0x22] = pxVar5[0x22];
        iStack_18 = iStack_18 + -1;
        pxVar4 = pxVar4 + 0x24;
        pxVar5 = pxVar5 + 0x24;
      } while (iStack_18 != 0);
      iStack_18 = 0;
      piVar7 = piStack_14;
    }
    a1 = a1 + -5;
    piVar7 = piVar7 + -5;
    iVar3 = iStack_10 + -1;
    piStack_14 = piVar7;
    iStack_10 = iVar3;
  } while (iVar3 != 0);
  return;
}
#undef iStack_18
#undef piStack_14
#undef iStack_10
#undef iStack_c
#undef iStack_8
#undef iStack_4

/* 46e5e0 */
extern void __thiscall CharacterSprite__DispatchGoals(int4 *this, int4 a1, int4 *a2);
void __thiscall Linez__CleanupTextureInfo(int4 *this);
#define iStack_4 (*(int4 *)(_stk+0))
void __thiscall Linez__CleanupTextureInfo(int4 *this)

{
  char _stk[4] __attribute__((aligned(4)));

  int4 iVar1;
  int4 *piVar2;
  int4 iVar3;
  int4 iVar4;

  
  iStack_4 = this[3] + this[2];
  iVar3 = 0;
  if (0 < iStack_4) {
    piVar2 = this + 0x237;
    iVar3 = iStack_4;
    do {
      if ((-1 < *piVar2) && (*(int4 *)(this[0x233] + *piVar2 * 4) == 0)) {
        *piVar2 = -1;
      }
      piVar2 = piVar2 + 5;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    iVar3 = iStack_4;
    if (0x1ff < iStack_4) goto code_r0x0046e667;
  }
  iVar4 = 0x200 - iVar3;
  piVar2 = this + iVar3 * 5 + 0x23a;
  do {
    piVar2[-3] = -1;
    *(xunknown1 *)(piVar2 + -2) = 1;
    CharacterSprite__DispatchGoals(piVar2 + -1,piVar2[-1],(int4 *)*piVar2);
    *piVar2 = 0;
    piVar2 = piVar2 + 5;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
code_r0x0046e667:
  if (0 < iStack_4) {
    piVar2 = this + 0x23a;
    do {
      iVar3 = 0;
      if (0 < *piVar2) {
        iVar4 = 0;
        do {
          iVar1 = *(int4 *)(iVar4 + piVar2[-1] + 0x34);
          if ((-1 < iVar1) && (*(int4 *)(this[0x233] + iVar1 * 4) == 0)) {
            *(xunknown4 *)(iVar4 + piVar2[-1] + 0x34) = 0xffffffff;
          }
          iVar3 = iVar3 + 1;
          iVar4 = iVar4 + 0x90;
        } while (iVar3 < *piVar2);
      }
      piVar2 = piVar2 + 5;
      iStack_4 = iStack_4 + -1;
    } while (iStack_4 != 0);
  }
  return;
}
#undef iStack_4

/* 46e6d0 */
int4 __thiscall Linez__GetBallMove(int4 *this, int4 a1, int4 a2);
int4 __thiscall Linez__GetBallMove(int4 *this, int4 a1, int4 a2)

{
  int4 *piVar1;
  int4 iVar2;
  
  if (a2 < 0) {
    a2 = a1;
  }
  iVar2 = 0;
  piVar1 = (int4 *)0x0;
  if (0 < this[0x4a41]) {
    piVar1 = this + 0x4a42;
    while ((*piVar1 != a1 || (piVar1[4] != a2))) {
      iVar2 = iVar2 + 1;
      piVar1 = piVar1 + 5;
      if (this[0x4a41] <= iVar2) {
        return (int4)(int4 *)0x0;
      }
    }
  }
  return (int4)piVar1;
}

/* 46e720 */
extern void __thiscall XSpeciesInfo__InitBodyAreaDefaults(int4 *this);
extern void __thiscall Linez__FixupBodyAreas(int4 *this);
void __thiscall Linez__SetBodyAreaDefaults(int4 *this);
#define piStack_8 (*(int4 **)(_stk+0))
#define iStack_4 (*(int4 *)(_stk+4))
void __thiscall Linez__SetBodyAreaDefaults(int4 *this)

{
  char _stk[8] __attribute__((aligned(4)));

  int4 iVar1;
  int4 iVar2;
  int4 *piVar3;
  int4 iVar4;
  int4 iVar5;
  uint1 *puVar6;


  
  XSpeciesInfo__InitBodyAreaDefaults(this);
  iVar4 = 0;
  if (0 < this[3]) {
    piVar3 = this + 0x544e;
    do {
      iVar1 = *piVar3;
      if (iVar1 == 0) {
        iVar1 = this[piVar3[-10] + 0x1d];
      }
      if (*(char *)(this[2] + iVar4 + 0x35cc + (int4)this) != '\0') {
        iVar1 = 0;
      }
      this[this[2] + iVar4 + 0x1d] = iVar1;
      *piVar3 = iVar1;
      iVar4 = iVar4 + 1;
      piVar3 = piVar3 + 0xe;
    } while (iVar4 < this[3]);
  }
  iStack_4 = 0;
  if (0 < this[3]) {
    piStack_8 = this + 0x544e;
    do {
      iVar4 = this[2] + iStack_4;
      if (this[iVar4 + 0x1d] == 8) {
        iVar1 = this[iVar4 * 10 + 0x21f5];
        iVar5 = 8;
        if (-1 < iVar1 + -1) {
          puVar6 = (uint1 *)(iVar4 * 0x28 + iVar1 + -1 + 0x87d8 + (int4)this);
          do {
            iVar2 = this[(uint4)*puVar6 * 10 + 0xdf5];
            if (iVar2 == iVar4) {
              iVar2 = this[(uint4)*puVar6 * 10 + 0xdf6];
            }
            iVar2 = this[iVar2 + 0x1d];
            if ((iVar2 != 8) && (iVar2 != 1)) {
              iVar5 = iVar2;
            }
            puVar6 = puVar6 + -1;
            iVar1 = iVar1 + -1;
          } while (iVar1 != 0);
        }
        this[iVar4 + 0x1d] = iVar5;
        *piStack_8 = iVar5;
      }
      iStack_4 = iStack_4 + 1;
      piStack_8 = piStack_8 + 0xe;
    } while (iStack_4 < this[3]);
  }
  Linez__FixupBodyAreas(this);
  return;
}
#undef piStack_8
#undef iStack_4

/* 46e820 */
extern void __thiscall XSpeciesInfo__FixupBodyAreas(int4 *this);
void __thiscall Linez__FixupBodyAreas(int4 *this);
void __thiscall Linez__FixupBodyAreas(int4 *this)

{
  int4 iVar1;
  int4 iVar2;
  int4 *piVar3;
  
  iVar2 = 0;
  piVar3 = this + 0x4006;
  do {
    if (piVar3[-1] == *piVar3) break;
    this[*piVar3 + 0x1d] = 0xe;
    iVar1 = *piVar3;
    if (this[2] <= iVar1) {
      this[(iVar1 - this[2]) * 0xe + 0x544e] = this[iVar1 + 0x1d];
    }
    iVar2 = iVar2 + 1;
    piVar3 = piVar3 + 3;
  } while (iVar2 < 0x10);
  XSpeciesInfo__FixupBodyAreas(this);
  return;
}

/* 46e870 */
extern void __thiscall Linez__InitAddedBallz(int4 *this, int4 a1, int4 a2);
extern void __thiscall CharacterSprite__DispatchGoals(int4 *this, int4 a1, int4 *a2);
extern int4 __thiscall XFurInfo__GetBallFurInfo(int4 *this, int4 a1);
extern int4 __stdcall sub_481f90(int4 a1, int4 a2);
extern void __thiscall Linez__CalcUnusedColorAreas(int4 *this);
extern int4 __thiscall sub_434070(int4 *this, int4 a1);
extern int4 __stdcall sub_46c670(int4 a1, int4 a2, int4 a3);
extern void __thiscall XFurInfo__FixupBalls(int4 *this, int4 a1);
extern void __thiscall XFurInfo__FixupPaintBalls(int4 *this, int4 a1);
void __thiscall Linez__SetValid(int4 *this);
void __thiscall Linez__SetValid(int4 *this)

{
  int4 *this_00;
  int4 iVar1;
  int4 *piVar2;
  int4 iVar3;
  int4 *piVar4;
  int4 iVar5;
  int4 iVar6;
  int4 *piVar7;
  int4 iVar8;
  int4 _m1 = -1;
  
  Linez__InitAddedBallz(this,0,this[3]);
  Linez__CalcUnusedColorAreas(this);
  piVar4 = this + 0x35f5;
  iVar8 = 0xdfd4 - (int4)piVar4;
  iVar6 = 0x200;
  do {
    *(int4 *)((int4)this + iVar8 + (int4)piVar4) = *piVar4;
    piVar4 = piVar4 + 1;
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  piVar4 = (int4 *)this[0xc85];
  *(xunknown1 *)(this + 1) = 1;
  if (piVar4 == (int4 *)0x0) {
    return;
  }
  piVar7 = (int4 *)(*(int4 *)(*piVar4 + 0xc) + *(int4 *)(*piVar4 + 8));
  this_00 = piVar4 + 0x25;
  sub_434070(this_00,(int4)piVar7);
  iVar8 = piVar4[0x26];
  if (iVar8 < (int4)piVar7) {
    sub_481f90(*this_00 + iVar8 * 4,(int4)piVar7 - iVar8);
  }
  piVar4[0x26] = (int4)piVar7;
  CharacterSprite__DispatchGoals(this_00,*this_00,piVar7);
  sub_481f90(*this_00,piVar4[0x26]);
  piVar7 = piVar4 + 0x28;
  iVar6 = *(int4 *)(*piVar4 + 0xc) + *(int4 *)(*piVar4 + 8);
  sub_434070(piVar7,iVar6);
  iVar8 = piVar4[0x29];
  if (iVar8 < iVar6) {
    sub_481f90(*piVar7 + iVar8 * 4,iVar6 - iVar8);
  }
  else if (iVar6 < iVar8) {
    CharacterSprite__DispatchGoals(piVar7,*piVar7 + iVar6 * 4,(int4 *)(iVar8 - iVar6));
  }
  piVar4[0x29] = iVar6;
  sub_46c670(*piVar7,(int4)&_m1,iVar6);
  iVar8 = 0;
  if (0 < piVar4[0x26]) {
    do {
      iVar6 = *(int4 *)(*piVar4 + 0xf7d4 + iVar8 * 4);
      piVar2 = (int4 *)XFurInfo__GetBallFurInfo(piVar4,iVar8);
      if (piVar2 == (int4 *)0x0) {
        iVar3 = -1;
      }
      else {
        iVar3 = *piVar2;
      }
      if (-1 < iVar6) {
        if (piVar4[iVar6 + 0xb] < 0) {
          if (iVar3 < 0) {
            iVar3 = 0;
          }
        }
        else {
          iVar3 = piVar4[iVar6 + 0xb];
        }
      }
      *(int4 *)(*this_00 + iVar8 * 4) = iVar3 + 0xe;
      iVar8 = iVar8 + 1;
    } while (iVar8 < piVar4[0x26]);
  }
  iVar8 = 0;
  if (0 < piVar4[0x21]) {
    iVar6 = 0;
    do {
      iVar5 = 0;
      iVar3 = iVar6 + piVar4[0x20];
      if (0 < *(int4 *)(iVar3 + 8)) {
        do {
          iVar1 = iVar5 * 4;
          iVar5 = iVar5 + 1;
          *(int4 *)(*piVar7 + *(int4 *)(*(int4 *)(iVar3 + 4) + iVar1) * 4) = iVar8;
        } while (iVar5 < *(int4 *)(iVar3 + 8));
      }
      iVar8 = iVar8 + 1;
      iVar6 = iVar6 + 0x38;
    } while (iVar8 < piVar4[0x21]);
  }
  *(xunknown1 *)(piVar4 + 0x2b) = 1;
  iVar8 = 0;
  if (0 < piVar4[0x21]) {
    do {
      XFurInfo__FixupBalls(piVar4,iVar8);
      XFurInfo__FixupPaintBalls(piVar4,iVar8);
      iVar8 = iVar8 + 1;
    } while (iVar8 < piVar4[0x21]);
  }
  return;
}

/* 46e8c0 */
extern void __thiscall Linez__CalcUnusedColorAreas(int4 *this);
void __thiscall Linez__SetBallInfoDefaults(int4 *this);
void __thiscall Linez__SetBallInfoDefaults(int4 *this)

{
  int4 *piVar1;
  int4 iVar2;
  int4 iVar3;
  
  iVar2 = 0x200;
  piVar1 = this + 0x39f5;
  do {
    piVar1[-0x400] = 0xf8;
    *piVar1 = 0xf4;
    piVar1[0x200] = 2;
    piVar1 = piVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  piVar1 = this + 0x35f5;
  iVar2 = 0xdfd4 - (int4)piVar1;
  iVar3 = 0x200;
  do {
    *(int4 *)((int4)this + iVar2 + (int4)piVar1) = *piVar1;
    piVar1 = piVar1 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  piVar1 = this + 0x3df5;
  for (iVar2 = 0x200; iVar2 != 0; iVar2 = iVar2 + -1) {
    *piVar1 = -1;
    piVar1 = piVar1 + 1;
  }
  Linez__CalcUnusedColorAreas(this);
  return;
}

/* 46e930 */
extern int4 __thiscall sub_406460(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern int4 __stdcall sub_469940(int4 a1, int4 a2);
extern int4 __stdcall sub_474d40(int4 a1, int4 a2);
extern void __thiscall CharacterSprite__DispatchGoals(int4 *this, int4 a1, int4 *a2);
extern void __thiscall Linez__SetBallInfoDefaults(int4 *this);
extern int4 __thiscall XSpeciesInfo__SetDefaults(int4 *this);
extern int4 __thiscall BallState__Clear(int4 *this);
extern int4 __thiscall sub_474e50(int4 *this, int4 a1);
extern int4 __thiscall sub_42b1d0(int4 *this);
extern int4 __thiscall sub_474e70(int4 *this, int4 a1);
extern int4 __stdcall sub_474d70(int4 a1, int4 a2);
extern int4 __stdcall sub_481f90(int4 a1, int4 a2);
int4 __thiscall Linez__SetDefaults(int4 *this);
int4 __thiscall Linez__SetDefaults(int4 *this)

{
  int4 iVar1;
  int4 *piVar2;
  
  XSpeciesInfo__SetDefaults(this);
  sub_42b1d0(this + 0x233);
  piVar2 = this + 0xc34;
  this[0x236] = 0;
  iVar1 = 0x200;
  do {
    piVar2[-2] = -1;
    *(xunknown1 *)(piVar2 + -1) = 1;
    sub_406460(piVar2);
    piVar2 = piVar2 + -5;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  BallState__Clear(this + 0xc37);
  if ((int4 *)this[0xc86] != (int4 *)0x0) {
    sub_474e50((int4 *)this[0xc86],1);
    this[0xc86] = 0;
  }
  if ((void *)this[0xc84] != (void *)0x0) {
    PetzDelete((void *)this[0xc84]);
    this[0xc84] = 0;
  }
  if ((int4 *)this[0xc85] != (int4 *)0x0) {
    sub_474e70((int4 *)this[0xc85],1);
    this[0xc85] = 0;
  }
  if (this[0x232] == 0) {
    iVar1 = -1;
  }
  else {
    iVar1 = *(int4 *)(this[0x232] + 0x150);
  }
  this[2] = iVar1;
  this[0xc88] = 1;
  this[0xc89] = 0;
  this[0xc8a] = 0;
  this[0xc8b] = -1;
  this[0xc8c] = 0;
  this[0xc8d] = 0;
  this[0xc8e] = 0;
  this[0xc8f] = 1;
  *(xunknown1 *)(this + 0xc90) = 0;
  *(xunknown1 *)(this + 0xcd1) = 0;
  *(xunknown1 *)(this + 0xcea) = 0;
  *(xunknown1 *)(this + 0xd2b) = 0;
  this[0xd6c] = -0x50;
  this[0xd6d] = 0x50;
  this[0xd6e] = -0x4b;
  this[0xd6f] = 0x4b;
  this[0xd72] = -1;
  this[0xd71] = 0xf4;
  this[0xd70] = 0xf4;
  sub_469940((int4)(this + 0xd73),0x200);
  this[0xdf3] = 0;
  this[0xdf4] = 0;
  sub_474d40((int4)(this + 0xdf5),0x200);
  sub_474d40((int4)(this + 0x21f5),0x200);
  sub_474d70((int4)(this + 0x4005),0x10);
  piVar2 = this + 0x4035;
  CharacterSprite__DispatchGoals(piVar2,(int4)piVar2,(int4 *)0x200);
  sub_474d70((int4)piVar2,0x200);
  piVar2 = this + 0x4641;
  this[0x4636] = 0;
  this[0x4637] = 0;
  this[0x4638] = 100;
  this[0x4639] = 0;
  this[0x463a] = 0;
  this[0x463b] = 100;
  this[0x463c] = 0;
  this[0x463d] = 100;
  this[0x463e] = 0;
  this[0x463f] = 100;
  this[0x4640] = 0x82;
  CharacterSprite__DispatchGoals(piVar2,(int4)piVar2,(int4 *)0x200);
  sub_481f90((int4)piVar2,0x200);
  piVar2 = this + 0x4841;
  CharacterSprite__DispatchGoals(piVar2,(int4)piVar2,(int4 *)0x200);
  sub_481f90((int4)piVar2,0x200);
  this[0x4a41] = 0;
  *(xunknown1 *)(this + 0x5442) = 0;
  this[0x5443] = 0;
  *(xunknown1 *)(this + 0x6c9a) = 0;
  this[0x6c9b] = 0;
  piVar2 = this + 0x729c;
  for (iVar1 = 0x200; iVar1 != 0; iVar1 = iVar1 + -1) {
    *piVar2 = 1;
    piVar2 = piVar2 + 1;
  }
  piVar2 = this + 0x749c;
  CharacterSprite__DispatchGoals(piVar2,(int4)piVar2,(int4 *)0x200);
  sub_481f90((int4)piVar2,0x200);
  piVar2 = this + 0x769c;
  CharacterSprite__DispatchGoals(piVar2,(int4)piVar2,(int4 *)0x200);
  sub_481f90((int4)piVar2,0x200);
  Linez__SetBallInfoDefaults(this);
  return (int4)this;
}

/* 46ecc0 */
extern int4 __thiscall Linez__SetDefaults(int4 *this);
extern void __thiscall LinezCache__ClearCache(int4 *this);
int4 __thiscall Linez__SetDefaultsAndClear(int4 *this);
int4 __thiscall Linez__SetDefaultsAndClear(int4 *this)

{
  int4 *piVar1;
  int4 *piVar2;
  
  piVar1 = (int4 *)this[0x22e];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[0x22e] = 0;
  }
  this[0x22e] = 0;
  Linez__SetDefaults(this);
  piVar2 = (int4 *)this[0x232];
  piVar1 = this + 0x22f;
  if (piVar2 != (int4 *)0x0) {
    if ((int4 *)this[0x230] != piVar1) {
      piVar2[0x5d] = piVar2[0x5d] + -1;
      if ((int4 *)this[0x230] != piVar1) {
        ((int4 *)this[0x230])[2] = this[0x231];
        *(int4 *)(this[0x231] + 4) = this[0x230];
        this[0x231] = (int4)piVar1;
        this[0x230] = (int4)piVar1;
      }
    }
    this[0x232] = 0;
    if ((piVar2 != (int4 *)0x0) && (piVar2[0x5d] < 1)) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 8))))((int4)(piVar2),(int4)(1));
    }
  }
  LinezCache__ClearCache((int4 *)this[0x22c]);
  return (int4)this;
}

/* 46ed60 */
bool __thiscall Linez__GetOneIntVal(int4 *this, int4 a1, int4 *a2);
#define apiStack_70 (*(int4 *(*) [28])(_stk+0))
bool __thiscall Linez__GetOneIntVal(int4 *this, int4 a1, int4 *a2)

{
  char _stk[112] __attribute__((aligned(4)));

  int4 *piVar1;

  
  apiStack_70[1] = this + 2;
  apiStack_70[5] = this + 6;
  apiStack_70[3] = this + 5;
  apiStack_70[9] = this + 0xc89;
  apiStack_70[7] = this + 0xc88;
  apiStack_70[0xd] = this + 0xc8b;
  apiStack_70[0xb] = this + 0xc8a;
  apiStack_70[0x11] = this + 0xc8d;
  apiStack_70[0xf] = this + 0xc8c;
  apiStack_70[0x15] = this + 0xc8f;
  apiStack_70[0x13] = this + 0xc8e;
  apiStack_70[0x19] = this + 0x4637;
  apiStack_70[0] = (int4 *)A(0x640d90);
  apiStack_70[2] = (int4 *)A(0x640d80);
  apiStack_70[4] = (int4 *)A(0x640d74);
  apiStack_70[6] = (int4 *)A(0x640d58);
  apiStack_70[8] = (int4 *)A(0x640d40);
  apiStack_70[10] = (int4 *)A(0x640d2c);
  apiStack_70[0xc] = (int4 *)A(0x640d18);
  apiStack_70[0xe] = (int4 *)A(0x640d08);
  apiStack_70[0x10] = (int4 *)A(0x640cf4);
  apiStack_70[0x12] = (int4 *)A(0x640ce4);
  apiStack_70[0x14] = (int4 *)A(0x640cd0);
  apiStack_70[0x16] = (int4 *)A(0x640cbc);
  apiStack_70[0x17] = this + 0x4636;
  apiStack_70[0x18] = (int4 *)A(0x640ca8);
  apiStack_70[0x1a] = (int4 *)A(0x640c98);
  apiStack_70[0x1b] = this + 0x4638;
  if ((uint4)a1 < 0xe) {
    piVar1 = apiStack_70[a1 * 2 + 1];
    *a2 = (int4)apiStack_70[a1 * 2];
    a2[1] = (int4)piVar1;
    return true;
  }
  return false;
}
#undef apiStack_70

/* 46ee80 */
extern bool __thiscall Linez__GetOneIntVal(int4 *this, int4 a1, int4 *a2);
bool __thiscall Linez__GetOneIntVal_46ee80(int4 *this, int4 a1, int4 *a2);
#define iStack_8 (*(int4 *)(_stk+0))
#define iStack_4 (*(int4 *)(_stk+4))
bool __thiscall Linez__GetOneIntVal_46ee80(int4 *this, int4 a1, int4 *a2)

{
  char _stk[8] __attribute__((aligned(4)));

  bool bVar1;


  
  bVar1 = Linez__GetOneIntVal(this,a1,&iStack_8);
  if (bVar1) {
    *a2 = iStack_8;
    a2[1] = iStack_4;
    return true;
  }
  return false;
}
#undef iStack_8
#undef iStack_4

/* 46eec0 */
bool __thiscall Linez__GetOneStrVal(int4 *this, int4 a1, int4 *a2);
#define iStack_40 (*(int4 *)(_stk+0))
#define piStack_3c (*(int4 **)(_stk+4))
#define iStack_38 (*(int4 *)(_stk+8))
#define axStack_34 (*(xunknown1 (*) [4])(_stk+12))
#define xStack_30 (*(xunknown4 *)(_stk+16))
#define piStack_2c (*(int4 **)(_stk+20))
#define xStack_28 (*(xunknown4 *)(_stk+24))
#define xStack_24 (*(xunknown1 *)(_stk+28))
#define xStack_20 (*(xunknown4 *)(_stk+32))
#define piStack_1c (*(int4 **)(_stk+36))
#define xStack_18 (*(xunknown4 *)(_stk+40))
#define xStack_14 (*(xunknown1 *)(_stk+44))
#define xStack_10 (*(xunknown4 *)(_stk+48))
#define piStack_c (*(int4 **)(_stk+52))
#define xStack_8 (*(xunknown4 *)(_stk+56))
#define xStack_4 (*(xunknown1 *)(_stk+60))
bool __thiscall Linez__GetOneStrVal(int4 *this, int4 a1, int4 *a2)

{
  char _stk[64] __attribute__((aligned(4)));

  int4 iVar1;
















  
  piStack_3c = this + 0xc90;
  axStack_34[0] = 0;
  piStack_2c = this + 0xcd1;
  xStack_14 = 0;
  xStack_4 = 0;
  piStack_1c = this + 0xcea;
  iStack_40 = A(0x640dd0);
  iStack_38 = 0x104;
  xStack_30 = A(0x640dc0);
  xStack_28 = 100;
  xStack_24 = 1;
  xStack_20 = A(0x640db0);
  xStack_18 = 0x104;
  xStack_10 = A(0x640d9c);
  piStack_c = this + 0xd2b;
  xStack_8 = 0x104;
  if ((uint4)a1 < 4) {
    iVar1 = a1 * 0x10;
    *a2 = *(int4 *)(axStack_34 + iVar1 + -0xc);
    a2[1] = *(int4 *)(axStack_34 + iVar1 + -8);
    a2[2] = *(int4 *)(axStack_34 + iVar1 + -4);
    a2[3] = *(int4 *)(axStack_34 + iVar1);
    return true;
  }
  return false;
}
#undef iStack_40
#undef piStack_3c
#undef iStack_38
#undef axStack_34
#undef xStack_30
#undef piStack_2c
#undef xStack_28
#undef xStack_24
#undef xStack_20
#undef piStack_1c
#undef xStack_18
#undef xStack_14
#undef xStack_10
#undef piStack_c
#undef xStack_8
#undef xStack_4

/* 46ef80 */
extern bool __thiscall Linez__GetOneStrVal(int4 *this, int4 a1, int4 *a2);
bool __thiscall Linez__GetOneStrVal_46ef80(int4 *this, int4 a1, int4 *a2);
#define iStack_10 (*(int4 *)(_stk+0))
#define iStack_c (*(int4 *)(_stk+4))
#define iStack_8 (*(int4 *)(_stk+8))
#define xStack_4 (*(xunknown1 *)(_stk+12))
bool __thiscall Linez__GetOneStrVal_46ef80(int4 *this, int4 a1, int4 *a2)

{
  char _stk[16] __attribute__((aligned(4)));

  bool bVar1;




  
  bVar1 = Linez__GetOneStrVal(this,a1,&iStack_10);
  if (bVar1) {
    *a2 = iStack_10;
    a2[1] = iStack_c;
    a2[2] = iStack_8;
    *(xunknown1 *)(a2 + 3) = xStack_4;
    return true;
  }
  return false;
}
#undef iStack_10
#undef iStack_c
#undef iStack_8
#undef xStack_4

/* 46efd0 */
bool __thiscall Linez__GetTwoIntVal(int4 *this, int4 a1, int4 *a2);
#define apiStack_30 (*(int4 *(*) [12])(_stk+0))
bool __thiscall Linez__GetTwoIntVal(int4 *this, int4 a1, int4 *a2)

{
  char _stk[48] __attribute__((aligned(4)));


  
  apiStack_30[1] = this + 0x4639;
  apiStack_30[4] = this + 0x463b;
  apiStack_30[2] = this + 0x463a;
  apiStack_30[7] = this + 0x463d;
  apiStack_30[5] = this + 0x463c;
  apiStack_30[10] = this + 0x463f;
  apiStack_30[0] = (int4 *)A(0x640e18);
  apiStack_30[3] = (int4 *)A(0x640e04);
  apiStack_30[6] = (int4 *)A(0x640df0);
  apiStack_30[8] = this + 0x463e;
  apiStack_30[9] = (int4 *)A(0x640ddc);
  apiStack_30[0xb] = this + 0x4640;
  if ((uint4)a1 < 4) {
    *a2 = (int4)apiStack_30[a1 * 3];
    a2[1] = (int4)apiStack_30[a1 * 3 + 1];
    a2[2] = (int4)apiStack_30[a1 * 3 + 2];
    return true;
  }
  return false;
}
#undef apiStack_30

/* 46f080 */
bool __thiscall Linez__GetTwoIntVal_46f080(int4 *this, int4 a1, int4 *a2);
#define apiStack_30 (*(int4 *(*) [12])(_stk+0))
bool __thiscall Linez__GetTwoIntVal_46f080(int4 *this, int4 a1, int4 *a2)

{
  char _stk[48] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 *piVar2;

  
  apiStack_30[1] = this + 0x4639;
  apiStack_30[4] = this + 0x463b;
  apiStack_30[2] = this + 0x463a;
  apiStack_30[7] = this + 0x463d;
  apiStack_30[5] = this + 0x463c;
  apiStack_30[10] = this + 0x463f;
  apiStack_30[0] = (int4 *)A(0x640e18);
  apiStack_30[3] = (int4 *)A(0x640e04);
  apiStack_30[6] = (int4 *)A(0x640df0);
  apiStack_30[8] = this + 0x463e;
  apiStack_30[9] = (int4 *)A(0x640ddc);
  apiStack_30[0xb] = this + 0x4640;
  if ((uint4)a1 < 4) {
    piVar1 = apiStack_30[a1 * 3 + 1];
    piVar2 = apiStack_30[a1 * 3 + 2];
    *a2 = (int4)apiStack_30[a1 * 3];
    a2[1] = (int4)piVar1;
    a2[2] = (int4)piVar2;
    return true;
  }
  return false;
}
#undef apiStack_30

/* 46f130 */
bool __thiscall Linez__GetTwoIntOneLineVal(int4 *this, int4 a1, int4 *a2);
#define apiStack_18 (*(int4 *(*) [6])(_stk+0))
bool __thiscall Linez__GetTwoIntOneLineVal(int4 *this, int4 a1, int4 *a2)

{
  char _stk[24] __attribute__((aligned(4)));


  
  apiStack_18[1] = this + 0xd6c;
  apiStack_18[4] = this + 0xd6e;
  apiStack_18[0] = (int4 *)A(0x640e3c);
  apiStack_18[2] = this + 0xd6d;
  apiStack_18[3] = (int4 *)A(0x640e28);
  apiStack_18[5] = this + 0xd6f;
  if ((uint4)a1 < 2) {
    *a2 = (int4)apiStack_18[a1 * 3];
    a2[1] = (int4)apiStack_18[a1 * 3 + 1];
    a2[2] = (int4)apiStack_18[a1 * 3 + 2];
    return true;
  }
  return false;
}
#undef apiStack_18

/* 46f1b0 */
bool __thiscall Linez__GetTwoIntOneLineVal_46f1b0(int4 *this, int4 a1, int4 *a2);
#define apiStack_18 (*(int4 *(*) [6])(_stk+0))
bool __thiscall Linez__GetTwoIntOneLineVal_46f1b0(int4 *this, int4 a1, int4 *a2)

{
  char _stk[24] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 *piVar2;

  
  apiStack_18[1] = this + 0xd6c;
  apiStack_18[4] = this + 0xd6e;
  apiStack_18[0] = (int4 *)A(0x640e3c);
  apiStack_18[2] = this + 0xd6d;
  apiStack_18[3] = (int4 *)A(0x640e28);
  apiStack_18[5] = this + 0xd6f;
  if ((uint4)a1 < 2) {
    piVar1 = apiStack_18[a1 * 3 + 1];
    piVar2 = apiStack_18[a1 * 3 + 2];
    *a2 = (int4)apiStack_18[a1 * 3];
    a2[1] = (int4)piVar1;
    a2[2] = (int4)piVar2;
    return true;
  }
  return false;
}
#undef apiStack_18

/* 46f230 */
extern int4 __cdecl sub_463ff0(int4 a1);
void __thiscall Linez__MakeCachedByteStream(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
void __thiscall Linez__MakeCachedByteStream(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 iVar1;
  int4 *piVar2;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  piVar2 = (int4 *)this[0x22d];
  if ((piVar2 != (int4 *)0x0) && (*(int4 *)(*(int4 *)(*piVar2 + 4) + 4 + (int4)piVar2) != 0)) {
    ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7258)))((int4)(*(int4 **)(*(int4 *)(*piVar2 + 4) + 4 + (int4)piVar2)),(int4)(0));
  }
  piVar2 = (int4 *)this[0x22d];
  if (piVar2 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)((code *)**(xunknown4 **)(*(int4 *)(*piVar2 + 4) + (int4)piVar2))))((int4)((int4 *)(*(int4 *)(*piVar2 + 4) + (int4)piVar2)),(int4)(1));
    this[0x22d] = 0;
  }
  piVar2 = (int4 *)sub_463ff0(0x58);
  xStack_4 = 0;
  if (piVar2 == (int4 *)0x0) {
    piVar2 = (int4 *)0x0;
  }
  else {
    ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7254)))((int4)(piVar2),(int4)(1));
    piVar2[2] = A(0x5aa4cc);
  }
  this[0x22d] = (int4)piVar2;
  iVar1 = *(int4 *)(*piVar2 + 4);
  xStack_4 = 0xffffffff;
  piVar2 = *(int4 **)(iVar1 + 4 + (int4)piVar2);
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar2 + 8))))((int4)(piVar2),(int4)(0),(int4)(0x1400));
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 46f330 */
extern void __thiscall Linez__MakeCachedByteStream(int4 *this);
void __thiscall Linez__StreamInCache(int4 *this, int4 *a1);
#define piStack_4 (*(int4 **)(_stk+0))
void __thiscall Linez__StreamInCache(int4 *this, int4 *a1)

{
  char _stk[4] __attribute__((aligned(4)));

  int4 iVar1;
  int4 *piVar2;
  char *pcVar3;

  
  piStack_4 = this;
  piStack_4 = (int4 *)0x0;
  *(xunknown1 *)(this + 1) = 0;
  Linez__MakeCachedByteStream(this);
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a7240)))((int4)(a1),(int4)(*(int4 *)(*(int4 *)(*(int4 *)this[0x22d] + 4) + 4 + this[0x22d])),(int4)(0));
  ((int4(__attribute__((thiscall))*)(int4))(*(int4*)A(0x5a725c)))((int4)(a1));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72dc)))((int4)(a1),(int4)((int4)&piStack_4),(int4)(4));
  if (piStack_4 != (int4 *)0x3bbccaa) {
    iVar1 = *(int4 *)(*a1 + 4);
    if (*(int4 *)((int4)a1 + iVar1 + 0x34) < 0) {
      ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a72a4)))((int4)((int4)a1 + iVar1 + 0x38));
    }
    *(xunknown4 *)((int4)a1 + iVar1 + 8) = 2;
    if (*(int4 *)((int4)a1 + iVar1 + 0x34) < 0) {
      ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a7244)))((int4)((int4)a1 + iVar1 + 0x38));
    }
  }
  if (*(int4 *)(*(int4 *)(*a1 + 4) + 8 + (int4)a1) == 0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7248)))((int4)((int4 *)this[0x22d]),(int4)(0));
    pcVar3 = (char *)((int4(__attribute__((thiscall))*)(int4))(*(int4*)A(0x5a724c)))((int4)(*(int4 **)(*(int4 *)(*(int4 *)this[0x22d] + 4) + 4 + this[0x22d])));
    if (*pcVar3 != '\0') {
      return;
    }
    piVar2 = (int4 *)this[0x22d];
    if ((piVar2 != (int4 *)0x0) && (*(int4 *)(*(int4 *)(*piVar2 + 4) + 4 + (int4)piVar2) != 0)) {
      ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7258)))((int4)(*(int4 **)(*(int4 *)(*piVar2 + 4) + 4 + (int4)piVar2)),(int4)(0));
    }
    piVar2 = (int4 *)this[0x22d];
  }
  else {
    piVar2 = (int4 *)this[0x22d];
    if ((piVar2 != (int4 *)0x0) && (*(int4 *)(*(int4 *)(*piVar2 + 4) + 4 + (int4)piVar2) != 0)) {
      ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7258)))((int4)(*(int4 **)(*(int4 *)(*piVar2 + 4) + 4 + (int4)piVar2)),(int4)(0));
    }
    piVar2 = (int4 *)this[0x22d];
  }
  if (piVar2 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)((code *)**(xunknown4 **)(*(int4 *)(*piVar2 + 4) + (int4)piVar2))))((int4)((int4 *)(*(int4 *)(*piVar2 + 4) + (int4)piVar2)),(int4)(1));
    this[0x22d] = 0;
  }
  return;
}
#undef piStack_4

/* 46f470 */
extern void __thiscall Linez__MakeCachedByteStream(int4 *this);
#define pcRam005a724c (*(code **)A(0x5a724c))
void __thiscall Linez__StreamInCache_46f470(int4 *this, int4 *a1);
void __thiscall Linez__StreamInCache_46f470(int4 *this, int4 *a1)

{
  char cVar1;
  code *pcVar2;
  char *pcVar3;
  uint4 uVar4;
  char *pcVar5;
  
  pcVar2 = pcRam005a724c;
  pcVar3 = (char *)((int4(__attribute__((thiscall))*)(int4))(*(int4*)A(0x5a724c)))((int4)(*(int4 **)(*(int4 *)(*(int4 *)a1[0x22d] + 4) + 4 + a1[0x22d])));
  uVar4 = 0xffffffff;
  pcVar5 = pcVar3;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  Linez__MakeCachedByteStream(this);
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72e0)))((int4)((int4 *)this[0x22d]),(int4)((int4)pcVar3),(int4)(~uVar4));
  ((int4(__attribute__((thiscall))*)(int4))(*(int4*)A(0x5a724c)))((int4)(*(int4 **)(*(int4 *)(*(int4 *)this[0x22d] + 4) + 4 + this[0x22d])));
  return;
}
#undef pcRam005a724c

/* 472230 */
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
extern int4 __cdecl sub_45b320(float8 a1);
#define fRam005a9578 (*(float8 *)A(0x5a9578))
#define fRam005a9570 (*(float8 *)A(0x5a9570))
void __thiscall Linez__FixupAddBalls(int4 *this, int4 *a1, int4 *a2, int4 a3);
#define iStack_2c (*(int4 *)(_stk+0))
#define iStack_20 (*(int4 *)(_stk+12))
void __thiscall Linez__FixupAddBalls(int4 *this, int4 *a1, int4 *a2, int4 a3)

{
  char _stk[44] __attribute__((aligned(4)));

  char *pcVar1;
  int4 iVar2;
  float8 fVar3;
  float8 fVar4;
  float8 fVar5;
  float8 fVar6;
  int4 iVar7;
  int4 *piVar8;
  int4 *piVar9;
  int4 *piVar10;


  
  if (this[6] == 0) {
    iStack_20 = a1[3];
  }
  else {
    iStack_20 = (*(int4 *)(this[0x232] + 0x188 + *(int4 *)*a2 * 4) + this[*(int4 *)*a2 + 0x749c]) /
                2;
  }
  AffinityDescriptor__dtor((int4 *)a1[3]);
  fVar4 = (float8)a1[2] / (float8)this[0x4640];
  fVar3 = (float8)iStack_20 /
          ((float8)(a1[3] + *(int4 *)(*a2 + 0x24)) * fVar4 - (float8)*(int4 *)(*a2 + 0x24) * fVar4);
  if ((this[0xc84] != 0) && (pcVar1 = (char *)(this[0xc84] + *a1 * 0x18), *pcVar1 != '\0')) {
    fVar3 = fVar3 * *(float8 *)(pcVar1 + 0x10);
  }
  fVar5 = fVar3 * ((float8)a1[1] / (float8)this[0x463f]);
  iStack_2c = 0;
  if (0 < a2[1]) {
    iStack_20 = 0;
    piVar8 = this + a3 * 0xe + 0x5447;
    do {
      *(xunknown1 *)(this[2] + iStack_2c + a3 + 0x35cc + (int4)this) = 0;
      piVar9 = (int4 *)(iStack_20 + *a2);
      piVar10 = piVar8 + -3;
      for (iVar7 = 0xe; iVar7 != 0; iVar7 = iVar7 + -1) {
        *piVar10 = *piVar9;
        piVar9 = piVar9 + 1;
        piVar10 = piVar10 + 1;
      }
      piVar9 = this + (this[2] + iStack_2c + a3) * 10 + 0x21f5;
      *piVar9 = 0;
      *(xunknown1 *)(piVar9 + 9) = 0;
      *(xunknown1 *)((int4)piVar9 + 0x25) = 0;
      iVar7 = sub_45b320((float8)piVar8[-2] * fVar5);
      piVar8[-2] = iVar7;
      iVar7 = sub_45b320((float8)piVar8[-1] * fVar5);
      piVar8[-1] = iVar7;
      fVar6 = (float8)*piVar8 * fVar5;
      if (fVar6 <= fRam005a9578) {
        if (fRam005a9578 <= fVar6) {
          iVar7 = 0;
        }
        else {
          iVar7 = (int4)fVar6;
          if (fRam005a9570 <= (float8)iVar7 - fVar6) {
            iVar7 = iVar7 + -1;
          }
        }
      }
      else {
        iVar7 = (int4)fVar6;
        if (fRam005a9570 <= fVar6 - (float8)iVar7) {
          iVar7 = iVar7 + 1;
        }
      }
      *piVar8 = iVar7;
      iVar7 = this[0xc84];
      if ((iVar7 != 0) && (iVar2 = iVar7 + *a1 * 0x18, *(char *)(iVar7 + *a1 * 0x18) != '\0')) {
        piVar8[-2] = piVar8[-2] + *(int4 *)(iVar2 + 4);
        piVar8[-1] = piVar8[-1] + *(int4 *)(iVar2 + 8);
        *piVar8 = *piVar8 + *(int4 *)(iVar2 + 0xc);
      }
      fVar6 = (float8)piVar8[6] * fVar3 * fVar4;
      if (fVar6 <= fRam005a9578) {
        if (fRam005a9578 <= fVar6) {
          iVar7 = 0;
        }
        else {
          iVar7 = (int4)fVar6;
          if (fRam005a9570 <= (float8)iVar7 - fVar6) {
            iVar7 = iVar7 + -1;
          }
        }
      }
      else {
        iVar7 = (int4)fVar6;
        if (fRam005a9570 <= fVar6 - (float8)iVar7) {
          iVar7 = iVar7 + 1;
        }
      }
      piVar8[6] = iVar7;
      iStack_2c = iStack_2c + 1;
      iStack_20 = iStack_20 + 0x38;
      piVar8 = piVar8 + 0xe;
    } while (iStack_2c < a2[1]);
  }
  return;
}
#undef fRam005a9578
#undef fRam005a9570
#undef iStack_2c
#undef iStack_20

/* 472520 */
extern void __thiscall Linez__FixupAddBalls(int4 *this, int4 *a1, int4 *a2, int4 a3);
extern void __thiscall Linez__FixupBodyAreas(int4 *this);
extern void __thiscall Linez__InitAddedBallz(int4 *this, int4 a1, int4 a2);
extern void __thiscall Linez__AddLineSpec(int4 *this, int4 a1);
void __thiscall Linez__AddXtraBallz(int4 *this, int4 *a1, int4 *a2, int4 *a3, int4 *a4, int4 *a5);
void __thiscall Linez__AddXtraBallz(int4 *this, int4 *a1, int4 *a2, int4 *a3, int4 *a4, int4 *a5)

{
  int4 iVar1;
  int4 iVar2;
  int4 *piVar3;
  int4 **ppiVar4;
  int4 **ppiVar5;
  int4 iVar6;
  int4 *piVar7;
  int4 iVar8;
  int4 *piVar9;
  
  piVar7 = a2;
  *a3 = this[3];
  iVar6 = a2[1];
  if (0 < iVar6) {
    iVar1 = this[3];
    iVar8 = this[4];
    while (iVar8 < iVar1) {
      piVar3 = this + iVar8 * 0xe + 0x544e;
      while (*piVar3 != 0) {
        iVar8 = iVar8 + 1;
        piVar3 = piVar3 + 0xe;
        if (iVar1 <= iVar8) goto code_r0x004725c0;
      }
      if (iVar1 <= iVar8) break;
      piVar3 = this + iVar8 * 0xe + 0x544e;
      iVar2 = iVar8;
      do {
        if ((*piVar3 != 0) || (iVar6 <= (iVar2 - iVar8) + 1)) break;
        iVar2 = iVar2 + 1;
        piVar3 = piVar3 + 0xe;
      } while (iVar2 < iVar1);
      if ((iVar1 <= iVar2) || ((iVar6 <= (iVar2 - iVar8) + 1 && (this[iVar2 * 0xe + 0x544e] == 0))))
      break;
      iVar8 = iVar2 + 1;
    }
code_r0x004725c0:
    Linez__FixupAddBalls(this,a1,a2,iVar8);
    iVar6 = this[3];
    piVar3 = (int4 *)(iVar8 + piVar7[1]);
    a2 = piVar3;
    ppiVar4 = (int4 **)(this + 3);
    if (iVar6 <= (int4)piVar3) {
      ppiVar4 = &a2;
    }
    this[3] = (int4)*ppiVar4;
    Linez__InitAddedBallz(this,iVar8,piVar7[1]);
    Linez__FixupBodyAreas(this);
    ppiVar4 = (int4 **)(this + 0xdf4);
    *a3 = iVar8;
    piVar7 = *ppiVar4;
    iVar6 = this[0xdf3];
    while (iVar6 < (int4)piVar7) {
      piVar3 = this + iVar6 * 10 + 0xdf5;
      while (-1 < *piVar3) {
        iVar6 = iVar6 + 1;
        piVar3 = piVar3 + 10;
        if ((int4)piVar7 <= iVar6) goto code_r0x0047268b;
      }
      if ((int4)piVar7 <= iVar6) break;
      piVar3 = this + iVar6 * 10 + 0xdf5;
      iVar8 = iVar6;
      do {
        if ((-1 < *piVar3) || (a4[1] <= (iVar8 - iVar6) + 1)) break;
        iVar8 = iVar8 + 1;
        piVar3 = piVar3 + 10;
      } while (iVar8 < (int4)piVar7);
      if (((int4)piVar7 <= iVar8) ||
         ((a4[1] <= (iVar8 - iVar6) + 1 && (this[iVar8 * 10 + 0xdf5] < 0)))) break;
      iVar6 = iVar8 + 1;
    }
code_r0x0047268b:
    a2 = (int4 *)0x0;
    if (0 < a4[1]) {
      a1 = (int4 *)0x0;
      piVar7 = this + iVar6 * 10 + 0xdf5;
      do {
        piVar3 = (int4 *)((int4)a1 + *a4);
        piVar9 = piVar7;
        for (iVar8 = 10; iVar8 != 0; iVar8 = iVar8 + -1) {
          *piVar9 = *piVar3;
          piVar3 = piVar3 + 1;
          piVar9 = piVar9 + 1;
        }
        *piVar7 = *piVar7 + this[2] + *a3;
        piVar7[1] = piVar7[1] + this[2] + *a3;
        Linez__AddLineSpec(this,(int4)a2 + iVar6);
        piVar3 = (int4 *)((int4)a2 + 1);
        iVar8 = a4[1];
        a1 = a1 + 10;
        piVar7 = piVar7 + 10;
        a2 = piVar3;
      } while ((int4)piVar3 < iVar8);
    }
    iVar8 = a4[1];
    piVar7 = *ppiVar4;
    a4 = (int4 *)(iVar8 + iVar6);
    ppiVar5 = ppiVar4;
    if ((int4)piVar7 <= iVar8 + iVar6) {
      ppiVar5 = &a4;
    }
    *ppiVar4 = *ppiVar5;
    *a5 = iVar6;
  }
  return;
}

/* 472750 */
extern void __thiscall Linez__FixupBodyAreas(int4 *this);
void __thiscall Linez__RemoveXtraBallz(int4 *this, int4 a1, int4 a2, int4 a3, int4 a4);
void __thiscall Linez__RemoveXtraBallz(int4 *this, int4 a1, int4 a2, int4 a3, int4 a4)

{
  int4 *piVar1;
  int4 iVar2;
  int4 *piVar3;
  
  iVar2 = a1 + a2;
  if (iVar2 < this[3]) {
    if (a1 < iVar2) {
      piVar3 = this + a1 * 0xe + 0x544e;
      do {
        *(xunknown1 *)(this[2] + a1 + 0x35cc + (int4)this) = 1;
        piVar3[-1] = 0;
        *piVar3 = 0;
        *(xunknown1 *)((int4)this + (this[2] + a1) * 0x28 + 0x87f9) = 1;
        piVar1 = this + (this[2] + a1) * 5 + 0x237;
        *piVar1 = -1;
        *(xunknown1 *)(piVar1 + 1) = 1;
        a1 = a1 + 1;
        piVar1[3] = 0;
        piVar3 = piVar3 + 0xe;
      } while (a1 < iVar2);
    }
  }
  else {
    this[3] = this[3] - a2;
  }
  iVar2 = this[3] + -1;
  if (-1 < iVar2) {
    piVar3 = this + iVar2 * 0xe + 0x544e;
    do {
      if (*piVar3 != 0) break;
      piVar3 = piVar3 + -0xe;
      iVar2 = iVar2 + -1;
      this[3] = this[3] + -1;
    } while (-1 < iVar2);
  }
  Linez__FixupBodyAreas(this);
  iVar2 = a3 + a4;
  if (iVar2 < this[0xdf4]) {
    if (a3 < iVar2) {
      iVar2 = iVar2 - a3;
      piVar3 = this + a3 * 10 + 0xdf5;
      do {
        piVar3[1] = -1;
        *piVar3 = -1;
        piVar3 = piVar3 + 10;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
  }
  else {
    this[0xdf4] = this[0xdf4] - a4;
  }
  iVar2 = this[0xdf4] + -1;
  if (-1 < iVar2) {
    piVar3 = this + iVar2 * 10 + 0xdf5;
    do {
      if (-1 < *piVar3) {
        return;
      }
      piVar3 = piVar3 + -10;
      iVar2 = iVar2 + -1;
      this[0xdf4] = this[0xdf4] + -1;
    } while (-1 < iVar2);
  }
  return;
}

/* 472880 */
extern void __thiscall Linez__CleanupTextureInfo(int4 *this);
void __thiscall Linez__InitAddedBallz(int4 *this, int4 a1, int4 a2);
void __thiscall Linez__InitAddedBallz(int4 *this, int4 a1, int4 a2)

{
  int4 iVar1;
  int4 *piVar2;
  int4 iVar3;
  
  if (0 < a2) {
    iVar3 = a1 + a2;
    if (a1 < iVar3) {
      piVar2 = this + a1 * 0xe + 0x5448;
      do {
        iVar1 = this[2] + a1;
        a1 = a1 + 1;
        this[iVar1 + 0x35f5] = *piVar2;
        this[iVar1 + 0x37f5] = *piVar2;
        this[iVar1 + 0x39f5] = piVar2[1];
        this[iVar1 + 0x729c] = piVar2[2];
        this[iVar1 + 0x3df5] = piVar2[3];
        this[iVar1 + 0x3bf5] = piVar2[4];
        this[iVar1 * 5 + 0x237] = piVar2[8];
        this[iVar1 + 0x1d] = piVar2[6];
        piVar2 = piVar2 + 0xe;
      } while (a1 < iVar3);
    }
    Linez__CleanupTextureInfo(this);
  }
  iVar3 = this[3];
  this[0x5443] = 0;
  if (0 < iVar3) {
    piVar2 = this + 0x544f;
    do {
      if (this[0x5443] < *piVar2 + 1) {
        this[0x5443] = *piVar2 + 1;
      }
      piVar2 = piVar2 + 0xe;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  return;
}

/* 472950 */
extern void __thiscall Linez__InitAddedBallz(int4 *this, int4 a1, int4 a2);
extern void __thiscall Linez__CalcUnusedColorAreas(int4 *this);
void __thiscall Linez__InitAddedBallz_472950(int4 *this);
void __thiscall Linez__InitAddedBallz_472950(int4 *this)

{
  Linez__InitAddedBallz(this,0,this[3]);
  Linez__CalcUnusedColorAreas(this);
  return;
}

/* 472970 */
extern int4 __stdcall sub_481f90(int4 a1, int4 a2);
void __thiscall Linez__CalcUnusedColorAreas(int4 *this);
#define aiStack_3c (*(int4 (*) [15])(_stk+0))
void __thiscall Linez__CalcUnusedColorAreas(int4 *this)

{
  char _stk[60] __attribute__((aligned(4)));

  int4 iVar1;
  int4 *piVar2;
  int4 *piVar3;
  int4 iVar4;
  int4 iVar5;

  
  if (this[2] < 1) {
    this[0x3ff5] = 0xf;
    iVar4 = 0;
    this = this + 0x3ff6;
    do {
      *this = iVar4;
      iVar4 = iVar4 + 1;
      this = this + 1;
    } while (iVar4 < 0xf);
    return;
  }
  sub_481f90((int4)aiStack_3c,0xf);
  iVar4 = 0;
  if (0 < this[2] + this[4]) {
    piVar3 = this + 0x239;
    piVar2 = this + 0x3df5;
    do {
      iVar5 = *piVar2;
      if (-1 < iVar5) {
        aiStack_3c[iVar5] = aiStack_3c[iVar5] + 1;
      }
      iVar5 = piVar3[1];
      if (-1 < iVar5 + -1) {
        iVar1 = (iVar5 + -1) * 0x90;
        do {
          if (-1 < *(int4 *)(*piVar3 + iVar1 + 0x48)) {
            aiStack_3c[*(int4 *)(*piVar3 + iVar1 + 0x48)] =
                 aiStack_3c[*(int4 *)(*piVar3 + iVar1 + 0x48)] + 1;
          }
          iVar1 = iVar1 + -0x90;
          iVar5 = iVar5 + -1;
        } while (iVar5 != 0);
      }
      iVar4 = iVar4 + 1;
      piVar2 = piVar2 + 1;
      piVar3 = piVar3 + 5;
    } while (iVar4 < this[2] + this[4]);
  }
  this[0x3ff5] = 0;
  iVar4 = -1;
  piVar3 = this + 0x3ff6;
  iVar5 = 0xf;
  do {
    iVar4 = iVar4 + 1;
    if (iVar4 < 0xf) {
      piVar2 = aiStack_3c + iVar4;
      do {
        if (*piVar2 < 1) {
          if (iVar4 < 0xf) {
            *piVar3 = iVar4;
            this[0x3ff5] = this[0x3ff5] + 1;
            goto code_r0x00472a36;
          }
          break;
        }
        iVar4 = iVar4 + 1;
        piVar2 = piVar2 + 1;
      } while (iVar4 < 0xf);
    }
    *piVar3 = -1;
code_r0x00472a36:
    piVar3 = piVar3 + 1;
    iVar5 = iVar5 + -1;
    if (iVar5 == 0) {
      return;
    }
  } while( true );
}
#undef aiStack_3c

/* 472a80 */
extern int4 __cdecl sub_42aea0(int4 a1);
#define pcRam005a7298 (*(int4 *)A(0x5a7298))
#define pcRam005a728c (*(code **)A(0x5a728c))
void __cdecl Linez__ParseALineSpec(int4 *a1, int4 *a2, bool a3, int4 a4);
#define iStack_24 (*(int4 *)(_stk+0))
#define iStack_20 (*(int4 *)(_stk+4))
#define iStack_1c (*(int4 *)(_stk+8))
#define iStack_18 (*(int4 *)(_stk+12))
#define iStack_14 (*(int4 *)(_stk+16))
#define iStack_10 (*(int4 *)(_stk+20))
#define iStack_c (*(int4 *)(_stk+24))
#define iStack_8 (*(int4 *)(_stk+28))
#define piStack_4 (*(int4 **)(_stk+32))
void __cdecl Linez__ParseALineSpec(int4 *a1, int4 *a2, bool a3, int4 a4)

{
  char _stk[36] __attribute__((aligned(4)));

  code *pcVar1;
  int4 *piVar2;
  int4 *piVar3;
  int4 a1_00;
  int4 *piVar4;









  
  piVar2 = a1;
  pcVar1 = pcRam005a728c;
  piVar4 = a1 + 2;
  a1[5] = -1;
  a1[6] = 0xf4;
  *piVar4 = 0;
  a1[7] = 0xf4;
  a1[3] = a4;
  a1[4] = a4;
  a1 = (int4 *)0xfffffffe;
  iStack_24 = -1;
  piVar3 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a728c)))((int4)(a2),(int4)((int4)piVar2));
  sub_42aea0((int4)piVar3);
  a1_00 = ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a728c)))((int4)(piVar3),(int4)((int4)(piVar2 + 1)));
  sub_42aea0(a1_00);
  piVar4 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a728c)))((int4)(a2),(int4)((int4)piVar4));
  piVar3 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a72f0)))((int4)(piVar4),(int4)(pcRam005a7298));
  if (((*(uint1 *)(*(int4 *)(*piVar3 + 4) + 8 + (int4)piVar3) & 1) == 0) &&
     (((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a72a0)))((int4)(piVar4),(int4)((int4)&iStack_20)), (char)iStack_20 != ',')) {
    ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7288)))((int4)(piVar4),(int4)(iStack_20));
  }
  piStack_4 = piVar2 + 5;
  piVar4 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a728c)))((int4)(piVar4),(int4)((int4)piStack_4));
  piVar3 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a72f0)))((int4)(piVar4),(int4)(pcRam005a7298));
  if (((*(uint1 *)(*(int4 *)(*piVar3 + 4) + 8 + (int4)piVar3) & 1) == 0) &&
     (((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a72a0)))((int4)(piVar4),(int4)((int4)&iStack_1c)), (char)iStack_1c != ',')) {
    ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7288)))((int4)(piVar4),(int4)(iStack_1c));
  }
  a4 = (int4)(piVar2 + 6);
  piVar4 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a728c)))((int4)(piVar4),(int4)(a4));
  piVar3 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a72f0)))((int4)(piVar4),(int4)(pcRam005a7298));
  if (((*(uint1 *)(*(int4 *)(*piVar3 + 4) + 8 + (int4)piVar3) & 1) == 0) &&
     (((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a72a0)))((int4)(piVar4),(int4)((int4)&iStack_18)), (char)iStack_18 != ',')) {
    ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7288)))((int4)(piVar4),(int4)(iStack_18));
  }
  a2 = piVar2 + 7;
  piVar4 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a728c)))((int4)(piVar4),(int4)((int4)a2));
  piVar3 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a72f0)))((int4)(piVar4),(int4)(pcRam005a7298));
  if (((*(uint1 *)(*(int4 *)(*piVar3 + 4) + 8 + (int4)piVar3) & 1) == 0) &&
     (((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a72a0)))((int4)(piVar4),(int4)((int4)&iStack_14)), (char)iStack_14 != ',')) {
    ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7288)))((int4)(piVar4),(int4)(iStack_14));
  }
  piVar4 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a728c)))((int4)(piVar4),(int4)((int4)(piVar2 + 3)));
  piVar3 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a72f0)))((int4)(piVar4),(int4)(pcRam005a7298));
  if (((*(uint1 *)(*(int4 *)(*piVar3 + 4) + 8 + (int4)piVar3) & 1) == 0) &&
     (((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a72a0)))((int4)(piVar4),(int4)((int4)&iStack_10)), (char)iStack_10 != ',')) {
    ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7288)))((int4)(piVar4),(int4)(iStack_10));
  }
  piVar4 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a728c)))((int4)(piVar4),(int4)((int4)(piVar2 + 4)));
  piVar3 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a72f0)))((int4)(piVar4),(int4)(pcRam005a7298));
  if (((*(uint1 *)(*(int4 *)(*piVar3 + 4) + 8 + (int4)piVar3) & 1) == 0) &&
     (((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a72a0)))((int4)(piVar4),(int4)((int4)&iStack_c)), (char)iStack_c != ',')) {
    ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7288)))((int4)(piVar4),(int4)(iStack_c));
  }
  piVar4 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a728c)))((int4)(piVar4),(int4)((int4)&a1));
  piVar3 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a72f0)))((int4)(piVar4),(int4)(pcRam005a7298));
  if (((*(uint1 *)(*(int4 *)(*piVar3 + 4) + 8 + (int4)piVar3) & 1) == 0) &&
     (((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a72a0)))((int4)(piVar4),(int4)((int4)&iStack_8)), (char)iStack_8 != ',')) {
    ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7288)))((int4)(piVar4),(int4)(iStack_8));
  }
  ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a728c)))((int4)(piVar4),(int4)((int4)&iStack_24));
  if (a1 == (int4 *)0xfffffffe) {
    if ((*(int4 *)a4 == -1) && (*a2 == -1)) {
      a1 = (int4 *)0xffffffff;
    }
    else {
      a1 = (int4 *)0x0;
    }
  }
  if (iStack_24 != -1) {
    a3 = iStack_24 != 0;
  }
  piVar2[8] = (int4)a1;
  *(bool *)(piVar2 + 9) = a3;
  if (*piStack_4 == 0) {
    *piStack_4 = 0xf4;
  }
  if (*piStack_4 == 0xff) {
    *piStack_4 = 0xf5;
  }
  if (*piStack_4 == 8) {
    *piStack_4 = 0xf8;
  }
  if (*piStack_4 == 9) {
    *piStack_4 = 7;
  }
  if (*(int4 *)a4 == 0) {
    *(xunknown4 *)a4 = 0xf4;
  }
  if (*(int4 *)a4 == 0xff) {
    *(xunknown4 *)a4 = 0xf5;
  }
  if (*(int4 *)a4 == 8) {
    *(xunknown4 *)a4 = 0xf8;
  }
  if (*(int4 *)a4 == 9) {
    *(xunknown4 *)a4 = 7;
  }
  if (*a2 == 0) {
    *a2 = 0xf4;
  }
  if (*a2 == 0xff) {
    *a2 = 0xf5;
  }
  if (*a2 == 8) {
    *a2 = 0xf8;
  }
  if (*a2 == 9) {
    *a2 = 7;
  }
  return;
}
#undef pcRam005a7298
#undef pcRam005a728c
#undef iStack_24
#undef iStack_20
#undef iStack_1c
#undef iStack_18
#undef iStack_14
#undef iStack_10
#undef iStack_c
#undef iStack_8
#undef piStack_4

/* 472dd0 */
void __thiscall Linez__AddLineSpec(int4 *this, int4 a1);
void __thiscall Linez__AddLineSpec(int4 *this, int4 a1)

{
  int4 *piVar1;
  int4 *piVar2;
  
  piVar1 = this + a1 * 10 + 0xdf5;
  piVar2 = this + this[a1 * 10 + 0xdf5] * 10 + 0x21f5;
  *(char *)(this[this[a1 * 10 + 0xdf5] * 10 + 0x21f5] + 4 + (int4)piVar2) = (char)a1;
  *piVar2 = *piVar2 + 1;
  piVar2 = this + piVar1[1] * 10 + 0x21f5;
  *(char *)(this[piVar1[1] * 10 + 0x21f5] + 4 + (int4)piVar2) = (char)a1;
  *piVar2 = *piVar2 + 1;
  if ((char)piVar1[9] != '\0') {
    *(xunknown1 *)(this + *piVar1 * 10 + 0x21fe) = 1;
    *(xunknown1 *)(this + piVar1[1] * 10 + 0x21fe) = 1;
  }
  *(xunknown1 *)((int4)this + *piVar1 * 0x28 + 0x87f9) = 0;
  *(xunknown1 *)((int4)this + piVar1[1] * 0x28 + 0x87f9) = 0;
  return;
}

/* 472e60 */
extern void __thiscall Linez__AddLineSpec(int4 *this, int4 a1);
void __thiscall Linez__FixupLines(int4 *this);
void __thiscall Linez__FixupLines(int4 *this)

{
  int4 iVar1;
  int4 *piVar2;
  
  piVar2 = this + 0x21f5;
  for (iVar1 = 0x1400; iVar1 != 0; iVar1 = iVar1 + -1) {
    *piVar2 = 0;
    piVar2 = piVar2 + 1;
  }
  iVar1 = 0;
  if (0 < this[0xdf4]) {
    piVar2 = this + 0xdf5;
    do {
      if (-1 < *piVar2) {
        Linez__AddLineSpec(this,iVar1);
      }
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 10;
    } while (iVar1 < this[0xdf4]);
  }
  return;
}

/* 472eb0 */
extern bool __thiscall LinezDict__SetFilePosition(int4 *this, char *a1);
extern int4 __thiscall LinezDict__GetNextLine(int4 *this);
#define pcRam005a7298 (*(int4 *)A(0x5a7298))
#define pcRam005a728c (*(code **)A(0x5a728c))
#define pcRam005a7290 (*(code **)A(0x5a7290))
void __thiscall Linez__DoGenOverride(int4 *this, char *a1, int4 *a2, int4 *a3, int4 *a4);
#define iStack_80 (*(int4 *)(_stk+0))
#define piStack_7c (*(int4 **)(_stk+4))
#define iStack_78 (*(int4 *)(_stk+8))
#define iStack_74 (*(int4 *)(_stk+12))
#define iStack_70 (*(int4 *)(_stk+16))
#define piStack_6c (*(int4 **)(_stk+20))
#define aiStack_68 (*(int4 (*) [23])(_stk+24))
#define xStack_c (*(xunknown4 *)(_stk+116))
#define xStack_8 (*(xunknown4 *)(_stk+120))
#define xStack_4 (*(xunknown4 *)(_stk+124))
void __thiscall Linez__DoGenOverride(int4 *this, char *a1, int4 *a2, int4 *a3, int4 *a4)

{
  char _stk[128] __attribute__((aligned(4)));

  code *pcVar1;
  code *pcVar2;
  bool bVar3;
  int4 iVar4;
  int4 *piVar5;
  int4 *piVar6;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;










  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  piStack_7c = this;
  piVar5 = a2 + 0x5f;
  piStack_6c = piVar5;
  bVar3 = LinezDict__SetFilePosition(piVar5,a1);
  if (bVar3) {
    iVar4 = LinezDict__GetNextLine(piVar5);
    pcVar2 = pcRam005a7290;
    pcVar1 = pcRam005a728c;
    while (iVar4 != 0) {
      aiStack_68[0] = A(0x5a8980);
      ((int4(__attribute__((thiscall))*)(int4))(*(int4*)A(0x5a7290)))((int4)(aiStack_68 + 3));
      xStack_4 = 0;
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a7294)))((int4)(aiStack_68),(int4)(iVar4),(int4)(0));
      *(xunknown4 *)((int4)aiStack_68 + *(int4 *)(aiStack_68[0] + 4)) = A(0x5a897c);
      xStack_4 = 1;
      piVar5 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a728c)))((int4)(aiStack_68),(int4)((int4)&iStack_80));
      piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a72f0)))((int4)(piVar5),(int4)(pcRam005a7298));
      if (((*(uint1 *)(*(int4 *)(*piVar6 + 4) + 8 + (int4)piVar6) & 1) == 0) &&
         (((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a72a0)))((int4)(piVar5),(int4)((int4)&iStack_74)), (char)iStack_74 != ',')) {
        ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7288)))((int4)(piVar5),(int4)(iStack_74));
      }
      piVar5 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a728c)))((int4)(piVar5),(int4)((int4)&iStack_78));
      piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a72f0)))((int4)(piVar5),(int4)(pcRam005a7298));
      if (((*(uint1 *)(*(int4 *)(*piVar6 + 4) + 8 + (int4)piVar6) & 1) == 0) &&
         (((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a72a0)))((int4)(piVar5),(int4)((int4)&iStack_70)), (char)iStack_70 != ',')) {
        ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7288)))((int4)(piVar5),(int4)(iStack_70));
      }
      if (iStack_80 < piStack_7c[2]) {
        a3[iStack_80] = iStack_78;
      }
      else {
        iStack_80 = iStack_80 - piStack_7c[2];
        piVar5 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*a4)))((int4)(a4),(int4)((int4)(piStack_7c + iStack_80 * 0xe + 0x5444)));
        *piVar5 = iStack_78;
      }
      xStack_4 = 0xffffffff;
      ((int4(__attribute__((thiscall))*)(int4))(*(int4*)A(0x5a72b0)))((int4)(aiStack_68 + 3));
      ((int4(__attribute__((thiscall))*)(int4))(*(int4*)A(0x5a72cc)))((int4)(aiStack_68 + 3));
      iVar4 = LinezDict__GetNextLine(piStack_6c);
    }
  }
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef pcRam005a7298
#undef pcRam005a728c
#undef pcRam005a7290
#undef iStack_80
#undef piStack_7c
#undef iStack_78
#undef iStack_74
#undef iStack_70
#undef piStack_6c
#undef aiStack_68
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 473080 */
extern bool __thiscall LinezDict__SetFilePosition(int4 *this, char *a1);
extern bool __thiscall LinezCache__GetAOneIntLine(int4 *this, int4 *a1);
int4 __thiscall Linez__LoadVariableBallList(int4 *this, char *a1, int4 *a2, int4 *a3);
int4 __thiscall Linez__LoadVariableBallList(int4 *this, char *a1, int4 *a2, int4 *a3)

{
  int4 *piVar1;
  int4 *this_00;
  bool bVar2;
  int4 iVar3;
  int4 iVar4;
  int4 *piVar5;
  
  this_00 = a3;
  bVar2 = LinezDict__SetFilePosition(a3 + 0x5f,a1);
  piVar1 = a2;
  if (bVar2) {
    piVar5 = a2;
    for (iVar3 = 0x80; iVar3 != 0; iVar3 = iVar3 + -1) {
      *piVar5 = 0;
      piVar5 = piVar5 + 1;
    }
    bVar2 = LinezCache__GetAOneIntLine(this_00,(int4 *)&a1);
    if (bVar2) {
      do {
        a1[(int4)piVar1] = ((char)0x01);
        bVar2 = LinezCache__GetAOneIntLine(this_00,(int4 *)&a1);
      } while (bVar2);
    }
    iVar3 = 0;
    iVar4 = 0;
    do {
      if (*(char *)(iVar4 + (int4)piVar1) != '\0') {
        iVar3 = iVar3 + 1;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < 0x200);
    return iVar3;
  }
  return -1;
}

/* 473100 */
extern int4 __cdecl sub_474e20(int4 a1);
extern int4 __thiscall sub_4c6a20(int4 *this, int4 a1, int4 a2);
extern int4 __thiscall sub_45aca0(int4 *this, int4 a1);
extern int4 __stdcall sub_49f220(int4 a1, int4 a2, int4 a3);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XFurInfo__dtor(int4 *this);
extern int4 __thiscall sub_46c160(int4 *this, int4 a1);
extern int4 __thiscall sub_46c280(int4 *this, int4 a1);
extern int4 __thiscall sub_46c480(int4 *this, int4 a1);
extern void __thiscall Clothing__dtor(int4 *this);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall Clothing__ctor_4296b0(int4 *this, int4 *a1);
extern int4 __thiscall sub_46c0f0(int4 *this, int4 a1);
extern void __thiscall Linez__CopyTextures(int4 *this, int4 *a1);
extern void __thiscall Linez__CopyTextureInfo(int4 *this, int4 *a1);
extern int4 __thiscall BallState__op(int4 *this, int4 *a1);
extern int4 __thiscall LinezCache__Set(int4 *this, int4 *a1);
int4 __thiscall Linez__Copy(int4 *this, int4 *a1, bool a2);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall Linez__Copy(int4 *this, int4 *a1, bool a2)

{
  char _stk[12] __attribute__((aligned(4)));

  xunknown4 xVar1;
  int4 *piVar2;
  xunknown4 *pxVar3;
  uint4 uVar4;
  xunknown4 *pxVar5;
  xunknown4 *pxVar6;
  int4 *piVar7;
  xunknown4 *pxVar8;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 iVar9;



  
  xStack_c = *unaff_FS_OFFSET;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  piVar2 = (int4 *)this[0x22d];
  if ((piVar2 != (int4 *)0x0) && (*(int4 *)(*(int4 *)(*piVar2 + 4) + 4 + (int4)piVar2) != 0)) {
    iVar9 = 0;
    piVar2 = (int4 *)((int4(__attribute__((thiscall))*)(int4))(*(int4*)A(0x5a7234)))((int4)(piVar2));
    ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7258)))((int4)(piVar2),(int4)(iVar9));
  }
  sub_474e20((int4)(this + 0x22d));
  *(char *)(this + 1) = (char)a1[1];
  this[2] = a1[2];
  this[3] = a1[3];
  this[4] = a1[4];
  this[5] = a1[5];
  this[6] = a1[6];
  sub_4c6a20(this + 7,(int4)(a1 + 7),0x15);
  this[0x1c] = a1[0x1c];
  sub_4c6a20(this + 0x1d,(int4)(a1 + 0x1d),0x200);
  sub_49f220((int4)(this + 0x21d),(int4)(a1 + 0x21d),10);
  *(char *)(this + 0x227) = (char)a1[0x227];
  *(xunknown1 *)((int4)this + 0x89d) = *(xunknown1 *)((int4)a1 + 0x89d);
  *(xunknown1 *)((int4)this + 0x89e) = *(xunknown1 *)((int4)a1 + 0x89e);
  this[0x228] = a1[0x228];
  this[0x229] = a1[0x229];
  this[0x22a] = a1[0x22a];
  this[0x22b] = a1[0x22b];
  piVar2 = a1 + 0xc87;
  piVar7 = this + 0xc87;
  for (uVar4 = (-(uint4)a2 & 0xc99c) + 0xe6b8 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *piVar7 = *piVar2;
    piVar2 = piVar2 + 1;
    piVar7 = piVar7 + 1;
  }
  for (iVar9 = 0; iVar9 != 0; iVar9 = iVar9 + -1) {
    *(char *)piVar7 = (char)*piVar2;
    piVar2 = (int4 *)((int4)piVar2 + 1);
    piVar7 = (int4 *)((int4)piVar7 + 1);
  }
  piVar2 = this;
  if (this[0x232] == 0) {
    piVar2 = a1;
  }
  sub_45aca0(this + 0x22f,piVar2[0x232]);
  piVar2 = (int4 *)this[0x22e];
  piVar7 = (int4 *)a1[0x22e];
  if (piVar2 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar2)))((int4)(piVar2),(int4)(1));
    this[0x22e] = 0;
  }
  if (piVar7 == (int4 *)0x0) {
    iVar9 = 0;
  }
  else {
    iVar9 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar7 + 8))))((int4)(piVar7));
  }
  this[0x22e] = iVar9;
  piVar2 = (int4 *)this[0xc86];
  if (piVar2 != (int4 *)0x0) {
    Clothing__dtor(piVar2);
    PetzDelete(piVar2);
    this[0xc86] = 0;
  }
  if (a1[0xc86] == 0) {
    iVar9 = 0;
  }
  else {
    piVar2 = (int4 *)sub_463ff0(0x218);
    xStack_4 = 0;
    if (piVar2 == (int4 *)0x0) {
      iVar9 = 0;
      xStack_4 = 0xffffffff;
    }
    else {
      iVar9 = Clothing__ctor_4296b0(piVar2,(int4 *)a1[0xc86]);
      xStack_4 = 0xffffffff;
    }
  }
  this[0xc86] = iVar9;
  if ((void *)this[0xc84] != (void *)0x0) {
    PetzDelete((void *)this[0xc84]);
    this[0xc84] = 0;
  }
  if ((a1[0xc84] == 0) || (pxVar3 = (xunknown4 *)sub_463ff0(0x1b0), pxVar3 == (xunknown4 *)0x0)) {
    pxVar3 = (xunknown4 *)0x0;
  }
  else {
    pxVar6 = (xunknown4 *)a1[0xc84];
    pxVar5 = pxVar3;
    for (iVar9 = 0x6c; iVar9 != 0; iVar9 = iVar9 + -1) {
      *pxVar5 = *pxVar6;
      pxVar6 = pxVar6 + 1;
      pxVar5 = pxVar5 + 1;
    }
  }
  pxVar6 = (xunknown4 *)0x0;
  this[0xc84] = (int4)pxVar3;
  piVar2 = (int4 *)this[0xc85];
  if (piVar2 != (int4 *)0x0) {
    XFurInfo__dtor(piVar2);
    PetzDelete(piVar2);
    this[0xc85] = 0;
  }
  if (a1[0xc85] != 0) {
    pxVar3 = (xunknown4 *)sub_463ff0(0xb0);
    xStack_4 = 1;
    if (pxVar3 != (xunknown4 *)0x0) {
      pxVar6 = (xunknown4 *)a1[0xc85];
      iVar9 = 10;
      *pxVar3 = this;
      pxVar5 = pxVar6;
      pxVar8 = pxVar3;
      while( true ) {
        pxVar8 = pxVar8 + 1;
        pxVar5 = pxVar5 + 1;
        if (iVar9 == 0) break;
        iVar9 = iVar9 + -1;
        *pxVar8 = *pxVar5;
      }
      pxVar5 = pxVar6 + 0xb;
      pxVar8 = pxVar3 + 0xb;
      for (iVar9 = 0xf; iVar9 != 0; iVar9 = iVar9 + -1) {
        *pxVar8 = *pxVar5;
        pxVar5 = pxVar5 + 1;
        pxVar8 = pxVar8 + 1;
      }
      sub_46c0f0(pxVar3 + 0x1a,(int4)(pxVar6 + 0x1a));
      (*(uint1*)((char*)&xStack_4+0)) = 2;
      (*(uint1*)((char*)&xStack_4+0)) = 2;
      sub_46c160(pxVar3 + 0x1d,(int4)(pxVar6 + 0x1d));
      (*(uint1*)((char*)&xStack_4+0)) = 3;
      (*(uint1*)((char*)&xStack_4+0)) = 3;
      sub_46c280(pxVar3 + 0x20,(int4)(pxVar6 + 0x20));
      pxVar3[0x23] = pxVar6[0x23];
      xVar1 = pxVar6[0x23];
      (*(uint1*)((char*)&xStack_4+0)) = 4;
      (*(uint1*)((char*)&xStack_4+0)) = 4;
      pxVar3[0x24] = xVar1;
      sub_46c480(pxVar3 + 0x25,(int4)(pxVar6 + 0x25));
      (*(uint1*)((char*)&xStack_4+0)) = 5;
      xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),5);
      sub_46c480(pxVar3 + 0x28,(int4)(pxVar6 + 0x28));
      *(xunknown1 *)(pxVar3 + 0x2b) = *(xunknown1 *)(pxVar6 + 0x2b);
      pxVar6 = pxVar3;
    }
    xStack_4 = 0xffffffff;
  }
  this[0xc85] = (int4)pxVar6;
  Linez__CopyTextures(this,a1);
  Linez__CopyTextureInfo(this,a1);
  BallState__op(this + 0xc37,a1 + 0xc37);
  LinezCache__Set((int4 *)this[0x22c],(int4 *)a1[0x22c]);
  *unaff_FS_OFFSET = xStack_c;
  return (int4)this;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 473500 */
extern int4 __thiscall Linez__Copy(int4 *this, int4 *a1, bool a2);
extern void __thiscall Linez__AverageBallMoveList(int4 *this, int4 *a1, int4 a2, int4 *a3, int4 a4, int4 a5);
extern void __thiscall ClothingAdjustment__Average(int4 *this, int4 *a1, int4 *a2, int4 a3);
extern void __thiscall Linez__AverageTextureInfo(int4 *this, int4 *a1, int4 *a2, int4 a3);
extern void __thiscall Linez__AverageBallProjectList(int4 *this, int4 *a1, int4 a2, int4 *a3, int4 a4, int4 a5);
extern void __thiscall Linez__AverageBallAddedList(int4 *this, int4 *a1, int4 *a2, int4 a3);
void __thiscall Linez__Average(int4 *this, int4 *a1, int4 *a2, int4 a3);
#define iStack_8 (*(int4 *)(_stk+0))
void __thiscall Linez__Average(int4 *this, int4 *a1, int4 *a2, int4 a3)

{
  char _stk[8] __attribute__((aligned(4)));

  int4 iVar1;
  int4 *a1_00;
  int4 *a2_00;
  int4 iVar2;
  int4 *piVar3;
  int4 *piVar4;
  int4 iVar5;

  
  a2_00 = a2;
  a1_00 = a1;
  Linez__Copy(this,a1,false);
  this[0x4636] = ((a2[0x4636] - a1[0x4636]) * a3) / 100 + a1[0x4636];
  this[0x4637] = ((a2[0x4637] - a1[0x4637]) * a3) / 100 + a1[0x4637];
  this[0x4638] = ((a2[0x4638] - a1[0x4638]) * a3) / 100 + a1[0x4638];
  this[0x4639] = ((a2[0x4639] - a1[0x4639]) * a3) / 100 + a1[0x4639];
  this[0x463a] = ((a2[0x463a] - a1[0x463a]) * a3) / 100 + a1[0x463a];
  this[0x463b] = ((a2[0x463b] - a1[0x463b]) * a3) / 100 + a1[0x463b];
  this[0x463d] = ((a2[0x463d] - a1[0x463d]) * a3) / 100 + a1[0x463d];
  this[0x463f] = ((a2[0x463f] - a1[0x463f]) * a3) / 100 + a1[0x463f];
  this[0x4640] = ((a2[0x4640] - a1[0x4640]) * a3) / 100 + a1[0x4640];
  this[0x463c] = ((a2[0x463c] - a1[0x463c]) * a3) / 100 + a1[0x463c];
  this[0x463e] = ((a2[0x463e] - a1[0x463e]) * a3) / 100 + a1[0x463e];
  Linez__AverageTextureInfo(this,a1 + 0x237,a2 + 0x237,a3);
  iVar2 = (int4)a1 - (int4)a2;
  iVar5 = (int4)a1 - (int4)this;
  piVar3 = a2 + 0x4840;
  a2 = (int4 *)0x200;
  a1 = this + 0x4a40;
  while( true ) {
    iVar1 = *(int4 *)(iVar2 + (int4)piVar3);
    *(int4 *)((int4)this + (4 - (int4)a2_00) + (int4)(piVar3 + -1)) =
         ((*piVar3 - iVar1) * a3) / 100 + iVar1;
    iVar1 = *(int4 *)(iVar5 + (int4)a1);
    *a1 = ((piVar3[0x200] - iVar1) * a3) / 100 + iVar1;
    a1 = a1 + -1;
    a2 = (int4 *)((int4)a2 + -1);
    if (a2 == (int4 *)0x0) break;
    piVar3 = piVar3 + -1;
  }
  Linez__AverageBallMoveList(this,a1_00 + 0x4a42,a1_00[0x4a41],a2_00 + 0x4a42,a2_00[0x4a41],a3);
  Linez__AverageBallAddedList(this,a1_00,a2_00,a3);
  Linez__AverageBallProjectList(this,a1_00 + 0x6c9c,a1_00[0x6c9b],a2_00 + 0x6c9c,a2_00[0x6c9b],a3);
  a1 = this + 0x749c;
  a2 = a1_00 + 0x769c;
  iStack_8 = 0x200;
  piVar3 = a2_00 + 0x729c;
  do {
    piVar4 = piVar3 + 1;
    iVar1 = *(int4 *)(iVar2 + -4 + (int4)piVar4);
    *(int4 *)((int4)this + (-4 - (int4)a2_00) + (int4)piVar4) =
         ((*piVar3 - iVar1) * a3) / 100 + iVar1;
    iVar1 = *(int4 *)(iVar5 + (int4)a1);
    *a1 = ((piVar3[0x200] - iVar1) * a3) / 100 + iVar1;
    a1[0x200] = ((piVar3[0x400] - *a2) * a3) / 100 + *a2;
    a1 = a1 + 1;
    a2 = a2 + 1;
    iStack_8 = iStack_8 + -1;
    piVar3 = piVar4;
  } while (iStack_8 != 0);
  if ((int4 *)this[0xc84] != (int4 *)0x0) {
    ClothingAdjustment__Average((int4 *)this[0xc84],(int4 *)a1_00[0xc84],(int4 *)a2_00[0xc84],a3);
  }
  return;
}
#undef iStack_8

/* 473910 */
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
#define fRam005a9540 (*(float8 *)A(0x5a9540))
#define fRam005a89e8 (*(float8 *)A(0x5a89e8))
void __thiscall Linez__AverageTextureInfo(int4 *this, int4 *a1, int4 *a2, int4 a3);
#define piStack_3c (*(int4 **)(_stk+0))
#define iStack_38 (*(int4 *)(_stk+4))
#define piStack_34 (*(int4 **)(_stk+8))
#define piStack_30 (*(int4 **)(_stk+12))
#define iStack_2c (*(int4 *)(_stk+16))
#define iStack_28 (*(int4 *)(_stk+20))
#define fStack_20 (*(float8 *)(_stk+28))
#define fStack_18 (*(float8 *)(_stk+36))
#define fStack_10 (*(float8 *)(_stk+44))
void __thiscall Linez__AverageTextureInfo(int4 *this, int4 *a1, int4 *a2, int4 a3)

{
  char _stk[60] __attribute__((aligned(4)));

  int4 *this_00;
  float8 fVar1;
  float8 fVar2;
  float8 *pfVar3;
  int4 iVar4;
  float8 *pfVar5;
  float8 *pfVar6;









  
  piStack_3c = this + 0xc34;
  piStack_34 = a1 + 0x9fd;
  piStack_30 = a2 + 0x9fe;
  iStack_28 = 0x1ff;
  do {
    this_00 = *(int4 **)(((int4)a1 - (int4)a2) + (int4)piStack_30);
    if ((int4 *)*piStack_30 == this_00) {
      iStack_2c = piStack_3c[1];
      if (-1 < iStack_2c + -1) {
        fVar1 = (float8)a3;
        iStack_38 = (iStack_2c + -1) * 0x90;
        do {
          pfVar5 = (float8 *)(iStack_38 + *piStack_3c);
          pfVar3 = (float8 *)(*piStack_34 + iStack_38);
          pfVar6 = (float8 *)(iStack_38 + piStack_30[-1]);
          *(int4 *)(pfVar5 + 3) =
               ((*(int4 *)(pfVar6 + 3) - *(int4 *)(pfVar3 + 3)) * a3) / 100 + *(int4 *)(pfVar3 + 3);
          *(int4 *)(pfVar5 + 0xb) =
               ((*(int4 *)(pfVar6 + 0xb) - *(int4 *)(pfVar3 + 0xb)) * a3) / 100 +
               *(int4 *)(pfVar3 + 0xb);
          fStack_20 = (*pfVar6 - *pfVar3) * fVar1 * fRam005a89e8 + *pfVar3;
          fStack_18 = (pfVar6[1] - pfVar3[1]) * fVar1 * fRam005a89e8 + pfVar3[1];
          fStack_10 = (pfVar6[2] - pfVar3[2]) * fVar1 * fRam005a89e8 + pfVar3[2];
          pfVar3 = &fStack_20;
          pfVar6 = pfVar5;
          for (iVar4 = 6; iVar4 != 0; iVar4 = iVar4 + -1) {
            *(xunknown4 *)pfVar6 = *(xunknown4 *)pfVar3;
            pfVar3 = (float8 *)((int4)pfVar3 + 4);
            pfVar6 = (float8 *)((int4)pfVar6 + 4);
          }
          iStack_38 = iStack_38 + -0x90;
          iStack_2c = iStack_2c + -1;
          *(xunknown4 *)((int4)pfVar5 + 0x1c) = 0xffffffff;
          fVar2 = fRam005a9540 /
                  SQRT(*pfVar5 * *pfVar5 + pfVar5[1] * pfVar5[1] + pfVar5[2] * pfVar5[2]);
          *pfVar5 = fVar2 * *pfVar5;
          pfVar5[1] = fVar2 * pfVar5[1];
          pfVar5[2] = fVar2 * pfVar5[2];
        } while (iStack_2c != 0);
      }
    }
    else {
      AffinityDescriptor__dtor(this_00);
    }
    iStack_28 = iStack_28 + -1;
    piStack_3c = piStack_3c + -5;
    piStack_34 = piStack_34 + -5;
    piStack_30 = piStack_30 + -5;
  } while (-1 < iStack_28);
  return;
}
#undef fRam005a9540
#undef fRam005a89e8
#undef piStack_3c
#undef iStack_38
#undef piStack_34
#undef piStack_30
#undef iStack_2c
#undef iStack_28
#undef fStack_20
#undef fStack_18
#undef fStack_10

/* 46f4d0 */
extern bool __thiscall XSpeciesInfo__IsValid(int4 *this);
extern void __thiscall Linez__MakeCachedByteStream(int4 *this);
extern void __thiscall Linez__StreamOut(int4 *this, int4 *a1);
#define pcRam005a72e0 (*(code **)A(0x5a72e0))
void __thiscall Linez__StreamOutCache(int4 *this, int4 *a1);
void __thiscall Linez__StreamOutCache(int4 *this, int4 *a1)

{
  char cVar1;
  code *pcVar2;
  bool bVar3;
  char *pcVar4;
  int4 *piVar5;
  uint4 uVar6;
  char *pcVar7;
  
  piVar5 = (int4 *)this[0x22d];
  if (piVar5 == (int4 *)0x0) {
    bVar3 = XSpeciesInfo__IsValid(this);
    if (!bVar3) {
      ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7248)))((int4)(a1),(int4)(0));
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72e0)))((int4)(a1),(int4)(A(0x5aa498)),(int4)(4));
      return;
    }
    Linez__MakeCachedByteStream(this);
    Linez__StreamOut(this,(int4 *)this[0x22d]);
    ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7248)))((int4)((int4 *)this[0x22d]),(int4)(0));
    piVar5 = *(int4 **)(*(int4 *)(*(int4 *)this[0x22d] + 4) + 4 + this[0x22d]);
  }
  else {
    piVar5 = *(int4 **)(*(int4 *)(*piVar5 + 4) + 4 + (int4)piVar5);
  }
  pcVar4 = (char *)((int4(__attribute__((thiscall))*)(int4))(*(int4*)A(0x5a724c)))((int4)(piVar5));
  pcVar2 = pcRam005a72e0;
  uVar6 = 0xffffffff;
  pcVar7 = pcVar4;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72e0)))((int4)(a1),(int4)((int4)pcVar4),(int4)(~uVar6));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72e0)))((int4)(a1),(int4)(A(0x5aa498)),(int4)(4));
  return;
}
#undef pcRam005a72e0

/* 46f580 */
extern int4 __thiscall Clothing__TakeOffAll(int4 *this);
extern bool __thiscall Linez__GetOneIntVal(int4 *this, int4 a1, int4 *a2);
extern bool __thiscall Linez__GetOneStrVal(int4 *this, int4 a1, int4 *a2);
extern void __thiscall XFurInfo__StreamOut(int4 *this, int4 *a1);
extern void __thiscall Clothing__StreamOut(int4 *this, int4 *a1);
extern void __thiscall Clothing__PutOnAll(int4 *this, int4 *a1, bool a2);
extern int4 __cdecl sub_474150(int4 a1, int4 a2);
extern void __thiscall XSpeciesInfo__StreamOut(int4 *this, int4 *a1);
extern void __thiscall ClothingAdjustment__StreamOut(int4 *this, int4 *a1);
#define pcRam005a7268 (*(code **)A(0x5a7268))
#define iRam005aaa90 (*(int4 *)A(0x5aaa90))
#define pcRam005a7274 (*(code **)A(0x5a7274))
void __thiscall Linez__StreamOut(int4 *this, int4 *a1);
#define uStack_80 (*(uint4 *)(_stk+0))
#define piStack_7c (*(int4 **)(_stk+4))
#define piStack_78 (*(int4 **)(_stk+8))
#define piStack_74 (*(int4 **)(_stk+12))
#define iStack_70 (*(int4 *)(_stk+16))
#define iStack_64 (*(int4 *)(_stk+28))
#define piStack_60 (*(int4 **)(_stk+32))
#define iStack_5c (*(int4 *)(_stk+36))
#define pcStack_58 (*(char **)(_stk+40))
#define axStack_4c (*(xunknown1 (*) [16])(_stk+52))
#define iStack_3c (*(int4 *)(_stk+68))
#define piStack_38 (*(int4 **)(_stk+72))
#define piStack_34 (*(int4 **)(_stk+76))
#define xStack_30 (*(xunknown4 *)(_stk+80))
#define piStack_2c (*(int4 **)(_stk+84))
#define piStack_28 (*(int4 **)(_stk+88))
#define xStack_24 (*(xunknown4 *)(_stk+92))
#define piStack_20 (*(int4 **)(_stk+96))
#define piStack_1c (*(int4 **)(_stk+100))
#define xStack_18 (*(xunknown4 *)(_stk+104))
#define piStack_14 (*(int4 **)(_stk+108))
#define piStack_10 (*(int4 **)(_stk+112))
#define xStack_c (*(xunknown4 *)(_stk+116))
#define xStack_8 (*(xunknown4 *)(_stk+120))
#define xStack_4 (*(xunknown4 *)(_stk+124))
void __thiscall Linez__StreamOut(int4 *this, int4 *a1)

{
  char _stk[128] __attribute__((aligned(4)));

  code *pcVar1;
  code *pcVar2;
  bool bVar3;
  int4 iVar4;
  int4 *piVar5;
  int4 *piVar6;
  uint4 uVar7;
  int4 iVar8;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 iVar9;
  int4 iVar10;
  int4 iVar11;
  int4 iVar12;
  int4 iVar13;
  int4 iVar14;
  int4 iVar15;
  int4 iVar16;
  int4 iVar17;
  int4 iVar18;
  int4 iVar19;
  int4 iVar20;
  int4 iVar21;
  int4 iVar22;
  int4 iVar23;
  int4 iVar24;
  int4 iVar25;
  int4 iVar26;

























  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  piStack_74 = (int4 *)0x0;
  if ((int4 *)this[0xc86] != (int4 *)0x0) {
    piStack_74 = (int4 *)Clothing__TakeOffAll((int4 *)this[0xc86]);
  }
  pcVar2 = pcRam005a7274;
  pcVar1 = pcRam005a7268;
  if (0 < this[0x236]) {
    iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7274)))((int4)(a1),(int4)(A(0x640f38)));
    ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a7278)))((int4)(iVar4));
    uStack_80 = 0;
    if (0 < this[0x236]) {
      do {
        piVar6 = *(int4 **)(this[0x233] + uStack_80 * 4);
        if (piVar6 != (int4 *)0x0) {
          iVar4 = A(0x63b064);
          piVar5 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7274)))((int4)(a1),(int4)((int4)(piVar6 + 6)));
          ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7274)))((int4)(piVar5),(int4)(iVar4));
          if ((char)piVar6[0x47] == '\0') {
            iVar4 = 0;
          }
          else if (piVar6[0x48] < 0) {
            iVar4 = 1;
          }
          else {
            iVar4 = (piVar6[0x48] * 5 + 5) * 2;
          }
          ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7268)))((int4)(a1),(int4)(iVar4));
          iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar6 + 0xc))))((int4)(piVar6),(int4)((int4)axStack_4c));
          piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar6 + 0xc))))((int4)(piVar6),(int4)((int4)&iStack_3c));
          iVar8 = *(int4 *)(iVar4 + 0xc) - *(int4 *)(iVar4 + 4);
          iVar4 = piVar6[2] - *piVar6;
          iVar23 = A(0x63b064);
          piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7274)))((int4)(a1),(int4)(A(0x63b064)));
          piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7268)))((int4)(piVar6),(int4)(iVar4));
          piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7274)))((int4)(piVar6),(int4)(iVar23));
          iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7268)))((int4)(piVar6),(int4)(iVar8));
          ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a7278)))((int4)(iVar4));
        }
        uStack_80 = uStack_80 + 1;
      } while ((int4)uStack_80 < this[0x236]);
    }
  }
  iVar4 = this[5];
  this[5] = iRam005aaa90;
  xStack_4 = 0;
  uStack_80 = 0;
  bVar3 = Linez__GetOneIntVal(this,0,&iStack_64);
  if (bVar3) {
    do {
      if (piStack_60 != (int4 *)0x0) {
        iVar8 = ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7274)))((int4)(a1),(int4)(iStack_64));
        ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a7278)))((int4)(iVar8));
        iVar8 = ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7268)))((int4)(a1),(int4)(*piStack_60));
        ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a7278)))((int4)(iVar8));
      }
      uStack_80 = uStack_80 + 1;
      bVar3 = Linez__GetOneIntVal(this,uStack_80,&iStack_64);
    } while (bVar3);
  }
  xStack_4 = 0xffffffff;
  this[5] = iVar4;
  uStack_80 = 0;
  bVar3 = Linez__GetOneStrVal(this,0,&iStack_5c);
  if (bVar3) {
    do {
      if ((pcStack_58 != (char *)0x0) && (*pcStack_58 != '\0')) {
        iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7274)))((int4)(a1),(int4)(iStack_5c));
        ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a7278)))((int4)(iVar4));
        iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7274)))((int4)(a1),(int4)((int4)pcStack_58));
        ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a7278)))((int4)(iVar4));
      }
      uStack_80 = uStack_80 + 1;
      bVar3 = Linez__GetOneStrVal(this,uStack_80,&iStack_5c);
    } while (bVar3);
  }
  piStack_38 = this + 0x4639;
  piStack_34 = this + 0x463a;
  piStack_2c = this + 0x463b;
  piStack_28 = this + 0x463c;
  piStack_20 = this + 0x463d;
  piStack_1c = this + 0x463e;
  piStack_14 = this + 0x463f;
  piStack_10 = this + 0x4640;
  piStack_78 = &iStack_3c;
  iStack_3c = A(0x640e18);
  xStack_30 = A(0x640e04);
  xStack_24 = A(0x640df0);
  xStack_18 = A(0x640ddc);
  for (uStack_80 = 0; uStack_80 < 4; uStack_80 = uStack_80 + 1) {
    piVar6 = (int4 *)piStack_78[1];
    piVar5 = (int4 *)piStack_78[2];
    if (piVar6 != (int4 *)0x0) {
      iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7274)))((int4)(a1),(int4)(*piStack_78));
      ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a7278)))((int4)(iVar4));
      iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7268)))((int4)(a1),(int4)(*piVar6));
      ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a7278)))((int4)(iVar4));
      iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7268)))((int4)(a1),(int4)(*piVar5));
      ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a7278)))((int4)(iVar4));
    }
    piStack_78 = piStack_78 + 3;
  }
  piStack_38 = this + 0xd6c;
  piStack_34 = this + 0xd6d;
  piStack_2c = this + 0xd6e;
  piStack_28 = this + 0xd6f;
  piStack_78 = &iStack_3c;
  iStack_3c = A(0x640e3c);
  xStack_30 = A(0x640e28);
  for (uStack_80 = 0; uStack_80 < 2; uStack_80 = uStack_80 + 1) {
    piVar6 = (int4 *)piStack_78[1];
    piVar5 = (int4 *)piStack_78[2];
    if (piVar6 != (int4 *)0x0) {
      iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7274)))((int4)(a1),(int4)(*piStack_78));
      ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a7278)))((int4)(iVar4));
      iVar4 = *piVar5;
      iVar8 = A(0x63b064);
      piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7268)))((int4)(a1),(int4)(*piVar6));
      piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7274)))((int4)(piVar6),(int4)(iVar8));
      iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7268)))((int4)(piVar6),(int4)(iVar4));
      ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a7278)))((int4)(iVar4));
    }
    piStack_78 = piStack_78 + 3;
  }
  iVar4 = 0;
  piVar6 = this + 0x238;
  do {
    if ((char)*piVar6 == '\0') {
      if (iVar4 < 0x200) {
        iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7274)))((int4)(a1),(int4)(A(0x640f24)));
        ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a7278)))((int4)(iVar4));
        iVar4 = 0;
        piVar6 = this + 0x238;
        goto code_r0x0046f9a7;
      }
      break;
    }
    iVar4 = iVar4 + 1;
    piVar6 = piVar6 + 5;
  } while (iVar4 < 0x200);
  goto code_r0x0046f9ce;
  while( true ) {
    iVar4 = iVar4 + 1;
    piVar6 = piVar6 + 5;
    if (0x1ff < iVar4) break;
code_r0x0046f9a7:
    if ((char)*piVar6 != '\0') {
      if (iVar4 < 0x200) {
        uStack_80 = 0;
        if (0 < this[3] + this[2]) {
          piStack_78 = this + 0x238;
          do {
            if ((char)*piStack_78 == '\0') {
              iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7268)))((int4)(a1),(int4)(uStack_80));
              ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a7278)))((int4)(iVar4));
            }
            piStack_78 = piStack_78 + 5;
            uStack_80 = uStack_80 + 1;
          } while ((int4)uStack_80 < this[3] + this[2]);
        }
        goto code_r0x0046f9ce;
      }
      break;
    }
  }
  iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7274)))((int4)(a1),(int4)(A(0x640f20)));
  ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a7278)))((int4)(iVar4));
code_r0x0046f9ce:
  if (0 < this[0xc3c]) {
    iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7274)))((int4)(a1),(int4)(A(0x640f14)));
    ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a7278)))((int4)(iVar4));
    iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a723c)))((int4)(a1),(int4)(this[0xc37]));
    ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a7278)))((int4)(iVar4));
    iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7268)))((int4)(a1),(int4)(this[0xc47]));
    ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a7278)))((int4)(iVar4));
    iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7268)))((int4)(a1),(int4)(this[0xc49]));
    ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a7278)))((int4)(iVar4));
    iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7268)))((int4)(a1),(int4)(this[0xc48]));
    ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a7278)))((int4)(iVar4));
    iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7268)))((int4)(a1),(int4)(this[0xc4c]));
    ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a7278)))((int4)(iVar4));
    iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7268)))((int4)(a1),(int4)(this[0xc4d]));
    ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a7278)))((int4)(iVar4));
    iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7268)))((int4)(a1),(int4)(this[0xc4e]));
    ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a7278)))((int4)(iVar4));
    iVar4 = this[0xc54];
    iVar8 = A(0x63b064);
    piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7268)))((int4)(a1),(int4)(this[0xc53]));
    piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7274)))((int4)(piVar6),(int4)(iVar8));
    iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7268)))((int4)(piVar6),(int4)(iVar4));
    ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a7278)))((int4)(iVar4));
    iVar4 = this[0xc4f];
    iVar8 = A(0x63b064);
    piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7268)))((int4)(a1),(int4)(this[0xc50]));
    piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7274)))((int4)(piVar6),(int4)(iVar8));
    iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7268)))((int4)(piVar6),(int4)(iVar4));
    ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a7278)))((int4)(iVar4));
    iVar4 = this[0xc58];
    iVar8 = A(0x63b064);
    piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7268)))((int4)(a1),(int4)(this[0xc57]));
    piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7274)))((int4)(piVar6),(int4)(iVar8));
    iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7268)))((int4)(piVar6),(int4)(iVar4));
    ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a7278)))((int4)(iVar4));
  }
  iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7274)))((int4)(a1),(int4)(A(0x640f00)));
  ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a7278)))((int4)(iVar4));
  iVar4 = this[0xd72];
  iVar8 = A(0x63b064);
  piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7268)))((int4)(a1),(int4)(this[0xd70]));
  piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7274)))((int4)(piVar6),(int4)(iVar8));
  iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7268)))((int4)(piVar6),(int4)(iVar4));
  ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a7278)))((int4)(iVar4));
  if (0 < this[3]) {
    iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7274)))((int4)(a1),(int4)(A(0x640ef4)));
    ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a7278)))((int4)(iVar4));
    uStack_80 = 0;
    if (0 < this[3]) {
      piStack_7c = this + 0x5446;
      do {
        iVar4 = A(0x63b064);
        piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7268)))((int4)(a1),(int4)(piStack_7c[-2]));
        piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7274)))((int4)(piVar6),(int4)(iVar4));
        iVar4 = piStack_7c[1];
        iVar8 = *piStack_7c;
        iVar24 = A(0x63b064);
        iVar23 = A(0x63b064);
        piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7268)))((int4)(piVar6),(int4)(piStack_7c[-1]));
        piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7274)))((int4)(piVar6),(int4)(iVar23));
        piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7268)))((int4)(piVar6),(int4)(iVar8));
        piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7274)))((int4)(piVar6),(int4)(iVar24));
        piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7268)))((int4)(piVar6),(int4)(iVar4));
        iVar4 = piStack_7c[0xb];
        iVar8 = piStack_7c[10];
        iVar25 = A(0x63b064);
        iVar23 = piStack_7c[9];
        iVar22 = A(0x63b064);
        iVar24 = piStack_7c[8];
        iVar21 = A(0x63b064);
        iVar26 = piStack_7c[7];
        iVar20 = A(0x63b064);
        iVar15 = piStack_7c[6];
        iVar19 = A(0x63b064);
        iVar16 = piStack_7c[5];
        iVar17 = A(0x63b064);
        iVar18 = piStack_7c[4];
        iVar14 = A(0x63b064);
        iVar10 = piStack_7c[3];
        iVar13 = piStack_7c[2];
        iVar12 = A(0x640ef0);
        iVar11 = A(0x63b064);
        iVar9 = A(0x63b064);
        piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7274)))((int4)(piVar6),(int4)(A(0x63b064)));
        piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7268)))((int4)(piVar6),(int4)(iVar13));
        piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7274)))((int4)(piVar6),(int4)(iVar9));
        piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7268)))((int4)(piVar6),(int4)(iVar10));
        piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7274)))((int4)(piVar6),(int4)(iVar11));
        piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7274)))((int4)(piVar6),(int4)(iVar12));
        piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7268)))((int4)(piVar6),(int4)(iVar18));
        piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7274)))((int4)(piVar6),(int4)(iVar14));
        piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7268)))((int4)(piVar6),(int4)(iVar16));
        piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7274)))((int4)(piVar6),(int4)(iVar17));
        piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7268)))((int4)(piVar6),(int4)(iVar15));
        piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7274)))((int4)(piVar6),(int4)(iVar19));
        piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7268)))((int4)(piVar6),(int4)(iVar26));
        piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7274)))((int4)(piVar6),(int4)(iVar20));
        piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7268)))((int4)(piVar6),(int4)(iVar24));
        piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7274)))((int4)(piVar6),(int4)(iVar21));
        piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7268)))((int4)(piVar6),(int4)(iVar23));
        piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7274)))((int4)(piVar6),(int4)(iVar22));
        piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7268)))((int4)(piVar6),(int4)(iVar8));
        piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7274)))((int4)(piVar6),(int4)(iVar25));
        ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7268)))((int4)(piVar6),(int4)(iVar4));
        ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a7278)))((int4)((int4)a1));
        uStack_80 = uStack_80 + 1;
        piStack_7c = piStack_7c + 0xe;
      } while ((int4)uStack_80 < this[3]);
    }
  }
  iVar4 = 0x200;
  piVar6 = this + 0x4a40;
  do {
    if ((piVar6[-0x200] != 0) || (*piVar6 != 0)) {
      if (0 < iVar4) {
        iVar8 = ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7274)))((int4)(a1),(int4)(A(0x640ee4)));
        ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a7278)))((int4)(iVar8));
        uStack_80 = 0;
        if (0 < iVar4) {
          piStack_78 = this + 0x4641;
          do {
            iVar8 = *piStack_78;
            if ((iVar8 != 0) || (piStack_78[0x200] != 0)) {
              iVar23 = piStack_78[0x200];
              iVar26 = A(0x63b064);
              iVar24 = A(0x63b064);
              piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7268)))((int4)(a1),(int4)(uStack_80));
              piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7274)))((int4)(piVar6),(int4)(iVar24));
              piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7268)))((int4)(piVar6),(int4)(iVar8));
              piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7274)))((int4)(piVar6),(int4)(iVar26));
              iVar8 = ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7268)))((int4)(piVar6),(int4)(iVar23));
              ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a7278)))((int4)(iVar8));
            }
            uStack_80 = uStack_80 + 1;
            piStack_78 = piStack_78 + 1;
          } while ((int4)uStack_80 < iVar4);
        }
      }
      break;
    }
    iVar4 = iVar4 + -1;
    piVar6 = piVar6 + -1;
  } while (0 < iVar4);
  if (0 < this[0x4a41]) {
    iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7274)))((int4)(a1),(int4)(A(0x640edc)));
    ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a7278)))((int4)(iVar4));
    uStack_80 = 0;
    if (0 < this[0x4a41]) {
      piStack_7c = this + 0x4a44;
      do {
        iVar4 = A(0x63b064);
        piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7268)))((int4)(a1),(int4)(piStack_7c[-2]));
        piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7274)))((int4)(piVar6),(int4)(iVar4));
        iVar4 = piStack_7c[1];
        iVar8 = *piStack_7c;
        iVar24 = A(0x63b064);
        iVar23 = A(0x63b064);
        piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a723c)))((int4)(piVar6),(int4)(piStack_7c[-1]));
        piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7274)))((int4)(piVar6),(int4)(iVar23));
        piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a723c)))((int4)(piVar6),(int4)(iVar8));
        piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7274)))((int4)(piVar6),(int4)(iVar24));
        piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a723c)))((int4)(piVar6),(int4)(iVar4));
        iVar4 = piStack_7c[2];
        piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7274)))((int4)(piVar6),(int4)(A(0x63b064)));
        iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7268)))((int4)(piVar6),(int4)(iVar4));
        ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a7278)))((int4)(iVar4));
        uStack_80 = uStack_80 + 1;
        piStack_7c = piStack_7c + 5;
      } while ((int4)uStack_80 < this[0x4a41]);
    }
  }
  if (0 < this[0x6c9b]) {
    iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7274)))((int4)(a1),(int4)(A(0x640ecc)));
    ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a7278)))((int4)(iVar4));
    uStack_80 = 0;
    if (0 < this[0x6c9b]) {
      piStack_78 = this + 0x6c9d;
      do {
        iVar4 = piStack_78[1];
        iVar8 = *piStack_78;
        iVar24 = A(0x63b064);
        iVar23 = A(0x63b064);
        piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7268)))((int4)(a1),(int4)(piStack_78[-1]));
        piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7274)))((int4)(piVar6),(int4)(iVar23));
        piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7268)))((int4)(piVar6),(int4)(iVar8));
        piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7274)))((int4)(piVar6),(int4)(iVar24));
        iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7268)))((int4)(piVar6),(int4)(iVar4));
        ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a7278)))((int4)(iVar4));
        uStack_80 = uStack_80 + 1;
        piStack_78 = piStack_78 + 3;
      } while ((int4)uStack_80 < this[0x6c9b]);
    }
  }
  XSpeciesInfo__StreamOut(this,a1);
  iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7274)))((int4)(a1),(int4)(A(0x640ec0)));
  ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a7278)))((int4)(iVar4));
  uStack_80 = 0;
  if (0 < this[3] + this[2]) {
    do {
      if (*(char *)(uStack_80 + 0x35cc + (int4)this) != '\0') {
        iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7268)))((int4)(a1),(int4)(uStack_80));
        ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a7278)))((int4)(iVar4));
      }
      uStack_80 = uStack_80 + 1;
    } while ((int4)uStack_80 < this[3] + this[2]);
  }
  if (0 < this[0xdf3]) {
    iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7274)))((int4)(a1),(int4)(A(0x640eb8)));
    ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a7278)))((int4)(iVar4));
    uStack_80 = 0;
    if (0 < this[0xdf3]) {
      piStack_78 = this + 0xdfd;
      do {
        uVar7 = (uint4)*(uint1 *)(piStack_78 + 1);
        iVar4 = *piStack_78;
        iVar8 = piStack_78[-4];
        iVar20 = A(0x63b064);
        iVar23 = piStack_78[-5];
        iVar19 = A(0x63b064);
        iVar24 = piStack_78[-1];
        iVar17 = A(0x63b064);
        iVar26 = piStack_78[-2];
        iVar14 = A(0x63b064);
        iVar15 = piStack_78[-3];
        iVar12 = A(0x63b064);
        iVar16 = piStack_78[-6];
        iVar11 = A(0x63b064);
        iVar18 = piStack_78[-7];
        iVar9 = A(0x63b064);
        iVar13 = A(0x63b064);
        iVar10 = A(0x63b064);
        piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7268)))((int4)(a1),(int4)(piStack_78[-8]));
        piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7274)))((int4)(piVar6),(int4)(iVar10));
        piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7268)))((int4)(piVar6),(int4)(iVar18));
        piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7274)))((int4)(piVar6),(int4)(iVar13));
        piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7268)))((int4)(piVar6),(int4)(iVar16));
        piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7274)))((int4)(piVar6),(int4)(iVar9));
        piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7268)))((int4)(piVar6),(int4)(iVar15));
        piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7274)))((int4)(piVar6),(int4)(iVar11));
        piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7268)))((int4)(piVar6),(int4)(iVar26));
        piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7274)))((int4)(piVar6),(int4)(iVar12));
        piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7268)))((int4)(piVar6),(int4)(iVar24));
        piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7274)))((int4)(piVar6),(int4)(iVar14));
        piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7268)))((int4)(piVar6),(int4)(iVar23));
        piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7274)))((int4)(piVar6),(int4)(iVar17));
        piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7268)))((int4)(piVar6),(int4)(iVar8));
        piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7274)))((int4)(piVar6),(int4)(iVar19));
        piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7268)))((int4)(piVar6),(int4)(iVar4));
        piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7274)))((int4)(piVar6),(int4)(iVar20));
        iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7268)))((int4)(piVar6),(int4)(uVar7));
        ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a7278)))((int4)(iVar4));
        uStack_80 = uStack_80 + 1;
        piStack_78 = piStack_78 + 10;
      } while ((int4)uStack_80 < this[0xdf3]);
    }
  }
  iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7274)))((int4)(a1),(int4)(A(0x640ea8)));
  ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a7278)))((int4)(iVar4));
  uStack_80 = 0;
  if (0 < this[2]) {
    piStack_78 = this + 0x749c;
    piStack_7c = this + 0x237;
    do {
      iVar4 = *piStack_7c;
      iVar12 = A(0x63b064);
      iVar8 = piStack_78[-0x36a7];
      iVar23 = *piStack_78;
      iVar24 = piStack_78[-0x38a7];
      iVar11 = A(0x63b064);
      iVar26 = piStack_78[-0x200];
      iVar9 = A(0x63b064);
      iVar15 = piStack_78[-0x3aa7];
      iVar13 = A(0x63b064);
      iVar10 = A(0x640ef0);
      iVar18 = A(0x63b064);
      iVar16 = A(0x63b064);
      piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7268)))((int4)(a1),(int4)(piStack_78[-0x3ca7]));
      piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7274)))((int4)(piVar6),(int4)(iVar16));
      piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7268)))((int4)(piVar6),(int4)(iVar15));
      piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7274)))((int4)(piVar6),(int4)(iVar18));
      piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7274)))((int4)(piVar6),(int4)(iVar10));
      piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7268)))((int4)(piVar6),(int4)(iVar26));
      piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7274)))((int4)(piVar6),(int4)(iVar13));
      piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7268)))((int4)(piVar6),(int4)(iVar24));
      piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7274)))((int4)(piVar6),(int4)(iVar9));
      piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7268)))((int4)(piVar6),(int4)(iVar23));
      piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7274)))((int4)(piVar6),(int4)(iVar11));
      piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7268)))((int4)(piVar6),(int4)(iVar8));
      piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7274)))((int4)(piVar6),(int4)(iVar12));
      ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7268)))((int4)(piVar6),(int4)(iVar4));
      ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a7278)))((int4)((int4)a1));
      piStack_78 = piStack_78 + 1;
      uStack_80 = uStack_80 + 1;
      piStack_7c = piStack_7c + 5;
    } while ((int4)uStack_80 < this[2]);
  }
  if (this[0x4005] != this[0x4006]) {
    iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7274)))((int4)(a1),(int4)(A(0x640e9c)));
    ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a7278)))((int4)(iVar4));
    piStack_78 = this + 0x4005;
    uStack_80 = 0;
    do {
      iVar4 = piStack_78[1];
      if (*piStack_78 == iVar4) break;
      iVar23 = A(0x63b064);
      iVar8 = A(0x63b064);
      piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7268)))((int4)(a1),(int4)(*piStack_78));
      piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7274)))((int4)(piVar6),(int4)(iVar8));
      piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7268)))((int4)(piVar6),(int4)(iVar4));
      iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7274)))((int4)(piVar6),(int4)(iVar23));
      ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a7278)))((int4)(iVar4));
      uStack_80 = uStack_80 + 1;
      piStack_78 = piStack_78 + 3;
    } while ((int4)uStack_80 < 0x10);
  }
  iVar8 = this[3] + this[2];
  iVar4 = 0;
  uStack_80 = 0;
  if (0 < iVar8) {
    piVar6 = this + 0x23a;
    do {
      if (0 < *piVar6) break;
      iVar4 = iVar4 + 1;
      piVar6 = piVar6 + 5;
    } while (iVar4 < iVar8);
    uStack_80 = iVar4;
  }
  if ((int4)uStack_80 < iVar8) {
    iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7274)))((int4)(a1),(int4)(A(0x640e8c)));
    ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a7278)))((int4)(iVar4));
    if ((int4)uStack_80 < this[3] + this[2]) {
      piStack_7c = this + uStack_80 * 5 + 0x23a;
      do {
        iStack_70 = 0;
        if (0 < *piStack_7c) {
          piStack_78 = (int4 *)0x0;
          do {
            iVar4 = piStack_7c[-1] + (int4)piStack_78;
            iVar8 = A(0x63b064);
            piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7268)))((int4)(a1),(int4)(uStack_80));
            iVar8 = ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7274)))((int4)(piVar6),(int4)(iVar8));
            iVar4 = sub_474150(iVar8,iVar4);
            ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a7278)))((int4)(iVar4));
            piStack_78 = (int4 *)((int4)piStack_78 + 0x90);
            iStack_70 = iStack_70 + 1;
          } while (iStack_70 < *piStack_7c);
        }
        piStack_7c = piStack_7c + 5;
        uStack_80 = uStack_80 + 1;
      } while ((int4)uStack_80 < this[3] + this[2]);
    }
  }
  if ((int4 *)this[0xc84] != (int4 *)0x0) {
    ClothingAdjustment__StreamOut((int4 *)this[0xc84],a1);
  }
  if ((int4 *)this[0xc85] != (int4 *)0x0) {
    XFurInfo__StreamOut((int4 *)this[0xc85],a1);
  }
  if (piStack_74 != (int4 *)0x0) {
    Clothing__StreamOut((int4 *)this[0xc86],a1);
    Clothing__PutOnAll((int4 *)this[0xc86],piStack_74,false);
  }
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef pcRam005a7268
#undef iRam005aaa90
#undef pcRam005a7274
#undef uStack_80
#undef piStack_7c
#undef piStack_78
#undef piStack_74
#undef iStack_70
#undef iStack_64
#undef piStack_60
#undef iStack_5c
#undef pcStack_58
#undef axStack_4c
#undef iStack_3c
#undef piStack_38
#undef piStack_34
#undef xStack_30
#undef piStack_2c
#undef piStack_28
#undef xStack_24
#undef piStack_20
#undef piStack_1c
#undef xStack_18
#undef piStack_14
#undef piStack_10
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 470390 */
extern int4 __thiscall Linez__SetDefaults(int4 *this);
extern void __thiscall Linez__ReallyLoadLinezFile(int4 *this, char *a1, uint4 a2, int4 *a3, int4 *a4);
void __thiscall Linez__LoadLinezFile(int4 *this, char *a1, int4 *a2, uint4 a3);
void __thiscall Linez__LoadLinezFile(int4 *this, char *a1, int4 *a2, uint4 a3)

{
  Linez__SetDefaults(this);
  Linez__ReallyLoadLinezFile(this,a1,a3,a2,(int4 *)this[0x22c]);
  return;
}

/* 4703c0 */
extern int4 __thiscall XMemory__ctor(int4 *this, int4 *a1);
extern int4 __thiscall XMemory__TestLoadFromFile(int4 *this, char *a1, char *a2, uint4 a3);
extern int4 __cdecl GetFilename(char *a1, char *a2);
extern void __thiscall XMemory__dtor(int4 *this);
extern int4 __thiscall Linez__SetDefaults(int4 *this);
extern int4 __cdecl RemoveFilename(char *a1);
extern void __thiscall Linez__ReallyLoadLinezFile(int4 *this, char *a1, uint4 a2, int4 *a3, int4 *a4);
#define xRam00640f48 (*(xunknown4 *)A(0x640f48))
#define xRam00640f4c (*(xunknown1 *)A(0x640f4c))
bool __thiscall Linez__LoadSexLinezFileIfExists(int4 *this, char *a1, uint4 a2, int4 *a3);
#define xStack_180 (*(xunknown4 *)(_stk+0))
#define xStack_17c (*(xunknown1 *)(_stk+4))
#define piStack_178 (*(int4 **)(_stk+8))
#define aiStack_174 (*(int4 (*) [8])(_stk+12))
#define acStack_154 (*(char (*) [52])(_stk+44))
#define acStack_120 (*(char (*) [276])(_stk+96))
#define xStack_c (*(xunknown4 *)(_stk+372))
#define xStack_8 (*(xunknown4 *)(_stk+376))
#define xStack_4 (*(xunknown4 *)(_stk+380))
bool __thiscall Linez__LoadSexLinezFileIfExists(int4 *this, char *a1, uint4 a2, int4 *a3)

{
  char _stk[384] __attribute__((aligned(4)));

  char cVar1;
  int4 *a1_00;
  char *pcVar2;
  uint4 uVar3;
  uint4 uVar4;
  int4 iVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;









  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  piStack_178 = this;
  a1_00 = (int4 *)this[0x22e];
  xStack_17c = xRam00640f4c;
  xStack_180 = xRam00640f48;
  XMemory__ctor(aiStack_174,a1_00);
  xStack_4 = 0;
  Linez__SetDefaults(this);
  GetFilename(acStack_154,a1);
  uVar3 = 0xffffffff;
  pcVar2 = a1;
  do {
    pcVar6 = pcVar2;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar6 = pcVar2 + 1;
    cVar1 = *pcVar2;
    pcVar2 = pcVar6;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3;
  pcVar2 = pcVar6 + -uVar3;
  pcVar6 = acStack_120;
  for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(xunknown4 *)pcVar6 = *(xunknown4 *)pcVar2;
    pcVar2 = pcVar2 + 4;
    pcVar6 = pcVar6 + 4;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *pcVar6 = *pcVar2;
    pcVar2 = pcVar2 + 1;
    pcVar6 = pcVar6 + 1;
  }
  pcVar2 = (char *)RemoveFilename(acStack_120);
  uVar3 = 0xffffffff;
  pcVar6 = (char *)&xStack_180;
  do {
    pcVar8 = pcVar6;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar8 = pcVar6 + 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar8;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3;
  iVar5 = -1;
  pcVar6 = pcVar2;
  do {
    pcVar7 = pcVar6;
    if (iVar5 == 0) break;
    iVar5 = iVar5 + -1;
    pcVar7 = pcVar6 + 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar7;
  } while (cVar1 != '\0');
  pcVar6 = pcVar8 + -uVar3;
  pcVar8 = pcVar7 + -1;
  for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(xunknown4 *)pcVar8 = *(xunknown4 *)pcVar6;
    pcVar6 = pcVar6 + 4;
    pcVar8 = pcVar8 + 4;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *pcVar8 = *pcVar6;
    pcVar6 = pcVar6 + 1;
    pcVar8 = pcVar8 + 1;
  }
  uVar3 = 0xffffffff;
  pcVar6 = acStack_154;
  do {
    pcVar8 = pcVar6;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar8 = pcVar6 + 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar8;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3;
  iVar5 = -1;
  do {
    pcVar6 = pcVar2;
    if (iVar5 == 0) break;
    iVar5 = iVar5 + -1;
    pcVar6 = pcVar2 + 1;
    cVar1 = *pcVar2;
    pcVar2 = pcVar6;
  } while (cVar1 != '\0');
  pcVar2 = pcVar8 + -uVar3;
  pcVar6 = pcVar6 + -1;
  for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(xunknown4 *)pcVar6 = *(xunknown4 *)pcVar2;
    pcVar2 = pcVar2 + 4;
    pcVar6 = pcVar6 + 4;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *pcVar6 = *pcVar2;
    pcVar2 = pcVar2 + 1;
    pcVar6 = pcVar6 + 1;
  }
  iVar5 = XMemory__TestLoadFromFile(aiStack_174,acStack_120,(char *)A(0x63b9d0),4);
  if (iVar5 != 0) {
    xStack_4 = 0xffffffff;
    XMemory__dtor(aiStack_174);
  }
  else {
    Linez__ReallyLoadLinezFile(piStack_178,acStack_120,a2,a3,(int4 *)piStack_178[0x22c]);
    xStack_4 = 0xffffffff;
    XMemory__dtor(aiStack_174);
  }
  *unaff_FS_OFFSET = xStack_c;
  return iVar5 == 0;
}
#undef xRam00640f48
#undef xRam00640f4c
#undef xStack_180
#undef xStack_17c
#undef piStack_178
#undef aiStack_174
#undef acStack_154
#undef acStack_120
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 470530 */
extern bool __thiscall Linez__LoadSexLinezFileIfExists(int4 *this, char *a1, uint4 a2, int4 *a3);
extern void __thiscall Linez__ReallyLoadLinezFile(int4 *this, char *a1, uint4 a2, int4 *a3, int4 *a4);
void __thiscall Linez__LoadSexLinezFile(int4 *this, char *a1, uint4 a2, int4 *a3);
void __thiscall Linez__LoadSexLinezFile(int4 *this, char *a1, uint4 a2, int4 *a3)

{
  bool bVar1;
  
  bVar1 = Linez__LoadSexLinezFileIfExists(this,a1,a2,a3);
  if (!bVar1) {
    Linez__ReallyLoadLinezFile(this,a1,a2,a3,(int4 *)this[0x22c]);
  }
  return;
}

/* 470570 */
extern int4 __thiscall LinezCache__SetupCache(int4 *this, char *a1, uint4 a2, int4 *a3, char *a4);
extern bool __thiscall LinezCache__GetAOneIntLine(int4 *this, int4 *a1);
extern void __cdecl Linez__ParseALineSpec(int4 *a1, int4 *a2, bool a3, int4 a4);
extern void __thiscall XSpeciesInfo__ParseBodyAreas(int4 *this, int4 *a1);
extern void __thiscall Linez__InitAddedBallz(int4 *this, int4 a1, int4 a2);
extern int4 __stdcall sub_481f90(int4 a1, int4 a2);
extern bool __thiscall LinezCache__LinezGetz(int4 *this, char *a1, uint4 a2);
extern int4 __thiscall sub_472210(int4 *this, int4 a1);
extern int4 __thiscall sub_439310(int4 *this);
extern bool __thiscall LinezDict__SetFilePosition(int4 *this, char *a1);
extern int4 __cdecl sub_42aea0(int4 a1);
extern int4 __stdcall sub_49f220(int4 a1, int4 a2, int4 a3);
extern void __thiscall Linez__SetBodyAreaDefaults(int4 *this);
extern int4 __thiscall Clothing__ctor(int4 *this, int4 *a1, int4 a2);
extern bool __thiscall Linez__GetTwoIntOneLineVal(int4 *this, int4 a1, int4 *a2);
extern void __thiscall Linez__DoGenOverride(int4 *this, char *a1, int4 *a2, int4 *a3, int4 *a4);
extern int4 __thiscall PaintBallInfo__Parse(int4 *this, int4 *a1);
extern void __thiscall XFurInfo__Init(int4 *this);
extern void __cdecl Linez__ParseTexture(int4 *a1, int4 *a2, int4 *a3);
extern bool __thiscall Linez__GetOneStrVal(int4 *this, int4 a1, int4 *a2);
extern int4 __stdcall sub_469940(int4 a1, int4 a2);
extern int4 __stdcall sub_474d40(int4 a1, int4 a2);
extern int4 __thiscall sub_474c40(int4 *this, int4 a1);
extern bool __thiscall Linez__GetTwoIntVal(int4 *this, int4 a1, int4 *a2);
extern bool __thiscall LinezCache__GetATwoIntLine(int4 *this, int4 *a1, int4 *a2, bool a3);
extern int4 __cdecl sub_474bd0(int4 a1);
extern int4 __thiscall LinezDict__GetNextLine(int4 *this);
extern void __thiscall Linez__AddLineSpec(int4 *this, int4 a1);
extern int4 __thiscall PaintBallInfo__ctor(int4 *this);
extern int4 __thiscall ClothingAdjustment__ctor(int4 *this, int4 *a1);
extern void __cdecl XFurInfo__DoParse(int4 *a1, int4 *a2, int4 *a3);
extern void __thiscall XDLink__Detach(int4 *this);
extern bool __thiscall Linez__GetOneIntVal(int4 *this, int4 a1, int4 *a2);
extern void __thiscall Linez__CleanupTextureInfo(int4 *this);
extern int4 __thiscall CircleRenderBlock__op(int4 *this, int4 *a1);
extern void __cdecl PetzDelete(void *a1);
extern int4 __thiscall sub_4721f0(int4 *this, int4 a1);
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
extern void __thiscall XSpeciesInfo__ParseKeyBalls(int4 *this, int4 *a1);
extern void __thiscall Linez__CalcUnusedColorAreas(int4 *this);
extern int4 __thiscall sub_42c6f0(int4 *this, int4 a1);
extern int4 __cdecl sub_463ff0(int4 a1);
#define pcRam005a7298 (*(code **)A(0x5a7298))
#define pcRam005a728c (*(code **)A(0x5a728c))
void __thiscall Linez__ReallyLoadLinezFile(int4 *this, char *a1, uint4 a2, int4 *a3, int4 *a4);
#define iStack_114 (*(int4 *)(_stk+0))
#define piStack_110 (*(int4 **)(_stk+4))
#define piStack_10c (*(int4 **)(_stk+8))
#define piStack_108 (*(int4 **)(_stk+12))
#define piStack_104 (*(int4 **)(_stk+16))
#define piStack_100 (*(int4 **)(_stk+20))
#define piStack_fc (*(int4 **)(_stk+24))
#define apiStack_f8 (*(int4 *(*) [3])(_stk+28))
#define piStack_ec (*(int4 **)(_stk+40))
#define piStack_e8 (*(int4 **)(_stk+44))
#define aiStack_e4 (*(int4 (*) [2])(_stk+48))
#define auStack_dc (*(uint1 (*) [4])(_stk+56))
#define aiStack_d8 (*(int4 (*) [20])(_stk+60))
#define iStack_88 (*(int4 *)(_stk+140))
#define pcStack_84 (*(char **)(_stk+144))
#define piStack_80 (*(int4 **)(_stk+148))
#define piStack_7c (*(int4 **)(_stk+152))
#define pcStack_78 (*(char **)(_stk+156))
#define pcStack_74 (*(char **)(_stk+160))
#define uStack_70 (*(uint4 *)(_stk+164))
#define aiStack_68 (*(int4 (*) [23])(_stk+172))
#define xStack_c (*(xunknown4 *)(_stk+264))
#define xStack_8 (*(xunknown4 *)(_stk+268))
#define xStack_4 (*(xunknown4 *)(_stk+272))
void __thiscall Linez__ReallyLoadLinezFile(int4 *this, char *a1, uint4 a2, int4 *a3, int4 *a4)

{
  char _stk[276] __attribute__((aligned(4)));

  code *pcVar1;
  bool bVar2;
  int4 *piVar3;
  int4 **ppiVar4;
  char *a4_00;
  int4 iVar5;
  int4 *piVar6;
  int4 *piVar7;
  int4 **ppiVar8;
  int4 iVar9;
  int4 *this_00;
  uint4 uVar10;
  int4 *piVar11;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
























  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  piVar6 = (int4 *)this[0x232];
  piVar3 = this + 0x22f;
  piStack_10c = (int4 *)0x0;
  if (a3 != piVar6) {
    if ((int4 *)this[0x230] != piVar3) {
      piVar6[0x5d] = piVar6[0x5d] + -1;
      XDLink__Detach(piVar3);
    }
    this[0x232] = (int4)a3;
    if (a3 != (int4 *)0x0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 4))))((int4)(piVar3),(int4)((int4)(a3 + 0x5a)));
      a3[0x5d] = a3[0x5d] + 1;
    }
    if ((piVar6 != (int4 *)0x0) && (piVar6[0x5d] < 1)) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar6 + 8))))((int4)(piVar6),(int4)(1));
    }
  }
  if (a3 == (int4 *)0x0) {
    iVar5 = -1;
  }
  else {
    iVar5 = a3[0x54];
  }
  this[2] = iVar5;
  if (a2 == 0) {
    piVar3 = (int4 *)((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    piStack_104 = piVar3;
    piStack_110 = (int4 *)0x1;
    ppiVar4 = &piStack_110;
    if (0 < (int4)piVar3) {
      ppiVar4 = &piStack_104;
    }
    a2 = (uint4)*ppiVar4;
  }
  piVar3 = (int4 *)this[0x22d];
  if (piVar3 == (int4 *)0x0) {
    a4_00 = (char *)0x0;
  }
  else {
    a4_00 = (char *)((int4(__attribute__((thiscall))*)(int4))(*(int4*)A(0x5a724c)))((int4)(*(int4 **)(*(int4 *)(*piVar3 + 4) + 4 + (int4)piVar3)));
  }
  iVar5 = LinezCache__SetupCache(a4,a1,a2,(int4 *)this[0x22e],a4_00);
  if (iVar5 == 0) {
    piVar3 = a4 + 0x5f;
    bVar2 = LinezDict__SetFilePosition(piVar3,(char *)A(0x640f38));
    if (bVar2) {
      Linez__ParseTexture(a4,this + 0x233,(int4 *)this[0x22e]);
      this[0x236] = this[0x234];
    }
    iStack_114 = 0;
    while (bVar2 = Linez__GetOneIntVal(this,iStack_114,(int4 *)&piStack_fc), bVar2) {
      bVar2 = LinezDict__SetFilePosition(piVar3,(char *)piStack_fc);
      if ((bVar2) && (apiStack_f8[0] != (int4 *)0x0)) {
        LinezCache__GetAOneIntLine(a4,apiStack_f8[0]);
      }
      iStack_114 = iStack_114 + 1;
    }
    iStack_114 = 0;
    while (bVar2 = Linez__GetOneStrVal(this,iStack_114,(int4 *)&piStack_fc), bVar2) {
      sub_4721f0((int4 *)&pcStack_78,(int4)&piStack_fc);
      bVar2 = LinezDict__SetFilePosition(piVar3,pcStack_78);
      if ((bVar2) && (pcStack_74 != (char *)0x0)) {
        LinezCache__LinezGetz(a4,pcStack_74,uStack_70);
      }
      iStack_114 = iStack_114 + 1;
    }
    if (((char)this[0xcea] == 'X') && (*(char *)((int4)this + 0x33a9) == '\0')) {
      *(xunknown1 *)(this + 0xcea) = 0;
    }
    iStack_114 = 0;
    while (bVar2 = Linez__GetTwoIntVal(this,iStack_114,(int4 *)&piStack_fc), bVar2) {
      sub_472210((int4 *)&pcStack_84,(int4)&piStack_fc);
      bVar2 = LinezDict__SetFilePosition(piVar3,pcStack_84);
      if ((bVar2) && (piStack_80 != (int4 *)0x0)) {
        LinezCache__GetAOneIntLine(a4,piStack_80);
        LinezCache__GetAOneIntLine(a4,piStack_7c);
      }
      iStack_114 = iStack_114 + 1;
    }
    iStack_114 = 0;
    while (bVar2 = Linez__GetTwoIntOneLineVal(this,iStack_114,(int4 *)&piStack_fc), bVar2) {
      sub_472210((int4 *)&pcStack_84,(int4)&piStack_fc);
      bVar2 = LinezDict__SetFilePosition(piVar3,pcStack_84);
      if ((bVar2) && (piStack_80 != (int4 *)0x0)) {
        LinezCache__GetATwoIntLine(a4,piStack_80,piStack_7c,false);
      }
      iStack_114 = iStack_114 + 1;
    }
    bVar2 = LinezDict__SetFilePosition(piVar3,(char *)A(0x640f24));
    if (bVar2) {
      iStack_114 = 0;
      do {
        *(xunknown1 *)(this + iStack_114 * 5 + 0x238) = 1;
        iStack_114 = iStack_114 + 1;
      } while (iStack_114 < 0x200);
      bVar2 = LinezCache__GetAOneIntLine(a4,&iStack_114);
      if (bVar2) {
        if (iStack_114 == -1) {
          AffinityDescriptor__dtor(this_00);
          iStack_114 = 0;
          do {
            *(xunknown1 *)(this + iStack_114 * 5 + 0x238) = 0;
            iStack_114 = iStack_114 + 1;
          } while (iStack_114 < 0x200);
        }
        else {
          do {
            *(xunknown1 *)(this + iStack_114 * 5 + 0x238) = 0;
            bVar2 = LinezCache__GetAOneIntLine(a4,&iStack_114);
          } while (bVar2);
        }
      }
    }
    piVar3 = a4 + 0x5f;
    bVar2 = LinezDict__SetFilePosition(piVar3,(char *)A(0x640f14));
    if (bVar2) {
      this[0xc3c] = this[0x463f];
      LinezCache__GetAOneIntLine(a4,(int4 *)&piStack_108);
      this[0xc37] = (int4)piStack_108;
      LinezCache__GetAOneIntLine(a4,(int4 *)&piStack_108);
      this[0xc47] = (int4)piStack_108;
      LinezCache__GetAOneIntLine(a4,(int4 *)&piStack_108);
      this[0xc49] = (int4)piStack_108;
      LinezCache__GetAOneIntLine(a4,(int4 *)&piStack_108);
      this[0xc48] = (int4)piStack_108;
      LinezCache__GetAOneIntLine(a4,this + 0xc4c);
      LinezCache__GetAOneIntLine(a4,this + 0xc4d);
      LinezCache__GetAOneIntLine(a4,this + 0xc4e);
      LinezCache__GetATwoIntLine(a4,this + 0xc53,this + 0xc54,false);
      LinezCache__GetATwoIntLine(a4,this + 0xc50,this + 0xc4f,false);
      LinezCache__GetATwoIntLine(a4,(int4 *)&piStack_fc,(int4 *)apiStack_f8,false);
      if ((piStack_fc != (int4 *)0x0) || (apiStack_f8[0] != (int4 *)0x0)) {
        this[0xc57] = (int4)piStack_fc;
        this[0xc58] = (int4)apiStack_f8[0];
        this[0xc59] = 1;
      }
    }
    XSpeciesInfo__ParseKeyBalls(this,a4);
    if (this[0xc8b] < 0) {
      this[0xc8b] = this[0x21e] & (this[0x21e] < 0) - 1;
    }
    bVar2 = LinezDict__SetFilePosition(piVar3,(char *)A(0x640f00));
    if (bVar2) {
      LinezCache__GetATwoIntLine(a4,this + 0xd70,this + 0xd72,true);
      iVar5 = sub_474bd0((int4)(this + 0xd70));
      this[0xd71] = iVar5;
    }
    bVar2 = LinezDict__SetFilePosition(piVar3,(char *)A(0x640ef4));
    pcVar1 = pcRam005a728c;
    if (bVar2) {
      *(xunknown1 *)(this + 0x5442) = 0;
      this[3] = 0;
      this[4] = 0;
      this[0x5443] = 0;
      iVar5 = LinezDict__GetNextLine(piVar3);
      while (iVar5 != 0) {
        aiStack_e4[0] = A(0x5a8980);
        ((int4(__attribute__((thiscall))*)(int4))(*(int4*)A(0x5a7290)))((int4)(aiStack_d8));
        piStack_10c = (int4 *)((uint4)piStack_10c | 1);
        xStack_4 = 0;
        ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a7294)))((int4)(aiStack_e4),(int4)(iVar5),(int4)(0));
        *(xunknown4 *)((int4)aiStack_e4 + *(int4 *)(aiStack_e4[0] + 4)) = A(0x5a897c);
        iVar5 = this[3];
        xStack_4 = 1;
        piVar6 = this + iVar5 * 0xe + 0x5444;
        piVar3 = piVar6 + 1;
        *piVar6 = -1;
        piVar6[3] = 0;
        piVar6[2] = 0;
        *piVar3 = 0;
        piVar6[4] = 0xf8;
        piVar6[5] = -1;
        piVar6[6] = 0;
        piVar6[7] = -1;
        piVar6[8] = -1;
        piVar6[9] = 0;
        piVar6[10] = 0;
        piVar6[0xb] = 0;
        piVar6[0xc] = -1;
        piVar6[0xd] = -1;
        piStack_110 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a728c)))((int4)(aiStack_e4),(int4)((int4)piVar6));
        sub_42aea0((int4)piStack_110);
        piStack_110 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a728c)))((int4)(piStack_110),(int4)((int4)piVar3));
        sub_42aea0((int4)piStack_110);
        piStack_110 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a728c)))((int4)(piStack_110),(int4)((int4)(piVar6 + 2)));
        sub_42aea0((int4)piStack_110);
        piStack_110 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a728c)))((int4)(piStack_110),(int4)((int4)(piVar6 + 3)));
        sub_42aea0((int4)piStack_110);
        piStack_110 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a728c)))((int4)(piStack_110),(int4)((int4)(piVar6 + 4)));
        sub_42aea0((int4)piStack_110);
        piStack_110 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a728c)))((int4)(piStack_110),(int4)((int4)(piVar6 + 5)));
        sub_42aea0((int4)piStack_110);
        piStack_110 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a728c)))((int4)(piStack_110),(int4)((int4)&piStack_fc));
        sub_42aea0((int4)piStack_110);
        piStack_110 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a728c)))((int4)(piStack_110),(int4)((int4)(piVar6 + 6)));
        sub_42aea0((int4)piStack_110);
        piStack_110 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a728c)))((int4)(piStack_110),(int4)((int4)(piVar6 + 7)));
        sub_42aea0((int4)piStack_110);
        piStack_110 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a728c)))((int4)(piStack_110),(int4)((int4)(piVar6 + 8)));
        sub_42aea0((int4)piStack_110);
        piStack_110 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a728c)))((int4)(piStack_110),(int4)((int4)(piVar6 + 9)));
        sub_42aea0((int4)piStack_110);
        piStack_110 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a728c)))((int4)(piStack_110),(int4)((int4)(piVar6 + 10)));
        sub_42aea0((int4)piStack_110);
        iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a728c)))((int4)(piStack_110),(int4)((int4)(piVar6 + 0xb)));
        sub_42aea0(iVar5);
        ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a7298)))((int4)((int4)aiStack_e4));
        if ((auStack_dc[*(int4 *)(aiStack_e4[0] + 4)] & 1) == 0) {
          iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a728c)))((int4)(aiStack_e4),(int4)((int4)(piVar6 + 0xc)));
          sub_42aea0(iVar5);
        }
        ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a7298)))((int4)((int4)aiStack_e4));
        if ((auStack_dc[*(int4 *)(aiStack_e4[0] + 4)] & 1) == 0) {
          iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a728c)))((int4)(aiStack_e4),(int4)((int4)(piVar6 + 0xd)));
          sub_42aea0(iVar5);
          if (-1 < piVar6[0xd]) {
            *(xunknown1 *)(this + 0x5442) = 1;
          }
        }
        if (piVar6[4] == 0) {
          piVar6[4] = 0xf4;
        }
        if (piVar6[4] == 0xff) {
          piVar6[4] = 0xf5;
        }
        if (piVar6[4] == 8) {
          piVar6[4] = 0xf8;
        }
        if (piVar6[4] == 9) {
          piVar6[4] = 7;
        }
        if (piVar6[5] == 0) {
          piVar6[5] = 0xf4;
        }
        if (piVar6[5] == 0xff) {
          piVar6[5] = 0xf5;
        }
        if (piVar6[5] == 8) {
          piVar6[5] = 0xf8;
        }
        if (piVar6[5] == 9) {
          piVar6[5] = 7;
        }
        if (this[2] <= *piVar6) {
          iVar5 = *piVar6 - this[2];
          *piVar6 = this[iVar5 * 0xe + 0x5444];
          *piVar3 = *piVar3 + this[iVar5 * 0xe + 0x5445];
          piVar6[2] = piVar6[2] + this[iVar5 * 0xe + 0x5446];
          piVar6[3] = piVar6[3] + this[iVar5 * 0xe + 0x5447];
        }
        iVar5 = this[3];
        xStack_4 = 0xffffffff;
        this[3] = iVar5 + 1;
        ((int4(__attribute__((thiscall))*)(int4))(*(int4*)A(0x5a72b0)))((int4)(aiStack_d8));
        ((int4(__attribute__((thiscall))*)(int4))(*(int4*)A(0x5a72cc)))((int4)(aiStack_d8));
        iVar5 = LinezDict__GetNextLine(a4 + 0x5f);
      }
      this[4] = this[3];
    }
    piVar3 = a4 + 0x5f;
    bVar2 = LinezDict__SetFilePosition(piVar3,(char *)A(0x640ee4));
    if (bVar2) {
      sub_481f90((int4)(this + 0x4641),0x200);
      sub_481f90((int4)(this + 0x4841),0x200);
      iVar5 = LinezDict__GetNextLine(piVar3);
      while (iVar5 != 0) {
        aiStack_e4[0] = A(0x5a8980);
        ((int4(__attribute__((thiscall))*)(int4))(*(int4*)A(0x5a7290)))((int4)(aiStack_d8));
        piStack_10c = (int4 *)((uint4)piStack_10c | 2);
        xStack_4 = 2;
        ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a7294)))((int4)(aiStack_e4),(int4)(iVar5),(int4)(0));
        *(xunknown4 *)((int4)aiStack_e4 + *(int4 *)(aiStack_e4[0] + 4)) = A(0x5a897c);
        xStack_4 = 3;
        iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a728c)))((int4)(aiStack_e4),(int4)((int4)&iStack_114));
        sub_42aea0(iVar5);
        piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a728c)))((int4)(aiStack_e4),(int4)((int4)(this + iStack_114 + 0x4641)));
        sub_42aea0((int4)piVar6);
        ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a728c)))((int4)(piVar6),(int4)((int4)(this + iStack_114 + 0x4841)));
        xStack_4 = 0xffffffff;
        ((int4(__attribute__((thiscall))*)(int4))(*(int4*)A(0x5a72b0)))((int4)(aiStack_d8));
        ((int4(__attribute__((thiscall))*)(int4))(*(int4*)A(0x5a72cc)))((int4)(aiStack_d8));
        iVar5 = LinezDict__GetNextLine(piVar3);
      }
    }
    bVar2 = LinezDict__SetFilePosition(piVar3,(char *)A(0x640ec0));
    if (bVar2) {
      sub_469940((int4)(this + 0xd73),0x200);
      bVar2 = LinezCache__GetAOneIntLine(a4,&iStack_114);
      if (bVar2) {
        do {
          *(xunknown1 *)((int4)(this + 0xd73) + iStack_114) = 1;
          bVar2 = LinezCache__GetAOneIntLine(a4,&iStack_114);
        } while (bVar2);
      }
    }
    bVar2 = LinezDict__SetFilePosition(a4 + 0x5f,(char *)A(0x640edc));
    if (bVar2) {
      this[0x4a41] = 0;
      iVar5 = LinezDict__GetNextLine(a4 + 0x5f);
      while (iVar5 != 0) {
        aiStack_e4[0] = A(0x5a8980);
        ((int4(__attribute__((thiscall))*)(int4))(*(int4*)A(0x5a7290)))((int4)(aiStack_d8));
        piStack_10c = (int4 *)((uint4)piStack_10c | 4);
        xStack_4 = 4;
        ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a7294)))((int4)(aiStack_e4),(int4)(iVar5),(int4)(0));
        *(xunknown4 *)((int4)aiStack_e4 + *(int4 *)(aiStack_e4[0] + 4)) = A(0x5a897c);
        iVar5 = this[0x4a41];
        xStack_4 = 5;
        piVar3 = this + (iVar5 + 0xeda) * 5;
        piStack_110 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a728c)))((int4)(aiStack_e4),(int4)((int4)piVar3));
        sub_42aea0((int4)piStack_110);
        piStack_110 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7238)))((int4)(piStack_110),(int4)((int4)(piVar3 + 1)));
        sub_42aea0((int4)piStack_110);
        piStack_110 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7238)))((int4)(piStack_110),(int4)((int4)(piVar3 + 2)));
        sub_42aea0((int4)piStack_110);
        iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7238)))((int4)(piStack_110),(int4)((int4)(piVar3 + 3)));
        sub_42aea0(iVar5);
        ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a7298)))((int4)((int4)aiStack_e4));
        if ((auStack_dc[*(int4 *)(aiStack_e4[0] + 4)] & 1) == 0) {
          ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a728c)))((int4)(aiStack_e4),(int4)((int4)(piVar3 + 4)));
        }
        else {
          piVar3[4] = *piVar3;
        }
        iVar5 = this[0x4a41];
        xStack_4 = 0xffffffff;
        this[0x4a41] = iVar5 + 1;
        ((int4(__attribute__((thiscall))*)(int4))(*(int4*)A(0x5a72b0)))((int4)(aiStack_d8));
        ((int4(__attribute__((thiscall))*)(int4))(*(int4*)A(0x5a72cc)))((int4)(aiStack_d8));
        iVar5 = LinezDict__GetNextLine(a4 + 0x5f);
      }
    }
    bVar2 = LinezDict__SetFilePosition(a4 + 0x5f,(char *)A(0x640ecc));
    if (bVar2) {
      *(xunknown1 *)(this + 0x6c9a) = 0;
      this[0x6c9b] = 0;
      iVar5 = LinezDict__GetNextLine(a4 + 0x5f);
      while (iVar5 != 0) {
        aiStack_e4[0] = A(0x5a8980);
        ((int4(__attribute__((thiscall))*)(int4))(*(int4*)A(0x5a7290)))((int4)(aiStack_d8));
        piStack_10c = (int4 *)((uint4)piStack_10c | 8);
        xStack_4 = 6;
        ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a7294)))((int4)(aiStack_e4),(int4)(iVar5),(int4)(0));
        *(xunknown4 *)((int4)aiStack_e4 + *(int4 *)(aiStack_e4[0] + 4)) = A(0x5a897c);
        iVar5 = this[0x6c9b];
        xStack_4 = 7;
        piVar3 = this + (iVar5 + 0x2434) * 3;
        piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a728c)))((int4)(aiStack_e4),(int4)((int4)piVar3));
        sub_42aea0((int4)piVar6);
        piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a728c)))((int4)(piVar6),(int4)((int4)(piVar3 + 1)));
        sub_42aea0((int4)piVar6);
        ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a728c)))((int4)(piVar6),(int4)((int4)(piVar3 + 2)));
        iVar5 = this[0x6c9b];
        xStack_4 = 0xffffffff;
        this[0x6c9b] = iVar5 + 1;
        ((int4(__attribute__((thiscall))*)(int4))(*(int4*)A(0x5a72b0)))((int4)(aiStack_d8));
        ((int4(__attribute__((thiscall))*)(int4))(*(int4*)A(0x5a72cc)))((int4)(aiStack_d8));
        iVar5 = LinezDict__GetNextLine(a4 + 0x5f);
      }
      iVar5 = this[0x6c9b];
      iStack_114 = 0;
      if (0 < iVar5) {
        iVar9 = this[2];
        do {
          if ((iVar9 <= this[iStack_114 * 3 + 0x6c9c]) || (iVar9 <= this[iStack_114 * 3 + 0x6c9d]))
          {
            *(xunknown1 *)(this + 0x6c9a) = 1;
            break;
          }
          iStack_114 = iStack_114 + 1;
        } while (iStack_114 < iVar5);
      }
    }
    iStack_88 = 100;
    bVar2 = LinezDict__SetFilePosition(a4 + 0x5f,(char *)A(0x6410d4));
    if (bVar2) {
      LinezCache__GetAOneIntLine(a4,&iStack_88);
    }
    bVar2 = LinezDict__SetFilePosition(a4 + 0x5f,(char *)A(0x640eb8));
    if (bVar2) {
      this[0xdf3] = 0;
      this[0xdf4] = 0;
      sub_474d40((int4)(this + 0xdf5),0x200);
      sub_474d40((int4)(this + 0x21f5),0x200);
      iStack_114 = 0;
      iVar5 = LinezDict__GetNextLine(a4 + 0x5f);
      while (iVar5 != 0) {
        aiStack_e4[0] = A(0x5a8980);
        ((int4(__attribute__((thiscall))*)(int4))(*(int4*)A(0x5a7290)))((int4)(aiStack_d8));
        piStack_10c = (int4 *)((uint4)piStack_10c | 0x10);
        xStack_4 = 8;
        ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a7294)))((int4)(aiStack_e4),(int4)(iVar5),(int4)(0));
        *(xunknown4 *)((int4)aiStack_e4 + *(int4 *)(aiStack_e4[0] + 4)) = A(0x5a897c);
        xStack_4 = 9;
        piVar3 = this + iStack_114 * 10 + 0xdf5;
        Linez__ParseALineSpec(piVar3,aiStack_e4,this[0xc88] == 0,iStack_88);
        if ((*(char *)(*piVar3 + 0x35cc + (int4)this) == '\0') &&
           (*(char *)(piVar3[1] + 0x35cc + (int4)this) == '\0')) {
          Linez__AddLineSpec(this,iStack_114);
        }
        else {
          AffinityDescriptor__dtor((int4 *)piVar3[1]);
          iStack_114 = iStack_114 + -1;
        }
        xStack_4 = 0xffffffff;
        ((int4(__attribute__((thiscall))*)(int4))(*(int4*)A(0x5a72b0)))((int4)(aiStack_d8));
        ((int4(__attribute__((thiscall))*)(int4))(*(int4*)A(0x5a72cc)))((int4)(aiStack_d8));
        iStack_114 = iStack_114 + 1;
        iVar5 = LinezDict__GetNextLine(a4 + 0x5f);
      }
      this[0xdf3] = iStack_114;
      this[0xdf4] = iStack_114;
    }
    bVar2 = LinezDict__SetFilePosition(a4 + 0x5f,(char *)A(0x640ea8));
    if (bVar2) {
      piVar3 = this + 0x39f5;
      iVar5 = 0x200;
      do {
        piVar3[-0x400] = 0xf8;
        *piVar3 = 0xf4;
        piVar3[0x200] = 2;
        piVar3 = piVar3 + 1;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
      sub_49f220((int4)(this + 0x37f5),(int4)(this + 0x35f5),0x200);
      piStack_110 = (int4 *)0xffffffff;
      sub_474c40(this + 0x3df5,(int4)&piStack_110);
      Linez__CalcUnusedColorAreas(this);
      iStack_114 = 0;
      iVar5 = LinezDict__GetNextLine(a4 + 0x5f);
      while (iVar5 != 0) {
        aiStack_e4[0] = A(0x5a8980);
        ((int4(__attribute__((thiscall))*)(int4))(*(int4*)A(0x5a7290)))((int4)(aiStack_d8));
        piStack_10c = (int4 *)((uint4)piStack_10c | 0x20);
        xStack_4 = 10;
        ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a7294)))((int4)(aiStack_e4),(int4)(iVar5),(int4)(0));
        *(xunknown4 *)((int4)aiStack_e4 + *(int4 *)(aiStack_e4[0] + 4)) = A(0x5a897c);
        xStack_4 = 0xb;
        piVar3 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a728c)))((int4)(aiStack_e4),(int4)((int4)(this + iStack_114 + 0x35f5)));
        sub_42aea0((int4)piVar3);
        piVar3 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a728c)))((int4)(piVar3),(int4)((int4)(this + iStack_114 + 0x39f5)));
        sub_42aea0((int4)piVar3);
        piVar3 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a728c)))((int4)(piVar3),(int4)((int4)&piStack_fc));
        sub_42aea0((int4)piVar3);
        piVar3 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a728c)))((int4)(piVar3),(int4)((int4)(this + iStack_114 + 0x729c)));
        sub_42aea0((int4)piVar3);
        piVar3 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a728c)))((int4)(piVar3),(int4)((int4)(this + iStack_114 + 0x3bf5)));
        sub_42aea0((int4)piVar3);
        piVar3 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a728c)))((int4)(piVar3),(int4)((int4)(this + iStack_114 + 0x749c)));
        sub_42aea0((int4)piVar3);
        piVar3 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a728c)))((int4)(piVar3),(int4)((int4)(this + iStack_114 + 0x3df5)));
        sub_42aea0((int4)piVar3);
        ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a728c)))((int4)(piVar3),(int4)((int4)(this + iStack_114 * 5 + 0x237)));
        piVar3 = this + iStack_114 + 0x35f5;
        if (this[iStack_114 + 0x35f5] == 0) {
          *piVar3 = 0xf4;
        }
        if (*piVar3 == 0xff) {
          *piVar3 = 0xf5;
        }
        if (*piVar3 == 8) {
          *piVar3 = 0xf8;
        }
        if (*piVar3 == 9) {
          *piVar3 = 7;
        }
        piVar3 = this + iStack_114 + 0x39f5;
        if (this[iStack_114 + 0x39f5] == 0) {
          *piVar3 = 0xf4;
        }
        if (*piVar3 == 0xff) {
          *piVar3 = 0xf5;
        }
        if (*piVar3 == 8) {
          *piVar3 = 0xf8;
        }
        if (*piVar3 == 9) {
          *piVar3 = 7;
        }
        xStack_4 = 0xffffffff;
        ((int4(__attribute__((thiscall))*)(int4))(*(int4*)A(0x5a72b0)))((int4)(aiStack_d8));
        ((int4(__attribute__((thiscall))*)(int4))(*(int4*)A(0x5a72cc)))((int4)(aiStack_d8));
        iStack_114 = iStack_114 + 1;
        iVar5 = LinezDict__GetNextLine(a4 + 0x5f);
      }
      Linez__CleanupTextureInfo(this);
    }
    piVar3 = a4 + 0x5f;
    bVar2 = LinezDict__SetFilePosition(piVar3,(char *)A(0x641084));
    if (bVar2) {
      piStack_104 = (int4 *)0x80000000;
      piStack_110 = (int4 *)0x80000000;
      iVar5 = LinezDict__GetNextLine(piVar3);
      while (iVar5 != 0) {
        aiStack_e4[0] = A(0x5a8980);
        ((int4(__attribute__((thiscall))*)(int4))(*(int4*)A(0x5a7290)))((int4)(aiStack_d8));
        piStack_10c = (int4 *)((uint4)piStack_10c | 0x40);
        xStack_4 = 0xc;
        ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a7294)))((int4)(aiStack_e4),(int4)(iVar5),(int4)(0));
        *(xunknown4 *)((int4)aiStack_e4 + *(int4 *)(aiStack_e4[0] + 4)) = A(0x5a897c);
        xStack_4 = 0xd;
        piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a728c)))((int4)(aiStack_e4),(int4)((int4)&iStack_114));
        piVar7 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a72f0)))((int4)(piVar6),(int4)((int4)pcRam005a7298));
        if (((*(uint1 *)(*(int4 *)(*piVar7 + 4) + 8 + (int4)piVar7) & 1) == 0) &&
           (((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a72a0)))((int4)(piVar6),(int4)((int4)&piStack_e8)), (char)piStack_e8 != ',')) {
          ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7288)))((int4)(piVar6),(int4)((int4)piStack_e8));
        }
        piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a728c)))((int4)(piVar6),(int4)((int4)&piStack_108));
        piVar7 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a72f0)))((int4)(piVar6),(int4)((int4)pcRam005a7298));
        if (((*(uint1 *)(*(int4 *)(*piVar7 + 4) + 8 + (int4)piVar7) & 1) == 0) &&
           (((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a72a0)))((int4)(piVar6),(int4)((int4)&piStack_ec)), (char)piStack_ec != ',')) {
          ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7288)))((int4)(piVar6),(int4)((int4)piStack_ec));
        }
        if (piStack_108 == (int4 *)0x0) {
          piStack_108 = (int4 *)0xf4;
        }
        else if (piStack_108 == (int4 *)0xff) {
          piStack_108 = (int4 *)0xf5;
        }
        else if (piStack_108 == (int4 *)0x8) {
          piStack_108 = (int4 *)0xf8;
        }
        else if (piStack_108 == (int4 *)0x9) {
          piStack_108 = (int4 *)0x7;
        }
        ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a7298)))((int4)((int4)aiStack_e4));
        if ((auStack_dc[*(int4 *)(aiStack_e4[0] + 4)] & 1) == 0) {
          piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a728c)))((int4)(aiStack_e4),(int4)((int4)&piStack_110));
          piVar7 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a72f0)))((int4)(piVar6),(int4)((int4)pcRam005a7298));
          if (((*(uint1 *)(*(int4 *)(*piVar7 + 4) + 8 + (int4)piVar7) & 1) == 0) &&
             (((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a72a0)))((int4)(piVar6),(int4)((int4)&piStack_100)), (char)piStack_100 != ',')) {
            ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7288)))((int4)(piVar6),(int4)((int4)piStack_100));
          }
        }
        ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a7298)))((int4)((int4)aiStack_e4));
        if ((auStack_dc[*(int4 *)(aiStack_e4[0] + 4)] & 1) == 0) {
          piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a728c)))((int4)(aiStack_e4),(int4)((int4)&piStack_104));
          piVar7 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a72f0)))((int4)(piVar6),(int4)((int4)pcRam005a7298));
          if (((*(uint1 *)(*(int4 *)(*piVar7 + 4) + 8 + (int4)piVar7) & 1) == 0) &&
             (((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a72a0)))((int4)(piVar6),(int4)((int4)&piStack_fc)), (char)piStack_fc != ',')) {
            ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7288)))((int4)(piVar6),(int4)((int4)piStack_fc));
          }
        }
        if (iStack_114 < this[2]) {
          this[iStack_114 + 0x35f5] = (int4)piStack_108;
          if (-2 < (int4)piStack_110) {
            this[iStack_114 + 0x3df5] = (int4)piStack_110;
          }
          if (-2 < (int4)piStack_104) {
            this[iStack_114 * 5 + 0x237] = (int4)piStack_104;
          }
        }
        else {
          iStack_114 = iStack_114 - this[2];
          this[iStack_114 * 0xe + 0x5448] = (int4)piStack_108;
          if (-2 < (int4)piStack_110) {
            this[iStack_114 * 0xe + 0x544b] = (int4)piStack_110;
          }
          if (-2 < (int4)piStack_104) {
            this[iStack_114 * 0xe + 0x5450] = (int4)piStack_104;
          }
        }
        xStack_4 = 0xffffffff;
        ((int4(__attribute__((thiscall))*)(int4))(*(int4*)A(0x5a72b0)))((int4)(aiStack_d8));
        ((int4(__attribute__((thiscall))*)(int4))(*(int4*)A(0x5a72cc)))((int4)(aiStack_d8));
        piStack_104 = (int4 *)0x80000000;
        piStack_110 = (int4 *)0x80000000;
        iVar5 = LinezDict__GetNextLine(piVar3);
      }
      Linez__CleanupTextureInfo(this);
    }
    piStack_fc = (int4 *)A(0x5aa4e4);
    Linez__DoGenOverride(this,(char *)A(0x64106c),a4,this + 0x749c,(int4 *)&piStack_fc);
    piStack_fc = (int4 *)A(0x5aa4dc);
    Linez__DoGenOverride(this,(char *)A(0x64105c),a4,this + 0x729c,(int4 *)&piStack_fc);
    piStack_fc = (int4 *)A(0x5aa4d4);
    Linez__DoGenOverride(this,(char *)A(0x641040),a4,this + 0x39f5,(int4 *)&piStack_fc);
    bVar2 = LinezDict__SetFilePosition(piVar3,(char *)A(0x64102c));
    if (bVar2) {
      iVar5 = LinezDict__GetNextLine(piVar3);
      while (iVar5 != 0) {
        aiStack_e4[0] = A(0x5a8980);
        ((int4(__attribute__((thiscall))*)(int4))(*(int4*)A(0x5a7290)))((int4)(aiStack_d8));
        piStack_10c = (int4 *)((uint4)piStack_10c | 0x80);
        xStack_4 = 0xe;
        ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a7294)))((int4)(aiStack_e4),(int4)(iVar5),(int4)(0));
        *(xunknown4 *)((int4)aiStack_e4 + *(int4 *)(aiStack_e4[0] + 4)) = A(0x5a897c);
        xStack_4 = 0xf;
        piVar3 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a728c)))((int4)(aiStack_e4),(int4)((int4)&iStack_114));
        piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a72f0)))((int4)(piVar3),(int4)((int4)pcRam005a7298));
        if (((*(uint1 *)(*(int4 *)(*piVar6 + 4) + 8 + (int4)piVar6) & 1) == 0) &&
           (((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a72a0)))((int4)(piVar3),(int4)((int4)&piStack_fc)), (char)piStack_fc != ',')) {
          ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7288)))((int4)(piVar3),(int4)((int4)piStack_fc));
        }
        iStack_114 = iStack_114 - this[2];
        piVar3 = this + iStack_114 * 0xe + 0x5445;
        piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a728c)))((int4)(aiStack_e4),(int4)((int4)piVar3));
        sub_42aea0((int4)piVar6);
        piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a728c)))((int4)(piVar6),(int4)((int4)(piVar3 + 1)));
        piVar7 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a72f0)))((int4)(piVar6),(int4)((int4)pcRam005a7298));
        if (((*(uint1 *)(*(int4 *)(*piVar7 + 4) + 8 + (int4)piVar7) & 1) == 0) &&
           (((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a72a0)))((int4)(piVar6),(int4)((int4)&piStack_100)), (char)piStack_100 != ',')) {
          ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7288)))((int4)(piVar6),(int4)((int4)piStack_100));
        }
        piVar3 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a728c)))((int4)(piVar6),(int4)((int4)(piVar3 + 2)));
        piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a72f0)))((int4)(piVar3),(int4)((int4)pcRam005a7298));
        if (((*(uint1 *)(*(int4 *)(*piVar6 + 4) + 8 + (int4)piVar6) & 1) == 0) &&
           (((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a72a0)))((int4)(piVar3),(int4)((int4)&piStack_ec)), (char)piStack_ec != ',')) {
          ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7288)))((int4)(piVar3),(int4)((int4)piStack_ec));
        }
        xStack_4 = 0xffffffff;
        ((int4(__attribute__((thiscall))*)(int4))(*(int4*)A(0x5a72b0)))((int4)(aiStack_d8));
        ((int4(__attribute__((thiscall))*)(int4))(*(int4*)A(0x5a72cc)))((int4)(aiStack_d8));
        iVar5 = LinezDict__GetNextLine(a4 + 0x5f);
      }
    }
    bVar2 = LinezDict__SetFilePosition(a4 + 0x5f,(char *)A(0x640e9c));
    if (bVar2) {
      piVar3 = this + 0x4005;
      for (iVar5 = 0x30; iVar5 != 0; iVar5 = iVar5 + -1) {
        *piVar3 = 0;
        piVar3 = piVar3 + 1;
      }
      piVar3 = this + 0x4035;
      for (iVar5 = 0x600; iVar5 != 0; iVar5 = iVar5 + -1) {
        *piVar3 = 0;
        piVar3 = piVar3 + 1;
      }
      iStack_114 = 0;
      iVar5 = LinezDict__GetNextLine(a4 + 0x5f);
      while (iVar5 != 0) {
        aiStack_e4[0] = A(0x5a8980);
        ((int4(__attribute__((thiscall))*)(int4))(*(int4*)A(0x5a7290)))((int4)(aiStack_d8));
        piStack_10c = (int4 *)((uint4)piStack_10c | 0x100);
        xStack_4 = 0x10;
        ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a7294)))((int4)(aiStack_e4),(int4)(iVar5),(int4)(0));
        *(xunknown4 *)((int4)aiStack_e4 + *(int4 *)(aiStack_e4[0] + 4)) = A(0x5a897c);
        xStack_4 = 0x11;
        piVar3 = this + iStack_114 * 3 + 0x4005;
        piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a728c)))((int4)(aiStack_e4),(int4)((int4)piVar3));
        piVar7 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a72f0)))((int4)(piVar6),(int4)((int4)pcRam005a7298));
        if (((*(uint1 *)(*(int4 *)(*piVar7 + 4) + 8 + (int4)piVar7) & 1) == 0) &&
           (((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a72a0)))((int4)(piVar6),(int4)((int4)&piStack_fc)), (char)piStack_fc != ',')) {
          ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7288)))((int4)(piVar6),(int4)((int4)piStack_fc));
        }
        ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a728c)))((int4)(piVar6),(int4)((int4)(piVar3 + 1)));
        iVar5 = piVar3[1];
        if (iVar5 < this[2]) {
          iVar5 = this[iVar5 + 0x35f5];
        }
        else {
          iVar5 = this[(iVar5 - this[2]) * 0xe + 0x5448];
        }
        piVar3[2] = iVar5;
        iVar5 = *piVar3;
        xStack_4 = 0xffffffff;
        iVar9 = this[(iVar5 + 0x1567) * 3];
        piVar3 = this + (iVar5 + 0x1567) * 3;
        *(xunknown1 *)((int4)piVar3 + iVar9 + 4) = (xunknown1)iStack_114;
        *piVar3 = *piVar3 + 1;
        iStack_114 = iStack_114 + 1;
        ((int4(__attribute__((thiscall))*)(int4))(*(int4*)A(0x5a72b0)))((int4)(aiStack_d8));
        ((int4(__attribute__((thiscall))*)(int4))(*(int4*)A(0x5a72cc)))((int4)(aiStack_d8));
        iVar5 = LinezDict__GetNextLine(a4 + 0x5f);
      }
    }
    else {
      iStack_114 = 0;
      do {
        iVar9 = iStack_114 * 3;
        iVar5 = this[iVar9 + 0x4006];
        if (this[iVar9 + 0x4005] == iVar5) break;
        if (iVar5 < this[2]) {
          iVar5 = this[iVar5 + 0x35f5];
        }
        else {
          iVar5 = this[(iVar5 - this[2]) * 0xe + 0x5448];
        }
        this[iVar9 + 0x4007] = iVar5;
        iStack_114 = iStack_114 + 1;
      } while (iStack_114 < 0x10);
    }
    Linez__SetBodyAreaDefaults(this);
    XSpeciesInfo__ParseBodyAreas(this,a4);
    bVar2 = LinezDict__SetFilePosition(a4 + 0x5f,(char *)A(0x640e8c));
    if (bVar2) {
      iVar5 = LinezDict__GetNextLine(a4 + 0x5f);
      while (iVar5 != 0) {
        aiStack_68[0] = A(0x5a8980);
        ((int4(__attribute__((thiscall))*)(int4))(*(int4*)A(0x5a7290)))((int4)(aiStack_68 + 3));
        piStack_10c = (int4 *)((uint4)piStack_10c | 0x200);
        xStack_4 = 0x12;
        ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a7294)))((int4)(aiStack_68),(int4)(iVar5),(int4)(0));
        *(xunknown4 *)((int4)aiStack_68 + *(int4 *)(aiStack_68[0] + 4)) = A(0x5a897c);
        (*(uint1*)((char*)&xStack_4+0)) = 0x13;
        ((struct{uint4 l:8,h:24;}*)&xStack_4)->h = 0;
        piVar3 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a728c)))((int4)(aiStack_68),(int4)((int4)&iStack_114));
        piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a72f0)))((int4)(piVar3),(int4)((int4)pcRam005a7298));
        if (((*(uint1 *)(*(int4 *)(*piVar6 + 4) + 8 + (int4)piVar6) & 1) == 0) &&
           (((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a72a0)))((int4)(piVar3),(int4)((int4)&piStack_fc)), (char)piStack_fc != ',')) {
          ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7288)))((int4)(piVar3),(int4)((int4)piStack_fc));
        }
        piVar6 = (int4 *)(this[iStack_114 * 5 + 0x23a] + 1);
        piVar3 = this + iStack_114 * 5 + 0x239;
        if (this[iStack_114 * 5 + 0x23b] < (int4)piVar6) {
          piVar7 = (int4 *)(this[iStack_114 * 5 + 0x23b] * 2);
          piStack_e8 = piVar6;
          piStack_ec = piVar7;
          piStack_100 = (int4 *)0x1;
          ppiVar4 = &piStack_100;
          if (0 < (int4)piVar7) {
            ppiVar4 = &piStack_ec;
          }
          ppiVar8 = &piStack_e8;
          if ((int4)piVar6 <= (int4)*ppiVar4) {
            ppiVar8 = ppiVar4;
          }
          sub_42c6f0(piVar3,(int4)*ppiVar8);
        }
        iVar5 = piVar3[1];
        piVar3[1] = iVar5 + 1;
        piStack_100 = (int4 *)((iVar5 + 1) * 0x90 + -0x90 + *piVar3);
        piStack_ec = piStack_100;
        piVar3 = piStack_100;
        for (iVar5 = 0x24; iVar5 != 0; iVar5 = iVar5 + -1) {
          *piVar3 = 0;
          piVar3 = piVar3 + 1;
        }
        iVar5 = 0;
        do {
          piVar3 = piStack_100;
          piStack_e8 = piStack_100;
          (*(uint1*)((char*)&xStack_4+0)) = 0x14;
          (*(uint1*)((char*)&xStack_4+0)) = 0x14;
          if (piStack_100 != (int4 *)0x0) {
            PaintBallInfo__ctor(piStack_100);
          }
          piStack_100 = piVar3 + 0x24;
          (*(uint1*)((char*)&xStack_4+0)) = 0x13;
          (*(uint1*)((char*)&xStack_4+0)) = 0x13;
          bVar2 = iVar5 != 0;
          iVar5 = iVar5 + -1;
        } while (bVar2);
        iVar9 = PaintBallInfo__Parse(piStack_ec,aiStack_68);
        iVar5 = *(int4 *)(iVar9 + 0x34);
        if ((-1 < iVar5) && (this[5] < 2)) {
          if (iVar5 != this[iVar5 * 5 + 0x237]) {
            AffinityDescriptor__dtor((int4 *)this[iVar5 * 5 + 0x237]);
          }
          *(int4 *)(iVar9 + 0x34) = this[*(int4 *)(iVar9 + 0x34) * 5 + 0x237];
        }
        xStack_4 = 0xffffffff;
        ((int4(__attribute__((thiscall))*)(int4))(*(int4*)A(0x5a72b0)))((int4)(aiStack_68 + 3));
        ((int4(__attribute__((thiscall))*)(int4))(*(int4*)A(0x5a72cc)))((int4)(aiStack_68 + 3));
        iVar5 = LinezDict__GetNextLine(a4 + 0x5f);
      }
      iStack_114 = 0;
      do {
        iVar5 = this[iStack_114 * 5 + 0x23a];
        piVar3 = this + iStack_114 * 5 + 0x239;
        piStack_108 = piVar3;
        if (iVar5 < piVar3[2]) {
          piStack_10c = (int4 *)*piVar3;
          piVar3[2] = iVar5;
          piStack_fc = (int4 *)sub_463ff0(iVar5 * 0x90);
          piStack_110 = (int4 *)piVar3[1];
          *piVar3 = (int4)piStack_fc;
          piVar3 = piStack_fc;
          for (uVar10 = (uint4)((int4)piStack_110 * 0x90) >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
            *piVar3 = 0;
            piVar3 = piVar3 + 1;
          }
          for (iVar5 = 0; iVar5 != 0; iVar5 = iVar5 + -1) {
            *(xunknown1 *)piVar3 = 0;
            piVar3 = (int4 *)((int4)piVar3 + 1);
          }
          if (piStack_110 != (int4 *)0x0) {
            do {
              piVar3 = piStack_fc;
              piStack_100 = piStack_fc;
              xStack_4 = 0x15;
              if (piStack_fc != (int4 *)0x0) {
                piStack_fc[0x13] = 0;
                piStack_fc[0x14] = 0xf4;
                piStack_fc[0x15] = 0xf4;
                piStack_fc[0x16] = 0;
                piStack_fc[0x17] = 0;
                piStack_fc[0x18] = 0;
                *(xunknown1 *)(piStack_fc + 0x19) = 0;
                piStack_fc[0x1a] = -1;
                sub_439310(piStack_fc + 0x1b);
                piVar3[0x1f] = 0;
                piVar3[0x20] = 0;
                piVar3[0x21] = 0;
                piVar3[0x22] = 0;
              }
              piStack_fc = piVar3 + 0x24;
              piStack_110 = (int4 *)((int4)piStack_110 + -1);
              xStack_4 = 0xffffffff;
            } while (piStack_110 != (int4 *)0x0);
          }
          piStack_110 = (int4 *)*piStack_108;
          piVar3 = (int4 *)piStack_108[1];
          if (0 < (int4)piVar3) {
            piStack_104 = piVar3;
            piVar6 = piStack_10c;
            do {
              piVar3 = piStack_110;
              piStack_110 = piStack_110 + 0x24;
              piVar7 = piVar6;
              piVar11 = piVar3;
              for (iVar5 = 6; iVar5 != 0; iVar5 = iVar5 + -1) {
                *piVar11 = *piVar7;
                piVar7 = piVar7 + 1;
                piVar11 = piVar11 + 1;
              }
              piVar3[6] = piVar6[6];
              piVar3[7] = piVar6[7];
              piVar3[8] = piVar6[8];
              piVar3[9] = piVar6[9];
              piVar3[10] = piVar6[10];
              piVar3[0xb] = piVar6[0xb];
              piVar3[0xc] = piVar6[0xc];
              piVar3[0xd] = piVar6[0xd];
              piVar3[0xe] = piVar6[0xe];
              piVar3[0xf] = piVar6[0xf];
              piVar3[0x10] = piVar6[0x10];
              *(char *)(piVar3 + 0x11) = (char)piVar6[0x11];
              piVar3[0x12] = piVar6[0x12];
              CircleRenderBlock__op(piVar3 + 0x13,piVar6 + 0x13);
              piStack_104 = (int4 *)((int4)piStack_104 + -1);
              piVar6 = piVar6 + 0x24;
            } while (piStack_104 != (int4 *)0x0);
            piStack_104 = (int4 *)0x0;
          }
          piStack_fc = (int4 *)piStack_108[1];
          if (piStack_10c != (int4 *)0x0) {
            PetzDelete(piStack_10c);
          }
        }
        iStack_114 = iStack_114 + 1;
      } while (iStack_114 < 0x200);
    }
    piStack_fc = (int4 *)sub_463ff0(0x218);
    xStack_4 = 0x16;
    if (piStack_fc == (int4 *)0x0) {
      iVar5 = 0;
    }
    else {
      iVar5 = Clothing__ctor(piStack_fc,a4,this[6]);
    }
    xStack_4 = 0xffffffff;
    this[0xc86] = iVar5;
    bVar2 = LinezDict__SetFilePosition(a4 + 0x5f,(char *)A(0x63c31c));
    if (bVar2) {
      piStack_fc = (int4 *)sub_463ff0(0x1b0);
      xStack_4 = 0x17;
      if (piStack_fc == (int4 *)0x0) {
        iVar5 = 0;
      }
      else {
        iVar5 = ClothingAdjustment__ctor(piStack_fc,a4);
      }
      xStack_4 = 0xffffffff;
      this[0xc84] = iVar5;
    }
    XFurInfo__DoParse(this + 0xc85,this,a4);
    Linez__InitAddedBallz(this,0,this[3]);
    Linez__CalcUnusedColorAreas(this);
    piVar3 = this + 0x35f5;
    iVar5 = 0xdfd4 - (int4)piVar3;
    iVar9 = 0x200;
    do {
      *(int4 *)((int4)piVar3 + (int4)this + iVar5) = *piVar3;
      piVar3 = piVar3 + 1;
      iVar9 = iVar9 + -1;
    } while (iVar9 != 0);
    piVar3 = (int4 *)this[0xc85];
    *(xunknown1 *)(this + 1) = 1;
    if (piVar3 != (int4 *)0x0) {
      XFurInfo__Init(piVar3);
    }
  }
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef pcRam005a7298
#undef pcRam005a728c
#undef iStack_114
#undef piStack_110
#undef piStack_10c
#undef piStack_108
#undef piStack_104
#undef piStack_100
#undef piStack_fc
#undef apiStack_f8
#undef piStack_ec
#undef piStack_e8
#undef aiStack_e4
#undef auStack_dc
#undef aiStack_d8
#undef iStack_88
#undef pcStack_84
#undef piStack_80
#undef piStack_7c
#undef pcStack_78
#undef pcStack_74
#undef uStack_70
#undef aiStack_68
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 473af0 */
void __thiscall Linez__AverageFatList(int4 *this, int4 *a1, int4 *a2, int4 a3);
void __thiscall Linez__AverageFatList(int4 *this, int4 *a1, int4 *a2, int4 a3)

{
  int4 iVar1;
  int4 *piVar2;
  int4 iVar3;
  int4 *piVar4;
  int4 *piVar5;
  
  piVar2 = a2;
  iVar3 = (int4)a1 - (int4)a2;
  piVar4 = a2 + 0x4840;
  a2 = (int4 *)0x200;
  piVar5 = this + 0x4a40;
  while( true ) {
    iVar1 = *(int4 *)(iVar3 + (int4)piVar4);
    *(int4 *)((int4)this + (4 - (int4)piVar2) + (int4)(piVar4 + -1)) =
         ((*piVar4 - iVar1) * a3) / 100 + iVar1;
    iVar1 = *(int4 *)((int4)a1 + (4 - (int4)this) + (int4)(piVar5 + -1));
    a2 = (int4 *)((int4)a2 + -1);
    *piVar5 = ((piVar4[0x200] - iVar1) * a3) / 100 + iVar1;
    if (a2 == (int4 *)0x0) break;
    piVar4 = piVar4 + -1;
    piVar5 = piVar5 + -1;
  }
  return;
}

/* 473ba0 */
extern int4 __stdcall sub_474da0(int4 a1, int4 a2);
void __thiscall Linez__AverageBallMoveList(int4 *this, int4 *a1, int4 a2, int4 *a3, int4 a4, int4 a5);
#define iStack_10 (*(int4 *)(_stk+0))
void __thiscall Linez__AverageBallMoveList(int4 *this, int4 *a1, int4 a2, int4 *a3, int4 a4, int4 a5)

{
  char _stk[16] __attribute__((aligned(4)));

  int4 iVar1;
  int4 iVar2;
  int4 iVar3;
  int4 iVar4;
  int4 iVar5;
  int4 *piVar6;
  int4 *piVar7;
  int4 *piVar8;
  int4 *piVar9;

  
  this[0x4a41] = 0;
  sub_474da0((int4)(this + 0x4a42),0x200);
  if (0 < a2) {
    iStack_10 = a2;
    piVar6 = a1;
    do {
      iVar4 = 0;
      if (0 < a4) {
        piVar7 = a3;
code_r0x00473bf5:
        if ((*piVar7 != *piVar6) || (piVar7[4] != piVar6[4])) goto code_r0x00473c01;
        piVar8 = piVar6;
        piVar9 = this + (this[0x4a41] + 0xeda) * 5;
        for (iVar5 = 5; iVar5 != 0; iVar5 = iVar5 + -1) {
          *piVar9 = *piVar8;
          piVar8 = piVar8 + 1;
          piVar9 = piVar9 + 1;
        }
        iVar5 = piVar6[2];
        iVar1 = piVar7[2];
        iVar2 = piVar7[3];
        iVar3 = piVar6[3];
        piVar8 = this + this[0x4a41] * 5 + 0x4a43;
        *piVar8 = ((piVar7[1] - piVar6[1]) * a5) / 100 + piVar6[1];
        piVar8[1] = ((iVar1 - iVar5) * a5) / 100 + iVar5;
        piVar8[2] = ((iVar2 - iVar3) * a5) / 100 + iVar3;
        this[0x4a41] = this[0x4a41] + 1;
        if (a4 <= iVar4) goto code_r0x00473ce1;
        goto code_r0x00473d03;
      }
code_r0x00473ce1:
      iVar4 = this[0x4a41];
      this[0x4a41] = iVar4 + 1;
      piVar7 = piVar6;
      piVar8 = this + iVar4 * 5 + 0x4a42;
      for (iVar5 = 5; iVar5 != 0; iVar5 = iVar5 + -1) {
        *piVar8 = *piVar7;
        piVar7 = piVar7 + 1;
        piVar8 = piVar8 + 1;
      }
code_r0x00473d03:
      piVar6 = piVar6 + 5;
      iStack_10 = iStack_10 + -1;
    } while (iStack_10 != 0);
  }
  if (0 < a4) {
    do {
      iVar4 = 0;
      if (0 < a2) {
        piVar6 = a1;
        do {
          if ((*a3 == *piVar6) && (a3[4] == piVar6[4])) {
            if (iVar4 < a2) goto code_r0x00473d78;
            break;
          }
          iVar4 = iVar4 + 1;
          piVar6 = piVar6 + 5;
        } while (iVar4 < a2);
      }
      iVar4 = this[0x4a41];
      this[0x4a41] = iVar4 + 1;
      piVar6 = a3;
      piVar7 = this + iVar4 * 5 + 0x4a42;
      for (iVar5 = 5; iVar5 != 0; iVar5 = iVar5 + -1) {
        *piVar7 = *piVar6;
        piVar6 = piVar6 + 1;
        piVar7 = piVar7 + 1;
      }
code_r0x00473d78:
      a3 = a3 + 5;
      a4 = a4 + -1;
    } while (a4 != 0);
  }
  return;
code_r0x00473c01:
  iVar4 = iVar4 + 1;
  piVar7 = piVar7 + 5;
  if (a4 <= iVar4) goto code_r0x00473ce1;
  goto code_r0x00473bf5;
}
#undef iStack_10

/* 473d90 */
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
void __thiscall Linez__AverageBallAddedList(int4 *this, int4 *a1, int4 *a2, int4 a3);
void __thiscall Linez__AverageBallAddedList(int4 *this, int4 *a1, int4 *a2, int4 a3)

{
  int4 iVar1;
  int4 iVar2;
  int4 *piVar3;
  int4 iVar4;
  int4 *piVar5;
  int4 *piVar6;
  int4 *piVar7;
  int4 *piVar8;
  
  piVar5 = a1;
  *(char *)(this + 0x5442) = (char)a1[0x5442];
  this[0x5443] = a1[0x5443];
  this[3] = a1[3];
  this[4] = a1[4];
  if (0 < a1[3]) {
    piVar3 = (int4 *)(((int4)(a1 + 0x5444) - (int4)a1) + (int4)this);
    piVar6 = a1 + 0x5444;
    a1 = (int4 *)a1[3];
    do {
      piVar7 = piVar6;
      piVar8 = piVar3;
      for (iVar4 = 0xe; iVar4 != 0; iVar4 = iVar4 + -1) {
        *piVar8 = *piVar7;
        piVar7 = piVar7 + 1;
        piVar8 = piVar8 + 1;
      }
      piVar3 = piVar3 + 0xe;
      a1 = (int4 *)((int4)a1 + -1);
      piVar6 = piVar6 + 0xe;
    } while (a1 != (int4 *)0x0);
  }
  if ((piVar5[3] == a2[3]) && (piVar5[4] == a2[4])) {
    a1 = (int4 *)0x0;
    if (0 < this[3]) {
      piVar5 = this + 0x5445;
      piVar6 = a2 + 0x5446;
      do {
        iVar4 = *(int4 *)((int4)this + (-0x38 - (int4)a2) + (int4)(piVar6 + 0xe));
        iVar1 = *piVar6;
        iVar2 = piVar6[1];
        *piVar5 = ((piVar6[-1] - *piVar5) * a3) / 100 + *piVar5;
        piVar5[1] = ((iVar1 - iVar4) * a3) / 100 + iVar4;
        piVar5[2] = ((iVar2 - piVar5[2]) * a3) / 100 + piVar5[2];
        piVar5[5] = ((piVar6[4] - piVar5[5]) * a3) / 100 + piVar5[5];
        a1 = (int4 *)((int4)a1 + 1);
        piVar5[8] = ((piVar6[7] - piVar5[8]) * a3) / 100 + piVar5[8];
        piVar5 = piVar5 + 0xe;
        piVar6 = piVar6 + 0xe;
      } while ((int4)a1 < this[3]);
      return;
    }
  }
  else {
    AffinityDescriptor__dtor((int4 *)piVar5[0x22c]);
  }
  return;
}

/* 473f50 */
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
void __thiscall Linez__AverageBallProjectList(int4 *this, int4 *a1, int4 a2, int4 *a3, int4 a4, int4 a5);
#define piStack_10 (*(int4 **)(_stk+0))
#define iStack_c (*(int4 *)(_stk+4))
void __thiscall Linez__AverageBallProjectList(int4 *this, int4 *a1, int4 a2, int4 *a3, int4 a4, int4 a5)

{
  char _stk[16] __attribute__((aligned(4)));

  int4 iVar1;
  int4 *this_00;
  int4 *piVar2;
  int4 iVar3;
  int4 *piVar4;
  int4 iVar5;
  int4 *piVar6;


  
  piVar4 = a3;
  *(xunknown1 *)(this + 0x6c9a) = 0;
  piVar2 = &a2;
  if (a2 <= a4) {
    piVar2 = &a4;
  }
  iVar1 = *piVar2;
  piStack_10 = (int4 *)0x0;
  iStack_c = 0;
  if (iVar1 < 1) {
    this[0x6c9b] = 0;
    return;
  }
  piVar6 = this + 0x6c9c;
  a3 = (int4 *)((int4)a3 - (int4)a1);
  piVar2 = a1 + 1;
  do {
    if ((int4)piStack_10 < a2) {
      if ((int4)piStack_10 < a4) {
        *piVar6 = piVar2[-1];
        piVar6[1] = *piVar2;
        piVar6[2] = piVar2[1];
        if ((piVar2[-1] != *piVar4) || (*piVar2 != *(int4 *)((int4)a3 + (int4)piVar2))) {
          piVar6[2] = ((100 - piVar2[1]) * a5) / 100 + piVar2[1];
          AffinityDescriptor__dtor(piStack_10);
          goto code_r0x004740ba;
        }
        iVar5 = piVar2[1];
        iVar3 = piVar4[2];
      }
      else {
        *piVar6 = piVar2[-1];
        piVar6[1] = *piVar2;
        iVar3 = 100;
        piVar6[2] = piVar2[1];
        iVar5 = piVar2[1];
      }
      piVar6[2] = ((iVar3 - iVar5) * a5) / 100 + iVar5;
    }
    else {
      *piVar6 = *piVar4;
      piVar6[1] = piVar4[1];
      piVar6[2] = piVar4[2];
      piVar6[2] = ((piVar4[2] + -100) * a5) / 100 + 100;
    }
code_r0x004740ba:
    this_00 = (int4 *)this[2];
    if ((*piVar6 < this[3] + (int4)this_00) && (piVar6[1] < this[3] + (int4)this_00)) {
      if (((int4)this_00 <= *piVar6) || ((int4)this_00 <= piVar6[1])) {
        *(xunknown1 *)(this + 0x6c9a) = 1;
      }
    }
    else {
      AffinityDescriptor__dtor(this_00);
      iStack_c = iStack_c + -1;
      piVar6 = piVar6 + -3;
    }
    piStack_10 = (int4 *)((int4)piStack_10 + 1);
    piVar2 = piVar2 + 3;
    piVar4 = piVar4 + 3;
    iStack_c = iStack_c + 1;
    piVar6 = piVar6 + 3;
    if (iVar1 <= (int4)piStack_10) {
      this[0x6c9b] = iStack_c;
      return;
    }
  } while( true );
}
#undef piStack_10
#undef iStack_c
