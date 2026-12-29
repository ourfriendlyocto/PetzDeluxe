#include "petz.h"

/* 4867a0 */
extern char fn_46ab70[] __asm__("_sub_46ab70");
extern void __thiscall LinezCache__ClearCache(int4 *this);
extern void __thiscall XFurInfo__dtor(int4 *this);
extern int4 __thiscall sub_48ac80(int4 *this);
extern int4 __stdcall sub_402080(int4 a1, int4 a2, int4 a3, int4 a4);
extern void __thiscall Linez__ClearTextureInfo(int4 *this);
extern void __thiscall CharacterSprite__DispatchGoals(int4 *this, int4 a1, int4 *a2);
extern int4 __thiscall sub_48ac10(int4 *this, int4 a1);
extern int4 __thiscall sub_48a910(int4 *this, int4 a1);
extern int4 __stdcall sub_481f90(int4 a1, int4 a2);
extern void __thiscall Linez__ClearTextures(int4 *this);
extern int4 __thiscall sub_48ac40(int4 *this);
extern int4 __stdcall sub_474d40(int4 a1, int4 a2);
extern void __thiscall Linez__SetBallInfoDefaults(int4 *this);
extern int4 __thiscall sub_42b9d0(int4 *this, int4 a1);
extern void __cdecl PetzDelete(void *a1);
extern int4 __thiscall sub_48abe0(int4 *this, int4 a1);
extern int4 __thiscall sub_4cf360(int4 *this, int4 a1);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __stdcall sub_474d70(int4 a1, int4 a2);
extern int4 __thiscall sub_48aaf0(int4 *this, int4 a1);
#define iRam005aaa90 (*(int4 *)A(0x5aaa90))
void __thiscall XSex__ResetBeforeMixTraits(int4 *this);
#define xStack_14 (*(xunknown4 *)(_stk+0))
#define pxStack_10 (*(xunknown4 **)(_stk+4))
#define xStack_c (*(xunknown4 *)(_stk+8))
#define xStack_8 (*(xunknown4 *)(_stk+12))
#define xStack_4 (*(xunknown4 *)(_stk+16))
void __thiscall XSex__ResetBeforeMixTraits(int4 *this)

{
  char _stk[20] __attribute__((aligned(4)));

  char cVar1;
  char *pcVar2;
  xunknown4 *pxVar3;
  int4 iVar4;
  uint4 uVar5;
  uint4 uVar6;
  int4 *piVar7;
  char *pcVar8;
  xunknown4 *pxVar9;
  char *pcVar10;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;





  
  xStack_c = *unaff_FS_OFFSET;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  LinezCache__ClearCache((int4 *)this[0x22c]);
  uVar5 = 0xffffffff;
  pcVar2 = (char *)this[0x22c];
  pcVar8 = (char *)A(0x643cb8);
  do {
    pcVar10 = pcVar8;
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    pcVar10 = pcVar8 + 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar10;
  } while (cVar1 != '\0');
  uVar5 = ~uVar5;
  pcVar8 = pcVar10 + -uVar5;
  pcVar10 = pcVar2;
  for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(xunknown4 *)pcVar10 = *(xunknown4 *)pcVar8;
    pcVar8 = pcVar8 + 4;
    pcVar10 = pcVar10 + 4;
  }
  for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *pcVar10 = *pcVar8;
    pcVar8 = pcVar8 + 1;
    pcVar10 = pcVar10 + 1;
  }
  pcVar2[0x104] = ((char)0x01);
  pcVar2[0x105] = '\0';
  pcVar2[0x106] = '\0';
  pcVar2[0x107] = '\0';
  piVar7 = (int4 *)this[0xc86];
  sub_48ac40(piVar7);
  sub_48ac80(piVar7 + 3);
  if ((void *)this[0xc84] != (void *)0x0) {
    PetzDelete((void *)this[0xc84]);
    this[0xc84] = 0;
  }
  piVar7 = (int4 *)this[0xc85];
  if (piVar7 != (int4 *)0x0) {
    XFurInfo__dtor(piVar7);
    PetzDelete(piVar7);
    this[0xc85] = 0;
  }
  pxVar3 = (xunknown4 *)sub_463ff0(0xb0);
  pxStack_10 = pxVar3;
  xStack_4 = 0;
  if (pxVar3 == (xunknown4 *)0x0) {
    pxVar9 = (xunknown4 *)0x0;
  }
  else {
    *pxVar3 = this;
    sub_402080((int4)(pxVar3 + 1),8,5,FN(fn_46ab70));
    sub_48abe0(pxVar3 + 0x1a,0);
    (*(uint1*)((char*)&xStack_4+0)) = 1;
    (*(uint1*)((char*)&xStack_4+0)) = 1;
    sub_48ac10(pxVar3 + 0x1d,0);
    (*(uint1*)((char*)&xStack_4+0)) = 2;
    (*(uint1*)((char*)&xStack_4+0)) = 2;
    sub_42b9d0(pxVar3 + 0x20,0);
    (*(uint1*)((char*)&xStack_4+0)) = 3;
    (*(uint1*)((char*)&xStack_4+0)) = 3;
    pxVar3[0x23] = 100;
    pxVar3[0x24] = 100;
    sub_4cf360(pxVar3 + 0x25,0);
    (*(uint1*)((char*)&xStack_4+0)) = 4;
    (*(uint1*)((char*)&xStack_4+0)) = 4;
    sub_4cf360(pxVar3 + 0x28,0);
    (*(uint1*)((char*)&xStack_4+0)) = 5;
    xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),5);
    *(xunknown1 *)(pxVar3 + 0x2b) = 0;
    xStack_14 = 0xffffffff;
    sub_48a910(pxVar3 + 0xb,(int4)&xStack_14);
    pxVar9 = pxVar3;
  }
  xStack_4 = 0xffffffff;
  this[0xc85] = (int4)pxVar9;
  *(xunknown1 *)(this + 0xcea) = 0;
  Linez__ClearTextures(this);
  Linez__ClearTextureInfo(this);
  iVar4 = 0;
  if (0 < this[2]) {
    piVar7 = this + 0x1d;
    do {
      if (0 < *piVar7) {
        *(xunknown1 *)(iVar4 + 0x35cc + (int4)this) = 0;
      }
      iVar4 = iVar4 + 1;
      piVar7 = piVar7 + 1;
    } while (iVar4 < this[2]);
  }
  this[5] = iRam005aaa90;
  this[0xdf3] = 0;
  this[0xdf4] = 0;
  sub_474d40((int4)(this + 0xdf5),0x200);
  piVar7 = this + 0x21f5;
  CharacterSprite__DispatchGoals(piVar7,(int4)piVar7,(int4 *)0x200);
  sub_474d40((int4)piVar7,0x200);
  piVar7 = this + 0x4005;
  CharacterSprite__DispatchGoals(piVar7,(int4)piVar7,(int4 *)0x10);
  sub_474d70((int4)piVar7,0x10);
  piVar7 = this + 0x4035;
  CharacterSprite__DispatchGoals(piVar7,(int4)piVar7,(int4 *)0x200);
  sub_474d70((int4)piVar7,0x200);
  piVar7 = this + 0x4641;
  this[0x4636] = 0;
  this[0x4637] = 0;
  this[0x4638] = 100;
  this[0x4639] = 0;
  this[0x463a] = 0;
  this[0x463b] = 100;
  this[0x463c] = 0;
  this[0x463d] = 100;
  this[0x463e] = 0;
  this[0x463f] = 100;
  this[0x4640] = 0x82;
  CharacterSprite__DispatchGoals(piVar7,(int4)piVar7,(int4 *)0x200);
  sub_481f90((int4)piVar7,0x200);
  piVar7 = this + 0x4841;
  CharacterSprite__DispatchGoals(piVar7,(int4)piVar7,(int4 *)0x200);
  sub_481f90((int4)piVar7,0x200);
  piVar7 = this + 0x7b1d;
  this[0x4a41] = 0;
  *(xunknown1 *)(this + 0x5442) = 0;
  this[3] = 10;
  this[4] = 10;
  this[0x5443] = 0;
  CharacterSprite__DispatchGoals(piVar7,*piVar7,(int4 *)this[0x7b1e]);
  sub_474d70(*piVar7,this[0x7b1e]);
  sub_48aaf0(piVar7,this[3]);
  piVar7 = this + 0x729c;
  *(xunknown1 *)(this + 0x6c9a) = 0;
  this[0x6c9b] = 0;
  CharacterSprite__DispatchGoals(piVar7,(int4)piVar7,(int4 *)0x200);
  sub_481f90((int4)piVar7,0x200);
  piVar7 = this + 0x749c;
  CharacterSprite__DispatchGoals(piVar7,(int4)piVar7,(int4 *)0x200);
  sub_481f90((int4)piVar7,0x200);
  piVar7 = this + 0x769c;
  CharacterSprite__DispatchGoals(piVar7,(int4)piVar7,(int4 *)0x200);
  sub_481f90((int4)piVar7,0x200);
  Linez__SetBallInfoDefaults(this);
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef iRam005aaa90
#undef xStack_14
#undef pxStack_10
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 486b20 */
void __thiscall XSex__InitFromBaseLNZ(int4 *this, int4 *a1);
void __thiscall XSex__InitFromBaseLNZ(int4 *this, int4 *a1)

{
  int4 *piVar1;
  int4 iVar2;
  int4 *piVar3;
  int4 iVar4;
  int4 *piVar5;
  int4 *piVar6;
  
  piVar3 = a1 + 0x5444;
  iVar4 = 10;
  piVar1 = this + 0x544b;
  do {
    piVar5 = piVar3;
    piVar6 = piVar1 + -7;
    for (iVar2 = 0xe; iVar2 != 0; iVar2 = iVar2 + -1) {
      *piVar6 = *piVar5;
      piVar5 = piVar5 + 1;
      piVar6 = piVar6 + 1;
    }
    piVar1[5] = -1;
    *piVar1 = -1;
    piVar3 = piVar3 + 0xe;
    iVar4 = iVar4 + -1;
    piVar1 = piVar1 + 0xe;
  } while (iVar4 != 0);
  return;
}

/* 486b70 */
int4 __thiscall XSex__GetEffectiveBaseTongueSize(int4 *this, int4 a1, int4 *a2);
int4 __thiscall XSex__GetEffectiveBaseTongueSize(int4 *this, int4 a1, int4 *a2)

{
  return *(int4 *)(((this[6] * 2 - ((-(uint4)(this[6] != 1) & 8) + 0x37)) + a1) * 4 + A(0x5aa978));
}

/* 486ba0 */
int4 __thiscall XSex__CalcBallSizeDiff(int4 *this, int4 a1, int4 a2, int4 *a3);
int4 __thiscall XSex__CalcBallSizeDiff(int4 *this, int4 a1, int4 a2, int4 *a3)

{
  int4 iVar1;
  int4 iVar2;
  
  if (*(char *)(a3[a1 + 0x1d] * 8 + A(0x5aaa9c)) == '\0') {
    iVar1 = a3[a1 + 0x1d];
    if ((((iVar1 == 6) || (iVar1 == 7)) || (iVar1 == 4)) || (iVar1 == 5)) {
      iVar1 = a3[0x463e] + a3[0x463d];
    }
    else {
      iVar1 = 100;
    }
  }
  else {
    iVar1 = a3[0x463c] + a3[0x463b];
  }
  iVar2 = this[a1 + 0x78ff];
  iVar1 = (iVar2 * iVar1) / 100;
  if (iVar2 < 1) {
    if (a3[a1 + 0x1d] == 0x10) {
      iVar1 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x1c))))((int4)(this),(int4)(a1),(int4)((int4)a3));
      iVar2 = iVar1;
    }
    else {
      iVar2 = 0;
      iVar1 = 0;
    }
  }
  return ((a2 + iVar1) * a3[0x4640]) / a3[0x463f] - iVar2;
}

/* 486c50 */
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
int4 __thiscall XSex__CalcOutlineColor(int4 *this, int4 a1, int4 a2, int4 a3, bool a4);
int4 __thiscall XSex__CalcOutlineColor(int4 *this, int4 a1, int4 a2, int4 a3, bool a4)

{
  if (-1 < a1) {
    if ((((9 < a1) && (a1 < 0x96)) && (9 < a2)) &&
       ((a2 < 0x96 && ((a1 + -10) / 10 == (a2 + -10) / 10)))) {
      if (a4) {
        return -1;
      }
      if (a3 == -1) {
        return -1;
      }
      if (a3 == -4) {
        return -1;
      }
      if (a3 == -3) {
        return -1;
      }
    }
    if (((a3 != -1) && (a3 != -4)) && (a3 != -3)) {
      if (((a1 < 10) || (0x95 < a1)) && (a1 != 0xf4)) {
        AffinityDescriptor__dtor((int4 *)a1);
      }
      return 0xf4;
    }
  }
  return -1;
}

/* 486d30 */
int4 __thiscall XSex__GetFurColorTraitArea(int4 *this, int4 *a1, int4 a2);
int4 __thiscall XSex__GetFurColorTraitArea(int4 *this, int4 *a1, int4 a2)

{
  if (a1[0xc85] == 0) {
    return (-1 < a1[a2 + 0x3df5]) - 1;
  }
  return *(int4 *)(*(int4 *)(a1[0xc85] + 0x94) + a2 * 4) + -0xe;
}

/* 486dd0 */
extern int4 __thiscall sub_48ad80(int4 *this, int4 a1);
extern void __cdecl PetzDelete(void *a1);
extern int4 __thiscall sub_42e0b0(int4 *this, int4 a1);
extern int4 __stdcall sub_474d70(int4 a1, int4 a2);
extern int4 __cdecl sub_463ff0(int4 a1);
extern void __thiscall XFurInfo__SetFurPatternAddball(int4 *this, int4 a1);
void __thiscall XSex__CopyBallInfo(int4 *this, int4 a1, int4 *a2, int4 a3);
#define iStack_20 (*(int4 *)(_stk+0))
#define xStack_1c (*(xunknown1 *)(_stk+4))
#define pvStack_18 (*(void **)(_stk+8))
#define xStack_14 (*(xunknown4 *)(_stk+12))
#define xStack_10 (*(xunknown4 *)(_stk+16))
#define xStack_c (*(xunknown4 *)(_stk+20))
#define xStack_8 (*(xunknown4 *)(_stk+24))
#define xStack_4 (*(xunknown4 *)(_stk+28))
void __thiscall XSex__CopyBallInfo(int4 *this, int4 a1, int4 *a2, int4 a3)

