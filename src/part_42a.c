#include "petz.h"

/* 42ae80 */
int4 __thiscall sub_42ae80(int4 *this, int4 a1, int4 a2);
int4 __thiscall sub_42ae80(int4 *this, int4 a1, int4 a2)

{
  int4 iVar1;
  int4 iVar2;
  
  iVar1 = this[1];
  iVar2 = *(int4 *)(a2 + 4);
  *(int4 *)a1 = *this - *(int4 *)a2;
  *(int4 *)(a1 + 4) = iVar1 - iVar2;
  return a1;
}

/* 42aea0 */
int4 __cdecl sub_42aea0(int4 a1);
int4 __cdecl sub_42aea0(int4 a1)

{
  int4 iVar1;
  
  iVar1 = a1;
  ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a7298)))((int4)(a1));
  if ((*(uint1 *)(*(int4 *)(*(int4 *)iVar1 + 4) + 8 + iVar1) & 1) == 0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a72a0)))((int4)((int4 *)iVar1),(int4)((int4)&a1));
    if ((char)a1 != ',') {
      ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7288)))((int4)((int4 *)iVar1),(int4)(a1));
    }
  }
  return iVar1;
}

/* 42afd0 */
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_42afd0(int4 *this, int4 a1);
int4 __thiscall sub_42afd0(int4 *this, int4 a1)

{
  *this = A(0x5a89f4);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 42a000 */
extern int4 __stdcall sub_42de60(int4 a1, int4 a2);
extern int4 __thiscall XDib__GetBitmap(int4 *this);
int4 __thiscall sub_42a000(int4 *this, int4 a1);
#define iStack_4 (*(int4 *)(_stk+0))
int4 __thiscall sub_42a000(int4 *this, int4 a1)

{
  char _stk[4] __attribute__((aligned(4)));

  int4 iVar1;
  int4 iVar2;
  int4 iVar3;
  int4 iVar4;
  xunknown4 *pxVar5;
  xunknown4 *pxVar6;

  
  sub_42de60(a1,0x12);
  iVar4 = 0;
  iStack_4 = 0;
  if (0 < this[1]) {
    do {
      iVar1 = XDib__GetBitmap((int4 *)(*this + 4 + iVar4));
      if (*this + iVar4 == 0) {
        pxVar5 = (xunknown4 *)0x0;
      }
      else {
        pxVar5 = (xunknown4 *)(*this + iVar4 + 4);
      }
      iVar4 = iVar4 + 0x110;
      pxVar6 = (xunknown4 *)(a1 + iVar1 * 0xc4);
      for (iVar2 = 0x31; iVar2 != 0; iVar2 = iVar2 + -1) {
        *pxVar6 = *pxVar5;
        pxVar5 = pxVar5 + 1;
        pxVar6 = pxVar6 + 1;
      }
      iStack_4 = iStack_4 + 1;
    } while (iStack_4 < this[1]);
  }
  iVar4 = this[4];
  iVar1 = 0;
  iStack_4 = 0;
  if (0 < iVar4) {
    do {
      iVar2 = XDib__GetBitmap((int4 *)(this[3] + 4 + iVar1));
      if (this[3] + iVar1 == 0) {
        pxVar5 = (xunknown4 *)0x0;
      }
      else {
        pxVar5 = (xunknown4 *)(this[3] + iVar1 + 4);
      }
      iVar4 = iStack_4 + 1;
      iVar1 = iVar1 + 0x128;
      pxVar6 = (xunknown4 *)(a1 + iVar2 * 0xc4);
      for (iVar3 = 0x31; iVar3 != 0; iVar3 = iVar3 + -1) {
        *pxVar6 = *pxVar5;
        pxVar5 = pxVar5 + 1;
        pxVar6 = pxVar6 + 1;
      }
      iStack_4 = iVar4;
    } while (iVar4 < this[4]);
  }
  return iVar4;
}
#undef iStack_4

/* 42acb0 */
int4 __thiscall sub_42acb0(int4 *this);
int4 __thiscall sub_42acb0(int4 *this)

{
  *(xunknown1 *)this = 0;
  this[1] = 0;
  this[2] = 0;
  this[3] = 0;
  this[4] = 0;
  this[5] = 0x3ff00000;
  return (int4)this;
}
