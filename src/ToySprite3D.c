#include "petz.h"

/* 4ebf50 */
extern int4 __thiscall AlpoSprite__ctor(int4 *this, int4 x0);
int4 __thiscall ToySprite3D__ctor(int4 *this, int4 x0);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall ToySprite3D__ctor(int4 *this, int4 x0)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  if (x0 != 0) {
    piVar1 = this + 0xf2a;
    this[0x4c] = A(0x5bc504);
    this[0xd0d] = A(0x5bc4fc);
    this[0xf2c] = (int4)piVar1;
    this[0xf2b] = (int4)piVar1;
    *piVar1 = A(0x5a76d0);
    xStack_4 = 0;
  }
  AlpoSprite__ctor(this,0);
  *this = A(0x5ab954);
  this[0xd0c] = A(0x5ab920);
  this[0xd93] = A(0x5ab910);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5ab900);
  this[0xf18] = 0;
  *this = A(0x5bc1c8);
  this[0xd0c] = A(0x5bc194);
  this[0xd93] = A(0x5bc184);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5bc174);
  this[0xf1a] = -1;
  this[0xf1b] = -1;
  *(xunknown1 *)(this + 0xf1c) = 0;
  this[0xf1d] = 1000;
  this[0xf1e] = 0xc;
  this[0xf21] = 0;
  this[0xf24] = 0x40;
  this[0xf1f] = 0;
  this[0xf22] = 0;
  this[0xf25] = 0;
  this[0xf20] = 0;
  this[0xf23] = -0x40;
  this[0xf26] = 0;
  this[0xf27] = 0;
  this[0xf28] = 0;
  this[0xf29] = 1;
  *unaff_FS_OFFSET = xStack_c;
  return (int4)this;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4ec0e0 */
extern void __thiscall AlpoSprite__dtor(int4 *this);
void __thiscall ToySprite3D__dtor(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
void __thiscall ToySprite3D__dtor(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  *this = A(0x5bc1c8);
  this[0xd0c] = A(0x5bc194);
  this[0xd93] = A(0x5bc184);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5bc174);
  piVar1 = (int4 *)this[0xf27];
  xStack_4 = 0;
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[0xf27] = 0;
  }
  *this = A(0x5ab954);
  this[0xd0c] = A(0x5ab920);
  this[0xd93] = A(0x5ab910);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5ab900);
  piVar1 = (int4 *)this[0xf18];
  xStack_4 = 1;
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

/* 4ec1c0 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern bool __thiscall XSound__XSoundInit(int4 *this, char *a1);
extern bool __thiscall Petz5Filmstrip__LoadFilmstrip(int4 *this, char *a1);
extern int4 __thiscall Petz5Filmstrip__ctor(int4 *this, int4 *a1);
#define pcRam005a7324 (*(code **)A(0x5a7324))
void __thiscall ToySprite3D__InitToyResources(int4 *this);
#define axStack_20c (*(xunknown1 (*) [256])(_stk+0))
#define acStack_10c (*(char (*) [256])(_stk+256))
#define xStack_c (*(xunknown4 *)(_stk+512))
#define xStack_8 (*(xunknown4 *)(_stk+516))
#define xStack_4 (*(xunknown4 *)(_stk+520))
void __thiscall ToySprite3D__InitToyResources(int4 *this)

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
  ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)acStack_10c),(int4)(A(0x640b18)),(int4)(A(0x640b2c)),(int4)((int4)axStack_20c),(int4)((int4)axStack_20c));
  piVar2 = (int4 *)sub_463ff0(0x150);
  xStack_4 = 0;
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

/* 4ed290 */
extern int4 __thiscall XBallz__GetBallOffset(int4 *this, int4 *a1, int4 *a2, int4 *a3, int4 a4);
extern int4 __cdecl Get_ShlGlobals(void);
void __thiscall ToySprite3D__PutToyInHand(int4 *this);
#define iStack_18 (*(int4 *)(_stk+0))
#define iStack_14 (*(int4 *)(_stk+4))
#define iStack_10 (*(int4 *)(_stk+8))
#define iStack_c (*(int4 *)(_stk+12))
#define iStack_8 (*(int4 *)(_stk+16))
#define iStack_4 (*(int4 *)(_stk+20))
void __thiscall ToySprite3D__PutToyInHand(int4 *this)

{
  char _stk[24] __attribute__((aligned(4)));

  int4 *a3;
  int4 *piVar1;
  int4 iVar2;
  int4 iVar3;






  
  iVar2 = this[0xf1b];
  piVar1 = (int4 *)this[0xc20];
  a3 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x28))))((int4)(this));
  XBallz__GetBallOffset(piVar1,&iStack_18,this + 0xc6e,a3,iVar2);
  piVar1 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x28))))((int4)(this));
  iStack_10 = *piVar1;
  iStack_8 = piVar1[2];
  iStack_c = piVar1[1];
  iStack_4 = piVar1[3];
  iVar2 = Get_ShlGlobals();
  iVar3 = *(int4 *)(iVar2 + 0x2f8) - iStack_18;
  iStack_10 = iStack_10 + iVar3;
  iVar2 = *(int4 *)(iVar2 + 0x2fc) - iStack_14;
  iStack_c = iStack_c + iVar2;
  iStack_8 = iStack_8 + iVar3;
  iStack_4 = iStack_4 + iVar2;
  iVar2 = *this;
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar2 + 0x2c))))((int4)(this),(int4)(&iStack_10));
  return;
}
#undef iStack_18
#undef iStack_14
#undef iStack_10
#undef iStack_c
#undef iStack_8
#undef iStack_4

/* 4ed340 */
extern int4 __thiscall XBallz__GetBallOffset(int4 *this, int4 *a1, int4 *a2, int4 *a3, int4 a4);
extern int4 __cdecl Get_ShlGlobals(void);
extern void __thiscall Fudger__SetAimTarget(int4 *this, int4 a1);
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam0066ad58 (*(float8 *)A(0x66ad58))
#define fRam005a9578 (*(float8 *)A(0x5a9578))
#define fRam005a9570 (*(float8 *)A(0x5a9570))
void __thiscall ToySprite3D__AlignHeldToyToPet(int4 *this, int4 *a1);
#define iStack_14 (*(int4 *)(_stk+0))
#define iStack_10 (*(int4 *)(_stk+4))
#define iStack_c (*(int4 *)(_stk+8))
#define iStack_8 (*(int4 *)(_stk+12))
#define iStack_4 (*(int4 *)(_stk+16))
void __thiscall ToySprite3D__AlignHeldToyToPet(int4 *this, int4 *a1)

{
  char _stk[20] __attribute__((aligned(4)));

  int4 *this_00;
  int4 iVar1;
  int4 iVar2;
  int4 *a3;
  float10 fVar3;





  
  this_00 = (int4 *)a1[0xc20];
  iVar2 = *a1;
  iVar1 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x314))))((int4)(this));
  iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar2 + 0xe8))))((int4)(a1),(int4)(iVar1));
  a3 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a1 + 0x28))))((int4)(a1));
  XBallz__GetBallOffset(this_00,&iStack_14,a1 + 0xc6e,a3,iVar2);
  iVar2 = Get_ShlGlobals();
  iVar1 = iStack_14 - *(int4 *)(iVar2 + 0x2f8);
  iStack_c = iVar1;
  iVar2 = Get_ShlGlobals();
  iStack_8 = *(int4 *)(iVar2 + 0x2fc) - iStack_10;
  iVar2 = this[0xc7e];
  iStack_4 = *(int4 *)(iVar2 * 4 + A(0x669474)) / 5;
  iVar2 = (int4)SQRT((float10)(iStack_4 * iStack_4 + iStack_8 * iStack_8));
  if (((iVar2 != 0) || (iVar1 != 0)) && ((iStack_4 != 0 || (iStack_8 != 0)))) {
    if ((iVar1 != 0) || (iVar1 = 0, iVar2 != 0)) {
      fVar3 = F8(fpatan((float10)iVar2,(float10)iStack_c));
      fVar3 = (fVar3 * (float10)fRam005a7678) / (float10)fRam0066ad58;
      if (fVar3 <= (float10)fRam005a9578) {
        if ((float10)fRam005a9578 <= fVar3) {
          iVar1 = 0;
        }
        else {
          iVar1 = (int4)fVar3;
          if ((float10)fRam005a9570 <= (float10)iVar1 - fVar3) {
            iVar1 = iVar1 + -1;
          }
        }
      }
      else {
        iVar1 = (int4)fVar3;
        if ((float10)fRam005a9570 <= fVar3 - (float10)iVar1) {
          iVar1 = iVar1 + 1;
        }
      }
    }
    if ((iStack_8 != 0) || (iVar2 = 0, iStack_4 != 0)) {
      fVar3 = F8(fpatan((float10)iStack_4,(float10)iStack_8));
      fVar3 = (fVar3 * (float10)fRam005a7678) / (float10)fRam0066ad58;
      if (fVar3 <= (float10)fRam005a9578) {
        if ((float10)fRam005a9578 <= fVar3) {
          iVar2 = 0;
        }
        else {
          iVar2 = (int4)fVar3;
          if ((float10)fRam005a9570 <= (float10)iVar2 - fVar3) {
            iVar2 = iVar2 + -1;
          }
        }
      }
      else {
        iVar2 = (int4)fVar3;
        if ((float10)fRam005a9570 <= fVar3 - (float10)iVar2) {
          iVar2 = iVar2 + 1;
        }
      }
    }
    Fudger__SetAimTarget(this + 0xa6,iVar1 + -0x40);
    Fudger__SetAimTarget(this + 0xd4,iVar2);
  }
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x2fc))))((int4)(this));
  return;
}
#undef fRam005a7678
#undef fRam0066ad58
#undef fRam005a9578
#undef fRam005a9570
#undef iStack_14
#undef iStack_10
#undef iStack_c
#undef iStack_8
#undef iStack_4

