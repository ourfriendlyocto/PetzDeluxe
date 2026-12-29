#include "petz.h"

/* 50f0a0 */
void __thiscall GoalGiveGiftSolo__dtor(int4 *this);
void __thiscall GoalGiveGiftSolo__dtor(int4 *this)

{
  int4 *piVar1;
  
  *this = A(0x5be204);
  *this = A(0x5b9cc0);
  piVar1 = (int4 *)this[1];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[1] = 0;
  }
  return;
}

/* 50f0b0 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall GoalGiveGiftSolo__ctor(int4 *this, int4 *a1);
int4 __thiscall GoalGiveGiftSolo__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall GoalGiveGiftSolo__Clone(int4 *this)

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
  iVar1 = GoalGiveGiftSolo__ctor(this_00,this);
  *unaff_FS_OFFSET = xStack_c;
  return iVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 53da50 */
extern int4 __thiscall Goal__ctor_51ae60(int4 *this, int2 a1, char *a2, bool a3, uint4 a4);
#define pcRam00650b28 (*(char **)A(0x650b28))
int4 __thiscall GoalGiveGiftSolo__ctor_53da50(int4 *this);
int4 __thiscall GoalGiveGiftSolo__ctor_53da50(int4 *this)

{
  Goal__ctor_51ae60(this,0x4e3f,pcRam00650b28,true,0x44454620);
  *this = A(0x5be204);
  *(xunknown1 *)((int4)this + 0x19) = 1;
  return (int4)this;
}
#undef pcRam00650b28

/* 53da80 */
extern int4 __thiscall Goal__ctor(int4 *this, int4 *a1);
int4 __thiscall GoalGiveGiftSolo__ctor(int4 *this, int4 *a1);
int4 __thiscall GoalGiveGiftSolo__ctor(int4 *this, int4 *a1)

{
  Goal__ctor(this,a1);
  *this = A(0x5be204);
  return (int4)this;
}

/* 53daa0 */
extern int4 __cdecl Get_EmptySprite(void);
extern int4 __thiscall sub_481e80(int4 *this, int4 a1);
extern void __thiscall XDLink__Detach(int4 *this);
extern int4 __thiscall Personality__MatchAttitude(int4 *this, int4 *a1, int4 *a2);
extern void __thiscall Allele__dtor(int4 *this);
extern int4 __thiscall Personality__MatchAttitude_530a80(int4 *this, int4 *a1, int4 a2);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __thiscall DataValue__ctor_4be0f0(int4 *this, int4 a1, int4 a2);
int4 __thiscall GoalGiveGiftSolo__Filter(int4 *this, int4 *a1, int4 a2, int4 a3, int4 *a4, int4 *a5, int4 *a6, int4 *a7, int4 *a8, int4 *a9);
#define iStack_84 (*(int4 *)(_stk+64))
#define uStack_7c (*(uint4 *)(_stk+72))
#define iStack_78 (*(int4 *)(_stk+76))
#define piStack_74 (*(int4 **)(_stk+80))
#define piStack_70 (*(int4 **)(_stk+84))
#define xStack_6c (*(xunknown4 *)(_stk+88))
#define iStack_68 (*(int4 *)(_stk+92))
#define piStack_64 (*(int4 **)(_stk+96))
#define piStack_60 (*(int4 **)(_stk+100))
#define iStack_5c (*(int4 *)(_stk+104))
#define aiStack_58 (*(int4 (*) [8])(_stk+108))
#define aiStack_38 (*(int4 (*) [6])(_stk+140))
#define xStack_20 (*(xunknown4 *)(_stk+164))
#define xStack_1c (*(xunknown4 *)(_stk+168))
#define xStack_18 (*(xunknown4 *)(_stk+172))
#define xStack_14 (*(xunknown4 *)(_stk+176))
#define xStack_10 (*(xunknown4 *)(_stk+180))
#define xStack_c (*(xunknown4 *)(_stk+184))
#define in_stack_ffffff3c (*(int4 *)(_stk+0))
#define in_stack_ffffff40 (*(int4 *)(_stk+4))
#define in_stack_ffffff44 (*(int4 *)(_stk+8))
#define in_stack_ffffff48 (*(int4 *)(_stk+12))
int4 __thiscall GoalGiveGiftSolo__Filter(int4 *this, int4 *a1, int4 a2, int4 a3, int4 *a4, int4 *a5, int4 *a6, int4 *a7, int4 *a8, int4 *a9)

