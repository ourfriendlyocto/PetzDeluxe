#include "petz.h"

/* 5170f0 */
void __thiscall PlanSwitchSprite__dtor(int4 *this);
void __thiscall PlanSwitchSprite__dtor(int4 *this)

{
  int4 *piVar1;
  
  *this = A(0x5bf058);
  *this = A(0x5b9cc0);
  piVar1 = (int4 *)this[1];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[1] = 0;
  }
  return;
}

/* 517100 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall PlanSwitchSprite__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanSwitchSprite__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall PlanSwitchSprite__Clone(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *this_00;
  int4 iVar1;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  this_00 = (int4 *)sub_463ff0(0x1c);
  xStack_4 = 0;
  if (this_00 == (int4 *)0x0) {
    *unaff_FS_OFFSET = xStack_c;
    return 0;
  }
  iVar1 = PlanSwitchSprite__ctor(this_00,this);
  *unaff_FS_OFFSET = xStack_c;
  return iVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 56c190 */
extern int4 __thiscall Plan__ctor_51b000(int4 *this, int4 a1, char *a2, uint4 a3);
#define pcRam00651210 (*(char **)A(0x651210))
int4 __thiscall PlanSwitchSprite__ctor_56c190(int4 *this);
int4 __thiscall PlanSwitchSprite__ctor_56c190(int4 *this)

{
  int4 iVar1;
  
  Plan__ctor_51b000(this,-1,pcRam00651210,0x44454620);
  *this = A(0x5bf058);
  iVar1 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
  this[6] = ((0x31 < (int4)(CONCAT44(iVar1 >> 0x1f,iVar1 >> 2) % 100)) - 1 & 0x19) + 4;
  return (int4)this;
}
#undef pcRam00651210

/* 56c1e0 */
extern int4 __thiscall Plan__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanSwitchSprite__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanSwitchSprite__ctor(int4 *this, int4 *a1)

{
  int4 iVar1;
  
  Plan__ctor(this,a1);
  iVar1 = a1[6];
  *this = A(0x5bf058);
  this[6] = iVar1;
  return (int4)this;
}

/* 56c210 */
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __cdecl Get_EmptySprite(void);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
void __thiscall PlanSwitchSprite__Execute(int4 *this, int4 *a1, int4 *a2);
void __thiscall PlanSwitchSprite__Execute(int4 *this, int4 *a1, int4 *a2)

