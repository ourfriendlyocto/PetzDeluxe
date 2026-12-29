#include "petz.h"

/* 559d20 */
extern int4 __thiscall sub_4d3f80(int4 *this, int4 a1);
extern int4 __thiscall sub_500900(int4 *this);
extern int4 __thiscall GoalToken__ctor_51a460(int4 *this, int4 a1, int4 a2, int4 a3_0, int4 a3_1, int4 a3_2, int4 a3_3, int4 a4_0, int4 a4_1, int4 a4_2, int4 a4_3, int4 a5, int4 a6, int4 a7);
extern void __thiscall Fudger__SetFudgerNow(int4 *this, int4 a1);
extern int4 __cdecl NormalizeAngleFunc(int4 a1);
extern int4 __cdecl Get_EmptySprite(void);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern void __thiscall BehaviorToken__dtor(int4 *this);
void __thiscall PlanFierceInfant__Execute(int4 *this, int4 *a1, int4 *a2);
#define iStack_188 (*(int4 *)(_stk+60))
#define iStack_184 (*(int4 *)(_stk+64))
#define iStack_180 (*(int4 *)(_stk+68))
#define pxStack_17c (*(xunknown1 **)(_stk+72))
#define pxStack_178 (*(xunknown1 **)(_stk+76))
#define axStack_174 (*(xunknown1 (*) [8])(_stk+80))
#define axStack_16c (*(xunknown1 (*) [8])(_stk+88))
#define axStack_164 (*(xunknown1 (*) [8])(_stk+96))
#define axStack_15c (*(xunknown1 (*) [16])(_stk+104))
#define aiStack_14c (*(int4 (*) [16])(_stk+120))
#define aiStack_10c (*(int4 (*) [20])(_stk+184))
#define aiStack_bc (*(int4 (*) [44])(_stk+264))
#define xStack_c (*(xunknown4 *)(_stk+440))
#define xStack_8 (*(xunknown4 *)(_stk+444))
#define xStack_4 (*(xunknown4 *)(_stk+448))
#define in_stack_fffffe3c (*(int4 *)(_stk+0))
#define in_stack_fffffe40 (*(int4 *)(_stk+4))
#define in_stack_fffffe4c (*(int4 *)(_stk+16))
void __thiscall PlanFierceInfant__Execute(int4 *this, int4 *a1, int4 *a2)

