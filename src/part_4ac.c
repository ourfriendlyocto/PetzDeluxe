#include "petz.h"

/* 4ac930 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall Match__ScreenList_4c9720(int4 *this, int4 *a1, int4 *a2, bool a3);
extern void __thiscall XDLink__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
#define piRam0066aa00 (*(int2 **)A(0x66aa00))
#define iRam0066aa04 (*(int4 *)A(0x66aa04))
int2 __cdecl GetNewSessionID(int2 a1);
#define piStack_28 (*(int4 **)(_stk+0))
#define iStack_24 (*(int4 *)(_stk+4))
#define xStack_20 (*(xunknown4 *)(_stk+8))
#define iStack_1c (*(int4 *)(_stk+12))
#define piStack_18 (*(int4 **)(_stk+16))
#define piStack_14 (*(int4 **)(_stk+20))
#define xStack_10 (*(xunknown4 *)(_stk+24))
#define xStack_c (*(xunknown4 *)(_stk+28))
#define xStack_8 (*(xunknown4 *)(_stk+32))
#define xStack_4 (*(xunknown4 *)(_stk+36))
int2 __cdecl GetNewSessionID(int2 a1)

{
  char _stk[40] __attribute__((aligned(4)));

  bool bVar1;
  int4 *piVar2;
  int4 iVar3;
  int2 *piVar4;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;










  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  piStack_28 = (int4 *)0x0;
  iStack_24 = 0;
  xStack_20 = 0;
  piStack_28 = (int4 *)sub_463ff0(0);
  piStack_14 = &iStack_1c;
  piStack_18 = &iStack_1c;
  xStack_4 = 0;
  iStack_1c = A(0x5a79b8);
  xStack_10 = 0;
  ((struct{uint4 l:8,h:24;}*)&xStack_4)->h = 0;
  (*(uint1*)((char*)&xStack_4+0)) = 1;
  xStack_4 = 1;
  Match__ScreenList_4c9720(&iStack_1c,(int4 *)A(0x66a85c),(int4 *)&piStack_28,false);
  iStack_1c = A(0x5a76d0);
  (*(uint1*)((char*)&xStack_4+0)) = 2;
  xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),2);
  if (piStack_18 != &iStack_1c) {
    do {
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)*piStack_18)))((int4)(piStack_18));
    } while (piStack_18 != &iStack_1c);
  }
  XDLink__dtor(&iStack_1c);
  do {
    bVar1 = false;
    if (0 < iStack_24) {
      piVar2 = piStack_28;
      iVar3 = iStack_24;
      do {
        if (a1 == *(int2 *)(*piVar2 + 0x3694)) {
          a1 = a1 + 1;
          bVar1 = true;
        }
        piVar2 = piVar2 + 1;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
    iVar3 = 0;
    if (0 < iRam0066aa04) {
      piVar4 = piRam0066aa00;
      do {
        if (a1 == *piVar4) {
          a1 = a1 + 1;
          bVar1 = true;
        }
        iVar3 = iVar3 + 1;
        piVar4 = piVar4 + 0x218;
      } while (iVar3 < iRam0066aa04);
    }
  } while (bVar1);
  xStack_4 = 0xffffffff;
  if (piStack_28 != (int4 *)0x0) {
    PetzDelete(piStack_28);
  }
  *unaff_FS_OFFSET = xStack_c;
  return a1;
}
#undef piRam0066aa00
#undef iRam0066aa04
#undef piStack_28
#undef iStack_24
#undef xStack_20
#undef iStack_1c
#undef piStack_18
#undef piStack_14
#undef xStack_10
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4aca60 */
extern int4 __thiscall XSmartObject__ctor(int4 *this);
extern int4 __cdecl Get_g_CursorSprite(void);
extern void __cdecl PetzDelete(void *a1);
extern int4 __cdecl sub_463ff0(int4 a1);
extern void __thiscall XDLink__dtor(int4 *this);
extern int4 __cdecl sub_41b990(int4 a1, int4 a2, int4 a3, int4 a4);
extern int4 __cdecl sub_406510(int4 a1);
#define piRam0066a820 (*(int4 *)A(0x66a820))
int4 __cdecl GetSpriteHoldingThis(int4 *a1);
#define pvStack_28 (*(void **)(_stk+0))
#define iStack_24 (*(int4 *)(_stk+4))
#define xStack_20 (*(xunknown4 *)(_stk+8))
#define iStack_1c (*(int4 *)(_stk+12))
#define piStack_18 (*(int4 **)(_stk+16))
#define xStack_10 (*(xunknown4 *)(_stk+24))
#define xStack_c (*(xunknown4 *)(_stk+28))
#define xStack_8 (*(xunknown4 *)(_stk+32))
#define iStack_4 (*(int4 *)(_stk+36))
int4 __cdecl GetSpriteHoldingThis(int4 *a1)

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
  iStack_4 = 0;
  piVar1 = (int4 *)Get_g_CursorSprite();
  if (a1 != piVar1) {
    iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a1 + 0x21c))))((int4)(a1));
    iVar3 = Get_g_CursorSprite();
    if (iVar2 != iVar3) {
      XSmartObject__ctor(&iStack_1c);
      iStack_1c = A(0x5a76e0);
      xStack_10 = 0;
      (*(uint1*)((char*)&iStack_4+0)) = 1;
      (*(uint1*)((char*)&iStack_4+0)) = 1;
      sub_41b990(piRam0066a820,(int4)&pvStack_28,(int4)&iStack_1c,0);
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
      iVar2 = 0;
      if (0 < iStack_24) {
        do {
          piVar1 = *(int4 **)((int4)pvStack_28 + iVar2 * 4);
          piVar1 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar1 + 0x100))))((int4)(piVar1));
          if (piVar1 == a1) {
            iStack_4 = 0xffffffff;
            iVar2 = *(int4 *)((int4)pvStack_28 + iVar2 * 4);
            if (pvStack_28 != (void *)0x0) {
              PetzDelete(pvStack_28);
            }
            goto code_r0x004acbb8;
          }
          iVar2 = iVar2 + 1;
        } while (iVar2 < iStack_24);
      }
      iStack_4 = 0xffffffff;
      if (pvStack_28 != (void *)0x0) {
        PetzDelete(pvStack_28);
      }
      *unaff_FS_OFFSET = xStack_c;
      return 0;
    }
  }
  iVar2 = Get_g_CursorSprite();
  iStack_4 = 0xffffffff;
  sub_406510((int4)&pvStack_28);
