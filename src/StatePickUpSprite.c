#include "petz.h"

/* 4fcb80 */
extern int4 __thiscall State__ctor_524a40(int4 *this, int2 a1, uint4 a2);
int4 __thiscall StatePickUpSprite__ctor_4fcb80(int4 *this);
int4 __thiscall StatePickUpSprite__ctor_4fcb80(int4 *this)

{
  State__ctor_524a40(this,0x18,0x44454620);
  *this = A(0x5bdf9c);
  return (int4)this;
}

/* 4fcba0 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall State__ctor(int4 *this, int4 *a1);
int4 __thiscall StatePickUpSprite__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall StatePickUpSprite__Clone(int4 *this)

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
    *this_00 = A(0x5bdf9c);
    piVar1 = this_00;
  }
  *unaff_FS_OFFSET = xStack_c;
  return (int4)piVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4fcc00 */
extern int4 __thiscall State__ctor(int4 *this, int4 *a1);
int4 __thiscall StatePickUpSprite__ctor(int4 *this, int4 *a1);
int4 __thiscall StatePickUpSprite__ctor(int4 *this, int4 *a1)

{
  State__ctor(this,a1);
  *this = A(0x5bdf9c);
  return (int4)this;
}

/* 4fcc20 */
extern bool __thiscall ScriptSprite__IsCued(int4 *this, int4 a1);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __thiscall Oberon__MoveAlpoToHere(int4 *this, int4 *a1, int4 a2);
#define iRam0066a860 (*(int4 *)A(0x66a860))
#define piRam0066a85c (*(int4 **)A(0x66a85c))
void __thiscall StatePickUpSprite__Execute(int4 *this, int4 *a1, bool a2, bool a3);
#define iStack_10 (*(int4 *)(_stk+0))
#define iStack_c (*(int4 *)(_stk+4))
#define axStack_8 (*(xunknown1 (*) [8])(_stk+8))
void __thiscall StatePickUpSprite__Execute(int4 *this, int4 *a1, bool a2, bool a3)

{
  char _stk[16] __attribute__((aligned(4)));

  bool bVar1;
  int4 *this_00;
  int4 iVar2;
  int4 *piVar3;



  
  this_00 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  if (a2 != false) {
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x3ac))))((int4)(this_00));
    if ((int2)this_00[0x1240] != -1) {
      iVar2 = 0;
      if (0 < iRam0066a860) {
        piVar3 = piRam0066a85c;
        do {
          if (*(int2 *)(*piVar3 + 0x3694) == (int2)this_00[0x1240]) {
            iVar2 = piRam0066a85c[iVar2];
            goto code_r0x004fcc94;
          }
          iVar2 = iVar2 + 1;
          piVar3 = piVar3 + 1;
        } while (iVar2 < iRam0066a860);
      }
      iVar2 = 0;
code_r0x004fcc94:
      if ((this_00[0x12c7] == iVar2) &&
         (iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)this_00[0xf54] + 0xc))))((int4)((int4 *)this_00[0xf54])),
         *(int4 *)(iVar2 + 0x44) != 0x23)) {
        this_00[0x12cc] = 0x4d;
      }
    }
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8b8))))((int4)(this_00),(int4)(this_00[0x12cc]));
  }
  if (a3 != false) {
    return;
  }
  bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x4a0))))((int4)(this_00),(int4)((int4 *)&a1))&0xff)!=0);
  if (bVar1) {
    return;
  }
  bVar1 = ScriptSprite__IsCued(this_00,2);
  if (bVar1) {
    bVar1 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x138))))((int4)(this_00))&0xff)!=0);
    if ((bVar1) &&
       (iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)this_00[0x12c7] + 0x18c))))((int4)((int4 *)this_00[0x12c7]),(int4)(8)),
       0x1d < iVar2)) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)this_00[0x12c7] + 0x274))))((int4)((int4 *)this_00[0x12c7]),(int4)(this_00));
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)this_00[0xf54] + 0x5c))))((int4)((int4 *)this_00[0xf54]),(int4)(4));
      return;
    }
    if (this_00[0x12cb] != 0) {
      Oberon__MoveAlpoToHere((int4 *)A(0x66a810),(int4 *)this_00[0x12c7],-1);
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0xf8))))((int4)(this_00),(int4)(&iStack_10),(int4)(this_00[0xf30]));
      ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*(int4 *)this_00[0x12c7] + 0x38))))((int4)((int4 *)this_00[0x12c7]),(int4)((int4)axStack_8),(int4)(iStack_10),(int4)(iStack_c));
    }
    bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this_00 + 0x38c))))((int4)(this_00),(int4)((int4 *)this_00[0x12c7]),(int4)(this_00[0xf30]),(int4)(0x1e))&0xff)!=0);
    if (bVar1) {
      bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x26c))))((int4)(this_00),(int4)((int4 *)this_00[0x12c7]))&0xff)!=0);
      if (bVar1) {
        iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)this_00[0x12c7] + 0x18c))))((int4)((int4 *)this_00[0x12c7]),(int4)(1));
        ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*this_00 + 0x394))))((int4)(this_00),(int4)((int4 *)this_00[0x12c7]),(int4)(this_00[0xf30]),(int4)(0),(int4)((-(uint4)(iVar2 == 0) & 0xffffffee) + 0x36),(int4)((int4 *)0x0),(int4)(((int4)(true)&0xff)!=0),(int4)(0));
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x738))))((int4)(this_00),(int4)((int4 *)this_00[0x12c7]));
      }
      else {
        if ((char)this_00[0x12e2] != '\0') {
          iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)this_00[0x12c7] + 0xc))))((int4)((int4 *)this_00[0x12c7]));
          if ((char)iVar2 != '\0') {
            *(xunknown1 *)(this_00 + 0x12e2) = 0;
          }
          if ((char)this_00[0x12e2] != '\0') {
            *(xunknown1 *)(this_00 + 0x1244) = 1;
            ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x4d4))))((int4)(this_00),(int4)((int4 *)this_00[0x12c7]));
            goto code_r0x004fcea0;
          }
        }
        ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*this_00 + 0x394))))((int4)(this_00),(int4)((int4 *)this_00[0x12c7]),(int4)(this_00[0xf30]),(int4)(this_00[0xf2f]),(int4)(-1),(int4)((int4 *)0x0),(int4)(((int4)(true)&0xff)!=0),(int4)(0));
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)this_00[0x12c7] + 0x274))))((int4)((int4 *)this_00[0x12c7]),(int4)(this_00));
      }
    }
  }
code_r0x004fcea0:
  if (((uint4)a1 & 1) != 0) {
    if (((this_00[0xcc3] != this_00[0x12c7]) && (this_00[0xfbd] != this_00[0x12c7])) &&
       ((char)this_00[0x12e2] == '\0')) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)this_00[0xf54] + 0x5c))))((int4)((int4 *)this_00[0xf54]),(int4)(4));
      return;
    }
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)this_00[0xf54] + 0x5c))))((int4)((int4 *)this_00[0xf54]),(int4)(3));
  }
  return;
}
#undef iRam0066a860
#undef piRam0066a85c
#undef iStack_10
#undef iStack_c
#undef axStack_8
