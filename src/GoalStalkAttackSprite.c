#include "petz.h"

/* 511650 */
void __thiscall GoalStalkAttackSprite__dtor(int4 *this);
void __thiscall GoalStalkAttackSprite__dtor(int4 *this)

{
  int4 *piVar1;
  
  *this = A(0x5be95c);
  *this = A(0x5b9cc0);
  piVar1 = (int4 *)this[1];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[1] = 0;
  }
  return;
}

/* 511660 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall GoalStalkAttackSprite__ctor(int4 *this, int4 *a1);
int4 __thiscall GoalStalkAttackSprite__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall GoalStalkAttackSprite__Clone(int4 *this)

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
  iVar1 = GoalStalkAttackSprite__ctor(this_00,this);
  *unaff_FS_OFFSET = xStack_c;
  return iVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 54d540 */
extern int4 __thiscall Goal__ctor_51ae60(int4 *this, int2 a1, char *a2, bool a3, uint4 a4);
#define pcRam00650c34 (*(char **)A(0x650c34))
int4 __thiscall GoalStalkAttackSprite__ctor_54d540(int4 *this);
int4 __thiscall GoalStalkAttackSprite__ctor_54d540(int4 *this)

{
  Goal__ctor_51ae60(this,0x4e82,pcRam00650c34,true,0x44454620);
  *this = A(0x5be95c);
  return (int4)this;
}
#undef pcRam00650c34

/* 54d570 */
extern int4 __thiscall Goal__ctor(int4 *this, int4 *a1);
int4 __thiscall GoalStalkAttackSprite__ctor(int4 *this, int4 *a1);
int4 __thiscall GoalStalkAttackSprite__ctor(int4 *this, int4 *a1)

{
  Goal__ctor(this,a1);
  *this = A(0x5be95c);
  return (int4)this;
}

/* 54d590 */
extern int4 __cdecl Get_EmptySprite(void);
extern int4 __thiscall sub_481e80(int4 *this, int4 a1);
extern void __thiscall XDLink__Detach(int4 *this);
extern int4 __thiscall Personality__MatchAttitude(int4 *this, int4 *a1, int4 *a2);
extern void __thiscall Allele__dtor(int4 *this);
extern int4 __cdecl Get_g_CursorSprite(void);
extern int4 __thiscall Personality__MatchAttitude_530a80(int4 *this, int4 *a1, int4 a2);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __thiscall DataValue__ctor_4be0f0(int4 *this, int4 a1, int4 a2);
extern int4 __cdecl Get_ShlGlobals(void);
#define fRam005aee20 (*(float8 *)A(0x5aee20))
int4 __thiscall GoalStalkAttackSprite__Filter(int4 *this, int4 *a1, int4 a2, int4 a3, int4 *a4, int4 *a5, int4 *a6, int4 *a7, int4 *a8, int4 *a9);
#define iStack_84 (*(int4 *)(_stk+0))
#define fStack_80 (*(float8 *)(_stk+4))
#define iStack_74 (*(int4 *)(_stk+16))
#define piStack_70 (*(int4 **)(_stk+20))
#define piStack_6c (*(int4 **)(_stk+24))
#define iStack_68 (*(int4 *)(_stk+28))
#define iStack_64 (*(int4 *)(_stk+32))
#define piStack_60 (*(int4 **)(_stk+36))
#define piStack_5c (*(int4 **)(_stk+40))
#define iStack_58 (*(int4 *)(_stk+44))
#define aiStack_54 (*(int4 (*) [8])(_stk+48))
#define aiStack_34 (*(int4 (*) [8])(_stk+80))
#define xStack_14 (*(xunknown4 *)(_stk+112))
#define xStack_10 (*(xunknown4 *)(_stk+116))
#define xStack_c (*(xunknown4 *)(_stk+120))
int4 __thiscall GoalStalkAttackSprite__Filter(int4 *this, int4 *a1, int4 a2, int4 a3, int4 *a4, int4 *a5, int4 *a6, int4 *a7, int4 *a8, int4 *a9)

