#include "petz.h"

/* 530170 */
extern int4 __cdecl Get_EmptySprite(void);
extern int4 __thiscall GoalToken__ctor_51a460(int4 *this, int4 a1, int4 a2, int4 a3_0, int4 a3_1, int4 a3_2, int4 a3_3, int4 a4_0, int4 a4_1, int4 a4_2, int4 a4_3, int4 a5, int4 a6, int4 a7);
extern void __thiscall XDLink__Detach(int4 *this);
extern int4 __thiscall sub_4ff830(int4 *this, int4 a1);
extern int4 __thiscall Personality__GetMatrix(int4 *this);
extern bool __thiscall Personality__DoIKnowOfSprite(int4 *this, int4 *a1);
extern void __thiscall AssociationMatrix__ReinforceAssociation(int4 *this, int4 a1_0, int4 a1_1, int4 a1_2, int4 a1_3, int2 a2, int4 a3);
extern void __thiscall XDLink__dtor(int4 *this);
void __thiscall Personality__LearnAboutSprite(int4 *this, int4 *a1);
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
#define in_stack_fffffe8c (*(int4 *)(_stk+20))
#define in_stack_fffffe90 (*(int4 *)(_stk+24))
#define in_stack_fffffe94 (*(int4 *)(_stk+28))
void __thiscall Personality__LearnAboutSprite(int4 *this, int4 *a1)

