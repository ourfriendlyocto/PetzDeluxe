#include "petz.h"

/* 421010 */
#define iRam005a8160 (*(int4 *)A(0x5a8160))
#define xRam0065a11c (*(xunknown4 *)A(0x65a11c))
#define xRam005a8164 (*(xunknown4 *)A(0x5a8164))
#define iRam0065a118 (*(int4 *)A(0x65a118))
int4 __cdecl sub_421010(void);
int4 __cdecl sub_421010(void)

{
  iRam0065a118 = iRam005a8160;
  xRam0065a11c = xRam005a8164;
  return iRam005a8160;
}
#undef iRam005a8160
#undef xRam0065a11c
#undef xRam005a8164
#undef iRam0065a118

/* 421030 */
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define fRam0065a100 (*(float8 *)A(0x65a100))
#define _iRam005a8150 (*(float8 *)A(0x5a8150))
int4 __cdecl sub_421030(void);
int4 __cdecl sub_421030(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065a100 = fRam005a7668 / _iRam005a8150;
  return in_EAX;
}
#undef fRam005a7668
#undef fRam0065a100
#undef _iRam005a8150

/* 421050 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define _iRam005a8150 (*(float8 *)A(0x5a8150))
#define fRam0065a128 (*(float8 *)A(0x65a128))
int4 __cdecl sub_421050(void);
int4 __cdecl sub_421050(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065a128 = _iRam005a8150 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef _iRam005a8150
#undef fRam0065a128

/* 421070 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define _iRam005a8160 (*(float8 *)A(0x5a8160))
#define fRam0065a110 (*(float8 *)A(0x65a110))
int4 __cdecl sub_421070(void);
int4 __cdecl sub_421070(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065a110 = fRam005a7678 / _iRam005a8160;
  return in_EAX;
}
#undef fRam005a7678
#undef _iRam005a8160
#undef fRam0065a110

/* 421090 */
#define fRam0065a120 (*(float8 *)A(0x65a120))
#define _iRam005a8160 (*(float8 *)A(0x5a8160))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
int4 __cdecl sub_421090(void);
int4 __cdecl sub_421090(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065a120 = _iRam005a8160 * fRam005a7680;
  return in_EAX;
}
#undef fRam0065a120
#undef _iRam005a8160
#undef fRam005a7680

/* 4210b0 */
#define xRam0065a144 (*(xunknown4 *)A(0x65a144))
#define iRam005a8168 (*(int4 *)A(0x5a8168))
#define xRam005a816c (*(xunknown4 *)A(0x5a816c))
#define iRam0065a140 (*(int4 *)A(0x65a140))
int4 __cdecl sub_4210b0(void);
int4 __cdecl sub_4210b0(void)

{
  iRam0065a140 = iRam005a8168;
  xRam0065a144 = xRam005a816c;
  return iRam005a8168;
}
#undef xRam0065a144
#undef iRam005a8168
#undef xRam005a816c
#undef iRam0065a140

/* 4210d0 */
#define iRam0065a130 (*(int4 *)A(0x65a130))
#define xRam0065a134 (*(xunknown4 *)A(0x65a134))
#define iRam005a8170 (*(int4 *)A(0x5a8170))
#define xRam005a8174 (*(xunknown4 *)A(0x5a8174))
int4 __cdecl sub_4210d0(void);
int4 __cdecl sub_4210d0(void)

{
  iRam0065a130 = iRam005a8170;
  xRam0065a134 = xRam005a8174;
  return iRam005a8170;
}
#undef iRam0065a130
#undef xRam0065a134
#undef iRam005a8170
#undef xRam005a8174

/* 4210f0 */
#define iRam0065a150 (*(int4 *)A(0x65a150))
#define xRam005a817c (*(xunknown4 *)A(0x5a817c))
#define iRam005a8178 (*(int4 *)A(0x5a8178))
#define xRam0065a154 (*(xunknown4 *)A(0x65a154))
int4 __cdecl sub_4210f0(void);
int4 __cdecl sub_4210f0(void)

{
  iRam0065a150 = iRam005a8178;
  xRam0065a154 = xRam005a817c;
  return iRam005a8178;
}
#undef iRam0065a150
#undef xRam005a817c
#undef iRam005a8178
#undef xRam0065a154

/* 421110 */
#define fRam0065a138 (*(float8 *)A(0x65a138))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define _iRam005a8168 (*(float8 *)A(0x5a8168))
int4 __cdecl sub_421110(void);
int4 __cdecl sub_421110(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065a138 = fRam005a7668 / _iRam005a8168;
  return in_EAX;
}
#undef fRam0065a138
#undef fRam005a7668
#undef _iRam005a8168

/* 421130 */
#define fRam0065a160 (*(float8 *)A(0x65a160))
#define _iRam005a8168 (*(float8 *)A(0x5a8168))
#define fRam005a7670 (*(float8 *)A(0x5a7670))
int4 __cdecl sub_421130(void);
int4 __cdecl sub_421130(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065a160 = _iRam005a8168 * fRam005a7670;
  return in_EAX;
}
#undef fRam0065a160
#undef _iRam005a8168
#undef fRam005a7670

/* 421150 */
#define fRam0065a148 (*(float8 *)A(0x65a148))
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define _iRam005a8178 (*(float8 *)A(0x5a8178))
int4 __cdecl sub_421150(void);
int4 __cdecl sub_421150(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065a148 = fRam005a7678 / _iRam005a8178;
  return in_EAX;
}
#undef fRam0065a148
#undef fRam005a7678
#undef _iRam005a8178

/* 421170 */
#define fRam0065a158 (*(float8 *)A(0x65a158))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define _iRam005a8178 (*(float8 *)A(0x5a8178))
int4 __cdecl sub_421170(void);
int4 __cdecl sub_421170(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065a158 = _iRam005a8178 * fRam005a7680;
  return in_EAX;
}
#undef fRam0065a158
#undef fRam005a7680
#undef _iRam005a8178

/* 421190 */
#define xRam005a8184 (*(xunknown4 *)A(0x5a8184))
#define xRam0065a17c (*(xunknown4 *)A(0x65a17c))
#define iRam005a8180 (*(int4 *)A(0x5a8180))
#define iRam0065a178 (*(int4 *)A(0x65a178))
int4 __cdecl sub_421190(void);
int4 __cdecl sub_421190(void)

{
  iRam0065a178 = iRam005a8180;
  xRam0065a17c = xRam005a8184;
  return iRam005a8180;
}
#undef xRam005a8184
#undef xRam0065a17c
#undef iRam005a8180
#undef iRam0065a178

/* 4211b0 */
#define xRam0065a16c (*(xunknown4 *)A(0x65a16c))
#define iRam0065a168 (*(int4 *)A(0x65a168))
#define iRam005a8188 (*(int4 *)A(0x5a8188))
#define xRam005a818c (*(xunknown4 *)A(0x5a818c))
int4 __cdecl sub_4211b0(void);
int4 __cdecl sub_4211b0(void)

{
  iRam0065a168 = iRam005a8188;
  xRam0065a16c = xRam005a818c;
  return iRam005a8188;
}
#undef xRam0065a16c
#undef iRam0065a168
#undef iRam005a8188
#undef xRam005a818c

/* 4211d0 */
#define xRam0065a18c (*(xunknown4 *)A(0x65a18c))
#define iRam005a8190 (*(int4 *)A(0x5a8190))
#define iRam0065a188 (*(int4 *)A(0x65a188))
#define xRam005a8194 (*(xunknown4 *)A(0x5a8194))
int4 __cdecl sub_4211d0(void);
int4 __cdecl sub_4211d0(void)

{
  iRam0065a188 = iRam005a8190;
  xRam0065a18c = xRam005a8194;
  return iRam005a8190;
}
#undef xRam0065a18c
#undef iRam005a8190
#undef iRam0065a188
#undef xRam005a8194

/* 4211f0 */
#define _iRam005a8180 (*(float8 *)A(0x5a8180))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define fRam0065a170 (*(float8 *)A(0x65a170))
int4 __cdecl sub_4211f0(void);
int4 __cdecl sub_4211f0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065a170 = fRam005a7668 / _iRam005a8180;
  return in_EAX;
}
#undef _iRam005a8180
#undef fRam005a7668
#undef fRam0065a170

