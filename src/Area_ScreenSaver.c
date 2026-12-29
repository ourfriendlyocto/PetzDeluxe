#include "petz.h"

/* 4b2580 */
extern int4 __thiscall Area__ctor(int4 *this, int4 x0);
int4 __thiscall Area_ScreenSaver__ctor(int4 *this, int4 x0);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall Area_ScreenSaver__ctor(int4 *this, int4 x0)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  if (x0 != 0) {
    piVar1 = this + 0x2ca;
    this[1] = A(0x5b5ffc);
    this[0x2cc] = (int4)piVar1;
    this[0x2cb] = (int4)piVar1;
    *piVar1 = A(0x5a76d0);
    xStack_4 = 0;
  }
  Area__ctor(this,0);
  piVar1 = this + 0x2ba;
  this[700] = (int4)piVar1;
  this[699] = (int4)piVar1;
  this[0x2bd] = 0;
  *piVar1 = A(0x5b5fec);
  *this = A(0x5b5ec0);
  *(xunknown4 *)(*(int4 *)(this[1] + 4) + 4 + (int4)this) = A(0x5b5eb0);
  *(xunknown1 *)(this + 0x2be) = 0;
  this[0x2c1] = 0;
  this[0x2c2] = 0;
  this[0x2c3] = 0;
  this[0x2c8] = 0;
  *(xunknown1 *)(this + 0x2c9) = 0;
  *(xunknown1 *)((int4)this + 0xb25) = 0;
  *this = A(0x5b5d84);
  *(xunknown4 *)(*(int4 *)(this[1] + 4) + 4 + (int4)this) = A(0x5b5d74);
  *unaff_FS_OFFSET = xStack_c;
  return (int4)this;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4b2660 */
#define iRam0066a678 (*(int4 *)A(0x66a678))
void __thiscall Area_ScreenSaver__RunUpdate(int4 *this);
void __thiscall Area_ScreenSaver__RunUpdate(int4 *this)

{
  int4 iVar1;
  int4 iVar2;
  
  if ((((char)this[2] != '\0') && (this[0x43] == 3)) && (this[0x45] != 0)) {
    iRam0066a678 = iRam0066a678 + 1;
    iVar1 = this[0x45];
    while (iVar1 = iVar1 + -1, -1 < iVar1) {
      iVar2 = *(int4 *)(this[0x44] + iVar1 * 4);
      if (iVar2 != 0) {
        ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)(iVar2 + 0x3430) + 8))))((int4)((int4 *)(iVar2 + 0x3430)));
      }
    }
    iRam0066a678 = iRam0066a678 + -1;
  }
  return;
}
#undef iRam0066a678

/* 4b2690 */
int4 __thiscall Area_ScreenSaver__GetShlMode(int4 *this);
int4 __thiscall Area_ScreenSaver__GetShlMode(int4 *this)

{
  return 4;
}