{
  char _stk[132] __attribute__((aligned(4)));

  char cVar1;
  char cVar2;
  bool bVar3;
  int4 *piVar4;
  int4 iVar5;
  int4 *piVar6;
  int4 *this_00;
  int4 *piVar7;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 iVar8;
  int4 a2_00;















  
  xStack_c = 0xffffffff;
  xStack_10 = 0;
  xStack_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_14;
  piVar4 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  cVar1 = *(char *)((int4)this + 0x1b);
  cVar2 = *(char *)((int4)this + 0x1a);
  fStack_80 = 1.0;
  if ((((((((int2)piVar4[0x1240] == -1) || (*(char *)((int4)this + 0x19) != '\0')) &&
         ((bVar3 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar4 + 0x47c))))((int4)(piVar4))&0xff)!=0), !bVar3 || (cVar2 != '\0')))) &&
        ((bVar3 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar4 + 0x480))))((int4)(piVar4))&0xff)!=0), !bVar3 || (cVar1 != '\0')))) &&
       ((a2 == 0 || ((a2 == 2 || (a2 == 3)))))) &&
      ((bVar3 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar4 + 0x7e8))))((int4)(piVar4))&0xff)!=0), bVar3 &&
       (iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 0x18c))))((int4)(piVar4),(int4)(1)), iVar5 == 0)))) &&
     ((piVar7 = (int4 *)a5[3], piVar7 == (int4 *)0x0 ||
      ((iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar7 + 0x18c))))((int4)(piVar7),(int4)(0)), iVar5 != 4 &&
       (iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)a5[3] + 0x18c))))((int4)((int4 *)a5[3]),(int4)(0)), iVar5 != 5)))))) {
    piVar7 = (int4 *)a5[3];
    if ((piVar7 == (int4 *)0x0) || (piVar6 = (int4 *)Get_EmptySprite(), piVar7 == piVar6)) {
      iVar5 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar4 + 0x874))))((int4)(piVar4));
      if (iVar5 != a5[3]) {
        if ((int4 *)a5[1] != a5) {
          XDLink__Detach(a5);
        }
        a5[3] = iVar5;
        if (iVar5 != 0) {
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a5 + 4))))((int4)(a5),(int4)(*(int4 *)(*(int4 *)(iVar5 + 0x130) + 4) + 0x130 + iVar5));
        }
      }
      if (a5[3] == 0) goto code_r0x0054dc15;
    }
    else {
      bVar3 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 0x35c))))((int4)(piVar4),(int4)(piVar7))&0xff)!=0);
      if ((bVar3) || (iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)a5[3] + 0x18c))))((int4)((int4 *)a5[3]),(int4)(8)), iVar5 == 100))
      goto code_r0x0054dc15;
      iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)a5[3] + 0x18c))))((int4)((int4 *)a5[3]),(int4)(0x24));
      if (iVar5 < 0x5b) {
        iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 0x324))))((int4)(piVar4),(int4)((int4 *)a5[3]));
        if ((0 < iVar5) || (bVar3 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 0x330))))((int4)(piVar4),(int4)((int4 *)a5[3]))&0xff)!=0), bVar3)) {
          fStack_80 = 2.0;
        }
        else {
          iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)a5[3] + 0x18c))))((int4)((int4 *)a5[3]),(int4)(0x24));
          if (0x32 < iVar5) {
            fStack_80 = 1.5;
          }
        }
      }
      else {
        fStack_80 = 10.0;
      }
    }
    bVar3 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 0x7f0))))((int4)(piVar4),(int4)((int4 *)a5[3]))&0xff)!=0);
    if ((bVar3) && (bVar3 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 0x7f4))))((int4)(piVar4),(int4)((int4 *)a5[3]))&0xff)!=0), !bVar3)) {
      iVar5 = Get_EmptySprite();
      piStack_5c = &iStack_64;
      piStack_60 = &iStack_64;
      xStack_c = 0;
      iStack_58 = 0;
      iStack_64 = A(0x5b57ec);
      sub_481e80(&iStack_64,iVar5);
      iVar5 = a5[3];
      bVar3 = iVar5 != iStack_58;
      xStack_c = 1;
      if (bVar3) {
        piStack_6c = &iStack_74;
        piStack_70 = &iStack_74;
        ((struct{uint4 l:8,h:24;}*)&xStack_c)->h = 0;
        (*(uint1*)((char*)&xStack_c+0)) = 2;
        xStack_c = 2;
        iStack_68 = 0;
        iStack_74 = A(0x5b57ec);
        sub_481e80(&iStack_74,iVar5);
        (*(uint1*)((char*)&xStack_c+0)) = 3;
        xStack_c = CONCAT31((((uint4)xStack_c>>8)&0xffffff),3);
        piVar6 = (int4 *)DataValue__ctor_4be0f0(aiStack_54,100,100);
        iVar5 = *piVar4;
        piVar7 = &iStack_74;
        xStack_c = 4;
        this_00 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar5 + 0x2ec))))((int4)(piVar4));
        iStack_84 = Personality__MatchAttitude(this_00,piVar6,piVar7);
      }
      else {
        iStack_84 = 0;
      }
      xStack_c = 3;
      if (bVar3) {
        Allele__dtor(aiStack_54);
        iStack_74 = A(0x5a76ac);
        if (piStack_70 != &iStack_74) {
          XDLink__Detach(&iStack_74);
        }
      }
      xStack_c = 0xffffffff;
      iStack_64 = A(0x5a76ac);
      if (piStack_60 != &iStack_64) {
        XDLink__Detach(&iStack_64);
      }
      if ((a6[3] == 0) || (iVar5 = Get_EmptySprite(), a6[3] == iVar5)) {
        iVar5 = Get_EmptySprite();
        piStack_5c = &iStack_64;
        piStack_60 = &iStack_64;
        xStack_c = 5;
        iStack_58 = 0;
        iStack_64 = A(0x5b57ec);
        sub_481e80(&iStack_64,iVar5);
        iVar8 = iStack_58;
        iVar5 = a6[3];
        xStack_c = 6;
        if (iStack_58 != iVar5) {
          if ((int4 *)a6[1] != a6) {
            XDLink__Detach(a6);
          }
          a6[3] = iVar8;
          if (iVar8 != 0) {
            ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a6 + 4))))((int4)(a6),(int4)(*(int4 *)(*(int4 *)(iVar8 + 0x130) + 4) + 0x130 + iVar8));
          }
        }
        xStack_c = 0xffffffff;
        iStack_64 = A(0x5a76ac);
        if (piStack_60 != &iStack_64) {
          XDLink__Detach(&iStack_64);
        }
      }
      else {
        iVar5 = Get_g_CursorSprite();
        if (a6[3] != iVar5) goto code_r0x0054dc15;
        iVar5 = Get_EmptySprite();
        piStack_6c = &iStack_74;
        piStack_70 = &iStack_74;
        xStack_c = 7;
        iStack_68 = 0;
        iStack_74 = A(0x5b57ec);
        if (iVar5 != 0) {
          iStack_68 = iVar5;
          ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5b57f0)))((int4)(&iStack_74),(int4)(*(int4 *)(*(int4 *)(iVar5 + 0x130) + 4) + 0x130 + iVar5))
          ;
        }
        iVar8 = iStack_68;
        iVar5 = a6[3];
        xStack_c = 8;
        if (iStack_68 != iVar5) {
          if ((int4 *)a6[1] != a6) {
            XDLink__Detach(a6);
          }
          a6[3] = iVar8;
          if (iVar8 != 0) {
            ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a6 + 4))))((int4)(a6),(int4)(*(int4 *)(*(int4 *)(iVar8 + 0x130) + 4) + 0x130 + iVar8));
          }
        }
        xStack_c = 0xffffffff;
        if (piStack_70 != &iStack_74) {
          piStack_70[2] = (int4)piStack_6c;
          piStack_6c[1] = (int4)piStack_70;
        }
        fStack_80 = fStack_80 * fRam005aee20;
      }
      iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)a5[3] + 0x18c))))((int4)((int4 *)a5[3]),(int4)(0x24));
      if ((iVar5 < 0x5b) ||
         ((iVar5 = Get_ShlGlobals(), iVar5 != 0 &&
          (iVar5 = Get_ShlGlobals(), *(char *)(iVar5 + 0x2b) != '\0')))) {
        if ((a2 == 0) && ((((a3 != 0x14 && (a3 != 5)) && (a3 != 6)) && ((a3 != 0x15 && (a3 != 4)))))
           ) {
          iVar5 = 0x19;
        }
        else {
          iVar5 = Get_g_CursorSprite();
          iVar5 = (-(uint4)(a6[3] == iVar5) & 0x17) + 0x4b;
        }
        *a4 = iVar5;
      }
      else {
        *a4 = 99;
      }
      piVar7 = (int4 *)DataValue__ctor_4be0f0(aiStack_54,0,0x96);
      iVar5 = *piVar4;
      iVar8 = 1;
      xStack_c = 9;
      piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar5 + 0x2ec))))((int4)(piVar4));
      iVar8 = Personality__MatchAttitude_530a80(piVar6,piVar7,iVar8);
      xStack_c = 0xffffffff;
      Allele__dtor(aiStack_54);
      piVar7 = (int4 *)DataValue__ctor_4be0f0(aiStack_34,100,0x96);
      a2_00 = 0;
      iVar5 = *piVar4;
      xStack_c = 10;
      piVar4 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar5 + 0x2ec))))((int4)(piVar4));
      iVar5 = Personality__MatchAttitude_530a80(piVar4,piVar7,a2_00);
      xStack_c = 0xffffffff;
      Allele__dtor(aiStack_34);
      *unaff_FS_OFFSET = xStack_14;
      return (int4)((float8)(iStack_84 / 3 + (iVar8 + iVar5) / 2) * fStack_80);
    }
  }
code_r0x0054dc15:
  *unaff_FS_OFFSET = xStack_14;
  return 0;
}
#undef fRam005aee20
#undef iStack_84
#undef fStack_80
#undef iStack_74
#undef piStack_70
#undef piStack_6c
#undef iStack_68
#undef iStack_64
#undef piStack_60
#undef piStack_5c
#undef iStack_58
#undef aiStack_54
#undef aiStack_34
#undef xStack_14
#undef xStack_10
#undef xStack_c

/* 54dc30 */
void __thiscall GoalStalkAttackSprite__Execute(int4 *this, int4 *a1, int4 *a2);
void __thiscall GoalStalkAttackSprite__Execute(int4 *this, int4 *a1, int4 *a2)

{
  int4 iVar1;
  
  iVar1 = a2[0xd];
  *(xunknown1 *)((int4)a2 + 0x139) = 1;
  if (iVar1 == 0) {
    a2[0x11] = 0x5c;
  }
  else if ((2 < iVar1) && (iVar1 < 5)) {
    a2[0xd] = 5;
    return;
  }
  return;
}
