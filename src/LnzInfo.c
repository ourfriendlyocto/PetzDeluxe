#include "petz.h"

/* 4c7100 */
extern int4 __thiscall Linez__ctor(int4 *this, int4 *a1);
extern int4 __thiscall ClothingSpec__ctor(int4 *this);
extern int4 __thiscall Linez__SetDefaults(int4 *this);
extern int4 __cdecl sub_463ff0(int4 a1);
int4 __thiscall LnzInfo__ctor(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall LnzInfo__ctor(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 iVar2;
  int4 *this_00;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  Linez__ctor(this,(int4 *)0x0);
  xStack_4 = 0;
  Linez__ctor(this + 0x789d,(int4 *)0x0);
  (*(uint1*)((char*)&xStack_4+0)) = 1;
  (*(uint1*)((char*)&xStack_4+0)) = 1;
  Linez__ctor(this + 0xf13a,(int4 *)0x0);
  (*(uint1*)((char*)&xStack_4+0)) = 2;
  (*(uint1*)((char*)&xStack_4+0)) = 2;
  this[0x169d7] = 0;
  Linez__SetDefaults(this);
  Linez__SetDefaults(this + 0x789d);
  Linez__SetDefaults(this + 0xf13a);
  piVar1 = (int4 *)sub_463ff0(0xdd8);
  (*(uint1*)((char*)&xStack_4+0)) = 3;
  (*(uint1*)((char*)&xStack_4+0)) = 3;
  if (piVar1 == (int4 *)0x0) {
    this[0x169d8] = 0;
  }
  else {
    iVar2 = 0x12;
    this_00 = piVar1;
    do {
      ClothingSpec__ctor(this_00);
      this_00 = this_00 + 0x31;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    piVar1[0x372] = 0;
    (*(uint1*)((char*)&xStack_4+0)) = 4;
    xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),4);
    piVar1[0x373] = 0;
    piVar1[0x374] = 0;
    piVar1[0x375] = 2;
    iVar2 = sub_463ff0(0x10);
    piVar1[0x373] = iVar2;
    this[0x169d8] = (int4)piVar1;
  }
  *unaff_FS_OFFSET = xStack_c;
  return (int4)this;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4c7200 */
extern void __thiscall PetzApp_CommandList__dtor(int4 *this);
extern void __thiscall Linez__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
void __thiscall LnzInfo__dtor(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define iStack_4 (*(int4 *)(_stk+8))
void __thiscall LnzInfo__dtor(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  void *a1;
  int4 iVar1;
  int4 iVar2;
  int4 *piVar3;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  iStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  iStack_4 = 0;
  a1 = (void *)this[0x169d8];
  if (a1 != (void *)0x0) {
    piVar3 = *(int4 **)((int4)a1 + 0xdc8);
    ((struct{uint4 l:8,h:24;}*)&iStack_4)->h = 0;
    (*(uint1*)((char*)&iStack_4+0)) = 4;
    iStack_4 = 4;
    if (piVar3 != (int4 *)0x0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar3)))((int4)(piVar3),(int4)(1));
      *(xunknown4 *)((int4)a1 + 0xdc8) = 0;
    }
    iVar2 = *(int4 *)((int4)a1 + 0xdd0);
    iVar1 = *(int4 *)((int4)a1 + 0xdcc);
    (*(uint1*)((char*)&iStack_4+0)) = 3;
    iStack_4 = CONCAT31((((uint4)iStack_4>>8)&0xffffff),3);
    if (iVar2 != 0) {
      piVar3 = (int4 *)(iVar1 + 4);
      do {
        PetzApp_CommandList__dtor(piVar3);
        piVar3 = piVar3 + 2;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
    if (*(void **)((int4)a1 + 0xdcc) != (void *)0x0) {
      PetzDelete(*(void **)((int4)a1 + 0xdcc));
      *(xunknown4 *)((int4)a1 + 0xdcc) = 0;
    }
    piVar3 = *(int4 **)((int4)a1 + 0xdc8);
    (*(uint1*)((char*)&iStack_4+0)) = 2;
    iStack_4 = CONCAT31((((uint4)iStack_4>>8)&0xffffff),2);
    if (piVar3 != (int4 *)0x0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar3)))((int4)(piVar3),(int4)(1));
      *(xunknown4 *)((int4)a1 + 0xdc8) = 0;
    }
    PetzDelete(a1);
    this[0x169d8] = 0;
  }
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  Linez__dtor(this + 0xf13a);
  (*(uint1*)((char*)&iStack_4+0)) = 0;
  iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
  Linez__dtor(this + 0x789d);
  iStack_4 = 0xffffffff;
  Linez__dtor(this);
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef xStack_c
#undef xStack_8
#undef iStack_4

