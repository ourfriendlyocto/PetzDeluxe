#include "petz.h"

/* 50e560 */
void __thiscall GoalBurySprite__dtor(int4 *this);
void __thiscall GoalBurySprite__dtor(int4 *this)

{
  int4 *piVar1;
  
  *this = A(0x5be394);
  *this = A(0x5b9cc0);
  piVar1 = (int4 *)this[1];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[1] = 0;
  }
  return;
}

/* 50e570 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall GoalBurySprite__ctor(int4 *this, int4 *a1);
int4 __thiscall GoalBurySprite__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall GoalBurySprite__Clone(int4 *this)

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
  iVar1 = GoalBurySprite__ctor(this_00,this);
  *unaff_FS_OFFSET = xStack_c;
  return iVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 537d50 */
extern int4 __thiscall Goal__ctor_51ae60(int4 *this, int2 a1, char *a2, bool a3, uint4 a4);
#define pcRam00650ad4 (*(char **)A(0x650ad4))
int4 __thiscall GoalBurySprite__ctor_537d50(int4 *this);
int4 __thiscall GoalBurySprite__ctor_537d50(int4 *this)

{
  Goal__ctor_51ae60(this,0x4e2a,pcRam00650ad4,true,0x44454620);
  *this = A(0x5be394);
  return (int4)this;
}
#undef pcRam00650ad4

/* 537d80 */
extern int4 __thiscall Goal__ctor(int4 *this, int4 *a1);
int4 __thiscall GoalBurySprite__ctor(int4 *this, int4 *a1);
int4 __thiscall GoalBurySprite__ctor(int4 *this, int4 *a1)

{
  Goal__ctor(this,a1);
  *this = A(0x5be394);
  return (int4)this;
}

/* 537da0 */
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
#define piRam0066a820 (*(int4 **)A(0x66a820))
int4 __thiscall GoalBurySprite__Filter(int4 *this, int4 *a1, int4 a2, int4 a3, int4 *a4, int4 *a5, int4 *a6, int4 *a7, int4 *a8, int4 *a9);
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
int4 __thiscall GoalBurySprite__Filter(int4 *this, int4 *a1, int4 a2, int4 a3, int4 *a4, int4 *a5, int4 *a6, int4 *a7, int4 *a8, int4 *a9)

{
  char _stk[124] __attribute__((aligned(4)));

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
  iStack_78 = 0;
  uStack_70 = 0x3ff00000;
  if ((((((((int2)piVar4[0x1240] == -1) || (*(char *)((int4)this + 0x19) != '\0')) &&
         ((iVar5 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar4 + 0x47c))))((int4)(piVar4)), (char)iVar5 == '\0' || (cVar2 != '\0'))))
        && ((iVar5 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar4 + 0x480))))((int4)(piVar4)), (char)iVar5 == '\0' || (cVar1 != '\0'))
           )) && ((a2 == 0 || ((a2 == 2 || (a2 == 3)))))) &&
      ((iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 0x18c))))((int4)(piVar4),(int4)(1)), iVar5 == 1 &&
       ((iVar5 = Get_ShlGlobals(), *(int4 *)(iVar5 + 0x30) != 0 &&
        (bVar3 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar4 + 0x7e8))))((int4)(piVar4))&0xff)!=0), bVar3)))))) &&
     ((piVar7 = (int4 *)a5[3], piVar7 == (int4 *)0x0 ||
      ((iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar7 + 0x18c))))((int4)(piVar7),(int4)(0)), iVar5 != 4 &&
       (iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)a5[3] + 0x18c))))((int4)((int4 *)a5[3]),(int4)(0)), iVar5 != 5)))))) {
    iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piRam0066a820 + 0xb0))))((int4)(piRam0066a820),(int4)(0));
    piVar7 = *(int4 **)(iVar5 + 0x2c);
    if (piVar7 == (int4 *)0x0) {
      iVar5 = *(int4 *)(iVar5 + 4);
    }
    else {
      iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar7 + 8))))((int4)(piVar7),(int4)(*(int4 *)(iVar5 + 0x30)));
    }
    if (iVar5 != 0) {
      piVar7 = (int4 *)a5[3];
      if ((piVar7 == (int4 *)0x0) || (piVar6 = (int4 *)Get_EmptySprite(), piVar7 == piVar6)) {
        iVar5 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar4 + 0x844))))((int4)(piVar4));
        if (iVar5 != a5[3]) {
          if ((int4 *)a5[1] != a5) {
            XDLink__Detach(a5);
          }
          a5[3] = iVar5;
          if (iVar5 != 0) {
            ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a5 + 4))))((int4)(a5),(int4)(*(int4 *)(*(int4 *)(iVar5 + 0x130) + 4) + 0x130 + iVar5));
          }
        }
        if (a5[3] != 0) {
code_r0x00537fa5:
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
              iStack_7c = Personality__MatchAttitude(this_00,piVar6,piVar7);
            }
            else {
              iStack_7c = 0;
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
              if (iVar5 != 0) {
                iStack_60 = iVar5;
                ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5b57f0)))((int4)(&iStack_6c),(int4)(*(int4 *)(*(int4 *)(iVar5 + 0x130) + 4) + 0x130 + iVar5));
              }
              iVar8 = iStack_60;
              iVar5 = a6[3];
              xStack_4 = 6;
              if (iStack_60 != iVar5) {
                if ((int4 *)a6[1] != a6) {
                  XDLink__Detach(a6);
                }
                a6[3] = iVar8;
                if (iVar8 != 0) {
                  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a6 + 4))))((int4)(a6),(int4)(*(int4 *)(*(int4 *)(iVar8 + 0x130) + 4) + 0x130 + iVar8))
                  ;
                }
              }
              xStack_4 = 0xffffffff;
              if (piStack_68 != &iStack_6c) {
                piStack_68[2] = (int4)piStack_64;
                piStack_64[1] = (int4)piStack_68;
              }
