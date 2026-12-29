#include "petz.h"

/* 4431f0 */
extern int4 __cdecl sub_442ca0(int4 a1);
int4 __cdecl sub_4431f0(int4 a1);
int4 __cdecl sub_4431f0(int4 a1)

{
  char cVar1;
  xunknown4 *pxVar2;
  int4 iVar3;
  
  iVar3 = *(int4 *)(a1 + 0x14);
  if (((iVar3 == 0xcd) || (iVar3 == 0xce)) && (*(char *)(a1 + 0x40) == '\0')) {
    if (*(uint4 *)(a1 + 0x78) < *(uint4 *)(a1 + 0x60)) {
      *(xunknown4 *)(*(int4 *)a1 + 0x14) = 0x43;
      ((int4(__attribute__((cdecl))*)(int4))((int4)((code *)**(xunknown4 **)a1)))((int4)(a1));
    }
    ((int4(__attribute__((cdecl))*)(int4))((int4)(*(code **)(*(int4 *)(a1 + 0x180) + 4))))((int4)(a1));
    *(xunknown4 *)(a1 + 0x14) = 0xd2;
  }
  else if (iVar3 == 0xcf) {
    *(xunknown4 *)(a1 + 0x14) = 0xd2;
  }
  else if (iVar3 != 0xd2) {
    *(xunknown4 *)(*(int4 *)a1 + 0x14) = 0x14;
    *(xunknown4 *)(*(int4 *)a1 + 0x18) = *(xunknown4 *)(a1 + 0x14);
    ((int4(__attribute__((cdecl))*)(int4))((int4)((code *)**(xunknown4 **)a1)))((int4)(a1));
  }
  pxVar2 = *(xunknown4 **)(a1 + 400);
  cVar1 = *(char *)((int4)pxVar2 + 0x11);
  while( true ) {
    if (cVar1 != '\0') {
      ((int4(__attribute__((cdecl))*)(int4))((int4)(*(code **)(*(int4 *)(a1 + 0x18) + 0x18))))((int4)(a1));
      iVar3 = sub_442ca0(a1);
      return CONCAT31((unkint3)((uint4)iVar3 >> 8),1);
    }
    iVar3 = ((int4(__attribute__((cdecl))*)(int4))((int4)((code *)*pxVar2)))((int4)(a1));
    if (iVar3 == 0) break;
    pxVar2 = *(xunknown4 **)(a1 + 400);
    cVar1 = *(char *)((int4)pxVar2 + 0x11);
  }
  return 0;
}

/* 4432b0 */
#define xRam00662744 (*(xunknown4 *)A(0x662744))
#define iRam00662740 (*(int4 *)A(0x662740))
#define xRam005a8bd4 (*(xunknown4 *)A(0x5a8bd4))
#define iRam005a8bd0 (*(int4 *)A(0x5a8bd0))
int4 __cdecl sub_4432b0(void);
int4 __cdecl sub_4432b0(void)

{
  iRam00662740 = iRam005a8bd0;
  xRam00662744 = xRam005a8bd4;
  return iRam005a8bd0;
}
#undef xRam00662744
#undef iRam00662740
#undef xRam005a8bd4
#undef iRam005a8bd0

/* 4432d0 */
#define iRam005a8bd8 (*(int4 *)A(0x5a8bd8))
#define iRam00662730 (*(int4 *)A(0x662730))
#define xRam005a8bdc (*(xunknown4 *)A(0x5a8bdc))
#define xRam00662734 (*(xunknown4 *)A(0x662734))
int4 __cdecl sub_4432d0(void);
int4 __cdecl sub_4432d0(void)

{
  iRam00662730 = iRam005a8bd8;
  xRam00662734 = xRam005a8bdc;
  return iRam005a8bd8;
}
#undef iRam005a8bd8
#undef iRam00662730
#undef xRam005a8bdc
#undef xRam00662734

/* 4432f0 */
#define xRam005a8be4 (*(xunknown4 *)A(0x5a8be4))
#define xRam00662754 (*(xunknown4 *)A(0x662754))
#define iRam00662750 (*(int4 *)A(0x662750))
#define iRam005a8be0 (*(int4 *)A(0x5a8be0))
int4 __cdecl sub_4432f0(void);
int4 __cdecl sub_4432f0(void)

{
  iRam00662750 = iRam005a8be0;
  xRam00662754 = xRam005a8be4;
  return iRam005a8be0;
}
#undef xRam005a8be4
#undef xRam00662754
#undef iRam00662750
#undef iRam005a8be0

/* 443310 */
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define fRam00662738 (*(float8 *)A(0x662738))
#define fRam005a8bd0 (*(float8 *)A(0x5a8bd0))
int4 __cdecl sub_443310(void);
int4 __cdecl sub_443310(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00662738 = fRam005a7668 / fRam005a8bd0;
  return in_EAX;
}
#undef fRam005a7668
#undef fRam00662738
#undef fRam005a8bd0

/* 443330 */
#define fRam00662760 (*(float8 *)A(0x662760))
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define fRam005a8bd0 (*(float8 *)A(0x5a8bd0))
int4 __cdecl sub_443330(void);
int4 __cdecl sub_443330(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00662760 = fRam005a8bd0 * fRam005a7670;
  return in_EAX;
}
#undef fRam00662760
#undef fRam005a7670
#undef fRam005a8bd0