/* 4c7310 */
int4 __thiscall LnzInfo__GetAncestorLibraryList(int4 *this);
int4 __thiscall LnzInfo__GetAncestorLibraryList(int4 *this)

{
  return *(int4 *)(this[0x169d8] + 0xdc8);
}

/* 4c7320 */
extern int4 __stdcall sub_4c8ca0(int4 a1, int4 a2);
extern void __thiscall Linez__StreamInCache(int4 *this, int4 *a1);
extern int4 __thiscall sub_4c8d30(int4 *this, int4 a1);
extern void __thiscall mystring__StreamIn(int4 *this, int4 *a1);
extern void __thiscall CachedEntry__dtor(int4 *this);
#define iRam0066aa28 (*(int4 *)A(0x66aa28))
#define pcRam005a72dc (*(code **)A(0x5a72dc))
void __thiscall LnzInfo__StreamIn(int4 *this, int4 *a1);
#define piStack_c (*(int4 **)(_stk+0))
#define piStack_8 (*(int4 **)(_stk+4))
#define piStack_4 (*(int4 **)(_stk+8))
void __thiscall LnzInfo__StreamIn(int4 *this, int4 *a1)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 iVar1;
  int4 iVar2;
  code *pcVar3;
  int4 *a1_00;
  int4 **ppiVar4;
  int4 *piVar5;
  int4 *this_00;
  int4 *piVar6;
  int4 iVar7;



  
  a1_00 = a1;
  Linez__StreamInCache(this + 0x789d,a1);
  Linez__StreamInCache(this + 0xf13a,a1_00);
  pcVar3 = pcRam005a72dc;
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72dc)))((int4)(a1_00),(int4)((int4)(this + 0x169d7)),(int4)(4));
  iVar2 = this[0x169d8];
  if (iRam0066aa28 == 0xacb0003) {
    iVar7 = 0xdc8;
  }
  else {
    iVar7 = 0xd04;
  }
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72dc)))((int4)(a1_00),(int4)(iVar2),(int4)(iVar7));
  this_00 = (int4 *)(iVar2 + 0xdcc);
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72dc)))((int4)(a1_00),(int4)((int4)&piStack_c),(int4)(4));
  if (*(int4 *)(iVar2 + 0xdd4) < (int4)piStack_c) {
    piVar6 = (int4 *)(*(int4 *)(iVar2 + 0xdd4) * 2);
    piStack_4 = piStack_c;
    piStack_8 = piVar6;
    a1 = (int4 *)0x1;
    ppiVar4 = &a1;
    if (0 < (int4)piVar6) {
      ppiVar4 = &piStack_8;
    }
    if ((int4)*ppiVar4 < (int4)piStack_c) {
      ppiVar4 = &piStack_4;
    }
    sub_4c8d30(this_00,(int4)*ppiVar4);
  }
  iVar7 = *(int4 *)(iVar2 + 0xdd0);
  if (iVar7 < (int4)piStack_c) {
    sub_4c8ca0(*this_00 + iVar7 * 8,(int4)piStack_c - iVar7);
  }
  else if ((int4)piStack_c < iVar7) {
    piVar5 = (int4 *)(iVar7 - (int4)piStack_c);
    piVar6 = (int4 *)(*this_00 + (int4)piStack_c * 8);
    if (piVar5 != (int4 *)0x0) {
      a1 = piVar5;
      do {
        CachedEntry__dtor(piVar6);
        piVar6 = piVar6 + 2;
        a1 = (int4 *)((int4)a1 + -1);
      } while (a1 != (int4 *)0x0);
    }
  }
  iVar7 = 0;
  *(int4 **)(iVar2 + 0xdd0) = piStack_c;
  if (0 < (int4)piStack_c) {
    do {
      iVar1 = *this_00 + iVar7 * 8;
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72dc)))((int4)(a1_00),(int4)(iVar1),(int4)(2));
      mystring__StreamIn((int4 *)(iVar1 + 4),a1_00);
      iVar7 = iVar7 + 1;
    } while (iVar7 < *(int4 *)(iVar2 + 0xdd0));
  }
  return;
}
#undef iRam0066aa28
#undef pcRam005a72dc
#undef piStack_c
#undef piStack_8
#undef piStack_4