{
  bool bVar1;
  int4 *piVar2;
  int4 iVar3;
  int4 iVar4;
  int4 *piVar5;
  int4 iVar6;
  int4 *piVar7;
  uint4 uVar8;
  bool bVar9;
  
  piVar2 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  iVar3 = a2[1];
  if (a2[0xd] == 0) {
    a2[0xd] = 1;
    iVar3 = Get_ShlGlobals();
    a2[0x24] = *(int4 *)(iVar3 + 0x2ac);
    a2[0x26] = *(int4 *)(iVar3 + 0x2b4);
    a2[0x25] = *(int4 *)(iVar3 + 0x2b0);
    a2[0x27] = *(int4 *)(iVar3 + 0x2b8);
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x68))))((int4)((int4 *)piVar2[0xf54]),(int4)(a2),(int4)(0x24));
    return;
  }
  switch(a2[0xe]) {
  case 0x24:
    bVar1 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0xc))))((int4)(this),(int4)(a1),(int4)(a2 + 0x1c));
    if (!bVar1) {
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x58))))((int4)((int4 *)piVar2[0xf54]));
      return;
    }
    goto code_r0x0056c53b;
  case 0x28:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x6d8))))((int4)(piVar2),(int4)(0x5c2),(int4)(((int4)(false)&0xff)!=0),(int4)((int4 *)a2[5]),(int4)((int4 *)a2[9]));
    break;
  case 0x2c:
    a2[0x16] = 0;
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x980))))((int4)(piVar2),(int4)(a1),(int4)(a2 + 0x1e));
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x740))))((int4)(piVar2));
    *(xunknown1 *)((int4)piVar2 + 0x3d71) = 0;
    iVar6 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    if ((int4)(CONCAT44(iVar6 >> 0x1f,iVar6 >> 2) % 100) < 0x32) {
      piVar2[0xf61] = 7;
    }
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x6b4))))((int4)(piVar2),(int4)(a2[0x1e]),(int4)(a2[0x1f]));
    break;
  case 0x2d:
    iVar6 = Get_ShlGlobals();
    piVar5 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x28))))((int4)(piVar2));
    if (((((piVar5[2] <= *(int4 *)(iVar6 + 0x2ac)) || (piVar5[3] <= *(int4 *)(iVar6 + 0x2b0))) ||
         (*(int4 *)(iVar6 + 0x2b4) <= *piVar5)) || (*(int4 *)(iVar6 + 0x2b8) <= piVar5[1])) &&
       (iVar6 = a2[0x16], a2[0x16] = iVar6 + 1, 0x1c < iVar6)) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x68))))((int4)((int4 *)piVar2[0xf54]),(int4)(a2),(int4)(0x30));
      return;
    }
  case 0x25:
  case 0x29:
  case 0x35:
    piVar5 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x33c))))((int4)(piVar2),(int4)((int4 *)a2[5]));
    if (piVar5 != piVar2) {
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x58))))((int4)((int4 *)piVar2[0xf54]));
      return;
    }
    break;
  case 0x30:
    piVar5 = (int4 *)piVar2[0xcc3];
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x3a0))))((int4)(piVar2),(int4)(-1),(int4)(0x29a));
    iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x10))))((int4)(this),(int4)(piVar2));
    if (iVar6 == 0) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x68))))((int4)((int4 *)piVar2[0xf54]),(int4)(a2),(int4)(0x40));
      return;
    }
    piVar7 = a2 + 2;
    if (iVar6 != a2[5]) {
      if ((int4 *)a2[3] != piVar7) {
        ((int4 *)a2[3])[2] = a2[4];
        *(int4 *)(a2[4] + 4) = a2[3];
        a2[4] = (int4)piVar7;
        a2[3] = (int4)piVar7;
      }
      a2[5] = iVar6;
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar7 + 4))))((int4)(piVar7),(int4)(*(int4 *)(*(int4 *)(iVar6 + 0x130) + 4) + 0x130 + iVar6));
    }
    iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0xc))))((int4)((int4 *)piVar2[0xf54]));
    piVar7 = (int4 *)(iVar4 + 8);
    if (iVar6 != *(int4 *)(iVar4 + 0x14)) {
      if (*(int4 **)(iVar4 + 0xc) != piVar7) {
        (*(int4 **)(iVar4 + 0xc))[2] = *(int4 *)(iVar4 + 0x10);
        *(xunknown4 *)(*(int4 *)(iVar4 + 0x10) + 4) = *(xunknown4 *)(iVar4 + 0xc);
        *(int4 **)(iVar4 + 0x10) = piVar7;
        *(int4 **)(iVar4 + 0xc) = piVar7;
      }
      *(int4 *)(iVar4 + 0x14) = iVar6;
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar7 + 4))))((int4)(piVar7),(int4)(*(int4 *)(*(int4 *)(iVar6 + 0x130) + 4) + 0x130 + iVar6));
    }
    if ((piVar5 != (int4 *)0x0) && (iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar5 + 0x18c))))((int4)(piVar5),(int4)(4)), iVar6 != 100))
    {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar5 + 0x6c))))((int4)(piVar5),(int4)(1));
    }
