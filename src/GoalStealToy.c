#include "petz.h"

/* 5116e0 */
void __thiscall GoalStealToy__dtor(int4 *this);
void __thiscall GoalStealToy__dtor(int4 *this)

{
  int4 *piVar1;
  
  *this = A(0x5be970);
  *this = A(0x5b9cc0);
  piVar1 = (int4 *)this[1];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[1] = 0;
  }
  return;
}

/* 5116f0 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall GoalStealToy__ctor(int4 *this, int4 *a1);
int4 __thiscall GoalStealToy__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall GoalStealToy__Clone(int4 *this)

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
  iVar1 = GoalStealToy__ctor(this_00,this);
  *unaff_FS_OFFSET = xStack_c;
  return iVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 54dc60 */
extern int4 __thiscall Goal__ctor_51ae60(int4 *this, int2 a1, char *a2, bool a3, uint4 a4);
#define pcRam00650c38 (*(char **)A(0x650c38))
int4 __thiscall GoalStealToy__ctor_54dc60(int4 *this);
int4 __thiscall GoalStealToy__ctor_54dc60(int4 *this)

{
  Goal__ctor_51ae60(this,0x4e83,pcRam00650c38,true,0x44454620);
  *this = A(0x5be970);
  *(xunknown1 *)(this + 5) = 1;
  return (int4)this;
}
#undef pcRam00650c38

/* 54dc90 */
extern int4 __thiscall Goal__ctor(int4 *this, int4 *a1);
int4 __thiscall GoalStealToy__ctor(int4 *this, int4 *a1);
int4 __thiscall GoalStealToy__ctor(int4 *this, int4 *a1)

{
  Goal__ctor(this,a1);
  *this = A(0x5be970);
  return (int4)this;
}

/* 54dcb0 */
extern void __thiscall XDLink__Detach(int4 *this);
extern int4 __thiscall sub_481e80(int4 *this, int4 a1);
extern int4 __thiscall Personality__MatchAttitude_530a80(int4 *this, int4 *a1, int4 a2);
extern void __thiscall Allele__dtor(int4 *this);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __thiscall DataValue__ctor_4be0f0(int4 *this, int4 a1, int4 a2);
int4 __thiscall GoalStealToy__Filter(int4 *this, int4 *a1, int4 a2, int4 a3, int4 *a4, int4 *a5, int4 *a6, int4 *a7, int4 *a8, int4 *a9);
#define iStack_4c (*(int4 *)(_stk+56))
#define uStack_44 (*(uint4 *)(_stk+64))
#define iStack_40 (*(int4 *)(_stk+68))
#define piStack_3c (*(int4 **)(_stk+72))
#define piStack_38 (*(int4 **)(_stk+76))
#define iStack_34 (*(int4 *)(_stk+80))
#define aiStack_30 (*(int4 (*) [6])(_stk+84))
#define xStack_18 (*(xunknown4 *)(_stk+108))
#define xStack_14 (*(xunknown4 *)(_stk+112))
#define xStack_10 (*(xunknown4 *)(_stk+116))
#define xStack_c (*(xunknown4 *)(_stk+120))
#define xStack_8 (*(xunknown4 *)(_stk+124))
#define xStack_4 (*(xunknown4 *)(_stk+128))
#define in_stack_ffffff7c (*(int4 *)(_stk+0))
#define in_stack_ffffff80 (*(int4 *)(_stk+4))
#define in_stack_ffffff84 (*(int4 *)(_stk+8))
#define in_stack_ffffff88 (*(int4 *)(_stk+12))
int4 __thiscall GoalStealToy__Filter(int4 *this, int4 *a1, int4 a2, int4 a3, int4 *a4, int4 *a5, int4 *a6, int4 *a7, int4 *a8, int4 *a9)

