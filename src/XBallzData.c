#include "petz.h"

/* 450b30 */
extern void __thiscall XBallzData__DogzModifyRawBallzData(int4 *this, int4 a1);
extern void __thiscall XBallzData__CatzModifyRawBallzData(int4 *this, int4 a1);
extern void __thiscall XBallzData__MoveBallz(int4 *this, int4 a1);
extern void __thiscall XBallzData__ProjectBallz(int4 *this, int4 a1);
void __thiscall XBallzData__ModifyRawBallzData(int4 *this, int4 a1);
void __thiscall XBallzData__ModifyRawBallzData(int4 *this, int4 a1)

{
  int4 iVar1;
  int4 iVar2;
  
  iVar1 = *(int4 *)(this[3] + 0x184);
  if (iVar1 != 0) {
    iVar2 = *(int4 *)(iVar1 + 0x18);
    if (iVar2 == 0) {
      if (0 < *(int4 *)(iVar1 + 0x12904)) {
        XBallzData__MoveBallz(this,a1);
      }
      if (0 < *(int4 *)(*(int4 *)(this[3] + 0x184) + 0x1b26c)) {
        XBallzData__ProjectBallz(this,a1);
      }
    }
    else {
      if (iVar2 == 1) {
        XBallzData__CatzModifyRawBallzData(this,a1);
        return;
      }
      if (iVar2 == 2) {
        XBallzData__DogzModifyRawBallzData(this,a1);
        return;
      }
    }
  }
  return;
}

/* 450cc0 */
extern int4 __thiscall XMemory__XLock(int4 *this, bool a1, bool a2);
extern void __thiscall XMemory__XUnlock(int4 *this);
void __thiscall XBallzData__ProjectBallz(int4 *this, int4 a1);
#define piStack_1c (*(int4 **)(_stk+0))
#define iStack_18 (*(int4 *)(_stk+4))
#define iStack_14 (*(int4 *)(_stk+8))
#define iStack_10 (*(int4 *)(_stk+12))
void __thiscall XBallzData__ProjectBallz(int4 *this, int4 a1)

{
  char _stk[28] __attribute__((aligned(4)));

  int2 *piVar1;
  int2 iVar2;
  int4 iVar3;
  int4 iVar4;
  int4 iVar5;
  int4 iVar6;
  int4 iVar7;
  int4 iVar8;
  int4 iVar9;




  
  iVar3 = *(int4 *)(this[0x59] + 4);
  piStack_1c = (int4 *)0x0;
  iStack_10 = (int4)*(int2 *)(iVar3 + 0xae + a1 * 2);
  if (0 < a1) {
    piStack_1c = (int4 *)(int4)*(int2 *)(iVar3 + 0xac + a1 * 2);
    iStack_10 = iStack_10 - (int4)piStack_1c;
  }
  iVar7 = XMemory__XLock(*(int4 **)(iVar3 + 0x496 + a1 * 4),false,false);
  if (0 < iStack_10) {
    piStack_1c = (int4 *)(iVar3 + 0xc66 + (int4)piStack_1c * 4);
    do {
      iStack_18 = 0;
      iVar9 = *piStack_1c + iVar7;
      iVar8 = *(int4 *)(this[3] + 0x184);
      if (0 < *(int4 *)(iVar8 + 0x1b26c)) {
        iStack_14 = 0x1b270;
        do {
          iVar4 = *(int4 *)(iStack_14 + iVar8);
          if ((iVar4 < this[0x54]) && (iVar5 = *(int4 *)(iStack_14 + 4 + iVar8), iVar5 < this[0x54])
             ) {
            iVar6 = *(int4 *)(iStack_14 + 8 + iVar8);
            iVar2 = *(int2 *)(iVar9 + 0xe + iVar4 * 10);
            iVar8 = iVar9 + 0xe + iVar4 * 10;
            piVar1 = (int2 *)(iVar9 + 0xe + iVar5 * 10);
            *piVar1 = (int2)((((int4)*(int2 *)(iVar9 + 0xe + iVar5 * 10) - (int4)iVar2) * iVar6) /
                            100) + iVar2;
            iVar2 = *(int2 *)(iVar8 + 2);
            piVar1[1] = (int2)((((int4)piVar1[1] - (int4)iVar2) * iVar6) / 100) + iVar2;
            iVar2 = *(int2 *)(iVar8 + 4);
            piVar1[2] = (int2)((((int4)piVar1[2] - (int4)iVar2) * iVar6) / 100) + iVar2;
          }
          iStack_18 = iStack_18 + 1;
          iStack_14 = iStack_14 + 0xc;
          iVar8 = *(int4 *)(this[3] + 0x184);
        } while (iStack_18 < *(int4 *)(iVar8 + 0x1b26c));
      }
      piStack_1c = piStack_1c + 1;
      iStack_10 = iStack_10 + -1;
    } while (iStack_10 != 0);
  }
  XMemory__XUnlock(*(int4 **)(iVar3 + 0x496 + a1 * 4));
  return;
}
#undef piStack_1c
#undef iStack_18
#undef iStack_14
#undef iStack_10

/* 450e70 */
extern int4 __thiscall XMemory__XLock(int4 *this, bool a1, bool a2);
extern void __thiscall XMemory__XUnlock(int4 *this);
extern void __cdecl XBallz__sRotatePoint_456070(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
void __thiscall XBallzData__MoveBallz(int4 *this, int4 a1);
#define piStack_20 (*(int4 **)(_stk+0))
#define iStack_18 (*(int4 *)(_stk+8))
#define iStack_c (*(int4 *)(_stk+20))
#define iStack_8 (*(int4 *)(_stk+24))
#define iStack_4 (*(int4 *)(_stk+28))
void __thiscall XBallzData__MoveBallz(int4 *this, int4 a1)

{
  char _stk[32] __attribute__((aligned(4)));

  int4 iVar1;
  int2 *piVar2;
  int4 iVar3;
  int4 iVar4;
  int4 *piVar5;
  int4 iVar6;
  int4 iVar7;
  int4 iVar8;





  
  iVar3 = *(int4 *)(this[0x59] + 4);
  piStack_20 = (int4 *)0x0;
  iStack_18 = (int4)*(int2 *)(iVar3 + 0xae + a1 * 2);
  if (0 < a1) {
    piStack_20 = (int4 *)(int4)*(int2 *)(iVar3 + 0xac + a1 * 2);
    iStack_18 = iStack_18 - (int4)piStack_20;
  }
  iVar4 = XMemory__XLock(*(int4 **)(iVar3 + 0x496 + a1 * 4),false,false);
  if (0 < iStack_18) {
    piStack_20 = (int4 *)(iVar3 + 0xc66 + (int4)piStack_20 * 4);
    do {
      piVar5 = (int4 *)(this[3] + 0x184);
      iVar8 = *piStack_20 + iVar4;
      iVar6 = 0;
      if (0 < *(int4 *)(*piVar5 + 0x12904)) {
        iVar7 = 0x12908;
        do {
          piVar5 = (int4 *)(iVar7 + *piVar5);
          iStack_c = piVar5[1];
          iStack_8 = piVar5[2];
          iStack_4 = piVar5[3];
          iVar1 = iVar8 + 0xe + piVar5[4] * 10;
          XBallz__sRotatePoint_456070
                    (&iStack_c,(int4)*(char *)(iVar1 + 7),(int4)*(char *)(iVar1 + 8),
                     (int4)*(char *)(iVar8 + 0x14 + piVar5[4] * 10),0);
          iVar1 = *piVar5;
          iVar7 = iVar7 + 0x14;
          piVar2 = (int2 *)(iVar8 + 0xe + iVar1 * 10);
          *piVar2 = *piVar2 + (int2)iStack_c;
          iVar1 = iVar8 + 0xe + iVar1 * 10;
          piVar2 = (int2 *)(iVar1 + 2);
          *piVar2 = *piVar2 + (int2)iStack_8;
          piVar2 = (int2 *)(iVar1 + 4);
          *piVar2 = *piVar2 + (int2)iStack_4;
          iVar6 = iVar6 + 1;
          piVar5 = (int4 *)(this[3] + 0x184);
        } while (iVar6 < *(int4 *)(*piVar5 + 0x12904));
      }
      piStack_20 = piStack_20 + 1;
      iStack_18 = iStack_18 + -1;
    } while (iStack_18 != 0);
  }
  XMemory__XUnlock(*(int4 **)(iVar3 + 0x496 + a1 * 4));
  return;
}
#undef piStack_20
#undef iStack_18
#undef iStack_c
#undef iStack_8
#undef iStack_4

/* 450fd0 */
extern void __thiscall XBallzData__DogzExtendLegLength_460970(int4 *this, int4 *a1, int4 a2, int4 a3);
extern void __thiscall XBallzData__CatzExtendLegLength_45bce0(int4 *this, int4 *a1, int4 a2, int4 a3);
void __thiscall XBallzData__DoSpeciesSpecificMods(int4 *this, int4 *a1, int4 *a2);
void __thiscall XBallzData__DoSpeciesSpecificMods(int4 *this, int4 *a1, int4 *a2)

{
  int4 iVar1;
  
  iVar1 = *(int4 *)(*(int4 *)(this[3] + 0x184) + 0x18);
  if (iVar1 == 1) {
    if ((a2[1] != 0) || (a2[2] != 0)) {
      XBallzData__CatzExtendLegLength_45bce0(this,a1,a2[1],a2[2]);
    }
  }
  else if (iVar1 == 2) {
    if ((a2[1] != 0) || (a2[2] != 0)) {
      XBallzData__DogzExtendLegLength_460970(this,a1,a2[1],a2[2]);
      return;
    }
  }
  return;
}

/* 451970 */
extern int4 __thiscall XMemory__XLoadFromFile(int4 *this, char *a1, char *a2, uint4 a3, bool a4);
void __thiscall XBallzData___LoadData(int4 *this, char *a1, int4 *a2, uint4 a3, char *a4);
void __thiscall XBallzData___LoadData(int4 *this, char *a1, int4 *a2, uint4 a3, char *a4)

{
  ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)a1),(int4)(A(0x63fac4)),(int4)((int4)(this + 5)),(int4)((int4)(this + 0x46)),(int4)((int4)a4));
  XMemory__XLoadFromFile(a2,a1,(char *)A(0x63b79c),a3,true);
  return;
}

/* 452580 */
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
extern void __thiscall XMemory__XUnlock(int4 *this);
extern int4 __thiscall XMemory__XLock(int4 *this, bool a1, bool a2);
extern int4 __stdcall CxxThrowException(int4 a1, int4 a2);
#define xRam006696c0 (*(int4 *)A(0x6696c0))
void __thiscall XBallzData__ReleaseRawFramePtr(int4 *this, int4 a1);
void __thiscall XBallzData__ReleaseRawFramePtr(int4 *this, int4 a1)

{
  int4 iVar1;
  int4 iVar2;
  int4 *piVar3;
  int4 iVar4;
  int4 *this_00;
  
  iVar2 = a1;
  while( true ) {
    piVar3 = this;
    while ((a1 < piVar3[0x56] || (piVar3[0x55] + piVar3[0x56] <= a1))) {
      piVar3 = (int4 *)piVar3[1];
      if (piVar3 == this) {
        ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)(A(0x6444a8)),(int4)(A(0x63b240)),(int4)(a1));
        xRam006696c0 = 0x24;
        AffinityDescriptor__dtor(this_00);
        a1 = xRam006696c0;
        CxxThrowException((int4)&a1,A(0x5d7a48));
        goto code_r0x00452600;
      }
    }
    if (piVar3 == this) break;
    this = piVar3;
  }
code_r0x00452600:
  iVar1 = this[0x56];
  iVar4 = XMemory__XLock((int4 *)this[0x59],false,false);
  XMemory__XUnlock(*(int4 **)(iVar4 + 0x496 + *(int4 *)(this[0x4e] + (iVar2 - iVar1) * 4) * 4));
  XMemory__XUnlock((int4 *)this[0x59]);
  return;
}
#undef xRam006696c0

/* 452640 */
extern int4 __thiscall XMemory__XLock(int4 *this, bool a1, bool a2);
extern void __thiscall XMemory__XUnlock(int4 *this);
void __thiscall XBallzData__InitBallSize(int4 *this, int4 *a1);
void __thiscall XBallzData__InitBallSize(int4 *this, int4 *a1)

{
  int4 iVar1;
  int2 *piVar2;
  int4 iVar3;
  
  iVar1 = XMemory__XLock((int4 *)this[0x59],false,false);
  iVar3 = 0;
  if (0 < this[0x54]) {
    piVar2 = (int2 *)(iVar1 + 0x26);
    do {
      *a1 = (int4)*piVar2;
      iVar3 = iVar3 + 1;
      piVar2 = piVar2 + 1;
      a1 = a1 + 1;
    } while (iVar3 < this[0x54]);
  }
  XMemory__XUnlock((int4 *)this[0x59]);
  return;
}

/* 452690 */
extern int4 __thiscall XMemory__XLock(int4 *this, bool a1, bool a2);
extern void __thiscall XMemory__XUnlock(int4 *this);
void __thiscall XBallzData___PurgeAllBallData(int4 *this);
void __thiscall XBallzData___PurgeAllBallData(int4 *this)

{
  int4 *piVar1;
  int4 iVar2;
  xunknown4 *pxVar3;
  int4 iVar4;
  
  iVar2 = XMemory__XLock((int4 *)this[0x59],false,false);
  iVar4 = 0;
  if (0 < this[0x57]) {
    pxVar3 = (xunknown4 *)(iVar2 + 0x496);
    do {
      piVar1 = (int4 *)*pxVar3;
      if ((piVar1 != (int4 *)0x0) && (piVar1[6] != 0)) {
        ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar1 + 8))))((int4)(piVar1));
      }
      iVar4 = iVar4 + 1;
      pxVar3 = pxVar3 + 1;
    } while (iVar4 < this[0x57]);
  }
  XMemory__XUnlock((int4 *)this[0x59]);
  return;
}

/* 4526f0 */
extern int4 __thiscall XMemory__XLock(int4 *this, bool a1, bool a2);
extern void __thiscall XMemory__XUnlock(int4 *this);
void __thiscall XBallzData__PurgeAllBallData(int4 *this);
void __thiscall XBallzData__PurgeAllBallData(int4 *this)

{
  int4 *piVar1;
  int4 iVar2;
  xunknown4 *pxVar3;
  int4 *piVar4;
  int4 iVar5;
  
  piVar4 = this;
  do {
    iVar2 = XMemory__XLock((int4 *)piVar4[0x59],false,false);
    iVar5 = 0;
    if (0 < piVar4[0x57]) {
      pxVar3 = (xunknown4 *)(iVar2 + 0x496);
      do {
        piVar1 = (int4 *)*pxVar3;
        if ((piVar1 != (int4 *)0x0) && (piVar1[6] != 0)) {
          ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar1 + 8))))((int4)(piVar1));
        }
        iVar5 = iVar5 + 1;
        pxVar3 = pxVar3 + 1;
      } while (iVar5 < piVar4[0x57]);
    }
    XMemory__XUnlock((int4 *)piVar4[0x59]);
    piVar4 = (int4 *)piVar4[1];
  } while (piVar4 != this);
  return;
}

/* 452750 */
extern void __thiscall XBallzData__ReleaseRawFramePtr(int4 *this, int4 a1);
extern int4 __thiscall XBallzData__GetRawFramePtr(int4 *this, int4 a1);
extern int4 __stdcall CxxThrowException(int4 a1, int4 a2);
extern void __thiscall XMemory__XUnlock(int4 *this);
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
extern int4 __thiscall XMemory__XLock(int4 *this, bool a1, bool a2);
#define xRam006696c0 (*(int4 *)A(0x6696c0))
int4 __thiscall XBallzData__GetAlignment(int4 *this, int4 a1);
int4 __thiscall XBallzData__GetAlignment(int4 *this, int4 a1)

{
  int4 iVar1;
  uint4 uVar2;
  int4 a1_00;
  int4 *piVar3;
  int4 iVar4;
  int4 *this_00;
  int4 *this_01;
  int4 *extraout_ECX=0;
  
  a1_00 = a1;
  while( true ) {
    piVar3 = this;
    while ((a1 < piVar3[0x56] || (piVar3[0x55] + piVar3[0x56] <= a1))) {
      piVar3 = (int4 *)piVar3[1];
      if (piVar3 == this) {
        ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)(A(0x6444a8)),(int4)(A(0x63b240)),(int4)(a1));
        xRam006696c0 = 0x24;
        AffinityDescriptor__dtor(this_00);
        a1 = xRam006696c0;
        CxxThrowException((int4)&a1,A(0x5d7a48));
        goto code_r0x004527d1;
      }
    }
    if (piVar3 == this) break;
    this = piVar3;
  }
code_r0x004527d1:
  if (*(int4 *)(this[0x51] + (a1_00 - this[0x56]) * 4) == 0x270e) {
    XBallzData__GetRawFramePtr(this,a1_00);
    piVar3 = this;
    do {
      if ((piVar3[0x56] <= a1_00) && (a1_00 < piVar3[0x55] + piVar3[0x56])) goto code_r0x00452864;
      piVar3 = (int4 *)piVar3[1];
    } while (piVar3 != this);
    ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)(A(0x6444a8)),(int4)(A(0x63b240)),(int4)(a1_00));
    xRam006696c0 = 0x24;
    AffinityDescriptor__dtor(this_01);
    a1 = xRam006696c0;
    CxxThrowException((int4)&a1,A(0x5d7a48));
    piVar3 = extraout_ECX;
code_r0x00452864:
    if (piVar3 == this) {
      iVar1 = this[0x56];
      iVar4 = XMemory__XLock((int4 *)this[0x59],false,false);
      XMemory__XUnlock(*(int4 **)(iVar4 + 0x496 + *(int4 *)(this[0x4e] + (a1_00 - iVar1) * 4) * 4));
      XMemory__XUnlock((int4 *)this[0x59]);
    }
    else {
      XBallzData__ReleaseRawFramePtr(piVar3,a1_00);
    }
  }
  uVar2 = *(uint4 *)(this[0x51] + (a1_00 - this[0x56]) * 4);
  return -(uint4)(uVar2 != 9999) & uVar2;
}
#undef xRam006696c0

/* 4528d0 */
extern void __thiscall XBallzData__ReleaseRawFramePtr(int4 *this, int4 a1);
extern int4 __thiscall XBallzData__GetRawFramePtr(int4 *this, int4 a1);
extern int4 __stdcall CxxThrowException(int4 a1, int4 a2);
extern void __thiscall XMemory__XUnlock(int4 *this);
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
extern int4 __thiscall XBallzData___GetRealData(int4 *this, int4 a1, bool a2);
extern int4 __thiscall XMemory__XLock(int4 *this, bool a1, bool a2);
#define xRam006696c0 (*(int4 *)A(0x6696c0))
int4 __thiscall XBallzData__CheckAlignment(int4 *this, int4 a1, int4 a2);
int4 __thiscall XBallzData__CheckAlignment(int4 *this, int4 a1, int4 a2)

{
  int4 iVar1;
  int4 iVar2;
  int4 *piVar3;
  int4 iVar4;
  int4 *this_00;
  int4 *extraout_ECX=0;
  int4 *this_01;
  int4 *this_02;
  int4 *this_03;
  
  iVar1 = a1;
  this_03 = this;
  do {
    if ((this_03[0x56] <= a1) && (a1 < this_03[0x55] + this_03[0x56])) goto code_r0x00452946;
    this_03 = (int4 *)this_03[1];
  } while (this_03 != this);
  ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)(A(0x6444a8)),(int4)(A(0x63b240)),(int4)(a1));
  xRam006696c0 = 0x24;
  AffinityDescriptor__dtor(this_00);
  a1 = xRam006696c0;
  CxxThrowException((int4)&a1,A(0x5d7a48));
  this = extraout_ECX;
code_r0x00452946:
  iVar2 = a2;
  this_02 = this;
  do {
    if ((this_02[0x56] <= a2) && (a2 < this_02[0x55] + this_02[0x56])) goto code_r0x004529b8;
    this_02 = (int4 *)this_02[1];
  } while (this_02 != this);
  ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)(A(0x6444a8)),(int4)(A(0x63b240)),(int4)(a2));
  xRam006696c0 = 0x24;
  AffinityDescriptor__dtor(this_01);
  a1 = xRam006696c0;
  CxxThrowException((int4)&a1,A(0x5d7a48));
code_r0x004529b8:
  if (*(int4 *)(this_03[0x51] + (iVar1 - this_03[0x56]) * 4) == 0x270e) {
    XBallzData__GetRawFramePtr(this_03,iVar1);
    piVar3 = (int4 *)XBallzData___GetRealData(this_03,iVar1,true);
    if (piVar3 == this_03) {
      piVar3 = (int4 *)this_03[0x59];
      a1 = iVar1 - this_03[0x56];
      iVar4 = XMemory__XLock(piVar3,false,false);
      XMemory__XUnlock(*(int4 **)(iVar4 + 0x496 + *(int4 *)(this_03[0x4e] + a1 * 4) * 4));
      XMemory__XUnlock((int4 *)this_03[0x59]);
    }
    else {
      XBallzData__ReleaseRawFramePtr(piVar3,iVar1);
    }
  }
  if (*(int4 *)(this_02[0x51] + (iVar2 - this_02[0x56]) * 4) == 0x270e) {
    XBallzData__GetRawFramePtr(this_02,iVar2);
    piVar3 = (int4 *)XBallzData___GetRealData(this_02,iVar2,true);
    if (piVar3 == this_02) {
      piVar3 = (int4 *)this_02[0x59];
      a1 = iVar2 - this_02[0x56];
      iVar4 = XMemory__XLock(piVar3,false,false);
      XMemory__XUnlock(*(int4 **)(iVar4 + 0x496 + *(int4 *)(this_02[0x4e] + a1 * 4) * 4));
      XMemory__XUnlock((int4 *)this_02[0x59]);
    }
    else {
      XBallzData__ReleaseRawFramePtr(piVar3,iVar2);
    }
  }
  iVar1 = *(int4 *)(this_03[0x51] + (iVar1 - this_03[0x56]) * 4);
  if ((iVar1 == 9999) ||
     (iVar2 = *(int4 *)(this_02[0x51] + (iVar2 - this_02[0x56]) * 4), iVar2 == 9999)) {
    return 0;
  }
  return iVar1 - iVar2;
}
#undef xRam006696c0

/* 452af0 */
extern int4 __cdecl sub_463ff0(int4 a1);
int4 __thiscall XBallzData__ctor(int4 *this, int4 *a1, int4 *a2);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall XBallzData__ctor(int4 *this, int4 *a1, int4 *a2)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 iVar1;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  *this = A(0x5a76ac);
  this[2] = (int4)this;
  this[1] = (int4)this;
  xStack_4 = 0;
  this[0x4e] = 0;
  this[0x4f] = 0;
  this[0x50] = 0;
  iVar1 = sub_463ff0(0);
  this[0x4e] = iVar1;
  (*(uint1*)((char*)&xStack_4+0)) = 1;
  (*(uint1*)((char*)&xStack_4+0)) = 1;
  this[0x51] = 0;
  this[0x52] = 0;
  this[0x53] = 0;
  iVar1 = sub_463ff0(0);
  this[0x51] = iVar1;
  (*(uint1*)((char*)&xStack_4+0)) = 2;
  xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),2);
  *this = A(0x5a94d4);
  this[3] = (int4)a1;
  if (a2 == (int4 *)0x0) {
    iVar1 = 0;
  }
  else {
    iVar1 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a2 + 8))))((int4)(a2));
  }
  this[4] = iVar1;
  *(xunknown1 *)(this + 5) = 0;
  *(xunknown1 *)(this + 0x46) = 0;
  this[0x54] = 0;
  this[0x56] = 0;
  this[0x55] = 0;
  this[0x57] = 0;
  this[0x58] = -1;
  this[0x59] = 0;
  *unaff_FS_OFFSET = xStack_c;
  return (int4)this;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 452bf0 */
