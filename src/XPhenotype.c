#include "petz.h"

/* 476a10 */
void __cdecl XPhenotype__GetStaticInfo(int4 a1, int4 *a2, int4 *a3, int4 *a4);
void __cdecl XPhenotype__GetStaticInfo(int4 a1, int4 *a2, int4 *a3, int4 *a4)

{
  *a2 = 0;
  *a3 = -0x8000;
  *a4 = 0;
  switch((int4)(a1)) {
  case 2:
    *a2 = 0x4b;
    *a3 = 0xa0;
    *a4 = 100;
    return;
  case 0xc:
    *a2 = 0;
    *a3 = 0x5c;
    *a4 = (*a2 + 0x5c) / 2;
    return;
  case 0xd:
    *a2 = 0;
    *a3 = 0x11;
    *a4 = (*a2 + 0x11) / 2;
    return;
  case 0xe:
  case 0xf:
  case 0x10:
  case 0x11:
  case 0x12:
    *a3 = 9;
    *a4 = *(int4 *)(a1 * 4 + A(0x665840));
    return;
  case 0x13:
  case 0x14:
    *a3 = 100;
    *a4 = 100;
    return;
  case 0x17:
    *a2 = -0x14;
    *a4 = 0;
    *a3 = 0x14;
    return;
  case 0x18:
    *a2 = -0x32;
    *a4 = 0;
    *a3 = 0x1e;
  }
  return;
}

/* 476b30 */
extern void __cdecl XPhenotype__GetStaticInfo(int4 a1, int4 *a2, int4 *a3, int4 *a4);
int4 __thiscall XPhenotype__GetInfo(int4 *this, int4 a1, int4 *a2, int4 *a3, int4 *a4);
int4 __thiscall XPhenotype__GetInfo(int4 *this, int4 a1, int4 *a2, int4 *a3, int4 *a4)

{
  int4 *piVar1;
  int4 *piVar2;
  int4 **ppiVar3;
  
  piVar1 = a3;
  *a2 = 0;
  *a3 = -0x8000;
  *a4 = 0;
  switch((int4)(a1)) {
  case 1:
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
  case 8:
  case 9:
  case 10:
  case 0xb:
    a2 = (int4 *)0x0;
    piVar2 = (int4 *)(*(int4 *)(this[0x1c] + 0x14) + -1);
    a3 = piVar2;
    ppiVar3 = &a2;
    if (-1 < (int4)piVar2) {
      ppiVar3 = &a3;
    }
    break;
  default:
    XPhenotype__GetStaticInfo(a1,a2,a3,a4);
    return 0;
  case 0x15:
  case 0x16:
    a2 = (int4 *)0x0;
    piVar2 = (int4 *)(*(int4 *)(this[0x1c] + 0x14) + -1);
    a3 = piVar2;
    ppiVar3 = &a2;
    if (-1 < (int4)piVar2) {
      ppiVar3 = &a3;
    }
    *piVar1 = (int4)*ppiVar3;
    return 1;
  }
  *piVar1 = (int4)*ppiVar3;
  return 1;
}

/* 476c20 */
extern uint4 __thiscall Linez__GetRandSeed(int4 *this);
extern int4 __thiscall Linez__Copy(int4 *this, int4 *a1, bool a2);
extern int4 __stdcall sub_4776a0(int4 a1, int4 a2);
extern void __cdecl PetzDelete(void *a1);
extern int4 __thiscall Clothing__TakeOffAll(int4 *this);
extern int4 __thiscall Linez__GetFileName(int4 *this);
extern int4 __cdecl sub_463ff0(int4 a1);
extern void __thiscall Linez__LoadSexLinezFile(int4 *this, char *a1, uint4 a2, int4 *a3);
int4 __thiscall XPhenotype__AppendAncestor(int4 *this, char *a1, uint4 a2, int4 *a3);
#define iStack_18 (*(int4 *)(_stk+0))
#define aiStack_10 (*(int4 (*) [3])(_stk+8))
#define piStack_4 (*(int4 **)(_stk+20))
int4 __thiscall XPhenotype__AppendAncestor(int4 *this, char *a1, uint4 a2, int4 *a3)

