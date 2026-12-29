#include "petz.h"

/* 50e200 */
void __thiscall GoalAffectionToCursor__dtor(int4 *this);
void __thiscall GoalAffectionToCursor__dtor(int4 *this)

{
  int4 *piVar1;
  
  *this = A(0x5be40c);
  *this = A(0x5b9cc0);
  piVar1 = (int4 *)this[1];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[1] = 0;
  }
  return;
}

/* 50e210 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall GoalAffectionToCursor__ctor(int4 *this, int4 *a1);
int4 __thiscall GoalAffectionToCursor__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall GoalAffectionToCursor__Clone(int4 *this)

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
  iVar1 = GoalAffectionToCursor__ctor(this_00,this);
  *unaff_FS_OFFSET = xStack_c;
  return iVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 536880 */
extern int4 __thiscall Goal__ctor_51ae60(int4 *this, int2 a1, char *a2, bool a3, uint4 a4);
#define pcRam00650abc (*(char **)A(0x650abc))
int4 __thiscall GoalAffectionToCursor__ctor_536880(int4 *this);
int4 __thiscall GoalAffectionToCursor__ctor_536880(int4 *this)

{
  Goal__ctor_51ae60(this,0x4e24,pcRam00650abc,true,0x44454620);
  *this = A(0x5be40c);
  *(xunknown1 *)((int4)this + 0x19) = 1;
  return (int4)this;
}
#undef pcRam00650abc

/* 5368b0 */
extern int4 __thiscall Goal__ctor(int4 *this, int4 *a1);
int4 __thiscall GoalAffectionToCursor__ctor(int4 *this, int4 *a1);
int4 __thiscall GoalAffectionToCursor__ctor(int4 *this, int4 *a1)

{
  Goal__ctor(this,a1);
  *this = A(0x5be40c);
  return (int4)this;
}

/* 5368d0 */
extern int4 __cdecl Get_EmptySprite(void);
extern int4 __thiscall sub_481e80(int4 *this, int4 a1);
extern void __thiscall XDLink__Detach(int4 *this);
extern int4 __cdecl Get_g_CursorSprite(void);
extern int4 __thiscall Personality__MatchAttitude(int4 *this, int4 *a1, int4 *a2);
extern void __thiscall Allele__dtor(int4 *this);
extern int4 __thiscall Personality__MatchAttitude_530a80(int4 *this, int4 *a1, int4 a2);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __thiscall DataValue__ctor_4be0f0(int4 *this, int4 a1, int4 a2);
int4 __thiscall GoalAffectionToCursor__Filter(int4 *this, int4 *a1, int4 a2, int4 a3, int4 *a4, int4 *a5, int4 *a6, int4 *a7, int4 *a8, int4 *a9);
#define iStack_6c (*(int4 *)(_stk+0))
#define piStack_68 (*(int4 **)(_stk+4))
#define piStack_64 (*(int4 **)(_stk+8))
#define iStack_60 (*(int4 *)(_stk+12))
#define iStack_5c (*(int4 *)(_stk+16))
#define piStack_58 (*(int4 **)(_stk+20))
#define piStack_54 (*(int4 **)(_stk+24))
#define iStack_50 (*(int4 *)(_stk+28))
#define aiStack_4c (*(int4 (*) [8])(_stk+32))
#define aiStack_2c (*(int4 (*) [8])(_stk+64))
#define xStack_c (*(xunknown4 *)(_stk+96))
#define xStack_8 (*(xunknown4 *)(_stk+100))
#define xStack_4 (*(xunknown4 *)(_stk+104))
int4 __thiscall GoalAffectionToCursor__Filter(int4 *this, int4 *a1, int4 a2, int4 a3, int4 *a4, int4 *a5, int4 *a6, int4 *a7, int4 *a8, int4 *a9)

