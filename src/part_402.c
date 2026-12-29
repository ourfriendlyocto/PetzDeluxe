#include "petz.h"

/* 402000 */
#define fRam00658650 (*(float8 *)A(0x658650))
#define _iRam005a7650 (*(float8 *)A(0x5a7650))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
int4 __cdecl sub_402000(void);
int4 __cdecl sub_402000(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00658650 = fRam005a7668 / _iRam005a7650;
  return in_EAX;
}
#undef fRam00658650
#undef _iRam005a7650
#undef fRam005a7668

/* 402020 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define _iRam005a7650 (*(float8 *)A(0x5a7650))
#define fRam00658690 (*(float8 *)A(0x658690))
int4 __cdecl sub_402020(void);
int4 __cdecl sub_402020(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00658690 = _iRam005a7650 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef _iRam005a7650
#undef fRam00658690

/* 402040 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define _iRam005a7660 (*(float8 *)A(0x5a7660))
#define fRam00658660 (*(float8 *)A(0x658660))
int4 __cdecl sub_402040(void);
int4 __cdecl sub_402040(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00658660 = fRam005a7678 / _iRam005a7660;
  return in_EAX;
}
#undef fRam005a7678
#undef _iRam005a7660
#undef fRam00658660

/* 402060 */
#define _iRam005a7660 (*(float8 *)A(0x5a7660))
#define fRam00658680 (*(float8 *)A(0x658680))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
int4 __cdecl sub_402060(void);
int4 __cdecl sub_402060(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00658680 = _iRam005a7660 * fRam005a7680;
  return in_EAX;
}
#undef _iRam005a7660
#undef fRam00658680
#undef fRam005a7680

/* 402080 */
int4 __stdcall sub_402080(int4 a1, int4 a2, int4 a3, int4 a4);
int4 __stdcall sub_402080(int4 a1, int4 a2, int4 a3, int4 a4)

{
  int4 iVar1;
  
  iVar1 = a3 + -1;
  if (-1 < iVar1) {
    do {
      iVar1 = ((int4(__attribute__((thiscall))*)(int4))((int4)((code *)a4)))((int4)((int4 *)a1));
      a1 = a1 + a2;
      a3 = a3 + -1;
    } while (a3 != 0);
  }
  return iVar1;
}

/* 4020b0 */
#define xRam005a7694 (*(xunknown4 *)A(0x5a7694))
#define xRam006587b4 (*(xunknown4 *)A(0x6587b4))
#define iRam005a7690 (*(int4 *)A(0x5a7690))
#define iRam006587b0 (*(int4 *)A(0x6587b0))
int4 __cdecl sub_4020b0(void);
int4 __cdecl sub_4020b0(void)

{
  iRam006587b0 = iRam005a7690;
  xRam006587b4 = xRam005a7694;
  return iRam005a7690;
}
#undef xRam005a7694
#undef xRam006587b4
#undef iRam005a7690
#undef iRam006587b0

/* 4020d0 */
#define xRam005a769c (*(xunknown4 *)A(0x5a769c))
#define iRam005a7698 (*(int4 *)A(0x5a7698))
#define iRam006587a0 (*(int4 *)A(0x6587a0))
#define xRam006587a4 (*(xunknown4 *)A(0x6587a4))
int4 __cdecl sub_4020d0(void);
int4 __cdecl sub_4020d0(void)

{
  iRam006587a0 = iRam005a7698;
  xRam006587a4 = xRam005a769c;
  return iRam005a7698;
}
#undef xRam005a769c
#undef iRam005a7698
#undef iRam006587a0
#undef xRam006587a4

/* 4020f0 */
#define iRam005a76a0 (*(int4 *)A(0x5a76a0))
#define iRam00658808 (*(int4 *)A(0x658808))
#define xRam005a76a4 (*(xunknown4 *)A(0x5a76a4))
#define xRam0065880c (*(xunknown4 *)A(0x65880c))
int4 __cdecl sub_4020f0(void);
int4 __cdecl sub_4020f0(void)

{
  iRam00658808 = iRam005a76a0;
  xRam0065880c = xRam005a76a4;
  return iRam005a76a0;
}
#undef iRam005a76a0
#undef iRam00658808
#undef xRam005a76a4
#undef xRam0065880c

