#include "petz.h"

/* 4d3d60 */
extern int4 __thiscall PetSprite__ctor(int4 *this, int4 x0);
int4 __thiscall CatSprite__ctor(int4 *this, int4 x0);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall CatSprite__ctor(int4 *this, int4 x0)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  if (x0 != 0) {
    piVar1 = this + 0x12f6;
    this[0x4c] = A(0x5b9254);
    this[0xd0d] = A(0x5b924c);
    this[0x12f8] = (int4)piVar1;
    this[0x12f7] = (int4)piVar1;
    *piVar1 = A(0x5a76d0);
    xStack_4 = 0;
  }
  PetSprite__ctor(this,0);
  *this = A(0x5b88c0);
  this[0xd0c] = A(0x5b888c);
  this[0xd93] = A(0x5b887c);
  this[0xf40] = A(0x5b8858);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5b8848);
  *unaff_FS_OFFSET = xStack_c;
  return (int4)this;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4d3e20 */
extern int4 __cdecl Get_SSvGlobals(void);
extern bool __thiscall CharacterSprite__GetOtherSuitablePet(int4 *this, int4 *a1, int4 a2);
extern void __thiscall LnzInfo__Init(int4 *this, int4 *a1);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __thiscall XDLink__ctor(int4 *this);
extern void __thiscall PetSprite__CreateHeadShot(int4 *this, int4 a1);
extern int4 __thiscall sub_4d40a0(int4 *this, int4 a1);
extern int4 __stdcall sub_42de20(int4 a1, int4 a2);
extern void __thiscall PetzInternals__dtor(int4 *this);
extern void __thiscall PetSprite__SavePetzInfo(int4 *this, bool a1);
extern int4 __thiscall sub_4d40c0(int4 *this, int4 a1);
extern void __thiscall CharacterSprite__dtor(int4 *this);
extern int4 __cdecl Get_g_Case(int4 *ret);
extern bool __thiscall PetzInfo__GetIsDependent(int4 *this);
extern int4 __thiscall sub_4d40e0(int4 *this, int4 a1);
extern int4 __stdcall sub_4d4060(int4 a1, int4 a2);
extern int4 __cdecl Get_ShlGlobals(void);
extern void __thiscall XDLink__dtor(int4 *this);
extern bool __thiscall PetSprite__SavePetToDisk(int4 *this);
extern void __thiscall StateMachine__dtor(int4 *this);
#define iRam0066a860 (*(int4 *)A(0x66a860))
#define piRam0066aacc (*(int4 **)A(0x66aacc))
#define iRam0066a820 (*(int4 *)A(0x66a820))
#define piRam0066a85c (*(int4 **)A(0x66a85c))
void __thiscall CatSprite__dtor(int4 *this);
#define aiStack_2c (*(int4 (*) [3])(_stk+0))
#define xStack_20 (*(xunknown4 *)(_stk+12))
#define aiStack_1c (*(int4 (*) [4])(_stk+16))
#define xStack_c (*(xunknown4 *)(_stk+32))
#define xStack_8 (*(xunknown4 *)(_stk+36))
#define iStack_4 (*(int4 *)(_stk+40))
void __thiscall CatSprite__dtor(int4 *this)