/* 443350 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define _iRam005a8be0 (*(float8 *)A(0x5a8be0))
#define fRam00662748 (*(float8 *)A(0x662748))
int4 __cdecl sub_443350(void);
int4 __cdecl sub_443350(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00662748 = fRam005a7678 / _iRam005a8be0;
  return in_EAX;
}
#undef fRam005a7678
#undef _iRam005a8be0
#undef fRam00662748

/* 443370 */
#define fRam00662758 (*(float8 *)A(0x662758))
#define _iRam005a8be0 (*(float8 *)A(0x5a8be0))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
int4 __cdecl sub_443370(void);
int4 __cdecl sub_443370(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00662758 = _iRam005a8be0 * fRam005a7680;
  return in_EAX;
}
#undef fRam00662758
#undef _iRam005a8be0
#undef fRam005a7680

/* 443390 */
extern int4 __cdecl sub_448e80(int4 a1);
extern int4 __cdecl sub_443470(int4 a1);
int4 __cdecl sub_443390(int4 a1);
int4 __cdecl sub_443390(int4 a1)

{
  int4 iVar1;
  int4 iVar2;
  
  if (*(int4 *)(a1 + 0x14) == 0xca) {
    iVar2 = sub_448e80(a1);
    if (*(char *)(a1 + 0x40) != '\0') {
      *(xunknown4 *)(a1 + 0x14) = 0xcf;
      return CONCAT31((unkint3)((uint4)iVar2 >> 8),1);
    }
    *(xunknown4 *)(a1 + 0x14) = 0xcb;
  }
  if (*(int4 *)(a1 + 0x14) != 0xcb) {
    if (*(int4 *)(a1 + 0x14) != 0xcc) {
      *(xunknown4 *)(*(int4 *)a1 + 0x14) = 0x14;
      *(xunknown4 *)(*(int4 *)a1 + 0x18) = *(xunknown4 *)(a1 + 0x14);
      ((int4(__attribute__((cdecl))*)(int4))((int4)((code *)**(xunknown4 **)a1)))((int4)(a1));
    }
    iVar2 = sub_443470(a1);
    return iVar2;
  }
  if (*(char *)(*(int4 *)(a1 + 400) + 0x10) != '\0') {
    while( true ) {
      if (*(xunknown4 **)(a1 + 8) != (xunknown4 *)0x0) {
        ((int4(__attribute__((cdecl))*)(int4))((int4)((code *)**(xunknown4 **)(a1 + 8))))((int4)(a1));
      }
      iVar2 = ((int4(__attribute__((cdecl))*)(int4))((int4)((code *)**(xunknown4 **)(a1 + 400))))((int4)(a1));
      if (iVar2 == 0) {
        return 0;
      }
      if (iVar2 == 2) break;
      iVar1 = *(int4 *)(a1 + 8);
      if ((iVar1 != 0) && ((iVar2 == 3 || (iVar2 == 1)))) {
        *(int4 *)(iVar1 + 4) = *(int4 *)(iVar1 + 4) + 1;
        iVar2 = *(int4 *)(a1 + 8);
        if (*(int4 *)(iVar2 + 8) <= *(int4 *)(iVar2 + 4)) {
          *(int4 *)(iVar2 + 8) = *(int4 *)(a1 + 0x11c) + *(int4 *)(iVar2 + 8);
        }
      }
    }
  }
  *(xunknown4 *)(a1 + 0x84) = *(xunknown4 *)(a1 + 0x7c);
  iVar2 = sub_443470(a1);
  return iVar2;
}

/* 443470 */
int4 __cdecl sub_443470(int4 a1);
int4 __cdecl sub_443470(int4 a1)

{
  uint4 *puVar1;
  uint4 uVar2;
  uint4 uVar3;
  int4 iVar4;
  
  if (*(int4 *)(a1 + 0x14) != 0xcc) {
    ((int4(__attribute__((cdecl))*)(int4))((int4)((code *)**(xunknown4 **)(a1 + 0x180))))((int4)(a1));
    *(xunknown4 *)(a1 + 0x78) = 0;
    *(xunknown4 *)(a1 + 0x14) = 0xcc;
  }
  if (*(char *)(*(int4 *)(a1 + 0x180) + 8) != '\0') {
    puVar1 = (uint4 *)(a1 + 0x78);
    do {
      uVar3 = *puVar1;
      if (uVar3 < *(uint4 *)(a1 + 0x60)) {
        do {
          if (*(int4 *)(a1 + 8) != 0) {
            *(uint4 *)(*(int4 *)(a1 + 8) + 4) = uVar3;
            *(xunknown4 *)(*(int4 *)(a1 + 8) + 8) = *(xunknown4 *)(a1 + 0x60);
            ((int4(__attribute__((cdecl))*)(int4))((int4)((code *)**(xunknown4 **)(a1 + 8))))((int4)(a1));
          }
          uVar2 = *puVar1;
          ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4))((int4)(*(code **)(*(int4 *)(a1 + 0x184) + 4))))((int4)(a1),(int4)(0),(int4)((int4)puVar1),(int4)(0));
          uVar3 = *puVar1;
          if (uVar3 == uVar2) {
            return uVar3 & 0xffffff00;
          }
        } while (uVar3 < *(uint4 *)(a1 + 0x60));
      }
      ((int4(__attribute__((cdecl))*)(int4))((int4)(*(code **)(*(int4 *)(a1 + 0x180) + 4))))((int4)(a1));
      ((int4(__attribute__((cdecl))*)(int4))((int4)((code *)**(xunknown4 **)(a1 + 0x180))))((int4)(a1));
      *puVar1 = 0;
    } while (*(char *)(*(int4 *)(a1 + 0x180) + 8) != '\0');
  }
  iVar4 = (*(char *)(a1 + 0x41) != '\0') + 0xcd;
  *(int4 *)(a1 + 0x14) = iVar4;
  return CONCAT31((unkint3)((uint4)iVar4 >> 8),1);
}

/* 443540 */
int4 __cdecl sub_443540(int4 a1, int4 a2, int4 a3);
int4 __cdecl sub_443540(int4 a1, int4 a2, int4 a3)