{
  char _stk[24] __attribute__((aligned(4)));

  uint4 uVar1;
  int4 iVar2;
  int4 *piVar3;
  int4 iVar4;
  int4 *piVar5;
  int4 *piVar6;
  int4 iVar7;



  
  iVar4 = 0;
  iVar2 = this[0x1c];
  iStack_18 = 0;
  if (0 < *(int4 *)(iVar2 + 0x14)) {
    iVar7 = 0;
    do {
      piVar5 = (int4 *)(*(int4 *)(iVar2 + 0x10) + iVar7);
      uVar1 = Linez__GetRandSeed(piVar5);
      if (a2 == uVar1) {
        iVar2 = Linez__GetFileName(piVar5);
        iVar2 = ((int4(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a7350)))((int4)((int4)a1),(int4)(iVar2));
        if (iVar2 == 0) {
          return iVar4;
        }
      }
      iVar2 = this[0x1c];
      iVar4 = iVar4 + 1;
      iVar7 = iVar7 + 0x1e274;
    } while (iVar4 < *(int4 *)(iVar2 + 0x14));
    iStack_18 = iVar4;
  }
  iVar2 = this[0x1c];
  piVar5 = (int4 *)(iVar2 + 0x10);
  iVar4 = *(int4 *)(iVar2 + 0x14) + 1;
  if (*(int4 *)(iVar2 + 0x18) < iVar4) {
    iVar7 = *(int4 *)(iVar2 + 0x18) * 2;
    aiStack_10[1] = iVar7;
    aiStack_10[2] = iVar4;
    aiStack_10[0] = 1;
    piVar6 = aiStack_10;
    if (0 < iVar7) {
      piVar6 = aiStack_10 + 1;
    }
    piVar3 = aiStack_10 + 2;
    if (iVar4 <= *piVar6) {
      piVar3 = piVar6;
    }
    iVar4 = *piVar3;
    piVar6 = (int4 *)*piVar5;
    *(int4 *)(iVar2 + 0x18) = iVar4;
    piStack_4 = piVar6;
    iVar4 = sub_463ff0(iVar4 * 0x1e274);
    *piVar5 = iVar4;
    sub_4776a0(iVar4,*(int4 *)(iVar2 + 0x14));
    iVar4 = *(int4 *)(iVar2 + 0x14);
    if (0 < iVar4) {
      piVar3 = (int4 *)*piVar5;
      do {
        Linez__Copy(piVar3,piVar6,true);
        iVar4 = iVar4 + -1;
        piVar3 = piVar3 + 0x789d;
        piVar6 = piVar6 + 0x789d;
      } while (iVar4 != 0);
      piVar6 = piStack_4;
    }
    iVar4 = *(int4 *)(iVar2 + 0x14);
    if (iVar4 != 0) {
      piVar3 = piVar6;
      do {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar3)))((int4)(piVar3),(int4)(0));
        piVar3 = piVar3 + 0x789d;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
    if (piVar6 != (int4 *)0x0) {
      PetzDelete(piVar6);
    }
  }
  iVar4 = *(int4 *)(iVar2 + 0x14) + 1;
  *(int4 *)(iVar2 + 0x14) = iVar4;
  sub_4776a0(iVar4 * 0x1e274 + -0x1e274 + *piVar5,1);
  piVar6 = (int4 *)(iStack_18 * 0x1e274 + *(int4 *)(this[0x1c] + 0x10));
  piVar5 = (int4 *)piVar6[0x22e];
  if (piVar5 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar5)))((int4)(piVar5),(int4)(1));
    piVar6[0x22e] = 0;
  }
  if (a3 == (int4 *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a3 + 8))))((int4)(a3));
  }
  piVar6[0x22e] = iVar2;
  Linez__LoadSexLinezFile(piVar6,a1,a2,(int4 *)0x0);
  Clothing__TakeOffAll((int4 *)piVar6[0xc86]);
  return iStack_18;
}
#undef iStack_18
#undef aiStack_10
#undef piStack_4

/* 476df0 */
extern int4 __thiscall XPhenotype__GetInfo(int4 *this, int4 a1, int4 *a2, int4 *a3, int4 *a4);
extern int4 __cdecl rand2(int4 a1, int4 a2);
void __thiscall XPhenotype__ShuffleTraits_476df0(int4 *this);
#define iStack_c (*(int4 *)(_stk+0))
#define iStack_8 (*(int4 *)(_stk+4))
#define iStack_4 (*(int4 *)(_stk+8))
void __thiscall XPhenotype__ShuffleTraits_476df0(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 iVar1;
  int4 a1;
  int4 *piVar2;



  
  a1 = 1;
  piVar2 = this + 1;
  do {
    XPhenotype__GetInfo(this,a1,&iStack_8,&iStack_c,&iStack_4);
    iVar1 = rand2(iStack_8,iStack_c);
    *piVar2 = iVar1;
    a1 = a1 + 1;
    piVar2 = piVar2 + 1;
  } while (a1 < 0x19);
  this[2] = *(int4 *)(*(int4 *)(this[0x1c] + 0x10) + 0x118fc + this[1] * 0x1e274);
  return;
}
#undef iStack_c
#undef iStack_8
#undef iStack_4

/* 476e60 */
extern int4 __thiscall XPhenotype__GetInfo(int4 *this, int4 a1, int4 *a2, int4 *a3, int4 *a4);
extern int4 __cdecl rand2(int4 a1, int4 a2);
#define pcRam005a73a8 (*(code **)A(0x5a73a8))
void __thiscall XPhenotype__ShuffleTraits(int4 *this, int4 a1, int4 a2);
#define iStack_c (*(int4 *)(_stk+0))
#define iStack_8 (*(int4 *)(_stk+4))
#define iStack_4 (*(int4 *)(_stk+8))
void __thiscall XPhenotype__ShuffleTraits(int4 *this, int4 a1, int4 a2)

