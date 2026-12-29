#include "petz.h"

/* 4a5060 */
extern int4 __thiscall ToySprite__ctor(int4 *this, int4 x0);
int4 __thiscall Sprite_Toss__ctor(int4 *this, int4 x0);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall Sprite_Toss__ctor(int4 *this, int4 x0)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  char cVar2;
  uint4 uVar3;
  uint4 uVar4;
  char *pcVar5;
  char *pcVar6;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  if (x0 != 0) {
    piVar1 = this + 0xf30;
    this[0x4c] = A(0x5b4d28);
    this[0xd0d] = A(0x5b4d20);
    this[0xf32] = (int4)piVar1;
    this[0xf31] = (int4)piVar1;
    *piVar1 = A(0x5a76d0);
    xStack_4 = 0;
  }
  ToySprite__ctor(this,0);
  *this = A(0x5b4a30);
  this[0xd0c] = A(0x5b49fc);
  this[0xd93] = A(0x5b49ec);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5b49dc);
  uVar3 = 0xffffffff;
  *(xunknown1 *)(this + 0xd97) = 1;
  *(xunknown1 *)((int4)this + 0x365d) = 1;
  *(xunknown1 *)((int4)this + 0x365e) = 1;
  *(xunknown1 *)(this + 0xd98) = 1;
  this[0xf1a] = 0;
  this[0xf1b] = 0;
  this[0xf1c] = 0;
  this[0xf1d] = 0;
  this[0xf1e] = 0;
  *(xunknown1 *)(this + 0xf1f) = 0;
  pcVar5 = (char *)A(0x658824);
  do {
    pcVar6 = pcVar5;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar6 = pcVar5 + 1;
    cVar2 = *pcVar5;
    pcVar5 = pcVar6;
  } while (cVar2 != '\0');
  uVar3 = ~uVar3;
  pcVar5 = pcVar6 + -uVar3;
  pcVar6 = (char *)((int4)this + 0x3c7d);
  for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(xunknown4 *)pcVar6 = *(xunknown4 *)pcVar5;
    pcVar5 = pcVar5 + 4;
    pcVar6 = pcVar6 + 4;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *pcVar6 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    pcVar6 = pcVar6 + 1;
  }
  *unaff_FS_OFFSET = xStack_c;
  return (int4)this;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4a51b0 */