/* 421210 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define fRam0065a198 (*(float8 *)A(0x65a198))
#define _iRam005a8180 (*(float8 *)A(0x5a8180))
int4 __cdecl sub_421210(void);
int4 __cdecl sub_421210(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065a198 = _iRam005a8180 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef fRam0065a198
#undef _iRam005a8180

/* 421230 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define _iRam005a8190 (*(float8 *)A(0x5a8190))
#define fRam0065a180 (*(float8 *)A(0x65a180))
int4 __cdecl sub_421230(void);
int4 __cdecl sub_421230(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065a180 = fRam005a7678 / _iRam005a8190;
  return in_EAX;
}
#undef fRam005a7678
#undef _iRam005a8190
#undef fRam0065a180

/* 421250 */
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define fRam0065a190 (*(float8 *)A(0x65a190))
#define _iRam005a8190 (*(float8 *)A(0x5a8190))
int4 __cdecl sub_421250(void);
int4 __cdecl sub_421250(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065a190 = _iRam005a8190 * fRam005a7680;
  return in_EAX;
}
#undef fRam005a7680
#undef fRam0065a190
#undef _iRam005a8190

/* 421270 */
#define iRam005a8198 (*(int4 *)A(0x5a8198))
#define iRam0065a1b0 (*(int4 *)A(0x65a1b0))
#define xRam005a819c (*(xunknown4 *)A(0x5a819c))
#define xRam0065a1b4 (*(xunknown4 *)A(0x65a1b4))
int4 __cdecl sub_421270(void);
int4 __cdecl sub_421270(void)

{
  iRam0065a1b0 = iRam005a8198;
  xRam0065a1b4 = xRam005a819c;
  return iRam005a8198;
}
#undef iRam005a8198
#undef iRam0065a1b0
#undef xRam005a819c
#undef xRam0065a1b4

/* 421290 */
#define iRam005a81a0 (*(int4 *)A(0x5a81a0))
#define xRam0065a1a4 (*(xunknown4 *)A(0x65a1a4))
#define iRam0065a1a0 (*(int4 *)A(0x65a1a0))
#define xRam005a81a4 (*(xunknown4 *)A(0x5a81a4))
int4 __cdecl sub_421290(void);
int4 __cdecl sub_421290(void)

{
  iRam0065a1a0 = iRam005a81a0;
  xRam0065a1a4 = xRam005a81a4;
  return iRam005a81a0;
}
#undef iRam005a81a0
#undef xRam0065a1a4
#undef iRam0065a1a0
#undef xRam005a81a4

/* 4212b0 */
#define xRam0065a1c4 (*(xunknown4 *)A(0x65a1c4))
#define iRam005a81a8 (*(int4 *)A(0x5a81a8))
#define xRam005a81ac (*(xunknown4 *)A(0x5a81ac))
#define iRam0065a1c0 (*(int4 *)A(0x65a1c0))
int4 __cdecl sub_4212b0(void);
int4 __cdecl sub_4212b0(void)

{
  iRam0065a1c0 = iRam005a81a8;
  xRam0065a1c4 = xRam005a81ac;
  return iRam005a81a8;
}
#undef xRam0065a1c4
#undef iRam005a81a8
#undef xRam005a81ac
#undef iRam0065a1c0

/* 4212d0 */
#define fRam0065a1a8 (*(float8 *)A(0x65a1a8))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define fRam005a8198 (*(float8 *)A(0x5a8198))
int4 __cdecl sub_4212d0(void);
int4 __cdecl sub_4212d0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065a1a8 = fRam005a7668 / fRam005a8198;
  return in_EAX;
}
#undef fRam0065a1a8
#undef fRam005a7668
#undef fRam005a8198

/* 4212f0 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define fRam005a8198 (*(float8 *)A(0x5a8198))
#define fRam0065a1d0 (*(float8 *)A(0x65a1d0))
int4 __cdecl sub_4212f0(void);
int4 __cdecl sub_4212f0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065a1d0 = fRam005a8198 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef fRam005a8198
#undef fRam0065a1d0

/* 421310 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam0065a1b8 (*(float8 *)A(0x65a1b8))
#define _iRam005a81a8 (*(float8 *)A(0x5a81a8))
int4 __cdecl sub_421310(void);
int4 __cdecl sub_421310(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065a1b8 = fRam005a7678 / _iRam005a81a8;
  return in_EAX;
}
#undef fRam005a7678
#undef fRam0065a1b8
#undef _iRam005a81a8

/* 421330 */
#define _iRam005a81a8 (*(float8 *)A(0x5a81a8))
#define fRam0065a1c8 (*(float8 *)A(0x65a1c8))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
int4 __cdecl sub_421330(void);
int4 __cdecl sub_421330(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065a1c8 = _iRam005a81a8 * fRam005a7680;
  return in_EAX;
}
#undef _iRam005a81a8
#undef fRam0065a1c8
#undef fRam005a7680

/* 421350 */
#define iRam005a81b0 (*(int4 *)A(0x5a81b0))
#define xRam0065a1ec (*(xunknown4 *)A(0x65a1ec))
#define iRam0065a1e8 (*(int4 *)A(0x65a1e8))
#define xRam005a81b4 (*(xunknown4 *)A(0x5a81b4))
int4 __cdecl sub_421350(void);
int4 __cdecl sub_421350(void)

{
  iRam0065a1e8 = iRam005a81b0;
  xRam0065a1ec = xRam005a81b4;
  return iRam005a81b0;
}
#undef iRam005a81b0
#undef xRam0065a1ec
#undef iRam0065a1e8
#undef xRam005a81b4

/* 421370 */
#define iRam005a81b8 (*(int4 *)A(0x5a81b8))
#define iRam0065a1d8 (*(int4 *)A(0x65a1d8))
#define xRam0065a1dc (*(xunknown4 *)A(0x65a1dc))
#define xRam005a81bc (*(xunknown4 *)A(0x5a81bc))
int4 __cdecl sub_421370(void);
int4 __cdecl sub_421370(void)

{
  iRam0065a1d8 = iRam005a81b8;
  xRam0065a1dc = xRam005a81bc;
  return iRam005a81b8;
}
#undef iRam005a81b8
#undef iRam0065a1d8
#undef xRam0065a1dc
#undef xRam005a81bc

/* 421390 */
#define iRam0065a1f8 (*(int4 *)A(0x65a1f8))
#define iRam005a81c0 (*(int4 *)A(0x5a81c0))
#define xRam005a81c4 (*(xunknown4 *)A(0x5a81c4))
#define xRam0065a1fc (*(xunknown4 *)A(0x65a1fc))
int4 __cdecl sub_421390(void);
int4 __cdecl sub_421390(void)

{
  iRam0065a1f8 = iRam005a81c0;
  xRam0065a1fc = xRam005a81c4;
  return iRam005a81c0;
}
#undef iRam0065a1f8
#undef iRam005a81c0
#undef xRam005a81c4
#undef xRam0065a1fc

/* 4213b0 */
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define fRam0065a1e0 (*(float8 *)A(0x65a1e0))
#define _iRam005a81b0 (*(float8 *)A(0x5a81b0))
int4 __cdecl sub_4213b0(void);
int4 __cdecl sub_4213b0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065a1e0 = fRam005a7668 / _iRam005a81b0;
  return in_EAX;
}
#undef fRam005a7668
#undef fRam0065a1e0
#undef _iRam005a81b0

/* 4213d0 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define fRam0065a208 (*(float8 *)A(0x65a208))
#define _iRam005a81b0 (*(float8 *)A(0x5a81b0))
int4 __cdecl sub_4213d0(void);
int4 __cdecl sub_4213d0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065a208 = _iRam005a81b0 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef fRam0065a208
#undef _iRam005a81b0

/* 4213f0 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define _iRam005a81c0 (*(float8 *)A(0x5a81c0))
#define fRam0065a1f0 (*(float8 *)A(0x65a1f0))
int4 __cdecl sub_4213f0(void);
int4 __cdecl sub_4213f0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065a1f0 = fRam005a7678 / _iRam005a81c0;
  return in_EAX;
}
#undef fRam005a7678
#undef _iRam005a81c0
#undef fRam0065a1f0

/* 421410 */
#define _iRam005a81c0 (*(float8 *)A(0x5a81c0))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define fRam0065a200 (*(float8 *)A(0x65a200))
int4 __cdecl sub_421410(void);
int4 __cdecl sub_421410(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065a200 = _iRam005a81c0 * fRam005a7680;
  return in_EAX;
}
#undef _iRam005a81c0
#undef fRam005a7680
#undef fRam0065a200

