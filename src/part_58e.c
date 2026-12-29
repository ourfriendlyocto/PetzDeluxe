#include "petz.h"
extern void __cdecl dlx_player(int4 *list, int4 pet);

/* 58e600 */
extern int4 __thiscall XSmartObject__ctor(int4 *this);
extern int4 __thiscall sub_5895c0(int4 *this);
extern void __thiscall Petz5Filmstrip__PushGroup_4351a0(int4 *this, char *a1);
extern void __cdecl PetzDelete(void *a1);
extern int4 __cdecl sub_463ff0(int4 a1);
extern void __thiscall XDLink__dtor(int4 *this);
extern int4 __cdecl sub_41b990(int4 a1, int4 a2, int4 a3, int4 a4);
#define iRam0066a820 (*(int4 *)A(0x66a820))
int4 __thiscall sub_58e600(int4 *this);
#define piStack_28 (*(int4 **)(_stk+0))
#define iStack_24 (*(int4 *)(_stk+4))
#define xStack_20 (*(xunknown4 *)(_stk+8))
#define iStack_1c (*(int4 *)(_stk+12))
#define piStack_18 (*(int4 **)(_stk+16))
#define xStack_10 (*(xunknown4 *)(_stk+24))
#define xStack_c (*(xunknown4 *)(_stk+28))
#define xStack_8 (*(xunknown4 *)(_stk+32))
#define iStack_4 (*(int4 *)(_stk+36))
int4 __thiscall sub_58e600(int4 *this)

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
  iVar2 = *(int4 *)(*(int4 *)(this[0x10af] + 0x3c24) + 0x114);
  if (*(int4 *)(iVar2 + 0x90) <= *(int4 *)(iVar2 + 0x98)) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x300))))((int4)(this),(int4)(4));
    sub_5895c0((int4 *)this[0x10af]);
    Petz5Filmstrip__PushGroup_4351a0(*(int4 **)(this[0x10af] + 0x3c24),(char *)A(0x655c50));
    if (0 < iStack_24) {
      piVar1 = (int4 *)(*(int4 *)(*piStack_28 + 0x4b64) + 0x5bc50);
      *piVar1 = *piVar1 + 1;
    }
    this[0xf1b] = 9;
    *(xunknown1 *)(this + 0x109f) = 0;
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
#undef iStack_1c
#undef piStack_18
#undef xStack_10
#undef xStack_c
#undef xStack_8
#undef iStack_4

/* 58e750 */
int4 __thiscall sub_58e750(int4 *this);
int4 __thiscall sub_58e750(int4 *this)

{
  int4 iVar1;
  
  iVar1 = *(int4 *)(*(int4 *)(this[0x10af] + 0x3c24) + 0x114);
  if ((*(int4 *)(iVar1 + 0x90) <= *(int4 *)(iVar1 + 0x98)) &&
     ((iVar1 = *(int4 *)(*(int4 *)(this[0x109e] + 0x3c24) + 0x114),
      *(int4 *)(iVar1 + 0x90) <= *(int4 *)(iVar1 + 0x98) ||
      (iVar1 = CONCAT31((unkint3)((uint4)iVar1 >> 8),(char)this[0x109f]), (char)this[0x109f] == '\0'
      )))) {
    iVar1 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x31c))))((int4)(this));
  }
  return iVar1;
}

/* 58e7b0 */
int4 __thiscall sub_58e7b0(int4 *this);
int4 __thiscall sub_58e7b0(int4 *this)

{
  int4 iVar1;
  
  switch(this[0xf1b]) {
  case 0:
                    
                    
    iVar1 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x2d8))))((int4)(this));
    return iVar1;
  case 1:
                    
                    
    iVar1 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x2dc))))((int4)(this));
    return iVar1;
  case 2:
                    
                    
    iVar1 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x2e0))))((int4)(this));
    return iVar1;
  case 3:
                    
                    
    iVar1 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x2e4))))((int4)(this));
    return iVar1;
  case 4:
                    
                    
    iVar1 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x2e8))))((int4)(this));
    return iVar1;
  case 5:
                    
                    
    iVar1 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x2ec))))((int4)(this));
    return iVar1;
  case 6:
                    
                    
    iVar1 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x2f0))))((int4)(this));
    return iVar1;
  case 7:
                    
                    
    iVar1 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x2f4))))((int4)(this));
    return iVar1;
  default:
    return this[0xf1b];
  case 9:
                    
                    
    iVar1 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x2fc))))((int4)(this));
    return iVar1;
  }
}

