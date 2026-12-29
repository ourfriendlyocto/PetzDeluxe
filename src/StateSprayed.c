#include "petz.h"

/* 575cc0 */
extern int4 __thiscall Linez__SetExtraFuzz(int4 *this, int4 a1, int4 a2);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
#define fRam005bf60c (*(float4 *)A(0x5bf60c))
#define fRam005bf608 (*(float4 *)A(0x5bf608))
#define a2 (*(bool*)&a2_w)
#define _a2 a2_w
void __thiscall StateSprayed__Execute(int4 *this, int4 *a1, uint4 a2_w, bool a3)

{
  int4 *piVar1;
  int4 *piVar2;
  int4 iVar3;
  int4 iVar4;
  unkbyte3 in_stack_00000009=0;
  
  piVar2 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  if (a2 != false) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x2c))))((int4)((int4 *)piVar2[0xf54]),(int4)(((int4)(false)&0xff)!=0));
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x84))))((int4)(piVar2),(int4)(2),(int4)(5));
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0xbc))))((int4)(piVar2));
    piVar2[0x12da] = 0;
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*piVar2 + 0xdc))))((int4)(piVar2),(int4)(1),(int4)(piVar2[0x12c7]),(int4)(0),(int4)(0x9c4),(int4)(0));
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x8b8))))((int4)(piVar2),(int4)(piVar2[0x12cc]));
  }
  if (a3 != false) {
    piVar1 = (int4 *)piVar2[0xf54];
    if ((char)piVar1[8] == '\0') {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 0x2c))))((int4)(piVar1),(int4)(((int4)(true)&0xff)!=0));
    }
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x5c4))))((int4)(piVar2));
    return;
  }
  if ((char)piVar2[0x12e2] != '\0') {
    _a2 = piVar2[0x12da];
    if ((int4)_a2 < 9) {
      if ((int4)_a2 < 4) {
        iVar3 = (int4)((float4)(int4)_a2 * fRam005bf60c);
      }
      else {
        _a2 = _a2 + -3;
        iVar3 = 10 - (int4)((float4)(int4)_a2 * fRam005bf608);
      }
      iVar4 = *(int4 *)(*(int4 *)(piVar2[0xc20] + 0xc) + 0x184);
      for (iVar4 = *(int4 *)(iVar4 + 0x10) + -1 + *(int4 *)(iVar4 + 8); -1 < iVar4;
          iVar4 = iVar4 + -1) {
        Linez__SetExtraFuzz(*(int4 **)(*(int4 *)(piVar2[0xc20] + 0xc) + 0x184),iVar4,iVar3);
      }
      piVar2[0x12da] = piVar2[0x12da] + 1;
    }
    else if (_a2 == 9) {
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x5c4))))((int4)(piVar2));
    }
  }
  if (piVar2[0x12da] == 5) {
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x3a0))))((int4)(piVar2),(int4)(100),(int4)(0x29a));
  }
  iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x4a0))))((int4)(piVar2),(int4)((int4)&a1));
  if (((char)iVar3 == '\0') && (((uint4)a1 & 1) != 0)) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x2c))))((int4)((int4 *)piVar2[0xf54]),(int4)(((int4)(1)&0xff)!=0));
  }
  return;
}
#undef fRam005bf60c
#undef fRam005bf608
#undef a2
#undef _a2

/* 575c20 */
extern int4 __thiscall State__ctor_524a40(int4 *this, int2 a1, uint4 a2);
int4 __thiscall StateSprayed__ctor_575c20(int4 *this);
int4 __thiscall StateSprayed__ctor_575c20(int4 *this)

{
  State__ctor_524a40(this,0x40,0x44454620);
  *this = A(0x5bf5fc);
  return (int4)this;
}

/* 575c40 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall State__ctor(int4 *this, int4 *a1);
int4 __thiscall StateSprayed__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall StateSprayed__Clone(int4 *this)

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
    *this_00 = A(0x5bf5fc);
    piVar1 = this_00;
  }
  *unaff_FS_OFFSET = xStack_c;
  return (int4)piVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 575ca0 */
extern int4 __thiscall State__ctor(int4 *this, int4 *a1);
int4 __thiscall StateSprayed__ctor(int4 *this, int4 *a1);
int4 __thiscall StateSprayed__ctor(int4 *this, int4 *a1)

{
  State__ctor(this,a1);
  *this = A(0x5bf5fc);
  return (int4)this;
}
