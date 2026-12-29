#include "petz.h"

/* 4990d0 */
extern int4 __thiscall ToySprite__ctor(int4 *this, int4 x0);
#define _iRam00669a00 (*(float8 *)A(0x669a00))
#define fRam005abc40 (*(float8 *)A(0x5abc40))
int4 __thiscall Sprite_Danc__ctor(int4 *this, int4 x0);
#define xStack_14 (*(xunknown4 *)(_stk+0))
#define xStack_10 (*(xunknown4 *)(_stk+4))
#define xStack_c (*(xunknown4 *)(_stk+8))
int4 __thiscall Sprite_Danc__ctor(int4 *this, int4 x0)

{
  char _stk[20] __attribute__((aligned(4)));

  int4 *piVar1;
  float8 fVar2;
  int4 iVar3;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_c = 0xffffffff;
  xStack_10 = 0;
  xStack_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_14;
  if (x0 != 0) {
    piVar1 = this + 0xf2e;
    this[0x4c] = A(0x5aee08);
    this[0xd0d] = A(0x5aee00);
    this[0xf30] = (int4)piVar1;
    this[0xf2f] = (int4)piVar1;
    *piVar1 = A(0x5a76d0);
    xStack_c = 0;
  }
  ToySprite__ctor(this,0);
  *this = A(0x5aeb0c);
  this[0xd0c] = A(0x5aead8);
  this[0xd93] = A(0x5aeac8);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5aeab8);
  *(xunknown1 *)(this + 0xd97) = 1;
  *(xunknown1 *)((int4)this + 0x365d) = 1;
  *(xunknown1 *)((int4)this + 0x365e) = 1;
  *(xunknown1 *)(this + 0xd98) = 1;
  this[0xd9b] = 5;
  this[0xf1a] = 0;
  this[0xf1c] = 0;
  this[0xf1e] = 0;
  this[0xf1d] = 0;
  this[0xf1f] = 0;
  fVar2 = _iRam00669a00 * fRam005abc40;
  this[0xf22] = 0;
  this[0xf24] = -0x33333333;
  this[0xf23] = 0;
  this[0xf25] = 0x3feccccc;
  *(float8 *)(this + 0xf20) = fVar2;
  this[0xf26] = 0;
  this[0xf28] = 0;
  this[0xf27] = 0;
  this[0xf29] = 0;
  iVar3 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
  *(float8 *)(this + 0xf2a) = (float8)(int4)(CONCAT44(iVar3 >> 0x1f,iVar3 >> 2) % 0x14);
  this[0xf2c] = 0;
  this[0xf2d] = 0;
  *unaff_FS_OFFSET = xStack_14;
  return (int4)this;
}
#undef _iRam00669a00
#undef fRam005abc40
#undef xStack_14
#undef xStack_10
#undef xStack_c

/* 499240 */
int4 __thiscall Sprite_Danc__GetPPom(int4 *this);
int4 __thiscall Sprite_Danc__GetPPom(int4 *this)

{
  return this[0xf1a];
}

/* 499280 */
extern void __thiscall AlpoSprite__dtor(int4 *this);
void __thiscall Sprite_Danc__dtor(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
void __thiscall Sprite_Danc__dtor(int4 *this)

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

/* 499cf0 */
extern void __thiscall AlpoSprite__Draw(int4 *this, int4 *a1, int4 *a2, int4 *a3, int4 a4);
extern void __thiscall XDrawPort__XDrawCurveHack(int4 *this, int4 *a1, int4 *a2, int4 a3);
void __thiscall Sprite_Danc__Draw(int4 *this, int4 *a1, int4 *a2, int4 *a3, int4 a4);
#define iStack_10 (*(int4 *)(_stk+0))
#define iStack_c (*(int4 *)(_stk+4))
#define iStack_8 (*(int4 *)(_stk+8))
#define iStack_4 (*(int4 *)(_stk+12))
void __thiscall Sprite_Danc__Draw(int4 *this, int4 *a1, int4 *a2, int4 *a3, int4 a4)

{
  char _stk[16] __attribute__((aligned(4)));

  float8 fVar1;
  int4 iVar2;




  
  AlpoSprite__Draw(this,a1,a2,a3,a4);
  if (this[0xf1a] == 0) {
    return;
  }
  fVar1 = *(float8 *)(this + 0xf1c);
  iStack_10 = this[0xf2c] + (a2[2] + *a2) / 2;
  iStack_c = this[0xf2d] + (a2[3] + a2[1]) / 2;
  iStack_8 = (int4)fVar1;
  fVar1 = *(float8 *)(this + 0xf1e);
  iStack_4 = (int4)fVar1;
  iVar2 = iStack_c - iStack_4;
  if (iStack_c == iStack_4) {
    iStack_c = iStack_c + 1;
    iVar2 = iStack_c - iStack_4;
  }
  if ((SBORROW4(iStack_c,iStack_4) != iVar2 < 0) ||
     (XDrawPort__XDrawCurveHack(a3,&iStack_10,&iStack_8,0xf4), iStack_c <= iStack_4)) {
    XDrawPort__XDrawCurveHack(a3,&iStack_8,&iStack_10,0xf4);
  }
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)this[0xf1a] + 0x70))))((int4)((int4 *)this[0xf1a]),(int4)((int4)a3),(int4)(0));
  return;
}
#undef iStack_10
#undef iStack_c
#undef iStack_8
#undef iStack_4

