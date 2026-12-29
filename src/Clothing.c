#include "petz.h"

/* 4296b0 */
extern int4 __stdcall sub_42da00(int4 a1, int4 a2, int4 a3);
extern int4 __stdcall sub_42d820(int4 a1, int4 a2);
extern int4 __stdcall sub_469940(int4 a1, int4 a2);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall sub_42ba90(int4 *this, int4 a1);
int4 __thiscall Clothing__ctor_4296b0(int4 *this, int4 *a1);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall Clothing__ctor_4296b0(int4 *this, int4 *a1)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 iVar1;
  int4 iVar2;
  int4 iVar3;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  iVar3 = 0;
  *this = 0;
  this[1] = a1[1];
  iVar2 = a1[1];
  this[2] = iVar2;
  iVar2 = sub_463ff0(iVar2 * 0x110);
  *this = iVar2;
  sub_42d820(iVar2,this[1]);
  sub_42da00(*this,*a1,this[1]);
  xStack_4 = 0;
  sub_42ba90(this + 3,(int4)(a1 + 3));
  (*(uint1*)((char*)&xStack_4+0)) = 1;
  xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),1);
  sub_469940((int4)(this + 6),0x200);
  iVar2 = 0;
  if (0 < this[1]) {
    do {
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)(iVar3 + *this) + 4))))((int4)((int4 *)(iVar3 + *this)));
      iVar2 = iVar2 + 1;
      iVar3 = iVar3 + 0x110;
    } while (iVar2 < this[1]);
  }
  iVar2 = 0;
  if (0 < this[4]) {
    iVar3 = 0;
    do {
      iVar1 = this[3];
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)(iVar1 + iVar3) + 4))))((int4)((int4 *)(iVar1 + iVar3)));
      iVar2 = iVar2 + 1;
      iVar3 = iVar3 + 0x128;
    } while (iVar2 < this[4]);
  }
  *unaff_FS_OFFSET = xStack_c;
  return (int4)this;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 429820 */
extern void __thiscall CharacterSprite__DispatchGoals(int4 *this, int4 a1, int4 *a2);
extern int4 __thiscall sub_42b800(int4 *this, int4 a1);
extern int4 __stdcall sub_48ad00(int4 a1, int4 a2);
extern void __thiscall ClothingInfo__Clear(int4 *this);
extern int4 __thiscall ClothingSpec__ctor(int4 *this);
extern bool __thiscall LinezDict__SetFilePosition(int4 *this, char *a1);
extern int4 __stdcall sub_42c6a0(int4 a1, int4 a2);
extern void __thiscall AddClothingInfo__ClearBeingWorn(int4 *this);
extern int4 __thiscall ClothingInfo__ctor_4268b0(int4 *this);
extern bool __thiscall ClothingInfo__InitFromLnz(int4 *this, char *a1, int4 a2, int4 *a3);
extern void __thiscall Clothing__AddTo_429330(int4 *this, int4 *a1, int4 *a2);
extern int4 __stdcall sub_469940(int4 a1, int4 a2);
extern int4 __thiscall sub_42b8c0(int4 *this, int4 a1);
extern int4 __thiscall LinezDict__GetNextLine(int4 *this);
extern int4 __stdcall sub_42d1d0(int4 a1, int4 a2);
extern int4 __thiscall sub_42b9d0(int4 *this, int4 a1);
extern int4 __thiscall Clothing__RemoveSlot(int4 *this, int4 a1, int4 *a2);
extern int4 __thiscall sub_4cf360(int4 *this, int4 a1);
extern void __thiscall BallAttachInfo__Init(int4 *this);
extern void __thiscall ClothingInfo__dtor(int4 *this);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall sub_42b570(int4 *this, int4 a1);
int4 __thiscall Clothing__ctor(int4 *this, int4 *a1, int4 a2);
#define iStack_13c (*(int4 *)(_stk+0))
#define piStack_138 (*(int4 **)(_stk+4))
#define iStack_134 (*(int4 *)(_stk+8))
#define aiStack_130 (*(int4 (*) [51])(_stk+12))
#define iStack_64 (*(int4 *)(_stk+216))
#define iStack_60 (*(int4 *)(_stk+220))
#define iStack_58 (*(int4 *)(_stk+228))
#define iStack_54 (*(int4 *)(_stk+232))
#define iStack_50 (*(int4 *)(_stk+236))
#define xStack_4c (*(xunknown4 *)(_stk+240))
#define iStack_48 (*(int4 *)(_stk+244))
#define iStack_44 (*(int4 *)(_stk+248))
#define iStack_40 (*(int4 *)(_stk+252))
#define iStack_3c (*(int4 *)(_stk+256))
#define iStack_38 (*(int4 *)(_stk+260))
#define iStack_34 (*(int4 *)(_stk+264))
#define iStack_30 (*(int4 *)(_stk+268))
#define iStack_2c (*(int4 *)(_stk+272))
#define iStack_20 (*(int4 *)(_stk+284))
#define iStack_1c (*(int4 *)(_stk+288))
#define xStack_c (*(xunknown4 *)(_stk+304))
#define xStack_8 (*(xunknown4 *)(_stk+308))
#define xStack_4 (*(xunknown4 *)(_stk+312))
int4 __thiscall Clothing__ctor(int4 *this, int4 *a1, int4 a2)