{
  char _stk[32] __attribute__((aligned(4)));

  xunknown4 *a1_00;
  int4 *piVar1;
  int4 *piVar2;
  int4 iVar3;
  int4 iVar4;
  int4 iVar5;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;








  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x24))))((int4)(this),(int4)((int4)a2),(int4)(a1));
  if (a1 < a2[2]) {
    *(xunknown1 *)(a1 + 0x35cc + (int4)this) = *(xunknown1 *)(a1 + 0x35cc + (int4)a2);
    iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0x18))))((int4)(this),(int4)(a1),(int4)(a2[a1 + 0x749c]),(int4)(a2));
    this[a1 + 0x749c] = iVar4;
    iVar4 = a2[a1 + 0x3bf5];
    this[a1 + 0x3bf5] = iVar4;
    if (((a1 == a2[0x22a]) || (a1 == a2[0x22b])) || ((a1 == a2[0x228] || (a1 == a2[0x229])))) {
      iVar4 = a2[a1 + 0x39f5];
    }
    else {
      iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(*this + 0x20))))((int4)(this),(int4)(a2[a1 + 0x39f5]),(int4)(a2[a1 + 0x37f5]),(int4)(iVar4),(int4)(((int4)(false)&0xff)!=0));
    }
    this[a1 + 0x39f5] = iVar4;
    this[a1 + 0x729c] = a2[a1 + 0x729c];
    this[a1 + 0x3df5] = iVar3;
    this[a1 + 0x35f5] = a2[a1 + 0x37f5];
  }
  else {
    *(xunknown1 *)(this[2] + this[3] + 0x35cc + (int4)this) = *(xunknown1 *)(a1 + 0x35cc + (int4)a2)
    ;
    iVar4 = a2[2];
    piVar1 = a2 + (a1 - iVar4) * 0xe + 0x5444;
    piVar2 = this + this[3] * 0xe + 0x5444;
    if (this[0x7b1f] < this[0x7b1e] + 1) {
      iVar5 = sub_42e0b0(this + 0x7b1d,this[0x7b1e] + 1);
      sub_48ad80(this + 0x7b1d,iVar5);
    }
    iVar5 = this[0x7b1e];
    this[0x7b1e] = iVar5 + 1;
    a1_00 = (xunknown4 *)(this[0x7b1d] + -0xc + (iVar5 + 1) * 0xc);
    sub_474d70((int4)a1_00,1);
    *a1_00 = a2;
    a1_00[1] = a1 - iVar4;
    a1_00[2] = a3;
    *piVar2 = -1;
    piVar2[3] = 0;
    piVar2[2] = 0;
    piVar2[1] = 0;
    piVar2[5] = -1;
    piVar2[7] = -1;
    piVar2[8] = -1;
    piVar2[0xc] = -1;
    piVar2[0xd] = -1;
    piVar2[4] = 0xf8;
    piVar2[6] = 0;
    piVar2[9] = 0;
    piVar2[10] = 0;
    piVar2[0xb] = 0;
    *piVar2 = *piVar1;
    piVar2[1] = piVar1[1];
    piVar2[2] = piVar1[2];
    piVar2[3] = piVar1[3];
    piVar2[9] = (a2[0x4640] * piVar1[9]) / a2[0x463f];
    piVar2[10] = piVar1[10];
    piVar2[0xb] = piVar1[0xb];
    piVar2[0xd] = piVar1[0xd];
    piVar2[7] = iVar3;
    iVar4 = piVar1[8];
    piVar2[8] = iVar4;
    if ((((a1 == a2[0x22a]) || (a1 == a2[0x22b])) || (a1 == a2[0x228])) || (a1 == a2[0x229])) {
      iVar4 = piVar1[5];
    }
    else {
      iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(*this + 0x20))))((int4)(this),(int4)(piVar1[5]),(int4)(piVar1[4]),(int4)(iVar4),(int4)(((int4)(false)&0xff)!=0));
    }
    piVar2[5] = iVar4;
    piVar2[6] = piVar1[6];
    piVar2[4] = piVar1[4];
    if ((iVar3 < 0) || (a3 == 10)) {
      iStack_20 = -1;
      xStack_1c = 1;
      pvStack_18 = (void *)0x0;
      xStack_14 = 0;
      xStack_10 = 0;
      pvStack_18 = (void *)sub_463ff0(0);
      iVar3 = *this;
      xStack_4 = 0;
      ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(iVar3 + 0x4c))))((int4)(this),(int4)(&iStack_20),(int4)(a1),(int4)(a2));
      piVar2[0xc] = iStack_20;
      xStack_4 = 0xffffffff;
      if (pvStack_18 != (void *)0x0) {
        PetzDelete(pvStack_18);
        pvStack_18 = (void *)0x0;
      }
    }
    if (-1 < piVar2[0xd]) {
      *(xunknown1 *)(this + 0x5442) = 1;
    }
    iVar3 = this[3];
    this[3] = iVar3 + 1;
    this[4] = iVar3 + 1;
  }
  iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0x40))))((int4)(this),(int4)(a1),(int4)(a2),(int4)(a3));
  this[iVar3 + 0x4641] = a2[a1 + 0x4641];
  this[iVar3 + 0x4841] = a2[a1 + 0x4841];
  if (a3 == 10) {
    XFurInfo__SetFurPatternAddball((int4 *)this[0xc85],iVar3);
  }
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef iStack_20
#undef xStack_1c
#undef pvStack_18
#undef xStack_14
#undef xStack_10
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 487180 */
extern int4 __stdcall sub_48ae00(int4 a1, int4 a2);
extern int4 __thiscall XSpeciesInfo__GetTraitFromBall(int4 *this, int4 a1);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
extern int4 __cdecl sub_463ff0(int4 a1);
extern void __thiscall Linez__AddLineSpec(int4 *this, int4 a1);
void __thiscall XSex__CopyLinezInfo(int4 *this, int4 *a1, int4 a2);
#define piStack_14 (*(int4 **)(_stk+0))
#define iStack_10 (*(int4 *)(_stk+4))
#define piStack_c (*(int4 **)(_stk+8))
#define piStack_8 (*(int4 **)(_stk+12))
#define pxStack_4 (*(xunknown4 **)(_stk+16))
void __thiscall XSex__CopyLinezInfo(int4 *this, int4 *a1, int4 a2)

{
  char _stk[20] __attribute__((aligned(4)));

  int4 *this_00;
  int4 iVar1;
  char cVar2;
  int4 iVar3;
  int4 iVar4;
  int4 *piVar5;
  int4 **ppiVar6;
  xunknown4 *pxVar7;
  int4 *piVar8;
  int4 *piVar9;
  int4 **ppiVar10;
  xunknown4 *pxVar11;





  
  this_00 = a1;
  iStack_10 = 0;
  if (0 < a1[0xdf3]) {
    piStack_14 = a1 + 0xdf5;
    do {
      iVar1 = a2;
      iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 4))))((int4)(this_00),(int4)(*piStack_14),(int4)(a2));
      iVar4 = *this_00;
      (*(uint1*)((char*)&a1+0)) = (char)iVar3;
      a1 = (int4 *)CONCAT31((((uint4)a1>>8)&0xffffff),(char)iVar3);
      iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar4 + 4))))((int4)(this_00),(int4)(piStack_14[1]),(int4)(iVar1));
      cVar2 = (char)iVar4;
      if (((char)a1 != '\0') || (cVar2 != '\0')) {
        piStack_c = this + this[0xdf4] * 10 + 0xdf5;
        piVar8 = piStack_14;
        piVar5 = piStack_c;
        for (iVar4 = 10; iVar4 != 0; iVar4 = iVar4 + -1) {
          *piVar5 = *piVar8;
          piVar8 = piVar8 + 1;
          piVar5 = piVar5 + 1;
        }
        if ((((char)a1 == '\0') && (piVar8 = (int4 *)this_00[2], (int4)piVar8 <= *piStack_14)) ||
           ((cVar2 == '\0' && (piVar8 = (int4 *)this_00[2], (int4)piVar8 <= piStack_14[1])))) {
          AffinityDescriptor__dtor(piVar8);
        }
        else {
          iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0x40))))((int4)(this),(int4)(*piStack_14),(int4)(this_00),(int4)(a2));
          piVar8 = piStack_c;
          *piStack_c = iVar4;
          iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0x40))))((int4)(this),(int4)(piStack_14[1]),(int4)(this_00),(int4)(a2));
          piVar8[1] = iVar4;
          if ((char)a1 == '\0') {
            if (cVar2 == '\0') goto code_r0x00487272;
            iVar4 = *piStack_14;
code_r0x00487275:
            if ((0 < this[iVar4 * 10 + 0x21f5]) &&
               (iVar4 = XSpeciesInfo__GetTraitFromBall(this_00,iVar4), iVar4 < a2))
            goto code_r0x0048737d;
          }
          else if (cVar2 == '\0') {
code_r0x00487272:
            iVar4 = piStack_14[1];
            goto code_r0x00487275;
          }
          Linez__AddLineSpec(this,this[0xdf4]);
          iVar4 = this[0xdf4];
          this[0xdf4] = iVar4 + 1;
          piVar8 = this + 0x7b20;
          this[0xdf3] = iVar4 + 1;
          piVar5 = (int4 *)(this[0x7b21] + 1);
          if (this[0x7b22] < (int4)piVar5) {
            piVar9 = (int4 *)(this[0x7b22] * 2);
            piStack_c = piVar9;
            piStack_8 = piVar5;
            a1 = (int4 *)0x1;
            ppiVar10 = &a1;
            if (0 < (int4)piVar9) {
              ppiVar10 = &piStack_c;
            }
            ppiVar6 = &piStack_8;
            if ((int4)piVar5 <= (int4)*ppiVar10) {
              ppiVar6 = ppiVar10;
            }
            piVar5 = *ppiVar6;
            pxVar11 = (xunknown4 *)*piVar8;
            pxStack_4 = pxVar11;
            this[0x7b22] = (int4)piVar5;
            iVar4 = sub_463ff0((int4)piVar5 * 8);
            *piVar8 = iVar4;
            sub_48ae00(iVar4,this[0x7b21]);
            iVar4 = this[0x7b21];
            pxVar7 = (xunknown4 *)*piVar8;
            if (0 < iVar4) {
              do {
                *pxVar7 = *pxVar11;
                pxVar7[1] = pxVar11[1];
                pxVar7 = pxVar7 + 2;
                iVar4 = iVar4 + -1;
                pxVar11 = pxVar11 + 2;
              } while (iVar4 != 0);
            }
            a1 = (int4 *)this[0x7b21];
            if (pxStack_4 != (xunknown4 *)0x0) {
              PetzDelete(pxStack_4);
            }
          }
          iVar4 = this[0x7b21];
          this[0x7b21] = iVar4 + 1;
          pxVar11 = (xunknown4 *)(*piVar8 + -8 + (iVar4 + 1) * 8);
          sub_48ae00((int4)pxVar11,1);
          *pxVar11 = this_00;
          pxVar11[1] = iStack_10;
        }
      }
code_r0x0048737d:
      iStack_10 = iStack_10 + 1;
      piStack_14 = piStack_14 + 10;
    } while (iStack_10 < this_00[0xdf3]);
  }
  return;
}
#undef piStack_14
#undef iStack_10
#undef piStack_c
#undef piStack_8
#undef pxStack_4

/* 4873c0 */
extern int4 __thiscall XSpeciesInfo__GetTraitFromBall(int4 *this, int4 a1);
extern int4 __thiscall XBallzQuick__GetRawStandFrame(int4 *this);
extern int4 __thiscall sub_48ad20(int4 *this, int4 a1);
extern void __thiscall XBallzData__ReleaseRawFramePtr(int4 *this, int4 a1);
extern int4 __thiscall sub_48ad50(int4 *this, int4 a1);
extern int4 __thiscall Linez__GetBallMove(int4 *this, int4 a1, int4 a2);
bool __thiscall XSex__CheckForExtraOffset(int4 *this, int4 *a1, int4 a2);
#define iStack_3c (*(int4 *)(_stk+0))
#define iStack_34 (*(int4 *)(_stk+8))
#define iStack_30 (*(int4 *)(_stk+12))
#define iStack_2c (*(int4 *)(_stk+16))
#define iStack_28 (*(int4 *)(_stk+20))
#define iStack_24 (*(int4 *)(_stk+24))
#define iStack_20 (*(int4 *)(_stk+28))
#define iStack_1c (*(int4 *)(_stk+32))
#define iStack_18 (*(int4 *)(_stk+36))
#define iStack_14 (*(int4 *)(_stk+40))
#define iStack_10 (*(int4 *)(_stk+44))
#define iStack_8 (*(int4 *)(_stk+52))
bool __thiscall XSex__CheckForExtraOffset(int4 *this, int4 *a1, int4 a2)

