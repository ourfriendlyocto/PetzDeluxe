#include "petz.h"

/* 514cf0 */
void __thiscall PlanGoToOpenFullscreenArea__dtor(int4 *this);
void __thiscall PlanGoToOpenFullscreenArea__dtor(int4 *this)

{
  int4 *piVar1;
  
  *this = A(0x5bec58);
  *this = A(0x5b9cc0);
  piVar1 = (int4 *)this[1];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[1] = 0;
  }
  return;
}

/* 514d00 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall PlanGoToOpenFullscreenArea__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanGoToOpenFullscreenArea__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall PlanGoToOpenFullscreenArea__Clone(int4 *this)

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
  iVar1 = PlanGoToOpenFullscreenArea__ctor(this_00,this);
  *unaff_FS_OFFSET = xStack_c;
  return iVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 55bab0 */
extern int4 __thiscall Plan__ctor_51b000(int4 *this, int4 a1, char *a2, uint4 a3);
#define pcRam00651110 (*(char **)A(0x651110))
int4 __thiscall PlanGoToOpenFullscreenArea__ctor_55bab0(int4 *this);
int4 __thiscall PlanGoToOpenFullscreenArea__ctor_55bab0(int4 *this)

{
  Plan__ctor_51b000(this,-1,pcRam00651110,0x44454620);
  *this = A(0x5bec58);
  return (int4)this;
}
#undef pcRam00651110

/* 55bad0 */
extern int4 __thiscall Plan__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanGoToOpenFullscreenArea__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanGoToOpenFullscreenArea__ctor(int4 *this, int4 *a1)

{
  Plan__ctor(this,a1);
  *this = A(0x5bec58);
  return (int4)this;
}

/* 55baf0 */
extern int4 __cdecl Get_EmptySprite(void);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __cdecl Get_g_CursorSprite(void);
void __thiscall PlanGoToOpenFullscreenArea__Execute(int4 *this, int4 *a1, int4 *a2);
void __thiscall PlanGoToOpenFullscreenArea__Execute(int4 *this, int4 *a1, int4 *a2)

{
  int4 *piVar1;
  int4 iVar2;
  int4 *piVar3;
  int4 iVar4;
  int4 *piVar5;
  uint4 uVar6;
  bool bVar7;
  int4 iVar8;
  bool bVar9;
  
  piVar1 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  iVar2 = a2[1];
  if (a2[0xd] == 0) {
    a2[0xd] = 1;
  }
  iVar4 = a2[0xe];
  if (iVar4 == 0) {
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar1 + 0x740))))((int4)(piVar1));
    piVar1[0xf58] = -0x40;
    piVar1[0xf59] = 0x40;
    *(xunknown1 *)((int4)piVar1 + 0x3d72) = 1;
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar1 + 0x6b4))))((int4)(piVar1),(int4)(a2[10]),(int4)(a2[0xb]));
  }
  else if (iVar4 == 4) {
    iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 0x2e8))))((int4)(piVar1),(int4)(6));
    if (iVar4 < 0x33) {
      iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 0x2e8))))((int4)(piVar1),(int4)(1));
      if (0x31 < iVar4) {
        iVar4 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
        if ((int4)(CONCAT44(iVar4 >> 0x1f,iVar4 >> 2) % 100) < 0x19) {
          ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*piVar1 + 0x6e0))))((int4)(piVar1),(int4)(0x1f9),(int4)(((int4)(false)&0xff)!=0),(int4)((int4 *)a2[5]),(int4)((int4 *)a2[9]),(int4)(((int4)(true)&0xff)!=0));
          ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar1 + 0x3b0))))((int4)(piVar1));
          ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar1 + 0x3b8))))((int4)(piVar1));
          goto code_r0x0055bc33;
        }
      }
    }
    iVar4 = *piVar1;
    bVar7 = false;
    iVar8 = 1;
    piVar5 = (int4 *)Get_g_CursorSprite();
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(iVar4 + 0x720))))((int4)(piVar1),(int4)(piVar5),(int4)(iVar8),(int4)(((int4)(bVar7)&0xff)!=0));
  }
  else if (iVar4 == 8) {
    iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar1[0xf54] + 0xc))))((int4)((int4 *)piVar1[0xf54]));
    piVar5 = *(int4 **)(iVar2 + 0x14);
    iVar2 = *piVar1;
    bVar9 = false;
    bVar7 = true;
    piVar3 = (int4 *)Get_EmptySprite();
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(iVar2 + 0x8a8))))((int4)(piVar1),(int4)(piVar5),(int4)(piVar3),(int4)(((int4)(bVar7)&0xff)!=0),(int4)(((int4)(bVar9)&0xff)!=0));
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar1[0xf54] + 0x54))))((int4)((int4 *)piVar1[0xf54]));
    return;
  }
code_r0x0055bc33:
  if (iVar2 == a2[1]) {
    uVar6 = a2[0xe] & 0x80000003;
    if ((int4)uVar6 < 0) {
      uVar6 = (uVar6 - 1 | 0xfffffffc) + 1;
    }
    if (uVar6 == 2) {
      a2[0xd] = 5;
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)piVar1[0xf54] + 0x50))))((int4)((int4 *)piVar1[0xf54]),(int4)(a2));
      return;
    }
    if (uVar6 == 3) {
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar1[0xf54] + 0x58))))((int4)((int4 *)piVar1[0xf54]));
    }
  }
  return;
}
