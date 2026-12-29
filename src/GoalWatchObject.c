#include "petz.h"

/* 511b60 */
void __thiscall GoalWatchObject__dtor(int4 *this);
void __thiscall GoalWatchObject__dtor(int4 *this)

{
  int4 *piVar1;
  
  *this = A(0x5bea10);
  *this = A(0x5b9cc0);
  piVar1 = (int4 *)this[1];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[1] = 0;
  }
  return;
}

/* 511b70 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall GoalWatchObject__ctor(int4 *this, int4 *a1);
int4 __thiscall GoalWatchObject__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall GoalWatchObject__Clone(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *this_00;
  int4 iVar1;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  this_00 = (int4 *)sub_463ff0(0x2c);
  xStack_4 = 0;
  if (this_00 == (int4 *)0x0) {
    *unaff_FS_OFFSET = xStack_c;
    return 0;
  }
  iVar1 = GoalWatchObject__ctor(this_00,this);
  *unaff_FS_OFFSET = xStack_c;
  return iVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 550b40 */
extern int4 __thiscall Goal__ctor_51ae60(int4 *this, int2 a1, char *a2, bool a3, uint4 a4);
#define pcRam00650c58 (*(char **)A(0x650c58))
int4 __thiscall GoalWatchObject__ctor_550b40(int4 *this);
int4 __thiscall GoalWatchObject__ctor_550b40(int4 *this)

{
  Goal__ctor_51ae60(this,0x4e8b,pcRam00650c58,true,0x44454620);
  *this = A(0x5bea10);
  *(xunknown1 *)((int4)this + 0x1b) = 1;
  return (int4)this;
}
#undef pcRam00650c58

/* 550b70 */
extern int4 __thiscall Goal__ctor(int4 *this, int4 *a1);
int4 __thiscall GoalWatchObject__ctor(int4 *this, int4 *a1);
int4 __thiscall GoalWatchObject__ctor(int4 *this, int4 *a1)

{
  Goal__ctor(this,a1);
  *this = A(0x5bea10);
  return (int4)this;
}

/* 550b90 */
extern int4 __stdcall sub_48ad00(int4 a1, int4 a2);
extern void __thiscall CharacterSprite__DispatchGoals(int4 *this, int4 a1, int4 *a2);
extern int4 __thiscall sub_481e80(int4 *this, int4 a1);
extern int4 __thiscall Personality__MatchAttitude(int4 *this, int4 *a1, int4 *a2);
extern int4 __thiscall Personality__MatchAttitude_530a80(int4 *this, int4 *a1, int4 a2);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __thiscall ManyMatch__ctor(int4 *this, int4 a1);
extern int4 __cdecl sub_41b990(int4 a1, int4 a2, int4 a3, int4 a4);
extern int4 __cdecl sub_406510(int4 a1);
extern int4 __thiscall DataValue__ctor_4be090(int4 *this);
extern void __thiscall AdjMatch__Append(int4 *this, int4 a1, int4 a2, int4 a3);
extern int4 __cdecl Get_g_CursorSprite(void);
extern void __thiscall XSmartObject__dtor(int4 *this);
extern int4 __cdecl Get_EmptySprite(void);
extern int4 __thiscall sub_4cf360(int4 *this, int4 a1);
extern void __thiscall Allele__dtor(int4 *this);
extern void __thiscall XDLink__Detach(int4 *this);
extern void __thiscall Personality__GetSpriteAttitude(int4 *this, int4 a1, int4 *a2);
extern int4 __cdecl sub_463ff0(int4 a1);
extern void __thiscall XDLink__dtor(int4 *this);
extern bool __thiscall GoalManager__DidGoalRecently(int4 *this, int4 a1, int4 a2);
extern int4 __thiscall DataValue__ctor_4be0f0(int4 *this, int4 a1, int4 a2);
extern void __thiscall DataValue__Update(int4 *this);
#define iRam0066a820 (*(int4 *)A(0x66a820))
int4 __thiscall GoalWatchObject__Filter(int4 *this, int4 *a1, int4 a2, int4 a3, int4 *a4, int4 *a5, int4 *a6, int4 *a7, int4 *a8, int4 *a9);
#define iStack_a8 (*(int4 *)(_stk+0))
#define piStack_a4 (*(int4 **)(_stk+4))
#define piStack_a0 (*(int4 **)(_stk+8))
#define iStack_9c (*(int4 *)(_stk+12))
#define uStack_98 (*(uint4 *)(_stk+16))
#define iStack_94 (*(int4 *)(_stk+20))
#define piStack_90 (*(int4 **)(_stk+24))
#define piStack_8c (*(int4 **)(_stk+28))
#define iStack_88 (*(int4 *)(_stk+32))
#define piStack_84 (*(int4 **)(_stk+36))
#define aiStack_80 (*(int4 (*) [3])(_stk+40))
#define xStack_74 (*(xunknown4 *)(_stk+52))
#define iStack_70 (*(int4 *)(_stk+56))
#define iStack_6c (*(int4 *)(_stk+60))
#define iStack_64 (*(int4 *)(_stk+68))
#define iStack_60 (*(int4 *)(_stk+72))
#define iStack_58 (*(int4 *)(_stk+80))
#define iStack_54 (*(int4 *)(_stk+84))
#define iStack_4c (*(int4 *)(_stk+92))
#define iStack_48 (*(int4 *)(_stk+96))
#define iStack_38 (*(int4 *)(_stk+112))
#define aiStack_2c (*(int4 (*) [8])(_stk+124))
#define xStack_c (*(xunknown4 *)(_stk+156))
#define xStack_8 (*(xunknown4 *)(_stk+160))
#define iStack_4 (*(int4 *)(_stk+164))
int4 __thiscall GoalWatchObject__Filter(int4 *this, int4 *a1, int4 a2, int4 a3, int4 *a4, int4 *a5, int4 *a6, int4 *a7, int4 *a8, int4 *a9)

