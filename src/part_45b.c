#include "petz.h"

/* 45b0b0 */
int4 __stdcall sub_45b0b0(int4 a1, int4 a2);
int4 __stdcall sub_45b0b0(int4 a1, int4 a2)

{
  uint4 uVar1;
  xunknown4 *pxVar2;
  
  pxVar2 = (xunknown4 *)a1;
  for (uVar1 = (uint4)(a2 * 10) >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
    *pxVar2 = 0;
    pxVar2 = pxVar2 + 1;
  }
  for (uVar1 = a2 * 10 & 3; uVar1 != 0; uVar1 = uVar1 - 1) {
    *(xunknown1 *)pxVar2 = 0;
    pxVar2 = (xunknown4 *)((int4)pxVar2 + 1);
  }
  return 0;
}

/* 45b0e0 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __stdcall sub_45b1f0(int4 a1, int4 a2);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_45b0e0(int4 *this, int4 a1);
#define iStack_c (*(int4 *)(_stk+0))
#define iStack_8 (*(int4 *)(_stk+4))
#define piStack_4 (*(int4 **)(_stk+8))
int4 __thiscall sub_45b0e0(int4 *this, int4 a1)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 iVar1;
  int4 *piVar2;
  int4 iVar3;
  int4 *piVar4;



  
  iVar3 = a1;
  if (this[2] < a1) {
    iVar1 = this[2] * 2;
    iStack_c = iVar1;
    iStack_8 = a1;
    a1 = 1;
    piVar2 = &a1;
    if (0 < iVar1) {
      piVar2 = &iStack_c;
    }
    if (*piVar2 < iVar3) {
      piVar2 = &iStack_8;
    }
    iVar3 = *piVar2;
    piVar2 = (int4 *)*this;
    this[2] = iVar3;
    piStack_4 = piVar2;
    iVar3 = sub_463ff0(iVar3 << 4);
    *this = iVar3;
    sub_45b1f0(iVar3,this[1]);
    iVar3 = this[1];
    piVar4 = (int4 *)*this;
    if (0 < iVar3) {
      a1 = iVar3;
      do {
        iVar3 = piVar2[3];
        if (iVar3 != piVar4[3]) {
          if ((int4 *)piVar4[1] != piVar4) {
            ((int4 *)piVar4[1])[2] = piVar4[2];
            *(int4 *)(piVar4[2] + 4) = piVar4[1];
            piVar4[2] = (int4)piVar4;
            piVar4[1] = (int4)piVar4;
          }
          piVar4[3] = iVar3;
          if (iVar3 != 0) {
            ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 4))))((int4)(piVar4),(int4)(iVar3 + 0x130 + *(int4 *)(*(int4 *)(iVar3 + 0x130) + 4)));
          }
        }
        a1 = a1 + -1;
        piVar4 = piVar4 + 4;
        piVar2 = piVar2 + 4;
      } while (a1 != 0);
      a1 = 0;
      piVar2 = piStack_4;
    }
    iVar3 = this[1];
    if (iVar3 != 0) {
      piVar4 = piVar2;
      do {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 8))))((int4)(piVar4),(int4)(0));
        piVar4 = piVar4 + 4;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
    if (piVar2 != (int4 *)0x0) {
      PetzDelete(piVar2);
    }
  }
  return (int4)this;
}
#undef iStack_c
#undef iStack_8
#undef piStack_4

/* 45b1f0 */
int4 __stdcall sub_45b1f0(int4 a1, int4 a2);
int4 __stdcall sub_45b1f0(int4 a1, int4 a2)

{
  int4 iVar1;
  xunknown4 *pxVar2;
  
  pxVar2 = (xunknown4 *)a1;
  for (iVar1 = (a2 & 0xfffffffU) << 2; iVar1 != 0; iVar1 = iVar1 + -1) {
    *pxVar2 = 0;
    pxVar2 = pxVar2 + 1;
  }
  for (iVar1 = 0; iVar1 != 0; iVar1 = iVar1 + -1) {
    *(xunknown1 *)pxVar2 = 0;
    pxVar2 = (xunknown4 *)((int4)pxVar2 + 1);
  }
  if (a2 != 0) {
    do {
      if ((xunknown4 *)a1 != (xunknown4 *)0x0) {
        *(int4 *)(a1 + 8) = a1;
        *(int4 *)(a1 + 4) = a1;
        *(xunknown4 *)(a1 + 0xc) = 0;
        *(xunknown4 *)a1 = A(0x5a94a0);
      }
      a1 = a1 + 0x10;
      a2 = a2 + -1;
    } while (a2 != 0);
  }
  return 0;
}

