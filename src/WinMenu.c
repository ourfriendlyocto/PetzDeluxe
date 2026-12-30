#include "petz.h"

/* 406740 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall WinMenu__CreateMonoDitheredMask(int4 *this, int4 a1, int4 a2);
#define pcRam005a70c0 (*(code **)A(0x5a70c0))
#define pcRam005a74a0 (*(code **)A(0x5a74a0))
int4 __thiscall WinMenu__ctor(int4 *this, int4 *a1);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall WinMenu__ctor(int4 *this, int4 *a1)

{
  char _stk[12] __attribute__((aligned(4)));

  code *pcVar1;
  code *pcVar2;
  int4 iVar3;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  *this = 0;
  this[1] = 0;
  this[2] = 0;
  this[3] = 0;
  this[4] = 0;
  this[5] = 0;
  *(xunknown1 *)(this + 6) = 0;
  this[7] = 0;
  this[8] = 0;
  this[9] = 0;
  this[10] = 0;
  this[0xb] = 0;
  this[0xc] = 0;
  this[0xd] = 0;
  this[0xe] = 0;
  this[0xf] = 0;
  this[0x10] = 0;
  this[0x11] = 0;
  this[0x16] = 0;
  this[0x17] = 0;
  this[0x18] = 0;
  this[0x19] = 0;
  this[0x1a] = 0;
  this[0x1b] = 0;
  this[0x1c] = 0;
  this[0x1d] = 0;
  iVar3 = sub_463ff0(0);
  this[0x1b] = iVar3;
  xStack_4 = 0;
  this[0x1e] = 0;
  this[0x1f] = 0;
  pcVar2 = pcRam005a74a0;
  iVar3 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a74a0)))((int4)(4));
  pcVar1 = pcRam005a70c0;
  iVar3 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70c0)))((int4)(iVar3));
  *this = iVar3;
  iVar3 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a74a0)))((int4)(0xd));
  iVar3 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70c0)))((int4)(iVar3));
  this[1] = iVar3;
  iVar3 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70c0)))((int4)(0x2b79ef0));
  this[2] = iVar3;
  iVar3 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70c0)))((int4)(0x2ffca82));
  this[3] = iVar3;
  iVar3 = WinMenu__CreateMonoDitheredMask(this,0x100,0x100);
  this[4] = iVar3;
  iVar3 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75c4)))((int4)((int4)a1),(int4)(0x1fb));
  this[5] = iVar3;
  *unaff_FS_OFFSET = xStack_c;
  return (int4)this;
}
#undef pcRam005a70c0
#undef pcRam005a74a0
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 406840 */
extern void __thiscall WinMenu__KillMenuIfNeeded(int4 *this);
extern void __cdecl PetzDelete(void *a1);
#define pcRam005a70bc (*(code **)A(0x5a70bc))
void __thiscall WinMenu__dtor(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
void __thiscall WinMenu__dtor(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  code *pcVar1;
  int4 iVar2;
  xunknown4 *pxVar3;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  pcVar1 = pcRam005a70bc;
  iVar2 = *this;
  xStack_4 = 0;
  if (iVar2 != 0) {
    ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70bc)))((int4)(iVar2));
    *this = 0;
  }
  if (this[1] != 0) {
    ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70bc)))((int4)(this[1]));
    this[1] = 0;
  }
  if (this[2] != 0) {
    ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70bc)))((int4)(this[2]));
    this[2] = 0;
  }
  if (this[3] != 0) {
    ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70bc)))((int4)(this[3]));
    this[3] = 0;
  }
  if (this[4] != 0) {
    ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70bc)))((int4)(this[4]));
    this[4] = 0;
  }
  if (this[5] != 0) {
    ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70bc)))((int4)(this[5]));
    this[5] = 0;
  }
  WinMenu__KillMenuIfNeeded(this);
  iVar2 = this[0x1c];
  pxVar3 = (xunknown4 *)this[0x1b];
  xStack_4 = 0xffffffff;
  if (iVar2 != 0) {
    do {
      if ((void *)*pxVar3 != (void *)0x0) {
        PetzDelete((void *)*pxVar3);
        *pxVar3 = 0;
      }
      pxVar3 = pxVar3 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  if ((void *)this[0x1b] != (void *)0x0) {
    PetzDelete((void *)this[0x1b]);
    this[0x1b] = 0;
  }
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef pcRam005a70bc
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 406920 */
extern int4 __thiscall WinMenu__DoWMDrawItemGotoMenu(int4 *this, int4 *a1, uint4 a2, int4 a3);
extern void __cdecl XDrawPort__ReCreatePalette(void);
extern int4 __thiscall WinMenu__DoWMMeasureItem(int4 *this, int4 *a1, uint4 a2, int4 a3);
extern void __thiscall WinMenu__BuildGotoMenu(int4 *this);
extern int4 __thiscall WinMenu__DoWMDrawItem(int4 *this, int4 *a1, uint4 a2, int4 a3);
extern int4 __cdecl Get_ShlGlobals(void);
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
#define pcRam005a70c0 (*(code **)A(0x5a70c0))
#define pcRam005a74a0 (*(code **)A(0x5a74a0))
#define xRam006587ed (*(xunknown1 *)A(0x6587ed))
#define pcRam005a70bc (*(code **)A(0x5a70bc))
#define xRam006587ec (*(xunknown1 *)A(0x6587ec))
int4 __thiscall WinMenu__DoHandleEvents(int4 *this, int4 *a1, uint4 a2, uint4 a3, int4 a4);
int4 __thiscall WinMenu__DoHandleEvents(int4 *this, int4 *a1, uint4 a2, uint4 a3, int4 a4)

{
  code *pcVar1;
  code *pcVar2;
  int4 iVar3;
  xunknown4 extraout_ECX=0;
  xunknown1 xVar4;
  
  pcVar1 = pcRam005a70bc;
  if (a2 < 0x2d) {
    if (a2 == 0x2c) {
      iVar3 = WinMenu__DoWMMeasureItem(this,a1,a3,a4);
      return iVar3;
    }
    if (a2 == 0x15) {
      if (*this != 0) {
        ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70bc)))((int4)(*this));
      }
      if (this[1] != 0) {
        ((int4(__attribute__((stdcall))*)(int4))((int4)pcVar1))((int4)(this[1]));
      }
      pcVar2 = pcRam005a74a0;
      iVar3 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a74a0)))((int4)(4));
      pcVar1 = pcRam005a70c0;
      iVar3 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70c0)))((int4)(iVar3));
      *this = iVar3;
      iVar3 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a74a0)))((int4)(0xd));
      iVar3 = ((int4(__attribute__((stdcall))*)(int4))((int4)pcVar1))((int4)(iVar3));
      this[1] = iVar3;
      XDrawPort__ReCreatePalette();
      WinMenu__BuildGotoMenu(this);
      return 1;
    }
    if (a2 == 0x2b) {
      if ((*(uint4 *)(a4 + 8) < 11000) || (13999 < *(uint4 *)(a4 + 8))) {
        iVar3 = WinMenu__DoWMDrawItem(this,a1,a3,a4);
        return iVar3;
      }
      iVar3 = WinMenu__DoWMDrawItemGotoMenu(this,a1,a3,a4);
      return iVar3;
    }
  }
  else if (a2 == 0x11f) {
    if ((a3 >> 0x10 & 0x100) == 0) {
      return 1;
    }
    if ((a4 == 0) && ((int2)(a3 >> 0x10) == -1)) {
      xVar4 = 0;
    }
    else {
      xVar4 = 1;
    }
    iVar3 = Get_ShlGlobals();
    *(xunknown1 *)(iVar3 + 0x554) = xVar4;
    iVar3 = Get_ShlGlobals();
    AffinityDescriptor__dtor
              ((int4 *)CONCAT31((unkint3)((uint4)extraout_ECX >> 8),*(xunknown1 *)(iVar3 + 0x554)));
    xRam006587ed = 0;
    xRam006587ec = 0;
    iVar3 = ((int4(__attribute__((stdcall))*)(void))(*(int4*)A(0x5a7514)))();
    if (iVar3 != 0) {
      ((int4(__attribute__((stdcall))*)(void))(*(int4*)A(0x5a7544)))();
    }
  }
  return 0;
}
#undef pcRam005a70c0
#undef pcRam005a74a0
#undef xRam006587ed
#undef pcRam005a70bc
#undef xRam006587ec

/* 406a80 */
extern int4 __cdecl Get_ShlGlobals(void);
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
#define xRam006587ec (*(xunknown1 *)A(0x6587ec))
#define xRam006587ed (*(xunknown1 *)A(0x6587ed))
int4 __thiscall WinMenu__DoWMMenuSelect(int4 *this, int4 *a1, uint4 a2, int4 a3);
int4 __thiscall WinMenu__DoWMMenuSelect(int4 *this, int4 *a1, uint4 a2, int4 a3)

{
  int4 iVar1;
  xunknown4 extraout_ECX=0;
  xunknown1 xVar2;
  
  if ((a2 >> 0x10 & 0x100) == 0) {
    return 1;
  }
  if ((a3 == 0) && ((int2)(a2 >> 0x10) == -1)) {
    xVar2 = 0;
  }
  else {
    xVar2 = 1;
  }
  iVar1 = Get_ShlGlobals();
  *(xunknown1 *)(iVar1 + 0x554) = xVar2;
  iVar1 = Get_ShlGlobals();
  AffinityDescriptor__dtor
            ((int4 *)CONCAT31((unkint3)((uint4)extraout_ECX >> 8),*(xunknown1 *)(iVar1 + 0x554)));
  xRam006587ed = 0;
  xRam006587ec = 0;
  iVar1 = ((int4(__attribute__((stdcall))*)(void))(*(int4*)A(0x5a7514)))();
  if (iVar1 != 0) {
    ((int4(__attribute__((stdcall))*)(void))(*(int4*)A(0x5a7544)))();
  }
  return 0;
}
#undef xRam006587ec
#undef xRam006587ed

/* 406b00 */
extern int4 __cdecl Get_ShlGlobals(void);
#define iRam00658868 (*(int4 *)A(0x658868))
#define pcRam005a7068 (*(code **)A(0x5a7068))
#define pcRam005a75ec (*(code **)A(0x5a75ec))
int4 __thiscall WinMenu__DoWMMeasureItem(int4 *this, int4 *a1, uint4 a2, int4 a3);
#define xStack_254 (*(xunknown4 *)(_stk+0))
#define iStack_250 (*(int4 *)(_stk+4))
#define iStack_24c (*(int4 *)(_stk+8))
#define iStack_248 (*(int4 *)(_stk+12))
#define axStack_244 (*(xunknown4 (*) [6])(_stk+16))
#define iStack_22c (*(int4 *)(_stk+40))
#define iStack_224 (*(int4 *)(_stk+48))
#define aiStack_218 (*(int4 (*) [6])(_stk+60))
#define axStack_200 (*(xunknown1 (*) [512])(_stk+84))
int4 __thiscall WinMenu__DoWMMeasureItem(int4 *this, int4 *a1, uint4 a2, int4 a3)

{
  char _stk[596] __attribute__((aligned(4)));

  uint4 uVar1;
  code *pcVar2;
  int4 iVar3;
  int4 iVar4;
  int4 iVar5;
  xunknown4 *pxVar6;
  int4 *piVar7;









  
  iVar3 = iRam00658868;
  uVar1 = *(uint4 *)(a3 + 8);
  if ((2999 < uVar1) && (uVar1 < 4000)) {
    iVar3 = Get_ShlGlobals();
    ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4))(*(int4*)A(0x5a7458)))((int4)(*(int4 *)(iVar3 + 0x75c)),(int4)(*(int4 *)(a3 + 8)),(int4)((int4)axStack_200),(int4)(0x100),(int4)(0));
    iVar3 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a75f8)))((int4)(0));
    iVar4 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70c4)))((int4)(0x11));
    pcVar2 = pcRam005a7068;
    iVar4 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7068)))((int4)(iVar3),(int4)(iVar4));
    iStack_248 = 0;
    iStack_24c = 0;
    iStack_250 = 0;
    xStack_254 = 0;
    ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4))(*(int4*)A(0x5a75f0)))((int4)(iVar3),(int4)((int4)axStack_200),(int4)(-1),(int4)((int4)&xStack_254),(int4)(0x420));
    ((int4(__attribute__((stdcall))*)(int4,int4))((int4)pcVar2))((int4)(iVar3),(int4)(iVar4));
    ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7600)))((int4)(0),(int4)(iVar3));
    iVar3 = iStack_24c;
    if (a2 != 0) {
      pxVar6 = axStack_244;
      for (iVar4 = 0xb; iVar4 != 0; iVar4 = iVar4 + -1) {
        *pxVar6 = 0;
        pxVar6 = pxVar6 + 1;
      }
      axStack_244[0] = 0x2c;
      axStack_244[1] = 0x1b;
      iVar4 = Get_ShlGlobals();
      ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a745c)))((int4)(*(int4 *)(iVar4 + 0x75c)),(int4)(*(int4 *)(a3 + 8)),(int4)(0),(int4)((int4)axStack_244));
      if (iStack_22c != 0) {
        iVar4 = ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a70b8)))((int4)(iStack_22c),(int4)(0x18),(int4)((int4)aiStack_218));
        pcVar2 = pcRam005a75ec;
        if (iVar4 == 0) {
          piVar7 = aiStack_218;
          for (iVar4 = 6; iVar4 != 0; iVar4 = iVar4 + -1) {
            *piVar7 = 0;
            piVar7 = piVar7 + 1;
          }
        }
        iVar4 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a75ec)))((int4)(0xf));
        *(int4 *)(a3 + 0x10) = iVar4 + aiStack_218[2];
        if (iVar3 <= aiStack_218[1]) {
          iVar3 = aiStack_218[1];
        }
        *(int4 *)(a3 + 0xc) = iVar3;
        iVar3 = ((int4(__attribute__((stdcall))*)(int4))((int4)pcVar2))((int4)(0x47));
        *(int4 *)(a3 + 0xc) = *(int4 *)(a3 + 0xc) + iVar3;
        return 1;
      }
    }
    pcVar2 = pcRam005a75ec;
    iVar4 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a75ec)))((int4)(0x47));
    *(int4 *)(a3 + 0xc) = iVar4 + 10 + iVar3;
    iVar3 = ((int4(__attribute__((stdcall))*)(int4))((int4)pcVar2))((int4)(0xf));
    *(int4 *)(a3 + 0x10) = iVar3;
    return 1;
  }
  if (uVar1 == 0x2afc) {
    *(xunknown4 *)(a3 + 0xc) = 0xb;
    *(xunknown4 *)(a3 + 0x10) = 0xb;
    return 1;
  }
  if ((uVar1 < 11000) || (13999 < uVar1)) {
    if ((99 < uVar1) && (uVar1 < 0x72)) {
      *(xunknown4 *)(a3 + 0xc) = 0x4b;
      *(xunknown4 *)(a3 + 0x10) = 0x12;
    }
    return 1;
  }
  axStack_244[1] = 0x22;
  axStack_244[0] = 0x2c;
  if ((uVar1 < 12000) || (13999 < uVar1)) {
    iVar4 = *(int4 *)(iRam00658868 + 0x5c);
  }
  else {
    iVar4 = *(int4 *)(iRam00658868 + 100);
  }
  ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a745c)))((int4)(iVar4),(int4)(uVar1),(int4)(0),(int4)((int4)axStack_244));
  iVar3 = *(int4 *)(*(int4 *)(iVar3 + 0x6c) + iStack_224 * 4);
  iVar4 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a75f8)))((int4)(0));
  iVar5 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70c4)))((int4)(0x11));
  iVar5 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7068)))((int4)(iVar4),(int4)(iVar5));
  iStack_248 = 0;
  iStack_24c = 0;
  iStack_250 = 0;
  xStack_254 = 0;
  ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4))(*(int4*)A(0x5a75f0)))((int4)(iVar4),(int4)(iVar3),(int4)(-1),(int4)((int4)&xStack_254),(int4)(0x420));
  ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7068)))((int4)(iVar4),(int4)(iVar5));
  ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7600)))((int4)(0),(int4)(iVar4));
  *(int4 *)(a3 + 0xc) = iStack_24c + 0x29;
  *(xunknown4 *)(a3 + 0x10) = 0x1d;
  *(int4 *)(iRam00658868 + 0x68) = iStack_248 - iStack_250;
  return 1;
}
#undef iRam00658868
#undef pcRam005a7068
#undef pcRam005a75ec
#undef xStack_254
#undef iStack_250
#undef iStack_24c
#undef iStack_248
#undef axStack_244
#undef iStack_22c
#undef iStack_224
#undef aiStack_218
#undef axStack_200