/* 4ed570 */
extern int4 __thiscall XBallz__GetBallOffset(int4 *this, int4 *a1, int4 *a2, int4 *a3, int4 a4);
int4 __thiscall ToySprite3D__GetToyDistFromPetMouth(int4 *this, int4 *a1);
#define iStack_10 (*(int4 *)(_stk+0))
#define iStack_c (*(int4 *)(_stk+4))
#define iStack_8 (*(int4 *)(_stk+8))
#define iStack_4 (*(int4 *)(_stk+12))
int4 __thiscall ToySprite3D__GetToyDistFromPetMouth(int4 *this, int4 *a1)

{
  char _stk[16] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 *piVar2;
  int4 iVar3;
  int4 iVar4;




  
  iVar4 = this[0xf1a];
  piVar1 = (int4 *)this[0xc20];
  piVar2 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x28))))((int4)(this));
  XBallz__GetBallOffset(piVar1,&iStack_8,this + 0xc6e,piVar2,iVar4);
  piVar1 = (int4 *)a1[0xc20];
  iVar4 = *a1;
  iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x314))))((int4)(this));
  iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar4 + 0xe8))))((int4)(a1),(int4)(iVar3));
  piVar2 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a1 + 0x28))))((int4)(a1));
  XBallz__GetBallOffset(piVar1,&iStack_10,a1 + 0xc6e,piVar2,iVar4);
  return (int4)SQRT((float10)(iStack_10 - iStack_8) * (float10)(iStack_10 - iStack_8) +
                    (float10)(iStack_c - iStack_4) * (float10)(iStack_c - iStack_4));
}
#undef iStack_10
#undef iStack_c
#undef iStack_8
#undef iStack_4

/* 4ed620 */
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __thiscall XBallz__GetBallOffset(int4 *this, int4 *a1, int4 *a2, int4 *a3, int4 a4);
int4 __thiscall ToySprite3D__GetHandDistFromPetMouth(int4 *this, int4 *a1);
#define iStack_8 (*(int4 *)(_stk+0))
#define iStack_4 (*(int4 *)(_stk+4))
int4 __thiscall ToySprite3D__GetHandDistFromPetMouth(int4 *this, int4 *a1)

{
  char _stk[8] __attribute__((aligned(4)));

  int4 iVar1;
  int4 *this_00;
  int4 iVar2;
  int4 iVar3;
  int4 iVar4;
  int4 *a3;
  float10 fVar5;
  float10 fVar6;


  
  iVar2 = Get_ShlGlobals();
  iVar1 = *(int4 *)(iVar2 + 0x2f8);
  iVar2 = *(int4 *)(iVar2 + 0x2fc);
  this_00 = (int4 *)a1[0xc20];
  iVar4 = *a1;
  iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x314))))((int4)(this));
  iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar4 + 0xe8))))((int4)(a1),(int4)(iVar3));
  a3 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a1 + 0x28))))((int4)(a1));
  XBallz__GetBallOffset(this_00,&iStack_8,a1 + 0xc6e,a3,iVar4);
  fVar5 = (float10)(iStack_8 - iVar1);
  fVar6 = (float10)(iStack_4 - iVar2);
  return (int4)SQRT(fVar5 * fVar5 + fVar6 * fVar6);
}
#undef iStack_8
#undef iStack_4

/* 4ed6c0 */
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __thiscall XBallz__GetBallOffset(int4 *this, int4 *a1, int4 *a2, int4 *a3, int4 a4);
int4 __thiscall ToySprite3D__GetHandDistFromHandBall(int4 *this);
#define iStack_8 (*(int4 *)(_stk+0))
#define iStack_4 (*(int4 *)(_stk+4))
int4 __thiscall ToySprite3D__GetHandDistFromHandBall(int4 *this)

{
  char _stk[8] __attribute__((aligned(4)));

  int4 iVar1;
  int4 *this_00;
  int4 iVar2;
  int4 *a3;
  float10 fVar3;
  float10 fVar4;
  int4 a4;


  
  iVar2 = Get_ShlGlobals();
  iVar1 = *(int4 *)(iVar2 + 0x2f8);
  this_00 = (int4 *)this[0xc20];
  iVar2 = *(int4 *)(iVar2 + 0x2fc);
  a4 = this[0xf1b];
  a3 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x28))))((int4)(this));
  XBallz__GetBallOffset(this_00,&iStack_8,this + 0xc6e,a3,a4);
  fVar3 = (float10)(iStack_8 - iVar1);
  fVar4 = (float10)(iStack_4 - iVar2);
  return (int4)SQRT(fVar3 * fVar3 + fVar4 * fVar4);
}
#undef iStack_8
#undef iStack_4

/* 4ed740 */
extern void __thiscall Fudger__SetAimTarget(int4 *this, int4 a1);
extern int4 __cdecl sub_45b320(float8 a1);
extern int4 __thiscall BallState__op(int4 *this, int4 *a1);
extern int4 __thiscall XBallz__GetBallPoint(int4 *this, int4 *ret, int4 *a1, int4 *a2, int4 a3);
extern int4 __thiscall XBallz__GetCartesianCoordinates(int4 *this, int4 *a1);
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam0066ad58 (*(float8 *)A(0x66ad58))
#define fRam005a9578 (*(float8 *)A(0x5a9578))
#define fRam005a9570 (*(float8 *)A(0x5a9570))
void __thiscall ToySprite3D__AlignToPoints(int4 *this, int4 *a1, int4 *a2, int4 *a3, int4 *a4);
#define cStack_38 (*(char *)(_stk+0))
#define cStack_37 (*(char *)(_stk+1))
#define cStack_36 (*(char *)(_stk+2))
#define cStack_35 (*(char *)(_stk+3))
#define iStack_34 (*(int4 *)(_stk+4))
#define iStack_30 (*(int4 *)(_stk+8))
#define iStack_2c (*(int4 *)(_stk+12))
#define iStack_24 (*(int4 *)(_stk+20))
#define aiStack_20 (*(int4 (*) [2])(_stk+24))
#define aiStack_18 (*(int4 (*) [2])(_stk+32))
#define iStack_10 (*(int4 *)(_stk+40))
#define iStack_c (*(int4 *)(_stk+44))
#define iStack_8 (*(int4 *)(_stk+48))
#define iStack_4 (*(int4 *)(_stk+52))
void __thiscall ToySprite3D__AlignToPoints(int4 *this, int4 *a1, int4 *a2, int4 *a3, int4 *a4)