{
  char _stk[316] __attribute__((aligned(4)));

  int4 *piVar1;
  bool bVar2;
  int4 iVar3;
  char *pcVar4;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;























  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  piStack_138 = this;
  *this = 0;
  this[1] = 0;
  this[2] = 0;
  iVar3 = sub_463ff0(0);
  *this = iVar3;
  xStack_4 = 0;
  this[3] = 0;
  this[4] = 0;
  this[5] = 0;
  iVar3 = sub_463ff0(0);
  this[3] = iVar3;
  piVar1 = this + 6;
  (*(uint1*)((char*)&xStack_4+0)) = 1;
  xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),1);
  CharacterSprite__DispatchGoals(piVar1,(int4)piVar1,(int4 *)0x200);
  sub_469940((int4)piVar1,0x200);
  piVar1 = a1 + 0x5f;
  bVar2 = LinezDict__SetFilePosition(piVar1,(char *)A(0x63c248));
  if (bVar2) {
    pcVar4 = (char *)LinezDict__GetNextLine(piVar1);
    while (pcVar4 != (char *)0x0) {
      ClothingInfo__ctor_4268b0(&iStack_134);
      (*(uint1*)((char*)&xStack_4+0)) = 2;
      (*(uint1*)((char*)&xStack_4+0)) = 2;
      iStack_58 = -1;
      iStack_54 = 0;
      iStack_50 = 0;
      xStack_4c = 0;
      iStack_54 = sub_463ff0(0);
      (*(uint1*)((char*)&xStack_4+0)) = 3;
      (*(uint1*)((char*)&xStack_4+0)) = 3;
      sub_42b570(&iStack_48,0);
      (*(uint1*)((char*)&xStack_4+0)) = 4;
      (*(uint1*)((char*)&xStack_4+0)) = 4;
      sub_42b800(&iStack_3c,0);
      (*(uint1*)((char*)&xStack_4+0)) = 5;
      (*(uint1*)((char*)&xStack_4+0)) = 5;
      sub_42b8c0(&iStack_30,0);
      iStack_134 = A(0x5a89ac);
      (*(uint1*)((char*)&xStack_4+0)) = 6;
      xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),6);
      bVar2 = ClothingInfo__InitFromLnz(&iStack_134,pcVar4,a2,&iStack_13c);
      if (bVar2) {
        Clothing__AddTo_429330(this,&iStack_134,(int4 *)0x0);
      }
      else if (0 < iStack_13c) {
        Clothing__RemoveSlot(this,iStack_13c,(int4 *)0x0);
      }
      (*(uint1*)((char*)&xStack_4+0)) = 10;
      (*(uint1*)((char*)&xStack_4+0)) = 10;
      sub_48ad00((int4)&iStack_30,iStack_2c);
      (*(uint1*)((char*)&xStack_4+0)) = 9;
      (*(uint1*)((char*)&xStack_4+0)) = 9;
      sub_48ad00((int4)&iStack_3c,iStack_38);
      (*(uint1*)((char*)&xStack_4+0)) = 8;
      (*(uint1*)((char*)&xStack_4+0)) = 8;
      sub_42d1d0((int4)&iStack_48,iStack_44);
      (*(uint1*)((char*)&xStack_4+0)) = 7;
      (*(uint1*)((char*)&xStack_4+0)) = 7;
      sub_42d1d0((int4)&iStack_54,iStack_50);
      (*(uint1*)((char*)&xStack_4+0)) = 1;
      xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),1);
      iStack_134 = A(0x5a89cc);
      sub_42c6a0((int4)&iStack_64,iStack_60);
      pcVar4 = (char *)LinezDict__GetNextLine(piVar1);
    }
  }
  bVar2 = LinezDict__SetFilePosition(piVar1,(char *)A(0x63c238));
  if (bVar2) {
    pcVar4 = (char *)LinezDict__GetNextLine(piVar1);
    while (pcVar4 != (char *)0x0) {
      ClothingSpec__ctor(aiStack_130);
      sub_4cf360(&iStack_64,0);
      (*(uint1*)((char*)&xStack_4+0)) = 0xb;
      (*(uint1*)((char*)&xStack_4+0)) = 0xb;
      iStack_134 = A(0x5a89cc);
      ClothingInfo__Clear(&iStack_134);
      (*(uint1*)((char*)&xStack_4+0)) = 0xc;
      (*(uint1*)((char*)&xStack_4+0)) = 0xc;
      BallAttachInfo__Init(&iStack_58);
      sub_4cf360(&iStack_40,0);
      (*(uint1*)((char*)&xStack_4+0)) = 0xd;
      (*(uint1*)((char*)&xStack_4+0)) = 0xd;
      sub_42b9d0(&iStack_34,0);
      (*(uint1*)((char*)&xStack_4+0)) = 0xe;
      (*(uint1*)((char*)&xStack_4+0)) = 0xe;
      sub_42b8c0(&iStack_20,0);
      iStack_134 = A(0x5a898c);
      AddClothingInfo__ClearBeingWorn(&iStack_134);
      (*(uint1*)((char*)&xStack_4+0)) = 0xf;
      xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),0xf);
      bVar2 = ClothingInfo__InitFromLnz(&iStack_134,pcVar4,a2,&iStack_13c);
      if (bVar2) {
        Clothing__AddTo_429330(this,&iStack_134,(int4 *)0x0);
      }
      else if (0 < iStack_13c) {
        Clothing__RemoveSlot(this,iStack_13c,(int4 *)0x0);
      }
      (*(uint1*)((char*)&xStack_4+0)) = 0x12;
      (*(uint1*)((char*)&xStack_4+0)) = 0x12;
      sub_48ad00((int4)&iStack_20,iStack_1c);
      (*(uint1*)((char*)&xStack_4+0)) = 0x11;
      (*(uint1*)((char*)&xStack_4+0)) = 0x11;
      sub_48ad00((int4)&iStack_34,iStack_30);
      (*(uint1*)((char*)&xStack_4+0)) = 0x10;
      (*(uint1*)((char*)&xStack_4+0)) = 0x10;
      sub_48ad00((int4)&iStack_40,iStack_3c);
      (*(uint1*)((char*)&xStack_4+0)) = 1;
      xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),1);
      ClothingInfo__dtor(&iStack_134);
      pcVar4 = (char *)LinezDict__GetNextLine(piVar1);
    }
  }
  *unaff_FS_OFFSET = xStack_c;
  return (int4)this;
}
#undef iStack_13c
#undef piStack_138
#undef iStack_134
#undef aiStack_130
#undef iStack_64
#undef iStack_60
#undef iStack_58
#undef iStack_54
#undef iStack_50
#undef xStack_4c
#undef iStack_48
#undef iStack_44
#undef iStack_40
#undef iStack_3c
#undef iStack_38
#undef iStack_34
#undef iStack_30
#undef iStack_2c
#undef iStack_20
#undef iStack_1c
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 429c70 */
extern int4 __thiscall sub_42e0b0(int4 *this, int4 a1);
extern int4 __thiscall sub_42e8f0(int4 *this, int4 a1);
extern int4 __stdcall sub_42de60(int4 a1, int4 a2);
void __thiscall Clothing__GetClothesSpecs(int4 *this, int4 *a1);
#define iStack_4 (*(int4 *)(_stk+0))
void __thiscall Clothing__GetClothesSpecs(int4 *this, int4 *a1)

{
  char _stk[4] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 iVar2;
  int4 iVar3;
  int4 iVar4;
  xunknown4 *pxVar5;
  xunknown4 *pxVar6;

  
  piVar1 = a1;
  iVar4 = this[1] + this[4];
  if (a1[2] < iVar4) {
    iVar2 = sub_42e0b0(a1,iVar4);
    sub_42e8f0(a1,iVar2);
  }
  iVar2 = a1[1];
  if (iVar2 < iVar4) {
    sub_42de60(*a1 + iVar2 * 0xc4,iVar4 - iVar2);
  }
  a1[1] = iVar4;
  iVar3 = 0;
  iVar4 = 0;
  iVar2 = 0;
  iStack_4 = 0;
  if (0 < this[1]) {
    a1 = (int4 *)0x0;
    do {
      if (*this + (int4)a1 == 0) {
        pxVar5 = (xunknown4 *)0x0;
      }
      else {
        pxVar5 = (xunknown4 *)(*this + (int4)a1 + 4);
      }
      pxVar6 = (xunknown4 *)(iVar3 + *piVar1);
      for (iVar2 = 0x31; iVar2 != 0; iVar2 = iVar2 + -1) {
        *pxVar6 = *pxVar5;
        pxVar5 = pxVar5 + 1;
        pxVar6 = pxVar6 + 1;
      }
      a1 = a1 + 0x44;
      iVar4 = iVar4 + 1;
      iVar2 = iStack_4 + 1;
      iVar3 = iVar3 + 0xc4;
      iStack_4 = iVar2;
    } while (iVar4 < this[1]);
  }
  iVar4 = 0;
  if (0 < this[4]) {
    a1 = (int4 *)0x0;
    iVar2 = iVar2 * 0xc4;
    do {
      if (this[3] + (int4)a1 == 0) {
        pxVar5 = (xunknown4 *)0x0;
      }
      else {
        pxVar5 = (xunknown4 *)(this[3] + (int4)a1 + 4);
      }
      pxVar6 = (xunknown4 *)(iVar2 + *piVar1);
      for (iVar3 = 0x31; iVar3 != 0; iVar3 = iVar3 + -1) {
        *pxVar6 = *pxVar5;
        pxVar5 = pxVar5 + 1;
        pxVar6 = pxVar6 + 1;
      }
      iVar4 = iVar4 + 1;
      a1 = a1 + 0x4a;
      iVar2 = iVar2 + 0xc4;
    } while (iVar4 < this[4]);
  }
  return;
}
#undef iStack_4

/* 428b80 */
extern int4 __stdcall sub_42c620(int4 a1, int4 a2);
extern void __cdecl PetzDelete(void *a1);
extern int4 __thiscall sub_42c550(int4 *this, int4 a1);
extern int4 __thiscall sub_42def0(int4 *this, int4 a1);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall TextureLookup__op(int4 *this, int4 *a1);
extern void __thiscall XBallz__ClothesAddBallzChanged(int4 *this);
void __thiscall Clothing__PutOnAll(int4 *this, int4 *a1, bool a2);
#define iStack_28 (*(int4 *)(_stk+0))
#define iStack_24 (*(int4 *)(_stk+4))
#define iStack_20 (*(int4 *)(_stk+8))
#define iStack_18 (*(int4 *)(_stk+16))
#define aiStack_14 (*(int4 (*) [3])(_stk+20))
#define piStack_8 (*(int4 **)(_stk+32))
#define piStack_4 (*(int4 **)(_stk+36))
void __thiscall Clothing__PutOnAll(int4 *this, int4 *a1, bool a2)