/* 406db0 */
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __thiscall WinMenu__BitmapBlt(int4 *this, int4 *a1, int4 a2, int4 a3, int4 *a4, uint4 a5, int4 a6, bool a7);
#define pcRam005a74a0 (*(code **)A(0x5a74a0))
#define pcRam005a70a4 (*(code **)A(0x5a70a4))
#define iRam006626a8 (*(int4 *)A(0x6626a8))
#define pcRam005a75ec (*(code **)A(0x5a75ec))
int4 __thiscall WinMenu__DoWMDrawItem(int4 *this, int4 *a1, uint4 a2, int4 a3);
#define iStack_268 (*(int4 *)(_stk+0))
#define iStack_264 (*(int4 *)(_stk+4))
#define iStack_260 (*(int4 *)(_stk+8))
#define iStack_25c (*(int4 *)(_stk+12))
#define uStack_256 (*(uint1 *)(_stk+18))
#define uStack_255 (*(uint1 *)(_stk+19))
#define xStack_254 (*(xunknown1 *)(_stk+20))
#define xStack_253 (*(xunknown1 *)(_stk+21))
#define xStack_252 (*(xunknown1 *)(_stk+22))
#define xStack_251 (*(xunknown1 *)(_stk+23))
#define iStack_24c (*(int4 *)(_stk+28))
#define iStack_248 (*(int4 *)(_stk+32))
#define iStack_244 (*(int4 *)(_stk+36))
#define iStack_240 (*(int4 *)(_stk+40))
#define iStack_23c (*(int4 *)(_stk+44))
#define iStack_230 (*(int4 *)(_stk+56))
#define axStack_22c (*(xunknown4 (*) [6])(_stk+60))
#define piStack_214 (*(int4 **)(_stk+84))
#define piStack_210 (*(int4 **)(_stk+88))
#define uStack_20c (*(uint4 *)(_stk+92))
#define acStack_200 (*(char (*) [512])(_stk+104))
int4 __thiscall WinMenu__DoWMDrawItem(int4 *this, int4 *a1, uint4 a2, int4 a3)

{
  char _stk[616] __attribute__((aligned(4)));

  int4 *piVar1;
  char cVar2;
  code *pcVar3;
  int4 iVar4;
  int4 iVar5;
  uint1 uVar6;
  xunknown1 *pxVar7;
  xunknown4 *pxVar8;
  char *pcVar9;
  uint4 uVar10;
  int4 a6;
  bool a7;
  xunknown1 a7_00;





















  
  xStack_254 = SUB41(this,0);
  xStack_253 = (xunknown1)((uint4)this >> 8);
  xStack_252 = (xunknown1)((uint4)this >> 0x10);
  xStack_251 = (xunknown1)((uint4)this >> 0x18);
  iStack_230 = 0;
  if (iRam006626a8 != 0) {
    iStack_230 = ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a70c8)))((int4)(*(int4 *)(a3 + 0x18)),(int4)(iRam006626a8),(int4)(0));
    iVar4 = *(int4 *)(a3 + 0x18);
    ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70cc)))((int4)(iVar4));
  }
  uVar10 = *(uint4 *)(a3 + 8);
  if ((uVar10 < 3000) || (3999 < uVar10)) {
    if ((99 < uVar10) && (uVar10 < 0x72)) {
      if ((*(uint1 *)(a3 + 0x10) & 1) == 0) {
        iVar4 = Get_ShlGlobals();
        iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(**(int4 **)(iVar4 + 0x510) + 0x2ec))))((int4)(*(int4 **)(iVar4 + 0x510)));
        if (iVar4 == uVar10 - 100) {
          iVar4 = 0xe;
        }
        else {
          iVar4 = 4;
        }
      }
      else {
        iVar4 = 0xd;
      }
      iVar4 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a74a0)))((int4)(iVar4));
      iVar4 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70c0)))((int4)(iVar4));
      ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a7534)))((int4)(*(int4 *)(a3 + 0x18)),(int4)(a3 + 0x1c),(int4)(iVar4));
      ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70bc)))((int4)(iVar4));
      iVar4 = 0;
      pxVar7 = (xunknown1 *)((uVar10 - 100) * 0x28 + A(0x662d01));
      do {
        xStack_254 = pxVar7[1];
        xStack_252 = pxVar7[-1];
        xStack_253 = *pxVar7;
        iStack_24c = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70c0)))((int4)(((uint4)CONCAT11(2,xStack_252) << 8 |
                                CONCAT12(xStack_251,CONCAT11(xStack_252,xStack_253)) & 0xff) << 8 |
                                CONCAT12(xStack_252,CONCAT11(xStack_253,xStack_254)) & 0xff));
        iStack_248 = *(int4 *)(a3 + 0x1c);
        iStack_244 = *(int4 *)(a3 + 0x20);
        iStack_240 = *(int4 *)(a3 + 0x24);
        iStack_23c = *(int4 *)(a3 + 0x28);
        ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a7450)))((int4)((int4)&iStack_248),(int4)(-2),(int4)(-2));
        iVar5 = iStack_24c;
        iStack_260 = iStack_240;
        iStack_264 = iStack_244;
        iStack_25c = iStack_23c;
        iStack_268 = iStack_248;
        iStack_268 = ((iStack_240 - iStack_248) * iVar4) / 10 + iStack_248;
        iVar4 = iVar4 + 1;
        iStack_260 = (iVar4 * (iStack_240 - iStack_248)) / 10 + iStack_248;
        ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a7534)))((int4)(*(int4 *)(a3 + 0x18)),(int4)((int4)&iStack_268),(int4)(iStack_24c));
        ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70bc)))((int4)(iVar5));
        pxVar7 = pxVar7 + 4;
      } while (iVar4 < 10);
    }
  }
  else {
    pxVar8 = axStack_22c;
    for (iVar4 = 0xb; iVar4 != 0; iVar4 = iVar4 + -1) {
      *pxVar8 = 0;
      pxVar8 = pxVar8 + 1;
    }
    axStack_22c[0] = 0x2c;
    axStack_22c[1] = 0x3b;
    iVar4 = Get_ShlGlobals();
    ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a745c)))((int4)(*(int4 *)(iVar4 + 0x75c)),(int4)(*(int4 *)(a3 + 8)),(int4)(0),(int4)((int4)axStack_22c));
    iVar4 = Get_ShlGlobals();
    ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4))(*(int4*)A(0x5a7458)))((int4)(*(int4 *)(iVar4 + 0x75c)),(int4)(*(int4 *)(a3 + 8)),(int4)((int4)acStack_200),(int4)(0x100),(int4)(0));
    pcVar3 = pcRam005a74a0;
    piVar1 = (int4 *)(a3 + 0x1c);
    uStack_256 = (uint1)(uStack_20c >> 1) & 1;
    uStack_255 = (uint1)(uStack_20c >> 2) & 1;
    iStack_268 = *piVar1;
    iStack_264 = *(int4 *)(a3 + 0x20);
    iStack_260 = *(int4 *)(a3 + 0x24);
    uVar6 = *(uint1 *)(a3 + 0x10);
    iStack_25c = *(int4 *)(a3 + 0x28);
    if ((uVar6 & 1) == 0) {
      iVar4 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a74a0)))((int4)(7));
      ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a70a4)))((int4)(*(int4 *)(a3 + 0x18)),(int4)(iVar4));
      iVar4 = ((int4(__attribute__((stdcall))*)(int4))((int4)pcVar3))((int4)(4));
      ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a70a8)))((int4)(*(int4 *)(a3 + 0x18)),(int4)(iVar4));
      ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a7534)))((int4)(*(int4 *)(a3 + 0x18)),(int4)((int4)piVar1),(int4)(*this));
      pcVar3 = pcRam005a75ec;
      if (uStack_255 != 0) {
        iStack_248 = *piVar1;
        iStack_244 = *(int4 *)(a3 + 0x20);
        iStack_240 = *(xunknown4 *)(a3 + 0x24);
        iStack_23c = *(xunknown4 *)(a3 + 0x28);
        iVar4 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a75ec)))((int4)(0x48));
        xStack_254 = (xunknown1)iVar4;
        xStack_253 = (xunknown1)((uint4)iVar4 >> 8);
        xStack_252 = (xunknown1)((uint4)iVar4 >> 0x10);
        xStack_251 = (xunknown1)((uint4)iVar4 >> 0x18);
        iVar4 = ((int4(__attribute__((stdcall))*)(int4))((int4)pcVar3))((int4)(0xf));
        iStack_244 = iStack_244 + -1 +
                     (iVar4 - CONCAT13(xStack_251,
                                       CONCAT12(xStack_252,CONCAT11(xStack_253,xStack_254)))) / 2;
        iVar4 = ((int4(__attribute__((stdcall))*)(int4))((int4)pcVar3))((int4)(0x48));
        iStack_240 = iVar4 + 1 + iStack_248;
        iVar4 = ((int4(__attribute__((stdcall))*)(int4))((int4)pcVar3))((int4)(0x47));
        iStack_23c = iVar4 + 2 + iStack_244;
        if (uStack_256 == 0) {
          iVar4 = this[3];
        }
        else {
          iVar4 = this[2];
        }
        ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a7534)))((int4)(*(int4 *)(a3 + 0x18)),(int4)((int4)&iStack_248),(int4)(iVar4));
      }
      uVar6 = (uint1)(*(uint4 *)(a3 + 0x10) >> 1) & 1;
      iVar5 = 0;
      uVar10 = 0x8800c6;
      iVar4 = ((int4(__attribute__((stdcall))*)(int4))((int4)pcVar3))((int4)(0x48));
      xStack_254 = (xunknown1)iVar4;
      xStack_253 = (xunknown1)((uint4)iVar4 >> 8);
      xStack_252 = (xunknown1)((uint4)iVar4 >> 0x10);
      xStack_251 = (xunknown1)((uint4)iVar4 >> 0x18);
      iVar4 = ((int4(__attribute__((stdcall))*)(int4))((int4)pcVar3))((int4)(0xf));
      WinMenu__BitmapBlt(this,*(int4 **)(a3 + 0x18),iStack_268,
                         (iVar4 - CONCAT13(xStack_251,
                                           CONCAT12(xStack_252,CONCAT11(xStack_253,xStack_254)))) /
                         2 + iStack_264,piStack_210,uVar10,iVar5,(bool)uVar6);
      iVar4 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a75ec)))((int4)(0x47));
    }
    else {
      iVar4 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a74a0)))((int4)(0xe));
      ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a70a4)))((int4)(*(int4 *)(a3 + 0x18)),(int4)(iVar4));
      iVar4 = ((int4(__attribute__((stdcall))*)(int4))((int4)pcVar3))((int4)(0xd));
      ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a70a8)))((int4)(*(int4 *)(a3 + 0x18)),(int4)(iVar4));
      ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a7534)))((int4)(*(int4 *)(a3 + 0x18)),(int4)((int4)piVar1),(int4)(this[1]));
      pcVar3 = pcRam005a75ec;
      if (piStack_214 != (int4 *)0x0) {
        iVar5 = iStack_260 - iStack_268;
        a7 = false;
        uVar10 = 0xcc0020;
        iVar4 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a75ec)))((int4)(0xf));
        WinMenu__BitmapBlt(this,*(int4 **)(a3 + 0x18),iStack_268,iVar4 + iStack_264,piStack_214,
                           uVar10,iVar5,a7);
      }
      iStack_268 = *piVar1;
      iStack_264 = *(int4 *)(a3 + 0x20);
      iStack_260 = *(int4 *)(a3 + 0x24);
      iStack_25c = *(xunknown4 *)(a3 + 0x28);
      iVar4 = ((int4(__attribute__((stdcall))*)(int4))((int4)pcVar3))((int4)(0xf));
      iStack_25c = iVar4 + iStack_264;
      if (uStack_255 != 0) {
        iStack_248 = *piVar1;
        iStack_244 = *(int4 *)(a3 + 0x20);
        iStack_240 = *(xunknown4 *)(a3 + 0x24);
        iStack_23c = *(xunknown4 *)(a3 + 0x28);
        iVar4 = ((int4(__attribute__((stdcall))*)(int4))((int4)pcVar3))((int4)(0x48));
        iVar5 = ((int4(__attribute__((stdcall))*)(int4))((int4)pcVar3))((int4)(0xf));
        iStack_244 = iStack_244 + -1 + (iVar5 - iVar4) / 2;
        iVar4 = ((int4(__attribute__((stdcall))*)(int4))((int4)pcVar3))((int4)(0x48));
        iStack_240 = iVar4 + 1 + iStack_248;
        iVar4 = ((int4(__attribute__((stdcall))*)(int4))((int4)pcVar3))((int4)(0x47));
        iStack_23c = iVar4 + 2 + iStack_244;
        if (uStack_256 == 0) {
          iVar4 = *(int4 *)(CONCAT13(xStack_251,CONCAT12(xStack_252,CONCAT11(xStack_253,xStack_254))
                                    ) + 0xc);
        }
        else {
          iVar4 = *(int4 *)(CONCAT13(xStack_251,CONCAT12(xStack_252,CONCAT11(xStack_253,xStack_254))
                                    ) + 8);
        }
        ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a7534)))((int4)(*(int4 *)(a3 + 0x18)),(int4)((int4)&iStack_248),(int4)(iVar4));
      }
      a7_00 = 0;
      a6 = 0;
      uVar10 = 0x8800c6;
      iVar4 = ((int4(__attribute__((stdcall))*)(int4))((int4)pcVar3))((int4)(0x48));
      iVar5 = ((int4(__attribute__((stdcall))*)(int4))((int4)pcVar3))((int4)(0xf));
      this = (int4 *)CONCAT13(xStack_251,CONCAT12(xStack_252,CONCAT11(xStack_253,xStack_254)));
      WinMenu__BitmapBlt(this,*(int4 **)(a3 + 0x18),iStack_268,(iVar5 - iVar4) / 2 + iStack_264,
                         piStack_210,uVar10,a6,(bool)a7_00);
      iVar4 = ((int4(__attribute__((stdcall))*)(int4))((int4)pcVar3))((int4)(0x47));
    }
    iStack_268 = iStack_268 + 3 + iVar4;
    uVar10 = *(uint4 *)(a3 + 0x10);
    if (((uVar10 & 2) == 0) || ((uVar10 & 1) != 0)) {
      ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4))(*(int4*)A(0x5a75f0)))((int4)(*(int4 *)(a3 + 0x18)),(int4)((int4)acStack_200),(int4)(-1),(int4)((int4)&iStack_268),(int4)(0x24));
    }
    else {
      uVar10 = 0xffffffff;
      pcVar9 = acStack_200;
      do {
        if (uVar10 == 0) break;
        uVar10 = uVar10 - 1;
        cVar2 = *pcVar9;
        pcVar9 = pcVar9 + 1;
      } while (cVar2 != '\0');
      ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4,int4,int4,int4,int4,int4))(*(int4*)A(0x5a7460)))((int4)(*(int4 *)(a3 + 0x18)),(int4)(0),(int4)(0),(int4)((int4)acStack_200),(int4)(~uVar10 - 1),(int4)(iStack_268),(int4)(iStack_264),(int4)(iStack_260 - iStack_268),(int4)(iStack_25c - iStack_264),(int4)(0x21));
    }
    if (((*(uint4 *)(a3 + 0x10) & 2) != 0) && ((*(uint4 *)(a3 + 0x10) & 1) != 0)) {
      iVar5 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70ac)))((int4)(*(int4 *)(a3 + 0x18)));
      iVar4 = this[4];
      xStack_254 = (xunknown1)iVar5;
      xStack_253 = (xunknown1)((uint4)iVar5 >> 8);
      xStack_252 = (xunknown1)((uint4)iVar5 >> 0x10);
      xStack_251 = (xunknown1)((uint4)iVar5 >> 0x18);
      iStack_24c = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7068)))((int4)(iVar5),(int4)(iVar4));
      iVar4 = *(int4 *)(a3 + 0x18);
      ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a70a4)))((int4)(iVar4),(int4)(0));
      ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a70a8)))((int4)(*(int4 *)(a3 + 0x18)),(int4)(0xffffff));
      iStack_268 = *piVar1;
      iStack_264 = *(int4 *)(a3 + 0x20);
      iStack_260 = *(int4 *)(a3 + 0x24);
      iStack_25c = *(int4 *)(a3 + 0x28);
      if (0x100 < iStack_260 - iStack_268) {
        iStack_260 = iStack_268 + 0x100;
      }
      do {
        ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4,int4,int4,int4,int4))(*(int4*)A(0x5a70b0)))((int4)(*(int4 *)(a3 + 0x18)),(int4)(iStack_268),(int4)(iStack_264),(int4)(iStack_260 - iStack_268),(int4)(iStack_25c - iStack_264),(int4)(CONCAT13(xStack_251,CONCAT12(xStack_252,CONCAT11(xStack_253,xStack_254)))),(int4)(0),(int4)(0),(int4)(0x8800c6));
        ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a7558)))((int4)((int4)&iStack_268),(int4)(0x100),(int4)(0));
      } while (iStack_268 < *(int4 *)(a3 + 0x24));
      iVar4 = CONCAT13(xStack_251,CONCAT12(xStack_252,CONCAT11(xStack_253,xStack_254)));
      ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7068)))((int4)(iVar4),(int4)(iStack_24c));
      ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70b4)))((int4)(iVar4));
    }
    if (((*(uint1 *)(a3 + 0x10) & 1) != 0) && ((uStack_20c & 1) != 0)) {
      iVar5 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70ac)))((int4)(*(int4 *)(a3 + 0x18)));
      iStack_24c = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7068)))((int4)(iVar5),(int4)(this[5]));
      iVar4 = this[5];
      ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a70b8)))((int4)(iVar4),(int4)(0x18),(int4)((int4)&iStack_248));
      iStack_264 = 0;
      iStack_268 = 0;
      iStack_260 = iStack_244;
      iStack_25c = iStack_240;
      ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7454)))((int4)(iVar5),(int4)((int4)&iStack_268));
      pcVar3 = pcRam005a70a4;
      ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a70a4)))((int4)(*(int4 *)(a3 + 0x18)),(int4)(0));
      ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a70a8)))((int4)(*(int4 *)(a3 + 0x18)),(int4)(0xffffff));
      ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4,int4,int4,int4,int4))(*(int4*)A(0x5a70b0)))((int4)(*(int4 *)(a3 + 0x18)),(int4)(*piVar1),(int4)(*(int4 *)(a3 + 0x20)),(int4)(*(int4 *)(a3 + 0x24) - *piVar1),(int4)(*(int4 *)(a3 + 0x28) - *(int4 *)(a3 + 0x20)),(int4)(iVar5),(int4)(0),(int4)(0),(int4)(0x8800c6));
      ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7454)))((int4)(iVar5),(int4)((int4)&iStack_268));
      ((int4(__attribute__((stdcall))*)(int4,int4))((int4)pcVar3))((int4)(*(int4 *)(a3 + 0x18)),(int4)(0));
      ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a70a8)))((int4)(*(int4 *)(a3 + 0x18)),(int4)(0xff));
      ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4,int4,int4,int4,int4))(*(int4*)A(0x5a70b0)))((int4)(*(int4 *)(a3 + 0x18)),(int4)(*piVar1),(int4)(*(int4 *)(a3 + 0x20)),(int4)(*(int4 *)(a3 + 0x24) - *piVar1),(int4)(*(int4 *)(a3 + 0x28) - *(int4 *)(a3 + 0x20)),(int4)(iVar5),(int4)(0),(int4)(0),(int4)(0xee0086));
      ((int4(__attribute__((stdcall))*)(int4,int4))((int4)pcVar3))((int4)(*(int4 *)(a3 + 0x18)),(int4)(0xff));
      ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a70a8)))((int4)(*(int4 *)(a3 + 0x18)),(int4)(0xff));
      ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7068)))((int4)(iVar5),(int4)(iStack_24c));
      ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70b4)))((int4)(iVar5));
    }
  }
  if (iStack_230 != 0) {
    ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a70c8)))((int4)(*(int4 *)(a3 + 0x18)),(int4)(iStack_230),(int4)(0));
  }
  return 1;
}
#undef pcRam005a74a0
#undef pcRam005a70a4
#undef iRam006626a8
#undef pcRam005a75ec
#undef iStack_268
#undef iStack_264
#undef iStack_260
#undef iStack_25c
#undef uStack_256
#undef uStack_255
#undef xStack_254
#undef xStack_253
#undef xStack_252
#undef xStack_251
#undef iStack_24c
#undef iStack_248
#undef iStack_244
#undef iStack_240
#undef iStack_23c
#undef iStack_230
#undef axStack_22c
#undef piStack_214
#undef piStack_210
#undef uStack_20c
#undef acStack_200

