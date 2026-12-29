#include "petz.h"

/* 4d75e0 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall sub_4cc500(int4 *this, int4 a1);
extern int4 __stdcall sub_4cc600(int4 a1, int4 a2);
int4 __thiscall PetzInfoPOD__ctor(int4 *this);
#define iStack_14 (*(int4 *)(_stk+0))
#define xStack_c (*(xunknown4 *)(_stk+8))
#define xStack_8 (*(xunknown4 *)(_stk+12))
#define xStack_4 (*(xunknown4 *)(_stk+16))
int4 __thiscall PetzInfoPOD__ctor(int4 *this)

{
  char _stk[20] __attribute__((aligned(4)));

  int4 iVar1;
  int4 *piVar2;
  int4 *piVar3;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;




  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  *(xunknown1 *)(this + 1) = 1;
  this[2] = 0;
  this[3] = 0;
  this[4] = 0;
  this[5] = 0;
  this[6] = 0;
  this[7] = 0;
  this[8] = 0;
  this[9] = 0;
  *(xunknown1 *)(this + 0xb) = 0;
  this[0xc] = 0;
  this[0xd] = 0;
  this[0xe] = 0;
  this[0xf] = 0;
  this[0x10] = 0;
  this[0x11] = 0;
  piVar3 = this + 0x26c;
  this[0x12] = 0;
  this[0x13] = 0;
  *piVar3 = 0;
  this[0x26d] = 0;
  this[0x26e] = 9;
  iVar1 = sub_463ff0(0x18c);
  *piVar3 = iVar1;
  xStack_4 = 0;
  this[0x26f] = 0;
  *this = A(0x5b9d70);
  sub_4cc500(piVar3,9);
  iVar1 = this[0x26d];
  if (iVar1 < 9) {
    sub_4cc600(*piVar3 + iVar1 * 0x2c,9 - iVar1);
  }
  else if (9 < iVar1) {
    iStack_14 = iVar1 + -9;
    piVar2 = (int4 *)(*piVar3 + 0x18c);
    if (iStack_14 != 0) {
      do {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar2)))((int4)(piVar2),(int4)(0));
        piVar2 = piVar2 + 0xb;
        iStack_14 = iStack_14 + -1;
      } while (iStack_14 != 0);
    }
  }
  this[0x26d] = 9;
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)*piVar3 + 0x10))))((int4)((int4 *)*piVar3),(int4)(0x32));
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)(*piVar3 + 0x2c) + 0x10))))((int4)((int4 *)(*piVar3 + 0x2c)),(int4)(0x32));
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)(*piVar3 + 0x84) + 0x10))))((int4)((int4 *)(*piVar3 + 0x84)),(int4)(0));
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)(*piVar3 + 0xb0) + 0x10))))((int4)((int4 *)(*piVar3 + 0xb0)),(int4)(0));
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)(*piVar3 + 0xdc) + 0x10))))((int4)((int4 *)(*piVar3 + 0xdc)),(int4)(0));
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)(*piVar3 + 0x108) + 0x10))))((int4)((int4 *)(*piVar3 + 0x108)),(int4)(10));
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)(*piVar3 + 0x58) + 0x10))))((int4)((int4 *)(*piVar3 + 0x58)),(int4)(0x32));
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)(*piVar3 + 0x134) + 0x10))))((int4)((int4 *)(*piVar3 + 0x134)),(int4)(0));
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)(*piVar3 + 0x160) + 0x10))))((int4)((int4 *)(*piVar3 + 0x160)),(int4)(0));
  piVar3 = this + 0x14;
  for (iVar1 = 600; iVar1 != 0; iVar1 = iVar1 + -1) {
    *piVar3 = 0;
    piVar3 = piVar3 + 1;
  }
  *(xunknown1 *)((int4)this + 0x9c1) = 0;
  *(xunknown1 *)(this + 0x270) = 0;
  *unaff_FS_OFFSET = xStack_c;
  return (int4)this;
}
#undef iStack_14
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4d77b0 */
extern void __cdecl PetzDelete(void *a1);
void __thiscall PetzInfoPOD__dtor(int4 *this);
void __thiscall PetzInfoPOD__dtor(int4 *this)

{
  int4 iVar1;
  int4 *piVar2;
  
  *this = A(0x5b9d70);
  iVar1 = this[0x26d];
  piVar2 = (int4 *)this[0x26c];
  if (iVar1 != 0) {
    do {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar2)))((int4)(piVar2),(int4)(0));
      piVar2 = piVar2 + 0xb;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  if ((void *)this[0x26c] != (void *)0x0) {
    PetzDelete((void *)this[0x26c]);
    this[0x26c] = 0;
  }
  return;
}

