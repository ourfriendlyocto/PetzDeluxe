#include "petz.h"

/* 4c8850 */
extern int4 __cdecl sub_463ff0(int4 a1);
int4 __thiscall sub_4c8850(int4 *this, int4 a1);
int4 __thiscall sub_4c8850(int4 *this, int4 a1)

{
  int4 iVar1;
  
  this[2] = a1;
  *this = 0;
  this[1] = 0;
  iVar1 = sub_463ff0(a1 * 2);
  *this = iVar1;
  return (int4)this;
}

/* 4c8880 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __cdecl sub_406510(int4 a1);
int4 __thiscall sub_4c8880(int4 *this, int4 a1);
#define pxStack_10 (*(xunknown2 **)(_stk+0))
#define aiStack_c (*(int4 (*) [3])(_stk+4))
int4 __thiscall sub_4c8880(int4 *this, int4 a1)

{
  char _stk[16] __attribute__((aligned(4)));

  xunknown2 xVar1;
  int4 iVar2;
  int4 *piVar3;
  xunknown4 *pxVar4;
  int4 iVar5;
  uint4 uVar6;
  uint4 uVar7;
  xunknown2 *pxVar8;
  xunknown2 *pxVar9;


  
  iVar5 = this[1] + 1;
  if (this[2] < iVar5) {
    iVar2 = this[2] * 2;
    aiStack_c[1] = iVar2;
    aiStack_c[2] = iVar5;
    aiStack_c[0] = 1;
    piVar3 = aiStack_c;
    if (0 < iVar2) {
      piVar3 = aiStack_c + 1;
    }
    if (*piVar3 < iVar5) {
      piVar3 = aiStack_c + 2;
    }
    iVar5 = *piVar3;
    pxStack_10 = (xunknown2 *)*this;
    this[2] = iVar5;
    pxVar4 = (xunknown4 *)sub_463ff0(iVar5 * 2);
    uVar7 = this[1];
    *this = (int4)pxVar4;
    for (uVar6 = (uVar7 & 0x7fffffff) >> 1; uVar6 != 0; uVar6 = uVar6 - 1) {
      *pxVar4 = 0;
      pxVar4 = pxVar4 + 1;
    }
    for (uVar7 = uVar7 * 2 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(xunknown1 *)pxVar4 = 0;
      pxVar4 = (xunknown4 *)((int4)pxVar4 + 1);
    }
    iVar5 = this[1];
    pxVar8 = (xunknown2 *)*this;
    if (0 < iVar5) {
      pxVar9 = pxStack_10;
      do {
        xVar1 = *pxVar9;
        pxVar9 = pxVar9 + 1;
        *pxVar8 = xVar1;
        pxVar8 = pxVar8 + 1;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
    sub_406510((int4)&pxStack_10);
  }
  iVar5 = this[1];
  this[1] = iVar5 + 1;
  pxVar8 = (xunknown2 *)(*this + -2 + (iVar5 + 1) * 2);
  *pxVar8 = 0;
  *pxVar8 = *(xunknown2 *)a1;
  return (int4)pxVar8;
}
#undef pxStack_10
#undef aiStack_c

/* 4c8940 */
int4 __thiscall sub_4c8940(int4 *this);
int4 __thiscall sub_4c8940(int4 *this)

{
  int4 iVar1;
  int4 *piVar2;
  
  iVar1 = this[1];
  piVar2 = (int4 *)*this;
  if (iVar1 == 0) {
    this[1] = 0;
    return (int4)this;
  }
  do {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar2)))((int4)(piVar2),(int4)(0));
    piVar2 = piVar2 + 0x789d;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  this[1] = 0;
  return (int4)this;
}

/* 4c8980 */
int4 __thiscall sub_4c8980(int4 *this, int4 a1);
int4 __thiscall sub_4c8980(int4 *this, int4 a1)

