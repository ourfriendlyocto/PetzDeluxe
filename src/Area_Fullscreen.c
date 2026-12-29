#include "petz.h"
extern void __cdecl dlx_desk_enter(void); extern void __cdecl dlx_desk_ready(void); extern int4 __cdecl dlx_desk_falls(void); extern int4 dlx_desk;

/* 4b2210 */
extern void __thiscall Area__RealInitArea(int4 *this);
void __thiscall Area_Fullscreen__RealInitArea(int4 *this);
void __thiscall Area_Fullscreen__RealInitArea(int4 *this)

{
  char cVar1;
  uint4 uVar2;
  uint4 uVar3;
  char *pcVar4;
  char *pcVar5;
  
  uVar2 = 0xffffffff;
  pcVar4 = (char *)A(0x63ac30);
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
  *(xunknown1 *)(this + 0x2be) = 0;
  Area__RealInitArea(this);
  return;
}

/* 4b2250 */
extern char fn_4b21b0[] __asm__("_sub_4b21b0@8");
extern void __thiscall XStage__FillStage(int4 *this, int4 a1);
extern int4 __cdecl Get_g_CursorSprite(void);
extern int4 __cdecl Get_EmptySprite(void);
extern void __thiscall XDrawPort__EnableHiColorBitmap(int4 *this, bool a1);
extern int4 __cdecl Get_DlgGlobals(void);
extern int4 __cdecl Get_ShlGlobals(void);
extern void __thiscall Area__RealGoToArea(int4 *this);
extern void __cdecl PushEventToAllPetz(int4 a1, int4 *a2, int4 *a3, int4 *a4);
#define iRam0066a840 (*(int4 *)A(0x66a840))
#define piRam00668e30 (*(int4 **)A(0x668e30))
void __thiscall Area_Fullscreen__RealGoToArea(int4 *this);
void __thiscall Area_Fullscreen__RealGoToArea(int4 *this)

{
  int4 iVar1;
  int4 *piVar2;
  int4 *a2;
  int4 *a4;
  
  *(xunknown1 *)(this + 0x2be) = 0;
  iVar1 = Get_DlgGlobals();
  if (*(int4 *)(iVar1 + 0x24) != 0) {
    iVar1 = Get_DlgGlobals();
    ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7574)))((int4)(*(int4 *)(iVar1 + 0x24)));
  }
  dlx_desk_enter();   /* DELUXE: a see-through window instead of a copy of the screen (deluxe_desk.c) */
  iVar1 = iRam0066a840;
  piVar2 = this + 0x2ba;
  if (iRam0066a840 != this[0x2bd]) {
    if ((int4 *)this[699] != piVar2) {
      ((int4 *)this[699])[2] = this[700];
      *(int4 *)(this[700] + 4) = this[699];
      this[700] = (int4)piVar2;
      this[699] = (int4)piVar2;
    }
    this[0x2bd] = iVar1;
    if (iVar1 != 0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 4))))((int4)(piVar2),(int4)(*(int4 *)(*(int4 *)(iVar1 + 4) + 4) + 4 + iVar1));
    }
  }
  Area__RealGoToArea(this);
  dlx_desk_ready();
  a4 = (int4 *)0x0;
  piVar2 = (int4 *)Get_g_CursorSprite();
  a2 = (int4 *)Get_EmptySprite();
  PushEventToAllPetz(0x32,a2,piVar2,a4);
  return;
}
#undef iRam0066a840
#undef piRam00668e30

/* 4b23b0 */
extern void __thiscall XStage__FillStage(int4 *this, int4 a1);
extern bool __cdecl XDrawPort__OpenScreenDrawPort(void);
extern bool __cdecl XDrawPort__CloseScreenDrawPort(void);
extern int4 __cdecl Get_ShlGlobals(void);
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
#define xRam0066a138 (*(xunknown1 *)A(0x66a138))
#define piRam0066a820 (*(int4 **)A(0x66a820))
#define piRam00668e30 (*(int4 **)A(0x668e30))
int4 __thiscall Area_Fullscreen__HandleWindozMessage(int4 *this, int4 *a1, uint4 a2, uint4 a3, int4 a4, int4 *a5);
int4 __thiscall Area_Fullscreen__HandleWindozMessage(int4 *this, int4 *a1, uint4 a2, uint4 a3, int4 a4, int4 *a5)

{
  int4 iVar1;
  int4 iVar2;
  
  if (dlx_desk) return 0;   /* DELUXE: stays there when another program is used */
  if (this == piRam0066a820) {
    iVar1 = Get_ShlGlobals();
    if (a1 == *(int4 **)(iVar1 + 0x540)) {
      if (a2 == 0x1c) {
        if (a3 == 0) {
          iVar2 = 7;
          xRam0066a138 = 1;
          iVar1 = Get_ShlGlobals();
          ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75e4)))((int4)(*(int4 *)(iVar1 + 0x540)),(int4)(iVar2));
          *(xunknown1 *)(this + 0x2be) = 1;
          xRam0066a138 = 0;
          return 0;
        }
      }
      else if ((a2 == 0x46) && ((char)this[0x2be] != '\0')) {
        AffinityDescriptor__dtor(a1);
        *(xunknown1 *)(this + 0x2be) = 0;
        XDrawPort__OpenScreenDrawPort();
        iVar1 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x54))))((int4)(this));
        XStage__FillStage(piRam00668e30,iVar1);
        XDrawPort__CloseScreenDrawPort();
      }
    }
  }
  return 0;
}
#undef xRam0066a138
#undef piRam0066a820
#undef piRam00668e30

