#include "petz.h"

/* 4ca3c0 */
extern void __thiscall MaxiMatch__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_4ca3c0(int4 *this, int4 a1);
int4 __thiscall sub_4ca3c0(int4 *this, int4 a1)

{
  MaxiMatch__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 4ca670 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __stdcall sub_4b9460(int4 a1, int4 a2);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_4ca670(int4 *this, int4 a1);
int4 __thiscall sub_4ca670(int4 *this, int4 a1)

{
  int4 *a1_00;
  int4 iVar1;
  int4 *piVar2;
  int4 *piVar3;
  
  a1_00 = (int4 *)*this;
  this[2] = a1;
  iVar1 = sub_463ff0(a1 << 4);
  *this = iVar1;
  sub_4b9460(iVar1,this[1]);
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

/* 4ca750 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __stdcall sub_48ad00(int4 a1, int4 a2);
extern int4 __stdcall sub_49f220(int4 a1, int4 a2, int4 a3);
extern int4 __stdcall sub_481f90(int4 a1, int4 a2);
int4 __thiscall sub_4ca750(int4 *this, int4 a1);
#define aiStack_c (*(int4 (*) [3])(_stk+0))
int4 __thiscall sub_4ca750(int4 *this, int4 a1)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 iVar1;
  int4 iVar2;
  int4 *piVar3;
  int4 iVar4;
  xunknown4 *pxVar5;

  
  iVar1 = a1;
  if (this[2] < a1) {
    iVar2 = this[2] * 2;
    aiStack_c[1] = iVar2;
    aiStack_c[2] = a1;
    aiStack_c[0] = 1;
    piVar3 = aiStack_c;
    if (0 < iVar2) {
      piVar3 = aiStack_c + 1;
    }
    if (*piVar3 < a1) {
      piVar3 = aiStack_c + 2;
    }
    iVar2 = *piVar3;
    a1 = *this;
    this[2] = iVar2;
    iVar2 = sub_463ff0(iVar2 * 4);
    *this = iVar2;
    sub_481f90(iVar2,this[1]);
    sub_49f220(*this,a1,this[1]);
    sub_48ad00((int4)&a1,this[1]);
  }
  iVar2 = this[1];
  if (iVar1 <= iVar2) {
    this[1] = iVar1;
    return (int4)this;
  }
  pxVar5 = (xunknown4 *)(*this + iVar2 * 4);
  for (iVar4 = iVar1 - iVar2; iVar4 != 0; iVar4 = iVar4 + -1) {
    *pxVar5 = 0;
    pxVar5 = pxVar5 + 1;
  }
  this[1] = iVar1;
  return (int4)this;
}
#undef aiStack_c

/* 4ca810 */
extern int4 __stdcall sub_4eaa20(int4 a1, int4 a2);
extern int4 __stdcall sub_4b9460(int4 a1, int4 a2);
extern int4 __thiscall sub_481e80(int4 *this, int4 a1);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __cdecl sub_406510(int4 a1);
int4 __thiscall sub_4ca810(int4 *this, int4 a1);
#define aiStack_c (*(int4 (*) [3])(_stk+0))
int4 __thiscall sub_4ca810(int4 *this, int4 a1)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 iVar1;
  int4 iVar2;
  int4 iVar3;
  int4 *piVar4;

  
  iVar1 = a1;
  if (this[2] < a1) {
    iVar2 = this[2] * 2;
    aiStack_c[1] = iVar2;
    aiStack_c[2] = a1;
    aiStack_c[0] = 1;
    piVar4 = aiStack_c;
    if (0 < iVar2) {
      piVar4 = aiStack_c + 1;
    }
    if (*piVar4 < a1) {
      piVar4 = aiStack_c + 2;
    }
    iVar2 = *piVar4;
    a1 = *this;
    this[2] = iVar2;
    iVar2 = sub_463ff0(iVar2 << 4);
    *this = iVar2;
    sub_4b9460(iVar2,this[1]);
    iVar2 = this[1];
    piVar4 = (int4 *)*this;
    if (0 < iVar2) {
      aiStack_c[0] = iVar2;
      iVar3 = a1;
      do {
        sub_481e80(piVar4,*(int4 *)(iVar3 + 0xc));
        aiStack_c[0] = aiStack_c[0] + -1;
        piVar4 = piVar4 + 4;
        iVar3 = iVar3 + 0x10;
      } while (aiStack_c[0] != 0);
    }
    sub_4eaa20(a1,this[1]);
    sub_406510((int4)&a1);
  }
  iVar2 = this[1];
  if (iVar2 < iVar1) {
    sub_4b9460(iVar2 * 0x10 + *this,iVar1 - iVar2);
    this[1] = iVar1;
    return (int4)this;
  }
  if (iVar1 < iVar2) {
    iVar2 = iVar2 - iVar1;
    piVar4 = (int4 *)(iVar1 * 0x10 + *this);
    if (iVar2 != 0) {
      do {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 8))))((int4)(piVar4),(int4)(0));
        piVar4 = piVar4 + 4;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
  }
  this[1] = iVar1;
  return (int4)this;
}
#undef aiStack_c

/* 4ca930 */
#define xRam005b7094 (*(xunknown4 *)A(0x5b7094))
#define iRam005b7090 (*(int4 *)A(0x5b7090))
#define xRam0066a7dc (*(xunknown4 *)A(0x66a7dc))
#define iRam0066a7d8 (*(int4 *)A(0x66a7d8))
int4 __cdecl sub_4ca930(void);
int4 __cdecl sub_4ca930(void)

{
  iRam0066a7d8 = iRam005b7090;
  xRam0066a7dc = xRam005b7094;
  return iRam005b7090;
}
#undef xRam005b7094
#undef iRam005b7090
#undef xRam0066a7dc
#undef iRam0066a7d8

