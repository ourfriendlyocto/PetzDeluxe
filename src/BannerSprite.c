#include "petz.h"

/* 4b3d10 */
extern int4 __thiscall AlpoSprite__ctor(int4 *this, int4 x0);
int4 __thiscall BannerSprite__ctor(int4 *this, int4 x0);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall BannerSprite__ctor(int4 *this, int4 x0)

{
  char _stk[12] __attribute__((aligned(4)));

  char cVar1;
  uint4 uVar2;
  uint4 uVar3;
  int4 iVar4;
  int4 *piVar5;
  char *pcVar6;
  char *pcVar7;
  int4 *piVar8;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  if (x0 != 0) {
    piVar5 = this + 0xfae;
    this[0x4c] = A(0x5b6384);
    this[0xd0d] = A(0x5b637c);
    this[0xfb0] = (int4)piVar5;
    this[0xfaf] = (int4)piVar5;
    *piVar5 = A(0x5a76d0);
    xStack_4 = 0;
  }
  AlpoSprite__ctor(this,0);
  *this = A(0x5b60a0);
  this[0xd0c] = A(0x5b606c);
  this[0xd93] = A(0x5b605c);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5b604c);
  uVar2 = 0xffffffff;
  *(xunknown1 *)((int4)this + 0x3665) = 0;
  *(xunknown1 *)((int4)this + 0x3667) = 0;
  *(xunknown1 *)(this + 0xd9a) = 0;
  *(xunknown1 *)((int4)this + 0x3669) = 0;
  *(xunknown1 *)((int4)this + 0x366a) = 0;
  this[0xfa9] = 0;
  this[0xfaa] = 0;
  this[0xfab] = 0;
  pcVar6 = (char *)A(0x658824);
  do {
    pcVar7 = pcVar6;
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    pcVar7 = pcVar6 + 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar7;
  } while (cVar1 != '\0');
  uVar2 = ~uVar2;
  piVar5 = (int4 *)(pcVar7 + -uVar2);
  piVar8 = this + 0xf18;
  for (uVar3 = uVar2 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
    *piVar8 = *piVar5;
    piVar5 = piVar5 + 1;
    piVar8 = piVar8 + 1;
  }
  for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
    *(char *)piVar8 = (char)*piVar5;
    piVar5 = (int4 *)((int4)piVar5 + 1);
    piVar8 = (int4 *)((int4)piVar8 + 1);
  }
  uVar2 = 0xffffffff;
  pcVar6 = (char *)A(0x658824);
  do {
    pcVar7 = pcVar6;
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    pcVar7 = pcVar6 + 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar7;
  } while (cVar1 != '\0');
  uVar2 = ~uVar2;
  piVar5 = (int4 *)(pcVar7 + -uVar2);
  piVar8 = this + 0xf59;
  for (uVar3 = uVar2 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
    *piVar8 = *piVar5;
    piVar5 = piVar5 + 1;
    piVar8 = piVar8 + 1;
  }
  for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
    *(char *)piVar8 = (char)*piVar5;
    piVar5 = (int4 *)((int4)piVar5 + 1);
    piVar8 = (int4 *)((int4)piVar8 + 1);
  }
  this[0xf9a] = -1;
  this[0xf9b] = -1;
  this[0xf9c] = -1;
  this[0xf9d] = -1;
  this[0xf9e] = -1;
  this[3999] = -1;
  this[4000] = -1;
  this[0xfa1] = -1;
  this[0xfa2] = -1;
  this[0xfa3] = -1;
  this[0xfa4] = -1;
  this[0xfa5] = 0;
  this[0xfa6] = 0;
  this[0xfa7] = 0;
  piVar5 = this + 0xf18;
  piVar8 = (int4 *)A(0x647d28);
  for (iVar4 = 0x90; iVar4 != 0; iVar4 = iVar4 + -1) {
    *piVar8 = *piVar5;
    piVar5 = piVar5 + 1;
    piVar8 = piVar8 + 1;
  }
  this[0xfac] = 0x18;
  *unaff_FS_OFFSET = xStack_c;
  return (int4)this;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4b3ec0 */
int2 __thiscall BannerSprite__GetClassID(int4 *this);
int2 __thiscall BannerSprite__GetClassID(int4 *this)

{
  return 0x65;
}

/* 4b3f10 */
extern int4 __thiscall LoadInfo__ctor(int4 *this, int2 a1, char *a2);
extern int4 __thiscall Oberon__AddAlpo(int4 *this, int4 *a1);
void __thiscall BannerSprite__InitBannerSprite(int4 *this, int2 a1);
#define aiStack_430 (*(int4 (*) [268])(_stk+0))
void __thiscall BannerSprite__InitBannerSprite(int4 *this, int2 a1)

{
  char _stk[1072] __attribute__((aligned(4)));

  int4 iVar1;
  int4 *piVar2;
  int4 iVar3;

  
  iVar3 = 4;
  iVar1 = *this;
  piVar2 = (int4 *)LoadInfo__ctor(aiStack_430,a1,(char *)A(0x648124));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar1 + 500))))((int4)(this),(int4)(piVar2),(int4)(iVar3));
  piVar2 = this + 0xd93;
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(this[0xd93] + 8))))((int4)(piVar2),(int4)(A(0x648100)),(int4)(A(0x66a1f8)));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar2 + 8))))((int4)(piVar2),(int4)(A(0x6480dc)),(int4)((int4)(this + 0xd94)));
  Oberon__AddAlpo((int4 *)A(0x66a810),this);
  return;
}
#undef aiStack_430

