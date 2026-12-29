#include "petz.h"

/* 446270 */
extern char fn_446290[] __asm__("_sub_446290");
#define sub_446290 ((void*)FN(fn_446290))
int4 __cdecl sub_446270(int4 a1);
int4 __cdecl sub_446270(int4 a1)

{
  **(xunknown4 **)(a1 + 400) = sub_446290;
  return a1;
}
#undef sub_446290

/* 446290 */
extern int4 __cdecl sub_450170(int4 a1, int4 a2);
extern int4 __cdecl sub_446640(int4 a1);
int4 __cdecl sub_446290(int4 a1);
#define iStack_8 (*(int4 *)(_stk+0))
int4 __cdecl sub_446290(int4 a1)

{
  char _stk[8] __attribute__((aligned(4)));

  int4 iVar1;
  int4 iVar2;
  int4 iVar3;
  xunknown4 *pxVar4;
  int4 iVar5;
  int4 *piVar6;
  xunknown4 *pxVar7;
  int4 iVar8;
  xunknown4 *pxVar9;

  
  iVar8 = a1;
  iVar1 = *(int4 *)(a1 + 400);
  if (*(char *)(iVar1 + 0x11) != '\0') {
    return 2;
  }
  iVar3 = ((int4(__attribute__((cdecl))*)(int4))((int4)(*(code **)(*(int4 *)(a1 + 0x194) + 4))))((int4)(a1));
  if (iVar3 == 1) {
    if (*(char *)(iVar1 + 0x14) != '\0') {
      if ((0xffdc < *(int4 *)(a1 + 0x20)) || (0xffdc < *(int4 *)(a1 + 0x1c))) {
        *(xunknown4 *)(*(int4 *)a1 + 0x14) = 0x29;
        *(xunknown4 *)(*(int4 *)a1 + 0x18) = 0xffdc;
        ((int4(__attribute__((cdecl))*)(int4))((int4)((code *)**(xunknown4 **)a1)))((int4)(a1));
      }
      if (*(int4 *)(a1 + 0xc0) != 8) {
        *(xunknown4 *)(*(int4 *)a1 + 0x14) = 0xf;
        *(xunknown4 *)(*(int4 *)a1 + 0x18) = *(xunknown4 *)(a1 + 0xc0);
        ((int4(__attribute__((cdecl))*)(int4))((int4)((code *)**(xunknown4 **)a1)))((int4)(a1));
      }
      if (10 < *(int4 *)(a1 + 0x24)) {
        *(xunknown4 *)(*(int4 *)a1 + 0x14) = 0x1a;
        *(xunknown4 *)(*(int4 *)a1 + 0x18) = *(xunknown4 *)(a1 + 0x24);
        *(xunknown4 *)(*(int4 *)a1 + 0x1c) = 10;
        ((int4(__attribute__((cdecl))*)(int4))((int4)((code *)**(xunknown4 **)a1)))((int4)(a1));
      }
      *(xunknown4 *)(a1 + 0x110) = 1;
      *(xunknown4 *)(a1 + 0x114) = 1;
      iVar8 = 0;
      if (0 < *(int4 *)(a1 + 0x24)) {
        piVar6 = (int4 *)(*(int4 *)(a1 + 0xc4) + 0xc);
        do {
          if (((piVar6[-1] < 1) || (4 < piVar6[-1])) || ((*piVar6 < 1 || (4 < *piVar6)))) {
            *(xunknown4 *)(*(int4 *)a1 + 0x14) = 0x12;
            ((int4(__attribute__((cdecl))*)(int4))((int4)((code *)**(xunknown4 **)a1)))((int4)(a1));
          }
          iVar3 = *(int4 *)(a1 + 0x110);
          if (*(int4 *)(a1 + 0x110) <= piVar6[-1]) {
            iVar3 = piVar6[-1];
          }
          *(int4 *)(a1 + 0x110) = iVar3;
          iVar3 = *(int4 *)(a1 + 0x114);
          if (*(int4 *)(a1 + 0x114) <= *piVar6) {
            iVar3 = *piVar6;
          }
          *(int4 *)(a1 + 0x114) = iVar3;
          iVar8 = iVar8 + 1;
          piVar6 = piVar6 + 0x15;
        } while (iVar8 < *(int4 *)(a1 + 0x24));
      }
      iVar8 = 0;
      *(xunknown4 *)(a1 + 0x118) = 8;
      if (0 < *(int4 *)(a1 + 0x24)) {
        piVar6 = (int4 *)(*(int4 *)(a1 + 0xc4) + 0x1c);
        do {
          piVar6[2] = 8;
          iVar3 = sub_450170(piVar6[-5] * *(int4 *)(a1 + 0x1c),*(int4 *)(a1 + 0x110) << 3);
          *piVar6 = iVar3;
          iVar3 = sub_450170(*(int4 *)(a1 + 0x20) * piVar6[-4],*(int4 *)(a1 + 0x114) << 3);
          piVar6[1] = iVar3;
          iVar3 = sub_450170(piVar6[-5] * *(int4 *)(a1 + 0x1c),*(int4 *)(a1 + 0x110));
          piVar6[3] = iVar3;
          iVar3 = sub_450170(*(int4 *)(a1 + 0x20) * piVar6[-4],*(int4 *)(a1 + 0x114));
          piVar6[4] = iVar3;
          *(xunknown1 *)(piVar6 + 5) = 1;
          piVar6[0xc] = 0;
          iVar8 = iVar8 + 1;
          piVar6 = piVar6 + 0x15;
        } while (iVar8 < *(int4 *)(a1 + 0x24));
      }
      iVar8 = sub_450170(*(int4 *)(a1 + 0x20),*(int4 *)(a1 + 0x114) << 3);
      *(int4 *)(a1 + 0x11c) = iVar8;
      if ((*(int4 *)(a1 + 0x124) < *(int4 *)(a1 + 0x24)) || (*(char *)(a1 + 200) != '\0')) {
        *(xunknown1 *)(*(int4 *)(a1 + 400) + 0x10) = 1;
        *(xunknown1 *)(iVar1 + 0x14) = 0;
        return 1;
      }
      *(xunknown1 *)(*(int4 *)(a1 + 400) + 0x10) = 0;
      *(xunknown1 *)(iVar1 + 0x14) = 0;
      return 1;
    }
    if (*(char *)(iVar1 + 0x10) == '\0') {
      *(xunknown4 *)(*(int4 *)a1 + 0x14) = 0x23;
      ((int4(__attribute__((cdecl))*)(int4))((int4)((code *)**(xunknown4 **)a1)))((int4)(a1));
    }
    sub_446640(a1);
    iStack_8 = 0;
    if (0 < *(int4 *)(a1 + 0x124)) {
      a1 = a1 + 0x128;
      do {
        iVar1 = *(int4 *)a1;
        if (*(int4 *)(iVar1 + 0x4c) == 0) {
          iVar2 = *(int4 *)(iVar1 + 0x10);
          if (((iVar2 < 0) || (3 < iVar2)) || (*(int4 *)(iVar8 + 0x90 + iVar2 * 4) == 0)) {
            *(xunknown4 *)(*(int4 *)iVar8 + 0x14) = 0x34;
            *(int4 *)(*(int4 *)iVar8 + 0x18) = iVar2;
            ((int4(__attribute__((cdecl))*)(int4))((int4)((code *)**(xunknown4 **)iVar8)))((int4)(iVar8));
          }
          pxVar4 = (xunknown4 *)((int4(__attribute__((cdecl))*)(int4,int4,int4))((int4)((code *)**(xunknown4 **)(iVar8 + 4))))((int4)(iVar8),(int4)(1),(int4)(0x82));
          pxVar7 = *(xunknown4 **)(iVar8 + 0x90 + iVar2 * 4);
          pxVar9 = pxVar4;
          for (iVar5 = 0x20; iVar5 != 0; iVar5 = iVar5 + -1) {
            *pxVar9 = *pxVar7;
            pxVar7 = pxVar7 + 1;
            pxVar9 = pxVar9 + 1;
          }
          *(xunknown2 *)pxVar9 = *(xunknown2 *)pxVar7;
          *(xunknown4 **)(iVar1 + 0x4c) = pxVar4;
        }
        iStack_8 = iStack_8 + 1;
        a1 = a1 + 4;
      } while (iStack_8 < *(int4 *)(iVar8 + 0x124));
    }
    ((int4(__attribute__((cdecl))*)(int4))((int4)((code *)**(xunknown4 **)(iVar8 + 0x198))))((int4)(iVar8));
    ((int4(__attribute__((cdecl))*)(int4))((int4)((code *)**(xunknown4 **)(iVar8 + 0x188))))((int4)(iVar8));
    **(xunknown4 **)(iVar8 + 400) = *(xunknown4 *)(*(int4 *)(iVar8 + 0x188) + 4);
  }
  else if (iVar3 == 2) {
    *(xunknown1 *)(iVar1 + 0x11) = 1;
    if (*(char *)(iVar1 + 0x14) == '\0') {
      if (*(int4 *)(a1 + 0x7c) < *(int4 *)(a1 + 0x84)) {
        *(int4 *)(a1 + 0x84) = *(int4 *)(a1 + 0x7c);
        return 2;
      }
    }
    else if (*(char *)(*(int4 *)(a1 + 0x194) + 0xd) != '\0') {
      *(xunknown4 *)(*(int4 *)a1 + 0x14) = 0x3b;
      ((int4(__attribute__((cdecl))*)(int4))((int4)((code *)**(xunknown4 **)a1)))((int4)(a1));
      return 2;
    }
  }
  return iVar3;
}
#undef iStack_8

