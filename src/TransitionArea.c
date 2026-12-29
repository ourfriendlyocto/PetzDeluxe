#include "petz.h"
extern void __cdecl dlx_snd_kind(int4*,int4);   /* DELUXE */

/* 4b1570 */
extern void __thiscall Host__RunUpdate(int4 *this);
extern int4 __thiscall sub_4ceb10(int4 *this, int4 a1);
extern int4 __cdecl Get_ShlGlobals(void);
#define piRam0066a820 (*(int4 *)A(0x66a820))
void __thiscall TransitionArea__RunUpdate(int4 *this);
#define acStack_100 (*(char (*) [256])(_stk+0))
void __thiscall TransitionArea__RunUpdate(int4 *this)

{
  char _stk[256] __attribute__((aligned(4)));

  char cVar1;
  int4 *piVar2;
  int4 iVar3;
  uint4 uVar4;
  uint4 uVar5;
  char *pcVar6;
  int4 iVar7;
  char *pcVar8;

  
  Host__RunUpdate(this);
  iVar3 = this[0x31c];
  this[0x31c] = iVar3 + 1;
  if (this[799] < iVar3 + 1) {
    uVar4 = 0xffffffff;
    pcVar6 = (char *)(piRam0066a820 + 0x32a);
    do {
      pcVar8 = pcVar6;
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      pcVar8 = pcVar6 + 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar8;
    } while (cVar1 != '\0');
    uVar4 = ~uVar4;
    pcVar6 = pcVar8 + -uVar4;
    pcVar8 = acStack_100;
    for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(xunknown4 *)pcVar8 = *(xunknown4 *)pcVar6;
      pcVar6 = pcVar6 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *pcVar8 = *pcVar6;
      pcVar6 = pcVar6 + 1;
      pcVar8 = pcVar8 + 1;
    }
    uVar4 = 0xffffffff;
    pcVar6 = (char *)A(0x63b2b8);
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    uVar5 = 0xffffffff;
    pcVar6 = acStack_100;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    acStack_100[(~uVar5 - (~uVar4 - 1)) + -1] = '\0';
    sub_4ceb10((int4 *)A(0x66a810),(int4)acStack_100);
  }
  iVar3 = Get_ShlGlobals();
  if ((char)this[0x1a3] != *(char *)(iVar3 + 0x3ef)) {
    iVar3 = Get_ShlGlobals();
    iVar7 = 0;
    *(xunknown1 *)(this + 0x1a3) = *(xunknown1 *)(iVar3 + 0x3ef);
    if (0 < this[0x1a1]) {
      do {
        piVar2 = *(int4 **)(this[0x1a0] + iVar7 * 4);
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x2dc))))((int4)(piVar2),(int4)(CONCAT31((unkint3)((uint4)this[0x1a0] >> 8),(char)this[0x1a3])));
        iVar7 = iVar7 + 1;
      } while (iVar7 < this[0x1a1]);
    }
  }
  return;
}
#undef piRam0066a820
#undef acStack_100

/* 4b1660 */
extern int4 __thiscall Oberon__MoveAlpoToHost(int4 *this, int4 *a1, int4 *a2, int4 a3);
extern int4 __cdecl Get_g_CursorSprite(void);
extern void __thiscall Oberon__FixSpritesOffscreen(int4 *this);
extern void __thiscall Host__FixZOrder(int4 *this, bool a1);
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __cdecl Get_DlgGlobals(void);
#define xRam0066a138 (*(xunknown1 *)A(0x66a138))
void __thiscall TransitionArea__RealGoToArea(int4 *this);
void __thiscall TransitionArea__RealGoToArea(int4 *this)

{
  int4 iVar1;
  int4 iVar2;
  int4 *a1;
  int4 *a2;
  
  iVar1 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x54))))((int4)(this));
  iVar2 = Get_ShlGlobals();
  *(int4 *)(iVar2 + 0x274) = iVar1;
  this[0x31c] = 0;
  if ((char)this[0x31b] == '\0') {
    this[799] = this[0x31e];
  }
  else {
    *(xunknown1 *)(this + 0x31b) = 0;
    this[799] = this[0x31d];
  }
  xRam0066a138 = 1;
  iVar1 = Get_DlgGlobals();
  *(xunknown1 *)(iVar1 + 0x30) = 1;
  iVar1 = Get_DlgGlobals();
  if (iVar1 != 0) {
    iVar1 = Get_DlgGlobals();
    if (*(int4 *)(iVar1 + 0x24) != 0) {
      iVar1 = Get_DlgGlobals();
      iVar1 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a756c)))((int4)(*(int4 *)(iVar1 + 0x24)));
      if (iVar1 != 0) {
        iVar1 = Get_DlgGlobals();
        if (*(char *)(iVar1 + 0x28) != '\0') {
          iVar2 = 0;
          iVar1 = Get_DlgGlobals();
          ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75e4)))((int4)(*(int4 *)(iVar1 + 0x24)),(int4)(iVar2));
        }
      }
    }
  }
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x9c))))((int4)(this));
  iVar1 = -1;
  a2 = this;
  a1 = (int4 *)Get_g_CursorSprite();
  Oberon__MoveAlpoToHost((int4 *)A(0x66a810),a1,a2,iVar1);
  iVar1 = Get_ShlGlobals();
  if (iVar1 != 0) {
    iVar1 = Get_ShlGlobals();
    if (*(char *)(iVar1 + 0x2c) != '\0') {
      iVar1 = 1;
      goto code_r0x004b173b;
    }
  }
  iVar1 = 0;
