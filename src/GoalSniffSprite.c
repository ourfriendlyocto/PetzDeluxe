#include "petz.h"

/* 5112f0 */
void __thiscall GoalSniffSprite__dtor(int4 *this);
void __thiscall GoalSniffSprite__dtor(int4 *this)

{
  int4 *piVar1;
  
  *this = A(0x5be8e4);
  *this = A(0x5b9cc0);
  piVar1 = (int4 *)this[1];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[1] = 0;
  }
  return;
}

/* 511300 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall GoalSniffSprite__ctor(int4 *this, int4 *a1);
int4 __thiscall GoalSniffSprite__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall GoalSniffSprite__Clone(int4 *this)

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
  iVar1 = GoalSniffSprite__ctor(this_00,this);
  *unaff_FS_OFFSET = xStack_c;
  return iVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 54bfd0 */
extern int4 __thiscall Goal__ctor_51ae60(int4 *this, int2 a1, char *a2, bool a3, uint4 a4);
#define pcRam00650c1c (*(char **)A(0x650c1c))
int4 __thiscall GoalSniffSprite__ctor_54bfd0(int4 *this);
int4 __thiscall GoalSniffSprite__ctor_54bfd0(int4 *this)

{
  Goal__ctor_51ae60(this,0x4e7c,pcRam00650c1c,true,0x44454620);
  *this = A(0x5be8e4);
  *(xunknown1 *)((int4)this + 0x1b) = 1;
  return (int4)this;
}
#undef pcRam00650c1c

/* 54c000 */
extern int4 __thiscall Goal__ctor(int4 *this, int4 *a1);
int4 __thiscall GoalSniffSprite__ctor(int4 *this, int4 *a1);
int4 __thiscall GoalSniffSprite__ctor(int4 *this, int4 *a1)

{
  Goal__ctor(this,a1);
  *this = A(0x5be8e4);
  return (int4)this;
}

/* 54c020 */
extern int4 __thiscall sub_481e80(int4 *this, int4 a1);
extern int4 __cdecl Get_EmptySprite(void);
extern void __thiscall XDLink__Detach(int4 *this);
extern int4 __thiscall Personality__MatchAttitude(int4 *this, int4 *a1, int4 *a2);
extern void __thiscall Allele__dtor(int4 *this);
extern int4 __cdecl Get_g_CursorSprite(void);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __thiscall DataValue__ctor_4be0f0(int4 *this, int4 a1, int4 a2);
#define piRam0066a820 (*(int4 **)A(0x66a820))
int4 __thiscall GoalSniffSprite__Filter(int4 *this, int4 *a1, int4 a2, int4 a3, int4 *a4, int4 *a5, int4 *a6, int4 *a7, int4 *a8, int4 *a9);
#define iStack_68 (*(int4 *)(_stk+0))
#define uStack_60 (*(uint4 *)(_stk+8))
#define iStack_5c (*(int4 *)(_stk+12))
#define piStack_58 (*(int4 **)(_stk+16))
#define piStack_54 (*(int4 **)(_stk+20))
#define xStack_50 (*(xunknown4 *)(_stk+24))
#define iStack_4c (*(int4 *)(_stk+28))
#define piStack_48 (*(int4 **)(_stk+32))
#define piStack_44 (*(int4 **)(_stk+36))
#define iStack_40 (*(int4 *)(_stk+40))
#define iStack_3c (*(int4 *)(_stk+44))
#define piStack_38 (*(int4 **)(_stk+48))
#define piStack_34 (*(int4 **)(_stk+52))
#define iStack_30 (*(int4 *)(_stk+56))
#define aiStack_2c (*(int4 (*) [8])(_stk+60))
#define xStack_c (*(xunknown4 *)(_stk+92))
#define xStack_8 (*(xunknown4 *)(_stk+96))
#define xStack_4 (*(xunknown4 *)(_stk+100))
int4 __thiscall GoalSniffSprite__Filter(int4 *this, int4 *a1, int4 a2, int4 a3, int4 *a4, int4 *a5, int4 *a6, int4 *a7, int4 *a8, int4 *a9)