/* 4b3f80 */
extern int4 __thiscall XMemory__ctor(int4 *this, int4 *a1);
extern int4 __thiscall XMemory__XLoadFromFile(int4 *this, char *a1, char *a2, uint4 a3, bool a4);
extern void __thiscall XMemory__XUnlock(int4 *this);
extern void __thiscall XMemory__dtor(int4 *this);
extern int4 __thiscall XMemory__XLock(int4 *this, bool a1, bool a2);
extern void __cdecl BannerSprite__AddBannerDataToBArray(char *a1, int4 *a2);
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
#define xRam00662140 (*(xunknown2 *)A(0x662140))
bool __cdecl BannerSprite__LoadGlobalBCycles(int4 *a1, char *a2, int4 *a3);
#define iStack_130 (*(int4 *)(_stk+0))
#define pcStack_12c (*(char **)(_stk+4))
#define xStack_110 (*(xunknown2 *)(_stk+32))
#define axStack_10e (*(xunknown4 (*) [64])(_stk+34))
#define xStack_c (*(xunknown4 *)(_stk+292))
#define xStack_8 (*(xunknown4 *)(_stk+296))
#define xStack_4 (*(xunknown4 *)(_stk+300))
bool __cdecl BannerSprite__LoadGlobalBCycles(int4 *a1, char *a2, int4 *a3)

{
  int4 _rECX;__asm__ volatile("":"=c"(_rECX));
  char _stk[304] __attribute__((aligned(4)));

  int4 *in_ECX=(void*)_rECX;
  int4 iVar1;
  xunknown4 *pxVar2;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;







  
  xStack_c = *unaff_FS_OFFSET;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  if ((a2 == (char *)0x0) || (*a2 == '\0')) {
    AffinityDescriptor__dtor(in_ECX);
    *unaff_FS_OFFSET = xStack_c;
    return false;
  }
  xStack_110 = xRam00662140;
  pxVar2 = axStack_10e;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *pxVar2 = 0;
    pxVar2 = pxVar2 + 1;
  }
  *(xunknown2 *)pxVar2 = 0;
  iVar1 = a1[0xc4];
  if (iVar1 == 0) {
    iVar1 = A(0x648170);
  }
  else if (iVar1 == 1) {
    iVar1 = A(0x648194);
  }
  else {
    if (iVar1 != 2) goto code_r0x004b4019;
    a2 = a2 + 7;
    iVar1 = A(0x6481b8);
  }
  ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)&xStack_110),(int4)(iVar1),(int4)((int4)a2),(int4)((int4)a2));
code_r0x004b4019:
  XMemory__ctor(&iStack_130,a3);
  xStack_4 = 0;
  iVar1 = XMemory__XLoadFromFile(&iStack_130,(char *)&xStack_110,(char *)A(0x63b9d0),4,false);
  if (iVar1 == 0) {
    XMemory__XLock(&iStack_130,false,false);
    BannerSprite__AddBannerDataToBArray(pcStack_12c,(int4 *)A(0x66a1f8));
    XMemory__XUnlock(&iStack_130);
  }
  xStack_4 = 0xffffffff;
  XMemory__dtor(&iStack_130);
  *unaff_FS_OFFSET = xStack_c;
  return iVar1 == 0;
}
#undef xRam00662140
#undef iStack_130
#undef pcStack_12c
#undef xStack_110
#undef axStack_10e
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4b40d0 */
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __cdecl sub_406510(int4 a1);
extern int4 __cdecl sub_463ff0(int4 a1);
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
void __cdecl BannerSprite__AddBannerDataToBArray(char *a1, int4 *a2);
#define iStack_a54 (*(int4 *)(_stk+0))
#define pxStack_a50 (*(xunknown4 **)(_stk+4))
#define iStack_a4c (*(int4 *)(_stk+8))
#define iStack_a48 (*(int4 *)(_stk+12))
#define iStack_a44 (*(int4 *)(_stk+16))
#define acStack_a40 (*(char (*) [260])(_stk+20))
#define axStack_93c (*(xunknown1 (*) [260])(_stk+280))
#define axStack_838 (*(xunknown1 (*) [4])(_stk+540))
#define axStack_834 (*(xunknown1 (*) [4])(_stk+544))
#define axStack_830 (*(xunknown1 (*) [4])(_stk+548))
#define axStack_82c (*(xunknown1 (*) [4])(_stk+552))
#define axStack_828 (*(xunknown1 (*) [4])(_stk+556))
#define axStack_824 (*(xunknown1 (*) [4])(_stk+560))
#define axStack_820 (*(xunknown1 (*) [4])(_stk+564))
#define axStack_81c (*(xunknown1 (*) [4])(_stk+568))
#define axStack_818 (*(xunknown1 (*) [4])(_stk+572))
#define axStack_814 (*(xunknown1 (*) [4])(_stk+576))
#define axStack_810 (*(xunknown1 (*) [4])(_stk+580))
#define axStack_80c (*(xunknown1 (*) [4])(_stk+584))
#define axStack_808 (*(xunknown1 (*) [4])(_stk+588))
#define axStack_804 (*(xunknown1 (*) [4])(_stk+592))
#define acStack_800 (*(char (*) [2048])(_stk+596))
void __cdecl BannerSprite__AddBannerDataToBArray(char *a1, int4 *a2)

