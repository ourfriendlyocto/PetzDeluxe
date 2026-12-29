#include "petz.h"

/* 4974b0 */
extern int4 __thiscall ToySprite__ctor(int4 *this, int4 x0);
int4 __thiscall Sprite_Crab__ctor(int4 *this, int4 x0);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall Sprite_Crab__ctor(int4 *this, int4 x0)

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
    piVar1 = this + 0xf20;
    this[0x4c] = A(0x5ae36c);
    this[0xd0d] = A(0x5ae364);
    this[0xf22] = (int4)piVar1;
    this[0xf21] = (int4)piVar1;
    *piVar1 = A(0x5a76d0);
    xStack_4 = 0;
  }
  ToySprite__ctor(this,0);
  *this = A(0x5ae078);
  this[0xd0c] = A(0x5ae044);
  this[0xd93] = A(0x5ae034);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5ae024);
  iVar2 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
  this[0xf1c] = 0;
  this[0xf1e] = 0;
  *(xunknown1 *)(this + 0xf1b) = 0;
  *(xunknown1 *)((int4)this + 0x3c6d) = 0;
  *(xunknown1 *)((int4)this + 0x3c6e) = 1;
  *(xunknown1 *)(this + 0xd99) = 1;
  this[0xf1d] = 0;
  this[0xf1f] = 0;
  this[0xf1a] = (int4)(CONCAT44(iVar2 >> 0x1f,iVar2 >> 2) % 2000) + 300;
  *unaff_FS_OFFSET = xStack_c;
  return (int4)this;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4975b0 */
extern void __thiscall Petz5Filmstrip__Reset(int4 *this, bool a1);
extern void __thiscall AlpoSprite__SetUsed(int4 *this, int4 *a1);
extern void __thiscall Petz5Filmstrip__PushGroup_4351a0(int4 *this, char *a1);
#define _iRam00669990 (*(xunknown8 *)A(0x669990))
#define xRam005a9578 (*(xunknown8 *)A(0x5a9578))
#define pcRam005a73a8 (*(code **)A(0x5a73a8))
void __thiscall Sprite_Crab__SetUsed(int4 *this, int4 *a1);
void __thiscall Sprite_Crab__SetUsed(int4 *this, int4 *a1)

{
  xunknown8 xVar1;
  code *pcVar2;
  int4 iVar3;
  uint4 uVar4;
  bool bVar5;
  
  pcVar2 = pcRam005a73a8;
  if ((char)this[0xf1b] == '\0') {
    AlpoSprite__SetUsed(this,a1);
    return;
  }
  iVar3 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
  this[0xf1c] = 0;
  *(xunknown1 *)(this + 0xf1b) = 0;
  *(xunknown1 *)((int4)this + 0x3c6d) = 1;
  *(xunknown1 *)((int4)this + 0x3c6e) = 1;
  this[0xf1d] = 0;
  this[0xf1a] = (int4)(CONCAT44(iVar3 >> 0x1f,iVar3 >> 2) % 2000) + 300;
  iVar3 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
  uVar4 = iVar3 >> 2 & 0x80000001;
  bVar5 = uVar4 == 0;
  if ((int4)uVar4 < 0) {
    bVar5 = (uVar4 - 1 | 0xfffffffe) == 0xffffffff;
  }
  if (bVar5) {
    xVar1 = B8(_iRam00669990);
  }
  else {
    xVar1 = B8(xRam005a9578);
  }
  *(xunknown8 *)(this + 0xf1e) = xVar1;
  Petz5Filmstrip__Reset((int4 *)this[0xf09],false);
  Petz5Filmstrip__PushGroup_4351a0((int4 *)this[0xf09],(char *)A(0x645b7c));
  return;
}
#undef _iRam00669990
#undef xRam005a9578
#undef pcRam005a73a8