{
  char _stk[12] __attribute__((aligned(4)));

  code *pcVar1;
  int4 iVar2;
  int4 iVar3;
  int4 a1_00;
  int4 *piVar4;



  
  pcVar1 = pcRam005a73a8;
  a1_00 = 1;
  piVar4 = this;
  do {
    piVar4 = piVar4 + 1;
    iVar2 = XPhenotype__GetInfo(this,a1_00,&iStack_8,&iStack_c,&iStack_4);
    if (iVar2 == 1) {
      iVar3 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
      iVar2 = a1;
      if (0x31 < (int4)(CONCAT44(iVar3 >> 0x1f,iVar3 >> 2) % 100)) {
        iVar2 = a2;
      }
    }
    else {
      iVar2 = rand2(iStack_8,iStack_c);
    }
    *piVar4 = iVar2;
    a1_00 = a1_00 + 1;
  } while (a1_00 < 0x19);
  this[2] = *(int4 *)(*(int4 *)(this[0x1c] + 0x10) + 0x118fc + this[1] * 0x1e274);
  return;
}
#undef pcRam005a73a8
#undef iStack_c
#undef iStack_8
#undef iStack_4

/* 476ef0 */
extern int4 __thiscall XPhenotype__GetInfo(int4 *this, int4 a1, int4 *a2, int4 *a3, int4 *a4);
void __thiscall XPhenotype__SetToDefault(int4 *this, int4 a1);
#define iStack_20 (*(int4 *)(_stk+0))
#define iStack_1c (*(int4 *)(_stk+4))
#define iStack_18 (*(int4 *)(_stk+8))
#define iStack_14 (*(int4 *)(_stk+12))
#define iStack_10 (*(int4 *)(_stk+16))
#define iStack_c (*(int4 *)(_stk+20))
#define iStack_8 (*(int4 *)(_stk+24))
#define iStack_4 (*(int4 *)(_stk+28))
void __thiscall XPhenotype__SetToDefault(int4 *this, int4 a1)

{
  char _stk[32] __attribute__((aligned(4)));

  int4 iVar1;
  int4 iVar2;
  int4 *piVar3;
  int4 a1_00;








  
  iVar1 = a1;
  a1_00 = 1;
  piVar3 = this;
  do {
    piVar3 = piVar3 + 1;
    if (iVar1 < 0) {
code_r0x00476f2f:
      XPhenotype__GetInfo(this,a1_00,&iStack_10,&iStack_14,&a1);
      iVar2 = XPhenotype__GetInfo(this,a1_00,&iStack_4,&iStack_8,&iStack_c);
      if ((iVar2 != 1) || (iVar2 = iVar1, iVar1 < 0)) {
        iVar2 = a1;
      }
      *piVar3 = iVar2;
      if ((0x14 < a1_00) && (a1_00 < 0x17)) {
        *piVar3 = a1;
      }
    }
    else {
      iVar2 = XPhenotype__GetInfo(this,a1_00,&iStack_18,&iStack_1c,&iStack_20);
      if ((iVar2 == 1) && ((a1_00 < 0x15 || (0x16 < a1_00)))) goto code_r0x00476f2f;
    }
    a1_00 = a1_00 + 1;
    if (0x18 < a1_00) {
      this[2] = *(int4 *)(*(int4 *)(this[0x1c] + 0x10) + 0x118fc + this[1] * 0x1e274);
      XPhenotype__GetInfo(this,0x17,&iStack_8,&iStack_4,&iStack_20);
      this[0x17] = iStack_20;
      XPhenotype__GetInfo(this,0x18,&iStack_8,&iStack_4,&iStack_20);
      this[0x18] = iStack_20;
      return;
    }
  } while( true );
}
#undef iStack_20
#undef iStack_1c
#undef iStack_18
#undef iStack_14
#undef iStack_10
#undef iStack_c
#undef iStack_8
#undef iStack_4

/* 476ff0 */
void __thiscall XPhenotype__SyncSizeToPrimary(int4 *this);
void __thiscall XPhenotype__SyncSizeToPrimary(int4 *this)

{
  this[2] = *(int4 *)(this[1] * 0x1e274 + 0x118fc + *(int4 *)(this[0x1c] + 0x10));
  return;
}

/* 477010 */
void __thiscall XPhenotype__SyncKittenToAdult(int4 *this, int4 *a1);
void __thiscall XPhenotype__SyncKittenToAdult(int4 *this, int4 *a1)