/* 407540 */
extern int4 __thiscall WinMenu__BitmapBlt(int4 *this, int4 *a1, int4 a2, int4 a3, int4 *a4, uint4 a5, int4 a6, bool a7);
extern int4 __cdecl Get_ShlGlobals(void);
#define iRam00658868 (*(int4 *)A(0x658868))
#define pcRam005a70b0 (*(code **)A(0x5a70b0))
#define pcRam005a74a0 (*(code **)A(0x5a74a0))
#define iRam006626a8 (*(int4 *)A(0x6626a8))
#define pcRam005a7534 (*(code **)A(0x5a7534))
#define pcRam005a745c (*(code **)A(0x5a745c))
#define pcRam005a70bc (*(code **)A(0x5a70bc))
#define pcRam005a70a0 (*(code **)A(0x5a70a0))
#define pcRam005a7098 (*(code **)A(0x5a7098))
#define pcRam005a7068 (*(code **)A(0x5a7068))
int4 __thiscall WinMenu__DoWMDrawItemGotoMenu(int4 *this, int4 *a1, uint4 a2, int4 a3);
#define iStack_6c (*(int4 *)(_stk+0))
#define iStack_68 (*(int4 *)(_stk+4))
#define iStack_64 (*(int4 *)(_stk+8))
#define iStack_60 (*(int4 *)(_stk+12))
#define iStack_5c (*(int4 *)(_stk+16))
#define axStack_58 (*(xunknown4 (*) [6])(_stk+20))
#define piStack_40 (*(int4 **)(_stk+44))
#define xStack_2c (*(xunknown4 *)(_stk+64))
#define xStack_28 (*(xunknown4 *)(_stk+68))
#define iStack_c (*(int4 *)(_stk+96))
int4 __thiscall WinMenu__DoWMDrawItemGotoMenu(int4 *this, int4 *a1, uint4 a2, int4 a3)

{
  char _stk[108] __attribute__((aligned(4)));

  int4 *piVar1;
  char cVar2;
  uint1 uVar3;
  char *pcVar4;
  code *pcVar5;
  code *pcVar6;
  code *pcVar7;
  int4 iVar8;
  int4 iVar9;
  int4 iVar10;
  uint4 uVar11;
  xunknown4 *pxVar12;
  char *pcVar13;










  
  iStack_6c = 0;
  if (iRam006626a8 != 0) {
    iStack_6c = ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a70c8)))((int4)(*(int4 *)(a3 + 0x18)),(int4)(iRam006626a8),(int4)(0));
    ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70cc)))((int4)(*(int4 *)(a3 + 0x18)));
  }
  pcVar5 = pcRam005a745c;
  pxVar12 = axStack_58;
  for (iVar10 = 0xb; iVar10 != 0; iVar10 = iVar10 + -1) {
    *pxVar12 = 0;
    pxVar12 = pxVar12 + 1;
  }
  uVar11 = *(uint4 *)(a3 + 8);
  axStack_58[1] = 0x2b;
  axStack_58[0] = 0x2c;
  if ((uVar11 < 12000) || (13999 < uVar11)) {
    iVar10 = *(int4 *)(iRam00658868 + 0x5c);
  }
  else {
    iVar10 = *(int4 *)(iRam00658868 + 100);
  }
  ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a745c)))((int4)(iVar10),(int4)(uVar11),(int4)(0),(int4)((int4)axStack_58));
  iVar10 = iRam00658868;
  uVar11 = *(uint4 *)(a3 + 8);
  xStack_28 = 0x22;
  xStack_2c = 0x2c;
  if ((uVar11 < 12000) || (13999 < uVar11)) {
    iVar8 = *(int4 *)(iRam00658868 + 0x5c);
  }
  else {
    iVar8 = *(int4 *)(iRam00658868 + 100);
  }
  ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))((int4)pcVar5))((int4)(iVar8),(int4)(uVar11),(int4)(0),(int4)((int4)&xStack_2c));
  pcVar5 = pcRam005a7534;
  piVar1 = (int4 *)(a3 + 0x1c);
  pcVar4 = *(char **)(*(int4 *)(iVar10 + 0x6c) + iStack_c * 4);
  iStack_68 = *piVar1;
  iStack_64 = *(int4 *)(a3 + 0x20);
  iStack_60 = *(int4 *)(a3 + 0x24);
  iStack_5c = *(int4 *)(a3 + 0x28);
  if (*(int4 *)(a3 + 8) == 0x2afc) {
    ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a7534)))((int4)(*(int4 *)(a3 + 0x18)),(int4)((int4)&iStack_68),(int4)(*this));
    pcVar7 = pcRam005a74a0;
    iVar10 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a74a0)))((int4)(0x10));
    pcVar6 = pcRam005a7098;
    iVar10 = ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a7098)))((int4)(0),(int4)(1),(int4)(iVar10));
    pcVar5 = pcRam005a7068;
    iVar10 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7068)))((int4)(*(int4 *)(a3 + 0x18)),(int4)(iVar10));
    ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a709c)))((int4)(*(int4 *)(a3 + 0x18)),(int4)(iStack_68 + 1),(int4)(iStack_64 + 3),(int4)(0));
    ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a70a0)))((int4)(*(int4 *)(a3 + 0x18)),(int4)(iStack_60 + -1),(int4)(iStack_64 + 3));
    iVar8 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a74a0)))((int4)(0xe));
    iVar8 = ((int4(__attribute__((stdcall))*)(int4,int4,int4))((int4)pcVar6))((int4)(0),(int4)(1),(int4)(iVar8));
    iVar8 = ((int4(__attribute__((stdcall))*)(int4,int4))((int4)pcVar5))((int4)(*(int4 *)(a3 + 0x18)),(int4)(iVar8));
    pcVar6 = pcRam005a70bc;
    ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70bc)))((int4)(iVar8));
    ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a709c)))((int4)(*(int4 *)(a3 + 0x18)),(int4)(iStack_68 + 1),(int4)(iStack_64 + 4),(int4)(0));
    ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a70a0)))((int4)(*(int4 *)(a3 + 0x18)),(int4)(iStack_60 + -1),(int4)(iStack_64 + 4));
    iVar10 = ((int4(__attribute__((stdcall))*)(int4,int4))((int4)pcVar5))((int4)(*(int4 *)(a3 + 0x18)),(int4)(iVar10));
    ((int4(__attribute__((stdcall))*)(int4))((int4)pcVar6))((int4)(iVar10));
  }
  else {
    if (piStack_40 != (int4 *)0x0) {
      iStack_60 = iStack_68 + 0x1e;
      ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a7534)))((int4)(*(int4 *)(a3 + 0x18)),(int4)((int4)&iStack_68),(int4)(*this));
      WinMenu__BitmapBlt(this,*(int4 **)(a3 + 0x18),iStack_68 + 3,iStack_64 + 2,piStack_40,0xcc0020,
                         0,false);
    }
    pcVar6 = pcRam005a74a0;
    iStack_68 = *piVar1 + 0x1e;
    iStack_64 = *(xunknown4 *)(a3 + 0x20);
    uVar3 = *(uint1 *)(a3 + 0x10);
    iStack_60 = *(xunknown4 *)(a3 + 0x24);
    iStack_5c = *(xunknown4 *)(a3 + 0x28);
    if ((uVar3 & 1) == 0) {
      iVar10 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a74a0)))((int4)(7));
      ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a70a4)))((int4)(*(int4 *)(a3 + 0x18)),(int4)(iVar10));
      iVar10 = ((int4(__attribute__((stdcall))*)(int4))((int4)pcVar6))((int4)(4));
      ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a70a8)))((int4)(*(int4 *)(a3 + 0x18)),(int4)(iVar10));
      ((int4(__attribute__((stdcall))*)(int4,int4,int4))((int4)pcVar5))((int4)(*(int4 *)(a3 + 0x18)),(int4)((int4)&iStack_68),(int4)(*this));
      iStack_68 = *piVar1 + 1;
      iStack_64 = *(int4 *)(a3 + 0x20);
      iStack_60 = *(int4 *)(a3 + 0x24);
      iStack_5c = *(int4 *)(a3 + 0x28);
    }
    else {
      iVar10 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a74a0)))((int4)(0xe));
      ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a70a4)))((int4)(*(int4 *)(a3 + 0x18)),(int4)(iVar10));
      iVar10 = ((int4(__attribute__((stdcall))*)(int4))((int4)pcVar6))((int4)(0xd));
      ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a70a8)))((int4)(*(int4 *)(a3 + 0x18)),(int4)(iVar10));
      ((int4(__attribute__((stdcall))*)(int4,int4,int4))((int4)pcVar5))((int4)(*(int4 *)(a3 + 0x18)),(int4)((int4)&iStack_68),(int4)(this[1]));
      iStack_68 = *piVar1 + 1;
      iStack_64 = *(int4 *)(a3 + 0x20);
      iStack_60 = *(int4 *)(a3 + 0x24);
      iStack_5c = *(int4 *)(a3 + 0x28);
      iVar10 = ((int4(__attribute__((stdcall))*)(int4))((int4)pcVar6))((int4)(0xe));
      iVar10 = ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a7098)))((int4)(0),(int4)(1),(int4)(iVar10));
      iVar10 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7068)))((int4)(*(int4 *)(a3 + 0x18)),(int4)(iVar10));
      ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a709c)))((int4)(*(int4 *)(a3 + 0x18)),(int4)(iStack_68),(int4)(iStack_64),(int4)(0));
      pcVar5 = pcRam005a70a0;
      ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a70a0)))((int4)(*(int4 *)(a3 + 0x18)),(int4)(iStack_68 + 0x1c),(int4)(iStack_64));
      ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a709c)))((int4)(*(int4 *)(a3 + 0x18)),(int4)(iStack_68),(int4)(iStack_64),(int4)(0));
      ((int4(__attribute__((stdcall))*)(int4,int4,int4))((int4)pcVar5))((int4)(*(int4 *)(a3 + 0x18)),(int4)(iStack_68),(int4)(iStack_64 + 0x1c));
      iVar8 = ((int4(__attribute__((stdcall))*)(int4))((int4)pcVar6))((int4)(0xd));
      iVar8 = ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a7098)))((int4)(0),(int4)(1),(int4)(iVar8));
      iVar8 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7068)))((int4)(*(int4 *)(a3 + 0x18)),(int4)(iVar8));
      pcVar6 = pcRam005a70bc;
      ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70bc)))((int4)(iVar8));
      ((int4(__attribute__((stdcall))*)(int4,int4,int4))((int4)pcVar5))((int4)(*(int4 *)(a3 + 0x18)),(int4)(iStack_68 + 0x1c),(int4)(iStack_64 + 0x1c));
      ((int4(__attribute__((stdcall))*)(int4,int4,int4))((int4)pcVar5))((int4)(*(int4 *)(a3 + 0x18)),(int4)(iStack_68 + 0x1c),(int4)(iStack_64 + -1));
      iVar10 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7068)))((int4)(*(int4 *)(a3 + 0x18)),(int4)(iVar10));
      ((int4(__attribute__((stdcall))*)(int4))((int4)pcVar6))((int4)(iVar10));
    }
    uVar11 = *(uint4 *)(a3 + 0x10);
    iStack_68 = iStack_68 + 0x20;
    if (((uVar11 & 2) == 0) || ((uVar11 & 1) != 0)) {
      ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4))(*(int4*)A(0x5a75f0)))((int4)(*(int4 *)(a3 + 0x18)),(int4)((int4)pcVar4),(int4)(-1),(int4)((int4)&iStack_68),(int4)(0x24));
    }
    else {
      uVar11 = 0xffffffff;
      pcVar13 = pcVar4;
      do {
        if (uVar11 == 0) break;
        uVar11 = uVar11 - 1;
        cVar2 = *pcVar13;
        pcVar13 = pcVar13 + 1;
      } while (cVar2 != '\0');
      ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4,int4,int4,int4,int4,int4))(*(int4*)A(0x5a7460)))((int4)(*(int4 *)(a3 + 0x18)),(int4)(0),(int4)(0),(int4)((int4)pcVar4),(int4)(~uVar11 - 1),(int4)(iStack_68),(int4)(((iStack_5c - *(int4 *)(iRam00658868 + 0x68)) - iStack_64) / 2 + iStack_64),(int4)(iStack_60 - iStack_68),(int4)(iStack_5c - iStack_64),(int4)(0x21));
    }
    if (((*(uint4 *)(a3 + 0x10) & 2) != 0) && ((*(uint4 *)(a3 + 0x10) & 1) != 0)) {
      iVar8 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70ac)))((int4)(*(int4 *)(a3 + 0x18)));
      iVar9 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7068)))((int4)(iVar8),(int4)(this[4]));
      ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a70a4)))((int4)(*(int4 *)(a3 + 0x18)),(int4)(0));
      ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a70a8)))((int4)(*(int4 *)(a3 + 0x18)),(int4)(0xffffff));
      pcVar5 = pcRam005a70b0;
      iVar10 = *piVar1;
      iStack_60 = *(int4 *)(a3 + 0x24);
      iStack_64 = *(int4 *)(a3 + 0x20);
      iStack_5c = *(int4 *)(a3 + 0x28);
      iStack_68 = iVar10 + 0x1d;
      if (0x100 < iStack_60 - iStack_68) {
        iStack_60 = iVar10 + 0x11d;
      }
      do {
        ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4,int4,int4,int4,int4))((int4)pcVar5))((int4)(*(int4 *)(a3 + 0x18)),(int4)(iStack_68),(int4)(iStack_64),(int4)(iStack_60 - iStack_68),(int4)(iStack_5c - iStack_64),(int4)(iVar8),(int4)(0),(int4)(0),(int4)(0x8800c6));
        ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a7558)))((int4)((int4)&iStack_68),(int4)(0x100),(int4)(0));
      } while (iStack_68 < *(int4 *)(a3 + 0x24));
      ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7068)))((int4)(iVar8),(int4)(iVar9));
      ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70b4)))((int4)(iVar8));
    }
  }
  Get_ShlGlobals();
  if (iStack_6c != 0) {
    ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a70c8)))((int4)(*(int4 *)(a3 + 0x18)),(int4)(iStack_6c),(int4)(0));
  }
  return 1;
}
#undef iRam00658868
#undef pcRam005a70b0
#undef pcRam005a74a0
#undef iRam006626a8
#undef pcRam005a7534
#undef pcRam005a745c
#undef pcRam005a70bc
#undef pcRam005a70a0
#undef pcRam005a7098
#undef pcRam005a7068
#undef iStack_6c
#undef iStack_68
#undef iStack_64
#undef iStack_60
#undef iStack_5c
#undef axStack_58
#undef piStack_40
#undef xStack_2c
#undef xStack_28
#undef iStack_c

