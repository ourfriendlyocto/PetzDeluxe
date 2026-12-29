#include "petz.h"

/* 511020 */
void __thiscall GoalSinkDrink__dtor(int4 *this);
void __thiscall GoalSinkDrink__dtor(int4 *this)

{
  int4 *piVar1;
  
  *this = A(0x5be880);
  *this = A(0x5b9cc0);
  piVar1 = (int4 *)this[1];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[1] = 0;
  }
  return;
}

/* 511030 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall GoalSinkDrink__ctor(int4 *this, int4 *a1);
int4 __thiscall GoalSinkDrink__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall GoalSinkDrink__Clone(int4 *this)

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
  iVar1 = GoalSinkDrink__ctor(this_00,this);
  *unaff_FS_OFFSET = xStack_c;
  return iVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 54a5f0 */
extern int4 __thiscall Goal__ctor_51ae60(int4 *this, int2 a1, char *a2, bool a3, uint4 a4);
#define pcRam00650c08 (*(char **)A(0x650c08))
int4 __thiscall GoalSinkDrink__ctor_54a5f0(int4 *this);
int4 __thiscall GoalSinkDrink__ctor_54a5f0(int4 *this)

{
  Goal__ctor_51ae60(this,0x4e77,pcRam00650c08,true,0x44454620);
  *this = A(0x5be880);
  *(xunknown1 *)((int4)this + 0x17) = 1;
  return (int4)this;
}
#undef pcRam00650c08

/* 54a620 */
extern int4 __thiscall Goal__ctor(int4 *this, int4 *a1);
int4 __thiscall GoalSinkDrink__ctor(int4 *this, int4 *a1);
int4 __thiscall GoalSinkDrink__ctor(int4 *this, int4 *a1)

{
  Goal__ctor(this,a1);
  *this = A(0x5be880);
  return (int4)this;
}

/* 54a640 */
extern int4 __cdecl Get_EmptySprite(void);
extern int4 __thiscall sub_481e80(int4 *this, int4 a1);
extern int4 __thiscall Personality__MatchAttitude(int4 *this, int4 *a1, int4 *a2);
extern void __thiscall Allele__dtor(int4 *this);
extern void __thiscall XDLink__Detach(int4 *this);
extern int4 __thiscall Personality__MatchAttitude_530a80(int4 *this, int4 *a1, int4 a2);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __thiscall DataValue__ctor_4be0f0(int4 *this, int4 a1, int4 a2);
int4 __thiscall GoalSinkDrink__Filter(int4 *this, int4 *a1, int4 a2, int4 a3, int4 *a4, int4 *a5, int4 *a6, int4 *a7, int4 *a8, int4 *a9);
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
int4 __thiscall GoalSinkDrink__Filter(int4 *this, int4 *a1, int4 a2, int4 a3, int4 *a4, int4 *a5, int4 *a6, int4 *a7, int4 *a8, int4 *a9)

