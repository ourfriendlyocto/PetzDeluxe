#include "petz.h"

/* 5109f0 */
void __thiscall GoalPutToBed__dtor(int4 *this);
void __thiscall GoalPutToBed__dtor(int4 *this)

{
  int4 *piVar1;
  
  *this = A(0x5be7a4);
  *this = A(0x5b9cc0);
  piVar1 = (int4 *)this[1];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[1] = 0;
  }
  return;
}

/* 510a00 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall GoalPutToBed__ctor(int4 *this, int4 *a1);
int4 __thiscall GoalPutToBed__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall GoalPutToBed__Clone(int4 *this)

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
  iVar1 = GoalPutToBed__ctor(this_00,this);
  *unaff_FS_OFFSET = xStack_c;
  return iVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 547400 */
extern int4 __thiscall Goal__ctor_51ae60(int4 *this, int2 a1, char *a2, bool a3, uint4 a4);
#define pcRam00650bdc (*(char **)A(0x650bdc))
int4 __thiscall GoalPutToBed__ctor_547400(int4 *this);
int4 __thiscall GoalPutToBed__ctor_547400(int4 *this)

{
  Goal__ctor_51ae60(this,0x4e6c,pcRam00650bdc,true,0x44454620);
  *this = A(0x5be7a4);
  *(xunknown1 *)(this + 5) = 1;
  *(xunknown1 *)((int4)this + 0x19) = 1;
  return (int4)this;
}
#undef pcRam00650bdc

/* 547430 */
extern int4 __thiscall Goal__ctor(int4 *this, int4 *a1);
int4 __thiscall GoalPutToBed__ctor(int4 *this, int4 *a1);
int4 __thiscall GoalPutToBed__ctor(int4 *this, int4 *a1)

{
  Goal__ctor(this,a1);
  *this = A(0x5be7a4);
  return (int4)this;
}

/* 547450 */
extern int4 __cdecl Get_EmptySprite(void);
extern int4 __thiscall sub_4cf360(int4 *this, int4 a1);
extern int4 __thiscall sub_4b9240(int4 *this, int4 a1);
extern int4 __thiscall XDLink__ctor(int4 *this);
extern int4 __thiscall sub_481e80(int4 *this, int4 a1);
extern int4 __stdcall sub_48ad00(int4 a1, int4 a2);
extern void __thiscall XDLink__Detach(int4 *this);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __thiscall ManyMatch__ctor(int4 *this, int4 a1);
extern int4 __cdecl sub_463ff0(int4 a1);
extern void __thiscall XDLink__dtor(int4 *this);
extern void __thiscall XSmartObject__dtor(int4 *this);
#define iRam0066a860 (*(int4 *)A(0x66a860))
#define piRam0066a85c (*(int4 **)A(0x66a85c))
int4 __thiscall GoalPutToBed__Filter(int4 *this, int4 *a1, int4 a2, int4 a3, int4 *a4, int4 *a5, int4 *a6, int4 *a7, int4 *a8, int4 *a9);
#define iStack_6c (*(int4 *)(_stk+0))
#define iStack_68 (*(int4 *)(_stk+4))
#define xStack_64 (*(xunknown4 *)(_stk+8))
#define iStack_60 (*(int4 *)(_stk+12))
#define piStack_5c (*(int4 **)(_stk+16))
#define iStack_58 (*(int4 *)(_stk+20))
#define piStack_54 (*(int4 **)(_stk+24))
#define aiStack_50 (*(int4 (*) [3])(_stk+28))
#define iStack_44 (*(int4 *)(_stk+40))
#define aiStack_40 (*(int4 (*) [3])(_stk+44))
#define xStack_34 (*(xunknown4 *)(_stk+56))
#define iStack_30 (*(int4 *)(_stk+60))
#define iStack_2c (*(int4 *)(_stk+64))
#define iStack_24 (*(int4 *)(_stk+72))
#define iStack_20 (*(int4 *)(_stk+76))
#define iStack_18 (*(int4 *)(_stk+84))
#define iStack_14 (*(int4 *)(_stk+88))
#define xStack_c (*(xunknown4 *)(_stk+96))
#define xStack_8 (*(xunknown4 *)(_stk+100))
#define xStack_4 (*(xunknown4 *)(_stk+104))
int4 __thiscall GoalPutToBed__Filter(int4 *this, int4 *a1, int4 a2, int4 a3, int4 *a4, int4 *a5, int4 *a6, int4 *a7, int4 *a8, int4 *a9)

