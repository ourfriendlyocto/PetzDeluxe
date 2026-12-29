#include "petz.h"

/* 5240f0 */
extern void __thiscall Fudger__SetFudgerNow(int4 *this, int4 a1);
extern bool __thiscall ScriptSprite__IsCued(int4 *this, int4 a1);
extern int4 __thiscall sub_4d3f80(int4 *this, int4 a1);
extern int4 __cdecl Get_EmptySprite(void);
extern int4 __thiscall GoalToken__ctor_51a460(int4 *this, int4 a1, int4 a2, int4 a3_0, int4 a3_1, int4 a3_2, int4 a3_3, int4 a4_0, int4 a4_1, int4 a4_2, int4 a4_3, int4 a5, int4 a6, int4 a7);
extern void __thiscall XDLink__Detach(int4 *this);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern void __thiscall XDLink__dtor(int4 *this);
void __thiscall StateDroppedOntoLedge__Execute(int4 *this, int4 *a1, bool a2, bool a3);
#define pxStack_174 (*(xunknown1 **)(_stk+52))
#define iStack_170 (*(int4 *)(_stk+56))
#define iStack_16c (*(int4 *)(_stk+60))
#define iStack_168 (*(int4 *)(_stk+64))
#define iStack_164 (*(int4 *)(_stk+68))
#define iStack_160 (*(int4 *)(_stk+72))
#define axStack_15c (*(xunknown1 (*) [4])(_stk+76))
#define iStack_158 (*(int4 *)(_stk+80))
#define auStack_154 (*(uint1 (*) [4])(_stk+84))
#define pxStack_150 (*(xunknown1 **)(_stk+88))
#define aiStack_14c (*(int4 (*) [2])(_stk+92))
#define axStack_144 (*(xunknown1 (*) [4])(_stk+100))
#define pxStack_140 (*(xunknown1 **)(_stk+104))
#define iStack_13c (*(int4 *)(_stk+108))
#define axStack_134 (*(xunknown1 (*) [4])(_stk+116))
#define pxStack_130 (*(xunknown1 **)(_stk+120))
#define iStack_12c (*(int4 *)(_stk+124))
#define xStack_10c (*(xunknown4 *)(_stk+156))
#define aiStack_104 (*(int4 (*) [4])(_stk+164))
#define aiStack_f4 (*(int4 (*) [42])(_stk+180))
#define iStack_4c (*(int4 *)(_stk+348))
#define piStack_48 (*(int4 **)(_stk+352))
#define aiStack_3c (*(int4 (*) [5])(_stk+364))
#define iStack_28 (*(int4 *)(_stk+384))
#define piStack_24 (*(int4 **)(_stk+388))
#define xStack_c (*(xunknown4 *)(_stk+412))
#define xStack_8 (*(xunknown4 *)(_stk+416))
#define xStack_4 (*(xunknown4 *)(_stk+420))
#define in_stack_fffffe58 (*(int4 *)(_stk+0))
#define in_stack_fffffe5c (*(int4 *)(_stk+4))
#define in_stack_fffffe68 (*(int4 *)(_stk+16))
void __thiscall StateDroppedOntoLedge__Execute(int4 *this, int4 *a1, bool a2, bool a3)

