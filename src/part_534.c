#include "petz.h"

/* 5343c0 */
extern int4 __stdcall sub_534740(int4 a1, int4 a2);
extern int4 __thiscall DataValue__op(int4 *this, int4 *a1);
extern int4 __stdcall sub_5346c0(int4 a1, int4 a2);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __cdecl sub_406510(int4 a1);
int4 __thiscall sub_5343c0(int4 *this, int4 a1);
#define aiStack_c (*(int4 (*) [3])(_stk+0))
int4 __thiscall sub_5343c0(int4 *this, int4 a1)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 iVar1;
  int4 iVar2;
  int4 *a1_00;
  int4 *piVar3;

  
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
    iVar2 = sub_463ff0(iVar2 << 5);
    *this = iVar2;
    sub_5346c0(iVar2,this[1]);
    iVar2 = this[1];
    piVar3 = (int4 *)*this;
    if (0 < iVar2) {
      aiStack_c[0] = iVar2;
      a1_00 = (int4 *)a1;
      do {
        DataValue__op(piVar3,a1_00);
        aiStack_c[0] = aiStack_c[0] + -1;
        piVar3 = piVar3 + 8;
        a1_00 = a1_00 + 8;
      } while (aiStack_c[0] != 0);
    }
    sub_534740(a1,this[1]);
    sub_406510((int4)&a1);
  }
  iVar2 = this[1];
  if (iVar2 < iVar1) {
    sub_5346c0(iVar2 * 0x20 + *this,iVar1 - iVar2);
    this[1] = iVar1;
    return (int4)this;
  }
  if (iVar1 < iVar2) {
    iVar2 = iVar2 - iVar1;
    piVar3 = (int4 *)(iVar1 * 0x20 + *this);
    if (iVar2 != 0) {
      do {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar3)))((int4)(piVar3),(int4)(0));
        piVar3 = piVar3 + 8;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
  }
  this[1] = iVar1;
  return (int4)this;
}
#undef aiStack_c

