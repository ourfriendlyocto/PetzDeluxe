#include "petz.h"

/* 41de00 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __stdcall sub_41e140(int4 a1, int4 a2);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_41de00(int4 *this, int4 a1);
int4 __thiscall sub_41de00(int4 *this, int4 a1)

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
  iVar1 = sub_463ff0(a1 * 0x430);
  *this = iVar1;
  sub_41e140(iVar1,this[1]);
  iVar1 = this[1];
  if (0 < iVar1) {
    pxVar2 = (xunknown4 *)*this;
    pxVar4 = a1_00;
    do {
      iVar1 = iVar1 + -1;
      pxVar5 = pxVar4;
      pxVar6 = pxVar2;
      for (iVar3 = 0x10c; iVar3 != 0; iVar3 = iVar3 + -1) {
        *pxVar6 = *pxVar5;
        pxVar5 = pxVar5 + 1;
        pxVar6 = pxVar6 + 1;
      }
      pxVar2 = pxVar2 + 0x10c;
      pxVar4 = pxVar4 + 0x10c;
    } while (iVar1 != 0);
  }
  if (a1_00 != (xunknown4 *)0x0) {
    PetzDelete(a1_00);
  }
  return (int4)this;
}

/* 41de80 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __stdcall sub_41e140(int4 a1, int4 a2);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_41de80(int4 *this);
#define aiStack_10 (*(int4 (*) [3])(_stk+0))
#define pxStack_4 (*(xunknown4 **)(_stk+12))
int4 __thiscall sub_41de80(int4 *this)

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
    iVar1 = sub_463ff0(iVar1 * 0x430);
    *this = iVar1;
    sub_41e140(iVar1,this[1]);
    iVar1 = this[1];
    if (0 < iVar1) {
      pxVar3 = (xunknown4 *)*this;
      do {
        iVar1 = iVar1 + -1;
        pxVar6 = a1;
        pxVar7 = pxVar3;
        for (iVar4 = 0x10c; iVar4 != 0; iVar4 = iVar4 + -1) {
          *pxVar7 = *pxVar6;
          pxVar6 = pxVar6 + 1;
          pxVar7 = pxVar7 + 1;
        }
        pxVar3 = pxVar3 + 0x10c;
        a1 = a1 + 0x10c;
      } while (iVar1 != 0);
      a1 = pxStack_4;
    }
    if (a1 != (xunknown4 *)0x0) {
      PetzDelete(a1);
    }
  }
  iVar1 = this[1];
  this[1] = iVar1 + 1;
  iVar1 = (iVar1 + 1) * 0x430 + -0x430 + *this;
  sub_41e140(iVar1,1);
  return iVar1;
}
#undef aiStack_10
#undef pxStack_4

/* 41df60 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern void __cdecl PetzDelete(void *a1);
extern int4 __stdcall sub_41b3a0(int4 a1, int4 a2);
int4 __thiscall sub_41df60(int4 *this);
#define aiStack_10 (*(int4 (*) [3])(_stk+0))
#define piStack_4 (*(int4 **)(_stk+12))
int4 __thiscall sub_41df60(int4 *this)

{
  char _stk[16] __attribute__((aligned(4)));

  int4 iVar1;
  int4 *piVar2;
  int4 iVar3;
  int4 *piVar4;
  int4 *piVar5;


  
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
    sub_41b3a0(iVar1,this[1]);
    iVar1 = this[1];
    piVar2 = (int4 *)*this;
    if (0 < iVar1) {
      aiStack_10[0] = iVar1;
      piVar5 = piVar4;
      do {
        iVar1 = piVar5[3];
        if (iVar1 != piVar2[3]) {
          if ((int4 *)piVar2[1] != piVar2) {
            ((int4 *)piVar2[1])[2] = piVar2[2];
            *(int4 *)(piVar2[2] + 4) = piVar2[1];
            piVar2[2] = (int4)piVar2;
            piVar2[1] = (int4)piVar2;
            piVar4 = piStack_4;
          }
          piVar2[3] = iVar1;
          if (iVar1 != 0) {
            ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 4))))((int4)(piVar2),(int4)(iVar1 + 0x1408));
          }
        }
        aiStack_10[0] = aiStack_10[0] + -1;
        piVar2 = piVar2 + 4;
        piVar5 = piVar5 + 4;
      } while (aiStack_10[0] != 0);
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
  sub_41b3a0(iVar1,1);
  return iVar1;
}
#undef aiStack_10
#undef piStack_4
