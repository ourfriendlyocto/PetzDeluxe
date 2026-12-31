#include "petz.h"

/* 4f00d0 */
extern int4 __thiscall sub_4f0100(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_4f00d0(int4 *this, int4 a1);
int4 __thiscall sub_4f00d0(int4 *this, int4 a1)

{
  sub_4f0100(this);
  XSmartObject__dtor(this + 0xf1a);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 4f0100 */
extern void __thiscall XDLink__Detach(int4 *this);
extern int4 __thiscall Oberon__RemAlpo(int4 *this, int4 *a1);
extern void __thiscall CharacterSprite__DispatchGoals(int4 *this, int4 a1, int4 *a2);
extern void __thiscall Host__dtor(int4 *this);
extern void __thiscall ScriptSprite__dtor(int4 *this);
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __cdecl sub_406510(int4 a1);
extern void __cdecl PushEventToAllPetz(int4 a1, int4 *a2, int4 *a3, int4 *a4);
#define piRam0066a094 (*(int4 **)A(0x66a094))
#define iRam0066a08c (*(int4 *)A(0x66a08c))
int4 __thiscall sub_4f0100(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define iStack_4 (*(int4 *)(_stk+8))
int4 __thiscall sub_4f0100(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 iVar2;
  xunknown4 *pxVar3;
  int4 extraout_EAX=0;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  *this = A(0x5bc5a8);
  this[0xd0c] = A(0x5bc574);
  this[0xd93] = A(0x5bc564);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5bc554);
  iStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  *this = A(0x5b5510);
  this[0xd0c] = A(0x5b54dc);
  this[0xd93] = A(0x5b54cc);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5b54bc);
  iStack_4 = 9;
  if ((piRam0066a094 == this) && (piRam0066a094 != (int4 *)0x0)) {
    if (iRam0066a08c != A(0x66a088)) {
      XDLink__Detach((int4 *)A(0x66a088));
    }
    piRam0066a094 = (int4 *)0x0;
  }
  piVar1 = (int4 *)this[0xf09];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[0xf09] = 0;
  }
  iVar2 = Get_ShlGlobals();
  if (*(char *)(iVar2 + 0x2d) == '\0') {
    PushEventToAllPetz(0xb,this,this,this);
  }
  piVar1 = (int4 *)this[0xd9e];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 8))))((int4)(piVar1),(int4)(1));
    this[0xd9e] = 0;
  }
  Oberon__RemAlpo((int4 *)A(0x66a810),this);
  piVar1 = this + 0xf13;
  *piVar1 = A(0x5a76ac);
  if ((int4 *)this[0xf14] != piVar1) {
    XDLink__Detach(piVar1);
  }
  piVar1 = this + 0xf0f;
  *piVar1 = A(0x5a76ac);
  if ((int4 *)this[0xf10] != piVar1) {
    XDLink__Detach(piVar1);
  }
  piVar1 = this + 0xf0b;
  *piVar1 = A(0x5a76ac);
  if ((int4 *)this[0xf0c] != piVar1) {
    XDLink__Detach(piVar1);
  }
  (*(uint1*)((char*)&iStack_4+0)) = 5;
  (*(uint1*)((char*)&iStack_4+0)) = 5;
  sub_406510((int4)(this + 0xf06));
  (*(uint1*)((char*)&iStack_4+0)) = 4;
  iStack_4 = CONCAT31((((uint4)iStack_4>>8)&0xffffff),4);
  sub_406510((int4)(this + 0xee8));
  piVar1 = this + 0xedf;
  *piVar1 = A(0x5a76ac);
  if ((int4 *)this[0xee0] != piVar1) {
    XDLink__Detach(piVar1);
  }
  piVar1 = this + 0xed6;
  *piVar1 = A(0x5a76ac);
  if ((int4 *)this[0xed7] != piVar1) {
    XDLink__Detach(piVar1);
  }
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  pxVar3 = (xunknown4 *)(-(uint4)(this != (int4 *)0x0) & (uint4)(this + 0xd93));
  piVar1 = pxVar3 + 1;
  *pxVar3 = A(0x5b5814);
  CharacterSprite__DispatchGoals(piVar1,*piVar1,(int4 *)pxVar3[2]);
  sub_406510((int4)piVar1);
  (*(uint1*)((char*)&iStack_4+0)) = 0;
  iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
  Host__dtor((int4 *)((-(uint4)(this != (int4 *)0x0) & (uint4)(this + 0xd0c)) + 0x21c));
  iStack_4 = 0xffffffff;
  ScriptSprite__dtor(this);
  *unaff_FS_OFFSET = xStack_c;
  return extraout_EAX;
}
#undef piRam0066a094
#undef iRam0066a08c
#undef xStack_c
#undef xStack_8
#undef iStack_4

/* 4f0140 */
extern int4 __thiscall AlpoSprite__ctor(int4 *this, int4 x0);
int4 __thiscall sub_4f0140(int4 *this, int4 a1);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall sub_4f0140(int4 *this, int4 a1)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  if (a1 != 0) {
    piVar1 = this + 0xf1e;
    this[0x4c] = A(0x5bcbe0);
    this[0xd0d] = A(0x5bcbd8);
    this[0xf20] = (int4)piVar1;
    this[0xf1f] = (int4)piVar1;
    *piVar1 = A(0x5a76d0);
    xStack_4 = 0;
  }
  AlpoSprite__ctor(this,0);
  *this = A(0x5bc8ec);
  this[0xd0c] = A(0x5bc8b8);
  this[0xd93] = A(0x5bc8a8);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5bc898);
  this[0xf18] = 1;
  this[0xf19] = 0;
  this[0xf1a] = 0;
  this[0xf1b] = 0;
  this[0xf1c] = 0;
  *(xunknown1 *)(this + 0xf1d) = 0;
  *(xunknown1 *)((int4)this + 0x3c75) = 0;
  *unaff_FS_OFFSET = xStack_c;
  return (int4)this;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4f0230 */
