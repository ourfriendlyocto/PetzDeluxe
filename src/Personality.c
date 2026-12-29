#include "petz.h"

/* 52f920 */
int4 __thiscall Personality__ctor_52f920(int4 *this);
int4 __thiscall Personality__ctor_52f920(int4 *this)

{
  int4 *piVar1;
  int4 iVar2;
  
  iVar2 = ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a740c)))((int4)(0));
  *this = iVar2;
  piVar1 = this + 2;
  this[4] = (int4)piVar1;
  this[3] = (int4)piVar1;
  this[5] = 0;
  *piVar1 = A(0x5b57ec);
  return (int4)this;
}

/* 52f950 */
extern int4 __thiscall DataValue__ctor(int4 *this, int4 *a1);
extern void __thiscall DataValue__Update(int4 *this);
extern void __thiscall Allele__dtor(int4 *this);
int4 __thiscall Personality__ctor_52f950(int4 *this, int4 *a1);
#define iStack_2c (*(int4 *)(_stk+0))
#define iStack_28 (*(int4 *)(_stk+4))
#define iStack_18 (*(int4 *)(_stk+20))
#define xStack_c (*(xunknown4 *)(_stk+32))
#define xStack_8 (*(xunknown4 *)(_stk+36))
#define xStack_4 (*(xunknown4 *)(_stk+40))
int4 __thiscall Personality__ctor_52f950(int4 *this, int4 *a1)

{
  char _stk[44] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 iVar2;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;






  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  iVar2 = ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a740c)))((int4)(0));
  piVar1 = this + 2;
  *this = iVar2;
  this[4] = (int4)piVar1;
  this[3] = (int4)piVar1;
  this[5] = 0;
  *piVar1 = A(0x5b57ec);
  xStack_4 = 0;
  iVar2 = a1[3];
  if (iVar2 != 0) {
    this[5] = iVar2;
    ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5b57f0)))((int4)(piVar1),(int4)(*(int4 *)(*(int4 *)(iVar2 + 0x130) + 4) + 0x130 + iVar2));
  }
  iVar2 = this[5];
  xStack_4 = 1;
  DataValue__ctor(&iStack_2c,
                  (int4 *)(*(int4 *)(*(int4 *)(*(int4 *)(iVar2 + 0x4b64) + 0x5bb84) + 4) + 0x140));
  (*(uint1*)((char*)&xStack_4+0)) = 2;
  (*(uint1*)((char*)&xStack_4+0)) = 2;
  DataValue__Update(&iStack_2c);
  (*(uint1*)((char*)&xStack_4+0)) = 1;
  xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),1);
  this[1] = iStack_18 + 10 + iStack_28;
  Allele__dtor(&iStack_2c);
  *unaff_FS_OFFSET = xStack_c;
  return (int4)this;
}
#undef iStack_2c
#undef iStack_28
#undef iStack_18
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 52fa30 */
int4 __thiscall Personality__ctor(int4 *this, int4 *a1);
int4 __thiscall Personality__ctor(int4 *this, int4 *a1)

{
  int4 *piVar1;
  int4 iVar2;
  
  iVar2 = ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a740c)))((int4)(0));
  *this = iVar2;
  piVar1 = this + 2;
  this[4] = (int4)piVar1;
  this[3] = (int4)piVar1;
  this[5] = 0;
  *piVar1 = A(0x5b57ec);
  return (int4)this;
}

/* 52fa60 */
void __thiscall Personality__dtor(int4 *this);
void __thiscall Personality__dtor(int4 *this)

{
  int4 *piVar1;
  
  piVar1 = this + 2;
  *piVar1 = A(0x5a76ac);
  if ((int4 *)this[3] != piVar1) {
    ((int4 *)this[3])[2] = this[4];
    *(int4 *)(this[4] + 4) = this[3];
    this[4] = (int4)piVar1;
    this[3] = (int4)piVar1;
  }
  return;
}

/* 52fa90 */
int4 __thiscall Personality__GetMatrix(int4 *this);
int4 __thiscall Personality__GetMatrix(int4 *this)

{
  return *(int4 *)(*(int4 *)(this[5] + 0x4b64) + 0x5bb7c);
}

/* 52faa0 */
int4 __thiscall Personality__GetSpriteAttitudes(int4 *this);
int4 __thiscall Personality__GetSpriteAttitudes(int4 *this)

{
  return *(int4 *)(*(int4 *)(this[5] + 0x4b64) + 0x5bb80);
}

/* 52fab0 */
int4 __thiscall Personality__GetGoalAttitudes(int4 *this);
int4 __thiscall Personality__GetGoalAttitudes(int4 *this)

{
  return *(int4 *)(*(int4 *)(this[5] + 0x4b64) + 0x5bb84);
}

/* 52fac0 */
extern void __thiscall AssociationMatrix__DeleteSpriteKey(int4 *this, int4 *a1);
void __thiscall Personality__ForgetAboutSprite(int4 *this, int4 *a1);
#define iStack_20 (*(int4 *)(_stk+0))
#define iStack_1c (*(int4 *)(_stk+4))
#define iStack_18 (*(int4 *)(_stk+8))
#define iStack_14 (*(int4 *)(_stk+12))
#define xStack_10 (*(xunknown2 *)(_stk+16))
#define xStack_c (*(xunknown4 *)(_stk+20))
#define xStack_8 (*(xunknown4 *)(_stk+24))
#define xStack_4 (*(xunknown4 *)(_stk+28))
void __thiscall Personality__ForgetAboutSprite(int4 *this, int4 *a1)