code_r0x004acbb8:
  *unaff_FS_OFFSET = xStack_c;
  return iVar2;
}
#undef piRam0066a820
#undef pvStack_28
#undef iStack_24
#undef xStack_20
#undef iStack_1c
#undef piStack_18
#undef xStack_10
#undef xStack_c
#undef xStack_8
#undef iStack_4

/* 4acbd0 */
int4 __thiscall sub_4acbd0(int4 *this);
int4 __thiscall sub_4acbd0(int4 *this)

{
  this[2] = (int4)this;
  this[1] = (int4)this;
  this[3] = 0;
  *this = A(0x5b57ec);
  return (int4)this;
}

/* 4acc20 */
extern void __thiscall AlpoSprite__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_4acc20(int4 *this, int4 a1);
int4 __thiscall sub_4acc20(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xd93;
  AlpoSprite__dtor(this_00);
  XSmartObject__dtor(this + 0x185);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 4acc30 */
extern void __thiscall AlpoSprite__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_4acc30(int4 *this, int4 a1);
int4 __thiscall sub_4acc30(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xf18;
  AlpoSprite__dtor(this_00);
  XSmartObject__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 4acc40 */
#define iRam0066a100 (*(int4 *)A(0x66a100))
#define xRam0066a104 (*(xunknown4 *)A(0x66a104))
#define xRam005b58cc (*(xunknown4 *)A(0x5b58cc))
#define iRam005b58c8 (*(int4 *)A(0x5b58c8))
int4 __cdecl sub_4acc40(void);
int4 __cdecl sub_4acc40(void)

{
  iRam0066a100 = iRam005b58c8;
  xRam0066a104 = xRam005b58cc;
  return iRam005b58c8;
}
#undef iRam0066a100
#undef xRam0066a104
#undef xRam005b58cc
#undef iRam005b58c8

/* 4acc60 */
#define iRam005b58d0 (*(int4 *)A(0x5b58d0))
#define xRam0066a0e4 (*(xunknown4 *)A(0x66a0e4))
#define xRam005b58d4 (*(xunknown4 *)A(0x5b58d4))
#define iRam0066a0e0 (*(int4 *)A(0x66a0e0))
int4 __cdecl sub_4acc60(void);
int4 __cdecl sub_4acc60(void)

{
  iRam0066a0e0 = iRam005b58d0;
  xRam0066a0e4 = xRam005b58d4;
  return iRam005b58d0;
}
#undef iRam005b58d0
#undef xRam0066a0e4
#undef xRam005b58d4
#undef iRam0066a0e0

/* 4acc80 */
#define iRam0066a120 (*(int4 *)A(0x66a120))
#define xRam0066a124 (*(xunknown4 *)A(0x66a124))
#define iRam005b58d8 (*(int4 *)A(0x5b58d8))
#define xRam005b58dc (*(xunknown4 *)A(0x5b58dc))
int4 __cdecl sub_4acc80(void);
int4 __cdecl sub_4acc80(void)

{
  iRam0066a120 = iRam005b58d8;
  xRam0066a124 = xRam005b58dc;
  return iRam005b58d8;
}
#undef iRam0066a120
#undef xRam0066a124
#undef iRam005b58d8
#undef xRam005b58dc

/* 4acca0 */
#define fRam0066a0f8 (*(float8 *)A(0x66a0f8))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define _iRam005b58c8 (*(float8 *)A(0x5b58c8))
int4 __cdecl sub_4acca0(void);
int4 __cdecl sub_4acca0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066a0f8 = fRam005a7668 / _iRam005b58c8;
  return in_EAX;
}
#undef fRam0066a0f8
#undef fRam005a7668
#undef _iRam005b58c8

/* 4accc0 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define _iRam005b58c8 (*(float8 *)A(0x5b58c8))
#define fRam0066a130 (*(float8 *)A(0x66a130))
int4 __cdecl sub_4accc0(void);
int4 __cdecl sub_4accc0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066a130 = _iRam005b58c8 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef _iRam005b58c8
#undef fRam0066a130

/* 4acce0 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam0066a108 (*(float8 *)A(0x66a108))
#define _iRam005b58d8 (*(float8 *)A(0x5b58d8))
int4 __cdecl sub_4acce0(void);
int4 __cdecl sub_4acce0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066a108 = fRam005a7678 / _iRam005b58d8;
  return in_EAX;
}
#undef fRam005a7678
#undef fRam0066a108
#undef _iRam005b58d8

/* 4acd00 */
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define _iRam005b58d8 (*(float8 *)A(0x5b58d8))
#define fRam0066a128 (*(float8 *)A(0x66a128))
int4 __cdecl sub_4acd00(void);
int4 __cdecl sub_4acd00(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066a128 = _iRam005b58d8 * fRam005a7680;
  return in_EAX;
}
#undef fRam005a7680
#undef _iRam005b58d8
#undef fRam0066a128

/* 4acd20 */
extern char fn_4acd60[] __asm__("_sub_4acd60");
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __cdecl sub_59428c(int4 a1);
#define iRam0066a0e8 (*(int4 *)A(0x66a0e8))
#define xRam0066a0f0 (*(xunknown4 *)A(0x66a0f0))
#define xRam0066a0ec (*(xunknown4 *)A(0x66a0ec))
int4 __cdecl sub_4acd20(void);
int4 __cdecl sub_4acd20(void)

{
  int4 iVar1;
  
  iRam0066a0e8 = 0;
  xRam0066a0ec = 0;
  xRam0066a0f0 = 8;
  iRam0066a0e8 = sub_463ff0(0x80);
  iVar1 = sub_59428c(FN(fn_4acd60));
  return iVar1;
}
#undef iRam0066a0e8
#undef xRam0066a0f0
#undef xRam0066a0ec

/* 4acd60 */
extern void __cdecl PetzDelete(void *a1);
#define piRam0066a0e8 (*(int4 **)A(0x66a0e8))
#define iRam0066a0ec (*(int4 *)A(0x66a0ec))
#define uRam0066a0dc (*(uint1 *)A(0x66a0dc))
int4 __cdecl sub_4acd60(void);
int4 __cdecl sub_4acd60(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  xunknown4 in_EAX=_rEAX;
  int4 iVar1;
  int4 extraout_EAX=0;
  int4 *piVar2;
  int4 iVar3;
  
  iVar1 = CONCAT31((unkint3)((uint4)in_EAX >> 8),1);
  if ((uRam0066a0dc & 1) == 0) {
    uRam0066a0dc = uRam0066a0dc | 1;
    iVar1 = iRam0066a0ec + -1;
    if (iRam0066a0ec != 0) {
      piVar2 = piRam0066a0e8;
      iVar3 = iRam0066a0ec;
      do {
        iVar1 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 8))))((int4)(piVar2),(int4)(0));
        piVar2 = piVar2 + 4;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
    if (piRam0066a0e8 != (int4 *)0x0) {
      PetzDelete(piRam0066a0e8);
      piRam0066a0e8 = (int4 *)0x0;
      iVar1 = extraout_EAX;
    }
  }
  return iVar1;
}
#undef piRam0066a0e8
#undef iRam0066a0ec
#undef uRam0066a0dc