{
  char _stk[2644] __attribute__((aligned(4)));

  char cVar1;
  int4 iVar2;
  int4 *piVar3;
  xunknown4 *pxVar4;
  int4 *this;
  uint4 uVar5;
  int4 iVar6;
  xunknown4 *pxVar7;
  int4 iVar8;
  xunknown4 *pxVar9;
  char *pcVar10;
  xunknown4 *pxVar11;
  int4 iVar12;






















  
  cVar1 = *a1;
  iVar6 = 0;
  iVar2 = 0;
  do {
    if (cVar1 == '\0') {
      return;
    }
    cVar1 = a1[iVar6];
    while ((cVar1 == '\n' || (cVar1 == '\r'))) {
      cVar1 = a1[iVar6 + 1];
      iVar6 = iVar6 + 1;
      if (cVar1 == '\0') {
        return;
      }
    }
    acStack_800[iVar2] = a1[iVar6];
    cVar1 = a1[iVar6 + 1];
    iVar8 = iVar2 + 1;
    iVar6 = iVar6 + 1;
    iStack_a4c = iVar6;
    if ((cVar1 == '\n') || (cVar1 == '\r')) {
      acStack_800[iVar2 + 1] = '\0';
      ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4,int4,int4,int4,int4,int4,int4,int4,int4,int4,int4,int4,int4,int4,int4))(*(int4*)A(0x5a739c)))((int4)((int4)acStack_800),(int4)(A(0x648210)),(int4)((int4)acStack_a40),(int4)((int4)axStack_93c),(int4)((int4)axStack_838),(int4)((int4)axStack_834),(int4)((int4)axStack_830),(int4)((int4)axStack_82c),(int4)((int4)axStack_828),(int4)((int4)axStack_824),(int4)((int4)axStack_820),(int4)((int4)axStack_81c),(int4)((int4)axStack_818),(int4)((int4)axStack_814),(int4)((int4)axStack_810),(int4)((int4)axStack_80c),(int4)((int4)axStack_808),(int4)((int4)axStack_804));
      iVar2 = ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a73c8)))((int4)((int4)acStack_a40));
      pcVar10 = acStack_a40;
      iVar12 = 0x800;
      iVar8 = Get_ShlGlobals();
      ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7524)))((int4)(*(int4 *)(iVar8 + 0x518)),(int4)(iVar2),(int4)((int4)pcVar10),(int4)(iVar12));
      if (acStack_a40[0] == '\0') {
        AffinityDescriptor__dtor(this);
      }
      iVar2 = a2[1] + 1;
      if (a2[2] < iVar2) {
        iVar6 = a2[2] * 2;
        iStack_a48 = iVar6;
        iStack_a54 = iVar2;
        iStack_a44 = 1;
        piVar3 = &iStack_a44;
        if (0 < iVar6) {
          piVar3 = &iStack_a48;
        }
        if (*piVar3 < iVar2) {
          piVar3 = &iStack_a54;
        }
        iVar6 = *piVar3;
        pxStack_a50 = (xunknown4 *)*a2;
        a2[2] = iVar6;
        pxVar4 = (xunknown4 *)sub_463ff0(iVar6 * 0x240);
        *a2 = (int4)pxVar4;
        for (uVar5 = (uint4)(a2[1] * 0x240) >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
          *pxVar4 = 0;
          pxVar4 = pxVar4 + 1;
        }
        for (iVar6 = 0; iVar6 != 0; iVar6 = iVar6 + -1) {
          *(xunknown1 *)pxVar4 = 0;
          pxVar4 = (xunknown4 *)((int4)pxVar4 + 1);
        }
        iVar6 = a2[1];
        if (0 < iVar6) {
          pxVar4 = (xunknown4 *)*a2;
          pxVar7 = pxStack_a50;
          do {
            iVar6 = iVar6 + -1;
            pxVar9 = pxVar7;
            pxVar11 = pxVar4;
            for (iVar2 = 0x90; iVar2 != 0; iVar2 = iVar2 + -1) {
              *pxVar11 = *pxVar9;
              pxVar9 = pxVar9 + 1;
              pxVar11 = pxVar11 + 1;
            }
            pxVar4 = pxVar4 + 0x90;
            pxVar7 = pxVar7 + 0x90;
          } while (iVar6 != 0);
        }
        iStack_a54 = a2[1];
        sub_406510((int4)&pxStack_a50);
        iVar6 = iStack_a4c;
      }
      iVar2 = a2[1];
      a2[1] = iVar2 + 1;
      pxVar4 = (xunknown4 *)((iVar2 + 1) * 0x240 + -0x240 + *a2);
      pxVar7 = pxVar4;
      for (iVar2 = 0x90; iVar2 != 0; iVar2 = iVar2 + -1) {
        *pxVar7 = 0;
        pxVar7 = pxVar7 + 1;
      }
      pcVar10 = acStack_a40;
      for (iVar2 = 0x90; iVar2 != 0; iVar2 = iVar2 + -1) {
        *pxVar4 = *(xunknown4 *)pcVar10;
        pcVar10 = pcVar10 + 4;
        pxVar4 = pxVar4 + 1;
      }
      iVar8 = 0;
    }
    cVar1 = a1[iVar6];
    iVar2 = iVar8;
  } while( true );
}
#undef iStack_a54
#undef pxStack_a50
#undef iStack_a4c
#undef iStack_a48
#undef iStack_a44
#undef acStack_a40
#undef axStack_93c
#undef axStack_838
#undef axStack_834
#undef axStack_830
#undef axStack_82c
#undef axStack_828
#undef axStack_824
#undef axStack_820
#undef axStack_81c
#undef axStack_818
#undef axStack_814
#undef axStack_810
#undef axStack_80c
#undef axStack_808
#undef axStack_804
#undef acStack_800