/* 58e840 */
extern int4 __thiscall sub_58d9c0(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_58e840(int4 *this, int4 a1);
int4 __thiscall sub_58e840(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xd93;
  sub_58d9c0(this_00);
  XSmartObject__dtor(this + 0x325);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 58e850 */
extern int4 __thiscall sub_58d9c0(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_58e850(int4 *this, int4 a1);
int4 __thiscall sub_58e850(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0x10b8;
  sub_58d9c0(this_00);
  XSmartObject__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 58e860 */
#define iRam0066be98 (*(int4 *)A(0x66be98))
#define xRam0066be9c (*(xunknown4 *)A(0x66be9c))
#define iRam005c7900 (*(int4 *)A(0x5c7900))
#define xRam005c7904 (*(xunknown4 *)A(0x5c7904))
int4 __cdecl sub_58e860(void);
int4 __cdecl sub_58e860(void)

{
  iRam0066be98 = iRam005c7900;
  xRam0066be9c = xRam005c7904;
  return iRam005c7900;
}
#undef iRam0066be98
#undef xRam0066be9c
#undef iRam005c7900
#undef xRam005c7904

/* 58e880 */
#define iRam0066be88 (*(int4 *)A(0x66be88))
#define xRam005c790c (*(xunknown4 *)A(0x5c790c))
#define iRam005c7908 (*(int4 *)A(0x5c7908))
#define xRam0066be8c (*(xunknown4 *)A(0x66be8c))
int4 __cdecl sub_58e880(void);
int4 __cdecl sub_58e880(void)

{
  iRam0066be88 = iRam005c7908;
  xRam0066be8c = xRam005c790c;
  return iRam005c7908;
}
#undef iRam0066be88
#undef xRam005c790c
#undef iRam005c7908
#undef xRam0066be8c

/* 58e8a0 */
#define xRam0066beac (*(xunknown4 *)A(0x66beac))
#define iRam0066bea8 (*(int4 *)A(0x66bea8))
#define iRam005c7910 (*(int4 *)A(0x5c7910))
#define xRam005c7914 (*(xunknown4 *)A(0x5c7914))
int4 __cdecl sub_58e8a0(void);
int4 __cdecl sub_58e8a0(void)

{
  iRam0066bea8 = iRam005c7910;
  xRam0066beac = xRam005c7914;
  return iRam005c7910;
}
#undef xRam0066beac
#undef iRam0066bea8
#undef iRam005c7910
#undef xRam005c7914

/* 58e8c0 */
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define _iRam005c7900 (*(float8 *)A(0x5c7900))
#define fRam0066be90 (*(float8 *)A(0x66be90))
int4 __cdecl sub_58e8c0(void);
int4 __cdecl sub_58e8c0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066be90 = fRam005a7668 / _iRam005c7900;
  return in_EAX;
}
#undef fRam005a7668
#undef _iRam005c7900
#undef fRam0066be90

/* 58e8e0 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define _iRam005c7900 (*(float8 *)A(0x5c7900))
#define fRam0066beb8 (*(float8 *)A(0x66beb8))
int4 __cdecl sub_58e8e0(void);
int4 __cdecl sub_58e8e0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066beb8 = _iRam005c7900 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef _iRam005c7900
#undef fRam0066beb8

/* 58e900 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define _iRam005c7910 (*(float8 *)A(0x5c7910))
#define fRam0066bea0 (*(float8 *)A(0x66bea0))
int4 __cdecl sub_58e900(void);
int4 __cdecl sub_58e900(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066bea0 = fRam005a7678 / _iRam005c7910;
  return in_EAX;
}
#undef fRam005a7678
#undef _iRam005c7910
#undef fRam0066bea0

/* 58e920 */
#define _iRam005c7910 (*(float8 *)A(0x5c7910))
#define fRam0066beb0 (*(float8 *)A(0x66beb0))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
int4 __cdecl sub_58e920(void);
int4 __cdecl sub_58e920(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066beb0 = _iRam005c7910 * fRam005a7680;
  return in_EAX;
}
#undef _iRam005c7910
#undef fRam0066beb0
#undef fRam005a7680

/* 58e940 */
extern int4 __thiscall sub_5935a0(int4 *this, int4 a1, int4 a2);
int4 __thiscall sub_58e940(int4 *this, int4 a1, int4 a2, int4 a3);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall sub_58e940(int4 *this, int4 a1, int4 a2, int4 a3)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 iVar2;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  if (a3 != 0) {
    piVar1 = this + 0x10b6;
    this[0x4c] = A(0x5c7ca0);
    this[0xd0d] = A(0x5c7c98);
    this[0x10b8] = (int4)piVar1;
    this[0x10b7] = (int4)piVar1;
    *piVar1 = A(0x5a76d0);
    xStack_4 = 0;
  }
  sub_5935a0(this,a1,0);
  *this = A(0x5c7970);
  this[0xd0c] = A(0x5c793c);
  this[0xd93] = A(0x5c792c);
  iVar2 = 3;
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5c791c);
  this[0xf19] = a2;
  this[0x10a0] = 0;
  this[0x10a1] = 0;
  this[0x10a2] = 0;
  this[0x10aa] = 0;
  this[0x10a9] = 0;
  this[0x10ab] = 0;
  this[0x10ac] = 0;
  this[0x10b2] = 0;
  *(xunknown1 *)(this + 0x109f) = 0;
  *(xunknown1 *)(this + 0x10ad) = 0;
  this[0x10ae] = 0;
  this[0x10af] = 0;
  this[0x10b0] = 0;
  this[0x10b1] = 0;
  piVar1 = this + 0x10a6;
  do {
    piVar1[-3] = 0;
    *piVar1 = 0;
    piVar1[0xd] = 0;
    piVar1 = piVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  *unaff_FS_OFFSET = xStack_c;
  return (int4)this;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 58ea70 */
extern int4 __thiscall sub_58eaa0(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_58ea70(int4 *this, int4 a1);
int4 __thiscall sub_58ea70(int4 *this, int4 a1)

{
  sub_58eaa0(this);
  XSmartObject__dtor(this + 0x10b6);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 58eaa0 */
extern int4 __thiscall sub_593780(int4 *this);
int4 __thiscall sub_58eaa0(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall sub_58eaa0(int4 *this)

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
  *this = A(0x5c7970);
  this[0xd0c] = A(0x5c793c);
  this[0xd93] = A(0x5c792c);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5c791c);
  piVar3 = (int4 *)this[0x10a0];
  xStack_4 = 0;
  if (piVar3 != (int4 *)0x0) {
    if (piVar3 != (int4 *)0x0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar3)))((int4)(piVar3),(int4)(1));
      this[0x10a0] = 0;
    }
    this[0x10a0] = 0;
  }
  piVar3 = (int4 *)this[0x10a1];
  if (piVar3 != (int4 *)0x0) {
    if (piVar3 != (int4 *)0x0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar3)))((int4)(piVar3),(int4)(1));
      this[0x10a1] = 0;
    }
    this[0x10a1] = 0;
  }
  piVar3 = (int4 *)this[0x10a2];
  if (piVar3 != (int4 *)0x0) {
    if (piVar3 != (int4 *)0x0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar3)))((int4)(piVar3),(int4)(1));
      this[0x10a2] = 0;
    }
    this[0x10a2] = 0;
  }
  piVar3 = (int4 *)this[0x10aa];
  if (piVar3 != (int4 *)0x0) {
    if (piVar3 != (int4 *)0x0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar3)))((int4)(piVar3),(int4)(1));
      this[0x10aa] = 0;
    }
    this[0x10aa] = 0;
  }
  piVar3 = (int4 *)this[0x10a9];
  if (piVar3 != (int4 *)0x0) {
    if (piVar3 != (int4 *)0x0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar3)))((int4)(piVar3),(int4)(1));
      this[0x10a9] = 0;
    }
    this[0x10a9] = 0;
  }
  piVar3 = (int4 *)this[0x10ab];
  if (piVar3 != (int4 *)0x0) {
    if (piVar3 != (int4 *)0x0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar3)))((int4)(piVar3),(int4)(1));
      this[0x10ab] = 0;
    }
    this[0x10ab] = 0;
  }
  piVar3 = (int4 *)this[0x10ac];
  if (piVar3 != (int4 *)0x0) {
    if (piVar3 != (int4 *)0x0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar3)))((int4)(piVar3),(int4)(1));
      this[0x10ac] = 0;
    }
    this[0x10ac] = 0;
  }
  piVar3 = this + 0x10a3;
  iVar2 = 3;
  do {
    piVar1 = (int4 *)piVar3[3];
    if (piVar1 != (int4 *)0x0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
      piVar3[3] = 0;
    }
    piVar1 = (int4 *)*piVar3;
    if (piVar1 != (int4 *)0x0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
      *piVar3 = 0;
    }
    piVar3 = piVar3 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  xStack_4 = 0xffffffff;
  iVar2 = sub_593780(this);
  *unaff_FS_OFFSET = xStack_c;
  return iVar2;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 58ec40 */
extern int4 __thiscall sub_58d480(int4 *this, int4 a1, int4 a2);
extern int4 __thiscall sub_58c590(int4 *this, int4 a1, int4 a2);
extern int4 __thiscall sub_58b6a0(int4 *this, int4 a1, int4 a2);
extern int4 __thiscall sub_58be20(int4 *this, int4 a1, int4 a2);
extern int4 __thiscall sub_58ca20(int4 *this, int4 a1, int4 a2);
extern int4 __thiscall sub_58cda0(int4 *this, int4 a1, int4 a2);
extern int4 __thiscall sub_58bba0(int4 *this, int4 a1, int4 a2);
extern int4 __thiscall sub_58d220(int4 *this, int4 a1, int4 a2);
extern int4 __thiscall sub_58c330(int4 *this, int4 a1, int4 a2);
extern int2 __cdecl GetNewSessionID(int2 a1);
extern int4 __thiscall sub_593850(int4 *this, int4 a1);
extern int4 __thiscall sub_58d5d0(int4 *this, int4 a1, int4 a2);
extern int4 __thiscall sub_58c8d0(int4 *this, int4 a1, int4 a2);
extern int4 __thiscall sub_58cc50(int4 *this, int4 a1, int4 a2);
extern int4 __thiscall sub_58ba50(int4 *this, int4 a1, int4 a2);
extern int4 __thiscall sub_58c1d0(int4 *this, int4 a1, int4 a2);
extern int4 __thiscall sub_58d0d0(int4 *this, int4 a1, int4 a2);
extern int4 __thiscall sub_58c6e0(int4 *this, int4 a1, int4 a2);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall sub_58b7f0(int4 *this, int4 a1, int4 a2);
extern int4 __thiscall sub_58bf70(int4 *this, int4 a1, int4 a2);
int4 __thiscall sub_58ec40(int4 *this, int4 a1);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall sub_58ec40(int4 *this, int4 a1)

{
  char _stk[12] __attribute__((aligned(4)));

  int2 iVar1;
  int4 *piVar2;
  int4 iVar3;
  xunknown2 extraout_var=0;
  xunknown2 extraout_var_00=0;
  xunknown2 extraout_var_01=0;
  int4 iVar4;
  xunknown2 extraout_var_02=0;
  xunknown2 extraout_var_03=0;
  xunknown2 extraout_var_04=0;
  xunknown2 extraout_var_05=0;
  int4 *piVar5;
  xunknown2 extraout_var_06=0;
  xunknown2 extraout_var_07=0;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_c = *unaff_FS_OFFSET;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  sub_593850(this,a1);
  piVar2 = (int4 *)sub_463ff0(0x3c74);
  xStack_4 = 0;
  if (piVar2 == (int4 *)0x0) {
    iVar3 = 0;
  }
  else {
    iVar3 = sub_58b6a0(piVar2,(int4)this,1);
  }
  piVar2 = (int4 *)this[0xf19];
  this[0x10a0] = iVar3;
  iVar3 = *piVar2;
  xStack_4 = 0xffffffff;
  iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar3 + 0xa8))))((int4)(piVar2));
  iVar1 = GetNewSessionID(4000);
  sub_58b7f0((int4 *)this[0x10a0],CONCAT22(extraout_var,iVar1),iVar3);
  piVar2 = (int4 *)sub_463ff0(0x3c74);
  xStack_4 = 1;
  if (piVar2 == (int4 *)0x0) {
    iVar3 = 0;
  }
  else {
    iVar3 = sub_58be20(piVar2,(int4)this,1);
  }
  piVar2 = (int4 *)this[0xf19];
  this[0x10a1] = iVar3;
  xStack_4 = 0xffffffff;
  iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0xa8))))((int4)(piVar2));
  iVar1 = GetNewSessionID(4000);
  sub_58bf70((int4 *)this[0x10a1],CONCAT22(extraout_var_00,iVar1),iVar3);
  piVar2 = (int4 *)sub_463ff0(0x3c74);
  xStack_4 = 2;
  if (piVar2 == (int4 *)0x0) {
    iVar3 = 0;
  }
  else {
    iVar3 = sub_58d480(piVar2,(int4)this,1);
  }
  piVar2 = (int4 *)this[0xf19];
  this[0x10a2] = iVar3;
  xStack_4 = 0xffffffff;
  iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0xa8))))((int4)(piVar2));
  iVar1 = GetNewSessionID(4000);
  sub_58d5d0((int4 *)this[0x10a2],CONCAT22(extraout_var_01,iVar1),iVar3);
  piVar2 = (int4 *)sub_463ff0(0x3c74);
  iVar3 = 3;
  xStack_4 = 3;
  if (piVar2 == (int4 *)0x0) {
    iVar4 = 0;
  }
  else {
    iVar4 = sub_58c590(piVar2,(int4)this,1);
  }
  piVar2 = (int4 *)this[0xf19];
  this[0x10aa] = iVar4;
  xStack_4 = 0xffffffff;
  iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0xa8))))((int4)(piVar2));
  iVar1 = GetNewSessionID(4000);
  sub_58c6e0((int4 *)this[0x10aa],CONCAT22(extraout_var_02,iVar1),iVar4);
  piVar2 = (int4 *)sub_463ff0(0x3c74);
  xStack_4 = 4;
  if (piVar2 == (int4 *)0x0) {
    iVar4 = 0;
  }
  else {
    iVar4 = sub_58c8d0(piVar2,(int4)this,1);
  }
  piVar2 = (int4 *)this[0xf19];
  this[0x10ab] = iVar4;
  xStack_4 = 0xffffffff;
  iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0xa8))))((int4)(piVar2));
  iVar1 = GetNewSessionID(4000);
  sub_58ca20((int4 *)this[0x10ab],CONCAT22(extraout_var_03,iVar1),iVar4);
  piVar2 = (int4 *)sub_463ff0(0x3c74);
  xStack_4 = 5;
  if (piVar2 == (int4 *)0x0) {
    iVar4 = 0;
  }
  else {
    iVar4 = sub_58cc50(piVar2,(int4)this,1);
  }
  piVar2 = (int4 *)this[0xf19];
  this[0x10a9] = iVar4;
  xStack_4 = 0xffffffff;
  iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0xa8))))((int4)(piVar2));
  iVar1 = GetNewSessionID(4000);
  sub_58cda0((int4 *)this[0x10a9],CONCAT22(extraout_var_04,iVar1),iVar4);
  piVar2 = (int4 *)sub_463ff0(0x3c74);
  xStack_4 = 6;
  if (piVar2 == (int4 *)0x0) {
    iVar4 = 0;
  }
  else {
    iVar4 = sub_58ba50(piVar2,(int4)this,1);
  }
  piVar2 = (int4 *)this[0xf19];
  this[0x10ac] = iVar4;
  xStack_4 = 0xffffffff;
  iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0xa8))))((int4)(piVar2));
  iVar1 = GetNewSessionID(4000);
  sub_58bba0((int4 *)this[0x10ac],CONCAT22(extraout_var_05,iVar1),iVar4);
  piVar2 = this + 0x10a6;
  do {
    piVar5 = (int4 *)sub_463ff0(0x3c74);
    xStack_4 = 7;
    if (piVar5 == (int4 *)0x0) {
      iVar4 = 0;
    }
    else {
      iVar4 = sub_58c1d0(piVar5,(int4)this,1);
    }
    piVar2[-3] = iVar4;
    piVar5 = (int4 *)this[0xf19];
    xStack_4 = 0xffffffff;
    iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar5 + 0xa8))))((int4)(piVar5));
    iVar1 = GetNewSessionID(4000);
    sub_58c330((int4 *)piVar2[-3],CONCAT22(extraout_var_06,iVar1),iVar4);
    piVar5 = (int4 *)sub_463ff0(0x3c74);
    xStack_4 = 8;
    if (piVar5 == (int4 *)0x0) {
      iVar4 = 0;
    }
    else {
      iVar4 = sub_58d0d0(piVar5,(int4)this,1);
    }
    *piVar2 = iVar4;
    piVar5 = (int4 *)this[0xf19];
    xStack_4 = 0xffffffff;
    iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar5 + 0xa8))))((int4)(piVar5));
    iVar1 = GetNewSessionID(4000);
    iVar4 = sub_58d220((int4 *)*piVar2,CONCAT22(extraout_var_07,iVar1),iVar4);
    piVar2 = piVar2 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  *unaff_FS_OFFSET = xStack_c;
  return CONCAT31((unkint3)((uint4)iVar4 >> 8),1);
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 58e000 */
extern void __thiscall Petz5Filmstrip__PushGroup_4351a0(int4 *this, char *a1);
extern void __thiscall CharacterSprite__DispatchGoals(int4 *this, int4 a1, int4 *a2);
extern int4 __thiscall sub_48fae0(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __cdecl sub_41b990(int4 a1, int4 a2, int4 a3, int4 a4);
extern int4 __thiscall Match__ctor(int4 *this, int4 a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
extern int4 __cdecl sub_406510(int4 a1);
extern int4 __thiscall sub_4e9490(int4 *this, int4 a1);
#define iRam0066a820 (*(int4 *)A(0x66a820))
int4 __thiscall sub_58e000(int4 *this);
#define pxStack_94 (*(xunknown4 **)(_stk+0))
#define piStack_90 (*(int4 **)(_stk+4))
#define xStack_8c (*(xunknown4 *)(_stk+8))
#define iStack_88 (*(int4 *)(_stk+12))
#define iStack_84 (*(int4 *)(_stk+16))
#define iStack_80 (*(int4 *)(_stk+20))
#define xStack_78 (*(xunknown4 *)(_stk+28))
#define aiStack_70 (*(int4 (*) [5])(_stk+36))
#define aiStack_5c (*(int4 (*) [5])(_stk+56))
#define aiStack_48 (*(int4 (*) [5])(_stk+76))
#define aiStack_34 (*(int4 (*) [5])(_stk+96))
#define aiStack_20 (*(int4 (*) [5])(_stk+116))
#define xStack_c (*(xunknown4 *)(_stk+136))
#define xStack_8 (*(xunknown4 *)(_stk+140))
#define iStack_4 (*(int4 *)(_stk+144))
int4 __thiscall sub_58e000(int4 *this)

{
  char _stk[148] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 iVar2;
  int4 iVar3;
  int4 iVar4;
  int4 extraout_EAX=0;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 iVar5;















  
  iStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  pxStack_94 = (xunknown4 *)0x0;
  piStack_90 = (int4 *)0x0;
  xStack_8c = 0;
  pxStack_94 = (xunknown4 *)sub_463ff0(0);
  iStack_4 = 0;
  Match__ctor(&iStack_84,0);
  iStack_84 = A(0x5a76e0);
  xStack_78 = 0;
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  sub_41b990(iRam0066a820,(int4)&pxStack_94,(int4)&iStack_84,0);
  dlx_player((int4 *)&pxStack_94,(int4)0);   /* DELUXE */
  (*(uint1*)((char*)&iStack_4+0)) = 0;
  iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
  XSmartObject__dtor(&iStack_84);
  if (piStack_90 == (int4 *)0x1) {
    piVar1 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)*pxStack_94 + 0x34))))((int4)((int4 *)*pxStack_94),(int4)((int4)&iStack_84));
    iVar2 = *piVar1;
    iStack_88 = 0;
    iStack_80 = piVar1[1];
    piVar1 = this + 0x10a9;
    do {
      iVar4 = *piVar1;
      if ((((*(int4 *)(iVar4 + 0x3c68) <= iVar2) && (iVar2 < *(int4 *)(iVar4 + 0x3c70))) &&
          (*(int4 *)(iVar4 + 0x3c6c) <= iStack_80)) && (iStack_80 < *(int4 *)(iVar4 + 0x3c74))) {
        iVar2 = *(int4 *)(this[iStack_88 + 0x10a9] + 0x3c60);
        if (iVar2 != 6) {
          if ((this[0x10a7] == 0) || (*(int4 *)(this[0x10a6] + -4 + this[0x10a7] * 4) != iVar2)) {
            switch((int4)(iVar2)) {
            case 0:
              iVar4 = *this;
              iVar3 = 0x19;
              piVar1 = &iStack_84;
              break;
            case 1:
              iVar4 = *this;
              iVar3 = 0x1d;
              piVar1 = aiStack_70;
              break;
            case 2:
              iVar4 = *this;
              iVar3 = 0x1c;
              piVar1 = aiStack_34;
              break;
            case 3:
              iVar4 = *this;
              iVar3 = 0x1e;
              piVar1 = aiStack_5c;
              break;
            case 4:
              iVar4 = *this;
              iVar3 = 0x1a;
              piVar1 = aiStack_48;
              break;
            case 5:
              iVar4 = *this;
              iVar3 = 0x1b;
              piVar1 = aiStack_20;
              break;
            default:
              goto code_r0x0058e221;
            }
            ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(iVar4 + 0x2a4))))((int4)(this),(int4)(piVar1),(int4)(iVar3),(int4)(((int4)(false)&0xff)!=0),(int4)(100),(int4)(0),(int4)(0));
code_r0x0058e221:
            piVar1 = (int4 *)sub_48fae0(this + 0x10a6);
            *piVar1 = iVar2;
            piVar1 = (int4 *)this[0x10b0];
            if (*(int4 *)(*(int4 *)(piVar1[0xf09] + 0x114) + 0x90) <=
                *(int4 *)(*(int4 *)(piVar1[0xf09] + 0x114) + 0x98)) {
              iVar4 = *piVar1;
              iVar5 = 1;
              iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)(piVar1[0xf09] + 8) + 0xc))))((int4)((int4 *)(piVar1[0xf09] + 8)),(int4)((int4)&iStack_84));
              ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar4 + 0x48))))((int4)(piVar1),(int4)(iVar3),(int4)(iVar5));
              *(xunknown1 *)(piVar1 + 0xf18) = 0;
              iVar4 = *this;
              iVar5 = 1;
              iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)(*(int4 *)(this[0x10b0] + 0x3c24) + 8) + 0xc))))((int4)((int4 *)(*(int4 *)(this[0x10b0] + 0x3c24) + 8)),(int4)((int4)&iStack_84));
              ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar4 + 0x48))))((int4)(this),(int4)(iVar3),(int4)(iVar5));
            }
            switch((int4)(iVar2)) {
            case 0:
              iVar2 = 0;
              break;
            case 1:
              iVar2 = 2;
              break;
            case 2:
              iVar2 = 4;
              break;
            case 3:
              iVar2 = 5;
              break;
            case 4:
              iVar2 = 1;
              break;
            case 5:
              iVar2 = 3;
              break;
            default:
              iVar2 = 6;
            }
            sub_4e9490((int4 *)this[0x10b0],iVar2);
            piVar1 = (int4 *)this[0x10b0];
            iVar3 = 1;
            iVar2 = *piVar1;
            iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)(piVar1[0xf09] + 8) + 0xc))))((int4)((int4 *)(piVar1[0xf09] + 8)),(int4)((int4)&iStack_84));
            ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar2 + 0x48))))((int4)(piVar1),(int4)(iVar4),(int4)(iVar3));
            *(xunknown1 *)(piVar1 + 0xf18) = 1;
            if (this[0x10a7] == this[0x10a4]) {
              this[0xf1b] = 4;
            }
            iStack_4 = 0xffffffff;
            iVar2 = 0;
            if (pxStack_94 != (xunknown4 *)0x0) {
              PetzDelete(pxStack_94);
              iVar2 = extraout_EAX;
            }
          }
          else {
            iStack_4 = 0xffffffff;
            CharacterSprite__DispatchGoals((int4 *)&pxStack_94,(int4)pxStack_94,piStack_90);
            iVar2 = sub_406510((int4)&pxStack_94);
          }
          goto code_r0x0058e33c;
        }
        break;
      }
      piVar1 = piVar1 + 1;
      iStack_88 = iStack_88 + 1;
    } while (iStack_88 < 6);
  }
  else {
    Petz5Filmstrip__PushGroup_4351a0(*(int4 **)(this[0x10af] + 0x3c24),(char *)A(0x655c50));
    this[0xf1b] = 9;
  }
  iStack_4 = 0xffffffff;
  CharacterSprite__DispatchGoals((int4 *)&pxStack_94,(int4)pxStack_94,piStack_90);
  iVar2 = sub_406510((int4)&pxStack_94);
