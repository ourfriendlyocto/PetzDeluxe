#include "petz.h"

/* 50e3b0 */
void __thiscall GoalBeOnLedge__dtor(int4 *this);
void __thiscall GoalBeOnLedge__dtor(int4 *this)

{
  int4 *piVar1;
  
  *this = A(0x5be3e4);
  *this = A(0x5b9cc0);
  piVar1 = (int4 *)this[1];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[1] = 0;
  }
  return;
}

/* 50e3c0 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall GoalBeOnLedge__ctor(int4 *this, int4 *a1);
int4 __thiscall GoalBeOnLedge__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall GoalBeOnLedge__Clone(int4 *this)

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
  iVar1 = GoalBeOnLedge__ctor(this_00,this);
  *unaff_FS_OFFSET = xStack_c;
  return iVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 5371e0 */
extern int4 __thiscall Goal__ctor_51ae60(int4 *this, int2 a1, char *a2, bool a3, uint4 a4);
#define pcRam00650ac4 (*(char **)A(0x650ac4))
int4 __thiscall GoalBeOnLedge__ctor_5371e0(int4 *this);
int4 __thiscall GoalBeOnLedge__ctor_5371e0(int4 *this)

{
  Goal__ctor_51ae60(this,0x4e26,pcRam00650ac4,true,0x44454620);
  *this = A(0x5be3e4);
  *(xunknown1 *)((int4)this + 0x17) = 1;
  this[2] = 0;
  return (int4)this;
}
#undef pcRam00650ac4

/* 537210 */
extern int4 __thiscall Goal__ctor(int4 *this, int4 *a1);
int4 __thiscall GoalBeOnLedge__ctor(int4 *this, int4 *a1);
int4 __thiscall GoalBeOnLedge__ctor(int4 *this, int4 *a1)

{
  Goal__ctor(this,a1);
  *this = A(0x5be3e4);
  return (int4)this;
}

/* 537230 */
extern int4 __cdecl Get_EmptySprite(void);
extern int4 __thiscall sub_481e80(int4 *this, int4 a1);
extern void __thiscall XDLink__Detach(int4 *this);
extern int4 __cdecl Get_g_CursorSprite(void);
extern int4 __thiscall Personality__MatchAttitude_530a80(int4 *this, int4 *a1, int4 a2);
extern void __thiscall Allele__dtor(int4 *this);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __thiscall DataValue__ctor_4be0f0(int4 *this, int4 a1, int4 a2);
#define fRam005ae378 (*(float8 *)A(0x5ae378))
int4 __thiscall GoalBeOnLedge__Filter(int4 *this, int4 *a1, int4 a2, int4 a3, int4 *a4, int4 *a5, int4 *a6, int4 *a7, int4 *a8, int4 *a9);
#define iStack_5c (*(int4 *)(_stk+0))
#define iStack_58 (*(int4 *)(_stk+4))
#define fStack_54 (*(float8 *)(_stk+8))
#define iStack_4c (*(int4 *)(_stk+16))
#define piStack_48 (*(int4 **)(_stk+20))
#define piStack_44 (*(int4 **)(_stk+24))
#define iStack_40 (*(int4 *)(_stk+28))
#define aiStack_2c (*(int4 (*) [8])(_stk+48))
#define xStack_c (*(xunknown4 *)(_stk+80))
#define xStack_8 (*(xunknown4 *)(_stk+84))
#define xStack_4 (*(xunknown4 *)(_stk+88))
int4 __thiscall GoalBeOnLedge__Filter(int4 *this, int4 *a1, int4 a2, int4 a3, int4 *a4, int4 *a5, int4 *a6, int4 *a7, int4 *a8, int4 *a9)

