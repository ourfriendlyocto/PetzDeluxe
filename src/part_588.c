#include "petz.h"

/* 588000 */
extern int4 __thiscall AlpoSprite__ctor(int4 *this, int4 x0);
int4 __thiscall sub_588000(int4 *this, int4 a1, int4 a2);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall sub_588000(int4 *this, int4 a1, int4 a2)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  if (a2 != 0) {
    piVar1 = this + 0xf1a;
    this[0x4c] = A(0x5c2e50);
    this[0xd0d] = A(0x5c2e48);
    this[0xf1c] = (int4)piVar1;
    this[0xf1b] = (int4)piVar1;
    *piVar1 = A(0x5a76d0);
    xStack_4 = 0;
  }
  AlpoSprite__ctor(this,0);
  *this = A(0x5c2b68);
  this[0xd0c] = A(0x5c2b34);
  this[0xd93] = A(0x5c2b24);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5c2b14);
  *(xunknown1 *)((int4)this + 0x3665) = 0;
  *(xunknown1 *)((int4)this + 0x3667) = 0;
  *(xunknown1 *)(this + 0xd9a) = 0;
  *(xunknown1 *)((int4)this + 0x3669) = 0;
  *(xunknown1 *)((int4)this + 0x366a) = 0;
  *(xunknown1 *)(this + 0xf18) = 0;
  this[0xf19] = a1;
  *unaff_FS_OFFSET = xStack_c;
  return (int4)this;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 5880e0 */
int4 __thiscall sub_5880e0(int4 *this, int4 a1);
int4 __thiscall sub_5880e0(int4 *this, int4 a1)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  xunknown4 in_EAX=_rEAX;
  
  *(xunknown1 *)(this + 0xf18) = (xunknown1)a1;
  return CONCAT31((unkint3)((uint4)in_EAX >> 8),(xunknown1)a1);
}

/* 5880f0 */
extern int4 __thiscall sub_588120(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_5880f0(int4 *this, int4 a1);
int4 __thiscall sub_5880f0(int4 *this, int4 a1)

{
  sub_588120(this);
  XSmartObject__dtor(this + 0xf1a);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 588120 */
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
int4 __thiscall sub_588120(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define iStack_4 (*(int4 *)(_stk+8))
int4 __thiscall sub_588120(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 iVar2;
  xunknown4 *pxVar3;
  int4 extraout_EAX=0;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  *this = A(0x5c2b68);
  this[0xd0c] = A(0x5c2b34);
  this[0xd93] = A(0x5c2b24);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5c2b14);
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

/* 588160 */
extern bool __thiscall Petz5Filmstrip__LoadFilmstrip(int4 *this, char *a1);
extern int4 __thiscall Petz5Filmstrip__ctor(int4 *this, int4 *a1);
extern int4 __thiscall Oberon__AddAlpo(int4 *this, int4 *a1);
extern int4 __thiscall Oberon__MoveAlpoToHere(int4 *this, int4 *a1, int4 a2);
extern void __thiscall Petz5Filmstrip__Reset(int4 *this, bool a1);
extern void __thiscall Petz5Filmstrip__PushGroup_4351a0(int4 *this, char *a1);
extern int4 __thiscall Petz5Filmstrip__GetBounds_4391e0(int4 *this, int4 *ret, char *a1);
extern int4 __thiscall LoadInfo__ctor(int4 *this, int2 a1, char *a2);
extern int4 __cdecl sub_463ff0(int4 a1);
int4 __thiscall sub_588160(int4 *this, int4 a1, int4 a2);
#define aiStack_54c (*(int4 (*) [4])(_stk+0))
#define acStack_53c (*(char (*) [256])(_stk+16))
#define aiStack_43c (*(int4 (*) [268])(_stk+272))
#define xStack_c (*(xunknown4 *)(_stk+1344))
#define xStack_8 (*(xunknown4 *)(_stk+1348))
#define xStack_4 (*(xunknown4 *)(_stk+1352))
int4 __thiscall sub_588160(int4 *this, int4 a1, int4 a2)

{
  char _stk[1356] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 iVar2;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 iVar3;






  
  xStack_c = *unaff_FS_OFFSET;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)acStack_53c),(int4)(A(0x65571c)),(int4)(this[0xf19] + 1));
  iVar2 = *this;
  iVar3 = 4;
  piVar1 = (int4 *)LoadInfo__ctor(aiStack_43c,(int2)a1,(char *)A(0x655708));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar2 + 500))))((int4)(this),(int4)(piVar1),(int4)(iVar3));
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
  Petz5Filmstrip__LoadFilmstrip(piVar1,(char *)A(0x6556d4));
  Oberon__AddAlpo((int4 *)A(0x66a810),this);
  Oberon__MoveAlpoToHere((int4 *)A(0x66a810),this,-1);
  this[0xedb] = -30000;
  *(xunknown1 *)(this + 0xede) = 1;
  Petz5Filmstrip__Reset((int4 *)this[0xf09],false);
  Petz5Filmstrip__PushGroup_4351a0((int4 *)this[0xf09],acStack_53c);
  Petz5Filmstrip__GetBounds_4391e0((int4 *)this[0xf09],aiStack_54c,acStack_53c);
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2c))))((int4)(this),(int4)((int4)aiStack_54c));
  iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x1f8))))((int4)(this));
  *unaff_FS_OFFSET = xStack_c;
  return iVar2;
}
#undef aiStack_54c
#undef acStack_53c
#undef aiStack_43c
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 5882b0 */
extern void __thiscall AlpoSprite__Draw(int4 *this, int4 *a1, int4 *a2, int4 *a3, int4 a4);
int4 __thiscall sub_5882b0(int4 *this, int4 a1, int4 a2, int4 a3, int4 a4);
int4 __thiscall sub_5882b0(int4 *this, int4 a1, int4 a2, int4 a3, int4 a4)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  xunknown4 in_EAX=_rEAX;
  int4 iVar1;
  int4 extraout_EAX=0;
  
  iVar1 = CONCAT31((unkint3)((uint4)in_EAX >> 8),(char)this[0xf18]);
  if ((char)this[0xf18] != '\0') {
    AlpoSprite__Draw(this,(int4 *)a1,(int4 *)a2,(int4 *)a3,a4);
    iVar1 = extraout_EAX;
  }
  return iVar1;
}

