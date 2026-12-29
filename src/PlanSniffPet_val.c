#include "petz.h"

/* 568c90 */
extern int4 __thiscall sub_4d3f80(int4 *this, int4 a1);
extern int4 __thiscall sub_500900(int4 *this);
extern int4 __thiscall GoalToken__ctor_51a460(int4 *this, int4 a1, int4 a2, int4 a3_0, int4 a3_1, int4 a3_2, int4 a3_3, int4 a4_0, int4 a4_1, int4 a4_2, int4 a4_3, int4 a5, int4 a6, int4 a7);
extern int4 __cdecl Get_EmptySprite(void);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern void __thiscall BehaviorToken__dtor(int4 *this);
#define fRam005a9578 (*(float8 *)A(0x5a9578))
#define fRam005a9570 (*(float8 *)A(0x5a9570))
void __thiscall PlanSniffPet__Execute(int4 *this, int4 *a1, int4 *a2);
#define iStack_160 (*(int4 *)(_stk+64))
#define iStack_15c (*(int4 *)(_stk+68))
#define iStack_158 (*(int4 *)(_stk+72))
#define iStack_154 (*(int4 *)(_stk+76))
#define pxStack_150 (*(xunknown1 **)(_stk+80))
#define aiStack_14c (*(int4 (*) [16])(_stk+84))
#define aiStack_10c (*(int4 (*) [20])(_stk+148))
#define aiStack_bc (*(int4 (*) [44])(_stk+228))
#define xStack_c (*(xunknown4 *)(_stk+404))
#define xStack_8 (*(xunknown4 *)(_stk+408))
#define xStack_4 (*(xunknown4 *)(_stk+412))
#define in_stack_fffffe60 (*(int4 *)(_stk+0))
#define in_stack_fffffe64 (*(int4 *)(_stk+4))
#define in_stack_fffffe70 (*(int4 *)(_stk+16))
void __thiscall PlanSniffPet__Execute(int4 *this, int4 *a1, int4 *a2)

