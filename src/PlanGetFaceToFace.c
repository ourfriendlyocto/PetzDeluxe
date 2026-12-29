#include "petz.h"

/* 514b40 */
void __thiscall PlanGetFaceToFace__dtor(int4 *this);
void __thiscall PlanGetFaceToFace__dtor(int4 *this)

{
  int4 *piVar1;
  
  *this = A(0x5bea48);
  *this = A(0x5b9cc0);
  piVar1 = (int4 *)this[1];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[1] = 0;
  }
  return;
}

/* 514b50 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall PlanGetFaceToFace__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanGetFaceToFace__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall PlanGetFaceToFace__Clone(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *this_00;
  int4 iVar1;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  this_00 = (int4 *)sub_463ff0(0x18);
  xStack_4 = 0;
  if (this_00 == (int4 *)0x0) {
    *unaff_FS_OFFSET = xStack_c;
    return 0;
  }
  iVar1 = PlanGetFaceToFace__ctor(this_00,this);
  *unaff_FS_OFFSET = xStack_c;
  return iVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 55a6b0 */
extern int4 __thiscall Plan__ctor_51b000(int4 *this, int4 a1, char *a2, uint4 a3);
#define pcRam00651104 (*(char **)A(0x651104))
int4 __thiscall PlanGetFaceToFace__ctor_55a6b0(int4 *this);
int4 __thiscall PlanGetFaceToFace__ctor_55a6b0(int4 *this)

{
  Plan__ctor_51b000(this,-1,pcRam00651104,0x44454620);
  *this = A(0x5bea48);
  return (int4)this;
}
#undef pcRam00651104

/* 55a6d0 */
extern int4 __thiscall Plan__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanGetFaceToFace__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanGetFaceToFace__ctor(int4 *this, int4 *a1)

{
  Plan__ctor(this,a1);
  *this = A(0x5bea48);
  return (int4)this;
}

/* 55a6f0 */
extern int4 __cdecl Get_EmptySprite(void);
extern void __thiscall XDLink__Detach(int4 *this);
extern int4 __cdecl rand2(int4 a1, int4 a2);
extern int4 __cdecl NormalizeAngleFunc(int4 a1);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __thiscall AffinityDescriptor__ctor_533170(int4 *this);
extern bool __thiscall Personality__GetAffinity(int4 *this, int4 *a1, int4 *a2);
extern int4 __cdecl Get_ShlGlobals(void);
void __thiscall PlanGetFaceToFace__Execute(int4 *this, int4 *a1, int4 *a2);
#define iStack_44 (*(int4 *)(_stk+0))
#define iStack_40 (*(int4 *)(_stk+4))
#define iStack_3c (*(int4 *)(_stk+8))
#define aiStack_34 (*(int4 (*) [2])(_stk+16))
#define axStack_2c (*(xunknown1 (*) [8])(_stk+24))
#define axStack_24 (*(xunknown1 (*) [8])(_stk+32))
#define iStack_1c (*(int4 *)(_stk+40))
#define cStack_18 (*(char *)(_stk+44))
#define xStack_c (*(xunknown4 *)(_stk+56))
#define xStack_8 (*(xunknown4 *)(_stk+60))
#define xStack_4 (*(xunknown4 *)(_stk+64))
void __thiscall PlanGetFaceToFace__Execute(int4 *this, int4 *a1, int4 *a2)