/* 4c7450 */
extern int4 __stdcall sub_4c8ca0(int4 a1, int4 a2);
extern int4 __thiscall mystring__op(int4 *this, int4 *a1);
extern void __thiscall Linez__StreamInCache_46f470(int4 *this, int4 *a1);
extern int4 __thiscall sub_4c8d30(int4 *this, int4 a1);
extern void __thiscall CachedEntry__dtor(int4 *this);
extern int4 __thiscall sub_42e0b0(int4 *this, int4 a1);
void __thiscall LnzInfo__StreamIn_4c7450(int4 *this, int4 *a1);
void __thiscall LnzInfo__StreamIn_4c7450(int4 *this, int4 *a1)

{
  int4 iVar1;
  xunknown4 *pxVar2;
  xunknown4 *pxVar3;
  int4 iVar4;
  int4 *piVar5;
  int4 *this_00;
  xunknown2 *pxVar6;
  int4 iVar7;
  xunknown4 *pxVar8;
  xunknown4 *pxVar9;
  xunknown2 *pxVar10;
  
  Linez__StreamInCache_46f470(this + 0x789d,a1 + 0x789d);
  Linez__StreamInCache_46f470(this + 0xf13a,a1 + 0xf13a);
  iVar1 = this[0x169d8];
  pxVar2 = (xunknown4 *)a1[0x169d8];
  iVar7 = 0x12;
  pxVar3 = pxVar2;
  do {
    iVar7 = iVar7 + -1;
    pxVar8 = pxVar3;
    pxVar9 = (xunknown4 *)((iVar1 - (int4)pxVar2) + (int4)pxVar3);
    for (iVar4 = 0x31; iVar4 != 0; iVar4 = iVar4 + -1) {
      *pxVar9 = *pxVar8;
      pxVar8 = pxVar8 + 1;
      pxVar9 = pxVar9 + 1;
    }
    pxVar3 = pxVar3 + 0x31;
  } while (iVar7 != 0);
  piVar5 = *(int4 **)(iVar1 + 0xdc8);
  if (piVar5 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar5)))((int4)(piVar5),(int4)(1));
    *(xunknown4 *)(iVar1 + 0xdc8) = 0;
  }
  piVar5 = (int4 *)pxVar2[0x372];
  if (piVar5 == (int4 *)0x0) {
    iVar7 = 0;
  }
  else {
    iVar7 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar5 + 8))))((int4)(piVar5));
  }
  piVar5 = (int4 *)(iVar1 + 0xdcc);
  *(int4 *)(iVar1 + 0xdc8) = iVar7;
  iVar7 = pxVar2[0x374];
  if (*(int4 *)(iVar1 + 0xdd4) < iVar7) {
    iVar4 = sub_42e0b0(piVar5,iVar7);
    sub_4c8d30(piVar5,iVar4);
  }
  iVar4 = *(int4 *)(iVar1 + 0xdd0);
  if (iVar4 < iVar7) {
    sub_4c8ca0(*piVar5 + iVar4 * 8,iVar7 - iVar4);
  }
  else if (iVar7 < iVar4) {
    iVar4 = iVar4 - iVar7;
    this_00 = (int4 *)(*piVar5 + iVar7 * 8);
    if (iVar4 != 0) {
      do {
        CachedEntry__dtor(this_00);
        this_00 = this_00 + 2;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
  }
  *(int4 *)(iVar1 + 0xdd0) = iVar7;
  pxVar10 = (xunknown2 *)*piVar5;
  pxVar6 = (xunknown2 *)pxVar2[0x373];
  if (0 < iVar7) {
    do {
      piVar5 = (int4 *)(pxVar10 + 2);
      *pxVar10 = *pxVar6;
      pxVar10 = pxVar10 + 4;
      mystring__op(piVar5,(int4 *)(pxVar6 + 2));
      iVar7 = iVar7 + -1;
      pxVar6 = pxVar6 + 4;
    } while (iVar7 != 0);
  }
  return;
}

/* 4c7580 */
extern void __thiscall Linez__StreamOutCache(int4 *this, int4 *a1);
extern int4 __thiscall sub_42a000(int4 *this, int4 a1);
extern bool __thiscall XSpeciesInfo__IsValid(int4 *this);
extern void __thiscall mystring__StreamOut(int4 *this, int4 *a1);
#define pcRam005a72e0 (*(code **)A(0x5a72e0))
void __thiscall LnzInfo__StreamOut(int4 *this, int4 *a1);
void __thiscall LnzInfo__StreamOut(int4 *this, int4 *a1)

{
  int4 iVar1;
  int4 iVar2;
  code *pcVar3;
  bool bVar4;
  int4 iVar5;
  
  Linez__StreamOutCache(this + 0x789d,a1);
  Linez__StreamOutCache(this + 0xf13a,a1);
  bVar4 = XSpeciesInfo__IsValid(this);
  if ((bVar4) && ((int4 *)this[0xc86] != (int4 *)0x0)) {
    sub_42a000((int4 *)this[0xc86],this[0x169d8]);
  }
  pcVar3 = pcRam005a72e0;
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72e0)))((int4)(a1),(int4)((int4)(this + 0x169d7)),(int4)(4));
  iVar2 = this[0x169d8];
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72e0)))((int4)(a1),(int4)(iVar2),(int4)(0xdc8));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72e0)))((int4)(a1),(int4)(iVar2 + 0xdd0),(int4)(4));
  iVar5 = 0;
  if (0 < *(int4 *)(iVar2 + 0xdd0)) {
    do {
      iVar1 = *(int4 *)(iVar2 + 0xdcc) + iVar5 * 8;
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72e0)))((int4)(a1),(int4)(iVar1),(int4)(2));
      mystring__StreamOut((int4 *)(iVar1 + 4),a1);
      iVar5 = iVar5 + 1;
    } while (iVar5 < *(int4 *)(iVar2 + 0xdd0));
  }
  return;
}
#undef pcRam005a72e0