{
  int4 *piVar1;
  int4 iVar2;
  
  iVar2 = 0x19;
  piVar1 = a1;
  do {
    *(int4 *)(((int4)this - (int4)a1) + (int4)piVar1) = *piVar1;
    piVar1 = piVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  this[0x1d] = a1[0x1d];
  this[2] = *(int4 *)(this[1] * 0x1e274 + 0x118fc + *(int4 *)(this[0x1c] + 0x10));
  return;
}

/* 477060 */
int4 __thiscall XPhenotype__AdjustKittenSizeTrait(int4 *this, int4 a1, int4 a2, int4 *a3);
int4 __thiscall XPhenotype__AdjustKittenSizeTrait(int4 *this, int4 a1, int4 a2, int4 *a3)

{
  int4 iVar1;
  
  if (a1 == 2) {
    iVar1 = (*(int4 *)(this[a2] * 0x1e274 + 0x118fc + *(int4 *)(this[0x1c] + 0x10)) * a3[2] * 100) /
            (*(int4 *)(a3[a2] * 0x1e274 + 0x118fc + *(int4 *)(a3[0x1c] + 0x10)) * 100);
    this[2] = iVar1;
    return iVar1;
  }
  return this[a1];
}

/* 4770d0 */
extern uint4 __thiscall Linez__GetRandSeed(int4 *this);
extern int4 __thiscall sub_477760(int4 *this, int4 a1);
extern int4 __stdcall sub_4776a0(int4 a1, int4 a2);
extern int4 __thiscall Clothing__TakeOffAll(int4 *this);
extern int4 __thiscall sub_42e0b0(int4 *this, int4 a1);
extern int4 __stdcall sub_477730(int4 a1, int4 a2);
extern int4 __thiscall Linez__GetKittenLnzFileName(int4 *this, char *a1);
extern void __thiscall Linez__LoadSexLinezFile(int4 *this, char *a1, uint4 a2, int4 *a3);
int4 __thiscall XPhenotype__CreateKittenFromAdult(int4 *this, int4 *a1);
#define iStack_10c (*(int4 *)(_stk+0))
#define acStack_104 (*(char (*) [260])(_stk+8))
int4 __thiscall XPhenotype__CreateKittenFromAdult(int4 *this, int4 *a1)

{
  char _stk[268] __attribute__((aligned(4)));

  int4 iVar1;
  uint4 a2;
  char *a1_00;
  int4 iVar2;
  int4 *piVar3;
  int4 *piVar4;
  int4 *this_00;


  
  iVar2 = this[0x1c];
  iStack_10c = *(int4 *)(a1[0x1c] + 0x14);
  piVar3 = (int4 *)(iVar2 + 0x10);
  if (*(int4 *)(iVar2 + 0x18) < iStack_10c) {
    iVar1 = sub_42e0b0(piVar3,iStack_10c);
    sub_477760(piVar3,iVar1);
  }
  iVar1 = *(int4 *)(iVar2 + 0x14);
  if (iVar1 < iStack_10c) {
    sub_4776a0(iVar1 * 0x1e274 + *piVar3,iStack_10c - iVar1);
  }
  else if (iStack_10c < iVar1) {
    sub_477730(iStack_10c * 0x1e274 + *piVar3,iVar1 - iStack_10c);
  }
  *(int4 *)(iVar2 + 0x14) = iStack_10c;
  iVar2 = 0x19;
  piVar3 = a1;
  do {
    *(int4 *)(((int4)this - (int4)a1) + (int4)piVar3) = *piVar3;
    piVar3 = piVar3 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  this[0x1d] = a1[0x1d];
  if (0 < iStack_10c) {
    iVar2 = 0;
    do {
      piVar4 = (int4 *)(*(int4 *)(a1[0x1c] + 0x10) + iVar2);
      piVar3 = (int4 *)piVar4[0x22e];
      a2 = Linez__GetRandSeed(piVar4);
      a1_00 = (char *)Linez__GetKittenLnzFileName(piVar4,acStack_104);
      piVar4 = *(int4 **)(*(int4 *)(this[0x1c] + 0x10) + 0x8b8 + iVar2);
      this_00 = (int4 *)(*(int4 *)(this[0x1c] + 0x10) + iVar2);
      if (piVar4 != (int4 *)0x0) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar4)))((int4)(piVar4),(int4)(1));
        this_00[0x22e] = 0;
      }
      if (piVar3 == (int4 *)0x0) {
        iVar1 = 0;
      }
      else {
        iVar1 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar3 + 8))))((int4)(piVar3));
      }
      this_00[0x22e] = iVar1;
      Linez__LoadSexLinezFile(this_00,a1_00,a2,(int4 *)0x0);
      Clothing__TakeOffAll((int4 *)this_00[0xc86]);
      iVar2 = iVar2 + 0x1e274;
      iStack_10c = iStack_10c + -1;
    } while (iStack_10c != 0);
  }
  this[2] = (*(int4 *)(this[9] * 0x1e274 + 0x118fc + *(int4 *)(this[0x1c] + 0x10)) * a1[2] * 100) /
            (*(int4 *)(a1[9] * 0x1e274 + 0x118fc + *(int4 *)(a1[0x1c] + 0x10)) * 100);
  return (int4)this;
}
#undef iStack_10c
#undef acStack_104

/* 477270 */
extern int4 __thiscall XPhenotype__GetInfo(int4 *this, int4 a1, int4 *a2, int4 *a3, int4 *a4);
int4 __thiscall XPhenotype__SetTrait(int4 *this, int4 a1, int4 a2);
#define iStack_8 (*(int4 *)(_stk+0))
#define iStack_4 (*(int4 *)(_stk+4))
int4 __thiscall XPhenotype__SetTrait(int4 *this, int4 a1, int4 a2)

