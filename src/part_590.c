#include "petz.h"
extern void __cdecl dlx_player(int4 *list, int4 pet);

/* 590170 */
int4 __thiscall sub_590170(int4 *this, int4 a1);
int4 __thiscall sub_590170(int4 *this, int4 a1)

{
  int4 *piVar1;
  int4 iVar2;
  
  piVar1 = (int4 *)this[0x10a2];
  if (piVar1 == (int4 *)0x0) {
    piVar1 = (int4 *)this[0x10a3];
    if (piVar1 != (int4 *)0x0) {
      if (piVar1 != (int4 *)0x0) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
        this[0x10a3] = 0;
      }
      this[0x10a3] = 0;
    }
  }
  else {
    if (piVar1 != (int4 *)0x0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
      this[0x10a2] = 0;
    }
    this[0x10a2] = 0;
  }
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)this[0x10a0] + 0x2e0))))((int4)((int4 *)this[0x10a0]),(int4)(a1));
  this[0x10a6] = this[0x10a6] + 1;
  iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x300))))((int4)(this),(int4)(1));
  this[0xf1b] = 5;
  return iVar2;
}

/* 590200 */
extern int4 __thiscall sub_584b90(int4 *this);
int4 __thiscall sub_590200(int4 *this, int4 a1);
int4 __thiscall sub_590200(int4 *this, int4 a1)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  if (this[0xf1b] != 7) {
    sub_584b90((int4 *)this[0x10a1]);
    in_EAX = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x300))))((int4)(this),(int4)(3));
    this[0xf1b] = 7;
  }
  return in_EAX;
}

/* 590240 */
int4 __thiscall sub_590240(int4 *this);
int4 __thiscall sub_590240(int4 *this)

{
  uint4 uVar1;
  
  uVar1 = this[0x10a2];
  if ((uVar1 == 0) && (uVar1 = this[0x10a3], uVar1 == 0)) {
    return 1;
  }
  return uVar1 & 0xffffff00;
}

/* 590260 */
extern int4 __thiscall sub_593570(int4 *this);
int4 __thiscall sub_590260(int4 *this);
int4 __thiscall sub_590260(int4 *this)

{
  int4 iVar1;
  
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(**(int4 **)(this[0xf19] + 0x21c) + 0x2d8))))((int4)(*(int4 **)(this[0xf19] + 0x21c)),(int4)(1));
  iVar1 = sub_593570((int4 *)this[0xf18]);
  return iVar1;
}

/* 590290 */
extern int4 __thiscall XSmartObject__ctor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern int4 __cdecl sub_463ff0(int4 a1);
extern void __thiscall XDLink__dtor(int4 *this);
extern int4 __cdecl sub_41b990(int4 a1, int4 a2, int4 a3, int4 a4);
#define iRam0066a820 (*(int4 *)A(0x66a820))
int4 __thiscall sub_590290(int4 *this);
#define piStack_28 (*(int4 **)(_stk+0))
#define iStack_24 (*(int4 *)(_stk+4))
#define xStack_20 (*(xunknown4 *)(_stk+8))
#define iStack_1c (*(int4 *)(_stk+12))
#define piStack_18 (*(int4 **)(_stk+16))
#define xStack_10 (*(xunknown4 *)(_stk+24))
#define xStack_c (*(xunknown4 *)(_stk+28))
#define xStack_8 (*(xunknown4 *)(_stk+32))
#define iStack_4 (*(int4 *)(_stk+36))
int4 __thiscall sub_590290(int4 *this)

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
  piStack_28 = (int4 *)0x0;
  iStack_24 = 0;
  xStack_20 = 0;
  piStack_28 = (int4 *)sub_463ff0(0);
  iStack_4 = 0;
  XSmartObject__ctor(&iStack_1c);
  iStack_1c = A(0x5a76e0);
  xStack_10 = 0;
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  sub_41b990(iRam0066a820,(int4)&piStack_28,(int4)&iStack_1c,0);
  dlx_player((int4 *)&piStack_28,(int4)0);   /* DELUXE */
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
  if (0 < iStack_24) {
    piVar1 = (int4 *)(*(int4 *)(*piStack_28 + 0x4b64) + 0x5bc48);
    *piVar1 = *piVar1 + 1;
  }
  this[0xf1b] = 0;
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x30c))))((int4)(this),(int4)(this[0xf19]));
  iStack_4 = 0xffffffff;
  iVar2 = 0;
  if (piStack_28 != (int4 *)0x0) {
    PetzDelete(piStack_28);
    iVar2 = extraout_EAX;
  }
  *unaff_FS_OFFSET = xStack_c;
  return iVar2;
}
#undef iRam0066a820
#undef piStack_28
#undef iStack_24
#undef xStack_20
#undef iStack_1c
#undef piStack_18
#undef xStack_10
#undef xStack_c
#undef xStack_8
#undef iStack_4

