#include "petz.h"

/* 4cf1a0 */
int4 __stdcall sub_4cf1a0(int4 a1, int4 a2);
int4 __stdcall sub_4cf1a0(int4 a1, int4 a2)

{
  int4 iVar1;
  xunknown4 *pxVar2;
  
  pxVar2 = (xunknown4 *)a1;
  for (iVar1 = (a2 & 0xfffffffU) << 2; iVar1 != 0; iVar1 = iVar1 + -1) {
    *pxVar2 = 0;
    pxVar2 = pxVar2 + 1;
  }
  for (iVar1 = 0; iVar1 != 0; iVar1 = iVar1 + -1) {
    *(xunknown1 *)pxVar2 = 0;
    pxVar2 = (xunknown4 *)((int4)pxVar2 + 1);
  }
  if (a2 != 0) {
    do {
      if ((xunknown4 *)a1 != (xunknown4 *)0x0) {
        *(int4 *)(a1 + 8) = a1;
        *(int4 *)(a1 + 4) = a1;
        *(xunknown4 *)(a1 + 0xc) = 0;
        *(xunknown4 *)a1 = A(0x5b5fec);
      }
      a1 = a1 + 0x10;
      a2 = a2 + -1;
    } while (a2 != 0);
  }
  return 0;
}

/* 4cf1f0 */
extern int4 __thiscall sub_4cf150(int4 *this, int4 a1);
int4 __stdcall sub_4cf1f0(int4 a1, int4 a2);
#define iStack_2c (*(int4 *)(_stk+0))
#define piStack_28 (*(int4 **)(_stk+4))
#define piStack_24 (*(int4 **)(_stk+8))
#define iStack_20 (*(int4 *)(_stk+12))
#define xStack_1c (*(xunknown4 *)(_stk+16))
#define pxStack_18 (*(xunknown4 **)(_stk+20))
#define pxStack_14 (*(xunknown4 **)(_stk+24))
#define xStack_10 (*(xunknown4 *)(_stk+28))
#define xStack_c (*(xunknown4 *)(_stk+32))
#define xStack_8 (*(xunknown4 *)(_stk+36))
#define xStack_4 (*(xunknown4 *)(_stk+40))
int4 __stdcall sub_4cf1f0(int4 a1, int4 a2)

{
  char _stk[44] __attribute__((aligned(4)));

  int4 iVar1;
  int4 iVar2;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  bool bVar3;











  
  xStack_c = *unaff_FS_OFFSET;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  iVar2 = a2 + -1;
  if (a2 != 0) {
    do {
      piStack_24 = &iStack_2c;
      piStack_28 = &iStack_2c;
      xStack_4 = 0;
      iStack_20 = 0;
      iStack_2c = A(0x5b5fec);
      sub_4cf150(&iStack_2c,0);
      bVar3 = *(int4 *)(a1 + 0xc) != iStack_20;
      xStack_4 = 0xffffffff;
      iStack_2c = A(0x5a76ac);
      if (piStack_28 != &iStack_2c) {
        piStack_28[2] = (int4)piStack_24;
        piStack_24[1] = (int4)piStack_28;
        piStack_24 = &iStack_2c;
        piStack_28 = &iStack_2c;
      }
      if (bVar3) {
        iVar2 = *(int4 *)(a1 + 0xc);
        if (iVar2 != 0) {
          iVar1 = *(int4 *)(*(int4 *)(iVar2 + 4) + 4);
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)(iVar1 + 4 + iVar2) + 8))))((int4)((int4 *)(iVar1 + 4 + iVar2)),(int4)(1));
        }
        pxStack_14 = &xStack_1c;
        pxStack_18 = &xStack_1c;
        xStack_10 = 0;
        if (*(int4 *)(a1 + 0xc) != 0) {
          if (*(int4 *)(a1 + 4) != a1) {
            *(xunknown4 *)(*(int4 *)(a1 + 4) + 8) = *(xunknown4 *)(a1 + 8);
            *(xunknown4 *)(*(int4 *)(a1 + 8) + 4) = *(xunknown4 *)(a1 + 4);
            *(int4 *)(a1 + 8) = a1;
            *(int4 *)(a1 + 4) = a1;
          }
          *(xunknown4 *)(a1 + 0xc) = 0;
        }
        xStack_4 = 0xffffffff;
        xStack_1c = A(0x5a76ac);
      }
      a1 = a1 + 0x10;
      a2 = a2 + -1;
    } while (a2 != 0);
    iVar2 = 0;
  }
  *unaff_FS_OFFSET = xStack_c;
  return iVar2;
}
#undef iStack_2c
#undef piStack_28
#undef piStack_24
#undef iStack_20
#undef xStack_1c
#undef pxStack_18
#undef pxStack_14
#undef xStack_10
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4cf360 */
extern int4 __cdecl sub_463ff0(int4 a1);
int4 __thiscall sub_4cf360(int4 *this, int4 a1);
int4 __thiscall sub_4cf360(int4 *this, int4 a1)