/* 421430 */
#define iRam0065a220 (*(int4 *)A(0x65a220))
#define iRam005a81c8 (*(int4 *)A(0x5a81c8))
#define xRam0065a224 (*(xunknown4 *)A(0x65a224))
#define xRam005a81cc (*(xunknown4 *)A(0x5a81cc))
int4 __cdecl sub_421430(void);
int4 __cdecl sub_421430(void)

{
  iRam0065a220 = iRam005a81c8;
  xRam0065a224 = xRam005a81cc;
  return iRam005a81c8;
}
#undef iRam0065a220
#undef iRam005a81c8
#undef xRam0065a224
#undef xRam005a81cc

/* 421450 */
#define iRam0065a210 (*(int4 *)A(0x65a210))
#define xRam005a81d4 (*(xunknown4 *)A(0x5a81d4))
#define xRam0065a214 (*(xunknown4 *)A(0x65a214))
#define iRam005a81d0 (*(int4 *)A(0x5a81d0))
int4 __cdecl sub_421450(void);
int4 __cdecl sub_421450(void)

{
  iRam0065a210 = iRam005a81d0;
  xRam0065a214 = xRam005a81d4;
  return iRam005a81d0;
}
#undef iRam0065a210
#undef xRam005a81d4
#undef xRam0065a214
#undef iRam005a81d0

/* 421470 */
#define iRam005a81d8 (*(int4 *)A(0x5a81d8))
#define xRam005a81dc (*(xunknown4 *)A(0x5a81dc))
#define xRam0065a234 (*(xunknown4 *)A(0x65a234))
#define iRam0065a230 (*(int4 *)A(0x65a230))
int4 __cdecl sub_421470(void);
int4 __cdecl sub_421470(void)

{
  iRam0065a230 = iRam005a81d8;
  xRam0065a234 = xRam005a81dc;
  return iRam005a81d8;
}
#undef iRam005a81d8
#undef xRam005a81dc
#undef xRam0065a234
#undef iRam0065a230

/* 421490 */
#define fRam0065a218 (*(float8 *)A(0x65a218))
#define _iRam005a81c8 (*(float8 *)A(0x5a81c8))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
int4 __cdecl sub_421490(void);
int4 __cdecl sub_421490(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065a218 = fRam005a7668 / _iRam005a81c8;
  return in_EAX;
}
#undef fRam0065a218
#undef _iRam005a81c8
#undef fRam005a7668

/* 4214b0 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define _iRam005a81c8 (*(float8 *)A(0x5a81c8))
#define fRam0065a240 (*(float8 *)A(0x65a240))
int4 __cdecl sub_4214b0(void);
int4 __cdecl sub_4214b0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065a240 = _iRam005a81c8 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef _iRam005a81c8
#undef fRam0065a240

/* 4214d0 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam0065a228 (*(float8 *)A(0x65a228))
#define _iRam005a81d8 (*(float8 *)A(0x5a81d8))
int4 __cdecl sub_4214d0(void);
int4 __cdecl sub_4214d0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065a228 = fRam005a7678 / _iRam005a81d8;
  return in_EAX;
}
#undef fRam005a7678
#undef fRam0065a228
#undef _iRam005a81d8

/* 4214f0 */
#define _iRam005a81d8 (*(float8 *)A(0x5a81d8))
#define fRam0065a238 (*(float8 *)A(0x65a238))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
int4 __cdecl sub_4214f0(void);
int4 __cdecl sub_4214f0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065a238 = _iRam005a81d8 * fRam005a7680;
  return in_EAX;
}
#undef _iRam005a81d8
#undef fRam0065a238
#undef fRam005a7680

/* 421510 */
#define iRam005a81e0 (*(int4 *)A(0x5a81e0))
#define xRam005a81e4 (*(xunknown4 *)A(0x5a81e4))
#define xRam0065a25c (*(xunknown4 *)A(0x65a25c))
#define iRam0065a258 (*(int4 *)A(0x65a258))
int4 __cdecl sub_421510(void);
int4 __cdecl sub_421510(void)

{
  iRam0065a258 = iRam005a81e0;
  xRam0065a25c = xRam005a81e4;
  return iRam005a81e0;
}
#undef iRam005a81e0
#undef xRam005a81e4
#undef xRam0065a25c
#undef iRam0065a258

/* 421530 */
#define xRam005a81ec (*(xunknown4 *)A(0x5a81ec))
#define iRam0065a248 (*(int4 *)A(0x65a248))
#define iRam005a81e8 (*(int4 *)A(0x5a81e8))
#define xRam0065a24c (*(xunknown4 *)A(0x65a24c))
int4 __cdecl sub_421530(void);
int4 __cdecl sub_421530(void)

{
  iRam0065a248 = iRam005a81e8;
  xRam0065a24c = xRam005a81ec;
  return iRam005a81e8;
}
#undef xRam005a81ec
#undef iRam0065a248
#undef iRam005a81e8
#undef xRam0065a24c

/* 421550 */
#define iRam0065a268 (*(int4 *)A(0x65a268))
#define iRam005a81f0 (*(int4 *)A(0x5a81f0))
#define xRam0065a26c (*(xunknown4 *)A(0x65a26c))
#define xRam005a81f4 (*(xunknown4 *)A(0x5a81f4))
int4 __cdecl sub_421550(void);
int4 __cdecl sub_421550(void)

{
  iRam0065a268 = iRam005a81f0;
  xRam0065a26c = xRam005a81f4;
  return iRam005a81f0;
}
#undef iRam0065a268
#undef iRam005a81f0
#undef xRam0065a26c
#undef xRam005a81f4

/* 421570 */
#define _iRam005a81e0 (*(float8 *)A(0x5a81e0))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define fRam0065a250 (*(float8 *)A(0x65a250))
int4 __cdecl sub_421570(void);
int4 __cdecl sub_421570(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065a250 = fRam005a7668 / _iRam005a81e0;
  return in_EAX;
}
#undef _iRam005a81e0
#undef fRam005a7668
#undef fRam0065a250

/* 421590 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define fRam0065a278 (*(float8 *)A(0x65a278))
#define _iRam005a81e0 (*(float8 *)A(0x5a81e0))
int4 __cdecl sub_421590(void);
int4 __cdecl sub_421590(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065a278 = _iRam005a81e0 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef fRam0065a278
#undef _iRam005a81e0

/* 4215b0 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam0065a260 (*(float8 *)A(0x65a260))
#define fRam005a81f0 (*(float8 *)A(0x5a81f0))
int4 __cdecl sub_4215b0(void);
int4 __cdecl sub_4215b0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065a260 = fRam005a7678 / fRam005a81f0;
  return in_EAX;
}
#undef fRam005a7678
#undef fRam0065a260
#undef fRam005a81f0

/* 4215d0 */
#define fRam005a81f0 (*(float8 *)A(0x5a81f0))
#define fRam0065a270 (*(float8 *)A(0x65a270))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
int4 __cdecl sub_4215d0(void);
int4 __cdecl sub_4215d0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065a270 = fRam005a81f0 * fRam005a7680;
  return in_EAX;
}
#undef fRam005a81f0
#undef fRam0065a270
#undef fRam005a7680

/* 4215f0 */
#define xRam005a81fc (*(xunknown4 *)A(0x5a81fc))
#define xRam0065a294 (*(xunknown4 *)A(0x65a294))
#define iRam005a81f8 (*(int4 *)A(0x5a81f8))
#define iRam0065a290 (*(int4 *)A(0x65a290))
int4 __cdecl sub_4215f0(void);
int4 __cdecl sub_4215f0(void)

{
  iRam0065a290 = iRam005a81f8;
  xRam0065a294 = xRam005a81fc;
  return iRam005a81f8;
}
#undef xRam005a81fc
#undef xRam0065a294
#undef iRam005a81f8
#undef iRam0065a290

/* 421610 */
#define iRam0065a280 (*(int4 *)A(0x65a280))
#define iRam005a8200 (*(int4 *)A(0x5a8200))
#define xRam0065a284 (*(xunknown4 *)A(0x65a284))
#define xRam005a8204 (*(xunknown4 *)A(0x5a8204))
int4 __cdecl sub_421610(void);
int4 __cdecl sub_421610(void)

