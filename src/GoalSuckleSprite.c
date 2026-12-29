#include "petz.h"

/* 511890 */
void __thiscall GoalSuckleSprite__dtor(int4 *this);
void __thiscall GoalSuckleSprite__dtor(int4 *this)

{
  int4 *piVar1;
  
  *this = A(0x5be9ac);
  *this = A(0x5b9cc0);
  piVar1 = (int4 *)this[1];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[1] = 0;
  }
  return;
}

/* 5118a0 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall GoalSuckleSprite__ctor(int4 *this, int4 *a1);
int4 __thiscall GoalSuckleSprite__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall GoalSuckleSprite__Clone(int4 *this)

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
  iVar1 = GoalSuckleSprite__ctor(this_00,this);
  *unaff_FS_OFFSET = xStack_c;
  return iVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 54eb70 */
extern int4 __thiscall Goal__ctor_51ae60(int4 *this, int2 a1, char *a2, bool a3, uint4 a4);
#define pcRam00650c44 (*(char **)A(0x650c44))
int4 __thiscall GoalSuckleSprite__ctor_54eb70(int4 *this);
int4 __thiscall GoalSuckleSprite__ctor_54eb70(int4 *this)

{
  Goal__ctor_51ae60(this,0x4e84,pcRam00650c44,true,0x44454620);
  *this = A(0x5be9ac);
  *(xunknown1 *)((int4)this + 0x19) = 1;
  *(xunknown1 *)((int4)this + 0x1b) = 1;
  *(xunknown1 *)((int4)this + 0x1a) = 1;
  return (int4)this;
}
#undef pcRam00650c44

/* 54eba0 */
extern int4 __thiscall Goal__ctor(int4 *this, int4 *a1);
int4 __thiscall GoalSuckleSprite__ctor(int4 *this, int4 *a1);
int4 __thiscall GoalSuckleSprite__ctor(int4 *this, int4 *a1)

{
  Goal__ctor(this,a1);
  *this = A(0x5be9ac);
  return (int4)this;
}

/* 54ebc0 */
extern int4 __cdecl Get_EmptySprite(void);
extern int4 __thiscall sub_481e80(int4 *this, int4 a1);
extern int4 __thiscall Personality__MatchAttitude(int4 *this, int4 *a1, int4 *a2);
extern void __thiscall Allele__dtor(int4 *this);
extern void __thiscall XDLink__Detach(int4 *this);
extern int4 __cdecl Get_g_CursorSprite(void);
extern void __thiscall Personality__GetSpriteAttitude(int4 *this, int4 a1, int4 *a2);
extern bool __thiscall Allele__HasState(int4 *this, int4 a1);
extern int4 __thiscall Personality__MatchAttitude_530a80(int4 *this, int4 *a1, int4 a2);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __thiscall DataValue__ctor_4be0f0(int4 *this, int4 a1, int4 a2);
extern int4 __cdecl PetzInfo__GetAdultAge(void);
extern int4 __thiscall DataValue__ctor_4be090(int4 *this);
int4 __thiscall GoalSuckleSprite__Filter(int4 *this, int4 *a1, int4 a2, int4 a3, int4 *a4, int4 *a5, int4 *a6, int4 *a7, int4 *a8, int4 *a9);
#define iStack_94 (*(int4 *)(_stk+0))
#define piStack_90 (*(int4 **)(_stk+4))
#define piStack_8c (*(int4 **)(_stk+8))
#define iStack_88 (*(int4 *)(_stk+12))
#define iStack_84 (*(int4 *)(_stk+16))
#define piStack_80 (*(int4 **)(_stk+20))
#define piStack_7c (*(int4 **)(_stk+24))
#define iStack_78 (*(int4 *)(_stk+28))
#define iStack_74 (*(int4 *)(_stk+32))
#define iStack_70 (*(int4 *)(_stk+36))
#define aiStack_6c (*(int4 (*) [8])(_stk+40))
#define aiStack_4c (*(int4 (*) [8])(_stk+72))
#define aiStack_2c (*(int4 (*) [8])(_stk+104))
#define xStack_c (*(xunknown4 *)(_stk+136))
#define xStack_8 (*(xunknown4 *)(_stk+140))
#define xStack_4 (*(xunknown4 *)(_stk+144))
int4 __thiscall GoalSuckleSprite__Filter(int4 *this, int4 *a1, int4 a2, int4 a3, int4 *a4, int4 *a5, int4 *a6, int4 *a7, int4 *a8, int4 *a9)