/* 45b240 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __stdcall sub_45b1f0(int4 a1, int4 a2);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_45b240(int4 *this, int4 a1);
int4 __thiscall sub_45b240(int4 *this, int4 a1)

{
  int4 *a1_00;
  int4 iVar1;
  int4 *piVar2;
  int4 *piVar3;
  
  a1_00 = (int4 *)*this;
  this[2] = a1;
  iVar1 = sub_463ff0(a1 << 4);
  *this = iVar1;
  sub_45b1f0(iVar1,this[1]);
  a1 = this[1];
  if (0 < a1) {
    piVar2 = (int4 *)*this;
    piVar3 = a1_00;
    do {
      iVar1 = piVar3[3];
      if (iVar1 != piVar2[3]) {
        if ((int4 *)piVar2[1] != piVar2) {
          ((int4 *)piVar2[1])[2] = piVar2[2];
          *(int4 *)(piVar2[2] + 4) = piVar2[1];
          piVar2[2] = (int4)piVar2;
          piVar2[1] = (int4)piVar2;
        }
        piVar2[3] = iVar1;
        if (iVar1 != 0) {
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 4))))((int4)(piVar2),(int4)(iVar1 + 0x130 + *(int4 *)(*(int4 *)(iVar1 + 0x130) + 4)))
          ;
        }
      }
      a1 = a1 + -1;
      piVar2 = piVar2 + 4;
      piVar3 = piVar3 + 4;
    } while (a1 != 0);
  }
  iVar1 = this[1];
  if (iVar1 != 0) {
    piVar2 = a1_00;
    do {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 8))))((int4)(piVar2),(int4)(0));
      piVar2 = piVar2 + 4;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  if (a1_00 != (int4 *)0x0) {
    PetzDelete(a1_00);
  }
  return (int4)this;
}

/* 45b320 */
#define fRam005a9578 (*(float8 *)A(0x5a9578))
#define fRam005a9570 (*(float8 *)A(0x5a9570))
int4 __cdecl sub_45b320(float8 a1);
int4 __cdecl sub_45b320(float8 a1)

{
  int4 iVar1;
  
  if (fRam005a9578 < a1) {
    iVar1 = (int4)a1;
    if (a1 - (float8)iVar1 < fRam005a9570) {
      return iVar1;
    }
    return iVar1 + 1;
  }
  if (fRam005a9578 <= a1) {
    return 0;
  }
  iVar1 = (int4)a1;
  if ((float8)iVar1 - a1 < fRam005a9570) {
    return iVar1;
  }
  return iVar1 + -1;
}
#undef fRam005a9578
#undef fRam005a9570

/* 45b3a0 */
int4 __cdecl sub_45b3a0(int4 a1);
int4 __cdecl sub_45b3a0(int4 a1)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 *piVar1;
  int4 in_EAX=_rEAX;
  
  piVar1 = *(int4 **)a1;
  if (piVar1 != (int4 *)0x0) {
    in_EAX = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    *(xunknown4 *)a1 = 0;
  }
  return in_EAX;
}

/* 45b3c0 */
int4 __cdecl sub_45b3c0(int4 a1, int4 a2, int4 a3);
int4 __cdecl sub_45b3c0(int4 a1, int4 a2, int4 a3)

{
  int4 iVar1;
  int4 iVar2;
  int4 iVar3;
  int4 iVar4;
  
  iVar1 = *(int4 *)(a3 + 4);
  iVar2 = *(int4 *)(a2 + 4);
  iVar3 = *(int4 *)(a3 + 8);
  iVar4 = *(int4 *)(a2 + 8);
  *(int4 *)a1 = (*(int4 *)a2 + *(int4 *)a3) / 2;
  *(int4 *)(a1 + 4) = (iVar2 + iVar1) / 2;
  *(int4 *)(a1 + 8) = (iVar4 + iVar3) / 2;
  return a1;
}

/* 45b410 */
int4 __cdecl sub_45b410(int4 a1, int4 a2, int4 a3);
int4 __cdecl sub_45b410(int4 a1, int4 a2, int4 a3)

{
  if ((*(int4 *)a2 <= *(int4 *)a1) && (a2 = a3, *(int4 *)a1 <= *(int4 *)a3)) {
    a2 = a1;
  }
  return a2;
}