{
  int4 iVar1;
  
  this[2] = a1;
  *this = 0;
  this[1] = 0;
  iVar1 = sub_463ff0(a1 << 2);
  *this = iVar1;
  return (int4)this;
}

/* 4cf390 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern void __cdecl PetzDelete(void *a1);
extern int4 __stdcall sub_4cf1a0(int4 a1, int4 a2);
int4 __thiscall sub_4cf390(int4 *this, int4 a1);
int4 __thiscall sub_4cf390(int4 *this, int4 a1)

{
  int4 *a1_00;
  int4 iVar1;
  int4 *piVar2;
  int4 *piVar3;
  
  a1_00 = (int4 *)*this;
  this[2] = a1;
  iVar1 = sub_463ff0(a1 << 4);
  *this = iVar1;
  sub_4cf1a0(iVar1,this[1]);
  a1 = this[1];
  if (0 < a1) {
    piVar2 = (int4 *)*this;
    piVar3 = a1_00;
    do {
      iVar1 = piVar3[3];
      if (iVar1 != piVar2[3]) {
        if ((int4 *)piVar2[1] != piVar2) {
          ((int4 *)piVar2[1])[2] = piVar2[2];
          *(int4 *)(piVar2[2] + 4) = piVar2[1];
          piVar2[2] = (int4)piVar2;
          piVar2[1] = (int4)piVar2;
        }
        piVar2[3] = iVar1;
        if (iVar1 != 0) {
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 4))))((int4)(piVar2),(int4)(iVar1 + 4 + *(int4 *)(*(int4 *)(iVar1 + 4) + 4)));
        }
      }
      a1 = a1 + -1;
      piVar2 = piVar2 + 4;
      piVar3 = piVar3 + 4;
    } while (a1 != 0);
  }
  iVar1 = this[1];
  if (iVar1 != 0) {
    piVar2 = a1_00;
    do {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 8))))((int4)(piVar2),(int4)(0));
      piVar2 = piVar2 + 4;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  if (a1_00 != (int4 *)0x0) {
    PetzDelete(a1_00);
  }
  return (int4)this;
}

/* 4cf460 */
extern void __thiscall CharacterSprite__DispatchGoals(int4 *this, int4 a1, int4 *a2);
extern int4 __stdcall sub_49f220(int4 a1, int4 a2, int4 a3);
extern int4 __stdcall sub_48ad00(int4 a1, int4 a2);
extern int4 __thiscall sub_4b9240(int4 *this, int4 a1);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __stdcall sub_481f90(int4 a1, int4 a2);
extern int4 __thiscall Host__GetHostList(int4 *this, int4 *a1, int4 *a2, int4 a3);
#define piRam0066a820 (*(int4 **)A(0x66a820))
int4 __cdecl sub_4cf460(int4 a1, int4 a2);
#define iStack_28 (*(int4 *)(_stk+0))
#define iStack_24 (*(int4 *)(_stk+4))
#define xStack_20 (*(xunknown4 *)(_stk+8))
#define iStack_1c (*(int4 *)(_stk+12))
#define piStack_18 (*(int4 **)(_stk+16))
#define piStack_14 (*(int4 **)(_stk+20))
#define xStack_10 (*(xunknown4 *)(_stk+24))
#define xStack_c (*(xunknown4 *)(_stk+28))
#define xStack_8 (*(xunknown4 *)(_stk+32))
#define uStack_4 (*(uint4 *)(_stk+36))
int4 __cdecl sub_4cf460(int4 a1, int4 a2)