/* 4b2750 */
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall Host__dtor(int4 *this);
extern int4 __thiscall sub_4b1d60(int4 *this, int4 a1);
extern int4 __thiscall sub_4f1950(int4 *this);
extern int4 __thiscall sub_5933d0(int4 *this);
void __thiscall Area_ScreenSaver__dtor(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define iStack_4 (*(int4 *)(_stk+8))
void __thiscall Area_ScreenSaver__dtor(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  void *pvVar1;
  int4 iVar2;
  xunknown4 *pxVar3;
  int4 *piVar4;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  piVar4 = this + -0x10;
  *piVar4 = A(0x5a76ac);
  if ((int4 *)this[-0xf] != piVar4) {
    ((int4 *)this[-0xf])[2] = this[-0xe];
    *(int4 *)(this[-0xe] + 4) = this[-0xf];
    this[-0xe] = (int4)piVar4;
    this[-0xf] = (int4)piVar4;
  }
  iStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  this[-0x2ca] = A(0x5b590c);
  *(xunknown4 *)(*(int4 *)(this[-0x2c9] + 4) + -0xae4 + (int4)piVar4) = A(0x5b58fc);
  piVar4 = (int4 *)this[-0x243];
  iStack_4 = 4;
  if (piVar4 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar4)))((int4)(piVar4),(int4)(1));
    this[-0x243] = 0;
  }
  if ((void *)this[-0x126] != (void *)0x0) {
    PetzDelete((void *)this[-0x126]);
    this[-0x126] = 0;
  }
  piVar4 = (int4 *)this[-0x5c];
  if (piVar4 != (int4 *)0x0) {
    sub_4f1950(piVar4);
    PetzDelete(piVar4);
    this[-0x5c] = 0;
  }
  piVar4 = (int4 *)this[-0x55];
  if (piVar4 != (int4 *)0x0) {
    sub_5933d0(piVar4);
    PetzDelete(piVar4);
    this[-0x55] = 0;
  }
  iVar2 = this[-0x129];
  pxVar3 = (xunknown4 *)this[-0x12a];
  if (iVar2 != 0) {
    do {
      piVar4 = (int4 *)*pxVar3;
      if (piVar4 != (int4 *)0x0) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar4)))((int4)(piVar4),(int4)(1));
        *pxVar3 = 0;
      }
      pxVar3 = pxVar3 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  this[-0x129] = 0;
  pvVar1 = (void *)this[-0x12a];
  (*(uint1*)((char*)&iStack_4+0)) = 3;
  (*(uint1*)((char*)&iStack_4+0)) = 3;
  if (pvVar1 != (void *)0x0) {
    PetzDelete(pvVar1);
    this[-0x12a] = 0;
  }
  iVar2 = this[-0x12f];
  piVar4 = (int4 *)this[-0x130];
  (*(uint1*)((char*)&iStack_4+0)) = 2;
  iStack_4 = CONCAT31((((uint4)iStack_4>>8)&0xffffff),2);
  if (iVar2 != 0) {
    do {
      sub_4b1d60(piVar4,0);
      piVar4 = piVar4 + 0xd;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  if ((void *)this[-0x130] != (void *)0x0) {
    PetzDelete((void *)this[-0x130]);
    this[-0x130] = 0;
  }
  pvVar1 = (void *)this[-0x134];
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  if (pvVar1 != (void *)0x0) {
    PetzDelete(pvVar1);
    this[-0x134] = 0;
  }
  pvVar1 = (void *)this[-0x241];
  (*(uint1*)((char*)&iStack_4+0)) = 0;
  iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
  if (pvVar1 != (void *)0x0) {
    PetzDelete(pvVar1);
    this[-0x241] = 0;
  }
  iStack_4 = 0xffffffff;
  Host__dtor(this + -0x243);
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef xStack_c
#undef xStack_8
#undef iStack_4

/* 4b2780 */
extern void __thiscall Area__RealInitArea(int4 *this);
void __thiscall Area_ScreenSaver__RealInitArea(int4 *this);
void __thiscall Area_ScreenSaver__RealInitArea(int4 *this)

{
  char cVar1;
  uint4 uVar2;
  uint4 uVar3;
  char *pcVar4;
  char *pcVar5;
  
  uVar2 = 0xffffffff;
  pcVar4 = (char *)A(0x63ac20);
  do {
    pcVar5 = pcVar4;
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    pcVar5 = pcVar4 + 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar5;
  } while (cVar1 != '\0');
  uVar2 = ~uVar2;
  pcVar4 = pcVar5 + -uVar2;
  pcVar5 = (char *)((int4)this + 0x32a);
  for (uVar3 = uVar2 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
    *(xunknown4 *)pcVar5 = *(xunknown4 *)pcVar4;
    pcVar4 = pcVar4 + 4;
    pcVar5 = pcVar5 + 4;
  }
  for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
    *pcVar5 = *pcVar4;
    pcVar4 = pcVar4 + 1;
    pcVar5 = pcVar5 + 1;
  }
  Area__RealInitArea(this);
  return;
}

/* 4b27c0 */
extern int4 __cdecl Get_SSvGlobals(void);
extern int4 __cdecl GetFilenameWOExtension(char *a1, char *a2);
extern bool __cdecl XDrawPort__OpenScreenDrawPort(void);
extern bool __cdecl XDrawPort__CloseScreenDrawPort(void);
extern int4 __thiscall CShlGlobals__SetShlRect(int4 *this, int4 *a1);
extern void __thiscall XStage__FillStage(int4 *this, int4 a1);
extern int4 __cdecl Get_ShlGlobals(void);
#define xRam0066a138 (*(xunknown1 *)A(0x66a138))
#define xRam0063b064 (*(xunknown2 *)A(0x63b064))
#define piRam00668e30 (*(int4 **)A(0x668e30))
void __thiscall Area_ScreenSaver__SetUpMyWindow(int4 *this);
#define xStack_248 (*(xunknown2 *)(_stk+0))
#define axStack_246 (*(xunknown4 (*) [72])(_stk+2))
#define acStack_124 (*(char (*) [292])(_stk+292))
void __thiscall Area_ScreenSaver__SetUpMyWindow(int4 *this)

{
  char _stk[584] __attribute__((aligned(4)));

  char cVar1;
  char *pcVar2;
  int4 iVar3;
  int4 iVar4;
  int4 iVar5;
  int4 iVar6;
  int4 iVar7;
  int4 *a1;
  int4 *this_00;
  int4 iVar8;
  uint4 uVar9;
  uint4 uVar10;
  xunknown1 xVar11;
  xunknown4 *pxVar12;
  char *pcVar13;
  char *pcVar14;
  int4 iVar15;
  int4 iVar16;



  
  xStack_248 = xRam0063b064;
  pxVar12 = axStack_246;
  for (iVar8 = 0x48; iVar8 != 0; iVar8 = iVar8 + -1) {
    *pxVar12 = 0;
    pxVar12 = pxVar12 + 1;
  }
  xRam0066a138 = 1;
  *(xunknown1 *)(this + 0x2c9) = 0;
  *(xunknown2 *)pxVar12 = 0;
  iVar8 = Get_ShlGlobals();
  if (*(int4 *)(iVar8 + 0x278) == 1) {
    pcVar2 = (char *)A(0x63b058);
  }
  else {
    iVar8 = Get_ShlGlobals();
    pcVar2 = (char *)A(0x63b04c);
    if (*(int4 *)(iVar8 + 0x278) != 0) {
      pcVar2 = (char *)A(0x63ac4c);
    }
  }
  GetFilenameWOExtension(acStack_124,pcVar2);
  uVar9 = 0xffffffff;
  pcVar2 = acStack_124;
  do {
    pcVar14 = pcVar2;
    if (uVar9 == 0) break;
    uVar9 = uVar9 - 1;
    pcVar14 = pcVar2 + 1;
    cVar1 = *pcVar2;
    pcVar2 = pcVar14;
  } while (cVar1 != '\0');
  uVar9 = ~uVar9;
  iVar8 = -1;
  pcVar2 = (char *)&xStack_248;
  do {
    pcVar13 = pcVar2;
    if (iVar8 == 0) break;
    iVar8 = iVar8 + -1;
    pcVar13 = pcVar2 + 1;
    cVar1 = *pcVar2;
    pcVar2 = pcVar13;
  } while (cVar1 != '\0');
  pcVar2 = pcVar14 + -uVar9;
  pcVar14 = pcVar13 + -1;
  for (uVar10 = uVar9 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
    *(xunknown4 *)pcVar14 = *(xunknown4 *)pcVar2;
    pcVar2 = pcVar2 + 4;
    pcVar14 = pcVar14 + 4;
  }
  for (uVar9 = uVar9 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
    *pcVar14 = *pcVar2;
    pcVar2 = pcVar2 + 1;
    pcVar14 = pcVar14 + 1;
  }
  iVar3 = Get_ShlGlobals();
  iVar8 = *(int4 *)(iVar3 + 0x294);
  iVar3 = *(int4 *)(iVar3 + 0x28c);
  iVar4 = Get_ShlGlobals();
  iVar15 = *(int4 *)(iVar4 + 0x290);
  iVar4 = *(int4 *)(iVar4 + 0x288);
  iVar5 = Get_ShlGlobals();
  iVar5 = *(int4 *)(iVar5 + 0x28c);
  iVar6 = Get_ShlGlobals();
  iVar6 = *(int4 *)(iVar6 + 0x288);
  iVar16 = 0;
  iVar7 = Get_ShlGlobals();
  iVar8 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4,int4,int4,int4,int4,int4,int4,int4))(*(int4*)A(0x5a7508)))((int4)(0),(int4)(A(0x63accc)),(int4)((int4)&xStack_248),(int4)(-0x80000000),(int4)(iVar6),(int4)(iVar5),(int4)(iVar15 - iVar4),(int4)(iVar8 - iVar3),(int4)(0),(int4)(0),(int4)(*(int4 *)(iVar7 + 0x518)),(int4)(iVar16));
  this[0x2c3] = iVar8;
  if (*(char *)((int4)this + 0xb25) == '\0') {
    iVar8 = Get_ShlGlobals();
    iVar8 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a754c)))((int4)(*(int4 *)(iVar8 + 0x540)));
    if (iVar8 != 0) {
      xVar11 = 1;
      goto code_r0x004b290a;
    }
  }
  xVar11 = 0;