{
  char _stk[196] __attribute__((aligned(4)));

  char cVar1;
  char cVar2;
  int4 iVar3;
  bool bVar4;
  int4 *piVar5;
  int4 iVar6;
  int4 *piVar7;
  int4 *this_00;
  int4 *piVar8;
  int4 iVar9;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 aiStackY_2c8 [128];




  int4 iVar10;
  int4 iVar11;
  int4 iVar12;
  xunknown4 xVar13;


















  
  xStack_c = 0xffffffff;
  xStack_10 = 0;
  xStack_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_14;
  iVar12 = A(0x649510);
  iVar11 = 0;
  iVar10 = 0x53dadf;
  piVar5 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  cVar1 = *(char *)((int4)this + 0x1b);
  cVar2 = *(char *)((int4)this + 0x1a);
  uStack_7c = 0x3ff00000;
  if ((((((((int2)piVar5[0x1240] != -1) && (*(char *)((int4)this + 0x19) == '\0')) ||
         ((iVar6 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar5 + 0x47c))))((int4)(piVar5)), (char)iVar6 != '\0' && (cVar2 == '\0'))))
        || ((iVar6 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar5 + 0x480))))((int4)(piVar5)), (char)iVar6 != '\0' && (cVar1 == '\0'))
           )) || ((a2 != 0 && (a2 != 3)))) ||
      (bVar4 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar5 + 0x7e8))))((int4)(piVar5))&0xff)!=0), !bVar4)) ||
     ((piVar8 = (int4 *)a5[3], piVar8 != (int4 *)0x0 &&
      ((iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar8 + 0x18c))))((int4)(piVar8),(int4)(0)), iVar6 == 4 ||
       (iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)a5[3] + 0x18c))))((int4)((int4 *)a5[3]),(int4)(0)), iVar6 == 5))))))
  goto code_r0x0053dc41;
  aiStack_38[3] = 0;
  xStack_18 = 1;
  aiStack_38[2] = 2;
  xStack_20 = 2;
  xStack_1c = 2;
  piVar8 = (int4 *)a6[3];
  if ((piVar8 == (int4 *)0x0) || (piVar7 = (int4 *)Get_EmptySprite(), piVar8 == piVar7)) {
    iVar10 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar5 + 0x880))))((int4)(piVar5));
    if (iVar10 != a6[3]) {
      if ((int4 *)a6[1] != a6) {
        XDLink__Detach(a6);
      }
      a6[3] = iVar10;
      if (iVar10 != 0) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a6 + 4))))((int4)(a6),(int4)(*(int4 *)(*(int4 *)(iVar10 + 0x130) + 4) + 0x130 + iVar10));
      }
    }
    if (a6[3] == 0) goto code_r0x0053dc41;
  }
  else {
    bVar4 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar5 + 0x7f0))))((int4)(piVar5),(int4)(piVar8))&0xff)!=0);
    if ((!bVar4) || (bVar4 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar5 + 0x7f4))))((int4)(piVar5),(int4)((int4 *)a6[3]))&0xff)!=0), bVar4))
    goto code_r0x0053dc41;
    iVar6 = 0x53dc12;
    bVar4 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar5 + 0x26c))))((int4)(piVar5),(int4)((int4 *)a6[3]))&0xff)!=0);
    if (bVar4) {
      xVar13 = 1;
      iVar3 = *piVar5;
      piVar8 = aiStack_38;
      piVar7 = ((int4*)(_stk+0));
      for (iVar9 = 9; iVar9 != 0; iVar9 = iVar9 + -1) {
        *piVar7 = *piVar8;
        piVar8 = piVar8 + 1;
        piVar7 = piVar7 + 1;
      }
      bVar4 = ((((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(iVar3 + 0x814))))((int4)(piVar5),(int4)(a6),(int4)((*(int4*)(_stk+0))),(int4)((*(int4*)(_stk+4))),(int4)((*(int4*)(_stk+8))),(int4)((*(int4*)(_stk+12))),(int4)((*(int4*)(_stk+16))),(int4)((*(int4*)(_stk+20))),(int4)((*(int4*)(_stk+24))),(int4)((*(int4*)(_stk+28))),(int4)((*(int4*)(_stk+32))),(int4)(((int4)(SUB41(xVar13,0))&0xff)!=0))&0xff)!=0);
      if (!bVar4) goto code_r0x0053dc41;
    }
  }
  iVar10 = Get_EmptySprite();
  piStack_60 = &iStack_68;
  piStack_64 = &iStack_68;
  xStack_c = 0;
  iStack_5c = 0;
  iStack_68 = A(0x5b57ec);
  sub_481e80(&iStack_68,iVar10);
  iVar10 = a6[3];
  bVar4 = iVar10 != iStack_5c;
  xStack_c = 1;
  if (bVar4) {
    piStack_70 = &iStack_78;
    piStack_74 = &iStack_78;
    ((struct{uint4 l:8,h:24;}*)&xStack_c)->h = 0;
    (*(uint1*)((char*)&xStack_c+0)) = 2;
    xStack_c = 2;
    xStack_6c = 0;
    iStack_78 = A(0x5b57ec);
    sub_481e80(&iStack_78,iVar10);
    (*(uint1*)((char*)&xStack_c+0)) = 3;
    xStack_c = CONCAT31((((uint4)xStack_c>>8)&0xffffff),3);
    piVar7 = (int4 *)DataValue__ctor_4be0f0(aiStack_58,100,100);
    iVar10 = *piVar5;
    piVar8 = &iStack_78;
    xStack_c = 4;
    this_00 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar10 + 0x2ec))))((int4)(piVar5));
    iStack_84 = Personality__MatchAttitude(this_00,piVar7,piVar8);
  }
  else {
    iStack_84 = 0;
  }
  xStack_c = 3;
  if (bVar4) {
    Allele__dtor(aiStack_58);
    iStack_78 = A(0x5a76ac);
    if (piStack_74 != &iStack_78) {
      XDLink__Detach(&iStack_78);
    }
  }
  xStack_c = 0xffffffff;
  iStack_68 = A(0x5a76ac);
  if (piStack_64 != &iStack_68) {
    XDLink__Detach(&iStack_68);
  }
  *a4 = 0x4b;
  if ((a5[3] != 0) && (iVar10 = Get_EmptySprite(), a5[3] != iVar10)) goto code_r0x0053dc41;
  bVar4 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar5 + 0x26c))))((int4)(piVar5),(int4)((int4 *)a6[3]))&0xff)!=0);
  ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*piVar5 + 0x760))))((int4)(piVar5),(int4)((int4 *)a6[3]),(int4)(&iStack_68),(int4)(((int4)(false)&0xff)!=0));
  if (bVar4) {
    iVar10 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar5 + 0x920))))((int4)(piVar5),(int4)(a6[3]));
    if ((char)iVar10 == '\0') {
      if ((piStack_60 != (int4 *)0x2) || (iStack_5c < 1)) goto code_r0x0053df2d;
      iVar10 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar5 + 0x860))))((int4)(piVar5));
      if (iVar10 != a5[3]) {
        if ((int4 *)a5[1] != a5) {
          ((int4 *)a5[1])[2] = a5[2];
          *(int4 *)(a5[2] + 4) = a5[1];
          a5[2] = (int4)a5;
          a5[1] = (int4)a5;
        }
        a5[3] = iVar10;
        if (iVar10 != 0) {
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a5 + 4))))((int4)(a5),(int4)(*(int4 *)(*(int4 *)(iVar10 + 0x130) + 4) + 0x130 + iVar10));
        }
      }
      uStack_7c = 0x40140000;
    }
    else {
      iVar10 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar5 + 0x858))))((int4)(piVar5));
      if (iVar10 != a5[3]) {
        if ((int4 *)a5[1] != a5) {
          ((int4 *)a5[1])[2] = a5[2];
          *(int4 *)(a5[2] + 4) = a5[1];
          a5[2] = (int4)a5;
          a5[1] = (int4)a5;
        }
        a5[3] = iVar10;
        if (iVar10 != 0) {
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a5 + 4))))((int4)(a5),(int4)(*(int4 *)(*(int4 *)(iVar10 + 0x130) + 4) + 0x130 + iVar10));
        }
      }
      uStack_7c = 0x40240000;
      *a4 = 0x62;
    }
  }
  else {
code_r0x0053df2d:
    iVar10 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar5 + 0x414))))((int4)(piVar5),(int4)(piVar5),(int4)(1));
    if ((iVar10 == 100) && (iVar10 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar5 + 0x414))))((int4)(piVar5),(int4)(piVar5),(int4)(2)), iVar10 < 0x1e)
       ) {
      iVar10 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar5 + 0x84c))))((int4)(piVar5));
      if (iVar10 != a5[3]) {
        piVar8 = (int4 *)a5[1];
joined_r0x0053dfd6:
        if (piVar8 != a5) {
          piVar8[2] = a5[2];
          *(int4 *)(a5[2] + 4) = a5[1];
          a5[2] = (int4)a5;
          a5[1] = (int4)a5;
        }
        a5[3] = iVar10;
        if (iVar10 != 0) {
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a5 + 4))))((int4)(a5),(int4)(*(int4 *)(*(int4 *)(iVar10 + 0x130) + 4) + 0x130 + iVar10));
        }
      }
    }
    else {
      iVar10 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar5 + 0x414))))((int4)(piVar5),(int4)(piVar5),(int4)(9));
      if (iVar10 < 0x4c) {
        iVar10 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar5 + 0x414))))((int4)(piVar5),(int4)(piVar5),(int4)(7));
        if ((iVar10 < 0x4c) ||
           (iVar10 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))(),
           0x4a < (int4)(CONCAT44(iVar10 >> 0x1f,iVar10 >> 2) % 100))) {
          iVar10 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar5 + 0x84c))))((int4)(piVar5));
          if (iVar10 != a5[3]) {
            if ((int4 *)a5[1] != a5) {
              ((int4 *)a5[1])[2] = a5[2];
              *(int4 *)(a5[2] + 4) = a5[1];
              a5[2] = (int4)a5;
              a5[1] = (int4)a5;
            }
            a5[3] = iVar10;
            if (iVar10 != 0) {
              ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a5 + 4))))((int4)(a5),(int4)(*(int4 *)(*(int4 *)(iVar10 + 0x130) + 4) + 0x130 + iVar10));
            }
          }
        }
        else {
          iVar10 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar5 + 0x850))))((int4)(piVar5));
          if (iVar10 != a5[3]) {
            if ((int4 *)a5[1] != a5) {
              ((int4 *)a5[1])[2] = a5[2];
              *(int4 *)(a5[2] + 4) = a5[1];
              a5[2] = (int4)a5;
              a5[1] = (int4)a5;
            }
            a5[3] = iVar10;
            if (iVar10 != 0) {
              ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a5 + 4))))((int4)(a5),(int4)(*(int4 *)(*(int4 *)(iVar10 + 0x130) + 4) + 0x130 + iVar10));
            }
          }
          uStack_7c = 0x3ff80000;
        }
        goto code_r0x0053e0a8;
      }
      iVar10 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar5 + 0x854))))((int4)(piVar5));
      if (iVar10 != a5[3]) {
        piVar8 = (int4 *)a5[1];
        goto joined_r0x0053dfd6;
      }
    }
    uStack_7c = 0x40080000;
  }
