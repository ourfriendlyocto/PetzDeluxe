#include "petz.h"

/* 5107b0 */
void __thiscall GoalPlayWithSprite__dtor(int4 *this);
void __thiscall GoalPlayWithSprite__dtor(int4 *this)

{
  int4 *piVar1;
  
  *this = A(0x5be754);
  *this = A(0x5b9cc0);
  piVar1 = (int4 *)this[1];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[1] = 0;
  }
  return;
}

/* 5107c0 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall GoalPlayWithSprite__ctor(int4 *this, int4 *a1);
int4 __thiscall GoalPlayWithSprite__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall GoalPlayWithSprite__Clone(int4 *this)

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
  iVar1 = GoalPlayWithSprite__ctor(this_00,this);
  *unaff_FS_OFFSET = xStack_c;
  return iVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 545a70 */
extern int4 __thiscall Goal__ctor_51ae60(int4 *this, int2 a1, char *a2, bool a3, uint4 a4);
#define pcRam00650bcc (*(char **)A(0x650bcc))
int4 __thiscall GoalPlayWithSprite__ctor_545a70(int4 *this);
int4 __thiscall GoalPlayWithSprite__ctor_545a70(int4 *this)

{
  Goal__ctor_51ae60(this,0x4e68,pcRam00650bcc,true,0x44454620);
  *this = A(0x5be754);
  *(xunknown1 *)((int4)this + 0x1b) = 1;
  return (int4)this;
}
#undef pcRam00650bcc

/* 545aa0 */
extern int4 __thiscall Goal__ctor(int4 *this, int4 *a1);
int4 __thiscall GoalPlayWithSprite__ctor(int4 *this, int4 *a1);
int4 __thiscall GoalPlayWithSprite__ctor(int4 *this, int4 *a1)

{
  Goal__ctor(this,a1);
  *this = A(0x5be754);
  return (int4)this;
}

/* 545ac0 */
extern int4 __thiscall sub_481e80(int4 *this, int4 a1);
extern int4 __cdecl Get_EmptySprite(void);
extern void __thiscall XDLink__Detach(int4 *this);
extern int4 __thiscall Personality__MatchAttitude(int4 *this, int4 *a1, int4 *a2);
extern void __thiscall Allele__dtor(int4 *this);
extern int4 __cdecl Get_g_CursorSprite(void);
extern int4 __thiscall Personality__MatchAttitude_530a80(int4 *this, int4 *a1, int4 a2);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __thiscall DataValue__ctor_4be0f0(int4 *this, int4 a1, int4 a2);
extern int4 __cdecl Get_ShlGlobals(void);
#define fRam005a9570 (*(float8 *)A(0x5a9570))
#define fRam005ae378 (*(float8 *)A(0x5ae378))
#define fRam005bf4d8 (*(float8 *)A(0x5bf4d8))
int4 __thiscall GoalPlayWithSprite__Filter(int4 *this, int4 *a1, int4 a2, int4 a3, int4 *a4, int4 *a5, int4 *a6, int4 *a7, int4 *a8, int4 *a9);
#define fStack_74 (*(float8 *)(_stk+0))
#define iStack_6c (*(int4 *)(_stk+8))
#define piStack_68 (*(int4 **)(_stk+12))
#define piStack_64 (*(int4 **)(_stk+16))
#define iStack_60 (*(int4 *)(_stk+20))
#define iStack_5c (*(int4 *)(_stk+24))
#define piStack_58 (*(int4 **)(_stk+28))
#define piStack_54 (*(int4 **)(_stk+32))
#define iStack_50 (*(int4 *)(_stk+36))
#define aiStack_4c (*(int4 (*) [8])(_stk+40))
#define aiStack_2c (*(int4 (*) [8])(_stk+72))
#define xStack_c (*(xunknown4 *)(_stk+104))
#define xStack_8 (*(xunknown4 *)(_stk+108))
#define xStack_4 (*(xunknown4 *)(_stk+112))
int4 __thiscall GoalPlayWithSprite__Filter(int4 *this, int4 *a1, int4 a2, int4 a3, int4 *a4, int4 *a5, int4 *a6, int4 *a7, int4 *a8, int4 *a9)

