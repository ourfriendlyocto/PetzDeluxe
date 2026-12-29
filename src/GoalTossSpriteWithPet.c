#include "petz.h"

/* 511920 */
void __thiscall GoalTossSpriteWithPet__dtor(int4 *this);
void __thiscall GoalTossSpriteWithPet__dtor(int4 *this)

{
  int4 *piVar1;
  
  *this = A(0x5be9c0);
  *this = A(0x5b9cc0);
  piVar1 = (int4 *)this[1];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[1] = 0;
  }
  return;
}

/* 511930 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall GoalTossSpriteWithPet__ctor(int4 *this, int4 *a1);
int4 __thiscall GoalTossSpriteWithPet__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall GoalTossSpriteWithPet__Clone(int4 *this)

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
  iVar1 = GoalTossSpriteWithPet__ctor(this_00,this);
  *unaff_FS_OFFSET = xStack_c;
  return iVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 54f290 */
extern int4 __thiscall Goal__ctor_51ae60(int4 *this, int2 a1, char *a2, bool a3, uint4 a4);
#define pcRam00650c48 (*(char **)A(0x650c48))
int4 __thiscall GoalTossSpriteWithPet__ctor_54f290(int4 *this);
int4 __thiscall GoalTossSpriteWithPet__ctor_54f290(int4 *this)

{
  Goal__ctor_51ae60(this,0x4e87,pcRam00650c48,true,0x44454620);
  *this = A(0x5be9c0);
  *(xunknown1 *)(this + 5) = 1;
  return (int4)this;
}
#undef pcRam00650c48

/* 54f2c0 */
extern int4 __thiscall Goal__ctor(int4 *this, int4 *a1);
int4 __thiscall GoalTossSpriteWithPet__ctor(int4 *this, int4 *a1);
int4 __thiscall GoalTossSpriteWithPet__ctor(int4 *this, int4 *a1)

{
  Goal__ctor(this,a1);
  *this = A(0x5be9c0);
  return (int4)this;
}

/* 54f2e0 */
extern int4 __cdecl Get_EmptySprite(void);
extern int4 __cdecl Get_g_CursorSprite(void);
extern int4 __thiscall Personality__MatchAttitude(int4 *this, int4 *a1, int4 *a2);
extern void __thiscall Allele__dtor(int4 *this);
extern int4 __thiscall Personality__MatchAttitude_530a80(int4 *this, int4 *a1, int4 a2);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __thiscall DataValue__ctor_4be0f0(int4 *this, int4 a1, int4 a2);
#define iRam0066b0c4 (*(int4 *)A(0x66b0c4))
#define fRam005aa3a8 (*(float8 *)A(0x5aa3a8))
#define iRam0066b0c0 (*(int4 *)A(0x66b0c0))
int4 __thiscall GoalTossSpriteWithPet__Filter(int4 *this, int4 *a1, int4 a2, int4 a3, int4 *a4, int4 *a5, int4 *a6, int4 *a7, int4 *a8, int4 *a9);
#define iStack_84 (*(int4 *)(_stk+64))
#define fStack_80 (*(float8 *)(_stk+68))
#define iStack_78 (*(int4 *)(_stk+76))
#define piStack_74 (*(int4 **)(_stk+80))
#define piStack_70 (*(int4 **)(_stk+84))
#define iStack_6c (*(int4 *)(_stk+88))
#define iStack_68 (*(int4 *)(_stk+92))
#define piStack_64 (*(int4 **)(_stk+96))
#define piStack_60 (*(int4 **)(_stk+100))
#define iStack_5c (*(int4 *)(_stk+104))
#define aiStack_58 (*(int4 (*) [6])(_stk+108))
#define xStack_40 (*(xunknown4 *)(_stk+132))
#define xStack_3c (*(xunknown4 *)(_stk+136))
#define xStack_38 (*(xunknown4 *)(_stk+140))
#define aiStack_34 (*(int4 (*) [8])(_stk+144))
#define xStack_14 (*(xunknown4 *)(_stk+176))
#define xStack_10 (*(xunknown4 *)(_stk+180))
#define xStack_c (*(xunknown4 *)(_stk+184))
#define in_stack_ffffff3c (*(int4 *)(_stk+0))
#define in_stack_ffffff40 (*(int4 *)(_stk+4))
#define in_stack_ffffff44 (*(int4 *)(_stk+8))
#define in_stack_ffffff48 (*(int4 *)(_stk+12))
int4 __thiscall GoalTossSpriteWithPet__Filter(int4 *this, int4 *a1, int4 a2, int4 a3, int4 *a4, int4 *a5, int4 *a6, int4 *a7, int4 *a8, int4 *a9)

