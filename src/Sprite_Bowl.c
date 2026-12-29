#include "petz.h"

/* 4947f0 */
extern int4 __thiscall ToySprite__ctor(int4 *this, int4 x0);
int4 __thiscall Sprite_Bowl__ctor(int4 *this, int4 x0);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall Sprite_Bowl__ctor(int4 *this, int4 x0)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 iVar2;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  if (x0 != 0) {
    piVar1 = this + 0xf22;
    this[0x4c] = A(0x5acaac);
    this[0xd0d] = A(0x5acaa4);
    this[0xf24] = (int4)piVar1;
    this[0xf23] = (int4)piVar1;
    *piVar1 = A(0x5a76d0);
    xStack_4 = 0;
  }
  ToySprite__ctor(this,0);
  *this = A(0x5ac7a8);
  this[0xd0c] = A(0x5ac774);
  this[0xd93] = A(0x5ac764);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5ac754);
  *(xunknown1 *)(this + 0xd97) = 1;
  *(xunknown1 *)((int4)this + 0x365d) = 1;
  *(xunknown1 *)((int4)this + 0x365e) = 1;
  *(xunknown1 *)(this + 0xd98) = 1;
  this[0xd9b] = 5;
  this[0xf1a] = 0;
  this[0xf1b] = 100;
  this[0xf1c] = 0;
  *(xunknown1 *)(this + 0xf1d) = 0;
  this[0xf1e] = 0;
  iVar2 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
  this[0xf20] = 3;
  *(xunknown1 *)(this + 0xf21) = 0;
  this[0xf1f] = (int4)(CONCAT44(iVar2 >> 0x1f,iVar2 >> 2) % 0xa0) + 0x500;
  *unaff_FS_OFFSET = xStack_c;
  return (int4)this;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 494920 */
void __thiscall Sprite_Bowl__IncrementSize(int4 *this, int4 a1);
void __thiscall Sprite_Bowl__IncrementSize(int4 *this, int4 a1)

{
  if (a1 + this[0xf1b] < 0x65) {
    this[0xf1b] = a1 + this[0xf1b];
    return;
  }
  this[0xf1b] = 100;
  return;
}

/* 494960 */
int4 __thiscall Sprite_Bowl__GetFullyEatenSize(int4 *this);
int4 __thiscall Sprite_Bowl__GetFullyEatenSize(int4 *this)

{
  return this[0xf20];
}

/* 494970 */
bool __thiscall Sprite_Bowl__GetMedicated(int4 *this);
bool __thiscall Sprite_Bowl__GetMedicated(int4 *this)

{
  return (bool)(char)this[0xf21];
}

/* 494980 */
void __thiscall Sprite_Bowl__SetMedicated(int4 *this, bool a1);
void __thiscall Sprite_Bowl__SetMedicated(int4 *this, bool a1)

{
  *(bool *)(this + 0xf21) = a1;
  return;
}

/* 4949c0 */
extern void __thiscall AlpoSprite__dtor(int4 *this);
void __thiscall Sprite_Bowl__dtor(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
void __thiscall Sprite_Bowl__dtor(int4 *this)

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

/* 494a50 */
extern void __thiscall AlpoSprite__RunAlways(int4 *this);
extern void __thiscall Petz5Filmstrip__PushGroup_4351a0(int4 *this, char *a1);
void __thiscall Sprite_Bowl__RunAlways(int4 *this);
#define iStack_8 (*(int4 *)(_stk+0))
#define iStack_4 (*(int4 *)(_stk+4))
void __thiscall Sprite_Bowl__RunAlways(int4 *this)

{
  char _stk[8] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 iVar2;
  int4 iVar3;
  int4 *piVar4;


  
  AlpoSprite__RunAlways(this);
  piVar1 = this + -0xd0c;
  iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(this[-0xd0c] + 0x21c))))((int4)(piVar1));
  if (iVar3 == 0) {
    iVar2 = this[0x213];
    iStack_8 = iVar3;
    piVar4 = &iStack_8;
    iStack_4 = iVar2 + -1;
    if (-1 < iVar2 + -1) {
      piVar4 = &iStack_4;
    }
    iVar3 = *piVar4;
    this[0x213] = iVar3;
    if ((((this[0x20e] != 0) && (this[0x210] != 0)) && ((char)this[0x211] != '\0')) && (iVar3 == 0))
    {
      iVar3 = this[0x210] + -1;
      iStack_4 = 0;
      iStack_8 = iVar3;
      piVar4 = &iStack_4;
      if (-1 < iVar3) {
        piVar4 = &iStack_8;
      }
      iVar3 = *piVar4;
      this[0x210] = iVar3;
      this[0x20f] = ((this[0x20e] - iVar3) * 100) / this[0x20e];
      if (this[0x212] == 0) {
        iVar3 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
        iVar3 = (int4)(CONCAT44(iVar3 >> 0x1f,iVar3 >> 2) % 0xa0) + 0x500;
      }
      else {
        iVar3 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
        iVar3 = (int4)(CONCAT44(iVar3 >> 0x1f,iVar3 >> 2) % 0x50) + 0x140;
      }
      this[0x213] = iVar3;
      iVar3 = this[0x212];
      iStack_4 = 0;
      iStack_8 = iVar3 + -1;
      piVar4 = &iStack_4;
      if (-1 < iVar3 + -1) {
        piVar4 = &iStack_8;
      }
      this[0x212] = *piVar4;
      if ((this[0x1cd] != 0) && (*(int4 *)(this[0x1cd] + 0x10c) == 3)) {
        Petz5Filmstrip__PushGroup_4351a0((int4 *)this[0x1fd],*(char **)(this[0x210] * 4 + A(0x6455d0)))
        ;
      }
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 0x4c))))((int4)(piVar1),(int4)(1));
    }
  }
  return;
}
#undef iStack_8
#undef iStack_4