{
  char _stk[116] __attribute__((aligned(4)));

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
  int4 iVar9;
  int4 a2_00;














  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  piVar4 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  cVar1 = *(char *)((int4)this + 0x1b);
  cVar2 = *(char *)((int4)this + 0x1a);
  fStack_74 = 1.0;
  if ((((((((int2)piVar4[0x1240] == -1) || (*(char *)((int4)this + 0x19) != '\0')) &&
         ((iVar5 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar4 + 0x47c))))((int4)(piVar4)), (char)iVar5 == '\0' || (cVar2 != '\0'))))
        && ((iVar5 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar4 + 0x480))))((int4)(piVar4)), (char)iVar5 == '\0' || (cVar1 != '\0'))
           )) && ((a2 == 0 || (a2 == 3)))) &&
      (bVar3 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar4 + 0x7e8))))((int4)(piVar4))&0xff)!=0), bVar3)) &&
     ((piVar7 = (int4 *)a5[3], piVar7 == (int4 *)0x0 ||
      ((iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar7 + 0x18c))))((int4)(piVar7),(int4)(0)), iVar5 != 4 &&
       (iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)a5[3] + 0x18c))))((int4)((int4 *)a5[3]),(int4)(0)), iVar5 != 5)))))) {
    piVar7 = (int4 *)a5[3];
    if ((piVar7 != (int4 *)0x0) && (iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar7 + 0x18c))))((int4)(piVar7),(int4)(2)), iVar5 == 0xb))
    {
      iVar5 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)a5[3] + 0x2ec))))((int4)((int4 *)a5[3]));
      piStack_64 = &iStack_6c;
      piStack_68 = &iStack_6c;
      xStack_4 = 0;
      iStack_60 = 0;
      iStack_6c = A(0x5b57ec);
      sub_481e80(&iStack_6c,iVar5);
      xStack_4 = 1;
      if (iStack_60 != 0) {
        sub_481e80(a5,iStack_60);
      }
      xStack_4 = 0xffffffff;
      iStack_6c = A(0x5a76ac);
      if (piStack_68 != &iStack_6c) {
        XDLink__Detach(&iStack_6c);
      }
    }
    piVar7 = (int4 *)a5[3];
    if ((piVar7 == (int4 *)0x0) || (piVar6 = (int4 *)Get_EmptySprite(), piVar7 == piVar6)) {
      iVar5 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar4 + 0x84c))))((int4)(piVar4));
      if (iVar5 != a5[3]) {
        if ((int4 *)a5[1] != a5) {
          XDLink__Detach(a5);
        }
        a5[3] = iVar5;
        if (iVar5 != 0) {
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a5 + 4))))((int4)(a5),(int4)(*(int4 *)(*(int4 *)(iVar5 + 0x130) + 4) + 0x130 + iVar5));
        }
      }
      if (a5[3] != 0) goto code_r0x00545d6f;
    }
    else {
      bVar3 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 0x35c))))((int4)(piVar4),(int4)(piVar7))&0xff)!=0);
      if (!bVar3) {
        iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)a5[3] + 0x18c))))((int4)((int4 *)a5[3]),(int4)(0x1b));
        if (iVar5 < 0x32) {
          iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)a5[3] + 0x18c))))((int4)((int4 *)a5[3]),(int4)(0x24));
          if (iVar5 < 0x33) {
            iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)a5[3] + 0x18c))))((int4)((int4 *)a5[3]),(int4)(0xb));
            if ((0x28 < iVar5) &&
               (iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)a5[3] + 0x18c))))((int4)((int4 *)a5[3]),(int4)(0xc)), iVar5 < 100)) {
              fStack_74 = 1.5;
            }
          }
          else {
            fStack_74 = 10.0;
          }
        }
        else {
          iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 0x18c))))((int4)(piVar4),(int4)(1));
          if (iVar5 == 0) {
            fStack_74 = fRam005bf4d8;
          }
          else {
            fStack_74 = fRam005ae378;
          }
        }