/* 4c7640 */
extern uint4 __thiscall Linez__GetRandSeed(int4 *this);
extern int4 __thiscall Linez__GetFileName(int4 *this);
extern bool __thiscall Linez__LoadSexLinezFileIfExists(int4 *this, char *a1, uint4 a2, int4 *a3);
int4 __thiscall LnzInfo__LoadAdultSexLinez(int4 *this, int4 *a1);
int4 __thiscall LnzInfo__LoadAdultSexLinez(int4 *this, int4 *a1)

{
  bool bVar1;
  uint4 a2;
  char *a1_00;
  int4 *piVar2;
  
  this = this + 0x789d;
  piVar2 = (int4 *)0x0;
  a2 = Linez__GetRandSeed(this);
  a1_00 = (char *)Linez__GetFileName(this);
  bVar1 = Linez__LoadSexLinezFileIfExists(a1,a1_00,a2,piVar2);
  piVar2 = a1;
  if (!bVar1) {
    piVar2 = this;
  }
  return (int4)piVar2;
}

/* 4c7680 */
extern int4 __thiscall Linez__SetDefaultsAndClear(int4 *this);
void __thiscall LnzInfo__Init(int4 *this, int4 *a1);
void __thiscall LnzInfo__Init(int4 *this, int4 *a1)

