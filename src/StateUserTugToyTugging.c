#include "petz.h"

/* 57c8b0 */
extern int4 __thiscall State__ctor_524a40(int4 *this, int2 a1, uint4 a2);
int4 __thiscall StateUserTugToyTugging__ctor_57c8b0(int4 *this);
int4 __thiscall StateUserTugToyTugging__ctor_57c8b0(int4 *this)

{
  State__ctor_524a40(this,0x3d,0x44454620);
  *this = A(0x5bf7c4);
  return (int4)this;
}

/* 57c8d0 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall State__ctor(int4 *this, int4 *a1);
int4 __thiscall StateUserTugToyTugging__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall StateUserTugToyTugging__Clone(int4 *this)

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
    *this_00 = A(0x5bf7c4);
    piVar1 = this_00;
  }
  *unaff_FS_OFFSET = xStack_c;
  return (int4)piVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 57c930 */
extern int4 __thiscall State__ctor(int4 *this, int4 *a1);
int4 __thiscall StateUserTugToyTugging__ctor(int4 *this, int4 *a1);
int4 __thiscall StateUserTugToyTugging__ctor(int4 *this, int4 *a1)

{
  State__ctor(this,a1);
  *this = A(0x5bf7c4);
  return (int4)this;
}

/* 57c950 */
extern int4 __thiscall sub_481e80(int4 *this, int4 a1);
extern int4 __cdecl Get_g_CursorSprite(void);
extern int4 __thiscall sub_52e620(int4 *this, int4 a1);
extern int4 __thiscall XBallz__GetBallOffset(int4 *this, int4 *a1, int4 *a2, int4 *a3, int4 a4);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __cdecl Get_ShlGlobals(void);
extern void __thiscall XBallz__ShowOrHideBall(int4 *this, int4 a1, bool a2);
extern void __thiscall Fudger__SetAimRate(int4 *this, int4 a1);
#define fRam005a9578 (*(float8 *)A(0x5a9578))
#define fRam005a9570 (*(float8 *)A(0x5a9570))
#define pcRam005a73a8 (*(code **)A(0x5a73a8))
#define fRam005bf76c (*(float4 *)A(0x5bf76c))
#define a2 (*(bool*)&a2_w)
#define _a2 (*(int4*)&a2_w)
#define a3 (*(bool*)&a3_w)
#define _a3 (*(int4*)&a3_w)
#define iStack_18 (*(int4 *)(_stk+0))
#define iStack_14 (*(int4 *)(_stk+4))
#define iStack_10 (*(int4 *)(_stk+8))
#define iStack_c (*(int4 *)(_stk+12))
#define iStack_8 (*(int4 *)(_stk+16))
#define iStack_4 (*(int4 *)(_stk+20))
void __thiscall StateUserTugToyTugging__Execute(int4 *this, int4 *a1, uint4 a2_w, uint4 a3_w)