/* 4d7800 */
extern int4 __thiscall sub_42e0b0(int4 *this, int4 a1);
extern int4 __stdcall sub_4cc600(int4 a1, int4 a2);
extern int4 __thiscall XBrain__op(int4 *this, int4 *a1);
extern int4 __thiscall sub_4dc5d0(int4 *this, int4 a1);
int4 __thiscall PetzInfoPOD__op(int4 *this, int4 *a1);
#define iStack_4 (*(int4 *)(_stk+0))
int4 __thiscall PetzInfoPOD__op(int4 *this, int4 *a1)

{
  char _stk[4] __attribute__((aligned(4)));

  int4 iVar1;
  int4 *piVar2;
  int4 *piVar3;
  int4 *piVar4;
  int4 iVar5;

  
  piVar4 = a1;
  *(char *)(this + 1) = (char)a1[1];
  this[2] = a1[2];
  this[3] = a1[3];
  this[4] = a1[4];
  this[5] = a1[5];
  this[6] = a1[6];
  this[7] = a1[7];
  this[8] = a1[8];
  this[9] = a1[9];
  this[10] = a1[10];
  *(char *)(this + 0xb) = (char)a1[0xb];
  this[0xc] = a1[0xc];
  this[0xd] = a1[0xd];
  this[0xe] = a1[0xe];
  this[0xf] = a1[0xf];
  this[0x10] = a1[0x10];
  this[0x11] = a1[0x11];
  this[0x12] = a1[0x12];
  this[0x13] = a1[0x13];
  piVar3 = a1 + 0x14;
  piVar2 = this + 0x14;
  for (iVar5 = 600; iVar5 != 0; iVar5 = iVar5 + -1) {
    *piVar2 = *piVar3;
    piVar3 = piVar3 + 1;
    piVar2 = piVar2 + 1;
  }
  iVar5 = a1[0x26d];
  piVar3 = this + 0x26c;
  if (this[0x26e] < iVar5) {
    iVar1 = sub_42e0b0(piVar3,iVar5);
    sub_4dc5d0(piVar3,iVar1);
  }
  iVar1 = this[0x26d];
  if (iVar1 < iVar5) {
    sub_4cc600(*piVar3 + iVar1 * 0x2c,iVar5 - iVar1);
  }
  else if (iVar5 < iVar1) {
    iStack_4 = iVar1 - iVar5;
    a1 = (int4 *)(*piVar3 + iVar5 * 0x2c);
    if (iStack_4 != 0) {
      do {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*a1)))((int4)(a1),(int4)(0));
        a1 = a1 + 0xb;
        iStack_4 = iStack_4 + -1;
      } while (iStack_4 != 0);
    }
  }
  this[0x26d] = iVar5;
  piVar2 = (int4 *)piVar4[0x26c];
  piVar3 = (int4 *)*piVar3;
  if (0 < iVar5) {
    while( true ) {
      XBrain__op(piVar3,piVar2);
      iVar5 = iVar5 + -1;
      if (iVar5 == 0) break;
      piVar2 = piVar2 + 0xb;
      piVar3 = piVar3 + 0xb;
    }
  }
  this[0x26f] = piVar4[0x26f];
  *(char *)(this + 0x270) = (char)piVar4[0x270];
  *(xunknown1 *)((int4)this + 0x9c1) = *(xunknown1 *)((int4)piVar4 + 0x9c1);
  piVar3 = piVar4 + 0x272;
  this[0x271] = piVar4[0x271];
  iVar5 = 0x9c8 - (int4)piVar3;
  iVar1 = 0x200;
  do {
    *(char *)((int4)this + iVar5 + (int4)piVar3) = (char)*piVar3;
    piVar3 = (int4 *)((int4)piVar3 + 1);
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  piVar3 = piVar4 + 0x2f2;
  iVar5 = 0xbc8 - (int4)piVar3;
  iVar1 = 0xf;
  do {
    *(int4 *)((int4)this + iVar5 + (int4)piVar3) = *piVar3;
    piVar3 = piVar3 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  piVar4 = piVar4 + 0x301;
  iVar5 = 0xc04 - (int4)piVar4;
  iVar1 = 0x200;
  do {
    *(int4 *)((int4)this + iVar5 + (int4)piVar4) = *piVar4;
    piVar4 = piVar4 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return (int4)this;
}
#undef iStack_4

/* 4dc280 */
extern void __thiscall PetSavedColorInfo__StreamOut(int4 *this, int4 *a1);
#define pcRam005a72e0 (*(code **)A(0x5a72e0))
void __thiscall PetzInfoPOD__StreamOut(int4 *this, int4 *a1);
void __thiscall PetzInfoPOD__StreamOut(int4 *this, int4 *a1)

{
  code *pcVar1;
  int4 iVar2;
  
  pcVar1 = pcRam005a72e0;
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72e0)))((int4)(a1),(int4)(A(0x5b9d38)),(int4)(0x11));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72e0)))((int4)(a1),(int4)((int4)(this + 1)),(int4)(1));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72e0)))((int4)(a1),(int4)((int4)(this + 2)),(int4)(4));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72e0)))((int4)(a1),(int4)((int4)(this + 3)),(int4)(4));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72e0)))((int4)(a1),(int4)((int4)(this + 4)),(int4)(4));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72e0)))((int4)(a1),(int4)((int4)(this + 5)),(int4)(4));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72e0)))((int4)(a1),(int4)((int4)(this + 6)),(int4)(4));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72e0)))((int4)(a1),(int4)((int4)(this + 7)),(int4)(4));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72e0)))((int4)(a1),(int4)((int4)(this + 9)),(int4)(4));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72e0)))((int4)(a1),(int4)((int4)(this + 10)),(int4)(4));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72e0)))((int4)(a1),(int4)((int4)(this + 0xb)),(int4)(1));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72e0)))((int4)(a1),(int4)((int4)(this + 0xc)),(int4)(4));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72e0)))((int4)(a1),(int4)((int4)(this + 0xd)),(int4)(4));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72e0)))((int4)(a1),(int4)((int4)(this + 0xe)),(int4)(4));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72e0)))((int4)(a1),(int4)((int4)(this + 0xf)),(int4)(4));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72e0)))((int4)(a1),(int4)((int4)(this + 0x10)),(int4)(4));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72e0)))((int4)(a1),(int4)((int4)(this + 0x11)),(int4)(4));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72e0)))((int4)(a1),(int4)((int4)(this + 0x12)),(int4)(4));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72e0)))((int4)(a1),(int4)((int4)(this + 0x13)),(int4)(4));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72e0)))((int4)(a1),(int4)((int4)(this + 0x14)),(int4)(0x960));
  iVar2 = 0;
  do {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)(this[0x26c] + iVar2) + 0x38))))((int4)((int4 *)(this[0x26c] + iVar2)),(int4)((int4)a1));
    iVar2 = iVar2 + 0x2c;
  } while (iVar2 < 0x18c);
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72e0)))((int4)(a1),(int4)((int4)(this + 0x26f)),(int4)(4));
  PetSavedColorInfo__StreamOut(this + 0x270,a1);
  return;
}
#undef pcRam005a72e0