{
  char _stk[40] __attribute__((aligned(4)));

  bool bVar1;
  int4 iVar2;
  int4 *piVar3;
  int4 iVar4;
  int4 *piVar5;
  int4 iVar6;
  int4 iVar7;
  int4 *piVar8;
  int4 *piVar9;







  
  bVar1 = false;
  iStack_28 = 0;
  if (0 < this[1]) {
    iStack_24 = 0;
    do {
      piVar9 = (int4 *)(iStack_24 + *this);
      if (piVar9[0x32] == 0) {
        iVar7 = 0;
        piVar9[0x33] = *(int4 *)(*(int4 *)(a1[3] + 0x184) + 0x8d0);
        if (0 < piVar9[0x35]) {
          do {
            iVar2 = piVar9[0x34];
            iVar4 = *(int4 *)(a1[3] + 0x184);
            sub_42c550((int4 *)(iVar4 + 0x8cc),*(int4 *)(iVar4 + 0x8d0) + 1);
            iVar6 = *(int4 *)(iVar4 + 0x8d0) + 1;
            *(int4 *)(iVar4 + 0x8d0) = iVar6;
            piVar8 = (int4 *)(*(int4 *)(iVar4 + 0x8cc) + -4 + iVar6 * 4);
            sub_42c620((int4)piVar8,1);
            TextureLookup__op(piVar8,(int4 *)(iVar2 + iVar7 * 4));
            iVar7 = iVar7 + 1;
          } while (iVar7 < piVar9[0x35]);
        }
        piVar9[0x32] = (int4)a1;
        ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar9 + 0x10))))((int4)(piVar9));
        bVar1 = true;
      }
      iStack_28 = iStack_28 + 1;
      iStack_24 = iStack_24 + 0x110;
    } while (iStack_28 < this[1]);
  }
  iStack_28 = 0;
  if (0 < this[4]) {
    iStack_18 = 0;
    do {
      piVar9 = (int4 *)(iStack_18 + this[3]);
      if (piVar9[0x32] == 0) {
        iStack_20 = 0;
        piVar9[0x33] = *(int4 *)(*(int4 *)(a1[3] + 0x184) + 0x8d0);
        if (0 < piVar9[0x35]) {
          do {
            piStack_4 = (int4 *)(piVar9[0x34] + iStack_20 * 4);
            iVar7 = *(int4 *)(a1[3] + 0x184);
            piVar8 = (int4 *)(iVar7 + 0x8cc);
            iVar2 = *(int4 *)(iVar7 + 0x8d0) + 1;
            if (*(int4 *)(iVar7 + 0x8d4) < iVar2) {
              iVar4 = *(int4 *)(iVar7 + 0x8d4) * 2;
              aiStack_14[1] = iVar4;
              aiStack_14[2] = iVar2;
              aiStack_14[0] = 1;
              piVar5 = aiStack_14;
              if (0 < iVar4) {
                piVar5 = aiStack_14 + 1;
              }
              piVar3 = aiStack_14 + 2;
              if (iVar2 <= *piVar5) {
                piVar3 = piVar5;
              }
              iVar2 = *piVar3;
              piVar5 = (int4 *)*piVar8;
              piStack_8 = piVar5;
              *(int4 *)(iVar7 + 0x8d4) = iVar2;
              iVar2 = sub_463ff0(iVar2 * 4);
              *piVar8 = iVar2;
              sub_42c620(iVar2,*(int4 *)(iVar7 + 0x8d0));
              iVar2 = *(int4 *)(iVar7 + 0x8d0);
              if (0 < iVar2) {
                piVar3 = (int4 *)*piVar8;
                do {
                  TextureLookup__op(piVar3,piVar5);
                  iVar2 = iVar2 + -1;
                  piVar3 = piVar3 + 1;
                  piVar5 = piVar5 + 1;
                } while (iVar2 != 0);
                piVar5 = piStack_8;
              }
              iVar2 = *(int4 *)(iVar7 + 0x8d0);
              if (iVar2 != 0) {
                piVar3 = piVar5;
                do {
                  sub_42def0(piVar3,0);
                  piVar3 = piVar3 + 1;
                  iVar2 = iVar2 + -1;
                } while (iVar2 != 0);
              }
              if (piVar5 != (int4 *)0x0) {
                PetzDelete(piVar5);
              }
            }
            iVar2 = *(int4 *)(iVar7 + 0x8d0) + 1;
            *(int4 *)(iVar7 + 0x8d0) = iVar2;
            piVar8 = (int4 *)(*piVar8 + -4 + iVar2 * 4);
            sub_42c620((int4)piVar8,1);
            TextureLookup__op(piVar8,piStack_4);
            iStack_20 = iStack_20 + 1;
          } while (iStack_20 < piVar9[0x35]);
        }
        piVar9[0x32] = (int4)a1;
        ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar9 + 0x10))))((int4)(piVar9));
        bVar1 = true;
      }
      iStack_28 = iStack_28 + 1;
      iStack_18 = iStack_18 + 0x128;
    } while (iStack_28 < this[4]);
  }
  if ((bVar1) && (!a2)) {
    XBallz__ClothesAddBallzChanged(a1);
  }
  return;
}
#undef iStack_28
#undef iStack_24
#undef iStack_20
#undef iStack_18
#undef aiStack_14
#undef piStack_8
#undef piStack_4

/* 428e40 */
extern int4 __stdcall sub_42c620(int4 a1, int4 a2);
extern int4 __stdcall sub_42c660(int4 a1, int4 a2);
extern int4 __thiscall sub_42b0b0(int4 *this, int4 a1);
extern int4 __thiscall sub_42c550(int4 *this, int4 a1);
extern void __thiscall XBallz__ClothesAddBallzChanged(int4 *this);
int4 __thiscall Clothing__TakeOffAll(int4 *this);
#define iStack_10 (*(int4 *)(_stk+0))
#define piStack_8 (*(int4 **)(_stk+8))
#define iStack_4 (*(int4 *)(_stk+12))
int4 __thiscall Clothing__TakeOffAll(int4 *this)

{
  char _stk[16] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 iVar2;
  int4 iVar3;
  bool bVar4;
  int4 iVar5;
  int4 iVar6;
  int4 *piVar7;



  
  if (this[1] < 1) {
    if (this[4] < 1) {
      piStack_8 = (int4 *)0x0;
    }
    else {
      piStack_8 = *(int4 **)(this[3] + 200);
    }
  }
  else {
    piStack_8 = *(int4 **)(*this + 200);
  }
  bVar4 = false;
  iStack_10 = 0;
  if (0 < this[1]) {
    iStack_4 = 0;
    do {
      piVar7 = (int4 *)(iStack_4 + *this);
      if (piVar7[0x32] != 0) {
        iVar5 = *(int4 *)(*(int4 *)(piVar7[0x32] + 0xc) + 0x184);
        if (piVar7[0x33] + piVar7[0x35] < *(int4 *)(iVar5 + 0x8d0)) {
          iVar6 = 0;
          if (0 < piVar7[0x35]) {
            do {
              iVar2 = piVar7[0x33];
              iVar3 = *(int4 *)(iVar5 + 0x8cc);
              piVar1 = *(int4 **)(iVar3 + (iVar2 + iVar6) * 4);
              if (piVar1 != (int4 *)0x0) {
                ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
                *(xunknown4 *)(iVar3 + (iVar2 + iVar6) * 4) = 0;
              }
              iVar6 = iVar6 + 1;
            } while (iVar6 < piVar7[0x35]);
          }
        }
        else {
          sub_42b0b0((int4 *)(iVar5 + 0x8cc),piVar7[0x33]);
        }
        ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar7 + 0x14))))((int4)(piVar7));
        ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar7 + 4))))((int4)(piVar7));
        bVar4 = true;
      }
      iStack_10 = iStack_10 + 1;
      iStack_4 = iStack_4 + 0x110;
    } while (iStack_10 < this[1]);
  }
  iStack_10 = 0;
  if (0 < this[4]) {
    iStack_4 = 0;
    do {
      piVar7 = (int4 *)(iStack_4 + this[3]);
      if (piVar7[0x32] != 0) {
        iVar5 = piVar7[0x33];
        iVar6 = *(int4 *)(*(int4 *)(piVar7[0x32] + 0xc) + 0x184);
        if (iVar5 + piVar7[0x35] < *(int4 *)(iVar6 + 0x8d0)) {
          iVar5 = 0;
          if (0 < piVar7[0x35]) {
            do {
              iVar2 = piVar7[0x33];
              iVar3 = *(int4 *)(iVar6 + 0x8cc);
              piVar1 = *(int4 **)(iVar3 + (iVar5 + iVar2) * 4);
              if (piVar1 != (int4 *)0x0) {
                ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
                *(xunknown4 *)(iVar3 + (iVar5 + iVar2) * 4) = 0;
              }
              iVar5 = iVar5 + 1;
            } while (iVar5 < piVar7[0x35]);
          }
        }
        else {
          piVar1 = (int4 *)(iVar6 + 0x8cc);
          sub_42c550(piVar1,iVar5);
          iVar2 = *(int4 *)(iVar6 + 0x8d0);
          if (iVar2 < iVar5) {
            sub_42c620(*piVar1 + iVar2 * 4,iVar5 - iVar2);
            *(int4 *)(iVar6 + 0x8d0) = iVar5;
          }
          else {
            if (iVar5 < iVar2) {
              sub_42c660(*piVar1 + iVar5 * 4,iVar2 - iVar5);
            }
            *(int4 *)(iVar6 + 0x8d0) = iVar5;
          }
        }
        ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar7 + 0x14))))((int4)(piVar7));
        ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar7 + 4))))((int4)(piVar7));
        bVar4 = true;
      }
      iStack_10 = iStack_10 + 1;
      iStack_4 = iStack_4 + 0x128;
    } while (iStack_10 < this[4]);
  }
  if (bVar4) {
    XBallz__ClothesAddBallzChanged(piStack_8);
  }
  piVar7 = this + 6;
  for (iVar5 = 0x80; iVar5 != 0; iVar5 = iVar5 + -1) {
    *piVar7 = 0;
    piVar7 = piVar7 + 1;
  }
  return (int4)piStack_8;
}
#undef iStack_10
#undef piStack_8
#undef iStack_4