extern int4 __thiscall XMemory__XLock(int4 *this, bool a1, bool a2);
extern void __thiscall XMemory__XUnlock(int4 *this);
extern void __cdecl PetzDelete(void *a1);
void __thiscall XBallzData__dtor(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define iStack_4 (*(int4 *)(_stk+8))
void __thiscall XBallzData__dtor(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  void *pvVar2;
  int4 iVar3;
  int4 iVar4;
  xunknown4 *pxVar5;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  iStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  *this = A(0x5a94d4);
  piVar1 = (int4 *)this[0x59];
  iStack_4 = 2;
  if (piVar1 != (int4 *)0x0) {
    iVar3 = XMemory__XLock(piVar1,true,false);
    if (iVar3 != 0) {
      iVar4 = 0;
      if (0 < this[0x57]) {
        pxVar5 = (xunknown4 *)(iVar3 + 0x496);
        do {
          piVar1 = (int4 *)*pxVar5;
          if (piVar1 != (int4 *)0x0) {
            ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
            *pxVar5 = 0;
          }
          iVar4 = iVar4 + 1;
          pxVar5 = pxVar5 + 1;
        } while (iVar4 < this[0x57]);
      }
      XMemory__XUnlock((int4 *)this[0x59]);
    }
    piVar1 = (int4 *)this[0x59];
    if (piVar1 != (int4 *)0x0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
      this[0x59] = 0;
    }
  }
  piVar1 = (int4 *)this[4];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[4] = 0;
  }
  pvVar2 = (void *)this[0x51];
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  if (pvVar2 != (void *)0x0) {
    PetzDelete(pvVar2);
    this[0x51] = 0;
  }
  pvVar2 = (void *)this[0x4e];
  (*(uint1*)((char*)&iStack_4+0)) = 0;
  iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
  if (pvVar2 != (void *)0x0) {
    PetzDelete(pvVar2);
    this[0x4e] = 0;
  }
  *this = A(0x5a76ac);
  if ((int4 *)this[1] != this) {
    ((int4 *)this[1])[2] = this[2];
    *(int4 *)(this[2] + 4) = this[1];
    this[2] = (int4)this;
    this[1] = (int4)this;
  }
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef xStack_c
#undef xStack_8
#undef iStack_4

/* 452d10 */
extern int4 __thiscall XMemory__XLock(int4 *this, bool a1, bool a2);
extern void __thiscall XMemory__XUnlock(int4 *this);
void __thiscall XBallzData___ClearBallDataMemory(int4 *this);
void __thiscall XBallzData___ClearBallDataMemory(int4 *this)

{
  int4 *piVar1;
  int4 iVar2;
  xunknown4 *pxVar3;
  int4 iVar4;
  
  if ((int4 *)this[0x59] != (int4 *)0x0) {
    iVar2 = XMemory__XLock((int4 *)this[0x59],true,false);
    if (iVar2 != 0) {
      iVar4 = 0;
      if (0 < this[0x57]) {
        pxVar3 = (xunknown4 *)(iVar2 + 0x496);
        do {
          piVar1 = (int4 *)*pxVar3;
          if (piVar1 != (int4 *)0x0) {
            ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
            *pxVar3 = 0;
          }
          iVar4 = iVar4 + 1;
          pxVar3 = pxVar3 + 1;
        } while (iVar4 < this[0x57]);
      }
      XMemory__XUnlock((int4 *)this[0x59]);
    }
    piVar1 = (int4 *)this[0x59];
    if (piVar1 != (int4 *)0x0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
      this[0x59] = 0;
    }
  }
  return;
}

/* 452d90 */
void __thiscall XBallzData__InitBallzData(int4 *this, char *a1, char *a2, int4 *a3);
void __thiscall XBallzData__InitBallzData(int4 *this, char *a1, char *a2, int4 *a3)

{
  char cVar1;
  uint4 uVar2;
  uint4 uVar3;
  int4 *piVar4;
  char *pcVar5;
  char *pcVar6;
  int4 *piVar7;
  
  *(int4 **)(this[3] + 0x184) = a3;
  uVar2 = 0xffffffff;
  pcVar5 = a1;
  do {
    pcVar6 = pcVar5;
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    pcVar6 = pcVar5 + 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar6;
  } while (cVar1 != '\0');
  uVar2 = ~uVar2;
  piVar4 = (int4 *)(pcVar6 + -uVar2);
  piVar7 = this + 5;
  for (uVar3 = uVar2 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
    *piVar7 = *piVar4;
    piVar4 = piVar4 + 1;
    piVar7 = piVar7 + 1;
  }
  for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
    *(char *)piVar7 = (char)*piVar4;
    piVar4 = (int4 *)((int4)piVar4 + 1);
    piVar7 = (int4 *)((int4)piVar7 + 1);
  }
  uVar2 = 0xffffffff;
  pcVar5 = a2;
  do {
    pcVar6 = pcVar5;
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    pcVar6 = pcVar5 + 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar6;
  } while (cVar1 != '\0');
  uVar2 = ~uVar2;
  piVar4 = (int4 *)(pcVar6 + -uVar2);
  piVar7 = this + 0x46;
  for (uVar3 = uVar2 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
    *piVar7 = *piVar4;
    piVar4 = piVar4 + 1;
    piVar7 = piVar7 + 1;
  }
  for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
    *(char *)piVar7 = (char)*piVar4;
    piVar4 = (int4 *)((int4)piVar4 + 1);
    piVar7 = (int4 *)((int4)piVar7 + 1);
  }
  return;
}

/* 45ba30 */
extern void __thiscall XBallzData__CatzUpdateAlignmentList(int4 *this, int4 a1);
extern void __thiscall XBallzData__CatzExtendFace(int4 *this, int4 a1, int4 a2);
extern void __thiscall XBallzData__CatzExtendBody(int4 *this, int4 a1, int4 a2);
extern void __thiscall XBallzData__CatzEnlargeFeet(int4 *this, int4 a1, int4 a2);
extern void __thiscall XBallzData__ProjectBallz(int4 *this, int4 a1);
extern void __thiscall XBallzData__CatzEnlargeHead(int4 *this, int4 a1, int4 a2);
extern void __thiscall XBallzData__CatzExtendLegLength(int4 *this, int4 a1, int4 a2, int4 a3);
extern void __thiscall XBallzData__CatzExtendEars(int4 *this, int4 a1, int4 a2);
extern void __thiscall XBallzData__MoveBallz(int4 *this, int4 a1);
void __thiscall XBallzData__CatzModifyRawBallzData(int4 *this, int4 a1);
void __thiscall XBallzData__CatzModifyRawBallzData(int4 *this, int4 a1)

{
  int4 iVar1;
  
  XBallzData__CatzUpdateAlignmentList(this,a1);
  iVar1 = *(int4 *)(*(int4 *)(this[3] + 0x184) + 0x118d8);
  if (iVar1 != 0) {
    XBallzData__CatzExtendBody(this,a1,iVar1);
  }
  iVar1 = *(int4 *)(this[3] + 0x184);
  if ((*(int4 *)(iVar1 + 0x118e4) != 0) || (*(int4 *)(iVar1 + 0x118e8) != 0)) {
    XBallzData__CatzExtendLegLength(this,a1,*(int4 *)(iVar1 + 0x118e4),*(int4 *)(iVar1 + 0x118e8));
  }
  iVar1 = *(int4 *)(*(int4 *)(this[3] + 0x184) + 0x118dc);
  if (iVar1 != 0) {
    XBallzData__CatzExtendFace(this,a1,iVar1);
  }
  iVar1 = *(int4 *)(*(int4 *)(this[3] + 0x184) + 0x118ec);
  if (iVar1 != 100) {
    XBallzData__CatzEnlargeHead(this,a1,iVar1);
  }
  iVar1 = *(int4 *)(*(int4 *)(this[3] + 0x184) + 0x118e0);
  if (iVar1 != 100) {
    XBallzData__CatzExtendEars(this,a1,iVar1);
  }
  iVar1 = *(int4 *)(*(int4 *)(this[3] + 0x184) + 0x118f4);
  if (iVar1 != 100) {
    XBallzData__CatzEnlargeFeet(this,a1,iVar1);
  }
  if (0 < *(int4 *)(*(int4 *)(this[3] + 0x184) + 0x12904)) {
    XBallzData__MoveBallz(this,a1);
  }
  if (0 < *(int4 *)(*(int4 *)(this[3] + 0x184) + 0x1b26c)) {
    XBallzData__ProjectBallz(this,a1);
  }
  return;
}

/* 45bb40 */
extern int4 __thiscall XMemory__XLock(int4 *this, bool a1, bool a2);
extern void __thiscall XMemory__XUnlock(int4 *this);
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam00663220 (*(float8 *)A(0x663220))
#define fRam005a9578 (*(float8 *)A(0x5a9578))
#define fRam005a9570 (*(float8 *)A(0x5a9570))
void __thiscall XBallzData__CatzUpdateAlignmentList(int4 *this, int4 a1);
#define iStack_14 (*(int4 *)(_stk+0))
void __thiscall XBallzData__CatzUpdateAlignmentList(int4 *this, int4 a1)

{
  char _stk[20] __attribute__((aligned(4)));

  int4 iVar1;
  int4 iVar2;
  int4 iVar3;
  int4 iVar4;
  int4 *piVar5;
  int4 iVar6;
  int4 iVar7;
  float10 fVar8;

  
  iVar1 = *(int4 *)(this[0x59] + 4);
  iVar7 = 0;
  iStack_14 = (int4)*(int2 *)(iVar1 + 0xae + a1 * 2);
  if (a1 != 0) {
    iVar7 = (int4)*(int2 *)(iVar1 + 0xac + a1 * 2);
    iStack_14 = iStack_14 - iVar7;
  }
  iVar2 = XMemory__XLock(*(int4 **)(iVar1 + 0x496 + a1 * 4),false,false);
  if (0 < iStack_14) {
    iVar7 = iVar7 * 4;
    piVar5 = (int4 *)(iVar7 + 0xc66 + iVar1);
    do {
      iVar3 = *piVar5 + iVar2;
      iVar6 = (int4)*(int2 *)(iVar3 + 0x2c) - (int4)*(int2 *)(iVar3 + 0x176);
      iVar3 = (int4)*(int2 *)(iVar3 + 0x30) - (int4)*(int2 *)(iVar3 + 0x17a);
      if ((iVar6 == 0) && (iVar3 == 0)) {
        *(xunknown4 *)(iVar7 + this[0x51]) = 9999;
      }
      else {
        fVar8 = F8(fpatan((float10)iVar3,(float10)iVar6));
        fVar8 = (fVar8 * (float10)fRam005a7678) / (float10)fRam00663220;
        if (fVar8 <= (float10)fRam005a9578) {
          if ((float10)fRam005a9578 <= fVar8) {
            iVar4 = 0;
          }
          else {
            iVar4 = (int4)fVar8;
            if ((float10)fRam005a9570 <= (float10)iVar4 - fVar8) {
              iVar4 = iVar4 + -1;
            }
          }
        }
        else {
          iVar4 = (int4)fVar8;
          if ((float10)fRam005a9570 <= fVar8 - (float10)iVar4) {
            iVar4 = iVar4 + 1;
          }
        }
        *(int4 *)(iVar7 + this[0x51]) = iVar4;
      }
      if (iVar3 * iVar3 + iVar6 * iVar6 < 500) {
        *(xunknown4 *)(iVar7 + this[0x51]) = 9999;
      }
      iVar7 = iVar7 + 4;
      piVar5 = piVar5 + 1;
      iStack_14 = iStack_14 + -1;
    } while (iStack_14 != 0);
  }
  XMemory__XUnlock(*(int4 **)(iVar1 + 0x496 + a1 * 4));
  return;
}
#undef fRam005a7678
#undef fRam00663220
#undef fRam005a9578
#undef fRam005a9570
#undef iStack_14

/* 45bce0 */
extern int4 __cdecl sub_45e900(int4 a1, int4 a2, int4 a3);
extern int4 __cdecl sub_45e800(int4 a1, int4 a2, int4 a3);
extern int4 __cdecl sub_45e860(int4 a1, int4 a2, int4 a3);
extern int4 __cdecl sub_45e760(int4 a1, int4 a2, int4 a3);
extern int4 __cdecl sub_45e8b0(int4 a1);
extern int4 __cdecl sub_45e7d0(int4 a1, int4 a2, int4 a3);
void __thiscall XBallzData__CatzExtendLegLength_45bce0(int4 *this, int4 *a1, int4 a2, int4 a3);
#define axStack_b8 (*(xunknown1 (*) [12])(_stk+0))
#define iStack_ac (*(int4 *)(_stk+12))
#define iStack_a8 (*(int4 *)(_stk+16))
#define iStack_a4 (*(int4 *)(_stk+20))
#define iStack_a0 (*(int2 *)(_stk+24))
#define iStack_9e (*(int2 *)(_stk+26))
#define iStack_9c (*(int2 *)(_stk+28))
#define iStack_94 (*(int4 *)(_stk+36))
#define iStack_90 (*(int4 *)(_stk+40))
#define iStack_8c (*(int4 *)(_stk+44))
#define iStack_88 (*(int2 *)(_stk+48))
#define iStack_86 (*(int2 *)(_stk+50))
#define iStack_84 (*(int2 *)(_stk+52))
#define iStack_7c (*(int2 *)(_stk+60))
#define iStack_7a (*(int2 *)(_stk+62))
#define iStack_78 (*(int2 *)(_stk+64))
#define iStack_70 (*(int4 *)(_stk+72))
#define iStack_6c (*(int4 *)(_stk+76))
#define iStack_68 (*(int4 *)(_stk+80))
#define iStack_64 (*(int4 *)(_stk+84))
#define iStack_60 (*(int4 *)(_stk+88))
#define iStack_5c (*(int4 *)(_stk+92))
#define iStack_58 (*(int2 *)(_stk+96))
#define iStack_56 (*(int2 *)(_stk+98))
#define iStack_54 (*(int2 *)(_stk+100))
#define iStack_4c (*(int2 *)(_stk+108))
#define iStack_4a (*(int2 *)(_stk+110))
#define iStack_48 (*(int2 *)(_stk+112))
#define iStack_40 (*(int2 *)(_stk+120))
#define iStack_3e (*(int2 *)(_stk+122))
#define iStack_3c (*(int2 *)(_stk+124))
#define iStack_32 (*(int2 *)(_stk+134))
#define iStack_30 (*(int2 *)(_stk+136))
#define iStack_28 (*(int2 *)(_stk+144))
#define iStack_26 (*(int2 *)(_stk+146))
#define iStack_24 (*(int2 *)(_stk+148))
#define iStack_1c (*(int2 *)(_stk+156))
#define iStack_1a (*(int2 *)(_stk+158))
#define iStack_18 (*(int2 *)(_stk+160))
#define iStack_10 (*(int4 *)(_stk+168))
#define axStack_c (*(xunknown1 (*) [12])(_stk+172))
void __thiscall XBallzData__CatzExtendLegLength_45bce0(int4 *this, int4 *a1, int4 a2, int4 a3)