/* 4976a0 */
extern void __thiscall AlpoSprite__dtor(int4 *this);
void __thiscall Sprite_Crab__dtor(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
void __thiscall Sprite_Crab__dtor(int4 *this)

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

/* 497730 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern bool __thiscall XSound__XSoundInit(int4 *this, char *a1);
extern bool __thiscall Petz5Filmstrip__LoadFilmstrip(int4 *this, char *a1);
extern int4 __thiscall Petz5Filmstrip__ctor(int4 *this, int4 *a1);
#define pcRam005a7324 (*(code **)A(0x5a7324))
void __thiscall Sprite_Crab__InitToyResources(int4 *this);
#define axStack_20c (*(xunknown1 (*) [256])(_stk+0))
#define acStack_10c (*(char (*) [256])(_stk+256))
#define xStack_c (*(xunknown4 *)(_stk+512))
#define xStack_8 (*(xunknown4 *)(_stk+516))
#define xStack_4 (*(xunknown4 *)(_stk+520))
void __thiscall Sprite_Crab__InitToyResources(int4 *this)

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

/* 497890 */
extern int4 __thiscall XSmartObject__ctor(int4 *this);
extern void __thiscall Petz5Filmstrip__Reset(int4 *this, bool a1);
extern void __thiscall Petz5Filmstrip__PushGroup_4351a0(int4 *this, char *a1);
extern void __cdecl PetzDelete(void *a1);
extern int4 __cdecl sub_463ff0(int4 a1);
extern void __thiscall AlpoSprite__RunUpdate(int4 *this);
extern int4 __cdecl sub_41b990(int4 a1, int4 a2, int4 a3, int4 a4);
extern void __thiscall XSmartObject__dtor(int4 *this);
extern int4 __cdecl Get_ShlGlobals(void);
#define fRam005a9578 (*(float8 *)A(0x5a9578))
#define fRam005a9570 (*(float8 *)A(0x5a9570))
#define fRam005ae380 (*(float8 *)A(0x5ae380))
#define fRam005ae378 (*(float8 *)A(0x5ae378))
#define fRam005ae388 (*(float8 *)A(0x5ae388))
#define pcRam005a73a8 (*(code **)A(0x5a73a8))
#define fRam00669990 (*(float8 *)A(0x669990))
#define fRam006699a0 (*(float8 *)A(0x6699a0))
#define fRam005abc50 (*(float8 *)A(0x5abc50))
#define piRam0066a820 (*(int4 **)A(0x66a820))
#define fRam005a9590 (*(float4 *)A(0x5a9590))
#define fRam005aa918 (*(float8 *)A(0x5aa918))
#define fRam005ae390 (*(float8 *)A(0x5ae390))
void __thiscall Sprite_Crab__RunUpdate(int4 *this);
#define iStack_50 (*(int4 *)(_stk+0))
#define xStack_4c (*(xunknown4 *)(_stk+4))
#define xStack_48 (*(xunknown8 *)(_stk+8))
#define iStack_40 (*(int4 *)(_stk+16))
#define iStack_3c (*(int4 *)(_stk+20))
#define xStack_34 (*(xunknown4 *)(_stk+28))
#define pvStack_30 (*(void **)(_stk+32))
#define iStack_2c (*(int4 *)(_stk+36))
#define xStack_28 (*(xunknown4 *)(_stk+40))
#define xStack_24 (*(xunknown4 *)(_stk+44))
#define iStack_20 (*(int4 *)(_stk+48))
#define xStack_1c (*(xunknown4 *)(_stk+52))
#define iStack_18 (*(int4 *)(_stk+56))
#define xStack_14 (*(xunknown4 *)(_stk+60))
#define xStack_10 (*(xunknown4 *)(_stk+64))
#define iStack_c (*(int4 *)(_stk+68))
void __thiscall Sprite_Crab__RunUpdate(int4 *this)

{
  char _stk[80] __attribute__((aligned(4)));

  float8 fVar1;
  uint8 uVar2;
  int4 iVar3;
  int4 *piVar4;
  int4 *piVar5;
  uint4 uVar6;
  char *a1;
  int4 iVar7;
  xunknown4 *pxVar8;
  int4 iVar9;
  code *pcVar10;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  bool bVar11;
  float10 fVar12;
















  
  iStack_c = 0xffffffff;
  xStack_10 = 0;
  xStack_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_14;
  pvStack_30 = (void *)0x0;
  iStack_2c = 0;
  xStack_28 = 0;
  pvStack_30 = (void *)sub_463ff0(0);
  iStack_c = 0;
  AlpoSprite__RunUpdate(this);
  if ((char)this[0x20f] == '\0') {
    piVar5 = this + -0xd0c;
    iVar9 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(this[-0xd0c] + 0x21c))))((int4)(piVar5));
    pcVar10 = pcRam005a73a8;
    if (iVar9 == 0) {
      if (this[0x20e] == 0) {
        iVar9 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
        this[0x210] = 0;
        *(xunknown1 *)(this + 0x20f) = 1;
        *(xunknown1 *)((int4)this + 0x83d) = 1;
        *(xunknown1 *)((int4)this + 0x83e) = 1;
        this[0x211] = 0;
        this[0x20e] = (int4)(CONCAT44(iVar9 >> 0x1f,iVar9 >> 2) % 200) + 1000;
        iVar9 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
        uVar6 = iVar9 >> 2 & 0x80000001;
        bVar11 = uVar6 == 0;
        if ((int4)uVar6 < 0) {
          bVar11 = (uVar6 - 1 | 0xfffffffe) == 0xffffffff;
        }
        if (bVar11) {
          fVar1 = fRam00669990;
        }
        else {
          fVar1 = fRam005a9578;
        }
        *(float8 *)(this + 0x212) = fVar1;
        Petz5Filmstrip__PushGroup_4351a0((int4 *)this[0x1fd],(char *)A(0x645b84));
        iVar9 = *piVar5;
        bVar11 = false;
      }
      else {
        iVar9 = this[0x20e] + -1;
        iStack_50 = 0;
        (*(uint4*)((char*)&xStack_48+0)) = iVar9;
        xStack_48 = B8(F8(CONCAT44((*(uint4*)((char*)&xStack_48+4)),iVar9)));
        piVar4 = (int4 *)&xStack_48;
        if (iVar9 < 1) {
          piVar4 = &iStack_50;
        }
        this[0x20e] = *piVar4;
        if ((*(char *)((int4)this + 0x83d) == '\0') ||
           (*(int4 *)(*(int4 *)(this[0x1fd] + 0x114) + 0x98) <
            *(int4 *)(*(int4 *)(this[0x1fd] + 0x114) + 0x90))) goto code_r0x004980be;
        *(xunknown1 *)((int4)this + 0x83d) = 0;
        iVar9 = *piVar5;
        bVar11 = true;
      }
      ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar9 + 0x218))))((int4)(piVar5),(int4)(((int4)(bVar11)&0xff)!=0))&0xff)!=0);
    }
    else {
      iVar9 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
      this[0x20e] = (int4)(CONCAT44(iVar9 >> 0x1f,iVar9 >> 2) % 2000) + 300;
    }
  }
  else {
    XSmartObject__ctor(&iStack_40);
    iStack_40 = A(0x5a79b8);
    xStack_34 = 0;
    (*(uint1*)((char*)&iStack_c+0)) = 1;
    (*(uint1*)((char*)&iStack_c+0)) = 1;
    sub_41b990((int4)piRam0066a820,(int4)&pvStack_30,(int4)&iStack_40,0);
    (*(uint1*)((char*)&iStack_c+0)) = 0;
    iStack_c = (uint4)(((uint4)iStack_c>>8)&0xffffff) << 8;
    XSmartObject__dtor(&iStack_40);
    iVar9 = 0;
    if (0 < iStack_2c) {
      do {
        piVar5 = *(int4 **)((int4)pvStack_30 + iVar9 * 4);
        iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar5 + 0x10))))((int4)(piVar5));
        if ((char)iVar3 != '\0') {
          pxVar8 = (xunknown4 *)((int4)pvStack_30 + iVar9 * 4);
          piVar4 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(this[-0xd0c] + 0x28))))((int4)(this + -0xd0c));
          piVar5 = (int4 *)*pxVar8;
          piVar5 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar5 + 0x28))))((int4)(piVar5));
          pcVar10 = pcRam005a73a8;
          if ((((*piVar5 < piVar4[2]) && (piVar5[1] < piVar4[3])) && (*piVar4 < piVar5[2])) &&
             (piVar4[1] < piVar5[3])) {
            iVar9 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
            this[0x210] = 0;
            *(xunknown1 *)(this + 0x20f) = 0;
            *(xunknown1 *)((int4)this + 0x83d) = 1;
            *(xunknown1 *)((int4)this + 0x83e) = 1;
            this[0x211] = 0;
            this[0x20e] = (int4)(CONCAT44(iVar9 >> 0x1f,iVar9 >> 2) % 2000) + 300;
            iVar9 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
            uVar6 = iVar9 >> 2 & 0x80000001;
            bVar11 = uVar6 == 0;
            if ((int4)uVar6 < 0) {
              bVar11 = (uVar6 - 1 | 0xfffffffe) == 0xffffffff;
            }
            if (bVar11) {
              fVar1 = fRam00669990;
            }
            else {
              fVar1 = fRam005a9578;
            }
            *(float8 *)(this + 0x212) = fVar1;
            Petz5Filmstrip__Reset((int4 *)this[0x1fd],false);
            Petz5Filmstrip__PushGroup_4351a0((int4 *)this[0x1fd],(char *)A(0x645b7c));
            goto code_r0x00497b09;
          }
        }
        iVar9 = iVar9 + 1;
      } while (iVar9 < iStack_2c);
    }
    iVar9 = Get_ShlGlobals();
    piVar5 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(this[-0xd0c] + 0x28))))((int4)(this + -0xd0c));
    pcVar10 = pcRam005a73a8;
    if (((*(int4 *)(iVar9 + 0x2f8) < *piVar5) || (piVar5[2] <= *(int4 *)(iVar9 + 0x2f8))) ||
       ((*(int4 *)(iVar9 + 0x2fc) < piVar5[1] || (piVar5[3] <= *(int4 *)(iVar9 + 0x2fc))))) {
code_r0x00497b09:
      uVar2 = B8(B8(xStack_48));
      piVar5 = this + -0xd0c;
      if (this[0x20e] != 0) {
        iVar9 = this[0x20e] + -1;
        (*(uint4*)((char*)&xStack_48+0)) = 0;
        xStack_48 = B8(F8(uVar2 & 0xffffffff00000000));
        iStack_50 = iVar9;
        piVar4 = &iStack_50;
        if (iVar9 < 1) {
          piVar4 = (int4 *)&xStack_48;
        }
        this[0x20e] = *piVar4;
        if (*(char *)((int4)this + 0x83d) != '\0') {
          if (*(int4 *)(*(int4 *)(this[0x1fd] + 0x114) + 0x90) <=
              *(int4 *)(*(int4 *)(this[0x1fd] + 0x114) + 0x98)) {
            *(xunknown1 *)((int4)this + 0x83d) = 0;
          }
          if (*(char *)((int4)this + 0x83d) != '\0') goto code_r0x004980be;
        }
        if (*(char *)((int4)this + 0x83e) == '\0') {
          iStack_50 = 0;
          xStack_4c = 0x40180000;
          iStack_40 = 0;
          iStack_3c = 0x3fe00000;
          iVar9 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
          iVar9 = (int4)(CONCAT44(iVar9 >> 0x1f,iVar9 >> 2) % 5) + -2;
          (*(uint4*)((char*)&xStack_48+0)) = iVar9;
          xStack_48 = B8(F8(CONCAT44((*(uint4*)((char*)&xStack_48+4)),iVar9)));
          fVar1 = (float8)iVar9 * fRam005aa918 + *(float8 *)(this + 0x210);
          xStack_48 = B8(fVar1);
          if (fRam005a9570 <= fVar1) {
            piVar4 = &iStack_50;
            if (fVar1 <= fRam005ae380) {
              piVar4 = (int4 *)&xStack_48;
            }
          }
          else {
            piVar4 = &iStack_40;
          }
          iVar9 = piVar4[1];
          this[0x210] = *piVar4;
          this[0x211] = iVar9;
          iVar9 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
          iVar9 = (int4)(CONCAT44(iVar9 >> 0x1f,iVar9 >> 2) % 3) + -1;
          (*(uint4*)((char*)&xStack_48+0)) = iVar9;
          xStack_48 = B8(F8(CONCAT44((*(uint4*)((char*)&xStack_48+4)),iVar9)));
          uVar2 = B8(B8(xStack_48));
          *(float8 *)(this + 0x212) = (float8)iVar9 * fRam005aa918 + *(float8 *)(this + 0x212);
          iVar9 = ((int4 *)this[0x1fd])[0x45];
          xStack_48 = B8(F8(uVar2));
          if (*(int4 *)(iVar9 + 0x90) <= *(int4 *)(iVar9 + 0x98)) {
            if (fRam005ae378 <= *(float8 *)(this + 0x210)) {
              a1 = (char *)A(0x645b94);
              if (fRam005abc50 <= *(float8 *)(this + 0x210)) {
                a1 = (char *)A(0x645b8c);
              }
            }
            else {
              a1 = (char *)A(0x645b9c);
            }
            Petz5Filmstrip__PushGroup_4351a0((int4 *)this[0x1fd],a1);
          }
          bVar11 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar5 + 0x2b8))))((int4)(piVar5),(int4)(2))&0xff)!=0);
          if (bVar11) {
            *(xunknown1 *)((int4)this + 0x83e) = 1;
          }
        }
        else {
          fVar1 = *(float8 *)(this + 0x210) - fRam005ae390;
          iStack_40 = 0;
          iStack_3c = 0x40100000;
          iStack_50 = 0;
          xStack_4c = 0;
          xStack_48 = B8(fVar1);
          if (fRam005a9578 <= fVar1) {
            piVar4 = &iStack_40;
            if (fVar1 <= fRam005ae388) {
              piVar4 = (int4 *)&xStack_48;
            }
          }
          else {
            piVar4 = &iStack_50;
          }
          iVar9 = piVar4[1];
          this[0x210] = *piVar4;
          this[0x211] = iVar9;
          iVar9 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
          iVar9 = (int4)(CONCAT44(iVar9 >> 0x1f,iVar9 >> 2) % 5) + -2;
          (*(uint4*)((char*)&xStack_48+0)) = iVar9;
          xStack_48 = B8(F8(CONCAT44((*(uint4*)((char*)&xStack_48+4)),iVar9)));
          uVar2 = B8(B8(xStack_48));
          *(float8 *)(this + 0x212) = (float8)iVar9 * fRam005aa918 + *(float8 *)(this + 0x212);
          xStack_48 = B8(F8(uVar2));
          if ((*(int4 *)(*(int4 *)(this[0x1fd] + 0x114) + 0x90) <=
               *(int4 *)(*(int4 *)(this[0x1fd] + 0x114) + 0x98)) &&
             (bVar11 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar5 + 0x2b8))))((int4)(piVar5),(int4)(5))&0xff)!=0), bVar11)) {
            Petz5Filmstrip__PushGroup_4351a0((int4 *)this[0x1fd],(char *)A(0x645b9c));
          }
          bVar11 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar5 + 0x2b8))))((int4)(piVar5),(int4)(5))&0xff)!=0);
          if (bVar11) {
            *(xunknown1 *)((int4)this + 0x83e) = 0;
          }
        }
        iVar9 = Get_ShlGlobals();
        piVar4 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar5 + 0x28))))((int4)(piVar5));
        if ((((*(int4 *)(iVar9 + 0x2b4) <= *piVar4) || (*(int4 *)(iVar9 + 0x2b8) <= piVar4[1])) ||
            (piVar4[2] <= *(int4 *)(iVar9 + 0x2ac))) || (piVar4[3] <= *(int4 *)(iVar9 + 0x2b0))) {
          iVar7 = Get_ShlGlobals();
          iVar9 = *(int4 *)(iVar7 + 0x2b8);
          iVar3 = *(int4 *)(iVar7 + 0x2b0);
          iVar7 = (*(int4 *)(iVar7 + 0x2b4) + *(int4 *)(iVar7 + 0x2ac)) / 2;
          piVar4 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar5 + 0x34))))((int4)(piVar5),(int4)((int4)&iStack_40));
          iVar9 = (iVar9 + iVar3) / 2 - piVar4[1];
          (*(uint4*)((char*)&xStack_48+0)) = iVar9;
          if ((iVar9 == 0) && (iVar7 == *piVar4)) {
            fVar12 = (float10)fRam005a9590;
            iVar7 = 0;
          }
          else {
            iVar3 = *piVar4;
            iVar7 = iVar7 - iVar3;
            (*(uint4*)((char*)&xStack_48+0)) = iVar7;
            fVar12 = F8(fpatan((float10)iVar9,(float10)iVar7));
          }
          xStack_48 = B8(F8(CONCAT44((*(uint4*)((char*)&xStack_48+4)),iVar7)));
          *(float8 *)(this + 0x212) = (float8)fVar12;
        }
        if (fRam00669990 < *(float8 *)(this + 0x212)) {
          do {
            fVar1 = *(float8 *)(this + 0x212) - fRam006699a0;
            *(float8 *)(this + 0x212) = fVar1;
          } while (fRam00669990 < fVar1);
        }
        if (*(float8 *)(this + 0x212) < -fRam00669990) {
          do {
            fVar1 = fRam006699a0 + *(float8 *)(this + 0x212);
            *(float8 *)(this + 0x212) = fVar1;
          } while (fVar1 < -fRam00669990);
        }
        ((int4(__attribute__((thiscall))*)(int4,float8,float8))((int4)(*(code **)(*piVar5 + 0x2c8))))((int4)(piVar5),(float8)(*(float8 *)(this + 0x210)),(float8)(*(float8 *)(this + 0x212)));
        piVar4 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar5 + 0x28))))((int4)(piVar5));
        iStack_40 = (piVar4[2] + *piVar4) / 2;
        iStack_3c = (piVar4[3] + piVar4[1]) / 2;
        iVar9 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piRam0066a820 + 0xbc))))((int4)(piRam0066a820),(int4)((int4)&iStack_40));
        iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar5 + 0x28))))((int4)(piVar5));
        iVar9 = iVar9 - *(int4 *)(iVar3 + 4);
        if (0 < iVar9) {
          pxVar8 = (xunknown4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar5 + 0x28))))((int4)(piVar5));
          xStack_24 = *pxVar8;
          xStack_1c = pxVar8[2];
          iVar3 = pxVar8[1];
          iStack_20 = iVar3;
          iStack_20 = iVar3 + iVar9;
          iStack_18 = pxVar8[3] + iVar9;
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar5 + 0x2c))))((int4)(piVar5),(int4)((int4)&xStack_24));
        }
        goto code_r0x004980be;
      }
      iVar9 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
      this[0x210] = 0;
      *(xunknown1 *)(this + 0x20f) = 0;
      *(xunknown1 *)((int4)this + 0x83d) = 1;
      *(xunknown1 *)((int4)this + 0x83e) = 1;
      this[0x211] = 0;
      this[0x20e] = (int4)(CONCAT44(iVar9 >> 0x1f,iVar9 >> 2) % 2000) + 300;
      iVar9 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    }
    else {
      iVar9 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
      this[0x210] = 0;
      *(xunknown1 *)(this + 0x20f) = 0;
      *(xunknown1 *)((int4)this + 0x83d) = 1;
      *(xunknown1 *)((int4)this + 0x83e) = 1;
      this[0x211] = 0;
      this[0x20e] = (int4)(CONCAT44(iVar9 >> 0x1f,iVar9 >> 2) % 2000) + 300;
      iVar9 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    }
    uVar6 = iVar9 >> 2 & 0x80000001;
    bVar11 = uVar6 == 0;
    if ((int4)uVar6 < 0) {
      bVar11 = (uVar6 - 1 | 0xfffffffe) == 0xffffffff;
    }
    if (bVar11) {
      fVar1 = fRam00669990;
    }
    else {
      fVar1 = fRam005a9578;
    }
    *(float8 *)(this + 0x212) = fVar1;
    Petz5Filmstrip__Reset((int4 *)this[0x1fd],false);
    Petz5Filmstrip__PushGroup_4351a0((int4 *)this[0x1fd],(char *)A(0x645b7c));
  }
