#include "petz.h"

/* 4e84b0 */
extern int4 __thiscall AlpoSprite__ctor(int4 *this, int4 x0);
int4 __thiscall Sprite_Hart__ctor(int4 *this, int4 x0);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall Sprite_Hart__ctor(int4 *this, int4 x0)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  if (x0 != 0) {
    piVar1 = this + 0xfe0;
    this[0x4c] = A(0x5bb6b8);
    this[0xd0d] = A(0x5bb6b0);
    this[0xfe2] = (int4)piVar1;
    this[0xfe1] = (int4)piVar1;
    *piVar1 = A(0x5a76d0);
    xStack_4 = 0;
  }
  AlpoSprite__ctor(this,0);
  *this = A(0x5bb3d8);
  this[0xd0c] = A(0x5bb3a4);
  this[0xd93] = A(0x5bb394);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5bb384);
  *(xunknown1 *)((int4)this + 0x3665) = 0;
  *(xunknown1 *)((int4)this + 0x3667) = 0;
  *(xunknown1 *)(this + 0xd9a) = 0;
  *(xunknown1 *)((int4)this + 0x3669) = 0;
  *(xunknown1 *)((int4)this + 0x366a) = 0;
  this[0xf18] = 0;
  this[0xf19] = 0;
  this[0xf1a] = 0;
  this[0xf1b] = 0;
  this[0xf1d] = 0;
  this[0xf1c] = 0;
  *(xunknown1 *)(this + 0xf1e) = 0;
  *unaff_FS_OFFSET = xStack_c;
  return (int4)this;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4e85b0 */
int2 __thiscall Sprite_Hart__GetClassID(int4 *this);
int2 __thiscall Sprite_Hart__GetClassID(int4 *this)

{
  return 0xce;
}

/* 4e8600 */
extern int4 __thiscall Petz5Filmstrip__GetBounds_4391e0(int4 *this, int4 *ret, char *a1);
extern bool __thiscall Petz5Filmstrip__LoadFilmstrip(int4 *this, char *a1);
extern int4 __thiscall Petz5Filmstrip__ctor(int4 *this, int4 *a1);
extern int4 __thiscall Oberon__AddAlpo(int4 *this, int4 *a1);
extern int4 __thiscall LoadInfo__ctor(int4 *this, int2 a1, char *a2);
extern int4 __cdecl sub_463ff0(int4 a1);
void __thiscall Sprite_Hart__InitHart(int4 *this, int2 a1);
#define aiStack_44c (*(int4 (*) [4])(_stk+0))
#define aiStack_43c (*(int4 (*) [268])(_stk+16))
#define xStack_c (*(xunknown4 *)(_stk+1088))
#define xStack_8 (*(xunknown4 *)(_stk+1092))
#define xStack_4 (*(xunknown4 *)(_stk+1096))
void __thiscall Sprite_Hart__InitHart(int4 *this, int2 a1)

{
  char _stk[1100] __attribute__((aligned(4)));

  int4 iVar1;
  int4 *piVar2;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 iVar3;





  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  iVar3 = 4;
  iVar1 = *this;
  piVar2 = (int4 *)LoadInfo__ctor(aiStack_43c,a1,(char *)A(0x64ad60));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar1 + 500))))((int4)(this),(int4)(piVar2),(int4)(iVar3));
  this[0xedb] = 30000;
  *(xunknown1 *)(this + 0xede) = 1;
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 400))))((int4)(this),(int4)(6),(int4)(2));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 400))))((int4)(this),(int4)(7),(int4)(0x16));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 400))))((int4)(this),(int4)(8),(int4)(100));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 400))))((int4)(this),(int4)(9),(int4)(100));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 400))))((int4)(this),(int4)(10),(int4)(100));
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
  Petz5Filmstrip__LoadFilmstrip(piVar2,(char *)A(0x64ad44));
  *(xunknown2 *)(this[0xf09] + 0x112) = 0;
  iVar1 = *this;
  piVar2 = (int4 *)Petz5Filmstrip__GetBounds_4391e0
                             ((int4 *)this[0xf09],aiStack_44c,(char *)A(0x64ad3c));
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar1 + 0x2c))))((int4)(this),(int4)(piVar2));
  Oberon__AddAlpo((int4 *)A(0x66a810),this);
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x1ac))))((int4)(this),(int4)(((int4)(false)&0xff)!=0));
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef aiStack_44c
#undef aiStack_43c
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4e8740 */
extern bool __cdecl XSystem__NonTestingKeyIsPressed(int4 a1);
extern int4 __thiscall Oberon__MoveAlpoToHost(int4 *this, int4 *a1, int4 *a2, int4 a3);
extern void __thiscall AlpoSprite__RunClicks(int4 *this);
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __thiscall Oberon__GetArea(int4 *this, char *a1);
#define iRam0066a098 (*(int4 *)A(0x66a098))
#define iRam0066a09c (*(int4 **)A(0x66a09c))
#define iRam0066a0a0 (*(int4 **)A(0x66a0a0))
#define piRam0066a094 (*(int4 *)A(0x66a094))
#define piRam0066a0a4 (*(int4 **)A(0x66a0a4))
void __thiscall Sprite_Hart__RunClicks(int4 *this);
void __thiscall Sprite_Hart__RunClicks(int4 *this)

