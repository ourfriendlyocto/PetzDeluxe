#include "petz.h"

/* 4d5260 */
extern int4 __thiscall State__ctor_524a40(int4 *this, int2 a1, uint4 a2);
int4 __thiscall StateMayEndPetting__ctor_4d5260(int4 *this);
int4 __thiscall StateMayEndPetting__ctor_4d5260(int4 *this)

{
  State__ctor_524a40(this,0x35,0x44454620);
  *this = A(0x5b9cc8);
  return (int4)this;
}

/* 4d5280 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall State__ctor(int4 *this, int4 *a1);
int4 __thiscall StateMayEndPetting__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall StateMayEndPetting__Clone(int4 *this)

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
    *this_00 = A(0x5b9cc8);
    piVar1 = this_00;
  }
  *unaff_FS_OFFSET = xStack_c;
  return (int4)piVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4d52e0 */
extern int4 __thiscall State__ctor(int4 *this, int4 *a1);
int4 __thiscall StateMayEndPetting__ctor(int4 *this, int4 *a1);
int4 __thiscall StateMayEndPetting__ctor(int4 *this, int4 *a1)

{
  State__ctor(this,a1);
  *this = A(0x5b9cc8);
  return (int4)this;
}

/* 4d5300 */
extern int4 __cdecl PickFrom4(int4 a1, int4 a2, int4 a3, int4 a4);
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
#define pcRam005a73a8 (*(code **)A(0x5a73a8))
void __thiscall StateMayEndPetting__Execute(int4 *this, int4 *a1, bool a2, bool a3);
void __thiscall StateMayEndPetting__Execute(int4 *this, int4 *a1, bool a2, bool a3)

{
  code *pcVar1;
  bool bVar2;
  int4 *piVar3;
  int4 iVar4;
  uint4 uVar5;
  int4 iVar6;
  int4 iVar7;
  
  piVar3 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  pcVar1 = pcRam005a73a8;
  if (a2 != false) {
    iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x5d0))))((int4)(piVar3),(int4)(0));
    piVar3[0x129b] = iVar4;
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar3 + 0x3b0))))((int4)(piVar3));
    iVar4 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    uVar5 = iVar4 >> 2 & 0x80000003;
    if ((int4)uVar5 < 0) {
      uVar5 = (uVar5 - 1 | 0xfffffffc) + 1;
    }
    if (uVar5 == 0) {
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar3 + 0x3b8))))((int4)(piVar3));
    }
    else if (uVar5 == 1) {
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar3 + 0x3c0))))((int4)(piVar3));
    }
    else {
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar3 + 0x3c4))))((int4)(piVar3));
    }
  }
  if (a3 != false) {
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar3 + 0x3ac))))((int4)(piVar3));
    return;
  }
  bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x4a0))))((int4)(piVar3),(int4)((int4 *)&a1))&0xff)!=0);
  if (bVar2) {
    return;
  }
  iVar4 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
  if ((int4)(CONCAT44(iVar4 >> 0x1f,iVar4 >> 2) % 100) < 5) {
    iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x18c))))((int4)(piVar3),(int4)(1));
    iVar4 = *piVar3;
    iVar6 = PickFrom4(3,0x1a,(-(uint4)(iVar6 == 1) & 0x10) + 0x1f,0x1c);
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar4 + 0x820))))((int4)(piVar3),(int4)(iVar6));
  }
  if (((uint4)a1 & 1) == 0) {
    return;
  }
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar3 + 0x3b0))))((int4)(piVar3));
  if ((piVar3[0x1299] == -1) || (piVar3[0x129a] == -1)) {
    iVar4 = 0;
  }
  else {
    iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar3 + 0x5dc))))((int4)(piVar3));
  }
  iVar6 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar3 + 0x5d8))))((int4)(piVar3));
  if (((iVar6 != 0) && (iVar4 != 0)) && (iVar4 = Get_ShlGlobals(), *(char *)(iVar4 + 0x2da) != '\0')
     ) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x5c8))))((int4)(piVar3),(int4)(iVar6));
    return;
  }
  iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x5d0))))((int4)(piVar3),(int4)(0));
  if (iVar4 < 2) {
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar3 + 0x5e4))))((int4)(piVar3));
    return;
  }
  iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x5d0))))((int4)(piVar3),(int4)(0));
  iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*piVar3 + 0x410))))((int4)(piVar3),(int4)(2),(int4)(0x14),(int4)(0x32));
  if (((iVar4 != 2) &&
      (iVar7 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))(), (int4)(CONCAT44(iVar7 >> 0x1f,iVar7 >> 2) % 100) < iVar6)) ||
     (iVar7 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))(), (int4)(CONCAT44(iVar7 >> 0x1f,iVar7 >> 2) % 100) < iVar6 / 2)) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x5cc))))((int4)(piVar3),(int4)(iVar4 + -1));
  }
  switch(piVar3[0x129b]) {
  case 2:
    iVar4 = *piVar3;
    iVar6 = 1;
    break;
  case 3:
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x8b8))))((int4)(piVar3),(int4)(0xa4));
    goto code_r0x004d5518;
  case 4:
  case 5:
  case 6:
    iVar4 = *piVar3;
    iVar6 = 0xa5;
    break;
  default:
    goto code_r0x004d5518;
  }
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar4 + 0x8b8))))((int4)(piVar3),(int4)(iVar6));
code_r0x004d5518:
  ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x4a0))))((int4)(piVar3),(int4)((int4 *)&a1))&0xff)!=0);
  return;
}
#undef pcRam005a73a8
