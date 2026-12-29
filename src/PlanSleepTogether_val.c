#include "petz.h"

/* 568150 */
extern int4 __thiscall sub_4d3f80(int4 *this, int4 a1);
extern int4 __thiscall GoalToken__ctor_51a460(int4 *this, int4 a1, int4 a2, int4 a3_0, int4 a3_1, int4 a3_2, int4 a3_3, int4 a4_0, int4 a4_1, int4 a4_2, int4 a4_3, int4 a5, int4 a6, int4 a7);
extern int4 __cdecl rand2(int4 a1, int4 a2);
extern int4 __thiscall sub_500900(int4 *this);
extern int4 __cdecl Get_EmptySprite(void);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __cdecl Get_ShlGlobals(void);
extern void __thiscall BehaviorToken__dtor(int4 *this);
#define piRam0066a820 (*(int4 **)A(0x66a820))
void __thiscall PlanSleepTogether__Execute(int4 *this, int4 *a1, int4 *a2);
#define pxStack_174 (*(xunknown1 **)(_stk+60))
#define iStack_170 (*(int4 *)(_stk+64))
#define piStack_16c (*(int4 **)(_stk+68))
#define iStack_168 (*(int4 *)(_stk+72))
#define iStack_164 (*(int4 *)(_stk+76))
#define iStack_160 (*(int4 *)(_stk+80))
#define aiStack_15c (*(int4 (*) [2])(_stk+84))
#define axStack_154 (*(xunknown1 (*) [8])(_stk+92))
#define aiStack_14c (*(int4 (*) [16])(_stk+100))
#define aiStack_10c (*(int4 (*) [20])(_stk+164))
#define aiStack_bc (*(int4 (*) [44])(_stk+244))
#define xStack_c (*(xunknown4 *)(_stk+420))
#define xStack_8 (*(xunknown4 *)(_stk+424))
#define xStack_4 (*(xunknown4 *)(_stk+428))
#define in_stack_fffffe50 (*(int4 *)(_stk+0))
#define in_stack_fffffe54 (*(int4 *)(_stk+4))
#define in_stack_fffffe60 (*(int4 *)(_stk+16))
void __thiscall PlanSleepTogether__Execute(int4 *this, int4 *a1, int4 *a2)