{
  int4 *a1;
  bool bVar1;
  int4 iVar2;
  int4 *piVar3;
  int4 iVar4;
  int4 iVar5;
  
  AlpoSprite__RunClicks(this);
  if ((piRam0066a094 != 0) ||
     ((piRam0066a0a4 != (int4 *)0x0 && (piRam0066a0a4 != this + -0xd0c)))) {
    if (this[0x210] == 1) {
      this[0x210] = 0;
      if ((char)this[0x212] == '\0') {
        this[0x211] = this[0x211] + -1;
      }
      else {
        *(xunknown1 *)(this + 0x212) = 0;
      }
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(this[-0xd0c] + 0x48))))((int4)(this + -0xd0c),(int4)((int4)(this + 0x20c)),(int4)(1));
    }
    return;
  }
  iVar2 = Get_ShlGlobals();
  iVar5 = *(int4 *)(iVar2 + 0x2f8);
  a1 = this + -0xd0c;
  iVar2 = *(int4 *)(iVar2 + 0x2fc);
  piVar3 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(this[-0xd0c] + 0x28))))((int4)(a1));
  if ((((*piVar3 <= iVar5) && (iVar5 < piVar3[2])) && (piVar3[1] <= iVar2)) &&
     ((iVar2 < piVar3[3] && (a1 != piRam0066a0a4)))) {
    if (iRam0066a09c != &iRam0066a098) {
      iRam0066a09c[2] = (int4)iRam0066a0a0;
      iRam0066a0a0[1] = (int4)iRam0066a09c;
      iRam0066a0a0 = &iRam0066a098;
      iRam0066a09c = &iRam0066a098;
    }
    piRam0066a0a4 = a1;
    if (a1 != (int4 *)0x0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iRam0066a098 + 4))))((int4)(&iRam0066a098),(int4)(*(int4 *)(this[-0xcc0] + 4) + 0x130 + (int4)a1));
    }
  }
  if (this[0x213] != 0) {
    return;
  }
  iVar4 = Get_ShlGlobals();
  if ((*(char *)(iVar4 + 0x2da) != '\0') &&
     (iVar4 = Get_ShlGlobals(), *(char *)(iVar4 + 0x2db) == '\0')) {
    if ((iVar5 < this[0x20c]) ||
       (((this[0x20e] <= iVar5 || (iVar2 < this[0x20d])) || (this[0x20f] <= iVar2)))) {
      if (this[0x210] == 1) {
        this[0x210] = 0;
        if ((char)this[0x212] == '\0') {
          this[0x211] = this[0x211] + -1;
          ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*a1 + 0x48))))((int4)(a1),(int4)((int4)(this + 0x20c)),(int4)(1));
        }
        else {
          *(xunknown1 *)(this + 0x212) = 0;
        }
      }
    }
    else {
      iVar4 = Get_ShlGlobals();
      *(xunknown4 *)(iVar4 + 0x514) = 10;
      this[0x210] = this[0x210] + 1;
      this[0x211] = this[0x211] + 1;
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*a1 + 0x48))))((int4)(a1),(int4)((int4)(this + 0x20c)),(int4)(1));
    }
  }
  iVar4 = Get_ShlGlobals();
  if ((*(char *)(iVar4 + 0x2da) == '\0') &&
     (iVar4 = Get_ShlGlobals(), *(char *)(iVar4 + 0x2db) != '\0')) {
    if (this[0x210] != 1) goto code_r0x004e89cb;
    if (((iVar5 < this[0x20c]) || (this[0x20e] <= iVar5)) ||
       ((iVar2 < this[0x20d] || (this[0x20f] <= iVar2)))) {
      this[0x210] = 0;
    }
    else {
      this[0x210] = 2;
    }
    if ((char)this[0x212] == '\0') {
      this[0x211] = this[0x211] + -1;
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*a1 + 0x48))))((int4)(a1),(int4)((int4)(this + 0x20c)),(int4)(1));
    }
    else {
      *(xunknown1 *)(this + 0x212) = 0;
    }
  }
  if (this[0x210] == 1) {
    if ((((iVar5 < this[0x20c]) || (this[0x20e] <= iVar5)) || (iVar2 < this[0x20d])) ||
       (this[0x20f] <= iVar2)) {
      if ((char)this[0x212] != '\0') goto code_r0x004e89cb;
      *(xunknown1 *)(this + 0x212) = 1;
      iVar5 = this[0x211] + -1;
    }
    else {
      if ((char)this[0x212] == '\0') goto code_r0x004e89cb;
      *(xunknown1 *)(this + 0x212) = 0;
      iVar5 = this[0x211] + 1;
    }
    this[0x211] = iVar5;
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*a1 + 0x48))))((int4)(a1),(int4)((int4)(this + 0x20c)),(int4)(1));
  }
