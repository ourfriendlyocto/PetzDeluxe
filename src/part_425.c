#include "petz.h"

/* 425010 */
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define fRam0065b0f8 (*(float8 *)A(0x65b0f8))
#define _iRam005a8828 (*(float8 *)A(0x5a8828))
int4 __cdecl sub_425010(void);
int4 __cdecl sub_425010(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065b0f8 = fRam005a7668 / _iRam005a8828;
  return in_EAX;
}
#undef fRam005a7668
#undef fRam0065b0f8
#undef _iRam005a8828

/* 425030 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define fRam0065b120 (*(float8 *)A(0x65b120))
#define _iRam005a8828 (*(float8 *)A(0x5a8828))
int4 __cdecl sub_425030(void);
int4 __cdecl sub_425030(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065b120 = _iRam005a8828 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef fRam0065b120
#undef _iRam005a8828

/* 425050 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam0065b108 (*(float8 *)A(0x65b108))
#define _iRam005a8838 (*(float8 *)A(0x5a8838))
int4 __cdecl sub_425050(void);
int4 __cdecl sub_425050(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065b108 = fRam005a7678 / _iRam005a8838;
  return in_EAX;
}
#undef fRam005a7678
#undef fRam0065b108
#undef _iRam005a8838

/* 425070 */
#define _iRam005a8838 (*(float8 *)A(0x5a8838))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define fRam0065b118 (*(float8 *)A(0x65b118))
int4 __cdecl sub_425070(void);
int4 __cdecl sub_425070(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065b118 = _iRam005a8838 * fRam005a7680;
  return in_EAX;
}
#undef _iRam005a8838
#undef fRam005a7680
#undef fRam0065b118

/* 425090 */
#define xRam0065b13c (*(xunknown4 *)A(0x65b13c))
#define xRam005a8844 (*(xunknown4 *)A(0x5a8844))
#define iRam0065b138 (*(int4 *)A(0x65b138))
#define iRam005a8840 (*(int4 *)A(0x5a8840))
int4 __cdecl sub_425090(void);
int4 __cdecl sub_425090(void)

{
  iRam0065b138 = iRam005a8840;
  xRam0065b13c = xRam005a8844;
  return iRam005a8840;
}
#undef xRam0065b13c
#undef xRam005a8844
#undef iRam0065b138
#undef iRam005a8840

/* 4250b0 */
#define xRam0065b12c (*(xunknown4 *)A(0x65b12c))
#define iRam005a8848 (*(int4 *)A(0x5a8848))
#define iRam0065b128 (*(int4 *)A(0x65b128))
#define xRam005a884c (*(xunknown4 *)A(0x5a884c))
int4 __cdecl sub_4250b0(void);
int4 __cdecl sub_4250b0(void)

{
  iRam0065b128 = iRam005a8848;
  xRam0065b12c = xRam005a884c;
  return iRam005a8848;
}
#undef xRam0065b12c
#undef iRam005a8848
#undef iRam0065b128
#undef xRam005a884c

/* 4250d0 */
#define xRam005a8854 (*(xunknown4 *)A(0x5a8854))
#define iRam0065b148 (*(int4 *)A(0x65b148))
#define iRam005a8850 (*(int4 *)A(0x5a8850))
#define xRam0065b14c (*(xunknown4 *)A(0x65b14c))
int4 __cdecl sub_4250d0(void);
int4 __cdecl sub_4250d0(void)

{
  iRam0065b148 = iRam005a8850;
  xRam0065b14c = xRam005a8854;
  return iRam005a8850;
}
#undef xRam005a8854
#undef iRam0065b148
#undef iRam005a8850
#undef xRam0065b14c

/* 4250f0 */
#define _iRam005a8840 (*(float8 *)A(0x5a8840))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define fRam0065b130 (*(float8 *)A(0x65b130))
int4 __cdecl sub_4250f0(void);
int4 __cdecl sub_4250f0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065b130 = fRam005a7668 / _iRam005a8840;
  return in_EAX;
}
#undef _iRam005a8840
#undef fRam005a7668
#undef fRam0065b130

/* 425110 */
#define fRam0065b158 (*(float8 *)A(0x65b158))
#define fRam005a8840 (*(float8 *)A(0x5a8840))
#define fRam005a7670 (*(float8 *)A(0x5a7670))
int4 __cdecl sub_425110(void);
int4 __cdecl sub_425110(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065b158 = fRam005a8840 * fRam005a7670;
  return in_EAX;
}
#undef fRam0065b158
#undef fRam005a8840
#undef fRam005a7670

