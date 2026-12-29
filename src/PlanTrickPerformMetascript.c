#include "petz.h"

/* 517570 */
void __thiscall PlanTrickPerformMetascript__dtor(int4 *this);
void __thiscall PlanTrickPerformMetascript__dtor(int4 *this)

{
  int4 *piVar1;
  
  *this = A(0x5bf0e0);
  *this = A(0x5b9cc0);
  piVar1 = (int4 *)this[1];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[1] = 0;
  }
  return;
}

/* 517580 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall PlanTrickPerformMetascript__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanTrickPerformMetascript__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall PlanTrickPerformMetascript__Clone(int4 *this)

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
  iVar1 = PlanTrickPerformMetascript__ctor(this_00,this);
  *unaff_FS_OFFSET = xStack_c;
  return iVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 56f150 */
extern int4 __thiscall Plan__ctor_51b000(int4 *this, int4 a1, char *a2, uint4 a3);
#define pcRam00651778 (*(char **)A(0x651778))
int4 __thiscall PlanTrickPerformMetascript__ctor_56f150(int4 *this);
int4 __thiscall PlanTrickPerformMetascript__ctor_56f150(int4 *this)

{
  Plan__ctor_51b000(this,-1,pcRam00651778,0x66);
  *this = A(0x5bf0e0);
  return (int4)this;
}
#undef pcRam00651778

/* 56f170 */
extern int4 __thiscall Plan__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanTrickPerformMetascript__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanTrickPerformMetascript__ctor(int4 *this, int4 *a1)

{
  Plan__ctor(this,a1);
  *this = A(0x5bf0e0);
  return (int4)this;
}

/* 56f190 */
extern void __thiscall XDLink__Detach(int4 *this);
extern int4 __cdecl Get_EmptySprite(void);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
void __thiscall PlanTrickPerformMetascript__Execute(int4 *this, int4 *a1, int4 *a2);
void __thiscall PlanTrickPerformMetascript__Execute(int4 *this, int4 *a1, int4 *a2)

{
  int4 *piVar1;
  bool bVar2;
  int4 *piVar3;
  int4 iVar4;
  int4 *piVar5;
  uint4 uVar6;
  bool bVar7;
  
  piVar3 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  iVar4 = a2[1];
  if ((a2[0xd] == 0) && (a2[0xd] = 1, a2[0xc] == 0)) {
    piVar1 = piVar3 + 0x12c4;
    a2[0xc] = 3;
    iVar4 = a2[5];
    if (iVar4 != piVar3[0x12c7]) {
      if ((int4 *)piVar3[0x12c5] != piVar1) {
        XDLink__Detach(piVar1);
      }
      piVar3[0x12c7] = iVar4;
      if (iVar4 != 0) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 4))))((int4)(piVar1),(int4)(*(int4 *)(*(int4 *)(iVar4 + 0x130) + 4) + 0x130 + iVar4));
      }
    }
code_r0x0056f21a:
    iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0xc))))((int4)((int4 *)piVar3[0xf54]));
    piVar1 = *(int4 **)(iVar4 + 0x14);
    iVar4 = *piVar3;
    bVar7 = false;
    bVar2 = true;
    piVar5 = (int4 *)Get_EmptySprite();
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(iVar4 + 0x8a8))))((int4)(piVar3),(int4)(piVar1),(int4)(piVar5),(int4)(((int4)(bVar2)&0xff)!=0),(int4)(((int4)(bVar7)&0xff)!=0));
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x54))))((int4)((int4 *)piVar3[0xf54]));
    return;
  }
  if (a2[0xe] == 0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x6c0))))((int4)(piVar3),(int4)((int4 *)a2[5]));
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*piVar3 + 0x6e0))))((int4)(piVar3),(int4)(a2[10]),(int4)(((int4)(false)&0xff)!=0),(int4)((int4 *)a2[5]),(int4)((int4 *)a2[9]),(int4)(((int4)(true)&0xff)!=0));
  }
  else if (a2[0xe] == 4) goto code_r0x0056f21a;
  if (iVar4 != a2[1]) {
    return;
  }
  uVar6 = a2[0xe] & 0x80000003;
  if ((int4)uVar6 < 0) {
    uVar6 = (uVar6 - 1 | 0xfffffffc) + 1;
  }
  if ((uVar6 != 1) || (bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x358))))((int4)(piVar3),(int4)((int4 *)a2[5]))&0xff)!=0), !bVar2)) {
    uVar6 = a2[0xe] & 0x80000003;
    if ((int4)uVar6 < 0) {
      uVar6 = (uVar6 - 1 | 0xfffffffc) + 1;
    }
    if (uVar6 == 2) {
      a2[0xd] = 5;
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x50))))((int4)((int4 *)piVar3[0xf54]),(int4)(a2));
      return;
    }
    if (uVar6 != 3) {
      return;
    }
  }
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x58))))((int4)((int4 *)piVar3[0xf54]));
  return;
}
