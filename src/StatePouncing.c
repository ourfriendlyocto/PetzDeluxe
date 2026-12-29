#include "petz.h"

/* 4f6d90 */
extern int4 __thiscall State__ctor_524a40(int4 *this, int2 a1, uint4 a2);
int4 __thiscall StatePouncing__ctor_4f6d90(int4 *this);
int4 __thiscall StatePouncing__ctor_4f6d90(int4 *this)

{
  State__ctor_524a40(this,0x20,0x44454620);
  *this = A(0x5bdd70);
  return (int4)this;
}

/* 4f6db0 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall State__ctor(int4 *this, int4 *a1);
int4 __thiscall StatePouncing__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall StatePouncing__Clone(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *this_00;
  int4 *piVar1;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  this_00 = (int4 *)sub_463ff0(0x14);
  xStack_4 = 0;
  piVar1 = (int4 *)0x0;
  if (this_00 != (int4 *)0x0) {
    State__ctor(this_00,this);
    *this_00 = A(0x5bdd70);
    piVar1 = this_00;
  }
  *unaff_FS_OFFSET = xStack_c;
  return (int4)piVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4f6e10 */
extern int4 __thiscall State__ctor(int4 *this, int4 *a1);
int4 __thiscall StatePouncing__ctor(int4 *this, int4 *a1);
int4 __thiscall StatePouncing__ctor(int4 *this, int4 *a1)

{
  State__ctor(this,a1);
  *this = A(0x5bdd70);
  return (int4)this;
}

/* 4f6e30 */
extern void __cdecl ProjectPoint(int4 *a1, int4 a2, int4 a3);
extern int4 __cdecl Get_ShlGlobals(void);
extern bool __thiscall ScriptSprite__IsCued(int4 *this, int4 a1);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
#define fRam005a9578 (*(float8 *)A(0x5a9578))
#define fRam005a9570 (*(float8 *)A(0x5a9570))
void __thiscall StatePouncing__Execute(int4 *this, int4 *a1, bool a2, bool a3);
#define iStack_30 (*(int4 *)(_stk+0))
#define auStack_2c (*(uint1 (*) [4])(_stk+4))
#define iStack_28 (*(int4 *)(_stk+8))
#define iStack_24 (*(int4 *)(_stk+12))
#define iStack_20 (*(int4 *)(_stk+16))
#define iStack_1c (*(int4 *)(_stk+20))
#define aiStack_18 (*(int4 (*) [2])(_stk+24))
#define aiStack_10 (*(int4 (*) [2])(_stk+32))
#define aiStack_8 (*(int4 (*) [2])(_stk+40))
void __thiscall StatePouncing__Execute(int4 *this, int4 *a1, bool a2, bool a3)

