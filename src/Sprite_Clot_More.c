#include "petz.h"

/* 496fa0 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall ToySprite3D__ctor(int4 *this, int4 x0);
int4 __thiscall Sprite_Clot_More__ctor(int4 *this, int4 x0);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall Sprite_Clot_More__ctor(int4 *this, int4 x0)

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
    piVar1 = this + 0xf32;
    this[0x54] = A(0x5adff8);
    this[0xd15] = A(0x5adff0);
    this[0xf34] = (int4)piVar1;
    this[0xf33] = (int4)piVar1;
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
  ToySprite3D__ctor(this + 8,0);
  *this = A(0x5adfe4);
  this[8] = A(0x5adcac);
  this[0xd14] = A(0x5adc78);
  this[0xd9b] = A(0x5adc68);
  *(xunknown4 *)(*(int4 *)(this[0x54] + 4) + 0x150 + (int4)this) = A(0x5adc58);
  *(xunknown1 *)((int4)this + 0x367d) = 0;
  *(xunknown1 *)(this + 0xda2) = 0;
  *(xunknown1 *)((int4)this + 0x368a) = 0;
  *unaff_FS_OFFSET = xStack_c;
  return (int4)this;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4970e0 */
extern void __thiscall ToySprite3D__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
void __thiscall Sprite_Clot_More__dtor(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
void __thiscall Sprite_Clot_More__dtor(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  void *pvVar1;
  int4 *piVar2;
  int4 iVar3;
  xunknown4 *pxVar4;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  xStack_4 = 0;
  if (this == (int4 *)0x0) {
    piVar2 = (int4 *)0x0;
  }
  else {
    piVar2 = this + 8;
  }
  ToySprite3D__dtor(piVar2);
  *this = A(0x5ad8e4);
  iVar3 = this[3];
  pxVar4 = (xunknown4 *)this[2];
  xStack_4 = 2;
  if (iVar3 != 0) {
    do {
      piVar2 = (int4 *)*pxVar4;
      if (piVar2 != (int4 *)0x0) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar2)))((int4)(piVar2),(int4)(1));
        *pxVar4 = 0;
      }
      pxVar4 = pxVar4 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  this[3] = 0;
  iVar3 = this[6];
  pxVar4 = (xunknown4 *)this[5];
  if (iVar3 != 0) {
    do {
      piVar2 = (int4 *)*pxVar4;
      if (piVar2 != (int4 *)0x0) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar2)))((int4)(piVar2),(int4)(1));
        *pxVar4 = 0;
      }
      pxVar4 = pxVar4 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  this[6] = 0;
  pvVar1 = (void *)this[5];
  (*(uint1*)((char*)&xStack_4+0)) = 1;
  xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),1);
  if (pvVar1 != (void *)0x0) {
    PetzDelete(pvVar1);
    this[5] = 0;
  }
  pvVar1 = (void *)this[2];
  xStack_4 = 0xffffffff;
  if (pvVar1 != (void *)0x0) {
    PetzDelete(pvVar1);
    this[2] = 0;
  }
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4971c0 */
extern void __thiscall ToySprite__InitToy(int4 *this, bool a1, int4 *a2);
extern void __thiscall Clothing__AddTo_429330(int4 *this, int4 *a1, int4 *a2);
extern void __thiscall Clothing__PutOnAll(int4 *this, int4 *a1, bool a2);
#define xRam00658824 (*(xunknown1 *)A(0x658824))
void __thiscall Sprite_Clot_More__InitToy(int4 *this, bool a1, int4 *a2);
#define xStack_100 (*(xunknown1 *)(_stk+0))
#define xStack_ff (*(xunknown4 *)(_stk+1))
void __thiscall Sprite_Clot_More__InitToy(int4 *this, bool a1, int4 *a2)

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
  ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0x318))))((int4)(this),(int4)((char *)A(0x645a40)),(int4)(0x3cd4),(int4)((char *)0x0));
  if (this[-5] != 0) {
    Clothing__AddTo_429330(*(int4 **)(this[0xf27] + 0x3218),*(int4 **)this[-6],(int4 *)0x0);
    Clothing__PutOnAll(*(int4 **)(this[0xf27] + 0x3218),(int4 *)this[0xc20],false);
  }
  return;
}
#undef xRam00658824
#undef xStack_100
#undef xStack_ff

/* 4972c0 */
extern int4 __cdecl Get_g_CursorSprite(void);
extern void __thiscall ToySprite3D__RunClicksDropped(int4 *this, char *a1, char *a2);
void __thiscall Sprite_Clot_More__RunClicksDropped(int4 *this, char *a1, char *a2);
#define axStack_8 (*(xunknown1 (*) [8])(_stk+0))
void __thiscall Sprite_Clot_More__RunClicksDropped(int4 *this, char *a1, char *a2)

{
  char _stk[8] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 iVar2;

  
  iVar2 = this[-8];
  piVar1 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x34))))((int4)(this),(int4)((int4)axStack_8));
  iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar2 + 8))))((int4)(this + -8),(int4)(*piVar1),(int4)(piVar1[1]));
  if ((char)iVar2 == '\0') {
    ToySprite3D__RunClicksDropped(this,a1,a2);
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

/* 497350 */
void __thiscall Sprite_Clot_More__GetFreeBallToAttachTo(int4 *this, int4 a1, int4 a2, int4 *a3, int4 *a4);
void __thiscall Sprite_Clot_More__GetFreeBallToAttachTo(int4 *this, int4 a1, int4 a2, int4 *a3, int4 *a4)

{
  *a3 = 0;
  *a4 = 0;
  return;
}
