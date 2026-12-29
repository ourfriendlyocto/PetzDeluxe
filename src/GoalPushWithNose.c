#include "petz.h"

/* 510960 */
void __thiscall GoalPushWithNose__dtor(int4 *this);
void __thiscall GoalPushWithNose__dtor(int4 *this)

{
  int4 *piVar1;
  
  *this = A(0x5be790);
  *this = A(0x5b9cc0);
  piVar1 = (int4 *)this[1];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[1] = 0;
  }
  return;
}

/* 510970 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall GoalPushWithNose__ctor(int4 *this, int4 *a1);
int4 __thiscall GoalPushWithNose__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall GoalPushWithNose__Clone(int4 *this)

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
  iVar1 = GoalPushWithNose__ctor(this_00,this);
  *unaff_FS_OFFSET = xStack_c;
  return iVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 546c50 */
extern int4 __thiscall Goal__ctor_51ae60(int4 *this, int2 a1, char *a2, bool a3, uint4 a4);
#define pcRam00650bd8 (*(char **)A(0x650bd8))
int4 __thiscall GoalPushWithNose__ctor_546c50(int4 *this);
int4 __thiscall GoalPushWithNose__ctor_546c50(int4 *this)

{
  Goal__ctor_51ae60(this,0x4e6b,pcRam00650bd8,true,0x44454620);
  *this = A(0x5be790);
  *(xunknown1 *)((int4)this + 0x1b) = 1;
  return (int4)this;
}
#undef pcRam00650bd8

/* 546c80 */
extern int4 __thiscall Goal__ctor(int4 *this, int4 *a1);
int4 __thiscall GoalPushWithNose__ctor(int4 *this, int4 *a1);
int4 __thiscall GoalPushWithNose__ctor(int4 *this, int4 *a1)

{
  Goal__ctor(this,a1);
  *this = A(0x5be790);
  return (int4)this;
}

/* 546ca0 */
extern int4 __cdecl Get_EmptySprite(void);
extern void __thiscall XDLink__Detach(int4 *this);
extern int4 __cdecl Get_g_CursorSprite(void);
extern int4 __thiscall sub_481e80(int4 *this, int4 a1);
extern int4 __thiscall Personality__MatchAttitude(int4 *this, int4 *a1, int4 *a2);
extern void __thiscall Allele__dtor(int4 *this);
extern int4 __thiscall Personality__MatchAttitude_530a80(int4 *this, int4 *a1, int4 a2);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __thiscall DataValue__ctor_4be0f0(int4 *this, int4 a1, int4 a2);
int4 __thiscall GoalPushWithNose__Filter(int4 *this, int4 *a1, int4 a2, int4 a3, int4 *a4, int4 *a5, int4 *a6, int4 *a7, int4 *a8, int4 *a9);
#define iStack_70 (*(int4 *)(_stk+0))
#define iStack_6c (*(int4 *)(_stk+4))
#define piStack_68 (*(int4 **)(_stk+8))
#define piStack_64 (*(int4 **)(_stk+12))
#define iStack_60 (*(int4 *)(_stk+16))
#define iStack_5c (*(int4 *)(_stk+20))
#define piStack_58 (*(int4 **)(_stk+24))
#define piStack_54 (*(int4 **)(_stk+28))
#define iStack_50 (*(int4 *)(_stk+32))
#define aiStack_4c (*(int4 (*) [8])(_stk+36))
#define aiStack_2c (*(int4 (*) [8])(_stk+68))
#define xStack_c (*(xunknown4 *)(_stk+100))
#define xStack_8 (*(xunknown4 *)(_stk+104))
#define xStack_4 (*(xunknown4 *)(_stk+108))
int4 __thiscall GoalPushWithNose__Filter(int4 *this, int4 *a1, int4 a2, int4 a3, int4 *a4, int4 *a5, int4 *a6, int4 *a7, int4 *a8, int4 *a9)