/* 499310 */
void __thiscall Sprite_Danc__InitToyExtraCode(int4 *this, bool a1, int4 *a2);
void __thiscall Sprite_Danc__InitToyExtraCode(int4 *this, bool a1, int4 *a2)

{
  this[0x4e] = 1;
  return;
}

/* 499320 */
extern void __thiscall Host__InitHost(int4 *this, int4 a1, bool a2, int4 a3);
void __thiscall Sprite_Danc__InitToyHostStuff(int4 *this);
void __thiscall Sprite_Danc__InitToyHostStuff(int4 *this)

{
  int4 *this_00;
  int4 *piVar1;
  
  this_00 = this + 0xd0c;
  Host__InitHost(this_00,3,false,0);
  piVar1 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x2f0))))((int4)(this));
  this[0xf1a] = (int4)piVar1;
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar1 + 0x2d8))))((int4)(piVar1),(int4)(1),(int4)(0));
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0x14))))((int4)(this_00),(int4)(this[0xf1a]),(int4)(0));
  }
  return;
}

/* 499370 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern void __thiscall AlpoSprite__RunUpdate(int4 *this);
extern void __cdecl PetzDelete(void *a1);
#define fRam005a9578 (*(float8 *)A(0x5a9578))
#define fRam005aa3a8 (*(float8 *)A(0x5aa3a8))
#define fRam005aee28 (*(float8 *)A(0x5aee28))
#define fRam005aee18 (*(float4 *)A(0x5aee18))
#define fRam00669a10 (*(float8 *)A(0x669a10))
#define fRam005aee30 (*(float8 *)A(0x5aee30))
#define fRam005aee40 (*(float8 *)A(0x5aee40))
#define fRam005aee38 (*(float8 *)A(0x5aee38))
#define fRam005aee20 (*(float8 *)A(0x5aee20))
#define fRam005aee10 (*(float8 *)A(0x5aee10))
#define fRam005a9590 (*(float4 *)A(0x5a9590))
#define fRam00669a00 (*(float8 *)A(0x669a00))
void __thiscall Sprite_Danc__RunUpdate(int4 *this);
#define xStack_70 (*(xunknown8 *)(_stk+0))
#define xStack_60 (*(xunknown8 *)(_stk+16))
#define pvStack_54 (*(void **)(_stk+28))
#define xStack_50 (*(xunknown8 *)(_stk+32))
#define fStack_48 (*(float8 *)(_stk+40))
#define pvStack_40 (*(void **)(_stk+48))
#define xStack_3c (*(xunknown4 *)(_stk+52))
#define xStack_38 (*(xunknown4 *)(_stk+56))
#define xStack_34 (*(xunknown8 *)(_stk+60))
#define xStack_2c (*(xunknown8 *)(_stk+68))
#define iStack_24 (*(int4 *)(_stk+76))
#define iStack_20 (*(int4 *)(_stk+80))
#define iStack_1c (*(int4 *)(_stk+84))
#define iStack_18 (*(int4 *)(_stk+88))
#define xStack_14 (*(xunknown4 *)(_stk+92))
#define xStack_10 (*(xunknown4 *)(_stk+96))
#define xStack_c (*(xunknown4 *)(_stk+100))
void __thiscall Sprite_Danc__RunUpdate(int4 *this)

{
  char _stk[112] __attribute__((aligned(4)));

  int4 *piVar1;
  float8 *pfVar2;
  float4 fVar3;
  float4 fVar4;
  float8 fVar5;
  int4 iVar6;
  xunknown4 xVar7;
  xunknown4 xVar8;
  xunknown8 xVar9;
  float8 fVar10;
  xunknown8 xVar11;
  float8 fVar12;
  uint8 uVar13;
  uint8 uVar14;
  bool bVar15;
  void *a1;
  int4 *piVar16;
  int4 iVar17;
  xunknown8 *pxVar18;
  int4 *piVar19;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  float10 fVar20;
  float10 fVar21;
  float10 fVar22;
  float10 fVar23;
  float8 fVar24;

















  
  uVar14 = B8(B8(xStack_2c));
  uVar13 = B8(B8(xStack_34));
  xStack_c = 0xffffffff;
  xStack_10 = 0;
  xStack_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_14;
  (*(uint4*)((char*)&xStack_34+0)) = 0;
  xStack_34 = B8(F8(uVar13 & 0xffffffff00000000));
  (*(uint4*)((char*)&xStack_34+0)) = 0;
  (*(uint4*)((char*)&xStack_34+4)) = 0;
  xStack_34 = B8(0.0);
  (*(uint4*)((char*)&xStack_2c+0)) = 0;
  xStack_2c = B8(F8(uVar14 & 0xffffffff00000000));
  (*(uint4*)((char*)&xStack_2c+0)) = 0;
  (*(uint4*)((char*)&xStack_2c+4)) = 0;
  xStack_2c = B8(0.0);
  iStack_24 = 0;
  iStack_20 = 0;
  iStack_1c = 0;
  iStack_18 = 0;
  xStack_3c = 0;
  xStack_38 = 0;
  a1 = (void *)sub_463ff0(0);
  pvStack_54 = a1;
  pvStack_40 = a1;
  xStack_c = 0;
  AlpoSprite__RunUpdate(this);
  if (this[0x20e] == 0) goto code_r0x0049998a;
  piVar1 = this + -0xd0c;
  piVar16 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(this[-0xd0c] + 0x34))))((int4)(piVar1),(int4)((int4)&fStack_48));
  iVar17 = *piVar16;
  iVar6 = piVar16[1];
  piVar16 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 0x34))))((int4)(piVar1),(int4)((int4)&fStack_48));
  if ((iVar17 == *piVar16) && (iVar6 == piVar16[1])) {
    iVar17 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)this[0x20e] + 0x21c))))((int4)((int4 *)this[0x20e]));
    if (iVar17 != 0) goto code_r0x0049943a;
  }
  else {
code_r0x0049943a:
    fVar24 = *(float8 *)(this + 0x21e) + fRam005aee40;
    *(float8 *)(this + 0x21e) = fVar24;
    if (fRam00669a00 < fVar24) {
      do {
        fVar24 = *(float8 *)(this + 0x21e) - fRam00669a10;
        *(float8 *)(this + 0x21e) = fVar24;
      } while (fRam00669a00 < fVar24);
    }
  }
  pxVar18 = (xunknown8 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 0x34))))((int4)(piVar1),(int4)((int4)&fStack_48));
  *(int4 *)((int4)pxVar18 + 4) = *(int4 *)((int4)pxVar18 + 4) + -0x5a;
  xVar7 = *(xunknown4 *)pxVar18;
  xVar8 = *(xunknown4 *)((int4)pxVar18 + 4);
  xVar9 = B8(*pxVar18);
  iVar17 = this[0x21e];
  (*(uint4*)((char*)&xStack_60+4)) = xVar8;
  xStack_60 = B8(F8(CONCAT44(xVar8,(float4)f8_(xStack_60))));
  (*(uint4*)((char*)&xStack_60+0)) = BCF4(xVar7);
  xStack_60 = B8(F8(xVar9));
  (*(uint4*)((char*)&xStack_60+4)) = (int4)(B8(xVar9) >> 0x20);
  xStack_50 = B8((float8)(int4)xVar8);
  iVar6 = this[0x21f];
  fVar24 = *(float8 *)(this + 0x21e);
  (*(uint4*)((char*)&xStack_70+0)) = BCF4(iVar17);
  xStack_70 = B8(F8(CONCAT44((*(uint4*)((char*)&xStack_70+4)),iVar17)));
  (*(uint4*)((char*)&xStack_70+4)) = iVar6;
  xStack_70 = B8(fVar24);
  fVar20 = F8(fsin((float10)fVar24));
  fVar23 = (float10)fRam005aa3a8;
  fVar22 = (float10)(int4)xVar8;
  iVar17 = (int4)xVar7;
  xStack_60 = B8((float8)(int4)xVar7);
  fVar21 = F8(fcos((float10)fVar24));
  *(float8 *)(this + 0x21a) = (float8)(fVar21 * (float10)fRam005aee38 + (float10)iVar17);
  *(float8 *)(this + 0x21c) = (float8)(fVar20 * fVar23 + fVar22);
  iVar17 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)this[0x20e] + 0x21c))))((int4)((int4 *)this[0x20e]));
  if (iVar17 != 0) {
    piVar16 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)this[0x20e] + 0x34))))((int4)((int4 *)this[0x20e]),(int4)((int4)&fStack_48));
    *(float8 *)(this + 0x210) = (float8)*piVar16;
    iVar17 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)this[0x20e] + 0x34))))((int4)((int4 *)this[0x20e]),(int4)((int4)&fStack_48));
    *(float8 *)(this + 0x212) = (float8)*(int4 *)(iVar17 + 4);
    this[0x216] = 0;
    this[0x217] = 0;
    this[0x214] = 0;
    this[0x215] = 0;
  }
  bVar15 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)this[0x20e] + 0x1d4))))((int4)((int4 *)this[0x20e]))&0xff)!=0);
  if (bVar15) {
    fVar24 = ((float8(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)this[0x20e] + 0x27c))))((int4)((int4 *)this[0x20e]));
    *(float8 *)(this + 0x216) = fVar24;
    fVar24 = ((float8(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)this[0x20e] + 0x284))))((int4)((int4 *)this[0x20e]));
    *(float8 *)(this + 0x214) = fVar24;
  }
  fVar12 = f8_(xStack_50);
  fVar10 = f8_(xStack_60);
  fVar24 = *(float8 *)(this + 0x214);
  fVar5 = *(float8 *)(this + 0x216);
  fVar22 = F8(fcos((float10)fVar24));
  pfVar2 = (float8 *)(this + 0x210);
  (*(uint4*)((char*)&xStack_34+0)) = (float4)f8_(xStack_60);
  xStack_34 = B8(F8(CONCAT44((*(uint4*)((char*)&xStack_34+4)),(float4)f8_(xStack_60))));
  (*(uint4*)((char*)&xStack_2c+0)) = (xunknown4)xStack_50;
  xStack_2c = B8(F8(CONCAT44((*(uint4*)((char*)&xStack_2c+4)),(xunknown4)xStack_50)));
  (*(uint4*)((char*)&xStack_2c+4)) = (*(uint4*)((char*)&xStack_50+4));
  xStack_2c = B8(xStack_50);
  (*(uint4*)((char*)&xStack_34+4)) = (*(uint4*)((char*)&xStack_60+4));
  xStack_34 = B8(xStack_60);
  *pfVar2 = (float8)(fVar22 * (float10)fVar5 + (float10)*pfVar2);
  fVar22 = F8(fsin((float10)fVar24));
  *(float8 *)(this + 0x212) = (float8)(fVar22 * (float10)fVar5 + (float10)*(float8 *)(this + 0x212))
  ;
  if (((float10)*(float8 *)(this + 0x212) - (float10)f8_(xStack_50) == (float10)fRam005a9578) &&
     (*pfVar2 - f8_(xStack_60) == fRam005a9578)) {
    fVar22 = (float10)fRam005a9590;
  }
  else {
    fVar22 = F8(fpatan((float10)*(float8 *)(this + 0x212) - (float10)f8_(xStack_50),
                           (float10)*pfVar2 - (float10)f8_(xStack_60)));
  }
  xStack_70 = B8((float8)fVar22);
  fVar22 = F8(fcos(fVar22));
  xStack_50 = B8((float8)fVar22);
  fVar23 = F8(fsin((float10)f8_(xStack_70)));
  fStack_48 = (float8)fVar23;
  xStack_60 = B8((float8)SQRT(fVar22 * (float10)fRam005aee30 * fVar22 * (float10)fRam005aee30
                           + fVar23 * (float10)fRam005aee28 *
                             fVar23 * (float10)fRam005aee28));
  if (f8_(xStack_60) <
      SQRT((*pfVar2 - fVar10) * (*pfVar2 - fVar10) +
           (*(float8 *)(this + 0x212) - fVar12) * (*(float8 *)(this + 0x212) - fVar12))) {
    iVar17 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)this[0x20e] + 0x21c))))((int4)((int4 *)this[0x20e]));
    if (iVar17 != 0) {
      fVar24 = *pfVar2;
      fVar5 = *(float8 *)(this + 0x212);
      ((int4(__attribute__((thiscall))*)(int4,int4,float8,int4))((int4)(*(code **)(*piVar1 + 0x29c))))((int4)(piVar1),(int4)((int4 *)&xStack_70),(float8)(SQRT((fVar24 - f8_(xStack_34)) * (fVar24 - f8_(xStack_34)) +
                      (fVar5 - f8_(xStack_2c)) * (fVar5 - f8_(xStack_2c))) - f8_(xStack_60)),(f8_(xStack_70)));
      fVar24 = SQRT((*pfVar2 - f8_(xStack_34)) * (*pfVar2 - f8_(xStack_34)) +
                    (*(float8 *)(this + 0x212) - f8_(xStack_2c)) *
                    (*(float8 *)(this + 0x212) - f8_(xStack_2c))) - f8_(xStack_60);
      xStack_34 = B8(fVar24 * f8_(xStack_50) + f8_(xStack_34));
      xStack_2c = B8(fVar24 * fStack_48 + f8_(xStack_2c));
      ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*piVar1 + 0x38))))((int4)(piVar1),(int4)((int4)&xStack_70),(int4)((int4)(float8)f8_(xStack_34)),(int4)((int4)(float8)f8_(xStack_2c) + 0x5a));
      piVar16 = (int4 *)this[-0x44];
      if (piVar16 != (int4 *)0x0) {
        iVar17 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar16 + 0xc))))((int4)(piVar16));
        if ((char)iVar17 == '\0') {
          ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar16 + 0x104))))((int4)(piVar16));
        }
        else {
          ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar16 + 0x3a0))))((int4)(piVar16),(int4)(-1),(int4)(0x29a));
        }
      }
    }
    *(float8 *)(this + 0x216) = *(float8 *)(this + 0x216) * fRam005aee20;
    fVar24 = f8_(xStack_50) * f8_(xStack_60) + f8_(xStack_34);
    xStack_34 = B8(fVar24);
    (*(uint4*)((char*)&xStack_34+0)) = SUB84(fVar24,0);
    (*(uint4*)((char*)&xStack_34+4)) = (xunknown4)(B8(fVar24) >> 0x20);
    fVar5 = fStack_48 * f8_(xStack_60) + f8_(xStack_2c);
    *pfVar2 = fVar24;
    xStack_2c = B8(fVar5);
    (*(uint4*)((char*)&xStack_2c+0)) = SUB84(fVar5,0);
    (*(uint4*)((char*)&xStack_2c+4)) = (xunknown4)(B8(fVar5) >> 0x20);
    *(float8 *)(this + 0x212) = fVar5;
  }
  fVar24 = *(float8 *)(this + 0x214);
  fVar5 = *(float8 *)(this + 0x216);
  fVar22 = F8(fcos((float10)fVar24));
  xStack_34 = B8((float8)(fVar22 * (float10)fVar5));
  fVar22 = F8(fsin((float10)fVar24));
  fVar24 = (float8)(fVar22 * (float10)fVar5);
  xStack_2c = B8(fVar24);
  if (((float10)*(float8 *)(this + 0x21c) - (float10)*(float8 *)(this + 0x212) ==
       (float10)fRam005a9578) && (*(float8 *)(this + 0x21a) - *pfVar2 == fRam005a9578)) {
    fVar22 = (float10)fRam005a9590;
  }
  else {
    fVar22 = F8(fpatan((float10)*(float8 *)(this + 0x21c) - (float10)*(float8 *)(this + 0x212),
                           (float10)*(float8 *)(this + 0x21a) - (float10)*pfVar2));
  }
  fVar3 = (float4)(((float10)*(float8 *)(this + 0x21a) - (float10)*pfVar2) *
                   ((float10)*(float8 *)(this + 0x21a) - (float10)*pfVar2) +
                  ((float10)*(float8 *)(this + 0x21c) - (float10)*(float8 *)(this + 0x212)) *
                  ((float10)*(float8 *)(this + 0x21c) - (float10)*(float8 *)(this + 0x212)));
  (*(uint4*)((char*)&xStack_70+0)) = fVar3;
  xStack_70 = B8(F8(CONCAT44((*(uint4*)((char*)&xStack_70+4)),fVar3)));
  fStack_48 = (float8)fVar22;
  xStack_50 = B8((float8)(SQRT((float10)fVar3) * (float10)fRam005aee18));
  fVar22 = F8(fcos((float10)fStack_48));
  fVar22 = fVar22 * (float10)f8_(xStack_50) + (float10)f8_(xStack_34);
  fVar23 = F8(fsin((float10)fStack_48));
  fVar23 = fVar23 * (float10)f8_(xStack_50) + (float10)fVar24;
  xStack_2c = B8((float8)fVar23);
  fVar3 = (float4)fVar22;
  (*(uint4*)((char*)&xStack_60+0)) = fVar3;
  xStack_60 = B8(F8(CONCAT44((*(uint4*)((char*)&xStack_60+4)),fVar3)));
  xVar11 = B8(xStack_60);
  fVar4 = (float4)fVar23;
  (*(uint4*)((char*)&xStack_70+0)) = fVar4;
  xStack_70 = B8(F8(CONCAT44((*(uint4*)((char*)&xStack_70+4)),fVar4)));
  xVar9 = B8(xStack_70);
  *(float8 *)(this + 0x216) =
       (float8)(SQRT(fVar22 * fVar22 + (float10)f8_(xStack_2c) * (float10)f8_(xStack_2c)) *
               (float10)*(float8 *)(this + 0x218));
  if ((fVar22 == (float10)fRam005a9578) && (f8_(xStack_2c) == fRam005a9578)) {
    fVar22 = (float10)fRam005a9590;
  }
  else {
    fVar22 = F8(fpatan((float10)fVar4,(float10)fVar3));
  }
  *(float8 *)(this + 0x214) = (float8)fVar22;
  if (fRam005aee10 <= *(float8 *)(this + 0x216)) {
    xStack_70 = B8(F8(xVar9));
    xStack_60 = B8(F8(xVar11));
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*(int4 *)this[0x20e] + 0x38))))((int4)((int4 *)this[0x20e]),(int4)((int4)&fStack_48),(int4)((int4)*pfVar2),(int4)((int4)*(float8 *)(this + 0x212)));
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)this[0x20e] + 0x274))))((int4)((int4 *)this[0x20e]),(int4)((int4 *)0x0));
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 0x4c))))((int4)(piVar1),(int4)(1));
  }
  else {
    this[0x216] = 0;
    this[0x217] = 0;
    xStack_70 = B8(F8(xVar9));
    xStack_60 = B8(F8(xVar11));
  }
  piVar16 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)this[0x20e] + 0x28))))((int4)((int4 *)this[0x20e]));
  piVar19 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar1 + 0x28))))((int4)(piVar1));
  iVar17 = *piVar19;
  iVar6 = *piVar16;
  iStack_24 = iVar17;
  if (iVar6 <= iVar17) {
    iStack_24 = iVar6;
  }
  iStack_20 = piVar19[1];
  if (piVar16[1] <= piVar19[1]) {
    iStack_20 = piVar16[1];
  }
  iStack_1c = piVar19[2];
  if (piVar19[2] <= piVar16[2]) {
    iStack_1c = piVar16[2];
  }
  iStack_18 = piVar19[3];
  if (piVar19[3] <= piVar16[3]) {
    iStack_18 = piVar16[3];
  }
  iVar17 = *piVar1;
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar17 + 0x48))))((int4)(piVar1),(int4)((int4)&iStack_24),(int4)(0));
  a1 = pvStack_54;
code_r0x0049998a:
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(this[-0xd0c] + 0x1f8))))((int4)(this + -0xd0c));
  xStack_c = 0xffffffff;
  if (a1 != (void *)0x0) {
    PetzDelete(a1);
  }
  *unaff_FS_OFFSET = xStack_14;
  return;
}
#undef fRam005a9578
#undef fRam005aa3a8
#undef fRam005aee28
#undef fRam005aee18
#undef fRam00669a10
#undef fRam005aee30
#undef fRam005aee40
#undef fRam005aee38
#undef fRam005aee20
#undef fRam005aee10
#undef fRam005a9590
#undef fRam00669a00
#undef xStack_70
#undef xStack_60
#undef pvStack_54
#undef xStack_50
#undef fStack_48
#undef pvStack_40
#undef xStack_3c
#undef xStack_38
#undef xStack_34
#undef xStack_2c
#undef iStack_24
#undef iStack_20
#undef iStack_1c
#undef iStack_18
#undef xStack_14
#undef xStack_10
#undef xStack_c

/* 4999d0 */
extern void __thiscall ToySprite__RunClicksGrabbed(int4 *this, char *a1);
extern void __cdecl PushEventToAllPetz(int4 a1, int4 *a2, int4 *a3, int4 *a4);
void __thiscall Sprite_Danc__RunClicksGrabbed(int4 *this, char *a1);
void __thiscall Sprite_Danc__RunClicksGrabbed(int4 *this, char *a1)