code_r0x0056c53b:
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x740))))((int4)(piVar2));
    *(xunknown1 *)((int4)piVar2 + 0x3d71) = 0;
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x6b4))))((int4)(piVar2),(int4)(a2[0x1c]),(int4)(a2[0x1d]));
    break;
  case 0x34:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x6d8))))((int4)(piVar2),(int4)(0x5c2),(int4)(((int4)(false)&0xff)!=0),(int4)((int4 *)a2[5]),(int4)((int4 *)a2[9]));
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x3b0))))((int4)(piVar2));
    break;
  case 0x36:
    iVar6 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    if ((int4)(CONCAT44(iVar6 >> 0x1f,iVar6 >> 2) % 100) < 0x32) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x68))))((int4)((int4 *)piVar2[0xf54]),(int4)(a2),(int4)(0x3c));
      return;
    }
    break;
  case 0x38:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x678))))((int4)(piVar2),(int4)(0x4e),(int4)((int4 *)0x0));
    break;
  case 0x3c:
    iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0xc))))((int4)((int4 *)piVar2[0xf54]));
    piVar5 = *(int4 **)(iVar3 + 0x14);
    iVar3 = *piVar2;
    bVar9 = false;
    bVar1 = true;
    piVar7 = (int4 *)Get_EmptySprite();
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(iVar3 + 0x8a8))))((int4)(piVar2),(int4)(piVar5),(int4)(piVar7),(int4)(((int4)(bVar1)&0xff)!=0),(int4)(((int4)(bVar9)&0xff)!=0));
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x54))))((int4)((int4 *)piVar2[0xf54]));
    return;
  case 0x40:
    goto code_r0x0056c632;
  }
  if (iVar3 == a2[1]) {
    uVar8 = a2[0xe] & 0x80000003;
    if ((int4)uVar8 < 0) {
      uVar8 = (uVar8 - 1 | 0xfffffffc) + 1;
    }
    if ((uVar8 != 1) ||
       (((iVar3 = Get_ShlGlobals(), a2[0x24] == *(int4 *)(iVar3 + 0x2ac) &&
         (a2[0x25] == *(int4 *)(iVar3 + 0x2b0))) &&
        ((a2[0x26] == *(int4 *)(iVar3 + 0x2b4) && (a2[0x27] == *(int4 *)(iVar3 + 0x2b8))))))) {
      uVar8 = a2[0xe] & 0x80000003;
      if ((int4)uVar8 < 0) {
        uVar8 = (uVar8 - 1 | 0xfffffffc) + 1;
      }
      if (uVar8 == 2) {
        a2[0xd] = 5;
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x50))))((int4)((int4 *)piVar2[0xf54]),(int4)(a2));
        return;
      }
      if (uVar8 != 3) {
        return;
      }
    }
code_r0x0056c632:
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x58))))((int4)((int4 *)piVar2[0xf54]));
  }
  return;
}

/* 56c6a0 */
extern int4 __cdecl XDownload__DLLNew(int4 a1, char *a2, int4 a3);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __thiscall Oberon__MoveAlpoToHere(int4 *this, int4 *a1, int4 a2);
int4 __thiscall PlanSwitchSprite__GetNewToy(int4 *this, int4 *a1);
#define acStack_100 (*(char (*) [256])(_stk+0))
int4 __thiscall PlanSwitchSprite__GetNewToy(int4 *this, int4 *a1)

{
  char _stk[256] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 iVar2;
  int4 *piVar3;
  int4 *piVar4;
  bool bVar5;
  int4 iVar6;
  int4 iVar7;
  int4 iVar8;
  int4 iVar9;

  
  piVar1 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  iVar2 = A(0x65129c);
  if (this[6] != 0x1d) {
    iVar2 = A(0x64a71c);
  }
  ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)acStack_100),(int4)(A(0x63fac4)),(int4)(A(0x648a40)),(int4)(iVar2),(int4)(A(0x640b10)));
  iVar9 = 0;
  iVar7 = A(0x6450a8);
  iVar6 = A(0x63bf48);
  iVar2 = 0;
  piVar3 = (int4 *)XDownload__DLLNew(2,acStack_100,0);
  piVar3 = (int4 *)RTDynamicCast(piVar3,iVar2,iVar6,iVar7,iVar9);
  if (piVar3 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar3 + 0x2d8))))((int4)(piVar3),(int4)(1),(int4)(0));
    iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x18c))))((int4)(piVar3),(int4)(8));
    if (iVar2 == 100) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar3)))((int4)(piVar3),(int4)(1));
      return 0;
    }
    Oberon__MoveAlpoToHere((int4 *)A(0x66a810),piVar3,-1);
    iVar2 = *piVar1;
    iVar8 = 0;
    bVar5 = true;
    piVar4 = (int4 *)0x0;
    iVar9 = -1;
    iVar7 = 0;
    iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar2 + 0xe8))))((int4)(piVar1),(int4)(3));
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(iVar2 + 0x394))))((int4)(piVar1),(int4)(piVar3),(int4)(iVar6),(int4)(iVar7),(int4)(iVar9),(int4)(piVar4),(int4)(((int4)(bVar5)&0xff)!=0),(int4)(iVar8));
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x274))))((int4)(piVar3),(int4)((int4)piVar1));
  }
  return (int4)piVar3;
}
#undef acStack_100

/* 56c7a0 */
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __cdecl MinDiffAngle(int4 a1, int4 a2);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
#define fRam005aa920 (*(float8 *)A(0x5aa920))
bool __thiscall PlanSwitchSprite__GetEdgePoint(int4 *this, int4 *a1, int4 *a2);
#define aiStack_24 (*(int4 (*) [2])(_stk+0))
#define iStack_1c (*(int4 *)(_stk+8))
#define iStack_18 (*(int4 *)(_stk+12))
#define fStack_14 (*(float4 *)(_stk+16))
#define iStack_10 (*(int4 *)(_stk+20))
#define iStack_c (*(int4 *)(_stk+24))
#define iStack_8 (*(int4 *)(_stk+28))
bool __thiscall PlanSwitchSprite__GetEdgePoint(int4 *this, int4 *a1, int4 *a2)