{
  char _stk[184] __attribute__((aligned(4)));

  int4 *a1_00;
  int2 *piVar1;
  int2 iVar2;
  int2 iVar3;
  int2 iVar4;
  int4 iVar5;
  int4 iVar6;
  int4 iVar7;
  int4 iVar8;
  int4 iVar9;
  int4 iVar10;
  int4 iVar11;
  int4 iVar12;
  int2 iVar13;
  int4 iVar14;
  int4 iVar15;
  int4 iVar16;
  int4 iVar17;
  int4 iVar18;
  int4 iVar19;
  int2 iVar20;
  int2 iVar21;
  int2 iVar22;
  float10 fVar23;
  float10 fVar24;









































  
  iStack_10 = a2 / 5;
  iVar12 = a1[0x151];
  a1_00 = a1 + 0x151;
  iVar2 = (int2)(((int4)*(int2 *)(iVar12 + 0xfa) + (int4)*(int2 *)(iVar12 + 0x104)) / 2);
  iStack_28 = iVar2;
  iVar3 = (int2)(((int4)*(int2 *)(iVar12 + 0x106) + (int4)*(int2 *)(iVar12 + 0xfc)) / 2);
  iStack_26 = iVar3;
  iVar4 = (int2)(((int4)*(int2 *)(iVar12 + 0x108) + (int4)*(int2 *)(iVar12 + 0xfe)) / 2);
  iStack_24 = iVar4;
  iStack_78 = *(int2 *)(iVar12 + 0xe) - *(int2 *)(iVar12 + 0x1a8);
  iVar13 = *(int2 *)(iVar12 + 10);
  iVar21 = *(int2 *)(iVar12 + 0xc);
  iVar20 = *(int2 *)(iVar12 + 0x104);
  iStack_88 = *(int2 *)(iVar12 + 0x14a) - *(int2 *)(iVar12 + 10);
  iVar22 = *(int2 *)(iVar12 + 0x106);
  iStack_7c = iVar13 - *(int2 *)(iVar12 + 0x1a4);
  iStack_7a = iVar21 - *(int2 *)(iVar12 + 0x1a6);
  iStack_86 = *(int2 *)(iVar12 + 0x14c) - *(int2 *)(iVar12 + 0xc);
  iVar20 = iVar20 - *(int2 *)(iVar12 + 0x14a);
  iVar22 = iVar22 - *(int2 *)(iVar12 + 0x14c);
  iStack_84 = *(int2 *)(iVar12 + 0x14e) - *(int2 *)(iVar12 + 0xe);
  iVar9 = (int4)iStack_7a;
  iVar13 = *(int2 *)(iVar12 + 0x108) - *(int2 *)(iVar12 + 0x14e);
  iStack_64 = iVar9;
  iStack_30 = iVar13;
  iVar14 = (int4)iStack_7c;
  iVar5 = (int4)iStack_78;
  iStack_68 = iVar14;
  iStack_5c = iVar5;
  iVar8 = (int4)SQRT((float10)iVar14 * (float10)iVar14 +
                     (float10)iVar5 * (float10)iVar5 + (float10)iVar9 * (float10)iVar9);
  iVar15 = (int4)iStack_88;
  iVar10 = (int4)iStack_86;
  iStack_a8 = iVar8;
  iStack_60 = iVar15;
  iVar6 = (int4)iStack_84;
  iStack_ac = iVar6;
  iStack_6c = iVar10;
  iVar18 = (int4)SQRT((float10)iVar15 * (float10)iVar15 +
                      (float10)iVar6 * (float10)iVar6 + (float10)iVar10 * (float10)iVar10);
  iVar16 = (int4)iVar20;
  iStack_a4 = iVar18;
  iStack_90 = iVar16;
  iVar7 = (int4)iVar13;
  iVar11 = (int4)iVar22;
  iStack_94 = iVar7;
  iStack_8c = iVar11;
  iVar19 = (int4)SQRT((float10)iVar16 * (float10)iVar16 +
                      (float10)iVar7 * (float10)iVar7 + (float10)iVar11 * (float10)iVar11);
  iVar17 = a3 / 5 + iVar8;
  iStack_70 = iVar19;
  iStack_a8 = iVar17;
  if (iVar8 != 0) {
    iStack_7c = (int2)((iVar14 * iVar17) / iVar8);
    iStack_7a = (int2)((iVar9 * iVar17) / iVar8);
    iStack_78 = (int2)((iVar5 * iVar17) / iVar8);
  }
  iVar5 = iVar18 + a3;
  iStack_a4 = iVar5;
  if (iVar18 != 0) {
    iStack_88 = (int2)((iVar15 * iVar5) / iVar18);
    iStack_86 = (int2)((iVar10 * iVar5) / iVar18);
    iStack_84 = (int2)((iVar6 * iVar5) / iVar18);
  }
  iVar5 = a3 + iVar19;
  if (iVar19 != 0) {
    iVar20 = (int2)((iVar16 * iVar5) / iVar19);
    iVar22 = (int2)((iVar11 * iVar5) / iVar19);
    iVar13 = (int2)((iVar7 * iVar5) / iVar19);
  }
  *(int2 *)(iVar12 + 10) = *(int2 *)(iVar12 + 0x1a4) + iStack_7c;
  *(int2 *)(iVar12 + 0xc) = *(int2 *)(iVar12 + 0x1a6) + iStack_7a;
  *(int2 *)(iVar12 + 0xe) = *(int2 *)(iVar12 + 0x1a8) + iStack_78;
  iVar12 = *a1_00;
  *(int2 *)(iVar12 + 0x14a) = *(int2 *)(iVar12 + 10) + iStack_88;
  *(int2 *)(iVar12 + 0x14c) = *(int2 *)(iVar12 + 0xc) + iStack_86;
  *(int2 *)(iVar12 + 0x14e) = *(int2 *)(iVar12 + 0xe) + iStack_84;
  iVar12 = *a1_00;
  *(int2 *)(iVar12 + 0x104) = *(int2 *)(iVar12 + 0x14a) + iVar20;
  *(int2 *)(iVar12 + 0x106) = *(int2 *)(iVar12 + 0x14c) + iVar22;
  *(int2 *)(iVar12 + 0x108) = *(int2 *)(iVar12 + 0x14e) + iVar13;
  piVar1 = (int2 *)*a1_00;
  iStack_78 = piVar1[2] - piVar1[0xcf];
  iStack_7c = *piVar1 - piVar1[0xcd];
  iVar13 = piVar1[1];
  iVar21 = piVar1[0xa0];
  iStack_86 = piVar1[0xa1] - piVar1[1];
  iStack_7a = iVar13 - piVar1[0xce];
  iVar13 = piVar1[0x7d];
  iStack_84 = piVar1[0xa2] - piVar1[2];
  iVar21 = iVar21 - *piVar1;
  iStack_68 = (int4)iStack_7c;
  iStack_32 = piVar1[0x7e] - piVar1[0xa1];
  iStack_30 = piVar1[0x7f] - piVar1[0xa2];
  iVar13 = iVar13 - piVar1[0xa0];
  iStack_64 = (int4)iStack_7a;
  iStack_5c = (int4)iStack_78;
  iVar12 = (int4)SQRT((float10)iStack_68 * (float10)iStack_68 +
                      (float10)iStack_5c * (float10)iStack_5c +
                      (float10)iStack_64 * (float10)iStack_64);
  iStack_60 = (int4)iVar21;
  iStack_a8 = iVar12;
  iVar18 = (int4)iStack_84;
  iStack_6c = (int4)iStack_86;
  iStack_ac = iVar18;
  iVar5 = (int4)SQRT((float10)iStack_60 * (float10)iStack_60 +
                     (float10)iVar18 * (float10)iVar18 + (float10)iStack_6c * (float10)iStack_6c);
  iVar7 = (int4)iStack_30;
  iVar6 = (int4)iVar13;
  iStack_a4 = iVar5;
  iStack_90 = iVar6;
  iVar8 = (int4)iStack_32;
  iStack_94 = iVar7;
  iStack_8c = iVar8;
  iStack_70 = (int4)SQRT((float10)iVar6 * (float10)iVar6 +
                         (float10)iVar7 * (float10)iVar7 + (float10)iVar8 * (float10)iVar8);
  iVar19 = a3 / 5 + iVar12;
  if (iVar12 != 0) {
    iStack_7c = (int2)((iStack_68 * iVar19) / iVar12);
    iStack_7a = (int2)((iStack_64 * iVar19) / iVar12);
    iStack_78 = (int2)((iStack_5c * iVar19) / iVar12);
  }
  iVar12 = iVar5 + a3;
  if (iVar5 != 0) {
    iVar21 = (int2)((iStack_60 * iVar12) / iVar5);
    iStack_86 = (int2)((iStack_6c * iVar12) / iVar5);
    iStack_84 = (int2)((iVar18 * iVar12) / iVar5);
  }
  iVar12 = a3 + iStack_70;
  if (iStack_70 == 0) {
    iVar20 = iStack_30;
  }
  else {
    iVar13 = (int2)((iVar6 * iVar12) / iStack_70);
    iStack_32 = (int2)((iVar8 * iVar12) / iStack_70);
    iVar20 = (int2)((iVar7 * iVar12) / iStack_70);
  }
  *piVar1 = piVar1[0xcd] + iStack_7c;
  piVar1[1] = piVar1[0xce] + iStack_7a;
  piVar1[2] = piVar1[0xcf] + iStack_78;
  piVar1 = (int2 *)*a1_00;
  piVar1[0xa0] = iVar21 + *piVar1;
  piVar1[0xa1] = piVar1[1] + iStack_86;
  piVar1[0xa2] = piVar1[2] + iStack_84;
  iVar12 = *a1_00;
  *(int2 *)(iVar12 + 0xfa) = *(int2 *)(iVar12 + 0x140) + iVar13;
  *(int2 *)(iVar12 + 0xfc) = *(int2 *)(iVar12 + 0x142) + iStack_32;
  *(int2 *)(iVar12 + 0xfe) = *(int2 *)(iVar12 + 0x144) + iVar20;
  iVar12 = *a1_00;
  iStack_1c = (int2)(((int4)*(int2 *)(iVar12 + 0x104) + (int4)*(int2 *)(iVar12 + 0xfa)) / 2);
  iStack_1a = (int2)(((int4)*(int2 *)(iVar12 + 0x106) + (int4)*(int2 *)(iVar12 + 0xfc)) / 2);
  iStack_18 = (int2)(((int4)*(int2 *)(iVar12 + 0x108) + (int4)*(int2 *)(iVar12 + 0xfe)) / 2);
  iStack_a0 = iStack_1c - iVar2;
  iStack_9e = iStack_1a - iVar3;
  iStack_9c = iStack_18 - iVar4;
  iVar12 = *a1_00;
  *(int2 *)(iVar12 + 0x1e) = *(int2 *)(iVar12 + 0x1e) + iStack_a0;
  *(int2 *)(*a1_00 + 0x20) = *(int2 *)(*a1_00 + 0x20) + iStack_9e;
  *(int2 *)(*a1_00 + 0x22) = *(int2 *)(*a1_00 + 0x22) + iStack_9c;
  *(int2 *)(*a1_00 + 0x1ae) = *(int2 *)(*a1_00 + 0x1ae) + iStack_a0;
  *(int2 *)(*a1_00 + 0x1b0) = *(int2 *)(*a1_00 + 0x1b0) + iStack_9e;
  *(int2 *)(*a1_00 + 0x1b2) = *(int2 *)(*a1_00 + 0x1b2) + iStack_9c;
  *(int2 *)(*a1_00 + 0x1b8) = *(int2 *)(*a1_00 + 0x1b8) + iStack_a0;
  *(int2 *)(*a1_00 + 0x1ba) = *(int2 *)(*a1_00 + 0x1ba) + iStack_9e;
  *(int2 *)(*a1_00 + 0x1bc) = *(int2 *)(*a1_00 + 0x1bc) + iStack_9c;
  *(int2 *)(*a1_00 + 0x1c2) = *(int2 *)(*a1_00 + 0x1c2) + iStack_a0;
  *(int2 *)(*a1_00 + 0x1c4) = *(int2 *)(*a1_00 + 0x1c4) + iStack_9e;
  *(int2 *)(*a1_00 + 0x1c6) = *(int2 *)(*a1_00 + 0x1c6) + iStack_9c;
  *(int2 *)(*a1_00 + 0x1cc) = *(int2 *)(*a1_00 + 0x1cc) + iStack_a0;
  *(int2 *)(*a1_00 + 0x1ce) = *(int2 *)(*a1_00 + 0x1ce) + iStack_9e;
  *(int2 *)(*a1_00 + 0x1d0) = *(int2 *)(*a1_00 + 0x1d0) + iStack_9c;
  *(int2 *)(*a1_00 + 0x1d6) = *(int2 *)(*a1_00 + 0x1d6) + iStack_a0;
  *(int2 *)(*a1_00 + 0x1d8) = *(int2 *)(*a1_00 + 0x1d8) + iStack_9e;
  *(int2 *)(*a1_00 + 0x1da) = *(int2 *)(*a1_00 + 0x1da) + iStack_9c;
  *(int2 *)(*a1_00 + 0x1e0) = *(int2 *)(*a1_00 + 0x1e0) + iStack_a0;
  *(int2 *)(*a1_00 + 0x1e2) = *(int2 *)(*a1_00 + 0x1e2) + iStack_9e;
  *(int2 *)(*a1_00 + 0x1e4) = *(int2 *)(*a1_00 + 0x1e4) + iStack_9c;
  iVar12 = *a1_00;
  iStack_28 = (int2)(((int4)*(int2 *)(iVar12 + 0x186) + (int4)*(int2 *)(iVar12 + 0x17c)) / 2);
  iStack_26 = (int2)(((int4)*(int2 *)(iVar12 + 0x188) + (int4)*(int2 *)(iVar12 + 0x17e)) / 2);
  iStack_24 = (int2)(((int4)*(int2 *)(iVar12 + 0x18a) + (int4)*(int2 *)(iVar12 + 0x180)) / 2);
  iStack_40 = *(int2 *)(iVar12 + 0x280) - *(int2 *)(iVar12 + 0x1a4);
  iStack_3e = *(int2 *)(iVar12 + 0x282) - *(int2 *)(iVar12 + 0x1a6);
  iStack_3c = *(int2 *)(iVar12 + 0x284) - *(int2 *)(iVar12 + 0x1a8);
  iStack_58 = *(int2 *)(iVar12 + 0x82) - *(int2 *)(iVar12 + 0x280);
  iStack_56 = *(int2 *)(iVar12 + 0x84) - *(int2 *)(iVar12 + 0x282);
  iStack_54 = *(int2 *)(iVar12 + 0x86) - *(int2 *)(iVar12 + 0x284);
  iStack_4c = *(int2 *)(iVar12 + 0x186) - *(int2 *)(iVar12 + 0x82);
  fVar23 = (float10)(int4)iStack_40;
  iStack_4a = *(int2 *)(iVar12 + 0x188) - *(int2 *)(iVar12 + 0x84);
  iStack_a4 = (int4)iStack_3e;
  iStack_48 = *(int2 *)(iVar12 + 0x18a) - *(int2 *)(iVar12 + 0x86);
  iStack_a8 = (int4)iStack_3c;
  iVar5 = (int4)SQRT(fVar23 * fVar23 +
                     (float10)iStack_a8 * (float10)iStack_a8 +
                     (float10)iStack_a4 * (float10)iStack_a4);
  iStack_8c = (int4)iStack_56;
  iStack_90 = (int4)iStack_54;
  iStack_94 = (int4)iStack_58;
  iVar8 = (int4)SQRT((float10)iStack_90 * (float10)iStack_90 +
                     (float10)iStack_8c * (float10)iStack_8c +
                     (float10)iStack_94 * (float10)iStack_94);
  iVar18 = (int4)iStack_4c;
  iStack_ac = (int4)iStack_48;
  fVar23 = (float10)(int4)iStack_48;
  iStack_ac = (int4)iStack_4a;
  fVar24 = (float10)(int4)iStack_4a;
  iStack_ac = iVar18;
  iVar6 = (int4)SQRT(fVar23 * fVar23 + fVar24 * fVar24 + (float10)iVar18 * (float10)iVar18);
  iVar12 = iVar5 + iStack_10;
  if (iVar5 != 0) {
    iStack_40 = (int2)((iVar12 * iStack_40) / iVar5);
    iStack_3e = (int2)((iVar12 * iStack_a4) / iVar5);
    iStack_3c = (int2)((iVar12 * iStack_a8) / iVar5);
  }
  iVar12 = iVar8 + a2;
  if (iVar8 != 0) {
    iStack_58 = (int2)((iVar12 * iStack_94) / iVar8);
    iStack_56 = (int2)((iVar12 * iStack_8c) / iVar8);
    iStack_54 = (int2)((iVar12 * iStack_90) / iVar8);
  }
  sub_45e900((int4)&iStack_4c,iVar6 + a2,iVar6);
  sub_45e7d0(*a1_00 + 0x280,*a1_00 + 0x1a4,(int4)&iStack_40);
  sub_45e7d0(*a1_00 + 0x82,*a1_00 + 0x280,(int4)&iStack_58);
  sub_45e7d0(*a1_00 + 0x186,*a1_00 + 0x82,(int4)&iStack_4c);
  sub_45e800((int4)&iStack_40,*a1_00 + 0x276,*a1_00 + 0x19a);
  sub_45e800((int4)&iStack_58,*a1_00 + 0x78,*a1_00 + 0x276);
  sub_45e800((int4)&iStack_4c,*a1_00 + 0x17c,*a1_00 + 0x78);
  iVar12 = sub_45e8b0((int4)&iStack_40);
  iVar5 = sub_45e8b0((int4)&iStack_58);
  iVar8 = sub_45e8b0((int4)&iStack_4c);
  sub_45e900((int4)&iStack_40,iVar12 + iStack_10,iVar12);
  sub_45e900((int4)&iStack_58,iVar5 + a2,iVar5);
  sub_45e900((int4)&iStack_4c,iVar8 + a2,iVar8);
  sub_45e7d0(*a1_00 + 0x276,*a1_00 + 0x19a,(int4)&iStack_40);
  sub_45e7d0(*a1_00 + 0x78,*a1_00 + 0x276,(int4)&iStack_58);
  sub_45e7d0(*a1_00 + 0x17c,*a1_00 + 0x78,(int4)&iStack_4c);
  sub_45e860((int4)&iStack_1c,*a1_00 + 0x186,*a1_00 + 0x17c);
  sub_45e800((int4)axStack_b8,(int4)&iStack_1c,(int4)&iStack_28);
  sub_45e860((int4)axStack_c,(int4)axStack_b8,(int4)&iStack_a0);
  sub_45e760((int4)a1_00,2,(int4)axStack_c);
  sub_45e760((int4)a1_00,10,(int4)axStack_b8);
  sub_45e760((int4)a1_00,0xb,(int4)axStack_b8);
  sub_45e760((int4)a1_00,8,(int4)axStack_b8);
  sub_45e760((int4)a1_00,9,(int4)axStack_b8);
  sub_45e760((int4)a1_00,0xf,(int4)axStack_b8);
  sub_45e760((int4)a1_00,0x1c,(int4)axStack_b8);
  sub_45e760((int4)a1_00,0xe,(int4)axStack_b8);
  sub_45e760((int4)a1_00,0x1b,(int4)axStack_b8);
  sub_45e760((int4)a1_00,0x18,(int4)axStack_b8);
  sub_45e760((int4)a1_00,0x1d,(int4)axStack_b8);
  sub_45e760((int4)a1_00,7,(int4)axStack_b8);
  sub_45e760((int4)a1_00,0x28,(int4)axStack_b8);
  sub_45e760((int4)a1_00,0x1f,(int4)axStack_b8);
  sub_45e760((int4)a1_00,0x1e,(int4)axStack_b8);
  sub_45e760((int4)a1_00,0x37,(int4)axStack_b8);
  sub_45e760((int4)a1_00,0x38,(int4)axStack_b8);
  sub_45e760((int4)a1_00,0x24,(int4)axStack_b8);
  sub_45e760((int4)a1_00,0x25,(int4)axStack_b8);
  sub_45e760((int4)a1_00,6,(int4)axStack_b8);
  sub_45e760((int4)a1_00,4,(int4)axStack_b8);
  sub_45e760((int4)a1_00,5,(int4)axStack_b8);
  sub_45e760((int4)a1_00,0x39,(int4)axStack_b8);
  sub_45e760((int4)a1_00,0x3a,(int4)axStack_b8);
  sub_45e760((int4)a1_00,0x3b,(int4)axStack_b8);
  sub_45e760((int4)a1_00,0x3c,(int4)axStack_b8);
  sub_45e760((int4)a1_00,0x3d,(int4)axStack_b8);
  sub_45e760((int4)a1_00,0x3e,(int4)axStack_b8);
  sub_45e760((int4)a1_00,0x41,(int4)axStack_b8);
  sub_45e760((int4)a1_00,0x41,(int4)axStack_b8);
  return;
}
#undef axStack_b8
#undef iStack_ac
#undef iStack_a8
#undef iStack_a4
#undef iStack_a0
#undef iStack_9e
#undef iStack_9c
#undef iStack_94
#undef iStack_90
#undef iStack_8c
#undef iStack_88
#undef iStack_86
#undef iStack_84
#undef iStack_7c
#undef iStack_7a
#undef iStack_78
#undef iStack_70
#undef iStack_6c
#undef iStack_68
#undef iStack_64
#undef iStack_60
#undef iStack_5c
#undef iStack_58
#undef iStack_56
#undef iStack_54
#undef iStack_4c
#undef iStack_4a
#undef iStack_48
#undef iStack_40
#undef iStack_3e
#undef iStack_3c
#undef iStack_32
#undef iStack_30
#undef iStack_28
#undef iStack_26
#undef iStack_24
#undef iStack_1c
#undef iStack_1a
#undef iStack_18
#undef iStack_10
#undef axStack_c

/* 45cab0 */
extern int4 __cdecl sub_45e900(int4 a1, int4 a2, int4 a3);
extern int4 __cdecl sub_45e800(int4 a1, int4 a2, int4 a3);
extern int4 __cdecl sub_45e860(int4 a1, int4 a2, int4 a3);
extern int4 __cdecl sub_45e7a0(int4 a1, int4 a2, int4 a3);
extern void __thiscall XMemory__XUnlock(int4 *this);
extern int4 __thiscall XMemory__XLock(int4 *this, bool a1, bool a2);
extern int4 __cdecl sub_45e8b0(int4 a1);
extern int4 __cdecl sub_45e7d0(int4 a1, int4 a2, int4 a3);
void __thiscall XBallzData__CatzExtendLegLength(int4 *this, int4 a1, int4 a2, int4 a3);
#define axStack_c0 (*(xunknown1 (*) [12])(_stk+0))
#define iStack_b4 (*(int4 *)(_stk+12))
#define iStack_b0 (*(int2 *)(_stk+16))
#define iStack_ae (*(int2 *)(_stk+18))
#define iStack_ac (*(int2 *)(_stk+20))
#define piStack_a4 (*(int2 **)(_stk+28))
#define iStack_a0 (*(int4 *)(_stk+32))
#define iStack_9c (*(int4 *)(_stk+36))
#define iStack_98 (*(int4 *)(_stk+40))
#define iStack_94 (*(int2 *)(_stk+44))
#define iStack_92 (*(int2 *)(_stk+46))
#define iStack_90 (*(int2 *)(_stk+48))
#define iStack_88 (*(int2 *)(_stk+56))
#define iStack_86 (*(int2 *)(_stk+58))
#define iStack_84 (*(int2 *)(_stk+60))
#define iStack_7c (*(int4 *)(_stk+68))
#define iStack_78 (*(int4 *)(_stk+72))
#define iStack_74 (*(int4 *)(_stk+76))
#define iStack_70 (*(int4 *)(_stk+80))
#define iStack_6c (*(int2 *)(_stk+84))
#define iStack_6a (*(int2 *)(_stk+86))
#define iStack_68 (*(int2 *)(_stk+88))
#define iStack_60 (*(int2 *)(_stk+96))
#define iStack_5e (*(int2 *)(_stk+98))
#define iStack_5c (*(int2 *)(_stk+100))
#define iStack_54 (*(int2 *)(_stk+108))
#define iStack_52 (*(int2 *)(_stk+110))
#define iStack_50 (*(int2 *)(_stk+112))
#define piStack_48 (*(int4 **)(_stk+120))
#define iStack_44 (*(int2 *)(_stk+124))
#define iStack_42 (*(int2 *)(_stk+126))
#define iStack_40 (*(int2 *)(_stk+128))
#define iStack_38 (*(int2 *)(_stk+136))
#define iStack_36 (*(int2 *)(_stk+138))
#define iStack_34 (*(int2 *)(_stk+140))
#define iStack_2c (*(int4 *)(_stk+148))
#define iStack_28 (*(int4 *)(_stk+152))
#define iStack_24 (*(int4 *)(_stk+156))
#define iStack_1c (*(int2 *)(_stk+164))
#define iStack_14 (*(int4 *)(_stk+172))
#define iStack_10 (*(int4 *)(_stk+176))
#define axStack_c (*(xunknown1 (*) [12])(_stk+180))
void __thiscall XBallzData__CatzExtendLegLength(int4 *this, int4 a1, int4 a2, int4 a3)