{
  char _stk[60] __attribute__((aligned(4)));

  int2 *piVar1;
  int2 *piVar2;
  int2 iVar3;
  int2 iVar4;
  int2 iVar5;
  int2 iVar6;
  int4 *this_00;
  int4 iVar7;
  int4 iVar8;
  int4 iVar9;
  int4 *piVar10;
  int4 a1_00;












  
  this_00 = a1;
  iStack_34 = -1;
  iStack_3c = 0;
  if (0 < a1[3]) {
    piVar10 = a1 + 0x5444;
    do {
      iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*a1 + 4))))((int4)(a1),(int4)(a1[2] + iStack_3c),(int4)(a2));
      if ((((char)iVar7 != '\0') &&
          (iVar7 = XSpeciesInfo__GetTraitFromBall(a1,*piVar10), a2 != iVar7)) &&
         (iVar7 = Linez__GetBallMove(a1,*piVar10,-1), iVar7 != 0)) {
        iStack_30 = *(int4 *)(iVar7 + 4);
        iStack_2c = *(int4 *)(iVar7 + 8);
        iStack_28 = *(int4 *)(iVar7 + 0xc);
        iStack_34 = *piVar10;
      }
      iStack_3c = iStack_3c + 1;
      piVar10 = piVar10 + 0xe;
    } while (iStack_3c < a1[3]);
    if (-1 < iStack_34) {
      iVar7 = -1;
      a1 = (int4 *)0xffffffff;
      iStack_24 = 0;
      iStack_20 = 0;
      iStack_1c = 0;
      iStack_18 = 0;
      iStack_14 = 0;
      iStack_10 = 0;
      if ((a2 == 3) && (iStack_3c = 0, 0 < this_00[3])) {
        piVar10 = this_00 + 0x5444;
        do {
          iVar8 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 4))))((int4)(this_00),(int4)(this_00[2] + iStack_3c),(int4)(3));
          if (((char)iVar8 != '\0') &&
             (iVar8 = XSpeciesInfo__GetTraitFromBall(this_00,*piVar10), iVar8 == 3)) {
            if (piVar10[10] == 0xb) {
              a1 = (int4 *)*piVar10;
            }
            else {
              iVar7 = *piVar10;
            }
          }
          iStack_3c = iStack_3c + 1;
          piVar10 = piVar10 + 0xe;
        } while (iStack_3c < this_00[3]);
      }
      iVar8 = Linez__GetBallMove(this,iStack_34,-1);
      if (iVar8 != 0) {
        iStack_30 = iStack_30 - *(int4 *)(iVar8 + 4);
        iStack_2c = iStack_2c - *(int4 *)(iVar8 + 8);
        iStack_28 = iStack_28 - *(int4 *)(iVar8 + 0xc);
      }
      if ((((a2 == 3) && (this[0x463b] - this[0x463c] != this_00[0x463b] - this_00[0x463c])) &&
          (-1 < (int4)a1)) &&
         ((-1 < iVar7 && (iVar8 = XSpeciesInfo__GetTraitFromBall(this_00,iStack_34), iVar8 == 4))))
      {
        a1_00 = ((this_00[0x463c] - this_00[0x463b]) - this[0x463c]) + this[0x463b];
        iVar8 = XBallzQuick__GetRawStandFrame(this + 0x789d);
        iVar9 = iVar8 + 0xe;
        piVar1 = (int2 *)(iVar9 + iStack_34 * 10);
        iVar3 = *(int2 *)(iVar9 + iVar7 * 10);
        iVar4 = *piVar1;
        iVar7 = iVar9 + iVar7 * 10;
        iVar5 = *(int2 *)(iVar7 + 4);
        iVar6 = piVar1[2];
        iStack_20 = (int4)(int2)(*(int2 *)(iVar7 + 2) - piVar1[1]);
        iStack_8 = iStack_20;
        iStack_24 = (int4)(int2)(iVar3 - iVar4);
        iStack_1c = (int4)(int2)(iVar5 - iVar6);
        piVar2 = (int2 *)(iVar9 + (int4)a1 * 10);
        iStack_18 = (int4)(int2)(*piVar2 - *piVar1);
        iStack_14 = (int4)(int2)(*(int2 *)(iVar8 + 0x10 + (int4)a1 * 10) - piVar1[1]);
        iStack_10 = (int4)(int2)(piVar2[2] - piVar1[2]);
        sub_48ad20(&iStack_24,a1_00);
        sub_48ad50(&iStack_24,100);
        sub_48ad20(&iStack_18,a1_00);
        sub_48ad50(&iStack_18,100);
        if (this[0x78f5] < 0) {
          iVar7 = -1;
        }
        else {
          iVar7 = this[0x78f3] + this[0x78f5];
        }
        XBallzData__ReleaseRawFramePtr(this + 0x789d,iVar7);
      }
      if (((((iStack_30 == 0) && (iStack_2c == 0)) &&
           ((iStack_28 == 0 && (((iStack_24 == 0 && (iStack_20 == 0)) && (iStack_1c == 0)))))) &&
          ((iStack_18 == 0 && (iStack_14 == 0)))) && (iStack_10 == 0)) {
        return false;
      }
      iStack_3c = 0;
      if (0 < this_00[2] + this_00[3]) {
        do {
          iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 4))))((int4)(this_00),(int4)(iStack_3c),(int4)(a2));
          if ((char)iVar7 != '\0') {
            iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0x40))))((int4)(this),(int4)(iStack_3c),(int4)(this_00),(int4)(a2));
            if (iVar7 < this[2]) {
              iVar8 = this[0x4a41];
              iVar9 = 0;
              if (0 < iVar8) {
                piVar10 = this + 0x4a42;
                do {
                  if ((*piVar10 == iVar7) && (piVar10[4] == iStack_34)) break;
                  iVar9 = iVar9 + 1;
                  piVar10 = piVar10 + 5;
                } while (iVar9 < iVar8);
              }
              if (iVar8 <= iVar9) {
                this[0x4a41] = iVar8 + 1;
                piVar10 = this + iVar9 * 5 + 0x4a42;
                *piVar10 = iVar7;
                piVar10[3] = 0;
                piVar10[2] = 0;
                piVar10[1] = 0;
                piVar10[4] = iVar7;
                this[iVar9 * 5 + 0x4a46] = iStack_34;
              }
              piVar10 = this + iVar9 * 5 + 0x4a43;
              *piVar10 = this[iVar9 * 5 + 0x4a43] - iStack_30;
              piVar10[1] = piVar10[1] - iStack_2c;
              piVar10[2] = piVar10[2] - iStack_28;
            }
            else {
              iVar7 = iVar7 - this[2];
              iVar8 = XSpeciesInfo__GetTraitFromBall(this_00,this[iVar7 * 0xe + 0x5444]);
              if (a2 != iVar8) {
                if (this[iVar7 * 0xe + 0x544e] == 0xc) {
                  this[iVar7 * 0xe + 0x5445] = this[iVar7 * 0xe + 0x5445] + iStack_24;
                  this[iVar7 * 0xe + 0x5446] = this[iVar7 * 0xe + 0x5446] + iStack_20;
                  this[iVar7 * 0xe + 0x5447] = this[iVar7 * 0xe + 0x5447] + iStack_1c;
                }
                if (this[iVar7 * 0xe + 0x544e] == 0xb) {
                  this[iVar7 * 0xe + 0x5445] = this[iVar7 * 0xe + 0x5445] + iStack_18;
                  this[iVar7 * 0xe + 0x5446] = this[iVar7 * 0xe + 0x5446] + iStack_14;
                  this[iVar7 * 0xe + 0x5447] = this[iVar7 * 0xe + 0x5447] + iStack_10;
                }
              }
            }
          }
          iStack_3c = iStack_3c + 1;
        } while (iStack_3c < this_00[2] + this_00[3]);
      }
      return true;
    }
  }
  return false;
}
#undef iStack_3c
#undef iStack_34
#undef iStack_30
#undef iStack_2c
#undef iStack_28
#undef iStack_24
#undef iStack_20
#undef iStack_1c
#undef iStack_18
#undef iStack_14
#undef iStack_10
#undef iStack_8

/* 487850 */
extern int4 __thiscall Linez__GetBallMove(int4 *this, int4 a1, int4 a2);
int4 __thiscall XSex__GetAverageEarOffset(int4 *this, int4 *ret, int4 *a1, int4 a2, int4 a3);
#define iStack_c (*(int4 *)(_stk+0))
#define iStack_8 (*(int4 *)(_stk+4))
#define iStack_4 (*(int4 *)(_stk+8))
int4 __thiscall XSex__GetAverageEarOffset(int4 *this, int4 *ret, int4 *a1, int4 a2, int4 a3)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *this_00;
  int4 iVar1;
  int4 iVar2;
  int4 iVar3;
  int4 iVar4;
  int4 a1_00;



  
  this_00 = a1;
  a1_00 = 0;
  iVar4 = 0;
  iVar2 = 0;
  iVar3 = 0;
  iStack_c = 0;
  iStack_8 = 0;
  iStack_4 = 0;
  if (0 < a1[2]) {
    a1 = a1 + 0x1d;
    do {
      if ((*(char *)((int4)this_00 + a1_00 + 0x35cc) == '\0') && (*a1 == a2)) {
        iVar2 = Linez__GetBallMove(this_00,a1_00,a3);
        if (iVar2 == 0) {
          iVar1 = 0;
          iVar4 = 0;
          iVar2 = 0;
        }
        else {
          iVar1 = *(int4 *)(iVar2 + 4);
          iVar4 = *(int4 *)(iVar2 + 8);
          iVar2 = *(int4 *)(iVar2 + 0xc);
        }
        iStack_c = iStack_c + iVar1;
        iVar4 = iStack_8 + iVar4;
        iVar2 = iStack_4 + iVar2;
        iVar3 = iVar3 + 1;
        iStack_8 = iVar4;
        iStack_4 = iVar2;
      }
      a1_00 = a1_00 + 1;
      a1 = a1 + 1;
    } while (a1_00 < this_00[2]);
    if (0 < iVar3) {
      iStack_c = iStack_c / iVar3;
      iVar4 = iVar4 / iVar3;
      iVar2 = iVar2 / iVar3;
    }
  }
  *ret = iStack_c;
  ret[1] = iVar4;
  ret[2] = iVar2;
  return (int4)ret;
}
#undef iStack_c
#undef iStack_8
#undef iStack_4

/* 487930 */
extern int4 __thiscall Linez__GetBallMove(int4 *this, int4 a1, int4 a2);
bool __thiscall XSex__CheckForBaseOffset(int4 *this, int4 *a1, int4 a2);
#define iStack_1c (*(int4 *)(_stk+0))
#define iStack_4 (*(int4 *)(_stk+24))
bool __thiscall XSex__CheckForBaseOffset(int4 *this, int4 *a1, int4 a2)

{
  char _stk[28] __attribute__((aligned(4)));

  int4 a1_00;
  int4 iVar1;
  int4 iVar2;
  int4 iVar3;
  int4 iVar4;
  int4 iVar5;
  int4 iVar6;
  int4 iVar7;
  int4 iVar8;
  int4 *piVar9;


  
  iVar2 = this[0x7b03];
  iVar3 = *(int4 *)(this[0x7b1b] + 0x10);
  a1_00 = this[0x21d];
  iVar1 = Linez__GetBallMove(a1,a1_00,-1);
  iVar8 = 0;
  if (iVar1 == 0) {
    iVar7 = 0;
    iStack_4 = 0;
  }
  else {
    iVar7 = *(int4 *)(iVar1 + 4);
    iVar8 = *(int4 *)(iVar1 + 8);
    iStack_4 = *(int4 *)(iVar1 + 0xc);
  }
  iVar2 = Linez__GetBallMove((int4 *)(iVar2 * 0x1e274 + iVar3),a1_00,-1);
  if (iVar2 == 0) {
    iVar3 = 0;
    iVar1 = 0;
    iVar2 = 0;
  }
  else {
    iVar3 = *(int4 *)(iVar2 + 4);
    iVar1 = *(int4 *)(iVar2 + 8);
    iVar2 = *(int4 *)(iVar2 + 0xc);
  }
  if ((((iVar3 - iVar7 != 0) || (iVar1 - iVar8 != 0)) || (iVar2 - iStack_4 != 0)) &&
     (iStack_1c = 0, 0 < a1[2])) {
    do {
      iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*a1 + 4))))((int4)(a1),(int4)(iStack_1c),(int4)(a2));
      if ((char)iVar4 != '\0') {
        iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0x40))))((int4)(this),(int4)(iStack_1c),(int4)(a1),(int4)(a2));
        iVar4 = this[0x4a41];
        iVar6 = 0;
        if (0 < iVar4) {
          piVar9 = this + 0x4a42;
          do {
            if ((*piVar9 == iVar5) && (piVar9[4] == a1_00)) break;
            iVar6 = iVar6 + 1;
            piVar9 = piVar9 + 5;
          } while (iVar6 < iVar4);
        }
        if (iVar4 <= iVar6) {
          this[0x4a41] = iVar4 + 1;
          piVar9 = this + iVar6 * 5 + 0x4a42;
          *piVar9 = iVar5;
          piVar9[3] = 0;
          piVar9[2] = 0;
          piVar9[1] = 0;
          piVar9[4] = iVar5;
          this[iVar6 * 5 + 0x4a46] = a1_00;
        }
        piVar9 = this + iVar6 * 5 + 0x4a43;
        *piVar9 = this[iVar6 * 5 + 0x4a43] + (iVar3 - iVar7);
        piVar9[1] = piVar9[1] + (iVar1 - iVar8);
        piVar9[2] = piVar9[2] + (iVar2 - iStack_4);
      }
      iStack_1c = iStack_1c + 1;
    } while (iStack_1c < a1[2]);
  }
  return false;
}
#undef iStack_1c
#undef iStack_4

/* 487ac0 */
int4 __thiscall XSex__FindMyBallIndex(int4 *this, int4 a1, int4 *a2, int4 a3);
int4 __thiscall XSex__FindMyBallIndex(int4 *this, int4 a1, int4 *a2, int4 a3)

{
  int4 *piVar1;
  int4 iVar2;
  int4 iVar3;
  
  if (a2[2] <= a1) {
    iVar3 = 10;
    iVar2 = a1 - a2[2];
    a1 = -1;
    if (10 < this[3]) {
      piVar1 = (int4 *)(this[0x7b1d] + 0x78);
      do {
        if ((a2 == (int4 *)*piVar1) && (iVar2 == piVar1[1])) {
          return this[2] + iVar3;
        }
        iVar3 = iVar3 + 1;
        piVar1 = piVar1 + 3;
      } while (iVar3 < this[3]);
    }
  }
  return a1;
}

/* 487b20 */
int4 __thiscall XSex__GetMyBallIndex(int4 *this, int4 a1, int4 *a2, int4 a3);
int4 __thiscall XSex__GetMyBallIndex(int4 *this, int4 a1, int4 *a2, int4 a3)

{
  int4 iVar1;
  
  iVar1 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0x3c))))((int4)(this),(int4)(a1),(int4)((int4)a2),(int4)(a3));
  return iVar1;
}

/* 487b40 */
extern int4 __cdecl XSkeleton__Get(int4 a1);
extern bool __thiscall XSkeleton__CanAttach(int4 *this, int4 a1, int4 a2);
bool __thiscall XSex__CanAttach(int4 *this, int4 a1, int4 a2);
bool __thiscall XSex__CanAttach(int4 *this, int4 a1, int4 a2)

{
  bool bVar1;
  int4 *this_00;
  
  this_00 = (int4 *)XSkeleton__Get(this[6]);
  bVar1 = XSkeleton__CanAttach(this_00,a1,a2);
  return bVar1;
}

/* 487b60 */
bool __thiscall XSex__OkProjectBalls(int4 *this, int4 *a1, int4 *a2);
bool __thiscall XSex__OkProjectBalls(int4 *this, int4 *a1, int4 *a2)