{
  char _stk[24] __attribute__((aligned(4)));

  int4 *piVar1;
  float8 fVar2;
  code *pcVar3;
  int4 *piVar4;
  int4 iVar5;
  int4 *piVar6;
  int4 iVar7;
  int4 *a3_00;
  int4 iVar8;
  unkbyte3 in_stack_00000009=0;
  unkbyte3 in_stack_0000000d=0;
  bool bVar9;
  int4 iVar10;
  float4 *a1_00;
  int4 iVar11;






  
  piVar4 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  if (a2 != false) {
    *(xunknown1 *)(piVar4 + 0x12db) = 0;
    *(xunknown1 *)(piVar4 + 0x12e2) = 0;
    sub_481e80(piVar4 + 0x12a4,piVar4[0x12c7]);
    iVar10 = 0xd;
    *(int4 **)(piVar4[0x12a7] + 0x3ca0) = piVar4;
    *(xunknown4 *)(piVar4[0x12a7] + 0x3ca4) = 3;
    iVar7 = *piVar4;
    iVar8 = piVar4[0x12a7];
    iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar7 + 0xe8))))((int4)(piVar4),(int4)(3));
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(iVar7 + 0xfc))))((int4)(piVar4),(int4)(iVar8),(int4)(-1),(int4)(0),(int4)(iVar5),(int4)(iVar10));
    XBallz__ShowOrHideBall(*(int4 **)(piVar4[0x12a7] + 0x3080),0xd,false);
    iVar7 = *piVar4;
    piVar6 = (int4 *)Get_g_CursorSprite();
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar7 + 0x6c0))))((int4)(piVar4),(int4)(piVar6));
    piVar4[0x12da] = 0;
    iVar7 = Get_ShlGlobals();
    if (*(float4 *)(*(int4 *)(iVar7 + 0x2cc) + 0x1c) != fRam005bf76c) {
      a1_00 = &fRam005bf76c;
      iVar7 = Get_ShlGlobals();
      sub_52e620(*(int4 **)(iVar7 + 0x2cc),(int4)a1_00);
    }
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar4 + 0x3c8))))((int4)(piVar4));
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 0xb4))))((int4)(piVar4),(int4)(0));
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*piVar4 + 0x8c8))))((int4)(piVar4),(int4)(0x209),(int4)(1),(int4)(0));
    piVar4[0x12cc] = 0xcd;
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 0x8b8))))((int4)(piVar4),(int4)(0xcd));
  }
  if (a3 != false) {
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar4 + 0x628))))((int4)(piVar4));
    return;
  }
  piVar6 = (int4 *)piVar4[0x12a7];
  iVar7 = piVar6[0xf1b];
  piVar1 = (int4 *)piVar6[0xc20];
  a3_00 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar6 + 0x28))))((int4)(piVar6));
  XBallz__GetBallOffset(piVar1,&iStack_8,piVar6 + 0xc6e,a3_00,iVar7);
  iVar7 = *piVar4;
  iVar8 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar7 + 0xe8))))((int4)(piVar4),(int4)(3));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar7 + 0xf8))))((int4)(piVar4),(int4)((int4)&iStack_18),(int4)(iVar8));
  piVar6 = (int4 *)Get_g_CursorSprite();
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar6 + 0x34))))((int4)(piVar6),(int4)((int4)&iStack_10));
  pcVar3 = pcRam005a73a8;
  iVar7 = (iStack_14 - iStack_c) * (iStack_14 - iStack_c) +
          (iStack_18 - iStack_10) * (iStack_18 - iStack_10);
  _a2 = iVar7;
  fVar2 = SQRT((float8)iVar7);
  if (fVar2 <= fRam005a9578) {
    if (fRam005a9578 <= fVar2) {
      iVar7 = 0;
    }
    else {
      iVar7 = (int4)fVar2;
      _a2 = iVar7;
      if (fRam005a9570 <= (float8)iVar7 - fVar2) {
        iVar7 = iVar7 + -1;
      }
    }
  }
  else {
    iVar7 = (int4)fVar2;
    _a2 = iVar7;
    if (fRam005a9570 <= fVar2 - (float8)iVar7) {
      iVar7 = iVar7 + 1;
    }
  }
  iVar8 = (iStack_14 - iStack_4) * (iStack_14 - iStack_4) +
          (iStack_18 - iStack_8) * (iStack_18 - iStack_8);
  _a2 = iVar8;
  fVar2 = SQRT((float8)iVar8);
  if (fVar2 <= fRam005a9578) {
    if (fRam005a9578 <= fVar2) {
      iVar8 = 0;
    }
    else {
      iVar8 = (int4)fVar2;
      _a2 = iVar8;
      if (fRam005a9570 <= (float8)iVar8 - fVar2) {
        iVar8 = iVar8 + -1;
      }
    }
  }
  else {
    iVar8 = (int4)fVar2;
    _a2 = iVar8;
    if (fRam005a9570 <= fVar2 - (float8)iVar8) {
      iVar8 = iVar8 + 1;
    }
  }
  iVar5 = piVar4[0x12a7];
  iVar7 = iVar7 - iVar8;
  iVar10 = piVar4[0x12db];
  _a3 = iVar7;
  iVar8 = *(int4 *)(iVar5 + 0x31c8);
  _a2 = iVar8;
  if ((char)iVar10 == '\0') {
    iVar5 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    if (((int4)(CONCAT44(iVar5 >> 0x1f,iVar5 >> 2) % 100) < 5) &&
       (iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 0x94))))((int4)(piVar4),(int4)(2)), iVar5 == 0)) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*piVar4 + 0x8d0))))((int4)(piVar4),(int4)(0x2d3),(int4)(1),(int4)(2));
    }
    iVar5 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    if ((int4)(CONCAT44(iVar5 >> 0x1f,iVar5 >> 2) % 100) < 10) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 0x820))))((int4)(piVar4),(int4)(0x26));
    }
    iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 0x330))))((int4)(piVar4),(int4)(piVar4[0x12a7]));
    if ((char)iVar5 == '\0') {
      piVar6 = (int4 *)piVar4[0x12c7];
      iVar7 = *piVar4;
      piVar1 = (int4 *)piVar4[0x12a7];
      iVar11 = 0;
      bVar9 = true;
      iVar10 = -1;
      iVar5 = 1;
      iVar8 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar7 + 0xe8))))((int4)(piVar4),(int4)(3));
      ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(iVar7 + 0x394))))((int4)(piVar4),(int4)(piVar1),(int4)(iVar8),(int4)(iVar5),(int4)(iVar10),(int4)(piVar6),(int4)(((int4)(bVar9)&0xff)!=0),(int4)(iVar11));
      *(xunknown1 *)(piVar4 + 0x12e2) = 1;
      *(xunknown4 *)(piVar4[0x12a7] + 0x3ca4) = 1;
      if ((piVar4[0x12cc] != 0xce) &&
         ((piVar4[0x12cc] != 0xcd ||
          (iVar7 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))(), 0x31 < (int4)(CONCAT44(iVar7 >> 0x1f,iVar7 >> 2) % 100))))) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)piVar4[0xf54] + 0x5c))))((int4)((int4 *)piVar4[0xf54]),(int4)(3));
        return;
      }
      *(xunknown1 *)(piVar4 + 0x12db) = 1;
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar4 + 0x84))))((int4)(piVar4),(int4)(2),(int4)(5));
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar4 + 0xbc))))((int4)(piVar4));
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 0x8b8))))((int4)(piVar4),(int4)(0xd5));
      iVar8 = _a2;
      iVar7 = _a3;
    }
    if ((0x32 < iVar7) || (0x1e < iVar8)) {
      if ((piVar4[0x12cc] != 0xd3) &&
         ((piVar4[0x12cc] != 0xcb ||
          (iVar5 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))(), 0x31 < (int4)(CONCAT44(iVar5 >> 0x1f,iVar5 >> 2) % 100))))) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 0xb4))))((int4)(piVar4),(int4)(0));
        ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*piVar4 + 0x8c8))))((int4)(piVar4),(int4)(0x209),(int4)(1),(int4)(0));
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)piVar4[0xf54] + 0x5c))))((int4)((int4 *)piVar4[0xf54]),(int4)(3));
        return;
      }
      *(xunknown1 *)(piVar4 + 0x12db) = 1;
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar4 + 0x84))))((int4)(piVar4),(int4)(2),(int4)(5));
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar4 + 0xbc))))((int4)(piVar4));
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 0x8b8))))((int4)(piVar4),(int4)(0xd1));
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar4 + 0x628))))((int4)(piVar4));
    }
  }
  iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 0x4a0))))((int4)(piVar4),(int4)((int4)&a1));
  if ((char)iVar5 != '\0') {
    return;
  }
  if (((uint4)a1 & 1) == 0) {
    return;
  }
  if ((char)piVar4[0x12db] != '\0') {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)piVar4[0xf54] + 0x5c))))((int4)((int4 *)piVar4[0xf54]),(int4)(3));
    return;
  }
  if ((iVar7 < 0) && (iVar8 == 0)) {
    iVar7 = (piVar4[0x12cc] == 0xcd) + 0xcd;
  }
  else {
    if ((iVar7 < 0x15) && (iVar8 < 1)) {
      if (piVar4[0x12cc] == 0xce) {
        piVar4[0x12cc] = 0xcd;
      }
      else if (piVar4[0x12cc] == 0xd3) {
        piVar4[0x12cc] = 0xcb;
      }
      goto code_r0x0057ce78;
    }
    iVar7 = 0xcb;
    if (piVar4[0x12cc] == 0xcb) {
      piVar4[0x12cc] = 0xd3;
      Fudger__SetAimRate(piVar4 + 0x78,100);
      iVar7 = Get_g_CursorSprite();
      ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*piVar4 + 0x90))))((int4)((int4)piVar4),(int4)(0x40000061),(int4)((int4)*(int2 *)(iVar7 + 0x3694)),(int4)(piVar4[0xf81]),(int4)(piVar4[0xf82]),(int4)(3),(int4)(0x40000063));
      goto code_r0x0057ce78;
    }
  }
  piVar4[0x12cc] = iVar7;
code_r0x0057ce78:
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 0x8b8))))((int4)(piVar4),(int4)(piVar4[0x12cc]));
  if (piVar4[0x12cc] == 0xd3) {
    ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*piVar4 + 0x90))))((int4)((int4)piVar4),(int4)(0x40000061),(int4)(0),(int4)(0),(int4)(0),(int4)(0),(int4)(0x40000063));
  }
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 0x4a0))))((int4)(piVar4),(int4)((int4)&a1));
  return;
}
#undef fRam005a9578
#undef fRam005a9570
#undef pcRam005a73a8
#undef fRam005bf76c
#undef a2
#undef _a2
#undef a3
#undef _a3
#undef iStack_18
#undef iStack_14
#undef iStack_10
#undef iStack_c
#undef iStack_8
#undef iStack_4
