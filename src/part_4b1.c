#include "petz.h"

/* 4b17c0 */
extern void __thiscall XRegion__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_4b17c0(int4 *this);
int4 __thiscall sub_4b17c0(int4 *this)

{
  int4 extraout_EAX=0;
  int4 iVar1;
  int4 *this_00;
  
  iVar1 = this[1];
  this_00 = (int4 *)*this;
  if (iVar1 != 0) {
    do {
      XRegion__dtor(this_00);
      this_00 = this_00 + 0xd;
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

/* 4b18f0 */
extern int4 __cdecl sub_463ff0(int4 a1);
int4 __stdcall sub_4b18f0(int4 a1, int4 a2);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __stdcall sub_4b18f0(int4 a1, int4 a2)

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
  for (uVar1 = (uint4)(a2 * 0x34) >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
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
      if ((int4 *)a1 != (int4 *)0x0) {
        *(int4 *)a1 = 0;
        *(int4 *)(a1 + 4) = 0;
        *(int4 *)(a1 + 8) = 0x32;
        iVar2 = sub_463ff0(800);
        *(int4 *)a1 = iVar2;
        (*(uint1*)((char*)&xStack_4+0)) = 1;
        xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),1);
        *(int4 *)(a1 + 0xc) = 0;
        *(int4 *)(a1 + 0x10) = 0;
        *(int4 *)(a1 + 0x14) = 0x32;
        iVar2 = sub_463ff0(200);
        *(int4 *)(a1 + 0xc) = iVar2;
        *(int4 *)(a1 + 0x18) = 2000;
        *(int4 *)(a1 + 0x2c) = 0;
        *(int4 *)(a1 + 0x30) = -1;
      }
      a1 = a1 + 0x34;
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

/* 4b19c0 */
extern void __thiscall CharacterSprite__DispatchGoals(int4 *this, int4 a1, int4 *a2);
extern int4 __stdcall sub_49f220(int4 a1, int4 a2, int4 a3);
extern int4 __thiscall sub_4b1b10(int4 *this, int4 a1);
extern int4 __stdcall sub_47b910(int4 a1, int4 a2, int4 a3);
extern int4 __thiscall sub_434070(int4 *this, int4 a1);
extern int4 __stdcall sub_47b8f0(int4 a1, int4 a2);
extern int4 __stdcall sub_481f90(int4 a1, int4 a2);
int4 __stdcall sub_4b19c0(int4 a1, int4 a2, int4 a3);
int4 __stdcall sub_4b19c0(int4 a1, int4 a2, int4 a3)

{
  int4 *this;
  int4 iVar1;
  int4 iVar2;
  
  iVar2 = a3 + -1;
  if (0 < a3) {
    do {
      iVar2 = *(int4 *)(a2 + 4);
      sub_4b1b10((int4 *)a1,iVar2);
      iVar1 = *(int4 *)(a1 + 4);
      if (iVar1 < iVar2) {
        sub_47b8f0(iVar1 * 0x10 + *(int4 *)a1,iVar2 - iVar1);
      }
      else if (iVar2 < iVar1) {
        CharacterSprite__DispatchGoals
                  ((int4 *)a1,iVar2 * 0x10 + *(int4 *)a1,(int4 *)(iVar1 - iVar2));
      }
      *(int4 *)(a1 + 4) = iVar2;
      sub_47b910(*(int4 *)a1,*(int4 *)a2,iVar2);
      iVar2 = *(int4 *)(a2 + 0x10);
      this = (int4 *)(a1 + 0xc);
      sub_434070(this,iVar2);
      iVar1 = *(int4 *)(a1 + 0x10);
      if (iVar1 < iVar2) {
        sub_481f90(*this + iVar1 * 4,iVar2 - iVar1);
      }
      else if (iVar2 < iVar1) {
        CharacterSprite__DispatchGoals(this,*this + iVar2 * 4,(int4 *)(iVar1 - iVar2));
      }
      *(int4 *)(a1 + 0x10) = iVar2;
      sub_49f220(*this,*(int4 *)(a2 + 0xc),iVar2);
      *(xunknown4 *)(a1 + 0x18) = *(xunknown4 *)(a2 + 0x18);
      *(xunknown4 *)(a1 + 0x1c) = *(xunknown4 *)(a2 + 0x1c);
      *(xunknown4 *)(a1 + 0x24) = *(xunknown4 *)(a2 + 0x24);
      *(xunknown4 *)(a1 + 0x20) = *(xunknown4 *)(a2 + 0x20);
      *(xunknown4 *)(a1 + 0x28) = *(xunknown4 *)(a2 + 0x28);
      *(xunknown4 *)(a1 + 0x2c) = *(xunknown4 *)(a2 + 0x2c);
      a3 = a3 + -1;
      *(xunknown4 *)(a1 + 0x30) = *(xunknown4 *)(a2 + 0x30);
      a1 = a1 + 0x34;
      a2 = a2 + 0x34;
    } while (a3 != 0);
    iVar2 = 0;
  }
  return iVar2;
}

/* 4b1ad0 */
extern void __thiscall XRegion__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __stdcall sub_4b1ad0(int4 a1, int4 a2);
int4 __stdcall sub_4b1ad0(int4 a1, int4 a2)

{
  int4 extraout_EAX=0;
  int4 iVar1;
  int4 *this;
  
  this = *(int4 **)a1;
  if (a2 != 0) {
    do {
      XRegion__dtor(this);
      this = this + 0xd;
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

/* 4b1b10 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_4b1b10(int4 *this, int4 a1);
#define iStack_c (*(int4 *)(_stk+0))
#define iStack_8 (*(int4 *)(_stk+4))
#define pxStack_4 (*(xunknown4 **)(_stk+8))
int4 __thiscall sub_4b1b10(int4 *this, int4 a1)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 iVar1;
  int4 *piVar2;
  xunknown4 *pxVar3;
  int4 iVar4;
  xunknown4 *a1_00;



  
  iVar4 = a1;
  if (this[2] < a1) {
    iVar1 = this[2] * 2;
    iStack_c = iVar1;
    iStack_8 = a1;
    a1 = 1;
    piVar2 = &a1;
    if (0 < iVar1) {
      piVar2 = &iStack_c;
    }
    if (*piVar2 < iVar4) {
      piVar2 = &iStack_8;
    }
    iVar4 = *piVar2;
    a1_00 = (xunknown4 *)*this;
    this[2] = iVar4;
    pxStack_4 = a1_00;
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
      pxVar3 = (xunknown4 *)*this;
      do {
        iVar4 = iVar4 + -1;
        *pxVar3 = *a1_00;
        pxVar3[2] = a1_00[2];
        pxVar3[1] = a1_00[1];
        pxVar3[3] = a1_00[3];
        a1_00 = a1_00 + 4;
        pxVar3 = pxVar3 + 4;
      } while (iVar4 != 0);
      a1_00 = pxStack_4;
    }
    if (a1_00 != (xunknown4 *)0x0) {
      PetzDelete(a1_00);
    }
  }
  return (int4)this;
}
#undef iStack_c
#undef iStack_8
#undef pxStack_4

/* 4b1be0 */
extern int4 __thiscall sub_48d360(int4 *this, int4 a1);
extern int4 __thiscall sub_434100(int4 *this, int4 a1);
extern void __cdecl PetzDelete(void *a1);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __stdcall sub_47b910(int4 a1, int4 a2, int4 a3);
extern int4 __stdcall sub_4b18f0(int4 a1, int4 a2);
extern void __thiscall XRegion__dtor(int4 *this);
int4 __thiscall sub_4b1be0(int4 *this, int4 a1);
#define piStack_c (*(int4 **)(_stk+0))
#define piStack_8 (*(int4 **)(_stk+4))
#define piStack_4 (*(int4 **)(_stk+8))
int4 __thiscall sub_4b1be0(int4 *this, int4 a1)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 **ppiVar2;
  int4 iVar3;
  int4 *a1_00;



  
  iVar3 = a1;
  if (this[2] < a1) {
    piVar1 = (int4 *)(this[2] * 2);
    piStack_c = piVar1;
    piStack_8 = (int4 *)a1;
    a1 = 1;
    ppiVar2 = (int4 **)&a1;
    if (0 < (int4)piVar1) {
      ppiVar2 = &piStack_c;
    }
    if ((int4)*ppiVar2 < iVar3) {
      ppiVar2 = &piStack_8;
    }
    piVar1 = *ppiVar2;
    a1_00 = (int4 *)*this;
    piStack_4 = a1_00;
    this[2] = (int4)piVar1;
    iVar3 = sub_463ff0((int4)piVar1 * 0x34);
    *this = iVar3;
    sub_4b18f0(iVar3,this[1]);
    iVar3 = this[1];
    piVar1 = (int4 *)*this;
    if (0 < iVar3) {
      a1 = iVar3;
      while( true ) {
        piStack_8 = piVar1 + 0xd;
        sub_48d360(piVar1,a1_00[1]);
        sub_47b910(*piVar1,*a1_00,piVar1[1]);
        sub_434100(piVar1 + 3,(int4)(a1_00 + 3));
        piVar1[6] = a1_00[6];
        piVar1[7] = a1_00[7];
        piVar1[9] = a1_00[9];
        piVar1[8] = a1_00[8];
        piVar1[10] = a1_00[10];
        piVar1[0xb] = a1_00[0xb];
        a1 = a1 + -1;
        piVar1[0xc] = a1_00[0xc];
        if (a1 == 0) break;
        piVar1 = piStack_8;
        a1_00 = a1_00 + 0xd;
      }
      a1 = 0;
      a1_00 = piStack_4;
    }
    iVar3 = this[1];
    if (iVar3 != 0) {
      piVar1 = a1_00;
      do {
        XRegion__dtor(piVar1);
        piVar1 = piVar1 + 0xd;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
    if (a1_00 != (int4 *)0x0) {
      PetzDelete(a1_00);
    }
  }
  return (int4)this;
}
#undef piStack_c
#undef piStack_8
#undef piStack_4

/* 4b1d10 */
int4 __stdcall sub_4b1d10(int4 a1, int4 a2);
int4 __stdcall sub_4b1d10(int4 a1, int4 a2)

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
        *(xunknown4 *)a1 = A(0x5b5a3c);
      }
      a1 = a1 + 0x10;
      a2 = a2 + -1;
    } while (a2 != 0);
  }
  return 0;
}

/* 4b1d60 */
extern void __thiscall XRegion__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_4b1d60(int4 *this, int4 a1);
int4 __thiscall sub_4b1d60(int4 *this, int4 a1)

{
  XRegion__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 4b1d80 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __stdcall sub_4b1d10(int4 a1, int4 a2);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_4b1d80(int4 *this, int4 a1);
int4 __thiscall sub_4b1d80(int4 *this, int4 a1)

{
  int4 *a1_00;
  int4 iVar1;
  int4 *piVar2;
  int4 *piVar3;
  
  a1_00 = (int4 *)*this;
  this[2] = a1;
  iVar1 = sub_463ff0(a1 << 4);
  *this = iVar1;
  sub_4b1d10(iVar1,this[1]);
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
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 4))))((int4)(piVar2),(int4)(iVar1));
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