{
  char*_A;volatile int4 _z=0;__builtin_alloca(_z);

  char _stk[432] __attribute__((aligned(4)));

  bool bVar1;
  int4 *piVar2;
  int4 iVar3;
  int4 *piVar4;
  int4 iVar5;
  xunknown4 xVar6;
  int4 *piVar7;
  int4 *piVar8;
  uint4 uVar9;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 aiStackY_3b8 [128];


  int4 a3_2;

  int4 iVar10;
  int4 iVar11;
  int4 a5;
  int4 iVar12;
  bool bVar13;














  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  iVar11 = 0;
  iVar10 = 0x56818e;
  piVar2 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  iVar5 = a2[0xd];
  iStack_160 = a2[1];
  if (iVar5 == 0) {
    a2[0xd] = 1;
    if (a2[10] == 0) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x68))))((int4)((int4 *)piVar2[0xf54]),(int4)(a2),(int4)(0x28));
      goto code_r0x005687e4;
    }
    if (a2[0xc] == 1) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x68))))((int4)((int4 *)piVar2[0xf54]),(int4)(a2),(int4)(8));
      goto code_r0x005687e4;
    }
  }
  switch(a2[0xe]) {
  case 0:
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x740))))((int4)(piVar2));
    iVar10 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    iVar5 = piVar2[0xf81];
    *(bool *)(piVar2 + 0xf5c) = (int4)(CONCAT44(iVar10 >> 0x1f,iVar10 >> 2) % 100) < 0x19;
    iVar10 = Get_ShlGlobals();
    iVar11 = Get_ShlGlobals();
    pxStack_174 = (xunknown1 *)
                  rand2(*(int4 *)(iVar10 + 0x2ac) + iVar5 * 2,*(int4 *)(iVar11 + 0x2b4) + iVar5 * -2
                       );
    piVar7 = piRam0066a820;
    iVar10 = Get_ShlGlobals();
    iVar11 = *(int4 *)(iVar10 + 0x2b8) + iVar5 * -2;
    iVar10 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar7 + 0xbc))))((int4)(piVar7),(int4)((int4)&pxStack_174));
    iStack_170 = rand2(iVar10 + iVar5 * 2,iVar11);
    iVar5 = *piVar2;
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar5 + 0x6b4))))((int4)(piVar2),(int4)((int4)pxStack_174),(int4)(iStack_170));
    break;
  case 2:
    iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x374))))((int4)(piVar2),(int4)(piVar2));
    if (iVar5 < 0) {
      iVar5 = -iVar5;
    }
    if (iVar5 < 0x20) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x68))))((int4)((int4 *)piVar2[0xf54]),(int4)(a2),(int4)(8));
      goto code_r0x005687e4;
    }
    iVar5 = rand2(-0x20,0x20);
    a2[0x14] = iVar5;
    break;
  case 4:
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x3ac))))((int4)(piVar2));
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x65c))))((int4)(piVar2),(int4)(a2[0x14]));
    break;
  case 7:
    piVar2 = (int4 *)piVar2[0xf54];
    if (a2[0x10] < 0xb) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x68))))((int4)(piVar2),(int4)(a2),(int4)(4));
      goto code_r0x005687e4;
    }
    goto code_r0x005687df;
  case 8:
    if (a2[0xc] == 1) {
      piVar7 = *(int4 **)(a2[9] + 0x3d50);
      iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0xc))))((int4)((int4 *)piVar2[0xf54]));
      iVar5 = a2[0xb];
      iVar12 = a2[0xc];
      a5 = 0;
  PUSHA(_A,52);
      pxStack_174 = (xunknown1 *)(((int4*)_A+6));
      a3_2 = 0x56834b;
      piVar8 = piVar2;
      pxStack_174 = (xunknown1 *)(((int4*)_A+6));
      sub_4d3f80(((int4*)_A+6),(int4)piVar2);
      xStack_4 = 0;
      piStack_16c = ((int4*)_A+2);
      piStack_16c = ((int4*)_A+2);
      sub_4d3f80(((int4*)_A+2),(int4)piVar2);
      iVar3 = *(int4 *)(iVar3 + 0x38);
      xStack_4 = 0xffffffff;
  {((int4*)_A)[0]=(int4)(0x57);((int4*)_A)[1]=(int4)(iVar3);((int4*)_A)[10]=(int4)(a5);((int4*)_A)[11]=(int4)(iVar5);((int4*)_A)[12]=(int4)(iVar12);}
      iVar10 = ((int4)CALLA((void*)GoalToken__ctor_51a460,(int4)(aiStack_14c),_A,52));
      iVar5 = *piVar7;
      xStack_4 = 1;
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar5 + 0x10))))((int4)(piVar7),(int4)(iVar10));
      xStack_4 = 0xffffffff;
      aiStack_14c[0] = A(0x5b8830);
      aiStack_10c[0] = A(0x5b8824);
      sub_500900(aiStack_bc);
      BehaviorToken__dtor(aiStack_10c);
      aiStack_14c[0] = A(0x5b883c);
      BehaviorToken__dtor(aiStack_14c);
    }
    else {
      piVar7 = (int4 *)a2[9];
      iVar5 = *piVar7;
      piVar8 = piVar2;
      piVar4 = (int4 *)Get_EmptySprite();
      ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(iVar5 + 0x790))))((int4)(piVar7),(int4)((a2[0xb] != 0) + 0x24),(int4)(piVar4),(int4)(piVar8));
    }
    piVar7 = (int4 *)a2[9];
    iVar5 = *piVar2;
    goto code_r0x005683ff;
  case 9:
  case 0x35:
    if ((a2[0xc] == 1) && (iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x33c))))((int4)(piVar2),(int4)((int4 *)a2[5])), iVar5 != 0)
       ) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x68))))((int4)((int4 *)piVar2[0xf54]),(int4)(a2),(int4)(0x18));
      goto code_r0x005687e4;
    }
    break;
  case 0xc:
  case 0x1c:
  case 0x38:
    iVar5 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0xc))))((int4)((int4 *)piVar2[0xf54]));
    piVar7 = *(int4 **)(iVar5 + 0x14);
    iVar5 = *piVar2;
    bVar13 = false;
    bVar1 = true;
    piVar8 = (int4 *)Get_EmptySprite();
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(iVar5 + 0x8a8))))((int4)(piVar2),(int4)(piVar7),(int4)(piVar8),(int4)(((int4)(bVar1)&0xff)!=0),(int4)(((int4)(bVar13)&0xff)!=0));
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x54))))((int4)((int4 *)piVar2[0xf54]));
    goto code_r0x005687e4;
  case 0x18:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x84))))((int4)(piVar2),(int4)(2),(int4)(5));
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0xbc))))((int4)(piVar2));
    piVar8 = (int4 *)a2[9];
    piVar7 = (int4 *)a2[5];
    iVar5 = *piVar2;
    iVar10 = 0x1fe;
    goto code_r0x00568413;
  case 0x28:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x6e0))))((int4)(piVar2),(int4)(1),(int4)(((int4)(false)&0xff)!=0),(int4)((int4 *)a2[9]),(int4)((int4 *)a2[9]),(int4)(((int4)(true)&0xff)!=0));
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x3d0))))((int4)(piVar2));
    break;
  case 0x2c:
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x740))))((int4)(piVar2));
    *(xunknown1 *)((int4)piVar2 + 0x3d71) = 0;
    piVar2[0xf57] = piVar2[0xf81];
    *(xunknown1 *)(piVar2 + 0xf5c) = 1;
    piVar2[0xf5a] = 0x20;
    piVar2[0xf6b] = piVar2[0xf81] * -2;
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x6b8))))((int4)(piVar2),(int4)((int4 *)a2[9]));
    break;
  case 0x2d:
    if (a2[0x10] < 6) break;
    goto code_r0x005687d9;
  case 0x30:
    a2[0x13] = 0x28;
    iVar5 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    pxStack_174 = (xunknown1 *)((0x31 < (int4)(CONCAT44(iVar5 >> 0x1f,iVar5 >> 2) % 100)) + 6);
    bVar1 = pxStack_174 == (xunknown1 *)0x6;
    iVar10 = bVar1 + 6;
    iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x374))))((int4)(piVar2),(int4)((int4 *)a2[9]));
    if (iVar10 == 7) {
      if (-1 < iVar5) goto code_r0x005685a4;
code_r0x00568608:
      iVar5 = a2[9];
      piVar7 = piVar2 + 0xedf;
      if (iVar5 == piVar2[0xee2]) {
code_r0x00568654:
        if (iVar5 == 0) goto code_r0x00568665;
        piVar2[0xee3] = 3;
      }
      else {
        if ((int4 *)piVar2[0xee0] != piVar7) {
          ((int4 *)piVar2[0xee0])[2] = piVar2[0xee1];
          *(int4 *)(piVar2[0xee1] + 4) = piVar2[0xee0];
          piVar2[0xee1] = (int4)piVar7;
          piVar2[0xee0] = (int4)piVar7;
        }
        piVar2[0xee2] = iVar5;
        if (iVar5 != 0) {
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar7 + 4))))((int4)(piVar7),(int4)(*(int4 *)(*(int4 *)(iVar5 + 0x130) + 4) + 0x130 + iVar5))
          ;
          goto code_r0x00568654;
        }