/* 4ca950 */
#define xRam005b709c (*(xunknown4 *)A(0x5b709c))
#define iRam0066a7b8 (*(int4 *)A(0x66a7b8))
#define xRam0066a7bc (*(xunknown4 *)A(0x66a7bc))
#define iRam005b7098 (*(int4 *)A(0x5b7098))
int4 __cdecl sub_4ca950(void);
int4 __cdecl sub_4ca950(void)

{
  iRam0066a7b8 = iRam005b7098;
  xRam0066a7bc = xRam005b709c;
  return iRam005b7098;
}
#undef xRam005b709c
#undef iRam0066a7b8
#undef xRam0066a7bc
#undef iRam005b7098

/* 4ca970 */
#define iRam0066a7e8 (*(int4 *)A(0x66a7e8))
#define xRam0066a7ec (*(xunknown4 *)A(0x66a7ec))
#define xRam005b70a4 (*(xunknown4 *)A(0x5b70a4))
#define iRam005b70a0 (*(int4 *)A(0x5b70a0))
int4 __cdecl sub_4ca970(void);
int4 __cdecl sub_4ca970(void)

{
  iRam0066a7e8 = iRam005b70a0;
  xRam0066a7ec = xRam005b70a4;
  return iRam005b70a0;
}
#undef iRam0066a7e8
#undef xRam0066a7ec
#undef xRam005b70a4
#undef iRam005b70a0

/* 4ca990 */
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define fRam005b7090 (*(float8 *)A(0x5b7090))
#define fRam0066a7d0 (*(float8 *)A(0x66a7d0))
int4 __cdecl sub_4ca990(void);
int4 __cdecl sub_4ca990(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066a7d0 = fRam005a7668 / fRam005b7090;
  return in_EAX;
}
#undef fRam005a7668
#undef fRam005b7090
#undef fRam0066a7d0

/* 4ca9b0 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define fRam0066a7f8 (*(float8 *)A(0x66a7f8))
#define fRam005b7090 (*(float8 *)A(0x5b7090))
int4 __cdecl sub_4ca9b0(void);
int4 __cdecl sub_4ca9b0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066a7f8 = fRam005b7090 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef fRam0066a7f8
#undef fRam005b7090

/* 4ca9d0 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define _iRam005b70a0 (*(float8 *)A(0x5b70a0))
#define fRam0066a7e0 (*(float8 *)A(0x66a7e0))
int4 __cdecl sub_4ca9d0(void);
int4 __cdecl sub_4ca9d0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066a7e0 = fRam005a7678 / _iRam005b70a0;
  return in_EAX;
}
#undef fRam005a7678
#undef _iRam005b70a0
#undef fRam0066a7e0

/* 4ca9f0 */
#define fRam0066a7f0 (*(float8 *)A(0x66a7f0))
#define _iRam005b70a0 (*(float8 *)A(0x5b70a0))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
int4 __cdecl sub_4ca9f0(void);
int4 __cdecl sub_4ca9f0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066a7f0 = _iRam005b70a0 * fRam005a7680;
  return in_EAX;
}
#undef fRam0066a7f0
#undef _iRam005b70a0
#undef fRam005a7680

/* 4caa10 */
extern char fn_4caa40[] __asm__("_sub_4caa40");
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __cdecl sub_59428c(int4 a1);
#define xRam0066a7c4 (*(xunknown4 *)A(0x66a7c4))
#define iRam0066a7c0 (*(int4 *)A(0x66a7c0))
#define xRam0066a7c8 (*(xunknown4 *)A(0x66a7c8))
int4 __cdecl sub_4caa10(void);
int4 __cdecl sub_4caa10(void)

{
  int4 iVar1;
  
  iRam0066a7c0 = 0;
  xRam0066a7c4 = 0;
  xRam0066a7c8 = 5;
  iRam0066a7c0 = sub_463ff0(0x50);
  iVar1 = sub_59428c(FN(fn_4caa40));
  return iVar1;
}
#undef xRam0066a7c4
#undef iRam0066a7c0
#undef xRam0066a7c8

/* 4caa40 */
extern void __cdecl PetzDelete(void *a1);
#define xRam0066a7c4 (*(int4 *)A(0x66a7c4))
#define iRam0066a7c0 (*(int4 **)A(0x66a7c0))
int4 __cdecl sub_4caa40(void);
int4 __cdecl sub_4caa40(void)

{
  int4 iVar1;
  int4 extraout_EAX=0;
  int4 *piVar2;
  int4 iVar3;
  
  iVar1 = xRam0066a7c4 + -1;
  if (xRam0066a7c4 != 0) {
    piVar2 = iRam0066a7c0;
    iVar3 = xRam0066a7c4;
    do {
      iVar1 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 8))))((int4)(piVar2),(int4)(0));
      piVar2 = piVar2 + 4;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  if (iRam0066a7c0 != (int4 *)0x0) {
    PetzDelete(iRam0066a7c0);
    iRam0066a7c0 = (int4 *)0x0;
    iVar1 = extraout_EAX;
  }
  return iVar1;
}
#undef xRam0066a7c4
#undef iRam0066a7c0

/* 4cae60 */
extern void __thiscall CharacterSprite__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_4cae60(int4 *this, int4 a1);
int4 __thiscall sub_4cae60(int4 *this, int4 a1)

{
  CharacterSprite__dtor(this);
  XSmartObject__dtor(this + 0xf40);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 4caee0 */
extern void __thiscall MouseSprite__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_4caee0(int4 *this, int4 a1);
int4 __thiscall sub_4caee0(int4 *this, int4 a1)

{
  MouseSprite__dtor(this);
  XSmartObject__dtor(this + 0xf72);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}
