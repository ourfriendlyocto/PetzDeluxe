#include "petz.h"

/* 495be0 */
extern int4 __thiscall ToySprite__ctor(int4 *this, int4 x0);
int4 __thiscall Sprite_Cloc__ctor(int4 *this, int4 x0);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall Sprite_Cloc__ctor(int4 *this, int4 x0)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  if (x0 != 0) {
    piVar1 = this + 0xf1e;
    this[0x4c] = A(0x5ad8a4);
    this[0xd0d] = A(0x5ad89c);
    this[0xf20] = (int4)piVar1;
    this[0xf1f] = (int4)piVar1;
    *piVar1 = A(0x5a76d0);
    xStack_4 = 0;
  }
  ToySprite__ctor(this,0);
  *this = A(0x5ad5ac);
  this[0xd0c] = A(0x5ad578);
  this[0xd93] = A(0x5ad568);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5ad558);
  *(xunknown1 *)(this + 0xd97) = 1;
  *(xunknown1 *)((int4)this + 0x365d) = 1;
  *(xunknown1 *)((int4)this + 0x365e) = 1;
  *(xunknown1 *)(this + 0xd98) = 1;
  this[0xd9b] = 5;
  *(xunknown1 *)((int4)this + 0x3669) = 0;
  this[0xf1a] = 0;
  this[0xf1b] = 0;
  this[0xf1c] = 0;
  this[0xf1d] = 0;
  *unaff_FS_OFFSET = xStack_c;
  return (int4)this;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 495d00 */
extern int4 __cdecl Get_SSvGlobals(void);
extern int4 __cdecl Get_ShlGlobals(void);
extern void __thiscall AlpoSprite__dtor(int4 *this);
extern void __thiscall CDataFile__SetInstData(int4 *this, char *a1, void *a2, uint4 a3, uint4 a4);
extern void __thiscall CDataFile__DelInstData(int4 *this, char *a1);
void __thiscall Sprite_Cloc__dtor(int4 *this);
#define acStack_10c (*(char (*) [256])(_stk+0))
#define xStack_c (*(xunknown4 *)(_stk+256))
#define xStack_8 (*(xunknown4 *)(_stk+260))
#define xStack_4 (*(xunknown4 *)(_stk+264))
void __thiscall Sprite_Cloc__dtor(int4 *this)

{
  char _stk[268] __attribute__((aligned(4)));

  int4 *piVar1;
  bool bVar2;
  int4 iVar3;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;




  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  *this = A(0x5ad5ac);
  this[0xd0c] = A(0x5ad578);
  this[0xd93] = A(0x5ad568);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5ad558);
  xStack_4 = 0;
  iVar3 = Get_ShlGlobals();
  if (iVar3 != 0) {
    iVar3 = Get_ShlGlobals();
    if (*(char *)(iVar3 + 0x2c) != '\0') {
      iVar3 = Get_ShlGlobals();
      if (iVar3 != 0) {
        iVar3 = Get_ShlGlobals();
        if (*(int4 *)(iVar3 + 0x30) == 0) goto code_r0x00495e0b;
      }
      iVar3 = Get_SSvGlobals();
      if (*(char *)(iVar3 + 0x10) == '\0') {
        bVar2 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x178))))((int4)(this))&0xff)!=0);
        if ((bVar2) && ((this[0xe6a] & 0x200U) == 0)) {
          ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)acStack_10c),(int4)(A(0x5ad540)),(int4)((int4)this + 0x3696),(int4)((int4)(int2)this[0xda5]));
          iVar3 = Get_ShlGlobals();
          if (*(char *)(iVar3 + 0x2d) == '\0') {
            CDataFile__DelInstData((int4 *)A(0x6658d0),acStack_10c);
          }
          else {
            CDataFile__SetInstData((int4 *)A(0x6658d0),acStack_10c,(void *)((int4)this + 0x3669),1,3);
          }
        }
      }
    }
  }