{
  int4 *piVar1;
  int4 iVar2;
  
  piVar1 = this;
  iVar2 = 0x19;
  do {
    *this = *(int4 *)a1;
    this = this + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return (int4)piVar1;
}

/* 4c89a0 */
extern void __thiscall CachedEntry__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_4c89a0(int4 *this);
int4 __thiscall sub_4c89a0(int4 *this)

{
  int4 extraout_EAX=0;
  int4 iVar1;
  int4 *this_00;
  
  iVar1 = this[1];
  this_00 = (int4 *)*this;
  if (iVar1 != 0) {
    do {
      CachedEntry__dtor(this_00);
      this_00 = this_00 + 2;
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

/* 4c89e0 */
extern int4 __thiscall mystring__op(int4 *this, int4 *a1);
int4 __thiscall sub_4c89e0(int4 *this, int4 a1);
int4 __thiscall sub_4c89e0(int4 *this, int4 a1)

{
  *(xunknown2 *)this = *(xunknown2 *)a1;
  mystring__op(this + 1,(int4 *)(a1 + 4));
  return (int4)this;
}

/* 4c8a00 */
int4 __stdcall sub_4c8a00(int4 a1, int4 a2, int4 a3);
int4 __stdcall sub_4c8a00(int4 a1, int4 a2, int4 a3)

{
  int4 iVar1;
  
  iVar1 = 0;
  if (0 < a2) {
    do {
      if (*(int2 *)a1 == *(int2 *)a3) {
        return iVar1;
      }
      iVar1 = iVar1 + 1;
      a1 = a1 + 2;
    } while (iVar1 < a2);
  }
  return -1;
}

/* 4c8a30 */
extern int4 __cdecl sub_463ff0(int4 a1);
int4 __thiscall sub_4c8a30(int4 *this, int4 a1);
int4 __thiscall sub_4c8a30(int4 *this, int4 a1)

{
  int4 iVar1;
  
  *this = 0;
  this[1] = 0;
  this[2] = a1;
  iVar1 = sub_463ff0(a1 * 0x110);
  *this = iVar1;
  return (int4)this;
}

/* 4c8a70 */
extern int4 __cdecl sub_463ff0(int4 a1);
int4 __thiscall sub_4c8a70(int4 *this, int4 a1);
int4 __thiscall sub_4c8a70(int4 *this, int4 a1)

{
  int4 iVar1;
  
  *this = 0;
  this[1] = 0;
  this[2] = a1;
  iVar1 = sub_463ff0(a1 * 0x128);
  *this = iVar1;
  return (int4)this;
}

/* 4c8ab0 */
extern int4 __thiscall mystring__op(int4 *this, int4 *a1);
extern void __cdecl PetzDelete(void *a1);
extern int4 __stdcall sub_4c8ca0(int4 a1, int4 a2);
extern int4 __cdecl sub_463ff0(int4 a1);
extern void __thiscall CachedEntry__dtor(int4 *this);
int4 __thiscall sub_4c8ab0(int4 *this);
#define aiStack_10 (*(int4 (*) [3])(_stk+0))
#define piStack_4 (*(int4 **)(_stk+12))
int4 __thiscall sub_4c8ab0(int4 *this)

{
  char _stk[16] __attribute__((aligned(4)));

  int4 iVar1;
  int4 *piVar2;
  int4 iVar3;
  int4 *piVar4;
  xunknown2 *pxVar5;


  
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
    iVar1 = sub_463ff0(iVar1 << 3);
    *this = iVar1;
    sub_4c8ca0(iVar1,this[1]);
    iVar1 = this[1];
    pxVar5 = (xunknown2 *)*this;
    if (0 < iVar1) {
      do {
        piVar2 = (int4 *)(pxVar5 + 2);
        *pxVar5 = (int2)*piVar4;
        pxVar5 = pxVar5 + 4;
        mystring__op(piVar2,piVar4 + 1);
        iVar1 = iVar1 + -1;
        piVar4 = piVar4 + 2;
      } while (iVar1 != 0);
      piVar4 = piStack_4;
    }
    iVar1 = this[1];
    if (iVar1 != 0) {
      piVar2 = piVar4;
      do {
        CachedEntry__dtor(piVar2);
        piVar2 = piVar2 + 2;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
    if (piVar4 != (int4 *)0x0) {
      PetzDelete(piVar4);
    }
  }
  iVar1 = this[1];
  this[1] = iVar1 + 1;
  iVar1 = *this + -8 + (iVar1 + 1) * 8;
  sub_4c8ca0(iVar1,1);
  return iVar1;
}
#undef aiStack_10
#undef piStack_4

/* 4c8ba0 */
extern void __thiscall CachedEntry__dtor(int4 *this);
int4 __stdcall sub_4c8ba0(int4 a1, int4 a2);
int4 __stdcall sub_4c8ba0(int4 a1, int4 a2)

{
  int4 iVar1;
  int4 extraout_EAX=0;
  
  iVar1 = a2 + -1;
  if (a2 != 0) {
    do {
      CachedEntry__dtor((int4 *)a1);
      a1 = a1 + 8;
      a2 = a2 + -1;
      iVar1 = extraout_EAX;
    } while (a2 != 0);
  }
  return iVar1;
}

/* 4c8bd0 */
extern int4 __thiscall mystring__op(int4 *this, int4 *a1);
extern void __cdecl PetzDelete(void *a1);
extern int4 __stdcall sub_4c8ca0(int4 a1, int4 a2);
extern int4 __cdecl sub_463ff0(int4 a1);
extern void __thiscall CachedEntry__dtor(int4 *this);
int4 __thiscall sub_4c8bd0(int4 *this, int4 a1);
#define iStack_c (*(int4 *)(_stk+0))
#define iStack_8 (*(int4 *)(_stk+4))
#define piStack_4 (*(int4 **)(_stk+8))
int4 __thiscall sub_4c8bd0(int4 *this, int4 a1)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 iVar1;
  int4 *piVar2;
  int4 iVar3;
  xunknown2 *pxVar4;
  int4 *piVar5;



  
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
    iVar3 = sub_463ff0(iVar3 << 3);
    *this = iVar3;
    sub_4c8ca0(iVar3,this[1]);
    iVar3 = this[1];
    pxVar4 = (xunknown2 *)*this;
    if (0 < iVar3) {
      do {
        piVar5 = (int4 *)(pxVar4 + 2);
        *pxVar4 = (int2)*piVar2;
        pxVar4 = pxVar4 + 4;
        mystring__op(piVar5,piVar2 + 1);
        iVar3 = iVar3 + -1;
        piVar2 = piVar2 + 2;
      } while (iVar3 != 0);
      piVar2 = piStack_4;
    }
    iVar3 = this[1];
    if (iVar3 != 0) {
      piVar5 = piVar2;
      do {
        CachedEntry__dtor(piVar5);
        piVar5 = piVar5 + 2;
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

/* 4c8ca0 */
extern int4 __cdecl sub_463ff0(int4 a1);
int4 __stdcall sub_4c8ca0(int4 a1, int4 a2);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __stdcall sub_4c8ca0(int4 a1, int4 a2)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 iVar1;
  xunknown4 *pxVar2;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_c = *unaff_FS_OFFSET;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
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
    iVar1 = a2;
    do {
      xStack_4 = 0;
      if ((xunknown2 *)a1 != (xunknown2 *)0x0) {
        *(xunknown2 *)a1 = 0xffff;
        a2 = sub_463ff0(1);
        *(int4 *)(a1 + 4) = a2;
        *(xunknown1 *)a2 = 0;
      }
      a1 = a1 + 8;
      iVar1 = iVar1 + -1;
      xStack_4 = 0xffffffff;
    } while (iVar1 != 0);
  }
  *unaff_FS_OFFSET = xStack_c;
  return a2;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4c8d30 */
extern int4 __thiscall mystring__op(int4 *this, int4 *a1);
extern void __cdecl PetzDelete(void *a1);
extern int4 __stdcall sub_4c8ca0(int4 a1, int4 a2);
extern int4 __cdecl sub_463ff0(int4 a1);
extern void __thiscall CachedEntry__dtor(int4 *this);
int4 __thiscall sub_4c8d30(int4 *this, int4 a1);
int4 __thiscall sub_4c8d30(int4 *this, int4 a1)

{
  int4 *a1_00;
  int4 iVar1;
  int4 *this_00;
  xunknown2 *pxVar2;
  int4 *piVar3;
  
  a1_00 = (int4 *)*this;
  this[2] = a1;
  iVar1 = sub_463ff0(a1 << 3);
  *this = iVar1;
  sub_4c8ca0(iVar1,this[1]);
  iVar1 = this[1];
  pxVar2 = (xunknown2 *)*this;
  if (0 < iVar1) {
    piVar3 = a1_00;
    do {
      this_00 = (int4 *)(pxVar2 + 2);
      *pxVar2 = (int2)*piVar3;
      pxVar2 = pxVar2 + 4;
      mystring__op(this_00,piVar3 + 1);
      iVar1 = iVar1 + -1;
      piVar3 = piVar3 + 2;
    } while (iVar1 != 0);
  }
  iVar1 = this[1];
  if (iVar1 != 0) {
    piVar3 = a1_00;
    do {
      CachedEntry__dtor(piVar3);
      piVar3 = piVar3 + 2;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  if (a1_00 != (int4 *)0x0) {
    PetzDelete(a1_00);
  }
  return (int4)this;
}

/* 4c8dd0 */
#define iRam005b7030 (*(int4 *)A(0x5b7030))
#define iRam0066a758 (*(int4 *)A(0x66a758))
#define xRam005b7034 (*(xunknown4 *)A(0x5b7034))
#define xRam0066a75c (*(xunknown4 *)A(0x66a75c))
int4 __cdecl sub_4c8dd0(void);
int4 __cdecl sub_4c8dd0(void)

{
  iRam0066a758 = iRam005b7030;
  xRam0066a75c = xRam005b7034;
  return iRam005b7030;
}
#undef iRam005b7030
#undef iRam0066a758
#undef xRam005b7034
#undef xRam0066a75c

/* 4c8df0 */
#define xRam0066a74c (*(xunknown4 *)A(0x66a74c))
#define xRam005b703c (*(xunknown4 *)A(0x5b703c))
#define iRam0066a748 (*(int4 *)A(0x66a748))
#define iRam005b7038 (*(int4 *)A(0x5b7038))
int4 __cdecl sub_4c8df0(void);
int4 __cdecl sub_4c8df0(void)

{
  iRam0066a748 = iRam005b7038;
  xRam0066a74c = xRam005b703c;
  return iRam005b7038;
}
#undef xRam0066a74c
#undef xRam005b703c
#undef iRam0066a748
#undef iRam005b7038

/* 4c8e10 */
#define iRam0066a768 (*(int4 *)A(0x66a768))
#define iRam005b7040 (*(int4 *)A(0x5b7040))
#define xRam005b7044 (*(xunknown4 *)A(0x5b7044))
#define xRam0066a76c (*(xunknown4 *)A(0x66a76c))
int4 __cdecl sub_4c8e10(void);
int4 __cdecl sub_4c8e10(void)

{
  iRam0066a768 = iRam005b7040;
  xRam0066a76c = xRam005b7044;
  return iRam005b7040;
}
#undef iRam0066a768
#undef iRam005b7040
#undef xRam005b7044
#undef xRam0066a76c

/* 4c8e30 */
#define _iRam005b7030 (*(float8 *)A(0x5b7030))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define fRam0066a750 (*(float8 *)A(0x66a750))
int4 __cdecl sub_4c8e30(void);
int4 __cdecl sub_4c8e30(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066a750 = fRam005a7668 / _iRam005b7030;
  return in_EAX;
}
#undef _iRam005b7030
#undef fRam005a7668
#undef fRam0066a750

/* 4c8e50 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define _iRam005b7030 (*(float8 *)A(0x5b7030))
#define fRam0066a778 (*(float8 *)A(0x66a778))
int4 __cdecl sub_4c8e50(void);
int4 __cdecl sub_4c8e50(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066a778 = _iRam005b7030 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef _iRam005b7030
#undef fRam0066a778

/* 4c8e70 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define _iRam005b7040 (*(float8 *)A(0x5b7040))
#define fRam0066a760 (*(float8 *)A(0x66a760))
int4 __cdecl sub_4c8e70(void);
int4 __cdecl sub_4c8e70(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066a760 = fRam005a7678 / _iRam005b7040;
  return in_EAX;
}
#undef fRam005a7678
#undef _iRam005b7040
#undef fRam0066a760

/* 4c8e90 */
#define _iRam005b7040 (*(float8 *)A(0x5b7040))
#define fRam0066a770 (*(float8 *)A(0x66a770))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
int4 __cdecl sub_4c8e90(void);
int4 __cdecl sub_4c8e90(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066a770 = _iRam005b7040 * fRam005a7680;
  return in_EAX;
}
#undef _iRam005b7040
#undef fRam0066a770
#undef fRam005a7680

/* 4c80f0 */
extern void __thiscall Allele__dtor(int4 *this);
extern int4 __thiscall Allele__ctor_4bdb60(int4 *this, int4 a1, int4 a2, int4 a3, uint1 a4, uint1 a5);
extern int4 __cdecl rand2(int4 a1, int4 a2);
extern int4 __thiscall XPhenotype__MixNumericAllele(int4 *this, int4 a1, int4 a2, int4 a3);
extern int4 __thiscall XPhenotype__GetInfo(int4 *this, int4 a1, int4 *a2, int4 *a3, int4 *a4);
extern int4 __thiscall Allele__op(int4 *this, int4 *a1);
int4 __stdcall sub_4c80f0(int4 a1, int4 a2, int4 a3);
#define iStack_34 (*(int4 *)(_stk+0))
#define iStack_30 (*(int4 *)(_stk+4))
#define iStack_2c (*(int4 *)(_stk+8))
#define iStack_28 (*(int4 *)(_stk+12))
#define iStack_24 (*(int4 *)(_stk+16))
#define aiStack_20 (*(int4 (*) [5])(_stk+20))
#define xStack_c (*(xunknown4 *)(_stk+40))
#define xStack_8 (*(xunknown4 *)(_stk+44))
#define xStack_4 (*(xunknown4 *)(_stk+48))
int4 __stdcall sub_4c80f0(int4 a1, int4 a2, int4 a3)

{
  char _stk[52] __attribute__((aligned(4)));

  int4 a1_00;
  int4 *a1_01;
  int4 iVar1;
  int4 iVar2;
  int4 *piVar3;
  int4 iVar4;
  int4 *piVar5;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 a3_00;
  uint1 a4;
  uint1 a5;









  
  a1_00 = a3;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  iVar1 = *(int4 *)(a2 + 0xf0);
  iVar2 = *(int4 *)(a2 + 0xf4);
  iStack_34 = 0;
  iVar4 = a3 * 0x14;
  piVar5 = (int4 *)(*(int4 *)(iVar1 + 4) + iVar4);
  piVar3 = (int4 *)(*(int4 *)(iVar2 + 4) + iVar4);
  switch((int4)(a3)) {
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x10:
  case 0x11:
  case 0x13:
  case 0x14:
    iVar1 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    if ((int4)(CONCAT44(iVar1 >> 0x1f,iVar1 >> 2) % 100) < 10) {
      XPhenotype__GetInfo(*(int4 **)(a2 + 0xec),a1_00,&iStack_2c,&a3,&iStack_30);
      XPhenotype__GetInfo(*(int4 **)(a2 + 0xec),a1_00,&iStack_34,&iStack_24,&iStack_28);
      a5 = 0;
      a4 = 1;
      a3_00 = 100;
      iVar2 = 0;
      iVar1 = rand2(iStack_34,a3);
      a1_01 = (int4 *)Allele__ctor_4bdb60(aiStack_20,iVar1,iVar2,a3_00,a4,a5);
      iVar1 = *(int4 *)(a2 + 0xf0);
      xStack_4 = 0;
      Allele__op((int4 *)(*(int4 *)(iVar1 + 4) + iVar4),a1_01);
      xStack_4 = 0xffffffff;
      Allele__dtor(aiStack_20);
    }
  }
  iVar1 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar3 + 4))))((int4)(piVar3));
  iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar5 + 4))))((int4)(piVar5));
  iVar1 = XPhenotype__MixNumericAllele(*(int4 **)(a2 + 0xec),a1_00,iVar2,iVar1);
  Allele__ctor_4bdb60((int4 *)a1,iVar1,0,100,1,0);
  *unaff_FS_OFFSET = xStack_c;
  return a1;
}
#undef iStack_34
#undef iStack_30
#undef iStack_2c
#undef iStack_28
#undef iStack_24
#undef aiStack_20
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4c8260 */
extern int4 __thiscall sub_41b300(int4 *this, int4 a1);
extern int4 __thiscall sub_4c8980(int4 *this, int4 a1);
extern int4 __cdecl DownloadInfo__GetBreedClassLoadInfo(int2 a1);
extern int4 __thiscall sub_4c7ca0(int4 *this, int4 a1);
extern int4 __thiscall XPhenotype__AppendAncestor(int4 *this, char *a1, uint4 a2, int4 *a3);
extern int4 __stdcall sub_4c8ca0(int4 a1, int4 a2);
extern int4 __thiscall sub_4c7f30(int4 *this, int4 a1);
extern int4 __thiscall XPhenotype__GetInfo(int4 *this, int4 a1, int4 *a2, int4 *a3, int4 *a4);
extern int4 __cdecl XDownload__s_GetResourceTag(int4 *a1, char *a2, uint4 a3);
extern int4 __thiscall sub_4c8ab0(int4 *this);
extern int4 __cdecl XSystem__basename(int4 *ret, char *a1, int4 a2);
extern int4 __thiscall sub_4c8940(int4 *this);
extern int4 __thiscall XPhenotype__CalculatePrimaryBreed(int4 *this);
extern int4 __thiscall mystring__op(int4 *this, int4 *a1);
extern int4 __thiscall sub_4c8850(int4 *this, int4 a1);
extern int4 __thiscall mystring__op_4911d0(int4 *this, char *a1);
extern int4 __thiscall sub_4c8bd0(int4 *this, int4 a1);
extern int4 __thiscall sub_4cf360(int4 *this, int4 a1);
extern void __cdecl PetzDelete(void *a1);
extern int4 __thiscall sub_4c89e0(int4 *this, int4 a1);
extern int4 __thiscall XPhenotype__SetTrait(int4 *this, int4 a1, int4 a2);
extern int4 __cdecl sub_463ff0(int4 a1);
int4 __thiscall sub_4c8260(int4 *this, int4 a1, int4 a2, int4 a3, int4 a4);
#define iStack_268 (*(int4 *)(_stk+0))
#define iStack_264 (*(int2 *)(_stk+4))
#define xStack_262 (*(xunknown2 *)(_stk+6))
#define apxStack_260 (*(xunknown1 *(*) [2])(_stk+8))
#define pvStack_258 (*(void **)(_stk+16))
#define piStack_254 (*(int4 **)(_stk+20))
#define aiStack_250 (*(int4 (*) [4])(_stk+24))
#define iStack_240 (*(int4 *)(_stk+40))
#define pxStack_23c (*(xunknown4 **)(_stk+44))
#define iStack_238 (*(int4 *)(_stk+48))
#define piStack_230 (*(int4 **)(_stk+56))
#define iStack_22c (*(int4 *)(_stk+60))
#define apvStack_224 (*(void *(*) [3])(_stk+68))
#define iStack_218 (*(int4 *)(_stk+80))
#define aiStack_214 (*(int4 (*) [24])(_stk+84))
#define aiStack_1b4 (*(int4 (*) [25])(_stk+180))
#define iStack_150 (*(int4 *)(_stk+280))
#define iStack_14c (*(int4 *)(_stk+284))
#define iStack_148 (*(int4 *)(_stk+288))
#define acStack_144 (*(char (*) [52])(_stk+292))
#define acStack_110 (*(char (*) [260])(_stk+344))
#define xStack_c (*(xunknown4 *)(_stk+604))
#define xStack_8 (*(xunknown4 *)(_stk+608))
#define xStack_4 (*(xunknown4 *)(_stk+612))
int4 __thiscall sub_4c8260(int4 *this, int4 a1, int4 a2, int4 a3, int4 a4)