{
  char _stk[192] __attribute__((aligned(4)));

  int2 *a1_00;
  int2 *a1_01;
  int2 *piVar1;
  int2 iVar2;
  int2 iVar3;
  int2 iVar4;
  int4 iVar5;
  int4 iVar6;
  int4 iVar7;
  int4 iVar8;
  int4 iVar9;
  int2 iVar10;
  int4 iVar11;
  int4 iVar12;
  int4 iVar13;
  int4 iVar14;
  int4 iVar15;
  int2 iVar16;
  int4 iVar17;
  int2 iVar18;
  int4 iVar19;
  int2 iVar20;
  int4 iVar21;
  float10 fVar22;










































  
  iVar15 = *(int4 *)(this[0x59] + 4);
  iVar19 = 0;
  iVar17 = (int4)*(int2 *)(iVar15 + 0xae + a1 * 2);
  iStack_14 = iVar15;
  if (a1 != 0) {
    iVar19 = (int4)*(int2 *)(iVar15 + 0xac + a1 * 2);
    iVar17 = iVar17 - iVar19;
  }
  iStack_10 = XMemory__XLock(*(int4 **)(iVar15 + 0x496 + a1 * 4),false,false);
  iStack_24 = a3 / 5;
  iStack_2c = a2 / 5;
  if (0 < iVar17) {
    piStack_48 = (int4 *)(iVar15 + 0xc66 + iVar19 * 4);
    iStack_28 = iVar17;
    do {
      iVar21 = iStack_10 + *piStack_48;
      iVar2 = (int2)(((int4)*(int2 *)(iVar21 + 0x112) + (int4)*(int2 *)(iVar21 + 0x108)) / 2);
      iStack_44 = iVar2;
      iVar3 = (int2)(((int4)*(int2 *)(iVar21 + 0x114) + (int4)*(int2 *)(iVar21 + 0x10a)) / 2);
      iStack_42 = iVar3;
      iVar4 = (int2)(((int4)*(int2 *)(iVar21 + 0x116) + (int4)*(int2 *)(iVar21 + 0x10c)) / 2);
      iStack_40 = iVar4;
      iStack_84 = *(int2 *)(iVar21 + 0x1c) - *(int2 *)(iVar21 + 0x1b6);
      iStack_86 = *(int2 *)(iVar21 + 0x1a) - *(int2 *)(iVar21 + 0x1b4);
      iVar20 = *(int2 *)(iVar21 + 0x18);
      iStack_92 = *(int2 *)(iVar21 + 0x15a) - *(int2 *)(iVar21 + 0x1a);
      iStack_88 = iVar20 - *(int2 *)(iVar21 + 0x1b2);
      iVar20 = *(int2 *)(iVar21 + 0x158);
      iStack_90 = *(int2 *)(iVar21 + 0x15c) - *(int2 *)(iVar21 + 0x1c);
      iVar16 = *(int2 *)(iVar21 + 0x112);
      iVar6 = (int4)iStack_86;
      iVar10 = *(int2 *)(iVar21 + 0x116) - *(int2 *)(iVar21 + 0x15c);
      iStack_78 = iVar6;
      iVar18 = *(int2 *)(iVar21 + 0x114);
      iVar20 = iVar20 - *(int2 *)(iVar21 + 0x18);
      iStack_1c = iVar10;
      iVar16 = iVar16 - *(int2 *)(iVar21 + 0x158);
      iVar11 = (int4)iStack_84;
      iStack_70 = iVar11;
      iVar18 = iVar18 - *(int2 *)(iVar21 + 0x15a);
      iVar12 = (int4)iStack_88;
      iStack_7c = iVar12;
      iVar17 = (int4)SQRT((float10)iVar11 * (float10)iVar11 +
                          (float10)iVar6 * (float10)iVar6 + (float10)iVar12 * (float10)iVar12);
      iVar7 = (int4)iStack_92;
      piStack_a4 = (int2 *)iVar7;
      iVar19 = (int4)iStack_90;
      iStack_9c = iVar19;
      iVar13 = (int4)iVar20;
      iStack_74 = iVar13;
      iVar5 = (int4)SQRT((float10)iVar19 * (float10)iVar19 +
                         (float10)iVar7 * (float10)iVar7 + (float10)iVar13 * (float10)iVar13);
      iVar8 = (int4)iVar18;
      iStack_b4 = iVar8;
      fVar22 = (float10)(int4)iVar10;
      iVar14 = (int4)iVar16;
      iStack_a0 = iVar14;
      iVar9 = (int4)SQRT(fVar22 * fVar22 +
                         (float10)iVar8 * (float10)iVar8 + (float10)iVar14 * (float10)iVar14);
      iStack_98 = iVar9;
      iVar15 = iVar17 + iStack_24;
      if (iVar17 != 0) {
        iStack_88 = (int2)((iVar12 * iVar15) / iVar17);
        iStack_86 = (int2)((iVar6 * iVar15) / iVar17);
        iStack_84 = (int2)((iVar11 * iVar15) / iVar17);
      }
      iVar15 = a3 + iVar5;
      if (iVar5 != 0) {
        iVar20 = (int2)((iVar13 * iVar15) / iVar5);
        iStack_92 = (int2)((iVar7 * iVar15) / iVar5);
        iStack_90 = (int2)((iVar19 * iVar15) / iVar5);
      }
      iVar15 = a3 + iVar9;
      if (iVar9 != 0) {
        iVar16 = (int2)((iVar14 * iVar15) / iVar9);
        iVar18 = (int2)((iVar8 * iVar15) / iVar9);
        iVar10 = (int2)((iVar10 * iVar15) / iVar9);
      }
      *(int2 *)(iVar21 + 0x18) = *(int2 *)(iVar21 + 0x1b2) + iStack_88;
      *(int2 *)(iVar21 + 0x1a) = *(int2 *)(iVar21 + 0x1b4) + iStack_86;
      *(int2 *)(iVar21 + 0x1c) = *(int2 *)(iVar21 + 0x1b6) + iStack_84;
      iVar20 = iVar20 + *(int2 *)(iVar21 + 0x18);
      *(int2 *)(iVar21 + 0x158) = iVar20;
      *(int2 *)(iVar21 + 0x15a) = *(int2 *)(iVar21 + 0x1a) + iStack_92;
      a1_00 = (int2 *)(iVar21 + 0xe);
      *(int2 *)(iVar21 + 0x15c) = *(int2 *)(iVar21 + 0x1c) + iStack_90;
      *(int2 *)(iVar21 + 0x112) = iVar20 + iVar16;
      *(int2 *)(iVar21 + 0x114) = *(int2 *)(iVar21 + 0x15a) + iVar18;
      *(int2 *)(iVar21 + 0x116) = *(int2 *)(iVar21 + 0x15c) + iVar10;
      iStack_84 = *(int2 *)(iVar21 + 0x12) - *(int2 *)(iVar21 + 0x1ac);
      iStack_86 = *(int2 *)(iVar21 + 0x10) - *(int2 *)(iVar21 + 0x1aa);
      iVar20 = *a1_00;
      iStack_94 = *(int2 *)(iVar21 + 0x14e) - *a1_00;
      iStack_88 = iVar20 - *(int2 *)(iVar21 + 0x1a8);
      iVar20 = *(int2 *)(iVar21 + 0x108);
      iStack_92 = *(int2 *)(iVar21 + 0x150) - *(int2 *)(iVar21 + 0x10);
      iVar16 = *(int2 *)(iVar21 + 0x10a);
      iStack_78 = (int4)iStack_86;
      iStack_90 = *(int2 *)(iVar21 + 0x152) - *(int2 *)(iVar21 + 0x12);
      iVar20 = iVar20 - *(int2 *)(iVar21 + 0x14e);
      iVar16 = iVar16 - *(int2 *)(iVar21 + 0x150);
      iStack_1c = *(int2 *)(iVar21 + 0x10c) - *(int2 *)(iVar21 + 0x152);
      iStack_70 = (int4)iStack_84;
      iStack_7c = (int4)iStack_88;
      iVar17 = (int4)SQRT((float10)iStack_70 * (float10)iStack_70 +
                          (float10)iStack_78 * (float10)iStack_78 +
                          (float10)iStack_7c * (float10)iStack_7c);
      iVar9 = (int4)iStack_92;
      piStack_a4 = (int2 *)iVar9;
      iVar19 = (int4)iStack_90;
      iStack_9c = iVar19;
      iStack_74 = (int4)iStack_94;
      iVar5 = (int4)SQRT((float10)iVar19 * (float10)iVar19 +
                         (float10)iVar9 * (float10)iVar9 + (float10)iStack_74 * (float10)iStack_74);
      iVar6 = (int4)iVar16;
      iStack_b4 = iVar6;
      fVar22 = (float10)(int4)iStack_1c;
      iVar7 = (int4)iVar20;
      iStack_a0 = iVar7;
      iStack_98 = (int4)SQRT(fVar22 * fVar22 +
                             (float10)iVar6 * (float10)iVar6 + (float10)iVar7 * (float10)iVar7);
      iVar15 = iVar17 + iStack_24;
      if (iVar17 != 0) {
        iStack_88 = (int2)((iStack_7c * iVar15) / iVar17);
        iStack_86 = (int2)((iStack_78 * iVar15) / iVar17);
        iStack_84 = (int2)((iStack_70 * iVar15) / iVar17);
      }
      iVar15 = a3 + iVar5;
      if (iVar5 != 0) {
        iStack_94 = (int2)((iStack_74 * iVar15) / iVar5);
        iStack_92 = (int2)((iVar9 * iVar15) / iVar5);
        iStack_90 = (int2)((iVar19 * iVar15) / iVar5);
      }
      iVar15 = a3 + iStack_98;
      if (iStack_98 == 0) {
        iVar18 = iStack_1c;
      }
      else {
        iVar20 = (int2)((iVar7 * iVar15) / iStack_98);
        iVar16 = (int2)((iVar6 * iVar15) / iStack_98);
        iVar18 = (int2)((iStack_1c * iVar15) / iStack_98);
      }
      *a1_00 = *(int2 *)(iVar21 + 0x1a8) + iStack_88;
      *(int2 *)(iVar21 + 0x10) = *(int2 *)(iVar21 + 0x1aa) + iStack_86;
      *(int2 *)(iVar21 + 0x12) = *(int2 *)(iVar21 + 0x1ac) + iStack_84;
      *(int2 *)(iVar21 + 0x14e) = *a1_00 + iStack_94;
      *(int2 *)(iVar21 + 0x150) = *(int2 *)(iVar21 + 0x10) + iStack_92;
      *(int2 *)(iVar21 + 0x152) = *(int2 *)(iVar21 + 0x12) + iStack_90;
      *(int2 *)(iVar21 + 0x108) = *(int2 *)(iVar21 + 0x14e) + iVar20;
      *(int2 *)(iVar21 + 0x10a) = *(int2 *)(iVar21 + 0x150) + iVar16;
      *(int2 *)(iVar21 + 0x10c) = *(int2 *)(iVar21 + 0x152) + iVar18;
      iStack_38 = (int2)(((int4)*(int2 *)(iVar21 + 0x112) + (int4)*(int2 *)(iVar21 + 0x108)) / 2);
      iStack_36 = (int2)(((int4)*(int2 *)(iVar21 + 0x114) + (int4)*(int2 *)(iVar21 + 0x10a)) / 2);
      iStack_34 = (int2)(((int4)*(int2 *)(iVar21 + 0x116) + (int4)*(int2 *)(iVar21 + 0x10c)) / 2);
      iStack_ae = iStack_36 - iVar3;
      iStack_b0 = iStack_38 - iVar2;
      iStack_ac = iStack_34 - iVar4;
      *(int2 *)(iVar21 + 0x2c) = *(int2 *)(iVar21 + 0x2c) + iStack_b0;
      *(int2 *)(iVar21 + 0x2e) = *(int2 *)(iVar21 + 0x2e) + iStack_ae;
      *(int2 *)(iVar21 + 0x30) = *(int2 *)(iVar21 + 0x30) + iStack_ac;
      *(int2 *)(iVar21 + 0x1bc) = *(int2 *)(iVar21 + 0x1bc) + iStack_b0;
      *(int2 *)(iVar21 + 0x1be) = *(int2 *)(iVar21 + 0x1be) + iStack_ae;
      *(int2 *)(iVar21 + 0x1c0) = *(int2 *)(iVar21 + 0x1c0) + iStack_ac;
      *(int2 *)(iVar21 + 0x1c6) = *(int2 *)(iVar21 + 0x1c6) + iStack_b0;
      *(int2 *)(iVar21 + 0x1c8) = *(int2 *)(iVar21 + 0x1c8) + iStack_ae;
      *(int2 *)(iVar21 + 0x1ca) = *(int2 *)(iVar21 + 0x1ca) + iStack_ac;
      *(int2 *)(iVar21 + 0x1d0) = *(int2 *)(iVar21 + 0x1d0) + iStack_b0;
      *(int2 *)(iVar21 + 0x1d2) = *(int2 *)(iVar21 + 0x1d2) + iStack_ae;
      a1_01 = (int2 *)(iVar21 + 0x194);
      *(int2 *)(iVar21 + 0x1d4) = *(int2 *)(iVar21 + 0x1d4) + iStack_ac;
      *(int2 *)(iVar21 + 0x1da) = *(int2 *)(iVar21 + 0x1da) + iStack_b0;
      *(int2 *)(iVar21 + 0x1dc) = *(int2 *)(iVar21 + 0x1dc) + iStack_ae;
      *(int2 *)(iVar21 + 0x1de) = *(int2 *)(iVar21 + 0x1de) + iStack_ac;
      *(int2 *)(iVar21 + 0x1e4) = *(int2 *)(iVar21 + 0x1e4) + iStack_b0;
      *(int2 *)(iVar21 + 0x1e6) = *(int2 *)(iVar21 + 0x1e6) + iStack_ae;
      *(int2 *)(iVar21 + 0x1e8) = *(int2 *)(iVar21 + 0x1e8) + iStack_ac;
      *(int2 *)(iVar21 + 0x1ee) = *(int2 *)(iVar21 + 0x1ee) + iStack_b0;
      *(int2 *)(iVar21 + 0x1f0) = *(int2 *)(iVar21 + 0x1f0) + iStack_ae;
      *(int2 *)(iVar21 + 0x1f2) = *(int2 *)(iVar21 + 0x1f2) + iStack_ac;
      piStack_a4 = (int2 *)(iVar21 + 0x18a);
      iVar20 = *a1_01;
      iVar16 = *piStack_a4;
      piVar1 = (int2 *)(iVar21 + 0x28e);
      iStack_44 = (int2)(((int4)iVar20 + (int4)iVar16) / 2);
      iStack_42 = (int2)(((int4)*(int2 *)(iVar21 + 0x196) + (int4)*(int2 *)(iVar21 + 0x18c)) / 2);
      iStack_40 = (int2)(((int4)*(int2 *)(iVar21 + 0x198) + (int4)*(int2 *)(iVar21 + 0x18e)) / 2);
      iStack_6c = *piVar1 - *(int2 *)(iVar21 + 0x1b2);
      iStack_6a = *(int2 *)(iVar21 + 0x290) - *(int2 *)(iVar21 + 0x1b4);
      iStack_68 = *(int2 *)(iVar21 + 0x292) - *(int2 *)(iVar21 + 0x1b6);
      iStack_54 = *(int2 *)(iVar21 + 0x90) - *piVar1;
      iStack_52 = *(int2 *)(iVar21 + 0x92) - *(int2 *)(iVar21 + 0x290);
      iStack_50 = *(int2 *)(iVar21 + 0x94) - *(int2 *)(iVar21 + 0x292);
      iStack_60 = *a1_01 - *(int2 *)(iVar21 + 0x90);
      iStack_5e = *(int2 *)(iVar21 + 0x196) - *(int2 *)(iVar21 + 0x92);
      iStack_5c = *(int2 *)(iVar21 + 0x198) - *(int2 *)(iVar21 + 0x94);
      iStack_b4 = (int4)iStack_6c;
      iStack_9c = (int4)iStack_68;
      iStack_a0 = (int4)iStack_6a;
      iVar17 = (int4)SQRT((float10)iStack_b4 * (float10)iStack_b4 +
                          (float10)iStack_9c * (float10)iStack_9c +
                          (float10)iStack_a0 * (float10)iStack_a0);
      iVar19 = (int4)SQRT((float10)(int4)iStack_54 * (float10)(int4)iStack_54 +
                          (float10)(int4)iStack_50 * (float10)(int4)iStack_50 +
                          (float10)(int4)iStack_52 * (float10)(int4)iStack_52);
      iVar5 = (int4)SQRT((float10)(int4)iStack_60 * (float10)(int4)iStack_60 +
                         (float10)(int4)iStack_5c * (float10)(int4)iStack_5c +
                         (float10)(int4)iStack_5e * (float10)(int4)iStack_5e);
      iVar15 = iVar17 + iStack_2c;
      if (iVar17 != 0) {
        iStack_6c = (int2)((iVar15 * iStack_b4) / iVar17);
        iStack_6a = (int2)((iVar15 * iStack_a0) / iVar17);
        iStack_68 = (int2)((iVar15 * iStack_9c) / iVar17);
      }
      sub_45e900((int4)&iStack_54,iVar19 + a2,iVar19);
      sub_45e900((int4)&iStack_60,iVar5 + a2,iVar5);
      sub_45e7d0((int4)piVar1,iVar21 + 0x1b2,(int4)&iStack_6c);
      sub_45e7d0(iVar21 + 0x90,(int4)piVar1,(int4)&iStack_54);
      sub_45e7d0((int4)a1_01,iVar21 + 0x90,(int4)&iStack_60);
      iStack_b4 = iVar21 + 0x1a8;
      iVar15 = iVar21 + 0x284;
      sub_45e800((int4)&iStack_6c,iVar15,iStack_b4);
      iVar21 = iVar21 + 0x86;
      sub_45e800((int4)&iStack_54,iVar21,iVar15);
      sub_45e800((int4)&iStack_60,(int4)piStack_a4,iVar21);
      iVar17 = (int4)SQRT((float10)(int4)iStack_6c * (float10)(int4)iStack_6c +
                          (float10)(int4)iStack_68 * (float10)(int4)iStack_68 +
                          (float10)(int4)iStack_6a * (float10)(int4)iStack_6a);
      iVar19 = sub_45e8b0((int4)&iStack_54);
      iVar5 = sub_45e8b0((int4)&iStack_60);
      sub_45e900((int4)&iStack_6c,iVar17 + iStack_2c,iVar17);
      sub_45e900((int4)&iStack_54,iVar19 + a2,iVar19);
      sub_45e900((int4)&iStack_60,iVar5 + a2,iVar5);
      sub_45e7d0(iVar15,iStack_b4,(int4)&iStack_6c);
      sub_45e7d0(iVar21,iVar15,(int4)&iStack_54);
      piVar1 = piStack_a4;
      sub_45e7d0((int4)piStack_a4,iVar21,(int4)&iStack_60);
      sub_45e860((int4)&iStack_38,(int4)a1_01,(int4)piVar1);
      sub_45e800((int4)axStack_c0,(int4)&iStack_38,(int4)&iStack_44);
      sub_45e7a0((int4)a1_00,10,(int4)axStack_c0);
      sub_45e7a0((int4)a1_00,0xb,(int4)axStack_c0);
      sub_45e7a0((int4)a1_00,8,(int4)axStack_c0);
      sub_45e7a0((int4)a1_00,9,(int4)axStack_c0);
      sub_45e7a0((int4)a1_00,0xf,(int4)axStack_c0);
      sub_45e7a0((int4)a1_00,0x1c,(int4)axStack_c0);
      sub_45e7a0((int4)a1_00,0xe,(int4)axStack_c0);
      sub_45e7a0((int4)a1_00,0x1b,(int4)axStack_c0);
      sub_45e7a0((int4)a1_00,0x18,(int4)axStack_c0);
      sub_45e7a0((int4)a1_00,0x1d,(int4)axStack_c0);
      sub_45e7a0((int4)a1_00,7,(int4)axStack_c0);
      sub_45e7a0((int4)a1_00,0x28,(int4)axStack_c0);
      sub_45e7a0((int4)a1_00,0x1f,(int4)axStack_c0);
      sub_45e7a0((int4)a1_00,0x1e,(int4)axStack_c0);
      sub_45e7a0((int4)a1_00,0x37,(int4)axStack_c0);
      sub_45e7a0((int4)a1_00,0x38,(int4)axStack_c0);
      sub_45e7a0((int4)a1_00,0x24,(int4)axStack_c0);
      sub_45e7a0((int4)a1_00,0x25,(int4)axStack_c0);
      sub_45e7a0((int4)a1_00,6,(int4)axStack_c0);
      sub_45e7a0((int4)a1_00,4,(int4)axStack_c0);
      sub_45e7a0((int4)a1_00,5,(int4)axStack_c0);
      sub_45e7a0((int4)a1_00,0x39,(int4)axStack_c0);
      sub_45e7a0((int4)a1_00,0x3a,(int4)axStack_c0);
      sub_45e7a0((int4)a1_00,0x3b,(int4)axStack_c0);
      sub_45e7a0((int4)a1_00,0x3c,(int4)axStack_c0);
      sub_45e7a0((int4)a1_00,0x3d,(int4)axStack_c0);
      sub_45e7a0((int4)a1_00,0x3e,(int4)axStack_c0);
      sub_45e7a0((int4)a1_00,0x41,(int4)axStack_c0);
      sub_45e7a0((int4)a1_00,0x41,(int4)axStack_c0);
      sub_45e860((int4)axStack_c,(int4)axStack_c0,(int4)&iStack_b0);
      sub_45e7a0((int4)a1_00,2,(int4)axStack_c);
      piStack_48 = piStack_48 + 1;
      iStack_28 = iStack_28 + -1;
    } while (iStack_28 != 0);
    iStack_28 = 0;
    iVar15 = iStack_14;
  }
  XMemory__XUnlock(*(int4 **)(iVar15 + 0x496 + a1 * 4));
  return;
}
#undef axStack_c0
#undef iStack_b4
#undef iStack_b0
#undef iStack_ae
#undef iStack_ac
#undef piStack_a4
#undef iStack_a0
#undef iStack_9c
#undef iStack_98
#undef iStack_94
#undef iStack_92
#undef iStack_90
#undef iStack_88
#undef iStack_86
#undef iStack_84
#undef iStack_7c
#undef iStack_78
#undef iStack_74
#undef iStack_70
#undef iStack_6c
#undef iStack_6a
#undef iStack_68
#undef iStack_60
#undef iStack_5e
#undef iStack_5c
#undef iStack_54
#undef iStack_52
#undef iStack_50
#undef piStack_48
#undef iStack_44
#undef iStack_42
#undef iStack_40
#undef iStack_38
#undef iStack_36
#undef iStack_34
#undef iStack_2c
#undef iStack_28
#undef iStack_24
#undef iStack_1c
#undef iStack_14
#undef iStack_10
#undef axStack_c

/* 45d8c0 */
extern int4 __thiscall XMemory__XLock(int4 *this, bool a1, bool a2);
extern void __thiscall XMemory__XUnlock(int4 *this);
extern int4 __cdecl sub_45e830(int4 a1, int4 a2);
extern int4 __cdecl sub_45e7a0(int4 a1, int4 a2, int4 a3);
void __thiscall XBallzData__CatzExtendBody(int4 *this, int4 a1, int4 a2);
#define iStack_18 (*(int4 *)(_stk+0))
#define iStack_c (*(int2 *)(_stk+12))
#define iStack_a (*(int2 *)(_stk+14))
#define iStack_8 (*(int2 *)(_stk+16))
void __thiscall XBallzData__CatzExtendBody(int4 *this, int4 a1, int4 a2)

{
  char _stk[24] __attribute__((aligned(4)));

  int4 iVar1;
  int4 iVar2;
  int4 *piVar3;
  int4 iVar4;
  int4 iVar5;
  int4 iVar6;
  float10 fVar7;
  float10 fVar8;
  float10 fVar9;




  
  iVar1 = *(int4 *)(this[0x59] + 4);
  iVar4 = 0;
  iStack_18 = (int4)*(int2 *)(iVar1 + 0xae + a1 * 2);
  if (a1 != 0) {
    iVar4 = (int4)*(int2 *)(iVar1 + 0xac + a1 * 2);
    iStack_18 = iStack_18 - iVar4;
  }
  iVar2 = XMemory__XLock(*(int4 **)(iVar1 + 0x496 + a1 * 4),false,false);
  if (0 < iStack_18) {
    piVar3 = (int4 *)(iVar1 + 0xc66 + iVar4 * 4);
    iVar4 = -a2;
    do {
      iVar5 = *piVar3 + iVar2;
      iStack_c = *(int2 *)(iVar5 + 0x4a) - *(int2 *)(iVar5 + 0x2c);
      iStack_a = *(int2 *)(iVar5 + 0x4c) - *(int2 *)(iVar5 + 0x2e);
      iStack_8 = *(int2 *)(iVar5 + 0x4e) - *(int2 *)(iVar5 + 0x30);
      fVar7 = (float10)(int4)iStack_8;
      fVar8 = (float10)(int4)iStack_a;
      fVar9 = (float10)(int4)iStack_c;
      iVar6 = (int4)SQRT(fVar7 * fVar7 + fVar8 * fVar8 + fVar9 * fVar9);
      if (iVar6 != 0) {
        iStack_c = (int2)((iStack_c * iVar4) / iVar6);
        iStack_a = (int2)((iStack_a * iVar4) / iVar6);
        iStack_8 = (int2)((iStack_8 * iVar4) / iVar6);
      }
      *(int2 *)(iVar5 + 0x2c) = *(int2 *)(iVar5 + 0x2c) + iStack_c;
      *(int2 *)(iVar5 + 0x2e) = *(int2 *)(iVar5 + 0x2e) + iStack_a;
      iVar6 = iVar5 + 0xe;
      *(int2 *)(iVar5 + 0x30) = *(int2 *)(iVar5 + 0x30) + iStack_8;
      *(int2 *)(iVar5 + 0x1bc) = *(int2 *)(iVar5 + 0x1bc) + iStack_c;
      *(int2 *)(iVar5 + 0x1be) = *(int2 *)(iVar5 + 0x1be) + iStack_a;
      *(int2 *)(iVar5 + 0x1c0) = *(int2 *)(iVar5 + 0x1c0) + iStack_8;
      *(int2 *)(iVar5 + 0x1c6) = *(int2 *)(iVar5 + 0x1c6) + iStack_c;
      *(int2 *)(iVar5 + 0x1c8) = *(int2 *)(iVar5 + 0x1c8) + iStack_a;
      *(int2 *)(iVar5 + 0x1ca) = *(int2 *)(iVar5 + 0x1ca) + iStack_8;
      *(int2 *)(iVar5 + 0x1d0) = *(int2 *)(iVar5 + 0x1d0) + iStack_c;
      *(int2 *)(iVar5 + 0x1d2) = *(int2 *)(iVar5 + 0x1d2) + iStack_a;
      *(int2 *)(iVar5 + 0x1d4) = *(int2 *)(iVar5 + 0x1d4) + iStack_8;
      *(int2 *)(iVar5 + 0x1da) = *(int2 *)(iVar5 + 0x1da) + iStack_c;
      *(int2 *)(iVar5 + 0x1dc) = *(int2 *)(iVar5 + 0x1dc) + iStack_a;
      *(int2 *)(iVar5 + 0x1de) = *(int2 *)(iVar5 + 0x1de) + iStack_8;
      *(int2 *)(iVar5 + 0x1e4) = *(int2 *)(iVar5 + 0x1e4) + iStack_c;
      *(int2 *)(iVar5 + 0x1e6) = *(int2 *)(iVar5 + 0x1e6) + iStack_a;
      *(int2 *)(iVar5 + 0x1e8) = *(int2 *)(iVar5 + 0x1e8) + iStack_8;
      *(int2 *)(iVar5 + 0x1ee) = *(int2 *)(iVar5 + 0x1ee) + iStack_c;
      *(int2 *)(iVar5 + 0x1f0) = *(int2 *)(iVar5 + 0x1f0) + iStack_a;
      *(int2 *)(iVar5 + 0x1f2) = *(int2 *)(iVar5 + 0x1f2) + iStack_8;
      *(int2 *)(iVar5 + 0x112) = *(int2 *)(iVar5 + 0x112) + iStack_c;
      *(int2 *)(iVar5 + 0x114) = *(int2 *)(iVar5 + 0x114) + iStack_a;
      *(int2 *)(iVar5 + 0x116) = *(int2 *)(iVar5 + 0x116) + iStack_8;
      sub_45e7a0(iVar6,0x19,(int4)&iStack_c);
      sub_45e7a0(iVar6,0x21,(int4)&iStack_c);
      sub_45e7a0(iVar6,0x20,(int4)&iStack_c);
      sub_45e7a0(iVar6,1,(int4)&iStack_c);
      sub_45e7a0(iVar6,0,(int4)&iStack_c);
      sub_45e7a0(iVar6,0x2a,(int4)&iStack_c);
      sub_45e7a0(iVar6,0x29,(int4)&iStack_c);
      sub_45e7a0(iVar6,0x34,(int4)&iStack_c);
      sub_45e7a0(iVar6,0x35,(int4)&iStack_c);
      sub_45e7a0(iVar6,0x36,(int4)&iStack_c);
      sub_45e7a0(iVar6,0x31,(int4)&iStack_c);
      sub_45e7a0(iVar6,0x32,(int4)&iStack_c);
      sub_45e7a0(iVar6,0x33,(int4)&iStack_c);
      sub_45e7a0(iVar6,0x22,(int4)&iStack_c);
      sub_45e7a0(iVar6,0x23,(int4)&iStack_c);
      sub_45e830((int4)&iStack_c,2);
      sub_45e7a0(iVar6,2,(int4)&iStack_c);
      piVar3 = piVar3 + 1;
      iStack_18 = iStack_18 + -1;
    } while (iStack_18 != 0);
  }
  XMemory__XUnlock(*(int4 **)(iVar1 + 0x496 + a1 * 4));
  return;
}
#undef iStack_18
#undef iStack_c
#undef iStack_a
#undef iStack_8

/* 45dc00 */
extern int4 __thiscall XMemory__XLock(int4 *this, bool a1, bool a2);
extern void __thiscall XMemory__XUnlock(int4 *this);
extern int4 __cdecl sub_45e7a0(int4 a1, int4 a2, int4 a3);
void __thiscall XBallzData__CatzExtendFace(int4 *this, int4 a1, int4 a2);
#define iStack_18 (*(int4 *)(_stk+0))
#define iStack_c (*(int2 *)(_stk+12))
#define iStack_a (*(int2 *)(_stk+14))
#define iStack_8 (*(int2 *)(_stk+16))
void __thiscall XBallzData__CatzExtendFace(int4 *this, int4 a1, int4 a2)

{
  char _stk[24] __attribute__((aligned(4)));

  int4 iVar1;
  int4 iVar2;
  int4 *piVar3;
  int4 iVar4;
  int4 iVar5;
  int4 iVar6;
  float10 fVar7;
  float10 fVar8;
  float10 fVar9;




  
  iVar1 = *(int4 *)(this[0x59] + 4);
  iVar4 = 0;
  iStack_18 = (int4)*(int2 *)(iVar1 + 0xae + a1 * 2);
  if (a1 != 0) {
    iVar4 = (int4)*(int2 *)(iVar1 + 0xac + a1 * 2);
    iStack_18 = iStack_18 - iVar4;
  }
  iVar2 = XMemory__XLock(*(int4 **)(iVar1 + 0x496 + a1 * 4),false,false);
  if (0 < iStack_18) {
    piVar3 = (int4 *)(iVar1 + 0xc66 + iVar4 * 4);
    iVar4 = -a2;
    do {
      iVar5 = *piVar3 + iVar2;
      iStack_c = *(int2 *)(iVar5 + 0x130) - *(int2 *)(iVar5 + 0x180);
      iStack_a = *(int2 *)(iVar5 + 0x132) - *(int2 *)(iVar5 + 0x182);
      iStack_8 = *(int2 *)(iVar5 + 0x134) - *(int2 *)(iVar5 + 0x184);
      fVar7 = (float10)(int4)iStack_8;
      fVar8 = (float10)(int4)iStack_a;
      fVar9 = (float10)(int4)iStack_c;
      iVar6 = (int4)SQRT(fVar7 * fVar7 + fVar8 * fVar8 + fVar9 * fVar9);
      if (iVar6 != 0) {
        iStack_c = (int2)((iStack_c * iVar4) / iVar6);
        iStack_a = (int2)((iStack_a * iVar4) / iVar6);
        iStack_8 = (int2)((iStack_8 * iVar4) / iVar6);
      }
      *(int2 *)(iVar5 + 0x180) = *(int2 *)(iVar5 + 0x180) + iStack_c;
      *(int2 *)(iVar5 + 0x182) = *(int2 *)(iVar5 + 0x182) + iStack_a;
      iVar6 = iVar5 + 0xe;
      *(int2 *)(iVar5 + 0x184) = *(int2 *)(iVar5 + 0x184) + iStack_8;
      *(int2 *)(iVar5 + 0x19e) = *(int2 *)(iVar5 + 0x19e) + iStack_c;
      *(int2 *)(iVar5 + 0x1a0) = *(int2 *)(iVar5 + 0x1a0) + iStack_a;
      *(int2 *)(iVar5 + 0x1a2) = *(int2 *)(iVar5 + 0x1a2) + iStack_8;
      *(int2 *)(iVar5 + 0x54) = *(int2 *)(iVar5 + 0x54) + iStack_c;
      *(int2 *)(iVar5 + 0x56) = *(int2 *)(iVar5 + 0x56) + iStack_a;
      *(int2 *)(iVar5 + 0x58) = *(int2 *)(iVar5 + 0x58) + iStack_8;
      *(int2 *)(iVar5 + 0x144) = *(int2 *)(iVar5 + 0x144) + iStack_c;
      *(int2 *)(iVar5 + 0x146) = *(int2 *)(iVar5 + 0x146) + iStack_a;
      *(int2 *)(iVar5 + 0x148) = *(int2 *)(iVar5 + 0x148) + iStack_8;
      *(int2 *)(iVar5 + 0x13a) = *(int2 *)(iVar5 + 0x13a) + iStack_c;
      *(int2 *)(iVar5 + 0x13c) = *(int2 *)(iVar5 + 0x13c) + iStack_a;
      *(int2 *)(iVar5 + 0x13e) = *(int2 *)(iVar5 + 0x13e) + iStack_8;
      *(int2 *)(iVar5 + 0x234) = *(int2 *)(iVar5 + 0x234) + iStack_c;
      *(int2 *)(iVar5 + 0x236) = *(int2 *)(iVar5 + 0x236) + iStack_a;
      *(int2 *)(iVar5 + 0x238) = *(int2 *)(iVar5 + 0x238) + iStack_8;
      *(int2 *)(iVar5 + 0x23e) = *(int2 *)(iVar5 + 0x23e) + iStack_c;
      *(int2 *)(iVar5 + 0x240) = *(int2 *)(iVar5 + 0x240) + iStack_a;
      *(int2 *)(iVar5 + 0x242) = *(int2 *)(iVar5 + 0x242) + iStack_8;
      sub_45e7a0(iVar6,4,(int4)&iStack_c);
      sub_45e7a0(iVar6,5,(int4)&iStack_c);
      sub_45e7a0(iVar6,0x39,(int4)&iStack_c);
      sub_45e7a0(iVar6,0x3a,(int4)&iStack_c);
      sub_45e7a0(iVar6,0x3b,(int4)&iStack_c);
      sub_45e7a0(iVar6,0x3c,(int4)&iStack_c);
      sub_45e7a0(iVar6,0x3d,(int4)&iStack_c);
      sub_45e7a0(iVar6,0x3e,(int4)&iStack_c);
      sub_45e7a0(iVar6,0x41,(int4)&iStack_c);
      sub_45e7a0(iVar6,0x41,(int4)&iStack_c);
      piVar3 = piVar3 + 1;
      iStack_18 = iStack_18 + -1;
    } while (iStack_18 != 0);
  }
  XMemory__XUnlock(*(int4 **)(iVar1 + 0x496 + a1 * 4));
  return;
}
#undef iStack_18
#undef iStack_c
#undef iStack_a
#undef iStack_8

