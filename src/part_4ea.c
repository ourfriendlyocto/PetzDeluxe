#include "petz.h"

/* 4ea870 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern void __cdecl PetzDelete(void *a1);
extern int4 __stdcall sub_4ea9d0(int4 a1, int4 a2);
int4 __thiscall sub_4ea870(int4 *this);
#define aiStack_10 (*(int4 (*) [3])(_stk+0))
#define piStack_4 (*(int4 **)(_stk+12))
int4 __thiscall sub_4ea870(int4 *this)

{
  char _stk[16] __attribute__((aligned(4)));

  int4 iVar1;
  int4 *piVar2;
  int4 iVar3;
  int4 *piVar4;


  
  iVar1 = this[1] + 1;
  if (this[2] < iVar1) {
    iVar3 = this[2] * 2;
    aiStack_10[1] = iVar3;
    aiStack_10[2] = iVar1;
    aiStack_10[0] = 1;
    piVar4 = aiStack_10;
    if (0 < iVar3) {
      piVar4 = aiStack_10 + 1;
    }
    piVar2 = aiStack_10 + 2;
    if (iVar1 <= *piVar4) {
      piVar2 = piVar4;
    }
    iVar1 = *piVar2;
    piVar4 = (int4 *)*this;
    this[2] = iVar1;
    piStack_4 = piVar4;
    iVar1 = sub_463ff0(iVar1 << 4);
    *this = iVar1;
    sub_4ea9d0(iVar1,this[1]);
    iVar1 = this[1];
    piVar2 = (int4 *)*this;
    if (0 < iVar1) {
      aiStack_10[0] = iVar1;
      do {
        iVar1 = piVar4[3];
        if (iVar1 != piVar2[3]) {
          if ((int4 *)piVar2[1] != piVar2) {
            ((int4 *)piVar2[1])[2] = piVar2[2];
            *(int4 *)(piVar2[2] + 4) = piVar2[1];
            piVar2[2] = (int4)piVar2;
            piVar2[1] = (int4)piVar2;
          }
          piVar2[3] = iVar1;
          if (iVar1 != 0) {
            ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 4))))((int4)(piVar2),(int4)(iVar1 + 0x130 + *(int4 *)(*(int4 *)(iVar1 + 0x130) + 4)));
          }
        }
        aiStack_10[0] = aiStack_10[0] + -1;
        piVar2 = piVar2 + 4;
        piVar4 = piVar4 + 4;
      } while (aiStack_10[0] != 0);
      aiStack_10[0] = 0;
      piVar4 = piStack_4;
    }
    iVar1 = this[1];
    if (iVar1 != 0) {
      piVar2 = piVar4;
      do {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 8))))((int4)(piVar2),(int4)(0));
        piVar2 = piVar2 + 4;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
    if (piVar4 != (int4 *)0x0) {
      PetzDelete(piVar4);
    }
  }
  iVar1 = this[1];
  this[1] = iVar1 + 1;
  iVar1 = (iVar1 + 1) * 0x10 + -0x10 + *this;
  sub_4ea9d0(iVar1,1);
  return iVar1;
}
#undef aiStack_10
#undef piStack_4

/* 4ea9a0 */
int4 __thiscall sub_4ea9a0(int4 *this);
int4 __thiscall sub_4ea9a0(int4 *this)

{
  int4 *piVar1;
  int4 iVar2;
  int4 iVar3;
  bool bVar4;
  
  iVar3 = this[1];
  this[1] = iVar3 + -1;
  piVar1 = (int4 *)((iVar3 + -1) * 0x10 + *this);
  iVar3 = 0;
  do {
    iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 8))))((int4)(piVar1),(int4)(0));
    piVar1 = piVar1 + 4;
    bVar4 = iVar3 != 0;
    iVar3 = iVar3 + -1;
  } while (bVar4);
  return iVar2;
}

/* 4ea9d0 */
int4 __stdcall sub_4ea9d0(int4 a1, int4 a2);
int4 __stdcall sub_4ea9d0(int4 a1, int4 a2)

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
        *(xunknown4 *)a1 = A(0x5bbd98);
      }
      a1 = a1 + 0x10;
      a2 = a2 + -1;
    } while (a2 != 0);
  }
  return 0;
}