code_r0x004b290a:
  iVar8 = Get_SSvGlobals();
  *(xunknown1 *)(iVar8 + 0x12) = xVar11;
  iVar8 = Get_ShlGlobals();
  *(xunknown1 *)(iVar8 + 0x29) = 0;
  XDrawPort__CloseScreenDrawPort();
  iVar8 = Get_ShlGlobals();
  *(int4 *)(iVar8 + 0x540) = this[0x2c3];
  XDrawPort__OpenScreenDrawPort();
  iVar8 = Get_ShlGlobals();
  a1 = (int4 *)(iVar8 + 0x288);
  this_00 = (int4 *)Get_ShlGlobals();
  CShlGlobals__SetShlRect(this_00,a1);
  iVar8 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x54))))((int4)(this));
  XStage__FillStage(piRam00668e30,iVar8);
  iVar7 = 3;
  iVar6 = 0;
  iVar5 = 0;
  iVar4 = 0;
  iVar15 = 0;
  iVar8 = Get_ShlGlobals();
  iVar3 = -1 - (uint4)(*(char *)(iVar8 + 9) != '\0');
  iVar8 = Get_ShlGlobals();
  ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4,int4,int4))(*(int4*)A(0x5a75dc)))((int4)(*(int4 *)(iVar8 + 0x540)),(int4)(iVar3),(int4)(iVar15),(int4)(iVar4),(int4)(iVar5),(int4)(iVar6),(int4)(iVar7));
  iVar3 = 0;
  iVar8 = Get_ShlGlobals();
  ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75e4)))((int4)(*(int4 *)(iVar8 + 0x544)),(int4)(iVar3));
  xRam0066a138 = 0;
  return;
}
#undef xRam0066a138
#undef xRam0063b064
#undef piRam00668e30
#undef xStack_248
#undef axStack_246
#undef acStack_124

/* 4b29c0 */
extern void __thiscall Area_ScreenSaver__DoWM_USER_SSVACTIVATE(int4 *this, int4 *a1, uint4 a2, int4 *a3);
extern int4 __cdecl Get_SSvGlobals(void);
extern void __thiscall CSSvGlobals__LoadGlobals(int4 *this);
extern int4 __thiscall Area_ScreenSaver__HandleScreenSaverMessage(int4 *this, int4 *a1, uint4 a2, uint4 a3, int4 a4, int4 *a5);
extern int4 __cdecl Get_ShlGlobals(void);
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
int4 __thiscall Area_ScreenSaver__HandleWindozMessage(int4 *this, int4 *a1, uint4 a2, uint4 a3, int4 a4, int4 *a5);
int4 __thiscall Area_ScreenSaver__HandleWindozMessage(int4 *this, int4 *a1, uint4 a2, uint4 a3, int4 a4, int4 *a5)

{
  int4 *this_00;
  int4 iVar1;
  
  if (a2 < 0x85c) {
    if (a2 == 0x85b) {
      if (a3 == 0x84a50000) {
        Get_ShlGlobals();
        AffinityDescriptor__dtor((int4 *)this[0x2c8]);
        if ((((char)this[0x2c9] == '\0') ||
            (iVar1 = Get_ShlGlobals(), this[0x2c8] == *(int4 *)(iVar1 + 0x368))) &&
           (iVar1 = Get_ShlGlobals(), *(char *)(iVar1 + 0x29) == '\0')) {
          *a5 = 0;
          return 1;
        }
        *a5 = 1;
        return 1;
      }
    }
    else if (a2 == 2) {
      if (a1 == (int4 *)this[0x2c3]) {
        this[0x2c3] = 0;
        return 1;
      }
    }
    else if ((a2 == 0x857) && (a3 >> 0x10 == 0x84a5)) {
      Area_ScreenSaver__DoWM_USER_SSVACTIVATE(this,a1,a3,(int4 *)a4);
      return 1;
    }
  }
  else if ((a2 == 0x85c) && (a3 == 0x84a50000)) {
    this_00 = (int4 *)Get_SSvGlobals();
    CSSvGlobals__LoadGlobals(this_00);
    return 1;
  }
  iVar1 = Get_ShlGlobals();
  if (((iVar1 == 0) || (iVar1 = Get_ShlGlobals(), *(char *)(iVar1 + 0x2b) == '\0')) ||
     (iVar1 = Area_ScreenSaver__HandleScreenSaverMessage(this,a1,a2,a3,a4,a5), iVar1 == 0)) {
    iVar1 = 0;
  }
  return iVar1;
}

/* 4b2b40 */
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __cdecl Get_SSvGlobals(void);
extern int4 __thiscall Oberon__GetArea(int4 *this, char *a1);
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
#define piRam0066a830 (*(int4 **)A(0x66a830))
#define iRam0066a828 (*(int4 **)A(0x66a828))
#define iRam0066a820 (*(int4 *)A(0x66a820))
#define iRam0066a82c (*(int4 **)A(0x66a82c))
#define iRam0066a824 (*(int4 *)A(0x66a824))
void __thiscall Area_ScreenSaver__DoWM_USER_SSVACTIVATE(int4 *this, int4 *a1, uint4 a2, int4 *a3);
void __thiscall Area_ScreenSaver__DoWM_USER_SSVACTIVATE(int4 *this, int4 *a1, uint4 a2, int4 *a3)

{
  int4 iVar1;
  int4 *piVar2;
  xunknown4 extraout_ECX=0;
  int4 *extraout_ECX_00=0;
  int4 *extraout_ECX_01=0;
  int4 *this_00;
  
  *(xunknown1 *)((int4)this + 0xb25) = 0;
  iVar1 = Get_ShlGlobals();
  if (((iVar1 == 0) || (iVar1 = Get_ShlGlobals(), *(char *)(iVar1 + 0x2b) == '\0')) &&
     (iVar1 = Get_ShlGlobals(), iVar1 != 0)) {
    iVar1 = Get_ShlGlobals();
    if (*(char *)(iVar1 + 0x2c) != '\0') {
      AffinityDescriptor__dtor
                ((int4 *)CONCAT31((unkint3)((uint4)extraout_ECX >> 8),*(char *)(iVar1 + 0x2c)));
      iVar1 = Get_SSvGlobals();
      *(bool *)(iVar1 + 10) = (int2)a2 != 0;
      iVar1 = Get_SSvGlobals();
      *(int4 **)(iVar1 + 0xc) = a3;
      piVar2 = (int4 *)((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a74f0)))((int4)((int4)a1),(int4)(3));
      this_00 = extraout_ECX_00;
      if ((piVar2 == a3) &&
         (iVar1 = Oberon__GetArea((int4 *)A(0x66a810),(char *)A(0x63ac30)), this_00 = extraout_ECX_01,
         iRam0066a820 == iVar1)) {
        *(xunknown1 *)((int4)this + 0xb25) = 1;
      }
      AffinityDescriptor__dtor(this_00);
      if (this == piRam0066a830) {
        return;
      }
      if (iRam0066a828 != &iRam0066a824) {
        iRam0066a828[2] = (int4)iRam0066a82c;
        iRam0066a82c[1] = (int4)iRam0066a828;
        iRam0066a82c = &iRam0066a824;
        iRam0066a828 = &iRam0066a824;
      }
      if (this == (int4 *)0x0) {
        piRam0066a830 = this;
        return;
      }
      piRam0066a830 = this;
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iRam0066a824 + 4))))((int4)(&iRam0066a824),(int4)(*(int4 *)(this[1] + 4) + 4 + (int4)this));
      return;
    }
  }
  iVar1 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a756c)))((int4)((int4)a3));
  if (iVar1 != 0) {
    ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a755c)))((int4)((int4)a3),(int4)(0x85a),(int4)(-0x7b5b0000),(int4)(0));
  }
  return;
}
#undef piRam0066a830
#undef iRam0066a828
#undef iRam0066a820
#undef iRam0066a82c
#undef iRam0066a824

