#include "petz.h"

/* 441980 */
extern int4 __cdecl Get_ShlGlobals(void);
extern void __thiscall CShlGlobals__UpdateInitGasGuage(int4 *this);
int4 __thiscall XMemory__ctor(int4 *this, int4 *a1);
int4 __thiscall XMemory__ctor(int4 *this, int4 *a1)

{
  int4 iVar1;
  int4 *this_00;
  
  *this = A(0x5a8bac);
  this[1] = 0;
  this[2] = 0;
  this[3] = 0;
  this[5] = 0;
  *(xunknown1 *)(this + 4) = 0;
  this[6] = 0;
  iVar1 = Get_ShlGlobals();
  if (iVar1 != 0) {
    this_00 = (int4 *)Get_ShlGlobals();
    CShlGlobals__UpdateInitGasGuage(this_00);
  }
  if (a1 == (int4 *)0x0) {
    this[7] = 0;
    return (int4)this;
  }
  iVar1 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a1 + 8))))((int4)(a1));
  this[7] = iVar1;
  return (int4)this;
}

/* 441a60 */
#define pcRam005a71ac (*(code **)A(0x5a71ac))
void __thiscall XMemory__dtor(int4 *this);
void __thiscall XMemory__dtor(int4 *this)

{
  int4 *piVar1;
  code *pcVar2;
  int4 iVar3;
  
  *this = A(0x5a8bac);
  pcVar2 = pcRam005a71ac;
  if (this[6] != 0) {
    iVar3 = this[3];
    if (0 < iVar3) {
      if (iVar3 < 1) goto code_r0x00441a94;
      do {
        this[3] = iVar3 + -1;
        if (iVar3 + -1 < 1) {
          this[1] = 0;
          ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71ac)))((int4)(this[6]));
        }
code_r0x00441a94:
        iVar3 = this[3];
      } while (0 < iVar3);
    }
    if (this[6] != 0) {
      ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71d0)))((int4)(this[6]));
    }
    this[6] = 0;
    this[2] = 0;
    this[3] = 0;
  }
  piVar1 = (int4 *)this[7];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[7] = 0;
  }
  return;
}
#undef pcRam005a71ac

/* 441ad0 */
#define pcRam005a71ac (*(code **)A(0x5a71ac))
void __thiscall XMemory__FreeMyMemory(int4 *this);
void __thiscall XMemory__FreeMyMemory(int4 *this)

{
  code *pcVar1;
  int4 iVar2;
  
  pcVar1 = pcRam005a71ac;
  iVar2 = this[3];
  if (0 < iVar2) {
    if (iVar2 < 1) goto code_r0x00441af7;
    do {
      this[3] = iVar2 + -1;
      if (iVar2 + -1 < 1) {
        this[1] = 0;
        ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71ac)))((int4)(this[6]));
      }
code_r0x00441af7:
      iVar2 = this[3];
    } while (0 < iVar2);
  }
  if (this[6] != 0) {
    ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71d0)))((int4)(this[6]));
  }
  this[6] = 0;
  this[2] = 0;
  this[3] = 0;
  return;
}
#undef pcRam005a71ac

/* 441b20 */
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
extern int4 __stdcall CxxThrowException(int4 a1, int4 a2);
#define xRam006696c0 (*(int4 *)A(0x6696c0))
void __thiscall XMemory__XAllocate(int4 *this, int4 a1, uint4 a2);
void __thiscall XMemory__XAllocate(int4 *this, int4 a1, uint4 a2)

{
  int4 iVar1;
  uint4 *puVar2;
  int4 iVar3;
  int4 *this_00;
  uint4 uVar4;
  
  uVar4 = 0x2002;
  if (this[6] != 0) {
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 8))))((int4)(this));
  }
  iVar1 = a1;
  if ((a2 & 1) != 0) {
    uVar4 = 0x2042;
  }
  if ((a2 & 2) != 0) {
    uVar4 = uVar4 | 0x100;
  }
  a2 = 1;
  puVar2 = (uint4 *)&a1;
  if (a1 < 2) {
    puVar2 = &a2;
  }
  iVar3 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a71b0)))((int4)(uVar4),(int4)(*puVar2));
  this[6] = iVar3;
  if (iVar3 == 0) {
    ((int4(__attribute__((stdcall))*)(void))(*(int4*)A(0x5a71d4)))();
  }
  if (this[6] == 0) {
    ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)(A(0x6444a8)),(int4)(A(0x63b240)),(int4)(iVar1));
    xRam006696c0 = 1;
    AffinityDescriptor__dtor(this_00);
    a1 = xRam006696c0;
    CxxThrowException((int4)&a1,A(0x5d7a48));
  }
  this[2] = iVar1;
  return;
}
#undef xRam006696c0

