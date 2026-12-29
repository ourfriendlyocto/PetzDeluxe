#include "petz.h"

/* 42e000 */
extern void __thiscall XLibraryListSmall__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_42e000(int4 *this, int4 a1);
int4 __thiscall sub_42e000(int4 *this, int4 a1)

{
  this = this + -1;
  XLibraryListSmall__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 42e010 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __stdcall sub_42c620(int4 a1, int4 a2);
extern void __cdecl PetzDelete(void *a1);
extern int4 __thiscall TextureLookup__op(int4 *this, int4 *a1);
int4 __thiscall sub_42e010(int4 *this, int4 a1);
int4 __thiscall sub_42e010(int4 *this, int4 a1)

{
  int4 *a1_00;
  int4 iVar1;
  int4 *piVar2;
  int4 *piVar3;
  
  a1_00 = (int4 *)*this;
  this[2] = a1;
  iVar1 = sub_463ff0(a1 << 2);
  *this = iVar1;
  sub_42c620(iVar1,this[1]);
  iVar1 = this[1];
  if (0 < iVar1) {
    piVar2 = (int4 *)*this;
    piVar3 = a1_00;
    do {
      TextureLookup__op(piVar2,piVar3);
      iVar1 = iVar1 + -1;
      piVar2 = piVar2 + 1;
      piVar3 = piVar3 + 1;
    } while (iVar1 != 0);
  }
  iVar1 = this[1];
  if (iVar1 != 0) {
    piVar2 = a1_00;
    do {
      piVar3 = (int4 *)*piVar2;
      if (piVar3 != (int4 *)0x0) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar3)))((int4)(piVar3),(int4)(1));
        *piVar2 = 0;
      }
      piVar2 = piVar2 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  if (a1_00 != (int4 *)0x0) {
    PetzDelete(a1_00);
  }
  return (int4)this;
}

/* 42e0b0 */
int4 __thiscall sub_42e0b0(int4 *this, int4 a1);
#define iStack_8 (*(int4 *)(_stk+0))
#define iStack_4 (*(int4 *)(_stk+4))
int4 __thiscall sub_42e0b0(int4 *this, int4 a1)

{
  char _stk[8] __attribute__((aligned(4)));

  int4 iVar1;
  int4 *piVar2;


  
  piVar2 = &iStack_8;
  iVar1 = this[2];
  iStack_8 = 1;
  iStack_4 = iVar1 * 2;
  if (0 < iVar1 * 2) {
    piVar2 = &iStack_4;
  }
  if (*piVar2 < a1) {
    piVar2 = &a1;
  }
  return *piVar2;
}
#undef iStack_8
#undef iStack_4

/* 42e860 */
extern int4 __thiscall sub_42ea50(int4 *this, int4 a1);
extern int4 __stdcall sub_42d640(int4 a1, int4 a2);
int4 __thiscall sub_42e860(int4 *this, int4 a1);
#define iStack_8 (*(int4 *)(_stk+0))
#define iStack_4 (*(int4 *)(_stk+4))
int4 __thiscall sub_42e860(int4 *this, int4 a1)

