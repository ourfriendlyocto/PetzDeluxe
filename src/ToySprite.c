#include "petz.h"

/* 492df0 */
extern void __thiscall AlpoSprite__dtor(int4 *this);
void __thiscall ToySprite__dtor(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
void __thiscall ToySprite__dtor(int4 *this)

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

/* 4eb7d0 */
extern int4 __thiscall AlpoSprite__ctor(int4 *this, int4 x0);
int4 __thiscall ToySprite__ctor(int4 *this, int4 x0);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall ToySprite__ctor(int4 *this, int4 x0)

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
    this[0x4c] = A(0x5bc168);
    this[0xd0d] = A(0x5bc160);
    this[0xf1c] = (int4)piVar1;
    this[0xf1b] = (int4)piVar1;
    *piVar1 = A(0x5a76d0);
    xStack_4 = 0;
  }
  AlpoSprite__ctor(this,0);
  *this = A(0x5ab954);
  this[0xd0c] = A(0x5ab920);
  this[0xd93] = A(0x5ab910);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5ab900);
  this[0xf18] = 0;
  *unaff_FS_OFFSET = xStack_c;
  return (int4)this;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4eb890 */
extern int4 __thiscall Oberon__AddAlpo(int4 *this, int4 *a1);
#define a1 (*(bool*)&a1_w)
#define _a1 (*(int4*)&a1_w)
void __thiscall ToySprite__InitToy(int4 *this, uint4 a1_w, int4 *a2)

{
  unkbyte3 in_stack_00000005=0;
  
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 500))))((int4)(this),(int4)(this + 0xda5),(int4)(6));
  this[0xedb] = 0;
  *(xunknown1 *)(this + 0xede) = 1;
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x2e0))))((int4)(this));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x2e4))))((int4)(this),(int4)(_a1),(int4)((int4)a2));
  Oberon__AddAlpo((int4 *)A(0x66a810),this);
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x2e8))))((int4)(this));
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x1ac))))((int4)(this),(int4)(((int4)(false)&0xff)!=0));
  return;
}
#undef a1
#undef _a1

/* 4eb900 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern bool __thiscall XSound__XSoundInit(int4 *this, char *a1);
extern bool __thiscall Petz5Filmstrip__LoadFilmstrip(int4 *this, char *a1);
extern int4 __thiscall Petz5Filmstrip__ctor(int4 *this, int4 *a1);
#define pcRam005a7324 (*(code **)A(0x5a7324))
void __thiscall ToySprite__InitToyResources(int4 *this);
#define axStack_20c (*(xunknown1 (*) [256])(_stk+0))
#define acStack_10c (*(char (*) [256])(_stk+256))
#define xStack_c (*(xunknown4 *)(_stk+512))
#define xStack_8 (*(xunknown4 *)(_stk+516))
#define xStack_4 (*(xunknown4 *)(_stk+520))
void __thiscall ToySprite__InitToyResources(int4 *this)

{
  char _stk[524] __attribute__((aligned(4)));

  code *pcVar1;
  int4 *piVar2;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;





  
  xStack_c = *unaff_FS_OFFSET;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  piVar2 = (int4 *)this[1];
  if (piVar2 == (int4 *)0x0) {
    piVar2 = (int4 *)A(0x663324);
  }
  else {
    piVar2 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 4))))((int4)(piVar2));
  }
  ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7524)))((int4)(*piVar2),(int4)(0x3ea),(int4)((int4)axStack_20c),(int4)(0x100));
  pcVar1 = pcRam005a7324;
  ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)acStack_10c),(int4)(A(0x6453e0)),(int4)(A(0x640b2c)),(int4)((int4)axStack_20c),(int4)((int4)axStack_20c));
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
  Petz5Filmstrip__LoadFilmstrip(piVar2,acStack_10c);
  *(xunknown2 *)(this[0xf09] + 0x112) = 0;
  ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)acStack_10c),(int4)(A(0x640b18)),(int4)(A(0x640b2c)),(int4)((int4)axStack_20c),(int4)((int4)axStack_20c));
  piVar2 = (int4 *)sub_463ff0(0x150);
  xStack_4 = 1;
  if (piVar2 == (int4 *)0x0) {
    piVar2 = (int4 *)0x0;
  }
  else {
    piVar2 = (int4 *)Petz5Filmstrip__ctor(piVar2,(int4 *)this[1]);
  }
  xStack_4 = 0xffffffff;
  this[0xf18] = (int4)piVar2;
  Petz5Filmstrip__LoadFilmstrip(piVar2,acStack_10c);
  *(xunknown2 *)(this[0xf18] + 0x112) = 0;
  ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)acStack_10c),(int4)(A(0x6453cc)),(int4)(A(0x640b2c)),(int4)((int4)axStack_20c),(int4)((int4)axStack_20c));
  XSound__XSoundInit(this,acStack_10c);
  ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)acStack_10c),(int4)(A(0x6453b8)),(int4)(A(0x640b2c)),(int4)((int4)axStack_20c),(int4)((int4)axStack_20c));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(this[0xd93] + 8))))((int4)(this + 0xd93),(int4)((int4)acStack_10c),(int4)((int4)(this + 0xd94)));
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef pcRam005a7324
#undef axStack_20c
#undef acStack_10c
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4ebad0 */
extern void __thiscall AlpoSprite__RunClicksGrabbed(int4 *this, char *a1);
extern void __thiscall Petz5Filmstrip__Reset(int4 *this, bool a1);
extern void __thiscall Petz5Filmstrip__PushGroup_4351a0(int4 *this, char *a1);
void __thiscall ToySprite__RunClicksGrabbed(int4 *this, char *a1);
void __thiscall ToySprite__RunClicksGrabbed(int4 *this, char *a1)

