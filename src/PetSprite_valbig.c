#include "petz.h"

/* 501460 */
extern int4 __cdecl Get_g_CursorSprite(void);
extern int4 __thiscall sub_500900(int4 *this);
extern int4 __cdecl Get_EmptySprite(void);
extern int4 __thiscall sub_4d3f80(int4 *this, int4 a1);
extern int4 __thiscall GoalToken__ctor_51a460(int4 *this, int4 a1, int4 a2, int4 a3_0, int4 a3_1, int4 a3_2, int4 a3_3, int4 a4_0, int4 a4_1, int4 a4_2, int4 a4_3, int4 a5, int4 a6, int4 a7);
extern void __thiscall XDLink__Detach(int4 *this);
extern void __thiscall BehaviorToken__dtor(int4 *this);
extern bool __thiscall CharacterSprite__AmICatlike(int4 *this);
extern int4 __thiscall sub_4ff830(int4 *this, int4 a1);
extern int4 __cdecl Get_ShlGlobals(void);
extern void __thiscall XDLink__dtor(int4 *this);
#define piRam0066a820 (*(int4 **)A(0x66a820))
void __thiscall PetSprite__EventCursor(int4 *this, int4 *a1, int4 a2);
#define iStack_8e4 (*(int4 *)(_stk+68))
#define piStack_8e0 (*(int4 **)(_stk+72))
#define piStack_8dc (*(int4 **)(_stk+76))
#define iStack_8d8 (*(int4 *)(_stk+80))
#define iStack_8d4 (*(int4 *)(_stk+84))
#define iStack_8d0 (*(int4 *)(_stk+88))
#define aiStack_8cc (*(int4 (*) [2])(_stk+92))
#define axStack_8c4 (*(xunknown1 (*) [4])(_stk+100))
#define pxStack_8c0 (*(xunknown1 **)(_stk+104))
#define iStack_8bc (*(int4 *)(_stk+108))
#define axStack_8b4 (*(xunknown1 (*) [4])(_stk+116))
#define pxStack_8b0 (*(xunknown1 **)(_stk+120))
#define iStack_8ac (*(int4 *)(_stk+124))
#define xStack_88c (*(xunknown4 *)(_stk+156))
#define aiStack_884 (*(int4 (*) [4])(_stk+164))
#define iStack_874 (*(int4 *)(_stk+180))
#define piStack_870 (*(int4 **)(_stk+184))
#define aiStack_7cc (*(int4 (*) [4])(_stk+348))
#define iStack_7bc (*(int4 *)(_stk+364))
#define piStack_7b8 (*(int4 **)(_stk+368))
#define iStack_7a8 (*(int4 *)(_stk+384))
#define piStack_7a4 (*(int4 **)(_stk+388))
#define aiStack_78c (*(int4 (*) [2])(_stk+412))
#define aiStack_784 (*(int4 (*) [4])(_stk+420))
#define aiStack_774 (*(int4 (*) [10])(_stk+436))
#define aiStack_74c (*(int4 (*) [48])(_stk+476))
#define aiStack_68c (*(int4 (*) [4])(_stk+668))
#define aiStack_67c (*(int4 (*) [5])(_stk+684))
#define aiStack_668 (*(int4 (*) [7])(_stk+704))
#define aiStack_64c (*(int4 (*) [2])(_stk+732))
#define aiStack_644 (*(int4 (*) [4])(_stk+740))
#define aiStack_634 (*(int4 (*) [10])(_stk+756))
#define aiStack_60c (*(int4 (*) [48])(_stk+796))
#define aiStack_54c (*(int4 (*) [4])(_stk+988))
#define aiStack_53c (*(int4 (*) [5])(_stk+1004))
#define aiStack_528 (*(int4 (*) [7])(_stk+1024))
#define aiStack_50c (*(int4 (*) [2])(_stk+1052))
#define aiStack_504 (*(int4 (*) [4])(_stk+1060))
#define aiStack_4f4 (*(int4 (*) [10])(_stk+1076))
#define aiStack_4cc (*(int4 (*) [48])(_stk+1116))
#define aiStack_40c (*(int4 (*) [4])(_stk+1308))
#define aiStack_3fc (*(int4 (*) [5])(_stk+1324))
#define aiStack_3e8 (*(int4 (*) [7])(_stk+1344))
#define aiStack_3cc (*(int4 (*) [16])(_stk+1372))
#define aiStack_38c (*(int4 (*) [20])(_stk+1436))
#define aiStack_33c (*(int4 (*) [44])(_stk+1516))
#define aiStack_28c (*(int4 (*) [16])(_stk+1692))
#define aiStack_24c (*(int4 (*) [20])(_stk+1756))
#define aiStack_1fc (*(int4 (*) [44])(_stk+1836))
#define aiStack_14c (*(int4 (*) [16])(_stk+2012))
#define aiStack_10c (*(int4 (*) [20])(_stk+2076))
#define aiStack_bc (*(int4 (*) [44])(_stk+2156))
#define xStack_c (*(xunknown4 *)(_stk+2332))
#define xStack_8 (*(xunknown4 *)(_stk+2336))
#define xStack_4 (*(xunknown4 *)(_stk+2340))
#define in_stack_fffff6d8 (*(int4 *)(_stk+0))
#define in_stack_fffff6dc (*(int4 *)(_stk+4))
#define in_stack_fffff6e8 (*(int4 *)(_stk+16))
#define in_stack_fffff6ec (*(int4 *)(_stk+20))
#define in_stack_fffff6f0 (*(int4 *)(_stk+24))
void __thiscall PetSprite__EventCursor(int4 *this, int4 *a1, int4 a2)