{
  iRam0065a280 = iRam005a8200;
  xRam0065a284 = xRam005a8204;
  return iRam005a8200;
}
#undef iRam0065a280
#undef iRam005a8200
#undef xRam0065a284
#undef xRam005a8204

/* 421630 */
#define xRam005a820c (*(xunknown4 *)A(0x5a820c))
#define iRam0065a2a0 (*(int4 *)A(0x65a2a0))
#define xRam0065a2a4 (*(xunknown4 *)A(0x65a2a4))
#define iRam005a8208 (*(int4 *)A(0x5a8208))
int4 __cdecl sub_421630(void);
int4 __cdecl sub_421630(void)

{
  iRam0065a2a0 = iRam005a8208;
  xRam0065a2a4 = xRam005a820c;
  return iRam005a8208;
}
#undef xRam005a820c
#undef iRam0065a2a0
#undef xRam0065a2a4
#undef iRam005a8208

/* 421650 */
#define _iRam005a81f8 (*(float8 *)A(0x5a81f8))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define fRam0065a288 (*(float8 *)A(0x65a288))
int4 __cdecl sub_421650(void);
int4 __cdecl sub_421650(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065a288 = fRam005a7668 / _iRam005a81f8;
  return in_EAX;
}
#undef _iRam005a81f8
#undef fRam005a7668
#undef fRam0065a288

/* 421670 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define fRam0065a2b0 (*(float8 *)A(0x65a2b0))
#define _iRam005a81f8 (*(float8 *)A(0x5a81f8))
int4 __cdecl sub_421670(void);
int4 __cdecl sub_421670(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065a2b0 = _iRam005a81f8 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef fRam0065a2b0
#undef _iRam005a81f8

/* 421690 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define _iRam005a8208 (*(float8 *)A(0x5a8208))
#define fRam0065a298 (*(float8 *)A(0x65a298))
int4 __cdecl sub_421690(void);
int4 __cdecl sub_421690(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065a298 = fRam005a7678 / _iRam005a8208;
  return in_EAX;
}
#undef fRam005a7678
#undef _iRam005a8208
#undef fRam0065a298

/* 4216b0 */
#define _iRam005a8208 (*(float8 *)A(0x5a8208))
#define fRam0065a2a8 (*(float8 *)A(0x65a2a8))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
int4 __cdecl sub_4216b0(void);
int4 __cdecl sub_4216b0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065a2a8 = _iRam005a8208 * fRam005a7680;
  return in_EAX;
}
#undef _iRam005a8208
#undef fRam0065a2a8
#undef fRam005a7680

/* 4216d0 */
#define xRam005a8214 (*(xunknown4 *)A(0x5a8214))
#define iRam0065a2c8 (*(int4 *)A(0x65a2c8))
#define iRam005a8210 (*(int4 *)A(0x5a8210))
#define xRam0065a2cc (*(xunknown4 *)A(0x65a2cc))
int4 __cdecl sub_4216d0(void);
int4 __cdecl sub_4216d0(void)

{
  iRam0065a2c8 = iRam005a8210;
  xRam0065a2cc = xRam005a8214;
  return iRam005a8210;
}
#undef xRam005a8214
#undef iRam0065a2c8
#undef iRam005a8210
#undef xRam0065a2cc

/* 4216f0 */
#define xRam0065a2bc (*(xunknown4 *)A(0x65a2bc))
#define iRam0065a2b8 (*(int4 *)A(0x65a2b8))
#define iRam005a8218 (*(int4 *)A(0x5a8218))
#define xRam005a821c (*(xunknown4 *)A(0x5a821c))
int4 __cdecl sub_4216f0(void);
int4 __cdecl sub_4216f0(void)

{
  iRam0065a2b8 = iRam005a8218;
  xRam0065a2bc = xRam005a821c;
  return iRam005a8218;
}
#undef xRam0065a2bc
#undef iRam0065a2b8
#undef iRam005a8218
#undef xRam005a821c

/* 421710 */
#define xRam005a8224 (*(xunknown4 *)A(0x5a8224))
#define iRam0065a2d8 (*(int4 *)A(0x65a2d8))
#define iRam005a8220 (*(int4 *)A(0x5a8220))
#define xRam0065a2dc (*(xunknown4 *)A(0x65a2dc))
int4 __cdecl sub_421710(void);
int4 __cdecl sub_421710(void)

{
  iRam0065a2d8 = iRam005a8220;
  xRam0065a2dc = xRam005a8224;
  return iRam005a8220;
}
#undef xRam005a8224
#undef iRam0065a2d8
#undef iRam005a8220
#undef xRam0065a2dc

/* 421730 */
#define _iRam005a8210 (*(float8 *)A(0x5a8210))
#define fRam0065a2c0 (*(float8 *)A(0x65a2c0))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
int4 __cdecl sub_421730(void);
int4 __cdecl sub_421730(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065a2c0 = fRam005a7668 / _iRam005a8210;
  return in_EAX;
}
#undef _iRam005a8210
#undef fRam0065a2c0
#undef fRam005a7668

/* 421750 */
#define _iRam005a8210 (*(float8 *)A(0x5a8210))
#define fRam0065a2e8 (*(float8 *)A(0x65a2e8))
#define fRam005a7670 (*(float8 *)A(0x5a7670))
int4 __cdecl sub_421750(void);
int4 __cdecl sub_421750(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065a2e8 = _iRam005a8210 * fRam005a7670;
  return in_EAX;
}
#undef _iRam005a8210
#undef fRam0065a2e8
#undef fRam005a7670

/* 421770 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define _iRam005a8220 (*(float8 *)A(0x5a8220))
#define fRam0065a2d0 (*(float8 *)A(0x65a2d0))
int4 __cdecl sub_421770(void);
int4 __cdecl sub_421770(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065a2d0 = fRam005a7678 / _iRam005a8220;
  return in_EAX;
}
#undef fRam005a7678
#undef _iRam005a8220
#undef fRam0065a2d0

/* 421790 */
#define fRam0065a2e0 (*(float8 *)A(0x65a2e0))
#define _iRam005a8220 (*(float8 *)A(0x5a8220))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
int4 __cdecl sub_421790(void);
int4 __cdecl sub_421790(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065a2e0 = _iRam005a8220 * fRam005a7680;
  return in_EAX;
}
#undef fRam0065a2e0
#undef _iRam005a8220
#undef fRam005a7680

/* 4217b0 */
#define iRam005a8228 (*(int4 *)A(0x5a8228))
#define xRam0065a304 (*(xunknown4 *)A(0x65a304))
#define xRam005a822c (*(xunknown4 *)A(0x5a822c))
#define iRam0065a300 (*(int4 *)A(0x65a300))
int4 __cdecl sub_4217b0(void);
int4 __cdecl sub_4217b0(void)

{
  iRam0065a300 = iRam005a8228;
  xRam0065a304 = xRam005a822c;
  return iRam005a8228;
}
#undef iRam005a8228
#undef xRam0065a304
#undef xRam005a822c
#undef iRam0065a300

/* 4217d0 */
#define xRam005a8234 (*(xunknown4 *)A(0x5a8234))
#define iRam0065a2f0 (*(int4 *)A(0x65a2f0))
#define xRam0065a2f4 (*(xunknown4 *)A(0x65a2f4))
#define iRam005a8230 (*(int4 *)A(0x5a8230))
int4 __cdecl sub_4217d0(void);
int4 __cdecl sub_4217d0(void)

{
  iRam0065a2f0 = iRam005a8230;
  xRam0065a2f4 = xRam005a8234;
  return iRam005a8230;
}
#undef xRam005a8234
#undef iRam0065a2f0
#undef xRam0065a2f4
#undef iRam005a8230

/* 4217f0 */
#define xRam0065a314 (*(xunknown4 *)A(0x65a314))
#define iRam005a8238 (*(int4 *)A(0x5a8238))
#define iRam0065a310 (*(int4 *)A(0x65a310))
#define xRam005a823c (*(xunknown4 *)A(0x5a823c))
int4 __cdecl sub_4217f0(void);
int4 __cdecl sub_4217f0(void)

{
  iRam0065a310 = iRam005a8238;
  xRam0065a314 = xRam005a823c;
  return iRam005a8238;
}
#undef xRam0065a314
#undef iRam005a8238
#undef iRam0065a310
#undef xRam005a823c