/* 590390 */
int4 __thiscall sub_590390(int4 *this);
int4 __thiscall sub_590390(int4 *this)

{
  int4 iVar1;
  
  if (((*(char *)((int4)this + 0x4295) == '\0') &&
      (iVar1 = *(int4 *)(*(int4 *)(this[0x10a1] + 0x3c24) + 0x114),
      *(int4 *)(iVar1 + 0x90) <= *(int4 *)(iVar1 + 0x98))) && ((char)this[0x10a5] == '\0')) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x300))))((int4)(this),(int4)(0));
    *(xunknown1 *)(this + 0x10a5) = 1;
  }
  iVar1 = *(int4 *)(*(int4 *)(this[0x10a1] + 0x3c24) + 0x114);
  if ((*(int4 *)(iVar1 + 0x90) <= *(int4 *)(iVar1 + 0x98)) &&
     (iVar1 = CONCAT31((unkint3)((uint4)iVar1 >> 8),(char)this[0x10a5]), (char)this[0x10a5] != '\0')
     ) {
    *(xunknown1 *)((int4)this + 0x4295) = 1;
  }
  if (*(char *)((int4)this + 0x4295) != '\0') {
    this[0xf1b] = 1;
  }
  return CONCAT31((unkint3)((uint4)iVar1 >> 8),*(char *)((int4)this + 0x4295));
}

/* 590430 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall sub_584b90(int4 *this);
extern int4 __cdecl sub_41b990(int4 a1, int4 a2, int4 a3, int4 a4);
extern void __cdecl PetzDelete(void *a1);
#define iRam0066a820 (*(int4 *)A(0x66a820))
int4 __thiscall sub_590430(int4 *this);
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
int4 __thiscall sub_590430(int4 *this)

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
  piVar1 = (int4 *)this[0x10a0];
  iStack_4 = 0;
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 0x2dc))))((int4)(piVar1),(int4)(1));
  piStack_14 = &iStack_1c;
  piStack_18 = &iStack_1c;
  iStack_1c = A(0x5a76e0);
  xStack_10 = 0;
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  sub_41b990(iRam0066a820,(int4)&pvStack_28,(int4)&iStack_1c,0);
  dlx_player((int4 *)&pvStack_28,(int4)0);   /* DELUXE */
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
    piStack_18[2] = (int4)piStack_14;
    piStack_14[1] = (int4)piStack_18;
    piStack_18 = &iStack_1c;
    piStack_14 = &iStack_1c;
  }
  if ((iStack_24 != 1) && (this[0xf1b] != 7)) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x300))))((int4)(this),(int4)(3));
    sub_584b90((int4 *)this[0x10a1]);
    this[0xf1b] = 7;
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
#undef piStack_14
#undef xStack_10
#undef xStack_c
#undef xStack_8
#undef iStack_4

/* 590570 */
int4 __thiscall sub_590570(int4 *this);
int4 __thiscall sub_590570(int4 *this)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  *(xunknown1 *)((int4)this + 0x4296) = 0;
  this[0xf1b] = 4;
  return in_EAX;
}

/* 590590 */
extern int4 __thiscall sub_584bf0(int4 *this);
int4 __thiscall sub_590590(int4 *this);
int4 __thiscall sub_590590(int4 *this)