code_r0x00495e0b:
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
#undef acStack_10c
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 495e90 */
extern bool __thiscall CDataFile__GetInstData(int4 *this, char *a1, void *a2, uint4 a3, uint4 a4, bool a5);
extern void __thiscall Petz5Filmstrip__PushGroup_4351a0(int4 *this, char *a1);
void __thiscall Sprite_Cloc__InitToyExtraCode(int4 *this, bool a1, int4 *a2);
#define acStack_100 (*(char (*) [256])(_stk+0))
void __thiscall Sprite_Cloc__InitToyExtraCode(int4 *this, bool a1, int4 *a2)

{
  char _stk[256] __attribute__((aligned(4)));


  
  ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)acStack_100),(int4)(A(0x5ad540)),(int4)((int4)this + 0x3696),(int4)((int4)(int2)this[0xda5]));
  CDataFile__GetInstData((int4 *)A(0x6658d0),acStack_100,(char *)((int4)this + 0x3669),1,3,false);
  if (*(char *)((int4)this + 0x3669) == '\0') {
    Petz5Filmstrip__PushGroup_4351a0((int4 *)this[0xf09],(char *)A(0x6458a4));
    this[0xedb] = -50000;
    *(xunknown1 *)(this + 0xede) = 1;
  }
  return;
}
#undef acStack_100

/* 495f10 */
extern void __thiscall AlpoSprite__RunUpdate(int4 *this);
void __thiscall Sprite_Cloc__RunUpdate(int4 *this);
void __thiscall Sprite_Cloc__RunUpdate(int4 *this)

{
  int4 *piVar1;
  
  AlpoSprite__RunUpdate(this);
  piVar1 = this + -0xd0c;
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(this[-0xd0c] + 0x48))))((int4)(piVar1),(int4)((int4)(this + 0x20e)),(int4)(1));
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar1 + 0x1f8))))((int4)(piVar1));
  return;
}

/* 495f40 */
extern int4 __thiscall XSmartObject__ctor(int4 *this);
extern int4 __cdecl Get_g_CursorSprite(void);
extern void __cdecl PetzDelete(void *a1);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __cdecl sub_41b990(int4 a1, int4 a2, int4 a3, int4 a4);
extern void __thiscall XSmartObject__dtor(int4 *this);
extern int4 __thiscall sub_496690(int4 *this, int4 a1);
extern int4 __thiscall sub_47b6b0(int4 *this, int4 a1, int4 a2);
extern void __thiscall ToySprite__RunClicksDropped(int4 *this, char *a1, char *a2);
#define iRam0066a820 (*(int4 *)A(0x66a820))
#define fRam005a9540 (*(float8 *)A(0x5a9540))
void __thiscall Sprite_Cloc__RunClicksDropped(int4 *this, char *a1, char *a2);
#define iStack_34 (*(int4 *)(_stk+0))
#define iStack_30 (*(int4 *)(_stk+4))
#define iStack_2c (*(int4 *)(_stk+8))
#define pvStack_28 (*(void **)(_stk+12))
#define iStack_24 (*(int4 *)(_stk+16))
#define xStack_20 (*(xunknown4 *)(_stk+20))
#define aiStack_1c (*(int4 (*) [3])(_stk+24))
#define xStack_10 (*(xunknown4 *)(_stk+36))
#define xStack_c (*(xunknown4 *)(_stk+40))
#define xStack_8 (*(xunknown4 *)(_stk+44))
#define iStack_4 (*(int4 *)(_stk+48))
void __thiscall Sprite_Cloc__RunClicksDropped(int4 *this, char *a1, char *a2)