/* 407aa0 */
#define pcRam005a7068 (*(code **)A(0x5a7068))
int4 __thiscall WinMenu__BitmapBlt(int4 *this, int4 *a1, int4 a2, int4 a3, int4 *a4, uint4 a5, int4 a6, bool a7);
#define axStack_18 (*(xunknown1 (*) [4])(_stk+0))
#define iStack_14 (*(int4 *)(_stk+4))
#define iStack_10 (*(int4 *)(_stk+8))
int4 __thiscall WinMenu__BitmapBlt(int4 *this, int4 *a1, int4 a2, int4 a3, int4 *a4, uint4 a5, int4 a6, bool a7)

{
  char _stk[24] __attribute__((aligned(4)));

  code *pcVar1;
  int4 iVar2;
  int4 iVar3;
  int4 iVar4;



  
  iVar4 = 0;
  iVar2 = ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a70b8)))((int4)((int4)a4),(int4)(0x18),(int4)((int4)axStack_18));
  if (iVar2 == 0) {
    return 0;
  }
  if ((a6 != 0) && (iVar4 = (a6 - iStack_14) / 2, iVar4 < 0)) {
    iVar4 = 0;
  }
  if (a7) {
    iVar2 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4,int4,int4,int4,int4,int4))(*(int4*)A(0x5a7460)))((int4)((int4)a1),(int4)(*this),(int4)(0),(int4)((int4)a4),(int4)(0),(int4)(iVar4 + a2),(int4)(a3),(int4)(iStack_14),(int4)(iStack_10),(int4)(0x24));
    return iVar2;
  }
  iVar2 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70ac)))((int4)((int4)a1));
  pcVar1 = pcRam005a7068;
  iVar3 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7068)))((int4)(iVar2),(int4)((int4)a4));
  iVar4 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4,int4,int4,int4,int4))(*(int4*)A(0x5a70b0)))((int4)((int4)a1),(int4)(iVar4 + a2),(int4)(a3),(int4)(iStack_14),(int4)(iStack_10),(int4)(iVar2),(int4)(0),(int4)(0),(int4)(a5));
  ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7068)))((int4)(iVar2),(int4)(iVar3));
  ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70b4)))((int4)(iVar2));
  return iVar4;
}
#undef pcRam005a7068
#undef axStack_18
#undef iStack_14
#undef iStack_10

/* 407b80 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall WinMenu__CreateMonoDitheredMask(int4 *this, int4 a1, int4 a2);
#define uStack_8 (*(uint4 *)(_stk+0))
int4 __thiscall WinMenu__CreateMonoDitheredMask(int4 *this, int4 a1, int4 a2)

{
  char _stk[8] __attribute__((aligned(4)));

  uint4 uVar1;
  xunknown4 *a1_00;
  xunknown4 xVar2;
  uint4 uVar3;
  xunknown4 *pxVar4;
  int4 iVar5;
  xunknown4 *pxVar6;
  bool bVar7;

  
  uVar1 = a1 & 0x80000007;
  if ((int4)uVar1 < 0) {
    uVar1 = (uVar1 - 1 | 0xfffffff8) + 1;
  }
  iVar5 = a1;
  if (uVar1 != 0) {
    iVar5 = (a1 - uVar1) + 8;
  }
  a1_00 = (xunknown4 *)sub_463ff0(iVar5 * a2);
  uStack_8 = 0;
  pxVar4 = a1_00;
  if (0 < a2) {
    do {
      uVar1 = uStack_8 & 0x80000001;
      bVar7 = uVar1 == 0;
      if ((int4)uVar1 < 0) {
        bVar7 = (uVar1 - 1 | 0xfffffffe) == 0xffffffff;
      }
      if (bVar7) {
        xVar2 = 0x55555555;
      }
      else {
        xVar2 = 0xaaaaaaaa;
      }
      uVar3 = (int4)((iVar5 >> 0x1f & 7U) + iVar5) >> 3;
      pxVar6 = pxVar4;
      for (uVar1 = uVar3 >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
        *pxVar6 = xVar2;
        pxVar6 = pxVar6 + 1;
      }
      pxVar4 = (xunknown4 *)((int4)pxVar4 + uVar3);
      for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
        *(char *)pxVar6 = (char)xVar2;
        pxVar6 = (xunknown4 *)((int4)pxVar6 + 1);
      }
      uStack_8 = uStack_8 + 1;
    } while ((int4)uStack_8 < a2);
  }
  iVar5 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4))(*(int4*)A(0x5a7094)))((int4)(a1),(int4)(a2),(int4)(1),(int4)(1),(int4)((int4)a1_00));
  if (a1_00 != (xunknown4 *)0x0) {
    PetzDelete(a1_00);
  }
  return iVar5;
}
#undef uStack_8

/* 407c50 */
extern char fn_406710[] __asm__("_sub_406710@16");
extern int4 __cdecl Get_ShlGlobals(void);
void __thiscall WinMenu__PFEnablePopupMenu(int4 *this);
#define xStack_28 (*(xunknown4 *)(_stk+0))
#define xStack_24 (*(xunknown4 *)(_stk+4))
#define xStack_20 (*(xunknown4 *)(_stk+8))
#define xStack_1c (*(xunknown4 *)(_stk+12))
#define xStack_18 (*(xunknown4 *)(_stk+16))
#define xStack_14 (*(xunknown4 *)(_stk+20))
#define xStack_10 (*(xunknown4 *)(_stk+24))
#define xStack_c (*(xunknown4 *)(_stk+28))
#define xStack_8 (*(xunknown4 *)(_stk+32))
#define xStack_4 (*(xunknown4 *)(_stk+36))
void __thiscall WinMenu__PFEnablePopupMenu(int4 *this)

{
  char _stk[40] __attribute__((aligned(4)));

  int4 iVar1;










  
  xStack_28 = 0xb;
  xStack_24 = FN(fn_406710);
  xStack_20 = 0;
  xStack_1c = 0;
  iVar1 = Get_ShlGlobals();
  xStack_18 = *(xunknown4 *)(iVar1 + 0x518);
  xStack_14 = 0;
  xStack_10 = 0;
  xStack_c = 5;
  xStack_8 = 0;
  xStack_4 = A(0x5a7718);
  ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7504)))((int4)((int4)&xStack_28));
  *(xunknown1 *)(this + 6) = 1;
  return;
}
#undef xStack_28
#undef xStack_24
#undef xStack_20
#undef xStack_1c
#undef xStack_18
#undef xStack_14
#undef xStack_10
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 407cc0 */
extern char fn_406620[] __asm__("_sub_406620@12");
extern char fn_4066a0[] __asm__("_sub_4066a0@12");
extern char fn_406710[] __asm__("_sub_406710@16");
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __cdecl sub_463ff0(int4 a1);
extern void __thiscall WinMenu__MeasureMenu(int4 *this, int4 *a1);
#define pcRam005a7470 (*(code **)A(0x5a7470))
#define pcRam005a7464 (*(code **)A(0x5a7464))
int4 __thiscall WinMenu__PFTrackPopupMenu(int4 *this, int4 *a1, uint4 a2, int4 a3, int4 a4, int4 a5, int4 *a6, int4 *a7);
#define axStack_38 (*(xunknown1 (*) [8])(_stk+0))
#define iStack_30 (*(int4 *)(_stk+8))
#define iStack_2c (*(int4 *)(_stk+12))
#define xStack_28 (*(xunknown4 *)(_stk+16))
#define xStack_24 (*(xunknown4 *)(_stk+20))
#define xStack_20 (*(xunknown4 *)(_stk+24))
#define xStack_1c (*(xunknown4 *)(_stk+28))
#define xStack_18 (*(xunknown4 *)(_stk+32))
#define xStack_14 (*(xunknown4 *)(_stk+36))
#define xStack_10 (*(xunknown4 *)(_stk+40))
#define xStack_c (*(xunknown4 *)(_stk+44))
#define xStack_8 (*(xunknown4 *)(_stk+48))
#define xStack_4 (*(xunknown4 *)(_stk+52))
int4 __thiscall WinMenu__PFTrackPopupMenu(int4 *this, int4 *a1, uint4 a2, int4 a3, int4 a4, int4 a5, int4 *a6, int4 *a7)

{
  char _stk[56] __attribute__((aligned(4)));

  code *pcVar1;
  int4 iVar2;
  xunknown4 *pxVar3;
  uint4 uVar4;
  int4 iVar5;













  
  { extern int4 __cdecl dlx_dlg_menu(int4,int4,int4,int4); int4 r=dlx_dlg_menu((int4)a1,a3,a4,(int4)a6);      /* DELUXE: asked by a window inside the game */
    if(r>=0){ ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7568)))((int4)a6,r?0x111:0x861,r?r:-0x7b5b0000,0); return 1; } }
  pcVar1 = pcRam005a7464;
  iVar5 = 0;
  if (this[0xe] == 0) {
    iVar2 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7464)))((int4)((int4)a1));
    if (0 < iVar2) {
      this[0xf] = 0;
      this[0x10] = -1;
      this[0x11] = -1;
      this[0x13] = a4;
      this[0x12] = a3;
      this[0xd] = (int4)a6;
      if ((char)this[6] == '\0') {
        xStack_28 = 0xb;
        xStack_24 = FN(fn_406710);
        xStack_20 = 0;
        xStack_1c = 0;
        iVar2 = Get_ShlGlobals();
        xStack_18 = *(xunknown4 *)(iVar2 + 0x518);
        xStack_14 = 0;
        xStack_10 = 0;
        xStack_c = 5;
        xStack_8 = 0;
        xStack_4 = A(0x5a7718);
        ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7504)))((int4)((int4)&xStack_28));
        *(xunknown1 *)(this + 6) = 1;
      }
      ((int4(__attribute__((stdcall))*)(void))(*(int4*)A(0x5a7544)))();
      iVar2 = ((int4(__attribute__((stdcall))*)(int4))((int4)pcVar1))((int4)((int4)a1));
      this[9] = iVar2;
      iVar2 = sub_463ff0(iVar2 << 4);
      this[7] = iVar2;
      pxVar3 = (xunknown4 *)sub_463ff0(this[9] * 0x2c);
      this[8] = (int4)pxVar3;
      for (uVar4 = (uint4)(this[9] * 0x2c) >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
        *pxVar3 = 0;
        pxVar3 = pxVar3 + 1;
      }
      for (iVar2 = 0; iVar2 != 0; iVar2 = iVar2 + -1) {
        *(xunknown1 *)pxVar3 = 0;
        pxVar3 = (xunknown4 *)((int4)pxVar3 + 1);
      }
      if (0 < this[9]) {
        iVar2 = 0;
        do {
          *(xunknown4 *)(this[8] + iVar2) = 0x2c;
          *(xunknown4 *)(this[8] + 4 + iVar2) = 0x3b;
          ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a745c)))((int4)((int4)a1),(int4)(iVar5),(int4)(1),(int4)(this[8] + iVar2));
          iVar5 = iVar5 + 1;
          iVar2 = iVar2 + 0x2c;
        } while (iVar5 < this[9]);
      }
      iVar2 = 0;
      iVar5 = Get_ShlGlobals();
      iVar5 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4,int4,int4,int4,int4,int4,int4,int4))(*(int4*)A(0x5a7508)))((int4)(0x108),(int4)(A(0x5a7718)),(int4)(A(0x63b1c0)),(int4)(-0x7ffc0000),(int4)(a3),(int4)(a4),(int4)(200),(int4)(200),(int4)((int4)a6),(int4)(0),(int4)(*(int4 *)(iVar5 + 0x518)),(int4)(iVar2));
      this[0xe] = iVar5;
      iVar5 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a75a0)))((int4)(iVar5),(int4)(0x107e),(int4)(300),(int4)(0));
      this[0x16] = iVar5;
      ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7540)))((int4)(this[0xe]));
      ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75f4)))((int4)(this[0xe]),(int4)((int4)axStack_38));
      this[0x14] = 200 - iStack_30;
      this[0x15] = 200 - iStack_2c;
      this[0xc] = 0;
      this[10] = 0;
      WinMenu__MeasureMenu(this,(int4 *)this[0xe]);
      iVar5 = ((int4(__attribute__((stdcall))*)(void))(*(int4*)A(0x5a71f8)))();
      pcVar1 = pcRam005a7470;
      iVar2 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7470)))((int4)(3),(int4)(FN(fn_406620)),(int4)(0),(int4)(iVar5));
      this[0x1e] = iVar2;
      iVar5 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))((int4)pcVar1))((int4)(2),(int4)(FN(fn_4066a0)),(int4)(0),(int4)(iVar5));
      this[0x1f] = iVar5;
      ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75e4)))((int4)(this[0xe]),(int4)(4));
      ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7598)))((int4)(this[0xe]));
    }
  }
  return 1;
}
#undef pcRam005a7470
#undef pcRam005a7464
#undef axStack_38
#undef iStack_30
#undef iStack_2c
#undef xStack_28
#undef xStack_24
#undef xStack_20
#undef xStack_1c
#undef xStack_18
#undef xStack_14
#undef xStack_10
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 407ee0 */
extern int4 __cdecl Get_ShlGlobals(void);
extern void __thiscall WinMenu__FlashMenu(int4 *this, int4 *a1);
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
#define xRam006587ec (*(xunknown1 *)A(0x6587ec))
#define xRam006587ed (*(xunknown1 *)A(0x6587ed))
void __thiscall WinMenu__EndMenu(int4 *this, int4 *a1);
void __thiscall WinMenu__EndMenu(int4 *this, int4 *a1)

{
  int4 iVar1;
  int4 iVar2;
  xunknown4 extraout_ECX=0;
  int4 iVar3;
  
  if (this[0xf] == 0) {
    iVar1 = this[0x10];
    this[0xf] = 1;
    if (iVar1 < 0) {
      iVar3 = -1;
    }
    else {
      iVar3 = *(int4 *)(this[8] + 0x10 + iVar1 * 0x2c);
    }
    iVar2 = Get_ShlGlobals();
    *(xunknown1 *)(iVar2 + 0x554) = 0;
    iVar2 = Get_ShlGlobals();
    AffinityDescriptor__dtor
              ((int4 *)CONCAT31((unkint3)((uint4)extraout_ECX >> 8),*(xunknown1 *)(iVar2 + 0x554)));
    xRam006587ed = 0;
    xRam006587ec = 0;
    iVar2 = ((int4(__attribute__((stdcall))*)(void))(*(int4*)A(0x5a7514)))();
    if (iVar2 != 0) {
      ((int4(__attribute__((stdcall))*)(void))(*(int4*)A(0x5a7544)))();
    }
    ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7570)))((int4)((int4)a1),(int4)(this[0x16]));
    WinMenu__FlashMenu(this,a1);
    ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75e4)))((int4)((int4)a1),(int4)(0));
    ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7598)))((int4)((int4)a1));
    ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7574)))((int4)((int4)a1));
    this[0xe] = 0;
    if (-1 < iVar1) {
      ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7568)))((int4)(this[0xd]),(int4)(0x111),(int4)(iVar3),(int4)(0));
      return;
    }
    ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7568)))((int4)(this[0xd]),(int4)(0x861),(int4)(-0x7b5b0000),(int4)(0));
  }
  return;
}
#undef xRam006587ec
#undef xRam006587ed

