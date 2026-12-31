#include "petz.h"

/* 4680e0 */
bool __thiscall Vertex4List__CalcBounds(int4 *this);
#define iStack_14 (*(int4 *)(_stk+0))
#define iStack_4 (*(int4 *)(_stk+16))
bool __thiscall Vertex4List__CalcBounds(int4 *this)

{
  char _stk[20] __attribute__((aligned(4)));

  int4 iVar1;
  int4 *piVar2;
  int4 iVar3;
  int4 iVar4;
  int4 iVar5;


  
  iVar3 = *this;
  iVar5 = this[1];
  iStack_14 = 3;
  iVar4 = iVar3;
  piVar2 = this;
  iStack_4 = iVar5;
  do {
    iVar1 = piVar2[2];
    if (iVar1 < iVar4) {
      iVar4 = iVar1;
    }
    if (iVar3 < iVar1) {
      iVar3 = iVar1;
    }
    iVar1 = piVar2[3];
    if (iVar1 < iVar5) {
      iVar5 = iVar1;
    }
    if (iStack_4 < iVar1) {
      iStack_4 = iVar1;
    }
    iStack_14 = iStack_14 + -1;
    piVar2 = piVar2 + 2;
  } while (iStack_14 != 0);
  this[10] = (iVar3 - iVar4) + 1 + this[0xc];
  this[0xb] = (iStack_4 - iVar5) + 1;
  this[9] = iVar5;
  this[8] = iVar4 - this[0xc] / 2;
  if ((iVar3 - iVar4 < 1) && (iStack_4 - iVar5 < 1)) {
    return false;
  }
  return true;
}
#undef iStack_14
#undef iStack_4

/* 468180 */
void __thiscall Vertex4List__Normalize(int4 *this);
void __thiscall Vertex4List__Normalize(int4 *this)