{
  char _stk[68] __attribute__((aligned(4)));

  bool bVar1;
  bool bVar2;
  int4 *piVar3;
  int4 iVar4;
  int4 iVar5;
  int4 *piVar6;
  int4 iVar7;
  int4 iVar8;
  int4 *piVar9;
  uint4 uVar10;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 *piVar11;
  int4 iVar12;
  xunknown1 xVar13;
  xunknown1 xVar14;











  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  piVar3 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  iVar4 = a2[1];
  if (a2[0xd] == 0) {
    a2[0xd] = 1;
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar3 + 0x84))))((int4)(piVar3),(int4)(0),(int4)(5));
    a2[0x16] = 0;
    *(bool *)(a2 + 0x1b) = 99 < a2[0xc];
    if (a2[10] == 0) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x68))))((int4)((int4 *)piVar3[0xf54]),(int4)(a2),(int4)(0x28));
      goto code_r0x0055af62;
    }
  }
  switch(a2[0xe]) {
  case 0:
    AffinityDescriptor__ctor_533170(&iStack_44);
    piVar11 = &iStack_44;
    piVar9 = (int4 *)(a2[9] + 0x39b4);
    iVar8 = *piVar3;
    xStack_4 = 0;
    piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar8 + 0x2ec))))((int4)(piVar3));
    Personality__GetAffinity(piVar6,piVar9,piVar11);
    if (iStack_44 == 0) {
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar3 + 0x3c8))))((int4)(piVar3));
    }
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar3 + 0x740))))((int4)(piVar3));
    *(xunknown1 *)((int4)piVar3 + 0x3d71) = 0;
    piVar3[0xf57] = piVar3[0xf81];
    piVar3[0xf5a] = 0x20;
    goto code_r0x0055ad0a;
  case 4:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*piVar3 + 0x720))))((int4)(piVar3),(int4)((int4 *)a2[9]),(int4)(1),(int4)(((int4)(false)&0xff)!=0));
    goto code_r0x0055a80c;
  case 5:
    iVar8 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x728))))((int4)(piVar3),(int4)((int4 *)a2[9]));
    if (iVar8 == 0x47) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar3 + 0x84))))((int4)(piVar3),(int4)(1),(int4)(5));
      piVar11 = (int4 *)piVar3[0xf54];
      if ((char)a2[0x1b] == '\0') {
        ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar11 + 0x68))))((int4)(piVar11),(int4)((int4)a2),(int4)(0x14));
      }
      else {
        iVar8 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar11 + 0xc))))((int4)(piVar11));
        iVar4 = *piVar3;
        piVar11 = *(int4 **)(iVar8 + 0x14);
        bVar2 = false;
        bVar1 = true;
        piVar9 = (int4 *)Get_EmptySprite();
        ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(iVar4 + 0x8a8))))((int4)(piVar3),(int4)(piVar11),(int4)(piVar9),(int4)(((int4)(bVar1)&0xff)!=0),(int4)(((int4)(bVar2)&0xff)!=0));
        ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x54))))((int4)((int4 *)piVar3[0xf54]));
      }
      goto code_r0x0055af62;
    }
    if (3 < a2[0x16]) goto code_r0x0055af57;
    break;
  case 6:
    a2[0x16] = a2[0x16] + 1;
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x68))))((int4)((int4 *)piVar3[0xf54]),(int4)(a2),(int4)(4));
    goto code_r0x0055af62;
  case 0x14:
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)a2[9] + 0x8f4))))((int4)((int4 *)a2[9]),(int4)(&iStack_44));
    iVar8 = a2[0xc];
    if (iVar8 == -2) {
      iVar8 = 10;
    }
    iVar7 = *piVar3;
    bVar1 = false;
    iVar12 = 0;
    iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar7 + 0x374))))((int4)(piVar3),(int4)((int4 *)a2[9]));
    piVar9 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(iVar7 + 0x3e0))))((int4)(piVar3),(int4)(aiStack_34),(int4)(iStack_44),(int4)(iStack_40),(int4)(iVar5),(int4)(iVar12),(int4)(iVar8),(int4)(((int4)(bVar1)&0xff)!=0));
    iStack_44 = *piVar9;
    iStack_40 = piVar9[1];
    piVar11 = (int4 *)piVar3[0x12bb];
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*piVar11 + 0x38))))((int4)(piVar11),(int4)((int4)axStack_2c),(int4)(*piVar9),(int4)(piVar9[1]));
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar3 + 0x740))))((int4)(piVar3));
    piVar11 = piVar3 + 0xf76;
    piVar3[0xf5a] = 0x20;
    *(xunknown1 *)((int4)piVar3 + 0x3d71) = 0;
    iVar8 = a2[9];
    if (iVar8 != piVar3[0xf79]) {
      if ((int4 *)piVar3[0xf77] != piVar11) {
        XDLink__Detach(piVar11);
      }
      piVar3[0xf79] = iVar8;
      if (iVar8 != 0) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar11 + 4))))((int4)(piVar11),(int4)(*(int4 *)(*(int4 *)(iVar8 + 0x130) + 4) + 0x130 + iVar8))
        ;
      }
    }
    bVar1 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar3 + 0x350))))((int4)(piVar3))&0xff)!=0);
    if (bVar1) {
      bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar3 + 0x354))))((int4)(piVar3),(int4)((int4 *)a2[9]),(int4)(((int4)(true)&0xff)!=0))&0xff)!=0);
      bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar3 + 0x354))))((int4)(piVar3),(int4)(piVar3),(int4)(((int4)(true)&0xff)!=0))&0xff)!=0);
      if (bVar2 != bVar1) {
        *(xunknown1 *)(piVar3 + 0xf5d) = 1;
      }
    }
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x6b8))))((int4)(piVar3),(int4)((int4 *)piVar3[0x12bb]));
    piVar3[0xf5b] = 2;
    goto code_r0x0055a80c;
  case 0x18:
    a2[0x13] = 0;
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar3 + 0x3ac))))((int4)(piVar3));
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x68c))))((int4)(piVar3),(int4)((int4 *)a2[9]));
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar3 + 0x744))))((int4)(piVar3));
    iVar8 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0xe8))))((int4)(piVar3),(int4)(10));
    piVar3[0xf2c] = iVar8;
    piVar3[0xf1e] = iVar8;
    if (a2[0xc] == -2) {
      piVar11 = (int4 *)a2[9];
      iVar8 = *piVar11;
      iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar8 + 0xe8))))((int4)(piVar11),(int4)(0x10));
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar8 + 0xf8))))((int4)(piVar11),(int4)((int4)&iStack_44),(int4)(iVar7));
      iVar8 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x374))))((int4)(piVar3),(int4)((int4 *)a2[9]));
      if (iVar8 < 1) {
        piVar3[0xf20] = -0x28;
        iStack_44 = iStack_44 + -0xf;
      }
      else {
        piVar3[0xf20] = 0x28;
        iStack_44 = iStack_44 + 0xf;
      }
      piVar11 = (int4 *)piVar3[0x12bb];
      ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*piVar11 + 0x38))))((int4)(piVar11),(int4)((int4)axStack_24),(int4)(iStack_44),(int4)(iStack_40));
      iVar8 = a2[9];
      piVar11 = piVar3 + 0xedf;
      if (iVar8 == piVar3[0xee2]) {
code_r0x0055ab56:
        if (iVar8 != 0) {
          piVar3[0xee3] = 3;
          goto code_r0x0055ab87;
        }
      }
      else {
        if ((int4 *)piVar3[0xee0] != piVar11) {
          XDLink__Detach(piVar11);
        }
        piVar3[0xee2] = iVar8;
        if (iVar8 != 0) {
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar11 + 4))))((int4)(piVar11),(int4)(*(int4 *)(*(int4 *)(iVar8 + 0x130) + 4) + 0x130 + iVar8));
          goto code_r0x0055ab56;
        }
      }
      piVar3[0xee3] = -1;
    }
    else {
      iVar8 = rand2(0x78,0x88);
      piVar3[0xf20] = iVar8;
    }
