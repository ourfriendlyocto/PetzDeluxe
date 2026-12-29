#include "petz.h"

/* 50f010 */
void __thiscall GoalFollowSprite__dtor(int4 *this);
void __thiscall GoalFollowSprite__dtor(int4 *this)

{
  int4 *piVar1;
  
  *this = A(0x5be218);
  *this = A(0x5b9cc0);
  piVar1 = (int4 *)this[1];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[1] = 0;
  }
  return;
}

/* 50f020 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall GoalFollowSprite__ctor(int4 *this, int4 *a1);
int4 __thiscall GoalFollowSprite__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall GoalFollowSprite__Clone(int4 *this)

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
  iVar1 = GoalFollowSprite__ctor(this_00,this);
  *unaff_FS_OFFSET = xStack_c;
  return iVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 53d020 */
extern int4 __thiscall Goal__ctor_51ae60(int4 *this, int2 a1, char *a2, bool a3, uint4 a4);
#define pcRam00650b24 (*(char **)A(0x650b24))
int4 __thiscall GoalFollowSprite__ctor_53d020(int4 *this);
int4 __thiscall GoalFollowSprite__ctor_53d020(int4 *this)

{
  Goal__ctor_51ae60(this,0x4e3e,pcRam00650b24,true,0x44454620);
  *this = A(0x5be218);
  *(xunknown1 *)((int4)this + 0x1b) = 1;
  this[2] = 100;
  this[3] = 1;
  this[4] = 0;
  return (int4)this;
}
#undef pcRam00650b24

/* 53d060 */
extern int4 __thiscall Goal__ctor(int4 *this, int4 *a1);
int4 __thiscall GoalFollowSprite__ctor(int4 *this, int4 *a1);
int4 __thiscall GoalFollowSprite__ctor(int4 *this, int4 *a1)

{
  Goal__ctor(this,a1);
  *this = A(0x5be218);
  return (int4)this;
}

/* 53d080 */
extern int4 __cdecl Get_EmptySprite(void);
extern void __thiscall XDLink__Detach(int4 *this);
extern int4 __thiscall sub_481e80(int4 *this, int4 a1);
extern int4 __cdecl Get_g_CursorSprite(void);
extern void __thiscall Personality__GetSpriteAttitude(int4 *this, int4 a1, int4 *a2);
extern int4 __thiscall Personality__MatchAttitude(int4 *this, int4 *a1, int4 *a2);
extern void __thiscall Allele__dtor(int4 *this);
extern int4 __thiscall Personality__MatchAttitude_530a80(int4 *this, int4 *a1, int4 a2);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __thiscall DataValue__ctor_4be090(int4 *this);
extern void __thiscall DataValue__Update(int4 *this);
extern bool __thiscall GoalManager__DidGoalRecently(int4 *this, int4 a1, int4 a2);
extern int4 __thiscall DataValue__ctor_4be0f0(int4 *this, int4 a1, int4 a2);
#define fRam005a9570 (*(float8 *)A(0x5a9570))
#define fRam005aa918 (*(float8 *)A(0x5aa918))
int4 __thiscall GoalFollowSprite__Filter(int4 *this, int4 *a1, int4 a2, int4 a3, int4 *a4, int4 *a5, int4 *a6, int4 *a7, int4 *a8, int4 *a9);
#define iStack_80 (*(int4 *)(_stk+64))
#define fStack_78 (*(float8 *)(_stk+72))
#define iStack_70 (*(int4 *)(_stk+80))
#define piStack_6c (*(int4 **)(_stk+84))
#define piStack_68 (*(int4 **)(_stk+88))
#define iStack_64 (*(int4 *)(_stk+92))
#define iStack_60 (*(int4 *)(_stk+96))
#define piStack_5c (*(int4 **)(_stk+100))
#define piStack_58 (*(int4 **)(_stk+104))
#define iStack_54 (*(int4 *)(_stk+108))
#define iStack_50 (*(int4 *)(_stk+112))
#define iStack_4c (*(int4 *)(_stk+116))
#define iStack_3c (*(int4 *)(_stk+132))
#define aiStack_30 (*(int4 (*) [6])(_stk+144))
#define xStack_18 (*(xunknown4 *)(_stk+168))
#define xStack_14 (*(xunknown4 *)(_stk+172))
#define xStack_10 (*(xunknown4 *)(_stk+176))
#define xStack_c (*(xunknown4 *)(_stk+180))
#define xStack_8 (*(xunknown4 *)(_stk+184))
#define xStack_4 (*(xunknown4 *)(_stk+188))
#define in_stack_ffffff40 (*(int4 *)(_stk+0))
#define in_stack_ffffff44 (*(int4 *)(_stk+4))
#define in_stack_ffffff48 (*(int4 *)(_stk+8))
#define in_stack_ffffff4c (*(int4 *)(_stk+12))
int4 __thiscall GoalFollowSprite__Filter(int4 *this, int4 *a1, int4 a2, int4 a3, int4 *a4, int4 *a5, int4 *a6, int4 *a7, int4 *a8, int4 *a9)