{
  int4 iVar1;
  
  iVar1 = this[0x10a6];
  if (3 < iVar1) {
    if (*(char *)((int4)this + 0x4296) == '\0') {
      iVar1 = sub_584bf0((int4 *)this[0x10a1]);
      *(xunknown1 *)((int4)this + 0x4296) = 1;
      return iVar1;
    }
    if (((3 < iVar1) &&
        (iVar1 = CONCAT31((unkint3)((uint4)iVar1 >> 8),*(char *)((int4)this + 0x4296)),
        *(char *)((int4)this + 0x4296) != '\0')) &&
       (iVar1 = *(int4 *)(*(int4 *)(this[0x10a1] + 0x3c24) + 0x114),
       *(int4 *)(iVar1 + 0x90) <= *(int4 *)(iVar1 + 0x98))) {
      this[0xf1b] = 6;
    }
  }
  return iVar1;
}

/* 590600 */
extern int4 __thiscall sub_584bf0(int4 *this);
int4 __thiscall sub_590600(int4 *this);
int4 __thiscall sub_590600(int4 *this)

{
  int4 iVar1;
  
  if (*(char *)((int4)this + 0x4296) == '\0') {
    iVar1 = sub_584bf0((int4 *)this[0x10a1]);
    *(xunknown1 *)((int4)this + 0x4296) = 1;
    return iVar1;
  }
  iVar1 = *(int4 *)(*(int4 *)(this[0x10a1] + 0x3c24) + 0x114);
  if (*(int4 *)(iVar1 + 0x90) <= *(int4 *)(iVar1 + 0x98)) {
    this[0xf1b] = 3;
  }
  return iVar1;
}

/* 590650 */
extern int4 __thiscall XSmartObject__ctor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __cdecl sub_41b990(int4 a1, int4 a2, int4 a3, int4 a4);
extern void __thiscall XSmartObject__dtor(int4 *this);
#define iRam0066a820 (*(int4 *)A(0x66a820))
int4 __thiscall sub_590650(int4 *this);
#define piStack_28 (*(int4 **)(_stk+0))
#define iStack_24 (*(int4 *)(_stk+4))
#define xStack_20 (*(xunknown4 *)(_stk+8))
#define aiStack_1c (*(int4 (*) [3])(_stk+12))
#define xStack_10 (*(xunknown4 *)(_stk+24))
#define xStack_c (*(xunknown4 *)(_stk+28))
#define xStack_8 (*(xunknown4 *)(_stk+32))
#define iStack_4 (*(int4 *)(_stk+36))
int4 __thiscall sub_590650(int4 *this)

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
  piStack_28 = (int4 *)0x0;
  iStack_24 = 0;
  xStack_20 = 0;
  piStack_28 = (int4 *)sub_463ff0(0);
  iStack_4 = 0;
  XSmartObject__ctor(aiStack_1c);
  aiStack_1c[0] = A(0x5a76e0);
  xStack_10 = 0;
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  sub_41b990(iRam0066a820,(int4)&piStack_28,(int4)aiStack_1c,0);
  dlx_player((int4 *)&piStack_28,(int4)0);   /* DELUXE */
  (*(uint1*)((char*)&iStack_4+0)) = 0;
  iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
  XSmartObject__dtor(aiStack_1c);
  iVar2 = *(int4 *)(*(int4 *)(this[0x10a1] + 0x3c24) + 0x114);
  if (*(int4 *)(iVar2 + 0x90) <= *(int4 *)(iVar2 + 0x98)) {
    *(xunknown1 *)(this + 0x109f) = 1;
    if (*(char *)(this[0x109e] + 0x3c60) == '\0') {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x300))))((int4)(this),(int4)(4));
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x308))))((int4)(this));
      if (0 < iStack_24) {
        piVar1 = (int4 *)(*(int4 *)(*piStack_28 + 0x4b64) + 0x5bc44);
        *piVar1 = *piVar1 + 1;
      }
    }
    iVar2 = *(int4 *)(*(int4 *)(this[0x109e] + 0x3c24) + 0x114);
    if (*(int4 *)(iVar2 + 0x90) <= *(int4 *)(iVar2 + 0x98)) {
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x31c))))((int4)(this));
    }
  }
  iStack_4 = 0xffffffff;
  iVar2 = 0;
  if (piStack_28 != (int4 *)0x0) {
    PetzDelete(piStack_28);
    iVar2 = extraout_EAX;
  }
  *unaff_FS_OFFSET = xStack_c;
  return iVar2;
}
#undef iRam0066a820
#undef piStack_28
#undef iStack_24
#undef xStack_20
#undef aiStack_1c
#undef xStack_10
#undef xStack_c
#undef xStack_8
#undef iStack_4