{
  int4 iVar1;
  int4 iVar2;
  
  iVar2 = a1;
  if (*(int4 *)(a1 + 0x14) != 0xcd) {
    *(xunknown4 *)(*(int4 *)a1 + 0x14) = 0x14;
    *(xunknown4 *)(*(int4 *)a1 + 0x18) = *(xunknown4 *)(a1 + 0x14);
    ((int4(__attribute__((cdecl))*)(int4))((int4)((code *)**(xunknown4 **)a1)))((int4)(a1));
  }
  if (*(uint4 *)(iVar2 + 0x60) <= *(uint4 *)(iVar2 + 0x78)) {
    *(xunknown4 *)(*(int4 *)iVar2 + 0x14) = 0x7b;
    ((int4(__attribute__((cdecl))*)(int4,int4))((int4)(*(code **)(*(int4 *)iVar2 + 4))))((int4)(iVar2),(int4)(-1));
    return 0;
  }
  if (*(int4 *)(iVar2 + 8) != 0) {
    *(uint4 *)(*(int4 *)(iVar2 + 8) + 4) = *(uint4 *)(iVar2 + 0x78);
    *(xunknown4 *)(*(int4 *)(iVar2 + 8) + 8) = *(xunknown4 *)(iVar2 + 0x60);
    ((int4(__attribute__((cdecl))*)(int4))((int4)((code *)**(xunknown4 **)(iVar2 + 8))))((int4)(iVar2));
  }
  iVar1 = *(int4 *)(iVar2 + 0x184);
  a1 = 0;
  ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4))((int4)(*(code **)(iVar1 + 4))))((int4)(iVar2),(int4)(a2),(int4)((int4)&a1),(int4)(a3));
  *(int4 *)(iVar2 + 0x78) = *(int4 *)(iVar2 + 0x78) + a1;
  return a1;
}

/* 4435e0 */
#define xRam0066277c (*(xunknown4 *)A(0x66277c))
#define iRam005a8be8 (*(int4 *)A(0x5a8be8))
#define iRam00662778 (*(int4 *)A(0x662778))
#define xRam005a8bec (*(xunknown4 *)A(0x5a8bec))
int4 __cdecl sub_4435e0(void);
int4 __cdecl sub_4435e0(void)

{
  iRam00662778 = iRam005a8be8;
  xRam0066277c = xRam005a8bec;
  return iRam005a8be8;
}
#undef xRam0066277c
#undef iRam005a8be8
#undef iRam00662778
#undef xRam005a8bec

/* 443600 */
#define xRam0066276c (*(xunknown4 *)A(0x66276c))
#define xRam005a8bf4 (*(xunknown4 *)A(0x5a8bf4))
#define iRam00662768 (*(int4 *)A(0x662768))
#define iRam005a8bf0 (*(int4 *)A(0x5a8bf0))
int4 __cdecl sub_443600(void);
int4 __cdecl sub_443600(void)

{
  iRam00662768 = iRam005a8bf0;
  xRam0066276c = xRam005a8bf4;
  return iRam005a8bf0;
}
#undef xRam0066276c
#undef xRam005a8bf4
#undef iRam00662768
#undef iRam005a8bf0

/* 443620 */
#define xRam0066278c (*(xunknown4 *)A(0x66278c))
#define iRam005a8bf8 (*(int4 *)A(0x5a8bf8))
#define iRam00662788 (*(int4 *)A(0x662788))
#define xRam005a8bfc (*(xunknown4 *)A(0x5a8bfc))
int4 __cdecl sub_443620(void);
int4 __cdecl sub_443620(void)

{
  iRam00662788 = iRam005a8bf8;
  xRam0066278c = xRam005a8bfc;
  return iRam005a8bf8;
}
#undef xRam0066278c
#undef iRam005a8bf8
#undef iRam00662788
#undef xRam005a8bfc

/* 443640 */
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define _iRam005a8be8 (*(float8 *)A(0x5a8be8))
#define fRam00662770 (*(float8 *)A(0x662770))
int4 __cdecl sub_443640(void);
int4 __cdecl sub_443640(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00662770 = fRam005a7668 / _iRam005a8be8;
  return in_EAX;
}
#undef fRam005a7668
#undef _iRam005a8be8
#undef fRam00662770

/* 443660 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define _iRam005a8be8 (*(float8 *)A(0x5a8be8))
#define fRam00662798 (*(float8 *)A(0x662798))
int4 __cdecl sub_443660(void);
int4 __cdecl sub_443660(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00662798 = _iRam005a8be8 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef _iRam005a8be8
#undef fRam00662798

/* 443680 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam00662780 (*(float8 *)A(0x662780))
#define _iRam005a8bf8 (*(float8 *)A(0x5a8bf8))
int4 __cdecl sub_443680(void);
int4 __cdecl sub_443680(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00662780 = fRam005a7678 / _iRam005a8bf8;
  return in_EAX;
}
#undef fRam005a7678
#undef fRam00662780
#undef _iRam005a8bf8

/* 4436a0 */
#define fRam00662790 (*(float8 *)A(0x662790))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define _iRam005a8bf8 (*(float8 *)A(0x5a8bf8))
int4 __cdecl sub_4436a0(void);
int4 __cdecl sub_4436a0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00662790 = _iRam005a8bf8 * fRam005a7680;
  return in_EAX;
}
#undef fRam00662790
#undef fRam005a7680
#undef _iRam005a8bf8

/* 4436c0 */
#define iRam006627b0 (*(int4 *)A(0x6627b0))
#define xRam005a8c04 (*(xunknown4 *)A(0x5a8c04))
#define iRam005a8c00 (*(int4 *)A(0x5a8c00))
#define xRam006627b4 (*(xunknown4 *)A(0x6627b4))
int4 __cdecl sub_4436c0(void);
int4 __cdecl sub_4436c0(void)