/* 421810 */
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define fRam0065a2f8 (*(float8 *)A(0x65a2f8))
#define _iRam005a8228 (*(float8 *)A(0x5a8228))
int4 __cdecl sub_421810(void);
int4 __cdecl sub_421810(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065a2f8 = fRam005a7668 / _iRam005a8228;
  return in_EAX;
}
#undef fRam005a7668
#undef fRam0065a2f8
#undef _iRam005a8228

/* 421830 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define fRam0065a320 (*(float8 *)A(0x65a320))
#define _iRam005a8228 (*(float8 *)A(0x5a8228))
int4 __cdecl sub_421830(void);
int4 __cdecl sub_421830(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065a320 = _iRam005a8228 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef fRam0065a320
#undef _iRam005a8228

/* 421850 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define _iRam005a8238 (*(float8 *)A(0x5a8238))
#define fRam0065a308 (*(float8 *)A(0x65a308))
int4 __cdecl sub_421850(void);
int4 __cdecl sub_421850(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065a308 = fRam005a7678 / _iRam005a8238;
  return in_EAX;
}
#undef fRam005a7678
#undef _iRam005a8238
#undef fRam0065a308

/* 421870 */
#define fRam0065a318 (*(float8 *)A(0x65a318))
#define _iRam005a8238 (*(float8 *)A(0x5a8238))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
int4 __cdecl sub_421870(void);
int4 __cdecl sub_421870(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065a318 = _iRam005a8238 * fRam005a7680;
  return in_EAX;
}
#undef fRam0065a318
#undef _iRam005a8238
#undef fRam005a7680

/* 421890 */
#define iRam005a8240 (*(int4 *)A(0x5a8240))
#define xRam0065a33c (*(xunknown4 *)A(0x65a33c))
#define xRam005a8244 (*(xunknown4 *)A(0x5a8244))
#define iRam0065a338 (*(int4 *)A(0x65a338))
int4 __cdecl sub_421890(void);
int4 __cdecl sub_421890(void)

{
  iRam0065a338 = iRam005a8240;
  xRam0065a33c = xRam005a8244;
  return iRam005a8240;
}
#undef iRam005a8240
#undef xRam0065a33c
#undef xRam005a8244
#undef iRam0065a338

/* 4218b0 */
#define iRam005a8248 (*(int4 *)A(0x5a8248))
#define xRam0065a32c (*(xunknown4 *)A(0x65a32c))
#define xRam005a824c (*(xunknown4 *)A(0x5a824c))
#define iRam0065a328 (*(int4 *)A(0x65a328))
int4 __cdecl sub_4218b0(void);
int4 __cdecl sub_4218b0(void)

{
  iRam0065a328 = iRam005a8248;
  xRam0065a32c = xRam005a824c;
  return iRam005a8248;
}
#undef iRam005a8248
#undef xRam0065a32c
#undef xRam005a824c
#undef iRam0065a328

/* 4218d0 */
#define xRam0065a34c (*(xunknown4 *)A(0x65a34c))
#define xRam005a8254 (*(xunknown4 *)A(0x5a8254))
#define iRam0065a348 (*(int4 *)A(0x65a348))
#define iRam005a8250 (*(int4 *)A(0x5a8250))
int4 __cdecl sub_4218d0(void);
int4 __cdecl sub_4218d0(void)

{
  iRam0065a348 = iRam005a8250;
  xRam0065a34c = xRam005a8254;
  return iRam005a8250;
}
#undef xRam0065a34c
#undef xRam005a8254
#undef iRam0065a348
#undef iRam005a8250

/* 4218f0 */
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define fRam0065a330 (*(float8 *)A(0x65a330))
#define fRam005a8240 (*(float8 *)A(0x5a8240))
int4 __cdecl sub_4218f0(void);
int4 __cdecl sub_4218f0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065a330 = fRam005a7668 / fRam005a8240;
  return in_EAX;
}
#undef fRam005a7668
#undef fRam0065a330
#undef fRam005a8240

/* 421910 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define fRam0065a358 (*(float8 *)A(0x65a358))
#define fRam005a8240 (*(float8 *)A(0x5a8240))
int4 __cdecl sub_421910(void);
int4 __cdecl sub_421910(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065a358 = fRam005a8240 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef fRam0065a358
#undef fRam005a8240

/* 421930 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam0065a340 (*(float8 *)A(0x65a340))
#define _iRam005a8250 (*(float8 *)A(0x5a8250))
int4 __cdecl sub_421930(void);
int4 __cdecl sub_421930(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065a340 = fRam005a7678 / _iRam005a8250;
  return in_EAX;
}
#undef fRam005a7678
#undef fRam0065a340
#undef _iRam005a8250

/* 421950 */
#define fRam0065a350 (*(float8 *)A(0x65a350))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define _iRam005a8250 (*(float8 *)A(0x5a8250))
int4 __cdecl sub_421950(void);
int4 __cdecl sub_421950(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065a350 = _iRam005a8250 * fRam005a7680;
  return in_EAX;
}
#undef fRam0065a350
#undef fRam005a7680
#undef _iRam005a8250

/* 421970 */
#define xRam005a825c (*(xunknown4 *)A(0x5a825c))
#define xRam0065a374 (*(xunknown4 *)A(0x65a374))
#define iRam0065a370 (*(int4 *)A(0x65a370))
#define iRam005a8258 (*(int4 *)A(0x5a8258))
int4 __cdecl sub_421970(void);
int4 __cdecl sub_421970(void)

{
  iRam0065a370 = iRam005a8258;
  xRam0065a374 = xRam005a825c;
  return iRam005a8258;
}
#undef xRam005a825c
#undef xRam0065a374
#undef iRam0065a370
#undef iRam005a8258

/* 421990 */
#define xRam0065a364 (*(xunknown4 *)A(0x65a364))
#define iRam005a8260 (*(int4 *)A(0x5a8260))
#define xRam005a8264 (*(xunknown4 *)A(0x5a8264))
#define iRam0065a360 (*(int4 *)A(0x65a360))
int4 __cdecl sub_421990(void);
int4 __cdecl sub_421990(void)

{
  iRam0065a360 = iRam005a8260;
  xRam0065a364 = xRam005a8264;
  return iRam005a8260;
}
#undef xRam0065a364
#undef iRam005a8260
#undef xRam005a8264
#undef iRam0065a360

/* 4219b0 */
#define xRam0065a384 (*(xunknown4 *)A(0x65a384))
#define xRam005a826c (*(xunknown4 *)A(0x5a826c))
#define iRam0065a380 (*(int4 *)A(0x65a380))
#define iRam005a8268 (*(int4 *)A(0x5a8268))
int4 __cdecl sub_4219b0(void);
int4 __cdecl sub_4219b0(void)

{
  iRam0065a380 = iRam005a8268;
  xRam0065a384 = xRam005a826c;
  return iRam005a8268;
}
#undef xRam0065a384
#undef xRam005a826c
#undef iRam0065a380
#undef iRam005a8268

/* 4219d0 */
#define fRam0065a368 (*(float8 *)A(0x65a368))
#define _iRam005a8258 (*(float8 *)A(0x5a8258))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
int4 __cdecl sub_4219d0(void);
int4 __cdecl sub_4219d0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065a368 = fRam005a7668 / _iRam005a8258;
  return in_EAX;
}
#undef fRam0065a368
#undef _iRam005a8258
#undef fRam005a7668

/* 4219f0 */
#define fRam0065a390 (*(float8 *)A(0x65a390))
#define _iRam005a8258 (*(float8 *)A(0x5a8258))
#define fRam005a7670 (*(float8 *)A(0x5a7670))
int4 __cdecl sub_4219f0(void);
int4 __cdecl sub_4219f0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065a390 = _iRam005a8258 * fRam005a7670;
  return in_EAX;
}
#undef fRam0065a390
#undef _iRam005a8258
#undef fRam005a7670

/* 421a10 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam0065a378 (*(float8 *)A(0x65a378))
#define _iRam005a8268 (*(float8 *)A(0x5a8268))
int4 __cdecl sub_421a10(void);
int4 __cdecl sub_421a10(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065a378 = fRam005a7678 / _iRam005a8268;
  return in_EAX;
}
#undef fRam005a7678
#undef fRam0065a378
#undef _iRam005a8268

/* 421a30 */
#define _iRam005a8268 (*(float8 *)A(0x5a8268))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define fRam0065a388 (*(float8 *)A(0x65a388))
int4 __cdecl sub_421a30(void);
int4 __cdecl sub_421a30(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065a388 = _iRam005a8268 * fRam005a7680;
  return in_EAX;
}
#undef _iRam005a8268
#undef fRam005a7680
#undef fRam0065a388