code_r0x0053e0a8:
  if (((int4 *)a5[3] != (int4 *)0x0) &&
     (bVar4 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar5 + 0x35c))))((int4)(piVar5),(int4)((int4 *)a5[3]))&0xff)!=0), !bVar4)) {
    piVar8 = (int4 *)DataValue__ctor_4be0f0(aiStack_58,0,0x4b);
    iVar10 = *piVar5;
    iVar11 = 2;
    xStack_c = 5;
    piVar7 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar10 + 0x2ec))))((int4)(piVar5));
    iVar11 = Personality__MatchAttitude_530a80(piVar7,piVar8,iVar11);
    xStack_c = 0xffffffff;
    Allele__dtor(aiStack_58);
    piVar8 = (int4 *)DataValue__ctor_4be0f0(aiStack_58,100,0x4b);
    iVar12 = 7;
    iVar10 = *piVar5;
    xStack_c = 6;
    piVar7 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar10 + 0x2ec))))((int4)(piVar5));
    iVar12 = Personality__MatchAttitude_530a80(piVar7,piVar8,iVar12);
    xStack_c = 0xffffffff;
    Allele__dtor(aiStack_58);
    piVar8 = (int4 *)DataValue__ctor_4be0f0(aiStack_38,100,0x32);
    iVar10 = *piVar5;
    iVar6 = 3;
    xStack_c = 7;
    piVar5 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar10 + 0x2ec))))((int4)(piVar5));
    iVar10 = Personality__MatchAttitude_530a80(piVar5,piVar8,iVar6);
    xStack_c = 0xffffffff;
    Allele__dtor(aiStack_38);
    *unaff_FS_OFFSET = xStack_14;
    return (int4)((float8)(iStack_84 / 3 + iVar10 / 3 + (iVar11 + iVar12) / 2) *
                 F8(B8(uStack_7c) << 0x20));
  }