extern void __thiscall AlpoSprite__dtor(int4 *this);
void __thiscall Sprite_Toss__dtor(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
void __thiscall Sprite_Toss__dtor(int4 *this)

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

/* 4a5240 */
extern int4 __cdecl Get_g_CursorSprite(void);
extern void __thiscall Petz5Filmstrip__PushGroup_4351a0(int4 *this, char *a1);
extern void __thiscall AlpoSprite__RunUpdate(int4 *this);
extern int4 __cdecl Get_ShlGlobals(void);
extern void __cdecl PushEventToAllPetz(int4 a1, int4 *a2, int4 *a3, int4 *a4);
#define fRam005aa3a8 (*(float8 *)A(0x5aa3a8))
#define iRam00669e98 (*(int4 *)A(0x669e98))
#define pcRam005a73a8 (*(code **)A(0x5a73a8))
#define fRam00669ea8 (*(float8 *)A(0x669ea8))
#define iRam00669e9c (*(int4 *)A(0x669e9c))
#define fRam00669e88 (*(float8 *)A(0x669e88))
#define fRam005b49d0 (*(float8 *)A(0x5b49d0))
#define piRam0066a820 (*(int4 **)A(0x66a820))
void __thiscall Sprite_Toss__RunUpdate(int4 *this);
#define aiStack_20 (*(int4 (*) [2])(_stk+0))
#define xStack_18 (*(xunknown8 *)(_stk+8))
#define iStack_10 (*(int4 *)(_stk+16))
#define iStack_c (*(int4 *)(_stk+20))
void __thiscall Sprite_Toss__RunUpdate(int4 *this)

{
  char _stk[32] __attribute__((aligned(4)));

  int4 *a2;
  float8 fVar1;
  float8 fVar2;
  code *pcVar3;
  int4 iVar4;
  bool bVar5;
  int4 iVar6;
  int4 iVar7;
  int4 *piVar8;
  int4 iVar9;
  int4 iVar10;
  int4 *a4;




  
  AlpoSprite__RunUpdate(this);
  a2 = this + -0xd0c;
  bVar5 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(this[-0xd0c] + 0x170))))((int4)(a2))&0xff)!=0);
  if (!bVar5) {
    if (this[0x210] != 0) {
      this[0x210] = this[0x210] + -1;
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a2 + 0x1f8))))((int4)(a2));
      return;
    }
    iVar6 = this[0x213];
    aiStack_20[1] = 0;
    if ((char)iVar6 == '\0') {
      iVar6 = this[0x211] + 1;
    }
    else {
      iVar6 = this[0x211] + -1;
    }
    aiStack_20[0] = iVar6;
    piVar8 = aiStack_20;
    if (iVar6 < 1) {
      piVar8 = aiStack_20 + 1;
    }
    this[0x211] = *piVar8;
    aiStack_20[1] = this[0x20f] << 1;
    fVar1 = (float8)aiStack_20[1] + fRam005b49d0;
    xStack_18 = B8(fVar1);
    *(float8 *)(this + 0x1e8) = fVar1;
    fVar2 = *(float8 *)(this + 0x1ea);
    iVar6 = *a2;
    (*(uint4*)((char*)&xStack_18+4)) = (xunknown4)(B8(fVar1) >> 0x20);
    (*(uint4*)((char*)&xStack_18+0)) = SUB84(fVar1,0);
    ((int4(__attribute__((thiscall))*)(int4,float8,float8))((int4)(*(code **)(iVar6 + 0x2c8))))((int4)(a2),(float8)(fVar1),(float8)(fVar2));
    pcVar3 = pcRam005a73a8;
    iVar6 = this[0x213];
    aiStack_20[0] = 5;
    iVar7 = (-(uint4)((char)iVar6 != '\0') & 5) - 5;
    (*(uint4*)((char*)&xStack_18+0)) = iVar7;
    xStack_18 = B8(F8(CONCAT44((*(uint4*)((char*)&xStack_18+4)),iVar7)));
    iVar6 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    iVar6 = (int4)(CONCAT44(iVar6 >> 0x1f,iVar6 >> 2) % 3) + -1 + this[0x20e];
    aiStack_20[1] = iVar6;
    piVar8 = aiStack_20 + 1;
    if (4 < iVar6) {
      piVar8 = aiStack_20;
    }
    if (*piVar8 <= iVar7) {
      piVar8 = (int4 *)&xStack_18;
    }
    iVar6 = *piVar8;
    this[0x20e] = iVar6;
    piVar8 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a2 + 0x34))))((int4)(a2),(int4)((int4)&xStack_18));
    piVar8[1] = piVar8[1] + iVar6;
    iStack_10 = *piVar8;
    iStack_c = piVar8[1];
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*a2 + 0x38))))((int4)(a2),(int4)((int4)&xStack_18),(int4)(*piVar8),(int4)(piVar8[1]));
    piVar8 = (int4 *)this[0x1fd];
    if (*(int4 *)(piVar8[0x45] + 0x90) <= *(int4 *)(piVar8[0x45] + 0x98)) {
      if (((char)this[0x213] == '\0') || (this[0x211] != 0)) {
        Petz5Filmstrip__PushGroup_4351a0(piVar8,(char *)((int4)this + 0x84d));
      }
      else {
        Petz5Filmstrip__PushGroup_4351a0(piVar8,(char *)A(0x645400));
        Petz5Filmstrip__PushGroup_4351a0((int4 *)this[0x1fd],(char *)A(0x6453f4));
        ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a2 + 0x164))))((int4)(a2),(int4)(((int4)(true)&0xff)!=0))&0xff)!=0);
        ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a2 + 0x174))))((int4)(a2),(int4)(((int4)(true)&0xff)!=0))&0xff)!=0);
        *(float8 *)(this + 0x1e8) = fRam005b49d0 + fRam005aa3a8;
        ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*a2 + 0x2a8))))((int4)(a2),(int4)(1),(int4)(-1));
      }
    }
    iVar6 = this[0x212];
    this[0x212] = iVar6 + 1;
    if (iVar6 == 0) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*a2 + 0x2a8))))((int4)(a2),(int4)(6),(int4)(-1));
      a4 = (int4 *)0x0;
      piVar8 = (int4 *)Get_g_CursorSprite();
      PushEventToAllPetz(5,a2,piVar8,a4);
    }
    if ((char)this[0x213] == '\0') {
      iVar6 = Get_ShlGlobals();
      piVar8 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a2 + 0x28))))((int4)(a2));
      if ((((*(int4 *)(iVar6 + 0x2b4) <= *piVar8) || (*(int4 *)(iVar6 + 0x2b8) <= piVar8[1])) ||
          (piVar8[2] <= *(int4 *)(iVar6 + 0x2ac))) || (piVar8[3] <= *(int4 *)(iVar6 + 0x2b0))) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a2 + 0x2ec))))((int4)(a2),(int4)(0));
        iVar6 = Get_ShlGlobals();
        iVar6 = *(int4 *)(iVar6 + 0x2b8) - *(int4 *)(iVar6 + 0x2b0);
        iVar10 = (int4)(iVar6 + (iVar6 >> 0x1f & 3U)) >> 2;
        aiStack_20[1] = iVar10;
        iVar7 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
        iVar6 = iVar10 * 3;
        (*(uint4*)((char*)&xStack_18+0)) = iVar6;
        xStack_18 = B8(F8(CONCAT44((*(uint4*)((char*)&xStack_18+4)),iVar6)));
        iVar7 = ((int4)(CONCAT44(iVar7 >> 0x1f,iVar7 >> 2) % (int8)(iVar10 * 2)) - iVar10) +
                iStack_c;
        aiStack_20[0] = iVar7;
        piVar8 = aiStack_20;
        if (iVar6 <= iVar7) {
          piVar8 = (int4 *)&xStack_18;
        }
        iVar6 = *piVar8;
        aiStack_20[0] = iVar6;
        piVar8 = aiStack_20;
        if (iVar6 <= iVar10) {
          piVar8 = aiStack_20 + 1;
        }
        iVar6 = *piVar8;
        if ((*(float8 *)(this + 0x1ea) <= -fRam00669e88) ||
           (fRam00669e88 <= *(float8 *)(this + 0x1ea))) {
          iVar9 = Get_ShlGlobals();
          piVar8 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a2 + 0x28))))((int4)(a2));
          iVar7 = piVar8[2];
          iVar10 = *piVar8;
          iVar9 = *(int4 *)(iVar9 + 0x2ac);
          iStack_c = iVar6;
          iStack_10 = (iVar9 - (iVar7 - iVar10) / 2) + -2;
          this[0x1ea] = 0;
          this[0x1eb] = 0;
        }
        else {
          iVar9 = Get_ShlGlobals();
          piVar8 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a2 + 0x28))))((int4)(a2));
          iVar4 = iRam00669e9c;
          iVar7 = piVar8[2];
          iVar10 = *piVar8;
          iVar9 = *(int4 *)(iVar9 + 0x2b4);
          iStack_c = iVar6;
          iStack_10 = (iVar7 - iVar10) / 2 + 2 + iVar9;
          this[0x1ea] = iRam00669e98;
          this[0x1eb] = iVar4;
        }
        if (F8(CONCAT44(iRam00669e9c,iRam00669e98)) < *(float8 *)(this + 0x1ea)) {
          do {
            fVar1 = *(float8 *)(this + 0x1ea) - fRam00669ea8;
            *(float8 *)(this + 0x1ea) = fVar1;
          } while (F8(CONCAT44(iRam00669e9c,iRam00669e98)) < fVar1);
        }
        if (*(float8 *)(this + 0x1ea) < -F8(CONCAT44(iRam00669e9c,iRam00669e98))) {
          do {
            fVar1 = fRam00669ea8 + *(float8 *)(this + 0x1ea);
            *(float8 *)(this + 0x1ea) = fVar1;
          } while (fVar1 < -F8(CONCAT44(iRam00669e9c,iRam00669e98)));
        }
        this[0x20e] = -this[0x20e];
        iVar7 = this[0x20f];
        this[0x20f] = iVar7 + -1;
        if (iVar7 + -1 == 0) {
          iVar7 = this[0x211];
          iVar10 = 10;
          iStack_c = iVar6;
          if (10 < iVar7) {
            iVar6 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
            iVar10 = (int4)(CONCAT44(iVar6 >> 0x1f,iVar6 >> 2) % (int8)(iVar7 / 2)) +
                     ((int4)(iVar7 + (iVar7 >> 0x1f & 3U)) >> 2);
          }
          this[0x211] = iVar10;
          *(xunknown1 *)(this + 0x213) = 1;
          iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piRam0066a820 + 0xbc))))((int4)(piRam0066a820),(int4)((int4)&iStack_10));
          if (iStack_c < iVar6) {
            iVar7 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
            iStack_c = (int4)(CONCAT44(iVar7 >> 0x1f,iVar7 >> 2) % 100) + 100 + iVar6;
          }
        }
        else {
          this[0x211] = 0;
          iStack_c = iVar6;
        }
        this[0x210] = 0xe;
        this[0x212] = 0;
        ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*a2 + 0x38))))((int4)(a2),(int4)((int4)&xStack_18),(int4)(iStack_10),(int4)(iStack_c));
      }
    }
  }
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a2 + 0x1f8))))((int4)(a2));
  return;
}
#undef fRam005aa3a8
#undef iRam00669e98
#undef pcRam005a73a8
#undef fRam00669ea8
#undef iRam00669e9c
#undef fRam00669e88
#undef fRam005b49d0
#undef piRam0066a820
#undef aiStack_20
#undef xStack_18
#undef iStack_10
#undef iStack_c

