#include "petz.h"

/* 492c10 */
extern int4 __thiscall ToySprite__ctor(int4 *this, int4 x0);
int4 __thiscall Sprite_Ball__ctor(int4 *this, int4 x0);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall Sprite_Ball__ctor(int4 *this, int4 x0)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  if (x0 != 0) {
    piVar1 = this + 0xf1c;
    this[0x4c] = A(0x5ab8f4);
    this[0xd0d] = A(0x5ab8ec);
    this[0xf1e] = (int4)piVar1;
    this[0xf1d] = (int4)piVar1;
    *piVar1 = A(0x5a76d0);
    xStack_4 = 0;
  }
  ToySprite__ctor(this,0);
  *this = A(0x5ab600);
  this[0xd0c] = A(0x5ab5cc);
  this[0xd93] = A(0x5ab5bc);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5ab5ac);
  *(xunknown1 *)(this + 0xd97) = 1;
  *(xunknown1 *)((int4)this + 0x365d) = 1;
  *(xunknown1 *)((int4)this + 0x365e) = 1;
  *(xunknown1 *)(this + 0xd98) = 1;
  this[0xd9b] = 5;
  *(xunknown1 *)(this + 0xf1a) = 1;
  *unaff_FS_OFFSET = xStack_c;
  return (int4)this;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 492d30 */
extern void __thiscall AlpoSprite__dtor(int4 *this);
void __thiscall Sprite_Ball__dtor(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
void __thiscall Sprite_Ball__dtor(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  *this = A(0x5ab954);
  this[0xd0c] = A(0x5ab920);
  this[0xd93] = A(0x5ab910);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5ab900);
  piVar1 = (int4 *)this[0xf18];
  xStack_4 = 0;
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[0xf18] = 0;
  }
  xStack_4 = 0xffffffff;
  AlpoSprite__dtor(this);
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 492e80 */
extern void __thiscall AlpoSprite__RunUpdate(int4 *this);
extern void __thiscall Petz5Filmstrip__Reset(int4 *this, bool a1);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern void __thiscall Petz5Filmstrip__PushGroup_4351a0(int4 *this, char *a1);
#define fRam005a9578 (*(float8 *)A(0x5a9578))
#define fRam005a9570 (*(float8 *)A(0x5a9570))
#define fRam005abc40 (*(float8 *)A(0x5abc40))
#define fRam005abc48 (*(float8 *)A(0x5abc48))
#define fRam005abc50 (*(float8 *)A(0x5abc50))
#define fRam00669760 (*(float8 *)A(0x669760))
void __thiscall Sprite_Ball__RunUpdate(int4 *this);
void __thiscall Sprite_Ball__RunUpdate(int4 *this)

{
  int4 *piVar1;
  bool bVar2;
  int4 iVar3;
  char *pcVar4;
  
  AlpoSprite__RunUpdate(this);
  piVar1 = this + -0xd0c;
  iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(this[-0xd0c] + 0x21c))))((int4)(piVar1));
  if (iVar3 == 0) {
    if (fRam005abc50 < *(float8 *)(this + 0x1e8)) {
      bVar2 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar1 + 0x1d8))))((int4)(piVar1))&0xff)!=0);
      if (bVar2) {
        Petz5Filmstrip__Reset((int4 *)this[0x1fd],false);
      }
    }
    iVar3 = ((int4 *)this[0x1fd])[0x45];
    if (*(int4 *)(iVar3 + 0x98) < *(int4 *)(iVar3 + 0x90)) {
      if ((*(float8 *)(this + 0x1e8) == fRam005a9578) && ((char)this[0x20e] == '\0')) {
        Petz5Filmstrip__Reset((int4 *)this[0x1fd],false);
        ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar1 + 0x1f8))))((int4)(piVar1));
        return;
      }
      *(xunknown1 *)(this + 0x20e) = 0;
    }
    else if ((fRam005a9578 < *(float8 *)(this + 0x1e8)) && ((int4 *)this[0x1cd] != (int4 *)0x0)
            ) {
      iVar3 = RTDynamicCast((int4 *)this[0x1cd],0,A(0x63bf30),A(0x643c98),0);
      if (iVar3 != 0) {
        if (fRam00669760 * fRam005a9570 < *(float8 *)(this + 0x1ea)) {
          pcVar4 = (char *)A(0x645114);
          if (*(float8 *)(this + 0x1e8) <= fRam005abc48) {
            pcVar4 = (char *)A(0x64510c);
          }
          Petz5Filmstrip__PushGroup_4351a0((int4 *)this[0x1fd],pcVar4);
        }
        if ((*(float8 *)(this + 0x1ea) <= fRam00669760 * fRam005a9570) &&
           (fRam005a9578 < *(float8 *)(this + 0x1ea))) {
          pcVar4 = (char *)A(0x645104);
          if (*(float8 *)(this + 0x1e8) <= fRam005abc48) {
            pcVar4 = (char *)A(0x6450fc);
          }
          Petz5Filmstrip__PushGroup_4351a0((int4 *)this[0x1fd],pcVar4);
        }
        if ((*(float8 *)(this + 0x1ea) <= fRam005a9578) &&
           (fRam00669760 * fRam005abc40 < *(float8 *)(this + 0x1ea))) {
          pcVar4 = (char *)A(0x6450f4);
          if (*(float8 *)(this + 0x1e8) <= fRam005abc48) {
            pcVar4 = (char *)A(0x6450ec);
          }
          Petz5Filmstrip__PushGroup_4351a0((int4 *)this[0x1fd],pcVar4);
        }
        if (*(float8 *)(this + 0x1ea) <= fRam00669760 * fRam005abc40) {
          pcVar4 = (char *)A(0x6450e4);
          if (*(float8 *)(this + 0x1e8) <= fRam005abc48) {
            pcVar4 = (char *)A(0x6450dc);
          }
          Petz5Filmstrip__PushGroup_4351a0((int4 *)this[0x1fd],pcVar4);
        }
        ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar1 + 0x2a8))))((int4)(piVar1),(int4)(5),(int4)(-1));
        ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar1 + 0x1f8))))((int4)(piVar1));
        return;
      }
    }
  }
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar1 + 0x1f8))))((int4)(piVar1));
  return;
}
#undef fRam005a9578
#undef fRam005a9570
#undef fRam005abc40
#undef fRam005abc48
#undef fRam005abc50
#undef fRam00669760