/* 441be0 */
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
int4 __thiscall XMemory__XLockClear(int4 *this);
int4 __thiscall XMemory__XLockClear(int4 *this)

{
  int4 iVar1;
  int4 *this_00;
  uint4 uVar2;
  uint4 uVar3;
  xunknown4 *pxVar4;
  xunknown4 *pxVar5;
  
  if (this[6] == 0) {
    pxVar4 = (xunknown4 *)0x0;
  }
  else {
    iVar1 = this[3];
    this[3] = iVar1 + 1;
    if (iVar1 + 1 < 2) {
      iVar1 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71b4)))((int4)(this[6]));
      this[1] = iVar1;
      if (iVar1 == 0) {
        AffinityDescriptor__dtor(this_00);
        this[3] = this[3] + -1;
      }
    }
    pxVar4 = (xunknown4 *)this[1];
  }
  uVar3 = this[2];
  pxVar5 = pxVar4;
  for (uVar2 = uVar3 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
    *pxVar5 = 0;
    pxVar5 = pxVar5 + 1;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *(xunknown1 *)pxVar5 = 0;
    pxVar5 = (xunknown4 *)((int4)pxVar5 + 1);
  }
  return (int4)pxVar4;
}

/* 441c40 */
extern int4 __cdecl Petzfopen(char *a1, char *a2, bool a3);
extern void __cdecl XMemory__XFindNamedResource(char *a1, int4 *a2, int4 *a3, int4 *a4);
int4 __thiscall XMemory__TestLoadFromFile(int4 *this, char *a1, char *a2, uint4 a3);
int4 __thiscall XMemory__TestLoadFromFile(int4 *this, char *a1, char *a2, uint4 a3)

{
  char *a1_00;
  int4 iVar1;
  int4 *piVar2;
  uint4 uVar3;
  
  if (this[6] != 0) {
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 8))))((int4)(this));
  }
  a1_00 = a1;
  uVar3 = a3 & 0x18;
  if (uVar3 != 0x10) {
    iVar1 = Petzfopen(a1,a2,false);
    if (iVar1 != 0) {
      ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a738c)))((int4)(iVar1));
      return 0;
    }
  }
  if (uVar3 != 8) {
    piVar2 = (int4 *)this[7];
    a3 = 0;
    if (piVar2 == (int4 *)0x0) {
      piVar2 = (int4 *)0x0;
    }
    else {
      piVar2 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 4))))((int4)(piVar2));
    }
    XMemory__XFindNamedResource(a1_00,(int4 *)&a1,(int4 *)&a3,piVar2);
    if (a3 != 0) {
      return 0;
    }
  }
  return 6;
}

/* 441ce0 */
extern int4 __stdcall CxxThrowException(int4 a1, int4 a2);
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __thiscall XMemory__XReallyLoadFromResource(int4 *this, char *a1, char *a2, uint4 a3);
extern void __cdecl SafeStringCopy(char *a1, char *a2, uint4 a3);
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
extern int4 __thiscall XMemory__XReallyLoadFromFile(int4 *this, char *a1, char *a2, uint4 a3);
#define xRam006696c0 (*(xunknown4 *)A(0x6696c0))
#define a4 (*(bool*)&a4_w)
#define _a4 (*(int4*)&a4_w)
int4 __thiscall XMemory__XLoadFromFile(int4 *this, char *a1, char *a2, uint4 a3, uint4 a4_w)

