#include "petz.h"

/* 516130 */
void __thiscall PlanPushWithNose__dtor(int4 *this);
void __thiscall PlanPushWithNose__dtor(int4 *this)

{
  int4 *piVar1;
  
  *this = A(0x5bee98);
  *this = A(0x5b9cc0);
  piVar1 = (int4 *)this[1];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[1] = 0;
  }
  return;
}

/* 516140 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall PlanPushWithNose__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanPushWithNose__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall PlanPushWithNose__Clone(int4 *this)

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
  iVar1 = PlanPushWithNose__ctor(this_00,this);
  *unaff_FS_OFFSET = xStack_c;
  return iVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 564bb0 */
extern int4 __thiscall Plan__ctor_51b000(int4 *this, int4 a1, char *a2, uint4 a3);
#define pcRam006511a0 (*(char **)A(0x6511a0))
int4 __thiscall PlanPushWithNose__ctor_564bb0(int4 *this);
int4 __thiscall PlanPushWithNose__ctor_564bb0(int4 *this)

{
  Plan__ctor_51b000(this,-1,pcRam006511a0,0x44454620);
  *this = A(0x5bee98);
  return (int4)this;
}
#undef pcRam006511a0

/* 564bd0 */
extern int4 __thiscall Plan__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanPushWithNose__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanPushWithNose__ctor(int4 *this, int4 *a1)

{
  Plan__ctor(this,a1);
  *this = A(0x5bee98);
  return (int4)this;
}

/* 564bf0 */
extern void __thiscall Fudger__SetFudgerNow(int4 *this, int4 a1);
extern int4 __cdecl PickFrom2(int4 a1, int4 a2);
extern int4 __cdecl Get_EmptySprite(void);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
#define fRam005a9578 (*(float8 *)A(0x5a9578))
void __thiscall PlanPushWithNose__Execute(int4 *this, int4 *a1, int4 *a2);
#define axStack_2c (*(xunknown1 (*) [8])(_stk+0))
#define axStack_24 (*(xunknown1 (*) [8])(_stk+8))
#define iStack_1c (*(int4 *)(_stk+16))
#define piStack_18 (*(int4 **)(_stk+20))
#define piStack_14 (*(int4 **)(_stk+24))
#define iStack_10 (*(int4 *)(_stk+28))
#define xStack_c (*(xunknown4 *)(_stk+32))
#define xStack_8 (*(xunknown4 *)(_stk+36))
#define xStack_4 (*(xunknown4 *)(_stk+40))
void __thiscall PlanPushWithNose__Execute(int4 *this, int4 *a1, int4 *a2)

{
  char _stk[44] __attribute__((aligned(4)));

  int4 *piVar1;
  bool bVar2;
  int4 *piVar3;
  int4 iVar4;
  int4 iVar5;
  int4 iVar6;
  int4 *piVar7;
  uint4 uVar8;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  float8 fVar9;
  bool bVar10;









  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  piVar3 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  iVar5 = a2[1];
  if (a2[0xd] == 0) {
    a2[0xd] = 1;
    piVar3[0x12e5] = 0;
    iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)a2[5] + 0x18c))))((int4)((int4 *)a2[5]),(int4)(8));
    if (iVar4 != 100) goto code_r0x00564c5f;
    goto code_r0x00565012;
  }
code_r0x00564c5f:
  switch(a2[0xe]) {
  case 0:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar3 + 0x3a0))))((int4)(piVar3),(int4)(-1),(int4)(0x29a));
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar3 + 0x740))))((int4)(piVar3));
    piVar3[0xf69] = 1;
    piVar3[0xf5a] = 0x20;
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x6b8))))((int4)(piVar3),(int4)((int4 *)a2[5]));
    break;
  case 4:
    a2[0x13] = 0;
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar3 + 0x744))))((int4)(piVar3));
    Fudger__SetFudgerNow(piVar3 + 0x832,100);
    piVar1 = (int4 *)piVar3[0x12bb];
    iVar4 = *piVar1;
    piVar7 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar3 + 0x318))))((int4)(piVar3),(int4)((int4)axStack_2c),(int4)(a2[5]));
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(iVar4 + 0x38))))((int4)(piVar1),(int4)((int4)axStack_24),(int4)(*piVar7),(int4)(piVar7[1]));
    iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0xe8))))((int4)(piVar3),(int4)(0x18));
    piVar3[0xf2c] = iVar4;
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*piVar3 + 0xdc))))((int4)(piVar3),(int4)(1),(int4)(a2[5]),(int4)(1),(int4)(0x9c4),(int4)(0));
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar3 + 0x654))))((int4)(piVar3),(int4)((int4 *)piVar3[0x12bb]),(int4)(-1));
    break;
  case 6:
    piVar3[0x12e5] = 0;
    break;
  case 7:
    if (piVar3[0x12e5] < 3) {
      piVar3[0x12e5] = piVar3[0x12e5] + 1;
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x68))))((int4)((int4 *)piVar3[0xf54]),(int4)((int4)a2),(int4)(0));
      goto code_r0x0056501d;
    }