/* 402110 */
#define fRam006587a8 (*(float8 *)A(0x6587a8))
#define _iRam005a7690 (*(float8 *)A(0x5a7690))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
int4 __cdecl sub_402110(void);
int4 __cdecl sub_402110(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam006587a8 = fRam005a7668 / _iRam005a7690;
  return in_EAX;
}
#undef fRam006587a8
#undef _iRam005a7690
#undef fRam005a7668

/* 402130 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define fRam00658818 (*(float8 *)A(0x658818))
#define _iRam005a7690 (*(float8 *)A(0x5a7690))
int4 __cdecl sub_402130(void);
int4 __cdecl sub_402130(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00658818 = _iRam005a7690 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef fRam00658818
#undef _iRam005a7690

/* 402150 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam006587b8 (*(float8 *)A(0x6587b8))
#define fRam005a76a0 (*(float8 *)A(0x5a76a0))
int4 __cdecl sub_402150(void);
int4 __cdecl sub_402150(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam006587b8 = fRam005a7678 / fRam005a76a0;
  return in_EAX;
}
#undef fRam005a7678
#undef fRam006587b8
#undef fRam005a76a0

/* 402170 */
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define fRam005a76a0 (*(float8 *)A(0x5a76a0))
#define fRam00658810 (*(float8 *)A(0x658810))
int4 __cdecl sub_402170(void);
int4 __cdecl sub_402170(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00658810 = fRam005a76a0 * fRam005a7680;
  return in_EAX;
}
#undef fRam005a7680
#undef fRam005a76a0
#undef fRam00658810

/* 402190 */
extern char fn_4021b0[] __asm__("_sub_4021b0");
extern int4 __thiscall PetzApp__ctor(int4 *this);
extern int4 __cdecl sub_59428c(int4 a1);
int4 __cdecl sub_402190(void);
int4 __cdecl sub_402190(void)

{
  int4 iVar1;
  
  PetzApp__ctor((int4 *)A(0x6587c0));
  iVar1 = sub_59428c(FN(fn_4021b0));
  return iVar1;
}