int4 __stdcall sub_4f0230(int4 a1, int4 a2);
int4 __stdcall sub_4f0230(int4 a1, int4 a2)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  uint4 in_EAX=_rEAX;
  
  return in_EAX & 0xffffff00;
}

/* 4f0240 */
extern int4 __thiscall sub_4f0270(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_4f0240(int4 *this, int4 a1);
int4 __thiscall sub_4f0240(int4 *this, int4 a1)

{
  sub_4f0270(this);
  XSmartObject__dtor(this + 0xf1e);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 4f0270 */
extern void __thiscall XDLink__Detach(int4 *this);
extern int4 __thiscall Oberon__RemAlpo(int4 *this, int4 *a1);
extern void __thiscall CharacterSprite__DispatchGoals(int4 *this, int4 a1, int4 *a2);
extern void __thiscall Host__dtor(int4 *this);
extern void __thiscall ScriptSprite__dtor(int4 *this);
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __cdecl sub_406510(int4 a1);
extern void __cdecl PushEventToAllPetz(int4 a1, int4 *a2, int4 *a3, int4 *a4);
#define piRam0066a094 (*(int4 **)A(0x66a094))
#define iRam0066a08c (*(int4 *)A(0x66a08c))
int4 __thiscall sub_4f0270(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define iStack_4 (*(int4 *)(_stk+8))
int4 __thiscall sub_4f0270(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 iVar2;
  xunknown4 *pxVar3;
  int4 extraout_EAX=0;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  *this = A(0x5bc8ec);
  this[0xd0c] = A(0x5bc8b8);
  this[0xd93] = A(0x5bc8a8);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5bc898);
  iStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  *this = A(0x5b5510);
  this[0xd0c] = A(0x5b54dc);
  this[0xd93] = A(0x5b54cc);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5b54bc);
  iStack_4 = 9;
  if ((piRam0066a094 == this) && (piRam0066a094 != (int4 *)0x0)) {
    if (iRam0066a08c != A(0x66a088)) {
      XDLink__Detach((int4 *)A(0x66a088));
    }
    piRam0066a094 = (int4 *)0x0;
  }
  piVar1 = (int4 *)this[0xf09];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[0xf09] = 0;
  }
  iVar2 = Get_ShlGlobals();
  if (*(char *)(iVar2 + 0x2d) == '\0') {
    PushEventToAllPetz(0xb,this,this,this);
  }
  piVar1 = (int4 *)this[0xd9e];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 8))))((int4)(piVar1),(int4)(1));
    this[0xd9e] = 0;
  }
  Oberon__RemAlpo((int4 *)A(0x66a810),this);
  piVar1 = this + 0xf13;
  *piVar1 = A(0x5a76ac);
  if ((int4 *)this[0xf14] != piVar1) {
    XDLink__Detach(piVar1);
  }
  piVar1 = this + 0xf0f;
  *piVar1 = A(0x5a76ac);
  if ((int4 *)this[0xf10] != piVar1) {
    XDLink__Detach(piVar1);
  }
  piVar1 = this + 0xf0b;
  *piVar1 = A(0x5a76ac);
  if ((int4 *)this[0xf0c] != piVar1) {
    XDLink__Detach(piVar1);
  }
  (*(uint1*)((char*)&iStack_4+0)) = 5;
  (*(uint1*)((char*)&iStack_4+0)) = 5;
  sub_406510((int4)(this + 0xf06));
  (*(uint1*)((char*)&iStack_4+0)) = 4;
  iStack_4 = CONCAT31((((uint4)iStack_4>>8)&0xffffff),4);
  sub_406510((int4)(this + 0xee8));
  piVar1 = this + 0xedf;
  *piVar1 = A(0x5a76ac);
  if ((int4 *)this[0xee0] != piVar1) {
    XDLink__Detach(piVar1);
  }
  piVar1 = this + 0xed6;
  *piVar1 = A(0x5a76ac);
  if ((int4 *)this[0xed7] != piVar1) {
    XDLink__Detach(piVar1);
  }
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  pxVar3 = (xunknown4 *)(-(uint4)(this != (int4 *)0x0) & (uint4)(this + 0xd93));
  piVar1 = pxVar3 + 1;
  *pxVar3 = A(0x5b5814);
  CharacterSprite__DispatchGoals(piVar1,*piVar1,(int4 *)pxVar3[2]);
  sub_406510((int4)piVar1);
  (*(uint1*)((char*)&iStack_4+0)) = 0;
  iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
  Host__dtor((int4 *)((-(uint4)(this != (int4 *)0x0) & (uint4)(this + 0xd0c)) + 0x21c));
  iStack_4 = 0xffffffff;
  ScriptSprite__dtor(this);
  *unaff_FS_OFFSET = xStack_c;
  return extraout_EAX;
}
#undef piRam0066a094
#undef iRam0066a08c
#undef xStack_c
#undef xStack_8
#undef iStack_4

/* 4f02b0 */
extern void __thiscall AlpoSprite__RunUpdate(int4 *this);
int4 __thiscall sub_4f02b0(int4 *this);
#define axStack_8 (*(xunknown1 (*) [8])(_stk+0))
int4 __thiscall sub_4f02b0(int4 *this)

