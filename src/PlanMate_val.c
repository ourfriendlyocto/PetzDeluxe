#include "petz.h"

/* 55f9f0 */
extern int4 __thiscall sub_4d3f80(int4 *this, int4 a1);
extern int4 __thiscall sub_500900(int4 *this);
extern int4 __thiscall GoalToken__ctor_51a460(int4 *this, int4 a1, int4 a2, int4 a3_0, int4 a3_1, int4 a3_2, int4 a3_3, int4 a4_0, int4 a4_1, int4 a4_2, int4 a4_3, int4 a5, int4 a6, int4 a7);
extern int4 __cdecl PickFrom2(int4 a1, int4 a2);
extern int4 __cdecl NormalizeAngleFunc(int4 a1);
extern void __thiscall XDLink__Detach(int4 *this);
extern int4 __cdecl Get_EmptySprite(void);
extern int4 __cdecl rand2(int4 a1, int4 a2);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern void __thiscall BehaviorToken__dtor(int4 *this);
extern int4 __cdecl Get_ShlGlobals(void);
#define piRam0066a820 (*(int4 **)A(0x66a820))
void __thiscall PlanMate__Execute(int4 *this, int4 *a1, int4 *a2);
#define iStack_184 (*(int4 *)(_stk+60))
#define iStack_180 (*(int4 *)(_stk+64))
#define pxStack_17c (*(xunknown1 **)(_stk+68))
#define iStack_178 (*(int4 *)(_stk+72))
#define iStack_174 (*(int4 *)(_stk+76))
#define iStack_170 (*(int4 *)(_stk+80))
#define iStack_16c (*(int4 *)(_stk+84))
#define pxStack_168 (*(xunknown1 **)(_stk+88))
#define axStack_164 (*(xunknown1 (*) [8])(_stk+92))
#define axStack_15c (*(xunknown1 (*) [8])(_stk+100))
#define aiStack_154 (*(int4 (*) [2])(_stk+108))
#define aiStack_14c (*(int4 (*) [16])(_stk+116))
#define aiStack_10c (*(int4 (*) [20])(_stk+180))
#define aiStack_bc (*(int4 (*) [44])(_stk+260))
#define xStack_c (*(xunknown4 *)(_stk+436))
#define xStack_8 (*(xunknown4 *)(_stk+440))
#define xStack_4 (*(xunknown4 *)(_stk+444))
#define in_stack_fffffe40 (*(int4 *)(_stk+0))
#define in_stack_fffffe44 (*(int4 *)(_stk+4))
#define in_stack_fffffe50 (*(int4 *)(_stk+16))
void __thiscall PlanMate__Execute(int4 *this, int4 *a1, int4 *a2)