/* 4a5720 */
extern void __thiscall Petz5Filmstrip__Reset(int4 *this, bool a1);
extern void __thiscall Petz5Filmstrip__PushGroup_4351a0(int4 *this, char *a1);
extern void __thiscall ToySprite__RunClicksDropped(int4 *this, char *a1, char *a2);
extern int4 __cdecl Get_ShlGlobals(void);
extern void __cdecl PushEventToAllPetz(int4 a1, int4 *a2, int4 *a3, int4 *a4);
#define fRam005b49c8 (*(float8 *)A(0x5b49c8))
#define fRam005aa3a8 (*(float8 *)A(0x5aa3a8))
#define fRam005b49d0 (*(float8 *)A(0x5b49d0))
void __thiscall Sprite_Toss__RunClicksDropped(int4 *this, char *a1, char *a2);
void __thiscall Sprite_Toss__RunClicksDropped(int4 *this, char *a1, char *a2)

{
  float8 fVar1;
  float8 fVar2;
  int4 iVar3;
  int4 iVar4;
  char **ppcVar5;
  char *pcVar6;
  
  if (*(float8 *)(this + 0xef4) < fRam005b49d0 + fRam005aa3a8) {
    ToySprite__RunClicksDropped(this,a1,a2);
    ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x164))))((int4)(this),(int4)(((int4)(true)&0xff)!=0))&0xff)!=0);
    ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x174))))((int4)(this),(int4)(((int4)(true)&0xff)!=0))&0xff)!=0);
    return;
  }
  ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x164))))((int4)(this),(int4)(((int4)(false)&0xff)!=0))&0xff)!=0);
  ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x174))))((int4)(this),(int4)(((int4)(false)&0xff)!=0))&0xff)!=0);
  this[0xf1a] = 0;
  a1 = (char *)0x7;
  iVar3 = Get_ShlGlobals();
  iVar4 = Get_ShlGlobals();
  pcVar6 = (char *)(*(int4 *)(iVar4 + 0x300) - *(int4 *)(iVar3 + 0x2f8));
  a2 = pcVar6;
  fVar2 = (float8)(int4)pcVar6;
  pcVar6 = (char *)(*(int4 *)(iVar4 + 0x304) - *(int4 *)(iVar3 + 0x2fc));
  a2 = pcVar6;
  fVar1 = (float8)(int4)pcVar6;
  pcVar6 = (char *)((int4)(SQRT(fVar2 * fVar2 + fVar1 * fVar1) - fRam005b49c8) / 0x19);
  ppcVar5 = &a2;
  a2 = pcVar6;
  if (6 < (int4)pcVar6) {
    ppcVar5 = &a1;
  }
  pcVar6 = *ppcVar5;
  iVar3 = *this;
  this[0xf1c] = 0;
  this[0xf1b] = (int4)(pcVar6 + 1);
  this[0xf1d] = 0;
  a2 = (char *)((int4)(pcVar6 + 1) * 2);
  this[0xf1e] = 0;
  *(xunknown1 *)(this + 0xf1f) = 0;
  *(float8 *)(this + 0xef4) = (float8)(int4)a2 + fRam005b49d0;
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar3 + 0x2ec))))((int4)(this),(int4)(((int4)(true)&0xff)!=0));
  Petz5Filmstrip__Reset((int4 *)this[0xf09],false);
  Petz5Filmstrip__PushGroup_4351a0((int4 *)this[0xf09],(char *)((int4)this + 0x3c7d));
  PushEventToAllPetz(5,this,(int4 *)this[0xf12],(int4 *)0x0);
  return;
}
#undef fRam005b49c8
#undef fRam005aa3a8
#undef fRam005b49d0

