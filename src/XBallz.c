#include "petz.h"
extern void __cdecl dlx_balls_in(int4 *b,int4 *c); extern void __cdecl dlx_balls_out(int4 *b,int4 *c,int4 *state);

/* 453bd0 */
extern void __thiscall CharacterSprite__DispatchGoals(int4 *this, int4 a1, int4 *a2);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XMemory__XUnlock(int4 *this);
extern int4 __cdecl sub_45b3a0(int4 a1);
extern int4 __stdcall sub_48ad00(int4 a1, int4 a2);
extern int4 __cdecl sub_406510(int4 a1);
extern int4 __thiscall sub_45b430(int4 *this, int4 a1);
extern void __thiscall XDLink__dtor(int4 *this);
extern void __thiscall XBallzData___ClearBallDataMemory(int4 *this);
void __thiscall XBallz__dtor(int4 *this);
#define iStack_18 (*(int4 *)(_stk+0))
#define xStack_c (*(xunknown4 *)(_stk+12))
#define xStack_8 (*(xunknown4 *)(_stk+16))
#define uStack_4 (*(uint4 *)(_stk+20))
void __thiscall XBallz__dtor(int4 *this)

{
  char _stk[24] __attribute__((aligned(4)));

  void *a1;
  int4 *a2;
  uint4 uVar1;
  int4 *piVar2;
  xunknown4 *pxVar3;
  int4 *piVar4;
  int4 iVar5;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;




  
  uStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  *this = A(0x5a955c);
  this[0x5a] = A(0x5a954c);
  uStack_4 = 1;
  piVar2 = this + 0x433;
  iStack_18 = 4;
  do {
    a1 = (void *)*piVar2;
    if (a1 != (void *)0x0) {
      a2 = *(int4 **)((int4)a1 + 0x548);
      piVar4 = (int4 *)((int4)a1 + 0x544);
      iVar5 = *piVar4;
      (*(uint1*)((char*)&uStack_4+0)) = 2;
      (*(uint1*)((char*)&uStack_4+0)) = 2;
      CharacterSprite__DispatchGoals(piVar4,iVar5,a2);
      sub_406510((int4)piVar4);
      piVar4 = *(int4 **)((int4)a1 + 0xf4);
      (*(uint1*)((char*)&uStack_4+0)) = 1;
      uStack_4 = CONCAT31((((uint4)uStack_4>>8)&0xffffff),1);
      if (piVar4 != (int4 *)0x0) {
        sub_45b430(piVar4,1);
        *(xunknown4 *)((int4)a1 + 0xf4) = 0;
      }
      PetzDelete(a1);
      *piVar2 = 0;
    }
    piVar2 = piVar2 + 1;
    iStack_18 = iStack_18 + -1;
  } while (iStack_18 != 0);
  if ((int4 *)this[0x1ecc] != (int4 *)0x0) {
    XMemory__XUnlock((int4 *)this[0x1ecc]);
  }
  piVar2 = (int4 *)this[0x1ecc];
  if (piVar2 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar2)))((int4)(piVar2),(int4)(1));
    this[0x1ecc] = 0;
  }
  uVar1 = uStack_4;
  this[0x1ecd] = 0;
  iVar5 = this[0x438];
  pxVar3 = (xunknown4 *)this[0x437];
  (*(uint1*)((char*)&uStack_4+0)) = 0;
  uStack_4 = uVar1 & 0xffffff00;
  if (iVar5 != 0) {
    do {
      piVar2 = (int4 *)*pxVar3;
      if (piVar2 != (int4 *)0x0) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar2)))((int4)(piVar2),(int4)(1));
        *pxVar3 = 0;
      }
      pxVar3 = pxVar3 + 1;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  if ((void *)this[0x437] != (void *)0x0) {
    PetzDelete((void *)this[0x437]);
    this[0x437] = 0;
  }
  *this = A(0x5a94f8);
  this[0x5a] = A(0x5a94e8);
  piVar2 = (int4 *)this[0x5e];
  uStack_4 = 4;
  if (piVar2 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 8))))((int4)(piVar2),(int4)(1));
    this[0x5e] = 0;
  }
  piVar2 = (int4 *)this[0x5f];
  if (piVar2 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 8))))((int4)(piVar2),(int4)(1));
    this[0x5f] = 0;
  }
  piVar4 = (int4 *)(-(uint4)(this != (int4 *)0x0) & (uint4)(this + 0x5a));
  *piVar4 = A(0x5a76d0);
  piVar2 = (int4 *)piVar4[1];
  (*(uint1*)((char*)&uStack_4+0)) = 5;
  uStack_4 = CONCAT31((((uint4)uStack_4>>8)&0xffffff),5);
  while (piVar2 != piVar4) {
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)*piVar2)))((int4)(piVar2));
    piVar2 = (int4 *)piVar4[1];
  }
  XDLink__dtor(piVar4);
  *this = A(0x5a94d4);
  uStack_4 = 8;
  XBallzData___ClearBallDataMemory(this);
  sub_45b3a0((int4)(this + 4));
  iVar5 = this[0x52];
  (*(uint1*)((char*)&uStack_4+0)) = 7;
  (*(uint1*)((char*)&uStack_4+0)) = 7;
  sub_48ad00((int4)(this + 0x51),iVar5);
  iVar5 = this[0x4f];
  (*(uint1*)((char*)&uStack_4+0)) = 6;
  uStack_4 = CONCAT31((((uint4)uStack_4>>8)&0xffffff),6);
  sub_48ad00((int4)(this + 0x4e),iVar5);
  XDLink__dtor(this);
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef iStack_18
#undef xStack_c
#undef xStack_8
#undef uStack_4

/* 453e50 */
extern void __thiscall XMemory__XUnlock(int4 *this);
extern void __thiscall XDLink__Detach(int4 *this);
extern void __thiscall XBallz__SetupBallzCache(int4 *this);
extern void __thiscall XBallz__InitAddedBallz(int4 *this);
extern void __thiscall XBallz__LoadTextures(int4 *this, bool a1);
extern void __thiscall XBallzData___LoadBallzHeader(int4 *this);
extern void __thiscall XBallzDataBase__FirstTimeBallMods(int4 *this);
extern int4 __thiscall XMemory__XLock(int4 *this, bool a1, bool a2);
void __thiscall XBallz__InitBallz(int4 *this, char *a1, int4 *a2, char *a3);
void __thiscall XBallz__InitBallz(int4 *this, char *a1, int4 *a2, char *a3)

{
  char cVar1;
  int4 iVar2;
  int2 *piVar3;
  uint4 uVar4;
  uint4 uVar5;
  int4 *piVar6;
  int4 iVar7;
  char *pcVar8;
  char *pcVar9;
  int4 *piVar10;
  
  *(int4 **)(this[3] + 0x184) = a2;
  uVar4 = 0xffffffff;
  pcVar8 = a1;
  do {
    pcVar9 = pcVar8;
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    pcVar9 = pcVar8 + 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar9;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4;
  piVar6 = (int4 *)(pcVar9 + -uVar4);
  piVar10 = this + 5;
  for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *piVar10 = *piVar6;
    piVar6 = piVar6 + 1;
    piVar10 = piVar10 + 1;
  }
  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(char *)piVar10 = (char)*piVar6;
    piVar6 = (int4 *)((int4)piVar6 + 1);
    piVar10 = (int4 *)((int4)piVar10 + 1);
  }
  uVar4 = 0xffffffff;
  pcVar8 = a3;
  do {
    pcVar9 = pcVar8;
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    pcVar9 = pcVar8 + 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar9;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4;
  piVar6 = (int4 *)(pcVar9 + -uVar4);
  piVar10 = this + 0x46;
  for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *piVar10 = *piVar6;
    piVar6 = piVar6 + 1;
    piVar10 = piVar10 + 1;
  }
  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(char *)piVar10 = (char)*piVar6;
    piVar6 = (int4 *)((int4)piVar6 + 1);
    piVar10 = (int4 *)((int4)piVar10 + 1);
  }
  XBallzData___LoadBallzHeader(this);
  iVar2 = this[0x61];
  if (iVar2 != 0) {
    piVar10 = *(int4 **)(iVar2 + 0x8c8);
    piVar6 = (int4 *)(iVar2 + 0x8bc);
    if (this != piVar10) {
      if (*(int4 **)(iVar2 + 0x8c0) != piVar6) {
        piVar10[0x5d] = piVar10[0x5d] + -1;
        XDLink__Detach(piVar6);
      }
      *(int4 **)(iVar2 + 0x8c8) = this;
      if (this != (int4 *)0x0) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar6 + 4))))((int4)(piVar6),(int4)((int4)(this + 0x5a)));
        this[0x5d] = this[0x5d] + 1;
      }
      if ((piVar10 != (int4 *)0x0) && (piVar10[0x5d] < 1)) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar10 + 8))))((int4)(piVar10),(int4)(1));
      }
    }
    *(int4 *)(iVar2 + 8) = this[0x54];
  }
  iVar2 = XMemory__XLock((int4 *)this[0x59],false,false);
  iVar7 = 0;
  if (0 < this[0x54]) {
    piVar6 = this + 0x62;
    piVar3 = (int2 *)(iVar2 + 0x26);
    do {
      *piVar6 = (int4)*piVar3;
      iVar7 = iVar7 + 1;
      piVar3 = piVar3 + 1;
      piVar6 = piVar6 + 1;
    } while (iVar7 < this[0x54]);
  }
  XMemory__XUnlock((int4 *)this[0x59]);
  this[0x60] = A(0x663150);
  XBallzDataBase__FirstTimeBallMods(this);
  XBallz__SetupBallzCache(this);
  XBallz__InitAddedBallz(this);
  XBallz__LoadTextures(this,false);
  return;
}

/* 453920 */
extern char fn_4760d0[] __asm__("_old_4760d0");
extern int4 __thiscall XSmartObject__ctor(int4 *this);
extern int4 __stdcall sub_402080(int4 a1, int4 a2, int4 a3, int4 a4);
extern int4 __stdcall sub_469940(int4 a1, int4 a2);
extern int4 __thiscall sub_45ac80(int4 *this, int4 a1, int4 a2, int4 a3);
extern int4 __cdecl sub_45b320(float8 a1);
extern int4 __thiscall XBallzData__ctor(int4 *this, int4 *a1, int4 *a2);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __stdcall sub_481f90(int4 a1, int4 a2);
#define fRam005a9540 (*(float8 *)A(0x5a9540))
#define fRam006631a8 (*(float8 *)A(0x6631a8))
int4 __thiscall XBallz__ctor(int4 *this, int4 *a1);
#define xStack_30 (*(xunknown8 *)(_stk+0))
#define aiStack_24 (*(int4 (*) [3])(_stk+12))
#define aiStack_18 (*(int4 (*) [3])(_stk+24))
#define xStack_c (*(xunknown4 *)(_stk+36))
#define xStack_8 (*(xunknown4 *)(_stk+40))
#define xStack_4 (*(xunknown4 *)(_stk+44))
int4 __thiscall XBallz__ctor(int4 *this, int4 *a1)

{
  char _stk[48] __attribute__((aligned(4)));

  float8 a1_00;
  int4 iVar1;
  int4 *piVar2;
  int4 *piVar3;
  int4 *piVar4;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  float10 fVar5;






  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  XBallzData__ctor(this,this,a1);
  piVar2 = this + 0x5a;
  xStack_4 = 0;
  XSmartObject__ctor(piVar2);
  this[0x5d] = 0;
  *piVar2 = A(0x5a9530);
  this[0x5e] = 0;
  this[0x5f] = 0;
  this[0x60] = 0;
  this[0x61] = 0;
  *this = A(0x5a94f8);
  *piVar2 = A(0x5a94e8);
  xStack_4 = 1;
  this[0x437] = 0;
  this[0x438] = 0;
  this[0x439] = 0;
  iVar1 = sub_463ff0(0);
  this[0x437] = iVar1;
  (*(uint1*)((char*)&xStack_4+0)) = 2;
  xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),2);
  piVar4 = this + 0x43e;
  a1 = (int4 *)0x200;
  do {
    sub_402080((int4)piVar4,0xc,3,FN(fn_4760d0));
    piVar4 = piVar4 + 0xd;
    a1 = (int4 *)((int4)a1 + -1);
  } while (a1 != (int4 *)0x0);
  *this = A(0x5a955c);
  *piVar2 = A(0x5a954c);
  *(xunknown1 *)(this + 0x272) = 0;
  this[0x1eca] = 0;
  this[0x1ecb] = 0;
  this[0x433] = 0;
  this[0x434] = 0;
  this[0x435] = 0;
  this[0x436] = 0;
  sub_469940((int4)this + 0x78e9,0x200);
  piVar2 = this + 0x1ec9;
  iVar1 = 0xf;
  do {
    *piVar2 = -1;
    piVar2 = piVar2 + -1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  a1 = (int4 *)0x0;
  piVar2 = this + 0x2888;
  piVar4 = this + 0x441;
  do {
    piVar2[-0x200] = (int4)a1;
    *piVar2 = 0;
    piVar2[0x200] = 9999;
    piVar4[-7] = 0;
    piVar4[-6] = 0;
    piVar4[-5] = 0;
    piVar4[-4] = 0;
    piVar3 = (int4 *)sub_45ac80((int4 *)&xStack_30,0x100,0,0);
    piVar4[-3] = *piVar3;
    piVar4[-2] = piVar3[1];
    piVar4[-1] = piVar3[2];
    piVar3 = (int4 *)sub_45ac80(aiStack_24,0,0x100,0);
    *piVar4 = *piVar3;
    piVar4[1] = piVar3[1];
    piVar4[2] = piVar3[2];
    piVar3 = (int4 *)sub_45ac80(aiStack_18,0,0,0x100);
    piVar2 = piVar2 + 1;
    piVar4[3] = *piVar3;
    piVar4[4] = piVar3[1];
    piVar4[5] = piVar3[2];
    a1 = (int4 *)((int4)a1 + 1);
    piVar4 = piVar4 + 0xd;
  } while ((int4)a1 < 0x200);
  this[0x1ecc] = 0;
  this[0x2686] = -7;
  this[0x1ecd] = 0;
  fVar5 = F8(fsin((float10)7 * (float10)fRam006631a8));
  a1_00 = (float8)((float10)fRam005a9540 / fVar5);
  xStack_30 = B8(a1_00);
  (*(uint4*)((char*)&xStack_30+4)) = (xunknown4)(B8(a1_00) >> 0x20);
  (*(uint4*)((char*)&xStack_30+0)) = SUB84(a1_00,0);
  iVar1 = sub_45b320(a1_00);
  this[0x2687] = iVar1;
  this[0x430] = 0;
  sub_481f90((int4)(this + 0x273),0x1bd);
  sub_481f90((int4)(this + 0x262),0x10);
  this[0x431] = -1;
  this[0x432] = -1;
  this[0x2485] = -1;
  *(xunknown1 *)(this + 0x1e3a) = 1;
  *unaff_FS_OFFSET = xStack_c;
  return (int4)this;
}
#undef fRam005a9540
#undef fRam006631a8
#undef xStack_30
#undef aiStack_24
#undef aiStack_18
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 453fe0 */
extern void __thiscall XBallz__MorphAddedBallz(int4 *this, int4 a1, uint4 a2, bool a3);
extern void __thiscall XBallz__SetFatness(int4 *this, int4 a1, bool a2);
void __thiscall XBallz__InitAddedBallz(int4 *this);
#define iStack_4 (*(int4 *)(_stk+0))
void __thiscall XBallz__InitAddedBallz(int4 *this)

{
  char _stk[4] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 iVar2;
  int4 *piVar3;
  int4 iVar4;

  
  this[0x262] = 100;
  piVar3 = this + 0x263;
  for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
    *piVar3 = -1;
    piVar3 = piVar3 + 1;
  }
  iVar2 = this[0x61];
  iVar4 = 0;
  if (0 < *(int4 *)(iVar2 + 0xc)) {
    iStack_4 = 0;
    piVar3 = this + 0x1ece;
    do {
      if (*(int4 *)(iStack_4 + 0x1513c + iVar2) == 0) {
        piVar1 = (int4 *)(iStack_4 + 0x15114 + iVar2);
        *piVar3 = *piVar1;
        piVar3[1] = piVar1[1];
        piVar3[2] = piVar1[2];
        this[this[0x54] + iVar4 + 0x62] = *(int4 *)(iStack_4 + 0x15134 + iVar2);
      }
      else {
        piVar3[2] = 0;
        piVar3[1] = 0;
        *piVar3 = 0;
        this[this[0x54] + iVar4 + 0x62] = 0;
        this[*(int4 *)(iStack_4 + 0x1513c + iVar2) + 0x262] = 0;
      }
      iVar2 = this[0x61];
      iVar4 = iVar4 + 1;
      iStack_4 = iStack_4 + 0x38;
      piVar3 = piVar3 + 3;
    } while (iVar4 < *(int4 *)(iVar2 + 0xc));
  }
  iVar2 = 0;
  piVar3 = this + 0x2688;
  do {
    *piVar3 = iVar2;
    iVar2 = iVar2 + 1;
    piVar3 = piVar3 + 1;
  } while (iVar2 < 0x200);
  XBallz__MorphAddedBallz(this,0,100,true);
  XBallz__SetFatness(this,0x32,true);
  return;
}
#undef iStack_4

/* 454120 */
extern int4 __stdcall sub_42c620(int4 a1, int4 a2);
extern int4 __stdcall sub_42c660(int4 a1, int4 a2);
extern int4 __cdecl sub_45b3a0(int4 a1);
extern int4 __thiscall sub_42e0b0(int4 *this, int4 a1);
extern int4 __thiscall sub_42e010(int4 *this, int4 a1);
extern int4 __thiscall TextureLookup__op(int4 *this, int4 *a1);
void __thiscall XBallz__LoadTextures(int4 *this, bool a1);
void __thiscall XBallz__LoadTextures(int4 *this, bool a1)

{
  int4 *this_00;
  int4 *piVar1;
  int4 iVar2;
  int4 iVar3;
  int4 iVar4;
  int4 iVar5;
  
  this_00 = this + 0x437;
  iVar5 = *(int4 *)(*(int4 *)(this[3] + 0x184) + 0xc) + *(int4 *)(*(int4 *)(this[3] + 0x184) + 8);
  if (this[0x439] < iVar5) {
    iVar4 = sub_42e0b0(this_00,iVar5);
    sub_42e010(this_00,iVar4);
  }
  iVar4 = this[0x438];
  if (iVar4 < iVar5) {
    sub_42c620(*this_00 + iVar4 * 4,iVar5 - iVar4);
  }
  else if (iVar5 < iVar4) {
    sub_42c660(*this_00 + iVar5 * 4,iVar4 - iVar5);
  }
  this[0x438] = iVar5;
  iVar5 = 0;
  if (0 < this[0x438]) {
    iVar4 = 0;
    do {
      if (((iVar4 < 0) || (iVar2 = *(int4 *)(iVar4 + 0x8dc + this[0x61]), iVar2 < 0 || iVar2 >= *(int4 *)(this[0x61] + 0x8d0))) ||   /* a body can ask for a texture that its breed does not have (the bunny does): none then */
         (piVar1 = (int4 *)(*(int4 *)(this[0x61] + 0x8cc) + iVar2 * 4), piVar1 == (int4 *)0x0)) {
        iVar2 = *this_00;
        piVar1 = *(int4 **)(iVar2 + iVar5 * 4);
        if (piVar1 != (int4 *)0x0) {
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
          *(xunknown4 *)(iVar2 + iVar5 * 4) = 0;
        }
      }
      else {
        TextureLookup__op((int4 *)(*this_00 + iVar5 * 4),piVar1);
      }
      iVar5 = iVar5 + 1;
      iVar4 = iVar4 + 0x14;
    } while (iVar5 < this[0x438]);
  }
  if (a1) {
    iVar4 = 0;
    iVar5 = *(int4 *)(this[3] + 0x184);
    if (0 < *(int4 *)(iVar5 + 0xc) + *(int4 *)(iVar5 + 8)) {
      do {
        if (*(char *)((int4)this + iVar4 + 0x78e9) != '\0') {
          iVar2 = iVar4 * 4;
          iVar3 = *(int4 *)(iVar2 + 0x74 + iVar5);
          if (((iVar3 != 0x13) && (iVar3 != 0x14)) &&
             ((*(int4 *)(iVar5 + 0x3218) == 0 ||
              (*(char *)(*(int4 *)(iVar5 + 0x3218) + 0x18 + iVar4) == '\0')))) {
            iVar5 = *(int4 *)(iVar2 + *this_00);
            if ((iVar5 != 0) &&
               ((*(char *)(iVar5 + 0x11c) == '\0' || (-1 < *(int4 *)(iVar5 + 0x120))))) {
              sub_45b3a0(iVar2 + *this_00);
              if ((0 < *(int4 *)(this[0x61] + 0x8d0)) &&
                 (((piVar1 = *(int4 **)(this[0x61] + 0x8cc), piVar1 != (int4 *)0x0 && (*piVar1 != 0)
                   ) && (*(char *)(*piVar1 + 0x11c) != '\0')))) {
                TextureLookup__op((int4 *)(iVar2 + *this_00),piVar1);
              }
            }
          }
        }
        iVar4 = iVar4 + 1;
        iVar5 = *(int4 *)(this[3] + 0x184);
      } while (iVar4 < *(int4 *)(iVar5 + 0xc) + *(int4 *)(iVar5 + 8));
    }
  }
  return;
}

/* 4542e0 */
extern int4 __thiscall sub_45ad40(int4 *this);
extern void __thiscall CharacterSprite__DispatchGoals(int4 *this, int4 a1, int4 *a2);
extern int4 __thiscall XMemory__ctor(int4 *this, int4 *a1);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall BallState__Clear(int4 *this);
extern int4 __thiscall sub_48d270(int4 *this, int4 a1);
extern int4 __thiscall sub_45aff0(int4 *this, int4 a1);
extern int4 __stdcall sub_45b0b0(int4 a1, int4 a2);
extern int4 __thiscall XMemory__XLock(int4 *this, bool a1, bool a2);
void __thiscall XBallz__SetupBallzCache(int4 *this);
#define piStack_20 (*(int4 **)(_stk+0))
#define iStack_1c (*(int4 *)(_stk+4))
#define xStack_c (*(xunknown4 *)(_stk+20))
#define xStack_8 (*(xunknown4 *)(_stk+24))
#define iStack_4 (*(int4 *)(_stk+28))
void __thiscall XBallz__SetupBallzCache(int4 *this)

{
  char _stk[32] __attribute__((aligned(4)));

  int4 iVar1;
  int4 iVar2;
  int4 *piVar3;
  int4 iVar4;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;





  
  iStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  piStack_20 = this + 0x433;
  iStack_1c = 4;
  do {
    iStack_4 = 0xffffffff;
    iVar2 = sub_463ff0(0x550);
    iStack_4 = 0;
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar4 = this[0x54];
      *(xunknown4 *)(iVar2 + 0xf4) = 0;
      piVar3 = (int4 *)sub_463ff0(0x1c);
      (*(uint1*)((char*)&iStack_4+0)) = 1;
      (*(uint1*)((char*)&iStack_4+0)) = 1;
      if (piVar3 == (int4 *)0x0) {
        piVar3 = (int4 *)0x0;
      }
      else {
        sub_48d270(piVar3,0);
        (*(uint1*)((char*)&iStack_4+0)) = 2;
        (*(uint1*)((char*)&iStack_4+0)) = 2;
        sub_45ad40(piVar3 + 3);
      }
      (*(uint1*)((char*)&iStack_4+0)) = 0;
      iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
      *(int4 **)(iVar2 + 0xf4) = piVar3;
      BallState__Clear((int4 *)(iVar2 + 0x10));
      piVar3 = (int4 *)(iVar2 + 0x544);
      (*(uint1*)((char*)&iStack_4+0)) = 3;
      (*(uint1*)((char*)&iStack_4+0)) = 3;
      *piVar3 = 0;
      *(xunknown4 *)(iVar2 + 0x548) = 0;
      *(int4 *)(iVar2 + 0x54c) = iVar4 + 0x1bd;
      iVar4 = sub_463ff0((iVar4 + 0x1bd) * 10);
      *piVar3 = iVar4;
      *(int4 *)(iVar2 + 0x10) = -1;
      *(xunknown4 *)(iVar2 + 0x130) = 0;
      iVar4 = *(int4 *)(iVar2 + 0x54c);
      (*(uint1*)((char*)&iStack_4+0)) = 4;
      iStack_4 = CONCAT31((((uint4)iStack_4>>8)&0xffffff),4);
      sub_45aff0(piVar3,iVar4);
      iVar1 = *(int4 *)(iVar2 + 0x548);
      if (iVar1 < iVar4) {
        sub_45b0b0(*piVar3 + iVar1 * 10,iVar4 - iVar1);
        *(int4 *)(iVar2 + 0x548) = iVar4;
      }
      else {
        if (iVar4 < iVar1) {
          CharacterSprite__DispatchGoals(piVar3,*piVar3 + iVar4 * 10,(int4 *)(iVar1 - iVar4));
        }
        *(int4 *)(iVar2 + 0x548) = iVar4;
      }
    }
    iStack_4 = 0xffffffff;
    *piStack_20 = iVar2;
    piStack_20 = piStack_20 + 1;
    iStack_1c = iStack_1c + -1;
  } while (iStack_1c != 0);
  piVar3 = (int4 *)sub_463ff0(0x20);
  iStack_4 = 5;
  if (piVar3 == (int4 *)0x0) {
    piVar3 = (int4 *)0x0;
  }
  else {
    piVar3 = (int4 *)XMemory__ctor(piVar3,(int4 *)0x0);
  }
  this[0x1ecc] = (int4)piVar3;
  iVar2 = *piVar3;
  iStack_4 = 0xffffffff;
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar2 + 4))))((int4)(piVar3),(int4)(0x3ba),(int4)(0));
  iVar2 = XMemory__XLock((int4 *)this[0x1ecc],false,true);
  this[0x1ecd] = iVar2;
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef piStack_20
#undef iStack_1c
#undef xStack_c
#undef xStack_8
#undef iStack_4

/* 4544b0 */
extern int4 __thiscall sub_45aca0(int4 *this, int4 a1);
extern void __thiscall XBallzData__InitBallSize(int4 *this, int4 *a1);
extern void __thiscall XBallz__InitAddedBallz(int4 *this);
extern void __thiscall XBallz__LoadTextures(int4 *this, bool a1);
extern void __thiscall Clothing__PutOnAll(int4 *this, int4 *a1, bool a2);
extern void __thiscall XBallzData___PurgeAllBallData(int4 *this);
extern void __thiscall XBallzDataBase__FirstTimeBallMods(int4 *this);
extern void __thiscall XBallzData___LoadBallzHeader(int4 *this);
void __thiscall XBallz__ReloadLinezFile(int4 *this, int4 *a1);
void __thiscall XBallz__ReloadLinezFile(int4 *this, int4 *a1)

{
  int4 iVar1;
  int4 *piVar2;
  int4 iVar3;
  
  piVar2 = this;
  do {
    XBallzData___PurgeAllBallData(piVar2);
    piVar2 = (int4 *)piVar2[1];
  } while (piVar2 != this);
  this[0x61] = (int4)a1;
  XBallzData___LoadBallzHeader(this);
  iVar3 = this[0x61];
  if (iVar3 != 0) {
    sub_45aca0((int4 *)(iVar3 + 0x8bc),(int4)this);
    *(int4 *)(iVar3 + 8) = this[0x54];
  }
  XBallzData__InitBallSize(this,this + 0x62);
  this[0x60] = A(0x663150);
  XBallzDataBase__FirstTimeBallMods(this);
  XBallz__InitAddedBallz(this);
  XBallz__LoadTextures(this,false);
  piVar2 = this + 0x433;
  iVar3 = 4;
  do {
    iVar1 = *piVar2;
    piVar2 = piVar2 + 1;
    iVar3 = iVar3 + -1;
    *(xunknown4 *)(iVar1 + 0x130) = 0;
    *(xunknown4 *)(iVar1 + 0x10) = 0xffffffff;
  } while (iVar3 != 0);
  piVar2 = *(int4 **)(*(int4 *)(this[3] + 0x184) + 0x3218);
  if (piVar2 != (int4 *)0x0) {
    Clothing__PutOnAll(piVar2,this,true);
  }
  return;
}