/* 4eaa20 */
int4 __stdcall sub_4eaa20(int4 a1, int4 a2);
int4 __stdcall sub_4eaa20(int4 a1, int4 a2)

{
  int4 iVar1;
  
  iVar1 = a2 + -1;
  if (a2 != 0) {
    do {
      iVar1 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)a1 + 8))))((int4)((int4 *)a1),(int4)(0));
      a1 = a1 + 0x10;
      a2 = a2 + -1;
    } while (a2 != 0);
  }
  return iVar1;
}

/* 4eaa50 */
int4 __stdcall sub_4eaa50(int4 a1, int4 a2, int4 a3);
int4 __stdcall sub_4eaa50(int4 a1, int4 a2, int4 a3)

{
  int4 iVar1;
  int4 iVar2;
  int4 *piVar3;
  
  iVar1 = a3 + -1;
  if (0 < a3) {
    iVar2 = a2;
    piVar3 = (int4 *)a1;
    do {
      iVar1 = *(int4 *)(iVar2 + 0xc);
      if (iVar1 != piVar3[3]) {
        if ((int4 *)piVar3[1] != piVar3) {
          ((int4 *)piVar3[1])[2] = piVar3[2];
          *(int4 *)(piVar3[2] + 4) = piVar3[1];
          piVar3[2] = (int4)piVar3;
          piVar3[1] = (int4)piVar3;
        }
        piVar3[3] = iVar1;
        if (iVar1 != 0) {
          iVar1 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 4))))((int4)(piVar3),(int4)(iVar1 + 0x130 + *(int4 *)(*(int4 *)(iVar1 + 0x130) + 4)));
        }
      }
      a3 = a3 + -1;
      iVar2 = iVar2 + 0x10;
      piVar3 = piVar3 + 4;
    } while (a3 != 0);
  }
  return iVar1;
}

