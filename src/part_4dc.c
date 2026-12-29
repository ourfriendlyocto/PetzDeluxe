#include "petz.h"

/* 4dc510 */
extern int4 __cdecl sub_463ff0(int4 a1);
int4 __thiscall sub_4dc510(int4 *this, int4 a1);
int4 __thiscall sub_4dc510(int4 *this, int4 a1)

{
  int4 iVar1;
  
  *this = 0;
  this[1] = 0;
  this[2] = a1;
  iVar1 = sub_463ff0(a1 * 0x430);
  *this = iVar1;
  return (int4)this;
}

/* 4dc5a0 */
int4 __thiscall sub_4dc5a0(int4 *this);
int4 __thiscall sub_4dc5a0(int4 *this)

{
  int4 iVar1;
  
  *this = 0;
  this[1] = 0;
  this[2] = 0;
  this[3] = 0;
  iVar1 = ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a740c)))((int4)(0));
  this[4] = iVar1;
  return (int4)this;
}

/* 4dc5d0 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __stdcall sub_4cc600(int4 a1, int4 a2);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_4dc5d0(int4 *this, int4 a1);
int4 __thiscall sub_4dc5d0(int4 *this, int4 a1)

{
  int4 *a1_00;
  int4 iVar1;
  int4 *piVar2;
  int4 iVar3;
  
  a1_00 = (int4 *)*this;
  this[2] = a1;
  iVar1 = sub_463ff0(a1 * 0x2c);
  *this = iVar1;
  sub_4cc600(iVar1,this[1]);
  iVar1 = this[1];
  if (0 < iVar1) {
    piVar2 = a1_00;
    iVar3 = *this;
    do {
      iVar1 = iVar1 + -1;
      *(int4 *)(iVar3 + 4) = piVar2[1];
      *(int4 *)(iVar3 + 8) = piVar2[2];
      *(int4 *)(iVar3 + 0xc) = piVar2[3];
      *(int4 *)(iVar3 + 0x10) = piVar2[4];
      *(int4 *)(iVar3 + 0x14) = piVar2[5];
      *(int4 *)(iVar3 + 0x18) = piVar2[6];
      *(int4 *)(iVar3 + 0x1c) = piVar2[7];
      *(int4 *)(iVar3 + 0x20) = piVar2[8];
      *(int4 *)(iVar3 + 0x24) = piVar2[9];
      *(int4 *)(iVar3 + 0x28) = piVar2[10];
      piVar2 = piVar2 + 0xb;
      iVar3 = iVar3 + 0x2c;
    } while (iVar1 != 0);
  }
  iVar1 = this[1];
  if (iVar1 != 0) {
    piVar2 = a1_00;
    do {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar2)))((int4)(piVar2),(int4)(0));
      piVar2 = piVar2 + 0xb;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  if (a1_00 != (int4 *)0x0) {
    PetzDelete(a1_00);
  }
  return (int4)this;
}

/* 4dc6a0 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __stdcall sub_4dc720(int4 a1, int4 a2);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_4dc6a0(int4 *this, int4 a1);
int4 __thiscall sub_4dc6a0(int4 *this, int4 a1)

{
  xunknown4 *a1_00;
  int4 iVar1;
  xunknown4 *pxVar2;
  int4 iVar3;
  xunknown4 *pxVar4;
  xunknown4 *pxVar5;
  xunknown4 *pxVar6;
  
  a1_00 = (xunknown4 *)*this;
  this[2] = a1;
  iVar1 = sub_463ff0(a1 * 0x18);
  *this = iVar1;
  sub_4dc720(iVar1,this[1]);
  iVar1 = this[1];
  if (0 < iVar1) {
    pxVar2 = (xunknown4 *)*this;
    pxVar4 = a1_00;
    do {
      iVar1 = iVar1 + -1;
      pxVar5 = pxVar4;
      pxVar6 = pxVar2;
      for (iVar3 = 6; iVar3 != 0; iVar3 = iVar3 + -1) {
        *pxVar6 = *pxVar5;
        pxVar5 = pxVar5 + 1;
        pxVar6 = pxVar6 + 1;
      }
      pxVar2 = pxVar2 + 6;
      pxVar4 = pxVar4 + 6;
    } while (iVar1 != 0);
  }
  if (a1_00 != (xunknown4 *)0x0) {
    PetzDelete(a1_00);
  }
  return (int4)this;
}

/* 4dc720 */
#define pcRam005a740c (*(code **)A(0x5a740c))
int4 __stdcall sub_4dc720(int4 a1, int4 a2);
int4 __stdcall sub_4dc720(int4 a1, int4 a2)