code_r0x004e89cb:
  bVar1 = XSystem__NonTestingKeyIsPressed(0xd);
  if (bVar1) {
    this[0x210] = 2;
  }
  iVar5 = 0;
  do {
    if ((this[iVar5 + 0x210] == 2) && (this[iVar5 + 0x210] = 0, iVar5 == 0)) {
      iVar2 = -1;
      piVar3 = (int4 *)Oberon__GetArea((int4 *)A(0x66a810),(char *)A(0x646f44));
      Oberon__MoveAlpoToHost((int4 *)A(0x66a810),a1,piVar3,iVar2);
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 < 1);
  return;
}
#undef iRam0066a098
#undef iRam0066a09c
#undef iRam0066a0a0
#undef piRam0066a094
#undef piRam0066a0a4

/* 4e8a80 */
extern void __thiscall AlpoSprite__RunUpdate(int4 *this);
extern int4 __cdecl Get_g_CursorSprite(void);
void __thiscall Sprite_Hart__RunUpdate(int4 *this);
#define aiStack_8 (*(int4 (*) [2])(_stk+0))
void __thiscall Sprite_Hart__RunUpdate(int4 *this)

{
  char _stk[8] __attribute__((aligned(4)));

  int4 iVar1;
  int4 *piVar2;

  
  AlpoSprite__RunUpdate(this);
  if (this[0x213] == 0) {
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(this[-0xd0c] + 0x48))))((int4)(this + -0xd0c),(int4)((int4)(this + 0x20c)),(int4)(1));
  }
  else {
    iVar1 = this[0x213] + -1;
    aiStack_8[1] = 0;
    aiStack_8[0] = iVar1;
    piVar2 = aiStack_8;
    if (iVar1 < 1) {
      piVar2 = aiStack_8 + 1;
    }
    iVar1 = *piVar2;
    this[0x213] = iVar1;
    if (iVar1 == 0x55) {
      piVar2 = (int4 *)Get_g_CursorSprite();
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x2a8))))((int4)(piVar2),(int4)(0x11),(int4)(-1));
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(this[-0xd0c] + 0x1f8))))((int4)(this + -0xd0c));
      return;
    }
  }
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(this[-0xd0c] + 0x1f8))))((int4)(this + -0xd0c));
  return;
}
#undef aiStack_8

