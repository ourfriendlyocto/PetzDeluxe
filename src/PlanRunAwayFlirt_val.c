#include "petz.h"

/* 566130 */
extern int4 __thiscall sub_4d3f80(int4 *this, int4 a1);
extern int4 __thiscall sub_500900(int4 *this);
extern int4 __thiscall GoalToken__ctor_51a460(int4 *this, int4 a1, int4 a2, int4 a3_0, int4 a3_1, int4 a3_2, int4 a3_3, int4 a4_0, int4 a4_1, int4 a4_2, int4 a4_3, int4 a5, int4 a6, int4 a7);
extern int4 __thiscall sub_481e80(int4 *this, int4 a1);
extern void __thiscall XDLink__Detach(int4 *this);
extern int4 __cdecl Get_EmptySprite(void);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern void __thiscall BehaviorToken__dtor(int4 *this);
void __thiscall PlanRunAwayFlirt__Execute(int4 *this, int4 *a1, int4 *a2);
#define iStack_168 (*(int4 *)(_stk+60))
#define iStack_164 (*(int4 *)(_stk+64))
#define iStack_160 (*(int4 *)(_stk+68))
#define iStack_15c (*(int4 *)(_stk+72))
#define iStack_158 (*(int4 *)(_stk+76))
#define pxStack_154 (*(xunknown1 **)(_stk+80))
#define pxStack_150 (*(xunknown1 **)(_stk+84))
#define aiStack_14c (*(int4 (*) [16])(_stk+88))
#define aiStack_10c (*(int4 (*) [20])(_stk+152))
#define aiStack_bc (*(int4 (*) [44])(_stk+232))
#define xStack_c (*(xunknown4 *)(_stk+408))
#define xStack_8 (*(xunknown4 *)(_stk+412))
#define xStack_4 (*(xunknown4 *)(_stk+416))
#define in_stack_fffffe5c (*(int4 *)(_stk+0))
#define in_stack_fffffe60 (*(int4 *)(_stk+4))
#define in_stack_fffffe6c (*(int4 *)(_stk+16))
void __thiscall PlanRunAwayFlirt__Execute(int4 *this, int4 *a1, int4 *a2)