{
  iRam006627b0 = iRam005a8c00;
  xRam006627b4 = xRam005a8c04;
  return iRam005a8c00;
}
#undef iRam006627b0
#undef xRam005a8c04
#undef iRam005a8c00
#undef xRam006627b4

/* 4436e0 */
#define xRam006627a4 (*(xunknown4 *)A(0x6627a4))
#define iRam006627a0 (*(int4 *)A(0x6627a0))
#define iRam005a8c08 (*(int4 *)A(0x5a8c08))
#define xRam005a8c0c (*(xunknown4 *)A(0x5a8c0c))
int4 __cdecl sub_4436e0(void);
int4 __cdecl sub_4436e0(void)

{
  iRam006627a0 = iRam005a8c08;
  xRam006627a4 = xRam005a8c0c;
  return iRam005a8c08;
}
#undef xRam006627a4
#undef iRam006627a0
#undef iRam005a8c08
#undef xRam005a8c0c

/* 443700 */
#define xRam005a8c14 (*(xunknown4 *)A(0x5a8c14))
#define iRam005a8c10 (*(int4 *)A(0x5a8c10))
#define xRam006627c4 (*(xunknown4 *)A(0x6627c4))
#define iRam006627c0 (*(int4 *)A(0x6627c0))
int4 __cdecl sub_443700(void);
int4 __cdecl sub_443700(void)

{
  iRam006627c0 = iRam005a8c10;
  xRam006627c4 = xRam005a8c14;
  return iRam005a8c10;
}
#undef xRam005a8c14
#undef iRam005a8c10
#undef xRam006627c4
#undef iRam006627c0

/* 443720 */
#define _iRam005a8c00 (*(float8 *)A(0x5a8c00))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define fRam006627a8 (*(float8 *)A(0x6627a8))
int4 __cdecl sub_443720(void);
int4 __cdecl sub_443720(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam006627a8 = fRam005a7668 / _iRam005a8c00;
  return in_EAX;
}
#undef _iRam005a8c00
#undef fRam005a7668
#undef fRam006627a8

/* 443740 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define _iRam005a8c00 (*(float8 *)A(0x5a8c00))
#define fRam006627d0 (*(float8 *)A(0x6627d0))
int4 __cdecl sub_443740(void);
int4 __cdecl sub_443740(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam006627d0 = _iRam005a8c00 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef _iRam005a8c00
#undef fRam006627d0

/* 443fb0 */
int4 __cdecl sub_443fb0(int4 a1, int4 a2);
#define piStack_20 (*(int4 **)(_stk+0))
#define uStack_1c (*(uint4 *)(_stk+4))
#define iStack_18 (*(int4 *)(_stk+8))
#define piStack_14 (*(int4 **)(_stk+12))
int4 __cdecl sub_443fb0(int4 a1, int4 a2)

{
  char _stk[32] __attribute__((aligned(4)));

  int4 iVar1;
  code *pcVar2;
  int4 iVar3;
  int4 iVar4;
  int4 iVar5;
  int4 iVar6;
  uint4 uVar7;
  int4 *piVar8;
  int4 iVar9;




  
  iVar3 = a1;
  iVar1 = *(int4 *)(a1 + 0x11c);
  iVar5 = *(int4 *)(a1 + 0x188);
  while ((*(int4 *)(a1 + 0x7c) < *(int4 *)(a1 + 0x84) ||
         ((*(int4 *)(a1 + 0x7c) == *(int4 *)(a1 + 0x84) &&
          (*(uint4 *)(a1 + 0x80) <= *(uint4 *)(a1 + 0x88)))))) {
    iVar4 = ((int4(__attribute__((cdecl))*)(int4))((int4)((code *)**(xunknown4 **)(a1 + 400))))((int4)(a1));
    if (iVar4 == 0) {
      return 0;
    }
  }
  iVar4 = *(int4 *)(a1 + 0xc4);
  iStack_18 = 0;
  if (0 < *(int4 *)(a1 + 0x24)) {
    piStack_14 = (int4 *)(iVar5 + 0x48);
    iVar5 = 4 - a2;
    piVar8 = (int4 *)a2;
    do {
      if (*(char *)(iVar4 + 0x30) != '\0') {
        piStack_20 = (int4 *)((int4(__attribute__((cdecl))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(*(int4 *)(iVar3 + 4) + 0x20))))((int4)(iVar3),(int4)(*piStack_14),(int4)(*(int4 *)(iVar3 + 0x88) * *(int4 *)(iVar4 + 0xc)),(int4)(*(int4 *)(iVar4 + 0xc)),(int4)(0));
        if (*(uint4 *)(iVar3 + 0x88) < iVar1 - 1U) {
          uStack_1c = *(uint4 *)(iVar4 + 0xc);
        }
        else {
          uVar7 = *(uint4 *)(iVar4 + 0x20) % *(uint4 *)(iVar4 + 0xc);
          uStack_1c = uVar7;
          if (uVar7 == 0) {
            uStack_1c = *(uint4 *)(iVar4 + 0xc);
          }
        }
        pcVar2 = *(code **)(*(int4 *)(iVar3 + 0x19c) + iVar5 + (int4)piVar8);
        a1 = *piVar8;
        if (0 < (int4)uStack_1c) {
          do {
            iVar6 = *piStack_20;
            iVar9 = 0;
            a2 = 0;
            if (*(int4 *)(iVar4 + 0x1c) != 0) {
              do {
                ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4,int4))((int4)(*(code **)&pcVar2)))((int4)(iVar3),(int4)(iVar4),(int4)(iVar6),(int4)(a1),(int4)(iVar9));
                iVar9 = iVar9 + *(int4 *)(iVar4 + 0x24);
                iVar6 = iVar6 + 0x80;
                a2 = a2 + 1;
              } while ((uint4)a2 < *(uint4 *)(iVar4 + 0x1c));
            }
            a1 = a1 + *(int4 *)(iVar4 + 0x24) * 4;
            piStack_20 = piStack_20 + 1;
            uStack_1c = uStack_1c - 1;
          } while (uStack_1c != 0);
        }
      }
      iStack_18 = iStack_18 + 1;
      piStack_14 = piStack_14 + 1;
      piVar8 = piVar8 + 1;
      iVar4 = iVar4 + 0x54;
    } while (iStack_18 < *(int4 *)(iVar3 + 0x24));
  }
  uVar7 = *(int4 *)(iVar3 + 0x88) + 1;
  *(uint4 *)(iVar3 + 0x88) = uVar7;
  return 4 - (uint4)(uVar7 < *(uint4 *)(iVar3 + 0x11c));
}
#undef piStack_20
#undef uStack_1c
#undef iStack_18
#undef piStack_14

