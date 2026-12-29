#include "petz.h"

/* 52e480 */
extern int4 __cdecl sub_41b990(int4 a1, int4 a2, int4 a3, int4 a4);
#define iRam0066a820 (*(int4 *)A(0x66a820))
int4 __cdecl sub_52e480(int4 a1, int4 a2, int4 a3);
int4 __cdecl sub_52e480(int4 a1, int4 a2, int4 a3)

{
  int4 iVar1;
  
  iVar1 = sub_41b990(iRam0066a820,a1,a2,a3);
  return iVar1;
}
#undef iRam0066a820

/* 52e4a0 */
int4 __thiscall sub_52e4a0(int4 *this);
int4 __thiscall sub_52e4a0(int4 *this)

{
  *this = 0;
  this[2] = 0;
  this[3] = 0xffff;
  this[7] = 0x3f800000;
  this[4] = 0;
  this[5] = 0;
  this[6] = 0;
  return (int4)this;
}

/* 52e4d0 */
int4 __thiscall sub_52e4d0(int4 *this);
#define piStack_4 (*(int4 **)(_stk+0))
int4 __thiscall sub_52e4d0(int4 *this)

{
  char _stk[4] __attribute__((aligned(4)));

  int4 iVar1;
  int4 iVar2;
  int4 iVar3;
  int4 **ppiVar4;
  int4 iVar5;

  
  piStack_4 = this;
  iVar1 = 0;
  if (*this != 0) {
    iVar1 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71dc)))((int4)(*this));
    if (iVar1 == 0) {
      ppiVar4 = &piStack_4;
      iVar3 = 0x400;
      iVar5 = iVar1;
      iVar2 = ((int4(__attribute__((stdcall))*)(void))(*(int4*)A(0x5a71d4)))();
      ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4,int4,int4))(*(int4*)A(0x5a71a4)))((int4)(0x1100),(int4)(0),(int4)(iVar2),(int4)(iVar3),(int4)((int4)ppiVar4),(int4)(iVar1),(int4)(iVar5));
      ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70e8)))((int4)((int4)piStack_4));
      iVar1 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70ec)))((int4)((int4)piStack_4));
    }
  }
  return iVar1;
}
#undef piStack_4

/* 52e520 */
#define pcRam005a70e8 (*(code **)A(0x5a70e8))
#define pcRam005a71d4 (*(code **)A(0x5a71d4))
int4 __thiscall sub_52e520(int4 *this, int4 a1);
#define axStack_108 (*(xunknown1 (*) [4])(_stk+0))
#define acStack_104 (*(char (*) [260])(_stk+4))
int4 __thiscall sub_52e520(int4 *this, int4 a1)