/* 590790 */
extern void __thiscall XDLink__Detach(int4 *this);
extern int4 __thiscall XDLink__ctor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __cdecl sub_41b990(int4 a1, int4 a2, int4 a3, int4 a4);
#define iRam0066a820 (*(int4 *)A(0x66a820))
int4 __thiscall sub_590790(int4 *this);
#define pvStack_28 (*(void **)(_stk+0))
#define xStack_24 (*(xunknown4 *)(_stk+4))
#define xStack_20 (*(xunknown4 *)(_stk+8))
#define iStack_1c (*(int4 *)(_stk+12))
#define piStack_18 (*(int4 **)(_stk+16))
#define xStack_10 (*(xunknown4 *)(_stk+24))
#define xStack_c (*(xunknown4 *)(_stk+28))
#define xStack_8 (*(xunknown4 *)(_stk+32))
#define iStack_4 (*(int4 *)(_stk+36))
int4 __thiscall sub_590790(int4 *this)

{
  char _stk[40] __attribute__((aligned(4)));

  int4 extraout_EAX=0;
  int4 iVar1;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;









  
  iStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  pvStack_28 = (void *)0x0;
  xStack_24 = 0;
  xStack_20 = 0;
  pvStack_28 = (void *)sub_463ff0(0);
  iStack_4 = 0;
  XDLink__ctor(&iStack_1c);
  iStack_1c = A(0x5a76e0);
  xStack_10 = 0;
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  sub_41b990(iRam0066a820,(int4)&pvStack_28,(int4)&iStack_1c,0);
  dlx_player((int4 *)&pvStack_28,(int4)0);   /* DELUXE */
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
  iVar1 = *(int4 *)(*(int4 *)(this[0x10a1] + 0x3c24) + 0x114);
  if (*(int4 *)(iVar1 + 0x90) <= *(int4 *)(iVar1 + 0x98)) {
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x31c))))((int4)(this));
  }
  iStack_4 = 0xffffffff;
  iVar1 = 0;
  if (pvStack_28 != (void *)0x0) {
    PetzDelete(pvStack_28);
    iVar1 = extraout_EAX;
  }
  *unaff_FS_OFFSET = xStack_c;
  return iVar1;
}
#undef iRam0066a820
#undef pvStack_28
#undef xStack_24
#undef xStack_20
#undef iStack_1c
#undef piStack_18
#undef xStack_10
#undef xStack_c
#undef xStack_8
#undef iStack_4