/* 446640 */
extern int4 __cdecl sub_450170(int4 a1, int4 a2);
int4 __cdecl sub_446640(int4 a1);
#define piStack_4 (*(int4 **)(_stk+0))
int4 __cdecl sub_446640(int4 a1)

{
  char _stk[4] __attribute__((aligned(4)));

  uint4 uVar1;
  int4 iVar2;
  int4 iVar3;
  uint4 uVar4;
  uint4 uVar5;
  int4 iVar6;

  
  iVar2 = a1;
  iVar3 = *(int4 *)(a1 + 0x124);
  if (iVar3 == 1) {
    iVar3 = *(int4 *)(a1 + 0x128);
    *(xunknown4 *)(a1 + 0x138) = *(xunknown4 *)(iVar3 + 0x1c);
    *(xunknown4 *)(a1 + 0x13c) = *(xunknown4 *)(iVar3 + 0x20);
    uVar5 = *(uint4 *)(iVar3 + 0xc);
    *(xunknown4 *)(iVar3 + 0x40) = *(xunknown4 *)(iVar3 + 0x24);
    uVar1 = *(uint4 *)(iVar3 + 0x20);
    uVar4 = uVar1 % uVar5;
    *(xunknown4 *)(iVar3 + 0x34) = 1;
    *(xunknown4 *)(iVar3 + 0x38) = 1;
    *(xunknown4 *)(iVar3 + 0x3c) = 1;
    *(xunknown4 *)(iVar3 + 0x44) = 1;
    if (uVar4 == 0) {
      uVar4 = uVar5;
    }
    *(uint4 *)(iVar3 + 0x48) = uVar4;
    *(xunknown4 *)(a1 + 0x140) = 1;
    *(xunknown4 *)(a1 + 0x144) = 0;
    return uVar1 / uVar5;
  }
  if ((iVar3 < 1) || (4 < iVar3)) {
    *(xunknown4 *)(*(int4 *)a1 + 0x14) = 0x1a;
    *(xunknown4 *)(*(int4 *)a1 + 0x18) = *(xunknown4 *)(a1 + 0x124);
    *(xunknown4 *)(*(int4 *)a1 + 0x1c) = 4;
    ((int4(__attribute__((cdecl))*)(int4))((int4)((code *)**(xunknown4 **)a1)))((int4)(a1));
  }
  iVar3 = sub_450170(*(int4 *)(a1 + 0x1c),*(int4 *)(a1 + 0x110) << 3);
  *(int4 *)(a1 + 0x138) = iVar3;
  iVar3 = sub_450170(*(int4 *)(a1 + 0x20),*(int4 *)(a1 + 0x114) << 3);
  *(int4 *)(a1 + 0x13c) = iVar3;
  iVar3 = *(int4 *)(a1 + 0x124);
  *(xunknown4 *)(a1 + 0x140) = 0;
  a1 = 0;
  if (0 < iVar3) {
    piStack_4 = (int4 *)(iVar2 + 0x128);
    do {
      iVar3 = *piStack_4;
      uVar5 = *(uint4 *)(iVar3 + 8);
      *(uint4 *)(iVar3 + 0x40) = *(int4 *)(iVar3 + 0x24) * uVar5;
      uVar4 = *(uint4 *)(iVar3 + 0x1c) % uVar5;
      uVar1 = *(uint4 *)(iVar3 + 0xc);
      *(uint4 *)(iVar3 + 0x34) = uVar5;
      *(uint4 *)(iVar3 + 0x38) = uVar1;
      iVar6 = uVar1 * uVar5;
      *(int4 *)(iVar3 + 0x3c) = iVar6;
      if (uVar4 == 0) {
        uVar4 = uVar5;
      }
      *(uint4 *)(iVar3 + 0x44) = uVar4;
      uVar5 = *(uint4 *)(iVar3 + 0x20) % uVar1;
      if (uVar5 == 0) {
        uVar5 = uVar1;
      }
      *(uint4 *)(iVar3 + 0x48) = uVar5;
      if (10 < *(int4 *)(iVar2 + 0x140) + iVar6) {
        *(xunknown4 *)(*(int4 *)iVar2 + 0x14) = 0xd;
        ((int4(__attribute__((cdecl))*)(int4))((int4)((code *)**(xunknown4 **)iVar2)))((int4)(iVar2));
      }
      if (0 < iVar6) {
        do {
          *(int4 *)(iVar2 + 0x144 + *(int4 *)(iVar2 + 0x140) * 4) = a1;
          iVar6 = iVar6 + -1;
          *(int4 *)(iVar2 + 0x140) = *(int4 *)(iVar2 + 0x140) + 1;
        } while (iVar6 != 0);
      }
      iVar3 = a1 + 1;
      piStack_4 = piStack_4 + 1;
      a1 = iVar3;
    } while (iVar3 < *(int4 *)(iVar2 + 0x124));
  }
  return iVar3;
}
#undef piStack_4