/* 4dc3a0 */
extern void __thiscall PetSavedColorInfo__StreamIn(int4 *this, int4 *a1);
#define pcRam005a72dc (*(code **)A(0x5a72dc))
void __thiscall PetzInfoPOD__StreamIn(int4 *this, int4 *a1);
#define axStack_14 (*(xunknown1 (*) [20])(_stk+0))
void __thiscall PetzInfoPOD__StreamIn(int4 *this, int4 *a1)

{
  char _stk[20] __attribute__((aligned(4)));

  code *pcVar1;
  int4 iVar2;

  
  pcVar1 = pcRam005a72dc;
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72dc)))((int4)(a1),(int4)((int4)axStack_14),(int4)(0x11));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72dc)))((int4)(a1),(int4)((int4)(this + 1)),(int4)(1));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72dc)))((int4)(a1),(int4)((int4)(this + 2)),(int4)(4));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72dc)))((int4)(a1),(int4)((int4)(this + 3)),(int4)(4));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72dc)))((int4)(a1),(int4)((int4)(this + 4)),(int4)(4));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72dc)))((int4)(a1),(int4)((int4)(this + 5)),(int4)(4));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72dc)))((int4)(a1),(int4)((int4)(this + 6)),(int4)(4));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72dc)))((int4)(a1),(int4)((int4)(this + 7)),(int4)(4));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72dc)))((int4)(a1),(int4)((int4)(this + 9)),(int4)(4));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72dc)))((int4)(a1),(int4)((int4)(this + 10)),(int4)(4));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72dc)))((int4)(a1),(int4)((int4)(this + 0xb)),(int4)(1));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72dc)))((int4)(a1),(int4)((int4)(this + 0xc)),(int4)(4));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72dc)))((int4)(a1),(int4)((int4)(this + 0xd)),(int4)(4));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72dc)))((int4)(a1),(int4)((int4)(this + 0xe)),(int4)(4));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72dc)))((int4)(a1),(int4)((int4)(this + 0xf)),(int4)(4));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72dc)))((int4)(a1),(int4)((int4)(this + 0x10)),(int4)(4));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72dc)))((int4)(a1),(int4)((int4)(this + 0x11)),(int4)(4));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72dc)))((int4)(a1),(int4)((int4)(this + 0x12)),(int4)(4));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72dc)))((int4)(a1),(int4)((int4)(this + 0x13)),(int4)(4));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72dc)))((int4)(a1),(int4)((int4)(this + 0x14)),(int4)(0x960));
  iVar2 = 0;
  do {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)(this[0x26c] + iVar2) + 0x3c))))((int4)((int4 *)(this[0x26c] + iVar2)),(int4)((int4)a1));
    iVar2 = iVar2 + 0x2c;
  } while (iVar2 < 0x18c);
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72dc)))((int4)(a1),(int4)((int4)(this + 0x26f)),(int4)(4));
  PetSavedColorInfo__StreamIn(this + 0x270,a1);
  return;
}
#undef pcRam005a72dc
#undef axStack_14