{
  char _stk[108] __attribute__((aligned(4)));

  char cVar1;
  xunknown1 xVar2;
  char cVar3;
  int4 *piVar4;
  int4 iVar5;
  int4 *piVar6;
  int4 *piVar7;
  int4 *piVar8;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;




















  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  piVar4 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  cVar1 = *(char *)((int4)this + 0x1b);
  xVar2 = *(xunknown1 *)((int4)this + 0x1a);
  cVar3 = *(char *)((int4)this + 0x19);
  iVar5 = piVar4[0x1240];
  (*(uint1*)((char*)&a1+0)) = xVar2;
  a1 = (int4 *)CONCAT31((((uint4)a1>>8)&0xffffff),xVar2);
  if (((int2)iVar5 == -1) || (cVar3 != '\0')) {
    iVar5 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar4 + 0x47c))))((int4)(piVar4));
    if (((char)iVar5 == '\0') || ((char)a1 != '\0')) {
      iVar5 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar4 + 0x480))))((int4)(piVar4));
      if ((((char)iVar5 == '\0') || (cVar1 != '\0')) && (a2 == 3)) {
        iVar5 = Get_ShlGlobals();
        piVar8 = a5;
        if ((*(int4 *)(iVar5 + 0x30) != 0) && ((int2)piVar4[0x1240] != -1)) {
          piVar7 = (int4 *)a5[3];
          if (piVar7 == (int4 *)0x0) {
code_r0x00547535:
            piVar7 = (int4 *)piVar8[3];
            if (piVar7 == (int4 *)0x0) {
code_r0x0054758d:
              ManyMatch__ctor(aiStack_40,0);
              xStack_4 = 0;
              sub_4cf360(&iStack_30,0);
              (*(uint1*)((char*)&xStack_4+0)) = 1;
              (*(uint1*)((char*)&xStack_4+0)) = 1;
              sub_4cf360(&iStack_24,0);
              (*(uint1*)((char*)&xStack_4+0)) = 2;
              xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),2);
              sub_4cf360(&iStack_18,0);
              aiStack_40[0] = A(0x5b1554);
              xStack_34 = 0;
              xStack_4 = 3;
              iStack_6c = 0;
              iStack_68 = 0;
              xStack_64 = 0;
              iStack_6c = sub_463ff0(0);
              (*(uint1*)((char*)&xStack_4+0)) = 4;
              (*(uint1*)((char*)&xStack_4+0)) = 4;
              a5 = (int4 *)0x6;
              a2 = 0;
              a1 = (int4 *)0x0;
              sub_4b9240(&iStack_30,(int4)&a1);
              sub_4b9240(&iStack_24,(int4)&a2);
              sub_4b9240(&iStack_18,(int4)&a5);
              a5 = (int4 *)0x4b;
              a2 = 1;
              a1 = (int4 *)0x17;
              sub_4b9240(&iStack_30,(int4)&a1);
              sub_4b9240(&iStack_24,(int4)&a2);
              sub_4b9240(&iStack_18,(int4)&a5);
              a5 = (int4 *)0x4b;
              a2 = 1;
              a1 = (int4 *)0x8;
              sub_4b9240(&iStack_30,(int4)&a1);
              sub_4b9240(&iStack_24,(int4)&a2);
              sub_4b9240(&iStack_18,(int4)&a5);
              iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 0x8e0))))((int4)(piVar4),(int4)(&iStack_6c));
              XDLink__ctor(aiStack_50);
              (*(uint1*)((char*)&xStack_4+0)) = 5;
              (*(uint1*)((char*)&xStack_4+0)) = 5;
              iStack_44 = 0;
              aiStack_50[0] = A(0x5b57ec);
              sub_481e80(aiStack_50,iVar5);
              (*(uint1*)((char*)&xStack_4+0)) = 6;
              (*(uint1*)((char*)&xStack_4+0)) = 6;
              sub_481e80(piVar8,iStack_44);
              aiStack_50[0] = A(0x5b57ec);
              XDLink__dtor(aiStack_50);
              iVar5 = piVar8[3];
              (*(uint1*)((char*)&xStack_4+0)) = 3;
              xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),3);
              if (iVar5 == 0) {
                sub_48ad00((int4)&iStack_6c,iStack_68);
                xStack_4 = 9;
                sub_48ad00((int4)&iStack_18,iStack_14);
                (*(uint1*)((char*)&xStack_4+0)) = 8;
                (*(uint1*)((char*)&xStack_4+0)) = 8;
                sub_48ad00((int4)&iStack_24,iStack_20);
                (*(uint1*)((char*)&xStack_4+0)) = 7;
                xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),7);
                sub_48ad00((int4)&iStack_30,iStack_2c);
                xStack_4 = 0xffffffff;
                XSmartObject__dtor(aiStack_40);
                goto code_r0x00547576;
              }
              sub_48ad00((int4)&iStack_6c,iStack_68);
              xStack_4 = 0xc;
              sub_48ad00((int4)&iStack_18,iStack_14);
              (*(uint1*)((char*)&xStack_4+0)) = 0xb;
              (*(uint1*)((char*)&xStack_4+0)) = 0xb;
              sub_48ad00((int4)&iStack_24,iStack_20);
              (*(uint1*)((char*)&xStack_4+0)) = 10;
              xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),10);
              sub_48ad00((int4)&iStack_30,iStack_2c);
              xStack_4 = 0xffffffff;
              XSmartObject__dtor(aiStack_40);
            }
            else {
              piVar6 = (int4 *)Get_EmptySprite();
              if (piVar7 == piVar6) goto code_r0x0054758d;
              iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar7 + 0x18c))))((int4)(piVar7),(int4)(8));
              if (iVar5 < 0x4b) goto code_r0x00547576;
              iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)piVar8[3] + 0x18c))))((int4)((int4 *)piVar8[3]),(int4)(0x17));
              if (iVar5 < 0x4b) goto code_r0x00547576;
            }
            iVar5 = 0;
            if (0 < iRam0066a860) {
              piVar8 = piRam0066a85c;
              do {
                if (*(int2 *)(*piVar8 + 0x3694) == (int2)piVar4[0x1240]) {
                  iVar5 = piRam0066a85c[iVar5];
                  goto code_r0x00547883;
                }
                iVar5 = iVar5 + 1;
                piVar8 = piVar8 + 1;
              } while (iVar5 < iRam0066a860);
            }
            iVar5 = 0;