/* 4b4310 */
extern void __thiscall AlpoSprite__RunAlways(int4 *this);
extern int4 __thiscall BannerSprite__GetNewFilmstrip(int4 *this, int4 *a1);
extern int4 __cdecl sub_45b3a0(int4 a1);
extern bool __thiscall BannerSprite__GetCanIShowThis(int4 *this, int4 *a1);
extern int4 __thiscall BannerSprite__GetNewPointSize(int4 *this, int4 *a1);
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
#define piRam0066a1f8 (*(int4 **)A(0x66a1f8))
#define xRam00647f30 (*(xunknown4 *)A(0x647f30))
#define piRam0066a1fc (*(int4 **)A(0x66a1fc))
void __thiscall BannerSprite__RunAlways(int4 *this);
#define piStack_c (*(int4 **)(_stk+0))
#define piStack_8 (*(int4 **)(_stk+4))
#define piStack_4 (*(int4 **)(_stk+8))
void __thiscall BannerSprite__RunAlways(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  bool bVar1;
  bool bVar2;
  int4 *piVar3;
  int4 **ppiVar4;
  int4 iVar5;
  int4 iVar6;
  int4 iVar7;
  int4 iVar8;
  int4 *piVar9;
  int4 *piVar10;
  int4 *piVar11;
  int4 *piVar12;



  
  piStack_8 = this;
  AlpoSprite__RunAlways(this);
  iVar6 = this[0x29a];
  piStack_c = (int4 *)0x1;
  piStack_4 = (int4 *)(iVar6 + -0x1c);
  ppiVar4 = &piStack_c;
  if (0 < iVar6 + -0x1c) {
    ppiVar4 = &piStack_4;
  }
  if (this[0x29e] < (int4)*ppiVar4) {
    piVar3 = this + -0xd0c;
    bVar1 = BannerSprite__GetCanIShowThis(piVar3,(int4 *)A(0x647d28));
    if (bVar1) {
      piVar9 = (int4 *)A(0x647d28);
      piVar11 = this + 0x20c;
      for (iVar6 = 0x90; iVar6 != 0; iVar6 = iVar6 + -1) {
        *piVar11 = *piVar9;
        piVar9 = piVar9 + 1;
        piVar11 = piVar11 + 1;
      }
      this[0x29e] = this[0x29a];
      this[0x29f] = 0;
      sub_45b3a0((int4)(this + 0x1fd));
      if (this[0x28e] == 0) {
        BannerSprite__GetNewPointSize(piVar3,this + 0x20c);
      }
      if (this[0x28e] == 1) {
        BannerSprite__GetNewFilmstrip(piVar3,this + 0x20c);
      }
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x4c))))((int4)(piVar3),(int4)(1));
      xRam00647f30 = 0xffffffff;
    }
  }
  if (this[0x29e] == 0) {
    piStack_c = (int4 *)0x0;
    while( true ) {
      if ((this[0x29d] == 0) && (iVar6 = 0, 0 < (int4)piRam0066a1fc)) {
        do {
          piVar3 = piRam0066a1fc;
          iVar5 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
          piVar9 = piRam0066a1fc;
          iVar7 = (int4)(CONCAT44(iVar5 >> 0x1f,iVar5 >> 2) % (int8)(int4)piVar3);
          iVar5 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
          iVar8 = (int4)(CONCAT44(iVar5 >> 0x1f,iVar5 >> 2) % (int8)(int4)piVar9);
          piVar3 = piRam0066a1f8 + iVar7 * 0x90;
          piVar9 = this + 0x20c;
          for (iVar5 = 0x90; iVar5 != 0; iVar5 = iVar5 + -1) {
            *piVar9 = *piVar3;
            piVar3 = piVar3 + 1;
            piVar9 = piVar9 + 1;
          }
          iVar6 = iVar6 + 1;
          piVar3 = piRam0066a1f8 + iVar8 * 0x90;
          piVar9 = piRam0066a1f8 + iVar7 * 0x90;
          for (iVar5 = 0x90; iVar5 != 0; iVar5 = iVar5 + -1) {
            *piVar9 = *piVar3;
            piVar3 = piVar3 + 1;
            piVar9 = piVar9 + 1;
          }
          piVar3 = this + 0x20c;
          piVar9 = piRam0066a1f8 + iVar8 * 0x90;
          for (iVar5 = 0x90; iVar5 != 0; iVar5 = iVar5 + -1) {
            *piVar9 = *piVar3;
            piVar3 = piVar3 + 1;
            piVar9 = piVar9 + 1;
          }
        } while (iVar6 < (int4)piRam0066a1fc);
      }
      piVar11 = piStack_8;
      bVar1 = true;
      piVar3 = piStack_8 + -0xd0c;
      iVar6 = (piStack_8[0x29d] + 1) % (int4)piRam0066a1fc;
      piStack_8[0x29d] = iVar6;
      bVar2 = BannerSprite__GetCanIShowThis(piVar3,piRam0066a1f8 + iVar6 * 0x90);
      piVar9 = piRam0066a1f8;
      if (bVar2) {
        iVar6 = piVar11[0x29d];
        iVar5 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
        if ((int4)(CONCAT44(iVar5 >> 0x1f,iVar5 >> 2) % (int8)piVar9[iVar6 * 0x90 + 0x8d]) == 0) {
          piVar9 = piVar11 + 0x20c;
          piVar10 = piRam0066a1f8 + piVar11[0x29d] * 0x90;
          piVar12 = piVar9;
          for (iVar6 = 0x90; iVar6 != 0; iVar6 = iVar6 + -1) {
            *piVar12 = *piVar10;
            piVar10 = piVar10 + 1;
            piVar12 = piVar12 + 1;
          }
          piVar11[0x29e] = piVar11[0x29a];
          piVar11[0x29f] = 0;
          piVar10 = (int4 *)piVar11[0x1fd];
          if (piVar10 != (int4 *)0x0) {
            ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar10)))((int4)(piVar10),(int4)(1));
            piVar11[0x1fd] = 0;
          }
          if (piVar11[0x28e] == 0) {
            BannerSprite__GetNewPointSize(piVar3,piVar9);
          }
          if (piVar11[0x28e] == 1) {
            BannerSprite__GetNewFilmstrip(piVar3,piVar9);
          }
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x4c))))((int4)(piVar3),(int4)(1));
          bVar1 = false;
        }
      }
      if ((int4)piRam0066a1fc * 4 < (int4)piStack_c) {
        AffinityDescriptor__dtor(piRam0066a1fc);
        piVar9 = piVar11 + 0x20c;
        piVar10 = piRam0066a1f8;
        piVar12 = piVar9;
        for (iVar6 = 0x90; iVar6 != 0; iVar6 = iVar6 + -1) {
          *piVar12 = *piVar10;
          piVar10 = piVar10 + 1;
          piVar12 = piVar12 + 1;
        }
        piVar11[0x29e] = piVar11[0x29a];
        piVar11[0x29f] = 0;
        piVar10 = (int4 *)piVar11[0x1fd];
        if (piVar10 != (int4 *)0x0) {
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar10)))((int4)(piVar10),(int4)(1));
          piVar11[0x1fd] = 0;
        }
        if (piVar11[0x28e] == 0) {
          BannerSprite__GetNewPointSize(piVar3,piVar9);
        }
        if (piVar11[0x28e] == 1) {
          BannerSprite__GetNewFilmstrip(piVar3,piVar9);
        }
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x4c))))((int4)(piVar3),(int4)(1));
        bVar1 = false;
      }
      piStack_c = (int4 *)((int4)piStack_c + 1);
      if (!bVar1) break;
      this = piStack_8;
    }
  }
  else {
    piVar3 = (int4 *)(this[0x29e] + -1);
    piStack_4 = (int4 *)0x0;
    piStack_8 = piVar3;
    ppiVar4 = &piStack_4;
    if (-1 < (int4)piVar3) {
      ppiVar4 = &piStack_8;
    }
    this[0x29e] = (int4)*ppiVar4;
    if (this[0x29f] < 4) {
      this[0x29f] = this[0x29f] + 1;
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(this[-0xd0c] + 0x4c))))((int4)(this + -0xd0c),(int4)(1));
      return;
    }
  }
  return;
}
#undef piRam0066a1f8
#undef xRam00647f30
#undef piRam0066a1fc
#undef piStack_c
#undef piStack_8
#undef piStack_4