{
  char*_A;volatile int4 _z=0;__builtin_alloca(_z);

  char _stk[416] __attribute__((aligned(4)));

  int4 *piVar1;
  float8 fVar2;
  bool bVar3;
  int4 *a1_00;
  int4 iVar4;
  int4 *piVar5;
  uint4 uVar6;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 aiStackY_3a8 [128];


  int4 a3_2;

  int4 iVar7;
  int4 a4_3;
  int4 a5;
  int4 a6;
  bool bVar8;
  int4 a7;











  
  xStack_c = *unaff_FS_OFFSET;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  a4_3 = 0;
  iVar7 = 0x568ccb;
  a1_00 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  iVar4 = a2[1];
  if (a2[0xd] == 0) {
    a2[0xd] = 1;
    if (a2[10] == 0) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)a1_00[0xf54] + 0x68))))((int4)((int4 *)a1_00[0xf54]),(int4)(a2),(int4)(0x28));
    }
    else {
      piVar1 = *(int4 **)(a2[9] + 0x3d50);
      iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)a1_00[0xf54] + 0xc))))((int4)((int4 *)a1_00[0xf54]));
      a7 = 0;
      a6 = 0;
      a5 = 0;
      a3_2 = 0x568d31;
      piVar5 = a1_00;
  PUSHA(_A,52);
      sub_4d3f80(((int4*)_A+6),(int4)a1_00);
      xStack_4 = 0;
      pxStack_150 = (xunknown1 *)(((int4*)_A+2));
      pxStack_150 = (xunknown1 *)(((int4*)_A+2));
      sub_4d3f80(((int4*)_A+2),(int4)a1_00);
      iVar4 = *(int4 *)(iVar4 + 0x38);
      xStack_4 = 0xffffffff;
  {((int4*)_A)[0]=(int4)(0x59);((int4*)_A)[1]=(int4)(iVar4);((int4*)_A)[10]=(int4)(a5);((int4*)_A)[11]=(int4)(a6);((int4*)_A)[12]=(int4)(a7);}
      iVar7 = ((int4)CALLA((void*)GoalToken__ctor_51a460,(int4)(aiStack_14c),_A,52));
      iVar4 = *piVar1;
      xStack_4 = 1;
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar4 + 0x10))))((int4)(piVar1),(int4)(iVar7));
      xStack_4 = 0xffffffff;
      aiStack_14c[0] = A(0x5b8830);
      aiStack_10c[0] = A(0x5b8824);
      sub_500900(aiStack_bc);
      aiStack_10c[0] = A(0x5b883c);
      BehaviorToken__dtor(aiStack_10c);
      aiStack_14c[0] = A(0x5b883c);
      BehaviorToken__dtor(aiStack_14c);
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)a1_00[0xf54] + 0x68))))((int4)((int4 *)a1_00[0xf54]),(int4)(a2),(int4)(4));
    }
    goto code_r0x00569172;
  }
  switch(a2[0xe]) {
  case 0:
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a1_00 + 0x740))))((int4)(a1_00));
    a1_00[0xf57] = a1_00[0xf81];
    a1_00[0xf5a] = 0x20;
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a1_00 + 0x6b8))))((int4)(a1_00),(int4)((int4 *)a2[9]));
    break;
  case 1:
    if (a2[0xf] < 0x10) break;
    goto code_r0x00569167;
  case 4:
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a1_00 + 0x740))))((int4)(a1_00));
    a1_00[0xf61] = 1;
    iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)a2[9] + 0xe8))))((int4)((int4 *)a2[9]),(int4)(10));
    a1_00[0xf6c] = iVar7;
    a1_00[0xf5a] = 0x10;
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a1_00 + 0x6b8))))((int4)(a1_00),(int4)((int4 *)a2[9]));
    break;
  case 5:
    if ((char)a1_00[0xf62] == ((char)0x01)) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)a1_00[0xf54] + 0x68))))((int4)((int4 *)a1_00[0xf54]),(int4)(a2),(int4)(8));
      goto code_r0x00569172;
    }
    break;
  case 6:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)a1_00[0xf54] + 0x68))))((int4)((int4 *)a1_00[0xf54]),(int4)(a2),(int4)(0xc));
    goto code_r0x00569172;
  case 8:
    a2[0x13] = 0;
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a1_00 + 0x744))))((int4)(a1_00));
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a1_00 + 0x64c))))((int4)(a1_00),(int4)((int4 *)a1_00[0x12b7]));
    break;
  case 10:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)a1_00[0xf54] + 0x68))))((int4)((int4 *)a1_00[0xf54]),(int4)(a2),(int4)(0x14));
    goto code_r0x00569172;
  case 0xb:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)a1_00[0xf54] + 0x68))))((int4)((int4 *)a1_00[0xf54]),(int4)(a2),(int4)(0xc));
    goto code_r0x00569172;
  case 0xc:
    iVar4 = *a1_00;
    iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar4 + 0xe8))))((int4)(a1_00),(int4)(10));
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar4 + 0xf8))))((int4)(a1_00),(int4)((int4)&iStack_160),(int4)(iVar7));
    piVar1 = (int4 *)a2[9];
    iVar4 = *piVar1;
    iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar4 + 0xe8))))((int4)(piVar1),(int4)(10));
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar4 + 0xf8))))((int4)(piVar1),(int4)((int4)&iStack_158),(int4)(iVar7));
    fVar2 = SQRT((float8)((iStack_15c - iStack_154) * (iStack_15c - iStack_154) +
                         (iStack_160 - iStack_158) * (iStack_160 - iStack_158)));
    if (fVar2 <= fRam005a9578) {
      if (fRam005a9578 <= fVar2) {
        ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)a1_00[0xf54] + 0x68))))((int4)((int4 *)a1_00[0xf54]),(int4)(a2),(int4)(0x14));
        goto code_r0x00569172;
      }
      iVar4 = (int4)fVar2;
      if (fRam005a9570 <= (float8)iVar4 - fVar2) {
        iVar4 = iVar4 + -1;
      }
    }
    else {
      iVar4 = (int4)fVar2;
      if (fRam005a9570 <= fVar2 - (float8)iVar4) {
        iVar4 = iVar4 + 1;
      }
    }
    if (iVar4 < 0x32) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)a1_00[0xf54] + 0x68))))((int4)((int4 *)a1_00[0xf54]),(int4)(a2),(int4)(0x14));
    }
    else {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)a1_00[0xf54] + 0x68))))((int4)((int4 *)a1_00[0xf54]),(int4)(a2),(int4)(0x10));
    }
    goto code_r0x00569172;
  case 0x10:
    a2[0x13] = 0;
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a1_00 + 0x744))))((int4)(a1_00));
    iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a1_00 + 0xe8))))((int4)(a1_00),(int4)(10));
    a1_00[0xf1e] = iVar7;
    iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)a2[9] + 0xe8))))((int4)((int4 *)a2[9]),(int4)(10));
    a1_00[0xf1f] = iVar7;
    a1_00[0xf20] = 0;
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*a1_00 + 0x650))))((int4)(a1_00),(int4)((int4 *)a2[9]),(int4)(0x47));
    break;
  case 0x13:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)a1_00[0xf54] + 0x68))))((int4)((int4 *)a1_00[0xf54]),(int4)((int4)a2),(int4)(0));
    goto code_r0x00569172;
  case 0x14:
    iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)a1_00[0xf54] + 0xc))))((int4)((int4 *)a1_00[0xf54]));
    piVar1 = *(int4 **)(iVar4 + 0x14);
    iVar4 = *a1_00;
    bVar8 = false;
    bVar3 = true;
    piVar5 = (int4 *)Get_EmptySprite();
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(iVar4 + 0x8a8))))((int4)(a1_00),(int4)(piVar1),(int4)(piVar5),(int4)(((int4)(bVar3)&0xff)!=0),(int4)(((int4)(bVar8)&0xff)!=0));
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)a1_00[0xf54] + 0x54))))((int4)((int4 *)a1_00[0xf54]));
    goto code_r0x00569172;
  case 0x28:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(*a1_00 + 0x63c))))((int4)(a1_00),(int4)((int4 *)a2[9]),(int4)(0x32),(int4)(1),(int4)(((int4)(true)&0xff)!=0));
    break;
  case 0x2c:
    iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)a1_00[0xf54] + 0xc))))((int4)((int4 *)a1_00[0xf54]));
    piVar1 = *(int4 **)(iVar4 + 0x14);
    iVar4 = *a1_00;
    bVar8 = false;
    bVar3 = true;
    piVar5 = (int4 *)Get_EmptySprite();
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(iVar4 + 0x8a8))))((int4)(a1_00),(int4)(piVar1),(int4)(piVar5),(int4)(((int4)(bVar3)&0xff)!=0),(int4)(((int4)(bVar8)&0xff)!=0));
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)a1_00[0xf54] + 0x54))))((int4)((int4 *)a1_00[0xf54]));
    goto code_r0x00569172;
  }
  if (iVar4 != a2[1]) goto code_r0x00569172;
  uVar6 = a2[0xe] & 0x80000003;
  if ((int4)uVar6 < 0) {
    uVar6 = (uVar6 - 1 | 0xfffffffc) + 1;
  }
  if ((uVar6 != 1) ||
     (((bVar3 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a1_00 + 0x358))))((int4)(a1_00),(int4)((int4 *)a2[9]))&0xff)!=0), !bVar3 &&
       (iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a1_00 + 0x330))))((int4)(a1_00),(int4)(a2[9])), (char)iVar4 == '\0')) &&
      (*(char *)(a2[9] + 0x3e0c) == '\0')))) {
    uVar6 = a2[0xe] & 0x80000003;
    if ((int4)uVar6 < 0) {
      uVar6 = (uVar6 - 1 | 0xfffffffc) + 1;
    }
    if (uVar6 == 2) {
      a2[0xd] = 5;
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)a1_00[0xf54] + 0x50))))((int4)((int4 *)a1_00[0xf54]),(int4)(a2));
      goto code_r0x00569172;
    }
    if (uVar6 != 3) goto code_r0x00569172;
  }
code_r0x00569167:
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)a1_00[0xf54] + 0x58))))((int4)((int4 *)a1_00[0xf54]));
code_r0x00569172:
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef fRam005a9578
#undef fRam005a9570
#undef iStack_160
#undef iStack_15c
#undef iStack_158
#undef iStack_154
#undef pxStack_150
#undef aiStack_14c
#undef aiStack_10c
#undef aiStack_bc
#undef xStack_c
#undef xStack_8
#undef xStack_4
#undef in_stack_fffffe60
#undef in_stack_fffffe64
#undef in_stack_fffffe70