{
  char _stk[8] __attribute__((aligned(4)));

  int4 iVar1;
  xunknown4 xVar2;
  int4 iVar3;
  int4 *piVar4;
  xunknown4 *pxVar5;
  xunknown4 *pxVar6;
  int4 iVar7;


  
  iVar3 = a1;
  iVar7 = *(int4 *)(a1 + 4);
  if (this[2] < iVar7) {
    iVar1 = this[2] * 2;
    iStack_4 = iVar7;
    iStack_8 = iVar1;
    a1 = 1;
    piVar4 = &a1;
    if (0 < iVar1) {
      piVar4 = &iStack_8;
    }
    if (*piVar4 < iVar7) {
      piVar4 = &iStack_4;
    }
    sub_42ea50(this,*piVar4);
  }
  iVar1 = this[1];
  if (iVar1 < iVar7) {
    sub_42d640(*this + iVar1 * 4,iVar7 - iVar1);
  }
  pxVar5 = (xunknown4 *)*this;
  this[1] = iVar7;
  pxVar6 = *(xunknown4 **)iVar3;
  if (0 < iVar7) {
    do {
      xVar2 = *pxVar6;
      pxVar6 = pxVar6 + 1;
      *pxVar5 = xVar2;
      pxVar5 = pxVar5 + 1;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
  }
  return (int4)this;
}
#undef iStack_8
#undef iStack_4

/* 42e8f0 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __stdcall sub_42de60(int4 a1, int4 a2);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_42e8f0(int4 *this, int4 a1);
int4 __thiscall sub_42e8f0(int4 *this, int4 a1)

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
  iVar1 = sub_463ff0(a1 * 0xc4);
  *this = iVar1;
  sub_42de60(iVar1,this[1]);
  iVar1 = this[1];
  if (0 < iVar1) {
    pxVar2 = (xunknown4 *)*this;
    pxVar4 = a1_00;
    do {
      iVar1 = iVar1 + -1;
      pxVar5 = pxVar4;
      pxVar6 = pxVar2;
      for (iVar3 = 0x31; iVar3 != 0; iVar3 = iVar3 + -1) {
        *pxVar6 = *pxVar5;
        pxVar5 = pxVar5 + 1;
        pxVar6 = pxVar6 + 1;
      }
      pxVar2 = pxVar2 + 0x31;
      pxVar4 = pxVar4 + 0x31;
    } while (iVar1 != 0);
  }
  if (a1_00 != (xunknown4 *)0x0) {
    PetzDelete(a1_00);
  }
  return (int4)this;
}

/* 42e970 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __cdecl sub_406510(int4 a1);
extern int4 __stdcall sub_42d360(int4 a1, int4 a2);
extern void __thiscall CharacterSprite__DispatchGoals(int4 *this, int4 a1, int4 *a2);
int4 __thiscall sub_42e970(int4 *this, int4 a1);
#define pxStack_10 (*(xunknown4 **)(_stk+0))
#define aiStack_c (*(int4 (*) [3])(_stk+4))
int4 __thiscall sub_42e970(int4 *this, int4 a1)

{
  char _stk[16] __attribute__((aligned(4)));

  int4 iVar1;
  int4 *piVar2;
  xunknown4 *pxVar3;
  int4 iVar4;
  xunknown4 *pxVar5;
  xunknown4 *pxVar6;
  xunknown4 *pxVar7;


  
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
    iVar1 = sub_463ff0(iVar1 * 0x2c);
    *this = iVar1;
    sub_42d360(iVar1,this[1]);
    iVar1 = this[1];
    if (0 < iVar1) {
      pxVar3 = (xunknown4 *)*this;
      pxVar5 = pxStack_10;
      do {
        iVar1 = iVar1 + -1;
        pxVar6 = pxVar5;
        pxVar7 = pxVar3;
        for (iVar4 = 0xb; iVar4 != 0; iVar4 = iVar4 + -1) {
          *pxVar7 = *pxVar6;
          pxVar6 = pxVar6 + 1;
          pxVar7 = pxVar7 + 1;
        }
        pxVar3 = pxVar3 + 0xb;
        pxVar5 = pxVar5 + 0xb;
      } while (iVar1 != 0);
    }
    CharacterSprite__DispatchGoals(this,(int4)pxStack_10,(int4 *)this[1]);
    sub_406510((int4)&pxStack_10);
  }
  iVar1 = this[1];
  if (iVar1 < a1) {
    sub_42d360(*this + iVar1 * 0x2c,a1 - iVar1);
  }
  this[1] = a1;
  return (int4)this;
}
#undef pxStack_10
#undef aiStack_c

/* 42ea50 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __stdcall sub_42d640(int4 a1, int4 a2);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_42ea50(int4 *this, int4 a1);
int4 __thiscall sub_42ea50(int4 *this, int4 a1)

{
  xunknown4 *a1_00;
  xunknown4 xVar1;
  int4 iVar2;
  xunknown4 *pxVar3;
  xunknown4 *pxVar4;
  
  a1_00 = (xunknown4 *)*this;
  this[2] = a1;
  iVar2 = sub_463ff0(a1 << 2);
  *this = iVar2;
  sub_42d640(iVar2,this[1]);
  iVar2 = this[1];
  pxVar3 = (xunknown4 *)*this;
  if (0 < iVar2) {
    pxVar4 = a1_00;
    do {
      xVar1 = *pxVar4;
      pxVar4 = pxVar4 + 1;
      *pxVar3 = xVar1;
      pxVar3 = pxVar3 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  if (a1_00 != (xunknown4 *)0x0) {
    PetzDelete(a1_00);
  }
  return (int4)this;
}

/* 42eab0 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __cdecl sub_406510(int4 a1);
extern int4 __stdcall sub_42d640(int4 a1, int4 a2);
extern void __thiscall CharacterSprite__DispatchGoals(int4 *this, int4 a1, int4 *a2);
int4 __thiscall sub_42eab0(int4 *this, int4 a1);
#define aiStack_c (*(int4 (*) [3])(_stk+0))
int4 __thiscall sub_42eab0(int4 *this, int4 a1)

{
  char _stk[12] __attribute__((aligned(4)));

  xunknown4 xVar1;
  int4 iVar2;
  int4 iVar3;
  int4 *piVar4;
  xunknown4 *pxVar5;
  xunknown4 *pxVar6;

  
  iVar2 = a1;
  if (this[2] < a1) {
    iVar3 = this[2] * 2;
    aiStack_c[1] = iVar3;
    aiStack_c[2] = a1;
    aiStack_c[0] = 1;
    piVar4 = aiStack_c;
    if (0 < iVar3) {
      piVar4 = aiStack_c + 1;
    }
    if (*piVar4 < a1) {
      piVar4 = aiStack_c + 2;
    }
    iVar3 = *piVar4;
    a1 = *this;
    this[2] = iVar3;
    iVar3 = sub_463ff0(iVar3 * 4);
    *this = iVar3;
    sub_42d640(iVar3,this[1]);
    iVar3 = this[1];
    pxVar5 = (xunknown4 *)*this;
    if (0 < iVar3) {
      pxVar6 = (xunknown4 *)a1;
      do {
        xVar1 = *pxVar6;
        pxVar6 = pxVar6 + 1;
        *pxVar5 = xVar1;
        pxVar5 = pxVar5 + 1;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
    CharacterSprite__DispatchGoals(this,a1,(int4 *)this[1]);
    sub_406510((int4)&a1);
  }
  iVar3 = this[1];
  if (iVar3 < iVar2) {
    sub_42d640(*this + iVar3 * 4,iVar2 - iVar3);
  }
  this[1] = iVar2;
  return (int4)this;
}
#undef aiStack_c

/* 42e0f0 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __stdcall sub_42d360(int4 a1, int4 a2);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_42e0f0(int4 *this, int4 a1);
#define iStack_8 (*(int4 *)(_stk+0))
#define iStack_4 (*(int4 *)(_stk+4))
int4 __thiscall sub_42e0f0(int4 *this, int4 a1)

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
    iVar3 = sub_463ff0(iVar3 * 0x2c);
    *this = iVar3;
    sub_42d360(iVar3,this[1]);
    iVar3 = this[1];
    pxVar4 = (xunknown4 *)*this;
    if (0 < iVar3) {
      a1 = iVar3;
      pxVar5 = a1_00;
      do {
        pxVar6 = pxVar5;
        pxVar7 = pxVar4;
        for (iVar3 = 0xb; iVar3 != 0; iVar3 = iVar3 + -1) {
          *pxVar7 = *pxVar6;
          pxVar6 = pxVar6 + 1;
          pxVar7 = pxVar7 + 1;
        }
        pxVar5 = pxVar5 + 0xb;
        a1 = a1 + -1;
        pxVar4 = pxVar4 + 0xb;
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

/* 42e1a0 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_42e1a0(int4 *this, int4 a1);
int4 __thiscall sub_42e1a0(int4 *this, int4 a1)

{
  xunknown4 *a1_00;
  xunknown4 *pxVar1;
  uint4 uVar2;
  int4 iVar3;
  xunknown4 *pxVar4;
  xunknown4 *pxVar5;
  xunknown4 *pxVar6;
  
  a1_00 = (xunknown4 *)*this;
  this[2] = a1;
  pxVar1 = (xunknown4 *)sub_463ff0(a1 * 0x28);
  *this = (int4)pxVar1;
  for (uVar2 = (uint4)(this[1] * 0x28) >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
    *pxVar1 = 0;
    pxVar1 = pxVar1 + 1;
  }
  for (iVar3 = 0; iVar3 != 0; iVar3 = iVar3 + -1) {
    *(xunknown1 *)pxVar1 = 0;
    pxVar1 = (xunknown4 *)((int4)pxVar1 + 1);
  }
  a1 = this[1];
  if (0 < a1) {
    pxVar1 = (xunknown4 *)*this;
    pxVar4 = a1_00;
    do {
      pxVar5 = pxVar4;
      pxVar6 = pxVar1;
      for (iVar3 = 10; iVar3 != 0; iVar3 = iVar3 + -1) {
        *pxVar6 = *pxVar5;
        pxVar5 = pxVar5 + 1;
        pxVar6 = pxVar6 + 1;
      }
      pxVar4 = pxVar4 + 10;
      a1 = a1 + -1;
      pxVar1 = pxVar1 + 10;
    } while (a1 != 0);
  }
  if (a1_00 != (xunknown4 *)0x0) {
    PetzDelete(a1_00);
  }
  return (int4)this;
}

/* 42e220 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __stdcall sub_42d640(int4 a1, int4 a2);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_42e220(int4 *this, int4 a1);
#define iStack_8 (*(int4 *)(_stk+0))
#define iStack_4 (*(int4 *)(_stk+4))
int4 __thiscall sub_42e220(int4 *this, int4 a1)

{
  char _stk[8] __attribute__((aligned(4)));

  xunknown4 *a1_00;
  xunknown4 xVar1;
  int4 iVar2;
  int4 *piVar3;
  int4 iVar4;
  xunknown4 *pxVar5;
  xunknown4 *pxVar6;


  
  iVar4 = a1;
  if (this[2] < a1) {
    iVar2 = this[2] * 2;
    iStack_8 = iVar2;
    iStack_4 = a1;
    a1 = 1;
    piVar3 = &a1;
    if (0 < iVar2) {
      piVar3 = &iStack_8;
    }
    if (*piVar3 < iVar4) {
      piVar3 = &iStack_4;
    }
    iVar4 = *piVar3;
    a1_00 = (xunknown4 *)*this;
    this[2] = iVar4;
    iVar4 = sub_463ff0(iVar4 << 2);
    *this = iVar4;
    sub_42d640(iVar4,this[1]);
    iVar4 = this[1];
    pxVar5 = (xunknown4 *)*this;
    if (0 < iVar4) {
      pxVar6 = a1_00;
      do {
        xVar1 = *pxVar6;
        pxVar6 = pxVar6 + 1;
        *pxVar5 = xVar1;
        pxVar5 = pxVar5 + 1;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
    if (a1_00 != (xunknown4 *)0x0) {
      PetzDelete(a1_00);
    }
  }
  return (int4)this;
}
#undef iStack_8
#undef iStack_4

/* 42e2b0 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __stdcall sub_42cc40(int4 a1, int4 a2);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_42e2b0(int4 *this, int4 a1);
int4 __thiscall sub_42e2b0(int4 *this, int4 a1)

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
  iVar1 = sub_463ff0(a1 * 0x38);
  *this = iVar1;
  sub_42cc40(iVar1,this[1]);
  iVar1 = this[1];
  if (0 < iVar1) {
    pxVar2 = (xunknown4 *)*this;
    pxVar4 = a1_00;
    do {
      iVar1 = iVar1 + -1;
      pxVar5 = pxVar4;
      pxVar6 = pxVar2;
      for (iVar3 = 0xe; iVar3 != 0; iVar3 = iVar3 + -1) {
        *pxVar6 = *pxVar5;
        pxVar5 = pxVar5 + 1;
        pxVar6 = pxVar6 + 1;
      }
      pxVar2 = pxVar2 + 0xe;
      pxVar4 = pxVar4 + 0xe;
    } while (iVar1 != 0);
  }
  if (a1_00 != (xunknown4 *)0x0) {
    PetzDelete(a1_00);
  }
  return (int4)this;
}

/* 42e330 */
extern int4 __stdcall sub_42d820(int4 a1, int4 a2);
extern int4 __thiscall sub_42e5c0(int4 *this, int4 a1);
extern int4 __stdcall sub_42cc00(int4 a1, int4 a2, int4 a3);
extern void __cdecl PetzDelete(void *a1);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall sub_42e970(int4 *this, int4 a1);
extern int4 __thiscall sub_42cf70(int4 *this, int4 a1);
extern int4 __stdcall sub_42d3b0(int4 a1, int4 a2, int4 a3);
extern int4 __thiscall sub_42e4f0(int4 *this, int4 a1);
int4 __thiscall sub_42e330(int4 *this, int4 a1);
#define piStack_10 (*(int4 **)(_stk+0))
#define piStack_c (*(int4 **)(_stk+4))
#define piStack_8 (*(int4 **)(_stk+8))
#define piStack_4 (*(int4 **)(_stk+12))
int4 __thiscall sub_42e330(int4 *this, int4 a1)

{
  char _stk[16] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 **ppiVar2;
  int4 iVar3;
  int4 *a1_00;
  int4 *piVar4;
  int4 *piVar5;




  
  iVar3 = a1;
  piStack_4 = this;
  if (this[2] < a1) {
    piVar1 = (int4 *)(this[2] * 2);
    piStack_10 = piVar1;
    piStack_c = (int4 *)a1;
    a1 = 1;
    ppiVar2 = (int4 **)&a1;
    if (0 < (int4)piVar1) {
      ppiVar2 = &piStack_10;
    }
    if ((int4)*ppiVar2 < iVar3) {
      ppiVar2 = &piStack_c;
    }
    piVar1 = *ppiVar2;
    a1_00 = (int4 *)*this;
    piStack_8 = a1_00;
    this[2] = (int4)piVar1;
    iVar3 = sub_463ff0((int4)piVar1 * 0x110);
    *this = iVar3;
    sub_42d820(iVar3,this[1]);
    iVar3 = this[1];
    piVar1 = (int4 *)*this;
    if (0 < iVar3) {
      a1 = iVar3;
      while( true ) {
        piStack_c = a1_00 + 0x44;
        piStack_10 = piVar1 + 0x44;
        if (a1_00 == (int4 *)0x0) {
          piVar4 = (int4 *)0x0;
        }
        else {
          piVar4 = a1_00 + 1;
        }
        piVar5 = piVar1;
        for (iVar3 = 0x31; piVar5 = piVar5 + 1, iVar3 != 0; iVar3 = iVar3 + -1) {
          *piVar5 = *piVar4;
          piVar4 = piVar4 + 1;
        }
        piVar1[0x32] = a1_00[0x32];
        piVar1[0x33] = a1_00[0x33];
        sub_42e5c0(piVar1 + 0x34,(int4)(a1_00 + 0x34));
        piVar1[0x37] = a1_00[0x37];
        sub_42cf70(piVar1 + 0x38,(int4)(a1_00 + 0x38));
        sub_42cf70(piVar1 + 0x3b,(int4)(a1_00 + 0x3b));
        sub_42e970(piVar1 + 0x3e,a1_00[0x3f]);
        sub_42d3b0(piVar1[0x3e],a1_00[0x3e],piVar1[0x3f]);
        sub_42e4f0(piVar1 + 0x41,a1_00[0x42]);
        sub_42cc00(piVar1[0x41],a1_00[0x41],piVar1[0x42]);
        a1 = a1 + -1;
        if (a1 == 0) break;
        a1_00 = piStack_c;
        piVar1 = piStack_10;
      }
      a1 = 0;
      a1_00 = piStack_8;
      this = piStack_4;
    }
    iVar3 = this[1];
    if (iVar3 != 0) {
      piVar1 = a1_00;
      do {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(0));
        piVar1 = piVar1 + 0x44;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
    if (a1_00 != (int4 *)0x0) {
      PetzDelete(a1_00);
    }
  }
  return (int4)this;
}
#undef piStack_10
#undef piStack_c
#undef piStack_8
#undef piStack_4

/* 42e4f0 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __stdcall sub_42cc00(int4 a1, int4 a2, int4 a3);
extern int4 __stdcall sub_474d40(int4 a1, int4 a2);
extern int4 __stdcall sub_48ad00(int4 a1, int4 a2);
int4 __thiscall sub_42e4f0(int4 *this, int4 a1);
#define aiStack_c (*(int4 (*) [3])(_stk+0))
int4 __thiscall sub_42e4f0(int4 *this, int4 a1)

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
    iVar2 = sub_463ff0(iVar2 * 0x28);
    *this = iVar2;
    sub_474d40(iVar2,this[1]);
    sub_42cc00(*this,a1,this[1]);
    sub_48ad00((int4)&a1,this[1]);
  }
  iVar2 = this[1];
  if (iVar1 <= iVar2) {
    this[1] = iVar1;
    return (int4)this;
  }
  pxVar5 = (xunknown4 *)(*this + iVar2 * 0x28);
  for (uVar4 = (uint4)((iVar1 - iVar2) * 0x28) >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *pxVar5 = 0;
    pxVar5 = pxVar5 + 1;
  }
  for (iVar2 = 0; iVar2 != 0; iVar2 = iVar2 + -1) {
    *(xunknown1 *)pxVar5 = 0;
    pxVar5 = (xunknown4 *)((int4)pxVar5 + 1);
  }
  this[1] = iVar1;
  return (int4)this;
}
#undef aiStack_c

/* 42e5c0 */
extern int4 __thiscall sub_42e010(int4 *this, int4 a1);
extern int4 __stdcall sub_42c620(int4 a1, int4 a2);
extern int4 __thiscall TextureLookup__op(int4 *this, int4 *a1);
int4 __thiscall sub_42e5c0(int4 *this, int4 a1);
#define aiStack_c (*(int4 (*) [3])(_stk+0))
int4 __thiscall sub_42e5c0(int4 *this, int4 a1)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 iVar2;
  int4 iVar3;
  xunknown4 *pxVar4;
  int4 *a1_00;

  
  iVar3 = *(int4 *)(a1 + 4);
  if (this[2] < iVar3) {
    iVar2 = this[2] * 2;
    aiStack_c[2] = iVar3;
    aiStack_c[1] = iVar2;
    aiStack_c[0] = 1;
    piVar1 = aiStack_c;
    if (0 < iVar2) {
      piVar1 = aiStack_c + 1;
    }
    if (*piVar1 < iVar3) {
      piVar1 = aiStack_c + 2;
    }
    sub_42e010(this,*piVar1);
  }
  iVar2 = this[1];
  if (iVar2 < iVar3) {
    sub_42c620(*this + iVar2 * 4,iVar3 - iVar2);
  }
  else if (iVar3 < iVar2) {
    iVar2 = iVar2 - iVar3;
    pxVar4 = (xunknown4 *)(*this + iVar3 * 4);
    if (iVar2 != 0) {
      do {
        piVar1 = (int4 *)*pxVar4;
        if (piVar1 != (int4 *)0x0) {
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
          *pxVar4 = 0;
        }
        pxVar4 = pxVar4 + 1;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
  }
  this[1] = iVar3;
  piVar1 = (int4 *)*this;
  a1_00 = *(int4 **)a1;
  if (0 < iVar3) {
    do {
      TextureLookup__op(piVar1,a1_00);
      iVar3 = iVar3 + -1;
      piVar1 = piVar1 + 1;
      a1_00 = a1_00 + 1;
    } while (iVar3 != 0);
  }
  return (int4)this;
}
#undef aiStack_c

/* 42e680 */
extern int4 __thiscall sub_42e860(int4 *this, int4 a1);
extern int4 __thiscall sub_42e5c0(int4 *this, int4 a1);
extern int4 __stdcall sub_42cc00(int4 a1, int4 a2, int4 a3);
extern void __cdecl PetzDelete(void *a1);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __stdcall sub_42dc10(int4 a1, int4 a2);
extern int4 __thiscall sub_42bcd0(int4 *this, int4 a1);
extern int4 __stdcall sub_42cc70(int4 a1, int4 a2, int4 a3);
extern int4 __thiscall sub_42e4f0(int4 *this, int4 a1);
int4 __thiscall sub_42e680(int4 *this, int4 a1);
#define piStack_10 (*(int4 **)(_stk+0))
#define piStack_c (*(int4 **)(_stk+4))
#define piStack_8 (*(int4 **)(_stk+8))
#define piStack_4 (*(int4 **)(_stk+12))
int4 __thiscall sub_42e680(int4 *this, int4 a1)

{
  char _stk[16] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 **ppiVar2;
  int4 iVar3;
  int4 *a1_00;
  int4 *piVar4;
  int4 *piVar5;




  
  iVar3 = a1;
  piStack_8 = this;
  if (this[2] < a1) {
    piVar1 = (int4 *)(this[2] * 2);
    piStack_10 = piVar1;
    piStack_c = (int4 *)a1;
    a1 = 1;
    ppiVar2 = (int4 **)&a1;
    if (0 < (int4)piVar1) {
      ppiVar2 = &piStack_10;
    }
    if ((int4)*ppiVar2 < iVar3) {
      ppiVar2 = &piStack_c;
    }
    piVar1 = *ppiVar2;
    a1_00 = (int4 *)*this;
    piStack_4 = a1_00;
    this[2] = (int4)piVar1;
    iVar3 = sub_463ff0((int4)piVar1 * 0x128);
    *this = iVar3;
    sub_42dc10(iVar3,this[1]);
    iVar3 = this[1];
    piVar1 = (int4 *)*this;
    if (0 < iVar3) {
      a1 = iVar3;
      while( true ) {
        piStack_c = a1_00 + 0x4a;
        piStack_10 = piVar1 + 0x4a;
        if (a1_00 == (int4 *)0x0) {
          piVar4 = (int4 *)0x0;
        }
        else {
          piVar4 = a1_00 + 1;
        }
        piVar5 = piVar1;
        for (iVar3 = 0x31; piVar5 = piVar5 + 1, iVar3 != 0; iVar3 = iVar3 + -1) {
          *piVar5 = *piVar4;
          piVar4 = piVar4 + 1;
        }
        piVar1[0x32] = a1_00[0x32];
        piVar1[0x33] = a1_00[0x33];
        sub_42e5c0(piVar1 + 0x34,(int4)(a1_00 + 0x34));
        piVar4 = a1_00 + 0x37;
        piVar5 = piVar1 + 0x37;
        for (iVar3 = 6; iVar3 != 0; iVar3 = iVar3 + -1) {
          *piVar5 = *piVar4;
          piVar4 = piVar4 + 1;
          piVar5 = piVar5 + 1;
        }
        sub_42e860(piVar1 + 0x3d,(int4)(a1_00 + 0x3d));
        sub_42bcd0(piVar1 + 0x40,a1_00[0x41]);
        sub_42cc70(piVar1[0x40],a1_00[0x40],piVar1[0x41]);
        piVar1[0x43] = a1_00[0x43];
        piVar1[0x44] = a1_00[0x44];
        sub_42e4f0(piVar1 + 0x45,a1_00[0x46]);
        sub_42cc00(piVar1[0x45],a1_00[0x45],piVar1[0x46]);
        piVar1[0x48] = a1_00[0x48];
        a1 = a1 + -1;
        piVar1[0x49] = a1_00[0x49];
        if (a1 == 0) break;
        a1_00 = piStack_c;
        piVar1 = piStack_10;
      }
      a1 = 0;
      a1_00 = piStack_4;
      this = piStack_8;
    }
    iVar3 = this[1];
    if (iVar3 != 0) {
      piVar1 = a1_00;
      do {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(0));
        piVar1 = piVar1 + 0x4a;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
    if (a1_00 != (int4 *)0x0) {
      PetzDelete(a1_00);
    }
  }
  return (int4)this;
}
#undef piStack_10
#undef piStack_c
#undef piStack_8
#undef piStack_4

/* 42ecc0 */
extern void __thiscall CDxSound__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_42ecc0(int4 *this, int4 a1);
int4 __thiscall sub_42ecc0(int4 *this, int4 a1)

{
  CDxSound__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}