{
  char _stk[32] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 iVar2;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;








  
  xStack_c = *unaff_FS_OFFSET;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  piVar1 = (int4 *)a1[3];
  if (piVar1 != (int4 *)0x0) {
    iStack_20 = piVar1[0xe6d];
    iStack_1c = piVar1[0xe6e];
    iStack_18 = piVar1[0xe6f];
    iStack_14 = piVar1[0xe70];
    iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar1 + 0x188))))((int4)(piVar1));
    xStack_10 = (xunknown2)iVar2;
    iVar2 = this[5];
    xStack_4 = 0;
    AssociationMatrix__DeleteSpriteKey(*(int4 **)(*(int4 *)(iVar2 + 0x4b64) + 0x5bb7c),&iStack_20);
  }
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef iStack_20
#undef iStack_1c
#undef iStack_18
#undef iStack_14
#undef xStack_10
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 52fb50 */
extern void __thiscall AssociationMatrix__DeleteSpriteKey(int4 *this, int4 *a1);
void __thiscall Personality__ForgetAboutSprite_52fb50(int4 *this, int4 *a1);
void __thiscall Personality__ForgetAboutSprite_52fb50(int4 *this, int4 *a1)

{
  AssociationMatrix__DeleteSpriteKey(*(int4 **)(*(int4 *)(this[5] + 0x4b64) + 0x5bb7c),a1);
  return;
}

/* 52fb70 */
extern int4 __thiscall Personality__GetAttitudeTowardsSprite_52fba0(int4 *this, int4 *a1, int4 *a2);
int4 __thiscall Personality__GetAttitudeTowardsSprite(int4 *this, int4 *a1);
#define piStack_4 (*(int4 **)(_stk+0))
int4 __thiscall Personality__GetAttitudeTowardsSprite(int4 *this, int4 *a1)

{
  char _stk[4] __attribute__((aligned(4)));

  int4 iVar1;

  
  piStack_4 = this;
  piStack_4 = (int4 *)((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a740c)))((int4)(0));
  iVar1 = Personality__GetAttitudeTowardsSprite_52fba0(this,a1,(int4 *)&piStack_4);
  return iVar1;
}
#undef piStack_4

/* 52fba0 */
extern int4 __cdecl Get_EmptySprite(void);
extern int4 __thiscall SpriteDescriptor__ctor_532840(int4 *this, int4 *a1);
extern int4 __thiscall AssociationMatrix__GetAssociation(int4 *this, int4 *a1, int4 *a2);
extern void __cdecl PetzDelete(void *a1);
extern int4 __thiscall BehaviorDescriptor__Similarity(int4 *this, int4 *a1);
#define iRam005b684c (*(int4 *)A(0x5b684c))
int4 __thiscall Personality__GetAttitudeTowardsSprite_52fba0(int4 *this, int4 *a1, int4 *a2);
#define iStack_20 (*(int4 *)(_stk+0))
#define iStack_1c (*(int4 *)(_stk+4))
#define piStack_18 (*(int4 **)(_stk+8))
#define iStack_14 (*(int4 *)(_stk+12))
#define xStack_c (*(xunknown4 *)(_stk+20))
#define xStack_8 (*(xunknown4 *)(_stk+24))
#define xStack_4 (*(xunknown4 *)(_stk+28))
int4 __thiscall Personality__GetAttitudeTowardsSprite_52fba0(int4 *this, int4 *a1, int4 *a2)

{
  char _stk[32] __attribute__((aligned(4)));

  bool bVar1;
  int4 *piVar2;
  int4 *piVar3;
  int4 iVar4;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;







  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  piVar3 = (int4 *)a1[3];
  piVar2 = (int4 *)Get_EmptySprite();
  if ((piVar3 == piVar2) || (piVar3 == (int4 *)0x0)) {
    iVar4 = iRam005b684c;
  }
  else {
    bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x26c))))((int4)(piVar3),(int4)(piVar3))&0xff)!=0);
    if (!bVar1) {
      piVar3 = (int4 *)SpriteDescriptor__ctor_532840(&iStack_1c,a1);
      iVar4 = this[5];
      xStack_4 = 0;
      iStack_20 = BehaviorDescriptor__Similarity
                            (*(int4 **)(*(int4 *)(iVar4 + 0x4b64) + 0x5bb80),piVar3);
    }
    else {
      iStack_20 = iRam005b684c;
    }
    xStack_4 = 0xffffffff;
    if (!bVar1) {
      iStack_1c = A(0x5bf444);
      if (iStack_14 != 0) {
        piVar3 = piStack_18;
        iVar4 = iStack_14;
        do {
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar3)))((int4)(piVar3),(int4)(0));
          piVar3 = piVar3 + 8;
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
      }
      if (piStack_18 != (int4 *)0x0) {
        PetzDelete(piStack_18);
        piStack_18 = (int4 *)0x0;
      }
    }
    iVar4 = AssociationMatrix__GetAssociation
                      (*(int4 **)(*(int4 *)(this[5] + 0x4b64) + 0x5bb7c),a1,a2);
    iVar4 = iVar4 + iStack_20;
    if (iVar4 < 0x65) {
      if (iVar4 < 0) {
        iVar4 = 0;
      }
    }
    else {
      iVar4 = 100;
    }
  }
  *unaff_FS_OFFSET = xStack_c;
  return iVar4;
}
#undef iRam005b684c
#undef iStack_20
#undef iStack_1c
#undef piStack_18
#undef iStack_14
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 52fcd0 */
extern int4 __thiscall Personality__GetAttitudeTowardsGoal_52fd00(int4 *this, int4 *a1, int4 *a2);
int4 __thiscall Personality__GetAttitudeTowardsGoal(int4 *this, int4 *a1);
#define piStack_4 (*(int4 **)(_stk+0))
int4 __thiscall Personality__GetAttitudeTowardsGoal(int4 *this, int4 *a1)