/* 45ded0 */
extern int4 __thiscall XMemory__XLock(int4 *this, bool a1, bool a2);
extern void __thiscall XMemory__XUnlock(int4 *this);
void __thiscall XBallzData__CatzEnlargeHead(int4 *this, int4 a1, int4 a2);
#define iStack_14 (*(int4 *)(_stk+0))
#define piStack_10 (*(int4 **)(_stk+4))
#define iStack_c (*(int4 *)(_stk+8))
void __thiscall XBallzData__CatzEnlargeHead(int4 *this, int4 a1, int4 a2)

{
  char _stk[20] __attribute__((aligned(4)));

  int4 iVar1;
  int4 iVar2;
  int4 iVar3;
  int4 iVar4;
  int4 iVar5;



  
  iVar5 = 0;
  iVar1 = *(int4 *)(this[0x59] + 4);
  iVar3 = a2 - *(int4 *)(*(int4 *)(this[3] + 0x184) + 0x118f0);
  iStack_c = (int4)*(int2 *)(iVar1 + 0xae + a1 * 2);
  if (a1 != 0) {
    iVar5 = (int4)*(int2 *)(iVar1 + 0xac + a1 * 2);
    iStack_c = iStack_c - iVar5;
  }
  iVar2 = XMemory__XLock(*(int4 **)(iVar1 + 0x496 + a1 * 4),false,false);
  if (0 < iStack_c) {
    piStack_10 = (int4 *)(iVar1 + 0xc66 + iVar5 * 4);
    do {
      iVar4 = 0;
      iVar5 = iVar2 + *piStack_10;
      iStack_14 = 0;
      if (0 < this[0x54]) {
        a2 = 0x74;
        do {
          if (*(char *)(*(int4 *)(*(int4 *)(this[3] + 0x184) + a2) * 8 + A(0x5aaa9c)) != '\0') {
            *(int2 *)(iVar4 + 0xe + iVar5) =
                 (int2)((((int4)*(int2 *)(iVar4 + 0xe + iVar5) - (int4)*(int2 *)(iVar5 + 0xfe)) *
                        iVar3) / 100) + *(int2 *)(iVar5 + 0xfe);
            *(int2 *)(iVar4 + 0x10 + iVar5) =
                 (int2)((((int4)*(int2 *)(iVar4 + 0x10 + iVar5) - (int4)*(int2 *)(iVar5 + 0x100)) *
                        iVar3) / 100) + *(int2 *)(iVar5 + 0x100);
            *(int2 *)(iVar4 + 0x12 + iVar5) =
                 (int2)((((int4)*(int2 *)(iVar4 + 0x12 + iVar5) - (int4)*(int2 *)(iVar5 + 0x102)) *
                        iVar3) / 100) + *(int2 *)(iVar5 + 0x102);
          }
          a2 = a2 + 4;
          iStack_14 = iStack_14 + 1;
          iVar4 = iVar4 + 10;
        } while (iStack_14 < this[0x54]);
      }
      piStack_10 = piStack_10 + 1;
      iStack_c = iStack_c + -1;
    } while (iStack_c != 0);
  }
  XMemory__XUnlock(*(int4 **)(iVar1 + 0x496 + a1 * 4));
  return;
}
#undef iStack_14
#undef piStack_10
#undef iStack_c

/* 45e070 */
extern int4 __thiscall XMemory__XLock(int4 *this, bool a1, bool a2);
extern void __thiscall XMemory__XUnlock(int4 *this);
void __thiscall XBallzData__CatzExtendEars(int4 *this, int4 a1, int4 a2);
void __thiscall XBallzData__CatzExtendEars(int4 *this, int4 a1, int4 a2)

