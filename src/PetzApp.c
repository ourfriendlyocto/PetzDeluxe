#include "petz.h"
extern void __cdecl dlx_cursor(int4 *);extern int4 __cdecl dlx_menu(int4,int4,int4);

/* 402380 */
void __thiscall PetzApp__SetWantToQuit(int4 *this);
void __thiscall PetzApp__SetWantToQuit(int4 *this)

{
  *(xunknown1 *)((int4)this + 0x11) = 1;
  ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a761c)))((int4)(0));
  return;
}

/* 403370 */
extern int4 __cdecl Get_ShlGlobals(void);
void __thiscall PetzApp__PrepareDrawFrame(int4 *this, bool a1);
#define piStack_20 (*(int4 **)(_stk+0))
#define iStack_1c (*(int4 *)(_stk+4))
#define iStack_18 (*(int4 *)(_stk+8))
#define iStack_14 (*(int4 *)(_stk+12))
#define iStack_10 (*(int4 *)(_stk+16))
#define iStack_c (*(int4 *)(_stk+20))
#define xStack_8 (*(xunknown4 *)(_stk+24))
#define xStack_4 (*(xunknown4 *)(_stk+28))
void __thiscall PetzApp__PrepareDrawFrame(int4 *this, bool a1)

{
  char _stk[32] __attribute__((aligned(4)));

  xunknown4 *pxVar1;
  xunknown4 *pxVar2;
  int4 *piVar3;
  int4 iVar4;
  int4 iVar5;
  int4 iVar6;
  int4 iVar7;








  
  piStack_20 = this;
  if (a1) {
    iVar6 = 9;
    iVar7 = 0x338;
    do {
      iVar4 = Get_ShlGlobals();
      iVar5 = Get_ShlGlobals();
      *(xunknown1 *)(iVar4 + 0x2da + iVar6) = *(xunknown1 *)(iVar5 + 0x2d9 + iVar6);
      iVar4 = Get_ShlGlobals();
      iVar5 = Get_ShlGlobals();
      *(xunknown1 *)(iVar4 + 0x2d0 + iVar6) = *(xunknown1 *)(iVar5 + 0x2cf + iVar6);
      iVar4 = Get_ShlGlobals();
      iVar5 = Get_ShlGlobals();
      *(xunknown1 *)(iVar4 + 0x2ee + iVar6) = *(xunknown1 *)(iVar5 + 0x2ed + iVar6);
      iVar4 = Get_ShlGlobals();
      iVar5 = Get_ShlGlobals();
      *(xunknown1 *)(iVar4 + 0x2e4 + iVar6) = *(xunknown1 *)(iVar5 + 0x2e3 + iVar6);
      iVar4 = Get_ShlGlobals();
      pxVar2 = (xunknown4 *)(iVar4 + 8 + iVar7);
      iVar4 = Get_ShlGlobals();
      pxVar1 = (xunknown4 *)(iVar4 + iVar7);
      iVar7 = iVar7 + -8;
      *pxVar2 = *pxVar1;
      iVar6 = iVar6 + -1;
      pxVar2[1] = *(xunknown4 *)(iVar4 + 0xc + iVar7);
    } while (0x2f0 < iVar7);
  }
  piVar3 = piStack_20;
  iVar6 = Get_ShlGlobals();
  if ((((*(char *)(iVar6 + 0x28) == '\0') &&
       (iVar6 = Get_ShlGlobals(), *(int4 *)(iVar6 + 0x274) != 5)) ||
      (iVar6 = Get_ShlGlobals(), *(int4 *)(iVar6 + 0x550) != 0)) ||
     (iVar6 = Get_ShlGlobals(), *(char *)(iVar6 + 0x554) != '\0')) {
    iVar6 = Get_ShlGlobals();
    *(xunknown1 *)(iVar6 + 0x2da) = 0;
    iVar6 = Get_ShlGlobals();
    *(xunknown1 *)(iVar6 + 0x2d0) = 0;
    iVar6 = Get_ShlGlobals();
    *(xunknown1 *)(iVar6 + 0x2ee) = 0;
    iVar6 = Get_ShlGlobals();
    *(xunknown1 *)(iVar6 + 0x2e4) = 0;
  }
  else {
    iVar6 = Get_ShlGlobals();
    *(char *)(iVar6 + 0x2da) = (char)piVar3[0xb];
    iVar6 = Get_ShlGlobals();
    *(xunknown1 *)(iVar6 + 0x2d0) = *(xunknown1 *)((int4)piVar3 + 0x2d);
    iVar6 = Get_ShlGlobals();
    *(xunknown1 *)(iVar6 + 0x2ee) = *(xunknown1 *)((int4)piVar3 + 0x2e);
    iVar6 = Get_ShlGlobals();
    *(xunknown1 *)(iVar6 + 0x2e4) = *(xunknown1 *)((int4)piVar3 + 0x2f);
  }
  if (a1) {
    *(xunknown1 *)((int4)piVar3 + 0x2e) = 0;
    *(xunknown1 *)((int4)piVar3 + 0x2f) = 0;
  }
  ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7550)))((int4)((int4)&iStack_18));
  dlx_cursor((int4 *)&iStack_18);
  iVar6 = Get_ShlGlobals();
  iVar6 = *(int4 *)(iVar6 + 0x540);
  iStack_10 = 0;
  iStack_c = 0;
  xStack_8 = 0;
  xStack_4 = 0;
  piStack_20 = (int4 *)0x0;
  iStack_1c = 0;
  ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7554)))((int4)(iVar6),(int4)((int4)&piStack_20));
  ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75f4)))((int4)(iVar6),(int4)((int4)&iStack_10));
  ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a7558)))((int4)((int4)&iStack_10),(int4)((int4)piStack_20),(int4)(iStack_1c));
  iVar6 = Get_ShlGlobals();
  iVar7 = Get_ShlGlobals();
  *(int4 *)(iVar6 + 0x2f8) = (iStack_18 - *(int4 *)(iVar7 + 700)) - iStack_10;
  iVar6 = Get_ShlGlobals();
  iVar7 = Get_ShlGlobals();
  *(int4 *)(iVar6 + 0x2fc) = (iStack_14 - *(int4 *)(iVar7 + 0x2c0)) - iStack_c;
  return;
}
#undef piStack_20
#undef iStack_1c
#undef iStack_18
#undef iStack_14
#undef iStack_10
#undef iStack_c
#undef xStack_8
#undef xStack_4

/* 4042f0 */
int4 __thiscall PetzApp__TheDefWindowProc(int4 *this, int4 *a1, uint4 a2, uint4 a3, int4 a4);
int4 __thiscall PetzApp__TheDefWindowProc(int4 *this, int4 *a1, uint4 a2, uint4 a3, int4 a4)

{
  int4 iVar1;
  
  iVar1 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7528)))((int4)((int4)a1),(int4)(a2),(int4)(a3),(int4)(a4));
  return iVar1;
}