code_r0x00568665:
        piVar2[0xee3] = -1;
      }
    }
    else {
      if ((iVar10 == 6) && (0 < iVar5)) goto code_r0x00568608;
code_r0x005685a4:
      iVar5 = a2[9];
      piVar7 = (int4 *)(iVar5 + 0x3b7c);
      if (piVar2 == *(int4 **)(iVar5 + 0x3b88)) {
code_r0x005685f4:
        if (piVar2 == (int4 *)0x0) goto code_r0x00568670;
        xVar6 = 3;
      }
      else {
        if (*(int4 **)(iVar5 + 0x3b80) != piVar7) {
          (*(int4 **)(iVar5 + 0x3b80))[2] = *(int4 *)(iVar5 + 0x3b84);
          *(xunknown4 *)(*(int4 *)(iVar5 + 0x3b84) + 4) = *(xunknown4 *)(iVar5 + 0x3b80);
          *(int4 **)(iVar5 + 0x3b84) = piVar7;
          *(int4 **)(iVar5 + 0x3b80) = piVar7;
        }
        *(int4 **)(iVar5 + 0x3b88) = piVar2;
        if (piVar2 != (int4 *)0x0) {
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar7 + 4))))((int4)(piVar7),(int4)(*(int4 *)(piVar2[0x4c] + 4) + 0x130 + (int4)piVar2));
          goto code_r0x005685f4;
        }
