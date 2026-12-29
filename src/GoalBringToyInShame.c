#include "petz.h"

/* 50e4d0 */
void __thiscall GoalBringToyInShame__dtor(int4 *this);
void __thiscall GoalBringToyInShame__dtor(int4 *this)

{
  int4 *piVar1;
  
  *this = A(0x5be3a8);
  *this = A(0x5b9cc0);
  piVar1 = (int4 *)this[1];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[1] = 0;
  }
  return;
}

/* 50e4e0 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall GoalBringToyInShame__ctor(int4 *this, int4 *a1);
int4 __thiscall GoalBringToyInShame__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall GoalBringToyInShame__Clone(int4 *this)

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
  iVar1 = GoalBringToyInShame__ctor(this_00,this);
  *unaff_FS_OFFSET = xStack_c;
  return iVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 537c20 */
extern int4 __thiscall Goal__ctor_51ae60(int4 *this, int2 a1, char *a2, bool a3, uint4 a4);
#define pcRam00650ad0 (*(char **)A(0x650ad0))
int4 __thiscall GoalBringToyInShame__ctor_537c20(int4 *this);
int4 __thiscall GoalBringToyInShame__ctor_537c20(int4 *this)

{
  Goal__ctor_51ae60(this,0x4e29,pcRam00650ad0,true,0x44454620);
  *this = A(0x5be3a8);
  *(xunknown1 *)((int4)this + 0x16) = 0;
  return (int4)this;
}
#undef pcRam00650ad0

/* 537c50 */
extern int4 __thiscall Goal__ctor(int4 *this, int4 *a1);
int4 __thiscall GoalBringToyInShame__ctor(int4 *this, int4 *a1);
int4 __thiscall GoalBringToyInShame__ctor(int4 *this, int4 *a1)

{
  Goal__ctor(this,a1);
  *this = A(0x5be3a8);
  return (int4)this;
}

/* 537c70 */
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
void __thiscall GoalBringToyInShame__Execute(int4 *this, int4 *a1, int4 *a2);
void __thiscall GoalBringToyInShame__Execute(int4 *this, int4 *a1, int4 *a2)

{
  bool bVar1;
  int4 *piVar2;
  int4 iVar3;
  
  piVar2 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  iVar3 = a2[0xd];
  *(xunknown1 *)((int4)a2 + 0x139) = 0;
  if (iVar3 == 0) {
    *(xunknown1 *)(a2 + 0x4e) = 1;
    bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x358))))((int4)(piVar2),(int4)((int4 *)a2[5]))&0xff)!=0);
    if ((!bVar1) && (bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x330))))((int4)(piVar2),(int4)((int4 *)a2[5]))&0xff)!=0), !bVar1)) {
      if (piVar2[0xcc3] == a2[5]) {
        a2[0xf] = 1;
      }
      else {
        a2[0xf] = 0;
      }
      if (a2[0xf] == 0) {
        a2[0x11] = 0x40;
        a2[0x1a] = 0;
        a2[0x1b] = 0;
        return;
      }
      if (a2[0xf] == 1) {
        a2[0x11] = 7;
        return;
      }
      return;
    }
  }
  else if (iVar3 == 3) {
    if (a2[0xf] == 0) {
      iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0xc))))((int4)((int4 *)piVar2[0xf54]));
      *(xunknown4 *)(iVar3 + 0x34) = 0;
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x14))))((int4)((int4 *)piVar2[0xf54]));
      return;
    }
  }
  else if (iVar3 != 4) {
    return;
  }
  a2[0xd] = 5;
  return;
}
