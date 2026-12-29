#include "petz.h"
extern void __cdecl dlx_styled(void); extern int4 dlx_desk; extern void __cdecl dlx_desk_exit(void); extern void __cdecl dlx_desk_after(void); extern void __cdecl dlx_desk_window(int4 on);

/* 4b1f70 */
extern int4 __cdecl Get_ShlGlobals(void);
void __thiscall Area_Transitory__GetMaxWindowSize(int4 *this, int4 *a1, int4 *a2);
#define piStack_4 (*(int4 **)(_stk+0))
void __thiscall Area_Transitory__GetMaxWindowSize(int4 *this, int4 *a1, int4 *a2)

{
  char _stk[4] __attribute__((aligned(4)));

  int4 iVar1;
  int4 *piVar2;
  int4 **ppiVar3;

  
  piStack_4 = this;
  iVar1 = Get_ShlGlobals();
  piVar2 = (int4 *)(*(int4 *)(iVar1 + 0x2a4) - *(int4 *)(iVar1 + 0x29c));
  piStack_4 = piVar2;
  ppiVar3 = (int4 **)a1;
  if ((int4)piVar2 <= *a1) {
    ppiVar3 = &piStack_4;
  }
  *a1 = (int4)*ppiVar3;
  iVar1 = Get_ShlGlobals();
  iVar1 = *(int4 *)(iVar1 + 0x2a8) - *(int4 *)(iVar1 + 0x2a0);
  if (*a2 < iVar1) {
    *a2 = *a2;
    return;
  }
  *a2 = iVar1;
  return;
}
#undef piStack_4

/* 4b1fe0 */
extern void __thiscall Area__RealGoToArea(int4 *this);
#define iRam0066a840 (*(int4 *)A(0x66a840))
void __thiscall Area_Transitory__RealGoToArea(int4 *this);
void __thiscall Area_Transitory__RealGoToArea(int4 *this)

{
  int4 *piVar1;
  int4 iVar2;
  
  iVar2 = iRam0066a840;
  piVar1 = this + 0x2ba;
  if (iRam0066a840 != this[0x2bd]) {
    if ((int4 *)this[699] != piVar1) {
      ((int4 *)this[699])[2] = this[700];
      *(int4 *)(this[700] + 4) = this[699];
      this[700] = (int4)piVar1;
      this[699] = (int4)piVar1;
    }
    this[0x2bd] = iVar2;
    if (iVar2 != 0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 4))))((int4)(piVar1),(int4)(*(int4 *)(*(int4 *)(iVar2 + 4) + 4) + 4 + iVar2));
    }
  }
  Area__RealGoToArea(this);
  return;
}
#undef iRam0066a840

/* 4b2040 */
extern int4 __cdecl Get_ShlGlobals(void);
extern void __thiscall Area__RealExitArea(int4 *this);
#define xRam006587fc (*(int4 *)A(0x6587fc))
#define pcRam005a75e4 (*(code **)A(0x5a75e4))
void __thiscall Area_Transitory__RealExitArea(int4 *this);
void __thiscall Area_Transitory__RealExitArea(int4 *this)

{
  code *pcVar1;
  int4 iVar2;
  int4 iVar3;
  int4 iVar4;
  
  if (dlx_desk) { dlx_desk_exit(); Area__RealExitArea(this); dlx_desk_after(); dlx_desk_window(0); return; }   /* DELUXE */
  pcVar1 = pcRam005a75e4;
  ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75e4)))((int4)(xRam006587fc),(int4)(5));
  iVar3 = 0;
  iVar2 = Get_ShlGlobals();
  ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75e4)))((int4)(*(int4 *)(iVar2 + 0x540)),(int4)(iVar3));
  iVar4 = 0x2cf0000;
  iVar3 = -0x10;
  iVar2 = Get_ShlGlobals();
  ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a7484)))((int4)(*(int4 *)(iVar2 + 0x540)),(int4)(iVar3),(int4)(iVar4));
  dlx_styled();   /* DELUXE */
  iVar2 = Get_ShlGlobals();
  iVar2 = *(int4 *)(iVar2 + 0x538);
  iVar3 = Get_ShlGlobals();
  ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a74e4)))((int4)(*(int4 *)(iVar3 + 0x540)),(int4)(0));   /* DELUXE: no menu bar */
  ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a75c8)))((int4)(0),(int4)(0),(int4)(1));
  Area__RealExitArea(this);
  return;
}
#undef xRam006587fc
#undef pcRam005a75e4

