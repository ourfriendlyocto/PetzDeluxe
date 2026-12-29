#include "petz.h"

/* 54e060 */
extern int4 __cdecl Get_EmptySprite(void);
extern int4 __thiscall sub_4d3f80(int4 *this, int4 a1);
extern int4 __thiscall GoalToken__ctor_51a460(int4 *this, int4 a1, int4 a2, int4 a3_0, int4 a3_1, int4 a3_2, int4 a3_3, int4 a4_0, int4 a4_1, int4 a4_2, int4 a4_3, int4 a5, int4 a6, int4 a7);
extern void __thiscall XDLink__Detach(int4 *this);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __thiscall sub_4ff830(int4 *this, int4 a1);
extern void __thiscall XDLink__dtor(int4 *this);
void __thiscall GoalStealToy__Execute(int4 *this, int4 *a1, int4 *a2);
#define aiStack_14c (*(int4 (*) [2])(_stk+60))
#define axStack_144 (*(xunknown1 (*) [4])(_stk+68))
#define pxStack_140 (*(xunknown1 **)(_stk+72))
#define iStack_13c (*(int4 *)(_stk+76))
#define axStack_134 (*(xunknown1 (*) [4])(_stk+84))
#define pxStack_130 (*(xunknown1 **)(_stk+88))
#define iStack_12c (*(int4 *)(_stk+92))
#define xStack_10c (*(xunknown4 *)(_stk+124))
#define aiStack_104 (*(int4 (*) [4])(_stk+132))
#define aiStack_f4 (*(int4 (*) [42])(_stk+148))
#define iStack_4c (*(int4 *)(_stk+316))
#define piStack_48 (*(int4 **)(_stk+320))
#define aiStack_3c (*(int4 (*) [5])(_stk+332))
#define aiStack_28 (*(int4 (*) [7])(_stk+352))
#define xStack_c (*(xunknown4 *)(_stk+380))
#define xStack_8 (*(xunknown4 *)(_stk+384))
#define xStack_4 (*(xunknown4 *)(_stk+388))
#define in_stack_fffffe78 (*(int4 *)(_stk+0))
#define in_stack_fffffe7c (*(int4 *)(_stk+4))
#define in_stack_fffffe88 (*(int4 *)(_stk+16))
void __thiscall GoalStealToy__Execute(int4 *this, int4 *a1, int4 *a2)

{
  char*_A;volatile int4 _z=0;__builtin_alloca(_z);

  char _stk[392] __attribute__((aligned(4)));

  int4 iVar1;
  bool bVar2;
  int4 *piVar3;
  int4 a1_00;
  int4 *piVar4;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 aiStackY_390 [128];


  int4 a3_2;

  int4 a4_1;
  int4 a4_3;
  int4 a5;
  int4 a6;
  int4 a7;

















  
  xStack_c = *unaff_FS_OFFSET;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  a4_1 = 0x54e095;
  piVar3 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  iVar1 = a2[0xd];
  *(xunknown1 *)((int4)a2 + 0x139) = 1;
  if (iVar1 == 0) {
    a2[0x11] = 0x5d;
  }
  else if (iVar1 == 3) {
    a2[0xd] = 5;
  }
  else if (iVar1 == 4) {
    a2[0xd] = 5;
    bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x330))))((int4)(piVar3),(int4)((int4 *)a2[5]))&0xff)!=0);
    if (!bVar2) {
      a7 = -1;
      a6 = -1;
      a5 = -1;
      a4_3 = 0x54e0ec;
      a1_00 = Get_EmptySprite();
      a3_2 = 0x54e0fb;
  PUSHA(_A,52);
      sub_4d3f80(((int4*)_A+6),a1_00);
      xStack_4 = 0;
      sub_4ff830(((int4*)_A+2),(int4)(a2 + 2));
      iVar1 = a2[0xe];
      xStack_4 = 0xffffffff;
  {((int4*)_A)[0]=(int4)(0xf);((int4*)_A)[1]=(int4)(iVar1);((int4*)_A)[10]=(int4)(a5);((int4*)_A)[11]=(int4)(a6);((int4*)_A)[12]=(int4)(a7);}
      piVar4 = (int4 *)((int4)CALLA((void*)GoalToken__ctor_51a460,(int4)(aiStack_14c),_A,52));
      piVar3 = (int4 *)piVar3[0xf54];
      xStack_4 = 1;
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x10))))((int4)(piVar3),(int4)(piVar4));
      xStack_4 = 0xffffffff;
      aiStack_14c[0] = A(0x5b8830);
      xStack_10c = A(0x5b8824);
      aiStack_28[0] = A(0x5b57ec);
      XDLink__dtor(aiStack_28);
      aiStack_3c[0] = A(0x5b5a3c);
      XDLink__dtor(aiStack_3c);
      iStack_4c = A(0x5a76ac);
      if (piStack_48 != &iStack_4c) {
        XDLink__Detach(&iStack_4c);
      }
      xStack_10c = A(0x5b87c8);
      aiStack_f4[0] = A(0x5b57ec);
      XDLink__dtor(aiStack_f4);
      XDLink__dtor(aiStack_104);
      if (pxStack_130 != axStack_134) {
        *(int4 *)(pxStack_130 + 8) = iStack_12c;
        *(xunknown1 **)(iStack_12c + 4) = pxStack_130;
      }
      if (pxStack_140 != axStack_144) {
        *(int4 *)(pxStack_140 + 8) = iStack_13c;
        *(xunknown1 **)(iStack_13c + 4) = pxStack_140;
      }
    }
  }
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef aiStack_14c
#undef axStack_144
#undef pxStack_140
#undef iStack_13c
#undef axStack_134
#undef pxStack_130
#undef iStack_12c
#undef xStack_10c
#undef aiStack_104
#undef aiStack_f4
#undef iStack_4c
#undef piStack_48
#undef aiStack_3c
#undef aiStack_28
#undef xStack_c
#undef xStack_8
#undef xStack_4
#undef in_stack_fffffe78
#undef in_stack_fffffe7c
#undef in_stack_fffffe88