/* 4021b0 */
extern void __thiscall WinMenu__dtor(int4 *this);
extern int4 __cdecl sub_47ab30(void);
extern void __cdecl PetzDelete(void *a1);
#define piRam00658868 (*(int4 **)A(0x658868))
#define pvRam006587e0 (*(void **)A(0x6587e0))
#define pvRam006587c0 (*(void **)A(0x6587c0))
int4 __thiscall sub_4021b0(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define uStack_4 (*(uint4 *)(_stk+8))
int4 __thiscall sub_4021b0(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *a1;
  uint4 uVar1;
  int4 extraout_EAX=0;
  int4 iVar2;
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
  uVar1 = uStack_4;
  (*(uint1*)((char*)&uStack_4+0)) = 0;
  uStack_4 = uVar1 & 0xffffff00;
  if (pvRam006587e0 != (void *)0x0) {
    PetzDelete(pvRam006587e0);
    pvRam006587e0 = (void *)0x0;
  }
  uStack_4 = 0xffffffff;
  iVar2 = 0;
  if (pvRam006587c0 != (void *)0x0) {
    PetzDelete(pvRam006587c0);
    pvRam006587c0 = (void *)0x0;
    iVar2 = extraout_EAX;
  }
  *unaff_FS_OFFSET = xStack_c;
  return iVar2;
}
#undef piRam00658868
#undef pvRam006587e0
#undef pvRam006587c0
#undef xStack_c
#undef xStack_8
#undef uStack_4

/* 402570 */
extern int4 __cdecl GetFilename(char *a1, char *a2);
extern int4 __cdecl Get_SSvGlobals(void);
extern void __cdecl DestroySplashScreen(void);
extern void __thiscall XStage__FillStage(int4 *this, int4 a1);
extern int4 __cdecl DoIntroExitDialogs(int4 a1, bool a2, bool a3);
extern void __cdecl PetzInfo__FixUpVersionIIPetz(bool a1);
extern int4 __thiscall PetzApp__ParseCommandLine(int4 *this, char *a1);
extern void __cdecl CreateSplashScreen(void);
extern int4 __cdecl Get_DlgGlobals(void);
extern int4 __cdecl InitGlobalPetzData(void);
extern void __cdecl Area_Transitory__RedrawAllWindowsNow(int4 *a1);
extern int4 __thiscall sub_4ceb10(int4 *this, int4 a1);
extern void __thiscall PetzApp__RegisterWindowClass(int4 *this);
extern void __thiscall CDataFile__ZapKeys(int4 *this);
extern void __thiscall CSSvGlobals__LoadGlobals(int4 *this);
extern bool __cdecl XDrawPort__OpenScreenDrawPort(void);
extern bool __cdecl XDrawPort__CloseScreenDrawPort(void);
extern int4 __thiscall sub_52e520(int4 *this, int4 a1);
extern void __thiscall CShlGlobals__EndInitGasGuage(int4 *this);
extern void __thiscall CShlGlobals__BeginInitGasGuage(int4 *this);
extern int4 __stdcall CxxThrowException(int4 a1, int4 a2);
extern int4 __thiscall sub_47b1c0(int4 *this, int4 a1);
extern int4 __thiscall WinMenu__ctor(int4 *this, int4 *a1);
extern void __thiscall CShlGlobals__LoadGlobals(int4 *this);
extern bool __cdecl XSystem__CheckACMAvail(void);
extern void __cdecl SafeStringCopy(char *a1, char *a2, uint4 a3);
extern void __cdecl GetPetzString(int4 a1, char *a2, uint4 a3);
extern void __cdecl NewGlobals(int4 *a1);
extern void __cdecl XDrawPort__CreatePalette(void);
extern int4 __thiscall PetModule__ctor(int4 *this);
extern void __thiscall PetModule__InitPetModule(int4 *this);
extern void __cdecl DirSpyTask__CreateAllThreads(void);
extern bool __cdecl GetSerialNumber(void);
extern int4 __cdecl Get_ShlGlobals(void);
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
extern int4 __cdecl sub_463ff0(int4 a1);
extern void __thiscall CDlgGlobals__LoadGlobals(int4 *this);
extern void __thiscall PetzApp__CreateMainWindow(int4 *this);
#define piRam00658868 (*(int4 *)A(0x658868))
#define pcRam005a7524 (*(code **)A(0x5a7524))
#define xRam0066a138 (*(xunknown1 *)A(0x66a138))
#define pcRam005a7590 (*(code **)A(0x5a7590))
#define iRam006696c0 (*(int4 *)A(0x6696c0))
#define piRam00668e30 (*(int4 **)A(0x668e30))
#define iRam0066aa04 (*(int4 *)A(0x66aa04))
#define piRam0066a820 (*(int4 **)A(0x66a820))
#define pcRam005a7584 (*(code **)A(0x5a7584))
#define pcRam005a75e4 (*(code **)A(0x5a75e4))
int4 __thiscall sub_402570(int4 *this, int4 a1, int4 a2, int4 a3, int4 a4);
#define iStack_480 (*(int4 *)(_stk+0))
#define piStack_47c (*(int4 **)(_stk+4))
#define axStack_478 (*(xunknown1 (*) [52])(_stk+8))
#define acStack_444 (*(char (*) [52])(_stk+60))
#define acStack_410 (*(char (*) [260])(_stk+112))
#define axStack_30c (*(xunknown1 (*) [256])(_stk+372))
#define acStack_20c (*(char (*) [512])(_stk+628))
#define auStack_c (*(uint4 (*) [3])(_stk+1140))
int4 __thiscall sub_402570(int4 *this, int4 a1, int4 a2, int4 a3, int4 a4)

{
  char _stk[1152] __attribute__((aligned(4)));

  code *pcVar1;
  bool bVar2;
  int4 iVar3;
  int4 *piVar4;
  unkbyte3 extraout_EAX_00=0;
  xunknown4 extraout_EAX=0;
  int4 *this_00;
  int4 *this_01;
  uint4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 iVar5;
  char *pcVar6;
  xunknown1 *pxVar7;
  uint4 uVar8;
  int4 iVar9;








  
  auStack_c[0] = *unaff_FS_OFFSET;
  auStack_c[2] = 0xffffffff;
  auStack_c[1] = 0;
  *unaff_FS_OFFSET = (uint4)auStack_c;
  if (a1 == 0) {
    uVar8 = auStack_c[0] & 0xffffff00;
    goto code_r0x00402b43;
  }
  iVar3 = ((int4(__attribute__((stdcall))*)(void))(*(int4*)A(0x5a71f8)))();
  this[6] = iVar3;
  NewGlobals((int4 *)a1);
  iVar3 = Get_ShlGlobals();
  if (*(int4 *)(iVar3 + 0x298) < 8) {
    iRam006696c0 = 0x23;
    AffinityDescriptor__dtor(this_00);
    iStack_480 = iRam006696c0;
    CxxThrowException((int4)&iStack_480,A(0x5d7a48));
  }
  iVar3 = 1;
  piVar4 = (int4 *)Get_ShlGlobals();
  sub_47b1c0(piVar4,iVar3);
  iStack_480 = PetzApp__ParseCommandLine(this,(char *)a2);
  PetzApp__RegisterWindowClass(this);
  iVar3 = Get_ShlGlobals();
  GetFilename(acStack_410,(char *)(iVar3 + 0x13c));
  iVar3 = ((int4(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a7350)))((int4)((int4)acStack_410),(int4)(A(0x63ac4c)));
  if (iVar3 != 0) {
    uVar8 = 0x3ff;
    iVar3 = Get_ShlGlobals();
    SafeStringCopy((char *)A(0x6444a8),(char *)(iVar3 + 0x13c),uVar8);
    iRam006696c0 = 0x35;
    AffinityDescriptor__dtor(this_01);
    iStack_480 = iRam006696c0;
    CxxThrowException((int4)&iStack_480,A(0x5d7a48));
  }
  XDrawPort__CreatePalette();
  iVar3 = Get_SSvGlobals();
  if (*(char *)(iVar3 + 0x10) != '\0') {
    iVar3 = Get_ShlGlobals();
    *(xunknown1 *)(iVar3 + 0x755) = 1;
  }
  CreateSplashScreen();
  pcVar1 = pcRam005a7584;
  uVar8 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7584)))((int4)(0x11));
  if (((uVar8 & 0x8000) != 0) && (uVar8 = ((int4(__attribute__((stdcall))*)(int4))((int4)pcVar1))((int4)(0x10)), (uVar8 & 0x8000) != 0)) {
    pxVar7 = axStack_30c;
    iVar9 = 0x100;
    iVar5 = 0x1591;
    iVar3 = Get_ShlGlobals();
    pcVar1 = pcRam005a7524;
    ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7524)))((int4)(*(int4 *)(iVar3 + 0x518)),(int4)(iVar5),(int4)((int4)pxVar7),(int4)(iVar9));
    pcVar6 = acStack_410;
    iVar9 = 0x100;
    iVar5 = 0x1592;
    iVar3 = Get_ShlGlobals();
    ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))((int4)pcVar1))((int4)(*(int4 *)(iVar3 + 0x518)),(int4)(iVar5),(int4)((int4)pcVar6),(int4)(iVar9));
    iVar3 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7520)))((int4)(0),(int4)((int4)acStack_410),(int4)((int4)axStack_30c),(int4)(0x2131));
    if (iVar3 == 1) {
      CDataFile__ZapKeys((int4 *)A(0x6658d0));
    }
  }
  piVar4 = (int4 *)Get_ShlGlobals();
  CShlGlobals__BeginInitGasGuage(piVar4);
  iVar3 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7588)))((int4)(a1),(int4)(0x78));
  iVar5 = Get_ShlGlobals();
  *(int4 *)(iVar5 + 0x538) = iVar3;
  piStack_47c = (int4 *)sub_463ff0(0x84);
  auStack_c[2] = 0;
  if (piStack_47c == (int4 *)0x0) {
    piRam00658868 = 0;
  }
  else {
    piRam00658868 = WinMenu__ctor(piStack_47c,(int4 *)a1);
  }
  auStack_c[2] = 0xffffffff;
  piVar4 = (int4 *)Get_ShlGlobals();
  CShlGlobals__LoadGlobals(piVar4);
  piVar4 = (int4 *)Get_SSvGlobals();
  CSSvGlobals__LoadGlobals(piVar4);
  piVar4 = (int4 *)Get_DlgGlobals();
  CDlgGlobals__LoadGlobals(piVar4);
  this[3] = 1;
  bVar2 = XSystem__CheckACMAvail();
  uVar8 = CONCAT31(extraout_EAX_00,bVar2);
  if (!bVar2) goto code_r0x00402b43;
  iVar3 = Get_ShlGlobals();
  if ((*(char *)(iVar3 + 0x3f3) != '\0') && (iStack_480 == 0)) {
    iStack_480 = 2;
  }
  iVar3 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a758c)))((int4)(a1),(int4)(0x7d));
  this[0x10] = iVar3;
  PetzApp__CreateMainWindow(this);
  iVar5 = 0;
  iVar3 = Get_ShlGlobals();
  pcVar1 = pcRam005a7590;
  iVar3 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7590)))((int4)(*(int4 *)(iVar3 + 0x538)),(int4)(iVar5));
  this[0xc] = iVar3;
  iVar5 = 1;
  iVar3 = Get_ShlGlobals();
  iVar3 = ((int4(__attribute__((stdcall))*)(int4,int4))((int4)pcVar1))((int4)(*(int4 *)(iVar3 + 0x538)),(int4)(iVar5));
  iVar5 = 2;
  this[0xd] = iVar3;
  iVar3 = Get_ShlGlobals();
  iVar3 = ((int4(__attribute__((stdcall))*)(int4,int4))((int4)pcVar1))((int4)(*(int4 *)(iVar3 + 0x538)),(int4)(iVar5));
  this[0xe] = iVar3;
  iVar3 = Get_ShlGlobals();
  if (*(int4 *)(iVar3 + 0x278) != 2) {
    GetPetzString(0x1c01,acStack_444,0x32);
    iVar3 = Get_ShlGlobals();
    iVar5 = A(0x63ac44);
    if (*(int4 *)(iVar3 + 0x278) != 1) {
      iVar5 = A(0x63ac3c);
    }
    ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)axStack_478),(int4)((int4)acStack_444),(int4)(iVar5));
    ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4))(*(int4*)A(0x5a7594)))((int4)(this[0xe]),(int4)(0x4e46),(int4)(0),(int4)(0x4e46),(int4)((int4)axStack_478));
  }
  bVar2 = XDrawPort__OpenScreenDrawPort();
  if (bVar2) {
    GetPetzString(0x20b8,acStack_20c,0x200);
    pcVar6 = acStack_20c;
    iVar9 = 0x30;
    iVar5 = 0;
    iVar3 = Get_ShlGlobals();
    uVar8 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7520)))((int4)(*(int4 *)(iVar3 + 0x544)),(int4)((int4)pcVar6),(int4)(iVar5),(int4)(iVar9));
    uVar8 = uVar8 & 0xffffff00;
    goto code_r0x00402b43;
  }
  InitGlobalPetzData();
  piStack_47c = (int4 *)sub_463ff0(4);
  auStack_c[2] = 1;
  if (piStack_47c == (int4 *)0x0) {
    piVar4 = (int4 *)0x0;
  }
  else {
    piVar4 = (int4 *)PetModule__ctor(piStack_47c);
  }
  auStack_c[2] = 0xffffffff;
  this[7] = (int4)piVar4;
  PetModule__InitPetModule(piVar4);
  XDrawPort__CloseScreenDrawPort();
  DirSpyTask__CreateAllThreads();
  iVar3 = Get_ShlGlobals();
  if (*(int4 *)(iVar3 + 0x2cc) != 0) {
    iVar5 = 0;
    iVar3 = Get_ShlGlobals();
    sub_52e520(*(int4 **)(iVar3 + 0x2cc),iVar5);
  }
  piVar4 = (int4 *)Get_ShlGlobals();
  CShlGlobals__EndInitGasGuage(piVar4);
  iVar3 = Get_SSvGlobals();
  if (*(char *)(iVar3 + 0x10) == '\0') {
    DestroySplashScreen();
  }
  iVar3 = Get_ShlGlobals();
  if (*(int4 *)(iVar3 + 0x274) == 3) {
    Area_Transitory__RedrawAllWindowsNow((int4 *)0x0);
    XDrawPort__OpenScreenDrawPort();
    XStage__FillStage(piRam00668e30,3);
    XDrawPort__CloseScreenDrawPort();
  }
  pcVar1 = pcRam005a75e4;
  xRam0066a138 = 1;
  if (iStack_480 != 1) {
    iVar3 = Get_ShlGlobals();
    if (*(char *)(iVar3 + 0x1d) == '\0') {
      iVar3 = Get_ShlGlobals();
      iVar5 = Get_ShlGlobals();
      if (*(int4 *)(iVar5 + 0x278) == *(int4 *)(iVar3 + 0x27c)) goto code_r0x00402a3d;
    }
    iVar5 = 6;
    iVar3 = Get_ShlGlobals();
    ((int4(__attribute__((stdcall))*)(int4,int4))((int4)pcVar1))((int4)(*(int4 *)(iVar3 + 0x544)),(int4)(iVar5));
    *(xunknown1 *)(this + 0x11) = 1;
    iVar3 = Get_ShlGlobals();
    if ((iVar3 == 0) || (iVar3 = Get_ShlGlobals(), *(int4 *)(iVar3 + 0x30) != 0)) {
      bVar2 = false;
    }
    else {
      bVar2 = true;
    }
    DoIntroExitDialogs(1,!bVar2,false);
    *(xunknown1 *)(this + 0x11) = 0;
  }