/* 429060 */
extern int4 __thiscall XDib__GetBitmap(int4 *this);
extern int4 __stdcall sub_42c620(int4 a1, int4 a2);
extern int4 __stdcall sub_42c660(int4 a1, int4 a2);
extern int4 __cdecl sub_45b3a0(int4 a1);
extern int4 __thiscall sub_42c550(int4 *this, int4 a1);
extern int4 __thiscall sub_42b0b0(int4 *this, int4 a1);
int4 __thiscall Clothing__RemoveSlot(int4 *this, int4 a1, int4 *a2);
#define iStack_8 (*(int4 *)(_stk+0))
int4 __thiscall Clothing__RemoveSlot(int4 *this, int4 a1, int4 *a2)

{
  char _stk[8] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 iVar2;
  int4 iVar3;
  int4 iVar4;
  int4 iVar5;
  int4 iVar6;
  int4 *piVar7;
  bool bVar8;

  
  iVar4 = 0;
  if (0 < this[1]) {
    iVar6 = 0;
    do {
      iVar3 = XDib__GetBitmap((int4 *)(iVar6 + 4 + *this));
      if (iVar3 == a1) {
        iVar3 = iVar4 * 0x110;
        iVar6 = *(int4 *)(*this + 200 + iVar3);
        piVar7 = (int4 *)(*this + iVar3);
        if (iVar6 != 0) {
          iVar6 = *(int4 *)(*(int4 *)(iVar6 + 0xc) + 0x184);
          if (piVar7[0x33] + piVar7[0x35] < *(int4 *)(iVar6 + 0x8d0)) {
            iStack_8 = 0;
            if (0 < piVar7[0x35]) {
              do {
                iVar5 = piVar7[0x33];
                iVar2 = *(int4 *)(iVar6 + 0x8cc);
                piVar1 = *(int4 **)(iVar2 + (iStack_8 + iVar5) * 4);
                if (piVar1 != (int4 *)0x0) {
                  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
                  *(xunknown4 *)(iVar2 + (iStack_8 + iVar5) * 4) = 0;
                }
                iStack_8 = iStack_8 + 1;
              } while (iStack_8 < piVar7[0x35]);
            }
          }
          else {
            sub_42b0b0((int4 *)(iVar6 + 0x8cc),piVar7[0x33]);
          }
          ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar7 + 0x14))))((int4)(piVar7));
          ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar7 + 4))))((int4)(piVar7));
        }
        piVar7 = (int4 *)(iVar3 + *this);
        iStack_8 = 0;
        do {
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar7)))((int4)(piVar7),(int4)(0));
          piVar7 = piVar7 + 0x44;
          bVar8 = iStack_8 != 0;
          iStack_8 = iStack_8 + -1;
        } while (bVar8);
        iVar6 = this[1] + -1;
        this[1] = iVar6;
        if (iVar4 < iVar6) {
          ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7388)))((int4)(*this + iVar3),(int4)((iVar4 + 1) * 0x110 + *this),(int4)(iVar6 * 0x110 + iVar4 * -0x110));
        }
        break;
      }
      iVar4 = iVar4 + 1;
      iVar6 = iVar6 + 0x110;
    } while (iVar4 < this[1]);
  }
  iVar4 = 0;
  if (0 < this[4]) {
    iVar6 = 0;
    while (iVar3 = XDib__GetBitmap((int4 *)(this[3] + 4 + iVar6)), iVar3 != a1) {
      iVar4 = iVar4 + 1;
      iVar6 = iVar6 + 0x128;
      if (this[4] <= iVar4) {
        return (int4)this;
      }
    }
    iVar3 = iVar4 * 0x128;
    piVar7 = (int4 *)(this[3] + iVar3);
    iVar6 = *(int4 *)(this[3] + 200 + iVar3);
    if (iVar6 != 0) {
      iVar5 = piVar7[0x33];
      iVar6 = *(int4 *)(*(int4 *)(iVar6 + 0xc) + 0x184);
      if (piVar7[0x35] + iVar5 < *(int4 *)(iVar6 + 0x8d0)) {
        iVar5 = 0;
        if (0 < piVar7[0x35]) {
          do {
            sub_45b3a0(*(int4 *)(iVar6 + 0x8cc) + (piVar7[0x33] + iVar5) * 4);
            iVar5 = iVar5 + 1;
          } while (iVar5 < piVar7[0x35]);
        }
      }
      else {
        piVar1 = (int4 *)(iVar6 + 0x8cc);
        sub_42c550(piVar1,iVar5);
        iVar2 = *(int4 *)(iVar6 + 0x8d0);
        if (iVar2 < iVar5) {
          sub_42c620(*piVar1 + iVar2 * 4,iVar5 - iVar2);
          *(int4 *)(iVar6 + 0x8d0) = iVar5;
        }
        else {
          if (iVar5 < iVar2) {
            sub_42c660(*piVar1 + iVar5 * 4,iVar2 - iVar5);
          }
          *(int4 *)(iVar6 + 0x8d0) = iVar5;
        }
      }
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar7 + 0x14))))((int4)(piVar7));
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar7 + 4))))((int4)(piVar7));
    }
    piVar7 = (int4 *)(iVar3 + this[3]);
    iVar6 = 0;
    do {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar7)))((int4)(piVar7),(int4)(0));
      piVar7 = piVar7 + 0x4a;
      bVar8 = iVar6 != 0;
      iVar6 = iVar6 + -1;
    } while (bVar8);
    iVar6 = this[4] + -1;
    this[4] = iVar6;
    if (iVar4 < iVar6) {
      ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7388)))((int4)(this[3] + iVar3),(int4)(this[3] + iVar4 * 0x128 + 0x128),(int4)(iVar6 * 0x128 + iVar4 * -0x128));
    }
  }
  return (int4)this;
}
#undef iStack_8