{
  int4 *piVar1;
  int4 iVar2;
  
  iVar2 = this[0x169d8];
  piVar1 = *(int4 **)(iVar2 + 0xdc8);
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    *(xunknown4 *)(iVar2 + 0xdc8) = 0;
  }
  Linez__SetDefaultsAndClear(this);
  Linez__SetDefaultsAndClear(this + 0x789d);
  Linez__SetDefaultsAndClear(this + 0xf13a);
  if ((a1 != (int4 *)0x0) && (*(int4 *)(a1[0x12d9] + 0x5bb90) != 0)) {
    iVar2 = 0x5bba0;
    do {
      if (*(int4 **)(a1[0x12d9] + iVar2) != (int4 *)0x0) {
        LnzInfo__Init(*(int4 **)(a1[0x12d9] + iVar2),(int4 *)0x0);
      }
      iVar2 = iVar2 + 4;
    } while (iVar2 < 0x5bbb0);
  }
  return;
}

/* 4c7700 */
extern int4 __thiscall sub_4c6e60(int4 *this, int4 a1);
extern uint4 __thiscall Linez__GetRandSeed(int4 *this);
extern void __thiscall Linez__LoadLinezFile(int4 *this, char *a1, int4 *a2, uint4 a3);
extern int4 __thiscall Linez__GetKittenLnzFileName(int4 *this, char *a1);
void __thiscall LnzInfo__Load(int4 *this, int4 *a1, char *a2, uint4 a3);
#define acStack_104 (*(char (*) [260])(_stk+0))
void __thiscall LnzInfo__Load(int4 *this, int4 *a1, char *a2, uint4 a3)

{
  char _stk[260] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 *piVar2;
  int4 *piVar3;
  uint4 uVar4;
  int4 iVar5;

  
  piVar3 = (int4 *)sub_4c6e60((int4 *)this[0x169d8],a1[1]);
  if (*(int4 *)(a1[0x12d9] + 0x5bb90) != 0) {
    iVar5 = 0x5bba0;
    do {
      if ((*(int4 *)(a1[0x12d9] + iVar5) != 0) &&
         (piVar1 = *(int4 **)(*(int4 *)(a1[0x12d9] + iVar5) + 0x5a760), piVar1 != (int4 *)0x0)) {
        sub_4c6e60(piVar1,0);
      }
      iVar5 = iVar5 + 4;
    } while (iVar5 < 0x5bbb0);
  }
  piVar1 = (int4 *)this[0x22e];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[0x22e] = 0;
  }
  if (piVar3 == (int4 *)0x0) {
    iVar5 = 0;
  }
  else {
    iVar5 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar3 + 8))))((int4)(piVar3));
  }
  piVar1 = this + 0x789d;
  this[0x22e] = iVar5;
  piVar2 = (int4 *)this[0x7acb];
  if (piVar2 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar2)))((int4)(piVar2),(int4)(1));
    this[0x7acb] = 0;
  }
  if (piVar3 == (int4 *)0x0) {
    iVar5 = 0;
  }
  else {
    iVar5 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar3 + 8))))((int4)(piVar3));
  }
  this[0x7acb] = iVar5;
  piVar2 = (int4 *)this[0xf368];
  if (piVar2 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar2)))((int4)(piVar2),(int4)(1));
    this[0xf368] = 0;
  }
  if (piVar3 == (int4 *)0x0) {
    iVar5 = 0;
  }
  else {
    iVar5 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar3 + 8))))((int4)(piVar3));
  }
  this[0xf368] = iVar5;
  Linez__LoadLinezFile(piVar1,a2,(int4 *)a1[0xc20],a3);
  Linez__GetKittenLnzFileName(piVar1,acStack_104);
  piVar3 = (int4 *)a1[0xc20];
  uVar4 = Linez__GetRandSeed(piVar1);
  Linez__LoadLinezFile(this + 0xf13a,acStack_104,piVar3,uVar4);
  uVar4 = Linez__GetRandSeed(piVar1);
  this[0x169d7] = uVar4;
  return;
}
#undef acStack_104