/* 4e8b20 */
extern int4 __thiscall Petz5Filmstrip__GetBounds(int4 *this, int4 *ret, int2 a1);
extern int4 __thiscall Petz5Filmstrip__GetBounds_4391e0(int4 *this, int4 *ret, char *a1);
#define pcRam0064ad1c (*(char **)A(0x64ad1c))
void __thiscall Sprite_Hart__FixRects(int4 *this, bool a1);
#define aiStack_10 (*(int4 (*) [4])(_stk+0))
void __thiscall Sprite_Hart__FixRects(int4 *this, bool a1)

{
  char _stk[16] __attribute__((aligned(4)));

  int4 iVar1;
  int4 iVar2;
  int4 iVar3;
  int4 iVar4;
  bool bVar5;
  int4 *piVar6;

  
  bVar5 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x238))))((int4)(this))&0xff)!=0);
  if ((bVar5) || (a1)) {
    ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x23c))))((int4)(this),(int4)(((int4)(false)&0xff)!=0))&0xff)!=0);
    piVar6 = (int4 *)Petz5Filmstrip__GetBounds
                               ((int4 *)this[0xf09],aiStack_10,*(int2 *)(this[0xf09] + 0x112));
    iVar1 = *piVar6;
    iVar2 = piVar6[1];
    piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x28))))((int4)(this));
    iVar3 = *piVar6;
    iVar4 = piVar6[1];
    piVar6 = (int4 *)Petz5Filmstrip__GetBounds_4391e0
                               ((int4 *)this[0xf09],aiStack_10,pcRam0064ad1c);
    this[0xf18] = *piVar6;
    this[0xf1a] = piVar6[2];
    this[0xf19] = piVar6[1];
    this[0xf1b] = piVar6[3];
    this[0xf18] = this[0xf18] + (iVar3 - iVar1);
    this[0xf19] = this[0xf19] + (iVar4 - iVar2);
    this[0xf1a] = this[0xf1a] + (iVar3 - iVar1);
    this[0xf1b] = this[0xf1b] + (iVar4 - iVar2);
  }
  return;
}
#undef pcRam0064ad1c
#undef aiStack_10

/* 4e8c00 */
extern int4 __thiscall Oberon__MoveAlpoToHere(int4 *this, int4 *a1, int4 a2);
extern void __thiscall Petz5Filmstrip__JumpCut(int4 *this, int2 a1);
extern int4 __thiscall Petz5Filmstrip__GetBounds_4391e0(int4 *this, int4 *ret, char *a1);
extern void __thiscall Petz5Filmstrip__PushGroup_4351a0(int4 *this, char *a1);
extern int2 __thiscall Petz5Filmstrip__GetCommentIndex(int4 *this, char *a1);
void __thiscall Sprite_Hart__Start(int4 *this, int4 *a1, char *a2, char *a3, char *a4);
#define aiStack_10 (*(int4 (*) [4])(_stk+0))
void __thiscall Sprite_Hart__Start(int4 *this, int4 *a1, char *a2, char *a3, char *a4)

