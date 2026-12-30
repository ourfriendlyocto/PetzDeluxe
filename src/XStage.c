#include "petz.h"
extern int4 __cdecl dlx_smooth(int4 *st,int4 *list); extern void __cdecl dlx_snap(int4 *st,int4 *list,int4 *region);
extern void __cdecl dlx_desk_fill(int4 *port,int4 *r);
#define SIDE 448   /* DELUXE: room for the wide scenes left and right of the 1024 dots (deluxe_wide.c) */
extern void __cdecl dlx_wide_load(int4 *stage); extern int4 dlx_wide; extern int4 __cdecl dlx_on(void); extern void __thiscall XDrawPort__SetOrigin(int4 *this, int4 a1, int4 a2);

/* 405340 */
extern int4 __thiscall XRegion__RealAppend(int4 *this, int4 *a1);
int4 __thiscall XStage__SetDirty(int4 *this, int4 *a1, bool a2);
int4 __thiscall XStage__SetDirty(int4 *this, int4 *a1, bool a2)

{
  int4 iVar1;
  
  if (a2) {
    iVar1 = XRegion__RealAppend(this + 5,a1);
    return iVar1;
  }
  iVar1 = XRegion__RealAppend(this + 0x12,a1);
  return iVar1;
}

/* 48daa0 */
extern int4 __thiscall sub_4cf360(int4 *this, int4 a1);
extern void __thiscall CharacterSprite__DispatchGoals(int4 *this, int4 a1, int4 *a2);
extern int4 __thiscall sub_406460(int4 *this);
extern int4 __thiscall sub_48d270(int4 *this, int4 a1);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall sub_439310(int4 *this);
int4 __thiscall XStage__ctor(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall XStage__ctor(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *this_00;
  int4 *this_01;
  int4 *a2;
  int4 iVar1;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  this_00 = this + 5;
  sub_48d270(this_00,0x32);
  xStack_4 = 0;
  this[8] = 0;
  this[9] = 0;
  this[10] = 0x32;
  iVar1 = sub_463ff0(200);
  this[8] = iVar1;
  this[0xb] = 2000;
  this[0x10] = 0;
  this[0x11] = -1;
  this_01 = this + 0x12;
  xStack_4 = 1;
  sub_48d270(this_01,0x32);
  (*(uint1*)((char*)&xStack_4+0)) = 2;
  (*(uint1*)((char*)&xStack_4+0)) = 2;
  sub_4cf360(this + 0x15,0x32);
  this[0x18] = 2000;
  this[0x1d] = 0;
  this[0x1e] = -1;
  (*(uint1*)((char*)&xStack_4+0)) = 3;
  (*(uint1*)((char*)&xStack_4+0)) = 3;
  sub_48d270(this + 0x1f,0x32);
  (*(uint1*)((char*)&xStack_4+0)) = 4;
  (*(uint1*)((char*)&xStack_4+0)) = 4;
  sub_4cf360(this + 0x22,0x32);
  this[0x25] = 2000;
  this[0x2a] = 0;
  this[0x2b] = -1;
  *this = A(0x5ab490);
  this[1] = 0;
  this[2] = 0;
  this[3] = 0;
  *(xunknown1 *)(this + 4) = 1;
  *(xunknown1 *)((int4)this + 0x11) = 1;
  a2 = (int4 *)this[6];
  iVar1 = *this_00;
  (*(uint1*)((char*)&xStack_4+0)) = 5;
  xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),5);
  CharacterSprite__DispatchGoals(this_00,iVar1,a2);
  this[6] = 0;
  sub_406460(this + 8);
  this[0xc] = 0;
  this[0xd] = 0;
  this[0xe] = 0;
  this[0xf] = 0;
  CharacterSprite__DispatchGoals(this_01,*this_01,(int4 *)this[0x13]);
  this[0x13] = 0;
  sub_406460(this + 0x15);
  sub_439310(this + 0x19);
  this[0x2c] = 0xf4;
  *(xunknown1 *)(this + 0x2d) = 0;
  this[0x2e] = 0x3f800000;
  *unaff_FS_OFFSET = xStack_c;
  return (int4)this;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 48dc30 */
extern int4 __cdecl sub_406510(int4 a1);
extern void __cdecl PetzDelete(void *a1);
void __thiscall XStage__dtor(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define iStack_4 (*(int4 *)(_stk+8))
void __thiscall XStage__dtor(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  void *pvVar2;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  iStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  *this = A(0x5ab490);
  piVar1 = (int4 *)this[3];
  iStack_4 = 2;
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[3] = 0;
  }
  piVar1 = (int4 *)this[2];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[2] = 0;
  }
  piVar1 = (int4 *)this[1];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[1] = 0;
  }
  (*(uint1*)((char*)&iStack_4+0)) = 3;
  (*(uint1*)((char*)&iStack_4+0)) = 3;
  sub_406510((int4)(this + 0x22));
  pvVar2 = (void *)this[0x1f];
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  if (pvVar2 != (void *)0x0) {
    PetzDelete(pvVar2);
    this[0x1f] = 0;
  }
  (*(uint1*)((char*)&iStack_4+0)) = 4;
  (*(uint1*)((char*)&iStack_4+0)) = 4;
  sub_406510((int4)(this + 0x15));
  pvVar2 = (void *)this[0x12];
  (*(uint1*)((char*)&iStack_4+0)) = 0;
  iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
  if (pvVar2 != (void *)0x0) {
    PetzDelete(pvVar2);
    this[0x12] = 0;
  }
  iStack_4 = 5;
  sub_406510((int4)(this + 8));
  pvVar2 = (void *)this[5];
  iStack_4 = 0xffffffff;
  if (pvVar2 != (void *)0x0) {
    PetzDelete(pvVar2);
    this[5] = 0;
  }
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef xStack_c
#undef xStack_8
#undef iStack_4

/* 48dd40 */
extern int4 __cdecl Get_ShlGlobals(void);
extern void __thiscall XDrawPort__XInitPort(int4 *this, int4 *a1, int4 a2, bool a3, bool a4, bool a5);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall XDrawPort__ctor(int4 *this);
#define uRam00668e20 (*(int4 *)A(0x668e20))
void __thiscall XStage__InitStage(int4 *this, bool a1, bool a2);
#define iStack_1c (*(int4 *)(_stk+0))
#define iStack_18 (*(int4 *)(_stk+4))
#define iStack_14 (*(int4 *)(_stk+8))
#define iStack_10 (*(int4 *)(_stk+12))
#define xStack_c (*(xunknown4 *)(_stk+16))
#define xStack_8 (*(xunknown4 *)(_stk+20))
#define xStack_4 (*(xunknown4 *)(_stk+24))
void __thiscall XStage__InitStage(int4 *this, bool a1, bool a2)

{
  char _stk[28] __attribute__((aligned(4)));

  int4 iVar1;
  int4 iVar2;
  int4 *piVar3;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  bool a4;
  unkbyte3 in_stack_00000005=0;







  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  iVar1 = Get_ShlGlobals();
  iStack_1c = *(int4 *)(iVar1 + 0x288);
  iStack_14 = *(int4 *)(iVar1 + 0x290);
  iStack_18 = *(int4 *)(iVar1 + 0x28c);
  piVar3 = (int4 *)this[2];
  iStack_10 = *(int4 *)(iVar1 + 0x294);
  if (piVar3 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar3)))((int4)(piVar3),(int4)(1));
    this[2] = 0;
  }
  iStack_14 = iStack_14 + 2 * SIDE;
  if (iStack_14 < iStack_1c + 1024 + 2 * SIDE) iStack_14 = iStack_1c + 1024 + 2 * SIDE;
  if (!a1) goto code_r0x0048de3a;
  iVar1 = Get_ShlGlobals();
  if (*(int4 *)(iVar1 + 0x274) == -3) {   /* DELUXE: the desktop has the same picture as the scenes */
code_r0x0048ddcf:
    iVar1 = Get_ShlGlobals();
    iVar1 = *(int4 *)(iVar1 + 0x298);
    iVar2 = Get_ShlGlobals();
    iVar2 = *(int4 *)(iVar2 + 0x274);
    a1 = false;
    a4 = iVar2 != 5;
  }
  else {
    iVar1 = Get_ShlGlobals();
    if (*(int4 *)(iVar1 + 0x274) == 5) goto code_r0x0048ddcf;
    iVar1 = 0x18;
    a4 = true;
    a1 = true;
  }
  piVar3 = (int4 *)sub_463ff0(0xac);
  xStack_4 = 0;
  if (piVar3 == (int4 *)0x0) {
    piVar3 = (int4 *)0x0;
  }
  else {
    piVar3 = (int4 *)XDrawPort__ctor(piVar3);
  }
  xStack_4 = 0xffffffff;
  this[2] = (int4)piVar3;
  XDrawPort__XInitPort(piVar3,&iStack_1c,iVar1,false,a4,a1);
  XDrawPort__SetOrigin(piVar3,SIDE,0);