{
  char _stk[8] __attribute__((aligned(4)));

  int4 iVar1;
  int4 *piVar2;


  
  iVar1 = a1;
  XPhenotype__GetInfo(this,a1,&a1,&iStack_8,&iStack_4);
  if (a2 < a1) {
    this[iVar1] = a1;
    return (int4)this;
  }
  piVar2 = &iStack_8;
  if (a2 <= iStack_8) {
    piVar2 = &a2;
  }
  this[iVar1] = *piVar2;
  return (int4)this;
}
#undef iStack_8
#undef iStack_4

/* 4772d0 */
extern void __thiscall Linez__LoadSexLinezFile(int4 *this, char *a1, uint4 a2, int4 *a3);
extern int4 __thiscall Clothing__TakeOffAll(int4 *this);
void __thiscall XPhenotype___Load(int4 *this, int4 a1, char *a2, uint4 a3, int4 *a4);
void __thiscall XPhenotype___Load(int4 *this, int4 a1, char *a2, uint4 a3, int4 *a4)

{
  int4 *piVar1;
  int4 iVar2;
  int4 *this_00;
  
  this_00 = (int4 *)(*(int4 *)(this[0x1c] + 0x10) + a1 * 0x1e274);
  piVar1 = (int4 *)this_00[0x22e];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this_00[0x22e] = 0;
  }
  if (a4 == (int4 *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a4 + 8))))((int4)(a4));
  }
  this_00[0x22e] = iVar2;
  Linez__LoadSexLinezFile(this_00,a2,a3,(int4 *)0x0);
  Clothing__TakeOffAll((int4 *)this_00[0xc86]);
  return;
}

/* 477340 */
int4 __thiscall XPhenotype__CalculatePrimaryBreed(int4 *this);
#define iStack_8 (*(int4 *)(_stk+0))
int4 __thiscall XPhenotype__CalculatePrimaryBreed(int4 *this)

{
  char _stk[8] __attribute__((aligned(4)));

  int4 iVar1;
  int4 iVar2;
  uint4 uVar3;
  uint4 uVar4;
  uint4 uVar5;
  uint4 uVar6;
  int4 iVar7;
  int4 iVar8;

  
  iStack_8 = 4;
  iVar7 = 3;
  iVar1 = 4;
  do {
    iVar8 = this[iVar7] * 0x1e274 + *(int4 *)(this[0x1c] + 0x10);
    iVar2 = this[iVar1] * 0x1e274 + *(int4 *)(this[0x1c] + 0x10);
    if ((iVar2 != iVar8) &&
       (uVar3 = *(int4 *)(iVar2 + 0x118fc) - this[2], uVar5 = (int4)uVar3 >> 0x1f,
       uVar4 = *(int4 *)(iVar8 + 0x118fc) - this[2], uVar6 = (int4)uVar4 >> 0x1f,
       (int4)((uVar4 ^ uVar6) - uVar6) < (int4)((uVar3 ^ uVar5) - uVar5))) {
      iVar1 = iVar7;
      iStack_8 = iVar7;
    }
    iVar7 = iVar7 + 1;
  } while (iVar7 < 0xb);
  iVar1 = this[iStack_8];
  this[1] = iVar1;
  return iVar1;
}
#undef iStack_8

/* 4773e0 */
extern int4 __thiscall XPhenotype__GetInfo(int4 *this, int4 a1, int4 *a2, int4 *a3, int4 *a4);
extern int4 __thiscall sub_4efa00(int4 *this, int4 a1);
extern int4 __thiscall Linez__GetFileName(int4 *this);
void __thiscall XPhenotype__FindMyTraits(int4 *this, char *a1, int4 *a2, int4 *a3);
#define piStack_14 (*(int4 **)(_stk+0))
#define piStack_10 (*(int4 **)(_stk+4))
#define iStack_c (*(int4 *)(_stk+8))
#define iStack_8 (*(int4 *)(_stk+12))
#define iStack_4 (*(int4 *)(_stk+16))
void __thiscall XPhenotype__FindMyTraits(int4 *this, char *a1, int4 *a2, int4 *a3)

