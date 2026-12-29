#include "petz.h"

/* 48f9f0 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __cdecl sub_406510(int4 a1);
extern void __thiscall CharacterSprite__DispatchGoals(int4 *this, int4 a1, int4 *a2);
int4 __thiscall sub_48f9f0(int4 *this);
#define pxStack_10 (*(xunknown4 **)(_stk+0))
#define aiStack_c (*(int4 (*) [3])(_stk+4))
int4 __thiscall sub_48f9f0(int4 *this)

{
  char _stk[16] __attribute__((aligned(4)));

  int4 iVar1;
  int4 *piVar2;
  xunknown4 *pxVar3;
  int4 iVar4;
  xunknown4 *pxVar5;


  
  iVar4 = this[1] + 1;
  if (this[2] < iVar4) {
    iVar1 = this[2] * 2;
    aiStack_c[1] = iVar1;
    aiStack_c[2] = iVar4;
    aiStack_c[0] = 1;
    piVar2 = aiStack_c;
    if (0 < iVar1) {
      piVar2 = aiStack_c + 1;
    }
    if (*piVar2 < iVar4) {
      piVar2 = aiStack_c + 2;
    }
    iVar4 = *piVar2;
    pxStack_10 = (xunknown4 *)*this;
    this[2] = iVar4;
    pxVar3 = (xunknown4 *)sub_463ff0(iVar4 << 4);
    *this = (int4)pxVar3;
    for (iVar4 = (this[1] & 0xfffffffU) << 2; iVar4 != 0; iVar4 = iVar4 + -1) {
      *pxVar3 = 0;
      pxVar3 = pxVar3 + 1;
    }
    for (iVar4 = 0; iVar4 != 0; iVar4 = iVar4 + -1) {
      *(xunknown1 *)pxVar3 = 0;
      pxVar3 = (xunknown4 *)((int4)pxVar3 + 1);
    }
    iVar4 = this[1];
    if (0 < iVar4) {
      pxVar3 = pxStack_10;
      pxVar5 = (xunknown4 *)*this;
      do {
        iVar4 = iVar4 + -1;
        *pxVar5 = *pxVar3;
        pxVar5[2] = pxVar3[2];
        pxVar5[1] = pxVar3[1];
        pxVar5[3] = pxVar3[3];
        pxVar3 = pxVar3 + 4;
        pxVar5 = pxVar5 + 4;
      } while (iVar4 != 0);
    }
    CharacterSprite__DispatchGoals(this,(int4)pxStack_10,(int4 *)this[1]);
    sub_406510((int4)&pxStack_10);
  }
  iVar4 = this[1];
  this[1] = iVar4 + 1;
  pxVar3 = (xunknown4 *)((iVar4 + 1) * 0x10 + -0x10 + *this);
  *pxVar3 = 0;
  pxVar3[1] = 0;
  pxVar3[2] = 0;
  pxVar3[3] = 0;
  return (int4)pxVar3;
}
#undef pxStack_10
#undef aiStack_c

/* 48fae0 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_48fae0(int4 *this);
#define aiStack_c (*(int4 (*) [3])(_stk+0))
int4 __thiscall sub_48fae0(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  xunknown4 *pxVar1;
  xunknown4 xVar2;
  int4 iVar3;
  int4 *piVar4;
  xunknown4 *pxVar5;
  int4 iVar6;
  int4 *piVar7;
  xunknown4 *pxVar8;

  
  iVar3 = this[1] + 1;
  if (this[2] < iVar3) {
    iVar6 = this[2] * 2;
    aiStack_c[1] = iVar6;
    aiStack_c[2] = iVar3;
    aiStack_c[0] = 1;
    piVar7 = aiStack_c;
    if (0 < iVar6) {
      piVar7 = aiStack_c + 1;
    }
    piVar4 = aiStack_c + 2;
    if (iVar3 <= *piVar7) {
      piVar4 = piVar7;
    }
    iVar3 = *piVar4;
    pxVar1 = (xunknown4 *)*this;
    this[2] = iVar3;
    pxVar5 = (xunknown4 *)sub_463ff0(iVar3 << 2);
    iVar3 = this[1];
    *this = (int4)pxVar5;
    for (; iVar3 != 0; iVar3 = iVar3 + -1) {
      *pxVar5 = 0;
      pxVar5 = pxVar5 + 1;
    }
    iVar3 = this[1];
    pxVar5 = (xunknown4 *)*this;
    if (0 < iVar3) {
      pxVar8 = pxVar1;
      do {
        xVar2 = *pxVar8;
        pxVar8 = pxVar8 + 1;
        *pxVar5 = xVar2;
        pxVar5 = pxVar5 + 1;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
    if (pxVar1 != (xunknown4 *)0x0) {
      PetzDelete(pxVar1);
    }
  }
  iVar3 = this[1];
  this[1] = iVar3 + 1;
  pxVar1 = (xunknown4 *)(*this + -4 + (iVar3 + 1) * 4);
  *pxVar1 = 0;
  return (int4)pxVar1;
}
#undef aiStack_c

/* 48fbb0 */
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_48fbb0(int4 *this, int4 a1);
int4 __thiscall sub_48fbb0(int4 *this, int4 a1)