/* 402430 */
extern int4 __cdecl sub_463ff0(int4 a1);
int4 __thiscall PetzApp__ctor(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall PetzApp__ctor(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 iVar1;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  *this = 0;
  this[1] = 0;
  this[2] = 0;
  iVar1 = sub_463ff0(0);
  *this = iVar1;
  this[3] = 0;
  *(xunknown1 *)(this + 4) = 0;
  *(xunknown1 *)((int4)this + 0x11) = 0;
  this[5] = 0;
  this[6] = 0;
  this[7] = 0;
  xStack_4 = 0;
  this[8] = 0;
  this[9] = 0;
  this[10] = 1;
  iVar1 = sub_463ff0(0x14);
  this[8] = iVar1;
  *(xunknown1 *)(this + 0xb) = 0;
  *(xunknown1 *)((int4)this + 0x2d) = 0;
  *(xunknown1 *)((int4)this + 0x2e) = 0;
  *(xunknown1 *)((int4)this + 0x2f) = 0;
  this[0xc] = 0;
  this[0xd] = 0;
  this[0xe] = 0;
  this[0xf] = 0;
  this[0x10] = 0;
  *(xunknown1 *)(this + 0x11) = 0;
  *unaff_FS_OFFSET = xStack_c;
  return (int4)this;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4024d0 */
extern void __thiscall WinMenu__dtor(int4 *this);
extern int4 __cdecl sub_47ab30(void);
extern void __cdecl PetzDelete(void *a1);
#define piRam00658868 (*(int4 **)A(0x658868))
void __thiscall PetzApp__dtor(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define uStack_4 (*(uint4 *)(_stk+8))
void __thiscall PetzApp__dtor(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  void *pvVar1;
  int4 *a1;
  uint4 uVar2;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  uStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  a1 = piRam00658868;
  uStack_4 = 1;
  if (piRam00658868 != (int4 *)0x0) {
    WinMenu__dtor(piRam00658868);
    PetzDelete(a1);
    piRam00658868 = (int4 *)0x0;
  }
  sub_47ab30();
  uVar2 = uStack_4;
  pvVar1 = (void *)this[8];
  (*(uint1*)((char*)&uStack_4+0)) = 0;
  uStack_4 = uVar2 & 0xffffff00;
  if (pvVar1 != (void *)0x0) {
    PetzDelete(pvVar1);
    this[8] = 0;
  }
  pvVar1 = (void *)*this;
  uStack_4 = 0xffffffff;
  if (pvVar1 != (void *)0x0) {
    PetzDelete(pvVar1);
    *this = 0;
  }
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef piRam00658868
#undef xStack_c
#undef xStack_8
#undef uStack_4

/* 402b60 */
extern void __cdecl DestroySplashScreen(void);
extern int4 __cdecl Get_SSvGlobals(void);
extern void __thiscall PetzApp__DontSavePetsInPetSpriteDestructor(int4 *this);
extern void __thiscall CSSvGlobals__SaveGlobals(int4 *this);
extern void __thiscall CDlgGlobals__SaveGlobals(int4 *this);
extern void __thiscall PetzIcons__Kill(int4 *this);
extern void __thiscall BiorhythmInfo__dtor(int4 *this);
extern int4 __cdecl WarnErr__CantRunMessage(void);
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
extern int4 __cdecl Get_ShlGlobals(void);
extern void __thiscall CShlGlobals__SaveGlobals(int4 *this);
extern void __cdecl PetzInfo__SaveAdoptedPets(void);
extern int4 __cdecl Get_DlgGlobals(void);
extern void __cdecl DeleteGlobalPetzData(void);
extern void __cdecl XLibraryList__s_FreeDLLs(void);
#define iRam006597f0 (*(int4 **)A(0x6597f0))
#define iRam006597e8 (*(int4 **)A(0x6597e8))
#define iRam006696c0 (*(int4 **)A(0x6696c0))
#define pcRam005a71f4 (*(code **)A(0x5a71f4))
#define pcRam005a71ec (*(code **)A(0x5a71ec))
#define pxRam006597f4 (*(int4 **)A(0x6597f4))
#define iRam006597e0 (*(int4 *)A(0x6597e0))
#define iRam006656e4 (*(int4 *)A(0x6656e4))
#define iRam006597ec (*(int4 **)A(0x6597ec))
#define iRam006597f8 (*(int4 **)A(0x6597f8))
#define pcRam005a7574 (*(code **)A(0x5a7574))
#define pxRam006597e4 (*(int4 **)A(0x6597e4))
#define pcRam005a75e4 (*(code **)A(0x5a75e4))
void __thiscall PetzApp__Cleanup(int4 *this);
void __thiscall PetzApp__Cleanup(int4 *this)

{
  char cVar1;
  code *pcVar2;
  code *pcVar3;
  int4 iVar4;
  uint4 uVar5;
  int4 *piVar6;
  int4 *this_00;
  int4 *extraout_ECX=0;
  int4 *extraout_ECX_00=0;
  int4 *extraout_ECX_01=0;
  int4 *extraout_ECX_02=0;
  int4 *extraout_ECX_03=0;
  int4 *extraout_ECX_04=0;
  int4 iVar7;
  
  piVar6 = (int4 *)this[5];
  *(xunknown1 *)((int4)this + 0x11) = 1;
  if ((iRam006696c0 != piVar6) && (iRam006696c0 != (int4 *)0x0)) {
    this[5] = (int4)iRam006696c0;
  }
  AffinityDescriptor__dtor(piVar6);
  iVar4 = Get_ShlGlobals();
  if (iVar4 != 0) {
    iVar4 = Get_ShlGlobals();
    iVar4 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a756c)))((int4)(*(int4 *)(iVar4 + 0x544)));
    if (iVar4 != 0) {
      iVar7 = 0x3eb;
      iVar4 = Get_ShlGlobals();
      ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7570)))((int4)(*(int4 *)(iVar4 + 0x544)),(int4)(iVar7));
    }
  }
  piVar6 = iRam006597f0;
  pcVar2 = pcRam005a71ec;
  if (iRam006597f0 != (int4 *)0x0) {
    *(xunknown1 *)(iRam006597f0 + 5) = 1;
    ((int4(__attribute__((stdcall))*)(int4))((int4)pcVar2))((int4)(*piVar6));
  }
  if (pxRam006597f4 != (int4 *)0x0) {
    iVar4 = *pxRam006597f4;
    *(xunknown1 *)(pxRam006597f4 + 5) = 1;
    ((int4(__attribute__((stdcall))*)(int4))((int4)pcVar2))((int4)(iVar4));
  }
  if (iRam006597e8 != (int4 *)0x0) {
    iVar4 = *iRam006597e8;
    *(xunknown1 *)(iRam006597e8 + 5) = 1;
    ((int4(__attribute__((stdcall))*)(int4))((int4)pcVar2))((int4)(iVar4));
  }
  piVar6 = iRam006597ec;
  if (iRam006597ec != (int4 *)0x0) {
    *(xunknown1 *)(iRam006597ec + 5) = 1;
    ((int4(__attribute__((stdcall))*)(int4))((int4)pcVar2))((int4)(*piVar6));
  }
  if (pxRam006597e4 != (int4 *)0x0) {
    iVar4 = *pxRam006597e4;
    *(xunknown1 *)(pxRam006597e4 + 5) = 1;
    ((int4(__attribute__((stdcall))*)(int4))((int4)pcVar2))((int4)(iVar4));
  }
  if (iRam006597f8 != (int4 *)0x0) {
    iVar4 = *iRam006597f8;
    *(xunknown1 *)(iRam006597f8 + 5) = 1;
    ((int4(__attribute__((stdcall))*)(int4))((int4)pcVar2))((int4)(iVar4));
  }
  if (iRam006597e0 != 0) {
    ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71f0)))((int4)(iRam006597e0));
  }
  DestroySplashScreen();
  pcVar2 = pcRam005a71f4;
  iVar4 = ((int4(__attribute__((stdcall))*)(void))(*(int4*)A(0x5a71f4)))();
  cVar1 = (char)this[4];
  while ((cVar1 != '\0' && (uVar5 = ((int4(__attribute__((stdcall))*)(void))((int4)pcVar2))(), uVar5 < iVar4 + 0xfaU))) {
    AffinityDescriptor__dtor(this_00);
    cVar1 = (char)this[4];
  }
  iVar4 = Get_SSvGlobals();
  if (((iVar4 != 0) && ((char)this[4] == '\0')) &&
     (iVar4 = Get_SSvGlobals(), *(char *)(iVar4 + 0x10) == '\0')) {
    if (this[3] == 2) {
      iVar4 = Get_ShlGlobals();
      if (iVar4 != 0) {
        piVar6 = (int4 *)Get_ShlGlobals();
        CShlGlobals__SaveGlobals(piVar6);
        PetzInfo__SaveAdoptedPets();
        PetzApp__DontSavePetsInPetSpriteDestructor(this);
      }
      piVar6 = (int4 *)Get_SSvGlobals();
      CSSvGlobals__SaveGlobals(piVar6);
    }
    iVar4 = Get_DlgGlobals();
    if ((iVar4 != 0) && (0 < this[3])) {
      piVar6 = (int4 *)Get_DlgGlobals();
      CDlgGlobals__SaveGlobals(piVar6);
    }
  }
  iVar4 = Get_ShlGlobals();
  if (iVar4 != 0) {
    iVar4 = Get_ShlGlobals();
    *(xunknown1 *)(iVar4 + 0x2d) = 1;
  }
  piVar6 = (int4 *)this[7];
  if (piVar6 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar6)))((int4)(piVar6),(int4)(1));
    this[7] = 0;
  }
  DeleteGlobalPetzData();
  PetzIcons__Kill((int4 *)A(0x66a968));
  BiorhythmInfo__dtor((int4 *)A(0x66a948));
  if (0 < iRam006656e4) {
    XLibraryList__s_FreeDLLs();
  }
  pcVar2 = pcRam005a75e4;
  if (this[5] != 0) {
    iVar4 = Get_ShlGlobals();
    if (*(int4 *)(iVar4 + 0x544) != 0) {
      iVar7 = 0;
      iVar4 = Get_ShlGlobals();
      ((int4(__attribute__((stdcall))*)(int4,int4))((int4)pcVar2))((int4)(*(int4 *)(iVar4 + 0x544)),(int4)(iVar7));
    }
    ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a75c8)))((int4)(0),(int4)(0),(int4)(1));
    WarnErr__CantRunMessage();
  }
  iVar4 = Get_ShlGlobals();
  pcVar3 = pcRam005a7574;
  piVar6 = extraout_ECX;
  if (iVar4 != 0) {
    iVar4 = Get_ShlGlobals();
    if (*(int4 *)(iVar4 + 0x544) != 0) {
      iVar7 = 0;
      iVar4 = Get_ShlGlobals();
      ((int4(__attribute__((stdcall))*)(int4,int4))((int4)pcVar2))((int4)(*(int4 *)(iVar4 + 0x544)),(int4)(iVar7));
    }
    iVar4 = Get_ShlGlobals();
    if (*(int4 *)(iVar4 + 0x534) != 0) {
      iVar4 = Get_ShlGlobals();
      ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7578)))((int4)(*(int4 *)(iVar4 + 0x534)));
      iVar4 = Get_ShlGlobals();
      *(xunknown4 *)(iVar4 + 0x534) = 0;
    }
    iVar4 = Get_ShlGlobals();
    if (*(int4 *)(iVar4 + 0x538) != 0) {
      iVar4 = Get_ShlGlobals();
      ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a757c)))((int4)(*(int4 *)(iVar4 + 0x538)));
      iVar4 = Get_ShlGlobals();
      *(xunknown4 *)(iVar4 + 0x538) = 0;
    }
    iVar4 = Get_ShlGlobals();
    piVar6 = extraout_ECX_00;
    if (*(int4 *)(iVar4 + 0x544) != 0) {
      iVar4 = Get_ShlGlobals();
      ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7574)))((int4)(*(int4 *)(iVar4 + 0x544)));
      iVar4 = Get_ShlGlobals();
      *(xunknown4 *)(iVar4 + 0x544) = 0;
      piVar6 = extraout_ECX_01;
    }
  }
  if (this[0xf] != 0) {
    ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7574)))((int4)(this[0xf]));
    this[0xf] = 0;
    iVar4 = Get_ShlGlobals();
    piVar6 = extraout_ECX_02;
    if ((iVar4 != 0) &&
       (iVar4 = Get_ShlGlobals(), piVar6 = extraout_ECX_03, *(int4 *)(iVar4 + 0x518) != 0)) {
      iVar4 = Get_ShlGlobals();
      ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7580)))((int4)(A(0x63accc)),(int4)(*(int4 *)(iVar4 + 0x518)));
      piVar6 = extraout_ECX_04;
    }
  }
  AffinityDescriptor__dtor(piVar6);
  return;
}
#undef iRam006597f0
#undef iRam006597e8
#undef iRam006696c0
#undef pcRam005a71f4
#undef pcRam005a71ec
#undef pxRam006597f4
#undef iRam006597e0
#undef iRam006656e4
#undef iRam006597ec
#undef iRam006597f8
#undef pcRam005a7574
#undef pxRam006597e4
#undef pcRam005a75e4

