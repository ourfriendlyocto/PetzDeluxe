#include "petz.h"

/* 510ba0 */
void __thiscall GoalRideOnSprite__dtor(int4 *this);
void __thiscall GoalRideOnSprite__dtor(int4 *this)

{
  int4 *piVar1;
  
  *this = A(0x5be7e0);
  *this = A(0x5b9cc0);
  piVar1 = (int4 *)this[1];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[1] = 0;
  }
  return;
}

/* 510bb0 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall GoalRideOnSprite__ctor(int4 *this, int4 *a1);
int4 __thiscall GoalRideOnSprite__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall GoalRideOnSprite__Clone(int4 *this)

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
  iVar1 = GoalRideOnSprite__ctor(this_00,this);
  *unaff_FS_OFFSET = xStack_c;
  return iVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 547f40 */
extern int4 __thiscall Goal__ctor_51ae60(int4 *this, int2 a1, char *a2, bool a3, uint4 a4);
#define pcRam00650be8 (*(char **)A(0x650be8))
int4 __thiscall GoalRideOnSprite__ctor_547f40(int4 *this);
int4 __thiscall GoalRideOnSprite__ctor_547f40(int4 *this)

{
  Goal__ctor_51ae60(this,0x4e6f,pcRam00650be8,true,0x44454620);
  *this = A(0x5be7e0);
  return (int4)this;
}
#undef pcRam00650be8

/* 547f70 */
extern int4 __thiscall Goal__ctor(int4 *this, int4 *a1);
int4 __thiscall GoalRideOnSprite__ctor(int4 *this, int4 *a1);
int4 __thiscall GoalRideOnSprite__ctor(int4 *this, int4 *a1)

{
  Goal__ctor(this,a1);
  *this = A(0x5be7e0);
  return (int4)this;
}

