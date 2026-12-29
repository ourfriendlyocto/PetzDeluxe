#include "petz.h"

/* 50ed40 */
void __thiscall GoalEat__dtor(int4 *this);
void __thiscall GoalEat__dtor(int4 *this)

{
  int4 *piVar1;
  
  *this = A(0x5be27c);
  *this = A(0x5b9cc0);
  piVar1 = (int4 *)this[1];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[1] = 0;
  }
  return;
}

/* 50ed50 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall GoalEat__ctor(int4 *this, int4 *a1);
int4 __thiscall GoalEat__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall GoalEat__Clone(int4 *this)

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
  iVar1 = GoalEat__ctor(this_00,this);
  *unaff_FS_OFFSET = xStack_c;
  return iVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 53bff0 */
extern int4 __thiscall Goal__ctor_51ae60(int4 *this, int2 a1, char *a2, bool a3, uint4 a4);
#define pcRam00650b10 (*(char **)A(0x650b10))
int4 __thiscall GoalEat__ctor_53bff0(int4 *this);
int4 __thiscall GoalEat__ctor_53bff0(int4 *this)

{
  Goal__ctor_51ae60(this,0x4e39,pcRam00650b10,true,0x44454620);
  *this = A(0x5be27c);
  *(xunknown1 *)((int4)this + 0x19) = 1;
  *(xunknown1 *)((int4)this + 0x1b) = 1;
  return (int4)this;
}
#undef pcRam00650b10

/* 53c020 */
extern int4 __thiscall Goal__ctor(int4 *this, int4 *a1);
int4 __thiscall GoalEat__ctor(int4 *this, int4 *a1);
int4 __thiscall GoalEat__ctor(int4 *this, int4 *a1)

{
  Goal__ctor(this,a1);
  *this = A(0x5be27c);
  return (int4)this;
}

/* 53c040 */
extern int4 __cdecl Get_EmptySprite(void);
extern int4 __thiscall sub_481e80(int4 *this, int4 a1);
extern int4 __cdecl Get_g_CursorSprite(void);
extern int4 __thiscall Personality__MatchAttitude(int4 *this, int4 *a1, int4 *a2);
extern void __thiscall Allele__dtor(int4 *this);
extern void __thiscall XDLink__Detach(int4 *this);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __thiscall DataValue__ctor_4be0f0(int4 *this, int4 a1, int4 a2);
#define fRam005aa3a8 (*(float8 *)A(0x5aa3a8))
int4 __thiscall GoalEat__Filter(int4 *this, int4 *a1, int4 a2, int4 a3, int4 *a4, int4 *a5, int4 *a6, int4 *a7, int4 *a8, int4 *a9);
#define iStack_68 (*(int4 *)(_stk+0))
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
int4 __thiscall GoalEat__Filter(int4 *this, int4 *a1, int4 a2, int4 a3, int4 *a4, int4 *a5, int4 *a6, int4 *a7, int4 *a8, int4 *a9)

