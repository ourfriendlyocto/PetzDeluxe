#include "petz.h"

/* 5114a0 */
void __thiscall GoalSpraySprite__dtor(int4 *this);
void __thiscall GoalSpraySprite__dtor(int4 *this)

{
  int4 *piVar1;
  
  *this = A(0x5be920);
  *this = A(0x5b9cc0);
  piVar1 = (int4 *)this[1];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[1] = 0;
  }
  return;
}

/* 5114b0 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall GoalSpraySprite__ctor(int4 *this, int4 *a1);
int4 __thiscall GoalSpraySprite__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall GoalSpraySprite__Clone(int4 *this)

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
  iVar1 = GoalSpraySprite__ctor(this_00,this);
  *unaff_FS_OFFSET = xStack_c;
  return iVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 54cbd0 */
extern int4 __thiscall Goal__ctor_51ae60(int4 *this, int2 a1, char *a2, bool a3, uint4 a4);
#define pcRam00650c28 (*(char **)A(0x650c28))
int4 __thiscall GoalSpraySprite__ctor_54cbd0(int4 *this);
int4 __thiscall GoalSpraySprite__ctor_54cbd0(int4 *this)

{
  Goal__ctor_51ae60(this,0x4e7f,pcRam00650c28,true,0x44454620);
  *this = A(0x5be920);
  *(xunknown1 *)(this + 5) = 1;
  return (int4)this;
}
#undef pcRam00650c28

/* 54cc00 */
extern int4 __thiscall Goal__ctor(int4 *this, int4 *a1);
int4 __thiscall GoalSpraySprite__ctor(int4 *this, int4 *a1);
int4 __thiscall GoalSpraySprite__ctor(int4 *this, int4 *a1)

{
  Goal__ctor(this,a1);
  *this = A(0x5be920);
  return (int4)this;
}