/* 4b4660 */
extern void __thiscall AlpoSprite__RunUpdate(int4 *this);
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __thiscall BannerSprite__GetNewPointSize(int4 *this, int4 *a1);
#define iRam0066a820 (*(int4 *)A(0x66a820))
void __thiscall BannerSprite__RunUpdate(int4 *this);
#define iStack_10 (*(int4 *)(_stk+0))
#define iStack_c (*(int4 *)(_stk+4))
#define iStack_8 (*(int4 *)(_stk+8))
#define iStack_4 (*(int4 *)(_stk+12))
void __thiscall BannerSprite__RunUpdate(int4 *this)

{
  char _stk[16] __attribute__((aligned(4)));

  int4 *this_00;
  uint1 uVar1;
  int4 iVar2;
  int4 *piVar3;
  uint1 *puVar4;
  uint1 *puVar5;
  bool bVar6;




  
  AlpoSprite__RunUpdate(this);
  this[0x1cf] = 30000;
  *(xunknown1 *)(this + 0x1d2) = 1;
  iVar2 = Get_ShlGlobals();
  iStack_10 = *(int4 *)(iVar2 + 0x2ac);
  puVar5 = (uint1 *)A(0x63ac30);
  iStack_8 = *(int4 *)(iVar2 + 0x2b4);
  iStack_c = *(xunknown4 *)(iVar2 + 0x2b0);
  iStack_4 = *(int4 *)(iVar2 + 0x2b8);
  iStack_c = iStack_4 + -0x23;
  puVar4 = (uint1 *)(iRam0066a820 + 0x32a);
  do {
    uVar1 = *puVar4;
    bVar6 = uVar1 < *puVar5;
    if (uVar1 != *puVar5) {
code_r0x004b46e7:
      iVar2 = (1 - (uint4)bVar6) - (uint4)(bVar6 != 0);
      goto code_r0x004b46ec;
    }
    if (uVar1 == 0) break;
    uVar1 = puVar4[1];
    bVar6 = uVar1 < puVar5[1];
    if (uVar1 != puVar5[1]) goto code_r0x004b46e7;
    puVar4 = puVar4 + 2;
    puVar5 = puVar5 + 2;
  } while (uVar1 != 0);
  iVar2 = 0;
code_r0x004b46ec:
  if (iVar2 == 0) {
    iStack_c = iStack_4 + -0x43;
    iStack_4 = iStack_4 + -0x20;
  }
  this_00 = this + -0xd0c;
  piVar3 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(this[-0xd0c] + 0x28))))((int4)(this_00));
  if ((((*piVar3 != iStack_10) || (piVar3[1] != iStack_c)) || (piVar3[2] != iStack_8)) ||
     (piVar3[3] != iStack_4)) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x2c))))((int4)(this_00),(int4)((int4)&iStack_10));
    BannerSprite__GetNewPointSize(this_00,this + 0x20c);
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x4c))))((int4)(this_00),(int4)(1));
  }
  return;
}
#undef iRam0066a820
#undef iStack_10
#undef iStack_c
#undef iStack_8
#undef iStack_4

/* 4b4770 */
extern int4 __thiscall BannerSprite__GetNewPointSize(int4 *this, int4 *a1);
extern int4 __thiscall BannerSprite__GetNewFilmstrip(int4 *this, int4 *a1);
int4 __thiscall BannerSprite__SetBanner(int4 *this, int4 *a1);
int4 __thiscall BannerSprite__SetBanner(int4 *this, int4 *a1)