{
  char _stk[4] __attribute__((aligned(4)));

  int4 iVar1;

  
  piStack_4 = this;
  piStack_4 = (int4 *)((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a740c)))((int4)(0));
  iVar1 = Personality__GetAttitudeTowardsGoal_52fd00(this,a1,(int4 *)&piStack_4);
  return iVar1;
}
#undef piStack_4

/* 52fd00 */
extern void __cdecl PetzDelete(void *a1);
extern int4 __thiscall AssociationMatrix__GetAssociation_5318a0(int4 *this, int4 *a1, int4 *a2);
extern int4 __thiscall sub_5343c0(int4 *this, int4 a1);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall BehaviorDescriptor__Similarity(int4 *this, int4 *a1);
int4 __thiscall Personality__GetAttitudeTowardsGoal_52fd00(int4 *this, int4 *a1, int4 *a2);
#define iStack_20 (*(int4 *)(_stk+0))
#define piStack_1c (*(int4 **)(_stk+4))
#define iStack_18 (*(int4 *)(_stk+8))
#define xStack_14 (*(xunknown4 *)(_stk+12))
#define xStack_c (*(xunknown4 *)(_stk+20))
#define xStack_8 (*(xunknown4 *)(_stk+24))
#define xStack_4 (*(xunknown4 *)(_stk+28))
int4 __thiscall Personality__GetAttitudeTowardsGoal_52fd00(int4 *this, int4 *a1, int4 *a2)

{
  char _stk[32] __attribute__((aligned(4)));

  int4 iVar1;
  int4 iVar2;
  int4 *piVar3;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;







  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  piStack_1c = (int4 *)0x0;
  iStack_18 = 0;
  xStack_14 = 0x16;
  piStack_1c = (int4 *)sub_463ff0(0x2c0);
  xStack_4 = 0;
  iStack_20 = A(0x5bf444);
  sub_5343c0((int4 *)&piStack_1c,0x16);
  iStack_20 = A(0x5bf44c);
  iVar1 = this[5];
  xStack_4 = 1;
  iVar1 = BehaviorDescriptor__Similarity(*(int4 **)(*(int4 *)(iVar1 + 0x4b64) + 0x5bb84),&iStack_20)
  ;
  iStack_20 = A(0x5bf444);
  xStack_4 = 0xffffffff;
  if (iStack_18 != 0) {
    iVar2 = iStack_18;
    piVar3 = piStack_1c;
    do {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar3)))((int4)(piVar3),(int4)(0));
      piVar3 = piVar3 + 8;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  if (piStack_1c != (int4 *)0x0) {
    PetzDelete(piStack_1c);
    piStack_1c = (int4 *)0x0;
  }
  iVar2 = AssociationMatrix__GetAssociation_5318a0
                    (*(int4 **)(*(int4 *)(this[5] + 0x4b64) + 0x5bb7c),a1,a2);
  iVar2 = iVar2 + iVar1;
  if (100 < iVar2) {
    *unaff_FS_OFFSET = xStack_c;
    return 100;
  }
  if (iVar2 < 0) {
    iVar2 = 0;
  }
  *unaff_FS_OFFSET = xStack_c;
  return iVar2;
}
#undef iStack_20
#undef piStack_1c
#undef iStack_18
#undef xStack_14
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 52fe20 */
extern int4 __cdecl Get_EmptySprite(void);
extern void __thiscall BehaviorDescriptor__dtor(int4 *this);
extern int4 __thiscall SpriteDescriptor__ctor_532840(int4 *this, int4 *a1);
extern int4 __thiscall AssociationMatrix__GetAssociation(int4 *this, int4 *a1, int4 *a2);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __thiscall BehaviorDescriptor__Similarity(int4 *this, int4 *a1);
extern int4 __thiscall Personality__GetMatrix(int4 *this);
extern int4 __cdecl Personality__CalcAttitudeTowardsGoal(int4 a1, int4 a2);
#define iRam0066a860 (*(int4 *)A(0x66a860))
#define iRam005b684c (*(int4 *)A(0x5b684c))
#define iRam0066a85c (*(int4 *)A(0x66a85c))
int4 __thiscall Personality__GetFavoriteSprite(int4 *this, int4 a1);
#define iStack_40 (*(int4 *)(_stk+0))
#define iStack_3c (*(int4 *)(_stk+4))
#define iStack_38 (*(int4 *)(_stk+8))
#define piStack_34 (*(int4 **)(_stk+12))
#define aiStack_30 (*(int4 (*) [2])(_stk+16))
#define piStack_28 (*(int4 **)(_stk+24))
#define piStack_24 (*(int4 **)(_stk+28))
#define piStack_20 (*(int4 **)(_stk+32))
#define aiStack_1c (*(int4 (*) [4])(_stk+36))
#define xStack_c (*(xunknown4 *)(_stk+52))
#define xStack_8 (*(xunknown4 *)(_stk+56))
#define xStack_4 (*(xunknown4 *)(_stk+60))
int4 __thiscall Personality__GetFavoriteSprite(int4 *this, int4 a1)