code_r0x0048de3a:
  piVar3 = (int4 *)this[3];
  if (piVar3 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar3)))((int4)(piVar3),(int4)(1));
    this[3] = 0;
  }
  if (a2) {
    iStack_1c = iStack_1c - uRam00668e20;
    iStack_18 = iStack_18 - uRam00668e20;
    iStack_14 = iStack_14 + uRam00668e20;
    iStack_10 = iStack_10 + uRam00668e20;
    piVar3 = (int4 *)sub_463ff0(0xac);
    xStack_4 = 1;
    if (piVar3 == (int4 *)0x0) {
      piVar3 = (int4 *)0x0;
    }
    else {
      piVar3 = (int4 *)XDrawPort__ctor(piVar3);
    }
    xStack_4 = 0xffffffff;
    this[3] = (int4)piVar3;
    XDrawPort__XInitPort(piVar3,&iStack_1c,0x18,true,true,true);
  }
  *(xunknown1 *)(this + 4) = 1;
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef uRam00668e20
#undef iStack_1c
#undef iStack_18
#undef iStack_14
#undef iStack_10
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 48dee0 */
extern void __thiscall XStage__InitStage(int4 *this, bool a1, bool a2);
void __thiscall XStage__RedoStage(int4 *this);
void __thiscall XStage__RedoStage(int4 *this)

{
  XStage__InitStage(this,this[2] != 0,this[3] != 0);
  return;
}

/* 48df00 */
extern int4 __cdecl Get_ShlGlobals(void);
extern void __thiscall XDrawPort__XCopyBits(int4 *this, int4 *a1, int4 *a2, int4 *a3, int4 a4);
#define piRam00663500 (*(int4 **)A(0x663500))
void __thiscall XStage__FillStage(int4 *this, int4 a1);
void __thiscall XStage__FillStage(int4 *this, int4 a1)

{
  int4 iVar1;
  int4 *a3;
  int4 a4;
  
  *(xunknown1 *)((int4)this + 0x11) = 1;
  if (a1 == 3) { dlx_desk_fill((int4 *)this[2],0); return; }   /* DELUXE */
  if (a1 == 3) {
    a4 = 0;
    iVar1 = Get_ShlGlobals();
    a3 = (int4 *)(iVar1 + 0x288);
    iVar1 = Get_ShlGlobals();
    XDrawPort__XCopyBits(piRam00663500,(int4 *)this[2],(int4 *)(iVar1 + 0x288),a3,a4);
  }
  return;
}
#undef piRam00663500

/* 48df40 */
extern int4 __thiscall Petz5Filmstrip__GetBounds(int4 *this, int4 *ret, int2 a1);
extern int4 __thiscall sub_436ec0(int4 *this, int4 a1);
extern int4 __thiscall XDrawPort__ctor(int4 *this);
extern void __thiscall XDrawPort__XInitPort(int4 *this, int4 *a1, int4 a2, bool a3, bool a4, bool a5);
extern int4 __cdecl sub_463ff0(int4 a1);
void __thiscall XStage__LoadTilePort(int4 *this, int4 *a1);
#define iStack_2c (*(int4 *)(_stk+0))
#define iStack_28 (*(int4 *)(_stk+4))
#define iStack_24 (*(int4 *)(_stk+8))
#define iStack_20 (*(int4 *)(_stk+12))
#define aiStack_1c (*(int4 (*) [4])(_stk+16))
#define xStack_c (*(xunknown4 *)(_stk+32))
#define xStack_8 (*(xunknown4 *)(_stk+36))
#define xStack_4 (*(xunknown4 *)(_stk+40))
void __thiscall XStage__LoadTilePort(int4 *this, int4 *a1)

{
  char _stk[44] __attribute__((aligned(4)));

  int4 iVar1;
  int4 iVar2;
  int4 iVar3;
  int4 *piVar4;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;








  
  xStack_c = *unaff_FS_OFFSET;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  piVar4 = (int4 *)this[1];
  if (piVar4 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar4)))((int4)(piVar4),(int4)(1));
    this[1] = 0;
  }
  piVar4 = (int4 *)Petz5Filmstrip__GetBounds(a1,aiStack_1c,0);
  iVar1 = *piVar4;
  iStack_2c = iVar1;
  iVar2 = piVar4[2];
  iStack_24 = iVar2;
  iVar3 = piVar4[1];
  iStack_28 = iVar3;
  iStack_24 = iVar2 - iVar1;
  iStack_20 = piVar4[3] - iVar3;
  iStack_2c = 0;
  iStack_28 = 0;
  piVar4 = (int4 *)sub_463ff0(0xac);
  xStack_4 = 0;
  if (piVar4 == (int4 *)0x0) {
    piVar4 = (int4 *)0x0;
  }
  else {
    piVar4 = (int4 *)XDrawPort__ctor(piVar4);
  }
  xStack_4 = 0xffffffff;
  this[1] = (int4)piVar4;
  XDrawPort__XInitPort(piVar4,&iStack_2c,0x18,false,true,false);
  sub_436ec0(a1,this[1]);
  dlx_wide_load(this);
  *(xunknown1 *)(this + 4) = 1;
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef iStack_2c
#undef iStack_28
#undef iStack_24
#undef iStack_20
#undef aiStack_1c
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 48e040 */
extern int4 __cdecl Get_ShlGlobals(void);
extern void __thiscall XDrawPort__XCopyBits(int4 *this, int4 *a1, int4 *a2, int4 *a3, int4 a4);
int4 __thiscall XStage__CopyTilePort(int4 *this, int4 *a1, int4 *a2);
#define iStack_40 (*(int4 *)(_stk+0))
#define iStack_3c (*(int4 *)(_stk+4))
#define iStack_38 (*(int4 *)(_stk+8))
#define iStack_34 (*(int4 *)(_stk+12))
#define iStack_30 (*(int4 *)(_stk+16))
#define iStack_2c (*(int4 *)(_stk+20))
#define iStack_28 (*(int4 *)(_stk+24))
#define iStack_24 (*(int4 *)(_stk+28))
#define axStack_20 (*(xunknown1 (*) [4])(_stk+32))
#define iStack_1c (*(int4 *)(_stk+36))
#define axStack_10 (*(xunknown1 (*) [16])(_stk+48))
int4 __thiscall XStage__CopyTilePort(int4 *this, int4 *a1, int4 *a2)

