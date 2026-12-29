#include "petz.h"

/* 557ad0 */
extern int4 __cdecl Get_EmptySprite(void);
extern int4 __thiscall GoalToken__ctor_51a460(int4 *this, int4 a1, int4 a2, int4 a3_0, int4 a3_1, int4 a3_2, int4 a3_3, int4 a4_0, int4 a4_1, int4 a4_2, int4 a4_3, int4 a5, int4 a6, int4 a7);
extern int4 __thiscall sub_4d3f80(int4 *this, int4 a1);
extern int4 __thiscall sub_500900(int4 *this);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __thiscall sub_4ff830(int4 *this, int4 a1);
extern void __thiscall XDLink__dtor(int4 *this);
extern void __thiscall BehaviorToken__dtor(int4 *this);
#define iRam0066a860 (*(int4 *)A(0x66a860))
#define piRam0066a85c (*(int4 **)A(0x66a85c))
void __thiscall PlanDefendMe__Execute(int4 *this, int4 *a1, int4 *a2);
#define aiStack_28c (*(int4 (*) [2])(_stk+72))
#define aiStack_284 (*(int4 (*) [4])(_stk+80))
#define aiStack_274 (*(int4 (*) [10])(_stk+96))
#define aiStack_24c (*(int4 (*) [48])(_stk+136))
#define aiStack_18c (*(int4 (*) [4])(_stk+328))
#define aiStack_17c (*(int4 (*) [5])(_stk+344))
#define aiStack_168 (*(int4 (*) [7])(_stk+364))
#define aiStack_14c (*(int4 (*) [16])(_stk+392))
#define aiStack_10c (*(int4 (*) [20])(_stk+456))
#define aiStack_bc (*(int4 (*) [44])(_stk+536))
#define xStack_c (*(xunknown4 *)(_stk+712))
#define xStack_8 (*(xunknown4 *)(_stk+716))
#define xStack_4 (*(xunknown4 *)(_stk+720))
#define in_stack_fffffd2c (*(int4 *)(_stk+0))
#define in_stack_fffffd30 (*(int4 *)(_stk+4))
#define in_stack_fffffd3c (*(int4 *)(_stk+16))
void __thiscall PlanDefendMe__Execute(int4 *this, int4 *a1, int4 *a2)

{
  char*_A;volatile int4 _z=0;__builtin_alloca(_z);

  char _stk[724] __attribute__((aligned(4)));

  int4 *a1_00;
  int4 iVar1;
  int4 iVar2;
  int4 iVar3;
  int4 *piVar4;
  uint4 uVar5;
  int4 *piVar6;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 aiStackY_4dc [128];


  int4 *a3_3;

  int4 iVar7;
  int4 iVar8;
  bool bVar9;
  int4 iVar10;
  int4 a6;
  bool bVar11;
  int4 iVar12;
  int4 a7;













  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  iVar8 = 0;
  iVar7 = 0x557b0a;
  a1_00 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  iVar3 = a2[1];
  if (a2[0xd] == 0) {
    a2[0xd] = 1;
  }
  iVar1 = 0;
  if (0 < iRam0066a860) {
    piVar6 = piRam0066a85c;
    do {
      if (*(int2 *)(*piVar6 + 0x3694) == *(int2 *)((int4)a1_00 + 0x4902)) {
        piVar6 = (int4 *)piRam0066a85c[iVar1];
        goto code_r0x00557b59;
      }
      iVar1 = iVar1 + 1;
      piVar6 = piVar6 + 1;
    } while (iVar1 < iRam0066a860);
  }
  piVar6 = (int4 *)0x0;
code_r0x00557b59:
  piVar4 = (int4 *)piVar6[0xf54];
  iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar6 + 0x908))))((int4)(piVar6));
  iVar1 = a2[0xe];
  if (iVar1 == 0) {
    if ((iVar2 == 0) || (*(char *)(iVar2 + 0x17) == '\0')) {
      a7 = -1;
      a6 = -1;
      iVar12 = -1;
      iVar2 = 0x557ccf;
  PUSHA(_A,52);
      sub_4d3f80(((int4*)_A+6),(int4)a1_00);
      xStack_4 = 0;
      iVar10 = 0x557cdf;
      iVar1 = Get_EmptySprite();
      sub_4d3f80(((int4*)_A+2),iVar1);
      xStack_4 = 0xffffffff;
  {((int4*)_A)[0]=(int4)(0x22);((int4*)_A)[1]=(int4)(99);((int4*)_A)[10]=(int4)(iVar12);((int4*)_A)[11]=(int4)(a6);((int4*)_A)[12]=(int4)(a7);}
      iVar8 = ((int4)CALLA((void*)GoalToken__ctor_51a460,(int4)(aiStack_14c),_A,52));
      iVar7 = *piVar4;
      xStack_4 = 1;
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar7 + 0x10))))((int4)(piVar4),(int4)(iVar8));
      xStack_4 = 0xffffffff;
      aiStack_14c[0] = A(0x5b8830);
      aiStack_10c[0] = A(0x5b8824);
      sub_500900(aiStack_bc);
      BehaviorToken__dtor(aiStack_10c);
      aiStack_14c[0] = A(0x5b883c);
      BehaviorToken__dtor(aiStack_14c);
      goto code_r0x00557d64;
    }
  }
  else {
    if (iVar1 == 4) {
      if ((iVar2 != 0) && (*(char *)(iVar2 + 0x17) != '\0')) {
        ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)a1_00[0xf54] + 0x58))))((int4)((int4 *)a1_00[0xf54]));
        goto code_r0x00557dc3;
      }
      iVar12 = -1;
      iVar10 = 0;
      iVar2 = 0x1d1;
      piVar6 = a2 + 6;
      iVar1 = 0x557bf9;
      a3_3 = piVar6;
  PUSHA(_A,52);
      sub_4ff830(((int4*)_A+6),(int4)piVar6);
      xStack_4 = 2;
      sub_4ff830(((int4*)_A+2),(int4)piVar6);
      xStack_4 = 0xffffffff;
  {((int4*)_A)[0]=(int4)(0x39);((int4*)_A)[1]=(int4)(99);((int4*)_A)[10]=(int4)(iVar2);((int4*)_A)[11]=(int4)(iVar10);((int4*)_A)[12]=(int4)(iVar12);}
      iVar8 = ((int4)CALLA((void*)GoalToken__ctor_51a460,(int4)(aiStack_28c),_A,52));
      iVar7 = *piVar4;
      xStack_4 = 3;
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar7 + 0x10))))((int4)(piVar4),(int4)(iVar8));
      aiStack_28c[0] = A(0x5b8830);
      xStack_4 = 4;
      aiStack_24c[0] = A(0x5b8824);
      XDLink__dtor(aiStack_168);
      XDLink__dtor(aiStack_17c);
      XDLink__dtor(aiStack_18c);
      BehaviorToken__dtor(aiStack_24c);
      xStack_4 = 0xffffffff;
      aiStack_28c[0] = A(0x5b87c8);
      XDLink__dtor(aiStack_274);
      XDLink__dtor(aiStack_284);