{
  char _stk[8] __attribute__((aligned(4)));

  int4 *piVar1;
  bool bVar2;
  xunknown4 extraout_EAX=0;
  int4 iVar3;
  uint4 uVar4;

  
  AlpoSprite__RunUpdate(this);
  iVar3 = CONCAT31((unkint3)((uint4)extraout_EAX >> 8),*(char *)((int4)this + 0x845));
  if (*(char *)((int4)this + 0x845) != '\0') {
    if (this[0x210] < this[0x20e] + 10) {
      piVar1 = this + -0xd0c;
      this[0x210] = this[0x20c] + this[0x210];
      bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 0x2b8))))((int4)(piVar1),(int4)(5))&0xff)!=0);
      if (bVar2) {
        iVar3 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
        uVar4 = iVar3 >> 2 & 0x80000001;
        bVar2 = uVar4 == 0;
        if ((int4)uVar4 < 0) {
          bVar2 = (uVar4 - 1 | 0xfffffffe) == 0xffffffff;
        }
        if (bVar2) {
          iVar3 = this[0x20f] + -1;
        }
        else {
          iVar3 = this[0x20f] + 1;
        }
        this[0x20f] = iVar3;
      }
      ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*piVar1 + 0x38))))((int4)(piVar1),(int4)((int4)axStack_8),(int4)(this[0x20f]),(int4)(this[0x210]));
    }
    if (this[0x20e] + 10 <= this[0x210]) {
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(this[-0xd0c] + 0x2e8))))((int4)(this + -0xd0c));
      if ((char)this[0x211] == '\0') {
        *(xunknown1 *)((int4)this + 0x845) = 0;
      }
    }
    iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(this[-0xd0c] + 0x1f8))))((int4)(this + -0xd0c));
  }
  return iVar3;
}
#undef axStack_8

/* 4f0390 */
int4 __thiscall sub_4f0390(int4 *this);
int4 __thiscall sub_4f0390(int4 *this)

{
  int8 iVar1;
  int4 iVar2;
  
  iVar2 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
  iVar1 = B8(CONCAT44(iVar2 >> 0x1f,iVar2 >> 2));
  this[0xf1c] = 0;
  { extern int4 dlx_w; int4 wide=dlx_w>1024?dlx_w:0; this[0xf1b] = wide?(int4)(iVar1 % (int8)wide)-(wide-1024)/2:(int4)(iVar1 % (int8)this[0xf19]); }   /* DELUXE: over the whole width */
  return (int4)(iVar1 / (int8)this[0xf19]);
}

/* 4f03c0 */
extern int4 __thiscall sub_4f0140(int4 *this, int4 a1);
int4 __thiscall sub_4f03c0(int4 *this, int4 a1, int4 a2, int4 a3);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall sub_4f03c0(int4 *this, int4 a1, int4 a2, int4 a3)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  if (a3 != 0) {
    piVar1 = this + 0xf1e;
    this[0x4c] = A(0x5bcf34);
    this[0xd0d] = A(0x5bcf2c);
    this[0xf20] = (int4)piVar1;
    this[0xf1f] = (int4)piVar1;
    *piVar1 = A(0x5a76d0);
    xStack_4 = 0;
  }
  sub_4f0140(this,0);
  *this = A(0x5bcc40);
  this[0xd0c] = A(0x5bcc0c);
  this[0xd93] = A(0x5bcbfc);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5bcbec);
  this[0xf1a] = a2;
  this[0xf19] = a1;
  *(xunknown1 *)((int4)this + 0x3665) = 0;
  *(xunknown1 *)((int4)this + 0x3667) = 0;
  *(xunknown1 *)(this + 0xd9a) = 1;
  *(xunknown1 *)((int4)this + 0x3669) = 0;
  *(xunknown1 *)((int4)this + 0x366a) = 0;
  this[0xf1b] = 0;
  this[0xf1c] = 0;
  *(xunknown1 *)(this + 0xf1d) = 0;
  *(xunknown1 *)((int4)this + 0x3c75) = 0;
  this[0xf18] = 4;
  *unaff_FS_OFFSET = xStack_c;
  return (int4)this;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4f04c0 */
extern int4 __thiscall sub_4f04f0(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_4f04c0(int4 *this, int4 a1);
int4 __thiscall sub_4f04c0(int4 *this, int4 a1)

{
  sub_4f04f0(this);
  XSmartObject__dtor(this + 0xf1e);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 4f04f0 */
extern void __thiscall XDLink__Detach(int4 *this);
extern int4 __thiscall Oberon__RemAlpo(int4 *this, int4 *a1);
extern void __thiscall CharacterSprite__DispatchGoals(int4 *this, int4 a1, int4 *a2);
extern void __thiscall Host__dtor(int4 *this);
extern void __thiscall ScriptSprite__dtor(int4 *this);
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __cdecl sub_406510(int4 a1);
extern void __cdecl PushEventToAllPetz(int4 a1, int4 *a2, int4 *a3, int4 *a4);
#define piRam0066a094 (*(int4 **)A(0x66a094))
#define iRam0066a08c (*(int4 *)A(0x66a08c))
int4 __thiscall sub_4f04f0(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define iStack_4 (*(int4 *)(_stk+8))
int4 __thiscall sub_4f04f0(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 iVar2;
  xunknown4 *pxVar3;
  int4 extraout_EAX=0;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  *this = A(0x5bcc40);
  this[0xd0c] = A(0x5bcc0c);
  this[0xd93] = A(0x5bcbfc);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5bcbec);
  *this = A(0x5bc8ec);
  this[0xd0c] = A(0x5bc8b8);
  this[0xd93] = A(0x5bc8a8);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5bc898);
  iStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  *this = A(0x5b5510);
  this[0xd0c] = A(0x5b54dc);
  this[0xd93] = A(0x5b54cc);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5b54bc);
  iStack_4 = 9;
  if ((piRam0066a094 == this) && (piRam0066a094 != (int4 *)0x0)) {
    if (iRam0066a08c != A(0x66a088)) {
      XDLink__Detach((int4 *)A(0x66a088));
    }
    piRam0066a094 = (int4 *)0x0;
  }
  piVar1 = (int4 *)this[0xf09];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[0xf09] = 0;
  }
  iVar2 = Get_ShlGlobals();
  if (*(char *)(iVar2 + 0x2d) == '\0') {
    PushEventToAllPetz(0xb,this,this,this);
  }
  piVar1 = (int4 *)this[0xd9e];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 8))))((int4)(piVar1),(int4)(1));
    this[0xd9e] = 0;
  }
  Oberon__RemAlpo((int4 *)A(0x66a810),this);
  piVar1 = this + 0xf13;
  *piVar1 = A(0x5a76ac);
  if ((int4 *)this[0xf14] != piVar1) {
    XDLink__Detach(piVar1);
  }
  piVar1 = this + 0xf0f;
  *piVar1 = A(0x5a76ac);
  if ((int4 *)this[0xf10] != piVar1) {
    XDLink__Detach(piVar1);
  }
  piVar1 = this + 0xf0b;
  *piVar1 = A(0x5a76ac);
  if ((int4 *)this[0xf0c] != piVar1) {
    XDLink__Detach(piVar1);
  }
  (*(uint1*)((char*)&iStack_4+0)) = 5;
  (*(uint1*)((char*)&iStack_4+0)) = 5;
  sub_406510((int4)(this + 0xf06));
  (*(uint1*)((char*)&iStack_4+0)) = 4;
  iStack_4 = CONCAT31((((uint4)iStack_4>>8)&0xffffff),4);
  sub_406510((int4)(this + 0xee8));
  piVar1 = this + 0xedf;
  *piVar1 = A(0x5a76ac);
  if ((int4 *)this[0xee0] != piVar1) {
    XDLink__Detach(piVar1);
  }
  piVar1 = this + 0xed6;
  *piVar1 = A(0x5a76ac);
  if ((int4 *)this[0xed7] != piVar1) {
    XDLink__Detach(piVar1);
  }
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  pxVar3 = (xunknown4 *)(-(uint4)(this != (int4 *)0x0) & (uint4)(this + 0xd93));
  piVar1 = pxVar3 + 1;
  *pxVar3 = A(0x5b5814);
  CharacterSprite__DispatchGoals(piVar1,*piVar1,(int4 *)pxVar3[2]);
  sub_406510((int4)piVar1);
  (*(uint1*)((char*)&iStack_4+0)) = 0;
  iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
  Host__dtor((int4 *)((-(uint4)(this != (int4 *)0x0) & (uint4)(this + 0xd0c)) + 0x21c));
  iStack_4 = 0xffffffff;
  ScriptSprite__dtor(this);
  *unaff_FS_OFFSET = xStack_c;
  return extraout_EAX;
}
#undef piRam0066a094
#undef iRam0066a08c
#undef xStack_c
#undef xStack_8
#undef iStack_4