/* 4b1e50 */
extern void __thiscall DownloadArea__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_4b1e50(int4 *this, int4 a1);
int4 __thiscall sub_4b1e50(int4 *this, int4 a1)

{
  DownloadArea__dtor(this + -0x4c);
  XSmartObject__dtor(this + 0x15);
  if ((a1 & 1U) != 0) {
    PetzDelete(this + -0x306);
  }
  return (int4)(this + -0x306);
}

/* 4b1e60 */
extern void __thiscall DownloadArea__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_4b1e60(int4 *this, int4 a1);
int4 __thiscall sub_4b1e60(int4 *this, int4 a1)

{
  DownloadArea__dtor(this + -0x61);
  XSmartObject__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this + -0x31b);
  }
  return (int4)(this + -0x31b);
}

/* 4b1e70 */
extern void __thiscall TransitionArea__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_4b1e70(int4 *this, int4 a1);
int4 __thiscall sub_4b1e70(int4 *this, int4 a1)

{
  TransitionArea__dtor(this + -0x4c);
  XSmartObject__dtor(this + 0x1a);
  if ((a1 & 1U) != 0) {
    PetzDelete(this + -0x306);
  }
  return (int4)(this + -0x306);
}

/* 4b1390 */
extern void __thiscall TransitionArea__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_4b1390(int4 *this, int4 a1);
int4 __thiscall sub_4b1390(int4 *this, int4 a1)