{
  int4 iVar1;
  int4 *this_00;
  int4 *this_01;
  unkbyte3 in_stack_00000011=0;
  extern int4 __cdecl dlx_image(char *in,char *out); char pic[320];
  
  if (dlx_image(a1,pic)) a1 = pic;   /* DELUXE: png, jpg, gif... (deluxe_image.c) */
  if (this[6] != 0) {
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 8))))((int4)(this));
  }
  iVar1 = Get_ShlGlobals();
  if (*(char *)(iVar1 + 0x18) == '\0') {
    iVar1 = XMemory__XReallyLoadFromResource(this,a1,a2,a3);
    if (iVar1 == 0) {
      return 0;
    }
    iVar1 = XMemory__XReallyLoadFromFile(this,a1,a2,a3);
    if (iVar1 == 0) {
      AffinityDescriptor__dtor(this_00);
      return 0;
    }
  }
  else {
    iVar1 = XMemory__XReallyLoadFromFile(this,a1,a2,a3);
    if (iVar1 == 0) {
      return 0;
    }
    iVar1 = XMemory__XReallyLoadFromResource(this,a1,a2,a3);
    if (iVar1 == 0) {
      return 0;
    }
  }
  if (a4 != false) {
    SafeStringCopy((char *)A(0x6444a8),a1,0x3ff);
    xRam006696c0 = 0xe;
    AffinityDescriptor__dtor(this_01);
    _a4 = xRam006696c0;
    CxxThrowException((int4)&a4,A(0x5d7a48));
  }
  return 0xe;
}
#undef xRam006696c0
#undef a4
#undef _a4

/* 442820 */
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
#define pcRam005a72e0 (*(code **)A(0x5a72e0))
void __thiscall XMemory__StreamOut(int4 *this, int4 *a1);
void __thiscall XMemory__StreamOut(int4 *this, int4 *a1)

{
  bool bVar1;
  code *pcVar2;
  int4 iVar3;
  int4 *this_00;
  
  bVar1 = false;
  if (this[3] == 0) {
    if (this[6] != 0) {
      this[3] = 1;
      iVar3 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71b4)))((int4)(this[6]));
      this[1] = iVar3;
      if (iVar3 == 0) {
        AffinityDescriptor__dtor(this_00);
        this[3] = this[3] + -1;
      }
    }
    bVar1 = true;
  }
  pcVar2 = pcRam005a72e0;
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72e0)))((int4)(a1),(int4)(A(0x5a8ba4)),(int4)(4));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72e0)))((int4)(a1),(int4)((int4)(this + 2)),(int4)(4));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72e0)))((int4)(a1),(int4)(this[1]),(int4)(this[2]));
  if (((bVar1) && (0 < this[3])) && (iVar3 = this[3] + -1, this[3] = iVar3, iVar3 < 1)) {
    this[1] = 0;
    ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71ac)))((int4)(this[6]));
  }
  return;
}
#undef pcRam005a72e0

/* 4428d0 */
extern void __cdecl SafeStringCopy(char *a1, char *a2, uint4 a3);
extern int4 __stdcall CxxThrowException(int4 a1, int4 a2);
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
#define pcRam005a72dc (*(code **)A(0x5a72dc))
#define xRam006696c0 (*(xunknown4 *)A(0x6696c0))
void __thiscall XMemory__StreamIn(int4 *this, int4 *a1);
#define iStack_8 (*(int4 *)(_stk+0))
#define xStack_4 (*(xunknown4 *)(_stk+4))
void __thiscall XMemory__StreamIn(int4 *this, int4 *a1)