/* 4b2c80 */
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __cdecl sub_401380(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5, int4 a6);
void __cdecl Area_ScreenSaver__DoIDM_FILE_ACTIVATESSV(void);
#define acStack_30c (*(char (*) [520])(_stk+0))
#define acStack_104 (*(char (*) [260])(_stk+520))
void __cdecl Area_ScreenSaver__DoIDM_FILE_ACTIVATESSV(void)

{
  char _stk[780] __attribute__((aligned(4)));

  char cVar1;
  int4 iVar2;
  uint4 uVar3;
  int4 iVar4;
  uint4 uVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  int4 iVar9;
  int4 iVar10;
  int4 iVar11;


  
  ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7100)))((int4)((int4)acStack_30c),(int4)(0x208));
  ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)acStack_104),(int4)(A(0x63b758)),(int4)(A(0x647a84)));
  uVar3 = 0xffffffff;
  pcVar6 = acStack_104;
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
  pcVar6 = acStack_30c;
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
  iVar11 = 1;
  iVar10 = 0;
  pcVar7 = acStack_30c;
  iVar9 = A(0x647a80);
  iVar4 = A(0x63af04);
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *pcVar8 = *pcVar6;
    pcVar6 = pcVar6 + 1;
    pcVar8 = pcVar8 + 1;
  }
  iVar2 = Get_ShlGlobals();
  iVar4 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4,int4))(*(int4*)A(0x5a7444)))((int4)(*(int4 *)(iVar2 + 0x540)),(int4)(iVar4),(int4)((int4)pcVar7),(int4)(iVar9),(int4)(iVar10),(int4)(iVar11));
  if (iVar4 < 0x21) {
    iVar9 = 0xb;
    switch((int4)(iVar4)) {
    case 2:
    case 3:
    case 0x20:
      uVar3 = 0xffffffff;
      pcVar6 = acStack_104;
      do {
        pcVar8 = pcVar6;
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
        pcVar8 = pcVar6 + 1;
        cVar1 = *pcVar6;
        pcVar6 = pcVar8;
      } while (cVar1 != '\0');
      uVar3 = ~uVar3;
      iVar9 = 6;
      pcVar6 = pcVar8 + -uVar3;
      pcVar8 = acStack_30c;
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
      break;
    default:
      ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7368)))((int4)(iVar4),(int4)((int4)acStack_30c),(int4)(10));
      break;
    case 8:
      uVar3 = 0xffffffff;
      pcVar6 = (char *)A(0x63aeec);
      do {
        pcVar8 = pcVar6;
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
        pcVar8 = pcVar6 + 1;
        cVar1 = *pcVar6;
        pcVar6 = pcVar8;
      } while (cVar1 != '\0');
      uVar3 = ~uVar3;
      iVar9 = 1;
      pcVar6 = pcVar8 + -uVar3;
      pcVar8 = acStack_30c;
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
    }
    sub_401380(iVar9,(int4)acStack_30c,0x158f,0x1590,-0x7b5b0000,1);
  }
  return;
}
#undef acStack_30c
#undef acStack_104

/* 4b2df0 */
extern int4 __cdecl sub_401220(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __cdecl sub_401380(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5, int4 a6);
void __cdecl Area_ScreenSaver__DoIDM_OPTIONS_SCREENSAVER(void);
#define iStack_310 (*(int4 *)(_stk+0))
#define acStack_30c (*(char (*) [520])(_stk+4))
#define acStack_104 (*(char (*) [260])(_stk+524))
void __cdecl Area_ScreenSaver__DoIDM_OPTIONS_SCREENSAVER(void)

{
  char _stk[784] __attribute__((aligned(4)));

  char cVar1;
  int4 iVar2;
  uint4 uVar3;
  uint4 uVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  int4 iVar8;
  int4 iVar9;
  int4 iVar10;
  int4 iVar11;
  int4 iVar12;



  
  iStack_310 = 0;
  iVar2 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7518)))((int4)(A(0x63e728)),(int4)(A(0x647b08)));
  if (iVar2 != 0) {
    sub_401220(0x1a,0x1584,0x1589,0x40,1);
    ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7564)))((int4)(iVar2));
    return;
  }
  ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7100)))((int4)((int4)acStack_30c),(int4)(0x208));
  ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)acStack_104),(int4)(A(0x63b758)),(int4)(A(0x647a84)));
  uVar3 = 0xffffffff;
  pcVar5 = acStack_104;
  do {
    pcVar7 = pcVar5;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar7 = pcVar5 + 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar7;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3;
  iVar2 = -1;
  pcVar5 = acStack_30c;
  do {
    pcVar6 = pcVar5;
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    pcVar6 = pcVar5 + 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar6;
  } while (cVar1 != '\0');
  pcVar5 = pcVar7 + -uVar3;
  pcVar7 = pcVar6 + -1;
  for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(xunknown4 *)pcVar7 = *(xunknown4 *)pcVar5;
    pcVar5 = pcVar5 + 4;
    pcVar7 = pcVar7 + 4;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *pcVar7 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    pcVar7 = pcVar7 + 1;
  }
  ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a70fc)))((int4)(A(0x647ae4)),(int4)(A(0x647aec)),(int4)((int4)acStack_30c),(int4)(A(0x647afc)));
  iVar2 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4,int4,int4,int4,int4))(*(int4*)A(0x5a7004)))((int4)(-0x7fffffff),(int4)(A(0x647acc)),(int4)(0),(int4)(0),(int4)(0),(int4)(0xf003f),(int4)(0),(int4)((int4)&iStack_310),(int4)(0));
  if (iVar2 == 0) {
    ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7018)))((int4)(iStack_310));
    iStack_310 = 0;
  }
  ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7538)))((int4)(0x11),(int4)(1),(int4)(0),(int4)(1));
  iVar12 = 1;
  iVar11 = 0;
  iVar10 = A(0x647aa0);
  iVar9 = A(0x647a90);
  iVar8 = A(0x63af04);
  iVar2 = Get_ShlGlobals();
  iVar2 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4,int4))(*(int4*)A(0x5a7444)))((int4)(*(int4 *)(iVar2 + 0x540)),(int4)(iVar8),(int4)(iVar9),(int4)(iVar10),(int4)(iVar11),(int4)(iVar12));
  if (iVar2 < 0x21) {
    iVar8 = 0xb;
    switch((int4)(iVar2)) {
    case 2:
    case 3:
    case 0x20:
      uVar3 = 0xffffffff;
      pcVar5 = (char *)A(0x647a90);
      do {
        pcVar7 = pcVar5;
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
        pcVar7 = pcVar5 + 1;
        cVar1 = *pcVar5;
        pcVar5 = pcVar7;
      } while (cVar1 != '\0');
      uVar3 = ~uVar3;
      iVar8 = 6;
      pcVar5 = pcVar7 + -uVar3;
      pcVar7 = acStack_30c;
      for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
        *(xunknown4 *)pcVar7 = *(xunknown4 *)pcVar5;
        pcVar5 = pcVar5 + 4;
        pcVar7 = pcVar7 + 4;
      }
      for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
        *pcVar7 = *pcVar5;
        pcVar5 = pcVar5 + 1;
        pcVar7 = pcVar7 + 1;
      }
      break;
    default:
      ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7368)))((int4)(iVar2),(int4)((int4)acStack_30c),(int4)(10));
      break;
    case 8:
      uVar3 = 0xffffffff;
      pcVar5 = (char *)A(0x63aeec);
      do {
        pcVar7 = pcVar5;
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
        pcVar7 = pcVar5 + 1;
        cVar1 = *pcVar5;
        pcVar5 = pcVar7;
      } while (cVar1 != '\0');
      uVar3 = ~uVar3;
      iVar8 = 1;
      pcVar5 = pcVar7 + -uVar3;
      pcVar7 = acStack_30c;
      for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
        *(xunknown4 *)pcVar7 = *(xunknown4 *)pcVar5;
        pcVar5 = pcVar5 + 4;
        pcVar7 = pcVar7 + 4;
      }
      for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
        *pcVar7 = *pcVar5;
        pcVar5 = pcVar5 + 1;
        pcVar7 = pcVar7 + 1;
      }
    }
    sub_401380(iVar8,(int4)acStack_30c,0x158d,0x158e,-0x7b5b0000,1);
  }
  return;
}
#undef iStack_310
#undef acStack_30c
#undef acStack_104