/* 5344d0 */
extern int4 __thiscall One2OneDescriptor__ctor(int4 *this, int4 *a1);
extern int4 __stdcall sub_5350c0(int4 a1, int4 a2);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __cdecl sub_406510(int4 a1);
extern int4 __stdcall sub_535050(int4 a1, int4 a2);
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
int4 __thiscall sub_5344d0(int4 *this, int4 a1);
#define aiStack_c (*(int4 (*) [3])(_stk+0))
int4 __thiscall sub_5344d0(int4 *this, int4 a1)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 iVar1;
  int4 iVar2;
  int4 *piVar3;
  int4 *a1_00;

  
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
    iVar2 = sub_463ff0(iVar2 * 0x24);
    *this = iVar2;
    sub_535050(iVar2,this[1]);
    iVar2 = this[1];
    piVar3 = (int4 *)*this;
    if (0 < iVar2) {
      aiStack_c[0] = iVar2;
      a1_00 = (int4 *)a1;
      do {
        One2OneDescriptor__ctor(piVar3,a1_00);
        aiStack_c[0] = aiStack_c[0] + -1;
        piVar3 = piVar3 + 9;
        a1_00 = a1_00 + 9;
      } while (aiStack_c[0] != 0);
    }
    sub_5350c0(a1,this[1]);
    sub_406510((int4)&a1);
  }
  iVar2 = this[1];
  if (iVar2 < iVar1) {
    sub_535050(*this + iVar2 * 0x24,iVar1 - iVar2);
    this[1] = iVar1;
    return (int4)this;
  }
  if (iVar1 < iVar2) {
    iVar2 = iVar2 - iVar1;
    piVar3 = (int4 *)(*this + iVar1 * 0x24);
    if (iVar2 != 0) {
      do {
        AffinityDescriptor__dtor(piVar3);
        piVar3 = piVar3 + 9;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
  }
  this[1] = iVar1;
  return (int4)this;
}
#undef aiStack_c

/* 5345f0 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall DataValue__op(int4 *this, int4 *a1);
extern void __cdecl PetzDelete(void *a1);
extern int4 __stdcall sub_5346c0(int4 a1, int4 a2);
int4 __thiscall sub_5345f0(int4 *this, int4 a1);
#define iStack_8 (*(int4 *)(_stk+0))
#define iStack_4 (*(int4 *)(_stk+4))
int4 __thiscall sub_5345f0(int4 *this, int4 a1)

{
  char _stk[8] __attribute__((aligned(4)));

  int4 iVar1;
  int4 *piVar2;
  int4 iVar3;
  int4 *piVar4;
  int4 *a1_00;


  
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
    piVar2 = (int4 *)*this;
    this[2] = iVar3;
    iVar3 = sub_463ff0(iVar3 << 5);
    *this = iVar3;
    sub_5346c0(iVar3,this[1]);
    iVar3 = this[1];
    piVar4 = (int4 *)*this;
    if (0 < iVar3) {
      a1 = iVar3;
      a1_00 = piVar2;
      do {
        DataValue__op(piVar4,a1_00);
        a1 = a1 + -1;
        piVar4 = piVar4 + 8;
        a1_00 = a1_00 + 8;
      } while (a1 != 0);
    }
    iVar3 = this[1];
    if (iVar3 != 0) {
      piVar4 = piVar2;
      do {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar4)))((int4)(piVar4),(int4)(0));
        piVar4 = piVar4 + 8;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
    if (piVar2 != (int4 *)0x0) {
      PetzDelete(piVar2);
    }
  }
  return (int4)this;
}
#undef iStack_8
#undef iStack_4

/* 5346c0 */
extern int4 __thiscall DataValue__ctor_4be090(int4 *this);
int4 __stdcall sub_5346c0(int4 a1, int4 a2);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __stdcall sub_5346c0(int4 a1, int4 a2)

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
  for (iVar1 = (a2 & 0x7ffffffU) << 3; iVar1 != 0; iVar1 = iVar1 + -1) {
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
      if ((int4 *)a1 != (int4 *)0x0) {
        a2 = DataValue__ctor_4be090((int4 *)a1);
      }
      a1 = a1 + 0x20;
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

/* 534740 */
int4 __stdcall sub_534740(int4 a1, int4 a2);
int4 __stdcall sub_534740(int4 a1, int4 a2)

{
  int4 iVar1;
  
  iVar1 = a2 + -1;
  if (a2 != 0) {
    do {
      iVar1 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)((code *)**(xunknown4 **)a1)))((int4)((int4 *)a1),(int4)(0));
      a1 = a1 + 0x20;
      a2 = a2 + -1;
    } while (a2 != 0);
  }
  return iVar1;
}