/* 425130 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam0065b140 (*(float8 *)A(0x65b140))
#define fRam005a8850 (*(float8 *)A(0x5a8850))
int4 __cdecl sub_425130(void);
int4 __cdecl sub_425130(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065b140 = fRam005a7678 / fRam005a8850;
  return in_EAX;
}
#undef fRam005a7678
#undef fRam0065b140
#undef fRam005a8850

/* 425150 */
#define fRam0065b150 (*(float8 *)A(0x65b150))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define fRam005a8850 (*(float8 *)A(0x5a8850))
int4 __cdecl sub_425150(void);
int4 __cdecl sub_425150(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065b150 = fRam005a8850 * fRam005a7680;
  return in_EAX;
}
#undef fRam0065b150
#undef fRam005a7680
#undef fRam005a8850

/* 425170 */
#define xRam005a885c (*(xunknown4 *)A(0x5a885c))
#define xRam0065b174 (*(xunknown4 *)A(0x65b174))
#define iRam0065b170 (*(int4 *)A(0x65b170))
#define iRam005a8858 (*(int4 *)A(0x5a8858))
int4 __cdecl sub_425170(void);
int4 __cdecl sub_425170(void)

{
  iRam0065b170 = iRam005a8858;
  xRam0065b174 = xRam005a885c;
  return iRam005a8858;
}
#undef xRam005a885c
#undef xRam0065b174
#undef iRam0065b170
#undef iRam005a8858

/* 425190 */
#define iRam0065b160 (*(int4 *)A(0x65b160))
#define iRam005a8860 (*(int4 *)A(0x5a8860))
#define xRam0065b164 (*(xunknown4 *)A(0x65b164))
#define xRam005a8864 (*(xunknown4 *)A(0x5a8864))
int4 __cdecl sub_425190(void);
int4 __cdecl sub_425190(void)

{
  iRam0065b160 = iRam005a8860;
  xRam0065b164 = xRam005a8864;
  return iRam005a8860;
}
#undef iRam0065b160
#undef iRam005a8860
#undef xRam0065b164
#undef xRam005a8864

/* 4251b0 */
#define iRam005a8868 (*(int4 *)A(0x5a8868))
#define xRam005a886c (*(xunknown4 *)A(0x5a886c))
#define xRam0065b184 (*(xunknown4 *)A(0x65b184))
#define iRam0065b180 (*(int4 *)A(0x65b180))
int4 __cdecl sub_4251b0(void);
int4 __cdecl sub_4251b0(void)

{
  iRam0065b180 = iRam005a8868;
  xRam0065b184 = xRam005a886c;
  return iRam005a8868;
}
#undef iRam005a8868
#undef xRam005a886c
#undef xRam0065b184
#undef iRam0065b180

/* 4251d0 */
#define fRam0065b168 (*(float8 *)A(0x65b168))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define _iRam005a8858 (*(float8 *)A(0x5a8858))
int4 __cdecl sub_4251d0(void);
int4 __cdecl sub_4251d0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065b168 = fRam005a7668 / _iRam005a8858;
  return in_EAX;
}
#undef fRam0065b168
#undef fRam005a7668
#undef _iRam005a8858

/* 4251f0 */
#define _iRam005a8858 (*(float8 *)A(0x5a8858))
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define fRam0065b190 (*(float8 *)A(0x65b190))
int4 __cdecl sub_4251f0(void);
int4 __cdecl sub_4251f0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065b190 = _iRam005a8858 * fRam005a7670;
  return in_EAX;
}
#undef _iRam005a8858
#undef fRam005a7670
#undef fRam0065b190

/* 425210 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define _iRam005a8868 (*(float8 *)A(0x5a8868))
#define fRam0065b178 (*(float8 *)A(0x65b178))
int4 __cdecl sub_425210(void);
int4 __cdecl sub_425210(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065b178 = fRam005a7678 / _iRam005a8868;
  return in_EAX;
}
#undef fRam005a7678
#undef _iRam005a8868
#undef fRam0065b178

/* 425230 */
#define _iRam005a8868 (*(float8 *)A(0x5a8868))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define fRam0065b188 (*(float8 *)A(0x65b188))
int4 __cdecl sub_425230(void);
int4 __cdecl sub_425230(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065b188 = _iRam005a8868 * fRam005a7680;
  return in_EAX;
}
#undef _iRam005a8868
#undef fRam005a7680
#undef fRam0065b188

/* 425350 */
#define xRam005a8894 (*(xunknown4 *)A(0x5a8894))
#define iRam005a8890 (*(int4 *)A(0x5a8890))
#define iRam0065b1d0 (*(int4 *)A(0x65b1d0))
#define xRam0065b1d4 (*(xunknown4 *)A(0x65b1d4))
int4 __cdecl sub_425350(void);
int4 __cdecl sub_425350(void)

{
  iRam0065b1d0 = iRam005a8890;
  xRam0065b1d4 = xRam005a8894;
  return iRam005a8890;
}
#undef xRam005a8894
#undef iRam005a8890
#undef iRam0065b1d0
#undef xRam0065b1d4

