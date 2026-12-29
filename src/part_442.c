#include "petz.h"

/* 442bc0 */
#define iRam006626d0 (*(int4 *)A(0x6626d0))
#define xRam005a8b84 (*(xunknown4 *)A(0x5a8b84))
#define iRam005a8b80 (*(int4 *)A(0x5a8b80))
#define xRam006626d4 (*(xunknown4 *)A(0x6626d4))
int4 __cdecl sub_442bc0(void);
int4 __cdecl sub_442bc0(void)

{
  iRam006626d0 = iRam005a8b80;
  xRam006626d4 = xRam005a8b84;
  return iRam005a8b80;
}
#undef iRam006626d0
#undef xRam005a8b84
#undef iRam005a8b80
#undef xRam006626d4

/* 442be0 */
#define xRam006626c4 (*(xunknown4 *)A(0x6626c4))
#define xRam005a8b8c (*(xunknown4 *)A(0x5a8b8c))
#define iRam006626c0 (*(int4 *)A(0x6626c0))
#define iRam005a8b88 (*(int4 *)A(0x5a8b88))
int4 __cdecl sub_442be0(void);
int4 __cdecl sub_442be0(void)

{
  iRam006626c0 = iRam005a8b88;
  xRam006626c4 = xRam005a8b8c;
  return iRam005a8b88;
}
#undef xRam006626c4
#undef xRam005a8b8c
#undef iRam006626c0
#undef iRam005a8b88

/* 442c00 */
#define xRam005a8b94 (*(xunknown4 *)A(0x5a8b94))
#define iRam005a8b90 (*(int4 *)A(0x5a8b90))
#define iRam006626e0 (*(int4 *)A(0x6626e0))
#define xRam006626e4 (*(xunknown4 *)A(0x6626e4))
int4 __cdecl sub_442c00(void);
int4 __cdecl sub_442c00(void)

{
  iRam006626e0 = iRam005a8b90;
  xRam006626e4 = xRam005a8b94;
  return iRam005a8b90;
}
#undef xRam005a8b94
#undef iRam005a8b90
#undef iRam006626e0
#undef xRam006626e4

/* 442c20 */
#define _iRam005a8b80 (*(float8 *)A(0x5a8b80))
#define fRam006626c8 (*(float8 *)A(0x6626c8))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
int4 __cdecl sub_442c20(void);
int4 __cdecl sub_442c20(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam006626c8 = fRam005a7668 / _iRam005a8b80;
  return in_EAX;
}
#undef _iRam005a8b80
#undef fRam006626c8
#undef fRam005a7668

/* 442c40 */
#define _iRam005a8b80 (*(float8 *)A(0x5a8b80))
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define fRam006626f0 (*(float8 *)A(0x6626f0))
int4 __cdecl sub_442c40(void);
int4 __cdecl sub_442c40(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam006626f0 = _iRam005a8b80 * fRam005a7670;
  return in_EAX;
}
#undef _iRam005a8b80
#undef fRam005a7670
#undef fRam006626f0

/* 442c60 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam006626d8 (*(float8 *)A(0x6626d8))
#define _iRam005a8b90 (*(float8 *)A(0x5a8b90))
int4 __cdecl sub_442c60(void);
int4 __cdecl sub_442c60(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam006626d8 = fRam005a7678 / _iRam005a8b90;
  return in_EAX;
}
#undef fRam005a7678
#undef fRam006626d8
#undef _iRam005a8b90

/* 442c80 */
#define fRam006626e8 (*(float8 *)A(0x6626e8))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define _iRam005a8b90 (*(float8 *)A(0x5a8b90))
int4 __cdecl sub_442c80(void);
int4 __cdecl sub_442c80(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam006626e8 = _iRam005a8b90 * fRam005a7680;
  return in_EAX;
}
#undef fRam006626e8
#undef fRam005a7680
#undef _iRam005a8b90

/* 442ca0 */
int4 __cdecl sub_442ca0(int4 a1);
int4 __cdecl sub_442ca0(int4 a1)