{
  char _stk[56] __attribute__((aligned(4)));

  int4 *a1_00;
  float8 fVar1;
  int4 iVar2;
  int4 *piVar3;
  int4 iVar4;
  int4 iVar5;
  float10 fVar6;














  
  cStack_37 = '\0';
  iStack_34 = this[0xf1a];
  iStack_30 = this[0xf1b];
  iVar2 = this[0xf21];
  iVar4 = this[0xf1e];
  iStack_2c = this[0xf24];
  cStack_38 = '\0';
  cStack_35 = ((char)0x01);
  cStack_36 = '\0';
  iStack_24 = this[0xf1d];
  if (a4 != (int4 *)0x0) {
    cStack_37 = *(char *)((int4)a4 + 1);
    cStack_38 = (char)*a4;
    if (-1 < a4[1]) {
      iStack_34 = a4[1];
    }
    if (-1 < a4[2]) {
      iStack_30 = a4[2];
    }
    cStack_35 = (char)a4[3];
    cStack_36 = *(char *)((int4)a4 + 0xd);
    if (a4[4] != -0x81) {
      iVar2 = a4[4];
    }
    if (a4[5] != -0x81) {
      iStack_2c = a4[5];
    }
    if (a4[6] != -0x81) {
      iVar4 = a4[6];
    }
    if (-1 < a4[7]) {
      iStack_24 = a4[7];
    }
  }
  if ((*a2 == *a3) && (a2[1] == a3[1])) {
    return;
  }
  *(xunknown1 *)(this + 0x787) = 0;
  *(xunknown1 *)(this + 0x7b5) = 0;
  *(xunknown1 *)(this + 0x7e3) = 0;
  Fudger__SetAimTarget(this + 0x77a,iVar2);
  Fudger__SetAimTarget(this + 0x7a8,iStack_2c);
  Fudger__SetAimTarget(this + 0x7d6,iVar4);
  this[0xc72] = 0;
  if ((a3[1] - a2[1] != 0) || (iVar2 = 0, *a3 - *a2 != 0)) {
    fVar6 = F8(fpatan((float10)(*a3 - *a2),(float10)(a3[1] - a2[1])));
    iVar2 = sub_45b320((float8)((fVar6 * (float10)fRam005a7678) / (float10)fRam0066ad58));
  }
  this[0xc80] = iVar2;
  a1_00 = this + 0xc6e;
  iStack_2c = 2;
  do {
    XBallz__GetCartesianCoordinates((int4 *)this[0xc20],a1_00);
    iStack_10 = this[0xcaf];
    iStack_8 = this[0xcb1];
    iStack_c = this[0xcb0];
    iStack_4 = this[0xcb2];
    piVar3 = (int4 *)XBallz__GetBallPoint((int4 *)this[0xc20],aiStack_20,a1_00,&iStack_10,iStack_34)
    ;
    iVar2 = *piVar3;
    iVar4 = piVar3[1];
    piVar3 = (int4 *)XBallz__GetBallPoint((int4 *)this[0xc20],aiStack_18,a1_00,&iStack_10,iStack_30)
    ;
    if ((cStack_38 != '\0') || (cStack_37 != '\0')) {
      fVar1 = SQRT((float8)((iVar4 - piVar3[1]) * (iVar4 - piVar3[1]) +
                           (iVar2 - *piVar3) * (iVar2 - *piVar3)));
      if (fVar1 <= fRam005a9578) {
        if (fRam005a9578 <= fVar1) {
          iVar2 = 0;
        }
        else {
          iVar2 = (int4)fVar1;
          if (fRam005a9570 <= (float8)iVar2 - fVar1) {
            iVar2 = iVar2 + -1;
          }
        }
      }
      else {
        iVar2 = (int4)fVar1;
        if (fRam005a9570 <= fVar1 - (float8)iVar2) {
          iVar2 = iVar2 + 1;
        }
      }
      iVar4 = sub_45b320(SQRT((float8)((a2[1] - a3[1]) * (a2[1] - a3[1]) + (*a2 - *a3) * (*a2 - *a3)
                                      )));
      if (iStack_24 < iVar4) {
        iVar4 = iStack_24;
      }
      if (iVar2 != 0) {
        iVar2 = ((this[0xc73] + this[0xc72]) * iVar4) / iVar2 - this[0xc73];
        this[0xc72] = iVar2;
        if ((cStack_38 == '\0') && (0 < iVar2)) {
          this[0xc72] = 0;
        }
        if ((cStack_37 == '\0') && (this[0xc72] < 0)) {
          this[0xc72] = 0;
        }
      }
    }
    iStack_2c = iStack_2c + -1;
  } while (iStack_2c != 0);
  XBallz__GetCartesianCoordinates((int4 *)this[0xc20],a1_00);
  iStack_10 = this[0xcaf];
  iStack_8 = this[0xcb1];
  iStack_c = this[0xcb0];
  iStack_4 = this[0xcb2];
  piVar3 = (int4 *)XBallz__GetBallPoint((int4 *)this[0xc20],aiStack_18,a1_00,&iStack_10,iStack_34);
  iVar2 = *piVar3;
  iVar4 = piVar3[1];
  piVar3 = (int4 *)XBallz__GetBallPoint((int4 *)this[0xc20],aiStack_18,a1_00,&iStack_10,iStack_30);
  if (cStack_35 == '\0') {
    if (cStack_36 == '\0') {
      iVar5 = ((*a3 - *piVar3) + (*a2 - iVar2)) / 2;
      iVar2 = ((a2[1] - iVar4) + (a3[1] - piVar3[1])) / 2;
      iStack_10 = iStack_10 + iVar5;
      iStack_8 = iStack_8 + iVar5;
      iStack_c = iStack_c + iVar2;
      iStack_4 = iStack_4 + iVar2;
      goto code_r0x004edb94;
    }
    iVar2 = *a3 - *piVar3;
    iVar4 = a3[1] - piVar3[1];
  }
  else {
    if (cStack_36 != '\0') goto code_r0x004edb94;
    iVar2 = *a2 - iVar2;
    iVar4 = a2[1] - iVar4;
  }
  iStack_10 = iStack_10 + iVar2;
  iStack_8 = iStack_8 + iVar2;
  iStack_c = iStack_c + iVar4;
  iStack_4 = iStack_4 + iVar4;
code_r0x004edb94:
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2c))))((int4)(this),(int4)(&iStack_10));
  BallState__op(this + 0xc21,a1_00);
  return;
}
#undef fRam005a7678
#undef fRam0066ad58
#undef fRam005a9578
#undef fRam005a9570
#undef cStack_38
#undef cStack_37
#undef cStack_36
#undef cStack_35
#undef iStack_34
#undef iStack_30
#undef iStack_2c
#undef iStack_24
#undef aiStack_20
#undef aiStack_18
#undef iStack_10
#undef iStack_c
#undef iStack_8
#undef iStack_4

/* 4edbc0 */
int4 __thiscall ToySprite3D__GetSnapToUBall(int4 *this);
int4 __thiscall ToySprite3D__GetSnapToUBall(int4 *this)

{
  int4 iVar1;
  
  iVar1 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x18c))))((int4)(this),(int4)(2));
  return (-(uint4)(iVar1 != 0x12) & 0xfffffff0) + 0x13;
}

/* 4edbe0 */
extern int4 __cdecl Get_g_Case(int4 *ret);
extern void __thiscall ToySprite__RemInHostExtraCode(int4 *this, int4 *a1, char *a2, char *a3);
extern int4 __thiscall ScriptSprite__PopScriptOnHoldPoint(int4 *this);
#define iRam0066ab98 (*(int4 *)A(0x66ab98))
void __thiscall ToySprite3D__RemInHostExtraCode(int4 *this, int4 *a1, char *a2, char *a3);
#define iStack_10 (*(int4 *)(_stk+0))
#define piStack_c (*(int4 **)(_stk+4))
#define iStack_8 (*(int4 *)(_stk+8))
void __thiscall ToySprite3D__RemInHostExtraCode(int4 *this, int4 *a1, char *a2, char *a3)

