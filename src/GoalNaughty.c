#include "petz.h"

/* 5102a0 */
void __thiscall GoalNaughty__dtor(int4 *this);
void __thiscall GoalNaughty__dtor(int4 *this)

{
  int4 *piVar1;
  
  *this = A(0x5be6a0);
  *this = A(0x5b9cc0);
  piVar1 = (int4 *)this[1];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[1] = 0;
  }
  return;
}

/* 5102b0 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall GoalNaughty__ctor(int4 *this, int4 *a1);
int4 __thiscall GoalNaughty__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall GoalNaughty__Clone(int4 *this)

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
  iVar1 = GoalNaughty__ctor(this_00,this);
  *unaff_FS_OFFSET = xStack_c;
  return iVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 543b60 */
extern int4 __thiscall Goal__ctor_51ae60(int4 *this, int2 a1, char *a2, bool a3, uint4 a4);
#define pcRam00650ba8 (*(char **)A(0x650ba8))
int4 __thiscall GoalNaughty__ctor_543b60(int4 *this);
int4 __thiscall GoalNaughty__ctor_543b60(int4 *this)

{
  Goal__ctor_51ae60(this,0x4e5f,pcRam00650ba8,true,0x44454620);
  *this = A(0x5be6a0);
  return (int4)this;
}
#undef pcRam00650ba8

/* 543b90 */
extern int4 __thiscall Goal__ctor(int4 *this, int4 *a1);
int4 __thiscall GoalNaughty__ctor(int4 *this, int4 *a1);
int4 __thiscall GoalNaughty__ctor(int4 *this, int4 *a1)

{
  Goal__ctor(this,a1);
  *this = A(0x5be6a0);
  return (int4)this;
}

/* 543bb0 */
extern int4 __cdecl Get_EmptySprite(void);
extern int4 __thiscall sub_481e80(int4 *this, int4 a1);
extern void __thiscall XDLink__Detach(int4 *this);
extern int4 __thiscall Personality__MatchAttitude_530a80(int4 *this, int4 *a1, int4 a2);
extern void __thiscall Allele__dtor(int4 *this);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __thiscall DataValue__ctor_4be0f0(int4 *this, int4 a1, int4 a2);
int4 __thiscall GoalNaughty__Filter(int4 *this, int4 *a1, int4 a2, int4 a3, int4 *a4, int4 *a5, int4 *a6, int4 *a7, int4 *a8, int4 *a9);
#define iStack_3c (*(int4 *)(_stk+0))
#define piStack_38 (*(int4 **)(_stk+4))
#define piStack_34 (*(int4 **)(_stk+8))
#define iStack_30 (*(int4 *)(_stk+12))
#define aiStack_2c (*(int4 (*) [8])(_stk+16))
#define xStack_c (*(xunknown4 *)(_stk+48))
#define xStack_8 (*(xunknown4 *)(_stk+52))
#define xStack_4 (*(xunknown4 *)(_stk+56))
int4 __thiscall GoalNaughty__Filter(int4 *this, int4 *a1, int4 a2, int4 a3, int4 *a4, int4 *a5, int4 *a6, int4 *a7, int4 *a8, int4 *a9)