{
  ToySprite__RunClicksGrabbed(this,a1);
  PushEventToAllPetz(2,(int4 *)this[0xf1a],(int4 *)this[0xf0e],(int4 *)0x0);
  return;
}

/* 499a00 */
extern void __thiscall ToySprite__RunClicksDropped(int4 *this, char *a1, char *a2);
extern void __cdecl PushEventToAllPetz(int4 a1, int4 *a2, int4 *a3, int4 *a4);
#define fRam005ae750 (*(float8 *)A(0x5ae750))
void __thiscall Sprite_Danc__RunClicksDropped(int4 *this, char *a1, char *a2);
void __thiscall Sprite_Danc__RunClicksDropped(int4 *this, char *a1, char *a2)

{
  ToySprite__RunClicksDropped(this,a1,a2);
  if (*(float8 *)(this + 0xef4) < fRam005ae750) {
    PushEventToAllPetz(3,(int4 *)this[0xf1a],(int4 *)this[0xf12],(int4 *)0x0);
    return;
  }
  PushEventToAllPetz(5,(int4 *)this[0xf1a],(int4 *)this[0xf12],(int4 *)0x0);
  return;
}
#undef fRam005ae750

/* 499a70 */
extern void __thiscall ToySprite__AddInHostExtraCode(int4 *this, int4 *a1);
extern int4 __cdecl Get_DlgGlobals(void);
extern int4 __cdecl Get_g_Case(int4 *ret);
extern void __cdecl PushEventToAllPetz(int4 a1, int4 *a2, int4 *a3, int4 *a4);
void __thiscall Sprite_Danc__AddInHostExtraCode(int4 *this, int4 *a1);
#define iStack_10 (*(int4 *)(_stk+0))
#define piStack_c (*(int4 **)(_stk+4))
#define iStack_8 (*(int4 *)(_stk+8))
void __thiscall Sprite_Danc__AddInHostExtraCode(int4 *this, int4 *a1)