/* 54cc20 */
extern int4 __cdecl Get_EmptySprite(void);
extern int4 __thiscall sub_4cf360(int4 *this, int4 a1);
extern int4 __thiscall sub_48fae0(int4 *this);
extern int4 __thiscall sub_4b9240(int4 *this, int4 a1);
extern int4 __stdcall sub_48ad00(int4 a1, int4 a2);
extern void __thiscall CharacterSprite__DispatchGoals(int4 *this, int4 a1, int4 *a2);
extern int4 __thiscall Personality__MatchAttitude_530a80(int4 *this, int4 *a1, int4 a2);
extern void __thiscall Allele__dtor(int4 *this);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall Match__ctor(int4 *this, int4 a1);
extern int4 __cdecl sub_41b990(int4 a1, int4 a2, int4 a3, int4 a4);
extern int4 __cdecl sub_406510(int4 a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
extern int4 __thiscall DataValue__ctor_4be0f0(int4 *this, int4 a1, int4 a2);
#define iRam0066b0c4 (*(int4 *)A(0x66b0c4))
#define piRam0066a820 (*(int4 **)A(0x66a820))
#define iRam0066b0c0 (*(int4 *)A(0x66b0c0))
int4 __thiscall GoalSpraySprite__Filter(int4 *this, int4 *a1, int4 a2, int4 a3, int4 *a4, int4 *a5, int4 *a6, int4 *a7, int4 *a8, int4 *a9);
#define iStack_88 (*(int4 *)(_stk+60))
#define piStack_84 (*(int4 **)(_stk+64))
#define xStack_80 (*(xunknown4 *)(_stk+68))
#define xStack_7c (*(xunknown4 *)(_stk+72))
#define aiStack_74 (*(int4 (*) [11])(_stk+80))
#define aiStack_48 (*(int4 (*) [5])(_stk+124))
#define piStack_34 (*(int4 **)(_stk+144))
#define xStack_30 (*(xunknown4 *)(_stk+148))
#define iStack_2c (*(int4 *)(_stk+152))
#define iStack_28 (*(int4 *)(_stk+156))
#define iStack_20 (*(int4 *)(_stk+164))
#define iStack_1c (*(int4 *)(_stk+168))
#define xStack_14 (*(xunknown4 *)(_stk+176))
#define xStack_10 (*(xunknown4 *)(_stk+180))
#define iStack_c (*(int4 *)(_stk+184))
#define in_stack_ffffff3c (*(int4 *)(_stk+0))
#define in_stack_ffffff40 (*(int4 *)(_stk+4))
#define in_stack_ffffff44 (*(int4 *)(_stk+8))
#define in_stack_ffffff48 (*(int4 *)(_stk+12))
int4 __thiscall GoalSpraySprite__Filter(int4 *this, int4 *a1, int4 a2, int4 a3, int4 *a4, int4 *a5, int4 *a6, int4 *a7, int4 *a8, int4 *a9)

{
  char _stk[196] __attribute__((aligned(4)));

  char cVar1;
  char cVar2;
  char cVar3;
  bool bVar4;
  int4 *piVar5;
  int4 iVar6;
  xunknown4 *pxVar7;
  int4 iVar8;
  int4 iVar9;
  uint4 uVar10;
  int4 *piVar11;
  int4 *piVar12;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 aiStackY_2c8 [128];




  int4 iVar13;
  int4 *piVar14;
  int4 *piVar15;















  
  iStack_c = 0xffffffff;
  xStack_10 = 0;
  xStack_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_14;
  piStack_84 = this;
  iVar13 = 0x54cc5f;
  piVar5 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  cVar1 = *(char *)((int4)this + 0x1b);
  cVar2 = *(char *)((int4)this + 0x1a);
  cVar3 = *(char *)((int4)this + 0x19);
  xStack_80 = 0;
  iVar6 = piVar5[0x1240];
  xStack_7c = 0x3ff00000;
  if (((int2)iVar6 != -1) && (cVar3 == '\0')) goto code_r0x0054cf4f;
  bVar4 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar5 + 0x47c))))((int4)(piVar5))&0xff)!=0);
  if ((bVar4) && (cVar2 == '\0')) goto code_r0x0054cf4f;
  bVar4 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar5 + 0x480))))((int4)(piVar5))&0xff)!=0);
  if (((bVar4) && (cVar1 == '\0')) || (a2 != 0)) goto code_r0x0054cf4f;
  iVar6 = Get_ShlGlobals();
  if (*(int4 *)(iVar6 + 0x30) == 0) goto code_r0x0054cf4f;
  bVar4 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar5 + 0x7e8))))((int4)(piVar5))&0xff)!=0);
  if (!bVar4) goto code_r0x0054cf4f;
  piVar14 = (int4 *)a5[3];
  if (piVar14 != (int4 *)0x0) {
    iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar14 + 0x18c))))((int4)(piVar14),(int4)(0));
    if (iVar6 == 4) goto code_r0x0054cf4f;
    iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)a5[3] + 0x18c))))((int4)((int4 *)a5[3]),(int4)(0));
    if (iVar6 == 5) goto code_r0x0054cf4f;
  }
  bVar4 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar5 + 0x26c))))((int4)(piVar5),(int4)((int4 *)a6[3]))&0xff)!=0);
  if (!bVar4) goto code_r0x0054cf4f;
  piVar15 = (int4 *)a6[3];
  piVar14 = (int4 *)0x54cd50;
  bVar4 = ((((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*piVar5 + 0x7e0))))((int4)(piVar5),(int4)(piVar15),(int4)(a3),(int4)(((int4)(false)&0xff)!=0))&0xff)!=0);
  if (bVar4) goto code_r0x0054cf4f;
  iStack_88 = -1;
  if ((a3 < 0x18) || (0x25 < a3)) {
    if ((a3 != -1) && (a3 != 0x13)) goto code_r0x0054cf4f;
  }
  else {
    iVar6 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(**(int4 **)(a6[3] + 0x3d50) + 0xc))))((int4)(*(int4 **)(a6[3] + 0x3d50)));
    iVar6 = *(int4 *)(iVar6 + 4);
    if ((((iVar6 < 0) || (iRam0066b0c4 <= iVar6)) ||
        (iVar6 = *(int4 *)(iRam0066b0c0 + iVar6 * 4), iVar6 == 0)) ||
       (piStack_84[8] != *(int4 *)(iVar6 + 0x20))) goto code_r0x0054cf4f;
    iStack_88 = a3;
  }
  if (a5[3] == 0) {
code_r0x0054cde7:
    aiStack_74[0] = 0;
    aiStack_74[1] = 0;
    aiStack_74[2] = 0;
    aiStack_74[0] = sub_463ff0(0);
    iStack_c = 0;
    Match__ctor(aiStack_48,0);
    aiStack_48[0] = A(0x5b1574);
    aiStack_48[3] = 0;
    (*(uint1*)((char*)&iStack_c+0)) = 1;
    (*(uint1*)((char*)&iStack_c+0)) = 1;
    sub_4cf360(aiStack_48 + 4,0);
    (*(uint1*)((char*)&iStack_c+0)) = 2;
    (*(uint1*)((char*)&iStack_c+0)) = 2;
    sub_4cf360(&iStack_2c,0);
    (*(uint1*)((char*)&iStack_c+0)) = 3;
    (*(uint1*)((char*)&iStack_c+0)) = 3;
    sub_4cf360(&iStack_20,0);
    aiStack_48[0] = A(0x5b1554);
    aiStack_48[3] = 0;
    (*(uint1*)((char*)&iStack_c+0)) = 4;
    (*(uint1*)((char*)&iStack_c+0)) = 4;
    piStack_84 = (int4 *)0x1b;
    pxVar7 = (xunknown4 *)sub_48fae0(aiStack_48 + 4);
    *pxVar7 = 2;
    pxVar7 = (xunknown4 *)sub_48fae0(&iStack_2c);
    *pxVar7 = 0;
    sub_4b9240(&iStack_20,(int4)&piStack_84);
    piVar14 = aiStack_74;
    iVar13 = 0x54ceb5;
    a1 = piRam0066a820;
    iVar6 = sub_41b990((int4)piRam0066a820,(int4)piVar14,(int4)aiStack_48,2);
    if (iVar6 == 0) {
      (*(uint1*)((char*)&iStack_c+0)) = 7;
      (*(uint1*)((char*)&iStack_c+0)) = 7;
      sub_48ad00((int4)&iStack_20,iStack_1c);
      (*(uint1*)((char*)&iStack_c+0)) = 6;
      (*(uint1*)((char*)&iStack_c+0)) = 6;
      sub_48ad00((int4)&iStack_2c,iStack_28);
      (*(uint1*)((char*)&iStack_c+0)) = 5;
      (*(uint1*)((char*)&iStack_c+0)) = 5;
      CharacterSprite__DispatchGoals(aiStack_48 + 4,aiStack_48[4],piStack_34);
      sub_406510((int4)(aiStack_48 + 4));
      (*(uint1*)((char*)&iStack_c+0)) = 0;
      iStack_c = (uint4)(((uint4)iStack_c>>8)&0xffffff) << 8;
      XSmartObject__dtor(aiStack_48);
      iStack_c = 0xffffffff;
      sub_406510((int4)aiStack_74);
      goto code_r0x0054cf4f;
    }
    iVar8 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    iVar6 = *(int4 *)(aiStack_74[0] + (int4)(CONCAT44(iVar8 >> 0x1f,iVar8 >> 2) % (int8)iVar6) * 4);
    if (iVar6 != a5[3]) {
      if ((int4 *)a5[1] != a5) {
        ((int4 *)a5[1])[2] = a5[2];
        *(int4 *)(a5[2] + 4) = a5[1];
        a5[2] = (int4)a5;
        a5[1] = (int4)a5;
      }
      a5[3] = iVar6;
      if (iVar6 != 0) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a5 + 4))))((int4)(a5),(int4)(*(int4 *)(*(int4 *)(iVar6 + 0x130) + 4) + 0x130 + iVar6));
      }
    }
    (*(uint1*)((char*)&iStack_c+0)) = 10;
    (*(uint1*)((char*)&iStack_c+0)) = 10;
    sub_48ad00((int4)&iStack_20,iStack_1c);
    (*(uint1*)((char*)&iStack_c+0)) = 9;
    (*(uint1*)((char*)&iStack_c+0)) = 9;
    sub_48ad00((int4)&iStack_2c,iStack_28);
    (*(uint1*)((char*)&iStack_c+0)) = 8;
    (*(uint1*)((char*)&iStack_c+0)) = 8;
    piVar15 = (int4 *)0x54d016;
    CharacterSprite__DispatchGoals(aiStack_48 + 4,aiStack_48[4],piStack_34);
    sub_406510((int4)(aiStack_48 + 4));
    (*(uint1*)((char*)&iStack_c+0)) = 0;
    iStack_c = (uint4)(((uint4)iStack_c>>8)&0xffffff) << 8;
    XSmartObject__dtor(aiStack_48);
    iStack_c = 0xffffffff;
    sub_406510((int4)aiStack_74);
  }
  else {
    iVar6 = Get_EmptySprite();
    if (a5[3] == iVar6) goto code_r0x0054cde7;
  }
  bVar4 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar5 + 0x35c))))((int4)(piVar5),(int4)((int4 *)a5[3]))&0xff)!=0);
  if (!bVar4) {
    iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)a5[3] + 0x18c))))((int4)((int4 *)a5[3]),(int4)(2));
    if (iVar6 == 0x1b) {
      iVar8 = 0x54d089;
      iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)a5[3] + 0x18c))))((int4)((int4 *)a5[3]),(int4)(8));
      if (iVar6 != 100) {
        iVar6 = *piVar5;
        uVar10 = (uint4)(a3 != iStack_88);
        aiStack_48[2] = 0;
        aiStack_48[3] = 0;
        xStack_30 = 0;
        iStack_2c = 0;
        iStack_28 = 0;
        piVar11 = aiStack_48;
        piVar12 = ((int4*)(_stk+0));
        for (iVar9 = 9; iVar9 != 0; iVar9 = iVar9 + -1) {
          *piVar12 = *piVar11;
          piVar11 = piVar11 + 1;
          piVar12 = piVar12 + 1;
        }
        bVar4 = ((((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(iVar6 + 0x814))))((int4)(piVar5),(int4)(a6),(int4)((*(int4*)(_stk+0))),(int4)((*(int4*)(_stk+4))),(int4)((*(int4*)(_stk+8))),(int4)((*(int4*)(_stk+12))),(int4)((*(int4*)(_stk+16))),(int4)((*(int4*)(_stk+20))),(int4)((*(int4*)(_stk+24))),(int4)((*(int4*)(_stk+28))),(int4)((*(int4*)(_stk+32))),(int4)(((int4)(SUB41(uVar10,0))&0xff)!=0))&0xff)!=0);
        if (bVar4) {
          if (a3 == 0x13) {
            iVar6 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar5 + 0x7f8))))((int4)(piVar5));
            iVar13 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
            if (iVar6 <= (int4)(CONCAT44(iVar13 >> 0x1f,iVar13 >> 2) % 100)) goto code_r0x0054cf4f;
            xStack_80 = 0;
            xStack_7c = 0x40240000;
            *a7 = 1;
          }
          else if (a3 == iStack_88) {
            xStack_80 = 0;
            xStack_7c = 0x40240000;
            *a7 = 0;
          }
          *a4 = 0x62;
          piVar14 = (int4 *)DataValue__ctor_4be0f0(aiStack_74 + 3,100,100);
          iVar6 = *piVar5;
          iVar13 = 10;
          iStack_c = 0xb;
          piVar5 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar6 + 0x2ec))))((int4)(piVar5));
          piStack_84 = (int4 *)Personality__MatchAttitude_530a80(piVar5,piVar14,iVar13);
          iStack_c = 0xffffffff;
          Allele__dtor(aiStack_74 + 3);
          *unaff_FS_OFFSET = xStack_14;
          return (int4)((float8)(int4)piStack_84 * F8(CONCAT44(xStack_7c,xStack_80)));
        }
      }
    }
  }