{
  char _stk[148] __attribute__((aligned(4)));

  char cVar1;
  char cVar2;
  char cVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  int4 *piVar7;
  int4 iVar8;
  int4 *piVar9;
  int4 *piVar10;
  int4 iVar11;
  int4 iVar12;
  int4 iVar13;
  int4 *piVar14;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 iVar15;
















  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  piVar7 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  cVar1 = *(char *)((int4)this + 0x1b);
  cVar2 = *(char *)((int4)this + 0x1a);
  cVar3 = *(char *)((int4)this + 0x19);
  iStack_70 = 0;
  if ((((((int2)piVar7[0x1240] == -1) || (cVar3 != '\0')) &&
       ((iVar8 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar7 + 0x47c))))((int4)(piVar7)), (char)iVar8 == '\0' || (cVar2 != '\0'))))
      && (((((iVar8 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar7 + 0x480))))((int4)(piVar7)), (char)iVar8 == '\0' || (cVar1 != '\0')
             ) && (a2 == 0)) &&
           ((iVar8 = Get_ShlGlobals(), iVar8 == 0 ||
            (iVar8 = Get_ShlGlobals(), *(char *)(iVar8 + 0x2b) == '\0')))) &&
          (iVar8 = Get_ShlGlobals(), *(int4 *)(iVar8 + 0x30) != 0)))) &&
     ((((piVar14 = (int4 *)a5[3], piVar14 == (int4 *)0x0 ||
        ((iVar8 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar14 + 0x18c))))((int4)(piVar14),(int4)(0)), iVar8 != 4 &&
         (iVar8 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)a5[3] + 0x18c))))((int4)((int4 *)a5[3]),(int4)(0)), iVar8 != 5)))) &&
       (a3 == 0x14)) &&
      ((((piVar14 = (int4 *)a5[3], piVar14 != (int4 *)0x0 &&
         (piVar9 = (int4 *)Get_EmptySprite(), piVar14 != piVar9)) &&
        (bVar5 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar7 + 0x35c))))((int4)(piVar7),(int4)(piVar14))&0xff)!=0), !bVar5)) &&
       ((iVar8 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)a5[3] + 0x18c))))((int4)((int4 *)a5[3]),(int4)(2)), iVar8 == 0x12 &&
        (bVar5 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar7 + 0x7f0))))((int4)(piVar7),(int4)((int4 *)a5[3]))&0xff)!=0), bVar5)))))))) {
    iVar8 = Get_EmptySprite();
    piStack_7c = &iStack_84;
    piStack_80 = &iStack_84;
    xStack_4 = 0;
    iStack_78 = 0;
    iStack_84 = A(0x5b57ec);
    sub_481e80(&iStack_84,iVar8);
    iVar8 = a5[3];
    bVar5 = iVar8 != iStack_78;
    xStack_4 = 1;
    if (bVar5) {
      piStack_8c = &iStack_94;
      piStack_90 = &iStack_94;
      ((struct{uint4 l:8,h:24;}*)&xStack_4)->h = 0;
      (*(uint1*)((char*)&xStack_4+0)) = 2;
      xStack_4 = 2;
      iStack_88 = 0;
      iStack_94 = A(0x5b57ec);
      sub_481e80(&iStack_94,iVar8);
      (*(uint1*)((char*)&xStack_4+0)) = 3;
      xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),3);
      piVar9 = (int4 *)DataValue__ctor_4be0f0(aiStack_6c,100,100);
      iVar8 = *piVar7;
      piVar14 = &iStack_94;
      xStack_4 = 4;
      piVar10 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar8 + 0x2ec))))((int4)(piVar7));
      iStack_74 = Personality__MatchAttitude(piVar10,piVar9,piVar14);
    }
    else {
      iStack_74 = 0;
    }
    xStack_4 = 3;
    if (bVar5) {
      Allele__dtor(aiStack_6c);
      iStack_94 = A(0x5a76ac);
      if (piStack_90 != &iStack_94) {
        XDLink__Detach(&iStack_94);
      }
    }
    bVar4 = false;
    bVar5 = false;
    xStack_4 = 0xffffffff;
    iStack_84 = A(0x5a76ac);
    if (piStack_80 != &iStack_84) {
      XDLink__Detach(&iStack_84);
    }
    if (a6[3] != 0) {
      piVar9 = (int4 *)Get_EmptySprite();
      piVar14 = (int4 *)a6[3];
      if (((piVar14 != piVar9) && (piVar9 = (int4 *)Get_g_CursorSprite(), piVar14 == piVar9)) &&
         ((bVar6 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar7 + 0x7f0))))((int4)(piVar7),(int4)(piVar14))&0xff)!=0), bVar6 &&
          (bVar6 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar7 + 0x7f4))))((int4)(piVar7),(int4)((int4 *)a6[3]))&0xff)!=0), !bVar6)))) {
        iVar8 = Get_EmptySprite();
        piStack_8c = &iStack_94;
        piStack_90 = &iStack_94;
        xStack_4 = 5;
        iStack_88 = 0;
        iStack_94 = A(0x5b57ec);
        if (iVar8 != 0) {
          iStack_88 = iVar8;
          ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5b57f0)))((int4)(&iStack_94),(int4)(*(int4 *)(*(int4 *)(iVar8 + 0x130) + 4) + 0x130 + iVar8))
          ;
        }
        iVar8 = a6[3];
        xStack_4 = 6;
        if (iVar8 == iStack_88) {
          iVar8 = 0;
        }
        else {
          piStack_7c = &iStack_84;
          piStack_80 = &iStack_84;
          ((struct{uint4 l:8,h:24;}*)&xStack_4)->h = 0;
          (*(uint1*)((char*)&xStack_4+0)) = 7;
          xStack_4 = 7;
          iStack_78 = 0;
          iStack_84 = A(0x5b57ec);
          if (iVar8 != 0) {
            iStack_78 = iVar8;
            ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5b57f0)))((int4)(&iStack_84),(int4)(*(int4 *)(*(int4 *)(iVar8 + 0x130) + 4) + 0x130 + iVar8));
          }
          (*(uint1*)((char*)&xStack_4+0)) = 8;
          xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),8);
          piVar9 = (int4 *)DataValue__ctor_4be0f0(aiStack_6c,100,100);
          bVar4 = true;
          bVar5 = true;
          iVar8 = *piVar7;
          piVar14 = &iStack_84;
          xStack_4 = 9;
          piVar10 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar8 + 0x2ec))))((int4)(piVar7));
          iVar8 = Personality__MatchAttitude(piVar10,piVar9,piVar14);
        }
        xStack_4 = 8;
        if (bVar5) {
          Allele__dtor(aiStack_6c);
        }
        if ((bVar4) && (piStack_80 != &iStack_84)) {
          piStack_80[2] = (int4)piStack_7c;
          piStack_7c[1] = (int4)piStack_80;
        }
        xStack_4 = 0xffffffff;
        if (piStack_90 != &iStack_94) {
          piStack_90[2] = (int4)piStack_8c;
          piStack_8c[1] = (int4)piStack_90;
        }
        *a4 = 0x62;
        iVar11 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar7 + 0x72c))))((int4)(piVar7),(int4)(piVar7),(int4)(8));
        iVar12 = PetzInfo__GetAdultAge();
        bVar5 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar7 + 0x7f4))))((int4)(piVar7),(int4)((int4 *)a5[3]))&0xff)!=0);
        iVar13 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar7 + 0x414))))((int4)(piVar7),(int4)(piVar7),(int4)(0));
        if ((iVar13 < 0x1f) &&
           (iVar13 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar7 + 0x414))))((int4)(piVar7),(int4)(piVar7),(int4)(2)), iVar13 < 0x1f)) {
          iVar13 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar7 + 0x414))))((int4)(piVar7),(int4)(piVar7),(int4)(1));
          bVar4 = true;
          if (iVar13 < 0x46) goto code_r0x0054f0b4;
        }
        else {
code_r0x0054f0b4:
          bVar4 = false;
        }
        DataValue__ctor_4be090(aiStack_4c);
        iVar13 = *piVar7;
        piVar14 = aiStack_4c;
        iVar15 = 7;
        xStack_4 = 10;
        piVar9 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar13 + 0x2ec))))((int4)(piVar7));
        Personality__GetSpriteAttitude(piVar9,iVar15,piVar14);
        bVar6 = Allele__HasState(aiStack_4c,4);
        if (((iVar11 <= iVar12) || (bVar4)) || (bVar6)) {
          iVar12 = 500;
          iVar11 = 0;
        }
        else {
          if (bVar5) {
            xStack_4 = 0xffffffff;
            Allele__dtor(aiStack_4c);
            goto code_r0x0054f129;
          }
          piVar14 = (int4 *)DataValue__ctor_4be0f0(aiStack_6c,0,0x19);
          iVar12 = 0;
          iVar11 = *piVar7;
          (*(uint1*)((char*)&xStack_4+0)) = 0xb;
          (*(uint1*)((char*)&xStack_4+0)) = 0xb;
          piVar9 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar11 + 0x2ec))))((int4)(piVar7));
          iVar12 = Personality__MatchAttitude_530a80(piVar9,piVar14,iVar12);
          (*(uint1*)((char*)&xStack_4+0)) = 10;
          (*(uint1*)((char*)&xStack_4+0)) = 10;
          Allele__dtor(aiStack_6c);
          piVar14 = (int4 *)DataValue__ctor_4be0f0(aiStack_6c,0,0x19);
          iVar11 = *piVar7;
          iVar13 = 2;
          (*(uint1*)((char*)&xStack_4+0)) = 0xc;
          (*(uint1*)((char*)&xStack_4+0)) = 0xc;
          piVar9 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar11 + 0x2ec))))((int4)(piVar7));
          iVar13 = Personality__MatchAttitude_530a80(piVar9,piVar14,iVar13);
          (*(uint1*)((char*)&xStack_4+0)) = 10;
          (*(uint1*)((char*)&xStack_4+0)) = 10;
          Allele__dtor(aiStack_6c);
          piVar14 = (int4 *)DataValue__ctor_4be0f0(aiStack_2c,100,0x19);
          iVar15 = 1;
          iVar11 = *piVar7;
          (*(uint1*)((char*)&xStack_4+0)) = 0xd;
          (*(uint1*)((char*)&xStack_4+0)) = 0xd;
          piVar7 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar11 + 0x2ec))))((int4)(piVar7));
          iVar11 = Personality__MatchAttitude_530a80(piVar7,piVar14,iVar15);
          (*(uint1*)((char*)&xStack_4+0)) = 10;
          xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),10);
          Allele__dtor(aiStack_2c);
          iVar11 = (iVar12 + iVar13 + iVar11) / 3;
          iVar12 = iStack_70;
        }
        xStack_4 = 0xffffffff;
        iVar12 = iStack_74 / 3 + iVar11 + iVar8 / 3 + iVar12;
        Allele__dtor(aiStack_4c);
        goto code_r0x0054f12b;
      }
    }
  }
code_r0x0054f129:
  iVar12 = 0;
code_r0x0054f12b:
  *unaff_FS_OFFSET = xStack_c;
  return iVar12;
}
#undef iStack_94
#undef piStack_90
#undef piStack_8c
#undef iStack_88
#undef iStack_84
#undef piStack_80
#undef piStack_7c
#undef iStack_78
#undef iStack_74
#undef iStack_70
#undef aiStack_6c
#undef aiStack_4c
#undef aiStack_2c
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 54f260 */
void __thiscall GoalSuckleSprite__Execute(int4 *this, int4 *a1, int4 *a2);
void __thiscall GoalSuckleSprite__Execute(int4 *this, int4 *a1, int4 *a2)

{
  int4 iVar1;
  
  iVar1 = a2[0xd];
  *(xunknown1 *)((int4)a2 + 0x139) = 0;
  if (iVar1 == 0) {
    a2[0x11] = 0x5e;
  }
  else if ((2 < iVar1) && (iVar1 < 5)) {
    a2[0xd] = 5;
    return;
  }
  return;
}
