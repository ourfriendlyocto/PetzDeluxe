#include "petz.h"

/* 4a4770 */
extern int4 __thiscall sub_4a40c0(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_4a4770(int4 *this, int4 a1);
int4 __thiscall sub_4a4770(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xd93;
  sub_4a40c0(this_00);
  XSmartObject__dtor(this + 0x18b);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 4a4780 */
extern int4 __thiscall sub_4a40c0(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_4a4780(int4 *this, int4 a1);
int4 __thiscall sub_4a4780(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xf1e;
  sub_4a40c0(this_00);
  XSmartObject__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 4a4790 */
#define iRam005b42e0 (*(int4 *)A(0x5b42e0))
#define xRam00669e64 (*(xunknown4 *)A(0x669e64))
#define iRam00669e60 (*(int4 *)A(0x669e60))
#define xRam005b42e4 (*(xunknown4 *)A(0x5b42e4))
int4 __cdecl sub_4a4790(void);
int4 __cdecl sub_4a4790(void)

{
  iRam00669e60 = iRam005b42e0;
  xRam00669e64 = xRam005b42e4;
  return iRam005b42e0;
}
#undef iRam005b42e0
#undef xRam00669e64
#undef iRam00669e60
#undef xRam005b42e4

/* 4a47b0 */
#define xRam005b42ec (*(xunknown4 *)A(0x5b42ec))
#define iRam00669e50 (*(int4 *)A(0x669e50))
#define iRam005b42e8 (*(int4 *)A(0x5b42e8))
#define xRam00669e54 (*(xunknown4 *)A(0x669e54))
int4 __cdecl sub_4a47b0(void);
int4 __cdecl sub_4a47b0(void)

{
  iRam00669e50 = iRam005b42e8;
  xRam00669e54 = xRam005b42ec;
  return iRam005b42e8;
}
#undef xRam005b42ec
#undef iRam00669e50
#undef iRam005b42e8
#undef xRam00669e54

/* 4a47d0 */
#define xRam00669e74 (*(xunknown4 *)A(0x669e74))
#define iRam00669e70 (*(int4 *)A(0x669e70))
#define iRam005b42f0 (*(int4 *)A(0x5b42f0))
#define xRam005b42f4 (*(xunknown4 *)A(0x5b42f4))
int4 __cdecl sub_4a47d0(void);
int4 __cdecl sub_4a47d0(void)

{
  iRam00669e70 = iRam005b42f0;
  xRam00669e74 = xRam005b42f4;
  return iRam005b42f0;
}
#undef xRam00669e74
#undef iRam00669e70
#undef iRam005b42f0
#undef xRam005b42f4

/* 4a47f0 */
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define fRam00669e58 (*(float8 *)A(0x669e58))
#define _iRam005b42e0 (*(float8 *)A(0x5b42e0))
int4 __cdecl sub_4a47f0(void);
int4 __cdecl sub_4a47f0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00669e58 = fRam005a7668 / _iRam005b42e0;
  return in_EAX;
}
#undef fRam005a7668
#undef fRam00669e58
#undef _iRam005b42e0

/* 4a4810 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define _iRam005b42e0 (*(float8 *)A(0x5b42e0))
#define fRam00669e80 (*(float8 *)A(0x669e80))
int4 __cdecl sub_4a4810(void);
int4 __cdecl sub_4a4810(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00669e80 = _iRam005b42e0 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef _iRam005b42e0
#undef fRam00669e80

/* 4a4830 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define _iRam005b42f0 (*(float8 *)A(0x5b42f0))
#define fRam00669e68 (*(float8 *)A(0x669e68))
int4 __cdecl sub_4a4830(void);
int4 __cdecl sub_4a4830(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00669e68 = fRam005a7678 / _iRam005b42f0;
  return in_EAX;
}
#undef fRam005a7678
#undef _iRam005b42f0
#undef fRam00669e68

/* 4a4090 */
extern int4 __thiscall sub_4a40c0(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_4a4090(int4 *this, int4 a1);
int4 __thiscall sub_4a4090(int4 *this, int4 a1)

{
  sub_4a40c0(this);
  XSmartObject__dtor(this + 0xf1e);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 4a40c0 */
extern void __thiscall AlpoSprite__dtor(int4 *this);
int4 __thiscall sub_4a40c0(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall sub_4a40c0(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 extraout_EAX=0;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  *this = A(0x5ab954);
  this[0xd0c] = A(0x5ab920);
  this[0xd93] = A(0x5ab910);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5ab900);
  piVar1 = (int4 *)this[0xf18];
  xStack_4 = 0;
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[0xf18] = 0;
  }
  xStack_4 = 0xffffffff;
  AlpoSprite__dtor(this);
  *unaff_FS_OFFSET = xStack_c;
  return extraout_EAX;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4a4310 */
extern int4 __thiscall XSmartObject__ctor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern int4 __cdecl sub_463ff0(int4 a1);
extern void __thiscall XDLink__dtor(int4 *this);
extern int4 __cdecl sub_41b990(int4 a1, int4 a2, int4 a3, int4 a4);
#define iRam0066a820 (*(int4 *)A(0x66a820))
int4 __thiscall sub_4a4310(int4 *this);
#define pvStack_28 (*(void **)(_stk+0))
#define iStack_24 (*(int4 *)(_stk+4))
#define xStack_20 (*(xunknown4 *)(_stk+8))
#define iStack_1c (*(int4 *)(_stk+12))
#define piStack_18 (*(int4 **)(_stk+16))
#define xStack_10 (*(xunknown4 *)(_stk+24))
#define xStack_c (*(xunknown4 *)(_stk+28))
#define xStack_8 (*(xunknown4 *)(_stk+32))
#define iStack_4 (*(int4 *)(_stk+36))
int4 __thiscall sub_4a4310(int4 *this)

{
  char _stk[40] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 extraout_EAX=0;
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
  iStack_4 = 0;
  XSmartObject__ctor(&iStack_1c);
  iStack_1c = A(0x5a79b8);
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
  XDLink__dtor(&iStack_1c);
  iVar2 = 0;
  if (0 < iStack_24) {
    do {
      piVar1 = *(int4 **)((int4)pvStack_28 + iVar2 * 4);
      if ((piVar1[0xd9f] == this[0xf1a]) || (piVar1[0xd9f] == this[0xf1b])) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 0x2c0))))((int4)(piVar1),(int4)(((int4)(true)&0xff)!=0));
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < iStack_24);
  }
  iStack_4 = 0xffffffff;
  iVar2 = 0;
  if (pvStack_28 != (void *)0x0) {
    PetzDelete(pvStack_28);
    iVar2 = extraout_EAX;
  }
  *unaff_FS_OFFSET = xStack_c;
  return iVar2;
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

/* 4a4420 */
extern int4 __thiscall XSmartObject__ctor(int4 *this);
extern void __thiscall XDLink__Detach(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __cdecl sub_41b990(int4 a1, int4 a2, int4 a3, int4 a4);
extern void __thiscall XSmartObject__dtor(int4 *this);
#define iRam0066a820 (*(int4 *)A(0x66a820))
int4 __thiscall sub_4a4420(int4 *this);
#define iStack_2c (*(int4 *)(_stk+0))
#define pvStack_28 (*(void **)(_stk+4))
#define iStack_24 (*(int4 *)(_stk+8))
#define xStack_20 (*(xunknown4 *)(_stk+12))
#define aiStack_1c (*(int4 (*) [3])(_stk+16))
#define xStack_10 (*(xunknown4 *)(_stk+28))
#define xStack_c (*(xunknown4 *)(_stk+32))
#define xStack_8 (*(xunknown4 *)(_stk+36))
#define iStack_4 (*(int4 *)(_stk+40))
int4 __thiscall sub_4a4420(int4 *this)

{
  char _stk[44] __attribute__((aligned(4)));

  int4 *piVar1;
  xunknown4 xVar2;
  int4 extraout_EAX=0;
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
  XSmartObject__ctor(aiStack_1c);
  aiStack_1c[0] = A(0x5a79b8);
  xStack_10 = 0;
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  sub_41b990(iRam0066a820,(int4)&pvStack_28,(int4)aiStack_1c,8);
  (*(uint1*)((char*)&iStack_4+0)) = 0;
  iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
  XSmartObject__dtor(aiStack_1c);
  iStack_2c = 0;
  if (0 < iStack_24) {
    do {
      iVar3 = *(int4 *)((int4)pvStack_28 + iStack_2c * 4);
      piVar1 = *(int4 **)(iVar3 + 0x3b88);
      if ((*(int4 *)(iVar3 + 0x367c) == this[0xf1a]) || (*(int4 *)(iVar3 + 0x367c) == this[0xf1b]))
      {
        if ((piVar1 != (int4 *)0x0) && (piVar1 == this)) goto code_r0x004a4568;
        piVar1 = (int4 *)(iVar3 + 0x3b7c);
        if (this == *(int4 **)(iVar3 + 0x3b88)) {
code_r0x004a454d:
          if (this == (int4 *)0x0) goto code_r0x004a4558;
          xVar2 = 3;
        }
        else {
          if (*(int4 **)(iVar3 + 0x3b80) != piVar1) {
            XDLink__Detach(piVar1);
          }
          *(int4 **)(iVar3 + 0x3b88) = this;
          if (this != (int4 *)0x0) {
            ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 4))))((int4)(piVar1),(int4)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this));
            goto code_r0x004a454d;
          }
code_r0x004a4558:
          xVar2 = 0xffffffff;
        }
        *(xunknown4 *)(iVar3 + 0x3b8c) = xVar2;
code_r0x004a4561:
        *(xunknown1 *)(iVar3 + 0x3b78) = 1;
      }
      else if (piVar1 == this) {
        if (*(int4 *)(iVar3 + 0x3b88) != 0) {
          if (*(int4 **)(iVar3 + 0x3b80) != (int4 *)(iVar3 + 0x3b7c)) {
            XDLink__Detach((int4 *)(iVar3 + 0x3b7c));
          }
          *(xunknown4 *)(iVar3 + 0x3b88) = 0;
        }
        *(xunknown4 *)(iVar3 + 0x3b8c) = 0xffffffff;
        goto code_r0x004a4561;
      }
code_r0x004a4568:
      iStack_2c = iStack_2c + 1;
    } while (iStack_2c < iStack_24);
  }
  iStack_4 = 0xffffffff;
  iVar3 = 0;
  if (pvStack_28 != (void *)0x0) {
    PetzDelete(pvStack_28);
    iVar3 = extraout_EAX;
  }
  *unaff_FS_OFFSET = xStack_c;
  return iVar3;
}
#undef iRam0066a820
#undef iStack_2c
#undef pvStack_28
#undef iStack_24
#undef xStack_20
#undef aiStack_1c
#undef xStack_10
#undef xStack_c
#undef xStack_8
#undef iStack_4

