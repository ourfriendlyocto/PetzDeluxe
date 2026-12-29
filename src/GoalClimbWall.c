#include "petz.h"

/* 50e9e0 */
void __thiscall GoalClimbWall__dtor(int4 *this);
void __thiscall GoalClimbWall__dtor(int4 *this)

{
  int4 *piVar1;
  
  *this = A(0x5be2f4);
  *this = A(0x5b9cc0);
  piVar1 = (int4 *)this[1];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[1] = 0;
  }
  return;
}

/* 50e9f0 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall GoalClimbWall__ctor(int4 *this, int4 *a1);
int4 __thiscall GoalClimbWall__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall GoalClimbWall__Clone(int4 *this)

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
  iVar1 = GoalClimbWall__ctor(this_00,this);
  *unaff_FS_OFFSET = xStack_c;
  return iVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 53ae10 */
extern int4 __thiscall Goal__ctor_51ae60(int4 *this, int2 a1, char *a2, bool a3, uint4 a4);
#define pcRam00650af4 (*(char **)A(0x650af4))
int4 __thiscall GoalClimbWall__ctor_53ae10(int4 *this);
int4 __thiscall GoalClimbWall__ctor_53ae10(int4 *this)

{
  Goal__ctor_51ae60(this,0x4e32,pcRam00650af4,true,0x44454620);
  *this = A(0x5be2f4);
  this[2] = 0;
  return (int4)this;
}
#undef pcRam00650af4

/* 53ae40 */
extern int4 __thiscall Goal__ctor(int4 *this, int4 *a1);
int4 __thiscall GoalClimbWall__ctor(int4 *this, int4 *a1);
int4 __thiscall GoalClimbWall__ctor(int4 *this, int4 *a1)

{
  Goal__ctor(this,a1);
  *this = A(0x5be2f4);
  return (int4)this;
}

/* 53ae60 */
extern int4 __cdecl Get_EmptySprite(void);
extern int4 __thiscall sub_481e80(int4 *this, int4 a1);
extern void __thiscall XDLink__Detach(int4 *this);
extern int4 __thiscall Personality__MatchAttitude_530a80(int4 *this, int4 *a1, int4 a2);
extern void __thiscall Allele__dtor(int4 *this);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __thiscall DataValue__ctor_4be0f0(int4 *this, int4 a1, int4 a2);
#define piRam0066a820 (*(int4 **)A(0x66a820))
int4 __thiscall GoalClimbWall__Filter(int4 *this, int4 *a1, int4 a2, int4 a3, int4 *a4, int4 *a5, int4 *a6, int4 *a7, int4 *a8, int4 *a9);
#define iStack_4c (*(int4 *)(_stk+0))
#define piStack_48 (*(int4 **)(_stk+4))
#define piStack_44 (*(int4 **)(_stk+8))
#define iStack_40 (*(int4 *)(_stk+12))
#define aiStack_2c (*(int4 (*) [8])(_stk+32))
#define xStack_c (*(xunknown4 *)(_stk+64))
#define xStack_8 (*(xunknown4 *)(_stk+68))
#define xStack_4 (*(xunknown4 *)(_stk+72))
int4 __thiscall GoalClimbWall__Filter(int4 *this, int4 *a1, int4 a2, int4 a3, int4 *a4, int4 *a5, int4 *a6, int4 *a7, int4 *a8, int4 *a9)

