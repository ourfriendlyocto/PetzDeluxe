#include "petz.h"

/* 510de0 */
void __thiscall GoalRunAwayFromSprite__dtor(int4 *this);
void __thiscall GoalRunAwayFromSprite__dtor(int4 *this)

{
  int4 *piVar1;
  
  *this = A(0x5be830);
  *this = A(0x5b9cc0);
  piVar1 = (int4 *)this[1];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[1] = 0;
  }
  return;
}

/* 510df0 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall GoalRunAwayFromSprite__ctor(int4 *this, int4 *a1);
int4 __thiscall GoalRunAwayFromSprite__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall GoalRunAwayFromSprite__Clone(int4 *this)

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
  iVar1 = GoalRunAwayFromSprite__ctor(this_00,this);
  *unaff_FS_OFFSET = xStack_c;
  return iVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 5491b0 */
extern int4 __thiscall Goal__ctor_51ae60(int4 *this, int2 a1, char *a2, bool a3, uint4 a4);
#define pcRam00650bf8 (*(char **)A(0x650bf8))
int4 __thiscall GoalRunAwayFromSprite__ctor_5491b0(int4 *this);
int4 __thiscall GoalRunAwayFromSprite__ctor_5491b0(int4 *this)

{
  Goal__ctor_51ae60(this,0x4e73,pcRam00650bf8,true,0x44454620);
  *this = A(0x5be830);
  return (int4)this;
}
#undef pcRam00650bf8

/* 5491e0 */
extern int4 __thiscall Goal__ctor(int4 *this, int4 *a1);
int4 __thiscall GoalRunAwayFromSprite__ctor(int4 *this, int4 *a1);
int4 __thiscall GoalRunAwayFromSprite__ctor(int4 *this, int4 *a1)

{
  Goal__ctor(this,a1);
  *this = A(0x5be830);
  return (int4)this;
}

/* 549200 */
extern int4 __cdecl Get_EmptySprite(void);
extern int4 __thiscall sub_481e80(int4 *this, int4 a1);
extern int4 __thiscall Personality__MatchAttitude(int4 *this, int4 *a1, int4 *a2);
extern void __thiscall Allele__dtor(int4 *this);
extern void __thiscall XDLink__Detach(int4 *this);
extern int4 __thiscall Personality__MatchAttitude_530a80(int4 *this, int4 *a1, int4 a2);
extern int4 __cdecl PickFrom2(int4 a1, int4 a2);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __thiscall DataValue__ctor_4be0f0(int4 *this, int4 a1, int4 a2);
extern int4 __cdecl Get_ShlGlobals(void);
int4 __thiscall GoalRunAwayFromSprite__Filter(int4 *this, int4 *a1, int4 a2, int4 a3, int4 *a4, int4 *a5, int4 *a6, int4 *a7, int4 *a8, int4 *a9);
#define iStack_74 (*(int4 *)(_stk+0))
#define iStack_70 (*(int4 *)(_stk+4))
#define iStack_6c (*(int4 *)(_stk+8))
#define iStack_68 (*(int4 *)(_stk+12))
#define uStack_60 (*(uint4 *)(_stk+20))
#define iStack_5c (*(int4 *)(_stk+24))
#define piStack_58 (*(int4 **)(_stk+28))
#define piStack_54 (*(int4 **)(_stk+32))
#define iStack_50 (*(int4 *)(_stk+36))
#define iStack_4c (*(int4 *)(_stk+40))
#define piStack_48 (*(int4 **)(_stk+44))
#define piStack_44 (*(int4 **)(_stk+48))
#define xStack_40 (*(xunknown4 *)(_stk+52))
#define iStack_3c (*(int4 *)(_stk+56))
#define piStack_38 (*(int4 **)(_stk+60))
#define piStack_34 (*(int4 **)(_stk+64))
#define iStack_30 (*(int4 *)(_stk+68))
#define aiStack_2c (*(int4 (*) [8])(_stk+72))
#define xStack_c (*(xunknown4 *)(_stk+104))
#define xStack_8 (*(xunknown4 *)(_stk+108))
#define xStack_4 (*(xunknown4 *)(_stk+112))
int4 __thiscall GoalRunAwayFromSprite__Filter(int4 *this, int4 *a1, int4 a2, int4 a3, int4 *a4, int4 *a5, int4 *a6, int4 *a7, int4 *a8, int4 *a9)