{
  char*_A;volatile int4 _z=0;__builtin_alloca(_z);

  char _stk[452] __attribute__((aligned(4)));

  bool bVar1;
  int4 *a1_00;
  int4 iVar2;
  int4 *piVar3;
  uint4 uVar4;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 aiStackY_3cc [128];


  int4 a3_2;

  int4 iVar5;
  int4 a4_3;
  int4 a5;
  int4 a6;
  int4 *piVar6;
  bool bVar7;
  int4 a7;















  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  a4_3 = 0;
  iVar5 = 0x559d5e;
  a1_00 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  iVar2 = a2[0xd];
  iStack_180 = a2[1];
  if (iVar2 == 0) {
    a2[0xd] = 1;
    if (a2[10] != 1) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)a1_00[0xf54] + 0x68))))((int4)((int4 *)a1_00[0xf54]),(int4)(a2),(int4)(0x34));
      goto code_r0x0055a2f2;
    }
    piVar6 = *(int4 **)(a2[9] + 0x3d50);
    iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)a1_00[0xf54] + 0xc))))((int4)((int4 *)a1_00[0xf54]));
    a7 = 0;
    a6 = 0;
    a5 = 0;
  PUSHA(_A,52);
    pxStack_17c = (xunknown1 *)(((int4*)_A+6));
    a3_2 = 0x559db5;
    piVar3 = a1_00;
    pxStack_17c = (xunknown1 *)(((int4*)_A+6));
    sub_4d3f80(((int4*)_A+6),(int4)a1_00);
    xStack_4 = 0;
    pxStack_178 = (xunknown1 *)(((int4*)_A+2));
    pxStack_178 = (xunknown1 *)(((int4*)_A+2));
    sub_4d3f80(((int4*)_A+2),(int4)a1_00);
    iVar2 = *(int4 *)(iVar2 + 0x38);
    xStack_4 = 0xffffffff;
  {((int4*)_A)[0]=(int4)(0x1b);((int4*)_A)[1]=(int4)(iVar2);((int4*)_A)[10]=(int4)(a5);((int4*)_A)[11]=(int4)(a6);((int4*)_A)[12]=(int4)(a7);}
    iVar5 = ((int4)CALLA((void*)GoalToken__ctor_51a460,(int4)(aiStack_14c),_A,52));
    iVar2 = *piVar6;
    xStack_4 = 1;
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar2 + 0x10))))((int4)(piVar6),(int4)(iVar5));
    xStack_4 = 0xffffffff;
    aiStack_14c[0] = A(0x5b8830);
    aiStack_10c[0] = A(0x5b8824);
    sub_500900(aiStack_bc);
    BehaviorToken__dtor(aiStack_10c);
    BehaviorToken__dtor(aiStack_14c);
  }
  switch(a2[0xe]) {
  case 0:
    a2[0x16] = 0;
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*a1_00 + 0x720))))((int4)(a1_00),(int4)((int4 *)a2[9]),(int4)(0x1e9),(int4)(((int4)(false)&0xff)!=0));
    break;
  case 1:
    iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(**(int4 **)(a2[9] + 0x3d50) + 0xc))))((int4)(*(int4 **)(a2[9] + 0x3d50)));
    if (*(int4 *)(iVar2 + 0x44) == a2[1]) goto code_r0x00559ea3;
    if (a2[0x10] < 0x10) break;
    goto code_r0x0055a2e7;
  case 2:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)a1_00[0xf54] + 0x68))))((int4)((int4 *)a1_00[0xf54]),(int4)((int4)a2),(int4)(0));
    goto code_r0x0055a2f2;
  case 4:
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a1_00 + 0x740))))((int4)(a1_00));
    *(xunknown1 *)((int4)a1_00 + 0x3d71) = 0;
    a1_00[0xf57] = a1_00[0xf81];
    a1_00[0xf5a] = 0x20;
    a1_00[0xc0f] = 4;
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a1_00 + 0x6b8))))((int4)(a1_00),(int4)((int4 *)a2[5]));
    break;
  case 8:
    a2[0x13] = 0;
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a1_00 + 0x744))))((int4)(a1_00));
    Fudger__SetFudgerNow(a1_00 + 0x832,100);
    piVar6 = (int4 *)a1_00[0x12bb];
    iVar2 = *piVar6;
    piVar3 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*a1_00 + 0x318))))((int4)(a1_00),(int4)((int4)axStack_174),(int4)(a2[5]));
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(iVar2 + 0x38))))((int4)(piVar6),(int4)((int4)axStack_164),(int4)(*piVar3),(int4)(piVar3[1]));
    iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a1_00 + 0xe8))))((int4)(a1_00),(int4)(0x18));
    a1_00[0xf2c] = iVar2;
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*a1_00 + 0x328))))((int4)(a1_00),(int4)((int4)axStack_15c),(int4)((int4)a1_00));
    iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*a1_00 + 0x31c))))((int4)(a1_00),(int4)((int4)a1_00),(int4)(a2[5]));
    iVar2 = NormalizeAngleFunc(iVar2 + 0x80);
    iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a1_00 + 0x374))))((int4)(a1_00),(int4)(a1_00));
    iVar5 = iVar2 - iVar5;
    if (iVar5 < 0) {
      iVar5 = -iVar5;
    }
    if (0x19 < iVar5) {
      a1_00[0xf20] = iVar2;
    }
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*a1_00 + 0x654))))((int4)(a1_00),(int4)((int4 *)a1_00[0x12bb]),(int4)(-1));
    break;
  case 0xb:
code_r0x00559ea3:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)a1_00[0xf54] + 0x68))))((int4)((int4 *)a1_00[0xf54]),(int4)(a2),(int4)(4));
    goto code_r0x0055a2f2;
  case 0xc:
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a1_00 + 0x3c0))))((int4)(a1_00));
    piVar6 = (int4 *)a2[9];
    piVar3 = (int4 *)a2[5];
    iVar2 = *a1_00;
    iVar5 = 0x1d1;
    goto code_r0x00559ffa;
  case 0x10:
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a1_00 + 0x3c8))))((int4)(a1_00));
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*a1_00 + 0x6e0))))((int4)(a1_00),(int4)(0x1d1),(int4)(((int4)(false)&0xff)!=0),(int4)((int4 *)a2[5]),(int4)((int4 *)a2[9]),(int4)(((int4)(true)&0xff)!=0));
    break;
  case 0x18:
    *(xunknown1 *)((int4)a1_00 + 0x4b8a) = 1;
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a1_00 + 0x3ac))))((int4)(a1_00));
    piVar6 = (int4 *)a2[5];
    iVar2 = *a1_00;
    bVar1 = true;
    piVar3 = (int4 *)Get_EmptySprite();
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(iVar2 + 0x6e0))))((int4)(a1_00),(int4)(0x56),(int4)(((int4)(false)&0xff)!=0),(int4)(piVar6),(int4)(piVar3),(int4)(((int4)(bVar1)&0xff)!=0));
    break;
  case 0x1c:
    piVar6 = (int4 *)a2[9];
    piVar3 = (int4 *)a2[5];
    iVar2 = *a1_00;
    iVar5 = 0x1fe;
    goto code_r0x00559ffa;
  case 0x20:
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a1_00 + 0x744))))((int4)(a1_00));
    piVar6 = (int4 *)a2[9];
    iVar2 = *piVar6;
    iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar2 + 0xe8))))((int4)(piVar6),(int4)(0x10));
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar2 + 0xf8))))((int4)(piVar6),(int4)((int4)&iStack_188),(int4)(iVar5));
    iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a1_00 + 0x374))))((int4)(a1_00),(int4)((int4 *)a2[9]));
    if (iVar2 < 1) {
      a1_00[0xf20] = -0x28;
      iStack_188 = iStack_188 + -0xf;
    }
    else {
      a1_00[0xf20] = 0x28;
      iStack_188 = iStack_188 + 0xf;
    }
    piVar6 = (int4 *)a1_00[0x12bb];
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*piVar6 + 0x38))))((int4)(piVar6),(int4)((int4)axStack_16c),(int4)(iStack_188),(int4)(iStack_184));
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*a1_00 + 0x654))))((int4)(a1_00),(int4)((int4 *)a1_00[0x12bb]),(int4)(-1));
    break;
  case 0x24:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(*a1_00 + 0x6e4))))((int4)(a1_00),(int4)(0x15f),(int4)(0x160),(int4)(((int4)(false)&0xff)!=0),(int4)((int4 *)a2[9]));
    break;
  case 0x30:
    iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)a1_00[0xf54] + 0xc))))((int4)((int4 *)a1_00[0xf54]));
    piVar6 = *(int4 **)(iVar2 + 0x14);
    iVar2 = *a1_00;
    bVar7 = false;
    bVar1 = true;
    piVar3 = (int4 *)Get_EmptySprite();
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(iVar2 + 0x8a8))))((int4)(a1_00),(int4)(piVar6),(int4)(piVar3),(int4)(((int4)(bVar1)&0xff)!=0),(int4)(((int4)(bVar7)&0xff)!=0));
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)a1_00[0xf54] + 0x54))))((int4)((int4 *)a1_00[0xf54]));
    goto code_r0x0055a2f2;
  case 0x34:
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a1_00 + 0x3b8))))((int4)(a1_00));
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a1_00 + 0x740))))((int4)(a1_00));
    *(xunknown1 *)((int4)a1_00 + 0x3d71) = 1;
    a1_00[0xf57] = a1_00[0xf81] / 2;
    iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)a2[9] + 0xe8))))((int4)((int4 *)a2[9]),(int4)(0x11));
    a1_00[0xf6c] = iVar2;
    a1_00[0xf5a] = 0x20;
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a1_00 + 0x6b8))))((int4)(a1_00),(int4)((int4 *)a2[9]));
    break;
  case 0x38:
    piVar6 = (int4 *)a2[9];
    piVar3 = (int4 *)a2[5];
    iVar2 = *a1_00;
    iVar5 = 0x1b0;
