#include "petz.h"

/* 50b150 */
extern int4 __thiscall State__ctor_524a40(int4 *this, int2 a1, uint4 a2);
int4 __thiscall StateLookAroundAtToys__ctor_50b150(int4 *this);
int4 __thiscall StateLookAroundAtToys__ctor_50b150(int4 *this)

{
  State__ctor_524a40(this,0x23,0x44454620);
  *this = A(0x5be1a8);
  return (int4)this;
}

/* 50b170 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall State__ctor(int4 *this, int4 *a1);
int4 __thiscall StateLookAroundAtToys__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall StateLookAroundAtToys__Clone(int4 *this)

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
    *this_00 = A(0x5be1a8);
    piVar1 = this_00;
  }
  *unaff_FS_OFFSET = xStack_c;
  return (int4)piVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 50b1d0 */
extern int4 __thiscall State__ctor(int4 *this, int4 *a1);
int4 __thiscall StateLookAroundAtToys__ctor(int4 *this, int4 *a1);
int4 __thiscall StateLookAroundAtToys__ctor(int4 *this, int4 *a1)

{
  State__ctor(this,a1);
  *this = A(0x5be1a8);
  return (int4)this;
}

/* 50b1f0 */
extern int4 __cdecl Get_g_Case(int4 *ret);
extern int4 __cdecl Get_EmptySprite(void);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern void __thiscall XDLink__Detach(int4 *this);
#define pcRam005a73a8 (*(code **)A(0x5a73a8))
#define a2 (*(bool*)&a2_w)
#define _a2 (*(int4*)&a2_w)
#define a3 (*(bool*)&a3_w)
#define _a3 (*(int4*)&a3_w)
#define iStack_2c (*(int4 *)(_stk+0))
#define piStack_28 (*(int4 **)(_stk+4))
#define piStack_24 (*(int4 **)(_stk+8))
#define piStack_20 (*(int4 **)(_stk+12))
#define iStack_1c (*(int4 *)(_stk+16))
#define piStack_18 (*(int4 **)(_stk+20))
#define xStack_c (*(xunknown4 *)(_stk+32))
#define xStack_8 (*(xunknown4 *)(_stk+36))
#define xStack_4 (*(xunknown4 *)(_stk+40))
void __thiscall StateLookAroundAtToys__Execute(int4 *this, int4 *a1, uint4 a2_w, uint4 a3_w)

{
  char _stk[44] __attribute__((aligned(4)));

  int4 *piVar1;
  code *pcVar2;
  bool bVar3;
  int4 *piVar4;
  int4 iVar5;
  int4 iVar6;
  int4 *piVar7;
  bool *pbVar8;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  unkbyte3 in_stack_00000009=0;
  unkbyte3 in_stack_0000000d=0;









  
  xStack_c = *unaff_FS_OFFSET;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  piVar4 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  pcVar2 = pcRam005a73a8;
  if (a2 != false) {
    bVar3 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar4 + 0x350))))((int4)(piVar4))&0xff)!=0);
    if (bVar3) {
      iVar5 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
      if (0x31 < (int4)(CONCAT44(iVar5 >> 0x1f,iVar5 >> 2) % 100)) goto code_r0x0050b2ba;
      bVar3 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar4 + 0x34c))))((int4)(piVar4))&0xff)!=0);
      if (bVar3) goto code_r0x0050b2ba;
      iVar5 = Get_g_Case(&iStack_1c);
      piVar1 = *(int4 **)(iVar5 + 0xc);
      iVar5 = *piVar4;
      xStack_4 = 0;
      ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(iVar5 + 900))))((int4)(piVar4),(int4)(((int4)(false)&0xff)!=0),(int4)(piVar1),(int4)(piVar4 + 0x1238),(int4)(((int4)(false)&0xff)!=0),(int4)(((int4)(false)&0xff)!=0));
      xStack_4 = 0xffffffff;
      iStack_1c = A(0x5a76ac);
      if (piStack_18 != &iStack_1c) {
        XDLink__Detach(&iStack_1c);
      }
    }
    else {
code_r0x0050b2ba:
      ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*piVar4 + 900))))((int4)(piVar4),(int4)(((int4)(false)&0xff)!=0),(int4)((int4 *)0x0),(int4)(piVar4 + 0x1238),(int4)(((int4)(false)&0xff)!=0),(int4)(((int4)(false)&0xff)!=0));
    }
    piVar4[0x12e4] = 0;
    piVar4[0x12da] = 0;
    *(xunknown1 *)(piVar4 + 0xfa8) = 0;
    if (piVar4[0x12cc] != 0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 0x8b8))))((int4)(piVar4),(int4)(piVar4[0x12cc]));
    }
    if ((piVar4[0x1239] < 1) ||
       (piVar1 = *(int4 **)(piVar4[0x12e4] * 0x10 + 0xc + piVar4[0x1238]), piVar1 == (int4 *)0x0)) {
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar4 + 0x3a8))))((int4)(piVar4));
    }
    else {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*piVar4 + 0xdc))))((int4)(piVar4),(int4)(((int4)(true)&0xff)!=0),(int4)(piVar1),(int4)(0),(int4)(0x9c4),(int4)(((int4)(false)&0xff)!=0));
    }
  }
  if (a3 == false) {
    ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar4 + 0x4e8))))((int4)(piVar4))&0xff)!=0);
    bVar3 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 0x4a0))))((int4)(piVar4),(int4)((int4 *)&a1))&0xff)!=0);
    if (!bVar3) {
      iVar5 = piVar4[0x12da];
      piVar4[0x12da] = iVar5 + 1;
      if (8 < iVar5 + 1) {
        iVar5 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
        if ((int4)(CONCAT44(iVar5 >> 0x1f,iVar5 >> 2) % 100) < 10) {
          do {
            iVar5 = piVar4[0x12e4] + 1;
            piVar4[0x12e4] = iVar5;
            if (piVar4[0x1239] <= iVar5) goto code_r0x0050b3de;
          } while (*(int4 *)(iVar5 * 0x10 + 0xc + piVar4[0x1238]) == 0);
          if (iVar5 < piVar4[0x1239]) {
            ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*piVar4 + 0xdc))))((int4)(piVar4),(int4)(((int4)(true)&0xff)!=0),(int4)(*(int4 **)(iVar5 * 0x10 + 0xc + piVar4[0x1238])),(int4)(0),(int4)(0x9c4),(int4)(((int4)(false)&0xff)!=0));
          }