/* 454570 */
extern void __thiscall XBallz__InitAddedBallz(int4 *this);
extern void __thiscall XBallz__LoadTextures(int4 *this, bool a1);
void __thiscall XBallz__ClothesAddBallzChanged(int4 *this);
void __thiscall XBallz__ClothesAddBallzChanged(int4 *this)

{
  int4 iVar1;
  int4 iVar2;
  
  XBallz__InitAddedBallz(this);
  XBallz__LoadTextures(this,true);
  this = this + 0x433;
  iVar2 = 4;
  do {
    iVar1 = *this;
    this = this + 1;
    iVar2 = iVar2 + -1;
    *(xunknown4 *)(iVar1 + 0x130) = 0;
    *(xunknown4 *)(iVar1 + 0x10) = 0xffffffff;
  } while (iVar2 != 0);
  return;
}

/* 4545b0 */
void __thiscall XBallz__InvalidateCache(int4 *this);
void __thiscall XBallz__InvalidateCache(int4 *this)

{
  int4 iVar1;
  int4 iVar2;
  
  this = this + 0x433;
  iVar2 = 4;
  do {
    iVar1 = *this;
    this = this + 1;
    iVar2 = iVar2 + -1;
    *(xunknown4 *)(iVar1 + 0x130) = 0;
    *(xunknown4 *)(iVar1 + 0x10) = 0xffffffff;
  } while (iVar2 != 0);
  return;
}

/* 4545e0 */
extern int4 __cdecl sub_45b320(float8 a1);
#define fRam005a9578 (*(float8 *)A(0x5a9578))
#define fRam005a9570 (*(float8 *)A(0x5a9570))
#define fRam005a89e8 (*(float8 *)A(0x5a89e8))
void __thiscall XBallz__MorphAddedBallz(int4 *this, int4 a1, uint4 a2, bool a3);
#define uStack_28 (*(uint4 *)(_stk+0))
#define piStack_24 (*(int4 **)(_stk+4))
#define piStack_20 (*(int4 **)(_stk+8))
#define uStack_18 (*(uint8 *)(_stk+16))
void __thiscall XBallz__MorphAddedBallz(int4 *this, int4 a1, uint4 a2, bool a3)

{
  char _stk[40] __attribute__((aligned(4)));

  float8 fVar1;
  float8 fVar2;
  int4 iVar3;
  int4 iVar4;
  uint4 uVar5;
  int4 iVar6;
  int4 *piVar7;
  int4 *piVar8;
  int4 iVar9;




  
  if ((this[a1 + 0x262] != 0xffffffff) && ((this[a1 + 0x262] != a2 || (a3)))) {
    iVar9 = 0;
    uStack_18 = B8(B8(a2));
    this[a1 + 0x262] = a2;
    iVar6 = this[0x61];
    this[0x430] = 0;
    uStack_28 = 0;
    fVar1 = (float8)uStack_18 * fRam005a89e8;
    if (0 < *(int4 *)(iVar6 + 0xc)) {
      piStack_20 = this + 0x273;
      piStack_24 = this + 0x1ed0;
      do {
        if (*(int4 *)(iVar9 + 0x1513c + iVar6) == a1) {
          piVar8 = (int4 *)(iVar9 + 0x15114 + iVar6);
          piStack_24[-2] = *piVar8;
          piStack_24[-1] = piVar8[1];
          *piStack_24 = piVar8[2];
          if (*(int4 *)(iVar9 + 0x15144 + iVar6) < 0) {
            iVar4 = this[0x54];
            iVar3 = sub_45b320((float8)*(int4 *)(iVar9 + 0x15134 + iVar6) * fVar1);
            this[iVar4 + uStack_28 + 0x62] = iVar3;
          }
          iVar4 = sub_45b320((float8)piStack_24[-2] * fVar1);
          piStack_24[-2] = iVar4;
          iVar4 = sub_45b320((float8)piStack_24[-1] * fVar1);
          piStack_24[-1] = iVar4;
          fVar2 = (float8)*piStack_24 * fVar1;
          if (fVar2 <= fRam005a9578) {
            if (fRam005a9578 <= fVar2) {
              iVar4 = 0;
            }
            else {
              iVar4 = (int4)fVar2;
              if (fRam005a9570 <= (float8)iVar4 - fVar2) {
                iVar4 = iVar4 + -1;
              }
            }
          }
          else {
            iVar4 = (int4)fVar2;
            if (fRam005a9570 <= fVar2 - (float8)iVar4) {
              iVar4 = iVar4 + 1;
            }
          }
          *piStack_24 = iVar4;
        }
        iVar6 = this[*(int4 *)(iVar9 + 0x1513c + iVar6) + 0x262];
        *piStack_20 = iVar6;
        if ((0 < iVar6) ||
           (*(char *)(*(int4 *)(this[0x61] + 0x74 + (this[0x54] + uStack_28) * 4) * 8 + A(0x5aaa9c)) !=
            '\0')) {
          this[0x430] = uStack_28 + 1;
        }
        uStack_28 = uStack_28 + 1;
        piStack_20 = piStack_20 + 1;
        iVar9 = iVar9 + 0x38;
        iVar6 = this[0x61];
        piStack_24 = piStack_24 + 3;
      } while ((int4)uStack_28 < *(int4 *)(iVar6 + 0xc));
    }
    uVar5 = 0;
    uStack_28 = 0;
    piStack_24 = (int4 *)0x0;
    if (0 < *(int4 *)(this[0x61] + 0x1510c)) {
      piVar8 = this + 0x262;
      do {
        if (0 < *piVar8) {
          if (uVar5 < 0x20) {
            uStack_28 = uStack_28 | 1 << ((uint1)uVar5 & 0x1f);
          }
          else {
            piStack_24 = (int4 *)((uint4)piStack_24 | 1 << ((uint1)uVar5 - 0x20 & 0x1f));
          }
        }
        uVar5 = uVar5 + 1;
        piVar8 = piVar8 + 1;
      } while ((int4)uVar5 < *(int4 *)(this[0x61] + 0x1510c));
    }
    if ((uStack_28 != this[0x431]) || (piStack_24 != (int4 *)this[0x432])) {
      iVar6 = this[0x54] + this[0x430];
      iVar9 = *(int4 *)(*(int4 *)(this[3] + 0x184) + 0xc) +
              *(int4 *)(*(int4 *)(this[3] + 0x184) + 8);
      *(xunknown1 *)(this + 0x1e3a) = 1;
      if (0 < iVar6) {
        piVar8 = this + 0x2688;
        piStack_20 = (int4 *)iVar6;
        do {
          iVar4 = *piVar8;
          if ((iVar6 <= iVar4) && (iVar6 < iVar9)) {
            piVar7 = this + iVar6 + 0x2688;
            iVar3 = iVar6;
            do {
              if (*piVar7 < iVar6) {
                *piVar8 = this[iVar3 + 0x2688];
                this[iVar3 + 0x2688] = iVar4;
                break;
              }
              iVar3 = iVar3 + 1;
              piVar7 = piVar7 + 1;
            } while (iVar3 < iVar9);
          }
          piVar8 = piVar8 + 1;
          piStack_20 = (int4 *)((int4)piStack_20 + -1);
        } while (piStack_20 != (int4 *)0x0);
      }
    }
    this[0x431] = uStack_28;
    this[0x432] = (int4)piStack_24;
  }
  return;
}
#undef fRam005a9578
#undef fRam005a9570
#undef fRam005a89e8
#undef uStack_28
#undef piStack_24
#undef piStack_20
#undef uStack_18

/* 454910 */
int4 __thiscall XBallz__GetBallSize(int4 *this, int4 *a1, int4 a2);
int4 __thiscall XBallz__GetBallSize(int4 *this, int4 *a1, int4 a2)

{
  return (this[a2 + 0x2486] + this[a2 + 0x62]) * a1[0xf] >> 8;
}

/* 454940 */
extern int4 __thiscall sub_45b0e0(int4 *this, int4 a1);
extern int4 __stdcall sub_45b1f0(int4 a1, int4 a2);
void __thiscall XBallz__SetStackedSprite(int4 *this, int4 *a1, int4 *a2, int4 a3, int4 a4);
void __thiscall XBallz__SetStackedSprite(int4 *this, int4 *a1, int4 *a2, int4 a3, int4 a4)

{
  int4 iVar1;
  int4 iVar2;
  int4 *piVar3;
  int4 *piVar4;
  
  if (a3 == 0) {
    piVar3 = (int4 *)a1[0x39];
    iVar1 = a4 + 1;
    if (piVar3[1] < iVar1) {
      sub_45b0e0(piVar3,iVar1);
      iVar2 = piVar3[1];
      if (iVar2 < iVar1) {
        sub_45b1f0(iVar2 * 0x10 + *piVar3,iVar1 - iVar2);
      }
      else if (iVar1 < iVar2) {
        a3 = iVar2 - iVar1;
        piVar4 = (int4 *)(iVar1 * 0x10 + *piVar3);
        if (a3 != 0) {
          do {
            ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 8))))((int4)(piVar4),(int4)(0));
            piVar4 = piVar4 + 4;
            a3 = a3 + -1;
          } while (a3 != 0);
        }
      }
      piVar3[1] = iVar1;
    }
    piVar3 = (int4 *)(a4 * 0x10 + *(int4 *)a1[0x39]);
    if (a2 == (int4 *)piVar3[3]) {
      return;
    }
    if ((int4 *)piVar3[1] != piVar3) {
      ((int4 *)piVar3[1])[2] = piVar3[2];
      *(int4 *)(piVar3[2] + 4) = piVar3[1];
      piVar3[2] = (int4)piVar3;
      piVar3[1] = (int4)piVar3;
    }
    piVar3[3] = (int4)a2;
  }
  else {
    if (a3 != 1) {
      return;
    }
    iVar1 = a1[0x39];
    piVar3 = (int4 *)(iVar1 + 0xc);
    if (a2 == *(int4 **)(iVar1 + 0x18)) {
      return;
    }
    if (*(int4 **)(iVar1 + 0x10) != piVar3) {
      (*(int4 **)(iVar1 + 0x10))[2] = *(int4 *)(iVar1 + 0x14);
      *(xunknown4 *)(*(int4 *)(iVar1 + 0x14) + 4) = *(xunknown4 *)(iVar1 + 0x10);
      *(int4 **)(iVar1 + 0x14) = piVar3;
      *(int4 **)(iVar1 + 0x10) = piVar3;
    }
    *(int4 **)(iVar1 + 0x18) = a2;
  }
  if (a2 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 4))))((int4)(piVar3),(int4)(*(int4 *)(a2[0x4c] + 4) + 0x130 + (int4)a2));
  }
  return;
}

/* 454a70 */
void __thiscall XBallz__EndStackedSprite(int4 *this, int4 *a1);
void __thiscall XBallz__EndStackedSprite(int4 *this, int4 *a1)

{
  xunknown4 *pxVar1;
  xunknown4 *pxVar2;
  int4 iVar3;
  int4 *piVar4;
  
  pxVar2 = (xunknown4 *)a1[0x39];
  iVar3 = pxVar2[1];
  piVar4 = (int4 *)*pxVar2;
  if (iVar3 != 0) {
    do {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 8))))((int4)(piVar4),(int4)(0));
      piVar4 = piVar4 + 4;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  pxVar1 = pxVar2 + 3;
  pxVar2[1] = 0;
  if (pxVar2[6] != 0) {
    if ((xunknown4 *)pxVar2[4] != pxVar1) {
      ((xunknown4 *)pxVar2[4])[2] = pxVar2[5];
      *(xunknown4 *)(pxVar2[5] + 4) = pxVar2[4];
      pxVar2[5] = pxVar1;
      pxVar2[4] = pxVar1;
    }
    pxVar2[6] = 0;
  }
  return;
}

/* 454ae0 */
extern int4 __thiscall XBallz__GetCartesianCoordinates(int4 *this, int4 *a1);
void __thiscall XBallz__GetCenterOffset(int4 *this, int4 *a1, int4 *a2, int4 *a3);
void __thiscall XBallz__GetCenterOffset(int4 *this, int4 *a1, int4 *a2, int4 *a3)

{
  XBallz__GetCartesianCoordinates(this,a1);
  XBallz__GetCartesianCoordinates(this,a2);
  *a3 = (((a1[0x43] - a2[0x43]) - a2[0x41]) + a1[0x41]) / 2;
  a3[1] = (((a1[0x44] - a2[0x44]) - a2[0x42]) + a1[0x42]) / 2;
  return;
}

/* 454b50 */
extern void __thiscall XBallz__MoveFrameRectBall(int4 *this, int4 *a1, int4 *a2, int4 *a3, int4 a4);
extern int4 __thiscall XBallz__GetCartesianCoordinates(int4 *this, int4 *a1);
void __thiscall XBallz__MoveFrameRect(int4 *this, int4 *a1, int4 *a2, int4 *a3);
void __thiscall XBallz__MoveFrameRect(int4 *this, int4 *a1, int4 *a2, int4 *a3)

{
  int4 iVar1;
  int4 iVar2;
  int4 iVar3;
  int4 iVar4;
  int4 iVar5;
  int4 iVar6;
  int4 iVar7;
  int4 *piVar8;
  int4 *piVar9;
  int4 iVar10;
  bool bVar11;
  
  iVar7 = 0x39;
  bVar11 = true;
  piVar8 = a2;
  piVar9 = a3;
  do {
    if (iVar7 == 0) break;
    iVar7 = iVar7 + -1;
    bVar11 = *piVar8 == *piVar9;
    piVar8 = piVar8 + 1;
    piVar9 = piVar9 + 1;
  } while (bVar11);
  if (!bVar11) {
    if (-1 < a2[0x28]) {
      XBallz__MoveFrameRectBall(this,a1,a2,a3,a2[0x28]);
      return;
    }
    XBallz__GetCartesianCoordinates(this,a2);
    piVar8 = a3 + 0x10;
    iVar7 = *piVar8;
    iVar1 = a3[0x11];
    iVar2 = a3[0x12];
    iVar3 = a3[0x13];
    *piVar8 = a2[0x10];
    a3[0x11] = a2[0x11];
    a3[0x12] = a2[0x12];
    iVar4 = a2[0x13];
    *(xunknown1 *)(a3 + 0x14) = 1;
    a3[0x13] = iVar4;
    XBallz__GetCartesianCoordinates(this,a3);
    iVar4 = a2[0x42];
    iVar5 = a3[0x42];
    iVar10 = a3[0x41];
    iVar6 = a2[0x41];
    a1[2] = a1[2] + (iVar6 - iVar10);
    *a1 = *a1 + (iVar6 - iVar10);
    iVar10 = a1[1] + (iVar4 - iVar5);
    a1[1] = iVar10;
    a1[3] = a1[3] + (iVar4 - iVar5);
    a1[2] = (a2[0x43] - a2[0x41]) + *a1;
    a1[3] = (a2[0x44] - a2[0x42]) + iVar10;
    *piVar8 = iVar7;
    a3[0x11] = iVar1;
    a3[0x12] = iVar2;
    a3[0x13] = iVar3;
    *(xunknown1 *)(a3 + 0x14) = 0;
  }
  return;
}

/* 454c80 */
extern int4 __thiscall XBallz__GetCartesianCoordinates(int4 *this, int4 *a1);
void __thiscall XBallz__MoveFrameRectBall(int4 *this, int4 *a1, int4 *a2, int4 *a3, int4 a4);
void __thiscall XBallz__MoveFrameRectBall(int4 *this, int4 *a1, int4 *a2, int4 *a3, int4 a4)

{
  int2 iVar1;
  int2 iVar2;
  int2 iVar3;
  int2 iVar4;
  int2 iVar5;
  int4 iVar6;
  int4 iVar7;
  int4 iVar8;
  int4 iVar9;
  int4 iVar10;
  int2 *piVar11;
  int2 *piVar12;
  int4 iVar13;
  int4 iVar14;
  int4 *piVar15;
  int4 iVar16;
  int4 *piVar17;
  bool bVar18;
  
  iVar13 = 0x39;
  bVar18 = true;
  piVar15 = a2;
  piVar17 = a3;
  do {
    if (iVar13 == 0) break;
    iVar13 = iVar13 + -1;
    bVar18 = *piVar15 == *piVar17;
    piVar15 = piVar15 + 1;
    piVar17 = piVar17 + 1;
  } while (bVar18);
  if (!bVar18) {
    iVar13 = *a1;
    iVar6 = a1[1];
    piVar11 = (int2 *)XBallz__GetCartesianCoordinates(this,a3);
    iVar14 = a4 * 10;
    iVar1 = *(int2 *)(*(int4 *)(piVar11 + 0x2a2) + iVar14);
    iVar2 = *piVar11;
    iVar3 = *(int2 *)(*(int4 *)(piVar11 + 0x2a2) + iVar14 + 2);
    iVar4 = piVar11[1];
    XBallz__GetCartesianCoordinates(this,a2);
    iVar7 = a2[0x41];
    iVar8 = a2[0x43];
    iVar9 = a2[0x42];
    iVar10 = a2[0x44];
    piVar12 = (int2 *)XBallz__GetCartesianCoordinates(this,a2);
    iVar5 = piVar12[1];
    iVar16 = (((int4)iVar1 - (int4)iVar2) + iVar13) -
             ((int4)*(int2 *)(*(int4 *)(piVar12 + 0x2a2) + iVar14) - (int4)*piVar12);
    iVar1 = ((int2 *)(*(int4 *)(piVar12 + 0x2a2) + iVar14))[1];
    *a1 = iVar16;
    iVar13 = (((int4)iVar3 - (int4)iVar4) + iVar6) - ((int4)iVar1 - (int4)iVar5);
    a1[1] = iVar13;
    a1[2] = (iVar16 - iVar7) + iVar8;
    a1[3] = (iVar13 - iVar9) + iVar10;
    if (((char)a3[0x3a] != '\0') || ((char)a2[0x3a] != '\0')) {
      a2[0x40] = a2[0x40] +
                 ((int4)*(int2 *)(*(int4 *)(piVar11 + 0x2a2) + 4 + iVar14) -
                 (int4)*(int2 *)(*(int4 *)(piVar12 + 0x2a2) + 4 + iVar14));
    }
  }
  return;
}

/* 454df0 */
extern int4 __thiscall sub_455100(int4 *this);
extern int4 __cdecl NormalizeAngleFunc(int4 a1);
extern void __thiscall XDLink__Detach(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall BallState__Clear(int4 *this);
extern int4 __thiscall XBallzData__CheckAlignment(int4 *this, int4 a1, int4 a2);
extern int4 __thiscall XBallz__GetCartesianCoordinates(int4 *this, int4 *a1);
extern int4 __cdecl sub_406510(int4 a1);
bool __thiscall XBallz__AreRawFramesEquivalent(int4 *this, int4 a1, int4 a2, int4 a3);
#define iStack_288 (*(int4 *)(_stk+0))
#define pcStack_284 (*(char **)(_stk+4))
#define aiStack_274 (*(int4 (*) [5])(_stk+20))
#define xStack_260 (*(xunknown4 *)(_stk+40))
#define xStack_238 (*(xunknown4 *)(_stk+80))
#define iStack_234 (*(int4 *)(_stk+84))
#define pxStack_190 (*(xunknown4 **)(_stk+248))
#define aiStack_140 (*(int4 (*) [5])(_stk+328))
#define xStack_12c (*(xunknown4 *)(_stk+348))
#define xStack_104 (*(xunknown4 *)(_stk+388))
#define pxStack_5c (*(xunknown4 **)(_stk+556))
#define xStack_c (*(xunknown4 *)(_stk+636))
#define xStack_8 (*(xunknown4 *)(_stk+640))
#define xStack_4 (*(xunknown4 *)(_stk+644))
bool __thiscall XBallz__AreRawFramesEquivalent(int4 *this, int4 a1, int4 a2, int4 a3)

{
  char _stk[648] __attribute__((aligned(4)));

  int2 *piVar1;
  int4 iVar2;
  int4 iVar3;
  int4 iVar4;
  xunknown4 *pxVar5;
  int4 *piVar6;
  int4 iVar7;
  int4 iVar8;
  int2 *piVar9;
  int2 *piVar10;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  bool bVar11;














  
  xStack_c = *unaff_FS_OFFSET;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  if (a1 == a2) {
    bVar11 = true;
  }
  else {
    pxStack_190 = (xunknown4 *)0x0;
    piVar6 = (int4 *)sub_463ff0(0x1c);
    xStack_4 = 0;
    if (piVar6 == (int4 *)0x0) {
      pxStack_190 = (xunknown4 *)0x0;
    }
    else {
      pxStack_190 = (xunknown4 *)sub_455100(piVar6);
    }
    xStack_4 = 0xffffffff;
    BallState__Clear(aiStack_274);
    xStack_4 = 1;
    pxStack_5c = (xunknown4 *)0x0;
    piVar6 = (int4 *)sub_463ff0(0x1c);
    (*(uint1*)((char*)&xStack_4+0)) = 2;
    (*(uint1*)((char*)&xStack_4+0)) = 2;
    if (piVar6 == (int4 *)0x0) {
      pxStack_5c = (xunknown4 *)0x0;
    }
    else {
      pxStack_5c = (xunknown4 *)sub_455100(piVar6);
    }
    (*(uint1*)((char*)&xStack_4+0)) = 1;
    (*(uint1*)((char*)&xStack_4+0)) = 1;
    BallState__Clear(aiStack_140);
    (*(uint1*)((char*)&xStack_4+0)) = 3;
    (*(uint1*)((char*)&xStack_4+0)) = 3;
    xStack_12c = 0x100;
    xStack_260 = 0x100;
    xStack_104 = 0x100;
    xStack_238 = 0x100;
    aiStack_274[0] = a1;
    aiStack_140[0] = a2;
    iVar7 = XBallzData__CheckAlignment(this,a1,a2);
    iStack_234 = NormalizeAngleFunc(iVar7 + iStack_234);
    iVar8 = XBallz__GetCartesianCoordinates(this,aiStack_274);
    iVar7 = XBallz__GetCartesianCoordinates(this,aiStack_140);
    pxVar5 = pxStack_5c;
    iVar2 = *(int4 *)(iVar7 + 0x544);
    iVar3 = this[0x54];
    iVar4 = *(int4 *)(this[0x61] + 0x878);
    iStack_288 = 0;
    iVar7 = iVar2 + iVar4 * 10;
    piVar1 = (int2 *)(*(int4 *)(iVar8 + 0x544) + iVar4 * 10);
    if (0 < iVar3) {
      pcStack_284 = (char *)(this[0x61] + 0x35cc);
      piVar9 = (int2 *)(*(int4 *)(iVar8 + 0x544) + 4);
      piVar10 = (int2 *)(iVar2 + 4);
      do {
        if (*pcStack_284 == '\0') {
          iVar8 = ((int4)piVar9[-2] - (int4)piVar10[-2]) -
                  ((int4)*piVar1 - (int4)*(int2 *)(iVar2 + iVar4 * 10));
          if (iVar8 < 0) {
            iVar8 = -iVar8;
          }
          if (a3 < iVar8) break;
          iVar8 = ((int4)piVar9[-1] - (int4)piVar10[-1]) -
                  ((int4)piVar1[1] - (int4)*(int2 *)(iVar7 + 2));
          if (iVar8 < 0) {
            iVar8 = -iVar8;
          }
          if (a3 < iVar8) break;
          iVar8 = ((int4)*piVar9 - (int4)*piVar10) - ((int4)piVar1[2] - (int4)*(int2 *)(iVar7 + 4));
          if (iVar8 < 0) {
            iVar8 = -iVar8;
          }
          if (a3 < iVar8) break;
        }
        iStack_288 = iStack_288 + 1;
        pcStack_284 = pcStack_284 + 1;
        piVar10 = piVar10 + 5;
        piVar9 = piVar9 + 5;
      } while (iStack_288 < iVar3);
    }
    bVar11 = iStack_288 == iVar3;
    (*(uint1*)((char*)&xStack_4+0)) = 1;
    xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),1);
    if (pxStack_5c != (xunknown4 *)0x0) {
      piVar6 = pxStack_5c + 3;
      *piVar6 = A(0x5a76ac);
      if ((int4 *)pxStack_5c[4] != piVar6) {
        XDLink__Detach(piVar6);
      }
      iVar7 = pxVar5[1];
      piVar6 = (int4 *)*pxVar5;
      if (iVar7 != 0) {
        do {
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar6 + 8))))((int4)(piVar6),(int4)(0));
          piVar6 = piVar6 + 4;
          iVar7 = iVar7 + -1;
        } while (iVar7 != 0);
      }
      sub_406510((int4)pxVar5);
      PetzDelete(pxVar5);
      pxStack_5c = (xunknown4 *)0x0;
    }
    pxVar5 = pxStack_190;
    xStack_4 = 0xffffffff;
    if (pxStack_190 != (xunknown4 *)0x0) {
      piVar6 = pxStack_190 + 3;
      *piVar6 = A(0x5a76ac);
      if ((int4 *)pxStack_190[4] != piVar6) {
        XDLink__Detach(piVar6);
      }
      iVar7 = pxVar5[1];
      piVar6 = (int4 *)*pxVar5;
      if (iVar7 != 0) {
        do {
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar6 + 8))))((int4)(piVar6),(int4)(0));
          piVar6 = piVar6 + 4;
          iVar7 = iVar7 + -1;
        } while (iVar7 != 0);
      }
      if ((void *)*pxVar5 != (void *)0x0) {
        PetzDelete((void *)*pxVar5);
        *pxVar5 = 0;
      }
      PetzDelete(pxVar5);
    }
  }
  *unaff_FS_OFFSET = xStack_c;
  return bVar11;
}
#undef iStack_288
#undef pcStack_284
#undef aiStack_274
#undef xStack_260
#undef xStack_238
#undef iStack_234
#undef pxStack_190
#undef aiStack_140
#undef xStack_12c
#undef xStack_104
#undef pxStack_5c
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 456170 */
void __thiscall XBallz__DoHeadRotation(int4 *this, int4 *a1, int4 *a2, int4 *a3);
void __thiscall XBallz__DoHeadRotation(int4 *this, int4 *a1, int4 *a2, int4 *a3)

{
  int4 iVar1;
  int4 iVar2;
  int4 iVar3;
  
  if (a3 != (int4 *)0x0) {
    *a1 = *a1 - (int4)(int2)*a3;
    a1[1] = a1[1] - (int4)*(int2 *)((int4)a3 + 2);
    a1[2] = a1[2] - (int4)(int2)a3[1];
  }
  iVar1 = a2[2];
  if (iVar1 != 0) {
    iVar2 = *(int4 *)(iVar1 * 4 + A(0x669474));
    iVar1 = *(int4 *)(iVar1 * 4 + A(0x669070));
    iVar3 = a1[1];
    a1[1] = iVar2 * iVar3 - iVar1 * *a1 >> 8;
    *a1 = iVar1 * iVar3 + iVar2 * *a1 >> 8;
  }
  iVar1 = a2[1];
  if (iVar1 != 0) {
    iVar2 = *(int4 *)(iVar1 * 4 + A(0x669474));
    iVar1 = *(int4 *)(iVar1 * 4 + A(0x669070));
    iVar3 = a1[2];
    a1[2] = iVar2 * iVar3 - iVar1 * a1[1] >> 8;
    a1[1] = iVar1 * iVar3 + iVar2 * a1[1] >> 8;
  }
  iVar1 = *a2;
  if (iVar1 != 0) {
    iVar2 = *(int4 *)(iVar1 * 4 + A(0x669474));
    iVar1 = *(int4 *)(iVar1 * 4 + A(0x669070));
    iVar3 = a1[2];
    a1[2] = iVar2 * iVar3 - iVar1 * *a1 >> 8;
    *a1 = iVar1 * iVar3 + iVar2 * *a1 >> 8;
  }
  if (a3 != (int4 *)0x0) {
    *a1 = *a1 + (int4)(int2)*a3;
    a1[1] = a1[1] + (int4)*(int2 *)((int4)a3 + 2);
    a1[2] = a1[2] + (int4)(int2)a3[1];
  }
  return;
}

