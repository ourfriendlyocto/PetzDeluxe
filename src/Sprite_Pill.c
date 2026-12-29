#include "petz.h"

/* 4a0260 */
extern int4 __thiscall ToySprite__ctor(int4 *this, int4 x0);
int4 __thiscall Sprite_Pill__ctor(int4 *this, int4 x0);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall Sprite_Pill__ctor(int4 *this, int4 x0)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  if (x0 != 0) {
    piVar1 = this + 0xf1a;
    this[0x4c] = A(0x5b2014);
    this[0xd0d] = A(0x5b200c);
    this[0xf1c] = (int4)piVar1;
    this[0xf1b] = (int4)piVar1;
    *piVar1 = A(0x5a76d0);
    xStack_4 = 0;
  }
  ToySprite__ctor(this,0);
  *this = A(0x5b1d20);
  this[0xd0c] = A(0x5b1cec);
  this[0xd93] = A(0x5b1cdc);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5b1ccc);
  *(xunknown1 *)((int4)this + 0x365d) = 1;
  *unaff_FS_OFFSET = xStack_c;
  return (int4)this;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4a0340 */
extern void __thiscall AlpoSprite__dtor(int4 *this);
void __thiscall Sprite_Pill__dtor(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
void __thiscall Sprite_Pill__dtor(int4 *this)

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

/* 4a03d0 */
extern void __thiscall AlpoSprite__RunUpdate(int4 *this);
extern void __thiscall Petz5Filmstrip__PushGroup_4351a0(int4 *this, char *a1);
extern int4 __cdecl Get_g_CursorSprite(void);
void __thiscall Sprite_Pill__RunUpdate(int4 *this);
void __thiscall Sprite_Pill__RunUpdate(int4 *this)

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
        Petz5Filmstrip__PushGroup_4351a0((int4 *)this[0x1fd],(char *)A(0x64524c));
      }
    }
  }
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(this[-0xd0c] + 0x1f8))))((int4)(this + -0xd0c));
  return;
}

/* 4a0460 */
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
int4 __thiscall Sprite_Pill__GetDropTest(int4 *this, int4 *a1);
int4 __thiscall Sprite_Pill__GetDropTest(int4 *this, int4 *a1)

{
  int4 iVar1;
  int4 iVar2;
  int4 iVar3;
  int4 *piVar4;
  int4 iVar5;
  int4 iVar6;
  
  piVar4 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x28))))((int4)(this));
  iVar6 = *piVar4;
  iVar1 = piVar4[1];
  iVar2 = piVar4[2];
  iVar3 = piVar4[3];
  piVar4 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a1 + 0x28))))((int4)(a1));
  iVar5 = iVar3 - iVar1;
  if ((((iVar6 < piVar4[2]) && (iVar1 + ((int4)(iVar5 + (iVar5 >> 0x1f & 3U)) >> 2) < piVar4[3])) &&
      (*piVar4 < iVar2)) &&
     ((piVar4[1] + (piVar4[3] - piVar4[1]) / 2 < iVar3 && ((int4 *)this[0xed9] != (int4 *)0x0)))) {
    iVar6 = RTDynamicCast((int4 *)this[0xed9],0,A(0x63bf30),A(0x643c98),0);
    if (iVar6 != 0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x274))))((int4)(this),(int4)((int4 *)0x0));
      return 1;
    }
  }
  return 0;
}