{
  char _stk[64] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 iVar2;
  int4 iVar3;
  int4 iVar4;
  int4 iVar5;
  int4 iVar6;
  int4 iVar7;











  
  { extern void __cdecl dlx_wide_check(int4*); dlx_wide_check(this); }
  if (dlx_wide && dlx_on()) {   /* DELUXE: one wide picture that begins at -SIDE */
    int4 to[4], from[4];
    to[0] = a2[0] < -SIDE ? -SIDE : a2[0]; to[1] = a2[1] < 0 ? 0 : a2[1]; to[2] = a2[2] > 1024 + SIDE ? 1024 + SIDE : a2[2]; to[3] = a2[3] > 768 ? 768 : a2[3];
    if (to[0] >= to[2] || to[1] >= to[3]) return (int4)a2;
    from[0] = to[0] + SIDE; from[1] = to[1]; from[2] = to[2] + SIDE; from[3] = to[3];
    XDrawPort__XCopyBits((int4 *)this[1],a1,from,to,0);
    return (int4)a2;
  }
  piVar1 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)this[1] + 0xc))))((int4)((int4 *)this[1]),(int4)((int4)axStack_20));
  iVar7 = piVar1[2] - *piVar1;
  iVar4 = piVar1[3] - piVar1[1];
  iVar2 = Get_ShlGlobals();
  iVar5 = (*a2 / iVar7) * iVar7 - *(int4 *)(iVar2 + 700);
  iVar2 = Get_ShlGlobals();
  iVar7 = iVar7 + iVar5;
  iVar3 = (a2[1] / iVar4) * iVar4 - *(int4 *)(iVar2 + 0x2c0);
  iStack_1c = iVar3;
  iVar4 = iVar4 + iVar3;
  piVar1 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)this[1] + 0xc))))((int4)((int4 *)this[1]),(int4)((int4)axStack_10));
  iStack_40 = *piVar1;
  iStack_38 = piVar1[2];
  iStack_3c = piVar1[1];
  iStack_34 = piVar1[3];
  piVar1 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)this[2] + 0xc))))((int4)((int4 *)this[2]),(int4)((int4)axStack_10));
  iStack_30 = *piVar1;
  iStack_28 = piVar1[2];
  iStack_2c = piVar1[1];
  iStack_24 = piVar1[3];
  iVar2 = a2[3];
  iVar6 = iVar5;
  if (iVar3 < iVar2) {
    do {
      if (iVar6 < a2[2]) {
        do {
          piVar1 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)this[1] + 0xc))))((int4)((int4 *)this[1]),(int4)((int4)axStack_10));
          iStack_40 = *piVar1;
          iStack_38 = piVar1[2];
          iStack_3c = piVar1[1];
          iStack_34 = piVar1[3];
          iVar2 = *a2;
          iStack_30 = iVar6;
          iStack_28 = iVar7;
          iStack_2c = iStack_1c;
          iStack_24 = iVar4;
          if (iVar6 < iVar2) {
            iStack_30 = iVar2;
            iStack_40 = iStack_40 + (iVar2 - iVar6);
          }
          iVar2 = a2[1];
          if (iStack_1c < iVar2) {
            iStack_2c = iVar2;
            iStack_3c = iStack_3c + (iVar2 - iStack_1c);
          }
          iVar2 = a2[2];
          if (iVar2 < iVar7) {
            iStack_28 = iVar2;
            iStack_38 = iStack_38 + (iVar2 - iVar7);
          }
          iVar2 = a2[3];
          if (iVar2 < iVar4) {
            iStack_24 = iVar2;
            iStack_34 = iStack_34 + (iVar2 - iVar4);
          }
          XDrawPort__XCopyBits((int4 *)this[1],a1,&iStack_40,&iStack_30,0);
          iVar2 = iVar7 - iVar6;
          iVar6 = iVar6 + iVar2;
          iVar7 = iVar7 + iVar2;
        } while (iVar6 < a2[2]);
      }
      iVar3 = iVar5 - iVar6;
      iVar2 = iVar4 - iStack_1c;
      iVar6 = iVar6 + iVar3;
      iStack_1c = iStack_1c + iVar2;
      iVar4 = iVar4 + iVar2;
      iVar2 = a2[3];
      iVar7 = iVar7 + iVar3;
    } while (iStack_1c < iVar2);
  }
  return (int4)a2;
}
#undef iStack_40
#undef iStack_3c
#undef iStack_38
#undef iStack_34
#undef iStack_30
#undef iStack_2c
#undef iStack_28
#undef iStack_24
#undef axStack_20
#undef iStack_1c
#undef axStack_10

/* 48e230 */
extern void __thiscall XDrawPort__XCopyBits(int4 *this, int4 *a1, int4 *a2, int4 *a3, int4 a4);
int4 __thiscall XStage__CopySavePort(int4 *this, int4 *a1, int4 *a2);
int4 __thiscall XStage__CopySavePort(int4 *this, int4 *a1, int4 *a2)

{
  if ((char)this[0x2d] == '\0') {
    XDrawPort__XCopyBits((int4 *)this[2],a1,a2,a2,0);
    return (int4)a2;
  }
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*a1 + 0x18))))((int4)(a1),(int4)((int4)a2),(int4)(this[0x2c]));
  return (int4)a2;
}

/* 48e280 */
extern int4 __thiscall XStage__CopyTilePort(int4 *this, int4 *a1, int4 *a2);
extern int4 __cdecl Get_ShlGlobals(void);
int4 __thiscall XStage__FillSavePort(int4 *this, int4 *a1);
int4 __thiscall XStage__FillSavePort(int4 *this, int4 *a1)

{
  int4 iVar1;
  
  if ((this[1] != 0) && ((char)this[0x2d] == '\0')) {
    XStage__CopyTilePort(this,(int4 *)this[2],a1);
    return (int4)a1;
  }
  iVar1 = Get_ShlGlobals();
  if (*(int4 *)(iVar1 + 0x274) == 3) { dlx_desk_fill((int4 *)this[2],a1);
    return (int4)a1;
  }
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)this[2] + 0x18))))((int4)((int4 *)this[2]),(int4)((int4)a1),(int4)(this[0x2c]));
  return (int4)a1;
}

/* 48e2e0 */
extern void __thiscall XDrawPort__XCopyBits(int4 *this, int4 *a1, int4 *a2, int4 *a3, int4 a4);
extern int4 __thiscall XStage__CopyTilePort(int4 *this, int4 *a1, int4 *a2);
int4 __thiscall XStage__FillDrawPort(int4 *this, int4 *a1);
int4 __thiscall XStage__FillDrawPort(int4 *this, int4 *a1)

{
  if (((int4 *)this[2] != (int4 *)0x0) && ((char)this[0x2d] == '\0')) {
    XDrawPort__XCopyBits((int4 *)this[2],(int4 *)this[3],a1,a1,0);
    return (int4)a1;
  }
  if ((this[1] == 0) || ((char)this[0x2d] != '\0')) {
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)this[3] + 0x18))))((int4)((int4 *)this[3]),(int4)((int4)a1),(int4)(this[0x2c]));
    return (int4)a1;
  }
  XStage__CopyTilePort(this,(int4 *)this[3],a1);
  return (int4)a1;
}

/* 48e350 */
extern int4 __thiscall XRegion__RealAppend(int4 *this, int4 *a1);
extern int4 __thiscall sub_48d440(int4 *this);
extern int4 __thiscall sub_406460(int4 *this);
extern int4 __thiscall sub_48d460(int4 *this, int4 a1);
extern int4 __thiscall XStage__CopyTilePort(int4 *this, int4 *a1, int4 *a2);
extern void __thiscall XStage__Draw(int4 *this, int4 *a1, int4 *a2, int4 *a3);
extern void __thiscall CharacterSprite__DispatchGoals(int4 *this, int4 a1, int4 *a2);
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __thiscall sub_439310(int4 *this);
extern int4 __thiscall XStage__CopySavePort(int4 *this, int4 *a1, int4 *a2);
extern int4 __thiscall sub_43e770(int4 *this, int4 a1);
extern void __thiscall XDrawPort__XCopyBits(int4 *this, int4 *a1, int4 *a2, int4 *a3, int4 a4);
#define fRam005a9594 (*(float4 *)A(0x5a9594))
#define xRam00668e20 (*(int4 *)A(0x668e20))
#define piRam00663500 (*(int4 **)A(0x663500))
#define fRam006443bc (*(float4 *)A(0x6443bc))
void __thiscall XStage__DrawSprites(int4 *this, int4 *a1);
#define iStack_1c (*(int4 *)(_stk+0))
#define axStack_10 (*(xunknown1 (*) [16])(_stk+12))
void __thiscall XStage__DrawSprites(int4 *this, int4 *a1)