{
  char*_A;volatile int4 _z=0;__builtin_alloca(_z);

  char _stk[448] __attribute__((aligned(4)));

  bool bVar1;
  int4 *piVar2;
  int4 iVar3;
  int4 *piVar4;
  int4 *piVar5;
  uint4 uVar6;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 aiStackY_3c8 [128];


  int4 iVar7;

  int4 iVar8;
  int4 iVar9;
  int4 a5;
  int4 a6;
  bool bVar10;
  int4 a7;

















  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  iVar9 = 0;
  iVar8 = 0x55fa2e;
  piVar2 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  iVar3 = a2[0xd];
  iStack_16c = a2[1];
  if (iVar3 == 0) {
    a2[0xd] = 1;
    if (a2[10] != 1) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x68))))((int4)((int4 *)piVar2[0xf54]),(int4)(a2),(int4)(0x34));
      goto code_r0x005603b5;
    }
    piVar5 = *(int4 **)(a2[9] + 0x3d50);
    iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0xc))))((int4)((int4 *)piVar2[0xf54]));
    a7 = 0;
    a6 = 0;
    a5 = 0;
  PUSHA(_A,52);
    pxStack_168 = (xunknown1 *)(((int4*)_A+6));
    iVar7 = 0x55fa85;
    piVar4 = piVar2;
    pxStack_168 = (xunknown1 *)(((int4*)_A+6));
    sub_4d3f80(((int4*)_A+6),(int4)piVar2);
    xStack_4 = 0;
    pxStack_17c = (xunknown1 *)(((int4*)_A+2));
    pxStack_17c = (xunknown1 *)(((int4*)_A+2));
    sub_4d3f80(((int4*)_A+2),(int4)piVar2);
    iVar3 = *(int4 *)(iVar3 + 0x38);
    xStack_4 = 0xffffffff;
  {((int4*)_A)[0]=(int4)(0x38);((int4*)_A)[1]=(int4)(iVar3);((int4*)_A)[10]=(int4)(a5);((int4*)_A)[11]=(int4)(a6);((int4*)_A)[12]=(int4)(a7);}
    iVar8 = ((int4)CALLA((void*)GoalToken__ctor_51a460,(int4)(aiStack_14c),_A,52));
    iVar3 = *piVar5;
    xStack_4 = 1;
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar3 + 0x10))))((int4)(piVar5),(int4)(iVar8));
    xStack_4 = 0xffffffff;
    aiStack_14c[0] = A(0x5b8830);
    aiStack_10c[0] = A(0x5b8824);
    sub_500900(aiStack_bc);
    BehaviorToken__dtor(aiStack_10c);
    aiStack_14c[0] = A(0x5b883c);
    BehaviorToken__dtor(aiStack_14c);
  }
  switch(a2[0xe]) {
  case 0:
    bVar1 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x930))))((int4)(piVar2))&0xff)!=0);
    if (((!bVar1) && (bVar1 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)a2[9] + 0x930))))((int4)((int4 *)a2[9]))&0xff)!=0), !bVar1)) &&
       ((iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x14))))((int4)(piVar2)), (char)iVar3 != '\0' ||
        (iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x18))))((int4)(piVar2)), (char)iVar3 != '\0')))) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x3a0))))((int4)(piVar2),(int4)(-1),(int4)(0x29a));
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x740))))((int4)(piVar2));
      *(xunknown1 *)((int4)piVar2 + 0x3d71) = 0;
      piVar2[0xf57] = piVar2[0xf81] / 2;
      iVar3 = Get_ShlGlobals();
      iVar8 = Get_ShlGlobals();
      pxStack_17c = (xunknown1 *)
                    ((*(int4 *)(iVar3 + 0x2b4) - *(int4 *)(iVar3 + 0x2ac)) / 2 +
                    *(int4 *)(iVar8 + 0x2ac));
      iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piRam0066a820 + 0xbc))))((int4)(piRam0066a820),(int4)((int4)&pxStack_17c));
      iVar8 = Get_ShlGlobals();
      iVar9 = Get_ShlGlobals();
      iStack_178 = (((*(int4 *)(iVar8 + 0x2b8) - *(int4 *)(iVar8 + 0x2b0)) / 2 +
                    *(int4 *)(iVar9 + 0x2b0)) - iVar3) / 2 + iVar3;
      iVar3 = PickFrom2(0x40,-0x40);
      piVar2[0x12e5] = iVar3;
      piVar2[0xf58] = 0x40;
      piVar2[0xf59] = -0x40;
      ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0x12bb] + 0x38))))((int4)((int4 *)piVar2[0x12bb]),(int4)((int4)axStack_164),(int4)((int4)pxStack_17c),(int4)(iStack_178));
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x6b4))))((int4)(piVar2),(int4)((int4)pxStack_17c),(int4)(iStack_178));
      break;
    }
    goto code_r0x005601a5;
  case 1:
    if (a2[0x10] < 0xb) break;
    piVar2 = (int4 *)piVar2[0xf54];
    iVar3 = *piVar2;
    goto code_r0x005603b2;
  case 4:
    iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x374))))((int4)(piVar2),(int4)(piVar2));
    iVar8 = NormalizeAngleFunc(iVar3 - piVar2[0x12e5]);
    iVar3 = iVar8;
    if (iVar8 < 0) {
      iVar3 = -iVar8;
    }
    if (iVar3 < 0x15) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x68))))((int4)((int4 *)piVar2[0xf54]),(int4)(a2),(int4)(8));
      goto code_r0x005603b5;
    }
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x65c))))((int4)(piVar2),(int4)(iVar8));
    break;
  case 8:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x720))))((int4)(piVar2),(int4)((int4 *)a2[9]),(int4)(0x1d7),(int4)(((int4)(true)&0xff)!=0));
    break;
  case 9:
    iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(**(int4 **)(a2[9] + 0x3d50) + 0xc))))((int4)(*(int4 **)(a2[9] + 0x3d50)));
    if (((*(int4 *)(iVar3 + 0x44) == a2[1]) && (7 < *(int4 *)(iVar3 + 0x78))) &&
       (*(int4 *)(iVar3 + 0x78) < 0x14)) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x68))))((int4)((int4 *)piVar2[0xf54]),(int4)(a2),(int4)(0xc));
      goto code_r0x005603b5;
    }
    if (0x14 < a2[0x10]) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x68))))((int4)((int4 *)piVar2[0xf54]),(int4)(a2),(int4)(0xf));
      goto code_r0x005603b5;
    }
    break;
  case 10:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x68))))((int4)((int4 *)piVar2[0xf54]),(int4)(a2),(int4)(8));
    goto code_r0x005603b5;
  case 0xc:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x6e4))))((int4)(piVar2),(int4)(0x14f),(int4)(0x150),(int4)(((int4)(false)&0xff)!=0),(int4)((int4 *)a2[9]));
    break;
  case 0xf:
    goto code_r0x005601a5;
  case 0x10:
    if (a2[10] == 1) {
      *(xunknown1 *)(a2 + 0x1b) = 1;
      iVar3 = PickFrom2(0x40,-0x40);
      piVar2[0x12e5] = iVar3;
      *(int4 *)(a2[9] + 0x4b94) = -iVar3;
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x68))))((int4)((int4 *)piVar2[0xf54]),(int4)(a2),(int4)(0x18));
      goto code_r0x005603b5;
    }
    break;
  case 0x14:
    goto code_r0x0055ff8b;
  case 0x15:
    iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(**(int4 **)(a2[9] + 0x3d50) + 0xc))))((int4)(*(int4 **)(a2[9] + 0x3d50)));
    if ((*(int4 *)(iVar3 + 0x44) == a2[1]) && (0x23 < *(int4 *)(iVar3 + 0x78))) {
      *(xunknown1 *)(a2 + 0x1b) = 1;
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x68))))((int4)((int4 *)piVar2[0xf54]),(int4)(a2),(int4)(0x18));
      goto code_r0x005603b5;
    }
    break;
  case 0x16:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x68))))((int4)((int4 *)piVar2[0xf54]),(int4)(a2),(int4)(0x14));
    goto code_r0x005603b5;
  case 0x18:
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x740))))((int4)(piVar2));
    piVar2[0xf5a] = 0x20;
    piVar2[0xf57] = piVar2[0xf81] / 2;
    iVar3 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    if ((int4)(CONCAT44(iVar3 >> 0x1f,iVar3 >> 2) % 100) < 0x32) {
      piVar2[0xf60] = 5;
    }
    iVar3 = a2[9];
    piVar5 = piVar2 + 0xf76;
    if (iVar3 != piVar2[0xf79]) {
      if ((int4 *)piVar2[0xf77] != piVar5) {
        XDLink__Detach(piVar5);
      }
      piVar2[0xf79] = iVar3;
      if (iVar3 != 0) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar5 + 4))))((int4)(piVar5),(int4)(*(int4 *)(*(int4 *)(iVar3 + 0x130) + 4) + 0x130 + iVar3));
      }
    }
    iVar3 = Get_ShlGlobals();
    iVar8 = Get_ShlGlobals();
    iStack_174 = (*(int4 *)(iVar3 + 0x2b4) - *(int4 *)(iVar3 + 0x2ac)) / 2 +
                 *(int4 *)(iVar8 + 0x2ac);
    iVar8 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piRam0066a820 + 0xbc))))((int4)(piRam0066a820),(int4)((int4)&iStack_174));
    iVar9 = Get_ShlGlobals();
    iVar7 = Get_ShlGlobals();
    iVar3 = *piVar2;
    iStack_170 = (((*(int4 *)(iVar9 + 0x2b8) - *(int4 *)(iVar9 + 0x2b0)) / 2 +
                  *(int4 *)(iVar7 + 0x2b0)) - iVar8) / 2 + iVar8;
    piVar2[0xf57] = piVar2[0xf81] / 2;
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar3 + 0x6b4))))((int4)(piVar2),(int4)(iStack_174),(int4)(iStack_170));
    break;
  case 0x1c:
    iVar3 = piVar2[0x12e5];
    iVar8 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x374))))((int4)(piVar2),(int4)(piVar2));
    iVar8 = iVar8 - iVar3;
    if (iVar8 < 0) {
      iVar8 = -iVar8;
    }
    if (0x14 < iVar8) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x65c))))((int4)(piVar2),(int4)(iVar3));
    }
    break;
  case 0x1e:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x68))))((int4)((int4 *)piVar2[0xf54]),(int4)(a2),(int4)(0x28));
    goto code_r0x005603b5;
  case 0x28:
    if (a2[10] != 1) {
code_r0x0055ffcf:
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x68))))((int4)((int4 *)piVar2[0xf54]),(int4)(a2),(int4)(0x2c));
      goto code_r0x005603b5;
    }