{
  char _stk[108] __attribute__((aligned(4)));

  char cVar1;
  char cVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  int4 *piVar6;
  int4 iVar7;
  int4 *this_00;
  int4 *piVar8;
  int4 *piVar9;
  int4 iVar10;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 iVar11;
  int4 iVar12;
  int4 iVar13;
  int4 a2_00;













  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  bVar4 = false;
  bVar3 = false;
  piVar6 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  cVar1 = *(char *)((int4)this + 0x1b);
  cVar2 = *(char *)((int4)this + 0x1a);
  if (((int2)piVar6[0x1240] == -1) || (*(char *)((int4)this + 0x19) != '\0')) {
    iVar7 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar6 + 0x47c))))((int4)(piVar6));
    if (((char)iVar7 == '\0') || (cVar2 != '\0')) {
      iVar7 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar6 + 0x480))))((int4)(piVar6));
      if ((((char)iVar7 == '\0') || (cVar1 != '\0')) && ((a2 == 0 || ((a2 == 2 || (a2 == 3)))))) {
        iVar7 = Get_ShlGlobals();
        if (iVar7 != 0) {
          iVar7 = Get_ShlGlobals();
          if (*(char *)(iVar7 + 0x2b) != '\0') goto code_r0x00536b15;
        }
        iVar7 = Get_ShlGlobals();
        if (*(int4 *)(iVar7 + 0x30) != 0) {
          bVar5 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar6 + 0x7e8))))((int4)(piVar6))&0xff)!=0);
          if (bVar5) {
            piVar8 = (int4 *)a5[3];
            if (piVar8 == (int4 *)0x0) {
code_r0x005369f5:
              if (a5[3] != 0) {
                iVar7 = Get_EmptySprite();
                if (a5[3] != iVar7) goto code_r0x00536b15;
              }
              iVar7 = Get_EmptySprite();
              piStack_54 = &iStack_5c;
              piStack_58 = &iStack_5c;
              xStack_4 = 0;
              iStack_50 = 0;
              iStack_5c = A(0x5b57ec);
              sub_481e80(&iStack_5c,iVar7);
              xStack_4 = 1;
              sub_481e80(a5,iStack_50);
              xStack_4 = 0xffffffff;
              iStack_5c = A(0x5a76ac);
              if (piStack_58 != &iStack_5c) {
                XDLink__Detach(&iStack_5c);
              }
              if (a6[3] == 0) {
code_r0x00536b2c:
                iVar7 = Get_g_CursorSprite();
                piStack_54 = &iStack_5c;
                piStack_58 = &iStack_5c;
                xStack_4 = 2;
                iStack_50 = 0;
                iStack_5c = A(0x5b57ec);
                sub_481e80(&iStack_5c,iVar7);
                xStack_4 = 3;
                sub_481e80(a6,iStack_50);
                xStack_4 = 0xffffffff;
                iStack_5c = A(0x5a76ac);
                if (piStack_58 != &iStack_5c) {
                  XDLink__Detach(&iStack_5c);
                }
              }
              else {
                iVar7 = Get_EmptySprite();
                if (a6[3] == iVar7) goto code_r0x00536b2c;
                iVar7 = Get_g_CursorSprite();
                piStack_54 = &iStack_5c;
                piStack_58 = &iStack_5c;
                xStack_4 = 4;
                iStack_50 = 0;
                iStack_5c = A(0x5b57ec);
                sub_481e80(&iStack_5c,iVar7);
                bVar5 = a6[3] != iStack_50;
                xStack_4 = 0xffffffff;
                iStack_5c = A(0x5a76ac);
                if (piStack_58 != &iStack_5c) {
                  XDLink__Detach(&iStack_5c);
                }
                if (bVar5) goto code_r0x00536b15;
              }
              bVar5 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar6 + 0x7f0))))((int4)(piVar6),(int4)((int4 *)a6[3]))&0xff)!=0);
              if (bVar5) {
                bVar5 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar6 + 0x7f4))))((int4)(piVar6),(int4)((int4 *)a6[3]))&0xff)!=0);
                if (!bVar5) {
                  iVar7 = Get_EmptySprite();
                  piStack_54 = &iStack_5c;
                  piStack_58 = &iStack_5c;
                  xStack_4 = 5;
                  iStack_50 = 0;
                  iStack_5c = A(0x5b57ec);
                  sub_481e80(&iStack_5c,iVar7);
                  iVar7 = a5[3];
                  xStack_4 = 6;
                  if (iVar7 == iStack_50) {
                    iVar7 = 0;
                  }
                  else {
                    piStack_64 = &iStack_6c;
                    piStack_68 = &iStack_6c;
                    ((struct{uint4 l:8,h:24;}*)&xStack_4)->h = 0;
                    (*(uint1*)((char*)&xStack_4+0)) = 7;
                    xStack_4 = 7;
                    iStack_60 = 0;
                    iStack_6c = A(0x5b57ec);
                    if (iVar7 != 0) {
                      iStack_60 = iVar7;
                      ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5b57f0)))((int4)(&iStack_6c),(int4)(*(int4 *)(*(int4 *)(iVar7 + 0x130) + 4) + 0x130 + iVar7))
                      ;
                    }
                    (*(uint1*)((char*)&xStack_4+0)) = 8;
                    xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),8);
                    piVar9 = (int4 *)DataValue__ctor_4be0f0(aiStack_4c,100,100);
                    bVar4 = true;
                    bVar3 = true;
                    iVar7 = *piVar6;
                    piVar8 = &iStack_6c;
                    xStack_4 = 9;
                    this_00 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar7 + 0x2ec))))((int4)(piVar6));
                    iVar7 = Personality__MatchAttitude(this_00,piVar9,piVar8);
                  }
                  xStack_4 = 8;
                  if (bVar4) {
                    Allele__dtor(aiStack_4c);
                  }
                  if ((bVar3) && (piStack_68 != &iStack_6c)) {
                    piStack_68[2] = (int4)piStack_64;
                    piStack_64[1] = (int4)piStack_68;
                  }
                  xStack_4 = 0xffffffff;
                  if (piStack_58 != &iStack_5c) {
                    piStack_58[2] = (int4)piStack_54;
                    piStack_54[1] = (int4)piStack_58;
                  }
                  *a4 = 0x4b;
                  piVar8 = (int4 *)DataValue__ctor_4be0f0(aiStack_4c,0,0x96);
                  iVar10 = *piVar6;
                  iVar11 = 2;
                  xStack_4 = 10;
                  piVar9 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar10 + 0x2ec))))((int4)(piVar6));
                  iVar11 = Personality__MatchAttitude_530a80(piVar9,piVar8,iVar11);
                  xStack_4 = 0xffffffff;
                  Allele__dtor(aiStack_4c);
                  piVar8 = (int4 *)DataValue__ctor_4be0f0(aiStack_4c,100,0x4b);
                  iVar12 = 7;
                  iVar10 = *piVar6;
                  xStack_4 = 0xb;
                  piVar9 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar10 + 0x2ec))))((int4)(piVar6));
                  iVar12 = Personality__MatchAttitude_530a80(piVar9,piVar8,iVar12);
                  xStack_4 = 0xffffffff;
                  Allele__dtor(aiStack_4c);
                  piVar8 = (int4 *)DataValue__ctor_4be0f0(aiStack_4c,100,0x32);
                  iVar10 = *piVar6;
                  iVar13 = 3;
                  xStack_4 = 0xc;
                  piVar9 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar10 + 0x2ec))))((int4)(piVar6));
                  iVar13 = Personality__MatchAttitude_530a80(piVar9,piVar8,iVar13);
                  xStack_4 = 0xffffffff;
                  Allele__dtor(aiStack_4c);
                  piVar8 = (int4 *)DataValue__ctor_4be0f0(aiStack_2c,100,0x32);
                  a2_00 = 9;
                  iVar10 = *piVar6;
                  xStack_4 = 0xd;
                  piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar10 + 0x2ec))))((int4)(piVar6));
                  iVar10 = Personality__MatchAttitude_530a80(piVar6,piVar8,a2_00);
                  xStack_4 = 0xffffffff;
                  Allele__dtor(aiStack_2c);
                  iVar7 = (iVar11 + iVar12) / 2 + iVar7 / 3 + (iVar13 + iVar10) / 6;
                  goto code_r0x00536b17;
                }
              }
            }
            else {
              iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar8 + 0x18c))))((int4)(piVar8),(int4)(0));
              if (iVar7 != 4) {
                iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)a5[3] + 0x18c))))((int4)((int4 *)a5[3]),(int4)(0));
                if (iVar7 != 5) goto code_r0x005369f5;
              }
            }
          }
        }
      }
    }
  }