/* 402e70 */
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __cdecl Get_DlgGlobals(void);
#define pcRam005a75ac (*(code **)A(0x5a75ac))
#define pcRam005a75a4 (*(code **)A(0x5a75a4))
#define pcRam005a75b0 (*(code **)A(0x5a75b0))
int4 __thiscall PetzApp__Run(int4 *this);
#define axStack_1c (*(xunknown1 (*) [8])(_stk+0))
#define iStack_14 (*(int4 *)(_stk+8))
int4 __thiscall PetzApp__Run(int4 *this)

{
  char _stk[28] __attribute__((aligned(4)));

  code *pcVar1;
  code *pcVar2;
  code *pcVar3;
  int4 iVar4;
  int4 iVar5;
  xunknown1 *pxVar6;
  int4 iVar7;
  int4 iVar8;


  
  iVar8 = 0;
  iVar7 = 0x32;
  iVar5 = 0x3eb;
  iVar4 = Get_ShlGlobals();
  ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a75a0)))((int4)(*(int4 *)(iVar4 + 0x544)),(int4)(iVar5),(int4)(iVar7),(int4)(iVar8));
  pcVar1 = pcRam005a75a4;
  iVar4 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a75a4)))((int4)((int4)axStack_1c),(int4)(0),(int4)(0),(int4)(0));
  pcVar3 = pcRam005a75b0;
  pcVar2 = pcRam005a75ac;
  if (iVar4 == 0) {
    return iStack_14;
  }
  do {
    iVar4 = Get_DlgGlobals();
    if (*(int4 *)(iVar4 + 0x24) == 0) {
code_r0x00402edb:
      iVar4 = this[0x10];
      pxVar6 = axStack_1c;
      iVar5 = Get_ShlGlobals();
      iVar4 = ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a75ac)))((int4)(*(int4 *)(iVar5 + 0x544)),(int4)(iVar4),(int4)((int4)pxVar6));
      if (iVar4 == 0) {
        ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a75b0)))((int4)((int4)axStack_1c));
        ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7618)))((int4)((int4)axStack_1c));
      }
    }
    else {
      pxVar6 = axStack_1c;
      iVar4 = Get_DlgGlobals();
      iVar4 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75a8)))((int4)(*(int4 *)(iVar4 + 0x24)),(int4)((int4)pxVar6));
      if (iVar4 == 0) goto code_r0x00402edb;
    }
    iVar4 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a75a4)))((int4)((int4)axStack_1c),(int4)(0),(int4)(0),(int4)(0));
    if (iVar4 == 0) {
      return iStack_14;
    }
  } while( true );
}
#undef pcRam005a75ac
#undef pcRam005a75a4
#undef pcRam005a75b0
#undef axStack_1c
#undef iStack_14

/* 405370 */
#define pcRam005a75ec (*(code **)A(0x5a75ec))
void __thiscall PetzApp__GetClientRectGlobal(int4 *this, int4 *a1, int4 *a2, int4 a3);
#define iStack_34 (*(int4 *)(_stk+0))
#define iStack_30 (*(int4 *)(_stk+4))
#define axStack_2c (*(xunknown4 (*) [7])(_stk+8))
#define iStack_10 (*(int4 *)(_stk+36))
#define iStack_c (*(int4 *)(_stk+40))
#define iStack_8 (*(int4 *)(_stk+44))
#define iStack_4 (*(int4 *)(_stk+48))
void __thiscall PetzApp__GetClientRectGlobal(int4 *this, int4 *a1, int4 *a2, int4 a3)

{
  char _stk[52] __attribute__((aligned(4)));

  code *pcVar1;
  int4 iVar2;
  int4 iVar3;
  int4 iVar4;
  int4 iVar5;







  
  iStack_34 = 0;
  iStack_30 = 0;
  if (a3 != 0) {
    iVar2 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a754c)))((int4)((int4)a1));
    if (iVar2 != 0) {
      axStack_2c[0] = 0x2c;
      ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75e8)))((int4)((int4)a1),(int4)((int4)axStack_2c));
      pcVar1 = pcRam005a75ec;
      *a2 = iStack_10;
      a2[1] = iStack_c;
      a2[2] = iStack_8;
      a2[3] = iStack_4;
      iVar2 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a75ec)))((int4)(0x21));
      iVar3 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a75ec)))((int4)(0xf));
      iVar4 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a75ec)))((int4)(6));
      iVar5 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a75ec)))((int4)(4));
      iVar5 = iVar2 + iVar3 + iVar4 + iVar5;
      iVar2 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a75ec)))((int4)(0x20));
      iVar3 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a75ec)))((int4)(5));
      ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a7558)))((int4)((int4)a2),(int4)(iVar2 + iVar3),(int4)(iVar5));
      iVar2 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a75ec)))((int4)(0x20));
      iVar3 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a75ec)))((int4)(5));
      a2[2] = a2[2] + (iVar2 + iVar3) * -2;
      iVar2 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a75ec)))((int4)(0x21));
      iVar3 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a75ec)))((int4)(6));
      a2[3] = a2[3] + (iVar2 + iVar3) * -2;
      return;
    }
  }
  ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7554)))((int4)((int4)a1),(int4)((int4)&iStack_34));
  ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75f4)))((int4)((int4)a1),(int4)((int4)a2));
  ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a7558)))((int4)((int4)a2),(int4)(iStack_34),(int4)(iStack_30));
  return;
}
#undef pcRam005a75ec
#undef iStack_34
#undef iStack_30
#undef axStack_2c
#undef iStack_10
#undef iStack_c
#undef iStack_8
#undef iStack_4

/* 405480 */
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
#define pcRam005a7358 (*(code **)A(0x5a7358))
bool __thiscall PetzApp__CheckPrevVersionsOfPetz(int4 *this, char *a1);
#define acStack_400 (*(char (*) [512])(_stk+0))
#define acStack_200 (*(char (*) [512])(_stk+512))
bool __thiscall PetzApp__CheckPrevVersionsOfPetz(int4 *this, char *a1)

