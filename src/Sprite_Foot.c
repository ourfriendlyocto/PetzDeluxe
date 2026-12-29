#include "petz.h"

/* 4e8140 */
extern int4 __thiscall AlpoSprite__ctor(int4 *this, int4 x0);
int4 __thiscall Sprite_Foot__ctor(int4 *this, int4 x0);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall Sprite_Foot__ctor(int4 *this, int4 x0)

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
    this[0x4c] = A(0x5bb358);
    this[0xd0d] = A(0x5bb350);
    this[0xf1a] = (int4)piVar1;
    this[0xf19] = (int4)piVar1;
    *piVar1 = A(0x5a76d0);
    xStack_4 = 0;
  }
  AlpoSprite__ctor(this,0);
  *this = A(0x5bb078);
  this[0xd0c] = A(0x5bb044);
  this[0xd93] = A(0x5bb034);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5bb024);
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

/* 4e8210 */
int2 __thiscall Sprite_Foot__GetClassID(int4 *this);
int2 __thiscall Sprite_Foot__GetClassID(int4 *this)

{
  return 0xcd;
}

/* 4e8220 */
extern bool __thiscall Petz5Filmstrip__LoadFilmstrip(int4 *this, char *a1);
extern int4 __thiscall Petz5Filmstrip__ctor(int4 *this, int4 *a1);
extern void __thiscall Petz5Filmstrip__PushGroup_4351a0(int4 *this, char *a1);
extern int4 __thiscall Petz5Filmstrip__GetBounds_4391e0(int4 *this, int4 *ret, char *a1);
extern int4 __thiscall Oberon__AddAlpo(int4 *this, int4 *a1);
extern int4 __thiscall LoadInfo__ctor(int4 *this, int2 a1, char *a2);
extern int4 __cdecl sub_463ff0(int4 a1);
#define xRam00658824 (*(char *)A(0x658824))
void __thiscall Sprite_Foot__InitFoot(int4 *this, int2 a1, int4 *a2, char *a3);
#define apiStack_554 (*(int4 *(*) [2])(_stk+0))
#define aiStack_54c (*(int4 (*) [4])(_stk+8))
#define cStack_53c (*(char *)(_stk+24))
#define xStack_53b (*(xunknown4 *)(_stk+25))
#define aiStack_43c (*(int4 (*) [268])(_stk+280))
#define xStack_c (*(xunknown4 *)(_stk+1352))
#define xStack_8 (*(xunknown4 *)(_stk+1356))
#define xStack_4 (*(xunknown4 *)(_stk+1360))
void __thiscall Sprite_Foot__InitFoot(int4 *this, int2 a1, int4 *a2, char *a3)

{
  char _stk[1364] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 iVar2;
  xunknown4 *pxVar3;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 iVar4;








  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  cStack_53c = xRam00658824;
  pxVar3 = &xStack_53b;
  for (iVar2 = 0x3f; iVar2 != 0; iVar2 = iVar2 + -1) {
    *pxVar3 = 0;
    pxVar3 = pxVar3 + 1;
  }
  iVar4 = 4;
  *(xunknown2 *)pxVar3 = 0;
  *(xunknown1 *)((int4)pxVar3 + 2) = 0;
  iVar2 = *this;
  piVar1 = (int4 *)LoadInfo__ctor(aiStack_43c,a1,(char *)A(0x64ad14));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar2 + 500))))((int4)(this),(int4)(piVar1),(int4)(iVar4));
  this[0xedb] = -40000;
  *(xunknown1 *)(this + 0xede) = 1;
  ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)&cStack_53c),(int4)(A(0x64acf4)),(int4)((int4)a3));
  apiStack_554[0] = (int4 *)sub_463ff0(0x150);
  xStack_4 = 0;
  if (apiStack_554[0] == (int4 *)0x0) {
    piVar1 = (int4 *)0x0;
  }
  else {
    piVar1 = (int4 *)Petz5Filmstrip__ctor(apiStack_554[0],(int4 *)this[1]);
  }
  xStack_4 = 0xffffffff;
  this[0xf09] = (int4)piVar1;
  Petz5Filmstrip__LoadFilmstrip(piVar1,&cStack_53c);
  Petz5Filmstrip__PushGroup_4351a0((int4 *)this[0xf09],(char *)A(0x64acec));
  iVar2 = *this;
  piVar1 = (int4 *)Petz5Filmstrip__GetBounds_4391e0
                             ((int4 *)this[0xf09],aiStack_54c,(char *)A(0x64acec));
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar2 + 0x2c))))((int4)(this),(int4)(piVar1));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0x38))))((int4)(this),(int4)((int4 *)apiStack_554),(int4)(*a2),(int4)(a2[1]));
  Oberon__AddAlpo((int4 *)A(0x66a810),this);
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef xRam00658824
#undef apiStack_554
#undef aiStack_54c
#undef cStack_53c
#undef xStack_53b
#undef aiStack_43c
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4e8360 */
extern void __thiscall AlpoSprite__RunUpdate(int4 *this);
void __thiscall Sprite_Foot__RunUpdate(int4 *this);
void __thiscall Sprite_Foot__RunUpdate(int4 *this)

{
  AlpoSprite__RunUpdate(this);
  if (*(int4 *)(*(int4 *)(this[0x1fd] + 0x114) + 0x90) <=
      *(int4 *)(*(int4 *)(this[0x1fd] + 0x114) + 0x98)) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(this[-0xd0c] + 0x6c))))((int4)(this + -0xd0c),(int4)(1));
  }
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(this[-0xd0c] + 0x1f8))))((int4)(this + -0xd0c));
  return;
}