{
  char _stk[52] __attribute__((aligned(4)));

  xunknown4 *pxVar1;
  int4 iVar2;
  int4 iVar3;
  int4 iVar4;
  bool bVar5;
  int4 *piVar6;
  int4 *piVar7;
  void *pvVar8;
  int4 *piVar9;
  int4 iVar10;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;











  
  iStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  pvStack_28 = (void *)0x0;
  iStack_24 = 0;
  xStack_20 = 0;
  pvStack_28 = (void *)sub_463ff0(0);
  iStack_4 = 0;
  XSmartObject__ctor(aiStack_1c);
  aiStack_1c[0] = A(0x5a79b8);
  xStack_10 = 0;
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  sub_41b990(iRam0066a820,(int4)&pvStack_28,(int4)aiStack_1c,0);
  (*(uint1*)((char*)&iStack_4+0)) = 0;
  iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
  XSmartObject__dtor(aiStack_1c);
  iVar10 = 0;
  if (0 < iStack_24) {
    pvVar8 = pvStack_28;
    do {
      piVar7 = *(int4 **)((int4)pvVar8 + iVar10 * 4);
      if (piVar7 != this) {
        piVar6 = (int4 *)Get_g_CursorSprite();
        if (piVar7 != piVar6) {
          bVar5 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar7 + 0x214))))((int4)(piVar7))&0xff)!=0);
          if (bVar5) {
            pxVar1 = (xunknown4 *)((int4)pvStack_28 + iVar10 * 4);
            piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x28))))((int4)(this));
            piVar7 = (int4 *)*pxVar1;
            piVar7 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar7 + 0x28))))((int4)(piVar7));
            if ((((*piVar7 < piVar6[2]) && (piVar7[1] < piVar6[3])) && (*piVar6 < piVar7[2])) &&
               (piVar6[1] < piVar7[3])) goto code_r0x00496170;
          }
        }
        pvVar8 = pvStack_28;
      }
      iVar10 = iVar10 + 1;
    } while (iVar10 < iStack_24);
  }
  piVar7 = (int4 *)0x0;
  if (*(float8 *)(this + 0xef4) <= fRam005a9540) {
    if ((int4 *)this[0xed9] != (int4 *)0x0) {
      piVar7 = (int4 *)RTDynamicCast((int4 *)this[0xed9],0,A(0x63bf30),A(0x643c98),0);
    }
    piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x28))))((int4)(this));
    piVar9 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar7 + 0xb0))))((int4)(piVar7),(int4)(3));
    /* DELUXE: use the same side walls as picture frames. */
    extern int4 __cdecl dlx_side_wall(int4*);
    int wall=dlx_side_wall(piVar6);
    if(wall>0)goto code_r0x004960a3;
    if(wall<0)goto blocked24;
    piVar7 = (int4 *)piVar9[0xb];
    if (piVar7 == (int4 *)0x0) {
      iVar10 = sub_496690(piVar9 + 7,(int4)piVar6);
      if ((char)iVar10 != '\0') {
        iVar10 = piVar6[3];
        iVar2 = piVar6[1];
        iVar3 = piVar6[2];
        iVar4 = *piVar6;
        iStack_30 = 0;
        iStack_2c = 0;
        if (0 < piVar9[1]) {
          iStack_34 = 0;
          do {
            piVar7 = (int4 *)sub_47b6b0(aiStack_1c,(int4)piVar6,iStack_34 + *piVar9);
            iStack_30 = iStack_30 + (piVar7[3] - piVar7[1]) * (piVar7[2] - *piVar7);
            if ((iVar10 - iVar2) * (iVar3 - iVar4) <= iStack_30) goto code_r0x004960a3;
            iStack_2c = iStack_2c + 1;
            iStack_34 = iStack_34 + 0x10;
          } while (iStack_2c < piVar9[1]);
        }
      }
    }
    else {
      iVar10 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)*piVar7)))((int4)(piVar7),(int4)(piVar9[0xc]),(int4)((int4)piVar6));
      if ((char)iVar10 != '\0') {
code_r0x004960a3:
        ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x174))))((int4)(this),(int4)(((int4)(false)&0xff)!=0))&0xff)!=0);
        this[0xedb] = -50000;
        *(xunknown1 *)(this + 0xede) = 1;
        ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x2a8))))((int4)(this),(int4)(5),(int4)(-1));
        a2 = (char *)A(0x6458a4);
        a1 = (char *)A(0x6458b0);
        goto code_r0x00496190;
      }
    }
  }
