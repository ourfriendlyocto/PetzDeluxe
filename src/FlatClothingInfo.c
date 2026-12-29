#include "petz.h"

/* 4265e0 */
int4 __thiscall FlatClothingInfo__GetTag(int4 *this);
int4 __thiscall FlatClothingInfo__GetTag(int4 *this)

{
  return A(0x63c248);
}

/* 426610 */
extern void __cdecl PetzDelete(void *a1);
extern int4 __stdcall sub_48ad00(int4 a1, int4 a2);
void __thiscall FlatClothingInfo__dtor(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define uStack_4 (*(uint4 *)(_stk+8))
void __thiscall FlatClothingInfo__dtor(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  void *pvVar1;
  int4 *piVar2;
  uint4 uVar3;
  int4 iVar4;
  int4 iVar5;
  xunknown4 *pxVar6;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  uStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  pvVar1 = (void *)this[0x41];
  uStack_4 = 3;
  if (pvVar1 != (void *)0x0) {
    PetzDelete(pvVar1);
    this[0x41] = 0;
  }
  pvVar1 = (void *)this[0x3e];
  (*(uint1*)((char*)&uStack_4+0)) = 2;
  (*(uint1*)((char*)&uStack_4+0)) = 2;
  if (pvVar1 != (void *)0x0) {
    PetzDelete(pvVar1);
    this[0x3e] = 0;
  }
  iVar4 = this[0x3c];
  iVar5 = this[0x3b];
  (*(uint1*)((char*)&uStack_4+0)) = 1;
  uStack_4 = CONCAT31((((uint4)uStack_4>>8)&0xffffff),1);
  if (iVar4 != 0) {
    iVar5 = iVar5 + 0x24;
    do {
      sub_48ad00(iVar5,*(int4 *)(iVar5 + 4));
      iVar5 = iVar5 + 0x30;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  if ((void *)this[0x3b] != (void *)0x0) {
    PetzDelete((void *)this[0x3b]);
    this[0x3b] = 0;
  }
  uVar3 = uStack_4;
  iVar4 = this[0x39];
  iVar5 = this[0x38];
  (*(uint1*)((char*)&uStack_4+0)) = 0;
  uStack_4 = uVar3 & 0xffffff00;
  if (iVar4 != 0) {
    iVar5 = iVar5 + 0x24;
    do {
      sub_48ad00(iVar5,*(int4 *)(iVar5 + 4));
      iVar5 = iVar5 + 0x30;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  if ((void *)this[0x38] != (void *)0x0) {
    PetzDelete((void *)this[0x38]);
    this[0x38] = 0;
  }
  *this = A(0x5a89cc);
  iVar5 = this[0x35];
  pxVar6 = (xunknown4 *)this[0x34];
  uStack_4 = 0xffffffff;
  if (iVar5 != 0) {
    do {
      piVar2 = (int4 *)*pxVar6;
      if (piVar2 != (int4 *)0x0) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar2)))((int4)(piVar2),(int4)(1));
        *pxVar6 = 0;
      }
      pxVar6 = pxVar6 + 1;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  if ((void *)this[0x34] != (void *)0x0) {
    PetzDelete((void *)this[0x34]);
    this[0x34] = 0;
  }
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef xStack_c
#undef xStack_8
#undef uStack_4

/* 427e40 */
int4 __thiscall FlatClothingInfo__DoGetBaseBall(int4 *this);
int4 __thiscall FlatClothingInfo__DoGetBaseBall(int4 *this)

{
  if (this[0x39] < 1) {
    return 0;
  }
  return *(int4 *)this[0x38];
}

/* 427e90 */
bool __thiscall FlatClothingInfo__HasThisBall(int4 *this, int4 a1);
bool __thiscall FlatClothingInfo__HasThisBall(int4 *this, int4 a1)

{
  int4 iVar1;
  int4 *piVar2;
  
  iVar1 = 0;
  if (0 < this[0x39]) {
    piVar2 = (int4 *)this[0x38];
    do {
      if (*piVar2 == a1) {
        return true;
      }
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 0xc;
    } while (iVar1 < this[0x39]);
  }
  return false;
}

/* 426fa0 */
extern void __thiscall CharacterSprite__DispatchGoals(int4 *this, int4 a1, int4 *a2);
extern int4 __thiscall sub_42ce00(int4 *this);
extern int4 __thiscall sub_42be80(int4 *this, int4 a1);
extern int4 __stdcall sub_48ad00(int4 a1, int4 a2);
extern void __cdecl Linez__ParseALineSpec(int4 *a1, int4 *a2, bool a3, int4 a4);
extern int4 __stdcall sub_42ca90(int4 a1, int4 a2);
extern int4 __thiscall sub_42d290(int4 *this);
extern int4 __thiscall sub_42d210(int4 *this, int4 a1);
extern int4 __stdcall sub_42d1a0(int4 a1, int4 a2);
extern int4 __thiscall sub_42b220(int4 *this, int4 a1);
extern int4 __cdecl sub_42aea0(int4 a1);
extern int4 __thiscall sub_42c830(int4 *this, int4 a1);
extern int4 __thiscall PaintBallInfo__Parse(int4 *this, int4 *a1);
extern int4 __thiscall sub_42ccb0(int4 *this, int4 a1);
extern void __cdecl Linez__ParseTexture(int4 *a1, int4 *a2, int4 *a3);
extern int4 __thiscall LinezDict__GetNextLine(int4 *this);
extern int4 __cdecl ClothingInfo__GetType(char *a1);
extern int4 __thiscall sub_42b1d0(int4 *this);
extern int4 __thiscall sub_42c6f0(int4 *this, int4 a1);
#define pcRam005a728c (*(code **)A(0x5a728c))
bool __thiscall FlatClothingInfo__Parse(int4 *this, int4 *a1, int4 *a2);
#define iStack_150 (*(int4 *)(_stk+0))
#define aiStack_14c (*(int4 (*) [4])(_stk+4))
#define axStack_13c (*(xunknown1 (*) [4])(_stk+20))
#define axStack_138 (*(xunknown1 (*) [4])(_stk+24))
#define axStack_134 (*(xunknown1 (*) [4])(_stk+28))
#define axStack_130 (*(xunknown1 (*) [4])(_stk+32))
#define axStack_12c (*(xunknown1 (*) [4])(_stk+36))
#define iStack_128 (*(int4 *)(_stk+40))
#define iStack_124 (*(int4 *)(_stk+44))
#define aiStack_f0 (*(int4 (*) [23])(_stk+96))
#define aiStack_94 (*(int4 (*) [23])(_stk+188))
#define aiStack_38 (*(int4 (*) [10])(_stk+280))
#define xStack_10 (*(xunknown4 *)(_stk+320))
#define xStack_c (*(xunknown4 *)(_stk+324))
#define xStack_8 (*(xunknown4 *)(_stk+328))
#define xStack_4 (*(xunknown4 *)(_stk+332))
bool __thiscall FlatClothingInfo__Parse(int4 *this, int4 *a1, int4 *a2)

{
  char _stk[336] __attribute__((aligned(4)));

  int4 *this_00;
  int4 iVar1;
  int4 a1_00;
  code *pcVar2;
  bool bVar3;
  char *a1_01;
  int4 iVar4;
  int4 iVar5;
  int4 *piVar6;
  int4 *piVar7;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
















  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  sub_42d1a0(this[0x38],this[0x39]);
  this[0x39] = 0;
  sub_42d1a0(this[0x3b],this[0x3c]);
  this[0x3c] = 0;
  CharacterSprite__DispatchGoals(this + 0x3e,this[0x3e],(int4 *)this[0x3f]);
  this[0x3f] = 0;
  CharacterSprite__DispatchGoals(this + 0x41,this[0x41],(int4 *)this[0x42]);
  this[0x42] = 0;
  this_00 = a1 + 0x5f;
  a1_01 = (char *)LinezDict__GetNextLine(this_00);
  this[1] = 0;
  sub_42b1d0(this + 0x34);
  if ((a1_01 == (char *)0x0) || (iVar4 = ((int4(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a7350)))((int4)((int4)a1_01),(int4)(A(0x63c258))), iVar4 == 0))
  {
    bVar3 = false;
  }
  else {
    iVar4 = ClothingInfo__GetType(a1_01);
    this[1] = iVar4;
    Linez__ParseTexture(a1,this + 0x34,a2);
    iVar4 = LinezDict__GetNextLine(this_00);
    pcVar2 = pcRam005a728c;
    while (iVar4 != 0) {
      iVar5 = ((int4(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a7350)))((int4)(iVar4),(int4)(A(0x63c258)));
      if (iVar5 == 0) break;
      aiStack_94[0] = A(0x5a8980);
      ((int4(__attribute__((thiscall))*)(int4))(*(int4*)A(0x5a7290)))((int4)(aiStack_94 + 3));
      xStack_4 = 0;
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a7294)))((int4)(aiStack_94),(int4)(iVar4),(int4)(0));
      *(xunknown4 *)((int4)aiStack_94 + *(int4 *)(aiStack_94[0] + 4)) = A(0x5a897c);
      xStack_4 = 1;
      sub_42b220(&iStack_128,0);
      (*(uint1*)((char*)&xStack_4+0)) = 2;
      (*(uint1*)((char*)&xStack_4+0)) = 2;
      piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a728c)))((int4)(aiStack_94),(int4)((int4)aiStack_14c));
      sub_42aea0((int4)piVar6);
      piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a728c)))((int4)(piVar6),(int4)((int4)(aiStack_14c + 1)));
      sub_42aea0((int4)piVar6);
      piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a728c)))((int4)(piVar6),(int4)((int4)(aiStack_14c + 3)));
      sub_42aea0((int4)piVar6);
      piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a728c)))((int4)(piVar6),(int4)((int4)axStack_13c));
      sub_42aea0((int4)piVar6);
      piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a728c)))((int4)(piVar6),(int4)((int4)axStack_138));
      sub_42aea0((int4)piVar6);
      piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a728c)))((int4)(piVar6),(int4)((int4)axStack_134));
      sub_42aea0((int4)piVar6);
      piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a728c)))((int4)(piVar6),(int4)((int4)axStack_130));
      sub_42aea0((int4)piVar6);
      ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a728c)))((int4)(piVar6),(int4)((int4)axStack_12c));
      if (aiStack_14c[1] == 0) {
        aiStack_14c[1] = 0xf4;
code_r0x00427220:
      }
      else {
        if (aiStack_14c[1] == 0xff) {
          aiStack_14c[1] = 0xf5;
          goto code_r0x00427220;
        }
        if (aiStack_14c[1] == 8) {
          aiStack_14c[1] = 0xf8;
          goto code_r0x00427220;
        }
        if (aiStack_14c[1] == 9) {
          aiStack_14c[1] = 7;
          goto code_r0x00427220;
        }
      }
      if (aiStack_14c[3] == 0) {
        aiStack_14c[3] = 0xf4;
      }
      else if (aiStack_14c[3] == 0xff) {
        aiStack_14c[3] = 0xf5;
      }
      else if (aiStack_14c[3] == 8) {
        aiStack_14c[3] = 0xf8;
      }
      else if (aiStack_14c[3] == 9) {
        aiStack_14c[3] = 7;
      }
      aiStack_14c[2] = aiStack_14c[1];
      piVar6 = (int4 *)sub_42ce00(this + 0x38);
      sub_42be80(piVar6,(int4)aiStack_14c);
      (*(uint1*)((char*)&xStack_4+0)) = 1;
      xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),1);
      sub_48ad00((int4)&iStack_128,iStack_124);
      xStack_4 = 0xffffffff;
      ((int4(__attribute__((thiscall))*)(int4))(*(int4*)A(0x5a72b0)))((int4)(aiStack_94 + 3));
      ((int4(__attribute__((thiscall))*)(int4))(*(int4*)A(0x5a72cc)))((int4)(aiStack_94 + 3));
      iVar4 = LinezDict__GetNextLine(this_00);
    }
    iVar4 = LinezDict__GetNextLine(this_00);
    while (iVar4 != 0) {
      iVar5 = ((int4(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a7350)))((int4)(iVar4),(int4)(A(0x63c258)));
      if (iVar5 == 0) break;
      aiStack_14c[0] = A(0x5a8980);
      ((int4(__attribute__((thiscall))*)(int4))(*(int4*)A(0x5a7290)))((int4)(aiStack_14c + 3));
      xStack_4 = 3;
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a7294)))((int4)(aiStack_14c),(int4)(iVar4),(int4)(0));
      *(xunknown4 *)((int4)aiStack_14c + *(int4 *)(aiStack_14c[0] + 4)) = A(0x5a897c);
      xStack_4 = 4;
      iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a728c)))((int4)(aiStack_14c),(int4)((int4)&iStack_150));
      sub_42aea0(iVar4);
      iVar4 = 0;
      if (0 < this[0x39]) {
        piVar6 = (int4 *)this[0x38];
        do {
          if (*piVar6 == iStack_150) break;
          iVar4 = iVar4 + 1;
          piVar6 = piVar6 + 0xc;
        } while (iVar4 < this[0x39]);
      }
      piVar6 = (int4 *)(iVar4 * 0x30 + 0x24 + this[0x38]);
      sub_42c830(piVar6,*(int4 *)(iVar4 * 0x30 + 0x28 + this[0x38]) + 1);
      iVar4 = piVar6[1];
      piVar6[1] = iVar4 + 1;
      piVar6 = (int4 *)((iVar4 + 1) * 0x90 + -0x90 + *piVar6);
      sub_42ca90((int4)piVar6,1);
      PaintBallInfo__Parse(piVar6,aiStack_14c);
      xStack_4 = 0xffffffff;
      ((int4(__attribute__((thiscall))*)(int4))(*(int4*)A(0x5a72b0)))((int4)(aiStack_14c + 3));
      ((int4(__attribute__((thiscall))*)(int4))(*(int4*)A(0x5a72cc)))((int4)(aiStack_14c + 3));
      iVar4 = LinezDict__GetNextLine(this_00);
    }
    iVar4 = LinezDict__GetNextLine(this_00);
    while (iVar4 != 0) {
      iVar5 = ((int4(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a7350)))((int4)(iVar4),(int4)(A(0x63c258)));
      if (iVar5 == 0) break;
      aiStack_f0[0] = A(0x5a8980);
      ((int4(__attribute__((thiscall))*)(int4))(*(int4*)A(0x5a7290)))((int4)(aiStack_f0 + 3));
      xStack_4 = 5;
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a7294)))((int4)(aiStack_f0),(int4)(iVar4),(int4)(0));
      *(xunknown4 *)((int4)aiStack_f0 + *(int4 *)(aiStack_f0[0] + 4)) = A(0x5a897c);
      xStack_4 = 6;
      xStack_10 = 0xffffffff;
      Linez__ParseALineSpec(aiStack_38,aiStack_f0,false,100);
      piVar7 = (int4 *)sub_42d290(this + 0x3e);
      xStack_4 = 0xffffffff;
      piVar6 = aiStack_38;
      for (iVar4 = 0xb; iVar4 != 0; iVar4 = iVar4 + -1) {
        *piVar7 = *piVar6;
        piVar6 = piVar6 + 1;
        piVar7 = piVar7 + 1;
      }
      ((int4(__attribute__((thiscall))*)(int4))(*(int4*)A(0x5a72b0)))((int4)(aiStack_f0 + 3));
      ((int4(__attribute__((thiscall))*)(int4))(*(int4*)A(0x5a72cc)))((int4)(aiStack_f0 + 3));
      iVar4 = LinezDict__GetNextLine(this_00);
    }
    if (this[0x39] < this[0x3a]) {
      sub_42ccb0(this + 0x38,this[0x39]);
    }
    if (this[0x3f] < this[0x40]) {
      sub_42d210(this + 0x3e,this[0x3f]);
    }
    iVar4 = 0;
    if (0 < this[0x39]) {
      iVar5 = 0;
      do {
        iVar1 = this[0x38];
        a1_00 = *(int4 *)(iVar5 + 0x28 + iVar1);
        if (a1_00 < *(int4 *)(iVar5 + 0x2c + iVar1)) {
          sub_42c6f0((int4 *)(iVar5 + 0x24 + iVar1),a1_00);
        }
        iVar4 = iVar4 + 1;
        iVar5 = iVar5 + 0x30;
      } while (iVar4 < this[0x39]);
    }
    bVar3 = true;
  }
  *unaff_FS_OFFSET = xStack_c;
  return bVar3;
}
#undef pcRam005a728c
#undef iStack_150
#undef aiStack_14c
#undef axStack_13c
#undef axStack_138
#undef axStack_134
#undef axStack_130
#undef axStack_12c
#undef iStack_128
#undef iStack_124
#undef aiStack_f0
#undef aiStack_94
#undef aiStack_38
#undef xStack_10
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4275a0 */
extern int4 __stdcall sub_48ad00(int4 a1, int4 a2);
extern int4 __thiscall sub_42ce00(int4 *this);
extern int4 __thiscall sub_42be80(int4 *this, int4 a1);
extern int4 __thiscall sub_42c9a0(int4 *this, int4 a1);
extern int4 __thiscall sub_42e1a0(int4 *this, int4 a1);
extern void __thiscall Linez__FixupLines(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall sub_4ca750(int4 *this, int4 a1);
extern int4 __thiscall sub_42b250(int4 *this, int4 a1);
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
extern int4 __thiscall sub_42cf70(int4 *this, int4 a1);
extern int4 __thiscall sub_42b390(int4 *this, int4 a1);
extern int4 __stdcall sub_42cb10(int4 a1, int4 a2, int4 a3);
extern int4 __thiscall sub_42e0b0(int4 *this, int4 a1);
void __thiscall FlatClothingInfo__DoPutOn(int4 *this);
#define iStack_60 (*(int4 *)(_stk+0))
#define piStack_5c (*(int4 **)(_stk+4))
#define iStack_54 (*(int4 *)(_stk+12))
#define iStack_50 (*(int4 *)(_stk+16))
#define pvStack_48 (*(void **)(_stk+24))
#define iStack_44 (*(int4 *)(_stk+28))
#define iStack_40 (*(int4 *)(_stk+32))
#define iStack_3c (*(int4 *)(_stk+36))
#define iStack_38 (*(int4 *)(_stk+40))
#define iStack_34 (*(int4 *)(_stk+44))
#define iStack_30 (*(int4 *)(_stk+48))
#define iStack_2c (*(int4 *)(_stk+52))
#define iStack_28 (*(int4 *)(_stk+56))
#define iStack_24 (*(int4 *)(_stk+60))
#define iStack_20 (*(int4 *)(_stk+64))
#define iStack_1c (*(int4 *)(_stk+68))
#define iStack_18 (*(int4 *)(_stk+72))
#define iStack_14 (*(int4 *)(_stk+76))
#define xStack_c (*(xunknown4 *)(_stk+84))
#define xStack_8 (*(xunknown4 *)(_stk+88))
#define iStack_4 (*(int4 *)(_stk+92))
void __thiscall FlatClothingInfo__DoPutOn(int4 *this)

{
  char _stk[96] __attribute__((aligned(4)));

  int4 *this_00;
  int4 iVar1;
  int4 iVar2;
  int4 *piVar3;
  int4 *this_01;
  int4 iVar4;
  uint4 uVar5;
  int4 *piVar6;
  int4 *piVar7;
  int4 iVar8;
  xunknown4 *pxVar9;
  int4 *piVar10;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;





















  
  iStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  this_00 = *(int4 **)(*(int4 *)(this[0x32] + 0xc) + 0x184);
  iStack_40 = this_00[2];
  pvStack_48 = (void *)0x0;
  iStack_44 = 0;
  pvStack_48 = (void *)sub_463ff0(iStack_40 * 4);
  iStack_4 = 0;
  sub_4ca750((int4 *)&pvStack_48,iStack_40);
  if (this_00[6] == 0) {
    AffinityDescriptor__dtor(this_01);
    iStack_4 = 0xffffffff;
    sub_48ad00((int4)&pvStack_48,iStack_44);
    *unaff_FS_OFFSET = xStack_c;
    return;
  }
  this[0x37] = this[0x39];
  iVar2 = 0;
  if (0 < this[0x39]) {
    iVar4 = 0;
    do {
      iVar2 = iVar2 + 1;
      piVar3 = (int4 *)(this[0x38] + iVar4);
      iVar4 = iVar4 + 0x30;
      *(int4 *)((int4)pvStack_48 + *piVar3 * 4) = iVar2;
    } while (iVar2 < this[0x39]);
  }
  iVar2 = 10;
  if (10 < this_00[4]) {
    piStack_5c = this_00 + 0x54d0;
    do {
      iVar4 = *(int4 *)((int4)pvStack_48 + *piStack_5c * 4) + -1;
      if (0 < iVar4) {
        piVar3 = (int4 *)(iVar4 * 0x30 + this[0x38]);
        iStack_3c = *piVar3;
        iStack_38 = piVar3[1];
        iStack_34 = piVar3[2];
        iStack_30 = piVar3[3];
        iStack_2c = piVar3[4];
        iStack_28 = piVar3[5];
        iStack_24 = piVar3[6];
        iStack_20 = piVar3[7];
        iStack_1c = piVar3[8];
        sub_42b250(&iStack_18,(int4)(piVar3 + 9));
        iStack_3c = this_00[2] + iVar2;
        (*(uint1*)((char*)&iStack_4+0)) = 1;
        (*(uint1*)((char*)&iStack_4+0)) = 1;
        piVar3 = (int4 *)sub_42ce00(this + 0x38);
        sub_42be80(piVar3,(int4)&iStack_3c);
        (*(uint1*)((char*)&iStack_4+0)) = 0;
        iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
        sub_48ad00((int4)&iStack_18,iStack_14);
      }
      iVar2 = iVar2 + 1;
      piStack_5c = piStack_5c + 0xe;
    } while (iVar2 < this_00[4]);
  }
  iVar2 = 0;
  piVar3 = this + 0x3b;
  sub_42cf70(piVar3,(int4)(this + 0x38));
  iStack_60 = 0;
  if (0 < this[0x3c]) {
    do {
      iVar4 = *(int4 *)(this[0x38] + iVar2);
      *(int4 *)(*piVar3 + 4 + iVar2) = this_00[iVar4 + 0x35f5];
      *(int4 *)(*piVar3 + 8 + iVar2) = this_00[iVar4 + 0x37f5];
      *(int4 *)(*piVar3 + 0xc + iVar2) = this_00[iVar4 + 0x39f5];
      *(int4 *)(*piVar3 + 0x10 + iVar2) = this_00[iVar4 + 0x729c];
      *(int4 *)(*piVar3 + 0x14 + iVar2) = this_00[iVar4 + 0x3bf5];
      *(int4 *)(*piVar3 + 0x18 + iVar2) = this_00[iVar4 + 0x749c];
      *(int4 *)(*piVar3 + 0x1c + iVar2) = this_00[iVar4 + 0x3df5];
      *(int4 *)(*piVar3 + 0x20 + iVar2) = this_00[iVar4 * 5 + 0x237];
      sub_42b390((int4 *)(*piVar3 + 0x24 + iVar2),(int4)(this_00 + iVar4 * 5 + 0x239));
      iStack_60 = iStack_60 + 1;
      iVar2 = iVar2 + 0x30;
    } while (iStack_60 < this[0x3c]);
  }
  iStack_60 = 0;
  if (0 < this[0x39]) {
    iStack_50 = 0;
    do {
      piVar3 = this + 0x38;
      iVar2 = *(int4 *)(this[0x38] + iStack_50);
      this_00[iVar2 + 0x35f5] = ((int4 *)(this[0x38] + iStack_50))[1];
      this_00[iVar2 + 0x37f5] = *(int4 *)(*piVar3 + 8 + iStack_50);
      this_00[iVar2 + 0x39f5] = *(int4 *)(*piVar3 + 0xc + iStack_50);
      this_00[iVar2 + 0x729c] = *(int4 *)(*piVar3 + 0x10 + iStack_50);
      this_00[iVar2 + 0x3bf5] = *(int4 *)(*piVar3 + 0x14 + iStack_50);
      this_00[iVar2 + 0x749c] = this_00[iVar2 + 0x749c] + *(int4 *)(*piVar3 + 0x18 + iStack_50);
      iVar4 = *(int4 *)(*piVar3 + 0x1c + iStack_50);
      if (iVar4 < 0) {
        piStack_5c = (int4 *)0xffffffff;
      }
      else {
        piStack_5c = (int4 *)this_00[iVar4 + 0x3ff6];
        if ((int4)piStack_5c < 0) {
          piVar6 = (int4 *)this_00[0x3ff5];
          if ((int4)piVar6 < 1) {
            piStack_5c = (int4 *)0x0;
            AffinityDescriptor__dtor(piVar6);
          }
          else {
            piStack_5c = (int4 *)this_00[iVar4 % (int4)piVar6 + 0x3ff6];
            AffinityDescriptor__dtor(piStack_5c);
          }
        }
      }
      this_00[iVar2 + 0x3df5] = (int4)piStack_5c;
      iVar4 = *(int4 *)(*piVar3 + 0x20 + iStack_50);
      if ((iVar4 < 0) || (*(int4 *)(this[0x34] + iVar4 * 4) == 0)) {
        iVar4 = -1;
      }
      else {
        iVar4 = this[0x33] + iVar4;
      }
      this_00[iVar2 * 5 + 0x237] = iVar4;
      *(xunknown1 *)(this_00[0xc86] + 0x18 + iVar2) = 1;
      iVar4 = *piVar3;
      piVar3 = this_00 + iVar2 * 5 + 0x239;
      sub_42c9a0(piVar3,*(int4 *)(iVar4 + 0x28 + iStack_50));
      sub_42cb10(*piVar3,*(int4 *)(iVar4 + 0x24 + iStack_50),this_00[iVar2 * 5 + 0x23a]);
      iVar2 = iVar2 * 5 + 0x23a;
      piStack_5c = (int4 *)0x0;
      if (0 < this_00[iVar2]) {
        iStack_54 = 0;
        do {
          iVar8 = *piVar3 + iStack_54;
          iVar4 = *(int4 *)(iVar8 + 0x34);
          if ((iVar4 < 0) || (*(int4 *)(this[0x34] + iVar4 * 4) == 0)) {
            iVar4 = -1;
          }
          else {
            iVar4 = this[0x33] + iVar4;
          }
          iVar1 = *(int4 *)(iVar8 + 0x48);
          *(int4 *)(iVar8 + 0x34) = iVar4;
          if (iVar1 < 0) {
            iVar4 = -1;
          }
          else {
            iVar4 = this_00[iVar1 + 0x3ff6];
            if (iVar4 < 0) {
              piVar6 = (int4 *)this_00[0x3ff5];
              if ((int4)piVar6 < 1) {
                iVar4 = 0;
                AffinityDescriptor__dtor(piVar6);
              }
              else {
                iVar4 = this_00[iVar1 % (int4)piVar6 + 0x3ff6];
                AffinityDescriptor__dtor(piVar6);
              }
            }
          }
          *(int4 *)(iVar8 + 0x48) = iVar4;
          piStack_5c = (int4 *)((int4)piStack_5c + 1);
          iStack_54 = iStack_54 + 0x90;
        } while ((int4)piStack_5c < this_00[iVar2]);
      }
      iStack_50 = iStack_50 + 0x30;
      iStack_60 = iStack_60 + 1;
    } while (iStack_60 < this[0x39]);
  }
  iVar2 = this[0x3f];
  piVar3 = this + 0x41;
  if (this[0x43] < iVar2) {
    iVar4 = sub_42e0b0(piVar3,iVar2);
    sub_42e1a0(piVar3,iVar4);
  }
  iVar4 = this[0x42];
  if (iVar4 < iVar2) {
    pxVar9 = (xunknown4 *)(*piVar3 + iVar4 * 0x28);
    for (uVar5 = (uint4)((iVar2 - iVar4) * 0x28) >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pxVar9 = 0;
      pxVar9 = pxVar9 + 1;
    }
    for (iVar4 = 0; iVar4 != 0; iVar4 = iVar4 + -1) {
      *(xunknown1 *)pxVar9 = 0;
      pxVar9 = (xunknown4 *)((int4)pxVar9 + 1);
    }
  }
  this[0x42] = iVar2;
  pxVar9 = (xunknown4 *)this[0x41];
  for (uVar5 = (uint4)(iVar2 * 0x28) >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *pxVar9 = 0;
    pxVar9 = pxVar9 + 1;
  }
  for (iVar2 = 0; iVar2 != 0; iVar2 = iVar2 + -1) {
    *(xunknown1 *)pxVar9 = 0;
    pxVar9 = (xunknown4 *)((int4)pxVar9 + 1);
  }
  iStack_60 = 0;
  if (0 < this[0x3f]) {
    iStack_50 = 0;
    iStack_54 = 0;
    do {
      iVar2 = this[0x41];
      piVar3 = (int4 *)(iStack_54 + this[0x3e]);
      piStack_5c = (int4 *)0x0;
      piVar3[10] = -1;
      if (0 < this_00[0xdf3]) {
        piVar6 = this_00 + 0xdf5;
code_r0x00427b2d:
        if (((*piVar6 != *piVar3) && (*piVar6 != piVar3[1])) ||
           ((piVar6[1] != *piVar3 && (piVar6[1] != piVar3[1])))) goto code_r0x00427b46;
        piVar3[10] = (int4)piStack_5c;
        piVar7 = piVar6;
        piVar10 = (int4 *)(iVar2 + iStack_50);
        for (iVar4 = 10; iVar4 != 0; iVar4 = iVar4 + -1) {
          *piVar10 = *piVar7;
          piVar7 = piVar7 + 1;
          piVar10 = piVar10 + 1;
        }
        for (iVar2 = 10; iVar2 != 0; iVar2 = iVar2 + -1) {
          *piVar6 = *piVar3;
          piVar3 = piVar3 + 1;
          piVar6 = piVar6 + 1;
        }
      }
code_r0x00427b79:
      iStack_60 = iStack_60 + 1;
      iStack_54 = iStack_54 + 0x2c;
      iStack_50 = iStack_50 + 0x28;
    } while (iStack_60 < this[0x3f]);
  }
  Linez__FixupLines(this_00);
  iStack_4 = 0xffffffff;
  if (pvStack_48 != (void *)0x0) {
    PetzDelete(pvStack_48);
  }
  *unaff_FS_OFFSET = xStack_c;
  return;
code_r0x00427b46:
  piStack_5c = (int4 *)((int4)piStack_5c + 1);
  piVar6 = piVar6 + 10;
  if (this_00[0xdf3] <= (int4)piStack_5c) goto code_r0x00427b79;
  goto code_r0x00427b2d;
}
#undef iStack_60
#undef piStack_5c
#undef iStack_54
#undef iStack_50
#undef pvStack_48
#undef iStack_44
#undef iStack_40
#undef iStack_3c
#undef iStack_38
#undef iStack_34
#undef iStack_30
#undef iStack_2c
#undef iStack_28
#undef iStack_24
#undef iStack_20
#undef iStack_1c
#undef iStack_18
#undef iStack_14
#undef xStack_c
#undef xStack_8
#undef iStack_4

/* 427be0 */
extern int4 __thiscall sub_42c9a0(int4 *this, int4 a1);
extern int4 __thiscall PaintBallInfo__op(int4 *this, int4 *a1);
extern int4 __thiscall sub_42dfe0(int4 *this, int4 a1);
extern void __thiscall Linez__FixupLines(int4 *this);
extern int4 __stdcall sub_42d110(int4 a1, int4 a2);
extern int4 __thiscall sub_42ccb0(int4 *this, int4 a1);
extern int4 __thiscall sub_42e0b0(int4 *this, int4 a1);
void __thiscall FlatClothingInfo__DoTakeOff(int4 *this);
#define iStack_10 (*(int4 *)(_stk+0))
#define piStack_c (*(int4 **)(_stk+4))
#define iStack_8 (*(int4 *)(_stk+8))
void __thiscall FlatClothingInfo__DoTakeOff(int4 *this)

{
  char _stk[16] __attribute__((aligned(4)));

  xunknown4 *pxVar1;
  int4 *this_00;
  int4 iVar2;
  int4 iVar3;
  int4 iVar4;
  int4 iVar5;
  int4 *piVar6;
  int4 *piVar7;



  
  iVar5 = 0;
  this_00 = *(int4 **)(*(int4 *)(this[0x32] + 0xc) + 0x184);
  if (this_00[6] != 0) {
    iStack_10 = 0;
    if (0 < this[0x39]) {
      do {
        iVar3 = *(int4 *)(iVar5 + this[0x38]);
        this_00[iVar3 + 0x35f5] = *(int4 *)(iVar5 + 4 + this[0x3b]);
        this_00[iVar3 + 0x37f5] = *(int4 *)(iVar5 + 8 + this[0x3b]);
        this_00[iVar3 + 0x39f5] = *(int4 *)(iVar5 + 0xc + this[0x3b]);
        this_00[iVar3 + 0x729c] = *(int4 *)(iVar5 + 0x10 + this[0x3b]);
        this_00[iVar3 + 0x3bf5] = *(int4 *)(iVar5 + 0x14 + this[0x3b]);
        this_00[iVar3 + 0x749c] = *(int4 *)(iVar5 + 0x18 + this[0x3b]);
        this_00[iVar3 + 0x3df5] = *(int4 *)(iVar5 + 0x1c + this[0x3b]);
        this_00[iVar3 * 5 + 0x237] = *(int4 *)(iVar5 + 0x20 + this[0x3b]);
        pxVar1 = (xunknown4 *)(iVar5 + 0x24 + this[0x3b]);
        sub_42c9a0(this_00 + iVar3 * 5 + 0x239,pxVar1[1]);
        iStack_8 = this_00[iVar3 * 5 + 0x23a];
        if (0 < iStack_8) {
          piVar6 = (int4 *)*pxVar1;
          piStack_c = (int4 *)this_00[iVar3 * 5 + 0x239];
          while( true ) {
            PaintBallInfo__op(piStack_c,piVar6);
            iStack_8 = iStack_8 + -1;
            if (iStack_8 == 0) break;
            piVar6 = piVar6 + 0x24;
            piStack_c = piStack_c + 0x24;
          }
        }
        iVar5 = iVar5 + 0x30;
        *(xunknown1 *)(this_00[0xc86] + 0x18 + iVar3) = 0;
        iStack_10 = iStack_10 + 1;
      } while (iStack_10 < this[0x39]);
    }
    iVar5 = this[0x37];
    piVar6 = this + 0x38;
    if (this[0x3a] < iVar5) {
      iVar3 = sub_42e0b0(piVar6,iVar5);
      sub_42ccb0(piVar6,iVar3);
    }
    iVar3 = this[0x39];
    if (iVar3 < iVar5) {
      sub_42d110(iVar3 * 0x30 + *piVar6,iVar5 - iVar3);
    }
    else if (iVar5 < iVar3) {
      iStack_8 = iVar3 - iVar5;
      piVar6 = (int4 *)(iVar5 * 0x30 + this[0x38]);
      if (iStack_8 != 0) {
        do {
          sub_42dfe0(piVar6,0);
          piVar6 = piVar6 + 0xc;
          iStack_8 = iStack_8 + -1;
        } while (iStack_8 != 0);
      }
    }
    this[0x39] = iVar5;
    this[0x37] = -1;
    iStack_10 = 0;
    if (0 < this[0x3f]) {
      iVar5 = 0;
      iStack_8 = 0;
      do {
        iVar3 = this[0x3e];
        iVar2 = *(int4 *)(iStack_8 + iVar3 + 0x28);
        if (-1 < iVar2) {
          piVar6 = (int4 *)(this[0x41] + iVar5);
          piVar7 = this_00 + iVar2 * 10 + 0xdf5;
          for (iVar4 = 10; iVar4 != 0; iVar4 = iVar4 + -1) {
            *piVar7 = *piVar6;
            piVar6 = piVar6 + 1;
            piVar7 = piVar7 + 1;
          }
          *(xunknown4 *)(iStack_8 + iVar3 + 0x28) = 0xffffffff;
        }
        iStack_10 = iStack_10 + 1;
        iStack_8 = iStack_8 + 0x2c;
        iVar5 = iVar5 + 0x28;
      } while (iStack_10 < this[0x3f]);
    }
    Linez__FixupLines(this_00);
  }
  return;
}
#undef iStack_10
#undef piStack_c
#undef iStack_8

/* 42c020 */
extern int4 __thiscall sub_42c200(int4 *this, int4 a1);
extern int4 __thiscall sub_42be80(int4 *this, int4 a1);
extern int4 __stdcall sub_42d360(int4 a1, int4 a2);
extern void __thiscall CharacterSprite__DispatchGoals(int4 *this, int4 a1, int4 *a2);
extern int4 __stdcall sub_474d40(int4 a1, int4 a2);
extern int4 __stdcall sub_42cc00(int4 a1, int4 a2, int4 a3);
extern int4 __thiscall sub_42b0b0(int4 *this, int4 a1);
extern int4 __thiscall sub_42e0f0(int4 *this, int4 a1);
extern int4 __thiscall TextureLookup__op(int4 *this, int4 *a1);
extern int4 __stdcall sub_42d3b0(int4 a1, int4 a2, int4 a3);
extern int4 __thiscall sub_42d3f0(int4 *this, int4 a1);
int4 __thiscall FlatClothingInfo__op(int4 *this, int4 *a1);
int4 __thiscall FlatClothingInfo__op(int4 *this, int4 *a1)

{
  int4 iVar1;
  int4 *piVar2;
  int4 iVar3;
  int4 *piVar4;
  int4 *piVar5;
  
  piVar2 = a1;
  if (a1 == (int4 *)0x0) {
    piVar4 = (int4 *)0x0;
  }
  else {
    piVar4 = a1 + 1;
  }
  piVar5 = this;
  for (iVar3 = 0x31; piVar5 = piVar5 + 1, iVar3 != 0; iVar3 = iVar3 + -1) {
    *piVar5 = *piVar4;
    piVar4 = piVar4 + 1;
  }
  this[0x32] = a1[0x32];
  this[0x33] = a1[0x33];
  sub_42b0b0(this + 0x34,a1[0x35]);
  if (0 < this[0x35]) {
    piVar4 = (int4 *)a1[0x34];
    piVar5 = (int4 *)this[0x34];
    a1 = (int4 *)this[0x35];
    do {
      TextureLookup__op(piVar5,piVar4);
      a1 = (int4 *)((int4)a1 + -1);
      piVar4 = piVar4 + 1;
      piVar5 = piVar5 + 1;
    } while (a1 != (int4 *)0x0);
  }
  this[0x37] = piVar2[0x37];
  sub_42c200(this + 0x38,piVar2[0x39]);
  a1 = (int4 *)this[0x39];
  if (0 < (int4)a1) {
    iVar3 = piVar2[0x38];
    piVar4 = (int4 *)this[0x38];
    do {
      sub_42be80(piVar4,iVar3);
      a1 = (int4 *)((int4)a1 + -1);
      iVar3 = iVar3 + 0x30;
      piVar4 = piVar4 + 0xc;
    } while (a1 != (int4 *)0x0);
  }
  sub_42c200(this + 0x3b,piVar2[0x3c]);
  a1 = (int4 *)this[0x3c];
  if (0 < (int4)a1) {
    iVar3 = piVar2[0x3b];
    piVar4 = (int4 *)this[0x3b];
    do {
      sub_42be80(piVar4,iVar3);
      a1 = (int4 *)((int4)a1 + -1);
      iVar3 = iVar3 + 0x30;
      piVar4 = piVar4 + 0xc;
    } while (a1 != (int4 *)0x0);
  }
  iVar3 = piVar2[0x3f];
  piVar4 = this + 0x3e;
  sub_42e0f0(piVar4,iVar3);
  iVar1 = this[0x3f];
  if (iVar1 < iVar3) {
    sub_42d360(*piVar4 + iVar1 * 0x2c,iVar3 - iVar1);
  }
  else if (iVar3 < iVar1) {
    CharacterSprite__DispatchGoals(piVar4,*piVar4 + iVar3 * 0x2c,(int4 *)(iVar1 - iVar3));
  }
  this[0x3f] = iVar3;
  sub_42d3b0(*piVar4,piVar2[0x3e],iVar3);
  iVar3 = piVar2[0x42];
  piVar4 = this + 0x41;
  sub_42d3f0(piVar4,iVar3);
  iVar1 = this[0x42];
  if (iVar1 < iVar3) {
    sub_474d40(*piVar4 + iVar1 * 0x28,iVar3 - iVar1);
  }
  else if (iVar3 < iVar1) {
    CharacterSprite__DispatchGoals(piVar4,*piVar4 + iVar3 * 0x28,(int4 *)(iVar1 - iVar3));
  }
  this[0x42] = iVar3;
  sub_42cc00(*piVar4,piVar2[0x41],iVar3);
  return (int4)this;
}