/* 425370 */
#define xRam0065b1f4 (*(xunknown4 *)A(0x65b1f4))
#define iRam005a8898 (*(int4 *)A(0x5a8898))
#define iRam0065b1f0 (*(int4 *)A(0x65b1f0))
#define xRam005a889c (*(xunknown4 *)A(0x5a889c))
int4 __cdecl sub_425370(void);
int4 __cdecl sub_425370(void)

{
  iRam0065b1f0 = iRam005a8898;
  xRam0065b1f4 = xRam005a889c;
  return iRam005a8898;
}
#undef xRam0065b1f4
#undef iRam005a8898
#undef iRam0065b1f0
#undef xRam005a889c

/* 425390 */
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define fRam0065b1d8 (*(float8 *)A(0x65b1d8))
#define _iRam005a8888 (*(float8 *)A(0x5a8888))
int4 __cdecl sub_425390(void);
int4 __cdecl sub_425390(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065b1d8 = fRam005a7668 / _iRam005a8888;
  return in_EAX;
}
#undef fRam005a7668
#undef fRam0065b1d8
#undef _iRam005a8888

/* 4253b0 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define fRam0065b200 (*(float8 *)A(0x65b200))
#define _iRam005a8888 (*(float8 *)A(0x5a8888))
int4 __cdecl sub_4253b0(void);
int4 __cdecl sub_4253b0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065b200 = _iRam005a8888 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef fRam0065b200
#undef _iRam005a8888

/* 4253d0 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam0065b1e8 (*(float8 *)A(0x65b1e8))
#define _iRam005a8898 (*(float8 *)A(0x5a8898))
int4 __cdecl sub_4253d0(void);
int4 __cdecl sub_4253d0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065b1e8 = fRam005a7678 / _iRam005a8898;
  return in_EAX;
}
#undef fRam005a7678
#undef fRam0065b1e8
#undef _iRam005a8898

/* 4253f0 */
#define _iRam005a8898 (*(float8 *)A(0x5a8898))
#define fRam0065b1f8 (*(float8 *)A(0x65b1f8))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
int4 __cdecl sub_4253f0(void);
int4 __cdecl sub_4253f0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065b1f8 = _iRam005a8898 * fRam005a7680;
  return in_EAX;
}
#undef _iRam005a8898
#undef fRam0065b1f8
#undef fRam005a7680

/* 425410 */
#define xRam0065b21c (*(xunknown4 *)A(0x65b21c))
#define iRam005a88a0 (*(int4 *)A(0x5a88a0))
#define xRam005a88a4 (*(xunknown4 *)A(0x5a88a4))
#define iRam0065b218 (*(int4 *)A(0x65b218))
int4 __cdecl sub_425410(void);
int4 __cdecl sub_425410(void)

{
  iRam0065b218 = iRam005a88a0;
  xRam0065b21c = xRam005a88a4;
  return iRam005a88a0;
}
#undef xRam0065b21c
#undef iRam005a88a0
#undef xRam005a88a4
#undef iRam0065b218

/* 425430 */
#define iRam005a88a8 (*(int4 *)A(0x5a88a8))
#define iRam0065b208 (*(int4 *)A(0x65b208))
#define xRam005a88ac (*(xunknown4 *)A(0x5a88ac))
#define xRam0065b20c (*(xunknown4 *)A(0x65b20c))
int4 __cdecl sub_425430(void);
int4 __cdecl sub_425430(void)

{
  iRam0065b208 = iRam005a88a8;
  xRam0065b20c = xRam005a88ac;
  return iRam005a88a8;
}
#undef iRam005a88a8
#undef iRam0065b208
#undef xRam005a88ac
#undef xRam0065b20c

/* 425250 */
#define xRam005a8874 (*(xunknown4 *)A(0x5a8874))
#define iRam005a8870 (*(int4 *)A(0x5a8870))
#define iRam0065b1a8 (*(int4 *)A(0x65b1a8))
#define xRam0065b1ac (*(xunknown4 *)A(0x65b1ac))
int4 __cdecl sub_425250(void);
int4 __cdecl sub_425250(void)

{
  iRam0065b1a8 = iRam005a8870;
  xRam0065b1ac = xRam005a8874;
  return iRam005a8870;
}
#undef xRam005a8874
#undef iRam005a8870
#undef iRam0065b1a8
#undef xRam0065b1ac

/* 425270 */
#define iRam005a8878 (*(int4 *)A(0x5a8878))
#define iRam0065b198 (*(int4 *)A(0x65b198))
#define xRam0065b19c (*(xunknown4 *)A(0x65b19c))
#define xRam005a887c (*(xunknown4 *)A(0x5a887c))
int4 __cdecl sub_425270(void);
int4 __cdecl sub_425270(void)

{
  iRam0065b198 = iRam005a8878;
  xRam0065b19c = xRam005a887c;
  return iRam005a8878;
}
#undef iRam005a8878
#undef iRam0065b198
#undef xRam0065b19c
#undef xRam005a887c