{
  code *pcVar1;
  uint4 uVar2;
  int4 iVar3;
  xunknown4 *pxVar4;
  
  pxVar4 = (xunknown4 *)a1;
  for (uVar2 = (uint4)(a2 * 0x18) >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
    *pxVar4 = 0;
    pxVar4 = pxVar4 + 1;
  }
  for (iVar3 = 0; pcVar1 = pcRam005a740c, iVar3 != 0; iVar3 = iVar3 + -1) {
    *(xunknown1 *)pxVar4 = 0;
    pxVar4 = (xunknown4 *)((int4)pxVar4 + 1);
  }
  if (a2 != 0) {
    iVar3 = a2;
    do {
      if ((xunknown4 *)a1 != (xunknown4 *)0x0) {
        *(xunknown4 *)a1 = 0;
        *(xunknown4 *)(a1 + 4) = 0;
        *(xunknown4 *)(a1 + 8) = 0;
        *(xunknown4 *)(a1 + 0xc) = 0;
        a2 = ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a740c)))((int4)(0));
        *(int4 *)(a1 + 0x10) = a2;
      }
      a1 = a1 + 0x18;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  return a2;
}
#undef pcRam005a740c

/* 4dc780 */
extern void __thiscall XDib__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __cdecl sub_4dc780(int4 a1);
int4 __cdecl sub_4dc780(int4 a1)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 *this;
  int4 in_EAX=_rEAX;
  int4 extraout_EAX=0;
  
  this = *(int4 **)a1;
  if (this != (int4 *)0x0) {
    XDib__dtor(this);
    PetzDelete(this);
    *(xunknown4 *)a1 = 0;
    in_EAX = extraout_EAX;
  }
  return in_EAX;
}

/* 4dc7b0 */
extern void __thiscall VeterinaryHistory__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_4dc7b0(int4 *this, int4 a1);
int4 __thiscall sub_4dc7b0(int4 *this, int4 a1)