{
  char _stk[132] __attribute__((aligned(4)));

  char cVar1;
  char cVar2;
  bool bVar3;
  int4 *piVar4;
  int4 iVar5;
  int4 *piVar6;
  int4 *piVar7;
  int4 iVar8;
  int4 *piVar9;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 _blk [9];




  int4 iVar10;
  int4 iVar11;
  int4 iVar12;
  int4 iVar13;
  int4 *piVar14;
  xunknown4 xVar15;













  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  iVar12 = A(0x649510);
  iVar11 = 0;
  iVar10 = 0x54dce7;
  piVar4 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  cVar1 = *(char *)((int4)this + 0x1b);
  cVar2 = *(char *)((int4)this + 0x1a);
  iStack_4c = 0;
  uStack_44 = 0x3ff00000;
  if (((((((int2)piVar4[0x1240] == -1) || (*(char *)((int4)this + 0x19) != '\0')) &&
        ((bVar3 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar4 + 0x47c))))((int4)(piVar4))&0xff)!=0), !bVar3 || (cVar2 != '\0')))) &&
       (((bVar3 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar4 + 0x480))))((int4)(piVar4))&0xff)!=0), !bVar3 || (cVar1 != '\0')) && (a2 == 0))))
      && (((a3 == 0x13 || (a3 == 0x15)) || (a3 == 0x21)))) &&
     ((iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 0x18c))))((int4)(piVar4),(int4)(1)), iVar5 == 1 &&
      (iVar5 = Get_ShlGlobals(), *(int4 *)(iVar5 + 0x30) != 0)))) {
    piVar6 = (int4 *)a5[3];
    piVar7 = a1;
    if (piVar6 == (int4 *)0x0) {
code_r0x0054ddc9:
      bVar3 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 0x26c))))((int4)(piVar4),(int4)((int4 *)a6[3]))&0xff)!=0);
      if ((bVar3) &&
         (iVar5 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)a6[3] + 0x18))))((int4)((int4 *)a6[3])), (char)iVar5 != '\0')) {
        iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 0x340))))((int4)(piVar4),(int4)((int4 *)a6[3]));
        piStack_38 = &iStack_40;
        piStack_3c = &iStack_40;
        xStack_4 = 0;
        iStack_34 = 0;
        iStack_40 = A(0x5b57ec);
        sub_481e80(&iStack_40,iVar5);
        iVar5 = iStack_34;
        xStack_4 = 1;
        if (iStack_34 == 0) {
          iStack_40 = A(0x5a76ac);
          if (piStack_3c != &iStack_40) {
            XDLink__Detach(&iStack_40);
          }
        }
        else {
          if (iStack_34 != a5[3]) {
            if ((int4 *)a5[1] != a5) {
              XDLink__Detach(a5);
            }
            a5[3] = iVar5;
            if (iVar5 != 0) {
              ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a5 + 4))))((int4)(a5),(int4)(*(int4 *)(*(int4 *)(iVar5 + 0x130) + 4) + 0x130 + iVar5));
            }
          }
          iVar5 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(**(int4 **)(a6[3] + 0x3d50) + 0xc))))((int4)(*(int4 **)(a6[3] + 0x3d50)));
          if (*(int4 *)(iVar5 + 4) == 0xf) {
code_r0x0054df05:
            piVar6 = (int4 *)a6[3];
            iVar5 = *piVar4;
            aiStack_30[2] = 0;
            aiStack_30[3] = 0;
            xStack_18 = 1;
            xStack_14 = 0;
            xStack_10 = 0;
            iVar13 = 0x54df2e;
            iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar5 + 0x920))))((int4)(piVar4),(int4)((int4)piVar6));
            if ((char)iVar5 == '\0') {
              iVar13 = 0x54df3d;
              iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar6 + 0x920))))((int4)(piVar6),(int4)((int4)piVar4));
              a1 = (int4 *)0x0;
              if ((char)iVar5 != '\0') goto code_r0x0054df46;
            }
            else {
code_r0x0054df46:
              a1 = (int4 *)0x1;
            }
            iVar5 = *piVar4;
            piVar6 = aiStack_30;
            piVar9 = (void *)_blk;
            piVar14 = a1;
            for (iVar8 = 9; iVar8 != 0; iVar8 = iVar8 + -1) {
              *piVar9 = *piVar6;
              piVar6 = piVar6 + 1;
              piVar9 = piVar9 + 1;
            }
            bVar3 = ((((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(iVar5 + 0x818))))((int4)(piVar4),(int4)((int4)_blk[0]),(int4)((int4)_blk[1]),(int4)((int4)_blk[2]),(int4)((int4)_blk[3]),(int4)((int4)_blk[4]),(int4)((int4)_blk[5]),(int4)((int4)_blk[6]),(int4)((int4)_blk[7]),(int4)((int4)_blk[8]),(int4)(((int4)(SUB41(piVar14,0))&0xff)!=0))&0xff)!=0);
            if (bVar3) {
              if ((char)a1 == '\0') {
                iVar5 = *piVar4;
                xVar15 = 1;
                piVar6 = aiStack_30;
                piVar9 = (void *)_blk;
                for (iVar8 = 9; iVar8 != 0; iVar8 = iVar8 + -1) {
                  *piVar9 = *piVar6;
                  piVar6 = piVar6 + 1;
                  piVar9 = piVar9 + 1;
                }
                bVar3 = ((((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(iVar5 + 0x814))))((int4)(piVar4),(int4)(a6),(int4)((int4)_blk[0]),(int4)((int4)_blk[1]),(int4)((int4)_blk[2]),(int4)((int4)_blk[3]),(int4)((int4)_blk[4]),(int4)((int4)_blk[5]),(int4)((int4)_blk[6]),(int4)((int4)_blk[7]),(int4)((int4)_blk[8]),(int4)(((int4)(SUB41(xVar15,0))&0xff)!=0))&0xff)!=0);
                if (!bVar3) goto code_r0x0054deb4;
              }
              *a4 = 0x62;
              if (a3 == 0x21) {
                iStack_4c = 10000;
                iVar11 = 0;
              }
              else {
                piVar6 = (int4 *)DataValue__ctor_4be0f0(aiStack_30,100,0x32);
                iVar11 = 4;
                iVar10 = *piVar4;
                (*(uint1*)((char*)&xStack_4+0)) = 2;
                (*(uint1*)((char*)&xStack_4+0)) = 2;
                piVar7 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar10 + 0x2ec))))((int4)(piVar4));
                iVar11 = Personality__MatchAttitude_530a80(piVar7,piVar6,iVar11);
                (*(uint1*)((char*)&xStack_4+0)) = 1;
                xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),1);
                Allele__dtor(aiStack_30);
                iVar10 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar4 + 0x414))))((int4)(piVar4),(int4)(piVar4),(int4)(4));
                if (0x32 < iVar10) {
                  uStack_44 = 0x40240000;
                }
              }
              iVar10 = (int4)((float8)(iVar11 + iStack_4c) * F8(B8(uStack_44) << 0x20));
              if (piStack_3c != &iStack_40) {
                piStack_3c[2] = (int4)piStack_38;
                piStack_38[1] = (int4)piStack_3c;
              }
              goto code_r0x0054de54;
            }
          }
          else if (*(int4 *)(iVar5 + 4) == 0x67) {
            if (a3 != 0x21) {
              if (piStack_3c != &iStack_40) {
                piStack_3c[2] = (int4)piStack_38;
                piStack_38[1] = (int4)piStack_3c;
              }
              goto code_r0x0054de52;
            }
            goto code_r0x0054df05;
          }
code_r0x0054deb4:
          if (piStack_3c != &iStack_40) {
            piStack_3c[2] = (int4)piStack_38;
            piStack_38[1] = (int4)piStack_3c;
          }
        }
      }
    }
    else {
      iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar6 + 0x18c))))((int4)(piVar6),(int4)(0));
      if (iVar5 != 4) {
        iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)a5[3] + 0x18c))))((int4)((int4 *)a5[3]),(int4)(0));
        piVar7 = a1;
        if (iVar5 != 5) goto code_r0x0054ddc9;
      }
    }
  }
code_r0x0054de52:
  iVar10 = 0;
code_r0x0054de54:
  *unaff_FS_OFFSET = xStack_c;
  return iVar10;
}
#undef iStack_4c
#undef uStack_44
#undef iStack_40
#undef piStack_3c
#undef piStack_38
#undef iStack_34
#undef aiStack_30
#undef xStack_18
#undef xStack_14
#undef xStack_10
#undef xStack_c
#undef xStack_8
#undef xStack_4
#undef in_stack_ffffff7c
#undef in_stack_ffffff80
#undef in_stack_ffffff84
#undef in_stack_ffffff88