{
  char _stk[76] __attribute__((aligned(4)));

  char cVar1;
  char cVar2;
  bool bVar3;
  int4 *piVar4;
  int4 iVar5;
  int4 *piVar6;
  int4 *this_00;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 iVar7;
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
        iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 0x18c))))((int4)(piVar4),(int4)(1));
        if (iVar5 == 0) {
          iVar5 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piRam0066a820 + 0xec))))((int4)(piRam0066a820));
          if ((char)iVar5 != '\0') {
            iVar5 = Get_ShlGlobals();
            if (*(int4 *)(iVar5 + 0x30) != 0) {
              bVar3 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar4 + 0x7e8))))((int4)(piVar4))&0xff)!=0);
              if (bVar3) {
                iVar5 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar4 + 0x14))))((int4)(piVar4));
                if ((char)iVar5 == '\0') {
                  iVar5 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar4 + 0x18))))((int4)(piVar4));
                  if ((char)iVar5 == '\0') goto code_r0x0053b17b;
                }
                if (a5[3] != 0) {
                  iVar5 = Get_EmptySprite();
                  if (a5[3] != iVar5) goto code_r0x0053b17b;
                }
                iVar5 = Get_EmptySprite();
                piStack_44 = &iStack_4c;
                piStack_48 = &iStack_4c;
                xStack_4 = 0;
                iStack_40 = 0;
                iStack_4c = A(0x5b57ec);
                sub_481e80(&iStack_4c,iVar5);
                iVar7 = iStack_40;
                iVar5 = a5[3];
                xStack_4 = 1;
                if (iStack_40 != iVar5) {
                  if ((int4 *)a5[1] != a5) {
                    XDLink__Detach(a5);
                  }
                  a5[3] = iVar7;
                  if (iVar7 != 0) {
                    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a5 + 4))))((int4)(a5),(int4)(*(int4 *)(*(int4 *)(iVar7 + 0x130) + 4) + 0x130 + iVar7));
                  }
                }
                xStack_4 = 0xffffffff;
                iStack_4c = A(0x5a76ac);
                if (piStack_48 != &iStack_4c) {
                  XDLink__Detach(&iStack_4c);
                }
                if (a6[3] != 0) {
                  iVar5 = Get_EmptySprite();
                  if (a6[3] != iVar5) goto code_r0x0053b17b;
                }
                iVar5 = Get_EmptySprite();
                piStack_44 = &iStack_4c;
                piStack_48 = &iStack_4c;
                xStack_4 = 2;
                iStack_40 = 0;
                iStack_4c = A(0x5b57ec);
                if (iVar5 != 0) {
                  iStack_40 = iVar5;
                  ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5b57f0)))((int4)(&iStack_4c),(int4)(*(int4 *)(*(int4 *)(iVar5 + 0x130) + 4) + 0x130 + iVar5));
                }
                iVar5 = a6[3];
                xStack_4 = 3;
                if (iStack_40 != iVar5) {
                  if ((int4 *)a6[1] != a6) {
                    ((int4 *)a6[1])[2] = a6[2];
                    *(int4 *)(a6[2] + 4) = a6[1];
                    a6[2] = (int4)a6;
                    a6[1] = (int4)a6;
                  }
                  a6[3] = iStack_40;
                  if (iStack_40 != 0) {
                    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a6 + 4))))((int4)(a6),(int4)(*(int4 *)(*(int4 *)(iStack_40 + 0x130) + 4) + 0x130 + iStack_40));
                  }
                }
                xStack_4 = 0xffffffff;
                if (piStack_48 != &iStack_4c) {
                  piStack_48[2] = (int4)piStack_44;
                  piStack_44[1] = (int4)piStack_48;
                }
                *a4 = 0x4b;
                *a7 = 0;
                piVar6 = (int4 *)DataValue__ctor_4be0f0(&iStack_4c,100,0x4b);
                iVar5 = *piVar4;
                iVar7 = 5;
                xStack_4 = 4;
                this_00 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar5 + 0x2ec))))((int4)(piVar4));
                iVar7 = Personality__MatchAttitude_530a80(this_00,piVar6,iVar7);
                xStack_4 = 0xffffffff;
                Allele__dtor(&iStack_4c);
                piVar6 = (int4 *)DataValue__ctor_4be0f0(aiStack_2c,100,0x4b);
                a2_00 = 0;
                iVar5 = *piVar4;
                xStack_4 = 5;
                piVar4 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar5 + 0x2ec))))((int4)(piVar4));
                iVar5 = Personality__MatchAttitude_530a80(piVar4,piVar6,a2_00);
                xStack_4 = 0xffffffff;
                Allele__dtor(aiStack_2c);
                iVar5 = (iVar7 + iVar5) / 2;
                goto code_r0x0053b17d;
              }
            }
          }
        }
      }
    }
  }
code_r0x0053b17b:
  iVar5 = 0;
code_r0x0053b17d:
  *unaff_FS_OFFSET = xStack_c;
  return iVar5;
}
#undef piRam0066a820
#undef iStack_4c
#undef piStack_48
#undef piStack_44
#undef iStack_40
#undef aiStack_2c
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 53b1a0 */
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
void __thiscall GoalClimbWall__Execute(int4 *this, int4 *a1, int4 *a2);
void __thiscall GoalClimbWall__Execute(int4 *this, int4 *a1, int4 *a2)

{
  int4 iVar1;
  int4 iVar2;
  
  iVar1 = RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  iVar2 = a2[0xd];
  *(xunknown1 *)((int4)a2 + 0x139) = 0;
  if (iVar2 == 0) {
    a2[0x11] = 0x12;
    a2[0x1a] = a2[10];
    return;
  }
  if (iVar2 != 3) {
    if (iVar2 != 4) {
      return;
    }
    if ((a2[10] == 0) && (iVar2 = a2[0x4d], a2[0x4d] = iVar2 + 1, iVar2 + 1 < 4)) {
      iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(**(int4 **)(iVar1 + 0x3d50) + 0xc))))((int4)(*(int4 **)(iVar1 + 0x3d50)));
      *(xunknown4 *)(iVar2 + 0x34) = 0;
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(**(int4 **)(iVar1 + 0x3d50) + 0x14))))((int4)(*(int4 **)(iVar1 + 0x3d50)));
      return;
    }
  }
  a2[0xd] = 5;
  return;
}
