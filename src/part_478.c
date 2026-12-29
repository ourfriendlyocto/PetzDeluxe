#include "petz.h"

/* 478150 */
#define xRam005aa6ec (*(xunknown4 *)A(0x5aa6ec))
#define iRam006688d0 (*(int4 *)A(0x6688d0))
#define iRam005aa6e8 (*(int4 *)A(0x5aa6e8))
#define xRam006688d4 (*(xunknown4 *)A(0x6688d4))
int4 __cdecl sub_478150(void);
int4 __cdecl sub_478150(void)

{
  iRam006688d0 = iRam005aa6e8;
  xRam006688d4 = xRam005aa6ec;
  return iRam005aa6e8;
}
#undef xRam005aa6ec
#undef iRam006688d0
#undef iRam005aa6e8
#undef xRam006688d4

/* 478170 */
#define iRam005aa6f0 (*(int4 *)A(0x5aa6f0))
#define xRam006658c4 (*(xunknown4 *)A(0x6658c4))
#define iRam006658c0 (*(int4 *)A(0x6658c0))
#define xRam005aa6f4 (*(xunknown4 *)A(0x5aa6f4))
int4 __cdecl sub_478170(void);
int4 __cdecl sub_478170(void)

{
  iRam006658c0 = iRam005aa6f0;
  xRam006658c4 = xRam005aa6f4;
  return iRam005aa6f0;
}
#undef iRam005aa6f0
#undef xRam006658c4
#undef iRam006658c0
#undef xRam005aa6f4

/* 478190 */
#define iRam006688e0 (*(int4 *)A(0x6688e0))
#define iRam005aa6f8 (*(int4 *)A(0x5aa6f8))
#define xRam006688e4 (*(xunknown4 *)A(0x6688e4))
#define xRam005aa6fc (*(xunknown4 *)A(0x5aa6fc))
int4 __cdecl sub_478190(void);
int4 __cdecl sub_478190(void)

{
  iRam006688e0 = iRam005aa6f8;
  xRam006688e4 = xRam005aa6fc;
  return iRam005aa6f8;
}
#undef iRam006688e0
#undef iRam005aa6f8
#undef xRam006688e4
#undef xRam005aa6fc

/* 4781b0 */
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define _iRam005aa6e8 (*(float8 *)A(0x5aa6e8))
#define fRam006658c8 (*(float8 *)A(0x6658c8))
int4 __cdecl sub_4781b0(void);
int4 __cdecl sub_4781b0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam006658c8 = fRam005a7668 / _iRam005aa6e8;
  return in_EAX;
}
#undef fRam005a7668
#undef _iRam005aa6e8
#undef fRam006658c8

/* 4781d0 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define fRam006688f0 (*(float8 *)A(0x6688f0))
#define _iRam005aa6e8 (*(float8 *)A(0x5aa6e8))
int4 __cdecl sub_4781d0(void);
int4 __cdecl sub_4781d0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam006688f0 = _iRam005aa6e8 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef fRam006688f0
#undef _iRam005aa6e8

/* 4781f0 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam006688d8 (*(float8 *)A(0x6688d8))
#define _iRam005aa6f8 (*(float8 *)A(0x5aa6f8))
int4 __cdecl sub_4781f0(void);
int4 __cdecl sub_4781f0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam006688d8 = fRam005a7678 / _iRam005aa6f8;
  return in_EAX;
}
#undef fRam005a7678
#undef fRam006688d8
#undef _iRam005aa6f8

/* 478210 */
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define fRam006688e8 (*(float8 *)A(0x6688e8))
#define _iRam005aa6f8 (*(float8 *)A(0x5aa6f8))
int4 __cdecl sub_478210(void);
int4 __cdecl sub_478210(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam006688e8 = _iRam005aa6f8 * fRam005a7680;
  return in_EAX;
}
#undef fRam005a7680
#undef fRam006688e8
#undef _iRam005aa6f8