/* 5882e0 */
extern int4 __thiscall AlpoSprite__ctor(int4 *this, int4 x0);
int4 __thiscall sub_5882e0(int4 *this, int4 a1);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall sub_5882e0(int4 *this, int4 a1)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  if (a1 != 0) {
    piVar1 = this + 0xf1a;
    this[0x4c] = A(0x5c3198);
    this[0xd0d] = A(0x5c3190);
    this[0xf1c] = (int4)piVar1;
    this[0xf1b] = (int4)piVar1;
    *piVar1 = A(0x5a76d0);
    xStack_4 = 0;
  }
  AlpoSprite__ctor(this,0);
  *this = A(0x5c2eb0);
  this[0xd0c] = A(0x5c2e7c);
  this[0xd93] = A(0x5c2e6c);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5c2e5c);
  *(xunknown1 *)((int4)this + 0x3665) = 0;
  *(xunknown1 *)((int4)this + 0x3667) = 0;
  *(xunknown1 *)(this + 0xd9a) = 0;
  *(xunknown1 *)((int4)this + 0x3669) = 0;
  *(xunknown1 *)((int4)this + 0x366a) = 0;
  *(xunknown1 *)(this + 0xf18) = 0;
  *unaff_FS_OFFSET = xStack_c;
  return (int4)this;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 5883b0 */
int4 __thiscall sub_5883b0(int4 *this, int4 a1);
int4 __thiscall sub_5883b0(int4 *this, int4 a1)

{
  int4 iVar1;
  
  iVar1 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x4c))))((int4)(this),(int4)(1));
  *(xunknown1 *)(this + 0xf18) = (xunknown1)a1;
  return CONCAT31((unkint3)((uint4)iVar1 >> 8),(xunknown1)a1);
}

/* 5883e0 */
extern int4 __thiscall sub_588410(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_5883e0(int4 *this, int4 a1);
int4 __thiscall sub_5883e0(int4 *this, int4 a1)

{
  sub_588410(this);
  XSmartObject__dtor(this + 0xf1a);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 588410 */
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
int4 __thiscall sub_588410(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define iStack_4 (*(int4 *)(_stk+8))
int4 __thiscall sub_588410(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 iVar2;
  xunknown4 *pxVar3;
  int4 extraout_EAX=0;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  *this = A(0x5c2eb0);
  this[0xd0c] = A(0x5c2e7c);
  this[0xd93] = A(0x5c2e6c);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5c2e5c);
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

/* 588450 */
extern bool __thiscall Petz5Filmstrip__LoadFilmstrip(int4 *this, char *a1);
extern int4 __thiscall Petz5Filmstrip__ctor(int4 *this, int4 *a1);
extern int4 __thiscall Oberon__AddAlpo(int4 *this, int4 *a1);
extern int4 __thiscall Oberon__MoveAlpoToHere(int4 *this, int4 *a1, int4 a2);
extern void __thiscall Petz5Filmstrip__Reset(int4 *this, bool a1);
extern void __thiscall Petz5Filmstrip__PushGroup_4351a0(int4 *this, char *a1);
extern int4 __thiscall Petz5Filmstrip__GetBounds_4391e0(int4 *this, int4 *ret, char *a1);
extern int4 __thiscall LoadInfo__ctor(int4 *this, int2 a1, char *a2);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __cdecl Get_ShlGlobals(void);
int4 __thiscall sub_588450(int4 *this, int4 a1, int4 a2);
#define aiStack_44c (*(int4 (*) [4])(_stk+0))
#define aiStack_43c (*(int4 (*) [268])(_stk+16))
#define xStack_c (*(xunknown4 *)(_stk+1088))
#define xStack_8 (*(xunknown4 *)(_stk+1092))
#define xStack_4 (*(xunknown4 *)(_stk+1096))
int4 __thiscall sub_588450(int4 *this, int4 a1, int4 a2)

{
  char _stk[1100] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 iVar2;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 iVar3;





  
  xStack_c = *unaff_FS_OFFSET;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  iVar3 = 4;
  iVar2 = *this;
  piVar1 = (int4 *)LoadInfo__ctor(aiStack_43c,(int2)a1,(char *)A(0x6557a8));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar2 + 500))))((int4)(this),(int4)(piVar1),(int4)(iVar3));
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
  Petz5Filmstrip__LoadFilmstrip(piVar1,(char *)A(0x655770));
  Oberon__AddAlpo((int4 *)A(0x66a810),this);
  Oberon__MoveAlpoToHere((int4 *)A(0x66a810),this,-1);
  this[0xedb] = -40000;
  *(xunknown1 *)(this + 0xede) = 1;
  Petz5Filmstrip__Reset((int4 *)this[0xf09],false);
  Petz5Filmstrip__PushGroup_4351a0((int4 *)this[0xf09],(char *)A(0x655760));
  Get_ShlGlobals();
  Petz5Filmstrip__GetBounds_4391e0((int4 *)this[0xf09],aiStack_44c,(char *)A(0x655760));
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2c))))((int4)(this),(int4)((int4)aiStack_44c));
  iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x1f8))))((int4)(this));
  *unaff_FS_OFFSET = xStack_c;
  return iVar2;
}
#undef aiStack_44c
#undef aiStack_43c
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 588590 */
extern void __thiscall Host__RunUpdate(int4 *this);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __cdecl Get_g_CursorSprite(void);
int4 __thiscall sub_588590(int4 *this);
int4 __thiscall sub_588590(int4 *this)

{
  int4 iVar1;
  int4 iVar2;
  int4 *piVar3;
  
  Host__RunUpdate(this);
  iVar1 = Get_g_CursorSprite();
  if (this[0x202] == iVar1) {
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(this[-0xd0c] + 0x1a0))))((int4)(this + -0xd0c));
  }
  iVar1 = this[0x202];
  if (iVar1 == 0) {
    piVar3 = this + -0xd0c;
    iVar1 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(this[-0xd0c] + 0x170))))((int4)(piVar3));
    if (((char)iVar1 != '\0') && (iVar1 = 0, (int4 *)this[0x1cd] != (int4 *)0x0)) {
      iVar2 = RTDynamicCast((int4 *)this[0x1cd],0,A(0x63bf30),A(0x643c98),0);
      iVar1 = 0;
      if (iVar2 != 0) {
        iVar1 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar3 + 700))))((int4)(piVar3));
      }
    }
  }
  return iVar1;
}