/* 4f0560 */
extern void __thiscall Petz5Filmstrip__Reset(int4 *this, bool a1);
extern bool __thiscall Petz5Filmstrip__LoadFilmstrip(int4 *this, char *a1);
extern int4 __thiscall Petz5Filmstrip__ctor(int4 *this, int4 *a1);
extern int4 __thiscall Oberon__AddAlpo(int4 *this, int4 *a1);
extern int4 __thiscall Oberon__MoveAlpoToHere(int4 *this, int4 *a1, int4 a2);
extern int4 __thiscall LoadInfo__ctor(int4 *this, int2 a1, char *a2);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __cdecl Get_ShlGlobals(void);
int4 __thiscall sub_4f0560(int4 *this, int4 a1, int4 a2);
#define aiStack_43c (*(int4 (*) [268])(_stk+0))
#define xStack_c (*(xunknown4 *)(_stk+1072))
#define xStack_8 (*(xunknown4 *)(_stk+1076))
#define xStack_4 (*(xunknown4 *)(_stk+1080))
int4 __thiscall sub_4f0560(int4 *this, int4 a1, int4 a2)

{
  char _stk[1084] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 iVar2;
  int4 iVar3;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 iVar4;




  
  xStack_c = *unaff_FS_OFFSET;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  iVar4 = 4;
  iVar2 = *this;
  piVar1 = (int4 *)LoadInfo__ctor(aiStack_43c,(int2)a1,(char *)A(0x64b360));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar2 + 500))))((int4)(this),(int4)(piVar1),(int4)(iVar4));
  if (a2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)a2 + 8))))((int4)((int4 *)a2));
  }
  this[1] = iVar2;
  piVar1 = (int4 *)sub_463ff0(0x150);
  xStack_4 = 0;
  if (piVar1 == (int4 *)0x0) {
    piVar1 = (int4 *)0x0;
  }
  else {
    piVar1 = (int4 *)Petz5Filmstrip__ctor(piVar1,(int4 *)this[1]);
  }
  xStack_4 = 0xffffffff;
  this[0xf09] = (int4)piVar1;
  Petz5Filmstrip__LoadFilmstrip(piVar1,(char *)A(0x64b33c));
  Petz5Filmstrip__Reset((int4 *)this[0xf09],false);
  Oberon__AddAlpo((int4 *)A(0x66a810),this);
  if ((this[0xf19] < 0) || (this[0xf1a] < 0)) {
    iVar3 = Get_ShlGlobals();
    iVar2 = *(int4 *)(iVar3 + 0x2b0);
    iVar4 = *(int4 *)(iVar3 + 0x2b8);
    this[0xf19] = *(int4 *)(iVar3 + 0x2b4) - *(int4 *)(iVar3 + 0x2ac);
    this[0xf1a] = iVar4 - iVar2;
  }
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x2e8))))((int4)(this));
  iVar2 = Oberon__MoveAlpoToHere((int4 *)A(0x66a810),this,-1);
  *(xunknown1 *)(this + 0xede) = 1;
  *unaff_FS_OFFSET = xStack_c;
  return CONCAT31((unkint3)((uint4)iVar2 >> 8),1);
}
#undef aiStack_43c
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4f0690 */
extern int4 __thiscall sub_4f0140(int4 *this, int4 a1);
int4 __thiscall sub_4f0690(int4 *this, int4 a1, int4 a2, int4 a3);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall sub_4f0690(int4 *this, int4 a1, int4 a2, int4 a3)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  if (a3 != 0) {
    piVar1 = this + 0xf1e;
    this[0x4c] = A(0x5bd288);
    this[0xd0d] = A(0x5bd280);
    this[0xf20] = (int4)piVar1;
    this[0xf1f] = (int4)piVar1;
    *piVar1 = A(0x5a76d0);
    xStack_4 = 0;
  }
  sub_4f0140(this,0);
  *this = A(0x5bcf94);
  this[0xd0c] = A(0x5bcf60);
  this[0xd93] = A(0x5bcf50);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5bcf40);
  this[0xf1a] = a2;
  this[0xf19] = a1;
  *(xunknown1 *)((int4)this + 0x3665) = 0;
  *(xunknown1 *)((int4)this + 0x3667) = 0;
  *(xunknown1 *)(this + 0xd9a) = 1;
  *(xunknown1 *)((int4)this + 0x3669) = 0;
  *(xunknown1 *)((int4)this + 0x366a) = 0;
  this[0xf1b] = 0;
  this[0xf1c] = 0;
  *(xunknown1 *)(this + 0xf1d) = 0;
  *(xunknown1 *)((int4)this + 0x3c75) = 0;
  this[0xf18] = 1;
  *unaff_FS_OFFSET = xStack_c;
  return (int4)this;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4f0790 */