{
  char _stk[116] __attribute__((aligned(4)));

  char cVar1;
  char cVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  int4 *piVar6;
  int4 iVar7;
  int4 iVar8;
  int4 *piVar9;
  int4 *this_00;
  int4 *piVar10;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 iVar11;
  int4 iVar12;





















  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  piVar6 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  cVar1 = *(char *)((int4)this + 0x1b);
  cVar2 = *(char *)((int4)this + 0x1a);
  iStack_70 = 0;
  iStack_74 = 0;
  iStack_6c = 0;
  iStack_68 = 0;
  uStack_60 = 0x3ff00000;
  if (((((int2)piVar6[0x1240] == -1) || (*(char *)((int4)this + 0x19) != '\0')) &&
      ((bVar5 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar6 + 0x47c))))((int4)(piVar6))&0xff)!=0), !bVar5 || (cVar2 != '\0')))) &&
     ((bVar5 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar6 + 0x480))))((int4)(piVar6))&0xff)!=0), !bVar5 || (cVar1 != '\0')))) {
    piVar10 = (int4 *)a5[3];
    if (piVar10 == (int4 *)0x0) {
code_r0x005492e1:
      bVar5 = false;
    }
    else {
      iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar10 + 0x18c))))((int4)(piVar10),(int4)(2));
      bVar5 = true;
      if (iVar7 != 0x24) goto code_r0x005492e1;
    }
    if (((a2 == 0) && ((a3 == 0x22 || (bVar5)))) &&
       ((piVar10 = (int4 *)a5[3], piVar10 == (int4 *)0x0 ||
        (((iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar10 + 0x18c))))((int4)(piVar10),(int4)(0)), iVar7 != 4 &&
          (iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)a5[3] + 0x18c))))((int4)((int4 *)a5[3]),(int4)(0)), iVar7 != 5)) || (bVar5)))
        ))) {
      piVar10 = (int4 *)a5[3];
      if (piVar10 == (int4 *)0x0) {
code_r0x00549350:
        bVar4 = false;
      }
      else {
        iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar10 + 0x18c))))((int4)(piVar10),(int4)(0x24));
        bVar4 = true;
        if (iVar7 < 0x33) goto code_r0x00549350;
      }
      iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar6 + 0x414))))((int4)(piVar6),(int4)(piVar6),(int4)(3));
      bVar3 = iVar7 < 0x19;
      if (bVar5) {
        if ((bVar3) || (iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar6 + 0x18c))))((int4)(piVar6),(int4)(1)), iVar7 == 0)) {
code_r0x005493ca:
          bVar3 = true;
        }
        else {
          iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar6 + 0x414))))((int4)(piVar6),(int4)(piVar6),(int4)(3));
          if (iVar7 < 0x32) {
            iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*piVar6 + 0x410))))((int4)(piVar6),(int4)(3),(int4)(0x32),(int4)(0));
            iVar8 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
            if ((int4)(CONCAT44(iVar8 >> 0x1f,iVar8 >> 2) % 100) < iVar7) goto code_r0x005493ca;
          }
          bVar3 = false;
        }
      }
      if ((a5[3] == 0) || (iVar7 = Get_EmptySprite(), a5[3] == iVar7)) {
        iVar7 = a6[3];
        if ((iVar7 == 0) || (iVar8 = Get_EmptySprite(), iVar7 == iVar8)) goto code_r0x00549716;
        sub_481e80(a5,iVar7);
      }
      if (bVar5) {
        iVar7 = Get_ShlGlobals();
        iVar8 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar6 + 0x28))))((int4)(piVar6));
        iVar7 = *(int4 *)(iVar8 + 0xc) - *(int4 *)(iVar7 + 0x2b0);
        if (((iVar7 < 0x12d) &&
            (iVar8 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))(),
            0x1d < (int4)(CONCAT44(iVar8 >> 0x1f,iVar8 >> 2) % 100))) ||
           (bVar5 = true, (char)piVar6[0xfa8] == '\0')) {
          bVar5 = false;
        }
        piVar10 = (int4 *)piVar6[0x12bb];
        iVar8 = *piVar10;
        piVar9 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)a5[3] + 0x34))))((int4)((int4 *)a5[3]),(int4)((int4)&iStack_5c));
        ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(iVar8 + 0x38))))((int4)(piVar10),(int4)((int4)&iStack_4c),(int4)(*piVar9),(int4)(piVar9[1]));
        iVar8 = piVar6[0x12bb];
        if (iVar8 != a5[3]) {
          if ((int4 *)a5[1] != a5) {
            ((int4 *)a5[1])[2] = a5[2];
            *(int4 *)(a5[2] + 4) = a5[1];
            a5[2] = (int4)a5;
            a5[1] = (int4)a5;
          }
          a5[3] = iVar8;
          if (iVar8 != 0) {
            ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a5 + 4))))((int4)(a5),(int4)(*(int4 *)(*(int4 *)(iVar8 + 0x130) + 4) + 0x130 + iVar8));
          }
        }
        if (bVar3) {
          *a4 = 99;
          *a7 = 1;
          if (a3 == 0xe) {
            iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar6 + 0x18c))))((int4)(piVar6),(int4)(1));
