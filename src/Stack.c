#include "petz.h"

/* 48d4d0 */
int4 __thiscall Stack__ctor(int4 *this);
int4 __thiscall Stack__ctor(int4 *this)

{
  int4 *piVar1;
  int4 iVar2;
  
  this[0x22] = -1;
  this[0x23] = -1;
  *this = A(0x5ab464);
  this[0x24] = 0;
  this[0x26] = 0;
  this[0x25] = 0;
  this[0x21] = 0;
  this[0x27] = 0;
  this[1] = 0;
  piVar1 = this + 0xc;
  iVar2 = 10;
  do {
    piVar1[-10] = 0;
    *piVar1 = 0;
    piVar1 = piVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return (int4)this;
}

/* 48d5c0 */
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
void __thiscall Stack__dtor(int4 *this);
void __thiscall Stack__dtor(int4 *this)

{
  int4 *extraout_ECX=0;
  int4 *extraout_ECX_00=0;
  int4 *this_00;
  int4 iVar1;
  int4 *piVar2;
  
  iVar1 = 0;
  *this = A(0x5ab464);
  this_00 = this;
  if (0 < this[1]) {
    piVar2 = this + 0xc;
    do {
      if ((void *)piVar2[-10] != (void *)0x0) {
        PetzDelete((void *)piVar2[-10]);
        piVar2[-10] = 0;
        this_00 = extraout_ECX;
      }
      if ((void *)*piVar2 != (void *)0x0) {
        PetzDelete((void *)*piVar2);
        *piVar2 = 0;
        this_00 = extraout_ECX_00;
      }
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar1 < this[1]);
  }
  if (this[0x21] != 0) {
    AffinityDescriptor__dtor(this_00);
  }
  if ((void *)this[0x27] != (void *)0x0) {
    PetzDelete((void *)this[0x27]);
    this[0x27] = 0;
  }
  return;
}

/* 48d650 */
extern int4 __cdecl sub_463ff0(int4 a1);
void __thiscall Stack__InitStack(int4 *this, int4 a1);
void __thiscall Stack__InitStack(int4 *this, int4 a1)

{
  int4 iVar1;
  
  iVar1 = sub_463ff0(a1 * 4);
  this[0x25] = a1;
  this[0x27] = iVar1;
  return;
}

/* 48d680 */
void __thiscall Stack__Skip(int4 *this, int4 a1);
void __thiscall Stack__Skip(int4 *this, int4 a1)

{
  int4 iVar1;
  int4 iVar2;
  
  if (0 < a1) {
    do {
      iVar1 = this[0x26];
      iVar2 = *(int4 *)(this[0x27] + iVar1 * 4);
      this[0x26] = iVar1 + 1;
      if (iVar2 == 0x4000002f) {
        this[0x26] = iVar1 + 3;
      }
      a1 = a1 + -1;
    } while (a1 != 0);
  }
  return;
}

/* 48d6c0 */
int4 __thiscall Stack__ResolveRand(int4 *this);
int4 __thiscall Stack__ResolveRand(int4 *this)

{
  int4 iVar1;
  int4 iVar2;
  int4 iVar3;
  
  iVar3 = this[0x26];
  this[0x26] = iVar3 + 1;
  iVar1 = iVar3 + 2;
  iVar2 = *(int4 *)(this[0x27] + -4 + iVar1 * 4);
  this[0x26] = iVar1;
  iVar1 = *(int4 *)(this[0x27] + iVar1 * 4);
  this[0x26] = iVar3 + 3;
  iVar3 = (iVar1 - iVar2) + 1;
  if (iVar3 < 0) {
    iVar2 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    return (int4)(CONCAT44(iVar2 >> 0x1f,iVar2 >> 2) % (int8)iVar3) + iVar1;
  }
  if (iVar3 < 1) {
    iVar3 = 1;
  }
  iVar1 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
  return (int4)(CONCAT44(iVar1 >> 0x1f,iVar1 >> 2) % (int8)iVar3) + iVar2;
}

/* 48d730 */
void __thiscall Stack__Compress(int4 *this);
void __thiscall Stack__Compress(int4 *this)

{
  int4 iVar1;
  xunknown4 xVar2;
  xunknown4 *pxVar3;
  int4 iVar4;
  xunknown4 *pxVar5;
  
  iVar1 = this[0x26];
  if (iVar1 != 0) {
    pxVar3 = (xunknown4 *)this[0x27];
    iVar4 = this[0x24] - iVar1;
    pxVar5 = pxVar3 + iVar1;
    if (0 < iVar4) {
      do {
        xVar2 = *pxVar5;
        pxVar5 = pxVar5 + 1;
        *pxVar3 = xVar2;
        pxVar3 = pxVar3 + 1;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
    iVar1 = this[0x26];
    this[0x26] = 0;
    this[0x24] = this[0x24] - iVar1;
  }
  return;
}

/* 48d780 */
extern int4 __cdecl sub_463ff0(int4 a1);
void __thiscall Stack__SaveState(int4 *this);
void __thiscall Stack__SaveState(int4 *this)

{
  int4 iVar1;
  uint4 uVar2;
  int4 *piVar3;
  xunknown4 *pxVar4;
  int4 *piVar5;
  xunknown4 *pxVar6;
  
  iVar1 = sub_463ff0(0x48);
  this[this[1] + 2] = iVar1;
  piVar3 = this + 0x16;
  piVar5 = (int4 *)this[this[1] + 2];
  for (iVar1 = 0x12; iVar1 != 0; iVar1 = iVar1 + -1) {
    *piVar5 = *piVar3;
    piVar3 = piVar3 + 1;
    piVar5 = piVar5 + 1;
  }
  iVar1 = sub_463ff0(this[0x24] << 2);
  this[this[1] + 0xc] = iVar1;
  pxVar4 = (xunknown4 *)this[0x27];
  pxVar6 = (xunknown4 *)this[this[1] + 0xc];
  for (uVar2 = this[0x24] & 0x3fffffff; uVar2 != 0; uVar2 = uVar2 - 1) {
    *pxVar6 = *pxVar4;
    pxVar4 = pxVar4 + 1;
    pxVar6 = pxVar6 + 1;
  }
  for (iVar1 = 0; iVar1 != 0; iVar1 = iVar1 + -1) {
    *(xunknown1 *)pxVar6 = *(xunknown1 *)pxVar4;
    pxVar4 = (xunknown4 *)((int4)pxVar4 + 1);
    pxVar6 = (xunknown4 *)((int4)pxVar6 + 1);
  }
  this[1] = this[1] + 1;
  return;
}

/* 48d7f0 */
extern void __cdecl PetzDelete(void *a1);
void __thiscall Stack__RestoreState(int4 *this);
void __thiscall Stack__RestoreState(int4 *this)

{
  int4 iVar1;
  uint4 uVar2;
  int4 iVar3;
  int4 *piVar4;
  xunknown4 *pxVar5;
  int4 *piVar6;
  xunknown4 *pxVar7;
  
  iVar3 = this[1];
  this[1] = iVar3 + -1;
  piVar4 = (int4 *)this[iVar3 + 1];
  piVar6 = this + 0x16;
  for (iVar1 = 0x12; iVar1 != 0; iVar1 = iVar1 + -1) {
    *piVar6 = *piVar4;
    piVar4 = piVar4 + 1;
    piVar6 = piVar6 + 1;
  }
  iVar3 = this[1];
  if ((void *)this[iVar3 + 2] != (void *)0x0) {
    PetzDelete((void *)this[iVar3 + 2]);
    this[iVar3 + 2] = 0;
  }
  pxVar5 = (xunknown4 *)this[this[1] + 0xc];
  pxVar7 = (xunknown4 *)this[0x27];
  for (uVar2 = this[0x24] & 0x3fffffff; uVar2 != 0; uVar2 = uVar2 - 1) {
    *pxVar7 = *pxVar5;
    pxVar5 = pxVar5 + 1;
    pxVar7 = pxVar7 + 1;
  }
  for (iVar3 = 0; iVar3 != 0; iVar3 = iVar3 + -1) {
    *(xunknown1 *)pxVar7 = *(xunknown1 *)pxVar5;
    pxVar5 = (xunknown4 *)((int4)pxVar5 + 1);
    pxVar7 = (xunknown4 *)((int4)pxVar7 + 1);
  }
  iVar3 = this[1];
  if ((void *)this[iVar3 + 0xc] != (void *)0x0) {
    PetzDelete((void *)this[iVar3 + 0xc]);
    this[iVar3 + 0xc] = 0;
  }
  return;
}

/* 48d870 */
void __thiscall Stack__InsertElement(int4 *this, int4 a1, int4 a2);
void __thiscall Stack__InsertElement(int4 *this, int4 a1, int4 a2)

{
  ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7388)))((int4)(this[0x27] + 4 + a2 * 4),(int4)(this[0x27] + a2 * 4),(int4)((a2 * 0x3fffffff + this[0x24]) * 4));
  this[0x24] = this[0x24] + 1;
  *(int4 *)(this[0x27] + a2 * 4) = a1;
  return;
}