{
  bool bVar1;
  int4 iVar2;
  int4 iVar3;
  
  if ((a1[*a2 + 0x1d] == 0xf) && (iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*a1 + 4))))((int4)(a1),(int4)(a2[1]),(int4)(5)), (char)iVar2 != '\0'))
  {
    return true;
  }
  if (this[6] == 2) {
    iVar2 = *a2;
    if (((((iVar2 == 0) && (a2[1] == 0xc)) || ((iVar2 == 0x18 && (a2[1] == 0x24)))) ||
        ((iVar2 == 0x17 && (a2[1] == 0xd)))) || ((iVar2 == 0x2f && (a2[1] == 0x25)))) {
      return true;
    }
    if ((iVar2 == 0x34) && (iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*a1 + 4))))((int4)(a1),(int4)(a2[1]),(int4)(3)), (char)iVar2 != '\0')) {
      return true;
    }
    iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*a1 + 4))))((int4)(a1),(int4)(*a2),(int4)(4));
    if ((((char)iVar2 != '\0') && (*a2 < a1[2])) &&
       (iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*a1 + 4))))((int4)(a1),(int4)(a2[1]),(int4)(3)), (char)iVar2 != '\0')) {
      return true;
    }
    if ((*a2 == 0x31) && (iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*a1 + 4))))((int4)(a1),(int4)(a2[1]),(int4)(8)), (char)iVar2 != '\0')) {
      return true;
    }
  }
  if (this[6] == 1) {
    iVar2 = *a2;
    if ((((iVar2 == 0) && (a2[1] == 0x29)) || ((iVar2 == 1 && (a2[1] == 0x2a)))) ||
       (((iVar2 == 0x3f && (a2[1] == 0x16)) || ((iVar2 == 0x40 && (a2[1] == 0x17)))))) {
      return true;
    }
    if ((iVar2 == 0x18) && (iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*a1 + 4))))((int4)(a1),(int4)(a2[1]),(int4)(3)), (char)iVar2 != '\0')) {
      return true;
    }
    iVar2 = a1[2];
    if (*a2 < iVar2) {
      iVar3 = a2[1];
      if (iVar2 <= iVar3) {
        iVar3 = a1[(iVar3 - iVar2) * 0xe + 0x5444];
      }
      bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x9c))))((int4)(this),(int4)(*a2),(int4)(iVar3))&0xff)!=0);
      if (bVar1) {
        return true;
      }
    }
    if ((*a2 == 3) && (iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*a1 + 4))))((int4)(a1),(int4)(a2[1]),(int4)(8)), (char)iVar2 != '\0')) {
      return true;
    }
  }
  return false;
}

/* 487cd0 */
bool __thiscall XSex__MatchClothingAndTrait(int4 *this, int4 a1, int4 a2);
bool __thiscall XSex__MatchClothingAndTrait(int4 *this, int4 a1, int4 a2)

{
  bool bVar1;
  
  bVar1 = false;
  switch((int4)(a1)) {
  case 1:
  case 2:
  case 0x11:
    return a2 == 9;
  case 3:
  case 4:
  case 5:
  case 6:
    return a2 == 6;
  case 7:
    return a2 == 8;
  case 8:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
    return a2 == 4;
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x10:
    bVar1 = a2 == 3;
  }
  return bVar1;
}

/* 487d50 */
extern int4 __cdecl sub_463ff0(int4 a1);
void __thiscall XSex__MixClothingAdjustment(int4 *this, int4 *a1, int4 a2);
#define iStack_14 (*(int4 *)(_stk+0))
#define iStack_10 (*(int4 *)(_stk+4))
void __thiscall XSex__MixClothingAdjustment(int4 *this, int4 *a1, int4 a2)

{
  char _stk[20] __attribute__((aligned(4)));

  bool bVar1;
  int4 iVar2;
  xunknown4 *pxVar3;
  int4 iVar4;
  xunknown4 *pxVar5;


  
  iStack_14 = 1;
  iStack_10 = 0x18;
  do {
    if ((*(char *)(iStack_10 + a1[0xc84]) != '\0') &&
       (bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x58))))((int4)(this),(int4)(iStack_14),(int4)(a2))&0xff)!=0), bVar1)) {
      if (this[0xc84] == 0) {
        iVar2 = sub_463ff0(0x1b0);
        if (iVar2 == 0) {
          iVar2 = 0;
        }
        else {
          pxVar3 = (xunknown4 *)(iVar2 + 0xc);
          iVar4 = 0x12;
          do {
            *(xunknown1 *)(pxVar3 + -3) = 0;
            pxVar3[-2] = 0;
            pxVar3[-1] = 0;
            *pxVar3 = 0;
            pxVar3[1] = 0;
            pxVar3[2] = 0x3ff00000;
            pxVar3 = pxVar3 + 6;
            iVar4 = iVar4 + -1;
          } while (iVar4 != 0);
        }
        this[0xc84] = iVar2;
      }
      pxVar3 = (xunknown4 *)(iStack_10 + a1[0xc84]);
      pxVar5 = (xunknown4 *)(this[0xc84] + iStack_10);
      for (iVar2 = 6; iVar2 != 0; iVar2 = iVar2 + -1) {
        *pxVar5 = *pxVar3;
        pxVar3 = pxVar3 + 1;
        pxVar5 = pxVar5 + 1;
      }
    }
    iStack_10 = iStack_10 + 0x18;
    iStack_14 = iStack_14 + 1;
  } while (iStack_10 < 0x1b0);
  return;
}
#undef iStack_14
#undef iStack_10

/* 487e30 */
void __thiscall XSex__MixGeometry(int4 *this, int4 *a1, int4 a2);
#define piStack_4 (*(int4 **)(_stk+0))
void __thiscall XSex__MixGeometry(int4 *this, int4 *a1, int4 a2)

{
  char _stk[4] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 iVar2;
  int4 *piVar3;
  int4 iVar4;
  int4 *piVar5;

  
  piVar1 = a1;
  iVar4 = 0;
  if (0 < a1[2] + a1[3]) {
    do {
      iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*a1 + 4))))((int4)(a1),(int4)(iVar4),(int4)(a2));
      if ((char)iVar2 != '\0') {
        ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0x28))))((int4)(this),(int4)(iVar4),(int4)(a1),(int4)(a2));
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < a1[2] + a1[3]);
  }
  piVar3 = a1 + 0x4a41;
  a1 = (int4 *)0x0;
  if (0 < *piVar3) {
    piStack_4 = piVar1 + 0x4a42;
    do {
      iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar1 + 4))))((int4)(piVar1),(int4)(*piStack_4),(int4)(a2));
      if ((char)iVar4 != '\0') {
        piVar3 = piStack_4;
        piVar5 = this + (this[0x4a41] + 0xeda) * 5;
        for (iVar4 = 5; iVar4 != 0; iVar4 = iVar4 + -1) {
          *piVar5 = *piVar3;
          piVar3 = piVar3 + 1;
          piVar5 = piVar5 + 1;
        }
        this[0x4a41] = this[0x4a41] + 1;
      }
      a1 = (int4 *)((int4)a1 + 1);
      piStack_4 = piStack_4 + 5;
    } while ((int4)a1 < piVar1[0x4a41]);
  }
  a1 = (int4 *)0x0;
  if (0 < piVar1[0x6c9b]) {
    piVar3 = piVar1 + 0x6c9c;
    do {
      iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar1 + 4))))((int4)(piVar1),(int4)(piVar3[1]),(int4)(a2));
      if ((char)iVar4 != '\0') {
        piVar5 = this + (this[0x6c9b] + 0x2434) * 3;
        *piVar5 = *piVar3;
        piVar5[1] = piVar3[1];
        piVar5[2] = piVar3[2];
        iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0x40))))((int4)(this),(int4)(piVar3[1]),(int4)(piVar1),(int4)(a2));
        piVar5[1] = iVar4;
        iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0x40))))((int4)(this),(int4)(*piVar3),(int4)(piVar1),(int4)(a2));
        *piVar5 = iVar4;
        if ((this[2] <= iVar4) || (this[2] <= piVar5[1])) {
          *(xunknown1 *)(this + 0x6c9a) = 1;
        }
        this[0x6c9b] = this[0x6c9b] + 1;
      }
      a1 = (int4 *)((int4)a1 + 1);
      piVar3 = piVar3 + 3;
    } while ((int4)a1 < piVar1[0x6c9b]);
  }
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x2c))))((int4)(this),(int4)(piVar1),(int4)(a2));
  if (piVar1[0xc84] != 0) {
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 100))))((int4)(this),(int4)(piVar1),(int4)(a2));
  }
  return;
}
#undef piStack_4

/* 487fd0 */
void __thiscall XSex__MixWhiskers(int4 *this, int4 *a1);
void __thiscall XSex__MixWhiskers(int4 *this, int4 *a1)

{
  int4 *piVar1;
  int4 *piVar2;
  int4 iVar3;
  int4 iVar4;
  int4 *piVar5;
  
  if (0 < a1[0x15]) {
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x68))))((int4)(this),(int4)((int4)a1),(int4)(5));
    iVar4 = 0;
    piVar5 = a1 + 0x4005;
    while (*piVar5 != piVar5[1]) {
      piVar1 = (int4 *)(((int4)this - (int4)a1) + (int4)piVar5);
      *piVar1 = *piVar5;
      piVar1[1] = piVar5[1];
      piVar1[2] = piVar5[2];
      iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0x40))))((int4)(this),(int4)(*piVar5),(int4)(a1),(int4)(5));
      *piVar1 = iVar3;
      iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0x40))))((int4)(this),(int4)(piVar5[1]),(int4)(a1),(int4)(5));
      piVar5 = piVar5 + 3;
      *(int4 *)(((int4)this - (int4)a1) + -8 + (int4)piVar5) = iVar3;
      piVar2 = this + (*piVar1 + 0x1567) * 3;
      *(char *)(this[(*piVar1 + 0x1567) * 3] + 4 + (int4)piVar2) = (char)iVar4;
      iVar4 = iVar4 + 1;
      *piVar2 = *piVar2 + 1;
      if (0xf < iVar4) {
        return;
      }
    }
  }
  return;
}

/* 488080 */
extern int4 __stdcall sub_42c620(int4 a1, int4 a2);
extern int4 __stdcall CxxThrowException(int4 a1, int4 a2);
extern int4 __stdcall sub_42c660(int4 a1, int4 a2);
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall TextureLookup__op(int4 *this, int4 *a1);
extern int4 __cdecl sub_406510(int4 a1);
#define piRam006696c0 (*(int4 **)A(0x6696c0))
int4 __thiscall XSex__GetMyTextureIndex(int4 *this, int4 a1, int4 *a2);
#define iStack_10 (*(int4 *)(_stk+0))
#define iStack_c (*(int4 *)(_stk+4))
#define piStack_8 (*(int4 **)(_stk+8))
#define piStack_4 (*(int4 **)(_stk+12))
int4 __thiscall XSex__GetMyTextureIndex(int4 *this, int4 a1, int4 *a2)

{
  char _stk[16] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 iVar2;
  int4 *piVar3;
  int4 *this_00;
  int4 iVar4;
  int4 *piVar5;




  
  piStack_8 = this;
  if (-1 < a1) {
    iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x48))))((int4)(this),(int4)(a2[a1 * 5 + 0x237]),(int4)(a2));
    return iVar2;
  }
  if (this[0x236] == 0) {
    piVar5 = (int4 *)a2[0x233];
    piStack_4 = piVar5;
    if (*piVar5 == 0) {
      ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)(A(0x6444a8)),(int4)(A(0x63b240)),(int4)(0xacb0));
      piRam006696c0 = (int4 *)0x4;
      AffinityDescriptor__dtor(this_00);
      a2 = piRam006696c0;
      CxxThrowException((int4)&a2,A(0x5d7a48));
    }
    piVar1 = this + 0x233;
    iVar2 = this[0x234] + 1;
    piVar3 = this;
    if (this[0x235] < iVar2) {
      iVar4 = this[0x235] * 2;
      iStack_10 = iVar4;
      iStack_c = iVar2;
      a1 = 1;
      piVar5 = &a1;
      if (0 < iVar4) {
        piVar5 = &iStack_10;
      }
      piVar3 = &iStack_c;
      if (iVar2 <= *piVar5) {
        piVar3 = piVar5;
      }
      iVar2 = *piVar3;
      a2 = (int4 *)*piVar1;
      this[0x235] = iVar2;
      iVar2 = sub_463ff0(iVar2 * 4);
      *piVar1 = iVar2;
      sub_42c620(iVar2,this[0x234]);
      iVar2 = this[0x234];
      piVar3 = this;
      if (0 < iVar2) {
        piVar5 = (int4 *)*piVar1;
        piVar3 = a2;
        do {
          TextureLookup__op(piVar5,piVar3);
          iVar2 = iVar2 + -1;
          piVar5 = piVar5 + 1;
          piVar3 = piVar3 + 1;
        } while (iVar2 != 0);
        piVar3 = piStack_8;
      }
      sub_42c660((int4)a2,this[0x234]);
      sub_406510((int4)&a2);
      piVar5 = piStack_4;
    }
    iVar2 = this[0x234];
    this[0x234] = iVar2 + 1;
    piVar1 = (int4 *)(*piVar1 + -4 + (iVar2 + 1) * 4);
    sub_42c620((int4)piVar1,1);
    TextureLookup__op(piVar1,piVar5);
    piVar3[0x236] = piVar3[0x236] + 1;
  }
  return 0;
}
#undef piRam006696c0
#undef iStack_10
#undef iStack_c
#undef piStack_8
#undef piStack_4

/* 488230 */
extern int4 __stdcall sub_42c620(int4 a1, int4 a2);
extern int4 __stdcall CxxThrowException(int4 a1, int4 a2);
extern int4 __stdcall sub_42c6a0(int4 a1, int4 a2);
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
extern int4 __stdcall sub_48ae50(int4 a1, int4 a2, int4 a3);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall TextureLookup__op(int4 *this, int4 *a1);
#define piRam006696c0 (*(int4 *)A(0x6696c0))
int4 __thiscall XSex__GetMyTextureIndexByTextureIndex(int4 *this, int4 a1, int4 *a2);
#define aiStack_c (*(int4 (*) [3])(_stk+0))
int4 __thiscall XSex__GetMyTextureIndexByTextureIndex(int4 *this, int4 a1, int4 *a2)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 iVar1;
  int4 iVar2;
  int4 iVar3;
  int4 *piVar4;
  int4 *this_00;
  int4 *extraout_ECX=0;
  int4 *piVar5;
  int4 iVar6;
  int4 *piVar7;

  
  if (a1 < 0) {
    iVar3 = -1;
  }
  else {
    piVar5 = (int4 *)(a2[0x233] + a1 * 4);
    a2 = piVar5;
    if (*piVar5 == 0) {
      ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)(A(0x6444a8)),(int4)(A(0x63b240)),(int4)(0xacb0));
      piRam006696c0 = 4;
      AffinityDescriptor__dtor(this_00);
      a1 = piRam006696c0;
      CxxThrowException((int4)&a1,A(0x5d7a48));
      piVar5 = extraout_ECX;
    }
    iVar3 = this[0x234];
    do {
      iVar3 = iVar3 + -1;
      if (iVar3 < 0) goto code_r0x00488343;
      iVar6 = *piVar5;
      iVar1 = *(int4 *)(this[0x233] + iVar3 * 4);
    } while ((iVar1 != iVar6) &&
            ((((((iVar1 == 0 || (iVar6 == 0)) ||
                (iVar2 = ((int4(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a7350)))((int4)(iVar1 + 0x18),(int4)(iVar6 + 0x18)), piVar5 = a2, iVar2 != 0)
                ) || ((*(int4 *)(iVar1 + 4) != *(int4 *)(iVar6 + 4) ||
                      (*(int4 *)(iVar1 + 8) != *(int4 *)(iVar6 + 8))))) ||
              ((*(int4 *)(iVar1 + 0xc) != *(int4 *)(iVar6 + 0xc) ||
               ((*(int4 *)(iVar1 + 0x10) != *(int4 *)(iVar6 + 0x10) ||
                (*(char *)(iVar1 + 0x11c) != *(char *)(iVar6 + 0x11c))))))) ||
             (*(int4 *)(iVar1 + 0x120) != *(int4 *)(iVar6 + 0x120)))));
    if (iVar3 < 0) {
code_r0x00488343:
      piVar5 = this + 0x233;
      iVar3 = this[0x234] + 1;
      if (this[0x235] < iVar3) {
        iVar6 = this[0x235] * 2;
        aiStack_c[1] = iVar6;
        aiStack_c[2] = iVar3;
        aiStack_c[0] = 1;
        piVar7 = aiStack_c;
        if (0 < iVar6) {
          piVar7 = aiStack_c + 1;
        }
        piVar4 = aiStack_c + 2;
        if (iVar3 <= *piVar7) {
          piVar4 = piVar7;
        }
        iVar3 = *piVar4;
        a1 = *piVar5;
        this[0x235] = iVar3;
        iVar3 = sub_463ff0(iVar3 << 2);
        *piVar5 = iVar3;
        sub_42c620(iVar3,this[0x234]);
        sub_48ae50(*piVar5,a1,this[0x234]);
        sub_42c6a0((int4)&a1,this[0x234]);
      }
      iVar3 = this[0x234];
      this[0x234] = iVar3 + 1;
      piVar5 = (int4 *)(*piVar5 + -4 + (iVar3 + 1) * 4);
      sub_42c620((int4)piVar5,1);
      TextureLookup__op(piVar5,a2);
      this[0x236] = this[0x236] + 1;
      return this[0x234] + -1;
    }
  }
  return iVar3;
}
#undef piRam006696c0
#undef aiStack_c