code_r0x004980be:
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(this[-0xd0c] + 0x1f8))))((int4)(this + -0xd0c));
  iStack_c = 0xffffffff;
  if (pvStack_30 != (void *)0x0) {
    PetzDelete(pvStack_30);
  }
  *unaff_FS_OFFSET = xStack_14;
  return;
}
#undef fRam005a9578
#undef fRam005a9570
#undef fRam005ae380
#undef fRam005ae378
#undef fRam005ae388
#undef pcRam005a73a8
#undef fRam00669990
#undef fRam006699a0
#undef fRam005abc50
#undef piRam0066a820
#undef fRam005a9590
#undef fRam005aa918
#undef fRam005ae390
#undef iStack_50
#undef xStack_4c
#undef xStack_48
#undef iStack_40
#undef iStack_3c
#undef xStack_34
#undef pvStack_30
#undef iStack_2c
#undef xStack_28
#undef xStack_24
#undef iStack_20
#undef xStack_1c
#undef iStack_18
#undef xStack_14
#undef xStack_10
#undef iStack_c

/* 498100 */
extern void __thiscall Petz5Filmstrip__PushGroup_4351a0(int4 *this, char *a1);
#define fRam005a9578 (*(xunknown8 *)A(0x5a9578))
#define pcRam005a73a8 (*(code **)A(0x5a73a8))
#define fRam00669990 (*(xunknown8 *)A(0x669990))
void __thiscall Sprite_Crab__Open(int4 *this);
void __thiscall Sprite_Crab__Open(int4 *this)