code_r0x004b173b:
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x58))))((int4)(this),(int4)(iVar1));
  iVar1 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x44))))((int4)(this));
  if ((char)iVar1 != '\0') {
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x108))))((int4)(this));
  }
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x8c))))((int4)(this));
  Oberon__FixSpritesOffscreen((int4 *)A(0x66a810));
  Host__FixZOrder(this,true);
  xRam0066a138 = 0;
  return;
}
#undef xRam0066a138

/* 4b1780 */
extern int4 __cdecl sub_4e8490(void);
extern int4 __thiscall Oberon__MoveAlpoToHost(int4 *this, int4 *a1, int4 *a2, int4 a3);
extern int4 __thiscall Oberon__GetArea(int4 *this, char *a1);
void __thiscall TransitionArea__RealExitArea(int4 *this);
void __thiscall TransitionArea__RealExitArea(int4 *this)

{
  int4 iVar1;
  int4 *a1;
  int4 *a2;
  
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x90))))((int4)(this));
  iVar1 = sub_4e8490();
  if (iVar1 != 0) {
    a1 = (int4 *)sub_4e8490();
    iVar1 = -1;
    a2 = (int4 *)Oberon__GetArea((int4 *)A(0x66a810),(char *)A(0x646f44));
    Oberon__MoveAlpoToHost((int4 *)A(0x66a810),a1,a2,iVar1);
  }
  return;
}

/* 4b12f0 */
extern int4 __thiscall DownloadArea__ctor(int4 *this, int4 x0);
int4 __thiscall TransitionArea__ctor(int4 *this, int4 x0);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall TransitionArea__ctor(int4 *this, int4 x0)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  if (x0 != 0) {
    piVar1 = this + 800;
    this[1] = A(0x5b5d24);
    this[0x322] = (int4)piVar1;
    this[0x321] = (int4)piVar1;
    *piVar1 = A(0x5a76d0);
    xStack_4 = 0;
  }
  DownloadArea__ctor(this,0);
  *this = A(0x5b5bec);
  this[0x2ba] = A(0x5b5be0);
  this[0x306] = A(0x5b5bd0);
  *(xunknown4 *)(*(int4 *)(this[1] + 4) + 4 + (int4)this) = A(0x5b5bc0);
  *(xunknown1 *)(this + 0x31b) = 1;
  *unaff_FS_OFFSET = xStack_c;
  return (int4)this;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4b13d0 */
extern void __thiscall CDataFile__SetInstData(int4 *this, char *a1, void *a2, uint4 a3, uint4 a4);
extern void __thiscall XSound__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall Area__dtor(int4 *this);
#define iRam0066a0d4 (*(int4 *)A(0x66a0d4))
#define xRam0066a0d8 (*(xunknown4 *)A(0x66a0d8))
#define iRam0066a0c8 (*(int4 *)A(0x66a0c8))
#define iRam0066a0d0 (*(int4 *)A(0x66a0d0))
#define iRam0066a0cc (*(int4 *)A(0x66a0cc))
void __thiscall TransitionArea__dtor(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define iStack_4 (*(int4 *)(_stk+8))
void __thiscall TransitionArea__dtor(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  xunknown1 xVar2;
  int4 iVar3;
  xunknown4 *pxVar4;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  this[-0x2ba] = A(0x5b5bec);
  *this = A(0x5b5be0);
  this[0x4c] = A(0x5b5bd0);
  *(xunknown4 *)(*(int4 *)(this[-0x2b9] + 4) + -0xae4 + (int4)this) = A(0x5b5bc0);
  iStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  this[-0x2ba] = A(0x5b5a7c);
  *this = A(0x5b5a70);
  this[0x4c] = A(0x5b5a60);
  *(xunknown4 *)(*(int4 *)(this[-0x2b9] + 4) + -0xae4 + (int4)this) = A(0x5b5a50);
  iVar3 = this[-0x123];
  pxVar4 = (xunknown4 *)this[-0x124];
  iStack_4 = 2;
  if (iVar3 != 0) {
    do {
      piVar1 = (int4 *)*pxVar4;
      if (piVar1 != (int4 *)0x0) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 8))))((int4)(piVar1),(int4)(1));
        *pxVar4 = 0;
      }
      pxVar4 = pxVar4 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  piVar1 = (int4 *)this[0x50];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[0x50] = 0;
  }
  xVar2 = (xunknown1)xRam0066a0d8;
  if ((iRam0066a0c8 < iRam0066a0d0) && (iRam0066a0cc < iRam0066a0d4)) {
    (*(uint1*)((char*)&xRam0066a0d8+0)) = 0;
    CDataFile__SetInstData((int4 *)A(0x6658d0),"DownloadArea\'s AreaRect",&iRam0066a0c8,0x14,3);
    iRam0066a0c8 = 0;
    iRam0066a0cc = 0;
    iRam0066a0d0 = 0;
    iRam0066a0d4 = 0;
  }
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  pxVar4 = (xunknown4 *)(-(uint4)(this != (int4 *)0xae8) & (uint4)(this + 0x4c));
  (*(uint1*)((char*)&xRam0066a0d8+0)) = xVar2;
  *pxVar4 = A(0x5b5814);
  if ((void *)pxVar4[1] != (void *)0x0) {
    PetzDelete((void *)pxVar4[1]);
    pxVar4[1] = 0;
  }
  (*(uint1*)((char*)&iStack_4+0)) = 0;
  iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
  XSound__dtor((int4 *)(-(uint4)(this != (int4 *)0xae8) & (uint4)this));
  iStack_4 = 0xffffffff;
  Area__dtor(this);
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef iRam0066a0d4
#undef xRam0066a0d8
#undef iRam0066a0c8
#undef iRam0066a0d0
#undef iRam0066a0cc
#undef xStack_c
#undef xStack_8
#undef iStack_4

