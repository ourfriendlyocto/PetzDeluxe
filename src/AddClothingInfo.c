#include "petz.h"

/* 426790 */
int4 __thiscall AddClothingInfo__GetTag(int4 *this);
int4 __thiscall AddClothingInfo__GetTag(int4 *this)

{
  return A(0x63c238);
}

/* 4267c0 */
extern void __cdecl PetzDelete(void *a1);
void __thiscall AddClothingInfo__dtor(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define iStack_4 (*(int4 *)(_stk+8))
void __thiscall AddClothingInfo__dtor(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  void *pvVar1;
  int4 *piVar2;
  int4 iVar3;
  xunknown4 *pxVar4;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  iStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  pvVar1 = (void *)this[0x45];
  iStack_4 = 2;
  if (pvVar1 != (void *)0x0) {
    PetzDelete(pvVar1);
    this[0x45] = 0;
  }
  pvVar1 = (void *)this[0x40];
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  if (pvVar1 != (void *)0x0) {
    PetzDelete(pvVar1);
    this[0x40] = 0;
  }
  pvVar1 = (void *)this[0x3d];
  (*(uint1*)((char*)&iStack_4+0)) = 0;
  iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
  if (pvVar1 != (void *)0x0) {
    PetzDelete(pvVar1);
    this[0x3d] = 0;
  }
  *this = A(0x5a89cc);
  iVar3 = this[0x35];
  pxVar4 = (xunknown4 *)this[0x34];
  iStack_4 = 0xffffffff;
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
  if ((void *)this[0x34] != (void *)0x0) {
    PetzDelete((void *)this[0x34]);
    this[0x34] = 0;
  }
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef xStack_c
#undef xStack_8
#undef iStack_4

/* 4269a0 */
void __thiscall AddClothingInfo__ClearBeingWorn(int4 *this);
void __thiscall AddClothingInfo__ClearBeingWorn(int4 *this)

{
  this[0x32] = 0;
  this[0x33] = -1;
  this[0x43] = -1;
  this[0x44] = -1;
  this[0x48] = -1;
  this[0x49] = -1;
  return;
}

/* 427ef0 */
extern void __thiscall CharacterSprite__DispatchGoals(int4 *this, int4 a1, int4 *a2);
extern void __cdecl Linez__ParseTexture(int4 *a1, int4 *a2, int4 *a3);
extern int4 __cdecl sub_42aea0(int4 a1);
extern int4 __thiscall sub_42d740(int4 *this);
extern void __cdecl Linez__ParseALineSpec(int4 *a1, int4 *a2, bool a3, int4 a4);
extern int4 __thiscall LinezDict__GetNextLine(int4 *this);
extern int4 __cdecl ClothingInfo__GetType(char *a1);
extern int4 __thiscall sub_42b1d0(int4 *this);
extern int4 __thiscall sub_42d590(int4 *this);
extern int4 __thiscall sub_42d4b0(int4 *this);
#define pcRam005a7298 (*(code **)A(0x5a7298))
#define pcRam005a728c (*(code **)A(0x5a728c))
bool __thiscall AddClothingInfo__Parse(int4 *this, int4 *a1, int4 *a2);
#define piStack_114 (*(int4 **)(_stk+0))
#define uStack_110 (*(uint4 *)(_stk+4))
#define piStack_10c (*(int4 **)(_stk+8))
#define iStack_108 (*(int4 *)(_stk+12))
#define piStack_104 (*(int4 **)(_stk+16))
#define piStack_100 (*(int4 **)(_stk+20))
#define aiStack_fc (*(int4 (*) [37])(_stk+24))
#define aiStack_68 (*(int4 (*) [2])(_stk+172))
#define auStack_60 (*(uint1 (*) [4])(_stk+180))
#define aiStack_5c (*(int4 (*) [20])(_stk+184))
#define xStack_c (*(xunknown4 *)(_stk+264))
#define xStack_8 (*(xunknown4 *)(_stk+268))
#define xStack_4 (*(xunknown4 *)(_stk+272))
bool __thiscall AddClothingInfo__Parse(int4 *this, int4 *a1, int4 *a2)

{
  char _stk[276] __attribute__((aligned(4)));

  code *pcVar1;
  bool bVar2;
  char *a1_00;
  int4 iVar3;
  int4 *piVar4;
  xunknown4 *pxVar5;
  int4 *piVar6;
  int4 iVar7;
  int4 *piVar8;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;













  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  this[0x38] = 0x100;
  this[0x39] = 0x100;
  piStack_100 = this + 0x3d;
  this[0x37] = 0;
  this[0x3a] = 0;
  this[0x3b] = -1;
  this[0x3c] = -1;
  this[0x43] = -1;
  this[0x44] = -1;
  this[0x3e] = 0;
  this[0x41] = 0;
  this[0x48] = -1;
  this[0x49] = -1;
  piVar4 = (int4 *)this[0x46];
  iVar3 = this[0x45];
  piStack_104 = this;
  uStack_110 = 0;
  CharacterSprite__DispatchGoals(this + 0x45,iVar3,piVar4);
  this[0x46] = 0;
  piStack_10c = a1 + 0x5f;
  a1_00 = (char *)LinezDict__GetNextLine(piStack_10c);
  this[1] = 0;
  sub_42b1d0(this + 0x34);
  if ((a1_00 == (char *)0x0) || (iVar3 = ((int4(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a7350)))((int4)((int4)a1_00),(int4)(A(0x63c258))), iVar3 == 0))
  {
    bVar2 = false;
  }
  else {
    iVar3 = ClothingInfo__GetType(a1_00);
    this[1] = iVar3;
    Linez__ParseTexture(a1,this + 0x34,a2);
    iVar3 = LinezDict__GetNextLine(piStack_10c);
    aiStack_68[0] = A(0x5a8980);
    ((int4(__attribute__((thiscall))*)(int4))(*(int4*)A(0x5a7290)))((int4)(aiStack_5c));
    uStack_110 = 1;
    xStack_4 = 0;
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a7294)))((int4)(aiStack_68),(int4)(iVar3),(int4)(0));
    pcVar1 = pcRam005a728c;
    *(xunknown4 *)((int4)aiStack_68 + *(int4 *)(aiStack_68[0] + 4)) = A(0x5a897c);
    xStack_4 = 1;
    piStack_114 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a728c)))((int4)(aiStack_68),(int4)((int4)(this + 0x38)));
    sub_42aea0((int4)piStack_114);
    piStack_114 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a728c)))((int4)(piStack_114),(int4)((int4)(this + 0x39)));
    sub_42aea0((int4)piStack_114);
    iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a728c)))((int4)(piStack_114),(int4)((int4)(this + 0x3a)));
    sub_42aea0(iVar3);
    if ((auStack_60[*(int4 *)(aiStack_68[0] + 4)] & 1) == 0) {
      piStack_114 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a728c)))((int4)(aiStack_68),(int4)((int4)(this + 0x3b)));
      sub_42aea0((int4)piStack_114);
      ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a728c)))((int4)(piStack_114),(int4)((int4)(this + 0x3c)));
    }
    this[0x37] = this[1];
    piStack_114 = (int4 *)LinezDict__GetNextLine(piStack_10c);
    while (piStack_114 != (int4 *)0x0) {
      iVar3 = ((int4(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a7350)))((int4)((int4)piStack_114),(int4)(A(0x63c258)));
      if (iVar3 == 0) break;
      aiStack_fc[0xe] = A(0x5a8980);
      ((int4(__attribute__((thiscall))*)(int4))(*(int4*)A(0x5a7290)))((int4)(aiStack_fc + 0x11));
      uStack_110 = uStack_110 | 2;
      (*(uint1*)((char*)&xStack_4+0)) = 2;
      xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),2);
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a7294)))((int4)(aiStack_fc + 0xe),(int4)((int4)piStack_114),(int4)(0));
      *(xunknown4 *)((int4)aiStack_fc + *(int4 *)(aiStack_fc[0xe] + 4) + 0x38) = A(0x5a897c);
      xStack_4 = 3;
      aiStack_fc[0] = -1;
      aiStack_fc[3] = 0;
      aiStack_fc[2] = 0;
      aiStack_fc[1] = 0;
      aiStack_fc[4] = 0xf8;
      aiStack_fc[5] = -1;
      aiStack_fc[6] = 0;
      aiStack_fc[7] = 0xffffffff;
      aiStack_fc[8] = 0xffffffff;
      aiStack_fc[9] = 0;
      aiStack_fc[10] = 0;
      aiStack_fc[0xb] = 0;
      aiStack_fc[0xc] = 0xffffffff;
      aiStack_fc[0xd] = 0xffffffff;
      ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a7298)))((int4)((int4)(aiStack_fc + 0xe)));
      ((int4(__attribute__((thiscall))*)(int4))(*(int4*)A(0x5a72f4)))((int4)(aiStack_fc + 0xe));
      aiStack_fc[10] = 0x13;
      piVar4 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a728c)))((int4)(aiStack_fc + 0xe),(int4)((int4)aiStack_fc));
      sub_42aea0((int4)piVar4);
      piVar4 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a728c)))((int4)(piVar4),(int4)((int4)(aiStack_fc + 1)));
      sub_42aea0((int4)piVar4);
      piVar4 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a728c)))((int4)(piVar4),(int4)((int4)(aiStack_fc + 2)));
      sub_42aea0((int4)piVar4);
      piVar4 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a728c)))((int4)(piVar4),(int4)((int4)(aiStack_fc + 3)));
      sub_42aea0((int4)piVar4);
      piVar4 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a728c)))((int4)(piVar4),(int4)((int4)(aiStack_fc + 4)));
      sub_42aea0((int4)piVar4);
      piVar4 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a728c)))((int4)(piVar4),(int4)((int4)(aiStack_fc + 5)));
      sub_42aea0((int4)piVar4);
      piVar4 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a728c)))((int4)(piVar4),(int4)((int4)(aiStack_fc + 6)));
      sub_42aea0((int4)piVar4);
      piVar4 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a728c)))((int4)(piVar4),(int4)((int4)(aiStack_fc + 7)));
      sub_42aea0((int4)piVar4);
      piVar4 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a728c)))((int4)(piVar4),(int4)((int4)(aiStack_fc + 8)));
      sub_42aea0((int4)piVar4);
      piVar4 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a728c)))((int4)(piVar4),(int4)((int4)(aiStack_fc + 9)));
      sub_42aea0((int4)piVar4);
      iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a728c)))((int4)(piVar4),(int4)((int4)(aiStack_fc + 0xc)));
      sub_42aea0(iVar3);
      if (aiStack_fc[4] == 0) {
        aiStack_fc[4] = 0xf4;
      }
      else if (aiStack_fc[4] == 0xff) {
        aiStack_fc[4] = 0xf5;
      }
      else if (aiStack_fc[4] == 8) {
        aiStack_fc[4] = 0xf8;
      }
      else if (aiStack_fc[4] == 9) {
        aiStack_fc[4] = 7;
      }
      if (aiStack_fc[5] == 0) {
        aiStack_fc[5] = 0xf4;
      }
      else if (aiStack_fc[5] == 0xff) {
        aiStack_fc[5] = 0xf5;
      }
      else if (aiStack_fc[5] == 8) {
        aiStack_fc[5] = 0xf8;
      }
      else if (aiStack_fc[5] == 9) {
        aiStack_fc[5] = 7;
      }
      pxVar5 = (xunknown4 *)sub_42d590(piStack_100);
      *pxVar5 = 0xffffffff;
      piVar6 = (int4 *)sub_42d740(this + 0x40);
      (*(uint1*)((char*)&xStack_4+0)) = 1;
      xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),1);
      piVar4 = aiStack_fc;
      for (iVar3 = 0xe; iVar3 != 0; iVar3 = iVar3 + -1) {
        *piVar6 = *piVar4;
        piVar4 = piVar4 + 1;
        piVar6 = piVar6 + 1;
      }
      ((int4(__attribute__((thiscall))*)(int4))(*(int4*)A(0x5a72b0)))((int4)(aiStack_fc + 0x11));
      ((int4(__attribute__((thiscall))*)(int4))(*(int4*)A(0x5a72cc)))((int4)(aiStack_fc + 0x11));
      piStack_114 = (int4 *)LinezDict__GetNextLine(piStack_10c);
      this = piStack_104;
    }
    iStack_108 = 0;
    iVar3 = LinezDict__GetNextLine(piStack_10c);
    while (iVar3 != 0) {
      iVar7 = ((int4(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a7350)))((int4)(iVar3),(int4)(A(0x63c258)));
      if (iVar7 == 0) break;
      aiStack_fc[0xe] = A(0x5a8980);
      ((int4(__attribute__((thiscall))*)(int4))(*(int4*)A(0x5a7290)))((int4)(aiStack_fc + 0x11));
      uStack_110 = uStack_110 | 4;
      (*(uint1*)((char*)&xStack_4+0)) = 4;
      xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),4);
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a7294)))((int4)(aiStack_fc + 0xe),(int4)(iVar3),(int4)(0));
      *(xunknown4 *)((int4)aiStack_fc + *(int4 *)(aiStack_fc[0xe] + 4) + 0x38) = A(0x5a897c);
      xStack_4 = 5;
      Linez__ParseALineSpec(aiStack_fc,aiStack_fc + 0xe,false,100);
      piVar6 = (int4 *)sub_42d4b0(this + 0x45);
      (*(uint1*)((char*)&xStack_4+0)) = 1;
      xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),1);
      piVar4 = aiStack_fc;
      for (iVar3 = 10; iVar3 != 0; iVar3 = iVar3 + -1) {
        *piVar6 = *piVar4;
        piVar4 = piVar4 + 1;
        piVar6 = piVar6 + 1;
      }
      ((int4(__attribute__((thiscall))*)(int4))(*(int4*)A(0x5a72b0)))((int4)(aiStack_fc + 0x11));
      ((int4(__attribute__((thiscall))*)(int4))(*(int4*)A(0x5a72cc)))((int4)(aiStack_fc + 0x11));
      iStack_108 = iStack_108 + 1;
      iVar3 = LinezDict__GetNextLine(piStack_10c);
      this = piStack_104;
    }
    piVar4 = piStack_10c;
    if (this[0x3b] < 0) {
      this[0x3b] = this[0x41];
    }
    if (this[0x3c] < 0) {
      this[0x3c] = this[0x46];
    }
    iVar3 = LinezDict__GetNextLine(piStack_10c);
    while (iVar3 != 0) {
      iVar7 = ((int4(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a7350)))((int4)(iVar3),(int4)(A(0x63c258)));
      if (iVar7 == 0) break;
      aiStack_fc[0xe] = A(0x5a8980);
      ((int4(__attribute__((thiscall))*)(int4))(*(int4*)A(0x5a7290)))((int4)(aiStack_fc + 0x11));
      uStack_110 = uStack_110 | 8;
      (*(uint1*)((char*)&xStack_4+0)) = 6;
      xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),6);
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a7294)))((int4)(aiStack_fc + 0xe),(int4)(iVar3),(int4)(0));
      *(xunknown4 *)((int4)aiStack_fc + *(int4 *)(aiStack_fc[0xe] + 4) + 0x38) = A(0x5a897c);
      xStack_4 = 7;
      piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a728c)))((int4)(aiStack_fc + 0xe),(int4)((int4)&iStack_108));
      piVar8 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a72f0)))((int4)(piVar6),(int4)((int4)pcRam005a7298));
      if (((*(uint1 *)(*(int4 *)(*piVar8 + 4) + 8 + (int4)piVar8) & 1) == 0) &&
         (((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a72a0)))((int4)(piVar6),(int4)((int4)&piStack_114)), (char)piStack_114 != ',')) {
        ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7288)))((int4)(piVar6),(int4)((int4)piStack_114));
      }
      ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a728c)))((int4)(aiStack_fc + 0xe),(int4)(*piStack_100 + iStack_108 * 4));
      (*(uint1*)((char*)&xStack_4+0)) = 1;
      xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),1);
      ((int4(__attribute__((thiscall))*)(int4))(*(int4*)A(0x5a72b0)))((int4)(aiStack_fc + 0x11));
      ((int4(__attribute__((thiscall))*)(int4))(*(int4*)A(0x5a72cc)))((int4)(aiStack_fc + 0x11));
      iVar3 = LinezDict__GetNextLine(piVar4);
    }
    xStack_4 = 0xffffffff;
    ((int4(__attribute__((thiscall))*)(int4))(*(int4*)A(0x5a72b0)))((int4)(aiStack_5c));
    ((int4(__attribute__((thiscall))*)(int4))(*(int4*)A(0x5a72cc)))((int4)(aiStack_5c));
    bVar2 = true;
  }
  *unaff_FS_OFFSET = xStack_c;
  return bVar2;
}
#undef pcRam005a7298
#undef pcRam005a728c
#undef piStack_114
#undef uStack_110
#undef piStack_10c
#undef iStack_108
#undef piStack_104
#undef piStack_100
#undef aiStack_fc
#undef aiStack_68
#undef auStack_60
#undef aiStack_5c
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4286b0 */
extern int4 __stdcall sub_42cc00(int4 a1, int4 a2, int4 a3);
extern int4 __stdcall sub_42cc40(int4 a1, int4 a2);
extern int4 __stdcall sub_474d40(int4 a1, int4 a2);
extern void __thiscall CharacterSprite__DispatchGoals(int4 *this, int4 a1, int4 *a2);
extern void __thiscall Linez__AddXtraBallz(int4 *this, int4 *a1, int4 *a2, int4 *a3, int4 *a4, int4 *a5);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __stdcall sub_42cc70(int4 a1, int4 a2, int4 a3);
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
extern int4 __thiscall sub_42e0b0(int4 *this, int4 a1);
extern int4 __thiscall sub_42e2b0(int4 *this, int4 a1);
extern int4 __thiscall sub_42d3f0(int4 *this, int4 a1);
extern int4 __cdecl sub_406510(int4 a1);
void __thiscall AddClothingInfo__DoPutOn(int4 *this);
#define iStack_2c (*(int4 *)(_stk+0))
#define iStack_24 (*(int4 *)(_stk+8))
#define iStack_20 (*(int4 *)(_stk+12))
#define iStack_1c (*(int4 *)(_stk+16))
#define iStack_18 (*(int4 *)(_stk+20))
#define piStack_14 (*(int4 **)(_stk+24))
#define piStack_10 (*(int4 **)(_stk+28))
#define xStack_c (*(xunknown4 *)(_stk+32))
#define xStack_8 (*(xunknown4 *)(_stk+36))
#define uStack_4 (*(uint4 *)(_stk+40))
void __thiscall AddClothingInfo__DoPutOn(int4 *this)