code_r0x00545d6f:
        bVar3 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 0x7f0))))((int4)(piVar4),(int4)((int4 *)a5[3]))&0xff)!=0);
        if ((bVar3) && (bVar3 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 0x7f4))))((int4)(piVar4),(int4)((int4 *)a5[3]))&0xff)!=0), !bVar3)) {
          iVar5 = Get_EmptySprite();
          piStack_54 = &iStack_5c;
          piStack_58 = &iStack_5c;
          xStack_4 = 2;
          iStack_50 = 0;
          iStack_5c = A(0x5b57ec);
          sub_481e80(&iStack_5c,iVar5);
          iVar5 = a5[3];
          bVar3 = iVar5 != iStack_50;
          xStack_4 = 3;
          if (bVar3) {
            piStack_64 = &iStack_6c;
            piStack_68 = &iStack_6c;
            ((struct{uint4 l:8,h:24;}*)&xStack_4)->h = 0;
            (*(uint1*)((char*)&xStack_4+0)) = 4;
            xStack_4 = 4;
            iStack_60 = 0;
            iStack_6c = A(0x5b57ec);
            sub_481e80(&iStack_6c,iVar5);
            (*(uint1*)((char*)&xStack_4+0)) = 5;
            xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),5);
            piVar6 = (int4 *)DataValue__ctor_4be0f0(aiStack_4c,100,100);
            iVar5 = *piVar4;
            piVar7 = &iStack_6c;
            xStack_4 = 6;
            this_00 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar5 + 0x2ec))))((int4)(piVar4));
            a1 = (int4 *)Personality__MatchAttitude(this_00,piVar6,piVar7);
          }
          else {
            a1 = (int4 *)0x0;
          }
          xStack_4 = 5;
          if (bVar3) {
            Allele__dtor(aiStack_4c);
            iStack_6c = A(0x5a76ac);
            if (piStack_68 != &iStack_6c) {
              XDLink__Detach(&iStack_6c);
            }
          }
          xStack_4 = 0xffffffff;
          iStack_5c = A(0x5a76ac);
          if (piStack_58 != &iStack_5c) {
            XDLink__Detach(&iStack_5c);
          }
          if ((a6[3] == 0) || (iVar5 = Get_EmptySprite(), a6[3] == iVar5)) {
            iVar5 = Get_EmptySprite();
            piStack_54 = &iStack_5c;
            piStack_58 = &iStack_5c;
            xStack_4 = 7;
            iStack_50 = 0;
            iStack_5c = A(0x5b57ec);
            sub_481e80(&iStack_5c,iVar5);
            iVar8 = iStack_50;
            iVar5 = a6[3];
            xStack_4 = 8;
            if (iStack_50 != iVar5) {
              if ((int4 *)a6[1] != a6) {
                XDLink__Detach(a6);
              }
              a6[3] = iVar8;
              if (iVar8 != 0) {
                ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a6 + 4))))((int4)(a6),(int4)(*(int4 *)(*(int4 *)(iVar8 + 0x130) + 4) + 0x130 + iVar8));
              }
            }
            xStack_4 = 0xffffffff;
            iStack_5c = A(0x5a76ac);
            if (piStack_58 != &iStack_5c) {
              XDLink__Detach(&iStack_5c);
            }
          }
          else {
            iVar5 = Get_g_CursorSprite();
            if (a6[3] != iVar5) goto code_r0x0054620c;
            iVar5 = Get_EmptySprite();
            piStack_64 = &iStack_6c;
            piStack_68 = &iStack_6c;
            xStack_4 = 9;
            iStack_60 = 0;
            iStack_6c = A(0x5b57ec);
            if (iVar5 != 0) {
              iStack_60 = iVar5;
              ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5b57f0)))((int4)(&iStack_6c),(int4)(*(int4 *)(*(int4 *)(iVar5 + 0x130) + 4) + 0x130 + iVar5));
            }
            iVar8 = iStack_60;
            iVar5 = a6[3];
            xStack_4 = 10;
            if (iStack_60 != iVar5) {
              if ((int4 *)a6[1] != a6) {
                XDLink__Detach(a6);
              }
              a6[3] = iVar8;
              if (iVar8 != 0) {
                ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a6 + 4))))((int4)(a6),(int4)(*(int4 *)(*(int4 *)(iVar8 + 0x130) + 4) + 0x130 + iVar8));
              }
            }
            xStack_4 = 0xffffffff;
            if (piStack_68 != &iStack_6c) {
              piStack_68[2] = (int4)piStack_64;
              piStack_64[1] = (int4)piStack_68;
            }
            fStack_74 = fStack_74 * fRam005a9570;
          }
          iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)a5[3] + 0x18c))))((int4)((int4 *)a5[3]),(int4)(0x24));
          if ((iVar5 < 0x33) ||
             ((iVar5 = Get_ShlGlobals(), iVar5 != 0 &&
              (iVar5 = Get_ShlGlobals(), *(char *)(iVar5 + 0x2b) != '\0')))) {
            if ((a2 == 0) &&
               ((((a3 != 0x14 && (a3 != 5)) && (a3 != 6)) && ((a3 != 0x15 && (a3 != 4)))))) {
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
          piVar7 = (int4 *)DataValue__ctor_4be0f0(aiStack_4c,100,0x4b);
          iVar5 = *piVar4;
          iVar8 = 1;
          xStack_4 = 0xb;
          piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar5 + 0x2ec))))((int4)(piVar4));
          iVar8 = Personality__MatchAttitude_530a80(piVar6,piVar7,iVar8);
          xStack_4 = 0xffffffff;
          Allele__dtor(aiStack_4c);
          piVar7 = (int4 *)DataValue__ctor_4be0f0(aiStack_4c,100,0x4b);
          iVar9 = 0;
          iVar5 = *piVar4;
          xStack_4 = 0xc;
          piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar5 + 0x2ec))))((int4)(piVar4));
          iVar9 = Personality__MatchAttitude_530a80(piVar6,piVar7,iVar9);
          xStack_4 = 0xffffffff;
          Allele__dtor(aiStack_4c);
          piVar7 = (int4 *)DataValue__ctor_4be0f0(aiStack_2c,0,0x32);
          iVar5 = *piVar4;
          a2_00 = 2;
          xStack_4 = 0xd;
          piVar4 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar5 + 0x2ec))))((int4)(piVar4));
          iVar5 = Personality__MatchAttitude_530a80(piVar4,piVar7,a2_00);
          xStack_4 = 0xffffffff;
          Allele__dtor(aiStack_2c);
          iVar5 = (int4)((float8)((int4)a1 / 3 + iVar5 / 3 + (iVar8 + iVar9) / 2) * fStack_74);
          goto code_r0x0054620e;
        }
      }
    }
  }