/* 429330 */
extern int4 __thiscall XDib__GetBitmap(int4 *this);
extern int4 __stdcall sub_42d820(int4 a1, int4 a2);
extern int4 __thiscall Clothing__RemoveSlot(int4 *this, int4 a1, int4 *a2);
extern int4 __thiscall FlatClothingInfo__op(int4 *this, int4 *a1);
extern int4 __stdcall sub_42c620(int4 a1, int4 a2);
extern int4 __thiscall sub_42e680(int4 *this, int4 a1);
extern int4 __thiscall AddClothingInfo__op(int4 *this, int4 *a1);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __thiscall sub_42e330(int4 *this, int4 a1);
extern int4 __thiscall sub_42c550(int4 *this, int4 a1);
extern int4 __thiscall TextureLookup__op(int4 *this, int4 *a1);
extern int4 __stdcall sub_42dc10(int4 a1, int4 a2);
extern int4 __thiscall sub_42e010(int4 *this, int4 a1);
void __thiscall Clothing__AddTo_429330(int4 *this, int4 *a1, int4 *a2);
#define piStack_c (*(int4 **)(_stk+0))
#define piStack_8 (*(int4 **)(_stk+4))
#define piStack_4 (*(int4 **)(_stk+8))
void __thiscall Clothing__AddTo_429330(int4 *this, int4 *a1, int4 *a2)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 iVar2;
  int4 *piVar3;
  int4 **ppiVar4;
  int4 iVar5;
  int4 iVar6;
  int4 *piVar7;
  int4 *piVar8;



  
  piVar7 = a1;
  iVar2 = XDib__GetBitmap(a1 + 1);
  piVar8 = a2;
  Clothing__RemoveSlot(this,iVar2,a2);
  piVar3 = (int4 *)RTDynamicCast(piVar7,0,A(0x63c1f8),A(0x63c218),0);
  a1 = (int4 *)RTDynamicCast(piVar7,0,A(0x63c1f8),A(0x63c1b8),0);
  if (piVar3 == (int4 *)0x0) {
    if (a1 == (int4 *)0x0) {
      return;
    }
    piVar3 = this + 3;
    sub_42e680(piVar3,this[4] + 1);
    iVar2 = this[4];
    this[4] = iVar2 + 1;
    piVar7 = (int4 *)(*piVar3 + -0x128 + (iVar2 + 1) * 0x128);
    sub_42dc10((int4)piVar7,1);
    AddClothingInfo__op(piVar7,a1);
    if (piVar8 == (int4 *)0x0) {
      return;
    }
    iVar2 = this[4];
    a2 = (int4 *)0x0;
    piVar7 = (int4 *)(*piVar3 + -0x128 + iVar2 * 0x128);
    piVar7[0x33] = *(int4 *)(*(int4 *)(piVar8[3] + 0x184) + 0x8d0);
    if (0 < piVar7[0x35]) {
      do {
        iVar2 = piVar8[3];
        piStack_4 = (int4 *)(piVar7[0x34] + (int4)a2 * 4);
        iVar2 = *(int4 *)(iVar2 + 0x184);
        piVar3 = (int4 *)(*(int4 *)(iVar2 + 0x8d0) + 1);
        if (*(int4 *)(iVar2 + 0x8d4) < (int4)piVar3) {
          piVar1 = (int4 *)(*(int4 *)(iVar2 + 0x8d4) * 2);
          piStack_8 = piVar3;
          piStack_c = piVar1;
          a1 = (int4 *)0x1;
          ppiVar4 = &a1;
          if (0 < (int4)piVar1) {
            ppiVar4 = &piStack_c;
          }
          if ((int4)*ppiVar4 < (int4)piVar3) {
            ppiVar4 = &piStack_8;
          }
          sub_42e010((int4 *)(iVar2 + 0x8cc),(int4)*ppiVar4);
        }
        iVar6 = *(int4 *)(iVar2 + 0x8d0) + 1;
        *(int4 *)(iVar2 + 0x8d0) = iVar6;
        piVar3 = (int4 *)(*(int4 *)(iVar2 + 0x8cc) + -4 + iVar6 * 4);
        sub_42c620((int4)piVar3,1);
        TextureLookup__op(piVar3,piStack_4);
        iVar2 = piVar7[0x35];
        a2 = (int4 *)((int4)a2 + 1);
      } while ((int4)a2 < iVar2);
    }
  }
  else {
    sub_42e330(this,this[1] + 1);
    iVar2 = this[1];
    this[1] = iVar2 + 1;
    piVar7 = (int4 *)((iVar2 + 1) * 0x110 + -0x110 + *this);
    sub_42d820((int4)piVar7,1);
    FlatClothingInfo__op(piVar7,piVar3);
    if (piVar8 == (int4 *)0x0) {
      return;
    }
    iVar2 = 0;
    piVar7 = (int4 *)(this[1] * 0x110 + -0x110 + *this);
    piVar7[0x33] = *(int4 *)(*(int4 *)(piVar8[3] + 0x184) + 0x8d0);
    if (0 < piVar7[0x35]) {
      do {
        iVar6 = *(int4 *)(piVar8[3] + 0x184);
        a1 = (int4 *)(piVar7[0x34] + iVar2 * 4);
        sub_42c550((int4 *)(iVar6 + 0x8cc),*(int4 *)(iVar6 + 0x8d0) + 1);
        iVar5 = *(int4 *)(iVar6 + 0x8d0) + 1;
        *(int4 *)(iVar6 + 0x8d0) = iVar5;
        piVar8 = (int4 *)(*(int4 *)(iVar6 + 0x8cc) + -4 + iVar5 * 4);
        sub_42c620((int4)piVar8,1);
        TextureLookup__op(piVar8,a1);
        iVar2 = iVar2 + 1;
        piVar8 = a2;
      } while (iVar2 < piVar7[0x35]);
    }
  }
  piVar7[0x32] = (int4)piVar8;
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar7 + 0x10))))((int4)(piVar7));
  return;
}
#undef piStack_c
#undef piStack_8
#undef piStack_4

/* 4295b0 */
extern void __thiscall Clothing__AddTo_429330(int4 *this, int4 *a1, int4 *a2);
void __thiscall Clothing__AddTo(int4 *this, int4 *a1);
void __thiscall Clothing__AddTo(int4 *this, int4 *a1)

{
  int4 iVar1;
  int4 iVar2;
  
  iVar2 = 0;
  if (0 < a1[1]) {
    iVar1 = 0;
    do {
      Clothing__AddTo_429330(this,(int4 *)(*a1 + iVar1),(int4 *)0x0);
      iVar2 = iVar2 + 1;
      iVar1 = iVar1 + 0x110;
    } while (iVar2 < a1[1]);
  }
  iVar2 = 0;
  if (0 < a1[4]) {
    iVar1 = 0;
    do {
      Clothing__AddTo_429330(this,(int4 *)(a1[3] + iVar1),(int4 *)0x0);
      iVar2 = iVar2 + 1;
      iVar1 = iVar1 + 0x128;
    } while (iVar2 < a1[4]);
  }
  return;
}

/* 429610 */
int4 __thiscall Clothing__GetBallzWornOn(int4 *this);
int4 __thiscall Clothing__GetBallzWornOn(int4 *this)

{
  if (0 < this[1]) {
    return *(int4 *)(*this + 200);
  }
  if (this[4] < 1) {
    return 0;
  }
  return *(int4 *)(this[3] + 200);
}

/* 429640 */
extern int4 __thiscall XDib__GetBitmap(int4 *this);
bool __thiscall Clothing__IsBeingWorn(int4 *this, int4 a1);
bool __thiscall Clothing__IsBeingWorn(int4 *this, int4 a1)

{
  int4 iVar1;
  int4 iVar2;
  int4 iVar3;
  
  iVar3 = 0;
  if (0 < this[1]) {
    iVar2 = 0;
    do {
      iVar1 = XDib__GetBitmap((int4 *)(iVar2 + 4 + *this));
      if (iVar1 == a1) {
        return true;
      }
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + 0x110;
    } while (iVar3 < this[1]);
  }
  iVar3 = 0;
  if (0 < this[4]) {
    iVar2 = 0;
    do {
      iVar1 = XDib__GetBitmap((int4 *)(this[3] + 4 + iVar2));
      if (iVar1 == a1) {
        return true;
      }
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + 0x128;
    } while (iVar3 < this[4]);
  }
  return false;
}

/* 429ec0 */
extern int4 __thiscall XDib__GetBitmap(int4 *this);
#define pcRam005a7274 (*(code **)A(0x5a7274))
void __thiscall Clothing__StreamOut(int4 *this, int4 *a1);
void __thiscall Clothing__StreamOut(int4 *this, int4 *a1)

{
  code *pcVar1;
  int4 *piVar2;
  int4 iVar3;
  int4 iVar4;
  int4 *piVar5;
  int4 iVar6;
  int4 iVar7;
  
  piVar2 = a1;
  pcVar1 = pcRam005a7274;
  iVar6 = 0;
  if (0 < this[1]) {
    iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7274)))((int4)(a1),(int4)(A(0x63c248)));
    ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a7278)))((int4)(iVar3));
    a1 = (int4 *)0x0;
    if (0 < this[1]) {
      do {
        iVar3 = XDib__GetBitmap((int4 *)(*this + 4 + iVar6));
        ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7274)))((int4)(piVar2),(int4)(*(int4 *)(iVar3 * 4 + A(0x63bff0))));
        iVar3 = *this + iVar6 + 0x48;
        iVar4 = *this + iVar6 + 8;
        iVar7 = A(0x63c318);
        piVar5 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7274)))((int4)(piVar2),(int4)(A(0x63c314)));
        piVar5 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7274)))((int4)(piVar5),(int4)(iVar4));
        piVar5 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7274)))((int4)(piVar5),(int4)(iVar7));
        piVar5 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7274)))((int4)(piVar5),(int4)(iVar3));
        iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a727c)))((int4)(piVar5),(int4)(0x22));
        ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a7278)))((int4)(iVar3));
        a1 = (int4 *)((int4)a1 + 1);
        iVar6 = iVar6 + 0x110;
      } while ((int4)a1 < this[1]);
    }
  }
  iVar6 = 0;
  if (0 < this[4]) {
    iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7274)))((int4)(piVar2),(int4)(A(0x63c238)));
    ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a7278)))((int4)(iVar3));
    a1 = (int4 *)0x0;
    if (0 < this[4]) {
      do {
        iVar3 = XDib__GetBitmap((int4 *)(this[3] + 4 + iVar6));
        ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7274)))((int4)(piVar2),(int4)(*(int4 *)(iVar3 * 4 + A(0x63bff0))));
        iVar3 = this[3] + iVar6 + 0x48;
        iVar4 = this[3] + iVar6 + 8;
        iVar7 = A(0x63c318);
        piVar5 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7274)))((int4)(piVar2),(int4)(A(0x63c314)));
        piVar5 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7274)))((int4)(piVar5),(int4)(iVar4));
        piVar5 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7274)))((int4)(piVar5),(int4)(iVar7));
        piVar5 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7274)))((int4)(piVar5),(int4)(iVar3));
        iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a727c)))((int4)(piVar5),(int4)(0x22));
        ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a7278)))((int4)(iVar3));
        a1 = (int4 *)((int4)a1 + 1);
        iVar6 = iVar6 + 0x128;
      } while ((int4)a1 < this[4]);
    }
  }
  return;
}
#undef pcRam005a7274