{
  char _stk[40] __attribute__((aligned(4)));

  int4 iVar1;
  int4 iVar2;
  int4 iVar3;
  int4 iVar4;
  int4 *piVar5;
  uint4 uVar6;
  int4 iVar7;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;










  
  uVar6 = a2;
  uStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  piVar5 = piRam0066a820;
  piStack_14 = &iStack_1c;
  piStack_18 = &iStack_1c;
  iVar7 = 0;
  iStack_1c = A(0x5a79b8);
  xStack_10 = 0;
  uStack_4 = 0;
  iStack_28 = 0;
  iStack_24 = 0;
  xStack_20 = 0;
  iStack_28 = sub_463ff0(0);
  iVar2 = a1;
  (*(uint1*)((char*)&uStack_4+0)) = 1;
  uStack_4 = CONCAT31((((uint4)uStack_4>>8)&0xffffff),1);
  if ((uVar6 & 0x10) != 0) {
    uVar6 = uVar6 ^ 0x10;
    CharacterSprite__DispatchGoals((int4 *)a1,*(int4 *)a1,*(int4 **)(a1 + 4));
    *(xunknown4 *)(iVar2 + 4) = 0;
  }
  iVar1 = *(int4 *)(iVar2 + 4);
  Host__GetHostList(piVar5,&iStack_28,&iStack_1c,uVar6);
  if (iStack_24 != 0) {
    iVar4 = iStack_24 + *(int4 *)(iVar2 + 4);
    iVar3 = *(int4 *)(iVar2 + 4) * 2;
    a2 = iVar3;
    a1 = iVar4;
    piVar5 = &a2;
    if (iVar3 <= iVar4) {
      piVar5 = &a1;
    }
    iVar4 = *piVar5;
    if (*(int4 *)(iVar2 + 8) < iVar4) {
      a2 = *(int4 *)iVar2;
      *(int4 *)(iVar2 + 8) = iVar4;
      iVar4 = sub_463ff0(iVar4 * 4);
      *(int4 *)iVar2 = iVar4;
      sub_481f90(iVar4,*(int4 *)(iVar2 + 4));
      sub_49f220(*(int4 *)iVar2,a2,*(int4 *)(iVar2 + 4));
      sub_48ad00((int4)&a2,*(int4 *)(iVar2 + 4));
    }
    if (0 < iStack_24) {
      do {
        a1 = *(int4 *)(iStack_28 + iVar7 * 4);
        sub_4b9240((int4 *)iVar2,(int4)&a1);
        iVar7 = iVar7 + 1;
      } while (iVar7 < iStack_24);
    }
  }
  uVar6 = uStack_4;
  iVar2 = *(int4 *)(iVar2 + 4);
  (*(uint1*)((char*)&uStack_4+0)) = 0;
  uStack_4 = uVar6 & 0xffffff00;
  sub_48ad00((int4)&iStack_28,iStack_24);
  iStack_1c = A(0x5a76d0);
  uStack_4 = 2;
  if (piStack_18 != &iStack_1c) {
    do {
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)*piStack_18)))((int4)(piStack_18));
    } while (piStack_18 != &iStack_1c);
  }
  *unaff_FS_OFFSET = xStack_c;
  return iVar2 - iVar1;
}
#undef piRam0066a820
#undef iStack_28
#undef iStack_24
#undef xStack_20
#undef iStack_1c
#undef piStack_18
#undef piStack_14
#undef xStack_10
#undef xStack_c
#undef xStack_8
#undef uStack_4

/* 4cf600 */
#define xRam0066a8bc (*(xunknown4 *)A(0x66a8bc))
#define iRam0066a8b8 (*(int4 *)A(0x66a8b8))
#define xRam005b7d94 (*(xunknown4 *)A(0x5b7d94))
#define iRam005b7d90 (*(int4 *)A(0x5b7d90))
int4 __cdecl sub_4cf600(void);
int4 __cdecl sub_4cf600(void)

{
  iRam0066a8b8 = iRam005b7d90;
  xRam0066a8bc = xRam005b7d94;
  return iRam005b7d90;
}
#undef xRam0066a8bc
#undef iRam0066a8b8
#undef xRam005b7d94
#undef iRam005b7d90

/* 4cf620 */
#define xRam0066a8ac (*(xunknown4 *)A(0x66a8ac))
#define xRam005b7d9c (*(xunknown4 *)A(0x5b7d9c))
#define iRam0066a8a8 (*(int4 *)A(0x66a8a8))
#define iRam005b7d98 (*(int4 *)A(0x5b7d98))
int4 __cdecl sub_4cf620(void);
int4 __cdecl sub_4cf620(void)

{
  iRam0066a8a8 = iRam005b7d98;
  xRam0066a8ac = xRam005b7d9c;
  return iRam005b7d98;
}
#undef xRam0066a8ac
#undef xRam005b7d9c
#undef iRam0066a8a8
#undef iRam005b7d98