/* 4467f0 */
extern char fn_446290[] __asm__("_sub_446290");
#define sub_446290 ((void*)FN(fn_446290))
int4 __cdecl sub_4467f0(int4 a1);
int4 __cdecl sub_4467f0(int4 a1)

{
  xunknown4 *pxVar1;
  int4 iVar2;
  
  pxVar1 = *(xunknown4 **)(a1 + 400);
  *pxVar1 = sub_446290;
  *(xunknown1 *)(pxVar1 + 4) = 0;
  *(xunknown1 *)((int4)pxVar1 + 0x11) = 0;
  *(xunknown1 *)(pxVar1 + 5) = 1;
  ((int4(__attribute__((cdecl))*)(int4))((int4)(*(code **)(*(int4 *)a1 + 0x10))))((int4)(a1));
  iVar2 = ((int4(__attribute__((cdecl))*)(int4))((int4)((code *)**(xunknown4 **)(a1 + 0x194))))((int4)(a1));
  *(xunknown4 *)(a1 + 0x8c) = 0;
  return iVar2;
}
#undef sub_446290

/* 446830 */
#define xRam006628cc (*(xunknown4 *)A(0x6628cc))
#define xRam005a8dbc (*(xunknown4 *)A(0x5a8dbc))
#define iRam005a8db8 (*(int4 *)A(0x5a8db8))
#define iRam006628c8 (*(int4 *)A(0x6628c8))
int4 __cdecl sub_446830(void);
int4 __cdecl sub_446830(void)