/* 425290 */
#define iRam005a8880 (*(int4 *)A(0x5a8880))
#define xRam0065b1bc (*(xunknown4 *)A(0x65b1bc))
#define xRam005a8884 (*(xunknown4 *)A(0x5a8884))
#define iRam0065b1b8 (*(int4 *)A(0x65b1b8))
int4 __cdecl sub_425290(void);
int4 __cdecl sub_425290(void)

{
  iRam0065b1b8 = iRam005a8880;
  xRam0065b1bc = xRam005a8884;
  return iRam005a8880;
}
#undef iRam005a8880
#undef xRam0065b1bc
#undef xRam005a8884
#undef iRam0065b1b8

/* 4252b0 */
#define _iRam005a8870 (*(float8 *)A(0x5a8870))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define fRam0065b1a0 (*(float8 *)A(0x65b1a0))
int4 __cdecl sub_4252b0(void);
int4 __cdecl sub_4252b0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065b1a0 = fRam005a7668 / _iRam005a8870;
  return in_EAX;
}
#undef _iRam005a8870
#undef fRam005a7668
#undef fRam0065b1a0

/* 4252d0 */
#define _iRam005a8870 (*(float8 *)A(0x5a8870))
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define fRam0065b1c8 (*(float8 *)A(0x65b1c8))
int4 __cdecl sub_4252d0(void);
int4 __cdecl sub_4252d0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065b1c8 = _iRam005a8870 * fRam005a7670;
  return in_EAX;
}
#undef _iRam005a8870
#undef fRam005a7670
#undef fRam0065b1c8

/* 4252f0 */
#define fRam0065b1b0 (*(float8 *)A(0x65b1b0))
#define _iRam005a8880 (*(float8 *)A(0x5a8880))
#define fRam005a7678 (*(float8 *)A(0x5a7678))
int4 __cdecl sub_4252f0(void);
int4 __cdecl sub_4252f0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065b1b0 = fRam005a7678 / _iRam005a8880;
  return in_EAX;
}
#undef fRam0065b1b0
#undef _iRam005a8880
#undef fRam005a7678

/* 425310 */
#define _iRam005a8880 (*(float8 *)A(0x5a8880))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define fRam0065b1c0 (*(float8 *)A(0x65b1c0))
int4 __cdecl sub_425310(void);
int4 __cdecl sub_425310(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065b1c0 = _iRam005a8880 * fRam005a7680;
  return in_EAX;
}
#undef _iRam005a8880
#undef fRam005a7680
#undef fRam0065b1c0

/* 425330 */
#define iRam005a8888 (*(int4 *)A(0x5a8888))
#define xRam005a888c (*(xunknown4 *)A(0x5a888c))
#define iRam0065b1e0 (*(int4 *)A(0x65b1e0))
#define xRam0065b1e4 (*(xunknown4 *)A(0x65b1e4))
int4 __cdecl sub_425330(void);
int4 __cdecl sub_425330(void)

{
  iRam0065b1e0 = iRam005a8888;
  xRam0065b1e4 = xRam005a888c;
  return iRam005a8888;
}
#undef iRam005a8888
#undef xRam005a888c
#undef iRam0065b1e0
#undef xRam0065b1e4

/* 425450 */
#define iRam005a88b0 (*(int4 *)A(0x5a88b0))
#define xRam005a88b4 (*(xunknown4 *)A(0x5a88b4))
#define iRam0065b228 (*(int4 *)A(0x65b228))
#define xRam0065b22c (*(xunknown4 *)A(0x65b22c))
int4 __cdecl sub_425450(void);
int4 __cdecl sub_425450(void)

{
  iRam0065b228 = iRam005a88b0;
  xRam0065b22c = xRam005a88b4;
  return iRam005a88b0;
}
#undef iRam005a88b0
#undef xRam005a88b4
#undef iRam0065b228
#undef xRam0065b22c

/* 425470 */
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define fRam0065b210 (*(float8 *)A(0x65b210))
#define fRam005a88a0 (*(float8 *)A(0x5a88a0))
int4 __cdecl sub_425470(void);
int4 __cdecl sub_425470(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065b210 = fRam005a7668 / fRam005a88a0;
  return in_EAX;
}
#undef fRam005a7668
#undef fRam0065b210
#undef fRam005a88a0

