#include "petz.h"

/* 45f5b0 */
int4 __thiscall XDib__ctor_45f5b0(int4 *this);
int4 __thiscall XDib__ctor_45f5b0(int4 *this)

{
  *this = 0;
  this[1] = 0;
  return (int4)this;
}

/* 45f5c0 */
void __thiscall XDib__dtor(int4 *this);
void __thiscall XDib__dtor(int4 *this)

{
  if (*this != 0) {
    ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70bc)))((int4)(*this));
    *this = 0;
  }
  if (this[1] != 0) {
    ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71d0)))((int4)(this[1]));
    this[1] = 0;
  }
  return;
}

/* 45f5f0 */
extern int4 __cdecl BitmapFromDibWithRemap(void *a1, int4 *a2, uint1 a3, uint1 a4);
#define pcRam005a71ac (*(code **)A(0x5a71ac))
#define piRam006626a8 (*(int4 **)A(0x6626a8))
#define pcRam005a71b4 (*(code **)A(0x5a71b4))
int4 __thiscall XDib__ctor(int4 *this, int4 *a1);
int4 __thiscall XDib__ctor(int4 *this, int4 *a1)

{
  code *pcVar1;
  uint4 uVar2;
  void *a1_00;
  xunknown4 *pxVar3;
  xunknown4 *pxVar4;
  int4 iVar5;
  uint4 uVar6;
  
  *this = 0;
  this[1] = 0;
  if (a1[1] != 0) {
    uVar2 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7184)))((int4)(a1[1]));
    if (uVar2 != 0) {
      a1_00 = (void *)((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a71b0)))((int4)(2),(int4)(uVar2));
      pcVar1 = pcRam005a71b4;
      if (a1_00 != (void *)0x0) {
        pxVar3 = (xunknown4 *)((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71b4)))((int4)((int4)a1_00));
        pxVar4 = (xunknown4 *)((int4(__attribute__((stdcall))*)(int4))((int4)pcVar1))((int4)(a1[1]));
        if ((pxVar3 != (xunknown4 *)0x0) && (pxVar4 != (xunknown4 *)0x0)) {
          for (uVar6 = uVar2 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
            *pxVar3 = *pxVar4;
            pxVar4 = pxVar4 + 1;
            pxVar3 = pxVar3 + 1;
          }
          for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
            *(xunknown1 *)pxVar3 = *(xunknown1 *)pxVar4;
            pxVar4 = (xunknown4 *)((int4)pxVar4 + 1);
            pxVar3 = (xunknown4 *)((int4)pxVar3 + 1);
          }
          this[1] = (int4)a1_00;
          iVar5 = BitmapFromDibWithRemap(a1_00,piRam006626a8,0xfd,0xf3);
          *this = iVar5;
        }
        pcVar1 = pcRam005a71ac;
        ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71ac)))((int4)((int4)a1_00));
        ((int4(__attribute__((stdcall))*)(int4))((int4)pcVar1))((int4)(a1[1]));
      }
    }
    if ((*this == 0) && (this[1] != 0)) {
      ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71d0)))((int4)(this[1]));
      this[1] = 0;
    }
  }
  return (int4)this;
}
#undef pcRam005a71ac
#undef piRam006626a8
#undef pcRam005a71b4

/* 45f6c0 */
extern int4 __cdecl BitmapFromDibWithRemap(void *a1, int4 *a2, uint1 a3, uint1 a4);
#define piRam006626a8 (*(int4 **)A(0x6626a8))
void __thiscall XDib__Init(int4 *this, void *a1, int4 a2);
void __thiscall XDib__Init(int4 *this, void *a1, int4 a2)

{
  int4 iVar1;
  
  if (*this != 0) {
    ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70bc)))((int4)(*this));
    *this = 0;
  }
  if (this[1] != 0) {
    ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71d0)))((int4)(this[1]));
    this[1] = 0;
  }
  if (a1 != (void *)0x0) {
    this[1] = (int4)a1;
    iVar1 = BitmapFromDibWithRemap(a1,piRam006626a8,0xfd,(uint1)a2);
    *this = iVar1;
  }
  return;
}
#undef piRam006626a8

/* 45f830 */
#define pcRam005a72e0 (*(code **)A(0x5a72e0))
bool __thiscall XDib__Write(int4 *this, int4 *a1);
bool __thiscall XDib__Write(int4 *this, int4 *a1)

{
  code *pcVar1;
  int4 *piVar2;
  int4 iVar3;
  int4 iVar4;
  bool bVar5;
  
  piVar2 = a1;
  bVar5 = false;
  iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7260)))((int4)(*(int4 **)(*(int4 *)(*a1 + 4) + 4 + (int4)a1)),(int4)(0x80));
  if (this[1] != 0) {
    a1 = (int4 *)((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7184)))((int4)(this[1]));
    iVar4 = this[1];
    iVar4 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71b4)))((int4)(iVar4));
    pcVar1 = pcRam005a72e0;
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72e0)))((int4)(piVar2),(int4)((int4)&a1),(int4)(4));
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72e0)))((int4)(piVar2),(int4)(iVar4),(int4)((int4)a1));
    ((int4(__attribute__((thiscall))*)(int4))(*(int4*)A(0x5a7264)))((int4)(piVar2));
    bVar5 = (*(uint1 *)(*(int4 *)(*piVar2 + 4) + 8 + (int4)piVar2) & 6) == 0;
    ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71ac)))((int4)(this[1]));
  }
  ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7260)))((int4)(*(int4 **)(*(int4 *)(*piVar2 + 4) + 4 + (int4)piVar2)),(int4)(iVar3));
  return bVar5;
}
#undef pcRam005a72e0