/* 494bb0 */
extern void __thiscall AlpoSprite__RunUpdate(int4 *this);
extern void __thiscall Petz5Filmstrip__PushGroup_4351a0(int4 *this, char *a1);
extern int4 __cdecl Get_g_CursorSprite(void);
void __thiscall Sprite_Bowl__RunUpdate(int4 *this);
void __thiscall Sprite_Bowl__RunUpdate(int4 *this)

{
  int4 *piVar1;
  int4 iVar2;
  int4 iVar3;
  
  AlpoSprite__RunUpdate(this);
  if (*(int4 *)(*(int4 *)(this[0x1fd] + 0x114) + 0x90) <=
      *(int4 *)(*(int4 *)(this[0x1fd] + 0x114) + 0x98)) {
    piVar1 = this + -0xd0c;
    iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(this[-0xd0c] + 0x21c))))((int4)(piVar1));
    if (iVar2 != 0) {
      iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar1 + 0x21c))))((int4)(piVar1));
      iVar3 = Get_g_CursorSprite();
      if ((iVar2 == iVar3) || (this[-0x44] != 0)) {
        Petz5Filmstrip__PushGroup_4351a0((int4 *)this[0x1fd],*(char **)(this[0x210] * 4 + A(0x645588)))
        ;
      }
    }
  }
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(this[-0xd0c] + 0x1f8))))((int4)(this + -0xd0c));
  return;
}

/* 494c40 */
extern void __thiscall ToySprite__RunClicksGrabbed(int4 *this, char *a1);
void __thiscall Sprite_Bowl__RunClicksGrabbed(int4 *this, char *a1);
void __thiscall Sprite_Bowl__RunClicksGrabbed(int4 *this, char *a1)

{
  ToySprite__RunClicksGrabbed(this,*(char **)(this[0xf1c] * 4 + A(0x645588)));
  return;
}

/* 494c60 */
extern void __thiscall ToySprite__RunClicksDropped(int4 *this, char *a1, char *a2);
void __thiscall Sprite_Bowl__RunClicksDropped(int4 *this, char *a1, char *a2);
void __thiscall Sprite_Bowl__RunClicksDropped(int4 *this, char *a1, char *a2)

{
  ToySprite__RunClicksDropped
            (this,*(char **)(this[0xf1c] * 4 + A(0x6455a0)),*(char **)(this[0xf1c] * 4 + A(0x6455b8)));
  return;
}

/* 494c80 */
extern void __thiscall Petz5Filmstrip__PushGroup_4351a0(int4 *this, char *a1);
void __thiscall Sprite_Bowl__SetUsed(int4 *this, int4 *a1);
void __thiscall Sprite_Bowl__SetUsed(int4 *this, int4 *a1)

{
  int4 iVar1;
  
  iVar1 = ((int4 *)this[0xf09])[0x45];
  if (*(int4 *)(iVar1 + 0x90) <= *(int4 *)(iVar1 + 0x98)) {
    Petz5Filmstrip__PushGroup_4351a0((int4 *)this[0xf09],*(char **)(this[0xf1c] * 4 + A(0x6455d0)));
    Petz5Filmstrip__PushGroup_4351a0((int4 *)this[0xf09],*(char **)(this[0xf1c] * 4 + A(0x6455b8)));
  }
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x2a8))))((int4)(this),(int4)(1),(int4)(-1));
  return;
}

