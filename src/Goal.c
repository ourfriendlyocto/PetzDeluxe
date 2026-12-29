#include "petz.h"

/* 50e020 */
bool __thiscall Goal__op(int4 *this, int4 *a1);
bool __thiscall Goal__op(int4 *this, int4 *a1)

{
  if ((this[9] == a1[9]) && ((int2)this[10] == (int2)a1[10])) {
    return true;
  }
  return false;
}

/* 51adf0 */
int4 __thiscall Goal__ctor_51adf0(int4 *this);
int4 __thiscall Goal__ctor_51adf0(int4 *this)

{
  this[1] = 0;
  this[2] = -1;
  this[3] = -1;
  this[4] = -1;
  *(xunknown1 *)(this + 5) = 0;
  *(xunknown1 *)((int4)this + 0x15) = 0;
  *(xunknown1 *)((int4)this + 0x16) = 1;
  *(xunknown1 *)((int4)this + 0x17) = 0;
  *(xunknown1 *)(this + 6) = 0;
  *(xunknown1 *)((int4)this + 0x19) = 0;
  *(xunknown1 *)((int4)this + 0x1a) = 0;
  *(xunknown1 *)((int4)this + 0x1b) = 0;
  this[7] = A(0x64f508);
  this[8] = -1;
  this[9] = 0x44454620;
  *(xunknown2 *)(this + 10) = 20000;
  *this = A(0x5bf1c0);
  return (int4)this;
}

/* 51ae60 */
int4 __thiscall Goal__ctor_51ae60(int4 *this, int2 a1, char *a2, bool a3, uint4 a4);
int4 __thiscall Goal__ctor_51ae60(int4 *this, int2 a1, char *a2, bool a3, uint4 a4)

{
  this[1] = 0;
  *(xunknown1 *)(this + 5) = 0;
  *(xunknown1 *)((int4)this + 0x15) = 0;
  *(xunknown1 *)((int4)this + 0x17) = 0;
  *(xunknown1 *)(this + 6) = 0;
  *(xunknown1 *)((int4)this + 0x19) = 0;
  *(xunknown1 *)((int4)this + 0x1a) = 0;
  *(xunknown1 *)((int4)this + 0x1b) = 0;
  *(bool *)((int4)this + 0x16) = a3;
  this[7] = (int4)a2;
  this[2] = -1;
  this[3] = -1;
  this[4] = -1;
  this[8] = -1;
  this[9] = a4;
  *(int2 *)(this + 10) = a1;
  *this = A(0x5bf1c0);
  return (int4)this;
}

/* 51aec0 */
int4 __thiscall Goal__ctor(int4 *this, int4 *a1);
int4 __thiscall Goal__ctor(int4 *this, int4 *a1)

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
  *(char *)(this + 5) = (char)a1[5];
  *(xunknown1 *)((int4)this + 0x15) = *(xunknown1 *)((int4)a1 + 0x15);
  *(xunknown1 *)((int4)this + 0x16) = *(xunknown1 *)((int4)a1 + 0x16);
  *(xunknown1 *)((int4)this + 0x17) = *(xunknown1 *)((int4)a1 + 0x17);
  *(char *)(this + 6) = (char)a1[6];
  *(xunknown1 *)((int4)this + 0x19) = *(xunknown1 *)((int4)a1 + 0x19);
  *(xunknown1 *)((int4)this + 0x1a) = *(xunknown1 *)((int4)a1 + 0x1a);
  *(xunknown1 *)((int4)this + 0x1b) = *(xunknown1 *)((int4)a1 + 0x1b);
  this[7] = a1[7];
  this[8] = a1[8];
  this[9] = a1[9];
  *(int2 *)(this + 10) = (int2)a1[10];
  *this = A(0x5bf1c0);
  return (int4)this;
}

/* 51af50 */
void __thiscall Goal__dtor(int4 *this);
void __thiscall Goal__dtor(int4 *this)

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

/* 51af70 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall Goal__ctor(int4 *this, int4 *a1);
int4 __thiscall Goal__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall Goal__Clone(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *this_00;
  int4 iVar1;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  this_00 = (int4 *)sub_463ff0(0x2c);
  xStack_4 = 0;
  if (this_00 == (int4 *)0x0) {
    *unaff_FS_OFFSET = xStack_c;
    return 0;
  }
  iVar1 = Goal__ctor(this_00,this);
  *unaff_FS_OFFSET = xStack_c;
  return iVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 53ccf0 */
int4 __thiscall Goal__Filter(int4 *this, int4 *a1, int4 a2, int4 a3, int4 *a4, int4 *a5, int4 *a6, int4 *a7, int4 *a8, int4 *a9);
int4 __thiscall Goal__Filter(int4 *this, int4 *a1, int4 a2, int4 a3, int4 *a4, int4 *a5, int4 *a6, int4 *a7, int4 *a8, int4 *a9)

{
  return 0;
}
