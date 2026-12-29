#include "petz.h"

/* 45f0b0 */
void __thiscall XCursor__ResetStack(int4 *this, int4 a1);
void __thiscall XCursor__ResetStack(int4 *this, int4 a1)

{
  int4 iVar1;
  
  if (a1 == 0) {
    iVar1 = this[0x49];
    *(xunknown4 *)(iVar1 + 0x98) = 0;
    *(xunknown4 *)(iVar1 + 0x90) = 0;
    this[0x4b] = 0;
    this[0x4c] = -1;
    this[0x4a] = -1;
    return;
  }
  this[0x4b] = 0;
  return;
}

/* 45f0f0 */
extern void __thiscall XCursor__ChangeCursorImage(int4 *this, int4 a1);
void __thiscall XCursor__JumpCutToCursor(int4 *this, int4 a1, bool a2);
void __thiscall XCursor__JumpCutToCursor(int4 *this, int4 a1, bool a2)

{
  int4 iVar1;
  
  iVar1 = this[0x49];
  *(xunknown4 *)(iVar1 + 0x98) = 0;
  *(xunknown4 *)(iVar1 + 0x90) = 0;
  this[0x4c] = -1;
  this[0x4b] = 0;
  this[0x4a] = -1;
  if (a2) {
    this[0x48] = -1;
  }
  this[0x4a] = a1;
  this[0x47] = a1;
  XCursor__ChangeCursorImage(this,a1);
  return;
}

/* 45f150 */
extern void __thiscall XCursor__ChangeCursorImage(int4 *this, int4 a1);
void __thiscall XCursor__Override(int4 *this, int4 a1);
void __thiscall XCursor__Override(int4 *this, int4 a1)

{
  *(xunknown1 *)(this + 1) = 0;
  XCursor__ChangeCursorImage(this,a1);
  *(xunknown1 *)(this + 1) = 1;
  return;
}

/* 45f170 */
extern void __thiscall XCursor__ChangeCursorImage(int4 *this, int4 a1);
void __thiscall XCursor__Restore(int4 *this);
void __thiscall XCursor__Restore(int4 *this)

{
  *(xunknown1 *)(this + 1) = 0;
  XCursor__ChangeCursorImage(this,this[0x47]);
  return;
}

/* 45f190 */
extern int4 __thiscall Stack__ResolveRand(int4 *this);
extern void __thiscall XCursor__ChangeCursorImage(int4 *this, int4 a1);
void __thiscall XCursor__Update(int4 *this);
void __thiscall XCursor__Update(int4 *this)

{
  int4 *this_00;
  int4 iVar1;
  
  this_00 = (int4 *)this[0x49];
  if (this_00[0x26] < this_00[0x24]) {
    iVar1 = this[0x4e];
    this[0x4e] = iVar1 + 1;
    if (this[0x4d] <= iVar1 + 1) {
      iVar1 = *(int4 *)(this_00[0x27] + this_00[0x26] * 4);
      if (iVar1 == 0x4000002f) {
        iVar1 = Stack__ResolveRand(this_00);
      }
      else {
        this_00[0x26] = this_00[0x26] + 1;
      }
      this[0x47] = iVar1;
      XCursor__ChangeCursorImage(this,iVar1);
      this[0x4e] = 0;
    }
  }
  else {
    iVar1 = this[0x4b] + -1;
    this[0x4b] = iVar1;
    if (iVar1 < 1) goto code_r0x0045f229;
    if (-1 < this[0x4c]) {
      this_00[0x26] = this[0x4c];
    }
  }
  iVar1 = this[0x4b];
code_r0x0045f229:
  if (iVar1 < 0) {
    this[0x4b] = 0;
  }
  return;
}

/* 45f240 */
void __thiscall XCursor__SetRate(int4 *this, int4 a1);
void __thiscall XCursor__SetRate(int4 *this, int4 a1)

{
  this[0x4d] = a1;
  return;
}

/* 45f250 */
extern int4 __cdecl Get_ShlGlobals(void);
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
bool __thiscall XCursor__SetCursorPosition(int4 *this, int4 *a1);
#define iStack_8 (*(int4 *)(_stk+0))
#define iStack_4 (*(int4 *)(_stk+4))
bool __thiscall XCursor__SetCursorPosition(int4 *this, int4 *a1)