{
  VeterinaryHistory__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 4dc7d0 */
extern void __thiscall Genome__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_4dc7d0(int4 *this, int4 a1);
int4 __thiscall sub_4dc7d0(int4 *this, int4 a1)

{
  Genome__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 4dc7f0 */
extern void __thiscall AncestryInfo__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_4dc7f0(int4 *this, int4 a1);
int4 __thiscall sub_4dc7f0(int4 *this, int4 a1)

{
  AncestryInfo__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 4dc810 */
extern void __thiscall LnzInfo__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_4dc810(int4 *this, int4 a1);
int4 __thiscall sub_4dc810(int4 *this, int4 a1)

{
  LnzInfo__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 4dc830 */
extern void __thiscall PetzInfo__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_4dc830(int4 *this, int4 a1);
int4 __thiscall sub_4dc830(int4 *this, int4 a1)

{
  this = this + -0x502;
  PetzInfo__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 4dc840 */
#define iRam005b9e08 (*(int4 *)A(0x5b9e08))
#define iRam0066aa40 (*(int4 *)A(0x66aa40))
#define xRam0066aa44 (*(xunknown4 *)A(0x66aa44))
#define xRam005b9e0c (*(xunknown4 *)A(0x5b9e0c))
int4 __cdecl sub_4dc840(void);
int4 __cdecl sub_4dc840(void)

{
  iRam0066aa40 = iRam005b9e08;
  xRam0066aa44 = xRam005b9e0c;
  return iRam005b9e08;
}
#undef iRam005b9e08
#undef iRam0066aa40
#undef xRam0066aa44
#undef xRam005b9e0c

/* 4dc860 */
#define xRam0066aa34 (*(xunknown4 *)A(0x66aa34))
#define xRam005b9e14 (*(xunknown4 *)A(0x5b9e14))
#define iRam005b9e10 (*(int4 *)A(0x5b9e10))
#define iRam0066aa30 (*(int4 *)A(0x66aa30))
int4 __cdecl sub_4dc860(void);
int4 __cdecl sub_4dc860(void)

{
  iRam0066aa30 = iRam005b9e10;
  xRam0066aa34 = xRam005b9e14;
  return iRam005b9e10;
}
#undef xRam0066aa34
#undef xRam005b9e14
#undef iRam005b9e10
#undef iRam0066aa30

/* 4dc880 */
#define xRam005b9e1c (*(xunknown4 *)A(0x5b9e1c))
#define xRam0066aa7c (*(xunknown4 *)A(0x66aa7c))
#define iRam005b9e18 (*(int4 *)A(0x5b9e18))
#define iRam0066aa78 (*(int4 *)A(0x66aa78))
int4 __cdecl sub_4dc880(void);
int4 __cdecl sub_4dc880(void)

{
  iRam0066aa78 = iRam005b9e18;
  xRam0066aa7c = xRam005b9e1c;
  return iRam005b9e18;
}
#undef xRam005b9e1c
#undef xRam0066aa7c
#undef iRam005b9e18
#undef iRam0066aa78

/* 4dc8a0 */
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define fRam0066aa38 (*(float8 *)A(0x66aa38))
#define _iRam005b9e08 (*(float8 *)A(0x5b9e08))
int4 __cdecl sub_4dc8a0(void);
int4 __cdecl sub_4dc8a0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066aa38 = fRam005a7668 / _iRam005b9e08;
  return in_EAX;
}
#undef fRam005a7668
#undef fRam0066aa38
#undef _iRam005b9e08

/* 4dc8c0 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define fRam0066aa90 (*(float8 *)A(0x66aa90))
#define _iRam005b9e08 (*(float8 *)A(0x5b9e08))
int4 __cdecl sub_4dc8c0(void);
int4 __cdecl sub_4dc8c0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066aa90 = _iRam005b9e08 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef fRam0066aa90
#undef _iRam005b9e08

/* 4dc8e0 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam0066aa70 (*(float8 *)A(0x66aa70))
#define _iRam005b9e18 (*(float8 *)A(0x5b9e18))
int4 __cdecl sub_4dc8e0(void);
int4 __cdecl sub_4dc8e0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066aa70 = fRam005a7678 / _iRam005b9e18;
  return in_EAX;
}
#undef fRam005a7678
#undef fRam0066aa70
#undef _iRam005b9e18

/* 4dc900 */
#define fRam0066aa88 (*(float8 *)A(0x66aa88))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define _iRam005b9e18 (*(float8 *)A(0x5b9e18))
int4 __cdecl sub_4dc900(void);
int4 __cdecl sub_4dc900(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066aa88 = _iRam005b9e18 * fRam005a7680;
  return in_EAX;
}
#undef fRam0066aa88
#undef fRam005a7680
#undef _iRam005b9e18

/* 4dcfe0 */
#define xRam0066aaac (*(xunknown4 *)A(0x66aaac))
#define xRam005b9e2c (*(xunknown4 *)A(0x5b9e2c))
#define iRam0066aaa8 (*(int4 *)A(0x66aaa8))
#define iRam005b9e28 (*(int4 *)A(0x5b9e28))
int4 __cdecl sub_4dcfe0(void);
int4 __cdecl sub_4dcfe0(void)

{
  iRam0066aaa8 = iRam005b9e28;
  xRam0066aaac = xRam005b9e2c;
  return iRam005b9e28;
}
#undef xRam0066aaac
#undef xRam005b9e2c
#undef iRam0066aaa8
#undef iRam005b9e28

/* 4dcb40 */
int4 __stdcall sub_4dcb40(int4 a1, int4 a2, int4 a3, int4 a4);
int4 __stdcall sub_4dcb40(int4 a1, int4 a2, int4 a3, int4 a4)

{
  return 0;
}

/* 4dcd30 */
int4 __cdecl sub_4dcd30(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5, int4 a6);
int4 __cdecl sub_4dcd30(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5, int4 a6)

{
  uint4 uVar1;
  int4 iVar2;
  
  iVar2 = 0;
  switch(a2 & 0xffff) {
  case 2:
    *(int4 *)a6 = *(int4 *)a6 + -9;
  case 0:
    if (*(int4 *)a6 <= a4) {
      *(int4 *)a6 = a4;
      ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7478)))((int4)(-1));
      return 0;
    }
    uVar1 = *(int4 *)a6 - 1;
    break;
  case 3:
    *(int4 *)a6 = *(int4 *)a6 + 9;
  case 1:
    if (a5 <= *(int4 *)a6) {
      *(int4 *)a6 = a5;
      ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7478)))((int4)(-1));
      return 0;
    }
    uVar1 = *(int4 *)a6 + 1;
    break;
  default:
    goto code_r0x004dcdae;
  case 5:
    uVar1 = (uint4)a2 >> 0x10;
  }
  *(uint4 *)a6 = uVar1;
  iVar2 = 1;
  ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a74b4)))((int4)(a3),(int4)(2),(int4)(uVar1),(int4)(1));