extern int4 __thiscall sub_4f07c0(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_4f0790(int4 *this, int4 a1);
int4 __thiscall sub_4f0790(int4 *this, int4 a1)

{
  sub_4f07c0(this);
  XSmartObject__dtor(this + 0xf1e);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 4f07c0 */
extern void __thiscall XDLink__Detach(int4 *this);
extern int4 __thiscall Oberon__RemAlpo(int4 *this, int4 *a1);
extern void __thiscall CharacterSprite__DispatchGoals(int4 *this, int4 a1, int4 *a2);
extern void __thiscall Host__dtor(int4 *this);
extern void __thiscall ScriptSprite__dtor(int4 *this);
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __cdecl sub_406510(int4 a1);
extern void __cdecl PushEventToAllPetz(int4 a1, int4 *a2, int4 *a3, int4 *a4);
#define piRam0066a094 (*(int4 **)A(0x66a094))
#define iRam0066a08c (*(int4 *)A(0x66a08c))
int4 __thiscall sub_4f07c0(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define iStack_4 (*(int4 *)(_stk+8))
int4 __thiscall sub_4f07c0(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 iVar2;
  xunknown4 *pxVar3;
  int4 extraout_EAX=0;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  *this = A(0x5bcf94);
  this[0xd0c] = A(0x5bcf60);
  this[0xd93] = A(0x5bcf50);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5bcf40);
  *this = A(0x5bc8ec);
  this[0xd0c] = A(0x5bc8b8);
  this[0xd93] = A(0x5bc8a8);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5bc898);
  iStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  *this = A(0x5b5510);
  this[0xd0c] = A(0x5b54dc);
  this[0xd93] = A(0x5b54cc);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5b54bc);
  iStack_4 = 9;
  if ((piRam0066a094 == this) && (piRam0066a094 != (int4 *)0x0)) {
    if (iRam0066a08c != A(0x66a088)) {
      XDLink__Detach((int4 *)A(0x66a088));
    }
    piRam0066a094 = (int4 *)0x0;
  }
  piVar1 = (int4 *)this[0xf09];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[0xf09] = 0;
  }
  iVar2 = Get_ShlGlobals();
  if (*(char *)(iVar2 + 0x2d) == '\0') {
    PushEventToAllPetz(0xb,this,this,this);
  }
  piVar1 = (int4 *)this[0xd9e];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 8))))((int4)(piVar1),(int4)(1));
    this[0xd9e] = 0;
  }
  Oberon__RemAlpo((int4 *)A(0x66a810),this);
  piVar1 = this + 0xf13;
  *piVar1 = A(0x5a76ac);
  if ((int4 *)this[0xf14] != piVar1) {
    XDLink__Detach(piVar1);
  }
  piVar1 = this + 0xf0f;
  *piVar1 = A(0x5a76ac);
  if ((int4 *)this[0xf10] != piVar1) {
    XDLink__Detach(piVar1);
  }
  piVar1 = this + 0xf0b;
  *piVar1 = A(0x5a76ac);
  if ((int4 *)this[0xf0c] != piVar1) {
    XDLink__Detach(piVar1);
  }
  (*(uint1*)((char*)&iStack_4+0)) = 5;
  (*(uint1*)((char*)&iStack_4+0)) = 5;
  sub_406510((int4)(this + 0xf06));
  (*(uint1*)((char*)&iStack_4+0)) = 4;
  iStack_4 = CONCAT31((((uint4)iStack_4>>8)&0xffffff),4);
  sub_406510((int4)(this + 0xee8));
  piVar1 = this + 0xedf;
  *piVar1 = A(0x5a76ac);
  if ((int4 *)this[0xee0] != piVar1) {
    XDLink__Detach(piVar1);
  }
  piVar1 = this + 0xed6;
  *piVar1 = A(0x5a76ac);
  if ((int4 *)this[0xed7] != piVar1) {
    XDLink__Detach(piVar1);
  }
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  pxVar3 = (xunknown4 *)(-(uint4)(this != (int4 *)0x0) & (uint4)(this + 0xd93));
  piVar1 = pxVar3 + 1;
  *pxVar3 = A(0x5b5814);
  CharacterSprite__DispatchGoals(piVar1,*piVar1,(int4 *)pxVar3[2]);
  sub_406510((int4)piVar1);
  (*(uint1*)((char*)&iStack_4+0)) = 0;
  iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
  Host__dtor((int4 *)((-(uint4)(this != (int4 *)0x0) & (uint4)(this + 0xd0c)) + 0x21c));
  iStack_4 = 0xffffffff;
  ScriptSprite__dtor(this);
  *unaff_FS_OFFSET = xStack_c;
  return extraout_EAX;
}
#undef piRam0066a094
#undef iRam0066a08c
#undef xStack_c
#undef xStack_8
#undef iStack_4

