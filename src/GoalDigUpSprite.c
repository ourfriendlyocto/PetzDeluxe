#include "petz.h"

/* 50ecb0 */
void __thiscall GoalDigUpSprite__dtor(int4 *this);
void __thiscall GoalDigUpSprite__dtor(int4 *this)

{
  int4 *piVar1;
  
  *this = A(0x5be290);
  *this = A(0x5b9cc0);
  piVar1 = (int4 *)this[1];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[1] = 0;
  }
  return;
}

/* 50ecc0 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall GoalDigUpSprite__ctor(int4 *this, int4 *a1);
int4 __thiscall GoalDigUpSprite__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall GoalDigUpSprite__Clone(int4 *this)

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
  iVar1 = GoalDigUpSprite__ctor(this_00,this);
  *unaff_FS_OFFSET = xStack_c;
  return iVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 53ba80 */
extern int4 __thiscall Goal__ctor_51ae60(int4 *this, int2 a1, char *a2, bool a3, uint4 a4);
#define pcRam00650b0c (*(char **)A(0x650b0c))
int4 __thiscall GoalDigUpSprite__ctor_53ba80(int4 *this);
int4 __thiscall GoalDigUpSprite__ctor_53ba80(int4 *this)

{
  Goal__ctor_51ae60(this,0x4e38,pcRam00650b0c,true,0x44454620);
  *this = A(0x5be290);
  return (int4)this;
}
#undef pcRam00650b0c

/* 53bab0 */
extern int4 __thiscall Goal__ctor(int4 *this, int4 *a1);
int4 __thiscall GoalDigUpSprite__ctor(int4 *this, int4 *a1);
int4 __thiscall GoalDigUpSprite__ctor(int4 *this, int4 *a1)

{
  Goal__ctor(this,a1);
  *this = A(0x5be290);
  return (int4)this;
}

/* 53bad0 */
extern int4 __thiscall sub_481e80(int4 *this, int4 a1);
extern int4 __cdecl Get_EmptySprite(void);
extern void __thiscall XDLink__Detach(int4 *this);
extern int4 __thiscall Personality__MatchAttitude_530a80(int4 *this, int4 *a1, int4 a2);
extern void __thiscall Allele__dtor(int4 *this);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __thiscall DataValue__ctor_4be0f0(int4 *this, int4 a1, int4 a2);
int4 __thiscall GoalDigUpSprite__Filter(int4 *this, int4 *a1, int4 a2, int4 a3, int4 *a4, int4 *a5, int4 *a6, int4 *a7, int4 *a8, int4 *a9);
#define iStack_4c (*(int4 *)(_stk+0))
#define piStack_48 (*(int4 **)(_stk+4))
#define piStack_44 (*(int4 **)(_stk+8))
#define iStack_40 (*(int4 *)(_stk+12))
#define aiStack_2c (*(int4 (*) [8])(_stk+32))
#define xStack_c (*(xunknown4 *)(_stk+64))
#define xStack_8 (*(xunknown4 *)(_stk+68))
#define xStack_4 (*(xunknown4 *)(_stk+72))
int4 __thiscall GoalDigUpSprite__Filter(int4 *this, int4 *a1, int4 a2, int4 a3, int4 *a4, int4 *a5, int4 *a6, int4 *a7, int4 *a8, int4 *a9)