/* 4b2460 */
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
extern int4 __stdcall CxxThrowException(int4 a1, int4 a2);
#define xRam005b5d58 (*(xunknown4 *)A(0x5b5d58))
#define xRam0066a18c (*(xunknown4 *)A(0x66a18c))
#define xRam005b5d5c (*(xunknown4 *)A(0x5b5d5c))
#define xRam0066a188 (*(xunknown4 *)A(0x66a188))
#define piRam006696c0 (*(int4 **)A(0x6696c0))
void __thiscall Area_Fullscreen__AdjustNormalOrigin(int4 *this);
#define piStack_4 (*(int4 **)(_stk+0))
void __thiscall Area_Fullscreen__AdjustNormalOrigin(int4 *this)

{
  char _stk[4] __attribute__((aligned(4)));


  
  piStack_4 = this;
  piRam006696c0 = (int4 *)0x48;
  AffinityDescriptor__dtor(this);
  piStack_4 = piRam006696c0;
  CxxThrowException((int4)&piStack_4,A(0x5d7a48));
  xRam0066a188 = xRam005b5d58;
  xRam0066a18c = xRam005b5d5c;
  return;
}
#undef xRam005b5d58
#undef xRam0066a18c
#undef xRam005b5d5c
#undef xRam0066a188
#undef piRam006696c0
#undef piStack_4

/* 4b2680 */
void __thiscall Area_Fullscreen__DoPhysics(int4 *this, int4 *a1);
void __thiscall Area_Fullscreen__DoPhysics(int4 *this, int4 *a1)

{
  if (dlx_desk_falls()) { ((int4(__attribute__((thiscall))*)(int4*,int4))*(int4*)(*a1 + 0x2c0))(a1,0); return; }   /* DELUXE: shelves and a floor */
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a1 + 0x2c4))))((int4)(a1));
  return;
}

/* 4cd330 */
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall Host__dtor(int4 *this);
extern int4 __thiscall sub_4b1d60(int4 *this, int4 a1);
extern int4 __thiscall sub_4f1950(int4 *this);
extern int4 __thiscall sub_5933d0(int4 *this);
void __thiscall Area_Fullscreen__dtor(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define iStack_4 (*(int4 *)(_stk+8))
void __thiscall Area_Fullscreen__dtor(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  void *pvVar1;
  int4 iVar2;
  xunknown4 *pxVar3;
  int4 *piVar4;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  piVar4 = this + -5;
  *piVar4 = A(0x5a76ac);
  if ((int4 *)this[-4] != piVar4) {
    ((int4 *)this[-4])[2] = this[-3];
    *(int4 *)(this[-3] + 4) = this[-4];
    this[-3] = (int4)piVar4;
    this[-4] = (int4)piVar4;
  }
  iStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  this[-0x2bf] = A(0x5b590c);
  *(xunknown4 *)(*(int4 *)(this[-0x2be] + 4) + -0xae4 + (int4)piVar4) = A(0x5b58fc);
  piVar4 = (int4 *)this[-0x238];
  iStack_4 = 4;
  if (piVar4 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar4)))((int4)(piVar4),(int4)(1));
    this[-0x238] = 0;
  }
  if ((void *)this[-0x11b] != (void *)0x0) {
    PetzDelete((void *)this[-0x11b]);
    this[-0x11b] = 0;
  }
  piVar4 = (int4 *)this[-0x51];
  if (piVar4 != (int4 *)0x0) {
    sub_4f1950(piVar4);
    PetzDelete(piVar4);
    this[-0x51] = 0;
  }
  piVar4 = (int4 *)this[-0x4a];
  if (piVar4 != (int4 *)0x0) {
    sub_5933d0(piVar4);
    PetzDelete(piVar4);
    this[-0x4a] = 0;
  }
  iVar2 = this[-0x11e];
  pxVar3 = (xunknown4 *)this[-0x11f];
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
  this[-0x11e] = 0;
  pvVar1 = (void *)this[-0x11f];
  (*(uint1*)((char*)&iStack_4+0)) = 3;
  (*(uint1*)((char*)&iStack_4+0)) = 3;
  if (pvVar1 != (void *)0x0) {
    PetzDelete(pvVar1);
    this[-0x11f] = 0;
  }
  iVar2 = this[-0x124];
  piVar4 = (int4 *)this[-0x125];
  (*(uint1*)((char*)&iStack_4+0)) = 2;
  iStack_4 = CONCAT31((((uint4)iStack_4>>8)&0xffffff),2);
  if (iVar2 != 0) {
    do {
      sub_4b1d60(piVar4,0);
      piVar4 = piVar4 + 0xd;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  if ((void *)this[-0x125] != (void *)0x0) {
    PetzDelete((void *)this[-0x125]);
    this[-0x125] = 0;
  }
  pvVar1 = (void *)this[-0x129];
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  if (pvVar1 != (void *)0x0) {
    PetzDelete(pvVar1);
    this[-0x129] = 0;
  }
  pvVar1 = (void *)this[-0x236];
  (*(uint1*)((char*)&iStack_4+0)) = 0;
  iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
  if (pvVar1 != (void *)0x0) {
    PetzDelete(pvVar1);
    this[-0x236] = 0;
  }
  iStack_4 = 0xffffffff;
  Host__dtor(this + -0x238);
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef xStack_c
#undef xStack_8
#undef iStack_4
