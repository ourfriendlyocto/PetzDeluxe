#include "petz.h"

/* 4f81a0 */
extern void __thiscall Fudger__SetFudgerNow(int4 *this, int4 a1);
extern bool __thiscall ScriptSprite__IsCued(int4 *this, int4 a1);
extern int4 __cdecl Get_g_CursorSprite(void);
extern int4 __cdecl Get_EmptySprite(void);
extern int4 __thiscall sub_4d3f80(int4 *this, int4 a1);
extern int4 __thiscall GoalToken__ctor_51a460(int4 *this, int4 a1, int4 a2, int4 a3_0, int4 a3_1, int4 a3_2, int4 a3_3, int4 a4_0, int4 a4_1, int4 a4_2, int4 a4_3, int4 a5, int4 a6, int4 a7);
extern void __thiscall XDLink__Detach(int4 *this);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
void __thiscall StateDroppedInBasket__Execute(int4 *this, int4 *a1, bool a2, bool a3);
#define pxStack_178 (*(xunknown4 **)(_stk+60))
#define iStack_174 (*(int4 *)(_stk+64))
#define pxStack_170 (*(xunknown4 **)(_stk+68))
#define iStack_16c (*(int4 *)(_stk+72))
#define iStack_168 (*(int4 *)(_stk+76))
#define iStack_164 (*(int4 *)(_stk+80))
#define iStack_160 (*(int4 *)(_stk+84))
#define iStack_15c (*(int4 *)(_stk+88))
#define auStack_158 (*(uint1 (*) [4])(_stk+92))
#define aiStack_154 (*(int4 (*) [2])(_stk+96))
#define axStack_14c (*(xunknown1 (*) [4])(_stk+104))
#define pxStack_148 (*(xunknown1 **)(_stk+108))
#define iStack_144 (*(int4 *)(_stk+112))
#define axStack_13c (*(xunknown1 (*) [4])(_stk+120))
#define pxStack_138 (*(xunknown1 **)(_stk+124))
#define iStack_134 (*(int4 *)(_stk+128))
#define axStack_114 (*(xunknown4 (*) [2])(_stk+160))
#define axStack_10c (*(xunknown1 (*) [4])(_stk+168))
#define pxStack_108 (*(xunknown1 **)(_stk+172))
#define iStack_104 (*(int4 *)(_stk+176))
#define axStack_fc (*(xunknown1 (*) [4])(_stk+184))
#define pxStack_f8 (*(xunknown1 **)(_stk+188))
#define iStack_f4 (*(int4 *)(_stk+192))
#define axStack_c4 (*(xunknown4 (*) [28])(_stk+240))
#define iStack_54 (*(int4 *)(_stk+352))
#define piStack_50 (*(int4 **)(_stk+356))
#define xStack_44 (*(xunknown4 *)(_stk+368))
#define pxStack_40 (*(xunknown4 **)(_stk+372))
#define pxStack_3c (*(xunknown4 **)(_stk+376))
#define iStack_30 (*(int4 *)(_stk+388))
#define piStack_2c (*(int4 **)(_stk+392))
#define aiStack_14 (*(int4 (*) [2])(_stk+416))
#define xStack_c (*(xunknown4 *)(_stk+424))
#define xStack_8 (*(xunknown4 *)(_stk+428))
#define xStack_4 (*(xunknown4 *)(_stk+432))
#define in_stack_fffffe4c (*(int4 *)(_stk+0))
#define in_stack_fffffe50 (*(int4 *)(_stk+4))
#define in_stack_fffffe5c (*(int4 *)(_stk+16))
void __thiscall StateDroppedInBasket__Execute(int4 *this, int4 *a1, bool a2, bool a3)