/* 488430 */
void __thiscall XSex__SetMyTextureInfo(int4 *this, int4 *a1, int4 a2, int4 *a3);
void __thiscall XSex__SetMyTextureInfo(int4 *this, int4 *a1, int4 a2, int4 *a3)

{
  int4 iVar1;
  
  iVar1 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x44))))((int4)(this),(int4)(a2),(int4)((int4)a3));
  *a1 = iVar1;
  *(char *)(a1 + 1) = (char)a3[a2 * 5 + 0x238];
  return;
}

/* 488460 */
void __thiscall XSex__SetBaseTexture(int4 *this, int4 *a1);
void __thiscall XSex__SetBaseTexture(int4 *this, int4 *a1)

{
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x44))))((int4)(this),(int4)(-1),(int4)((int4)a1));
  return;
}

/* 488470 */
extern void __thiscall XFurInfo__SetFurColor(int4 *this, int4 a1, int4 a2);
extern void __thiscall XFurInfo__SetRampBaseIndex(int4 *this, int4 a1, int4 a2);
void __thiscall XSex__SetBallTextureAndColor(int4 *this, int4 a1, int4 *a2);
#define iStack_8 (*(int4 *)(_stk+0))
#define iStack_4 (*(int4 *)(_stk+4))
void __thiscall XSex__SetBallTextureAndColor(int4 *this, int4 a1, int4 *a2)

{
  char _stk[8] __attribute__((aligned(4)));

  int4 *piVar1;
  bool bVar2;
  uint4 uVar3;
  int4 iVar4;


  
  iVar4 = this[2];
  bVar2 = iVar4 <= a1;
  if (bVar2) {
    iStack_8 = this[(a1 - iVar4) * 0xe + 0x5444];
  }
  else {
    iStack_8 = a1;
  }
  iStack_4 = iStack_8;
  if (bVar2) {
    piVar1 = *(int4 **)(this[0x7b1d] + (a1 - iVar4) * 0xc);
    if (a2 == piVar1) {
      iStack_8 = piVar1[2] + *(int4 *)(this[0x7b1d] + (a1 - iVar4) * 0xc + 4);
    }
  }
  uVar3 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x24))))((int4)(this),(int4)(a2),(int4)(iStack_8));
  if ((!bVar2) || (-1 < this[a1 + 0x3df5])) {
    if (a2[0xc85] == 0) {
      if (-1 < this[a1 + 0x3df5]) {
        this[a1 + 0x3df5] = 0;
      }
    }
    else {
      iVar4 = this[a1 + 0x3df5];
      if (-1 < iVar4) {
        if ((int4)uVar3 < 0) {
          uVar3 = 0;
        }
        if ((iVar4 + 0xe < 0x12) && ((int4)(uVar3 + 0xe) < 0x12)) {
          this[a1 + 0x3df5] = uVar3;
        }
        else if (*(int4 *)(a2[0xc85] + 4 + iVar4 * 8) < 0) {
          this[a1 + 0x3df5] = (0x11 < (int4)(uVar3 + 0xe)) - 1 & uVar3;
        }
      }
      if ((-1 < this[a1 + 0x3df5]) && (a2[0xc85] != 0)) {
        iStack_4 = *(int4 *)(a2[0xc85] + 4 + this[a1 + 0x3df5] * 8);
      }
    }
    piVar1 = (int4 *)this[0xc85];
    if (((a1 < *(int4 *)(*piVar1 + 8)) ||
        (iVar4 = a1 - *(int4 *)(*piVar1 + 8), piVar1[0x1e] <= iVar4)) ||
       (*(char *)(piVar1[0x1d] + iVar4) == '\0')) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0x4c))))((int4)(this),(int4)(this + a1 * 5 + 0x237),(int4)(iStack_8),(int4)(a2));
      this[a1 + 0x35f5] = a2[iStack_4 + 0x37f5];
      if (bVar2) {
        iVar4 = a1 - this[2];
        this[iVar4 * 0xe + 0x544b] = this[a1 + 0x3df5];
        this[iVar4 * 0xe + 0x5450] = this[a1 * 5 + 0x237];
        this[iVar4 * 0xe + 0x5448] = this[a1 + 0x35f5];
      }
    }
    iVar4 = this[a1 + 0x3df5];
    if ((-1 < iVar4) && (((int4 *)this[0xc85])[iVar4 * 2 + 1] < 0)) {
      XFurInfo__SetFurColor((int4 *)this[0xc85],iVar4,iStack_4);
      if (a2[0xc85] != 0) {
        iVar4 = *(int4 *)(a2[0xc85] + 8 + this[a1 + 0x3df5] * 8);
        if (-1 < iVar4) {
          XFurInfo__SetRampBaseIndex((int4 *)this[0xc85],this[a1 + 0x3df5],iVar4);
        }
      }
    }
  }
  return;
}
#undef iStack_8
#undef iStack_4

/* 488670 */
extern void __thiscall Linez__SetValid(int4 *this);
void __thiscall XSex__MixFur(int4 *this, int4 *a1);
#define piStack_4 (*(int4 **)(_stk+0))
void __thiscall XSex__MixFur(int4 *this, int4 *a1)

{
  char _stk[4] __attribute__((aligned(4)));

  int4 iVar1;
  int4 iVar2;
  int4 *piVar3;
  int4 iVar4;
  int4 iVar5;
  int4 iVar6;
  int4 *piVar7;

  
  iVar5 = 0;
  if (0 < this[2]) {
    piVar7 = this + 0x729c;
    do {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x54))))((int4)(this),(int4)(iVar5),(int4)(a1));
      iVar5 = iVar5 + 1;
      *piVar7 = *(int4 *)((int4)piVar7 + ((int4)a1 - (int4)this));
      piVar7 = piVar7 + 1;
    } while (iVar5 < this[2]);
  }
  iVar4 = this[2];
  iVar5 = iVar4 + 10;
  if (iVar5 < this[4] + iVar4) {
    piStack_4 = this + iVar4 + 0x72a6;
    do {
      piVar7 = this + (iVar5 - iVar4) * 0xe + 0x5444;
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x54))))((int4)(this),(int4)(iVar5),(int4)(a1));
      if (((a1 != *(int4 **)(this[0x7b1d] + (iVar5 - iVar4) * 0xc)) && (piVar7[10] != 0xb)) &&
         (piVar7[10] != 0xc)) {
        iVar4 = this[*piVar7 + 0x729c];
        *piStack_4 = iVar4;
        piVar7[6] = iVar4;
      }
      iVar4 = this[2];
      iVar5 = iVar5 + 1;
      piStack_4 = piStack_4 + 1;
    } while (iVar5 < this[4] + iVar4);
  }
  iVar5 = 0;
  if (0 < this[0xdf3]) {
    piVar7 = this + 0xdf6;
    do {
      piVar3 = (int4 *)(iVar5 * 8 + this[0x7b20]);
      iVar4 = piVar3[1];
      iVar1 = *piVar3;
      iVar6 = piVar7[-1];
      if ((this[iVar6 + 0x1d] != 0xb) && (this[iVar6 + 0x1d] != 0xc)) {
        iVar2 = *piVar7;
        if (((this[iVar2 + 0x1d] != 0xb) &&
            ((this[iVar2 + 0x1d] != 0xc && (this[iVar6 + 0x1d] != 0x10)))) &&
           (this[iVar2 + 0x1d] != 0x10)) {
          piVar7[1] = (this[iVar6 + 0x729c] + this[iVar2 + 0x729c]) / 2;
        }
      }
      iVar6 = piVar7[4];
      if (iVar6 < 0) {
        iVar6 = *(int4 *)(*(int4 *)(this[0x7b20] + iVar5 * 8) + 0xdfd4 +
                         *(int4 *)(iVar1 + 0x37d4 + iVar4 * 0x28) * 4);
      }
      iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(*this + 0x20))))((int4)(this),(int4)(piVar7[5]),(int4)(iVar6),(int4)(1),(int4)(((int4)(true)&0xff)!=0));
      piVar7[5] = iVar4;
      iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(*this + 0x20))))((int4)(this),(int4)(piVar7[6]),(int4)(iVar6),(int4)(1),(int4)(((int4)(true)&0xff)!=0));
      piVar7[6] = iVar4;
      iVar5 = iVar5 + 1;
      piVar7 = piVar7 + 10;
    } while (iVar5 < this[0xdf3]);
  }
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x70))))((int4)(this),(int4)(a1));
  Linez__SetValid(this);
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x78))))((int4)(this),(int4)(a1));
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x7c))))((int4)(this),(int4)((int4 *)(this[0x7b05] * 0x1e274 + *(int4 *)(this[0x7b1b] + 0x10))));
  return;
}
#undef piStack_4

/* 488850 */
void __thiscall XSex__MixInPaintBallsFromGroup(int4 *this, int4 a1, int4 *a2);
void __thiscall XSex__MixInPaintBallsFromGroup(int4 *this, int4 a1, int4 *a2)

{
  int4 *piVar1;
  int4 *piVar2;
  int4 iVar3;
  int4 iVar4;
  int4 *piVar5;
  int4 iVar6;
  int4 iVar7;
  
  piVar2 = a2;
  iVar3 = a1 * 0x38;
  piVar1 = (int4 *)(*(int4 *)(a2[0xc85] + 0x80) + 0x28 + a1 * 0x38);
  a1 = 0;
  if (0 < *(int4 *)(*(int4 *)(a2[0xc85] + 0x80) + 0x2c + iVar3)) {
    a2 = (int4 *)0x0;
    do {
      iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0x3c))))((int4)(this),(int4)(*(int4 *)(*piVar1 + (int4)a2)),(int4)(piVar2),(int4)(0));
      if (-1 < iVar3) {
        piVar5 = (int4 *)(piVar2[*(int4 *)(*piVar1 + (int4)a2) * 5 + 0x239] +
                         ((int4 *)(*piVar1 + (int4)a2))[1] * 0x90);
        if (piVar5[0x12] < 0) {
          ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*this + 0x60))))((int4)(this),(int4)(iVar3),(int4)(piVar5),(int4)(-1),(int4)(piVar2),(int4)(((int4)(false)&0xff)!=0),(int4)(-1));
        }
        else {
          iVar7 = *(int4 *)(piVar2[0xc85] + 0x2c + piVar5[0x12] * 4);
          if (iVar7 < 0) {
            iVar7 = this[iVar3 + 0x3df5];
          }
          iVar4 = *(int4 *)(*(int4 *)this[0xc85] + 0xdfd4 + ((int4 *)this[0xc85])[iVar7 * 2 + 1] * 4
                           );
          if ((9 < iVar4) && (iVar4 < 0x96)) {
            iVar4 = (((iVar4 + -10) / 10) * 5 + 5) * 2;
          }
          iVar6 = 0;
          if ((9 < iVar4) && (iVar4 < 0x96)) {
            iVar6 = (iVar4 + -10) / 10;
          }
          ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*this + 0x60))))((int4)(this),(int4)(iVar3),(int4)(piVar5),(int4)(iVar7),(int4)(piVar2),(int4)(((int4)(false)&0xff)!=0),(int4)(iVar6));
        }
      }
      a1 = a1 + 1;
      a2 = a2 + 3;
    } while (a1 < piVar1[1]);
  }
  return;
}

/* 4889a0 */
void __thiscall XSex__MixPrimaryMarkingPaintBalls(int4 *this, int4 *a1);
void __thiscall XSex__MixPrimaryMarkingPaintBalls(int4 *this, int4 *a1)

{
  int4 iVar1;
  int4 *piVar2;
  int4 iVar3;
  int4 iVar4;
  
  iVar1 = a1[0xc85];
  if ((iVar1 != 0) && (iVar3 = 0, 0 < *(int4 *)(iVar1 + 0x84))) {
    iVar4 = 0;
    do {
      piVar2 = (int4 *)(*(int4 *)(iVar1 + 0x80) + iVar4);
      if ((0 < piVar2[0xb] + piVar2[5]) && (*piVar2 == 2)) {
        ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x74))))((int4)(this),(int4)(iVar3),(int4)(a1));
      }
      iVar1 = a1[0xc85];
      iVar3 = iVar3 + 1;
      iVar4 = iVar4 + 0x38;
    } while (iVar3 < *(int4 *)(iVar1 + 0x84));
  }
  return;
}

/* 488a00 */
void __thiscall XSex__MixPawMarkingPaintBalls(int4 *this, int4 *a1);
void __thiscall XSex__MixPawMarkingPaintBalls(int4 *this, int4 *a1)