{
  char _stk[16] __attribute__((aligned(4)));

  char cVar1;
  int4 iVar2;
  int2 iVar3;
  int4 *piVar4;
  uint4 uVar5;
  uint4 uVar6;
  int4 *piVar7;
  char *pcVar8;
  char *pcVar9;
  int4 *piVar10;
  int4 *piVar11;

  
  Oberon__MoveAlpoToHere((int4 *)A(0x66a810),this,-1);
  piVar4 = (int4 *)this[0xf09];
  iVar3 = Petz5Filmstrip__GetCommentIndex(piVar4,(char *)A(0x64ad3c));
  if (-1 < iVar3) {
    iVar3 = Petz5Filmstrip__GetCommentIndex(piVar4,(char *)A(0x64ad3c));
    Petz5Filmstrip__JumpCut(piVar4,iVar3);
  }
  Petz5Filmstrip__PushGroup_4351a0((int4 *)this[0xf09],(char *)A(0x64ad3c));
  iVar2 = *this;
  piVar4 = (int4 *)Petz5Filmstrip__GetBounds_4391e0((int4 *)this[0xf09],aiStack_10,(char *)A(0x64ad3c))
  ;
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar2 + 0x2c))))((int4)(this),(int4)(piVar4));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0x38))))((int4)(this),(int4)(aiStack_10),(int4)(*a1),(int4)(a1[1]));
  uVar5 = 0xffffffff;
  *(xunknown1 *)(this + 0xede) = 1;
  this[0xf1f] = 100;
  piVar4 = this + 0xf20;
  pcVar8 = a2;
  do {
    pcVar9 = pcVar8;
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    pcVar9 = pcVar8 + 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar9;
  } while (cVar1 != '\0');
  uVar5 = ~uVar5;
  piVar7 = (int4 *)(pcVar9 + -uVar5);
  piVar10 = piVar4;
  for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *piVar10 = *piVar7;
    piVar7 = piVar7 + 1;
    piVar10 = piVar10 + 1;
  }
  piVar11 = this + 0xf60;
  for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(char *)piVar10 = (char)*piVar7;
    piVar7 = (int4 *)((int4)piVar7 + 1);
    piVar10 = (int4 *)((int4)piVar10 + 1);
  }
  uVar5 = 0xffffffff;
  pcVar8 = a3;
  do {
    pcVar9 = pcVar8;
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    pcVar9 = pcVar8 + 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar9;
  } while (cVar1 != '\0');
  uVar5 = ~uVar5;
  piVar7 = (int4 *)(pcVar9 + -uVar5);
  piVar10 = piVar11;
  for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *piVar10 = *piVar7;
    piVar7 = piVar7 + 1;
    piVar10 = piVar10 + 1;
  }
  for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(char *)piVar10 = (char)*piVar7;
    piVar7 = (int4 *)((int4)piVar7 + 1);
    piVar10 = (int4 *)((int4)piVar10 + 1);
  }
  uVar5 = 0xffffffff;
  pcVar8 = a4;
  do {
    pcVar9 = pcVar8;
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    pcVar9 = pcVar8 + 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar9;
  } while (cVar1 != '\0');
  uVar5 = ~uVar5;
  piVar7 = (int4 *)(pcVar9 + -uVar5);
  piVar10 = this + 4000;
  for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *piVar10 = *piVar7;
    piVar7 = piVar7 + 1;
    piVar10 = piVar10 + 1;
  }
  for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(char *)piVar10 = (char)*piVar7;
    piVar7 = (int4 *)((int4)piVar7 + 1);
    piVar10 = (int4 *)((int4)piVar10 + 1);
  }
  uVar5 = 0xffffffff;
  piVar7 = piVar11;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    iVar2 = *piVar7;
    piVar7 = (int4 *)((int4)piVar7 + 1);
  } while ((char)iVar2 != '\0');
  uVar6 = 0xffffffff;
  piVar7 = piVar4;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    iVar2 = *piVar7;
    piVar7 = (int4 *)((int4)piVar7 + 1);
  } while ((char)iVar2 != '\0');
  if (0x18 < ~uVar5 + (~uVar6 - 2)) {
    uVar5 = 0xffffffff;
    piVar7 = piVar11;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      iVar2 = *piVar7;
      piVar7 = (int4 *)((int4)piVar7 + 1);
    } while ((char)iVar2 != '\0');
    uVar6 = 0xffffffff;
    piVar7 = piVar4;
    do {
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      iVar2 = *piVar7;
      piVar7 = (int4 *)((int4)piVar7 + 1);
    } while ((char)iVar2 != '\0');
    if (~uVar5 - 1 < ~uVar6 - 1) {
      uVar5 = 0xffffffff;
      *(xunknown1 *)(this + 0xf23) = 0x2e;
      *(xunknown1 *)((int4)this + 0x3c8d) = 0x2e;
      *(xunknown1 *)((int4)this + 0x3c8e) = 0x2e;
      *(xunknown1 *)((int4)this + 0x3c8f) = 0;
      do {
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        iVar2 = *piVar11;
        piVar11 = (int4 *)((int4)piVar11 + 1);
      } while ((char)iVar2 != '\0');
      if (0xc < ~uVar5 - 1) {
        *(xunknown1 *)(this + 0xf63) = 0x2e;
        *(xunknown1 *)((int4)this + 0x3d8d) = 0x2e;
        *(xunknown1 *)((int4)this + 0x3d8e) = 0x2e;
        *(xunknown1 *)((int4)this + 0x3d8f) = 0;
        return;
      }
    }
    else {
      uVar5 = 0xffffffff;
      *(xunknown1 *)(this + 0xf63) = 0x2e;
      *(xunknown1 *)((int4)this + 0x3d8d) = 0x2e;
      *(xunknown1 *)((int4)this + 0x3d8e) = 0x2e;
      *(xunknown1 *)((int4)this + 0x3d8f) = 0;
      do {
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        iVar2 = *piVar4;
        piVar4 = (int4 *)((int4)piVar4 + 1);
      } while ((char)iVar2 != '\0');
      if (0xc < ~uVar5 - 1) {
        *(xunknown1 *)(this + 0xf23) = 0x2e;
        *(xunknown1 *)((int4)this + 0x3c8d) = 0x2e;
        *(xunknown1 *)((int4)this + 0x3c8e) = 0x2e;
        *(xunknown1 *)((int4)this + 0x3c8f) = 0;
      }
    }
  }
  return;
}
#undef aiStack_10