{
  char _stk[192] __attribute__((aligned(4)));

  char cVar1;
  char cVar2;
  int4 iVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  int4 *piVar9;
  int4 iVar10;
  int4 *piVar11;
  int4 iVar12;
  int4 *this_00;
  int4 *piVar13;
  int4 iVar14;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 aiStackY_2c4 [128];




  int4 iVar15;
  int4 iVar16;
  int4 iVar17;
  xunknown4 xVar18;




















  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  iVar16 = 0;
  bVar6 = false;
  bVar5 = false;
  iVar15 = 0x53d0c5;
  piVar9 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  cVar1 = *(char *)((int4)this + 0x1b);
  cVar2 = *(char *)((int4)this + 0x1a);
  if ((((((((int2)piVar9[0x1240] == -1) || (*(char *)((int4)this + 0x19) != '\0')) &&
         ((bVar7 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar9 + 0x47c))))((int4)(piVar9))&0xff)!=0), !bVar7 || (cVar2 != '\0')))) &&
        ((bVar7 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar9 + 0x480))))((int4)(piVar9))&0xff)!=0), !bVar7 || (cVar1 != '\0')))) &&
       ((a2 == 0 || (a2 == 3)))) && (bVar7 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar9 + 0x7e8))))((int4)(piVar9))&0xff)!=0), bVar7)) &&
     ((piVar13 = (int4 *)a5[3], piVar13 == (int4 *)0x0 ||
      ((iVar10 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar13 + 0x18c))))((int4)(piVar13),(int4)(0)), iVar10 != 4 &&
       (iVar10 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)a5[3] + 0x18c))))((int4)((int4 *)a5[3]),(int4)(0)), iVar10 != 5)))))) {
    piVar13 = (int4 *)a5[3];
    if ((piVar13 == (int4 *)0x0) || (piVar11 = (int4 *)Get_EmptySprite(), piVar13 == piVar11)) {
      iVar10 = a6[3];
      if ((iVar10 == 0) || (iVar12 = Get_EmptySprite(), iVar10 == iVar12)) {
        iVar10 = Get_g_CursorSprite();
        piStack_58 = &iStack_60;
        piStack_5c = &iStack_60;
        xStack_4 = 0;
        iStack_54 = 0;
        iStack_60 = A(0x5b57ec);
        sub_481e80(&iStack_60,iVar10);
        xStack_4 = 1;
        sub_481e80(a5,iStack_54);
        xStack_4 = 0xffffffff;
        iStack_60 = A(0x5a76ac);
        if (piStack_5c != &iStack_60) {
          XDLink__Detach(&iStack_60);
        }
      }
      else {
        sub_481e80(a5,iVar10);
      }
    }
    else {
      bVar7 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar9 + 0x35c))))((int4)(piVar9),(int4)(piVar13))&0xff)!=0);
      if ((bVar7) &&
         (iVar10 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)a5[3] + 0x260))))((int4)((int4 *)a5[3])), (char)iVar10 == '\0'))
      goto code_r0x0053d93e;
    }
    iVar10 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar9 + 0x324))))((int4)(piVar9),(int4)((int4 *)a5[3]));
    piVar13 = (int4 *)a5[3];
    if ((piVar13 == (int4 *)0x0) ||
       ((iVar12 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar13 + 0x18c))))((int4)(piVar13),(int4)(0x22)), iVar12 < 0x32 ||
        (bVar7 = true, iVar10 < 1)))) {
      bVar7 = false;
    }
    DataValue__ctor_4be090(&iStack_50);
    iVar12 = *piVar9;
    piVar13 = &iStack_50;
    iVar17 = 0x1c;
    xStack_4 = 2;
    piVar11 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar12 + 0x2ec))))((int4)(piVar9));
    iVar12 = 0x53d2c7;
    Personality__GetSpriteAttitude(piVar11,iVar17,piVar13);
    piVar13 = (int4 *)a5[3];
    if (((piVar13 == (int4 *)0x0) ||
        (iVar17 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar13 + 0x18c))))((int4)(piVar13),(int4)(0x22)), iVar17 < 1)) ||
       (iVar17 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)a5[3] + 0x18c))))((int4)((int4 *)a5[3]),(int4)(0x1c)), iVar17 < 1)) {
code_r0x0053d30a:
      bVar4 = false;
    }
    else {
      DataValue__Update(&iStack_50);
      bVar4 = true;
      if (iStack_3c + iStack_4c < 0x32) goto code_r0x0053d30a;
    }
    iVar17 = *piVar9;
    aiStack_30[2] = 1;
    xStack_14 = 1;
    xStack_10 = 1;
    piVar13 = (int4 *)a5[3];
    aiStack_30[3] = 0;
    xStack_18 = 2;
    bVar8 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar17 + 0x7f0))))((int4)(piVar9),(int4)(piVar13))&0xff)!=0);
    if ((bVar8) && (bVar8 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar9 + 0x7f4))))((int4)(piVar9),(int4)((int4 *)a5[3]))&0xff)!=0), !bVar8)) {
      iVar17 = 0x53d372;
      bVar8 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar9 + 0x26c))))((int4)(piVar9),(int4)((int4 *)a5[3]))&0xff)!=0);
      if (bVar8) {
        iVar3 = *piVar9;
        xVar18 = 1;
        piVar13 = aiStack_30;
        piVar11 = ((int4*)(_stk+0));
        for (iVar14 = 9; iVar14 != 0; iVar14 = iVar14 + -1) {
          *piVar11 = *piVar13;
          piVar13 = piVar13 + 1;
          piVar11 = piVar11 + 1;
        }
        bVar8 = ((((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(iVar3 + 0x814))))((int4)(piVar9),(int4)(a5),(int4)((*(int4*)(_stk+0))),(int4)((*(int4*)(_stk+4))),(int4)((*(int4*)(_stk+8))),(int4)((*(int4*)(_stk+12))),(int4)((*(int4*)(_stk+16))),(int4)((*(int4*)(_stk+20))),(int4)((*(int4*)(_stk+24))),(int4)((*(int4*)(_stk+28))),(int4)((*(int4*)(_stk+32))),(int4)(((int4)(SUB41(xVar18,0))&0xff)!=0))&0xff)!=0);
        if (!bVar8) goto code_r0x0053d92a;
      }
      if (((bVar7) && (iVar15 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar9 + 0x18c))))((int4)(piVar9),(int4)(1)), iVar15 == 0)) || (bVar4))
      {
        fStack_78 = 3.0;
        iVar15 = Get_EmptySprite();
        piStack_58 = &iStack_60;
        piStack_5c = &iStack_60;
        (*(uint1*)((char*)&xStack_4+0)) = 3;
        (*(uint1*)((char*)&xStack_4+0)) = 3;
        iStack_54 = 0;
        iStack_60 = A(0x5b57ec);
        sub_481e80(&iStack_60,iVar15);
        iVar16 = iStack_54;
        iVar15 = a6[3];
        (*(uint1*)((char*)&xStack_4+0)) = 4;
        (*(uint1*)((char*)&xStack_4+0)) = 4;
        if (iStack_54 != iVar15) {
          if ((int4 *)a6[1] != a6) {
            XDLink__Detach(a6);
          }
          a6[3] = iVar16;
          if (iVar16 != 0) {
            ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a6 + 4))))((int4)(a6),(int4)(*(int4 *)(*(int4 *)(iVar16 + 0x130) + 4) + 0x130 + iVar16));
          }
        }
        (*(uint1*)((char*)&xStack_4+0)) = 2;
        xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),2);
        iStack_60 = A(0x5a76ac);
        if (piStack_5c != &iStack_60) {
          XDLink__Detach(&iStack_60);
        }
      }
      else if (iVar10 < 1) {
        fStack_78 = fRam005aa918;
      }
      else {
        fStack_78 = fRam005a9570;
      }
      iVar15 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)a5[3] + 0x260))))((int4)((int4 *)a5[3]));
      if ((((char)iVar15 == '\0') ||
          (bVar8 = GoalManager__DidGoalRecently
                             ((int4 *)piVar9[0xf54],this[8],
                              ((-(uint4)bVar4 & 0xfffffffe) + 3) * 0x3c), !bVar8)) ||
         (iVar15 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))(),
         0x5e < (int4)(CONCAT44(iVar15 >> 0x1f,iVar15 >> 2) % 100))) {
        iVar15 = Get_EmptySprite();
        piStack_58 = &iStack_60;
        piStack_5c = &iStack_60;
        (*(uint1*)((char*)&xStack_4+0)) = 5;
        (*(uint1*)((char*)&xStack_4+0)) = 5;
        iStack_54 = 0;
        iStack_60 = A(0x5b57ec);
        if (iVar15 != 0) {
          iStack_54 = iVar15;
          ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5b57f0)))((int4)(&iStack_60),(int4)(*(int4 *)(*(int4 *)(iVar15 + 0x130) + 4) + 0x130 + iVar15));
        }
        iVar15 = a5[3];
        if (iVar15 == iStack_54) {
          iStack_80 = 0;
        }
        else {
          piStack_68 = &iStack_70;
          piStack_6c = &iStack_70;
          (*(uint1*)((char*)&xStack_4+0)) = 7;
          (*(uint1*)((char*)&xStack_4+0)) = 7;
          iStack_64 = 0;
          iStack_70 = A(0x5b57ec);
          if (iVar15 != 0) {
            iStack_64 = iVar15;
            ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5b57f0)))((int4)(&iStack_70),(int4)(*(int4 *)(*(int4 *)(iVar15 + 0x130) + 4) + 0x130 + iVar15));
          }
          (*(uint1*)((char*)&xStack_4+0)) = 8;
          xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),8);
          piVar11 = (int4 *)DataValue__ctor_4be0f0(aiStack_30,100,100);
          bVar6 = true;
          bVar5 = true;
          iVar15 = *piVar9;
          piVar13 = &iStack_70;
          xStack_4 = 9;
          this_00 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar15 + 0x2ec))))((int4)(piVar9));
          iStack_80 = Personality__MatchAttitude(this_00,piVar11,piVar13);
        }
        xStack_4 = 8;
        if (bVar6) {
          Allele__dtor(aiStack_30);
        }
        xStack_4 = 6;
        if ((bVar5) && (piStack_6c != &iStack_70)) {
          piStack_6c[2] = (int4)piStack_68;
          piStack_68[1] = (int4)piStack_6c;
        }
        (*(uint1*)((char*)&xStack_4+0)) = 2;
        (*(uint1*)((char*)&xStack_4+0)) = 2;
        if (piStack_5c != &iStack_60) {
          piStack_5c[2] = (int4)piStack_58;
          piStack_58[1] = (int4)piStack_5c;
        }
        iVar15 = Get_EmptySprite();
        piStack_58 = &iStack_60;
        piStack_5c = &iStack_60;
        (*(uint1*)((char*)&xStack_4+0)) = 10;
        (*(uint1*)((char*)&xStack_4+0)) = 10;
        iStack_54 = 0;
        iStack_60 = A(0x5b57ec);
        if (iVar15 != 0) {
          iStack_54 = iVar15;
          ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5b57f0)))((int4)(&iStack_60),(int4)(*(int4 *)(*(int4 *)(iVar15 + 0x130) + 4) + 0x130 + iVar15));
        }
        iVar15 = a6[3];
        (*(uint1*)((char*)&xStack_4+0)) = 0xb;
        (*(uint1*)((char*)&xStack_4+0)) = 0xb;
        if (iStack_54 != iVar15) {
          if ((int4 *)a6[1] != a6) {
            ((int4 *)a6[1])[2] = a6[2];
            *(int4 *)(a6[2] + 4) = a6[1];
            a6[2] = (int4)a6;
            a6[1] = (int4)a6;
          }
          a6[3] = iStack_54;
          if (iStack_54 != 0) {
            ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a6 + 4))))((int4)(a6),(int4)(*(int4 *)(*(int4 *)(iStack_54 + 0x130) + 4) + 0x130 + iStack_54));
          }
        }
        (*(uint1*)((char*)&xStack_4+0)) = 2;
        (*(uint1*)((char*)&xStack_4+0)) = 2;
        if (piStack_5c != &iStack_60) {
          piStack_5c[2] = (int4)piStack_58;
          piStack_58[1] = (int4)piStack_5c;
        }
        if (((a2 != 0) || (a3 == 0x14)) ||
           ((a3 == 5 || (((a3 == 6 || (a3 == 0x15)) || (iVar15 = 0x19, a3 == 4)))))) {
          iVar15 = 0x4b;
        }
        *a4 = iVar15;
        if ((bVar7) || (bVar4)) {
          iVar15 = piVar9[0xf81] << 1;
        }
        else {
          iVar15 = piVar9[0xf81];
        }
        *a7 = iVar15;
        iVar15 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar9 + 0x18c))))((int4)(piVar9),(int4)(1));
        iVar16 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
        *a8 = (((int4)((-(uint4)(iVar15 == 0) & 0xffffffe2) + 0x50) <=
               (int4)(CONCAT44(iVar16 >> 0x1f,iVar16 >> 2) % 100)) - 1 & 0xffffffe6) + 0x1b;
        *a9 = 0;
        piVar13 = (int4 *)DataValue__ctor_4be0f0(aiStack_30,100,100);
        iVar16 = 3;
        iVar15 = *piVar9;
        (*(uint1*)((char*)&xStack_4+0)) = 0xc;
        (*(uint1*)((char*)&xStack_4+0)) = 0xc;
        piVar11 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar15 + 0x2ec))))((int4)(piVar9));
        iVar16 = Personality__MatchAttitude_530a80(piVar11,piVar13,iVar16);
        (*(uint1*)((char*)&xStack_4+0)) = 2;
        (*(uint1*)((char*)&xStack_4+0)) = 2;
        Allele__dtor(aiStack_30);
        piVar13 = (int4 *)DataValue__ctor_4be0f0(aiStack_30,100,0x32);
        iVar15 = *piVar9;
        iVar10 = 1;
        (*(uint1*)((char*)&xStack_4+0)) = 0xd;
        (*(uint1*)((char*)&xStack_4+0)) = 0xd;
        piVar11 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar15 + 0x2ec))))((int4)(piVar9));
        iVar10 = Personality__MatchAttitude_530a80(piVar11,piVar13,iVar10);
        (*(uint1*)((char*)&xStack_4+0)) = 2;
        (*(uint1*)((char*)&xStack_4+0)) = 2;
        Allele__dtor(aiStack_30);
        piVar13 = (int4 *)DataValue__ctor_4be0f0(aiStack_30,0x32,0x32);
        iVar12 = 2;
        iVar15 = *piVar9;
        (*(uint1*)((char*)&xStack_4+0)) = 0xe;
        (*(uint1*)((char*)&xStack_4+0)) = 0xe;
        piVar11 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar15 + 0x2ec))))((int4)(piVar9));
        iVar12 = Personality__MatchAttitude_530a80(piVar11,piVar13,iVar12);
        (*(uint1*)((char*)&xStack_4+0)) = 2;
        (*(uint1*)((char*)&xStack_4+0)) = 2;
        Allele__dtor(aiStack_30);
        piVar13 = (int4 *)DataValue__ctor_4be0f0(aiStack_30,100,0x32);
        iVar15 = *piVar9;
        iVar17 = 10;
        (*(uint1*)((char*)&xStack_4+0)) = 0xf;
        (*(uint1*)((char*)&xStack_4+0)) = 0xf;
        piVar9 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar15 + 0x2ec))))((int4)(piVar9));
        iVar15 = Personality__MatchAttitude_530a80(piVar9,piVar13,iVar17);
        (*(uint1*)((char*)&xStack_4+0)) = 2;
        xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),2);
        Allele__dtor(aiStack_30);
        iVar15 = (int4)((float8)((iVar16 + iVar10 + iVar12) / 3 + iStack_80 / 3 + iVar15 / 3) *
                       fStack_78);
        xStack_4 = 0xffffffff;
        Allele__dtor(&iStack_50);
        goto code_r0x0053d940;
      }
    }