{
  char*_A;volatile int4 _z=0;__builtin_alloca(_z);

  char _stk[2344] __attribute__((aligned(4)));

  bool bVar1;
  int4 *piVar2;
  int4 iVar3;
  int4 iVar4;
  int4 *piVar5;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 aiStackY_b30 [128];


  int4 iVar6;


  int4 iVar7;

  int4 iVar8;
  int4 iVar9;
  int4 iVar10;
  int4 iVar11;
  int4 iVar12;























































  
  xStack_c = *unaff_FS_OFFSET;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  switch(a1[1]) {
  case 0x2f:
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x7ec))))((int4)(this));
    if ((char)this[0xfa8] != '\0') {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x6c0))))((int4)(this),(int4)((int4 *)a1[9]));
    }
    iVar3 = *this;
    piVar2 = (int4 *)Get_g_CursorSprite();
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar3 + 0x318))))((int4)(this),(int4)(&iStack_8d4),(int4)(piVar2));
    iVar3 = *this;
    iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(iVar3 + 0x410))))((int4)(this),(int4)(2),(int4)(0),(int4)(0x32));
    bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar3 + 0x2b8))))((int4)(this),(int4)(iVar7))&0xff)!=0);
    iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x18c))))((int4)(this),(int4)(1));
    if ((((iVar3 != 0) || (bVar1)) || ((int2)this[0x1240] != -1)) ||
       (iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piRam0066a820 + 0xbc))))((int4)(piRam0066a820),(int4)((int4)&iStack_8d4)),
       iVar3 <= iStack_8d0)) {
      iVar3 = a1[9];
      if ((this[0x12c7] != iVar3) && (this[0x12cb] != iVar3)) {
        iVar8 = 0x1c;
        iVar7 = 0x501611;
        iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(*(int4 *)this[0xf54] + 8))))((int4)((int4 *)this[0xf54]),(int4)(0x1c),(int4)(iVar3),(int4)(0),(int4)(0));
        if ((iVar3 != 0) || (iVar3 = 0x4b, !bVar1)) {
          iVar3 = 0x62;
        }
        iVar4 = *this;
        iVar12 = 0;
        bVar1 = CharacterSprite__AmICatlike(this);
        bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar4 + 0x2b8))))((int4)(this),(int4)((-(uint4)bVar1 & 0xffffffe2) + 0x50))&0xff)!=0);
        iVar6 = (-(uint4)bVar1 & 0xffffffe6) + 0x1b;
        iVar4 = this[0xf81];
        iVar10 = 0x501668;
  PUSHA(_A,52);
        sub_4ff830(((int4*)_A+6),(int4)(a1 + 6));
        xStack_4 = 2;
        iVar11 = 0x501678;
        iVar9 = Get_EmptySprite();
        sub_4d3f80(((int4*)_A+2),iVar9);
        xStack_4 = 0xffffffff;
  {((int4*)_A)[0]=(int4)(0x1c);((int4*)_A)[1]=(int4)(iVar3);((int4*)_A)[10]=(int4)(iVar4);((int4*)_A)[11]=(int4)(iVar6);((int4*)_A)[12]=(int4)(iVar12);}
        piVar5 = (int4 *)((int4)CALLA((void*)GoalToken__ctor_51a460,(int4)(aiStack_28c),_A,52));
        piVar2 = (int4 *)this[0xf54];
        xStack_4 = 3;
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x10))))((int4)(piVar2),(int4)(piVar5));
        aiStack_28c[0] = A(0x5b8830);
        aiStack_24c[0] = A(0x5b8824);
        sub_500900(aiStack_1fc);
        BehaviorToken__dtor(aiStack_24c);
        aiStack_28c[0] = A(0x5b883c);
        BehaviorToken__dtor(aiStack_28c);
      }
    }
    else {
      iVar10 = -1;
      iVar9 = -1;
      iVar6 = 0;
      iVar4 = 0x501547;
      iVar3 = Get_EmptySprite();
      iVar7 = 0x501556;
  PUSHA(_A,52);
      sub_4d3f80(((int4*)_A+6),iVar3);
      xStack_4 = 0;
      iVar8 = 0x501566;
      iVar3 = Get_EmptySprite();
      sub_4d3f80(((int4*)_A+2),iVar3);
      xStack_4 = 0xffffffff;
  {((int4*)_A)[0]=(int4)(5);((int4*)_A)[1]=(int4)(99);((int4*)_A)[10]=(int4)(iVar6);((int4*)_A)[11]=(int4)(iVar9);((int4*)_A)[12]=(int4)(iVar10);}
      piVar5 = (int4 *)((int4)CALLA((void*)GoalToken__ctor_51a460,(int4)(aiStack_14c),_A,52));
      piVar2 = (int4 *)this[0xf54];
      xStack_4 = 1;
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x10))))((int4)(piVar2),(int4)(piVar5));
      aiStack_14c[0] = A(0x5b8830);
      aiStack_10c[0] = A(0x5b8824);
      sub_500900(aiStack_bc);
      BehaviorToken__dtor(aiStack_10c);
      BehaviorToken__dtor(aiStack_14c);
    }
    break;
  case 0x31:
    if ((int2)this[0x1240] == -1) {
      iVar3 = Get_ShlGlobals();
      if ((((iVar3 == 0) || (iVar3 = Get_ShlGlobals(), *(char *)(iVar3 + 0x2b) == '\0')) &&
          ((iVar3 = Get_ShlGlobals(), *(int4 *)(iVar3 + 0x274) == 0 ||
           (iVar3 = Get_ShlGlobals(), *(int4 *)(iVar3 + 0x30) == 0)))) &&
         (iVar3 = Get_ShlGlobals(), *(int4 *)(iVar3 + 0x550) == 0)) {
        iVar10 = -1;
        iVar9 = -1;
        iVar6 = -1;
        iVar4 = 0x501765;
        iVar3 = Get_EmptySprite();
        iVar7 = 0x501774;
  PUSHA(_A,52);
        sub_4d3f80(((int4*)_A+6),iVar3);
        xStack_4 = 4;
        iVar8 = 0x501784;
        iVar3 = Get_EmptySprite();
        sub_4d3f80(((int4*)_A+2),iVar3);
        xStack_4 = 0xffffffff;
  {((int4*)_A)[0]=(int4)(0x19);((int4*)_A)[1]=(int4)(99);((int4*)_A)[10]=(int4)(iVar6);((int4*)_A)[11]=(int4)(iVar9);((int4*)_A)[12]=(int4)(iVar10);}
        piVar5 = (int4 *)((int4)CALLA((void*)GoalToken__ctor_51a460,(int4)(aiStack_3cc),_A,52));
        piVar2 = (int4 *)this[0xf54];
        xStack_4 = 5;
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x10))))((int4)(piVar2),(int4)(piVar5));
        aiStack_3cc[0] = A(0x5b8830);
        aiStack_38c[0] = A(0x5b8824);
        sub_500900(aiStack_33c);
        aiStack_38c[0] = A(0x5b883c);
        BehaviorToken__dtor(aiStack_38c);
        aiStack_3cc[0] = A(0x5b883c);
        BehaviorToken__dtor(aiStack_3cc);
      }
      else {
        iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0x410))))((int4)(this),(int4)(2),(int4)(2),(int4)(0xf));
        if (iVar3 < 1) {
          iVar3 = 1;
        }
        iVar7 = Get_g_CursorSprite();
        if ((((iVar3 * 0x4b0 <= *(int4 *)(iVar7 + 0x3cbc)) &&
             (iVar7 = Get_g_CursorSprite(), *(int4 *)(iVar7 + 0x3cbc) % (iVar3 * 0x4b0) == 0)) &&
            ((iVar3 = Get_ShlGlobals(), iVar3 == 0 ||
             (iVar3 = Get_ShlGlobals(), *(char *)(iVar3 + 0x2b) == '\0')))) &&
           (iVar3 = Get_ShlGlobals(), *(int4 *)(iVar3 + 0x30) != 0)) {
          piStack_8dc = &iStack_8e4;
          piStack_8e0 = &iStack_8e4;
          iStack_8d8 = 0;
          iStack_8e4 = A(0x5b63b4);
          iVar3 = *this;
          xStack_4 = 6;
          bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar3 + 0x424))))((int4)(this),(int4)(&iStack_8e4),(int4)(-1))&0xff)!=0);
          if ((!bVar1) ||
             (iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(**(int4 **)(iStack_8d8 + 0x3d50) + 0xc))))((int4)(*(int4 **)(iStack_8d8 + 0x3d50))), *(int4 *)(iVar3 + 4) != 0x32)) {
            bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2b8))))((int4)(this),(int4)(0x19))&0xff)!=0);
            if ((bVar1) &&
               (iVar3 = ((int4(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a7350)))((int4)((int4)piRam0066a820 + 0x32a),(int4)(A(0x63b2b0))),
               iVar3 != 0)) {
              iVar10 = -1;
              iVar9 = -1;
              iVar6 = -1;
              iVar4 = 0x501923;
              iVar3 = Get_EmptySprite();
              iVar7 = 0x501932;
  PUSHA(_A,52);
              sub_4d3f80(((int4*)_A+6),iVar3);
              (*(uint1*)((char*)&xStack_4+0)) = 7;
              (*(uint1*)((char*)&xStack_4+0)) = 7;
              iVar8 = 0x50193f;
              iVar3 = Get_EmptySprite();
              sub_4d3f80(((int4*)_A+2),iVar3);
              (*(uint1*)((char*)&xStack_4+0)) = 6;
              (*(uint1*)((char*)&xStack_4+0)) = 6;
  {((int4*)_A)[0]=(int4)(0x19);((int4*)_A)[1]=(int4)(99);((int4*)_A)[10]=(int4)(iVar6);((int4*)_A)[11]=(int4)(iVar9);((int4*)_A)[12]=(int4)(iVar10);}
              piVar5 = (int4 *)((int4)CALLA((void*)GoalToken__ctor_51a460,(int4)(aiStack_50c),_A,52));
              piVar2 = (int4 *)this[0xf54];
              (*(uint1*)((char*)&xStack_4+0)) = 8;
              (*(uint1*)((char*)&xStack_4+0)) = 8;
              ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x10))))((int4)(piVar2),(int4)(piVar5));
              (*(uint1*)((char*)&xStack_4+0)) = 6;
              xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),6);
              aiStack_50c[0] = A(0x5b8830);
              aiStack_4cc[0] = A(0x5b8824);
              XDLink__dtor(aiStack_3e8);
              XDLink__dtor(aiStack_3fc);
              XDLink__dtor(aiStack_40c);
              BehaviorToken__dtor(aiStack_4cc);
              aiStack_50c[0] = A(0x5b87c8);
              XDLink__dtor(aiStack_4f4);
              piVar2 = aiStack_504;
            }
            else {
              iVar10 = -1;
              iVar9 = -1;
              iVar6 = -1;
              iVar4 = 0x5019f1;
              iVar3 = Get_EmptySprite();
              iVar7 = 0x501a00;
  PUSHA(_A,52);
              sub_4d3f80(((int4*)_A+6),iVar3);
              (*(uint1*)((char*)&xStack_4+0)) = 9;
              (*(uint1*)((char*)&xStack_4+0)) = 9;
              iVar8 = 0x501a0d;
              iVar3 = Get_EmptySprite();
              sub_4d3f80(((int4*)_A+2),iVar3);
              (*(uint1*)((char*)&xStack_4+0)) = 6;
              (*(uint1*)((char*)&xStack_4+0)) = 6;
  {((int4*)_A)[0]=(int4)(0x32);((int4*)_A)[1]=(int4)(99);((int4*)_A)[10]=(int4)(iVar6);((int4*)_A)[11]=(int4)(iVar9);((int4*)_A)[12]=(int4)(iVar10);}
              piVar5 = (int4 *)((int4)CALLA((void*)GoalToken__ctor_51a460,(int4)(aiStack_64c),_A,52));
              piVar2 = (int4 *)this[0xf54];
              (*(uint1*)((char*)&xStack_4+0)) = 10;
              (*(uint1*)((char*)&xStack_4+0)) = 10;
              ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x10))))((int4)(piVar2),(int4)(piVar5));
              (*(uint1*)((char*)&xStack_4+0)) = 6;
              xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),6);
              aiStack_64c[0] = A(0x5b8830);
              aiStack_60c[0] = A(0x5b8824);
              XDLink__dtor(aiStack_528);
              XDLink__dtor(aiStack_53c);
              XDLink__dtor(aiStack_54c);
              BehaviorToken__dtor(aiStack_60c);
              aiStack_64c[0] = A(0x5b87c8);
              aiStack_634[0] = A(0x5b57ec);
              XDLink__dtor(aiStack_634);
              piVar2 = aiStack_644;
            }
            XDLink__dtor(piVar2);
          }
          if (piStack_8e0 != &iStack_8e4) {
            piStack_8e0[2] = (int4)piStack_8dc;
            piStack_8dc[1] = (int4)piStack_8e0;
          }
        }
      }
    }
    break;
  case 0x32:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x84))))((int4)(this),(int4)(0),(int4)(5));
    iVar10 = -1;
    iVar9 = 0;
    iVar6 = 0x203;
    iVar4 = 0x501b07;
    iVar3 = Get_EmptySprite();
    iVar7 = 0x501b16;
  PUSHA(_A,52);
    sub_4d3f80(((int4*)_A+6),iVar3);
    xStack_4 = 0xb;
    iVar8 = 0x501b26;
    iVar3 = Get_EmptySprite();
    sub_4d3f80(((int4*)_A+2),iVar3);
    xStack_4 = 0xffffffff;
  {((int4*)_A)[0]=(int4)(0x18);((int4*)_A)[1]=(int4)(99);((int4*)_A)[10]=(int4)(iVar6);((int4*)_A)[11]=(int4)(iVar9);((int4*)_A)[12]=(int4)(iVar10);}
    piVar5 = (int4 *)((int4)CALLA((void*)GoalToken__ctor_51a460,(int4)(aiStack_78c),_A,52));
    piVar2 = (int4 *)this[0xf54];
    xStack_4 = 0xc;
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x10))))((int4)(piVar2),(int4)(piVar5));
    xStack_4 = 0xffffffff;
    aiStack_78c[0] = A(0x5b8830);
    aiStack_74c[0] = A(0x5b8824);
    aiStack_668[0] = A(0x5b57ec);
    XDLink__dtor(aiStack_668);
    XDLink__dtor(aiStack_67c);
    XDLink__dtor(aiStack_68c);
    aiStack_74c[0] = A(0x5b883c);
    BehaviorToken__dtor(aiStack_74c);
    aiStack_78c[0] = A(0x5b87c8);
    aiStack_774[0] = A(0x5b57ec);
    XDLink__dtor(aiStack_774);
    aiStack_784[0] = A(0x5b57ec);
    XDLink__dtor(aiStack_784);
    break;
  case 0x33:
    iVar8 = 0;
    iVar7 = 0;
    piVar2 = this;
    iVar3 = ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*this + 0x380))))((int4)((int4)this),(int4)(0),(int4)(0),(int4)(2),(int4)(0),(int4)(2),(int4)(-1));
    if ((iVar3 != 0) &&
       (iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)this[0xf54] + 0xc))))((int4)((int4 *)this[0xf54])),
       *(int4 *)(iVar4 + 4) != 0x2d)) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)this[0xf54] + 0x34))))((int4)((int4 *)this[0xf54]),(int4)(-1),(int4)(((int4)(false)&0xff)!=0));
      iVar12 = -1;
      iVar11 = -1;
      iVar10 = 0;
      iVar9 = 0x501c4e;
      iVar4 = Get_EmptySprite();
      iVar6 = 0x501c5d;
  PUSHA(_A,52);
      sub_4d3f80(((int4*)_A+6),iVar4);
      xStack_4 = 0xd;
      sub_4d3f80(((int4*)_A+2),iVar3);
      xStack_4 = 0xffffffff;
  {((int4*)_A)[0]=(int4)(0x2d);((int4*)_A)[1]=(int4)(0x62);((int4*)_A)[10]=(int4)(iVar10);((int4*)_A)[11]=(int4)(iVar11);((int4*)_A)[12]=(int4)(iVar12);}
      piVar5 = (int4 *)((int4)CALLA((void*)GoalToken__ctor_51a460,(int4)(aiStack_8cc),_A,52));
      piVar2 = (int4 *)this[0xf54];
      xStack_4 = 0xe;
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x10))))((int4)(piVar2),(int4)(piVar5));
      aiStack_8cc[0] = A(0x5b8830);
      xStack_88c = A(0x5b8824);
      iStack_7a8 = A(0x5a76ac);
      if (piStack_7a4 != &iStack_7a8) {
        XDLink__Detach(&iStack_7a8);
      }
      iStack_7bc = A(0x5a76ac);
      if (piStack_7b8 != &iStack_7bc) {
        XDLink__Detach(&iStack_7bc);
      }
      aiStack_7cc[0] = A(0x5b5a3c);
      XDLink__dtor(aiStack_7cc);
      xStack_88c = A(0x5b87c8);
      iStack_874 = A(0x5a76ac);
      if (piStack_870 != &iStack_874) {
        XDLink__Detach(&iStack_874);
      }
      aiStack_884[0] = A(0x5b57ec);
      XDLink__dtor(aiStack_884);
      if (pxStack_8b0 != axStack_8b4) {
        *(int4 *)(pxStack_8b0 + 8) = iStack_8ac;
        *(xunknown1 **)(iStack_8ac + 4) = pxStack_8b0;
      }
      if (pxStack_8c0 != axStack_8c4) {
        *(int4 *)(pxStack_8c0 + 8) = iStack_8bc;
        *(xunknown1 **)(iStack_8bc + 4) = pxStack_8c0;
      }
    }
  }
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef piRam0066a820
#undef iStack_8e4
#undef piStack_8e0
#undef piStack_8dc
#undef iStack_8d8
#undef iStack_8d4
#undef iStack_8d0
#undef aiStack_8cc
#undef axStack_8c4
#undef pxStack_8c0
#undef iStack_8bc
#undef axStack_8b4
#undef pxStack_8b0
#undef iStack_8ac
#undef xStack_88c
#undef aiStack_884
#undef iStack_874
#undef piStack_870
#undef aiStack_7cc
#undef iStack_7bc
#undef piStack_7b8
#undef iStack_7a8
#undef piStack_7a4
#undef aiStack_78c
#undef aiStack_784
#undef aiStack_774
#undef aiStack_74c
#undef aiStack_68c
#undef aiStack_67c
#undef aiStack_668
#undef aiStack_64c
#undef aiStack_644
#undef aiStack_634
#undef aiStack_60c
#undef aiStack_54c
#undef aiStack_53c
#undef aiStack_528
#undef aiStack_50c
#undef aiStack_504
#undef aiStack_4f4
#undef aiStack_4cc
#undef aiStack_40c
#undef aiStack_3fc
#undef aiStack_3e8
#undef aiStack_3cc
#undef aiStack_38c
#undef aiStack_33c
#undef aiStack_28c
#undef aiStack_24c
#undef aiStack_1fc
#undef aiStack_14c
#undef aiStack_10c
#undef aiStack_bc
#undef xStack_c
#undef xStack_8
#undef xStack_4
#undef in_stack_fffff6d8
#undef in_stack_fffff6dc
#undef in_stack_fffff6e8
#undef in_stack_fffff6ec
#undef in_stack_fffff6f0