{
  char _stk[64] __attribute__((aligned(4)));

  int2 iVar1;
  int4 iVar2;
  bool bVar3;
  bool bVar4;
  int4 iVar5;
  int4 *piVar6;
  int4 *this_00;
  int4 iVar7;
  int4 *piVar8;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 *a1_00;












  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  bVar4 = false;
  piStack_34 = (int4 *)0x0;
  iStack_3c = 0;
  iStack_38 = 0;
  iVar2 = *(int4 *)(*(int4 *)(this[5] + 0x4b64) + 0x5bb7c);
  if (*(int4 *)(iVar2 + 0x10) < 1) {
    *unaff_FS_OFFSET = xStack_c;
    return 0;
  }
  iStack_40 = 0;
  do {
    iVar7 = 0;
    iVar1 = *(int2 *)(iStack_40 + 0x20 + *(int4 *)(iVar2 + 0xc));
    if (0 < iRam0066a860) {
      do {
        piVar8 = *(int4 **)(iRam0066a85c + iVar7 * 4);
        iVar5 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar8 + 0x188))))((int4)(piVar8));
        if ((int2)iVar5 == iVar1) {
          piVar8 = *(int4 **)(iRam0066a85c + iVar7 * 4);
          goto code_r0x0052fea9;
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 < iRam0066a860);
    }
    piVar8 = (int4 *)0x0;
code_r0x0052fea9:
    piVar8 = (int4 *)RTDynamicCast(piVar8,0,A(0x63bfb0),A(0x63bfb0),0);
    if (piVar8 != (int4 *)0x0) {
      bVar3 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar8 + 0x26c))))((int4)(piVar8),(int4)(piVar8))&0xff)!=0);
      if (!bVar3) {
        iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar8 + 0x18c))))((int4)(piVar8),(int4)(0));
        if (iVar7 == a1) {
          iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar8 + 0x18c))))((int4)(piVar8),(int4)(2));
          if (iVar7 != 5) {
            iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar8 + 0x18c))))((int4)(piVar8),(int4)(2));
            if (iVar7 != 3) {
              piStack_24 = aiStack_30 + 1;
              piStack_28 = aiStack_30 + 1;
              iVar7 = piVar8[0x4c];
              aiStack_30[1] = A(0x5b57ec);
              piStack_20 = piVar8;
              xStack_4 = 0;
              ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5b57f0)))((int4)(aiStack_30 + 1),(int4)(*(int4 *)(iVar7 + 4) + 0x130 + (int4)piVar8));
              xStack_4 = 1;
              aiStack_30[0] = ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a740c)))((int4)(0));
              piVar6 = (int4 *)Get_EmptySprite();
              if ((piStack_20 == piVar6) || (piStack_20 == (int4 *)0x0)) {
                iVar7 = iRam005b684c;
              }
              else {
                bVar3 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piStack_20 + 0x26c))))((int4)(piStack_20),(int4)(piStack_20))&0xff)!=0);
                if (bVar3) {
                  iVar7 = iRam005b684c;
                }
                else {
                  piVar6 = (int4 *)SpriteDescriptor__ctor_532840(aiStack_1c,aiStack_30 + 1);
                  bVar4 = true;
                  iVar7 = this[5];
                  (*(uint1*)((char*)&xStack_4+0)) = 2;
                  xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),2);
                  iVar7 = BehaviorDescriptor__Similarity
                                    (*(int4 **)(*(int4 *)(iVar7 + 0x4b64) + 0x5bb80),piVar6);
                }
                xStack_4 = 1;
                if (bVar4) {
                  bVar4 = false;
                  BehaviorDescriptor__dtor(aiStack_1c);
                }
                piVar6 = aiStack_30;
                a1_00 = aiStack_30 + 1;
                this_00 = (int4 *)Personality__GetMatrix(this);
                iVar5 = AssociationMatrix__GetAssociation(this_00,a1_00,piVar6);
                iVar7 = Personality__CalcAttitudeTowardsGoal(iVar7,iVar5);
              }
              xStack_4 = 0xffffffff;
              aiStack_30[1] = A(0x5a76ac);
              if (piStack_28 != aiStack_30 + 1) {
                piStack_28[2] = (int4)piStack_24;
                piStack_24[1] = (int4)piStack_28;
                piStack_24 = aiStack_30 + 1;
                piStack_28 = aiStack_30 + 1;
              }
              if (iStack_3c < iVar7) {
                iStack_3c = iVar7;
                piStack_34 = piVar8;
              }
            }
          }
        }
      }
    }
    iStack_38 = iStack_38 + 1;
    iStack_40 = iStack_40 + 0x24;
    if (*(int4 *)(iVar2 + 0x10) <= iStack_38) {
      *unaff_FS_OFFSET = xStack_c;
      return (int4)piStack_34;
    }
  } while( true );
}
#undef iRam0066a860
#undef iRam005b684c
#undef iRam0066a85c
#undef iStack_40
#undef iStack_3c
#undef iStack_38
#undef piStack_34
#undef aiStack_30
#undef piStack_28
#undef piStack_24
#undef piStack_20
#undef aiStack_1c
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 5300d0 */
bool __thiscall Personality__DoIKnowOfSprite(int4 *this, int4 *a1);
#define piStack_4 (*(int4 **)(_stk+0))
bool __thiscall Personality__DoIKnowOfSprite(int4 *this, int4 *a1)