{
  char _stk[8] __attribute__((aligned(4)));

  code *pcVar1;
  int4 *piVar2;
  int4 iVar3;
  int4 *this_00;


  
  piVar2 = a1;
  pcVar1 = pcRam005a72dc;
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72dc)))((int4)(a1),(int4)((int4)&iStack_8),(int4)(4));
  if (iStack_8 != 0x15aa7) {
    SafeStringCopy((char *)A(0x6444a8),(char *)A(0x658824),0x3ff);
    xRam006696c0 = 9;
    AffinityDescriptor__dtor(this_00);
    xStack_4 = xRam006696c0;
    CxxThrowException((int4)&xStack_4,A(0x5d7a48));
  }
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72dc)))((int4)(piVar2),(int4)((int4)&a1),(int4)(4));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 4))))((int4)(this),(int4)((int4)a1),(int4)(0));
  if ((this[6] != 0) && (iVar3 = this[3], this[3] = iVar3 + 1, iVar3 + 1 < 2)) {
    iVar3 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71b4)))((int4)(this[6]));
    this[1] = iVar3;
    if (iVar3 == 0) {
      AffinityDescriptor__dtor((int4 *)this[2]);
      this[3] = this[3] + -1;
    }
  }
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72dc)))((int4)(piVar2),(int4)(this[1]),(int4)((int4)a1));
  return;
}
#undef pcRam005a72dc
#undef xRam006696c0
#undef iStack_8
#undef xStack_4

/* 442300 */
extern int4 __cdecl GetExtension(char *a1, char *a2);
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __cdecl GetFilenameWOExtension(char *a1, char *a2);
#define pcRam005a7180 (*(code **)A(0x5a7180))
void __cdecl XMemory__XFindNamedResource(char *a1, int4 *a2, int4 *a3, int4 *a4);
#define acStack_c0 (*(char (*) [64])(_stk+0))
#define acStack_80 (*(char (*) [128])(_stk+64))
void __cdecl XMemory__XFindNamedResource(char *a1, int4 *a2, int4 *a3, int4 *a4)

{
  char _stk[192] __attribute__((aligned(4)));

  code *pcVar1;
  int4 iVar2;
  int4 iVar3;


  
  GetExtension(acStack_c0,a1);
  GetFilenameWOExtension(acStack_80,a1);
  pcVar1 = pcRam005a7180;
  *a3 = 0;
  if (a4 != (int4 *)0x0) {
    iVar2 = *a4;
    while (iVar2 != 0) {
      if (*a3 != 0) {
        return;
      }
      iVar2 = *a4;
      *a2 = iVar2;
      iVar2 = ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a7180)))((int4)(iVar2),(int4)((int4)acStack_80),(int4)((int4)acStack_c0));
      a4 = a4 + 1;
      *a3 = iVar2;
      iVar2 = *a4;
    }
  }
  if (*a3 == 0) {
    iVar2 = Get_ShlGlobals();
    iVar2 = *(int4 *)(iVar2 + 0x518);
    *a2 = iVar2;
    iVar2 = ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a7180)))((int4)(iVar2),(int4)((int4)acStack_80),(int4)((int4)acStack_c0));
    *a3 = iVar2;
    ((int4(__attribute__((stdcall))*)(void))(*(int4*)A(0x5a71d4)))();
    iVar2 = ((int4(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a7350)))((int4)((int4)acStack_c0),(int4)(A(0x63e6ec)));
    if (iVar2 == 0) {
      iVar3 = 0;
      iVar2 = Get_ShlGlobals();
      if (0 < *(int4 *)(iVar2 + 0x52c)) {
        do {
          iVar2 = Get_ShlGlobals();
          iVar2 = *(int4 *)(*(int4 *)(iVar2 + 0x528) + iVar3 * 4);
          *a2 = iVar2;
          iVar2 = ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a7180)))((int4)(iVar2),(int4)((int4)acStack_80),(int4)((int4)acStack_c0));
          *a3 = iVar2;
          if (iVar2 != 0) break;
          iVar3 = iVar3 + 1;
          iVar2 = Get_ShlGlobals();
        } while (iVar3 < *(int4 *)(iVar2 + 0x52c));
      }
    }
    if (*a3 == 0) {
      iVar3 = 0;
      iVar2 = Get_ShlGlobals();
      if (0 < *(int4 *)(iVar2 + 0x520)) {
        do {
          iVar2 = Get_ShlGlobals();
          iVar2 = *(int4 *)(*(int4 *)(iVar2 + 0x51c) + iVar3 * 4);
          *a2 = iVar2;
          iVar2 = ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a7180)))((int4)(iVar2),(int4)((int4)acStack_80),(int4)((int4)acStack_c0));
          *a3 = iVar2;
          if (iVar2 != 0) {
            return;
          }
          iVar3 = iVar3 + 1;
          iVar2 = Get_ShlGlobals();
        } while (iVar3 < *(int4 *)(iVar2 + 0x520));
      }
    }
  }
  return;
}
#undef pcRam005a7180
#undef acStack_c0
#undef acStack_80

