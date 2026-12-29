#include "petz.h"

/* 4f6850 */
void __thiscall State__dtor(int4 *this);
void __thiscall State__dtor(int4 *this)

{
  int4 *piVar1;
  
  *this = A(0x5b9cc0);
  piVar1 = (int4 *)this[1];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[1] = 0;
  }
  return;
}

/* 518eb0 */
bool __thiscall State__op(int4 *this, int4 *a1);
bool __thiscall State__op(int4 *this, int4 *a1)

{
  if (((int2)this[4] == (int2)a1[4]) && (this[3] == a1[3])) {
    return true;
  }
  return false;
}

/* 524990 */
int4 __thiscall State__ctor_524990(int4 *this);
int4 __thiscall State__ctor_524990(int4 *this)

{
  this[1] = 0;
  this[2] = -1;
  this[3] = 0x44454620;
  *(xunknown2 *)(this + 4) = 25000;
  *this = A(0x5bf354);
  return (int4)this;
}

/* 5249c0 */
extern int4 __cdecl sub_463ff0(int4 a1);
int4 __thiscall State__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall State__Clone(int4 *this)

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
  pxVar2 = (xunknown4 *)sub_463ff0(0x14);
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
    *(int2 *)(pxVar2 + 4) = (int2)this[4];
    *pxVar2 = A(0x5bf354);
    pxVar3 = pxVar2;
  }
  *unaff_FS_OFFSET = xStack_c;
  return (int4)pxVar3;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 524a40 */
int4 __thiscall State__ctor_524a40(int4 *this, int2 a1, uint4 a2);
int4 __thiscall State__ctor_524a40(int4 *this, int2 a1, uint4 a2)

{
  this[1] = 0;
  this[2] = -1;
  this[3] = a2;
  *(int2 *)(this + 4) = a1;
  *this = A(0x5bf354);
  return (int4)this;
}

/* 524a70 */
int4 __thiscall State__ctor(int4 *this, int4 *a1);
int4 __thiscall State__ctor(int4 *this, int4 *a1)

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
  *(int2 *)(this + 4) = (int2)a1[4];
  *this = A(0x5bf354);
  return (int4)this;
}

/* 524ac0 */
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
void __thiscall State__Execute(int4 *this, int4 *a1, bool a2, bool a3);
void __thiscall State__Execute(int4 *this, int4 *a1, bool a2, bool a3)

{
  int4 iVar1;
  
  AffinityDescriptor__dtor(this);
  iVar1 = RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  if (*(char *)(iVar1 + 0x3e0c) == '\0') {
    iVar1 = Get_ShlGlobals();
    if (iVar1 != 0) {
      Get_ShlGlobals();
    }
  }
  return;
}