{
  char _stk[4] __attribute__((aligned(4)));

  int2 iVar1;
  int4 iVar2;
  int4 *piVar3;
  int4 *piVar4;
  bool bVar5;
  int4 iVar6;
  int4 iVar7;

  
  piVar4 = a1;
  piStack_4 = this;
  iVar7 = 0;
  if (a1[3] != 0) {
    a1 = (int4 *)0x0;
    iVar2 = *(int4 *)(*(int4 *)(this[5] + 0x4b64) + 0x5bb7c);
    if (0 < *(int4 *)(iVar2 + 0x10)) {
      do {
        piVar3 = (int4 *)piVar4[3];
        bVar5 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x26c))))((int4)(piVar3),(int4)(piVar3))&0xff)!=0);
        if (bVar5) {
          iVar6 = ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a743c)))((int4)(piVar4[3] + 0x39b4),(int4)(*(int4 *)(iVar2 + 0xc) + 0x10 + iVar7),(int4)((int4)&piStack_4));
          if (iVar6 != 0) {
            return true;
          }
        }
        else {
          iVar1 = *(int2 *)(*(int4 *)(iVar2 + 0xc) + 0x20 + iVar7);
          iVar6 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar4[3] + 0x188))))((int4)((int4 *)piVar4[3]));
          if (iVar1 == (int2)iVar6) {
            return true;
          }
        }
        a1 = (int4 *)((int4)a1 + 1);
        iVar7 = iVar7 + 0x24;
      } while ((int4)a1 < *(int4 *)(iVar2 + 0x10));
    }
  }
  return false;
}
#undef piStack_4

/* 530330 */
int4 __cdecl Personality__CalcAttitudeTowardsGoal(int4 a1, int4 a2);
int4 __cdecl Personality__CalcAttitudeTowardsGoal(int4 a1, int4 a2)

{
  int4 iVar1;
  
  iVar1 = a2 + a1;
  if (100 < iVar1) {
    return 100;
  }
  if (iVar1 < 0) {
    iVar1 = 0;
  }
  return iVar1;
}

/* 530350 */
extern int4 __thiscall DataValue__ctor_4be0f0(int4 *this, int4 a1, int4 a2);
extern void __thiscall Allele__dtor(int4 *this);
extern int4 __thiscall DataValue__op(int4 *this, int4 *a1);
void __thiscall Personality__GetBehavioralAttitude(int4 *this, int4 a1, int4 *a2);
#define aiStack_2c (*(int4 (*) [8])(_stk+0))
#define xStack_c (*(xunknown4 *)(_stk+32))
#define xStack_8 (*(xunknown4 *)(_stk+36))
#define xStack_4 (*(xunknown4 *)(_stk+40))
void __thiscall Personality__GetBehavioralAttitude(int4 *this, int4 a1, int4 *a2)