/* 4b3000 */
extern bool __cdecl XDrawPort__OpenScreenDrawPort(void);
extern bool __cdecl XDrawPort__CloseScreenDrawPort(void);
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __thiscall XStage__CopySavePort(int4 *this, int4 *a1, int4 *a2);
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
extern void __thiscall Area_ScreenSaver__EndScreenSaver(int4 *this, int4 *a1);
#define xRam0066a1b0 (*(xunknown1 *)A(0x66a1b0))
#define piRam00663500 (*(int4 **)A(0x663500))
#define piRam00668e30 (*(int4 **)A(0x668e30))
int4 __thiscall Area_ScreenSaver__HandleScreenSaverMessage(int4 *this, int4 *a1, uint4 a2, uint4 a3, int4 a4, int4 *a5);
#define iStack_58 (*(int4 *)(_stk+0))
#define iStack_54 (*(int4 *)(_stk+4))
#define iStack_50 (*(int4 *)(_stk+8))
#define iStack_4c (*(int4 *)(_stk+12))
#define iStack_48 (*(int4 *)(_stk+16))
#define iStack_44 (*(int4 *)(_stk+20))
#define axStack_40 (*(xunknown1 (*) [64])(_stk+24))
int4 __thiscall Area_ScreenSaver__HandleScreenSaverMessage(int4 *this, int4 *a1, uint4 a2, uint4 a3, int4 a4, int4 *a5)

{
  char _stk[88] __attribute__((aligned(4)));

  int4 iVar1;
  int4 iVar2;
  int4 *this_00;
  uint4 uVar3;







  
  if (a2 < 0x201) {
    if (a2 != 0x200) {
      if (0x104 < a2) {
        if (a2 != 0x112) {
          return 0;
        }
        if (a3 == 0xf140) {
          return 1;
        }
        return 0;
      }
      if (a2 != 0x104) {
        if (a2 == 0xf) {
          if ((char)this[0x2be] == '\0') {
            return 0;
          }
          ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a752c)))((int4)((int4)a1),(int4)((int4)axStack_40));
          iVar1 = Get_ShlGlobals();
          iStack_50 = *(int4 *)(iVar1 + 0x288);
          iStack_4c = *(int4 *)(iVar1 + 0x28c);
          iStack_48 = *(int4 *)(iVar1 + 0x290);
          iStack_44 = *(int4 *)(iVar1 + 0x294);
          iVar2 = Get_ShlGlobals();
          iVar1 = *(int4 *)(iVar2 + 700);
          iVar2 = *(int4 *)(iVar2 + 0x2c0);
          iStack_50 = iStack_50 + -iVar1;
          iStack_4c = iStack_4c + -iVar2;
          iStack_48 = iStack_48 + -iVar1;
          iStack_44 = iStack_44 + -iVar2;
          XDrawPort__OpenScreenDrawPort();
          XStage__CopySavePort(piRam00668e30,piRam00663500,&iStack_50);
          XDrawPort__CloseScreenDrawPort();
          ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7530)))((int4)((int4)a1),(int4)((int4)axStack_40));
          AffinityDescriptor__dtor(this_00);
          return 1;
        }
        if (a2 != 0x100) {
          return 0;
        }
      }
code_r0x004b31b9:
      AffinityDescriptor__dtor((int4 *)a2);
      Area_ScreenSaver__EndScreenSaver(this,a1);
      return 1;
    }
    ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7550)))((int4)((int4)&iStack_58));
    uVar3 = this[0x2bf] - iStack_58 >> 0x1f;
    if ((1 < (int4)((this[0x2bf] - iStack_58 ^ uVar3) - uVar3)) ||
       (uVar3 = this[0x2c0] - iStack_54 >> 0x1f,
       1 < (int4)((this[0x2c0] - iStack_54 ^ uVar3) - uVar3))) {
      Area_ScreenSaver__EndScreenSaver(this,a1);
      return 1;
    }
  }
  else {
    if (a2 < 0x208) {
      if (((a2 != 0x207) && (a2 != 0x201)) && (a2 != 0x204)) {
        return 0;
      }
      goto code_r0x004b31b9;
    }
    if (a2 != 0x859) {
      return 0;
    }
    if (a3 != 0x84a50000) {
      return 0;
    }
    AffinityDescriptor__dtor((int4 *)0x859);
    xRam0066a1b0 = 1;
    ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7564)))((int4)((int4)a1));
  }
  return 1;
}
#undef xRam0066a1b0
#undef piRam00663500
#undef piRam00668e30
#undef iStack_58
#undef iStack_54
#undef iStack_50
#undef iStack_4c
#undef iStack_48
#undef iStack_44
#undef axStack_40

/* 4b3230 */
extern int4 __cdecl Get_SSvGlobals(void);
extern void __thiscall Area_Transitory__RealGoToArea(int4 *this);
extern void __cdecl DestroySplashScreen(void);
extern int4 __cdecl Get_ShlGlobals(void);
extern void __thiscall XCursor__JumpCutToCursor(int4 *this, int4 a1, bool a2);
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
#define xRam0066a138 (*(xunknown1 *)A(0x66a138))
#define piRam00668e30 (*(int4 *)A(0x668e30))
#define pcRam005a74f4 (*(code **)A(0x5a74f4))
#define pcRam005a755c (*(code **)A(0x5a755c))
#define piRam00663238 (*(int4 **)A(0x663238))
void __thiscall Area_ScreenSaver__RealGoToArea(int4 *this);
void __thiscall Area_ScreenSaver__RealGoToArea(int4 *this)