{
  iRam006628c8 = iRam005a8db8;
  xRam006628cc = xRam005a8dbc;
  return iRam005a8db8;
}
#undef xRam006628cc
#undef xRam005a8dbc
#undef iRam005a8db8
#undef iRam006628c8

/* 446850 */
#define iRam005a8dc0 (*(int4 *)A(0x5a8dc0))
#define iRam006628b8 (*(int4 *)A(0x6628b8))
#define xRam006628bc (*(xunknown4 *)A(0x6628bc))
#define xRam005a8dc4 (*(xunknown4 *)A(0x5a8dc4))
int4 __cdecl sub_446850(void);
int4 __cdecl sub_446850(void)

{
  iRam006628b8 = iRam005a8dc0;
  xRam006628bc = xRam005a8dc4;
  return iRam005a8dc0;
}
#undef iRam005a8dc0
#undef iRam006628b8
#undef xRam006628bc
#undef xRam005a8dc4

/* 446870 */
#define iRam005a8dc8 (*(int4 *)A(0x5a8dc8))
#define iRam006628d8 (*(int4 *)A(0x6628d8))
#define xRam005a8dcc (*(xunknown4 *)A(0x5a8dcc))
#define xRam006628dc (*(xunknown4 *)A(0x6628dc))
int4 __cdecl sub_446870(void);
int4 __cdecl sub_446870(void)

{
  iRam006628d8 = iRam005a8dc8;
  xRam006628dc = xRam005a8dcc;
  return iRam005a8dc8;
}
#undef iRam005a8dc8
#undef iRam006628d8
#undef xRam005a8dcc
#undef xRam006628dc

/* 446890 */
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define _iRam005a8db8 (*(float8 *)A(0x5a8db8))
#define fRam006628c0 (*(float8 *)A(0x6628c0))
int4 __cdecl sub_446890(void);
int4 __cdecl sub_446890(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam006628c0 = fRam005a7668 / _iRam005a8db8;
  return in_EAX;
}
#undef fRam005a7668
#undef _iRam005a8db8
#undef fRam006628c0

/* 4468b0 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define fRam006628e8 (*(float8 *)A(0x6628e8))
#define _iRam005a8db8 (*(float8 *)A(0x5a8db8))
int4 __cdecl sub_4468b0(void);
int4 __cdecl sub_4468b0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam006628e8 = _iRam005a8db8 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef fRam006628e8
#undef _iRam005a8db8

/* 4468d0 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define _iRam005a8dc8 (*(float8 *)A(0x5a8dc8))
#define fRam006628d0 (*(float8 *)A(0x6628d0))
int4 __cdecl sub_4468d0(void);
int4 __cdecl sub_4468d0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam006628d0 = fRam005a7678 / _iRam005a8dc8;
  return in_EAX;
}
#undef fRam005a7678
#undef _iRam005a8dc8
#undef fRam006628d0

/* 4468f0 */
#define _iRam005a8dc8 (*(float8 *)A(0x5a8dc8))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define fRam006628e0 (*(float8 *)A(0x6628e0))
int4 __cdecl sub_4468f0(void);
int4 __cdecl sub_4468f0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam006628e0 = _iRam005a8dc8 * fRam005a7680;
  return in_EAX;
}
#undef _iRam005a8dc8
#undef fRam005a7680
#undef fRam006628e0