/* 534770 */
extern int4 __stdcall sub_49f220(int4 a1, int4 a2, int4 a3);
extern void __cdecl PetzDelete(void *a1);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall sub_4ca750(int4 *this, int4 a1);
extern int4 __stdcall sub_5349f0(int4 a1, int4 a2);
int4 __thiscall sub_534770(int4 *this, int4 a1);
#define piStack_c (*(int4 **)(_stk+0))
#define piStack_8 (*(int4 **)(_stk+4))
#define piStack_4 (*(int4 **)(_stk+8))
int4 __thiscall sub_534770(int4 *this, int4 a1)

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
    this[2] = (int4)piVar1;
    piStack_4 = a1_00;
    iVar3 = sub_463ff0((int4)piVar1 * 0x24);
    *this = iVar3;
    sub_5349f0(iVar3,this[1]);
    iVar3 = this[1];
    piVar1 = (int4 *)*this;
    if (0 < iVar3) {
      a1 = iVar3;
      while( true ) {
        piStack_c = piVar1 + 9;
        piStack_8 = a1_00 + 9;
        iVar3 = a1_00[2];
        sub_4ca750(piVar1 + 1,iVar3);
        sub_49f220(piVar1[1],a1_00[1],piVar1[2]);
        piVar1[4] = a1_00[4];
        piVar1[5] = a1_00[5];
        piVar1[6] = a1_00[6];
        piVar1[7] = a1_00[7];
        a1 = a1 + -1;
        *(int2 *)(piVar1 + 8) = (int2)a1_00[8];
        if (a1 == 0) break;
        a1_00 = piStack_8;
        piVar1 = piStack_c;
      }
      a1 = 0;
      a1_00 = piStack_4;
    }
    iVar3 = this[1];
    if (iVar3 != 0) {
      piVar1 = a1_00;
      do {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(0));
        piVar1 = piVar1 + 9;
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

/* 5348a0 */
extern int4 __stdcall sub_49f220(int4 a1, int4 a2, int4 a3);
extern void __cdecl PetzDelete(void *a1);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall sub_4ca750(int4 *this, int4 a1);
extern int4 __stdcall sub_5349f0(int4 a1, int4 a2);
int4 __thiscall sub_5348a0(int4 *this);
#define apiStack_10 (*(int4 *(*) [3])(_stk+0))
#define piStack_4 (*(int4 **)(_stk+12))
int4 __thiscall sub_5348a0(int4 *this)

{
  char _stk[16] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 **ppiVar2;
  int4 *a1;
  int4 iVar3;
  int4 **ppiVar4;
  int4 *piVar5;


  
  piVar1 = (int4 *)(this[1] + 1);
  if (this[2] < (int4)piVar1) {
    iVar3 = this[2] * 2;
    apiStack_10[1] = (int4 *)iVar3;
    apiStack_10[2] = piVar1;
    apiStack_10[0] = (int4 *)0x1;
    ppiVar4 = apiStack_10;
    if (0 < iVar3) {
      ppiVar4 = apiStack_10 + 1;
    }
    ppiVar2 = apiStack_10 + 2;
    if ((int4)piVar1 <= (int4)*ppiVar4) {
      ppiVar2 = ppiVar4;
    }
    piVar1 = *ppiVar2;
    a1 = (int4 *)*this;
    this[2] = (int4)piVar1;
    piStack_4 = a1;
    iVar3 = sub_463ff0((int4)piVar1 * 0x24);
    *this = iVar3;
    sub_5349f0(iVar3,this[1]);
    piVar1 = (int4 *)this[1];
    piVar5 = (int4 *)*this;
    if (0 < (int4)piVar1) {
      apiStack_10[0] = piVar1;
      while( true ) {
        apiStack_10[1] = (int4 *)((int4)piVar5 + 0x24);
        apiStack_10[2] = a1 + 9;
        iVar3 = a1[2];
        sub_4ca750((int4 *)((int4)piVar5 + 4),iVar3);
        sub_49f220(*(int4 *)((int4)piVar5 + 4),a1[1],*(int4 *)((int4)piVar5 + 8));
        *(int4 *)((int4)piVar5 + 0x10) = a1[4];
        *(int4 *)((int4)piVar5 + 0x14) = a1[5];
        *(int4 *)((int4)piVar5 + 0x18) = a1[6];
        *(int4 *)((int4)piVar5 + 0x1c) = a1[7];
        apiStack_10[0] = (int4 *)((int4)apiStack_10[0] + -1);
        *(int2 *)((int4)piVar5 + 0x20) = (int2)a1[8];
        if (apiStack_10[0] == (int4 *)0x0) break;
        a1 = apiStack_10[2];
        piVar5 = apiStack_10[1];
      }
      apiStack_10[0] = (int4 *)0x0;
      a1 = piStack_4;
    }
    iVar3 = this[1];
    if (iVar3 != 0) {
      piVar1 = a1;
      do {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(0));
        piVar1 = piVar1 + 9;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
    if (a1 != (int4 *)0x0) {
      PetzDelete(a1);
    }
  }
  iVar3 = this[1];
  this[1] = iVar3 + 1;
  iVar3 = *this + -0x24 + (iVar3 + 1) * 0x24;
  sub_5349f0(iVar3,1);
  return iVar3;
}
#undef apiStack_10
#undef piStack_4

/* 5349f0 */
extern int4 __cdecl sub_463ff0(int4 a1);
int4 __stdcall sub_5349f0(int4 a1, int4 a2);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __stdcall sub_5349f0(int4 a1, int4 a2)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 iVar1;
  uint4 uVar2;
  int4 iVar3;
  xunknown4 *pxVar4;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_c = *unaff_FS_OFFSET;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  pxVar4 = (xunknown4 *)a1;
  for (uVar2 = (uint4)(a2 * 0x24) >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
    *pxVar4 = 0;
    pxVar4 = pxVar4 + 1;
  }
  for (iVar3 = 0; iVar3 != 0; iVar3 = iVar3 + -1) {
    *(xunknown1 *)pxVar4 = 0;
    pxVar4 = (xunknown4 *)((int4)pxVar4 + 1);
  }
  if (a2 != 0) {
    iVar3 = a2;
    do {
      xStack_4 = 0;
      if ((xunknown4 *)a1 != (xunknown4 *)0x0) {
        *(xunknown4 *)(a1 + 4) = 0;
        *(xunknown4 *)(a1 + 8) = 0;
        *(xunknown4 *)(a1 + 0xc) = 0;
        iVar1 = sub_463ff0(0);
        *(int4 *)(a1 + 4) = iVar1;
        a2 = a1 + 0x10;
        *(xunknown4 *)a2 = 0;
        *(xunknown4 *)(a1 + 0x14) = 0;
        *(xunknown4 *)(a1 + 0x18) = 0;
        *(xunknown4 *)(a1 + 0x1c) = 0;
        *(xunknown2 *)(a1 + 0x20) = 0xffff;
        *(xunknown4 *)a1 = A(0x5bf46c);
      }
      a1 = a1 + 0x24;
      iVar3 = iVar3 + -1;
      xStack_4 = 0xffffffff;
    } while (iVar3 != 0);
  }
  *unaff_FS_OFFSET = xStack_c;
  return a2;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 534aa0 */
extern int4 __thiscall sub_42e0b0(int4 *this, int4 a1);
extern int4 __thiscall sub_4efa00(int4 *this, int4 a1);
extern int4 __stdcall sub_481f90(int4 a1, int4 a2);
extern void __thiscall CharacterSprite__DispatchGoals(int4 *this, int4 a1, int4 *a2);
int4 __stdcall sub_534aa0(int4 a1, int4 a2, int4 a3);
int4 __stdcall sub_534aa0(int4 a1, int4 a2, int4 a3)

{
  int4 *this;
  xunknown4 xVar1;
  int4 iVar2;
  int4 iVar3;
  xunknown4 *pxVar4;
  xunknown4 *pxVar5;
  
  iVar2 = a3 + -1;
  if (0 < a3) {
    do {
      iVar2 = *(int4 *)(a2 + 8);
      this = (int4 *)(a1 + 4);
      if (*(int4 *)(a1 + 0xc) < iVar2) {
        iVar3 = sub_42e0b0(this,iVar2);
        sub_4efa00(this,iVar3);
      }
      iVar3 = *(int4 *)(a1 + 8);
      if (iVar3 < iVar2) {
        sub_481f90(*this + iVar3 * 4,iVar2 - iVar3);
      }
      else if (iVar2 < iVar3) {
        CharacterSprite__DispatchGoals(this,*this + iVar2 * 4,(int4 *)(iVar3 - iVar2));
      }
      *(int4 *)(a1 + 8) = iVar2;
      pxVar4 = *(xunknown4 **)(a2 + 4);
      pxVar5 = (xunknown4 *)*this;
      if (0 < iVar2) {
        do {
          xVar1 = *pxVar4;
          pxVar4 = pxVar4 + 1;
          *pxVar5 = xVar1;
          pxVar5 = pxVar5 + 1;
          iVar2 = iVar2 + -1;
        } while (iVar2 != 0);
      }
      *(xunknown4 *)(a1 + 0x10) = *(xunknown4 *)(a2 + 0x10);
      *(xunknown4 *)(a1 + 0x14) = *(xunknown4 *)(a2 + 0x14);
      *(xunknown4 *)(a1 + 0x18) = *(xunknown4 *)(a2 + 0x18);
      *(xunknown4 *)(a1 + 0x1c) = *(xunknown4 *)(a2 + 0x1c);
      *(xunknown2 *)(a1 + 0x20) = *(xunknown2 *)(a2 + 0x20);
      a3 = a3 + -1;
      a1 = a1 + 0x24;
      a2 = a2 + 0x24;
    } while (a3 != 0);
    iVar2 = 0;
  }
  return iVar2;
}

/* 534b80 */
extern void __thiscall CharacterSprite__DispatchGoals(int4 *this, int4 a1, int4 *a2);
extern int4 __stdcall sub_49f220(int4 a1, int4 a2, int4 a3);
extern void __cdecl PetzDelete(void *a1);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __stdcall sub_534e10(int4 a1, int4 a2);
extern int4 __thiscall sub_434070(int4 *this, int4 a1);
extern int4 __stdcall sub_481f90(int4 a1, int4 a2);
int4 __thiscall sub_534b80(int4 *this, int4 a1);
#define piStack_10 (*(int4 **)(_stk+0))
#define piStack_c (*(int4 **)(_stk+4))
#define piStack_8 (*(int4 **)(_stk+8))
#define piStack_4 (*(int4 **)(_stk+12))
int4 __thiscall sub_534b80(int4 *this, int4 a1)

{
  char _stk[16] __attribute__((aligned(4)));

  int4 iVar1;
  int4 *piVar2;
  int4 **ppiVar3;
  int4 iVar4;
  int4 *a1_00;
  int4 *this_00;




  
  iVar4 = a1;
  if (this[2] < a1) {
    piVar2 = (int4 *)(this[2] * 2);
    piStack_10 = piVar2;
    piStack_c = (int4 *)a1;
    a1 = 1;
    ppiVar3 = (int4 **)&a1;
    if (0 < (int4)piVar2) {
      ppiVar3 = &piStack_10;
    }
    if ((int4)*ppiVar3 < iVar4) {
      ppiVar3 = &piStack_c;
    }
    piVar2 = *ppiVar3;
    a1_00 = (int4 *)*this;
    this[2] = (int4)piVar2;
    piStack_4 = a1_00;
    iVar4 = sub_463ff0((int4)piVar2 * 0x14);
    *this = iVar4;
    sub_534e10(iVar4,this[1]);
    iVar4 = this[1];
    piVar2 = (int4 *)*this;
    if (0 < iVar4) {
      a1 = iVar4;
      while( true ) {
        piStack_8 = piVar2;
        piStack_10 = piVar2 + 5;
        iVar4 = a1_00[2];
        this_00 = piVar2 + 1;
        piStack_c = a1_00 + 5;
        sub_434070(this_00,iVar4);
        iVar1 = piVar2[2];
        if (iVar1 < iVar4) {
          sub_481f90(*this_00 + iVar1 * 4,iVar4 - iVar1);
        }
        else if (iVar4 < iVar1) {
          CharacterSprite__DispatchGoals(this_00,*this_00 + iVar4 * 4,(int4 *)(iVar1 - iVar4));
          CharacterSprite__DispatchGoals(this_00,*this_00 + iVar4 * 4,(int4 *)(piVar2[2] - iVar4));
        }
        piVar2[2] = iVar4;
        sub_49f220(*this_00,a1_00[1],iVar4);
        *(int2 *)(piStack_8 + 4) = (int2)a1_00[4];
        a1 = a1 + -1;
        if (a1 == 0) break;
        a1_00 = piStack_c;
        piVar2 = piStack_10;
      }
      a1 = 0;
      a1_00 = piStack_4;
    }
    iVar4 = this[1];
    if (iVar4 != 0) {
      piVar2 = a1_00;
      do {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar2)))((int4)(piVar2),(int4)(0));
        piVar2 = piVar2 + 5;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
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

/* 534ce0 */
extern int4 __stdcall sub_49f220(int4 a1, int4 a2, int4 a3);
extern void __cdecl PetzDelete(void *a1);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __stdcall sub_534e10(int4 a1, int4 a2);
extern int4 __thiscall sub_4ca750(int4 *this, int4 a1);
int4 __thiscall sub_534ce0(int4 *this);
#define apiStack_10 (*(int4 *(*) [3])(_stk+0))
#define piStack_4 (*(int4 **)(_stk+12))
int4 __thiscall sub_534ce0(int4 *this)

{
  char _stk[16] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 **ppiVar2;
  int4 *a1;
  int4 iVar3;
  int4 **ppiVar4;
  int4 *piVar5;


  
  piVar1 = (int4 *)(this[1] + 1);
  if (this[2] < (int4)piVar1) {
    iVar3 = this[2] * 2;
    apiStack_10[1] = (int4 *)iVar3;
    apiStack_10[2] = piVar1;
    apiStack_10[0] = (int4 *)0x1;
    ppiVar4 = apiStack_10;
    if (0 < iVar3) {
      ppiVar4 = apiStack_10 + 1;
    }
    ppiVar2 = apiStack_10 + 2;
    if ((int4)piVar1 <= (int4)*ppiVar4) {
      ppiVar2 = ppiVar4;
    }
    piVar1 = *ppiVar2;
    a1 = (int4 *)*this;
    this[2] = (int4)piVar1;
    piStack_4 = a1;
    iVar3 = sub_463ff0((int4)piVar1 * 0x14);
    *this = iVar3;
    sub_534e10(iVar3,this[1]);
    piVar1 = (int4 *)this[1];
    piVar5 = (int4 *)*this;
    if (0 < (int4)piVar1) {
      apiStack_10[0] = piVar1;
      while( true ) {
        apiStack_10[1] = (int4 *)((int4)piVar5 + 0x14);
        apiStack_10[2] = a1 + 5;
        iVar3 = a1[2];
        sub_4ca750((int4 *)((int4)piVar5 + 4),iVar3);
        sub_49f220(*(int4 *)((int4)piVar5 + 4),a1[1],*(int4 *)((int4)piVar5 + 8));
        *(int2 *)((int4)piVar5 + 0x10) = (int2)a1[4];
        apiStack_10[0] = (int4 *)((int4)apiStack_10[0] + -1);
        if (apiStack_10[0] == (int4 *)0x0) break;
        a1 = apiStack_10[2];
        piVar5 = apiStack_10[1];
      }
      apiStack_10[0] = (int4 *)0x0;
      a1 = piStack_4;
    }
    iVar3 = this[1];
    if (iVar3 != 0) {
      piVar1 = a1;
      do {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(0));
        piVar1 = piVar1 + 5;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
    if (a1 != (int4 *)0x0) {
      PetzDelete(a1);
    }
  }
  iVar3 = this[1];
  this[1] = iVar3 + 1;
  iVar3 = *this + -0x14 + (iVar3 + 1) * 0x14;
  sub_534e10(iVar3,1);
  return iVar3;
}
#undef apiStack_10
#undef piStack_4

/* 534e10 */
extern int4 __cdecl sub_463ff0(int4 a1);
int4 __stdcall sub_534e10(int4 a1, int4 a2);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __stdcall sub_534e10(int4 a1, int4 a2)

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
  for (uVar1 = (uint4)(a2 * 0x14) >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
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
      if ((xunknown4 *)a1 != (xunknown4 *)0x0) {
        *(xunknown4 *)(a1 + 4) = 0;
        *(xunknown4 *)(a1 + 8) = 0;
        *(xunknown4 *)(a1 + 0xc) = 0;
        a2 = sub_463ff0(0);
        *(int4 *)(a1 + 4) = a2;
        *(xunknown4 *)a1 = A(0x5bf464);
      }
      a1 = a1 + 0x14;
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

/* 534eb0 */
int4 __stdcall sub_534eb0(int4 a1, int4 a2);
int4 __stdcall sub_534eb0(int4 a1, int4 a2)

{
  int4 iVar1;
  
  iVar1 = a2 + -1;
  if (a2 != 0) {
    do {
      iVar1 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)((code *)**(xunknown4 **)a1)))((int4)((int4 *)a1),(int4)(0));
      a1 = a1 + 0x14;
      a2 = a2 + -1;
    } while (a2 != 0);
  }
  return iVar1;
}

/* 534ee0 */
extern int4 __cdecl sub_5352f0(int4 a1, int4 a2);
extern int4 __thiscall sub_4efa00(int4 *this, int4 a1);
int4 __stdcall sub_534ee0(int4 a1, int4 a2, int4 a3);
#define aiStack_10 (*(int4 (*) [3])(_stk+0))
#define iStack_4 (*(int4 *)(_stk+12))
int4 __stdcall sub_534ee0(int4 a1, int4 a2, int4 a3)

{
  char _stk[16] __attribute__((aligned(4)));

  int4 *this;
  xunknown4 xVar1;
  int4 iVar2;
  int4 iVar3;
  int4 *piVar4;
  xunknown4 *pxVar5;
  int4 iVar6;
  xunknown4 *pxVar7;


  
  iVar2 = a3 + -1;
  if (0 < a3) {
    do {
      iVar2 = *(int4 *)(a2 + 8);
      iStack_4 = a1;
      this = (int4 *)(a1 + 4);
      if (*(int4 *)(a1 + 0xc) < iVar2) {
        aiStack_10[0] = *(int4 *)(a1 + 0xc) * 2;
        aiStack_10[2] = iVar2;
        aiStack_10[1] = 1;
        iVar3 = sub_5352f0((int4)(aiStack_10 + 1),(int4)aiStack_10);
        piVar4 = (int4 *)sub_5352f0((int4)(aiStack_10 + 2),iVar3);
        sub_4efa00(this,*piVar4);
      }
      iVar3 = *(int4 *)(a1 + 8);
      if (iVar3 < iVar2) {
        pxVar5 = (xunknown4 *)(*this + iVar3 * 4);
        for (iVar6 = iVar2 - iVar3; iVar6 != 0; iVar6 = iVar6 + -1) {
          *pxVar5 = 0;
          pxVar5 = pxVar5 + 1;
        }
      }
      else {
        iStack_4 = a1;
        if (iVar2 < iVar3) {
          iStack_4 = iVar3 - iVar2;
          iStack_4 = a1;
        }
      }
      *(int4 *)(a1 + 8) = iVar2;
      pxVar5 = *(xunknown4 **)(a2 + 4);
      pxVar7 = (xunknown4 *)*this;
      if (0 < iVar2) {
        do {
          xVar1 = *pxVar5;
          pxVar5 = pxVar5 + 1;
          *pxVar7 = xVar1;
          pxVar7 = pxVar7 + 1;
          iVar2 = iVar2 + -1;
        } while (iVar2 != 0);
      }
      a3 = a3 + -1;
      *(xunknown2 *)(iStack_4 + 0x10) = *(xunknown2 *)(a2 + 0x10);
      a1 = a1 + 0x14;
      a2 = a2 + 0x14;
    } while (a3 != 0);
    iVar2 = 0;
  }
  return iVar2;
}
#undef aiStack_10
#undef iStack_4

/* 534fc0 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __stdcall sub_4ef960(int4 a1, int4 a2);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_534fc0(int4 *this, int4 a1);
#define iStack_8 (*(int4 *)(_stk+0))
#define iStack_4 (*(int4 *)(_stk+4))
int4 __thiscall sub_534fc0(int4 *this, int4 a1)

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
    sub_4ef960(iVar4,this[1]);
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
