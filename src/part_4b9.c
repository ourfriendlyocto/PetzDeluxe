#include "petz.h"

/* 4b9240 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __cdecl sub_406510(int4 a1);
int4 __thiscall sub_4b9240(int4 *this, int4 a1);
#define pxStack_10 (*(xunknown4 **)(_stk+0))
#define aiStack_c (*(int4 (*) [3])(_stk+4))
int4 __thiscall sub_4b9240(int4 *this, int4 a1)

{
  char _stk[16] __attribute__((aligned(4)));

  xunknown4 xVar1;
  int4 iVar2;
  int4 *piVar3;
  xunknown4 *pxVar4;
  int4 iVar5;
  xunknown4 *pxVar6;


  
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
    pxStack_10 = (xunknown4 *)*this;
    this[2] = iVar5;
    pxVar4 = (xunknown4 *)sub_463ff0(iVar5 * 4);
    iVar5 = this[1];
    *this = (int4)pxVar4;
    for (; iVar5 != 0; iVar5 = iVar5 + -1) {
      *pxVar4 = 0;
      pxVar4 = pxVar4 + 1;
    }
    iVar5 = this[1];
    pxVar4 = (xunknown4 *)*this;
    if (0 < iVar5) {
      pxVar6 = pxStack_10;
      do {
        xVar1 = *pxVar6;
        pxVar6 = pxVar6 + 1;
        *pxVar4 = xVar1;
        pxVar4 = pxVar4 + 1;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
    sub_406510((int4)&pxStack_10);
  }
  iVar5 = this[1];
  this[1] = iVar5 + 1;
  pxVar4 = (xunknown4 *)(*this + -4 + (iVar5 + 1) * 4);
  *pxVar4 = 0;
  *pxVar4 = *(xunknown4 *)a1;
  return (int4)pxVar4;
}
#undef pxStack_10
#undef aiStack_c

/* 4b92f0 */
int4 __thiscall sub_4b92f0(int4 *this);
int4 __thiscall sub_4b92f0(int4 *this)

{
  this[2] = (int4)this;
  this[1] = (int4)this;
  this[3] = 0;
  *this = A(0x5b63b4);
  return (int4)this;
}

/* 4b9b60 */
extern void __cdecl PetzDelete(void *a1);
int4 __stdcall sub_4b9b60(int4 a1, int4 a2);
int4 __stdcall sub_4b9b60(int4 a1, int4 a2)

{
  int4 extraout_EAX=0;
  int4 iVar1;
  int4 *piVar2;
  
  piVar2 = *(int4 **)a1;
  if (a2 != 0) {
    do {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 8))))((int4)(piVar2),(int4)(0));
      piVar2 = piVar2 + 4;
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

/* 4b9ba0 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __stdcall sub_4b9460(int4 a1, int4 a2);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_4b9ba0(int4 *this, int4 a1);
#define iStack_c (*(int4 *)(_stk+0))
#define iStack_8 (*(int4 *)(_stk+4))
#define piStack_4 (*(int4 **)(_stk+8))
int4 __thiscall sub_4b9ba0(int4 *this, int4 a1)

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
    sub_4b9460(iVar3,this[1]);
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

/* 4b9cb0 */
int4 __stdcall sub_4b9cb0(int4 a1, int4 a2);
int4 __stdcall sub_4b9cb0(int4 a1, int4 a2)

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
        *(xunknown4 *)a1 = A(0x5b6400);
      }
      a1 = a1 + 0x10;
      a2 = a2 + -1;
    } while (a2 != 0);
  }
  return 0;
}

/* 4b9d00 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern void __cdecl PetzDelete(void *a1);
extern int4 __stdcall sub_4b9cb0(int4 a1, int4 a2);
int4 __thiscall sub_4b9d00(int4 *this, int4 a1);
#define iStack_c (*(int4 *)(_stk+0))
#define iStack_8 (*(int4 *)(_stk+4))
#define piStack_4 (*(int4 **)(_stk+8))
int4 __thiscall sub_4b9d00(int4 *this, int4 a1)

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
    sub_4b9cb0(iVar3,this[1]);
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

/* 4b9e30 */
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_4b9e30(int4 *this, int4 a1);
int4 __thiscall sub_4b9e30(int4 *this, int4 a1)