{
  char _stk[76] __attribute__((aligned(4)));

  char cVar1;
  char cVar2;
  bool bVar3;
  int4 *piVar4;
  int4 iVar5;
  int4 *piVar6;
  int4 *piVar7;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 iVar8;
  int4 iVar9;
  int4 iVar10;
  int4 a2_00;








  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  piVar4 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  cVar1 = *(char *)((int4)this + 0x1b);
  cVar2 = *(char *)((int4)this + 0x1a);
  if ((((((((int2)piVar4[0x1240] == -1) || (*(char *)((int4)this + 0x19) != '\0')) &&
         ((bVar3 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar4 + 0x47c))))((int4)(piVar4))&0xff)!=0), !bVar3 || (cVar2 != '\0')))) &&
        ((bVar3 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar4 + 0x480))))((int4)(piVar4))&0xff)!=0), !bVar3 || (cVar1 != '\0')))) &&
       ((a2 == 0 || ((a2 == 2 || (a2 == 3)))))) &&
      ((iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 0x18c))))((int4)(piVar4),(int4)(1)), iVar5 == 1 &&
       ((bVar3 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar4 + 0x7e8))))((int4)(piVar4))&0xff)!=0), bVar3 &&
        (iVar5 = Get_ShlGlobals(), *(int4 *)(iVar5 + 0x30) != 0)))))) &&
     ((piVar7 = (int4 *)a5[3], piVar7 == (int4 *)0x0 ||
      ((iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar7 + 0x18c))))((int4)(piVar7),(int4)(0)), iVar5 != 4 &&
       (iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)a5[3] + 0x18c))))((int4)((int4 *)a5[3]),(int4)(0)), iVar5 != 5)))))) {
    piVar7 = (int4 *)a5[3];
    if ((piVar7 == (int4 *)0x0) || (piVar6 = (int4 *)Get_EmptySprite(), piVar7 == piVar6)) {
      iVar5 = Get_EmptySprite();
      piStack_44 = &iStack_4c;
      piStack_48 = &iStack_4c;
      xStack_4 = 0;
      iStack_40 = 0;
      iStack_4c = A(0x5b57ec);
      sub_481e80(&iStack_4c,iVar5);
      xStack_4 = 1;
      sub_481e80(a5,iStack_40);
      xStack_4 = 0xffffffff;
      iStack_4c = A(0x5a76ac);
      if (piStack_48 != &iStack_4c) {
        XDLink__Detach(&iStack_4c);
      }
    }
    else {
      if ((piVar7 == (int4 *)0x0) ||
         (iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar7 + 0x18c))))((int4)(piVar7),(int4)(2)), iVar5 != 0x10)) goto code_r0x0053bf93;
      iVar5 = a5[3];
      if (iVar5 != a6[3]) {
        if ((int4 *)a6[1] != a6) {
          XDLink__Detach(a6);
        }
        a6[3] = iVar5;
        if (iVar5 != 0) {
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a6 + 4))))((int4)(a6),(int4)(*(int4 *)(*(int4 *)(iVar5 + 0x130) + 4) + 0x130 + iVar5));
        }
      }
      iVar5 = Get_EmptySprite();
      piStack_44 = &iStack_4c;
      piStack_48 = &iStack_4c;
      xStack_4 = 2;
      iStack_40 = 0;
      iStack_4c = A(0x5b57ec);
      sub_481e80(&iStack_4c,iVar5);
      iVar8 = iStack_40;
      iVar5 = a5[3];
      xStack_4 = 3;
      if (iStack_40 != iVar5) {
        if ((int4 *)a5[1] != a5) {
          XDLink__Detach(a5);
        }
        a5[3] = iVar8;
        if (iVar8 != 0) {
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a5 + 4))))((int4)(a5),(int4)(*(int4 *)(*(int4 *)(iVar8 + 0x130) + 4) + 0x130 + iVar8));
        }
      }
      xStack_4 = 0xffffffff;
      iStack_4c = A(0x5a76ac);
      if (piStack_48 != &iStack_4c) {
        XDLink__Detach(&iStack_4c);
      }
    }
    piVar7 = (int4 *)a6[3];
    if ((piVar7 == (int4 *)0x0) || (piVar6 = (int4 *)Get_EmptySprite(), piVar7 == piVar6)) {
      iStack_40 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar4 + 0x3f4))))((int4)(piVar4));
      if (iStack_40 != 0) {
        piStack_44 = &iStack_4c;
        piStack_48 = &iStack_4c;
        iVar5 = *(int4 *)(iStack_40 + 0x130);
        iStack_4c = A(0x5b57ec);
        xStack_4 = 4;
        ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5b57f0)))((int4)(&iStack_4c),(int4)(*(int4 *)(iVar5 + 4) + 0x130 + iStack_40));
        iVar5 = a6[3];
        xStack_4 = 5;
        if (iStack_40 != iVar5) {
          if ((int4 *)a6[1] != a6) {
            ((int4 *)a6[1])[2] = a6[2];
            *(int4 *)(a6[2] + 4) = a6[1];
            a6[2] = (int4)a6;
            a6[1] = (int4)a6;
          }
          a6[3] = iStack_40;
          if (iStack_40 != 0) {
            ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a6 + 4))))((int4)(a6),(int4)(*(int4 *)(*(int4 *)(iStack_40 + 0x130) + 4) + 0x130 + iStack_40));
          }
        }
        xStack_4 = 0xffffffff;
        if (piStack_48 != &iStack_4c) {
          piStack_48[2] = (int4)piStack_44;
          piStack_44[1] = (int4)piStack_48;
        }
        goto code_r0x0053be61;
      }
    }
    else {
      iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar7 + 0x18c))))((int4)(piVar7),(int4)(2));
      if (iVar5 == 0x10) {
code_r0x0053be61:
        if ((((a2 != 0) || (a3 == 0x14)) || (a3 == 5)) ||
           (((a3 == 6 || (a3 == 0x15)) || (iVar5 = 0x19, a3 == 4)))) {
          iVar5 = 0x4b;
        }
        *a4 = iVar5;
        piVar7 = (int4 *)DataValue__ctor_4be0f0(&iStack_4c,100,0x32);
        iVar8 = 1;
        iVar5 = *piVar4;
        xStack_4 = 6;
        piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar5 + 0x2ec))))((int4)(piVar4));
        iVar8 = Personality__MatchAttitude_530a80(piVar6,piVar7,iVar8);
        xStack_4 = 0xffffffff;
        Allele__dtor(&iStack_4c);
        piVar7 = (int4 *)DataValue__ctor_4be0f0(&iStack_4c,0x4b,0x32);
        iVar5 = *piVar4;
        iVar9 = 0;
        xStack_4 = 7;
        piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar5 + 0x2ec))))((int4)(piVar4));
        iVar9 = Personality__MatchAttitude_530a80(piVar6,piVar7,iVar9);
        xStack_4 = 0xffffffff;
        Allele__dtor(&iStack_4c);
        piVar7 = (int4 *)DataValue__ctor_4be0f0(&iStack_4c,100,0x32);
        iVar10 = 4;
        iVar5 = *piVar4;
        xStack_4 = 8;
        piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar5 + 0x2ec))))((int4)(piVar4));
        iVar10 = Personality__MatchAttitude_530a80(piVar6,piVar7,iVar10);
        xStack_4 = 0xffffffff;
        Allele__dtor(&iStack_4c);
        piVar7 = (int4 *)DataValue__ctor_4be0f0(aiStack_2c,100,0x32);
        iVar5 = *piVar4;
        a2_00 = 10;
        xStack_4 = 9;
        piVar4 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar5 + 0x2ec))))((int4)(piVar4));
        iVar5 = Personality__MatchAttitude_530a80(piVar4,piVar7,a2_00);
        xStack_4 = 0xffffffff;
        Allele__dtor(aiStack_2c);
        iVar5 = (iVar10 + iVar5) / 6 + (iVar8 + iVar9) / 2;
        goto code_r0x0053bf95;
      }
    }
  }
code_r0x0053bf93:
  iVar5 = 0;
code_r0x0053bf95:
  *unaff_FS_OFFSET = xStack_c;
  return iVar5;
}
#undef iStack_4c
#undef piStack_48
#undef piStack_44
#undef iStack_40
#undef aiStack_2c
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 53bfb0 */
void __thiscall GoalDigUpSprite__Execute(int4 *this, int4 *a1, int4 *a2);
void __thiscall GoalDigUpSprite__Execute(int4 *this, int4 *a1, int4 *a2)

{
  int4 iVar1;
  
  iVar1 = a2[0xd];
  *(xunknown1 *)((int4)a2 + 0x139) = 1;
  if (iVar1 == 0) {
    a2[0x11] = 0x15;
    a2[0x1a] = 0;
  }
  else if ((iVar1 == 3) || (iVar1 == 4)) {
    a2[0xd] = 5;
    return;
  }
  return;
}