/* 4426b0 */
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
int4 __thiscall XMemory__XLock(int4 *this, bool a1, bool a2);
int4 __thiscall XMemory__XLock(int4 *this, bool a1, bool a2)

{
  int4 iVar1;
  int4 *this_00;
  
  if (this[6] == 0) {
    return 0;
  }
  iVar1 = this[3];
  this[3] = iVar1 + 1;
  if (iVar1 + 1 < 2) {
    iVar1 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71b4)))((int4)(this[6]));
    this[1] = iVar1;
    if (iVar1 == 0) {
      AffinityDescriptor__dtor(this_00);
      this[3] = this[3] + -1;
    }
  }
  return this[1];
}

/* 442700 */
void __thiscall XMemory__XUnlock(int4 *this);
void __thiscall XMemory__XUnlock(int4 *this)

{
  int4 iVar1;
  
  if ((0 < this[3]) && (iVar1 = this[3] + -1, this[3] = iVar1, iVar1 < 1)) {
    this[1] = 0;
    ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71ac)))((int4)(this[6]));
  }
  return;
}

/* 442730 */
bool __thiscall XMemory__MarkPurgable(int4 *this, bool a1);
#define piStack_4 (*(int4 **)(_stk+0))
bool __thiscall XMemory__MarkPurgable(int4 *this, bool a1)

{
  char _stk[4] __attribute__((aligned(4)));

  int4 iVar1;
  int4 iVar2;
  int4 **ppiVar3;

  
  piStack_4 = this;
  iVar2 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a711c)))((int4)(this[6]));
  iVar1 = this[2];
  ppiVar3 = (int4 **)(this + 2);
  piStack_4 = (int4 *)0x1;
  if (iVar1 < 2) {
    ppiVar3 = &piStack_4;
  }
  ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a7128)))((int4)(this[6]),(int4)((int4)*ppiVar3),(int4)(CONCAT31((unkuint3)(-(uint4)a1 >> 8) & 1,0x80)));
  return (bool)((uint1)((uint4)iVar2 >> 8) & 1);
}
#undef piStack_4

/* 442790 */
void __thiscall XMemory__FreeLibraryList(int4 *this);
#define piStack_4 (*(int4 **)(_stk+0))
void __thiscall XMemory__FreeLibraryList(int4 *this)

{
  char _stk[4] __attribute__((aligned(4)));

  int4 iVar1;
  int4 *piVar2;
  int4 **ppiVar3;

  
  piStack_4 = this;
  ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a711c)))((int4)(this[6]));
  iVar1 = this[2];
  ppiVar3 = (int4 **)(this + 2);
  piStack_4 = (int4 *)0x1;
  if (iVar1 < 2) {
    ppiVar3 = &piStack_4;
  }
  ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a7128)))((int4)(this[6]),(int4)((int4)*ppiVar3),(int4)(0x80));
  piVar2 = (int4 *)this[7];
  if (piVar2 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar2)))((int4)(piVar2),(int4)(1));
    this[7] = 0;
  }
  return;
}
#undef piStack_4

/* 4427e0 */
void __thiscall XMemory__SetLibraryList(int4 *this, int4 *a1);
void __thiscall XMemory__SetLibraryList(int4 *this, int4 *a1)

{
  int4 *piVar1;
  int4 iVar2;
  
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 8))))((int4)(this));
  piVar1 = (int4 *)this[7];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[7] = 0;
  }
  if (a1 == (int4 *)0x0) {
    this[7] = 0;
    return;
  }
  iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a1 + 8))))((int4)(a1));
  this[7] = iVar2;
  return;
}

/* 491630 */
void __thiscall XMemory__rewind(int4 *this);
void __thiscall XMemory__rewind(int4 *this)

{
  this[5] = 0;
  return;
}