{
  char _stk[44] __attribute__((aligned(4)));

  int4 iVar1;
  int4 *a1_00;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;




  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  iVar1 = *(int4 *)(*(int4 *)(this[5] + 0x4b64) + 0x5bb84);
  if (iVar1 == 0) {
    a1_00 = (int4 *)DataValue__ctor_4be0f0(aiStack_2c,0x32,0);
    xStack_4 = 0;
  }
  else {
    a1_00 = (int4 *)(*(int4 *)(iVar1 + 4) + a1 * 0x20);
  }
  DataValue__op(a2,a1_00);
  xStack_4 = 0xffffffff;
  if (iVar1 == 0) {
    Allele__dtor(aiStack_2c);
  }
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef aiStack_2c
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 5303e0 */
extern int4 __thiscall DataValue__op(int4 *this, int4 *a1);
void __thiscall Personality__GetSpriteAttitude(int4 *this, int4 a1, int4 *a2);
void __thiscall Personality__GetSpriteAttitude(int4 *this, int4 a1, int4 *a2)

{
  DataValue__op(a2,(int4 *)(*(int4 *)(*(int4 *)(*(int4 *)(this[5] + 0x4b64) + 0x5bb80) + 4) +
                           a1 * 0x20));
  return;
}

/* 530410 */
extern int4 __thiscall DataValue__op(int4 *this, int4 *a1);
void __thiscall Personality__SetSpriteAttitude(int4 *this, int4 a1, int4 *a2);
void __thiscall Personality__SetSpriteAttitude(int4 *this, int4 a1, int4 *a2)

{
  DataValue__op((int4 *)(*(int4 *)(*(int4 *)(*(int4 *)(this[5] + 0x4b64) + 0x5bb80) + 4) + a1 * 0x20
                        ),a2);
  return;
}

/* 530440 */
extern int4 __thiscall DataValue__ctor(int4 *this, int4 *a1);
extern void __thiscall DataValue__Update(int4 *this);
extern void __thiscall Allele__dtor(int4 *this);
int4 __thiscall Personality__CalcReinforcementStrength(int4 *this, bool a1, bool a2);
#define iStack_2c (*(int4 *)(_stk+0))
#define iStack_28 (*(int4 *)(_stk+4))
#define iStack_18 (*(int4 *)(_stk+20))
#define xStack_c (*(xunknown4 *)(_stk+32))
#define xStack_8 (*(xunknown4 *)(_stk+36))
#define xStack_4 (*(xunknown4 *)(_stk+40))
int4 __thiscall Personality__CalcReinforcementStrength(int4 *this, bool a1, bool a2)

{
  char _stk[44] __attribute__((aligned(4)));

  int4 iVar1;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;






  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  DataValue__ctor(&iStack_2c,
                  (int4 *)(*(int4 *)(*(int4 *)(*(int4 *)(this[5] + 0x4b64) + 0x5bb84) + 4) + 0x140))
  ;
  xStack_4 = 0;
  if (a2) {
    iVar1 = 1;
  }
  else {
    DataValue__Update(&iStack_2c);
    iVar1 = (iStack_28 + iStack_18) / 0x19 + 1;
  }
  if (!a1) {
    iVar1 = -iVar1;
  }
  xStack_4 = 0xffffffff;
  Allele__dtor(&iStack_2c);
  *unaff_FS_OFFSET = xStack_c;
  return iVar1;
}
#undef iStack_2c
#undef iStack_28
#undef iStack_18
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 5304f0 */
#define pcRam005a740c (*(code **)A(0x5a740c))
void __thiscall Personality__RelaxAssociations(int4 *this);
void __thiscall Personality__RelaxAssociations(int4 *this)

{
  int4 iVar1;
  code *pcVar2;
  int4 iVar3;
  int4 iVar4;
  float8 fVar5;
  
  pcVar2 = pcRam005a740c;
  iVar3 = ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a740c)))((int4)(0));
  fVar5 = ((float8(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a742c)))((int4)(iVar3),(int4)(*this));
  if (this[1] < (int4)fVar5) {
    iVar4 = 0;
    iVar3 = *(int4 *)(*(int4 *)(this[5] + 0x4b64) + 0x5bb7c);
    if (0 < *(int4 *)(iVar3 + 0x28)) {
      do {
        iVar1 = *(int4 *)(*(int4 *)(iVar3 + 0x24) + iVar4 * 4);
        if (iVar1 < 0) {
          *(int4 *)(*(int4 *)(iVar3 + 0x24) + iVar4 * 4) = iVar1 + 1;
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < *(int4 *)(iVar3 + 0x28));
    }
    iVar3 = ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a740c)))((int4)(0));
    *this = iVar3;
  }
  return;
}
#undef pcRam005a740c

/* 530870 */
extern bool __thiscall AssociationMatrix__GetAffinity(int4 *this, int4 *a1, int4 *a2);
bool __thiscall Personality__GetAffinity(int4 *this, int4 *a1, int4 *a2);
bool __thiscall Personality__GetAffinity(int4 *this, int4 *a1, int4 *a2)

{
  bool bVar1;
  
  bVar1 = AssociationMatrix__GetAffinity(*(int4 **)(*(int4 *)(this[5] + 0x4b64) + 0x5bb7c),a1,a2);
  return bVar1;
}

/* 5308a0 */
extern void __thiscall AssociationMatrix__SetAffinity(int4 *this, int4 *a1, int4 *a2);
void __thiscall Personality__SetAffinity(int4 *this, int4 *a1, int4 *a2);
void __thiscall Personality__SetAffinity(int4 *this, int4 *a1, int4 *a2)

{
  AssociationMatrix__SetAffinity(*(int4 **)(*(int4 *)(this[5] + 0x4b64) + 0x5bb7c),a1,a2);
  return;
}

/* 5308d0 */
void __thiscall Personality__SetTemporaryAffinity(int4 *this, int4 *a1, int4 *a2);
void __thiscall Personality__SetTemporaryAffinity(int4 *this, int4 *a1, int4 *a2)

