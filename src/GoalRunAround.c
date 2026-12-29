#include "petz.h"

/* 510cc0 */
void __thiscall GoalRunAround__dtor(int4 *this);
void __thiscall GoalRunAround__dtor(int4 *this)

{
  int4 *piVar1;
  
  *this = A(0x5be808);
  *this = A(0x5b9cc0);
  piVar1 = (int4 *)this[1];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[1] = 0;
  }
  return;
}

/* 510cd0 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall GoalRunAround__ctor(int4 *this, int4 *a1);
int4 __thiscall GoalRunAround__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall GoalRunAround__Clone(int4 *this)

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
  iVar1 = GoalRunAround__ctor(this_00,this);
  *unaff_FS_OFFSET = xStack_c;
  return iVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 548a80 */
extern int4 __thiscall Goal__ctor_51ae60(int4 *this, int2 a1, char *a2, bool a3, uint4 a4);
#define pcRam00650bf0 (*(char **)A(0x650bf0))
int4 __thiscall GoalRunAround__ctor_548a80(int4 *this);
int4 __thiscall GoalRunAround__ctor_548a80(int4 *this)

{
  Goal__ctor_51ae60(this,0x4e71,pcRam00650bf0,true,0x44454620);
  *this = A(0x5be808);
  return (int4)this;
}
#undef pcRam00650bf0

/* 548ab0 */
extern int4 __thiscall Goal__ctor(int4 *this, int4 *a1);
int4 __thiscall GoalRunAround__ctor(int4 *this, int4 *a1);
int4 __thiscall GoalRunAround__ctor(int4 *this, int4 *a1)

{
  Goal__ctor(this,a1);
  *this = A(0x5be808);
  return (int4)this;
}

/* 548ad0 */
extern int4 __cdecl Get_EmptySprite(void);
extern void __thiscall XDLink__Detach(int4 *this);
extern int4 __thiscall sub_481e80(int4 *this, int4 a1);
extern int4 __thiscall Personality__MatchAttitude_530a80(int4 *this, int4 *a1, int4 a2);
extern void __thiscall Allele__dtor(int4 *this);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __thiscall DataValue__ctor_4be0f0(int4 *this, int4 a1, int4 a2);
extern bool __thiscall GoalManager__DidGoalRecently(int4 *this, int4 a1, int4 a2);
#define fRam005b5880 (*(float8 *)A(0x5b5880))
#define piRam0066a820 (*(int4 **)A(0x66a820))
int4 __thiscall GoalRunAround__Filter(int4 *this, int4 *a1, int4 a2, int4 a3, int4 *a4, int4 *a5, int4 *a6, int4 *a7, int4 *a8, int4 *a9);
#define iStack_5c (*(int4 *)(_stk+0))
#define iStack_58 (*(int4 *)(_stk+4))
#define iStack_4c (*(int4 *)(_stk+16))
#define piStack_48 (*(int4 **)(_stk+20))
#define piStack_44 (*(int4 **)(_stk+24))
#define iStack_40 (*(int4 *)(_stk+28))
#define aiStack_2c (*(int4 (*) [8])(_stk+48))
#define xStack_c (*(xunknown4 *)(_stk+80))
#define xStack_8 (*(xunknown4 *)(_stk+84))
#define xStack_4 (*(xunknown4 *)(_stk+88))
int4 __thiscall GoalRunAround__Filter(int4 *this, int4 *a1, int4 a2, int4 a3, int4 *a4, int4 *a5, int4 *a6, int4 *a7, int4 *a8, int4 *a9)