/* 4b1410 */
extern bool __thiscall XSound__XSoundInit(int4 *this, char *a1);
extern int4 __thiscall Oberon__AddArea(int4 *this, int4 *a1);
extern void __thiscall Host__InitHost(int4 *this, int4 a1, bool a2, int4 a3);
#define iRam0066a0d4 (*(int4 *)A(0x66a0d4))
#define iRam0066a0c8 (*(int4 *)A(0x66a0c8))
#define iRam0066a0d0 (*(int4 *)A(0x66a0d0))
#define iRam0066a0cc (*(int4 *)A(0x66a0cc))
#define xRam00658824 (*(char *)A(0x658824))
void __thiscall TransitionArea__RealInitArea(int4 *this);
#define iStack_20c (*(int4 *)(_stk+0))
#define iStack_208 (*(int4 *)(_stk+4))
#define cStack_204 (*(char *)(_stk+8))
#define xStack_203 (*(xunknown4 *)(_stk+9))
#define cStack_104 (*(char *)(_stk+264))
#define xStack_103 (*(xunknown4 *)(_stk+265))
void __thiscall TransitionArea__RealInitArea(int4 *this)

{
  char _stk[524] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 iVar2;
  xunknown4 *pxVar3;






  
  cStack_204 = xRam00658824;
  pxVar3 = &xStack_203;
  for (iVar2 = 0x3f; iVar2 != 0; iVar2 = iVar2 + -1) {
    *pxVar3 = 0;
    pxVar3 = pxVar3 + 1;
  }
  *(xunknown2 *)pxVar3 = 0;
  *(xunknown1 *)((int4)pxVar3 + 2) = 0;
  cStack_104 = xRam00658824;
  pxVar3 = &xStack_103;
  for (iVar2 = 0x40; iVar2 != 0; iVar2 = iVar2 + -1) {
    *pxVar3 = 0;
    pxVar3 = pxVar3 + 1;
  }
  *(xunknown2 *)pxVar3 = 0;
  piVar1 = (int4 *)this[699];
  *(xunknown1 *)((int4)pxVar3 + 2) = 0;
  if (piVar1 == (int4 *)0x0) {
    piVar1 = (int4 *)A(0x663324);
  }
  else {
    piVar1 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar1 + 4))))((int4)(piVar1));
  }
  iVar2 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7524)))((int4)(*piVar1),(int4)(0x3ea),(int4)((int4)&cStack_204),(int4)(0x100));
  if (iVar2 < 1) {
    cStack_204 = '\0';
  }
  ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)&cStack_104),(int4)(A(0x6476f0)),(int4)(A(0x647708)),(int4)((int4)&cStack_204),(int4)((int4)&cStack_204),(int4)(A(0x64771c)));
  XSound__XSoundInit(this + 0x2ba,&cStack_104); dlx_snd_kind(this+0x2ba,2);
  if ((iRam0066a0d0 <= iRam0066a0c8) || (iRam0066a0d4 <= iRam0066a0cc)) {
    iVar2 = *this;
    iStack_208 = 0x7fffffff;
    iStack_20c = 0x7fffffff;
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar2 + 0x4c))))((int4)(this),(int4)((int4)&iStack_208),(int4)((int4)&iStack_20c));
    iRam0066a0c8 = 0;
    iRam0066a0cc = 0;
    iRam0066a0d0 = iStack_208;
    iRam0066a0d4 = iStack_20c;
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x34))))((int4)(this),(int4)(A(0x5b58e0)),(int4)(A(0x66a0c8)));
  }
  Oberon__AddArea((int4 *)A(0x66a810),this);
  Host__InitHost(this,3,false,0);
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0xf4))))((int4)(this));
  return;
}
#undef iRam0066a0d4
#undef iRam0066a0c8
#undef iRam0066a0d0
#undef iRam0066a0cc
#undef xRam00658824
#undef iStack_20c
#undef iStack_208
#undef cStack_204
#undef xStack_203
#undef cStack_104
#undef xStack_103