{
  char*_A;volatile int4 _z=0;__builtin_alloca(_z);

  char _stk[420] __attribute__((aligned(4)));

  int4 *piVar1;
  bool bVar2;
  int4 *piVar3;
  int4 iVar4;
  int4 *piVar5;
  uint4 uVar6;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 aiStackY_3ac [128];


  int4 a3_2;

  int4 iVar7;
  int4 a4_3;
  int4 a5;
  int4 a6;
  bool bVar8;
  int4 a7;













  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  a4_3 = 0;
  iVar7 = 0x56616e;
  piVar3 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  iVar4 = a2[0xd];
  iStack_160 = a2[1];
  if (iVar4 == 0) {
    a2[0xd] = 1;
    a2[0x16] = 0;
    if (a2[10] == 1) {
      piVar1 = *(int4 **)(a2[9] + 0x3d50);
      iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0xc))))((int4)((int4 *)piVar3[0xf54]));
      a7 = 0;
      a6 = 0;
      a5 = 0;
  PUSHA(_A,52);
      pxStack_150 = (xunknown1 *)(((int4*)_A+6));
      a3_2 = 0x5661cc;
      piVar5 = piVar3;
      pxStack_150 = (xunknown1 *)(((int4*)_A+6));
      sub_4d3f80(((int4*)_A+6),(int4)piVar3);
      xStack_4 = 0;
      pxStack_154 = (xunknown1 *)(((int4*)_A+2));
      pxStack_154 = (xunknown1 *)(((int4*)_A+2));
      sub_4d3f80(((int4*)_A+2),(int4)piVar3);
      iVar4 = *(int4 *)(iVar4 + 0x38);
      xStack_4 = 0xffffffff;
  {((int4*)_A)[0]=(int4)(0xd);((int4*)_A)[1]=(int4)(iVar4);((int4*)_A)[10]=(int4)(a5);((int4*)_A)[11]=(int4)(a6);((int4*)_A)[12]=(int4)(a7);}
      iVar7 = ((int4)CALLA((void*)GoalToken__ctor_51a460,(int4)(aiStack_14c),_A,52));
      iVar4 = *piVar1;
      xStack_4 = 1;
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar4 + 0x10))))((int4)(piVar1),(int4)(iVar7));
      xStack_4 = 0xffffffff;
      aiStack_14c[0] = A(0x5b8830);
      aiStack_10c[0] = A(0x5b8824);
      sub_500900(aiStack_bc);
      BehaviorToken__dtor(aiStack_10c);
      aiStack_14c[0] = A(0x5b883c);
      BehaviorToken__dtor(aiStack_14c);
    }
  }
  switch(a2[0xe]) {
  case 0:
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar3 + 0x3cc))))((int4)(piVar3));
  case 0x28:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*piVar3 + 0x6e0))))((int4)(piVar3),(int4)(0x1d6),(int4)(((int4)(false)&0xff)!=0),(int4)((int4 *)a2[5]),(int4)((int4 *)a2[9]),(int4)(((int4)(true)&0xff)!=0));
    break;
  case 4:
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar3 + 0x740))))((int4)(piVar3));
    piVar3[0xf57] = piVar3[0xf81] * 3;
    sub_481e80(piVar3 + 0xf76,a2[9]);
    piVar3[0xf5a] = 0x20;
    piVar3[0xf60] = 5;
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x6b8))))((int4)(piVar3),(int4)((int4 *)a2[9]));
    break;
  case 5:
    if (5 < a2[0x10]) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x68))))((int4)((int4 *)piVar3[0xf54]),(int4)(a2),(int4)(8));
      goto code_r0x0056678a;
    }
    break;
  case 8:
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar3 + 0x690))))((int4)(piVar3));
    break;
  case 0xc:
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x6c0))))((int4)(piVar3),(int4)((int4 *)a2[9]));
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*piVar3 + 0x6e0))))((int4)(piVar3),(int4)(0x1dc),(int4)(((int4)(false)&0xff)!=0),(int4)((int4 *)a2[5]),(int4)((int4 *)a2[9]),(int4)(((int4)(true)&0xff)!=0));
    break;
  case 0xe:
    iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(**(int4 **)(a2[9] + 0x3d50) + 0xc))))((int4)(*(int4 **)(a2[9] + 0x3d50)));
    piVar3 = (int4 *)piVar3[0xf54];
    if (*(int4 *)(iVar4 + 4) == 0xd) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar3 + 0x68))))((int4)(piVar3),(int4)(a2),(int4)(0x10));
    }
    else {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar3 + 0x68))))((int4)(piVar3),(int4)((int4)a2),(int4)(0xc));
    }
    goto code_r0x0056678a;
  case 0x10:
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar3 + 0x740))))((int4)(piVar3));
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar3 + 0x548))))((int4)(piVar3),(int4)((int4 *)a2[9]),(int4)(&iStack_168));
    iVar4 = a2[9];
    piVar1 = piVar3 + 0xf76;
    if (iVar4 != piVar3[0xf79]) {
      if ((int4 *)piVar3[0xf77] != piVar1) {
        XDLink__Detach(piVar1);
      }
      piVar3[0xf79] = iVar4;
      if (iVar4 != 0) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 4))))((int4)(piVar1),(int4)(*(int4 *)(*(int4 *)(iVar4 + 0x130) + 4) + 0x130 + iVar4));
      }
    }
    *(xunknown1 *)(piVar3 + 0xf5d) = 1;
    piVar3[0xf60] = 0x1f;
    a2[0x16] = 0;
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar3 + 0x6b4))))((int4)(piVar3),(int4)(iStack_168),(int4)(iStack_164));
    break;
  case 0x14:
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar3 + 0x740))))((int4)(piVar3));
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar3 + 0x548))))((int4)(piVar3),(int4)((int4 *)a2[9]),(int4)(&iStack_168));
    iVar4 = a2[9];
    piVar1 = piVar3 + 0xf76;
    if (iVar4 != piVar3[0xf79]) {
      if ((int4 *)piVar3[0xf77] != piVar1) {
        XDLink__Detach(piVar1);
      }
      piVar3[0xf79] = iVar4;
      if (iVar4 != 0) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 4))))((int4)(piVar1),(int4)(*(int4 *)(*(int4 *)(iVar4 + 0x130) + 4) + 0x130 + iVar4));
      }
    }
    *(xunknown1 *)(piVar3 + 0xf5d) = 1;
    piVar3[0xf60] = 0x1f;
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar3 + 0x6b4))))((int4)(piVar3),(int4)(iStack_168),(int4)(iStack_164));
    break;
  case 0x16:
    if ((a2[0x16] < 3) &&
       (iVar4 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))(), (int4)(CONCAT44(iVar4 >> 0x1f,iVar4 >> 2) % 100) < 0x28))
    {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x68))))((int4)((int4 *)piVar3[0xf54]),(int4)(a2),(int4)(0x14));
      goto code_r0x0056678a;
    }
    break;
  case 0x18:
    bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x544))))((int4)(piVar3),(int4)(&iStack_15c))&0xff)!=0);
    if (!bVar2) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x68))))((int4)((int4 *)piVar3[0xf54]),(int4)(a2),(int4)(0x1c));
      goto code_r0x0056678a;
    }
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar3 + 0x740))))((int4)(piVar3));
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar3 + 0x6b4))))((int4)(piVar3),(int4)(iStack_15c),(int4)(iStack_158));
    break;
  case 0x1c:
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x6c0))))((int4)(piVar3),(int4)((int4 *)a2[9]));
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*piVar3 + 0x6e0))))((int4)(piVar3),(int4)(0x1d6),(int4)(((int4)(false)&0xff)!=0),(int4)((int4 *)a2[5]),(int4)((int4 *)a2[9]),(int4)(((int4)(true)&0xff)!=0));
    break;
  case 0x20:
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar3 + 0x740))))((int4)(piVar3));
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar3 + 0x548))))((int4)(piVar3),(int4)((int4 *)a2[9]),(int4)(&iStack_168));
    iVar4 = a2[9];
    piVar1 = piVar3 + 0xf76;
    if (iVar4 != piVar3[0xf79]) {
      if ((int4 *)piVar3[0xf77] != piVar1) {
        ((int4 *)piVar3[0xf77])[2] = piVar3[0xf78];
        *(int4 *)(piVar3[0xf78] + 4) = piVar3[0xf77];
        piVar3[0xf78] = (int4)piVar1;
        piVar3[0xf77] = (int4)piVar1;
      }
      piVar3[0xf79] = iVar4;
      if (iVar4 != 0) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 4))))((int4)(piVar1),(int4)(*(int4 *)(*(int4 *)(iVar4 + 0x130) + 4) + 0x130 + iVar4));
      }
    }
    *(xunknown1 *)(piVar3 + 0xf5d) = 1;
    piVar3[0xf60] = 0x1f;
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar3 + 0x84))))((int4)(piVar3),(int4)(0),(int4)(5));
    goto code_r0x005665c0;
  case 0x24:
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar3 + 0x740))))((int4)(piVar3));
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar3 + 0x548))))((int4)(piVar3),(int4)((int4 *)a2[9]),(int4)(&iStack_168));
    iVar4 = a2[9];
    piVar1 = piVar3 + 0xf76;
    if (iVar4 != piVar3[0xf79]) {
      if ((int4 *)piVar3[0xf77] != piVar1) {
        ((int4 *)piVar3[0xf77])[2] = piVar3[0xf78];
        *(int4 *)(piVar3[0xf78] + 4) = piVar3[0xf77];
        piVar3[0xf78] = (int4)piVar1;
        piVar3[0xf77] = (int4)piVar1;
      }
      piVar3[0xf79] = iVar4;
      if (iVar4 != 0) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 4))))((int4)(piVar1),(int4)(*(int4 *)(*(int4 *)(iVar4 + 0x130) + 4) + 0x130 + iVar4));
      }
    }
    *(xunknown1 *)(piVar3 + 0xf5d) = 1;
    piVar3[0xf60] = 0x1f;
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar3 + 0x84))))((int4)(piVar3),(int4)(0),(int4)(5));
    a2[0x16] = a2[0x16] + 1;