{
  char _stk[264] __attribute__((aligned(4)));

  char cVar1;
  code *pcVar2;
  code *pcVar3;
  uint4 uVar4;
  uint4 uVar5;
  int4 iVar6;
  char *pcVar7;
  char *pcVar8;
  char *pcVar9;


  
  uVar4 = 0xffffffff;
  pcVar7 = (char *)A(0x650438);
  do {
    pcVar9 = pcVar7;
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    pcVar9 = pcVar7 + 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar9;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4;
  pcVar7 = pcVar9 + -uVar4;
  pcVar9 = acStack_104;
  for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(xunknown4 *)pcVar9 = *(xunknown4 *)pcVar7;
    pcVar7 = pcVar7 + 4;
    pcVar9 = pcVar9 + 4;
  }
  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *pcVar9 = *pcVar7;
    pcVar7 = pcVar7 + 1;
    pcVar9 = pcVar9 + 1;
  }
  if (a1 == 0) {
    a1 = A(0x65042c);
  }
  uVar4 = 0xffffffff;
  pcVar7 = (char *)a1;
  do {
    pcVar9 = pcVar7;
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    pcVar9 = pcVar7 + 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar9;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4;
  iVar6 = -1;
  pcVar7 = acStack_104;
  do {
    pcVar8 = pcVar7;
    if (iVar6 == 0) break;
    iVar6 = iVar6 + -1;
    pcVar8 = pcVar7 + 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar8;
  } while (cVar1 != '\0');
  pcVar7 = pcVar9 + -uVar4;
  pcVar9 = pcVar8 + -1;
  for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(xunknown4 *)pcVar9 = *(xunknown4 *)pcVar7;
    pcVar7 = pcVar7 + 4;
    pcVar9 = pcVar9 + 4;
  }
  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *pcVar9 = *pcVar7;
    pcVar7 = pcVar7 + 1;
    pcVar9 = pcVar9 + 1;
  }
  iVar6 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4,int4,int4))(*(int4*)A(0x5a712c)))((int4)((int4)acStack_104),(int4)(0),(int4)(0),(int4)(0),(int4)(1),(int4)(0x4000000),(int4)(0));
  *this = iVar6;
  pcVar3 = pcRam005a71d4;
  if (iVar6 != -1) {
    iVar6 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4,int4,int4,int4))(*(int4*)A(0x5a70e4)))((int4)(iVar6),(int4)(1),(int4)(0),(int4)(0),(int4)((int4)(this + 2)),(int4)(4),(int4)((int4)axStack_108),(int4)(0));
    this[1] = (uint4)(iVar6 == 0);
    return (uint4)(iVar6 == 0);
  }
  iVar6 = ((int4(__attribute__((stdcall))*)(void))(*(int4*)A(0x5a71d4)))();
  pcVar2 = pcRam005a70e8;
  if (iVar6 == 0x32) {
    ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70e8)))((int4)(A(0x6503f4)));
  }
  iVar6 = ((int4(__attribute__((stdcall))*)(void))(*(int4*)A(0x5a71d4)))();
  if (iVar6 == 2) {
    ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70e8)))((int4)(A(0x6503d8)));
  }
  *this = 0;
  return 0;
}
#undef pcRam005a70e8
#undef pcRam005a71d4
#undef axStack_108
#undef acStack_104

/* 52e620 */
#define fRam005a9540 (*(float8 *)A(0x5a9540))
int4 __thiscall sub_52e620(int4 *this, int4 a1);
int4 __thiscall sub_52e620(int4 *this, int4 a1)

{
  int4 iVar1;
  int4 iVar2;
  
  iVar1 = a1;
  iVar2 = *this;
  if (iVar2 == 0) {
    return 0;
  }
  if (*(float4 *)a1 <= (float4)fRam005a9540) {
    a1 = (int4)((float4)(uint4)this[3] * *(float4 *)a1);
    iVar2 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4,int4,int4,int4))(*(int4*)A(0x5a70e4)))((int4)(iVar2),(int4)(3),(int4)((int4)&a1),(int4)(4),(int4)(0),(int4)(0),(int4)(0),(int4)(0));
    this[1] = (uint4)(iVar2 == 0);
  }
  if (this[1] != 0) {
    this[7] = *(int4 *)iVar1;
  }
  return this[1];
}
#undef fRam005a9540

/* 52e6a0 */
int4 __thiscall sub_52e6a0(int4 *this);
int4 __thiscall sub_52e6a0(int4 *this)

{
  int4 iVar1;
  
  iVar1 = 0;
  if (*this != 0) {
    iVar1 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4,int4,int4,int4))(*(int4*)A(0x5a70e4)))((int4)(*this),(int4)(6),(int4)(0),(int4)(0),(int4)(0),(int4)(0),(int4)(0),(int4)(0));
  }
  return iVar1;
}

/* 52e6c0 */
int4 __thiscall sub_52e6c0(int4 *this);
int4 __thiscall sub_52e6c0(int4 *this)

{
  int4 iVar1;
  
  iVar1 = 0;
  if (*this != 0) {
    iVar1 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4,int4,int4,int4))(*(int4*)A(0x5a70e4)))((int4)(*this),(int4)(7),(int4)(0),(int4)(0),(int4)(0),(int4)(0),(int4)(0),(int4)(0));
  }
  return iVar1;
}