/* 4562a0 */
extern void __cdecl XBallz__sRotatePoint_456070(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __cdecl NormalizeAngleFunc(int4 a1);
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam005a9578 (*(float8 *)A(0x5a9578))
#define fRam006631a0 (*(float8 *)A(0x6631a0))
#define fRam005a9570 (*(float8 *)A(0x5a9570))
int4 __thiscall XBallz__CalcAfterTilt(int4 *this, int4 a1, int4 *a2);
#define aiStack_c (*(int4 (*) [3])(_stk+0))
int4 __thiscall XBallz__CalcAfterTilt(int4 *this, int4 a1, int4 *a2)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 iVar1;
  int4 iVar2;
  uint4 uVar3;
  float10 fVar4;

  
  iVar1 = this[0x2686];
  if (iVar1 == 0) {
    return 0;
  }
  iVar2 = *(int4 *)(this[0x61] + 0x878);
  if (iVar2 < 0) goto code_r0x004563c0;
  aiStack_c[0] = 0;
  aiStack_c[1] = 0;
  aiStack_c[2] = 100;
  XBallz__sRotatePoint_456070
            (aiStack_c,(int4)*(char *)((int4)a2 + iVar2 * 10 + 7),
             (int4)*(char *)((int4)a2 + iVar2 * 10 + 8),(int4)*(char *)((int4)a2 + iVar2 * 10 + 6),0
            );
  if (aiStack_c[0] == 0) {
    if (aiStack_c[2] == 0) goto code_r0x004563c0;
code_r0x00456334:
    fVar4 = F8(fpatan((float10)aiStack_c[0],(float10)aiStack_c[2]));
    fVar4 = (fVar4 * (float10)fRam005a7678) / (float10)fRam006631a0;
    if (fVar4 <= (float10)fRam005a9578) {
      if ((float10)fRam005a9578 <= fVar4) goto code_r0x004563bc;
      iVar2 = (int4)fVar4;
      if ((float10)fRam005a9570 <= (float10)iVar2 - fVar4) {
        iVar2 = iVar2 + -1;
      }
    }
    else {
      iVar2 = (int4)fVar4;
      if ((float10)fRam005a9570 <= fVar4 - (float10)iVar2) {
        iVar2 = iVar2 + 1;
      }
    }
  }
  else {
    if ((aiStack_c[2] != 0) || (aiStack_c[0] != 0)) goto code_r0x00456334;
code_r0x004563bc:
    iVar2 = 0;
  }
  a1 = a1 + iVar2;
code_r0x004563c0:
  iVar2 = NormalizeAngleFunc(a1);
  if (iVar2 < 1) {
    uVar3 = (int4)(iVar2 + 0x40U) >> 0x1f;
    iVar2 = (int4)((uint8)((int8)(int4)((iVar2 + 0x40U ^ uVar3) - uVar3) * -0x66666667) >> 0x20);
    return iVar1 + ((iVar2 >> 2) - (iVar2 >> 0x1f));
  }
  uVar3 = (int4)(0x40U - iVar2) >> 0x1f;
  iVar2 = (int4)((uint8)((int8)(int4)((0x40U - iVar2 ^ uVar3) - uVar3) * -0x66666667) >> 0x20);
  return iVar1 + ((iVar2 >> 2) - (iVar2 >> 0x1f));
}
#undef fRam005a7678
#undef fRam005a9578
#undef fRam006631a0
#undef fRam005a9570
#undef aiStack_c

/* 456420 */
extern void __cdecl XBallz__sRotatePoint_456070(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern void __thiscall XBallz__DoHeadRotation(int4 *this, int4 *a1, int4 *a2, int4 *a3);
void __thiscall XBallz__RotateBallPoint(int4 *this, int4 *a1, int4 *a2, int4 a3, int4 *a4);
void __thiscall XBallz__RotateBallPoint(int4 *this, int4 *a1, int4 *a2, int4 a3, int4 *a4)

{
  XBallz__sRotatePoint_456070
            (a1,(int4)*(char *)((int4)a4 + 7),(int4)(char)a4[2],(int4)*(char *)((int4)a4 + 6),0);
  if ((*(char *)(*(int4 *)(this[0x61] + 0x74 + a3 * 4) * 8 + A(0x5aaa9c)) != '\0') &&
     ((a3 < this[0x54] || (0 < this[(a3 - this[0x54]) + 0x273])))) {
    XBallz__DoHeadRotation(this,a1,a2 + 0x15,(int4 *)0x0);
  }
  XBallz__sRotatePoint_456070(a1,a2[0x10],a2[0x12],a2[0x11],a2[0x13]);
  return;
}

/* 4564b0 */
extern int4 __thiscall sub_45aee0(int4 *this, int4 a1);
extern int4 __thiscall XBallzData__GetRawFramePtr(int4 *this, int4 a1);
extern int4 __thiscall XBallz__GenerateDiffFrame(int4 *this, int4 *a1, int4 a2, int4 a3, bool a4);
extern int4 __thiscall sub_481e80(int4 *this, int4 a1);
extern int4 __thiscall XBallz__GenerateBlendFrame(int4 *this, int4 *a1, int4 *a2);
extern int4 __stdcall sub_45ada0(int4 a1, int4 a2);
extern int4 __thiscall XBallz__CalcAfterTilt(int4 *this, int4 a1, int4 *a2);
extern int4 __stdcall CxxThrowException(int4 a1, int4 a2);
extern void __thiscall XBallzData__ReleaseRawFramePtr(int4 *this, int4 a1);
extern void __thiscall XMemory__XUnlock(int4 *this);
extern int4 __thiscall XBallzData___GetRealData(int4 *this, int4 a1, bool a2);
extern int4 __thiscall sub_45adf0(int4 *this, int4 a1);
extern void __thiscall XBallzData__DoSpeciesSpecificMods(int4 *this, int4 *a1, int4 *a2);
extern void __cdecl XBallz__sRotatePoint_456070(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern void __thiscall XBallz__DoHeadRotation(int4 *this, int4 *a1, int4 *a2, int4 *a3);
extern void __thiscall XBallz__DoDynamicBallSizeMods(int4 *this, int4 *a1, int4 *a2, int4 *a3);
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
extern int4 __thiscall XMemory__XLock(int4 *this, bool a1, bool a2);
#define iRam006696c0 (*(int4 **)A(0x6696c0))
int4 __thiscall XBallz__GetCartesianCoordinates(int4 *this, int4 *a1);
#define pxStack_4c (*(xunknown4 **)(_stk+0))
#define piStack_44 (*(int4 **)(_stk+8))
#define piStack_3c (*(int4 **)(_stk+16))
#define piStack_38 (*(int4 **)(_stk+20))
#define piStack_34 (*(int4 **)(_stk+24))
#define iStack_30 (*(int4 *)(_stk+28))
#define iStack_2c (*(int4 *)(_stk+32))
#define iStack_28 (*(int4 *)(_stk+36))
#define iStack_24 (*(int4 *)(_stk+40))
#define iStack_20 (*(int4 *)(_stk+44))
#define iStack_1c (*(int4 *)(_stk+48))
#define iStack_18 (*(int4 *)(_stk+52))
#define iStack_14 (*(int4 *)(_stk+56))
#define iStack_10 (*(int4 *)(_stk+60))
#define iStack_c (*(int4 *)(_stk+64))
#define iStack_8 (*(int4 *)(_stk+68))
#define iStack_4 (*(int4 *)(_stk+72))
int4 __thiscall XBallz__GetCartesianCoordinates(int4 *this, int4 *a1)

{
  char _stk[76] __attribute__((aligned(4)));

  int2 iVar1;
  int2 iVar2;
  int4 iVar3;
  int4 iVar4;
  int4 **ppiVar5;
  xunknown2 xVar8;
  int2 *piVar6;
  xunknown2 *pxVar7;
  int4 iVar9;
  int4 *piVar10;
  int4 *this_00;
  xunknown4 *pxVar11;
  int4 iVar12;
  int4 *a2;
  int4 *piVar13;
  int4 iVar14;
  int4 iVar15;
  int4 *piVar16;
  bool bVar17;

















  
  a2 = a1;
  iVar3 = this[0x54] + this[0x430];
  piStack_3c = this + 0x433;
  iStack_18 = 9999;
  iStack_14 = 9999;
  iStack_10 = 9999;
  iStack_c = -9999;
  iStack_8 = -9999;
  iStack_4 = -9999;
  iVar4 = 0;
  do {
    if (*(int4 *)(*piStack_3c + 0x130) != 0) {
      iVar9 = 0x39;
      bVar17 = true;
      piVar13 = (int4 *)(*piStack_3c + 0x10);
      piVar10 = a1;
      do {
        if (iVar9 == 0) break;
        iVar9 = iVar9 + -1;
        bVar17 = *piVar13 == *piVar10;
        piVar13 = piVar13 + 1;
        piVar10 = piVar10 + 1;
      } while (bVar17);
      if (bVar17) {
        this[0x1eca] = iVar4;
        piVar6 = (int2 *)this[iVar4 + 0x433];
        a1[0x41] = (int4)*piVar6;
        a1[0x42] = (int4)piVar6[1];
        a1[0x43] = (int4)piVar6[3];
        a1[0x44] = (int4)piVar6[4];
        return this[iVar4 + 0x433];
      }
    }
    iVar4 = iVar4 + 1;
    piStack_3c = piStack_3c + 1;
  } while (iVar4 < 4);
  iVar4 = this[0x1ecb];
  this[0x1ecb] = iVar4 + 1;
  if (3 < iVar4 + 1) {
    this[0x1ecb] = 0;
  }
  this[0x1eca] = this[0x1ecb];
  piVar13 = (int4 *)this[this[0x1ecb] + 0x433];
  piStack_34 = (int4 *)piVar13[0x3d];
  piVar10 = a1;
  piVar16 = piVar13 + 4;
  for (iVar4 = 0x4d; iVar4 != 0; iVar4 = iVar4 + -1) {
    *piVar16 = *piVar10;
    piVar10 = piVar10 + 1;
    piVar16 = piVar16 + 1;
  }
  piVar13[0x3d] = (int4)piStack_34;
  iVar4 = a1[0x39];
  sub_45aee0(piStack_34,iVar4);
  sub_481e80(piStack_34 + 3,*(int4 *)(iVar4 + 0x18));
  piVar13[0x4c] = 1;
  piStack_44 = (int4 *)XBallzData__GetRawFramePtr(this,*a2);
  iVar4 = 0;
  piVar10 = a2 + 0x2d;
  do {
    iVar9 = *piVar10;
    if ((((-1 < iVar9) && (-1 < piVar10[5])) && (iVar9 != piVar10[5])) &&
       ((iVar9 = XBallzData___GetRealData(this,iVar9,false), iVar9 != 0 &&
        (iVar9 = XBallzData___GetRealData(this,piVar10[5],false), iVar9 != 0)))) {
      piStack_44 = (int4 *)XBallz__GenerateDiffFrame
                                     (this,piStack_44,*piVar10,piVar10[5],
                                      *(bool *)(iVar4 + 0xdc + (int4)a2));
    }
    iVar4 = iVar4 + 1;
    piVar10 = piVar10 + 1;
  } while (iVar4 < 5);
  if (a2[0x24] != 0) {
    piStack_44 = (int4 *)XBallz__GenerateBlendFrame(this,piStack_44,a2);
  }
  sub_45ada0((int4)(piVar13 + 0x51),iVar3);
  piVar10 = (int4 *)this[0x54];
  piStack_3c = piVar10;
  ppiVar5 = (int4 **)(piVar13 + 0x152);
  if (piVar13[0x152] <= (int4)piVar10) {
    ppiVar5 = &piStack_3c;
  }
  sub_45adf0(piVar13 + 0x151,(int4)*ppiVar5);
  pxVar11 = (xunknown4 *)piVar13[0x151];
  pxStack_4c = (xunknown4 *)((int4)piStack_44 + 0xe);
  if (0 < (int4)piStack_3c) {
    piStack_34 = piStack_3c;
    do {
      *pxVar11 = *pxStack_4c;
      pxVar11[1] = pxStack_4c[1];
      *(xunknown2 *)(pxVar11 + 2) = *(xunknown2 *)(pxStack_4c + 2);
      pxStack_4c = (xunknown4 *)((int4)pxStack_4c + 10);
      piStack_34 = (int4 *)((int4)piStack_34 + -1);
      pxVar11 = (xunknown4 *)((int4)pxVar11 + 10);
    } while (piStack_34 != (int4 *)0x0);
  }
  XBallzData__DoSpeciesSpecificMods(this,piVar13,a2 + 6);
  pxStack_4c = (xunknown4 *)0x0;
  if (0 < this[0x430]) {
    piStack_38 = this + 0x273;
    piStack_3c = this + 0x1ed0;
    piStack_34 = (int4 *)0x0;
    do {
      piVar6 = (int2 *)(piVar13[0x151] + (this[0x54] + (int4)pxStack_4c) * 10);
      if (*piStack_38 < 1) {
        piVar6[2] = 0x5000;
        piVar6[1] = 0x5000;
        *piVar6 = 0x5000;
      }
      else {
        iVar9 = *(int4 *)(this[0x61] + 0x15110 + (int4)piStack_34) * 10;
        pxVar11 = (xunknown4 *)(piVar13[0x151] + iVar9);
        *(xunknown4 *)piVar6 = *pxVar11;
        *(xunknown4 *)(piVar6 + 2) = pxVar11[1];
        piVar6[4] = *(int2 *)(pxVar11 + 2);
        iVar4 = piStack_3c[-2];
        if (((iVar4 != 0) || (piStack_3c[-1] != 0)) || (*piStack_3c != 0)) {
          iStack_24 = iVar4;
          iStack_20 = piStack_3c[-1];
          iStack_1c = *piStack_3c;
          iVar9 = piVar13[0x151] + iVar9;
          XBallz__sRotatePoint_456070
                    (&iStack_24,(int4)*(char *)(iVar9 + 7),(int4)*(char *)(iVar9 + 8),
                     (int4)*(char *)(iVar9 + 6),0);
          *piVar6 = *piVar6 + (int2)iStack_24;
          piVar6[1] = piVar6[1] + (int2)iStack_20;
          piVar6[2] = piVar6[2] + (int2)iStack_1c;
        }
      }
      piStack_38 = piStack_38 + 1;
      pxStack_4c = (xunknown4 *)((int4)pxStack_4c + 1);
      iVar4 = this[0x430];
      piStack_3c = piStack_3c + 3;
      piStack_34 = piStack_34 + 0xe;
    } while ((int4)pxStack_4c < iVar4);
  }
  iVar4 = this[0x61];
  if ((*(char *)(iVar4 + 0x1b268) != '\0') &&
     (pxStack_4c = (xunknown4 *)0x0, 0 < *(int4 *)(iVar4 + 0x1b26c))) {
    piStack_34 = (int4 *)0x1b270;
    do {
      iVar9 = *(int4 *)((int4)piStack_34 + iVar4 + 4);
      if ((this[0x54] <= iVar9) || (this[0x54] <= *(int4 *)((int4)piStack_34 + iVar4))) {
        iVar9 = iVar9 * 10;
        iVar15 = *(int4 *)((int4)piStack_34 + iVar4 + 8);
        iVar12 = piVar13[0x151];
        iVar14 = *(int4 *)((int4)piStack_34 + iVar4) * 10;
        iVar1 = *(int2 *)(iVar9 + iVar12);
        iVar2 = *(int2 *)(iVar12 + iVar14);
        xVar8 = (xunknown2)((uint4)(piVar13 + 0x151) >> 0x10);
        piStack_38 = (int4 *)CONCAT22(xVar8,iVar2);
        *(int2 *)(iVar9 + iVar12) = (int2)((((int4)iVar1 - (int4)iVar2) * iVar15) / 100) + iVar2;
        iVar1 = *(int2 *)(piVar13[0x151] + 2 + iVar14);
        piStack_38 = (int4 *)CONCAT22(xVar8,iVar1);
        iVar2 = *(int2 *)(iVar9 + 2 + piVar13[0x151]);
        *(int2 *)(iVar9 + 2 + piVar13[0x151]) =
             (int2)((((int4)iVar2 - (int4)iVar1) * iVar15) / 100) + iVar1;
        iVar4 = piVar13[0x151];
        iVar1 = *(int2 *)(iVar4 + 4 + iVar14);
        *(int2 *)(iVar9 + 4 + iVar4) =
             (int2)((((int4)*(int2 *)(iVar9 + 4 + iVar4) - (int4)iVar1) * iVar15) / 100) + iVar1;
        a2 = a1;
      }
      iVar4 = this[0x61];
      pxStack_4c = (xunknown4 *)((int4)pxStack_4c + 1);
      piStack_34 = piStack_34 + 3;
      iVar9 = *(int4 *)(iVar4 + 0x1b26c);
    } while ((int4)pxStack_4c < iVar9);
  }
  extern int4 dlx_port; extern int4 __cdecl dlx_native(int4,void*,int4,uint4,uint4*); 
  { int4 q[10]={iVar3,this[0x54],piVar13[0x151],this[0x61]+0x74,A(0x5aaa9c),(int4)(this+0x273),(int4)(a2+0x15),*(int4 *)(this[0x61] + 0x87c),A(0x669070),A(0x669474)}; if (dlx_port && dlx_native(22,q,0,0,0)) goto dlx_turned; }
  pxStack_4c = (xunknown4 *)0x0;
  if (0 < iVar3) {
    iVar4 = 0;
    a1 = (int4 *)0x74;
    do {
      if ((*(char *)(*(int4 *)((int4)a1 + this[0x61]) * 8 + A(0x5aaa9c)) != '\0') &&
         (((int4)pxStack_4c < this[0x54] || (0 < this[((int4)pxStack_4c - this[0x54]) + 0x273])))) {
        piVar6 = (int2 *)(iVar4 + piVar13[0x151]);
        iStack_30 = (int4)*piVar6;
        iStack_2c = (int4)piVar6[1];
        iStack_28 = (int4)piVar6[2];
        XBallz__DoHeadRotation
                  (this,&iStack_30,a2 + 0x15,
                   (int4 *)(piVar13[0x151] + *(int4 *)(this[0x61] + 0x87c) * 10));
        pxVar7 = (xunknown2 *)(iVar4 + piVar13[0x151]);
        *pxVar7 = (xunknown2)iStack_30;
        pxVar7[1] = (xunknown2)iStack_2c;
        pxVar7[2] = (xunknown2)iStack_28;
      }
      pxStack_4c = (xunknown4 *)((int4)pxStack_4c + 1);
      a1 = a1 + 1;
      iVar4 = iVar4 + 10;
    } while ((int4)pxStack_4c < iVar3);
  }
dlx_turned:
  if ((char)a2[0x14] == '\0') {
    iVar4 = XBallz__CalcAfterTilt(this,a2[0x10],(int4 *)((int4)piStack_44 + 0xe));
    a2[0x13] = iVar4;
  }
  iVar4 = a2[5];
  iStack_24 = a2[2] + iVar4;
  iStack_20 = a2[3] + iVar4;
  iStack_1c = a2[4] + iVar4;
  iVar4 = a2[0x29];
  if (((iVar4 == 0) && (a2[0x2a] == 0)) && (a2[0x2b] == 0)) {
    iVar4 = a2[0x2c];
    (*(uint1*)((char*)&a1+0)) = 1;
    a1 = (int4 *)CONCAT31((((uint4)a1>>8)&0xffffff),1);
    if (iVar4 == 0) goto code_r0x00456adf;
  }
  piVar10 = a1;
  (*(uint1*)((char*)&a1+0)) = 0;
  a1 = (int4 *)((uint4)piVar10 & 0xffffff00);
code_r0x00456adf:
  { int4 q[15]={iVar3,this[0x54],piVar13[0x151],(int4)(this+0x273),iStack_24,iStack_20,iStack_1c,(char)a1=='\0'?(int4)(a2+0x29):0,(int4)(a2+0x10),a2[0xf],(int4)(this+0x62),*(int4 *)(this[0x61] + 0x323c),(int4)(piVar13+0x51),A(0x669070),A(0x669474)}; if (dlx_port && dlx_native(23,q,0,0,0)) goto dlx_placed; }
  pxStack_4c = (xunknown4 *)0x0;
  if (0 < iVar3) {
    piStack_38 = piVar13 + 0x51;
    piStack_34 = this + 0x62;
    iVar4 = 0;
    do {
      if (((int4)pxStack_4c < this[0x54]) || (0 < this[((int4)pxStack_4c - this[0x54]) + 0x273])) {
        iStack_30 = *(int2 *)(iVar4 + piVar13[0x151]) * iStack_24 >> 8;
        iStack_2c = *(int2 *)(iVar4 + 2 + piVar13[0x151]) * iStack_20 >> 8;
        iVar9 = piVar13[0x151];
        iStack_28 = *(int2 *)(iVar4 + 4 + iVar9) * iStack_1c >> 8;
        if ((char)a1 == '\0') {
          XBallz__sRotatePoint_456070(&iStack_30,a2[0x29],a2[0x2b],a2[0x2a],a2[0x2c]);
        }
        XBallz__sRotatePoint_456070(&iStack_30,a2[0x10],a2[0x12],a2[0x11],a2[0x13]);
        iVar9 = a2[0xf] * (piStack_34[0x2424] + *piStack_34) >> 9;
        if (((*(int4 *)(this[0x61] + 0x323c) != 0) && (iVar9 < 1)) &&
           (0 < piStack_34[0x2424] + *piStack_34)) {
          iVar9 = 1;
        }
        xVar8 = (xunknown2)iVar9;
      }
      else {
        iStack_2c = 0x5000;
        iStack_30 = 0x5000;
        xVar8 = 0;
      }
      *(xunknown2 *)piStack_38 = xVar8;
      pxVar7 = (xunknown2 *)(iVar4 + piVar13[0x151]);
      pxStack_4c = (xunknown4 *)((int4)pxStack_4c + 1);
      *pxVar7 = (xunknown2)iStack_30;
      pxVar7[1] = (xunknown2)iStack_2c;
      pxVar7[2] = (xunknown2)iStack_28;
      piStack_38 = (int4 *)((int4)piStack_38 + 2);
      piStack_34 = piStack_34 + 1;
      iVar4 = iVar4 + 10;
    } while ((int4)pxStack_4c < iVar3);
  }
dlx_placed:
  piVar10 = piVar13 + 0x51;
  XBallz__DoDynamicBallSizeMods(this,a2,piStack_44,piVar10);
  pxStack_4c = (xunknown4 *)0x0;
  if (iVar3 < 1) goto code_r0x00456ec4;
  { int4 q[11]={iVar3,this[0x54],piVar13[0x151],(int4)(this+0x273),this[0x61]+0x35cc,(int4)piVar10,0}; if (dlx_port && dlx_native(24,q,0,(uint4)&iStack_18,0)) goto code_r0x00456ec4; }
  iVar4 = this[0x54];
  piStack_34 = piVar10;
  piStack_38 = (int4 *)0x0;
  piStack_3c = (int4 *)(iVar4 * 4);
  a1 = (int4 *)0x0;
  iVar9 = iStack_4;
  iVar15 = iStack_10;
  do {
    if ((((int4)pxStack_4c < this[0x54]) ||
        (0 < *(int4 *)((int4)(a1 + (0x273 - iVar4)) + (int4)this))) &&
       (*(char *)(this[0x61] + 0x35cc + (int4)pxStack_4c) == '\0')) {
      iVar12 = (int4)(int2)*piStack_34;
      piVar6 = (int2 *)(piVar13[0x151] + (int4)piStack_38);
      iVar9 = *piVar6 - iVar12;
      if (iVar9 < iStack_18) {
        iStack_18 = iVar9;
      }
      iVar9 = *piVar6 + iVar12;
      if (iStack_c < iVar9) {
        iStack_c = iVar9;
      }
      iVar9 = piVar6[1] - iVar12;
      if (iVar9 < iStack_14) {
        iStack_14 = iVar9;
      }
      iVar9 = piVar6[1] + iVar12;
      if (iStack_8 < iVar9) {
        iStack_8 = iVar9;
      }
      iVar1 = piVar6[2];
      iVar9 = iVar1 - iVar12;
      if (iVar9 < iStack_10) {
        iStack_10 = iVar9;
      }
      iVar12 = iVar12 + iVar1;
      iVar9 = iStack_4;
      iVar15 = iStack_10;
      if (iStack_4 < iVar12) {
        iStack_4 = iVar12;
        iVar9 = iVar12;
      }
    }
    a1 = a1 + 1;
    pxStack_4c = (xunknown4 *)((int4)pxStack_4c + 1);
    piStack_34 = (int4 *)((int4)piStack_34 + 2);
    piStack_38 = (int4 *)((int4)piStack_38 + 10);
  } while ((int4)pxStack_4c < iVar3);
  do {
    iVar3 = iStack_18 + -5;
    iStack_14 = iStack_14 + -5;
    piVar13[0x45] = iVar3;
    iStack_c = iStack_c + 5;
    iStack_8 = iStack_8 + 5;
    piVar13[0x46] = iStack_14;
    piVar13[0x47] = iStack_c;
    piVar13[0x48] = iStack_8;
    a2[0x42] = iStack_14;
    a2[0x43] = iStack_c;
    a2[0x41] = iVar3;
    a2[0x44] = iStack_8;
    *(int2 *)piVar13 = (int2)iVar3;
    *(xunknown2 *)((int4)piVar13 + 2) = (xunknown2)iStack_14;
    *(int2 *)(piVar13 + 1) = (int2)iVar15;
    *(xunknown2 *)((int4)piVar13 + 6) = (xunknown2)iStack_c;
    *(int2 *)(piVar13 + 2) = (int2)iStack_8;
    *(int2 *)((int4)piVar13 + 10) = (int2)iVar9;
    piVar13[0x4a] = iVar9;
    a2[0x46] = iVar9;
    piVar13[0x4a] = iVar9;
    piVar13[0x49] = iVar15;
    a2[0x45] = iVar15;
    iVar9 = iVar9 - iVar15;
    piVar13[0x49] = iVar15;
    piVar13[0x4b] = iVar9;
    a2[0x47] = iVar9;
    piVar13[0x4b] = iVar9;
    a2 = (int4 *)*a2;
    piVar10 = this;
    do {
      if ((piVar10[0x56] <= (int4)a2) && ((int4)a2 < piVar10[0x55] + piVar10[0x56])) {
        if (piVar10 == this) {
          iVar3 = this[0x56];
          iVar4 = XMemory__XLock((int4 *)this[0x59],false,false);
          XMemory__XUnlock(*(int4 **)(iVar4 + 0x496 +
                                     *(int4 *)(this[0x4e] + ((int4)a2 - iVar3) * 4) * 4));
          XMemory__XUnlock((int4 *)this[0x59]);
          return (int4)piVar13;
        }
        XBallzData__ReleaseRawFramePtr(piVar10,(int4)a2);
        return (int4)piVar13;
      }
      piVar10 = (int4 *)piVar10[1];
    } while (piVar10 != this);
    ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)(A(0x6444a8)),(int4)(A(0x63b240)),(int4)((int4)a2));
    iRam006696c0 = (int4 *)0x24;
    AffinityDescriptor__dtor(this_00);
    a1 = iRam006696c0;
    CxxThrowException((int4)&a1,A(0x5d7a48));
code_r0x00456ec4:
    iVar9 = iStack_4;
    iVar15 = iStack_10;
  } while( true );
}
#undef iRam006696c0
#undef pxStack_4c
#undef piStack_44
#undef piStack_3c
#undef piStack_38
#undef piStack_34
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

/* 456f30 */
void __thiscall XBallz__SetFatness(int4 *this, int4 a1, bool a2);
void __thiscall XBallz__SetFatness(int4 *this, int4 a1, bool a2)

