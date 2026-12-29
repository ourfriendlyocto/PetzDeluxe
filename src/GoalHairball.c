#include "petz.h"

/* 50f6d0 */
void __thiscall GoalHairball__dtor(int4 *this);
void __thiscall GoalHairball__dtor(int4 *this)

{
  int4 *piVar1;
  
  *this = A(0x5be4fc);
  *this = A(0x5b9cc0);
  piVar1 = (int4 *)this[1];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[1] = 0;
  }
  return;
}

/* 50f6e0 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall GoalHairball__ctor(int4 *this, int4 *a1);
int4 __thiscall GoalHairball__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall GoalHairball__Clone(int4 *this)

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
  iVar1 = GoalHairball__ctor(this_00,this);
  *unaff_FS_OFFSET = xStack_c;
  return iVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 53fe40 */
extern int4 __thiscall Goal__ctor_51ae60(int4 *this, int2 a1, char *a2, bool a3, uint4 a4);
#define pcRam00650b54 (*(char **)A(0x650b54))
int4 __thiscall GoalHairball__ctor_53fe40(int4 *this);
int4 __thiscall GoalHairball__ctor_53fe40(int4 *this)

{
  Goal__ctor_51ae60(this,0x4e4a,pcRam00650b54,true,0x44454620);
  *this = A(0x5be4fc);
  *(xunknown1 *)((int4)this + 0x16) = 0;
  return (int4)this;
}
#undef pcRam00650b54

/* 53fe70 */
extern int4 __thiscall Goal__ctor(int4 *this, int4 *a1);
int4 __thiscall GoalHairball__ctor(int4 *this, int4 *a1);
int4 __thiscall GoalHairball__ctor(int4 *this, int4 *a1)

{
  Goal__ctor(this,a1);
  *this = A(0x5be4fc);
  return (int4)this;
}

/* 53fe90 */
extern int4 __cdecl Get_EmptySprite(void);
extern int4 __thiscall sub_481e80(int4 *this, int4 a1);
extern void __thiscall XDLink__Detach(int4 *this);
extern int4 __thiscall Personality__MatchAttitude_530a80(int4 *this, int4 *a1, int4 a2);
extern void __thiscall Allele__dtor(int4 *this);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __thiscall DataValue__ctor_4be0f0(int4 *this, int4 a1, int4 a2);
#define fRam005abc50 (*(float8 *)A(0x5abc50))
#define pcRam005a73a8 (*(code **)A(0x5a73a8))
int4 __thiscall GoalHairball__Filter(int4 *this, int4 *a1, int4 a2, int4 a3, int4 *a4, int4 *a5, int4 *a6, int4 *a7, int4 *a8, int4 *a9);
#define iStack_50 (*(int4 *)(_stk+0))
#define iStack_4c (*(int4 *)(_stk+4))
#define iStack_3c (*(int4 *)(_stk+20))
#define piStack_38 (*(int4 **)(_stk+24))
#define piStack_34 (*(int4 **)(_stk+28))
#define iStack_30 (*(int4 *)(_stk+32))
#define aiStack_2c (*(int4 (*) [8])(_stk+36))
#define xStack_c (*(xunknown4 *)(_stk+68))
#define xStack_8 (*(xunknown4 *)(_stk+72))
#define xStack_4 (*(xunknown4 *)(_stk+76))
int4 __thiscall GoalHairball__Filter(int4 *this, int4 *a1, int4 a2, int4 a3, int4 *a4, int4 *a5, int4 *a6, int4 *a7, int4 *a8, int4 *a9)