blocked24:
code_r0x00496170:
  ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x174))))((int4)(this),(int4)(((int4)(true)&0xff)!=0))&0xff)!=0);
  this[0xedb] = 0;
code_r0x00496190:
  ToySprite__RunClicksDropped(this,a1,a2);
  iStack_4 = 0xffffffff;
  if (pvStack_28 != (void *)0x0) {
    PetzDelete(pvStack_28);
  }
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef iRam0066a820
#undef fRam005a9540
#undef iStack_34
#undef iStack_30
#undef iStack_2c
#undef pvStack_28
#undef iStack_24
#undef xStack_20
#undef aiStack_1c
#undef xStack_10
#undef xStack_c
#undef xStack_8
#undef iStack_4

/* 4961d0 */
extern int2 __thiscall Petz5Filmstrip__GetCommentIndex(int4 *this, char *a1);
extern int4 __thiscall Petz5Filmstrip__GetBounds(int4 *this, int4 *ret, int2 a1);
#define a1 (*(bool*)&a1_w)
#define _a1 (*(int4*)&a1_w)
#define xStack_14 (*(xunknown4 *)(_stk+0))
#define aiStack_10 (*(int4 (*) [4])(_stk+4))
void __thiscall Sprite_Cloc__FixRects(int4 *this, uint4 a1_w)

{
  char _stk[20] __attribute__((aligned(4)));

  int2 iVar1;
  int4 iVar2;
  int4 iVar3;
  int4 iVar4;
  int4 iVar5;
  bool bVar6;
  int2 iVar7;
  xunknown2 extraout_var=0;
  bool *pbVar8;
  int4 *piVar9;
  xunknown2 extraout_var_00=0;
  unkbyte3 in_stack_00000005=0;


  
  bVar6 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x238))))((int4)(this))&0xff)!=0);
  if ((bVar6) || (a1 != false)) {
    ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x23c))))((int4)(this),(int4)(((int4)(false)&0xff)!=0))&0xff)!=0);
    iVar7 = Petz5Filmstrip__GetCommentIndex((int4 *)this[0xf09],(char *)A(0x6458a4));
    piVar9 = (int4 *)this[0xf09];
    xStack_14 = CONCAT22(extraout_var,iVar7);
    iVar1 = *(int2 *)((int4)piVar9 + 0x112);
    _a1 = CONCAT22(extraout_var_00,iVar1);
    pbVar8 = &a1;
    if (iVar7 <= iVar1) {
      pbVar8 = (bool *)&xStack_14;
    }
    iVar1 = *(int2 *)pbVar8;
    piVar9 = (int4 *)Petz5Filmstrip__GetBounds(piVar9,aiStack_10,iVar1);
    iVar2 = *piVar9;
    iVar3 = piVar9[1];
    piVar9 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x28))))((int4)(this));
    iVar4 = *piVar9;
    iVar5 = piVar9[1];
    piVar9 = (int4 *)Petz5Filmstrip__GetBounds((int4 *)this[0xf09],aiStack_10,iVar1 + 0xe);
    this[0xf1a] = *piVar9;
    this[0xf1c] = piVar9[2];
    this[0xf1b] = piVar9[1];
    this[0xf1d] = piVar9[3];
    this[0xf1a] = this[0xf1a] + (iVar4 - iVar2);
    this[0xf1b] = this[0xf1b] + (iVar5 - iVar3);
    this[0xf1c] = this[0xf1c] + (iVar4 - iVar2);
    this[0xf1d] = this[0xf1d] + (iVar5 - iVar3);
  }
  return;
}
#undef a1
#undef _a1
#undef xStack_14
#undef aiStack_10

/* 4962d0 */
extern void __thiscall ToySprite__RemInHostExtraCode(int4 *this, int4 *a1, char *a2, char *a3);
void __thiscall Sprite_Cloc__RemInHostExtraCode(int4 *this, int4 *a1, char *a2, char *a3);
void __thiscall Sprite_Cloc__RemInHostExtraCode(int4 *this, int4 *a1, char *a2, char *a3)