{
  char _stk[20] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 *this_00;
  int4 *this_01;
  int4 iVar2;
  int4 *piVar3;
  int4 iVar4;
  int4 **ppiVar5;
  int4 a1_00;





  
  this_01 = a3;
  this_00 = a2;
  a2[1] = 0;
  a3[1] = 0;
  a1_00 = 1;
  piVar3 = this;
  do {
    a2 = piVar3 + 1;
    iVar2 = XPhenotype__GetInfo(this,a1_00,&iStack_4,&iStack_8,&iStack_c);
    if (iVar2 == 1) {
      iVar2 = Linez__GetFileName((int4 *)(*(int4 *)(this[0x1c] + 0x10) + *a2 * 0x1e274));
      iVar2 = ((int4(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a7350)))((int4)((int4)a1),(int4)(iVar2));
      if (iVar2 == 0) {
        piVar3 = (int4 *)(this_00[1] + 1);
        if (this_00[2] < (int4)piVar3) {
          piVar1 = (int4 *)(this_00[2] * 2);
          piStack_10 = piVar3;
          piStack_14 = piVar1;
          a3 = (int4 *)0x1;
          ppiVar5 = &a3;
          if (0 < (int4)piVar1) {
            ppiVar5 = &piStack_14;
          }
          if ((int4)*ppiVar5 < (int4)piVar3) {
            ppiVar5 = &piStack_10;
          }
          sub_4efa00(this_00,(int4)*ppiVar5);
        }
        iVar2 = *this_00;
        iVar4 = this_00[1] + 1;
        this_00[1] = iVar4;
      }
      else {
        piVar3 = (int4 *)(this_01[1] + 1);
        if (this_01[2] < (int4)piVar3) {
          piVar1 = (int4 *)(this_01[2] * 2);
          piStack_14 = piVar3;
          piStack_10 = piVar1;
          a3 = (int4 *)0x1;
          ppiVar5 = &a3;
          if (0 < (int4)piVar1) {
            ppiVar5 = &piStack_10;
          }
          if ((int4)*ppiVar5 < (int4)piVar3) {
            ppiVar5 = &piStack_14;
          }
          sub_4efa00(this_01,(int4)*ppiVar5);
        }
        iVar2 = *this_01;
        iVar4 = this_01[1] + 1;
        this_01[1] = iVar4;
      }
      piVar3 = (int4 *)(iVar2 + -4 + iVar4 * 4);
      *piVar3 = 0;
      *piVar3 = a1_00;
    }
    a1_00 = a1_00 + 1;
    piVar3 = a2;
  } while (a1_00 < 0x19);
  return;
}
#undef piStack_14
#undef piStack_10
#undef iStack_c
#undef iStack_8
#undef iStack_4

/* 476590 */
int4 __thiscall XPhenotype__GetIntVal(int4 *this, int4 a1);
int4 __thiscall XPhenotype__GetIntVal(int4 *this, int4 a1)

{
  int4 iVar1;
  
  iVar1 = this[a1];
  switch((int4)(a1)) {
  case 0xc:
    return *(int4 *)(iVar1 * 4 + A(0x5aa528));
  case 0xd:
    return *(int4 *)(iVar1 * 4 + A(0x5aa69c));
  case 0xe:
  case 0xf:
  case 0x10:
  case 0x11:
  case 0x12:
    iVar1 = *(int4 *)(iVar1 * 4 + A(0x665818));
  }
  return iVar1;
}

/* 4765e0 */
extern void __thiscall CharacterSprite__DispatchGoals(int4 *this, int4 a1, int4 *a2);
extern int4 __thiscall sub_48fae0(int4 *this);
extern int4 __cdecl sub_45adc0(int4 a1);
extern int4 __cdecl XDrawPort__ColorDistance(int4 a1, int4 a2);
extern int4 __cdecl sub_406510(int4 a1);
extern int4 __cdecl sub_463ff0(int4 a1);
extern void __cdecl XPhenotype__GetStaticInfo(int4 a1, int4 *a2, int4 *a3, int4 *a4);
#define iRam005aa69c (*(int4 *)A(0x5aa69c))
#define piRam00665848 (*(int4 **)A(0x665848))
#define iRam005aa528 (*(int4 *)A(0x5aa528))
int4 __cdecl XPhenotype__GetTraitValueFromLnz(int4 a1, int4 *a2);
#define iStack_20 (*(int4 *)(_stk+0))
#define iStack_1c (*(int4 *)(_stk+4))
#define piStack_18 (*(int4 **)(_stk+8))
#define piStack_14 (*(int4 **)(_stk+12))
#define xStack_10 (*(xunknown4 *)(_stk+16))
#define xStack_c (*(xunknown4 *)(_stk+20))
#define xStack_8 (*(xunknown4 *)(_stk+24))
#define xStack_4 (*(xunknown4 *)(_stk+28))
int4 __cdecl XPhenotype__GetTraitValueFromLnz(int4 a1, int4 *a2)