/* 443760 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam006627b8 (*(float8 *)A(0x6627b8))
#define _iRam005a8c10 (*(float8 *)A(0x5a8c10))
int4 __cdecl sub_443760(void);
int4 __cdecl sub_443760(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam006627b8 = fRam005a7678 / _iRam005a8c10;
  return in_EAX;
}
#undef fRam005a7678
#undef fRam006627b8
#undef _iRam005a8c10

/* 443780 */
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define fRam006627c8 (*(float8 *)A(0x6627c8))
#define _iRam005a8c10 (*(float8 *)A(0x5a8c10))
int4 __cdecl sub_443780(void);
int4 __cdecl sub_443780(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam006627c8 = _iRam005a8c10 * fRam005a7680;
  return in_EAX;
}
#undef fRam005a7680
#undef fRam006627c8
#undef _iRam005a8c10

/* 4437a0 */
extern char fn_4438b0[] __asm__("_sub_4438b0");
extern char fn_443910[] __asm__("_sub_443910");
extern char fn_443aa0[] __asm__("_sub_443aa0");
extern char fn_443d30[] __asm__("_old_443d30");
extern char fn_443d40[] __asm__("_sub_443d40");
extern char fn_443fb0[] __asm__("_sub_443fb0");
#define sub_443910 ((void*)FN(fn_443910))
#define sub_4438b0 ((void*)FN(fn_4438b0))
extern int4 __cdecl sub_450180(int4 a1, int4 a2);
int4 __cdecl sub_4437a0(int4 a1, int4 a2);
int4 __cdecl sub_4437a0(int4 a1, int4 a2)

{
  xunknown4 *pxVar1;
  int4 iVar2;
  int4 iVar3;
  int4 *piVar4;
  int4 *piVar5;
  
  pxVar1 = (xunknown4 *)((int4(__attribute__((cdecl))*)(int4,int4,int4))((int4)((code *)**(xunknown4 **)(a1 + 4))))((int4)(a1),(int4)(1),(int4)(0x74));
  *(xunknown4 **)(a1 + 0x188) = pxVar1;
  *pxVar1 = sub_4438b0;
  pxVar1[2] = sub_443910;
  pxVar1[0x1c] = 0;
  if ((char)a2 == '\0') {
    iVar3 = ((int4(__attribute__((cdecl))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)(a1 + 4) + 4))))((int4)(a1),(int4)(1),(int4)(0x500));
    piVar4 = pxVar1 + 8;
    iVar2 = 10;
    do {
      *piVar4 = iVar3;
      piVar4 = piVar4 + 1;
      iVar3 = iVar3 + 0x80;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    pxVar1[1] = FN(fn_443d30);
    pxVar1[3] = FN(fn_443aa0);
    pxVar1[4] = 0;
    return iVar3;
  }
  iVar3 = *(int4 *)(a1 + 0x24);
  a2 = 0;
  if (0 < iVar3) {
    piVar5 = (int4 *)(*(int4 *)(a1 + 0xc4) + 0xc);
    piVar4 = pxVar1 + 0x12;
    do {
      iVar3 = *(int4 *)(a1 + 4);
      sub_450180(piVar5[5],*piVar5);
      iVar2 = sub_450180(piVar5[4],piVar5[-1]);
      iVar3 = ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4))((int4)(*(code **)(iVar3 + 0x14))))((int4)(a1),(int4)(1),(int4)(1),(int4)(iVar2));
      *piVar4 = iVar3;
      iVar3 = a2 + 1;
      piVar4 = piVar4 + 1;
      piVar5 = piVar5 + 0x15;
      a2 = iVar3;
    } while (iVar3 < *(int4 *)(a1 + 0x24));
  }
  pxVar1[1] = FN(fn_443d40);
  pxVar1[3] = FN(fn_443fb0);
  pxVar1[4] = pxVar1 + 0x12;
  return iVar3;
}
#undef sub_443910
#undef sub_4438b0

/* 4438b0 */
int4 __cdecl sub_4438b0(int4 a1);
int4 __cdecl sub_4438b0(int4 a1)

{
  int4 iVar1;
  
  iVar1 = *(int4 *)(a1 + 0x188);
  *(xunknown4 *)(a1 + 0x80) = 0;
  if (1 < *(int4 *)(a1 + 0x124)) {
    *(xunknown4 *)(iVar1 + 0x1c) = 1;
    *(xunknown4 *)(iVar1 + 0x14) = 0;
    *(xunknown4 *)(iVar1 + 0x18) = 0;
    return iVar1;
  }
  if (*(int4 *)(a1 + 0x11c) == 1) {
    *(xunknown4 *)(iVar1 + 0x1c) = *(xunknown4 *)(*(int4 *)(a1 + 0x128) + 0x48);
    *(xunknown4 *)(iVar1 + 0x14) = 0;
    *(xunknown4 *)(iVar1 + 0x18) = 0;
    return iVar1;
  }
  *(xunknown4 *)(iVar1 + 0x1c) = *(xunknown4 *)(*(int4 *)(a1 + 0x128) + 0xc);
  *(xunknown4 *)(iVar1 + 0x14) = 0;
  *(xunknown4 *)(iVar1 + 0x18) = 0;
  return iVar1;
}