{
  char _stk[92] __attribute__((aligned(4)));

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











  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  piVar4 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  cVar1 = *(char *)((int4)this + 0x1b);
  iStack_58 = 0;
  iStack_5c = 0;
  cVar2 = *(char *)((int4)this + 0x1a);
  fStack_54 = 1.0;
  if ((((((((int2)piVar4[0x1240] == -1) || (*(char *)((int4)this + 0x19) != '\0')) &&
         ((iVar5 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar4 + 0x47c))))((int4)(piVar4)), (char)iVar5 == '\0' || (cVar2 != '\0'))))
        && ((iVar5 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar4 + 0x480))))((int4)(piVar4)), (char)iVar5 == '\0' || (cVar1 != '\0'))
           )) && ((a2 == 0 || ((a2 == 2 || (a2 == 3)))))) &&
      (((iVar5 = Get_ShlGlobals(), *(int4 *)(iVar5 + 0x30) != 0 &&
        ((bVar3 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar4 + 0x7e8))))((int4)(piVar4))&0xff)!=0), bVar3 && ((int2)piVar4[0x1240] == -1))))
       && ((piVar6 = (int4 *)a5[3], piVar6 == (int4 *)0x0 ||
           ((iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar6 + 0x18c))))((int4)(piVar6),(int4)(0)), iVar5 != 4 &&
            (iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)a5[3] + 0x18c))))((int4)((int4 *)a5[3]),(int4)(0)), iVar5 != 5)))))))) &&
     ((a2 != 0 || (a3 == 0x37)))) {
    if ((a5[3] == 0) || (iVar5 = Get_EmptySprite(), a5[3] == iVar5)) {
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
      iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 0x18c))))((int4)(piVar4),(int4)(1));
      if ((iVar5 == 1) ||
         (iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)a5[3] + 0x18c))))((int4)((int4 *)a5[3]),(int4)(2)), iVar5 != 0x17))
      goto code_r0x00537391;
    }
    if ((a6[3] == 0) || (iVar5 = Get_EmptySprite(), a6[3] == iVar5)) {
      iVar5 = Get_EmptySprite();
      piStack_44 = &iStack_4c;
      piStack_48 = &iStack_4c;
      xStack_4 = 2;
      iStack_40 = 0;
      iStack_4c = A(0x5b57ec);
      if (iVar5 != 0) {
        iStack_40 = iVar5;
        ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5b57f0)))((int4)(&iStack_4c),(int4)(*(int4 *)(*(int4 *)(iVar5 + 0x130) + 4) + 0x130 + iVar5));
      }
      iVar8 = iStack_40;
      iVar5 = a6[3];
      xStack_4 = 3;
      if (iStack_40 != iVar5) {
        if ((int4 *)a6[1] != a6) {
          XDLink__Detach(a6);
        }
        a6[3] = iVar8;
        if (iVar8 != 0) {
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a6 + 4))))((int4)(a6),(int4)(*(int4 *)(*(int4 *)(iVar8 + 0x130) + 4) + 0x130 + iVar8));
        }
      }
      xStack_4 = 0xffffffff;
      if (piStack_48 != &iStack_4c) {
        piStack_48[2] = (int4)piStack_44;
        piStack_44[1] = (int4)piStack_48;
      }
    }
    else {
      iVar5 = Get_g_CursorSprite();
      if (a6[3] != iVar5) goto code_r0x00537391;
      iVar5 = Get_EmptySprite();
      piStack_44 = &iStack_4c;
      piStack_48 = &iStack_4c;
      xStack_4 = 4;
      iStack_40 = 0;
      iStack_4c = A(0x5b57ec);
      if (iVar5 != 0) {
        iStack_40 = iVar5;
        ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5b57f0)))((int4)(&iStack_4c),(int4)(*(int4 *)(*(int4 *)(iVar5 + 0x130) + 4) + 0x130 + iVar5));
      }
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
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a6 + 4))))((int4)(a6),(int4)(*(int4 *)(*(int4 *)(iStack_40 + 0x130) + 4) + 0x130 + iStack_40))
          ;
        }
      }
      xStack_4 = 0xffffffff;
      if (piStack_48 != &iStack_4c) {
        piStack_48[2] = (int4)piStack_44;
        piStack_44[1] = (int4)piStack_48;
      }
      fStack_54 = 0.5;
    }
    if (a3 == 0x37) {
      iVar5 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
      fStack_54 = fStack_54 * fRam005ae378;
      *a4 = (0x31 < (int4)(CONCAT44(iVar5 >> 0x1f,iVar5 >> 2) % 100)) + 99;
    }
    else {
      *a4 = 0x4b;
    }
    *a7 = 0;
    iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 0x18c))))((int4)(piVar4),(int4)(1));
    if (iVar5 == 0) {
      piVar6 = (int4 *)DataValue__ctor_4be0f0(&iStack_4c,100,0x46);
      iVar8 = 0;
      iVar5 = *piVar4;
      xStack_4 = 6;
      piVar7 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar5 + 0x2ec))))((int4)(piVar4));
      iVar8 = Personality__MatchAttitude_530a80(piVar7,piVar6,iVar8);
      xStack_4 = 0xffffffff;
      Allele__dtor(&iStack_4c);
      piVar6 = (int4 *)DataValue__ctor_4be0f0(&iStack_4c,100,100);
      iVar5 = *piVar4;
      iVar9 = 5;
      xStack_4 = 7;
      piVar7 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar5 + 0x2ec))))((int4)(piVar4));
      iVar5 = Personality__MatchAttitude_530a80(piVar7,piVar6,iVar9);
      iVar8 = iVar8 + iVar5;
      xStack_4 = 0xffffffff;
      Allele__dtor(&iStack_4c);
      iVar9 = 2;
      piVar6 = (int4 *)DataValue__ctor_4be0f0(&iStack_4c,100,0x32);
      iVar10 = 2;
      iVar5 = *piVar4;
      xStack_4 = 8;
      piVar4 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar5 + 0x2ec))))((int4)(piVar4));
      iStack_58 = Personality__MatchAttitude_530a80(piVar4,piVar6,iVar10);
      xStack_4 = 0xffffffff;
      Allele__dtor(&iStack_4c);
      iStack_5c = 1;
    }
    else {
      iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar4 + 0x414))))((int4)(piVar4),(int4)(piVar4),(int4)(3));
      if ((iVar5 < 0x4c) || (iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar4 + 0x414))))((int4)(piVar4),(int4)(piVar4),(int4)(5)), iVar5 < 0x4c))
      goto code_r0x00537391;
      piVar6 = (int4 *)DataValue__ctor_4be0f0(&iStack_4c,100,0x46);
      iVar5 = *piVar4;
      iVar8 = 0;
      xStack_4 = 9;
      piVar7 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar5 + 0x2ec))))((int4)(piVar4));
      iVar9 = Personality__MatchAttitude_530a80(piVar7,piVar6,iVar8);
      xStack_4 = 0xffffffff;
      Allele__dtor(&iStack_4c);
      piVar6 = (int4 *)DataValue__ctor_4be0f0(&iStack_4c,100,0x19);
      iVar8 = 3;
      iVar5 = *piVar4;
      xStack_4 = 10;
      piVar7 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar5 + 0x2ec))))((int4)(piVar4));
      iVar10 = Personality__MatchAttitude_530a80(piVar7,piVar6,iVar8);
      xStack_4 = 0xffffffff;
      Allele__dtor(&iStack_4c);
      piVar6 = (int4 *)DataValue__ctor_4be0f0(aiStack_2c,100,0x19);
      iVar5 = *piVar4;
      iVar8 = 5;
      xStack_4 = 0xb;
      piVar4 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar5 + 0x2ec))))((int4)(piVar4));
      iVar8 = Personality__MatchAttitude_530a80(piVar4,piVar6,iVar8);
      iVar8 = iVar9 + iVar10 + iVar8;
      xStack_4 = 0xffffffff;
      Allele__dtor(aiStack_2c);
      iVar9 = 3;
    }
    if (iStack_5c == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = iStack_58 / (iStack_5c * 3);
    }
    iVar5 = (int4)((float8)(iVar8 / iVar9 + iVar5) * fStack_54);
  }
  else {
code_r0x00537391:
    iVar5 = 0;
  }
  *unaff_FS_OFFSET = xStack_c;
  return iVar5;
}
#undef fRam005ae378
#undef iStack_5c
#undef iStack_58
#undef fStack_54
#undef iStack_4c
#undef piStack_48
#undef piStack_44
#undef iStack_40
#undef aiStack_2c
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 537800 */
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
void __thiscall GoalBeOnLedge__Execute(int4 *this, int4 *a1, int4 *a2);
void __thiscall GoalBeOnLedge__Execute(int4 *this, int4 *a1, int4 *a2)