/* 52e6e0 */
#define xRam005bf3b4 (*(xunknown4 *)A(0x5bf3b4))
#define xRam0066b2c4 (*(xunknown4 *)A(0x66b2c4))
#define iRam0066b2c0 (*(int4 *)A(0x66b2c0))
#define iRam005bf3b0 (*(int4 *)A(0x5bf3b0))
int4 __cdecl sub_52e6e0(void);
int4 __cdecl sub_52e6e0(void)

{
  iRam0066b2c0 = iRam005bf3b0;
  xRam0066b2c4 = xRam005bf3b4;
  return iRam005bf3b0;
}
#undef xRam005bf3b4
#undef xRam0066b2c4
#undef iRam0066b2c0
#undef iRam005bf3b0

/* 52e700 */
#define xRam005bf3bc (*(xunknown4 *)A(0x5bf3bc))
#define iRam0066b2b0 (*(int4 *)A(0x66b2b0))
#define xRam0066b2b4 (*(xunknown4 *)A(0x66b2b4))
#define iRam005bf3b8 (*(int4 *)A(0x5bf3b8))
int4 __cdecl sub_52e700(void);
int4 __cdecl sub_52e700(void)

{
  iRam0066b2b0 = iRam005bf3b8;
  xRam0066b2b4 = xRam005bf3bc;
  return iRam005bf3b8;
}
#undef xRam005bf3bc
#undef iRam0066b2b0
#undef xRam0066b2b4
#undef iRam005bf3b8

/* 52e720 */
#define iRam005bf3c0 (*(int4 *)A(0x5bf3c0))
#define xRam0066b2d4 (*(xunknown4 *)A(0x66b2d4))
#define xRam005bf3c4 (*(xunknown4 *)A(0x5bf3c4))
#define iRam0066b2d0 (*(int4 *)A(0x66b2d0))
int4 __cdecl sub_52e720(void);
int4 __cdecl sub_52e720(void)

{
  iRam0066b2d0 = iRam005bf3c0;
  xRam0066b2d4 = xRam005bf3c4;
  return iRam005bf3c0;
}
#undef iRam005bf3c0
#undef xRam0066b2d4
#undef xRam005bf3c4
#undef iRam0066b2d0

/* 52e740 */
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define fRam0066b2b8 (*(float8 *)A(0x66b2b8))
#define fRam005bf3b0 (*(float8 *)A(0x5bf3b0))
int4 __cdecl sub_52e740(void);
int4 __cdecl sub_52e740(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066b2b8 = fRam005a7668 / fRam005bf3b0;
  return in_EAX;
}
#undef fRam005a7668
#undef fRam0066b2b8
#undef fRam005bf3b0

/* 52e760 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define fRam0066b2e0 (*(float8 *)A(0x66b2e0))
#define fRam005bf3b0 (*(float8 *)A(0x5bf3b0))
int4 __cdecl sub_52e760(void);
int4 __cdecl sub_52e760(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066b2e0 = fRam005bf3b0 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef fRam0066b2e0
#undef fRam005bf3b0

/* 52e780 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define _iRam005bf3c0 (*(float8 *)A(0x5bf3c0))
#define fRam0066b2c8 (*(float8 *)A(0x66b2c8))
int4 __cdecl sub_52e780(void);
int4 __cdecl sub_52e780(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066b2c8 = fRam005a7678 / _iRam005bf3c0;
  return in_EAX;
}
#undef fRam005a7678
#undef _iRam005bf3c0
#undef fRam0066b2c8

/* 52e7a0 */
#define _iRam005bf3c0 (*(float8 *)A(0x5bf3c0))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define fRam0066b2d8 (*(float8 *)A(0x66b2d8))
int4 __cdecl sub_52e7a0(void);
int4 __cdecl sub_52e7a0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066b2d8 = _iRam005bf3c0 * fRam005a7680;
  return in_EAX;
}
#undef _iRam005bf3c0
#undef fRam005a7680
#undef fRam0066b2d8