code_r0x0054cf4f:
  *unaff_FS_OFFSET = xStack_14;
  return 0;
}
#undef iRam0066b0c4
#undef piRam0066a820
#undef iRam0066b0c0
#undef iStack_88
#undef piStack_84
#undef xStack_80
#undef xStack_7c
#undef aiStack_74
#undef aiStack_48
#undef piStack_34
#undef xStack_30
#undef iStack_2c
#undef iStack_28
#undef iStack_20
#undef iStack_1c
#undef xStack_14
#undef xStack_10
#undef iStack_c
#undef in_stack_ffffff3c
#undef in_stack_ffffff40
#undef in_stack_ffffff44
#undef in_stack_ffffff48

/* 54d1c0 */
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
void __thiscall GoalSpraySprite__Execute(int4 *this, int4 *a1, int4 *a2);
void __thiscall GoalSpraySprite__Execute(int4 *this, int4 *a1, int4 *a2)

{
  bool bVar1;
  int4 *piVar2;
  int4 iVar3;
  int4 iVar4;
  
  piVar2 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  iVar3 = a2[0xd];
  *(xunknown1 *)((int4)a2 + 0x139) = 1;
  if (iVar3 != 0) {
    if (iVar3 == 3) {
      if (a2[0xf] < 2) {
        iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0xc))))((int4)((int4 *)piVar2[0xf54]));
        *(xunknown4 *)(iVar3 + 0x34) = 0;
        ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x14))))((int4)((int4 *)piVar2[0xf54]));
        return;
      }
    }
    else if (iVar3 != 4) {
      return;
    }
    a2[0xd] = 5;
    return;
  }
  *(xunknown1 *)(a2 + 0x4e) = 1;
  bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x35c))))((int4)(piVar2),(int4)((int4 *)a2[5]))&0xff)!=0);
  if (bVar1) {
    a2[0xd] = 5;
    return;
  }
  bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x358))))((int4)(piVar2),(int4)((int4 *)a2[5]))&0xff)!=0);
  if (bVar1) {
    a2[0xf] = 0;
  }
  else if (piVar2[0xcc3] == a2[5]) {
    a2[0xf] = 2;
  }
  else {
    a2[0xf] = 1;
  }
  iVar3 = a2[0xf];
  if (iVar3 == 0) {
    a2[0x11] = 0x60;
    return;
  }
  if (iVar3 != 1) {
    if (iVar3 == 2) {
      a2[0x11] = 0x59;
      return;
    }
    return;
  }
  iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x39c))))((int4)(piVar2));
  if (((char)iVar3 != '\0') && (bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x330))))((int4)(piVar2),(int4)((int4 *)a2[5]))&0xff)!=0), bVar1)
     ) {
    iVar3 = Get_ShlGlobals();
    iVar4 = 0x53;
    if (*(int4 *)(iVar3 + 0x30) != 0) goto code_r0x0054d2db;
  }
  iVar4 = 0x40;
code_r0x0054d2db:
  a2[0x11] = iVar4;
  a2[0x1a] = 0;
  a2[0x1b] = 0;
  return;
}