joined_r0x0054976e:
            if (iVar7 == 0) {
              iStack_68 = 10000;
              iVar7 = *piVar6;
              iVar12 = 0;
              iVar11 = 1;
              iVar8 = PickFrom2(0x5b1,0x412);
              ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(iVar7 + 0x8cc))))((int4)(piVar6),(int4)(iVar8),(int4)(iVar11),(int4)(iVar12));
            }
            else {
              iStack_68 = 10000;
              ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar6 + 0x820))))((int4)(piVar6),(int4)(0x18));
            }
code_r0x00549871:
            iVar7 = Get_EmptySprite();
            piStack_34 = &iStack_3c;
            piStack_38 = &iStack_3c;
            xStack_4 = 7;
            iStack_30 = 0;
            iStack_3c = A(0x5b57ec);
            if (iVar7 != 0) {
              iStack_30 = iVar7;
              ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5b57f0)))((int4)(&iStack_3c),(int4)(*(int4 *)(*(int4 *)(iVar7 + 0x130) + 4) + 0x130 + iVar7));
            }
            iVar7 = a6[3];
            xStack_4 = 8;
            if (iStack_30 != iVar7) {
              if ((int4 *)a6[1] != a6) {
                ((int4 *)a6[1])[2] = a6[2];
                *(int4 *)(a6[2] + 4) = a6[1];
                a6[2] = (int4)a6;
                a6[1] = (int4)a6;
              }
              a6[3] = iStack_30;
              if (iStack_30 != 0) {
                ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a6 + 4))))((int4)(a6),(int4)(*(int4 *)(*(int4 *)(iStack_30 + 0x130) + 4) + 0x130 + iStack_30));
              }
            }
            if (piStack_38 != &iStack_3c) {
              piStack_38[2] = (int4)piStack_34;
              piStack_34[1] = (int4)piStack_38;
            }
            iVar7 = 0;
            if (iStack_74 != 0) {
              iVar7 = iStack_70 / iStack_74;
            }
            iVar7 = (int4)((float8)(iStack_6c / 3 + iVar7 + iStack_68) *
                          F8(B8(uStack_60) << 0x20));
            goto code_r0x00549718;
          }
          if (a3 == 0xd) {
            if (0x1c1 < iVar7) {
              iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar6 + 0x18c))))((int4)(piVar6),(int4)(1));
              if (iVar7 == 0) {
                iStack_68 = 10000;
                iVar7 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
                if ((int4)(CONCAT44(iVar7 >> 0x1f,iVar7 >> 2) % 100) < 0x32) {
                  iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar6 + 0x18c))))((int4)(piVar6),(int4)(1));
                  goto joined_r0x0054976e;
                }
              }
              else {
                piVar10 = (int4 *)DataValue__ctor_4be0f0(aiStack_2c,0,0x32);
                iVar7 = *piVar6;
                iVar8 = 3;
                xStack_4 = 6;
                piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar7 + 0x2ec))))((int4)(piVar6));
                iStack_70 = Personality__MatchAttitude_530a80(piVar6,piVar10,iVar8);
                xStack_4 = 0xffffffff;
                Allele__dtor(aiStack_2c);
                iStack_74 = 1;
              }
              goto code_r0x00549871;
            }
            if (bVar5) {
              ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar6 + 0x6c0))))((int4)(piVar6),(int4)((int4 *)a5[3]));
            }
          }
        }
        else if (bVar5) {
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar6 + 0x6c0))))((int4)(piVar6),(int4)((int4 *)a5[3]));
        }
      }
      else {
        bVar5 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar6 + 0x7f0))))((int4)(piVar6),(int4)((int4 *)a5[3]))&0xff)!=0);
        if (((!bVar5) || (bVar4)) || ((bVar3 || (a3 == 0x22)))) {
          iVar7 = Get_EmptySprite();
          piStack_54 = &iStack_5c;
          piStack_58 = &iStack_5c;
          xStack_4 = 0;
          iStack_50 = 0;
          iStack_5c = A(0x5b57ec);
          sub_481e80(&iStack_5c,iVar7);
          iVar7 = a5[3];
          bVar5 = iVar7 != iStack_50;
          xStack_4 = 1;
          if (bVar5) {
            piStack_44 = &iStack_4c;
            piStack_48 = &iStack_4c;
            ((struct{uint4 l:8,h:24;}*)&xStack_4)->h = 0;
            (*(uint1*)((char*)&xStack_4+0)) = 2;
            xStack_4 = 2;
            xStack_40 = 0;
            iStack_4c = A(0x5b57ec);
            sub_481e80(&iStack_4c,iVar7);
            (*(uint1*)((char*)&xStack_4+0)) = 3;
            xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),3);
            piVar9 = (int4 *)DataValue__ctor_4be0f0(aiStack_2c,0,100);
            iVar7 = *piVar6;
            piVar10 = &iStack_4c;
            xStack_4 = 4;
            this_00 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar7 + 0x2ec))))((int4)(piVar6));
            iStack_6c = Personality__MatchAttitude(this_00,piVar9,piVar10);
          }
          else {
            iStack_6c = 0;
          }
          xStack_4 = 3;
          if (bVar5) {
            Allele__dtor(aiStack_2c);
            iStack_4c = A(0x5a76ac);
            if (piStack_48 != &iStack_4c) {
              XDLink__Detach(&iStack_4c);
            }
          }
          xStack_4 = 0xffffffff;
          iStack_5c = A(0x5a76ac);
          if (piStack_58 != &iStack_5c) {
            XDLink__Detach(&iStack_5c);
          }
          bVar5 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar6 + 0x7f0))))((int4)(piVar6),(int4)((int4 *)a5[3]))&0xff)!=0);
          if (!bVar5) {
            uStack_60 = 0x40000000;
          }
          if (((a3 == 0x14) || (a3 == 5)) ||
             ((a3 == 6 || ((a3 == 0x15 || (iVar7 = 0x62, a3 == 4)))))) {
            iVar7 = 99;
          }
          *a4 = iVar7;
          piVar10 = (int4 *)DataValue__ctor_4be0f0(aiStack_2c,0,0x32);
          iVar7 = *piVar6;
          iVar8 = 3;
          xStack_4 = 5;
          piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar7 + 0x2ec))))((int4)(piVar6));
          iStack_70 = Personality__MatchAttitude_530a80(piVar6,piVar10,iVar8);
          xStack_4 = 0xffffffff;
          Allele__dtor(aiStack_2c);
          iStack_74 = 1;
          goto code_r0x00549871;
        }
      }
    }
  }
