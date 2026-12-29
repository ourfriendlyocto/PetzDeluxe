#include "petz.h"

/* 42d110 */
extern int4 __cdecl sub_463ff0(int4 a1);
int4 __stdcall sub_42d110(int4 a1, int4 a2);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __stdcall sub_42d110(int4 a1, int4 a2)

{
  char _stk[12] __attribute__((aligned(4)));

  uint4 uVar1;
  int4 iVar2;
  xunknown4 *pxVar3;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_c = *unaff_FS_OFFSET;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  pxVar3 = (xunknown4 *)a1;
  for (uVar1 = (uint4)(a2 * 0x30) >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
    *pxVar3 = 0;
    pxVar3 = pxVar3 + 1;
  }
  for (iVar2 = 0; iVar2 != 0; iVar2 = iVar2 + -1) {
    *(xunknown1 *)pxVar3 = 0;
    pxVar3 = (xunknown4 *)((int4)pxVar3 + 1);
  }
  if (a2 != 0) {
    iVar2 = a2;
    do {
      xStack_4 = 0;
      if (a1 != 0) {
        *(xunknown4 *)(a1 + 0x24) = 0;
        *(xunknown4 *)(a1 + 0x28) = 0;
        *(xunknown4 *)(a1 + 0x2c) = 0;
        a2 = sub_463ff0(0);
        *(int4 *)(a1 + 0x24) = a2;
      }
      a1 = a1 + 0x30;
      iVar2 = iVar2 + -1;
      xStack_4 = 0xffffffff;
    } while (iVar2 != 0);
  }
  *unaff_FS_OFFSET = xStack_c;
  return a2;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 42d1a0 */
extern int4 __thiscall sub_427580(int4 *this);
int4 __stdcall sub_42d1a0(int4 a1, int4 a2);
int4 __stdcall sub_42d1a0(int4 a1, int4 a2)

{
  int4 iVar1;
  
  iVar1 = a2 + -1;
  if (a2 != 0) {
    do {
      iVar1 = sub_427580((int4 *)a1);
      a1 = a1 + 0x30;
      a2 = a2 + -1;
    } while (a2 != 0);
  }
  return iVar1;
}

/* 42d1d0 */
extern int4 __thiscall sub_427580(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __stdcall sub_42d1d0(int4 a1, int4 a2);
int4 __stdcall sub_42d1d0(int4 a1, int4 a2)

{
  int4 extraout_EAX=0;
  int4 iVar1;
  int4 *this;
  
  this = *(int4 **)a1;
  if (a2 != 0) {
    do {
      sub_427580(this);
      this = this + 0xc;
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

/* 42d210 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __stdcall sub_42d360(int4 a1, int4 a2);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_42d210(int4 *this, int4 a1);
int4 __thiscall sub_42d210(int4 *this, int4 a1)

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
  iVar1 = sub_463ff0(a1 * 0x2c);
  *this = iVar1;
  sub_42d360(iVar1,this[1]);
  iVar1 = this[1];
  if (0 < iVar1) {
    pxVar2 = (xunknown4 *)*this;
    pxVar4 = a1_00;
    do {
      iVar1 = iVar1 + -1;
      pxVar5 = pxVar4;
      pxVar6 = pxVar2;
      for (iVar3 = 0xb; iVar3 != 0; iVar3 = iVar3 + -1) {
        *pxVar6 = *pxVar5;
        pxVar5 = pxVar5 + 1;
        pxVar6 = pxVar6 + 1;
      }
      pxVar2 = pxVar2 + 0xb;
      pxVar4 = pxVar4 + 0xb;
    } while (iVar1 != 0);
  }
  if (a1_00 != (xunknown4 *)0x0) {
    PetzDelete(a1_00);
  }
  return (int4)this;
}

/* 42d290 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __stdcall sub_42d360(int4 a1, int4 a2);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_42d290(int4 *this);
#define aiStack_10 (*(int4 (*) [3])(_stk+0))
#define pxStack_4 (*(xunknown4 **)(_stk+12))
int4 __thiscall sub_42d290(int4 *this)

{
  char _stk[16] __attribute__((aligned(4)));

  int4 iVar1;
  int4 *piVar2;
  xunknown4 *pxVar3;
  int4 iVar4;
  int4 *piVar5;
  xunknown4 *a1;
  xunknown4 *pxVar6;
  xunknown4 *pxVar7;


  
  iVar1 = this[1] + 1;
  if (this[2] < iVar1) {
    iVar4 = this[2] * 2;
    aiStack_10[1] = iVar4;
    aiStack_10[2] = iVar1;
    aiStack_10[0] = 1;
    piVar5 = aiStack_10;
    if (0 < iVar4) {
      piVar5 = aiStack_10 + 1;
    }
    piVar2 = aiStack_10 + 2;
    if (iVar1 <= *piVar5) {
      piVar2 = piVar5;
    }
    iVar1 = *piVar2;
    a1 = (xunknown4 *)*this;
    pxStack_4 = a1;
    this[2] = iVar1;
    iVar1 = sub_463ff0(iVar1 * 0x2c);
    *this = iVar1;
    sub_42d360(iVar1,this[1]);
    iVar1 = this[1];
    if (0 < iVar1) {
      pxVar3 = (xunknown4 *)*this;
      do {
        iVar1 = iVar1 + -1;
        pxVar6 = a1;
        pxVar7 = pxVar3;
        for (iVar4 = 0xb; iVar4 != 0; iVar4 = iVar4 + -1) {
          *pxVar7 = *pxVar6;
          pxVar6 = pxVar6 + 1;
          pxVar7 = pxVar7 + 1;
        }
        pxVar3 = pxVar3 + 0xb;
        a1 = a1 + 0xb;
      } while (iVar1 != 0);
      a1 = pxStack_4;
    }
    if (a1 != (xunknown4 *)0x0) {
      PetzDelete(a1);
    }
  }
  iVar1 = this[1];
  this[1] = iVar1 + 1;
  iVar1 = *this + -0x2c + (iVar1 + 1) * 0x2c;
  sub_42d360(iVar1,1);
  return iVar1;
}
#undef aiStack_10
#undef pxStack_4

/* 42d360 */
int4 __stdcall sub_42d360(int4 a1, int4 a2);
int4 __stdcall sub_42d360(int4 a1, int4 a2)

{
  xunknown4 *pxVar1;
  uint4 uVar2;
  int4 iVar3;
  xunknown4 *pxVar4;
  
  pxVar1 = (xunknown4 *)0x0;
  pxVar4 = (xunknown4 *)a1;
  for (uVar2 = (uint4)(a2 * 0x2c) >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
    *pxVar4 = 0;
    pxVar4 = pxVar4 + 1;
  }
  for (iVar3 = 0; iVar3 != 0; iVar3 = iVar3 + -1) {
    *(xunknown1 *)pxVar4 = 0;
    pxVar4 = (xunknown4 *)((int4)pxVar4 + 1);
  }
  if (a2 != 0) {
    pxVar1 = (xunknown4 *)(a1 + 0x28);
    do {
      if (pxVar1 != (xunknown4 *)0x28) {
        *pxVar1 = 0xffffffff;
      }
      pxVar1 = pxVar1 + 0xb;
      a2 = a2 + -1;
    } while (a2 != 0);
  }
  return (int4)pxVar1;
}

/* 42d3b0 */
int4 __stdcall sub_42d3b0(int4 a1, int4 a2, int4 a3);
int4 __stdcall sub_42d3b0(int4 a1, int4 a2, int4 a3)

{
  xunknown4 *pxVar1;
  xunknown4 *pxVar2;
  int4 iVar3;
  xunknown4 *pxVar4;
  xunknown4 *pxVar5;
  
  pxVar1 = (xunknown4 *)(a3 + -1);
  if (0 < a3) {
    pxVar2 = (xunknown4 *)a1;
    pxVar4 = (xunknown4 *)a2;
    do {
      pxVar1 = pxVar2 + 0xb;
      a3 = a3 + -1;
      pxVar5 = pxVar4;
      for (iVar3 = 0xb; iVar3 != 0; iVar3 = iVar3 + -1) {
        *pxVar2 = *pxVar5;
        pxVar5 = pxVar5 + 1;
        pxVar2 = pxVar2 + 1;
      }
      pxVar2 = pxVar1;
      pxVar4 = pxVar4 + 0xb;
    } while (a3 != 0);
  }
  return (int4)pxVar1;
}

/* 42d3f0 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_42d3f0(int4 *this, int4 a1);
#define iStack_c (*(int4 *)(_stk+0))
#define iStack_8 (*(int4 *)(_stk+4))
#define pxStack_4 (*(xunknown4 **)(_stk+8))
int4 __thiscall sub_42d3f0(int4 *this, int4 a1)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 iVar1;
  int4 *piVar2;
  xunknown4 *pxVar3;
  uint4 uVar4;
  int4 iVar5;
  xunknown4 *a1_00;
  xunknown4 *pxVar6;
  xunknown4 *pxVar7;



  
  iVar5 = a1;
  if (this[2] < a1) {
    iVar1 = this[2] * 2;
    iStack_c = iVar1;
    iStack_8 = a1;
    a1 = 1;
    piVar2 = &a1;
    if (0 < iVar1) {
      piVar2 = &iStack_c;
    }
    if (*piVar2 < iVar5) {
      piVar2 = &iStack_8;
    }
    iVar5 = *piVar2;
    a1_00 = (xunknown4 *)*this;
    this[2] = iVar5;
    pxStack_4 = a1_00;
    pxVar3 = (xunknown4 *)sub_463ff0(iVar5 * 0x28);
    *this = (int4)pxVar3;
    for (uVar4 = (uint4)(this[1] * 0x28) >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *pxVar3 = 0;
      pxVar3 = pxVar3 + 1;
    }
    for (iVar5 = 0; iVar5 != 0; iVar5 = iVar5 + -1) {
      *(xunknown1 *)pxVar3 = 0;
      pxVar3 = (xunknown4 *)((int4)pxVar3 + 1);
    }
    iVar5 = this[1];
    if (0 < iVar5) {
      pxVar3 = (xunknown4 *)*this;
      do {
        iVar5 = iVar5 + -1;
        pxVar6 = a1_00;
        pxVar7 = pxVar3;
        for (iVar1 = 10; iVar1 != 0; iVar1 = iVar1 + -1) {
          *pxVar7 = *pxVar6;
          pxVar6 = pxVar6 + 1;
          pxVar7 = pxVar7 + 1;
        }
        pxVar3 = pxVar3 + 10;
        a1_00 = a1_00 + 10;
      } while (iVar5 != 0);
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

/* 42d4b0 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_42d4b0(int4 *this);
#define aiStack_10 (*(int4 (*) [3])(_stk+0))
#define pxStack_4 (*(xunknown4 **)(_stk+12))
int4 __thiscall sub_42d4b0(int4 *this)

{
  char _stk[16] __attribute__((aligned(4)));

  int4 iVar1;
  int4 *piVar2;
  xunknown4 *pxVar3;
  int4 iVar4;
  int4 *piVar5;
  uint4 uVar6;
  xunknown4 *pxVar7;
  xunknown4 *pxVar8;
  xunknown4 *pxVar9;


  
  iVar1 = this[1] + 1;
  if (this[2] < iVar1) {
    iVar4 = this[2] * 2;
    aiStack_10[1] = iVar4;
    aiStack_10[2] = iVar1;
    aiStack_10[0] = 1;
    piVar5 = aiStack_10;
    if (0 < iVar4) {
      piVar5 = aiStack_10 + 1;
    }
    piVar2 = aiStack_10 + 2;
    if (iVar1 <= *piVar5) {
      piVar2 = piVar5;
    }
    iVar1 = *piVar2;
    pxVar7 = (xunknown4 *)*this;
    this[2] = iVar1;
    pxStack_4 = pxVar7;
    pxVar3 = (xunknown4 *)sub_463ff0(iVar1 * 0x28);
    *this = (int4)pxVar3;
    for (uVar6 = (uint4)(this[1] * 0x28) >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *pxVar3 = 0;
      pxVar3 = pxVar3 + 1;
    }
    for (iVar1 = 0; iVar1 != 0; iVar1 = iVar1 + -1) {
      *(xunknown1 *)pxVar3 = 0;
      pxVar3 = (xunknown4 *)((int4)pxVar3 + 1);
    }
    iVar1 = this[1];
    if (0 < iVar1) {
      pxVar3 = (xunknown4 *)*this;
      do {
        iVar1 = iVar1 + -1;
        pxVar8 = pxVar7;
        pxVar9 = pxVar3;
        for (iVar4 = 10; iVar4 != 0; iVar4 = iVar4 + -1) {
          *pxVar9 = *pxVar8;
          pxVar8 = pxVar8 + 1;
          pxVar9 = pxVar9 + 1;
        }
        pxVar3 = pxVar3 + 10;
        pxVar7 = pxVar7 + 10;
      } while (iVar1 != 0);
      pxVar7 = pxStack_4;
    }
    if (pxVar7 != (xunknown4 *)0x0) {
      PetzDelete(pxVar7);
    }
  }
  iVar1 = this[1];
  this[1] = iVar1 + 1;
  pxVar7 = (xunknown4 *)(*this + -0x28 + (iVar1 + 1) * 0x28);
  pxVar3 = pxVar7;
  for (iVar1 = 10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *pxVar3 = 0;
    pxVar3 = pxVar3 + 1;
  }
  return (int4)pxVar7;
}
#undef aiStack_10
#undef pxStack_4

/* 42d590 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __stdcall sub_42d640(int4 a1, int4 a2);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_42d590(int4 *this);
#define aiStack_c (*(int4 (*) [3])(_stk+0))
int4 __thiscall sub_42d590(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  xunknown4 *a1;
  xunknown4 xVar1;
  int4 iVar2;
  int4 *piVar3;
  int4 iVar4;
  int4 *piVar5;
  xunknown4 *pxVar6;
  xunknown4 *pxVar7;

  
  iVar2 = this[1] + 1;
  if (this[2] < iVar2) {
    iVar4 = this[2] * 2;
    aiStack_c[1] = iVar4;
    aiStack_c[2] = iVar2;
    aiStack_c[0] = 1;
    piVar5 = aiStack_c;
    if (0 < iVar4) {
      piVar5 = aiStack_c + 1;
    }
    piVar3 = aiStack_c + 2;
    if (iVar2 <= *piVar5) {
      piVar3 = piVar5;
    }
    iVar2 = *piVar3;
    a1 = (xunknown4 *)*this;
    this[2] = iVar2;
    iVar2 = sub_463ff0(iVar2 << 2);
    *this = iVar2;
    sub_42d640(iVar2,this[1]);
    iVar2 = this[1];
    pxVar6 = (xunknown4 *)*this;
    if (0 < iVar2) {
      pxVar7 = a1;
      do {
        xVar1 = *pxVar7;
        pxVar7 = pxVar7 + 1;
        *pxVar6 = xVar1;
        pxVar6 = pxVar6 + 1;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
    if (a1 != (xunknown4 *)0x0) {
      PetzDelete(a1);
    }
  }
  iVar2 = this[1];
  this[1] = iVar2 + 1;
  iVar2 = *this + -4 + (iVar2 + 1) * 4;
  sub_42d640(iVar2,1);
  return iVar2;
}
#undef aiStack_c

/* 42d640 */
int4 __stdcall sub_42d640(int4 a1, int4 a2);
int4 __stdcall sub_42d640(int4 a1, int4 a2)

{
  int4 iVar1;
  xunknown4 *pxVar2;
  
  pxVar2 = (xunknown4 *)a1;
  for (iVar1 = a2; iVar1 != 0; iVar1 = iVar1 + -1) {
    *pxVar2 = 0;
    pxVar2 = pxVar2 + 1;
  }
  if (a2 != 0) {
    do {
      if ((xunknown4 *)a1 != (xunknown4 *)0x0) {
        *(xunknown4 *)a1 = 0xffffffff;
      }
      a1 = a1 + 4;
      a2 = a2 + -1;
    } while (a2 != 0);
  }
  return 0;
}

/* 42d680 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __stdcall sub_42cc40(int4 a1, int4 a2);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_42d680(int4 *this, int4 a1);
#define iStack_8 (*(int4 *)(_stk+0))
#define iStack_4 (*(int4 *)(_stk+4))
int4 __thiscall sub_42d680(int4 *this, int4 a1)

{
  char _stk[8] __attribute__((aligned(4)));

  xunknown4 *a1_00;
  int4 iVar1;
  int4 *piVar2;
  int4 iVar3;
  xunknown4 *pxVar4;
  xunknown4 *pxVar5;
  xunknown4 *pxVar6;
  xunknown4 *pxVar7;


  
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
    iVar3 = sub_463ff0(iVar3 * 0x38);
    *this = iVar3;
    sub_42cc40(iVar3,this[1]);
    iVar3 = this[1];
    pxVar4 = (xunknown4 *)*this;
    if (0 < iVar3) {
      a1 = iVar3;
      pxVar5 = a1_00;
      do {
        pxVar6 = pxVar5;
        pxVar7 = pxVar4;
        for (iVar3 = 0xe; iVar3 != 0; iVar3 = iVar3 + -1) {
          *pxVar7 = *pxVar6;
          pxVar6 = pxVar6 + 1;
          pxVar7 = pxVar7 + 1;
        }
        pxVar5 = pxVar5 + 0xe;
        a1 = a1 + -1;
        pxVar4 = pxVar4 + 0xe;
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

/* 42d740 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __stdcall sub_42cc40(int4 a1, int4 a2);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_42d740(int4 *this);
#define aiStack_10 (*(int4 (*) [3])(_stk+0))
#define pxStack_4 (*(xunknown4 **)(_stk+12))
int4 __thiscall sub_42d740(int4 *this)

{
  char _stk[16] __attribute__((aligned(4)));

  int4 iVar1;
  int4 *piVar2;
  xunknown4 *pxVar3;
  int4 iVar4;
  int4 *piVar5;
  xunknown4 *a1;
  xunknown4 *pxVar6;
  xunknown4 *pxVar7;


  
  iVar1 = this[1] + 1;
  if (this[2] < iVar1) {
    iVar4 = this[2] * 2;
    aiStack_10[1] = iVar4;
    aiStack_10[2] = iVar1;
    aiStack_10[0] = 1;
    piVar5 = aiStack_10;
    if (0 < iVar4) {
      piVar5 = aiStack_10 + 1;
    }
    piVar2 = aiStack_10 + 2;
    if (iVar1 <= *piVar5) {
      piVar2 = piVar5;
    }
    iVar1 = *piVar2;
    a1 = (xunknown4 *)*this;
    pxStack_4 = a1;
    this[2] = iVar1;
    iVar1 = sub_463ff0(iVar1 * 0x38);
    *this = iVar1;
    sub_42cc40(iVar1,this[1]);
    iVar1 = this[1];
    if (0 < iVar1) {
      pxVar3 = (xunknown4 *)*this;
      do {
        iVar1 = iVar1 + -1;
        pxVar6 = a1;
        pxVar7 = pxVar3;
        for (iVar4 = 0xe; iVar4 != 0; iVar4 = iVar4 + -1) {
          *pxVar7 = *pxVar6;
          pxVar6 = pxVar6 + 1;
          pxVar7 = pxVar7 + 1;
        }
        pxVar3 = pxVar3 + 0xe;
        a1 = a1 + 0xe;
      } while (iVar1 != 0);
      a1 = pxStack_4;
    }
    if (a1 != (xunknown4 *)0x0) {
      PetzDelete(a1);
    }
  }
  iVar1 = this[1];
  this[1] = iVar1 + 1;
  iVar1 = *this + -0x38 + (iVar1 + 1) * 0x38;
  sub_42cc40(iVar1,1);
  return iVar1;
}
#undef aiStack_10
#undef pxStack_4

/* 42d820 */
extern int4 __thiscall ClothingSpec__ctor(int4 *this);
extern int4 __cdecl sub_463ff0(int4 a1);
extern void __thiscall ClothingSpec__Clear(int4 *this);
extern int4 __thiscall sub_42b1d0(int4 *this);
int4 __stdcall sub_42d820(int4 a1, int4 a2);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __stdcall sub_42d820(int4 a1, int4 a2)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *this;
  uint4 uVar1;
  int4 iVar2;
  xunknown4 *pxVar3;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  pxVar3 = (xunknown4 *)a1;
  for (uVar1 = (uint4)(a2 * 0x110) >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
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
        ClothingSpec__ctor((int4 *)(a1 + 4));
        this = (int4 *)(a1 + 0xd0);
        *this = 0;
        *(xunknown4 *)(a1 + 0xd4) = 0;
        *(xunknown4 *)(a1 + 0xd8) = 0;
        iVar2 = sub_463ff0(0);
        *this = iVar2;
        (*(uint1*)((char*)&xStack_4+0)) = 1;
        (*(uint1*)((char*)&xStack_4+0)) = 1;
        *(xunknown4 *)a1 = A(0x5a89cc);
        ClothingSpec__Clear((int4 *)(a1 + 4));
        *(xunknown4 *)(a1 + 200) = 0;
        *(xunknown4 *)(a1 + 0xcc) = 0xffffffff;
        sub_42b1d0(this);
        *(xunknown4 *)(a1 + 0xdc) = 0xffffffff;
        (*(uint1*)((char*)&xStack_4+0)) = 2;
        (*(uint1*)((char*)&xStack_4+0)) = 2;
        *(xunknown4 *)(a1 + 0xe0) = 0;
        *(xunknown4 *)(a1 + 0xe4) = 0;
        *(xunknown4 *)(a1 + 0xe8) = 0;
        iVar2 = sub_463ff0(0);
        *(int4 *)(a1 + 0xe0) = iVar2;
        (*(uint1*)((char*)&xStack_4+0)) = 3;
        (*(uint1*)((char*)&xStack_4+0)) = 3;
        *(xunknown4 *)(a1 + 0xec) = 0;
        *(xunknown4 *)(a1 + 0xf0) = 0;
        *(xunknown4 *)(a1 + 0xf4) = 0;
        iVar2 = sub_463ff0(0);
        *(int4 *)(a1 + 0xec) = iVar2;
        (*(uint1*)((char*)&xStack_4+0)) = 4;
        (*(uint1*)((char*)&xStack_4+0)) = 4;
        *(xunknown4 *)(a1 + 0xf8) = 0;
        *(xunknown4 *)(a1 + 0xfc) = 0;
        *(xunknown4 *)(a1 + 0x100) = 0;
        iVar2 = sub_463ff0(0);
        *(int4 *)(a1 + 0xf8) = iVar2;
        (*(uint1*)((char*)&xStack_4+0)) = 5;
        xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),5);
        *(xunknown4 *)(a1 + 0x104) = 0;
        *(xunknown4 *)(a1 + 0x108) = 0;
        *(xunknown4 *)(a1 + 0x10c) = 0;
        iVar2 = sub_463ff0(0);
        *(int4 *)(a1 + 0x104) = iVar2;
        *(xunknown4 *)a1 = A(0x5a89ac);
      }
      a1 = a1 + 0x110;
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

/* 42d9d0 */
int4 __stdcall sub_42d9d0(int4 a1, int4 a2);
int4 __stdcall sub_42d9d0(int4 a1, int4 a2)

{
  int4 iVar1;
  
  iVar1 = a2 + -1;
  if (a2 != 0) {
    do {
      iVar1 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)((code *)**(xunknown4 **)a1)))((int4)((int4 *)a1),(int4)(0));
      a1 = a1 + 0x110;
      a2 = a2 + -1;
    } while (a2 != 0);
  }
  return iVar1;
}