{
  char _stk[104] __attribute__((aligned(4)));

  char cVar1;
  char cVar2;
  float8 fVar3;
  bool bVar4;
  int4 *piVar5;
  int4 iVar6;
  int4 *piVar7;
  int4 iVar8;
  int4 iVar9;
  int4 *this_00;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 *piVar10;

















  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  piVar5 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  cVar1 = *(char *)((int4)this + 0x1b);
  cVar2 = *(char *)((int4)this + 0x1a);
  iStack_68 = 0;
  if ((((((((int2)piVar5[0x1240] == -1) || (*(char *)((int4)this + 0x19) != '\0')) &&
         ((iVar6 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar5 + 0x47c))))((int4)(piVar5)), (char)iVar6 == '\0' || (cVar2 != '\0'))))
        && ((iVar6 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar5 + 0x480))))((int4)(piVar5)), (char)iVar6 == '\0' || (cVar1 != '\0'))
           )) && ((a2 == 0 || ((a2 == 1 || (a2 == 3)))))) &&
      (iVar6 = Get_ShlGlobals(), *(int4 *)(iVar6 + 0x30) != 0)) &&
     ((piVar10 = (int4 *)a5[3], piVar10 == (int4 *)0x0 ||
      ((iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar10 + 0x18c))))((int4)(piVar10),(int4)(0)), iVar6 != 4 &&
       (iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)a5[3] + 0x18c))))((int4)((int4 *)a5[3]),(int4)(0)), iVar6 != 5)))))) {
    iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar5 + 0x72c))))((int4)(piVar5),(int4)(piVar5),(int4)(1));
    piVar10 = (int4 *)a5[3];
    if ((piVar10 == (int4 *)0x0) || (piVar7 = (int4 *)Get_EmptySprite(), piVar10 == piVar7)) {
      iVar8 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar5 + 0x4e0))))((int4)(piVar5));
      if (iVar8 != a5[3]) {
        if ((int4 *)a5[1] != a5) {
          XDLink__Detach(a5);
        }
        a5[3] = iVar8;
        if (iVar8 != 0) {
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a5 + 4))))((int4)(a5),(int4)(*(int4 *)(*(int4 *)(iVar8 + 0x130) + 4) + 0x130 + iVar8));
        }
      }
      if (a5[3] != 0) {
code_r0x0053c37a:
        if ((a6[3] == 0) || (iVar8 = Get_EmptySprite(), a6[3] == iVar8)) {
          iVar8 = Get_EmptySprite();
          piStack_34 = &iStack_3c;
          piStack_38 = &iStack_3c;
          xStack_4 = 5;
          iStack_30 = 0;
          iStack_3c = A(0x5b57ec);
          sub_481e80(&iStack_3c,iVar8);
          iVar9 = iStack_30;
          iVar8 = a6[3];
          xStack_4 = 6;
          if (iStack_30 != iVar8) {
            if ((int4 *)a6[1] != a6) {
              XDLink__Detach(a6);
            }
            a6[3] = iVar9;
            if (iVar9 != 0) {
              ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a6 + 4))))((int4)(a6),(int4)(*(int4 *)(*(int4 *)(iVar9 + 0x130) + 4) + 0x130 + iVar9));
            }
          }
          xStack_4 = 0xffffffff;
          iStack_3c = A(0x5a76ac);
          if (piStack_38 != &iStack_3c) {
            XDLink__Detach(&iStack_3c);
          }
        }
        else {
          iVar8 = Get_EmptySprite();
          if (a5[3] == iVar8) goto code_r0x0053c3a5;
        }
        iVar8 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar5 + 0x72c))))((int4)(piVar5),(int4)(piVar5),(int4)(0));
        piVar10 = (int4 *)a5[3];
        if ((piVar10 == (int4 *)0x0) ||
           (iVar9 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar10 + 0x18c))))((int4)(piVar10),(int4)(7)), iVar9 != 0xe)) {
          bVar4 = false;
        }
        else {
          bVar4 = true;
        }
        fVar3 = fRam005aa3a8;
        if (((iVar6 < 10) && (10 < iVar8)) && (!bVar4)) {
          *a4 = 99;
code_r0x0053c5a1:
          iVar6 = (int4)((float8)(iStack_68 / 3 + 0x32) * fVar3);
          goto code_r0x0053c3a7;
        }
        if (iVar6 < 0x5f) {
          iVar8 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar5 + 0x33c))))((int4)(piVar5),(int4)((int4 *)a5[3]));
          iVar9 = Get_g_CursorSprite();
          fVar3 = fRam005aa3a8;
          if ((iVar8 == iVar9) && (!bVar4)) {
            *a4 = 0x62;
            goto code_r0x0053c5a1;
          }
        }
        bVar4 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar5 + 0x798))))((int4)(piVar5),(int4)((int4 *)a5[3]))&0xff)!=0);
        if (bVar4) {
          switch((int4)(a3)) {
          case 3:
          case 5:
          case 6:
          case 0x13:
          case 0x15:
            bVar4 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar5 + 0x4dc))))((int4)(piVar5),(int4)((int4 *)a5[3]))&0xff)!=0);
            if ((!bVar4) ||
               ((iVar6 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar5[0xf54] + 0xc))))((int4)((int4 *)piVar5[0xf54])),
                *(int4 *)(iVar6 + 4) == 7 &&
                (iVar6 = a5[3],
                iVar8 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar5[0xf54] + 0xc))))((int4)((int4 *)piVar5[0xf54])),
                *(int4 *)(iVar8 + 0x14) == iVar6)))) {
              *a4 = 0x4b;
              goto code_r0x0053c59d;
            }
            fVar3 = fRam005aa3a8;
            *a4 = 99;
            goto code_r0x0053c5a1;
          }
        }
        else if (iVar6 < 0x14) {
          *a4 = 0x4b;
code_r0x0053c59d:
          fVar3 = 1.0;
          goto code_r0x0053c5a1;
        }
      }
    }
    else {
      bVar4 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar5 + 0x35c))))((int4)(piVar5),(int4)(piVar10))&0xff)!=0);
      if ((!bVar4) ||
         (iVar8 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)a5[3] + 0x260))))((int4)((int4 *)a5[3])), (char)iVar8 != '\0')) {
        piVar10 = (int4 *)a5[3];
        piVar7 = (int4 *)Get_g_CursorSprite();
        if ((piVar10 != piVar7) &&
           ((iVar8 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar10 + 0x18c))))((int4)(piVar10),(int4)(0xc)), 0x32 < iVar8 &&
            (bVar4 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar5 + 0x7f0))))((int4)(piVar5),(int4)((int4 *)a5[3]))&0xff)!=0), bVar4)))) {
          if (10 < iVar6) {
            iVar8 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar5 + 0x33c))))((int4)(piVar5),(int4)((int4 *)a5[3]));
            iVar9 = Get_g_CursorSprite();
            if ((iVar8 != iVar9) &&
               (bVar4 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar5 + 0x7f4))))((int4)(piVar5),(int4)((int4 *)a5[3]))&0xff)!=0), bVar4))
            goto code_r0x0053c3a5;
          }
          iVar8 = Get_EmptySprite();
          piStack_44 = &iStack_4c;
          piStack_48 = &iStack_4c;
          xStack_4 = 0;
          iStack_40 = 0;
          iStack_4c = A(0x5b57ec);
          sub_481e80(&iStack_4c,iVar8);
          iVar8 = a5[3];
          bVar4 = iVar8 != iStack_40;
          xStack_4 = 1;
          if (bVar4) {
            piStack_54 = &iStack_5c;
            piStack_58 = &iStack_5c;
            ((struct{uint4 l:8,h:24;}*)&xStack_4)->h = 0;
            (*(uint1*)((char*)&xStack_4+0)) = 2;
            xStack_4 = 2;
            xStack_50 = 0;
            iStack_5c = A(0x5b57ec);
            sub_481e80(&iStack_5c,iVar8);
            (*(uint1*)((char*)&xStack_4+0)) = 3;
            xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),3);
            piVar7 = (int4 *)DataValue__ctor_4be0f0(aiStack_2c,100,100);
            iVar8 = *piVar5;
            piVar10 = &iStack_5c;
            xStack_4 = 4;
            this_00 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar8 + 0x2ec))))((int4)(piVar5));
            iStack_68 = Personality__MatchAttitude(this_00,piVar7,piVar10);
          }
          else {
            iStack_68 = 0;
          }
          xStack_4 = 3;
          if (bVar4) {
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
          goto code_r0x0053c37a;
        }
      }
    }
  }