{
  char _stk[168] __attribute__((aligned(4)));

  bool bVar1;
  int4 *piVar2;
  int4 iVar3;
  int4 iVar4;
  int4 *piVar5;
  int4 *this_00;
  int4 *piVar6;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 a2_00;

























  
  iStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  piStack_84 = this;
  uStack_98 = 0;
  piVar2 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  if ((((a2 == 0) || (a2 == 3)) && (bVar1 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x7e8))))((int4)(piVar2))&0xff)!=0), bVar1)) &&
     ((piVar6 = (int4 *)a5[3], piVar6 == (int4 *)0x0 ||
      ((iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar6 + 0x18c))))((int4)(piVar6),(int4)(0)), iVar3 != 4 &&
       (iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)a5[3] + 0x18c))))((int4)((int4 *)a5[3]),(int4)(0)), iVar3 != 5)))))) {
    iVar3 = *(int4 *)piVar2[0xf54];
    iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(iVar3 + 0xc))))((int4)((int4 *)piVar2[0xf54]),(int4)(0),(int4)(0),(int4)(0));
    iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar3 + 8))))((int4)((int4 *)piVar2[0xf54]),(int4)(*(int4 *)(iVar4 + 4)));
    if ((iVar3 == 0) && ((a3 == 0x13 || (a3 == 0x15)))) {
      piVar6 = (int4 *)a5[3];
      if ((piVar6 == (int4 *)0x0) || (piVar5 = (int4 *)Get_EmptySprite(), piVar6 == piVar5)) {
        iStack_a8 = 0;
        piStack_a4 = (int4 *)0x0;
        piStack_a0 = (int4 *)0x0;
        iStack_a8 = sub_463ff0(0);
        iStack_4 = 0;
        ManyMatch__ctor(aiStack_80,0);
        (*(uint1*)((char*)&iStack_4+0)) = 1;
        (*(uint1*)((char*)&iStack_4+0)) = 1;
        sub_4cf360(&iStack_70,0);
        (*(uint1*)((char*)&iStack_4+0)) = 2;
        (*(uint1*)((char*)&iStack_4+0)) = 2;
        sub_4cf360(&iStack_64,0);
        (*(uint1*)((char*)&iStack_4+0)) = 3;
        (*(uint1*)((char*)&iStack_4+0)) = 3;
        sub_4cf360(&iStack_58,0);
        (*(uint1*)((char*)&iStack_4+0)) = 4;
        (*(uint1*)((char*)&iStack_4+0)) = 4;
        aiStack_80[0] = A(0x5b1554);
        xStack_74 = 0;
        AdjMatch__Append(aiStack_80,2,0,0x15);
        (*(uint1*)((char*)&iStack_4+0)) = 5;
        (*(uint1*)((char*)&iStack_4+0)) = 5;
        iVar3 = sub_41b990(iRam0066a820,(int4)&iStack_a8,(int4)aiStack_80,0);
        (*(uint1*)((char*)&iStack_4+0)) = 8;
        (*(uint1*)((char*)&iStack_4+0)) = 8;
        sub_48ad00((int4)&iStack_58,iStack_54);
        (*(uint1*)((char*)&iStack_4+0)) = 7;
        (*(uint1*)((char*)&iStack_4+0)) = 7;
        sub_48ad00((int4)&iStack_64,iStack_60);
        (*(uint1*)((char*)&iStack_4+0)) = 6;
        (*(uint1*)((char*)&iStack_4+0)) = 6;
        sub_48ad00((int4)&iStack_70,iStack_6c);
        (*(uint1*)((char*)&iStack_4+0)) = 0;
        iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
        XSmartObject__dtor(aiStack_80);
        if (iVar3 == 0) {
          iStack_4 = 0xffffffff;
          CharacterSprite__DispatchGoals(&iStack_a8,iStack_a8,piStack_a4);
        }
        else {
          iVar4 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
          piStack_8c = &iStack_94;
          piStack_90 = &iStack_94;
          iVar3 = *(int4 *)(iStack_a8 + (int4)(CONCAT44(iVar4 >> 0x1f,iVar4 >> 2) % (int8)iVar3) * 4
                           );
          (*(uint1*)((char*)&iStack_4+0)) = 9;
          (*(uint1*)((char*)&iStack_4+0)) = 9;
          iStack_88 = 0;
          iStack_94 = A(0x5b57ec);
          sub_481e80(&iStack_94,iVar3);
          (*(uint1*)((char*)&iStack_4+0)) = 10;
          (*(uint1*)((char*)&iStack_4+0)) = 10;
          sub_481e80(a5,iStack_88);
          (*(uint1*)((char*)&iStack_4+0)) = 0;
          iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
          iStack_94 = A(0x5b57ec);
          XDLink__dtor(&iStack_94);
          if ((int4 *)a5[3] == (int4 *)0x0) {
            iStack_4 = 0xffffffff;
            CharacterSprite__DispatchGoals(&iStack_a8,iStack_a8,piStack_a4);
          }
          else {
            bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x364))))((int4)(piVar2),(int4)((int4 *)a5[3]))&0xff)!=0);
            iStack_4 = 0xffffffff;
            if (bVar1) {
              CharacterSprite__DispatchGoals(&iStack_a8,iStack_a8,piStack_a4);
              sub_406510((int4)&iStack_a8);
              goto code_r0x00550f10;
            }
            CharacterSprite__DispatchGoals(&iStack_a8,iStack_a8,piStack_a4);
          }
        }
        sub_406510((int4)&iStack_a8);
      }
      else {
        bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x35c))))((int4)(piVar2),(int4)(piVar6))&0xff)!=0);
        if ((((!bVar1) ||
             (iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)a5[3] + 0x260))))((int4)((int4 *)a5[3])), (char)iVar3 != '\0')) &&
            (iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)a5[3] + 0x18c))))((int4)((int4 *)a5[3]),(int4)(0x1c)), 0x31 < iVar3)) &&
           (iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)a5[3] + 0x18c))))((int4)((int4 *)a5[3]),(int4)(8)), iVar3 != 100)) {
code_r0x00550f10:
          iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)a5[3] + 0x260))))((int4)((int4 *)a5[3]));
          if (((((char)iVar3 == '\0') ||
               (bVar1 = GoalManager__DidGoalRecently((int4 *)piVar2[0xf54],piStack_84[8],0xb4),
               !bVar1)) ||
              (iVar3 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))(),
              0x5e < (int4)(CONCAT44(iVar3 >> 0x1f,iVar3 >> 2) % 100))) &&
             ((bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x7f0))))((int4)(piVar2),(int4)((int4 *)a5[3]))&0xff)!=0), bVar1 &&
              (bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x7f4))))((int4)(piVar2),(int4)((int4 *)a5[3]))&0xff)!=0), !bVar1)))) {
            iVar3 = Get_EmptySprite();
            piStack_8c = &iStack_94;
            piStack_90 = &iStack_94;
            iStack_4 = 0xb;
            iStack_88 = 0;
            iStack_94 = A(0x5b57ec);
            sub_481e80(&iStack_94,iVar3);
            iVar3 = a5[3];
            iStack_4 = 0xc;
            if (iVar3 == iStack_88) {
              piStack_84 = (int4 *)0x0;
            }
            else {
              piStack_a0 = &iStack_a8;
              piStack_a4 = &iStack_a8;
              ((struct{uint4 l:8,h:24;}*)&iStack_4)->h = 0;
              (*(uint1*)((char*)&iStack_4+0)) = 0xd;
              iStack_4 = 0xd;
              iStack_9c = 0;
              iStack_a8 = A(0x5b57ec);
              sub_481e80(&iStack_a8,iVar3);
              uStack_98 = 1;
              (*(uint1*)((char*)&iStack_4+0)) = 0xe;
              iStack_4 = CONCAT31((((uint4)iStack_4>>8)&0xffffff),0xe);
              piVar5 = (int4 *)DataValue__ctor_4be0f0(aiStack_2c,100,100);
              uStack_98 = 3;
              iVar3 = *piVar2;
              piVar6 = &iStack_a8;
              iStack_4 = 0xf;
              this_00 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar3 + 0x2ec))))((int4)(piVar2));
              piStack_84 = (int4 *)Personality__MatchAttitude(this_00,piVar5,piVar6);
            }
            iStack_4 = 0xe;
            if ((uStack_98 & 2) != 0) {
              uStack_98 = uStack_98 & 0xfffffffd;
              Allele__dtor(aiStack_2c);
            }
            if (((uStack_98 & 1) != 0) && (iStack_a8 = A(0x5a76ac), piStack_a4 != &iStack_a8)) {
              XDLink__Detach(&iStack_a8);
            }
            iStack_4 = 0xffffffff;
            iStack_94 = A(0x5a76ac);
            if (piStack_90 != &iStack_94) {
              XDLink__Detach(&iStack_94);
            }
            if (((a6[3] == 0) || (iVar3 = Get_EmptySprite(), a6[3] == iVar3)) ||
               (iVar3 = Get_g_CursorSprite(), a6[3] == iVar3)) {
              iVar3 = Get_EmptySprite();
              piStack_a0 = &iStack_a8;
              piStack_a4 = &iStack_a8;
              iStack_4 = 0x10;
              iStack_9c = 0;
              iStack_a8 = A(0x5b57ec);
              if (iVar3 != 0) {
                iStack_9c = iVar3;
                ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5b57f0)))((int4)(&iStack_a8),(int4)(*(int4 *)(*(int4 *)(iVar3 + 0x130) + 4) + 0x130 + iVar3));
              }
              iVar3 = a6[3];
              iStack_4 = 0x11;
              uStack_98 = iStack_9c;
              if (iStack_9c != iVar3) {
                if ((int4 *)a6[1] != a6) {
                  XDLink__Detach(a6);
                }
                a6[3] = uStack_98;
                if (uStack_98 != 0) {
                  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a6 + 4))))((int4)(a6),(int4)(*(int4 *)(*(int4 *)(uStack_98 + 0x130) + 4) + 0x130 + uStack_98));
                }
              }
              iStack_4 = 0xffffffff;
              if (piStack_a4 != &iStack_a8) {
                piStack_a4[2] = (int4)piStack_a0;
                piStack_a0[1] = (int4)piStack_a4;
              }
              *a4 = 0x4b;
              DataValue__ctor_4be090(&iStack_4c);
              iVar3 = *piVar2;
              piVar6 = &iStack_4c;
              iVar4 = 0x1c;
              iStack_4 = 0x12;
              piVar5 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar3 + 0x2ec))))((int4)(piVar2));
              Personality__GetSpriteAttitude(piVar5,iVar4,piVar6);
              DataValue__Update(&iStack_4c);
              iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)a5[3] + 0x18c))))((int4)((int4 *)a5[3]),(int4)(0x1c));
              piVar6 = (int4 *)DataValue__ctor_4be0f0(aiStack_80,100,0x4b);
              iVar3 = *piVar2;
              a2_00 = 7;
              (*(uint1*)((char*)&iStack_4+0)) = 0x13;
              (*(uint1*)((char*)&iStack_4+0)) = 0x13;
              piVar2 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar3 + 0x2ec))))((int4)(piVar2));
              iVar3 = Personality__MatchAttitude_530a80(piVar2,piVar6,a2_00);
              (*(uint1*)((char*)&iStack_4+0)) = 0x12;
              iStack_4 = CONCAT31((((uint4)iStack_4>>8)&0xffffff),0x12);
              Allele__dtor(aiStack_80);
              iStack_4 = 0xffffffff;
              iVar3 = (int4)piStack_84 / 3 + iVar4 + iStack_38 + iStack_48 + iVar3 / 3;
              Allele__dtor(&iStack_4c);
              goto code_r0x00550ea8;
            }
          }
        }
      }
    }
  }
  iVar3 = 0;