code_r0x00568670:
        xVar6 = 0xffffffff;
      }
      *(xunknown4 *)(iVar5 + 0x3b8c) = xVar6;
    }
    piStack_16c = (int4 *)a2[9];
    iVar5 = *piStack_16c;
    iVar10 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar5 + 0xe8))))((int4)(piStack_16c),(int4)(iVar10));
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar5 + 0xf8))))((int4)(piStack_16c),(int4)((int4)&iStack_168),(int4)(iVar10));
    iVar5 = *piVar2;
    bVar13 = false;
    iVar11 = (-(uint4)(bVar1 != 0) & 0x14) - 10;
    iVar12 = 0;
    iVar10 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar5 + 0x374))))((int4)(piVar2),(int4)((int4 *)a2[9]));
    piVar7 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(iVar5 + 0x3e0))))((int4)(piVar2),(int4)(aiStack_15c),(int4)(iStack_168),(int4)(iStack_164),(int4)(iVar10),(int4)(iVar11),(int4)(iVar12),(int4)(((int4)(bVar13)&0xff)!=0));
    iStack_168 = *piVar7;
    iStack_164 = piVar7[1];
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0x12bb] + 0x38))))((int4)((int4 *)piVar2[0x12bb]),(int4)((int4)axStack_154),(int4)(*piVar7),(int4)(piVar7[1]));
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x744))))((int4)(piVar2));
    iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0xe8))))((int4)(piVar2),(int4)((int4)pxStack_174));
    piVar2[0xf2c] = iVar5;
    piVar2[0xf1e] = iVar5;
    piVar2[0xf1c] = 0x14;
    iVar10 = rand2(-0xf,0xf);
    iVar5 = *piVar2;
    piVar2[0xf20] = iVar10;
    piVar7 = (int4 *)a2[9];
    iVar10 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar5 + 0xe8))))((int4)(piVar2),(int4)(0x1d));
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar5 + 0x654))))((int4)(piVar2),(int4)(piVar7),(int4)(iVar10));
    break;
  case 0x33:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x68))))((int4)((int4 *)piVar2[0xf54]),(int4)(a2),(int4)(0x2c));
    goto code_r0x005687e4;
  case 0x34:
    piVar7 = (int4 *)a2[9];
    iVar5 = *piVar2;
code_r0x005683ff:
    iVar10 = (-(uint4)(a2[0xb] != 0) & 3) + 0x1be;
    piVar8 = piVar7;
code_r0x00568413:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(iVar5 + 0x6e0))))((int4)(piVar2),(int4)(iVar10),(int4)(((int4)(false)&0xff)!=0),(int4)(piVar7),(int4)(piVar8),(int4)(((int4)(true)&0xff)!=0));
  }
  if (iStack_160 != a2[1]) goto code_r0x005687e4;
  uVar9 = a2[0xe] & 0x80000003;
  if ((int4)uVar9 < 0) {
    uVar9 = (uVar9 - 1 | 0xfffffffc) + 1;
  }
  if ((uVar9 != 1) ||
     (((bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x358))))((int4)(piVar2),(int4)((int4 *)a2[9]))&0xff)!=0), !bVar1 &&
       (iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x330))))((int4)(piVar2),(int4)(a2[9])), (char)iVar5 == '\0')) &&
      (*(char *)(a2[9] + 0x3e0c) == '\0')))) {
    uVar9 = a2[0xe] & 0x80000003;
    if ((int4)uVar9 < 0) {
      uVar9 = (uVar9 - 1 | 0xfffffffc) + 1;
    }
    if (uVar9 == 2) {
      a2[0xd] = 5;
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x50))))((int4)((int4 *)piVar2[0xf54]),(int4)((int4)a2));
      goto code_r0x005687e4;
    }
    if (uVar9 != 3) goto code_r0x005687e4;
  }
code_r0x005687d9:
  piVar2 = (int4 *)piVar2[0xf54];
code_r0x005687df:
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x58))))((int4)(piVar2));
code_r0x005687e4:
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef piRam0066a820
#undef pxStack_174
#undef iStack_170
#undef piStack_16c
#undef iStack_168
#undef iStack_164
#undef iStack_160
#undef aiStack_15c
#undef axStack_154
#undef aiStack_14c
#undef aiStack_10c
#undef aiStack_bc
#undef xStack_c
#undef xStack_8
#undef xStack_4
#undef in_stack_fffffe50
#undef in_stack_fffffe54
#undef in_stack_fffffe60