{
  char _stk[112] __attribute__((aligned(4)));

  char cVar1;
  char cVar2;
  bool bVar3;
  int4 *piVar4;
  int4 iVar5;
  int4 *piVar6;
  int4 iVar7;
  int4 *this_00;
  int4 *piVar8;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 a2_00;














  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  piVar4 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  cVar1 = *(char *)((int4)this + 0x1b);
  cVar2 = *(char *)((int4)this + 0x1a);
  iStack_70 = 0;
  if ((((((int2)piVar4[0x1240] == -1) || (*(char *)((int4)this + 0x19) != '\0')) &&
       ((iVar5 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar4 + 0x47c))))((int4)(piVar4)), (char)iVar5 == '\0' || (cVar2 != '\0'))))
      && (((iVar5 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar4 + 0x480))))((int4)(piVar4)), (char)iVar5 == '\0' || (cVar1 != '\0'))
          && ((a2 == 3 || (a2 == 2)))))) &&
     ((((((iVar5 = Get_ShlGlobals(), iVar5 == 0 ||
          (iVar5 = Get_ShlGlobals(), *(char *)(iVar5 + 0x2b) == '\0')) &&
         (iVar5 = Get_ShlGlobals(), *(int4 *)(iVar5 + 0x30) != 0)) &&
        (bVar3 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar4 + 0x7e8))))((int4)(piVar4))&0xff)!=0), bVar3)) &&
       ((piVar8 = (int4 *)a5[3], piVar8 == (int4 *)0x0 ||
        ((iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar8 + 0x18c))))((int4)(piVar8),(int4)(0)), iVar5 != 4 &&
         (iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)a5[3] + 0x18c))))((int4)((int4 *)a5[3]),(int4)(0)), iVar5 != 5)))))) &&
      (iVar5 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar4 + 0x488))))((int4)(piVar4)), (char)iVar5 == '\0')))) {
    piVar8 = (int4 *)a5[3];
    if ((piVar8 == (int4 *)0x0) || (piVar6 = (int4 *)Get_EmptySprite(), piVar8 == piVar6)) {
      iVar5 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar4 + 0x85c))))((int4)(piVar4));
      if (iVar5 != a5[3]) {
        if ((int4 *)a5[1] != a5) {
          XDLink__Detach(a5);
        }
        a5[3] = iVar5;
        if (iVar5 != 0) {
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a5 + 4))))((int4)(a5),(int4)(*(int4 *)(*(int4 *)(iVar5 + 0x130) + 4) + 0x130 + iVar5));
        }
      }
      piVar8 = (int4 *)a5[3];
      if (piVar8 != (int4 *)0x0) {
code_r0x00546e71:
        bVar3 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 0x7f0))))((int4)(piVar4),(int4)(piVar8))&0xff)!=0);
        if ((bVar3) && (bVar3 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 0x7f4))))((int4)(piVar4),(int4)((int4 *)a5[3]))&0xff)!=0), !bVar3)) {
          iVar5 = Get_EmptySprite();
          piStack_54 = &iStack_5c;
          piStack_58 = &iStack_5c;
          xStack_4 = 0;
          iStack_50 = 0;
          iStack_5c = A(0x5b57ec);
          sub_481e80(&iStack_5c,iVar5);
          iVar5 = a5[3];
          bVar3 = iVar5 != iStack_50;
          xStack_4 = 1;
          if (bVar3) {
            piStack_64 = &iStack_6c;
            piStack_68 = &iStack_6c;
            ((struct{uint4 l:8,h:24;}*)&xStack_4)->h = 0;
            (*(uint1*)((char*)&xStack_4+0)) = 2;
            xStack_4 = 2;
            iStack_60 = 0;
            iStack_6c = A(0x5b57ec);
            sub_481e80(&iStack_6c,iVar5);
            (*(uint1*)((char*)&xStack_4+0)) = 3;
            xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),3);
            piVar6 = (int4 *)DataValue__ctor_4be0f0(aiStack_4c,100,100);
            piVar8 = &iStack_6c;
            iVar5 = *piVar4;
            xStack_4 = 4;
            this_00 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar5 + 0x2ec))))((int4)(piVar4));
            a1 = (int4 *)Personality__MatchAttitude(this_00,piVar6,piVar8);
          }
          else {
            a1 = (int4 *)0x0;
          }
          xStack_4 = 3;
          if ((bVar3) && (Allele__dtor(aiStack_4c), piStack_68 != &iStack_6c)) {
            piStack_68[2] = (int4)piStack_64;
            piStack_64[1] = (int4)piStack_68;
          }
          xStack_4 = 0xffffffff;
          if (piStack_58 != &iStack_5c) {
            piStack_58[2] = (int4)piStack_54;
            piStack_54[1] = (int4)piStack_58;
          }
          if ((a6[3] == 0) || (iVar5 = Get_EmptySprite(), a6[3] == iVar5)) {
            iVar5 = Get_EmptySprite();
            piStack_64 = &iStack_6c;
            piStack_68 = &iStack_6c;
            xStack_4 = 5;
            iStack_60 = 0;
            iStack_6c = A(0x5b57ec);
            if (iVar5 != 0) {
              iStack_60 = iVar5;
              ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5b57f0)))((int4)(&iStack_6c),(int4)(*(int4 *)(*(int4 *)(iVar5 + 0x130) + 4) + 0x130 + iVar5));
            }
            iVar5 = a6[3];
            xStack_4 = 6;
            if (iStack_60 != iVar5) {
              if ((int4 *)a6[1] != a6) {
                ((int4 *)a6[1])[2] = a6[2];
                *(int4 *)(a6[2] + 4) = a6[1];
                a6[2] = (int4)a6;
                a6[1] = (int4)a6;
              }
              a6[3] = iStack_60;
              if (iStack_60 != 0) {
                ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a6 + 4))))((int4)(a6),(int4)(*(int4 *)(*(int4 *)(iStack_60 + 0x130) + 4) + 0x130 + iStack_60));
              }
            }
            xStack_4 = 0xffffffff;
            if (piStack_68 != &iStack_6c) {
              piStack_68[2] = (int4)piStack_64;
              piStack_64[1] = (int4)piStack_68;
            }
            *a4 = 0x62;
            iVar5 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar4 + 0x480))))((int4)(piVar4));
            if ((char)iVar5 == '\0') {
              iStack_70 = 0x19;
              piVar8 = (int4 *)DataValue__ctor_4be0f0(aiStack_4c,0,0x32);
              iVar5 = *piVar4;
              iVar7 = 10;
              xStack_4 = 7;
              piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar5 + 0x2ec))))((int4)(piVar4));
              iVar5 = Personality__MatchAttitude_530a80(piVar6,piVar8,iVar7);
              xStack_4 = 0xffffffff;
              Allele__dtor(aiStack_4c);
            }
            else {
              piVar8 = (int4 *)DataValue__ctor_4be0f0(aiStack_4c,100,0x32);
              iVar7 = 10;
              iVar5 = *piVar4;
              xStack_4 = 8;
              piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar5 + 0x2ec))))((int4)(piVar4));
              iVar5 = Personality__MatchAttitude_530a80(piVar6,piVar8,iVar7);
              xStack_4 = 0xffffffff;
              Allele__dtor(aiStack_4c);
            }
            piVar8 = (int4 *)DataValue__ctor_4be0f0(aiStack_2c,100,0x4b);
            iVar7 = *piVar4;
            a2_00 = 1;
            xStack_4 = 9;
            piVar4 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar7 + 0x2ec))))((int4)(piVar4));
            iVar7 = Personality__MatchAttitude_530a80(piVar4,piVar8,a2_00);
            xStack_4 = 0xffffffff;
            Allele__dtor(aiStack_2c);
            iVar7 = (int4)a1 / 3 + iStack_70 + iVar5 / 3 + iVar7;
            goto code_r0x00546e0d;
          }
        }
      }
    }
    else {
      bVar3 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 0x358))))((int4)(piVar4),(int4)(piVar8))&0xff)!=0);
      if ((!bVar3) && (iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)a5[3] + 0x18c))))((int4)((int4 *)a5[3]),(int4)(8)), iVar5 < 0x51)
         ) {
        piVar8 = (int4 *)a5[3];
        piVar6 = (int4 *)Get_g_CursorSprite();
        if (piVar8 != piVar6) goto code_r0x00546e71;
      }
    }
  }
  iVar7 = 0;