{
  char _stk[16] __attribute__((aligned(4)));

  bool bVar1;
  int4 iVar2;
  int4 *piVar3;
  int4 iVar4;
  int4 iVar5;
  int4 iVar6;
  xunknown1 xVar7;



  
  iVar2 = Get_g_Case(&iStack_10);
  if (*(int4 *)(iVar2 + 0xc) == 0) {
    piVar3 = (int4 *)0x0;
  }
  else {
    piVar3 = (int4 *)(*(int4 *)(iVar2 + 0xc) + 0x3430);
  }
  if (a1 != piVar3) {
    if (iRam0066ab98 == 0) {
      piVar3 = (int4 *)0x0;
    }
    else {
      piVar3 = (int4 *)(iRam0066ab98 + 0x3430);
    }
    if (a1 != piVar3) {
      bVar1 = false;
      goto code_r0x004edc28;
    }
  }
  bVar1 = true;
code_r0x004edc28:
  if (piStack_c != &iStack_10) {
    piStack_c[2] = iStack_8;
    *(int4 **)(iStack_8 + 4) = piStack_c;
  }
  if (bVar1) {
    iVar2 = *this;
    xVar7 = 1;
    iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar2 + 0x324))))((int4)(this));
    iVar5 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 800))))((int4)(this));
    iVar6 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x31c))))((int4)(this));
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(iVar2 + 0x110))))((int4)(this),(int4)(iVar6),(int4)(iVar5),(int4)(iVar4),(int4)(((int4)((bool)xVar7)&0xff)!=0));
    ScriptSprite__PopScriptOnHoldPoint(this);
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x1ac))))((int4)(this),(int4)(((int4)(false)&0xff)!=0));
  }
  ToySprite__RemInHostExtraCode(this,a1,a2,a3);
  return;
}
#undef iRam0066ab98
#undef iStack_10
#undef piStack_c
#undef iStack_8

/* 4edcb0 */
extern void __thiscall Fudger__SetDriftTarget(int4 *this, int4 a1);
#define pcRam005a73a8 (*(code **)A(0x5a73a8))
void __thiscall ToySprite3D__Toss(int4 *this);
void __thiscall ToySprite3D__Toss(int4 *this)

{
  code *pcVar1;
  int4 iVar2;
  int4 iVar3;
  uint4 uVar4;
  uint4 uVar5;
  
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 400))))((int4)(this),(int4)(10),(int4)(3));
  pcVar1 = pcRam005a73a8;
  iVar2 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
  iVar3 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
  uVar4 = iVar3 >> 2 & 0x8000000f;
  if ((int4)uVar4 < 0) {
    uVar4 = (uVar4 - 1 | 0xfffffff0) + 1;
  }
  uVar5 = iVar2 >> 2 & 0x80000001;
  if ((int4)uVar5 < 0) {
    uVar5 = (uVar5 - 1 | 0xfffffffe) + 1;
  }
  Fudger__SetDriftTarget(this + 0xa6,(uVar4 + 0x10) * ((-(uint4)(uVar5 != 0) & 2) - 1));
  return;
}
#undef pcRam005a73a8

/* 4edd10 */
extern void __thiscall Fudger__SetAimTarget(int4 *this, int4 a1);
#define a1 (*(bool*)&a1_w)
#define _a1 a1_w
void __thiscall ToySprite3D__Rest(int4 *this, uint4 a1_w)

{
  int4 iVar1;
  bool bVar2;
  int4 iVar3;
  unkbyte3 extraout_EAX=0;
  int4 iVar4;
  int4 iVar5;
  unkbyte3 in_stack_00000005=0;
  xunknown1 xVar6;
  
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 400))))((int4)(this),(int4)(10),(int4)(0x28));
  iVar1 = *this;
  xVar6 = 0;
  iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar1 + 0x330))))((int4)(this),(int4)(((int4)(a1)&0xff)!=0));
  bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x32c))))((int4)(this),(int4)(_a1))&0xff)!=0);
  iVar4 = CONCAT31(extraout_EAX,bVar2);
  iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x328))))((int4)(this),(int4)((int4)_a1));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(iVar1 + 0x110))))((int4)(this),(int4)(iVar5),(int4)(iVar4),(int4)(iVar3),(int4)(((int4)((bool)xVar6)&0xff)!=0));
  Fudger__SetAimTarget(this + 0x7d6,0);
  Fudger__SetAimTarget(this + 0x77a,0);
  Fudger__SetAimTarget(this + 0x7a8,0);
  return;
}
#undef a1
#undef _a1

/* 4ec320 */
extern int4 __thiscall Linez__ctor(int4 *this, int4 *a1);
extern void __thiscall Fudger__SetLowerLim(int4 *this, int4 a1);
extern int4 __thiscall ScriptSprite__PopScript(int4 *this);
extern int4 __cdecl sub_463ff0(int4 a1);
extern void __thiscall ScriptSprite__LoadScripts(int4 *this, char *a1, char *a2, uint1 *a3, int4 a4);
extern void __thiscall ScriptSprite__InitScriptSprite_47c9f0(int4 *this, char *a1, int4 *a2, char *a3, int4 a4, int4 a5);
extern void __thiscall Linez__LoadLinezFile(int4 *this, char *a1, int4 *a2, uint4 a3);
extern void __thiscall XBrain__SetCenteringRate(int4 *this, int4 a1);
extern int4 __thiscall BallState__op(int4 *this, int4 *a1);
#define pcRam005a7324 (*(code **)A(0x5a7324))
#define xRam00658824 (*(char *)A(0x658824))
void __thiscall ToySprite3D__InitToyLnzAndScp(int4 *this, char *a1, uint4 a2, char *a3);
#define cStack_30c (*(char *)(_stk+0))
#define xStack_30b (*(xunknown4 *)(_stk+1))
#define cStack_20c (*(char *)(_stk+256))
#define xStack_20b (*(xunknown4 *)(_stk+257))
#define cStack_10c (*(char *)(_stk+512))
#define xStack_10b (*(xunknown4 *)(_stk+513))
#define xStack_c (*(xunknown4 *)(_stk+768))
#define xStack_8 (*(xunknown4 *)(_stk+772))
#define xStack_4 (*(xunknown4 *)(_stk+776))
void __thiscall ToySprite3D__InitToyLnzAndScp(int4 *this, char *a1, uint4 a2, char *a3)