/* 42da00 */
extern int4 __thiscall sub_42c200(int4 *this, int4 a1);
extern int4 __thiscall sub_42be80(int4 *this, int4 a1);
extern int4 __stdcall sub_474d40(int4 a1, int4 a2);
extern void __thiscall CharacterSprite__DispatchGoals(int4 *this, int4 a1, int4 *a2);
extern int4 __thiscall sub_42b0b0(int4 *this, int4 a1);
extern int4 __thiscall sub_42e970(int4 *this, int4 a1);
extern int4 __thiscall TextureLookup__op(int4 *this, int4 *a1);
extern int4 __thiscall sub_42d3f0(int4 *this, int4 a1);
int4 __stdcall sub_42da00(int4 a1, int4 a2, int4 a3);
#define iStack_4 (*(int4 *)(_stk+0))
int4 __stdcall sub_42da00(int4 a1, int4 a2, int4 a3)

{
  char _stk[4] __attribute__((aligned(4)));

  int4 iVar1;
  xunknown4 *pxVar2;
  int4 iVar3;
  xunknown4 *pxVar4;
  int4 *piVar5;
  xunknown4 *pxVar6;
  int4 *a1_00;
  xunknown4 *pxVar7;

  
  iVar1 = a3 + -1;
  if (0 < a3) {
    iStack_4 = a3;
    do {
      if (a2 == 0) {
        pxVar4 = (xunknown4 *)0x0;
      }
      else {
        pxVar4 = (xunknown4 *)(a2 + 4);
      }
      pxVar2 = (xunknown4 *)a1;
      for (iVar1 = 0x31; pxVar2 = pxVar2 + 1, iVar1 != 0; iVar1 = iVar1 + -1) {
        *pxVar2 = *pxVar4;
        pxVar4 = pxVar4 + 1;
      }
      *(xunknown4 *)(a1 + 200) = *(xunknown4 *)(a2 + 200);
      *(xunknown4 *)(a1 + 0xcc) = *(xunknown4 *)(a2 + 0xcc);
      sub_42b0b0((int4 *)(a1 + 0xd0),*(int4 *)(a2 + 0xd4));
      a3 = *(int4 *)(a1 + 0xd4);
      if (0 < a3) {
        piVar5 = *(int4 **)(a1 + 0xd0);
        a1_00 = *(int4 **)(a2 + 0xd0);
        do {
          TextureLookup__op(piVar5,a1_00);
          a3 = a3 + -1;
          piVar5 = piVar5 + 1;
          a1_00 = a1_00 + 1;
        } while (a3 != 0);
      }
      *(xunknown4 *)(a1 + 0xdc) = *(xunknown4 *)(a2 + 0xdc);
      sub_42c200((int4 *)(a1 + 0xe0),*(int4 *)(a2 + 0xe4));
      a3 = *(int4 *)(a1 + 0xe4);
      if (0 < a3) {
        iVar1 = *(int4 *)(a2 + 0xe0);
        piVar5 = *(int4 **)(a1 + 0xe0);
        do {
          sub_42be80(piVar5,iVar1);
          a3 = a3 + -1;
          iVar1 = iVar1 + 0x30;
          piVar5 = piVar5 + 0xc;
        } while (a3 != 0);
      }
      sub_42c200((int4 *)(a1 + 0xec),*(int4 *)(a2 + 0xf0));
      a3 = *(int4 *)(a1 + 0xf0);
      if (0 < a3) {
        iVar1 = *(int4 *)(a2 + 0xec);
        piVar5 = *(int4 **)(a1 + 0xec);
        do {
          sub_42be80(piVar5,iVar1);
          a3 = a3 + -1;
          iVar1 = iVar1 + 0x30;
          piVar5 = piVar5 + 0xc;
        } while (a3 != 0);
      }
      sub_42e970((int4 *)(a1 + 0xf8),*(int4 *)(a2 + 0xfc));
      a3 = *(int4 *)(a1 + 0xfc);
      pxVar4 = *(xunknown4 **)(a2 + 0xf8);
      if (0 < a3) {
        pxVar2 = *(xunknown4 **)(a1 + 0xf8);
        do {
          pxVar6 = pxVar4;
          pxVar7 = pxVar2;
          for (iVar1 = 0xb; iVar1 != 0; iVar1 = iVar1 + -1) {
            *pxVar7 = *pxVar6;
            pxVar6 = pxVar6 + 1;
            pxVar7 = pxVar7 + 1;
          }
          pxVar4 = pxVar4 + 0xb;
          a3 = a3 + -1;
          pxVar2 = pxVar2 + 0xb;
        } while (a3 != 0);
      }
      iVar1 = *(int4 *)(a2 + 0x108);
      piVar5 = (int4 *)(a1 + 0x104);
      sub_42d3f0(piVar5,iVar1);
      iVar3 = *(int4 *)(a1 + 0x108);
      if (iVar3 < iVar1) {
        sub_474d40(*piVar5 + iVar3 * 0x28,iVar1 - iVar3);
      }
      else if (iVar1 < iVar3) {
        CharacterSprite__DispatchGoals(piVar5,*piVar5 + iVar1 * 0x28,(int4 *)(iVar3 - iVar1));
      }
      *(int4 *)(a1 + 0x108) = iVar1;
      if (0 < iVar1) {
        pxVar4 = (xunknown4 *)*piVar5;
        pxVar2 = *(xunknown4 **)(a2 + 0x104);
        do {
          iVar1 = iVar1 + -1;
          pxVar6 = pxVar2;
          pxVar7 = pxVar4;
          for (iVar3 = 10; iVar3 != 0; iVar3 = iVar3 + -1) {
            *pxVar7 = *pxVar6;
            pxVar6 = pxVar6 + 1;
            pxVar7 = pxVar7 + 1;
          }
          pxVar4 = pxVar4 + 10;
          pxVar2 = pxVar2 + 10;
        } while (iVar1 != 0);
      }
      iStack_4 = iStack_4 + -1;
      a1 = a1 + 0x110;
      a2 = a2 + 0x110;
    } while (iStack_4 != 0);
    iVar1 = 0;
  }
  return iVar1;
}
#undef iStack_4