code_r0x0050b3de:
          piVar4[0x12da] = 0;
        }
      }
      if (((uint4)a1 & 1) != 0) {
        iVar6 = piVar4[0x12e4];
        _a2 = 100;
        iVar5 = iVar6 * 3 + 5;
        _a3 = iVar5;
        pbVar8 = &a2;
        if (iVar5 < 0x65) {
          pbVar8 = &a3;
        }
        iVar5 = *(int4 *)pbVar8;
        if (iVar6 < piVar4[0x1239]) {
          iVar6 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
          if (iVar5 <= (int4)(CONCAT44(iVar6 >> 0x1f,iVar6 >> 2) % 100)) {
            ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 0x8b8))))((int4)(piVar4),(int4)(piVar4[0x12cc]));
            ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 0x4a0))))((int4)(piVar4),(int4)((int4 *)&a1))&0xff)!=0);
            goto code_r0x0050b54a;
          }
        }
        piStack_24 = &iStack_2c;
        piStack_28 = &iStack_2c;
        piStack_20 = (int4 *)0x0;
        iStack_2c = A(0x5b57ec);
        iVar5 = piVar4[0x1239];
        xStack_4 = 2;
        if (0 < iVar5) {
          iVar6 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
          piVar1 = *(int4 **)(piVar4[0x1238] + 0xc +
                             (int4)(CONCAT44(iVar6 >> 0x1f,iVar6 >> 2) % (int8)iVar5) * 0x10);
          if (piVar1 != piStack_20) {
            if (piStack_28 != &iStack_2c) {
              piStack_28[2] = (int4)piStack_24;
              piStack_24[1] = (int4)piStack_28;
              piStack_24 = &iStack_2c;
              piStack_28 = &iStack_2c;
            }
            piStack_20 = piVar1;
            if (piVar1 != (int4 *)0x0) {
              ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iStack_2c + 4))))((int4)(&iStack_2c),(int4)(*(int4 *)(piVar1[0x4c] + 4) + 0x130 + (int4)piVar1));
            }
          }
        }
        if (piStack_20 != (int4 *)0x0) {
          iVar5 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar4[0xf54] + 0xc))))((int4)((int4 *)piVar4[0xf54]));
          piVar1 = piStack_20;
          if (*(int4 *)(iVar5 + 0x38) < 0x4c) {
            iVar5 = *piVar4;
            piVar7 = (int4 *)Get_EmptySprite();
            ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(iVar5 + 0x790))))((int4)(piVar4),(int4)(0x15),(int4)(piVar1),(int4)(piVar7));
          }
        }
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)piVar4[0xf54] + 0x5c))))((int4)((int4 *)piVar4[0xf54]),(int4)(3));
        if (piStack_28 != &iStack_2c) {
          piStack_28[2] = (int4)piStack_24;
          piStack_24[1] = (int4)piStack_28;
        }
      }
    }
  }
  else {
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar4 + 0x600))))((int4)(piVar4));
  }
code_r0x0050b54a:
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef pcRam005a73a8
#undef a2
#undef _a2
#undef a3
#undef _a3
#undef iStack_2c
#undef piStack_28
#undef piStack_24
#undef piStack_20
#undef iStack_1c
#undef piStack_18
#undef xStack_c
#undef xStack_8
#undef xStack_4