{
  char _stk[92] __attribute__((aligned(4)));

  char cVar1;
  char cVar2;
  float8 fVar3;
  bool bVar4;
  bool bVar5;
  int4 *piVar6;
  int4 iVar7;
  int4 *piVar8;
  int4 *this_00;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 iVar9;










  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  piVar6 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  cVar1 = *(char *)((int4)this + 0x1b);
  cVar2 = *(char *)((int4)this + 0x1a);
  iStack_5c = 0;
  iStack_58 = 0;
  if (((((int2)piVar6[0x1240] == -1) || (*(char *)((int4)this + 0x19) != '\0')) &&
      ((bVar4 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar6 + 0x47c))))((int4)(piVar6))&0xff)!=0), !bVar4 || (cVar2 != '\0')))) &&
     ((bVar4 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar6 + 0x480))))((int4)(piVar6))&0xff)!=0), !bVar4 || (cVar1 != '\0')))) {
    piVar8 = (int4 *)a5[3];
    if ((piVar8 == (int4 *)0x0) || (iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar8 + 0x18c))))((int4)(piVar8),(int4)(2)), iVar7 != 0x24)
       ) {
      bVar4 = false;
    }
    else {
      bVar4 = true;
    }
    if ((((a2 == 3) || (a2 == 2)) || ((a2 == 0 && (bVar4)))) &&
       (bVar5 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar6 + 0x7e8))))((int4)(piVar6))&0xff)!=0), bVar5)) {
      piVar8 = (int4 *)a5[3];
      if ((piVar8 == (int4 *)0x0) ||
         ((iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar8 + 0x18c))))((int4)(piVar8),(int4)(0)), iVar7 != 4 &&
          (iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)a5[3] + 0x18c))))((int4)((int4 *)a5[3]),(int4)(0)), iVar7 != 5)))) {
        if (bVar4) goto code_r0x00548bff;
        bVar4 = GoalManager__DidGoalRecently((int4 *)piVar6[0xf54],this[8],0xb4);
        if (((!bVar4) ||
            (iVar7 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))(),
            0x5e < (int4)(CONCAT44(iVar7 >> 0x1f,iVar7 >> 2) % 100))) &&
           ((a5[3] == 0 || (iVar7 = Get_EmptySprite(), a5[3] == iVar7)))) {
          iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piRam0066a820 + 0xb0))))((int4)(piRam0066a820),(int4)(4));
          piVar8 = *(int4 **)(iVar7 + 0x2c);
          if (piVar8 == (int4 *)0x0) {
            iVar7 = *(int4 *)(iVar7 + 4);
          }
          else {
            iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar8 + 8))))((int4)(piVar8),(int4)(*(int4 *)(iVar7 + 0x30)));
          }
          if (iVar7 != 0) {
            iVar7 = Get_EmptySprite();
            piStack_44 = &iStack_4c;
            piStack_48 = &iStack_4c;
            xStack_4 = 3;
            iStack_40 = 0;
            iStack_4c = A(0x5b57ec);
            sub_481e80(&iStack_4c,iVar7);
            iVar9 = iStack_40;
            iVar7 = a5[3];
            xStack_4 = 4;
            if (iStack_40 != iVar7) {
              if ((int4 *)a5[1] != a5) {
                XDLink__Detach(a5);
              }
              a5[3] = iVar9;
              if (iVar9 != 0) {
                ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a5 + 4))))((int4)(a5),(int4)(*(int4 *)(*(int4 *)(iVar9 + 0x130) + 4) + 0x130 + iVar9));
              }
            }
            xStack_4 = 0xffffffff;
            iStack_4c = A(0x5a76ac);
            if (piStack_48 != &iStack_4c) {
              XDLink__Detach(&iStack_4c);
            }
            *a4 = 0x4b;
            goto code_r0x00548dfa;
          }
        }
      }
      else if (bVar4) {
code_r0x00548bff:
        iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar6 + 0x414))))((int4)(piVar6),(int4)(piVar6),(int4)(3));
        if (0x31 < iVar7) {
          iVar7 = Get_EmptySprite();
          piStack_44 = &iStack_4c;
          piStack_48 = &iStack_4c;
          xStack_4 = 0;
          iStack_40 = 0;
          iStack_4c = A(0x5b57ec);
          sub_481e80(&iStack_4c,iVar7);
          iStack_58 = 1;
          xStack_4 = 1;
          sub_481e80(a5,iStack_40);
          xStack_4 = 0xffffffff;
          iStack_4c = A(0x5a76ac);
          if (piStack_48 != &iStack_4c) {
            XDLink__Detach(&iStack_4c);
          }
          *a7 = 0x24;
          *a4 = 99;
          piVar8 = (int4 *)DataValue__ctor_4be0f0(&iStack_4c,100,100);
          iVar7 = *piVar6;
          iVar9 = 3;
          xStack_4 = 2;
          this_00 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar7 + 0x2ec))))((int4)(piVar6));
          iStack_5c = Personality__MatchAttitude_530a80(this_00,piVar8,iVar9);
          xStack_4 = 0xffffffff;
          Allele__dtor(&iStack_4c);
code_r0x00548dfa:
          if ((a6[3] == 0) || (iVar7 = Get_EmptySprite(), a6[3] == iVar7)) {
            iVar7 = Get_EmptySprite();
            piStack_44 = &iStack_4c;
            piStack_48 = &iStack_4c;
            xStack_4 = 5;
            iStack_40 = 0;
            iStack_4c = A(0x5b57ec);
            if (iVar7 != 0) {
              iStack_40 = iVar7;
              ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5b57f0)))((int4)(&iStack_4c),(int4)(*(int4 *)(*(int4 *)(iVar7 + 0x130) + 4) + 0x130 + iVar7));
            }
            iVar7 = a6[3];
            xStack_4 = 6;
            if (iStack_40 != iVar7) {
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
            piVar8 = (int4 *)DataValue__ctor_4be0f0(aiStack_2c,100,100);
            iVar7 = *piVar6;
            iVar9 = 0;
            xStack_4 = 7;
            piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar7 + 0x2ec))))((int4)(piVar6));
            iVar7 = Personality__MatchAttitude_530a80(piVar6,piVar8,iVar9);
            xStack_4 = 0xffffffff;
            Allele__dtor(aiStack_2c);
            if (a2 == 3) {
              fVar3 = fRam005b5880;
            }
            else {
              fVar3 = 1.0;
            }
            if (iStack_58 + 1 == 0) {
              iVar7 = (int4)(fVar3 * 0.0);
            }
            else {
              iVar7 = (int4)((float8)((iStack_5c + iVar7) / (iStack_58 + 1)) * fVar3);
            }
            goto code_r0x00548f5e;
          }
        }
      }
    }
  }
  iVar7 = 0;
code_r0x00548f5e:
  *unaff_FS_OFFSET = xStack_c;
  return iVar7;
}
#undef fRam005b5880
#undef piRam0066a820
#undef iStack_5c
#undef iStack_58
#undef iStack_4c
#undef piStack_48
#undef piStack_44
#undef iStack_40
#undef aiStack_2c
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 548f80 */
void __thiscall GoalRunAround__Execute(int4 *this, int4 *a1, int4 *a2);
void __thiscall GoalRunAround__Execute(int4 *this, int4 *a1, int4 *a2)

{
  int4 iVar1;
  
  iVar1 = a2[0xd];
  *(xunknown1 *)((int4)a2 + 0x139) = 1;
  if (iVar1 == 0) {
    *(xunknown1 *)(a2 + 0x4e) = 1;
    a2[0x11] = 0x4a;
  }
  else if ((2 < iVar1) && (iVar1 < 5)) {
    a2[0xd] = 5;
    return;
  }
  return;
}