code_r0x0053d92a:
    xStack_4 = 0xffffffff;
    Allele__dtor(&iStack_50);
  }
code_r0x0053d93e:
  iVar15 = 0;
code_r0x0053d940:
  *unaff_FS_OFFSET = xStack_c;
  return iVar15;
}
#undef fRam005a9570
#undef fRam005aa918
#undef iStack_80
#undef fStack_78
#undef iStack_70
#undef piStack_6c
#undef piStack_68
#undef iStack_64
#undef iStack_60
#undef piStack_5c
#undef piStack_58
#undef iStack_54
#undef iStack_50
#undef iStack_4c
#undef iStack_3c
#undef aiStack_30
#undef xStack_18
#undef xStack_14
#undef xStack_10
#undef xStack_c
#undef xStack_8
#undef xStack_4
#undef in_stack_ffffff40
#undef in_stack_ffffff44
#undef in_stack_ffffff48
#undef in_stack_ffffff4c

/* 53d960 */
extern int4 __cdecl Get_EmptySprite(void);
void __thiscall GoalFollowSprite__Execute(int4 *this, int4 *a1, int4 *a2);
void __thiscall GoalFollowSprite__Execute(int4 *this, int4 *a1, int4 *a2)

{
  int4 *piVar1;
  int4 iVar2;
  int4 iVar3;
  
  iVar2 = a2[0xd];
  *(xunknown1 *)((int4)a2 + 0x139) = 1;
  if (iVar2 == 0) {
    a2[0x11] = 0x1d;
    iVar2 = a2[9];
    iVar3 = Get_EmptySprite();
    if (iVar2 != iVar3) {
      piVar1 = a2 + 0x12;
      if (iVar2 != a2[0x15]) {
        if ((int4 *)a2[0x13] != piVar1) {
          ((int4 *)a2[0x13])[2] = a2[0x14];
          *(int4 *)(a2[0x14] + 4) = a2[0x13];
          a2[0x14] = (int4)piVar1;
          a2[0x13] = (int4)piVar1;
        }
        a2[0x15] = iVar2;
        if (iVar2 != 0) {
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 4))))((int4)(piVar1),(int4)(*(int4 *)(*(int4 *)(iVar2 + 0x130) + 4) + 0x130 + iVar2))
          ;
        }
      }
      piVar1 = a2 + 2;
      if (iVar2 != a2[5]) {
        if ((int4 *)a2[3] != piVar1) {
          ((int4 *)a2[3])[2] = a2[4];
          *(int4 *)(a2[4] + 4) = a2[3];
          a2[4] = (int4)piVar1;
          a2[3] = (int4)piVar1;
        }
        a2[5] = iVar2;
        if (iVar2 != 0) {
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 4))))((int4)(piVar1),(int4)(*(int4 *)(*(int4 *)(iVar2 + 0x130) + 4) + 0x130 + iVar2))
          ;
        }
      }
    }
    a2[0x1a] = a2[10];
    a2[0x1b] = a2[0xb];
    a2[0x1c] = a2[0xc];
  }
  else if ((2 < iVar2) && (iVar2 < 5)) {
    a2[0xd] = 5;
    return;
  }
  return;
}