/* 425490 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define fRam0065b238 (*(float8 *)A(0x65b238))
#define fRam005a88a0 (*(float8 *)A(0x5a88a0))
int4 __cdecl sub_425490(void);
int4 __cdecl sub_425490(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065b238 = fRam005a88a0 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef fRam0065b238
#undef fRam005a88a0

/* 4254b0 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam0065b220 (*(float8 *)A(0x65b220))
#define _iRam005a88b0 (*(float8 *)A(0x5a88b0))
int4 __cdecl sub_4254b0(void);
int4 __cdecl sub_4254b0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065b220 = fRam005a7678 / _iRam005a88b0;
  return in_EAX;
}
#undef fRam005a7678
#undef fRam0065b220
#undef _iRam005a88b0

/* 4254d0 */
#define _iRam005a88b0 (*(float8 *)A(0x5a88b0))
#define fRam0065b230 (*(float8 *)A(0x65b230))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
int4 __cdecl sub_4254d0(void);
int4 __cdecl sub_4254d0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065b230 = _iRam005a88b0 * fRam005a7680;
  return in_EAX;
}
#undef _iRam005a88b0
#undef fRam0065b230
#undef fRam005a7680

/* 4254f0 */
#define xRam0065b254 (*(xunknown4 *)A(0x65b254))
#define iRam005a88b8 (*(int4 *)A(0x5a88b8))
#define iRam0065b250 (*(int4 *)A(0x65b250))
#define xRam005a88bc (*(xunknown4 *)A(0x5a88bc))
int4 __cdecl sub_4254f0(void);
int4 __cdecl sub_4254f0(void)

{
  iRam0065b250 = iRam005a88b8;
  xRam0065b254 = xRam005a88bc;
  return iRam005a88b8;
}
#undef xRam0065b254
#undef iRam005a88b8
#undef iRam0065b250
#undef xRam005a88bc

/* 425510 */
#define xRam0065b244 (*(xunknown4 *)A(0x65b244))
#define iRam0065b240 (*(int4 *)A(0x65b240))
#define xRam005a88c4 (*(xunknown4 *)A(0x5a88c4))
#define iRam005a88c0 (*(int4 *)A(0x5a88c0))
int4 __cdecl sub_425510(void);
int4 __cdecl sub_425510(void)

{
  iRam0065b240 = iRam005a88c0;
  xRam0065b244 = xRam005a88c4;
  return iRam005a88c0;
}
#undef xRam0065b244
#undef iRam0065b240
#undef xRam005a88c4
#undef iRam005a88c0

/* 425530 */
#define iRam0065b260 (*(int4 *)A(0x65b260))
#define iRam005a88c8 (*(int4 *)A(0x5a88c8))
#define xRam005a88cc (*(xunknown4 *)A(0x5a88cc))
#define xRam0065b264 (*(xunknown4 *)A(0x65b264))
int4 __cdecl sub_425530(void);
int4 __cdecl sub_425530(void)

{
  iRam0065b260 = iRam005a88c8;
  xRam0065b264 = xRam005a88cc;
  return iRam005a88c8;
}
#undef iRam0065b260
#undef iRam005a88c8
#undef xRam005a88cc
#undef xRam0065b264

/* 425550 */
#define fRam0065b248 (*(float8 *)A(0x65b248))
#define _iRam005a88b8 (*(float8 *)A(0x5a88b8))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
int4 __cdecl sub_425550(void);
int4 __cdecl sub_425550(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065b248 = fRam005a7668 / _iRam005a88b8;
  return in_EAX;
}
#undef fRam0065b248
#undef _iRam005a88b8
#undef fRam005a7668

/* 425570 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define _iRam005a88b8 (*(float8 *)A(0x5a88b8))
#define fRam0065b270 (*(float8 *)A(0x65b270))
int4 __cdecl sub_425570(void);
int4 __cdecl sub_425570(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065b270 = _iRam005a88b8 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef _iRam005a88b8
#undef fRam0065b270

/* 425590 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define _iRam005a88c8 (*(float8 *)A(0x5a88c8))
#define fRam0065b258 (*(float8 *)A(0x65b258))
int4 __cdecl sub_425590(void);
int4 __cdecl sub_425590(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065b258 = fRam005a7678 / _iRam005a88c8;
  return in_EAX;
}
#undef fRam005a7678
#undef _iRam005a88c8
#undef fRam0065b258

/* 4255b0 */
#define _iRam005a88c8 (*(float8 *)A(0x5a88c8))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define fRam0065b268 (*(float8 *)A(0x65b268))
int4 __cdecl sub_4255b0(void);
int4 __cdecl sub_4255b0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065b268 = _iRam005a88c8 * fRam005a7680;
  return in_EAX;
}
#undef _iRam005a88c8
#undef fRam005a7680
#undef fRam0065b268

/* 4255d0 */
#define xRam0065b28c (*(xunknown4 *)A(0x65b28c))
#define iRam005a88d0 (*(int4 *)A(0x5a88d0))
#define xRam005a88d4 (*(xunknown4 *)A(0x5a88d4))
#define iRam0065b288 (*(int4 *)A(0x65b288))
int4 __cdecl sub_4255d0(void);
int4 __cdecl sub_4255d0(void)