/* 4e8df0 */
extern int2 __thiscall Petz5Filmstrip__GetCommentIndex(int4 *this, char *a1);
#define pcRam0064ad1c (*(char **)A(0x64ad1c))
int2 __thiscall Sprite_Hart__GetButtIndex(int4 *this, int4 a1);
int2 __thiscall Sprite_Hart__GetButtIndex(int4 *this, int4 a1)

{
  int2 iVar1;
  
  iVar1 = Petz5Filmstrip__GetCommentIndex
                    ((int4 *)this[0xf09],*(char **)((int4)&pcRam0064ad1c + a1 * 4));
  return iVar1 + (int2)this[a1 + 0xf1d];
}
#undef pcRam0064ad1c

/* 4e8e20 */
extern void __thiscall AlpoSprite__Draw(int4 *this, int4 *a1, int4 *a2, int4 *a3, int4 a4);
extern int4 __thiscall sub_439320(int4 *this, int4 a1);
extern int4 __thiscall sub_42ae80(int4 *this, int4 a1, int4 a2);
extern void __thiscall XDrawPort__XDrawText(int4 *this, char *a1, int4 *a2, int4 a3, int4 a4, int4 a5, int4 a6, int4 a7);
extern void __thiscall Petz5Filmstrip__DrawFilmstripImage(int4 *this, int2 a1, int4 *a2, int4 *a3, int4 *a4, int4 a5);
extern int4 __thiscall sub_42c510(int4 *this, int4 a1);
extern int4 __thiscall XDrawPort__GetTextRect(int4 *this, int4 *ret, char *a1, int4 a2, int4 a3);
extern int2 __thiscall Petz5Filmstrip__GetCommentIndex(int4 *this, char *a1);
#define pcRam0064ad1c (*(char **)A(0x64ad1c))
void __thiscall Sprite_Hart__Draw(int4 *this, int4 *a1, int4 *a2, int4 *a3, int4 a4);
#define iStack_130 (*(int4 *)(_stk+0))
#define iStack_12c (*(int4 *)(_stk+4))
#define iStack_128 (*(int4 *)(_stk+8))
#define iStack_124 (*(int4 *)(_stk+12))
#define iStack_120 (*(int4 *)(_stk+16))
#define iStack_11c (*(int4 *)(_stk+20))
#define aiStack_118 (*(int4 (*) [4])(_stk+24))
#define axStack_108 (*(xunknown1 (*) [8])(_stk+40))
#define acStack_100 (*(char (*) [256])(_stk+48))
void __thiscall Sprite_Hart__Draw(int4 *this, int4 *a1, int4 *a2, int4 *a3, int4 a4)