{
  char _stk[36] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 iVar2;
  int4 *piVar3;
  int4 iVar4;
  uint4 uVar5;
  int4 iVar6;
  int4 iVar7;







  
  piVar1 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  a1 = (int4 *)0x447a0000;
  fStack_14 = 1000.0;
  iVar7 = (int4)(piVar1[0xf81] + (piVar1[0xf81] >> 0x1f & 3U)) >> 2;
  iVar2 = Get_ShlGlobals();
  if (piVar1[0xf81] * 3 <= *(int4 *)(iVar2 + 0x2b4) - *(int4 *)(iVar2 + 0x2ac)) {
    piVar3 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar1 + 0x318))))((int4)(piVar1),(int4)((int4)aiStack_24),(int4)((int4)piVar1));
    iStack_1c = *piVar3;
    iVar2 = piVar3[1];
    iStack_8 = iStack_1c;
    iStack_10 = iStack_1c;
    iStack_c = iVar2;
    iStack_18 = iVar2;
    iVar4 = Get_ShlGlobals();
    iVar6 = *(int4 *)(iVar4 + 0x2ac) + iVar7;
    iVar4 = Get_ShlGlobals();
    iStack_8 = *(int4 *)(iVar4 + 0x2b4) - iVar7;
    iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 0x374))))((int4)(piVar1),(int4)(piVar1));
    iVar4 = Get_ShlGlobals();
    if (iVar2 < *(int4 *)(iVar4 + 0x2b0) + piVar1[0xf82]) {
      iVar2 = Get_ShlGlobals();
      iVar2 = *(int4 *)(iVar2 + 0x2b0) + piVar1[0xf82];
      iStack_c = iVar2;
    }
    iVar4 = Get_ShlGlobals();
    if (*(int4 *)(iVar4 + 0x2b8) - piVar1[0xf82] < iStack_18) {
      iVar2 = Get_ShlGlobals();
      iVar2 = *(int4 *)(iVar2 + 0x2b8) - piVar1[0xf82];
      iStack_c = iVar2;
    }
    uVar5 = MinDiffAngle(iVar7,0x40);
    if ((int4)((uVar5 ^ (int4)uVar5 >> 0x1f) - ((int4)uVar5 >> 0x1f)) < 5) {
      *a2 = iVar6;
      a2[1] = iStack_c;
      return true;
    }
    uVar5 = MinDiffAngle(iVar7,-0x40);
    iVar4 = iStack_1c;
    if ((int4)((uVar5 ^ (int4)uVar5 >> 0x1f) - ((int4)uVar5 >> 0x1f)) < 5) {
      *a2 = iStack_8;
      a2[1] = iVar2;
      return true;
    }
    aiStack_24[0] = iStack_1c - iVar6;
    if (0 < aiStack_24[0]) {
      uVar5 = MinDiffAngle(iVar7,0x40);
      a1 = (int4 *)b4_((float4)(int4)((uVar5 ^ (int4)uVar5 >> 0x1f) - ((int4)uVar5 >> 0x1f)) /
                  (float4)aiStack_24[0]);
    }
    iStack_1c = iStack_8 - iVar4;
    if (0 < iStack_1c) {
      uVar5 = MinDiffAngle(iVar7,-0x40);
      iVar7 = (uVar5 ^ (int4)uVar5 >> 0x1f) - ((int4)uVar5 >> 0x1f);
      aiStack_24[0] = iVar7;
      fStack_14 = (float4)iVar7 / (float4)iStack_1c;
    }
    if (fStack_14 <= BCF4(a1)) {
      if (fStack_14 < (float4)fRam005aa920) {
        *a2 = iStack_8;
        a2[1] = iVar2;
        return true;
      }
    }
    else if (BCF4(a1) < (float4)fRam005aa920) {
      *a2 = iVar6;
      a2[1] = iStack_c;
      return true;
    }
  }
  return false;
}
#undef fRam005aa920
#undef aiStack_24
#undef iStack_1c
#undef iStack_18
#undef fStack_14
#undef iStack_10
#undef iStack_c
#undef iStack_8
