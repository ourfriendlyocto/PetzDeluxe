#include "petz.h"

/* 46c010 */
#define iRam00665670 (*(int4 *)A(0x665670))
#define iRam005aa3b0 (*(int4 *)A(0x5aa3b0))
#define xRam00665674 (*(xunknown4 *)A(0x665674))
#define xRam005aa3b4 (*(xunknown4 *)A(0x5aa3b4))
int4 __cdecl sub_46c010(void);
int4 __cdecl sub_46c010(void)

{
  iRam00665670 = iRam005aa3b0;
  xRam00665674 = xRam005aa3b4;
  return iRam005aa3b0;
}
#undef iRam00665670
#undef iRam005aa3b0
#undef xRam00665674
#undef xRam005aa3b4

/* 46c030 */
#define iRam00665660 (*(int4 *)A(0x665660))
#define iRam005aa3b8 (*(int4 *)A(0x5aa3b8))
#define xRam00665664 (*(xunknown4 *)A(0x665664))
#define xRam005aa3bc (*(xunknown4 *)A(0x5aa3bc))
int4 __cdecl sub_46c030(void);
int4 __cdecl sub_46c030(void)

{
  iRam00665660 = iRam005aa3b8;
  xRam00665664 = xRam005aa3bc;
  return iRam005aa3b8;
}
#undef iRam00665660
#undef iRam005aa3b8
#undef xRam00665664
#undef xRam005aa3bc

/* 46c050 */
#define iRam00665680 (*(int4 *)A(0x665680))
#define xRam005aa3c4 (*(xunknown4 *)A(0x5aa3c4))
#define iRam005aa3c0 (*(int4 *)A(0x5aa3c0))
#define xRam00665684 (*(xunknown4 *)A(0x665684))
int4 __cdecl sub_46c050(void);
int4 __cdecl sub_46c050(void)

{
  iRam00665680 = iRam005aa3c0;
  xRam00665684 = xRam005aa3c4;
  return iRam005aa3c0;
}
#undef iRam00665680
#undef xRam005aa3c4
#undef iRam005aa3c0
#undef xRam00665684

/* 46c070 */
#define fRam00665668 (*(float8 *)A(0x665668))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define fRam005aa3b0 (*(float8 *)A(0x5aa3b0))
int4 __cdecl sub_46c070(void);
int4 __cdecl sub_46c070(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00665668 = fRam005a7668 / fRam005aa3b0;
  return in_EAX;
}
#undef fRam00665668
#undef fRam005a7668
#undef fRam005aa3b0

/* 46c090 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define fRam00665690 (*(float8 *)A(0x665690))
#define fRam005aa3b0 (*(float8 *)A(0x5aa3b0))
int4 __cdecl sub_46c090(void);
int4 __cdecl sub_46c090(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00665690 = fRam005aa3b0 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef fRam00665690
#undef fRam005aa3b0

/* 46c0b0 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define _iRam005aa3c0 (*(float8 *)A(0x5aa3c0))
#define fRam00665678 (*(float8 *)A(0x665678))
int4 __cdecl sub_46c0b0(void);
int4 __cdecl sub_46c0b0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00665678 = fRam005a7678 / _iRam005aa3c0;
  return in_EAX;
}
#undef fRam005a7678
#undef _iRam005aa3c0
#undef fRam00665678

/* 46c0d0 */
#define _iRam005aa3c0 (*(float8 *)A(0x5aa3c0))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define fRam00665688 (*(float8 *)A(0x665688))
int4 __cdecl sub_46c0d0(void);
int4 __cdecl sub_46c0d0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00665688 = _iRam005aa3c0 * fRam005a7680;
  return in_EAX;
}
#undef _iRam005aa3c0
#undef fRam005a7680
#undef fRam00665688

/* 46c0f0 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __stdcall sub_46c830(int4 a1, int4 a2);
int4 __thiscall sub_46c0f0(int4 *this, int4 a1);
int4 __thiscall sub_46c0f0(int4 *this, int4 a1)

{
  int4 iVar1;
  xunknown4 *pxVar2;
  xunknown4 *pxVar3;
  
  *this = 0;
  this[1] = *(int4 *)(a1 + 4);
  iVar1 = *(int4 *)(a1 + 4);
  this[2] = iVar1;
  iVar1 = sub_463ff0(iVar1 * 8);
  *this = iVar1;
  sub_46c830(iVar1,this[1]);
  iVar1 = this[1];
  pxVar2 = (xunknown4 *)*this;
  if (0 < iVar1) {
    pxVar3 = *(xunknown4 **)a1;
    do {
      *pxVar2 = *pxVar3;
      pxVar2[1] = pxVar3[1];
      pxVar2 = pxVar2 + 2;
      iVar1 = iVar1 + -1;
      pxVar3 = pxVar3 + 2;
    } while (iVar1 != 0);
  }
  return (int4)this;
}

/* 46c160 */
extern int4 __cdecl sub_463ff0(int4 a1);
int4 __thiscall sub_46c160(int4 *this, int4 a1);
int4 __thiscall sub_46c160(int4 *this, int4 a1)