/* 5885a0 */
extern void __thiscall XDLink__Detach(int4 *this);
extern int4 __thiscall sub_481e80(int4 *this, int4 a1);
extern int4 __cdecl Get_g_CursorSprite(void);
extern void __thiscall XCursor__PushTransitionToNeutral(int4 *this, int4 a1);
extern int4 __thiscall Oberon__MoveAlpoToHere(int4 *this, int4 *a1, int4 a2);
extern int4 __thiscall XSmartObject__ctor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __cdecl Get_ShlGlobals(void);
extern void __thiscall Host__RunClicks(int4 *this);
extern void __thiscall XCursor__JumpCutToCursor(int4 *this, int4 a1, bool a2);
extern int4 __cdecl sub_41b990(int4 a1, int4 a2, int4 a3, int4 a4);
extern void __thiscall XDLink__dtor(int4 *this);
#define fRam005b5490 (*(float8 *)A(0x5b5490))
#define iRam0066a820 (*(int4 *)A(0x66a820))
#define iRam0066a0a4 (*(int4 *)A(0x66a0a4))
#define fRam005b54a0 (*(float8 *)A(0x5b54a0))
#define piRam0066a094 (*(int4 *)A(0x66a094))
#define iRam005b5498 (*(int4 *)A(0x5b5498))
#define piRam00663238 (*(int4 **)A(0x663238))
#define iRam005b549c (*(int4 *)A(0x5b549c))
int4 __thiscall sub_5885a0(int4 *this);
#define pvStack_28 (*(void **)(_stk+0))
#define iStack_24 (*(int4 *)(_stk+4))
#define xStack_20 (*(xunknown4 *)(_stk+8))
#define iStack_1c (*(int4 *)(_stk+12))
#define piStack_18 (*(int4 **)(_stk+16))
#define xStack_10 (*(xunknown4 *)(_stk+24))
#define xStack_c (*(xunknown4 *)(_stk+28))
#define xStack_8 (*(xunknown4 *)(_stk+32))
#define iStack_4 (*(int4 *)(_stk+36))
int4 __thiscall sub_5885a0(int4 *this)

{
  char _stk[40] __attribute__((aligned(4)));

  int4 *a1;
  bool bVar1;
  int4 iVar2;
  int4 *piVar3;
  int4 iVar4;
  int4 iVar5;
  int4 extraout_EAX=0;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 *piVar6;









  
  iStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  pvStack_28 = (void *)0x0;
  iStack_24 = 0;
  xStack_20 = 0;
  pvStack_28 = (void *)sub_463ff0(0);
  iStack_4 = 0;
  Host__RunClicks(this);
  sub_481e80(this + 0x203,this[0x202]);
  if (this[0x20a] != 0) {
    sub_481e80(this + 0x203,this[0x20a]);
    if (this[0x20a] != 0) {
      if ((int4 *)this[0x208] != this + 0x207) {
        XDLink__Detach(this + 0x207);
      }
      this[0x20a] = 0;
    }
  }
  if (*(char *)((int4)this + 0x237) != '\0') {
    a1 = this + -0xd0c;
    iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(this[-0xd0c] + 0x21c))))((int4)(a1));
    if (((iVar2 == 0) && (piRam0066a094 == 0)) && (iRam0066a0a4 == 0)) {
      iVar2 = Get_ShlGlobals();
      piVar3 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a1 + 0x28))))((int4)(a1));
      if (((*piVar3 <= *(int4 *)(iVar2 + 0x2f8)) && (*(int4 *)(iVar2 + 0x2f8) < piVar3[2])) &&
         ((piVar3[1] <= *(int4 *)(iVar2 + 0x2fc) && (*(int4 *)(iVar2 + 0x2fc) < piVar3[3])))) {
        if (((int4 *)this[0x1cd] != (int4 *)0x0) &&
           (iVar2 = RTDynamicCast((int4 *)this[0x1cd],0,A(0x63bf30),A(0x643c98),0), iVar2 != 0)) {
          sub_481e80((int4 *)A(0x66a098),(int4)a1);
        }
        iVar2 = Get_ShlGlobals();
        if ((*(char *)(iVar2 + 0x2d0) != '\0') &&
           (iVar2 = Get_ShlGlobals(), *(char *)(iVar2 + 0x2d1) == '\0')) {
          ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a1 + 0x194))))((int4)(a1));
        }
      }
      iVar2 = Get_ShlGlobals();
      piVar3 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a1 + 0x228))))((int4)(a1));
      if (((((*piVar3 <= *(int4 *)(iVar2 + 0x2f8)) && (*(int4 *)(iVar2 + 0x2f8) < piVar3[2])) &&
           (piVar3[1] <= *(int4 *)(iVar2 + 0x2fc))) &&
          ((*(int4 *)(iVar2 + 0x2fc) < piVar3[3] &&
           (iVar2 = Get_ShlGlobals(), *(char *)(iVar2 + 0x2da) != '\0')))) &&
         (iVar2 = Get_ShlGlobals(), *(char *)(iVar2 + 0x2db) == '\0')) {
        iVar2 = *a1;
        piVar6 = (int4 *)0x0;
        piVar3 = (int4 *)Get_g_CursorSprite();
        ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar2 + 0x220))))((int4)(a1),(int4)(piVar3),(int4)(piVar6));
        XCursor__JumpCutToCursor(piRam00663238,0,false);
        iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a1 + 0x180))))((int4)(a1));
        XCursor__PushTransitionToNeutral(piRam00663238,iVar2);
        if ((int4 *)this[0x1cd] == (int4 *)0x0) {
          iVar2 = 0;
        }
        else {
          iVar2 = RTDynamicCast((int4 *)this[0x1cd],0,A(0x63bf30),A(0x643c98),0);
        }
        if ((iVar2 != iRam0066a820) && (iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a1 + 0x18c))))((int4)(a1),(int4)(4)), iVar2 == -1))
        {
          Oberon__MoveAlpoToHere((int4 *)A(0x66a810),a1,-1);
        }
        iVar2 = Get_ShlGlobals();
        *(xunknown4 *)(iVar2 + 0x514) = 10;
      }
    }
    iVar2 = Get_g_CursorSprite();
    if ((this[0x202] == iVar2) && (iVar2 = Get_ShlGlobals(), *(char *)(iVar2 + 0x2da) == '\0')) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*a1 + 0x220))))((int4)(a1),(int4)((int4 *)0x0),(int4)((int4 *)0x0));
      XCursor__PushTransitionToNeutral(piRam00663238,0);
      iVar2 = Get_ShlGlobals();
      iVar4 = Get_ShlGlobals();
      ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*a1 + 0x298))))((int4)(a1),(int4)(&iStack_1c),(int4)(*(int4 *)(iVar2 + 0x2f8) - *(int4 *)(iVar4 + 0x300)),(int4)(*(int4 *)(iVar2 + 0x2fc) - *(int4 *)(iVar4 + 0x304)));
      if ((*(float8 *)(this + 0x1e8) < fRam005b54a0) &&
         (-fRam005b54a0 < *(float8 *)(this + 0x1e8))) {
        this[0x1e8] = 0;
        this[0x1e9] = 0;
      }
      iVar2 = iRam005b549c;
      if (F8(CONCAT44(iRam005b549c,iRam005b5498)) < *(float8 *)(this + 0x1e8)) {
        this[0x1e8] = iRam005b5498;
        this[0x1e9] = iVar2;
      }
      if (*(float8 *)(this + 0x1e8) < fRam005b5490) {
        iVar2 = this[0x1cd];
        XSmartObject__ctor(&iStack_1c);
        iStack_1c = A(0x5a79b8);
        xStack_10 = 0;
        (*(uint1*)((char*)&iStack_4+0)) = 1;
        (*(uint1*)((char*)&iStack_4+0)) = 1;
        sub_41b990(iVar2,(int4)&pvStack_28,(int4)&iStack_1c,4);
        iStack_1c = A(0x5a76d0);
        (*(uint1*)((char*)&iStack_4+0)) = 2;
        (*(uint1*)((char*)&iStack_4+0)) = 2;
        if (piStack_18 != &iStack_1c) {
          do {
            ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)*piStack_18)))((int4)(piStack_18));
          } while (piStack_18 != &iStack_1c);
        }
        (*(uint1*)((char*)&iStack_4+0)) = 0;
        iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
        XDLink__dtor(&iStack_1c);
        iVar2 = iStack_24 + -1;
        if (-1 < iVar2) {
          do {
            iVar4 = iVar2 * 4;
            piVar3 = *(int4 **)(iVar4 + (int4)pvStack_28);
            if ((piVar3 != this + -0xd0c) &&
               (bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x1bc))))((int4)(piVar3),(int4)(a1))&0xff)!=0), !bVar1)) {
              iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(**(int4 **)(iVar4 + (int4)pvStack_28) + 0x1a4))))((int4)(*(int4 **)(iVar4 + (int4)pvStack_28)),(int4)((int4)a1));
              if (iVar5 != 1) {
                if (iVar5 != 2) goto code_r0x004a7474;
                piVar3 = (int4 *)(*(int4 *)(iVar4 + (int4)pvStack_28) + 0x3430);
                iVar2 = *piVar3;
                iVar4 = Get_g_CursorSprite();
                ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar2 + 0x14))))((int4)(piVar3),(int4)((int4)a1),(int4)(iVar4));
              }
              iVar2 = 0;
            }