{
  char _stk[8] __attribute__((aligned(4)));

  int4 iVar1;
  xunknown4 extraout_ECX=0;
  int4 *piVar2;
  xunknown4 extraout_ECX_00=0;
  int4 iVar3;


  
  iStack_8 = 0;
  iStack_4 = 0;
  iVar1 = Get_ShlGlobals();
  piVar2 = (int4 *)CONCAT31((unkint3)((uint4)extraout_ECX >> 8),*(char *)(iVar1 + 0x28));
  if (*(char *)(iVar1 + 0x28) != '\0') {
    iVar1 = Get_ShlGlobals();
    piVar2 = *(int4 **)(iVar1 + 0x550);
    if (piVar2 == (int4 *)0x0) {
      iVar1 = Get_ShlGlobals();
      piVar2 = (int4 *)CONCAT31((unkint3)((uint4)extraout_ECX_00 >> 8),*(char *)(iVar1 + 0x29));
      if (*(char *)(iVar1 + 0x29) == '\0') {
        iVar1 = Get_ShlGlobals();   /* DELUXE: whole place first, then to the (scaled) screen */
        iStack_8 = *(int4 *)(iVar1 + 700) + *a1;
        iStack_4 = *(int4 *)(iVar1 + 0x2c0) + a1[1];
        piVar2 = &iStack_8;
        iVar1 = Get_ShlGlobals();
        ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7554)))((int4)(*(int4 *)(iVar1 + 0x540)),(int4)((int4)piVar2));
        iVar1 = Get_ShlGlobals();
        iVar3 = iStack_8;
        iVar1 = Get_ShlGlobals();
        iVar1 = iStack_4;
        ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a74d4)))((int4)(0));
        ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a74d0)))((int4)(iVar3),(int4)(iVar1));
        return true;
      }
    }
  }
  AffinityDescriptor__dtor(piVar2);
  return false;
}
#undef iStack_8
#undef iStack_4

/* 45f310 */
extern int4 __cdecl Get_ShlGlobals(void);
void __thiscall XCursor__ChangeCursorImage(int4 *this, int4 a1);
#define iStack_8 (*(int4 *)(_stk+0))
#define iStack_4 (*(int4 *)(_stk+4))
void __thiscall XCursor__ChangeCursorImage(int4 *this, int4 a1)

{
  char _stk[8] __attribute__((aligned(4)));

  int4 iVar1;
  uint4 uVar2;
  int4 iVar3;
  int4 iVar4;
  int4 iVar5;


  
  if (((((char)this[1] == '\0') &&
       ((iVar1 = Get_ShlGlobals(), *(int4 *)(iVar1 + 0x274) == 5 ||
        ((iVar1 = Get_ShlGlobals(), *(char *)(iVar1 + 0x28) != '\0' &&
         (iVar1 = Get_ShlGlobals(), *(char *)(iVar1 + 0x29) == '\0')))))) &&
      (iVar1 = Get_ShlGlobals(), iVar1 != 0)) &&
     ((a1 != this[0x48] &&
      ((iVar1 = Get_ShlGlobals(), iVar1 == 0 ||
       (iVar1 = Get_ShlGlobals(), *(char *)(iVar1 + 0x2b) == '\0')))))) {
    switch((int4)(a1)) {
    case -100:
      uVar2 = 0x7f00;
      iVar1 = 0;
      break;
    case -99:
      uVar2 = 0x7f02;
      iVar1 = 0;
      break;
    case -0x62:
      uVar2 = 0x7f84;
      iVar1 = 0;
      break;
    case -0x61:
      uVar2 = 0x7f85;
      iVar1 = 0;
      break;
    case -0x60:
      uVar2 = 0x7f82;
      iVar1 = 0;
      break;
    case -0x5f:
      uVar2 = 0x7f83;
      iVar1 = 0;
      break;
    default:
      uVar2 = a1 + 1000U & 0xffff;
      iVar1 = Get_ShlGlobals();
      iVar1 = *(int4 *)(iVar1 + 0x518);
    }
    iVar1 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7500)))((int4)(iVar1),(int4)(uVar2));
    if (iVar1 != 0) {
      iVar5 = -0xc;
      iVar4 = iVar1;
      iVar3 = Get_ShlGlobals();
      ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a74d8)))((int4)(*(int4 *)(iVar3 + 0x540)),(int4)(iVar5),(int4)(iVar4));
      iVar4 = Get_ShlGlobals();
      iVar3 = Get_ShlGlobals();
      if ((((*(int4 *)(iVar4 + 0x2ac) <= *(int4 *)(iVar3 + 0x2f8)) &&
           (*(int4 *)(iVar3 + 0x2f8) < *(int4 *)(iVar4 + 0x2b4))) &&
          (*(int4 *)(iVar4 + 0x2b0) <= *(int4 *)(iVar3 + 0x2fc))) &&
         (*(int4 *)(iVar3 + 0x2fc) < *(int4 *)(iVar4 + 0x2b8))) {
        iVar4 = Get_ShlGlobals();
        *(int4 *)(iVar4 + 0x53c) = iVar1;
        ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a74b8)))((int4)(iVar1));
        this[0x48] = a1;
        iVar1 = Get_ShlGlobals();
        if (*(int4 *)(iVar1 + 0x274) == 5) {
          ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7550)))((int4)((int4)&iStack_8));
          ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a74d0)))((int4)(iStack_8),(int4)(iStack_4));
        }
      }
    }
  }
  return;
}
#undef iStack_8
#undef iStack_4