code_r0x0055ab87:
    iVar8 = *piVar3;
    piVar3[0xf1c] = 0x14;
    piVar11 = (int4 *)a2[9];
    iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar8 + 0xe8))))((int4)(piVar3),(int4)(0x1d));
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar8 + 0x654))))((int4)(piVar3),(int4)(piVar11),(int4)(iVar7));
    break;
  case 0x1b:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x68))))((int4)((int4 *)piVar3[0xf54]),(int4)(a2),(int4)(0x14));
    goto code_r0x0055af62;
  case 0x1c:
    iVar8 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0xc))))((int4)((int4 *)piVar3[0xf54]));
    iVar4 = *piVar3;
    piVar11 = *(int4 **)(iVar8 + 0x14);
    xVar14 = 0;
    xVar13 = 1;
    piVar9 = (int4 *)Get_EmptySprite();
    goto code_r0x0055af3d;
  case 0x28:
    bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x544))))((int4)(piVar3),(int4)(&iStack_44))&0xff)!=0);
    if (!bVar1) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x68))))((int4)((int4 *)piVar3[0xf54]),(int4)(a2),(int4)(0x2c));
      goto code_r0x0055af62;
    }
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar3 + 0x740))))((int4)(piVar3));
    iVar8 = a2[9];
    piVar11 = piVar3 + 0xf76;
    if (iVar8 != piVar3[0xf79]) {
      if ((int4 *)piVar3[0xf77] != piVar11) {
        XDLink__Detach(piVar11);
      }
      piVar3[0xf79] = iVar8;
      if (iVar8 != 0) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar11 + 4))))((int4)(piVar11),(int4)(*(int4 *)(*(int4 *)(iVar8 + 0x130) + 4) + 0x130 + iVar8))
        ;
      }
    }
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar3 + 0x6b4))))((int4)(piVar3),(int4)(iStack_44),(int4)(iStack_40));
    break;
  case 0x2c:
    AffinityDescriptor__ctor_533170(&iStack_44);
    piVar11 = &iStack_44;
    piVar9 = (int4 *)(a2[9] + 0x39b4);
    iVar8 = *piVar3;
    xStack_4 = 1;
    piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar8 + 0x2ec))))((int4)(piVar3));
    Personality__GetAffinity(piVar6,piVar9,piVar11);
    if (iStack_44 == 0) {
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar3 + 0x3c8))))((int4)(piVar3));
    }
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar3 + 0x740))))((int4)(piVar3));
    piVar11 = piVar3 + 0xf76;
    *(xunknown1 *)((int4)piVar3 + 0x3d71) = 0;
    piVar3[0xf57] = piVar3[0xf81] << 1;
    iVar8 = a2[9];
    if (iVar8 != piVar3[0xf79]) {
      if ((int4 *)piVar3[0xf77] != piVar11) {
        XDLink__Detach(piVar11);
      }
      piVar3[0xf79] = iVar8;
      if (iVar8 != 0) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar11 + 4))))((int4)(piVar11),(int4)(*(int4 *)(*(int4 *)(iVar8 + 0x130) + 4) + 0x130 + iVar8))
        ;
      }
    }