code_r0x004a7474:
            iVar2 = iVar2 + -1;
          } while (-1 < iVar2);
        }
      }
    }
    bVar1 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a1 + 0x1d0))))((int4)(a1))&0xff)!=0);
    if (((bVar1) && (this[0x1cd] != 0)) && (*(int4 *)(this[0x1cd] + 0x10c) == 3)) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a1 + 0x198))))((int4)(a1),(int4)((char *)0x0));
    }
    bVar1 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a1 + 0x1d4))))((int4)(a1))&0xff)!=0);
    if (((bVar1) && (this[0x1cd] != 0)) && (*(int4 *)(this[0x1cd] + 0x10c) == 3)) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*a1 + 0x19c))))((int4)(a1),(int4)((char *)0x0),(int4)((char *)0x0));
    }
  }
  iStack_4 = 0xffffffff;
  iVar2 = 0;
  if (pvStack_28 != (void *)0x0) {
    PetzDelete(pvStack_28);
    iVar2 = extraout_EAX;
  }
  *unaff_FS_OFFSET = xStack_c;
  return iVar2;
}
#undef fRam005b5490
#undef iRam0066a820
#undef iRam0066a0a4
#undef fRam005b54a0
#undef piRam0066a094
#undef iRam005b5498
#undef piRam00663238
#undef iRam005b549c
#undef pvStack_28
#undef iStack_24
#undef xStack_20
#undef iStack_1c
#undef piStack_18
#undef xStack_10
#undef xStack_c
#undef xStack_8
#undef iStack_4

/* 5885b0 */
extern int4 __thiscall AlpoSprite__ctor(int4 *this, int4 x0);
int4 __thiscall sub_5885b0(int4 *this, int4 a1);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall sub_5885b0(int4 *this, int4 a1)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 iVar1;
  int4 *piVar2;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  if (a1 != 0) {
    piVar2 = this + 0xf22;
    this[0x4c] = A(0x5c34e8);
    this[0xd0d] = A(0x5c34e0);
    this[0xf24] = (int4)piVar2;
    this[0xf23] = (int4)piVar2;
    *piVar2 = A(0x5a76d0);
    xStack_4 = 0;
  }
  AlpoSprite__ctor(this,0);
  *this = A(0x5c31f8);
  this[0xd0c] = A(0x5c31c4);
  this[0xd93] = A(0x5c31b4);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5c31a4);
  piVar2 = this + 0xf18;
  for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
    *piVar2 = 0;
    piVar2 = piVar2 + 1;
  }
  this[0xf1e] = 0;
  this[0xf1f] = 0;
  *(xunknown1 *)(this + 0xf20) = 0;
  *unaff_FS_OFFSET = xStack_c;
  return (int4)this;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 588680 */