code_r0x00559ffa:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(iVar2 + 0x6e0))))((int4)(a1_00),(int4)(iVar5),(int4)(((int4)(false)&0xff)!=0),(int4)(piVar3),(int4)(piVar6),(int4)(((int4)(true)&0xff)!=0));
    break;
  case 0x39:
    iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(**(int4 **)(a2[9] + 0x3d50) + 0xc))))((int4)(*(int4 **)(a2[9] + 0x3d50)));
    if ((*(int4 *)(iVar2 + 0x44) == a2[1]) && (0x23 < *(int4 *)(iVar2 + 0x78))) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*a1_00 + 0x84))))((int4)(a1_00),(int4)(0),(int4)(5));
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)a1_00[0xf54] + 0x68))))((int4)((int4 *)a1_00[0xf54]),(int4)((int4)a2),(int4)(0x24));
      goto code_r0x0055a2f2;
    }
    break;
  case 0x3a:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)a1_00[0xf54] + 0x68))))((int4)((int4 *)a1_00[0xf54]),(int4)(a2),(int4)(0x34));
    goto code_r0x0055a2f2;
  }
  if (iStack_180 != a2[1]) goto code_r0x0055a2f2;
  uVar4 = a2[0xe] & 0x80000003;
  if ((int4)uVar4 < 0) {
    uVar4 = (uVar4 - 1 | 0xfffffffc) + 1;
  }
  if (uVar4 == 1) {
    bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a1_00 + 0x358))))((int4)(a1_00),(int4)((int4 *)a2[5]))&0xff)!=0);
    if (((!bVar1) && (iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a1_00 + 0x330))))((int4)(a1_00),(int4)(a2[9])), (char)iVar2 == '\0')) &&
       (*(char *)(a2[9] + 0x3e0c) == '\0')) {
      piVar6 = *(int4 **)(a2[9] + 0x3d50);
      iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar6 + 0xc))))((int4)(piVar6));
      if (*(int4 *)(iVar2 + 0x44) != a2[1]) {
        ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)a1_00[0xf54] + 0x58))))((int4)((int4 *)a1_00[0xf54]));
        goto code_r0x0055a2f2;
      }
      goto code_r0x0055a2b9;
    }
  }
  else {
code_r0x0055a2b9:
    uVar4 = a2[0xe] & 0x80000003;
    if ((int4)uVar4 < 0) {
      uVar4 = (uVar4 - 1 | 0xfffffffc) + 1;
    }
    if (uVar4 == 2) {
      a2[0xd] = 5;
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)a1_00[0xf54] + 0x50))))((int4)((int4 *)a1_00[0xf54]),(int4)(a2));
      goto code_r0x0055a2f2;
    }
    if (uVar4 != 3) goto code_r0x0055a2f2;
  }
code_r0x0055a2e7:
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)a1_00[0xf54] + 0x58))))((int4)((int4 *)a1_00[0xf54]));
code_r0x0055a2f2:
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef iStack_188
#undef iStack_184
#undef iStack_180
#undef pxStack_17c
#undef pxStack_178
#undef axStack_174
#undef axStack_16c
#undef axStack_164
#undef axStack_15c
#undef aiStack_14c
#undef aiStack_10c
#undef aiStack_bc
#undef xStack_c
#undef xStack_8
#undef xStack_4
#undef in_stack_fffffe3c
#undef in_stack_fffffe40
#undef in_stack_fffffe4c