{
  int4 *piVar1;
  int4 iVar2;
  int4 iVar3;
  int4 *piVar4;
  int4 iVar5;
  int4 iVar6;
  
  if ((a1 != this[0x2485]) || (a2)) {
    iVar2 = *(int4 *)(*(int4 *)(this[3] + 0x184) + 0xc) + *(int4 *)(*(int4 *)(this[3] + 0x184) + 8);
    piVar1 = (int4 *)(this[0x61] + 0x1d270);
    this[0x2485] = a1;
    piVar4 = this + 0x2486;
    if (0 < iVar2) {
      iVar6 = iVar2;
      do {
        iVar5 = *piVar1;
        piVar1 = piVar1 + 1;
        *piVar4 = iVar5;
        piVar4 = piVar4 + 1;
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
    }
    if ((a1 != 0x32) && (0 < iVar2)) {
      iVar6 = 0x4641;
      do {
        if (a1 < 0x32) {
          iVar5 = *(int4 *)(this[0x61] + iVar6 * 4);
          iVar3 = iVar5 * a1;
        }
        else {
          iVar5 = *(int4 *)(this[0x61] + 0x800 + iVar6 * 4);
          iVar3 = (100 - a1) * iVar5;
        }
        iVar2 = iVar2 + -1;
        this[iVar6 + -0x21bb] = this[iVar6 + -0x21bb] + (iVar5 - iVar3 / 0x32);
        iVar6 = iVar6 + 1;
      } while (iVar2 != 0);
    }
  }
  return;
}

/* 456ff0 */
void __thiscall XBallz__ShowOrHideBall(int4 *this, int4 a1, bool a2);
void __thiscall XBallz__ShowOrHideBall(int4 *this, int4 a1, bool a2)

{
  *(bool *)(*(int4 *)(this[3] + 0x184) + 0x35cc + a1) = !a2;
  return;
}

/* 457010 */
void __thiscall XBallz__DoDynamicBallSizeMods(int4 *this, int4 *a1, int4 *a2, int4 *a3);
void __thiscall XBallz__DoDynamicBallSizeMods(int4 *this, int4 *a1, int4 *a2, int4 *a3)

{
  int4 *piVar1;
  int4 iVar2;
  int4 **ppiVar3;
  int4 iVar4;
  int4 iVar5;
  int4 iVar6;
  int2 *piVar7;
  
  piVar1 = a1;
  iVar2 = this[0x54];
  iVar4 = iVar2 + this[0x430];
  piVar7 = (int2 *)((int4)a2 + iVar2 * 10 + 0xe);
  a2 = (int4 *)(int4)*piVar7;
  piVar7 = piVar7 + 1;
  if ((-1 < (int4)a2) && ((int4)a2 <= iVar2)) {
    if (0 < (int4)a2) {
      do {
        iVar6 = (int4)*piVar7;
        iVar5 = this[iVar6 + 0x2486] + this[iVar6 + 0x62] + (int4)piVar7[1];
        iVar2 = iVar5 * a1[0xf] >> 9;
        if (((*(int4 *)(this[0x61] + 0x323c) != 0) && (iVar2 < 1)) && (0 < iVar5)) {
          iVar2 = 1;
        }
        *(int2 *)((int4)a3 + iVar6 * 2) = (int2)iVar2;
        piVar7 = piVar7 + 2;
        a2 = (int4 *)((int4)a2 + -1);
      } while (a2 != (int4 *)0x0);
    }
    iVar2 = 0;
    if (-1 < *(int4 *)(this[0x61] + 0x8a0)) {
      piVar7 = (int2 *)((int4)a3 + *(int4 *)(this[0x61] + 0x8a0) * 2);
      *piVar7 = *piVar7 + (int2)a1[0x1b];
    }
    if (-1 < *(int4 *)(this[0x61] + 0x8a4)) {
      piVar7 = (int2 *)((int4)a3 + *(int4 *)(this[0x61] + 0x8a4) * 2);
      *piVar7 = *piVar7 + (int2)a1[0x1a];
    }
    if ((*(char *)(this[0x61] + 0x15108) != '\0') && (0 < this[0x430])) {
      a1 = (int4 *)0x0;
      do {
        iVar5 = *(int4 *)((int4)a1 + this[0x61] + 0x15144);
        if (-1 < iVar5) {
          *(int2 *)((int4)a3 + (this[0x54] + iVar2) * 2) =
               (int2)((uint4)(this[this[0x54] + iVar2 + 0x62] * piVar1[0xf]) >> 8) +
               *(int2 *)((int4)a3 + iVar5 * 2);
        }
        iVar5 = this[0x430];
        iVar2 = iVar2 + 1;
        a1 = a1 + 0xe;
      } while (iVar2 < iVar5);
    }
    if (0 < iVar4) {
      a2 = (int4 *)0x40;
      a1 = (int4 *)0x0;
      do {
        if (*(int2 *)a3 < 0) {
          ppiVar3 = &a1;
        }
        else {
          ppiVar3 = &a2;
          if (*(int2 *)a3 < 0x41) {
            ppiVar3 = (int4 **)a3;
          }
        }
        *(int2 *)a3 = *(int2 *)ppiVar3;
        a3 = (int4 *)((int4)a3 + 2);
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
  }
  return;
}

/* 457190 */
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __cdecl sub_45b3a0(int4 a1);
extern int4 __thiscall TextureLookup__op(int4 *this, int4 *a1);
void __thiscall XBallz__SetIndivBallIndex(int4 *this, int4 a1, int4 a2);
void __thiscall XBallz__SetIndivBallIndex(int4 *this, int4 a1, int4 a2)

{
  int4 *piVar1;
  int4 iVar2;
  int4 iVar3;
  xunknown4 *pxVar4;
  
  iVar3 = *(int4 *)(*(int4 *)(this[3] + 0x184) + 0x74 + a1 * 4);
  if (((iVar3 != 0x13) && (iVar3 != 0x14)) &&
     ((iVar3 = *(int4 *)(*(int4 *)(this[3] + 0x184) + 0x3218), iVar3 == 0 ||
      (*(char *)(iVar3 + 0x18 + a1) == '\0')))) {
    iVar3 = Get_ShlGlobals();
    if ((iVar3 != 0) && (iVar3 = Get_ShlGlobals(), *(char *)(iVar3 + 0x2b) != '\0')) {
      return;
    }
    if (a2 < 0) {
      a2 = *(int4 *)(this[0x61] + 0xdfd4 + a1 * 4);
      pxVar4 = (xunknown4 *)(this[0x437] + a1 * 4);
      piVar1 = (int4 *)*pxVar4;
      if (piVar1 != (int4 *)0x0) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
        *pxVar4 = 0;
      }
      if (((-1 < a1) && (iVar3 = *(int4 *)(this[0x61] + 0x8dc + a1 * 0x14), -1 < iVar3 && iVar3 < *(int4 *)(this[0x61] + 0x8d0))) &&
         (piVar1 = (int4 *)(*(int4 *)(this[0x61] + 0x8cc) + iVar3 * 4), piVar1 != (int4 *)0x0)) {
        TextureLookup__op((int4 *)(this[0x437] + a1 * 4),piVar1);
      }
      *(xunknown1 *)(a1 + 0x78e9 + (int4)this) = 0;
    }
    else {
      iVar3 = a1 * 4;
      iVar2 = *(int4 *)(this[0x437] + iVar3);
      if ((iVar2 != 0) && ((*(char *)(iVar2 + 0x11c) == '\0' || (-1 < *(int4 *)(iVar2 + 0x120))))) {
        sub_45b3a0(this[0x437] + iVar3);
        if ((0 < *(int4 *)(this[0x61] + 0x8d0)) &&
           (((piVar1 = *(int4 **)(this[0x61] + 0x8cc), piVar1 != (int4 *)0x0 && (*piVar1 != 0)) &&
            (*(char *)(*piVar1 + 0x11c) != '\0')))) {
          TextureLookup__op((int4 *)(this[0x437] + iVar3),piVar1);
        }
      }
      *(xunknown1 *)(a1 + 0x78e9 + (int4)this) = 1;
    }
    *(int4 *)(this[0x61] + 0xd7d4 + a1 * 4) = a2;
  }
  return;
}

/* 455140 */
extern int4 __thiscall XBallz__GetCartesianCoordinates(int4 *this, int4 *a1);
int4 __thiscall XBallz__GetBallOffset(int4 *this, int4 *a1, int4 *a2, int4 *a3, int4 a4);
int4 __thiscall XBallz__GetBallOffset(int4 *this, int4 *a1, int4 *a2, int4 *a3, int4 a4)

{
  int2 *piVar1;
  
  piVar1 = (int2 *)XBallz__GetCartesianCoordinates(this,a2);
  *a1 = ((int4)*(int2 *)(a4 * 10 + *(int4 *)(piVar1 + 0x2a2)) - (int4)*piVar1) + *a3;
  a1[1] = ((int4)*(int2 *)(a4 * 10 + 2 + *(int4 *)(piVar1 + 0x2a2)) - (int4)piVar1[1]) + a3[1];
  return (int4)piVar1;
}

/* 455190 */
extern int4 __thiscall XBallz__GetCartesianCoordinates(int4 *this, int4 *a1);
int4 __thiscall XBallz__GetBallPoint(int4 *this, int4 *ret, int4 *a1, int4 *a2, int4 a3);
int4 __thiscall XBallz__GetBallPoint(int4 *this, int4 *ret, int4 *a1, int4 *a2, int4 a3)

{
  int2 *piVar1;
  int2 iVar2;
  int2 iVar3;
  int4 iVar4;
  int2 *piVar5;
  
  piVar5 = (int2 *)XBallz__GetCartesianCoordinates(this,a1);
  iVar2 = piVar5[1];
  piVar1 = (int2 *)(*(int4 *)(piVar5 + 0x2a2) + a3 * 10);
  iVar3 = piVar1[1];
  iVar4 = a2[1];
  *ret = ((int4)*piVar1 - (int4)*piVar5) + *a2;
  ret[1] = ((int4)iVar3 - (int4)iVar2) + iVar4;
  return (int4)ret;
}

/* 4551e0 */
extern int4 __thiscall XBallz__GetCartesianCoordinates(int4 *this, int4 *a1);
void __thiscall XBallz__CenterFrameOnBall(int4 *this, int4 *a1, int4 *a2, int4 *a3);
void __thiscall XBallz__CenterFrameOnBall(int4 *this, int4 *a1, int4 *a2, int4 *a3)

{
  int2 iVar1;
  int2 iVar2;
  int2 iVar3;
  int2 iVar4;
  uint4 uVar5;
  int2 *piVar6;
  int4 iVar7;
  int4 iVar8;
  int4 iVar9;
  
  XBallz__GetCartesianCoordinates(this,a2);
  *a1 = a2[0x41];
  a1[2] = a2[0x43];
  a1[1] = a2[0x42];
  a1[3] = a2[0x44];
  uVar5 = *(uint4 *)(this[0x61] + 0x878);
  piVar6 = (int2 *)XBallz__GetCartesianCoordinates(this,a2);
  iVar1 = *piVar6;
  iVar2 = piVar6[1];
  piVar6 = (int2 *)(*(int4 *)(piVar6 + 0x2a2) + (((int4)uVar5 < 0) - 1 & uVar5) * 10);
  iVar8 = *a1;
  iVar3 = *piVar6;
  iVar4 = piVar6[1];
  iVar7 = a1[1];
  iVar9 = a1[2] - iVar8;
  a1[2] = iVar9;
  *a1 = 0;
  a1[3] = a1[3] - iVar7;
  a1[1] = 0;
  iVar7 = a3[1] - (((int4)iVar4 - (int4)iVar2) + iVar7);
  iVar8 = *a3 - (((int4)iVar3 - (int4)iVar1) + iVar8);
  *a1 = iVar8;
  a1[2] = iVar9 + iVar8;
  a1[1] = iVar7;
  a1[3] = a1[3] + iVar7;
  return;
}

/* 4552b0 */
extern int4 __thiscall XBallzData__GetRawFramePtr(int4 *this, int4 a1);
extern int4 __stdcall CxxThrowException(int4 a1, int4 a2);
extern int4 __cdecl NormalizeAngleFunc(int4 a1);
extern void __thiscall XBallzData__ReleaseRawFramePtr(int4 *this, int4 a1);
extern void __thiscall XMemory__XUnlock(int4 *this);
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
extern int4 __thiscall XBallzData__CheckAlignment(int4 *this, int4 a1, int4 a2);
extern int4 __thiscall XMemory__XLock(int4 *this, bool a1, bool a2);
#define iRam006696c0 (*(int4 *)A(0x6696c0))
int4 __thiscall XBallz__GetRawOffset(int4 *this, int4 *ret, int4 a1, int4 a2, int4 a3);
#define iStack_18 (*(int2 *)(_stk+0))
#define iStack_16 (*(int2 *)(_stk+2))
#define iStack_14 (*(int2 *)(_stk+4))
#define iStack_c (*(int2 *)(_stk+12))
#define iStack_a (*(int2 *)(_stk+14))
#define iStack_8 (*(int2 *)(_stk+16))
int4 __thiscall XBallz__GetRawOffset(int4 *this, int4 *ret, int4 a1, int4 a2, int4 a3)

{
  char _stk[24] __attribute__((aligned(4)));

  xunknown4 *pxVar1;
  xunknown4 xVar2;
  xunknown4 xVar3;
  int4 iVar4;
  int4 iVar5;
  int4 iVar6;
  int4 iVar7;
  int4 *this_00;
  int4 *extraout_ECX=0;
  int4 *this_01;
  int4 *extraout_ECX_00=0;
  int4 *piVar8;
  int4 iVar9;






  
  iVar4 = XBallzData__GetRawFramePtr(this,a1);
  iVar9 = a2;
  iVar5 = XBallzData__GetRawFramePtr(this,a2);
  iVar6 = XBallzData__CheckAlignment(this,a1,iVar9);
  iVar6 = NormalizeAngleFunc(iVar6);
  iVar7 = a3 * 10;
  xVar2 = *(xunknown4 *)(iVar7 + 0xe + iVar5);
  pxVar1 = (xunknown4 *)(iVar7 + 0xe + iVar4);
  xVar3 = *pxVar1;
  iStack_18 = (int2)xVar2;
  iStack_14 = (int2)*(xunknown4 *)(iVar7 + iVar5 + 0x12);
  if (iVar6 != 0) {
    iVar5 = (int4)iStack_14;
    iVar9 = *(int4 *)(iVar6 * 4 + A(0x669474));
    iVar4 = *(int4 *)(iVar6 * 4 + A(0x669070));
    iStack_14 = (int2)((uint4)(iVar9 * iVar5 - iVar4 * iStack_18) >> 8);
    iStack_18 = (int2)((uint4)(iVar5 * iVar4 + iVar9 * iStack_18) >> 8);
    iVar9 = a2;
  }
  iStack_c = (int2)xVar3;
  iStack_a = (int2)((uint4)xVar3 >> 0x10);
  iStack_16 = (int2)((uint4)xVar2 >> 0x10);
  iStack_8 = (int2)pxVar1[1];
  piVar8 = this;
  do {
    if ((piVar8[0x56] <= a1) && (a1 < piVar8[0x55] + piVar8[0x56])) goto code_r0x0045540a;
    piVar8 = (int4 *)piVar8[1];
  } while (piVar8 != this);
  ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)(A(0x6444a8)),(int4)(A(0x63b240)),(int4)(a1));
  iRam006696c0 = 0x24;
  AffinityDescriptor__dtor(this_00);
  a2 = iRam006696c0;
  CxxThrowException((int4)&a2,A(0x5d7a48));
  piVar8 = extraout_ECX;
code_r0x0045540a:
  if (piVar8 == this) {
    iVar4 = this[0x56];
    iVar5 = XMemory__XLock((int4 *)this[0x59],false,false);
    XMemory__XUnlock(*(int4 **)(iVar5 + 0x496 + *(int4 *)(this[0x4e] + (a1 - iVar4) * 4) * 4));
    XMemory__XUnlock((int4 *)this[0x59]);
  }
  else {
    XBallzData__ReleaseRawFramePtr(piVar8,a1);
  }
  piVar8 = this;
  do {
    if ((piVar8[0x56] <= iVar9) && (iVar9 < piVar8[0x55] + piVar8[0x56])) goto code_r0x004554bb;
    piVar8 = (int4 *)piVar8[1];
  } while (piVar8 != this);
  ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)(A(0x6444a8)),(int4)(A(0x63b240)),(int4)(iVar9));
  iRam006696c0 = 0x24;
  AffinityDescriptor__dtor(this_01);
  a2 = iRam006696c0;
  CxxThrowException((int4)&a2,A(0x5d7a48));
  piVar8 = extraout_ECX_00;
code_r0x004554bb:
  if (piVar8 == this) {
    iVar4 = this[0x56];
    iVar5 = XMemory__XLock((int4 *)this[0x59],false,false);
    XMemory__XUnlock(*(int4 **)(iVar5 + 0x496 + *(int4 *)(this[0x4e] + (iVar9 - iVar4) * 4) * 4));
    XMemory__XUnlock((int4 *)this[0x59]);
  }
  else {
    XBallzData__ReleaseRawFramePtr(piVar8,iVar9);
  }
  *ret = (int4)iStack_c - (int4)iStack_18;
  ret[1] = (int4)iStack_a - (int4)iStack_16;
  ret[2] = (int4)iStack_8 - (int4)iStack_14;
  return (int4)ret;
}
#undef iRam006696c0
#undef iStack_18
#undef iStack_16
#undef iStack_14
#undef iStack_c
#undef iStack_a
#undef iStack_8

/* 455520 */
extern int4 __thiscall XBallzData__GetRawFramePtr(int4 *this, int4 a1);
extern int4 __stdcall CxxThrowException(int4 a1, int4 a2);
extern int4 __cdecl NormalizeAngleFunc(int4 a1);
extern void __thiscall XBallzData__ReleaseRawFramePtr(int4 *this, int4 a1);
extern void __thiscall XMemory__XUnlock(int4 *this);
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
extern int4 __thiscall XBallzData__CheckAlignment(int4 *this, int4 a1, int4 a2);
extern int4 __thiscall XMemory__XLock(int4 *this, bool a1, bool a2);
#define iRam006696c0 (*(int4 **)A(0x6696c0))
int4 __thiscall XBallz__GenerateBlendFrame(int4 *this, int4 *a1, int4 *a2);
#define iStack_30 (*(int4 *)(_stk+0))
#define iStack_24 (*(int2 *)(_stk+12))
#define iStack_22 (*(int2 *)(_stk+14))
#define iStack_20 (*(int2 *)(_stk+16))
#define iStack_18 (*(int2 *)(_stk+24))
#define iStack_16 (*(int2 *)(_stk+26))
#define iStack_14 (*(int2 *)(_stk+28))
int4 __thiscall XBallz__GenerateBlendFrame(int4 *this, int4 *a1, int4 *a2)

{
  char _stk[48] __attribute__((aligned(4)));

  int4 iVar1;
  int4 iVar2;
  int4 iVar3;
  xunknown4 xVar4;
  int4 iVar5;
  int4 iVar6;
  int4 iVar7;
  int4 iVar8;
  int4 iVar9;
  int4 iVar10;
  xunknown4 *pxVar11;
  int4 iVar12;
  int4 iVar13;
  uint4 uVar14;
  uint4 uVar15;
  int4 *this_00;
  int4 *extraout_ECX=0;
  int4 *piVar16;
  int4 *this_01;
  int4 *extraout_ECX_00=0;
  int4 *piVar17;
  int4 iVar18;
  int4 iVar19;







  
  piVar17 = a2;
  iVar1 = a2[0x24];
  iVar18 = 100 - iVar1;
  iVar8 = XBallzData__GetRawFramePtr(this,*a2);
  iVar9 = XBallzData__GetRawFramePtr(this,piVar17[0x23]);
  if ((int4 *)this[0x1ecd] != a1) {
    piVar17 = a1;
    piVar16 = (int4 *)this[0x1ecd];
    for (iVar13 = 6; iVar13 != 0; iVar13 = iVar13 + -1) {
      *piVar16 = *piVar17;
      piVar17 = piVar17 + 1;
      piVar16 = piVar16 + 1;
    }
    uVar15 = this[0x54] * 10 - 10;
    piVar17 = a1 + 6;
    piVar16 = (int4 *)(this[0x1ecd] + 0x18);
    for (uVar14 = uVar15 >> 2; uVar14 != 0; uVar14 = uVar14 - 1) {
      *piVar16 = *piVar17;
      piVar17 = piVar17 + 1;
      piVar16 = piVar16 + 1;
    }
    for (uVar15 = uVar15 & 3; uVar15 != 0; uVar15 = uVar15 - 1) {
      *(char *)piVar16 = (char)*piVar17;
      piVar17 = (int4 *)((int4)piVar17 + 1);
      piVar16 = (int4 *)((int4)piVar16 + 1);
    }
    *(xunknown2 *)(this[0x1ecd] + 0xe + this[0x54] * 10) = 0;
    piVar17 = a2;
  }
  iVar13 = piVar17[0x25];
  iVar2 = piVar17[0x26];
  iVar3 = piVar17[0x27];
  iVar10 = XBallzData__CheckAlignment(this,*piVar17,piVar17[0x23]);
  iVar10 = NormalizeAngleFunc(iVar10);
  iStack_30 = 0;
  if (0 < this[0x54]) {
    a1 = (int4 *)(iVar8 + 0xe);
    iVar19 = 0;
    while( true ) {
      pxVar11 = (xunknown4 *)((iVar9 - iVar8) + (int4)a1);
      xVar4 = *pxVar11;
      iStack_20 = (int2)pxVar11[1];
      iVar5 = *a1;
      iVar6 = a1[1];
      iStack_24 = (int2)xVar4;
      if (iVar10 != 0) {
        iVar7 = *(int4 *)(iVar10 * 4 + A(0x669474));
        iVar12 = (int4)iStack_20;
        iStack_20 = (int2)((uint4)(iVar7 * iVar12 -
                                  *(int4 *)(iVar10 * 4 + A(0x669070)) * (int4)iStack_24) >> 8);
        iStack_24 = (int2)((uint4)(iVar12 * *(int4 *)(iVar10 * 4 + A(0x669070)) + iVar7 * iStack_24) >>
                          8);
      }
      iStack_18 = (int2)iVar5;
      iStack_22 = (int2)((uint4)xVar4 >> 0x10);
      *(int2 *)(iVar19 + 0xe + this[0x1ecd]) =
           (int2)(((iStack_24 + iVar13) * iVar18 + iStack_18 * iVar1) / 100);
      iStack_16 = (int2)((uint4)iVar5 >> 0x10);
      *(int2 *)(iVar19 + 0x10 + this[0x1ecd]) =
           (int2)(((iStack_22 + iVar2) * iVar18 + iStack_16 * iVar1) / 100);
      iStack_14 = (int2)iVar6;
      *(int2 *)(iVar19 + 0x12 + this[0x1ecd]) =
           (int2)(((iStack_20 + iVar3) * iVar18 + iStack_14 * iVar1) / 100);
      iStack_30 = iStack_30 + 1;
      a1 = (int4 *)((int4)a1 + 10);
      if (this[0x54] <= iStack_30) break;
      iVar19 = iVar19 + 10;
    }
    piVar17 = a2;
  }
  *(xunknown2 *)(this[0x1ecd] + 0xe + this[0x54] * 10) = 0;
  iVar1 = *piVar17;
  piVar16 = this;
  do {
    if ((piVar16[0x56] <= iVar1) && (iVar1 < piVar16[0x55] + piVar16[0x56])) goto code_r0x00455801;
    piVar16 = (int4 *)piVar16[1];
  } while (piVar16 != this);
  ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)(A(0x6444a8)),(int4)(A(0x63b240)),(int4)(iVar1));
  iRam006696c0 = (int4 *)0x24;
  AffinityDescriptor__dtor(this_00);
  a2 = iRam006696c0;
  CxxThrowException((int4)&a2,A(0x5d7a48));
  piVar16 = extraout_ECX;
code_r0x00455801:
  if (piVar16 == this) {
    iVar8 = this[0x56];
    iVar9 = XMemory__XLock((int4 *)this[0x59],false,false);
    XMemory__XUnlock(*(int4 **)(iVar9 + 0x496 + *(int4 *)(this[0x4e] + (iVar1 - iVar8) * 4) * 4));
    XMemory__XUnlock((int4 *)this[0x59]);
  }
  else {
    XBallzData__ReleaseRawFramePtr(piVar16,iVar1);
  }
  iVar1 = piVar17[0x23];
  piVar17 = this;
  do {
    if ((piVar17[0x56] <= iVar1) && (iVar1 < piVar17[0x55] + piVar17[0x56])) goto code_r0x004558b8;
    piVar17 = (int4 *)piVar17[1];
  } while (piVar17 != this);
  ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)(A(0x6444a8)),(int4)(A(0x63b240)),(int4)(iVar1));
  iRam006696c0 = (int4 *)0x24;
  AffinityDescriptor__dtor(this_01);
  a2 = iRam006696c0;
  CxxThrowException((int4)&a2,A(0x5d7a48));
  piVar17 = extraout_ECX_00;
code_r0x004558b8:
  if (piVar17 == this) {
    iVar8 = this[0x56];
    iVar9 = XMemory__XLock((int4 *)this[0x59],false,false);
    XMemory__XUnlock(*(int4 **)(iVar9 + 0x496 + *(int4 *)(this[0x4e] + (iVar1 - iVar8) * 4) * 4));
    XMemory__XUnlock((int4 *)this[0x59]);
    return this[0x1ecd];
  }
  XBallzData__ReleaseRawFramePtr(piVar17,iVar1);
  return this[0x1ecd];
}
#undef iRam006696c0
#undef iStack_30
#undef iStack_24
#undef iStack_22
#undef iStack_20
#undef iStack_18
#undef iStack_16
#undef iStack_14