code_r0x00549716:
  iVar7 = 0;
code_r0x00549718:
  *unaff_FS_OFFSET = xStack_c;
  return iVar7;
}
#undef iStack_74
#undef iStack_70
#undef iStack_6c
#undef iStack_68
#undef uStack_60
#undef iStack_5c
#undef piStack_58
#undef piStack_54
#undef iStack_50
#undef iStack_4c
#undef piStack_48
#undef piStack_44
#undef xStack_40
#undef iStack_3c
#undef piStack_38
#undef piStack_34
#undef iStack_30
#undef aiStack_2c
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 549970 */
extern int4 __cdecl Get_EmptySprite(void);
extern int4 __cdecl Get_g_Case(int4 *ret);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __thiscall sub_481e80(int4 *this, int4 a1);
#define piRam0066a820 (*(int4 **)A(0x66a820))
#define pcRam005a73a8 (*(code **)A(0x5a73a8))
void __thiscall GoalRunAwayFromSprite__Execute(int4 *this, int4 *a1, int4 *a2);
#define iStack_1c (*(int4 *)(_stk+0))
#define piStack_18 (*(int4 **)(_stk+4))
#define iStack_14 (*(int4 *)(_stk+8))
#define xStack_c (*(xunknown4 *)(_stk+16))
#define xStack_8 (*(xunknown4 *)(_stk+20))
#define xStack_4 (*(xunknown4 *)(_stk+24))
void __thiscall GoalRunAwayFromSprite__Execute(int4 *this, int4 *a1, int4 *a2)