/* 4a5890 */
void __thiscall Sprite_Toss__SetFlyingLoop(int4 *this, bool a1);
void __thiscall Sprite_Toss__SetFlyingLoop(int4 *this, bool a1)

{
  char cVar1;
  int4 iVar2;
  uint4 uVar3;
  uint4 uVar4;
  char *pcVar5;
  char *pcVar6;
  
  if (a1) {
    pcVar5 = (char *)A(0x645114);
  }
  else {
    iVar2 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    uVar3 = iVar2 >> 2 & 0x80000003;
    if ((int4)uVar3 < 0) {
      uVar3 = (uVar3 - 1 | 0xfffffffc) + 1;
    }
    pcVar5 = (char *)A(0x645114);
    if (uVar3 == 0) {
      pcVar5 = (char *)A(0x64510c);
    }
  }
  uVar3 = 0xffffffff;
  do {
    pcVar6 = pcVar5;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar6 = pcVar5 + 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar6;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3;
  pcVar5 = pcVar6 + -uVar3;
  pcVar6 = (char *)((int4)this + 0x3c7d);
  for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(xunknown4 *)pcVar6 = *(xunknown4 *)pcVar5;
    pcVar5 = pcVar5 + 4;
    pcVar6 = pcVar6 + 4;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *pcVar6 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    pcVar6 = pcVar6 + 1;
  }
  return;
}