/* 456070 */
void __cdecl XBallz__sRotatePoint_456070(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
void __cdecl XBallz__sRotatePoint_456070(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5)

{
  int4 iVar1;
  int4 iVar2;
  int4 iVar3;
  
  if (a2 != 0) {
    iVar1 = *a1;
    iVar2 = *(int4 *)(a2 * 4 + A(0x669474));
    iVar3 = *(int4 *)(a2 * 4 + A(0x669070));
    *a1 = iVar3 * a1[2] + iVar1 * iVar2 >> 8;
    a1[2] = a1[2] * iVar2 - iVar1 * iVar3 >> 8;
  }
  if (a3 != 0) {
    iVar1 = *(int4 *)(a3 * 4 + A(0x669474));
    iVar2 = *(int4 *)(a3 * 4 + A(0x669070));
    iVar3 = *a1;
    *a1 = iVar2 * a1[1] + iVar1 * iVar3 >> 8;
    a1[1] = a1[1] * iVar1 - iVar2 * iVar3 >> 8;
  }
  if (a4 != 0) {
    iVar1 = *(int4 *)(a4 * 4 + A(0x669474));
    iVar2 = *(int4 *)(a4 * 4 + A(0x669070));
    iVar3 = a1[1];
    a1[1] = iVar1 * iVar3 + iVar2 * a1[2] >> 8;
    a1[2] = iVar1 * a1[2] - iVar2 * iVar3 >> 8;
  }
  if (a5 != 0) {
    iVar1 = *(int4 *)(a5 * 4 + A(0x669474));
    iVar2 = *(int4 *)(a5 * 4 + A(0x669070));
    iVar3 = a1[1];
    a1[1] = iVar1 * iVar3 + iVar2 * a1[2] >> 8;
    a1[2] = iVar1 * a1[2] - iVar2 * iVar3 >> 8;
  }
  return;
}

/* 4572f0 */
extern void __thiscall XBallz__SetIndivBallIndex(int4 *this, int4 a1, int4 a2);
void __thiscall XBallz__SetIndivBallColor(int4 *this, int4 a1, int4 a2);
void __thiscall XBallz__SetIndivBallColor(int4 *this, int4 a1, int4 a2)

{
  int4 iVar1;
  int4 iVar2;
  
  iVar2 = -1;
  if (-1 < a2) {
    iVar2 = 2;
    iVar1 = *(int4 *)(this[0x61] + 0xdfd4 + a1 * 4);
    if ((((9 < iVar1) && (iVar1 < 0x96)) && (iVar2 = 0, 9 < iVar1)) && (iVar1 < 0x96)) {
      iVar2 = (iVar1 + -10) % 10;
    }
    iVar2 = iVar2 + (a2 * 5 + 5) * 2;
  }
  XBallz__SetIndivBallIndex(this,a1,iVar2);
  return;
}

/* 457350 */
extern void __thiscall XBallz__SetIndivBallIndex(int4 *this, int4 a1, int4 a2);
void __thiscall XBallz__SetGroupIndex(int4 *this, int4 a1, int4 a2);
void __thiscall XBallz__SetGroupIndex(int4 *this, int4 a1, int4 a2)

{
  int4 iVar1;
  int4 iVar2;
  
  if (a1 != -1) {
    this[a1 + 0x1ebb] = a2;
    iVar2 = 0;
    if (0 < *(int4 *)(*(int4 *)(this[3] + 0x184) + 0xc) + *(int4 *)(*(int4 *)(this[3] + 0x184) + 8))
    {
      iVar1 = 0xf7d4;
      do {
        if (*(int4 *)(this[0x61] + iVar1) == a1) {
          XBallz__SetIndivBallIndex(this,iVar2,a2);
        }
        iVar2 = iVar2 + 1;
        iVar1 = iVar1 + 4;
      } while (iVar2 < *(int4 *)(*(int4 *)(this[3] + 0x184) + 0xc) +
                       *(int4 *)(*(int4 *)(this[3] + 0x184) + 8));
    }
    iVar2 = this[0x61];
    if (a1 == *(int4 *)(iVar2 + 0x35c8)) {
      if (a2 < 0) {
        a2 = *(int4 *)(iVar2 + 0x35c4);
      }
      *(int4 *)(iVar2 + 0x35c0) = a2;
    }
  }
  return;
}

/* 4573e0 */
extern void __thiscall XBallz__SetIndivBallIndex(int4 *this, int4 a1, int4 a2);
void __thiscall XBallz__SetGroupColor(int4 *this, int4 a1, int4 a2);
void __thiscall XBallz__SetGroupColor(int4 *this, int4 a1, int4 a2)

{
  int4 iVar1;
  int4 iVar2;
  int4 iVar3;
  int4 a1_00;
  int4 iVar4;
  
  iVar2 = a2;
  if (a1 != -1) {
    if (a2 < 0) {
      a2 = -1;
    }
    else {
      a2 = a2 * 10 + 0xc;
    }
    this[a1 + 0x1ebb] = a2;
    a1_00 = 0;
    if (0 < *(int4 *)(*(int4 *)(this[3] + 0x184) + 0xc) + *(int4 *)(*(int4 *)(this[3] + 0x184) + 8))
    {
      iVar4 = 0xdfd4;
      do {
        if (*(int4 *)(iVar4 + 0x1800 + this[0x61]) == a1) {
          iVar3 = -1;
          if (-1 < iVar2) {
            iVar1 = *(int4 *)(iVar4 + this[0x61]);
            iVar3 = 2;
            if ((((9 < iVar1) && (iVar1 < 0x96)) && (iVar3 = 0, 9 < iVar1)) && (iVar1 < 0x96)) {
              iVar3 = (iVar1 + -10) % 10;
            }
            iVar3 = iVar3 + (iVar2 * 5 + 5) * 2;
          }
          XBallz__SetIndivBallIndex(this,a1_00,iVar3);
        }
        a1_00 = a1_00 + 1;
        iVar4 = iVar4 + 4;
      } while (a1_00 < *(int4 *)(*(int4 *)(this[3] + 0x184) + 0xc) +
                       *(int4 *)(*(int4 *)(this[3] + 0x184) + 8));
    }
    iVar2 = this[0x61];
    if (a1 == *(int4 *)(iVar2 + 0x35c8)) {
      if (a2 < 0) {
        *(xunknown4 *)(iVar2 + 0x35c0) = *(xunknown4 *)(iVar2 + 0x35c4);
        return;
      }
      *(int4 *)(iVar2 + 0x35c0) = a2;
    }
  }
  return;
}

/* 4574e0 */
extern void __thiscall XBallz__SetIndivBallIndex(int4 *this, int4 a1, int4 a2);
void __thiscall XBallz__SetGroupBallIndex(int4 *this, int4 a1, int4 a2);
void __thiscall XBallz__SetGroupBallIndex(int4 *this, int4 a1, int4 a2)

{
  int4 iVar1;
  int4 iVar2;
  int4 iVar3;
  
  iVar1 = *(int4 *)(this[0x61] + 0xf7d4 + a1 * 4);
  if ((-1 < iVar1) && (iVar1 != -1)) {
    this[iVar1 + 0x1ebb] = a2;
    iVar3 = 0;
    if (0 < *(int4 *)(*(int4 *)(this[3] + 0x184) + 0xc) + *(int4 *)(*(int4 *)(this[3] + 0x184) + 8))
    {
      iVar2 = 0xf7d4;
      do {
        if (*(int4 *)(this[0x61] + iVar2) == iVar1) {
          XBallz__SetIndivBallIndex(this,iVar3,a2);
        }
        iVar3 = iVar3 + 1;
        iVar2 = iVar2 + 4;
      } while (iVar3 < *(int4 *)(*(int4 *)(this[3] + 0x184) + 0xc) +
                       *(int4 *)(*(int4 *)(this[3] + 0x184) + 8));
    }
    iVar3 = this[0x61];
    if (iVar1 == *(int4 *)(iVar3 + 0x35c8)) {
      if (a2 < 0) {
        a2 = *(int4 *)(iVar3 + 0x35c4);
      }
      *(int4 *)(iVar3 + 0x35c0) = a2;
    }
  }
  return;
}

/* 457580 */
extern void __thiscall XBallz__SetGroupColor(int4 *this, int4 a1, int4 a2);
void __thiscall XBallz__SetGroupBallColor(int4 *this, int4 a1, int4 a2);
void __thiscall XBallz__SetGroupBallColor(int4 *this, int4 a1, int4 a2)

{
  int4 a1_00;
  
  a1_00 = *(int4 *)(this[0x61] + 0xf7d4 + a1 * 4);
  if (-1 < a1_00) {
    XBallz__SetGroupColor(this,a1_00,a2);
  }
  return;
}

/* 4575b0 */
extern int4 __thiscall Clothing__TakeOffAll(int4 *this);
extern void __thiscall XBallz__LoadTextures(int4 *this, bool a1);
extern void __thiscall Clothing__PutOnAll(int4 *this, int4 *a1, bool a2);
void __thiscall XBallz__RestoreBallzColor(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
void __thiscall XBallz__RestoreBallzColor(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 iVar1;
  int4 *piVar2;
  xunknown4 *pxVar3;
  int4 iVar4;
  int4 iVar5;
  int4 *a1;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  a1 = (int4 *)0x0;
  iVar1 = *(int4 *)(this[3] + 0x184);
  piVar2 = *(int4 **)(iVar1 + 0x3218);
  if (piVar2 != (int4 *)0x0) {
    a1 = (int4 *)Clothing__TakeOffAll(piVar2);
  }
  xStack_4 = 0;
  pxVar3 = (xunknown4 *)((int4)this + 0x78e9);
  for (iVar4 = 0x80; iVar4 != 0; iVar4 = iVar4 + -1) {
    *pxVar3 = 0;
    pxVar3 = pxVar3 + 1;
  }
  piVar2 = this + 0x1ec9;
  iVar4 = 0xf;
  do {
    *piVar2 = -1;
    piVar2 = piVar2 + -1;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  iVar5 = 0x200;
  pxVar3 = (xunknown4 *)(this[0x61] + 0xdfd4);
  iVar4 = (this[0x61] + 0xd7d4) - (int4)pxVar3;
  do {
    *(xunknown4 *)(iVar4 + (int4)pxVar3) = *pxVar3;
    pxVar3 = pxVar3 + 1;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  *(xunknown4 *)(this[0x61] + 0x35c0) = *(xunknown4 *)(this[0x61] + 0x35c4);
  XBallz__LoadTextures(this,false);
  xStack_4 = 0xffffffff;
  if (a1 != (int4 *)0x0) {
    Clothing__PutOnAll(*(int4 **)(iVar1 + 0x3218),a1,false);
  }
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 457fd0 */
extern int4 __thiscall XBallz__GetCartesianCoordinates(int4 *this, int4 *a1);
#define fRam005a9578 (*(float8 *)A(0x5a9578))
#define fRam005a9570 (*(float8 *)A(0x5a9570))
int4 __thiscall XBallz__HitTestDistance(int4 *this, int4 a1, int4 *a2, int4 *a3, int4 *a4);
int4 __thiscall XBallz__HitTestDistance(int4 *this, int4 a1, int4 *a2, int4 *a3, int4 *a4)

{
  int2 *piVar1;
  float8 fVar2;
  int2 *piVar3;
  int4 iVar4;
  int4 iVar5;
  
  piVar3 = (int2 *)XBallz__GetCartesianCoordinates(this,a3);
  piVar1 = (int2 *)(*(int4 *)(piVar3 + 0x2a2) + a1 * 10);
  iVar5 = (((int4)piVar1[1] - (int4)piVar3[1]) + a2[1]) - a4[1];
  iVar4 = (((int4)*piVar1 - (int4)*piVar3) + *a2) - *a4;
  fVar2 = SQRT((float8)((int4)piVar1[2] * (int4)piVar1[2] + iVar5 * iVar5 + iVar4 * iVar4));
  if (fRam005a9578 < fVar2) {
    iVar4 = (int4)fVar2;
    if (fVar2 - (float8)iVar4 < fRam005a9570) {
      return iVar4;
    }
    return iVar4 + 1;
  }
  if (fRam005a9578 <= fVar2) {
    return 0;
  }
  iVar4 = (int4)fVar2;
  if ((float8)iVar4 - fVar2 < fRam005a9570) {
    return iVar4;
  }
  return iVar4 + -1;
}
#undef fRam005a9578
#undef fRam005a9570

/* 4580c0 */
extern int4 __thiscall XBallz__HitTest(int4 *this, int4 *a1, int4 *a2, int4 *a3);
extern int4 __thiscall PaintBallInfo__Update(int4 *this, int4 a1, int4 *a2);
extern void __cdecl XBallz__sRotatePoint_456070(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern void __thiscall XBallz__DoHeadRotation(int4 *this, int4 *a1, int4 *a2, int4 *a3);
extern int4 __thiscall XBallz__GetCartesianCoordinates(int4 *this, int4 *a1);
extern bool __thiscall PaintBallInfo__CalcBounds(int4 *this, int4 *a1, int4 *a2);
int4 __thiscall XBallz__HitColorGroupTest(int4 *this, int4 *a1, int4 *a2, int4 *a3);
#define aiStack_1c (*(int4 (*) [3])(_stk+0))
#define iStack_10 (*(int4 *)(_stk+12))
#define iStack_c (*(int4 *)(_stk+16))
#define iStack_8 (*(int4 *)(_stk+20))
#define iStack_4 (*(int4 *)(_stk+24))
int4 __thiscall XBallz__HitColorGroupTest(int4 *this, int4 *a1, int4 *a2, int4 *a3)

{
  char _stk[28] __attribute__((aligned(4)));

  int2 iVar1;
  int2 iVar2;
  int4 iVar3;
  int4 iVar4;
  bool bVar5;
  int4 iVar6;
  int2 *piVar7;
  int4 iVar8;
  int4 iVar9;
  int4 iVar10;
  int2 *piVar11;
  int4 iVar12;
  int4 *piVar13;
  int4 *this_00;





  
  iVar6 = XBallz__HitTest(this,a1,a2,a3);
  if (iVar6 < 0) {
    return -1;
  }
  piVar13 = (int4 *)(*(int4 *)(this[0x61] + (iVar6 * 5 + 0x23a) * 4) + -1);
  if (-1 < (int4)piVar13) {
    piVar7 = (int2 *)XBallz__GetCartesianCoordinates(this,a2);
    iVar1 = *piVar7;
    iVar3 = *a1;
    iVar2 = piVar7[1];
    iVar4 = a1[1];
    a1 = piVar13;
    do {
      iVar8 = (int4)piVar7[iVar6 + 0xa2];
      this_00 = (int4 *)(*(int4 *)(iVar6 * 0x14 + 0x8e4 + this[0x61]) + (int4)piVar13 * 0x90);
      iVar9 = -iVar8;
      iStack_10 = iVar9;
      iStack_c = iVar9;
      iVar10 = *(int4 *)(piVar7 + 0x2a2);
      iStack_8 = iVar8;
      piVar11 = (int2 *)(iVar6 * 10 + iVar10);
      iStack_4 = iVar8;
      iVar10 = (int4)piVar11[1] + (iVar4 - iVar2);
      iVar12 = (int4)*piVar11 + (iVar3 - iVar1);
      iStack_10 = iVar9 + iVar12;
      iStack_8 = iVar12 + iVar8;
      iStack_c = iVar9 + iVar10;
      iStack_4 = iVar10 + iVar8;
      iVar10 = PaintBallInfo__Update(this_00,(iStack_8 - iStack_10) + -1,aiStack_1c);
      iVar8 = *(int4 *)(piVar7 + 0x2a2) + iVar6 * 10;
      XBallz__sRotatePoint_456070
                (aiStack_1c,(int4)*(char *)(iVar8 + 7),(int4)*(char *)(iVar8 + 8),
                 (int4)*(char *)(iVar8 + 6),0);
      if ((*(char *)(*(int4 *)(this[0x61] + 0x74 + iVar6 * 4) * 8 + A(0x5aaa9c)) != '\0') &&
         ((iVar6 < this[0x54] || (0 < this[(iVar6 - this[0x54]) + 0x273])))) {
        XBallz__DoHeadRotation(this,aiStack_1c,a2 + 0x15,(int4 *)0x0);
      }
      XBallz__sRotatePoint_456070(aiStack_1c,a2[0x10],a2[0x12],a2[0x11],a2[0x13]);
      bVar5 = PaintBallInfo__CalcBounds(this_00,aiStack_1c,&iStack_10);
      if ((((bVar5) && (*(int4 *)(iVar10 + 0x20) <= *a3)) && (*a3 < *(int4 *)(iVar10 + 0x28))) &&
         ((*(int4 *)(iVar10 + 0x24) <= a3[1] && (a3[1] < *(int4 *)(iVar10 + 0x2c))))) {
        return this_00[0x12];
      }
      a1 = (int4 *)((int4)a1 + -1);
    } while (-1 < (int4)a1);
  }
  return *(int4 *)(this[0x61] + 0xf7d4 + iVar6 * 4);
}
#undef aiStack_1c
#undef iStack_10
#undef iStack_c
#undef iStack_8
#undef iStack_4

/* 458310 */
extern int4 __cdecl sub_45b320(float8 a1);
#define fRam005a9588 (*(float8 *)A(0x5a9588))
#define fRam005a9580 (*(float8 *)A(0x5a9580))
void __thiscall XBallz__ZOrder(int4 *this, int4 *a1, int4 a2);
#define piStack_824 (*(int4 **)(_stk+0))
#define iStack_820 (*(int4 *)(_stk+4))
#define iStack_81c (*(int4 *)(_stk+8))
#define xStack_810 (*(xunknown8 *)(_stk+20))
#define xStack_808 (*(xunknown4 *)(_stk+28))
#define xStack_804 (*(xunknown4 *)(_stk+32))
#define auStack_800 (*(uint4 (*) [512])(_stk+36))
void __thiscall XBallz__ZOrder(int4 *this, int4 *a1, int4 a2)

{
  char _stk[2084] __attribute__((aligned(4)));

  uint4 *puVar1;
  int4 iVar2;
  uint4 uVar3;
  xunknown4 xVar4;
  xunknown4 xVar5;
  bool bVar6;
  bool bVar7;
  int4 *piVar8;
  int4 iVar9;
  uint4 uVar10;
  int4 iVar11;
  int4 iVar12;







  
  bVar7 = false;
  iStack_81c = -1;
  iVar2 = a1[0x4b];
  iVar11 = this[0x430] + this[0x54];
  iVar9 = *(int4 *)(this[0x61] + 0x878);
  if (((-1 < iVar9) && (iVar12 = *(int4 *)(this[0x61] + 0x894), -1 < iVar12)) && (iVar2 != 0)) {
    bVar7 = true;
    iStack_81c = ((int4)*(int2 *)(a1[0x151] + 4 + iVar12 * 10) +
                 (int4)*(int2 *)(a1[0x151] + 4 + iVar9 * 10)) / 2;
  }
  { extern int4 dlx_port; extern int4 __cdecl dlx_native(int4,void*,int4,uint4,uint4*); int4 q[4]={(int4)(this+0x2688),iVar11,a1[0x151],a2}; if (dlx_port && dlx_native(25,q,0,0,0)) goto dlx_sorted; }
  do {
    bVar6 = false;
    if (iVar11 < 2) break;
    piStack_824 = (int4 *)(iVar11 + -1);
    piVar8 = this + 0x2688;
    do {
      iVar9 = piVar8[1];
      if (a2 < (int4)*(int2 *)(a1[0x151] + 4 + iVar9 * 10) -
               (int4)*(int2 *)(a1[0x151] + 4 + *piVar8 * 10)) {
        piVar8[1] = *piVar8;
        *piVar8 = iVar9;
        bVar6 = true;
      }
      piVar8 = piVar8 + 1;
      piStack_824 = (int4 *)((int4)piStack_824 + -1);
    } while (piStack_824 != (int4 *)0x0);
  } while (bVar6);
dlx_sorted:
  iStack_820 = 0;
  xStack_810 = B8((float8)*(int4 *)(this[0x61] + 0x3230) * fRam005a9588 + fRam005a9580);
  if (0 < iVar11) {
    piStack_824 = (int4 *)0x0;
    piVar8 = this + 0x2888;
    do {
      if (((iStack_820 < this[0x54]) || (0 < this[(iStack_820 - this[0x54]) + 0x273])) && (bVar7)) {
        iVar12 = *(int2 *)(a1[0x151] + 4 + (int4)piStack_824) - iStack_81c;
        iVar9 = iVar12 - piVar8[0x200];
        if (iVar9 < 0) {
          iVar9 = -iVar9;
        }
        if (10 < iVar9) {
          iVar9 = sub_45b320(((float8)(iVar12 * 6) * f8_(xStack_810)) / (float8)iVar2);
          *piVar8 = iVar9;
          if (6 < iVar9) {
            *piVar8 = 6;
          }
          if (*piVar8 < -6) {
            *piVar8 = -6;
          }
          piVar8[0x200] = iVar12;
        }
      }
      iStack_820 = iStack_820 + 1;
      piVar8 = piVar8 + 1;
      piStack_824 = (int4 *)((int4)piStack_824 + 10);
    } while (iStack_820 < iVar11);
  }
  iVar2 = this[0x61];
  iVar9 = *(int4 *)(iVar2 + 0x874);
  if (((-1 < iVar9) && (-1 < *(int4 *)(iVar2 + 0x8a0))) &&
     ((iVar12 = *(int4 *)(iVar2 + 0x8a4), -1 < iVar12 && (-1 < *(int4 *)(iVar2 + 0x880))))) {
    uVar10 = 0;
    if (0 < iVar11) {
      piVar8 = this + 0x2688;
      do {
        iVar2 = *piVar8;
        piVar8 = piVar8 + 1;
        auStack_800[iVar2] = uVar10;
        uVar10 = uVar10 + 1;
      } while ((int4)uVar10 < iVar11);
    }
    if ((*(int2 *)(a1[0x151] + 4 + iVar12 * 10) < *(int2 *)(a1[0x151] + 4 + iVar9 * 10)) &&
       ((int4)auStack_800[iVar12] < (int4)auStack_800[iVar9])) {
      this[auStack_800[iVar12] + 0x2688] = iVar9;
      this[auStack_800[*(int4 *)(this[0x61] + 0x874)] + 0x2688] = *(int4 *)(this[0x61] + 0x8a4);
      iVar2 = *(int4 *)(this[0x61] + 0x8a4);
      iVar9 = *(int4 *)(this[0x61] + 0x874);
      uVar10 = auStack_800[iVar9];
      uVar3 = auStack_800[iVar2];
      puVar1 = auStack_800 + iVar2;
      *puVar1 = uVar3 ^ uVar10;
      uVar10 = auStack_800[iVar9] ^ uVar3 ^ uVar10;
      auStack_800[iVar9] = uVar10;
      *puVar1 = *puVar1 ^ uVar10;
    }
    iVar2 = *(int4 *)(this[0x61] + 0x8a0);
    iVar9 = *(int4 *)(this[0x61] + 0x874);
    if ((*(int2 *)(a1[0x151] + 4 + iVar2 * 10) < *(int2 *)(a1[0x151] + 4 + iVar9 * 10)) &&
       ((int4)auStack_800[iVar2] < (int4)auStack_800[iVar9])) {
      this[auStack_800[iVar2] + 0x2688] = iVar9;
      this[auStack_800[*(int4 *)(this[0x61] + 0x874)] + 0x2688] = *(int4 *)(this[0x61] + 0x8a0);
      iVar2 = *(int4 *)(this[0x61] + 0x8a0);
      iVar9 = *(int4 *)(this[0x61] + 0x874);
      uVar10 = auStack_800[iVar2];
      puVar1 = auStack_800 + iVar2;
      uVar3 = auStack_800[iVar9];
      *puVar1 = uVar10 ^ uVar3;
      uVar10 = auStack_800[iVar9] ^ uVar10 ^ uVar3;
      auStack_800[iVar9] = uVar10;
      *puVar1 = *puVar1 ^ uVar10;
    }
    iVar2 = this[0x61];
    if ((*(char *)(iVar2 + 0x89e) != '\0') && (*(char *)(iVar2 + 0x89d) != '\0')) {
      iVar9 = *(int4 *)(iVar2 + 0x880);
      xVar4 = *(xunknown4 *)(iVar2 + 0x88c);
      (*(uint4*)((char*)&xStack_810+0)) = iVar9;
      xStack_810 = B8(F8(CONCAT44((*(uint4*)((char*)&xStack_810+4)),iVar9)));
      xVar5 = *(xunknown4 *)(iVar2 + 0x884);
      (*(uint4*)((char*)&xStack_810+4)) = xVar4;
      xStack_810 = B8(F8(CONCAT44(xVar4,iVar9)));
      xVar4 = *(xunknown4 *)(iVar2 + 0x888);
      xStack_808 = xVar5;
      xStack_804 = xVar4;
      iStack_820 = 0;
      do {
        if (0 < iStack_820) {
          piStack_824 = (int4 *)&xStack_810;
          iStack_81c = iStack_820;
          do {
            iVar2 = piStack_824[1];
            iVar9 = *piStack_824;
            uVar10 = auStack_800[iVar9];
            uVar3 = auStack_800[iVar2];
            puVar1 = auStack_800 + iVar9;
            if ((int4)uVar3 < (int4)uVar10) {
              this[uVar10 + 0x2688] = iVar2;
              this[uVar3 + 0x2688] = iVar9;
              *puVar1 = uVar3 ^ uVar10;
              uVar10 = auStack_800[iVar2] ^ uVar3 ^ uVar10;
              auStack_800[iVar2] = uVar10;
              *puVar1 = *puVar1 ^ uVar10;
            }
            piStack_824 = piStack_824 + 1;
            iStack_81c = iStack_81c + -1;
          } while (iStack_81c != 0);
        }
        iStack_820 = iStack_820 + 1;
      } while (iStack_820 < 4);
    }
  }
  return;
}
#undef fRam005a9588
#undef fRam005a9580
#undef piStack_824
#undef iStack_820
#undef iStack_81c
#undef xStack_810
#undef xStack_808
#undef xStack_804
#undef auStack_800

/* 458740 */
extern void __thiscall XTexture__SetRemap(int4 *this, int4 a1);
extern void __thiscall XBallz__RotateBallPoint(int4 *this, int4 *a1, int4 *a2, int4 a3, int4 *a4);
extern int4 __cdecl sub_45b320(float8 a1);
extern int4 __thiscall XTexture__GetTextureOffset(int4 *this);
extern void __thiscall XIntRotation__SetToIdentity(int4 *this);
extern int4 __thiscall XIntRotation__TransposeTimes(int4 *this, int4 *a1, int4 *a2);
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam005a9578 (*(float8 *)A(0x5a9578))
#define fRam006631a0 (*(float8 *)A(0x6631a0))
#define fRam005a9570 (*(float8 *)A(0x5a9570))
void __thiscall XBallz__SetBallTextureInfo(int4 *this, int4 *a1, int4 *a2, int4 *a3, int4 a4);
#define aiStack_48 (*(int4 (*) [6])(_stk+0))
#define iStack_30 (*(int4 *)(_stk+24))
#define iStack_2c (*(int4 *)(_stk+28))
#define iStack_28 (*(int4 *)(_stk+32))
#define aiStack_24 (*(int4 (*) [6])(_stk+36))
#define aiStack_c (*(int4 (*) [3])(_stk+60))
void __thiscall XBallz__SetBallTextureInfo(int4 *this, int4 *a1, int4 *a2, int4 *a3, int4 a4)

{
  char _stk[72] __attribute__((aligned(4)));

  int4 iVar1;
  int4 iVar2;
  int4 *piVar3;
  int4 *piVar4;
  float10 fVar5;






  
  piVar3 = *(int4 **)(this[0x437] + a4 * 4);
  if (((piVar3 == (int4 *)0x0) || (iVar1 = a1[1], iVar1 < 10)) || (0x95 < iVar1)) {
    a1[4] = 0;
    a1[5] = 0;
    *(xunknown1 *)(a1 + 6) = 0;
    return;
  }
  XTexture__SetRemap(piVar3,iVar1);
  a1[4] = (int4)piVar3;
  iVar1 = XTexture__GetTextureOffset(piVar3);
  a1[5] = iVar1;
  *(bool *)(a1 + 6) = -1 < piVar3[0x48];
  if (*(char *)(this[0x61] + 0x8e0 + a4 * 0x14) == '\0') {
    a1[0xc] = 0;
    return;
  }
  piVar3 = (int4 *)(*a3 + a4 * 10);
  { extern int4 dlx_port; extern int4 __cdecl dlx_native(int4,void*,int4,uint4,uint4*); int4 q[8]={(int4)this,(int4)a2,(int4)piVar3,a4,A(0x5aaa9c),A(0x669070),A(0x669474),A(0x6631a0)}; if (dlx_port && dlx_native(21,q,0,A(0x5a7678),0)) { a1[0xc] = (int4)(this + a4 * 0xd + 0x43c); return; } }
  XIntRotation__SetToIdentity(aiStack_24);
  XBallz__RotateBallPoint(this,aiStack_24,a2,a4,piVar3);
  XBallz__RotateBallPoint(this,aiStack_24 + 3,a2,a4,piVar3);
  XBallz__RotateBallPoint(this,aiStack_c,a2,a4,piVar3);
  XIntRotation__TransposeTimes(this + a4 * 0xd + 0x43e,aiStack_24,aiStack_48);
  if (iStack_30 == 0) {
    if (iStack_28 != 0) goto code_r0x00458859;
    iVar1 = 0;
  }
  else if ((iStack_28 == 0) && (iStack_30 == 0)) {
    iVar1 = 0;
  }
  else {
code_r0x00458859:
    fVar5 = F8(fpatan((float10)iStack_30,(float10)iStack_28));
    iVar1 = sub_45b320((float8)((fVar5 * (float10)fRam005a7678) / (float10)fRam006631a0));
  }
  this[a4 * 0xd + 0x43a] = iVar1;
  iVar2 = iStack_28;
  if (((iStack_2c != 0) && (iVar2 = iStack_2c, iStack_28 != 0)) || (iVar2 != 0)) {
    fVar5 = F8(fpatan((float10)iStack_2c,(float10)iStack_28));
    fVar5 = (fVar5 * (float10)fRam005a7678) / (float10)fRam006631a0;
    if ((float10)fRam005a9578 < fVar5) {
      iVar2 = (int4)fVar5;
      if ((float10)fRam005a9570 <= fVar5 - (float10)iVar2) {
        iVar2 = iVar2 + 1;
      }
      goto code_r0x0045893c;
    }
    if (fVar5 < (float10)fRam005a9578) {
      iVar2 = (int4)fVar5;
      if ((float10)fRam005a9570 <= (float10)iVar2 - fVar5) {
        iVar2 = iVar2 + -1;
      }
      goto code_r0x0045893c;
    }
  }
  iVar2 = 0;
code_r0x0045893c:
  this[a4 * 0xd + 0x43b] = iVar2;
  this[a4 * 0xd + 0x43c] = this[a4 * 0xd + 0x43c] + iVar1;
  this[a4 * 0xd + 0x43d] = this[a4 * 0xd + 0x43d] + this[a4 * 0xd + 0x43b];
  piVar3 = aiStack_24;
  piVar4 = this + a4 * 0xd + 0x43e;
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *piVar4 = *piVar3;
    piVar3 = piVar3 + 1;
    piVar4 = piVar4 + 1;
  }
  a1[0xc] = (int4)(this + a4 * 0xd + 0x43c);
  return;
}
#undef fRam005a7678
#undef fRam005a9578
#undef fRam006631a0
#undef fRam005a9570
#undef aiStack_48
#undef iStack_30
#undef iStack_2c
#undef iStack_28
#undef aiStack_24
#undef aiStack_c

/* 458b70 */
extern int4 __thiscall PaintBallInfo__Update(int4 *this, int4 a1, int4 *a2);
extern void __cdecl XBallz__sRotatePoint(int4 *a1, int4 *a2);
extern bool __thiscall XSpeciesInfo__IsAHeadBall(int4 *this, int4 a1);
extern int4 __cdecl sub_45adc0(int4 a1);
extern void __thiscall XTexture__SetRemap(int4 *this, int4 a1);
extern void __cdecl XBallz__sRotatePoint_456070(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern void __thiscall XBallz__DoHeadRotation(int4 *this, int4 *a1, int4 *a2, int4 *a3);
extern int4 __cdecl sub_45b410(int4 a1, int4 a2, int4 a3);
extern void __thiscall PaintBallInfo__DrawIt(int4 *this, int4 *a1, int4 *a2, int4 *a3);
void __thiscall XBallz__DrawPaintBallz(int4 *this, int4 *a1, int4 a2, int4 *a3, int4 *a4, int4 *a5);
#define iStack_2c (*(int4 *)(_stk+0))
#define iStack_28 (*(int4 *)(_stk+4))
#define iStack_18 (*(int4 *)(_stk+20))
#define iStack_14 (*(int4 *)(_stk+24))
#define iStack_10 (*(int4 *)(_stk+28))
#define aiStack_c (*(int4 (*) [3])(_stk+32))
void __thiscall XBallz__DrawPaintBallz(int4 *this, int4 *a1, int4 a2, int4 *a3, int4 *a4, int4 *a5)

{
  char _stk[44] __attribute__((aligned(4)));

  xunknown4 *pxVar1;
  bool bVar2;
  int4 a1_00;
  int4 iVar3;
  int4 iVar4;
  int4 iVar5;
  int4 *piVar6;
  int4 *this_00;






  
  iStack_28 = *(int4 *)(this[0x61] + (a2 * 5 + 0x23a) * 4);
  { extern int4 dlx_rec; a1_00 = (a3[10] - a3[8]) - (dlx_rec?dlx_rec:1); }
  if ((3 < a1_00) && (-1 < iStack_28 + -1)) {
    iStack_2c = (iStack_28 + -1) * 0x90;
    do {
      this_00 = (int4 *)(*(int4 *)(a2 * 0x14 + 0x8e4 + this[0x61]) + iStack_2c);
      iVar3 = PaintBallInfo__Update(this_00,a1_00,aiStack_c);
      iVar4 = a2 * 10 + *a5;
      XBallz__sRotatePoint_456070
                (aiStack_c,(int4)*(char *)(iVar4 + 7),(int4)*(char *)(a2 * 10 + 8 + *a5),
                 (int4)*(char *)(iVar4 + 6),0);
      bVar2 = XSpeciesInfo__IsAHeadBall((int4 *)this[0x61],a2);
      if ((bVar2) && ((a2 < this[0x54] || (0 < this[(a2 - this[0x54]) + 0x273])))) {
        XBallz__DoHeadRotation(this,aiStack_c,a4 + 0x15,(int4 *)0x0);
      }
      XBallz__sRotatePoint(aiStack_c,a4 + 0x10);
      if ((-1 < this_00[0x12]) && (-1 < this[this_00[0x12] + 0x1ebb])) {
        *(int4 *)(iVar3 + 4) = this[this_00[0x12] + 0x1ebb];
      }
      iStack_18 = this[a2 + 0x2888];
      iVar4 = *(int4 *)(iVar3 + 4);
      if ((9 < iVar4) && (iVar4 < 0x96)) {
        iVar5 = sub_45adc0(iVar4);
        iStack_10 = (iVar5 * 5 + 5) * 2;
        iStack_14 = iVar5 * 10 + 0x13;
        iStack_18 = iVar4 + iStack_18;
        piVar6 = (int4 *)sub_45b410((int4)&iStack_18,(int4)&iStack_10,(int4)&iStack_14);
        iVar4 = *piVar6;
      }
      *(int4 *)(iVar3 + 4) = iVar4;
      if ((-1 < this_00[0xd]) && (this_00[0xd] < *(int4 *)(this[0x61] + 0x8d0)) &&
         (pxVar1 = (xunknown4 *)(*(int4 *)(this[0x61] + 0x8cc) + this_00[0xd] * 4),
         pxVar1 != (xunknown4 *)0x0)) {
        piVar6 = (int4 *)*pxVar1;
        if ((piVar6 == (int4 *)0x0) || ((iVar4 < 10 || (0x95 < iVar4)))) {
          *(xunknown4 *)(iVar3 + 0x10) = 0;
          *(xunknown4 *)(iVar3 + 0x14) = 0;
          *(xunknown1 *)(iVar3 + 0x18) = 0;
        }
        else {
          XTexture__SetRemap(piVar6,iVar4);
          *(int4 **)(iVar3 + 0x10) = piVar6;
          iVar4 = (piVar6[0x50] + 1) * 10;
          if (piVar6[0x48] < 0) {
            iVar4 = iVar4 + -10;
          }
          *(int4 *)(iVar3 + 0x14) = iVar4;
          *(bool *)(iVar3 + 0x18) = -1 < piVar6[0x48];
          if ((a3[0xc] != 0) && (piVar6 = *(int4 **)(iVar3 + 0x30), piVar6 != (int4 *)0x0)) {
            *piVar6 = *piVar6 + this[a2 * 0xd + 0x43a];
            piVar6[1] = piVar6[1] + this[a2 * 0xd + 0x43b];
          }
        }
      }
      PaintBallInfo__DrawIt(this_00,a1,aiStack_c,a3);
      iStack_2c = iStack_2c + -0x90;
      iStack_28 = iStack_28 + -1;
    } while (iStack_28 != 0);
  }
  return;
}
#undef iStack_2c
#undef iStack_28
#undef iStack_18
#undef iStack_14
#undef iStack_10
#undef aiStack_c

/* 458e00 */
extern void __cdecl XBallz__sRotatePoint_456070(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
void __cdecl XBallz__sRotatePoint(int4 *a1, int4 *a2);
void __cdecl XBallz__sRotatePoint(int4 *a1, int4 *a2)

{
  XBallz__sRotatePoint_456070(a1,*a2,a2[2],a2[1],a2[3]);
  return;
}

/* 458e30 */
extern int4 __cdecl Get_ShlGlobals(void);
extern void __thiscall XBallz__DoDrawLine(int4 *this, int4 *a1, int4 *a2, int4 *a3, int4 a4, int4 *a5);
void __thiscall XBallz__DrawAllLines(int4 *this, int4 *a1, int4 *a2, int4 *a3, int4 *a4, int4 a5, int4 *a6);
void __thiscall XBallz__DrawAllLines(int4 *this, int4 *a1, int4 *a2, int4 *a3, int4 *a4, int4 a5, int4 *a6)

{
  int4 iVar1;
  int4 iVar2;
  uint4 a4_00;
  
  iVar2 = Get_ShlGlobals();
  if ((*(char *)(iVar2 + 5) == '\0') && ((char)this[0x272] == '\0')) {
    iVar2 = *(int4 *)(this[0x61] + 0x87d4 + a5 * 0x28);
    while (iVar2 = iVar2 + -1, -1 < iVar2) {
      a4_00 = (uint4)*(uint1 *)(this[0x61] + a5 * 0x28 + 0x87d8 + iVar2);
      iVar1 = this[0x61] + a4_00 * 0x28;
      if ((*(char *)(a4_00 + (int4)a4) == '\0') &&
         ((*(char *)(iVar1 + 0x37f8) == '\0' ||
          ((*(char *)(*(int4 *)(iVar1 + 0x37d4) + 0x9014 + (int4)this) != '\0' &&
           (*(char *)(*(int4 *)(iVar1 + 0x37d8) + 0x9014 + (int4)this) != '\0')))))) {
        XBallz__DoDrawLine(this,a1,a2,a3,a4_00,a6);
        *(xunknown1 *)(a4_00 + (int4)a4) = 1;
      }
    }
  }
  return;
}

/* 458f00 */
extern void __thiscall XDrawPort__XDrawWhiskerLine(int4 *this, int4 *a1);
void __thiscall XBallz__DrawAllWhiskers(int4 *this, int4 *a1, int4 *a2, int4 *a3, int4 a4, int4 *a5);
#define iStack_18 (*(int4 *)(_stk+0))
#define iStack_14 (*(int4 *)(_stk+4))
#define iStack_10 (*(int4 *)(_stk+8))
#define iStack_c (*(int4 *)(_stk+12))
#define iStack_8 (*(int4 *)(_stk+16))
#define xStack_4 (*(xunknown4 *)(_stk+20))
void __thiscall XBallz__DrawAllWhiskers(int4 *this, int4 *a1, int4 *a2, int4 *a3, int4 a4, int4 *a5)

{
  char _stk[24] __attribute__((aligned(4)));

  int2 *piVar1;
  int4 iVar2;
  int4 iVar3;
  int4 iVar4;
  int4 iVar5;
  int4 iVar6;






  
  iStack_18 = a2[1];
  piVar1 = (int2 *)(a3[0x151] + a4 * 10);
  iStack_14 = (int4)*piVar1 + *a5;
  iStack_10 = (int4)piVar1[1] + a5[1];
  iVar6 = *(int4 *)(this[0x61] + (a4 * 3 + 0x4035) * 4) + -1;
  if (-1 < iVar6) {
    do {
      iVar3 = this[0x61];
      iVar5 = *(uint1 *)(iVar3 + a4 * 0xc + 0x100d8 + iVar6) + 0x1557;
      iVar2 = iVar3 + iVar5 * 0xc;
      iVar4 = a3[0x151];
      iStack_c = (int4)*(int2 *)(iVar4 + *(int4 *)(iVar3 + 4 + iVar5 * 0xc) * 10) + *a5;
      iStack_8 = (int4)*(int2 *)(iVar4 + 2 + *(int4 *)(iVar2 + 4) * 10) + a5[1];
      xStack_4 = *(xunknown4 *)(iVar2 + 8);
      XDrawPort__XDrawWhiskerLine(a1,&iStack_18);
      iVar6 = iVar6 + -1;
    } while (-1 < iVar6);
  }
  return;
}
#undef iStack_18
#undef iStack_14
#undef iStack_10
#undef iStack_c
#undef iStack_8
#undef xStack_4

/* 458fd0 */
extern int4 __thiscall XBallz__GetCartesianCoordinates(int4 *this, int4 *a1);
extern void __thiscall XBallz__ZOrder(int4 *this, int4 *a1, int4 a2);
int4 __thiscall XBallz__GetZDepthBall(int4 *this, int4 *a1, int4 a2);
int4 __thiscall XBallz__GetZDepthBall(int4 *this, int4 *a1, int4 a2)

{
  int4 iVar1;
  int4 iVar2;
  int4 *a1_00;
  int4 iVar3;
  int4 iVar4;
  
  a1_00 = (int4 *)XBallz__GetCartesianCoordinates(this,a1);
  iVar1 = this[0x430];
  iVar2 = this[0x54];
  iVar4 = 0;
  XBallz__ZOrder(this,a1_00,4);
  iVar3 = 0;
  if (0 < iVar1 + iVar2) {
    this = this + 0x2688;
    do {
      iVar4 = *this;
      if ((int4)*(int2 *)(a1_00[0x151] + 4 + iVar4 * 10) < a2 + a1[0x40]) {
        return iVar4;
      }
      iVar3 = iVar3 + 1;
      this = this + 1;
    } while (iVar3 < iVar1 + iVar2);
  }
  return iVar4;
}

/* 459040 */
extern void __thiscall XDrawPort__XCopyBits(int4 *this, int4 *a1, int4 *a2, int4 *a3, int4 a4);
void __thiscall XBallz__Clip(int4 *this, int4 *a1, int4 *a2, int4 *a3, int4 *a4);
#define iStack_10 (*(int4 *)(_stk+0))
#define iStack_c (*(int4 *)(_stk+4))
#define iStack_8 (*(int4 *)(_stk+8))
#define iStack_4 (*(int4 *)(_stk+12))
void __thiscall XBallz__Clip(int4 *this, int4 *a1, int4 *a2, int4 *a3, int4 *a4)

{
  { extern int4 dlx_rec; extern void dlx_rec_clip(int4*); if(dlx_rec){dlx_rec_clip(a1);return;} }
  char _stk[16] __attribute__((aligned(4)));





  
  iStack_8 = a2[2];
  iStack_c = a2[1];
  iStack_10 = *a2;
  iStack_4 = a1[0x3d];
  XDrawPort__XCopyBits(a3,a4,&iStack_10,&iStack_10,0);
  iStack_8 = a2[2];
  iStack_4 = a2[3];
  iStack_10 = *a2;
  iStack_c = a1[0x3f];
  XDrawPort__XCopyBits(a3,a4,&iStack_10,&iStack_10,0);
  iStack_4 = a1[0x3f];
  iStack_10 = *a2;
  iStack_c = a1[0x3d];
  iStack_8 = a1[0x3c];
  XDrawPort__XCopyBits(a3,a4,&iStack_10,&iStack_10,0);
  iStack_4 = a1[0x3f];
  iStack_8 = a2[2];
  iStack_c = a1[0x3d];
  iStack_10 = a1[0x3e];
  XDrawPort__XCopyBits(a3,a4,&iStack_10,&iStack_10,0);
  return;
}
#undef iStack_10
#undef iStack_c
#undef iStack_8
#undef iStack_4

/* 459140 */
extern int4 __thiscall RenderBlock__ctor(int4 *this, int4 a1);
extern int4 __thiscall XDrawPort__ctor(int4 *this);
extern int4 __stdcall sub_469940(int4 a1, int4 a2);
extern void __thiscall XBallz__Clip(int4 *this, int4 *a1, int4 *a2, int4 *a3, int4 *a4);
extern int4 __cdecl sub_45adc0(int4 a1);
extern void __thiscall XBallz__SetBallTextureInfo(int4 *this, int4 *a1, int4 *a2, int4 *a3, int4 a4);
extern bool __thiscall XDrawPort__XFillCircleEx(int4 *this, int4 *a1);
extern void __thiscall XBallz__DrawEyeball(int4 *this, int4 *a1, int4 *a2, int4 *a3, int4 a4, int4 *a5, int4 a6, int4 *a7);
extern void __thiscall XBallz__DrawAllWhiskers(int4 *this, int4 *a1, int4 *a2, int4 *a3, int4 a4, int4 *a5);
extern void __thiscall XDrawPort__XInitPort(int4 *this, int4 *a1, int4 a2, bool a3, bool a4, bool a5);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall XBallz__GetCartesianCoordinates(int4 *this, int4 *a1);
extern void __thiscall XDrawPort__XCopyBits(int4 *this, int4 *a1, int4 *a2, int4 *a3, int4 a4);
extern void __thiscall XBallz__ZOrder(int4 *this, int4 *a1, int4 a2);
extern void __thiscall XBallz__DrawAllLines(int4 *this, int4 *a1, int4 *a2, int4 *a3, int4 *a4, int4 a5, int4 *a6);
extern int4 __cdecl sub_45b410(int4 a1, int4 a2, int4 a3);
extern int4 __cdecl Get_ShlGlobals(void);
extern void __thiscall XBallz__DrawPaintBallz(int4 *this, int4 *a1, int4 a2, int4 *a3, int4 *a4, int4 *a5);
void __thiscall XBallz__DisplayBallzFrame(int4 *this, int4 *a1, int4 *a2, int4 *a3);
#define piStack_294 (*(int4 **)(_stk+0))
#define iStack_28c (*(int4 *)(_stk+8))
#define piStack_288 (*(int4 **)(_stk+12))
#define iStack_284 (*(int4 *)(_stk+16))
#define iStack_280 (*(int4 *)(_stk+20))
#define iStack_27c (*(int4 *)(_stk+24))
#define piStack_278 (*(int4 **)(_stk+28))
#define iStack_274 (*(int4 *)(_stk+32))
#define iStack_270 (*(int4 *)(_stk+36))
#define iStack_26c (*(int4 *)(_stk+40))
#define iStack_268 (*(int4 *)(_stk+44))
#define iStack_264 (*(int4 *)(_stk+48))
#define iStack_260 (*(int4 *)(_stk+52))
#define iStack_25c (*(int4 *)(_stk+56))
#define xStack_258 (*(xunknown4 *)(_stk+60))
#define iStack_254 (*(int4 *)(_stk+64))
#define xStack_250 (*(xunknown4 *)(_stk+68))
#define xStack_244 (*(xunknown4 *)(_stk+80))
#define iStack_240 (*(int4 *)(_stk+84))
#define iStack_23c (*(int4 *)(_stk+88))
#define iStack_238 (*(int4 *)(_stk+92))
#define iStack_234 (*(int4 *)(_stk+96))
#define xStack_230 (*(xunknown4 *)(_stk+100))
#define xStack_22c (*(xunknown4 *)(_stk+104))
#define xStack_228 (*(xunknown4 *)(_stk+108))
#define xStack_224 (*(xunknown4 *)(_stk+112))
#define aiStack_220 (*(int4 (*) [4])(_stk+116))
#define iStack_210 (*(int4 *)(_stk+132))
#define aiStack_20c (*(int4 (*) [128])(_stk+136))
#define xStack_c (*(xunknown4 *)(_stk+648))
#define xStack_8 (*(xunknown4 *)(_stk+652))
#define xStack_4 (*(xunknown4 *)(_stk+656))
void __thiscall XBallz__DisplayBallzFrame(int4 *this, int4 *a1, int4 *a2, int4 *a3)

{
  extern int4 dlx_rec,dlx_rec_attach(int4*,int4*,int4);
  char _stk[660] __attribute__((aligned(4)));

  int2 *piVar1;
  int4 iVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  int4 *a1_00;
  int4 iVar7;
  int4 iVar8;
  int4 iVar9;
  int4 *piVar10;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
































  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  RenderBlock__ctor(&iStack_260,*(int4 *)(this[0x61] + 0x3224));
  iVar2 = this[0x54];
  iVar9 = this[0x430];
  piVar10 = (int4 *)0x0;
  xStack_244 = 0xffffffff;
  iStack_240 = 0;
  iStack_23c = 0;
  iStack_238 = 0;
  iStack_234 = 0;
  xStack_230 = 0;
  xStack_22c = 0;
  xStack_228 = 0;
  xStack_224 = 0;
  bVar3 = false;
  iStack_28c = 0;
  iVar9 = iVar9 + iVar2;
  a1_00 = (int4 *)XBallz__GetCartesianCoordinates(this,a3);
  dlx_balls_in(this,a1_00);   /* DELUXE: places between two steps (deluxe_fps.c) */
  extern void dlx_pond_pose(int4*,int4*);
  dlx_pond_pose(this,a1_00);
  bVar4 = false;
  piStack_294 = (int4 *)0x0;
  if ((*a2 < a2[2]) && (a2[1] < a2[3])) {
    if ((char)a3[0x3a] != '\0') {
      aiStack_220[1] = 0;
      iVar2 = *a2;
      iVar8 = a2[1];
      aiStack_220[2] = iVar8;
      aiStack_220[3] = a2[2] - iVar2;
      iVar2 = a2[3];
      aiStack_220[2] = 0;
      iStack_210 = iVar2 - iVar8;
      piStack_278 = (int4 *)sub_463ff0(0xac);
      xStack_4 = 0;
      if (piStack_278 != (int4 *)0x0) {
        piVar10 = (int4 *)XDrawPort__ctor(piStack_278);
      }
      xStack_4 = 0xffffffff;
      XDrawPort__XInitPort(piVar10,aiStack_220 + 1,0x18,false,true,false);
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar10 + 0x20))))((int4)(piVar10),(int4)(-*a2),(int4)(-a2[1]));
      XDrawPort__XCopyBits(a1,piVar10,a2,a2,0);
      piStack_294 = piVar10;
    }
    iStack_284 = *a2 - (int4)(int2)*a1_00;
    iStack_280 = a2[1] - (int4)*(int2 *)((int4)a1_00 + 2);
    sub_469940((int4)aiStack_20c,0x200);
    sub_469940((int4)(this + 0x2405),iVar9);
    if ((char)this[0x1e3a] == '\0') {
      XBallz__ZOrder(this,a1_00,4);
    }
    else {
      XBallz__ZOrder(this,a1_00,0);
      *(xunknown1 *)(this + 0x1e3a) = 0;
    }
    if (0 < iVar9) {
      piStack_288 = this + 0x2688;
      iStack_27c = iVar9;
      do {
        iVar2 = *piStack_288;
        if (*(char *)(*(int4 *)(this[0x61] + 0x74 + iVar2 * 4) * 8 + A(0x5aaa9c)) != '\0') {
          iStack_28c = iStack_28c + 1;
          if (!bVar3) {
            bVar3 = true;
            piVar10 = *(int4 **)(a3[0x39] + 0x18);
            if (piVar10 != (int4 *)0x0) {
              if(!dlx_rec_attach(piVar10,a1,1)) ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar10 + 0x70))))((int4)(piVar10),(int4)((int4)a1),(int4)(1));
            }
          }
          if ((iStack_28c == *(int4 *)(this[0x61] + 0x70)) &&
             (piVar10 = *(int4 **)(a3[0x39] + 0x18), piVar10 != (int4 *)0x0)) {
            if(!dlx_rec_attach(piVar10,a1,2)) ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar10 + 0x70))))((int4)(piVar10),(int4)((int4)a1),(int4)(2));
          }
        }
        if ((iVar2 < this[0x54]) || (0 < this[(iVar2 - this[0x54]) + 0x273])) {
          iVar9 = this[0x61];
          if ((iVar2 == *(int4 *)(iVar9 + 0x8a0)) ||
             (bVar5 = false, iVar2 == *(int4 *)(iVar9 + 0x8a4))) {
            bVar5 = true;
          }
          if ((iVar2 != *(int4 *)(iVar9 + 0x8a8)) && (iVar2 != *(int4 *)(iVar9 + 0x8ac))) {
            if (*(char *)(iVar9 + 0x35cc + iVar2) == '\0') {
              iVar8 = (int4)*(int2 *)((int4)a1_00 + iVar2 * 2 + 0x144);
              if ((0 < iVar8) && (*(int4 *)(iVar9 + 0x74 + iVar2 * 4) != 0xe)) {
                if (((char)a3[0x3a] != '\0') &&
                   ((!bVar4 &&
                    ((int4)*(int2 *)(a1_00[0x151] + 4 + iVar2 * 10) < a3[0x40] + a3[0x3b])))) {
                  bVar4 = true;
                  XBallz__Clip(this,a3,a2,piStack_294,a1);
                }
                iStack_274 = iStack_284;
                iStack_270 = iStack_280;
                piVar1 = (int2 *)(a1_00[0x151] + iVar2 * 10);
                iStack_274 = *piVar1 + iStack_284;
                iStack_270 = iStack_280 + piVar1[1];
                iStack_240 = iStack_274 - iVar8;
                iStack_238 = iStack_274 + iVar8;
                iStack_234 = iStack_270 + iVar8;
                iVar9 = this[0x61];
                iStack_23c = iStack_270 - iVar8;
                piStack_278 = (int4 *)(iVar2 * 0x28);
                iVar9 = *(int4 *)((int4)piStack_278 + iVar9 + 0x87d4);
                if (0 < iVar9) {
                  XBallz__DrawAllLines(this,a1,a3,a1_00,aiStack_20c,iVar2,&iStack_284);
                }
                iVar9 = a3[0x1e]*(dlx_rec?dlx_rec:1);
                if ((iVar9 != 0) && (bVar5)) {
                  iStack_240 = iStack_240 - iVar9;
                  iStack_23c = iStack_23c - iVar9;
                  iStack_238 = iStack_238 + iVar9;
                  iStack_234 = iStack_234 + iVar9;
                }
                iVar9 = this[0x61];
                xStack_244 = *(xunknown4 *)(iVar9 + 0xefd4 + iVar2 * 4);
                if (bVar5) {
                  iVar9 = *(int4 *)(iVar9 + 0xd7d4 + iVar2 * 4);
                  iStack_25c = iVar9;
                }
                else {
                  iVar9 = *(int4 *)(iVar9 + 0xd7d4 + iVar2 * 4);
                  iStack_26c = this[iVar2 + 0x2888];
                  if ((9 < iVar9) && (iVar9 < 0x96)) {
                    iVar7 = sub_45adc0(iVar9);
                    iStack_264 = iVar7 * 10 + 0x13;
                    aiStack_220[0] = (iVar7 * 5 + 5) * 2;
                    iStack_268 = iVar9 + iStack_26c;
                    piVar10 = (int4 *)sub_45b410((int4)&iStack_268,(int4)aiStack_220,
                                                 (int4)&iStack_264);
                    iVar9 = *piVar10;
                  }
                  iStack_25c = iVar9;
                }
                iVar9 = this[0x61];
                xStack_258 = *(xunknown4 *)(iVar9 + 0xe7d4 + iVar2 * 4);
                iStack_254 = *(int4 *)(iVar9 + 0x1da70 + iVar2 * 4) +
                             *(int4 *)(iVar9 + 0x1ca70 + iVar2 * 4);
                XBallz__SetBallTextureInfo(this,&iStack_260,a3,a1_00 + 0x151,iVar2);
                iVar9 = Get_ShlGlobals();
                if (*(char *)(iVar9 + 4) != '\0') {
                  xStack_250 = 0;
                }
                bVar6 = XDrawPort__XFillCircleEx(a1,&iStack_260);
                if (bVar6) {
                  if (0 < *(int4 *)(this[0x61] + (iVar2 * 5 + 0x23a) * 4)) {
                    XBallz__DrawPaintBallz(this,a1,iVar2,&iStack_260,a3,a1_00 + 0x151);
                  }
                  if (bVar5) {
                    XBallz__DrawEyeball(this,a1,a1_00,a3,iVar2,&iStack_260,iVar8,&iStack_274);
                  }
                  if (0 < *(int4 *)(this[0x61] + (iVar2 * 3 + 0x4035) * 4)) {
                    XBallz__DrawAllWhiskers(this,a1,a3,a1_00,iVar2,&iStack_284);
                  }
                }
                *(xunknown1 *)((int4)this + iVar2 + 0x9014) = 1;
                if ((iVar2 < ((int4 *)a3[0x39])[1]) &&
                   (piVar10 = *(int4 **)(iVar2 * 0x10 + 0xc + *(int4 *)a3[0x39]),
                   piVar10 != (int4 *)0x0)) {
                  if(!dlx_rec_attach(piVar10,a1,0)) ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar10 + 0x70))))((int4)(piVar10),(int4)((int4)a1),(int4)(0));
                }
                if ((*(char *)((int4)piStack_278 + this[0x61] + 0x87f8) != '\0') &&
                   (0 < *(int4 *)((int4)piStack_278 + this[0x61] + 0x87d4))) {
                  XBallz__DrawAllLines(this,a1,a3,a1_00,aiStack_20c,iVar2,&iStack_284);
                }
              }
            }
            else if ((iVar2 < ((int4 *)a3[0x39])[1]) &&
                    (piVar10 = *(int4 **)(iVar2 * 0x10 + 0xc + *(int4 *)a3[0x39]),
                    piVar10 != (int4 *)0x0)) {
              if(!dlx_rec_attach(piVar10,a1,0)) ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar10 + 0x70))))((int4)(piVar10),(int4)((int4)a1),(int4)(0));
            }
          }
        }
        piStack_288 = piStack_288 + 1;
        iStack_27c = iStack_27c + -1;
      } while (iStack_27c != 0);
      iStack_27c = 0;
    }
    if (((char)a3[0x3a] != '\0') && (!bVar4)) {
      XBallz__Clip(this,a3,a2,piStack_294,a1);
    }
    if (piStack_294 != (int4 *)0x0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piStack_294)))((int4)(piStack_294),(int4)(1));
    }
  }
  extern void dlx_pond_unpose(int4*);
  dlx_pond_unpose(a1_00);
  dlx_balls_out(this,a1_00,a3);
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef piStack_294
#undef iStack_28c
#undef piStack_288
#undef iStack_284
#undef iStack_280
#undef iStack_27c
#undef piStack_278
#undef iStack_274
#undef iStack_270
#undef iStack_26c
#undef iStack_268
#undef iStack_264
#undef iStack_260
#undef iStack_25c
#undef xStack_258
#undef iStack_254
#undef xStack_250
#undef xStack_244
#undef iStack_240
#undef iStack_23c
#undef iStack_238
#undef iStack_234
#undef xStack_230
#undef xStack_22c
#undef xStack_228
#undef xStack_224
#undef aiStack_220
#undef iStack_210
#undef aiStack_20c
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 459850 */
extern int4 __thiscall XBallz__GetCartesianCoordinates(int4 *this, int4 *a1);
void __thiscall XBallz__GetHeadRectBounds(int4 *this, int4 *a1, int4 *a2, int4 *a3);
#define iStack_10 (*(int4 *)(_stk+0))
#define iStack_c (*(int4 *)(_stk+4))
#define iStack_8 (*(int4 *)(_stk+8))
#define iStack_4 (*(int4 *)(_stk+12))
void __thiscall XBallz__GetHeadRectBounds(int4 *this, int4 *a1, int4 *a2, int4 *a3)