{
  iRam0065b288 = iRam005a88d0;
  xRam0065b28c = xRam005a88d4;
  return iRam005a88d0;
}
#undef xRam0065b28c
#undef iRam005a88d0
#undef xRam005a88d4
#undef iRam0065b288

/* 4255f0 */
#define xRam0065b27c (*(xunknown4 *)A(0x65b27c))
#define xRam005a88dc (*(xunknown4 *)A(0x5a88dc))
#define iRam0065b278 (*(int4 *)A(0x65b278))
#define iRam005a88d8 (*(int4 *)A(0x5a88d8))
int4 __cdecl sub_4255f0(void);
int4 __cdecl sub_4255f0(void)

{
  iRam0065b278 = iRam005a88d8;
  xRam0065b27c = xRam005a88dc;
  return iRam005a88d8;
}
#undef xRam0065b27c
#undef xRam005a88dc
#undef iRam0065b278
#undef iRam005a88d8

/* 425610 */
#define xRam0065b29c (*(xunknown4 *)A(0x65b29c))
#define iRam005a88e0 (*(int4 *)A(0x5a88e0))
#define xRam005a88e4 (*(xunknown4 *)A(0x5a88e4))
#define iRam0065b298 (*(int4 *)A(0x65b298))
int4 __cdecl sub_425610(void);
int4 __cdecl sub_425610(void)

{
  iRam0065b298 = iRam005a88e0;
  xRam0065b29c = xRam005a88e4;
  return iRam005a88e0;
}
#undef xRam0065b29c
#undef iRam005a88e0
#undef xRam005a88e4
#undef iRam0065b298

/* 425630 */
#define _iRam005a88d0 (*(float8 *)A(0x5a88d0))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define fRam0065b280 (*(float8 *)A(0x65b280))
int4 __cdecl sub_425630(void);
int4 __cdecl sub_425630(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065b280 = fRam005a7668 / _iRam005a88d0;
  return in_EAX;
}
#undef _iRam005a88d0
#undef fRam005a7668
#undef fRam0065b280

/* 425650 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define fRam0065b2a8 (*(float8 *)A(0x65b2a8))
#define _iRam005a88d0 (*(float8 *)A(0x5a88d0))
int4 __cdecl sub_425650(void);
int4 __cdecl sub_425650(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065b2a8 = _iRam005a88d0 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef fRam0065b2a8
#undef _iRam005a88d0

/* 425670 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam0065b290 (*(float8 *)A(0x65b290))
#define _iRam005a88e0 (*(float8 *)A(0x5a88e0))
int4 __cdecl sub_425670(void);
int4 __cdecl sub_425670(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065b290 = fRam005a7678 / _iRam005a88e0;
  return in_EAX;
}
#undef fRam005a7678
#undef fRam0065b290
#undef _iRam005a88e0

/* 425690 */
#define _iRam005a88e0 (*(float8 *)A(0x5a88e0))
#define fRam0065b2a0 (*(float8 *)A(0x65b2a0))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
int4 __cdecl sub_425690(void);
int4 __cdecl sub_425690(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065b2a0 = _iRam005a88e0 * fRam005a7680;
  return in_EAX;
}
#undef _iRam005a88e0
#undef fRam0065b2a0
#undef fRam005a7680

/* 4256b0 */
#define iRam0065b2c0 (*(int4 *)A(0x65b2c0))
#define xRam005a88ec (*(xunknown4 *)A(0x5a88ec))
#define xRam0065b2c4 (*(xunknown4 *)A(0x65b2c4))
#define iRam005a88e8 (*(int4 *)A(0x5a88e8))
int4 __cdecl sub_4256b0(void);
int4 __cdecl sub_4256b0(void)

{
  iRam0065b2c0 = iRam005a88e8;
  xRam0065b2c4 = xRam005a88ec;
  return iRam005a88e8;
}
#undef iRam0065b2c0
#undef xRam005a88ec
#undef xRam0065b2c4
#undef iRam005a88e8

/* 4256d0 */
#define iRam0065b2b0 (*(int4 *)A(0x65b2b0))
#define iRam005a88f0 (*(int4 *)A(0x5a88f0))
#define xRam0065b2b4 (*(xunknown4 *)A(0x65b2b4))
#define xRam005a88f4 (*(xunknown4 *)A(0x5a88f4))
int4 __cdecl sub_4256d0(void);
int4 __cdecl sub_4256d0(void)

{
  iRam0065b2b0 = iRam005a88f0;
  xRam0065b2b4 = xRam005a88f4;
  return iRam005a88f0;
}
#undef iRam0065b2b0
#undef iRam005a88f0
#undef xRam0065b2b4
#undef xRam005a88f4

/* 4256f0 */
#define iRam0065b2d0 (*(int4 *)A(0x65b2d0))
#define xRam005a88fc (*(xunknown4 *)A(0x5a88fc))
#define xRam0065b2d4 (*(xunknown4 *)A(0x65b2d4))
#define iRam005a88f8 (*(int4 *)A(0x5a88f8))
int4 __cdecl sub_4256f0(void);
int4 __cdecl sub_4256f0(void)