{
  char*_A;volatile int4 _z=0;__builtin_alloca(_z);

  char _stk[392] __attribute__((aligned(4)));

  bool bVar1;
  int4 iVar2;
  int4 *piVar3;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 aiStackY_390 [128];






  int4 a5;
  int2 a2;
  int4 a6;
  int4 a7;

















  
  xStack_c = *unaff_FS_OFFSET;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  if (a1[3] != 0) {
    iVar2 = Get_EmptySprite();
    if (a1[3] != iVar2) {
      bVar1 = Personality__DoIKnowOfSprite(this,a1);
      if (!bVar1) {
        a7 = -1;
        a6 = -1;
        a5 = -1;
        piVar3 = this + 2;
        iVar2 = 0x5301dc;
  PUSHA(_A,52);
        sub_4ff830(((int4*)_A+6),(int4)piVar3);
        xStack_4 = 0;
        sub_4ff830(((int4*)_A+2),(int4)a1);
        xStack_4 = 0xffffffff;
  {((int4*)_A)[0]=(int4)(-1);((int4*)_A)[1]=(int4)(0);((int4*)_A)[10]=(int4)(a5);((int4*)_A)[11]=(int4)(a6);((int4*)_A)[12]=(int4)(a7);}
        ((int4)CALLA((void*)GoalToken__ctor_51a460,(int4)(aiStack_14c),_A,52))
        ;
        iVar2 = 0;
        a2 = 20000;
        xStack_4 = 1;
  PUSHA(_A,24);
        sub_4ff830(((int4*)_A+0),(int4)a1);
        piVar3 = (int4 *)Personality__GetMatrix(this);
  {((int4*)_A)[4]=(int4)(a2);((int4*)_A)[5]=(int4)(iVar2);}
        CALLA((void*)AssociationMatrix__ReinforceAssociation,(int4)(piVar3),_A,24);
        aiStack_14c[0] = A(0x5b8830);
        xStack_4 = 2;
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
#undef in_stack_fffffe8c
#undef in_stack_fffffe90
#undef in_stack_fffffe94

/* 530560 */
extern int4 __thiscall GoalToken__ctor(int4 *this, int4 *a1);
extern int4 __thiscall DataValue__ctor(int4 *this, int4 *a1);
extern int4 __cdecl Get_EmptySprite(void);
extern void __thiscall XDLink__Detach(int4 *this);
extern void __thiscall Allele__dtor(int4 *this);
extern int4 __thiscall Personality__GetGoalAttitudes(int4 *this);
extern void __thiscall DataValue__Update(int4 *this);
extern int4 __thiscall sub_4ff830(int4 *this, int4 a1);
extern int4 __thiscall Personality__GetMatrix(int4 *this);
extern void __thiscall AssociationMatrix__ReinforceAssociation(int4 *this, int4 a1_0, int4 a1_1, int4 a1_2, int4 a1_3, int2 a2, int4 a3);
extern void __thiscall XDLink__dtor(int4 *this);
extern void __thiscall BehaviorToken__dtor(int4 *this);
#define iRam0066b0c4 (*(int4 *)A(0x66b0c4))
#define iRam00000028 (*(int2 *)0x00000028)
#define iRam0066b0c0 (*(int4 *)A(0x66b0c0))
void __thiscall Personality__ReinforceAssociation(int4 *this, int4 *a1, bool a2, bool a3);
#define iStack_16c (*(int4 *)(_stk+44))
#define iStack_168 (*(int4 *)(_stk+48))
#define iStack_158 (*(int4 *)(_stk+64))
#define iStack_14c (*(int4 *)(_stk+76))
#define iStack_148 (*(int4 *)(_stk+80))
#define iStack_144 (*(int4 *)(_stk+84))
#define piStack_140 (*(int4 **)(_stk+88))
#define iStack_138 (*(int4 *)(_stk+96))
#define iStack_134 (*(int4 *)(_stk+100))
#define piStack_130 (*(int4 **)(_stk+104))
#define iStack_128 (*(int4 *)(_stk+112))
#define aiStack_10c (*(int4 (*) [48])(_stk+140))
#define aiStack_4c (*(int4 (*) [4])(_stk+332))
#define aiStack_3c (*(int4 (*) [5])(_stk+348))
#define aiStack_28 (*(int4 (*) [7])(_stk+368))
#define xStack_c (*(xunknown4 *)(_stk+396))
#define xStack_8 (*(xunknown4 *)(_stk+400))
#define iStack_4 (*(int4 *)(_stk+404))
#define in_stack_fffffe68 (*(int4 *)(_stk+0))
#define in_stack_fffffe6c (*(int4 *)(_stk+4))
#define in_stack_fffffe70 (*(int4 *)(_stk+8))
#define in_stack_fffffe74 (*(int4 *)(_stk+12))
void __thiscall Personality__ReinforceAssociation(int4 *this, int4 *a1, bool a2, bool a3)

{
  char*_A;volatile int4 _z=0;__builtin_alloca(_z);

  char _stk[408] __attribute__((aligned(4)));

  int4 iVar1;
  int4 *piVar2;
  int2 iVar3;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 aiStackY_39c [128];






















  
  iStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  GoalToken__ctor(&iStack_14c,a1);
  iStack_4 = 0;
  if (iStack_138 != 0) {
    iVar1 = Get_EmptySprite();
    if (((iStack_138 == iVar1) || (*(int2 *)(iStack_138 + 0x3694) == *(int2 *)(this[5] + 0x3694)))
       && (iStack_138 != 0)) {
      if (piStack_140 != &iStack_144) {
        XDLink__Detach(&iStack_144);
      }
      iStack_138 = 0;
    }
  }
  if (iStack_148 == -1) {
    iVar3 = 20000;
  }
  else if ((iStack_148 < 0) || (iRam0066b0c4 <= iStack_148)) {
    iVar3 = iRam00000028;
  }
  else {
    iVar3 = *(int2 *)(*(int4 *)(iRam0066b0c0 + iStack_148 * 4) + 0x28);
  }
  iVar1 = Personality__GetGoalAttitudes(this);
  DataValue__ctor(&iStack_16c,(int4 *)(*(int4 *)(iVar1 + 4) + 0x140));
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  if (a3) {
    iVar1 = 1;
  }
  else {
    DataValue__Update(&iStack_16c);
    iVar1 = (iStack_158 + iStack_168) / 0x19 + 1;
  }
  if (!a2) {
    iVar1 = -iVar1;
  }
  (*(uint1*)((char*)&iStack_4+0)) = 0;
  iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
  Allele__dtor(&iStack_16c);
  PUSHA(_A,24);
  sub_4ff830(((int4*)_A+0),(int4)&iStack_144);
  piVar2 = (int4 *)Personality__GetMatrix(this);
  {((int4*)_A)[4]=(int4)(iVar3);((int4*)_A)[5]=(int4)(iVar1);}
  CALLA((void*)AssociationMatrix__ReinforceAssociation,(int4)(piVar2),_A,24);
  if (iStack_128 != 0) {
    iVar1 = Get_EmptySprite();
    if (((iStack_128 == iVar1) || (*(int2 *)(iStack_128 + 0x3694) == *(int2 *)(this[5] + 0x3694)))
       && (iStack_128 != 0)) {
      if (piStack_130 != &iStack_134) {
        XDLink__Detach(&iStack_134);
      }
      iStack_128 = 0;
    }
  }
  if (iStack_148 == -1) {
    iVar3 = 20000;
  }
  else if ((iStack_148 < 0) || (iRam0066b0c4 <= iStack_148)) {
    iVar3 = iRam00000028;
  }
  else {
    iVar3 = *(int2 *)(*(int4 *)(iRam0066b0c0 + iStack_148 * 4) + 0x28);
  }
  DataValue__ctor(&iStack_16c,
                  (int4 *)(*(int4 *)(*(int4 *)(*(int4 *)(this[5] + 0x4b64) + 0x5bb84) + 4) + 0x140))
  ;
  (*(uint1*)((char*)&iStack_4+0)) = 2;
  (*(uint1*)((char*)&iStack_4+0)) = 2;
  if (a3) {
    iVar1 = 1;
  }
  else {
    DataValue__Update(&iStack_16c);
    iVar1 = (iStack_158 + iStack_168) / 0x19 + 1;
  }
  if (!a2) {
    iVar1 = -iVar1;
  }
  (*(uint1*)((char*)&iStack_4+0)) = 0;
  iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
  Allele__dtor(&iStack_16c);
  PUSHA(_A,24);
  sub_4ff830(((int4*)_A+0),(int4)&iStack_134);
  piVar2 = (int4 *)Personality__GetMatrix(this);
  {((int4*)_A)[4]=(int4)(iVar3);((int4*)_A)[5]=(int4)(iVar1);}
  CALLA((void*)AssociationMatrix__ReinforceAssociation,(int4)(piVar2),_A,24);
  iStack_14c = A(0x5b8830);
  aiStack_10c[0] = A(0x5b8824);
  iStack_4 = 4;
  XDLink__dtor(aiStack_28);
  (*(uint1*)((char*)&iStack_4+0)) = 3;
  iStack_4 = CONCAT31((((uint4)iStack_4>>8)&0xffffff),3);
  XDLink__dtor(aiStack_3c);
  iStack_4 = 0xffffffff;
  XDLink__dtor(aiStack_4c);
  BehaviorToken__dtor(aiStack_10c);
  iStack_14c = A(0x5b87c8);
  XDLink__dtor(&iStack_134);
  XDLink__dtor(&iStack_144);
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef iRam0066b0c4
#undef iRam00000028
#undef iRam0066b0c0
#undef iStack_16c
#undef iStack_168
#undef iStack_158
#undef iStack_14c
#undef iStack_148
#undef iStack_144
#undef piStack_140
#undef iStack_138
#undef iStack_134
#undef piStack_130
#undef iStack_128
#undef aiStack_10c
#undef aiStack_4c
#undef aiStack_3c
#undef aiStack_28
#undef xStack_c
#undef xStack_8
#undef iStack_4
#undef in_stack_fffffe68
#undef in_stack_fffffe6c
#undef in_stack_fffffe70
#undef in_stack_fffffe74