/* 502a20 */
extern int2 __thiscall PetSprite__GetDependentID(int4 *this);
extern int4 __thiscall GoalToken__ctor_51a460(int4 *this, int4 a1, int4 a2, int4 a3_0, int4 a3_1, int4 a3_2, int4 a3_3, int4 a4_0, int4 a4_1, int4 a4_2, int4 a4_3, int4 a5, int4 a6, int4 a7);
extern int4 __cdecl Get_EmptySprite(void);
extern int4 __thiscall sub_4d3f80(int4 *this, int4 a1);
extern int4 __thiscall sub_500900(int4 *this);
extern void __thiscall Personality__ForgetAboutSprite(int4 *this, int4 *a1);
extern int4 __thiscall EmotionToken__ctor_4ff140(int4 *this, int4 a1, int4 a2, int4 a3_0, int4 a3_1, int4 a3_2, int4 a3_3, int4 a4_0, int4 a4_1, int4 a4_2, int4 a4_3);
extern void __thiscall XDLink__Detach(int4 *this);
extern int4 __cdecl sub_4d32b0(int4 a1);
extern void __thiscall BehaviorToken__dtor(int4 *this);
extern int4 __thiscall sub_4ff830(int4 *this, int4 a1);
extern void __thiscall XDLink__dtor(int4 *this);
extern int4 __cdecl Get_ShlGlobals(void);
void __thiscall PetSprite__EventPet(int4 *this, int4 *a1, int4 a2);
#define axStack_e12 (*(xunknown1 (*) [2])(_stk+58))
#define iStack_e10 (*(int4 *)(_stk+60))
#define aiStack_e0c (*(int4 (*) [2])(_stk+64))
#define iStack_e04 (*(int4 *)(_stk+72))
#define aiStack_dfc (*(int4 (*) [2])(_stk+80))
#define axStack_df4 (*(xunknown1 (*) [4])(_stk+88))
#define pxStack_df0 (*(xunknown1 **)(_stk+92))
#define iStack_dec (*(int4 *)(_stk+96))
#define iStack_de4 (*(int4 *)(_stk+104))
#define piStack_de0 (*(int4 **)(_stk+108))
#define aiStack_dcc (*(int4 (*) [2])(_stk+128))
#define axStack_dc4 (*(xunknown1 (*) [4])(_stk+136))
#define pxStack_dc0 (*(xunknown1 **)(_stk+140))
#define iStack_dbc (*(int4 *)(_stk+144))
#define axStack_db4 (*(xunknown1 (*) [4])(_stk+152))
#define pxStack_db0 (*(xunknown1 **)(_stk+156))
#define iStack_dac (*(int4 *)(_stk+160))
#define xStack_d8c (*(xunknown4 *)(_stk+192))
#define aiStack_d84 (*(int4 (*) [4])(_stk+200))
#define iStack_d74 (*(int4 *)(_stk+216))
#define piStack_d70 (*(int4 **)(_stk+220))
#define aiStack_ccc (*(int4 (*) [4])(_stk+384))
#define aiStack_cbc (*(int4 (*) [5])(_stk+400))
#define iStack_ca8 (*(int4 *)(_stk+420))
#define piStack_ca4 (*(int4 **)(_stk+424))
#define aiStack_c8c (*(int4 (*) [2])(_stk+448))
#define aiStack_c84 (*(int4 (*) [4])(_stk+456))
#define aiStack_c74 (*(int4 (*) [10])(_stk+472))
#define aiStack_c4c (*(int4 (*) [48])(_stk+512))
#define aiStack_b8c (*(int4 (*) [4])(_stk+704))
#define aiStack_b7c (*(int4 (*) [5])(_stk+720))
#define aiStack_b68 (*(int4 (*) [7])(_stk+740))
#define aiStack_b4c (*(int4 (*) [2])(_stk+768))
#define aiStack_b44 (*(int4 (*) [4])(_stk+776))
#define aiStack_b34 (*(int4 (*) [10])(_stk+792))
#define aiStack_b0c (*(int4 (*) [48])(_stk+832))
#define aiStack_a4c (*(int4 (*) [4])(_stk+1024))
#define aiStack_a3c (*(int4 (*) [5])(_stk+1040))
#define aiStack_a28 (*(int4 (*) [7])(_stk+1060))
#define aiStack_a0c (*(int4 (*) [16])(_stk+1088))
#define aiStack_9cc (*(int4 (*) [20])(_stk+1152))
#define aiStack_97c (*(int4 (*) [44])(_stk+1232))
#define aiStack_8cc (*(int4 (*) [16])(_stk+1408))
#define aiStack_88c (*(int4 (*) [20])(_stk+1472))
#define aiStack_83c (*(int4 (*) [44])(_stk+1552))
#define aiStack_78c (*(int4 (*) [16])(_stk+1728))
#define aiStack_74c (*(int4 (*) [20])(_stk+1792))
#define aiStack_6fc (*(int4 (*) [44])(_stk+1872))
#define aiStack_64c (*(int4 (*) [16])(_stk+2048))
#define aiStack_60c (*(int4 (*) [20])(_stk+2112))
#define aiStack_5bc (*(int4 (*) [44])(_stk+2192))
#define aiStack_50c (*(int4 (*) [16])(_stk+2368))
#define aiStack_4cc (*(int4 (*) [20])(_stk+2432))
#define aiStack_47c (*(int4 (*) [44])(_stk+2512))
#define aiStack_3cc (*(int4 (*) [16])(_stk+2688))
#define aiStack_38c (*(int4 (*) [20])(_stk+2752))
#define aiStack_33c (*(int4 (*) [44])(_stk+2832))
#define aiStack_28c (*(int4 (*) [16])(_stk+3008))
#define aiStack_24c (*(int4 (*) [20])(_stk+3072))
#define aiStack_1fc (*(int4 (*) [44])(_stk+3152))
#define aiStack_14c (*(int4 (*) [16])(_stk+3328))
#define aiStack_10c (*(int4 (*) [20])(_stk+3392))
#define aiStack_bc (*(int4 (*) [44])(_stk+3472))
#define xStack_c (*(xunknown4 *)(_stk+3648))
#define xStack_8 (*(xunknown4 *)(_stk+3652))
#define xStack_4 (*(xunknown4 *)(_stk+3656))
#define in_stack_fffff1b4 (*(int4 *)(_stk+0))
#define in_stack_fffff1b8 (*(int4 *)(_stk+4))
#define in_stack_fffff1c0 (*(int4 *)(_stk+12))
#define in_stack_fffff1c4 (*(int4 *)(_stk+16))
#define in_stack_fffff1c8 (*(int4 *)(_stk+20))
#define in_stack_fffff1cc (*(int4 *)(_stk+24))
void __thiscall PetSprite__EventPet(int4 *this, int4 *a1, int4 a2)