/* 446910 */
extern char fn_446a90[] __asm__("_sub_446a90");
#define sub_446a90 ((void*)FN(fn_446a90))
int4 __cdecl sub_446910(int4 a1, int4 a2);
int4 __cdecl sub_446910(int4 a1, int4 a2)

{
  xunknown4 *pxVar1;
  int4 iVar2;
  int4 iVar3;
  int4 iVar4;
  int4 iVar5;
  int4 *piVar6;
  int4 *piVar7;
  int4 iVar8;
  int4 iVar9;
  
  pxVar1 = (xunknown4 *)((int4(__attribute__((cdecl))*)(int4,int4,int4))((int4)((code *)**(xunknown4 **)(a1 + 4))))((int4)(a1),(int4)(1),(int4)(0x50));
  *(xunknown4 **)(a1 + 0x184) = pxVar1;
  *pxVar1 = sub_446a90;
  if ((char)a2 != '\0') {
    *(xunknown4 *)(*(int4 *)a1 + 0x14) = 4;
    ((int4(__attribute__((cdecl))*)(int4))((int4)((code *)**(xunknown4 **)a1)))((int4)(a1));
  }
  if (*(char *)(*(int4 *)(a1 + 0x1a0) + 8) == '\0') {
    a2 = *(int4 *)(a1 + 0x118);
  }
  else {
    if (*(int4 *)(a1 + 0x118) < 2) {
      *(xunknown4 *)(*(int4 *)a1 + 0x14) = 0x2f;
      ((int4(__attribute__((cdecl))*)(int4))((int4)((code *)**(xunknown4 **)a1)))((int4)(a1));
    }
    iVar4 = *(int4 *)(a1 + 0x184);
    iVar8 = *(int4 *)(a1 + 0x118);
    iVar2 = ((int4(__attribute__((cdecl))*)(int4,int4,int4))((int4)((code *)**(xunknown4 **)(a1 + 4))))((int4)(a1),(int4)(1),(int4)(*(int4 *)(a1 + 0x24) << 3));
    *(int4 *)(iVar4 + 0x38) = iVar2;
    iVar5 = 0;
    *(int4 *)(iVar4 + 0x3c) = iVar2 + *(int4 *)(a1 + 0x24) * 4;
    if (0 < *(int4 *)(a1 + 0x24)) {
      piVar7 = (int4 *)(*(int4 *)(a1 + 0xc4) + 0xc);
      do {
        iVar3 = (piVar7[6] * *piVar7) / *(int4 *)(a1 + 0x118);
        iVar9 = (iVar8 + 4) * iVar3;
        iVar2 = ((int4(__attribute__((cdecl))*)(int4,int4,int4))((int4)((code *)**(xunknown4 **)(a1 + 4))))((int4)(a1),(int4)(1),(int4)(iVar9 * 8));
        iVar5 = iVar5 + 1;
        piVar7 = piVar7 + 0x15;
        iVar2 = iVar2 + iVar3 * 4;
        *(int4 *)(*(int4 *)(iVar4 + 0x38) + -4 + iVar5 * 4) = iVar2;
        *(int4 *)(*(int4 *)(iVar4 + 0x3c) + -4 + iVar5 * 4) = iVar2 + iVar9 * 4;
      } while (iVar5 < *(int4 *)(a1 + 0x24));
    }
    a2 = *(int4 *)(a1 + 0x118) + 2;
  }
  iVar4 = *(int4 *)(a1 + 0xc4);
  iVar8 = 0;
  if (0 < *(int4 *)(a1 + 0x24)) {
    piVar7 = (int4 *)(iVar4 + 0x24);
    piVar6 = pxVar1 + 2;
    do {
      iVar4 = ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4))((int4)(*(code **)(*(int4 *)(a1 + 4) + 8))))((int4)(a1),(int4)(1),(int4)(piVar7[-2] * *piVar7),(int4)(((piVar7[-6] * *piVar7) / *(int4 *)(a1 + 0x118)) * a2));
      *piVar6 = iVar4;
      iVar4 = *(int4 *)(a1 + 0x24);
      iVar8 = iVar8 + 1;
      piVar6 = piVar6 + 1;
      piVar7 = piVar7 + 0x15;
    } while (iVar8 < iVar4);
  }
  return iVar4;
}
#undef sub_446a90

/* 446a90 */
extern char fn_446c60[] __asm__("_sub_446c60");
extern char fn_446cd0[] __asm__("_sub_446cd0");
extern char fn_446fc0[] __asm__("_sub_446fc0");
#define sub_446cd0 ((void*)FN(fn_446cd0))
#define sub_446fc0 ((void*)FN(fn_446fc0))
#define sub_446c60 ((void*)FN(fn_446c60))
int4 __cdecl sub_446a90(int4 a1, int4 a2);
#define piStack_20 (*(int4 **)(_stk+0))
#define piStack_1c (*(int4 **)(_stk+4))
#define iStack_18 (*(int4 *)(_stk+8))
int4 __cdecl sub_446a90(int4 a1, int4 a2)