{
  char _stk[104] __attribute__((aligned(4)));

  char cVar1;
  char cVar2;
  bool bVar3;
  int4 *piVar4;
  int4 iVar5;
  int4 *piVar6;
  int4 iVar7;
  int4 *piVar8;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;


















  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  piVar4 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  cVar1 = *(char *)((int4)this + 0x1b);
  cVar2 = *(char *)((int4)this + 0x1a);
  iStack_68 = 0;
  uStack_60 = 0x3ff00000;
  if ((((((int2)piVar4[0x1240] == -1) || (*(char *)((int4)this + 0x19) != '\0')) &&
       ((iVar5 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar4 + 0x47c))))((int4)(piVar4)), (char)iVar5 == '\0' || (cVar2 != '\0'))))
      && (((((iVar5 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar4 + 0x480))))((int4)(piVar4)), (char)iVar5 == '\0' || (cVar1 != '\0')
             ) && (a2 == 3)) &&
           ((iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 0x18c))))((int4)(piVar4),(int4)(1)), iVar5 == 1 &&
            (iVar5 = Get_ShlGlobals(), *(int4 *)(iVar5 + 0x30) != 0)))) &&
          (bVar3 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar4 + 0x7e8))))((int4)(piVar4))&0xff)!=0), bVar3)))) &&
     (((piVar8 = (int4 *)a5[3], piVar8 == (int4 *)0x0 ||
       ((iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar8 + 0x18c))))((int4)(piVar8),(int4)(0)), iVar5 != 4 &&
        (iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)a5[3] + 0x18c))))((int4)((int4 *)a5[3]),(int4)(0)), iVar5 != 5)))) &&
      ((a5[3] == 0 || (iVar5 = Get_EmptySprite(), a5[3] == iVar5)))))) {
    iVar5 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar4 + 0x870))))((int4)(piVar4));
    piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piRam0066a820 + 0xb0))))((int4)(piRam0066a820),(int4)(5));
    piVar8 = (int4 *)piVar6[0xb];
    if (piVar8 == (int4 *)0x0) {
      iVar7 = piVar6[1];
    }
    else {
      iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar8 + 8))))((int4)(piVar8),(int4)(piVar6[0xc]));
    }
    if ((iVar7 < 1) ||
       ((iVar5 != 0 &&
        (iVar7 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))(), 0x40 < (int4)(CONCAT44(iVar7 >> 0x1f,iVar7 >> 2) % 100)))
       )) {
      if (iVar5 == 0) goto code_r0x0054c563;
      if (iVar5 != a5[3]) {
        if ((int4 *)a5[1] != a5) {
          XDLink__Detach(a5);
        }
        a5[3] = iVar5;
        iVar7 = *a5;
        iVar5 = *(int4 *)(*(int4 *)(iVar5 + 0x130) + 4) + 0x130 + iVar5;
        goto code_r0x0054c297;
      }
    }
    else {
      piVar8 = (int4 *)piVar6[0xb];
      if (piVar8 == (int4 *)0x0) {
        iVar5 = piVar6[1];
      }
      else {
        iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar8 + 8))))((int4)(piVar8),(int4)(piVar6[0xc]));
      }
      iVar7 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
      iVar5 = (int4)(CONCAT44(iVar7 >> 0x1f,iVar7 >> 2) % (int8)iVar5);
      piVar8 = (int4 *)piVar6[0xb];
      if (piVar8 == (int4 *)0x0) {
        piVar8 = (int4 *)(iVar5 * 0x10 + *piVar6);
      }
      else {
        piVar8 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar8 + 0x10))))((int4)(piVar8),(int4)(piVar6[0xc]));
      }
      iStack_5c = *piVar8;
      piVar8 = (int4 *)piVar6[0xb];
      if (piVar8 == (int4 *)0x0) {
        iVar5 = iVar5 * 0x10 + *piVar6;
      }
      else {
        iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar8 + 0x10))))((int4)(piVar8),(int4)(piVar6[0xc]));
      }
      ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar4[0x12bb] + 0x38))))((int4)((int4 *)piVar4[0x12bb]),(int4)((int4)&iStack_5c),(int4)(iStack_5c),(int4)(*(int4 *)(iVar5 + 4)));
      iVar5 = piVar4[0x12bb];
      if (iVar5 != a5[3]) {
        if ((int4 *)a5[1] != a5) {
          XDLink__Detach(a5);
        }
        a5[3] = iVar5;
        if (iVar5 != 0) {
          iVar7 = *a5;
          iVar5 = *(int4 *)(*(int4 *)(iVar5 + 0x130) + 4) + 0x130 + iVar5;
code_r0x0054c297:
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar7 + 4))))((int4)(a5),(int4)(iVar5));
        }
      }
    }
    if ((int4 *)a5[3] != (int4 *)piVar4[0x12bb]) {
      bVar3 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 0x7f0))))((int4)(piVar4),(int4)((int4 *)a5[3]))&0xff)!=0);
      if ((!bVar3) || (bVar3 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 0x7f4))))((int4)(piVar4),(int4)((int4 *)a5[3]))&0xff)!=0), bVar3))
      goto code_r0x0054c563;
      iVar5 = Get_EmptySprite();
      piStack_44 = &iStack_4c;
      piStack_48 = &iStack_4c;
      xStack_4 = 0;
      iStack_40 = 0;
      iStack_4c = A(0x5b57ec);
      sub_481e80(&iStack_4c,iVar5);
      iVar5 = a5[3];
      bVar3 = iVar5 != iStack_40;
      xStack_4 = 1;
      if (bVar3) {
        piStack_54 = &iStack_5c;
        piStack_58 = &iStack_5c;
        ((struct{uint4 l:8,h:24;}*)&xStack_4)->h = 0;
        (*(uint1*)((char*)&xStack_4+0)) = 2;
        xStack_4 = 2;
        xStack_50 = 0;
        iStack_5c = A(0x5b57ec);
        sub_481e80(&iStack_5c,iVar5);
        (*(uint1*)((char*)&xStack_4+0)) = 3;
        xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),3);
        piVar6 = (int4 *)DataValue__ctor_4be0f0(aiStack_2c,100,100);
        piVar8 = &iStack_5c;
        iVar5 = *piVar4;
        xStack_4 = 4;
        piVar4 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar5 + 0x2ec))))((int4)(piVar4));
        iStack_68 = Personality__MatchAttitude(piVar4,piVar6,piVar8);
      }
      else {
        iStack_68 = 0;
      }
      xStack_4 = 3;
      if (bVar3) {
        Allele__dtor(aiStack_2c);
        iStack_5c = A(0x5a76ac);
        if (piStack_58 != &iStack_5c) {
          XDLink__Detach(&iStack_5c);
        }
      }
      xStack_4 = 0xffffffff;
      iStack_4c = A(0x5a76ac);
      if (piStack_48 != &iStack_4c) {
        XDLink__Detach(&iStack_4c);
      }
    }
    if ((a6[3] == 0) || (iVar5 = Get_EmptySprite(), a6[3] == iVar5)) {
      iVar5 = Get_EmptySprite();
      piStack_44 = &iStack_4c;
      piStack_48 = &iStack_4c;
      xStack_4 = 5;
      iStack_40 = 0;
      iStack_4c = A(0x5b57ec);
      sub_481e80(&iStack_4c,iVar5);
      xStack_4 = 6;
      sub_481e80(a6,iStack_40);
      xStack_4 = 0xffffffff;
      iStack_4c = A(0x5a76ac);
      if (piStack_48 != &iStack_4c) {
        XDLink__Detach(&iStack_4c);
      }
    }
    else {
      iVar5 = Get_g_CursorSprite();
      if (a6[3] != iVar5) goto code_r0x0054c563;
      iVar5 = Get_EmptySprite();
      piStack_34 = &iStack_3c;
      piStack_38 = &iStack_3c;
      xStack_4 = 7;
      iStack_30 = 0;
      iStack_3c = A(0x5b57ec);
      sub_481e80(&iStack_3c,iVar5);
      xStack_4 = 8;
      sub_481e80(a6,iStack_30);
      xStack_4 = 0xffffffff;
      iStack_3c = A(0x5a76ac);
      if (piStack_38 != &iStack_3c) {
        XDLink__Detach(&iStack_3c);
      }
      uStack_60 = 0x3fe00000;
    }
    iVar5 = Get_g_CursorSprite();
    *a4 = (-(uint4)(a6[3] != iVar5) & 0xffffffe9) + 0x62;
    iVar5 = (int4)((float8)(iStack_68 / 3 + 0x4b) * F8(B8(uStack_60) << 0x20));
  }
  else {
code_r0x0054c563:
    iVar5 = 0;
  }
  *unaff_FS_OFFSET = xStack_c;
  return iVar5;
}
#undef piRam0066a820
#undef iStack_68
#undef uStack_60
#undef iStack_5c
#undef piStack_58
#undef piStack_54
#undef xStack_50
#undef iStack_4c
#undef piStack_48
#undef piStack_44
#undef iStack_40
#undef iStack_3c
#undef piStack_38
#undef piStack_34
#undef iStack_30
#undef aiStack_2c
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 54c580 */
void __thiscall GoalSniffSprite__Execute(int4 *this, int4 *a1, int4 *a2);
void __thiscall GoalSniffSprite__Execute(int4 *this, int4 *a1, int4 *a2)

{
  int4 iVar1;
  
  iVar1 = a2[0xd];
  *(xunknown1 *)((int4)a2 + 0x139) = 1;
  if (iVar1 == 0) {
    a2[0x11] = 0x55;
  }
  else if ((2 < iVar1) && (iVar1 < 5)) {
    a2[0xd] = 5;
    return;
  }
  return;
}
