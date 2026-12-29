#include "petz.h"

/* 5110b0 */
void __thiscall GoalSleep__dtor(int4 *this);
void __thiscall GoalSleep__dtor(int4 *this)

{
  int4 *piVar1;
  
  *this = A(0x5be894);
  *this = A(0x5b9cc0);
  piVar1 = (int4 *)this[1];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[1] = 0;
  }
  return;
}

/* 5110c0 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall GoalSleep__ctor(int4 *this, int4 *a1);
int4 __thiscall GoalSleep__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall GoalSleep__Clone(int4 *this)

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
  iVar1 = GoalSleep__ctor(this_00,this);
  *unaff_FS_OFFSET = xStack_c;
  return iVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 54ac10 */
extern int4 __thiscall Goal__ctor_51ae60(int4 *this, int2 a1, char *a2, bool a3, uint4 a4);
#define pcRam00650c0c (*(char **)A(0x650c0c))
int4 __thiscall GoalSleep__ctor_54ac10(int4 *this);
int4 __thiscall GoalSleep__ctor_54ac10(int4 *this)

{
  Goal__ctor_51ae60(this,0x4e78,pcRam00650c0c,true,0x44454620);
  *this = A(0x5be894);
  *(xunknown1 *)((int4)this + 0x19) = 1;
  *(xunknown1 *)((int4)this + 0x1b) = 1;
  this[2] = 1;
  this[3] = 0;
  return (int4)this;
}
#undef pcRam00650c0c

/* 54ac50 */
extern int4 __thiscall Goal__ctor(int4 *this, int4 *a1);
int4 __thiscall GoalSleep__ctor(int4 *this, int4 *a1);
int4 __thiscall GoalSleep__ctor(int4 *this, int4 *a1)

{
  Goal__ctor(this,a1);
  *this = A(0x5be894);
  return (int4)this;
}

/* 54ac70 */
extern void __thiscall XDLink__Detach(int4 *this);
extern int4 __thiscall sub_481e80(int4 *this, int4 a1);
extern int4 __cdecl Get_EmptySprite(void);
extern int4 __thiscall Personality__MatchAttitude(int4 *this, int4 *a1, int4 *a2);
extern void __thiscall Allele__dtor(int4 *this);
extern int4 __thiscall Personality__MatchAttitude_530a80(int4 *this, int4 *a1, int4 a2);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __thiscall DataValue__ctor_4be0f0(int4 *this, int4 a1, int4 a2);
#define iRam0066a860 (*(int4 *)A(0x66a860))
#define piRam0066a85c (*(int4 **)A(0x66a85c))
int4 __thiscall GoalSleep__Filter(int4 *this, int4 *a1, int4 a2, int4 a3, int4 *a4, int4 *a5, int4 *a6, int4 *a7, int4 *a8, int4 *a9);
#define iStack_7c (*(int4 *)(_stk+0))
#define iStack_78 (*(int4 *)(_stk+4))
#define uStack_70 (*(uint4 *)(_stk+12))
#define iStack_6c (*(int4 *)(_stk+16))
#define piStack_68 (*(int4 **)(_stk+20))
#define piStack_64 (*(int4 **)(_stk+24))
#define iStack_60 (*(int4 *)(_stk+28))
#define iStack_5c (*(int4 *)(_stk+32))
#define piStack_58 (*(int4 **)(_stk+36))
#define piStack_54 (*(int4 **)(_stk+40))
#define iStack_50 (*(int4 *)(_stk+44))
#define aiStack_4c (*(int4 (*) [8])(_stk+48))
#define aiStack_2c (*(int4 (*) [8])(_stk+80))
#define xStack_c (*(xunknown4 *)(_stk+112))
#define xStack_8 (*(xunknown4 *)(_stk+116))
#define xStack_4 (*(xunknown4 *)(_stk+120))
int4 __thiscall GoalSleep__Filter(int4 *this, int4 *a1, int4 a2, int4 a3, int4 *a4, int4 *a5, int4 *a6, int4 *a7, int4 *a8, int4 *a9)