{
  char _stk[16] __attribute__((aligned(4)));

  int2 *piVar1;
  int2 iVar2;
  int2 iVar3;
  int4 iVar4;
  int4 iVar5;
  int4 *piVar6;
  int2 *piVar7;
  int4 iVar8;
  int4 *piVar9;
  int4 iVar10;
  int4 iVar11;
  int4 iVar12;
  int4 iVar13;




  
  piVar6 = a2;
  iVar11 = this[0x430];
  iVar10 = this[0x54];
  piVar7 = (int2 *)XBallz__GetCartesianCoordinates(this,a3);
  *a2 = 0;
  a2[1] = 0;
  a2[2] = 0;
  a2[3] = 0;
  iVar2 = *piVar7;
  iVar4 = *a1;
  iVar5 = a1[1];
  iVar3 = piVar7[1];
  if (0 < iVar11 + iVar10) {
    a3 = this + 0x2688;
    a2 = (int4 *)(iVar11 + iVar10);
    do {
      iVar11 = *a3;
      if ((((iVar11 < this[0x54]) || (0 < this[(iVar11 - this[0x54]) + 0x273])) &&
          (*(char *)(this[0x61] + 0x35cc + iVar11) == '\0')) &&
         ((iVar10 = (int4)piVar7[iVar11 + 0xa2], 0 < iVar10 &&
          (*(char *)(*(int4 *)(this[0x61] + 0x74 + iVar11 * 4) * 8 + A(0x5aaa9c)) != '\0')))) {
        piVar1 = (int2 *)(*(int4 *)(piVar7 + 0x2a2) + iVar11 * 10);
        iVar8 = (int4)*piVar1 + (iVar4 - iVar2);
        iVar12 = (iVar5 - iVar3) + (int4)piVar1[1];
        iVar13 = iVar8 - iVar10;
        iVar11 = iVar12 - iVar10;
        iVar8 = iVar8 + iVar10;
        iVar12 = iVar12 + iVar10;
        iStack_10 = iVar13;
        iStack_c = iVar11;
        iStack_8 = iVar8;
        iStack_4 = iVar12;
        if (((iVar13 != 0) || ((iVar8 != 0 || (iVar11 != 0)))) || (iVar12 != 0)) {
          iVar10 = *piVar6;
          if ((((iVar10 == 0) && (piVar6[2] == 0)) && (piVar6[1] == 0)) && (piVar6[3] == 0)) {
            piVar9 = &iStack_10;
          }
          else {
            if (iVar10 <= iVar13) {
              iVar13 = iVar10;
            }
            *piVar6 = iVar13;
            if (piVar6[1] <= iVar11) {
              iVar11 = piVar6[1];
            }
            piVar6[1] = iVar11;
            iVar11 = piVar6[2];
            if (piVar6[2] < iVar8) {
              iVar11 = iVar8;
            }
            piVar6[2] = iVar11;
            iVar11 = piVar6[3];
            if (piVar6[3] < iVar12) {
              iVar11 = iVar12;
            }
            piVar6[3] = iVar11;
            piVar9 = piVar6;
          }
          *piVar6 = *piVar9;
          piVar6[2] = piVar9[2];
          piVar6[1] = piVar9[1];
          piVar6[3] = piVar9[3];
        }
      }
      a3 = a3 + 1;
      a2 = (int4 *)((int4)a2 + -1);
    } while (a2 != (int4 *)0x0);
  }
  return;
}
#undef iStack_10
#undef iStack_c
#undef iStack_8
#undef iStack_4