/* 494ce0 */
extern void __thiscall Petz5Filmstrip__PushGroup_4351a0(int4 *this, char *a1);
int4 __thiscall Sprite_Bowl__SetRush(int4 *this, int4 a1);
int4 __thiscall Sprite_Bowl__SetRush(int4 *this, int4 a1)

{
  int4 iVar1;
  int4 *piVar2;
  int4 iVar3;
  
  if ((char)this[0xf1d] == '\0') {
    return 0;
  }
  iVar3 = ((int4 *)this[0xf09])[0x45];
  if (*(int4 *)(iVar3 + 0x90) <= *(int4 *)(iVar3 + 0x98)) {
    Petz5Filmstrip__PushGroup_4351a0((int4 *)this[0xf09],*(char **)(this[0xf1c] * 4 + A(0x6455d0)));
  }
  piVar2 = this + 0xf1c;
  if (a1 <= this[0xf1c]) {
    piVar2 = &a1;
  }
  iVar3 = *piVar2;
  this[0xf1e] = iVar3;
  if (iVar3 == 0) {
    iVar3 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    iVar3 = (int4)(CONCAT44(iVar3 >> 0x1f,iVar3 >> 2) % 0xa0) + 0x500;
  }
  else {
    iVar3 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    iVar3 = (int4)(CONCAT44(iVar3 >> 0x1f,iVar3 >> 2) % 0x50) + 0x140;
  }
  iVar1 = this[0xf1f];
  a1 = iVar3;
  piVar2 = this + 0xf1f;
  if (iVar3 <= iVar1) {
    piVar2 = &a1;
  }
  this[0xf1f] = *piVar2;
  return this[0xf1e];
}

/* 494db0 */
extern void __thiscall Petz5Filmstrip__PushGroup_4351a0(int4 *this, char *a1);
bool __thiscall Sprite_Bowl__Eat(int4 *this);
#define aiStack_8 (*(int4 (*) [2])(_stk+0))
bool __thiscall Sprite_Bowl__Eat(int4 *this)

{
  char _stk[8] __attribute__((aligned(4)));

  int4 iVar1;
  int4 iVar2;
  int4 *piVar3;
  int4 iVar4;
  bool bVar5;

  
  iVar4 = this[0xf1a];
  if (iVar4 == 0) {
    bVar5 = false;
  }
  else {
    iVar1 = this[0xf1b];
    iVar2 = this[0xf20];
    aiStack_8[1] = 0;
    aiStack_8[0] = iVar1 - iVar2;
    piVar3 = aiStack_8;
    if (iVar1 - iVar2 < 1) {
      piVar3 = aiStack_8 + 1;
    }
    iVar1 = *piVar3;
    this[0xf1b] = iVar1;
    if (iVar1 != 0) {
      iVar4 = (iVar4 - iVar1 / (int4)(100 / (int8)iVar4)) + -1;
    }
    bVar5 = iVar1 == 0;
    this[0xf1c] = iVar4;
  }
  if (this[0xf1e] == 0) {
    iVar4 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    iVar4 = (int4)(CONCAT44(iVar4 >> 0x1f,iVar4 >> 2) % 0xa0) + 0x500;
  }
  else {
    iVar4 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    iVar4 = (int4)(CONCAT44(iVar4 >> 0x1f,iVar4 >> 2) % 0x50) + 0x140;
  }
  this[0xf1f] = iVar4;
  iVar4 = ((int4 *)this[0xf09])[0x45];
  if (*(int4 *)(iVar4 + 0x90) <= *(int4 *)(iVar4 + 0x98)) {
    Petz5Filmstrip__PushGroup_4351a0((int4 *)this[0xf09],*(char **)(this[0xf1c] * 4 + A(0x6455d0)));
  }
  return bVar5;
}
#undef aiStack_8

/* 494e90 */
extern void __thiscall ToySprite__AddInHostExtraCode(int4 *this, int4 *a1);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
void __thiscall Sprite_Bowl__AddInHostExtraCode(int4 *this, int4 *a1);
void __thiscall Sprite_Bowl__AddInHostExtraCode(int4 *this, int4 *a1)

{
  int4 *piVar1;
  int4 iVar2;
  
  piVar1 = (int4 *)RTDynamicCast(a1,0,A(0x63bf30),A(0x63bfb0),0);
  if (piVar1 != (int4 *)0x0) {
    iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 0x18c))))((int4)(piVar1),(int4)(0));
    if (iVar2 != 4) {
      iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 0x18c))))((int4)(piVar1),(int4)(0));
      if (iVar2 != 5) goto code_r0x00494f15;
    }
    if ((char)this[0xf1d] == '\0') {
      this[0xf1b] = 100;
      this[0xf1c] = 0;
    }
    iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x18c))))((int4)(this),(int4)(7));
    if (iVar2 == 6) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 400))))((int4)(this),(int4)(0x11),(int4)(0));
    }
  }