/* 5908a0 */
extern int4 __thiscall sub_58fc10(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_5908a0(int4 *this, int4 a1);
int4 __thiscall sub_5908a0(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xd93;
  sub_58fc10(this_00);
  XSmartObject__dtor(this + 0x315);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 5908b0 */
extern int4 __thiscall sub_58fc10(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_5908b0(int4 *this, int4 a1);
int4 __thiscall sub_5908b0(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0x10a8;
  sub_58fc10(this_00);
  XSmartObject__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 5908c0 */
#define xRam005c8064 (*(xunknown4 *)A(0x5c8064))
#define iRam005c8060 (*(int4 *)A(0x5c8060))
#define iRam0066bf08 (*(int4 *)A(0x66bf08))
#define xRam0066bf0c (*(xunknown4 *)A(0x66bf0c))
int4 __cdecl sub_5908c0(void);
int4 __cdecl sub_5908c0(void)

{
  iRam0066bf08 = iRam005c8060;
  xRam0066bf0c = xRam005c8064;
  return iRam005c8060;
}
#undef xRam005c8064
#undef iRam005c8060
#undef iRam0066bf08
#undef xRam0066bf0c

/* 5908e0 */
#define iRam005c8068 (*(int4 *)A(0x5c8068))
#define xRam0066befc (*(xunknown4 *)A(0x66befc))
#define xRam005c806c (*(xunknown4 *)A(0x5c806c))
#define iRam0066bef8 (*(int4 *)A(0x66bef8))
int4 __cdecl sub_5908e0(void);
int4 __cdecl sub_5908e0(void)

{
  iRam0066bef8 = iRam005c8068;
  xRam0066befc = xRam005c806c;
  return iRam005c8068;
}
#undef iRam005c8068
#undef xRam0066befc
#undef xRam005c806c
#undef iRam0066bef8

/* 590900 */
#define xRam005c8074 (*(xunknown4 *)A(0x5c8074))
#define iRam005c8070 (*(int4 *)A(0x5c8070))
#define xRam0066bf1c (*(xunknown4 *)A(0x66bf1c))
#define iRam0066bf18 (*(int4 *)A(0x66bf18))
int4 __cdecl sub_590900(void);
int4 __cdecl sub_590900(void)

{
  iRam0066bf18 = iRam005c8070;
  xRam0066bf1c = xRam005c8074;
  return iRam005c8070;
}
#undef xRam005c8074
#undef iRam005c8070
#undef xRam0066bf1c
#undef iRam0066bf18

/* 590920 */
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define fRam0066bf00 (*(float8 *)A(0x66bf00))
#define _iRam005c8060 (*(float8 *)A(0x5c8060))
int4 __cdecl sub_590920(void);
int4 __cdecl sub_590920(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066bf00 = fRam005a7668 / _iRam005c8060;
  return in_EAX;
}
#undef fRam005a7668
#undef fRam0066bf00
#undef _iRam005c8060

/* 590940 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define fRam0066bf28 (*(float8 *)A(0x66bf28))
#define _iRam005c8060 (*(float8 *)A(0x5c8060))
int4 __cdecl sub_590940(void);
int4 __cdecl sub_590940(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066bf28 = _iRam005c8060 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef fRam0066bf28
#undef _iRam005c8060

/* 590960 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam0066bf10 (*(float8 *)A(0x66bf10))
#define _iRam005c8070 (*(float8 *)A(0x5c8070))
int4 __cdecl sub_590960(void);
int4 __cdecl sub_590960(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066bf10 = fRam005a7678 / _iRam005c8070;
  return in_EAX;
}
#undef fRam005a7678
#undef fRam0066bf10
#undef _iRam005c8070

/* 590980 */
#define fRam0066bf20 (*(float8 *)A(0x66bf20))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define _iRam005c8070 (*(float8 *)A(0x5c8070))
int4 __cdecl sub_590980(void);
int4 __cdecl sub_590980(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066bf20 = _iRam005c8070 * fRam005a7680;
  return in_EAX;
}
#undef fRam0066bf20
#undef fRam005a7680
#undef _iRam005c8070

/* 5909a0 */
extern int4 __thiscall sub_5935a0(int4 *this, int4 a1, int4 a2);
int4 __thiscall sub_5909a0(int4 *this, int4 a1, int4 a2, int4 a3);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall sub_5909a0(int4 *this, int4 a1, int4 a2, int4 a3)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 iVar1;
  int4 *piVar2;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  if (a3 != 0) {
    piVar2 = this + 0x114a;
    this[0x4c] = A(0x5c8400);
    this[0xd0d] = A(0x5c83f8);
    this[0x114c] = (int4)piVar2;
    this[0x114b] = (int4)piVar2;
    *piVar2 = A(0x5a76d0);
    xStack_4 = 0;
  }
  sub_5935a0(this,a1,0);
  *this = A(0x5c80d0);
  this[0xd0c] = A(0x5c809c);
  this[0xd93] = A(0x5c808c);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5c807c);
  this[0xf19] = a2;
  this[0xf1b] = 1;
  this[0x111e] = -1;
  this[0x111d] = -1;
  this[0x1119] = 2;
  this[0x10c6] = 2;
  this[0x111a] = 0;
  this[0x111b] = 0;
  *(xunknown1 *)(this + 0x111f) = 0;
  *(xunknown1 *)((int4)this + 0x447d) = 0;
  *(xunknown1 *)((int4)this + 0x447e) = 0;
  *(xunknown1 *)((int4)this + 0x447f) = 0;
  *(xunknown1 *)((int4)this + 0x4481) = 0;
  *(xunknown1 *)(this + 0x1120) = 0;
  *(xunknown1 *)((int4)this + 0x4482) = 0;
  this[0x10a0] = 0;
  this[0x10c5] = 0;
  *(xunknown1 *)(this + 0x109f) = 0;
  piVar2 = this + 0x10a1;
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *piVar2 = 0;
    piVar2 = piVar2 + 1;
  }
  piVar2 = this + 0x10aa;
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *piVar2 = 0;
    piVar2 = piVar2 + 1;
  }
  piVar2 = this + 0x10b3;
  for (iVar1 = 0x12; iVar1 != 0; iVar1 = iVar1 + -1) {
    *piVar2 = 0;
    piVar2 = piVar2 + 1;
  }
  this[0x1125] = 0x149;
  this[0x1126] = 0x177;
  this[0x1127] = 0x1d6;
  this[0x1128] = 0x1b8;
  this[0x1129] = 0x1f9;
  this[0x112a] = 0x177;
  this[0x112b] = 0x26e;
  this[0x112c] = 0x1b8;
  this[0x112e] = 0x177;
  this[0x1130] = 0x1b8;
  this[0x112d] = 0x28f;
  this[0x112f] = 0x30a;
  this[0x1131] = 0x149;
  this[0x1132] = 0x1d1;
  this[0x1133] = 0x1d1;
  this[0x1134] = 0x221;
  this[0x1135] = 0x1f9;
  this[0x1136] = 0x1d1;
  this[0x1137] = 0x276;
  this[0x1138] = 0x221;
  this[0x1139] = 0x294;
  this[0x113a] = 0x1d1;
  this[0x113b] = 0x32a;
  this[0x113c] = 0x221;
  this[0x113f] = 0x1d1;
  this[0x113d] = 0x14a;
  this[0x113e] = 0x23f;
  this[0x1140] = 0x2c6;
  this[0x1141] = 0x1f9;
  this[0x1142] = 0x23f;
  this[0x1143] = 0x285;
  this[0x1144] = 0x2c6;
  this[0x1146] = 0x23f;
  this[0x1148] = 0x2c6;
  this[0x1145] = 0x2a8;
  this[0x1147] = 0x334;
  *unaff_FS_OFFSET = xStack_c;
  return (int4)this;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 590c20 */
extern int4 __thiscall sub_590c50(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_590c20(int4 *this, int4 a1);
int4 __thiscall sub_590c20(int4 *this, int4 a1)

{
  sub_590c50(this);
  XSmartObject__dtor(this + 0x114a);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 590c50 */
extern int4 __thiscall sub_593780(int4 *this);
int4 __thiscall sub_590c50(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall sub_590c50(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 iVar2;
  int4 *piVar3;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  *this = A(0x5c80d0);
  this[0xd0c] = A(0x5c809c);
  this[0xd93] = A(0x5c808c);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5c807c);
  piVar3 = this + 0x10a1;
  xStack_4 = 0;
  iVar2 = 9;
  do {
    piVar1 = (int4 *)*piVar3;
    if (piVar1 != (int4 *)0x0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
      *piVar3 = 0;
    }
    *piVar3 = 0;
    piVar3 = piVar3 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  piVar3 = this + 0x10aa;
  iVar2 = 9;
  do {
    piVar1 = (int4 *)*piVar3;
    if (piVar1 != (int4 *)0x0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
      *piVar3 = 0;
    }
    *piVar3 = 0;
    piVar3 = piVar3 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  piVar3 = this + 0x10b3;
  iVar2 = 0x12;
  do {
    piVar1 = (int4 *)*piVar3;
    if (piVar1 != (int4 *)0x0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
      *piVar3 = 0;
    }
    *piVar3 = 0;
    piVar3 = piVar3 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  piVar3 = (int4 *)this[0x10a0];
  if (piVar3 != (int4 *)0x0) {
    if (piVar3 != (int4 *)0x0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar3)))((int4)(piVar3),(int4)(1));
      this[0x10a0] = 0;
    }
    this[0x10a0] = 0;
  }
  piVar3 = (int4 *)this[0x10c5];
  if (piVar3 != (int4 *)0x0) {
    if (piVar3 != (int4 *)0x0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar3)))((int4)(piVar3),(int4)(1));
      this[0x10c5] = 0;
    }
    this[0x10c5] = 0;
  }
  xStack_4 = 0xffffffff;
  iVar2 = sub_593780(this);
  *unaff_FS_OFFSET = xStack_c;
  return iVar2;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 590d70 */
extern int4 __thiscall sub_58aea0(int4 *this, int4 a1, int4 a2);
extern int4 __thiscall sub_58a9c0(int4 *this, int4 a1, int4 a2);
extern int4 __thiscall sub_58a380(int4 *this, int4 a1, int4 a2);
extern int4 __thiscall sub_58a760(int4 *this, int4 a1, int4 a2);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int2 __cdecl GetNewSessionID(int2 a1);
extern int4 __thiscall sub_58aff0(int4 *this, int4 a1, int4 a2);
extern int4 __thiscall sub_58ac30(int4 *this, int4 a1, int4 a2);
extern int4 __thiscall sub_58a230(int4 *this, int4 a1, int4 a2);
extern int4 __thiscall sub_589c90(int4 *this, int4 a1);
extern int4 __thiscall sub_58a610(int4 *this, int4 a1, int4 a2);
int4 __thiscall sub_590d70(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall sub_590d70(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  int2 iVar1;
  int4 *piVar2;
  int4 iVar3;
  xunknown2 extraout_var=0;
  xunknown2 extraout_var_00=0;
  xunknown2 extraout_var_01=0;
  int4 *piVar4;
  xunknown2 extraout_var_02=0;
  xunknown2 extraout_var_03=0;
  int4 iVar5;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  iVar5 = 0;
  piVar4 = this + 0x10a1;
  do {
    piVar2 = (int4 *)sub_463ff0(0x3c74);
    xStack_4 = 0;
    if (piVar2 == (int4 *)0x0) {
      iVar3 = 0;
    }
    else {
      iVar3 = sub_58aea0(piVar2,iVar5,1);
    }
    *piVar4 = iVar3;
    piVar2 = (int4 *)this[0xf19];
    xStack_4 = 0xffffffff;
    iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0xa8))))((int4)(piVar2));
    iVar1 = GetNewSessionID(4000);
    sub_58aff0((int4 *)*piVar4,CONCAT22(extraout_var,iVar1),iVar3);
    iVar5 = iVar5 + 1;
    piVar4 = piVar4 + 1;
  } while (iVar5 < 9);
  iVar5 = 0;
  piVar4 = this + 0x10aa;
  do {
    piVar2 = (int4 *)sub_463ff0(0x3c7c);
    xStack_4 = 1;
    if (piVar2 == (int4 *)0x0) {
      iVar3 = 0;
    }
    else {
      iVar3 = sub_58a9c0(piVar2,iVar5,1);
    }
    *piVar4 = iVar3;
    piVar2 = (int4 *)this[0xf19];
    xStack_4 = 0xffffffff;
    iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0xa8))))((int4)(piVar2));
    iVar1 = GetNewSessionID(4000);
    sub_58ac30((int4 *)*piVar4,CONCAT22(extraout_var_00,iVar1),iVar3);
    iVar5 = iVar5 + 1;
    piVar4 = piVar4 + 1;
  } while (iVar5 < 9);
  iVar5 = 0;
  piVar4 = this + 0x10b3;
  do {
    piVar2 = (int4 *)sub_463ff0(0x3c7c);
    xStack_4 = 2;
    if (piVar2 == (int4 *)0x0) {
      iVar3 = 0;
    }
    else {
      iVar3 = sub_58a230(piVar2,iVar5,1);
    }
    *piVar4 = iVar3;
    piVar2 = (int4 *)this[0xf19];
    xStack_4 = 0xffffffff;
    iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0xa8))))((int4)(piVar2));
    iVar1 = GetNewSessionID(4000);
    sub_58a380((int4 *)*piVar4,CONCAT22(extraout_var_01,iVar1),iVar3);
    iVar5 = iVar5 + 1;
    piVar4 = piVar4 + 1;
  } while (iVar5 < 0x12);
  piVar4 = (int4 *)sub_463ff0(0x3c6c);
  xStack_4 = 3;
  if (piVar4 == (int4 *)0x0) {
    piVar4 = (int4 *)0x0;
  }
  else {
    piVar4 = (int4 *)sub_589c90(piVar4,1);
  }
  piVar2 = (int4 *)this[0xf19];
  this[0x10a0] = (int4)piVar4;
  iVar5 = *piVar4;
  xStack_4 = 0xffffffff;
  iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0xa8))))((int4)(piVar2));
  iVar1 = GetNewSessionID(4000);
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar5 + 0x2d8))))((int4)((int4 *)this[0x10a0]),(int4)(CONCAT22(extraout_var_02,iVar1)),(int4)(iVar3));
  piVar4 = (int4 *)sub_463ff0(0x3c74);
  xStack_4 = 4;
  if (piVar4 == (int4 *)0x0) {
    iVar5 = 0;
  }
  else {
    iVar5 = sub_58a610(piVar4,(int4)this,1);
  }
  piVar4 = (int4 *)this[0xf19];
  this[0x10c5] = iVar5;
  xStack_4 = 0xffffffff;
  iVar5 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar4 + 0xa8))))((int4)(piVar4));
  iVar1 = GetNewSessionID(4000);
  iVar5 = sub_58a760((int4 *)this[0x10c5],CONCAT22(extraout_var_03,iVar1),iVar5);
  *unaff_FS_OFFSET = xStack_c;
  return iVar5;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 590f90 */