{
  int4 iVar1;
  xunknown4 *pxVar2;
  xunknown4 *pxVar3;
  
  AlpoSprite__RunClicksGrabbed(this,a1);
  if ((*(char *)((int4)this + 0x3666) != '\0') && (this[0xf09] != 0)) {
    iVar1 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x18c))))((int4)(this),(int4)(5));
    if (iVar1 == -1) {
      Petz5Filmstrip__Reset((int4 *)this[0xf09],true);
      if (a1 == (char *)0x0) {
        a1 = (char *)A(0x64524c);
      }
      Petz5Filmstrip__PushGroup_4351a0((int4 *)this[0xf09],a1);
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x1f8))))((int4)(this));
    }
  }
  if (this[0xd95] != 0) {
    pxVar2 = (xunknown4 *)this[0xd94];
    pxVar3 = (xunknown4 *)A(0x647d28);
    for (iVar1 = 0x90; iVar1 != 0; iVar1 = iVar1 + -1) {
      *pxVar3 = *pxVar2;
      pxVar2 = pxVar2 + 1;
      pxVar3 = pxVar3 + 1;
    }
  }
  return;
}

/* 4ebb50 */
extern void __thiscall AlpoSprite__RunClicksDropped(int4 *this, char *a1, char *a2);
extern void __thiscall Petz5Filmstrip__Reset(int4 *this, bool a1);
extern void __thiscall Petz5Filmstrip__PushGroup_4351a0(int4 *this, char *a1);
void __thiscall ToySprite__RunClicksDropped(int4 *this, char *a1, char *a2);
void __thiscall ToySprite__RunClicksDropped(int4 *this, char *a1, char *a2)

{
  int4 iVar1;
  
  AlpoSprite__RunClicksDropped(this,a1,a2);
  if ((*(char *)((int4)this + 0x3666) != '\0') && (this[0xf09] != 0)) {
    iVar1 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x18c))))((int4)(this),(int4)(5));
    if (iVar1 == -1) {
      Petz5Filmstrip__Reset((int4 *)this[0xf09],false);
      if (a1 == (char *)0x0) {
        a1 = (char *)A(0x645400);
      }
      Petz5Filmstrip__PushGroup_4351a0((int4 *)this[0xf09],a1);
      if (a2 == (char *)0x0) {
        a2 = (char *)A(0x6453f4);
      }
      Petz5Filmstrip__PushGroup_4351a0((int4 *)this[0xf09],a2);
      return;
    }
  }
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x208))))((int4)(this));
  return;
}