code_r0x00557d64:
      ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*a1_00 + 0x6e0))))((int4)(a1_00),(int4)(0x1ab),(int4)(((int4)(false)&0xff)!=0),(int4)((int4 *)a2[5]),(int4)((int4 *)a2[9]),(int4)(((int4)(true)&0xff)!=0));
    }
    else if (iVar1 == 8) {
      iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)a1_00[0xf54] + 0xc))))((int4)((int4 *)a1_00[0xf54]));
      piVar6 = *(int4 **)(iVar3 + 0x14);
      iVar3 = *a1_00;
      bVar11 = false;
      bVar9 = true;
      piVar4 = (int4 *)Get_EmptySprite();
      ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(iVar3 + 0x8a8))))((int4)(a1_00),(int4)(piVar6),(int4)(piVar4),(int4)(((int4)(bVar9)&0xff)!=0),(int4)(((int4)(bVar11)&0xff)!=0));
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)a1_00[0xf54] + 0x54))))((int4)((int4 *)a1_00[0xf54]));
      goto code_r0x00557dc3;
    }
    if (iVar3 != a2[1]) goto code_r0x00557dc3;
    uVar5 = a2[0xe] & 0x80000003;
    if ((int4)uVar5 < 0) {
      uVar5 = (uVar5 - 1 | 0xfffffffc) + 1;
    }
    if (uVar5 == 2) {
      a2[0xd] = 5;
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)a1_00[0xf54] + 0x50))))((int4)((int4 *)a1_00[0xf54]),(int4)(a2));
      goto code_r0x00557dc3;
    }
    if (uVar5 != 3) goto code_r0x00557dc3;
  }
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)a1_00[0xf54] + 0x58))))((int4)((int4 *)a1_00[0xf54]));
code_r0x00557dc3:
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef iRam0066a860
#undef piRam0066a85c
#undef aiStack_28c
#undef aiStack_284
#undef aiStack_274
#undef aiStack_24c
#undef aiStack_18c
#undef aiStack_17c
#undef aiStack_168
#undef aiStack_14c
#undef aiStack_10c
#undef aiStack_bc
#undef xStack_c
#undef xStack_8
#undef xStack_4
#undef in_stack_fffffd2c
#undef in_stack_fffffd30
#undef in_stack_fffffd3c
