#include "petz.h"

/* 4dd000 */
#define iRam005b9e30 (*(int4 *)A(0x5b9e30))
#define xRam005b9e34 (*(xunknown4 *)A(0x5b9e34))
#define xRam0066aa9c (*(xunknown4 *)A(0x66aa9c))
#define iRam0066aa98 (*(int4 *)A(0x66aa98))
int4 __cdecl sub_4dd000(void);
int4 __cdecl sub_4dd000(void)

{
  iRam0066aa98 = iRam005b9e30;
  xRam0066aa9c = xRam005b9e34;
  return iRam005b9e30;
}
#undef iRam005b9e30
#undef xRam005b9e34
#undef xRam0066aa9c
#undef iRam0066aa98

/* 4dd020 */
#define xRam005b9e3c (*(xunknown4 *)A(0x5b9e3c))
#define iRam005b9e38 (*(int4 *)A(0x5b9e38))
#define xRam0066aabc (*(xunknown4 *)A(0x66aabc))
#define iRam0066aab8 (*(int4 *)A(0x66aab8))
int4 __cdecl sub_4dd020(void);
int4 __cdecl sub_4dd020(void)

{
  iRam0066aab8 = iRam005b9e38;
  xRam0066aabc = xRam005b9e3c;
  return iRam005b9e38;
}
#undef xRam005b9e3c
#undef iRam005b9e38
#undef xRam0066aabc
#undef iRam0066aab8

/* 4dd040 */
#define _iRam005b9e28 (*(float8 *)A(0x5b9e28))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define fRam0066aaa0 (*(float8 *)A(0x66aaa0))
int4 __cdecl sub_4dd040(void);
int4 __cdecl sub_4dd040(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066aaa0 = fRam005a7668 / _iRam005b9e28;
  return in_EAX;
}
#undef _iRam005b9e28
#undef fRam005a7668
#undef fRam0066aaa0

/* 4dd060 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define fRam0066aad8 (*(float8 *)A(0x66aad8))
#define _iRam005b9e28 (*(float8 *)A(0x5b9e28))
int4 __cdecl sub_4dd060(void);
int4 __cdecl sub_4dd060(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066aad8 = _iRam005b9e28 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef fRam0066aad8
#undef _iRam005b9e28

/* 4dd080 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define _iRam005b9e38 (*(float8 *)A(0x5b9e38))
#define fRam0066aab0 (*(float8 *)A(0x66aab0))
int4 __cdecl sub_4dd080(void);
int4 __cdecl sub_4dd080(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066aab0 = fRam005a7678 / _iRam005b9e38;
  return in_EAX;
}
#undef fRam005a7678
#undef _iRam005b9e38
#undef fRam0066aab0

/* 4dd0a0 */
#define fRam0066aad0 (*(float8 *)A(0x66aad0))
#define _iRam005b9e38 (*(float8 *)A(0x5b9e38))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
int4 __cdecl sub_4dd0a0(void);
int4 __cdecl sub_4dd0a0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066aad0 = _iRam005b9e38 * fRam005a7680;
  return in_EAX;
}
#undef fRam0066aad0
#undef _iRam005b9e38
#undef fRam005a7680

/* 4dd0c0 */
extern char fn_4dd0e0[] __asm__("_sub_4dd0e0");
extern int4 __thiscall sub_4df120(int4 *this);
extern int4 __cdecl sub_59428c(int4 a1);
int4 __cdecl sub_4dd0c0(void);
int4 __cdecl sub_4dd0c0(void)

{
  int4 iVar1;
  
  sub_4df120((int4 *)A(0x66aac0));
  iVar1 = sub_59428c(FN(fn_4dd0e0));
  return iVar1;
}

/* 4dd0e0 */
#define xRam0066aac0 (*(xunknown4 *)A(0x66aac0))
#define iRam0066aac8 (*(int4 *)A(0x66aac8))
#define iRam0066aac4 (*(int4 *)A(0x66aac4))
int4 __thiscall sub_4dd0e0(int4 *this);
int4 __thiscall sub_4dd0e0(int4 *this)

{
  int4 iVar1;
  
  xRam0066aac0 = A(0x5a76ac);
  iVar1 = iRam0066aac4;
  if (iRam0066aac4 != A(0x66aac0)) {
    *(int4 *)(iRam0066aac4 + 8) = iRam0066aac8;
    iVar1 = iRam0066aac8;
    *(int4 *)(iRam0066aac8 + 4) = iRam0066aac4;
    iRam0066aac8 = A(0x66aac0);
    iRam0066aac4 = A(0x66aac0);
  }
  return iVar1;
}
#undef xRam0066aac0
#undef iRam0066aac8
#undef iRam0066aac4

/* 4dd290 */
extern void __thiscall Sprite_Adpt__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_4dd290(int4 *this, int4 a1);
int4 __thiscall sub_4dd290(int4 *this, int4 a1)

{
  Sprite_Adpt__dtor(this);
  XSmartObject__dtor(this + 0xf48);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}