/* 42dc10 */
extern int4 __thiscall ClothingSpec__ctor(int4 *this);
extern int4 __cdecl sub_463ff0(int4 a1);
extern void __thiscall ClothingSpec__Clear(int4 *this);
extern int4 __thiscall sub_42b1d0(int4 *this);
int4 __stdcall sub_42dc10(int4 a1, int4 a2);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __stdcall sub_42dc10(int4 a1, int4 a2)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *this;
  uint4 uVar1;
  int4 iVar2;
  xunknown4 *pxVar3;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  pxVar3 = (xunknown4 *)a1;
  for (uVar1 = (uint4)(a2 * 0x128) >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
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
        ClothingSpec__ctor((int4 *)(a1 + 4));
        this = (int4 *)(a1 + 0xd0);
        *this = 0;
        *(xunknown4 *)(a1 + 0xd4) = 0;
        *(xunknown4 *)(a1 + 0xd8) = 0;
        iVar2 = sub_463ff0(0);
        *this = iVar2;
        (*(uint1*)((char*)&xStack_4+0)) = 1;
        (*(uint1*)((char*)&xStack_4+0)) = 1;
        *(xunknown4 *)a1 = A(0x5a89cc);
        ClothingSpec__Clear((int4 *)(a1 + 4));
        *(xunknown4 *)(a1 + 200) = 0;
        *(xunknown4 *)(a1 + 0xcc) = 0xffffffff;
        sub_42b1d0(this);
        *(xunknown4 *)(a1 + 0xdc) = 0;
        *(xunknown4 *)(a1 + 0xe0) = 0x100;
        *(xunknown4 *)(a1 + 0xe4) = 0x100;
        *(xunknown4 *)(a1 + 0xe8) = 0;
        *(xunknown4 *)(a1 + 0xec) = 0xffffffff;
        *(xunknown4 *)(a1 + 0xf0) = 0xffffffff;
        (*(uint1*)((char*)&xStack_4+0)) = 2;
        (*(uint1*)((char*)&xStack_4+0)) = 2;
        *(xunknown4 *)(a1 + 0xf4) = 0;
        *(xunknown4 *)(a1 + 0xf8) = 0;
        *(xunknown4 *)(a1 + 0xfc) = 0;
        iVar2 = sub_463ff0(0);
        *(int4 *)(a1 + 0xf4) = iVar2;
        (*(uint1*)((char*)&xStack_4+0)) = 3;
        (*(uint1*)((char*)&xStack_4+0)) = 3;
        *(xunknown4 *)(a1 + 0x100) = 0;
        *(xunknown4 *)(a1 + 0x104) = 0;
        *(xunknown4 *)(a1 + 0x108) = 0;
        iVar2 = sub_463ff0(0);
        *(int4 *)(a1 + 0x100) = iVar2;
        (*(uint1*)((char*)&xStack_4+0)) = 4;
        xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),4);
        *(xunknown4 *)(a1 + 0x114) = 0;
        *(xunknown4 *)(a1 + 0x118) = 0;
        *(xunknown4 *)(a1 + 0x11c) = 0;
        iVar2 = sub_463ff0(0);
        *(int4 *)(a1 + 0x114) = iVar2;
        *(xunknown4 *)a1 = A(0x5a898c);
        *(xunknown4 *)(a1 + 200) = 0;
        *(xunknown4 *)(a1 + 0xcc) = 0xffffffff;
        *(xunknown4 *)(a1 + 0x10c) = 0xffffffff;
        *(xunknown4 *)(a1 + 0x110) = 0xffffffff;
        *(xunknown4 *)(a1 + 0x120) = 0xffffffff;
        *(xunknown4 *)(a1 + 0x124) = 0xffffffff;
      }
      a1 = a1 + 0x128;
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