{
  char _stk[28] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 *piVar2;
  int4 *piVar3;
  int4 iVar4;
  int4 *piVar5;
  int4 iVar6;
  int4 iVar7;
  int4 *piVar8;


  
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)this[3] + 0x20))))((int4)((int4 *)this[3]),(int4)(xRam00668e20 + SIDE),(int4)(xRam00668e20));
  iVar6 = 0;
  if (0 < a1[1]) {
    do {
      iVar7 = *(int4 *)(*a1 + iVar6 * 4);
      if ((((*(int4 *)(iVar7 + 0x140) != *(int4 *)(iVar7 + 0x150)) ||
           (*(int4 *)(iVar7 + 0x144) != *(int4 *)(iVar7 + 0x154))) ||
          (*(int4 *)(iVar7 + 0x148) != *(int4 *)(iVar7 + 0x158))) ||
         (*(int4 *)(iVar7 + 0x14c) != *(int4 *)(iVar7 + 0x15c))) {
        XRegion__RealAppend((int4 *)(iVar7 + 0x194),(int4 *)(iVar7 + 0x150));
      }
      iVar7 = *(int4 *)(*a1 + iVar6 * 4);
      if ((*(int4 *)(iVar7 + 0x138) != 0) || (*(char *)(iVar7 + 0x13c) != '\0')) {
        XRegion__RealAppend((int4 *)(iVar7 + 0x160),(int4 *)(iVar7 + 0x140));
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < a1[1]);
  }
  if (((this[0x2e] != 0x3f800000) || (fRam006443bc != fRam005a9594)) &&
     ((iVar6 = Get_ShlGlobals(), iVar6 == 0 ||
      (iVar6 = Get_ShlGlobals(), *(char *)(iVar6 + 0x2b) == '\0')))) {
    *(xunknown1 *)(this + 4) = 1;
  }
  if ((char)this[4] == '\0') {
    sub_406460(this + 0x1f);
    sub_406460(this + 0x22);
    sub_439310(this + 0x26);
    { extern int4 dlx_sea_new,dlx_pond_open; if(dlx_sea_new&&dlx_pond_open&&this[2]){ int4 sea[4]={0,484,0,768}; sea[0]=*(int4*)(Get_ShlGlobals()+0x2ac); sea[2]=*(int4*)(Get_ShlGlobals()+0x2b4); XRegion__RealAppend(this+0x1f,sea); XRegion__RealAppend(this+5,sea); } dlx_sea_new=0; }      /* DELUXE: the new water, as one piece */
    iStack_1c = 0;
    if (0 < a1[1]) {
      do {
        iVar6 = *(int4 *)(*a1 + iStack_1c * 4);
        if ((*(char *)(iVar6 + 0x137) != '\0') && (*(char *)(iVar6 + 0x136) != '\0')) {
          piVar1 = (int4 *)(iVar6 + 0x194);
          iVar7 = 0;
          iVar6 = sub_48d440(piVar1);
          if (0 < iVar6) {
            do {
              piVar2 = (int4 *)sub_48d460(piVar1,iVar7);
              XRegion__RealAppend(this + 5,piVar2);
              iVar7 = iVar7 + 1;
              iVar6 = sub_48d440(piVar1);
            } while (iVar7 < iVar6);
          }
          iVar7 = 0;
          piVar1 = (int4 *)(*(int4 *)(*a1 + iStack_1c * 4) + 0x160);
          iVar6 = sub_48d440(piVar1);
          if (0 < iVar6) {
            do {
              piVar2 = (int4 *)sub_48d460(piVar1,iVar7);
              XRegion__RealAppend(this + 5,piVar2);
              iVar7 = iVar7 + 1;
              iVar6 = sub_48d440(piVar1);
            } while (iVar7 < iVar6);
          }
          iVar6 = *(int4 *)(*a1 + iStack_1c * 4);
          if (*(char *)(iVar6 + 0x13d) != '\0') {
            piVar1 = (int4 *)(iVar6 + 0x194);
            iVar7 = 0;
            iVar6 = sub_48d440(piVar1);
            if (0 < iVar6) {
              do {
                piVar2 = (int4 *)sub_48d460(piVar1,iVar7);
                XRegion__RealAppend(this + 0x1f,piVar2);
                iVar7 = iVar7 + 1;
                iVar6 = sub_48d440(piVar1);
              } while (iVar7 < iVar6);
            }
            iVar7 = 0;
            piVar1 = (int4 *)(*(int4 *)(*a1 + iStack_1c * 4) + 0x160);
            iVar6 = sub_48d440(piVar1);
            if (0 < iVar6) {
              do {
                piVar2 = (int4 *)sub_48d460(piVar1,iVar7);
                XRegion__RealAppend(this + 0x1f,piVar2);
                iVar7 = iVar7 + 1;
                iVar6 = sub_48d440(piVar1);
              } while (iVar7 < iVar6);
            }
          }
        }
        iStack_1c = iStack_1c + 1;
      } while (iStack_1c < a1[1]);
    }
  }
  else {
    *(xunknown1 *)((int4)this + 0x11) = 1;
    *(xunknown1 *)(this + 4) = 0;
    if (this[2] != 0) {
      sub_406460(this + 5);
      sub_406460(this + 8);
      sub_439310(this + 0xc);
      piVar1 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)this[2] + 0xc))))((int4)((int4 *)this[2]),(int4)((int4)axStack_10));
      *piVar1 -= SIDE; piVar1[2] -= SIDE;
      XRegion__RealAppend(this + 5,piVar1);
      sub_406460(this + 0x1f);
      sub_406460(this + 0x22);
      sub_439310(this + 0x26);
      piVar1 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)this[2] + 0xc))))((int4)((int4 *)this[2]),(int4)((int4)axStack_10));
      *piVar1 -= SIDE; piVar1[2] -= SIDE;
      XRegion__RealAppend(this + 0x1f,piVar1);
    }
  }
  piVar2 = (int4 *)this[0x10];
  piVar1 = this + 5;
  if (piVar2 == (int4 *)0x0) {
    iVar6 = this[6];
  }
  else {
    iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 8))))((int4)(piVar2),(int4)(this[0x11]));
  }
  iVar7 = 0;
  if ((iVar6 != 0) && (this[2] != 0)) {
    iStack_1c = 0;
    while( true ) {
      piVar2 = (int4 *)this[0x2a];
      if (piVar2 == (int4 *)0x0) {
        iVar6 = this[0x20];
      }
      else {
        iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 8))))((int4)(piVar2),(int4)(this[0x2b]));
      }
      if (iVar6 <= iStack_1c) break;
      piVar2 = (int4 *)this[0x2a];
      if (piVar2 == (int4 *)0x0) {
        piVar2 = (int4 *)(iVar7 + this[0x1f]);
      }
      else {
        piVar2 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x10))))((int4)(piVar2),(int4)(this[0x2b]));
      }
      if ((this[1] == 0) || ((char)this[0x2d] != '\0')) {
        iVar6 = Get_ShlGlobals();
        if (*(int4 *)(iVar6 + 0x274) == 3) dlx_desk_fill((int4 *)this[2],piVar2);
        if (*(int4 *)(iVar6 + 0x274) != 3) {
          ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)this[2] + 0x18))))((int4)((int4 *)this[2]),(int4)((int4)piVar2),(int4)(this[0x2c]));
        }
      }
      else {
        XStage__CopyTilePort(this,(int4 *)this[2],piVar2);
      }
      iStack_1c = iStack_1c + 1;
      iVar7 = iVar7 + 0x10;
    }
    iVar6 = 0;
    if (0 < a1[1]) {
      do {
        piVar2 = *(int4 **)(*a1 + iVar6 * 4);
        if (*(char *)((int4)piVar2 + 0x136) != '\0') {
          XStage__Draw(this,piVar2,(int4 *)this[2],piVar1);
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < a1[1]);
    }
  }
  if (*(char *)((int4)this + 0x11) == '\0') {
    iVar7 = 0;
    iVar6 = sub_48d440(piVar1);
    if (0 < iVar6) {
      do {
        piVar2 = (int4 *)sub_48d460(piVar1,iVar7);
        XRegion__RealAppend(this + 0x12,piVar2);
        iVar7 = iVar7 + 1;
        iVar6 = sub_48d440(piVar1);
      } while (iVar7 < iVar6);
    }
    piVar2 = this + 0x1f;
    sub_406460(piVar2);
    sub_406460(this + 0x22);
    piVar8 = this + 0x12;
    iVar7 = 0;
    this[0x26] = 0;
    this[0x27] = 0;
    this[0x28] = 0;
    this[0x29] = 0;
    iVar6 = sub_48d440(piVar8);
    if (0 < iVar6) {
      do {
        piVar5 = (int4 *)sub_48d460(piVar8,iVar7);
        XRegion__RealAppend(piVar2,piVar5);
        iVar7 = iVar7 + 1;
        iVar6 = sub_48d440(piVar8);
      } while (iVar7 < iVar6);
    }
    iStack_1c = 0;
    if (0 < a1[1]) {
      do {
        iVar6 = *(int4 *)(*a1 + iStack_1c * 4);
        if (*(char *)(iVar6 + 0x137) != '\0') {
          piVar5 = (int4 *)(iVar6 + 0x194);
          iVar7 = 0;
          iVar6 = sub_48d440(piVar5);
          if (0 < iVar6) {
            do {
              piVar3 = (int4 *)sub_48d460(piVar5,iVar7);
              XRegion__RealAppend(piVar8,piVar3);
              iVar7 = iVar7 + 1;
              iVar6 = sub_48d440(piVar5);
            } while (iVar7 < iVar6);
          }
          iVar7 = 0;
          piVar5 = (int4 *)(*(int4 *)(*a1 + iStack_1c * 4) + 0x160);
          iVar6 = sub_48d440(piVar5);
          if (0 < iVar6) {
            do {
              piVar3 = (int4 *)sub_48d460(piVar5,iVar7);
              XRegion__RealAppend(piVar8,piVar3);
              iVar7 = iVar7 + 1;
              iVar6 = sub_48d440(piVar5);
            } while (iVar7 < iVar6);
          }
          iVar6 = *(int4 *)(*a1 + iStack_1c * 4);
          if (*(char *)(iVar6 + 0x13d) != '\0') {
            iVar7 = 0;
            while( true ) {
              piVar5 = *(int4 **)(iVar6 + 0x1c0);
              if (piVar5 == (int4 *)0x0) {
                iVar4 = *(int4 *)(iVar6 + 0x198);
              }
              else {
                iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar5 + 8))))((int4)(piVar5),(int4)(*(int4 *)(iVar6 + 0x1c4)));
              }
              if (iVar4 <= iVar7) break;
              piVar5 = (int4 *)sub_48d460((int4 *)(iVar6 + 0x194),iVar7);
              XRegion__RealAppend(piVar2,piVar5);
              iVar7 = iVar7 + 1;
            }
            iVar6 = *(int4 *)(*a1 + iStack_1c * 4);
            iVar7 = 0;
            while( true ) {
              piVar5 = *(int4 **)(iVar6 + 0x18c);
              if (piVar5 == (int4 *)0x0) {
                iVar4 = *(int4 *)(iVar6 + 0x164);
              }
              else {
                iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar5 + 8))))((int4)(piVar5),(int4)(*(int4 *)(iVar6 + 400)));
              }
              if (iVar4 <= iVar7) break;
              piVar5 = (int4 *)sub_48d460((int4 *)(iVar6 + 0x160),iVar7);
              XRegion__RealAppend(piVar2,piVar5);
              iVar7 = iVar7 + 1;
            }
          }
        }
        iStack_1c = iStack_1c + 1;
      } while (iStack_1c < a1[1]);
    }
  }
  else {
    *(xunknown1 *)((int4)this + 0x11) = 0;
    sub_406460(this + 0x12);
    sub_406460(this + 0x15);
    this[0x19] = 0;
    this[0x1a] = 0;
    this[0x1b] = 0;
    this[0x1c] = 0;
    iVar6 = Get_ShlGlobals();
    XRegion__RealAppend(this + 0x12,(int4 *)(iVar6 + 0x2ac));
    sub_406460(this + 0x1f);
    sub_406460(this + 0x22);
    this[0x26] = 0;
    this[0x27] = 0;
    this[0x28] = 0;
    this[0x29] = 0;
    iVar6 = Get_ShlGlobals();
    XRegion__RealAppend(this + 0x1f,(int4 *)(iVar6 + 0x2ac));
  }
  piVar8 = this + 0x12;
  piVar2 = (int4 *)this[0x1d];
  if (piVar2 == (int4 *)0x0) {
    iVar6 = this[0x13];
  }
  else {
    iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 8))))((int4)(piVar2),(int4)(this[0x1e]));
  }
  extern int4 dlx_left; int smooth=dlx_smooth(this,a1);
  if(dlx_left&&!smooth){ int4 *w=(int4*)(Get_ShlGlobals()+0x2ac); dlx_left=0; iVar6=1;   /* DELUXE: the card gives the scene back: the game paints all of it once */
    XRegion__RealAppend(this+0x12,w); XRegion__RealAppend(this+0x1f,w); }
  if (smooth) { dlx_snap(this,a1,piVar8); iVar6 = 0; }
  else if (dlx_wide && dlx_on() && this[2] && this[3]) {
    /* DELUXE: keep the original 20 FPS copy and present sequence.
       Include the projected course in both the cleanup and display regions. */
    extern int4 __cdecl dlx_is_ship(int4*);
    static int4 wasShip;
    int4 hasShip=0;
    for(int j=0;j<a1[1];j++){
      int4 *s=((int4**)a1[0])[j];
      if(s && dlx_is_ship(s)){hasShip=1;break;}
    }
    if(hasShip||wasShip){
      int4 *visible=(int4*)(Get_ShlGlobals()+0x2ac);
      XRegion__RealAppend(this+0x12,visible);
      XRegion__RealAppend(this+0x1f,visible);
      iVar6=1;
    }
    wasShip=hasShip;
  }
  if (iVar6 != 0) {
    iVar6 = 0;
    iStack_1c = 0;
    while( true ) {
      piVar2 = (int4 *)this[0x2a];
      if (piVar2 == (int4 *)0x0) {
        iVar7 = this[0x20];
      }
      else {
        iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 8))))((int4)(piVar2),(int4)(this[0x2b]));
      }
      if (iVar7 <= iStack_1c) break;
      piVar2 = (int4 *)this[0x2a];
      if (piVar2 == (int4 *)0x0) {
        piVar2 = (int4 *)(iVar6 + this[0x1f]);
      }
      else {
        piVar2 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x10))))((int4)(piVar2),(int4)(this[0x2b]));
      }
      if ((this[2] == 0) || ((char)this[0x2d] != '\0')) {
        if ((this[1] == 0) || ((char)this[0x2d] != '\0')) {
          ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)this[3] + 0x18))))((int4)((int4 *)this[3]),(int4)((int4)piVar2),(int4)(this[0x2c]));
        }
        else {
          XStage__CopyTilePort(this,(int4 *)this[3],piVar2);
        }
      }
      else {
        XStage__CopySavePort(this,(int4 *)this[3],piVar2);
      }
      iStack_1c = iStack_1c + 1;
      iVar6 = iVar6 + 0x10;
    }
    iVar6 = 0;
    if (0 < a1[1]) {
      do {
        piVar2 = *(int4 **)(*a1 + iVar6 * 4);
        if (*(char *)((int4)piVar2 + 0x136) == '\0') {
          /* DELUXE: limit projection to the native draw, then restore
             the script position before the next simulation step. */
          extern void __cdecl dlx_ship_rect(int4*,int4*);
          int4 left=piVar2[0x50],right=piVar2[0x52];
          dlx_ship_rect(piVar2,piVar2+0x50);
          XStage__Draw(this,piVar2,(int4 *)this[3],piVar8);
          piVar2[0x50]=left;
          piVar2[0x52]=right;
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < a1[1]);
    }
    { extern void __cdecl dlx_hole_done(void); dlx_hole_done(); }      /* DELUXE */
    if (((this[0x2e] != 0x3f800000) || (BCF4(this[0x2e]) != fRam006443bc)) &&
       ((iVar6 = Get_ShlGlobals(), iVar6 == 0 ||
        (iVar6 = Get_ShlGlobals(), *(char *)(iVar6 + 0x2b) == '\0')))) {
      fRam006443bc = BCF4(this[0x2e]);
      sub_43e770((int4 *)this[3],this[0x2e]);
    }
    iVar6 = 0;
    iStack_1c = 0;
    while( true ) {
      piVar2 = (int4 *)this[0x1d];
      if (piVar2 == (int4 *)0x0) {
        iVar7 = this[0x13];
      }
      else {
        iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 8))))((int4)(piVar2),(int4)(this[0x1e]));
      }
      if (iVar7 <= iStack_1c) break;
      piVar2 = (int4 *)this[0x1d];
      if (piVar2 == (int4 *)0x0) {
        piVar2 = (int4 *)(iVar6 + *piVar8);
      }
      else {
        piVar2 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x10))))((int4)(piVar2),(int4)(this[0x1e]));
      }
      piVar5 = (int4 *)this[0x1d];
      if (piVar5 == (int4 *)0x0) {
        piVar5 = (int4 *)(iVar6 + *piVar8);
      }
      else {
        piVar5 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar5 + 0x10))))((int4)(piVar5),(int4)(this[0x1e]));
      }
      XDrawPort__XCopyBits((int4 *)this[3],piRam00663500,piVar5,piVar2,0);
      iStack_1c = iStack_1c + 1;
      iVar6 = iVar6 + 0x10;
    }
  }
  CharacterSprite__DispatchGoals(piVar1,*piVar1,(int4 *)this[6]);
  this[6] = 0;
  CharacterSprite__DispatchGoals(this + 8,this[8],(int4 *)this[9]);
  this[9] = 0;
  sub_439310(this + 0xc);
  CharacterSprite__DispatchGoals(piVar8,*piVar8,(int4 *)this[0x13]);
  this[0x13] = 0;
  sub_406460(this + 0x15);
  sub_439310(this + 0x19);
  return;
}
#undef fRam005a9594
#undef xRam00668e20
#undef piRam00663500
#undef fRam006443bc
#undef iStack_1c
#undef axStack_10