{
  char _stk[108] __attribute__((aligned(4)));

  uint1 uVar1;
  bool bVar2;
  int4 *piVar3;
  int4 iVar4;
  uint1 *puVar5;
  int4 *piVar6;
  int4 *this_00;
  int4 iVar7;
  int4 *piVar8;
  uint1 *puVar9;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 iVar10;
  int4 a2_00;













  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  piVar3 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  if (((((((int2)piVar3[0x1240] == -1) || (*(char *)((int4)this + 0x19) != '\0')) &&
        ((iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar3 + 0x47c))))((int4)(piVar3)), (char)iVar4 == '\0' ||
         (*(char *)((int4)this + 0x1a) != '\0')))) &&
       ((iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar3 + 0x480))))((int4)(piVar3)), (char)iVar4 == '\0' ||
        (*(char *)((int4)this + 0x1b) != '\0')))) && ((a2 == 3 || (a2 == 0)))) &&
     ((((iVar4 = Get_ShlGlobals(), iVar4 == 0 ||
        (iVar4 = Get_ShlGlobals(), *(char *)(iVar4 + 0x2b) == '\0')) &&
       (iVar4 = Get_ShlGlobals(), *(int4 *)(iVar4 + 0x30) != 0)) &&
      (((bVar2 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar3 + 0x7e8))))((int4)(piVar3))&0xff)!=0), bVar2 &&
        (iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar3 + 0x14))))((int4)(piVar3)), (char)iVar4 != '\0')) && (a3 == 0x11)))))) {
    puVar9 = (uint1 *)A(0x64ff78);
    puVar5 = (uint1 *)(a5[3] + 0x3696);
    do {
      uVar1 = *puVar5;
      bVar2 = uVar1 < *puVar9;
      if (uVar1 != *puVar9) {
code_r0x0054a76f:
        iVar4 = (1 - (uint4)bVar2) - (uint4)(bVar2 != 0);
        goto code_r0x0054a774;
      }
      if (uVar1 == 0) break;
      uVar1 = puVar5[1];
      bVar2 = uVar1 < puVar9[1];
      if (uVar1 != puVar9[1]) goto code_r0x0054a76f;
      puVar5 = puVar5 + 2;
      puVar9 = puVar9 + 2;
    } while (uVar1 != 0);
    iVar4 = 0;
code_r0x0054a774:
    if ((iVar4 == 0) && (a5[3] != 0)) {
      piVar8 = (int4 *)a5[3];
      piVar6 = (int4 *)Get_EmptySprite();
      if (piVar8 != piVar6) {
        puVar9 = (uint1 *)A(0x64ff78);
        puVar5 = (uint1 *)((int4)piVar8 + 0x3696);
        do {
          uVar1 = *puVar5;
          bVar2 = uVar1 < *puVar9;
          if (uVar1 != *puVar9) {
code_r0x0054a7c8:
            iVar4 = (1 - (uint4)bVar2) - (uint4)(bVar2 != 0);
            goto code_r0x0054a7cd;
          }
          if (uVar1 == 0) break;
          uVar1 = puVar5[1];
          bVar2 = uVar1 < puVar9[1];
          if (uVar1 != puVar9[1]) goto code_r0x0054a7c8;
          puVar5 = puVar5 + 2;
          puVar9 = puVar9 + 2;
        } while (uVar1 != 0);
        iVar4 = 0;
code_r0x0054a7cd:
        if ((((iVar4 == 0) && (bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x7f0))))((int4)(piVar3),(int4)(piVar8))&0xff)!=0), bVar2)) &&
            (bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x7f4))))((int4)(piVar3),(int4)((int4 *)a5[3]))&0xff)!=0), !bVar2)) &&
           ((a2 != 3 ||
            (iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)a5[3] + 0x1e4))))((int4)((int4 *)a5[3])), (char)iVar4 != '\0')))) {
          iVar4 = Get_EmptySprite();
          piStack_54 = &iStack_5c;
          piStack_58 = &iStack_5c;
          xStack_4 = 0;
          iStack_50 = 0;
          iStack_5c = A(0x5b57ec);
          sub_481e80(&iStack_5c,iVar4);
          iVar4 = a5[3];
          bVar2 = iVar4 != iStack_50;
          xStack_4 = 1;
          if (bVar2) {
            piStack_64 = &iStack_6c;
            piStack_68 = &iStack_6c;
            ((struct{uint4 l:8,h:24;}*)&xStack_4)->h = 0;
            (*(uint1*)((char*)&xStack_4+0)) = 2;
            xStack_4 = 2;
            iStack_60 = 0;
            iStack_6c = A(0x5b57ec);
            sub_481e80(&iStack_6c,iVar4);
            (*(uint1*)((char*)&xStack_4+0)) = 3;
            xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),3);
            piVar6 = (int4 *)DataValue__ctor_4be0f0(aiStack_4c,100,100);
            iVar4 = *piVar3;
            piVar8 = &iStack_6c;
            xStack_4 = 4;
            this_00 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar4 + 0x2ec))))((int4)(piVar3));
            iVar4 = Personality__MatchAttitude(this_00,piVar6,piVar8);
          }
          else {
            iVar4 = 0;
          }
          xStack_4 = 3;
          if (bVar2) {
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
          if (a6[3] == 0) {
            iVar7 = Get_EmptySprite();
            piStack_54 = &iStack_5c;
            piStack_58 = &iStack_5c;
            xStack_4 = 5;
            iStack_50 = 0;
            iStack_5c = A(0x5b57ec);
            sub_481e80(&iStack_5c,iVar7);
            iVar10 = iStack_50;
            iVar7 = a6[3];
            xStack_4 = 6;
            if (iStack_50 != iVar7) {
              if ((int4 *)a6[1] != a6) {
                XDLink__Detach(a6);
              }
              a6[3] = iVar10;
              if (iVar10 != 0) {
                ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a6 + 4))))((int4)(a6),(int4)(*(int4 *)(*(int4 *)(iVar10 + 0x130) + 4) + 0x130 + iVar10))
                ;
              }
            }
            xStack_4 = 0xffffffff;
            iStack_5c = A(0x5a76ac);
            if (piStack_58 != &iStack_5c) {
              XDLink__Detach(&iStack_5c);
            }
          }
          else {
            iVar7 = Get_EmptySprite();
            piStack_64 = &iStack_6c;
            piStack_68 = &iStack_6c;
            xStack_4 = 7;
            iStack_60 = 0;
            iStack_6c = A(0x5b57ec);
            sub_481e80(&iStack_6c,iVar7);
            bVar2 = a6[3] != iStack_60;
            xStack_4 = 0xffffffff;
            if (piStack_68 != &iStack_6c) {
              piStack_68[2] = (int4)piStack_64;
              piStack_64[1] = (int4)piStack_68;
            }
            if (bVar2) goto code_r0x0054ab32;
          }
          iVar7 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
          *a4 = (0x13 < (int4)(CONCAT44(iVar7 >> 0x1f,iVar7 >> 2) % 100)) + 0x62;
          *a7 = 0;
          piVar8 = (int4 *)DataValue__ctor_4be0f0(aiStack_4c,100,0x4b);
          iVar10 = 0xf;
          iVar7 = *piVar3;
          xStack_4 = 8;
          piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar7 + 0x2ec))))((int4)(piVar3));
          iVar10 = Personality__MatchAttitude_530a80(piVar6,piVar8,iVar10);
          xStack_4 = 0xffffffff;
          Allele__dtor(aiStack_4c);
          piVar8 = (int4 *)DataValue__ctor_4be0f0(aiStack_2c,100,0x32);
          iVar7 = *piVar3;
          a2_00 = 5;
          xStack_4 = 9;
          piVar3 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar7 + 0x2ec))))((int4)(piVar3));
          iVar7 = Personality__MatchAttitude_530a80(piVar3,piVar8,a2_00);
          xStack_4 = 0xffffffff;
          Allele__dtor(aiStack_2c);
          iVar4 = iVar4 / 3 + iVar10 + iVar7 / 3;
          goto code_r0x0054ab34;
        }
      }
    }
  }
