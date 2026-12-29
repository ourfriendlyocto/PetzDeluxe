#include "petz.h"

/* 5139a0 */
bool __thiscall Plan__op(int4 *this, int4 *a1);
bool __thiscall Plan__op(int4 *this, int4 *a1)

{
  if ((this[4] == a1[4]) && (this[2] == a1[2])) {
    return true;
  }
  return false;
}

/* 51afd0 */
int4 __thiscall Plan__ctor_51afd0(int4 *this);
int4 __thiscall Plan__ctor_51afd0(int4 *this)

{
  this[1] = 0;
  this[2] = A(0x64f518);
  this[3] = -1;
  this[4] = 0x44454620;
  this[5] = -1;
  *this = A(0x5bf1d4);
  return (int4)this;
}

/* 51b000 */
int4 __thiscall Plan__ctor_51b000(int4 *this, int4 a1, char *a2, uint4 a3);
int4 __thiscall Plan__ctor_51b000(int4 *this, int4 a1, char *a2, uint4 a3)

{
  this[2] = (int4)a2;
  this[1] = 0;
  this[3] = -1;
  this[4] = a3;
  this[5] = a1;
  *this = A(0x5bf1d4);
  return (int4)this;
}

/* 51b030 */
int4 __thiscall Plan__ctor(int4 *this, int4 *a1);
int4 __thiscall Plan__ctor(int4 *this, int4 *a1)

{
  int4 *piVar1;
  int4 iVar2;
  
  piVar1 = (int4 *)a1[1];
  if (piVar1 == (int4 *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar1 + 8))))((int4)(piVar1));
  }
  this[1] = iVar2;
  *this = A(0x5b9cc0);
  this[2] = a1[2];
  this[3] = a1[3];
  this[4] = a1[4];
  this[5] = a1[5];
  *this = A(0x5bf1d4);
  return (int4)this;
}

/* 51b080 */
extern int4 __cdecl sub_463ff0(int4 a1);
int4 __thiscall Plan__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall Plan__Clone(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  xunknown4 *pxVar2;
  xunknown4 *pxVar3;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  pxVar2 = (xunknown4 *)sub_463ff0(0x18);
  pxVar3 = (xunknown4 *)0x0;
  xStack_4 = 0;
  if (pxVar2 != (xunknown4 *)0x0) {
    piVar1 = (int4 *)this[1];
    if (piVar1 != (int4 *)0x0) {
      pxVar3 = (xunknown4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar1 + 8))))((int4)(piVar1));
    }
    pxVar2[1] = pxVar3;
    *pxVar2 = A(0x5b9cc0);
    pxVar2[2] = this[2];
    pxVar2[3] = this[3];
    pxVar2[4] = this[4];
    pxVar2[5] = this[5];
    *pxVar2 = A(0x5bf1d4);
    pxVar3 = pxVar2;
  }
  *unaff_FS_OFFSET = xStack_c;
  return (int4)pxVar3;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4