extern int4 __thiscall sub_593850(int4 *this, int4 a1);
int4 __thiscall sub_590f90(int4 *this, int4 a1);
int4 __thiscall sub_590f90(int4 *this, int4 a1)

{
  int4 iVar1;
  
  sub_593850(this,a1);
  iVar1 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 800))))((int4)(this));
  return CONCAT31((unkint3)((uint4)iVar1 >> 8),1);
}

/* 590fb0 */
int4 __thiscall sub_590fb0(int4 *this, int4 a1);
#define aiStack_78 (*(int4 (*) [5])(_stk+0))
#define aiStack_64 (*(int4 (*) [5])(_stk+20))
#define aiStack_50 (*(int4 (*) [5])(_stk+40))
#define aiStack_3c (*(int4 (*) [5])(_stk+60))
#define aiStack_28 (*(int4 (*) [5])(_stk+80))
#define aiStack_14 (*(int4 (*) [5])(_stk+100))
int4 __thiscall sub_590fb0(int4 *this, int4 a1)

{
  char _stk[120] __attribute__((aligned(4)));

  int4 iVar1;






  
  switch((int4)(a1)) {
  case 0:
    iVar1 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*this + 0x2a4))))((int4)(this),(int4)(aiStack_78),(int4)(0xc),(int4)(((int4)(false)&0xff)!=0),(int4)(100),(int4)(0),(int4)(0));
    return iVar1;
  case 1:
    iVar1 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*this + 0x2a4))))((int4)(this),(int4)(aiStack_64),(int4)(0xe),(int4)(((int4)(false)&0xff)!=0),(int4)(100),(int4)(0),(int4)(0));
    return iVar1;
  case 2:
    iVar1 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*this + 0x2a4))))((int4)(this),(int4)(aiStack_50),(int4)(10),(int4)(((int4)(false)&0xff)!=0),(int4)(100),(int4)(0),(int4)(0));
    return iVar1;
  case 3:
    iVar1 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*this + 0x2a4))))((int4)(this),(int4)(aiStack_3c),(int4)(1),(int4)(((int4)(false)&0xff)!=0),(int4)(100),(int4)(0),(int4)(0));
    return iVar1;
  case 4:
    iVar1 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*this + 0x2a4))))((int4)(this),(int4)(aiStack_28),(int4)(0xd),(int4)(((int4)(false)&0xff)!=0),(int4)(100),(int4)(0),(int4)(0));
    return iVar1;
  case 5:
    a1 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*this + 0x2a4))))((int4)(this),(int4)(aiStack_14),(int4)(2),(int4)(((int4)(false)&0xff)!=0),(int4)(100),(int4)(0),(int4)(0));
  }
  return a1;
}
#undef aiStack_78
#undef aiStack_64
#undef aiStack_50
#undef aiStack_3c
#undef aiStack_28
#undef aiStack_14