/* 4f0830 */
extern void __thiscall Petz5Filmstrip__Reset(int4 *this, bool a1);
extern bool __thiscall Petz5Filmstrip__LoadFilmstrip(int4 *this, char *a1);
extern int4 __thiscall Petz5Filmstrip__ctor(int4 *this, int4 *a1);
extern int4 __thiscall Oberon__AddAlpo(int4 *this, int4 *a1);
extern int4 __thiscall Oberon__MoveAlpoToHere(int4 *this, int4 *a1, int4 a2);
extern int4 __thiscall LoadInfo__ctor(int4 *this, int2 a1, char *a2);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __cdecl Get_ShlGlobals(void);
int4 __thiscall sub_4f0830(int4 *this, int4 a1, int4 a2);
#define aiStack_43c (*(int4 (*) [268])(_stk+0))
#define xStack_c (*(xunknown4 *)(_stk+1072))
#define xStack_8 (*(xunknown4 *)(_stk+1076))
#define xStack_4 (*(xunknown4 *)(_stk+1080))
int4 __thiscall sub_4f0830(int4 *this, int4 a1, int4 a2)

{
  char _stk[1084] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 iVar2;
  int4 iVar3;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 iVar4;




  
  xStack_c = *unaff_FS_OFFSET;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  iVar4 = 4;
  iVar2 = *this;
  piVar1 = (int4 *)LoadInfo__ctor(aiStack_43c,(int2)a1,(char *)A(0x64b3b0));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar2 + 500))))((int4)(this),(int4)(piVar1),(int4)(iVar4));
  if (a2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)a2 + 8))))((int4)((int4 *)a2));
  }
  this[1] = iVar2;
  piVar1 = (int4 *)sub_463ff0(0x150);
  xStack_4 = 0;
  if (piVar1 == (int4 *)0x0) {
    piVar1 = (int4 *)0x0;
  }
  else {
    piVar1 = (int4 *)Petz5Filmstrip__ctor(piVar1,(int4 *)this[1]);
  }
  xStack_4 = 0xffffffff;
  this[0xf09] = (int4)piVar1;
  Petz5Filmstrip__LoadFilmstrip(piVar1,(char *)A(0x64b390));
  Petz5Filmstrip__Reset((int4 *)this[0xf09],false);
  Oberon__AddAlpo((int4 *)A(0x66a810),this);
  if ((this[0xf19] < 0) || (this[0xf1a] < 0)) {
    iVar3 = Get_ShlGlobals();
    iVar2 = *(int4 *)(iVar3 + 0x2b0);
    iVar4 = *(int4 *)(iVar3 + 0x2b8);
    this[0xf19] = *(int4 *)(iVar3 + 0x2b4) - *(int4 *)(iVar3 + 0x2ac);
    this[0xf1a] = iVar4 - iVar2;
  }
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x2e8))))((int4)(this));
  iVar2 = Oberon__MoveAlpoToHere((int4 *)A(0x66a810),this,-1);
  *(xunknown1 *)(this + 0xede) = 1;
  *unaff_FS_OFFSET = xStack_c;
  return CONCAT31((unkint3)((uint4)iVar2 >> 8),1);
}
#undef aiStack_43c
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4f0960 */
extern int4 __thiscall AlpoSprite__ctor(int4 *this, int4 x0);
extern int4 __cdecl sub_463ff0(int4 a1);
int4 __thiscall sub_4f0960(int4 *this, int4 a1);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall sub_4f0960(int4 *this, int4 a1)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 iVar2;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  if (a1 != 0) {
    piVar1 = this + 0xf20;
    this[0x4c] = A(0x5bd5dc);
    this[0xd0d] = A(0x5bd5d4);
    this[0xf22] = (int4)piVar1;
    this[0xf21] = (int4)piVar1;
    *piVar1 = A(0x5a76d0);
    xStack_4 = 0;
  }
  AlpoSprite__ctor(this,0);
  xStack_4 = 1;
  this[0xf18] = 0;
  this[0xf19] = 0;
  this[0xf1a] = 0;
  iVar2 = sub_463ff0(0);
  this[0xf18] = iVar2;
  *this = A(0x5bd2e8);
  this[0xd0c] = A(0x5bd2b4);
  this[0xd93] = A(0x5bd2a4);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5bd294);
  *(xunknown1 *)(this + 0xf1b) = 0;
  this[0xf1e] = 0;
  *(xunknown1 *)(this + 0xf1f) = 0;
  *unaff_FS_OFFSET = xStack_c;
  return (int4)this;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4f0a50 */
int4 __thiscall sub_4f0a50(int4 *this);
int4 __thiscall sub_4f0a50(int4 *this)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  *(xunknown1 *)(this + 0xf1b) = 1;
  return in_EAX;
}

/* 4f0a60 */
int4 __thiscall sub_4f0a60(int4 *this);
int4 __thiscall sub_4f0a60(int4 *this)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  *(xunknown1 *)(this + 0xf1b) = 0;
  return in_EAX;
}