{
  char _stk[32] __attribute__((aligned(4)));

  int4 iVar1;
  int4 *piVar2;
  int4 *piVar3;
  int4 iVar4;
  int4 *piVar5;
  int4 iVar6;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;








  
  piVar5 = a2;
  xStack_c = *unaff_FS_OFFSET;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  iVar4 = 0;
  piVar3 = (int4 *)0x0;
  switch((int4)(a1)) {
  case 0xc:
    a2 = (int4 *)0x0;
    iVar4 = piVar5[piVar5[0x22a] + 0x39f5];
    iVar6 = XDrawPort__ColorDistance(iVar4,iRam005aa528);
    piVar5 = (int4 *)0x1;
    piVar3 = (int4 *)A(0x5aa52c);
    do {
      iVar1 = XDrawPort__ColorDistance(iVar4,*piVar3);
      if ((iVar1 < iVar6) && (a2 = piVar5, iVar6 = iVar1, iVar1 < 1)) break;
      piVar3 = piVar3 + 1;
      piVar5 = (int4 *)((int4)piVar5 + 1);
    } while (piVar3 < &iRam005aa69c);
    piVar3 = a2;
    break;
  case 0xd:
    a2 = (int4 *)0x0;
    iVar4 = piVar5[0xd71];
    iVar6 = XDrawPort__ColorDistance(iVar4,iRam005aa69c);
    piVar5 = (int4 *)0x1;
    piVar3 = (int4 *)A(0x5aa6a0);
    do {
      iVar1 = XDrawPort__ColorDistance(iVar4,*piVar3);
      if ((iVar1 < iVar6) && (a2 = piVar5, iVar6 = iVar1, iVar1 < 1)) break;
      piVar3 = piVar3 + 1;
      piVar5 = (int4 *)((int4)piVar5 + 1);
    } while (piVar3 < (int4 *)A(0x5aa6e4));
    piVar3 = a2;
    break;
  case 0xe:
  case 0xf:
  case 0x10:
  case 0x11:
  case 0x12:
    if (a2[0xc85] != 0) {
      iVar6 = a1 + -0xe;
      if (*(int4 *)(a2[0xc85] + -0x6c + a1 * 8) < 0) {
        piStack_18 = (int4 *)0x0;
        piStack_14 = (int4 *)0x0;
        xStack_10 = 5;
        piStack_18 = (int4 *)sub_463ff0(0x14);
        xStack_4 = 0;
        do {
          if (-1 < *(int4 *)(piVar5[0xc85] + 4 + iVar4 * 8)) {
            piVar2 = (int4 *)sub_48fae0((int4 *)&piStack_18);
            *piVar2 = iVar4;
          }
          piVar2 = piStack_14;
          iVar4 = iVar4 + 1;
        } while (iVar4 < 5);
        if (0 < (int4)piStack_14) {
          if (a1 < 0x12) {
            iVar4 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
            iVar6 = piStack_18[(int4)(CONCAT44(iVar4 >> 0x1f,iVar4 >> 2) % (int8)(int4)piVar2)];
          }
          else {
            iVar6 = *piStack_18;
          }
        }
        xStack_4 = 0xffffffff;
        CharacterSprite__DispatchGoals((int4 *)&piStack_18,(int4)piStack_18,piStack_14);
        sub_406510((int4)&piStack_18);
      }
      iVar4 = ((int4 *)piVar5[0xc85])[iVar6 * 2 + 1];
      if (-1 < iVar4) {
        iVar4 = *(int4 *)(*(int4 *)piVar5[0xc85] + 0xdfd4 + iVar4 * 4);
        if ((9 < iVar4) && (iVar4 < 0x96)) {
          iVar4 = sub_45adc0(iVar4);
          iVar4 = (iVar4 + 1) * 10;
        }
        if (iVar4 == 0xf4) {
          piVar3 = piRam00665848;
        }
        else {
          iVar6 = 0;
          if ((9 < iVar4) && (iVar4 < 0x96)) {
            iVar6 = (iVar4 + -10) / 10;
          }
          piVar3 = *(int4 **)(iVar6 * 4 + A(0x665840));
        }
      }
    }
    break;
  case 0x13:
  case 0x14:
    iVar4 = a2[0xc85];
    if (iVar4 == 0) {
      XPhenotype__GetStaticInfo(a1,&iStack_1c,&iStack_20,&a1);
      piVar3 = (int4 *)a1;
    }
    else if (a1 == 0x13) {
      piVar3 = *(int4 **)(iVar4 + 0x8c);
    }
    else {
      piVar3 = *(int4 **)(iVar4 + 0x90);
    }
    break;
  case 0x17:
    piVar3 = (int4 *)((a2[0x463a] + a2[0x4639]) / 2);
    break;
  case 0x18:
    piVar3 = (int4 *)a2[0x4636];
  }
  *unaff_FS_OFFSET = xStack_c;
  return (int4)piVar3;
}
#undef iRam005aa69c
#undef piRam00665848
#undef iRam005aa528
#undef iStack_20
#undef iStack_1c
#undef piStack_18
#undef piStack_14
#undef xStack_10
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4768c0 */
extern int4 __cdecl rand2(int4 a1, int4 a2);
#define iRam005aa69c (*(int4 *)A(0x5aa69c))
#define iRam005aa528 (*(int4 *)A(0x5aa528))
#define iRam006413d8 (*(int4 *)A(0x6413d8))
#define pcRam005a73a8 (*(code **)A(0x5a73a8))
int4 __thiscall XPhenotype__MixNumericAllele(int4 *this, int4 a1, int4 a2, int4 a3);
int4 __thiscall XPhenotype__MixNumericAllele(int4 *this, int4 a1, int4 a2, int4 a3)