{
  bool bVar1;
  char *a2_00;
  char *a3_00;
  
  bVar1 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x170))))((int4)(this))&0xff)!=0);
  a3_00 = (char *)A(0x6453f4);
  if (!bVar1) {
    a3_00 = (char *)A(0x6458a4);
  }
  bVar1 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x170))))((int4)(this))&0xff)!=0);
  a2_00 = (char *)A(0x64524c);
  if (!bVar1) {
    a2_00 = (char *)A(0x6458b0);
  }
  ToySprite__RemInHostExtraCode(this,a1,a2_00,a3_00);
  return;
}

/* 496320 */
extern void __thiscall XDrawPort__XDrawLine(int4 *this, int4 *a1, int4 *a2, int4 a3);
#define fRam005a9578 (*(float8 *)A(0x5a9578))
#define fRam00669910 (*(float8 *)A(0x669910))
#define fRam005a9570 (*(float8 *)A(0x5a9570))
#define fRam00669920 (*(float8 *)A(0x669920))
#define fRam005abc50 (*(float8 *)A(0x5abc50))
#define fRam005ad8b0 (*(float8 *)A(0x5ad8b0))
#define fRam005ad8b8 (*(float8 *)A(0x5ad8b8))
void __thiscall Sprite_Cloc__DrawFace(int4 *this, int4 *a1);
#define iStack_1c (*(int4 *)(_stk+0))
#define iStack_18 (*(int4 *)(_stk+4))
#define iStack_14 (*(int4 *)(_stk+8))
#define iStack_10 (*(int4 *)(_stk+12))
#define iStack_c (*(int4 *)(_stk+16))
#define fStack_8 (*(float8 *)(_stk+20))
void __thiscall Sprite_Cloc__DrawFace(int4 *this, int4 *a1)