{
  int4 *this_00;
  code *pcVar1;
  int4 iVar2;
  int4 *extraout_ECX=0;
  int4 *extraout_ECX_00=0;
  int4 iVar3;
  int4 iVar4;
  int4 iVar5;
  
  iVar2 = Get_ShlGlobals();
  pcVar1 = pcRam005a74f4;
  if (*(char *)(iVar2 + 9) == '\0') {
    iVar2 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a74f4)))((int4)(0));
    this_00 = extraout_ECX;
    while (-1 < iVar2) {
      iVar2 = ((int4(__attribute__((stdcall))*)(int4))((int4)pcVar1))((int4)(0));
      this_00 = extraout_ECX_00;
    }
    AffinityDescriptor__dtor(this_00);
  }
  ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7550)))((int4)((int4)(this + 0x2bf)));
  iVar2 = Get_SSvGlobals();
  if (*(char *)(iVar2 + 10) == '\0') {
    this[0x2c2] = 0;
  }
  else if (this[0x2c2] == 0) {
    iVar2 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7108)))((int4)(A(0x647bb4)));
    this[0x2c1] = iVar2;
    if (iVar2 != 0) {
      iVar2 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7114)))((int4)(iVar2),(int4)(A(0x647ba0)));
      this[0x2c2] = iVar2;
    }
  }
  iVar2 = Get_ShlGlobals();
  this[0x2c4] = *(int4 *)(iVar2 + 0x2ac);
  this[0x2c6] = *(int4 *)(iVar2 + 0x2b4);
  this[0x2c5] = *(int4 *)(iVar2 + 0x2b0);
  this[0x2c7] = *(int4 *)(iVar2 + 0x2b8);
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x124))))((int4)(this));
  *(xunknown1 *)(piRam00668e30 + 0xb4) = 1;
  XCursor__JumpCutToCursor(piRam00663238,-100,true);
  Area_Transitory__RealGoToArea(this);
  iVar2 = Get_ShlGlobals();
  *(xunknown1 *)(iVar2 + 0x2b) = 1;
  iVar2 = Get_ShlGlobals();
  *(xunknown4 *)(iVar2 + 0x370) = 0;
  xRam0066a138 = 1;
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x108))))((int4)(this));
  iVar2 = Get_SSvGlobals();
  if (*(char *)(iVar2 + 0x10) != '\0') {
    DestroySplashScreen();
  }
  iVar5 = 0;
  iVar4 = -0x7b5b0000;
  iVar3 = 0x859;
  iVar2 = Get_ShlGlobals();
  pcVar1 = pcRam005a755c;
  ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a755c)))((int4)(*(int4 *)(iVar2 + 0x540)),(int4)(iVar3),(int4)(iVar4),(int4)(iVar5));
  iVar2 = Get_ShlGlobals();
  iVar2 = *(int4 *)(iVar2 + 0x540);
  iVar5 = -0x7b5b0000;
  iVar4 = 0x858;
  iVar3 = Get_SSvGlobals();
  ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))((int4)pcVar1))((int4)(*(int4 *)(iVar3 + 0xc)),(int4)(iVar4),(int4)(iVar5),(int4)(iVar2));
  return;
}
#undef xRam0066a138
#undef piRam00668e30
#undef pcRam005a74f4
#undef pcRam005a755c
#undef piRam00663238

/* 4b33a0 */
extern int4 __thiscall CShlGlobals__SetShlRect(int4 *this, int4 *a1);
extern bool __cdecl XDrawPort__CloseScreenDrawPort(void);
extern bool __cdecl XDrawPort__OpenScreenDrawPort(void);
extern void __thiscall Area_Transitory__RealExitArea(int4 *this);
extern int4 __cdecl Get_SSvGlobals(void);
extern void __thiscall XSound__XSoundStopAll(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern int4 __cdecl sub_463ff0(int4 a1);
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
extern int4 __cdecl sub_41b990(int4 a1, int4 a2, int4 a3, int4 a4);
extern int4 __thiscall Match__ctor(int4 *this, int4 a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __cdecl Get_g_Case(int4 *ret);
#define iRam0066a820 (*(int4 *)A(0x66a820))
#define xRam0066a138 (*(xunknown1 *)A(0x66a138))
#define piRam00668e30 (*(int4 *)A(0x668e30))
void __thiscall Area_ScreenSaver__RealExitArea(int4 *this);
#define piStack_28 (*(int4 **)(_stk+0))
#define iStack_24 (*(int4 *)(_stk+4))
#define xStack_20 (*(xunknown4 *)(_stk+8))
#define iStack_1c (*(int4 *)(_stk+12))
#define piStack_18 (*(int4 **)(_stk+16))
#define piStack_14 (*(int4 **)(_stk+20))
#define xStack_c (*(xunknown4 *)(_stk+28))
#define xStack_8 (*(xunknown4 *)(_stk+32))
#define iStack_4 (*(int4 *)(_stk+36))
void __thiscall Area_ScreenSaver__RealExitArea(int4 *this)

{
  char _stk[40] __attribute__((aligned(4)));

  int4 iVar1;
  int4 iVar2;
  int4 *piVar3;
  int4 *extraout_ECX=0;
  int4 *piVar4;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;









  
  iStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  piStack_28 = (int4 *)0x0;
  iStack_24 = 0;
  xStack_20 = 0;
  piStack_28 = (int4 *)sub_463ff0(0);
  iStack_4 = 0;
  iVar1 = Match__ctor(&iStack_1c,0);
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  sub_41b990(iRam0066a820,(int4)&piStack_28,iVar1,0);
  (*(uint1*)((char*)&iStack_4+0)) = 0;
  iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
  XSmartObject__dtor(&iStack_1c);
  iVar1 = 0;
  if (0 < iStack_24) {
    do {
      iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piStack_28[iVar1] + 0x10))))((int4)((int4 *)piStack_28[iVar1]));
      if (((char)iVar2 != '\0') ||
         (iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piStack_28[iVar1] + 0x1c))))((int4)((int4 *)piStack_28[iVar1])),
         (char)iVar2 != '\0')) {
        ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piStack_28[iVar1] + 0x3a0))))((int4)((int4 *)piStack_28[iVar1]),(int4)(-1),(int4)(0x29a));
        iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piStack_28[iVar1] + 0x10))))((int4)((int4 *)piStack_28[iVar1]));
        if (((char)iVar2 == '\0') || ((*(uint4 *)(piStack_28[iVar1] + 0x39a8) & 0x200) != 0)) {
          AffinityDescriptor__dtor(piStack_28);
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)piStack_28[iVar1] + 0x6c))))((int4)((int4 *)piStack_28[iVar1]),(int4)(1));
        }
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < iStack_24);
  }
  iVar1 = 0;
  if (0 < iStack_24) {
    do {
      iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piStack_28[iVar1] + 0x20))))((int4)((int4 *)piStack_28[iVar1]));
      if ((char)iVar2 != '\0') {
        AffinityDescriptor__dtor((int4 *)(piStack_28[iVar1] + 0x3696));
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)piStack_28[iVar1] + 0x6c))))((int4)((int4 *)piStack_28[iVar1]),(int4)(1));
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < iStack_24);
  }
  piVar4 = this + 0x2c4;
  piVar3 = (int4 *)Get_ShlGlobals();
  CShlGlobals__SetShlRect(piVar3,piVar4);
  XDrawPort__CloseScreenDrawPort();
  iVar1 = Get_ShlGlobals();
  iVar2 = Get_ShlGlobals();
  *(xunknown4 *)(iVar2 + 0x540) = *(xunknown4 *)(iVar1 + 0x544);
  XDrawPort__OpenScreenDrawPort();
  *(xunknown1 *)(piRam00668e30 + 0xb4) = 0;
  ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7574)))((int4)(this[0x2c3]));
  this[0x2c3] = 0;
  iVar1 = Get_ShlGlobals();
  *(xunknown1 *)(iVar1 + 0x2b) = 0;
  Area_Transitory__RealExitArea(this);
  iVar1 = Get_SSvGlobals();
  piVar4 = extraout_ECX;
  if (*(char *)(iVar1 + 0x12) != '\0') {
    iVar1 = Get_ShlGlobals();
    *(xunknown1 *)(iVar1 + 0x29) = 1;
    iVar1 = Get_g_Case(&iStack_1c);
    iVar1 = *(int4 *)(iVar1 + 0xc);
    piVar4 = piStack_18;
    if (piStack_18 != &iStack_1c) {
      piStack_18[2] = (int4)piStack_14;
      piStack_14[1] = (int4)piStack_18;
      piVar4 = piStack_14;
    }
    if (iVar1 != 0) {
      iVar1 = Get_g_Case(&iStack_1c);
      piVar4 = *(int4 **)(iVar1 + 0xc);
      (*(uint1*)((char*)&iStack_4+0)) = 2;
      (*(uint1*)((char*)&iStack_4+0)) = 2;
      XSound__XSoundStopAll(piVar4);
      piVar3 = piStack_18;
      (*(uint1*)((char*)&iStack_4+0)) = 0;
      iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
      iStack_1c = A(0x5a76ac);
      piVar4 = &iStack_1c;
      if (piStack_18 != &iStack_1c) {
        piStack_18[2] = (int4)piStack_14;
        piStack_14[1] = (int4)piStack_18;
        piStack_18 = &iStack_1c;
        piStack_14 = &iStack_1c;
        piVar4 = piVar3;
      }
    }
  }
  AffinityDescriptor__dtor(piVar4);
  if (*(char *)((int4)this + 0xb25) != '\0') {
    iVar2 = 9;
    iVar1 = Get_ShlGlobals();
    ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75e4)))((int4)(*(int4 *)(iVar1 + 0x540)),(int4)(iVar2));
    *(xunknown1 *)((int4)this + 0xb25) = 0;
    iVar1 = Get_ShlGlobals();
    *(xunknown1 *)(iVar1 + 0x29) = 0;
  }
  iVar1 = Get_ShlGlobals();
  this[0x2c8] = *(int4 *)(iVar1 + 0x368);
  *(xunknown1 *)(this + 0x2c9) = 1;
  xRam0066a138 = 0;
  iStack_4 = 0xffffffff;
  if (piStack_28 != (int4 *)0x0) {
    PetzDelete(piStack_28);
  }
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef iRam0066a820
#undef xRam0066a138
#undef piRam00668e30
#undef piStack_28
#undef iStack_24
#undef xStack_20
#undef iStack_1c
#undef piStack_18
#undef piStack_14
#undef xStack_c
#undef xStack_8
#undef iStack_4