{
  xunknown4 *pxVar1;
  uint4 uVar2;
  uint4 uVar3;
  xunknown1 *pxVar4;
  xunknown1 *pxVar5;
  int4 iVar6;
  
  *this = 0;
  this[1] = *(int4 *)(a1 + 4);
  iVar6 = *(int4 *)(a1 + 4);
  this[2] = iVar6;
  pxVar1 = (xunknown4 *)sub_463ff0(iVar6);
  uVar3 = this[1];
  *this = (int4)pxVar1;
  for (uVar2 = uVar3 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
    *pxVar1 = 0;
    pxVar1 = pxVar1 + 1;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *(xunknown1 *)pxVar1 = 0;
    pxVar1 = (xunknown4 *)((int4)pxVar1 + 1);
  }
  iVar6 = this[1];
  pxVar5 = *(xunknown1 **)a1;
  pxVar4 = (xunknown1 *)*this;
  if (0 < iVar6) {
    do {
      *pxVar4 = *pxVar5;
      pxVar4 = pxVar4 + 1;
      pxVar5 = pxVar5 + 1;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
  }
  return (int4)this;
}

/* 46c1c0 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __stdcall sub_46c640(int4 a1, int4 a2, int4 a3);
extern int4 __stdcall sub_469940(int4 a1, int4 a2);
extern int4 __stdcall sub_48ad00(int4 a1, int4 a2);
int4 __thiscall sub_46c1c0(int4 *this, int4 a1);
#define aiStack_c (*(int4 (*) [3])(_stk+0))
int4 __thiscall sub_46c1c0(int4 *this, int4 a1)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 iVar1;
  int4 iVar2;
  int4 *piVar3;
  uint4 uVar4;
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
    iVar2 = sub_463ff0(iVar2);
    *this = iVar2;
    sub_469940(iVar2,this[1]);
    sub_46c640(*this,a1,this[1]);
    sub_48ad00((int4)&a1,this[1]);
  }
  iVar2 = this[1];
  if (iVar1 <= iVar2) {
    this[1] = iVar1;
    return (int4)this;
  }
  pxVar5 = (xunknown4 *)(iVar2 + *this);
  for (uVar4 = (uint4)(iVar1 - iVar2) >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *pxVar5 = 0;
    pxVar5 = pxVar5 + 1;
  }
  for (uVar4 = iVar1 - iVar2 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(xunknown1 *)pxVar5 = 0;
    pxVar5 = (xunknown4 *)((int4)pxVar5 + 1);
  }
  this[1] = iVar1;
  return (int4)this;
}
#undef aiStack_c

/* 46c280 */
extern void __thiscall CharacterSprite__DispatchGoals(int4 *this, int4 a1, int4 *a2);
extern int4 __stdcall sub_46ccc0(int4 a1, int4 a2, int4 a3);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall sub_4ca750(int4 *this, int4 a1);
extern int4 __stdcall sub_46ca50(int4 a1, int4 a2);
extern int4 __stdcall sub_46cc70(int4 a1, int4 a2);
extern int4 __thiscall sub_46cbb0(int4 *this, int4 a1);
int4 __thiscall sub_46c280(int4 *this, int4 a1);
#define iStack_10 (*(int4 *)(_stk+0))
int4 __thiscall sub_46c280(int4 *this, int4 a1)

{
  char _stk[16] __attribute__((aligned(4)));

  int4 *piVar1;
  xunknown4 xVar2;
  int4 iVar3;
  int4 iVar4;
  xunknown4 *pxVar5;
  xunknown4 *pxVar6;
  xunknown4 *pxVar7;
  xunknown4 *pxVar8;

  
  *this = 0;
  this[1] = *(int4 *)(a1 + 4);
  iVar4 = *(int4 *)(a1 + 4);
  this[2] = iVar4;
  iVar4 = sub_463ff0(iVar4 * 0x38);
  *this = iVar4;
  sub_46ca50(iVar4,this[1]);
  iStack_10 = this[1];
  if (iStack_10 < 1) {
    return (int4)this;
  }
  pxVar5 = *(xunknown4 **)a1;
  pxVar7 = (xunknown4 *)*this;
  while( true ) {
    *pxVar7 = *pxVar5;
    sub_4ca750(pxVar7 + 1,pxVar5[2]);
    iVar4 = pxVar7[2];
    pxVar6 = (xunknown4 *)pxVar5[1];
    pxVar8 = (xunknown4 *)pxVar7[1];
    if (0 < iVar4) {
      do {
        xVar2 = *pxVar6;
        pxVar6 = pxVar6 + 1;
        *pxVar8 = xVar2;
        pxVar8 = pxVar8 + 1;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
    sub_4ca750(pxVar7 + 4,pxVar5[5]);
    iVar4 = pxVar7[5];
    pxVar6 = (xunknown4 *)pxVar5[4];
    pxVar8 = (xunknown4 *)pxVar7[4];
    if (0 < iVar4) {
      do {
        xVar2 = *pxVar6;
        pxVar6 = pxVar6 + 1;
        *pxVar8 = xVar2;
        pxVar8 = pxVar8 + 1;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
    iVar4 = pxVar5[8];
    piVar1 = pxVar7 + 7;
    sub_46cbb0(piVar1,iVar4);
    iVar3 = pxVar7[8];
    if (iVar3 < iVar4) {
      sub_46cc70(*piVar1 + iVar3 * 0xc,iVar4 - iVar3);
    }
    else if (iVar4 < iVar3) {
      CharacterSprite__DispatchGoals(piVar1,*piVar1 + iVar4 * 0xc,(int4 *)(iVar3 - iVar4));
    }
    pxVar7[8] = iVar4;
    sub_46ccc0(*piVar1,pxVar5[7],iVar4);
    a1 = pxVar5[0xb];
    piVar1 = pxVar7 + 10;
    sub_46cbb0(piVar1,a1);
    iVar4 = pxVar7[0xb];
    if (iVar4 < a1) {
      sub_46cc70(*piVar1 + iVar4 * 0xc,a1 - iVar4);
    }
    pxVar7[0xb] = a1;
    if (0 < a1) {
      pxVar6 = (xunknown4 *)pxVar5[10];
      pxVar8 = (xunknown4 *)*piVar1;
      do {
        *pxVar8 = *pxVar6;
        pxVar8[1] = pxVar6[1];
        pxVar8[2] = pxVar6[2];
        a1 = a1 + -1;
        pxVar6 = pxVar6 + 3;
        pxVar8 = pxVar8 + 3;
      } while (a1 != 0);
    }
    pxVar7[0xd] = pxVar5[0xd];
    iStack_10 = iStack_10 + -1;
    if (iStack_10 == 0) break;
    pxVar5 = pxVar5 + 0xe;
    pxVar7 = pxVar7 + 0xe;
  }
  return (int4)this;
}
#undef iStack_10

/* 46c440 */
extern int4 __thiscall sub_46b5e0(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_46c440(int4 *this);
int4 __thiscall sub_46c440(int4 *this)

{
  int4 extraout_EAX=0;
  int4 iVar1;
  int4 *this_00;
  
  iVar1 = this[1];
  this_00 = (int4 *)*this;
  if (iVar1 != 0) {
    do {
      sub_46b5e0(this_00);
      this_00 = this_00 + 0xe;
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

/* 46c480 */
extern int4 __cdecl sub_463ff0(int4 a1);
int4 __thiscall sub_46c480(int4 *this, int4 a1);
int4 __thiscall sub_46c480(int4 *this, int4 a1)

{
  xunknown4 xVar1;
  xunknown4 *pxVar2;
  int4 iVar3;
  xunknown4 *pxVar4;
  
  *this = 0;
  this[1] = *(int4 *)(a1 + 4);
  iVar3 = *(int4 *)(a1 + 4);
  this[2] = iVar3;
  pxVar2 = (xunknown4 *)sub_463ff0(iVar3 * 4);
  iVar3 = this[1];
  *this = (int4)pxVar2;
  for (; iVar3 != 0; iVar3 = iVar3 + -1) {
    *pxVar2 = 0;
    pxVar2 = pxVar2 + 1;
  }
  iVar3 = this[1];
  pxVar2 = *(xunknown4 **)a1;
  pxVar4 = (xunknown4 *)*this;
  if (0 < iVar3) {
    do {
      xVar1 = *pxVar2;
      pxVar2 = pxVar2 + 1;
      *pxVar4 = xVar1;
      pxVar4 = pxVar4 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  return (int4)this;
}

/* 46c4e0 */
extern int4 __stdcall sub_49f220(int4 a1, int4 a2, int4 a3);
extern void __thiscall CharacterSprite__DispatchGoals(int4 *this, int4 a1, int4 *a2);
extern int4 __stdcall sub_46ccc0(int4 a1, int4 a2, int4 a3);
extern int4 __thiscall sub_434070(int4 *this, int4 a1);
extern int4 __thiscall sub_46cbb0(int4 *this, int4 a1);
extern int4 __stdcall sub_481f90(int4 a1, int4 a2);
extern int4 __stdcall sub_46cc70(int4 a1, int4 a2);
int4 __thiscall sub_46c4e0(int4 *this, int4 a1);
int4 __thiscall sub_46c4e0(int4 *this, int4 a1)

{
  int4 *piVar1;
  int4 iVar2;
  int4 iVar3;
  
  *this = *(int4 *)a1;
  iVar2 = *(int4 *)(a1 + 8);
  piVar1 = this + 1;
  sub_434070(piVar1,iVar2);
  iVar3 = this[2];
  if (iVar3 < iVar2) {
    sub_481f90(*piVar1 + iVar3 * 4,iVar2 - iVar3);
  }
  else if (iVar2 < iVar3) {
    CharacterSprite__DispatchGoals(piVar1,*piVar1 + iVar2 * 4,(int4 *)(iVar3 - iVar2));
  }
  this[2] = iVar2;
  sub_49f220(*piVar1,*(int4 *)(a1 + 4),iVar2);
  iVar2 = *(int4 *)(a1 + 0x14);
  piVar1 = this + 4;
  sub_434070(piVar1,iVar2);
  iVar3 = this[5];
  if (iVar3 < iVar2) {
    sub_481f90(*piVar1 + iVar3 * 4,iVar2 - iVar3);
  }
  else if (iVar2 < iVar3) {
    CharacterSprite__DispatchGoals(piVar1,*piVar1 + iVar2 * 4,(int4 *)(iVar3 - iVar2));
  }
  this[5] = iVar2;
  sub_49f220(*piVar1,*(int4 *)(a1 + 0x10),iVar2);
  iVar2 = *(int4 *)(a1 + 0x20);
  piVar1 = this + 7;
  sub_46cbb0(piVar1,iVar2);
  iVar3 = this[8];
  if (iVar3 < iVar2) {
    sub_46cc70(*piVar1 + iVar3 * 0xc,iVar2 - iVar3);
  }
  else if (iVar2 < iVar3) {
    CharacterSprite__DispatchGoals(piVar1,*piVar1 + iVar2 * 0xc,(int4 *)(iVar3 - iVar2));
  }
  this[8] = iVar2;
  sub_46ccc0(*piVar1,*(int4 *)(a1 + 0x1c),iVar2);
  iVar2 = *(int4 *)(a1 + 0x2c);
  piVar1 = this + 10;
  sub_46cbb0(piVar1,iVar2);
  iVar3 = this[0xb];
  if (iVar3 < iVar2) {
    sub_46cc70(*piVar1 + iVar3 * 0xc,iVar2 - iVar3);
  }
  else if (iVar2 < iVar3) {
    CharacterSprite__DispatchGoals(piVar1,*piVar1 + iVar2 * 0xc,(int4 *)(iVar3 - iVar2));
  }
  this[0xb] = iVar2;
  sub_46ccc0(*piVar1,*(int4 *)(a1 + 0x28),iVar2);
  this[0xd] = *(int4 *)(a1 + 0x34);
  return (int4)this;
}

/* 46c640 */
int4 __stdcall sub_46c640(int4 a1, int4 a2, int4 a3);
int4 __stdcall sub_46c640(int4 a1, int4 a2, int4 a3)

{
  xunknown1 *pxVar1;
  
  pxVar1 = (xunknown1 *)(a3 + -1);
  if (0 < a3) {
    do {
      *(xunknown1 *)a1 = *(xunknown1 *)a2;
      a1 = a1 + 1;
      a2 = a2 + 1;
      a3 = a3 + -1;
      pxVar1 = (xunknown1 *)a1;
    } while (a3 != 0);
  }
  return (int4)pxVar1;
}

/* 46c670 */
int4 __stdcall sub_46c670(int4 a1, int4 a2, int4 a3);
int4 __stdcall sub_46c670(int4 a1, int4 a2, int4 a3)

{
  xunknown4 *pxVar1;
  
  pxVar1 = (xunknown4 *)(a3 + -1);
  if (0 < a3) {
    do {
      *(xunknown4 *)a1 = *(xunknown4 *)a2;
      a1 = a1 + 4;
      a3 = a3 + -1;
      pxVar1 = (xunknown4 *)a1;
    } while (a3 != 0);
  }
  return (int4)pxVar1;
}

/* 46c6a0 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __stdcall sub_46cc70(int4 a1, int4 a2);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_46c6a0(int4 *this);
#define aiStack_c (*(int4 (*) [3])(_stk+0))
int4 __thiscall sub_46c6a0(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  xunknown4 *a1;
  int4 iVar1;
  int4 *piVar2;
  int4 iVar3;
  int4 *piVar4;
  xunknown4 *pxVar5;
  xunknown4 *pxVar6;

  
  iVar1 = this[1] + 1;
  if (this[2] < iVar1) {
    iVar3 = this[2] * 2;
    aiStack_c[1] = iVar3;
    aiStack_c[2] = iVar1;
    aiStack_c[0] = 1;
    piVar4 = aiStack_c;
    if (0 < iVar3) {
      piVar4 = aiStack_c + 1;
    }
    piVar2 = aiStack_c + 2;
    if (iVar1 <= *piVar4) {
      piVar2 = piVar4;
    }
    iVar1 = *piVar2;
    a1 = (xunknown4 *)*this;
    this[2] = iVar1;
    iVar1 = sub_463ff0(iVar1 * 0xc);
    *this = iVar1;
    sub_46cc70(iVar1,this[1]);
    iVar1 = this[1];
    pxVar5 = (xunknown4 *)*this;
    if (0 < iVar1) {
      aiStack_c[0] = iVar1;
      pxVar6 = a1;
      do {
        *pxVar5 = *pxVar6;
        pxVar5[1] = pxVar6[1];
        pxVar5[2] = pxVar6[2];
        aiStack_c[0] = aiStack_c[0] + -1;
        pxVar5 = pxVar5 + 3;
        pxVar6 = pxVar6 + 3;
      } while (aiStack_c[0] != 0);
      aiStack_c[0] = 0;
    }
    if (a1 != (xunknown4 *)0x0) {
      PetzDelete(a1);
    }
  }
  iVar1 = this[1];
  this[1] = iVar1 + 1;
  iVar1 = *this + -0xc + (iVar1 + 1) * 0xc;
  sub_46cc70(iVar1,1);
  return iVar1;
}
#undef aiStack_c

/* 46c780 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __stdcall sub_46c830(int4 a1, int4 a2);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_46c780(int4 *this);
#define aiStack_c (*(int4 (*) [3])(_stk+0))
int4 __thiscall sub_46c780(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  xunknown4 *a1;
  int4 iVar1;
  int4 *piVar2;
  xunknown4 *pxVar3;
  int4 iVar4;
  int4 *piVar5;
  xunknown4 *pxVar6;

  
  iVar1 = this[1] + 1;
  if (this[2] < iVar1) {
    iVar4 = this[2] * 2;
    aiStack_c[1] = iVar4;
    aiStack_c[2] = iVar1;
    aiStack_c[0] = 1;
    piVar5 = aiStack_c;
    if (0 < iVar4) {
      piVar5 = aiStack_c + 1;
    }
    piVar2 = aiStack_c + 2;
    if (iVar1 <= *piVar5) {
      piVar2 = piVar5;
    }
    iVar1 = *piVar2;
    a1 = (xunknown4 *)*this;
    this[2] = iVar1;
    iVar1 = sub_463ff0(iVar1 << 3);
    *this = iVar1;
    sub_46c830(iVar1,this[1]);
    iVar1 = this[1];
    pxVar3 = (xunknown4 *)*this;
    if (0 < iVar1) {
      pxVar6 = a1;
      do {
        *pxVar3 = *pxVar6;
        pxVar3[1] = pxVar6[1];
        pxVar3 = pxVar3 + 2;
        iVar1 = iVar1 + -1;
        pxVar6 = pxVar6 + 2;
      } while (iVar1 != 0);
    }
    if (a1 != (xunknown4 *)0x0) {
      PetzDelete(a1);
    }
  }
  iVar1 = this[1];
  this[1] = iVar1 + 1;
  iVar1 = *this + -8 + (iVar1 + 1) * 8;
  sub_46c830(iVar1,1);
  return iVar1;
}
#undef aiStack_c

/* 46c830 */
int4 __stdcall sub_46c830(int4 a1, int4 a2);
int4 __stdcall sub_46c830(int4 a1, int4 a2)

{
  int4 iVar1;
  xunknown4 *pxVar2;
  
  pxVar2 = (xunknown4 *)a1;
  for (iVar1 = (a2 & 0x1fffffffU) << 1; iVar1 != 0; iVar1 = iVar1 + -1) {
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
        *(xunknown4 *)a1 = 0xffffffff;
        *(xunknown4 *)(a1 + 4) = 0xffffffff;
      }
      a1 = a1 + 8;
      a2 = a2 + -1;
    } while (a2 != 0);
  }
  return 0;
}

/* 46c880 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_46c880(int4 *this, int4 a1);
int4 __thiscall sub_46c880(int4 *this, int4 a1)

{
  xunknown1 *a1_00;
  xunknown4 *pxVar1;
  uint4 uVar2;
  uint4 uVar3;
  xunknown1 *pxVar4;
  xunknown1 *pxVar5;
  int4 iVar6;
  
  a1_00 = (xunknown1 *)*this;
  this[2] = a1;
  pxVar1 = (xunknown4 *)sub_463ff0(a1);
  uVar3 = this[1];
  *this = (int4)pxVar1;
  for (uVar2 = uVar3 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
    *pxVar1 = 0;
    pxVar1 = pxVar1 + 1;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *(xunknown1 *)pxVar1 = 0;
    pxVar1 = (xunknown4 *)((int4)pxVar1 + 1);
  }
  iVar6 = this[1];
  pxVar4 = (xunknown1 *)*this;
  if (0 < iVar6) {
    pxVar5 = a1_00;
    do {
      *pxVar4 = *pxVar5;
      pxVar4 = pxVar4 + 1;
      pxVar5 = pxVar5 + 1;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
  }
  if (a1_00 != (xunknown1 *)0x0) {
    PetzDelete(a1_00);
  }
  return (int4)this;
}

/* 46c8e0 */
extern int4 __stdcall sub_49f220(int4 a1, int4 a2, int4 a3);
extern int4 __stdcall sub_46ccc0(int4 a1, int4 a2, int4 a3);
extern int4 __thiscall sub_46b5e0(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall sub_4ca750(int4 *this, int4 a1);
extern int4 __stdcall sub_46ca50(int4 a1, int4 a2);
extern int4 __thiscall sub_46ce90(int4 *this, int4 a1);
int4 __thiscall sub_46c8e0(int4 *this, int4 a1);
#define iStack_14 (*(int4 *)(_stk+0))
int4 __thiscall sub_46c8e0(int4 *this, int4 a1)

{
  char _stk[20] __attribute__((aligned(4)));

  int4 *a1_00;
  int4 iVar1;
  int4 *piVar2;
  xunknown4 *pxVar3;
  xunknown4 *pxVar4;
  int4 *piVar5;

  
  a1_00 = (int4 *)*this;
  this[2] = a1;
  iVar1 = sub_463ff0(a1 * 0x38);
  *this = iVar1;
  sub_46ca50(iVar1,this[1]);
  iStack_14 = this[1];
  if (0 < iStack_14) {
    piVar2 = (int4 *)*this;
    piVar5 = a1_00;
    while( true ) {
      *piVar2 = *piVar5;
      sub_4ca750(piVar2 + 1,piVar5[2]);
      sub_49f220(piVar2[1],piVar5[1],piVar2[2]);
      sub_4ca750(piVar2 + 4,piVar5[5]);
      sub_49f220(piVar2[4],piVar5[4],piVar2[5]);
      sub_46ce90(piVar2 + 7,piVar5[8]);
      sub_46ccc0(piVar2[7],piVar5[7],piVar2[8]);
      sub_46ce90(piVar2 + 10,piVar5[0xb]);
      a1 = piVar2[0xb];
      if (0 < a1) {
        pxVar3 = (xunknown4 *)piVar5[10];
        pxVar4 = (xunknown4 *)piVar2[10];
        do {
          *pxVar4 = *pxVar3;
          pxVar4[1] = pxVar3[1];
          pxVar4[2] = pxVar3[2];
          a1 = a1 + -1;
          pxVar3 = pxVar3 + 3;
          pxVar4 = pxVar4 + 3;
        } while (a1 != 0);
      }
      iStack_14 = iStack_14 + -1;
      piVar2[0xd] = piVar5[0xd];
      if (iStack_14 == 0) break;
      piVar2 = piVar2 + 0xe;
      piVar5 = piVar5 + 0xe;
    }
  }
  iVar1 = this[1];
  if (iVar1 != 0) {
    piVar2 = a1_00;
    do {
      sub_46b5e0(piVar2);
      piVar2 = piVar2 + 0xe;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  if (a1_00 != (int4 *)0x0) {
    PetzDelete(a1_00);
  }
  return (int4)this;
}
#undef iStack_14

/* 46ca50 */
extern int4 __cdecl sub_463ff0(int4 a1);
int4 __stdcall sub_46ca50(int4 a1, int4 a2);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __stdcall sub_46ca50(int4 a1, int4 a2)

{
  char _stk[12] __attribute__((aligned(4)));

  uint4 uVar1;
  int4 iVar2;
  xunknown4 *pxVar3;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  pxVar3 = (xunknown4 *)a1;
  for (uVar1 = (uint4)(a2 * 0x38) >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
    *pxVar3 = 0;
    pxVar3 = pxVar3 + 1;
  }
  for (iVar2 = 0; iVar2 != 0; iVar2 = iVar2 + -1) {
    *(xunknown1 *)pxVar3 = 0;
    pxVar3 = (xunknown4 *)((int4)pxVar3 + 1);
  }
  if (a2 != 0) {
    do {
      xStack_4 = 0;
      if ((xunknown4 *)a1 != (xunknown4 *)0x0) {
        *(xunknown4 *)a1 = 0;
        *(xunknown4 *)(a1 + 4) = 0;
        *(xunknown4 *)(a1 + 8) = 0;
        *(xunknown4 *)(a1 + 0xc) = 0;
        iVar2 = sub_463ff0(0);
        *(int4 *)(a1 + 4) = iVar2;
        (*(uint1*)((char*)&xStack_4+0)) = 1;
        (*(uint1*)((char*)&xStack_4+0)) = 1;
        *(xunknown4 *)(a1 + 0x10) = 0;
        *(xunknown4 *)(a1 + 0x14) = 0;
        *(xunknown4 *)(a1 + 0x18) = 0;
        iVar2 = sub_463ff0(0);
        *(int4 *)(a1 + 0x10) = iVar2;
        (*(uint1*)((char*)&xStack_4+0)) = 2;
        (*(uint1*)((char*)&xStack_4+0)) = 2;
        *(xunknown4 *)(a1 + 0x1c) = 0;
        *(xunknown4 *)(a1 + 0x20) = 0;
        *(xunknown4 *)(a1 + 0x24) = 0;
        iVar2 = sub_463ff0(0);
        *(int4 *)(a1 + 0x1c) = iVar2;
        (*(uint1*)((char*)&xStack_4+0)) = 3;
        xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),3);
        *(xunknown4 *)(a1 + 0x28) = 0;
        *(xunknown4 *)(a1 + 0x2c) = 0;
        *(xunknown4 *)(a1 + 0x30) = 0;
        iVar2 = sub_463ff0(0);
        *(int4 *)(a1 + 0x28) = iVar2;
        *(xunknown4 *)(a1 + 0x34) = 0xffffffff;
      }
      a1 = a1 + 0x38;
      a2 = a2 + -1;
      xStack_4 = 0xffffffff;
    } while (a2 != 0);
  }
  *unaff_FS_OFFSET = xStack_c;
  return 0;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 46cb40 */
extern int4 __thiscall sub_46b5e0(int4 *this);
int4 __stdcall sub_46cb40(int4 a1, int4 a2);
int4 __stdcall sub_46cb40(int4 a1, int4 a2)

{
  int4 iVar1;
  
  iVar1 = a2 + -1;
  if (a2 != 0) {
    do {
      iVar1 = sub_46b5e0((int4 *)a1);
      a1 = a1 + 0x38;
      a2 = a2 + -1;
    } while (a2 != 0);
  }
  return iVar1;
}

/* 46cb70 */
extern int4 __thiscall sub_46b5e0(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __stdcall sub_46cb70(int4 a1, int4 a2);
int4 __stdcall sub_46cb70(int4 a1, int4 a2)

{
  int4 extraout_EAX=0;
  int4 iVar1;
  int4 *this;
  
  this = *(int4 **)a1;
  if (a2 != 0) {
    do {
      sub_46b5e0(this);
      this = this + 0xe;
      a2 = a2 + -1;
    } while (a2 != 0);
  }
  iVar1 = 0;
  if (*(void **)a1 != (void *)0x0) {
    PetzDelete(*(void **)a1);
    *(xunknown4 *)a1 = 0;
    iVar1 = extraout_EAX;
  }
  return iVar1;
}

/* 46cbb0 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __stdcall sub_46cc70(int4 a1, int4 a2);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_46cbb0(int4 *this, int4 a1);
#define iStack_8 (*(int4 *)(_stk+0))
#define iStack_4 (*(int4 *)(_stk+4))
int4 __thiscall sub_46cbb0(int4 *this, int4 a1)

{
  char _stk[8] __attribute__((aligned(4)));

  xunknown4 *a1_00;
  int4 iVar1;
  int4 *piVar2;
  int4 iVar3;
  xunknown4 *pxVar4;
  xunknown4 *pxVar5;


  
  iVar3 = a1;
  if (this[2] < a1) {
    iVar1 = this[2] * 2;
    iStack_8 = iVar1;
    iStack_4 = a1;
    a1 = 1;
    piVar2 = &a1;
    if (0 < iVar1) {
      piVar2 = &iStack_8;
    }
    if (*piVar2 < iVar3) {
      piVar2 = &iStack_4;
    }
    iVar3 = *piVar2;
    a1_00 = (xunknown4 *)*this;
    this[2] = iVar3;
    iVar3 = sub_463ff0(iVar3 * 0xc);
    *this = iVar3;
    sub_46cc70(iVar3,this[1]);
    iVar3 = this[1];
    pxVar4 = (xunknown4 *)*this;
    if (0 < iVar3) {
      a1 = iVar3;
      pxVar5 = a1_00;
      do {
        *pxVar4 = *pxVar5;
        pxVar4[1] = pxVar5[1];
        pxVar4[2] = pxVar5[2];
        a1 = a1 + -1;
        pxVar4 = pxVar4 + 3;
        pxVar5 = pxVar5 + 3;
      } while (a1 != 0);
      a1 = 0;
    }
    if (a1_00 != (xunknown4 *)0x0) {
      PetzDelete(a1_00);
    }
  }
  return (int4)this;
}
#undef iStack_8
#undef iStack_4

/* 46cc70 */
int4 __stdcall sub_46cc70(int4 a1, int4 a2);
int4 __stdcall sub_46cc70(int4 a1, int4 a2)

{
  uint4 uVar1;
  int4 iVar2;
  xunknown4 *pxVar3;
  
  pxVar3 = (xunknown4 *)a1;
  for (uVar1 = (uint4)(a2 * 0xc) >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
    *pxVar3 = 0;
    pxVar3 = pxVar3 + 1;
  }
  for (iVar2 = 0; iVar2 != 0; iVar2 = iVar2 + -1) {
    *(xunknown1 *)pxVar3 = 0;
    pxVar3 = (xunknown4 *)((int4)pxVar3 + 1);
  }
  if (a2 != 0) {
    do {
      if ((xunknown4 *)a1 != (xunknown4 *)0x0) {
        *(xunknown4 *)a1 = 0xffffffff;
        *(xunknown4 *)(a1 + 4) = 0xffffffff;
        *(xunknown1 *)(a1 + 8) = 0;
      }
      a1 = a1 + 0xc;
      a2 = a2 + -1;
    } while (a2 != 0);
  }
  return 0;
}

/* 46ccc0 */
int4 __stdcall sub_46ccc0(int4 a1, int4 a2, int4 a3);
int4 __stdcall sub_46ccc0(int4 a1, int4 a2, int4 a3)

{
  xunknown4 *pxVar1;
  xunknown4 *pxVar2;
  xunknown4 *pxVar3;
  
  pxVar1 = (xunknown4 *)(a3 + -1);
  if (0 < a3) {
    pxVar2 = (xunknown4 *)a1;
    pxVar3 = (xunknown4 *)a2;
    do {
      pxVar1 = pxVar2 + 3;
      a3 = a3 + -1;
      *pxVar2 = *pxVar3;
      pxVar2[1] = pxVar3[1];
      pxVar2[2] = pxVar3[2];
      pxVar2 = pxVar1;
      pxVar3 = pxVar3 + 3;
    } while (a3 != 0);
  }
  return (int4)pxVar1;
}

/* 46cd00 */
extern int4 __thiscall sub_434100(int4 *this, int4 a1);
extern int4 __stdcall sub_49f220(int4 a1, int4 a2, int4 a3);
extern int4 __stdcall sub_46ccc0(int4 a1, int4 a2, int4 a3);
extern int4 __thiscall sub_46b5e0(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __stdcall sub_46ca50(int4 a1, int4 a2);
extern int4 __thiscall sub_4ca750(int4 *this, int4 a1);
extern int4 __thiscall sub_46ce90(int4 *this, int4 a1);
int4 __thiscall sub_46cd00(int4 *this, int4 a1);
#define piStack_14 (*(int4 **)(_stk+0))
#define piStack_10 (*(int4 **)(_stk+4))
#define piStack_c (*(int4 **)(_stk+8))
#define piStack_8 (*(int4 **)(_stk+12))
#define piStack_4 (*(int4 **)(_stk+16))
int4 __thiscall sub_46cd00(int4 *this, int4 a1)

{
  char _stk[20] __attribute__((aligned(4)));

  int4 iVar1;
  int4 *piVar2;
  int4 **ppiVar3;
  int4 iVar4;
  int4 *a1_00;
  int4 *piVar5;
  xunknown4 *pxVar6;
  xunknown4 *pxVar7;





  
  iVar1 = a1;
  iVar4 = this[2];
  piStack_8 = this;
  if (iVar4 < a1) {
    piVar2 = (int4 *)(iVar4 * 2);
    piStack_14 = piVar2;
    piStack_10 = (int4 *)a1;
    a1 = 1;
    ppiVar3 = (int4 **)&a1;
    if (0 < (int4)piVar2) {
      ppiVar3 = &piStack_14;
    }
    if ((int4)*ppiVar3 < iVar1) {
      ppiVar3 = &piStack_10;
    }
    piVar2 = *ppiVar3;
    a1_00 = (int4 *)*this;
    piStack_4 = a1_00;
    this[2] = (int4)piVar2;
    iVar4 = sub_463ff0((int4)piVar2 * 0x38);
    *this = iVar4;
    sub_46ca50(iVar4,this[1]);
    piVar2 = (int4 *)this[1];
    piVar5 = (int4 *)*this;
    if (0 < (int4)piVar2) {
      piStack_14 = piVar2;
      while( true ) {
        piStack_c = piVar5 + 0xe;
        piStack_10 = a1_00 + 0xe;
        *piVar5 = *a1_00;
        sub_434100(piVar5 + 1,(int4)(a1_00 + 1));
        sub_4ca750(piVar5 + 4,a1_00[5]);
        sub_49f220(piVar5[4],a1_00[4],piVar5[5]);
        sub_46ce90(piVar5 + 7,a1_00[8]);
        sub_46ccc0(piVar5[7],a1_00[7],piVar5[8]);
        sub_46ce90(piVar5 + 10,a1_00[0xb]);
        iVar4 = piVar5[0xb];
        pxVar6 = (xunknown4 *)a1_00[10];
        pxVar7 = (xunknown4 *)piVar5[10];
        if (0 < iVar4) {
          a1 = iVar4;
          do {
            *pxVar7 = *pxVar6;
            pxVar7[1] = pxVar6[1];
            pxVar7[2] = pxVar6[2];
            a1 = a1 + -1;
            pxVar6 = pxVar6 + 3;
            pxVar7 = pxVar7 + 3;
          } while (a1 != 0);
          a1 = 0;
          this = piStack_8;
        }
        piStack_14 = (int4 *)((int4)piStack_14 + -1);
        piVar5[0xd] = a1_00[0xd];
        if (piStack_14 == (int4 *)0x0) break;
        a1_00 = piStack_10;
        piVar5 = piStack_c;
      }
      piStack_14 = (int4 *)0x0;
      a1_00 = piStack_4;
    }
    iVar4 = this[1];
    if (iVar4 != 0) {
      piVar2 = a1_00;
      do {
        sub_46b5e0(piVar2);
        piVar2 = piVar2 + 0xe;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
    if (a1_00 != (int4 *)0x0) {
      PetzDelete(a1_00);
    }
  }
  return (int4)this;
}
#undef piStack_14
#undef piStack_10
#undef piStack_c
#undef piStack_8
#undef piStack_4

/* 46ce90 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __cdecl sub_406510(int4 a1);
extern int4 __stdcall sub_46cc70(int4 a1, int4 a2);
extern void __thiscall CharacterSprite__DispatchGoals(int4 *this, int4 a1, int4 *a2);
int4 __thiscall sub_46ce90(int4 *this, int4 a1);
#define pxStack_10 (*(xunknown4 **)(_stk+0))
#define aiStack_c (*(int4 (*) [3])(_stk+4))
int4 __thiscall sub_46ce90(int4 *this, int4 a1)

{
  char _stk[16] __attribute__((aligned(4)));

  int4 iVar1;
  int4 *piVar2;
  xunknown4 *pxVar3;
  xunknown4 *pxVar4;


  
  if (this[2] < a1) {
    iVar1 = this[2] * 2;
    aiStack_c[1] = iVar1;
    aiStack_c[2] = a1;
    aiStack_c[0] = 1;
    piVar2 = aiStack_c;
    if (0 < iVar1) {
      piVar2 = aiStack_c + 1;
    }
    if (*piVar2 < a1) {
      piVar2 = aiStack_c + 2;
    }
    iVar1 = *piVar2;
    pxStack_10 = (xunknown4 *)*this;
    this[2] = iVar1;
    iVar1 = sub_463ff0(iVar1 * 0xc);
    *this = iVar1;
    sub_46cc70(iVar1,this[1]);
    iVar1 = this[1];
    if (0 < iVar1) {
      pxVar3 = (xunknown4 *)*this;
      pxVar4 = pxStack_10;
      do {
        iVar1 = iVar1 + -1;
        *pxVar3 = *pxVar4;
        pxVar3[1] = pxVar4[1];
        pxVar3[2] = pxVar4[2];
        pxVar3 = pxVar3 + 3;
        pxVar4 = pxVar4 + 3;
      } while (iVar1 != 0);
    }
    CharacterSprite__DispatchGoals(this,(int4)pxStack_10,(int4 *)this[1]);
    sub_406510((int4)&pxStack_10);
  }
  iVar1 = this[1];
  if (iVar1 < a1) {
    sub_46cc70(*this + iVar1 * 0xc,a1 - iVar1);
  }
  this[1] = a1;
  return (int4)this;
}
#undef pxStack_10
#undef aiStack_c

/* 46cf80 */
#define xRam006656b8 (*(xunknown4 *)A(0x6656b8))
#define xRam006656b4 (*(xunknown4 *)A(0x6656b4))
#define xRam006656bc (*(xunknown4 *)A(0x6656bc))
#define xRam006656b0 (*(xunknown4 *)A(0x6656b0))
int4 __cdecl sub_46cf80(void);
int4 __cdecl sub_46cf80(void)

{
  xRam006656b0 = 0;
  xRam006656b4 = 0;
  xRam006656b8 = 0;
  xRam006656bc = 0;
  return 0;
}
#undef xRam006656b8
#undef xRam006656b4
#undef xRam006656bc
#undef xRam006656b0

/* 46cfa0 */
#define pcRam005a73a8 (*(code **)A(0x5a73a8))
int4 __thiscall sub_46cfa0(int4 *this);
#define axStack_18 (*(xunknown1 (*) [4])(_stk+0))
#define iStack_14 (*(int4 *)(_stk+4))
#define iStack_10 (*(int4 *)(_stk+8))
#define iStack_c (*(int4 *)(_stk+12))
#define iStack_8 (*(int4 *)(_stk+16))
int4 __thiscall sub_46cfa0(int4 *this)

{
  char _stk[24] __attribute__((aligned(4)));

  code *pcVar1;
  int4 iVar2;
  uint1 uVar3;
  uint4 uVar4;





  
  iVar2 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7438)))((int4)((int4)this));
  if ((iVar2 == 0) || (iVar2 == 0x720)) {
    uVar3 = 1;
  }
  else {
    uVar3 = 0;
  }
  iVar2 = ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a743c)))((int4)(A(0x6656b0)),(int4)((int4)this),(int4)((int4)axStack_18));
  pcVar1 = pcRam005a73a8;
  if (iVar2 == 0) {
    return (uint4)uVar3;
  }
  uVar4 = 0;
  do {
    iVar2 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    axStack_18[uVar4 + 4] = (char)(iVar2 >> 2);
    uVar4 = uVar4 + 1;
  } while (uVar4 < 0x10);
  *this = iStack_14;
  this[1] = iStack_10;
  this[2] = iStack_c;
  this[3] = iStack_8;
  return CONCAT31((unkint3)((uint4)iStack_c >> 8),uVar3);
}
#undef pcRam005a73a8
#undef axStack_18
#undef iStack_14
#undef iStack_10
#undef iStack_c
#undef iStack_8