/* 443910 */
extern char fn_443fb0[] __asm__("_sub_443fb0");
extern char fn_444160[] __asm__("_sub_444160");
int4 __cdecl sub_443910(int4 a1);
#define iStack_c (*(int4 *)(_stk+0))
#define piStack_8 (*(int2 **)(_stk+4))
int4 __cdecl sub_443910(int4 a1)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  char _stk[12] __attribute__((aligned(4)));

  char *pcVar1;
  int4 iVar2;
  int4 iVar3;
  int4 in_EAX=_rEAX;
  unkbyte3 Var6;
  int2 *piVar4;
  int4 iVar5;
  int4 *piVar7;
  int4 iVar8;
  int4 iVar9;
  int4 iVar10;


  
  iVar3 = a1;
  iVar9 = 0;
  iVar2 = *(int4 *)(a1 + 0x188);
  if (*(int4 *)(iVar2 + 0x10) == 0) {
    *(xunknown4 *)(a1 + 0x88) = 0;
    return in_EAX;
  }
  Var6 = (unkbyte3)((uint4)in_EAX >> 8);
  piVar4 = (int2 *)CONCAT31(Var6,*(char *)(a1 + 0x49));
  if (*(char *)(a1 + 0x49) != '\0') {
    pcVar1 = (char *)(a1 + 200);
    piVar4 = (int2 *)CONCAT31(Var6,*pcVar1);
    a1 = 0;
    if ((*pcVar1 != '\0') && (*(int4 *)(iVar3 + 0x8c) != 0)) {
      if (*(int4 *)(iVar2 + 0x70) == 0) {
        iVar5 = ((int4(__attribute__((cdecl))*)(int4,int4,int4))((int4)((code *)**(xunknown4 **)(iVar3 + 4))))((int4)(iVar3),(int4)(1),(int4)(*(int4 *)(iVar3 + 0x24) * 0x18));
        *(int4 *)(iVar2 + 0x70) = iVar5;
      }
      iVar5 = *(int4 *)(iVar2 + 0x70);
      piVar4 = *(int2 **)(iVar3 + 0xc4);
      if (0 < *(int4 *)(iVar3 + 0x24)) {
        piStack_8 = piVar4 + 0x26;
        iStack_c = 0;
        do {
          piVar4 = *(int2 **)piStack_8;
          if (((((piVar4 == (int2 *)0x0) || (*piVar4 == 0)) || (piVar4[1] == 0)) ||
              ((piVar4[8] == 0 || (piVar4[0x10] == 0)))) ||
             ((piVar4[9] == 0 ||
              ((piVar4[2] == 0 ||
               (piVar7 = (int4 *)(*(int4 *)(iVar3 + 0x8c) + iStack_c), *piVar7 < 0))))))
          goto code_r0x00443a72;
          iVar8 = iVar5 - (int4)piVar7;
          iVar10 = 5;
          do {
            piVar7 = piVar7 + 1;
            *(int4 *)(iVar8 + (int4)piVar7) = *piVar7;
            if (*piVar7 != 0) {
              a1 = 1;
            }
            iVar10 = iVar10 + -1;
          } while (iVar10 != 0);
          iVar5 = iVar5 + 0x18;
          iVar9 = iVar9 + 1;
          iStack_c = iStack_c + 0x100;
          piStack_8 = piStack_8 + 0x2a;
        } while (iVar9 < *(int4 *)(iVar3 + 0x24));
        piVar4 = (int2 *)CONCAT31((unkint3)((uint4)*(int4 *)(iVar3 + 0x24) >> 8),(char)a1);
        if ((char)a1 != '\0') {
          *(xunknown4 *)(iVar2 + 0xc) = FN(fn_444160);
          *(xunknown4 *)(iVar3 + 0x88) = 0;
          return (int4)piVar4;
        }
      }
    }
  }
code_r0x00443a72:
  *(xunknown4 *)(iVar2 + 0xc) = FN(fn_443fb0);
  *(xunknown4 *)(iVar3 + 0x88) = 0;
  return (int4)piVar4;
}
#undef iStack_c
#undef piStack_8

/* 443aa0 */
extern int4 __cdecl sub_450220(int4 a1, int4 a2);
int4 __cdecl sub_443aa0(int4 a1, int4 a2);
#define iStack_34 (*(int4 *)(_stk+0))
#define iStack_28 (*(int4 *)(_stk+12))
#define piStack_24 (*(int4 **)(_stk+16))
#define iStack_1c (*(int4 *)(_stk+24))
#define iStack_18 (*(int4 *)(_stk+28))
#define iStack_14 (*(int4 *)(_stk+32))
int4 __cdecl sub_443aa0(int4 a1, int4 a2)

