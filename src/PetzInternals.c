#include "petz.h"

/* 4cff20 */
extern int4 __cdecl sub_406510(int4 a1);
extern void __thiscall XDLink__dtor(int4 *this);
extern void __thiscall XDLink__Detach(int4 *this);
void __thiscall PetzInternals__dtor(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
void __thiscall PetzInternals__dtor(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 iVar1;
  int4 *piVar2;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  iVar1 = this[699];
  piVar2 = (int4 *)this[0x2ba];
  xStack_4 = 8;
  if (iVar1 != 0) {
    do {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 8))))((int4)(piVar2),(int4)(0));
      piVar2 = piVar2 + 4;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  sub_406510((int4)(this + 0x2ba));
  iVar1 = this[0x2b8];
  piVar2 = (int4 *)this[0x2b7];
  (*(uint1*)((char*)&xStack_4+0)) = 7;
  (*(uint1*)((char*)&xStack_4+0)) = 7;
  if (iVar1 != 0) {
    do {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 8))))((int4)(piVar2),(int4)(0));
      piVar2 = piVar2 + 4;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  sub_406510((int4)(this + 0x2b7));
  (*(uint1*)((char*)&xStack_4+0)) = 6;
  xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),6);
  this[0x2b3] = A(0x5b57ec);
  XDLink__dtor(this + 0x2b3);
  this[0x2af] = A(0x5b57ec);
  XDLink__dtor(this + 0x2af);
  XDLink__dtor(this + 0x2ab);
  piVar2 = this + 0x49;
  *piVar2 = A(0x5a76ac);
  if ((int4 *)this[0x4a] != piVar2) {
    XDLink__Detach(piVar2);
  }
  piVar2 = this + 0x45;
  *piVar2 = A(0x5a76ac);
  if ((int4 *)this[0x46] != piVar2) {
    XDLink__Detach(piVar2);
  }
  piVar2 = this + 0x41;
  *piVar2 = A(0x5a76ac);
  if ((int4 *)this[0x42] != piVar2) {
    XDLink__Detach(piVar2);
  }
  piVar2 = this + 0x3d;
  *piVar2 = A(0x5a76ac);
  if ((int4 *)this[0x3e] != piVar2) {
    XDLink__Detach(piVar2);
  }
  piVar2 = this + 0x39;
  *piVar2 = A(0x5a76ac);
  if ((int4 *)this[0x3a] != piVar2) {
    XDLink__Detach(piVar2);
  }
  this[0x35] = A(0x5b6400);
  XDLink__dtor(this + 0x35);
  xStack_4 = 0xffffffff;
  this[0x28] = A(0x5b87c8);
  XDLink__dtor(this + 0x2e);
  XDLink__dtor(this + 0x2a);
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4d0800 */
extern int4 __stdcall sub_481f90(int4 a1, int4 a2);
extern int4 __thiscall SocialAwareness__Init(int4 *this);
extern int4 __stdcall sub_4eaa20(int4 a1, int4 a2);
extern void __thiscall XDLink__Detach(int4 *this);
int4 __thiscall PetzInternals__Init(int4 *this);
int4 __thiscall PetzInternals__Init(int4 *this)

{
  int4 iVar1;
  
  *this = 0x82;
  this[1] = 0x46;
  *(xunknown1 *)(this + 2) = 0;
  this[3] = 0;
  *(bool *)(this + 4) = (char)this[4] == ((char)0x01);
  *(xunknown2 *)((int4)this + 0x12) = 0xffff;
  this[5] = -1;
  this[6] = 0;
  this[7] = 0;
  this[8] = 0;
  this[9] = -1;
  this[10] = -1;
  this[0xb] = 0;
  *(xunknown1 *)(this + 0xc) = 0;
  *(xunknown1 *)((int4)this + 0x31) = 0;
  this[0xd] = 0;
  this[0xe] = 0;
  this[0xf] = 100;
  this[0x10] = -1;
  this[0x11] = -1;
  sub_481f90((int4)(this + 0x12),10);
  this[0x1c] = 0;
  this[0x1d] = 0;
  this[0x1e] = 0;
  this[0x1f] = 0;
  this[0x20] = 0;
  this[0x21] = 0;
  this[0x22] = 0;
  this[0x23] = 0;
  this[0x24] = 0;
  this[0x25] = 0x3c;
  this[0x26] = 0;
  *(xunknown1 *)(this + 0x27) = 0;
  *(xunknown1 *)((int4)this + 0x9d) = 0;
  this[0x33] = 0;
  *(xunknown1 *)(this + 0x34) = 0;
  iVar1 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
  *(bool *)((int4)this + 0xd1) = (int4)(CONCAT44(iVar1 >> 0x1f,iVar1 >> 2) % 100) < 5;
  if (this[0x38] != 0) {
    if ((int4 *)this[0x36] != this + 0x35) {
      XDLink__Detach(this + 0x35);
    }
    this[0x38] = 0;
  }
  if (this[0x3c] != 0) {
    if ((int4 *)this[0x3a] != this + 0x39) {
      XDLink__Detach(this + 0x39);
    }
    this[0x3c] = 0;
  }
  if (this[0x40] != 0) {
    if ((int4 *)this[0x3e] != this + 0x3d) {
      XDLink__Detach(this + 0x3d);
    }
    this[0x40] = 0;
  }
  if (this[0x44] != 0) {
    if ((int4 *)this[0x42] != this + 0x41) {
      XDLink__Detach(this + 0x41);
    }
    this[0x44] = 0;
  }
  if (this[0x48] != 0) {
    if ((int4 *)this[0x46] != this + 0x45) {
      XDLink__Detach(this + 0x45);
    }
    this[0x48] = 0;
  }
  if (this[0x4c] != 0) {
    if ((int4 *)this[0x4a] != this + 0x49) {
      XDLink__Detach(this + 0x49);
    }
    this[0x4c] = 0;
  }
  SocialAwareness__Init(this + 0x4d);
  sub_4eaa20(this[0x2b7],this[0x2b8]);
  this[0x2b8] = 0;
  sub_4eaa20(this[0x2ba],this[699]);
  this[699] = 0;
  this[0x2bd] = 0x44454620;
  this[0x2be] = 0x44454620;
  *(xunknown2 *)(this + 0x2bf) = 0xffff;
  *(xunknown2 *)((int4)this + 0xafe) = 0xffff;
  this[0x2c0] = 0;
  this[0x2c1] = 0;
  return (int4)this;
}