{
  iRam0065b2d0 = iRam005a88f8;
  xRam0065b2d4 = xRam005a88fc;
  return iRam005a88f8;
}
#undef iRam0065b2d0
#undef xRam005a88fc
#undef xRam0065b2d4
#undef iRam005a88f8

/* 425710 */
#define _iRam005a88e8 (*(float8 *)A(0x5a88e8))
#define fRam0065b2b8 (*(float8 *)A(0x65b2b8))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
int4 __cdecl sub_425710(void);
int4 __cdecl sub_425710(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065b2b8 = fRam005a7668 / _iRam005a88e8;
  return in_EAX;
}
#undef _iRam005a88e8
#undef fRam0065b2b8
#undef fRam005a7668

/* 425730 */
#define _iRam005a88e8 (*(float8 *)A(0x5a88e8))
#define fRam0065b2e0 (*(float8 *)A(0x65b2e0))
#define fRam005a7670 (*(float8 *)A(0x5a7670))
int4 __cdecl sub_425730(void);
int4 __cdecl sub_425730(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065b2e0 = _iRam005a88e8 * fRam005a7670;
  return in_EAX;
}
#undef _iRam005a88e8
#undef fRam0065b2e0
#undef fRam005a7670

/* 425750 */
#define fRam0065b2c8 (*(float8 *)A(0x65b2c8))
#define fRam005a88f8 (*(float8 *)A(0x5a88f8))
#define fRam005a7678 (*(float8 *)A(0x5a7678))
int4 __cdecl sub_425750(void);
int4 __cdecl sub_425750(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065b2c8 = fRam005a7678 / fRam005a88f8;
  return in_EAX;
}
#undef fRam0065b2c8
#undef fRam005a88f8
#undef fRam005a7678

/* 425770 */
#define fRam005a88f8 (*(float8 *)A(0x5a88f8))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define fRam0065b2d8 (*(float8 *)A(0x65b2d8))
int4 __cdecl sub_425770(void);
int4 __cdecl sub_425770(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065b2d8 = fRam005a88f8 * fRam005a7680;
  return in_EAX;
}
#undef fRam005a88f8
#undef fRam005a7680
#undef fRam0065b2d8

/* 425790 */
#define xRam005a8904 (*(xunknown4 *)A(0x5a8904))
#define xRam0065b2fc (*(xunknown4 *)A(0x65b2fc))
#define iRam005a8900 (*(int4 *)A(0x5a8900))
#define iRam0065b2f8 (*(int4 *)A(0x65b2f8))
int4 __cdecl sub_425790(void);
int4 __cdecl sub_425790(void)

{
  iRam0065b2f8 = iRam005a8900;
  xRam0065b2fc = xRam005a8904;
  return iRam005a8900;
}
#undef xRam005a8904
#undef xRam0065b2fc
#undef iRam005a8900
#undef iRam0065b2f8

/* 4257b0 */
#define xRam005a890c (*(xunknown4 *)A(0x5a890c))
#define iRam005a8908 (*(int4 *)A(0x5a8908))
#define iRam0065b2e8 (*(int4 *)A(0x65b2e8))
#define xRam0065b2ec (*(xunknown4 *)A(0x65b2ec))
int4 __cdecl sub_4257b0(void);
int4 __cdecl sub_4257b0(void)

{
  iRam0065b2e8 = iRam005a8908;
  xRam0065b2ec = xRam005a890c;
  return iRam005a8908;
}
#undef xRam005a890c
#undef iRam005a8908
#undef iRam0065b2e8
#undef xRam0065b2ec

/* 4257d0 */
#define xRam0065b30c (*(xunknown4 *)A(0x65b30c))
#define iRam0065b308 (*(int4 *)A(0x65b308))
#define xRam005a8914 (*(xunknown4 *)A(0x5a8914))
#define iRam005a8910 (*(int4 *)A(0x5a8910))
int4 __cdecl sub_4257d0(void);
int4 __cdecl sub_4257d0(void)

{
  iRam0065b308 = iRam005a8910;
  xRam0065b30c = xRam005a8914;
  return iRam005a8910;
}
#undef xRam0065b30c
#undef iRam0065b308
#undef xRam005a8914
#undef iRam005a8910

/* 4257f0 */
#define _iRam005a8900 (*(float8 *)A(0x5a8900))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define fRam0065b2f0 (*(float8 *)A(0x65b2f0))
int4 __cdecl sub_4257f0(void);
int4 __cdecl sub_4257f0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065b2f0 = fRam005a7668 / _iRam005a8900;
  return in_EAX;
}
#undef _iRam005a8900
#undef fRam005a7668
#undef fRam0065b2f0