{
  char _stk[1024] __attribute__((aligned(4)));

  char cVar1;
  code *pcVar2;
  char *pcVar3;
  uint4 uVar4;
  uint4 uVar5;
  uint4 uVar6;
  int4 iVar7;
  int4 *this_00;
  char *pcVar8;
  char *pcVar9;
  char *pcVar10;


  
  pcVar2 = pcRam005a7358;
  uVar4 = 0xffffffff;
  pcVar3 = a1;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4;
  if (((1 < (int4)(uVar4 - 1)) && (*a1 == '\"')) && (a1[uVar4 - 2] == '\"')) {
    uVar5 = 0xffffffff;
    pcVar3 = a1 + 1;
    do {
      pcVar8 = pcVar3;
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      pcVar8 = pcVar3 + 1;
      cVar1 = *pcVar3;
      pcVar3 = pcVar8;
    } while (cVar1 != '\0');
    uVar5 = ~uVar5;
    pcVar3 = pcVar8 + -uVar5;
    pcVar8 = acStack_400;
    for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(xunknown4 *)pcVar8 = *(xunknown4 *)pcVar3;
      pcVar3 = pcVar3 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pcVar8 = *pcVar3;
      pcVar3 = pcVar3 + 1;
      pcVar8 = pcVar8 + 1;
    }
    acStack_400[uVar4 - 3] = '\0';
    pcVar3 = (char *)((int4(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a7358)))((int4)((int4)acStack_400),(int4)(0x2e));
    if (pcVar3 != (char *)0x0) {
      iVar7 = -1;
      pcVar8 = pcVar3;
      do {
        if (iVar7 == 0) break;
        iVar7 = iVar7 + -1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar8 + 1;
      } while (cVar1 != '\0');
      if (iVar7 == -6) {
        iVar7 = ((int4(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a7350)))((int4)((int4)pcVar3),(int4)(A(0x63af50)));
        if (iVar7 == 0) {
          AffinityDescriptor__dtor(this_00);
          ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4,int4))(*(int4*)A(0x5a71e4)))((int4)(A(0x63ac3c)),(int4)(A(0x63af30)),(int4)(A(0x658824)),(int4)((int4)acStack_200),(int4)(0x200),(int4)((int4)acStack_400));
          if (acStack_200[0] != '\0') {
            uVar4 = 0xffffffff;
            pcVar3 = acStack_400;
            do {
              pcVar8 = pcVar3;
              if (uVar4 == 0) break;
              uVar4 = uVar4 - 1;
              pcVar8 = pcVar3 + 1;
              cVar1 = *pcVar3;
              pcVar3 = pcVar8;
            } while (cVar1 != '\0');
            uVar4 = ~uVar4;
            pcVar3 = pcVar8 + -uVar4;
            pcVar8 = acStack_200;
            for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
              *(xunknown4 *)pcVar8 = *(xunknown4 *)pcVar3;
              pcVar3 = pcVar3 + 4;
              pcVar8 = pcVar8 + 4;
            }
            for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
              *pcVar8 = *pcVar3;
              pcVar3 = pcVar3 + 1;
              pcVar8 = pcVar8 + 1;
            }
            pcVar3 = (char *)((int4(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a7358)))((int4)((int4)acStack_200),(int4)(0x5c));
            if (pcVar3 != (char *)0x0) {
              uVar4 = 0xffffffff;
              *pcVar3 = '\0';
              pcVar8 = (char *)A(0x63af24);
              do {
                pcVar10 = pcVar8;
                if (uVar4 == 0) break;
                uVar4 = uVar4 - 1;
                pcVar10 = pcVar8 + 1;
                cVar1 = *pcVar8;
                pcVar8 = pcVar10;
              } while (cVar1 != '\0');
              uVar4 = ~uVar4;
              iVar7 = -1;
              pcVar8 = pcVar3;
              do {
                pcVar9 = pcVar8;
                if (iVar7 == 0) break;
                iVar7 = iVar7 + -1;
                pcVar9 = pcVar8 + 1;
                cVar1 = *pcVar8;
                pcVar8 = pcVar9;
              } while (cVar1 != '\0');
              pcVar8 = pcVar10 + -uVar4;
              pcVar10 = pcVar9 + -1;
              for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
                *(xunknown4 *)pcVar10 = *(xunknown4 *)pcVar8;
                pcVar8 = pcVar8 + 4;
                pcVar10 = pcVar10 + 4;
              }
              for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
                *pcVar10 = *pcVar8;
                pcVar8 = pcVar8 + 1;
                pcVar10 = pcVar10 + 1;
              }
              uVar4 = 0xffffffff;
              pcVar8 = acStack_400;
              do {
                pcVar10 = pcVar8;
                if (uVar4 == 0) break;
                uVar4 = uVar4 - 1;
                pcVar10 = pcVar8 + 1;
                cVar1 = *pcVar8;
                pcVar8 = pcVar10;
              } while (cVar1 != '\0');
              uVar4 = ~uVar4;
              iVar7 = -1;
              do {
                pcVar8 = pcVar3;
                if (iVar7 == 0) break;
                iVar7 = iVar7 + -1;
                pcVar8 = pcVar3 + 1;
                cVar1 = *pcVar3;
                pcVar3 = pcVar8;
              } while (cVar1 != '\0');
              pcVar3 = pcVar10 + -uVar4;
              pcVar8 = pcVar8 + -1;
              for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
                *(xunknown4 *)pcVar8 = *(xunknown4 *)pcVar3;
                pcVar3 = pcVar3 + 4;
                pcVar8 = pcVar8 + 4;
              }
              for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
                *pcVar8 = *pcVar3;
                pcVar3 = pcVar3 + 1;
                pcVar8 = pcVar8 + 1;
              }
              ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a71e8)))((int4)((int4)acStack_200),(int4)(5));
              return true;
            }
          }
        }
      }
    }
  }
  return false;
}
#undef pcRam005a7358
#undef acStack_400
#undef acStack_200

/* 4056e0 */
extern int4 __thiscall Match__ScreenList_4c9720(int4 *this, int4 *a1, int4 *a2, bool a3);
extern void __thiscall XDLink__Detach(int4 *this);
extern int4 __thiscall XDLink__ctor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern int4 __cdecl sub_463ff0(int4 a1);
void __thiscall PetzApp__DontSavePetsInPetSpriteDestructor(int4 *this);
#define pvStack_28 (*(void **)(_stk+0))
#define iStack_24 (*(int4 *)(_stk+4))
#define xStack_20 (*(xunknown4 *)(_stk+8))
#define iStack_1c (*(int4 *)(_stk+12))
#define piStack_18 (*(int4 **)(_stk+16))
#define xStack_10 (*(xunknown4 *)(_stk+24))
#define xStack_c (*(xunknown4 *)(_stk+28))
#define xStack_8 (*(xunknown4 *)(_stk+32))
#define xStack_4 (*(xunknown4 *)(_stk+36))
void __thiscall PetzApp__DontSavePetsInPetSpriteDestructor(int4 *this)

{
  char _stk[40] __attribute__((aligned(4)));

  int4 iVar1;
  int4 iVar2;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;









  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  pvStack_28 = (void *)0x0;
  iStack_24 = 0;
  xStack_20 = 0;
  pvStack_28 = (void *)sub_463ff0(0);
  xStack_4 = 0;
  XDLink__ctor(&iStack_1c);
  iStack_1c = A(0x5a76e0);
  xStack_10 = 0;
  (*(uint1*)((char*)&xStack_4+0)) = 1;
  (*(uint1*)((char*)&xStack_4+0)) = 1;
  Match__ScreenList_4c9720(&iStack_1c,(int4 *)A(0x66a85c),(int4 *)&pvStack_28,false);
  iStack_1c = A(0x5a76d0);
  (*(uint1*)((char*)&xStack_4+0)) = 2;
  xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),2);
  if (piStack_18 != &iStack_1c) {
    do {
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)*piStack_18)))((int4)(piStack_18));
    } while (piStack_18 != &iStack_1c);
  }
  iStack_1c = A(0x5a76ac);
  if (piStack_18 != &iStack_1c) {
    XDLink__Detach(&iStack_1c);
  }
  iVar2 = 0;
  if (0 < iStack_24) {
    do {
      iVar1 = *(int4 *)((int4)pvStack_28 + iVar2 * 4);
      iVar2 = iVar2 + 1;
      *(uint4 *)(iVar1 + 0x39a8) = *(uint4 *)(iVar1 + 0x39a8) | 0x200;
    } while (iVar2 < iStack_24);
  }
  xStack_4 = 0xffffffff;
  if (pvStack_28 != (void *)0x0) {
    PetzDelete(pvStack_28);
  }
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef pvStack_28
#undef iStack_24
#undef xStack_20
#undef iStack_1c
#undef piStack_18
#undef xStack_10
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 404ef0 */
extern void __cdecl GetPetzString(int4 a1, char *a2, uint4 a3);
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __cdecl sub_401380(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5, int4 a6);
void __thiscall PetzApp__DoIDM_WEB_PUBLISHER(int4 *this);
#define acStack_30c (*(char (*) [260])(_stk+0))
#define acStack_208 (*(char (*) [520])(_stk+260))
void __thiscall PetzApp__DoIDM_WEB_PUBLISHER(int4 *this)