/* 421b50 */
#define iRam0065a3d0 (*(int4 *)A(0x65a3d0))
#define xRam005a8294 (*(xunknown4 *)A(0x5a8294))
#define xRam0065a3d4 (*(xunknown4 *)A(0x65a3d4))
#define iRam005a8290 (*(int4 *)A(0x5a8290))
int4 __cdecl sub_421b50(void);
int4 __cdecl sub_421b50(void)

{
  iRam0065a3d0 = iRam005a8290;
  xRam0065a3d4 = xRam005a8294;
  return iRam005a8290;
}
#undef iRam0065a3d0
#undef xRam005a8294
#undef xRam0065a3d4
#undef iRam005a8290

/* 421b70 */
#define iRam0065a3f0 (*(int4 *)A(0x65a3f0))
#define iRam005a8298 (*(int4 *)A(0x5a8298))
#define xRam0065a3f4 (*(xunknown4 *)A(0x65a3f4))
#define xRam005a829c (*(xunknown4 *)A(0x5a829c))
int4 __cdecl sub_421b70(void);
int4 __cdecl sub_421b70(void)

{
  iRam0065a3f0 = iRam005a8298;
  xRam0065a3f4 = xRam005a829c;
  return iRam005a8298;
}
#undef iRam0065a3f0
#undef iRam005a8298
#undef xRam0065a3f4
#undef xRam005a829c

/* 421b90 */
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define _iRam005a8288 (*(float8 *)A(0x5a8288))
#define fRam0065a3d8 (*(float8 *)A(0x65a3d8))
int4 __cdecl sub_421b90(void);
int4 __cdecl sub_421b90(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065a3d8 = fRam005a7668 / _iRam005a8288;
  return in_EAX;
}
#undef fRam005a7668
#undef _iRam005a8288
#undef fRam0065a3d8

/* 421bb0 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define fRam0065a400 (*(float8 *)A(0x65a400))
#define _iRam005a8288 (*(float8 *)A(0x5a8288))
int4 __cdecl sub_421bb0(void);
int4 __cdecl sub_421bb0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065a400 = _iRam005a8288 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef fRam0065a400
#undef _iRam005a8288

/* 421bd0 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam0065a3e8 (*(float8 *)A(0x65a3e8))
#define _iRam005a8298 (*(float8 *)A(0x5a8298))
int4 __cdecl sub_421bd0(void);
int4 __cdecl sub_421bd0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065a3e8 = fRam005a7678 / _iRam005a8298;
  return in_EAX;
}
#undef fRam005a7678
#undef fRam0065a3e8
#undef _iRam005a8298

/* 421bf0 */
#define fRam0065a3f8 (*(float8 *)A(0x65a3f8))
#define fRam005a8298 (*(float8 *)A(0x5a8298))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
int4 __cdecl sub_421bf0(void);
int4 __cdecl sub_421bf0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065a3f8 = fRam005a8298 * fRam005a7680;
  return in_EAX;
}
#undef fRam0065a3f8
#undef fRam005a8298
#undef fRam005a7680

/* 421c10 */
#define iRam005a82a0 (*(int4 *)A(0x5a82a0))
#define iRam0065a418 (*(int4 *)A(0x65a418))
#define xRam0065a41c (*(xunknown4 *)A(0x65a41c))
#define xRam005a82a4 (*(xunknown4 *)A(0x5a82a4))
int4 __cdecl sub_421c10(void);
int4 __cdecl sub_421c10(void)

{
  iRam0065a418 = iRam005a82a0;
  xRam0065a41c = xRam005a82a4;
  return iRam005a82a0;
}
#undef iRam005a82a0
#undef iRam0065a418
#undef xRam0065a41c
#undef xRam005a82a4

/* 421c30 */
#define iRam005a82a8 (*(int4 *)A(0x5a82a8))
#define xRam005a82ac (*(xunknown4 *)A(0x5a82ac))
#define iRam0065a408 (*(int4 *)A(0x65a408))
#define xRam0065a40c (*(xunknown4 *)A(0x65a40c))
int4 __cdecl sub_421c30(void);
int4 __cdecl sub_421c30(void)

{
  iRam0065a408 = iRam005a82a8;
  xRam0065a40c = xRam005a82ac;
  return iRam005a82a8;
}
#undef iRam005a82a8
#undef xRam005a82ac
#undef iRam0065a408
#undef xRam0065a40c

/* 421a50 */
#define iRam0065a3a8 (*(int4 *)A(0x65a3a8))
#define iRam005a8270 (*(int4 *)A(0x5a8270))
#define xRam005a8274 (*(xunknown4 *)A(0x5a8274))
#define xRam0065a3ac (*(xunknown4 *)A(0x65a3ac))
int4 __cdecl sub_421a50(void);
int4 __cdecl sub_421a50(void)

{
  iRam0065a3a8 = iRam005a8270;
  xRam0065a3ac = xRam005a8274;
  return iRam005a8270;
}
#undef iRam0065a3a8
#undef iRam005a8270
#undef xRam005a8274
#undef xRam0065a3ac

/* 421a70 */
#define xRam0065a39c (*(xunknown4 *)A(0x65a39c))
#define iRam0065a398 (*(int4 *)A(0x65a398))
#define xRam005a827c (*(xunknown4 *)A(0x5a827c))
#define iRam005a8278 (*(int4 *)A(0x5a8278))
int4 __cdecl sub_421a70(void);
int4 __cdecl sub_421a70(void)

{
  iRam0065a398 = iRam005a8278;
  xRam0065a39c = xRam005a827c;
  return iRam005a8278;
}
#undef xRam0065a39c
#undef iRam0065a398
#undef xRam005a827c
#undef iRam005a8278

/* 421a90 */
#define iRam005a8280 (*(int4 *)A(0x5a8280))
#define iRam0065a3b8 (*(int4 *)A(0x65a3b8))
#define xRam005a8284 (*(xunknown4 *)A(0x5a8284))
#define xRam0065a3bc (*(xunknown4 *)A(0x65a3bc))
int4 __cdecl sub_421a90(void);
int4 __cdecl sub_421a90(void)

{
  iRam0065a3b8 = iRam005a8280;
  xRam0065a3bc = xRam005a8284;
  return iRam005a8280;
}
#undef iRam005a8280
#undef iRam0065a3b8
#undef xRam005a8284
#undef xRam0065a3bc

/* 421ab0 */
#define _iRam005a8270 (*(float8 *)A(0x5a8270))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define fRam0065a3a0 (*(float8 *)A(0x65a3a0))
int4 __cdecl sub_421ab0(void);
int4 __cdecl sub_421ab0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065a3a0 = fRam005a7668 / _iRam005a8270;
  return in_EAX;
}
#undef _iRam005a8270
#undef fRam005a7668
#undef fRam0065a3a0

/* 421ad0 */
#define _iRam005a8270 (*(float8 *)A(0x5a8270))
#define fRam0065a3c8 (*(float8 *)A(0x65a3c8))
#define fRam005a7670 (*(float8 *)A(0x5a7670))
int4 __cdecl sub_421ad0(void);
int4 __cdecl sub_421ad0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065a3c8 = _iRam005a8270 * fRam005a7670;
  return in_EAX;
}
#undef _iRam005a8270
#undef fRam0065a3c8
#undef fRam005a7670

/* 421af0 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam0065a3b0 (*(float8 *)A(0x65a3b0))
#define _iRam005a8280 (*(float8 *)A(0x5a8280))
int4 __cdecl sub_421af0(void);
int4 __cdecl sub_421af0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065a3b0 = fRam005a7678 / _iRam005a8280;
  return in_EAX;
}
#undef fRam005a7678
#undef fRam0065a3b0
#undef _iRam005a8280

/* 421b10 */
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define fRam0065a3c0 (*(float8 *)A(0x65a3c0))
#define _iRam005a8280 (*(float8 *)A(0x5a8280))
int4 __cdecl sub_421b10(void);
int4 __cdecl sub_421b10(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065a3c0 = _iRam005a8280 * fRam005a7680;
  return in_EAX;
}
#undef fRam005a7680
#undef fRam0065a3c0
#undef _iRam005a8280