code_r0x0055ad0a:
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x6b8))))((int4)(piVar3),(int4)((int4 *)a2[9]));
    xStack_4 = 0xffffffff;
    break;
  case 0x30:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar3 + 0x328))))((int4)(piVar3),(int4)((int4)&iStack_44),(int4)((int4)piVar3));
    iVar8 = a2[0xb];
    if (a2[0xc] == -2) {
      iVar8 = Get_ShlGlobals();
      iVar7 = Get_ShlGlobals();
      bVar1 = (*(int4 *)(iVar8 + 0x2b4) - *(int4 *)(iVar8 + 0x2ac)) / 2 + *(int4 *)(iVar7 + 0x2ac) <
              iStack_44;
      iVar8 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
      iVar8 = (((int4)(uint4)bVar1 <= (int4)(CONCAT44(iVar8 >> 0x1f,iVar8 >> 2) % 100)) - 1 & 0x40)
              - 0x20;
    }
    else {
      iVar7 = Get_ShlGlobals();
      if ((piVar3[0xf81] <= *(int4 *)(iVar7 + 0x2b4) - iStack_3c) || (iVar8 == 2)) {
        iVar7 = Get_ShlGlobals();
        if ((piVar3[0xf81] <= iStack_44 - *(int4 *)(iVar7 + 0x2ac)) || (iVar8 == 2)) {
          iVar8 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar3 + 0x31c))))((int4)(piVar3),(int4)((int4)piVar3),(int4)(a2[9]));
          iVar8 = NormalizeAngleFunc(iVar8 + 0x80);
        }
        else {
          iVar8 = -0x40;
        }
      }
      else {
        iVar8 = 0x40;
      }
    }
    iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x374))))((int4)(piVar3),(int4)(piVar3));
    iVar7 = iVar8 - iVar7;
    if (iVar7 < 0) {
      iVar7 = -iVar7;
    }
    if (iVar7 < 0x19) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x68))))((int4)((int4 *)piVar3[0xf54]),(int4)(a2),(int4)(0x34));
      goto code_r0x0055af62;
    }
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x65c))))((int4)(piVar3),(int4)(iVar8));
    if (iVar4 != a2[1]) goto code_r0x0055af62;
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x6c0))))((int4)(piVar3),(int4)((int4 *)a2[9]));
code_r0x0055a80c:
    piVar3[0xc0f] = 4;
    break;
  case 0x33:
    piVar3 = (int4 *)piVar3[0xf54];
    if (a2[0x10] < 0xb) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar3 + 0x68))))((int4)(piVar3),(int4)(a2),(int4)(0x30));
      goto code_r0x0055af62;
    }
    goto code_r0x0055af5d;
  case 0x34:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*piVar3 + 0x760))))((int4)(piVar3),(int4)((int4 *)a2[9]),(int4)(&iStack_1c),(int4)(((int4)(false)&0xff)!=0));
    if (cStack_18 == '\0') {
      iVar8 = 1;
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar3 + 0x3c4))))((int4)(piVar3));
    }
    else {
      iVar8 = ((iStack_1c < 0x1a) - 1 & 0xffffff36) + 0x1d4;
    }
    a2[0x16] = 0;
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(*piVar3 + 0x63c))))((int4)(piVar3),(int4)((int4 *)a2[9]),(int4)(a2[0xb]),(int4)(iVar8),(int4)(((int4)(true)&0xff)!=0));
    break;
  case 0x35:
    bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x26c))))((int4)(piVar3),(int4)((int4 *)a2[9]))&0xff)!=0);
    if ((bVar1) &&
       (iVar8 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(**(int4 **)(a2[9] + 0x3d50) + 0xc))))((int4)(*(int4 **)(a2[9] + 0x3d50))),
       *(int4 *)(iVar8 + 0x44) != a2[1])) {
      a2[0x16] = a2[0x16] + 1;
    }
    if (a2[0x16] < 6) break;
    goto code_r0x0055af57;
  case 0x38:
    iVar8 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0xc))))((int4)((int4 *)piVar3[0xf54]));
    iVar4 = *piVar3;
    piVar11 = *(int4 **)(iVar8 + 0x14);
    xVar14 = 0;
    xVar13 = 1;
    piVar9 = (int4 *)Get_EmptySprite();