/* 478230 */
#define iRam00668908 (*(int4 *)A(0x668908))
#define xRam005aa704 (*(xunknown4 *)A(0x5aa704))
#define iRam005aa700 (*(int4 *)A(0x5aa700))
#define xRam0066890c (*(xunknown4 *)A(0x66890c))
int4 __cdecl sub_478230(void);
int4 __cdecl sub_478230(void)

{
  iRam00668908 = iRam005aa700;
  xRam0066890c = xRam005aa704;
  return iRam005aa700;
}
#undef iRam00668908
#undef xRam005aa704
#undef iRam005aa700
#undef xRam0066890c

/* 478250 */
#define iRam005aa708 (*(int4 *)A(0x5aa708))
#define xRam005aa70c (*(xunknown4 *)A(0x5aa70c))
#define xRam006688fc (*(xunknown4 *)A(0x6688fc))
#define iRam006688f8 (*(int4 *)A(0x6688f8))
int4 __cdecl sub_478250(void);
int4 __cdecl sub_478250(void)

{
  iRam006688f8 = iRam005aa708;
  xRam006688fc = xRam005aa70c;
  return iRam005aa708;
}
#undef iRam005aa708
#undef xRam005aa70c
#undef xRam006688fc
#undef iRam006688f8

/* 478270 */
#define iRam00668918 (*(int4 *)A(0x668918))
#define xRam005aa714 (*(xunknown4 *)A(0x5aa714))
#define xRam0066891c (*(xunknown4 *)A(0x66891c))
#define iRam005aa710 (*(int4 *)A(0x5aa710))
int4 __cdecl sub_478270(void);
int4 __cdecl sub_478270(void)

{
  iRam00668918 = iRam005aa710;
  xRam0066891c = xRam005aa714;
  return iRam005aa710;
}
#undef iRam00668918
#undef xRam005aa714
#undef xRam0066891c
#undef iRam005aa710

/* 478290 */
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define _iRam005aa700 (*(float8 *)A(0x5aa700))
#define fRam00668900 (*(float8 *)A(0x668900))
int4 __cdecl sub_478290(void);
int4 __cdecl sub_478290(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00668900 = fRam005a7668 / _iRam005aa700;
  return in_EAX;
}
#undef fRam005a7668
#undef _iRam005aa700
#undef fRam00668900

/* 4782b0 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define fRam00668928 (*(float8 *)A(0x668928))
#define _iRam005aa700 (*(float8 *)A(0x5aa700))
int4 __cdecl sub_4782b0(void);
int4 __cdecl sub_4782b0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00668928 = _iRam005aa700 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef fRam00668928
#undef _iRam005aa700

/* 4782d0 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define _iRam005aa710 (*(float8 *)A(0x5aa710))
#define fRam00668910 (*(float8 *)A(0x668910))
int4 __cdecl sub_4782d0(void);
int4 __cdecl sub_4782d0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00668910 = fRam005a7678 / _iRam005aa710;
  return in_EAX;
}
#undef fRam005a7678
#undef _iRam005aa710
#undef fRam00668910

/* 4782f0 */
#define _iRam005aa710 (*(float8 *)A(0x5aa710))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define fRam00668920 (*(float8 *)A(0x668920))
int4 __cdecl sub_4782f0(void);
int4 __cdecl sub_4782f0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00668920 = _iRam005aa710 * fRam005a7680;
  return in_EAX;
}
#undef _iRam005aa710
#undef fRam005a7680
#undef fRam00668920

/* 478310 */
#define xRam005aa724 (*(xunknown4 *)A(0x5aa724))
#define iRam005aa720 (*(int4 *)A(0x5aa720))
#define iRam00668a58 (*(int4 *)A(0x668a58))
#define xRam00668a5c (*(xunknown4 *)A(0x668a5c))
int4 __cdecl sub_478310(void);
int4 __cdecl sub_478310(void)

{
  iRam00668a58 = iRam005aa720;
  xRam00668a5c = xRam005aa724;
  return iRam005aa720;
}
#undef xRam005aa724
#undef iRam005aa720
#undef iRam00668a58
#undef xRam00668a5c