/* 48ed10 */
extern void __thiscall CharacterSprite__DispatchGoals(int4 *this, int4 a1, int4 *a2);
extern int4 __stdcall sub_48ad00(int4 a1, int4 a2);
extern int4 __thiscall sub_439310(int4 *this);
extern int4 __cdecl sub_406510(int4 a1);
extern int4 __thiscall sub_4063a0(int4 *this, int4 a1);
extern int4 __thiscall sub_48f9a0(int4 *this, int4 a1);
extern int4 __thiscall XStage__CopySavePort(int4 *this, int4 *a1, int4 *a2);
extern int4 __thiscall XRegion__RealAppend(int4 *this, int4 *a1);
extern int4 __thiscall XStage__CopyTilePort(int4 *this, int4 *a1, int4 *a2);
extern void __thiscall XDrawPort__XFrameRect(int4 *this, int4 *a1, int4 a2);
extern int4 __thiscall sub_4cf360(int4 *this, int4 a1);
extern int4 __thiscall sub_406460(int4 *this);
extern int4 __thiscall sub_48fae0(int4 *this);
extern int4 __thiscall sub_48d270(int4 *this, int4 a1);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __thiscall sub_48f9f0(int4 *this);
extern void __thiscall XDrawPort__XCopyBits(int4 *this, int4 *a1, int4 *a2, int4 *a3, int4 a4);
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
#define pcRam005a73a8 (*(code **)A(0x5a73a8))
#define piRam00663500 (*(int4 **)A(0x663500))
void __thiscall XStage__DrawProfile(int4 *this, int4 a1, int4 a2, int4 a3);
#define iStack_98 (*(int4 *)(_stk+0))
#define iStack_8c (*(int4 *)(_stk+12))
#define iStack_88 (*(int4 *)(_stk+16))
#define iStack_84 (*(int4 *)(_stk+20))
#define iStack_80 (*(int4 *)(_stk+24))
#define iStack_7c (*(int4 *)(_stk+28))
#define piStack_78 (*(int4 **)(_stk+32))
#define iStack_74 (*(int4 *)(_stk+36))
#define iStack_70 (*(int4 *)(_stk+40))
#define piStack_6c (*(int4 **)(_stk+44))
#define iStack_68 (*(int4 *)(_stk+48))
#define iStack_64 (*(int4 *)(_stk+52))
#define piStack_60 (*(int4 **)(_stk+56))
#define iStack_5c (*(int4 *)(_stk+60))
#define iStack_58 (*(int4 *)(_stk+64))
#define iStack_54 (*(int4 *)(_stk+68))
#define iStack_50 (*(int4 *)(_stk+72))
#define iStack_48 (*(int4 *)(_stk+80))
#define iStack_44 (*(int4 *)(_stk+84))
#define xStack_3c (*(xunknown4 *)(_stk+92))
#define aiStack_38 (*(int4 (*) [4])(_stk+96))
#define piStack_28 (*(int4 **)(_stk+112))
#define iStack_24 (*(int4 *)(_stk+116))
#define piStack_20 (*(int4 **)(_stk+120))
#define iStack_1c (*(int4 *)(_stk+124))
#define iStack_18 (*(int4 *)(_stk+128))
#define iStack_14 (*(int4 *)(_stk+132))
#define iStack_10 (*(int4 *)(_stk+136))
#define xStack_c (*(xunknown4 *)(_stk+140))
#define xStack_8 (*(xunknown4 *)(_stk+144))
#define xStack_4 (*(xunknown4 *)(_stk+148))
void __thiscall XStage__DrawProfile(int4 *this, int4 a1, int4 a2, int4 a3)