{
  int4 iVar1;
  int4 *piVar2;
  int4 iVar3;
  int4 iVar4;
  
  iVar1 = a1[0xc85];
  if ((iVar1 != 0) && (iVar3 = 0, 0 < *(int4 *)(iVar1 + 0x84))) {
    iVar4 = 0;
    do {
      piVar2 = (int4 *)(*(int4 *)(iVar1 + 0x80) + iVar4);
      if ((0 < piVar2[0xb] + piVar2[5]) && (*piVar2 == 3)) {
        ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x74))))((int4)(this),(int4)(iVar3),(int4)(a1));
      }
      iVar1 = a1[0xc85];
      iVar3 = iVar3 + 1;
      iVar4 = iVar4 + 0x38;
    } while (iVar3 < *(int4 *)(iVar1 + 0x84));
  }
  return;
}

/* 488a60 */
extern int4 __thiscall XPhenotype__GetIntVal(int4 *this, int4 a1);
void __thiscall XSex__MixFurColors(int4 *this, int4 *a1);
#define piStack_8 (*(int4 **)(_stk+0))
void __thiscall XSex__MixFurColors(int4 *this, int4 *a1)

{
  char _stk[8] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 iVar2;
  int4 iVar3;
  int4 iVar4;
  int4 iVar5;

  
  iVar5 = 0;
  if (0 < this[2] + this[3]) {
    piStack_8 = this + 0x35f5;
    do {
      iVar4 = piStack_8[0x800];
      if (-1 < iVar4) {
        piVar1 = (int4 *)this[0xc85];
        if (((iVar5 < *(int4 *)(*piVar1 + 8)) ||
            (iVar2 = iVar5 - *(int4 *)(*piVar1 + 8), piVar1[0x1e] <= iVar2)) ||
           (*(char *)(piVar1[0x1d] + iVar2) == '\0')) {
          iVar2 = *piStack_8;
          iVar3 = XPhenotype__GetIntVal(this + 0x7aff,iVar4 + 0xe);
          if ((iVar2 < 10) || (0x95 < iVar2)) {
            if (((iVar2 != 0xf4) ||
                ((a1[0xc85] == 0 || (iVar4 = *(int4 *)(a1[0xc85] + 8 + iVar4 * 8), iVar4 < 0)))) ||
               ((iVar4 = XPhenotype__GetIntVal(this + 0x7aff,iVar4 + 0xe), iVar3 == 2 &&
                (iVar4 == 2)))) goto code_r0x00488b61;
            iVar4 = iVar3 * 10 + 0x13;
            *piStack_8 = iVar4;
            iVar2 = this[2];
          }
          else {
            iVar4 = (iVar2 + -10) % 10 + (iVar3 * 5 + 5) * 2;
            *piStack_8 = iVar4;
            iVar2 = this[2];
          }
          if (iVar2 <= iVar5) {
            this[(iVar5 - iVar2) * 0xe + 0x5448] = iVar4;
          }
        }
      }
code_r0x00488b61:
      iVar5 = iVar5 + 1;
      piStack_8 = piStack_8 + 1;
    } while (iVar5 < this[2] + this[3]);
  }
  return;
}
#undef piStack_8

/* 488b90 */
void __thiscall XSex__MixTongueColor(int4 *this, int4 *a1);
#define iStack_8 (*(int4 *)(_stk+0))
#define iStack_4 (*(int4 *)(_stk+4))
void __thiscall XSex__MixTongueColor(int4 *this, int4 *a1)

{
  char _stk[8] __attribute__((aligned(4)));

  int4 iVar1;
  int4 *piVar2;
  int4 *piVar3;


  
  iStack_8 = -1;
  iStack_4 = -1;
  iVar1 = 0;
  if (0 < a1[2] + a1[3]) {
    piVar2 = a1 + 0x37f5;
    do {
      if ((piVar2[-0x37d8] == 0x10) && (iStack_8 = *piVar2, iStack_4 < 0)) {
        iStack_4 = iVar1;
      }
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar1 < a1[2] + a1[3]);
    if (-1 < iStack_8) goto code_r0x00488bfc;
  }
  iStack_8 = 1;
code_r0x00488bfc:
  iVar1 = 0;
  if (0 < this[3] + this[2]) {
    piVar2 = this + 0x237;
    piVar3 = this + 0x3df5;
    do {
      if (piVar3[-0x3dd8] == 0x10) {
        ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0x4c))))((int4)(this),(int4)(piVar2),(int4)(iStack_4),(int4)(a1));
        *piVar3 = -1;
        piVar3[-0x800] = iStack_8;
        if (this[2] <= iVar1) {
          this[(iVar1 - this[2]) * 0xe + 0x544b] = *piVar3;
          this[(iVar1 - this[2]) * 0xe + 0x5448] = piVar3[-0x800];
          this[(iVar1 - this[2]) * 0xe + 0x5450] = *piVar2;
        }
      }
      iVar1 = iVar1 + 1;
      piVar3 = piVar3 + 1;
      piVar2 = piVar2 + 5;
    } while (iVar1 < this[3] + this[2]);
  }
  iVar1 = 0;
  if (0 < a1[0xdf3]) {
    piVar2 = this + 0xdfb;
    do {
      if ((this[piVar2[-6] + 0x1d] == 0x10) && (this[piVar2[-5] + 0x1d] == 0x10)) {
        piVar2[-1] = -1;
        if (piVar2[2] == -1) {
          piVar2[1] = -1;
          *piVar2 = -1;
        }
        else {
          if (*piVar2 != 0xf4) {
            *piVar2 = iStack_8;
          }
          if (piVar2[1] != 0xf4) {
            piVar2[1] = iStack_8;
          }
        }
      }
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 10;
    } while (iVar1 < a1[0xdf3]);
  }
  return;
}
#undef iStack_8
#undef iStack_4

/* 488d20 */
void __thiscall XSex__MixEyeColor(int4 *this, int4 a1);
void __thiscall XSex__MixEyeColor(int4 *this, int4 a1)

{
  this[this[0x22a] + 0x39f5] = a1;
  this[this[0x22b] + 0x39f5] = a1;
  return;
}

/* 488d50 */
void __thiscall XSex__MixEyeLidColor(int4 *this, int4 a1);
void __thiscall XSex__MixEyeLidColor(int4 *this, int4 a1)

{
  this[0xd72] = -1;
  this[0xd71] = a1;
  this[0xd70] = a1;
  return;
}

/* 488d70 */
void __thiscall XSex__MixSpot(int4 *this, int4 a1);
void __thiscall XSex__MixSpot(int4 *this, int4 a1)

{
  int4 iVar1;
  int4 iVar2;
  
  iVar1 = this[a1 + 0x7aff] * 0x1e274 + *(int4 *)(this[0x7b1b] + 0x10);
  if (*(int4 *)(this[a1 + 0x7aff] * 0x1e274 + 0x3214 + *(int4 *)(this[0x7b1b] + 0x10)) != 0) {
    iVar2 = 0x15;
    if (0x15 < a1) {
      do {
        if (this[iVar2 + 0x7aff] * 0x1e274 + *(int4 *)(this[0x7b1b] + 0x10) == iVar1) break;
        iVar2 = iVar2 + 1;
      } while (iVar2 < a1);
    }
    if (iVar2 == a1) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x94))))((int4)(this),(int4)(iVar1));
    }
  }
  return;
}

/* 488de0 */
extern void __thiscall XFurInfo__ChangeFurColorArea(int4 *this, int4 a1, int4 a2);
void __thiscall XSex__ChangeColorArea(int4 *this, int4 a1, int4 a2);
void __thiscall XSex__ChangeColorArea(int4 *this, int4 a1, int4 a2)

{
  XFurInfo__ChangeFurColorArea((int4 *)this[0xc85],a1,a2);
  if (this[a1 + 0x3df5] != a2) {
    this[a1 + 0x3df5] = a2;
    if (this[2] <= a1) {
      this[(a1 - this[2]) * 0xe + 0x544b] = a2;
    }
  }
  return;
}

/* 488e30 */
extern int4 __thiscall sub_42c830(int4 *this, int4 a1);
extern int4 __thiscall PaintBallInfo__op(int4 *this, int4 *a1);
extern int4 __stdcall sub_42ca90(int4 a1, int4 a2);
void __thiscall XSex__AddPaintBall(int4 *this, int4 a1, int4 *a2, int4 a3, int4 *a4, bool a5, int4 a6);
void __thiscall XSex__AddPaintBall(int4 *this, int4 a1, int4 *a2, int4 a3, int4 *a4, bool a5, int4 a6)

{
  int4 *piVar1;
  int4 *piVar2;
  int4 iVar3;
  int4 iVar4;
  
  piVar1 = this + a1 * 5 + 0x239;
  sub_42c830(piVar1,this[a1 * 5 + 0x23a] + 1);
  iVar4 = piVar1[1];
  piVar1[1] = iVar4 + 1;
  piVar1 = (int4 *)((iVar4 + 1) * 0x90 + -0x90 + *piVar1);
  sub_42ca90((int4)piVar1,1);
  PaintBallInfo__op(piVar1,a2);
  iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x48))))((int4)(this),(int4)(piVar1[0xd]),(int4)(a4));
  piVar1[0xd] = iVar4;
  if (a5) {
    piVar2 = (int4 *)this[0xc85];
    iVar4 = *(int4 *)(piVar2[0x25] + a1 * 4) + -0xe;
    if (-1 < iVar4) {
      iVar4 = *(int4 *)(*piVar2 + 0xdfd4 + piVar2[iVar4 * 2 + 1] * 4);
      if ((9 < iVar4) && (iVar4 < 0x96)) {
        iVar4 = (((iVar4 + -10) / 10) * 5 + 5) * 2;
      }
      a6 = 0;
      if ((9 < iVar4) && (iVar4 < 0x96)) {
        a6 = (iVar4 + -10) / 10;
      }
    }
  }
  else {
    piVar1[0x12] = a3;
  }
  if (-1 < a6) {
    iVar3 = piVar1[0xe];
    iVar4 = 0;
    if ((9 < iVar3) && (iVar3 < 0x96)) {
      iVar4 = (iVar3 + -10) % 10;
    }
    iVar4 = iVar4 + (a6 * 5 + 5) * 2;
    piVar1[0xe] = iVar4;
    piVar1[0x14] = iVar4;
  }
  return;
}

/* 488f50 */
extern int4 __thiscall sub_48fae0(int4 *this);
extern int4 __cdecl sub_45adc0(int4 a1);
extern bool __thiscall XFurInfo__IsMarkingPaintBall(int4 *this, int4 *a1);
extern int4 __thiscall sub_46c780(int4 *this);
extern int4 __cdecl sub_48a8e0(int4 a1);
extern int4 __thiscall XFurInfo__GetMarkingGroupBodyArea(int4 *this, int4 *a1);
extern void __cdecl PetzDelete(void *a1);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall XPhenotype__GetIntVal(int4 *this, int4 a1);
extern int4 __cdecl sub_48a8b0(int4 a1);
extern int4 __thiscall Linez__GetFileName(int4 *this);
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
extern int4 __stdcall sub_48ae90(int4 a1, int4 a2);
extern void __thiscall XSex__ChangeBallColor(int4 *this, int4 a1, int4 a2);
extern void __cdecl Randomize(void);
void __thiscall XSex__DoMixSpot(int4 *this, int4 *a1);
#define piStack_e8 (*(int4 **)(_stk+0))
#define piStack_e4 (*(int4 **)(_stk+4))
#define piStack_e0 (*(int4 **)(_stk+8))
#define iStack_dc (*(int4 *)(_stk+12))
#define piStack_d4 (*(int4 **)(_stk+20))
#define iStack_d0 (*(int4 *)(_stk+24))
#define pvStack_cc (*(void **)(_stk+28))
#define iStack_c8 (*(int4 *)(_stk+32))
#define xStack_c4 (*(xunknown4 *)(_stk+36))
#define pvStack_c0 (*(void **)(_stk+40))
#define iStack_bc (*(int4 *)(_stk+44))
#define xStack_b8 (*(xunknown4 *)(_stk+48))
#define iStack_b4 (*(int4 *)(_stk+52))
#define iStack_b0 (*(int4 *)(_stk+56))
#define pxStack_ac (*(xunknown4 **)(_stk+60))
#define iStack_a8 (*(int4 *)(_stk+64))
#define xStack_a4 (*(xunknown4 *)(_stk+68))
#define iStack_a0 (*(int4 *)(_stk+72))
#define aiStack_9c (*(int4 (*) [14])(_stk+76))
#define iStack_64 (*(int4 *)(_stk+132))
#define xStack_c (*(xunknown4 *)(_stk+220))
#define xStack_8 (*(xunknown4 *)(_stk+224))
#define iStack_4 (*(int4 *)(_stk+228))
void __thiscall XSex__DoMixSpot(int4 *this, int4 *a1)

{
  char _stk[232] __attribute__((aligned(4)));

  xunknown4 xVar1;
  bool bVar2;
  int4 iVar3;
  int4 iVar4;
  xunknown4 *pxVar5;
  int4 *piVar6;
  int4 iVar7;
  int4 iVar8;
  int4 iVar9;
  int4 *this_00;
  int4 *this_01;
  int4 *piVar10;
  xunknown4 *pxVar11;
  int4 iVar12;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;























  
  iStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  pvStack_c0 = (void *)0x0;
  iStack_bc = 0;
  xStack_b8 = 0;
  pvStack_c0 = (void *)sub_463ff0(0);
  iStack_4 = 0;
  pvStack_cc = (void *)0x0;
  iStack_c8 = 0;
  xStack_c4 = 0;
  pvStack_cc = (void *)sub_463ff0(0);
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  pxStack_ac = (xunknown4 *)0x0;
  iStack_a8 = 0;
  xStack_a4 = 0;
  pxStack_ac = (xunknown4 *)sub_463ff0(0);
  ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a73d4)))((int4)(this[0x7b1c]));
  (*(uint1*)((char*)&iStack_4+0)) = 3;
  iStack_4 = CONCAT31((((uint4)iStack_4>>8)&0xffffff),3);
  iVar3 = XPhenotype__GetIntVal(this + 0x7aff,0x13);
  iStack_a0 = XPhenotype__GetIntVal(this + 0x7aff,0x14);
  piVar10 = (int4 *)0x0;
  if (0 < a1[2] + a1[3]) {
    piStack_e4 = a1 + 0x37f5;
    piStack_e8 = a1 + 0x23a;
    do {
      if (*(char *)((int4)(a1 + 0xd73) + (int4)piVar10) == '\0') {
        piVar6 = (int4 *)a1[0xc85];
        iVar9 = *(int4 *)(piVar6[0x25] + (int4)piVar10 * 4) + -0xe;
        if (-1 < iVar9) {
          iVar4 = sub_48a8b0(*(int4 *)(*piVar6 + 0xdfd4 + piVar6[iVar9 * 2 + 1] * 4));
          iVar9 = *piStack_e4;
          if (iVar4 != iVar9) {
            if ((((9 < iVar4) && (iVar4 < 0x96)) && (9 < iVar9)) && (iVar9 < 0x96)) {
              iVar4 = sub_45adc0(iVar4);
              iVar9 = sub_45adc0(iVar9);
              if (iVar4 == iVar9) goto code_r0x00489110;
            }
            piVar6 = (int4 *)a1[0xc85];
            if ((*(int4 *)(piVar6[0x28] + (int4)piVar10 * 4) < 0) &&
               ((((int4)piVar10 < *(int4 *)(*piVar6 + 8) ||
                 (iVar9 = (int4)piVar10 - *(int4 *)(*piVar6 + 8), piVar6[0x1e] <= iVar9)) ||
                (*(char *)(piVar6[0x1d] + iVar9) == '\0')))) {
              iVar9 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0x3c))))((int4)(this),(int4)((int4)piVar10),(int4)(a1),(int4)(0));
              if (iVar9 < 0) {
                Linez__GetFileName(a1);
                AffinityDescriptor__dtor(this_00);
              }
              else {
                pxVar5 = (xunknown4 *)sub_48fae0((int4 *)&pvStack_c0);
                *pxVar5 = piVar10;
              }
            }
          }
        }