{
  xunknown8 xVar1;
  code *pcVar2;
  int4 iVar3;
  uint4 uVar4;
  bool bVar5;
  
  pcVar2 = pcRam005a73a8;
  iVar3 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
  this[0xf1c] = 0;
  this[0xf1d] = 0;
  *(xunknown1 *)(this + 0xf1b) = 1;
  *(xunknown1 *)((int4)this + 0x3c6d) = 1;
  *(xunknown1 *)((int4)this + 0x3c6e) = 1;
  this[0xf1a] = (int4)(CONCAT44(iVar3 >> 0x1f,iVar3 >> 2) % 200) + 1000;
  iVar3 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
  uVar4 = iVar3 >> 2 & 0x80000001;
  bVar5 = uVar4 == 0;
  if ((int4)uVar4 < 0) {
    bVar5 = (uVar4 - 1 | 0xfffffffe) == 0xffffffff;
  }
  if (bVar5) {
    xVar1 = B8(fRam00669990);
  }
  else {
    xVar1 = B8(fRam005a9578);
  }
  *(xunknown8 *)(this + 0xf1e) = xVar1;
  Petz5Filmstrip__PushGroup_4351a0((int4 *)this[0xf09],(char *)A(0x645b84));
  ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x218))))((int4)(this),(int4)(((int4)(false)&0xff)!=0))&0xff)!=0);
  return;
}
#undef fRam005a9578
#undef pcRam005a73a8
#undef fRam00669990