/* 4f0a70 */
extern int4 __thiscall sub_4f0aa0(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_4f0a70(int4 *this, int4 a1);
int4 __thiscall sub_4f0a70(int4 *this, int4 a1)

{
  sub_4f0aa0(this);
  XSmartObject__dtor(this + 0xf20);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 4f0aa0 */
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall AlpoSprite__dtor(int4 *this);
int4 __thiscall sub_4f0aa0(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall sub_4f0aa0(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  void *a1;
  int4 extraout_EAX=0;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  *this = A(0x5bd2e8);
  this[0xd0c] = A(0x5bd2b4);
  this[0xd93] = A(0x5bd2a4);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5bd294);
  a1 = (void *)this[0xf18];
  xStack_4 = 0;
  if (a1 != (void *)0x0) {
    PetzDelete(a1);
    this[0xf18] = 0;
  }
  xStack_4 = 0xffffffff;
  AlpoSprite__dtor(this);
  *unaff_FS_OFFSET = xStack_c;
  return extraout_EAX;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4f0b30 */
int4 __thiscall sub_4f0b30(int4 *this);
int4 __thiscall sub_4f0b30(int4 *this)

{
  uint4 uVar1;
  int4 *piVar2;
  
  uVar1 = 0;
  if (0 < this[0xf1e]) {
    piVar2 = (int4 *)this[0xf18];
    do {
      if (*(char *)(*piVar2 + 0x3c74) == '\0') {
        return CONCAT31((unkint3)(uVar1 >> 8),1);
      }
      uVar1 = uVar1 + 1;
      piVar2 = piVar2 + 1;
    } while ((int4)uVar1 < this[0xf1e]);
  }
  return uVar1 & 0xffffff00;
}

/* 4f0b70 */
int4 __thiscall sub_4f0b70(int4 *this);
int4 __thiscall sub_4f0b70(int4 *this)

{
  int4 iVar1;
  int4 *piVar2;
  
  iVar1 = 0;
  if (0 < this[0xf1e]) {
    piVar2 = (int4 *)this[0xf18];
    while ((*(char *)(*piVar2 + 0x3c74) != '\0' || (*(char *)(*piVar2 + 0x3c75) != '\0'))) {
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 1;
      if (this[0xf1e] <= iVar1) {
        return CONCAT31((unkint3)((uint4)iVar1 >> 8),1);
      }
    }
    piVar2 = (int4 *)((int4 *)this[0xf18])[iVar1];
    iVar1 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x2e0))))((int4)(piVar2));
  }
  return CONCAT31((unkint3)((uint4)iVar1 >> 8),1);
}

/* 4f0bc0 */
extern void __thiscall AlpoSprite__RunUpdate(int4 *this);
int4 __thiscall sub_4f0bc0(int4 *this);
int4 __thiscall sub_4f0bc0(int4 *this)

{
  int4 *piVar1;
  xunknown4 extraout_EAX=0;
  unkbyte3 Var2;
  int4 iVar3;
  
  AlpoSprite__RunUpdate(this);
  Var2 = (unkbyte3)((uint4)extraout_EAX >> 8);
  iVar3 = CONCAT31(Var2,(char)this[0x20f]);
  if (((char)this[0x20f] != '\0') &&
     (iVar3 = CONCAT31(Var2,(char)this[0x213]), (char)this[0x213] == '\0')) {
    iVar3 = this[0x210] + 1;
    this[0x210] = iVar3;
    if (this[0x211] < iVar3) {
      piVar1 = this + -0xd0c;
      iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(this[-0xd0c] + 0x2e8))))((int4)(piVar1));
      if ((char)iVar3 != '\0') {
        this[0x210] = 0;
        iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar1 + 0x2e0))))((int4)(piVar1));
      }
    }
  }
  return iVar3;
}

/* 4f0c30 */
extern int4 __thiscall sub_4f0960(int4 *this, int4 a1);
int4 __thiscall sub_4f0c30(int4 *this, int4 a1, int4 a2);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall sub_4f0c30(int4 *this, int4 a1, int4 a2)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  if (a2 != 0) {
    piVar1 = this + 0xf24;
    this[0x4c] = A(0x5bd930);
    this[0xd0d] = A(0x5bd928);
    this[0xf26] = (int4)piVar1;
    this[0xf25] = (int4)piVar1;
    *piVar1 = A(0x5a76d0);
    xStack_4 = 0;
  }
  sub_4f0960(this,0);
  *this = A(0x5bd63c);
  this[0xd0c] = A(0x5bd608);
  this[0xd93] = A(0x5bd5f8);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5bd5e8);
  *(xunknown1 *)((int4)this + 0x3c6d) = (xunknown1)a1;
  *(xunknown1 *)((int4)this + 0x3c6e) = 0;
  this[0xf21] = 0x100;
  this[0xf22] = 0;
  this[0xf1c] = 0;
  this[0xf23] = 0;
  this[0xf1d] = 1;
  *(xunknown1 *)((int4)this + 0x3665) = 0;
  *(xunknown1 *)((int4)this + 0x3667) = 0;
  *(xunknown1 *)(this + 0xd9a) = 0;
  *(xunknown1 *)((int4)this + 0x3669) = 0;
  *(xunknown1 *)((int4)this + 0x366a) = 0;
  *unaff_FS_OFFSET = xStack_c;
  return (int4)this;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4f0d30 */
extern int4 __thiscall sub_4f0d60(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_4f0d30(int4 *this, int4 a1);
int4 __thiscall sub_4f0d30(int4 *this, int4 a1)

{
  sub_4f0d60(this);
  XSmartObject__dtor(this + 0xf24);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 4f0d60 */
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall AlpoSprite__dtor(int4 *this);
int4 __thiscall sub_4f0d60(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall sub_4f0d60(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  char cVar1;
  int4 *piVar2;
  void *a1;
  int4 extraout_EAX=0;
  int4 iVar3;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  *this = A(0x5bd63c);
  this[0xd0c] = A(0x5bd608);
  this[0xd93] = A(0x5bd5f8);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5bd5e8);
  cVar1 = *(char *)((int4)this + 0x3c6d);
  xStack_4 = 0;
  if ((cVar1 != '\0') && (iVar3 = 0, 0 < this[0xf1e])) {
    do {
      piVar2 = *(int4 **)(this[0xf18] + iVar3 * 4);
      if (piVar2 != (int4 *)0x0) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar2)))((int4)(piVar2),(int4)(1));
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < this[0xf1e]);
  }
  this[0xf1e] = 0;
  *this = A(0x5bd2e8);
  this[0xd0c] = A(0x5bd2b4);
  this[0xd93] = A(0x5bd2a4);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5bd294);
  a1 = (void *)this[0xf18];
  xStack_4 = 1;
  if (a1 != (void *)0x0) {
    PetzDelete(a1);
    this[0xf18] = 0;
  }
  xStack_4 = 0xffffffff;
  AlpoSprite__dtor(this);
  *unaff_FS_OFFSET = xStack_c;
  return extraout_EAX;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4f0e70 */
