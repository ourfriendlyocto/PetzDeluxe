#include "petz.h"

/* 496bb0 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall ToySprite__ctor(int4 *this, int4 x0);
int4 __thiscall Sprite_Clot_Flat__ctor(int4 *this, int4 x0);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall Sprite_Clot_Flat__ctor(int4 *this, int4 x0)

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
    this[0x54] = A(0x5adc4c);
    this[0xd15] = A(0x5adc44);
    this[0xf24] = (int4)piVar1;
    this[0xf23] = (int4)piVar1;
    *piVar1 = A(0x5a76d0);
    xStack_4 = 0;
  }
  this[2] = 0;
  this[3] = 0;
  this[4] = 0;
  iVar2 = sub_463ff0(0);
  this[2] = iVar2;
  xStack_4 = 1;
  this[5] = 0;
  this[6] = 0;
  this[7] = 0;
  iVar2 = sub_463ff0(0);
  this[5] = iVar2;
  *this = A(0x5ad8e4);
  xStack_4 = 2;
  ToySprite__ctor(this + 8,0);
  *this = A(0x5adc38);
  this[8] = A(0x5ad948);
  this[0xd14] = A(0x5ad914);
  this[0xd9b] = A(0x5ad904);
  *(xunknown4 *)(*(int4 *)(this[0x54] + 4) + 0x150 + (int4)this) = A(0x5ad8f4);
  *(xunknown1 *)((int4)this + 0x367d) = 0;
  *(xunknown1 *)(this + 0xda2) = 0;
  *(xunknown1 *)((int4)this + 0x368a) = 0;
  *unaff_FS_OFFSET = xStack_c;
  return (int4)this;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 496cc0 */
int4 __thiscall Sprite_Clot_Flat__GetHoldMagic(int4 *this, int4 *ret);
int4 __thiscall Sprite_Clot_Flat__GetHoldMagic(int4 *this, int4 *ret)

{
  *ret = 0x80;
  ret[1] = 0x70;
  return (int4)ret;
}

/* 496d10 */
extern void __thiscall AlpoSprite__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
void __thiscall Sprite_Clot_Flat__dtor(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define uStack_4 (*(uint4 *)(_stk+8))
void __thiscall Sprite_Clot_Flat__dtor(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  void *pvVar2;
  uint4 uVar3;
  int4 iVar4;
  int4 *piVar5;
  xunknown4 *pxVar6;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  uStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  uStack_4 = 0;
  if (this == (int4 *)0x0) {
    piVar5 = (int4 *)0x0;
  }
  else {
    piVar5 = this + 8;
  }
  *piVar5 = A(0x5ab954);
  piVar5[0xd0c] = A(0x5ab920);
  piVar5[0xd93] = A(0x5ab910);
  *(xunknown4 *)(*(int4 *)(piVar5[0x4c] + 4) + 0x130 + (int4)piVar5) = A(0x5ab900);
  piVar1 = (int4 *)piVar5[0xf18];
  ((struct{uint4 l:8,h:24;}*)&uStack_4)->h = 0;
  (*(uint1*)((char*)&uStack_4+0)) = 1;
  uStack_4 = 1;
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    piVar5[0xf18] = 0;
  }
  uVar3 = uStack_4;
  (*(uint1*)((char*)&uStack_4+0)) = 0;
  uStack_4 = uVar3 & 0xffffff00;
  AlpoSprite__dtor(piVar5);
  *this = A(0x5ad8e4);
  iVar4 = this[3];
  pxVar6 = (xunknown4 *)this[2];
  uStack_4 = 3;
  if (iVar4 != 0) {
    do {
      piVar5 = (int4 *)*pxVar6;
      if (piVar5 != (int4 *)0x0) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar5)))((int4)(piVar5),(int4)(1));
        *pxVar6 = 0;
      }
      pxVar6 = pxVar6 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  this[3] = 0;
  iVar4 = this[6];
  pxVar6 = (xunknown4 *)this[5];
  if (iVar4 != 0) {
    do {
      piVar5 = (int4 *)*pxVar6;
      if (piVar5 != (int4 *)0x0) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar5)))((int4)(piVar5),(int4)(1));
        *pxVar6 = 0;
      }
      pxVar6 = pxVar6 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  this[6] = 0;
  pvVar2 = (void *)this[5];
  (*(uint1*)((char*)&uStack_4+0)) = 2;
  uStack_4 = CONCAT31((((uint4)uStack_4>>8)&0xffffff),2);
  if (pvVar2 != (void *)0x0) {
    PetzDelete(pvVar2);
    this[5] = 0;
  }
  pvVar2 = (void *)this[2];
  uStack_4 = 0xffffffff;
  if (pvVar2 != (void *)0x0) {
    PetzDelete(pvVar2);
    this[2] = 0;
  }
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef xStack_c
#undef xStack_8
#undef uStack_4

