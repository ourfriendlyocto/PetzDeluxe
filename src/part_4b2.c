#include "petz.h"

/* 4b21b0 */
int4 __stdcall sub_4b21b0(int4 a1, int4 a2);
int4 __stdcall sub_4b21b0(int4 a1, int4 a2)

{
  int4 iVar1;
  
  if (a1 != a2) {
    iVar1 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a753c)))((int4)(a1));
    if (iVar1 != 0) {
      iVar1 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a754c)))((int4)(a1));
      if (iVar1 == 0) {
        ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a74ec)))((int4)(a1),(int4)(0),(int4)(0),(int4)(0x102));
      }
    }
  }
  return 1;
}

/* 4b2370 */
extern void __thiscall XDrawPort__EnableHiColorBitmap(int4 *this, bool a1);
#define piRam00668e30 (*(int4 *)A(0x668e30))
int4 __cdecl sub_4b2370(void);
int4 __cdecl sub_4b2370(void)

{
  int4 extraout_EAX=0;
  int4 extraout_EAX_00=0;
  int4 extraout_EAX_01=0;
  int4 iVar1;
  
  iVar1 = piRam00668e30;
  if (*(int4 **)(piRam00668e30 + 8) != (int4 *)0x0) {
    XDrawPort__EnableHiColorBitmap(*(int4 **)(piRam00668e30 + 8),false);
    iVar1 = extraout_EAX;
  }
  if (*(int4 **)(piRam00668e30 + 0xc) != (int4 *)0x0) {
    XDrawPort__EnableHiColorBitmap(*(int4 **)(piRam00668e30 + 0xc),false);
    iVar1 = extraout_EAX_00;
  }
  if (*(int4 **)(piRam00668e30 + 4) != (int4 *)0x0) {
    XDrawPort__EnableHiColorBitmap(*(int4 **)(piRam00668e30 + 4),false);
    iVar1 = extraout_EAX_01;
  }
  return iVar1;
}
#undef piRam00668e30

/* 4b24a0 */
#define iRam0066a188 (*(int4 *)A(0x66a188))
#define iRam005b5d58 (*(int4 *)A(0x5b5d58))
#define xRam0066a18c (*(xunknown4 *)A(0x66a18c))
#define xRam005b5d5c (*(xunknown4 *)A(0x5b5d5c))
int4 __cdecl sub_4b24a0(void);
int4 __cdecl sub_4b24a0(void)

{
  iRam0066a188 = iRam005b5d58;
  xRam0066a18c = xRam005b5d5c;
  return iRam005b5d58;
}
#undef iRam0066a188
#undef iRam005b5d58
#undef xRam0066a18c
#undef xRam005b5d5c

/* 4b24c0 */
#define iRam0066a178 (*(int4 *)A(0x66a178))
#define xRam0066a17c (*(xunknown4 *)A(0x66a17c))
#define xRam005b5d64 (*(xunknown4 *)A(0x5b5d64))
#define iRam005b5d60 (*(int4 *)A(0x5b5d60))
int4 __cdecl sub_4b24c0(void);
int4 __cdecl sub_4b24c0(void)

{
  iRam0066a178 = iRam005b5d60;
  xRam0066a17c = xRam005b5d64;
  return iRam005b5d60;
}
#undef iRam0066a178
#undef xRam0066a17c
#undef xRam005b5d64
#undef iRam005b5d60

/* 4b24e0 */
#define xRam0066a19c (*(xunknown4 *)A(0x66a19c))
#define iRam0066a198 (*(int4 *)A(0x66a198))
#define xRam005b5d6c (*(xunknown4 *)A(0x5b5d6c))
#define iRam005b5d68 (*(int4 *)A(0x5b5d68))
int4 __cdecl sub_4b24e0(void);
int4 __cdecl sub_4b24e0(void)

{
  iRam0066a198 = iRam005b5d68;
  xRam0066a19c = xRam005b5d6c;
  return iRam005b5d68;
}
#undef xRam0066a19c
#undef iRam0066a198
#undef xRam005b5d6c
#undef iRam005b5d68

/* 4b2500 */
#define fRam0066a180 (*(float8 *)A(0x66a180))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define _iRam005b5d58 (*(float8 *)A(0x5b5d58))
int4 __cdecl sub_4b2500(void);
int4 __cdecl sub_4b2500(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066a180 = fRam005a7668 / _iRam005b5d58;
  return in_EAX;
}
#undef fRam0066a180
#undef fRam005a7668
#undef _iRam005b5d58

/* 4b2520 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define fRam0066a1a8 (*(float8 *)A(0x66a1a8))
#define _iRam005b5d58 (*(float8 *)A(0x5b5d58))
int4 __cdecl sub_4b2520(void);
int4 __cdecl sub_4b2520(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066a1a8 = _iRam005b5d58 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef fRam0066a1a8
#undef _iRam005b5d58

/* 4b2540 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam0066a190 (*(float8 *)A(0x66a190))
#define _iRam005b5d68 (*(float8 *)A(0x5b5d68))
int4 __cdecl sub_4b2540(void);
int4 __cdecl sub_4b2540(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066a190 = fRam005a7678 / _iRam005b5d68;
  return in_EAX;
}
#undef fRam005a7678
#undef fRam0066a190
#undef _iRam005b5d68

/* 4b2560 */
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define fRam0066a1a0 (*(float8 *)A(0x66a1a0))
#define _iRam005b5d68 (*(float8 *)A(0x5b5d68))
int4 __cdecl sub_4b2560(void);
int4 __cdecl sub_4b2560(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066a1a0 = _iRam005b5d68 * fRam005a7680;
  return in_EAX;
}
#undef fRam005a7680
#undef fRam0066a1a0
#undef _iRam005b5d68

/* 4b26a0 */
extern void __thiscall Area_ScreenSaver__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_4b26a0(int4 *this, int4 a1);
int4 __thiscall sub_4b26a0(int4 *this, int4 a1)

{
  Area_ScreenSaver__dtor(this);
  XSmartObject__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this + -0x2ca);
  }
  return (int4)(this + -0x2ca);
}

/* 4b26e0 */
extern void __thiscall Area_Transitory__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_4b26e0(int4 *this, int4 a1);
int4 __thiscall sub_4b26e0(int4 *this, int4 a1)

{
  Area_Transitory__dtor(this);
  XSmartObject__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this + -0x2be);
  }
  return (int4)(this + -0x2be);
}