/* 4acdc0 */
extern char fn_4ace00[] __asm__("_sub_4ace00");
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __cdecl sub_59428c(int4 a1);
#define xRam0066a118 (*(xunknown4 *)A(0x66a118))
#define iRam0066a110 (*(int4 *)A(0x66a110))
#define xRam0066a114 (*(xunknown4 *)A(0x66a114))
int4 __cdecl sub_4acdc0(void);
int4 __cdecl sub_4acdc0(void)

{
  int4 iVar1;
  
  iRam0066a110 = 0;
  xRam0066a114 = 0;
  xRam0066a118 = 8;
  iRam0066a110 = sub_463ff0(0x80);
  iVar1 = sub_59428c(FN(fn_4ace00));
  return iVar1;
}
#undef xRam0066a118
#undef iRam0066a110
#undef xRam0066a114

/* 4ace00 */
extern void __cdecl PetzDelete(void *a1);
#define uRam0066a0dc (*(uint1 *)A(0x66a0dc))
#define iRam0066a110 (*(int4 **)A(0x66a110))
#define xRam0066a114 (*(int4 *)A(0x66a114))
int4 __cdecl sub_4ace00(void);
int4 __cdecl sub_4ace00(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  xunknown4 in_EAX=_rEAX;
  int4 iVar1;
  int4 extraout_EAX=0;
  int4 *piVar2;
  int4 iVar3;
  
  iVar1 = CONCAT31((unkint3)((uint4)in_EAX >> 8),2);
  if ((uRam0066a0dc & 2) == 0) {
    uRam0066a0dc = uRam0066a0dc | 2;
    iVar1 = xRam0066a114 + -1;
    if (xRam0066a114 != 0) {
      piVar2 = iRam0066a110;
      iVar3 = xRam0066a114;
      do {
        iVar1 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 8))))((int4)(piVar2),(int4)(0));
        piVar2 = piVar2 + 4;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
    if (iRam0066a110 != (int4 *)0x0) {
      PetzDelete(iRam0066a110);
      iRam0066a110 = (int4 *)0x0;
      iVar1 = extraout_EAX;
    }
  }
  return iVar1;
}
#undef uRam0066a0dc
#undef iRam0066a110
#undef xRam0066a114