/* 52e7c0 */
#define xRam0066b2fc (*(xunknown4 *)A(0x66b2fc))
#define iRam005bf3d0 (*(int4 *)A(0x5bf3d0))
#define iRam0066b2f8 (*(int4 *)A(0x66b2f8))
#define xRam005bf3d4 (*(xunknown4 *)A(0x5bf3d4))
int4 __cdecl sub_52e7c0(void);
int4 __cdecl sub_52e7c0(void)

{
  iRam0066b2f8 = iRam005bf3d0;
  xRam0066b2fc = xRam005bf3d4;
  return iRam005bf3d0;
}
#undef xRam0066b2fc
#undef iRam005bf3d0
#undef iRam0066b2f8
#undef xRam005bf3d4

/* 52e7e0 */
#define xRam0066b2ec (*(xunknown4 *)A(0x66b2ec))
#define iRam005bf3d8 (*(int4 *)A(0x5bf3d8))
#define iRam0066b2e8 (*(int4 *)A(0x66b2e8))
#define xRam005bf3dc (*(xunknown4 *)A(0x5bf3dc))
int4 __cdecl sub_52e7e0(void);
int4 __cdecl sub_52e7e0(void)

{
  iRam0066b2e8 = iRam005bf3d8;
  xRam0066b2ec = xRam005bf3dc;
  return iRam005bf3d8;
}
#undef xRam0066b2ec
#undef iRam005bf3d8
#undef iRam0066b2e8
#undef xRam005bf3dc

/* 52e800 */
#define xRam005bf3e4 (*(xunknown4 *)A(0x5bf3e4))
#define iRam0066b308 (*(int4 *)A(0x66b308))
#define iRam005bf3e0 (*(int4 *)A(0x5bf3e0))
#define xRam0066b30c (*(xunknown4 *)A(0x66b30c))
int4 __cdecl sub_52e800(void);
int4 __cdecl sub_52e800(void)

{
  iRam0066b308 = iRam005bf3e0;
  xRam0066b30c = xRam005bf3e4;
  return iRam005bf3e0;
}
#undef xRam005bf3e4
#undef iRam0066b308
#undef iRam005bf3e0
#undef xRam0066b30c

/* 52e820 */
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define _iRam005bf3d0 (*(float8 *)A(0x5bf3d0))
#define fRam0066b2f0 (*(float8 *)A(0x66b2f0))
int4 __cdecl sub_52e820(void);
int4 __cdecl sub_52e820(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066b2f0 = fRam005a7668 / _iRam005bf3d0;
  return in_EAX;
}
#undef fRam005a7668
#undef _iRam005bf3d0
#undef fRam0066b2f0

/* 52e840 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define fRam0066b318 (*(float8 *)A(0x66b318))
#define _iRam005bf3d0 (*(float8 *)A(0x5bf3d0))
int4 __cdecl sub_52e840(void);
int4 __cdecl sub_52e840(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066b318 = _iRam005bf3d0 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef fRam0066b318
#undef _iRam005bf3d0

/* 52e860 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define _iRam005bf3e0 (*(float8 *)A(0x5bf3e0))
#define fRam0066b300 (*(float8 *)A(0x66b300))
int4 __cdecl sub_52e860(void);
int4 __cdecl sub_52e860(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066b300 = fRam005a7678 / _iRam005bf3e0;
  return in_EAX;
}
#undef fRam005a7678
#undef _iRam005bf3e0
#undef fRam0066b300

/* 52e880 */
#define fRam0066b310 (*(float8 *)A(0x66b310))
#define _iRam005bf3e0 (*(float8 *)A(0x5bf3e0))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
int4 __cdecl sub_52e880(void);
int4 __cdecl sub_52e880(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066b310 = _iRam005bf3e0 * fRam005a7680;
  return in_EAX;
}
#undef fRam0066b310
#undef _iRam005bf3e0
#undef fRam005a7680