/* 42a0d0 */
extern int4 __thiscall ScriptSprite__GetGlueBall(int4 *this, int4 a1);
extern int4 __thiscall XBallz__GetBallOffset(int4 *this, int4 *a1, int4 *a2, int4 *a3, int4 a4);
int4 __thiscall Clothing__PrepareForClothingEvent(int4 *this, int4 *ret, int4 *a1);
#define iStack_8 (*(int4 *)(_stk+0))
#define iStack_4 (*(int4 *)(_stk+4))
int4 __thiscall Clothing__PrepareForClothingEvent(int4 *this, int4 *ret, int4 *a1)

{
  char _stk[8] __attribute__((aligned(4)));

  int4 *this_00;
  int4 a4;
  int4 *a3;


  
  this_00 = (int4 *)a1[0xc20];
  a4 = ScriptSprite__GetGlueBall(a1,-1);
  a3 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a1 + 0x28))))((int4)(a1));
  XBallz__GetBallOffset(this_00,&iStack_8,a1 + 0xc21,a3,a4);
  *ret = iStack_8;
  ret[1] = iStack_4;
  return (int4)ret;
}
#undef iStack_8
#undef iStack_4

/* 42a120 */
extern void __thiscall XBallz__ClothesAddBallzChanged(int4 *this);
extern int4 __thiscall XBallz__GetBallOffset(int4 *this, int4 *a1, int4 *a2, int4 *a3, int4 a4);
extern int4 __thiscall ScriptSprite__GetGlueBall(int4 *this, int4 a1);
void __thiscall Clothing__FixupAfterClothingEvent(int4 *this, int4 *a1, int4 *a2);
#define iStack_18 (*(int4 *)(_stk+0))
#define iStack_14 (*(int4 *)(_stk+4))
#define iStack_10 (*(int4 *)(_stk+8))
#define iStack_c (*(int4 *)(_stk+12))
#define iStack_8 (*(int4 *)(_stk+16))
#define iStack_4 (*(int4 *)(_stk+20))
void __thiscall Clothing__FixupAfterClothingEvent(int4 *this, int4 *a1, int4 *a2)

{
  char _stk[24] __attribute__((aligned(4)));

  int4 iVar1;
  int4 iVar2;
  int4 iVar3;
  int4 iVar4;
  int4 iVar5;
  int4 *a3;
  int4 *piVar6;






  
  XBallz__ClothesAddBallzChanged((int4 *)a1[0xc20]);
  piVar6 = (int4 *)a1[0xc20];
  iVar5 = ScriptSprite__GetGlueBall(a1,-1);
  a3 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a1 + 0x28))))((int4)(a1));
  XBallz__GetBallOffset(piVar6,&iStack_18,a1 + 0xc21,a3,iVar5);
  piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a1 + 0x28))))((int4)(a1));
  iVar5 = *piVar6;
  iStack_10 = iVar5;
  iVar1 = piVar6[1];
  iStack_c = iVar1;
  iVar2 = piVar6[2];
  iStack_8 = iVar2;
  iVar3 = piVar6[3];
  iVar4 = a2[1];
  iStack_10 = iVar5 + (*a2 - iStack_18);
  iStack_8 = iVar2 + (*a2 - iStack_18);
  iVar5 = *a1;
  iStack_c = iVar1 + (iVar4 - iStack_14);
  iStack_4 = iVar3 + (iVar4 - iStack_14);
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar5 + 0x2c))))((int4)(a1),(int4)((int4)&iStack_10));
  return;
}
#undef iStack_18
#undef iStack_14
#undef iStack_10
#undef iStack_c
#undef iStack_8
#undef iStack_4

/* 42a1c0 */
extern int4 __thiscall XDib__GetBitmap(int4 *this);
extern int4 __thiscall XBallz__GetBallOffset(int4 *this, int4 *a1, int4 *a2, int4 *a3, int4 a4);
extern void __thiscall Clothing__AddTo_429330(int4 *this, int4 *a1, int4 *a2);
extern int4 __thiscall ScriptSprite__GetGlueBall(int4 *this, int4 a1);
extern int4 __thiscall XBallz__HitTestDistance(int4 *this, int4 a1, int4 *a2, int4 *a3, int4 *a4);
extern void __thiscall XBallz__ClothesAddBallzChanged(int4 *this);
bool __thiscall Clothing__PutOnNearestEmptySlot(int4 *this, int4 *a1, int4 *a2, int4 *a3);
#define iStack_2c (*(int4 *)(_stk+0))
#define piStack_28 (*(int4 **)(_stk+4))
#define iStack_24 (*(int4 *)(_stk+8))
#define piStack_20 (*(int4 **)(_stk+12))
#define iStack_1c (*(int4 *)(_stk+16))
#define piStack_18 (*(int4 **)(_stk+20))
#define iStack_14 (*(int4 *)(_stk+24))
#define iStack_10 (*(int4 *)(_stk+28))
#define iStack_c (*(int4 *)(_stk+32))
#define iStack_8 (*(int4 *)(_stk+36))
#define iStack_4 (*(int4 *)(_stk+40))
bool __thiscall Clothing__PutOnNearestEmptySlot(int4 *this, int4 *a1, int4 *a2, int4 *a3)

{
  char _stk[44] __attribute__((aligned(4)));

  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  int4 iVar6;
  int4 iVar7;
  int4 *piVar8;
  int4 *piVar9;
  int4 iVar10;
  int4 iVar11;
  bool bVar12;











  
  piStack_28 = (int4 *)0x0;
  iStack_24 = 0x7fffffff;
  piStack_20 = (int4 *)a1[0xc20];
  iVar6 = *a1;
  piStack_18 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar6 + 0x28))))((int4)(a1));
  bVar5 = false;
  bVar4 = false;
  iStack_2c = 0;
  if (a2[1] < 1) {
    return false;
  }
code_r0x0042a20f:
  iVar6 = *(int4 *)(*a2 + iStack_2c * 4);
  if (iVar6 != 0) {
    iVar6 = XDib__GetBitmap((int4 *)(iVar6 + 4));
    iVar11 = 0;
    if (0 < this[1]) {
      iVar10 = 0;
      do {
        iVar7 = XDib__GetBitmap((int4 *)(*this + 4 + iVar10));
        if (iVar7 == iVar6) goto code_r0x0042a52d;
        iVar11 = iVar11 + 1;
        iVar10 = iVar10 + 0x110;
      } while (iVar11 < this[1]);
    }
    iVar11 = 0;
    if (0 < this[4]) {
      iVar10 = 0;
      do {
        iVar7 = XDib__GetBitmap((int4 *)(iVar10 + 4 + this[3]));
        if (iVar7 == iVar6) goto code_r0x0042a52d;
        iVar11 = iVar11 + 1;
        iVar10 = iVar10 + 0x128;
      } while (iVar11 < this[4]);
    }
    iVar6 = XDib__GetBitmap((int4 *)(*(int4 *)(*a2 + iStack_2c * 4) + 4));
    bVar12 = iVar6 == 0x11;
    iVar6 = 0;
    if (0 < this[1]) {
      iVar11 = 0;
      do {
        iVar10 = XDib__GetBitmap((int4 *)(*this + 4 + iVar11));
        if (iVar10 == 2) goto code_r0x0042a34d;
        iVar6 = iVar6 + 1;
        iVar11 = iVar11 + 0x110;
      } while (iVar6 < this[1]);
    }
    iVar6 = 0;
    if (0 < this[4]) {
      iVar11 = 0;
      do {
        iVar10 = XDib__GetBitmap((int4 *)(iVar11 + 4 + this[3]));
        if (iVar10 == 2) goto code_r0x0042a34d;
        iVar6 = iVar6 + 1;
        iVar11 = iVar11 + 0x128;
      } while (iVar6 < this[4]);
    }
    bVar1 = false;
    goto code_r0x0042a2f8;
  }
  goto code_r0x0042a52d;