/* 4ace60 */
extern bool __thiscall CDataFile__GetInstData(int4 *this, char *a1, void *a2, uint4 a3, uint4 a4, bool a5);
extern int4 __cdecl Get_ShlGlobals(void);
int4 __thiscall sub_4ace60(int4 *this);
#define iStack_14 (*(int4 *)(_stk+0))
#define axStack_10 (*(xunknown1 (*) [8])(_stk+4))
#define uStack_8 (*(uint2 *)(_stk+12))
#define uStack_6 (*(uint4 *)(_stk+14))
int4 __thiscall sub_4ace60(int4 *this)

{
  char _stk[20] __attribute__((aligned(4)));

  int4 iVar1;
  uint4 uVar2;




  
  iStack_14 = -1;
  this[4] = 2;
  ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7194)))((int4)((int4)axStack_10));
  CDataFile__GetInstData((int4 *)A(0x6658d0),(char *)A(0x63b65c),&iStack_14,4,3,false);
  if ((iStack_14 < 4) && (-1 < iStack_14)) {
    iVar1 = Get_ShlGlobals();
    *(int4 *)(iVar1 + 0x4fc) = iStack_14;
  }
  else {
    iVar1 = Get_ShlGlobals();
    *(xunknown4 *)(iVar1 + 0x4fc) = 1;
  }
  iVar1 = Get_ShlGlobals();
  iVar1 = *(int4 *)(iVar1 + 0x4fc);
  if (iVar1 == 1) {
    { extern int4 __cdecl dlx_world_night(void); *(xunknown1 *)(this + 5) = dlx_world_night()!=0; }   /* DELUXE: one clock for the whole world */
    this[4] = 2;
  }
  else {
    if (iVar1 == 2) {
      this[4] = 1;
      if ((5 < uStack_8) && (uStack_8 < 0x12)) {
        *(xunknown1 *)(this + 5) = 0;
        goto code_r0x004acf1b;
      }
    }
    else {
      if (iVar1 != 3) {
        *(xunknown1 *)(this + 5) = 0;
        this[4] = 4;
        goto code_r0x004acf1b;
      }
      this[4] = 5;
    }
    *(xunknown1 *)(this + 5) = 1;
  }