{
  int4 iVar1;
  int4 *piVar2;
  int4 iVar3;
  
  iVar3 = 4;
  piVar2 = this;
  do {
    iVar1 = this[9];
    *piVar2 = *piVar2 - this[8];
    piVar2[1] = piVar2[1] - iVar1;
    piVar2 = piVar2 + 2;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return;
}

/* 4681b0 */
extern int4 __thiscall sub_469960(int4 *this, int4 a1);
extern void __thiscall CharacterSprite__DispatchGoals(int4 *this, int4 a1, int4 *a2);
extern int4 __stdcall sub_4e07f0(int4 a1, int4 a2);
extern int4 __thiscall sub_434070(int4 *this, int4 a1);
extern int4 __stdcall sub_468470(int4 a1, int4 a2);
extern int4 __stdcall sub_481f90(int4 a1, int4 a2);
#define iRam00663488 (*(int4 *)A(0x663488))
#define pcRam005a73a8 (*(code **)A(0x5a73a8))
#define xRam0066348c (*(int4 **)A(0x66348c))
#define iRam00665620 (*(int4 *)A(0x665620))
void __thiscall Vertex4List__CalcOffsetTable(int4 *this);
#define iStack_1c (*(int4 *)(_stk+0))
#define iStack_18 (*(int4 *)(_stk+4))
#define piStack_14 (*(int4 **)(_stk+8))
#define piStack_8 (*(int4 **)(_stk+20))
#define piStack_4 (*(int4 **)(_stk+24))
void __thiscall Vertex4List__CalcOffsetTable(int4 *this)

{
  char _stk[28] __attribute__((aligned(4)));

  int4 *this_00;
  int4 *piVar1;
  code *pcVar2;
  int4 **ppiVar3;
  int4 iVar4;
  int4 iVar5;
  int4 iVar6;
  int4 iVar7;
  int4 iVar8;
  int4 iVar9;





  
  piVar1 = (int4 *)this[0xb];
  if ((int4)xRam0066348c < (int4)piVar1) {
    piStack_4 = piVar1;
    piStack_8 = (int4 *)((int4)xRam0066348c * 2);
    ppiVar3 = &piStack_4;
    if ((int4)piVar1 <= (int4)xRam0066348c * 2) {
      ppiVar3 = &piStack_8;
    }
    piVar1 = *ppiVar3;
    sub_469960(&iRam00663488,(int4)piVar1);
    if ((int4)xRam0066348c < (int4)piVar1) {
      sub_4e07f0(iRam00663488 + (int4)xRam0066348c * 8,
                 (int4)piVar1 - (int4)xRam0066348c);
    }
    else if ((int4)piVar1 < (int4)xRam0066348c) {
      CharacterSprite__DispatchGoals
                (&iRam00663488,iRam00663488 + (int4)piVar1 * 8,
                 (int4 *)((int4)xRam0066348c - (int4)piVar1));
    }
    xRam0066348c = piVar1;
  }
  { extern int4 dlx_port; extern int4 __cdecl dlx_native(int4,void*,int4,uint4,uint4*); if (dlx_port && dlx_native(19,this,this[0xb],iRam00663488,0)) { iRam00665620 = this[0xb]; piVar1 = xRam0066348c; goto dlx_traced; } }
  iVar4 = this[0xb] + -1;
  while (-1 < iVar4) {
    iVar4 = iVar4 + -1;
    *(xunknown4 *)(iRam00663488 + 8 + iVar4 * 8) = 0x7fff;
    *(xunknown4 *)(iRam00663488 + 0xc + iVar4 * 8) = 0xffff8000;
  }
  iRam00665620 = this[0xb];
  piStack_14 = this + 6;
  iStack_18 = 3;
  do {
    if (iStack_18 < 1) {
      iStack_1c = 3;
    }
    else {
      iStack_1c = iStack_18 + -1;
    }
    iVar4 = *piStack_14;
    iVar5 = this[iStack_1c * 2] - iVar4;
    iVar7 = iVar5;
    if (iVar5 < 0) {
      iVar7 = -iVar5;
    }
    piStack_8 = (int4 *)(iVar7 * 2);
    piStack_4 = this + iStack_1c * 2 + 1;
    iVar7 = piStack_14[1];
    iVar8 = ((-1 < iVar5) - 1 & 0xfffffffe) + 1;
    iVar6 = *piStack_4 - iVar7;
    iVar5 = iVar6;
    if (iVar6 < 0) {
      iVar5 = -iVar6;
    }
    iVar9 = iVar5 * 2;
    iVar6 = ((-1 < iVar6) - 1 & 0xfffffffe) + 1;
    if (iVar9 < (int4)piStack_8) {
      iVar5 = -((int4)piStack_8 >> 1);
      sub_468470(iVar4,iVar7);
      if (iVar4 != this[iStack_1c * 2]) {
        do {
          iVar5 = iVar9 + iVar5;
          if (-1 < iVar5) {
            iVar7 = iVar7 + iVar6;
            iVar5 = iVar5 - (int4)piStack_8;
          }
          iVar4 = iVar4 + iVar8;
          sub_468470(iVar4,iVar7);
        } while (iVar4 != this[iStack_1c * 2]);
      }
    }
    else {
      iVar9 = (int4)piStack_8 - (iVar9 >> 1);
      sub_468470(iVar4,iVar7);
      if (iVar7 != *piStack_4) {
        do {
          if (-1 < iVar9) {
            iVar4 = iVar4 + iVar8;
            iVar9 = iVar9 + iVar5 * -2;
          }
          iVar7 = iVar7 + iVar6;
          iVar9 = iVar9 + (int4)piStack_8;
          sub_468470(iVar4,iVar7);
        } while (iVar7 != *piStack_4);
      }
    }
    piVar1 = xRam0066348c;
    iStack_18 = iStack_18 + -1;
    piStack_14 = piStack_14 + -2;
  } while (-1 < iStack_18);
dlx_traced:
  iVar4 = this[0xc];
  if (0 < iVar4) {
    iVar7 = *(int4 *)(iVar4 * 0xc + A(0x6634a4));
    iVar4 = iVar4 * 0xc;
    this_00 = (int4 *)(iVar4 + A(0x6634a0));
    if (iVar7 < this[0xb]) {
      sub_434070(this_00,(int4)xRam0066348c);
      iVar5 = *(int4 *)(iVar4 + A(0x6634a4));
      if (iVar5 < (int4)piVar1) {
        sub_481f90(*this_00 + iVar5 * 4,(int4)piVar1 - iVar5);
      }
      else if ((int4)piVar1 < iVar5) {
        CharacterSprite__DispatchGoals
                  (this_00,*this_00 + (int4)piVar1 * 4,(int4 *)(iVar5 - (int4)piVar1));
      }
      *(int4 **)(iVar4 + A(0x6634a4)) = piVar1;
      pcVar2 = pcRam005a73a8;
      if (iVar7 < (int4)piVar1) {
        do {
          iVar5 = this[0xc];
          iVar6 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
          *(int4 *)(*this_00 + iVar7 * 4) =
               (int4)(CONCAT44(iVar6 >> 0x1f,iVar6 >> 2) % (int8)(iVar5 + 1)) - iVar5 / 2;
          iVar7 = iVar7 + 1;
        } while (iVar7 < *(int4 *)(iVar4 + A(0x6634a4)));
      }
    }
    iVar4 = this[0xb];
    while (iVar4 = iVar4 + -1, -1 < iVar4) {
      *(int4 *)(iRam00663488 + iVar4 * 8) =
           *(int4 *)(iRam00663488 + iVar4 * 8) + *(int4 *)(*this_00 + iVar4 * 4);
      *(int4 *)(iRam00663488 + 4 + iVar4 * 8) =
           *(int4 *)(iRam00663488 + 4 + iVar4 * 8) + *(int4 *)(*this_00 + iVar4 * 4);
    }
  }
  return;
}
#undef iRam00663488
#undef pcRam005a73a8
#undef xRam0066348c
#undef iRam00665620
#undef iStack_1c
#undef iStack_18
#undef piStack_14
#undef piStack_8
#undef piStack_4