{
  int4 iVar1;
  int4 *piVar2;
  int4 iVar3;
  int4 iVar4;
  int4 iVar5;
  
  piVar2 = a1;
  iVar5 = 0;
  iVar1 = *(int4 *)(*(int4 *)(this[5] + 0x4b64) + 0x5bb7c);
  if (0 < *(int4 *)(iVar1 + 0x40)) {
    iVar4 = 0;
    while( true ) {
      iVar3 = ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a743c)))((int4)((int4)piVar2),(int4)(*(int4 *)(iVar1 + 0x3c) + iVar4),(int4)((int4)&a1));
      if (iVar3 != 0) break;
      iVar5 = iVar5 + 1;
      iVar4 = iVar4 + 0x24;
      if (*(int4 *)(iVar1 + 0x40) <= iVar5) {
        return;
      }
    }
    iVar1 = *(int4 *)(iVar1 + 0x3c) + iVar5 * 0x24;
    *(xunknown1 *)(iVar1 + 0x20) = 1;
    *(int4 *)(iVar1 + 0x18) = *a2;
    *(int4 *)(iVar1 + 0x1c) = a2[1];
  }
  return;
}

/* 530940 */
void __thiscall Personality__ResetAffinity(int4 *this, int4 *a1, int4 *a2);
void __thiscall Personality__ResetAffinity(int4 *this, int4 *a1, int4 *a2)

{
  int4 iVar1;
  int4 *piVar2;
  int4 iVar3;
  int4 iVar4;
  int4 iVar5;
  
  piVar2 = a1;
  iVar5 = 0;
  iVar1 = *(int4 *)(*(int4 *)(this[5] + 0x4b64) + 0x5bb7c);
  if (0 < *(int4 *)(iVar1 + 0x40)) {
    iVar4 = 0;
    while( true ) {
      iVar3 = ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a743c)))((int4)((int4)piVar2),(int4)(*(int4 *)(iVar1 + 0x3c) + iVar4),(int4)((int4)&a1));
      if (iVar3 != 0) break;
      iVar5 = iVar5 + 1;
      iVar4 = iVar4 + 0x24;
      if (*(int4 *)(iVar1 + 0x40) <= iVar5) {
        return;
      }
    }
    *(xunknown1 *)(*(int4 *)(iVar1 + 0x3c) + 0x20 + iVar5 * 0x24) = 0;
  }
  return;
}

/* 5309a0 */
extern int4 __thiscall Personality__GetAttitudeTowardsSprite_52fba0(int4 *this, int4 *a1, int4 *a2);
extern int4 __thiscall AssociationMatrix__GetAssociation(int4 *this, int4 *a1, int4 *a2);
#define pcRam005a740c (*(code **)A(0x5a740c))
bool __thiscall Personality__IsAfraidOf(int4 *this, int4 *a1);
#define iStack_8 (*(int4 *)(_stk+0))
#define iStack_4 (*(int4 *)(_stk+4))
bool __thiscall Personality__IsAfraidOf(int4 *this, int4 *a1)

{
  char _stk[8] __attribute__((aligned(4)));

  code *pcVar1;
  int4 iVar2;


  
  pcVar1 = pcRam005a740c;
  iStack_4 = ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a740c)))((int4)(0));
  iStack_8 = ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a740c)))((int4)(0));
  iVar2 = Personality__GetAttitudeTowardsSprite_52fba0(this,a1,&iStack_8);
  if (iVar2 < 0x32) {
    iVar2 = AssociationMatrix__GetAssociation
                      (*(int4 **)(*(int4 *)(this[5] + 0x4b64) + 0x5bb7c),a1,&iStack_4);
    if (iVar2 < -0x19) {
      return true;
    }
  }
  return false;
}
#undef pcRam005a740c
#undef iStack_8
#undef iStack_4

/* 530a10 */
extern int4 __thiscall Personality__GetAttitudeTowardsSprite_52fba0(int4 *this, int4 *a1, int4 *a2);
extern int4 __thiscall AssociationMatrix__GetAssociation(int4 *this, int4 *a1, int4 *a2);
#define pcRam005a740c (*(code **)A(0x5a740c))
bool __thiscall Personality__IsAttractedTo(int4 *this, int4 *a1);
#define iStack_8 (*(int4 *)(_stk+0))
#define iStack_4 (*(int4 *)(_stk+4))
bool __thiscall Personality__IsAttractedTo(int4 *this, int4 *a1)

{
  char _stk[8] __attribute__((aligned(4)));

  code *pcVar1;
  int4 iVar2;


  
  pcVar1 = pcRam005a740c;
  iStack_4 = ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a740c)))((int4)(0));
  iStack_8 = ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a740c)))((int4)(0));
  iVar2 = Personality__GetAttitudeTowardsSprite_52fba0(this,a1,&iStack_8);
  if (0x32 < iVar2) {
    iVar2 = AssociationMatrix__GetAssociation
                      (*(int4 **)(*(int4 *)(this[5] + 0x4b64) + 0x5bb7c),a1,&iStack_4);
    if (0x19 < iVar2) {
      return true;
    }
  }
  return false;
}
#undef pcRam005a740c
#undef iStack_8
#undef iStack_4