code_r0x004acf1b:
  this[6] = 0;
  this[7] = 0;
  uVar2 = (uStack_6 & 0xffff) + 0x14;
  this[8] = uVar2;
  if (0x3b < uVar2) {
    this[8] = (uStack_6 & 0xffff) - 0x28;
  }
  return (int4)this;
}
#undef iStack_14
#undef axStack_10
#undef uStack_8
#undef uStack_6

/* 4acf50 */
extern int4 __cdecl Get_ShlGlobals(void);
#define pcRam005a7194 (*(code **)A(0x5a7194))
int4 __thiscall sub_4acf50(int4 *this);
#define iStack_10 (*(int4 *)(_stk+0))
#define iStack_c (*(int4 *)(_stk+4))
#define uStack_8 (*(uint2 *)(_stk+8))
#define uStack_6 (*(uint2 *)(_stk+10))
#define xStack_4 (*(xunknown2 *)(_stk+12))
#define xStack_2 (*(xunknown2 *)(_stk+14))
int4 __thiscall sub_4acf50(int4 *this)

{
  char _stk[16] __attribute__((aligned(4)));

  code *pcVar1;
  int4 iVar2;
  uint4 uVar3;






  
  { extern int4 __cdecl dlx_world_night(void); if(*(int4*)(Get_ShlGlobals()+0x4fc)==1){ this[4]=2; *(xunknown1 *)(this + 5) = dlx_world_night()!=0; return 0; } }   /* DELUXE */
  iVar2 = Get_ShlGlobals();
  pcVar1 = pcRam005a7194;
  if (*(int4 *)(iVar2 + 0x4fc) == 0) {
    this[4] = 4;
  }
  else {
    iVar2 = Get_ShlGlobals();
    if (*(int4 *)(iVar2 + 0x4fc) == 1) {
      if (this[4] != 2) {
        ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7194)))((int4)((int4)&iStack_10));
        this[8] = uStack_6 + 0x14;
      }
      this[4] = 2;
    }
    else {
      iVar2 = Get_ShlGlobals();
      if (*(int4 *)(iVar2 + 0x4fc) == 2) {
        this[4] = 1;
      }
      else {
        iVar2 = Get_ShlGlobals();
        if (*(int4 *)(iVar2 + 0x4fc) == 3) {
          this[4] = 5;
        }
        else {
          this[4] = 2;
          iVar2 = Get_ShlGlobals();
          *(xunknown4 *)(iVar2 + 0x4fc) = 1;
        }
      }
    }
  }
  uVar3 = this[4] - 1;
  switch((int4)(uVar3)) {
  case 0:
    ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7194)))((int4)((int4)&iStack_10));
    uVar3 = CONCAT22(uStack_6,uStack_8);
    if ((0x11 < uStack_8) || (uStack_8 < 6)) {
      if ((char)this[5] == '\0') {
        *this = iStack_10;
        this[1] = iStack_c;
        this[2] = uVar3;
        uVar3 = CONCAT22(xStack_2,xStack_4);
        this[3] = uVar3;
      }
      goto code_r0x004ad060;
    }
    if ((char)this[5] != '\0') {
      *this = iStack_10;
      this[1] = iStack_c;
      this[2] = uVar3;
      uVar3 = CONCAT22(xStack_2,xStack_4);
      this[3] = uVar3;
    }
  case 3:
    *(xunknown1 *)(this + 5) = 0;
    return uVar3;
  case 1:
    ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7194)))((int4)((int4)&iStack_10));
    uVar3 = (uint4)uStack_6;
    if (this[8] == uVar3) {
      this[8] = uVar3 + 0x14;
      if (0x3b < uVar3 + 0x14) {
        this[8] = uVar3 - 0x28;
      }
      *this = iStack_10;
      this[1] = iStack_c;
      this[2] = CONCAT22(uStack_6,uStack_8);
      iVar2 = this[5];
      this[3] = CONCAT22(xStack_2,xStack_4);
      *(bool *)(this + 5) = (char)iVar2 == '\0';
      return CONCAT31((unkint3)((uint4)CONCAT22(uStack_6,uStack_8) >> 8),(char)iVar2);
    }
    break;
  case 2:
    break;
  case 4:
code_r0x004ad060:
    *(xunknown1 *)(this + 5) = 1;
    return uVar3;
  default:
    this[4] = 1;
  }
  return uVar3;
}
#undef pcRam005a7194
#undef iStack_10
#undef iStack_c
#undef uStack_8
#undef uStack_6
#undef xStack_4
#undef xStack_2
