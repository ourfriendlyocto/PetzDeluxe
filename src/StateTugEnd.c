#include "petz.h"

/* 57c420 */
extern int4 __thiscall State__ctor(int4 *this, int4 *a1);
int4 __thiscall StateTugEnd__ctor(int4 *this, int4 *a1);
int4 __thiscall StateTugEnd__ctor(int4 *this, int4 *a1)

{
  State__ctor(this,a1);
  *this = A(0x5bf794);
  return (int4)this;
}

/* 57c440 */
extern void __thiscall XSound__XSoundStopMine(int4 *this);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
void __thiscall StateTugEnd__Execute(int4 *this, int4 *a1, bool a2, bool a3);
void __thiscall StateTugEnd__Execute(int4 *this, int4 *a1, bool a2, bool a3)

{
  bool bVar1;
  int4 *this_00;
  
  this_00 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  if (a2 != false) {
    *(xunknown1 *)(this_00 + 0x12db) = 0;
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0x84))))((int4)(this_00),(int4)(2),(int4)(5));
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0xbc))))((int4)(this_00));
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0xb4))))((int4)(this_00),(int4)(0));
    XSound__XSoundStopMine(this_00);
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8b8))))((int4)(this_00),(int4)(this_00[0x12cc]));
  }
  if (a3 == false) {
    bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x4a0))))((int4)(this_00),(int4)((int4 *)&a1))&0xff)!=0);
    if ((!bVar1) && (((uint4)a1 & 1) != 0)) {
      *(xunknown1 *)(this_00 + 0x12db) = 1;
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x620))))((int4)(this_00),(int4)(((int4)(true)&0xff)!=0));
    }
  }
  else if ((char)this_00[0x12db] == '\0') {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x620))))((int4)(this_00),(int4)(((int4)(false)&0xff)!=0));
    return;
  }
  return;
}

/* 57c3a0 */
extern int4 __thiscall State__ctor_524a40(int4 *this, int2 a1, uint4 a2);
int4 __thiscall StateTugEnd__ctor_57c3a0(int4 *this);
int4 __thiscall StateTugEnd__ctor_57c3a0(int4 *this)

{
  State__ctor_524a40(this,0x3c,0x44454620);
  *this = A(0x5bf794);
  return (int4)this;
}

/* 57c3c0 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall State__ctor(int4 *this, int4 *a1);
int4 __thiscall StateTugEnd__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall StateTugEnd__Clone(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *this_00;
  int4 *piVar1;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  this_00 = (int4 *)sub_463ff0(0x14);
  xStack_4 = 0;
  piVar1 = (int4 *)0x0;
  if (this_00 != (int4 *)0x0) {
    State__ctor(this_00,this);
    *this_00 = A(0x5bf794);
    piVar1 = this_00;
  }
  *unaff_FS_OFFSET = xStack_c;
  return (int4)piVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4