{
  char*_A;volatile int4 _z=0;__builtin_alloca(_z);

  char _stk[3660] __attribute__((aligned(4)));

  bool bVar1;
  int2 iVar2;
  xunknown2 extraout_var=0;
  int4 *piVar3;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 aiStackY_1054 [128];


  int4 iVar4;

  int4 *piVar5;



  int4 iVar6;
  int4 a5;
  int4 iVar7;
  xunknown1 *pxVar8;
  xunknown1 *a4_1;
  int4 iVar9;
  xunknown1 *pxVar10;
  xunknown1 *a4_2;
  int4 iVar11;
  int4 iVar12;
  int4 iVar13;


































































  
  xStack_c = *unaff_FS_OFFSET;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  iVar6 = 0x502a5c;
  ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0x760))))((int4)(this),(int4)((int4 *)a1[9]),(int4)(aiStack_e0c),(int4)(((int4)(false)&0xff)!=0));
  piVar5 = (int4 *)a1[9];
  if (((piVar5 == this) && (a1[1] != 0)) && (a1[1] != 4)) goto code_r0x0050351c;
  switch(a1[1]) {
  case 0:
    if (piVar5 == this) {
      iVar4 = -1;
      iVar6 = -1;
      if ((int2)this[0x1240] == -1) {
        iVar13 = -1;
        iVar11 = 0x502b58;
        iVar7 = Get_EmptySprite();
        iVar9 = 0x502b67;
  PUSHA(_A,52);
        sub_4d3f80(((int4*)_A+6),iVar7);
        xStack_4 = 2;
        iVar12 = 0x502b77;
        iVar7 = Get_EmptySprite();
        sub_4d3f80(((int4*)_A+2),iVar7);
        xStack_4 = 0xffffffff;
  {((int4*)_A)[0]=(int4)(0x24);((int4*)_A)[1]=(int4)(0x62);((int4*)_A)[10]=(int4)(iVar13);((int4*)_A)[11]=(int4)(iVar6);((int4*)_A)[12]=(int4)(iVar4);}
        piVar3 = (int4 *)((int4)CALLA((void*)GoalToken__ctor_51a460,(int4)(aiStack_28c),_A,52));
        piVar5 = (int4 *)this[0xf54];
        xStack_4 = 3;
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar5 + 0x10))))((int4)(piVar5),(int4)(piVar3));
        aiStack_28c[0] = A(0x5b8830);
        aiStack_24c[0] = A(0x5b8824);
        sub_500900(aiStack_1fc);
        BehaviorToken__dtor(aiStack_24c);
        aiStack_28c[0] = A(0x5b883c);
        BehaviorToken__dtor(aiStack_28c);
      }
      else {
        a5 = 1;
        iVar2 = PetSprite__GetDependentID(this);
        iVar7 = CONCAT22(extraout_var,iVar2);
        iVar13 = 0x502ab7;
        iVar9 = sub_4d32b0(iVar7);
        iVar12 = 0x502ac6;
  PUSHA(_A,52);
        sub_4d3f80(((int4*)_A+6),iVar9);
        xStack_4 = 0;
        iVar11 = 0x502ad6;
        iVar9 = Get_EmptySprite();
        sub_4d3f80(((int4*)_A+2),iVar9);
        xStack_4 = 0xffffffff;
  {((int4*)_A)[0]=(int4)(10);((int4*)_A)[1]=(int4)(99);((int4*)_A)[10]=(int4)(a5);((int4*)_A)[11]=(int4)(iVar6);((int4*)_A)[12]=(int4)(iVar4);}
        piVar3 = (int4 *)((int4)CALLA((void*)GoalToken__ctor_51a460,(int4)(aiStack_14c),_A,52));
        piVar5 = (int4 *)this[0xf54];
        xStack_4 = 1;
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar5 + 0x10))))((int4)(piVar5),(int4)(piVar3));
        aiStack_14c[0] = A(0x5b8830);
        aiStack_10c[0] = A(0x5b8824);
        sub_500900(aiStack_bc);
        BehaviorToken__dtor(aiStack_10c);
        BehaviorToken__dtor(aiStack_14c);
      }
    }
    else {
      iVar13 = -1;
      iVar11 = -1;
      iVar12 = -1;
      iVar7 = 0x502c16;
  PUSHA(_A,52);
      sub_4ff830(((int4*)_A+6),(int4)(a1 + 6));
      xStack_4 = 4;
      iVar9 = 0x502c26;
      iVar4 = Get_EmptySprite();
      sub_4d3f80(((int4*)_A+2),iVar4);
      xStack_4 = 0xffffffff;
  {((int4*)_A)[0]=(int4)(0x21);((int4*)_A)[1]=(int4)(0x62);((int4*)_A)[10]=(int4)(iVar12);((int4*)_A)[11]=(int4)(iVar11);((int4*)_A)[12]=(int4)(iVar13);}
      piVar3 = (int4 *)((int4)CALLA((void*)GoalToken__ctor_51a460,(int4)(aiStack_50c),_A,52));
      piVar5 = (int4 *)this[0xf54];
      xStack_4 = 5;
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar5 + 0x10))))((int4)(piVar5),(int4)(piVar3));
      aiStack_50c[0] = A(0x5b8830);
      aiStack_4cc[0] = A(0x5b8824);
      sub_500900(aiStack_47c);
      BehaviorToken__dtor(aiStack_4cc);
      aiStack_50c[0] = A(0x5b883c);
      BehaviorToken__dtor(aiStack_50c);
    }
    break;
  case 1:
    if ((iStack_e04 < 1) &&
       (iVar6 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)this[0xf54] + 0xc))))((int4)((int4 *)this[0xf54])),
       *(int4 *)(iVar6 + 0x38) < 99)) {
      iVar13 = 0;
      iVar11 = 1;
      iVar12 = 0x1fd;
      iVar9 = 0x5030aa;
      iVar6 = Get_EmptySprite();
      iVar4 = 0x5030b9;
  PUSHA(_A,52);
      sub_4d3f80(((int4*)_A+6),iVar6);
      xStack_4 = 0x10;
      iVar7 = 0x5030c9;
      iVar6 = Get_EmptySprite();
      sub_4d3f80(((int4*)_A+2),iVar6);
      xStack_4 = 0xffffffff;
  {((int4*)_A)[0]=(int4)(0x18);((int4*)_A)[1]=(int4)(0x62);((int4*)_A)[10]=(int4)(iVar12);((int4*)_A)[11]=(int4)(iVar11);((int4*)_A)[12]=(int4)(iVar13);}
      piVar3 = (int4 *)((int4)CALLA((void*)GoalToken__ctor_51a460,(int4)(aiStack_b4c),_A,52));
      piVar5 = (int4 *)this[0xf54];
      xStack_4 = 0x11;
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar5 + 0x10))))((int4)(piVar5),(int4)(piVar3));
      xStack_4 = 0xffffffff;
      aiStack_b4c[0] = A(0x5b8830);
      aiStack_b0c[0] = A(0x5b8824);
      XDLink__dtor(aiStack_a28);
      XDLink__dtor(aiStack_a3c);
      XDLink__dtor(aiStack_a4c);
      BehaviorToken__dtor(aiStack_b0c);
      aiStack_b4c[0] = A(0x5b87c8);
      XDLink__dtor(aiStack_b34);
      XDLink__dtor(aiStack_b44);
    }
    if ((1 < iStack_e04) &&
       (iVar6 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)this[0xf54] + 0xc))))((int4)((int4 *)this[0xf54])),
       *(int4 *)(iVar6 + 0x38) < 99)) {
      iVar13 = 0;
      iVar11 = 0;
      iVar12 = 0x1f5;
      iVar9 = 0x5031a4;
      iVar6 = Get_EmptySprite();
      iVar4 = 0x5031b3;
  PUSHA(_A,52);
      sub_4d3f80(((int4*)_A+6),iVar6);
      xStack_4 = 0x12;
      iVar7 = 0x5031c3;
      iVar6 = Get_EmptySprite();
      sub_4d3f80(((int4*)_A+2),iVar6);
      xStack_4 = 0xffffffff;
  {((int4*)_A)[0]=(int4)(0x18);((int4*)_A)[1]=(int4)(0x62);((int4*)_A)[10]=(int4)(iVar12);((int4*)_A)[11]=(int4)(iVar11);((int4*)_A)[12]=(int4)(iVar13);}
      piVar3 = (int4 *)((int4)CALLA((void*)GoalToken__ctor_51a460,(int4)(aiStack_c8c),_A,52));
      piVar5 = (int4 *)this[0xf54];
      xStack_4 = 0x13;
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar5 + 0x10))))((int4)(piVar5),(int4)(piVar3));
      xStack_4 = 0xffffffff;
      aiStack_c8c[0] = A(0x5b8830);
      aiStack_c4c[0] = A(0x5b8824);
      XDLink__dtor(aiStack_b68);
      XDLink__dtor(aiStack_b7c);
      XDLink__dtor(aiStack_b8c);
      aiStack_c4c[0] = A(0x5b883c);
      BehaviorToken__dtor(aiStack_c4c);
      aiStack_c8c[0] = A(0x5b87c8);
      aiStack_c74[0] = A(0x5b57ec);
      XDLink__dtor(aiStack_c74);
      XDLink__dtor(aiStack_c84);
    }
    iVar6 = Get_ShlGlobals();
    if (*(int4 *)(iVar6 + 0x274) == 0) {
      Personality__ForgetAboutSprite((int4 *)this[0xf51],a1 + 6);
    }
    break;
  case 4:
    *(bool *)((int4)this + 0x4911) = piVar5 == this;
    break;
  case 0x26:
    iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)this[0xf54] + 0xc))))((int4)((int4 *)this[0xf54]));
    if (*(int4 *)(iVar4 + 0x38) != 100) {
      iVar13 = -1;
      iVar11 = -1;
      iVar12 = -1;
      iVar7 = 0x502d87;
  PUSHA(_A,52);
      sub_4ff830(((int4*)_A+6),(int4)(a1 + 6));
      xStack_4 = 8;
      iVar9 = 0x502d97;
      iVar4 = Get_EmptySprite();
      sub_4d3f80(((int4*)_A+2),iVar4);
      xStack_4 = 0xffffffff;
  {((int4*)_A)[0]=(int4)(0x41);((int4*)_A)[1]=(int4)(100);((int4*)_A)[10]=(int4)(iVar12);((int4*)_A)[11]=(int4)(iVar11);((int4*)_A)[12]=(int4)(iVar13);}
      piVar3 = (int4 *)((int4)CALLA((void*)GoalToken__ctor_51a460,(int4)(aiStack_64c),_A,52));
      piVar5 = (int4 *)this[0xf54];
      xStack_4 = 9;
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar5 + 0x10))))((int4)(piVar5),(int4)(piVar3));
      aiStack_64c[0] = A(0x5b8830);
      aiStack_60c[0] = A(0x5b8824);
      sub_500900(aiStack_5bc);
      BehaviorToken__dtor(aiStack_60c);
      aiStack_64c[0] = A(0x5b883c);
      BehaviorToken__dtor(aiStack_64c);
    }
    break;
  case 0x27:
    if ((int2)this[0x1240] == -1) {
      iVar13 = -1;
      iVar11 = 0;
      iVar12 = 0;
      iVar7 = 0x502e45;
  PUSHA(_A,52);
      sub_4ff830(((int4*)_A+6),(int4)(a1 + 6));
      xStack_4 = 10;
      iVar9 = 0x502e55;
      iVar4 = Get_EmptySprite();
      sub_4d3f80(((int4*)_A+2),iVar4);
      xStack_4 = 0xffffffff;
  {((int4*)_A)[0]=(int4)(0x6a);((int4*)_A)[1]=(int4)(100);((int4*)_A)[10]=(int4)(iVar12);((int4*)_A)[11]=(int4)(iVar11);((int4*)_A)[12]=(int4)(iVar13);}
      piVar3 = (int4 *)((int4)CALLA((void*)GoalToken__ctor_51a460,(int4)(aiStack_3cc),_A,52));
      piVar5 = (int4 *)this[0xf54];
      xStack_4 = 0xb;
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar5 + 0x10))))((int4)(piVar5),(int4)(piVar3));
      aiStack_3cc[0] = A(0x5b8830);
      aiStack_38c[0] = A(0x5b8824);
      sub_500900(aiStack_33c);
      BehaviorToken__dtor(aiStack_38c);
      aiStack_3cc[0] = A(0x5b883c);
      BehaviorToken__dtor(aiStack_3cc);
    }
    break;
  case 0x28:
    if ((int2)this[0x1240] == -1) {
      iVar13 = -1;
      iVar11 = 1;
      iVar12 = 0;
      iVar7 = 0x502f03;
  PUSHA(_A,52);
      sub_4ff830(((int4*)_A+6),(int4)(a1 + 6));
      xStack_4 = 0xc;
      iVar9 = 0x502f13;
      iVar4 = Get_EmptySprite();
      sub_4d3f80(((int4*)_A+2),iVar4);
      xStack_4 = 0xffffffff;
  {((int4*)_A)[0]=(int4)(0x6a);((int4*)_A)[1]=(int4)(100);((int4*)_A)[10]=(int4)(iVar12);((int4*)_A)[11]=(int4)(iVar11);((int4*)_A)[12]=(int4)(iVar13);}
      piVar3 = (int4 *)((int4)CALLA((void*)GoalToken__ctor_51a460,(int4)(aiStack_a0c),_A,52));
      piVar5 = (int4 *)this[0xf54];
      xStack_4 = 0xd;
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar5 + 0x10))))((int4)(piVar5),(int4)(piVar3));
      aiStack_a0c[0] = A(0x5b8830);
      aiStack_9cc[0] = A(0x5b8824);
      sub_500900(aiStack_97c);
      aiStack_9cc[0] = A(0x5b883c);
      BehaviorToken__dtor(aiStack_9cc);
      aiStack_a0c[0] = A(0x5b883c);
      BehaviorToken__dtor(aiStack_a0c);
    }
    break;
  case 0x29:
    if ((int2)this[0x1240] == -1) {
      iVar13 = -1;
      iVar11 = 1;
      iVar12 = 0;
      iVar7 = 0x502fc9;
  PUSHA(_A,52);
      sub_4ff830(((int4*)_A+6),(int4)(a1 + 6));
      xStack_4 = 0xe;
      iVar9 = 0x502fd9;
      iVar4 = Get_EmptySprite();
      sub_4d3f80(((int4*)_A+2),iVar4);
      xStack_4 = 0xffffffff;
  {((int4*)_A)[0]=(int4)(0xb);((int4*)_A)[1]=(int4)(100);((int4*)_A)[10]=(int4)(iVar12);((int4*)_A)[11]=(int4)(iVar11);((int4*)_A)[12]=(int4)(iVar13);}
      piVar3 = (int4 *)((int4)CALLA((void*)GoalToken__ctor_51a460,(int4)(aiStack_8cc),_A,52));
      piVar5 = (int4 *)this[0xf54];
      xStack_4 = 0xf;
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar5 + 0x10))))((int4)(piVar5),(int4)(piVar3));
      aiStack_8cc[0] = A(0x5b8830);
      aiStack_88c[0] = A(0x5b8824);
      sub_500900(aiStack_83c);
      aiStack_88c[0] = A(0x5b883c);
      BehaviorToken__dtor(aiStack_88c);
      aiStack_8cc[0] = A(0x5b883c);
      BehaviorToken__dtor(aiStack_8cc);
    }
    break;
  case 0x2b:
    if (0 < iStack_e04) {
      iVar6 = *this;
      iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(iVar6 + 0x410))))((int4)(this),(int4)(2),(int4)(0x19),(int4)(0));
      bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar6 + 0x2b8))))((int4)(this),(int4)(iVar4))&0xff)!=0);
      if (!bVar1) break;
    }
  PUSHA(_A,40);
    pxVar10 = (int4 *)(((int4*)_A+6));
    pxVar8 = (int4 *)(((int4*)_A+6));
    (*(int4 *)((int4*)_A+6)) = A(0x5b57ec);
    iVar6 = a1[9];
    xStack_4 = 0x14;
    (*(xunknown1 **)((int4*)_A+7)) = (int4 *)(((int4*)_A+6));
    (*(xunknown1 **)((int4*)_A+8)) = (int4 *)(((int4*)_A+6));
    (*(int4 *)((int4*)_A+9)) = 0;
    if (iVar6 != 0) {
      in_stack_fffff1cc = *(int4 *)(*(int4 *)(iVar6 + 0x130) + 4) + 0x130 + iVar6;
      in_stack_fffff1c8 = 0x503322;
      (*(int4 *)((int4*)_A+9)) = iVar6;
      ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5b57f0)))((int4)((int4 *)(((int4*)_A+6))),(int4)(in_stack_fffff1cc));
    }
    xStack_4 = 0x15;
    sub_4ff830(((int4*)_A+2),(int4)(a1 + 6));
    xStack_4 = 0xffffffff;
  {((int4*)_A)[0]=(int4)(8);((int4*)_A)[1]=(int4)(100);}
    iVar6 = ((int4)CALLA((void*)EmotionToken__ctor_4ff140,(int4)(aiStack_dfc),_A,40));
    piVar5 = (int4 *)this[0xf55];
    xStack_4 = 0x16;
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar5 + 0x14))))((int4)(piVar5),(int4)(iVar6));
    aiStack_dfc[0] = A(0x5b87c8);
    iStack_de4 = A(0x5a76ac);
    if (piStack_de0 != &iStack_de4) {
      XDLink__Detach(&iStack_de4);
    }
    if (pxStack_df0 == axStack_df4) break;
    *(int4 *)(pxStack_df0 + 8) = iStack_dec;
    iStack_dbc = iStack_dec;
    pxStack_dc0 = pxStack_df0;
    goto code_r0x00503519;
  case 0x2c:
    if (0 < iStack_e04) break;
    iVar13 = 0;
    iVar11 = 1;
    iVar12 = 0x1fc;
    iVar9 = 0x5033d1;
    iVar6 = Get_EmptySprite();
    iVar4 = 0x5033e0;
  PUSHA(_A,52);
    sub_4d3f80(((int4*)_A+6),iVar6);
    xStack_4 = 0x17;
    iVar7 = 0x5033f0;
    iVar6 = Get_EmptySprite();
    sub_4d3f80(((int4*)_A+2),iVar6);
    xStack_4 = 0xffffffff;
  {((int4*)_A)[0]=(int4)(0x18);((int4*)_A)[1]=(int4)(0x62);((int4*)_A)[10]=(int4)(iVar12);((int4*)_A)[11]=(int4)(iVar11);((int4*)_A)[12]=(int4)(iVar13);}
    piVar3 = (int4 *)((int4)CALLA((void*)GoalToken__ctor_51a460,(int4)(aiStack_dcc),_A,52));
    piVar5 = (int4 *)this[0xf54];
    xStack_4 = 0x18;
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar5 + 0x10))))((int4)(piVar5),(int4)(piVar3));
    aiStack_dcc[0] = A(0x5b8830);
    xStack_d8c = A(0x5b8824);
    iStack_ca8 = A(0x5a76ac);
    if (piStack_ca4 != &iStack_ca8) {
      XDLink__Detach(&iStack_ca8);
    }
    aiStack_cbc[0] = A(0x5b5a3c);
    XDLink__dtor(aiStack_cbc);
    aiStack_ccc[0] = A(0x5b5a3c);
    XDLink__dtor(aiStack_ccc);
    xStack_d8c = A(0x5b87c8);
    iStack_d74 = A(0x5a76ac);
    if (piStack_d70 != &iStack_d74) {
      XDLink__Detach(&iStack_d74);
    }
    aiStack_d84[0] = A(0x5b57ec);
    XDLink__dtor(aiStack_d84);
    if (pxStack_db0 != axStack_db4) {
      *(int4 *)(pxStack_db0 + 8) = iStack_dac;
      *(xunknown1 **)(iStack_dac + 4) = pxStack_db0;
    }
    if (pxStack_dc0 == axStack_dc4) break;
    *(int4 *)(pxStack_dc0 + 8) = iStack_dbc;