{
  int4 iVar1;
  
  iVar1 = 0;
  if (*(int4 *)(a1 + 4) != 0) {
    iVar1 = ((int4(__attribute__((cdecl))*)(int4,int4))((int4)(*(code **)(*(int4 *)(a1 + 4) + 0x24))))((int4)(a1),(int4)(1));
    iVar1 = CONCAT31((unkint3)((uint4)iVar1 >> 8),*(char *)(a1 + 0x10));
    if (*(char *)(a1 + 0x10) != '\0') {
      *(xunknown4 *)(a1 + 0x14) = 200;
      *(xunknown4 *)(a1 + 0x10c) = 0;
      return iVar1;
    }
    *(xunknown4 *)(a1 + 0x14) = 100;
  }
  return iVar1;
}

/* 442ce0 */
int4 __cdecl sub_442ce0(int4 a1);
int4 __cdecl sub_442ce0(int4 a1)

{
  int4 iVar1;
  
  iVar1 = 0;
  if (*(int4 *)(a1 + 4) != 0) {
    iVar1 = ((int4(__attribute__((cdecl))*)(int4))((int4)(*(code **)(*(int4 *)(a1 + 4) + 0x28))))((int4)(a1));
  }
  *(xunknown4 *)(a1 + 4) = 0;
  *(xunknown4 *)(a1 + 0x14) = 0;
  return iVar1;
}

/* 442d00 */
int4 __cdecl sub_442d00(int4 a1);
int4 __cdecl sub_442d00(int4 a1)

{
  int4 iVar1;
  
  iVar1 = ((int4(__attribute__((cdecl))*)(int4,int4,int4))((int4)((code *)**(xunknown4 **)(a1 + 4))))((int4)(a1),(int4)(0),(int4)(0x82));
  *(xunknown1 *)(iVar1 + 0x80) = 0;
  return iVar1;
}

/* 442d20 */
int4 __cdecl sub_442d20(int4 a1);
int4 __cdecl sub_442d20(int4 a1)

{
  int4 iVar1;
  
  iVar1 = ((int4(__attribute__((cdecl))*)(int4,int4,int4))((int4)((code *)**(xunknown4 **)(a1 + 4))))((int4)(a1),(int4)(0),(int4)(0x112));
  *(xunknown1 *)(iVar1 + 0x111) = 0;
  return iVar1;
}

/* 442d40 */
#define xRam0066270c (*(xunknown4 *)A(0x66270c))
#define iRam00662708 (*(int4 *)A(0x662708))
#define iRam005a8bb8 (*(int4 *)A(0x5a8bb8))
#define xRam005a8bbc (*(xunknown4 *)A(0x5a8bbc))
int4 __cdecl sub_442d40(void);
int4 __cdecl sub_442d40(void)

{
  iRam00662708 = iRam005a8bb8;
  xRam0066270c = xRam005a8bbc;
  return iRam005a8bb8;
}
#undef xRam0066270c
#undef iRam00662708
#undef iRam005a8bb8
#undef xRam005a8bbc

/* 442d60 */
#define iRam005a8bc0 (*(int4 *)A(0x5a8bc0))
#define iRam006626f8 (*(int4 *)A(0x6626f8))
#define xRam006626fc (*(xunknown4 *)A(0x6626fc))
#define xRam005a8bc4 (*(xunknown4 *)A(0x5a8bc4))
int4 __cdecl sub_442d60(void);
int4 __cdecl sub_442d60(void)

{
  iRam006626f8 = iRam005a8bc0;
  xRam006626fc = xRam005a8bc4;
  return iRam005a8bc0;
}
#undef iRam005a8bc0
#undef iRam006626f8
#undef xRam006626fc
#undef xRam005a8bc4

/* 442d80 */
#define iRam005a8bc8 (*(int4 *)A(0x5a8bc8))
#define xRam005a8bcc (*(xunknown4 *)A(0x5a8bcc))
#define iRam00662718 (*(int4 *)A(0x662718))
#define xRam0066271c (*(xunknown4 *)A(0x66271c))
int4 __cdecl sub_442d80(void);
int4 __cdecl sub_442d80(void)

{
  iRam00662718 = iRam005a8bc8;
  xRam0066271c = xRam005a8bcc;
  return iRam005a8bc8;
}
#undef iRam005a8bc8
#undef xRam005a8bcc
#undef iRam00662718
#undef xRam0066271c