/* 4599f0 */
extern void __cdecl XBallz__sRotatePoint_456070(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern void __thiscall XBallz__DoHeadRotation(int4 *this, int4 *a1, int4 *a2, int4 *a3);
void __thiscall XBallz__CalcEyeDir(int4 *this, int4 *a1, int4 *a2, int4 *a3);
#define iStack_18 (*(int4 *)(_stk+0))
#define iStack_14 (*(int4 *)(_stk+4))
#define iStack_10 (*(int4 *)(_stk+8))
#define iStack_c (*(int4 *)(_stk+12))
#define iStack_8 (*(int4 *)(_stk+16))
#define iStack_4 (*(int4 *)(_stk+20))
void __thiscall XBallz__CalcEyeDir(int4 *this, int4 *a1, int4 *a2, int4 *a3)

{
  char _stk[24] __attribute__((aligned(4)));

  int4 iVar1;
  int4 iVar2;






  
  iStack_18 = *a1;
  iStack_14 = a1[1];
  iStack_c = *a1;
  iStack_10 = a1[2];
  iVar1 = this[0x61];
  iStack_8 = a1[1];
  iStack_4 = a1[2];
  iVar2 = *(int4 *)(iVar1 + 0x8a4);
  iVar1 = *a3 + iVar2 * 10;
  XBallz__sRotatePoint_456070
            (&iStack_18,(int4)*(char *)(iVar1 + 7),(int4)*(char *)(iVar1 + 8),
             (int4)*(char *)(*a3 + 6 + iVar2 * 10),0);
  if ((*(char *)(*(int4 *)(this[0x61] + 0x74 + iVar2 * 4) * 8 + A(0x5aaa9c)) != '\0') &&
     ((iVar2 < this[0x54] || (0 < this[(iVar2 - this[0x54]) + 0x273])))) {
    XBallz__DoHeadRotation(this,&iStack_18,a2 + 0x15,(int4 *)0x0);
  }
  XBallz__sRotatePoint_456070(&iStack_18,a2[0x10],a2[0x12],a2[0x11],a2[0x13]);
  iVar2 = *(int4 *)(this[0x61] + 0x8a0);
  iVar1 = *a3 + iVar2 * 10;
  XBallz__sRotatePoint_456070
            (&iStack_c,(int4)*(char *)(iVar1 + 7),(int4)*(char *)(iVar1 + 8),
             (int4)*(char *)(*a3 + 6 + iVar2 * 10),0);
  if ((*(char *)(*(int4 *)(this[0x61] + 0x74 + iVar2 * 4) * 8 + A(0x5aaa9c)) != '\0') &&
     ((iVar2 < this[0x54] || (0 < this[(iVar2 - this[0x54]) + 0x273])))) {
    XBallz__DoHeadRotation(this,&iStack_c,a2 + 0x15,(int4 *)0x0);
  }
  XBallz__sRotatePoint_456070(&iStack_c,a2[0x10],a2[0x12],a2[0x11],a2[0x13]);
  *a1 = (iStack_c + iStack_18) / 2;
  a1[1] = (iStack_8 + iStack_14) / 2;
  a1[2] = (iStack_4 + iStack_10) / 2;
  return;
}
#undef iStack_18
#undef iStack_14
#undef iStack_10
#undef iStack_c
#undef iStack_8
#undef iStack_4

/* 459ba0 */
extern bool __thiscall XDrawPort__XFillCircleEx(int4 *this, int4 *a1);
extern void __thiscall XBallz__RotateBallPoint(int4 *this, int4 *a1, int4 *a2, int4 a3, int4 *a4);
extern int4 __cdecl sub_45b320(float8 a1);
extern int4 __cdecl sub_45b3c0(int4 a1, int4 a2, int4 a3);
extern int4 __cdecl NormalizeAngleFunc(int4 a1);
extern int4 __thiscall sub_439310(int4 *this);
#define fRam005a9570 (*(float8 *)A(0x5a9570))
#define fRam005a9578 (*(float8 *)A(0x5a9578))
#define fRam006631a0 (*(float8 *)A(0x6631a0))
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam005a9598 (*(float4 *)A(0x5a9598))
#define fRam005a9590 (*(float4 *)A(0x5a9590))
#define fRam005a9594 (*(float4 *)A(0x5a9594))
#define fRam006631a8 (*(float8 *)A(0x6631a8))
void __thiscall XBallz__DrawEyeball(int4 *this, int4 *a1, int4 *a2, int4 *a3, int4 a4, int4 *a5, int4 a6, int4 *a7);
#define xStack_b0 (*(xunknown8 *)(_stk+0))
#define xStack_a8 (*(xunknown4 *)(_stk+8))
#define piStack_9c (*(int2 **)(_stk+20))
#define xStack_98 (*(xunknown8 *)(_stk+24))
#define iStack_90 (*(int4 *)(_stk+32))
#define piStack_84 (*(int2 **)(_stk+44))
#define iStack_80 (*(int4 *)(_stk+48))
#define iStack_7c (*(int4 *)(_stk+52))
#define xStack_78 (*(xunknown8 *)(_stk+56))
#define xStack_70 (*(xunknown4 *)(_stk+64))
#define iStack_68 (*(int4 *)(_stk+72))
#define iStack_64 (*(int4 *)(_stk+76))
#define iStack_60 (*(int4 *)(_stk+80))
#define iStack_5c (*(int4 *)(_stk+84))
#define iStack_58 (*(int4 *)(_stk+88))
#define xStack_54 (*(xunknown4 *)(_stk+92))
#define xStack_50 (*(xunknown4 *)(_stk+96))
#define xStack_4c (*(xunknown4 *)(_stk+100))
#define xStack_48 (*(xunknown4 *)(_stk+104))
#define xStack_44 (*(xunknown4 *)(_stk+108))
#define xStack_40 (*(xunknown1 *)(_stk+112))
#define xStack_3c (*(xunknown4 *)(_stk+116))
#define iStack_38 (*(int4 *)(_stk+120))
#define iStack_34 (*(int4 *)(_stk+124))
#define iStack_30 (*(int4 *)(_stk+128))
#define iStack_2c (*(int4 *)(_stk+132))
#define xStack_28 (*(xunknown4 *)(_stk+136))
#define xStack_24 (*(xunknown4 *)(_stk+140))
#define piStack_20 (*(int2 **)(_stk+144))
#define piStack_1c (*(int4 **)(_stk+148))
#define fStack_18 (*(float8 *)(_stk+152))
#define fStack_10 (*(float8 *)(_stk+160))
void __thiscall XBallz__DrawEyeball(int4 *this, int4 *a1, int4 *a2, int4 *a3, int4 a4, int4 *a5, int4 a6, int4 *a7)

{
  extern int4 dlx_rec;
  char _stk[176] __attribute__((aligned(4)));

  float8 fVar1;
  int2 iVar2;
  xunknown4 xVar3;
  xunknown4 xVar4;
  float4 fVar5;
  uint8 uVar6;
  xunknown8 xVar7;
  uint8 uVar8;
  int2 **ppiVar9;
  float8 *pfVar10;
  int4 *piVar11;
  int4 iVar12;
  int4 iVar13;
  int4 iVar14;
  int2 *piVar15;
  int2 *piVar16;
  uint4 uVar17;
  int4 iVar18;
  float10 fVar19;
































  
  iVar13 = this[0x61];
  if (a4 == *(int4 *)(iVar13 + 0x8a4)) {
    iVar13 = *(int4 *)(iVar13 + 0x8ac);
    piVar15 = (int2 *)a3[0x1d];
  }
  else {
    iVar13 = *(int4 *)(iVar13 + 0x8a8);
    piVar15 = (int2 *)a3[0x1c];
  }
  piStack_9c = piVar15;
  (*(uint4*)((char*)&xStack_b0+0)) = (int2 *)0x64;
  xStack_b0 = B8(F8(CONCAT44((*(uint4*)((char*)&xStack_b0+4)),100)));
  piStack_84 = (int2 *)0x0;
  if ((int4)piVar15 < 0) {
    ppiVar9 = &piStack_84;
  }
  else {
    ppiVar9 = (int2 **)&xStack_b0;
    if ((int4)piVar15 < 0x65) {
      ppiVar9 = &piStack_9c;
    }
  }
  piStack_9c = *ppiVar9;
  piVar15 = (int2 *)(a2[0x151] + iVar13 * 10);
  piStack_84 = (int2 *)(a2[0x151] + a4 * 10);
  iVar2 = piVar15[1];
  iStack_80 = (int4)*piVar15 - (int4)*piStack_84;
  iStack_7c = (int4)iVar2 - (int4)piStack_84[1];
  if (a3[0x22] == 1) {
    iStack_80 = iStack_80 + a3[0x20]*(dlx_rec?dlx_rec:1);
    iStack_7c = iStack_7c + a3[0x21]*(dlx_rec?dlx_rec:1);
code_r0x00459c7e:
    if ((iStack_80 != 0) || (iStack_7c != 0)) {
      piStack_84 = (int2 *)(iStack_7c * iStack_7c + iStack_80 * iStack_80);
      if ((float10)a6 < SQRT((float10)(int4)piStack_84)) {
        fVar19 = (float10)a6 / SQRT((float10)(int4)piStack_84);
        iStack_80 = (int4)((float10)iStack_80 * fVar19);
        iStack_7c = (int4)((float10)iStack_7c * fVar19);
      }
    }
  }
  else {
    if (a3[0x22] != 2) goto code_r0x00459c7e;
    iStack_7c = 0;
    iStack_80 = 0;
  }
  iStack_58 = *(int4 *)(this[0x61] + 0x3224);
  xStack_4c = 0;
  xStack_54 = 0xf4;
  xStack_50 = 0xf4;
  xStack_48 = 0;
  xStack_44 = 0;
  xStack_40 = 0;
  xStack_3c = 0xffffffff;
  sub_439310(&iStack_38);
  xStack_28 = 0;
  xStack_24 = 0;
  piStack_20 = (int2 *)0x0;
  piStack_1c = (int4 *)0x0;
  piStack_84 = (int2 *)(int4)*(int2 *)((int4)a2 + iVar13 * 2 + 0x144);
  iStack_5c = -(int4)piStack_84;
  iStack_34 = iStack_5c;
  iVar12 = a7[1];
  iVar18 = *a7;
  iStack_38 = iStack_5c + iVar18 + iStack_80;
  iStack_34 = iStack_5c + iVar12 + iStack_7c;
  iStack_2c = iVar12 + iStack_7c + (int4)piStack_84;
  iStack_30 = iVar18 + iStack_80 + (int4)piStack_84;
  iVar12 = this[0x61];
  xStack_3c = *(xunknown4 *)(iVar12 + 0xefd4 + iVar13 * 4);
  xStack_54 = *(xunknown4 *)(iVar12 + 0xd7d4 + iVar13 * 4);
  xStack_50 = *(xunknown4 *)(iVar12 + 0xe7d4 + iVar13 * 4);
  xStack_4c = *(xunknown4 *)(iVar12 + 0x1ca70 + iVar13 * 4);
  piStack_1c = a5;
  if (piStack_9c == (int2 *)0x0) {
    XDrawPort__XFillCircleEx(a1,&iStack_58);
    return;
  }
  (*(uint4*)((char*)&xStack_78+0)) = (int2 *)0x0;
  (*(uint4*)((char*)&xStack_78+0)) = (int2 *)0x0;
  (*(uint4*)((char*)&xStack_78+4)) = 0x100;
  xStack_78 = B8(5.4323092248711e-312);
  xStack_70 = 0;
  iStack_68 = 0;
  iStack_64 = 0x100;
  iVar13 = a2[0x151];
  iStack_60 = 0;
  XBallz__RotateBallPoint
            (this,(int4 *)&xStack_78,a3,*(int4 *)(iVar12 + 0x8a4),
             (int4 *)(iVar13 + *(int4 *)(iVar12 + 0x8a4) * 10));
  XBallz__RotateBallPoint
            (this,&iStack_68,a3,*(int4 *)(this[0x61] + 0x8a0),
             (int4 *)(a2[0x151] + *(int4 *)(this[0x61] + 0x8a0) * 10));
  pfVar10 = (float8 *)sub_45b3c0((int4)&xStack_b0,(int4)&xStack_78,(int4)&iStack_68);
  uVar8 = B8(B8(xStack_78));
  uVar6 = B8(B8(xStack_b0));
  xVar3 = *(xunknown4 *)pfVar10;
  (*(uint4*)((char*)&xStack_98+0)) = xVar3;
  xStack_98 = B8(F8(CONCAT44((*(uint4*)((char*)&xStack_98+4)),xVar3)));
  xVar4 = *(xunknown4 *)((int4)pfVar10 + 4);
  fVar1 = *pfVar10;
  (*(uint4*)((char*)&xStack_98+4)) = xVar4;
  xStack_98 = B8(fVar1);
  iStack_90 = *(int4 *)(pfVar10 + 1);
  (*(uint4*)((char*)&xStack_b0+4)) = 0;
  xStack_b0 = B8(F8(uVar6 & 0xffffffff));
  (*(uint4*)((char*)&xStack_78+4)) = 0;
  xStack_78 = B8(F8(uVar8 & 0xffffffff));
  iVar13 = this[0x61];
  (*(uint4*)((char*)&xStack_b0+4)) = 0;
  (*(uint4*)((char*)&xStack_b0+0)) = (int2 *)0x100;
  xStack_b0 = B8(1.26480805335359e-321);
  xStack_a8 = 0;
  (*(uint4*)((char*)&xStack_78+4)) = 0;
  (*(uint4*)((char*)&xStack_78+0)) = (int2 *)0x100;
  xStack_78 = B8(1.26480805335359e-321);
  xStack_70 = 0;
  XBallz__RotateBallPoint
            (this,(int4 *)&xStack_b0,a3,*(int4 *)(iVar13 + 0x8a4),
             (int4 *)(a2[0x151] + *(int4 *)(iVar13 + 0x8a4) * 10));
  XBallz__RotateBallPoint
            (this,(int4 *)&xStack_78,a3,*(int4 *)(this[0x61] + 0x8a0),
             (int4 *)(a2[0x151] + *(int4 *)(this[0x61] + 0x8a0) * 10));
  piVar11 = (int4 *)sub_45b3c0((int4)&fStack_18,(int4)&xStack_b0,(int4)&xStack_78);
  iStack_68 = *piVar11;
  iVar13 = (*(uint4*)((char*)&xStack_98+4));
  iStack_64 = piVar11[1];
  iStack_60 = piVar11[2];
  piVar15 = (int2 *)((*(uint4*)((char*)&xStack_98+4)) * (*(uint4*)((char*)&xStack_98+4)) + (int4)xStack_98 * (int4)xStack_98);
  (*(uint4*)((char*)&xStack_b0+0)) = piVar15;
  (*(uint4*)((char*)&xStack_b0+0)) = (int2 *)sub_45b320(SQRT((float8)(int4)piVar15));
  if (((int2 *)xStack_b0 == (int2 *)0x0) && (iStack_90 == 0)) {
    iVar12 = 0;
  }
  else {
    fVar19 = F8(fpatan((float10)iStack_90,(float10)(int4)(int2 *)xStack_b0));
    fVar1 = (float8)((fVar19 * (float10)fRam005a7678) / (float10)fRam006631a0);
    xStack_78 = B8(fVar1);
    (*(uint4*)((char*)&xStack_78+4)) = (xunknown4)(B8(fVar1) >> 0x20);
    (*(uint4*)((char*)&xStack_78+0)) = SUB84(fVar1,0);
    iVar12 = sub_45b320(fVar1);
  }
  piVar15 = (int2 *)(iVar12 << 2);
  (*(uint4*)((char*)&xStack_78+0)) = piVar15;
  xStack_78 = B8(F8(CONCAT44((*(uint4*)((char*)&xStack_78+4)),piVar15)));
  piVar15 = (int2 *)(((uint4)piVar15 ^ (int4)piVar15 >> 0x1f) - ((int4)piVar15 >> 0x1f));
  (*(uint4*)((char*)&xStack_b0+0)) = piVar15;
  xStack_b0 = B8(F8(CONCAT44((*(uint4*)((char*)&xStack_b0+4)),piVar15)));
  if ((int4)piVar15 < 0x41) {
    if ((iVar13 == 0) && ((int4)xStack_98 == 0)) {
      iVar13 = 0;
    }
    else {
      fVar19 = F8(fpatan((float10)(int4)xStack_98,(float10)(int4)(*(uint4*)((char*)&xStack_98+4))));
      fVar1 = (float8)((fVar19 * (float10)fRam005a7678) / (float10)fRam006631a0);
      xStack_b0 = B8(fVar1);
      (*(uint4*)((char*)&xStack_b0+4)) = (xunknown4)(B8(fVar1) >> 0x20);
      (*(uint4*)((char*)&xStack_b0+0)) = SUB84(fVar1,0);
      iVar13 = sub_45b320(fVar1);
      iVar13 = -iVar13;
    }
  }
  else if ((int4)piVar15 < 0xc0) {
    if (iVar13 == 0) {
      iVar13 = 0;
      if ((int4)xStack_98 != 0) goto code_r0x0045a051;
    }
    else {
code_r0x0045a051:
      fVar19 = F8(fpatan((float10)(int4)xStack_98,(float10)(int4)(*(uint4*)((char*)&xStack_98+4))));
      fVar1 = (float8)((fVar19 * (float10)fRam005a7678) / (float10)fRam006631a0);
      xStack_98 = B8(fVar1);
      (*(uint4*)((char*)&xStack_98+4)) = (int4)(B8(fVar1) >> 0x20);
      (*(uint4*)((char*)&xStack_98+0)) = SUB84(fVar1,0);
      iVar13 = sub_45b320(fVar1);
      piVar15 = (int2 *)xStack_b0;
    }
    if ((iStack_68 == 0) && (iStack_64 == 0)) {
      iVar12 = 0;
    }
    else {
      fVar19 = F8(fpatan((float10)iStack_64,(float10)iStack_68));
      fVar1 = (float8)((fVar19 * (float10)fRam005a7678) / (float10)fRam006631a0);
      xStack_98 = B8(fVar1);
      (*(uint4*)((char*)&xStack_98+4)) = (int4)(B8(fVar1) >> 0x20);
      (*(uint4*)((char*)&xStack_98+0)) = SUB84(fVar1,0);
      iVar12 = sub_45b320(fVar1);
      piVar15 = (int2 *)xStack_b0;
    }
    iVar13 = iVar12 * (int4)piVar15 - (0x100 - (int4)piVar15) * iVar13;
    iVar13 = (int4)(iVar13 + (iVar13 >> 0x1f & 0xffU)) >> 8;
  }
  else {
    if ((iStack_68 == 0) && (iStack_64 == 0)) {
      (*(uint4*)((char*)&xStack_98+0)) = 0;
      (*(uint4*)((char*)&xStack_98+0)) = 0;
      goto code_r0x0045a0e6;
    }
    fVar19 = F8(fpatan((float10)iStack_64,(float10)iStack_68));
    fVar1 = (float8)((fVar19 * (float10)fRam005a7678) / (float10)fRam006631a0);
    xStack_b0 = B8(fVar1);
    (*(uint4*)((char*)&xStack_b0+4)) = (xunknown4)(B8(fVar1) >> 0x20);
    (*(uint4*)((char*)&xStack_b0+0)) = SUB84(fVar1,0);
    iVar13 = sub_45b320(fVar1);
  }
  (*(uint4*)((char*)&xStack_98+0)) = iVar13;
code_r0x0045a0e6:
  if (a4 == *(int4 *)(this[0x61] + 0x8a4)) {
    iVar13 = a3[0x18];
  }
  else {
    iVar13 = -a3[0x19];
  }
  iVar12 = 100 - (int4)piStack_9c;
  uVar17 = (iVar13 * iVar12) / 100;
  if ((int4)((uVar17 ^ (int4)uVar17 >> 0x1f) - ((int4)uVar17 >> 0x1f)) < 10) {
    (*(uint4*)((char*)&xStack_b0+0)) = (int2 *)(iStack_64 * iStack_64 + iStack_68 * iStack_68);
    piVar15 = (int2 *)sub_45b320(SQRT((float8)(int4)(int2 *)xStack_b0));
    (*(uint4*)((char*)&xStack_b0+0)) = piVar15;
    xStack_b0 = B8(F8(CONCAT44((*(uint4*)((char*)&xStack_b0+4)),piVar15)));
    if ((piVar15 == (int2 *)0x0) && (iStack_60 == 0)) {
      (*(uint4*)((char*)&xStack_b0+0)) = (int2 *)0x0;
      (*(uint4*)((char*)&xStack_b0+0)) = (int2 *)0x0;
    }
    else {
      fVar19 = F8(fpatan((float10)iStack_60,(float10)(int4)piVar15));
      fVar1 = (float8)((fVar19 * (float10)fRam005a7678) / (float10)fRam006631a0);
      xStack_b0 = B8(fVar1);
      (*(uint4*)((char*)&xStack_b0+4)) = (xunknown4)(B8(fVar1) >> 0x20);
      (*(uint4*)((char*)&xStack_b0+0)) = SUB84(fVar1,0);
      piVar15 = (int2 *)sub_45b320(fVar1);
      (*(uint4*)((char*)&xStack_b0+0)) = piVar15;
    }
    piVar15 = (int2 *)xStack_b0;
    if ((int4)uVar17 < 1) {
      piVar15 = (int2 *)-(int4)(int2 *)xStack_b0;
    }
    iVar13 = (int4)(((int4)piVar15 + 0x1b) * uVar17) / 0x1b - (int4)(int2 *)xStack_b0 / 3;
    (*(uint4*)((char*)&xStack_98+0)) = (int4)xStack_98 + iVar13;
    if (0 < iVar13) {
      uVar17 = iVar13 * 3 >> 0x1f;
      piVar15 = (int2 *)(((iVar13 * 3 ^ uVar17) - uVar17) * iVar12 * iVar12);
      (*(uint4*)((char*)&xStack_b0+0)) = piVar15;
      fVar5 = ((float4)(int4)piVar15 * fRam005a9598 + fRam005a9594) *
              (float4)(int4)piStack_9c;
      if (fVar5 <= fRam005a9590) {
        if (fRam005a9590 <= fVar5) {
          piStack_9c = (int2 *)0x0;
        }
        else {
          piStack_9c = (int2 *)(int4)fVar5;
          (*(uint4*)((char*)&xStack_b0+0)) = piStack_9c;
          if ((float4)fRam005a9570 <= (float4)(int4)piStack_9c - fVar5) {
            piStack_9c = (int2 *)((int4)piStack_9c + -1);
          }
        }
      }
      else {
        piStack_9c = (int2 *)(int4)fVar5;
        (*(uint4*)((char*)&xStack_b0+0)) = piStack_9c;
        if ((float4)fRam005a9570 <= fVar5 - (float4)(int4)piStack_9c) {
          piStack_9c = (int2 *)((int4)piStack_9c + 1);
        }
      }
    }
  }
  else {
    (*(uint4*)((char*)&xStack_98+0)) = (int4)xStack_98 + uVar17;
  }
  (*(uint4*)((char*)&xStack_b0+0)) = (int2 *)0x64;
  (*(uint4*)((char*)&xStack_b0+0)) = (int2 *)0x64;
  iVar13 = (100 - (int4)piStack_9c) * (int4)(int2 *)xStack_78;
  (*(uint4*)((char*)&xStack_78+0)) = (int2 *)0x1;
  xStack_78 = B8(F8(CONCAT44((*(uint4*)((char*)&xStack_78+4)),1)));
  piStack_9c = (int2 *)((int4)piStack_9c + ((int4)(iVar13 + (iVar13 >> 0x1f & 0xffU)) >> 8));
  if ((int4)piStack_9c < 1) {
    ppiVar9 = (int2 **)&xStack_78;
  }
  else {
    ppiVar9 = (int2 **)&xStack_b0;
    if ((int4)piStack_9c < 0x65) {
      ppiVar9 = &piStack_9c;
    }
  }
  iVar14 = NormalizeAngleFunc((int4)xStack_98);
  iVar18 = iStack_5c;
  (*(uint4*)((char*)&xStack_98+0)) = iVar14;
  xStack_98 = B8(F8(CONCAT44((*(uint4*)((char*)&xStack_98+4)),iVar14)));
  xVar7 = B8(xStack_98);
  iVar13 = a5[0xb];
  iVar12 = a5[9];
  piVar15 = *ppiVar9;
  fVar19 = F8(fsin((float10)iVar14 * (float10)fRam006631a8));
  fStack_18 = (float8)fVar19;
  fVar19 = F8(fcos((float10)iVar14 * (float10)fRam006631a8));
  piStack_9c = (int2 *)(((iVar13 - iVar12) * (int4)piVar15) / 100);
  fStack_10 = (float8)-fVar19;
  xStack_78 = B8(-((float8)iStack_80 * fStack_18 +
               (float8)iStack_7c * fStack_10 + ((float8)(int4)piStack_9c - (float8)a6)));
  if (f8_(xStack_78) < fRam005a9578) {
    fVar1 = f8_(xStack_78) * fStack_18;
    fStack_10 = f8_(xStack_78) * fStack_10;
    if (fVar1 <= fRam005a9578) {
      if (fRam005a9578 <= fVar1) {
        piVar15 = (int2 *)0x0;
      }
      else {
        piVar15 = (int2 *)(int4)fVar1;
        (*(uint4*)((char*)&xStack_b0+0)) = piVar15;
        if (fRam005a9570 <= (float8)(int4)piVar15 - fVar1) {
          piVar15 = (int2 *)((int4)piVar15 + -1);
        }
      }
    }
    else {
      piVar15 = (int2 *)(int4)fVar1;
      (*(uint4*)((char*)&xStack_b0+0)) = piVar15;
      if (fRam005a9570 <= fVar1 - (float8)(int4)piVar15) {
        piVar15 = (int2 *)((int4)piVar15 + 1);
      }
    }
    if (fStack_10 <= fRam005a9578) {
      if (fRam005a9578 <= fStack_10) {
        piVar16 = (int2 *)0x0;
      }
      else {
        piVar16 = (int2 *)(int4)fStack_10;
        (*(uint4*)((char*)&xStack_b0+0)) = piVar16;
        if (fRam005a9570 <= (float8)(int4)piVar16 - fStack_10) {
          piVar16 = (int2 *)((int4)piVar16 + -1);
        }
      }
    }
    else {
      piVar16 = (int2 *)(int4)fStack_10;
      (*(uint4*)((char*)&xStack_b0+0)) = piVar16;
      if (fRam005a9570 <= fStack_10 - (float8)(int4)piVar16) {
        piVar16 = (int2 *)((int4)piVar16 + 1);
      }
    }
    (*(uint4*)((char*)&xStack_b0+0)) = (int2 *)a7[1];
    iStack_5c = *a7;
    iStack_38 = (int4)piVar15 + iVar18 + iStack_5c + iStack_80;
    iVar18 = iVar18 + (int4)(int2 *)xStack_b0;
    iStack_34 = iVar18;
    iStack_30 = iStack_5c + (int4)piStack_84;
    iStack_30 = (int4)piVar15 + iStack_5c + (int4)piStack_84 + iStack_80;
    iStack_34 = (int4)piVar16 + iVar18 + iStack_7c;
    iStack_2c = (int4)piVar16 + (int4)piStack_84 + (int4)(int2 *)xStack_b0 + iStack_7c;
  }
  xStack_98 = B8(F8(xVar7));
  XDrawPort__XFillCircleEx(a1,&iStack_58);
  iStack_38 = a5[8];
  iStack_30 = a5[10];
  iStack_34 = a5[9];
  iStack_2c = a5[0xb];
  iVar13 = this[0x61];
  xStack_54 = *(xunknown4 *)(iVar13 + 0x35c0);
  xStack_4c = 0;
  piStack_1c = (int4 *)0x0;
  piStack_20 = piStack_9c;
  xStack_50 = 0xf4;
  xStack_3c = 0xfffffffc;
  xStack_24 = (int4)xStack_98;
  XDrawPort__XFillCircleEx(a1,&iStack_58);
  return;
}
#undef fRam005a9570
#undef fRam005a9578
#undef fRam006631a0
#undef fRam005a7678
#undef fRam005a9598
#undef fRam005a9590
#undef fRam005a9594
#undef fRam006631a8
#undef xStack_b0
#undef xStack_a8
#undef piStack_9c
#undef xStack_98
#undef iStack_90
#undef piStack_84
#undef iStack_80
#undef iStack_7c
#undef xStack_78
#undef xStack_70
#undef iStack_68
#undef iStack_64
#undef iStack_60
#undef iStack_5c
#undef iStack_58
#undef xStack_54
#undef xStack_50
#undef xStack_4c
#undef xStack_48
#undef xStack_44
#undef xStack_40
#undef xStack_3c
#undef iStack_38
#undef iStack_34
#undef iStack_30
#undef iStack_2c
#undef xStack_28
#undef xStack_24
#undef piStack_20
#undef piStack_1c
#undef fStack_18
#undef fStack_10

/* 45a570 */
extern int4 __thiscall RenderBlock__ctor(int4 *this, int4 a1);
extern int4 __cdecl Get_ShlGlobals(void);
extern void __thiscall XTexture__SetRemap(int4 *this, int4 a1);
extern void __thiscall XDrawPort__XDrawLine_4684a0(int4 *this, int4 *a1);
#define iRam005a9498 (*(int4 *)A(0x5a9498))
void __thiscall XBallz__DoDrawLine(int4 *this, int4 *a1, int4 *a2, int4 *a3, int4 a4, int4 *a5);
#define piStack_40 (*(int4 **)(_stk+0))
#define iStack_3c (*(int4 *)(_stk+4))
#define piStack_38 (*(int4 **)(_stk+8))
#define xStack_34 (*(xunknown4 *)(_stk+12))
#define xStack_30 (*(xunknown4 *)(_stk+16))
#define piStack_2c (*(int4 **)(_stk+20))
#define iStack_28 (*(int4 *)(_stk+24))
#define bStack_24 (*(bool *)(_stk+28))
#define iStack_20 (*(int4 *)(_stk+32))
#define iStack_1c (*(int4 *)(_stk+36))
#define iStack_18 (*(int4 *)(_stk+40))
#define iStack_14 (*(int4 *)(_stk+44))
#define piStack_10 (*(int4 **)(_stk+48))
#define piStack_c (*(int4 **)(_stk+52))
#define xStack_8 (*(xunknown4 *)(_stk+56))
#define xStack_4 (*(xunknown4 *)(_stk+60))
void __thiscall XBallz__DoDrawLine(int4 *this, int4 *a1, int4 *a2, int4 *a3, int4 a4, int4 *a5)

{
  extern int4 dlx_rec;
  char _stk[64] __attribute__((aligned(4)));

  int2 *piVar1;
  int4 iVar2;
  int4 iVar3;
  int4 iVar4;
  int4 iVar5;
  int4 iVar6;
  int4 iVar7;
  int4 *piVar8;
  int4 **ppiVar9;
  int4 iVar10;
  int4 *piVar11;
  int4 *piVar12;
















  
  iVar10 = this[0x61];
  iVar2 = *(int4 *)(iVar10 + 0x3228);
  iVar3 = *(int4 *)(iVar10 + 0x37d4 + a4 * 0x28);
  iVar4 = *(int4 *)(iVar10 + 0x37d8 + a4 * 0x28);
  a4 = iVar10 + 0x37d4 + a4 * 0x28;
  RenderBlock__ctor(&iStack_3c,iVar2);
  iVar10 = this[0x54];
  if ((iVar10 <= iVar3) && (this[(iVar3 - iVar10) + 0x273] < 1)) {
    return;
  }
  if ((iVar10 <= iVar4) && (this[(iVar4 - iVar10) + 0x273] < 1)) {
    return;
  }
  piVar11 = (int4 *)this[0x61];
  piStack_40 = piVar11;
  if (*(char *)((int4)piVar11 + iVar3 + 0x35cc) != '\0') {
    return;
  }
  if (*(char *)((int4)piVar11 + iVar4 + 0x35cc) != '\0') {
    return;
  }
  if (*(int2 *)((int4)a3 + iVar3 * 2 + 0x144) < 1) {
    return;
  }
  if (*(int2 *)((int4)a3 + iVar4 * 2 + 0x144) < 1) {
    return;
  }
  iVar5 = a3[0x151];
  iVar6 = *a5;
  iVar10 = iVar6 + -1 + (int4)*(int2 *)(iVar5 + iVar3 * 10);
  iStack_20 = iVar10;
  iVar7 = a5[1];
  iVar2 = *(int2 *)(iVar5 + iVar3 * 10 + 2) + -1 + iVar7;
  iStack_1c = iVar2;
  piVar1 = (int2 *)(iVar5 + iVar4 * 10);
  iVar6 = *piVar1 + -1 + iVar6;
  iStack_18 = iVar6;
  iVar7 = piVar1[1] + -1 + iVar7;
  iStack_14 = iVar7;
  if ((iVar10 == iVar6) && (iVar2 == iVar7)) {
    return;
  }
  piVar12 = (int4 *)(*(int2 *)((int4)a3 + iVar3 * 2 + 0x144) * 2 - (dlx_rec?dlx_rec:1));
  a5 = piVar12;
  ppiVar9 = &a5;
  if (!dlx_rec && iRam005a9498 <= (int4)piVar12) {
    ppiVar9 = (int4 **)A(0x5a9498);
  }
  piVar8 = *ppiVar9;
  piStack_10 = piVar8;
  piVar12 = (int4 *)(*(int2 *)((int4)a3 + iVar4 * 2 + 0x144) * 2 - (dlx_rec?dlx_rec:1));
  a5 = piVar12;
  ppiVar9 = &a5;
  if (!dlx_rec && iRam005a9498 <= (int4)piVar12) {
    ppiVar9 = (int4 **)A(0x5a9498);
  }
  piVar12 = *ppiVar9;
  piStack_c = piVar12;
  piVar8 = (int4 *)((*(int4 *)(a4 + 0xc) * (int4)piVar8) / 100);
  piStack_10 = piVar8;
  piVar12 = (int4 *)((*(int4 *)(a4 + 0x10) * (int4)piVar12) / 100);
  piStack_c = piVar12;
  if (((int4)piVar8 < 1) && ((int4)piVar12 < 1)) {
    return;
  }
  a5 = (int4 *)0x1;
  ppiVar9 = &piStack_10;
  if ((int4)piVar8 < 2) {
    ppiVar9 = &a5;
  }
  piStack_10 = *ppiVar9;
  a5 = (int4 *)0x1;
  ppiVar9 = &piStack_c;
  if ((int4)piVar12 < 2) {
    ppiVar9 = &a5;
  }
  piStack_c = *ppiVar9;
  piStack_38 = *(int4 **)(a4 + 0x14);
  xStack_34 = *(xunknown4 *)(a4 + 0x18);
  xStack_8 = *(xunknown4 *)(a4 + 0x1c);
  xStack_4 = *(xunknown4 *)(a4 + 0x20);
  if ((((int4)piStack_38 < 0) || (*(char *)(iVar3 + 0x78e9 + (int4)this) != '\0')) ||
     (*(char *)(iVar4 + 0x78e9 + (int4)this) != '\0')) {
    iVar10 = iVar3;
    if (piStack_38 != (int4 *)0xffffffff) {
      iVar10 = iVar4;
    }
    piStack_38 = (int4 *)piVar11[iVar10 + 0x35f5];
    if ((9 < (int4)piStack_38) && ((int4)piStack_38 < 0x96)) {
      iVar2 = ((int4)piStack_38 + -10) / 10;
      piVar12 = (int4 *)((int4)piStack_38 + (this[iVar4 + 0x2888] + this[iVar3 + 0x2888]) / 2);
      piStack_40 = piVar12;
      a3 = (int4 *)(iVar2 * 10 + 0x13);
      piVar11 = (int4 *)((iVar2 * 5 + 5) * 2);
      a5 = piVar11;
      if ((int4)piVar12 < (int4)piVar11) {
        ppiVar9 = &a5;
      }
      else {
        ppiVar9 = &a3;
        if ((int4)piVar12 <= (int4)a3) {
          ppiVar9 = &piStack_40;
        }
      }
      piStack_38 = *ppiVar9;
    }
    iVar2 = this[0x437];
    piVar11 = *(int4 **)(iVar2 + iVar10 * 4);
    if (((piVar11 == (int4 *)0x0) || ((int4)piStack_38 < 10)) || (0x95 < (int4)piStack_38)) {
      piStack_2c = (int4 *)0x0;
      iStack_28 = 0;
      bStack_24 = false;
    }
    else {
      XTexture__SetRemap(piVar11,(int4)piStack_38);
      piStack_2c = piVar11;
      iStack_28 = (piVar11[0x50] + 1) * 10;
      if (piVar11[0x48] < 0) {
        iStack_28 = iStack_28 + -10;
      }
      bStack_24 = -1 < piVar11[0x48];
    }
  }
  else {
    if ((9 < (int4)piStack_38) && ((int4)piStack_38 < 0x96)) {
      iVar10 = ((int4)piStack_38 + -10) / 10;
      piVar11 = (int4 *)((int4)piStack_38 + (this[iVar4 + 0x2888] + this[iVar3 + 0x2888]) / 2);
      piStack_40 = piVar11;
      a3 = (int4 *)(iVar10 * 10 + 0x13);
      piStack_38 = (int4 *)((iVar10 * 5 + 5) * 2);
      a5 = piStack_38;
      if ((int4)piVar11 < (int4)piStack_38) {
        goto code_r0x0045a90b;
      }
      ppiVar9 = &a3;
      if ((int4)piVar11 <= (int4)a3) {
        ppiVar9 = &piStack_40;
      }
      piStack_38 = *ppiVar9;
    }
  }
code_r0x0045a90b:
  xStack_30 = *(xunknown4 *)(a4 + 8);
  iVar10 = Get_ShlGlobals();
  if (*(char *)(iVar10 + 4) != '\0') {
    piStack_2c = (int4 *)0x0;
  }
  XDrawPort__XDrawLine_4684a0(a1,&iStack_3c);
  return;
}
#undef iRam005a9498
#undef piStack_40
#undef iStack_3c
#undef piStack_38
#undef xStack_34
#undef xStack_30
#undef piStack_2c
#undef iStack_28
#undef bStack_24
#undef iStack_20
#undef iStack_1c
#undef iStack_18
#undef iStack_14
#undef piStack_10
#undef piStack_c
#undef xStack_8
#undef xStack_4

/* 457710 */
void __thiscall XBallz___loadColorInfo(int4 *this, int4 *a1);
void __thiscall XBallz___loadColorInfo(int4 *this, int4 *a1)

{
  int4 *piVar1;
  int4 *piVar2;
  int4 iVar3;
  int4 iVar4;
  
  iVar3 = a1[1];
  if (iVar3 < 0) {
    iVar3 = *(int4 *)(*(int4 *)(this[3] + 0x184) + 0x35c4);
  }
  *(int4 *)(*(int4 *)(this[3] + 0x184) + 0x35c0) = iVar3;
  piVar2 = a1 + 2;
  iVar3 = 0x200;
  piVar1 = piVar2;
  do {
    *(char *)((int4)this + (0x78e9 - (int4)piVar2) + (int4)piVar1) = (char)*piVar1;
    piVar1 = (int4 *)((int4)piVar1 + 1);
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  piVar1 = a1 + 0x82;
  iVar3 = 0x7aec - (int4)piVar1;
  iVar4 = 0xf;
  do {
    *(int4 *)((int4)this + iVar3 + (int4)piVar1) = *piVar1;
    piVar1 = piVar1 + 1;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  iVar3 = 0x35f5;
  do {
    if ((char)*piVar2 != '\0') {
      *(int4 *)(*(int4 *)(this[3] + 0x184) + iVar3 * 4) = a1[iVar3 + -0x3564];
    }
    iVar3 = iVar3 + 1;
    piVar2 = (int4 *)((int4)piVar2 + 1);
  } while (iVar3 * 4 < 0xdfd4);
  return;
}

/* 4577a0 */
extern int4 __thiscall Clothing__TakeOffAll(int4 *this);
extern void __thiscall Clothing__PutOnAll(int4 *this, int4 *a1, bool a2);
void __thiscall XBallz__SaveChangedColors(int4 *this, int4 *a1);
void __thiscall XBallz__SaveChangedColors(int4 *this, int4 *a1)

{
  int4 iVar1;
  int4 *a1_00;
  xunknown1 *pxVar2;
  int4 *piVar3;
  int4 *piVar4;
  int4 iVar5;
  int4 iVar6;
  
  iVar1 = *(int4 *)(this[3] + 0x184);
  a1_00 = (int4 *)0x0;
  piVar3 = *(int4 **)(iVar1 + 0x3218);
  if (piVar3 != (int4 *)0x0) {
    a1_00 = (int4 *)Clothing__TakeOffAll(piVar3);
  }
  iVar5 = 0x200;
  *(xunknown1 *)a1 = 1;
  *(xunknown1 *)((int4)a1 + 1) = 0;
  a1[1] = *(int4 *)(*(int4 *)(this[3] + 0x184) + 0x35c0);
  pxVar2 = (xunknown1 *)((int4)this + 0x78e9);
  iVar6 = 8 - (int4)pxVar2;
  do {
    pxVar2[(int4)a1 + iVar6] = *pxVar2;
    pxVar2 = pxVar2 + 1;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  piVar3 = this + 0x1ebb;
  iVar6 = 0x208 - (int4)piVar3;
  iVar5 = 0xf;
  do {
    *(int4 *)((int4)a1 + iVar6 + (int4)piVar3) = *piVar3;
    piVar3 = piVar3 + 1;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  iVar6 = 0x200;
  piVar3 = (int4 *)(*(int4 *)(this[3] + 0x184) + 0xd7d4);
  piVar4 = a1 + 0x91;
  do {
    iVar5 = *piVar3;
    piVar3 = piVar3 + 1;
    *piVar4 = iVar5;
    piVar4 = piVar4 + 1;
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  if (a1_00 != (int4 *)0x0) {
    Clothing__PutOnAll(*(int4 **)(iVar1 + 0x3218),a1_00,false);
  }
  return;
}

/* 457870 */
extern int4 __thiscall Clothing__TakeOffAll(int4 *this);
extern int4 __thiscall sub_4c6a20(int4 *this, int4 a1, int4 a2);
extern int4 __stdcall sub_469940(int4 a1, int4 a2);
extern void __thiscall CharacterSprite__DispatchGoals(int4 *this, int4 a1, int4 *a2);
extern void __thiscall XBallz__LoadTextures(int4 *this, bool a1);
extern int4 __cdecl sub_45b3a0(int4 a1);
extern void __thiscall Clothing__PutOnAll(int4 *this, int4 *a1, bool a2);
extern void __thiscall StTakeOffClothes__dtor(int4 *this);
extern void __thiscall XBallz___loadColorInfo(int4 *this, int4 *a1);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall XTexture__ctor(int4 *this, int4 *a1);
void __thiscall XBallz__LoadChangedColors(int4 *this, int4 *a1);
#define iStack_1c (*(int4 *)(_stk+0))
#define iStack_18 (*(int4 *)(_stk+4))
#define iStack_14 (*(int4 *)(_stk+8))
#define piStack_10 (*(int4 **)(_stk+12))
#define xStack_c (*(xunknown4 *)(_stk+16))
#define xStack_8 (*(xunknown4 *)(_stk+20))
#define iStack_4 (*(int4 *)(_stk+24))
void __thiscall XBallz__LoadChangedColors(int4 *this, int4 *a1)

{
  char _stk[28] __attribute__((aligned(4)));

  int4 iVar1;
  int4 iVar2;
  int4 *piVar3;
  int4 *piVar4;
  int4 iVar5;
  int4 *piVar6;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;







  
  iStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  iVar1 = this[3];
  piStack_10 = (int4 *)0x0;
  iVar1 = *(int4 *)(iVar1 + 0x184);
  iStack_14 = iVar1;
  if (*(int4 **)(iVar1 + 0x3218) != (int4 *)0x0) {
    piStack_10 = (int4 *)Clothing__TakeOffAll(*(int4 **)(iVar1 + 0x3218));
  }
  iVar5 = this[3];
  iStack_4 = 0;
  iStack_1c = *(int4 *)(iVar5 + 0x184);
  iStack_18 = 0;
  if (*(int4 **)(iStack_1c + 0x3218) != (int4 *)0x0) {
    iStack_18 = Clothing__TakeOffAll(*(int4 **)(iStack_1c + 0x3218));
  }
  piVar3 = (int4 *)((int4)this + 0x78e9);
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  CharacterSprite__DispatchGoals(piVar3,(int4)piVar3,(int4 *)0x200);
  sub_469940((int4)piVar3,0x200);
  piVar3 = this + 0x1ec9;
  iVar5 = 0xf;
  do {
    *piVar3 = -1;
    piVar3 = piVar3 + -1;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  sub_4c6a20((int4 *)(this[0x61] + 0xd7d4),this[0x61] + 0xdfd4,0x200);
  *(xunknown4 *)(this[0x61] + 0x35c0) = *(xunknown4 *)(this[0x61] + 0x35c4);
  XBallz__LoadTextures(this,false);
  (*(uint1*)((char*)&iStack_4+0)) = 0;
  iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
  StTakeOffClothes__dtor(&iStack_1c);
  if ((*(char *)((int4)a1 + 1) == '\0') && ((char)*a1 != '\0')) {
    XBallz___loadColorInfo(this,a1);
    a1 = (int4 *)0x0;
    if (0 < *(int4 *)(*(int4 *)(this[3] + 0x184) + 0xc) + *(int4 *)(*(int4 *)(this[3] + 0x184) + 8))
    {
      do {
        if (*(char *)((int4)this + 0x78e9 + (int4)a1) != '\0') {
          iVar5 = (int4)a1 * 4;
          iVar2 = *(int4 *)(iVar5 + this[0x437]);
          if ((iVar2 != 0) &&
             ((*(char *)(iVar2 + 0x11c) == '\0' || (-1 < *(int4 *)(iVar2 + 0x120))))) {
            sub_45b3a0(iVar5 + this[0x437]);
            if ((0 < *(int4 *)(this[0x61] + 0x8d0)) &&
               (((piVar3 = *(int4 **)(this[0x61] + 0x8cc), piVar3 != (int4 *)0x0 && (*piVar3 != 0))
                && (*(char *)(*piVar3 + 0x11c) != '\0')))) {
              piVar6 = (int4 *)(iVar5 + this[0x437]);
              piVar4 = (int4 *)*piVar6;
              if (piVar4 != (int4 *)0x0) {
                ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar4)))((int4)(piVar4),(int4)(1));
                *piVar6 = 0;
              }
              if (*piVar3 == 0) {
                iVar5 = 0;
              }
              else {
                piVar4 = (int4 *)sub_463ff0(0x144);
                (*(uint1*)((char*)&iStack_4+0)) = 2;
                (*(uint1*)((char*)&iStack_4+0)) = 2;
                if (piVar4 == (int4 *)0x0) {
                  iVar5 = 0;
                  (*(uint1*)((char*)&iStack_4+0)) = 0;
                  iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
                }
                else {
                  iVar5 = XTexture__ctor(piVar4,(int4 *)*piVar3);
                  (*(uint1*)((char*)&iStack_4+0)) = 0;
                  iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
                }
              }
              *piVar6 = iVar5;
            }
          }
        }
        a1 = (int4 *)((int4)a1 + 1);
      } while ((int4)a1 <
               *(int4 *)(*(int4 *)(this[3] + 0x184) + 0xc) +
               *(int4 *)(*(int4 *)(this[3] + 0x184) + 8));
    }
  }
  iStack_4 = 0xffffffff;
  if (piStack_10 != (int4 *)0x0) {
    Clothing__PutOnAll(*(int4 **)(iVar1 + 0x3218),piStack_10,false);
  }
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef iStack_1c
#undef iStack_18
#undef iStack_14
#undef piStack_10
#undef xStack_c
#undef xStack_8
#undef iStack_4

/* 457d00 */
extern int4 __thiscall XBallz__GetCartesianCoordinates(int4 *this, int4 *a1);
int4 __thiscall XBallz__HitTest(int4 *this, int4 *a1, int4 *a2, int4 *a3);
int4 __thiscall XBallz__HitTest(int4 *this, int4 *a1, int4 *a2, int4 *a3)

{
  int4 *piVar1;
  int2 *piVar2;
  int4 iVar3;
  int4 iVar4;
  int2 *piVar5;
  int4 iVar6;
  int4 iVar7;
  int4 iVar8;
  
  piVar5 = (int2 *)XBallz__GetCartesianCoordinates(this,a2);
  iVar3 = *a1;
  piVar1 = a1 + 1;
  a1 = (int4 *)(*(int4 *)(*(int4 *)(this[3] + 0x184) + 0xc) + -1 +
               *(int4 *)(*(int4 *)(this[3] + 0x184) + 8));
  if ((int4)a1 < 0) {
    return -1;
  }
  a2 = this + (int4)(a1 + 0x9a2);
  do {
    iVar4 = *a2;
    if (((iVar4 < this[0x54]) || (0 < this[(iVar4 - this[0x54]) + 0x273])) &&
       (*(char *)(this[0x61] + 0x35cc + iVar4) == '\0')) {
      iVar8 = (int4)piVar5[iVar4 + 0xa2];
      piVar2 = (int2 *)(*(int4 *)(piVar5 + 0x2a2) + iVar4 * 10);
      iVar6 = (int4)*piVar2 + (iVar3 - *piVar5);
      iVar7 = (int4)piVar2[1] + (*piVar1 - (int4)piVar5[1]);
      if (((iVar6 - iVar8 < *a3) && (*a3 < iVar6 + iVar8)) &&
         ((iVar7 - iVar8 < a3[1] && (a3[1] < iVar7 + iVar8)))) {
        return iVar4;
      }
    }
    a1 = (int4 *)((int4)a1 + -1);
    a2 = a2 + -1;
    if ((int4)a1 < 0) {
      return -1;
    }
  } while( true );
}

/* 457e30 */
extern int4 __thiscall XBallz__GetCartesianCoordinates(int4 *this, int4 *a1);
int4 __thiscall XBallz__HitTestForClothes(int4 *this, int4 *a1, int4 *a2, int4 *a3, int4 a4);
#define iStack_10 (*(int4 *)(_stk+0))
int4 __thiscall XBallz__HitTestForClothes(int4 *this, int4 *a1, int4 *a2, int4 *a3, int4 a4)

{
  char _stk[16] __attribute__((aligned(4)));

  int4 *piVar1;
  int2 *piVar2;
  int4 iVar3;
  int4 iVar4;
  int4 iVar5;
  int2 *piVar6;
  int4 iVar7;
  int4 iVar8;
  int4 iVar9;

  
  piVar6 = (int2 *)XBallz__GetCartesianCoordinates(this,a2);
  iStack_10 = -1;
  iVar3 = *a1;
  piVar1 = a1 + 1;
  a1 = (int4 *)(*(int4 *)(*(int4 *)(this[3] + 0x184) + 0xc) + -1 +
               *(int4 *)(*(int4 *)(this[3] + 0x184) + 8));
  if (-1 < (int4)a1) {
    a2 = this + (int4)(a1 + 0x9a2);
    do {
      iVar4 = *a2;
      if (((iVar4 < this[0x54]) || (0 < this[(iVar4 - this[0x54]) + 0x273])) &&
         (*(char *)(this[0x61] + 0x35cc + iVar4) == '\0')) {
        iVar7 = (int4)piVar6[iVar4 + 0xa2];
        piVar2 = (int2 *)(*(int4 *)(piVar6 + 0x2a2) + iVar4 * 10);
        iVar8 = (int4)*piVar2 + (iVar3 - *piVar6);
        iVar9 = (int4)piVar2[1] + (*piVar1 - (int4)piVar6[1]);
        if (iStack_10 < 0) {
          if ((iVar8 - iVar7 < *a3) && (*a3 < iVar8 + iVar7)) {
            if ((iVar9 - iVar7 < a3[1]) && (a3[1] < iVar9 + iVar7)) {
              iStack_10 = iVar4;
            }
          }
        }
        iVar5 = *(int4 *)(this[0x61] + 0x74 + iVar4 * 4);
        if (((iVar5 == 0x13) || (iVar5 == 0x14)) ||
           ((*(int4 *)(this[0x61] + 0x3218) != 0 &&
            (*(char *)(*(int4 *)(this[0x61] + 0x3218) + 0x18 + iVar4) != '\0')))) {
          iVar7 = iVar7 + a4;
          if ((((iVar8 - iVar7 < *a3) && (*a3 < iVar8 + iVar7)) && (iVar9 - iVar7 < a3[1])) &&
             (a3[1] < iVar9 + iVar7)) {
            return iVar4;
          }
        }
      }
      a1 = (int4 *)((int4)a1 + -1);
      a2 = a2 + -1;
    } while (-1 < (int4)a1);
  }
  return iStack_10;
}
#undef iStack_10