code_r0x004dcdae:
  return iVar2;
}

/* 4dcdd0 */
extern int4 __cdecl sub_4dcd30(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5, int4 a6);
#define pcRam005a75e0 (*(code **)A(0x5a75e0))
#define pcRam005a74f8 (*(code **)A(0x5a74f8))
int4 __stdcall sub_4dcdd0(int4 a1, int4 a2, int4 a3, int4 a4);
#define iStack_8 (*(int4 *)(_stk+0))
#define axStack_4 (*(xunknown1 (*) [4])(_stk+4))
int4 __stdcall sub_4dcdd0(int4 a1, int4 a2, int4 a3, int4 a4)

{
  char _stk[8] __attribute__((aligned(4)));

  code *pcVar1;
  code *pcVar2;
  int4 a1_00;
  xunknown4 *pxVar3;
  int4 iVar4;
  int4 iVar5;
  int4 *piVar6;
  int4 iVar7;
  int4 iVar8;
  int4 iVar9;
  int4 iVar10;


  
  a1_00 = a1;
  iStack_8 = 0;
  pxVar3 = (xunknown4 *)((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75fc)))((int4)(a1),(int4)(8));
  iVar7 = a2;
  if ((pxVar3 != (xunknown4 *)0x0) || ((a2 == 0x110 && (pxVar3 = (xunknown4 *)a4, a4 != 0)))) {
    iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)*pxVar3 + 0x2f0))))((int4)((int4 *)*pxVar3));
    iStack_8 = *(int4 *)(iVar4 + 4);
  }
  pcVar2 = pcRam005a75e0;
  pcVar1 = pcRam005a74f8;
  if (iVar7 == 0x110) {
    if (0 < iStack_8) {
      iVar7 = 100;
      do {
        iVar10 = 0;
        iVar9 = 100;
        iVar8 = 0;
        iVar5 = 2;
        iVar4 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75e0)))((int4)(a1_00),(int4)(iVar7));
        ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4))(*(int4*)A(0x5a74f8)))((int4)(iVar4),(int4)(iVar5),(int4)(iVar8),(int4)(iVar9),(int4)(iVar10));
        iVar9 = 0;
        iVar8 = 0x32;
        iVar5 = 2;
        iVar4 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75e0)))((int4)(a1_00),(int4)(iVar7));
        ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a74b4)))((int4)(iVar4),(int4)(iVar5),(int4)(iVar8),(int4)(iVar9));
        ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a74fc)))((int4)(a1_00),(int4)(iVar7 + 100),(int4)(-1),(int4)(1));
        iVar4 = iVar7 + -99;
        iVar7 = iVar7 + 1;
      } while (iVar4 < iStack_8);
    }
  }
  else if ((iVar7 == 0x114) && (0 < iStack_8)) {
    iVar4 = 0;
    iVar7 = 200;
    do {
      iVar5 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75e0)))((int4)(a1_00),(int4)(iVar7 + -100));
      if (a4 == iVar5) {
        a1 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a74c0)))((int4)(a1_00),(int4)(iVar7),(int4)((int4)axStack_4),(int4)(1));
        iVar5 = sub_4dcd30(a1_00,a3,a4,0,100,(int4)&a1);
        if (iVar5 != 0) {
          ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a74fc)))((int4)(a1_00),(int4)(iVar7),(int4)(a1),(int4)(1));
          piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)*pxVar3 + 0x2f0))))((int4)((int4 *)*pxVar3));
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)(*piVar6 + iVar4) + 0x10))))((int4)((int4 *)(*piVar6 + iVar4)),(int4)(a1));
        }
      }
      iVar4 = iVar4 + 0x2c;
      iVar5 = iVar7 + -199;
      iVar7 = iVar7 + 1;
    } while (iVar5 < iStack_8);
    return 0;
  }
  return 0;
}
#undef pcRam005a75e0
#undef pcRam005a74f8
#undef iStack_8
#undef axStack_4