code_r0x00503519:
    *(xunknown1 **)(iStack_dbc + 4) = pxStack_dc0;
    break;
  case 0x2e:
    piVar5 = a1 + 6;
    iVar12 = -1;
    iVar9 = -1;
    iVar7 = -1;
    iVar4 = 0x502cc5;
  PUSHA(_A,52);
    sub_4ff830(((int4*)_A+6),(int4)piVar5);
    xStack_4 = 6;
    sub_4ff830(((int4*)_A+2),(int4)(a1 + 2));
    xStack_4 = 0xffffffff;
  {((int4*)_A)[0]=(int4)(1);((int4*)_A)[1]=(int4)(0x62);((int4*)_A)[10]=(int4)(iVar7);((int4*)_A)[11]=(int4)(iVar9);((int4*)_A)[12]=(int4)(iVar12);}
    piVar3 = (int4 *)((int4)CALLA((void*)GoalToken__ctor_51a460,(int4)(aiStack_78c),_A,52));
    piVar5 = (int4 *)this[0xf54];
    xStack_4 = 7;
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar5 + 0x10))))((int4)(piVar5),(int4)(piVar3));
    aiStack_78c[0] = A(0x5b8830);
    aiStack_74c[0] = A(0x5b8824);
    sub_500900(aiStack_6fc);
    BehaviorToken__dtor(aiStack_74c);
    aiStack_78c[0] = A(0x5b883c);
    BehaviorToken__dtor(aiStack_78c);
  }