{
  char _stk[80] __attribute__((aligned(4)));

  char cVar1;
  char cVar2;
  int4 iVar3;
  float8 fVar4;
  code *pcVar5;
  bool bVar6;
  int4 *piVar7;
  int4 iVar8;
  int4 *a1_00;
  int4 *this_00;
  uint4 uVar9;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 a2_00;










  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  piVar7 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  cVar1 = *(char *)((int4)this + 0x1b);
  cVar2 = *(char *)((int4)this + 0x1a);
  iStack_4c = 0;
  iStack_50 = 0;
  if (((int2)piVar7[0x1240] == -1) || (*(char *)((int4)this + 0x19) != '\0')) {
    bVar6 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar7 + 0x47c))))((int4)(piVar7))&0xff)!=0);
    if ((!bVar6) || (cVar2 != '\0')) {
      bVar6 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar7 + 0x480))))((int4)(piVar7))&0xff)!=0);
      if (((!bVar6) || (cVar1 != '\0')) && ((a2 == 1 || (a2 == 3)))) {
        iVar8 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar7 + 0x18c))))((int4)(piVar7),(int4)(1));
        if (iVar8 == 0) {
          iVar8 = Get_ShlGlobals();
          if (*(int4 *)(iVar8 + 0x30) != 0) {
            iVar8 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar7 + 0x18))))((int4)(piVar7));
            if ((char)iVar8 == '\0') {
              iVar8 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar7 + 0x14))))((int4)(piVar7));
              if ((char)iVar8 == '\0') goto code_r0x005401be;
            }
            pcVar5 = pcRam005a73a8;
            if (*(char *)((int4)piVar7 + 0x3ed5) != '\0') {
              iVar8 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
              if ((int4)(CONCAT44(iVar8 >> 0x1f,iVar8 >> 2) % 100) < 5) {
code_r0x0053ffd2:
                if (a5[3] != 0) {
                  iVar8 = Get_EmptySprite();
                  if (a5[3] != iVar8) goto code_r0x005401be;
                }
                iVar8 = Get_EmptySprite();
                piStack_34 = &iStack_3c;
                piStack_38 = &iStack_3c;
                xStack_4 = 0;
                iStack_30 = 0;
                iStack_3c = A(0x5b57ec);
                sub_481e80(&iStack_3c,iVar8);
                xStack_4 = 1;
                sub_481e80(a5,iStack_30);
                xStack_4 = 0xffffffff;
                iStack_3c = A(0x5a76ac);
                if (piStack_38 != &iStack_3c) {
                  XDLink__Detach(&iStack_3c);
                }
                if (a6[3] != 0) {
                  iVar8 = Get_EmptySprite();
                  if (a6[3] != iVar8) goto code_r0x005401be;
                }
                iVar8 = Get_EmptySprite();
                piStack_34 = &iStack_3c;
                piStack_38 = &iStack_3c;
                xStack_4 = 2;
                iStack_30 = 0;
                iStack_3c = A(0x5b57ec);
                sub_481e80(&iStack_3c,iVar8);
                iVar3 = iStack_30;
                iVar8 = a6[3];
                xStack_4 = 3;
                if (iStack_30 != iVar8) {
                  if ((int4 *)a6[1] != a6) {
                    XDLink__Detach(a6);
                  }
                  a6[3] = iVar3;
                  if (iVar3 != 0) {
                    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a6 + 4))))((int4)(a6),(int4)(*(int4 *)(*(int4 *)(iVar3 + 0x130) + 4) + 0x130 + iVar3));
                  }
                }
                xStack_4 = 0xffffffff;
                if (piStack_38 != &iStack_3c) {
                  piStack_38[2] = (int4)piStack_34;
                  piStack_34[1] = (int4)piStack_38;
                }
                *a4 = 99;
                iVar8 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar7 + 0x414))))((int4)(piVar7),(int4)(piVar7),(int4)(0xb));
                if (iVar8 < 1) {
                  iStack_50 = 200;
                }
                else {
                  a1_00 = (int4 *)DataValue__ctor_4be0f0(aiStack_2c,100,0x4b);
                  iVar3 = *piVar7;
                  a2_00 = 0xb;
                  xStack_4 = 4;
                  this_00 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar3 + 0x2ec))))((int4)(piVar7));
                  iStack_4c = Personality__MatchAttitude_530a80(this_00,a1_00,a2_00);
                  xStack_4 = 0xffffffff;
                  Allele__dtor(aiStack_2c);
                }
                uVar9 = (uint4)(iVar8 >= 1);
                iVar8 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)(*(int4 *)(piVar7[0x12d9] + 0x9b0) + 0x84) + 0xc))))((int4)((int4 *)(*(int4 *)(piVar7[0x12d9] + 0x9b0) + 0x84)));
                if (iVar8 < 0xb) {
                  fVar4 = 1.0;
                }
                else {
                  fVar4 = fRam005abc50;
                }
                if (uVar9 == 0) {
                  iVar8 = 0;
                }
                else {
                  iVar8 = iStack_4c / (int4)uVar9;
                }
                iVar8 = (int4)((float8)(iVar8 + iStack_50) * fVar4);
                goto code_r0x005401c0;
              }
              if (piVar7[0xf87] < 600) {
                iVar8 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
                if ((int4)(CONCAT44(iVar8 >> 0x1f,iVar8 >> 2) % 100) < 0x19) goto code_r0x0053ffd2;
              }
            }
          }
        }
      }
    }
  }
code_r0x005401be:
  iVar8 = 0;
code_r0x005401c0:
  *unaff_FS_OFFSET = xStack_c;
  return iVar8;
}
#undef fRam005abc50
#undef pcRam005a73a8
#undef iStack_50
#undef iStack_4c
#undef iStack_3c
#undef piStack_38
#undef piStack_34
#undef iStack_30
#undef aiStack_2c
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 5401e0 */
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
void __thiscall GoalHairball__Execute(int4 *this, int4 *a1, int4 *a2);
void __thiscall GoalHairball__Execute(int4 *this, int4 *a1, int4 *a2)

{
  int4 iVar1;
  int4 *piVar2;
  
  piVar2 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  iVar1 = a2[0xd];
  *(xunknown1 *)((int4)a2 + 0x139) = 0;
  if (iVar1 == 0) {
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x3a0))))((int4)(piVar2),(int4)(-1),(int4)(0x29a));
    a2[0x11] = 0x25;
  }
  else if ((2 < iVar1) && (iVar1 < 5)) {
    a2[0xd] = 5;
    return;
  }
  return;
}