code_r0x00494f15:
  ToySprite__AddInHostExtraCode(this,a1);
  return;
}

/* 494f30 */
extern void __thiscall ToySprite__RemInHostExtraCode(int4 *this, int4 *a1, char *a2, char *a3);
void __thiscall Sprite_Bowl__RemInHostExtraCode(int4 *this, int4 *a1, char *a2, char *a3);
void __thiscall Sprite_Bowl__RemInHostExtraCode(int4 *this, int4 *a1, char *a2, char *a3)

{
  ToySprite__RemInHostExtraCode
            (this,a1,*(char **)(this[0xf1c] * 4 + A(0x645588)),*(char **)(this[0xf1c] * 4 + A(0x6455b8)));
  return;
}

/* 494f60 */
extern int2 __thiscall Petz5Filmstrip__GetCommentIndex(int4 *this, char *a1);
extern int4 __thiscall Petz5Filmstrip__MoveFrameRect(int4 *this, int4 *a1, int2 a2, int2 a3);
extern void __thiscall Petz5Filmstrip__DrawFilmstripImage(int4 *this, int2 a1, int4 *a2, int4 *a3, int4 *a4, int4 a5);
extern void __thiscall AlpoSprite__Draw(int4 *this, int4 *a1, int4 *a2, int4 *a3, int4 a4);
void __thiscall Sprite_Bowl__Draw(int4 *this, int4 *a1, int4 *a2, int4 *a3, int4 a4);
#define iStack_10 (*(int4 *)(_stk+0))
#define iStack_c (*(int4 *)(_stk+4))
#define iStack_8 (*(int4 *)(_stk+8))
#define iStack_4 (*(int4 *)(_stk+12))
void __thiscall Sprite_Bowl__Draw(int4 *this, int4 *a1, int4 *a2, int4 *a3, int4 a4)

{
  char _stk[16] __attribute__((aligned(4)));

  int2 a3_00;
  int2 a2_00;
  int2 iVar1;
  int4 *piVar2;




  
  if (-1 < a4) {
    if (a4 < 2) {
      AlpoSprite__Draw(this,a1,a2,a3,a4);
    }
    else if (a4 == 2) {
      a3_00 = *(int2 *)(this[0xf09] + 0x112);
      a2_00 = Petz5Filmstrip__GetCommentIndex((int4 *)this[0xf09],(char *)A(0x64570c));
      iVar1 = Petz5Filmstrip__GetCommentIndex((int4 *)this[0xf09],(char *)A(0x6453f4));
      if ((iVar1 <= a3_00) && (a2_00 != -1)) {
        piVar2 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x28))))((int4)(this));
        iStack_10 = *piVar2;
        iStack_8 = piVar2[2];
        iStack_c = piVar2[1];
        iStack_4 = piVar2[3];
        piVar2 = (int4 *)this[0xf09];
        Petz5Filmstrip__MoveFrameRect(piVar2,&iStack_10,a2_00,a3_00);
        Petz5Filmstrip__DrawFilmstripImage((int4 *)this[0xf09],a2_00,a3,&iStack_10,&iStack_10,0xfd);
        return;
      }
    }
  }
  return;
}
#undef iStack_10
#undef iStack_c
#undef iStack_8
#undef iStack_4

/* 4a2630 */
int4 __thiscall Sprite_Bowl__GetEatOffset(int4 *this, int4 *ret, int4 a1);
#define piStack_4 (*(int4 **)(_stk+0))
int4 __thiscall Sprite_Bowl__GetEatOffset(int4 *this, int4 *ret, int4 a1)

{
  char _stk[4] __attribute__((aligned(4)));

  int4 iVar1;
  int4 **ppiVar2;

  
  piStack_4 = this;
  piStack_4 = (int4 *)0x32;
  ppiVar2 = (int4 **)&a1;
  if (0x31 < a1) {
    ppiVar2 = &piStack_4;
  }
  iVar1 = (int4)*ppiVar2;
  piStack_4 = (int4 *)0xffffffce;
  a1 = iVar1;
  ppiVar2 = (int4 **)&a1;
  if (iVar1 < -0x31) {
    ppiVar2 = &piStack_4;
  }
  *ret = -((int4)((int4)*ppiVar2 + ((int4)*ppiVar2 >> 0x1f & 3U)) >> 2);
  ret[1] = -5;
  return (int4)ret;
}
#undef piStack_4