code_r0x0054620c:
  iVar5 = 0;
code_r0x0054620e:
  *unaff_FS_OFFSET = xStack_c;
  return iVar5;
}
#undef fRam005a9570
#undef fRam005ae378
#undef fRam005bf4d8
#undef fStack_74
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

/* 546230 */
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __cdecl Get_g_CursorSprite(void);
extern int4 __cdecl PickFrom4(int4 a1, int4 a2, int4 a3, int4 a4);
#define pcRam005a73a8 (*(code **)A(0x5a73a8))
void __thiscall GoalPlayWithSprite__Execute(int4 *this, int4 *a1, int4 *a2);
void __thiscall GoalPlayWithSprite__Execute(int4 *this, int4 *a1, int4 *a2)

{
  code *pcVar1;
  bool bVar2;
  int4 *piVar3;
  int4 iVar4;
  int4 iVar5;
  int4 iVar6;
  
  piVar3 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  iVar4 = a2[0xd];
  *(xunknown1 *)((int4)a2 + 0x139) = 1;
  if (iVar4 == 0) {
    bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x35c))))((int4)(piVar3),(int4)((int4 *)a2[5]))&0xff)!=0);
    if ((bVar2) &&
       (iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)a2[5] + 0x260))))((int4)((int4 *)a2[5])), (char)iVar4 == '\0')) {
      a2[0xd] = 5;
      return;
    }
    bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x358))))((int4)(piVar3),(int4)((int4 *)a2[5]))&0xff)!=0);
    pcVar1 = pcRam005a73a8;
    if ((bVar2) ||
       (iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)a2[5] + 0x260))))((int4)((int4 *)a2[5])), (char)iVar4 != '\0')) {
      a2[0xf] = 0;
    }
    else if (piVar3[0xcc3] == a2[5]) {
      iVar4 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
      a2[0xf] = (0x31 < (int4)(CONCAT44(iVar4 >> 0x1f,iVar4 >> 2) % 100)) + 2;
    }
    else {
      a2[0xf] = 1;
    }
    switch(a2[0xf]) {
    case 1:
      iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)a2[5] + 0x18c))))((int4)((int4 *)a2[5]),(int4)(8));
      iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)a2[5] + 0x18c))))((int4)((int4 *)a2[5]),(int4)(2));
      iVar4 = *(int4 *)(a2[5] + 0x367c);
      if (((iVar5 != 100) && (iVar5 = Get_ShlGlobals(), *(int4 *)(iVar5 + 0x30) != 0)) &&
         ((iVar6 != 0xc ||
          (iVar5 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))(), 0x59 < (int4)(CONCAT44(iVar5 >> 0x1f,iVar5 >> 2) % 100))))) {
        iVar5 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar3 + 0x39c))))((int4)(piVar3));
        if (((char)iVar5 != '\0') &&
           (iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x330))))((int4)(piVar3),(int4)(a2[5])), (char)iVar5 != '\0')) {
          iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x18c))))((int4)(piVar3),(int4)(1));
          if (iVar4 == 0) {
            iVar4 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
            a2[0x11] = ((0x4a < (int4)(CONCAT44(iVar4 >> 0x1f,iVar4 >> 2) % 100)) - 1 & 0xd) + 0x53;
            return;
          }
          a2[0x11] = 0x53;
          return;
        }
        iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x18c))))((int4)(piVar3),(int4)(1));
        if (iVar5 == 0) {
          iVar4 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
          a2[0x11] = ((0x4a < (int4)(CONCAT44(iVar4 >> 0x1f,iVar4 >> 2) % 100)) - 1 & 4) + 0x5c;
          return;
        }
        iVar5 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
        if (((0x18 < (int4)(CONCAT44(iVar5 >> 0x1f,iVar5 >> 2) % 100)) &&
            (iVar5 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar3 + 0x398))))((int4)(piVar3)), (char)iVar5 != '\0')) ||
           (iVar5 = 0x60, iVar4 != 0)) {
          iVar5 = 9;
        }
        a2[0x11] = iVar5;
        return;
      }
    case 0:
      a2[0x11] = 0x60;
      return;
    case 2:
      goto code_r0x00546504;
    case 3:
      a2[0x11] = 6;
      iVar4 = Get_g_CursorSprite();
      piVar3 = a2 + 0x16;
      if (iVar4 != a2[0x19]) {
        if ((int4 *)a2[0x17] != piVar3) {
          ((int4 *)a2[0x17])[2] = a2[0x18];
          *(int4 *)(a2[0x18] + 4) = a2[0x17];
          a2[0x18] = (int4)piVar3;
          a2[0x17] = (int4)piVar3;
        }
        a2[0x19] = iVar4;
        if (iVar4 != 0) {
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 4))))((int4)(piVar3),(int4)(*(int4 *)(*(int4 *)(iVar4 + 0x130) + 4) + 0x130 + iVar4))
          ;
        }
      }
      piVar3 = a2 + 6;
      if (iVar4 != a2[9]) {
        if ((int4 *)a2[7] != piVar3) {
          ((int4 *)a2[7])[2] = a2[8];
          *(int4 *)(a2[8] + 4) = a2[7];
          a2[8] = (int4)piVar3;
          a2[7] = (int4)piVar3;
        }
        a2[9] = iVar4;
        if (iVar4 != 0) {
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 4))))((int4)(piVar3),(int4)(*(int4 *)(*(int4 *)(iVar4 + 0x130) + 4) + 0x130 + iVar4))
          ;
        }
      }
    default:
      return;
    }
  }
  if (iVar4 == 3) {
    iVar4 = a2[0xf];
    if (((iVar4 == 0) || (a2[0x11] == 0x60)) ||
       ((iVar4 < 2 ||
        ((iVar4 == 1 &&
         (iVar4 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))(), (int4)(CONCAT44(iVar4 >> 0x1f,iVar4 >> 2) % 100) < 0x19)
         ))))) goto code_r0x005462b0;
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar3 + 0x3a0))))((int4)(piVar3),(int4)(10),(int4)(0x29a));
  }
  else {
    if (iVar4 != 4) {
      return;
    }
    bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x358))))((int4)(piVar3),(int4)((int4 *)a2[5]))&0xff)!=0);
    if (((!bVar2) && (bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x364))))((int4)(piVar3),(int4)((int4 *)a2[5]))&0xff)!=0), !bVar2)) &&
       (iVar4 = a2[0x4d], a2[0x4d] = iVar4 + 1, iVar4 + 1 < 4)) {
code_r0x005462b0:
      iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0xc))))((int4)((int4 *)piVar3[0xf54]));
      *(xunknown4 *)(iVar4 + 0x34) = 0;
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x14))))((int4)((int4 *)piVar3[0xf54]));
      return;
    }
  }
  a2[0xd] = 5;
  return;