{
  *this = A(0x5b6430);
  if ((void *)this[1] != (void *)0x0) {
    PetzDelete((void *)this[1]);
    this[1] = 0;
  }
  this[2] = 0;
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 4b9310 */
int4 __thiscall sub_4b9310(int4 *this);
int4 __thiscall sub_4b9310(int4 *this)

{
  this[2] = (int4)this;
  this[1] = (int4)this;
  this[3] = 0;
  *this = A(0x5b6400);
  return (int4)this;
}

/* 4b9330 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __stdcall sub_4b9460(int4 a1, int4 a2);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_4b9330(int4 *this);
#define aiStack_10 (*(int4 (*) [3])(_stk+0))
#define piStack_4 (*(int4 **)(_stk+12))
int4 __thiscall sub_4b9330(int4 *this)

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
    sub_4b9460(iVar1,this[1]);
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
  sub_4b9460(iVar1,1);
  return iVar1;
}
#undef aiStack_10
#undef piStack_4

/* 4b9460 */
int4 __stdcall sub_4b9460(int4 a1, int4 a2);
int4 __stdcall sub_4b9460(int4 a1, int4 a2)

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
        *(xunknown4 *)a1 = A(0x5b57ec);
      }
      a1 = a1 + 0x10;
      a2 = a2 + -1;
    } while (a2 != 0);
  }
  return 0;
}

/* 4b94b0 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern void __cdecl PetzDelete(void *a1);
extern int4 __stdcall sub_4b95c0(int4 a1, int4 a2);
int4 __thiscall sub_4b94b0(int4 *this, int4 a1);
#define iStack_c (*(int4 *)(_stk+0))
#define iStack_8 (*(int4 *)(_stk+4))
#define piStack_4 (*(int4 **)(_stk+8))
int4 __thiscall sub_4b94b0(int4 *this, int4 a1)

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
    sub_4b95c0(iVar3,this[1]);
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

/* 4b95c0 */
int4 __stdcall sub_4b95c0(int4 a1, int4 a2);
int4 __stdcall sub_4b95c0(int4 a1, int4 a2)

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
        *(xunknown4 *)a1 = A(0x5b63b4);
      }
      a1 = a1 + 0x10;
      a2 = a2 + -1;
    } while (a2 != 0);
  }
  return 0;
}

/* 4b9610 */
extern int4 __stdcall sub_48ad00(int4 a1, int4 a2);
extern int4 __stdcall sub_49f220(int4 a1, int4 a2, int4 a3);
extern int4 __thiscall sub_4efa00(int4 *this, int4 a1);
extern void __cdecl PetzDelete(void *a1);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall Host__GetHostList(int4 *this, int4 *a1, int4 *a2, int4 a3);
extern int4 __thiscall sub_42e0b0(int4 *this, int4 a1);
extern int4 __stdcall sub_481f90(int4 a1, int4 a2);
int4 __cdecl sub_4b9610(int4 a1, int4 a2, int4 a3, int4 a4);
#define pvStack_18 (*(void **)(_stk+0))
#define iStack_14 (*(int4 *)(_stk+4))
#define xStack_10 (*(xunknown4 *)(_stk+8))
#define xStack_c (*(xunknown4 *)(_stk+12))
#define xStack_8 (*(xunknown4 *)(_stk+16))
#define xStack_4 (*(xunknown4 *)(_stk+20))
int4 __cdecl sub_4b9610(int4 a1, int4 a2, int4 a3, int4 a4)