code_r0x005382df:
              if (a3 == 0x35) goto code_r0x005382eb;
              if ((((a2 != 0) || (a3 == 0x14)) || (a3 == 5)) ||
                 (((a3 == 6 || (a3 == 0x15)) || (iVar5 = 0x19, a3 == 4)))) {
                iVar5 = 0x4b;
              }
              *a4 = iVar5;
            }
            else {
              iVar5 = Get_g_CursorSprite();
              if (a6[3] == iVar5) {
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
                iVar5 = a6[3];
                xStack_4 = 8;
                if (iStack_60 != iVar5) {
                  if ((int4 *)a6[1] != a6) {
                    ((int4 *)a6[1])[2] = a6[2];
                    *(int4 *)(a6[2] + 4) = a6[1];
                    a6[2] = (int4)a6;
                    a6[1] = (int4)a6;
                  }
                  a6[3] = iStack_60;
                  if (iStack_60 != 0) {
                    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a6 + 4))))((int4)(a6),(int4)(*(int4 *)(*(int4 *)(iStack_60 + 0x130) + 4) + 0x130 + iStack_60));
                  }
                }
                xStack_4 = 0xffffffff;
                if (piStack_68 != &iStack_6c) {
                  piStack_68[2] = (int4)piStack_64;
                  piStack_64[1] = (int4)piStack_68;
                }
                uStack_70 = 0x3fd00000;
                goto code_r0x005382df;
              }
              if (a3 != 0x35) goto code_r0x00537f43;
code_r0x005382eb:
              iStack_78 = 3000;
              *a4 = 99;
            }
            piVar7 = (int4 *)DataValue__ctor_4be0f0(aiStack_4c,100,0x32);
            iVar5 = *piVar4;
            iVar8 = 1;
            xStack_4 = 9;
            piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar5 + 0x2ec))))((int4)(piVar4));
            iVar8 = Personality__MatchAttitude_530a80(piVar6,piVar7,iVar8);
            xStack_4 = 0xffffffff;
            Allele__dtor(aiStack_4c);
            piVar7 = (int4 *)DataValue__ctor_4be0f0(aiStack_4c,100,0x32);
            iVar9 = 0;
            iVar5 = *piVar4;
            xStack_4 = 10;
            piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar5 + 0x2ec))))((int4)(piVar4));
            iVar9 = Personality__MatchAttitude_530a80(piVar6,piVar7,iVar9);
            xStack_4 = 0xffffffff;
            Allele__dtor(aiStack_4c);
            piVar7 = (int4 *)DataValue__ctor_4be0f0(aiStack_2c,0,0x32);
            iVar5 = *piVar4;
            a2_00 = 4;
            xStack_4 = 0xb;
            piVar4 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar5 + 0x2ec))))((int4)(piVar4));
            iVar5 = Personality__MatchAttitude_530a80(piVar4,piVar7,a2_00);
            xStack_4 = 0xffffffff;
            Allele__dtor(aiStack_2c);
            iVar5 = (int4)((float8)((iVar8 + iVar9) / 2 + iStack_7c / 3 + iStack_78 + iVar5 / 3) *
                          F8(B8(uStack_70) << 0x20));
            goto code_r0x00537f45;
          }
        }
      }
      else {
        bVar3 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 0x35c))))((int4)(piVar4),(int4)(piVar7))&0xff)!=0);
        if ((!bVar3) &&
           (iVar5 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)a5[3] + 0x1c))))((int4)((int4 *)a5[3])), (char)iVar5 == '\0')) {
          piVar7 = (int4 *)a5[3];
          piVar6 = (int4 *)Get_g_CursorSprite();
          if ((piVar7 != piVar6) && (iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar7 + 0x18c))))((int4)(piVar7),(int4)(8)), iVar5 != 100)
             ) goto code_r0x00537fa5;
        }
      }
    }
  }