{
  char _stk[28] __attribute__((aligned(4)));

  int4 iVar1;
  int4 iVar2;
  int4 iVar3;
  int4 iVar4;
  int4 iVar5;
  int4 iVar6;
  float10 fVar7;
  float10 fVar8;






  
  iStack_1c = ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a740c)))((int4)(0));
  iVar4 = ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a73a4)))((int4)((int4)&iStack_1c));
  iVar6 = this[0xf1a];
  iVar5 = ((int4)((this[0xf1c] - this[0xf1a]) + (this[0xf1c] - this[0xf1a] >> 0x1f & 7U)) >> 3) + 1;
  iVar1 = this[0xf1c];
  fVar7 = (float10)iVar5;
  iVar2 = this[0xf1b];
  iVar3 = this[0xf1d];
  fStack_8 = (float8)iVar5;
  iStack_10 = (iVar1 + iVar6) / 2;
  iStack_c = (iVar3 + iVar2) / 2;
  fVar8 = (float10)*(int4 *)(iVar4 + 4) * (float10)fRam00669920;
  fVar8 = F8(fcos((float10)fRam00669910 - (fVar8 + fVar8) * (float10)fRam005ad8b8));
  fVar8 = fVar8 * fVar7 * (float10)fRam005abc50;
  if (fVar8 <= (float10)fRam005a9578) {
    if ((float10)fRam005a9578 <= fVar8) {
      iVar6 = 0;
    }
    else {
      iVar6 = (int4)fVar8;
      if ((float10)fRam005a9570 <= (float10)iVar6 - fVar8) {
        iVar6 = iVar6 + -1;
      }
    }
  }
  else {
    iVar6 = (int4)fVar8;
    if ((float10)fRam005a9570 <= fVar8 - (float10)iVar6) {
      iVar6 = iVar6 + 1;
    }
  }
  iStack_18 = iVar6 + iStack_10;
  fVar8 = (float10)*(int4 *)(iVar4 + 4) * (float10)fRam00669920;
  fVar8 = F8(fsin((float10)fRam00669910 - (fVar8 + fVar8) * (float10)fRam005ad8b8));
  fVar7 = fVar8 * fVar7 * (float10)fRam005abc50;
  if (fVar7 <= (float10)fRam005a9578) {
    if ((float10)fRam005a9578 <= fVar7) {
      iVar6 = 0;
    }
    else {
      iVar6 = (int4)fVar7;
      if ((float10)fRam005a9570 <= (float10)iVar6 - fVar7) {
        iVar6 = iVar6 + -1;
      }
    }
  }
  else {
    iVar6 = (int4)fVar7;
    if ((float10)fRam005a9570 <= fVar7 - (float10)iVar6) {
      iVar6 = iVar6 + 1;
    }
  }
  iStack_14 = iStack_c - iVar6;
  XDrawPort__XDrawLine(a1,&iStack_10,&iStack_18,0xf4);
  fVar7 = ((float10)*(int4 *)(iVar4 + 4) * (float10)fRam005ad8b8 +
          (float10)*(int4 *)(iVar4 + 8)) * (float10)fRam00669920;
  fVar7 = F8(fcos((float10)fRam00669910 - (fVar7 + fVar7) * (float10)fRam005ad8b0));
  fVar7 = fVar7 * (float10)fStack_8 + fVar7 * (float10)fStack_8;
  if (fVar7 <= (float10)fRam005a9578) {
    if ((float10)fRam005a9578 <= fVar7) {
      iVar6 = 0;
    }
    else {
      iVar6 = (int4)fVar7;
      if ((float10)fRam005a9570 <= (float10)iVar6 - fVar7) {
        iVar6 = iVar6 + -1;
      }
    }
  }
  else {
    iVar6 = (int4)fVar7;
    if ((float10)fRam005a9570 <= fVar7 - (float10)iVar6) {
      iVar6 = iVar6 + 1;
    }
  }
  iStack_18 = iVar6 + iStack_10;
  fVar7 = ((float10)*(int4 *)(iVar4 + 4) * (float10)fRam005ad8b8 +
          (float10)*(int4 *)(iVar4 + 8)) * (float10)fRam00669920;
  fVar7 = F8(fsin((float10)fRam00669910 - (fVar7 + fVar7) * (float10)fRam005ad8b0));
  fVar7 = fVar7 * (float10)fStack_8 + fVar7 * (float10)fStack_8;
  if (fVar7 <= (float10)fRam005a9578) {
    if ((float10)fRam005a9578 <= fVar7) {
      iVar6 = 0;
    }
    else {
      iVar6 = (int4)fVar7;
      if ((float10)fRam005a9570 <= (float10)iVar6 - fVar7) {
        iVar6 = iVar6 + -1;
      }
    }
  }
  else {
    iVar6 = (int4)fVar7;
    if ((float10)fRam005a9570 <= fVar7 - (float10)iVar6) {
      iVar6 = iVar6 + 1;
    }
  }
  iStack_14 = iStack_c - iVar6;
  XDrawPort__XDrawLine(a1,&iStack_10,&iStack_18,0xf4);
  return;
}
#undef fRam005a9578
#undef fRam00669910
#undef fRam005a9570
#undef fRam00669920
#undef fRam005abc50
#undef fRam005ad8b0
#undef fRam005ad8b8
#undef iStack_1c
#undef iStack_18
#undef iStack_14
#undef iStack_10
#undef iStack_c
#undef fStack_8

/* 496660 */
extern void __thiscall AlpoSprite__Draw(int4 *this, int4 *a1, int4 *a2, int4 *a3, int4 a4);
void __thiscall Sprite_Cloc__Draw(int4 *this, int4 *a1, int4 *a2, int4 *a3, int4 a4);
void __thiscall Sprite_Cloc__Draw(int4 *this, int4 *a1, int4 *a2, int4 *a3, int4 a4)

{
  AlpoSprite__Draw(this,a1,a2,a3,a4);
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2ec))))((int4)(this),(int4)(a3));
  return;
}