extern int4 __thiscall sub_5886b0(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_588680(int4 *this, int4 a1);
int4 __thiscall sub_588680(int4 *this, int4 a1)

{
  sub_5886b0(this);
  XSmartObject__dtor(this + 0xf22);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 5886b0 */
extern void __thiscall AlpoSprite__dtor(int4 *this);
int4 __thiscall sub_5886b0(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall sub_5886b0(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 extraout_EAX=0;
  int4 iVar2;
  int4 *piVar3;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  *this = A(0x5c31f8);
  this[0xd0c] = A(0x5c31c4);
  this[0xd93] = A(0x5c31b4);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5c31a4);
  xStack_4 = 0;
  piVar3 = this + 0xf18;
  iVar2 = 6;
  do {
    piVar1 = (int4 *)*piVar3;
    if (piVar1 != (int4 *)0x0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
      *piVar3 = 0;
    }
    piVar3 = piVar3 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  piVar3 = (int4 *)this[0xf1e];
  if (piVar3 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar3)))((int4)(piVar3),(int4)(1));
    this[0xf1e] = 0;
  }
  xStack_4 = 0xffffffff;
  AlpoSprite__dtor(this);
  *unaff_FS_OFFSET = xStack_c;
  return extraout_EAX;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 588770 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall sub_5882e0(int4 *this, int4 a1);
extern int2 __cdecl GetNewSessionID(int2 a1);
extern int4 __thiscall sub_588000(int4 *this, int4 a1, int4 a2);
int4 __thiscall sub_588770(int4 *this, int4 a1, int4 a2);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall sub_588770(int4 *this, int4 a1, int4 a2)

{
  char _stk[12] __attribute__((aligned(4)));

  int2 iVar1;
  int4 *piVar2;
  xunknown2 extraout_var=0;
  xunknown2 extraout_var_00=0;
  int4 iVar3;
  int4 a1_00;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 iVar4;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  piVar2 = (int4 *)sub_463ff0(0x3c74);
  a1_00 = 0;
  xStack_4 = 0;
  if (piVar2 == (int4 *)0x0) {
    piVar2 = (int4 *)0x0;
  }
  else {
    piVar2 = (int4 *)sub_5882e0(piVar2,1);
  }
  this[0xf1e] = (int4)piVar2;
  iVar3 = *piVar2;
  xStack_4 = 0xffffffff;
  iVar4 = a2;
  iVar1 = GetNewSessionID(4000);
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar3 + 0x2d8))))((int4)((int4 *)this[0xf1e]),(int4)(CONCAT22(extraout_var,iVar1)),(int4)(iVar4));
  this = this + 0xf18;
  do {
    piVar2 = (int4 *)sub_463ff0(0x3c74);
    xStack_4 = 1;
    if (piVar2 == (int4 *)0x0) {
      piVar2 = (int4 *)0x0;
    }
    else {
      piVar2 = (int4 *)sub_588000(piVar2,a1_00,1);
    }
    *this = (int4)piVar2;
    iVar3 = *piVar2;
    xStack_4 = 0xffffffff;
    iVar4 = a2;
    iVar1 = GetNewSessionID(4000);
    iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar3 + 0x2d8))))((int4)((int4 *)*this),(int4)(CONCAT22(extraout_var_00,iVar1)),(int4)(iVar4));
    a1_00 = a1_00 + 1;
    this = this + 1;
  } while (a1_00 < 6);
  *unaff_FS_OFFSET = xStack_c;
  return iVar3;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 588860 */
extern void __thiscall AlpoSprite__RunUpdate(int4 *this);
int4 __thiscall sub_588860(int4 *this);
int4 __thiscall sub_588860(int4 *this)

{
  int4 iVar1;
  int4 iVar2;
  int4 *piVar3;
  
  AlpoSprite__RunUpdate(this);
  iVar1 = this[0x213];
  if ((iVar1 != 0) && (iVar2 = 0, 0 < iVar1)) {
    piVar3 = this + 0x20c;
    do {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)*piVar3 + 0x2dc))))((int4)((int4 *)*piVar3),(int4)(1));
      iVar1 = this[0x213];
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 1;
    } while (iVar2 < iVar1);
  }
  return iVar1;
}

/* 5888a0 */
int4 __thiscall sub_5888a0(int4 *this, int4 a1);
int4 __thiscall sub_5888a0(int4 *this, int4 a1)

{
  int4 iVar1;
  int4 iVar2;
  int4 iVar3;
  int4 *piVar4;
  int4 iVar5;
  
  iVar3 = 0;
  *(xunknown1 *)(this + 0xf20) = (xunknown1)a1;
  iVar2 = this[0xf1f];
  if (0 < iVar2) {
    piVar4 = this + 0xf18;
    do {
      iVar5 = 1;
      iVar2 = *(int4 *)*piVar4;
      iVar1 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar2 + 0x28))))((int4)((int4 *)*piVar4));
      iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar2 + 0x48))))((int4)((int4 *)*piVar4),(int4)(iVar1),(int4)(iVar5));
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)*piVar4 + 0x2dc))))((int4)((int4 *)*piVar4),(int4)(CONCAT31((unkint3)((uint4)iVar2 >> 8),(char)this[0xf20])));
      iVar2 = this[0xf1f];
      iVar3 = iVar3 + 1;
      piVar4 = piVar4 + 1;
    } while (iVar3 < iVar2);
  }
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)this[0xf1e] + 0x2dc))))((int4)((int4 *)this[0xf1e]),(int4)(CONCAT31((unkint3)((uint4)iVar2 >> 8),(char)this[0xf20])));
  iVar1 = 1;
  iVar2 = *(int4 *)this[0xf1e];
  iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar2 + 0x28))))((int4)((int4 *)this[0xf1e]));
  iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar2 + 0x48))))((int4)((int4 *)this[0xf1e]),(int4)(iVar3),(int4)(iVar1));
  return iVar2;
}

/* 588930 */
int4 __thiscall sub_588930(int4 *this, int4 a1);
int4 __thiscall sub_588930(int4 *this, int4 a1)

{
  int4 iVar1;
  int4 iVar2;
  int4 iVar3;
  
  iVar3 = 1;
  this[0xf1f] = a1;
  iVar2 = *(int4 *)this[0xf1e];
  iVar1 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar2 + 0x28))))((int4)((int4 *)this[0xf1e]));
  iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar2 + 0x48))))((int4)((int4 *)this[0xf1e]),(int4)(iVar1),(int4)(iVar3));
  return iVar2;
}