code_r0x00564eb4:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x68))))((int4)((int4 *)piVar3[0xf54]),(int4)((int4)a2),(int4)(0x18));
    goto code_r0x0056501d;
  case 8:
    *(xunknown1 *)((int4)piVar3 + 0x4b8a) = 1;
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar3 + 0x3ac))))((int4)(piVar3));
    iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x314))))((int4)(piVar3),(int4)(a2[5]));
    if (piVar3[0xf81] < iVar4) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x68))))((int4)((int4 *)piVar3[0xf54]),(int4)((int4)a2),(int4)(0x18));
      goto code_r0x0056501d;
    }
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*piVar3 + 0x6e0))))((int4)(piVar3),(int4)(0x56),(int4)(((int4)(false)&0xff)!=0),(int4)((int4 *)a2[5]),(int4)((int4 *)a2[9]),(int4)(((int4)(true)&0xff)!=0));
    a2[0x16] = a2[0x16] + 1;
    break;
  case 0xc:
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x6c0))))((int4)(piVar3),(int4)((int4 *)a2[5]));
    piVar1 = (int4 *)a2[5];
    iVar4 = *piVar3;
    bVar2 = true;
    iVar6 = PickFrom2(0x1b,2);
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(iVar4 + 0x720))))((int4)(piVar3),(int4)(piVar1),(int4)(iVar6),(int4)(((int4)(bVar2)&0xff)!=0));
    break;
  case 0xd:
    fVar9 = ((float8(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)a2[5] + 0x27c))))((int4)((int4 *)a2[5]));
    if (fVar9 == fRam005a9578) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x68))))((int4)((int4 *)piVar3[0xf54]),(int4)(a2),(int4)(0x10));
      goto code_r0x0056501d;
    }
    if (9 < a2[0x10]) goto code_r0x00564eb4;
    break;
  case 0xe:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x68))))((int4)((int4 *)piVar3[0xf54]),(int4)(a2),(int4)(0xc));
    goto code_r0x0056501d;
  case 0x10:
    *(xunknown1 *)((int4)piVar3 + 0x4b8a) = 0;
    if (a2[9] != 0) {
      iVar4 = Get_EmptySprite();
      piStack_14 = &iStack_1c;
      piStack_18 = &iStack_1c;
      xStack_4 = 0;
      iStack_10 = 0;
      iStack_1c = A(0x5b57ec);
      if (iVar4 != 0) {
        iStack_10 = iVar4;
        ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5b57f0)))((int4)(&iStack_1c),(int4)(*(int4 *)(*(int4 *)(iVar4 + 0x130) + 4) + 0x130 + iVar4));
      }
      bVar2 = a2[9] != iStack_10;
      xStack_4 = 0xffffffff;
      iStack_1c = A(0x5a76ac);
      if (piStack_18 != &iStack_1c) {
        piStack_18[2] = (int4)piStack_14;
        piStack_14[1] = (int4)piStack_18;
        piStack_14 = &iStack_1c;
        piStack_18 = &iStack_1c;
      }
      if (bVar2) break;
    }
    iVar4 = a2[0x16];
    if ((iVar4 < 4) &&
       (iVar6 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))(),
       (int4)(CONCAT44(iVar6 >> 0x1f,iVar6 >> 2) % 100) < (0x10 - iVar4) * 5)) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x68))))((int4)((int4 *)piVar3[0xf54]),(int4)((int4)a2),(int4)(0));
      goto code_r0x0056501d;
    }
    break;
  case 0x14:
    iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0xc))))((int4)((int4 *)piVar3[0xf54]));
    iVar5 = *piVar3;
    piVar1 = *(int4 **)(iVar4 + 0x14);
    bVar10 = false;
    bVar2 = true;
    piVar7 = (int4 *)Get_EmptySprite();
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(iVar5 + 0x8a8))))((int4)(piVar3),(int4)(piVar1),(int4)(piVar7),(int4)(((int4)(bVar2)&0xff)!=0),(int4)(((int4)(bVar10)&0xff)!=0));
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x54))))((int4)((int4 *)piVar3[0xf54]));
    goto code_r0x0056501d;
  case 0x18:
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x58))))((int4)((int4 *)piVar3[0xf54]));
    goto code_r0x0056501d;
  }
  if (iVar5 != a2[1]) goto code_r0x0056501d;
  uVar8 = a2[0xe] & 0x80000003;
  if ((int4)uVar8 < 0) {
    uVar8 = (uVar8 - 1 | 0xfffffffc) + 1;
  }
  if (((uVar8 != 1) || ((int4 *)a2[5] == (int4 *)0x0)) ||
     ((iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x33c))))((int4)(piVar3),(int4)((int4 *)a2[5])), iVar5 == 0 &&
      (bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x358))))((int4)(piVar3),(int4)((int4 *)a2[5]))&0xff)!=0), !bVar2)))) {
    uVar8 = a2[0xe] & 0x80000003;
    if ((int4)uVar8 < 0) {
      uVar8 = (uVar8 - 1 | 0xfffffffc) + 1;
    }
    if (uVar8 == 2) {
      a2[0xd] = 5;
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x50))))((int4)((int4 *)piVar3[0xf54]),(int4)(a2));
      goto code_r0x0056501d;
    }
    if (uVar8 != 3) goto code_r0x0056501d;
  }
code_r0x00565012:
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x58))))((int4)((int4 *)piVar3[0xf54]));
code_r0x0056501d:
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef fRam005a9578
#undef axStack_2c
#undef axStack_24
#undef iStack_1c
#undef piStack_18
#undef piStack_14
#undef iStack_10
#undef xStack_c
#undef xStack_8
#undef xStack_4
