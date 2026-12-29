#include "petz.h"

/* 53c930 */
extern int4 __cdecl Get_EmptySprite(void);
extern int4 __thiscall sub_4d3f80(int4 *this, int4 a1);
extern int4 __thiscall GoalToken__ctor_51a460(int4 *this, int4 a1, int4 a2, int4 a3_0, int4 a3_1, int4 a3_2, int4 a3_3, int4 a4_0, int4 a4_1, int4 a4_2, int4 a4_3, int4 a5, int4 a6, int4 a7);
extern void __thiscall XDLink__Detach(int4 *this);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __thiscall sub_4ff830(int4 *this, int4 a1);
extern void __thiscall XDLink__dtor(int4 *this);
void __thiscall GoalEmotional__Execute(int4 *this, int4 *a1, int4 *a2);
#define aiStack_14c (*(int4 (*) [2])(_stk+68))
#define aiStack_144 (*(int4 (*) [4])(_stk+76))
#define iStack_134 (*(int4 *)(_stk+92))
#define piStack_130 (*(int4 **)(_stk+96))
#define xStack_10c (*(xunknown4 *)(_stk+132))
#define aiStack_104 (*(int4 (*) [4])(_stk+140))
#define aiStack_f4 (*(int4 (*) [42])(_stk+156))
#define aiStack_4c (*(int4 (*) [4])(_stk+324))
#define aiStack_3c (*(int4 (*) [5])(_stk+340))
#define aiStack_28 (*(int4 (*) [7])(_stk+360))
#define xStack_c (*(xunknown4 *)(_stk+388))
#define xStack_8 (*(xunknown4 *)(_stk+392))
#define xStack_4 (*(xunknown4 *)(_stk+396))
#define in_stack_fffffe70 (*(int4 *)(_stk+0))
#define in_stack_fffffe74 (*(int4 *)(_stk+4))
#define in_stack_fffffe80 (*(int4 *)(_stk+16))
void __thiscall GoalEmotional__Execute(int4 *this, int4 *a1, int4 *a2)

{
  char*_A;volatile int4 _z=0;__builtin_alloca(_z);

  char _stk[400] __attribute__((aligned(4)));

  int4 a2_00;
  int4 a1_00;
  bool bVar1;
  int4 *piVar2;
  int4 a1_01;
  int4 *piVar3;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 aiStackY_398 [128];


  int4 a3_2;

  int4 iVar4;
  int4 a4_3;
  int4 a5;
  int4 iVar5;
  int4 a7;













  
  xStack_c = *unaff_FS_OFFSET;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  iVar4 = 0x53c96e;
  piVar2 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  iVar5 = a2[0xd];
  *(xunknown1 *)((int4)a2 + 0x139) = 1;
  if (iVar5 == 0) {
    *(xunknown1 *)(a2 + 0x4e) = 1;
    a2[0x11] = 0x19;
    iVar5 = a2[9];
    iVar4 = Get_EmptySprite();
    if (iVar5 != iVar4) {
      piVar2 = a2 + 0x12;
      if (iVar5 != a2[0x15]) {
        if ((int4 *)a2[0x13] != piVar2) {
          XDLink__Detach(piVar2);
        }
        a2[0x15] = iVar5;
        if (iVar5 != 0) {
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 4))))((int4)(piVar2),(int4)(*(int4 *)(*(int4 *)(iVar5 + 0x130) + 4) + 0x130 + iVar5))
          ;
        }
      }
      piVar2 = a2 + 2;
      if (iVar5 != a2[5]) {
        if ((int4 *)a2[3] != piVar2) {
          ((int4 *)a2[3])[2] = a2[4];
          *(int4 *)(a2[4] + 4) = a2[3];
          a2[4] = (int4)piVar2;
          a2[3] = (int4)piVar2;
        }
        a2[5] = iVar5;
        if (iVar5 != 0) {
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 4))))((int4)(piVar2),(int4)(*(int4 *)(*(int4 *)(iVar5 + 0x130) + 4) + 0x130 + iVar5))
          ;
        }
      }
    }
    a2[0x1a] = a2[10];
    a2[0x1b] = a2[0xb];
    a2[0x1c] = a2[0xc];
    a2[10] = -1;
    a2[0xb] = -1;
    a2[0xc] = -1;
  }
  else if (iVar5 == 3) {
    a2[0xd] = 5;
    if (a2[10] != -1) {
      bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x26c))))((int4)(piVar2),(int4)((int4 *)a2[0x15]))&0xff)!=0);
      if (bVar1) {
        bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x7e4))))((int4)(piVar2),(int4)((int4 *)a2[9]))&0xff)!=0);
        if (bVar1) goto code_r0x0053cbbe;
      }
      iVar5 = a2[0xc];
      a5 = a2[0xb];
      a7 = -1;
      a4_3 = 0x53c9f4;
      a1_01 = Get_EmptySprite();
      a3_2 = 0x53ca03;
  PUSHA(_A,52);
      sub_4d3f80(((int4*)_A+6),a1_01);
      xStack_4 = 0;
      sub_4ff830(((int4*)_A+2),(int4)(a2 + 2));
      a2_00 = a2[0xe];
      a1_00 = a2[10];
      xStack_4 = 0xffffffff;
  {((int4*)_A)[0]=(int4)(a1_00);((int4*)_A)[1]=(int4)(a2_00);((int4*)_A)[10]=(int4)(a5);((int4*)_A)[11]=(int4)(iVar5);((int4*)_A)[12]=(int4)(a7);}
      piVar3 = (int4 *)((int4)CALLA((void*)GoalToken__ctor_51a460,(int4)(aiStack_14c),_A,52));
      piVar2 = (int4 *)piVar2[0xf54];
      xStack_4 = 1;
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x10))))((int4)(piVar2),(int4)(piVar3));
      aiStack_14c[0] = A(0x5b8830);
      xStack_4 = 2;
      xStack_10c = A(0x5b8824);
      ((struct{uint4 l:8,h:24;}*)&xStack_4)->h = 0;
      (*(uint1*)((char*)&xStack_4+0)) = 3;
      xStack_4 = 3;
      aiStack_28[0] = A(0x5b57ec);
      XDLink__dtor(aiStack_28);
      aiStack_3c[0] = A(0x5b5a3c);
      XDLink__dtor(aiStack_3c);
      XDLink__dtor(aiStack_4c);
      xStack_10c = A(0x5b87c8);
      (*(uint1*)((char*)&xStack_4+0)) = 4;
      (*(uint1*)((char*)&xStack_4+0)) = 4;
      XDLink__dtor(aiStack_f4);
      (*(uint1*)((char*)&xStack_4+0)) = 2;
      xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),2);
      XDLink__dtor(aiStack_104);
      aiStack_14c[0] = A(0x5b87c8);
      iStack_134 = A(0x5a76ac);
      if (piStack_130 != &iStack_134) {
        XDLink__Detach(&iStack_134);
      }
      aiStack_144[0] = A(0x5b57ec);
      XDLink__dtor(aiStack_144);
    }
  }
  else if (iVar5 == 4) {
    a2[0xd] = 5;
  }
code_r0x0053cbbe:
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef aiStack_14c
#undef aiStack_144
#undef iStack_134
#undef piStack_130
#undef xStack_10c
#undef aiStack_104
#undef aiStack_f4
#undef aiStack_4c
#undef aiStack_3c
#undef aiStack_28
#undef xStack_c
#undef xStack_8
#undef xStack_4
#undef in_stack_fffffe70
#undef in_stack_fffffe74
#undef in_stack_fffffe80