{
  char _stk[780] __attribute__((aligned(4)));

  char cVar1;
  int4 iVar2;
  int4 iVar3;
  int4 iVar4;
  uint4 uVar5;
  uint4 uVar6;
  char *pcVar7;
  char *pcVar8;
  char *pcVar9;
  int4 iVar10;
  int4 iVar11;


  
  GetPetzString(0x1e78,acStack_208,0x208);
  GetPetzString(0x1e79,acStack_30c,0x104);
  iVar2 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7518)))((int4)(0),(int4)((int4)acStack_30c));
  if (iVar2 != 0) {
    ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7564)))((int4)(iVar2));
    return;
  }
  iVar2 = Get_ShlGlobals();
  uVar5 = 0xffffffff;
  pcVar7 = (char *)(iVar2 + 0x38);
  do {
    pcVar9 = pcVar7;
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    pcVar9 = pcVar7 + 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar9;
  } while (cVar1 != '\0');
  uVar5 = ~uVar5;
  pcVar7 = pcVar9 + -uVar5;
  pcVar9 = acStack_208;
  for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(xunknown4 *)pcVar9 = *(xunknown4 *)pcVar7;
    pcVar7 = pcVar7 + 4;
    pcVar9 = pcVar9 + 4;
  }
  for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *pcVar9 = *pcVar7;
    pcVar7 = pcVar7 + 1;
    pcVar9 = pcVar9 + 1;
  }
  GetPetzString(0x1eb3,acStack_30c,0x104);
  uVar5 = 0xffffffff;
  pcVar7 = acStack_30c;
  do {
    pcVar9 = pcVar7;
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    pcVar9 = pcVar7 + 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar9;
  } while (cVar1 != '\0');
  uVar5 = ~uVar5;
  iVar2 = -1;
  pcVar7 = acStack_208;
  do {
    pcVar8 = pcVar7;
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    pcVar8 = pcVar7 + 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar8;
  } while (cVar1 != '\0');
  pcVar7 = pcVar9 + -uVar5;
  pcVar9 = pcVar8 + -1;
  for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(xunknown4 *)pcVar9 = *(xunknown4 *)pcVar7;
    pcVar7 = pcVar7 + 4;
    pcVar9 = pcVar9 + 4;
  }
  iVar2 = 1;
  for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *pcVar9 = *pcVar7;
    pcVar7 = pcVar7 + 1;
    pcVar9 = pcVar9 + 1;
  }
  iVar3 = Get_ShlGlobals();
  iVar3 = iVar3 + 0x38;
  pcVar7 = acStack_208;
  iVar11 = 0;
  iVar10 = A(0x63af04);
  iVar4 = Get_ShlGlobals();
  iVar2 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4,int4))(*(int4*)A(0x5a7444)))((int4)(*(int4 *)(iVar4 + 0x540)),(int4)(iVar10),(int4)((int4)pcVar7),(int4)(iVar11),(int4)(iVar3),(int4)(iVar2));
  if (iVar2 < 0x21) {
    iVar3 = 0xb;
    switch((int4)(iVar2)) {
    case 2:
    case 3:
    case 0x20:
      iVar3 = 6;
      break;
    default:
      ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7368)))((int4)(iVar2),(int4)((int4)acStack_30c),(int4)(10));
      break;
    case 8:
      uVar5 = 0xffffffff;
      pcVar7 = (char *)A(0x63aeec);
      do {
        pcVar9 = pcVar7;
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        pcVar9 = pcVar7 + 1;
        cVar1 = *pcVar7;
        pcVar7 = pcVar9;
      } while (cVar1 != '\0');
      uVar5 = ~uVar5;
      iVar3 = 1;
      pcVar7 = pcVar9 + -uVar5;
      pcVar9 = acStack_30c;
      for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(xunknown4 *)pcVar9 = *(xunknown4 *)pcVar7;
        pcVar7 = pcVar7 + 4;
        pcVar9 = pcVar9 + 4;
      }
      for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *pcVar9 = *pcVar7;
        pcVar7 = pcVar7 + 1;
        pcVar9 = pcVar9 + 1;
      }
    }
    sub_401380(iVar3,(int4)acStack_30c,0x15a9,0x15aa,-0x7b5b0000,1);
  }
  return;
}
#undef acStack_30c
#undef acStack_208

/* 4050b0 */
extern int4 __cdecl RemoveFilename(char *a1);
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __cdecl sub_401380(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5, int4 a6);
void __thiscall PetzApp__DoIDM_WEB_FUNPACK(int4 *this);
#define acStack_410 (*(char (*) [520])(_stk+0))
#define acStack_208 (*(char (*) [520])(_stk+520))
void __thiscall PetzApp__DoIDM_WEB_FUNPACK(int4 *this)

{
  char _stk[1040] __attribute__((aligned(4)));

  char cVar1;
  uint4 uVar2;
  uint4 uVar3;
  int4 iVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  int4 iVar8;
  int4 iVar9;
  int4 iVar10;


  
  uVar2 = 0xffffffff;
  pcVar5 = (char *)A(0x658698);
  do {
    pcVar7 = pcVar5;
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    pcVar7 = pcVar5 + 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar7;
  } while (cVar1 != '\0');
  uVar2 = ~uVar2;
  pcVar5 = pcVar7 + -uVar2;
  pcVar7 = acStack_410;
  for (uVar3 = uVar2 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
    *(xunknown4 *)pcVar7 = *(xunknown4 *)pcVar5;
    pcVar5 = pcVar5 + 4;
    pcVar7 = pcVar7 + 4;
  }
  for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
    *pcVar7 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    pcVar7 = pcVar7 + 1;
  }
  RemoveFilename(acStack_410);
  uVar2 = 0xffffffff;
  pcVar5 = acStack_410;
  do {
    pcVar7 = pcVar5;
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    pcVar7 = pcVar5 + 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar7;
  } while (cVar1 != '\0');
  uVar2 = ~uVar2;
  pcVar5 = pcVar7 + -uVar2;
  pcVar7 = acStack_208;
  for (uVar3 = uVar2 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
    *(xunknown4 *)pcVar7 = *(xunknown4 *)pcVar5;
    pcVar5 = pcVar5 + 4;
    pcVar7 = pcVar7 + 4;
  }
  iVar10 = 1;
  for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
    *pcVar7 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    pcVar7 = pcVar7 + 1;
  }
  uVar2 = 0xffffffff;
  pcVar5 = (char *)A(0x63af0c);
  do {
    pcVar7 = pcVar5;
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    pcVar7 = pcVar5 + 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar7;
  } while (cVar1 != '\0');
  uVar2 = ~uVar2;
  iVar4 = -1;
  pcVar5 = acStack_410;
  do {
    pcVar6 = pcVar5;
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    pcVar6 = pcVar5 + 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar6;
  } while (cVar1 != '\0');
  pcVar5 = pcVar7 + -uVar2;
  pcVar7 = pcVar6 + -1;
  for (uVar3 = uVar2 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
    *(xunknown4 *)pcVar7 = *(xunknown4 *)pcVar5;
    pcVar5 = pcVar5 + 4;
    pcVar7 = pcVar7 + 4;
  }
  pcVar6 = acStack_208;
  for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
    *pcVar7 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    pcVar7 = pcVar7 + 1;
  }
  pcVar5 = acStack_410;
  iVar9 = 0;
  iVar8 = A(0x63af04);
  iVar4 = Get_ShlGlobals();
  iVar10 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4,int4))(*(int4*)A(0x5a7444)))((int4)(*(int4 *)(iVar4 + 0x540)),(int4)(iVar8),(int4)((int4)pcVar5),(int4)(iVar9),(int4)((int4)pcVar6),(int4)(iVar10));
  if (iVar10 < 0x21) {
    iVar4 = 0xb;
    switch((int4)(iVar10)) {
    case 2:
    case 3:
    case 0x20:
      iVar4 = 6;
      break;
    default:
      ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7368)))((int4)(iVar10),(int4)((int4)acStack_208),(int4)(10));
      break;
    case 8:
      uVar2 = 0xffffffff;
      pcVar5 = (char *)A(0x63aeec);
      do {
        pcVar7 = pcVar5;
        if (uVar2 == 0) break;
        uVar2 = uVar2 - 1;
        pcVar7 = pcVar5 + 1;
        cVar1 = *pcVar5;
        pcVar5 = pcVar7;
      } while (cVar1 != '\0');
      uVar2 = ~uVar2;
      iVar4 = 1;
      pcVar5 = pcVar7 + -uVar2;
      pcVar7 = acStack_208;
      for (uVar3 = uVar2 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
        *(xunknown4 *)pcVar7 = *(xunknown4 *)pcVar5;
        pcVar5 = pcVar5 + 4;
        pcVar7 = pcVar7 + 4;
      }
      for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
        *pcVar7 = *pcVar5;
        pcVar5 = pcVar5 + 1;
        pcVar7 = pcVar7 + 1;
      }
    }
    sub_401380(iVar4,(int4)acStack_208,0x15af,0x15b0,-0x7b5b0000,1);
  }
  return;
}
#undef acStack_410
#undef acStack_208