{
  TransitionArea__dtor(this);
  XSmartObject__dtor(this + 0x66);
  if ((a1 & 1U) != 0) {
    PetzDelete(this + -0x2ba);
  }
  return (int4)(this + -0x2ba);
}

/* 4b1e80 */
extern void __thiscall TransitionArea__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_4b1e80(int4 *this, int4 a1);
int4 __thiscall sub_4b1e80(int4 *this, int4 a1)

{
  TransitionArea__dtor(this + -0x66);
  XSmartObject__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this + -800);
  }
  return (int4)(this + -800);
}

/* 4b1e90 */
#define xRam0066a154 (*(xunknown4 *)A(0x66a154))
#define xRam005b5d3c (*(xunknown4 *)A(0x5b5d3c))
#define iRam005b5d38 (*(int4 *)A(0x5b5d38))
#define iRam0066a150 (*(int4 *)A(0x66a150))
int4 __cdecl sub_4b1e90(void);
int4 __cdecl sub_4b1e90(void)

{
  iRam0066a150 = iRam005b5d38;
  xRam0066a154 = xRam005b5d3c;
  return iRam005b5d38;
}
#undef xRam0066a154
#undef xRam005b5d3c
#undef iRam005b5d38
#undef iRam0066a150

/* 4b1eb0 */
#define xRam0066a144 (*(xunknown4 *)A(0x66a144))
#define iRam005b5d40 (*(int4 *)A(0x5b5d40))
#define xRam005b5d44 (*(xunknown4 *)A(0x5b5d44))
#define iRam0066a140 (*(int4 *)A(0x66a140))
int4 __cdecl sub_4b1eb0(void);
int4 __cdecl sub_4b1eb0(void)