code_r0x0055ff8b:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x720))))((int4)(piVar2),(int4)((int4 *)a2[9]),(int4)(0x1d8),(int4)(((int4)(true)&0xff)!=0));
    break;
  case 0x29:
    iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(**(int4 **)(a2[9] + 0x3d50) + 0xc))))((int4)(*(int4 **)(a2[9] + 0x3d50)));
    if ((*(int4 *)(iVar3 + 0x44) == a2[1]) && (0x2b < *(int4 *)(iVar3 + 0x78))) {
      *(xunknown1 *)(a2 + 0x1b) = 1;
      goto code_r0x0055ffcf;
    }
    break;
  case 0x2a:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x68))))((int4)((int4 *)piVar2[0xf54]),(int4)(a2),(int4)(0x28));
    goto code_r0x005603b5;
  case 0x2c:
    piVar2[0x12e4] = a2[10];
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x670))))((int4)(piVar2),(int4)(0x1d8),(int4)((int4 *)a2[9]));
    break;
  case 0x30:
    iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0xc))))((int4)((int4 *)piVar2[0xf54]));
    piVar5 = *(int4 **)(iVar3 + 0x14);
    iVar3 = *piVar2;
    bVar10 = false;
    bVar1 = true;
    piVar4 = (int4 *)Get_EmptySprite();
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(iVar3 + 0x8a8))))((int4)(piVar2),(int4)(piVar5),(int4)(piVar4),(int4)(((int4)(bVar1)&0xff)!=0),(int4)(((int4)(bVar10)&0xff)!=0));
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x54))))((int4)((int4 *)piVar2[0xf54]));
    goto code_r0x005603b5;
  case 0x34:
    bVar1 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x930))))((int4)(piVar2))&0xff)!=0);
    if ((!bVar1) && (bVar1 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)a2[9] + 0x930))))((int4)((int4 *)a2[9]))&0xff)!=0), !bVar1)) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x3a0))))((int4)(piVar2),(int4)(-1),(int4)(0x29a));
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x690))))((int4)(piVar2));
      break;
    }
    goto code_r0x005601a5;
  case 0x38:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x720))))((int4)(piVar2),(int4)((int4 *)a2[9]),(int4)(0x185),(int4)(((int4)(true)&0xff)!=0));
    break;
  case 0x39:
    iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(**(int4 **)(a2[9] + 0x3d50) + 0xc))))((int4)(*(int4 **)(a2[9] + 0x3d50)));
    if (((*(int4 *)(iVar3 + 0x44) == a2[1]) && (7 < *(int4 *)(iVar3 + 0x78))) &&
       (*(int4 *)(iVar3 + 0x78) < 0xb)) goto code_r0x005600d2;
    if (0x19 < a2[0x10]) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x68))))((int4)((int4 *)piVar2[0xf54]),(int4)(a2),(int4)(0xf));
      goto code_r0x005603b5;
    }
    break;
  case 0x3a:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x68))))((int4)((int4 *)piVar2[0xf54]),(int4)((int4)a2),(int4)(0x38));
    goto code_r0x005603b5;
  case 0x3c:
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x740))))((int4)(piVar2));
    piVar2[0xf5a] = 0x20;
    piVar2[0xf57] = piVar2[0xf81];
    iVar3 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    if ((int4)(CONCAT44(iVar3 >> 0x1f,iVar3 >> 2) % 100) < 0x32) {
      piVar2[0xf60] = 5;
    }
    goto code_r0x00560153;
  case 0x3d:
    if (a2[0x10] < 0x15) break;
    goto code_r0x005601a5;
  case 0x40:
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x740))))((int4)(piVar2));
    piVar2[0xf61] = 1;
    iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)a2[9] + 0xe8))))((int4)((int4 *)a2[9]),(int4)(10));
    piVar2[0xf6c] = iVar3;
    piVar2[0xf5a] = 0x20;