/* 45f4b0 */
bool __thiscall XCursor__IsCursorStackEmpty(int4 *this);
bool __thiscall XCursor__IsCursorStackEmpty(int4 *this)

{
  return *(int4 *)(this[0x49] + 0x90) <= *(int4 *)(this[0x49] + 0x98);
}

/* 45e940 */
void __thiscall XCursor__OffsetPointALittle(int4 *this, int4 *a1);
void __thiscall XCursor__OffsetPointALittle(int4 *this, int4 *a1)

{
  int4 iVar1;
  
  iVar1 = this[0x48];
  if (-1 < iVar1) {
    *a1 = *a1 + *(int4 *)(iVar1 * 8 + A(0x5a9640));
    a1[1] = a1[1] + *(int4 *)(iVar1 * 8 + A(0x5a9644));
  }
  return;
}

/* 45e970 */
int4 __thiscall XCursor__ctor(int4 *this);
int4 __thiscall XCursor__ctor(int4 *this)

{
  int4 iVar1;
  int4 *piVar2;
  
  this[0x47] = -1;
  this[0x4c] = -1;
  this[0x48] = -1;
  *this = A(0x5aa2c4);
  this[0x49] = 0;
  this[0x4e] = 0;
  this[0x4d] = 1;
  *(xunknown1 *)(this + 1) = 0;
  piVar2 = this + 2;
  for (iVar1 = 0x17; iVar1 != 0; iVar1 = iVar1 + -1) {
    *piVar2 = 0;
    piVar2 = piVar2 + 1;
  }
  return (int4)this;
}

/* 45ea00 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern void __thiscall Stack__InitStack(int4 *this, int4 a1);
extern int4 __thiscall Stack__ctor(int4 *this);
int4 __thiscall XCursor__InitCursor(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall XCursor__InitCursor(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 iVar2;
  int4 *piVar3;
  int4 *piVar4;
  int4 *piVar5;
  int4 iVar6;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  piVar1 = (int4 *)sub_463ff0(0xa4);
  xStack_4 = 0;
  if (piVar1 == (int4 *)0x0) {
    piVar1 = (int4 *)0x0;
  }
  else {
    piVar1 = (int4 *)Stack__ctor(piVar1);
  }
  xStack_4 = 0xffffffff;
  this[0x49] = (int4)piVar1;
  Stack__InitStack(piVar1,0x1000);
  piVar1 = this + 2;
  piVar5 = (int4 *)A(0x63fea0);
  piVar4 = piVar1;
  do {
    iVar2 = 0;
    piVar3 = piVar5;
    do {
      if (*piVar3 == -1) {
        *piVar4 = iVar2;
        break;
      }
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 1;
    } while (iVar2 < 0x1e);
    piVar5 = piVar5 + 0x1e;
    piVar4 = piVar4 + 1;
    if (A(0x640967) < (int4)piVar5) {
      iVar2 = 0;
      piVar5 = (int4 *)A(0x63fea0);
      piVar4 = this + 0x1a;
      do {
        iVar6 = *piVar5;
        piVar5 = piVar5 + 0x1e;
        piVar4[-1] = iVar6;
        iVar6 = iVar2 + *piVar1;
        piVar1 = piVar1 + 1;
        iVar2 = iVar2 + 0x1e;
        *piVar4 = *(int4 *)(iVar6 * 4 + A(0x63fe9c));
        piVar4 = piVar4 + 2;
      } while ((int4)piVar5 < A(0x640968));
      this[0x4b] = 0;
      this[0x4a] = 0;
      *unaff_FS_OFFSET = xStack_c;
      return 0;
    }
  } while( true );
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 45eaf0 */
extern void __thiscall XCursor__ChangeCursorImage(int4 *this, int4 a1);
void __thiscall XCursor__dtor(int4 *this);
void __thiscall XCursor__dtor(int4 *this)