{
  char _stk[616] __attribute__((aligned(4)));

  int4 *this_00;
  int2 iVar1;
  int4 *piVar2;
  int4 iVar3;
  xunknown4 *pxVar4;
  int4 iVar5;
  int4 iVar6;
  int2 *piVar7;
  int4 *piVar8;
  int4 extraout_EAX=0;
  int4 *piVar9;
  int4 iVar10;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
























  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  piStack_254 = this;
  sub_4cf360((int4 *)&pxStack_23c,0x18);
  xStack_4 = 0;
  sub_41b300((int4 *)&piStack_230,0x19);
  (*(uint1*)((char*)&xStack_4+0)) = 1;
  (*(uint1*)((char*)&xStack_4+0)) = 1;
  sub_4c8850((int4 *)apvStack_224,0x18);
  iStack_148 = a3;
  (*(uint1*)((char*)&xStack_4+0)) = 2;
  xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),2);
  iStack_150 = a1;
  iStack_14c = a2;
  aiStack_250[1] = 0xffffffff;
  sub_4c8980(&iStack_218,(int4)(aiStack_250 + 1));
  aiStack_250[2] = 0xffffffff;
  sub_4c8980(aiStack_1b4,(int4)(aiStack_250 + 2));
  iVar6 = *(int4 *)(a1 + 0x70);
  xStack_4 = 3;
  sub_4c8940((int4 *)(iVar6 + 0x10));
  sub_4c7ca0(this,(int4)&pxStack_23c);
  sub_4c7f30(this,(int4)&pxStack_23c);
  iVar10 = 2;
  iVar6 = 10;
  piVar8 = aiStack_214;
  do {
    piVar8 = piVar8 + 1;
    iVar3 = XPhenotype__GetInfo((int4 *)a1,iVar10,&iStack_240,aiStack_250 + 3,aiStack_250);
    if (iVar3 == 1) {
      iVar3 = *piVar8;
      pvStack_258 = (void *)piStack_230[iVar6 + 2];
      piVar2 = (int4 *)pxStack_23c[iVar3];
      piVar9 = (int4 *)piVar2[1];
      if (piVar9 == (int4 *)0x0) {
        pxVar4 = (xunknown4 *)A(0x663324);
      }
      else {
        pxVar4 = (xunknown4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar9 + 4))))((int4)(piVar9));
      }
      XDownload__s_GetResourceTag((int4 *)*pxVar4,acStack_144,0x32);
      iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x18))))((int4)(piVar2));
      iVar5 = A(0x64928c);
      if ((char)iVar3 == '\0') {
        iVar5 = A(0x64927c);
      }
      ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)acStack_110),(int4)(A(0x6459e4)),(int4)(iVar5),(int4)((int4)acStack_144),(int4)((int4)acStack_144),(int4)(A(0x649274)));
      iVar3 = XPhenotype__AppendAncestor
                        ((int4 *)a1,acStack_110,(uint4)pvStack_258,(int4 *)piVar2[1]);
      aiStack_1b4[iVar3] = *piVar8;
      XPhenotype__SetTrait((int4 *)a1,iVar10,iVar3);
    }
    else {
      iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(piStack_230[iVar6] + 4))))((int4)(piStack_230 + iVar6));
      XPhenotype__SetTrait((int4 *)a1,iVar10,iVar3);
    }
    iVar6 = iVar6 + 5;
    iVar10 = iVar10 + 1;
  } while (iVar6 * 4 < 500);
  iVar6 = XPhenotype__CalculatePrimaryBreed((int4 *)a1);
  aiStack_214[0] = aiStack_1b4[iVar6];
  iVar1 = *(int2 *)((int4)apvStack_224[0] + aiStack_1b4[iVar6] * 2);
  iStack_264 = iVar1;
  (*(uint4*)&iStack_264) = CONCAT22(xStack_262,iVar1);
  apxStack_260[0] = (xunknown1 *)sub_463ff0(1);
  *apxStack_260[0] = 0;
  (*(uint1*)((char*)&xStack_4+0)) = 4;
  (*(uint1*)((char*)&xStack_4+0)) = 4;
  iVar6 = DownloadInfo__GetBreedClassLoadInfo((int2)(*(uint4*)&iStack_264));
  mystring__op_4911d0((int4 *)apxStack_260,(char *)(iVar6 + 0x202));
  piVar2 = piStack_254;
  (*(uint1*)((char*)&xStack_4+0)) = 5;
  (*(uint1*)((char*)&xStack_4+0)) = 5;
  piVar8 = piStack_254 + 0x373;
  piVar7 = (int2 *)sub_4c8ab0(piVar8);
  *piVar7 = iStack_264;
  mystring__op((int4 *)(piVar7 + 2),(int4 *)apxStack_260);
  (*(uint1*)((char*)&xStack_4+0)) = 3;
  xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),3);
  if (apxStack_260[0] != (xunknown1 *)0x0) {
    PetzDelete(apxStack_260[0]);
  }
  iStack_268 = 0;
  if (0 < *(int4 *)(*(int4 *)(a1 + 0x70) + 0x14)) {
    piVar9 = aiStack_1b4;
    do {
      iVar1 = *(int2 *)((int4)apvStack_224[0] + *piVar9 * 2);
      iVar10 = 0;
      iVar6 = piStack_254[0x374];
      if (0 < iVar6) {
        piVar7 = (int2 *)*piVar8;
        do {
          if (iVar1 == *piVar7) break;
          iVar10 = iVar10 + 1;
          piVar7 = piVar7 + 4;
        } while (iVar10 < iVar6);
      }
      if (iVar6 <= iVar10) {
        iStack_264 = iVar1;
        (*(uint4*)&iStack_264) = CONCAT22(xStack_262,iVar1);
        apxStack_260[0] = (xunknown1 *)sub_463ff0(1);
        *apxStack_260[0] = 0;
        (*(uint1*)((char*)&xStack_4+0)) = 6;
        (*(uint1*)((char*)&xStack_4+0)) = 6;
        iVar6 = DownloadInfo__GetBreedClassLoadInfo((int2)(*(uint4*)&iStack_264));
        mystring__op_4911d0((int4 *)apxStack_260,(char *)(iVar6 + 0x202));
        iVar6 = piVar2[0x374];
        (*(uint1*)((char*)&xStack_4+0)) = 7;
        (*(uint1*)((char*)&xStack_4+0)) = 7;
        sub_4c8bd0(piVar8,iVar6 + 1);
        iVar6 = piVar2[0x374];
        iVar10 = *piVar8;
        piVar2[0x374] = iVar6 + 1;
        this_00 = (int4 *)(iVar10 + -8 + (iVar6 + 1) * 8);
        sub_4c8ca0((int4)this_00,1);
        sub_4c89e0(this_00,(int4)&iStack_264);
        (*(uint1*)((char*)&xStack_4+0)) = 3;
        xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),3);
        if (apxStack_260[0] != (xunknown1 *)0x0) {
          PetzDelete(apxStack_260[0]);
          apxStack_260[0] = (xunknown1 *)0x0;
        }
      }
      iStack_268 = iStack_268 + 1;
      piVar9 = piVar9 + 1;
    } while (iStack_268 < *(int4 *)(*(int4 *)(a1 + 0x70) + 0x14));
  }
  piVar8 = (int4 *)XSystem__basename((int4 *)&pvStack_258,*(char **)(*piVar8 + 4),0x2e);
  (*(uint1*)((char*)&xStack_4+0)) = 8;
  (*(uint1*)((char*)&xStack_4+0)) = 8;
  mystring__op((int4 *)a4,piVar8);
  (*(uint1*)((char*)&xStack_4+0)) = 3;
  xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),3);
  if (pvStack_258 != (void *)0x0) {
    PetzDelete(pvStack_258);
  }
  iVar6 = 1;
  piVar8 = aiStack_214;
  do {
    iVar10 = XPhenotype__GetInfo((int4 *)a1,iVar6,aiStack_250,aiStack_250 + 3,&iStack_240);
    if (iVar10 == 1) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)pxStack_23c[*piVar8] + 0x49c))))((int4)((int4 *)pxStack_23c[*piVar8]),(int4)(iVar6),(int4)(a1));
    }
    iVar6 = iVar6 + 1;
    piVar8 = piVar8 + 1;
  } while (iVar6 < 0x19);
  xStack_4 = 0xb;
  if (iStack_238 != 0) {
    pxVar4 = pxStack_23c;
    iVar6 = iStack_238;
    do {
      piVar8 = (int4 *)*pxVar4;
      if (piVar8 != (int4 *)0x0) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar8)))((int4)(piVar8),(int4)(1));
        *pxVar4 = 0;
      }
      pxVar4 = pxVar4 + 1;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
  }
  (*(uint1*)((char*)&xStack_4+0)) = 10;
  (*(uint1*)((char*)&xStack_4+0)) = 10;
  if (apvStack_224[0] != (void *)0x0) {
    PetzDelete(apvStack_224[0]);
    apvStack_224[0] = (void *)0x0;
  }
  (*(uint1*)((char*)&xStack_4+0)) = 9;
  xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),9);
  if (iStack_22c != 0) {
    piVar8 = piStack_230;
    iVar6 = iStack_22c;
    do {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar8)))((int4)(piVar8),(int4)(0));
      piVar8 = piVar8 + 5;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
  }
  if (piStack_230 != (int4 *)0x0) {
    PetzDelete(piStack_230);
    piStack_230 = (int4 *)0x0;
  }
  xStack_4 = 0xffffffff;
  iVar6 = 0;
  if (pxStack_23c != (xunknown4 *)0x0) {
    PetzDelete(pxStack_23c);
    iVar6 = extraout_EAX;
  }
  *unaff_FS_OFFSET = xStack_c;
  return iVar6;
}
#undef iStack_268
#undef iStack_264
#undef xStack_262
#undef apxStack_260
#undef pvStack_258
#undef piStack_254
#undef aiStack_250
#undef iStack_240
#undef pxStack_23c
#undef iStack_238
#undef piStack_230
#undef iStack_22c
#undef apvStack_224
#undef iStack_218
#undef aiStack_214
#undef aiStack_1b4
#undef iStack_150
#undef iStack_14c
#undef iStack_148
#undef acStack_144
#undef acStack_110
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4c8760 */
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_4c8760(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define iStack_4 (*(int4 *)(_stk+8))
int4 __thiscall sub_4c8760(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  void *pvVar1;
  int4 extraout_EAX=0;
  int4 iVar2;
  xunknown4 *pxVar3;
  int4 *piVar4;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  iStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  iVar2 = this[1];
  pxVar3 = (xunknown4 *)*this;
  iStack_4 = 2;
  if (iVar2 != 0) {
    do {
      piVar4 = (int4 *)*pxVar3;
      if (piVar4 != (int4 *)0x0) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar4)))((int4)(piVar4),(int4)(1));
        *pxVar3 = 0;
      }
      pxVar3 = pxVar3 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  pvVar1 = (void *)this[6];
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  if (pvVar1 != (void *)0x0) {
    PetzDelete(pvVar1);
    this[6] = 0;
  }
  iVar2 = this[4];
  piVar4 = (int4 *)this[3];
  (*(uint1*)((char*)&iStack_4+0)) = 0;
  iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
  if (iVar2 != 0) {
    do {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar4)))((int4)(piVar4),(int4)(0));
      piVar4 = piVar4 + 5;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  if ((void *)this[3] != (void *)0x0) {
    PetzDelete((void *)this[3]);
    this[3] = 0;
  }
  pvVar1 = (void *)*this;
  iStack_4 = 0xffffffff;
  iVar2 = 0;
  if (pvVar1 != (void *)0x0) {
    PetzDelete(pvVar1);
    *this = 0;
    iVar2 = extraout_EAX;
  }
  *unaff_FS_OFFSET = xStack_c;
  return iVar2;
}
#undef xStack_c
#undef xStack_8
#undef iStack_4
