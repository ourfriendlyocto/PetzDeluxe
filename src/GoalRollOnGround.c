#include "petz.h"

/* 510c30 */
void __thiscall GoalRollOnGround__dtor(int4 *this);
void __thiscall GoalRollOnGround__dtor(int4 *this)

{
  int4 *piVar1;
  
  *this = A(0x5be7f4);
  *this = A(0x5b9cc0);
  piVar1 = (int4 *)this[1];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[1] = 0;
  }
  return;
}

/* 510c40 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall GoalRollOnGround__ctor(int4 *this, int4 *a1);
int4 __thiscall GoalRollOnGround__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall GoalRollOnGround__Clone(int4 *this)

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
  iVar1 = GoalRollOnGround__ctor(this_00,this);
  *unaff_FS_OFFSET = xStack_c;
  return iVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 548680 */
extern int4 __thiscall Goal__ctor_51ae60(int4 *this, int2 a1, char *a2, bool a3, uint4 a4);
#define pcRam00650bec (*(char **)A(0x650bec))
int4 __thiscall GoalRollOnGround__ctor_548680(int4 *this);
int4 __thiscall GoalRollOnGround__ctor_548680(int4 *this)

{
  Goal__ctor_51ae60(this,0x4e70,pcRam00650bec,true,0x44454620);
  *this = A(0x5be7f4);
  return (int4)this;
}
#undef pcRam00650bec

/* 5486b0 */
extern int4 __thiscall Goal__ctor(int4 *this, int4 *a1);
int4 __thiscall GoalRollOnGround__ctor(int4 *this, int4 *a1);
int4 __thiscall GoalRollOnGround__ctor(int4 *this, int4 *a1)

{
  Goal__ctor(this,a1);
  *this = A(0x5be7f4);
  return (int4)this;
}

/* 5486d0 */
extern int4 __cdecl Get_EmptySprite(void);
extern void __thiscall XDLink__Detach(int4 *this);
extern int4 __thiscall sub_481e80(int4 *this, int4 a1);
extern int4 __thiscall Personality__MatchAttitude_530a80(int4 *this, int4 *a1, int4 a2);
extern void __thiscall Allele__dtor(int4 *this);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __thiscall DataValue__ctor_4be0f0(int4 *this, int4 a1, int4 a2);
#define fRam005b5880 (*(float8 *)A(0x5b5880))
#define piRam0066a820 (*(int4 **)A(0x66a820))
int4 __thiscall GoalRollOnGround__Filter(int4 *this, int4 *a1, int4 a2, int4 a3, int4 *a4, int4 *a5, int4 *a6, int4 *a7, int4 *a8, int4 *a9);
#define iStack_48 (*(int4 *)(_stk+0))
#define iStack_3c (*(int4 *)(_stk+12))
#define piStack_38 (*(int4 **)(_stk+16))
#define piStack_34 (*(int4 **)(_stk+20))
#define iStack_30 (*(int4 *)(_stk+24))
#define aiStack_2c (*(int4 (*) [8])(_stk+28))
#define xStack_c (*(xunknown4 *)(_stk+60))
#define xStack_8 (*(xunknown4 *)(_stk+64))
#define xStack_4 (*(xunknown4 *)(_stk+68))
int4 __thiscall GoalRollOnGround__Filter(int4 *this, int4 *a1, int4 a2, int4 a3, int4 *a4, int4 *a5, int4 *a6, int4 *a7, int4 *a8, int4 *a9)