{
  char _stk[780] __attribute__((aligned(4)));

  code *pcVar1;
  bool bVar2;
  char *pcVar3;
  int4 *piVar4;
  int4 iVar5;
  unkbyte3 extraout_EAX=0;
  int4 iVar6;
  int4 iVar7;
  int4 iVar8;
  xunknown4 *pxVar9;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  xunknown1 xVar10;









  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  cStack_30c = xRam00658824;
  pxVar9 = &xStack_30b;
  for (iVar8 = 0x3f; iVar8 != 0; iVar8 = iVar8 + -1) {
    *pxVar9 = 0;
    pxVar9 = pxVar9 + 1;
  }
  *(xunknown2 *)pxVar9 = 0;
  *(xunknown1 *)((int4)pxVar9 + 2) = 0;
  cStack_20c = xRam00658824;
  pxVar9 = &xStack_20b;
  for (iVar8 = 0x3f; iVar8 != 0; iVar8 = iVar8 + -1) {
    *pxVar9 = 0;
    pxVar9 = pxVar9 + 1;
  }
  *(xunknown2 *)pxVar9 = 0;
  *(xunknown1 *)((int4)pxVar9 + 2) = 0;
  cStack_10c = xRam00658824;
  pxVar9 = &xStack_10b;
  for (iVar8 = 0x3f; iVar8 != 0; iVar8 = iVar8 + -1) {
    *pxVar9 = 0;
    pxVar9 = pxVar9 + 1;
  }
  *(xunknown2 *)pxVar9 = 0;
  *(xunknown1 *)((int4)pxVar9 + 2) = 0;
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 400))))((int4)(this),(int4)(5),(int4)(100));
  pcVar1 = pcRam005a7324;
  pcVar3 = a3;
  if (a3 == (char *)0x0) {
    pcVar3 = a1;
  }
  ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)&cStack_30c),(int4)(A(0x64b0fc)),(int4)((int4)pcVar3),(int4)((int4)a1));
  pcVar3 = a3;
  if (a3 == (char *)0x0) {
    pcVar3 = a1;
  }
  ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)&cStack_20c),(int4)(A(0x64b0ec)),(int4)((int4)pcVar3));
  if (a3 == (char *)0x0) {
    a3 = a1;
  }
  ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)&cStack_10c),(int4)(A(0x64b0d8)),(int4)((int4)a3),(int4)((int4)a1));
  piVar4 = (int4 *)sub_463ff0(0x1e274);
  xStack_4 = 0;
  if (piVar4 == (int4 *)0x0) {
    piVar4 = (int4 *)0x0;
  }
  else {
    piVar4 = (int4 *)Linez__ctor(piVar4,(int4 *)this[1]);
  }
  xStack_4 = 0xffffffff;
  this[0xf27] = (int4)piVar4;
  Linez__LoadLinezFile(piVar4,&cStack_30c,(int4 *)0x0,0);
  ScriptSprite__InitScriptSprite_47c9f0(this,&cStack_20c,(int4 *)this[0xf27],a1,a2,2);
  ScriptSprite__LoadScripts(this,&cStack_10c,(char *)0x0,(uint1 *)0x0,0);
  Fudger__SetLowerLim(this + 0xd4,-0x80);
  Fudger__SetLowerLim(this + 0x78,-0x80);
  Fudger__SetLowerLim(this + 0xa6,-0x80);
  XBrain__SetCenteringRate(this + 0xd4,0x80);
  XBrain__SetCenteringRate(this + 0x78,0x80);
  XBrain__SetCenteringRate(this + 0xa6,0x80);
  iVar8 = *this;
  xVar10 = 1;
  this[0xc73] = *(int4 *)(*(int4 *)(*(int4 *)(this[0xc20] + 0xc) + 0x184) + 0x118fc);
  this[0xc7d] = *(int4 *)(*(int4 *)(*(int4 *)(this[0xc20] + 0xc) + 0x184) + 0x11900);
  iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar8 + 0x330))))((int4)(this),(int4)(((int4)(true)&0xff)!=0));
  bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x32c))))((int4)(this),(int4)((int4 *)0x1))&0xff)!=0);
  iVar6 = CONCAT31(extraout_EAX,bVar2);
  iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x328))))((int4)(this),(int4)(1));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(iVar8 + 0x110))))((int4)(this),(int4)(iVar7),(int4)(iVar6),(int4)(iVar5),(int4)(((int4)((bool)xVar10)&0xff)!=0));
  BallState__op(this + 0xc21,this + 0xc6e);
  ScriptSprite__PopScript(this);
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef pcRam005a7324
#undef xRam00658824
#undef cStack_30c
#undef xStack_30b
#undef cStack_20c
#undef xStack_20b
#undef cStack_10c
#undef xStack_10b
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4ec570 */
extern void __thiscall AlpoSprite__RunUpdate(int4 *this);
extern void __thiscall Fudger__SetAimTarget(int4 *this, int4 a1);
extern int4 __thiscall ScriptSprite__PopScriptOnHoldPoint(int4 *this);
extern void __thiscall Fudger__SetDriftTarget(int4 *this, int4 a1);
#define fRam005bc158 (*(float8 *)A(0x5bc158))
#define pcRam005a73a8 (*(code **)A(0x5a73a8))
void __thiscall ToySprite3D__RunUpdate(int4 *this);
void __thiscall ToySprite3D__RunUpdate(int4 *this)

{
  int4 *this_00;
  code *pcVar1;
  bool bVar2;
  int4 iVar3;
  int4 iVar4;
  uint4 uVar5;
  int4 iVar6;
  int4 iVar7;
  uint4 uVar8;
  float8 fVar9;
  int4 iVar10;
  
  AlpoSprite__RunUpdate(this);
  this_00 = this + -0xd0c;
  fVar9 = ((float8(__attribute__((thiscall))*)(int4))((int4)(*(code **)(this[-0xd0c] + 0x27c))))((int4)(this_00));
  if (fVar9 <= fRam005bc158) {
    iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x18c))))((int4)(this_00),(int4)(10));
    if (iVar3 == 3) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 400))))((int4)(this_00),(int4)(10),(int4)(0x28));
      iVar3 = *this_00;
      iVar10 = 0;
      iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar3 + 0x330))))((int4)(this_00),(int4)(0));
      iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x32c))))((int4)(this_00),(int4)(0));
      iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x328))))((int4)(this_00),(int4)(0));
      ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(iVar3 + 0x110))))((int4)(this_00),(int4)(iVar7),(int4)(iVar6),(int4)(iVar4),(int4)(iVar10));
      Fudger__SetAimTarget(this + -0x536,0);
      Fudger__SetAimTarget(this + -0x592,0);
      Fudger__SetAimTarget(this + -0x564,0);
    }
  }
  else {
    bVar2 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x1d8))))((int4)(this_00))&0xff)!=0);
    if (bVar2) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 400))))((int4)(this_00),(int4)(10),(int4)(3));
      pcVar1 = pcRam005a73a8;
      iVar3 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
      iVar4 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
      uVar5 = iVar4 >> 2 & 0x8000000f;
      if ((int4)uVar5 < 0) {
        uVar5 = (uVar5 - 1 | 0xfffffff0) + 1;
      }
      uVar8 = iVar3 >> 2 & 0x80000001;
      if ((int4)uVar8 < 0) {
        uVar8 = (uVar8 - 1 | 0xfffffffe) + 1;
      }
      Fudger__SetDriftTarget(this + -0xc66,(uVar5 + 0x10) * ((-(uint4)(uVar8 != 0) & 2) - 1));
    }
  }
  *(xunknown1 *)(this + -0xc2b) = 0;
  *(xunknown1 *)(this + -0xc87) = 0;
  *(xunknown1 *)(this + -0xc59) = 0;
  ScriptSprite__PopScriptOnHoldPoint(this_00);
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x1ac))))((int4)(this_00),(int4)(0));
  return;
}
#undef fRam005bc158
#undef pcRam005a73a8

/* 4ec6b0 */
extern void __thiscall AlpoSprite__RunClicksGrabbed(int4 *this, char *a1);
extern void __thiscall Petz5Filmstrip__Reset(int4 *this, bool a1);
extern int4 __cdecl Get_g_CursorSprite(void);
extern void __thiscall Petz5Filmstrip__PushGroup_4351a0(int4 *this, char *a1);
void __thiscall ToySprite3D__RunClicksGrabbed(int4 *this, char *a1);
void __thiscall ToySprite3D__RunClicksGrabbed(int4 *this, char *a1)

{
  int4 *piVar1;
  int4 iVar2;
  int4 iVar3;
  xunknown4 *pxVar4;
  xunknown4 *pxVar5;
  
  AlpoSprite__RunClicksGrabbed(this,a1);
  if (((*(char *)((int4)this + 0x3666) != '\0') && (this[0xf09] != 0)) &&
     (iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x18c))))((int4)(this),(int4)(5)), iVar2 == -1)) {
    Petz5Filmstrip__Reset((int4 *)this[0xf09],true);
    if (a1 == (char *)0x0) {
      a1 = (char *)A(0x64524c);
    }
    Petz5Filmstrip__PushGroup_4351a0((int4 *)this[0xf09],a1);
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x1f8))))((int4)(this));
  }
  if (this[0xd95] != 0) {
    pxVar4 = (xunknown4 *)this[0xd94];
    pxVar5 = (xunknown4 *)A(0x647d28);
    for (iVar2 = 0x90; iVar2 != 0; iVar2 = iVar2 + -1) {
      *pxVar5 = *pxVar4;
      pxVar4 = pxVar4 + 1;
      pxVar5 = pxVar5 + 1;
    }
  }
  iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x21c))))((int4)(this));
  iVar3 = Get_g_CursorSprite();
  if (iVar2 == iVar3) {
    iVar2 = Get_g_CursorSprite();
  }
  else {
    iVar2 = 0;
  }
  piVar1 = this + 0xcd6;
  if (iVar2 != this[0xcd9]) {
    if ((int4 *)this[0xcd7] != piVar1) {
      ((int4 *)this[0xcd7])[2] = this[0xcd8];
      *(int4 *)(this[0xcd8] + 4) = this[0xcd7];
      this[0xcd8] = (int4)piVar1;
      this[0xcd7] = (int4)piVar1;
    }
    this[0xcd9] = iVar2;
    if (iVar2 != 0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 4))))((int4)(piVar1),(int4)(*(int4 *)(*(int4 *)(iVar2 + 0x130) + 4) + 0x130 + iVar2));
    }
  }
  return;
}