/* 407fd0 */
extern int4 __thiscall WinMenu__DoWMMeasureItem(int4 *this, int4 *a1, uint4 a2, int4 a3);
extern int4 __cdecl Get_ShlGlobals(void);
void __thiscall WinMenu__MeasureMenu(int4 *this, int4 *a1);
#define axStack_28 (*(xunknown1 (*) [16])(_stk+0))
#define axStack_18 (*(xunknown1 (*) [8])(_stk+16))
#define xStack_10 (*(xunknown4 *)(_stk+24))
#define uStack_c (*(uint4 *)(_stk+28))
#define iStack_8 (*(int4 *)(_stk+32))
void __thiscall WinMenu__MeasureMenu(int4 *this, int4 *a1)

{
  char _stk[40] __attribute__((aligned(4)));

  int4 *a1_00;
  xunknown4 xVar1;
  int4 iVar2;
  int4 iVar3;
  int4 iVar4;





  
  ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a75c8)))((int4)((int4)a1),(int4)(0),(int4)(0));
  iVar3 = 0;
  this[0xb] = 0;
  if (0 < this[9]) {
    do {
      xStack_10 = *(xunknown4 *)(this[8] + 0x10 + iVar3 * 0x2c);
      iVar4 = this[0x10];
      a1_00 = (int4 *)this[0xd];
      iStack_8 = 0;
      uStack_c = 0;
      WinMenu__DoWMMeasureItem(this,a1_00,(uint4)(iVar4 == iVar3),(int4)axStack_18);
      if ((uint4)this[0xc] < uStack_c) {
        this[0xc] = uStack_c;
      }
      iVar4 = iVar3 * 0x10;
      *(xunknown4 *)(this[7] + iVar4) = 0;
      *(uint4 *)(this[7] + 8 + iVar4) = uStack_c;
      if (iVar3 == 0) {
        xVar1 = 0;
      }
      else {
        xVar1 = *(xunknown4 *)(this[7] + -4 + iVar4);
      }
      *(xunknown4 *)(this[7] + 4 + iVar4) = xVar1;
      *(int4 *)(this[7] + iVar4 + 0xc) = *(int4 *)(this[7] + 4 + iVar4) + iStack_8;
      if ((this[0xb] == 0) && (this[10] < iVar3)) {
        iVar2 = Get_ShlGlobals();
        if (*(int4 *)(iVar2 + 0x2a8) - *(int4 *)(iVar2 + 0x2a0) <=
            *(int4 *)(this[7] + 0xc + iVar4) - *(int4 *)(this[10] * 0x10 + 4 + this[7])) {
          this[0xb] = iVar3;
        }
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < this[9]);
  }
  if (this[0xb] == 0) {
    this[0xb] = this[9] + -1;
  }
  iVar3 = 0;
  if (0 < this[9]) {
    iVar4 = 0;
    do {
      iVar3 = iVar3 + 1;
      *(int4 *)(this[7] + 8 + iVar4) = this[0xc];
      iVar4 = iVar4 + 0x10;
    } while (iVar3 < this[9]);
  }
  iVar4 = this[0x14] + this[0xc];
  iVar2 = (*(int4 *)(this[0xb] * 0x10 + 0xc + this[7]) - *(int4 *)(this[10] * 0x10 + 4 + this[7])) +
          this[0x15];
  iVar3 = Get_ShlGlobals();
  if (*(int4 *)(iVar3 + 0x2a4) < this[0x12] + iVar4) {
    iVar3 = Get_ShlGlobals();
    this[0x12] = *(int4 *)(iVar3 + 0x2a4) - iVar4;
  }
  iVar3 = Get_ShlGlobals();
  if (*(int4 *)(iVar3 + 0x2a8) < iVar2 + this[0x13]) {
    iVar3 = Get_ShlGlobals();
    this[0x13] = *(int4 *)(iVar3 + 0x2a8) - iVar2;
  }
  if (this[0x12] < 0) {
    this[0x12] = 0;
  }
  if (this[0x13] < -(this[0x15] / 2)) {
    this[0x13] = -(this[0x15] / 2);
  }
  ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4,int4))(*(int4*)A(0x5a7468)))((int4)((int4)a1),(int4)(this[0x12]),(int4)(this[0x13]),(int4)(iVar4),(int4)(iVar2),(int4)(1));
  ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75f4)))((int4)((int4)a1),(int4)((int4)axStack_28));
  return;
}
#undef axStack_28
#undef axStack_18
#undef xStack_10
#undef uStack_c
#undef iStack_8

/* 409900 */
extern int4 __thiscall Oberon__GetArea(int4 *this, char *a1);
extern int4 __thiscall sub_4ceb10(int4 *this, int4 a1);
extern int4 __cdecl sub_410f00(int4 a1);
void __thiscall WinMenu__SetAreaByMenuText(int4 *this, int4 a1);
#define xStack_12c (*(xunknown4 *)(_stk+0))
#define xStack_128 (*(xunknown4 *)(_stk+4))
#define iStack_10c (*(int4 *)(_stk+32))
#define cStack_101 (*(char *)(_stk+43))
#define axStack_100 (*(xunknown4 (*) [64])(_stk+44))
void __thiscall WinMenu__SetAreaByMenuText(int4 *this, int4 a1)

{
  char _stk[300] __attribute__((aligned(4)));

  char cVar1;
  uint4 uVar2;
  uint4 uVar3;
  int4 iVar4;
  uint4 uVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;





  
  if (((a1 == 0x2cea) || (a1 == 0x2ede)) || (a1 == 0x36ae)) {
    sub_410f00(a1);
    return;
  }
  xStack_128 = 0x22;
  xStack_12c = 0x2c;
  if (((uint4)a1 < 12000) || (13999 < (uint4)a1)) {
    iVar4 = this[0x17];
  }
  else {
    iVar4 = this[0x19];
  }
  ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a745c)))((int4)(iVar4),(int4)(a1),(int4)(0),(int4)((int4)&xStack_12c));
  uVar2 = 0xffffffff;
  pcVar6 = *(char **)(this[0x1b] + iStack_10c * 4);
  do {
    pcVar8 = pcVar6;
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    pcVar8 = pcVar6 + 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar8;
  } while (cVar1 != '\0');
  uVar2 = ~uVar2;
  pcVar6 = pcVar8 + -uVar2;
  pcVar8 = (char *)axStack_100;
  for (uVar3 = uVar2 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
    *(xunknown4 *)pcVar8 = *(xunknown4 *)pcVar6;
    pcVar6 = pcVar6 + 4;
    pcVar8 = pcVar8 + 4;
  }
  for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
    *pcVar8 = *pcVar6;
    pcVar6 = pcVar6 + 1;
    pcVar8 = pcVar8 + 1;
  }
  uVar2 = 0xffffffff;
  pcVar6 = (char *)axStack_100;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  uVar3 = 0xffffffff;
  pcVar6 = (char *)A(0x63b2b8);
  do {
    pcVar8 = pcVar6;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar8 = pcVar6 + 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar8;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3;
  iVar4 = -1;
  pcVar6 = (char *)axStack_100;
  do {
    pcVar7 = pcVar6;
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    pcVar7 = pcVar6 + 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar7;
  } while (cVar1 != '\0');
  pcVar6 = pcVar8 + -uVar3;
  pcVar8 = pcVar7 + -1;
  for (uVar5 = uVar3 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(xunknown4 *)pcVar8 = *(xunknown4 *)pcVar6;
    pcVar6 = pcVar6 + 4;
    pcVar8 = pcVar8 + 4;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *pcVar8 = *pcVar6;
    pcVar6 = pcVar6 + 1;
    pcVar8 = pcVar8 + 1;
  }
  iVar4 = Oberon__GetArea((int4 *)A(0x66a810),(char *)axStack_100);
  if (iVar4 == 0) {
    *(xunknown1 *)((int4)axStack_100 + (~uVar2 - 1)) = 0;
  }
  sub_4ceb10((int4 *)A(0x66a810),(int4)axStack_100);
  return;
}
#undef xStack_12c
#undef xStack_128
#undef iStack_10c
#undef cStack_101
#undef axStack_100

/* 409a20 */
#define iRam0066a820 (*(int4 *)A(0x66a820))
void __thiscall WinMenu__SetGotoMenuEnableState(int4 *this);
#define piStack_44 (*(int4 **)(_stk+0))
#define puStack_40 (*(uint1 **)(_stk+4))
#define iStack_3c (*(int4 *)(_stk+8))
#define iStack_34 (*(int4 *)(_stk+16))
#define iStack_30 (*(int4 *)(_stk+20))
#define axStack_2c (*(xunknown4 (*) [3])(_stk+24))
#define uStack_20 (*(uint4 *)(_stk+36))
#define iStack_1c (*(int4 *)(_stk+40))
#define iStack_c (*(int4 *)(_stk+56))
void __thiscall WinMenu__SetGotoMenuEnableState(int4 *this)

{
  char _stk[68] __attribute__((aligned(4)));

  uint1 uVar1;
  uint1 *puVar2;
  int4 iVar3;
  int4 iVar4;
  uint1 *puVar5;
  xunknown4 *pxVar6;
  int4 iVar7;
  bool bVar8;









  
  iStack_34 = this[0x17];
  iStack_30 = this[0x19];
  puStack_40 = (uint1 *)(iRam0066a820 + 0x32a);
  puVar5 = (uint1 *)A(0x63ac30);
  puVar2 = puStack_40;
  do {
    uVar1 = *puVar2;
    bVar8 = uVar1 < *puVar5;
    if (uVar1 != *puVar5) {
code_r0x00409a78:
      iVar3 = (1 - (uint4)bVar8) - (uint4)(bVar8 != 0);
      goto code_r0x00409a7d;
    }
    if (uVar1 == 0) break;
    uVar1 = puVar2[1];
    bVar8 = uVar1 < puVar5[1];
    if (uVar1 != puVar5[1]) goto code_r0x00409a78;
    puVar2 = puVar2 + 2;
    puVar5 = puVar5 + 2;
  } while (uVar1 != 0);
  iVar3 = 0;
code_r0x00409a7d:
  if (iVar3 != 0) {
    puVar5 = (uint1 *)A(0x63b2c4);
    puVar2 = puStack_40;
    do {
      uVar1 = *puVar2;
      bVar8 = uVar1 < *puVar5;
      if (uVar1 != *puVar5) {
code_r0x00409ab0:
        iVar3 = (1 - (uint4)bVar8) - (uint4)(bVar8 != 0);
        goto code_r0x00409ab5;
      }
      if (uVar1 == 0) break;
      uVar1 = puVar2[1];
      bVar8 = uVar1 < puVar5[1];
      if (uVar1 != puVar5[1]) goto code_r0x00409ab0;
      puVar2 = puVar2 + 2;
      puVar5 = puVar5 + 2;
    } while (uVar1 != 0);
    iVar3 = 0;
code_r0x00409ab5:
    if (iVar3 != 0) goto code_r0x00409ac1;
  }
  puStack_40 = (uint1 *)A(0x63b2bc);
code_r0x00409ac1:
  iStack_3c = 2;
  pxVar6 = axStack_2c;
  for (iVar3 = 0xb; iVar3 != 0; iVar3 = iVar3 + -1) {
    *pxVar6 = 0;
    pxVar6 = pxVar6 + 1;
  }
  piStack_44 = &iStack_34;
  do {
    iVar7 = 0;
    iVar3 = *piStack_44;
    axStack_2c[1] = 0x23;
    axStack_2c[0] = 0x2c;
    iVar4 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a745c)))((int4)(iVar3),(int4)(0),(int4)(1),(int4)((int4)axStack_2c));
    while (iVar4 != 0) {
      puVar2 = *(uint1 **)(this[0x1b] + iStack_c * 4);
      puVar5 = puStack_40;
      do {
        uVar1 = *puVar2;
        bVar8 = uVar1 < *puVar5;
        if (uVar1 != *puVar5) {
code_r0x00409b44:
          iVar4 = (1 - (uint4)bVar8) - (uint4)(bVar8 != 0);
          goto code_r0x00409b49;
        }
        if (uVar1 == 0) break;
        uVar1 = puVar2[1];
        bVar8 = uVar1 < puVar5[1];
        if (uVar1 != puVar5[1]) goto code_r0x00409b44;
        puVar2 = puVar2 + 2;
        puVar5 = puVar5 + 2;
      } while (uVar1 != 0);
      iVar4 = 0;
code_r0x00409b49:
      if ((iVar4 == 0) || (((uStack_20 & 3) != 0 && (iStack_1c != 0x4e94)))) {
        axStack_2c[1] = 1;
        axStack_2c[0] = 0x2c;
        uStack_20 = (-(uint4)(iVar4 != 0) & 0xfffffffd) + 3;
        ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a747c)))((int4)(iVar3),(int4)(iVar7),(int4)(1),(int4)((int4)axStack_2c));
      }
      iVar7 = iVar7 + 1;
      axStack_2c[1] = 0x23;
      axStack_2c[0] = 0x2c;
      iVar4 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a745c)))((int4)(iVar3),(int4)(iVar7),(int4)(1),(int4)((int4)axStack_2c));
    }
    piStack_44 = piStack_44 + 1;
    iStack_3c = iStack_3c + -1;
    if (iStack_3c == 0) {
      return;
    }
  } while( true );
}
#undef iRam0066a820
#undef piStack_44
#undef puStack_40
#undef iStack_3c
#undef iStack_34
#undef iStack_30
#undef axStack_2c
#undef uStack_20
#undef iStack_1c
#undef iStack_c

/* 4081b0 */
void __thiscall WinMenu__GetMenuMouseLoc(int4 *this, int4 *a1, int4 *a2, uint4 a3, int4 a4);
void __thiscall WinMenu__GetMenuMouseLoc(int4 *this, int4 *a1, int4 *a2, uint4 a3, int4 a4)

{
  if (a3 == 0x200) {
    *a1 = a4 & 0xffff;
    a1[1] = (uint4)a4 >> 0x10;
    return;
  }
  ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7550)))((int4)((int4)a1));
  ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75c0)))((int4)((int4)a2),(int4)((int4)a1));
  return;
}

/* 408200 */
extern int4 __thiscall WinMenu__DoHandleEvents(int4 *this, int4 *a1, uint4 a2, uint4 a3, int4 a4);
#define pcRam005a71f4 (*(code **)A(0x5a71f4))
#define pcRam005a74a0 (*(code **)A(0x5a74a0))
void __thiscall WinMenu__FlashMenu(int4 *this, int4 *a1);
#define xStack_30 (*(xunknown4 *)(_stk+0))
#define xStack_2c (*(xunknown4 *)(_stk+4))
#define xStack_28 (*(xunknown4 *)(_stk+8))
#define xStack_24 (*(xunknown4 *)(_stk+12))
#define xStack_20 (*(xunknown4 *)(_stk+16))
#define xStack_1c (*(xunknown4 *)(_stk+20))
#define iStack_18 (*(int4 *)(_stk+24))
#define xStack_14 (*(xunknown4 *)(_stk+28))
#define xStack_10 (*(xunknown4 *)(_stk+32))
#define xStack_c (*(xunknown4 *)(_stk+36))
#define xStack_8 (*(xunknown4 *)(_stk+40))
#define xStack_4 (*(xunknown4 *)(_stk+44))
void __thiscall WinMenu__FlashMenu(int4 *this, int4 *a1)