/* 4c7870 */
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall CharacterSprite__DispatchGoals(int4 *this, int4 a1, int4 *a2);
extern int4 __stdcall sub_469940(int4 a1, int4 a2);
extern int4 __thiscall sub_429e00(int4 *this, int4 a1, int4 a2);
extern int4 __stdcall sub_42ddb0(int4 a1, int4 a2);
extern int4 __cdecl sub_406510(int4 a1);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __stdcall sub_42d9d0(int4 a1, int4 a2);
extern int4 __thiscall sub_4c8a30(int4 *this, int4 a1);
extern int4 __thiscall sub_4c8a70(int4 *this, int4 a1);
extern int4 __thiscall Clothing__ctor_4296b0(int4 *this, int4 *a1);
bool __thiscall LnzInfo__LoadClothes(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
bool __thiscall LnzInfo__LoadClothes(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *this_00;
  int4 *piVar1;
  int4 iVar2;
  int4 iVar3;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  piVar1 = (int4 *)this[0x8523];
  if (piVar1 != (int4 *)0x0) {
    iVar2 = piVar1[4];
    iVar3 = piVar1[3];
    xStack_4 = 0;
    sub_42ddb0(iVar3,iVar2);
    sub_406510((int4)(piVar1 + 3));
    iVar2 = piVar1[1];
    iVar3 = *piVar1;
    xStack_4 = 0xffffffff;
    sub_42d9d0(iVar3,iVar2);
    if ((void *)*piVar1 != (void *)0x0) {
      PetzDelete((void *)*piVar1);
      *piVar1 = 0;
    }
    PetzDelete(piVar1);
    this[0x8523] = 0;
  }
  piVar1 = (int4 *)this[0xfdc0];
  if (piVar1 != (int4 *)0x0) {
    iVar2 = piVar1[4];
    iVar3 = piVar1[3];
    xStack_4 = 1;
    sub_42ddb0(iVar3,iVar2);
    sub_406510((int4)(piVar1 + 3));
    iVar2 = piVar1[1];
    xStack_4 = 0xffffffff;
    sub_42d9d0(*piVar1,iVar2);
    sub_406510((int4)piVar1);
    PetzDelete(piVar1);
    this[0xfdc0] = 0;
  }
  piVar1 = (int4 *)sub_463ff0(0x218);
  xStack_4 = 2;
  if (piVar1 == (int4 *)0x0) {
    piVar1 = (int4 *)0x0;
  }
  else {
    sub_4c8a30(piVar1,0);
    (*(uint1*)((char*)&xStack_4+0)) = 3;
    (*(uint1*)((char*)&xStack_4+0)) = 3;
    sub_4c8a70(piVar1 + 3,0);
    this_00 = piVar1 + 6;
    (*(uint1*)((char*)&xStack_4+0)) = 4;
    xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),4);
    CharacterSprite__DispatchGoals(this_00,(int4)this_00,(int4 *)0x200);
    sub_469940((int4)this_00,0x200);
  }
  iVar2 = this[0x169d8];
  this[0x8523] = (int4)piVar1;
  iVar3 = this[0x78a3];
  xStack_4 = 0xffffffff;
  iVar2 = sub_429e00(piVar1,iVar2,iVar3);
  piVar1 = (int4 *)sub_463ff0(0x218);
  xStack_4 = 5;
  if (piVar1 == (int4 *)0x0) {
    iVar3 = 0;
  }
  else {
    iVar3 = Clothing__ctor_4296b0(piVar1,(int4 *)this[0x8523]);
  }
  this[0xfdc0] = iVar3;
  *unaff_FS_OFFSET = xStack_c;
  return SUB41(iVar2,0);
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4c7a30 */
extern int4 __thiscall sub_48ace0(int4 *this);
extern int4 __thiscall sub_4c8260(int4 *this, int4 a1, int4 a2, int4 a3, int4 a4);
extern int4 __thiscall sub_48a9a0(int4 *this, int4 a1);
extern int4 __thiscall XPhenotype_AncestorList__ctor(int4 *this);
extern void __cdecl DoLnzMate(int4 *a1, int4 *a2, int4 *a3, int4 *a4);
extern int4 __thiscall sub_4c6e60(int4 *this, int4 a1);
extern int4 __cdecl sub_463ff0(int4 a1);
void __thiscall LnzInfo__Mate(int4 *this, int4 *a1, int4 *a2, bool *a3, int4 *a4);
#define aiStack_84 (*(int4 (*) [25])(_stk+0))
#define iStack_20 (*(int4 *)(_stk+100))
#define piStack_1c (*(int4 **)(_stk+104))
#define piStack_18 (*(int4 **)(_stk+108))
#define piStack_14 (*(int4 **)(_stk+112))
#define iStack_10 (*(int4 *)(_stk+116))
#define xStack_c (*(xunknown4 *)(_stk+120))
#define xStack_8 (*(xunknown4 *)(_stk+124))
#define iStack_4 (*(int4 *)(_stk+128))
void __thiscall LnzInfo__Mate(int4 *this, int4 *a1, int4 *a2, bool *a3, int4 *a4)