/* 4ec7a0 */
extern void __thiscall AlpoSprite__RunClicksDropped(int4 *this, char *a1, char *a2);
extern void __thiscall Petz5Filmstrip__Reset(int4 *this, bool a1);
extern void __thiscall Fudger__SetAimTarget(int4 *this, int4 a1);
extern void __thiscall Petz5Filmstrip__PushGroup_4351a0(int4 *this, char *a1);
extern void __thiscall Fudger__SetDriftTarget(int4 *this, int4 a1);
#define fRam005bc158 (*(float8 *)A(0x5bc158))
#define pcRam005a73a8 (*(code **)A(0x5a73a8))
void __thiscall ToySprite3D__RunClicksDropped(int4 *this, char *a1, char *a2);
void __thiscall ToySprite3D__RunClicksDropped(int4 *this, char *a1, char *a2)

{
  int4 *piVar1;
  code *pcVar2;
  bool bVar3;
  int4 iVar4;
  int4 iVar5;
  uint4 uVar6;
  unkbyte3 extraout_EAX=0;
  int4 iVar7;
  int4 iVar8;
  uint4 uVar9;
  float8 fVar10;
  xunknown1 xVar11;
  
  AlpoSprite__RunClicksDropped(this,a1,a2);
  if ((*(char *)((int4)this + 0x3666) != '\0') && (this[0xf09] != 0)) {
    iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x18c))))((int4)(this),(int4)(5));
    if (iVar4 == -1) {
      Petz5Filmstrip__Reset((int4 *)this[0xf09],false);
      if (a1 == (char *)0x0) {
        a1 = (char *)A(0x645400);
      }
      Petz5Filmstrip__PushGroup_4351a0((int4 *)this[0xf09],a1);
      if (a2 == (char *)0x0) {
        a2 = (char *)A(0x6453f4);
      }
      Petz5Filmstrip__PushGroup_4351a0((int4 *)this[0xf09],a2);
      goto code_r0x004ec81c;
    }
  }
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x208))))((int4)(this));
code_r0x004ec81c:
  piVar1 = this + 0xcd6;
  if (this[0xcd9] != 0) {
    if ((int4 *)this[0xcd7] != piVar1) {
      ((int4 *)this[0xcd7])[2] = this[0xcd8];
      *(int4 *)(this[0xcd8] + 4) = this[0xcd7];
      this[0xcd8] = (int4)piVar1;
      this[0xcd7] = (int4)piVar1;
    }
    this[0xcd9] = 0;
  }
  this[0xf28] = 0;
  fVar10 = ((float8(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x27c))))((int4)(this));
  if (fRam005bc158 < fVar10) {
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 400))))((int4)(this),(int4)(10),(int4)(3));
    pcVar2 = pcRam005a73a8;
    iVar4 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    iVar5 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    uVar6 = iVar5 >> 2 & 0x8000000f;
    if ((int4)uVar6 < 0) {
      uVar6 = (uVar6 - 1 | 0xfffffff0) + 1;
    }
    uVar9 = iVar4 >> 2 & 0x80000001;
    if ((int4)uVar9 < 0) {
      uVar9 = (uVar9 - 1 | 0xfffffffe) + 1;
    }
    Fudger__SetDriftTarget(this + 0xa6,(uVar6 + 0x10) * ((-(uint4)(uVar9 != 0) & 2) - 1));
    return;
  }
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 400))))((int4)(this),(int4)(10),(int4)(0x28));
  iVar4 = *this;
  xVar11 = 0;
  iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar4 + 0x330))))((int4)(this),(int4)(((int4)(true)&0xff)!=0));
  bVar3 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x32c))))((int4)(this),(int4)((int4 *)0x1))&0xff)!=0);
  iVar7 = CONCAT31(extraout_EAX,bVar3);
  iVar8 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x328))))((int4)(this),(int4)(1));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(iVar4 + 0x110))))((int4)(this),(int4)(iVar8),(int4)(iVar7),(int4)(iVar5),(int4)(((int4)((bool)xVar11)&0xff)!=0));
  Fudger__SetAimTarget(this + 0x7d6,0);
  Fudger__SetAimTarget(this + 0x77a,0);
  Fudger__SetAimTarget(this + 0x7a8,0);
  return;
}
#undef fRam005bc158
#undef pcRam005a73a8

/* 4ec930 */
extern int4 __cdecl Get_g_CursorSprite(void);
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __thiscall XBallz__GetBallOffset(int4 *this, int4 *a1, int4 *a2, int4 *a3, int4 a4);
extern void __thiscall Fudger__SetAimTarget(int4 *this, int4 a1);
void __thiscall ToySprite3D__RunUpdateTugging(int4 *this);
#define aiStack_28 (*(int4 (*) [2])(_stk+0))
#define xStack_20 (*(xunknown1 *)(_stk+8))
#define xStack_1f (*(xunknown1 *)(_stk+9))
#define xStack_1c (*(xunknown4 *)(_stk+12))
#define xStack_18 (*(xunknown4 *)(_stk+16))
#define xStack_14 (*(xunknown1 *)(_stk+20))
#define xStack_13 (*(xunknown1 *)(_stk+21))
#define xStack_10 (*(xunknown4 *)(_stk+24))
#define xStack_c (*(xunknown4 *)(_stk+28))
#define xStack_8 (*(xunknown4 *)(_stk+32))
#define xStack_4 (*(xunknown4 *)(_stk+36))
void __thiscall ToySprite3D__RunUpdateTugging(int4 *this)

{
  char _stk[40] __attribute__((aligned(4)));

  bool bVar1;
  int4 iVar2;
  int4 iVar3;
  int4 *piVar4;
  int4 *piVar5;
  unkbyte3 extraout_EAX=0;
  int4 iVar6;
  int4 iVar7;
  xunknown1 xVar8;
  int4 *piVar9;











  
  iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x21c))))((int4)(this));
  if (iVar2 == 0) {
    return;
  }
  iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x21c))))((int4)(this));
  iVar3 = Get_g_CursorSprite();
  if (iVar2 == iVar3) {
    piVar5 = (int4 *)this[0xf28];
    if (piVar5 != (int4 *)0x0) {
      Fudger__SetAimTarget(this + 0x77a,this[0xf21]);
      Fudger__SetAimTarget(this + 0x7a8,this[0xf24]);
      Fudger__SetAimTarget(this + 0x7d6,this[0xf1e]);
      if ((char)this[0xf1c] == '\0') {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x300))))((int4)(this),(int4)(piVar5));
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2f8))))((int4)(this),(int4)(piVar5));
        ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x208))))((int4)(this));
        return;
      }
      iVar2 = *this;
      iVar3 = *piVar5;
      xStack_10 = 0xffffff7f;
      xStack_c = 0xffffff7f;
      xStack_8 = 0xffffff7f;
      piVar9 = (int4 *)piVar5[0xc20];
      xStack_1c = 0xffffffff;
      xStack_18 = 0xffffffff;
      xStack_4 = 0xffffffff;
      xStack_1f = 1;
      xStack_20 = 1;
      xStack_14 = 1;
      xStack_13 = 0;
      iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar2 + 0x314))))((int4)(this));
      iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar3 + 0xe8))))((int4)(piVar5),(int4)(iVar2));
      piVar4 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar5 + 0x28))))((int4)(piVar5));
      XBallz__GetBallOffset(piVar9,aiStack_28,piVar5 + 0xc6e,piVar4,iVar2);
      iVar2 = *this;
      piVar9 = (int4 *)&xStack_20;
      iVar3 = Get_ShlGlobals();
      ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(iVar2 + 0x310))))((int4)(this),(int4)(piVar5 + 0xc6e),(int4)(aiStack_28),(int4)((int4 *)(iVar3 + 0x2f8)),(int4)(piVar9));
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x208))))((int4)(this));
      return;
    }
    piVar5 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x2f4))))((int4)(this));
    if (piVar5 != (int4 *)0x0) {
      iVar2 = *this;
      iVar3 = *piVar5;
      xStack_10 = 0xffffff7f;
      xStack_c = 0xffffff7f;
      xStack_8 = 0xffffff7f;
      piVar9 = (int4 *)piVar5[0xc20];
      xStack_1c = 0xffffffff;
      xStack_18 = 0xffffffff;
      xStack_4 = 0xffffffff;
      xStack_14 = 1;
      xStack_1f = 1;
      xStack_20 = 0;
      xStack_13 = 0;
      iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar2 + 0x314))))((int4)(this));
      iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar3 + 0xe8))))((int4)(piVar5),(int4)(iVar2));
      piVar4 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar5 + 0x28))))((int4)(piVar5));
      XBallz__GetBallOffset(piVar9,aiStack_28,piVar5 + 0xc6e,piVar4,iVar2);
      iVar2 = *this;
      piVar9 = (int4 *)&xStack_20;
      iVar3 = Get_ShlGlobals();
      ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(iVar2 + 0x310))))((int4)(this),(int4)(piVar5 + 0xc6e),(int4)(aiStack_28),(int4)((int4 *)(iVar3 + 0x2f8)),(int4)(piVar9));
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x2fc))))((int4)(this));
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x208))))((int4)(this));
      return;
    }
    iVar2 = Get_g_CursorSprite();
    piVar5 = this + 0xcd6;
    if (iVar2 != this[0xcd9]) {
      if ((int4 *)this[0xcd7] != piVar5) {
        ((int4 *)this[0xcd7])[2] = this[0xcd8];
        *(int4 *)(this[0xcd8] + 4) = this[0xcd7];
        this[0xcd8] = (int4)piVar5;
        this[0xcd7] = (int4)piVar5;
      }
      this[0xcd9] = iVar2;
      if (iVar2 != 0) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar5 + 4))))((int4)(piVar5),(int4)(*(int4 *)(*(int4 *)(iVar2 + 0x130) + 4) + 0x130 + iVar2));
      }
    }
    piVar5 = this + 0x7d6;
  }
  else {
    if (this[0xf28] != 0) goto code_r0x004ecc0f;
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 400))))((int4)(this),(int4)(10),(int4)(0x28));
    iVar2 = *this;
    xVar8 = 0;
    iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar2 + 0x330))))((int4)(this),(int4)(((int4)(true)&0xff)!=0));
    bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x32c))))((int4)(this),(int4)((int4 *)0x1))&0xff)!=0);
    iVar6 = CONCAT31(extraout_EAX,bVar1);
    iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x328))))((int4)(this),(int4)(1));
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(iVar2 + 0x110))))((int4)(this),(int4)(iVar7),(int4)(iVar6),(int4)(iVar3),(int4)(((int4)((bool)xVar8)&0xff)!=0));
    Fudger__SetAimTarget(this + 0x7d6,0);
    Fudger__SetAimTarget(this + 0x77a,0);
    piVar5 = this + 0x7a8;
  }
  Fudger__SetAimTarget(piVar5,0);