/* 405950 */
extern int4 __cdecl sub_401220(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern bool __cdecl GetWebConfirmationDialog(void);
extern int4 __cdecl sub_401380(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5, int4 a6);
extern int4 __cdecl Get_DlgGlobals(void);
extern int4 __cdecl Get_ShlGlobals(void);
extern void __cdecl GetPetzString(int4 a1, char *a2, uint4 a3);
void __thiscall PetzApp__GoToWeb(int4 *this, int4 a1);
#define acStack_208 (*(char (*) [260])(_stk+0))
#define acStack_104 (*(char (*) [260])(_stk+260))
void __thiscall PetzApp__GoToWeb(int4 *this, int4 a1)

{
  char _stk[520] __attribute__((aligned(4)));

  char cVar1;
  bool bVar2;
  int4 iVar3;
  int4 iVar4;
  uint4 uVar5;
  uint4 uVar6;
  int4 iVar7;
  char *pcVar8;
  char *pcVar9;
  char *pcVar10;
  int4 iVar11;
  int4 iVar12;


  
  iVar3 = Get_DlgGlobals();
  if ((*(char *)(iVar3 + 0x166) == '\0') || (bVar2 = GetWebConfirmationDialog(), bVar2)) {
    GetPetzString(a1,acStack_104,0x104);
    iVar3 = Get_ShlGlobals();
    uVar5 = 0xffffffff;
    pcVar8 = (char *)(iVar3 + 0x38);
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
    pcVar10 = acStack_208;
    for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(xunknown4 *)pcVar10 = *(xunknown4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar10 = pcVar10 + 4;
    }
    iVar3 = 1;
    for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pcVar10 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar10 = pcVar10 + 1;
    }
    uVar5 = 0xffffffff;
    pcVar8 = acStack_104;
    do {
      pcVar10 = pcVar8;
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      pcVar10 = pcVar8 + 1;
      cVar1 = *pcVar8;
      pcVar8 = pcVar10;
    } while (cVar1 != '\0');
    uVar5 = ~uVar5;
    iVar12 = 0;
    iVar7 = -1;
    pcVar8 = acStack_208;
    do {
      pcVar9 = pcVar8;
      if (iVar7 == 0) break;
      iVar7 = iVar7 + -1;
      pcVar9 = pcVar8 + 1;
      cVar1 = *pcVar8;
      pcVar8 = pcVar9;
    } while (cVar1 != '\0');
    pcVar8 = pcVar10 + -uVar5;
    pcVar10 = pcVar9 + -1;
    for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(xunknown4 *)pcVar10 = *(xunknown4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar10 = pcVar10 + 4;
    }
    iVar11 = 0;
    pcVar9 = acStack_208;
    iVar7 = A(0x63af04);
    for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pcVar10 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar10 = pcVar10 + 1;
    }
    iVar4 = Get_ShlGlobals();
    iVar3 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4,int4))(*(int4*)A(0x5a7444)))((int4)(*(int4 *)(iVar4 + 0x540)),(int4)(iVar7),(int4)((int4)pcVar9),(int4)(iVar11),(int4)(iVar12),(int4)(iVar3));
    if (iVar3 < 0x21) {
      switch((int4)(iVar3)) {
      case 2:
      case 3:
        sub_401380(0x17,(int4)acStack_208,0x1582,0x1581,-0x7b5b0000,1);
        return;
      default:
        iVar3 = 0x18;
        break;
      case 8:
        iVar3 = 0x16;
        break;
      case 0x1b:
      case 0x1f:
        iVar3 = 0x15;
      }
      sub_401220(iVar3,0x1582,0x1581,-0x7b5b0000,1);
    }
  }
  return;
}
#undef acStack_208
#undef acStack_104

/* 405ac0 */
extern int4 __cdecl Get_DlgGlobals(void);
extern int4 __cdecl Get_ShlGlobals(void);
void __thiscall PetzApp__HandleShlRequest_Photo(int4 *this);
void __thiscall PetzApp__HandleShlRequest_Photo(int4 *this)

{
  int4 iVar1;
  int4 iVar2;
  uint4 uVar3;
  int4 iVar4;
  int4 iVar5;
  
  iVar1 = Get_DlgGlobals();
  if ((iVar1 != 0) && (iVar1 = Get_DlgGlobals(), *(char *)(iVar1 + 0x30) == '\0')) {
    iVar1 = Get_DlgGlobals();
    if ((*(int4 *)(iVar1 + 0x24) != 0) &&
       (iVar1 = Get_DlgGlobals(), *(char *)(iVar1 + 0x28) != '\0')) {
      iVar1 = Get_ShlGlobals();
      iVar2 = ((int4(__attribute__((stdcall))*)(void))(*(int4*)A(0x5a7560)))();
      if (*(int4 *)(iVar1 + 0x540) == iVar2) {
        iVar1 = Get_DlgGlobals();
        ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7564)))((int4)(*(int4 *)(iVar1 + 0x24)));
        iVar5 = 0;
        iVar4 = 0;
        iVar2 = 0x400;
        iVar1 = Get_DlgGlobals();
        uVar3 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7568)))((int4)(*(int4 *)(iVar1 + 0x24)),(int4)(iVar2),(int4)(iVar4),(int4)(iVar5));
        if (uVar3 >> 0x10 == 0x534b) {
          uVar3 = uVar3 & 0xffff;
          iVar4 = 0;
          iVar2 = 0x111;
          iVar1 = Get_DlgGlobals();
          ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a755c)))((int4)(*(int4 *)(iVar1 + 0x24)),(int4)(iVar2),(int4)(uVar3),(int4)(iVar4));
          return;
        }
        return;
      }
    }
    iVar1 = Get_DlgGlobals();
    *(xunknown1 *)(iVar1 + 0x29) = 1;
  }
  return;
}

/* 405b70 */
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __thiscall WinMenu__PFTrackPopupMenu(int4 *this, int4 *a1, uint4 a2, int4 a3, int4 a4, int4 a5, int4 *a6, int4 *a7);
#define piRam00658868 (*(int4 **)A(0x658868))
void __thiscall PetzApp__HandleTrackPopupMenu(int4 *this, int4 *a1);
void __thiscall PetzApp__HandleTrackPopupMenu(int4 *this, int4 *a1)

{
  int4 *a1_00;
  int4 *this_00;
  int4 iVar1;
  int4 iVar2;
  int4 iVar3;
  int4 iVar4;
  int4 iVar5;
  int4 iVar6;
  int4 *a6;
  int4 iVar7;
  int4 *a7;
  
  iVar1 = Get_ShlGlobals();
  *(xunknown1 *)(iVar1 + 0x554) = 1;
  {   /* DELUXE: the game's own lists (deluxe_ui.c) */
    int4 dg = Get_ShlGlobals();
    int4 dm = a1[1];
    if (*a1 == 8) dm = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7590)))(dm,0);
    if (dlx_menu(dm,*(int4 *)(dg + 0x504) + *(int4 *)(dg + 700),*(int4 *)(dg + 0x508) + *(int4 *)(dg + 0x2c0))) goto code_r0x00405cac;
  }
  if (*a1 == 8) {
    iVar4 = a1[1];
    iVar7 = 0;
    iVar1 = Get_ShlGlobals();
    iVar1 = *(int4 *)(iVar1 + 0x540);
    iVar6 = 0;
    iVar2 = Get_ShlGlobals();
    iVar3 = Get_ShlGlobals();
    iVar5 = *(int4 *)(iVar2 + 0x508) + *(int4 *)(iVar3 + 0x2c0);
    iVar2 = Get_ShlGlobals();
    iVar3 = Get_ShlGlobals();
    iVar2 = *(int4 *)(iVar2 + 0x504) + *(int4 *)(iVar3 + 700);
    iVar3 = 0;
    iVar4 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7590)))((int4)(iVar4),(int4)(0));
  }
  else {
    iVar1 = Get_ShlGlobals();
    if (*(char *)(iVar1 + 0x50c) != '\0') {
      iVar1 = Get_ShlGlobals();
      this_00 = piRam00658868;
      if (*(int4 *)(iVar1 + 0x274) != 5) {
        a1_00 = (int4 *)a1[1];
        a7 = (int4 *)0x0;
        iVar1 = Get_ShlGlobals();
        a6 = *(int4 **)(iVar1 + 0x540);
        iVar3 = 0;
        iVar1 = Get_ShlGlobals();
        iVar4 = Get_ShlGlobals();
        iVar2 = *(int4 *)(iVar1 + 0x508) + *(int4 *)(iVar4 + 0x2c0);
        iVar1 = Get_ShlGlobals();
        iVar4 = Get_ShlGlobals();
        WinMenu__PFTrackPopupMenu
                  (this_00,a1_00,0,*(int4 *)(iVar1 + 0x504) + *(int4 *)(iVar4 + 700),iVar2,iVar3,a6,
                   a7);
        goto code_r0x00405cac;
      }
    }
    iVar4 = a1[1];
    iVar7 = 0;
    iVar1 = Get_ShlGlobals();
    iVar1 = *(int4 *)(iVar1 + 0x540);
    iVar6 = 0;
    iVar2 = Get_ShlGlobals();
    iVar3 = Get_ShlGlobals();
    iVar5 = *(int4 *)(iVar2 + 0x508) + *(int4 *)(iVar3 + 0x2c0);
    iVar2 = Get_ShlGlobals();
    iVar3 = Get_ShlGlobals();
    iVar2 = *(int4 *)(iVar2 + 0x504) + *(int4 *)(iVar3 + 700);
    iVar3 = 0;
  }
  ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4,int4,int4))(*(int4*)A(0x5a750c)))((int4)(iVar4),(int4)(iVar3),(int4)(iVar2),(int4)(iVar5),(int4)(iVar6),(int4)(iVar1),(int4)(iVar7));