{
  int4 *piVar1;
  
  piVar1 = (int4 *)this[0xe];
  *this = A(0x5ab4b4);
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
  }
  piVar1 = (int4 *)this[0xf];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
  }
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 48fe90 */
#define xRam005ab49c (*(xunknown4 *)A(0x5ab49c))
#define iRam005ab498 (*(int4 *)A(0x5ab498))
#define xRam00668e4c (*(xunknown4 *)A(0x668e4c))
#define iRam00668e48 (*(int4 *)A(0x668e48))
int4 __cdecl sub_48fe90(void);
int4 __cdecl sub_48fe90(void)

{
  iRam00668e48 = iRam005ab498;
  xRam00668e4c = xRam005ab49c;
  return iRam005ab498;
}
#undef xRam005ab49c
#undef iRam005ab498
#undef xRam00668e4c
#undef iRam00668e48

/* 48feb0 */
#define xRam00668e3c (*(xunknown4 *)A(0x668e3c))
#define xRam005ab4a4 (*(xunknown4 *)A(0x5ab4a4))
#define iRam005ab4a0 (*(int4 *)A(0x5ab4a0))
#define iRam00668e38 (*(int4 *)A(0x668e38))
int4 __cdecl sub_48feb0(void);
int4 __cdecl sub_48feb0(void)

{
  iRam00668e38 = iRam005ab4a0;
  xRam00668e3c = xRam005ab4a4;
  return iRam005ab4a0;
}
#undef xRam00668e3c
#undef xRam005ab4a4
#undef iRam005ab4a0
#undef iRam00668e38

/* 48fed0 */
#define xRam00668e5c (*(xunknown4 *)A(0x668e5c))
#define xRam005ab4ac (*(xunknown4 *)A(0x5ab4ac))
#define iRam00668e58 (*(int4 *)A(0x668e58))
#define iRam005ab4a8 (*(int4 *)A(0x5ab4a8))
int4 __cdecl sub_48fed0(void);
int4 __cdecl sub_48fed0(void)

{
  iRam00668e58 = iRam005ab4a8;
  xRam00668e5c = xRam005ab4ac;
  return iRam005ab4a8;
}
#undef xRam00668e5c
#undef xRam005ab4ac
#undef iRam00668e58
#undef iRam005ab4a8

/* 48fef0 */
#define _iRam005ab498 (*(float8 *)A(0x5ab498))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define fRam00668e40 (*(float8 *)A(0x668e40))
int4 __cdecl sub_48fef0(void);
int4 __cdecl sub_48fef0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00668e40 = fRam005a7668 / _iRam005ab498;
  return in_EAX;
}
#undef _iRam005ab498
#undef fRam005a7668
#undef fRam00668e40

/* 48ff10 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define _iRam005ab498 (*(float8 *)A(0x5ab498))
#define fRam00668e68 (*(float8 *)A(0x668e68))
int4 __cdecl sub_48ff10(void);
int4 __cdecl sub_48ff10(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00668e68 = _iRam005ab498 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef _iRam005ab498
#undef fRam00668e68

/* 48ff30 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define _iRam005ab4a8 (*(float8 *)A(0x5ab4a8))
#define fRam00668e50 (*(float8 *)A(0x668e50))
int4 __cdecl sub_48ff30(void);
int4 __cdecl sub_48ff30(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00668e50 = fRam005a7678 / _iRam005ab4a8;
  return in_EAX;
}
#undef fRam005a7678
#undef _iRam005ab4a8
#undef fRam00668e50

/* 48ff50 */
#define fRam00668e60 (*(float8 *)A(0x668e60))
#define _iRam005ab4a8 (*(float8 *)A(0x5ab4a8))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
int4 __cdecl sub_48ff50(void);
int4 __cdecl sub_48ff50(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00668e60 = _iRam005ab4a8 * fRam005a7680;
  return in_EAX;
}
#undef fRam00668e60
#undef _iRam005ab4a8
#undef fRam005a7680

/* 48f9a0 */
int4 __thiscall sub_48f9a0(int4 *this, int4 a1);
int4 __thiscall sub_48f9a0(int4 *this, int4 a1)

{
  if ((((*this < *(int4 *)(a1 + 8)) && (this[1] < *(int4 *)(a1 + 0xc))) && (*(int4 *)a1 < this[2]))
     && (*(int4 *)(a1 + 4) < this[3])) {
    return 1;
  }
  return 0;
}