code_r0x0042a34d:
  bVar1 = true;
code_r0x0042a2f8:
  iVar6 = 0;
  if (0 < this[1]) {
    iVar11 = 0;
    do {
      iVar10 = XDib__GetBitmap((int4 *)(iVar11 + 4 + *this));
      if (iVar10 == 0x11) goto code_r0x0042a354;
      iVar6 = iVar6 + 1;
      iVar11 = iVar11 + 0x110;
    } while (iVar6 < this[1]);
  }
  iVar6 = 0;
  if (0 < this[4]) {
    iVar11 = 0;
    do {
      iVar10 = XDib__GetBitmap((int4 *)(iVar11 + 4 + this[3]));
      if (iVar10 == 0x11) goto code_r0x0042a354;
      iVar6 = iVar6 + 1;
      iVar11 = iVar11 + 0x128;
    } while (iVar6 < this[4]);
  }
  bVar3 = false;
code_r0x0042a360:
  iVar6 = 0;
  if (0 < this[1]) {
    iVar11 = 0;
    do {
      iVar10 = XDib__GetBitmap((int4 *)(iVar11 + 4 + *this));
      if (iVar10 == 5) goto code_r0x0042a40e;
      iVar6 = iVar6 + 1;
      iVar11 = iVar11 + 0x110;
    } while (iVar6 < this[1]);
  }
  iVar6 = 0;
  if (0 < this[4]) {
    iVar11 = 0;
    do {
      iVar10 = XDib__GetBitmap((int4 *)(iVar11 + 4 + this[3]));
      if (iVar10 == 5) goto code_r0x0042a40e;
      iVar6 = iVar6 + 1;
      iVar11 = iVar11 + 0x128;
    } while (iVar6 < this[4]);
  }
  iVar6 = 0;
  if (0 < this[1]) {
    iVar11 = 0;
    do {
      iVar10 = XDib__GetBitmap((int4 *)(iVar11 + 4 + *this));
      if (iVar10 == 6) goto code_r0x0042a40e;
      iVar6 = iVar6 + 1;
      iVar11 = iVar11 + 0x110;
    } while (iVar6 < this[1]);
  }
  iVar6 = 0;
  if (0 < this[4]) {
    iVar11 = 0;
    do {
      iVar10 = XDib__GetBitmap((int4 *)(iVar11 + 4 + this[3]));
      if (iVar10 == 6) goto code_r0x0042a40e;
      iVar6 = iVar6 + 1;
      iVar11 = iVar11 + 0x128;
    } while (iVar6 < this[4]);
  }
  bVar2 = false;
code_r0x0042a410:
  iVar6 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a1 + 0x14))))((int4)(a1));
  iVar11 = XDib__GetBitmap((int4 *)(*(int4 *)(*a2 + iStack_2c * 4) + 4));
  switch((int4)(iVar11)) {
  case 2:
    bVar5 = true;
    goto code_r0x0042a45f;
  case 5:
  case 6:
    bVar4 = true;
    break;
  case 0x11:
    bVar12 = true;
  }
  if ((bVar5) || (bVar1)) {
code_r0x0042a45f:
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  if (((!bVar12) && (!bVar3)) || ((!bVar1 && ((!bVar12 || (!bVar2)))))) {
    piVar9 = *(int4 **)(*a2 + iStack_2c * 4);
    iVar11 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar9 + 0x18))))((int4)(piVar9));
    iVar10 = XBallz__HitTestDistance(piStack_20,iVar11,piStack_18,a1 + 0xc6e,a3);
    if ((piStack_28 == (int4 *)0x0) || (iVar10 < iStack_24)) {
      if ((bVar4) && (bVar3)) {
        if ((char)iVar6 == '\0') {
          if ((iVar11 == 0x24) || (iVar11 == 0xc)) goto code_r0x0042a52d;
        }
        else if ((iVar11 == 0x29) || (iVar11 == 0x2a)) goto code_r0x0042a52d;
      }
      piStack_28 = *(int4 **)(*a2 + iStack_2c * 4);
      iStack_24 = iVar10;
    }
  }
code_r0x0042a52d:
  iStack_2c = iStack_2c + 1;
  if (a2[1] <= iStack_2c) {
    if (piStack_28 == (int4 *)0x0) {
      return false;
    }
    piVar9 = (int4 *)a1[0xc20];
    iVar6 = ScriptSprite__GetGlueBall(a1,-1);
    piVar8 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a1 + 0x28))))((int4)(a1));
    XBallz__GetBallOffset(piVar9,(int4 *)&piStack_18,a1 + 0xc21,piVar8,iVar6);
    Clothing__AddTo_429330(this,piStack_28,piStack_20);
    XBallz__ClothesAddBallzChanged((int4 *)a1[0xc20]);
    piVar9 = (int4 *)a1[0xc20];
    iVar6 = ScriptSprite__GetGlueBall(a1,-1);
    piVar8 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a1 + 0x28))))((int4)(a1));
    XBallz__GetBallOffset(piVar9,(int4 *)&piStack_20,a1 + 0xc21,piVar8,iVar6);
    piVar9 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a1 + 0x28))))((int4)(a1));
    iVar6 = *piVar9;
    iStack_10 = iVar6;
    iVar11 = piVar9[1];
    iStack_c = iVar11;
    iVar10 = piVar9[2];
    iStack_8 = iVar10;
    iStack_10 = (int4)piStack_18 + (iVar6 - (int4)piStack_20);
    iStack_8 = (int4)piStack_18 + (iVar10 - (int4)piStack_20);
    iVar6 = *a1;
    iStack_c = iVar11 + (iStack_14 - iStack_1c);
    iStack_4 = piVar9[3] + (iStack_14 - iStack_1c);
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar6 + 0x2c))))((int4)(a1),(int4)((int4)&iStack_10));
    return true;
  }
  goto code_r0x0042a20f;
code_r0x0042a354:
  bVar3 = true;
  goto code_r0x0042a360;
code_r0x0042a40e:
  bVar2 = true;
  goto code_r0x0042a410;
}
#undef iStack_2c
#undef piStack_28
#undef iStack_24
#undef piStack_20
#undef iStack_1c
#undef piStack_18
#undef iStack_14
#undef iStack_10
#undef iStack_c
#undef iStack_8
#undef iStack_4

/* 42a650 */
extern void __thiscall ClothingInfo__TakeOff(int4 *this);
extern int4 __thiscall XBallz__GetBallOffset(int4 *this, int4 *a1, int4 *a2, int4 *a3, int4 a4);
extern void __thiscall Clothing__FixupAfterClothingEvent(int4 *this, int4 *a1, int4 *a2);
extern int4 __cdecl sub_45b3a0(int4 a1);
extern int4 __thiscall sub_42ae80(int4 *this, int4 a1, int4 a2);
extern int4 __thiscall Clothing__GetBallzWornOn(int4 *this);
extern int4 __thiscall ScriptSprite__GetGlueBall(int4 *this, int4 a1);
extern int4 __stdcall sub_42d9d0(int4 a1, int4 a2);
extern int4 __thiscall sub_42b0b0(int4 *this, int4 a1);
extern int4 __stdcall sub_42ddb0(int4 a1, int4 a2);
extern void __thiscall XBallz__ClothesAddBallzChanged(int4 *this);
extern int4 __thiscall sub_42c510(int4 *this, int4 a1);
bool __thiscall Clothing__RemoveItemFromPet(int4 *this, int4 *a1, int4 a2, int4 *a3);
#define iStack_28 (*(int4 *)(_stk+0))
#define xStack_24 (*(xunknown4 *)(_stk+4))
#define iStack_20 (*(int4 *)(_stk+8))
#define xStack_1c (*(xunknown4 *)(_stk+12))
#define iStack_18 (*(int4 *)(_stk+16))
#define xStack_14 (*(xunknown4 *)(_stk+20))
#define iStack_10 (*(int4 *)(_stk+24))
#define iStack_c (*(int4 *)(_stk+28))
#define iStack_8 (*(int4 *)(_stk+32))
#define iStack_4 (*(int4 *)(_stk+36))
bool __thiscall Clothing__RemoveItemFromPet(int4 *this, int4 *a1, int4 a2, int4 *a3)