code_r0x0058e33c:
  *unaff_FS_OFFSET = xStack_c;
  return iVar2;
}
#undef iRam0066a820
#undef pxStack_94
#undef piStack_90
#undef xStack_8c
#undef iStack_88
#undef iStack_84
#undef iStack_80
#undef xStack_78
#undef aiStack_70
#undef aiStack_5c
#undef aiStack_48
#undef aiStack_34
#undef aiStack_20
#undef xStack_c
#undef xStack_8
#undef iStack_4

/* 58e390 */
int4 __thiscall sub_58e390(int4 *this);
#define axStack_10 (*(xunknown1 (*) [16])(_stk+0))
int4 __thiscall sub_58e390(int4 *this)

{
  char _stk[16] __attribute__((aligned(4)));

  int4 iVar1;
  int4 iVar2;
  int4 *piVar3;
  int4 iVar4;

  
  piVar3 = (int4 *)this[0x10b0];
  iVar2 = *(int4 *)(piVar3[0xf09] + 0x114);
  if (*(int4 *)(iVar2 + 0x90) <= *(int4 *)(iVar2 + 0x98)) {
    iVar2 = *piVar3;
    iVar4 = 1;
    iVar1 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)(piVar3[0xf09] + 8) + 0xc))))((int4)((int4 *)(piVar3[0xf09] + 8)),(int4)((int4)axStack_10));
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar2 + 0x48))))((int4)(piVar3),(int4)(iVar1),(int4)(iVar4));
    iVar4 = 1;
    *(xunknown1 *)(piVar3 + 0xf18) = 0;
    iVar2 = *this;
    iVar1 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)(*(int4 *)(this[0x10b0] + 0x3c24) + 8) + 0xc))))((int4)((int4 *)(*(int4 *)(this[0x10b0] + 0x3c24) + 8)),(int4)((int4)axStack_10));
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar2 + 0x48))))((int4)(this),(int4)(iVar1),(int4)(iVar4));
    iVar2 = this[0x10a4];
    if (iVar2 <= this[0x10a7]) {
      iVar1 = 0;
      if (0 < iVar2) {
        piVar3 = (int4 *)this[0x10a3];
        iVar4 = this[0x10a6] - (int4)piVar3;
        do {
          if (*piVar3 != *(int4 *)(iVar4 + (int4)piVar3)) goto code_r0x0058e454;
          iVar1 = iVar1 + 1;
          piVar3 = piVar3 + 1;
        } while (iVar1 < iVar2);
      }
      this[0xf1b] = 5;
      this[0x10a7] = 0;
      return iVar2;
    }