code_r0x00560153:
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x6b8))))((int4)(piVar2),(int4)((int4 *)a2[9]));
    break;
  case 0x44:
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)a2[9] + 0x8f4))))((int4)((int4 *)a2[9]),(int4)(&iStack_184));
    iVar3 = *piVar2;
    bVar1 = false;
    iVar7 = 0xf;
    iVar9 = 0;
    iVar8 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar3 + 0x374))))((int4)(piVar2),(int4)((int4 *)a2[9]));
    piVar5 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(iVar3 + 0x3e0))))((int4)(piVar2),(int4)(aiStack_154),(int4)(iStack_184),(int4)(iStack_180),(int4)(iVar8),(int4)(iVar9),(int4)(iVar7),(int4)(((int4)(bVar1)&0xff)!=0));
    iStack_184 = *piVar5;
    iStack_180 = piVar5[1];
    bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x368))))((int4)(piVar2),(int4)(*piVar5),(int4)(piVar5[1]))&0xff)!=0);
    if (bVar1) {
      iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piRam0066a820 + 0xbc))))((int4)(piRam0066a820),(int4)((int4)&iStack_184));
      iStack_180 = iVar3 + 10;
    }
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0x12bb] + 0x38))))((int4)((int4 *)piVar2[0x12bb]),(int4)((int4)axStack_15c),(int4)(iStack_184),(int4)(iStack_180));
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x740))))((int4)(piVar2));
    piVar2[0xf5a] = 0x20;
    *(xunknown1 *)((int4)piVar2 + 0x3d71) = 0;
    piVar2[0xc0f] = 4;
    *(xunknown1 *)((int4)piVar2 + 0x3d7d) = 1;
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x6b8))))((int4)(piVar2),(int4)((int4 *)piVar2[0x12bb]));
    break;
  case 0x48:
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x3ac))))((int4)(piVar2));
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x68c))))((int4)(piVar2),(int4)((int4 *)a2[9]));
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x744))))((int4)(piVar2));
    iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0xe8))))((int4)(piVar2),(int4)(10));
    piVar2[0xf2c] = iVar3;
    piVar2[0xf1e] = iVar3;
    iVar8 = rand2(0x78,0x88);
    iVar3 = *piVar2;
    piVar2[0xf20] = iVar8;
    piVar2[0xf1c] = 0x14;
    piVar5 = (int4 *)a2[9];
    iVar8 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar3 + 0xe8))))((int4)(piVar2),(int4)(0x1d));
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar3 + 0x654))))((int4)(piVar2),(int4)(piVar5),(int4)(iVar8));
    break;
  case 0x4a:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x68))))((int4)((int4 *)piVar2[0xf54]),(int4)(a2),(int4)(0xc));
    goto code_r0x005603b5;
  case 0x4b:
code_r0x005600d2:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x68))))((int4)((int4 *)piVar2[0xf54]),(int4)(a2),(int4)(0x3c));
    goto code_r0x005603b5;
  }
  if (iStack_16c == a2[1]) {
    uVar6 = a2[0xe] & 0x80000003;
    if ((int4)uVar6 < 0) {
      uVar6 = (uVar6 - 1 | 0xfffffffc) + 1;
    }
    if ((uVar6 == 1) &&
       (iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(**(int4 **)(a2[9] + 0x3d50) + 0xc))))((int4)(*(int4 **)(a2[9] + 0x3d50))),
       *(int4 *)(iVar3 + 0x44) != a2[1])) {
code_r0x005601a5:
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)a2[9] + 0x84))))((int4)((int4 *)a2[9]),(int4)(0),(int4)(5));
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x58))))((int4)((int4 *)piVar2[0xf54]));
    }
    else {
      uVar6 = a2[0xe] & 0x80000003;
      if ((int4)uVar6 < 0) {
        uVar6 = (uVar6 - 1 | 0xfffffffc) + 1;
      }
      if (uVar6 == 2) {
        a2[0xd] = 5;
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x50))))((int4)((int4 *)piVar2[0xf54]),(int4)((int4)a2));
      }
      else if (uVar6 == 3) {
        ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)a2[9] + 0x84))))((int4)((int4 *)a2[9]),(int4)(0),(int4)(5));
        piVar2 = (int4 *)piVar2[0xf54];
        iVar3 = *piVar2;
code_r0x005603b2:
        ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar3 + 0x58))))((int4)(piVar2));
      }
    }
  }
code_r0x005603b5:
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef piRam0066a820
#undef iStack_184
#undef iStack_180
#undef pxStack_17c
#undef iStack_178
#undef iStack_174
#undef iStack_170
#undef iStack_16c
#undef pxStack_168
#undef axStack_164
#undef axStack_15c
#undef aiStack_154
#undef aiStack_14c
#undef aiStack_10c
#undef aiStack_bc
#undef xStack_c
#undef xStack_8
#undef xStack_4
#undef in_stack_fffffe40
#undef in_stack_fffffe44
#undef in_stack_fffffe50