/* 478330 */
#define iRam005aa728 (*(int4 *)A(0x5aa728))
#define xRam00668a3c (*(xunknown4 *)A(0x668a3c))
#define xRam005aa72c (*(xunknown4 *)A(0x5aa72c))
#define iRam00668a38 (*(int4 *)A(0x668a38))
int4 __cdecl sub_478330(void);
int4 __cdecl sub_478330(void)

{
  iRam00668a38 = iRam005aa728;
  xRam00668a3c = xRam005aa72c;
  return iRam005aa728;
}
#undef iRam005aa728
#undef xRam00668a3c
#undef xRam005aa72c
#undef iRam00668a38

/* 478350 */
#define xRam00668a6c (*(xunknown4 *)A(0x668a6c))
#define iRam00668a68 (*(int4 *)A(0x668a68))
#define xRam005aa734 (*(xunknown4 *)A(0x5aa734))
#define iRam005aa730 (*(int4 *)A(0x5aa730))
int4 __cdecl sub_478350(void);
int4 __cdecl sub_478350(void)

{
  iRam00668a68 = iRam005aa730;
  xRam00668a6c = xRam005aa734;
  return iRam005aa730;
}
#undef xRam00668a6c
#undef iRam00668a68
#undef xRam005aa734
#undef iRam005aa730

/* 478370 */
#define _iRam005aa720 (*(float8 *)A(0x5aa720))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define fRam00668a40 (*(float8 *)A(0x668a40))
int4 __cdecl sub_478370(void);
int4 __cdecl sub_478370(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00668a40 = fRam005a7668 / _iRam005aa720;
  return in_EAX;
}
#undef _iRam005aa720
#undef fRam005a7668
#undef fRam00668a40

/* 478390 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define _iRam005aa720 (*(float8 *)A(0x5aa720))
#define fRam00668a78 (*(float8 *)A(0x668a78))
int4 __cdecl sub_478390(void);
int4 __cdecl sub_478390(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00668a78 = _iRam005aa720 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef _iRam005aa720
#undef fRam00668a78

/* 4783b0 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define _iRam005aa730 (*(float8 *)A(0x5aa730))
#define fRam00668a60 (*(float8 *)A(0x668a60))
int4 __cdecl sub_4783b0(void);
int4 __cdecl sub_4783b0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00668a60 = fRam005a7678 / _iRam005aa730;
  return in_EAX;
}
#undef fRam005a7678
#undef _iRam005aa730
#undef fRam00668a60

/* 4783d0 */
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define fRam00668a70 (*(float8 *)A(0x668a70))
#define _iRam005aa730 (*(float8 *)A(0x5aa730))
int4 __cdecl sub_4783d0(void);
int4 __cdecl sub_4783d0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00668a70 = _iRam005aa730 * fRam005a7680;
  return in_EAX;
}
#undef fRam005a7680
#undef fRam00668a70
#undef _iRam005aa730

/* 4783f0 */
#define iRam00668a80 (*(int4 *)A(0x668a80))
int4 __cdecl Get_ShlGlobals(void);
int4 __cdecl Get_ShlGlobals(void)

{
  return iRam00668a80;
}
#undef iRam00668a80

/* 478400 */
#define iRam00668a84 (*(int4 *)A(0x668a84))
int4 __cdecl Get_SSvGlobals(void);
int4 __cdecl Get_SSvGlobals(void)

{
  return iRam00668a84;
}
#undef iRam00668a84

/* 478410 */
#define iRam00668a88 (*(int4 *)A(0x668a88))
int4 __cdecl Get_DlgGlobals(void);
int4 __cdecl Get_DlgGlobals(void)

{
  return iRam00668a88;
}
#undef iRam00668a88

/* 478590 */
int4 __thiscall sub_478590(int4 *this);
int4 __thiscall sub_478590(int4 *this)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  if ((char)*this != '\0') {
    in_EAX = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7110)))((int4)((int4)this));
  }
  return in_EAX;
}