{
  char _stk[16] __attribute__((aligned(4)));

  int4 iVar1;
  int4 *piVar2;
  uint4 uVar3;
  int4 iVar4;
  int4 iVar5;
  int4 iVar6;



  
  ToySprite__AddInHostExtraCode(this,a1);
  if (this[0xf12] != 0) {
    iVar1 = Get_g_Case(&iStack_10);
    if (*(int4 *)(iVar1 + 0xc) == 0) {
      piVar2 = (int4 *)0x0;
    }
    else {
      piVar2 = (int4 *)(*(int4 *)(iVar1 + 0xc) + 0x3430);
    }
    if (piStack_c != &iStack_10) {
      piStack_c[2] = iStack_8;
      *(int4 **)(iStack_8 + 4) = piStack_c;
    }
    if (a1 == piVar2) {
      PushEventToAllPetz(1,(int4 *)this[0xf1a],(int4 *)this[0xf12],(int4 *)0x0);
    }
  }
  if ((char)this[0xd0e] != '\0') {
    if (this[0xed9] == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int4 *)(this[0xed9] + 0x10c);
    }
    uVar3 = (iVar1 != 3) - 1 & 3;
    iVar1 = Get_DlgGlobals();
    if ((*(int4 *)(iVar1 + 0x24) != 0) && (this[0xd4f] != uVar3)) {
      iVar6 = 0;
      iVar5 = -0x7b5b0000;
      iVar4 = 0x85d;
      iVar1 = Get_DlgGlobals();
      ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a755c)))((int4)(*(int4 *)(iVar1 + 0x24)),(int4)(iVar4),(int4)(iVar5),(int4)(iVar6));
    }
    this[0xd4f] = uVar3;
  }
  return;
}
#undef iStack_10
#undef piStack_c
#undef iStack_8