/* 4b3690 */
extern int4 __cdecl Get_SSvGlobals(void);
extern void __thiscall PetzApp__SetWantToQuit(int4 *this);
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
extern int4 __cdecl Get_ShlGlobals(void);
extern void __thiscall XCursor__JumpCutToCursor(int4 *this, int4 a1, bool a2);
extern bool __thiscall Area_ScreenSaver__DoPasswordCheck(int4 *this, int4 *a1);
extern int4 __thiscall sub_4ceb10(int4 *this, int4 a1);
#define piRam0066a830 (*(int4 **)A(0x66a830))
#define iRam0066a828 (*(int4 **)A(0x66a828))
#define iRam0066a82c (*(int4 **)A(0x66a82c))
#define pcRam005a74f4 (*(code **)A(0x5a74f4))
#define pcRam005a755c (*(code **)A(0x5a755c))
#define piRam00663238 (*(int4 **)A(0x663238))
#define iRam0066a824 (*(int4 *)A(0x66a824))
void __thiscall Area_ScreenSaver__EndScreenSaver(int4 *this, int4 *a1);
void __thiscall Area_ScreenSaver__EndScreenSaver(int4 *this, int4 *a1)

{
  code *pcVar1;
  bool bVar2;
  int4 iVar3;
  int4 iVar4;
  int4 *extraout_ECX=0;
  xunknown4 extraout_ECX_00=0;
  int4 *piVar5;
  xunknown4 extraout_ECX_01=0;
  int4 *extraout_ECX_02=0;
  int4 *extraout_ECX_03=0;
  int4 *extraout_ECX_04=0;
  int4 *extraout_ECX_05=0;
  int4 *extraout_ECX_06=0;
  int4 *extraout_ECX_07=0;
  xunknown4 extraout_ECX_08=0;
  int4 iVar6;
  int4 iVar7;
  
  AffinityDescriptor__dtor(this);
  iVar3 = Get_ShlGlobals();
  piVar5 = extraout_ECX;
  if (iVar3 != 0) {
    iVar3 = Get_ShlGlobals();
    piVar5 = (int4 *)CONCAT31((unkint3)((uint4)extraout_ECX_00 >> 8),*(char *)(iVar3 + 0x2b));
    if (*(char *)(iVar3 + 0x2b) != '\0') {
      iVar3 = Get_SSvGlobals();
      pcVar1 = pcRam005a74f4;
      if (*(char *)(iVar3 + 10) != '\0') {
        AffinityDescriptor__dtor
                  ((int4 *)CONCAT31((unkint3)((uint4)extraout_ECX_01 >> 8),*(char *)(iVar3 + 10)));
        iVar3 = Get_ShlGlobals();
        if (*(char *)(iVar3 + 9) == '\0') {
          iVar3 = ((int4(__attribute__((stdcall))*)(int4))((int4)pcVar1))((int4)(1));
          piVar5 = extraout_ECX_02;
          while (iVar3 < 0) {
            iVar3 = ((int4(__attribute__((stdcall))*)(int4))((int4)pcVar1))((int4)(1));
            piVar5 = extraout_ECX_03;
          }
          AffinityDescriptor__dtor(piVar5);
        }
        bVar2 = Area_ScreenSaver__DoPasswordCheck(this,a1);
        if (!bVar2) {
          iVar3 = Get_ShlGlobals();
          if (*(char *)(iVar3 + 9) == '\0') {
            iVar3 = ((int4(__attribute__((stdcall))*)(int4))((int4)pcVar1))((int4)(0));
            piVar5 = extraout_ECX_04;
            while (-1 < iVar3) {
              iVar3 = ((int4(__attribute__((stdcall))*)(int4))((int4)pcVar1))((int4)(0));
              piVar5 = extraout_ECX_05;
            }
            AffinityDescriptor__dtor(piVar5);
          }
          ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7550)))((int4)((int4)(this + 0x2bf)));
          return;
        }
      }
      iVar3 = Get_ShlGlobals();
      *(xunknown1 *)(iVar3 + 0x2b) = 0;
      iVar3 = Get_ShlGlobals();
      if (*(char *)(iVar3 + 9) == '\0') {
        iVar3 = ((int4(__attribute__((stdcall))*)(int4))((int4)pcVar1))((int4)(1));
        piVar5 = extraout_ECX_06;
        while (iVar3 < 0) {
          iVar3 = ((int4(__attribute__((stdcall))*)(int4))((int4)pcVar1))((int4)(1));
          piVar5 = extraout_ECX_07;
        }
        AffinityDescriptor__dtor(piVar5);
      }
      XCursor__JumpCutToCursor(piRam00663238,0,true);
      iVar3 = Get_SSvGlobals();
      if (*(char *)(iVar3 + 0x10) != '\0') {
        AffinityDescriptor__dtor
                  ((int4 *)CONCAT31((unkint3)((uint4)extraout_ECX_08 >> 8),*(char *)(iVar3 + 0x10)))
        ;
        PetzApp__SetWantToQuit((int4 *)A(0x6587c0));
        return;
      }
      iVar3 = Get_ShlGlobals();
      iVar3 = *(int4 *)(iVar3 + 0x544);
      iVar7 = -0x7b5b0000;
      iVar6 = 0x858;
      iVar4 = Get_SSvGlobals();
      pcVar1 = pcRam005a755c;
      ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a755c)))((int4)(*(int4 *)(iVar4 + 0xc)),(int4)(iVar6),(int4)(iVar7),(int4)(iVar3));
      iVar7 = 0;
      iVar6 = -0x7b5b0000;
      iVar4 = 0x85a;
      iVar3 = Get_SSvGlobals();
      ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))((int4)pcVar1))((int4)(*(int4 *)(iVar3 + 0xc)),(int4)(iVar4),(int4)(iVar6),(int4)(iVar7));
      piVar5 = (int4 *)this[0x2bd];
      if ((piVar5 == (int4 *)0x0) || (piVar5 == this)) {
        sub_4ceb10((int4 *)A(0x66a810),A(0x63aebc));
      }
      else if (piVar5 != piRam0066a830) {
        if (iRam0066a828 != &iRam0066a824) {
          iRam0066a828[2] = (int4)iRam0066a82c;
          iRam0066a82c[1] = (int4)iRam0066a828;
          iRam0066a82c = &iRam0066a824;
          iRam0066a828 = &iRam0066a824;
        }
        piRam0066a830 = piVar5;
        if (piVar5 != (int4 *)0x0) {
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iRam0066a824 + 4))))((int4)(&iRam0066a824),(int4)(*(int4 *)(piVar5[1] + 4) + 4 + (int4)piVar5));
          return;
        }
      }
      return;
    }
  }
  AffinityDescriptor__dtor(piVar5);
  return;
}
#undef piRam0066a830
#undef iRam0066a828
#undef iRam0066a82c
#undef pcRam005a74f4
#undef pcRam005a755c
#undef piRam00663238
#undef iRam0066a824

