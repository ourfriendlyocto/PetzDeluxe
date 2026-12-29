#include "petz.h"

/* 4fad50 */
extern int4 __thiscall State__ctor_524a40(int4 *this, int2 a1, uint4 a2);
int4 __thiscall StateContactee__ctor_4fad50(int4 *this);
int4 __thiscall StateContactee__ctor_4fad50(int4 *this)

{
  State__ctor_524a40(this,0x47,0x44454620);
  *this = A(0x5bdedc);
  return (int4)this;
}

/* 4fad70 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall State__ctor(int4 *this, int4 *a1);
int4 __thiscall StateContactee__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall StateContactee__Clone(int4 *this)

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
    *this_00 = A(0x5bdedc);
    piVar1 = this_00;
  }
  *unaff_FS_OFFSET = xStack_c;
  return (int4)piVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4fadd0 */
extern int4 __thiscall State__ctor(int4 *this, int4 *a1);
int4 __thiscall StateContactee__ctor(int4 *this, int4 *a1);
int4 __thiscall StateContactee__ctor(int4 *this, int4 *a1)

{
  State__ctor(this,a1);
  *this = A(0x5bdedc);
  return (int4)this;
}

/* 4fadf0 */
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
#define fRam005a9578 (*(float8 *)A(0x5a9578))
#define fRam005a9570 (*(float8 *)A(0x5a9570))
#define a2 (*(bool*)&a2_w)
#define _a2 (*(int4*)&a2_w)
#define iStack_28 (*(int4 *)(_stk+0))
#define iStack_24 (*(int4 *)(_stk+4))
#define iStack_20 (*(int4 *)(_stk+8))
#define iStack_1c (*(int4 *)(_stk+12))
#define axStack_18 (*(xunknown1 (*) [8])(_stk+16))
#define iStack_10 (*(int4 *)(_stk+24))
#define iStack_c (*(int4 *)(_stk+28))
#define iStack_8 (*(int4 *)(_stk+32))
#define iStack_4 (*(int4 *)(_stk+36))
void __thiscall StateContactee__Execute(int4 *this, int4 *a1, uint4 a2_w, bool a3)