{
  char*_A;volatile int4 _z=0;__builtin_alloca(_z);

  char _stk[436] __attribute__((aligned(4)));

  bool bVar1;
  int4 *this_00;
  int4 iVar2;
  int4 iVar3;
  int4 *piVar4;
  int4 iVar5;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 aiStackY_3bc [128];



  int4 *piVar6;
  int4 a4_3;
  int4 a5;
  int4 a6;
  int4 a7;



































  
  xStack_c = *unaff_FS_OFFSET;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  piVar6 = (int4 *)0x4f81de;
  this_00 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  if (a2) {
    *(xunknown1 *)(this_00 + 0x12db) = 0;
    this_00[0x12da] = 0;
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0x3a0))))((int4)(this_00),(int4)(10),(int4)(0x29a));
    Fudger__SetFudgerNow(this_00 + 0x78,0);
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x3ac))))((int4)(this_00));
    iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x4ac))))((int4)(this_00),(int4)(this_00[0x12c7]));
    this_00[0xfa1] = iVar2;
    iVar2 = this_00[0x12c7];
    iVar5 = *(int4 *)(iVar2 + 0x3430);
    iVar3 = Get_g_CursorSprite();
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar5 + 0x14))))((int4)((int4 *)(iVar2 + 0x3430)),(int4)((int4)this_00),(int4)(iVar3));
    iVar2 = this_00[0xfa1];
    if (iVar2 == 1) {
      this_00[0xfa2] = 1;
      piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)this_00[0x12c7] + 0x24c))))((int4)((int4 *)this_00[0x12c7]),(int4)(&iStack_168));
      this_00[0xf31] = *piVar6;
      this_00[0xf32] = piVar6[1];
      Fudger__SetFudgerNow(this_00 + 0x832,100);
      iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0xe8))))((int4)(this_00),(int4)(0x1b));
      iVar5 = 0x123;
    }
    else {
      if ((iVar2 < 2) || (3 < iVar2)) goto code_r0x004f8721;
      iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x4b0))))((int4)(this_00),(int4)(this_00[0x12c7]));
      if (iVar2 == 0) {
        this_00[0xfa2] = 1;
      }
      else {
        this_00[0xfa2] = (*(int4 *)(iVar2 + 0x3e88) == 2) + 2;
      }
      piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0x318))))((int4)(this_00),(int4)((int4)&pxStack_178),(int4)(this_00[0x12c7]));
      iVar2 = piVar6[1];
      piVar6[1] = iVar2 + -0x14;
      ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this_00 + 0x38))))((int4)(this_00),(int4)((int4)&pxStack_170),(int4)(*piVar6),(int4)(iVar2 + -0x14));
      piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)this_00[0x12c7] + 0x248))))((int4)((int4 *)this_00[0x12c7]),(int4)(aiStack_14));
      this_00[0xf31] = *piVar6;
      this_00[0xf32] = piVar6[1];
      iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0xe8))))((int4)(this_00),(int4)(0xf));
      iVar5 = 0x122;
    }
    a1 = (int4 *)0x40000004;
    in_stack_fffffe5c = 0x4f8386;
    piVar6 = this_00;
    ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*this_00 + 0x90))))((int4)((int4)this_00),(int4)(0x40000004),(int4)(iVar2),(int4)(this_00[0xf31]),(int4)(this_00[0xf32]),(int4)(0x40000063));
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8b8))))((int4)(this_00),(int4)(iVar5));
    if (this_00[0xfa1] != 1) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8b8))))((int4)(this_00),(int4)(0x120));
    }
  }
  if (a3) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x4bc))))((int4)(this_00),(int4)(((int4)(false)&0xff)!=0));
  }
  else {
    if ((this_00[0xfa1] != 1) && (this_00[0x12da] < 2)) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0x318))))((int4)(this_00),(int4)((int4)&pxStack_178),(int4)((int4)this_00));
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0x318))))((int4)(this_00),(int4)((int4)&pxStack_170),(int4)(this_00[0x12c7]));
      iVar2 = *this_00;
      pxStack_178 = pxStack_170;
      ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(iVar2 + 0x38))))((int4)(this_00),(int4)((int4)&iStack_168),(int4)((int4)pxStack_170),(int4)(iStack_174));
    }
    this_00[0x12da] = this_00[0x12da] + 1;
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x4bc))))((int4)(this_00),(int4)(((int4)(true)&0xff)!=0));
    iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x4a0))))((int4)(this_00),(int4)((int4)auStack_158));
    if ((char)iVar2 == '\0') {
      bVar1 = ScriptSprite__IsCued(this_00,7);
      if (bVar1) {
        ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)this_00[0x12c7] + 0x220))))((int4)((int4 *)this_00[0x12c7]),(int4)((int4 *)0x0),(int4)(this_00))
        ;
        *(xunknown1 *)(this_00 + 0x12db) = 1;
      }
      if (((char)this_00[0x12db] != '\0') && (this_00[0xfa1] != 1)) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)this_00[0x12c7] + 0x248))))((int4)((int4 *)this_00[0x12c7]),(int4)((int4 *)&pxStack_178));
        iVar2 = *this_00;
        iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar2 + 0xe8))))((int4)(this_00),(int4)(0xf));
        ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar2 + 0xf8))))((int4)(this_00),(int4)((int4)&pxStack_170),(int4)(iVar5));
        ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0x328))))((int4)(this_00),(int4)((int4)&iStack_168),(int4)((int4)this_00));
        iStack_168 = (int4)pxStack_178 + (iStack_168 - (int4)pxStack_170);
        iStack_15c = iStack_15c + (iStack_174 - iStack_16c);
        iStack_164 = iStack_164 + (iStack_174 - iStack_16c);
        iVar2 = *this_00;
        iStack_160 = (int4)pxStack_178 + (iStack_160 - (int4)pxStack_170);
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar2 + 0x2c))))((int4)(this_00),(int4)((int4)&iStack_168));
      }
      if ((auStack_158[0] & 1) != 0) {
        iVar2 = this_00[0x12c7];
        *(xunknown1 *)(this_00[0xf54] + 0x20) = 1;
        iVar5 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)this_00[0xf54] + 0xc))))((int4)((int4 *)this_00[0xf54]));
        if (*(int4 *)(iVar5 + 4) == 0x2d) {
          iVar5 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)this_00[0xf54] + 0xc))))((int4)((int4 *)this_00[0xf54]));
          if (*(int4 *)(iVar5 + 0x38) == 100) {
            ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)this_00[0xf54] + 0x24))))((int4)((int4 *)this_00[0xf54]),(int4)(0),(int4)(((int4)(true)&0xff)!=0));
          }
        }
        a7 = -1;
        a6 = -1;
        a5 = 0;
        a4_3 = 0x4f855d;
        iVar5 = Get_EmptySprite();
  PUSHA(_A,52);
        pxStack_170 = ((int4*)_A+6);
        iVar3 = 0x4f856c;
        pxStack_170 = ((int4*)_A+6);
        sub_4d3f80(((int4*)_A+6),iVar5);
        xStack_4 = 0;
        pxStack_178 = ((int4*)_A+2);
        pxStack_178 = ((int4*)_A+2);
        sub_4d3f80(((int4*)_A+2),iVar2);
        xStack_4 = 0xffffffff;
  {((int4*)_A)[0]=(int4)(0x2d);((int4*)_A)[1]=(int4)(100);((int4*)_A)[10]=(int4)(a5);((int4*)_A)[11]=(int4)(a6);((int4*)_A)[12]=(int4)(a7);}
        piVar4 = (int4 *)((int4)CALLA((void*)GoalToken__ctor_51a460,(int4)(aiStack_154),_A,52));
        piVar6 = (int4 *)this_00[0xf54];
        xStack_4 = 1;
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar6 + 0x10))))((int4)(piVar6),(int4)(piVar4));
        aiStack_154[0] = A(0x5b8830);
        pxStack_178 = axStack_114;
        xStack_4 = 2;
        axStack_114[0] = A(0x5b8824);
        pxStack_170 = axStack_c4;
        ((struct{uint4 l:8,h:24;}*)&xStack_4)->h = 0;
        (*(uint1*)((char*)&xStack_4+0)) = 5;
        xStack_4 = 5;
        iStack_30 = A(0x5a76ac);
        if (piStack_2c != &iStack_30) {
          XDLink__Detach(&iStack_30);
        }
        xStack_44 = A(0x5a76ac);
        if (pxStack_40 != &xStack_44) {
          pxStack_40[2] = pxStack_3c;
          pxStack_3c[1] = pxStack_40;
          pxStack_40 = &xStack_44;
          pxStack_3c = &xStack_44;
        }
        (*(uint1*)((char*)&xStack_4+0)) = 3;
        xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),3);
        iStack_54 = A(0x5a76ac);
        if (piStack_50 != &iStack_54) {
          XDLink__Detach(&iStack_54);
        }
        if (pxStack_f8 != axStack_fc) {
          *(int4 *)(pxStack_f8 + 8) = iStack_f4;
          *(xunknown1 **)(iStack_f4 + 4) = pxStack_f8;
        }
        if (pxStack_108 != axStack_10c) {
          *(int4 *)(pxStack_108 + 8) = iStack_104;
          *(xunknown1 **)(iStack_104 + 4) = pxStack_108;
        }
        if (pxStack_138 != axStack_13c) {
          *(int4 *)(pxStack_138 + 8) = iStack_134;
          *(xunknown1 **)(iStack_134 + 4) = pxStack_138;
        }
        if (pxStack_148 != axStack_14c) {
          *(int4 *)(pxStack_148 + 8) = iStack_144;
          *(xunknown1 **)(iStack_144 + 4) = pxStack_148;
        }
      }
    }
  }
code_r0x004f8721:
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef pxStack_178
#undef iStack_174
#undef pxStack_170
#undef iStack_16c
#undef iStack_168
#undef iStack_164
#undef iStack_160
#undef iStack_15c
#undef auStack_158
#undef aiStack_154
#undef axStack_14c
#undef pxStack_148
#undef iStack_144
#undef axStack_13c
#undef pxStack_138
#undef iStack_134
#undef axStack_114
#undef axStack_10c
#undef pxStack_108
#undef iStack_104
#undef axStack_fc
#undef pxStack_f8
#undef iStack_f4
#undef axStack_c4
#undef iStack_54
#undef piStack_50
#undef xStack_44
#undef pxStack_40
#undef pxStack_3c
#undef iStack_30
#undef piStack_2c
#undef aiStack_14
#undef xStack_c
#undef xStack_8
#undef xStack_4
#undef in_stack_fffffe4c
#undef in_stack_fffffe50
#undef in_stack_fffffe5c