code_r0x00550ea8:
  *unaff_FS_OFFSET = xStack_c;
  return iVar3;
}
#undef iRam0066a820
#undef iStack_a8
#undef piStack_a4
#undef piStack_a0
#undef iStack_9c
#undef uStack_98
#undef iStack_94
#undef piStack_90
#undef piStack_8c
#undef iStack_88
#undef piStack_84
#undef aiStack_80
#undef xStack_74
#undef iStack_70
#undef iStack_6c
#undef iStack_64
#undef iStack_60
#undef iStack_58
#undef iStack_54
#undef iStack_4c
#undef iStack_48
#undef iStack_38
#undef aiStack_2c
#undef xStack_c
#undef xStack_8
#undef iStack_4

/* 551290 */
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
void __thiscall GoalWatchObject__Execute(int4 *this, int4 *a1, int4 *a2);
void __thiscall GoalWatchObject__Execute(int4 *this, int4 *a1, int4 *a2)

{
  int4 *piVar1;
  int4 iVar2;
  int4 *piVar3;
  
  piVar3 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  iVar2 = a2[0xd];
  *(xunknown1 *)((int4)a2 + 0x139) = 1;
  if (iVar2 == 0) {
    *(xunknown1 *)(a2 + 0x4e) = 1;
    if (a2[0xf] == 0) {
      piVar1 = a2 + 0x12;
      a2[0x11] = 0x22;
      iVar2 = a2[5];
      if (iVar2 != a2[0x15]) {
        if ((int4 *)a2[0x13] != piVar1) {
          ((int4 *)a2[0x13])[2] = a2[0x14];
          *(int4 *)(a2[0x14] + 4) = a2[0x13];
          a2[0x14] = (int4)piVar1;
          a2[0x13] = (int4)piVar1;
        }
        a2[0x15] = iVar2;
        if (iVar2 != 0) {
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 4))))((int4)(piVar1),(int4)(iVar2 + 0x130 + *(int4 *)(*(int4 *)(iVar2 + 0x130) + 4)))
          ;
        }
      }
      a2[0x1a] = 0;
      a2[0x1b] = piVar3[0xf81] << 1;
      a2[0x1c] = 1;
      return;
    }
    if (a2[0xf] == 1) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x6c0))))((int4)(piVar3),(int4)((int4 *)a2[5]));
      a2[0x11] = 0x35;
      a2[0x1a] = 0x1ce;
      a2[0x1b] = 1;
      a2[0x1c] = 0;
      return;
    }
  }
  else if (iVar2 != 3) {
    if (iVar2 != 4) {
      return;
    }
    goto code_r0x005512d3;
  }
  if (a2[0xf] == 0) {
    a2[0xf] = 1;
    *(xunknown4 *)(*(int4 *)(piVar3[0xf54] + 0x14) + 0x34) = 0;
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x14))))((int4)((int4 *)piVar3[0xf54]));
    return;
  }
code_r0x005512d3:
  a2[0xd] = 5;
  return;
}