/* 4981a0 */
extern void __thiscall Petz5Filmstrip__Reset(int4 *this, bool a1);
extern void __thiscall Petz5Filmstrip__PushGroup_4351a0(int4 *this, char *a1);
#define fRam005a9578 (*(xunknown8 *)A(0x5a9578))
#define pcRam005a73a8 (*(code **)A(0x5a73a8))
#define fRam00669990 (*(xunknown8 *)A(0x669990))
void __thiscall Sprite_Crab__Hide(int4 *this);
void __thiscall Sprite_Crab__Hide(int4 *this)

{
  xunknown8 xVar1;
  code *pcVar2;
  int4 iVar3;
  uint4 uVar4;
  bool bVar5;
  
  pcVar2 = pcRam005a73a8;
  iVar3 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
  this[0xf1c] = 0;
  *(xunknown1 *)(this + 0xf1b) = 0;
  *(xunknown1 *)((int4)this + 0x3c6d) = 1;
  *(xunknown1 *)((int4)this + 0x3c6e) = 1;
  this[0xf1d] = 0;
  this[0xf1a] = (int4)(CONCAT44(iVar3 >> 0x1f,iVar3 >> 2) % 2000) + 300;
  iVar3 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
  uVar4 = iVar3 >> 2 & 0x80000001;
  bVar5 = uVar4 == 0;
  if ((int4)uVar4 < 0) {
    bVar5 = (uVar4 - 1 | 0xfffffffe) == 0xffffffff;
  }
  if (bVar5) {
    xVar1 = B8(fRam00669990);
  }
  else {
    xVar1 = B8(fRam005a9578);
  }
  *(xunknown8 *)(this + 0xf1e) = xVar1;
  Petz5Filmstrip__Reset((int4 *)this[0xf09],false);
  Petz5Filmstrip__PushGroup_4351a0((int4 *)this[0xf09],(char *)A(0x645b7c));
  return;
}
#undef fRam005a9578
#undef pcRam005a73a8
#undef fRam00669990