/* 4eaad0 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern void __cdecl PetzDelete(void *a1);
extern int4 __stdcall sub_4ea9d0(int4 a1, int4 a2);
int4 __thiscall sub_4eaad0(int4 *this, int4 a1);
#define iStack_c (*(int4 *)(_stk+0))
#define iStack_8 (*(int4 *)(_stk+4))
#define piStack_4 (*(int4 **)(_stk+8))
int4 __thiscall sub_4eaad0(int4 *this, int4 a1)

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
    sub_4ea9d0(iVar3,this[1]);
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

/* 4eabe0 */
extern void __thiscall Sprite_Prop__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_4eabe0(int4 *this, int4 a1);
int4 __thiscall sub_4eabe0(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xd93;
  Sprite_Prop__dtor(this_00);
  XSmartObject__dtor(this + 0x197);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 4eabf0 */
extern void __thiscall Sprite_Prop__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_4eabf0(int4 *this, int4 a1);
int4 __thiscall sub_4eabf0(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xf2a;
  Sprite_Prop__dtor(this_00);
  XSmartObject__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 4eac00 */
#define xRam005bbdb4 (*(xunknown4 *)A(0x5bbdb4))
#define iRam005bbdb0 (*(int4 *)A(0x5bbdb0))
#define xRam0066acd4 (*(xunknown4 *)A(0x66acd4))
#define iRam0066acd0 (*(int4 *)A(0x66acd0))
int4 __cdecl sub_4eac00(void);
int4 __cdecl sub_4eac00(void)

{
  iRam0066acd0 = iRam005bbdb0;
  xRam0066acd4 = xRam005bbdb4;
  return iRam005bbdb0;
}
#undef xRam005bbdb4
#undef iRam005bbdb0
#undef xRam0066acd4
#undef iRam0066acd0

/* 4eac20 */
#define iRam005bbdb8 (*(int4 *)A(0x5bbdb8))
#define iRam0066acc0 (*(int4 *)A(0x66acc0))
#define xRam0066acc4 (*(xunknown4 *)A(0x66acc4))
#define xRam005bbdbc (*(xunknown4 *)A(0x5bbdbc))
int4 __cdecl sub_4eac20(void);
int4 __cdecl sub_4eac20(void)

{
  iRam0066acc0 = iRam005bbdb8;
  xRam0066acc4 = xRam005bbdbc;
  return iRam005bbdb8;
}
#undef iRam005bbdb8
#undef iRam0066acc0
#undef xRam0066acc4
#undef xRam005bbdbc

/* 4eac40 */
#define xRam005bbdc4 (*(xunknown4 *)A(0x5bbdc4))
#define iRam005bbdc0 (*(int4 *)A(0x5bbdc0))
#define iRam0066ace0 (*(int4 *)A(0x66ace0))
#define xRam0066ace4 (*(xunknown4 *)A(0x66ace4))
int4 __cdecl sub_4eac40(void);
int4 __cdecl sub_4eac40(void)

{
  iRam0066ace0 = iRam005bbdc0;
  xRam0066ace4 = xRam005bbdc4;
  return iRam005bbdc0;
}
#undef xRam005bbdc4
#undef iRam005bbdc0
#undef iRam0066ace0
#undef xRam0066ace4

/* 4eac60 */
#define fRam0066acc8 (*(float8 *)A(0x66acc8))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define _iRam005bbdb0 (*(float8 *)A(0x5bbdb0))
int4 __cdecl sub_4eac60(void);
int4 __cdecl sub_4eac60(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066acc8 = fRam005a7668 / _iRam005bbdb0;
  return in_EAX;
}
#undef fRam0066acc8
#undef fRam005a7668
#undef _iRam005bbdb0

/* 4eac80 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define fRam0066acf0 (*(float8 *)A(0x66acf0))
#define _iRam005bbdb0 (*(float8 *)A(0x5bbdb0))
int4 __cdecl sub_4eac80(void);
int4 __cdecl sub_4eac80(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066acf0 = _iRam005bbdb0 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef fRam0066acf0
#undef _iRam005bbdb0

/* 4eaca0 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam0066acd8 (*(float8 *)A(0x66acd8))
#define _iRam005bbdc0 (*(float8 *)A(0x5bbdc0))
int4 __cdecl sub_4eaca0(void);
int4 __cdecl sub_4eaca0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066acd8 = fRam005a7678 / _iRam005bbdc0;
  return in_EAX;
}
#undef fRam005a7678
#undef fRam0066acd8
#undef _iRam005bbdc0

/* 4eacc0 */
#define fRam0066ace8 (*(float8 *)A(0x66ace8))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define _iRam005bbdc0 (*(float8 *)A(0x5bbdc0))
int4 __cdecl sub_4eacc0(void);
int4 __cdecl sub_4eacc0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066ace8 = _iRam005bbdc0 * fRam005a7680;
  return in_EAX;
}
#undef fRam0066ace8
#undef fRam005a7680
#undef _iRam005bbdc0

/* 4eace0 */
#define iRam0066acf8 (*(int4 *)A(0x66acf8))
int4 __cdecl Get_EmptySprite(void);
int4 __cdecl Get_EmptySprite(void)

{
  return iRam0066acf8;
}
#undef iRam0066acf8

/* 4eacf0 */
#define iRam0066acf8 (*(int4 *)A(0x66acf8))
int4 __cdecl sub_4eacf0(int4 a1);
int4 __cdecl sub_4eacf0(int4 a1)

{
  iRam0066acf8 = a1;
  return a1;
}
#undef iRam0066acf8

/* 4eadc0 */
extern void __thiscall BannerSprite__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_4eadc0(int4 *this, int4 a1);
int4 __thiscall sub_4eadc0(int4 *this, int4 a1)

{
  BannerSprite__dtor(this);
  XSmartObject__dtor(this + 0xf18);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 4eae40 */
extern void __thiscall BannerSprite__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_4eae40(int4 *this, int4 a1);
int4 __thiscall sub_4eae40(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xd93;
  BannerSprite__dtor(this_00);
  XSmartObject__dtor(this + 0x185);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 4eae50 */
extern void __thiscall BannerSprite__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_4eae50(int4 *this, int4 a1);
int4 __thiscall sub_4eae50(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xf18;
  BannerSprite__dtor(this_00);
  XSmartObject__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 4eae90 */
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_4eae90(int4 *this, int4 a1);
int4 __thiscall sub_4eae90(int4 *this, int4 a1)

{
  *this = A(0x5bc124);
  if ((void *)this[2] != (void *)0x0) {
    PetzDelete((void *)this[2]);
  }
  if ((void *)this[6] != (void *)0x0) {
    PetzDelete((void *)this[6]);
  }
  if ((void *)this[7] != (void *)0x0) {
    PetzDelete((void *)this[7]);
  }
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}
