#include "petz.h"

/* 451030 */
#define xRam0066311c (*(xunknown4 *)A(0x66311c))
#define iRam005a9468 (*(int4 *)A(0x5a9468))
#define xRam005a946c (*(xunknown4 *)A(0x5a946c))
#define iRam00663118 (*(int4 *)A(0x663118))
int4 __cdecl sub_451030(void);
int4 __cdecl sub_451030(void)

{
  iRam00663118 = iRam005a9468;
  xRam0066311c = xRam005a946c;
  return iRam005a9468;
}
#undef xRam0066311c
#undef iRam005a9468
#undef xRam005a946c
#undef iRam00663118

/* 451050 */
#define iRam005a9470 (*(int4 *)A(0x5a9470))
#define xRam005a9474 (*(xunknown4 *)A(0x5a9474))
#define iRam00663108 (*(int4 *)A(0x663108))
#define xRam0066310c (*(xunknown4 *)A(0x66310c))
int4 __cdecl sub_451050(void);
int4 __cdecl sub_451050(void)

{
  iRam00663108 = iRam005a9470;
  xRam0066310c = xRam005a9474;
  return iRam005a9470;
}
#undef iRam005a9470
#undef xRam005a9474
#undef iRam00663108
#undef xRam0066310c

/* 451070 */
#define iRam005a9478 (*(int4 *)A(0x5a9478))
#define xRam005a947c (*(xunknown4 *)A(0x5a947c))
#define xRam0066312c (*(xunknown4 *)A(0x66312c))
#define iRam00663128 (*(int4 *)A(0x663128))
int4 __cdecl sub_451070(void);
int4 __cdecl sub_451070(void)

{
  iRam00663128 = iRam005a9478;
  xRam0066312c = xRam005a947c;
  return iRam005a9478;
}
#undef iRam005a9478
#undef xRam005a947c
#undef xRam0066312c
#undef iRam00663128

/* 451090 */
#define fRam00663110 (*(float8 *)A(0x663110))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define _iRam005a9468 (*(float8 *)A(0x5a9468))
int4 __cdecl sub_451090(void);
int4 __cdecl sub_451090(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00663110 = fRam005a7668 / _iRam005a9468;
  return in_EAX;
}
#undef fRam00663110
#undef fRam005a7668
#undef _iRam005a9468

/* 4510b0 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define _iRam005a9468 (*(float8 *)A(0x5a9468))
#define fRam00663138 (*(float8 *)A(0x663138))
int4 __cdecl sub_4510b0(void);
int4 __cdecl sub_4510b0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00663138 = _iRam005a9468 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef _iRam005a9468
#undef fRam00663138

/* 4510d0 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam00663120 (*(float8 *)A(0x663120))
#define _iRam005a9478 (*(float8 *)A(0x5a9478))
int4 __cdecl sub_4510d0(void);
int4 __cdecl sub_4510d0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00663120 = fRam005a7678 / _iRam005a9478;
  return in_EAX;
}
#undef fRam005a7678
#undef fRam00663120
#undef _iRam005a9478

/* 4510f0 */
#define _iRam005a9478 (*(float8 *)A(0x5a9478))
#define fRam00663130 (*(float8 *)A(0x663130))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
int4 __cdecl sub_4510f0(void);
int4 __cdecl sub_4510f0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00663130 = _iRam005a9478 * fRam005a7680;
  return in_EAX;
}
#undef _iRam005a9478
#undef fRam00663130
#undef fRam005a7680

/* 451690 */
extern char fn_4516b0[] __asm__("_sub_4516b0");
extern int4 __thiscall XBallGroupMaster__ctor(int4 *this, uint4 a1);
extern int4 __cdecl sub_59428c(int4 a1);
int4 __cdecl sub_451690(void);
int4 __cdecl sub_451690(void)

{
  int4 iVar1;
  
  XBallGroupMaster__ctor((int4 *)A(0x663150),0x200000);
  iVar1 = sub_59428c(FN(fn_4516b0));
  return iVar1;
}

/* 4516b0 */
extern void __thiscall XMemory__FreeMyMemory(int4 *this);
extern void __thiscall XMemory__dtor(int4 *this);
#define iRam00663174 (*(int4 *)A(0x663174))
#define iRam00663158 (*(int4 *)A(0x663158))
#define xRam00663150 (*(xunknown4 *)A(0x663150))
#define uRam006631b0 (*(uint1 *)A(0x6631b0))
#define iRam0066317c (*(int4 *)A(0x66317c))
#define xRam00663170 (*(xunknown4 *)A(0x663170))
#define iRam00663178 (*(int4 *)A(0x663178))
int4 __cdecl sub_4516b0(void);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __cdecl sub_4516b0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  char _stk[12] __attribute__((aligned(4)));

  xunknown4 in_EAX=_rEAX;
  int4 extraout_EAX=0;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  if ((uRam006631b0 & 1) != 0) {
    return CONCAT31((unkint3)((uint4)in_EAX >> 8),1);
  }
  uRam006631b0 = uRam006631b0 | 1;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  xRam00663150 = A(0x5a94b4);
  xRam00663170 = A(0x5a94c4);
  xStack_4 = 1;
  if (iRam00663174 != A(0x663170)) {
    *(int4 *)(iRam0066317c + 0x34) = *(int4 *)(iRam0066317c + 0x34) - iRam00663158;
  }
  XMemory__FreeMyMemory((int4 *)A(0x663150));
  if (iRam00663174 != A(0x663170)) {
    *(int4 *)(iRam00663174 + 8) = iRam00663178;
    *(int4 *)(iRam00663178 + 4) = iRam00663174;
    iRam00663178 = A(0x663170);
    iRam00663174 = A(0x663170);
  }
  xRam00663170 = A(0x5a76ac);
  if (iRam00663174 != A(0x663170)) {
    *(int4 *)(iRam00663174 + 8) = iRam00663178;
    *(int4 *)(iRam00663178 + 4) = iRam00663174;
    iRam00663178 = A(0x663170);
    iRam00663174 = A(0x663170);
  }
  xStack_4 = 0xffffffff;
  XMemory__dtor((int4 *)A(0x663150));
  *unaff_FS_OFFSET = xStack_c;
  return extraout_EAX;
}
#undef iRam00663174
#undef iRam00663158
#undef xRam00663150
#undef uRam006631b0
#undef iRam0066317c
#undef xRam00663170
#undef iRam00663178
#undef xStack_c
#undef xStack_8
#undef xStack_4