{
  iRam0066a140 = iRam005b5d40;
  xRam0066a144 = xRam005b5d44;
  return iRam005b5d40;
}
#undef xRam0066a144
#undef iRam005b5d40
#undef xRam005b5d44
#undef iRam0066a140

/* 4b1ed0 */
#define iRam0066a160 (*(int4 *)A(0x66a160))
#define xRam0066a164 (*(xunknown4 *)A(0x66a164))
#define iRam005b5d48 (*(int4 *)A(0x5b5d48))
#define xRam005b5d4c (*(xunknown4 *)A(0x5b5d4c))
int4 __cdecl sub_4b1ed0(void);
int4 __cdecl sub_4b1ed0(void)

{
  iRam0066a160 = iRam005b5d48;
  xRam0066a164 = xRam005b5d4c;
  return iRam005b5d48;
}
#undef iRam0066a160
#undef xRam0066a164
#undef iRam005b5d48
#undef xRam005b5d4c

/* 4b1ef0 */
#define _iRam005b5d38 (*(float8 *)A(0x5b5d38))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define fRam0066a148 (*(float8 *)A(0x66a148))
int4 __cdecl sub_4b1ef0(void);
int4 __cdecl sub_4b1ef0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066a148 = fRam005a7668 / _iRam005b5d38;
  return in_EAX;
}
#undef _iRam005b5d38
#undef fRam005a7668
#undef fRam0066a148

/* 4b1f10 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define fRam0066a170 (*(float8 *)A(0x66a170))
#define _iRam005b5d38 (*(float8 *)A(0x5b5d38))
int4 __cdecl sub_4b1f10(void);
int4 __cdecl sub_4b1f10(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066a170 = _iRam005b5d38 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef fRam0066a170
#undef _iRam005b5d38

/* 4b1f30 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define _iRam005b5d48 (*(float8 *)A(0x5b5d48))
#define fRam0066a158 (*(float8 *)A(0x66a158))
int4 __cdecl sub_4b1f30(void);
int4 __cdecl sub_4b1f30(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066a158 = fRam005a7678 / _iRam005b5d48;
  return in_EAX;
}
#undef fRam005a7678
#undef _iRam005b5d48
#undef fRam0066a158

/* 4b1f50 */
#define _iRam005b5d48 (*(float8 *)A(0x5b5d48))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define fRam0066a168 (*(float8 *)A(0x66a168))
int4 __cdecl sub_4b1f50(void);
int4 __cdecl sub_4b1f50(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066a168 = _iRam005b5d48 * fRam005a7680;
  return in_EAX;
}
#undef _iRam005b5d48
#undef fRam005a7680
#undef fRam0066a168