/* 4b20c0 */
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __thiscall CShlGlobals__SetShlRect(int4 *this, int4 *a1);
#define xRam006587fc (*(int4 *)A(0x6587fc))
#define pcRam005a75e4 (*(code **)A(0x5a75e4))
void __thiscall Area_Transitory__SetUpMyWindow(int4 *this);
void __thiscall Area_Transitory__SetUpMyWindow(int4 *this)

{
  code *pcVar1;
  int4 iVar2;
  int4 iVar3;
  int4 *a1;
  int4 *this_00;
  int4 iVar4;
  int4 iVar5;
  int4 iVar6;
  int4 iVar7;
  int4 iVar8;
  
  pcVar1 = pcRam005a75e4;
  ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75e4)))((int4)(xRam006587fc),(int4)(5));
  iVar6 = 0;
  iVar2 = Get_ShlGlobals();
  ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75e4)))((int4)(*(int4 *)(iVar2 + 0x540)),(int4)(iVar6));
  iVar7 = -0x7e000000;
  iVar6 = -0x10;
  iVar2 = Get_ShlGlobals();
  ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a7484)))((int4)(*(int4 *)(iVar2 + 0x540)),(int4)(iVar6),(int4)(iVar7));
  dlx_styled();   /* DELUXE */
  iVar6 = 0;
  iVar2 = Get_ShlGlobals();
  ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a74e4)))((int4)(*(int4 *)(iVar2 + 0x540)),(int4)(iVar6));
  iVar6 = Get_ShlGlobals();
  iVar7 = Get_ShlGlobals();
  iVar2 = Get_ShlGlobals();
  iVar2 = *(int4 *)(iVar2 + 0x2a0);
  iVar3 = Get_ShlGlobals();
  iVar4 = *(int4 *)(iVar6 + 0x2a8) - *(int4 *)(iVar6 + 0x2a0);
  iVar8 = 1;
  iVar5 = *(int4 *)(iVar7 + 0x2a4) - *(int4 *)(iVar7 + 0x29c);
  iVar6 = *(int4 *)(iVar3 + 0x29c);
  iVar7 = Get_ShlGlobals();
  ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4,int4))(*(int4*)A(0x5a7468)))((int4)(*(int4 *)(iVar7 + 0x540)),(int4)(iVar6),(int4)(iVar2),(int4)(iVar5),(int4)(iVar4),(int4)(iVar8));
  iVar2 = Get_ShlGlobals();
  a1 = (int4 *)(iVar2 + 0x29c);
  this_00 = (int4 *)Get_ShlGlobals();
  CShlGlobals__SetShlRect(this_00,a1);
  return;
}
#undef xRam006587fc
#undef pcRam005a75e4

/* 4b2190 */
extern char fn_4b21b0[] __asm__("_sub_4b21b0@8");
void __cdecl Area_Transitory__RedrawAllWindowsNow(int4 *a1);
void __cdecl Area_Transitory__RedrawAllWindowsNow(int4 *a1)

{
  ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a74e8)))((int4)(FN(fn_4b21b0)),(int4)((int4)a1));
  ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71e0)))((int4)(200));
  return;
}

/* 4b21f0 */
extern int4 __cdecl Get_DlgGlobals(void);
void __cdecl Area_Transitory__CloseNonModalDialogs(void);
void __cdecl Area_Transitory__CloseNonModalDialogs(void)

{
  int4 iVar1;
  
  iVar1 = Get_DlgGlobals();
  if (*(int4 *)(iVar1 + 0x24) != 0) {
    iVar1 = Get_DlgGlobals();
    ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7574)))((int4)(*(int4 *)(iVar1 + 0x24)));
  }
  return;
}