code_r0x00405cac:
  iVar1 = Get_ShlGlobals();
  *(xunknown4 *)(iVar1 + 0x504) = 0;
  iVar1 = Get_ShlGlobals();
  *(xunknown4 *)(iVar1 + 0x508) = 0;
  iVar1 = Get_ShlGlobals();
  *(xunknown1 *)(iVar1 + 0x50c) = 0;
  return;
}
#undef piRam00658868

/* 405cf0 */
extern int4 __stdcall CxxThrowException(int4 a1, int4 a2);
extern int4 __cdecl GetFilename(char *a1, char *a2);
extern int4 __cdecl Get_ShlGlobals(void);
extern void __cdecl SafeStringCopy(char *a1, char *a2, uint4 a3);
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
#define xRam006696c0 (*(xunknown4 *)A(0x6696c0))
void __thiscall PetzApp__CheckAppFileName(int4 *this);
#define xStack_108 (*(xunknown4 *)(_stk+0))
#define acStack_104 (*(char (*) [260])(_stk+4))
void __thiscall PetzApp__CheckAppFileName(int4 *this)

{
  char _stk[264] __attribute__((aligned(4)));

  int4 iVar1;
  int4 *this_00;
  uint4 a3;


  
  iVar1 = Get_ShlGlobals();
  GetFilename(acStack_104,(char *)(iVar1 + 0x13c));
  iVar1 = ((int4(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a7350)))((int4)((int4)acStack_104),(int4)(A(0x63ac4c)));
  if (iVar1 != 0) {
    a3 = 0x3ff;
    iVar1 = Get_ShlGlobals();
    SafeStringCopy((char *)A(0x6444a8),(char *)(iVar1 + 0x13c),a3);
    xRam006696c0 = 0x35;
    AffinityDescriptor__dtor(this_00);
    xStack_108 = xRam006696c0;
    CxxThrowException((int4)&xStack_108,A(0x5d7a48));
  }
  return;
}
#undef xRam006696c0
#undef xStack_108
#undef acStack_104

/* 405d90 */
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
extern int4 __cdecl Get_SSvGlobals(void);
extern int4 __cdecl Get_ShlGlobals(void);
int4 __thiscall PetzApp__ParseCommandLine(int4 *this, char *a1);
int4 __thiscall PetzApp__ParseCommandLine(int4 *this, char *a1)

{
  char cVar1;
  int4 iVar2;
  int4 iVar3;
  uint4 uVar4;
  char *pcVar5;
  
  uVar4 = 0xffffffff;
  pcVar5 = a1;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  AffinityDescriptor__dtor((int4 *)(~uVar4 - 1));
  if ((*a1 == '/') || (*a1 == '-')) {
    iVar2 = ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a7374)))((int4)((int4)a1[1]));
    if (iVar2 == 0x73) {
      uVar4 = 0xffffffff;
      pcVar5 = a1;
      do {
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        cVar1 = *pcVar5;
        pcVar5 = pcVar5 + 1;
      } while (cVar1 != '\0');
      if ((3 < ~uVar4 - 1) && (iVar2 = ((int4(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a7364)))((int4)((int4)a1),(int4)(0x20)), iVar2 == 0)) {
        iVar2 = Get_SSvGlobals();
        *(xunknown1 *)(iVar2 + 0x10) = 1;
        iVar2 = ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7360)))((int4)(A(0x63b024)),(int4)((int4)a1),(int4)(3));
        iVar3 = Get_SSvGlobals();
        *(bool *)(iVar3 + 10) = iVar2 == 0;
        iVar2 = ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a735c)))((int4)((int4)(a1 + 3)));
        iVar3 = Get_SSvGlobals();
        *(int4 *)(iVar3 + 0xc) = iVar2;
        return 1;
      }
    }
    else if (iVar2 == 0x6b) {
      iVar2 = Get_ShlGlobals();
      if (iVar2 != 0) {
        iVar2 = Get_ShlGlobals();
        *(xunknown1 *)(iVar2 + 0x2f) = 1;
      }
    }
    else {
      if (iVar2 == 0x66) {
        return 2;
      }
      if (iVar2 == 0x61) {
        return 2;
      }
    }
  }
  return 0;
}

/* 405e80 */
extern int4 __cdecl Get_ShlGlobals(void);
extern void __thiscall CDataFile__ZapKeys(int4 *this);
#define pcRam005a7584 (*(code **)A(0x5a7584))
#define pcRam005a7524 (*(code **)A(0x5a7524))
bool __thiscall PetzApp__ZapRegistry(int4 *this);
#define axStack_200 (*(xunknown1 (*) [256])(_stk+0))
#define axStack_100 (*(xunknown1 (*) [256])(_stk+256))
bool __thiscall PetzApp__ZapRegistry(int4 *this)

{
  char _stk[512] __attribute__((aligned(4)));

  code *pcVar1;
  uint4 uVar2;
  int4 iVar3;
  int4 iVar4;
  xunknown1 *pxVar5;
  int4 iVar6;


  
  pcVar1 = pcRam005a7584;
  uVar2 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7584)))((int4)(0x11));
  if ((uVar2 & 0x8000) != 0) {
    uVar2 = ((int4(__attribute__((stdcall))*)(int4))((int4)pcVar1))((int4)(0x10));
    if ((uVar2 & 0x8000) != 0) {
      pxVar5 = axStack_200;
      iVar6 = 0x100;
      iVar4 = 0x1591;
      iVar3 = Get_ShlGlobals();
      pcVar1 = pcRam005a7524;
      ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7524)))((int4)(*(int4 *)(iVar3 + 0x518)),(int4)(iVar4),(int4)((int4)pxVar5),(int4)(iVar6));
      pxVar5 = axStack_100;
      iVar6 = 0x100;
      iVar4 = 0x1592;
      iVar3 = Get_ShlGlobals();
      ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))((int4)pcVar1))((int4)(*(int4 *)(iVar3 + 0x518)),(int4)(iVar4),(int4)((int4)pxVar5),(int4)(iVar6));
      iVar3 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7520)))((int4)(0),(int4)((int4)axStack_100),(int4)((int4)axStack_200),(int4)(0x2131));
      if (iVar3 == 1) {
        CDataFile__ZapKeys((int4 *)A(0x6658d0));
        return true;
      }
    }
  }
  return false;
}
#undef pcRam005a7584
#undef pcRam005a7524
#undef axStack_200
#undef axStack_100

/* 405f20 */
extern char fn_402390[] __asm__("_sub_402390@16");
extern int4 __cdecl Get_ShlGlobals(void);
void __thiscall PetzApp__RegisterWindowClass(int4 *this);
#define xStack_28 (*(xunknown4 *)(_stk+0))
#define xStack_24 (*(xunknown4 *)(_stk+4))
#define xStack_20 (*(xunknown4 *)(_stk+8))
#define xStack_1c (*(xunknown4 *)(_stk+12))
#define xStack_18 (*(xunknown4 *)(_stk+16))
#define xStack_14 (*(xunknown4 *)(_stk+20))
#define iStack_10 (*(int4 *)(_stk+24))
#define xStack_c (*(xunknown4 *)(_stk+28))
#define xStack_8 (*(xunknown4 *)(_stk+32))
#define xStack_4 (*(xunknown4 *)(_stk+36))
void __thiscall PetzApp__RegisterWindowClass(int4 *this)