{
  char*_A;volatile int4 _z=0;__builtin_alloca(_z);

  char _stk[424] __attribute__((aligned(4)));

  bool bVar1;
  int4 *piVar2;
  int4 iVar3;
  int4 iVar4;
  int4 *piVar5;
  int4 iVar6;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 aiStackY_3b0 [128];


  int4 a3_2;
  int4 a3_3;

  int4 a4_3;
  int4 a5;
  int4 a6;
  int4 a7;




























  
  xStack_c = *unaff_FS_OFFSET;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  piVar2 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  if (a2) {
    iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x374))))((int4)(piVar2),(int4)(piVar2));
    Fudger__SetFudgerNow(piVar2 + 0x78,((-1 < iVar3) - 1 & 0xffffff80) + 0x40);
    iVar3 = *piVar2;
    iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar3 + 0xe8))))((int4)(piVar2),(int4)(8));
    piVar5 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar3 + 0xf8))))((int4)(piVar2),(int4)((int4)&pxStack_174),(int4)(iVar4));
    piVar2[0xf31] = *piVar5;
    extern int4 __cdecl dlx_fence_y(int4 *,int4); /* DELUXE */
    piVar2[0xf32] = dlx_fence_y((int4*)piVar2[0x125a],piVar2[0xf31]);
    iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0xe8))))((int4)(piVar2),(int4)(4));
    /* DELUXE: the landing animation tracks part 4. Give it part 4's
       actual offset instead of stretching it to the rear paw. */
    extern int4 __cdecl dlx_is_shelf(int4*);
    if(dlx_is_shelf((int4*)piVar2[0x125a])){
      int4 anchor[2];
      ((int4(__thiscall*)(int4*,int4*,int4))(*(int4*)(*piVar2+0xf8)))(piVar2,anchor,iVar3);
      piVar2[0xf31]=anchor[0];
      piVar2[0xf32]+=5+anchor[1]-piVar2[0x53];
    }
    in_stack_fffffe68 = 0x5241bd;
    ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x90))))((int4)((int4)piVar2),(int4)(0x40000004),(int4)(iVar3),(int4)(piVar2[0xf31]),(int4)(piVar2[0xf32]),(int4)(0x40000063));
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x8b8))))((int4)(piVar2),(int4)(dlx_is_shelf((int4*)piVar2[0x125a])?1:0x7d));
  }
  if (!a3) {
    iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x4a0))))((int4)(piVar2),(int4)((int4)auStack_154));
    if ((char)iVar3 == '\0') {
      bVar1 = ScriptSprite__IsCued(piVar2,1);
      if (bVar1) {
        iVar3 = *piVar2;
        iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar3 + 0xe8))))((int4)(piVar2),(int4)(4));
        ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar3 + 0xf8))))((int4)(piVar2),(int4)((int4)&pxStack_174),(int4)(iVar4));
        ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x328))))((int4)(piVar2),(int4)((int4)&iStack_16c),(int4)((int4)piVar2));
        iVar3 = piVar2[0xf31];
        iVar4 = piVar2[0xf32];
        iStack_168 = iStack_168 + (iVar4 - iStack_170);
        iStack_16c = iStack_16c + (iVar3 - (int4)pxStack_174);
        iStack_160 = iStack_160 + (iVar4 - iStack_170);
        iVar4 = *piVar2;
        iStack_164 = iStack_164 + (iVar3 - (int4)pxStack_174);
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar4 + 0x2c))))((int4)(piVar2),(int4)((int4)&iStack_16c));
      }
      iVar4 = 0;
      iVar3 = 0x52428c;
      ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*piVar2 + 0xdc))))((int4)(piVar2),(int4)(0),(int4)(0),(int4)(0),(int4)(0x9c4),(int4)(0));
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x318))))((int4)(piVar2),(int4)((int4)axStack_15c),(int4)((int4)piVar2));
      iStack_158 = iStack_158 + 1000;
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar2 + 0xc4))))((int4)(piVar2),(int4)((int4)axStack_15c),(int4)(0));
      if ((auStack_154[0] & 1) != 0) {
        *(xunknown1 *)(piVar2[0xf54] + 0x20) = 1;
        iVar6 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0xc))))((int4)((int4 *)piVar2[0xf54]));
        if (*(int4 *)(iVar6 + 4) == 5) {
          iVar6 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0xc))))((int4)((int4 *)piVar2[0xf54]));
          if (*(int4 *)(iVar6 + 0x38) == 100) {
            ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x24))))((int4)((int4 *)piVar2[0xf54]),(int4)(0),(int4)(((int4)(true)&0xff)!=0));
          }
        }
        a7 = -1;
        a6 = -1;
        a5 = 1;
        a4_3 = 0x52430b;
        iVar6 = Get_EmptySprite();
  PUSHA(_A,52);
        pxStack_150 = (xunknown1 *)(((int4*)_A+6));
        a3_2 = 0x52431a;
        pxStack_150 = (xunknown1 *)(((int4*)_A+6));
        sub_4d3f80(((int4*)_A+6),iVar6);
        xStack_4 = 0;
        a3_3 = 0x52432a;
        iVar6 = Get_EmptySprite();
        pxStack_174 = (xunknown1 *)(((int4*)_A+2));
        pxStack_174 = (xunknown1 *)(((int4*)_A+2));
        sub_4d3f80(((int4*)_A+2),iVar6);
        xStack_4 = 0xffffffff;
  {((int4*)_A)[0]=(int4)(5);((int4*)_A)[1]=(int4)(100);((int4*)_A)[10]=(int4)(a5);((int4*)_A)[11]=(int4)(a6);((int4*)_A)[12]=(int4)(a7);}
        piVar5 = (int4 *)((int4)CALLA((void*)GoalToken__ctor_51a460,(int4)(aiStack_14c),_A,52));
        piVar2 = (int4 *)piVar2[0xf54];
        xStack_4 = 1;
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x10))))((int4)(piVar2),(int4)(piVar5));
        aiStack_14c[0] = A(0x5b8830);
        xStack_10c = A(0x5b8824);
        iStack_28 = A(0x5a76ac);
        if (piStack_24 != &iStack_28) {
          XDLink__Detach(&iStack_28);
        }
        aiStack_3c[0] = A(0x5b5a3c);
        XDLink__dtor(aiStack_3c);
        iStack_4c = A(0x5a76ac);
        if (piStack_48 != &iStack_4c) {
          XDLink__Detach(&iStack_4c);
        }
        xStack_10c = A(0x5b87c8);
        aiStack_f4[0] = A(0x5b57ec);
        XDLink__dtor(aiStack_f4);
        aiStack_104[0] = A(0x5b57ec);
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
  }
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef pxStack_174
#undef iStack_170
#undef iStack_16c
#undef iStack_168
#undef iStack_164
#undef iStack_160
#undef axStack_15c
#undef iStack_158
#undef auStack_154
#undef pxStack_150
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
#undef iStack_28
#undef piStack_24
#undef xStack_c
#undef xStack_8
#undef xStack_4
#undef in_stack_fffffe58
#undef in_stack_fffffe5c
#undef in_stack_fffffe68
