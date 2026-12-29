#include "petz.h"

/* 406280 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __cdecl sub_406510(int4 a1);
extern int4 __stdcall sub_4064c0(int4 a1, int4 a2);
void __thiscall PetzApp_CommandList__Push(int4 *this, int4 *a1);
#define pxStack_10 (*(xunknown4 **)(_stk+0))
#define aiStack_c (*(int4 (*) [3])(_stk+4))
void __thiscall PetzApp_CommandList__Push(int4 *this, int4 *a1)

{
  char _stk[16] __attribute__((aligned(4)));

  int4 iVar1;
  int4 *piVar2;
  xunknown4 *pxVar3;
  int4 iVar4;
  xunknown4 *pxVar5;
  xunknown4 *pxVar6;
  int4 *piVar7;
  xunknown4 *pxVar8;


  
  if (this[1] != 0) {
    piVar2 = a1;
    piVar7 = (int4 *)*this;
    for (iVar1 = 5; iVar1 != 0; iVar1 = iVar1 + -1) {
      *piVar7 = *piVar2;
      piVar2 = piVar2 + 1;
      piVar7 = piVar7 + 1;
    }
    return;
  }
  if (this[2] < 1) {
    iVar1 = this[2] * 2;
    aiStack_c[1] = iVar1;
    aiStack_c[2] = 1;
    aiStack_c[0] = 1;
    piVar2 = aiStack_c;
    if (0 < iVar1) {
      piVar2 = aiStack_c + 1;
    }
    if (*piVar2 < 1) {
      piVar2 = aiStack_c + 2;
    }
    iVar1 = *piVar2;
    pxStack_10 = (xunknown4 *)*this;
    this[2] = iVar1;
    iVar1 = sub_463ff0(iVar1 * 0x14);
    *this = iVar1;
    sub_4064c0(iVar1,this[1]);
    iVar1 = this[1];
    if (0 < iVar1) {
      pxVar3 = (xunknown4 *)*this;
      pxVar5 = pxStack_10;
      do {
        iVar1 = iVar1 + -1;
        pxVar6 = pxVar5;
        pxVar8 = pxVar3;
        for (iVar4 = 5; iVar4 != 0; iVar4 = iVar4 + -1) {
          *pxVar8 = *pxVar6;
          pxVar6 = pxVar6 + 1;
          pxVar8 = pxVar8 + 1;
        }
        pxVar3 = pxVar3 + 5;
        pxVar5 = pxVar5 + 5;
      } while (iVar1 != 0);
    }
    sub_406510((int4)&pxStack_10);
  }
  iVar1 = this[1];
  this[1] = iVar1 + 1;
  piVar2 = (int4 *)(*this + -0x14 + (iVar1 + 1) * 0x14);
  sub_4064c0((int4)piVar2,1);
  piVar7 = a1;
  for (iVar1 = 5; iVar1 != 0; iVar1 = iVar1 + -1) {
    *piVar2 = *piVar7;
    piVar7 = piVar7 + 1;
    piVar2 = piVar2 + 1;
  }
  return;
}
#undef pxStack_10
#undef aiStack_c

/* 482160 */
extern void __cdecl PetzDelete(void *a1);
void __thiscall PetzApp_CommandList__dtor(int4 *this);
void __thiscall PetzApp_CommandList__dtor(int4 *this)

{
  if ((void *)*this != (void *)0x0) {
    PetzDelete((void *)*this);
    *this = 0;
  }
  return;
}