{
  char _stk[32] __attribute__((aligned(4)));

  int4 iVar1;
  int4 iVar2;
  xunknown4 *pxVar3;
  xunknown4 *pxVar4;
  int4 iVar5;
  xunknown4 xVar6;
  int4 iVar7;
  int4 iVar8;
  xunknown4 *pxVar9;
  xunknown4 *pxVar10;
  int4 iVar11;



  
  iVar7 = *(int4 *)(a1 + 0x184);
  if (a2 == 0) {
    if (*(char *)(*(int4 *)(a1 + 0x1a0) + 8) == '\0') {
      *(xunknown4 *)(iVar7 + 0x34) = 0;
      *(code **)(iVar7 + 4) = sub_446c60;
      *(xunknown1 *)(iVar7 + 0x30) = 0;
      return iVar7;
    }
    *(code **)(iVar7 + 4) = sub_446cd0;
    iVar1 = *(int4 *)(a1 + 0x118);
    iVar2 = *(int4 *)(a1 + 0x184);
    a2 = 0;
    if (0 < *(int4 *)(a1 + 0x24)) {
      piStack_1c = (int4 *)(*(int4 *)(a1 + 0xc4) + 0xc);
      piStack_20 = (int4 *)(iVar2 + 8);
      do {
        iVar8 = (piStack_1c[6] * *piStack_1c) / *(int4 *)(a1 + 0x118);
        pxVar3 = *(xunknown4 **)(*(int4 *)(iVar2 + 0x38) + a2 * 4);
        pxVar4 = *(xunknown4 **)(*(int4 *)(iVar2 + 0x3c) + a2 * 4);
        iVar5 = *piStack_20;
        iStack_18 = (iVar1 + 2) * iVar8;
        if (0 < iStack_18) {
          pxVar9 = pxVar4;
          do {
            xVar6 = *(xunknown4 *)((iVar5 - (int4)pxVar4) + (int4)pxVar9);
            *pxVar9 = xVar6;
            *(xunknown4 *)(((int4)pxVar3 - (int4)pxVar4) + (int4)pxVar9) = xVar6;
            pxVar9 = pxVar9 + 1;
            iStack_18 = iStack_18 + -1;
          } while (iStack_18 != 0);
        }
        if (0 < iVar8 * 2) {
          pxVar9 = (xunknown4 *)(iVar5 + (iVar1 + -2) * iVar8 * 4);
          iVar11 = iVar8 * 2;
          pxVar10 = pxVar4 + iVar8 * iVar1;
          do {
            *(xunknown4 *)(((int4)pxVar4 - iVar5) + (int4)pxVar9) =
                 *(xunknown4 *)((int4)pxVar10 + (iVar5 - (int4)pxVar4));
            *pxVar10 = *pxVar9;
            pxVar9 = pxVar9 + 1;
            iVar11 = iVar11 + -1;
            pxVar10 = pxVar10 + 1;
          } while (iVar11 != 0);
        }
        if (0 < iVar8) {
          iVar5 = 0;
          iVar11 = iVar8;
          do {
            iVar11 = iVar11 + -1;
            pxVar3[iVar5 - iVar8] = *pxVar3;
            iVar5 = iVar5 + 1;
          } while (iVar11 != 0);
        }
        a2 = a2 + 1;
        piStack_20 = piStack_20 + 1;
        piStack_1c = piStack_1c + 0x15;
      } while (a2 < *(int4 *)(a1 + 0x24));
    }
    *(xunknown4 *)(iVar7 + 0x40) = 0;
    *(xunknown4 *)(iVar7 + 0x44) = 0;
    *(xunknown4 *)(iVar7 + 0x4c) = 0;
    *(xunknown4 *)(iVar7 + 0x34) = 0;
    *(xunknown1 *)(iVar7 + 0x30) = 0;
    return iVar7;
  }
  if (a2 == 2) {
    *(code **)(iVar7 + 4) = sub_446fc0;
    return iVar7;
  }
  *(xunknown4 *)(*(int4 *)a1 + 0x14) = 4;
  iVar7 = ((int4(__attribute__((cdecl))*)(int4))((int4)((code *)**(xunknown4 **)a1)))((int4)(a1));
  return iVar7;
}
#undef sub_446cd0
#undef sub_446fc0
#undef sub_446c60
#undef piStack_20
#undef piStack_1c
#undef iStack_18

/* 446c60 */
int4 __cdecl sub_446c60(int4 a1, int4 a2, int4 a3, int4 a4);
int4 __cdecl sub_446c60(int4 a1, int4 a2, int4 a3, int4 a4)