code_r0x005665c0:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar3 + 0x6b4))))((int4)(piVar3),(int4)(iStack_168),(int4)(iStack_164));
    break;
  case 0x26:
    if ((a2[0x16] < 3) &&
       (iVar4 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))(), (int4)(CONCAT44(iVar4 >> 0x1f,iVar4 >> 2) % 100) < 0x19))
    {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x68))))((int4)((int4 *)piVar3[0xf54]),(int4)(a2),(int4)(0x20));
      goto code_r0x0056678a;
    }
    break;
  case 0x2c:
    iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0xc))))((int4)((int4 *)piVar3[0xf54]));
    piVar1 = *(int4 **)(iVar4 + 0x14);
    iVar4 = *piVar3;
    bVar8 = false;
    bVar2 = true;
    piVar5 = (int4 *)Get_EmptySprite();
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(iVar4 + 0x8a8))))((int4)(piVar3),(int4)(piVar1),(int4)(piVar5),(int4)(((int4)(bVar2)&0xff)!=0),(int4)(((int4)(bVar8)&0xff)!=0));
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x54))))((int4)((int4 *)piVar3[0xf54]));
    goto code_r0x0056678a;
  }
  if (iStack_160 == a2[1]) {
    uVar6 = a2[0xe] & 0x80000003;
    if ((int4)uVar6 < 0) {
      uVar6 = (uVar6 - 1 | 0xfffffffc) + 1;
    }
    if (((uVar6 == 1) && (10 < a2[0xf])) &&
       (iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(**(int4 **)(a2[9] + 0x3d50) + 0xc))))((int4)(*(int4 **)(a2[9] + 0x3d50))),
       *(int4 *)(iVar4 + 4) != 0xd)) {
      iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0xc))))((int4)((int4 *)piVar3[0xf54]));
      piVar1 = *(int4 **)(iVar4 + 0x14);
      iVar4 = *piVar3;
      bVar8 = false;
      bVar2 = true;
      piVar5 = (int4 *)Get_EmptySprite();
      ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(iVar4 + 0x8a8))))((int4)(piVar3),(int4)(piVar1),(int4)(piVar5),(int4)(((int4)(bVar2)&0xff)!=0),(int4)(((int4)(bVar8)&0xff)!=0));
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x54))))((int4)((int4 *)piVar3[0xf54]));
    }
    else {
      uVar6 = a2[0xe] & 0x80000003;
      if ((int4)uVar6 < 0) {
        uVar6 = (uVar6 - 1 | 0xfffffffc) + 1;
      }
      if (uVar6 == 2) {
        a2[0xd] = 5;
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x50))))((int4)((int4 *)piVar3[0xf54]),(int4)((int4)a2));
      }
      else if (uVar6 == 3) {
        ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x58))))((int4)((int4 *)piVar3[0xf54]));
      }
    }
  }
code_r0x0056678a:
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef iStack_168
#undef iStack_164
#undef iStack_160
#undef iStack_15c
#undef iStack_158
#undef pxStack_154
#undef pxStack_150
#undef aiStack_14c
#undef aiStack_10c
#undef aiStack_bc
#undef xStack_c
#undef xStack_8
#undef xStack_4
#undef in_stack_fffffe5c
#undef in_stack_fffffe60
#undef in_stack_fffffe6c