{
  char _stk[40] __attribute__((aligned(4)));

  int4 iVar1;
  int4 *piVar2;
  int4 *piVar3;
  int4 iVar4;
  int4 *piVar5;
  int4 iVar6;










  
  piVar3 = a1;
  iVar1 = a1[0xc20];
  *a3 = 0;
  piVar5 = a3;
  for (iVar4 = 0x10; piVar5 = piVar5 + 1, iVar4 != 0; iVar4 = iVar4 + -1) {
    *piVar5 = 0;
  }
  piVar5 = a3 + 0x11;
  for (iVar4 = 0x20; iVar4 != 0; iVar4 = iVar4 + -1) {
    *piVar5 = 0;
    piVar5 = piVar5 + 1;
  }
  iVar4 = Clothing__GetBallzWornOn(this);
  if (iVar4 == 0) {
    return false;
  }
  iVar1 = *(int4 *)(*(int4 *)(iVar1 + 0xc) + 0x184);
  iVar4 = *(int4 *)(iVar1 + 0x74 + a2 * 4);
  if (iVar4 != 0x13) {
    if (iVar4 == 0x14) goto code_r0x0042a80a;
    iVar1 = *(int4 *)(iVar1 + 0x3218);
    if (iVar1 == 0) {
      return false;
    }
    if (*(char *)(iVar1 + 0x18 + a2) == '\0') {
      return false;
    }
  }
  if ((iVar4 != 0x14) && (iVar4 != 0x13)) {
    a1 = (int4 *)(this[1] + -1);
    if ((int4)a1 < 0) {
      return false;
    }
    iVar1 = (int4)a1 * 0x110 + *this;
    do {
      iVar4 = 0;
      if (0 < *(int4 *)(iVar1 + 0xe4)) {
        piVar5 = *(int4 **)(iVar1 + 0xe0);
        do {
          if (*piVar5 == a2) {
            piVar5 = (int4 *)piVar3[0xc20];
            iVar1 = ScriptSprite__GetGlueBall(piVar3,-1);
            piVar2 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar3 + 0x28))))((int4)(piVar3));
            XBallz__GetBallOffset(piVar5,&iStack_28,piVar3 + 0xc21,piVar2,iVar1);
            iStack_20 = iStack_28;
            iVar1 = *this;
            xStack_1c = xStack_24;
            iVar4 = (int4)a1 * 0x110;
            ClothingInfo__TakeOff((int4 *)(iVar4 + iVar1));
            if (*this + iVar4 == 0) {
              piVar5 = (int4 *)0x0;
            }
            else {
              piVar5 = (int4 *)(*this + iVar4 + 4);
            }
            piVar2 = a3;
            for (iVar1 = 0x31; iVar1 != 0; iVar1 = iVar1 + -1) {
              *piVar2 = *piVar5;
              piVar5 = piVar5 + 1;
              piVar2 = piVar2 + 1;
            }
            sub_42d9d0(iVar4 + *this,1);
            iVar1 = this[1] + -1;
            this[1] = iVar1;
            if ((int4)a1 < iVar1) {
              ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7388)))((int4)(*this + iVar4),(int4)(((int4)a1 + 1) * 0x110 + *this),(int4)(iVar1 * 0x110 + (int4)a1 * -0x110));
            }
            Clothing__FixupAfterClothingEvent(this,piVar3,&iStack_20);
            return true;
          }
          iVar4 = iVar4 + 1;
          piVar5 = piVar5 + 0xc;
        } while (iVar4 < *(int4 *)(iVar1 + 0xe4));
      }
      a1 = (int4 *)((int4)a1 + -1);
      iVar1 = iVar1 + -0x110;
    } while (-1 < (int4)a1);
    return false;
  }
code_r0x0042a80a:
  iVar1 = this[4] + -1;
  if (-1 < iVar1) {
    piVar3 = this + 3;
    piVar5 = (int4 *)(*piVar3 + 0x10c + iVar1 * 0x128);
    do {
      iVar4 = a2 - *(int4 *)(*(int4 *)(*(int4 *)(piVar5[-0x11] + 0xc) + 0x184) + 8);
      if ((*piVar5 <= iVar4) && (iVar4 < piVar5[-2] + *piVar5)) {
        piVar5 = (int4 *)a1[0xc20];
        iVar4 = ScriptSprite__GetGlueBall(a1,-1);
        piVar2 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a1 + 0x28))))((int4)(a1));
        XBallz__GetBallOffset(piVar5,&iStack_20,a1 + 0xc21,piVar2,iVar4);
        iStack_18 = iStack_20;
        iVar6 = iVar1 * 0x128;
        piVar5 = (int4 *)(iVar6 + *piVar3);
        xStack_14 = xStack_1c;
        iStack_28 = iVar6;
        iVar4 = *(int4 *)(*(int4 *)(piVar5[0x32] + 0xc) + 0x184);
        if (piVar5[0x33] + piVar5[0x35] < *(int4 *)(iVar4 + 0x8d0)) {
          a2 = 0;
          if (0 < piVar5[0x35]) {
            do {
              sub_45b3a0(*(int4 *)(iVar4 + 0x8cc) + (piVar5[0x33] + a2) * 4);
              a2 = a2 + 1;
            } while (a2 < piVar5[0x35]);
          }
        }
        else {
          sub_42b0b0((int4 *)(iVar4 + 0x8cc),piVar5[0x33]);
        }
        ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar5 + 0x14))))((int4)(piVar5));
        ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar5 + 4))))((int4)(piVar5));
        iVar4 = iStack_28;
        if (iVar6 + *piVar3 == 0) {
          piVar5 = (int4 *)0x0;
        }
        else {
          piVar5 = (int4 *)(iVar6 + *piVar3 + 4);
        }
        piVar2 = a3;
        for (iVar6 = 0x31; iVar6 != 0; iVar6 = iVar6 + -1) {
          *piVar2 = *piVar5;
          piVar5 = piVar5 + 1;
          piVar2 = piVar2 + 1;
        }
        sub_42ddb0(iStack_28 + *piVar3,1);
        iVar6 = this[4] + -1;
        this[4] = iVar6;
        if (iVar1 < iVar6) {
          ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7388)))((int4)(*piVar3 + iVar4),(int4)(*piVar3 + iVar1 * 0x128 + 0x128),(int4)(iVar6 * 0x128 - iVar4));
        }
        XBallz__ClothesAddBallzChanged((int4 *)a1[0xc20]);
        piVar5 = (int4 *)a1[0xc20];
        iVar1 = ScriptSprite__GetGlueBall(a1,-1);
        piVar3 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a1 + 0x28))))((int4)(a1));
        XBallz__GetBallOffset(piVar5,&iStack_20,a1 + 0xc21,piVar3,iVar1);
        piVar5 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a1 + 0x28))))((int4)(a1));
        iStack_10 = *piVar5;
        iStack_c = piVar5[1];
        iStack_8 = piVar5[2];
        iStack_4 = piVar5[3];
        iVar1 = sub_42ae80(&iStack_18,(int4)&iStack_28,(int4)&iStack_20);
        sub_42c510(&iStack_10,iVar1);
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a1 + 0x2c))))((int4)(a1),(int4)((int4)&iStack_10));
        return true;
      }
      iVar1 = iVar1 + -1;
      piVar5 = piVar5 + -0x4a;
    } while (-1 < iVar1);
  }
  return false;
}
#undef iStack_28
#undef xStack_24
#undef iStack_20
#undef xStack_1c
#undef iStack_18
#undef xStack_14
#undef iStack_10
#undef iStack_c
#undef iStack_8
#undef iStack_4

/* 474e90 */
extern void __cdecl PetzDelete(void *a1);
void __thiscall Clothing__dtor(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
void __thiscall Clothing__dtor(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 iVar1;
  int4 *piVar2;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  iVar1 = this[4];
  piVar2 = (int4 *)this[3];
  xStack_4 = 0;
  if (iVar1 != 0) {
    do {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar2)))((int4)(piVar2),(int4)(0));
      piVar2 = piVar2 + 0x4a;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  if ((void *)this[3] != (void *)0x0) {
    PetzDelete((void *)this[3]);
    this[3] = 0;
  }
  iVar1 = this[1];
  piVar2 = (int4 *)*this;
  xStack_4 = 0xffffffff;
  if (iVar1 != 0) {
    do {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar2)))((int4)(piVar2),(int4)(0));
      piVar2 = piVar2 + 0x44;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  if ((void *)*this != (void *)0x0) {
    PetzDelete((void *)*this);
    *this = 0;
  }
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4