{
  code *pcVar1;
  int4 iVar2;
  int4 *piVar3;
  int4 iVar4;
  
  pcVar1 = pcRam005a73a8;
  iVar2 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
  iVar4 = a2;
  if (0x31 < (int4)(CONCAT44(iVar2 >> 0x1f,iVar2 >> 2) % 100)) {
    iVar4 = a3;
  }
  if (iRam006413d8 < 0) {
    iRam006413d8 = 0;
    piVar3 = &iRam005aa528;
    do {
      if (*piVar3 == 0x78) break;
      piVar3 = piVar3 + 1;
      iRam006413d8 = iRam006413d8 + 1;
    } while (piVar3 < &iRam005aa69c);
  }
  switch((int4)(a1)) {
  case 2:
  case 0x13:
  case 0x14:
  case 0x17:
  case 0x18:
    if (a2 < a3) {
      iVar4 = rand2(a2,a3);
      return iVar4;
    }
    iVar4 = rand2(a3,a2);
    break;
  case 0xc:
    if ((a2 < iRam006413d8 != a3 < iRam006413d8) && (iVar4 = a3, iRam006413d8 <= a2))
    {
      iVar4 = a2;
    }
    iVar2 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    if ((int4)(CONCAT44(iVar2 >> 0x1f,iVar2 >> 2) % 100) < 0x14) {
      iVar2 = rand2(0,10);
      if (iVar2 + -5 != 0) {
        iVar2 = iVar2 + -5 + iVar4;
        if (iVar2 != 0) {
          a2 = 0x5c;
          a3 = 0;
          a1 = iVar2;
          if (iVar2 < 0) {
            return 0;
          }
          piVar3 = &a2;
          if (iVar2 < 0x5d) {
            piVar3 = &a1;
          }
          return *piVar3;
        }
      }
    }
  }
  return iVar4;
}
#undef iRam005aa69c
#undef iRam005aa528
#undef iRam006413d8
#undef pcRam005a73a8

/* 48a2c0 */
extern int4 __cdecl sub_463ff0(int4 a1);
int4 __thiscall XPhenotype__ctor(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define uStack_4 (*(uint4 *)(_stk+8))
int4 __thiscall XPhenotype__ctor(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 *piVar2;
  uint4 uVar3;
  int4 *piVar4;
  int4 iVar5;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  uStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  piVar1 = this + 0x19;
  this[0x1b] = (int4)piVar1;
  this[0x1a] = (int4)piVar1;
  this[0x1c] = 0;
  *piVar1 = A(0x5aaa44);
  uStack_4 = 0;
  this[0x1d] = 1;
  piVar4 = (int4 *)sub_463ff0(0x1c);
  if (piVar4 == (int4 *)0x0) {
    piVar4 = (int4 *)0x0;
  }
  else {
    piVar4[2] = (int4)piVar4;
    piVar4[1] = (int4)piVar4;
    piVar4[3] = 0;
    *piVar4 = A(0x5a9530);
    (*(uint1*)((char*)&uStack_4+0)) = 2;
    uStack_4 = CONCAT31((((uint4)uStack_4>>8)&0xffffff),2);
    piVar4[4] = 0;
    piVar4[5] = 0;
    piVar4[6] = 0;
    iVar5 = sub_463ff0(0);
    piVar4[4] = iVar5;
    *piVar4 = A(0x5aaa58);
  }
  uVar3 = uStack_4;
  piVar2 = (int4 *)this[0x1c];
  (*(uint1*)((char*)&uStack_4+0)) = 0;
  uStack_4 = uVar3 & 0xffffff00;
  if (piVar4 != piVar2) {
    if ((int4 *)this[0x1a] != piVar1) {
      piVar2[3] = piVar2[3] + -1;
      if ((int4 *)this[0x1a] != piVar1) {
        ((int4 *)this[0x1a])[2] = this[0x1b];
        *(int4 *)(this[0x1b] + 4) = this[0x1a];
        this[0x1b] = (int4)piVar1;
        this[0x1a] = (int4)piVar1;
      }
    }
    this[0x1c] = (int4)piVar4;
    if (piVar4 != (int4 *)0x0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 4))))((int4)(piVar1),(int4)((int4)piVar4));
      piVar4[3] = piVar4[3] + 1;
    }
    if ((piVar2 != (int4 *)0x0) && (piVar2[3] < 1)) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 8))))((int4)(piVar2),(int4)(1));
    }
  }
  *unaff_FS_OFFSET = xStack_c;
  return (int4)this;
}
#undef xStack_c
#undef xStack_8
#undef uStack_4

/* 48a510 */
void __thiscall XPhenotype__dtor(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
void __thiscall XPhenotype__dtor(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 *piVar2;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  piVar1 = this + 0x19;
  *piVar1 = A(0x5aaa44);
  piVar2 = (int4 *)this[0x1c];
  xStack_4 = 0;
  if (piVar2 != (int4 *)0x0) {
    if ((int4 *)this[0x1a] != piVar1) {
      piVar2[3] = piVar2[3] + -1;
      if ((int4 *)this[0x1a] != piVar1) {
        ((int4 *)this[0x1a])[2] = this[0x1b];
        *(int4 *)(this[0x1b] + 4) = this[0x1a];
        this[0x1b] = (int4)piVar1;
        this[0x1a] = (int4)piVar1;
      }
    }
    this[0x1c] = 0;
    if ((piVar2 != (int4 *)0x0) && (piVar2[3] < 1)) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 8))))((int4)(piVar2),(int4)(1));
    }
  }
  *piVar1 = A(0x5a76ac);
  if ((int4 *)this[0x1a] != piVar1) {
    ((int4 *)this[0x1a])[2] = this[0x1b];
    *(int4 *)(this[0x1b] + 4) = this[0x1a];
    this[0x1b] = (int4)piVar1;
    this[0x1a] = (int4)piVar1;
  }
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4