/* 4a4850 */
#define _iRam005b42f0 (*(float8 *)A(0x5b42f0))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define fRam00669e78 (*(float8 *)A(0x669e78))
int4 __cdecl sub_4a4850(void);
int4 __cdecl sub_4a4850(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00669e78 = _iRam005b42f0 * fRam005a7680;
  return in_EAX;
}
#undef _iRam005b42f0
#undef fRam005a7680
#undef fRam00669e78

/* 4a4940 */
extern void __thiscall Sprite_Trea__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_4a4940(int4 *this, int4 a1);
int4 __thiscall sub_4a4940(int4 *this, int4 a1)

{
  Sprite_Trea__dtor(this);
  XSmartObject__dtor(this + 0xf1a);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 4a4af0 */
extern void __thiscall Sprite_TBox__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_4a4af0(int4 *this, int4 a1);
int4 __thiscall sub_4a4af0(int4 *this, int4 a1)

{
  Sprite_TBox__dtor(this);
  XSmartObject__dtor(this + 0xf1e);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 4a4fa0 */
#define iRam00669e88 (*(int4 *)A(0x669e88))
#define xRam005b49bc (*(xunknown4 *)A(0x5b49bc))
#define iRam005b49b8 (*(int4 *)A(0x5b49b8))
#define xRam00669e8c (*(xunknown4 *)A(0x669e8c))
int4 __cdecl sub_4a4fa0(void);
int4 __cdecl sub_4a4fa0(void)

{
  iRam00669e88 = iRam005b49b8;
  xRam00669e8c = xRam005b49bc;
  return iRam005b49b8;
}
#undef iRam00669e88
#undef xRam005b49bc
#undef iRam005b49b8
#undef xRam00669e8c

/* 4a4fc0 */
#define iRam005b49c0 (*(int4 *)A(0x5b49c0))
#define iRam00669ea8 (*(int4 *)A(0x669ea8))
#define xRam00669eac (*(xunknown4 *)A(0x669eac))
#define xRam005b49c4 (*(xunknown4 *)A(0x5b49c4))
int4 __cdecl sub_4a4fc0(void);
int4 __cdecl sub_4a4fc0(void)

{
  iRam00669ea8 = iRam005b49c0;
  xRam00669eac = xRam005b49c4;
  return iRam005b49c0;
}
#undef iRam005b49c0
#undef iRam00669ea8
#undef xRam00669eac
#undef xRam005b49c4

/* 4a4fe0 */
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define fRam005b49b0 (*(float8 *)A(0x5b49b0))
#define fRam00669e90 (*(float8 *)A(0x669e90))
int4 __cdecl sub_4a4fe0(void);
int4 __cdecl sub_4a4fe0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00669e90 = fRam005a7668 / fRam005b49b0;
  return in_EAX;
}
#undef fRam005a7668
#undef fRam005b49b0
#undef fRam00669e90

/* 4a4f40 */
extern void __thiscall Sprite_TBox__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_4a4f40(int4 *this, int4 a1);
int4 __thiscall sub_4a4f40(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xd93;
  Sprite_TBox__dtor(this_00);
  XSmartObject__dtor(this + 0x18b);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 4a4f50 */
extern void __thiscall Sprite_TBox__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_4a4f50(int4 *this, int4 a1);
int4 __thiscall sub_4a4f50(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xf1e;
  Sprite_TBox__dtor(this_00);
  XSmartObject__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 4a4f60 */
extern void __thiscall Sprite_Trea__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_4a4f60(int4 *this, int4 a1);
int4 __thiscall sub_4a4f60(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xd93;
  Sprite_Trea__dtor(this_00);
  XSmartObject__dtor(this + 0x187);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 4a4f70 */
extern void __thiscall Sprite_Trea__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_4a4f70(int4 *this, int4 a1);
int4 __thiscall sub_4a4f70(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xf1a;
  Sprite_Trea__dtor(this_00);
  XSmartObject__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 4a4f80 */
#define iRam00669e98 (*(int4 *)A(0x669e98))
#define xRam00669e9c (*(xunknown4 *)A(0x669e9c))
#define xRam005b49b4 (*(xunknown4 *)A(0x5b49b4))
#define iRam005b49b0 (*(int4 *)A(0x5b49b0))
int4 __cdecl sub_4a4f80(void);
int4 __cdecl sub_4a4f80(void)

{
  iRam00669e98 = iRam005b49b0;
  xRam00669e9c = xRam005b49b4;
  return iRam005b49b0;
}
#undef iRam00669e98
#undef xRam00669e9c
#undef xRam005b49b4
#undef iRam005b49b0