{
  int4 iVar1;
  int4 iVar2;
  int4 *piVar3;
  int4 iVar4;
  int4 iVar5;
  
  iVar1 = *(int4 *)(this[0x59] + 4);
  iVar5 = 0;
  iVar4 = (int4)*(int2 *)(iVar1 + 0xae + a1 * 2);
  if (a1 != 0) {
    iVar5 = (int4)*(int2 *)(iVar1 + 0xac + a1 * 2);
    iVar4 = iVar4 - iVar5;
  }
  iVar2 = XMemory__XLock(*(int4 **)(iVar1 + 0x496 + a1 * 4),false,false);
  if (0 < iVar4) {
    piVar3 = (int4 *)(iVar1 + 0xc66 + iVar5 * 4);
    do {
      iVar5 = *piVar3 + iVar2;
      *(int2 *)(iVar5 + 0x68) =
           (int2)((((int4)*(int2 *)(iVar5 + 0x68) - (int4)*(int2 *)(iVar5 + 0xfe)) * a2) / 100) +
           *(int2 *)(iVar5 + 0xfe);
      *(int2 *)(iVar5 + 0x6a) =
           (int2)((((int4)*(int2 *)(iVar5 + 0x6a) - (int4)*(int2 *)(iVar5 + 0x100)) * a2) / 100) +
           *(int2 *)(iVar5 + 0x100);
      *(int2 *)(iVar5 + 0x6c) =
           (int2)((((int4)*(int2 *)(iVar5 + 0x6c) - (int4)*(int2 *)(iVar5 + 0x102)) * a2) / 100) +
           *(int2 *)(iVar5 + 0x102);
      *(int2 *)(iVar5 + 0x7c) =
           (int2)((((int4)*(int2 *)(iVar5 + 0x7c) - (int4)*(int2 *)(iVar5 + 0xfe)) * a2) / 100) +
           *(int2 *)(iVar5 + 0xfe);
      *(int2 *)(iVar5 + 0x7e) =
           (int2)((((int4)*(int2 *)(iVar5 + 0x7e) - (int4)*(int2 *)(iVar5 + 0x100)) * a2) / 100) +
           *(int2 *)(iVar5 + 0x100);
      *(int2 *)(iVar5 + 0x80) =
           (int2)((((int4)*(int2 *)(iVar5 + 0x80) - (int4)*(int2 *)(iVar5 + 0x102)) * a2) / 100) +
           *(int2 *)(iVar5 + 0x102);
      piVar3 = piVar3 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  XMemory__XUnlock(*(int4 **)(iVar1 + 0x496 + a1 * 4));
  return;
}

/* 45e200 */
extern int4 __thiscall XMemory__XLock(int4 *this, bool a1, bool a2);
extern void __thiscall XMemory__XUnlock(int4 *this);
extern int4 __cdecl sub_45e6c0(int4 a1, int4 a2, int4 a3, int4 a4);
void __thiscall XBallzData__CatzEnlargeFeet(int4 *this, int4 a1, int4 a2);
void __thiscall XBallzData__CatzEnlargeFeet(int4 *this, int4 a1, int4 a2)

{
  int4 iVar1;
  int4 iVar2;
  int4 iVar3;
  int4 iVar4;
  int4 *piVar5;
  int4 a4;
  
  iVar1 = *(int4 *)(this[0x59] + 4);
  iVar4 = (int4)*(int2 *)(iVar1 + 0xae + a1 * 2);
  a4 = a2 - *(int4 *)(*(int4 *)(this[3] + 0x184) + 0x118f8);
  a2 = 0;
  if (a1 != 0) {
    a2 = (int4)*(int2 *)(iVar1 + 0xac + a1 * 2);
    iVar4 = iVar4 - a2;
  }
  iVar2 = XMemory__XLock(*(int4 **)(iVar1 + 0x496 + a1 * 4),false,false);
  if (0 < iVar4) {
    piVar5 = (int4 *)(iVar1 + 0xc66 + a2 * 4);
    a2 = iVar4;
    do {
      iVar3 = *piVar5 + iVar2;
      iVar4 = iVar3 + 0xe;
      *(int2 *)(iVar3 + 0xcc) =
           (int2)((((int4)*(int2 *)(iVar3 + 0xcc) - (int4)*(int2 *)(iVar3 + 0xf4)) * a4) / 100) +
           *(int2 *)(iVar3 + 0xf4);
      *(int2 *)(iVar3 + 0xce) =
           (int2)((((int4)*(int2 *)(iVar3 + 0xce) - (int4)*(int2 *)(iVar3 + 0xf6)) * a4) / 100) +
           *(int2 *)(iVar3 + 0xf6);
      *(int2 *)(iVar3 + 0xd0) =
           (int2)((((int4)*(int2 *)(iVar3 + 0xd0) - (int4)*(int2 *)(iVar3 + 0xf8)) * a4) / 100) +
           *(int2 *)(iVar3 + 0xf8);
      *(int2 *)(iVar3 + 0xd6) =
           (int2)((((int4)*(int2 *)(iVar3 + 0xd6) - (int4)*(int2 *)(iVar3 + 0xf4)) * a4) / 100) +
           *(int2 *)(iVar3 + 0xf4);
      *(int2 *)(iVar3 + 0xd8) =
           (int2)((((int4)*(int2 *)(iVar3 + 0xd8) - (int4)*(int2 *)(iVar3 + 0xf6)) * a4) / 100) +
           *(int2 *)(iVar3 + 0xf6);
      *(int2 *)(iVar3 + 0xda) =
           (int2)((((int4)*(int2 *)(iVar3 + 0xda) - (int4)*(int2 *)(iVar3 + 0xf8)) * a4) / 100) +
           *(int2 *)(iVar3 + 0xf8);
      *(int2 *)(iVar3 + 0xe0) =
           (int2)((((int4)*(int2 *)(iVar3 + 0xe0) - (int4)*(int2 *)(iVar3 + 0xf4)) * a4) / 100) +
           *(int2 *)(iVar3 + 0xf4);
      *(int2 *)(iVar3 + 0xe2) =
           (int2)((((int4)*(int2 *)(iVar3 + 0xe2) - (int4)*(int2 *)(iVar3 + 0xf6)) * a4) / 100) +
           *(int2 *)(iVar3 + 0xf6);
      *(int2 *)(iVar3 + 0xe4) =
           (int2)((((int4)*(int2 *)(iVar3 + 0xe4) - (int4)*(int2 *)(iVar3 + 0xf8)) * a4) / 100) +
           *(int2 *)(iVar3 + 0xf8);
      *(int2 *)(iVar3 + 0xae) =
           (int2)((((int4)*(int2 *)(iVar3 + 0xae) - (int4)*(int2 *)(iVar3 + 0xea)) * a4) / 100) +
           *(int2 *)(iVar3 + 0xea);
      *(int2 *)(iVar3 + 0xb0) =
           (int2)((((int4)*(int2 *)(iVar3 + 0xb0) - (int4)*(int2 *)(iVar3 + 0xec)) * a4) / 100) +
           *(int2 *)(iVar3 + 0xec);
      *(int2 *)(iVar3 + 0xb2) =
           (int2)((((int4)*(int2 *)(iVar3 + 0xb2) - (int4)*(int2 *)(iVar3 + 0xee)) * a4) / 100) +
           *(int2 *)(iVar3 + 0xee);
      *(int2 *)(iVar3 + 0xb8) =
           (int2)((((int4)*(int2 *)(iVar3 + 0xb8) - (int4)*(int2 *)(iVar3 + 0xea)) * a4) / 100) +
           *(int2 *)(iVar3 + 0xea);
      *(int2 *)(iVar3 + 0xba) =
           (int2)((((int4)*(int2 *)(iVar3 + 0xba) - (int4)*(int2 *)(iVar3 + 0xec)) * a4) / 100) +
           *(int2 *)(iVar3 + 0xec);
      *(int2 *)(iVar3 + 0xbc) =
           (int2)((((int4)*(int2 *)(iVar3 + 0xbc) - (int4)*(int2 *)(iVar3 + 0xee)) * a4) / 100) +
           *(int2 *)(iVar3 + 0xee);
      sub_45e6c0(iVar4,0x16,0x12,a4);
      sub_45e6c0(iVar4,0x2a,0x34,a4);
      sub_45e6c0(iVar4,0x2a,0x35,a4);
      sub_45e6c0(iVar4,0x2a,0x36,a4);
      sub_45e6c0(iVar4,0x29,0x31,a4);
      sub_45e6c0(iVar4,0x29,0x32,a4);
      sub_45e6c0(iVar4,0x29,0x33,a4);
      piVar5 = piVar5 + 1;
      a2 = a2 + -1;
    } while (a2 != 0);
  }
  XMemory__XUnlock(*(int4 **)(iVar1 + 0x496 + a1 * 4));
  return;
}

/* 4606c0 */
extern void __thiscall XBallzData__DogzEnlargeHead(int4 *this, int4 a1, int4 a2);
extern void __thiscall XBallzData__DogzExtendFace(int4 *this, int4 a1, int4 a2);
extern void __thiscall XBallzData__DogzExtendEars(int4 *this, int4 a1, int4 a2);
extern void __thiscall XBallzData__DogzEnlargeFeet(int4 *this, int4 a1, int4 a2);
extern void __thiscall XBallzData__ProjectBallz(int4 *this, int4 a1);
extern void __thiscall XBallzData__DogzUpdateAlignmentList(int4 *this, int4 a1);
extern void __thiscall XBallzData__DogzExtendBody(int4 *this, int4 a1, int4 a2);
extern void __thiscall XBallzData__DogzExtendLegLength(int4 *this, int4 a1, int4 a2, int4 a3);
extern void __thiscall XBallzData__MoveBallz(int4 *this, int4 a1);
void __thiscall XBallzData__DogzModifyRawBallzData(int4 *this, int4 a1);
void __thiscall XBallzData__DogzModifyRawBallzData(int4 *this, int4 a1)

{
  int4 iVar1;
  
  XBallzData__DogzUpdateAlignmentList(this,a1);
  iVar1 = *(int4 *)(*(int4 *)(this[3] + 0x184) + 0x118d8);
  if (iVar1 != 0) {
    XBallzData__DogzExtendBody(this,a1,iVar1);
  }
  iVar1 = *(int4 *)(this[3] + 0x184);
  if ((*(int4 *)(iVar1 + 0x118e4) != 0) || (*(int4 *)(iVar1 + 0x118e8) != 0)) {
    XBallzData__DogzExtendLegLength(this,a1,*(int4 *)(iVar1 + 0x118e4),*(int4 *)(iVar1 + 0x118e8));
  }
  iVar1 = *(int4 *)(*(int4 *)(this[3] + 0x184) + 0x118dc);
  if (iVar1 != 0) {
    XBallzData__DogzExtendFace(this,a1,iVar1);
  }
  iVar1 = *(int4 *)(*(int4 *)(this[3] + 0x184) + 0x118ec);
  if (iVar1 != 100) {
    XBallzData__DogzEnlargeHead(this,a1,iVar1);
  }
  iVar1 = *(int4 *)(*(int4 *)(this[3] + 0x184) + 0x118e0);
  if (iVar1 != 100) {
    XBallzData__DogzExtendEars(this,a1,iVar1);
  }
  iVar1 = *(int4 *)(*(int4 *)(this[3] + 0x184) + 0x118f4);
  if (iVar1 != 100) {
    XBallzData__DogzEnlargeFeet(this,a1,iVar1);
  }
  if (0 < *(int4 *)(*(int4 *)(this[3] + 0x184) + 0x12904)) {
    XBallzData__MoveBallz(this,a1);
  }
  if (0 < *(int4 *)(*(int4 *)(this[3] + 0x184) + 0x1b26c)) {
    XBallzData__ProjectBallz(this,a1);
  }
  return;
}

/* 4607d0 */
extern int4 __thiscall XMemory__XLock(int4 *this, bool a1, bool a2);
extern void __thiscall XMemory__XUnlock(int4 *this);
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam005a9570 (*(float8 *)A(0x5a9570))
#define fRam005a9578 (*(float8 *)A(0x5a9578))
#define fRam006632d0 (*(float8 *)A(0x6632d0))
void __thiscall XBallzData__DogzUpdateAlignmentList(int4 *this, int4 a1);
#define iStack_14 (*(int4 *)(_stk+0))
void __thiscall XBallzData__DogzUpdateAlignmentList(int4 *this, int4 a1)

{
  char _stk[20] __attribute__((aligned(4)));

  int4 iVar1;
  int4 iVar2;
  int4 iVar3;
  int4 iVar4;
  int4 *piVar5;
  int4 iVar6;
  int4 iVar7;
  float10 fVar8;

  
  iVar1 = *(int4 *)(this[0x59] + 4);
  iVar7 = 0;
  iStack_14 = (int4)*(int2 *)(iVar1 + 0xae + a1 * 2);
  if (a1 != 0) {
    iVar7 = (int4)*(int2 *)(iVar1 + 0xac + a1 * 2);
    iStack_14 = iStack_14 - iVar7;
  }
  iVar2 = XMemory__XLock(*(int4 **)(iVar1 + 0x496 + a1 * 4),false,false);
  if (0 < iStack_14) {
    iVar7 = iVar7 * 4;
    piVar5 = (int4 *)(iVar7 + 0xc66 + iVar1);
    do {
      iVar3 = *piVar5 + iVar2;
      iVar6 = (int4)*(int2 *)(iVar3 + 0x1f8) - (int4)*(int2 *)(iVar3 + 0x22a);
      iVar3 = (int4)*(int2 *)(iVar3 + 0x1fc) - (int4)*(int2 *)(iVar3 + 0x22e);
      if ((iVar6 == 0) && (iVar3 == 0)) {
        *(xunknown4 *)(iVar7 + this[0x51]) = 9999;
      }
      else {
        fVar8 = F8(fpatan((float10)iVar3,(float10)iVar6));
        fVar8 = (fVar8 * (float10)fRam005a7678) / (float10)fRam006632d0;
        if (fVar8 <= (float10)fRam005a9578) {
          if ((float10)fRam005a9578 <= fVar8) {
            iVar4 = 0;
          }
          else {
            iVar4 = (int4)fVar8;
            if ((float10)fRam005a9570 <= (float10)iVar4 - fVar8) {
              iVar4 = iVar4 + -1;
            }
          }
        }
        else {
          iVar4 = (int4)fVar8;
          if ((float10)fRam005a9570 <= fVar8 - (float10)iVar4) {
            iVar4 = iVar4 + 1;
          }
        }
        *(int4 *)(iVar7 + this[0x51]) = iVar4;
      }
      if (iVar3 * iVar3 + iVar6 * iVar6 < 500) {
        *(xunknown4 *)(iVar7 + this[0x51]) = 9999;
      }
      iVar7 = iVar7 + 4;
      piVar5 = piVar5 + 1;
      iStack_14 = iStack_14 + -1;
    } while (iStack_14 != 0);
  }
  XMemory__XUnlock(*(int4 **)(iVar1 + 0x496 + a1 * 4));
  return;
}
#undef fRam005a7678
#undef fRam005a9570
#undef fRam005a9578
#undef fRam006632d0
#undef iStack_14

/* 460970 */
extern int4 __cdecl sub_45e800(int4 a1, int4 a2, int4 a3);
extern int4 __cdecl sub_45e900(int4 a1, int4 a2, int4 a3);
extern int4 __cdecl sub_45e860(int4 a1, int4 a2, int4 a3);
extern int4 __cdecl sub_45e760(int4 a1, int4 a2, int4 a3);
extern int4 __cdecl sub_45e7d0(int4 a1, int4 a2, int4 a3);
extern int4 __cdecl sub_45e8b0(int4 a1);
void __thiscall XBallzData__DogzExtendLegLength_460970(int4 *this, int4 *a1, int4 a2, int4 a3);
#define axStack_b8 (*(xunknown1 (*) [12])(_stk+0))
#define iStack_ac (*(int4 *)(_stk+12))
#define iStack_a8 (*(int4 *)(_stk+16))
#define iStack_a4 (*(int2 *)(_stk+20))
#define iStack_a2 (*(int2 *)(_stk+22))
#define iStack_a0 (*(int2 *)(_stk+24))
#define iStack_98 (*(int4 *)(_stk+32))
#define iStack_94 (*(int4 *)(_stk+36))
#define iStack_90 (*(int4 *)(_stk+40))
#define iStack_8c (*(int4 *)(_stk+44))
#define iStack_88 (*(int4 *)(_stk+48))
#define iStack_84 (*(int4 *)(_stk+52))
#define iStack_80 (*(int4 *)(_stk+56))
#define iStack_7c (*(int4 *)(_stk+60))
#define iStack_78 (*(int2 *)(_stk+64))
#define iStack_76 (*(int2 *)(_stk+66))
#define iStack_74 (*(int2 *)(_stk+68))
#define iStack_6c (*(int2 *)(_stk+76))
#define iStack_6a (*(int2 *)(_stk+78))
#define iStack_68 (*(int2 *)(_stk+80))
#define iStack_60 (*(int4 *)(_stk+88))
#define iStack_5c (*(int4 *)(_stk+92))
#define iStack_58 (*(int2 *)(_stk+96))
#define iStack_56 (*(int2 *)(_stk+98))
#define iStack_54 (*(int2 *)(_stk+100))
#define iStack_4c (*(int2 *)(_stk+108))
#define iStack_4a (*(int2 *)(_stk+110))
#define iStack_48 (*(int2 *)(_stk+112))
#define iStack_40 (*(int4 *)(_stk+120))
#define iStack_3c (*(int2 *)(_stk+124))
#define iStack_3a (*(int2 *)(_stk+126))
#define iStack_38 (*(int2 *)(_stk+128))
#define iStack_30 (*(int2 *)(_stk+136))
#define iStack_2e (*(int2 *)(_stk+138))
#define iStack_2c (*(int2 *)(_stk+140))
#define iStack_22 (*(int2 *)(_stk+150))
#define iStack_20 (*(int2 *)(_stk+152))
#define iStack_18 (*(int2 *)(_stk+160))
#define iStack_16 (*(int2 *)(_stk+162))
#define iStack_14 (*(int2 *)(_stk+164))
#define axStack_c (*(xunknown1 (*) [12])(_stk+172))
void __thiscall XBallzData__DogzExtendLegLength_460970(int4 *this, int4 *a1, int4 a2, int4 a3)

{
  char _stk[184] __attribute__((aligned(4)));

  int4 *a1_00;
  int2 *piVar1;
  int2 iVar2;
  int2 iVar3;
  int2 iVar4;
  int4 iVar5;
  int4 iVar6;
  int4 iVar7;
  int4 iVar8;
  int4 iVar9;
  int4 iVar10;
  int4 iVar11;
  int4 iVar12;
  int4 iVar13;
  int4 iVar14;
  int2 iVar15;
  int4 iVar16;
  int4 iVar17;
  int4 iVar18;
  int4 iVar19;
  int2 iVar20;
  int2 iVar21;
  int2 iVar22;
  float10 fVar23;









































  
  iStack_40 = a2 / 5;
  iVar8 = a1[0x151];
  a1_00 = a1 + 0x151;
  iVar2 = (int2)(((int4)*(int2 *)(iVar8 + 0xbe) + (int4)*(int2 *)(iVar8 + 0x1ae)) / 2);
  iStack_30 = iVar2;
  iVar3 = (int2)(((int4)*(int2 *)(iVar8 + 0x1b0) + (int4)*(int2 *)(iVar8 + 0xc0)) / 2);
  iStack_2e = iVar3;
  iVar4 = (int2)(((int4)*(int2 *)(iVar8 + 0x1b2) + (int4)*(int2 *)(iVar8 + 0xc2)) / 2);
  iStack_2c = iVar4;
  iStack_74 = *(int2 *)(iVar8 + 0xf4) - *(int2 *)(iVar8 + 0x16c);
  iVar15 = *(int2 *)(iVar8 + 0xf0);
  iVar21 = *(int2 *)(iVar8 + 0xf2);
  iVar20 = *(int2 *)(iVar8 + 0x1ae);
  iStack_6c = *(int2 *)(iVar8 + 400) - *(int2 *)(iVar8 + 0xf0);
  iVar22 = *(int2 *)(iVar8 + 0x1b0);
  iStack_78 = iVar15 - *(int2 *)(iVar8 + 0x168);
  iStack_76 = iVar21 - *(int2 *)(iVar8 + 0x16a);
  iStack_6a = *(int2 *)(iVar8 + 0x192) - *(int2 *)(iVar8 + 0xf2);
  iVar20 = iVar20 - *(int2 *)(iVar8 + 400);
  iVar22 = iVar22 - *(int2 *)(iVar8 + 0x192);
  iStack_68 = *(int2 *)(iVar8 + 0x194) - *(int2 *)(iVar8 + 0xf4);
  iVar11 = (int4)iStack_76;
  iVar15 = *(int2 *)(iVar8 + 0x1b2) - *(int2 *)(iVar8 + 0x194);
  iStack_7c = iVar11;
  iStack_20 = iVar15;
  iVar16 = (int4)iStack_78;
  iVar5 = (int4)iStack_74;
  iStack_5c = iVar16;
  iStack_80 = iVar5;
  iVar9 = (int4)SQRT((float10)iVar16 * (float10)iVar16 +
                     (float10)iVar5 * (float10)iVar5 + (float10)iVar11 * (float10)iVar11);
  iVar17 = (int4)iStack_6c;
  iVar12 = (int4)iStack_6a;
  iStack_a8 = iVar9;
  iStack_94 = iVar17;
  iVar6 = (int4)iStack_68;
  iStack_90 = iVar6;
  iStack_84 = iVar12;
  iVar10 = (int4)SQRT((float10)iVar17 * (float10)iVar17 +
                      (float10)iVar6 * (float10)iVar6 + (float10)iVar12 * (float10)iVar12);
  iVar18 = (int4)iVar20;
  iStack_ac = iVar10;
  iStack_8c = iVar18;
  iVar7 = (int4)iVar15;
  iVar13 = (int4)iVar22;
  iStack_98 = iVar7;
  iStack_88 = iVar13;
  iVar14 = (int4)SQRT((float10)iVar18 * (float10)iVar18 +
                      (float10)iVar7 * (float10)iVar7 + (float10)iVar13 * (float10)iVar13);
  iVar19 = a3 / 5 + iVar9;
  iStack_60 = iVar14;
  iStack_a8 = iVar19;
  if (iVar9 != 0) {
    iStack_78 = (int2)((iVar16 * iVar19) / iVar9);
    iStack_76 = (int2)((iVar11 * iVar19) / iVar9);
    iStack_74 = (int2)((iVar5 * iVar19) / iVar9);
  }
  iVar5 = iVar10 + a3;
  iStack_ac = iVar5;
  if (iVar10 != 0) {
    iStack_6c = (int2)((iVar17 * iVar5) / iVar10);
    iStack_6a = (int2)((iVar12 * iVar5) / iVar10);
    iStack_68 = (int2)((iVar6 * iVar5) / iVar10);
  }
  iVar5 = a3 + iVar14;
  if (iVar14 != 0) {
    iVar20 = (int2)((iVar18 * iVar5) / iVar14);
    iVar22 = (int2)((iVar13 * iVar5) / iVar14);
    iVar15 = (int2)((iVar7 * iVar5) / iVar14);
  }
  *(int2 *)(iVar8 + 0xf0) = *(int2 *)(iVar8 + 0x168) + iStack_78;
  *(int2 *)(iVar8 + 0xf2) = *(int2 *)(iVar8 + 0x16a) + iStack_76;
  *(int2 *)(iVar8 + 0xf4) = *(int2 *)(iVar8 + 0x16c) + iStack_74;
  iVar8 = *a1_00;
  *(int2 *)(iVar8 + 400) = *(int2 *)(iVar8 + 0xf0) + iStack_6c;
  *(int2 *)(iVar8 + 0x192) = *(int2 *)(iVar8 + 0xf2) + iStack_6a;
  *(int2 *)(iVar8 + 0x194) = *(int2 *)(iVar8 + 0xf4) + iStack_68;
  iVar8 = *a1_00;
  *(int2 *)(iVar8 + 0x1ae) = *(int2 *)(iVar8 + 400) + iVar20;
  *(int2 *)(iVar8 + 0x1b0) = *(int2 *)(iVar8 + 0x192) + iVar22;
  *(int2 *)(iVar8 + 0x1b2) = *(int2 *)(iVar8 + 0x194) + iVar15;
  piVar1 = (int2 *)*a1_00;
  iStack_74 = piVar1[2] - piVar1[0x3e];
  iStack_78 = *piVar1 - piVar1[0x3c];
  iVar15 = piVar1[1];
  iVar21 = piVar1[0x50];
  iStack_6a = piVar1[0x51] - piVar1[1];
  iStack_76 = iVar15 - piVar1[0x3d];
  iVar15 = piVar1[0x5f];
  iStack_68 = piVar1[0x52] - piVar1[2];
  iVar21 = iVar21 - *piVar1;
  iStack_5c = (int4)iStack_78;
  iStack_22 = piVar1[0x60] - piVar1[0x51];
  iStack_20 = piVar1[0x61] - piVar1[0x52];
  iVar15 = iVar15 - piVar1[0x50];
  iVar8 = (int4)iStack_76;
  iStack_7c = iVar8;
  iVar11 = (int4)iStack_74;
  iStack_80 = iVar11;
  iVar5 = (int4)SQRT((float10)iStack_5c * (float10)iStack_5c +
                     (float10)iVar11 * (float10)iVar11 + (float10)iVar8 * (float10)iVar8);
  iVar7 = (int4)iVar21;
  iStack_94 = iVar7;
  iStack_a8 = iVar5;
  iVar12 = (int4)iStack_68;
  iVar9 = (int4)iStack_6a;
  iStack_90 = iVar12;
  iStack_84 = iVar9;
  iVar6 = (int4)SQRT((float10)iVar7 * (float10)iVar7 +
                     (float10)iVar12 * (float10)iVar12 + (float10)iVar9 * (float10)iVar9);
  iVar13 = (int4)iStack_20;
  iVar14 = (int4)iVar15;
  iStack_ac = iVar6;
  iStack_8c = iVar14;
  iVar10 = (int4)iStack_22;
  iStack_98 = iVar13;
  iStack_88 = iVar10;
  iStack_60 = (int4)SQRT((float10)iVar14 * (float10)iVar14 +
                         (float10)iVar13 * (float10)iVar13 + (float10)iVar10 * (float10)iVar10);
  iVar16 = a3 / 5 + iVar5;
  if (iVar5 != 0) {
    iStack_78 = (int2)((iStack_5c * iVar16) / iVar5);
    iStack_76 = (int2)((iVar8 * iVar16) / iVar5);
    iStack_74 = (int2)((iVar11 * iVar16) / iVar5);
  }
  iVar8 = iVar6 + a3;
  if (iVar6 != 0) {
    iVar21 = (int2)((iVar7 * iVar8) / iVar6);
    iStack_6a = (int2)((iVar9 * iVar8) / iVar6);
    iStack_68 = (int2)((iVar12 * iVar8) / iVar6);
  }
  iVar8 = a3 + iStack_60;
  if (iStack_60 == 0) {
    iVar20 = iStack_20;
  }
  else {
    iVar15 = (int2)((iVar14 * iVar8) / iStack_60);
    iStack_22 = (int2)((iVar10 * iVar8) / iStack_60);
    iVar20 = (int2)((iVar13 * iVar8) / iStack_60);
  }
  *piVar1 = piVar1[0x3c] + iStack_78;
  piVar1[1] = piVar1[0x3d] + iStack_76;
  piVar1[2] = piVar1[0x3e] + iStack_74;
  piVar1 = (int2 *)*a1_00;
  piVar1[0x50] = iVar21 + *piVar1;
  piVar1[0x51] = piVar1[1] + iStack_6a;
  piVar1[0x52] = piVar1[2] + iStack_68;
  iVar8 = *a1_00;
  *(int2 *)(iVar8 + 0xbe) = *(int2 *)(iVar8 + 0xa0) + iVar15;
  *(int2 *)(iVar8 + 0xc0) = *(int2 *)(iVar8 + 0xa2) + iStack_22;
  *(int2 *)(iVar8 + 0xc2) = *(int2 *)(iVar8 + 0xa4) + iVar20;
  iVar8 = *a1_00;
  iStack_18 = (int2)(((int4)*(int2 *)(iVar8 + 0x1ae) + (int4)*(int2 *)(iVar8 + 0xbe)) / 2);
  iStack_16 = (int2)(((int4)*(int2 *)(iVar8 + 0x1b0) + (int4)*(int2 *)(iVar8 + 0xc0)) / 2);
  iStack_14 = (int2)(((int4)*(int2 *)(iVar8 + 0x1b2) + (int4)*(int2 *)(iVar8 + 0xc2)) / 2);
  iStack_a4 = iStack_18 - iVar2;
  iStack_a2 = iStack_16 - iVar3;
  iStack_a0 = iStack_14 - iVar4;
  iVar8 = *a1_00;
  *(int2 *)(iVar8 + 0x1ea) = *(int2 *)(iVar8 + 0x1ea) + iStack_a4;
  *(int2 *)(*a1_00 + 0x1ec) = *(int2 *)(*a1_00 + 0x1ec) + iStack_a2;
  *(int2 *)(*a1_00 + 0x1ee) = *(int2 *)(*a1_00 + 0x1ee) + iStack_a0;
  *(int2 *)(*a1_00 + 0x23a) = *(int2 *)(*a1_00 + 0x23a) + iStack_a4;
  *(int2 *)(*a1_00 + 0x23c) = *(int2 *)(*a1_00 + 0x23c) + iStack_a2;
  *(int2 *)(*a1_00 + 0x23e) = *(int2 *)(*a1_00 + 0x23e) + iStack_a0;
  *(int2 *)(*a1_00 + 0x244) = *(int2 *)(*a1_00 + 0x244) + iStack_a4;
  *(int2 *)(*a1_00 + 0x246) = *(int2 *)(*a1_00 + 0x246) + iStack_a2;
  *(int2 *)(*a1_00 + 0x248) = *(int2 *)(*a1_00 + 0x248) + iStack_a0;
  *(int2 *)(*a1_00 + 0x24e) = *(int2 *)(*a1_00 + 0x24e) + iStack_a4;
  *(int2 *)(*a1_00 + 0x250) = *(int2 *)(*a1_00 + 0x250) + iStack_a2;
  *(int2 *)(*a1_00 + 0x252) = *(int2 *)(*a1_00 + 0x252) + iStack_a0;
  *(int2 *)(*a1_00 + 600) = *(int2 *)(*a1_00 + 600) + iStack_a4;
  *(int2 *)(*a1_00 + 0x25a) = *(int2 *)(*a1_00 + 0x25a) + iStack_a2;
  *(int2 *)(*a1_00 + 0x25c) = *(int2 *)(*a1_00 + 0x25c) + iStack_a0;
  *(int2 *)(*a1_00 + 0x262) = *(int2 *)(*a1_00 + 0x262) + iStack_a4;
  *(int2 *)(*a1_00 + 0x264) = *(int2 *)(*a1_00 + 0x264) + iStack_a2;
  *(int2 *)(*a1_00 + 0x266) = *(int2 *)(*a1_00 + 0x266) + iStack_a0;
  *(int2 *)(*a1_00 + 0x26c) = *(int2 *)(*a1_00 + 0x26c) + iStack_a4;
  *(int2 *)(*a1_00 + 0x26e) = *(int2 *)(*a1_00 + 0x26e) + iStack_a2;
  *(int2 *)(*a1_00 + 0x270) = *(int2 *)(*a1_00 + 0x270) + iStack_a0;
  iVar8 = *a1_00;
  piVar1 = (int2 *)(iVar8 + 0x1d6);
  iStack_30 = (int2)(((int4)*(int2 *)(iVar8 + 0x1a4) + (int4)*(int2 *)(iVar8 + 0xb4)) / 2);
  iStack_2e = (int2)(((int4)*(int2 *)(iVar8 + 0x1a6) + (int4)*(int2 *)(iVar8 + 0xb6)) / 2);
  iStack_2c = (int2)(((int4)*(int2 *)(iVar8 + 0x1a8) + (int4)*(int2 *)(iVar8 + 0xb8)) / 2);
  iStack_3c = *piVar1 - *(int2 *)(iVar8 + 0x172);
  iStack_3a = *(int2 *)(iVar8 + 0x1d8) - *(int2 *)(iVar8 + 0x174);
  iStack_38 = *(int2 *)(iVar8 + 0x1da) - *(int2 *)(iVar8 + 0x176);
  iStack_58 = *(int2 *)(iVar8 + 0x136) - *piVar1;
  iStack_56 = *(int2 *)(iVar8 + 0x138) - *(int2 *)(iVar8 + 0x1d8);
  iStack_54 = *(int2 *)(iVar8 + 0x13a) - *(int2 *)(iVar8 + 0x1da);
  iStack_4c = *(int2 *)(iVar8 + 0x1a4) - *(int2 *)(iVar8 + 0x136);
  fVar23 = (float10)(int4)iStack_3c;
  iStack_4a = *(int2 *)(iVar8 + 0x1a6) - *(int2 *)(iVar8 + 0x138);
  iStack_ac = (int4)iStack_3a;
  iStack_48 = *(int2 *)(iVar8 + 0x1a8) - *(int2 *)(iVar8 + 0x13a);
  iStack_a8 = (int4)iStack_38;
  iStack_80 = (int4)SQRT(fVar23 * fVar23 +
                         (float10)iStack_a8 * (float10)iStack_a8 +
                         (float10)iStack_ac * (float10)iStack_ac);
  iStack_88 = (int4)iStack_56;
  iStack_98 = (int4)iStack_58;
  iStack_8c = (int4)iStack_54;
  iStack_7c = (int4)SQRT((float10)iStack_8c * (float10)iStack_8c +
                         (float10)iStack_88 * (float10)iStack_88 +
                         (float10)iStack_98 * (float10)iStack_98);
  iStack_84 = (int4)iStack_4a;
  iStack_90 = (int4)iStack_4c;
  iStack_94 = (int4)iStack_48;
  iVar5 = (int4)SQRT((float10)iStack_94 * (float10)iStack_94 +
                     (float10)iStack_84 * (float10)iStack_84 +
                     (float10)iStack_90 * (float10)iStack_90);
  if (iStack_80 != 0) {
    iStack_3c = (int2)(((iStack_40 + iStack_80) * (int4)iStack_3c) / iStack_80);
    iStack_3a = (int2)(((iStack_80 + iStack_40) * iStack_ac) / iStack_80);
    iStack_38 = (int2)(((iStack_40 + iStack_80) * iStack_a8) / iStack_80);
  }
  iVar9 = iStack_7c + a2;
  if (iStack_7c != 0) {
    iStack_58 = (int2)((iVar9 * iStack_98) / iStack_7c);
    iStack_56 = (int2)((iVar9 * iStack_88) / iStack_7c);
    iStack_54 = (int2)((iVar9 * iStack_8c) / iStack_7c);
  }
  iVar9 = a2 + iVar5;
  if (iVar5 != 0) {
    iStack_4c = (int2)((iVar9 * iStack_90) / iVar5);
    iStack_4a = (int2)((iVar9 * iStack_84) / iVar5);
    iStack_48 = (int2)((iVar9 * iStack_94) / iVar5);
  }
  sub_45e7d0((int4)piVar1,iVar8 + 0x172,(int4)&iStack_3c);
  sub_45e7d0(*a1_00 + 0x136,*a1_00 + 0x1d6,(int4)&iStack_58);
  sub_45e7d0(*a1_00 + 0x1a4,*a1_00 + 0x136,(int4)&iStack_4c);
  sub_45e800((int4)&iStack_3c,*a1_00 + 0xe6,*a1_00 + 0x82);
  sub_45e800((int4)&iStack_58,*a1_00 + 0x46,*a1_00 + 0xe6);
  sub_45e800((int4)&iStack_4c,*a1_00 + 0xb4,*a1_00 + 0x46);
  iVar8 = sub_45e8b0((int4)&iStack_3c);
  iVar5 = sub_45e8b0((int4)&iStack_58);
  iVar9 = sub_45e8b0((int4)&iStack_4c);
  sub_45e900((int4)&iStack_3c,iVar8 + iStack_40,iVar8);
  sub_45e900((int4)&iStack_58,iVar5 + a2,iVar5);
  sub_45e900((int4)&iStack_4c,iVar9 + a2,iVar9);
  sub_45e7d0(*a1_00 + 0xe6,*a1_00 + 0x82,(int4)&iStack_3c);
  sub_45e7d0(*a1_00 + 0x46,*a1_00 + 0xe6,(int4)&iStack_58);
  sub_45e7d0(*a1_00 + 0xb4,*a1_00 + 0x46,(int4)&iStack_4c);
  sub_45e860((int4)&iStack_18,*a1_00 + 0x1a4,*a1_00 + 0xb4);
  sub_45e800((int4)axStack_b8,(int4)&iStack_18,(int4)&iStack_30);
  sub_45e860((int4)axStack_c,(int4)axStack_b8,(int4)&iStack_a4);
  sub_45e760((int4)a1_00,0x30,(int4)axStack_c);
  sub_45e760((int4)a1_00,1,(int4)axStack_b8);
  sub_45e760((int4)a1_00,2,(int4)axStack_b8);
  sub_45e760((int4)a1_00,3,(int4)axStack_b8);
  sub_45e760((int4)a1_00,0x19,(int4)axStack_b8);
  sub_45e760((int4)a1_00,0x1a,(int4)axStack_b8);
  sub_45e760((int4)a1_00,0x1b,(int4)axStack_b8);
  sub_45e760((int4)a1_00,4,(int4)axStack_b8);
  sub_45e760((int4)a1_00,5,(int4)axStack_b8);
  sub_45e760((int4)a1_00,6,(int4)axStack_b8);
  sub_45e760((int4)a1_00,0x1c,(int4)axStack_b8);
  sub_45e760((int4)a1_00,0x1d,(int4)axStack_b8);
  sub_45e760((int4)a1_00,0x1e,(int4)axStack_b8);
  sub_45e760((int4)a1_00,0x20,(int4)axStack_b8);
  sub_45e760((int4)a1_00,0x26,(int4)axStack_b8);
  sub_45e760((int4)a1_00,8,(int4)axStack_b8);
  sub_45e760((int4)a1_00,0xe,(int4)axStack_b8);
  sub_45e760((int4)a1_00,0x34,(int4)axStack_b8);
  sub_45e760((int4)a1_00,0x35,(int4)axStack_b8);
  sub_45e760((int4)a1_00,0x33,(int4)axStack_b8);
  sub_45e760((int4)a1_00,0x38,(int4)axStack_b8);
  sub_45e760((int4)a1_00,0x27,(int4)axStack_b8);
  sub_45e760((int4)a1_00,0xf,(int4)axStack_b8);
  sub_45e760((int4)a1_00,0x3f,(int4)axStack_b8);
  sub_45e760((int4)a1_00,0x40,(int4)axStack_b8);
  sub_45e760((int4)a1_00,0x36,(int4)axStack_b8);
  sub_45e760((int4)a1_00,0x37,(int4)axStack_b8);
  sub_45e760((int4)a1_00,0x32,(int4)axStack_b8);
  sub_45e760((int4)a1_00,0x11,(int4)axStack_b8);
  sub_45e760((int4)a1_00,0x29,(int4)axStack_b8);
  sub_45e760((int4)a1_00,0x41,(int4)axStack_b8);
  sub_45e760((int4)a1_00,0x41,(int4)axStack_b8);
  return;
}
#undef axStack_b8
#undef iStack_ac
#undef iStack_a8
#undef iStack_a4
#undef iStack_a2
#undef iStack_a0
#undef iStack_98
#undef iStack_94
#undef iStack_90
#undef iStack_8c
#undef iStack_88
#undef iStack_84
#undef iStack_80
#undef iStack_7c
#undef iStack_78
#undef iStack_76
#undef iStack_74
#undef iStack_6c
#undef iStack_6a
#undef iStack_68
#undef iStack_60
#undef iStack_5c
#undef iStack_58
#undef iStack_56
#undef iStack_54
#undef iStack_4c
#undef iStack_4a
#undef iStack_48
#undef iStack_40
#undef iStack_3c
#undef iStack_3a
#undef iStack_38
#undef iStack_30
#undef iStack_2e
#undef iStack_2c
#undef iStack_22
#undef iStack_20
#undef iStack_18
#undef iStack_16
#undef iStack_14
#undef axStack_c

/* 4617b0 */
extern int4 __cdecl sub_45e900(int4 a1, int4 a2, int4 a3);
extern int4 __cdecl sub_45e800(int4 a1, int4 a2, int4 a3);
extern int4 __cdecl sub_45e860(int4 a1, int4 a2, int4 a3);
extern int4 __cdecl sub_45e7a0(int4 a1, int4 a2, int4 a3);
extern void __thiscall XMemory__XUnlock(int4 *this);
extern int4 __thiscall XMemory__XLock(int4 *this, bool a1, bool a2);
extern int4 __cdecl sub_45e8b0(int4 a1);
extern int4 __cdecl sub_45e7d0(int4 a1, int4 a2, int4 a3);
void __thiscall XBallzData__DogzExtendLegLength(int4 *this, int4 a1, int4 a2, int4 a3);
#define axStack_c0 (*(xunknown1 (*) [12])(_stk+0))
#define iStack_b4 (*(int4 *)(_stk+12))
#define iStack_b0 (*(int2 *)(_stk+16))
#define iStack_ae (*(int2 *)(_stk+18))
#define iStack_ac (*(int2 *)(_stk+20))
#define piStack_a4 (*(int2 **)(_stk+28))
#define iStack_a0 (*(int4 *)(_stk+32))
#define iStack_9c (*(int4 *)(_stk+36))
#define iStack_98 (*(int4 *)(_stk+40))
#define iStack_94 (*(int4 *)(_stk+44))
#define iStack_90 (*(int4 *)(_stk+48))
#define iStack_8c (*(int4 *)(_stk+52))
#define iStack_88 (*(int2 *)(_stk+56))
#define iStack_86 (*(int2 *)(_stk+58))
#define iStack_84 (*(int2 *)(_stk+60))
#define iStack_7c (*(int2 *)(_stk+68))
#define iStack_7a (*(int2 *)(_stk+70))
#define iStack_78 (*(int2 *)(_stk+72))
#define iStack_70 (*(int4 *)(_stk+80))
#define iStack_6c (*(int2 *)(_stk+84))
#define iStack_6a (*(int2 *)(_stk+86))
#define iStack_68 (*(int2 *)(_stk+88))
#define iStack_60 (*(int2 *)(_stk+96))
#define iStack_5e (*(int2 *)(_stk+98))
#define iStack_5c (*(int2 *)(_stk+100))
#define iStack_54 (*(int2 *)(_stk+108))
#define iStack_52 (*(int2 *)(_stk+110))
#define iStack_50 (*(int2 *)(_stk+112))
#define piStack_48 (*(int4 **)(_stk+120))
#define iStack_44 (*(int2 *)(_stk+124))
#define iStack_42 (*(int2 *)(_stk+126))
#define iStack_40 (*(int2 *)(_stk+128))
#define iStack_38 (*(int2 *)(_stk+136))
#define iStack_36 (*(int2 *)(_stk+138))
#define iStack_34 (*(int2 *)(_stk+140))
#define iStack_2c (*(int4 *)(_stk+148))
#define iStack_28 (*(int4 *)(_stk+152))
#define iStack_24 (*(int4 *)(_stk+156))
#define iStack_1c (*(int2 *)(_stk+164))
#define iStack_14 (*(int4 *)(_stk+172))
#define iStack_10 (*(int4 *)(_stk+176))
#define axStack_c (*(xunknown1 (*) [12])(_stk+180))
void __thiscall XBallzData__DogzExtendLegLength(int4 *this, int4 a1, int4 a2, int4 a3)

{
  char _stk[192] __attribute__((aligned(4)));

  int2 *a1_00;
  int2 *a1_01;
  int2 *piVar1;
  int2 iVar2;
  int2 iVar3;
  int2 iVar4;
  int4 iVar5;
  int4 iVar6;
  int4 iVar7;
  int4 iVar8;
  int4 iVar9;
  int2 iVar10;
  int4 iVar11;
  int4 iVar12;
  int4 iVar13;
  int4 iVar14;
  int4 iVar15;
  int2 iVar16;
  int4 iVar17;
  int2 iVar18;
  int4 iVar19;
  int2 iVar20;
  int4 iVar21;
  float10 fVar22;










































  
  iVar15 = *(int4 *)(this[0x59] + 4);
  iVar19 = 0;
  iVar17 = (int4)*(int2 *)(iVar15 + 0xae + a1 * 2);
  iStack_14 = iVar15;
  if (a1 != 0) {
    iVar19 = (int4)*(int2 *)(iVar15 + 0xac + a1 * 2);
    iVar17 = iVar17 - iVar19;
  }
  iStack_10 = XMemory__XLock(*(int4 **)(iVar15 + 0x496 + a1 * 4),false,false);
  iStack_24 = a3 / 5;
  iStack_2c = a2 / 5;
  if (0 < iVar17) {
    piStack_48 = (int4 *)(iVar15 + 0xc66 + iVar19 * 4);
    iStack_28 = iVar17;
    do {
      iVar21 = *piStack_48 + iStack_10;
      iVar2 = (int2)(((int4)*(int2 *)(iVar21 + 0x1bc) + (int4)*(int2 *)(iVar21 + 0xcc)) / 2);
      iStack_44 = iVar2;
      iVar3 = (int2)(((int4)*(int2 *)(iVar21 + 0x1be) + (int4)*(int2 *)(iVar21 + 0xce)) / 2);
      iStack_42 = iVar3;
      iVar4 = (int2)(((int4)*(int2 *)(iVar21 + 0x1c0) + (int4)*(int2 *)(iVar21 + 0xd0)) / 2);
      iStack_40 = iVar4;
      iStack_84 = *(int2 *)(iVar21 + 0x102) - *(int2 *)(iVar21 + 0x17a);
      iStack_86 = *(int2 *)(iVar21 + 0x100) - *(int2 *)(iVar21 + 0x178);
      iVar20 = *(int2 *)(iVar21 + 0xfe);
      iStack_7a = *(int2 *)(iVar21 + 0x1a0) - *(int2 *)(iVar21 + 0x100);
      iStack_88 = iVar20 - *(int2 *)(iVar21 + 0x176);
      iVar20 = *(int2 *)(iVar21 + 0x19e);
      iStack_78 = *(int2 *)(iVar21 + 0x1a2) - *(int2 *)(iVar21 + 0x102);
      iVar16 = *(int2 *)(iVar21 + 0x1bc);
      iVar6 = (int4)iStack_86;
      iVar10 = *(int2 *)(iVar21 + 0x1c0) - *(int2 *)(iVar21 + 0x1a2);
      piStack_a4 = (int2 *)iVar6;
      iVar18 = *(int2 *)(iVar21 + 0x1be);
      iVar20 = iVar20 - *(int2 *)(iVar21 + 0xfe);
      iStack_1c = iVar10;
      iVar16 = iVar16 - *(int2 *)(iVar21 + 0x19e);
      iVar11 = (int4)iStack_84;
      iStack_a0 = iVar11;
      iVar18 = iVar18 - *(int2 *)(iVar21 + 0x1a0);
      iVar12 = (int4)iStack_88;
      iStack_70 = iVar12;
      iVar17 = (int4)SQRT((float10)iVar11 * (float10)iVar11 +
                          (float10)iVar6 * (float10)iVar6 + (float10)iVar12 * (float10)iVar12);
      iVar7 = (int4)iStack_7a;
      iStack_90 = iVar7;
      iVar19 = (int4)iStack_78;
      iStack_9c = iVar19;
      iVar13 = (int4)iVar20;
      iStack_94 = iVar13;
      iVar5 = (int4)SQRT((float10)iVar19 * (float10)iVar19 +
                         (float10)iVar7 * (float10)iVar7 + (float10)iVar13 * (float10)iVar13);
      iVar8 = (int4)iVar18;
      iStack_b4 = iVar8;
      fVar22 = (float10)(int4)iVar10;
      iVar14 = (int4)iVar16;
      iStack_98 = iVar14;
      iVar9 = (int4)SQRT(fVar22 * fVar22 +
                         (float10)iVar8 * (float10)iVar8 + (float10)iVar14 * (float10)iVar14);
      iStack_8c = iVar9;
      iVar15 = iVar17 + iStack_24;
      if (iVar17 != 0) {
        iStack_88 = (int2)((iVar12 * iVar15) / iVar17);
        iStack_86 = (int2)((iVar6 * iVar15) / iVar17);
        iStack_84 = (int2)((iVar11 * iVar15) / iVar17);
      }
      iVar15 = a3 + iVar5;
      if (iVar5 != 0) {
        iVar20 = (int2)((iVar13 * iVar15) / iVar5);
        iStack_7a = (int2)((iVar7 * iVar15) / iVar5);
        iStack_78 = (int2)((iVar19 * iVar15) / iVar5);
      }
      iVar15 = a3 + iVar9;
      if (iVar9 != 0) {
        iVar16 = (int2)((iVar14 * iVar15) / iVar9);
        iVar18 = (int2)((iVar8 * iVar15) / iVar9);
        iVar10 = (int2)((iVar10 * iVar15) / iVar9);
      }
      *(int2 *)(iVar21 + 0xfe) = *(int2 *)(iVar21 + 0x176) + iStack_88;
      *(int2 *)(iVar21 + 0x100) = *(int2 *)(iVar21 + 0x178) + iStack_86;
      *(int2 *)(iVar21 + 0x102) = *(int2 *)(iVar21 + 0x17a) + iStack_84;
      iVar20 = iVar20 + *(int2 *)(iVar21 + 0xfe);
      *(int2 *)(iVar21 + 0x19e) = iVar20;
      *(int2 *)(iVar21 + 0x1a0) = *(int2 *)(iVar21 + 0x100) + iStack_7a;
      a1_00 = (int2 *)(iVar21 + 0xe);
      *(int2 *)(iVar21 + 0x1a2) = *(int2 *)(iVar21 + 0x102) + iStack_78;
      *(int2 *)(iVar21 + 0x1bc) = iVar20 + iVar16;
      *(int2 *)(iVar21 + 0x1be) = *(int2 *)(iVar21 + 0x1a0) + iVar18;
      *(int2 *)(iVar21 + 0x1c0) = *(int2 *)(iVar21 + 0x1a2) + iVar10;
      iStack_84 = *(int2 *)(iVar21 + 0x12) - *(int2 *)(iVar21 + 0x8a);
      iStack_86 = *(int2 *)(iVar21 + 0x10) - *(int2 *)(iVar21 + 0x88);
      iVar20 = *a1_00;
      iStack_7c = *(int2 *)(iVar21 + 0xae) - *a1_00;
      iStack_88 = iVar20 - *(int2 *)(iVar21 + 0x86);
      iVar20 = *(int2 *)(iVar21 + 0xcc);
      iStack_7a = *(int2 *)(iVar21 + 0xb0) - *(int2 *)(iVar21 + 0x10);
      iVar16 = *(int2 *)(iVar21 + 0xce);
      iVar9 = (int4)iStack_86;
      iStack_78 = *(int2 *)(iVar21 + 0xb2) - *(int2 *)(iVar21 + 0x12);
      piStack_a4 = (int2 *)iVar9;
      iVar20 = iVar20 - *(int2 *)(iVar21 + 0xae);
      iVar16 = iVar16 - *(int2 *)(iVar21 + 0xb0);
      iStack_1c = *(int2 *)(iVar21 + 0xd0) - *(int2 *)(iVar21 + 0xb2);
      iVar8 = (int4)iStack_84;
      iStack_a0 = iVar8;
      iStack_70 = (int4)iStack_88;
      iVar17 = (int4)SQRT((float10)iVar8 * (float10)iVar8 +
                          (float10)iVar9 * (float10)iVar9 + (float10)iStack_70 * (float10)iStack_70)
      ;
      iVar6 = (int4)iStack_7a;
      iStack_90 = iVar6;
      iVar19 = (int4)iStack_78;
      iStack_9c = iVar19;
      iVar11 = (int4)iStack_7c;
      iStack_94 = iVar11;
      iVar5 = (int4)SQRT((float10)iVar19 * (float10)iVar19 +
                         (float10)iVar6 * (float10)iVar6 + (float10)iVar11 * (float10)iVar11);
      iVar7 = (int4)iVar16;
      iStack_b4 = iVar7;
      fVar22 = (float10)(int4)iStack_1c;
      iVar12 = (int4)iVar20;
      iStack_98 = iVar12;
      iStack_8c = (int4)SQRT(fVar22 * fVar22 +
                             (float10)iVar7 * (float10)iVar7 + (float10)iVar12 * (float10)iVar12);
      iVar15 = iVar17 + iStack_24;
      if (iVar17 != 0) {
        iStack_88 = (int2)((iStack_70 * iVar15) / iVar17);
        iStack_86 = (int2)((iVar9 * iVar15) / iVar17);
        iStack_84 = (int2)((iVar8 * iVar15) / iVar17);
      }
      iVar15 = a3 + iVar5;
      if (iVar5 != 0) {
        iStack_7c = (int2)((iVar11 * iVar15) / iVar5);
        iStack_7a = (int2)((iVar6 * iVar15) / iVar5);
        iStack_78 = (int2)((iVar19 * iVar15) / iVar5);
      }
      iVar15 = a3 + iStack_8c;
      if (iStack_8c == 0) {
        iVar18 = iStack_1c;
      }
      else {
        iVar20 = (int2)((iVar12 * iVar15) / iStack_8c);
        iVar16 = (int2)((iVar7 * iVar15) / iStack_8c);
        iVar18 = (int2)((iStack_1c * iVar15) / iStack_8c);
      }
      *a1_00 = *(int2 *)(iVar21 + 0x86) + iStack_88;
      *(int2 *)(iVar21 + 0x10) = *(int2 *)(iVar21 + 0x88) + iStack_86;
      *(int2 *)(iVar21 + 0x12) = *(int2 *)(iVar21 + 0x8a) + iStack_84;
      *(int2 *)(iVar21 + 0xae) = *a1_00 + iStack_7c;
      *(int2 *)(iVar21 + 0xb0) = *(int2 *)(iVar21 + 0x10) + iStack_7a;
      *(int2 *)(iVar21 + 0xb2) = *(int2 *)(iVar21 + 0x12) + iStack_78;
      *(int2 *)(iVar21 + 0xcc) = *(int2 *)(iVar21 + 0xae) + iVar20;
      *(int2 *)(iVar21 + 0xce) = *(int2 *)(iVar21 + 0xb0) + iVar16;
      *(int2 *)(iVar21 + 0xd0) = *(int2 *)(iVar21 + 0xb2) + iVar18;
      iStack_38 = (int2)(((int4)*(int2 *)(iVar21 + 0x1bc) + (int4)*(int2 *)(iVar21 + 0xcc)) / 2);
      iStack_36 = (int2)(((int4)*(int2 *)(iVar21 + 0x1be) + (int4)*(int2 *)(iVar21 + 0xce)) / 2);
      iStack_34 = (int2)(((int4)*(int2 *)(iVar21 + 0x1c0) + (int4)*(int2 *)(iVar21 + 0xd0)) / 2);
      iStack_ae = iStack_36 - iVar3;
      iStack_b0 = iStack_38 - iVar2;
      iStack_ac = iStack_34 - iVar4;
      *(int2 *)(iVar21 + 0x1f8) = *(int2 *)(iVar21 + 0x1f8) + iStack_b0;
      *(int2 *)(iVar21 + 0x1fa) = *(int2 *)(iVar21 + 0x1fa) + iStack_ae;
      *(int2 *)(iVar21 + 0x1fc) = *(int2 *)(iVar21 + 0x1fc) + iStack_ac;
      *(int2 *)(iVar21 + 0x248) = *(int2 *)(iVar21 + 0x248) + iStack_b0;
      *(int2 *)(iVar21 + 0x24a) = *(int2 *)(iVar21 + 0x24a) + iStack_ae;
      *(int2 *)(iVar21 + 0x24c) = *(int2 *)(iVar21 + 0x24c) + iStack_ac;
      *(int2 *)(iVar21 + 0x252) = *(int2 *)(iVar21 + 0x252) + iStack_b0;
      *(int2 *)(iVar21 + 0x254) = *(int2 *)(iVar21 + 0x254) + iStack_ae;
      *(int2 *)(iVar21 + 0x256) = *(int2 *)(iVar21 + 0x256) + iStack_ac;
      *(int2 *)(iVar21 + 0x25c) = *(int2 *)(iVar21 + 0x25c) + iStack_b0;
      *(int2 *)(iVar21 + 0x25e) = *(int2 *)(iVar21 + 0x25e) + iStack_ae;
      a1_01 = (int2 *)(iVar21 + 0x1b2);
      *(int2 *)(iVar21 + 0x260) = *(int2 *)(iVar21 + 0x260) + iStack_ac;
      *(int2 *)(iVar21 + 0x266) = *(int2 *)(iVar21 + 0x266) + iStack_b0;
      *(int2 *)(iVar21 + 0x268) = *(int2 *)(iVar21 + 0x268) + iStack_ae;
      *(int2 *)(iVar21 + 0x26a) = *(int2 *)(iVar21 + 0x26a) + iStack_ac;
      *(int2 *)(iVar21 + 0x270) = *(int2 *)(iVar21 + 0x270) + iStack_b0;
      *(int2 *)(iVar21 + 0x272) = *(int2 *)(iVar21 + 0x272) + iStack_ae;
      *(int2 *)(iVar21 + 0x274) = *(int2 *)(iVar21 + 0x274) + iStack_ac;
      *(int2 *)(iVar21 + 0x27a) = *(int2 *)(iVar21 + 0x27a) + iStack_b0;
      *(int2 *)(iVar21 + 0x27c) = *(int2 *)(iVar21 + 0x27c) + iStack_ae;
      *(int2 *)(iVar21 + 0x27e) = *(int2 *)(iVar21 + 0x27e) + iStack_ac;
      piStack_a4 = (int2 *)(iVar21 + 0xc2);
      iVar20 = *a1_01;
      iVar16 = *piStack_a4;
      piVar1 = (int2 *)(iVar21 + 0x1e4);
      iStack_44 = (int2)(((int4)iVar20 + (int4)iVar16) / 2);
      iStack_42 = (int2)(((int4)*(int2 *)(iVar21 + 0x1b4) + (int4)*(int2 *)(iVar21 + 0xc4)) / 2);
      iStack_40 = (int2)(((int4)*(int2 *)(iVar21 + 0x1b6) + (int4)*(int2 *)(iVar21 + 0xc6)) / 2);
      iStack_54 = *piVar1 - *(int2 *)(iVar21 + 0x180);
      iStack_52 = *(int2 *)(iVar21 + 0x1e6) - *(int2 *)(iVar21 + 0x182);
      iStack_50 = *(int2 *)(iVar21 + 0x1e8) - *(int2 *)(iVar21 + 0x184);
      iStack_6c = *(int2 *)(iVar21 + 0x144) - *piVar1;
      iStack_6a = *(int2 *)(iVar21 + 0x146) - *(int2 *)(iVar21 + 0x1e6);
      iStack_68 = *(int2 *)(iVar21 + 0x148) - *(int2 *)(iVar21 + 0x1e8);
      iStack_60 = *a1_01 - *(int2 *)(iVar21 + 0x144);
      iStack_5e = *(int2 *)(iVar21 + 0x1b4) - *(int2 *)(iVar21 + 0x146);
      iStack_5c = *(int2 *)(iVar21 + 0x1b6) - *(int2 *)(iVar21 + 0x148);
      iStack_b4 = (int4)iStack_54;
      iStack_9c = (int4)iStack_50;
      iStack_98 = (int4)iStack_52;
      iVar17 = (int4)SQRT((float10)iStack_b4 * (float10)iStack_b4 +
                          (float10)iStack_9c * (float10)iStack_9c +
                          (float10)iStack_98 * (float10)iStack_98);
      iStack_90 = (int4)iStack_6c;
      iStack_94 = (int4)iStack_6a;
      iStack_a0 = (int4)iStack_68;
      iVar19 = (int4)SQRT((float10)iStack_90 * (float10)iStack_90 +
                          (float10)iStack_a0 * (float10)iStack_a0 +
                          (float10)iStack_94 * (float10)iStack_94);
      iVar5 = (int4)SQRT((float10)(int4)iStack_60 * (float10)(int4)iStack_60 +
                         (float10)(int4)iStack_5c * (float10)(int4)iStack_5c +
                         (float10)(int4)iStack_5e * (float10)(int4)iStack_5e);
      iVar15 = iVar17 + iStack_2c;
      if (iVar17 != 0) {
        iStack_54 = (int2)((iVar15 * iStack_b4) / iVar17);
        iStack_52 = (int2)((iVar15 * iStack_98) / iVar17);
        iStack_50 = (int2)((iVar15 * iStack_9c) / iVar17);
      }
      iVar15 = a2 + iVar19;
      if (iVar19 != 0) {
        iStack_6c = (int2)((iVar15 * iStack_90) / iVar19);
        iStack_6a = (int2)((iVar15 * iStack_94) / iVar19);
        iStack_68 = (int2)((iVar15 * iStack_a0) / iVar19);
      }
      sub_45e900((int4)&iStack_60,iVar5 + a2,iVar5);
      sub_45e7d0((int4)piVar1,iVar21 + 0x180,(int4)&iStack_54);
      sub_45e7d0(iVar21 + 0x144,(int4)piVar1,(int4)&iStack_6c);
      sub_45e7d0((int4)a1_01,iVar21 + 0x144,(int4)&iStack_60);
      iStack_b4 = iVar21 + 0x90;
      iVar15 = iVar21 + 0xf4;
      sub_45e800((int4)&iStack_54,iVar15,iStack_b4);
      iVar21 = iVar21 + 0x54;
      sub_45e800((int4)&iStack_6c,iVar21,iVar15);
      sub_45e800((int4)&iStack_60,(int4)piStack_a4,iVar21);
      iVar17 = sub_45e8b0((int4)&iStack_54);
      iVar19 = sub_45e8b0((int4)&iStack_6c);
      iVar5 = sub_45e8b0((int4)&iStack_60);
      sub_45e900((int4)&iStack_54,iVar17 + iStack_2c,iVar17);
      sub_45e900((int4)&iStack_6c,iVar19 + a2,iVar19);
      sub_45e900((int4)&iStack_60,iVar5 + a2,iVar5);
      sub_45e7d0(iVar15,iStack_b4,(int4)&iStack_54);
      sub_45e7d0(iVar21,iVar15,(int4)&iStack_6c);
      piVar1 = piStack_a4;
      sub_45e7d0((int4)piStack_a4,iVar21,(int4)&iStack_60);
      sub_45e860((int4)&iStack_38,(int4)a1_01,(int4)piVar1);
      sub_45e800((int4)axStack_c0,(int4)&iStack_38,(int4)&iStack_44);
      sub_45e7a0((int4)a1_00,1,(int4)axStack_c0);
      sub_45e7a0((int4)a1_00,2,(int4)axStack_c0);
      sub_45e7a0((int4)a1_00,3,(int4)axStack_c0);
      sub_45e7a0((int4)a1_00,0x19,(int4)axStack_c0);
      sub_45e7a0((int4)a1_00,0x1a,(int4)axStack_c0);
      sub_45e7a0((int4)a1_00,0x1b,(int4)axStack_c0);
      sub_45e7a0((int4)a1_00,4,(int4)axStack_c0);
      sub_45e7a0((int4)a1_00,5,(int4)axStack_c0);
      sub_45e7a0((int4)a1_00,6,(int4)axStack_c0);
      sub_45e7a0((int4)a1_00,0x1c,(int4)axStack_c0);
      sub_45e7a0((int4)a1_00,0x1d,(int4)axStack_c0);
      sub_45e7a0((int4)a1_00,0x1e,(int4)axStack_c0);
      sub_45e7a0((int4)a1_00,0x20,(int4)axStack_c0);
      sub_45e7a0((int4)a1_00,0x26,(int4)axStack_c0);
      sub_45e7a0((int4)a1_00,8,(int4)axStack_c0);
      sub_45e7a0((int4)a1_00,0xe,(int4)axStack_c0);
      sub_45e7a0((int4)a1_00,0x34,(int4)axStack_c0);
      sub_45e7a0((int4)a1_00,0x35,(int4)axStack_c0);
      sub_45e7a0((int4)a1_00,0x33,(int4)axStack_c0);
      sub_45e7a0((int4)a1_00,0x38,(int4)axStack_c0);
      sub_45e7a0((int4)a1_00,0x27,(int4)axStack_c0);
      sub_45e7a0((int4)a1_00,0xf,(int4)axStack_c0);
      sub_45e7a0((int4)a1_00,0x3f,(int4)axStack_c0);
      sub_45e7a0((int4)a1_00,0x40,(int4)axStack_c0);
      sub_45e7a0((int4)a1_00,0x36,(int4)axStack_c0);
      sub_45e7a0((int4)a1_00,0x37,(int4)axStack_c0);
      sub_45e7a0((int4)a1_00,0x32,(int4)axStack_c0);
      sub_45e7a0((int4)a1_00,0x11,(int4)axStack_c0);
      sub_45e7a0((int4)a1_00,0x29,(int4)axStack_c0);
      sub_45e7a0((int4)a1_00,0x41,(int4)axStack_c0);
      sub_45e7a0((int4)a1_00,0x41,(int4)axStack_c0);
      sub_45e860((int4)axStack_c,(int4)axStack_c0,(int4)&iStack_b0);
      sub_45e7a0((int4)a1_00,0x30,(int4)axStack_c);
      piStack_48 = piStack_48 + 1;
      iStack_28 = iStack_28 + -1;
    } while (iStack_28 != 0);
    iStack_28 = 0;
    iVar15 = iStack_14;
  }
  XMemory__XUnlock(*(int4 **)(iVar15 + 0x496 + a1 * 4));
  return;
}
#undef axStack_c0
#undef iStack_b4
#undef iStack_b0
#undef iStack_ae
#undef iStack_ac
#undef piStack_a4
#undef iStack_a0
#undef iStack_9c
#undef iStack_98
#undef iStack_94
#undef iStack_90
#undef iStack_8c
#undef iStack_88
#undef iStack_86
#undef iStack_84
#undef iStack_7c
#undef iStack_7a
#undef iStack_78
#undef iStack_70
#undef iStack_6c
#undef iStack_6a
#undef iStack_68
#undef iStack_60
#undef iStack_5e
#undef iStack_5c
#undef iStack_54
#undef iStack_52
#undef iStack_50
#undef piStack_48
#undef iStack_44
#undef iStack_42
#undef iStack_40
#undef iStack_38
#undef iStack_36
#undef iStack_34
#undef iStack_2c
#undef iStack_28
#undef iStack_24
#undef iStack_1c
#undef iStack_14
#undef iStack_10
#undef axStack_c

/* 4625f0 */
extern int4 __thiscall XMemory__XLock(int4 *this, bool a1, bool a2);
extern void __thiscall XMemory__XUnlock(int4 *this);
extern int4 __cdecl sub_45e830(int4 a1, int4 a2);
extern int4 __cdecl sub_45e7a0(int4 a1, int4 a2, int4 a3);
void __thiscall XBallzData__DogzExtendBody(int4 *this, int4 a1, int4 a2);
#define iStack_18 (*(int4 *)(_stk+0))
#define iStack_c (*(int2 *)(_stk+12))
#define iStack_a (*(int2 *)(_stk+14))
#define iStack_8 (*(int2 *)(_stk+16))
void __thiscall XBallzData__DogzExtendBody(int4 *this, int4 a1, int4 a2)

{
  char _stk[24] __attribute__((aligned(4)));

  int4 iVar1;
  int4 iVar2;
  int4 iVar3;
  int4 *piVar4;
  int4 iVar5;
  int4 iVar6;
  int2 *a1_00;
  float10 fVar7;
  float10 fVar8;
  float10 fVar9;




  
  iVar1 = *(int4 *)(this[0x59] + 4);
  iVar5 = 0;
  iStack_18 = (int4)*(int2 *)(iVar1 + 0xae + a1 * 2);
  if (a1 != 0) {
    iVar5 = (int4)*(int2 *)(iVar1 + 0xac + a1 * 2);
    iStack_18 = iStack_18 - iVar5;
  }
  iVar2 = XMemory__XLock(*(int4 **)(iVar1 + 0x496 + a1 * 4),false,false);
  if (0 < iStack_18) {
    piVar4 = (int4 *)(iVar1 + 0xc66 + iVar5 * 4);
    iVar5 = -a2;
    do {
      iVar6 = *piVar4 + iVar2;
      iStack_c = *(int2 *)(iVar6 + 0x202) - *(int2 *)(iVar6 + 0x1f8);
      iStack_a = *(int2 *)(iVar6 + 0x204) - *(int2 *)(iVar6 + 0x1fa);
      iStack_8 = *(int2 *)(iVar6 + 0x206) - *(int2 *)(iVar6 + 0x1fc);
      fVar7 = (float10)(int4)iStack_8;
      fVar8 = (float10)(int4)iStack_a;
      fVar9 = (float10)(int4)iStack_c;
      iVar3 = (int4)SQRT(fVar7 * fVar7 + fVar8 * fVar8 + fVar9 * fVar9);
      if (iVar3 != 0) {
        iStack_c = (int2)((iStack_c * iVar5) / iVar3);
        iStack_a = (int2)((iStack_a * iVar5) / iVar3);
        iStack_8 = (int2)((iStack_8 * iVar5) / iVar3);
      }
      *(int2 *)(iVar6 + 0x1f8) = *(int2 *)(iVar6 + 0x1f8) + iStack_c;
      *(int2 *)(iVar6 + 0x1fa) = *(int2 *)(iVar6 + 0x1fa) + iStack_a;
      a1_00 = (int2 *)(iVar6 + 0xe);
      *(int2 *)(iVar6 + 0x1fc) = *(int2 *)(iVar6 + 0x1fc) + iStack_8;
      *(int2 *)(iVar6 + 0x248) = *(int2 *)(iVar6 + 0x248) + iStack_c;
      *(int2 *)(iVar6 + 0x24a) = *(int2 *)(iVar6 + 0x24a) + iStack_a;
      *(int2 *)(iVar6 + 0x24c) = *(int2 *)(iVar6 + 0x24c) + iStack_8;
      *(int2 *)(iVar6 + 0x252) = *(int2 *)(iVar6 + 0x252) + iStack_c;
      *(int2 *)(iVar6 + 0x254) = *(int2 *)(iVar6 + 0x254) + iStack_a;
      *(int2 *)(iVar6 + 0x256) = *(int2 *)(iVar6 + 0x256) + iStack_8;
      *(int2 *)(iVar6 + 0x25c) = *(int2 *)(iVar6 + 0x25c) + iStack_c;
      *(int2 *)(iVar6 + 0x25e) = *(int2 *)(iVar6 + 0x25e) + iStack_a;
      *(int2 *)(iVar6 + 0x260) = *(int2 *)(iVar6 + 0x260) + iStack_8;
      *(int2 *)(iVar6 + 0x266) = *(int2 *)(iVar6 + 0x266) + iStack_c;
      *(int2 *)(iVar6 + 0x268) = *(int2 *)(iVar6 + 0x268) + iStack_a;
      *(int2 *)(iVar6 + 0x26a) = *(int2 *)(iVar6 + 0x26a) + iStack_8;
      *(int2 *)(iVar6 + 0x270) = *(int2 *)(iVar6 + 0x270) + iStack_c;
      *(int2 *)(iVar6 + 0x272) = *(int2 *)(iVar6 + 0x272) + iStack_a;
      *(int2 *)(iVar6 + 0x274) = *(int2 *)(iVar6 + 0x274) + iStack_8;
      *(int2 *)(iVar6 + 0x27a) = *(int2 *)(iVar6 + 0x27a) + iStack_c;
      *(int2 *)(iVar6 + 0x27c) = *(int2 *)(iVar6 + 0x27c) + iStack_a;
      *(int2 *)(iVar6 + 0x27e) = *(int2 *)(iVar6 + 0x27e) + iStack_8;
      *a1_00 = *a1_00 + iStack_c;
      *(int2 *)(iVar6 + 0x10) = *(int2 *)(iVar6 + 0x10) + iStack_a;
      *(int2 *)(iVar6 + 0x12) = *(int2 *)(iVar6 + 0x12) + iStack_8;
      sub_45e7a0((int4)a1_00,0x18,(int4)&iStack_c);
      sub_45e7a0((int4)a1_00,0xc,(int4)&iStack_c);
      sub_45e7a0((int4)a1_00,0x24,(int4)&iStack_c);
      sub_45e7a0((int4)a1_00,0x13,(int4)&iStack_c);
      sub_45e7a0((int4)a1_00,0x2b,(int4)&iStack_c);
      sub_45e7a0((int4)a1_00,0x14,(int4)&iStack_c);
      sub_45e7a0((int4)a1_00,0x15,(int4)&iStack_c);
      sub_45e7a0((int4)a1_00,0x16,(int4)&iStack_c);
      sub_45e7a0((int4)a1_00,0x2c,(int4)&iStack_c);
      sub_45e7a0((int4)a1_00,0x2d,(int4)&iStack_c);
      sub_45e7a0((int4)a1_00,0x2e,(int4)&iStack_c);
      sub_45e7a0((int4)a1_00,0x28,(int4)&iStack_c);
      sub_45e7a0((int4)a1_00,0x10,(int4)&iStack_c);
      sub_45e830((int4)&iStack_c,2);
      sub_45e7a0((int4)a1_00,0x30,(int4)&iStack_c);
      piVar4 = piVar4 + 1;
      iStack_18 = iStack_18 + -1;
    } while (iStack_18 != 0);
  }
  XMemory__XUnlock(*(int4 **)(iVar1 + 0x496 + a1 * 4));
  return;
}
#undef iStack_18
#undef iStack_c
#undef iStack_a
#undef iStack_8

/* 462920 */
extern int4 __thiscall XMemory__XLock(int4 *this, bool a1, bool a2);
extern void __thiscall XMemory__XUnlock(int4 *this);
extern int4 __cdecl sub_45e7a0(int4 a1, int4 a2, int4 a3);
void __thiscall XBallzData__DogzExtendFace(int4 *this, int4 a1, int4 a2);
#define iStack_18 (*(int4 *)(_stk+0))
#define iStack_c (*(int2 *)(_stk+12))
#define iStack_a (*(int2 *)(_stk+14))
#define iStack_8 (*(int2 *)(_stk+16))
void __thiscall XBallzData__DogzExtendFace(int4 *this, int4 a1, int4 a2)

{
  char _stk[24] __attribute__((aligned(4)));

  int4 iVar1;
  int4 iVar2;
  int4 *piVar3;
  int4 iVar4;
  int4 iVar5;
  int4 iVar6;
  float10 fVar7;
  float10 fVar8;
  float10 fVar9;




  
  iVar1 = *(int4 *)(this[0x59] + 4);
  iVar4 = 0;
  iStack_18 = (int4)*(int2 *)(iVar1 + 0xae + a1 * 2);
  if (a1 != 0) {
    iVar4 = (int4)*(int2 *)(iVar1 + 0xac + a1 * 2);
    iStack_18 = iStack_18 - iVar4;
  }
  iVar2 = XMemory__XLock(*(int4 **)(iVar1 + 0x496 + a1 * 4),false,false);
  if (0 < iStack_18) {
    piVar3 = (int4 *)(iVar1 + 0xc66 + iVar4 * 4);
    iVar4 = -a2;
    do {
      iVar5 = *piVar3 + iVar2;
      iStack_c = *(int2 *)(iVar5 + 0x220) - *(int2 *)(iVar5 + 0x234);
      iStack_a = *(int2 *)(iVar5 + 0x222) - *(int2 *)(iVar5 + 0x236);
      iStack_8 = *(int2 *)(iVar5 + 0x224) - *(int2 *)(iVar5 + 0x238);
      fVar7 = (float10)(int4)iStack_8;
      fVar8 = (float10)(int4)iStack_a;
      fVar9 = (float10)(int4)iStack_c;
      iVar6 = (int4)SQRT(fVar7 * fVar7 + fVar8 * fVar8 + fVar9 * fVar9);
      if (iVar6 != 0) {
        iStack_c = (int2)((iStack_c * iVar4) / iVar6);
        iStack_a = (int2)((iStack_a * iVar4) / iVar6);
        iStack_8 = (int2)((iStack_8 * iVar4) / iVar6);
      }
      *(int2 *)(iVar5 + 0x234) = *(int2 *)(iVar5 + 0x234) + iStack_c;
      *(int2 *)(iVar5 + 0x236) = *(int2 *)(iVar5 + 0x236) + iStack_a;
      iVar6 = iVar5 + 0xe;
      *(int2 *)(iVar5 + 0x238) = *(int2 *)(iVar5 + 0x238) + iStack_8;
      *(int2 *)(iVar5 + 0x23e) = *(int2 *)(iVar5 + 0x23e) + iStack_c;
      *(int2 *)(iVar5 + 0x240) = *(int2 *)(iVar5 + 0x240) + iStack_a;
      *(int2 *)(iVar5 + 0x242) = *(int2 *)(iVar5 + 0x242) + iStack_8;
      *(int2 *)(iVar5 + 0x20c) = *(int2 *)(iVar5 + 0x20c) + iStack_c;
      *(int2 *)(iVar5 + 0x20e) = *(int2 *)(iVar5 + 0x20e) + iStack_a;
      *(int2 *)(iVar5 + 0x210) = *(int2 *)(iVar5 + 0x210) + iStack_8;
      *(int2 *)(iVar5 + 0x194) = *(int2 *)(iVar5 + 0x194) + iStack_c;
      *(int2 *)(iVar5 + 0x196) = *(int2 *)(iVar5 + 0x196) + iStack_a;
      *(int2 *)(iVar5 + 0x198) = *(int2 *)(iVar5 + 0x198) + iStack_8;
      *(int2 *)(iVar5 + 0xa4) = *(int2 *)(iVar5 + 0xa4) + iStack_c;
      *(int2 *)(iVar5 + 0xa6) = *(int2 *)(iVar5 + 0xa6) + iStack_a;
      *(int2 *)(iVar5 + 0xa8) = *(int2 *)(iVar5 + 0xa8) + iStack_8;
      *(int2 *)(iVar5 + 0x284) = *(int2 *)(iVar5 + 0x284) + iStack_c;
      *(int2 *)(iVar5 + 0x286) = *(int2 *)(iVar5 + 0x286) + iStack_a;
      *(int2 *)(iVar5 + 0x288) = *(int2 *)(iVar5 + 0x288) + iStack_8;
      *(int2 *)(iVar5 + 0x28e) = *(int2 *)(iVar5 + 0x28e) + iStack_c;
      *(int2 *)(iVar5 + 0x290) = *(int2 *)(iVar5 + 0x290) + iStack_a;
      *(int2 *)(iVar5 + 0x292) = *(int2 *)(iVar5 + 0x292) + iStack_8;
      sub_45e7a0(iVar6,0x11,(int4)&iStack_c);
      sub_45e7a0(iVar6,0x29,(int4)&iStack_c);
      sub_45e7a0(iVar6,0x41,(int4)&iStack_c);
      sub_45e7a0(iVar6,0x41,(int4)&iStack_c);
      piVar3 = piVar3 + 1;
      iStack_18 = iStack_18 + -1;
    } while (iStack_18 != 0);
  }
  XMemory__XUnlock(*(int4 **)(iVar1 + 0x496 + a1 * 4));
  return;
}
#undef iStack_18
#undef iStack_c
#undef iStack_a
#undef iStack_8

/* 462ba0 */
extern int4 __thiscall XMemory__XLock(int4 *this, bool a1, bool a2);
extern void __thiscall XMemory__XUnlock(int4 *this);
void __thiscall XBallzData__DogzEnlargeHead(int4 *this, int4 a1, int4 a2);
#define iStack_14 (*(int4 *)(_stk+0))
#define piStack_10 (*(int4 **)(_stk+4))
#define iStack_c (*(int4 *)(_stk+8))
void __thiscall XBallzData__DogzEnlargeHead(int4 *this, int4 a1, int4 a2)

{
  char _stk[20] __attribute__((aligned(4)));

  int4 iVar1;
  int4 iVar2;
  int4 iVar3;
  int4 iVar4;
  int4 iVar5;



  
  iVar5 = 0;
  iVar1 = *(int4 *)(this[0x59] + 4);
  iVar3 = a2 - *(int4 *)(*(int4 *)(this[3] + 0x184) + 0x118f0);
  iStack_c = (int4)*(int2 *)(iVar1 + 0xae + a1 * 2);
  if (a1 != 0) {
    iVar5 = (int4)*(int2 *)(iVar1 + 0xac + a1 * 2);
    iStack_c = iStack_c - iVar5;
  }
  iVar2 = XMemory__XLock(*(int4 **)(iVar1 + 0x496 + a1 * 4),false,false);
  if (0 < iStack_c) {
    piStack_10 = (int4 *)(iVar1 + 0xc66 + iVar5 * 4);
    do {
      iVar4 = 0;
      iVar5 = iVar2 + *piStack_10;
      iStack_14 = 0;
      if (0 < this[0x54]) {
        a2 = 0x74;
        do {
          if (*(char *)(*(int4 *)(*(int4 *)(this[3] + 0x184) + a2) * 8 + A(0x5aaa9c)) != '\0') {
            *(int2 *)(iVar4 + 0xe + iVar5) =
                 (int2)((((int4)*(int2 *)(iVar4 + 0xe + iVar5) - (int4)*(int2 *)(iVar5 + 0x216)) *
                        iVar3) / 100) + *(int2 *)(iVar5 + 0x216);
            *(int2 *)(iVar4 + 0x10 + iVar5) =
                 (int2)((((int4)*(int2 *)(iVar4 + 0x10 + iVar5) - (int4)*(int2 *)(iVar5 + 0x218)) *
                        iVar3) / 100) + *(int2 *)(iVar5 + 0x218);
            *(int2 *)(iVar4 + 0x12 + iVar5) =
                 (int2)((((int4)*(int2 *)(iVar4 + 0x12 + iVar5) - (int4)*(int2 *)(iVar5 + 0x21a)) *
                        iVar3) / 100) + *(int2 *)(iVar5 + 0x21a);
          }
          a2 = a2 + 4;
          iStack_14 = iStack_14 + 1;
          iVar4 = iVar4 + 10;
        } while (iStack_14 < this[0x54]);
      }
      piStack_10 = piStack_10 + 1;
      iStack_c = iStack_c + -1;
    } while (iStack_c != 0);
  }
  XMemory__XUnlock(*(int4 **)(iVar1 + 0x496 + a1 * 4));
  return;
}
#undef iStack_14
#undef piStack_10
#undef iStack_c

/* 462d40 */
extern int4 __thiscall XMemory__XLock(int4 *this, bool a1, bool a2);
extern void __thiscall XMemory__XUnlock(int4 *this);
void __thiscall XBallzData__DogzExtendEars(int4 *this, int4 a1, int4 a2);
void __thiscall XBallzData__DogzExtendEars(int4 *this, int4 a1, int4 a2)

{
  int4 iVar1;
  int4 iVar2;
  int4 *piVar3;
  int4 iVar4;
  int4 iVar5;
  
  iVar1 = *(int4 *)(this[0x59] + 4);
  iVar5 = 0;
  iVar4 = (int4)*(int2 *)(iVar1 + 0xae + a1 * 2);
  if (a1 != 0) {
    iVar5 = (int4)*(int2 *)(iVar1 + 0xac + a1 * 2);
    iVar4 = iVar4 - iVar5;
  }
  iVar2 = XMemory__XLock(*(int4 **)(iVar1 + 0x496 + a1 * 4),false,false);
  if (0 < iVar4) {
    piVar3 = (int4 *)(iVar1 + 0xc66 + iVar5 * 4);
    do {
      iVar5 = *piVar3 + iVar2;
      *(int2 *)(iVar5 + 0x40) =
           (int2)((((int4)*(int2 *)(iVar5 + 0x40) - (int4)*(int2 *)(iVar5 + 0x216)) * a2) / 100) +
           *(int2 *)(iVar5 + 0x216);
      *(int2 *)(iVar5 + 0x42) =
           (int2)((((int4)*(int2 *)(iVar5 + 0x42) - (int4)*(int2 *)(iVar5 + 0x218)) * a2) / 100) +
           *(int2 *)(iVar5 + 0x218);
      *(int2 *)(iVar5 + 0x44) =
           (int2)((((int4)*(int2 *)(iVar5 + 0x44) - (int4)*(int2 *)(iVar5 + 0x21a)) * a2) / 100) +
           *(int2 *)(iVar5 + 0x21a);
      *(int2 *)(iVar5 + 0x130) =
           (int2)((((int4)*(int2 *)(iVar5 + 0x130) - (int4)*(int2 *)(iVar5 + 0x216)) * a2) / 100) +
           *(int2 *)(iVar5 + 0x216);
      *(int2 *)(iVar5 + 0x132) =
           (int2)((((int4)*(int2 *)(iVar5 + 0x132) - (int4)*(int2 *)(iVar5 + 0x218)) * a2) / 100) +
           *(int2 *)(iVar5 + 0x218);
      *(int2 *)(iVar5 + 0x134) =
           (int2)((((int4)*(int2 *)(iVar5 + 0x134) - (int4)*(int2 *)(iVar5 + 0x21a)) * a2) / 100) +
           *(int2 *)(iVar5 + 0x21a);
      piVar3 = piVar3 + 1;
      *(int2 *)(iVar5 + 0x4a) =
           (int2)((((int4)*(int2 *)(iVar5 + 0x4a) - (int4)*(int2 *)(iVar5 + 0x40)) * a2) / 100) +
           *(int2 *)(iVar5 + 0x40);
      *(int2 *)(iVar5 + 0x4c) =
           (int2)((((int4)*(int2 *)(iVar5 + 0x4c) - (int4)*(int2 *)(iVar5 + 0x42)) * a2) / 100) +
           *(int2 *)(iVar5 + 0x42);
      *(int2 *)(iVar5 + 0x4e) =
           (int2)((((int4)*(int2 *)(iVar5 + 0x4e) - (int4)*(int2 *)(iVar5 + 0x44)) * a2) / 100) +
           *(int2 *)(iVar5 + 0x44);
      *(int2 *)(iVar5 + 0x13a) =
           (int2)((((int4)*(int2 *)(iVar5 + 0x13a) - (int4)*(int2 *)(iVar5 + 0x130)) * a2) / 100) +
           *(int2 *)(iVar5 + 0x130);
      *(int2 *)(iVar5 + 0x13c) =
           (int2)((((int4)*(int2 *)(iVar5 + 0x13c) - (int4)*(int2 *)(iVar5 + 0x132)) * a2) / 100) +
           *(int2 *)(iVar5 + 0x132);
      iVar4 = iVar4 + -1;
      *(int2 *)(iVar5 + 0x13e) =
           (int2)((((int4)*(int2 *)(iVar5 + 0x13e) - (int4)*(int2 *)(iVar5 + 0x134)) * a2) / 100) +
           *(int2 *)(iVar5 + 0x134);
    } while (iVar4 != 0);
  }
  XMemory__XUnlock(*(int4 **)(iVar1 + 0x496 + a1 * 4));
  return;
}

/* 462fe0 */
extern int4 __thiscall XMemory__XLock(int4 *this, bool a1, bool a2);
extern void __thiscall XMemory__XUnlock(int4 *this);
extern int4 __cdecl sub_45e6c0(int4 a1, int4 a2, int4 a3, int4 a4);
void __thiscall XBallzData__DogzEnlargeFeet(int4 *this, int4 a1, int4 a2);
void __thiscall XBallzData__DogzEnlargeFeet(int4 *this, int4 a1, int4 a2)

{
  int4 iVar1;
  int4 iVar2;
  int4 iVar3;
  int4 iVar4;
  int4 *piVar5;
  int4 a4;
  
  iVar1 = *(int4 *)(this[0x59] + 4);
  iVar4 = (int4)*(int2 *)(iVar1 + 0xae + a1 * 2);
  a4 = a2 - *(int4 *)(*(int4 *)(this[3] + 0x184) + 0x118f8);
  a2 = 0;
  if (a1 != 0) {
    a2 = (int4)*(int2 *)(iVar1 + 0xac + a1 * 2);
    iVar4 = iVar4 - a2;
  }
  iVar2 = XMemory__XLock(*(int4 **)(iVar1 + 0x496 + a1 * 4),false,false);
  if (0 < iVar4) {
    piVar5 = (int4 *)(iVar1 + 0xc66 + a2 * 4);
    a2 = iVar4;
    do {
      iVar3 = *piVar5 + iVar2;
      iVar4 = iVar3 + 0xe;
      *(int2 *)(iVar3 + 0x158) =
           (int2)((((int4)*(int2 *)(iVar3 + 0x158) - (int4)*(int2 *)(iVar3 + 0x180)) * a4) / 100) +
           *(int2 *)(iVar3 + 0x180);
      *(int2 *)(iVar3 + 0x15a) =
           (int2)((((int4)*(int2 *)(iVar3 + 0x15a) - (int4)*(int2 *)(iVar3 + 0x182)) * a4) / 100) +
           *(int2 *)(iVar3 + 0x182);
      *(int2 *)(iVar3 + 0x15c) =
           (int2)((((int4)*(int2 *)(iVar3 + 0x15c) - (int4)*(int2 *)(iVar3 + 0x184)) * a4) / 100) +
           *(int2 *)(iVar3 + 0x184);
      *(int2 *)(iVar3 + 0x162) =
           (int2)((((int4)*(int2 *)(iVar3 + 0x162) - (int4)*(int2 *)(iVar3 + 0x180)) * a4) / 100) +
           *(int2 *)(iVar3 + 0x180);
      *(int2 *)(iVar3 + 0x164) =
           (int2)((((int4)*(int2 *)(iVar3 + 0x164) - (int4)*(int2 *)(iVar3 + 0x182)) * a4) / 100) +
           *(int2 *)(iVar3 + 0x182);
      *(int2 *)(iVar3 + 0x166) =
           (int2)((((int4)*(int2 *)(iVar3 + 0x166) - (int4)*(int2 *)(iVar3 + 0x184)) * a4) / 100) +
           *(int2 *)(iVar3 + 0x184);
      *(int2 *)(iVar3 + 0x16c) =
           (int2)((((int4)*(int2 *)(iVar3 + 0x16c) - (int4)*(int2 *)(iVar3 + 0x180)) * a4) / 100) +
           *(int2 *)(iVar3 + 0x180);
      *(int2 *)(iVar3 + 0x16e) =
           (int2)((((int4)*(int2 *)(iVar3 + 0x16e) - (int4)*(int2 *)(iVar3 + 0x182)) * a4) / 100) +
           *(int2 *)(iVar3 + 0x182);
      *(int2 *)(iVar3 + 0x170) =
           (int2)((((int4)*(int2 *)(iVar3 + 0x170) - (int4)*(int2 *)(iVar3 + 0x184)) * a4) / 100) +
           *(int2 *)(iVar3 + 0x184);
      *(int2 *)(iVar3 + 0x68) =
           (int2)((((int4)*(int2 *)(iVar3 + 0x68) - (int4)*(int2 *)(iVar3 + 0x90)) * a4) / 100) +
           *(int2 *)(iVar3 + 0x90);
      *(int2 *)(iVar3 + 0x6a) =
           (int2)((((int4)*(int2 *)(iVar3 + 0x6a) - (int4)*(int2 *)(iVar3 + 0x92)) * a4) / 100) +
           *(int2 *)(iVar3 + 0x92);
      *(int2 *)(iVar3 + 0x6c) =
           (int2)((((int4)*(int2 *)(iVar3 + 0x6c) - (int4)*(int2 *)(iVar3 + 0x94)) * a4) / 100) +
           *(int2 *)(iVar3 + 0x94);
      *(int2 *)(iVar3 + 0x72) =
           (int2)((((int4)*(int2 *)(iVar3 + 0x72) - (int4)*(int2 *)(iVar3 + 0x90)) * a4) / 100) +
           *(int2 *)(iVar3 + 0x90);
      *(int2 *)(iVar3 + 0x74) =
           (int2)((((int4)*(int2 *)(iVar3 + 0x74) - (int4)*(int2 *)(iVar3 + 0x92)) * a4) / 100) +
           *(int2 *)(iVar3 + 0x92);
      *(int2 *)(iVar3 + 0x76) =
           (int2)((((int4)*(int2 *)(iVar3 + 0x76) - (int4)*(int2 *)(iVar3 + 0x94)) * a4) / 100) +
           *(int2 *)(iVar3 + 0x94);
      sub_45e6c0(iVar4,0xd,0xb,a4);
      sub_45e6c0(iVar4,0x24,0x2c,a4);
      sub_45e6c0(iVar4,0x24,0x2d,a4);
      sub_45e6c0(iVar4,0x24,0x2e,a4);
      sub_45e6c0(iVar4,0xc,0x14,a4);
      sub_45e6c0(iVar4,0xc,0x15,a4);
      sub_45e6c0(iVar4,0xc,0x16,a4);
      piVar5 = piVar5 + 1;
      a2 = a2 + -1;
    } while (a2 != 0);
  }
  XMemory__XUnlock(*(int4 **)(iVar1 + 0x496 + a1 * 4));
  return;
}