{
  char _stk[40] __attribute__((aligned(4)));

  int4 iVar1;
  int4 iVar2;










  
  iVar2 = 100;
  iVar1 = Get_ShlGlobals();
  iVar1 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7488)))((int4)(*(int4 *)(iVar1 + 0x518)),(int4)(iVar2));
  iVar2 = Get_ShlGlobals();
  *(int4 *)(iVar2 + 0x534) = iVar1;
  xStack_28 = 0xb;
  xStack_24 = FN(fn_402390);
  xStack_20 = 0;
  xStack_1c = 0;
  iVar1 = Get_ShlGlobals();
  xStack_18 = *(xunknown4 *)(iVar1 + 0x518);
  iVar1 = Get_ShlGlobals();
  xStack_14 = *(xunknown4 *)(iVar1 + 0x534);
  iStack_10 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7500)))((int4)(0),(int4)(0x7f00));
  xStack_c = 0x10;
  xStack_8 = 0;
  xStack_4 = A(0x63accc);
  ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7504)))((int4)((int4)&xStack_28));
  iVar2 = 0;
  iVar1 = Get_ShlGlobals();
  iVar1 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4,int4,int4,int4,int4,int4,int4,int4))(*(int4*)A(0x5a7508)))((int4)(0),(int4)(A(0x63accc)),(int4)(A(0x63b044)),(int4)(-0x80000000),(int4)(-100),(int4)(-100),(int4)(0x50),(int4)(0x50),(int4)(0),(int4)(0),(int4)(*(int4 *)(iVar1 + 0x518)),(int4)(iVar2));
  this[0xf] = iVar1;
  return;
}
#undef xStack_28
#undef xStack_24
#undef xStack_20
#undef xStack_1c
#undef xStack_18
#undef xStack_14
#undef iStack_10
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 405ff0 */
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __cdecl GetFilenameWOExtension(char *a1, char *a2);
extern int4 __thiscall CShlGlobals__SetShlRect(int4 *this, int4 *a1);
#define xRam0063b064 (*(xunknown2 *)A(0x63b064))
void __thiscall PetzApp__CreateMainWindow(int4 *this);
#define xStack_248 (*(xunknown2 *)(_stk+0))
#define axStack_246 (*(xunknown4 (*) [72])(_stk+2))
#define acStack_124 (*(char (*) [292])(_stk+292))
void __thiscall PetzApp__CreateMainWindow(int4 *this)

{
  char _stk[584] __attribute__((aligned(4)));

  char cVar1;
  char *pcVar2;
  int4 iVar3;
  int4 *a1;
  int4 *this_00;
  int4 iVar4;
  uint4 uVar5;
  uint4 uVar6;
  xunknown4 *pxVar7;
  char *pcVar8;
  char *pcVar9;
  int4 iVar10;
  int4 iVar11;



  
  xStack_248 = xRam0063b064;
  pxVar7 = axStack_246;
  for (iVar4 = 0x48; iVar4 != 0; iVar4 = iVar4 + -1) {
    *pxVar7 = 0;
    pxVar7 = pxVar7 + 1;
  }
  *(xunknown2 *)pxVar7 = 0;
  iVar4 = Get_ShlGlobals();
  if (*(int4 *)(iVar4 + 0x278) == 1) {
    pcVar2 = (char *)A(0x63b058);
  }
  else {
    iVar4 = Get_ShlGlobals();
    pcVar2 = (char *)A(0x63b04c);
    if (*(int4 *)(iVar4 + 0x278) != 0) {
      pcVar2 = (char *)A(0x63ac4c);
    }
  }
  GetFilenameWOExtension(acStack_124,pcVar2);
  iVar10 = 0;
  iVar4 = Get_ShlGlobals();
  iVar4 = *(int4 *)(iVar4 + 0x518);
  iVar3 = Get_ShlGlobals();
  iVar4 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4,int4,int4,int4,int4,int4,int4,int4))(*(int4*)A(0x5a7508)))((int4)(0),(int4)(A(0x63accc)),(int4)((int4)acStack_124),(int4)(0x2cf0000),(int4)(0),(int4)(0),(int4)(0x177),(int4)(300),(int4)(0),(int4)(0),(int4)(iVar4),(int4)(iVar10));
  iVar3 = Get_ShlGlobals();
  *(int4 *)(iVar3 + 0x544) = iVar4;
  iVar4 = Get_ShlGlobals();
  iVar3 = Get_ShlGlobals();
  iVar11 = 0x3acbbca3;
  iVar10 = -0x15;
  *(xunknown4 *)(iVar3 + 0x540) = *(xunknown4 *)(iVar4 + 0x544);
  iVar4 = Get_ShlGlobals();
  ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a7484)))((int4)(*(int4 *)(iVar4 + 0x544)),(int4)(iVar10),(int4)(iVar11));
  iVar4 = Get_ShlGlobals();
  a1 = (int4 *)(iVar4 + 0x29c);
  this_00 = (int4 *)Get_ShlGlobals();
  CShlGlobals__SetShlRect(this_00,a1);
  uVar5 = 0xffffffff;
  pcVar2 = acStack_124;
  do {
    pcVar9 = pcVar2;
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    pcVar9 = pcVar2 + 1;
    cVar1 = *pcVar2;
    pcVar2 = pcVar9;
  } while (cVar1 != '\0');
  uVar5 = ~uVar5;
  iVar4 = -1;
  pcVar2 = (char *)&xStack_248;
  do {
    pcVar8 = pcVar2;
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    pcVar8 = pcVar2 + 1;
    cVar1 = *pcVar2;
    pcVar2 = pcVar8;
  } while (cVar1 != '\0');
  pcVar2 = pcVar9 + -uVar5;
  pcVar9 = pcVar8 + -1;
  for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(xunknown4 *)pcVar9 = *(xunknown4 *)pcVar2;
    pcVar2 = pcVar2 + 4;
    pcVar9 = pcVar9 + 4;
  }
  for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *pcVar9 = *pcVar2;
    pcVar2 = pcVar2 + 1;
    pcVar9 = pcVar9 + 1;
  }
  ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75d8)))((int4)(this[0xf]),(int4)((int4)&xStack_248));
  return;
}
#undef xRam0063b064
#undef xStack_248
#undef axStack_246
#undef acStack_124

/* 406140 */
extern int4 __cdecl Get_ShlGlobals(void);
extern void __cdecl GetPetzString(int4 a1, char *a2, uint4 a3);
#define pcRam005a7590 (*(code **)A(0x5a7590))
void __thiscall PetzApp__InitMenus(int4 *this);
#define acStack_68 (*(char (*) [52])(_stk+0))
#define axStack_34 (*(xunknown1 (*) [52])(_stk+52))
void __thiscall PetzApp__InitMenus(int4 *this)

{
  char _stk[104] __attribute__((aligned(4)));

  code *pcVar1;
  int4 iVar2;
  int4 iVar3;


  
  iVar3 = 0;
  iVar2 = Get_ShlGlobals();
  pcVar1 = pcRam005a7590;
  iVar2 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7590)))((int4)(*(int4 *)(iVar2 + 0x538)),(int4)(iVar3));
  iVar3 = 1;
  this[0xc] = iVar2;
  iVar2 = Get_ShlGlobals();
  iVar2 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7590)))((int4)(*(int4 *)(iVar2 + 0x538)),(int4)(iVar3));
  iVar3 = 2;
  this[0xd] = iVar2;
  iVar2 = Get_ShlGlobals();
  iVar2 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7590)))((int4)(*(int4 *)(iVar2 + 0x538)),(int4)(iVar3));
  this[0xe] = iVar2;
  iVar2 = Get_ShlGlobals();
  if (*(int4 *)(iVar2 + 0x278) != 2) {
    GetPetzString(0x1c01,acStack_68,0x32);
    iVar2 = Get_ShlGlobals();
    iVar3 = A(0x63ac44);
    if (*(int4 *)(iVar2 + 0x278) != 1) {
      iVar3 = A(0x63ac3c);
    }
    ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)axStack_34),(int4)((int4)acStack_68),(int4)(iVar3));
    ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4))(*(int4*)A(0x5a7594)))((int4)(this[0xe]),(int4)(0x4e46),(int4)(0),(int4)(0x4e46),(int4)((int4)axStack_34));
  }
  return;
}
#undef pcRam005a7590
#undef acStack_68
#undef axStack_34

/* 406200 */
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __thiscall sub_4ceb10(int4 *this, int4 a1);
#define iRam0066aa04 (*(int4 *)A(0x66aa04))
void __thiscall PetzApp__SetInitArea(int4 *this, int4 a1);
void __thiscall PetzApp__SetInitArea(int4 *this, int4 a1)

{
  int4 iVar1;
  
  iVar1 = Get_ShlGlobals();
  *(int4 *)(iVar1 + 0x358) = *(int4 *)(iVar1 + 0x358) + 1;
  if (a1 == 0) {
    if (iRam0066aa04 == 0) {
      sub_4ceb10((int4 *)A(0x66a810),A(0x63ac10));
    }
  }
  else {
    if (a1 == 1) {
      iVar1 = Get_ShlGlobals();
      *(int4 *)(iVar1 + 0x358) = *(int4 *)(iVar1 + 0x358) + -1;
      sub_4ceb10((int4 *)A(0x66a810),A(0x63ac20));
      return;
    }
    if (a1 == 2) {
      sub_4ceb10((int4 *)A(0x66a810),A(0x63ac30));
      return;
    }
  }
  return;
}
#undef iRam0066aa04