{
  char _stk[52] __attribute__((aligned(4)));

  int4 iVar1;
  int4 iVar2;
  int4 iVar3;
  code *pcVar4;
  int4 iVar5;
  int4 iVar6;
  xunknown4 xVar7;
  int4 iVar8;
  uint4 uVar9;
  int4 iVar10;
  int4 *piVar11;
  uint4 uVar12;






  
  iVar1 = *(int4 *)(a1 + 0x11c);
  iVar2 = *(int4 *)(a1 + 0x188);
  uVar9 = *(int4 *)(a1 + 0x138) - 1;
  iStack_34 = *(int4 *)(iVar2 + 0x18);
  if (iStack_34 < *(int4 *)(iVar2 + 0x1c)) {
    do {
      for (uVar12 = *(uint4 *)(iVar2 + 0x14); uVar12 <= uVar9; uVar12 = uVar12 + 1) {
        sub_450220(*(int4 *)(iVar2 + 0x20),*(int4 *)(a1 + 0x140) << 7);
        iVar6 = ((int4(__attribute__((cdecl))*)(int4,int4))((int4)(*(code **)(*(int4 *)(a1 + 0x198) + 4))))((int4)(a1),(int4)(iVar2 + 0x20));
        if ((char)iVar6 == '\0') {
          *(uint4 *)(iVar2 + 0x14) = uVar12;
          *(int4 *)(iVar2 + 0x18) = iStack_34;
          return 0;
        }
        iVar6 = 0;
        iStack_28 = 0;
        iStack_14 = 0;
        if (0 < *(int4 *)(a1 + 0x124)) {
          piStack_24 = (int4 *)(a1 + 0x128);
          do {
            iVar3 = *piStack_24;
            if (*(char *)(iVar3 + 0x30) == '\0') {
              iVar6 = iVar6 + *(int4 *)(iVar3 + 0x3c);
              iStack_28 = iVar6;
            }
            else {
              pcVar4 = *(code **)(*(int4 *)(a1 + 0x19c) + 4 + *(int4 *)(iVar3 + 4) * 4);
              if (uVar12 < uVar9) {
                iVar8 = *(int4 *)(iVar3 + 0x34);
              }
              else {
                iVar8 = *(int4 *)(iVar3 + 0x44);
              }
              iVar5 = *(int4 *)(iVar3 + 0x40);
              iVar10 = *(int4 *)(a2 + *(int4 *)(iVar3 + 4) * 4) +
                       *(int4 *)(iVar3 + 0x24) * iStack_34 * 4;
              iStack_18 = 0;
              if (0 < *(int4 *)(iVar3 + 0x38)) {
                do {
                  if (((*(uint4 *)(a1 + 0x80) < iVar1 - 1U) ||
                      (iStack_34 + iStack_18 < *(int4 *)(iVar3 + 0x48))) && (0 < iVar8)) {
                    piVar11 = (int4 *)(iVar2 + 0x20 + iVar6 * 4);
                    iVar6 = iVar5 * uVar12;
                    iStack_1c = iVar8;
                    do {
                      ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4,int4))((int4)(*(code **)&pcVar4)))((int4)(a1),(int4)(iVar3),(int4)(*piVar11),(int4)(iVar10),(int4)(iVar6));
                      iVar6 = iVar6 + *(int4 *)(iVar3 + 0x24);
                      piVar11 = piVar11 + 1;
                      iStack_1c = iStack_1c + -1;
                    } while (iStack_1c != 0);
                    iVar6 = iStack_28;
                  }
                  iVar6 = iVar6 + *(int4 *)(iVar3 + 0x34);
                  iStack_18 = iStack_18 + 1;
                  iVar10 = iVar10 + *(int4 *)(iVar3 + 0x24) * 4;
                  iStack_28 = iVar6;
                } while (iStack_18 < *(int4 *)(iVar3 + 0x38));
              }
            }
            iStack_14 = iStack_14 + 1;
            piStack_24 = piStack_24 + 1;
          } while (iStack_14 < *(int4 *)(a1 + 0x124));
        }
      }
      iStack_34 = iStack_34 + 1;
      *(xunknown4 *)(iVar2 + 0x14) = 0;
    } while (iStack_34 < *(int4 *)(iVar2 + 0x1c));
  }
  uVar9 = *(int4 *)(a1 + 0x80) + 1;
  *(int4 *)(a1 + 0x88) = *(int4 *)(a1 + 0x88) + 1;
  *(uint4 *)(a1 + 0x80) = uVar9;
  if (*(uint4 *)(a1 + 0x11c) <= uVar9) {
    ((int4(__attribute__((cdecl))*)(int4))((int4)(*(code **)(*(int4 *)(a1 + 400) + 0xc))))((int4)(a1));
    return 4;
  }
  iVar1 = *(int4 *)(a1 + 0x188);
  if (1 < *(int4 *)(a1 + 0x124)) {
    *(xunknown4 *)(iVar1 + 0x1c) = 1;
    *(xunknown4 *)(iVar1 + 0x14) = 0;
    *(xunknown4 *)(iVar1 + 0x18) = 0;
    return 3;
  }
  if (uVar9 < *(uint4 *)(a1 + 0x11c) - 1) {
    xVar7 = *(xunknown4 *)(*(int4 *)(a1 + 0x128) + 0xc);
  }
  else {
    xVar7 = *(xunknown4 *)(*(int4 *)(a1 + 0x128) + 0x48);
  }
  *(xunknown4 *)(iVar1 + 0x1c) = xVar7;
  *(xunknown4 *)(iVar1 + 0x14) = 0;
  *(xunknown4 *)(iVar1 + 0x18) = 0;
  return 3;
}
#undef iStack_34
#undef iStack_28
#undef piStack_24
#undef iStack_1c
#undef iStack_18
#undef iStack_14

/* 443d40 */
int4 __cdecl sub_443d40(int4 a1);
#define piStack_30 (*(int4 **)(_stk+0))
#define piStack_2c (*(int4 **)(_stk+4))
#define piStack_28 (*(int4 **)(_stk+8))
#define iStack_24 (*(int4 *)(_stk+12))
#define iStack_20 (*(int4 *)(_stk+16))
#define uStack_18 (*(uint4 *)(_stk+24))
#define aiStack_10 (*(int4 (*) [4])(_stk+32))
int4 __cdecl sub_443d40(int4 a1)