/* 421b30 */
#define xRam0065a3e4 (*(xunknown4 *)A(0x65a3e4))
#define xRam005a828c (*(xunknown4 *)A(0x5a828c))
#define iRam005a8288 (*(int4 *)A(0x5a8288))
#define iRam0065a3e0 (*(int4 *)A(0x65a3e0))
int4 __cdecl sub_421b30(void);
int4 __cdecl sub_421b30(void)

{
  iRam0065a3e0 = iRam005a8288;
  xRam0065a3e4 = xRam005a828c;
  return iRam005a8288;
}
#undef xRam0065a3e4
#undef xRam005a828c
#undef iRam005a8288
#undef iRam0065a3e0

/* 421c50 */
#define iRam005a82b0 (*(int4 *)A(0x5a82b0))
#define iRam0065a428 (*(int4 *)A(0x65a428))
#define xRam0065a42c (*(xunknown4 *)A(0x65a42c))
#define xRam005a82b4 (*(xunknown4 *)A(0x5a82b4))
int4 __cdecl sub_421c50(void);
int4 __cdecl sub_421c50(void)

{
  iRam0065a428 = iRam005a82b0;
  xRam0065a42c = xRam005a82b4;
  return iRam005a82b0;
}
#undef iRam005a82b0
#undef iRam0065a428
#undef xRam0065a42c
#undef xRam005a82b4

/* 421c70 */
#define fRam0065a410 (*(float8 *)A(0x65a410))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define _iRam005a82a0 (*(float8 *)A(0x5a82a0))
int4 __cdecl sub_421c70(void);
int4 __cdecl sub_421c70(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065a410 = fRam005a7668 / _iRam005a82a0;
  return in_EAX;
}
#undef fRam0065a410
#undef fRam005a7668
#undef _iRam005a82a0

/* 421c90 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define fRam0065a438 (*(float8 *)A(0x65a438))
#define _iRam005a82a0 (*(float8 *)A(0x5a82a0))
int4 __cdecl sub_421c90(void);
int4 __cdecl sub_421c90(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065a438 = _iRam005a82a0 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef fRam0065a438
#undef _iRam005a82a0

/* 421cb0 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define _iRam005a82b0 (*(float8 *)A(0x5a82b0))
#define fRam0065a420 (*(float8 *)A(0x65a420))
int4 __cdecl sub_421cb0(void);
int4 __cdecl sub_421cb0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065a420 = fRam005a7678 / _iRam005a82b0;
  return in_EAX;
}
#undef fRam005a7678
#undef _iRam005a82b0
#undef fRam0065a420

/* 421cd0 */
#define fRam0065a430 (*(float8 *)A(0x65a430))
#define _iRam005a82b0 (*(float8 *)A(0x5a82b0))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
int4 __cdecl sub_421cd0(void);
int4 __cdecl sub_421cd0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065a430 = _iRam005a82b0 * fRam005a7680;
  return in_EAX;
}
#undef fRam0065a430
#undef _iRam005a82b0
#undef fRam005a7680

/* 421cf0 */
#define xRam0065a454 (*(xunknown4 *)A(0x65a454))
#define xRam005a82bc (*(xunknown4 *)A(0x5a82bc))
#define iRam005a82b8 (*(int4 *)A(0x5a82b8))
#define iRam0065a450 (*(int4 *)A(0x65a450))
int4 __cdecl sub_421cf0(void);
int4 __cdecl sub_421cf0(void)

{
  iRam0065a450 = iRam005a82b8;
  xRam0065a454 = xRam005a82bc;
  return iRam005a82b8;
}
#undef xRam0065a454
#undef xRam005a82bc
#undef iRam005a82b8
#undef iRam0065a450

/* 421d10 */
#define xRam005a82c4 (*(xunknown4 *)A(0x5a82c4))
#define iRam005a82c0 (*(int4 *)A(0x5a82c0))
#define xRam0065a444 (*(xunknown4 *)A(0x65a444))
#define iRam0065a440 (*(int4 *)A(0x65a440))
int4 __cdecl sub_421d10(void);
int4 __cdecl sub_421d10(void)

{
  iRam0065a440 = iRam005a82c0;
  xRam0065a444 = xRam005a82c4;
  return iRam005a82c0;
}
#undef xRam005a82c4
#undef iRam005a82c0
#undef xRam0065a444
#undef iRam0065a440

/* 421d30 */
#define iRam0065a460 (*(int4 *)A(0x65a460))
#define iRam005a82c8 (*(int4 *)A(0x5a82c8))
#define xRam005a82cc (*(xunknown4 *)A(0x5a82cc))
#define xRam0065a464 (*(xunknown4 *)A(0x65a464))
int4 __cdecl sub_421d30(void);
int4 __cdecl sub_421d30(void)

{
  iRam0065a460 = iRam005a82c8;
  xRam0065a464 = xRam005a82cc;
  return iRam005a82c8;
}
#undef iRam0065a460
#undef iRam005a82c8
#undef xRam005a82cc
#undef xRam0065a464

/* 421d50 */
#define fRam0065a448 (*(float8 *)A(0x65a448))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define _iRam005a82b8 (*(float8 *)A(0x5a82b8))
int4 __cdecl sub_421d50(void);
int4 __cdecl sub_421d50(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065a448 = fRam005a7668 / _iRam005a82b8;
  return in_EAX;
}
#undef fRam0065a448
#undef fRam005a7668
#undef _iRam005a82b8

/* 421d70 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define fRam0065a470 (*(float8 *)A(0x65a470))
#define _iRam005a82b8 (*(float8 *)A(0x5a82b8))
int4 __cdecl sub_421d70(void);
int4 __cdecl sub_421d70(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065a470 = _iRam005a82b8 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef fRam0065a470
#undef _iRam005a82b8

/* 421d90 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam0065a458 (*(float8 *)A(0x65a458))
#define _iRam005a82c8 (*(float8 *)A(0x5a82c8))
int4 __cdecl sub_421d90(void);
int4 __cdecl sub_421d90(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065a458 = fRam005a7678 / _iRam005a82c8;
  return in_EAX;
}
#undef fRam005a7678
#undef fRam0065a458
#undef _iRam005a82c8

/* 421db0 */
#define fRam0065a468 (*(float8 *)A(0x65a468))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define _iRam005a82c8 (*(float8 *)A(0x5a82c8))
int4 __cdecl sub_421db0(void);
int4 __cdecl sub_421db0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065a468 = _iRam005a82c8 * fRam005a7680;
  return in_EAX;
}
#undef fRam0065a468
#undef fRam005a7680
#undef _iRam005a82c8

/* 421dd0 */
#define iRam005a82d0 (*(int4 *)A(0x5a82d0))
#define xRam0065a48c (*(xunknown4 *)A(0x65a48c))
#define iRam0065a488 (*(int4 *)A(0x65a488))
#define xRam005a82d4 (*(xunknown4 *)A(0x5a82d4))
int4 __cdecl sub_421dd0(void);
int4 __cdecl sub_421dd0(void)

{
  iRam0065a488 = iRam005a82d0;
  xRam0065a48c = xRam005a82d4;
  return iRam005a82d0;
}
#undef iRam005a82d0
#undef xRam0065a48c
#undef iRam0065a488
#undef xRam005a82d4

/* 421df0 */
#define iRam005a82d8 (*(int4 *)A(0x5a82d8))
#define iRam0065a478 (*(int4 *)A(0x65a478))
#define xRam0065a47c (*(xunknown4 *)A(0x65a47c))
#define xRam005a82dc (*(xunknown4 *)A(0x5a82dc))
int4 __cdecl sub_421df0(void);
int4 __cdecl sub_421df0(void)

{
  iRam0065a478 = iRam005a82d8;
  xRam0065a47c = xRam005a82dc;
  return iRam005a82d8;
}
#undef iRam005a82d8
#undef iRam0065a478
#undef xRam0065a47c
#undef xRam005a82dc

/* 421e10 */
#define iRam0065a498 (*(int4 *)A(0x65a498))
#define iRam005a82e0 (*(int4 *)A(0x5a82e0))
#define xRam005a82e4 (*(xunknown4 *)A(0x5a82e4))
#define xRam0065a49c (*(xunknown4 *)A(0x65a49c))
int4 __cdecl sub_421e10(void);
int4 __cdecl sub_421e10(void)