/* 588970 */
extern int4 __thiscall sub_5886b0(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_588970(int4 *this, int4 a1);
int4 __thiscall sub_588970(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xd93;
  sub_5886b0(this_00);
  XSmartObject__dtor(this + 399);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 588980 */
extern int4 __thiscall sub_5886b0(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_588980(int4 *this, int4 a1);
int4 __thiscall sub_588980(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xf22;
  sub_5886b0(this_00);
  XSmartObject__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 588990 */
extern int4 __thiscall sub_588120(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_588990(int4 *this, int4 a1);
int4 __thiscall sub_588990(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xd93;
  sub_588120(this_00);
  XSmartObject__dtor(this + 0x187);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 5889a0 */
extern int4 __thiscall sub_588120(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_5889a0(int4 *this, int4 a1);
int4 __thiscall sub_5889a0(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xf1a;
  sub_588120(this_00);
  XSmartObject__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 5889b0 */
extern int4 __thiscall sub_588410(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_5889b0(int4 *this, int4 a1);
int4 __thiscall sub_5889b0(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xd93;
  sub_588410(this_00);
  XSmartObject__dtor(this + 0x187);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 5889c0 */
extern int4 __thiscall sub_588410(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_5889c0(int4 *this, int4 a1);
int4 __thiscall sub_5889c0(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xf1a;
  sub_588410(this_00);
  XSmartObject__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 5889d0 */
#define xRam0066baac (*(xunknown4 *)A(0x66baac))
#define iRam005c34f8 (*(int4 *)A(0x5c34f8))
#define iRam0066baa8 (*(int4 *)A(0x66baa8))
#define xRam005c34fc (*(xunknown4 *)A(0x5c34fc))
int4 __cdecl sub_5889d0(void);
int4 __cdecl sub_5889d0(void)

{
  iRam0066baa8 = iRam005c34f8;
  xRam0066baac = xRam005c34fc;
  return iRam005c34f8;
}
#undef xRam0066baac
#undef iRam005c34f8
#undef iRam0066baa8
#undef xRam005c34fc

/* 5889f0 */
#define xRam0066ba9c (*(xunknown4 *)A(0x66ba9c))
#define xRam005c3504 (*(xunknown4 *)A(0x5c3504))
#define iRam005c3500 (*(int4 *)A(0x5c3500))
#define iRam0066ba98 (*(int4 *)A(0x66ba98))
int4 __cdecl sub_5889f0(void);
int4 __cdecl sub_5889f0(void)

{
  iRam0066ba98 = iRam005c3500;
  xRam0066ba9c = xRam005c3504;
  return iRam005c3500;
}
#undef xRam0066ba9c
#undef xRam005c3504
#undef iRam005c3500
#undef iRam0066ba98

/* 588a10 */
#define iRam005c3508 (*(int4 *)A(0x5c3508))
#define xRam005c350c (*(xunknown4 *)A(0x5c350c))
#define xRam0066babc (*(xunknown4 *)A(0x66babc))
#define iRam0066bab8 (*(int4 *)A(0x66bab8))
int4 __cdecl sub_588a10(void);
int4 __cdecl sub_588a10(void)

{
  iRam0066bab8 = iRam005c3508;
  xRam0066babc = xRam005c350c;
  return iRam005c3508;
}
#undef iRam005c3508
#undef xRam005c350c
#undef xRam0066babc
#undef iRam0066bab8

/* 588a30 */
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define _iRam005c34f8 (*(float8 *)A(0x5c34f8))
#define fRam0066baa0 (*(float8 *)A(0x66baa0))
int4 __cdecl sub_588a30(void);
int4 __cdecl sub_588a30(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066baa0 = fRam005a7668 / _iRam005c34f8;
  return in_EAX;
}
#undef fRam005a7668
#undef _iRam005c34f8
#undef fRam0066baa0

/* 588a50 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define _iRam005c34f8 (*(float8 *)A(0x5c34f8))
#define fRam0066bac8 (*(float8 *)A(0x66bac8))
int4 __cdecl sub_588a50(void);
int4 __cdecl sub_588a50(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066bac8 = _iRam005c34f8 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef _iRam005c34f8
#undef fRam0066bac8

/* 588a70 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam0066bab0 (*(float8 *)A(0x66bab0))
#define _iRam005c3508 (*(float8 *)A(0x5c3508))
int4 __cdecl sub_588a70(void);
int4 __cdecl sub_588a70(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066bab0 = fRam005a7678 / _iRam005c3508;
  return in_EAX;
}
#undef fRam005a7678
#undef fRam0066bab0
#undef _iRam005c3508

/* 588a90 */
#define _iRam005c3508 (*(float8 *)A(0x5c3508))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define fRam0066bac0 (*(float8 *)A(0x66bac0))
int4 __cdecl sub_588a90(void);
int4 __cdecl sub_588a90(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066bac0 = _iRam005c3508 * fRam005a7680;
  return in_EAX;
}
#undef _iRam005c3508
#undef fRam005a7680
#undef fRam0066bac0

/* 588ab0 */
extern int4 __thiscall AlpoSprite__ctor(int4 *this, int4 x0);
int4 __thiscall sub_588ab0(int4 *this, int4 a1);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall sub_588ab0(int4 *this, int4 a1)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  if (a1 != 0) {
    piVar1 = this + 0xf1a;
    this[0x4c] = A(0x5c3850);
    this[0xd0d] = A(0x5c3848);
    this[0xf1c] = (int4)piVar1;
    this[0xf1b] = (int4)piVar1;
    *piVar1 = A(0x5a76d0);
    xStack_4 = 0;
  }
  AlpoSprite__ctor(this,0);
  *this = A(0x5c3568);
  this[0xd0c] = A(0x5c3534);
  this[0xd93] = A(0x5c3524);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5c3514);
  *(xunknown1 *)(this + 0xf18) = 1;
  *(xunknown1 *)((int4)this + 0x3665) = 0;
  *(xunknown1 *)((int4)this + 0x3667) = 0;
  *(xunknown1 *)(this + 0xd9a) = 1;
  *(xunknown1 *)((int4)this + 0x3669) = 0;
  *(xunknown1 *)((int4)this + 0x366a) = 0;
  *unaff_FS_OFFSET = xStack_c;
  return (int4)this;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 588b90 */
extern int4 __thiscall sub_588bc0(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_588b90(int4 *this, int4 a1);
int4 __thiscall sub_588b90(int4 *this, int4 a1)

{
  sub_588bc0(this);
  XSmartObject__dtor(this + 0xf1a);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 588bc0 */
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
int4 __thiscall sub_588bc0(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define iStack_4 (*(int4 *)(_stk+8))
int4 __thiscall sub_588bc0(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 iVar2;
  xunknown4 *pxVar3;
  int4 extraout_EAX=0;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  *this = A(0x5c3568);
  this[0xd0c] = A(0x5c3534);
  this[0xd93] = A(0x5c3524);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5c3514);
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

/* 588c00 */
extern bool __thiscall Petz5Filmstrip__LoadFilmstrip(int4 *this, char *a1);
extern int4 __thiscall Petz5Filmstrip__ctor(int4 *this, int4 *a1);
extern int4 __thiscall Oberon__AddAlpo(int4 *this, int4 *a1);
extern int4 __thiscall Oberon__MoveAlpoToHere(int4 *this, int4 *a1, int4 a2);
extern void __thiscall Petz5Filmstrip__Reset(int4 *this, bool a1);
extern void __thiscall Petz5Filmstrip__PushGroup_4351a0(int4 *this, char *a1);
extern int4 __thiscall Petz5Filmstrip__GetBounds_4391e0(int4 *this, int4 *ret, char *a1);
extern int4 __thiscall LoadInfo__ctor(int4 *this, int2 a1, char *a2);
extern int4 __cdecl sub_463ff0(int4 a1);
int4 __thiscall sub_588c00(int4 *this, int4 a1);
#define aiStack_44c (*(int4 (*) [4])(_stk+0))
#define aiStack_43c (*(int4 (*) [268])(_stk+16))
#define xStack_c (*(xunknown4 *)(_stk+1088))
#define xStack_8 (*(xunknown4 *)(_stk+1092))
#define xStack_4 (*(xunknown4 *)(_stk+1096))
int4 __thiscall sub_588c00(int4 *this, int4 a1)

{
  char _stk[1100] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 iVar2;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 iVar3;





  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  iVar3 = 4;
  iVar2 = *this;
  piVar1 = (int4 *)LoadInfo__ctor(aiStack_43c,(int2)a1,(char *)A(0x655958));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar2 + 500))))((int4)(this),(int4)(piVar1),(int4)(iVar3));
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
  Petz5Filmstrip__LoadFilmstrip(piVar1,(char *)A(0x655930));
  Oberon__AddAlpo((int4 *)A(0x66a810),this);
  Oberon__MoveAlpoToHere((int4 *)A(0x66a810),this,-1);
  this[0xedb] = -40000;
  *(xunknown1 *)(this + 0xede) = 1;
  Petz5Filmstrip__Reset((int4 *)this[0xf09],false);
  Petz5Filmstrip__PushGroup_4351a0((int4 *)this[0xf09],(char *)A(0x655924));
  Petz5Filmstrip__GetBounds_4391e0((int4 *)this[0xf09],aiStack_44c,(char *)A(0x655924));
  iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2c))))((int4)(this),(int4)((int4)aiStack_44c));
  *unaff_FS_OFFSET = xStack_c;
  return iVar2;
}
#undef aiStack_44c
#undef aiStack_43c
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 588d10 */
extern void __thiscall AlpoSprite__RunUpdate(int4 *this);
int4 __thiscall sub_588d10(int4 *this);
int4 __thiscall sub_588d10(int4 *this)

{
  xunknown4 extraout_EAX=0;
  int4 iVar1;
  
  AlpoSprite__RunUpdate(this);
  iVar1 = CONCAT31((unkint3)((uint4)extraout_EAX >> 8),(char)this[0x20c]);
  if ((char)this[0x20c] != '\0') {
    iVar1 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(this[-0xd0c] + 0x1f8))))((int4)(this + -0xd0c));
  }
  return iVar1;
}

/* 588d40 */
extern int4 __thiscall sub_588bc0(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_588d40(int4 *this, int4 a1);
int4 __thiscall sub_588d40(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xd93;
  sub_588bc0(this_00);
  XSmartObject__dtor(this + 0x187);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 588d50 */
extern int4 __thiscall sub_588bc0(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_588d50(int4 *this, int4 a1);
int4 __thiscall sub_588d50(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xf1a;
  sub_588bc0(this_00);
  XSmartObject__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 588d60 */
#define iRam0066bae0 (*(int4 *)A(0x66bae0))
#define xRam0066bae4 (*(xunknown4 *)A(0x66bae4))
#define xRam005c3864 (*(xunknown4 *)A(0x5c3864))
#define iRam005c3860 (*(int4 *)A(0x5c3860))
int4 __cdecl sub_588d60(void);
int4 __cdecl sub_588d60(void)

{
  iRam0066bae0 = iRam005c3860;
  xRam0066bae4 = xRam005c3864;
  return iRam005c3860;
}
#undef iRam0066bae0
#undef xRam0066bae4
#undef xRam005c3864
#undef iRam005c3860

/* 588d80 */
#define xRam005c386c (*(xunknown4 *)A(0x5c386c))
#define iRam0066bad0 (*(int4 *)A(0x66bad0))
#define xRam0066bad4 (*(xunknown4 *)A(0x66bad4))
#define iRam005c3868 (*(int4 *)A(0x5c3868))
int4 __cdecl sub_588d80(void);
int4 __cdecl sub_588d80(void)

{
  iRam0066bad0 = iRam005c3868;
  xRam0066bad4 = xRam005c386c;
  return iRam005c3868;
}
#undef xRam005c386c
#undef iRam0066bad0
#undef xRam0066bad4
#undef iRam005c3868

/* 588da0 */
#define iRam005c3870 (*(int4 *)A(0x5c3870))
#define xRam005c3874 (*(xunknown4 *)A(0x5c3874))
#define iRam0066baf0 (*(int4 *)A(0x66baf0))
#define xRam0066baf4 (*(xunknown4 *)A(0x66baf4))
int4 __cdecl sub_588da0(void);
int4 __cdecl sub_588da0(void)

{
  iRam0066baf0 = iRam005c3870;
  xRam0066baf4 = xRam005c3874;
  return iRam005c3870;
}
#undef iRam005c3870
#undef xRam005c3874
#undef iRam0066baf0
#undef xRam0066baf4

/* 588dc0 */
#define _iRam005c3860 (*(float8 *)A(0x5c3860))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define fRam0066bad8 (*(float8 *)A(0x66bad8))
int4 __cdecl sub_588dc0(void);
int4 __cdecl sub_588dc0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066bad8 = fRam005a7668 / _iRam005c3860;
  return in_EAX;
}
#undef _iRam005c3860
#undef fRam005a7668
#undef fRam0066bad8

/* 588de0 */
#define fRam0066bb00 (*(float8 *)A(0x66bb00))
#define _iRam005c3860 (*(float8 *)A(0x5c3860))
#define fRam005a7670 (*(float8 *)A(0x5a7670))
int4 __cdecl sub_588de0(void);
int4 __cdecl sub_588de0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066bb00 = _iRam005c3860 * fRam005a7670;
  return in_EAX;
}
#undef fRam0066bb00
#undef _iRam005c3860
#undef fRam005a7670

/* 588e00 */
#define fRam0066bae8 (*(float8 *)A(0x66bae8))
#define _iRam005c3870 (*(float8 *)A(0x5c3870))
#define fRam005a7678 (*(float8 *)A(0x5a7678))
int4 __cdecl sub_588e00(void);
int4 __cdecl sub_588e00(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066bae8 = fRam005a7678 / _iRam005c3870;
  return in_EAX;
}
#undef fRam0066bae8
#undef _iRam005c3870
#undef fRam005a7678

/* 588e20 */
#define _iRam005c3870 (*(float8 *)A(0x5c3870))
#define fRam0066baf8 (*(float8 *)A(0x66baf8))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
int4 __cdecl sub_588e20(void);
int4 __cdecl sub_588e20(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066baf8 = _iRam005c3870 * fRam005a7680;
  return in_EAX;
}
#undef _iRam005c3870
#undef fRam0066baf8
#undef fRam005a7680

/* 588e40 */
extern int4 __thiscall AlpoSprite__ctor(int4 *this, int4 x0);
int4 __thiscall sub_588e40(int4 *this, int4 a1, int4 a2);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall sub_588e40(int4 *this, int4 a1, int4 a2)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  if (a2 != 0) {
    piVar1 = this + 0xf1a;
    this[0x4c] = A(0x5c3bb4);
    this[0xd0d] = A(0x5c3bac);
    this[0xf1c] = (int4)piVar1;
    this[0xf1b] = (int4)piVar1;
    *piVar1 = A(0x5a76d0);
    xStack_4 = 0;
  }
  AlpoSprite__ctor(this,0);
  *this = A(0x5c38d0);
  this[0xd0c] = A(0x5c389c);
  this[0xd93] = A(0x5c388c);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5c387c);
  this[0xf18] = a1;
  *(xunknown1 *)(this + 0xf19) = 0;
  *(xunknown1 *)((int4)this + 0x3665) = 0;
  *(xunknown1 *)((int4)this + 0x3667) = 0;
  *(xunknown1 *)(this + 0xd9a) = 1;
  *(xunknown1 *)((int4)this + 0x3669) = 0;
  *(xunknown1 *)((int4)this + 0x366a) = 0;
  *unaff_FS_OFFSET = xStack_c;
  return (int4)this;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 588f20 */
int4 __thiscall sub_588f20(int4 *this, int4 a1);
int4 __thiscall sub_588f20(int4 *this, int4 a1)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  xunknown4 in_EAX=_rEAX;
  
  *(xunknown1 *)(this + 0xf19) = (xunknown1)a1;
  return CONCAT31((unkint3)((uint4)in_EAX >> 8),(xunknown1)a1);
}

/* 588f30 */
extern int4 __thiscall sub_588f60(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_588f30(int4 *this, int4 a1);
int4 __thiscall sub_588f30(int4 *this, int4 a1)

{
  sub_588f60(this);
  XSmartObject__dtor(this + 0xf1a);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 588f60 */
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
int4 __thiscall sub_588f60(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define iStack_4 (*(int4 *)(_stk+8))
int4 __thiscall sub_588f60(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 iVar2;
  xunknown4 *pxVar3;
  int4 extraout_EAX=0;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  *this = A(0x5c38d0);
  this[0xd0c] = A(0x5c389c);
  this[0xd93] = A(0x5c388c);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5c387c);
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

/* 588fa0 */
extern bool __thiscall Petz5Filmstrip__LoadFilmstrip(int4 *this, char *a1);
extern int4 __thiscall Petz5Filmstrip__ctor(int4 *this, int4 *a1);
extern int4 __thiscall Oberon__AddAlpo(int4 *this, int4 *a1);
extern int4 __thiscall Oberon__MoveAlpoToHere(int4 *this, int4 *a1, int4 a2);
extern void __thiscall Petz5Filmstrip__Reset(int4 *this, bool a1);
extern void __thiscall Petz5Filmstrip__PushGroup_4351a0(int4 *this, char *a1);
extern int4 __thiscall Petz5Filmstrip__GetBounds_4391e0(int4 *this, int4 *ret, char *a1);
extern int4 __thiscall LoadInfo__ctor(int4 *this, int2 a1, char *a2);
extern int4 __cdecl sub_463ff0(int4 a1);
#define pcRam005a7324 (*(code **)A(0x5a7324))
int4 __thiscall sub_588fa0(int4 *this, int4 a1, int4 a2);
#define aiStack_64c (*(int4 (*) [4])(_stk+0))
#define acStack_63c (*(char (*) [256])(_stk+16))
#define acStack_53c (*(char (*) [256])(_stk+272))
#define aiStack_43c (*(int4 (*) [268])(_stk+528))
#define xStack_c (*(xunknown4 *)(_stk+1600))
#define xStack_8 (*(xunknown4 *)(_stk+1604))
#define xStack_4 (*(xunknown4 *)(_stk+1608))
int4 __thiscall sub_588fa0(int4 *this, int4 a1, int4 a2)

{
  char _stk[1612] __attribute__((aligned(4)));

  code *pcVar1;
  int4 *piVar2;
  int4 iVar3;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 iVar4;







  
  xStack_c = *unaff_FS_OFFSET;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  pcVar1 = pcRam005a7324;
  ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)acStack_53c),(int4)(A(0x655ab8)),(int4)(this[0xf18] + 1));
  ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)acStack_63c),(int4)(A(0x655aa4)),(int4)(this[0xf18] + 1));
  iVar3 = *this;
  iVar4 = 4;
  piVar2 = (int4 *)LoadInfo__ctor(aiStack_43c,(int2)a1,(char *)A(0x655a98));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar3 + 500))))((int4)(this),(int4)(piVar2),(int4)(iVar4));
  if (a2 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)a2 + 8))))((int4)((int4 *)a2));
  }
  this[1] = iVar3;
  piVar2 = (int4 *)sub_463ff0(0x150);
  xStack_4 = 0;
  if (piVar2 == (int4 *)0x0) {
    piVar2 = (int4 *)0x0;
  }
  else {
    piVar2 = (int4 *)Petz5Filmstrip__ctor(piVar2,(int4 *)this[1]);
  }
  xStack_4 = 0xffffffff;
  this[0xf09] = (int4)piVar2;
  Petz5Filmstrip__LoadFilmstrip(piVar2,acStack_53c);
  Oberon__AddAlpo((int4 *)A(0x66a810),this);
  Oberon__MoveAlpoToHere((int4 *)A(0x66a810),this,-1);
  this[0xedb] = -40000;
  *(xunknown1 *)(this + 0xede) = 1;
  Petz5Filmstrip__Reset((int4 *)this[0xf09],false);
  Petz5Filmstrip__PushGroup_4351a0((int4 *)this[0xf09],acStack_63c);
  Petz5Filmstrip__GetBounds_4391e0((int4 *)this[0xf09],aiStack_64c,acStack_63c);
  iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2c))))((int4)(this),(int4)((int4)aiStack_64c));
  *unaff_FS_OFFSET = xStack_c;
  return iVar3;
}
#undef pcRam005a7324
#undef aiStack_64c
#undef acStack_63c
#undef acStack_53c
#undef aiStack_43c
#undef xStack_c
#undef xStack_8
#undef xStack_4