{
  char _stk[24] __attribute__((aligned(4)));

  int4 iVar1;
  xunknown4 xVar2;
  int4 iVar3;
  int4 iVar4;
  uint4 a3_00;
  int4 *piVar5;
  xunknown4 *pxVar6;
  int4 iVar7;
  int4 iVar8;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;






  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  iVar8 = 0;
  pvStack_18 = (void *)0x0;
  iStack_14 = 0;
  xStack_10 = 0;
  pvStack_18 = (void *)sub_463ff0(0);
  iVar3 = a2;
  xStack_4 = 0;
  a3_00 = a4;
  if ((a4 & 0x10U) != 0) {
    a3_00 = a4 ^ 0x10;
    *(xunknown4 *)(a2 + 4) = 0;
  }
  iVar1 = *(int4 *)(a2 + 4);
  Host__GetHostList((int4 *)a1,(int4 *)&pvStack_18,(int4 *)a3,a3_00);
  if (iStack_14 != 0) {
    iVar7 = iStack_14 + *(int4 *)(iVar3 + 4);
    iVar4 = *(int4 *)(iVar3 + 4) * 2;
    a4 = iVar4;
    a2 = iVar7;
    piVar5 = &a4;
    if (iVar4 <= iVar7) {
      piVar5 = &a2;
    }
    iVar7 = *piVar5;
    if (*(int4 *)(iVar3 + 8) < iVar7) {
      a4 = *(int4 *)iVar3;
      *(int4 *)(iVar3 + 8) = iVar7;
      pxVar6 = (xunknown4 *)sub_463ff0(iVar7 * 4);
      iVar7 = *(int4 *)(iVar3 + 4);
      *(xunknown4 **)iVar3 = pxVar6;
      for (; iVar7 != 0; iVar7 = iVar7 + -1) {
        *pxVar6 = 0;
        pxVar6 = pxVar6 + 1;
      }
      sub_49f220(*(int4 *)iVar3,a4,*(int4 *)(iVar3 + 4));
      sub_48ad00((int4)&a4,*(int4 *)(iVar3 + 4));
    }
    if (0 < iStack_14) {
      do {
        iVar7 = *(int4 *)(iVar3 + 4) + 1;
        xVar2 = *(xunknown4 *)((int4)pvStack_18 + iVar8 * 4);
        if (*(int4 *)(iVar3 + 8) < iVar7) {
          iVar7 = sub_42e0b0((int4 *)iVar3,iVar7);
          sub_4efa00((int4 *)iVar3,iVar7);
        }
        iVar7 = *(int4 *)(iVar3 + 4) + 1;
        *(int4 *)(iVar3 + 4) = iVar7;
        pxVar6 = (xunknown4 *)(*(int4 *)iVar3 + -4 + iVar7 * 4);
        sub_481f90((int4)pxVar6,1);
        *pxVar6 = xVar2;
        iVar8 = iVar8 + 1;
      } while (iVar8 < iStack_14);
    }
  }
  iVar3 = *(int4 *)(iVar3 + 4);
  xStack_4 = 0xffffffff;
  if (pvStack_18 != (void *)0x0) {
    PetzDelete(pvStack_18);
  }
  *unaff_FS_OFFSET = xStack_c;
  return iVar3 - iVar1;
}
#undef pvStack_18
#undef iStack_14
#undef xStack_10
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4b9780 */
extern int4 __thiscall sub_481e80(int4 *this, int4 a1);
extern int4 __stdcall sub_4eaa20(int4 a1, int4 a2);
extern int4 __stdcall sub_4b9b60(int4 a1, int4 a2);
extern int4 __thiscall sub_4b9d00(int4 *this, int4 a1);
extern void __thiscall XDLink__Detach(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall Host__GetHostList(int4 *this, int4 *a1, int4 *a2, int4 a3);
extern int4 __stdcall sub_4b9cb0(int4 a1, int4 a2);
int4 __cdecl sub_4b9780(int4 a1, int4 a2, int4 a3, int4 a4);
#define pvStack_28 (*(void **)(_stk+0))
#define iStack_24 (*(int4 *)(_stk+4))
#define xStack_20 (*(xunknown4 *)(_stk+8))
#define iStack_1c (*(int4 *)(_stk+12))
#define piStack_18 (*(int4 **)(_stk+16))
#define piStack_14 (*(int4 **)(_stk+20))
#define iStack_10 (*(int4 *)(_stk+24))
#define xStack_c (*(xunknown4 *)(_stk+28))
#define xStack_8 (*(xunknown4 *)(_stk+32))
#define xStack_4 (*(xunknown4 *)(_stk+36))
int4 __cdecl sub_4b9780(int4 a1, int4 a2, int4 a3, int4 a4)

{
  char _stk[40] __attribute__((aligned(4)));

  int4 iVar1;
  int4 iVar2;
  int4 *piVar3;
  int4 iVar4;
  int4 iVar5;
  uint4 a3_00;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;










  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  pvStack_28 = (void *)0x0;
  iStack_24 = 0;
  xStack_20 = 0;
  pvStack_28 = (void *)sub_463ff0(0);
  iVar2 = a2;
  xStack_4 = 0;
  a3_00 = a4;
  if ((a4 & 0x10U) != 0) {
    a3_00 = a4 ^ 0x10;
    sub_4eaa20(*(int4 *)a2,*(int4 *)(a2 + 4));
    *(xunknown4 *)(iVar2 + 4) = 0;
  }
  iVar1 = *(int4 *)(iVar2 + 4);
  Host__GetHostList((int4 *)a1,(int4 *)&pvStack_28,(int4 *)a3,a3_00);
  if (iStack_24 != 0) {
    iVar4 = iStack_24 + *(int4 *)(iVar2 + 4);
    iVar5 = *(int4 *)(iVar2 + 4) * 2;
    a4 = iVar5;
    a2 = iVar4;
    piVar3 = &a4;
    if (iVar5 <= iVar4) {
      piVar3 = &a2;
    }
    iVar4 = *piVar3;
    if (*(int4 *)(iVar2 + 8) < iVar4) {
      a4 = *(int4 *)iVar2;
      *(int4 *)(iVar2 + 8) = iVar4;
      iVar4 = sub_463ff0(iVar4 << 4);
      *(int4 *)iVar2 = iVar4;
      sub_4b9cb0(iVar4,*(int4 *)(iVar2 + 4));
      iVar4 = *(int4 *)(iVar2 + 4);
      if (0 < iVar4) {
        piVar3 = *(int4 **)iVar2;
        iVar5 = a4;
        do {
          sub_481e80(piVar3,*(int4 *)(iVar5 + 0xc));
          iVar4 = iVar4 + -1;
          piVar3 = piVar3 + 4;
          iVar5 = iVar5 + 0x10;
        } while (iVar4 != 0);
      }
      sub_4b9b60((int4)&a4,*(int4 *)(iVar2 + 4));
    }
    iVar4 = 0;
    if (0 < iStack_24) {
      do {
        piStack_14 = &iStack_1c;
        piStack_18 = &iStack_1c;
        iVar5 = *(int4 *)((int4)pvStack_28 + iVar4 * 4);
        (*(uint1*)((char*)&xStack_4+0)) = 1;
        (*(uint1*)((char*)&xStack_4+0)) = 1;
        iStack_10 = 0;
        iStack_1c = A(0x5b6400);
        sub_481e80(&iStack_1c,iVar5);
        iVar5 = *(int4 *)(iVar2 + 4);
        (*(uint1*)((char*)&xStack_4+0)) = 2;
        xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),2);
        sub_4b9d00((int4 *)iVar2,iVar5 + 1);
        iVar5 = *(int4 *)(iVar2 + 4) + 1;
        *(int4 *)(iVar2 + 4) = iVar5;
        piVar3 = (int4 *)(iVar5 * 0x10 + -0x10 + *(int4 *)iVar2);
        sub_4b9cb0((int4)piVar3,1);
        sub_481e80(piVar3,iStack_10);
        iStack_1c = A(0x5a76ac);
        if (piStack_18 != &iStack_1c) {
          XDLink__Detach(&iStack_1c);
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < iStack_24);
    }
  }
  iVar2 = *(int4 *)(iVar2 + 4);
  xStack_4 = 0xffffffff;
  if (pvStack_28 != (void *)0x0) {
    PetzDelete(pvStack_28);
  }
  *unaff_FS_OFFSET = xStack_c;
  return iVar2 - iVar1;
}
#undef pvStack_28
#undef iStack_24
#undef xStack_20
#undef iStack_1c
#undef piStack_18
#undef piStack_14
#undef iStack_10
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4b9970 */
extern int4 __thiscall sub_481e80(int4 *this, int4 a1);
extern int4 __stdcall sub_4eaa20(int4 a1, int4 a2);
extern int4 __stdcall sub_4b9460(int4 a1, int4 a2);
extern int4 __stdcall sub_4b9b60(int4 a1, int4 a2);
extern int4 __thiscall sub_4b9ba0(int4 *this, int4 a1);
extern void __thiscall XDLink__Detach(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall Host__GetHostList(int4 *this, int4 *a1, int4 *a2, int4 a3);
int4 __cdecl sub_4b9970(int4 a1, int4 a2, int4 a3, int4 a4);
#define pvStack_28 (*(void **)(_stk+0))
#define iStack_24 (*(int4 *)(_stk+4))
#define xStack_20 (*(xunknown4 *)(_stk+8))
#define iStack_1c (*(int4 *)(_stk+12))
#define piStack_18 (*(int4 **)(_stk+16))
#define piStack_14 (*(int4 **)(_stk+20))
#define iStack_10 (*(int4 *)(_stk+24))
#define xStack_c (*(xunknown4 *)(_stk+28))
#define xStack_8 (*(xunknown4 *)(_stk+32))
#define xStack_4 (*(xunknown4 *)(_stk+36))
int4 __cdecl sub_4b9970(int4 a1, int4 a2, int4 a3, int4 a4)

{
  char _stk[40] __attribute__((aligned(4)));

  int4 iVar1;
  int4 iVar2;
  int4 *piVar3;
  int4 iVar4;
  int4 iVar5;
  uint4 a3_00;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;










  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  pvStack_28 = (void *)0x0;
  iStack_24 = 0;
  xStack_20 = 0;
  pvStack_28 = (void *)sub_463ff0(0);
  iVar2 = a2;
  xStack_4 = 0;
  a3_00 = a4;
  if ((a4 & 0x10U) != 0) {
    a3_00 = a4 ^ 0x10;
    sub_4eaa20(*(int4 *)a2,*(int4 *)(a2 + 4));
    *(xunknown4 *)(iVar2 + 4) = 0;
  }
  iVar1 = *(int4 *)(iVar2 + 4);
  Host__GetHostList((int4 *)a1,(int4 *)&pvStack_28,(int4 *)a3,a3_00);
  if (iStack_24 != 0) {
    iVar4 = iStack_24 + *(int4 *)(iVar2 + 4);
    iVar5 = *(int4 *)(iVar2 + 4) * 2;
    a4 = iVar5;
    a2 = iVar4;
    piVar3 = &a4;
    if (iVar5 <= iVar4) {
      piVar3 = &a2;
    }
    iVar4 = *piVar3;
    if (*(int4 *)(iVar2 + 8) < iVar4) {
      a4 = *(int4 *)iVar2;
      *(int4 *)(iVar2 + 8) = iVar4;
      iVar4 = sub_463ff0(iVar4 << 4);
      *(int4 *)iVar2 = iVar4;
      sub_4b9460(iVar4,*(int4 *)(iVar2 + 4));
      iVar4 = *(int4 *)(iVar2 + 4);
      if (0 < iVar4) {
        piVar3 = *(int4 **)iVar2;
        iVar5 = a4;
        do {
          sub_481e80(piVar3,*(int4 *)(iVar5 + 0xc));
          iVar4 = iVar4 + -1;
          piVar3 = piVar3 + 4;
          iVar5 = iVar5 + 0x10;
        } while (iVar4 != 0);
      }
      sub_4b9b60((int4)&a4,*(int4 *)(iVar2 + 4));
    }
    iVar4 = 0;
    if (0 < iStack_24) {
      do {
        piStack_14 = &iStack_1c;
        piStack_18 = &iStack_1c;
        iVar5 = *(int4 *)((int4)pvStack_28 + iVar4 * 4);
        (*(uint1*)((char*)&xStack_4+0)) = 1;
        (*(uint1*)((char*)&xStack_4+0)) = 1;
        iStack_10 = 0;
        iStack_1c = A(0x5b57ec);
        sub_481e80(&iStack_1c,iVar5);
        iVar5 = *(int4 *)(iVar2 + 4);
        (*(uint1*)((char*)&xStack_4+0)) = 2;
        xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),2);
        sub_4b9ba0((int4 *)iVar2,iVar5 + 1);
        iVar5 = *(int4 *)(iVar2 + 4) + 1;
        *(int4 *)(iVar2 + 4) = iVar5;
        piVar3 = (int4 *)(iVar5 * 0x10 + -0x10 + *(int4 *)iVar2);
        sub_4b9460((int4)piVar3,1);
        sub_481e80(piVar3,iStack_10);
        iStack_1c = A(0x5a76ac);
        if (piStack_18 != &iStack_1c) {
          XDLink__Detach(&iStack_1c);
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < iStack_24);
    }
  }
  iVar2 = *(int4 *)(iVar2 + 4);
  xStack_4 = 0xffffffff;
  if (pvStack_28 != (void *)0x0) {
    PetzDelete(pvStack_28);
  }
  *unaff_FS_OFFSET = xStack_c;
  return iVar2 - iVar1;
}
#undef pvStack_28
#undef iStack_24
#undef xStack_20
#undef iStack_1c
#undef piStack_18
#undef piStack_14
#undef iStack_10
#undef xStack_c
#undef xStack_8
#undef xStack_4