{
  char _stk[196] __attribute__((aligned(4)));

  char cVar1;
  char cVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  int4 *piVar6;
  int4 iVar7;
  int4 iVar8;
  int4 *piVar9;
  int4 *piVar10;
  int4 *piVar11;
  int4 iVar12;
  uint4 uVar13;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 aiStackY_2c8 [128];




  int4 iVar14;
  int4 iVar15;


















  
  xStack_c = 0xffffffff;
  xStack_10 = 0;
  xStack_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_14;
  bVar4 = false;
  bVar3 = false;
  iVar14 = 0x54f322;
  piVar6 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  cVar1 = *(char *)((int4)this + 0x1b);
  cVar2 = *(char *)((int4)this + 0x1a);
  fStack_80 = 1.0;
  if (((int2)piVar6[0x1240] != -1) && (*(char *)((int4)this + 0x19) == '\0')) goto code_r0x0054f85f;
  bVar5 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar6 + 0x47c))))((int4)(piVar6))&0xff)!=0);
  if ((bVar5) && (cVar2 == '\0')) goto code_r0x0054f85f;
  bVar5 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar6 + 0x480))))((int4)(piVar6))&0xff)!=0);
  if (((bVar5) && (cVar1 == '\0')) || (a2 != 0)) goto code_r0x0054f85f;
  iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar6 + 0x18c))))((int4)(piVar6),(int4)(1));
  if (iVar7 != 1) goto code_r0x0054f85f;
  iVar7 = Get_ShlGlobals();
  if (*(int4 *)(iVar7 + 0x30) == 0) goto code_r0x0054f85f;
  bVar5 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar6 + 0x7e8))))((int4)(piVar6))&0xff)!=0);
  if (!bVar5) goto code_r0x0054f85f;
  piVar11 = (int4 *)a5[3];
  if (piVar11 != (int4 *)0x0) {
    iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar11 + 0x18c))))((int4)(piVar11),(int4)(0));
    if (iVar7 == 4) goto code_r0x0054f85f;
    iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)a5[3] + 0x18c))))((int4)((int4 *)a5[3]),(int4)(0));
    if (iVar7 == 5) goto code_r0x0054f85f;
  }
  bVar5 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar6 + 0x26c))))((int4)(piVar6),(int4)((int4 *)a6[3]))&0xff)!=0);
  if (!bVar5) goto code_r0x0054f85f;
  piVar11 = (int4 *)a6[3];
  iVar15 = 0x54f438;
  iVar7 = a3;
  bVar5 = ((((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*piVar6 + 0x7e0))))((int4)(piVar6),(int4)(piVar11),(int4)(a3),(int4)(((int4)(false)&0xff)!=0))&0xff)!=0);
  if (bVar5) goto code_r0x0054f85f;
  iStack_84 = -1;
  if ((a3 < 0x18) || (0x25 < a3)) {
    if ((a3 != -1) && (a3 != 0x13)) goto code_r0x0054f85f;
  }
  else {
    iVar8 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(**(int4 **)(a6[3] + 0x3d50) + 0xc))))((int4)(*(int4 **)(a6[3] + 0x3d50)));
    iVar8 = *(int4 *)(iVar8 + 4);
    if ((((iVar8 < 0) || (iRam0066b0c4 <= iVar8)) ||
        (iVar8 = *(int4 *)(iRam0066b0c0 + iVar8 * 4), iVar8 == 0)) ||
       (this[8] != *(int4 *)(iVar8 + 0x20))) goto code_r0x0054f85f;
    iStack_84 = a3;
  }
  piVar10 = (int4 *)a5[3];
  if (piVar10 == (int4 *)0x0) {
code_r0x0054f55b:
    iVar8 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar6 + 0x878))))((int4)(piVar6));
    if (iVar8 != a5[3]) {
      if ((int4 *)a5[1] != a5) {
        ((int4 *)a5[1])[2] = a5[2];
        *(int4 *)(a5[2] + 4) = a5[1];
        a5[2] = (int4)a5;
        a5[1] = (int4)a5;
      }
      a5[3] = iVar8;
      if (iVar8 != 0) {
        iVar7 = 0x54f5a5;
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a5 + 4))))((int4)(a5),(int4)(*(int4 *)(*(int4 *)(iVar8 + 0x130) + 4) + 0x130 + iVar8));
      }
    }
    if (a5[3] == 0) goto code_r0x0054f85f;
  }
  else {
    piVar9 = (int4 *)Get_EmptySprite();
    if (piVar10 == piVar9) goto code_r0x0054f55b;
    bVar5 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar6 + 0x35c))))((int4)(piVar6),(int4)(piVar10))&0xff)!=0);
    if (bVar5) goto code_r0x0054f85f;
    piVar10 = (int4 *)a5[3];
    piVar9 = (int4 *)Get_g_CursorSprite();
    if (piVar10 == piVar9) goto code_r0x0054f85f;
    iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar10 + 0x18c))))((int4)(piVar10),(int4)(8));
    if (0x31 < iVar7) goto code_r0x0054f85f;
    bVar5 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar6 + 0x26c))))((int4)(piVar6),(int4)((int4 *)a5[3]))&0xff)!=0);
    if (bVar5) goto code_r0x0054f85f;
    iVar7 = 0x54f532;
    iVar8 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)a5[3] + 0x18c))))((int4)((int4 *)a5[3]),(int4)(0x19));
    if (0x32 < iVar8) {
      iVar7 = 0x54f544;
      iVar8 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)a5[3] + 0x18c))))((int4)((int4 *)a5[3]),(int4)(0x1a));
      if (0x32 < iVar8) {
        fStack_80 = 1.5;
      }
    }
  }
  uVar13 = (uint4)(a3 != iStack_84);
  aiStack_58[2] = 1;
  aiStack_58[3] = 0;
  xStack_40 = 2;
  xStack_3c = 0;
  xStack_38 = 0;
  iVar8 = *piVar6;
  piVar10 = aiStack_58;
  piVar9 = ((int4*)(_stk+0));
  for (iVar12 = 9; iVar12 != 0; iVar12 = iVar12 + -1) {
    *piVar9 = *piVar10;
    piVar10 = piVar10 + 1;
    piVar9 = piVar9 + 1;
  }
  bVar5 = ((((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(iVar8 + 0x814))))((int4)(piVar6),(int4)(a6),(int4)((*(int4*)(_stk+0))),(int4)((*(int4*)(_stk+4))),(int4)((*(int4*)(_stk+8))),(int4)((*(int4*)(_stk+12))),(int4)((*(int4*)(_stk+16))),(int4)((*(int4*)(_stk+20))),(int4)((*(int4*)(_stk+24))),(int4)((*(int4*)(_stk+28))),(int4)((*(int4*)(_stk+32))),(int4)(((int4)(SUB41(uVar13,0))&0xff)!=0))&0xff)!=0);
  if (bVar5) {
    iVar14 = Get_EmptySprite();
    piStack_60 = &iStack_68;
    piStack_64 = &iStack_68;
    iStack_68 = A(0x5b57ec);
    xStack_c = 0;
    iStack_5c = 0;
    if (iVar14 != 0) {
      iStack_5c = iVar14;
      ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5b57f0)))((int4)(&iStack_68),(int4)(*(int4 *)(*(int4 *)(iVar14 + 0x130) + 4) + 0x130 + iVar14));
    }
    iVar14 = a6[3];
    xStack_c = 1;
    if (iVar14 == iStack_5c) {
      iVar14 = 0;
    }
    else {
      piStack_70 = &iStack_78;
      piStack_74 = &iStack_78;
      ((struct{uint4 l:8,h:24;}*)&xStack_c)->h = 0;
      (*(uint1*)((char*)&xStack_c+0)) = 2;
      xStack_c = 2;
      iStack_6c = 0;
      iStack_78 = A(0x5b57ec);
      if (iVar14 != 0) {
        iStack_6c = iVar14;
        ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5b57f0)))((int4)(&iStack_78),(int4)(*(int4 *)(*(int4 *)(iVar14 + 0x130) + 4) + 0x130 + iVar14))
        ;
      }
      (*(uint1*)((char*)&xStack_c+0)) = 3;
      xStack_c = CONCAT31((((uint4)xStack_c>>8)&0xffffff),3);
      piVar10 = (int4 *)DataValue__ctor_4be0f0(aiStack_58,100,100);
      bVar4 = true;
      bVar3 = true;
      iVar14 = *piVar6;
      piVar11 = &iStack_78;
      xStack_c = 4;
      piVar9 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar14 + 0x2ec))))((int4)(piVar6));
      iVar14 = Personality__MatchAttitude(piVar9,piVar10,piVar11);
    }
    xStack_c = 3;
    if (bVar3) {
      Allele__dtor(aiStack_58);
    }
    if ((bVar4) && (piStack_74 != &iStack_78)) {
      piStack_74[2] = (int4)piStack_70;
      piStack_70[1] = (int4)piStack_74;
    }
    xStack_c = 0xffffffff;
    if (piStack_64 != &iStack_68) {
      piStack_64[2] = (int4)piStack_60;
      piStack_60[1] = (int4)piStack_64;
    }
    if (a3 == 0x13) {
      iVar7 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar6 + 0x7f8))))((int4)(piVar6));
      iVar15 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
      if (iVar7 <= (int4)(CONCAT44(iVar15 >> 0x1f,iVar15 >> 2) % 100)) goto code_r0x0054f85f;
      fStack_80 = fStack_80 * fRam005aa3a8;
      *a7 = 1;
    }
    else if (a3 == iStack_84) {
      fStack_80 = fStack_80 * fRam005aa3a8;
      *a7 = 0;
    }
    *a4 = 0x62;
    piVar11 = (int4 *)DataValue__ctor_4be0f0(aiStack_34,100,0x32);
    iVar7 = *piVar6;
    iVar15 = 5;
    xStack_c = 5;
    piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar7 + 0x2ec))))((int4)(piVar6));
    iVar7 = Personality__MatchAttitude_530a80(piVar6,piVar11,iVar15);
    xStack_c = 0xffffffff;
    Allele__dtor(aiStack_34);
    *unaff_FS_OFFSET = xStack_14;
    return (int4)((float8)(iVar14 / 3 + iVar7) * fStack_80);
  }