extern int4 __thiscall sub_4f03c0(int4 *this, int4 a1, int4 a2, int4 a3);
extern int4 __thiscall LoadInfo__ctor(int4 *this, int2 a1, char *a2);
extern int4 __cdecl sub_406510(int4 a1);
extern int2 __cdecl GetNewSessionID(int2 a1);
extern int4 __cdecl sub_463ff0(int4 a1);
int4 __thiscall sub_4f0e70(int4 *this, int4 a1, int4 a2);
#define piStack_450 (*(int4 **)(_stk+0))
#define iStack_44c (*(int4 *)(_stk+4))
#define pxStack_448 (*(xunknown4 **)(_stk+8))
#define piStack_444 (*(int4 **)(_stk+12))
#define piStack_440 (*(int4 **)(_stk+16))
#define aiStack_43c (*(int4 (*) [268])(_stk+20))
#define xStack_c (*(xunknown4 *)(_stk+1092))
#define xStack_8 (*(xunknown4 *)(_stk+1096))
#define xStack_4 (*(xunknown4 *)(_stk+1100))
int4 __thiscall sub_4f0e70(int4 *this, int4 a1, int4 a2)

{
  char _stk[1104] __attribute__((aligned(4)));

  xunknown4 xVar1;
  int2 iVar2;
  int4 *piVar3;
  int4 iVar4;
  xunknown2 extraout_var=0;
  int4 *piVar5;
  int4 **ppiVar6;
  xunknown4 *pxVar7;
  unkbyte3 Var8;
  int4 *piVar9;
  int4 **ppiVar10;
  xunknown4 *pxVar11;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 iVar12;









  
  xStack_c = *unaff_FS_OFFSET;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  iVar12 = 4;
  iVar4 = *this;
  *(xunknown1 *)(this + 0xf1f) = (xunknown1)a2;
  piVar3 = (int4 *)LoadInfo__ctor(aiStack_43c,(int2)a1,(char *)A(0x64b408));
  iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar4 + 500))))((int4)(this),(int4)(piVar3),(int4)(iVar12));
  iVar4 = CONCAT31((unkint3)((uint4)iVar4 >> 8),*(char *)((int4)this + 0x3c6d));
  if ((*(char *)((int4)this + 0x3c6d) != '\0') && ((char)this[0xf1f] == '\0')) {
    iVar4 = 0;                     /* DELUXE: no drops as things any more, deluxe_weather.c paints them (was this[0xf21]) */
    iStack_44c = 0;
    if (0 < iVar4) {
      do {
        piStack_450 = (int4 *)sub_463ff0(0x3c84);
        xStack_4 = 0;
        if (piStack_450 == (int4 *)0x0) {
          piVar3 = (int4 *)0x0;
        }
        else {
          piVar3 = (int4 *)sub_4f03c0(piStack_450,-1,-1,1);
        }
        iVar4 = this[1];
        iVar12 = *piVar3;
        xStack_4 = 0xffffffff;
        iVar2 = GetNewSessionID(1000);
        ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar12 + 0x2dc))))((int4)(piVar3),(int4)(CONCAT22(extraout_var,iVar2)),(int4)(iVar4));
        *(xunknown1 *)((int4)piVar3 + 0x3c75) = 0;
        *(xunknown1 *)(piVar3 + 0xf1d) = 0;
        piVar5 = (int4 *)(this[0xf19] + 1);
        if (this[0xf1a] < (int4)piVar5) {
          piVar9 = (int4 *)(this[0xf1a] * 2);
          piStack_440 = piVar9;
          piStack_450 = piVar5;
          piStack_444 = (int4 *)0x1;
          ppiVar10 = &piStack_444;
          if (0 < (int4)piVar9) {
            ppiVar10 = &piStack_440;
          }
          ppiVar6 = &piStack_450;
          if ((int4)piVar5 <= (int4)*ppiVar10) {
            ppiVar6 = ppiVar10;
          }
          piVar5 = *ppiVar6;
          pxStack_448 = (xunknown4 *)this[0xf18];
          this[0xf1a] = (int4)piVar5;
          pxVar7 = (xunknown4 *)sub_463ff0((int4)piVar5 << 2);
          iVar4 = this[0xf19];
          this[0xf18] = (int4)pxVar7;
          for (; iVar4 != 0; iVar4 = iVar4 + -1) {
            *pxVar7 = 0;
            pxVar7 = pxVar7 + 1;
          }
          iVar4 = this[0xf19];
          pxVar7 = (xunknown4 *)this[0xf18];
          if (0 < iVar4) {
            pxVar11 = pxStack_448;
            do {
              xVar1 = *pxVar11;
              pxVar11 = pxVar11 + 1;
              *pxVar7 = xVar1;
              pxVar7 = pxVar7 + 1;
              iVar4 = iVar4 + -1;
            } while (iVar4 != 0);
          }
          piStack_450 = (int4 *)this[0xf19];
          sub_406510((int4)&pxStack_448);
        }
        iVar4 = this[0xf19];
        this[0xf19] = iVar4 + 1;
        pxVar7 = (xunknown4 *)(this[0xf18] + -4 + (iVar4 + 1) * 4);
        *pxVar7 = 0;
        *pxVar7 = piVar3;
        iVar4 = this[0xf21];
        iStack_44c = iStack_44c + 1;
        this[0xf1e] = this[0xf1e] + 1;
      } while (iStack_44c < iVar4);
      Var8 = (unkbyte3)((uint4)iStack_44c >> 8);
      goto code_r0x004f1044;
    }
  }
  Var8 = (unkbyte3)((uint4)iVar4 >> 8);
code_r0x004f1044:
  *unaff_FS_OFFSET = xStack_c;
  return CONCAT31(Var8,1);
}
#undef piStack_450
#undef iStack_44c
#undef pxStack_448
#undef piStack_444
#undef piStack_440
#undef aiStack_43c
#undef xStack_c
#undef xStack_8
#undef xStack_4