{
  int4 *piVar1;
  int4 iVar2;
  int4 iVar3;
  
  iVar2 = RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  iVar3 = a2[0xd];
  *(xunknown1 *)((int4)a2 + 0x139) = 0;
  if (iVar3 == 0) {
    piVar1 = a2 + 0x16;
    *(xunknown1 *)(a2 + 0x4e) = 1;
    a2[0x11] = 5;
    iVar3 = a2[5];
    if (iVar3 != a2[0x19]) {
      if ((int4 *)a2[0x17] != piVar1) {
        ((int4 *)a2[0x17])[2] = a2[0x18];
        *(int4 *)(a2[0x18] + 4) = a2[0x17];
        a2[0x18] = (int4)piVar1;
        a2[0x17] = (int4)piVar1;
      }
      a2[0x19] = iVar3;
      if (iVar3 != 0) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 4))))((int4)(piVar1),(int4)(*(int4 *)(*(int4 *)(iVar3 + 0x130) + 4) + 0x130 + iVar3));
      }
    }
    a2[0x1b] = 1;
    a2[0x1a] = a2[10];
    return;
  }
  if (iVar3 != 3) {
    if (iVar3 != 4) {
      return;
    }
    iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(**(int4 **)(iVar2 + 0x3d50) + 0xc))))((int4)(*(int4 **)(iVar2 + 0x3d50)));
    if ((*(int4 *)(iVar3 + 0x78) != 3) && (iVar3 = a2[0x4d], a2[0x4d] = iVar3 + 1, iVar3 + 1 < 4)) {
      iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(**(int4 **)(iVar2 + 0x3d50) + 0xc))))((int4)(*(int4 **)(iVar2 + 0x3d50)));
      *(xunknown4 *)(iVar3 + 0x34) = 0;
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(**(int4 **)(iVar2 + 0x3d50) + 0x14))))((int4)(*(int4 **)(iVar2 + 0x3d50)));
      return;
    }
  }
  a2[0xd] = 5;
  return;
}