code_r0x00489110:
        iVar9 = 0;
        if (0 < *piStack_e8) {
          do {
            piStack_d4 = piVar10;
            piVar6 = (int4 *)a1[0xc85];
            iStack_d0 = iVar9;
            bVar2 = XFurInfo__IsMarkingPaintBall(piVar6,(int4 *)&piStack_d4);
            if (!bVar2) {
              piVar6 = (int4 *)sub_46c780((int4 *)&pxStack_ac);
              *piVar6 = (int4)piStack_d4;
              piVar6[1] = iStack_d0;
            }
            iVar9 = iVar9 + 1;
          } while (iVar9 < *piStack_e8);
        }
      }
      piStack_e4 = piStack_e4 + 1;
      piVar10 = (int4 *)((int4)piVar10 + 1);
      piStack_e8 = piStack_e8 + 5;
    } while ((int4)piVar10 < a1[2] + a1[3]);
  }
  iVar9 = a1[0xc85];
  iVar12 = 0;
  iStack_c8 = 0;
  iVar4 = 0;
  if (0 < *(int4 *)(iVar9 + 0x84)) {
    do {
      iVar9 = *(int4 *)(iVar9 + 0x80);
      piVar10 = (int4 *)(iVar9 + iVar12);
      iVar7 = *(int4 *)(iVar9 + 0x14 + iVar12);
      if (((0 < *(int4 *)(iVar9 + 0x2c + iVar12) + iVar7) &&
          ((piVar10[0xb] + iVar7 < 1 || (*piVar10 != 2)))) &&
         ((piVar10[0xb] + piVar10[5] < 1 || (*piVar10 != 3)))) {
        piVar10 = (int4 *)sub_48fae0((int4 *)&pvStack_cc);
        *piVar10 = iVar4;
      }
      iVar9 = a1[0xc85];
      iVar4 = iVar4 + 1;
      iVar12 = iVar12 + 0x38;
    } while (iVar4 < *(int4 *)(iVar9 + 0x84));
  }
  if (0 < iStack_bc) {
    sub_48ae90((int4)pvStack_c0,iStack_bc);
    iVar9 = (iStack_bc * iStack_a0) / 100;
    while (iVar9 = iVar9 + -1, -1 < iVar9) {
      iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0x3c))))((int4)(this),(int4)(*(int4 *)((int4)pvStack_c0 + iVar9 * 4)),(int4)(a1),(int4)(0));
      iVar4 = a1[*(int4 *)((int4)pvStack_c0 + iVar9 * 4) + 0x37f5];
      iVar12 = this[iVar7 + 0x35f5];
      if ((iVar12 < 10) || (0x95 < iVar12)) {
        iStack_dc = 2;
      }
      else {
        iStack_dc = sub_48a8e0(iVar12);
      }
      if ((9 < iVar4) && (iVar4 < 0x96)) {
        iVar4 = sub_45adc0(iVar4);
        iVar4 = (iVar4 + 1) * 10 + iStack_dc;
      }
      XSex__ChangeBallColor(this,iVar7,iVar4);
      iVar4 = a1[*(int4 *)((int4)pvStack_c0 + iVar9 * 4) + 0x37f5];
      if ((iVar4 < 10) || (0x95 < iVar4)) {
        iVar4 = 2;
      }
      else {
        iVar4 = sub_45adc0(iVar4);
      }
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x5c))))((int4)(this),(int4)(iVar7),(int4)(*(int4 *)(iVar4 * 4 + A(0x665840)) + 5));
    }
  }
  if (0 < iStack_c8) {
    sub_48ae90((int4)pvStack_cc,iStack_c8);
    iVar3 = (iStack_c8 * iVar3) / 100;
    while (iVar3 = iVar3 + -1, -1 < iVar3) {
      iStack_b4 = XFurInfo__GetMarkingGroupBodyArea
                            ((int4 *)a1[0xc85],
                             (int4 *)(((int4 *)a1[0xc85])[0x20] +
                                     *(int4 *)((int4)pvStack_cc + iVar3 * 4) * 0x38));
      iVar9 = a1[0xc85];
      iVar4 = *(int4 *)((int4)pvStack_cc + iVar3 * 4);
      iVar12 = *(int4 *)(*(int4 *)(iVar9 + 0x80) + 0x34 + iVar4 * 0x38);
      iVar9 = *(int4 *)(iVar9 + 0x80) + iVar4 * 0x38;
      iStack_b0 = iVar12;
      if ((iVar12 < 10) || (0x95 < iVar12)) {
        iVar4 = 2;
      }
      else {
        iVar4 = (iVar12 + -10) / 10;
      }
      iVar4 = *(int4 *)(iVar4 * 4 + A(0x665840)) + 5;
      if (0 < iStack_b4) {
        iVar7 = this[3] + -1 + this[2];
        if (-1 < iVar7) {
          piStack_e0 = this + iVar7 + 0x35f5;
          do {
            if (piStack_e0[-0x35d8] == iStack_b4) {
              iVar8 = *piStack_e0;
              if ((iVar8 < 10) || (0x95 < iVar8)) {
                piStack_e8 = (int4 *)0x2;
              }
              else {
                piStack_e8 = (int4 *)0x0;
                if ((9 < iVar8) && (iVar8 < 0x96)) {
                  piStack_e8 = (int4 *)((iVar8 + -10) % 10);
                }
              }
              if ((iVar12 < 10) || (0x95 < iVar12)) {
                iVar8 = iVar12;
              }
              else {
                iVar8 = sub_48a8b0(iVar12);
                iVar8 = iVar8 + (int4)piStack_e8;
              }
              XSex__ChangeBallColor(this,iVar7,iVar8);
              ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x5c))))((int4)(this),(int4)(iVar7),(int4)(iVar4));
            }
            iVar7 = iVar7 + -1;
            piStack_e0 = piStack_e0 + -1;
          } while (-1 < iVar7);
        }
      }
      piStack_e8 = (int4 *)0x0;
      if (0 < *(int4 *)(iVar9 + 0x14)) {
        do {
          iVar12 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0x3c))))((int4)(this),(int4)(*(int4 *)(*(int4 *)(iVar9 + 0x10) + (int4)piStack_e8 * 4)),(int4)(a1),(int4)(0));
          if ((-1 < iVar12) && (this[iVar12 + 0x1d] != iStack_b4)) {
            iVar7 = this[iVar12 + 0x35f5];
            if ((iVar7 < 10) || (0x95 < iVar7)) {
              iVar8 = 2;
            }
            else {
              iVar8 = 0;
              if ((9 < iVar7) && (iVar7 < 0x96)) {
                iVar8 = (iVar7 + -10) % 10;
              }
            }
            if ((iStack_b0 < 10) || (0x95 < iStack_b0)) {
              iVar7 = iStack_b0;
            }
            else {
              iVar7 = sub_48a8b0(iStack_b0);
              iVar7 = iVar7 + iVar8;
            }
            XSex__ChangeBallColor(this,iVar12,iVar7);
            ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x5c))))((int4)(this),(int4)(iVar12),(int4)(iVar4));
          }
          piStack_e8 = (int4 *)((int4)piStack_e8 + 1);
        } while ((int4)piStack_e8 < *(int4 *)(iVar9 + 0x14));
      }
      piStack_e8 = (int4 *)0x0;
      iVar9 = *(int4 *)((int4)pvStack_cc + iVar3 * 4);
      piVar10 = (int4 *)(*(int4 *)(a1[0xc85] + 0x80) + 0x28 + iVar9 * 0x38);
      if (0 < *(int4 *)(*(int4 *)(a1[0xc85] + 0x80) + 0x2c + iVar9 * 0x38)) {
        piStack_e0 = (int4 *)0x0;
        do {
          iVar9 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0x3c))))((int4)(this),(int4)(*(int4 *)((int4)piStack_e0 + *piVar10)),(int4)(a1),(int4)(0));
          if (-1 < iVar9) {
            piVar6 = (int4 *)(*piVar10 + (int4)piStack_e0);
            iVar12 = *this;
            bVar2 = SUB41(piVar6[2],0);
            (*(uint1*)((char*)&piStack_d4+0)) = bVar2;
            piStack_d4 = (int4 *)CONCAT31((((uint4)piStack_d4>>8)&0xffffff),bVar2);
            ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(iVar12 + 0x60))))((int4)(this),(int4)(iVar9),(int4)((int4 *)(a1[*piVar6 * 5 + 0x239] + piVar6[1] * 0x90)),(int4)(iVar4),(int4)(a1),(int4)(((int4)(bVar2)&0xff)!=0),(int4)(-1));
          }
          piStack_e8 = (int4 *)((int4)piStack_e8 + 1);
          piStack_e0 = (int4 *)((int4)piStack_e0 + 0xc);
        } while ((int4)piStack_e8 < piVar10[1]);
      }
    }
  }
  iVar3 = iStack_a8;
  pxVar5 = pxStack_ac;
  if (0 < iStack_a8) {
    iStack_dc = 0;
    pxVar11 = pxStack_ac;
    do {
      iVar9 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
      iVar9 = (int4)(CONCAT44(iVar9 >> 0x1f,iVar9 >> 2) % (int8)iVar3);
      if (iStack_dc != iVar9) {
        iStack_d0 = pxVar11[1];
        xVar1 = *pxVar11;
        *pxVar11 = pxVar5[iVar9 * 2];
        pxVar11[1] = pxVar5[iVar9 * 2 + 1];
        pxVar5[iVar9 * 2] = xVar1;
        pxVar5[iVar9 * 2 + 1] = iStack_d0;
      }
      iStack_dc = iStack_dc + 1;
      pxVar11 = pxVar11 + 2;
    } while (iStack_dc < iVar3);
    iVar3 = (iStack_a8 * iStack_a0) / 100;
    while (iVar3 = iVar3 + -1, -1 < iVar3) {
      piStack_d4 = pxStack_ac + iVar3 * 2;
      piVar10 = (int4 *)(a1[*piStack_d4 * 5 + 0x239] + piStack_d4[1] * 0x90);
      piVar6 = aiStack_9c;
      for (iVar9 = 0x24; iVar9 != 0; iVar9 = iVar9 + -1) {
        *piVar6 = *piVar10;
        piVar10 = piVar10 + 1;
        piVar6 = piVar6 + 1;
      }
      if ((iStack_64 < 10) || (0x95 < iStack_64)) {
        iVar9 = 2;
      }
      else {
        iVar9 = (iStack_64 + -10) / 10;
      }
      iVar9 = *(int4 *)(iVar9 * 4 + A(0x665840));
      iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0x3c))))((int4)(this),(int4)(*piStack_d4),(int4)(a1),(int4)(0));
      if (iVar4 < 0) {
        AffinityDescriptor__dtor(this_01);
      }
      else {
        ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*this + 0x60))))((int4)(this),(int4)(iVar4),(int4)(aiStack_9c),(int4)(iVar9 + 5),(int4)(a1),(int4)(((int4)(false)&0xff)!=0),(int4)(-1));
      }
    }
  }
  (*(uint1*)((char*)&iStack_4+0)) = 2;
  (*(uint1*)((char*)&iStack_4+0)) = 2;
  Randomize();
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  if (pxStack_ac != (xunknown4 *)0x0) {
    PetzDelete(pxStack_ac);
    pxStack_ac = (xunknown4 *)0x0;
  }
  (*(uint1*)((char*)&iStack_4+0)) = 0;
  iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
  if (pvStack_cc != (void *)0x0) {
    PetzDelete(pvStack_cc);
    pvStack_cc = (void *)0x0;
  }
  iStack_4 = 0xffffffff;
  if (pvStack_c0 != (void *)0x0) {
    PetzDelete(pvStack_c0);
  }
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef piStack_e8
#undef piStack_e4
#undef piStack_e0
#undef iStack_dc
#undef piStack_d4
#undef iStack_d0
#undef pvStack_cc
#undef iStack_c8
#undef xStack_c4
#undef pvStack_c0
#undef iStack_bc
#undef xStack_b8
#undef iStack_b4
#undef iStack_b0
#undef pxStack_ac
#undef iStack_a8
#undef xStack_a4
#undef iStack_a0
#undef aiStack_9c
#undef iStack_64
#undef xStack_c
#undef xStack_8
#undef iStack_4

/* 4897d0 */
void __thiscall XSex__ChangeBallColor(int4 *this, int4 a1, int4 a2);
void __thiscall XSex__ChangeBallColor(int4 *this, int4 a1, int4 a2)

{
  this[a1 + 0x35f5] = a2;
  if (this[2] <= a1) {
    this[(a1 - this[2]) * 0xe + 0x5448] = a2;
  }
  return;
}

/* 489840 */
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
void __thiscall XSex__FixupEyeSizes(int4 *this);
void __thiscall XSex__FixupEyeSizes(int4 *this)