{
  char _stk[44] __attribute__((aligned(4)));

  int4 *piVar1;
  bool bVar2;
  int4 iVar3;
  int4 *piVar4;
  xunknown4 xVar5;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;






  
  iStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  *this = A(0x5b7e28);
  this[0xd0c] = A(0x5b7df4);
  this[0xd93] = A(0x5b7de4);
  this[0xf40] = A(0x5b7dc0);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5b7db0);
  iVar3 = this[0xeda];
  iStack_4 = 0x11;
  if ((((char)iVar3 != '\0') && (*(int2 *)((int4)this + 0x4902) != -1)) &&
     (iVar3 = 0, 0 < iRam0066a860)) {
    piVar4 = piRam0066a85c;
    do {
      if (*(int2 *)(*piVar4 + 0x3694) == *(int2 *)((int4)this + 0x4902)) {
        piVar4 = (int4 *)piRam0066a85c[iVar3];
        if (piVar4 != (int4 *)0x0) {
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar4)))((int4)(piVar4),(int4)(1));
        }
        break;
      }
      iVar3 = iVar3 + 1;
      piVar4 = piVar4 + 1;
    } while (iVar3 < iRam0066a860);
  }
  iVar3 = Get_ShlGlobals();
  if (((((iVar3 != 0) && (iVar3 = Get_ShlGlobals(), *(char *)(iVar3 + 0x2c) != '\0')) &&
       ((iVar3 = Get_ShlGlobals(), iVar3 == 0 ||
        (iVar3 = Get_ShlGlobals(), *(int4 *)(iVar3 + 0x30) != 0)))) &&
      ((iVar3 = Get_SSvGlobals(), *(char *)(iVar3 + 0x10) == '\0' &&
       (bVar2 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x178))))((int4)(this))&0xff)!=0), bVar2)))) &&
     (((this[0xe6a] & 0x200U) == 0 && ((char)this[0xeda] != '\0')))) {
    iVar3 = Get_ShlGlobals();
    if (*(int4 **)(iVar3 + 0x2c8) == this) {
      XDLink__ctor(aiStack_2c);
      xStack_20 = 0;
      aiStack_2c[0] = A(0x5b63b4);
      (*(uint1*)((char*)&iStack_4+0)) = 0x12;
      (*(uint1*)((char*)&iStack_4+0)) = 0x12;
      bVar2 = CharacterSprite__GetOtherSuitablePet(this,aiStack_2c,-1);
      xVar5 = 0;
      if (bVar2) {
        xVar5 = xStack_20;
      }
      iVar3 = Get_ShlGlobals();
      *(xunknown4 *)(iVar3 + 0x2c8) = xVar5;
      (*(uint1*)((char*)&iStack_4+0)) = 0x11;
      iStack_4 = CONCAT31((((uint4)iStack_4>>8)&0xffffff),0x11);
      aiStack_2c[0] = A(0x5b63b4);
      XDLink__dtor(aiStack_2c);
    }
    iVar3 = Get_ShlGlobals();
    if (((iVar3 == 0) || (iVar3 = Get_ShlGlobals(), *(int4 *)(iVar3 + 0x30) != 0)) &&
       (bVar2 = PetzInfo__GetIsDependent((int4 *)this[0x12d9]), !bVar2)) {
      PetSprite__CreateHeadShot(this,0xf3);
    }
    PetSprite__SavePetzInfo(this,false);
    bVar2 = PetzInfo__GetIsDependent((int4 *)this[0x12d9]);
    if (!bVar2) {
      PetSprite__SavePetToDisk(this);
    }
  }
  if (piRam0066aacc != (int4 *)0x0) {
    if ((int4 *)piRam0066aacc[0xed9] == (int4 *)0x0) {
      iVar3 = 0;
    }
    else {
      iVar3 = RTDynamicCast((int4 *)piRam0066aacc[0xed9],0,A(0x63bf30),A(0x643c98),0);
    }
    if (iVar3 == iRam0066a820) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piRam0066aacc + 0x4c))))((int4)(piRam0066aacc),(int4)(1));
    }
  }
  iVar3 = Get_g_Case(aiStack_1c);
  iVar3 = *(int4 *)(iVar3 + 0xc);
  (*(uint1*)((char*)&iStack_4+0)) = 0x13;
  iStack_4 = CONCAT31((((uint4)iStack_4>>8)&0xffffff),0x13);
  if (iVar3 != 0) {
    iVar3 = Get_g_Case(aiStack_2c);
    piVar4 = *(int4 **)(*(int4 *)(iVar3 + 0xc) + 0x3b64);
    if (piVar4 == (int4 *)0x0) {
      iVar3 = 0;
    }
    else {
      iVar3 = RTDynamicCast(piVar4,0,A(0x63bf30),A(0x643c98),0);
    }
    aiStack_2c[0] = A(0x5b1524);
    bVar2 = iVar3 == iRam0066a820;
    XDLink__dtor(aiStack_2c);
    if (bVar2) {
      bVar2 = true;
      goto code_r0x004d04ab;
    }
  }
  bVar2 = false;