{
  char _stk[124] __attribute__((aligned(4)));

  char cVar1;
  char cVar2;
  bool bVar3;
  int4 *piVar4;
  int4 iVar5;
  int4 *this_00;
  int4 *piVar6;
  int4 iVar7;
  int4 *piVar8;
  int4 iVar9;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
















  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  piVar4 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  cVar1 = *(char *)((int4)this + 0x1b);
  cVar2 = *(char *)((int4)this + 0x1a);
  iStack_7c = 0;
  iStack_78 = 0;
  uStack_70 = 0x3ff00000;
  if (((((((int2)piVar4[0x1240] == -1) || (*(char *)((int4)this + 0x19) != '\0')) &&
        ((iVar5 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar4 + 0x47c))))((int4)(piVar4)), (char)iVar5 == '\0' || (cVar2 != '\0'))))
       && (((iVar5 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar4 + 0x480))))((int4)(piVar4)), (char)iVar5 == '\0' || (cVar1 != '\0'))
           && ((a2 == 0 || (a2 == 1)))))) &&
      (iVar5 = Get_ShlGlobals(), *(int4 *)(iVar5 + 0x30) != 0)) &&
     ((piVar8 = (int4 *)a5[3], piVar8 == (int4 *)0x0 ||
      ((iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar8 + 0x18c))))((int4)(piVar8),(int4)(0)), iVar5 != 4 &&
       (iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)a5[3] + 0x18c))))((int4)((int4 *)a5[3]),(int4)(0)), iVar5 != 5)))))) {
    if ((int2)piVar4[0x1240] == -1) {
      piVar8 = (int4 *)a5[3];
      if ((piVar8 == (int4 *)0x0) || (piVar6 = (int4 *)Get_EmptySprite(), piVar8 == piVar6)) {
        iVar5 = Get_EmptySprite();
        piStack_54 = &iStack_5c;
        piStack_58 = &iStack_5c;
        iStack_50 = 0;
        xStack_4 = 2;
        iStack_5c = A(0x5b57ec);
        sub_481e80(&iStack_5c,iVar5);
        xStack_4 = 3;
        sub_481e80(a5,iStack_50);
        xStack_4 = 0xffffffff;
        iStack_5c = A(0x5a76ac);
        if (piStack_58 != &iStack_5c) {
          XDLink__Detach(&iStack_5c);
        }
      }
      else {
        bVar3 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 0x35c))))((int4)(piVar4),(int4)(piVar8))&0xff)!=0);
        if (((bVar3) || (bVar3 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 0x7f0))))((int4)(piVar4),(int4)((int4 *)a5[3]))&0xff)!=0), !bVar3)) ||
           (bVar3 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 0x7f4))))((int4)(piVar4),(int4)((int4 *)a5[3]))&0xff)!=0), bVar3))
        goto code_r0x0054b2c4;
        iVar5 = Get_EmptySprite();
        piStack_54 = &iStack_5c;
        piStack_58 = &iStack_5c;
        iStack_50 = 0;
        xStack_4 = 4;
        iStack_5c = A(0x5b57ec);
        sub_481e80(&iStack_5c,iVar5);
        iVar5 = a5[3];
        bVar3 = iVar5 != iStack_50;
        xStack_4 = 5;
        if (bVar3) {
          piStack_64 = &iStack_6c;
          piStack_68 = &iStack_6c;
          ((struct{uint4 l:8,h:24;}*)&xStack_4)->h = 0;
          (*(uint1*)((char*)&xStack_4+0)) = 6;
          xStack_4 = 6;
          iStack_60 = 0;
          iStack_6c = A(0x5b57ec);
          sub_481e80(&iStack_6c,iVar5);
          (*(uint1*)((char*)&xStack_4+0)) = 7;
          xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),7);
          piVar6 = (int4 *)DataValue__ctor_4be0f0(aiStack_4c,100,100);
          iVar5 = *piVar4;
          piVar8 = &iStack_6c;
          xStack_4 = 8;
          this_00 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar5 + 0x2ec))))((int4)(piVar4));
          iStack_7c = Personality__MatchAttitude(this_00,piVar6,piVar8);
        }
        else {
          iStack_7c = 0;
        }
        xStack_4 = 7;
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
      }
    }
    else {
      iVar5 = 0;
      if (0 < iRam0066a860) {
        piVar8 = piRam0066a85c;
        do {
          if (*(int2 *)(*piVar8 + 0x3694) == (int2)piVar4[0x1240]) {
            iVar5 = piRam0066a85c[iVar5];
            goto code_r0x0054adab;
          }
          iVar5 = iVar5 + 1;
          piVar8 = piVar8 + 1;
        } while (iVar5 < iRam0066a860);
      }
      iVar5 = 0;
code_r0x0054adab:
      piStack_64 = &iStack_6c;
      piStack_68 = &iStack_6c;
      xStack_4 = 0;
      iStack_60 = 0;
      iStack_6c = A(0x5b57ec);
      sub_481e80(&iStack_6c,iVar5);
      xStack_4 = 1;
      sub_481e80(a5,iStack_60);
      xStack_4 = 0xffffffff;
      iStack_6c = A(0x5a76ac);
      if (piStack_68 != &iStack_6c) {
        XDLink__Detach(&iStack_6c);
      }
    }
    if ((a6[3] == 0) || (iVar5 = Get_EmptySprite(), a6[3] == iVar5)) {
      iVar5 = Get_EmptySprite();
      piStack_54 = &iStack_5c;
      piStack_58 = &iStack_5c;
      xStack_4 = 9;
      iStack_50 = 0;
      iStack_5c = A(0x5b57ec);
      sub_481e80(&iStack_5c,iVar5);
      iVar9 = iStack_50;
      iVar5 = a6[3];
      xStack_4 = 10;
      if (iStack_50 != iVar5) {
        if ((int4 *)a6[1] != a6) {
          XDLink__Detach(a6);
        }
        a6[3] = iVar9;
        if (iVar9 != 0) {
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a6 + 4))))((int4)(a6),(int4)(*(int4 *)(*(int4 *)(iVar9 + 0x130) + 4) + 0x130 + iVar9));
        }
      }
      xStack_4 = 0xffffffff;
      iStack_5c = A(0x5a76ac);
      if (piStack_58 != &iStack_5c) {
        XDLink__Detach(&iStack_5c);
      }
      iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar4 + 0x72c))))((int4)(piVar4),(int4)(piVar4),(int4)(0));
      if (iVar5 < 10) {
        iStack_78 = 0x19;
        *a4 = 99;
        *a7 = 1;
        uStack_70 = 0x40240000;
        iVar9 = 0;
      }
      else {
        if (0x1d < iVar5) {
          piVar8 = (int4 *)a5[3];
          piVar6 = (int4 *)Get_EmptySprite();
          if (((piVar8 != piVar6) &&
              (iVar9 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar8 + 0x18c))))((int4)(piVar8),(int4)(8)), 0x4a < iVar9)) &&
             ((iVar9 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)a5[3] + 0x18c))))((int4)((int4 *)a5[3]),(int4)(0x17)), 0x4a < iVar9 &&
              (iVar5 < 0x4b)))) {
            iVar9 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*piVar4 + 0x410))))((int4)(piVar4),(int4)(0),(int4)(100),(int4)(0x19));
            iVar7 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
            if ((int4)(CONCAT44(iVar7 >> 0x1f,iVar7 >> 2) % 100) < iVar9) {
              piVar8 = (int4 *)DataValue__ctor_4be0f0(aiStack_2c,0,100);
              iVar9 = *piVar4;
              iVar7 = 0;
              xStack_4 = 0xb;
              piVar4 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar9 + 0x2ec))))((int4)(piVar4));
              iVar9 = Personality__MatchAttitude_530a80(piVar4,piVar8,iVar7);
              xStack_4 = 0xffffffff;
              Allele__dtor(aiStack_2c);
              if (((((a2 != 0) || (a3 == 0x14)) || (a3 == 5)) || ((a3 == 6 || (a3 == 0x15)))) ||
                 (iVar7 = 0x19, a3 == 4)) {
                iVar7 = 0x4b;
              }
              *a4 = iVar7;
              *a7 = (uint4)(iVar5 < 0x28);
              goto code_r0x0054b299;
            }
          }
          goto code_r0x0054b2c4;
        }
        iStack_78 = 0x19;
        iVar9 = 0;
        *a4 = 0x4b;
        *a7 = 0;
      }
code_r0x0054b299:
      iVar5 = (int4)((float8)(iStack_7c / 3 + iVar9 + iStack_78) * F8(B8(uStack_70) << 0x20));
      goto code_r0x0054b2c6;
    }
  }
code_r0x0054b2c4:
  iVar5 = 0;
code_r0x0054b2c6:
  *unaff_FS_OFFSET = xStack_c;
  return iVar5;
}
#undef iRam0066a860
#undef piRam0066a85c
#undef iStack_7c
#undef iStack_78
#undef uStack_70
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