{
  char _stk[48] __attribute__((aligned(4)));

  int4 iVar1;
  int4 iVar2;
  int4 iVar3;
  int4 iVar4;
  int4 iVar5;
  uint4 uVar6;
  int4 iVar7;
  int4 iVar8;
  int4 *piVar9;
  int4 *piVar10;







  
  iVar8 = 0;
  iVar1 = *(int4 *)(a1 + 0x188);
  if (0 < *(int4 *)(a1 + 0x124)) {
    piStack_28 = aiStack_10;
    piStack_30 = (int4 *)(a1 + 0x128);
    do {
      iVar2 = *(int4 *)(*piStack_30 + 0xc);
      iVar2 = ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(*(int4 *)(a1 + 4) + 0x20))))((int4)(a1),(int4)(*(int4 *)(iVar1 + 0x48 + *(int4 *)(*piStack_30 + 4) * 4)),(int4)(*(int4 *)(a1 + 0x80) * iVar2),(int4)(iVar2),(int4)(1));
      iVar8 = iVar8 + 1;
      *piStack_28 = iVar2;
      piStack_30 = piStack_30 + 1;
      piStack_28 = piStack_28 + 1;
    } while (iVar8 < *(int4 *)(a1 + 0x124));
  }
  piStack_30 = *(int4 **)(iVar1 + 0x18);
  if ((int4)piStack_30 < *(int4 *)(iVar1 + 0x1c)) {
    do {
      uStack_18 = *(uint4 *)(iVar1 + 0x14);
      if (uStack_18 < *(uint4 *)(a1 + 0x138)) {
        do {
          iVar8 = 0;
          iStack_20 = 0;
          if (0 < *(int4 *)(a1 + 0x124)) {
            piStack_28 = aiStack_10;
            piStack_2c = (int4 *)(a1 + 0x128);
            do {
              iStack_24 = 0;
              iVar2 = *piStack_2c;
              iVar5 = *(int4 *)(iVar2 + 0x34);
              iVar3 = iVar5 * uStack_18;
              if (0 < *(int4 *)(iVar2 + 0x38)) {
                piVar9 = (int4 *)(*piStack_28 + (int4)piStack_30 * 4);
                do {
                  iVar4 = *piVar9 + iVar3 * 0x80;
                  iVar7 = 0;
                  if (0 < iVar5) {
                    piVar10 = (int4 *)(iVar1 + 0x20 + iVar8 * 4);
                    do {
                      *piVar10 = iVar4;
                      iVar5 = *(int4 *)(iVar2 + 0x34);
                      iVar8 = iVar8 + 1;
                      piVar10 = piVar10 + 1;
                      iVar4 = iVar4 + 0x80;
                      iVar7 = iVar7 + 1;
                    } while (iVar7 < iVar5);
                  }
                  iStack_24 = iStack_24 + 1;
                  piVar9 = piVar9 + 1;
                } while (iStack_24 < *(int4 *)(iVar2 + 0x38));
              }
              piStack_2c = piStack_2c + 1;
              piStack_28 = piStack_28 + 1;
              iStack_20 = iStack_20 + 1;
            } while (iStack_20 < *(int4 *)(a1 + 0x124));
          }
          iVar8 = ((int4(__attribute__((cdecl))*)(int4,int4))((int4)(*(code **)(*(int4 *)(a1 + 0x198) + 4))))((int4)(a1),(int4)(iVar1 + 0x20));
          if ((char)iVar8 == '\0') {
            *(uint4 *)(iVar1 + 0x14) = uStack_18;
            *(int4 **)(iVar1 + 0x18) = piStack_30;
            return 0;
          }
          uStack_18 = uStack_18 + 1;
        } while (uStack_18 < *(uint4 *)(a1 + 0x138));
      }
      piStack_30 = (int4 *)((int4)piStack_30 + 1);
      *(xunknown4 *)(iVar1 + 0x14) = 0;
    } while ((int4)piStack_30 < *(int4 *)(iVar1 + 0x1c));
  }
  uVar6 = *(int4 *)(a1 + 0x80) + 1;
  *(uint4 *)(a1 + 0x80) = uVar6;
  if (*(uint4 *)(a1 + 0x11c) <= uVar6) {
    ((int4(__attribute__((cdecl))*)(int4))((int4)(*(code **)(*(int4 *)(a1 + 400) + 0xc))))((int4)(a1));
    return 4;
  }
  iVar1 = *(int4 *)(a1 + 0x188);
  if (1 < *(int4 *)(a1 + 0x124)) {
    *(xunknown4 *)(iVar1 + 0x1c) = 1;
    *(xunknown4 *)(iVar1 + 0x14) = 0;
    *(xunknown4 *)(iVar1 + 0x18) = 0;
    return 3;
  }
  if (uVar6 < *(uint4 *)(a1 + 0x11c) - 1) {
    *(xunknown4 *)(iVar1 + 0x1c) = *(xunknown4 *)(*(int4 *)(a1 + 0x128) + 0xc);
    *(xunknown4 *)(iVar1 + 0x14) = 0;
    *(xunknown4 *)(iVar1 + 0x18) = 0;
    return 3;
  }
  *(xunknown4 *)(iVar1 + 0x1c) = *(xunknown4 *)(*(int4 *)(a1 + 0x128) + 0x48);
  *(xunknown4 *)(iVar1 + 0x14) = 0;
  *(xunknown4 *)(iVar1 + 0x18) = 0;
  return 3;
}
#undef piStack_30
#undef piStack_2c
#undef piStack_28
#undef iStack_24
#undef iStack_20
#undef uStack_18
#undef aiStack_10