code_r0x0058e454:
    this[0xf1b] = 7;
    this[0x10a7] = 0;
  }
  return iVar2;
}
#undef axStack_10

/* 58e470 */
int4 __thiscall sub_58e470(int4 *this);
int4 __thiscall sub_58e470(int4 *this)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  int4 iVar1;
  xunknown4 *pxVar2;
  
  if (2 < this[0x10a2]) {
    this[0xf1b] = 6;
    return in_EAX;
  }
  pxVar2 = (xunknown4 *)this[0x10a3];
  for (iVar1 = this[0x10a4]; iVar1 != 0; iVar1 = iVar1 + -1) {
    *pxVar2 = 0;
    pxVar2 = pxVar2 + 1;
  }
  iVar1 = this[0x10a2];
  this[0xf1b] = 1;
  this[0x10a2] = iVar1 + 1;
  return iVar1 + 1;
}

/* 58e4b0 */
extern int4 __thiscall XSmartObject__ctor(int4 *this);
extern int4 __thiscall sub_589620(int4 *this);
extern void __thiscall Petz5Filmstrip__PushGroup_4351a0(int4 *this, char *a1);
extern void __cdecl PetzDelete(void *a1);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __cdecl sub_41b990(int4 a1, int4 a2, int4 a3, int4 a4);
extern void __thiscall XSmartObject__dtor(int4 *this);
#define iRam0066a820 (*(int4 *)A(0x66a820))
int4 __thiscall sub_58e4b0(int4 *this);
#define piStack_28 (*(int4 **)(_stk+0))
#define iStack_24 (*(int4 *)(_stk+4))
#define xStack_20 (*(xunknown4 *)(_stk+8))
#define aiStack_1c (*(int4 (*) [3])(_stk+12))
#define xStack_10 (*(xunknown4 *)(_stk+24))
#define xStack_c (*(xunknown4 *)(_stk+28))
#define xStack_8 (*(xunknown4 *)(_stk+32))
#define iStack_4 (*(int4 *)(_stk+36))
int4 __thiscall sub_58e4b0(int4 *this)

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
  iVar2 = *(int4 *)(*(int4 *)(this[0x10af] + 0x3c24) + 0x114);
  if (*(int4 *)(iVar2 + 0x90) <= *(int4 *)(iVar2 + 0x98)) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x300))))((int4)(this),(int4)(3));
    sub_589620((int4 *)this[0x10af]);
    Petz5Filmstrip__PushGroup_4351a0(*(int4 **)(this[0x10af] + 0x3c24),(char *)A(0x655c50));
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x308))))((int4)(this));
    if (0 < iStack_24) {
      *(int4 *)(*(int4 *)(*piStack_28 + 0x4b64) + 0x5bc4c) =
           *(int4 *)(*(int4 *)(*piStack_28 + 0x4b64) + 0x5bc4c) + 1;
      piVar1 = (int4 *)(*(int4 *)(*piStack_28 + 0x4b64) + 0x5bc50);
      *piVar1 = *piVar1 + 1;
    }
    this[0xf1b] = 9;
    *(xunknown1 *)(this + 0x109f) = 1;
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