code_r0x0054f85f:
  *unaff_FS_OFFSET = xStack_14;
  return 0;
}
#undef iRam0066b0c4
#undef fRam005aa3a8
#undef iRam0066b0c0
#undef iStack_84
#undef fStack_80
#undef iStack_78
#undef piStack_74
#undef piStack_70
#undef iStack_6c
#undef iStack_68
#undef piStack_64
#undef piStack_60
#undef iStack_5c
#undef aiStack_58
#undef xStack_40
#undef xStack_3c
#undef xStack_38
#undef aiStack_34
#undef xStack_14
#undef xStack_10
#undef xStack_c
#undef in_stack_ffffff3c
#undef in_stack_ffffff40
#undef in_stack_ffffff44
#undef in_stack_ffffff48

/* 54f880 */
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
void __thiscall GoalTossSpriteWithPet__Execute(int4 *this, int4 *a1, int4 *a2);
void __thiscall GoalTossSpriteWithPet__Execute(int4 *this, int4 *a1, int4 *a2)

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
  if (a2[10] == 0) {
code_r0x0054f94b:
    a2[0xf] = 2;
  }
  else {
    bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x35c))))((int4)(piVar2),(int4)((int4 *)a2[5]))&0xff)!=0);
    if (bVar1) {
      a2[0xd] = 5;
      return;
    }
    bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x358))))((int4)(piVar2),(int4)((int4 *)a2[5]))&0xff)!=0);
    if (bVar1) {
      a2[0xf] = 0;
    }
    else {
      if (piVar2[0xcc3] == a2[5]) goto code_r0x0054f94b;
      a2[0xf] = 1;
    }
  }
  iVar3 = a2[0xf];
  if (iVar3 == 0) {
    a2[0x11] = 0x60;
    return;
  }
  if (iVar3 != 1) {
    if (iVar3 == 2) {
      a2[0x11] = 0x62;
      a2[0x1a] = a2[10];
      return;
    }
    return;
  }
  iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x39c))))((int4)(piVar2));
  if (((char)iVar3 != '\0') && (bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x330))))((int4)(piVar2),(int4)((int4 *)a2[5]))&0xff)!=0), bVar1)
     ) {
    iVar3 = Get_ShlGlobals();
    iVar4 = 0x53;
    if (*(int4 *)(iVar3 + 0x30) != 0) goto code_r0x0054f9a8;
  }
  iVar4 = 0x40;
code_r0x0054f9a8:
  a2[0x11] = iVar4;
  a2[0x1a] = 0;
  a2[0x1b] = 0;
  return;
}