code_r0x00547883:
            XDLink__ctor(&iStack_60);
            xStack_4 = 0xd;
            piStack_54 = (int4 *)0x0;
            iStack_60 = A(0x5b57ec);
            sub_481e80(&iStack_60,iVar5);
            xStack_4 = 0xe;
            iVar5 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piStack_54 + 0x47c))))((int4)(piStack_54));
            piVar4 = a6;
            if ((char)iVar5 != '\0') {
              piVar8 = (int4 *)a6[3];
              if (piVar8 == (int4 *)0x0) {
code_r0x00547923:
                sub_481e80(piVar4,(int4)piStack_54);
              }
              else {
                piVar7 = (int4 *)Get_EmptySprite();
                if (piVar8 == piVar7) goto code_r0x00547923;
                if (piVar8 != piStack_54) {
                  if (piStack_5c != &iStack_60) {
                    piStack_5c[2] = iStack_58;
                    *(int4 **)(iStack_58 + 4) = piStack_5c;
                  }
                  goto code_r0x00547576;
                }
              }
              iStack_60 = A(0x5a76ac);
              *a4 = 0x62;
              if (piStack_5c != &iStack_60) {
                XDLink__Detach(&iStack_60);
              }
              iVar5 = 100;
              goto code_r0x00547578;
            }
            iStack_60 = A(0x5b57ec);
            XDLink__dtor(&iStack_60);
          }
          else {
            iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar7 + 0x18c))))((int4)(piVar7),(int4)(0));
            if (iVar5 != 4) {
              iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)piVar8[3] + 0x18c))))((int4)((int4 *)piVar8[3]),(int4)(0));
              if (iVar5 != 5) goto code_r0x00547535;
            }
          }
        }
      }
    }
  }
code_r0x00547576:
  iVar5 = 0;