{
  char _stk[304] __attribute__((aligned(4)));

  int4 iVar1;
  int4 iVar2;
  bool bVar3;
  int2 iVar4;
  int4 *piVar5;
  int4 *piVar6;
  int4 iVar7;
  int4 iVar8;
  int4 iVar9;
  xunknown1 *a1_00;









  
  AlpoSprite__Draw(this,a1,a2,a3,a4);
  if (*(int4 *)(*(int4 *)(this[0xf09] + 0x114) + 0x90) <=
      *(int4 *)(*(int4 *)(this[0xf09] + 0x114) + 0x98)) {
    ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)acStack_100),(int4)(A(0x64ad68)),(int4)((int4)(this + 0xf20)),(int4)((int4)(this + 0xf60)));
    piVar5 = (int4 *)XDrawPort__GetTextRect(a3,aiStack_118,acStack_100,1,3);
    iStack_130 = *piVar5;
    iStack_128 = piVar5[2];
    iStack_12c = piVar5[1];
    iStack_124 = piVar5[3];
    iVar7 = *this;
    piVar5 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar7 + 0x28))))((int4)(this));
    bVar3 = piVar5[2] - *piVar5 < iStack_128 - iStack_130;
    if (bVar3) {
      piVar5 = (int4 *)XDrawPort__GetTextRect(a3,aiStack_118,acStack_100,1,2);
      iStack_130 = *piVar5;
      iStack_128 = piVar5[2];
      iStack_12c = piVar5[1];
      iStack_124 = piVar5[3];
    }
    piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x28))))((int4)(this));
    iStack_120 = (iStack_130 + iStack_128) / 2;
    iStack_11c = (iStack_12c + iStack_124) / 2;
    piVar5 = &iStack_120;
    a1_00 = axStack_108;
    piVar6 = (int4 *)sub_439320(piVar6,(int4)aiStack_118);
    iVar7 = sub_42ae80(piVar6,(int4)a1_00,(int4)piVar5);
    sub_42c510(&iStack_130,iVar7);
    iVar7 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x28))))((int4)(this));
    iStack_128 = *(xunknown4 *)(iVar7 + 8);
    iStack_12c = iStack_12c + -0x3c;
    iStack_124 = iStack_124 + -0x3c;
    XDrawPort__XDrawText(a3,acStack_100,&iStack_130,0xf5,-1,1,3 - (uint4)bVar3,0);
    ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)acStack_100),(int4)(A(0x63b758)),(int4)((int4)(this + 4000)));
    piVar5 = (int4 *)XDrawPort__GetTextRect(a3,aiStack_118,acStack_100,1,3);
    iStack_130 = *piVar5;
    iStack_128 = piVar5[2];
    iStack_12c = piVar5[1];
    iStack_124 = piVar5[3];
    piVar5 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x28))))((int4)(this));
    bVar3 = piVar5[2] - *piVar5 < iStack_128 - iStack_130;
    if (bVar3) {
      piVar5 = (int4 *)XDrawPort__GetTextRect(a3,aiStack_118,acStack_100,1,2);
      iStack_130 = *piVar5;
      iStack_128 = piVar5[2];
      iStack_12c = piVar5[1];
      iStack_124 = piVar5[3];
    }
    piVar5 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x28))))((int4)(this));
    iVar8 = (iStack_130 + iStack_128) / 2;
    iStack_120 = iVar8;
    iVar7 = *piVar5;
    iVar9 = (iStack_12c + iStack_124) / 2;
    iStack_11c = iVar9;
    iVar1 = piVar5[1];
    iVar2 = piVar5[3];
    iStack_120 = (piVar5[2] + iVar7) / 2 - iVar8;
    iStack_11c = (iVar2 + iVar1) / 2 - iVar9;
    sub_42c510(&iStack_130,(int4)&iStack_120);
    iVar7 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x28))))((int4)(this));
    iStack_128 = *(xunknown4 *)(iVar7 + 8);
    XDrawPort__XDrawText(a3,acStack_100,&iStack_130,0xf5,-1,1,3 - (uint4)bVar3,0);
  }
  if (this[0xf1f] == 0) {
    iVar7 = 0;
    do {
      if (iVar7 == 0) {
        iVar4 = Petz5Filmstrip__GetCommentIndex((int4 *)this[0xf09],pcRam0064ad1c);
        Petz5Filmstrip__DrawFilmstripImage
                  ((int4 *)this[0xf09],iVar4 + (int2)this[0xf1d],a3,this + 0xf18,this + 0xf18,0xfd);
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < 1);
  }
  return;
}
#undef pcRam0064ad1c
#undef iStack_130
#undef iStack_12c
#undef iStack_128
#undef iStack_124
#undef iStack_120
#undef iStack_11c
#undef aiStack_118
#undef axStack_108
#undef acStack_100