/* 4914c0 */
extern int4 __thiscall XMemory__XLock(int4 *this, bool a1, bool a2);
extern void __thiscall XMemory__XUnlock(int4 *this);
uint4 __thiscall XMemory__fread(int4 *this, void *a1, uint4 a2, uint4 a3);
uint4 __thiscall XMemory__fread(int4 *this, void *a1, uint4 a2, uint4 a3)

{
  int4 iVar1;
  int4 iVar2;
  uint4 uVar3;
  uint4 uVar4;
  xunknown4 *pxVar5;
  xunknown4 *pxVar6;
  
  iVar1 = this[1];
  if (iVar1 == 0) {
    XMemory__XLock(this,false,false);
  }
  uVar4 = a2 * a3;
  iVar2 = this[5];
  if (this[2] < (int4)(iVar2 + uVar4)) {
    uVar4 = this[2] - iVar2;
  }
  pxVar5 = (xunknown4 *)(iVar2 + this[1]);
  pxVar6 = a1;
  for (uVar3 = uVar4 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
    *pxVar6 = *pxVar5;
    pxVar5 = pxVar5 + 1;
    pxVar6 = pxVar6 + 1;
  }
  for (uVar3 = uVar4 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *(xunknown1 *)pxVar6 = *(xunknown1 *)pxVar5;
    pxVar5 = (xunknown4 *)((int4)pxVar5 + 1);
    pxVar6 = (xunknown4 *)((int4)pxVar6 + 1);
  }
  if (iVar1 == 0) {
    XMemory__XUnlock(this);
  }
  this[5] = this[5] + uVar4;
  return uVar4 / a2;
}

/* 491540 */
int4 __thiscall XMemory__fseek(int4 *this, int4 a1, int4 a2);
int4 __thiscall XMemory__fseek(int4 *this, int4 a1, int4 a2)

{
  int4 iVar1;
  
  if (a2 == 0) {
    this[5] = a1;
  }
  else if (a2 == 1) {
    iVar1 = this[5];
    this[5] = iVar1 + a1;
    if (this[2] < iVar1 + a1) {
      this[5] = this[2];
      return 0;
    }
  }
  else if (a2 == 2) {
    this[5] = this[2];
    return 0;
  }
  return 0;
}

/* 491590 */
int4 __thiscall XMemory__fgets(int4 *this, char *a1, uint4 a2);
int4 __thiscall XMemory__fgets(int4 *this, char *a1, uint4 a2)

{
  int4 iVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  char **ppcVar6;
  char *pcVar7;
  
  pcVar7 = a1;
  pcVar3 = a1;
  *a1 = '\0';
  pcVar5 = (char *)this[5];
  iVar1 = this[2];
  a1 = pcVar5 + a2;
  ppcVar6 = &a1;
  if (iVar1 <= (int4)(pcVar5 + a2)) {
    ppcVar6 = (char **)(this + 2);
  }
  pcVar2 = *ppcVar6;
  if ((((int4)this[2] < (int4)pcVar2) || (pcVar5 == pcVar2)) || (pcVar5[this[1]] == '\0')) {
    return 0;
  }
  pcVar4 = pcVar5 + this[1];
  if ((int4)pcVar5 < (int4)pcVar2) {
    while (*pcVar4 != '\n') {
      *pcVar7 = *pcVar4;
      iVar1 = this[5];
      pcVar7 = pcVar7 + 1;
      pcVar5 = pcVar4 + 1;
      this[5] = iVar1 + 1;
      if (*pcVar5 == '\r') {
        pcVar5 = pcVar4 + 2;
        this[5] = iVar1 + 2;
      }
      pcVar4 = pcVar5;
      if ((int4)pcVar2 <= this[5]) {
        *pcVar7 = '\0';
        return (int4)pcVar3;
      }
    }
    *pcVar7 = *pcVar4;
    iVar1 = this[5];
    pcVar7 = pcVar7 + 1;
    this[5] = iVar1 + 1;
    if (pcVar4[1] == '\r') {
      this[5] = iVar1 + 2;
    }
  }
  *pcVar7 = '\0';
  return (int4)pcVar3;
}