code_r0x00547578:
  *unaff_FS_OFFSET = xStack_c;
  return iVar5;
}
#undef iRam0066a860
#undef piRam0066a85c
#undef iStack_6c
#undef iStack_68
#undef xStack_64
#undef iStack_60
#undef piStack_5c
#undef iStack_58
#undef piStack_54
#undef aiStack_50
#undef iStack_44
#undef aiStack_40
#undef xStack_34
#undef iStack_30
#undef iStack_2c
#undef iStack_24
#undef iStack_20
#undef iStack_18
#undef iStack_14
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 547970 */
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
void __thiscall GoalPutToBed__Execute(int4 *this, int4 *a1, int4 *a2);
void __thiscall GoalPutToBed__Execute(int4 *this, int4 *a1, int4 *a2)

{
  bool bVar1;
  int4 *piVar2;
  int4 iVar3;
  int4 iVar4;
  
  piVar2 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  iVar3 = a2[0xd];
  *(xunknown1 *)((int4)a2 + 0x139) = 1;
  if (iVar3 == 0) {
    *(xunknown1 *)(a2 + 0x4e) = 1;
    bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x35c))))((int4)(piVar2),(int4)((int4 *)a2[5]))&0xff)!=0);
    if (bVar1) {
      a2[0xd] = 5;
      return;
    }
    if (a2[10] == 0) {
      a2[0xf] = 2;
    }
    else {
      bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x358))))((int4)(piVar2),(int4)((int4 *)a2[5]))&0xff)!=0);
      if (bVar1) {
        a2[0xf] = 0;
      }
      else {
        iVar3 = a2[9];
        iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x73c))))((int4)(piVar2));
        if (iVar4 == iVar3) {
          a2[0xf] = 2;
        }
        else {
          a2[0xf] = 1;
        }
      }
    }
    iVar3 = a2[0xf];
    if (iVar3 == 0) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x3a0))))((int4)(piVar2),(int4)(-1),(int4)(0x29a));
      piVar2 = a2 + 0x12;
      a2[0x11] = 0x60;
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
    }
    else {
      if (iVar3 == 1) {
        ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x3a0))))((int4)(piVar2),(int4)(-1),(int4)(0x29a));
        piVar2 = a2 + 0x16;
        a2[0x11] = 10;
        iVar3 = a2[9];
        if (iVar3 != a2[0x19]) {
          if ((int4 *)a2[0x17] != piVar2) {
            ((int4 *)a2[0x17])[2] = a2[0x18];
            *(int4 *)(a2[0x18] + 4) = a2[0x17];
            a2[0x18] = (int4)piVar2;
            a2[0x17] = (int4)piVar2;
          }
          a2[0x19] = iVar3;
          if (iVar3 != 0) {
            ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 4))))((int4)(piVar2),(int4)(*(int4 *)(*(int4 *)(iVar3 + 0x130) + 4) + 0x130 + iVar3));
          }
        }
        a2[0x1a] = 0;
        a2[0x1b] = 1;
        a2[0x1c] = 0;
        return;
      }
      if (iVar3 == 2) {
        piVar2 = a2 + 0x16;
        a2[0x11] = 0x46;
        iVar3 = a2[9];
        if (iVar3 != a2[0x19]) {
          if ((int4 *)a2[0x17] != piVar2) {
            ((int4 *)a2[0x17])[2] = a2[0x18];
            *(int4 *)(a2[0x18] + 4) = a2[0x17];
            a2[0x18] = (int4)piVar2;
            a2[0x17] = (int4)piVar2;
          }
          a2[0x19] = iVar3;
          if (iVar3 != 0) {
            ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 4))))((int4)(piVar2),(int4)(*(int4 *)(*(int4 *)(iVar3 + 0x130) + 4) + 0x130 + iVar3));
          }
        }
        iVar3 = a2[5];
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
        a2[0x1a] = a2[10];
        a2[0x1b] = a2[0xb];
        a2[0x1c] = a2[0xc];
        return;
      }
    }
  }
  else {
    if (iVar3 == 3) {
      if (a2[0xf] < 2) {
        iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0xc))))((int4)((int4 *)piVar2[0xf54]));
        *(xunknown4 *)(iVar3 + 0x34) = 0;
        ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x14))))((int4)((int4 *)piVar2[0xf54]));
        return;
      }
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x3b8))))((int4)(piVar2));
      a2[0xd] = 5;
      return;
    }
    if (iVar3 == 4) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x3a0))))((int4)(piVar2),(int4)(-1),(int4)(0x29a));
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x3b8))))((int4)(piVar2));
      a2[0xd] = 5;
      return;
    }
  }
  return;
}