{
  char _stk[152] __attribute__((aligned(4)));

  code *pcVar1;
  int4 iVar2;
  int4 iVar3;
  int4 iVar4;
  int4 *piVar5;
  int4 *piVar6;
  int4 *extraout_ECX=0;
  int4 *this_00;
  int4 *this_01;
  int4 *this_02;
  int4 *this_03;
  int4 iVar7;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;































  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  sub_48d270(&iStack_54,0x32);
  xStack_4 = 0;
  sub_4cf360(&iStack_48,0x32);
  xStack_3c = 2000;
  piStack_28 = (int4 *)0x0;
  iStack_24 = -1;
  xStack_4 = 1;
  iStack_70 = 0;
  piStack_6c = (int4 *)0x0;
  iStack_68 = a1;
  iStack_70 = sub_463ff0(a1 << 4);
  (*(uint1*)((char*)&xStack_4+0)) = 2;
  (*(uint1*)((char*)&xStack_4+0)) = 2;
  iStack_7c = 0;
  piStack_78 = (int4 *)0x0;
  iStack_74 = a1;
  iStack_7c = sub_463ff0(a1 << 4);
  (*(uint1*)((char*)&xStack_4+0)) = 3;
  (*(uint1*)((char*)&xStack_4+0)) = 3;
  iStack_5c = a2;
  iStack_64 = 0;
  piStack_60 = (int4 *)0x0;
  iStack_64 = sub_463ff0(a2 << 4);
  (*(uint1*)((char*)&xStack_4+0)) = 4;
  (*(uint1*)((char*)&xStack_4+0)) = 4;
  piStack_20 = (int4 *)0x0;
  iStack_1c = 0;
  iStack_18 = a3;
  piStack_20 = (int4 *)sub_463ff0(a3 * 4);
  pcVar1 = pcRam005a73a8;
  (*(uint1*)((char*)&xStack_4+0)) = 5;
  (*(uint1*)((char*)&xStack_4+0)) = 5;
  iStack_14 = 0;
  piVar5 = extraout_ECX;
  if (-1 < a3) {
    do {
      sub_406460(&iStack_54);
      sub_406460(&iStack_48);
      sub_439310(aiStack_38);
      CharacterSprite__DispatchGoals(&iStack_70,iStack_70,piStack_6c);
      piStack_6c = (int4 *)0x0;
      CharacterSprite__DispatchGoals(&iStack_7c,iStack_7c,piStack_78);
      piStack_78 = (int4 *)0x0;
      CharacterSprite__DispatchGoals(&iStack_64,iStack_64,piStack_60);
      piStack_60 = (int4 *)0x0;
      if (0 < a1) {
        iStack_98 = a1;
        do {
          iVar2 = Get_ShlGlobals();
          iVar4 = *(int4 *)(iVar2 + 0x2b4);
          iVar2 = *(int4 *)(iVar2 + 0x2ac);
          iVar3 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
          iVar7 = (int4)(CONCAT44(iVar3 >> 0x1f,iVar3 >> 2) % (int8)((iVar4 - iVar2) + -0xcd));
          iVar2 = Get_ShlGlobals();
          iVar4 = *(int4 *)(iVar2 + 0x2b8);
          iVar2 = *(int4 *)(iVar2 + 0x2b0);
          iVar3 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
          iVar3 = (int4)(CONCAT44(iVar3 >> 0x1f,iVar3 >> 2) % (int8)((iVar4 - iVar2) + -0xcd));
          iVar4 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
          iVar2 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
          iStack_8c = iVar7;
          iStack_88 = iVar3;
          iStack_80 = (int4)(CONCAT44(iVar2 >> 0x1f,iVar2 >> 2) % 200) + 5 + iVar3;
          iStack_84 = (int4)(CONCAT44(iVar4 >> 0x1f,iVar4 >> 2) % 200) + 5 + iVar7;
          piVar5 = (int4 *)sub_48f9f0(&iStack_70);
          sub_4063a0(piVar5,(int4)&iStack_8c);
          iVar2 = Get_ShlGlobals();
          iVar4 = *(int4 *)(iVar2 + 0x2b4);
          iVar2 = *(int4 *)(iVar2 + 0x2ac);
          iVar3 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
          iVar7 = (int4)(CONCAT44(iVar3 >> 0x1f,iVar3 >> 2) % (int8)((iVar4 - iVar2) + -0xcd));
          iVar2 = Get_ShlGlobals();
          iVar4 = *(int4 *)(iVar2 + 0x2b8);
          iVar2 = *(int4 *)(iVar2 + 0x2b0);
          iVar3 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
          iVar3 = (int4)(CONCAT44(iVar3 >> 0x1f,iVar3 >> 2) % (int8)((iVar4 - iVar2) + -0xcd));
          iVar4 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
          iVar2 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
          iStack_8c = iVar7;
          iStack_88 = iVar3;
          iStack_80 = (int4)(CONCAT44(iVar2 >> 0x1f,iVar2 >> 2) % 200) + 5 + iVar3;
          iStack_84 = (int4)(CONCAT44(iVar4 >> 0x1f,iVar4 >> 2) % 200) + 5 + iVar7;
          piVar5 = (int4 *)sub_48f9f0(&iStack_7c);
          sub_4063a0(piVar5,(int4)&iStack_8c);
          iStack_98 = iStack_98 + -1;
        } while (iStack_98 != 0);
      }
      if (0 < a2) {
        iStack_98 = a2;
        do {
          iVar2 = Get_ShlGlobals();
          iVar4 = *(int4 *)(iVar2 + 0x2b4);
          iVar2 = *(int4 *)(iVar2 + 0x2ac);
          iVar3 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
          iVar7 = (int4)(CONCAT44(iVar3 >> 0x1f,iVar3 >> 2) % (int8)((iVar4 - iVar2) + -0xcd));
          iVar2 = Get_ShlGlobals();
          iVar4 = *(int4 *)(iVar2 + 0x2b8);
          iVar2 = *(int4 *)(iVar2 + 0x2b0);
          iVar3 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
          iVar3 = (int4)(CONCAT44(iVar3 >> 0x1f,iVar3 >> 2) % (int8)((iVar4 - iVar2) + -0xcd));
          iVar4 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
          iVar2 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
          iStack_8c = iVar7;
          iStack_88 = iVar3;
          iStack_80 = (int4)(CONCAT44(iVar2 >> 0x1f,iVar2 >> 2) % 200) + 5 + iVar3;
          iStack_84 = (int4)(CONCAT44(iVar4 >> 0x1f,iVar4 >> 2) % 200) + 5 + iVar7;
          piVar5 = (int4 *)sub_48f9f0(&iStack_64);
          sub_4063a0(piVar5,(int4)&iStack_8c);
          iStack_98 = iStack_98 + -1;
        } while (iStack_98 != 0);
      }
      iVar4 = ((int4(__attribute__((stdcall))*)(void))(*(int4*)A(0x5a7624)))();
      piVar5 = (int4 *)sub_48fae0((int4 *)&piStack_20);
      *piVar5 = iVar4;
      if (0 < a1) {
        iVar2 = 0;
        iVar4 = a1;
        do {
          XRegion__RealAppend(&iStack_54,(int4 *)(iVar2 + iStack_70));
          XRegion__RealAppend(&iStack_54,(int4 *)(iStack_7c + iVar2));
          iVar2 = iVar2 + 0x10;
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
      }
      iVar2 = 0;
      iVar4 = 0;
      while( true ) {
        if (piStack_28 == (int4 *)0x0) {
          iVar3 = iStack_50;
        }
        else {
          iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piStack_28 + 8))))((int4)(piStack_28),(int4)(iStack_24));
        }
        if (iVar3 <= iVar2) break;
        if (piStack_28 == (int4 *)0x0) {
          piVar5 = (int4 *)(iVar4 + iStack_54);
        }
        else {
          piVar5 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piStack_28 + 0x10))))((int4)(piStack_28),(int4)(iStack_24));
        }
        if ((this[2] == 0) || ((char)this[0x2d] != '\0')) {
          if ((this[1] == 0) || ((char)this[0x2d] != '\0')) {
            ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)this[3] + 0x18))))((int4)((int4 *)this[3]),(int4)((int4)piVar5),(int4)(this[0x2c]));
          }
          else {
            XStage__CopyTilePort(this,(int4 *)this[3],piVar5);
          }
        }
        else {
          XStage__CopySavePort(this,(int4 *)this[3],piVar5);
        }
        if (piStack_28 != (int4 *)0x0) {
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piStack_28 + 0x10))))((int4)(piStack_28),(int4)(iStack_24));
        }
        iVar2 = iVar2 + 1;
        iVar4 = iVar4 + 0x10;
      }
      if (0 < a1) {
        iVar2 = 0;
        iVar4 = a1;
        do {
          piVar5 = (int4 *)(iStack_7c + iVar2);
          if ((this[2] == 0) || ((char)this[0x2d] != '\0')) {
            if ((this[1] == 0) || ((char)this[0x2d] != '\0')) {
              ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)this[3] + 0x18))))((int4)((int4 *)this[3]),(int4)((int4)piVar5),(int4)(this[0x2c]));
            }
            else {
              XStage__CopyTilePort(this,(int4 *)this[3],piVar5);
            }
          }
          else {
            XStage__CopySavePort(this,(int4 *)this[3],piVar5);
          }
          iVar2 = iVar2 + 0x10;
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
      }
      piVar5 = piStack_28;
      if (0 < a2) {
        iStack_98 = 0;
        iStack_10 = a2;
        do {
          iVar4 = 0;
          iStack_58 = 0;
          while( true ) {
            if (piVar5 == (int4 *)0x0) {
              iVar2 = iStack_50;
            }
            else {
              iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar5 + 8))))((int4)(piVar5),(int4)(iStack_24));
              piVar5 = piStack_28;
            }
            if (iVar2 <= iStack_58) break;
            if (piVar5 == (int4 *)0x0) {
              piVar5 = (int4 *)(iStack_54 + iVar4);
            }
            else {
              piVar5 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar5 + 0x10))))((int4)(piVar5),(int4)(iStack_24));
            }
            piVar6 = (int4 *)(iStack_98 + iStack_64);
            iVar2 = sub_48f9a0(piVar6,(int4)piVar5);
            if ((char)iVar2 == '\0') {
              piVar5 = (int4 *)sub_439310(&iStack_8c);
            }
            else {
              iVar2 = *piVar6;
              iVar3 = *piVar5;
              iStack_8c = iVar3;
              if (iVar3 <= iVar2) {
                iStack_8c = iVar2;
              }
              iVar2 = piVar6[1];
              if (piVar6[1] < piVar5[1]) {
                iVar2 = piVar5[1];
              }
              iStack_88 = iVar2;
              iVar2 = piVar6[2];
              if (piVar5[2] < piVar6[2]) {
                iVar2 = piVar5[2];
              }
              iStack_84 = iVar2;
              iVar2 = piVar5[3];
              if (piVar6[3] <= piVar5[3]) {
                iVar2 = piVar6[3];
              }
              iStack_80 = iVar2;
              piVar5 = &iStack_8c;
            }
            if ((((*piVar5 != 0) || (piVar5[2] != 0)) || (piVar5[1] != 0)) || (piVar5[3] != 0)) {
              if ((this[2] == 0) || ((char)this[0x2d] != '\0')) {
                if ((this[1] == 0) || ((char)this[0x2d] != '\0')) {
                  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)this[3] + 0x18))))((int4)((int4 *)this[3]),(int4)((int4)&iStack_8c),(int4)(this[0x2c]));
                }
                else {
                  XStage__CopyTilePort(this,(int4 *)this[3],&iStack_8c);
                }
              }
              else {
                XStage__CopySavePort(this,(int4 *)this[3],&iStack_8c);
              }
            }
            iStack_58 = iStack_58 + 1;
            iVar4 = iVar4 + 0x10;
            piVar5 = piStack_28;
          }
          iStack_98 = iStack_98 + 0x10;
          iStack_10 = iStack_10 + -1;
        } while (iStack_10 != 0);
      }
      iVar4 = 0;
      iVar2 = 0;
      while( true ) {
        if (piVar5 == (int4 *)0x0) {
          piVar5 = (int4 *)0x0;
          iVar3 = iStack_50;
        }
        else {
          iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar5 + 8))))((int4)(piVar5),(int4)(iStack_24));
          piVar5 = piStack_28;
        }
        if (iVar3 <= iVar4) break;
        if (piVar5 == (int4 *)0x0) {
          piVar5 = (int4 *)(iVar2 + iStack_54);
code_r0x0048f4af:
          piVar6 = (int4 *)(iVar2 + iStack_54);
        }
        else {
          piVar5 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar5 + 0x10))))((int4)(piVar5),(int4)(iStack_24));
          if (piStack_28 == (int4 *)0x0) goto code_r0x0048f4af;
          piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piStack_28 + 0x10))))((int4)(piStack_28),(int4)(iStack_24));
        }
        XDrawPort__XCopyBits((int4 *)this[3],piRam00663500,piVar6,piVar5,0);
        if (piStack_28 != (int4 *)0x0) {
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piStack_28 + 0x10))))((int4)(piStack_28),(int4)(iStack_24));
        }
        iVar4 = iVar4 + 1;
        iVar2 = iVar2 + 0x10;
        piVar5 = piStack_28;
      }
      piVar5 = piStack_20 + iStack_1c + -1;
      iVar4 = ((int4(__attribute__((stdcall))*)(void))(*(int4*)A(0x5a7624)))();
      *piVar5 = iVar4 - *piVar5;
      if (0 < a1) {
        iVar2 = 0;
        iVar4 = a1;
        do {
          XDrawPort__XFrameRect(piRam00663500,(int4 *)(iVar2 + iStack_70),0xfc);
          XDrawPort__XFrameRect(piRam00663500,(int4 *)(iVar2 + iStack_7c),0xfa);
          iVar2 = iVar2 + 0x10;
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
      }
      if (0 < a2) {
        iVar2 = 0;
        iVar4 = a2;
        do {
          XDrawPort__XFrameRect(piRam00663500,(int4 *)(iVar2 + iStack_64),0xfb);
          iVar2 = iVar2 + 0x10;
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
      }
      iVar2 = 0;
      iVar4 = 0;
      while( true ) {
        if (piStack_28 == (int4 *)0x0) {
          iVar3 = iStack_50;
        }
        else {
          iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piStack_28 + 8))))((int4)(piStack_28),(int4)(iStack_24));
        }
        if (iVar3 <= iVar2) break;
        if (piStack_28 == (int4 *)0x0) {
          piVar5 = (int4 *)(iVar4 + iStack_54);
        }
        else {
          piVar5 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piStack_28 + 0x10))))((int4)(piStack_28),(int4)(iStack_24));
        }
        XDrawPort__XFrameRect(piRam00663500,piVar5,0xf9);
        iVar2 = iVar2 + 1;
        iVar4 = iVar4 + 0x10;
      }
      iStack_14 = iStack_14 + 1;
      piVar5 = (int4 *)a3;
    } while (iStack_14 <= a3);
  }
  if (0 < a3) {
    piVar5 = piStack_20;
    do {
      piVar5 = piVar5 + 1;
      a3 = a3 + -1;
    } while (a3 != 0);
  }
  AffinityDescriptor__dtor(piVar5);
  AffinityDescriptor__dtor(this_00);
  AffinityDescriptor__dtor(this_01);
  AffinityDescriptor__dtor(this_02);
  AffinityDescriptor__dtor(this_03);
  (*(uint1*)((char*)&xStack_4+0)) = 4;
  (*(uint1*)((char*)&xStack_4+0)) = 4;
  sub_48ad00((int4)&piStack_20,iStack_1c);
  (*(uint1*)((char*)&xStack_4+0)) = 3;
  (*(uint1*)((char*)&xStack_4+0)) = 3;
  sub_48ad00((int4)&iStack_64,(int4)piStack_60);
  (*(uint1*)((char*)&xStack_4+0)) = 2;
  (*(uint1*)((char*)&xStack_4+0)) = 2;
  sub_48ad00((int4)&iStack_7c,(int4)piStack_78);
  (*(uint1*)((char*)&xStack_4+0)) = 1;
  xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),1);
  CharacterSprite__DispatchGoals(&iStack_70,iStack_70,piStack_6c);
  sub_406510((int4)&iStack_70);
  xStack_4 = 6;
  sub_48ad00((int4)&iStack_48,iStack_44);
  xStack_4 = 0xffffffff;
  sub_48ad00((int4)&iStack_54,iStack_50);
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef pcRam005a73a8
#undef piRam00663500
#undef iStack_98
#undef iStack_8c
#undef iStack_88
#undef iStack_84
#undef iStack_80
#undef iStack_7c
#undef piStack_78
#undef iStack_74
#undef iStack_70
#undef piStack_6c
#undef iStack_68
#undef iStack_64
#undef piStack_60
#undef iStack_5c
#undef iStack_58
#undef iStack_54
#undef iStack_50
#undef iStack_48
#undef iStack_44
#undef xStack_3c
#undef aiStack_38
#undef piStack_28
#undef iStack_24
#undef piStack_20
#undef iStack_1c
#undef iStack_18
#undef iStack_14
#undef iStack_10
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 48f780 */
extern int4 __thiscall sub_4063a0(int4 *this, int4 a1);
extern int4 __thiscall sub_439310(int4 *this);
extern int4 __thiscall sub_41b260(int4 *this, int4 a1);
void __thiscall XStage__Draw(int4 *this, int4 *a1, int4 *a2, int4 *a3);
#define iStack_20 (*(int4 *)(_stk+0))
#define iStack_1c (*(int4 *)(_stk+4))
#define iStack_18 (*(int4 *)(_stk+8))
#define iStack_14 (*(int4 *)(_stk+12))
#define iStack_10 (*(int4 *)(_stk+16))
#define iStack_c (*(int4 *)(_stk+20))
#define iStack_8 (*(int4 *)(_stk+24))
#define iStack_4 (*(int4 *)(_stk+28))
void __thiscall XStage__Draw(int4 *this, int4 *a1, int4 *a2, int4 *a3)