{
  char _stk[48] __attribute__((aligned(4)));

  int4 iVar1;
  int4 *piVar2;
  code *pcVar3;
  int4 iVar4;
  int4 iVar5;
  int4 iVar6;
  xunknown4 *pxVar7;
  uint4 uVar8;












  
  if (-1 < this[0x10]) {
    iVar4 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a75f8)))((int4)((int4)a1));
    iVar5 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70c4)))((int4)(0x11));
    iVar6 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7068)))((int4)(iVar4),(int4)(iVar5));
    pcVar3 = pcRam005a74a0;
    iVar5 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a74a0)))((int4)(7));
    ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a70a4)))((int4)(iVar4),(int4)(iVar5));
    iVar5 = ((int4(__attribute__((stdcall))*)(int4))((int4)pcVar3))((int4)(4));
    ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a70a8)))((int4)(iVar4),(int4)(iVar5));
    iVar5 = this[0x10];
    iVar1 = this[8];
    xStack_2c = 0;
    xStack_30 = 1;
    xStack_28 = *(xunknown4 *)(iVar1 + 0x10 + iVar5 * 0x2c);
    xStack_24 = 1;
    xStack_20 = 1;
    iVar1 = this[7];
    pxVar7 = (xunknown4 *)(iVar5 * 0x10 + iVar1);
    xStack_1c = 0;
    iStack_18 = iVar4;
    xStack_14 = *pxVar7;
    xStack_10 = pxVar7[1];
    xStack_c = pxVar7[2];
    iVar5 = this[10];
    xStack_8 = pxVar7[3];
    ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a7558)))((int4)((int4)&xStack_14),(int4)(-*(int4 *)(iVar5 * 0x10 + iVar1)),(int4)(-*(int4 *)(iVar5 * 0x10 + 4 + iVar1)));
    piVar2 = (int4 *)this[0xd];
    xStack_4 = 0;
    xStack_20 = 3;
    WinMenu__DoHandleEvents(this,piVar2,0x2b,0,(int4)&xStack_30);
    pcVar3 = pcRam005a71f4;
    iVar5 = ((int4(__attribute__((stdcall))*)(void))(*(int4*)A(0x5a71f4)))();
    uVar8 = ((int4(__attribute__((stdcall))*)(void))((int4)pcVar3))();
    while (uVar8 < iVar5 + 0x8cU) {
      uVar8 = ((int4(__attribute__((stdcall))*)(void))((int4)pcVar3))();
    }
    piVar2 = (int4 *)this[0xd];
    xStack_20 = 1;
    WinMenu__DoHandleEvents(this,piVar2,0x2b,0,(int4)&xStack_30);
    ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7068)))((int4)(iVar4),(int4)(iVar6));
    ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7600)))((int4)((int4)a1),(int4)(iVar4));
  }
  return;
}
#undef pcRam005a71f4
#undef pcRam005a74a0
#undef xStack_30
#undef xStack_2c
#undef xStack_28
#undef xStack_24
#undef xStack_20
#undef xStack_1c
#undef iStack_18
#undef xStack_14
#undef xStack_10
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 408340 */
extern int4 __thiscall WinMenu__DoHandleEvents(int4 *this, int4 *a1, uint4 a2, uint4 a3, int4 a4);
#define pcRam005a74a0 (*(code **)A(0x5a74a0))
#define pcRam005a7068 (*(code **)A(0x5a7068))
void __thiscall WinMenu__PrepareMenuPaint(int4 *this, int4 *a1);
#define iStack_40 (*(int4 *)(_stk+0))
#define xStack_30 (*(xunknown4 *)(_stk+16))
#define xStack_2c (*(xunknown4 *)(_stk+20))
#define xStack_28 (*(xunknown4 *)(_stk+24))
#define xStack_24 (*(xunknown4 *)(_stk+28))
#define uStack_20 (*(uint4 *)(_stk+32))
#define xStack_1c (*(xunknown4 *)(_stk+36))
#define iStack_18 (*(int4 *)(_stk+40))
#define xStack_14 (*(xunknown4 *)(_stk+44))
#define xStack_10 (*(xunknown4 *)(_stk+48))
#define xStack_c (*(xunknown4 *)(_stk+52))
#define xStack_8 (*(xunknown4 *)(_stk+56))
#define xStack_4 (*(xunknown4 *)(_stk+60))
void __thiscall WinMenu__PrepareMenuPaint(int4 *this, int4 *a1)

{
  char _stk[64] __attribute__((aligned(4)));

  int4 iVar1;
  code *pcVar2;
  int4 iVar3;
  int4 iVar4;
  int4 iVar5;
  int4 iVar6;
  int4 iVar7;
  int4 *piVar8;
  xunknown4 *pxVar9;
  int4 iVar10;
  code *pcVar11;













  
  iVar3 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70ac)))((int4)((int4)a1));
  iVar4 = ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a7090)))((int4)((int4)a1),(int4)(this[0xc]),(int4)(*(int4 *)(this[0xb] * 0x10 + 0xc + this[7]) -
                     *(int4 *)(this[10] * 0x10 + 4 + this[7])));
  pcVar11 = pcRam005a7068;
  iVar5 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7068)))((int4)(iVar3),(int4)(iVar4));
  iVar6 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70c4)))((int4)(0x11));
  iVar7 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7068)))((int4)(iVar3),(int4)(iVar6));
  pcVar2 = pcRam005a74a0;
  iVar6 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a74a0)))((int4)(7));
  ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a70a4)))((int4)(iVar3),(int4)(iVar6));
  iVar6 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a74a0)))((int4)(4));
  ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a70a8)))((int4)(iVar3),(int4)(iVar6));
  iVar6 = this[10];
  if (iVar6 <= this[0xb]) {
    iVar10 = iVar6 * 0x2c;
    iStack_40 = iVar6 << 4;
    do {
      iVar1 = this[8];
      xStack_30 = 1;
      xStack_2c = 0;
      xStack_28 = *(xunknown4 *)(iVar10 + 0x10 + iVar1);
      xStack_24 = 1;
      uStack_20 = (uint4)(iVar6 == this[0x10]);
      iVar1 = this[7];
      pxVar9 = (xunknown4 *)(iStack_40 + iVar1);
      xStack_1c = 0;
      iStack_18 = iVar3;
      xStack_14 = *pxVar9;
      xStack_10 = pxVar9[1];
      xStack_c = pxVar9[2];
      xStack_8 = pxVar9[3];
      piVar8 = (int4 *)(iVar1 + this[10] * 0x10);
      ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a7558)))((int4)((int4)&xStack_14),(int4)(-*piVar8),(int4)(-piVar8[1]));
      iVar1 = this[8];
      xStack_4 = 0;
      if ((*(uint1 *)(iVar10 + 0xc + iVar1) & 3) != 0) {
        uStack_20 = uStack_20 | 2;
      }
      WinMenu__DoHandleEvents(this,(int4 *)this[0xd],0x2b,0,(int4)&xStack_30);
      iVar6 = iVar6 + 1;
      iStack_40 = iStack_40 + 0x10;
      iVar10 = iVar10 + 0x2c;
    } while (iVar6 <= this[0xb]);
    pcVar11 = pcRam005a7068;
  }
  ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4,int4,int4,int4,int4))(*(int4*)A(0x5a70b0)))((int4)((int4)a1),(int4)(0),(int4)(0),(int4)(this[0xc]),(int4)(*(int4 *)(this[0xb] * 0x10 + 0xc + this[7]) - *(int4 *)(this[10] * 0x10 + 4 + this[7])),(int4)(iVar3),(int4)(0),(int4)(0),(int4)(0xcc0020));
  ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7068)))((int4)(iVar3),(int4)(iVar7));
  ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7068)))((int4)(iVar3),(int4)(iVar5));
  ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70b4)))((int4)(iVar3));
  ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70bc)))((int4)(iVar4));
  return;
}
#undef pcRam005a74a0
#undef pcRam005a7068
#undef iStack_40
#undef xStack_30
#undef xStack_2c
#undef xStack_28
#undef xStack_24
#undef uStack_20
#undef xStack_1c
#undef iStack_18
#undef xStack_14
#undef xStack_10
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 408510 */
extern void __thiscall WinMenu__PrepareMenuPaint(int4 *this, int4 *a1);
extern void __thiscall WinMenu__EndMenu(int4 *this, int4 *a1);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall WinMenu__MeasureMenu(int4 *this, int4 *a1);
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
extern int4 __cdecl Get_ShlGlobals(void);
#define pcRam005a7474 (*(code **)A(0x5a7474))
#define pcRam005a75c0 (*(code **)A(0x5a75c0))
#define iRam0065886c (*(int4 *)A(0x65886c))
#define uRam0065882c (*(uint4 *)A(0x65882c))
#define pcRam005a7550 (*(code **)A(0x5a7550))
#define pcRam005a746c (*(code **)A(0x5a746c))
#define uRam00658828 (*(uint4 *)A(0x658828))
#define iRam0063b17c (*(int4 *)A(0x63b17c))
int4 __thiscall WinMenu__DoMenuWndProc(int4 *this, int4 *a1, uint4 a2, uint4 a3, int4 a4);
#define iStack_5c (*(int4 *)(_stk+0))
#define uStack_58 (*(uint4 *)(_stk+4))
#define uStack_54 (*(uint4 *)(_stk+8))
#define xStack_50 (*(xunknown4 *)(_stk+12))
#define iStack_4c (*(int4 *)(_stk+16))
#define xStack_48 (*(xunknown4 *)(_stk+20))
#define iStack_44 (*(int4 *)(_stk+24))
#define apiStack_40 (*(int4 *(*) [16])(_stk+28))
int4 __thiscall WinMenu__DoMenuWndProc(int4 *this, int4 *a1, uint4 a2, uint4 a3, int4 a4)

{
  char _stk[92] __attribute__((aligned(4)));

  code *pcVar1;
  int4 iVar2;
  int4 iVar3;
  int4 *this_00;
  int4 *this_01;
  xunknown4 *pxVar4;
  code *pcVar5;
  int4 iVar6;
  bool bVar7;








  
  pcVar5 = pcRam005a75c0;
  pcVar1 = pcRam005a7550;
  if (a2 < 0x101) {
    if (a2 != 0x100) {
      if (a2 - 1 < 0x84) {
        switch((int4)(a2)) {
        case 1:
          this[0x10] = -1;
          this[0x11] = -1;
          iRam0063b17c = 1;
          break;
        case 2:
          AffinityDescriptor__dtor((int4 *)(uint4)*(uint1 *)(a2 + 0x408ae7));
          ((int4(__attribute__((stdcall))*)(void))(*(int4*)A(0x5a7544)))();
          if ((void *)this[7] != (void *)0x0) {
            PetzDelete((void *)this[7]);
            this[7] = 0;
          }
          if ((void *)this[8] != (void *)0x0) {
            PetzDelete((void *)this[8]);
            this[8] = 0;
          }
          pcVar1 = pcRam005a7474;
          if (this[0x1e] != 0) {
            ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7474)))((int4)(this[0x1e]));
            this[0x1e] = 0;
          }
          if (this[0x1f] != 0) {
            ((int4(__attribute__((stdcall))*)(int4))((int4)pcVar1))((int4)(this[0x1f]));
            this[0x1f] = 0;
          }
          break;
        case 0xf:
          if (this[0xf] == 0) {
            ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a752c)))((int4)((int4)a1),(int4)((int4)apiStack_40));
            WinMenu__PrepareMenuPaint(this,apiStack_40[0]);
            ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7530)))((int4)((int4)a1),(int4)((int4)apiStack_40));
          }
          break;
        case 0x1c:
          goto code_r0x00408656;
        case 0x84:
          iVar3 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7528)))((int4)((int4)a1),(int4)(a2),(int4)(a3),(int4)(a4));
          if (iVar3 < 10) {
            return iVar3;
          }
          if (iVar3 < 0x13) {
            return 0x12;
          }
          return iVar3;
        }
      }
      goto code_r0x00408a43;
    }
    switch((int4)(a3)) {
    case 0x12:
    case 0x1b:
code_r0x00408656:
      this[0x10] = -1;
      WinMenu__EndMenu(this,a1);
      return 0;
    default:
      goto code_r0x00408a43;
    case 0x26:
      this[0x11] = this[0x10];
      iVar3 = this[0x10] + -1;
      this[0x10] = iVar3;
      if (iVar3 < 0) {
        this[0x10] = this[9] + -1;
      }
      iVar3 = this[0x10];
      iVar6 = this[10];
      if (iVar3 < iVar6) {
        this[10] = iVar3;
        this[0xb] = this[0xb] + (iVar3 - iVar6);
      }
      iVar6 = this[0xb];
      if (iVar6 < iVar3) {
code_r0x004086ad:
        this[0xb] = iVar3;
        this[10] = this[10] + (iVar3 - iVar6);
      }
      break;
    case 0x28:
      this[0x11] = this[0x10];
      iVar3 = this[0x10] + 1;
      this[0x10] = iVar3;
      if (this[9] <= iVar3) {
        this[0x10] = 0;
      }
      iVar3 = this[0x10];
      iVar6 = this[10];
      if (iVar3 < iVar6) {
        this[10] = iVar3;
        this[0xb] = this[0xb] + (iVar3 - iVar6);
      }
      iVar6 = this[0xb];
      if (iVar6 < iVar3) goto code_r0x004086ad;
    }
    iRam0065886c = 1;
    WinMenu__MeasureMenu(this,a1);
    goto code_r0x00408a43;
  }
  if (0x200 < a2) {
    switch((int4)(a2)) {
    case 0x201:
    case 0x202:
    case 0x204:
    case 0x205:
      if ((uRam00658828 == (a4 & 0xffffU)) && (uRam0065882c == (uint4)a4 >> 0x10)) {
        return 0;
      }
      if ((-1 < this[0x10]) && ((*(uint1 *)(this[8] + 0xc + this[0x10] * 0x2c) & 3) != 0)) {
        ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7478)))((int4)(-1));
        return 0;
      }
code_r0x00408773:
      WinMenu__EndMenu(this,a1);
      return 0;
    }
    goto code_r0x00408a43;
  }
  if (a2 != 0x200) {
    if (a2 == 0x102) {
      if (a3 == 0xd) {
        if ((-1 < this[0x10]) && ((*(uint1 *)(this[8] + 0xc + this[0x10] * 0x2c) & 3) != 0)) {
          ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7478)))((int4)(-1));
          return 0;
        }
        goto code_r0x00408773;
      }
      goto code_r0x00408a43;
    }
    if ((a2 != 0x113) || (a3 != 0x107e)) goto code_r0x00408a43;
  }
  if (iRam0063b17c != 0) {
    if (a2 != 0x113) {
      iRam0063b17c = 0;
      uRam00658828 = a4 & 0xffff;
      uRam0065882c = (uint4)a4 >> 0x10;
    }
    goto code_r0x00408a43;
  }
  if (iRam0065886c != 0) {
    iRam0065886c = 0;
    goto code_r0x00408a43;
  }
  if (this[0xf] != 0) goto code_r0x00408a43;
  iStack_5c = -1;
  if (a2 == 0x200) {
    uStack_58 = a4 & 0xffff;
    uStack_54 = (uint4)a4 >> 0x10;
  }
  else {
    ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7550)))((int4)((int4)&uStack_58));
    ((int4(__attribute__((stdcall))*)(int4,int4))((int4)pcVar5))((int4)((int4)a1),(int4)((int4)&uStack_58));
  }
  bVar7 = a2 == 0x113;
  if (0 < this[10]) {
    pxVar4 = (xunknown4 *)(this[10] * 0x10 + this[7]);
    xStack_50 = *pxVar4;
    iStack_4c = pxVar4[1];
    xStack_48 = pxVar4[2];
    iStack_44 = pxVar4[3];
    iVar3 = Get_ShlGlobals();
    iStack_4c = *(int4 *)(iVar3 + 0x2a0);
    iStack_44 = iStack_4c + 0xc;
    iVar3 = ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a746c)))((int4)((int4)&xStack_50),(int4)(uStack_58),(int4)(uStack_54));
    if (iVar3 != 0) {
      this[10] = this[10] + -1;
      this[0xb] = this[0xb] + -1;
      AffinityDescriptor__dtor(this_00);
      if (a2 == 0x200) {
        uStack_58 = a4 & 0xffff;
        uStack_54 = (uint4)a4 >> 0x10;
        bVar7 = false;
      }
      else {
        ((int4(__attribute__((stdcall))*)(int4))((int4)pcVar1))((int4)((int4)&uStack_58));
        ((int4(__attribute__((stdcall))*)(int4,int4))((int4)pcVar5))((int4)((int4)a1),(int4)((int4)&uStack_58));
        bVar7 = false;
      }
    }
  }
  if (this[0xb] < this[9] + -1) {
    pxVar4 = (xunknown4 *)(this[0xb] * 0x10 + this[7]);
    xStack_50 = *pxVar4;
    iStack_4c = pxVar4[1];
    xStack_48 = pxVar4[2];
    iStack_44 = pxVar4[3];
    iVar3 = Get_ShlGlobals();
    pcVar5 = pcRam005a746c;
    iStack_44 = *(int4 *)(iVar3 + 0x2a8);
    iStack_4c = iStack_44 + -0xc;
    iVar3 = ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a746c)))((int4)((int4)&xStack_50),(int4)(uStack_58),(int4)(uStack_54));
    if (iVar3 == 0) {
      goto code_r0x004089da;
    }
    this[10] = this[10] + 1;
    this[0xb] = this[0xb] + 1;
    AffinityDescriptor__dtor(this_01);
    if (a2 == 0x200) {
      uStack_58 = a4 & 0xffff;
      uStack_54 = (uint4)a4 >> 0x10;
    }
    else {
      ((int4(__attribute__((stdcall))*)(int4))((int4)pcVar1))((int4)((int4)&uStack_58));
      ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75c0)))((int4)((int4)a1),(int4)((int4)&uStack_58));
    }
  }
  else {
    pcVar5 = pcRam005a746c;
code_r0x004089da:
    if (bVar7) goto code_r0x00408a43;
  }
  iVar3 = this[10];
  uStack_54 = uStack_54 + *(int4 *)(iVar3 * 0x10 + 4 + this[7]);
  iVar6 = this[0xb];
  if (iVar3 <= iVar6) {
    iVar6 = iVar3 << 4;
    do {
      iVar2 = ((int4(__attribute__((stdcall))*)(int4,int4,int4))((int4)pcVar5))((int4)(iVar6 + this[7]),(int4)(uStack_58),(int4)(uStack_54));
      if (iVar2 != 0) goto code_r0x00408a26;
      iVar3 = iVar3 + 1;
      iVar6 = iVar6 + 0x10;
    } while (iVar3 <= this[0xb]);
  }
  iVar3 = iStack_5c;