/* 442da0 */
#define fRam00662700 (*(float8 *)A(0x662700))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define _iRam005a8bb8 (*(float8 *)A(0x5a8bb8))
int4 __cdecl sub_442da0(void);
int4 __cdecl sub_442da0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00662700 = fRam005a7668 / _iRam005a8bb8;
  return in_EAX;
}
#undef fRam00662700
#undef fRam005a7668
#undef _iRam005a8bb8

/* 442dc0 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define fRam00662728 (*(float8 *)A(0x662728))
#define _iRam005a8bb8 (*(float8 *)A(0x5a8bb8))
int4 __cdecl sub_442dc0(void);
int4 __cdecl sub_442dc0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00662728 = _iRam005a8bb8 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef fRam00662728
#undef _iRam005a8bb8

/* 442de0 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define _iRam005a8bc8 (*(float8 *)A(0x5a8bc8))
#define fRam00662710 (*(float8 *)A(0x662710))
int4 __cdecl sub_442de0(void);
int4 __cdecl sub_442de0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00662710 = fRam005a7678 / _iRam005a8bc8;
  return in_EAX;
}
#undef fRam005a7678
#undef _iRam005a8bc8
#undef fRam00662710

/* 442e00 */
#define fRam00662720 (*(float8 *)A(0x662720))
#define _iRam005a8bc8 (*(float8 *)A(0x5a8bc8))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
int4 __cdecl sub_442e00(void);
int4 __cdecl sub_442e00(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00662720 = _iRam005a8bc8 * fRam005a7680;
  return in_EAX;
}
#undef fRam00662720
#undef _iRam005a8bc8
#undef fRam005a7680

/* 442e20 */
extern int4 __cdecl sub_44d170(int4 a1);
extern int4 __cdecl sub_445fa0(int4 a1);
extern int4 __cdecl sub_4473c0(int4 a1);
int4 __cdecl sub_442e20(int4 a1, int4 a2, int4 a3);
int4 __cdecl sub_442e20(int4 a1, int4 a2, int4 a3)