code_r0x00537f43:
  iVar5 = 0;
code_r0x00537f45:
  *unaff_FS_OFFSET = xStack_c;
  return iVar5;
}
#undef piRam0066a820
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

/* 538440 */
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
void __thiscall GoalBurySprite__Execute(int4 *this, int4 *a1, int4 *a2);
void __thiscall GoalBurySprite__Execute(int4 *this, int4 *a1, int4 *a2)

{
  bool bVar1;
  bool bVar2;
  int4 *piVar3;
  int4 iVar4;
  int4 *piVar5;
  int4 iVar6;
  
  piVar3 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  iVar4 = a2[0xd];
  *(xunknown1 *)((int4)a2 + 0x139) = 1;
  if (iVar4 != 0) {
    if (iVar4 == 3) {
      if (a2[0xf] < 2) {
        iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0xc))))((int4)((int4 *)piVar3[0xf54]));
        *(xunknown4 *)(iVar4 + 0x34) = 0;
        ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x14))))((int4)((int4 *)piVar3[0xf54]));
        return;
      }
    }
    else if (iVar4 != 4) {
      return;
    }
    a2[0xd] = 5;
    return;
  }
  bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x358))))((int4)(piVar3),(int4)((int4 *)a2[5]))&0xff)!=0);
  if (((*(int4 **)(a2[5] + 0x3b64) == (int4 *)0x0) ||
      (piVar5 = (int4 *)RTDynamicCast(*(int4 **)(a2[5] + 0x3b64),0,A(0x63bf30),A(0x63bfb0),0),
      piVar5 == (int4 *)0x0)) || (iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar5 + 0x18c))))((int4)(piVar5),(int4)(2)), iVar4 != 0x10))
  {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if ((!bVar2) || (bVar1)) {
    if ((piVar3[0xcc3] == a2[5]) || (bVar1)) {
      a2[0xf] = 2;
    }
    else {
      a2[0xf] = 1;
    }
  }
  else {
    a2[0xf] = 0;
  }
  iVar4 = a2[0xf];
  if (iVar4 == 0) {
    a2[0x11] = 0x60;
    return;
  }
  if (iVar4 != 1) {
    if (iVar4 != 2) {
      return;
    }
    piVar3 = a2 + 0x16;
    a2[0x11] = 0x15;
    if (a2[0x19] != 0) {
      if ((int4 *)a2[0x17] != piVar3) {
        ((int4 *)a2[0x17])[2] = a2[0x18];
        *(int4 *)(a2[0x18] + 4) = a2[0x17];
        a2[0x18] = (int4)piVar3;
        a2[0x17] = (int4)piVar3;
      }
      a2[0x19] = 0;
    }
    a2[0x1a] = 1;
    return;
  }
  iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar3 + 0x39c))))((int4)(piVar3));
  if (((char)iVar4 != '\0') && (bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x330))))((int4)(piVar3),(int4)((int4 *)a2[5]))&0xff)!=0), bVar2)
     ) {
    iVar4 = Get_ShlGlobals();
    iVar6 = 0x53;
    if (*(int4 *)(iVar4 + 0x30) != 0) goto code_r0x005385b4;
  }
  iVar6 = 0x40;
code_r0x005385b4:
  a2[0x11] = iVar6;
  a2[0x1a] = 0;
  a2[0x1b] = 0;
  return;
}
