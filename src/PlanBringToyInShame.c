#include "petz.h"

/* 513e50 */
void __thiscall PlanBringToyInShame__dtor(int4 *this);
void __thiscall PlanBringToyInShame__dtor(int4 *this)

{
  int4 *piVar1;
  
  *this = A(0x5bebb8);
  *this = A(0x5b9cc0);
  piVar1 = (int4 *)this[1];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[1] = 0;
  }
  return;
}

/* 513e60 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall PlanBringToyInShame__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanBringToyInShame__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall PlanBringToyInShame__Clone(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *this_00;
  int4 iVar1;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  this_00 = (int4 *)sub_463ff0(0x18);
  xStack_4 = 0;
  if (this_00 == (int4 *)0x0) {
    *unaff_FS_OFFSET = xStack_c;
    return 0;
  }
  iVar1 = PlanBringToyInShame__ctor(this_00,this);
  *unaff_FS_OFFSET = xStack_c;
  return iVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 5541a0 */
extern int4 __thiscall Plan__ctor_51b000(int4 *this, int4 a1, char *a2, uint4 a3);
#define pcRam006510a8 (*(char **)A(0x6510a8))
int4 __thiscall PlanBringToyInShame__ctor_5541a0(int4 *this);
int4 __thiscall PlanBringToyInShame__ctor_5541a0(int4 *this)

{
  Plan__ctor_51b000(this,-1,pcRam006510a8,0x44454620);
  *this = A(0x5bebb8);
  return (int4)this;
}
#undef pcRam006510a8

/* 5541c0 */
extern int4 __thiscall Plan__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanBringToyInShame__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanBringToyInShame__ctor(int4 *this, int4 *a1)

{
  Plan__ctor(this,a1);
  *this = A(0x5bebb8);
  return (int4)this;
}

/* 5541e0 */
extern int4 __cdecl Get_g_CursorSprite(void);
extern int4 __cdecl Get_EmptySprite(void);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
void __thiscall PlanBringToyInShame__Execute(int4 *this, int4 *a1, int4 *a2);
void __thiscall PlanBringToyInShame__Execute(int4 *this, int4 *a1, int4 *a2)

{
  int4 iVar1;
  bool bVar2;
  int4 *piVar3;
  int4 *piVar4;
  uint4 uVar5;
  int4 iVar6;
  int4 *piVar7;
  bool bVar8;
  
  piVar3 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  iVar6 = a2[1];
  if (a2[0xd] == 0) {
    a2[0xd] = 1;
  }
  switch(a2[0xe]) {
  case 0:
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar3 + 0x740))))((int4)(piVar3));
    *(xunknown1 *)(piVar3 + 0xf5c) = 1;
    iVar1 = *piVar3;
    piVar3[0xf57] = piVar3[0xf81];
    piVar3[0xf60] = 0x16;
    piVar3[0xf6e] = 0x70;
    piVar4 = (int4 *)Get_g_CursorSprite();
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar1 + 0x6b8))))((int4)(piVar3),(int4)(piVar4));
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar3 + 0x3c4))))((int4)(piVar3));
    break;
  case 4:
    a2[0x13] = 8;
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar3 + 0x678))))((int4)(piVar3),(int4)(0x4e),(int4)((int4 *)0x0));
    break;
  case 8:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*piVar3 + 0x6e0))))((int4)(piVar3),(int4)(500),(int4)(((int4)(false)&0xff)!=0),(int4)((int4 *)a2[5]),(int4)((int4 *)a2[5]),(int4)(((int4)(true)&0xff)!=0));
    break;
  case 0xc:
    iVar6 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0xc))))((int4)((int4 *)piVar3[0xf54]));
    piVar4 = *(int4 **)(iVar6 + 0x14);
    iVar6 = *piVar3;
    bVar8 = false;
    bVar2 = true;
    piVar7 = (int4 *)Get_EmptySprite();
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(iVar6 + 0x8a8))))((int4)(piVar3),(int4)(piVar4),(int4)(piVar7),(int4)(((int4)(bVar2)&0xff)!=0),(int4)(((int4)(bVar8)&0xff)!=0));
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x54))))((int4)((int4 *)piVar3[0xf54]));
    return;
  }
  if (iVar6 == a2[1]) {
    uVar5 = a2[0xe] & 0x80000003;
    if ((int4)uVar5 < 0) {
      uVar5 = (uVar5 - 1 | 0xfffffffc) + 1;
    }
    if ((uVar5 != 1) || (bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x358))))((int4)(piVar3),(int4)((int4 *)a2[5]))&0xff)!=0), !bVar2)) {
      uVar5 = a2[0xe] & 0x80000003;
      if ((int4)uVar5 < 0) {
        uVar5 = (uVar5 - 1 | 0xfffffffc) + 1;
      }
      if (uVar5 == 2) {
        a2[0xd] = 5;
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x50))))((int4)((int4 *)piVar3[0xf54]),(int4)(a2));
        return;
      }
      if (uVar5 != 3) {
        return;
      }
    }
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x58))))((int4)((int4 *)piVar3[0xf54]));
  }
  return;
}