/* 45b430 */
extern int4 __thiscall sub_45b450(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_45b430(int4 *this, int4 a1);
int4 __thiscall sub_45b430(int4 *this, int4 a1)

{
  sub_45b450(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 45b450 */
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_45b450(int4 *this);
int4 __thiscall sub_45b450(int4 *this)

{
  int4 extraout_EAX=0;
  int4 iVar1;
  int4 *piVar2;
  
  piVar2 = this + 3;
  *piVar2 = A(0x5a76ac);
  if ((int4 *)this[4] != piVar2) {
    ((int4 *)this[4])[2] = this[5];
    *(int4 *)(this[5] + 4) = this[4];
    this[5] = (int4)piVar2;
    this[4] = (int4)piVar2;
  }
  iVar1 = this[1];
  piVar2 = (int4 *)*this;
  if (iVar1 != 0) {
    do {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 8))))((int4)(piVar2),(int4)(0));
      piVar2 = piVar2 + 4;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  iVar1 = 0;
  if ((void *)*this != (void *)0x0) {
    PetzDelete((void *)*this);
    *this = 0;
    iVar1 = extraout_EAX;
  }
  return iVar1;
}

/* 45b4c0 */
extern void __thiscall XBallzQuick__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_45b4c0(int4 *this, int4 a1);
int4 __thiscall sub_45b4c0(int4 *this, int4 a1)

{
  this = this + -0x5a;
  XBallzQuick__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 45b4d0 */
extern void __thiscall XBallz__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_45b4d0(int4 *this, int4 a1);
int4 __thiscall sub_45b4d0(int4 *this, int4 a1)

{
  this = this + -0x5a;
  XBallz__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 45b530 */
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_45b530(int4 *this, int4 a1);
int4 __thiscall sub_45b530(int4 *this, int4 a1)

{
  *this = A(0x5a95bc);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 45b950 */
#define xRam005a95a4 (*(xunknown4 *)A(0x5a95a4))
#define iRam006631d8 (*(int4 *)A(0x6631d8))
#define iRam005a95a0 (*(int4 *)A(0x5a95a0))
#define xRam006631dc (*(xunknown4 *)A(0x6631dc))
int4 __cdecl sub_45b950(void);
int4 __cdecl sub_45b950(void)

{
  iRam006631d8 = iRam005a95a0;
  xRam006631dc = xRam005a95a4;
  return iRam005a95a0;
}
#undef xRam005a95a4
#undef iRam006631d8
#undef iRam005a95a0
#undef xRam006631dc

/* 45b970 */
#define xRam005a95ac (*(xunknown4 *)A(0x5a95ac))
#define iRam006631c8 (*(int4 *)A(0x6631c8))
#define xRam006631cc (*(xunknown4 *)A(0x6631cc))
#define iRam005a95a8 (*(int4 *)A(0x5a95a8))
int4 __cdecl sub_45b970(void);
int4 __cdecl sub_45b970(void)

{
  iRam006631c8 = iRam005a95a8;
  xRam006631cc = xRam005a95ac;
  return iRam005a95a8;
}
#undef xRam005a95ac
#undef iRam006631c8
#undef xRam006631cc
#undef iRam005a95a8

/* 45b990 */
#define iRam006631e8 (*(int4 *)A(0x6631e8))
#define iRam005a95b0 (*(int4 *)A(0x5a95b0))
#define xRam005a95b4 (*(xunknown4 *)A(0x5a95b4))
#define xRam006631ec (*(xunknown4 *)A(0x6631ec))
int4 __cdecl sub_45b990(void);
int4 __cdecl sub_45b990(void)

{
  iRam006631e8 = iRam005a95b0;
  xRam006631ec = xRam005a95b4;
  return iRam005a95b0;
}
#undef iRam006631e8
#undef iRam005a95b0
#undef xRam005a95b4
#undef xRam006631ec

/* 45b9b0 */
#define fRam006631d0 (*(float8 *)A(0x6631d0))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define _iRam005a95a0 (*(float8 *)A(0x5a95a0))
int4 __cdecl sub_45b9b0(void);
int4 __cdecl sub_45b9b0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam006631d0 = fRam005a7668 / _iRam005a95a0;
  return in_EAX;
}
#undef fRam006631d0
#undef fRam005a7668
#undef _iRam005a95a0

/* 45b9d0 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define _iRam005a95a0 (*(float8 *)A(0x5a95a0))
#define fRam006631f8 (*(float8 *)A(0x6631f8))
int4 __cdecl sub_45b9d0(void);
int4 __cdecl sub_45b9d0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam006631f8 = _iRam005a95a0 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef _iRam005a95a0
#undef fRam006631f8

/* 45b9f0 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam006631e0 (*(float8 *)A(0x6631e0))
#define _iRam005a95b0 (*(float8 *)A(0x5a95b0))
int4 __cdecl sub_45b9f0(void);
int4 __cdecl sub_45b9f0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam006631e0 = fRam005a7678 / _iRam005a95b0;
  return in_EAX;
}
#undef fRam005a7678
#undef fRam006631e0
#undef _iRam005a95b0

/* 45ba10 */
#define fRam006631f0 (*(float8 *)A(0x6631f0))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define _iRam005a95b0 (*(float8 *)A(0x5a95b0))
int4 __cdecl sub_45ba10(void);
int4 __cdecl sub_45ba10(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam006631f0 = _iRam005a95b0 * fRam005a7680;
  return in_EAX;
}
#undef fRam006631f0
#undef fRam005a7680
#undef _iRam005a95b0