{
  uint4 *puVar1;
  int4 iVar2;
  uint4 uVar3;
  uint4 uVar4;
  int4 iVar5;
  
  iVar2 = *(int4 *)(a1 + 0x184);
  if (*(char *)(iVar2 + 0x30) == '\0') {
    iVar5 = ((int4(__attribute__((cdecl))*)(int4,int4))((int4)(*(code **)(*(int4 *)(a1 + 0x188) + 0xc))))((int4)(a1),(int4)(iVar2 + 8));
    if (iVar5 == 0) {
      return 0;
    }
    *(xunknown1 *)(iVar2 + 0x30) = 1;
  }
  uVar3 = *(uint4 *)(a1 + 0x118);
  puVar1 = (uint4 *)(iVar2 + 0x34);
  ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*(int4 *)(a1 + 0x18c) + 4))))((int4)(a1),(int4)(iVar2 + 8),(int4)((int4)puVar1),(int4)(uVar3),(int4)(a2),(int4)(a3),(int4)(a4));
  uVar4 = *puVar1;
  if (uVar3 <= uVar4) {
    *(xunknown1 *)(iVar2 + 0x30) = 0;
    *puVar1 = 0;
  }
  return uVar4;
}

/* 446cd0 */
int4 __cdecl sub_446cd0(int4 a1, int4 a2, int4 a3, int4 a4);
#define iStack_18 (*(int4 *)(_stk+0))
#define piStack_14 (*(int4 **)(_stk+4))
#define iStack_10 (*(int4 *)(_stk+8))
int4 __cdecl sub_446cd0(int4 a1, int4 a2, int4 a3, int4 a4)

{
  char _stk[24] __attribute__((aligned(4)));

  int4 iVar1;
  int4 iVar2;
  int4 iVar3;
  int4 iVar4;
  int4 iVar5;
  xunknown4 *pxVar6;
  int4 iVar7;
  uint4 uVar8;
  uint4 uVar9;
  int4 iVar10;
  int4 iVar11;
  xunknown4 *pxVar12;



  
  iVar1 = *(int4 *)(a1 + 0x184);
  if (*(char *)(iVar1 + 0x30) == '\0') {
    iVar4 = ((int4(__attribute__((cdecl))*)(int4,int4))((int4)(*(code **)(*(int4 *)(a1 + 0x188) + 0xc))))((int4)(a1),(int4)(*(int4 *)(iVar1 + 0x38 + *(int4 *)(iVar1 + 0x40) * 4)));
    if (iVar4 == 0) {
      return 0;
    }
    *(xunknown1 *)(iVar1 + 0x30) = 1;
    *(int4 *)(iVar1 + 0x4c) = *(int4 *)(iVar1 + 0x4c) + 1;
  }
  iVar4 = *(int4 *)(iVar1 + 0x44);
  if (iVar4 != 0) {
    if (iVar4 == 1) goto code_r0x00446e47;
    if (iVar4 + -2 != 0) {
      return iVar4 + -2;
    }
    ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*(int4 *)(a1 + 0x18c) + 4))))((int4)(a1),(int4)(*(int4 *)(iVar1 + 0x38 + *(int4 *)(iVar1 + 0x40) * 4)),(int4)(iVar1 + 0x34),(int4)(*(int4 *)(iVar1 + 0x48)),(int4)(a2),(int4)(a3),(int4)(a4));
    uVar8 = *(uint4 *)(iVar1 + 0x34);
    if (uVar8 < *(uint4 *)(iVar1 + 0x48)) {
      return uVar8;
    }
    *(xunknown4 *)(iVar1 + 0x44) = 0;
    if ((uint4)a4 <= *(uint4 *)a3) {
      return a4;
    }
  }
  *(xunknown4 *)(iVar1 + 0x34) = 0;
  *(int4 *)(iVar1 + 0x48) = *(int4 *)(a1 + 0x118) + -1;
  if (*(int4 *)(iVar1 + 0x4c) == *(int4 *)(a1 + 0x11c)) {
    iVar4 = *(int4 *)(a1 + 0x184);
    iStack_18 = 0;
    if (0 < *(int4 *)(a1 + 0x24)) {
      piStack_14 = (int4 *)(*(int4 *)(a1 + 0xc4) + 0xc);
      do {
        uVar9 = piStack_14[6] * *piStack_14;
        iVar5 = (int4)uVar9 / *(int4 *)(a1 + 0x118);
        uVar8 = (uint4)piStack_14[8] % uVar9;
        if ((uint4)piStack_14[8] % uVar9 == 0) {
          uVar8 = uVar9;
        }
        if (iStack_18 == 0) {
          *(int4 *)(iVar4 + 0x48) = (int4)(uVar8 - 1) / iVar5 + 1;
        }
        iVar5 = iVar5 * 2;
        if (0 < iVar5) {
          pxVar12 = (xunknown4 *)
                    (*(int4 *)(*(int4 *)(iVar4 + 0x38 + *(int4 *)(iVar4 + 0x40) * 4) + iStack_18 * 4
                              ) + uVar8 * 4);
          pxVar6 = pxVar12;
          do {
            *pxVar6 = pxVar12[-1];
            pxVar6 = pxVar6 + 1;
            iVar5 = iVar5 + -1;
          } while (iVar5 != 0);
        }
        iStack_18 = iStack_18 + 1;
        piStack_14 = piStack_14 + 0x15;
      } while (iStack_18 < *(int4 *)(a1 + 0x24));
    }
  }
  *(xunknown4 *)(iVar1 + 0x44) = 1;