code_r0x0055af3d:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(iVar4 + 0x8a8))))((int4)(piVar3),(int4)(piVar11),(int4)(piVar9),(int4)(((int4)((bool)xVar13)&0xff)!=0),(int4)(((int4)((bool)xVar14)&0xff)!=0));
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x54))))((int4)((int4 *)piVar3[0xf54]));
    goto code_r0x0055af62;
  }
  if (iVar4 != a2[1]) goto code_r0x0055af62;
  uVar10 = a2[0xe] & 0x80000003;
  if ((int4)uVar10 < 0) {
    uVar10 = (uVar10 - 1 | 0xfffffffc) + 1;
  }
  if ((uVar10 != 1) ||
     (((bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x358))))((int4)(piVar3),(int4)((int4 *)a2[9]))&0xff)!=0), !bVar1 &&
       (iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x330))))((int4)(piVar3),(int4)(a2[9])), (char)iVar4 == '\0')) &&
      (*(char *)(a2[9] + 0x3e0c) == '\0')))) {
    uVar10 = a2[0xe] & 0x80000003;
    if ((int4)uVar10 < 0) {
      uVar10 = (uVar10 - 1 | 0xfffffffc) + 1;
    }
    if (uVar10 == 2) {
      a2[0xd] = 5;
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x50))))((int4)((int4 *)piVar3[0xf54]),(int4)((int4)a2));
      goto code_r0x0055af62;
    }
    if (uVar10 != 3) goto code_r0x0055af62;
  }
code_r0x0055af57:
  piVar3 = (int4 *)piVar3[0xf54];
code_r0x0055af5d:
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar3 + 0x58))))((int4)(piVar3));
code_r0x0055af62:
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef iStack_44
#undef iStack_40
#undef iStack_3c
#undef aiStack_34
#undef axStack_2c
#undef axStack_24
#undef iStack_1c
#undef cStack_18
#undef xStack_c
#undef xStack_8
#undef xStack_4