/* 4b2720 */
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall Host__dtor(int4 *this);
extern int4 __thiscall sub_4b1d60(int4 *this, int4 a1);
extern int4 __thiscall sub_4f1950(int4 *this);
extern int4 __thiscall sub_5933d0(int4 *this);
void __thiscall Area_Transitory__dtor(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define iStack_4 (*(int4 *)(_stk+8))
void __thiscall Area_Transitory__dtor(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  void *pvVar1;
  int4 iVar2;
  xunknown4 *pxVar3;
  int4 *piVar4;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  piVar4 = this + -4;
  *piVar4 = A(0x5a76ac);
  if ((int4 *)this[-3] != piVar4) {
    ((int4 *)this[-3])[2] = this[-2];
    *(int4 *)(this[-2] + 4) = this[-3];
    this[-2] = (int4)piVar4;
    this[-3] = (int4)piVar4;
  }
  iStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  this[-0x2be] = A(0x5b590c);
  *(xunknown4 *)(*(int4 *)(this[-0x2bd] + 4) + -0xae4 + (int4)piVar4) = A(0x5b58fc);
  piVar4 = (int4 *)this[-0x237];
  iStack_4 = 4;
  if (piVar4 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar4)))((int4)(piVar4),(int4)(1));
    this[-0x237] = 0;
  }
  if ((void *)this[-0x11a] != (void *)0x0) {
    PetzDelete((void *)this[-0x11a]);
    this[-0x11a] = 0;
  }
  piVar4 = (int4 *)this[-0x50];
  if (piVar4 != (int4 *)0x0) {
    sub_4f1950(piVar4);
    PetzDelete(piVar4);
    this[-0x50] = 0;
  }
  piVar4 = (int4 *)this[-0x49];
  if (piVar4 != (int4 *)0x0) {
    sub_5933d0(piVar4);
    PetzDelete(piVar4);
    this[-0x49] = 0;
  }
  iVar2 = this[-0x11d];
  pxVar3 = (xunknown4 *)this[-0x11e];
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
  this[-0x11d] = 0;
  pvVar1 = (void *)this[-0x11e];
  (*(uint1*)((char*)&iStack_4+0)) = 3;
  (*(uint1*)((char*)&iStack_4+0)) = 3;
  if (pvVar1 != (void *)0x0) {
    PetzDelete(pvVar1);
    this[-0x11e] = 0;
  }
  iVar2 = this[-0x123];
  piVar4 = (int4 *)this[-0x124];
  (*(uint1*)((char*)&iStack_4+0)) = 2;
  iStack_4 = CONCAT31((((uint4)iStack_4>>8)&0xffffff),2);
  if (iVar2 != 0) {
    do {
      sub_4b1d60(piVar4,0);
      piVar4 = piVar4 + 0xd;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  if ((void *)this[-0x124] != (void *)0x0) {
    PetzDelete((void *)this[-0x124]);
    this[-0x124] = 0;
  }
  pvVar1 = (void *)this[-0x128];
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  if (pvVar1 != (void *)0x0) {
    PetzDelete(pvVar1);
    this[-0x128] = 0;
  }
  pvVar1 = (void *)this[-0x235];
  (*(uint1*)((char*)&iStack_4+0)) = 0;
  iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
  if (pvVar1 != (void *)0x0) {
    PetzDelete(pvVar1);
    this[-0x235] = 0;
  }
  iStack_4 = 0xffffffff;
  Host__dtor(this + -0x237);
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef xStack_c
#undef xStack_8
#undef iStack_4

/* 4cd270 */
extern int4 __thiscall Area__ctor(int4 *this, int4 x0);
int4 __thiscall Area_Transitory__ctor(int4 *this, int4 x0);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall Area_Transitory__ctor(int4 *this, int4 x0)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  if (x0 != 0) {
    piVar1 = this + 0x2be;
    this[1] = A(0x5b7d80);
    this[0x2c0] = (int4)piVar1;
    this[0x2bf] = (int4)piVar1;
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
  *unaff_FS_OFFSET = xStack_c;
  return (int4)this;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4