code_r0x00446e47:
  ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*(int4 *)(a1 + 0x18c) + 4))))((int4)(a1),(int4)(*(int4 *)(iVar1 + 0x38 + *(int4 *)(iVar1 + 0x40) * 4)),(int4)(iVar1 + 0x34),(int4)(*(int4 *)(iVar1 + 0x48)),(int4)(a2),(int4)(a3),(int4)(a4));
  uVar8 = *(uint4 *)(iVar1 + 0x48);
  if (uVar8 <= *(uint4 *)(iVar1 + 0x34)) {
    if (*(int4 *)(iVar1 + 0x4c) == 1) {
      iVar4 = *(int4 *)(a1 + 0x118);
      iVar5 = *(int4 *)(a1 + 0x184);
      uVar8 = *(uint4 *)(a1 + 0xc4);
      piStack_14 = (int4 *)0x0;
      if (0 < *(int4 *)(a1 + 0x24)) {
        a4 = uVar8 + 0xc;
        do {
          iVar7 = (*(int4 *)(a4 + 0x18) * *(int4 *)a4) / *(int4 *)(a1 + 0x118);
          iVar2 = *(int4 *)(*(int4 *)(iVar5 + 0x38) + (int4)piStack_14 * 4);
          iVar3 = *(int4 *)(*(int4 *)(iVar5 + 0x3c) + (int4)piStack_14 * 4);
          if (0 < iVar7) {
            iVar10 = 0;
            iVar11 = iVar2 - iVar3;
            pxVar12 = (xunknown4 *)(iVar3 + (iVar4 + 1) * iVar7 * 4);
            a2 = iVar3 + (iVar4 + 2) * iVar7 * 4;
            iStack_10 = iVar7;
            while( true ) {
              *(xunknown4 *)(iVar10 + iVar7 * -4 + iVar2) = *(xunknown4 *)(iVar11 + (int4)pxVar12);
              *(xunknown4 *)(iVar10 + iVar7 * -4 + iVar3) = *pxVar12;
              pxVar6 = (xunknown4 *)(iVar10 + iVar3);
              iVar10 = iVar10 + 4;
              *(xunknown4 *)(iVar11 + -4 + a2 + 4) = *(xunknown4 *)(iVar11 + (int4)pxVar6);
              *(xunknown4 *)a2 = *pxVar6;
              iStack_10 = iStack_10 + -1;
              if (iStack_10 == 0) break;
              pxVar12 = pxVar12 + 1;
              a2 = a2 + 4;
            }
          }
          uVar8 = *(uint4 *)(a1 + 0x24);
          piStack_14 = (int4 *)((int4)piStack_14 + 1);
          a4 = a4 + 0x54;
        } while ((int4)piStack_14 < (int4)uVar8);
      }
    }
    *(xunknown1 *)(iVar1 + 0x30) = 0;
    *(uint4 *)(iVar1 + 0x40) = *(uint4 *)(iVar1 + 0x40) ^ 1;
    *(int4 *)(iVar1 + 0x34) = *(int4 *)(a1 + 0x118) + 1;
    iVar4 = *(int4 *)(a1 + 0x118);
    *(xunknown4 *)(iVar1 + 0x44) = 2;
    *(int4 *)(iVar1 + 0x48) = iVar4 + 2;
  }
  return uVar8;
}
#undef iStack_18
#undef piStack_14
#undef iStack_10

/* 446fc0 */
int4 __cdecl sub_446fc0(int4 a1, int4 a2, int4 a3, int4 a4);
int4 __cdecl sub_446fc0(int4 a1, int4 a2, int4 a3, int4 a4)

{
  int4 iVar1;
  
  iVar1 = ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*(int4 *)(a1 + 0x18c) + 4))))((int4)(a1),(int4)(0),(int4)(0),(int4)(0),(int4)(a2),(int4)(a3),(int4)(a4));
  return iVar1;
}

/* 446ff0 */
#define xRam005a8dd4 (*(xunknown4 *)A(0x5a8dd4))
#define xRam00662904 (*(xunknown4 *)A(0x662904))
#define iRam005a8dd0 (*(int4 *)A(0x5a8dd0))
#define iRam00662900 (*(int4 *)A(0x662900))
int4 __cdecl sub_446ff0(void);
int4 __cdecl sub_446ff0(void)

{
  iRam00662900 = iRam005a8dd0;
  xRam00662904 = xRam005a8dd4;
  return iRam005a8dd0;
}
#undef xRam005a8dd4
#undef xRam00662904
#undef iRam005a8dd0
#undef iRam00662900