code_r0x004ecc0f:
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x208))))((int4)(this));
  return;
}
#undef aiStack_28
#undef xStack_20
#undef xStack_1f
#undef xStack_1c
#undef xStack_18
#undef xStack_14
#undef xStack_13
#undef xStack_10
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4ecc30 */
extern int4 __thiscall XBallz__GetBallOffset(int4 *this, int4 *a1, int4 *a2, int4 *a3, int4 a4);
extern int4 __cdecl NormalizeAngleFunc(int4 a1);
extern void __thiscall Fudger__SetAimTarget(int4 *this, int4 a1);
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam0066ad58 (*(float8 *)A(0x66ad58))
#define fRam005a9578 (*(float8 *)A(0x5a9578))
#define fRam005a9570 (*(float8 *)A(0x5a9570))
void __thiscall ToySprite3D__AlignToPet(int4 *this, int4 *a1, bool a2, bool a3, bool a4);
#define iStack_3c (*(int4 *)(_stk+0))
#define iStack_38 (*(int4 *)(_stk+4))
#define iStack_34 (*(int4 *)(_stk+8))
#define iStack_30 (*(int4 *)(_stk+12))
#define iStack_2c (*(int4 *)(_stk+16))
#define iStack_28 (*(int4 *)(_stk+20))
#define iStack_24 (*(int4 *)(_stk+24))
#define xStack_20 (*(xunknown1 *)(_stk+28))
#define xStack_1f (*(xunknown1 *)(_stk+29))
#define xStack_1c (*(xunknown4 *)(_stk+32))
#define xStack_18 (*(xunknown4 *)(_stk+36))
#define xStack_14 (*(xunknown1 *)(_stk+40))
#define xStack_13 (*(xunknown1 *)(_stk+41))
#define xStack_10 (*(xunknown4 *)(_stk+44))
#define xStack_c (*(xunknown4 *)(_stk+48))
#define xStack_8 (*(xunknown4 *)(_stk+52))
#define xStack_4 (*(xunknown4 *)(_stk+56))
void __thiscall ToySprite3D__AlignToPet(int4 *this, int4 *a1, bool a2, bool a3, bool a4)