{
  char _stk[72] __attribute__((aligned(4)));

  char cVar1;
  char cVar2;
  float8 fVar3;
  bool bVar4;
  int4 *piVar5;
  int4 iVar6;
  int4 *piVar7;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 iVar8;









  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  piVar5 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  cVar1 = *(char *)((int4)this + 0x1b);
  cVar2 = *(char *)((int4)this + 0x1a);
  iStack_48 = 0;
  if (((int2)piVar5[0x1240] == -1) || (*(char *)((int4)this + 0x19) != '\0')) {
    bVar4 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar5 + 0x47c))))((int4)(piVar5))&0xff)!=0);
    if ((!bVar4) || (cVar2 != '\0')) {
      bVar4 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar5 + 0x480))))((int4)(piVar5))&0xff)!=0);
      if (((!bVar4) || (cVar1 != '\0')) && ((a2 == 0 || ((a2 == 3 || (a2 == 2)))))) {
        bVar4 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar5 + 0x7e8))))((int4)(piVar5))&0xff)!=0);
        if (bVar4) {
          piVar7 = (int4 *)a5[3];
          if (piVar7 == (int4 *)0x0) {
code_r0x005487c8:
            if ((a2 != 0) || (a3 == 0x36)) {
              if (a5[3] != 0) {
                iVar6 = Get_EmptySprite();
                if (a5[3] != iVar6) goto code_r0x005488d3;
              }
              iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piRam0066a820 + 0xb0))))((int4)(piRam0066a820),(int4)(8));
              piVar7 = *(int4 **)(iVar6 + 0x2c);
              if (piVar7 == (int4 *)0x0) {
                iVar6 = *(int4 *)(iVar6 + 4);
              }
              else {
                iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar7 + 8))))((int4)(piVar7),(int4)(*(int4 *)(iVar6 + 0x30)));
              }
              if (iVar6 != 0) {
                iVar6 = Get_EmptySprite();
                piStack_34 = &iStack_3c;
                piStack_38 = &iStack_3c;
                xStack_4 = 0;
                iStack_30 = 0;
                iStack_3c = A(0x5b57ec);
                sub_481e80(&iStack_3c,iVar6);
                iVar8 = iStack_30;
                iVar6 = a5[3];
                xStack_4 = 1;
                if (iStack_30 != iVar6) {
                  if ((int4 *)a5[1] != a5) {
                    XDLink__Detach(a5);
                  }
                  a5[3] = iVar8;
                  if (iVar8 != 0) {
                    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a5 + 4))))((int4)(a5),(int4)(*(int4 *)(*(int4 *)(iVar8 + 0x130) + 4) + 0x130 + iVar8));
                  }
                }
                xStack_4 = 0xffffffff;
                iStack_3c = A(0x5a76ac);
                if (piStack_38 != &iStack_3c) {
                  XDLink__Detach(&iStack_3c);
                }
                if (a6[3] == 0) {
code_r0x005488ea:
                  iVar6 = Get_EmptySprite();
                  piStack_34 = &iStack_3c;
                  piStack_38 = &iStack_3c;
                  xStack_4 = 2;
                  iStack_30 = 0;
                  iStack_3c = A(0x5b57ec);
                  if (iVar6 != 0) {
                    iStack_30 = iVar6;
                    ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5b57f0)))((int4)(&iStack_3c),(int4)(*(int4 *)(*(int4 *)(iVar6 + 0x130) + 4) + 0x130 + iVar6));
                  }
                  iVar6 = a6[3];
                  xStack_4 = 3;
                  if (iStack_30 != iVar6) {
                    if ((int4 *)a6[1] != a6) {
                      ((int4 *)a6[1])[2] = a6[2];
                      *(int4 *)(a6[2] + 4) = a6[1];
                      a6[2] = (int4)a6;
                      a6[1] = (int4)a6;
                    }
                    a6[3] = iStack_30;
                    if (iStack_30 != 0) {
                      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a6 + 4))))((int4)(a6),(int4)(*(int4 *)(*(int4 *)(iStack_30 + 0x130) + 4) + 0x130 + iStack_30))
                      ;
                    }
                  }
                  xStack_4 = 0xffffffff;
                  if (piStack_38 != &iStack_3c) {
                    piStack_38[2] = (int4)piStack_34;
                    piStack_34[1] = (int4)piStack_38;
                  }
                }
                else {
                  iVar6 = Get_EmptySprite();
                  if (a6[3] == iVar6) goto code_r0x005488ea;
                  if (a3 != 0x36) goto code_r0x005488d3;
                }
                if ((a2 == 0) && (a3 == 0x36)) {
                  iStack_48 = 3000;
                  *a4 = 99;
                }
                else {
                  *a4 = 0x4b;
                }
                piVar7 = (int4 *)DataValue__ctor_4be0f0(aiStack_2c,100,100);
                iVar6 = *piVar5;
                iVar8 = 0;
                xStack_4 = 4;
                piVar5 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar6 + 0x2ec))))((int4)(piVar5));
                iVar6 = Personality__MatchAttitude_530a80(piVar5,piVar7,iVar8);
                xStack_4 = 0xffffffff;
                Allele__dtor(aiStack_2c);
                if (a2 == 3) {
                  fVar3 = fRam005b5880;
                }
                else {
                  fVar3 = 1.0;
                }
                iVar6 = (int4)((float8)(iStack_48 + iVar6) * fVar3);
                goto code_r0x005488d5;
              }
            }
          }
          else {
            iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar7 + 0x18c))))((int4)(piVar7),(int4)(0));
            if (iVar6 != 4) {
              iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)a5[3] + 0x18c))))((int4)((int4 *)a5[3]),(int4)(0));
              if (iVar6 != 5) goto code_r0x005487c8;
            }
          }
        }
      }
    }
  }
code_r0x005488d3:
  iVar6 = 0;
code_r0x005488d5:
  *unaff_FS_OFFSET = xStack_c;
  return iVar6;
}
#undef fRam005b5880
#undef piRam0066a820
#undef iStack_48
#undef iStack_3c
#undef piStack_38
#undef piStack_34
#undef iStack_30
#undef aiStack_2c
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 548a40 */
void __thiscall GoalRollOnGround__Execute(int4 *this, int4 *a1, int4 *a2);
void __thiscall GoalRollOnGround__Execute(int4 *this, int4 *a1, int4 *a2)

{
  int4 iVar1;
  
  iVar1 = a2[0xd];
  *(xunknown1 *)((int4)a2 + 0x139) = 1;
  if (iVar1 == 0) {
    *(xunknown1 *)(a2 + 0x4e) = 1;
    a2[0x11] = 0x49;
  }
  else if ((2 < iVar1) && (iVar1 < 5)) {
    a2[0xd] = 5;
    return;
  }
  return;
}