{
  char _stk[28] __attribute__((aligned(4)));

  int4 *piVar1;
  code *pcVar2;
  bool bVar3;
  int4 *piVar4;
  int4 iVar5;
  int4 iVar6;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;






  
  xStack_c = *unaff_FS_OFFSET;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  piVar4 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  iVar5 = a2[0xd];
  *(xunknown1 *)((int4)a2 + 0x139) = 1;
  if (iVar5 != 0) {
    if (iVar5 == 3) {
code_r0x00549a23:
      a2[0xd] = 5;
      *unaff_FS_OFFSET = xStack_c;
      return;
    }
    if (iVar5 == 4) {
      bVar3 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 0x358))))((int4)(piVar4),(int4)((int4 *)a2[5]))&0xff)!=0);
      if ((!bVar3) && (iVar5 = a2[0x4d], a2[0x4d] = iVar5 + 1, iVar5 + 1 < 4)) {
        iVar5 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar4[0xf54] + 0xc))))((int4)((int4 *)piVar4[0xf54]));
        *(xunknown4 *)(iVar5 + 0x34) = 0;
        ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar4[0xf54] + 0x14))))((int4)((int4 *)piVar4[0xf54]));
        *unaff_FS_OFFSET = xStack_c;
        return;
      }
      goto code_r0x00549a23;
    }
    goto code_r0x00549b95;
  }
  if ((int4 *)a2[5] == piVar4) goto code_r0x00549a23;
  iVar5 = a2[9];
  iVar6 = Get_EmptySprite();
  if (iVar5 != iVar6) {
    iVar5 = sub_481e80(a2 + 0x12,iVar5);
    piVar1 = a2 + 2;
    if (iVar5 != a2[5]) {
      if ((int4 *)a2[3] != piVar1) {
        ((int4 *)a2[3])[2] = a2[4];
        *(int4 *)(a2[4] + 4) = a2[3];
        a2[4] = (int4)piVar1;
        a2[3] = (int4)piVar1;
      }
      a2[5] = iVar5;
      if (iVar5 != 0) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 4))))((int4)(piVar1),(int4)(*(int4 *)(*(int4 *)(iVar5 + 0x130) + 4) + 0x130 + iVar5));
      }
    }
  }
  iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 0x18c))))((int4)(piVar4),(int4)(1));
  pcVar2 = pcRam005a73a8;
  if (iVar5 == 0) {
    iVar5 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piRam0066a820 + 0xec))))((int4)(piRam0066a820));
    if (((char)iVar5 != '\0') && (piVar4[0xf41] != 0x32)) {
      iVar5 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
      if ((int4)(CONCAT44(iVar5 >> 0x1f,iVar5 >> 2) % 100) < 0x19) {
        a2[0x11] = 0x2c;
        *unaff_FS_OFFSET = xStack_c;
        return;
      }
    }
  }
  a2[0x1a] = a2[10];
  bVar3 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar4 + 0x350))))((int4)(piVar4))&0xff)!=0);
  if (bVar3) {
    iVar5 = Get_g_Case(&iStack_1c);
    piVar1 = *(int4 **)(iVar5 + 0xc);
    iVar5 = *piVar4;
    xStack_4 = 0;
    bVar3 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar5 + 0x370))))((int4)(piVar4),(int4)(piVar1))&0xff)!=0);
    if (bVar3) {
code_r0x00549b4f:
      bVar3 = false;
    }
    else {
      iVar5 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
      if (0x18 < (int4)(CONCAT44(iVar5 >> 0x1f,iVar5 >> 2) % 100)) goto code_r0x00549b4f;
      bVar3 = true;
    }
    if (piStack_18 != &iStack_1c) {
      piStack_18[2] = iStack_14;
      *(int4 **)(iStack_14 + 4) = piStack_18;
    }
    if (bVar3) {
      a2[0x11] = 0x26;
      *unaff_FS_OFFSET = xStack_c;
      return;
    }
  }
  a2[0x11] = 0x4c;
code_r0x00549b95:
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef piRam0066a820
#undef pcRam005a73a8
#undef iStack_1c
#undef piStack_18
#undef iStack_14
#undef xStack_c
#undef xStack_8
#undef xStack_4