{
  int4 *a1_00;
  int4 iVar1;
  int4 *piVar2;
  int4 *piVar3;
  
  a1_00 = this + 0xf18;
  piVar2 = a1;
  piVar3 = a1_00;
  for (iVar1 = 0x90; iVar1 != 0; iVar1 = iVar1 + -1) {
    *piVar3 = *piVar2;
    piVar2 = piVar2 + 1;
    piVar3 = piVar3 + 1;
  }
  this[0xfaa] = this[0xfa6];
  this[0xfab] = 0;
  piVar2 = (int4 *)this[0xf09];
  if (piVar2 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar2)))((int4)(piVar2),(int4)(1));
    this[0xf09] = 0;
  }
  if (this[0xf9a] == 0) {
    BannerSprite__GetNewPointSize(this,a1_00);
  }
  if (this[0xf9a] == 1) {
    BannerSprite__GetNewFilmstrip(this,a1_00);
  }
  ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x4c))))((int4)(this),(int4)(((int4)(true)&0xff)!=0))&0xff)!=0);
  return (int4)a1_00;
}

/* 4b47f0 */
extern int4 __cdecl Get_ShlGlobals(void);
#define pcRam005a740c (*(code **)A(0x5a740c))
bool __thiscall BannerSprite__GetCanIShowThis(int4 *this, int4 *a1);
bool __thiscall BannerSprite__GetCanIShowThis(int4 *this, int4 *a1)

{
  code *pcVar1;
  int4 iVar2;
  bool bVar3;
  
  pcVar1 = pcRam005a740c;
  ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a740c)))((int4)(0));
  ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a740c)))((int4)(0));
  if (a1[0x82] == -1) {
    return false;
  }
  iVar2 = a1[0x83];
  if (iVar2 == -1) {
    return false;
  }
  if (iVar2 == 1) {
    iVar2 = Get_ShlGlobals();
    if (*(int4 *)(iVar2 + 0x30) == 0) {
      return false;
    }
  }
  else if ((iVar2 == 2) && (iVar2 = Get_ShlGlobals(), *(int4 *)(iVar2 + 0x30) != 0)) {
    return false;
  }
  iVar2 = a1[0x84];
  if (iVar2 == -1) {
    return false;
  }
  if (iVar2 == 1) {
    iVar2 = Get_ShlGlobals();
    if (*(int4 *)(iVar2 + 0x278) == 0) {
      return false;
    }
  }
  else if ((iVar2 == 2) && (iVar2 = Get_ShlGlobals(), *(int4 *)(iVar2 + 0x278) == 1)) {
    return false;
  }
  switch(a1[0x85]) {
  default:
    goto code_r0x004b48cc;
  case 1:
    iVar2 = Get_ShlGlobals();
    bVar3 = *(int4 *)(iVar2 + 0x274) == 2;
    break;
  case 2:
    iVar2 = Get_ShlGlobals();
    bVar3 = *(int4 *)(iVar2 + 0x274) == 0;
    break;
  case 3:
    iVar2 = Get_ShlGlobals();
    if (*(int4 *)(iVar2 + 0x274) != 1) {
      return false;
    }
    goto code_r0x004b48cc;
  case -1:
    goto code_r0x004b48a8;
  }
  if (!bVar3) {
code_r0x004b48a8:
    return false;
  }
code_r0x004b48cc:
  ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a740c)))((int4)(0));
  return true;
}
#undef pcRam005a740c

/* 4b48f0 */
extern int4 __thiscall XDrawPort__GetTextRect(int4 *this, int4 *ret, char *a1, int4 a2, int4 a3);
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __thiscall sub_4b4ec0(int4 *this, int4 a1, int4 a2);
#define piRam00663500 (*(int4 **)A(0x663500))
int4 __thiscall BannerSprite__GetNewPointSize(int4 *this, int4 *a1);
#define iStack_30 (*(int4 *)(_stk+0))
#define iStack_2c (*(int4 *)(_stk+4))
#define iStack_28 (*(int4 *)(_stk+8))
#define iStack_24 (*(int4 *)(_stk+12))
#define iStack_1c (*(int4 *)(_stk+20))
#define aiStack_10 (*(int4 (*) [4])(_stk+32))
int4 __thiscall BannerSprite__GetNewPointSize(int4 *this, int4 *a1)