/* 4cf640 */
#define xRam0066a8cc (*(xunknown4 *)A(0x66a8cc))
#define xRam005b7da4 (*(xunknown4 *)A(0x5b7da4))
#define iRam0066a8c8 (*(int4 *)A(0x66a8c8))
#define iRam005b7da0 (*(int4 *)A(0x5b7da0))
int4 __cdecl sub_4cf640(void);
int4 __cdecl sub_4cf640(void)

{
  iRam0066a8c8 = iRam005b7da0;
  xRam0066a8cc = xRam005b7da4;
  return iRam005b7da0;
}
#undef xRam0066a8cc
#undef xRam005b7da4
#undef iRam0066a8c8
#undef iRam005b7da0

/* 4cf660 */
#define _iRam005b7d90 (*(float8 *)A(0x5b7d90))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define fRam0066a8b0 (*(float8 *)A(0x66a8b0))
int4 __cdecl sub_4cf660(void);
int4 __cdecl sub_4cf660(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066a8b0 = fRam005a7668 / _iRam005b7d90;
  return in_EAX;
}
#undef _iRam005b7d90
#undef fRam005a7668
#undef fRam0066a8b0

/* 4cf680 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define _iRam005b7d90 (*(float8 *)A(0x5b7d90))
#define fRam0066a8d8 (*(float8 *)A(0x66a8d8))
int4 __cdecl sub_4cf680(void);
int4 __cdecl sub_4cf680(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066a8d8 = _iRam005b7d90 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef _iRam005b7d90
#undef fRam0066a8d8

/* 4cf6a0 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define _iRam005b7da0 (*(float8 *)A(0x5b7da0))
#define fRam0066a8c0 (*(float8 *)A(0x66a8c0))
int4 __cdecl sub_4cf6a0(void);
int4 __cdecl sub_4cf6a0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066a8c0 = fRam005a7678 / _iRam005b7da0;
  return in_EAX;
}
#undef fRam005a7678
#undef _iRam005b7da0
#undef fRam0066a8c0

/* 4cf6c0 */
#define _iRam005b7da0 (*(float8 *)A(0x5b7da0))
#define fRam0066a8d0 (*(float8 *)A(0x66a8d0))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
int4 __cdecl sub_4cf6c0(void);
int4 __cdecl sub_4cf6c0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066a8d0 = _iRam005b7da0 * fRam005a7680;
  return in_EAX;
}
#undef _iRam005b7da0
#undef fRam0066a8d0
#undef fRam005a7680

/* 4cfc70 */
extern void __thiscall BehaviorToken__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_4cfc70(int4 *this, int4 a1);
int4 __thiscall sub_4cfc70(int4 *this, int4 a1)

{
  BehaviorToken__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 4cf150 */
int4 __thiscall sub_4cf150(int4 *this, int4 a1);
int4 __thiscall sub_4cf150(int4 *this, int4 a1)

{
  if (a1 != this[3]) {
    if ((int4 *)this[1] != this) {
      ((int4 *)this[1])[2] = this[2];
      *(int4 *)(this[2] + 4) = this[1];
      this[2] = (int4)this;
      this[1] = (int4)this;
    }
    this[3] = a1;
    if (a1 != 0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 4))))((int4)(this),(int4)(*(int4 *)(*(int4 *)(a1 + 4) + 4) + 4 + a1));
    }
  }
  return a1;
}

/* 4cfea0 */
extern void __thiscall PetSprite__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_4cfea0(int4 *this, int4 a1);
int4 __thiscall sub_4cfea0(int4 *this, int4 a1)

{
  PetSprite__dtor(this);
  XSmartObject__dtor(this + 0x12f6);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 4cfed0 */
int4 __thiscall sub_4cfed0(int4 *this);
int4 __thiscall sub_4cfed0(int4 *this)

{
  int4 *piVar1;
  
  piVar1 = this + 0x1f;
  *piVar1 = A(0x5a76ac);
  if ((int4 *)this[0x20] != piVar1) {
    ((int4 *)this[0x20])[2] = this[0x21];
    *(int4 *)(this[0x21] + 4) = this[0x20];
    this[0x21] = (int4)piVar1;
    this[0x20] = (int4)piVar1;
  }
  piVar1 = this + 0x1b;
  *piVar1 = A(0x5a76ac);
  if ((int4 *)this[0x1c] != piVar1) {
    ((int4 *)this[0x1c])[2] = this[0x1d];
    *(int4 *)(this[0x1d] + 4) = this[0x1c];
    this[0x1d] = (int4)piVar1;
    this[0x1c] = (int4)piVar1;
  }
  return (int4)piVar1;
}