{
  char _stk[32] __attribute__((aligned(4)));

  int4 *a1_00;
  int4 *piVar1;
  int4 *piVar2;
  int4 *piVar3;
  int4 iVar4;








  
  extern int dlx_skip_scenery(int4*);
  if(dlx_skip_scenery(a1))return;
  piVar2 = a3;
  piVar1 = a1;
  iStack_20 = 0;
  iStack_1c = 0;
  iVar4 = a1[0x50];
  a1_00 = a1 + 0x50;
  iStack_18 = 0;
  iStack_14 = 0;
  if ((((iVar4 != 0) || (a1[0x52] != 0)) || (a1[0x51] != 0)) || (a1[0x53] != 0)) {
    sub_4063a0(&iStack_20,(int4)a1_00);
  }
  piVar3 = a1 + 0x5f;
  if (((a1[0x5f] != 0) || (a1[0x61] != 0)) || ((a1[0x60] != 0 || (a1[0x62] != 0)))) {
    if (((iStack_20 != 0) || (iStack_18 != 0)) || ((iStack_1c != 0 || (iStack_14 != 0)))) {
      piVar3 = (int4 *)sub_41b260(&iStack_20,(int4)piVar3);
    }
    sub_4063a0(&iStack_20,(int4)piVar3);
  }
  if ((char)a1[0x4f] != '\0') {
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(*a1 + 0x74))))((int4)(a1),(int4)((int4)&iStack_20),(int4)((int4)a1_00),(int4)((int4)a2),(int4)(0));
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a1 + 0x50))))((int4)(a1));
    return;
  }
  a1 = (int4 *)0x0;
  a3 = (int4 *)0x0;
  do {
    piVar3 = (int4 *)piVar2[0xb];
    if (piVar3 == (int4 *)0x0) {
      iVar4 = piVar2[1];
    }
    else {
      iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 8))))((int4)(piVar3),(int4)(piVar2[0xc]));
    }
    if (iVar4 <= (int4)a1) goto code_r0x0048f98c;
    piVar3 = (int4 *)piVar2[0xb];
    if (piVar3 == (int4 *)0x0) {
      piVar3 = (int4 *)((int4)a3 + *piVar2);
    }
    else {
      piVar3 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x10))))((int4)(piVar3),(int4)(piVar2[0xc]));
    }
    if ((((iStack_20 < piVar3[2]) && (iStack_1c < piVar3[3])) &&
        (iVar4 = *piVar3, iVar4 < iStack_18)) && (piVar3[1] < iStack_14)) {
      if (iVar4 <= iStack_20) {
        iVar4 = iStack_20;
      }
      iStack_10 = iVar4;
      iVar4 = piVar3[1];
      if (piVar3[1] <= iStack_1c) {
        iVar4 = iStack_1c;
      }
      iStack_c = iVar4;
      iVar4 = piVar3[2];
      if (iStack_18 <= piVar3[2]) {
        iVar4 = iStack_18;
      }
      iStack_8 = iVar4;
      iVar4 = piVar3[3];
      if (iStack_14 <= piVar3[3]) {
        iVar4 = iStack_14;
      }
      iStack_4 = iVar4;
      piVar3 = &iStack_10;
    }
    else {
      piVar3 = (int4 *)sub_439310(&iStack_10);
    }
    if (((*piVar3 != 0) || (piVar3[2] != 0)) || ((piVar3[1] != 0 || (piVar3[3] != 0)))) {
      if ((piVar1[0x4e] != 0) ||
         (((iStack_10 == iStack_20 && (iStack_c == iStack_1c)) &&
          ((iStack_8 == iStack_18 && (iStack_4 == iStack_14)))))) {
        ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(*piVar1 + 0x74))))((int4)(piVar1),(int4)((int4)&iStack_20),(int4)((int4)a1_00),(int4)((int4)a2),(int4)(0));
code_r0x0048f98c:
        ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar1 + 0x50))))((int4)(piVar1));
        return;
      }
      ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(*piVar1 + 0x74))))((int4)(piVar1),(int4)((int4)&iStack_10),(int4)((int4)a1_00),(int4)((int4)a2),(int4)(0));
    }
    a1 = (int4 *)((int4)a1 + 1);
    a3 = a3 + 4;
  } while( true );
}
#undef iStack_20
#undef iStack_1c
#undef iStack_18
#undef iStack_14
#undef iStack_10
#undef iStack_c
#undef iStack_8
#undef iStack_4