{
  char _stk[132] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 iVar2;
  int4 iVar3;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  bool bVar4;









  
  iStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  sub_48ace0(&iStack_20);
  iStack_20 = A(0x5aaa44);
  iStack_4 = 0;
  iStack_10 = 1;
  piVar1 = (int4 *)sub_463ff0(0x1c);
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  if (piVar1 == (int4 *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = XPhenotype_AncestorList__ctor(piVar1);
  }
  (*(uint1*)((char*)&iStack_4+0)) = 0;
  iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
  sub_48a9a0(&iStack_20,iVar2);
  iStack_4 = 2;
  iVar2 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
  iStack_10 = (iVar2 >> 2) + 1;
  this[0x169d7] = iStack_10;
  sub_4c8260((int4 *)this[0x169d8],(int4)aiStack_84,*(int4 *)(**(int4 **)(a1[0x12d9] + 0x5bb90) + 8)
             ,*(int4 *)(*(int4 *)(*(int4 *)(a1[0x12d9] + 0x5bb90) + 0xc) + 8),(int4)a4);
  ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*a1 + 0x494))))((int4)(a1),(int4)((int4)this),(int4)((int4)aiStack_84),(int4)((int4)a2));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*a2 + 0x494))))((int4)(a2),(int4)((int4)this),(int4)((int4)aiStack_84),(int4)((int4)a1));
  iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*a1 + 0x498))))((int4)(a1),(int4)((int4)this),(int4)((int4)aiStack_84),(int4)((int4)a2));
  if (((char)iVar2 == '\0') &&
     (iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*a2 + 0x498))))((int4)(a2),(int4)((int4)this),(int4)((int4)aiStack_84),(int4)((int4)a1)),
     (char)iVar2 == '\0')) {
    DoLnzMate(this + 0x789d,this + 0xf13a,aiStack_84,(int4 *)a1[0xc20]);
  }
  if ((*(char *)(*(int4 *)(a1[0x12d9] + 0x5bbb4) + 0x30) != '\0') &&
     (*(char *)(*(int4 *)(a2[0x12d9] + 0x5bbb4) + 0x30) != '\0')) {
    iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a1 + 0x188))))((int4)(a1));
    iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a2 + 0x188))))((int4)(a2));
    if ((int2)iVar2 == (int2)iVar3) {
      bVar4 = true;
      goto code_r0x004c7bce;
    }
  }
  bVar4 = false;
code_r0x004c7bce:
  *a3 = bVar4;
  sub_4c6e60((int4 *)this[0x169d8],0);
  piVar1 = piStack_14;
  iStack_20 = A(0x5aaa44);
  iStack_4 = 3;
  if (piStack_14 != (int4 *)0x0) {
    if ((piStack_1c != &iStack_20) && (piStack_14[3] = piStack_14[3] + -1, piStack_1c != &iStack_20)
       ) {
      piStack_1c[2] = (int4)piStack_18;
      piStack_18[1] = (int4)piStack_1c;
      piStack_18 = &iStack_20;
      piStack_1c = &iStack_20;
    }
    bVar4 = piStack_14 != (int4 *)0x0;
    piStack_14 = (int4 *)0x0;
    if ((bVar4) && (piVar1[3] < 1)) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 8))))((int4)(piVar1),(int4)(1));
    }
  }
  if (piStack_1c != &iStack_20) {
    piStack_1c[2] = (int4)piStack_18;
    piStack_18[1] = (int4)piStack_1c;
  }
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef aiStack_84
#undef iStack_20
#undef piStack_1c
#undef piStack_18
#undef piStack_14
#undef iStack_10
#undef xStack_c
#undef xStack_8
#undef iStack_4