/* 4b38b0 */
extern bool __cdecl XDrawPort__OpenScreenDrawPort(void);
extern bool __cdecl XDrawPort__CloseScreenDrawPort(void);
extern int4 __cdecl Get_DlgGlobals(void);
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __thiscall XStage__CopySavePort(int4 *this, int4 *a1, int4 *a2);
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
#define pcRam005a71f4 (*(code **)A(0x5a71f4))
#define iRam0066a1b4 (*(int4 *)A(0x66a1b4))
#define piRam00663500 (*(int4 **)A(0x663500))
#define piRam00668e30 (*(int4 **)A(0x668e30))
bool __thiscall Area_ScreenSaver__DoPasswordCheck(int4 *this, int4 *a1);
#define iStack_2c (*(int4 *)(_stk+0))
#define iStack_28 (*(int4 *)(_stk+4))
#define iStack_24 (*(int4 *)(_stk+8))
#define iStack_20 (*(int4 *)(_stk+12))
#define axStack_1c (*(xunknown1 (*) [28])(_stk+16))
bool __thiscall Area_ScreenSaver__DoPasswordCheck(int4 *this, int4 *a1)

{
  char _stk[44] __attribute__((aligned(4)));

  code *pcVar1;
  int4 iVar2;
  int4 iVar3;
  int4 *extraout_ECX=0;
  int4 *this_00;
  xunknown1 xVar4;





  
  pcVar1 = pcRam005a71f4;
  xVar4 = 0;
  if ((char)this[0x2be] == '\0') {
    if (this[0x2c2] == 0) {
      return true;
    }
    iVar2 = ((int4(__attribute__((stdcall))*)(void))(*(int4*)A(0x5a71f4)))();
    if ((iRam0066a1b4 == 0) || (199 < (uint4)(iVar2 - iRam0066a1b4))) {
      *(xunknown1 *)(this + 0x2be) = 1;
      iVar2 = Get_DlgGlobals();
      *(xunknown4 *)(iVar2 + 0x34) = 0xffffffff;
      ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4))(*(int4*)A(0x5a7614)))((int4)((int4)axStack_1c),(int4)((int4)a1),(int4)(0x113),(int4)(0x113),(int4)(1));
      iVar2 = Get_ShlGlobals();
      iStack_2c = *(int4 *)(iVar2 + 0x288);
      iStack_24 = *(int4 *)(iVar2 + 0x290);
      iStack_28 = *(int4 *)(iVar2 + 0x28c);
      iStack_20 = *(int4 *)(iVar2 + 0x294);
      iVar3 = Get_ShlGlobals();
      iVar2 = *(int4 *)(iVar3 + 700);
      iVar3 = *(int4 *)(iVar3 + 0x2c0);
      iStack_2c = iStack_2c + -iVar2;
      iStack_24 = iStack_24 + -iVar2;
      iStack_28 = iStack_28 + -iVar3;
      iStack_20 = iStack_20 + -iVar3;
      XDrawPort__OpenScreenDrawPort();
      XStage__CopySavePort(piRam00668e30,piRam00663500,&iStack_2c);
      XDrawPort__CloseScreenDrawPort();
      iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)((code *)this[0x2c2])))((int4)(extraout_ECX),(int4)((int4)a1));
      xVar4 = (xunknown1)iVar2;
      iVar2 = Get_DlgGlobals();
      *(xunknown4 *)(iVar2 + 0x34) = 0;
      AffinityDescriptor__dtor(this_00);
      *(xunknown1 *)(this + 0x2be) = 0;
      iRam0066a1b4 = ((int4(__attribute__((stdcall))*)(void))(*(int4*)A(0x5a71f4)))();
    }
  }
  return (bool)xVar4;
}
#undef pcRam005a71f4
#undef iRam0066a1b4
#undef piRam00663500
#undef piRam00668e30
#undef iStack_2c
#undef iStack_28
#undef iStack_24
#undef iStack_20
#undef axStack_1c