code_r0x0053c3a5:
  iVar6 = 0;
code_r0x0053c3a7:
  *unaff_FS_OFFSET = xStack_c;
  return iVar6;
}
#undef fRam005aa3a8
#undef iStack_68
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

/* 53c5f0 */
extern int4 __cdecl Get_EmptySprite(void);
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
void __thiscall GoalEat__Execute(int4 *this, int4 *a1, int4 *a2);
void __thiscall GoalEat__Execute(int4 *this, int4 *a1, int4 *a2)

{
  int4 *piVar1;
  bool bVar2;
  int4 *piVar3;
  int4 iVar4;
  int4 *piVar5;
  float8 fVar6;
  
  piVar3 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  iVar4 = a2[0xd];
  *(xunknown1 *)((int4)a2 + 0x139) = 1;
  if (iVar4 == 0) {
    iVar4 = a2[0x4d];
    a2[0x4d] = iVar4 + 1;
    if (3 < iVar4 + 1) {
      *(xunknown1 *)(a2 + 0x4e) = 1;
      a2[0x11] = 0x35;
      a2[0x1a] = 499;
      a2[0x1b] = 1;
      a2[0x1c] = 0;
      return;
    }
    piVar1 = (int4 *)a2[5];
    if (((piVar1 != (int4 *)0x0) && (piVar5 = (int4 *)Get_EmptySprite(), piVar1 != piVar5)) &&
       ((bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x35c))))((int4)(piVar3),(int4)(piVar1))&0xff)!=0), !bVar2 ||
        (iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)a2[5] + 0x260))))((int4)((int4 *)a2[5])), (char)iVar4 != '\0')))) {
      bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x358))))((int4)(piVar3),(int4)((int4 *)a2[5]))&0xff)!=0);
      if ((bVar2) &&
         (iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)a2[5] + 0x260))))((int4)((int4 *)a2[5])), (char)iVar4 == '\0')) {
        a2[0xf] = 0;
      }
      else {
        bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x4dc))))((int4)(piVar3),(int4)((int4 *)a2[5]))&0xff)!=0);
        if (bVar2) {
          bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x900))))((int4)(piVar3),(int4)((int4 *)a2[5]))&0xff)!=0);
          if (bVar2) {
            a2[0xf] = 3;
          }
          else if (piVar3[0xcc3] == a2[5]) {
            a2[0xf] = 2;
          }
          else {
            a2[0xf] = 1;
          }
        }
        else {
          a2[0xf] = 4;
        }
      }
      switch(a2[0xf]) {
      case 1:
        goto code_r0x0053c7de;
      case 2:
        a2[0x11] = 0x17;
        return;
      case 3:
        a2[0x11] = 0x18;
        return;
      case 4:
        *(xunknown1 *)(a2 + 0x4e) = 1;
        iVar4 = ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a740c)))((int4)(0));
        fVar6 = ((float8(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a742c)))((int4)(iVar4),(int4)(piVar3[0x1247]));
        if (0x1d < (int4)fVar6) {
          a2[0x11] = 0x56;
          return;
        }
      case 0:
        a2[0x11] = 0x60;
        return;
      default:
        return;
      }
    }
  }
  else if (iVar4 == 3) {
    if (((a2[0x11] != 0x40) && (a2[0xf] < 2)) &&
       ((a2[0x4d] < 4 ||
        (iVar4 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))(), 0x31 < (int4)(CONCAT44(iVar4 >> 0x1f,iVar4 >> 2) % 100)))
       )) {
      a2[0x4d] = 0;
      iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0xc))))((int4)((int4 *)piVar3[0xf54]));
      *(xunknown4 *)(iVar4 + 0x34) = 0;
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x14))))((int4)((int4 *)piVar3[0xf54]));
      return;
    }
  }
  else {
    if (iVar4 != 4) {
      return;
    }
    bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x330))))((int4)(piVar3),(int4)((int4 *)a2[5]))&0xff)!=0);
    if ((!bVar2) ||
       (iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 8))))((int4)((int4 *)piVar3[0xf54]),(int4)(0x66),(int4)(a2[5]),(int4)(0),(int4)(0)),
       iVar4 == 0)) {
      iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0xc))))((int4)((int4 *)piVar3[0xf54]));
      *(xunknown4 *)(iVar4 + 0x34) = 0;
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x14))))((int4)((int4 *)piVar3[0xf54]));
      return;
    }
  }
  a2[0xd] = 5;
  return;
code_r0x0053c7de:
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar3 + 0x84))))((int4)(piVar3),(int4)(1),(int4)(5));
  iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar3 + 0x39c))))((int4)(piVar3));
  if ((((char)iVar4 != '\0') &&
      (bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x330))))((int4)(piVar3),(int4)((int4 *)a2[5]))&0xff)!=0), bVar2)) &&
     (iVar4 = Get_ShlGlobals(), *(int4 *)(iVar4 + 0x30) != 0)) {
    a2[0x1a] = 0;
    a2[0x11] = 0x53;
    a2[0x1b] = 1;
    return;
  }
  iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x18c))))((int4)(piVar3),(int4)(1));
  a2[0x1a] = 0;
  a2[0x1b] = 1;
  a2[0x11] = (-(uint4)(iVar4 != 0) & 0xffffffe4) + 0x5c;
  return;
}