{
  char _stk[40] __attribute__((aligned(4)));

  int4 *piVar1;
  float8 fVar2;
  bool bVar3;
  int4 *piVar4;
  int4 iVar5;
  int4 iVar6;
  unkbyte3 in_stack_00000009=0;









  
  piVar4 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  if (a2 != false) {
    *(xunknown1 *)(piVar4 + 0xfa8) = 0;
    *(xunknown1 *)(piVar4 + 0x12db) = 0;
    piVar4[0x12da] = 0;
    piVar4[0xf25] = piVar4[0xc7e];
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*piVar4 + 0xdc))))((int4)(piVar4),(int4)(((int4)(true)&0xff)!=0),(int4)((int4 *)piVar4[0x12c7]),(int4)(1),(int4)(0x9c4),(int4)(((int4)(false)&0xff)!=0));
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 0x8b8))))((int4)(piVar4),(int4)(piVar4[0x12cc]));
  }
  if (a3 != false) {
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar4 + 0x600))))((int4)(piVar4));
    return;
  }
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar4 + 0x328))))((int4)(piVar4),(int4)(&iStack_10),(int4)(piVar4));
  iVar5 = Get_ShlGlobals();
  if ((((*(int4 *)(iVar5 + 0x2b4) <= iStack_10) || (*(int4 *)(iVar5 + 0x2b8) <= iStack_c)) ||
      (iStack_8 <= *(int4 *)(iVar5 + 0x2ac))) ||
     ((iStack_4 <= *(int4 *)(iVar5 + 0x2b0) || (piVar4[0xf25] != piVar4[0xc7e]))))
  goto code_r0x004fb195;
  iVar5 = *(int4 *)(piVar4[0x12c7] + 0x3d04);
  if ((char)piVar4[0xf24] == '\0') {
    if ((char)piVar4[0x12db] == '\0') {
      if (iVar5 == piVar4[0xf23]) {
        *(xunknown1 *)(piVar4 + 0x12db) = 1;
      }
      if ((char)piVar4[0x12db] != '\0') goto code_r0x004faf8e;
    }
    else {
code_r0x004faf8e:
      if (iVar5 != piVar4[0xf23]) goto code_r0x004fb195;
    }
    if (iVar5 == 0x47) goto code_r0x004fb195;
  }
  else {
    piVar1 = *(int4 **)(piVar4[0x12c7] + 0x3d50);
    iVar6 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar1 + 0xc))))((int4)(piVar1));
    iVar6 = *(int4 *)(iVar6 + 0x44);
    if (((char)piVar4[0x12db] == '\0') && (iVar6 == piVar4[0xf23])) {
      *(xunknown1 *)(piVar4 + 0x12db) = 1;
    }
    if ((((char)piVar4[0x12db] != '\0') && (iVar6 != piVar4[0xf23])) || (iVar5 == 0x47))
    goto code_r0x004fb195;
    if (((char)piVar4[0x12db] != '\0') && (iVar6 != 0x37)) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)piVar4[0xf54] + 0x5c))))((int4)((int4 *)piVar4[0xf54]),(int4)(3));
      return;
    }
  }
  bVar3 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 0x4a0))))((int4)(piVar4),(int4)((int4 *)&a1))&0xff)!=0);
  if (bVar3) {
    return;
  }
  if (((char)piVar4[0xf24] == '\0') && (piVar4[0xf23] == 0x46)) {
    piVar1 = (int4 *)piVar4[0x12c7];
    iVar5 = *piVar1;
    iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar5 + 0xe8))))((int4)(piVar1),(int4)(0x12));
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar5 + 0xf8))))((int4)(piVar1),(int4)((int4)&iStack_20),(int4)(iVar6));
    iVar5 = *piVar4;
    iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar5 + 0xe8))))((int4)(piVar4),(int4)(10));
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar5 + 0xf8))))((int4)(piVar4),(int4)(&iStack_28),(int4)(iVar6));
    _a2 = (iStack_24 - iStack_1c) * (iStack_24 - iStack_1c) +
          (iStack_28 - iStack_20) * (iStack_28 - iStack_20);
    fVar2 = SQRT((float8)(int4)_a2);
    if (fVar2 <= fRam005a9578) {
      if (fVar2 < fRam005a9578) {
        iVar5 = (int4)fVar2;
        _a2 = iVar5;
        if (fRam005a9570 <= (float8)iVar5 - fVar2) {
          iVar5 = iVar5 + -1;
        }
        goto code_r0x004fb0a8;
      }
    }
    else {
      iVar5 = (int4)fVar2;
      _a2 = iVar5;
      if (fRam005a9570 <= fVar2 - (float8)iVar5) {
        iVar5 = iVar5 + 1;
      }
code_r0x004fb0a8:
      _a2 = (int4)fVar2;
      if (0x1d < iVar5) {
        ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*piVar4 + 0xdc))))((int4)(piVar4),(int4)(((int4)(true)&0xff)!=0),(int4)((int4 *)piVar4[0x12c7]),(int4)(1),(int4)(0x9c4),(int4)(((int4)(false)&0xff)!=0));
        piVar4[0xc0f] = 4;
        goto code_r0x004fb134;
      }
    }
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar4[0x12b7] + 0x38))))((int4)((int4 *)piVar4[0x12b7]),(int4)((int4)axStack_18),(int4)(iStack_20),(int4)(iStack_1c));
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*piVar4 + 0xdc))))((int4)(piVar4),(int4)(((int4)(true)&0xff)!=0),(int4)((int4 *)piVar4[0x12b7]),(int4)(1),(int4)(0x9c4),(int4)(((int4)(false)&0xff)!=0));
    piVar4[0xc0f] = 4;
    iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 0x94))))((int4)(piVar4),(int4)(2));
    if (iVar5 == 0) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*piVar4 + 0x8c8))))((int4)(piVar4),(int4)(0x20a),(int4)(2),(int4)(2));
    }
  }
code_r0x004fb134:
  if (((char)piVar4[0xf24] == '\0') && (piVar4[0xf23] == 0x4c)) {
    piVar4[0xc0f] = 4;
  }
  if (((uint4)a1 & 1) == 0) {
    return;
  }
  iVar5 = piVar4[0x12da];
  piVar4[0x12da] = iVar5 + 1;
  if (iVar5 + 1 < 0xb) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 0x8b8))))((int4)(piVar4),(int4)(piVar4[0x12cc]));
    ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 0x4a0))))((int4)(piVar4),(int4)((int4 *)&a1))&0xff)!=0);
    return;
  }
code_r0x004fb195:
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)piVar4[0xf54] + 0x5c))))((int4)((int4 *)piVar4[0xf54]),(int4)(4));
  return;
}
#undef fRam005a9578
#undef fRam005a9570
#undef a2
#undef _a2
#undef iStack_28
#undef iStack_24
#undef iStack_20
#undef iStack_1c
#undef axStack_18
#undef iStack_10
#undef iStack_c
#undef iStack_8
#undef iStack_4