code_r0x00402a3d:
  GetSerialNumber();
  iVar3 = Get_ShlGlobals();
  *(int4 *)(iVar3 + 0x358) = *(int4 *)(iVar3 + 0x358) + 1;
  if (iStack_480 == 0) {
    if (iRam0066aa04 == 0) {
      iVar3 = A(0x63ac10);
      goto code_r0x00402a91;
    }
  }
  else {
    if (iStack_480 == 1) {
      iVar5 = Get_ShlGlobals();
      iVar3 = A(0x63ac20);
      *(int4 *)(iVar5 + 0x358) = *(int4 *)(iVar5 + 0x358) + -1;
    }
    else {
      if (iStack_480 != 2) goto code_r0x00402a9b;
      iVar3 = A(0x63ac30);
    }
code_r0x00402a91:
    sub_4ceb10((int4 *)A(0x66a810),iVar3);
  }
code_r0x00402a9b:
  iVar3 = Get_ShlGlobals();
  iVar5 = Get_ShlGlobals();
  if (*(int4 *)(iVar5 + 0x540) == *(int4 *)(iVar3 + 0x544)) {
    iVar3 = Get_ShlGlobals();
    ((int4(__attribute__((stdcall))*)(int4,int4))((int4)pcVar1))((int4)(*(int4 *)(iVar3 + 0x544)),(int4)(a3));
    iVar3 = Get_ShlGlobals();
    ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7598)))((int4)(*(int4 *)(iVar3 + 0x544)));
    iVar3 = Get_ShlGlobals();
    ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a759c)))((int4)(*(int4 *)(iVar3 + 0x544)));
  }
  iVar3 = Get_ShlGlobals();
  *(xunknown4 *)(iVar3 + 0x550) = 0;
  iVar3 = Get_DlgGlobals();
  iVar5 = 9;
  *(xunknown4 *)(iVar3 + 0x34) = 0;
  iVar3 = Get_ShlGlobals();
  ((int4(__attribute__((stdcall))*)(int4,int4))((int4)pcVar1))((int4)(*(int4 *)(iVar3 + 0x540)),(int4)(iVar5));
  xRam0066a138 = 0;
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piRam0066a820 + 0x108))))((int4)(piRam0066a820));
  this[3] = 2;
  iVar3 = Get_ShlGlobals();
  *(xunknown1 *)(iVar3 + 0x2c) = 1;
  PetzInfo__FixUpVersionIIPetz(false);
  uVar8 = CONCAT31((unkint3)((uint4)extraout_EAX >> 8),1);
code_r0x00402b43:
  *unaff_FS_OFFSET = auStack_c[0];
  return uVar8;
}
#undef piRam00658868
#undef pcRam005a7524
#undef xRam0066a138
#undef pcRam005a7590
#undef iRam006696c0
#undef piRam00668e30
#undef iRam0066aa04
#undef piRam0066a820
#undef pcRam005a7584
#undef pcRam005a75e4
#undef iStack_480
#undef piStack_47c
#undef axStack_478
#undef acStack_444
#undef acStack_410
#undef axStack_30c
#undef acStack_20c
#undef auStack_c