{
  int4 *piVar1;
  
  *this = A(0x5aa2c4);
  XCursor__ChangeCursorImage(this,-100);
  piVar1 = (int4 *)this[0x49];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
  }
  return;
}

/* 45eb20 */
extern void __thiscall XCursor__ChangeCursorImage(int4 *this, int4 a1);
extern void __thiscall Stack__Compress(int4 *this);
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
void __thiscall XCursor__PushTransitionToNeutral(int4 *this, int4 a1);
#define piStack_10 (*(int4 **)(_stk+0))
#define iStack_c (*(int4 *)(_stk+4))
#define piStack_8 (*(int4 **)(_stk+8))
void __thiscall XCursor__PushTransitionToNeutral(int4 *this, int4 a1)

{
  char _stk[16] __attribute__((aligned(4)));

  int4 iVar1;
  int4 *piVar2;
  int4 *extraout_ECX=0;
  int4 *extraout_ECX_00=0;
  int4 *extraout_ECX_01=0;
  int4 *extraout_ECX_02=0;
  int4 *extraout_ECX_03=0;
  int4 *extraout_ECX_04=0;
  int4 *extraout_ECX_05=0;
  int4 *extraout_ECX_06=0;
  int4 *extraout_ECX_07=0;
  int4 *extraout_ECX_08=0;
  int4 *piVar3;
  int4 iVar4;
  int4 iVar5;



  
  iVar5 = this[0x4a];
  if (iVar5 == -1) {
    iVar5 = this[0x49];
    *(xunknown4 *)(iVar5 + 0x98) = 0;
    *(xunknown4 *)(iVar5 + 0x90) = 0;
    this[0x4b] = 0;
    this[0x4c] = -1;
    this[0x4a] = a1;
    this[0x47] = a1;
    XCursor__ChangeCursorImage(this,a1);
    return;
  }
  if (a1 != iVar5) {
    iVar4 = 0;
    piVar3 = this + 0x1a;
    do {
      if ((piVar3[-1] == iVar5) && (*piVar3 == a1)) {
        Stack__Compress((int4 *)this[0x49]);
        iVar5 = 1;
        piVar3 = extraout_ECX;
        if (1 < this[iVar4 + 2]) {
          do {
            iVar1 = this[0x49];
            if (*(int4 *)(iVar1 + 0x98) < 0x1000) {
              *(xunknown4 *)(*(int4 *)(iVar1 + 0x9c) + *(int4 *)(iVar1 + 0x90) * 4) =
                   *(xunknown4 *)((iVar5 + iVar4 * 0x1e) * 4 + A(0x63fea0));
              piVar3 = (int4 *)(*(int4 *)(iVar1 + 0x90) + 1);
              *(int4 **)(iVar1 + 0x90) = piVar3;
            }
            else {
              AffinityDescriptor__dtor(piVar3);
              piVar3 = extraout_ECX_00;
            }
            iVar5 = iVar5 + 1;
          } while (iVar5 < this[iVar4 + 2]);
        }
        goto code_r0x0045ef34;
      }
      iVar4 = iVar4 + 1;
      piVar3 = piVar3 + 2;
    } while (iVar4 < 0x17);
    if (iVar4 == 0x17) {
      piVar3 = this + 0x1a;
      piStack_10 = (int4 *)0x0;
      do {
        if (piVar3[-1] == this[0x4a]) {
          iVar5 = 0;
          piVar2 = this + 0x1a;
code_r0x0045ebc1:
          if ((*piVar3 != piVar2[-1]) || (*piVar2 != a1)) goto code_r0x0045ebce;
          Stack__Compress((int4 *)this[0x49]);
          iVar4 = 1;
          piVar3 = extraout_ECX_01;
          if (1 < this[(int4)piStack_10 + 2]) {
            do {
              iVar1 = this[0x49];
              if (*(int4 *)(iVar1 + 0x98) < 0x1000) {
                *(xunknown4 *)(*(int4 *)(iVar1 + 0x9c) + *(int4 *)(iVar1 + 0x90) * 4) =
                     *(xunknown4 *)((iVar4 + (int4)piStack_10 * 0x1e) * 4 + A(0x63fea0));
                piVar3 = (int4 *)(*(int4 *)(iVar1 + 0x90) + 1);
                *(int4 **)(iVar1 + 0x90) = piVar3;
              }
              else {
                AffinityDescriptor__dtor(piVar3);
                piVar3 = extraout_ECX_02;
              }
              iVar4 = iVar4 + 1;
            } while (iVar4 < this[(int4)piStack_10 + 2]);
          }
          Stack__Compress((int4 *)this[0x49]);
          iVar4 = 1;
          piVar3 = extraout_ECX_03;
          if (1 < this[iVar5 + 2]) {
            do {
              iVar1 = this[0x49];
              if (*(int4 *)(iVar1 + 0x98) < 0x1000) {
                *(xunknown4 *)(*(int4 *)(iVar1 + 0x9c) + *(int4 *)(iVar1 + 0x90) * 4) =
                     *(xunknown4 *)((iVar4 + iVar5 * 0x1e) * 4 + A(0x63fea0));
                piVar3 = (int4 *)(*(int4 *)(iVar1 + 0x90) + 1);
                *(int4 **)(iVar1 + 0x90) = piVar3;
              }
              else {
                AffinityDescriptor__dtor(piVar3);
                piVar3 = extraout_ECX_04;
              }
              iVar4 = iVar4 + 1;
            } while (iVar4 < this[iVar5 + 2]);
          }
          goto code_r0x0045ef34;
        }
code_r0x0045ebd7:
        piStack_10 = (int4 *)((int4)piStack_10 + 1);
        piVar3 = piVar3 + 2;
      } while ((int4)piStack_10 < 0x17);
      if (piStack_10 == (int4 *)0x17) {
        piStack_8 = this + 0x1a;
        piStack_10 = (int4 *)0x0;
        do {
          if (piStack_8[-1] == this[0x4a]) {
            iStack_c = 0;
            piVar3 = this + 0x1a;
            do {
              if (*piStack_8 == piVar3[-1]) {
                iVar5 = 0;
                piVar2 = this + 0x1a;
code_r0x0045ed99:
                if ((*piVar3 != piVar2[-1]) || (*piVar2 != a1)) goto code_r0x0045eda2;
                Stack__Compress((int4 *)this[0x49]);
                iVar4 = 1;
                if (1 < this[(int4)piStack_10 + 2]) {
                  do {
                    iVar1 = this[0x49];
                    if (*(int4 *)(iVar1 + 0x98) < 0x1000) {
                      *(xunknown4 *)(*(int4 *)(iVar1 + 0x9c) + *(int4 *)(iVar1 + 0x90) * 4) =
                           *(xunknown4 *)((iVar4 + (int4)piStack_10 * 0x1e) * 4 + A(0x63fea0));
                      *(int4 *)(iVar1 + 0x90) = *(int4 *)(iVar1 + 0x90) + 1;
                    }
                    else {
                      AffinityDescriptor__dtor(piStack_10);
                    }
                    iVar4 = iVar4 + 1;
                  } while (iVar4 < this[(int4)piStack_10 + 2]);
                }
                Stack__Compress((int4 *)this[0x49]);
                iVar4 = 1;
                piVar3 = extraout_ECX_05;
                if (1 < this[iStack_c + 2]) {
                  do {
                    iVar1 = this[0x49];
                    if (*(int4 *)(iVar1 + 0x98) < 0x1000) {
                      *(xunknown4 *)(*(int4 *)(iVar1 + 0x9c) + *(int4 *)(iVar1 + 0x90) * 4) =
                           *(xunknown4 *)((iVar4 + iStack_c * 0x1e) * 4 + A(0x63fea0));
                      piVar3 = (int4 *)(*(int4 *)(iVar1 + 0x90) + 1);
                      *(int4 **)(iVar1 + 0x90) = piVar3;
                    }
                    else {
                      AffinityDescriptor__dtor(piVar3);
                      piVar3 = extraout_ECX_06;
                    }
                    iVar4 = iVar4 + 1;
                  } while (iVar4 < this[iStack_c + 2]);
                }
                Stack__Compress((int4 *)this[0x49]);
                iVar4 = 1;
                piVar3 = extraout_ECX_07;
                if (1 < this[iVar5 + 2]) {
                  do {
                    iVar1 = this[0x49];
                    if (*(int4 *)(iVar1 + 0x98) < 0x1000) {
                      *(xunknown4 *)(*(int4 *)(iVar1 + 0x9c) + *(int4 *)(iVar1 + 0x90) * 4) =
                           *(xunknown4 *)((iVar4 + iVar5 * 0x1e) * 4 + A(0x63fea0));
                      piVar3 = (int4 *)(*(int4 *)(iVar1 + 0x90) + 1);
                      *(int4 **)(iVar1 + 0x90) = piVar3;
                    }
                    else {
                      AffinityDescriptor__dtor(piVar3);
                      piVar3 = extraout_ECX_08;
                    }
                    iVar4 = iVar4 + 1;
                  } while (iVar4 < this[iVar5 + 2]);
                }
                goto code_r0x0045ef34;
              }
code_r0x0045edab:
              iStack_c = iStack_c + 1;
              piVar3 = piVar3 + 2;
            } while (iStack_c < 0x17);
          }
          piStack_8 = piStack_8 + 2;
          piStack_10 = (int4 *)((int4)piStack_10 + 1);
        } while ((int4)piStack_10 < 0x17);
      }
    }
code_r0x0045ef34:
    this[0x4a] = a1;
    this[0x4b] = 0;
    this[0x4e] = this[0x4d];
  }
  return;
code_r0x0045ebce:
  iVar5 = iVar5 + 1;
  piVar2 = piVar2 + 2;
  if (0x16 < iVar5) goto code_r0x0045ebd7;
  goto code_r0x0045ebc1;
code_r0x0045eda2:
  iVar5 = iVar5 + 1;
  piVar2 = piVar2 + 2;
  if (0x16 < iVar5) goto code_r0x0045edab;
  goto code_r0x0045ed99;
}
#undef piStack_10
#undef iStack_c
#undef piStack_8