{
  iRam0065a498 = iRam005a82e0;
  xRam0065a49c = xRam005a82e4;
  return iRam005a82e0;
}
#undef iRam0065a498
#undef iRam005a82e0
#undef xRam005a82e4
#undef xRam0065a49c

/* 421e30 */
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define _iRam005a82d0 (*(float8 *)A(0x5a82d0))
#define fRam0065a480 (*(float8 *)A(0x65a480))
int4 __cdecl sub_421e30(void);
int4 __cdecl sub_421e30(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065a480 = fRam005a7668 / _iRam005a82d0;
  return in_EAX;
}
#undef fRam005a7668
#undef _iRam005a82d0
#undef fRam0065a480

/* 421e50 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define _iRam005a82d0 (*(float8 *)A(0x5a82d0))
#define fRam0065a4a8 (*(float8 *)A(0x65a4a8))
int4 __cdecl sub_421e50(void);
int4 __cdecl sub_421e50(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065a4a8 = _iRam005a82d0 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef _iRam005a82d0
#undef fRam0065a4a8

/* 421e70 */
#define fRam0065a490 (*(float8 *)A(0x65a490))
#define _iRam005a82e0 (*(float8 *)A(0x5a82e0))
#define fRam005a7678 (*(float8 *)A(0x5a7678))
int4 __cdecl sub_421e70(void);
int4 __cdecl sub_421e70(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065a490 = fRam005a7678 / _iRam005a82e0;
  return in_EAX;
}
#undef fRam0065a490
#undef _iRam005a82e0
#undef fRam005a7678

/* 421e90 */
#define fRam0065a4a0 (*(float8 *)A(0x65a4a0))
#define _iRam005a82e0 (*(float8 *)A(0x5a82e0))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
int4 __cdecl sub_421e90(void);
int4 __cdecl sub_421e90(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065a4a0 = _iRam005a82e0 * fRam005a7680;
  return in_EAX;
}
#undef fRam0065a4a0
#undef _iRam005a82e0
#undef fRam005a7680

/* 421eb0 */
#define iRam005a82e8 (*(int4 *)A(0x5a82e8))
#define iRam0065a4c0 (*(int4 *)A(0x65a4c0))
#define xRam0065a4c4 (*(xunknown4 *)A(0x65a4c4))
#define xRam005a82ec (*(xunknown4 *)A(0x5a82ec))
int4 __cdecl sub_421eb0(void);
int4 __cdecl sub_421eb0(void)

{
  iRam0065a4c0 = iRam005a82e8;
  xRam0065a4c4 = xRam005a82ec;
  return iRam005a82e8;
}
#undef iRam005a82e8
#undef iRam0065a4c0
#undef xRam0065a4c4
#undef xRam005a82ec

/* 421ed0 */
#define iRam005a82f0 (*(int4 *)A(0x5a82f0))
#define iRam0065a4b0 (*(int4 *)A(0x65a4b0))
#define xRam0065a4b4 (*(xunknown4 *)A(0x65a4b4))
#define xRam005a82f4 (*(xunknown4 *)A(0x5a82f4))
int4 __cdecl sub_421ed0(void);
int4 __cdecl sub_421ed0(void)

{
  iRam0065a4b0 = iRam005a82f0;
  xRam0065a4b4 = xRam005a82f4;
  return iRam005a82f0;
}
#undef iRam005a82f0
#undef iRam0065a4b0
#undef xRam0065a4b4
#undef xRam005a82f4

/* 421ef0 */
#define xRam0065a4d4 (*(xunknown4 *)A(0x65a4d4))
#define iRam0065a4d0 (*(int4 *)A(0x65a4d0))
#define xRam005a82fc (*(xunknown4 *)A(0x5a82fc))
#define iRam005a82f8 (*(int4 *)A(0x5a82f8))
int4 __cdecl sub_421ef0(void);
int4 __cdecl sub_421ef0(void)

{
  iRam0065a4d0 = iRam005a82f8;
  xRam0065a4d4 = xRam005a82fc;
  return iRam005a82f8;
}
#undef xRam0065a4d4
#undef iRam0065a4d0
#undef xRam005a82fc
#undef iRam005a82f8

/* 421f10 */
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define fRam0065a4b8 (*(float8 *)A(0x65a4b8))
#define fRam005a82e8 (*(float8 *)A(0x5a82e8))
int4 __cdecl sub_421f10(void);
int4 __cdecl sub_421f10(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065a4b8 = fRam005a7668 / fRam005a82e8;
  return in_EAX;
}
#undef fRam005a7668
#undef fRam0065a4b8
#undef fRam005a82e8

/* 421f30 */
#define fRam005a82e8 (*(float8 *)A(0x5a82e8))
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define fRam0065a4e0 (*(float8 *)A(0x65a4e0))
int4 __cdecl sub_421f30(void);
int4 __cdecl sub_421f30(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065a4e0 = fRam005a82e8 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a82e8
#undef fRam005a7670
#undef fRam0065a4e0

/* 421f50 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam0065a4c8 (*(float8 *)A(0x65a4c8))
#define fRam005a82f8 (*(float8 *)A(0x5a82f8))
int4 __cdecl sub_421f50(void);
int4 __cdecl sub_421f50(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065a4c8 = fRam005a7678 / fRam005a82f8;
  return in_EAX;
}
#undef fRam005a7678
#undef fRam0065a4c8
#undef fRam005a82f8

/* 421f70 */
#define fRam005a82f8 (*(float8 *)A(0x5a82f8))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define fRam0065a4d8 (*(float8 *)A(0x65a4d8))
int4 __cdecl sub_421f70(void);
int4 __cdecl sub_421f70(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065a4d8 = fRam005a82f8 * fRam005a7680;
  return in_EAX;
}
#undef fRam005a82f8
#undef fRam005a7680
#undef fRam0065a4d8

/* 421f90 */
#define xRam0065a4fc (*(xunknown4 *)A(0x65a4fc))
#define iRam0065a4f8 (*(int4 *)A(0x65a4f8))
#define xRam005a8304 (*(xunknown4 *)A(0x5a8304))
#define iRam005a8300 (*(int4 *)A(0x5a8300))
int4 __cdecl sub_421f90(void);
int4 __cdecl sub_421f90(void)

{
  iRam0065a4f8 = iRam005a8300;
  xRam0065a4fc = xRam005a8304;
  return iRam005a8300;
}
#undef xRam0065a4fc
#undef iRam0065a4f8
#undef xRam005a8304
#undef iRam005a8300

/* 421fb0 */
#define xRam0065a4ec (*(xunknown4 *)A(0x65a4ec))
#define iRam0065a4e8 (*(int4 *)A(0x65a4e8))
#define iRam005a8308 (*(int4 *)A(0x5a8308))
#define xRam005a830c (*(xunknown4 *)A(0x5a830c))
int4 __cdecl sub_421fb0(void);
int4 __cdecl sub_421fb0(void)

{
  iRam0065a4e8 = iRam005a8308;
  xRam0065a4ec = xRam005a830c;
  return iRam005a8308;
}
#undef xRam0065a4ec
#undef iRam0065a4e8
#undef iRam005a8308
#undef xRam005a830c

/* 421fd0 */
#define iRam0065a508 (*(int4 *)A(0x65a508))
#define iRam005a8310 (*(int4 *)A(0x5a8310))
#define xRam0065a50c (*(xunknown4 *)A(0x65a50c))
#define xRam005a8314 (*(xunknown4 *)A(0x5a8314))
int4 __cdecl sub_421fd0(void);
int4 __cdecl sub_421fd0(void)

{
  iRam0065a508 = iRam005a8310;
  xRam0065a50c = xRam005a8314;
  return iRam005a8310;
}
#undef iRam0065a508
#undef iRam005a8310
#undef xRam0065a50c
#undef xRam005a8314

/* 421ff0 */
#define _iRam005a8300 (*(float8 *)A(0x5a8300))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define fRam0065a4f0 (*(float8 *)A(0x65a4f0))
int4 __cdecl sub_421ff0(void);
int4 __cdecl sub_421ff0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065a4f0 = fRam005a7668 / _iRam005a8300;
  return in_EAX;
}
#undef _iRam005a8300
#undef fRam005a7668
#undef fRam0065a4f0