code_r0x0054ab32:
  iVar4 = 0;
code_r0x0054ab34:
  *unaff_FS_OFFSET = xStack_c;
  return iVar4;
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

/* 54ab50 */
extern int4 __cdecl Get_EmptySprite(void);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
void __thiscall GoalSinkDrink__Execute(int4 *this, int4 *a1, int4 *a2);
void __thiscall GoalSinkDrink__Execute(int4 *this, int4 *a1, int4 *a2)

{
  int4 *piVar1;
  int4 iVar2;
  
  piVar1 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  iVar2 = a2[0xd];
  *(xunknown1 *)((int4)a2 + 0x139) = 0;
  if (iVar2 == 0) {
    *(xunknown1 *)(a2 + 0x4e) = 1;
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar1 + 0x3a0))))((int4)(piVar1),(int4)(-1),(int4)(0x29a));
    a2[0x11] = 5;
    iVar2 = Get_EmptySprite();
    piVar1 = a2 + 0x12;
    if (iVar2 != a2[0x15]) {
      if ((int4 *)a2[0x13] != piVar1) {
        ((int4 *)a2[0x13])[2] = a2[0x14];
        *(int4 *)(a2[0x14] + 4) = a2[0x13];
        a2[0x14] = (int4)piVar1;
        a2[0x13] = (int4)piVar1;
      }
      a2[0x15] = iVar2;
      if (iVar2 != 0) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 4))))((int4)(piVar1),(int4)(*(int4 *)(*(int4 *)(iVar2 + 0x130) + 4) + 0x130 + iVar2));
      }
    }
    a2[0x1a] = 0;
  }
  else if ((2 < iVar2) && (iVar2 < 5)) {
    a2[0xd] = 5;
    return;
  }
  return;
}