{
  uint1 uVar1;
  int4 *piVar2;
  int4 iVar3;
  int4 *piVar4;
  int4 iVar5;
  int4 iVar6;
  
  iVar6 = 0;
  if (0 < this[2]) {
    piVar4 = this + 0x749c;
    do {
      iVar3 = this[0x22a];
      if (iVar6 == iVar3) {
code_r0x00489892:
        uVar1 = 1;
code_r0x00489897:
        piVar2 = (int4 *)((-(uint4)uVar1 & 0xfffffda8) + 0xa8c);
        if ((iVar6 == iVar3) || (iVar6 == this[0x22b])) {
          uVar1 = 1;
        }
        else {
          uVar1 = 0;
        }
        iVar5 = (piVar4[0x463] + *piVar4) * this[0x463f];
        iVar3 = (-(uint4)uVar1 & 0xfffff448) + 7000;
        if (iVar5 < (int4)piVar2) {
          AffinityDescriptor__dtor(piVar2);
          *piVar4 = *piVar4 + ((this[0x463f] - iVar5) + -1 + (int4)piVar2) / this[0x463f];
        }
        if (iVar3 < iVar5) {
          if ((iVar6 == this[0x22a]) || (iVar6 == this[0x22b])) {
            piVar2 = (int4 *)A(0x643e00);
          }
          else {
            piVar2 = (int4 *)A(0x643dfc);
          }
          AffinityDescriptor__dtor(piVar2);
          *piVar4 = *piVar4 - ((this[0x463f] - iVar3) + -1 + iVar5) / this[0x463f];
        }
      }
      else if (((iVar6 == this[0x22b]) || (iVar6 == this[0x228])) || (iVar6 == this[0x229])) {
        if ((iVar6 == iVar3) || (iVar6 == this[0x22b])) goto code_r0x00489892;
        uVar1 = 0;
        goto code_r0x00489897;
      }
      iVar6 = iVar6 + 1;
      piVar4 = piVar4 + 1;
    } while (iVar6 < this[2]);
  }
  return;
}

/* 4899a0 */
extern void __thiscall Linez__InitAddedBallz_472950(int4 *this);
extern void __thiscall Linez__FixupBodyAreas(int4 *this);
void __thiscall XSex__CleanAfterGeometryTraits(int4 *this);
void __thiscall XSex__CleanAfterGeometryTraits(int4 *this)

{
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x98))))((int4)(this));
  Linez__InitAddedBallz_472950(this);
  Linez__FixupBodyAreas(this);
  return;
}

/* 4899c0 */
extern int4 __stdcall sub_49f220(int4 a1, int4 a2, int4 a3);
extern int4 __thiscall Linez__Copy(int4 *this, int4 *a1, bool a2);
extern int4 __thiscall sub_48a9a0(int4 *this, int4 a1);
extern int4 __thiscall XPhenotype__GetInfo(int4 *this, int4 a1, int4 *a2, int4 *a3, int4 *a4);
extern int4 __thiscall BallState__op(int4 *this, int4 *a1);
extern int4 __thiscall XPhenotype__GetIntVal(int4 *this, int4 a1);
extern void __thiscall Linez__SetValid(int4 *this);
#define fRam005a9578 (*(float8 *)A(0x5a9578))
#define fRam005aa920 (*(float8 *)A(0x5aa920))
#define fRam005a9540 (*(float8 *)A(0x5a9540))
#define fRam005a9570 (*(float8 *)A(0x5a9570))
int4 __thiscall XSex__MixTraits(int4 *this, int4 *a1);
#define pfStack_44 (*(float8 **)(_stk+0))
#define pfStack_40 (*(float8 **)(_stk+4))
#define pfStack_3c (*(float8 **)(_stk+8))
#define apfStack_38 (*(float8 *(*) [3])(_stk+12))
#define iStack_2c (*(int4 *)(_stk+24))
#define iStack_28 (*(int4 *)(_stk+28))
#define iStack_24 (*(int4 *)(_stk+32))
#define iStack_20 (*(int4 *)(_stk+36))
#define iStack_1c (*(int4 *)(_stk+40))
#define fStack_18 (*(float8 *)(_stk+44))
#define fStack_10 (*(float8 *)(_stk+52))
int4 __thiscall XSex__MixTraits(int4 *this, int4 *a1)

{
  char _stk[68] __attribute__((aligned(4)));

  float8 fVar1;
  bool bVar2;
  int4 iVar3;
  float8 **ppfVar4;
  float8 *pfVar5;
  int4 a1_00;
  int4 *piVar6;











  
  sub_49f220((int4)(this + 0x7aff),(int4)a1,0x19);
  sub_48a9a0(this + 0x7b18,a1[0x1c]);
  this[0x7b1c] = a1[0x1d];
  Linez__Copy(this,(int4 *)(this[0x7b00] * 0x1e274 + *(int4 *)(this[0x7b1b] + 0x10)),true);
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0xc))))((int4)(this));
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x50))))((int4)(this),(int4)((int4 *)(a1[10] * 0x1e274 + *(int4 *)(a1[0x1c] + 0x10))));
  a1_00 = 1;
  do {
    iVar3 = XPhenotype__GetInfo(a1,a1_00,&iStack_24,&iStack_28,&iStack_2c);
    if (iVar3 == 0) {
      iVar3 = XPhenotype__GetIntVal(a1,a1_00);
      if (a1_00 == 2) {
        this[0x463f] = iVar3;
        this[0x4640] = iVar3;
      }
      else if (a1_00 == 0xc) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x84))))((int4)(this),(int4)(iVar3));
      }
      else if (a1_00 == 0xd) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x88))))((int4)(this),(int4)(iVar3));
      }
    }
    else if (iVar3 == 1) {
      piVar6 = (int4 *)(a1[a1_00] * 0x1e274 + *(int4 *)(a1[0x1c] + 0x10));
      switch((int4)(a1_00)) {
      case 1:
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x10))))((int4)(this),(int4)(piVar6));
        break;
      case 3:
        this[0x4638] = piVar6[0x4638];
        ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x68))))((int4)(this),(int4)(piVar6),(int4)(a1_00));
        break;
      case 4:
        BallState__op(this + 0xc37,piVar6 + 0xc37);
        iVar3 = ((piVar6[0x463b] - piVar6[0x463c]) + 100) / 2;
        this[0x463b] = iVar3;
        this[0x463c] = 100 - iVar3;
        this[0x4637] = piVar6[0x4637];
        this[0xd6c] = piVar6[0xd6c];
        this[0xd6d] = piVar6[0xd6d];
        this[0xd6e] = piVar6[0xd6e];
        this[0xd6f] = piVar6[0xd6f];
        ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x68))))((int4)(this),(int4)(piVar6),(int4)(a1_00));
        break;
      case 5:
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x8c))))((int4)(this),(int4)(piVar6));
        break;
      case 6:
        iVar3 = ((piVar6[0x463d] - piVar6[0x463e]) + 100) / 2;
        this[0x463e] = 100 - iVar3;
        this[0x463d] = iVar3;
        ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x68))))((int4)(this),(int4)(piVar6),(int4)(a1_00));
        break;
      case 7:
        XPhenotype__GetInfo(a1,0x17,(int4 *)&pfStack_44,(int4 *)&pfStack_40,&iStack_20);
        iVar3 = piVar6[0x4639];
        apfStack_38[2] = (float8 *)iVar3;
        pfStack_3c = pfStack_40;
        if (iVar3 < 1) {
          pfStack_3c = pfStack_44;
        }
        apfStack_38[2] = (float8 *)piVar6[0x463a];
        fVar1 = (float8)(int4)pfStack_3c;
        pfStack_3c = pfStack_40;
        fStack_10 = fRam005a9540 - (float8)iVar3 / fVar1;
        if ((int4)apfStack_38[2] < 1) {
          pfStack_3c = pfStack_44;
        }
        fStack_18 = fRam005a9540 - (float8)(int4)apfStack_38[2] / (float8)(int4)pfStack_3c;
        if (fStack_10 <= fStack_18) {
          pfStack_3c = &fStack_18;
        }
        else {
          pfStack_3c = &fStack_10;
        }
        iVar3 = XPhenotype__GetIntVal(a1,0x17);
        apfStack_38[2] = (float8 *)iVar3;
        fVar1 = (float8)iVar3 * *pfStack_3c * fRam005aa920;
        if (fVar1 <= fRam005a9578) {
          if (fRam005a9578 <= fVar1) {
            pfVar5 = (float8 *)0x0;
          }
          else {
            pfVar5 = (float8 *)(int4)fVar1;
            pfStack_3c = pfVar5;
            if (fRam005a9570 <= (float8)(int4)pfVar5 - fVar1) {
              pfVar5 = (float8 *)((int4)pfVar5 + -1);
            }
          }
        }
        else {
          pfVar5 = (float8 *)(int4)fVar1;
          pfStack_3c = pfVar5;
          if (fRam005a9570 <= fVar1 - (float8)(int4)pfVar5) {
            pfVar5 = (float8 *)((int4)pfVar5 + 1);
          }
        }
        iVar3 = piVar6[0x4639] + (int4)pfVar5;
        apfStack_38[2] = (float8 *)iVar3;
        if (iVar3 < (int4)pfStack_44) {
          ppfVar4 = &pfStack_44;
        }
        else {
          ppfVar4 = &pfStack_40;
          if (iVar3 <= (int4)pfStack_40) {
            ppfVar4 = apfStack_38 + 2;
          }
        }
        this[0x4639] = (int4)*ppfVar4;
        iVar3 = piVar6[0x463a] + (int4)pfVar5;
        apfStack_38[2] = (float8 *)iVar3;
        if (iVar3 < (int4)pfStack_44) {
          ppfVar4 = &pfStack_44;
        }
        else {
          ppfVar4 = &pfStack_40;
          if (iVar3 <= (int4)pfStack_40) {
            ppfVar4 = apfStack_38 + 2;
          }
        }
        this[0x463a] = (int4)*ppfVar4;
        ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x68))))((int4)(this),(int4)(piVar6),(int4)(a1_00));
        break;
      case 8:
        ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x68))))((int4)(this),(int4)(piVar6),(int4)(a1_00));
        break;
      case 9:
        XPhenotype__GetInfo(a1,0x18,(int4 *)apfStack_38,(int4 *)(apfStack_38 + 1),&iStack_1c);
        apfStack_38[2] = (float8 *)piVar6[0x4636];
        if ((int4)apfStack_38[2] < 1) {
          pfStack_3c = apfStack_38[0];
        }
        else {
          pfStack_3c = apfStack_38[1];
        }
        fStack_10 = fRam005a9540 - (float8)(int4)apfStack_38[2] / (float8)(int4)pfStack_3c;
        iVar3 = XPhenotype__GetIntVal(a1,0x18);
        apfStack_38[2] = (float8 *)iVar3;
        fVar1 = (float8)iVar3 * fStack_10 * fRam005aa920;
        if (fVar1 <= fRam005a9578) {
          if (fRam005a9578 <= fVar1) {
            pfVar5 = (float8 *)0x0;
          }
          else {
            pfVar5 = (float8 *)(int4)fVar1;
            pfStack_3c = pfVar5;
            if (fRam005a9570 <= (float8)(int4)pfVar5 - fVar1) {
              pfVar5 = (float8 *)((int4)pfVar5 + -1);
            }
          }
        }
        else {
          pfVar5 = (float8 *)(int4)fVar1;
          pfStack_3c = pfVar5;
          if (fRam005a9570 <= fVar1 - (float8)(int4)pfVar5) {
            pfVar5 = (float8 *)((int4)pfVar5 + 1);
          }
        }
        iVar3 = (int4)pfVar5 + piVar6[0x4636];
        apfStack_38[2] = (float8 *)iVar3;
        if (iVar3 < (int4)apfStack_38[0]) {
          ppfVar4 = apfStack_38;
        }
        else {
          ppfVar4 = apfStack_38 + 1;
          if (iVar3 <= (int4)apfStack_38[1]) {
            ppfVar4 = apfStack_38 + 2;
          }
        }
        this[0x4636] = (int4)*ppfVar4;
        ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x68))))((int4)(this),(int4)(piVar6),(int4)(a1_00));
        break;
      case 10:
        ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x68))))((int4)(this),(int4)(piVar6),(int4)(a1_00));
        ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x14))))((int4)(this));
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x6c))))((int4)(this),(int4)(piVar6));
        break;
      case 0xb:
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x80))))((int4)(this),(int4)(piVar6));
        break;
      case 0x15:
      case 0x16:
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x90))))((int4)(this),(int4)(a1_00));
      }
    }
    a1_00 = a1_00 + 1;
  } while (a1_00 < 0x19);
  bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x30))))((int4)(this),(int4)((int4 *)(a1[3] * 0x1e274 + *(int4 *)(a1[0x1c] + 0x10))),(int4)(3))&0xff)!=0)
  ;
  if (!bVar2) {
    ((((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x38))))((int4)(this),(int4)((int4 *)(a1[3] * 0x1e274 + *(int4 *)(a1[0x1c] + 0x10))),(int4)(3))&0xff)!=0);
  }
  Linez__SetValid(this);
  return (int4)this;
}
#undef fRam005a9578
#undef fRam005aa920
#undef fRam005a9540
#undef fRam005a9570
#undef pfStack_44
#undef pfStack_40
#undef pfStack_3c
#undef apfStack_38
#undef iStack_2c
#undef iStack_28
#undef iStack_24
#undef iStack_20
#undef iStack_1c
#undef fStack_18
#undef fStack_10

/* 48a5b0 */
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XBallzDataBase__dtor(int4 *this);
extern void __thiscall Linez__dtor(int4 *this);
extern void __thiscall XDLink__Detach(int4 *this);
void __thiscall XSex__dtor(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define iStack_4 (*(int4 *)(_stk+8))
void __thiscall XSex__dtor(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *this_00;
  void *pvVar1;
  int4 *piVar2;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  iStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  pvVar1 = (void *)this[0x7b20];
  iStack_4 = 3;
  if (pvVar1 != (void *)0x0) {
    PetzDelete(pvVar1);
    this[0x7b20] = 0;
  }
  pvVar1 = (void *)this[0x7b1d];
  (*(uint1*)((char*)&iStack_4+0)) = 2;
  (*(uint1*)((char*)&iStack_4+0)) = 2;
  if (pvVar1 != (void *)0x0) {
    PetzDelete(pvVar1);
    this[0x7b1d] = 0;
  }
  this_00 = this + 0x7b18;
  *this_00 = A(0x5aaa44);
  piVar2 = (int4 *)this[0x7b1b];
  (*(uint1*)((char*)&iStack_4+0)) = 4;
  (*(uint1*)((char*)&iStack_4+0)) = 4;
  if (piVar2 != (int4 *)0x0) {
    if ((int4 *)this[0x7b19] != this_00) {
      piVar2[3] = piVar2[3] + -1;
      XDLink__Detach(this_00);
    }
    this[0x7b1b] = 0;
    if ((piVar2 != (int4 *)0x0) && (piVar2[3] < 1)) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 8))))((int4)(piVar2),(int4)(1));
    }
  }
  piVar2 = (int4 *)this[0x7b19];
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  *this_00 = A(0x5a76ac);
  if (piVar2 != this_00) {
    XDLink__Detach(this_00);
  }
  (*(uint1*)((char*)&iStack_4+0)) = 0;
  iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
  XBallzDataBase__dtor(this + 0x789d);
  iStack_4 = 0xffffffff;
  Linez__dtor(this);
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef xStack_c
#undef xStack_8
#undef iStack_4