/* 425810 */
#define fRam0065b318 (*(float8 *)A(0x65b318))
#define _iRam005a8900 (*(float8 *)A(0x5a8900))
#define fRam005a7670 (*(float8 *)A(0x5a7670))
int4 __cdecl sub_425810(void);
int4 __cdecl sub_425810(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065b318 = _iRam005a8900 * fRam005a7670;
  return in_EAX;
}
#undef fRam0065b318
#undef _iRam005a8900
#undef fRam005a7670

/* 425830 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define _iRam005a8910 (*(float8 *)A(0x5a8910))
#define fRam0065b300 (*(float8 *)A(0x65b300))
int4 __cdecl sub_425830(void);
int4 __cdecl sub_425830(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065b300 = fRam005a7678 / _iRam005a8910;
  return in_EAX;
}
#undef fRam005a7678
#undef _iRam005a8910
#undef fRam0065b300

/* 425850 */
#define _iRam005a8910 (*(float8 *)A(0x5a8910))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define fRam0065b310 (*(float8 *)A(0x65b310))
int4 __cdecl sub_425850(void);
int4 __cdecl sub_425850(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065b310 = _iRam005a8910 * fRam005a7680;
  return in_EAX;
}
#undef _iRam005a8910
#undef fRam005a7680
#undef fRam0065b310

/* 425870 */
#define iRam0065b330 (*(int4 *)A(0x65b330))
#define xRam005a891c (*(xunknown4 *)A(0x5a891c))
#define iRam005a8918 (*(int4 *)A(0x5a8918))
#define xRam0065b334 (*(xunknown4 *)A(0x65b334))
int4 __cdecl sub_425870(void);
int4 __cdecl sub_425870(void)

{
  iRam0065b330 = iRam005a8918;
  xRam0065b334 = xRam005a891c;
  return iRam005a8918;
}
#undef iRam0065b330
#undef xRam005a891c
#undef iRam005a8918
#undef xRam0065b334

/* 425890 */
#define iRam0065b320 (*(int4 *)A(0x65b320))
#define xRam0065b324 (*(xunknown4 *)A(0x65b324))
#define iRam005a8920 (*(int4 *)A(0x5a8920))
#define xRam005a8924 (*(xunknown4 *)A(0x5a8924))
int4 __cdecl sub_425890(void);
int4 __cdecl sub_425890(void)

{
  iRam0065b320 = iRam005a8920;
  xRam0065b324 = xRam005a8924;
  return iRam005a8920;
}
#undef iRam0065b320
#undef xRam0065b324
#undef iRam005a8920
#undef xRam005a8924

/* 4258b0 */
#define iRam0065b340 (*(int4 *)A(0x65b340))
#define xRam0065b344 (*(xunknown4 *)A(0x65b344))
#define xRam005a892c (*(xunknown4 *)A(0x5a892c))
#define iRam005a8928 (*(int4 *)A(0x5a8928))
int4 __cdecl sub_4258b0(void);
int4 __cdecl sub_4258b0(void)

{
  iRam0065b340 = iRam005a8928;
  xRam0065b344 = xRam005a892c;
  return iRam005a8928;
}
#undef iRam0065b340
#undef xRam0065b344
#undef xRam005a892c
#undef iRam005a8928

/* 4258d0 */
#define _iRam005a8918 (*(float8 *)A(0x5a8918))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define fRam0065b328 (*(float8 *)A(0x65b328))
int4 __cdecl sub_4258d0(void);
int4 __cdecl sub_4258d0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065b328 = fRam005a7668 / _iRam005a8918;
  return in_EAX;
}
#undef _iRam005a8918
#undef fRam005a7668
#undef fRam0065b328

/* 4258f0 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define _iRam005a8918 (*(float8 *)A(0x5a8918))
#define fRam0065b350 (*(float8 *)A(0x65b350))
int4 __cdecl sub_4258f0(void);
int4 __cdecl sub_4258f0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065b350 = _iRam005a8918 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef _iRam005a8918
#undef fRam0065b350

/* 425910 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define _iRam005a8928 (*(float8 *)A(0x5a8928))
#define fRam0065b338 (*(float8 *)A(0x65b338))
int4 __cdecl sub_425910(void);
int4 __cdecl sub_425910(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065b338 = fRam005a7678 / _iRam005a8928;
  return in_EAX;
}
#undef fRam005a7678
#undef _iRam005a8928
#undef fRam0065b338

/* 425930 */
#define fRam0065b348 (*(float8 *)A(0x65b348))
#define _iRam005a8928 (*(float8 *)A(0x5a8928))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
int4 __cdecl sub_425930(void);
int4 __cdecl sub_425930(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065b348 = _iRam005a8928 * fRam005a7680;
  return in_EAX;
}
#undef fRam0065b348
#undef _iRam005a8928
#undef fRam005a7680