/* 547f90 */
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
#define fRam005a9570 (*(float8 *)A(0x5a9570))
int4 __thiscall GoalRideOnSprite__Filter(int4 *this, int4 *a1, int4 a2, int4 a3, int4 *a4, int4 *a5, int4 *a6, int4 *a7, int4 *a8, int4 *a9);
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
int4 __thiscall GoalRideOnSprite__Filter(int4 *this, int4 *a1, int4 a2, int4 a3, int4 *a4, int4 *a5, int4 *a6, int4 *a7, int4 *a8, int4 *a9)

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
  int4 a2_00;














  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  piVar4 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  cVar1 = *(char *)((int4)this + 0x1b);
  cVar2 = *(char *)((int4)this + 0x1a);
  fStack_74 = 1.0;
  if ((((((int2)piVar4[0x1240] == -1) || (*(char *)((int4)this + 0x19) != '\0')) &&
       ((bVar3 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar4 + 0x47c))))((int4)(piVar4))&0xff)!=0), !bVar3 || (cVar2 != '\0')))) &&
      ((((bVar3 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar4 + 0x480))))((int4)(piVar4))&0xff)!=0), !bVar3 || (cVar1 != '\0')) && (a2 == 0))
       && ((iVar5 = Get_ShlGlobals(), *(int4 *)(iVar5 + 0x30) != 0 &&
           (bVar3 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar4 + 0x7e8))))((int4)(piVar4))&0xff)!=0), bVar3)))))) &&
     ((piVar7 = (int4 *)a5[3], piVar7 == (int4 *)0x0 ||
      ((iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar7 + 0x18c))))((int4)(piVar7),(int4)(0)), iVar5 != 4 &&
       (iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)a5[3] + 0x18c))))((int4)((int4 *)a5[3]),(int4)(0)), iVar5 != 5)))))) {
    piVar7 = (int4 *)a5[3];
    if ((piVar7 == (int4 *)0x0) || (piVar6 = (int4 *)Get_EmptySprite(), piVar7 == piVar6)) {
      iVar5 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar4 + 0x868))))((int4)(piVar4));
      if (iVar5 != a5[3]) {
        if ((int4 *)a5[1] != a5) {
          XDLink__Detach(a5);
        }
        a5[3] = iVar5;
        if (iVar5 != 0) {
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a5 + 4))))((int4)(a5),(int4)(*(int4 *)(*(int4 *)(iVar5 + 0x130) + 4) + 0x130 + iVar5));
        }
      }
      if (((int4 *)a5[3] != (int4 *)0x0) &&
         (bVar3 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 0x358))))((int4)(piVar4),(int4)((int4 *)a5[3]))&0xff)!=0), !bVar3)) {
code_r0x0054818f:
        iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)a5[3] + 0x18c))))((int4)((int4 *)a5[3]),(int4)(0x23));
        if (iVar5 == 100) {
          fStack_74 = fStack_74 + fStack_74;
        }
        bVar3 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 0x7f0))))((int4)(piVar4),(int4)((int4 *)a5[3]))&0xff)!=0);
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
            piVar7 = &iStack_6c;
            iVar5 = *piVar4;
            xStack_4 = 4;
            this_00 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar5 + 0x2ec))))((int4)(piVar4));
            a1 = (int4 *)Personality__MatchAttitude(this_00,piVar6,piVar7);
          }
          else {
            a1 = (int4 *)0x0;
          }
          xStack_4 = 3;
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
            piStack_64 = &iStack_6c;
            piStack_68 = &iStack_6c;
            xStack_4 = 5;
            iStack_60 = 0;
            iStack_6c = A(0x5b57ec);
            sub_481e80(&iStack_6c,iVar5);
            iVar8 = iStack_60;
            iVar5 = a6[3];
            xStack_4 = 6;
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
          }
          else {
            iVar5 = Get_g_CursorSprite();
            if (a6[3] != iVar5) goto code_r0x005485a9;
            iVar5 = Get_EmptySprite();
            piStack_64 = &iStack_6c;
            piStack_68 = &iStack_6c;
            xStack_4 = 7;
            iStack_60 = 0;
            iStack_6c = A(0x5b57ec);
            if (iVar5 != 0) {
              iStack_60 = iVar5;
              ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5b57f0)))((int4)(&iStack_6c),(int4)(*(int4 *)(*(int4 *)(iVar5 + 0x130) + 4) + 0x130 + iVar5));
            }
            iVar8 = iStack_60;
            iVar5 = a6[3];
            xStack_4 = 8;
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
          if ((((a3 == 0x14) || (a3 == 5)) || (a3 == 6)) || ((a3 == 0x15 || (a3 == 4)))) {
            iVar5 = Get_g_CursorSprite();
            iVar5 = (-(uint4)(a6[3] == iVar5) & 0x17) + 0x4b;
          }
          else {
            iVar5 = 0x19;
          }
          *a4 = iVar5;
          piVar7 = (int4 *)DataValue__ctor_4be0f0(aiStack_4c,100,100);
          iVar8 = 5;
          iVar5 = *piVar4;
          xStack_4 = 9;
          piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar5 + 0x2ec))))((int4)(piVar4));
          iVar8 = Personality__MatchAttitude_530a80(piVar6,piVar7,iVar8);
          xStack_4 = 0xffffffff;
          Allele__dtor(aiStack_4c);
          piVar7 = (int4 *)DataValue__ctor_4be0f0(aiStack_2c,100,100);
          iVar5 = *piVar4;
          a2_00 = 0;
          xStack_4 = 10;
          piVar4 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar5 + 0x2ec))))((int4)(piVar4));
          iVar5 = Personality__MatchAttitude_530a80(piVar4,piVar7,a2_00);
          xStack_4 = 0xffffffff;
          Allele__dtor(aiStack_2c);
          iVar5 = (int4)((float8)((int4)a1 / 3 + (iVar8 + iVar5) / 2) * fStack_74);
          goto code_r0x005485ab;
        }
      }
    }
    else {
      bVar3 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 0x35c))))((int4)(piVar4),(int4)(piVar7))&0xff)!=0);
      if ((!bVar3) && (iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)a5[3] + 0x18c))))((int4)((int4 *)a5[3]),(int4)(8)), iVar5 != 100)
         ) {
        piVar7 = (int4 *)a5[3];
        piVar6 = (int4 *)Get_g_CursorSprite();
        if ((piVar7 != piVar6) &&
           (iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar7 + 0x18c))))((int4)(piVar7),(int4)(0x23)), iVar5 == 100)) {
          iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 0x324))))((int4)(piVar4),(int4)((int4 *)a5[3]));
          if (0 < iVar5) {
            fStack_74 = 2.0;
          }
          goto code_r0x0054818f;
        }
      }
    }
  }
code_r0x005485a9:
  iVar5 = 0;
code_r0x005485ab:
  *unaff_FS_OFFSET = xStack_c;
  return iVar5;
}
#undef fRam005a9570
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

/* 5485c0 */
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
void __thiscall GoalRideOnSprite__Execute(int4 *this, int4 *a1, int4 *a2);
void __thiscall GoalRideOnSprite__Execute(int4 *this, int4 *a1, int4 *a2)

{
  int4 *piVar1;
  int4 iVar2;
  
  piVar1 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  iVar2 = a2[0xd];
  *(xunknown1 *)((int4)a2 + 0x139) = 0;
  if (iVar2 == 0) {
    a2[0x11] = (-(uint4)(a2[0x4d] != 0) & 0x18) + 0x48;
    return;
  }
  if (iVar2 != 3) {
    if (iVar2 != 4) {
      return;
    }
    if ((a2[0x4d] == 0) &&
       (iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 0x33c))))((int4)(piVar1),(int4)((int4 *)a2[5])), iVar2 == 0)) {
      iVar2 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
      if ((int4)(CONCAT44(iVar2 >> 0x1f,iVar2 >> 2) % 100) < 0x32) {
        a2[0x4d] = 1;
      }
      iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar1[0xf54] + 0xc))))((int4)((int4 *)piVar1[0xf54]));
      *(xunknown4 *)(iVar2 + 0x34) = 0;
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar1[0xf54] + 0x14))))((int4)((int4 *)piVar1[0xf54]));
      return;
    }
  }
  a2[0xd] = 5;
  return;
}