{
  char _stk[48] __attribute__((aligned(4)));

  float8 fVar1;
  uint1 uVar2;
  bool bVar3;
  bool bVar4;
  int4 *this_00;
  int4 iVar5;
  int4 *piVar6;
  int4 iVar7;
  int4 iVar8;
  int4 *piVar9;
  int4 iVar10;
  int4 iVar11;









  
  this_00 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  if (!a2) goto code_r0x004f722c;
  bVar4 = false;
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0x318))))((int4)(this_00),(int4)((int4)&iStack_20),(int4)((int4)this_00));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0x318))))((int4)(this_00),(int4)((int4)&iStack_28),(int4)(this_00[0x12c7]));
  iStack_30 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0xe8))))((int4)(this_00),(int4)(6));
  iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x330))))((int4)(this_00),(int4)(this_00[0x12c7]));
  if ((char)iVar5 == '\0') {
    bVar3 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x270))))((int4)(this_00),(int4)((int4 *)this_00[0x12c7]))&0xff)!=0);
    if (bVar3) {
      piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0x318))))((int4)(this_00),(int4)((int4)aiStack_18),(int4)(this_00[0x12c7]));
      iStack_28 = *piVar6;
      iStack_24 = piVar6[1];
      iVar5 = this_00[0x12c7];
      ProjectPoint(&iStack_28,*(int4 *)(iVar5 + 0x31f8),0x32);
    }
    else {
      iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x18c))))((int4)(this_00),(int4)(1));
      if (iVar5 == 1) {
        iStack_30 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0xe8))))((int4)(this_00),(int4)(0x14));
        iVar7 = this_00[0xc0b];
        iVar5 = 0xe;
        iVar10 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8b4))))((int4)(this_00),(int4)(5));
        if (iVar7 == iVar10) {
          iVar5 = 0x11;
        }
        iVar7 = this_00[0xc0b];
        iVar10 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8b4))))((int4)(this_00),(int4)(9));
        if (iVar7 == iVar10) {
          iVar5 = iVar5 + 0xc;
        }
        iVar7 = this_00[0xc0b];
        iVar10 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8b4))))((int4)(this_00),(int4)(10));
        if (iVar7 == iVar10) {
          iVar5 = iVar5 + 0xf;
        }
      }
      else {
        iVar5 = 0xb;
      }
      piVar6 = (int4 *)this_00[0x12c7];
      iVar7 = *this_00;
      piVar9 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(iVar7 + 0x97c))))((int4)(this_00),(int4)(aiStack_18),(int4)(piVar6),(int4)(1));
      iVar10 = piVar9[1];
      iVar8 = *piVar9;
      piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this_00 + 0x97c))))((int4)(this_00),(int4)(aiStack_10),(int4)(piVar6),(int4)(0));
      piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(iVar7 + 0x3dc))))((int4)(this_00),(int4)(aiStack_8),(int4)(iVar5),(int4)(*piVar6),(int4)(piVar6[1]),(int4)(iVar8),(int4)(iVar10));
      iStack_28 = *piVar6;
      iStack_24 = piVar6[1];
    }
  }
  else {
    iVar5 = Get_ShlGlobals();
    if ((((iStack_28 < *(int4 *)(iVar5 + 0x2ac)) || (*(int4 *)(iVar5 + 0x2b4) <= iStack_28)) ||
        (iStack_24 < *(int4 *)(iVar5 + 0x2b0))) || (*(int4 *)(iVar5 + 0x2b8) <= iStack_24)) {
      bVar4 = true;
    }
  }
  fVar1 = SQRT((float8)((iStack_1c - iStack_24) * (iStack_1c - iStack_24) +
                       (iStack_20 - iStack_28) * (iStack_20 - iStack_28)));
  if (fVar1 <= fRam005a9578) {
    if (fRam005a9578 <= fVar1) {
      iVar5 = 0;
    }
    else {
      iVar5 = (int4)fVar1;
      if (fRam005a9570 <= (float8)iVar5 - fVar1) {
        iVar5 = iVar5 + -1;
      }
    }
  }
  else {
    iVar5 = (int4)fVar1;
    if (fRam005a9570 <= fVar1 - (float8)iVar5) {
      iVar5 = iVar5 + 1;
    }
  }
  if (this_00[0xf81] * 3 < iVar5) {
    bVar4 = true;
  }
  bVar3 = ((((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0x368))))((int4)(this_00),(int4)(iStack_28),(int4)(iStack_24))&0xff)!=0);
  if ((bVar3) || (bVar4)) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8b8))))((int4)(this_00),(int4)(1));
    goto code_r0x004f722c;
  }
  iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0x37c))))((int4)(this_00),(int4)(&iStack_20),(int4)(&iStack_28));
  if (iVar7 == 0x7fff) {
    iVar7 = 0;
  }
  iVar10 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x374))))((int4)(this_00),(int4)(this_00));
  if (iVar10 < 0) {
    iVar10 = -iVar10;
  }
  if (iVar10 < 0x21) {
code_r0x004f714f:
    uVar2 = 0;
  }
  else {
    iVar10 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x374))))((int4)(this_00),(int4)(this_00));
    if (iVar10 < 0) {
      iVar10 = -iVar10;
    }
    if (0x5f < iVar10) goto code_r0x004f714f;
    iVar10 = iVar7;
    if (iVar7 < 0) {
      iVar10 = -iVar7;
    }
    if (iVar10 < 0x21) goto code_r0x004f714f;
    iVar10 = iVar7;
    if (iVar7 < 0) {
      iVar10 = -iVar7;
    }
    if (0x5f < iVar10) goto code_r0x004f714f;
    uVar2 = 1;
  }
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x4a8))))((int4)(this_00));
  ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4,int4,int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*this_00 + 0x90))))((int4)((int4)this_00),(int4)(0x40000039),(int4)(0),(int4)(2000),(int4)(0x4000003a),(int4)(0),(int4)(iVar7),(int4)(0x40000004),(int4)(iStack_30),(int4)(iStack_28),(int4)(iStack_24),(int4)(0x40000063));
  iVar7 = Get_ShlGlobals();
  if ((*(int4 *)(iVar7 + 0x30) == 0) ||
     (iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x18c))))((int4)(this_00),(int4)(1)), iVar7 == 1)) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8b8))))((int4)(this_00),(int4)(0x8d));
  }
  else {
    iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x18c))))((int4)(this_00),(int4)(1));
    if (iVar7 == 0) {
      if (iVar5 < 0xc9) {
        iVar5 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8b8))))((int4)(this_00),(int4)((0x31 < (int4)(CONCAT44(iVar5 >> 0x1f,iVar5 >> 2) % 100)) + 0x8e));
      }
      else {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8b8))))((int4)(this_00),(int4)((-(uint4)uVar2 & 3) + 0x8d));
      }
    }
  }
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0x8dc))))((int4)(this_00),(int4)(5),(int4)(1));
code_r0x004f722c:
  if ((!a3) && (iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x4a0))))((int4)(this_00),(int4)((int4)auStack_2c)),
               (char)iVar5 == '\0')) {
    bVar4 = ScriptSprite__IsCued(this_00,2);
    if (bVar4) {
      iVar5 = *this_00;
      piVar6 = (int4 *)this_00[0x12c7];
      iVar10 = 0x1e;
      iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar5 + 0xe8))))((int4)(this_00),(int4)(0x14));
      bVar4 = ((((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(iVar5 + 0x38c))))((int4)(this_00),(int4)(piVar6),(int4)(iVar7),(int4)(iVar10))&0xff)!=0);
      if (bVar4) {
        iVar5 = *this_00;
        piVar6 = (int4 *)this_00[0x12c7];
        iVar11 = 0;
        bVar4 = true;
        piVar9 = (int4 *)0x0;
        iVar8 = -1;
        iVar10 = 0;
        iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar5 + 0xe8))))((int4)(this_00),(int4)(0x14));
        ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(iVar5 + 0x394))))((int4)(this_00),(int4)(piVar6),(int4)(iVar7),(int4)(iVar10),(int4)(iVar8),(int4)(piVar9),(int4)(((int4)(bVar4)&0xff)!=0),(int4)(iVar11));
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)this_00[0x12c7] + 0x274))))((int4)((int4 *)this_00[0x12c7]),(int4)(this_00));
      }
    }
    if ((auStack_2c[0] & 1) != 0) {
      if (this_00[0xcc3] == this_00[0x12c7]) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)this_00[0xf54] + 0x5c))))((int4)((int4 *)this_00[0xf54]),(int4)(3));
        return;
      }
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)this_00[0xf54] + 0x5c))))((int4)((int4 *)this_00[0xf54]),(int4)(4));
    }
  }
  return;
}
#undef fRam005a9578
#undef fRam005a9570
#undef iStack_30
#undef auStack_2c
#undef iStack_28
#undef iStack_24
#undef iStack_20
#undef iStack_1c
#undef aiStack_18
#undef aiStack_10
#undef aiStack_8