/* 530a80 */
extern int4 __thiscall DataValue__ctor(int4 *this, int4 *a1);
extern void __thiscall Allele__dtor(int4 *this);
extern int4 __thiscall DataValue__Overlap(int4 *this, int4 *a1);
int4 __thiscall Personality__MatchAttitude_530a80(int4 *this, int4 *a1, int4 a2);
#define aiStack_2c (*(int4 (*) [8])(_stk+0))
#define xStack_c (*(xunknown4 *)(_stk+32))
#define xStack_8 (*(xunknown4 *)(_stk+36))
#define xStack_4 (*(xunknown4 *)(_stk+40))
int4 __thiscall Personality__MatchAttitude_530a80(int4 *this, int4 *a1, int4 a2)

{
  char _stk[44] __attribute__((aligned(4)));

  int4 iVar1;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;




  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  DataValue__ctor(aiStack_2c,
                  (int4 *)(*(int4 *)(*(int4 *)(*(int4 *)(this[5] + 0x4b64) + 0x5bb84) + 4) +
                          a2 * 0x20));
  xStack_4 = 0;
  iVar1 = DataValue__Overlap(aiStack_2c,a1);
  xStack_4 = 0xffffffff;
  Allele__dtor(aiStack_2c);
  *unaff_FS_OFFSET = xStack_c;
  return iVar1;
}
#undef aiStack_2c
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 530b00 */
extern int4 __cdecl Get_EmptySprite(void);
extern int4 __thiscall SpriteDescriptor__ctor_532840(int4 *this, int4 *a1);
extern int4 __thiscall AssociationMatrix__GetAssociation(int4 *this, int4 *a1, int4 *a2);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall Allele__dtor(int4 *this);
extern int4 __thiscall BehaviorDescriptor__Similarity(int4 *this, int4 *a1);
extern int4 __thiscall DataValue__ctor_4be0f0(int4 *this, int4 a1, int4 a2);
extern int4 __thiscall DataValue__Overlap(int4 *this, int4 *a1);
#define piRam005b684c (*(int4 **)A(0x5b684c))
int4 __thiscall Personality__MatchAttitude(int4 *this, int4 *a1, int4 *a2);
#define iStack_40 (*(int4 *)(_stk+0))
#define iStack_3c (*(int4 *)(_stk+4))
#define piStack_38 (*(int4 **)(_stk+8))
#define iStack_34 (*(int4 *)(_stk+12))
#define aiStack_2c (*(int4 (*) [8])(_stk+20))
#define xStack_c (*(xunknown4 *)(_stk+52))
#define xStack_8 (*(xunknown4 *)(_stk+56))
#define xStack_4 (*(xunknown4 *)(_stk+60))
int4 __thiscall Personality__MatchAttitude(int4 *this, int4 *a1, int4 *a2)

{
  char _stk[64] __attribute__((aligned(4)));

  int4 *a1_00;
  bool bVar1;
  int4 *piVar2;
  int4 *piVar3;
  int4 iVar4;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;








  
  a1_00 = a2;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  iStack_40 = ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a740c)))((int4)(0));
  piVar3 = (int4 *)a2[3];
  piVar2 = (int4 *)Get_EmptySprite();
  if ((piVar3 == piVar2) || (piVar3 == (int4 *)0x0)) {
    piVar3 = piRam005b684c;
  }
  else {
    bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x26c))))((int4)(piVar3),(int4)(piVar3))&0xff)!=0);
    if (!bVar1) {
      piVar3 = (int4 *)SpriteDescriptor__ctor_532840(&iStack_3c,a2);
      iVar4 = this[5];
      xStack_4 = 0;
      a2 = (int4 *)BehaviorDescriptor__Similarity
                             (*(int4 **)(*(int4 *)(iVar4 + 0x4b64) + 0x5bb80),piVar3);
    }
    else {
      a2 = piRam005b684c;
    }
    xStack_4 = 0xffffffff;
    if (!bVar1) {
      iStack_3c = A(0x5bf444);
      piVar3 = piStack_38;
      for (iVar4 = iStack_34; iVar4 != 0; iVar4 = iVar4 + -1) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar3)))((int4)(piVar3),(int4)(0));
        piVar3 = piVar3 + 8;
      }
      if (piStack_38 != (int4 *)0x0) {
        PetzDelete(piStack_38);
        piStack_38 = (int4 *)0x0;
      }
    }
    iVar4 = AssociationMatrix__GetAssociation
                      (*(int4 **)(*(int4 *)(this[5] + 0x4b64) + 0x5bb7c),a1_00,&iStack_40);
    piVar3 = (int4 *)(iVar4 + (int4)a2);
    if ((int4)piVar3 < 0x65) {
      if ((int4)piVar3 < 0) {
        piVar3 = (int4 *)0x0;
      }
    }
    else {
      piVar3 = (int4 *)0x64;
    }
  }
  DataValue__ctor_4be0f0(aiStack_2c,(int4)piVar3,0);
  xStack_4 = 1;
  iVar4 = DataValue__Overlap(aiStack_2c,a1);
  xStack_4 = 0xffffffff;
  Allele__dtor(aiStack_2c);
  *unaff_FS_OFFSET = xStack_c;
  return iVar4;
}
#undef piRam005b684c
#undef iStack_40
#undef iStack_3c
#undef piStack_38
#undef iStack_34
#undef aiStack_2c
#undef xStack_c
#undef xStack_8
#undef xStack_4