code_r0x00408a26:
  if (iVar3 != this[0x10]) {
    this[0x11] = this[0x10];
    this[0x10] = iVar3;
    WinMenu__MeasureMenu(this,a1);
  }
code_r0x00408a43:
  iVar3 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7528)))((int4)((int4)a1),(int4)(a2),(int4)(a3),(int4)(a4));
  return iVar3;
}
#undef pcRam005a7474
#undef pcRam005a75c0
#undef iRam0065886c
#undef uRam0065882c
#undef pcRam005a7550
#undef pcRam005a746c
#undef uRam00658828
#undef iRam0063b17c
#undef iStack_5c
#undef uStack_58
#undef uStack_54
#undef xStack_50
#undef iStack_4c
#undef xStack_48
#undef iStack_44
#undef apiStack_40

/* 408bb0 */
int4 __thiscall WinMenu__DoMenuKeyboardHookProc(int4 *this, int4 a1, uint4 a2, int4 a3);
int4 __thiscall WinMenu__DoMenuKeyboardHookProc(int4 *this, int4 a1, uint4 a2, int4 a3)

{
  int4 iVar1;
  
  if (a1 < 0) {
    iVar1 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7510)))((int4)(this[0x1f]),(int4)(a1),(int4)(a2),(int4)(a3));
    return iVar1;
  }
  if ((a3 & 0x80000000U) != 0) {
    return 0;
  }
  if (a2 == 0xd) {
    ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7568)))((int4)(this[0xe]),(int4)(0x102),(int4)(0xd),(int4)(0));
    return 1;
  }
  ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7568)))((int4)(this[0xe]),(int4)(0x100),(int4)(a2),(int4)(a3));
  return 1;
}

/* 408c20 */
extern void __thiscall WinMenu__EndMenu(int4 *this, int4 *a1);
int4 __thiscall WinMenu__DoMenuGetMessageHookProc(int4 *this, int4 a1, uint4 a2, int4 a3);
int4 __thiscall WinMenu__DoMenuGetMessageHookProc(int4 *this, int4 a1, uint4 a2, int4 a3)

{
  uint4 uVar1;
  int4 iVar2;
  
  if (a1 < 0) {
    iVar2 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7510)))((int4)(this[0x1e]),(int4)(a1),(int4)(a2),(int4)(a3));
    return iVar2;
  }
  if (*(int4 **)a3 != (int4 *)this[0xe]) {
    uVar1 = *(uint4 *)(a3 + 4);
    if (uVar1 < 0x202) {
      if (((uVar1 != 0x201) && (uVar1 != 0xa1)) && (uVar1 != 0xa4)) {
        return 0;
      }
    }
    else if (uVar1 != 0x204) {
      return 0;
    }
    if (*(int4 **)a3 == (int4 *)this[0xd]) {
      this[0x10] = -1;
      WinMenu__EndMenu(this,(int4 *)this[0xe]);
    }
  }
  return 0;
}

/* 408c90 */
extern void __cdecl PetzDelete(void *a1);
#define pcRam005a745c (*(code **)A(0x5a745c))
void __thiscall WinMenu__KillMenuIfNeeded(int4 *this);
#define piStack_40 (*(int4 **)(_stk+0))
#define iStack_3c (*(int4 *)(_stk+4))
#define iStack_34 (*(int4 *)(_stk+12))
#define iStack_30 (*(int4 *)(_stk+16))
#define axStack_2c (*(xunknown4 (*) [6])(_stk+20))
#define iStack_14 (*(int4 *)(_stk+44))
#define iStack_10 (*(int4 *)(_stk+48))
void __thiscall WinMenu__KillMenuIfNeeded(int4 *this)

{
  char _stk[64] __attribute__((aligned(4)));

  code *pcVar1;
  int4 iVar2;
  int4 iVar3;
  int4 iVar4;
  xunknown4 *pxVar5;







  
  iStack_34 = this[0x17];
  iStack_30 = this[0x19];
  pxVar5 = (xunknown4 *)this[0x1b];
  iVar4 = this[0x1c];
  if (iVar4 != 0) {
    do {
      if ((void *)*pxVar5 != (void *)0x0) {
        PetzDelete((void *)*pxVar5);
        *pxVar5 = 0;
      }
      pxVar5 = pxVar5 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  pcVar1 = pcRam005a745c;
  piStack_40 = &iStack_34;
  this[0x1c] = 0;
  iStack_3c = 2;
  do {
    iVar4 = *piStack_40;
    if (iVar4 != 0) {
      pxVar5 = axStack_2c;
      for (iVar3 = 0xb; iVar3 != 0; iVar3 = iVar3 + -1) {
        *pxVar5 = 0;
        pxVar5 = pxVar5 + 1;
      }
      iVar3 = 0;
      axStack_2c[1] = 8;
      axStack_2c[0] = 0x2c;
      iVar2 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a745c)))((int4)(iVar4),(int4)(0),(int4)(1),(int4)((int4)axStack_2c));
      while (iVar2 != 0) {
        if (iStack_14 != 0) {
          ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70bc)))((int4)(iStack_14));
        }
        if (iStack_10 != 0) {
          ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70bc)))((int4)(iStack_10));
        }
        iVar3 = iVar3 + 1;
        axStack_2c[1] = 8;
        axStack_2c[0] = 0x2c;
        iVar2 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a745c)))((int4)(iVar4),(int4)(iVar3),(int4)(1),(int4)((int4)axStack_2c));
      }
      ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a757c)))((int4)(iVar4));
    }
    piStack_40 = piStack_40 + 1;
    iStack_3c = iStack_3c + -1;
  } while (iStack_3c != 0);
  this[0x17] = 0;
  this[0x19] = 0;
  if (this[0x18] != 0) {
    ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a757c)))((int4)(this[0x18]));
    this[0x18] = 0;
  }
  return;
}
#undef pcRam005a745c
#undef piStack_40
#undef iStack_3c
#undef iStack_34
#undef iStack_30
#undef axStack_2c
#undef iStack_14
#undef iStack_10

/* 408db0 */
extern void __thiscall WinMenu__KillMenuIfNeeded(int4 *this);
extern int4 __thiscall sub_409c20(int4 *this, int4 a1);
extern int4 __thiscall sub_47b0a0(int4 *this, int4 a1);
extern bool __thiscall CShlGlobals__InverseTranslateANSIString(int4 *this, char *a1);
extern int4 __thiscall Oberon__GetArea(int4 *this, char *a1);
extern int4 __thiscall sub_42e0b0(int4 *this, int4 a1);
extern int4 __thiscall mystring__op(int4 *this, int4 *a1);
extern int4 __thiscall Oberon__LoadAreaIcon(int4 *this, char *a1);
extern int4 __stdcall CxxThrowException(int4 a1, int4 a2);
extern void __cdecl GetPetzString(int4 a1, char *a2, uint4 a3);
extern int4 __thiscall mystring__op_4911d0(int4 *this, char *a1);
extern void __cdecl PetzDelete(void *a1);
extern int4 __thiscall UserAreaFindFiles__GetUserAreaName(int4 *this, int4 *ret, int4 a1);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __thiscall mystring__ctor_490ef0(int4 *this, char *a1);
extern int4 __stdcall sub_409cf0(int4 a1, int4 a2);
extern int4 __thiscall sub_409d70(int4 *this, int4 a1);
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
#define iRam0066a57c (*(int4 *)A(0x66a57c))
#define iRam0066a578 (*(int4 *)A(0x66a578))
#define iRam0066a368 (*(int4 **)A(0x66a368))
#define xRam006696c0 (*(int4 **)A(0x6696c0))
void __thiscall WinMenu__BuildGotoMenu(int4 *this);
#define piStack_394 (*(int4 **)(_stk+0))
#define piStack_390 (*(int4 **)(_stk+4))
#define pvStack_38c (*(void **)(_stk+8))
#define piStack_388 (*(int4 **)(_stk+12))
#define iStack_384 (*(int4 *)(_stk+16))
#define piStack_380 (*(int4 **)(_stk+20))
#define auStack_37c (*(uint4 (*) [6])(_stk+24))
#define iStack_364 (*(int4 *)(_stk+48))
#define xStack_360 (*(xunknown4 *)(_stk+52))
#define iStack_35c (*(int4 *)(_stk+56))
#define pcStack_358 (*(char **)(_stk+60))
#define iStack_354 (*(int4 *)(_stk+64))
#define piStack_350 (*(int4 **)(_stk+68))
#define iStack_34c (*(int4 *)(_stk+72))
#define iStack_348 (*(int4 *)(_stk+76))
#define piStack_344 (*(int4 **)(_stk+80))
#define acStack_340 (*(char (*) [52])(_stk+84))
#define acStack_30c (*(char (*) [256])(_stk+136))
#define auStack_20c (*(uint1 (*) [256])(_stk+392))
#define auStack_10c (*(uint1 (*) [256])(_stk+648))
#define xStack_c (*(xunknown4 *)(_stk+904))
#define xStack_8 (*(xunknown4 *)(_stk+908))
#define xStack_4 (*(xunknown4 *)(_stk+912))
void __thiscall WinMenu__BuildGotoMenu(int4 *this)

{
  char _stk[916] __attribute__((aligned(4)));

  char cVar1;
  uint1 uVar2;
  int4 *piVar3;
  bool bVar4;
  int4 iVar5;
  uint1 *puVar6;
  int4 **ppiVar7;
  xunknown1 *pxVar8;
  uint4 uVar9;
  uint4 uVar10;
  int4 **ppiVar11;
  int4 *this_00;
  int4 iVar12;
  char *pcVar13;
  int4 *piVar14;
  uint1 *puVar15;
  char *pcVar16;
  uint1 *puVar17;
  uint4 *puVar18;
  char *pcVar19;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  bool bVar20;
  bool bVar21;
  int4 iVar22;























  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  iVar12 = 0;
  iStack_34c = 0;
  iStack_348 = 0;
  bVar21 = false;
  bVar4 = false;
  iVar5 = Get_ShlGlobals();
  piStack_344 = (int4 *)(((*(int4 *)(iVar5 + 0x2a8) - *(int4 *)(iVar5 + 0x2a0)) + -0x15e) / 0x1e);
  piVar14 = (int4 *)((int4)piStack_344 / 2);
  piStack_390 = (int4 *)((int4)piStack_344 - (int4)piVar14);
  piStack_350 = piVar14;
  GetPetzString(0x1c08,acStack_340,0x32);
  WinMenu__KillMenuIfNeeded(this);
  iVar22 = 0x7a;
  iVar5 = Get_ShlGlobals();
  iVar5 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7588)))((int4)(*(int4 *)(iVar5 + 0x518)),(int4)(iVar22));
  this[0x18] = iVar5;
  iVar5 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7590)))((int4)(iVar5),(int4)(0));
  this[0x17] = iVar5;
  iVar22 = ((int4(__attribute__((stdcall))*)(void))(*(int4*)A(0x5a7480)))();
  iVar5 = this[0x17];
  this[0x19] = iVar22;
  if ((iVar5 == 0) || (iVar22 == 0)) {
    ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)(A(0x6444a8)),(int4)(A(0x63b240)),(int4)(0x7a));
    xRam006696c0 = (int4 *)0x5;
    AffinityDescriptor__dtor(this_00);
    piStack_390 = xRam006696c0;
    CxxThrowException((int4)&piStack_390,A(0x5d7a48));
    return;
  }
  puVar18 = auStack_37c;
  for (iVar22 = 0xb; iVar22 != 0; iVar22 = iVar22 + -1) {
    *puVar18 = 0;
    puVar18 = puVar18 + 1;
  }
  pcStack_358 = acStack_30c;
  auStack_37c[1] = 0x12;
  auStack_37c[0] = 0x2c;
  iStack_354 = 0x100;
  iVar5 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a745c)))((int4)(iVar5),(int4)(0),(int4)(1),(int4)((int4)auStack_37c));
  if (iVar5 != 0) {
    do {
      uVar9 = 0xffffffff;
      pcVar19 = acStack_30c;
      do {
        pcVar13 = pcVar19;
        if (uVar9 == 0) break;
        uVar9 = uVar9 - 1;
        pcVar13 = pcVar19 + 1;
        cVar1 = *pcVar19;
        pcVar19 = pcVar13;
      } while (cVar1 != '\0');
      uVar9 = ~uVar9;
      puVar6 = (uint1 *)(pcVar13 + -uVar9);
      puVar15 = auStack_20c;
      for (uVar10 = uVar9 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
        *(xunknown4 *)puVar15 = *(xunknown4 *)puVar6;
        puVar6 = puVar6 + 4;
        puVar15 = puVar15 + 4;
      }
      for (uVar9 = uVar9 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
        *puVar15 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar15 = puVar15 + 1;
      }
      puVar6 = auStack_20c;
      piVar14 = (int4 *)Get_ShlGlobals();
      CShlGlobals__InverseTranslateANSIString(piVar14,(char *)puVar6);
      if ((auStack_37c[2] & 0x800) == 0) {
        piStack_388 = (int4 *)mystring__ctor_490ef0((int4 *)&pvStack_38c,acStack_30c);
        iVar5 = this[0x1c];
        xStack_4 = 0;
        sub_409c20(this + 0x1b,iVar5 + 1);
        iVar5 = this[0x1c];
        this[0x1c] = iVar5 + 1;
        piVar14 = (int4 *)(this[0x1b] + -4 + (iVar5 + 1) * 4);
        sub_409cf0((int4)piVar14,1);
        mystring__op(piVar14,piStack_388);
        xStack_4 = 0xffffffff;
        if (pvStack_38c != (void *)0x0) {
          PetzDelete(pvStack_38c);
          pvStack_38c = (void *)0x0;
        }
        auStack_37c[1] = 0x38;
        iStack_364 = Oberon__LoadAreaIcon((int4 *)A(0x66a810),(char *)auStack_20c);
        iStack_35c = this[0x1c] + -1;
        xStack_360 = 0;
        auStack_37c[2] = 0x100;
        iStack_354 = 0;
        if (auStack_37c[4] == 0x2b00) {
          auStack_37c[5] = this[0x19];
          auStack_37c[1] = auStack_37c[1] | 4;
        }
      }
      else {
        auStack_37c[4] = 0x2afc;
        auStack_37c[1] = 3;
        auStack_37c[3] = 3;
        if (iStack_348 == 0) {
          iStack_34c = iVar12 + 2;
          iStack_348 = iVar12 + 1;
        }
      }
      iVar5 = this[0x17];
      auStack_37c[0] = 0x2c;
      ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a747c)))((int4)(iVar5),(int4)(iVar12),(int4)(1),(int4)((int4)auStack_37c));
      iVar5 = this[0x17];
      iVar12 = iVar12 + 1;
      pcStack_358 = acStack_30c;
      auStack_37c[1] = 0x12;
      auStack_37c[0] = 0x2c;
      iStack_354 = 0x100;
      iVar5 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a745c)))((int4)(iVar5),(int4)(iVar12),(int4)(1),(int4)((int4)auStack_37c));
    } while (iVar5 != 0);
    piVar14 = piStack_350;
  }
  piStack_380 = (int4 *)0x0;
  piStack_394 = (int4 *)0x0;
  iStack_384 = 0;
  if (0 < iRam0066a57c) {
    pvStack_38c = (void *)0x0;
    do {
      uVar9 = 0xffffffff;
      piStack_388 = (int4 *)((int4)pvStack_38c + iRam0066a578);
      pcVar13 = (char *)((int4)piStack_388 + 0x102);
      pcVar19 = pcVar13;
      do {
        pcVar16 = pcVar19;
        if (uVar9 == 0) break;
        uVar9 = uVar9 - 1;
        pcVar16 = pcVar19 + 1;
        cVar1 = *pcVar19;
        pcVar19 = pcVar16;
      } while (cVar1 != '\0');
      uVar9 = ~uVar9;
      puVar6 = (uint1 *)(pcVar16 + -uVar9);
      puVar15 = auStack_20c;
      for (uVar10 = uVar9 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
        *(xunknown4 *)puVar15 = *(xunknown4 *)puVar6;
        puVar6 = puVar6 + 4;
        puVar15 = puVar15 + 4;
      }
      for (uVar9 = uVar9 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
        *puVar15 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar15 = puVar15 + 1;
      }
      puVar6 = auStack_20c;
      piVar14 = (int4 *)Get_ShlGlobals();
      CShlGlobals__InverseTranslateANSIString(piVar14,(char *)puVar6);
      piVar14 = (int4 *)Oberon__GetArea((int4 *)A(0x66a810),pcVar13);
      iVar5 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar14 + 200))))((int4)(piVar14));
      piVar14 = piStack_388;
      if ((char)iVar5 == '\0') {
code_r0x00409135:
        if (((*(uint1 *)(piStack_388 + 0xc5) & 0x20) == 0) &&
           (iVar5 = ((int4(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a7350)))((int4)((int4)auStack_20c),(int4)(A(0x63b2b0))), iVar5 != 0)) {
          if ((*(uint1 *)(piVar14 + 0xc5) & 0x40) == 0) {
            piStack_380 = (int4 *)((int4)piStack_380 + 1);
          }
          else {
            piStack_394 = (int4 *)((int4)piStack_394 + 1);
          }
        }
      }
      else {
        puVar15 = (uint1 *)A(0x63aebc);
        puVar6 = auStack_20c;
        do {
          uVar2 = *puVar6;
          bVar20 = uVar2 < *puVar15;
          if (uVar2 != *puVar15) {
code_r0x0040912c:
            iVar5 = (1 - (uint4)bVar20) - (uint4)(bVar20 != 0);
            goto code_r0x00409131;
          }
          if (uVar2 == 0) break;
          uVar2 = puVar6[1];
          bVar20 = uVar2 < puVar15[1];
          if (uVar2 != puVar15[1]) goto code_r0x0040912c;
          puVar6 = puVar6 + 2;
          puVar15 = puVar15 + 2;
        } while (uVar2 != 0);
        iVar5 = 0;
code_r0x00409131:
        if (iVar5 == 0) goto code_r0x00409135;
      }
      iStack_384 = iStack_384 + 1;
      pvStack_38c = (void *)((int4)pvStack_38c + 0x430);
    } while (iStack_384 < iRam0066a57c);
    piVar14 = piStack_350;
  }
  if ((int4)piVar14 < (int4)piStack_380) {
    if ((int4)piStack_394 <= (int4)piStack_390) {
      if ((int4)piStack_344 - (int4)piStack_394 < (int4)piStack_380) {
        piStack_380 = (int4 *)((int4)piStack_344 - (int4)piStack_394);
        bVar21 = true;
      }
      goto code_r0x004091e5;
    }
    piStack_380 = piVar14;
    piStack_394 = piStack_390;
    bVar21 = true;
  }
  else {
    piVar14 = (int4 *)((int4)piStack_344 - (int4)piStack_380);
    if ((int4)piStack_394 <= (int4)piVar14) goto code_r0x004091e5;
    piStack_394 = piVar14;
  }
  bVar4 = true;