/* 45ef60 */
extern void __thiscall Stack__Compress(int4 *this);
extern void __thiscall XCursor__PushTransitionToNeutral(int4 *this, int4 a1);
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
void __thiscall XCursor__PushStoredAction(int4 *this, int4 a1, int4 a2);
void __thiscall XCursor__PushStoredAction(int4 *this, int4 a1, int4 a2)

{
  int4 iVar1;
  int4 *extraout_ECX=0;
  int4 *extraout_ECX_00=0;
  int4 *this_00;
  int4 iVar2;
  
  Stack__Compress((int4 *)this[0x49]);
  XCursor__PushTransitionToNeutral(this,this[a1 * 2 + 0x19]);
  this[0x4c] = ((int4 *)this[0x49])[0x24];
  Stack__Compress((int4 *)this[0x49]);
  iVar2 = 1;
  this_00 = extraout_ECX;
  if (1 < this[a1 + 2]) {
    do {
      iVar1 = this[0x49];
      if (*(int4 *)(iVar1 + 0x98) < 0x1000) {
        *(xunknown4 *)(*(int4 *)(iVar1 + 0x9c) + *(int4 *)(iVar1 + 0x90) * 4) =
             *(xunknown4 *)((iVar2 + a1 * 0x1e) * 4 + A(0x63fea0));
        this_00 = (int4 *)(*(int4 *)(iVar1 + 0x90) + 1);
        *(int4 **)(iVar1 + 0x90) = this_00;
      }
      else {
        AffinityDescriptor__dtor(this_00);
        this_00 = extraout_ECX_00;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < this[a1 + 2]);
  }
  this[0x4b] = a2;
  this[0x4a] = this[a1 * 2 + 0x1a];
  this[0x4e] = this[0x4d];
  return;
}

/* 45f030 */
extern void __thiscall Stack__Compress(int4 *this);
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
void __thiscall XCursor__Push(int4 *this, int4 a1);
void __thiscall XCursor__Push(int4 *this, int4 a1)

{
  int4 iVar1;
  int4 *extraout_ECX=0;
  int4 *extraout_ECX_00=0;
  int4 *this_00;
  int4 iVar2;
  
  Stack__Compress((int4 *)this[0x49]);
  iVar2 = 1;
  this_00 = extraout_ECX;
  if (1 < this[a1 + 2]) {
    do {
      iVar1 = this[0x49];
      if (*(int4 *)(iVar1 + 0x98) < 0x1000) {
        *(xunknown4 *)(*(int4 *)(iVar1 + 0x9c) + *(int4 *)(iVar1 + 0x90) * 4) =
             *(xunknown4 *)((iVar2 + a1 * 0x1e) * 4 + A(0x63fea0));
        this_00 = (int4 *)(*(int4 *)(iVar1 + 0x90) + 1);
        *(int4 **)(iVar1 + 0x90) = this_00;
      }
      else {
        AffinityDescriptor__dtor(this_00);
        this_00 = extraout_ECX_00;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < this[a1 + 2]);
  }
  return;
}