{
  char _stk[48] __attribute__((aligned(4)));

  bool bVar1;
  int4 *piVar2;
  int4 iVar3;
  int4 iVar4;
  int4 iVar5;
  int4 iVar6;
  int4 iVar7;






  
  if (a1[0x82] == 0) {
    bVar1 = false;
    piVar2 = (int4 *)XDrawPort__GetTextRect
                               (piRam00663500,aiStack_10,(char *)(this + 0xf18),0,-this[0xfac]
                               );
    iStack_1c = piVar2[1];
    iVar3 = *this;
    iVar6 = *piVar2;
    iVar7 = piVar2[2];
    iVar5 = piVar2[3];
    piVar2 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar3 + 0x28))))((int4)(this));
    iStack_30 = *piVar2;
    iStack_28 = piVar2[2];
    iVar3 = piVar2[1];
    iStack_2c = iVar3;
    iStack_24 = piVar2[3];
    iStack_2c = iVar3 + 3;
    sub_4b4ec0(&iStack_30,-4,-4);
    iVar3 = Get_ShlGlobals();
    if ((*(int4 *)(iVar3 + 0x274) == 0) || (iVar3 = Get_ShlGlobals(), *(int4 *)(iVar3 + 0x274) == 1)
       ) {
      iStack_28 = iStack_28 + -0x24;
    }
    if ((iStack_28 - iStack_30 < iVar7 - iVar6) || (iStack_24 - iStack_2c < iVar5 - iStack_1c)) {
      do {
        iVar3 = this[0xfac];
        iVar4 = iVar3 + -1;
        this[0xfac] = iVar4;
        if (iVar4 < 0xc) {
          this[0xfac] = iVar3;
          break;
        }
        piVar2 = (int4 *)XDrawPort__GetTextRect
                                   (piRam00663500,aiStack_10,(char *)(this + 0xf18),0,-iVar4);
        iStack_1c = piVar2[1];
        iVar7 = piVar2[2];
        iVar6 = *piVar2;
        iVar5 = piVar2[3];
      } while ((iStack_28 - iStack_30 <= iVar7 - iVar6) ||
              (iStack_24 - iStack_2c <= iVar5 - iStack_1c));
      bVar1 = true;
    }
    if (((iVar7 - iVar6 < iStack_28 - iStack_30) && (iVar5 - iStack_1c < iStack_24 - iStack_2c)) &&
       (!bVar1)) {
      do {
        iVar3 = this[0xfac] + 1;
        this[0xfac] = iVar3;
        if (0x18 < iVar3) goto code_r0x004b4abb;
        piVar2 = (int4 *)XDrawPort__GetTextRect
                                   (piRam00663500,aiStack_10,(char *)(this + 0xf18),0,-iVar3);
      } while ((piVar2[2] - *piVar2 <= iStack_28 - iStack_30) &&
              (piVar2[3] - piVar2[1] <= iStack_24 - iStack_2c));
      iVar3 = this[0xfac];
code_r0x004b4abb:
      this[0xfac] = iVar3 + -1;
    }
  }
  return this[0xfac];
}
#undef piRam00663500
#undef iStack_30
#undef iStack_2c
#undef iStack_28
#undef iStack_24
#undef iStack_1c
#undef aiStack_10

/* 4b4c50 */
extern int4 __thiscall XDrawPort__GetSysColorIndex(int4 *this, int4 a1);
extern void __thiscall Petz5Filmstrip__DrawFilmstripImage(int4 *this, int2 a1, int4 *a2, int4 *a3, int4 *a4, int4 a5);
extern int4 __cdecl sub_43dbc0(int4 a1);
extern void __thiscall XDrawPort__XDrawText(int4 *this, char *a1, int4 *a2, int4 a3, int4 a4, int4 a5, int4 a6, int4 a7);
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __thiscall sub_42c510(int4 *this, int4 a1);
extern int4 __thiscall XDrawPort__GetTextRect(int4 *this, int4 *ret, char *a1, int4 a2, int4 a3);
void __thiscall BannerSprite__Draw(int4 *this, int4 *a1, int4 *a2, int4 *a3, int4 a4);
#define xStack_4c (*(xunknown1 *)(_stk+0))
#define xStack_4b (*(xunknown1 *)(_stk+1))
#define xStack_4a (*(xunknown1 *)(_stk+2))
#define iStack_48 (*(int4 *)(_stk+4))
#define iStack_44 (*(int4 *)(_stk+8))
#define iStack_40 (*(int4 *)(_stk+12))
#define iStack_3c (*(int4 *)(_stk+16))
#define iStack_38 (*(int4 *)(_stk+20))
#define iStack_34 (*(int4 *)(_stk+24))
#define iStack_30 (*(int4 *)(_stk+28))
#define iStack_2c (*(int4 *)(_stk+32))
#define iStack_28 (*(int4 *)(_stk+36))
#define iStack_24 (*(int4 *)(_stk+40))
#define axStack_20 (*(xunknown1 (*) [16])(_stk+44))
#define aiStack_10 (*(int4 (*) [4])(_stk+60))
void __thiscall BannerSprite__Draw(int4 *this, int4 *a1, int4 *a2, int4 *a3, int4 a4)

{
  char _stk[76] __attribute__((aligned(4)));

  int4 iVar1;
  uint4 uVar2;
  int4 *piVar3;
  bool bVar4;















  
  XDrawPort__GetSysColorIndex(a3,0);
  XDrawPort__GetSysColorIndex(a3,1);
  iVar1 = Get_ShlGlobals();
  if (*(char *)(iVar1 + 1) == '\0') {
    xStack_4c = 0xff;
    xStack_4b = 0xff;
    xStack_4a = 0xff;
  }
  else {
    xStack_4c = 0;
    xStack_4b = 0;
    xStack_4a = 0;
  }
  iStack_48 = sub_43dbc0((int4)&xStack_4c);
  iStack_40 = *a2;
  iStack_3c = a2[1] + 3;
  iStack_38 = a2[2];
  iStack_34 = a2[3];
  iStack_30 = *a2;
  iStack_2c = a2[1];
  iStack_28 = a2[2];
  iStack_24 = a2[3];
  if (this[0xf9a] == 0) {
    if (this[0xfab] < 4) {
      uVar2 = (this[0xfab] + 1) / 2 & 0x80000001;
      bVar4 = uVar2 == 0;
      if ((int4)uVar2 < 0) {
        bVar4 = (uVar2 - 1 | 0xfffffffe) == 0xffffffff;
      }
      if (bVar4) {
        return;
      }
    }
    piVar3 = (int4 *)XDrawPort__GetTextRect(a3,aiStack_10,(char *)(this + 0xf18),0,-this[0xfac]);
    iStack_30 = *piVar3;
    iStack_28 = piVar3[2];
    iStack_2c = piVar3[1];
    iStack_24 = piVar3[3];
    iStack_40 = (iStack_40 + iStack_38) / 2 - (iStack_28 + iStack_30) / 2;
    iStack_3c = (iStack_3c + iStack_34) / 2 - (iStack_24 + iStack_2c) / 2;
    sub_42c510(&iStack_30,(int4)&iStack_40);
    XDrawPort__XDrawText(a3,(char *)(this + 0xf18),&iStack_30,iStack_48,-1,0,-this[0xfac],0);
  }
  else if (this[0xf9a] == 1) {
    if (this[0xfab] < 4) {
      uVar2 = (this[0xfab] + 1) / 2 & 0x80000001;
      bVar4 = uVar2 == 0;
      if ((int4)uVar2 < 0) {
        bVar4 = (uVar2 - 1 | 0xfffffffe) == 0xffffffff;
      }
      if (bVar4) {
        return;
      }
    }
    piVar3 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)(this[0xf09] + 8) + 0xc))))((int4)((int4 *)(this[0xf09] + 8)),(int4)((int4)axStack_20));
    iStack_30 = *piVar3;
    iStack_28 = piVar3[2];
    iStack_2c = piVar3[1];
    iStack_24 = piVar3[3];
    iStack_44 = (iStack_34 + iStack_3c) / 2 - (iStack_24 + iStack_2c) / 2;
    iStack_48 = (iStack_38 + iStack_40) / 2 - (iStack_28 + iStack_30) / 2;
    sub_42c510(&iStack_30,(int4)&iStack_48);
    Petz5Filmstrip__DrawFilmstripImage
              ((int4 *)this[0xf09],*(int2 *)(this[0xf09] + 0x112),a3,&iStack_30,&iStack_30,0xfd);
    return;
  }
  return;
}
#undef xStack_4c
#undef xStack_4b
#undef xStack_4a
#undef iStack_48
#undef iStack_44
#undef iStack_40
#undef iStack_3c
#undef iStack_38
#undef iStack_34
#undef iStack_30
#undef iStack_2c
#undef iStack_28
#undef iStack_24
#undef axStack_20
#undef aiStack_10