/* 496e40 */
extern void __thiscall ToySprite__InitToy(int4 *this, bool a1, int4 *a2);
#define xRam00658824 (*(xunknown1 *)A(0x658824))
void __thiscall Sprite_Clot_Flat__InitToy(int4 *this, bool a1, int4 *a2);
#define xStack_100 (*(xunknown1 *)(_stk+0))
#define xStack_ff (*(xunknown4 *)(_stk+1))
void __thiscall Sprite_Clot_Flat__InitToy(int4 *this, bool a1, int4 *a2)

{
  char _stk[256] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 iVar2;
  xunknown4 *pxVar3;


  
  xStack_100 = xRam00658824;
  pxVar3 = &xStack_ff;
  for (iVar2 = 0x3f; iVar2 != 0; iVar2 = iVar2 + -1) {
    *pxVar3 = 0;
    pxVar3 = pxVar3 + 1;
  }
  *(xunknown2 *)pxVar3 = 0;
  *(xunknown1 *)((int4)pxVar3 + 2) = 0;
  ToySprite__InitToy(this,a1,a2);
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 400))))((int4)(this),(int4)(0),(int4)(1));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 400))))((int4)(this),(int4)(0x15),(int4)(0xf));
  piVar1 = (int4 *)this[1];
  if (piVar1 == (int4 *)0x0) {
    piVar1 = (int4 *)A(0x663324);
  }
  else {
    piVar1 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar1 + 4))))((int4)(piVar1));
  }
  ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7524)))((int4)(*piVar1),(int4)(0x3ea),(int4)((int4)&xStack_100),(int4)(0x100));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(this[-8] + 4))))((int4)(this + -8),(int4)((int4)&xStack_100),(int4)((int4)this + 0x3896),(int4)(this[1]));
  return;
}
#undef xRam00658824
#undef xStack_100
#undef xStack_ff

/* 496ef0 */
extern int4 __cdecl Get_g_CursorSprite(void);
extern void __thiscall ToySprite__RunClicksDropped(int4 *this, char *a1, char *a2);
void __thiscall Sprite_Clot_Flat__RunClicksDropped(int4 *this, char *a1, char *a2);
#define axStack_8 (*(xunknown1 (*) [8])(_stk+0))
void __thiscall Sprite_Clot_Flat__RunClicksDropped(int4 *this, char *a1, char *a2)

{
  char _stk[8] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 iVar2;

  
  iVar2 = this[-8];
  piVar1 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x34))))((int4)(this),(int4)((int4)axStack_8));
  iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar2 + 8))))((int4)(this + -8),(int4)(*piVar1),(int4)(piVar1[1]));
  if ((char)iVar2 == '\0') {
    ToySprite__RunClicksDropped(this,a1,a2);
    return;
  }
  iVar2 = *(int4 *)this[-7];
  piVar1 = (int4 *)Get_g_CursorSprite();
  ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(iVar2 + 0x790))))((int4)((int4 *)this[-7]),(int4)(0xf),(int4)((int4 *)(-(uint4)(this != (int4 *)0x20) & (uint4)this)),(int4)(piVar1));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x2a8))))((int4)(this),(int4)(1),(int4)(-1));
  ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x6c))))((int4)(this),(int4)(((int4)(true)&0xff)!=0))&0xff)!=0);
  return;
}
#undef axStack_8

/* 496f80 */
extern void __thiscall AlpoSprite__PlayFoleySound(int4 *this, int4 a1, int4 a2);
void __thiscall Sprite_Clot_Flat__PlayFoleySound(int4 *this, int4 a1, int4 a2);
void __thiscall Sprite_Clot_Flat__PlayFoleySound(int4 *this, int4 a1, int4 a2)

{
  AlpoSprite__PlayFoleySound(this,a1,a2);
  return;
}