code_r0x004d04ab:
  (*(uint1*)((char*)&iStack_4+0)) = 0x11;
  (*(uint1*)((char*)&iStack_4+0)) = 0x11;
  aiStack_1c[0] = A(0x5b1524);
  XDLink__dtor(aiStack_1c);
  if (bVar2) {
    iVar3 = Get_g_Case(aiStack_1c);
    piVar4 = *(int4 **)(iVar3 + 0xc);
    (*(uint1*)((char*)&iStack_4+0)) = 0x14;
    (*(uint1*)((char*)&iStack_4+0)) = 0x14;
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 0x4c))))((int4)(piVar4),(int4)(1));
    (*(uint1*)((char*)&iStack_4+0)) = 0x11;
    (*(uint1*)((char*)&iStack_4+0)) = 0x11;
    aiStack_1c[0] = A(0x5b1524);
    XDLink__dtor(aiStack_1c);
  }
  iVar3 = Get_ShlGlobals();
  if (*(int4 **)(iVar3 + 0x2c8) == this) {
    iVar3 = Get_ShlGlobals();
    *(xunknown4 *)(iVar3 + 0x2c8) = 0;
  }
  piVar4 = (int4 *)this[0x12bf];
  if (piVar4 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar4)))((int4)(piVar4),(int4)(1));
  }
  piVar4 = (int4 *)this[0x12c3];
  if (piVar4 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar4)))((int4)(piVar4),(int4)(1));
  }
  piVar4 = (int4 *)this[0x12bb];
  if (piVar4 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar4)))((int4)(piVar4),(int4)(1));
  }
  piVar4 = (int4 *)this[0x12b7];
  if (piVar4 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar4)))((int4)(piVar4),(int4)(1));
  }
  if ((int4 *)this[0xf53] != (int4 *)0x0) {
    sub_4d40a0((int4 *)this[0xf53],1);
    this[0xf53] = 0;
  }
  if ((int4 *)this[0xf3a] != (int4 *)0x0) {
    sub_4d40c0((int4 *)this[0xf3a],1);
    this[0xf3a] = 0;
  }
  if ((int4 *)this[0xf39] != (int4 *)0x0) {
    sub_4d40c0((int4 *)this[0xf39],1);
    this[0xf39] = 0;
  }
  piVar4 = (int4 *)this[0xf52];
  if (piVar4 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar4)))((int4)(piVar4),(int4)(1));
    this[0xf52] = 0;
  }
  piVar4 = (int4 *)this[0xf54];
  if (piVar4 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar4)))((int4)(piVar4),(int4)(1));
    this[0xf54] = 0;
  }
  piVar4 = (int4 *)this[0xf55];
  if (piVar4 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar4)))((int4)(piVar4),(int4)(1));
    this[0xf55] = 0;
  }
  piVar4 = (int4 *)this[0xf0a];
  if (piVar4 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar4)))((int4)(piVar4),(int4)(1));
    this[0xf0a] = 0;
  }
  piVar4 = (int4 *)this[0xf56];
  if (piVar4 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar4)))((int4)(piVar4),(int4)(1));
    this[0xf56] = 0;
  }
  if ((int4 *)this[0xf51] != (int4 *)0x0) {
    sub_4d40e0((int4 *)this[0xf51],1);
    this[0xf51] = 0;
  }
  piVar1 = (int4 *)this[0x12d9];
  piVar4 = this + 0x12d6;
  if (((piVar1 == (int4 *)0x0) || ((int4 *)piVar1[0x503] != piVar4)) ||
     ((int4 *)piVar1[0x504] != piVar4)) {
    if (this[0x12d9] != 0) {
      LnzInfo__Init((int4 *)(this[0x12d9] + 0x1414),this);
    }
  }
  else if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
  }
  iVar3 = this[0x12f1];
  (*(uint1*)((char*)&iStack_4+0)) = 0x10;
  (*(uint1*)((char*)&iStack_4+0)) = 0x10;
  sub_42de20((int4)(this + 0x12f0),iVar3);
  this[0x12ec] = A(0x5b5a3c);
  XDLink__dtor(this + 0x12ec);
  this[0x12e8] = A(0x5b57ec);
  XDLink__dtor(this + 0x12e8);
  *piVar4 = A(0x5a79ec);
  XDLink__dtor(piVar4);
  iVar3 = this[0x12d3];
  (*(uint1*)((char*)&iStack_4+0)) = 0xc;
  (*(uint1*)((char*)&iStack_4+0)) = 0xc;
  sub_4d4060((int4)(this + 0x12d2),iVar3);
  this[0x12cd] = A(0x5b57ec);
  XDLink__dtor(this + 0x12cd);
  this[0x12c8] = A(0x5b57ec);
  XDLink__dtor(this + 0x12c8);
  this[0x12c4] = A(0x5b57ec);
  XDLink__dtor(this + 0x12c4);
  this[0x12c0] = A(0x5b75e0);
  XDLink__dtor(this + 0x12c0);
  this[0x12bc] = A(0x5b75e0);
  XDLink__dtor(this + 0x12bc);
  this[0x12b8] = A(0x5b75e0);
  XDLink__dtor(this + 0x12b8);
  this[0x12b4] = A(0x5b75e0);
  XDLink__dtor(this + 0x12b4);
  (*(uint1*)((char*)&iStack_4+0)) = 4;
  (*(uint1*)((char*)&iStack_4+0)) = 4;
  XDLink__dtor(this + 0x12b0);
  XDLink__dtor(this + 0x12ac);
  XDLink__dtor(this + 0x12a8);
  XDLink__dtor(this + 0x12a4);
  XDLink__dtor(this + 0x12a0);
  XDLink__dtor(this + 0x1257);
  (*(uint1*)((char*)&iStack_4+0)) = 3;
  (*(uint1*)((char*)&iStack_4+0)) = 3;
  XDLink__dtor(this + 0x124c);
  (*(uint1*)((char*)&iStack_4+0)) = 2;
  (*(uint1*)((char*)&iStack_4+0)) = 2;
  PetzInternals__dtor(this + 0xf81);
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  this[0xf76] = A(0x5b57ec);
  XDLink__dtor(this + 0xf76);
  XDLink__dtor(this + 0xf72);
  (*(uint1*)((char*)&iStack_4+0)) = 0;
  iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
  StateMachine__dtor((int4 *)(-(uint4)(this != (int4 *)0x0) & (uint4)(this + 0xf40)));
  iStack_4 = 0xffffffff;
  CharacterSprite__dtor(this);
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef iRam0066a860
#undef piRam0066aacc
#undef iRam0066a820
#undef piRam0066a85c
#undef aiStack_2c
#undef xStack_20
#undef aiStack_1c
#undef xStack_c
#undef xStack_8
#undef iStack_4