/* 4ebbe0 */
extern int2 __thiscall Petz5Filmstrip__GetCommentIndex(int4 *this, char *a1);
void __thiscall ToySprite__MoveAwayFrameTo(int4 *this, int4 a1, int4 *a2, int4 *a3);
void __thiscall ToySprite__MoveAwayFrameTo(int4 *this, int4 a1, int4 *a2, int4 *a3)

{
  int4 iVar1;
  int2 iVar2;
  
  iVar1 = *this;
  iVar2 = Petz5Filmstrip__GetCommentIndex((int4 *)this[0xf18],(char *)A(0x646538));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(iVar1 + 0x2d0))))((int4)(this),(int4)(iVar2 + (int2)a1),(int4)(a2),(int4)(a3));
  return;
}

/* 4ebc20 */
extern int4 __thiscall Petz5Filmstrip__GetBounds(int4 *this, int4 *ret, int2 a1);
extern int4 __thiscall sub_42c510(int4 *this, int4 a1);
extern int4 __thiscall sub_42ae80(int4 *this, int4 a1, int4 a2);
void __thiscall ToySprite__MoreAwayFrameTo(int4 *this, int2 a1, int4 *a2, int4 *a3);
#define iStack_30 (*(int4 *)(_stk+0))
#define iStack_2c (*(int4 *)(_stk+4))
#define iStack_28 (*(int4 *)(_stk+8))
#define iStack_24 (*(int4 *)(_stk+12))
#define aiStack_20 (*(int4 (*) [4])(_stk+16))
#define iStack_10 (*(int4 *)(_stk+32))
#define iStack_c (*(int4 *)(_stk+36))
#define iStack_8 (*(int4 *)(_stk+40))
#define iStack_4 (*(int4 *)(_stk+44))
void __thiscall ToySprite__MoreAwayFrameTo(int4 *this, int2 a1, int4 *a2, int4 *a3)

{
  char _stk[48] __attribute__((aligned(4)));

  int4 iVar1;
  int4 *piVar2;
  int4 iVar3;
  int4 iVar4;









  
  piVar2 = (int4 *)Petz5Filmstrip__GetBounds((int4 *)this[0xf18],aiStack_20,a1);
  iStack_10 = *piVar2;
  iStack_8 = piVar2[2];
  iStack_c = piVar2[1];
  iStack_4 = piVar2[3];
  iVar3 = *a2;
  iStack_2c = (iStack_c + iStack_4) / 2;
  iVar4 = a2[2];
  iVar1 = a2[3];
  iStack_30 = (iStack_8 + iStack_10) / 2;
  iStack_24 = (a2[1] + iVar1) / 2;
  iStack_28 = (iVar4 + iVar3) / 2;
  iVar3 = sub_42ae80(&iStack_28,(int4)aiStack_20,(int4)&iStack_30);
  sub_42c510(&iStack_10,iVar3);
  iVar3 = *a3;
  iVar4 = (a3[1] - iStack_4) + a2[3];
  iStack_c = iStack_c + iVar4;
  iStack_4 = iStack_4 + iVar4;
  iVar4 = a2[2];
  iStack_10 = iStack_10 + iVar3;
  iStack_8 = iStack_8 + iVar3;
  if (iVar4 < iStack_8) {
    iVar4 = iVar4 - iStack_8;
    iStack_10 = iStack_10 + iVar4;
    iStack_8 = iStack_8 + iVar4;
  }
  if (iStack_10 < *a2) {
    iVar3 = *a2 - iStack_10;
    iStack_10 = iStack_10 + iVar3;
    iStack_8 = iStack_8 + iVar3;
  }
  *(int2 *)(this[0xf18] + 0x112) = a1;
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2c))))((int4)(this),(int4)(&iStack_10));
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x1ac))))((int4)(this),(int4)(((int4)(false)&0xff)!=0));
  return;
}
#undef iStack_30
#undef iStack_2c
#undef iStack_28
#undef iStack_24
#undef aiStack_20
#undef iStack_10
#undef iStack_c
#undef iStack_8
#undef iStack_4