code_r0x0053dc41:
  *unaff_FS_OFFSET = xStack_14;
  return 0;
}
#undef iStack_84
#undef uStack_7c
#undef iStack_78
#undef piStack_74
#undef piStack_70
#undef xStack_6c
#undef iStack_68
#undef piStack_64
#undef piStack_60
#undef iStack_5c
#undef aiStack_58
#undef aiStack_38
#undef xStack_20
#undef xStack_1c
#undef xStack_18
#undef xStack_14
#undef xStack_10
#undef xStack_c
#undef in_stack_ffffff3c
#undef in_stack_ffffff40
#undef in_stack_ffffff44
#undef in_stack_ffffff48

/* 53e1e0 */
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
void __thiscall GoalGiveGiftSolo__Execute(int4 *this, int4 *a1, int4 *a2);
void __thiscall GoalGiveGiftSolo__Execute(int4 *this, int4 *a1, int4 *a2)

{
  bool bVar1;
  int4 *piVar2;
  int4 iVar3;
  int4 iVar4;
  
  piVar2 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  iVar3 = a2[0xd];
  *(xunknown1 *)((int4)a2 + 0x139) = 1;
  if (iVar3 == 0) {
    bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x35c))))((int4)(piVar2),(int4)((int4 *)a2[5]))&0xff)!=0);
    if (bVar1) {
      a2[0xd] = 5;
      return;
    }
    if (a2[0xf] != 3) {
      bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x358))))((int4)(piVar2),(int4)((int4 *)a2[5]))&0xff)!=0);
      if (bVar1) {
        a2[0xf] = 0;
      }
      else {
        a2[0xf] = 2 - (uint4)(piVar2[0xcc3] != a2[5]);
      }
    }
    switch(a2[0xf]) {
    case 0:
      a2[0x11] = 0x60;
      return;
    case 1:
      goto code_r0x0053e302;
    case 2:
      a2[0x11] = 6;
      a2[0x1a] = a2[10];
      return;
    case 3:
      bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x35c))))((int4)(piVar2),(int4)((int4 *)a2[5]))&0xff)!=0);
      if (bVar1) {
        a2[0xd] = 5;
        return;
      }
      piVar2 = a2 + 0x12;
      a2[0x11] = 0x45;
      iVar3 = a2[5];
      if (iVar3 != a2[0x15]) {
        if ((int4 *)a2[0x13] != piVar2) {
          ((int4 *)a2[0x13])[2] = a2[0x14];
          *(int4 *)(a2[0x14] + 4) = a2[0x13];
          a2[0x14] = (int4)piVar2;
          a2[0x13] = (int4)piVar2;
        }
        a2[0x15] = iVar3;
        if (iVar3 != 0) {
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 4))))((int4)(piVar2),(int4)(*(int4 *)(*(int4 *)(iVar3 + 0x130) + 4) + 0x130 + iVar3))
          ;
        }
      }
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
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 4))))((int4)(piVar2),(int4)(*(int4 *)(*(int4 *)(iVar3 + 0x130) + 4) + 0x130 + iVar3))
          ;
        }
      }
      a2[0x26] = 0;
    default:
      return;
    }
  }
  if (iVar3 == 3) {
    if (a2[0xf] < 2) {
      iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0xc))))((int4)((int4 *)piVar2[0xf54]));
      *(xunknown4 *)(iVar3 + 0x34) = 0;
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x14))))((int4)((int4 *)piVar2[0xf54]));
      return;
    }
    if ((a2[0xf] == 2) &&
       (iVar3 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))(), (int4)(CONCAT44(iVar3 >> 0x1f,iVar3 >> 2) % 100) < 0x32))
    {
      a2[0xf] = 3;
      iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0xc))))((int4)((int4 *)piVar2[0xf54]));
      *(xunknown4 *)(iVar3 + 0x34) = 0;
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x14))))((int4)((int4 *)piVar2[0xf54]));
      return;
    }
  }
  else if (iVar3 != 4) {
    return;
  }
  a2[0xd] = 5;
  return;
code_r0x0053e302:
  iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x39c))))((int4)(piVar2));
  if (((char)iVar3 != '\0') &&
     (iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x330))))((int4)(piVar2),(int4)(a2[5])), (char)iVar3 != '\0')) {
    iVar3 = Get_ShlGlobals();
    iVar4 = 0x53;
    if (*(int4 *)(iVar3 + 0x30) != 0) goto code_r0x0053e338;
  }
  iVar4 = 0x40;
code_r0x0053e338:
  a2[0x11] = iVar4;
  a2[0x1a] = 0;
  a2[0x1b] = 0;
  return;
}