code_r0x00536b15:
  iVar7 = 0;
code_r0x00536b17:
  piVar6 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);   /* DELUXE: the variable has become something else on the way */
  /* Keep the game's mood/availability veto. A willing cat can greet the hand. */
  if(iVar7>0 && iVar7<88 && piVar6 &&
    ((int4(__thiscall*)(int4*,int4))(*(int4*)(*piVar6+0x18c)))(piVar6,1)==0)
    iVar7+=((88-iVar7)*2)/3;
  *unaff_FS_OFFSET = xStack_c;
  return iVar7;
}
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

/* 536e40 */
extern int4 __cdecl Get_g_CursorSprite(void);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
#define pcRam005a73a8 (*(code **)A(0x5a73a8))
void __thiscall GoalAffectionToCursor__Execute(int4 *this, int4 *a1, int4 *a2);
void __thiscall GoalAffectionToCursor__Execute(int4 *this, int4 *a1, int4 *a2)

{
  code *pcVar1;
  int4 *piVar2;
  int4 iVar3;
  int4 iVar4;
  
  piVar2 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  iVar3 = a2[0xd];
  *(xunknown1 *)((int4)a2 + 0x139) = 1;
  if (iVar3 == 0) {
    *(xunknown1 *)(a2 + 0x4e) = 1;
    iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x410))))((int4)(piVar2),(int4)(0),(int4)(0),(int4)(0x19));
    pcVar1 = pcRam005a73a8;
    iVar4 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    if ((int4)(CONCAT44(iVar4 >> 0x1f,iVar4 >> 2) % 100) < iVar3) {
      iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x410))))((int4)(piVar2),(int4)(1),(int4)(0),(int4)(0x19));
      iVar4 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
      if ((int4)(CONCAT44(iVar4 >> 0x1f,iVar4 >> 2) % 100) < iVar3) {
        a2[0x11] = 0x53;
        a2[0x1a] = 0;
        a2[0x1b] = 0;
        iVar3 = Get_g_CursorSprite();
        piVar2 = a2 + 0x12;
        if (iVar3 != a2[0x15]) {
          if ((int4 *)a2[0x13] != piVar2) {
            ((int4 *)a2[0x13])[2] = a2[0x14];
            *(int4 *)(a2[0x14] + 4) = a2[0x13];
            a2[0x14] = (int4)piVar2;
            a2[0x13] = (int4)piVar2;
          }
          a2[0x15] = iVar3;
          if (iVar3 != 0) {
            ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 4))))((int4)(piVar2),(int4)(*(int4 *)(*(int4 *)(iVar3 + 0x130) + 4) + 0x130 + iVar3));
          }
        }
        piVar2 = a2 + 2;
        if (iVar3 == a2[5]) {
          return;
        }
        if ((int4 *)a2[3] != piVar2) {
          ((int4 *)a2[3])[2] = a2[4];
          *(int4 *)(a2[4] + 4) = a2[3];
          a2[4] = (int4)piVar2;
          a2[3] = (int4)piVar2;
        }
        a2[5] = iVar3;
        if (iVar3 == 0) {
          return;
        }
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 4))))((int4)(piVar2),(int4)(*(int4 *)(*(int4 *)(iVar3 + 0x130) + 4) + 0x130 + iVar3));
        return;
      }
    }
    iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x18c))))((int4)(piVar2),(int4)(1));
    if (iVar3 == 1) {
      iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x410))))((int4)(piVar2),(int4)(9),(int4)(0),(int4)(0x32));
      iVar4 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
      if ((int4)(CONCAT44(iVar4 >> 0x1f,iVar4 >> 2) % 100) < iVar3) {
        a2[0x11] = 0x6b;
        return;
      }
    }
    a2[0x11] = 2;
  }
  else if ((2 < iVar3) && (iVar3 < 5)) {
    a2[0xd] = 5;
    return;
  }
  return;
}
#undef pcRam005a73a8