/* 4ebd50 */
extern void __thiscall Petz5Filmstrip__DrawFilmstripImage(int4 *this, int2 a1, int4 *a2, int4 *a3, int4 *a4, int4 a5);
void __thiscall ToySprite__DrawAwayFrameTo(int4 *this, int4 *a1);
#define iStack_10 (*(int4 *)(_stk+0))
#define iStack_c (*(int4 *)(_stk+4))
#define iStack_8 (*(int4 *)(_stk+8))
#define iStack_4 (*(int4 *)(_stk+12))
void __thiscall ToySprite__DrawAwayFrameTo(int4 *this, int4 *a1)

{
  char _stk[16] __attribute__((aligned(4)));

  int4 *this_00;
  int4 *piVar1;




  
  piVar1 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x28))))((int4)(this));
  iStack_10 = *piVar1;
  iStack_c = piVar1[1];
  iStack_8 = piVar1[2];
  this_00 = (int4 *)this[0xf18];
  iStack_4 = piVar1[3];
  Petz5Filmstrip__DrawFilmstripImage
            (this_00,*(int2 *)((int4)this_00 + 0x112),a1,&iStack_10,&iStack_10,0xfd);
  return;
}
#undef iStack_10
#undef iStack_c
#undef iStack_8
#undef iStack_4

/* 4ebdb0 */
extern void __thiscall AlpoSprite__AddInHostExtraCode(int4 *this, int4 *a1);
void __thiscall ToySprite__AddInHostExtraCode(int4 *this, int4 *a1);
void __thiscall ToySprite__AddInHostExtraCode(int4 *this, int4 *a1)

{
  int4 iVar1;
  
  AlpoSprite__AddInHostExtraCode(this,a1);
  if ((this[0xf09] != 0) && (*(char *)((int4)this + 0x3666) != '\0')) {
    iVar1 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x18c))))((int4)(this),(int4)(4));
    if (iVar1 == -1) {
      iVar1 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x18c))))((int4)(this),(int4)(5));
      if ((iVar1 == -1) && (a1[0x43] != 3)) {
        ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x1f8))))((int4)(this));
      }
    }
  }
  return;
}

/* 4ebe10 */
extern void __thiscall AlpoSprite__RemInHostExtraCode(int4 *this, int4 *a1, char *a2, char *a3);
extern void __thiscall Petz5Filmstrip__Reset(int4 *this, bool a1);
extern void __thiscall Petz5Filmstrip__PushGroup_4351a0(int4 *this, char *a1);
extern int4 __cdecl Get_g_CursorSprite(void);
void __thiscall ToySprite__RemInHostExtraCode(int4 *this, int4 *a1, char *a2, char *a3);
void __thiscall ToySprite__RemInHostExtraCode(int4 *this, int4 *a1, char *a2, char *a3)

{
  int4 iVar1;
  int4 iVar2;
  
  AlpoSprite__RemInHostExtraCode(this,a1,a2,a3);
  if ((((this[0xf09] != 0) && (*(char *)((int4)this + 0x3666) != '\0')) &&
      (iVar1 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x18c))))((int4)(this),(int4)(4)), iVar1 == -1)) &&
     (iVar1 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x18c))))((int4)(this),(int4)(5)), iVar1 == -1)) {
    iVar1 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x21c))))((int4)(this));
    if (iVar1 != 0) {
      iVar1 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x21c))))((int4)(this));
      iVar2 = Get_g_CursorSprite();
      if ((iVar1 == iVar2) || (this[0xcc8] != 0)) {
        Petz5Filmstrip__Reset((int4 *)this[0xf09],false);
        if (a2 == (char *)0x0) {
          a2 = (char *)A(0x64524c);
        }
        Petz5Filmstrip__PushGroup_4351a0((int4 *)this[0xf09],a2);
        iVar1 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x21c))))((int4)(this));
        iVar2 = Get_g_CursorSprite();
        if (iVar1 == iVar2) {
          ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x1a0))))((int4)(this));
          return;
        }
        return;
      }
    }
    Petz5Filmstrip__Reset((int4 *)this[0xf09],false);
    if (a3 == (char *)0x0) {
      a3 = (char *)A(0x6453f4);
    }
    Petz5Filmstrip__PushGroup_4351a0((int4 *)this[0xf09],a3);
  }
  return;
}