/* 499b60 */
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern void __thiscall ToySprite__RemInHostExtraCode(int4 *this, int4 *a1, char *a2, char *a3);
extern int4 __cdecl Get_DlgGlobals(void);
extern int4 __cdecl Get_g_Case(int4 *ret);
extern void __cdecl PushEventToAllPetz(int4 a1, int4 *a2, int4 *a3, int4 *a4);
void __thiscall Sprite_Danc__RemInHostExtraCode(int4 *this, int4 *a1, char *a2, char *a3);
#define iStack_10 (*(int4 *)(_stk+0))
#define piStack_c (*(int4 **)(_stk+4))
#define iStack_8 (*(int4 *)(_stk+8))
void __thiscall Sprite_Danc__RemInHostExtraCode(int4 *this, int4 *a1, char *a2, char *a3)

{
  char _stk[16] __attribute__((aligned(4)));

  int4 iVar1;
  int4 *piVar2;
  int4 iVar3;
  int4 iVar4;
  int4 iVar5;



  
  ToySprite__RemInHostExtraCode(this,a1,a2,a3);
  iVar1 = RTDynamicCast(a1,0,A(0x63bf30),A(0x63bfb0),0);
  if (iVar1 != 0) {
    if (this[0xf0e] != 0) {
      iVar1 = Get_g_Case(&iStack_10);
      if (*(int4 *)(iVar1 + 0xc) == 0) {
        piVar2 = (int4 *)0x0;
      }
      else {
        piVar2 = (int4 *)(*(int4 *)(iVar1 + 0xc) + 0x3430);
      }
      if (piStack_c != &iStack_10) {
        piStack_c[2] = iStack_8;
        *(int4 **)(iStack_8 + 4) = piStack_c;
      }
      if (a1 == piVar2) {
        PushEventToAllPetz(0,(int4 *)this[0xf1a],(int4 *)this[0xf0e],(int4 *)0x0);
      }
    }
    if ((a1[0x43] != 3) && (this[0xf1a] != 0)) {
      piVar2 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x34))))((int4)(this),(int4)((int4)&iStack_10));
      iVar1 = piVar2[1];
      *(float8 *)(this + 0xf1c) = (float8)*piVar2;
      *(float8 *)(this + 0xf1e) = (float8)(iVar1 + -0x5a);
      ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*(int4 *)this[0xf1a] + 0x38))))((int4)((int4 *)this[0xf1a]),(int4)((int4)&iStack_10),(int4)((int4)*(float8 *)(this + 0xf1c)),(int4)((int4)*(float8 *)(this + 0xf1e)));
    }
  }
  if ((char)this[0xd0e] != '\0') {
    iVar1 = Get_DlgGlobals();
    if ((*(int4 *)(iVar1 + 0x24) != 0) && (this[0xd4f] != 3)) {
      iVar5 = 0;
      iVar4 = -0x7b5b0000;
      iVar3 = 0x85d;
      iVar1 = Get_DlgGlobals();
      ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a755c)))((int4)(*(int4 *)(iVar1 + 0x24)),(int4)(iVar3),(int4)(iVar4),(int4)(iVar5));
    }
    this[0xd4f] = 3;
  }
  return;
}
#undef iStack_10
#undef piStack_c
#undef iStack_8

/* 499cc0 */
extern bool __thiscall AlpoSprite__SetShouldIBeDeleted(int4 *this, bool a1);
#define a1 (*(bool*)&a1_w)
#define _a1 (*(int4*)&a1_w)
bool __thiscall Sprite_Danc__SetShouldIBeDeleted(int4 *this, uint4 a1_w)

{
  int4 *piVar1;
  bool bVar2;
  unkbyte3 in_stack_00000005=0;
  
  piVar1 = (int4 *)this[0xf1a];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 0x6c))))((int4)(piVar1),(int4)(_a1));
  }
  bVar2 = AlpoSprite__SetShouldIBeDeleted(this,a1);
  return bVar2;
}
#undef a1
#undef _a1