code_r0x00546504:
  a2[0x11] = 0x42;
  iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x18c))))((int4)(piVar3),(int4)(1));
  if (iVar4 != 0) {
    iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x18c))))((int4)(piVar3),(int4)(1));
    if (iVar4 == 1) {
      iVar4 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
      a2[0x1a] = (0x31 < (int4)(CONCAT44(iVar4 >> 0x1f,iVar4 >> 2) % 100)) + 0x9a;
      return;
    }
    iVar4 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    a2[0x1a] = ((0x13 < (int4)(CONCAT44(iVar4 >> 0x1f,iVar4 >> 2) % 100)) - 1 & 0xfffffffb) + 0x9f;
    return;
  }
  bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x270))))((int4)(piVar3),(int4)((int4 *)a2[0x15]))&0xff)!=0);
  if ((bVar2) ||
     (iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)a2[0x15] + 0x18c))))((int4)((int4 *)a2[0x15]),(int4)(0x24)), 0x31 < iVar4)) {
    iVar4 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    a2[0x1a] = ((0x4a < (int4)(CONCAT44(iVar4 >> 0x1f,iVar4 >> 2) % 100)) - 1 & 0xfffffffb) + 0x9e;
    return;
  }
  iVar4 = PickFrom4(0x9a,0x9c,0x9d,0x9e);
  a2[0x1a] = iVar4;
  return;
}
#undef pcRam005a73a8