{
  char _stk[60] __attribute__((aligned(4)));

  char cVar1;
  char cVar2;
  bool bVar3;
  int4 *piVar4;
  int4 iVar5;
  int4 *a1_00;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 a2_00;








  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  piVar4 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  cVar1 = *(char *)((int4)this + 0x1b);
  cVar2 = *(char *)((int4)this + 0x1a);
  if (((int2)piVar4[0x1240] == -1) || (*(char *)((int4)this + 0x19) != '\0')) {
    bVar3 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar4 + 0x47c))))((int4)(piVar4))&0xff)!=0);
    if ((!bVar3) || (cVar2 != '\0')) {
      bVar3 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar4 + 0x480))))((int4)(piVar4))&0xff)!=0);
      if (((!bVar3) || (cVar1 != '\0')) && ((a2 == 2 || (a2 == 3)))) {
        iVar5 = Get_ShlGlobals();
        if (*(int4 *)(iVar5 + 0x30) != 0) {
          bVar3 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar4 + 0x7e8))))((int4)(piVar4))&0xff)!=0);
          if (bVar3) {
            if (a5[3] != 0) {
              iVar5 = Get_EmptySprite();
              if (a5[3] != iVar5) goto code_r0x00543e34;
            }
            iVar5 = Get_EmptySprite();
            piStack_34 = &iStack_3c;
            piStack_38 = &iStack_3c;
            xStack_4 = 0;
            iStack_30 = 0;
            iStack_3c = A(0x5b57ec);
            sub_481e80(&iStack_3c,iVar5);
            xStack_4 = 1;
            sub_481e80(a5,iStack_30);
            xStack_4 = 0xffffffff;
            iStack_3c = A(0x5a76ac);
            if (piStack_38 != &iStack_3c) {
              XDLink__Detach(&iStack_3c);
            }
            if (a6[3] != 0) {
              iVar5 = Get_EmptySprite();
              if (a6[3] != iVar5) goto code_r0x00543e34;
            }
            iVar5 = Get_EmptySprite();
            piStack_34 = &iStack_3c;
            piStack_38 = &iStack_3c;
            xStack_4 = 2;
            iStack_30 = 0;
            iStack_3c = A(0x5b57ec);
            if (iVar5 != 0) {
              iStack_30 = iVar5;
              ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5b57f0)))((int4)(&iStack_3c),(int4)(*(int4 *)(*(int4 *)(iVar5 + 0x130) + 4) + 0x130 + iVar5));
            }
            iVar5 = a6[3];
            xStack_4 = 3;
            if (iStack_30 != iVar5) {
              if ((int4 *)a6[1] != a6) {
                ((int4 *)a6[1])[2] = a6[2];
                *(int4 *)(a6[2] + 4) = a6[1];
                a6[2] = (int4)a6;
                a6[1] = (int4)a6;
              }
              a6[3] = iStack_30;
              if (iStack_30 != 0) {
                ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a6 + 4))))((int4)(a6),(int4)(*(int4 *)(*(int4 *)(iStack_30 + 0x130) + 4) + 0x130 + iStack_30));
              }
            }
            xStack_4 = 0xffffffff;
            if (piStack_38 != &iStack_3c) {
              piStack_38[2] = (int4)piStack_34;
              piStack_34[1] = (int4)piStack_38;
            }
            *a4 = 0x62;
            a1_00 = (int4 *)DataValue__ctor_4be0f0(aiStack_2c,100,0x32);
            a2_00 = 4;
            iVar5 = *piVar4;
            xStack_4 = 4;
            piVar4 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar5 + 0x2ec))))((int4)(piVar4));
            iVar5 = Personality__MatchAttitude_530a80(piVar4,a1_00,a2_00);
            xStack_4 = 0xffffffff;
            Allele__dtor(aiStack_2c);
            *unaff_FS_OFFSET = xStack_c;
            return iVar5;
          }
        }
      }
    }
  }
code_r0x00543e34:
  *unaff_FS_OFFSET = xStack_c;
  return 0;
}
#undef iStack_3c
#undef piStack_38
#undef piStack_34
#undef iStack_30
#undef aiStack_2c
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 543e50 */
extern int4 __cdecl PickFrom4(int4 a1, int4 a2, int4 a3, int4 a4);
void __thiscall GoalNaughty__Execute(int4 *this, int4 *a1, int4 *a2);
void __thiscall GoalNaughty__Execute(int4 *this, int4 *a1, int4 *a2)

{
  int4 iVar1;
  
  iVar1 = a2[0xd];
  *(xunknown1 *)((int4)a2 + 0x139) = 1;
  if (iVar1 == 0) {
    *(xunknown1 *)(a2 + 0x4e) = 1;
    iVar1 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    if ((int4)(CONCAT44(iVar1 >> 0x1f,iVar1 >> 2) % 100) < 0x50) {
      a2[0x11] = 0x39;
      iVar1 = PickFrom4(0x23f,0x240,0x241,0x242);
      a2[0x1a] = iVar1;
      return;
    }
    a2[0x11] = 0x3a;
  }
  else if ((2 < iVar1) && (iVar1 < 5)) {
    a2[0xd] = 5;
    return;
  }
  return;
}