code_r0x004091e5:
  iStack_384 = 0;
  if (0 < iRam0066a57c) {
    pvStack_38c = (void *)0x0;
    do {
      piStack_388 = (int4 *)(iRam0066a578 + (int4)pvStack_38c);
      uVar9 = 0xffffffff;
      puVar15 = (uint1 *)((int4)piStack_388 + 0x102);
      puVar6 = puVar15;
      do {
        puVar17 = puVar6;
        if (uVar9 == 0) break;
        uVar9 = uVar9 - 1;
        puVar17 = puVar6 + 1;
        uVar2 = *puVar6;
        puVar6 = puVar17;
      } while (uVar2 != 0);
      uVar9 = ~uVar9;
      puVar6 = puVar17 + -uVar9;
      puVar17 = auStack_20c;
      for (uVar10 = uVar9 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
        *(xunknown4 *)puVar17 = *(xunknown4 *)puVar6;
        puVar6 = puVar6 + 4;
        puVar17 = puVar17 + 4;
      }
      for (uVar9 = uVar9 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
        *puVar17 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar17 = puVar17 + 1;
      }
      puVar6 = auStack_20c;
      piVar14 = (int4 *)Get_ShlGlobals();
      CShlGlobals__InverseTranslateANSIString(piVar14,(char *)puVar6);
      piVar14 = (int4 *)Oberon__GetArea((int4 *)A(0x66a810),(char *)puVar15);
      iVar5 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar14 + 200))))((int4)(piVar14));
      if ((char)iVar5 == '\0') {
code_r0x0040929b:
        if (((*(uint1 *)(piStack_388 + 0xc5) & 0x20) == 0) &&
           (iVar5 = ((int4(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a7350)))((int4)((int4)auStack_20c),(int4)(A(0x63b2b0))), iVar5 != 0)) {
          uVar9 = 0xffffffff;
          puVar6 = puVar15;
          do {
            puVar17 = puVar6;
            if (uVar9 == 0) break;
            uVar9 = uVar9 - 1;
            puVar17 = puVar6 + 1;
            uVar2 = *puVar6;
            puVar6 = puVar17;
          } while (uVar2 != 0);
          uVar9 = ~uVar9;
          puVar6 = puVar17 + -uVar9;
          puVar17 = auStack_10c;
          for (uVar10 = uVar9 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
            *(xunknown4 *)puVar17 = *(xunknown4 *)puVar6;
            puVar6 = puVar6 + 4;
            puVar17 = puVar17 + 4;
          }
          for (uVar9 = uVar9 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
            *puVar17 = *puVar6;
            puVar6 = puVar6 + 1;
            puVar17 = puVar17 + 1;
          }
          puVar6 = auStack_10c;
          piVar14 = (int4 *)Get_ShlGlobals();
          sub_47b0a0(piVar14,(int4)puVar6);
          piStack_390 = (int4 *)mystring__ctor_490ef0((int4 *)&piStack_350,(char *)auStack_10c);
          iVar5 = this[0x1c];
          iVar22 = this[0x1d];
          piVar14 = this + 0x1b;
          xStack_4 = 1;
          if (iVar22 < iVar5 + 1) {
            iVar5 = sub_42e0b0(piVar14,iVar5 + 1);
            sub_409d70(piVar14,iVar5);
          }
          iVar5 = this[0x1c];
          this[0x1c] = iVar5 + 1;
          piVar14 = (int4 *)(*piVar14 + -4 + (iVar5 + 1) * 4);
          sub_409cf0((int4)piVar14,1);
          mystring__op(piVar14,piStack_390);
          xStack_4 = 0xffffffff;
          if (piStack_350 != (int4 *)0x0) {
            PetzDelete(piStack_350);
            piStack_350 = (int4 *)0x0;
          }
          auStack_37c[1] = 0x3b;
          auStack_37c[2] = 0x100;
          auStack_37c[3] = 0;
          iVar5 = Oberon__LoadAreaIcon((int4 *)A(0x66a810),(char *)puVar15);
          iVar12 = iStack_348;
          iVar22 = iStack_34c;
          iStack_364 = iVar5;
          iVar5 = this[0x1c];
          xStack_360 = 0;
          iStack_35c = iVar5 + -1;
          iStack_354 = 0;
          auStack_37c[0] = 0x2c;
          if ((*(uint1 *)(piStack_388 + 0xc5) & 0x40) == 0) {
            if (piStack_380 != (int4 *)0x0) {
              iVar5 = this[0x17];
              auStack_37c[4] = iStack_348 + 0x2b5c;
              ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a749c)))((int4)(iVar5),(int4)(iStack_348),(int4)(1),(int4)((int4)auStack_37c));
              piStack_380 = (int4 *)((int4)piStack_380 + -1);
              iStack_348 = iVar12 + 1;
              iStack_34c = iStack_34c + 1;
            }
          }
          else if (piStack_394 != (int4 *)0x0) {
            iVar5 = this[0x17];
            auStack_37c[4] = iStack_34c + 0x2cec;
            ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a749c)))((int4)(iVar5),(int4)(iStack_34c),(int4)(1),(int4)((int4)auStack_37c));
            piStack_394 = (int4 *)((int4)piStack_394 + -1);
            iStack_34c = iVar22 + 1;
          }
        }
      }
      else {
        puVar17 = (uint1 *)A(0x63aebc);
        puVar6 = puVar15;
        do {
          uVar2 = *puVar6;
          bVar20 = uVar2 < *puVar17;
          if (uVar2 != *puVar17) {
code_r0x0040928e:
            iVar5 = (1 - (uint4)bVar20) - (uint4)(bVar20 != 0);
            goto code_r0x00409293;
          }
          if (uVar2 == 0) break;
          uVar2 = puVar6[1];
          bVar20 = uVar2 < puVar17[1];
          if (uVar2 != puVar17[1]) goto code_r0x0040928e;
          puVar6 = puVar6 + 2;
          puVar17 = puVar17 + 2;
        } while (uVar2 != 0);
        iVar5 = 0;
code_r0x00409293:
        if (iVar5 == 0) goto code_r0x0040929b;
      }
      iStack_384 = iStack_384 + 1;
      pvStack_38c = (void *)((int4)pvStack_38c + 0x430);
    } while (iStack_384 < iRam0066a57c);
  }
  if (bVar21) {
    iVar5 = this[0x17];
    iVar22 = iStack_348 + -1;
    auStack_37c[1] = 0x22;
    auStack_37c[0] = 0x2c;
    ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a745c)))((int4)(iVar5),(int4)(iVar22),(int4)(1),(int4)((int4)auStack_37c));
    ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)acStack_30c),(int4)(A(0x63b298)),(int4)((int4)acStack_340),(int4)(A(0x63b2a0)));
    mystring__op_4911d0((int4 *)(this[0x1b] + iStack_35c * 4),acStack_30c);
    puVar18 = auStack_37c;
    for (iVar5 = 0xb; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar18 = 0;
      puVar18 = puVar18 + 1;
    }
    auStack_37c[1] = 10;
    auStack_37c[4] = 0x2cea;
    iStack_364 = Oberon__LoadAreaIcon((int4 *)A(0x66a810),(char *)A(0x63b28c));
    iVar5 = this[0x17];
    xStack_360 = 0;
    auStack_37c[0] = 0x2c;
    ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a747c)))((int4)(iVar5),(int4)(iVar22),(int4)(1),(int4)((int4)auStack_37c));
  }
  if (bVar4) {
    iVar5 = this[0x17];
    iVar22 = iStack_34c + -1;
    auStack_37c[1] = 0x22;
    auStack_37c[0] = 0x2c;
    ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a745c)))((int4)(iVar5),(int4)(iVar22),(int4)(1),(int4)((int4)auStack_37c));
    ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)acStack_30c),(int4)(A(0x63b298)),(int4)((int4)acStack_340),(int4)(A(0x63b278)));
    mystring__op_4911d0((int4 *)(this[0x1b] + iStack_35c * 4),acStack_30c);
    puVar18 = auStack_37c;
    for (iVar5 = 0xb; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar18 = 0;
      puVar18 = puVar18 + 1;
    }
    auStack_37c[1] = 10;
    auStack_37c[4] = 0x2ede;
    iStack_364 = Oberon__LoadAreaIcon((int4 *)A(0x66a810),(char *)A(0x63b268));
    iVar5 = this[0x17];
    xStack_360 = 0;
    auStack_37c[0] = 0x2c;
    ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a747c)))((int4)(iVar5),(int4)(iVar22),(int4)(1),(int4)((int4)auStack_37c));
  }
  if ((int4)iRam0066a368 < 1) {
    GetPetzString(0x1c0c,acStack_30c,0x100);
    pcStack_358 = acStack_30c;
    uVar9 = 0xffffffff;
    pcVar19 = acStack_30c;
    do {
      if (uVar9 == 0) break;
      uVar9 = uVar9 - 1;
      cVar1 = *pcVar19;
      pcVar19 = pcVar19 + 1;
    } while (cVar1 != '\0');
    iVar5 = this[0x19];
    iStack_354 = ~uVar9 - 1;
    auStack_37c[1] = 0x33;
    auStack_37c[4] = 0x4e94;
    auStack_37c[2] = 0;
    auStack_37c[3] = 3;
    auStack_37c[0] = 0x2c;
    ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a749c)))((int4)(iVar5),(int4)(0),(int4)(1),(int4)((int4)auStack_37c));
  }
  else {
    iStack_384 = 0;
    while( true ) {
      piStack_390 = iRam0066a368;
      ppiVar11 = &piStack_344;
      if ((int4)iRam0066a368 <= (int4)piStack_344) {
        ppiVar11 = &piStack_390;
      }
      if ((int4)*ppiVar11 <= iStack_384) break;
      UserAreaFindFiles__GetUserAreaName((int4 *)A(0x66a360),(int4 *)&piStack_394,iStack_384);
      iVar5 = this[0x1d];
      piVar14 = (int4 *)(this[0x1c] + 1);
      (*(uint1*)((char*)&xStack_4+0)) = 2;
      ((struct{uint4 l:8,h:24;}*)&xStack_4)->h = 0;
      if (iVar5 < (int4)piVar14) {
        piVar3 = (int4 *)(iVar5 * 2);
        piStack_350 = piVar14;
        piStack_388 = piVar3;
        piStack_390 = (int4 *)0x1;
        ppiVar11 = &piStack_390;
        if (0 < (int4)piVar3) {
          ppiVar11 = &piStack_388;
        }
        ppiVar7 = &piStack_350;
        if ((int4)piVar14 <= (int4)*ppiVar11) {
          ppiVar7 = ppiVar11;
        }
        sub_409d70(this + 0x1b,(int4)*ppiVar7);
      }
      iVar5 = this[0x1c];
      this[0x1c] = iVar5 + 1;
      piVar14 = (int4 *)(this[0x1b] + -4 + (iVar5 + 1) * 4);
      piStack_390 = piVar14;
      *piVar14 = 0;
      iVar5 = 0;
      do {
        piVar3 = piStack_390;
        piStack_388 = piStack_390;
        (*(uint1*)((char*)&xStack_4+0)) = 3;
        (*(uint1*)((char*)&xStack_4+0)) = 3;
        if (piStack_390 != (int4 *)0x0) {
          pxVar8 = (xunknown1 *)sub_463ff0(1);
          *piVar3 = (int4)pxVar8;
          *pxVar8 = 0;
        }
        piStack_390 = piVar3 + 1;
        (*(uint1*)((char*)&xStack_4+0)) = 2;
        (*(uint1*)((char*)&xStack_4+0)) = 2;
        bVar21 = iVar5 != 0;
        iVar5 = iVar5 + -1;
      } while (bVar21);
      mystring__op(piVar14,(int4 *)&piStack_394);
      iVar22 = iStack_384;
      auStack_37c[4] = iStack_384 + 12000;
      auStack_37c[1] = 0x3b;
      auStack_37c[2] = 0x100;
      auStack_37c[3] = 0;
      iStack_364 = Oberon__LoadAreaIcon((int4 *)A(0x66a810),(char *)piStack_394);
      iVar5 = this[0x19];
      iStack_35c = this[0x1c] + -1;
      xStack_360 = 0;
      iStack_354 = 0;
      auStack_37c[0] = 0x2c;
      ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a749c)))((int4)(iVar5),(int4)(iVar22),(int4)(1),(int4)((int4)auStack_37c));
      xStack_4 = 0xffffffff;
      if (piStack_394 != (int4 *)0x0) {
        PetzDelete(piStack_394);
        piStack_394 = (int4 *)0x0;
      }
      iStack_384 = iVar22 + 1;
    }
    if ((int4)piStack_344 < (int4)iRam0066a368) {
      iVar5 = this[0x19];
      iVar22 = (int4)piStack_344 + -1;
      auStack_37c[1] = 0x22;
      auStack_37c[0] = 0x2c;
      ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a745c)))((int4)(iVar5),(int4)(iVar22),(int4)(1),(int4)((int4)auStack_37c));
      ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)acStack_30c),(int4)(A(0x63b298)),(int4)((int4)acStack_340),(int4)(A(0x63b254)));
      mystring__op_4911d0((int4 *)(this[0x1b] + iStack_35c * 4),acStack_30c);
      puVar18 = auStack_37c;
      for (iVar5 = 0xb; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar18 = 0;
        puVar18 = puVar18 + 1;
      }
      auStack_37c[1] = 10;
      auStack_37c[4] = 0x36ae;
      auStack_37c[3] = 0;
      iStack_364 = Oberon__LoadAreaIcon((int4 *)A(0x66a810),(char *)A(0x63b244));
      iVar5 = this[0x19];
      xStack_360 = 0;
      auStack_37c[0] = 0x2c;
      ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a747c)))((int4)(iVar5),(int4)(iVar22),(int4)(1),(int4)((int4)auStack_37c));
    }
  }
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef iRam0066a57c
#undef iRam0066a578
#undef iRam0066a368
#undef xRam006696c0
#undef piStack_394
#undef piStack_390
#undef pvStack_38c
#undef piStack_388
#undef iStack_384
#undef piStack_380
#undef auStack_37c
#undef iStack_364
#undef xStack_360
#undef iStack_35c
#undef pcStack_358
#undef iStack_354
#undef piStack_350
#undef iStack_34c
#undef iStack_348
#undef piStack_344
#undef acStack_340
#undef acStack_30c
#undef auStack_20c
#undef auStack_10c
#undef xStack_c
#undef xStack_8
#undef xStack_4