/* 58efd0 */
int4 __thiscall sub_58efd0(int4 *this, int4 a1);
#define aiStack_78 (*(int4 (*) [5])(_stk+0))
#define aiStack_64 (*(int4 (*) [5])(_stk+20))
#define aiStack_50 (*(int4 (*) [5])(_stk+40))
#define aiStack_3c (*(int4 (*) [5])(_stk+60))
#define aiStack_28 (*(int4 (*) [5])(_stk+80))
#define aiStack_14 (*(int4 (*) [5])(_stk+100))
int4 __thiscall sub_58efd0(int4 *this, int4 a1)

{
  char _stk[120] __attribute__((aligned(4)));

  int4 iVar1;






  
  switch((int4)(a1)) {
  case 0:
    iVar1 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*this + 0x2a4))))((int4)(this),(int4)(aiStack_78),(int4)(0xf),(int4)(((int4)(false)&0xff)!=0),(int4)(100),(int4)(0),(int4)(0));
    return iVar1;
  case 1:
    iVar1 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*this + 0x2a4))))((int4)(this),(int4)(aiStack_64),(int4)(0x16),(int4)(((int4)(false)&0xff)!=0),(int4)(100),(int4)(0),(int4)(0));
    return iVar1;
  case 2:
    iVar1 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*this + 0x2a4))))((int4)(this),(int4)(aiStack_50),(int4)(10),(int4)(((int4)(false)&0xff)!=0),(int4)(100),(int4)(0),(int4)(0));
    return iVar1;
  case 3:
    iVar1 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*this + 0x2a4))))((int4)(this),(int4)(aiStack_3c),(int4)(0x10),(int4)(((int4)(false)&0xff)!=0),(int4)(100),(int4)(0),(int4)(0));
    return iVar1;
  case 4:
    iVar1 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*this + 0x2a4))))((int4)(this),(int4)(aiStack_28),(int4)(0x28),(int4)(((int4)(false)&0xff)!=0),(int4)(100),(int4)(0),(int4)(0));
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