/* 42ddb0 */
int4 __stdcall sub_42ddb0(int4 a1, int4 a2);
int4 __stdcall sub_42ddb0(int4 a1, int4 a2)

{
  int4 iVar1;
  
  iVar1 = a2 + -1;
  if (a2 != 0) {
    do {
      iVar1 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)((code *)**(xunknown4 **)a1)))((int4)((int4 *)a1),(int4)(0));
      a1 = a1 + 0x128;
      a2 = a2 + -1;
    } while (a2 != 0);
  }
  return iVar1;
}

/* 42dde0 */
extern void __thiscall CachedEntry__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __stdcall sub_42dde0(int4 a1, int4 a2);
int4 __stdcall sub_42dde0(int4 a1, int4 a2)

{
  int4 extraout_EAX=0;
  int4 iVar1;
  int4 *this;
  
  this = *(int4 **)a1;
  if (a2 != 0) {
    do {
      CachedEntry__dtor(this);
      this = this + 5;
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

/* 42de20 */
extern void __cdecl PetzDelete(void *a1);
int4 __stdcall sub_42de20(int4 a1, int4 a2);
int4 __stdcall sub_42de20(int4 a1, int4 a2)

{
  int4 extraout_EAX=0;
  int4 iVar1;
  int4 *piVar2;
  
  piVar2 = *(int4 **)a1;
  if (a2 != 0) {
    do {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar2)))((int4)(piVar2),(int4)(0));
      piVar2 = piVar2 + 8;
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

/* 42de60 */
extern int4 __thiscall ClothingSpec__ctor(int4 *this);
int4 __stdcall sub_42de60(int4 a1, int4 a2);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __stdcall sub_42de60(int4 a1, int4 a2)

{
  char _stk[12] __attribute__((aligned(4)));

  uint4 uVar1;
  int4 iVar2;
  xunknown4 *pxVar3;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_c = *unaff_FS_OFFSET;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  pxVar3 = (xunknown4 *)a1;
  for (uVar1 = (uint4)(a2 * 0xc4) >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
    *pxVar3 = 0;
    pxVar3 = pxVar3 + 1;
  }
  for (iVar2 = 0; iVar2 != 0; iVar2 = iVar2 + -1) {
    *(xunknown1 *)pxVar3 = 0;
    pxVar3 = (xunknown4 *)((int4)pxVar3 + 1);
  }
  if (a2 != 0) {
    iVar2 = a2;
    do {
      xStack_4 = 0;
      if ((int4 *)a1 != (int4 *)0x0) {
        a2 = ClothingSpec__ctor((int4 *)a1);
      }
      a1 = a1 + 0xc4;
      iVar2 = iVar2 + -1;
      xStack_4 = 0xffffffff;
    } while (iVar2 != 0);
  }
  *unaff_FS_OFFSET = xStack_c;
  return a2;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 42def0 */
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_42def0(int4 *this, int4 a1);
int4 __thiscall sub_42def0(int4 *this, int4 a1)

{
  int4 *piVar1;
  
  piVar1 = (int4 *)*this;
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    *this = 0;
  }
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 42dfe0 */
extern int4 __thiscall sub_427580(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_42dfe0(int4 *this, int4 a1);
int4 __thiscall sub_42dfe0(int4 *this, int4 a1)

{
  sub_427580(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}