code_r0x00546e0d:
  *unaff_FS_OFFSET = xStack_c;
  return iVar7;
}
#undef iStack_70
#undef iStack_6c
#undef piStack_68
#undef piStack_64
#undef iStack_60
#undef iStack_5c
#undef piStack_58
#undef piStack_54
#undef iStack_50
#undef aiStack_4c
#undef aiStack_2c
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 5471d0 */
extern int4 __cdecl Get_EmptySprite(void);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __thiscall sub_481e80(int4 *this, int4 a1);
void __thiscall GoalPushWithNose__Execute(int4 *this, int4 *a1, int4 *a2);
#define iStack_1c (*(int4 *)(_stk+0))
#define piStack_18 (*(int4 **)(_stk+4))
#define piStack_14 (*(int4 **)(_stk+8))
#define iStack_10 (*(int4 *)(_stk+12))
#define xStack_c (*(xunknown4 *)(_stk+16))
#define xStack_8 (*(xunknown4 *)(_stk+20))
#define xStack_4 (*(xunknown4 *)(_stk+24))
void __thiscall GoalPushWithNose__Execute(int4 *this, int4 *a1, int4 *a2)

{
  char _stk[28] __attribute__((aligned(4)));

  bool bVar1;
  int4 *piVar2;
  int4 iVar3;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;







  
  xStack_c = *unaff_FS_OFFSET;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  piVar2 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  iVar3 = a2[0xd];
  *(xunknown1 *)((int4)a2 + 0x139) = 1;
  if (iVar3 != 0) {
    if (iVar3 == 3) {
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x3b8))))((int4)(piVar2));
      a2[0xd] = 5;
      *unaff_FS_OFFSET = xStack_c;
      return;
    }
    if (iVar3 == 4) {
      a2[0xd] = 5;
      *unaff_FS_OFFSET = xStack_c;
      return;
    }
    goto code_r0x005473e9;
  }
  bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x35c))))((int4)(piVar2),(int4)((int4 *)a2[5]))&0xff)!=0);
  if (bVar1) {
    a2[0xd] = 5;
    *unaff_FS_OFFSET = xStack_c;
    return;
  }
  a2[0x11] = 0x45;
  if (a2[9] == 0) {
code_r0x00547352:
    iVar3 = a2[5];
    piVar2 = a2 + 0x12;
    if (iVar3 != a2[0x15]) {
      if ((int4 *)a2[0x13] != piVar2) {
        ((int4 *)a2[0x13])[2] = a2[0x14];
        *(int4 *)(a2[0x14] + 4) = a2[0x13];
        a2[0x14] = (int4)piVar2;
        a2[0x13] = (int4)piVar2;
      }
      a2[0x15] = iVar3;
      if (iVar3 != 0) goto code_r0x00547382;
    }
  }
  else {
    iVar3 = Get_EmptySprite();
    piStack_14 = &iStack_1c;
    piStack_18 = &iStack_1c;
    xStack_4 = 0;
    iStack_10 = 0;
    iStack_1c = A(0x5b57ec);
    sub_481e80(&iStack_1c,iVar3);
    bVar1 = a2[9] == iStack_10;
    xStack_4 = 0xffffffff;
    iStack_1c = A(0x5a76ac);
    if (piStack_18 != &iStack_1c) {
      piStack_18[2] = (int4)piStack_14;
      piStack_14[1] = (int4)piStack_18;
      piStack_14 = &iStack_1c;
      piStack_18 = &iStack_1c;
    }
    if (bVar1) goto code_r0x00547352;
    iVar3 = a2[9];
    piVar2 = a2 + 0x12;
    if (iVar3 != a2[0x15]) {
      if ((int4 *)a2[0x13] != piVar2) {
        ((int4 *)a2[0x13])[2] = a2[0x14];
        *(int4 *)(a2[0x14] + 4) = a2[0x13];
        a2[0x14] = (int4)piVar2;
        a2[0x13] = (int4)piVar2;
      }
      a2[0x15] = iVar3;
      if (iVar3 == 0) goto code_r0x00547398;
code_r0x00547382:
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(a2[0x12] + 4))))((int4)(a2 + 0x12),(int4)(*(int4 *)(*(int4 *)(iVar3 + 0x130) + 4) + 0x130 + iVar3))
      ;
    }
  }
code_r0x00547398:
  iVar3 = a2[9];
  piVar2 = a2 + 0x16;
  if (iVar3 != a2[0x19]) {
    if ((int4 *)a2[0x17] != piVar2) {
      ((int4 *)a2[0x17])[2] = a2[0x18];
      *(int4 *)(a2[0x18] + 4) = a2[0x17];
      a2[0x18] = (int4)piVar2;
      a2[0x17] = (int4)piVar2;
    }
    a2[0x19] = iVar3;
    if (iVar3 != 0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 4))))((int4)(piVar2),(int4)(*(int4 *)(*(int4 *)(iVar3 + 0x130) + 4) + 0x130 + iVar3));
    }
  }
  a2[0x26] = 0;
code_r0x005473e9:
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef iStack_1c
#undef piStack_18
#undef piStack_14
#undef iStack_10
#undef xStack_c
#undef xStack_8
#undef xStack_4
