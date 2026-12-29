#include "petz.h"

/* 4ead00 */
extern int4 __thiscall AlpoSprite__ctor(int4 *this, int4 x0);
int4 __thiscall Sprite_Util__ctor(int4 *this, int4 x0);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall Sprite_Util__ctor(int4 *this, int4 x0)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  if (x0 != 0) {
    piVar1 = this + 0xf18;
    this[0x4c] = A(0x5bc100);
    this[0xd0d] = A(0x5bc0f8);
    this[0xf1a] = (int4)piVar1;
    this[0xf19] = (int4)piVar1;
    *piVar1 = A(0x5a76d0);
    xStack_4 = 0;
  }
  AlpoSprite__ctor(this,0);
  *this = A(0x5bbe20);
  this[0xd0c] = A(0x5bbdec);
  this[0xd93] = A(0x5bbddc);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5bbdcc);
  *unaff_FS_OFFSET = xStack_c;
  return (int4)this;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4eadb0 */
int2 __thiscall Sprite_Util__GetClassID(int4 *this);
int2 __thiscall Sprite_Util__GetClassID(int4 *this)

{
  return 0xd3;
}

/* 4eadf0 */
extern int4 __thiscall LoadInfo__ctor(int4 *this, int2 a1, char *a2);
extern int4 __thiscall Oberon__AddAlpo(int4 *this, int4 *a1);
void __thiscall Sprite_Util__InitUtil(int4 *this, int2 a1, char *a2);
#define aiStack_430 (*(int4 (*) [268])(_stk+0))
void __thiscall Sprite_Util__InitUtil(int4 *this, int2 a1, char *a2)

{
  char _stk[1072] __attribute__((aligned(4)));

  int4 iVar1;
  int4 *piVar2;
  int4 iVar3;

  
  if (a2 == (char *)0x0) {
    a2 = (char *)A(0x64af9c);
  }
  iVar1 = *this;
  iVar3 = -1;
  piVar2 = (int4 *)LoadInfo__ctor(aiStack_430,a1,a2);
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar1 + 500))))((int4)(this),(int4)(piVar2),(int4)(iVar3));
  Oberon__AddAlpo((int4 *)A(0x66a810),this);
  return;
}
#undef aiStack_430