{
  char _stk[44] __attribute__((aligned(4)));

  uint4 *puVar1;
  int4 *piVar2;
  int4 *this_00;
  int4 *this_01;
  int4 iVar3;
  uint4 uVar4;
  int4 a1;
  uint4 uVar5;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;










  
  uStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  iStack_20 = this[0x41];
  iStack_24 = 0;
  iStack_1c = iStack_20;
  iStack_24 = sub_463ff0(iStack_20 * 0x38);
  sub_42cc40(iStack_24,iStack_20);
  sub_42cc70(iStack_24,this[0x40],iStack_20);
  piStack_14 = (int4 *)this[0x46];
  uStack_4 = 0;
  piStack_10 = piStack_14;
  iStack_18 = 0;
  iStack_18 = sub_463ff0((int4)piStack_14 * 0x28);
  sub_474d40(iStack_18,(int4)piStack_14);
  sub_42cc00(iStack_18,this[0x45],(int4)piStack_14);
  iVar3 = this[0x32];
  (*(uint1*)((char*)&uStack_4+0)) = 1;
  uStack_4 = CONCAT31((((uint4)uStack_4>>8)&0xffffff),1);
  iStack_2c = 0;
  this_00 = *(int4 **)(*(int4 *)(iVar3 + 0xc) + 0x184);
  if (0 < iStack_20) {
    do {
      puVar1 = (uint4 *)(iStack_24 + iStack_2c * 0x38);
      piVar2 = (int4 *)(this[0x3d] + iStack_2c * 4);
      uVar4 = *puVar1;
      if (iStack_2c == 0) {
        *puVar1 = (uVar4 ^ (int4)uVar4 >> 0x1f) - ((int4)uVar4 >> 0x1f);
        if (this_00[6] == 0) {
          *puVar1 = 0;
          puVar1[3] = 0;
          puVar1[2] = 0;
          puVar1[1] = 0;
        }
        if (this_00[2] <= (int4)*puVar1) {
          iVar3 = *puVar1 - this_00[2];
          *puVar1 = this_00[iVar3 * 0xe + 0x5444];
          puVar1[1] = puVar1[1] + this_00[iVar3 * 0xe + 0x5445];
          puVar1[2] = puVar1[2] + this_00[iVar3 * 0xe + 0x5446];
          puVar1[3] = puVar1[3] + this_00[iVar3 * 0xe + 0x5447];
        }
      }
      else {
        iVar3 = iStack_24 + uVar4 * 0x38;
        *puVar1 = *(uint4 *)(iStack_24 + uVar4 * 0x38);
        puVar1[1] = puVar1[1] + *(int4 *)(iVar3 + 4);
        puVar1[2] = puVar1[2] + *(int4 *)(iVar3 + 8);
        puVar1[3] = puVar1[3] + *(int4 *)(iVar3 + 0xc);
      }
      if (*(char *)(this_00[*puVar1 + 0x1d] * 8 + A(0x5aaa9c)) != '\0') {
        puVar1[10] = 0x14;
      }
      if (this_00[6] == 0) {
        uVar4 = puVar1[4];
        if ((9 < (int4)uVar4) && ((int4)uVar4 < 0x96)) {
          if ((9 < (int4)uVar4) && ((int4)uVar4 < 0x96)) {
            uVar4 = (((int4)(uVar4 - 10) / 10) * 5 + 5) * 2;
          }
          puVar1[4] = uVar4 + 2;
        }
        uVar4 = puVar1[5];
        if ((9 < (int4)uVar4) && ((int4)uVar4 < 0x96)) {
          if ((9 < (int4)uVar4) && ((int4)uVar4 < 0x96)) {
            uVar4 = (((int4)(uVar4 - 10) / 10) * 5 + 5) * 2;
          }
          puVar1[5] = uVar4 + 2;
        }
      }
      uVar4 = puVar1[7];
      if ((int4)uVar4 < 0) {
        uVar5 = 0xffffffff;
      }
      else {
        uVar5 = this_00[uVar4 + 0x3ff6];
        if ((int4)uVar5 < 0) {
          this_01 = (int4 *)this_00[0x3ff5];
          if ((int4)this_01 < 1) {
            uVar5 = 0;
            AffinityDescriptor__dtor(this_01);
          }
          else {
            uVar5 = this_00[(int4)uVar4 % (int4)this_01 + 0x3ff6];
            AffinityDescriptor__dtor(this_01);
          }
        }
      }
      uVar4 = puVar1[0xc];
      puVar1[7] = uVar5;
      if (((int4)uVar4 < 0) || (*(int4 *)(this[0x34] + uVar4 * 4) == 0)) {
        uVar4 = 0xffffffff;
      }
      else {
        uVar4 = this[0x33] + uVar4;
      }
      puVar1[0xc] = uVar4;
      if ((this_00[6] != 0) && (iVar3 = *piVar2, -1 < iVar3)) {
        puVar1[4] = this_00[iVar3 + 0x35f5];
        puVar1[7] = this_00[*piVar2 + 0x3df5];
      }
      iStack_2c = iStack_2c + 1;
    } while (iStack_2c < iStack_20);
  }
  if (this_00[6] != 0) {
    iVar3 = this[0x3b];
    if (iStack_1c < iVar3) {
      a1 = sub_42e0b0(&iStack_24,iVar3);
      sub_42e2b0(&iStack_24,a1);
    }
    if (iStack_20 < iVar3) {
      sub_42cc40(iStack_24 + iStack_20 * 0x38,iVar3 - iStack_20);
    }
    else if (iVar3 < iStack_20) {
      CharacterSprite__DispatchGoals
                (&iStack_24,iStack_24 + iVar3 * 0x38,(int4 *)(iStack_20 - iVar3));
    }
    iStack_20 = iVar3;
    piVar2 = (int4 *)this[0x3c];
    sub_42d3f0(&iStack_18,(int4)piVar2);
    if ((int4)piStack_14 < (int4)piVar2) {
      sub_474d40(iStack_18 + (int4)piStack_14 * 0x28,(int4)piVar2 - (int4)piStack_14);
    }
    else if ((int4)piVar2 < (int4)piStack_14) {
      CharacterSprite__DispatchGoals
                (&iStack_18,iStack_18 + (int4)piVar2 * 0x28,
                 (int4 *)((int4)piStack_14 - (int4)piVar2));
    }
    piStack_14 = piVar2;
  }
  this[0x44] = iStack_20;
  this[0x49] = (int4)piStack_14;
  Linez__AddXtraBallz(this_00,this + 0x37,&iStack_24,this + 0x43,&iStack_18,this + 0x48);
  uVar4 = uStack_4;
  (*(uint1*)((char*)&uStack_4+0)) = 0;
  uStack_4 = uVar4 & 0xffffff00;
  CharacterSprite__DispatchGoals(&iStack_18,iStack_18,piStack_14);
  sub_406510((int4)&iStack_18);
  uStack_4 = 0xffffffff;
  sub_406510((int4)&iStack_24);
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef iStack_2c
#undef iStack_24
#undef iStack_20
#undef iStack_1c
#undef iStack_18
#undef piStack_14
#undef piStack_10
#undef xStack_c
#undef xStack_8
#undef uStack_4

/* 428ae0 */
extern void __thiscall Linez__RemoveXtraBallz(int4 *this, int4 a1, int4 a2, int4 a3, int4 a4);
void __thiscall AddClothingInfo__DoTakeOff(int4 *this);
void __thiscall AddClothingInfo__DoTakeOff(int4 *this)

{
  Linez__RemoveXtraBallz
            (*(int4 **)(*(int4 *)(this[0x32] + 0xc) + 0x184),this[0x43],this[0x44],this[0x48],
             this[0x49]);
  return;
}

/* 428b20 */
int4 __thiscall AddClothingInfo__DoGetBaseBall(int4 *this);
int4 __thiscall AddClothingInfo__DoGetBaseBall(int4 *this)

{
  uint4 uVar1;
  
  if (this[0x41] < 1) {
    return 0;
  }
  uVar1 = (int4)*(uint4 *)this[0x40] >> 0x1f;
  return (*(uint4 *)this[0x40] ^ uVar1) - uVar1;
}

/* 428b40 */
bool __thiscall AddClothingInfo__HasThisBall(int4 *this, int4 a1);
bool __thiscall AddClothingInfo__HasThisBall(int4 *this, int4 a1)

{
  int4 iVar1;
  
  iVar1 = a1 - *(int4 *)(*(int4 *)(*(int4 *)(this[0x32] + 0xc) + 0x184) + 8);
  if ((iVar1 < this[0x43]) || (this[0x41] + this[0x43] <= iVar1)) {
    return false;
  }
  return true;
}

/* 42c320 */
extern int4 __thiscall sub_42e220(int4 *this, int4 a1);
extern int4 __stdcall sub_42d640(int4 a1, int4 a2);
extern void __thiscall CharacterSprite__DispatchGoals(int4 *this, int4 a1, int4 *a2);
extern int4 __stdcall sub_49f220(int4 a1, int4 a2, int4 a3);
extern int4 __thiscall sub_42d680(int4 *this, int4 a1);
extern int4 __stdcall sub_42cc40(int4 a1, int4 a2);
extern int4 __stdcall sub_474d40(int4 a1, int4 a2);
extern int4 __stdcall sub_42cc00(int4 a1, int4 a2, int4 a3);
extern int4 __thiscall sub_42b0b0(int4 *this, int4 a1);
extern int4 __thiscall TextureLookup__op(int4 *this, int4 *a1);
extern int4 __stdcall sub_42cc70(int4 a1, int4 a2, int4 a3);
extern int4 __thiscall sub_42d3f0(int4 *this, int4 a1);
int4 __thiscall AddClothingInfo__op(int4 *this, int4 *a1);
int4 __thiscall AddClothingInfo__op(int4 *this, int4 *a1)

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
  piVar4 = piVar2 + 0x37;
  piVar5 = this + 0x37;
  for (iVar3 = 6; iVar3 != 0; iVar3 = iVar3 + -1) {
    *piVar5 = *piVar4;
    piVar4 = piVar4 + 1;
    piVar5 = piVar5 + 1;
  }
  iVar3 = piVar2[0x3e];
  piVar4 = this + 0x3d;
  sub_42e220(piVar4,iVar3);
  iVar1 = this[0x3e];
  if (iVar1 < iVar3) {
    sub_42d640(*piVar4 + iVar1 * 4,iVar3 - iVar1);
  }
  else if (iVar3 < iVar1) {
    CharacterSprite__DispatchGoals(piVar4,*piVar4 + iVar3 * 4,(int4 *)(iVar1 - iVar3));
  }
  this[0x3e] = iVar3;
  sub_49f220(*piVar4,piVar2[0x3d],iVar3);
  iVar3 = piVar2[0x41];
  piVar4 = this + 0x40;
  sub_42d680(piVar4,iVar3);
  iVar1 = this[0x41];
  if (iVar1 < iVar3) {
    sub_42cc40(*piVar4 + iVar1 * 0x38,iVar3 - iVar1);
  }
  else if (iVar3 < iVar1) {
    CharacterSprite__DispatchGoals(piVar4,*piVar4 + iVar3 * 0x38,(int4 *)(iVar1 - iVar3));
  }
  this[0x41] = iVar3;
  sub_42cc70(*piVar4,piVar2[0x40],iVar3);
  piVar4 = this + 0x45;
  this[0x43] = piVar2[0x43];
  this[0x44] = piVar2[0x44];
  iVar3 = piVar2[0x46];
  sub_42d3f0(piVar4,iVar3);
  iVar1 = this[0x46];
  if (iVar1 < iVar3) {
    sub_474d40(*piVar4 + iVar1 * 0x28,iVar3 - iVar1);
  }
  else if (iVar3 < iVar1) {
    CharacterSprite__DispatchGoals(piVar4,*piVar4 + iVar3 * 0x28,(int4 *)(iVar1 - iVar3));
  }
  this[0x46] = iVar3;
  sub_42cc00(*piVar4,piVar2[0x45],iVar3);
  this[0x48] = piVar2[0x48];
  this[0x49] = piVar2[0x49];
  return (int4)this;
}