{
  char _stk[60] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 iVar2;
  int4 *piVar3;
  int4 *piVar4;
  int4 iVar5;
  float10 fVar6;
  int4 iVar7;

















  
  if (this[0xf29] == 2) {
    xStack_10 = 0xffffff7f;
    piVar4 = (int4 *)a1[0xc20];
    xStack_c = 0xffffff7f;
    xStack_8 = 0xffffff7f;
    iVar2 = *a1;
    xStack_1c = 0xffffffff;
    xStack_18 = 0xffffffff;
    xStack_4 = 0xffffffff;
    xStack_20 = 0;
    xStack_1f = 0;
    xStack_14 = 1;
    xStack_13 = 0;
    piVar1 = a1 + 0xc6e;
    iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar2 + 0xe8))))((int4)(a1),(int4)(0x15));
    piVar3 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a1 + 0x28))))((int4)(a1));
    XBallz__GetBallOffset(piVar4,&iStack_3c,piVar1,piVar3,iVar2);
    piVar4 = (int4 *)a1[0xc20];
    iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a1 + 0xe8))))((int4)(a1),(int4)(0x14));
    piVar3 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a1 + 0x28))))((int4)(a1));
    XBallz__GetBallOffset(piVar4,&iStack_34,piVar1,piVar3,iVar2);
    iVar2 = *this;
    xStack_1f = 0;
    xStack_20 = 0;
    xStack_14 = 0;
    xStack_13 = 0;
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(iVar2 + 0x310))))((int4)(this),(int4)(piVar1),(int4)(&iStack_3c),(int4)(&iStack_34),(int4)((int4 *)&xStack_20));
  }
  else if (this[0xf29] == 3) {
    Fudger__SetAimTarget(this + 0x7d6,0xc);
    Fudger__SetAimTarget(this + 0x7a8,0x40);
    piVar1 = (int4 *)a1[0xc20];
    iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a1 + 0xe8))))((int4)(a1),(int4)(0x14));
    piVar4 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a1 + 0x28))))((int4)(a1));
    XBallz__GetBallOffset(piVar1,&iStack_3c,a1 + 0xc6e,piVar4,iVar2);
    piVar1 = (int4 *)a1[0xc20];
    iVar2 = *a1;
    iVar5 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x314))))((int4)(this));
    iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar2 + 0xe8))))((int4)(a1),(int4)(iVar5));
    piVar4 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a1 + 0x28))))((int4)(a1));
    XBallz__GetBallOffset(piVar1,&iStack_34,a1 + 0xc6e,piVar4,iVar2);
    iStack_28 = iStack_38 - iStack_30;
    iStack_2c = iStack_34 - iStack_3c;
    iVar2 = *(int4 *)(this[0xc7e] * 4 + A(0x669474));
    iStack_24 = iVar2 / 5;
    iVar2 = (int4)SQRT((float10)(iStack_24 * iStack_24 + iStack_28 * iStack_28));
    if (((iVar2 != 0) || (iStack_2c != 0)) && ((iStack_24 != 0 || (iStack_28 != 0)))) {
      if ((iStack_2c != 0) || (iVar5 = 0, iVar2 != 0)) {
        fVar6 = F8(fpatan((float10)iVar2,(float10)iStack_2c));
        fVar6 = (fVar6 * (float10)fRam005a7678) / (float10)fRam0066ad58;
        if (fVar6 <= (float10)fRam005a9578) {
          if ((float10)fRam005a9578 <= fVar6) {
            iVar5 = 0;
          }
          else {
            iVar5 = (int4)fVar6;
            if ((float10)fRam005a9570 <= (float10)iVar5 - fVar6) {
              iVar5 = iVar5 + -1;
            }
          }
        }
        else {
          iVar5 = (int4)fVar6;
          if ((float10)fRam005a9570 <= fVar6 - (float10)iVar5) {
            iVar5 = iVar5 + 1;
          }
        }
      }
      if ((iStack_28 != 0) || (iVar2 = 0, iStack_24 != 0)) {
        fVar6 = F8(fpatan((float10)iStack_24,(float10)iStack_28));
        fVar6 = (fVar6 * (float10)fRam005a7678) / (float10)fRam0066ad58;
        if (fVar6 <= (float10)fRam005a9578) {
          if ((float10)fRam005a9578 <= fVar6) {
            iVar2 = 0;
          }
          else {
            iVar2 = (int4)fVar6;
            if ((float10)fRam005a9570 <= (float10)iVar2 - fVar6) {
              iVar2 = iVar2 + -1;
            }
          }
        }
        else {
          iVar2 = (int4)fVar6;
          if ((float10)fRam005a9570 <= fVar6 - (float10)iVar2) {
            iVar2 = iVar2 + 1;
          }
        }
      }
      Fudger__SetAimTarget(this + 0xa6,iVar5 + -0x40);
      Fudger__SetAimTarget(this + 0xd4,iVar2);
    }
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2f8))))((int4)(this),(int4)(a1));
  }
  else {
    if (a3) {
      iVar2 = a1[0xc84];
    }
    else {
      iVar2 = 0;
    }
    iVar2 = NormalizeAngleFunc(iVar2 + a1[0xc7f]);
    if (a4) {
      iVar5 = 0x29a;
    }
    else {
      if (a3) {
        iVar5 = a1[0xc83];
      }
      else {
        iVar5 = 0;
      }
      iVar5 = NormalizeAngleFunc(iVar5 + a1[0xc7e]);
    }
    if (a3) {
      iVar7 = a1[0xc85];
    }
    else {
      iVar7 = 0;
    }
    iVar7 = NormalizeAngleFunc(iVar7 + a1[0xc80]);
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(*this + 0x110))))((int4)(this),(int4)(iVar2),(int4)(iVar5),(int4)(iVar7),(int4)(((int4)(a2)&0xff)!=0));
    Fudger__SetAimTarget(this + 0x77a,this[this[0xf29] + 0xf22]);
    Fudger__SetAimTarget(this + 0x7a8,this[this[0xf29] + 0xf25]);
    Fudger__SetAimTarget(this + 0x7d6,this[this[0xf29] + 0xf1f]);
  }
  iVar2 = *a1;
  iVar7 = 0;
  iVar5 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x28))))((int4)(this));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar2 + 0x48))))((int4)(a1),(int4)(iVar5),(int4)(iVar7));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*a1 + 0x44))))((int4)(a1),(int4)((int4)(this + 0x58)),(int4)(0));
  return;
}
#undef fRam005a7678
#undef fRam0066ad58
#undef fRam005a9578
#undef fRam005a9570
#undef iStack_3c
#undef iStack_38
#undef iStack_34
#undef iStack_30
#undef iStack_2c
#undef iStack_28
#undef iStack_24
#undef xStack_20
#undef xStack_1f
#undef xStack_1c
#undef xStack_18
#undef xStack_14
#undef xStack_13
#undef xStack_10
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4ed080 */
extern int4 __thiscall XSmartObject__ctor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern int4 __cdecl sub_463ff0(int4 a1);
extern void __thiscall XDLink__dtor(int4 *this);
extern int4 __cdecl sub_41b6b0(int4 a1, int4 a2, int4 a3, int4 a4);
#define iRam0066a820 (*(int4 *)A(0x66a820))
int4 __thiscall ToySprite3D__FindClosestPet(int4 *this);
#define pvStack_28 (*(void **)(_stk+0))
#define iStack_24 (*(int4 *)(_stk+4))
#define xStack_20 (*(xunknown4 *)(_stk+8))
#define iStack_1c (*(int4 *)(_stk+12))
#define piStack_18 (*(int4 **)(_stk+16))
#define xStack_10 (*(xunknown4 *)(_stk+24))
#define xStack_c (*(xunknown4 *)(_stk+28))
#define xStack_8 (*(xunknown4 *)(_stk+32))
#define iStack_4 (*(int4 *)(_stk+36))
int4 __thiscall ToySprite3D__FindClosestPet(int4 *this)

{
  char _stk[40] __attribute__((aligned(4)));

  int4 iVar1;
  int4 iVar2;
  int4 iVar3;
  int4 iVar4;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;









  
  iStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  iVar3 = 0;
  pvStack_28 = (void *)0x0;
  iStack_24 = 0;
  xStack_20 = 0;
  pvStack_28 = (void *)sub_463ff0(0);
  iStack_4 = 0;
  XSmartObject__ctor(&iStack_1c);
  iStack_1c = A(0x5a76e0);
  xStack_10 = 0;
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  iVar1 = sub_41b6b0(iRam0066a820,(int4)&pvStack_28,(int4)&iStack_1c,0);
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
  if (iVar1 == 0) {
    iStack_4 = 0xffffffff;
    if (pvStack_28 != (void *)0x0) {
      PetzDelete(pvStack_28);
    }
    *unaff_FS_OFFSET = xStack_c;
    return 0;
  }
  iVar1 = 0;
  iVar4 = 0x7fffffff;
  if (0 < iStack_24) {
    do {
      iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x304))))((int4)(this),(int4)(*(int4 **)((int4)pvStack_28 + iVar3 * 4)));
      if (iVar2 < iVar4) {
        iVar1 = iVar3;
        iVar4 = iVar2;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iStack_24);
  }
  iStack_4 = 0xffffffff;
  iVar1 = *(int4 *)((int4)pvStack_28 + iVar1 * 4);
  if (pvStack_28 != (void *)0x0) {
    PetzDelete(pvStack_28);
  }
  *unaff_FS_OFFSET = xStack_c;
  return iVar1;
}
#undef iRam0066a820
#undef pvStack_28
#undef iStack_24
#undef xStack_20
#undef iStack_1c
#undef piStack_18
#undef xStack_10
#undef xStack_c
#undef xStack_8
#undef iStack_4

/* 4ed1c0 */
extern int4 __thiscall XBallz__GetBallOffset(int4 *this, int4 *a1, int4 *a2, int4 *a3, int4 a4);
void __thiscall ToySprite3D__PutToyInMouth(int4 *this, int4 *a1);
#define iStack_20 (*(int4 *)(_stk+0))
#define iStack_1c (*(int4 *)(_stk+4))
#define iStack_18 (*(int4 *)(_stk+8))
#define iStack_14 (*(int4 *)(_stk+12))
#define iStack_10 (*(int4 *)(_stk+16))
#define iStack_c (*(int4 *)(_stk+20))
#define iStack_8 (*(int4 *)(_stk+24))
#define iStack_4 (*(int4 *)(_stk+28))
void __thiscall ToySprite3D__PutToyInMouth(int4 *this, int4 *a1)

{
  char _stk[32] __attribute__((aligned(4)));

  int4 iVar1;
  int4 *piVar2;
  int4 iVar3;
  int4 iVar4;
  int4 *piVar5;








  
  iVar4 = this[0xf1a];
  piVar5 = (int4 *)this[0xc20];
  piVar2 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x28))))((int4)(this));
  XBallz__GetBallOffset(piVar5,&iStack_18,this + 0xc6e,piVar2,iVar4);
  piVar5 = (int4 *)a1[0xc20];
  iVar4 = *a1;
  iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x314))))((int4)(this));
  iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar4 + 0xe8))))((int4)(a1),(int4)(iVar3));
  piVar2 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a1 + 0x28))))((int4)(a1));
  XBallz__GetBallOffset(piVar5,&iStack_20,a1 + 0xc6e,piVar2,iVar4);
  piVar5 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x28))))((int4)(this));
  iVar4 = *piVar5;
  iStack_10 = iVar4;
  iVar3 = piVar5[2];
  iStack_8 = iVar3;
  iVar1 = piVar5[1];
  iStack_c = iVar1;
  iStack_10 = iVar4 + (iStack_20 - iStack_18);
  iStack_8 = iVar3 + (iStack_20 - iStack_18);
  iStack_4 = piVar5[3] + (iStack_1c - iStack_14);
  iVar4 = *this;
  iStack_c = iVar1 + (iStack_1c - iStack_14);
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar4 + 0x2c))))((int4)(this),(int4)(&iStack_10));
  return;
}
#undef iStack_20
#undef iStack_1c
#undef iStack_18
#undef iStack_14
#undef iStack_10
#undef iStack_c
#undef iStack_8
#undef iStack_4