{
  xunknown4 xVar1;
  xunknown4 xVar2;
  xunknown4 *pxVar3;
  int4 iVar4;
  
  *(xunknown4 *)(a1 + 4) = 0;
  if (a2 != 0x3e) {
    *(xunknown4 *)(*(int4 *)a1 + 0x14) = 0xc;
    *(xunknown4 *)(*(int4 *)a1 + 0x18) = 0x3e;
    *(int4 *)(*(int4 *)a1 + 0x1c) = a2;
    ((int4(__attribute__((cdecl))*)(int4))((int4)((code *)**(xunknown4 **)a1)))((int4)(a1));
  }
  if (a3 != 0x1b0) {
    *(xunknown4 *)(*(int4 *)a1 + 0x14) = 0x15;
    *(xunknown4 *)(*(int4 *)a1 + 0x18) = 0x1b0;
    *(int4 *)(*(int4 *)a1 + 0x1c) = a3;
    ((int4(__attribute__((cdecl))*)(int4))((int4)((code *)**(xunknown4 **)a1)))((int4)(a1));
  }
  xVar1 = *(xunknown4 *)a1;
  xVar2 = *(xunknown4 *)(a1 + 0xc);
  pxVar3 = (xunknown4 *)a1;
  for (iVar4 = 0x6c; iVar4 != 0; iVar4 = iVar4 + -1) {
    *pxVar3 = 0;
    pxVar3 = pxVar3 + 1;
  }
  *(xunknown4 *)a1 = xVar1;
  *(xunknown4 *)(a1 + 0xc) = xVar2;
  *(xunknown1 *)(a1 + 0x10) = 1;
  sub_44d170(a1);
  *(xunknown4 *)(a1 + 8) = 0;
  *(xunknown4 *)(a1 + 0x18) = 0;
  *(xunknown4 *)(a1 + 0x90) = 0;
  *(xunknown4 *)(a1 + 0x94) = 0;
  iVar4 = 4;
  *(xunknown4 *)(a1 + 0x98) = 0;
  *(xunknown4 *)(a1 + 0x9c) = 0;
  pxVar3 = (xunknown4 *)(a1 + 0xb0);
  do {
    pxVar3[-4] = 0;
    *pxVar3 = 0;
    pxVar3 = pxVar3 + 1;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  *(xunknown4 *)(a1 + 0x10c) = 0;
  sub_4473c0(a1);
  iVar4 = sub_445fa0(a1);
  *(xunknown4 *)(a1 + 0x14) = 200;
  return iVar4;
}

/* 442f00 */
extern int4 __cdecl sub_442ce0(int4 a1);
int4 __cdecl sub_442f00(int4 a1);
int4 __cdecl sub_442f00(int4 a1)

{
  int4 iVar1;
  
  iVar1 = sub_442ce0(a1);
  return iVar1;
}

/* 442f10 */
extern int4 __cdecl sub_442f80(int4 a1);
extern int4 __cdecl sub_442ca0(int4 a1);
int4 __cdecl sub_442f10(int4 a1, int4 a2);
int4 __cdecl sub_442f10(int4 a1, int4 a2)

{
  int4 iVar1;
  
  if ((*(int4 *)(a1 + 0x14) != 200) && (*(int4 *)(a1 + 0x14) != 0xc9)) {
    *(xunknown4 *)(*(int4 *)a1 + 0x14) = 0x14;
    *(xunknown4 *)(*(int4 *)a1 + 0x18) = *(xunknown4 *)(a1 + 0x14);
    ((int4(__attribute__((cdecl))*)(int4))((int4)((code *)**(xunknown4 **)a1)))((int4)(a1));
  }
  iVar1 = sub_442f80(a1);
  if (iVar1 == 1) {
    iVar1 = 1;
  }
  else if (iVar1 == 2) {
    if ((char)a2 != '\0') {
      *(xunknown4 *)(*(int4 *)a1 + 0x14) = 0x33;
      ((int4(__attribute__((cdecl))*)(int4))((int4)((code *)**(xunknown4 **)a1)))((int4)(a1));
    }
    sub_442ca0(a1);
    return 2;
  }
  return iVar1;
}

/* 442f80 */
int4 __cdecl sub_442f80(int4 a1);
int4 __cdecl sub_442f80(int4 a1)

{
  int4 *piVar1;
  int4 iVar2;
  int4 iVar3;
  int4 iVar4;
  int4 iVar5;
  
  switch(*(xunknown4 *)(a1 + 0x14)) {
  case 200:
    break;
  case 0xc9:
    goto code_r0x00442fc7;
  case 0xca:
    return 1;
  case 0xcb:
  case 0xcc:
  case 0xcd:
  case 0xce:
  case 0xcf:
  case 0xd0:
  case 0xd2:
    iVar5 = ((int4(__attribute__((cdecl))*)(int4))((int4)((code *)**(xunknown4 **)(a1 + 400))))((int4)(a1));
    return iVar5;
  default:
    *(xunknown4 *)(*(int4 *)a1 + 0x14) = 0x14;
    *(xunknown4 *)(*(int4 *)a1 + 0x18) = *(xunknown4 *)(a1 + 0x14);
    ((int4(__attribute__((cdecl))*)(int4))((int4)((code *)**(xunknown4 **)a1)))((int4)(a1));
    return 0;
  }
  ((int4(__attribute__((cdecl))*)(int4))((int4)(*(code **)(*(int4 *)(a1 + 400) + 4))))((int4)(a1));
  ((int4(__attribute__((cdecl))*)(int4))((int4)(*(code **)(*(int4 *)(a1 + 0x18) + 8))))((int4)(a1));
  *(xunknown4 *)(a1 + 0x14) = 0xc9;
code_r0x00442fc7:
  iVar5 = ((int4(__attribute__((cdecl))*)(int4))((int4)((code *)**(xunknown4 **)(a1 + 400))))((int4)(a1));
  if (iVar5 != 1) {
    return iVar5;
  }
  iVar5 = *(int4 *)(a1 + 0x24);
  if (iVar5 == 1) {
    *(xunknown4 *)(a1 + 0x28) = 1;
    *(xunknown4 *)(a1 + 0x2c) = 1;
    goto code_r0x00443138;
  }
  if (iVar5 != 3) {
    if (iVar5 == 4) {
      if ((*(char *)(a1 + 0x108) == '\0') || (*(char *)(a1 + 0x109) == '\0')) {
        *(xunknown4 *)(a1 + 0x28) = 4;
        *(xunknown4 *)(a1 + 0x2c) = 4;
      }
      else {
        if (*(char *)(a1 + 0x109) != ((char)0x02)) {
          *(xunknown4 *)(*(int4 *)a1 + 0x14) = 0x72;
          *(uint4 *)(*(int4 *)a1 + 0x18) = (uint4)*(uint1 *)(a1 + 0x109);
          ((int4(__attribute__((cdecl))*)(int4,int4))((int4)(*(code **)(*(int4 *)a1 + 4))))((int4)(a1),(int4)(-1));
        }
        *(xunknown4 *)(a1 + 0x28) = 5;
        *(xunknown4 *)(a1 + 0x2c) = 4;
      }
    }
    else {
      *(xunknown4 *)(a1 + 0x28) = 0;
      *(xunknown4 *)(a1 + 0x2c) = 0;
    }
    goto code_r0x00443138;
  }
  if (*(char *)(a1 + 0x100) == '\0') {
    if (*(char *)(a1 + 0x108) == '\0') {
      piVar1 = *(int4 **)(a1 + 0xc4);
      iVar5 = *piVar1;
      iVar2 = piVar1[0x15];
      iVar3 = piVar1[0x2a];
      if (iVar5 == 1) {
        if ((iVar2 != 2) || (iVar3 != 3)) goto code_r0x004430fb;
      }
      else {
        if (((iVar5 == 0x52) && (iVar2 == 0x47)) && (iVar3 == 0x42)) goto code_r0x004430f2;
code_r0x004430fb:
        iVar4 = *(int4 *)a1;
        *(int4 *)(iVar4 + 0x18) = iVar5;
        *(int4 *)(iVar4 + 0x1c) = iVar2;
        *(int4 *)(iVar4 + 0x20) = iVar3;
        *(xunknown4 *)(*(int4 *)a1 + 0x14) = 0x6f;
        ((int4(__attribute__((cdecl))*)(int4,int4))((int4)(*(code **)(*(int4 *)a1 + 4))))((int4)(a1),(int4)(1));
      }
      *(xunknown4 *)(a1 + 0x28) = 3;
    }
    else if (*(char *)(a1 + 0x109) == '\0') {
code_r0x004430f2:
      *(xunknown4 *)(a1 + 0x28) = 2;
    }
    else {
      if (*(char *)(a1 + 0x109) != ((char)0x01)) {
        *(xunknown4 *)(*(int4 *)a1 + 0x14) = 0x72;
        *(uint4 *)(*(int4 *)a1 + 0x18) = (uint4)*(uint1 *)(a1 + 0x109);
        ((int4(__attribute__((cdecl))*)(int4,int4))((int4)(*(code **)(*(int4 *)a1 + 4))))((int4)(a1),(int4)(-1));
      }
      *(xunknown4 *)(a1 + 0x28) = 3;
    }
  }
  else {
    *(xunknown4 *)(a1 + 0x28) = 3;
  }
  *(xunknown4 *)(a1 + 0x2c) = 2;
code_r0x00443138:
  *(xunknown4 *)(a1 + 0x38) = 0;
  *(xunknown4 *)(a1 + 0x30) = 1;
  *(xunknown4 *)(a1 + 0x34) = 1;
  *(xunknown4 *)(a1 + 0x3c) = 0x3ff00000;
  *(xunknown1 *)(a1 + 0x40) = 0;
  *(xunknown1 *)(a1 + 0x41) = 0;
  *(xunknown4 *)(a1 + 0x44) = 0;
  *(xunknown1 *)(a1 + 0x48) = 1;
  *(xunknown1 *)(a1 + 0x49) = 1;
  *(xunknown1 *)(a1 + 0x4a) = 0;
  *(xunknown4 *)(a1 + 0x4c) = 2;
  *(xunknown1 *)(a1 + 0x50) = 1;
  *(xunknown4 *)(a1 + 0x54) = 0x100;
  *(xunknown4 *)(a1 + 0x74) = 0;
  *(xunknown1 *)(a1 + 0x58) = 0;
  *(xunknown1 *)(a1 + 0x59) = 0;
  *(xunknown1 *)(a1 + 0x5a) = 0;
  *(xunknown4 *)(a1 + 0x14) = 0xca;
  return 1;
}