/* 4e85f0 */
extern void __thiscall XDLink__Detach(int4 *this);
extern int4 __thiscall Oberon__RemAlpo(int4 *this, int4 *a1);
extern void __thiscall CharacterSprite__DispatchGoals(int4 *this, int4 a1, int4 *a2);
extern void __thiscall Host__dtor(int4 *this);
extern void __thiscall ScriptSprite__dtor(int4 *this);
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __cdecl sub_406510(int4 a1);
extern void __cdecl PushEventToAllPetz(int4 a1, int4 *a2, int4 *a3, int4 *a4);
#define piRam0066a094 (*(int4 **)A(0x66a094))
#define iRam0066a08c (*(int4 *)A(0x66a08c))
void __thiscall BannerSprite__dtor(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define iStack_4 (*(int4 *)(_stk+8))
void __thiscall BannerSprite__dtor(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 iVar2;
  xunknown4 *pxVar3;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  iStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  *this = A(0x5b5510);
  this[0xd0c] = A(0x5b54dc);
  this[0xd93] = A(0x5b54cc);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5b54bc);
  iStack_4 = 9;
  if ((piRam0066a094 == this) && (piRam0066a094 != (int4 *)0x0)) {
    if (iRam0066a08c != A(0x66a088)) {
      XDLink__Detach((int4 *)A(0x66a088));
    }
    piRam0066a094 = (int4 *)0x0;
  }
  piVar1 = (int4 *)this[0xf09];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[0xf09] = 0;
  }
  iVar2 = Get_ShlGlobals();
  if (*(char *)(iVar2 + 0x2d) == '\0') {
    PushEventToAllPetz(0xb,this,this,this);
  }
  piVar1 = (int4 *)this[0xd9e];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 8))))((int4)(piVar1),(int4)(1));
    this[0xd9e] = 0;
  }
  Oberon__RemAlpo((int4 *)A(0x66a810),this);
  piVar1 = this + 0xf13;
  *piVar1 = A(0x5a76ac);
  if ((int4 *)this[0xf14] != piVar1) {
    XDLink__Detach(piVar1);
  }
  piVar1 = this + 0xf0f;
  *piVar1 = A(0x5a76ac);
  if ((int4 *)this[0xf10] != piVar1) {
    XDLink__Detach(piVar1);
  }
  piVar1 = this + 0xf0b;
  *piVar1 = A(0x5a76ac);
  if ((int4 *)this[0xf0c] != piVar1) {
    XDLink__Detach(piVar1);
  }
  (*(uint1*)((char*)&iStack_4+0)) = 5;
  (*(uint1*)((char*)&iStack_4+0)) = 5;
  sub_406510((int4)(this + 0xf06));
  (*(uint1*)((char*)&iStack_4+0)) = 4;
  iStack_4 = CONCAT31((((uint4)iStack_4>>8)&0xffffff),4);
  sub_406510((int4)(this + 0xee8));
  piVar1 = this + 0xedf;
  *piVar1 = A(0x5a76ac);
  if ((int4 *)this[0xee0] != piVar1) {
    XDLink__Detach(piVar1);
  }
  piVar1 = this + 0xed6;
  *piVar1 = A(0x5a76ac);
  if ((int4 *)this[0xed7] != piVar1) {
    XDLink__Detach(piVar1);
  }
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  pxVar3 = (xunknown4 *)(-(uint4)(this != (int4 *)0x0) & (uint4)(this + 0xd93));
  piVar1 = pxVar3 + 1;
  *pxVar3 = A(0x5b5814);
  CharacterSprite__DispatchGoals(piVar1,*piVar1,(int4 *)pxVar3[2]);
  sub_406510((int4)piVar1);
  (*(uint1*)((char*)&iStack_4+0)) = 0;
  iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
  Host__dtor((int4 *)((-(uint4)(this != (int4 *)0x0) & (uint4)(this + 0xd0c)) + 0x21c));
  iStack_4 = 0xffffffff;
  ScriptSprite__dtor(this);
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef piRam0066a094
#undef iRam0066a08c
#undef xStack_c
#undef xStack_8
#undef iStack_4