code_r0x0050351c:
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef axStack_e12
#undef iStack_e10
#undef aiStack_e0c
#undef iStack_e04
#undef aiStack_dfc
#undef axStack_df4
#undef pxStack_df0
#undef iStack_dec
#undef iStack_de4
#undef piStack_de0
#undef aiStack_dcc
#undef axStack_dc4
#undef pxStack_dc0
#undef iStack_dbc
#undef axStack_db4
#undef pxStack_db0
#undef iStack_dac
#undef xStack_d8c
#undef aiStack_d84
#undef iStack_d74
#undef piStack_d70
#undef aiStack_ccc
#undef aiStack_cbc
#undef iStack_ca8
#undef piStack_ca4
#undef aiStack_c8c
#undef aiStack_c84
#undef aiStack_c74
#undef aiStack_c4c
#undef aiStack_b8c
#undef aiStack_b7c
#undef aiStack_b68
#undef aiStack_b4c
#undef aiStack_b44
#undef aiStack_b34
#undef aiStack_b0c
#undef aiStack_a4c
#undef aiStack_a3c
#undef aiStack_a28
#undef aiStack_a0c
#undef aiStack_9cc
#undef aiStack_97c
#undef aiStack_8cc
#undef aiStack_88c
#undef aiStack_83c
#undef aiStack_78c
#undef aiStack_74c
#undef aiStack_6fc
#undef aiStack_64c
#undef aiStack_60c
#undef aiStack_5bc
#undef aiStack_50c
#undef aiStack_4cc
#undef aiStack_47c
#undef aiStack_3cc
#undef aiStack_38c
#undef aiStack_33c
#undef aiStack_28c
#undef aiStack_24c
#undef aiStack_1fc
#undef aiStack_14c
#undef aiStack_10c
#undef aiStack_bc
#undef xStack_c
#undef xStack_8
#undef xStack_4
#undef in_stack_fffff1b4
#undef in_stack_fffff1b8
#undef in_stack_fffff1c0
#undef in_stack_fffff1c4
#undef in_stack_fffff1c8
#undef in_stack_fffff1cc
